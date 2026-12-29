#include "game.hpp"
// quick 1661
Value f21(Value x_6329, Value t_6330, double v_6331, Value unit2_6332, Value l_6333, Value y_6334, Value hot3_6335) { Globals& G = *now_; 
(void)({ const Value t159 = x_6329; invoke(t159, NM(54), SITE(113), nullptr, uint32_t(0)); });
(void)({ const Value t160 = TX(37); set(x_6329, NM(55), t160, SITE(114)); t160; });
(void)({ const double t161 = 6.0; set(x_6329, NM(56), Value(t161), SITE(115)); t161; });
(void)({ Value t163 = (equal(get(t_6330, NM(57), SITE(118)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6330, NM(57), SITE(117))) ? TX(39) : get(t_6330, NM(57), SITE(116)))); Value t164 = add(l_6333, Value(9.0)); Value t165 = ({ const Value t162[] = {Value(25.0), Value(600.0)}; call(G.F_114, undefined, t162, uint32_t(2)); }); f19(x_6329, t163, t164, y_6334, t165, (truthy(hot3_6335) ? get(G.C_113, NM(58), SITE(119)) : get(G.C_113, NM(59), SITE(120))), TX(34)); });
(void)({ Value t167 = add(l_6333, Value(86.0)); Value t168 = ({ const Value t166[] = {Value(37.0), Value(600.0)}; call(G.F_114, undefined, t166, uint32_t(2)); }); f19(x_6329, Value(v_6331), t167, y_6334, t168, get(G.C_113, NM(60), SITE(121)), undefined); });
(void)({ const Value t170 = ({ const Value t169[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t169, uint32_t(2)); }); set(x_6329, NM(48), t170, SITE(122)); t170; });
(void)({ const Value t171 = get(G.C_113, NM(59), SITE(123)); set(x_6329, NM(49), t171, SITE(124)); t171; });
(void)({ const Value t172 = TX(35); set(x_6329, NM(52), t172, SITE(125)); t172; });
(void)({ const Value t173 = x_6329; ({ const Value t174[] = {unit2_6332, add(l_6333, Value(90.0)), y_6334}; invoke(t173, NM(53), SITE(126), t174, uint32_t(3)); }); });
(void)({ const Value t175 = x_6329; invoke(t175, NM(61), SITE(127), nullptr, uint32_t(0)); });
return undefined;
}
// function 10999
Value w199(const Call& c) { (void)c;   const Value c2_7817 = c.fn->held_()[0]; const Value x_7813 = c.fn->held_()[1]; const Value m3_7815 = c.fn->held_()[2]; const Value y_7814 = c.fn->held_()[3];  const Value t2772 = listOf(c[0]); Value a2_7853 = element(t2772, 0.0); Value b_7854 = element(t2772, 1.0); Value i_7855 = c[1]; 
return ({ const Value t2773 = c2_7817; const Value t2774 = element(t2773, (truthy(i_7855) ? TX(87) : TX(88))); ({ const Value t2775[] = {f196(a2_7853, x_7813, m3_7815), Value(f197(b_7854, y_7814, m3_7815))}; call(t2774, t2773, t2775, uint32_t(2)); }); });
}
// function 16610
Value w330(const Call& c) { (void)c;   Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8710 = c[0]; 
return f310(q2_8710, TX(187), REG_8278);
}
// function 17740
Value w419(const Call& c) { (void)c;     Value e_9129 = c[0]; 
return get(e_9129, NM(401), SITE(3454));
}
// all6 21367
Value f457(Value c2_9425, Value Y_9423, double N8_9420, Value bot_9424, Value x02_9421, double SP_9422) { 
(void)({ const Value t6250 = c2_9425; invoke(t6250, NM(132), SITE(4323), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_9425; ({ const Value t6252[] = {f455(0.0, x02_9421, SP_9422), element(Y_9423, 0.0)}; invoke(t6251, NM(139), SITE(4324), t6252, uint32_t(2)); }); });
{ double i_9463 = 1.0;
for (; (i_9463 < N8_9420); (i_9463 = (i_9463 + 1.0))) {
(void)({ const Value t6254 = c2_9425; ({ const Value t6255[] = {f455(i_9463, x02_9421, SP_9422), element(Y_9423, i_9463)}; invoke(t6254, NM(138), SITE(4325), t6255, uint32_t(2)); }); });
} }
(void)({ const Value t6256 = c2_9425; ({ const Value t6257[] = {f455(N8_9420, x02_9421, SP_9422), bot_9424}; invoke(t6256, NM(138), SITE(4326), t6257, uint32_t(2)); }); });
(void)({ const Value t6258 = c2_9425; ({ const Value t6259[] = {f455(0.0, x02_9421, SP_9422), bot_9424}; invoke(t6258, NM(138), SITE(4327), t6259, uint32_t(2)); }); });
(void)({ const Value t6260 = c2_9425; invoke(t6260, NM(137), SITE(4328), nullptr, uint32_t(0)); });
return undefined;
}
// bottle 22301
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value o_9773 = c.fn->held_()[3]; const Value t_9766 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6]; const Value time_9774 = c.fn->held_()[7]; const Value S37_9772 = c.fn->held_()[8]; const Value area5_9770 = c.fn->held_()[9];   
(void)({ double t6980 = (num(x_9775) - 0.03); double t6981 = (num(y_9776) - 0.04); f494(Value(t6980), Value(t6981), 0.07, 0.17, ({ const Value t6978[] = {({ const Value t6979 = get(o_9773, NM(121), SITE(4791)); truthy(t6979) ? t6979 : TX(326); })}; call(tint4_9767, undefined, t6978, uint32_t(1)); }), undefined, area5_9770); });
(void)({ double t6983 = (num(x_9775) - 0.01); Value t6984 = add(y_9776, Value(0.13)); f494(Value(t6983), t6984, 0.03, 0.05, ({ const Value t6982[] = {TX(327)}; call(tint4_9767, undefined, t6982, uint32_t(1)); }), Value(false), area5_9770); });
if ((equal(get(o_9773, NM(84), SITE(4792)), TX(328)) && less(t_9766, Value(0.6), 1))) {
{
(void)({ const Value t6986 = ({ const Value t6985[] = {TX(329)}; call(tint4_9767, undefined, t6985, uint32_t(1)); }); set(c2_9764, NM(131), t6986, SITE(4793)); t6986; });
(void)({ const Value t6988 = ({ const Value t6987[] = {Value(0.025), Value((0.9 * num(w_9765)))}; call(G.max2_671, undefined, t6987, uint32_t(2)); }); set(c2_9764, NM(135), t6988, SITE(4794)); t6988; });
(void)({ const Value t6989 = c2_9764; invoke(t6989, NM(132), SITE(4795), nullptr, uint32_t(0)); });
{ double i_9797 = 0.0;
for (; (i_9797 < 7.0); (i_9797 = (i_9797 + 1.0))) {
{
Value u_9798 = f45(time_9774, 1.9, i_9797, Value(7.0), undefined); Value X_9799 = ({ Value t6992 = add(element(S37_9772, 0.0), Value(0.02)); add(t6992, Value((0.16 * num(({ const Value t6991[] = {Value((i_9797 * 2.4))}; call(G.sin2_668, undefined, t6991, uint32_t(1)); }))))); }); double Y_9800 = ({ Value t6993 = add(element(S37_9772, 1.0), Value(0.34)); (num(t6993) - ((num(u_9798) * num(u_9798)) * 1.5)); });
(void)({ const Value t6994 = c2_9764; ({ const Value t6995[] = {X_9799, Value(Y_9800)}; invoke(t6994, NM(139), SITE(4796), t6995, uint32_t(2)); }); });
(void)({ const Value t6996 = c2_9764; ({ const Value t6997[] = {X_9799, Value((Y_9800 - 0.09))}; invoke(t6996, NM(138), SITE(4797), t6997, uint32_t(2)); }); });
}
} }
(void)({ const Value t6998 = c2_9764; invoke(t6998, NM(136), SITE(4798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banana 22334
Value w508(const Call& c) { (void)c;   const Value tint4_9767 = c.fn->held_()[0]; const Value c2_9764 = c.fn->held_()[1]; const Value x_9775 = c.fn->held_()[2]; const Value y_9776 = c.fn->held_()[3];   
(void)({ const Value t7024 = ({ const Value t7023[] = {TX(336)}; call(tint4_9767, undefined, t7023, uint32_t(1)); }); set(c2_9764, NM(131), t7024, SITE(4807)); t7024; });
(void)({ const double t7025 = 0.04; set(c2_9764, NM(135), Value(t7025), SITE(4808)); t7025; });
(void)({ const Value t7026 = c2_9764; invoke(t7026, NM(132), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = c2_9764; ({ const Value t7028[] = {add(x_9775, Value(0.02)), add(y_9776, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7027, NM(146), SITE(4810), t7028, uint32_t(5)); }); });
(void)({ const Value t7029 = c2_9764; invoke(t7029, NM(136), SITE(4811), nullptr, uint32_t(0)); });
return undefined;
}
// sack 22595
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9764 = c.fn->held_()[0]; const Value S37_9772 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value w_9765 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4];   
(void)({ const Value t7346 = c2_9764; invoke(t7346, NM(132), SITE(4846), nullptr, uint32_t(0)); });
(void)({ const Value t7347 = c2_9764; ({ const Value t7348[] = {Value((num(element(S37_9772, 0.0)) - 0.2)), add(element(S37_9772, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU14_667)}; invoke(t7347, NM(133), SITE(4847), t7348, uint32_t(7)); }); });
(void)({ const Value t7350 = ({ const Value t7349[] = {TX(415)}; call(tint4_9767, undefined, t7349, uint32_t(1)); }); set(c2_9764, NM(49), t7350, SITE(4848)); t7350; });
(void)({ const Value t7351 = c2_9764; invoke(t7351, NM(134), SITE(4849), nullptr, uint32_t(0)); });
if (less(w_9765, Value(0.11), 0)) {
{
(void)({ const Value t7352 = line8_9768; set(c2_9764, NM(131), t7352, SITE(4850)); t7352; });
(void)({ const double t7353 = (0.8 * num(w_9765)); set(c2_9764, NM(135), Value(t7353), SITE(4851)); t7353; });
(void)({ const Value t7354 = c2_9764; invoke(t7354, NM(136), SITE(4852), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// toe 23215
Value f602(Value l_10061, Value q2_9855, Box* c2_9849, Value suit2_9869, Value L42_9878, bool close3_9866, double down5_9895, Value o_9854, Value base9_9872) { Globals& G = *now_; 
const Value t8126 = listOf(element(get(l_10061, NM(571), SITE(5283)), 4.0)); Value fx2_10062 = element(t8126, 0.0); Value fy2_10063 = element(t8126, 1.0); Value w_10064 = element(get(l_10061, NM(32), SITE(5284)), 4.0);
if (truthy(get(q2_9855, NM(732), SITE(5285)))) {
{
(void)({ const Value t8127 = c2_9849->v; invoke(t8127, NM(132), SITE(5286), nullptr, uint32_t(0)); });
(void)({ const Value t8128 = c2_9849->v; ({ const Value t8129[] = {add(fx2_10062, Value(0.022)), add(fy2_10063, Value(0.004)), Value((num(w_10064) * 1.5)), Value((num(w_10064) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8128, NM(133), SITE(5287), t8129, uint32_t(7)); }); });
(void)({ Value t8132 = c2_9849->v; ({ const Value t8131 = (truthy(suit2_9869) ? get(suit2_9869, NM(742), SITE(5288)) : (truthy(get(l_10061, NM(305), SITE(5289))) ? ({ const Value t8130[] = {L42_9878, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t8130, uint32_t(3)); }) : L42_9878)); set(t8132, NM(49), t8131, SITE(5290)); t8131; }); });
(void)({ const Value t8133 = c2_9849->v; invoke(t8133, NM(134), SITE(5291), nullptr, uint32_t(0)); });
if (((close3_9866 && !truthy(get(l_10061, NM(305), SITE(5292)))) && !truthy(suit2_9869))) {
{
(void)({ const Value t8134 = c2_9849->v; invoke(t8134, NM(132), SITE(5293), nullptr, uint32_t(0)); });
for (Walk t8135(listed({Value(0.0), Value(0.032)})); t8135.next();) { Value d_10066 = t8135.now();
{
(void)({ const Value t8136 = c2_9849->v; ({ const Value t8137[] = {add(add(fx2_10062, d_10066), Value(0.012)), add(fy2_10063, Value(0.012))}; invoke(t8136, NM(139), SITE(5294), t8137, uint32_t(2)); }); });
(void)({ const Value t8138 = c2_9849->v; ({ const Value t8139[] = {add(add(fx2_10062, d_10066), Value(0.022)), Value((num(fy2_10063) - 0.016))}; invoke(t8138, NM(138), SITE(5295), t8139, uint32_t(2)); }); });
}
}
(void)({ const Value t8140 = TX(467); set(c2_9849->v, NM(131), t8140, SITE(5296)); t8140; });
(void)({ const double t8141 = 0.008; set(c2_9849->v, NM(135), Value(t8141), SITE(5297)); t8141; });
(void)({ const Value t8142 = c2_9849->v; invoke(t8142, NM(136), SITE(5298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_10065 = (less(fy2_10063, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8143 = c2_9849->v; invoke(t8143, NM(54), SITE(5299), nullptr, uint32_t(0)); });
(void)({ const Value t8144 = c2_9849->v; ({ const Value t8145[] = {fx2_10062, fy2_10063}; invoke(t8144, NM(153), SITE(5300), t8145, uint32_t(2)); }); });
(void)({ const Value t8146 = c2_9849->v; ({ const Value t8147[] = {Value((truthy(down5_9895) ? (-1.2) : up6_10065))}; invoke(t8146, NM(526), SITE(5301), t8147, uint32_t(1)); }); });
(void)({ const Value t8148 = c2_9849->v; invoke(t8148, NM(132), SITE(5302), nullptr, uint32_t(0)); });
(void)({ const Value t8149 = c2_9849->v; ({ const Value t8150[] = {Value(((-num(w_10064)) * 0.85)), Value(0.035)}; invoke(t8149, NM(139), SITE(5303), t8150, uint32_t(2)); }); });
(void)({ const Value t8151 = c2_9849->v; ({ const Value t8152[] = {Value((num(w_10064) * 0.8)), Value(0.035)}; invoke(t8151, NM(138), SITE(5304), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = c2_9849->v; ({ const Value t8154[] = {Value((num(w_10064) * 1.55)), Value((-0.02))}; invoke(t8153, NM(138), SITE(5305), t8154, uint32_t(2)); }); });
(void)({ const Value t8155 = c2_9849->v; ({ const Value t8156[] = {Value(((-num(w_10064)) * 1.05)), Value((-0.02))}; invoke(t8155, NM(138), SITE(5306), t8156, uint32_t(2)); }); });
(void)({ const Value t8157 = c2_9849->v; invoke(t8157, NM(137), SITE(5307), nullptr, uint32_t(0)); });
(void)({ Value t8163 = c2_9849->v; ({ const Value t8162 = (truthy(suit2_9869) ? get(suit2_9869, NM(742), SITE(5308)) : (truthy(({ const Value t8161 = get(o_9854, NM(255), SITE(5311)); !truthy(t8161) ? t8161 : get(q2_9855, NM(763), SITE(5312)); })) ? ({ const Value t8158 = o_9854; ({ const Value t8159[] = {get(q2_9855, NM(763), SITE(5309))}; invoke(t8158, NM(255), SITE(5310), t8159, uint32_t(1)); }); }) : ({ const Value t8160[] = {base9_9872, TX(468), Value(0.75)}; call(G.blend2_702, undefined, t8160, uint32_t(3)); }))); set(t8163, NM(49), t8162, SITE(5313)); t8162; }); });
if (truthy(get(l_10061, NM(305), SITE(5314)))) {
(void)({ Value t8166 = c2_9849->v; ({ const Value t8165 = ({ const Value t8164[] = {get(c2_9849->v, NM(49), SITE(5315)), TX(438), Value(0.3)}; call(G.blend2_702, undefined, t8164, uint32_t(3)); }); set(t8166, NM(49), t8165, SITE(5316)); t8165; }); });
}
(void)({ const Value t8167 = c2_9849->v; invoke(t8167, NM(134), SITE(5317), nullptr, uint32_t(0)); });
(void)({ const Value t8168 = c2_9849->v; invoke(t8168, NM(61), SITE(5318), nullptr, uint32_t(0)); });
return undefined;
}
Value w602(const Call& c) { (void)c; const Value q2_9855 = c.fn->held_()[0]; Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_9869 = c.fn->held_()[2]; const Value L42_9878 = c.fn->held_()[3]; const bool close3_9866 = truthy(c.fn->held_()[4]); const double down5_9895 = num(c.fn->held_()[5]); const Value o_9854 = c.fn->held_()[6]; const Value base9_9872 = c.fn->held_()[7]; return Value(f602(c[0], q2_9855, c2_9849, suit2_9869, L42_9878, close3_9866, down5_9895, o_9854, base9_9872)); }
// function 24263
Value w639(const Call& c) { (void)c;   const Value q2_10215 = c.fn->held_()[0];   
return get(q2_10215, NM(86), SITE(6253));
}
// far6 26715
Value f726(Value X_11098, Value i_11074) { Globals& G = *now_; 
double d_11099 = std::fabs((num(X_11098) - num(get(i_11074, NM(81), SITE(7602)))));
return ({ const Value t11838[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t11841 = ({ const Value t11839[] = {Value(d_11099), get(G.STOP_527, NM(820), SITE(7603))}; call(G.laneZ_871, undefined, t11839, uint32_t(2)); }); add(t11841, ({ const Value t11840[] = {Value(d_11099)}; call(G.inner_820, undefined, t11840, uint32_t(1)); })); })))), ({ const Value t11842[] = {Value(d_11099), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t11842, uint32_t(3)); })}; call(G.mix_26, undefined, t11838, uint32_t(3)); });
}
Value w726(const Call& c) { (void)c; const Value i_11074 = c.fn->held_()[0]; return Value(f726(c[0], i_11074)); }
// function 28342
static Sleeper g883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11705 = c[0]; 
Value o_11706 = ({ const Value t13764 = S37_11705; ({ const Value t13765[] = {TX(740), TX(35)}; invoke(t13764, NM(888), SITE(8760), t13765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13766 = o_11706; ({ const Value t13767[] = {Value((num(get(S37_11705, NM(0), SITE(8761))) - 2.0)), get(S37_11705, NM(74), SITE(8762))}; invoke(t13766, NM(886), SITE(8763), t13767, uint32_t(2)); }); })});
(void)({ const double t13768 = 1.0; set(o_11706, NM(85), Value(t13768), SITE(8764)); t13768; });
Value c2_11707 = ({ const Value t13769 = S37_11705; ({ const Value t13770[] = {TX(529), add(get(S37_11705, NM(0), SITE(8765)), Value(1.4)), get(S37_11705, NM(74), SITE(8766))}; invoke(t13769, NM(895), SITE(8767), t13770, uint32_t(3)); }); });
{ double i_11708 = 0.0;
for (; (i_11708 < 3.0); (i_11708 = (i_11708 + 1.0))) {
{
(void)(co_await Each{({ const Value t13772 = o_11706; ({ const Value t13773[] = {TX(940), Value(3.0), made(SHAPE(92), {TX(661)})}; invoke(t13772, NM(890), SITE(8768), t13773, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13774 = o_11706; ({ const Value t13775[] = {TX(916), Value(1.2), made(SHAPE(92), {TX(661)})}; invoke(t13774, NM(890), SITE(8769), t13775, uint32_t(3)); }); })});
if ((i_11708 == 2.0)) {
{
(void)({ const Value t13776 = S37_11705; ({ const Value t13777[] = {TX(772), Value((-20.0)), o_11706}; invoke(t13776, NM(870), SITE(8770), t13777, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13778 = o_11706; ({ const Value t13779[] = {TX(772), Value(2.0)}; invoke(t13778, NM(890), SITE(8771), t13779, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t13780 = o_11706; ({ const Value t13781[] = {TX(907), Value(1.3)}; invoke(t13780, NM(890), SITE(8772), t13781, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t13782 = true; set(c2_11707, NM(896), Value(t13782), SITE(8773)); t13782; });
(void)(co_await Each{({ const Value t13783 = o_11706; ({ const Value t13784[] = {Value((-1.0))}; invoke(t13783, NM(892), SITE(8774), t13784, uint32_t(1)); }); })});
co_return undefined;
}
Value w883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28396
static Sleeper g891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11722 = c[0]; 
Value a2_11723 = ({ const Value t13872 = S37_11722; ({ const Value t13873[] = {({ Obj* t13874 = object(9); copyInto(t13874, ({ const Value t13875 = S37_11722; ({ const Value t13876[] = {TX(653)}; invoke(t13875, NM(877), SITE(8832), t13876, uint32_t(1)); }); })); t13874->put(NM(102), TX(970)); t13874->put(NM(103), TX(970)); t13874->put(NM(105), TX(971)); t13874->put(NM(630), Value(1.0)); t13874->put(NM(115), Value(0.0)); t13874->put(NM(112), Value(0.0)); t13874->put(NM(113), Value(0.0)); t13874->put(NM(111), Value(0.0)); Value{t13874}; }), TX(35)}; invoke(t13872, NM(888), SITE(8833), t13873, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13877 = a2_11723; ({ const Value t13878[] = {get(S37_11722, NM(0), SITE(8834)), get(S37_11722, NM(74), SITE(8835))}; invoke(t13877, NM(886), SITE(8836), t13878, uint32_t(2)); }); })});
Value k_11724 = ({ const Value t13879[] = {S37_11722, listed({TX(867), TX(925), TX(699)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13879, uint32_t(5)); });
(void)(co_await Each{({ const Value t13880 = S37_11722; ({ Arr* t13881 = array(1); spread(t13881, ({ const Value t13882 = k_11724; ({ const Value t13883[] = {Value(function(w892, "", 2, {S37_11722}, 2))}; invoke(t13882, NM(41), SITE(8837), t13883, uint32_t(1)); }); })); const Value t13881r = invoke(t13880, NM(232), SITE(8838), t13881->a, uint32_t(t13881->n)); keep(t13881); t13881r; }); })});
(void)({ const Value t13884 = k_11724; ({ const Value t13885[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13884, NM(12), SITE(8839), t13885, uint32_t(1)); }); });
(void)({ const double t13886 = 1.0; set(a2_11723, NM(85), Value(t13886), SITE(8840)); t13886; });
(void)(co_await Each{({ const Value t13887 = S37_11722; ({ const Value t13888[] = {({ const Value t13889 = a2_11723; ({ const Value t13890[] = {TX(771), Value(2.5)}; invoke(t13889, NM(890), SITE(8841), t13890, uint32_t(2)); }); }), ({ const Value t13891 = element(k_11724, 0.0); ({ const Value t13892[] = {TX(603), Value(2.5), made(SHAPE(92), {TX(46)})}; invoke(t13891, NM(890), SITE(8842), t13892, uint32_t(3)); }); }), ({ const Value t13893 = element(k_11724, 1.0); ({ const Value t13894[] = {TX(712), Value(2.5)}; invoke(t13893, NM(890), SITE(8843), t13894, uint32_t(2)); }); })}; invoke(t13887, NM(232), SITE(8844), t13888, uint32_t(3)); }); })});
(void)({ const Value t13895 = S37_11722; ({ const Value t13896[] = {TX(939), Value((-20.0)), element(k_11724, 1.0)}; invoke(t13895, NM(870), SITE(8845), t13896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13897 = S37_11722; ({ const Value t13898[] = {({ const Value t13899 = a2_11723; ({ const Value t13900[] = {TX(972), Value(3.0)}; invoke(t13899, NM(890), SITE(8846), t13900, uint32_t(2)); }); }), ({ const Value t13901 = element(k_11724, 0.0); ({ const Value t13902[] = {TX(972), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t13901, NM(890), SITE(8847), t13902, uint32_t(3)); }); }), ({ const Value t13903 = element(k_11724, 1.0); ({ const Value t13904[] = {TX(797), Value(3.0)}; invoke(t13903, NM(890), SITE(8848), t13904, uint32_t(2)); }); })}; invoke(t13897, NM(232), SITE(8849), t13898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13905 = a2_11723; ({ const Value t13906[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(675)})}; invoke(t13905, NM(890), SITE(8850), t13906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13907 = S37_11722; ({ Arr* t13908 = array(2); t13908->push(({ const Value t13909 = a2_11723; ({ const Value t13910[] = {Value((-1.0))}; invoke(t13909, NM(892), SITE(8851), t13910, uint32_t(1)); }); })); spread(t13908, ({ const Value t13911 = k_11724; ({ const Value t13912[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t13911, NM(41), SITE(8852), t13912, uint32_t(1)); }); })); const Value t13908r = invoke(t13907, NM(232), SITE(8853), t13908->a, uint32_t(t13908->n)); keep(t13908); t13908r; }); })});
co_return undefined;
}
Value w891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29308
static Sleeper g1046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12036 = c[0]; 
Value a2_12037 = ({ const Value t15935 = S37_12036; ({ const Value t15936[] = {TX(702), TX(35)}; invoke(t15935, NM(888), SITE(10200), t15936, uint32_t(2)); }); }); Value k_12038 = ({ const Value t15937 = S37_12036; ({ const Value t15938[] = {TX(1102), TX(35)}; invoke(t15937, NM(888), SITE(10201), t15938, uint32_t(2)); }); }); Value m3_12039 = ({ const Value t15939 = S37_12036; ({ const Value t15940[] = {({ const Value t15941 = S37_12036; ({ const Value t15942[] = {TX(653), TX(867)}; invoke(t15941, NM(887), SITE(10202), t15942, uint32_t(2)); }); }), TX(35)}; invoke(t15939, NM(888), SITE(10203), t15940, uint32_t(2)); }); });
(void)({ const Value t15943 = m3_12039; const Value t15945 = get(t15943, NM(0), SITE(10204)); const double t15946 = (num(t15945) - 1.4); set(t15943, NM(0), Value(t15946), SITE(10205)); t15946; });
(void)(co_await Each{({ const Value t15947 = S37_12036; ({ const Value t15948[] = {({ const Value t15949 = a2_12037; ({ const Value t15950[] = {Value((num(get(S37_12036, NM(0), SITE(10206))) - 0.8)), get(S37_12036, NM(74), SITE(10207))}; invoke(t15949, NM(886), SITE(10208), t15950, uint32_t(2)); }); }), ({ const Value t15951 = k_12038; ({ const Value t15952[] = {add(get(S37_12036, NM(0), SITE(10209)), Value(0.7)), get(S37_12036, NM(74), SITE(10210))}; invoke(t15951, NM(886), SITE(10211), t15952, uint32_t(2)); }); }), ({ const Value t15953 = m3_12039; ({ const Value t15954[] = {Value((num(get(S37_12036, NM(0), SITE(10212))) - 2.0)), get(S37_12036, NM(74), SITE(10213))}; invoke(t15953, NM(886), SITE(10214), t15954, uint32_t(2)); }); })}; invoke(t15947, NM(232), SITE(10215), t15948, uint32_t(3)); }); })});
(void)({ const double t15955 = 1.0; set(a2_12037, NM(85), Value(t15955), SITE(10216)); t15955; });
Value b_12040 = ({ const Value t15956 = S37_12036; ({ const Value t15957[] = {TX(1103), get(a2_12037, NM(0), SITE(10217)), Value((num(get(S37_12036, NM(74), SITE(10218))) - 0.1)), made(SHAPE(220), {Value(3.0), Value(1.0)})}; invoke(t15956, NM(895), SITE(10219), t15957, uint32_t(4)); }); });
(void)({ const Value t15958 = S37_12036; ({ const Value t15959[] = {({ const Value t15960 = m3_12039; ({ const Value t15961[] = {TX(46), Value(14.0), made(SHAPE(92), {TX(46)})}; invoke(t15960, NM(890), SITE(10220), t15961, uint32_t(3)); }); })}; invoke(t15958, NM(283), SITE(10221), t15959, uint32_t(1)); }); });
(void)({ const Value t15962 = S37_12036; ({ const Value t15963[] = {({ const Value t15964 = a2_12037; ({ const Value t15965[] = {TX(900), Value(14.0)}; invoke(t15964, NM(890), SITE(10222), t15965, uint32_t(2)); }); })}; invoke(t15962, NM(283), SITE(10223), t15963, uint32_t(1)); }); });
{ double i_12041 = 0.0;
for (; (i_12041 < 5.0); (i_12041 = (i_12041 + 1.0))) {
{
(void)(co_await Each{({ const Value t15967 = k_12038; ({ const Value t15968[] = {({ Value t15971 = get(S37_12036, NM(0), SITE(10224)); add(t15971, ({ const Value t15969 = S37_12036; ({ const Value t15970[] = {Value(0.2), Value(2.2)}; invoke(t15969, NM(86), SITE(10225), t15970, uint32_t(2)); }); })); }), get(S37_12036, NM(74), SITE(10226)), made(SHAPE(179), {Value(true)})}; invoke(t15967, NM(886), SITE(10227), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15972 = k_12038; ({ const Value t15973[] = {TX(931), ({ const Value t15974 = S37_12036; ({ const Value t15975[] = {Value(1.2), Value(2.2)}; invoke(t15974, NM(86), SITE(10228), t15975, uint32_t(2)); }); })}; invoke(t15972, NM(890), SITE(10229), t15973, uint32_t(2)); }); })});
if (truthy(({ const Value t15976 = S37_12036; ({ const Value t15977[] = {Value(0.5)}; invoke(t15976, NM(571), SITE(10230), t15977, uint32_t(1)); }); }))) {
(void)({ const Value t15978 = S37_12036; ({ const Value t15979[] = {TX(939), Value((-18.0)), k_12038}; invoke(t15978, NM(870), SITE(10231), t15979, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t15980 = true; set(b_12040, NM(896), Value(t15980), SITE(10232)); t15980; });
(void)(co_await Each{({ const Value t15981 = S37_12036; ({ const Value t15982[] = {({ const Value t15983 = a2_12037; ({ const Value t15984[] = {Value(1.0)}; invoke(t15983, NM(892), SITE(10233), t15984, uint32_t(1)); }); }), ({ const Value t15985 = k_12038; ({ const Value t15986[] = {Value(1.0)}; invoke(t15985, NM(892), SITE(10234), t15986, uint32_t(1)); }); }), ({ const Value t15987 = m3_12039; ({ const Value t15988[] = {Value(1.0)}; invoke(t15987, NM(892), SITE(10235), t15988, uint32_t(1)); }); })}; invoke(t15981, NM(232), SITE(10236), t15982, uint32_t(3)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29545
Value w1064(const Call& c) { (void)c;     Value a2_12100 = c[0]; 
(void)({ const Value t16479 = TX(452); set(a2_12100, NM(84), t16479, SITE(10575)); t16479; });
(void)({ const Value t16480 = TX(452); set(a2_12100, NM(433), t16480, SITE(10576)); t16480; });
return undefined;
}
// function 30695
Value w1195(const Call& c) { (void)c;   const Value S37_12389 = c.fn->held_()[0];  Value a2_12398 = c[0]; Value k_12399 = c[1]; 
return ({ const Value t18725 = a2_12398; ({ const Value t18726[] = {({ const Value t18727 = S37_12389; ({ const Value t18728[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t18727, NM(887), SITE(12112), t18728, uint32_t(4)); }); }), ({ const Value t18729 = S37_12389; ({ const Value t18730[] = {Value(3.0), Value(6.0)}; invoke(t18729, NM(86), SITE(12113), t18730, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12399) ? ({ 0.0; undefined; }) : ({ const Value t18731 = S37_12389; ({ const Value t18732[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t18731, NM(887), SITE(12114), t18732, uint32_t(2)); }); }))})}; invoke(t18725, NM(890), SITE(12115), t18726, uint32_t(3)); }); });
}
// function 30749
Value w1204(const Call& c) { (void)c;   const Value p_12418 = c.fn->held_()[0];  Value a2_12419 = c[0]; Value i_12420 = c[1]; 
return ({ const Value t18880 = a2_12419; ({ const Value t18881[] = {p_12418, Value((3.6 + (num(i_12420) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t18880, NM(890), SITE(12206), t18881, uint32_t(3)); }); });
}
// function 30928
static Sleeper g1227(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12480 = c.fn->held_()[0]; const Value o_12484 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19285 = S37_12480; ({ const Value t19286[] = {Value(9.0)}; invoke(t19285, NM(822), SITE(12476), t19286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19287 = o_12484; ({ const Value t19288[] = {Value((num(get(S37_12480, NM(0), SITE(12477))) - 1.2)), get(S37_12480, NM(74), SITE(12478))}; invoke(t19287, NM(886), SITE(12479), t19288, uint32_t(2)); }); })});
(void)({ const double t19289 = 1.0; set(o_12484, NM(85), Value(t19289), SITE(12480)); t19289; });
(void)(co_await Each{({ const Value t19290 = o_12484; ({ const Value t19291[] = {TX(743), Value(5.0)}; invoke(t19290, NM(890), SITE(12481), t19291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19292 = o_12484; ({ const Value t19293[] = {TX(797), Value(2.0)}; invoke(t19292, NM(890), SITE(12482), t19293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19294 = o_12484; ({ const Value t19295[] = {Value((-1.0))}; invoke(t19294, NM(892), SITE(12483), t19295, uint32_t(1)); }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31099
static Sleeper g1241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12521 = c.fn->held_()[0]; const Value g_12525 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19627 = S37_12521; ({ const Value t19628[] = {Value(0.8)}; invoke(t19627, NM(822), SITE(12713), t19628, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19629 = g_12525; ({ const Value t19630[] = {Value((-1.0)), made(SHAPE(169), {Value(0.95)})}; invoke(t19629, NM(892), SITE(12714), t19630, uint32_t(2)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31104
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12527 = c[0]; 
Value k_12528 = (equal(get(get(S37_12527, NM(907), SITE(12715)), NM(62), SITE(12716)), TX(57)) ? TX(677) : TX(1218)); Value o_12529 = ({ const Value t19631 = S37_12527; ({ const Value t19632[] = {TX(16), TX(35)}; invoke(t19631, NM(888), SITE(12717), t19632, uint32_t(2)); }); }); Value d_12530 = ({ const Value t19633 = S37_12527; ({ const Value t19634[] = {TX(1115), o_12529, made(SHAPE(172), {Value(false)})}; invoke(t19633, NM(889), SITE(12718), t19634, uint32_t(3)); }); }); Value l_12531 = ({ const Value t19635 = global(NM(126), SITE(12719)); ({ const Value t19636[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w1243, "", 2, {S37_12527, k_12528}, 2))}; invoke(t19635, NM(127), SITE(12720), t19636, uint32_t(2)); }); });
(void)({ const Value t19637 = o_12529; const Value t19639 = get(t19637, NM(0), SITE(12721)); const double t19640 = (num(t19639) - 6.0); set(t19637, NM(0), Value(t19640), SITE(12722)); t19640; });
(void)({ const Value t19641 = S37_12527; ({ const Value t19642[] = {k_12528, Value((-17.0)), element(l_12531, 0.0)}; invoke(t19641, NM(870), SITE(12723), t19642, uint32_t(3)); }); });
(void)({ const Value t19643 = S37_12527; ({ const Value t19644[] = {k_12528, Value((-19.0)), element(l_12531, 3.0), Value(3.0)}; invoke(t19643, NM(870), SITE(12724), t19644, uint32_t(4)); }); });
(void)({ const Value t19645 = S37_12527; ({ const Value t19646[] = {({ const Value t19647 = Value(function(w1244, "", 0, {S37_12527, k_12528, l_12531}, 0)); call(t19647, undefined, nullptr, uint32_t(0)); })}; invoke(t19645, NM(283), SITE(12725), t19646, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19648 = S37_12527; ({ Arr* t19649 = array(2); t19649->push(({ const Value t19650 = o_12529; ({ const Value t19651[] = {Value((num(get(S37_12527, NM(0), SITE(12726))) - 3.0)), Value((num(get(G.Z_938, NM(508), SITE(12727))) - 0.4)), made(SHAPE(169), {Value(0.8)})}; invoke(t19650, NM(886), SITE(12728), t19651, uint32_t(3)); }); })); spread(t19649, ({ const Value t19652 = l_12531; ({ const Value t19653[] = {Value(function(w1245, "", 2, {S37_12527}, 2))}; invoke(t19652, NM(41), SITE(12729), t19653, uint32_t(1)); }); })); const Value t19649r = invoke(t19648, NM(232), SITE(12730), t19649->a, uint32_t(t19649->n)); keep(t19649); t19649r; }); })});
(void)({ const Value t19654[] = {S37_12527, d_12530, Value((-16.0))}; call(G.bark_942, undefined, t19654, uint32_t(3)); });
(void)(co_await Each{({ const Value t19655 = o_12529; ({ const Value t19656[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19655, NM(892), SITE(12731), t19656, uint32_t(2)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31105
Value w1243(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12527 = c.fn->held_()[0]; const Value k_12528 = c.fn->held_()[1];  Value __12532 = c[0]; Value i_12533 = c[1]; 
return ({ const Value t19657 = S37_12527; ({ const Value t19658[] = {k_12528, null, made(SHAPE(185), {Value(Jmax((-60.0), ({ double t19659 = (num(element(get(S37_12527, NM(288), SITE(12732)), 0.0)) - 1.5); (t19659 - (num(i_12533) * 0.8)); }))), ({ Value t19660 = get(G.Z_938, NM(508), SITE(12733)); add(t19660, Value(((Jmod(num(i_12533), 3.0) - 1.0) * 0.35))); })})}; invoke(t19657, NM(889), SITE(12734), t19658, uint32_t(3)); }); });
}
// function 33060
Value w1339(const Call& c) { (void)c;     Value a2_12868 = c[0]; 
return ({ const Value t21658 = a2_12868; ({ const Value t21659[] = {TX(47), Value(5.0)}; invoke(t21658, NM(890), SITE(13990), t21659, uint32_t(2)); }); });
}
// function 33178
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12902 = c[0]; 
const Value t21932 = listOf(({ const Value t21931[] = {S37_12902, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group4_949, undefined, t21931, uint32_t(3)); })); Value a2_12903 = element(t21932, 0.0); Value b_12904 = element(t21932, 1.0);
(void)(co_await Each{({ const Value t21933 = S37_12902; ({ const Value t21934[] = {({ const Value t21935 = a2_12903; ({ const Value t21936[] = {Value((num(get(S37_12902, NM(0), SITE(14188))) - 2.4)), get(S37_12902, NM(74), SITE(14189))}; invoke(t21935, NM(886), SITE(14190), t21936, uint32_t(2)); }); }), ({ const Value t21937 = b_12904; ({ const Value t21938[] = {add(get(S37_12902, NM(0), SITE(14191)), Value(2.4)), get(S37_12902, NM(74), SITE(14192))}; invoke(t21937, NM(886), SITE(14193), t21938, uint32_t(2)); }); })}; invoke(t21933, NM(232), SITE(14194), t21934, uint32_t(2)); }); })});
(void)({ const double t21939 = 1.0; set(a2_12903, NM(85), Value(t21939), SITE(14195)); t21939; });
(void)({ const double t21940 = (-1.0); set(b_12904, NM(85), Value(t21940), SITE(14196)); t21940; });
Value p_12905 = ({ const Value t21941 = S37_12902; ({ const Value t21942[] = {TX(1313), add(get(a2_12903, NM(0), SITE(14197)), Value(0.3)), get(S37_12902, NM(74), SITE(14198)), made(SHAPE(235), {Value(0.9)})}; invoke(t21941, NM(895), SITE(14199), t21942, uint32_t(4)); }); });
Value from3_12906 = a2_12903; Value to_12907 = b_12904;
{ double i_12908 = 0.0;
for (; ({ double t21946 = i_12908; less(Value(t21946), ({ const Value t21944 = S37_12902; ({ const Value t21945[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t21944, NM(887), SITE(14200), t21945, uint32_t(3)); }); }), 0); }); (i_12908 = (i_12908 + 1.0))) {
{
(void)({ const Value t21947 = get(from3_12906, NM(85), SITE(14201)); set(p_12905, NM(85), t21947, SITE(14202)); t21947; });
(void)(co_await Each{({ const Value t21948 = from3_12906; ({ const Value t21949[] = {TX(916), Value(0.5)}; invoke(t21948, NM(890), SITE(14203), t21949, uint32_t(2)); }); })});
Value x02_12909 = ({ Value t21950 = get(from3_12906, NM(0), SITE(14204)); add(t21950, Value((0.3 * num(get(from3_12906, NM(85), SITE(14205)))))); }); double x12_12910 = ({ Value t21951 = get(to_12907, NM(0), SITE(14206)); (num(t21951) - (0.3 * num(get(from3_12906, NM(85), SITE(14207))))); }); double T4_12911 = 5.0;
double t_12912 = 0.0;
while ((t_12912 < 1.0)) {
{
(void)(t_12912 = Jmin(1.0, ({ double t21952 = t_12912; (t21952 + (num((co_await Rest{undefined})) / T4_12911)); })));
(void)({ const Value t21954 = add(x02_12909, Value(({ double t21953 = (x12_12910 - num(x02_12909)); (t21953 * t_12912); }))); set(p_12905, NM(0), t21954, SITE(14208)); t21954; });
(void)({ const double t21957 = ({ double t21956 = (0.9 + ({ double t21955 = (2.6 * t_12912); (t21955 * (1.0 - t_12912)); })); (t21956 + (0.12 * std::sin((t_12912 * 9.0)))); }); set(p_12905, NM(603), Value(t21957), SITE(14209)); t21957; });
}
}
(void)(co_await Each{({ const Value t21958 = to_12907; ({ const Value t21959[] = {TX(1013), Value(0.6)}; invoke(t21958, NM(890), SITE(14210), t21959, uint32_t(2)); }); })});
(void)({ const Value t21960 = listed({to_12907, from3_12906}); const Value t21961 = listOf(t21960); from3_12906 = element(t21961, 0.0); to_12907 = element(t21961, 1.0); t21960; });
}
} }
(void)({ const Value t21962 = S37_12902; ({ const Value t21963[] = {TX(939), Value((-18.0)), a2_12903}; invoke(t21962, NM(870), SITE(14211), t21963, uint32_t(3)); }); });
(void)({ const bool t21964 = true; set(p_12905, NM(896), Value(t21964), SITE(14212)); t21964; });
(void)(co_await Each{({ const Value t21965 = S37_12902; ({ const Value t21966[] = {({ const Value t21967 = a2_12903; ({ const Value t21968[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21967, NM(892), SITE(14213), t21968, uint32_t(2)); }); }), ({ const Value t21969 = b_12904; ({ const Value t21970[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21969, NM(892), SITE(14214), t21970, uint32_t(2)); }); })}; invoke(t21965, NM(232), SITE(14215), t21966, uint32_t(2)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33267
Value w1372(const Call& c) { (void)c;   const Value S37_12947 = c.fn->held_()[0];  Value a2_12951 = c[0]; Value i_12952 = c[1]; 
return ({ const Value t22168 = a2_12951; ({ const Value t22169[] = {Value(({ double t22170 = (num(get(S37_12947, NM(0), SITE(14340))) - 2.0); (t22170 + (num(i_12952) * 1.1)); })), get(S37_12947, NM(74), SITE(14341))}; invoke(t22168, NM(886), SITE(14342), t22169, uint32_t(2)); }); });
}
// function 33314
Value w1386(const Call& c) { (void)c;     Value a2_12972 = c[0]; 
return ({ const Value t22273 = a2_12972; ({ const Value t22274[] = {Value(0.0)}; invoke(t22273, NM(892), SITE(14407), t22274, uint32_t(1)); }); });
}
// build2 37516
Value f1465(Value d_13547, Value p_13548, Value foot7_13549, double s2_13550, Value gloss_13551) { Globals& G = *now_; 
double x02_13552 = (num(element(get(d_13547, NM(478), SITE(15559)), 0.0)) - 4.0); Value high4_13553 = add(({ const Value t23561 = get(d_13547, NM(969), SITE(15560)); truthy(t23561) ? t23561 : get(d_13547, NM(401), SITE(15561)); }), Value(4.0)); double W6_13554 = std::ceil((((num(element(get(d_13547, NM(478), SITE(15562)), 1.0)) - x02_13552) + 4.0) * s2_13550)); double H5_13555 = std::ceil((num(high4_13553) * s2_13550)); double cm_13556 = (1.0 / s2_13550);
Value M6_13558 = f1466(get(p_13548, NM(892), SITE(15563)), W6_13554, H5_13555, s2_13550, x02_13552, high4_13553); Value G14_13559 = f1466(get(p_13548, NM(228), SITE(15564)), W6_13554, H5_13555, s2_13550, x02_13552, high4_13553);
Value top2_13561 = ({ const Value t23562[] = {Value(W6_13554)}; construct(global(NM(485), SITE(15565)), t23562, uint32_t(1)); }); Value sill3_13562 = ({ const Value t23563[] = {Value(W6_13554)}; construct(global(NM(485), SITE(15566)), t23563, uint32_t(1)); }); Value S37_13563 = ({ const Value t23564[] = {Value(W6_13554)}; construct(global(NM(485), SITE(15567)), t23564, uint32_t(1)); }); Value ledge_13564 = ({ const Value t23565[] = {Value(W6_13554)}; construct(global(NM(485), SITE(15568)), t23565, uint32_t(1)); });
bool any2_13565 = false; double a0_13566 = W6_13554; double a1_13567 = 0.0;
{ double x_13600 = 0.0;
for (; (x_13600 < W6_13554); (x_13600 = (x_13600 + 1.0))) {
{
double t_13601 = (-1.0); double g_13602 = (-1.0); double any__13603 = 0.0;
{ double y_13604 = 0.0;
for (; (y_13604 < H5_13555); (y_13604 = (y_13604 + 1.0))) {
{
double n3_13605 = ((({ double t23568 = (y_13604 * W6_13554); (t23568 + x_13600); }) * 4.0) + 3.0);
if (less(element(M6_13558, n3_13605), Value(128.0), 1)) {
{
if ((t_13601 < 0.0)) {
(void)(t_13601 = y_13604);
}
}
}
if (less(element(G14_13559, n3_13605), Value(128.0), 1)) {
{
(void)(g_13602 = y_13604);
(any__13603 = (any__13603 + 1.0));
}
}
}
} }
(void)({ double t23570 = x_13600; ({ const Value t23569 = ((t_13601 < 0.0) ? foot7_13549 : Value(f1467(t_13601, high4_13553, cm_13556))); put(top2_13561, Value(t23570), t23569); t23569; }); });
if ((t_13601 >= 0.0)) {
{
(void)(any2_13565 = true);
(void)(a0_13566 = ({ double t23571 = a0_13566; Jmin(t23571, x_13600); }));
(void)(a1_13567 = x_13600);
}
}
(void)({ double t23574 = x_13600; ({ const double t23573 = (((g_13602 >= 0.0) && (any__13603 > (3.0 * s2_13550))) ? ({ Value t23572 = element(top2_13561, x_13600); Jmin(num(t23572), (f1467(g_13602, high4_13553, cm_13556) - 2.5)); }) : (-1.0)); put(S37_13563, Value(t23574), Value(t23573)); t23573; }); });
(void)({ double t23576 = x_13600; ({ const double t23575 = (less(element(S37_13563, x_13600), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_13564, Value(t23576), Value(t23575)); t23575; }); });
}
} }
if (!any2_13565) {
return null;
}
{ double x_13606 = 0.0;
for (; ({ double t23578 = x_13606; (t23578 < a0_13566); }); (x_13606 = (x_13606 + 1.0))) {
(void)({ double t23580 = x_13606; ({ const Value t23579 = element(top2_13561, a0_13566); put(top2_13561, Value(t23580), t23579); t23579; }); });
} }
{ double x_13607 = (a1_13567 + 1.0);
for (; (x_13607 < W6_13554); (x_13607 = (x_13607 + 1.0))) {
(void)({ double t23583 = x_13607; ({ const Value t23582 = element(top2_13561, a1_13567); put(top2_13561, Value(t23583), t23582); t23582; }); });
} }
{
Value R3_13608 = Value(array());
{ double x_13609 = 0.0;
for (; (x_13609 < W6_13554); (x_13609 = (x_13609 + 1.0))) {
if (truthy(element(ledge_13564, x_13609))) {
{
double b_13610 = x_13609;
while (truthy(({ const bool t23585 = (b_13610 < W6_13554); !t23585 ? Value(t23585) : element(ledge_13564, b_13610); }))) {
(b_13610 = (b_13610 + 1.0));
}
if (truthy(({ const Value t23589 = lengthOf(R3_13608, SITE(15569)); !truthy(t23589) ? t23589 : Value((({ double t23588 = x_13609; (t23588 - num(element(({ const Value t23586 = R3_13608; ({ const Value t23587[] = {Value((-1.0))}; invoke(t23586, NM(6), SITE(15570), t23587, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_13550))); }))) {
(void)({ Value t23593 = ({ const Value t23590 = R3_13608; ({ const Value t23591[] = {Value((-1.0))}; invoke(t23590, NM(6), SITE(15571), t23591, uint32_t(1)); }); }); ({ const double t23592 = b_13610; put(t23593, Value(1.0), Value(t23592)); t23592; }); });
} else {
(void)({ const Value t23594 = R3_13608; ({ const Value t23595[] = {listed({Value(x_13609), Value(b_13610)})}; invoke(t23594, NM(5), SITE(15572), t23595, uint32_t(1)); }); });
}
(void)(x_13609 = b_13610);
}
}
} }
if (less(lengthOf(R3_13608, SITE(15573)), Value(1.0), 1)) {
{
Value main_13611 = ({ const Value t23596 = R3_13608; ({ const Value t23597[] = {Value(function(w1468, "", 2, {}, 2))}; invoke(t23596, NM(473), SITE(15574), t23597, uint32_t(1)); }); });
for (Walk t23598(R3_13608); t23598.next();) { Value r_13614 = t23598.now();
if (!equal(r_13614, main_13611)) {
{ Value x_13615 = element(r_13614, 0.0);
for (; ({ Value t23600 = x_13615; less(t23600, element(r_13614, 1.0), 0); }); (x_13615 = Value((num(x_13615) + 1.0)))) {
{
(void)({ const double t23601 = 0.0; put(ledge_13564, x_13615, Value(t23601)); t23601; });
(void)({ const double t23602 = (-1.0); put(S37_13563, x_13615, Value(t23602)); t23602; });
}
} }
}
}
}
}
}
Value g0_13568 = ({ const Value t23603 = ledge_13564; ({ const Value t23604[] = {Value(1.0)}; invoke(t23603, NM(328), SITE(15575), t23604, uint32_t(1)); }); }); Value g1_13569 = ({ const Value t23605 = ledge_13564; ({ const Value t23606[] = {Value(1.0)}; invoke(t23605, NM(1000), SITE(15576), t23606, uint32_t(1)); }); });
if (less(g0_13568, Value(0.0), 3)) {
{
{ Value x_13616 = g0_13568;
for (; less(x_13616, g1_13569, 2); (x_13616 = Value((num(x_13616) + 1.0)))) {
if (!truthy(element(ledge_13564, x_13616))) {
{
Value b_13617 = x_13616;
while (!truthy(element(ledge_13564, b_13617))) {
(b_13617 = Value((num(b_13617) + 1.0)));
}
{ Value e_13618 = x_13616;
for (; ({ Value t23609 = e_13618; less(t23609, b_13617, 0); }); (e_13618 = Value((num(e_13618) + 1.0)))) {
{
(void)({ Value t23617 = e_13618; ({ const Value t23616 = ({ Value t23615 = element(S37_13563, (num(x_13616) - 1.0)); add(t23615, Value(({ double t23614 = ({ double t23612 = ({ Value t23610 = element(S37_13563, b_13617); (num(t23610) - num(element(S37_13563, (num(x_13616) - 1.0)))); }); (t23612 * (({ Value t23611 = e_13618; (num(t23611) - num(x_13616)); }) + 1.0)); }); (t23614 / (({ Value t23613 = b_13617; (num(t23613) - num(x_13616)); }) + 1.0)); }))); }); put(S37_13563, t23617, t23616); t23616; }); });
(void)({ const double t23618 = 1.0; put(ledge_13564, e_13618, Value(t23618)); t23618; });
}
} }
}
}
} }
}
}
Value waist_13570 = ({ const Value t23619 = get(d_13547, NM(1001), SITE(15577)); truthy(t23619) ? t23619 : Value((num(get(d_13547, NM(401), SITE(15578))) * 0.62)); });
{ double x_13619 = 0.0;
for (; (x_13619 < W6_13554); (x_13619 = (x_13619 + 1.0))) {
if (less(element(S37_13563, x_13619), Value(0.0), 0)) {
{
Value g_13620 = (less(g0_13568, Value(0.0), 3) ? element(S37_13563, (less(Value(x_13619), g0_13568, 0) ? g0_13568 : g1_13569)) : waist_13570);
(void)({ double t23624 = x_13619; ({ const double t23623 = ({ Value t23622 = element(top2_13561, x_13619); Jmin(num(t23622), num((({ Value t23621 = element(top2_13561, x_13619); less(t23621, add(g_13620, Value(14.0)), 1); }) ? g_13620 : Value(Jmax(num(waist_13570), num(g_13620)))))); }); put(S37_13563, Value(t23624), Value(t23623)); t23623; }); });
}
}
} }
(void)({ const Value t23625[] = {S37_13563, Value(W6_13554), Value(Jround(((truthy(gloss_13551) ? 24.0 : 12.0) * s2_13550)))}; call(G.blur_1051, undefined, t23625, uint32_t(3)); });
(void)({ const Value t23626[] = {ledge_13564, Value(W6_13554), Value(Jround(((truthy(gloss_13551) ? 14.0 : 8.0) * s2_13550)))}; call(G.blur_1051, undefined, t23626, uint32_t(3)); });
Value roof4_13571 = ({ const Value t23627[] = {({ const Value t23628 = global(NM(485), SITE(15579)); ({ const Value t23629[] = {top2_13561}; invoke(t23628, NM(127), SITE(15580), t23629, uint32_t(1)); }); }), Value(W6_13554), Value(Jround((2.0 * s2_13550)))}; call(G.blur_1051, undefined, t23627, uint32_t(3)); }); Value lean5_13572 = ({ const Value t23630[] = {Value(W6_13554)}; construct(global(NM(485), SITE(15581)), t23630, uint32_t(1)); });
{ double x_13621 = 0.0;
for (; (x_13621 < W6_13554); (x_13621 = (x_13621 + 1.0))) {
{
double e_13622 = Jround((3.0 * s2_13550)); double a2_13623 = Jmax(0.0, (x_13621 - e_13622)); double b_13624 = Jmin((W6_13554 - 1.0), (x_13621 + e_13622));
(void)({ double t23634 = x_13621; ({ const double t23633 = (({ Value t23632 = element(roof4_13571, b_13624); (num(t23632) - num(element(roof4_13571, a2_13623))); }) / ((b_13624 - a2_13623) * cm_13556)); put(lean5_13572, Value(t23634), Value(t23633)); t23633; }); });
(void)({ double t23637 = x_13621; ({ const double t23636 = ({ Value t23635 = element(S37_13563, x_13621); Jmin(num(t23635), num(element(top2_13561, x_13621))); }); put(S37_13563, Value(t23637), Value(t23636)); t23636; }); });
}
} }
Value row7_13573 = ({ const Value t23638[] = {Value(W6_13554)}; construct(global(NM(485), SITE(15582)), t23638, uint32_t(1)); }); Value light4_13574 = ({ const Value t23639[] = {Value(W6_13554), Value(H5_13555)}; construct(global(NM(1002), SITE(15583)), t23639, uint32_t(2)); }); Value gleam_13575 = (truthy(({ const Value t23646 = gloss_13551; !truthy(t23646) ? t23646 : ({ Value t23642; t23642 = ({ const Value t23644 = ({ const Value t23643 = get(p_13548, NM(1003), SITE(15585)); if (t23643.none()) goto L23641; get(t23643, NM(1004), SITE(15586)); }); if (t23644.none()) goto L23641; ({ const Value t23645[] = {Value(function(w1469, "", 1, {}, 2))}; invoke(t23644, NM(8), SITE(15587), t23645, uint32_t(1)); }); }); L23641: t23642; }); })) ? ({ const Value t23640[] = {Value(W6_13554), Value(H5_13555)}; construct(global(NM(1002), SITE(15584)), t23640, uint32_t(2)); }) : null); Value shade8_13576 = ({ const Value t23647[] = {Value(W6_13554), Value(H5_13555)}; construct(global(NM(1002), SITE(15588)), t23647, uint32_t(2)); }); Value L2_13577 = get(light4_13574, NM(594), SITE(15589)); Value D9_13578 = get(shade8_13576, NM(594), SITE(15590)); double norm3_13579 = std::sin((48.0 * G.RAD3_1044)); Value wheels2_13580 = ({ const Value t23648 = get(d_13547, NM(552), SITE(15591)); ({ const Value t23649[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t23648, NM(41), SITE(15592), t23649, uint32_t(1)); }); }); Value e0_13581 = element(get(d_13547, NM(478), SITE(15593)), 0.0); Value e1_13582 = element(get(d_13547, NM(478), SITE(15594)), 1.0);
Value F6_13583 = ({ const Value t23650[] = {Value((W6_13554 * H5_13555))}; construct(global(NM(485), SITE(15595)), t23650, uint32_t(1)); }); Value Q_13584 = ({ const Value t23651[] = {Value((W6_13554 * H5_13555))}; construct(global(NM(485), SITE(15596)), t23651, uint32_t(1)); });
Value COS_13585 = ({ const Value t23652[] = {Value(W6_13554)}; construct(global(NM(397), SITE(15597)), t23652, uint32_t(1)); }); Value BACK6_13586 = ({ const Value t23653[] = {Value(W6_13554)}; construct(global(NM(397), SITE(15598)), t23653, uint32_t(1)); }); Value PIL_13587 = ({ const Value t23654[] = {Value(W6_13554)}; construct(global(NM(397), SITE(15599)), t23654, uint32_t(1)); }); Value TURN_13588 = ({ const Value t23655[] = {Value(W6_13554)}; construct(global(NM(397), SITE(15600)), t23655, uint32_t(1)); }); Value FLAT2_13589 = ({ const Value t23656[] = {Value(W6_13554)}; construct(global(NM(397), SITE(15601)), t23656, uint32_t(1)); }); Value NEAR3_13590 = ({ const Value t23657 = wheels2_13580; ({ const Value t23658[] = {Value(function(w1471, "", 1, {Value(x02_13552), Value(cm_13556), Value(W6_13554)}, 2))}; invoke(t23657, NM(41), SITE(15602), t23658, uint32_t(1)); }); });
{ double x_13629 = 0.0;
for (; (x_13629 < W6_13554); (x_13629 = (x_13629 + 1.0))) {
{
double xc_13630 = (x02_13552 + (x_13629 * cm_13556));
(void)({ double t23662 = x_13629; ({ const double t23661 = (1.0 / std::sqrt((1.0 + ({ Value t23660 = element(lean5_13572, x_13629); (num(t23660) * num(element(lean5_13572, x_13629))); })))); put(COS_13585, Value(t23662), Value(t23661)); t23661; }); });
(void)({ double t23664 = x_13629; ({ const double t23663 = Jmax(12.0, (num(element(S37_13563, x_13629)) - num(foot7_13549))); put(BACK6_13586, Value(t23664), Value(t23663)); t23663; }); });
(void)({ double t23670 = x_13629; ({ const double t23669 = ({ double t23668 = ({ Value t23665 = element(ledge_13564, x_13629); (num(t23665) * (1.0 - num(element(ledge_13564, x_13629)))); }); (t23668 * num(({ const Value t23666[] = {Value(4.0), Value(14.0), Value(({ Value t23667 = element(top2_13561, x_13629); (num(t23667) - num(element(S37_13563, x_13629))); }))}; call(G.soft2_1046, undefined, t23666, uint32_t(3)); }))); }); put(PIL_13587, Value(t23670), Value(t23669)); t23669; }); });
(void)({ double t23676 = x_13629; ({ const double t23675 = (less(g0_13568, Value(0.0), 3) ? ({ double t23674 = (1.0 - num(({ const Value t23671[] = {Value(0.1), Value(0.9), element(ledge_13564, x_13629)}; call(G.soft2_1046, undefined, t23671, uint32_t(3)); }))); (t23674 * num(({ const Value t23672[] = {Value(10.0), Value(30.0), Value(({ Value t23673 = element(top2_13561, x_13629); (num(t23673) - num(element(S37_13563, x_13629))); }))}; call(G.soft2_1046, undefined, t23672, uint32_t(3)); }))); }) : 0.0); put(FLAT2_13589, Value(t23676), Value(t23675)); t23675; }); });
(void)({ double t23681 = x_13629; ({ const double t23680 = (58.0 * ({ double t23679 = (1.0 - num(({ const Value t23677[] = {Value(0.0), Value(42.0), Value((num(e1_13582) - xc_13630))}; call(G.soft2_1046, undefined, t23677, uint32_t(3)); }))); (t23679 - (1.0 - num(({ const Value t23678[] = {Value(0.0), Value(34.0), Value((xc_13630 - num(e0_13581)))}; call(G.soft2_1046, undefined, t23678, uint32_t(3)); })))); })); put(TURN_13588, Value(t23681), Value(t23680)); t23680; }); });
}
} }
{ double y_13631 = 0.0;
for (; (y_13631 < H5_13555); (y_13631 = (y_13631 + 1.0))) {
{ double x_13632 = 0.0;
for (; (x_13632 < W6_13554); (x_13632 = (x_13632 + 1.0))) {
{
double yc_13633 = f1467(y_13631, high4_13553, cm_13556); Value T4_13634 = element(top2_13561, x_13632); Value sh2_13635 = element(S37_13563, x_13632); Value c2_13636 = element(COS_13585, x_13632);
Value f3_13637 = undefined;
if (less(Value(yc_13633), sh2_13635, 2)) {
{
Value u_13640 = ({ const Value t23684[] = {Value(({ double t23685 = (num(sh2_13635) - yc_13633); (t23685 / num(element(BACK6_13586, x_13632))); }))}; call(G.clamp6_1045, undefined, t23684, uint32_t(1)); });
(void)(f3_13637 = (less(u_13640, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_13640)) / 0.07))) : ({ const Value t23686[] = {u_13640}; call(G.side_1049, undefined, t23686, uint32_t(1)); })));
}
} else {
(void)(f3_13637 = Value(({ double t23690 = (30.0 - (12.0 * num(({ const Value t23687[] = {Value(0.0), Value(7.0), Value((yc_13633 - num(sh2_13635)))}; call(G.soft2_1046, undefined, t23687, uint32_t(3)); })))); (t23690 + (6.0 * num(({ const Value t23688[] = {Value(({ double t23689 = (yc_13633 - num(sh2_13635)); (t23689 / Jmax(10.0, (num(T4_13634) - num(sh2_13635)))); }))}; call(G.clamp6_1045, undefined, t23688, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT2_13589, x_13632))) {
{
double u_13641 = ({ double t23691 = (num(sh2_13635) - yc_13633); (t23691 / num(element(BACK6_13586, x_13632))); }); Value v_13642 = ((u_13641 > 0.17) ? ({ const Value t23692[] = {({ const Value t23693[] = {Value(u_13641)}; call(G.clamp6_1045, undefined, t23693, uint32_t(1)); })}; call(G.side_1049, undefined, t23692, uint32_t(1)); }) : Value(({ double t23697 = (12.0 + (5.0 * num(({ const Value t23694[] = {Value(0.0), Value(0.17), Value((0.17 - u_13641))}; call(G.soft2_1046, undefined, t23694, uint32_t(3)); })))); (t23697 + (5.0 * num(({ const Value t23695[] = {Value(({ double t23696 = (yc_13633 - num(sh2_13635)); (t23696 / Jmax(10.0, (num(T4_13634) - num(sh2_13635)))); }))}; call(G.clamp6_1045, undefined, t23695, uint32_t(1)); })))); })));
(void)(f3_13637 = ({ Value t23699 = f3_13637; add(t23699, Value(({ double t23698 = (num(v_13642) - num(f3_13637)); (t23698 * num(element(FLAT2_13589, x_13632))); }))); }));
}
}
if (truthy(element(PIL_13587, x_13632))) {
(void)(f3_13637 = Value(({ Value t23702 = f3_13637; (num(t23702) - ({ double t23701 = (({ double t23700 = (truthy(gloss_13551) ? 3.0 : 13.0); (t23700 * std::exp((-Jpow(((yc_13633 - num(sh2_13635)) / 9.0), 2.0)))); }) * 4.0); (t23701 * num(element(PIL_13587, x_13632))); })); })));
}
double deep4_13638 = (((num(T4_13634) - yc_13633) * num(c2_13636)) - 0.5);
if ((deep4_13638 < 130.0)) {
{
double near11_13643 = ((deep4_13638 > 0.0) ? std::exp(((-deep4_13638) / 3.4)) : 1.0);
(void)(f3_13637 = ({ Value t23704 = f3_13637; add(t23704, Value(((({ double t23703 = (74.0 * num(c2_13636)); (t23703 - num(f3_13637)); }) * near11_13643) * 0.85))); }));
}
}
Value turn4_13639 = element(TURN_13588, x_13632);
{ double i_13644 = 0.0;
for (; ({ double t23706 = i_13644; less(Value(t23706), lengthOf(wheels2_13580, SITE(15603)), 0); }); (i_13644 = (i_13644 + 1.0))) {
{
Value at11_13645 = element(NEAR3_13590, i_13644);
if ((({ double t23707 = x_13632; less(Value(t23707), element(at11_13645, 0.0), 0); }) || ({ double t23708 = x_13632; less(Value(t23708), element(at11_13645, 1.0), 3); }))) {
continue;
}
Value w_13646 = element(wheels2_13580, i_13644); Value wx_13647 = element(w_13646, 0.0); Value wy_13648 = element(w_13646, 1.0); Value r_13649 = element(w_13646, 2.0); double dx_13650 = ((x02_13552 + (x_13632 * cm_13556)) - num(wx_13647)); double dy_13651 = (yc_13633 - num(wy_13648)); double q2_13652 = (Jhypot(dx_13650, dy_13651) - num(r_13649));
if (((q2_13652 > 44.0) || (q2_13652 < (-6.0)))) {
continue;
}
double b_13653 = (6.0 * std::exp((-Jpow(((q2_13652 - 14.0) / 11.0), 2.0)))); Value l_13654 = ({ const Value t23709 = add(Value(q2_13652), r_13649); truthy(t23709) ? t23709 : Value(1.0); });
(void)(f3_13637 = ({ Value t23710 = f3_13637; add(t23710, Value(((b_13653 * dy_13651) / num(l_13654)))); }));
(void)(turn4_13639 = ({ Value t23711 = turn4_13639; add(t23711, Value((((0.8 * b_13653) * dx_13650) / num(l_13654)))); }));
}
} }
(void)({ double t23715 = ({ double t23713 = (y_13631 * W6_13554); (t23713 + x_13632); }); ({ const Value t23714 = ({ const Value t23712[] = {f3_13637, Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23712, uint32_t(3)); }); put(F6_13583, Value(t23715), t23714); t23714; }); });
(void)({ double t23718 = ({ double t23716 = (y_13631 * W6_13554); (t23716 + x_13632); }); ({ const Value t23717 = turn4_13639; put(Q_13584, Value(t23718), t23717); t23717; }); });
}
} }
} }
{ double y_13655 = 0.0;
for (; (y_13655 < H5_13555); (y_13655 = (y_13655 + 1.0))) {
for (Walk t23720(listed({F6_13583, Q_13584})); t23720.next();) { Value f3_13656 = t23720.now();
{
Value q2_13657 = ({ const Value t23721 = f3_13656; ({ const Value t23722[] = {Value((y_13655 * W6_13554)), Value(((y_13655 * W6_13554) + W6_13554))}; invoke(t23721, NM(250), SITE(15604), t23722, uint32_t(2)); }); });
(void)({ const Value t23723 = row7_13573; ({ const Value t23724[] = {q2_13657}; invoke(t23723, NM(150), SITE(15605), t23724, uint32_t(1)); }); });
(void)({ const Value t23725[] = {row7_13573, Value(W6_13554), Value(Jround(((truthy(gloss_13551) ? 6.0 : 2.0) * s2_13550)))}; call(G.blur_1051, undefined, t23725, uint32_t(3)); });
(void)({ const Value t23726 = q2_13657; ({ const Value t23727[] = {row7_13573}; invoke(t23726, NM(150), SITE(15606), t23727, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t23731 = gloss_13551; !truthy(t23731) ? t23731 : ({ Value t23729; t23729 = lengthOf(({ const Value t23730 = get(p_13548, NM(1003), SITE(15607)); if (t23730.none()) goto L23728; get(t23730, NM(1005), SITE(15608)); }), SITE(15609)); L23728: t23729; }); }))) {
{
Value E2_13658 = ({ Value t23732 = get(get(p_13548, NM(1003), SITE(15610)), NM(1005), SITE(15611)); f1444(t23732, get(d_13547, NM(552), SITE(15612)), W6_13554, H5_13555, s2_13550, x02_13552, high4_13553); });
{ double n3_13659 = 0.0;
for (; ({ double t23734 = n3_13659; less(Value(t23734), lengthOf(F6_13583, SITE(15613)), 0); }); (n3_13659 = (n3_13659 + 1.0))) {
(void)({ double t23738 = n3_13659; ({ const Value t23737 = ({ const Value t23735[] = {({ Value t23736 = element(F6_13583, n3_13659); add(t23736, element(E2_13658, n3_13659)); }), Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23735, uint32_t(3)); }); put(F6_13583, Value(t23738), t23737); t23737; }); });
} }
}
}
const Value t23744 = listOf((truthy(({ const Value t23743 = gloss_13551; !truthy(t23743) ? t23743 : ({ Value t23740; t23740 = ({ const Value t23742 = ({ const Value t23741 = get(p_13548, NM(1003), SITE(15616)); if (t23741.none()) goto L23739; get(t23741, NM(1004), SITE(15617)); }); if (t23742.none()) goto L23739; lengthOf(t23742, SITE(15618)); }); L23739: t23740; }); })) ? f1458(get(get(p_13548, NM(1003), SITE(15614)), NM(1004), SITE(15615)), W6_13554, H5_13555, s2_13550, x02_13552, high4_13553) : Value(array()))); Value CD_13591 = element(t23744, 0.0); Value CL_13592 = element(t23744, 1.0); Value CG2_13593 = element(t23744, 2.0); Value OWN10_13594 = element(t23744, 3.0);
{ double y_13660 = 0.0;
for (; (y_13660 < H5_13555); (y_13660 = (y_13660 + 1.0))) {
{ double x_13661 = 0.0;
for (; (x_13661 < W6_13554); (x_13661 = (x_13661 + 1.0))) {
{
double n3_13662 = (({ double t23747 = (y_13660 * W6_13554); (t23747 + x_13661); }) * 4.0); Value a2_13663 = element(M6_13558, (n3_13662 + 3.0));
if (!truthy(a2_13663)) {
continue;
}
Value f3_13664 = element(F6_13583, ({ double t23748 = (y_13660 * W6_13554); (t23748 + x_13661); })); Value turn4_13665 = element(Q_13584, ({ double t23749 = (y_13660 * W6_13554); (t23749 + x_13661); })); double yc_13666 = f1467(y_13660, high4_13553, cm_13556);
double up6_13667 = ({ double t23752 = (std::sin(({ Value t23751 = ({ const Value t23750[] = {add(f3_13664, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t23750, uint32_t(3)); }); (num(t23751) * G.RAD3_1044); })) / norm3_13579); (t23752 * (0.72 + (0.28 * std::cos((num(turn4_13665) * G.RAD3_1044))))); });
Value dark4_13668 = Value(((up6_13667 < 1.0) ? (1.0 - up6_13667) : 0.0)); double bright2_13669 = ({ double t23754 = (0.19 * num(({ const Value t23753[] = {Value(4.0), Value(62.0), f3_13664}; call(G.soft2_1046, undefined, t23753, uint32_t(3)); }))); (t23754 * (0.55 + (0.45 * std::cos((num(turn4_13665) * G.RAD3_1044))))); });
if (truthy(gloss_13551)) {
{
double coat3_13670 = ({ double t23758 = ({ double t23757 = (0.055 + (0.17 * num(({ const Value t23755[] = {Value(5.0), Value(14.0), f3_13664}; call(G.soft2_1046, undefined, t23755, uint32_t(3)); })))); (t23757 + (0.34 * Jpow(std::sin(({ double t23756 = Jmax(0.0, (num(f3_13664) - 3.0)); (t23756 * G.RAD3_1044); })), 2.0))); }); (t23758 + (0.1 * Jpow(std::sin((num(turn4_13665) * G.RAD3_1044)), 2.0))); }); Value seen2_13671 = ({ const Value t23759[] = {Value((2.0 * num(f3_13664)))}; call(G.round3_1050, undefined, t23759, uint32_t(1)); });
(void)(bright2_13669 = ({ double t23761 = (coat3_13670 * num(seen2_13671)); (t23761 + (0.1 * num(({ const Value t23760[] = {Value(20.0), Value(70.0), f3_13664}; call(G.soft2_1046, undefined, t23760, uint32_t(3)); })))); }));
(void)(dark4_13668 = Value(({ double t23765 = (num(dark4_13668) * 1.06); (t23765 + ({ double t23764 = (0.12 * (1.0 - num(({ const Value t23762[] = {Value(0.03), Value(0.3), seen2_13671}; call(G.soft2_1046, undefined, t23762, uint32_t(3)); })))); (t23764 * num(({ const Value t23763[] = {Value((-24.0)), Value((-4.0)), f3_13664}; call(G.soft2_1046, undefined, t23763, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_13668 = ({ const Value t23766[] = {Value(({ double t23767 = (num(dark4_13668) * 0.98); (t23767 + (0.4 * std::exp(((-Jmax(0.0, (yc_13666 - num(foot7_13549)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp6_1045, undefined, t23766, uint32_t(3)); }));
if (truthy(OWN10_13594)) {
{
(void)(dark4_13668 = Value(({ Value t23768 = dark4_13668; (num(t23768) * num(element(OWN10_13594, 0.0))); })));
(void)(bright2_13669 = ({ double t23769 = bright2_13669; (t23769 * num(element(OWN10_13594, 1.0))); }));
}
}
if (truthy(CD_13591)) {
{
Value h4_13672 = element(CD_13591, ({ double t23770 = (y_13660 * W6_13554); (t23770 + x_13661); })); Value l_13673 = element(CL_13592, ({ double t23771 = (y_13660 * W6_13554); (t23771 + x_13661); }));
(void)(bright2_13669 = ({ double t23773 = ({ double t23772 = bright2_13669; (t23772 * (1.0 - num(h4_13672))); }); (t23773 + (((1.0 - bright2_13669) * num(l_13673)) * 0.5)); }));
(void)(dark4_13668 = Value(({ Value t23775 = ({ Value t23774 = dark4_13668; add(t23774, Value(((1.0 - num(dark4_13668)) * num(h4_13672)))); }); (num(t23775) * (1.0 - Jmin(1.0, (num(l_13673) * 1.7)))); })));
(void)(dark4_13668 = Value(Jmin(num(dark4_13668), 0.95)));
}
}
(void)({ const double t23778 = ({ const double t23777 = ({ const double t23776 = 255.0; put(L2_13577, Value((n3_13662 + 2.0)), Value(t23776)); t23776; }); put(L2_13577, Value((n3_13662 + 1.0)), Value(t23777)); t23777; }); put(L2_13577, Value(n3_13662), Value(t23778)); t23778; });
(void)({ const double t23780 = (num(a2_13663) * num(({ const Value t23779[] = {Value(bright2_13669), Value(0.0), Value(0.75)}; call(G.clamp6_1045, undefined, t23779, uint32_t(3)); }))); put(L2_13577, Value((n3_13662 + 3.0)), Value(t23780)); t23780; });
(void)({ const double t23781 = 3.0; put(D9_13578, Value(n3_13662), Value(t23781)); t23781; });
(void)({ const double t23782 = 5.0; put(D9_13578, Value((n3_13662 + 1.0)), Value(t23782)); t23782; });
(void)({ const double t23783 = 8.0; put(D9_13578, Value((n3_13662 + 2.0)), Value(t23783)); t23783; });
(void)({ const double t23784 = (num(a2_13663) * num(dark4_13668)); put(D9_13578, Value((n3_13662 + 3.0)), Value(t23784)); t23784; });
if (truthy(CG2_13593)) {
{
Value G15_13674 = get(gleam_13575, NM(594), SITE(15619));
(void)({ const double t23785 = 255.0; put(G15_13674, Value(n3_13662), Value(t23785)); t23785; });
(void)({ const double t23787 = ({ const double t23786 = 238.0; put(G15_13674, Value((n3_13662 + 2.0)), Value(t23786)); t23786; }); put(G15_13674, Value((n3_13662 + 1.0)), Value(t23787)); t23787; });
(void)({ const double t23789 = (num(a2_13663) * num(element(CG2_13593, ({ double t23788 = (y_13660 * W6_13554); (t23788 + x_13661); })))); put(G15_13674, Value((n3_13662 + 3.0)), Value(t23789)); t23789; });
}
}
}
} }
} }

(G.made3_1056 = (G.made3_1056 + 1.0));
return made(SHAPE(278), {f1472(light4_13574, W6_13554, H5_13555), f1472(shade8_13576, W6_13554, H5_13555), ({ const Value t23790 = gleam_13575; !truthy(t23790) ? t23790 : f1472(gleam_13575, W6_13554, H5_13555); }), Value(x02_13552), high4_13553, Value((W6_13554 * cm_13556)), Value((H5_13555 * cm_13556))});
}
// bow 40693
Value f1494(Value p_13869, Value a2_13870, Value b_13871) { 
double t_13872 = (4.0 * std::atan(num(get(b_13871, NM(169), SITE(15918))))); double d_13873 = ({ double t24259 = ({ Value t24257 = get(b_13871, NM(0), SITE(15919)); (num(t24257) - num(get(a2_13870, NM(0), SITE(15920)))); }); Jhypot(t24259, ({ Value t24258 = get(b_13871, NM(33), SITE(15921)); (num(t24258) - num(get(a2_13870, NM(33), SITE(15922)))); })); }); double R3_13874 = ((d_13873 / 2.0) / std::sin((t_13872 / 2.0))); double h4_13875 = ((({ double t24262 = ({ Value t24260 = get(b_13871, NM(33), SITE(15923)); (num(t24260) - num(get(a2_13870, NM(33), SITE(15924)))); }); std::atan2(t24262, ({ Value t24261 = get(b_13871, NM(0), SITE(15925)); (num(t24261) - num(get(a2_13870, NM(0), SITE(15926)))); })); }) + (M_PI / 2.0)) - (t_13872 / 2.0)); Value x_13876 = add(get(a2_13870, NM(0), SITE(15927)), Value((R3_13874 * std::cos(h4_13875)))); Value y_13877 = add(get(a2_13870, NM(33), SITE(15928)), Value((R3_13874 * std::sin(h4_13875)))); double s2_13878 = ({ double t24263 = (num(get(a2_13870, NM(33), SITE(15929))) - num(y_13877)); std::atan2(t24263, (num(get(a2_13870, NM(0), SITE(15930))) - num(x_13876))); });
(void)({ const Value t24264 = p_13869; ({ const Value t24265[] = {x_13876, y_13877, Value(std::fabs(R3_13874)), Value(s2_13878), Value((s2_13878 + t_13872)), Value((t_13872 < 0.0))}; invoke(t24264, NM(146), SITE(15931), t24265, uint32_t(6)); }); });
return undefined;
}
// lineTo 40911
Value w1521(const Call& c) { (void)c;   const Value o_14091 = c.fn->held_()[0]; const double c2_14086 = num(c.fn->held_()[1]); const double d_14087 = num(c.fn->held_()[2]);  Value x_14095 = c[0]; Value y_14096 = c[1]; 
return ({ const Value t24674 = o_14091; ({ Arr* t24675 = array(1); spread(t24675, f1519(x_14095, y_14096, c2_14086, d_14087)); const Value t24675r = invoke(t24674, NM(138), SITE(16195), t24675->a, uint32_t(t24675->n)); keep(t24675); t24675r; }); });
}
// function 44017
Value w1751(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15455 = c.fn->held_()[0];  Value i_15463 = c[0]; 
return ({ const Value t27792[] = {element(get(R3_15455, NM(1121), SITE(18398)), i_15463)}; call(G.farOf_43, undefined, t27792, uint32_t(1)); });
}
// tiles 44206
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1189)) {
co_return undefined;
}
Value f3_15594 = ({ const Value t28009 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28010[] = {Value(function(w1764, "", 1, {}, 2))}; invoke(t28009, NM(41), SITE(18571), t28010, uint32_t(1)); }); }); Value g_15595 = ({ const Value t28011 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28012[] = {Value(function(w1765, "", 1, {}, 2))}; invoke(t28011, NM(41), SITE(18572), t28012, uint32_t(1)); }); }); Value a2_15596 = ({ const Value t28013[] = {Value(({ double t28014 = G.N2_1184; (t28014 * G.N2_1184); }))}; construct(global(NM(485), SITE(18573)), t28013, uint32_t(1)); }); Value b_15597 = ({ const Value t28015[] = {Value(({ double t28016 = G.N2_1184; (t28016 * G.N2_1184); }))}; construct(global(NM(485), SITE(18574)), t28015, uint32_t(1)); });
{ double y_15600 = 0.0;
for (; ({ double t28018 = y_15600; (t28018 < G.N2_1184); }); (y_15600 = (y_15600 + 1.0))) {
{
{ double x_15601 = 0.0;
for (; ({ double t28020 = x_15601; (t28020 < G.N2_1184); }); (x_15601 = (x_15601 + 1.0))) {
{
double u_15602 = ({ double t28021 = x_15601; (t28021 / G.N2_1184); }); double v_15603 = ({ double t28022 = y_15600; (t28022 / G.N2_1184); }); double i_15604 = ({ double t28024 = ({ double t28023 = y_15600; (t28023 * G.N2_1184); }); (t28024 + x_15601); });
double s2_15605 = 0.0; double k_15606 = 1.0;
for (Walk t28025(f3_15594); t28025.next();) { Value q2_15607 = t28025.now();
{
(void)(s2_15605 = ({ double t28028 = s2_15605; (t28028 + ({ double t28027 = k_15606; (t28027 * num(({ const Value t28026[] = {Value(u_15602), Value(v_15603)}; call(q2_15607, undefined, t28026, uint32_t(2)); }))); })); }));
(void)(k_15606 = (k_15606 * 0.54));
}
}
(void)({ const double t28029 = (s2_15605 * 1.25); put(a2_15596, Value(i_15604), Value(t28029)); t28029; });
(void)({ const Value t28042 = ({ const Value t28030[] = {Value((1.0 - (({ double t28041 = ({ double t28037 = (0.56 * num(({ const Value t28031 = g_15595; const Value t28032 = element(t28031, Value(0.0)); ({ const Value t28033[] = {Value(u_15602), Value(v_15603)}; call(t28032, t28031, t28033, uint32_t(2)); }); }))); (t28037 + (0.29 * num(({ const Value t28034 = g_15595; const Value t28035 = element(t28034, Value(1.0)); ({ const Value t28036[] = {Value(u_15602), Value(v_15603)}; call(t28035, t28034, t28036, uint32_t(2)); }); })))); }); (t28041 + (0.15 * num(({ const Value t28038 = g_15595; const Value t28039 = element(t28038, Value(2.0)); ({ const Value t28040[] = {Value(u_15602), Value(v_15603)}; call(t28039, t28038, t28040, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t28030, uint32_t(1)); }); put(b_15597, Value(i_15604), t28042); t28042; });
}
} }
if (({ double t28043 = y_15600; (t28043 == (G.N2_1184 - 1.0)); })) {
{
(void)(G.F3_1188 = a2_15596);
(void)(G.G4_1189 = b_15597);
}
}
(void)(co_await Rest{Value(G.N2_1184)});
}
} }
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mul 48783
Value f1845(Value k_16823, double s2_16824, double b__16697, Value bare6_16696) { 
return listed({Value(({ double t30205 = ((b__16697 * s2_16824) * num(element(bare6_16696, 0.0))); (t30205 * num(element(k_16823, 0.0))); })), Value(({ double t30206 = ((b__16697 * s2_16824) * num(element(bare6_16696, 1.0))); (t30206 * num(element(k_16823, 1.0))); })), Value(({ double t30207 = ((b__16697 * s2_16824) * num(element(bare6_16696, 2.0))); (t30207 * num(element(k_16823, 2.0))); }))});
}
// glint 49211
Value f1864(Value K_17058, Value x_17059, double y_17060, double m3_17061, Value a2_17062) { 
const Value t30537 = K_17058; needObject(t30537); Value c2_17063 = get(t30537, NM(99), SITE(19723)); Value css11_17064 = get(t30537, NM(188), SITE(19724)); Value LAMP6_17065 = get(t30537, NM(1293), SITE(19725)); Value WHITE30_17066 = get(t30537, NM(992), SITE(19726)); double dim6_17067 = (1.0 - (0.6 * num(({ const Value t30538 = get(K_17058, NM(1294), SITE(19727)); truthy(t30538) ? t30538 : Value(0.0); })))); double r_17068 = ((1.5 * m3_17061) * (0.6 + (0.4 * dim6_17067))); Value g_17069 = ({ const Value t30539 = c2_17063; ({ const Value t30540[] = {x_17059, Value(y_17060), Value(0.0), x_17059, Value(y_17060), Value(r_17068)}; invoke(t30539, NM(236), SITE(19728), t30540, uint32_t(6)); }); });
(void)({ const Value t30541 = g_17069; ({ const Value t30542[] = {Value(0.0), ({ const Value t30543[] = {WHITE30_17066, Value((0.95 * num(a2_17062)))}; call(css11_17064, undefined, t30543, uint32_t(2)); })}; invoke(t30541, NM(226), SITE(19729), t30542, uint32_t(2)); }); });
(void)({ const Value t30544 = g_17069; ({ const Value t30545[] = {Value(0.14), ({ const Value t30546[] = {LAMP6_17065, Value(((0.6 * num(a2_17062)) * dim6_17067))}; call(css11_17064, undefined, t30546, uint32_t(2)); })}; invoke(t30544, NM(226), SITE(19730), t30545, uint32_t(2)); }); });
(void)({ const Value t30547 = g_17069; ({ const Value t30548[] = {Value(0.5), ({ const Value t30549[] = {LAMP6_17065, Value(((0.12 * num(a2_17062)) * dim6_17067))}; call(css11_17064, undefined, t30549, uint32_t(2)); })}; invoke(t30547, NM(226), SITE(19731), t30548, uint32_t(2)); }); });
(void)({ const Value t30550 = g_17069; ({ const Value t30551[] = {Value(1.0), ({ const Value t30552[] = {LAMP6_17065, Value(0.0)}; call(css11_17064, undefined, t30552, uint32_t(2)); })}; invoke(t30550, NM(226), SITE(19732), t30551, uint32_t(2)); }); });
(void)({ const Value t30553 = g_17069; set(c2_17063, NM(49), t30553, SITE(19733)); t30553; });
(void)({ const Value t30554 = c2_17063; ({ const Value t30555[] = {Value((num(x_17059) - r_17068)), Value((y_17060 - r_17068)), Value((2.0 * r_17068)), Value((2.0 * r_17068))}; invoke(t30554, NM(235), SITE(19734), t30555, uint32_t(4)); }); });
return undefined;
}
// tailGlow 49220
Value f1865(Value K_17070, double x_17071, double y_17072, double m3_17073, Value a2_17074, Value wet6_17075) { if (missing(wet6_17075)) wet6_17075 = Value(0.0); 
const Value t30556 = K_17070; needObject(t30556); Value c2_17076 = get(t30556, NM(99), SITE(19735)); Value css11_17077 = get(t30556, NM(188), SITE(19736)); Value RED18_17078 = get(t30556, NM(1295), SITE(19737)); Value glare_17079 = get(t30556, NM(1294), SITE(19738)); double A3_17080 = (num(a2_17074) * (0.1 + (0.34 * num(glare_17079)))); double R3_17081 = ((2.6 + (2.2 * num(wet6_17075))) * m3_17073);
(void)({ const Value t30557 = c2_17076; invoke(t30557, NM(54), SITE(19739), nullptr, uint32_t(0)); });
(void)({ const Value t30558 = c2_17076; ({ const Value t30559[] = {Value((x_17071 - (0.35 * R3_17081))), Value((y_17072 + (0.05 * m3_17073)))}; invoke(t30558, NM(153), SITE(19740), t30559, uint32_t(2)); }); });
(void)({ const Value t30560 = c2_17076; ({ const Value t30561[] = {Value(1.0), Value(0.2)}; invoke(t30560, NM(128), SITE(19741), t30561, uint32_t(2)); }); });
Value g_17082 = ({ const Value t30562 = c2_17076; ({ const Value t30563[] = {Value((0.3 * R3_17081)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17081)}; invoke(t30562, NM(236), SITE(19742), t30563, uint32_t(6)); }); });
(void)({ const Value t30564 = g_17082; ({ const Value t30565[] = {Value(0.0), ({ const Value t30566[] = {RED18_17078, Value(A3_17080)}; call(css11_17077, undefined, t30566, uint32_t(2)); })}; invoke(t30564, NM(226), SITE(19743), t30565, uint32_t(2)); }); });
(void)({ const Value t30567 = g_17082; ({ const Value t30568[] = {Value(0.4), ({ const Value t30569[] = {RED18_17078, Value((A3_17080 * 0.38))}; call(css11_17077, undefined, t30569, uint32_t(2)); })}; invoke(t30567, NM(226), SITE(19744), t30568, uint32_t(2)); }); });
(void)({ const Value t30570 = g_17082; ({ const Value t30571[] = {Value(1.0), ({ const Value t30572[] = {RED18_17078, Value(0.0)}; call(css11_17077, undefined, t30572, uint32_t(2)); })}; invoke(t30570, NM(226), SITE(19745), t30571, uint32_t(2)); }); });
(void)({ const Value t30573 = g_17082; set(c2_17076, NM(49), t30573, SITE(19746)); t30573; });
(void)({ const Value t30574 = c2_17076; invoke(t30574, NM(132), SITE(19747), nullptr, uint32_t(0)); });
(void)({ const Value t30575 = c2_17076; ({ const Value t30576[] = {Value(0.0), Value(0.0), Value(R3_17081), Value(0.0), Value(7.0)}; invoke(t30575, NM(146), SITE(19748), t30576, uint32_t(5)); }); });
(void)({ const Value t30577 = c2_17076; invoke(t30577, NM(134), SITE(19749), nullptr, uint32_t(0)); });
(void)({ const Value t30578 = c2_17076; invoke(t30578, NM(61), SITE(19750), nullptr, uint32_t(0)); });
(void)({ Value t30579 = made(SHAPE(330), {c2_17076, css11_17077, Value((0.16 + (0.84 * num(get(K_17070, NM(968), SITE(19751))))))}); double t30580 = ((1.2 + (1.6 * num(get(K_17070, NM(968), SITE(19752))))) * m3_17073); f1862(t30579, Value(x_17071), (y_17072 - (0.7 * m3_17073)), t30580, RED18_17078, (num(a2_17074) * (0.35 + (0.6 * num(glare_17079))))); });
return undefined;
}
// along3 52264
Value f2004(Value a2_18445, Value b_18446, Value d_18447) { 
Value l_18448 = listed({a2_18445});
{ double i_18449 = (std::floor((num(a2_18445) / num(d_18447))) + 1.0);
for (; ({ double t34938 = (i_18449 * num(d_18447)); (t34938 < (num(b_18446) - 0.01)); }); (i_18449 = (i_18449 + 1.0))) {
if (({ double t34939 = (i_18449 * num(d_18447)); less(Value(t34939), add(a2_18445, Value(0.01)), 1); })) {
(void)({ const Value t34940 = l_18448; ({ const Value t34941[] = {Value((i_18449 * num(d_18447)))}; invoke(t34940, NM(5), SITE(22499), t34941, uint32_t(1)); }); });
}
} }
(void)({ const Value t34942 = l_18448; ({ const Value t34943[] = {b_18446}; invoke(t34942, NM(5), SITE(22500), t34943, uint32_t(1)); }); });
return l_18448;
}
Value w2004(const Call& c) { (void)c;  return Value(f2004(c[0], c[1], c[2])); }
// function 52743
Value w2040(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18649 = c[0]; Value i_18650 = c[1]; 
return ({ const Value t35546 = c2_17118->v; const Value t35547 = element(t35546, (truthy(i_18650) ? TX(87) : TX(88))); ({ Arr* t35548 = array(1); spread(t35548, p_18649); const Value t35548r = call(t35547, t35546, t35548->a, uint32_t(t35548->n)); keep(t35548); t35548r; }); });
}
// self2 53250
Value f2082(Box* lamps3_17184, Box* highK_17182, Box* here3_17142, Box* own8_17126, Box* len_17137, Box* PX_17150, Box* zMe_17349, Value world_17120, Box* PY_17151, Box* lampK_17181, Box* thick_17188, Box* glare_17186, Box* L2_17171, Box* me_17350, Box* c2_17118, Box* myX_17362, Box* carY_17361, Box* vel_17127, Box* stopK_17183, Box* WX_17172, Value st4_17121, Box* T4_17347, Box* v_17128, Box* pitch_17363, Box* out7_17348, Box* time_17133, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* bore_17178, Box* SOFT7_17174, Box* onGround_17177, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Box* land_17136, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* sky2_17153, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218, Box* eye3_17143) { Globals& G = *now_; 
if (truthy(lamps3_17184->v)) {
{
double reach5_18917 = ({ Value t36261 = ({ const Value t36260[] = {Value(75.0), Value(120.0), highK_17182->v}; call(G.mix_26, undefined, t36260, uint32_t(3)); }); Jmin(num(t36261), (14.0 + (0.9 * num(get(here3_17142->v, NM(157), SITE(23299)))))); }); Value X_18918 = add(own8_17126->v, Value((num(len_17137->v) * 0.46))); Value fx2_18919 = f2094(X_18918, zMe_17349->v, carX_17145, s2_17141, f3_17139, dz_17131); Value X3_18920 = add(X_18918, Value(20.0)); Value H02_18921 = ({ const Value t36262 = world_17120; ({ const Value t36263[] = {X_18918}; invoke(t36262, NM(338), SITE(23300), t36263, uint32_t(1)); }); });
double air__18923 = ({ double t36273 = ({ double t36266 = ({ double t36264 = (Jmax(num(lampK_17181->v), num(highK_17182->v)) * (1.0 + (0.6 * num(highK_17182->v)))); (t36264 * (0.03 + (0.42 * num(thick_17188->v)))); }); (t36266 * num(({ const Value t36265[] = {Value(0.3), Value(1.0), glare_17186->v}; call(G.mix_26, undefined, t36265, uint32_t(3)); }))); }); (t36273 * (truthy(({ const Value t36272 = get(L2_17171->v, NM(1314), SITE(23301)); !truthy(t36272) ? t36272 : Value(!truthy(({ Value t36268; t36268 = ({ const Value t36269 = get(world_17120, NM(62), SITE(23302)); const Value t36270 = get(t36269, NM(853), SITE(23303)); if (t36270.none()) goto L36267; ({ const Value t36271[] = {world_17120, X_18918}; call(t36270, t36269, t36271, uint32_t(2)); }); }); L36267: t36268; }))); })) ? 0.0 : 1.0)); }); double hi_18924 = ((num(({ const Value t36274[] = {Value(1.7), Value(3.6), highK_17182->v}; call(G.mix_26, undefined, t36274, uint32_t(3)); })) * reach5_18917) / 75.0); double y02_18925 = f2095(add(H02_18921, Value(0.66)), zMe_17349->v, yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ double t36275 = (reach5_18917 * num(me_17350->v)); double t36276 = (hi_18924 * num(me_17350->v)); f2081(fx2_18919, y02_18925, Value(1.0), t36275, t36276, (f2083(num(zMe_17349->v), PY_17151, world_17120, X3_18920, H02_18921, PX_17150, X_18918, yh_17147, H0_17144, f3_17139, dz_17131, carX_17145, s2_17141) - std::atan(((hi_18924 - 0.9) / (reach5_18917 / 2.0)))), (air__18923 * 1.5), undefined, c2_17118); });
}
}

(void)f2060(myX_17362->v, num(carY_17361->v), (num(len_17137->v) * num(me_17350->v)), zMe_17349->v, undefined, f3_17139, dz_17131, world_17120, L2_17171, bore_17178, SOFT7_17174, onGround_17177, s2_17141, carX_17145, PX_17150, PY_17151, c2_17118, yh_17147, H0_17144);
(void)({ Value t36278; t36278 = ({ const Value t36279 = get(world_17120, NM(62), SITE(23304)); const Value t36280 = get(t36279, NM(1427), SITE(23305)); if (t36280.none()) goto L36277; ({ const Value t36281[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), made(SHAPE(389), {own8_17126->v, vel_17127->v, Value(1.0), len_17137->v, Value(true)}), myX_17362->v, carY_17361->v, me_17350->v, zMe_17349->v}; call(t36280, t36279, t36281, uint32_t(6)); }); }); L36277: t36278; });
if (truthy(lamps3_17184->v)) {
(void)({ Value t36282 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t36283 = add(myX_17362->v, Value(((num(len_17137->v) * 0.47) * num(me_17350->v)))); double t36284 = (num(carY_17361->v) - (0.66 * num(me_17350->v))); double t36285 = (4.0 * num(me_17350->v)); Value t36286 = G.LAMP_1388; f1862(t36282, t36283, t36284, t36285, t36286, ((0.7 * Jmax(num(lampK_17181->v), num(highK_17182->v))) * (0.2 + (0.8 * num(glare_17186->v))))); });
}
if (less(stopK_17183->v, Value(0.01), 1)) {
(void)({ Value t36287 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); double t36288 = (num(myX_17362->v) - ((num(len_17137->v) * 0.485) * num(me_17350->v))); f1865(t36287, t36288, num(carY_17361->v), num(me_17350->v), stopK_17183->v, get(here3_17142->v, NM(463), SITE(23306))); });
}
(void)({ Value t36290; t36290 = ({ const Value t36291 = WX_17172->v; if (t36291.none()) goto L36289; ({ const Value t36292[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), myX_17362->v, carY_17361->v, me_17350->v, len_17137->v}; invoke(t36291, NM(1430), SITE(23307), t36292, uint32_t(5)); }); }); L36289: t36290; });
if (truthy(get(st4_17121, NM(898), SITE(23308)))) {
{
(void)({ const Value t36293 = c2_17118->v; invoke(t36293, NM(54), SITE(23309), nullptr, uint32_t(0)); });
(void)f2064(Value(1.0), Value((num(get(T4_17347->v, NM(1431), SITE(23310))) * 3.7)), v_17128->v, myX_17362->v, num(carY_17361->v), undefined, c2_17118, eye3_17143);
(void)({ const Value t36294[] = {Value(function(w2085, "", 0, {st4_17121, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(myX_17362), 0), Value(reinterpret_cast<uint64_t>(carY_17361), 0), Value(reinterpret_cast<uint64_t>(me_17350), 0), Value(reinterpret_cast<uint64_t>(pitch_17363), 0)}, 2))}; call(G.plain_308, undefined, t36294, uint32_t(1)); });
(void)({ const Value t36295 = c2_17118->v; invoke(t36295, NM(61), SITE(23311), nullptr, uint32_t(0)); });
}
}
if (less(highK_17182->v, Value(0.01), 1)) {
(void)({ Value t36296 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t36297 = add(myX_17362->v, Value(((num(len_17137->v) * 0.475) * num(me_17350->v)))); f1864(t36296, t36297, (num(carY_17361->v) - (0.66 * num(me_17350->v))), num(me_17350->v), highK_17182->v); });
}
if (truthy(({ const Value t36301 = ({ const bool t36300 = !equal(get(st4_17121, NM(1366), SITE(23312)), Value(false)); !t36300 ? Value(t36300) : ({ const Value t36299 = ({ const Value t36298 = get(st4_17121, NM(804), SITE(23313)); truthy(t36298) ? t36298 : Value(((!truthy(get(st4_17121, NM(820), SITE(23314))) && less(out7_17348->v, Value((-0.6)), 0)) && less(v_17128->v, Value(8.0), 0))); }); truthy(t36299) ? t36299 : Value(((std::fabs((num(get(T4_17347->v, NM(1432), SITE(23315))) - num(out7_17348->v))) > 0.12) && less(v_17128->v, Value(1.0), 1))); }); }); !truthy(t36301) ? t36301 : Value((Jmod(num(time_17133->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t36302 = c2_17118->v; invoke(t36302, NM(54), SITE(23316), nullptr, uint32_t(0)); });
(void)({ const Value t36303 = c2_17118->v; ({ const Value t36304[] = {myX_17362->v, carY_17361->v}; invoke(t36303, NM(153), SITE(23317), t36304, uint32_t(2)); }); });
(void)({ const Value t36305 = c2_17118->v; ({ const Value t36306[] = {Value((-num(pitch_17363->v)))}; invoke(t36305, NM(526), SITE(23318), t36306, uint32_t(1)); }); });
(void)({ Value t36309 = c2_17118->v; ({ const Value t36308 = ({ const Value t36307[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1312, undefined, t36307, uint32_t(1)); }); set(t36309, NM(49), t36308, SITE(23319)); t36308; }); });
(void)({ const Value t36310 = c2_17118->v; ({ const Value t36311[] = {Value((((-num(len_17137->v)) * 0.485) * num(me_17350->v))), Value(((-0.72) * num(me_17350->v))), Value(2.2), Value(2.0)}; invoke(t36310, NM(235), SITE(23320), t36311, uint32_t(4)); }); });
(void)({ const Value t36312 = c2_17118->v; ({ const Value t36313[] = {Value(((num(len_17137->v) * 0.47) * num(me_17350->v))), Value(((-0.66) * num(me_17350->v))), Value(2.2), Value(2.0)}; invoke(t36312, NM(235), SITE(23321), t36313, uint32_t(4)); }); });
(void)({ const Value t36314 = c2_17118->v; invoke(t36314, NM(61), SITE(23322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2082(const Call& c) { (void)c; Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17182 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17349 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17120 = c.fn->held_()[7]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17350 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17362 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17361 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17183 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_17121 = c.fn->held_()[20]; Box* T4_17347 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* pitch_17363 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* out7_17348 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bore_17178 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* onGround_17177 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[41].b); const Value box10_17119 = c.fn->held_()[42]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* eye3_17143 = reinterpret_cast<Box*>(c.fn->held_()[92].b); return Value(f2082(lamps3_17184, highK_17182, here3_17142, own8_17126, len_17137, PX_17150, zMe_17349, world_17120, PY_17151, lampK_17181, thick_17188, glare_17186, L2_17171, me_17350, c2_17118, myX_17362, carY_17361, vel_17127, stopK_17183, WX_17172, st4_17121, T4_17347, v_17128, pitch_17363, out7_17348, time_17133, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, bore_17178, SOFT7_17174, onGround_17177, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, land_17136, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, sky2_17153, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218, eye3_17143)); }
// span6 53332
Value f2088(double z2_18959, Box* s2_17141, Box* carX_17145, Value box10_17119, Box* dz_17131, Box* f3_17139, Box* right_17149) { 
return listed({Value(((num(s2_17141->v) - (({ double t36662 = (num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(23503)))); (t36662 * num(add(Value(z2_18959), dz_17131->v))); }) / num(f3_17139->v))) - 1.0)), add(add(s2_17141->v, Value((({ double t36663 = (num(right_17149->v) - num(carX_17145->v)); (t36663 * num(add(Value(z2_18959), dz_17131->v))); }) / num(f3_17139->v)))), Value(1.0))});
}
// time 49925
Value w2121(const Call& c) { (void)c;   Box* moves_19136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19136->v = Value(true));
return time_17133->v;
}
// laneZ3 53080
Value f2188(Value o_19470, Value world_17120) { 
return ({ const Value t37083 = world_17120; ({ const Value t37084[] = {get(o_19470, NM(81), SITE(23750)), get(o_19470, NM(6), SITE(23751)), get(o_19470, NM(85), SITE(23752))}; invoke(t37083, NM(74), SITE(23753), t37084, uint32_t(3)); }); });
}
Value w2188(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; return Value(f2188(c[0], world_17120)); }
// granite 58600
Value f2324(Value K_20389, Value n3_20390, Value z_20391, Value i0_20392, Value N8_20393, Value x02_20394, Value dx_20395) { Globals& G = *now_; 
const Value t38993 = K_20389; needObject(t38993); Value c2_20396 = get(t38993, NM(99), SITE(25048)); Value css11_20397 = get(t38993, NM(188), SITE(25049)); Value mixc12_20398 = get(t38993, NM(189), SITE(25050)); Value L2_20399 = get(t38993, NM(190), SITE(25051)); Value sd_20400 = get(get(K_20389, NM(90), SITE(25052)), NM(72), SITE(25053)); double G14_20401 = (num(z_20391) * 0.34); double m3_20402 = ({ Value t38994 = get(K_20389, NM(154), SITE(25054)); (num(t38994) / num(add(z_20391, get(K_20389, NM(249), SITE(25055))))); }); Value on13_20403 = ({ const Value t38995[] = {K_20389, TX(1759)}; call(G.share_1632, undefined, t38995, uint32_t(2)); }); double a2_20404 = (std::floor(((num(i0_20392) * num(dx_20395)) / G14_20401)) - 1.0); double b_20405 = (std::ceil(((num(add(i0_20392, N8_20393)) * num(dx_20395)) / G14_20401)) + 1.0); Value base9_20406 = ({ const Value t38996 = K_20389; ({ const Value t38997[] = {z_20391, ({ const Value t38998 = K_20389; ({ const Value t38999[] = {({ const Value t39000 = L2_20399; ({ const Value t39001[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t39000, NM(229), SITE(25056), t39001, uint32_t(1)); }); }), Value(0.5)}; invoke(t38998, NM(245), SITE(25057), t38999, uint32_t(2)); }); })}; invoke(t38996, NM(248), SITE(25058), t38997, uint32_t(2)); }); }); Value dark4_20407 = ({ const Value t39002[] = {base9_20406, get(L2_20399, NM(62), SITE(25059)), Value(0.45)}; call(mixc12_20398, undefined, t39002, uint32_t(3)); }); Value sun_20408 = ({ const Value t39003[] = {K_20389}; call(G.sunSide_1594, undefined, t39003, uint32_t(1)); });
{ Box* g_20409 = box(Value(a2_20404));
for (bool t39004 = false;; t39004 = true) { if (t39004) { g_20409 = box(g_20409->v); (g_20409->v = Value((num(g_20409->v) + 1.0)));
 } if (!less(g_20409->v, Value(b_20405), 2)) break;
{

if (less(f2325(0.0, sd_20400, g_20409, n3_20390), Value(0.5), 1)) {
continue;
}
double X_20411 = (num(({ Value t39005 = add(g_20409->v, Value(0.2)); add(t39005, Value((0.6 * num(f2325(1.0, sd_20400, g_20409, n3_20390))))); })) * G14_20401);
if (less(({ const Value t39006[] = {Value(X_20411)}; call(on13_20403, undefined, t39006, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_20412 = add(({ const Value t39007 = K_20389; ({ const Value t39008[] = {({ const Value t39009 = get(K_20389, NM(62), SITE(25060)); ({ const Value t39010[] = {Value(X_20411), z_20391}; invoke(t39009, NM(6), SITE(25061), t39010, uint32_t(2)); }); }), z_20391}; invoke(t39007, NM(261), SITE(25062), t39008, uint32_t(2)); }); }), Value(2.0)); Value x_20413 = ({ const Value t39011 = K_20389; ({ const Value t39012[] = {Value(X_20411), z_20391}; invoke(t39011, NM(260), SITE(25063), t39012, uint32_t(2)); }); }); double w_20414 = ((num(z_20391) * (0.07 + (0.1 * num(f2325(2.0, sd_20400, g_20409, n3_20390))))) * m3_20402); double h4_20415 = (w_20414 * (0.24 + (0.3 * num(f2325(3.0, sd_20400, g_20409, n3_20390))))); double k_20416 = 9.0;
if (((({ Value t39013 = add(x_20413, Value(w_20414)); less(t39013, get(get(K_20389, NM(204), SITE(25064)), NM(0), SITE(25065)), 0); }) || ({ double t39014 = (num(x_20413) - w_20414); less(Value(t39014), get(K_20389, NM(264), SITE(25066)), 1); })) || (w_20414 < 5.0))) {
continue;
}
Value l_20417 = Value(array());
{ double e_20419 = 0.0;
for (; (e_20419 < k_20416); (e_20419 = (e_20419 + 1.0))) {
{
double u_20420 = ((((e_20419 + 0.5) / k_20416) * 2.0) - 1.0); double up6_20421 = (std::sqrt((1.0 - (u_20420 * u_20420))) * (0.5 + (0.5 * num(({ const Value t39016[] = {sd_20400, g_20409->v, Value(e_20419), n3_20390}; call(G.hash_29, undefined, t39016, uint32_t(4)); })))));
{ double q2_20422 = 0.0;
for (; (q2_20422 < 2.0); (q2_20422 = (q2_20422 + 1.0))) {
(void)({ const Value t39018 = l_20417; ({ const Value t39019[] = {listed({add(x_20413, Value(((u_20420 * w_20414) * 0.9))), Value((num(y02_20412) - ((h4_20415 * up6_20421) * (truthy(q2_20422) ? 0.42 : 0.86)))), Value((w_20414 * (0.13 + (0.1 * num(({ const Value t39020[] = {sd_20400, g_20409->v, Value(({ double t39021 = e_20419; (t39021 + (20.0 * q2_20422)); }))}; call(G.hash_29, undefined, t39020, uint32_t(3)); })))))), Value((h4_20415 * (0.2 + (0.16 * num(({ const Value t39022[] = {sd_20400, g_20409->v, Value(({ double t39023 = (e_20419 + 50.0); (t39023 + q2_20422); }))}; call(G.hash_29, undefined, t39022, uint32_t(3)); }))))))})}; invoke(t39018, NM(5), SITE(25067), t39019, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t39024 = l_20417; ({ const Value t39025[] = {Value(function(w2326, "", 2, {}, 2))}; invoke(t39024, NM(21), SITE(25068), t39025, uint32_t(1)); }); });
for (Walk t39026(l_20417); t39026.next();) { const Value t39027 = listOf(t39026.now()); Value cx_20425 = element(t39027, 0.0); Value cy_20426 = element(t39027, 1.0); Value rx_20427 = element(t39027, 2.0); Value ry_20428 = element(t39027, 3.0);
{
(void)({ const Value t39028 = c2_20396; invoke(t39028, NM(132), SITE(25069), nullptr, uint32_t(0)); });
(void)({ const Value t39029 = c2_20396; ({ const Value t39030[] = {cx_20425, cy_20426, rx_20427, ry_20428, Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t39029, NM(133), SITE(25070), t39030, uint32_t(7)); }); });
(void)({ const Value t39031 = c2_20396; ({ const Value t39032[] = {Value((num(cx_20425) - num(rx_20427))), cy_20426, Value((2.0 * num(rx_20427))), Value(Jmax(0.0, (num(y02_20412) - num(cy_20426))))}; invoke(t39031, NM(227), SITE(25071), t39032, uint32_t(4)); }); });
(void)({ const Value t39034 = ({ const Value t39033[] = {base9_20406}; call(css11_20397, undefined, t39033, uint32_t(1)); }); set(c2_20396, NM(49), t39034, SITE(25072)); t39034; });
(void)({ const Value t39035 = c2_20396; invoke(t39035, NM(134), SITE(25073), nullptr, uint32_t(0)); });
(void)({ const Value t39036 = c2_20396; invoke(t39036, NM(132), SITE(25074), nullptr, uint32_t(0)); });
(void)({ const Value t39037 = c2_20396; ({ const Value t39038[] = {Value((num(cx_20425) - ((num(sun_20408) * num(rx_20427)) * 0.3))), add(cy_20426, Value((num(ry_20428) * 0.28))), Value((num(rx_20427) * 0.7)), Value((num(ry_20428) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t39037, NM(133), SITE(25075), t39038, uint32_t(7)); }); });
(void)({ const Value t39040 = ({ const Value t39039[] = {dark4_20407, Value(0.42)}; call(css11_20397, undefined, t39039, uint32_t(2)); }); set(c2_20396, NM(49), t39040, SITE(25076)); t39040; });
(void)({ const Value t39041 = c2_20396; invoke(t39041, NM(134), SITE(25077), nullptr, uint32_t(0)); });
if (less(rx_20427, Value(6.0), 1)) {
{
(void)({ const Value t39042 = c2_20396; invoke(t39042, NM(132), SITE(25078), nullptr, uint32_t(0)); });
(void)({ const Value t39043 = c2_20396; ({ const Value t39044[] = {cx_20425, cy_20426, rx_20427, ry_20428, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t39043, NM(133), SITE(25079), t39044, uint32_t(7)); }); });
(void)({ const Value t39047 = ({ const Value t39045[] = {({ const Value t39046[] = {base9_20406, G.BLACK2_263, Value(0.5)}; call(mixc12_20398, undefined, t39046, uint32_t(3)); }), Value(0.45)}; call(css11_20397, undefined, t39045, uint32_t(2)); }); set(c2_20396, NM(131), t39047, SITE(25080)); t39047; });
(void)({ const double t39048 = 0.8; set(c2_20396, NM(135), Value(t39048), SITE(25081)); t39048; });
(void)({ const Value t39049 = c2_20396; invoke(t39049, NM(136), SITE(25082), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// r 58603
Value f2325(double q2_20418, Value sd_20400, Box* g_20409, Value n3_20390) { Globals& G = *now_; 
return ({ const Value t39050[] = {sd_20400, Value((1800.0 + q2_20418)), g_20409->v, n3_20390}; call(G.hash_29, undefined, t39050, uint32_t(4)); });
}
// back 64520
Value w2455(const Call& c) { (void)c;   const double x_21221 = num(c.fn->held_()[0]); const double r_21222 = num(c.fn->held_()[1]); const Value s2_21223 = c.fn->held_()[2]; const Value P14_21219 = c.fn->held_()[3]; const Value wood4_21224 = c.fn->held_()[4];   
return f2454(0.9, 3.0, x_21221, r_21222, s2_21223, P14_21219, wood4_21224);
}
// front 64520
Value w2456(const Call& c) { (void)c;   const double x_21221 = num(c.fn->held_()[0]); const double r_21222 = num(c.fn->held_()[1]); const Value s2_21223 = c.fn->held_()[2]; const Value P14_21219 = c.fn->held_()[3]; const Value wood4_21224 = c.fn->held_()[4];   
return f2454((-0.7), 9.0, x_21221, r_21222, s2_21223, P14_21219, wood4_21224);
}
// eyes 65272
Value f2467(Value K_21349, Value q2_21350, Value T4_21351, double r_21352, double h4_21353) { Globals& G = *now_; 
Value see3_21354 = ({ const Value t41076 = get(K_21349, NM(190), SITE(26304)); ({ const Value t41077[] = {({ const Value t41078 = T4_21351; ({ const Value t41079[] = {Value(89.0)}; invoke(t41078, NM(97), SITE(26305), t41079, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t41076, NM(171), SITE(26306), t41077, uint32_t(4)); }); });
if (less(see3_21354, Value(0.01), 0)) {
return undefined;
}
{ double j_21355 = 0.0;
for (; (j_21355 < 2.0); (j_21355 = (j_21355 + 1.0))) {
{
Value P14_21356 = ({ const Value t41081[] = {K_21349, ({ Value t41084 = get(q2_21350, NM(81), SITE(26307)); add(t41084, Value(((r_21352 * (num(({ const Value t41082 = T4_21351; ({ const Value t41083[] = {Value((90.0 + j_21355))}; invoke(t41082, NM(97), SITE(26308), t41083, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_21350, NM(74), SITE(26309))}; call(G.spot_1830, undefined, t41081, uint32_t(3)); });
if ((std::sin(({ double t41085 = (num(get(K_21349, NM(94), SITE(26310))) * 0.7); (t41085 + (j_21355 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t41086(listed({Value(0.0), Value(0.14)})); t41086.next();) { Value a2_21357 = t41086.now();
{
(void)({ Value t41090 = get(K_21349, NM(99), SITE(26312)); ({ const Value t41089 = ({ const Value t41087 = K_21349; ({ const Value t41088[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_21354)))}; invoke(t41087, NM(188), SITE(26311), t41088, uint32_t(2)); }); }); set(t41090, NM(49), t41089, SITE(26313)); t41089; }); });
(void)({ const Value t41091 = get(K_21349, NM(99), SITE(26314)); ({ const Value t41092[] = {({ const Value t41093 = P14_21356; ({ const Value t41094[] = {a2_21357}; invoke(t41093, NM(76), SITE(26315), t41094, uint32_t(1)); }); }), ({ const Value t41095 = P14_21356; ({ const Value t41096[] = {Value(h4_21353)}; invoke(t41095, NM(198), SITE(26316), t41096, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t41091, NM(235), SITE(26317), t41092, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 66147
Value w2489(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21425 = c.fn->held_()[0]; const Value P14_21447 = c.fn->held_()[1]; const double X_21444 = num(c.fn->held_()[2]); const double z_21436 = num(c.fn->held_()[3]); Box* i_21443 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t41339 = get(K_21425, NM(99), SITE(26452)); invoke(t41339, NM(54), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41340 = get(K_21425, NM(99), SITE(26454)); ({ const Value t41341[] = {Value(0.0), Value(({ Value t41345 = ({ const Value t41342 = P14_21447; ({ const Value t41343[] = {Value(0.0)}; invoke(t41342, NM(198), SITE(26455), t41343, uint32_t(1)); }); }); (num(t41345) - num(({ const Value t41344[] = {K_21425, Value((X_21444 + 6.0)), Value((z_21436 - 1.0))}; call(G.floor5_1829, undefined, t41344, uint32_t(3)); }))); }))}; invoke(t41340, NM(153), SITE(26456), t41341, uint32_t(2)); }); });
{ double j_21451 = 0.0;
for (; (j_21451 < 3.0); (j_21451 = (j_21451 + 1.0))) {
(void)({ const Value t41347 = K_21425; ({ const Value t41348[] = {Value(((X_21444 + 4.0) + (j_21451 * 1.7))), Value((z_21436 - 1.0)), ({ Obj* t41349 = object(4); copyInto(t41349, ({ const Value t41350 = K_21425; ({ const Value t41351[] = {({ Value t41352 = i_21443->v; add(t41352, Value(j_21451)); })}; invoke(t41350, NM(323), SITE(26457), t41351, uint32_t(1)); }); })); t41349->put(NM(84), TX(847)); t41349->put(NM(512), TX(909)); t41349->put(NM(85), Value((truthy(j_21451) ? (-1.0) : 1.0))); Value{t41349}; })}; invoke(t41347, NM(96), SITE(26458), t41348, uint32_t(3)); }); });
} }
(void)({ const Value t41353 = get(K_21425, NM(99), SITE(26459)); invoke(t41353, NM(61), SITE(26460), nullptr, uint32_t(0)); });
return undefined;
}
// function 67657
Value w2564(const Call& c) { (void)c;   const Value c2_22028 = c.fn->held_()[0];  Value p_22051 = c[0]; Value i_22052 = c[1]; 
return ({ const Value t42523 = c2_22028; const Value t42524 = element(t42523, (truthy(i_22052) ? TX(87) : TX(88))); ({ const Value t42525[] = {element(p_22051, 0.0), element(p_22051, 1.0)}; call(t42524, t42523, t42525, uint32_t(2)); }); });
}
// over10 68046
Value f2604(Value K_22373, Value n3_22374, Value z_22375, Value i0_22376, Value N8_22377, Value x02_22378, Value dx_22379, Value SP_22380, Value Y_22381) { Globals& G = *now_; 
Value A3_22382 = ({ Value t43136 = get(K_22373, NM(344), SITE(27612)); element(t43136, get(K_22373, NM(345), SITE(27613))); }); Value B8_22383 = ({ Value t43137 = get(K_22373, NM(344), SITE(27614)); element(t43137, get(K_22373, NM(347), SITE(27615))); });
if (truthy(({ const Value t43139 = ({ const Value t43138 = f2605(TX(1843), A3_22382, B8_22383); !truthy(t43138) ? t43138 : element(G.PLOT_1946, z_22375); }); !truthy(t43139) ? t43139 : Value(less(z_22375, Value(900.0), 2)); }))) {
(void)f2550(K_22373, n3_22374, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381);
}
if (truthy(({ const Value t43140 = f2605(TX(1844), A3_22382, B8_22383); !truthy(t43140) ? t43140 : element(G.RISE_1950, z_22375); }))) {
(void)f2570(K_22373, n3_22374, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381);
}
if (truthy(element(G.KARST_1947, z_22375))) {
{
if (truthy(f2605(TX(1845), A3_22382, B8_22383))) {
(void)f2566(K_22373, n3_22374, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381, false, undefined);
}
if (truthy(({ const Value t43141 = f2605(TX(1846), A3_22382, B8_22383); !truthy(t43141) ? t43141 : Value(less(z_22375, Value(1000.0), 1)); }))) {
(void)f2566(K_22373, n3_22374, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381, true, undefined);
}
}
}
if (truthy(({ const Value t43142 = element(G.STACKS_1949, z_22375); !truthy(t43142) ? t43142 : f2605(TX(1847), A3_22382, B8_22383); }))) {
(void)f2566(K_22373, n3_22374, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381, true, Value(true));
}
if ((equal(z_22375, Value(260.0)) && (less(({ Value t43144; t43144 = ({ const Value t43145 = get(A3_22382, NM(394), SITE(27616)); if (t43145.none()) goto L43143; get(t43145, NM(395), SITE(27617)); }); L43143: t43144; }), Value(1.0), 1) || less(({ Value t43147; t43147 = ({ const Value t43148 = get(B8_22383, NM(394), SITE(27618)); if (t43148.none()) goto L43146; get(t43148, NM(395), SITE(27619)); }); L43146: t43147; }), Value(1.0), 1)))) {
(void)f2579(K_22373);
}
if (truthy(({ const bool t43149 = (equal(z_22375, Value(95.0)) || equal(z_22375, Value(68.0))); !t43149 ? Value(t43149) : f2605(TX(1846), A3_22382, B8_22383); }))) {
(void)f2597(K_22373, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381, undefined);
}
if (truthy(({ const bool t43150 = ((equal(z_22375, Value(150.0)) || equal(z_22375, Value(95.0))) || equal(z_22375, Value(68.0))); !t43150 ? Value(t43150) : f2605(TX(1848), A3_22382, B8_22383); }))) {
(void)f2583(K_22373, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381);
}
if (truthy(({ const Value t43151 = f2605(TX(1849), A3_22382, B8_22383); !truthy(t43151) ? t43151 : Value(((equal(z_22375, Value(3600.0)) || equal(z_22375, Value(1800.0))) || equal(z_22375, Value(480.0)))); }))) {
(void)f2594(K_22373, n3_22374, z_22375, i0_22376, N8_22377, x02_22378, dx_22379, SP_22380, Y_22381, less(z_22375, Value(1000.0), 1));
}
if (truthy(({ const bool t43152 = equal(z_22375, Value(260.0)); !t43152 ? Value(t43152) : f2605(TX(1850), A3_22382, B8_22383); }))) {
{
const Value t43153 = K_22373; needObject(t43153); Value c2_22386 = get(t43153, NM(99), SITE(27620)); Value css11_22387 = get(t43153, NM(188), SITE(27621)); Value L2_22388 = get(t43153, NM(190), SITE(27622)); double m3_22389 = ({ Value t43154 = get(K_22373, NM(154), SITE(27623)); (num(t43154) / num(add(z_22375, get(K_22373, NM(249), SITE(27624))))); });
(void)f2608(0.3, c2_22386, N8_22377, i0_22376, dx_22379, x02_22378, SP_22380, Y_22381, m3_22389, K_22373);
(void)({ const Value t43160 = ({ const Value t43155[] = {({ const Value t43156 = K_22373; ({ const Value t43157[] = {z_22375, ({ const Value t43158 = L2_22388; ({ const Value t43159[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t43158, NM(229), SITE(27625), t43159, uint32_t(1)); }); })}; invoke(t43156, NM(248), SITE(27626), t43157, uint32_t(2)); }); }), Value(0.95)}; call(css11_22387, undefined, t43155, uint32_t(2)); }); set(c2_22386, NM(131), t43160, SITE(27627)); t43160; });
(void)({ const double t43161 = (1.8 * m3_22389); set(c2_22386, NM(135), Value(t43161), SITE(27628)); t43161; });
(void)({ const Value t43162 = c2_22386; invoke(t43162, NM(136), SITE(27629), nullptr, uint32_t(0)); });
(void)f2608(1.25, c2_22386, N8_22377, i0_22376, dx_22379, x02_22378, SP_22380, Y_22381, m3_22389, K_22373);
(void)({ const Value t43166 = ({ const Value t43163[] = {({ const Value t43164 = K_22373; ({ const Value t43165[] = {get(K_22373, NM(195), SITE(27630)), get(L2_22388, NM(238), SITE(27631)), Value(0.3)}; invoke(t43164, NM(189), SITE(27632), t43165, uint32_t(3)); }); }), Value(0.7)}; call(css11_22387, undefined, t43163, uint32_t(2)); }); set(c2_22386, NM(131), t43166, SITE(27633)); t43166; });
(void)({ const double t43167 = 0.8; set(c2_22386, NM(135), Value(t43167), SITE(27634)); t43167; });
(void)({ const Value t43168 = c2_22386; invoke(t43168, NM(136), SITE(27635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2604(const Call& c) { (void)c;  return Value(f2604(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// H5 68088
Value f2612(Value X_22424, Value world_22402) { 
return ({ const Value t43307 = world_22402; ({ const Value t43308[] = {X_22424}; invoke(t43307, NM(338), SITE(27721), t43308, uint32_t(1)); }); });
}
// rr2 70425
Value f2672(Value n3_23056, Value K_22975, double i_22979, Box* e_23053) { Globals& G = *now_; 
return ({ const Value t44740[] = {get(get(K_22975, NM(90), SITE(28472)), NM(72), SITE(28473)), add(Value(2100.0), n3_23056), add(Value((i_22979 * 5.0)), e_23053->v)}; call(G.hash_29, undefined, t44740, uint32_t(3)); });
}
Value w2672(const Call& c) { (void)c; const Value K_22975 = c.fn->held_()[0]; const double i_22979 = num(c.fn->held_()[1]); Box* e_23053 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2672(c[0], K_22975, i_22979, e_23053)); }
// function 70506
Value w2680(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23118 = num(c.fn->held_()[0]); const double D9_23120 = num(c.fn->held_()[1]);  Value __23124 = c[0]; Value e_23125 = c[1]; 
return listed({Value((((-h4_23118) + 5.0) + ((num(e_23125) * (G.STOPS_2009 - 10.0)) / 7.0))), Value((D9_23120 + 5.0))});
}
// function 70518
Value w2684(const Call& c) { (void)c;   const double X_23149 = num(c.fn->held_()[0]); const Value wide4_23146 = c.fn->held_()[1];  Value q2_23156 = c[0]; 
return Value(((equal(get(q2_23156, NM(9), SITE(28573)), TX(159)) && less(get(q2_23156, NM(74), SITE(28574)), Value(90.0), 0)) && ({ double t44901 = std::fabs(((X_23149 + 11.0) - num(get(q2_23156, NM(81), SITE(28575))))); less(Value(t44901), add(({ const Value t44900 = element(wide4_23146, get(q2_23156, NM(140), SITE(28576))); truthy(t44900) ? t44900 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 70523
Value w2686(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23152 = c.fn->held_()[0]; const Value y_23153 = c.fn->held_()[1]; const double m3_23140 = num(c.fn->held_()[2]); const Value ink_23145 = c.fn->held_()[3];  Value K2_23159 = c[0]; 
return ({ const Value t44905[] = {K2_23159, x_23152, y_23153, Value(m3_23140), ink_23145}; call(G.pen4_1916, undefined, t44905, uint32_t(5)); });
}
// function 72083
Value w2730(const Call& c) { (void)c;   const Value K_23518 = c.fn->held_()[0];  Value q2_23521 = c[0]; 
return Value(((equal(get(q2_23521, NM(9), SITE(28976)), TX(97)) && ({ double t45664 = (num(get(q2_23521, NM(81), SITE(28977))) - 700.0); less(Value(t45664), get(K_23518, NM(81), SITE(28978)), 0); })) && ({ Value t45665 = add(get(q2_23521, NM(82), SITE(28979)), Value(700.0)); less(t45665, get(K_23518, NM(81), SITE(28980)), 1); })));
}
// coastline 75992
Value f2742(Value K_23637, Value n3_23638, Value z_23639, Value i0_23640, Value N8_23641, Value x02_23642, Value dx_23643, Value SP_23644, Value Y_23645) { Globals& G = *now_; 
const Value t45939 = K_23637; needObject(t45939); Value c2_23646 = get(t45939, NM(99), SITE(29136)); Value css11_23647 = get(t45939, NM(188), SITE(29137)); Value mixc12_23648 = get(t45939, NM(189), SITE(29138)); Value L2_23649 = get(t45939, NM(190), SITE(29139)); Value f3_23650 = get(t45939, NM(154), SITE(29140)); Value dz_23651 = get(t45939, NM(249), SITE(29141)); Value land_23652 = get(t45939, NM(62), SITE(29142)); Value world_23653 = get(t45939, NM(90), SITE(29143)); Value PY_23654 = get(t45939, NM(261), SITE(29144)); double m3_23655 = (num(f3_23650) / num(add(z_23639, dz_23651))); double G14_23656 = (less(z_23639, Value(5000.0), 1) ? 90.0 : 62.0); Value col_23657 = ({ const Value t45940 = K_23637; ({ const Value t45941[] = {z_23639, ({ const Value t45942 = L2_23649; ({ const Value t45943[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t45942, NM(229), SITE(29145), t45943, uint32_t(1)); }); })}; invoke(t45940, NM(248), SITE(29146), t45941, uint32_t(2)); }); }); Value side7_23658 = ({ const Value t45944[] = {col_23657, get(L2_23649, NM(62), SITE(29147)), Value(0.28)}; call(mixc12_23648, undefined, t45944, uint32_t(3)); }); Value one7_23659 = Value(array()); Value two6_23660 = Value(array()); Value lit6_23661 = listed({Value(array()), Value(array()), Value(array())}); double a2_23662 = std::floor(((num(i0_23640) * num(dx_23643)) / G14_23656)); double b_23663 = std::ceil(((num(add(i0_23640, N8_23641)) * num(dx_23643)) / G14_23656));
{ Box* i_23665 = box(Value(a2_23662));
for (bool t45945 = false;; t45945 = true) { if (t45945) { i_23665 = box(i_23665->v); (i_23665->v = Value((num(i_23665->v) + 1.0)));
 } if (!less(i_23665->v, Value(b_23663), 2)) break;
{
double X_23667 = (num(i_23665->v) * G14_23656);
if ((((less(f2743(0.0, world_23653, n3_23638, i_23665), Value(0.72), 1) || (less(({ const Value t45946[] = {K_23637, Value(X_23667), TX(185)}; call(G.share3_2178, undefined, t45946, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t45947[] = {K_23637, TX(97)}; call(G.either_2177, undefined, t45947, uint32_t(2)); })))) || less(({ const Value t45948[] = {K_23637, Value(X_23667), TX(1900)}; call(G.share3_2178, undefined, t45948, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t45949[] = {K_23637, Value(X_23667), TX(1902)}; call(G.share3_2178, undefined, t45949, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_23668 = ({ Value t45952 = get(element(get(land_23652, NM(573), SITE(29148)), n3_23638), NM(155), SITE(29149)); element(t45952, ({ const Value t45950 = land_23652; ({ const Value t45951[] = {n3_23638, f3_23650, Value(Jround((X_23667 / num(dx_23643))))}; invoke(t45950, NM(1345), SITE(29150), t45951, uint32_t(3)); }); })); });
if (less(h0_23668, Value(1.0), 0)) {
continue;
}
double much2_23669 = (0.3 + (0.9 * num(({ const Value t45953[] = {({ const Value t45954[] = {get(world_23653, NM(72), SITE(29151)), Value(1669.0), Value((X_23667 / 2600.0))}; call(G.noise_30, undefined, t45954, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t45953, uint32_t(3)); })))); double w_23670 = ((18.0 + (26.0 * num(f2743(1.0, world_23653, n3_23638, i_23665)))) * m3_23655); double h4_23671 = ((16.0 + ((95.0 * Jpow(num(f2743(2.0, world_23653, n3_23638, i_23665)), 1.6)) * much2_23669)) * m3_23655); Value x_23672 = ({ const Value t45955 = K_23637; ({ const Value t45956[] = {Value(X_23667), z_23639}; invoke(t45955, NM(260), SITE(29152), t45956, uint32_t(2)); }); }); Value y_23673 = ({ const Value t45957[] = {h0_23668, z_23639}; call(PY_23654, undefined, t45957, uint32_t(2)); });
if ((h4_23671 < 2.0)) {
continue;
}
(void)({ const Value t45958 = (less(f2743(3.0, world_23653, n3_23638, i_23665), Value(0.5), 0) ? one7_23659 : two6_23660); ({ const Value t45959[] = {listed({x_23672, y_23673, Value(w_23670), Value(h4_23671)})}; invoke(t45958, NM(5), SITE(29153), t45959, uint32_t(1)); }); });
if (less(get(L2_23649, NM(179), SITE(29154)), Value(0.02), 1)) {
{ double e_23675 = 0.0;
for (; (e_23675 < Jmin(9.0, ((h4_23671 * w_23670) / 26.0))); (e_23675 = (e_23675 + 1.0))) {
{
Value g_23676 = ({ const Value t45961[] = {i_23665->v, Value(e_23675), n3_23638}; call(G.hash_29, undefined, t45961, uint32_t(3)); }); Value on13_23677 = (less(g_23676, Value(0.55), 0) ? ({ const Value t45962 = L2_23649; ({ const Value t45963[] = {g_23676, ({ const Value t45964[] = {i_23665->v, Value(e_23675), Value(5.0)}; call(G.hash_29, undefined, t45964, uint32_t(3)); })}; invoke(t45962, NM(231), SITE(29155), t45963, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_23677, Value(0.06), 1)) {
(void)({ const Value t45965 = element(lit6_23661, Jmin(2.0, double(i32((num(on13_23677) * 3.0)) | i32(0.0)))); ({ const Value t45966[] = {({ Value t45968 = add(x_23672, Value(1.0)); add(t45968, Value(((w_23670 - 2.0) * num(({ const Value t45967[] = {i_23665->v, Value(e_23675), Value(7.0)}; call(G.hash_29, undefined, t45967, uint32_t(3)); }))))); }), Value(({ double t45970 = ((num(y_23673) - h4_23671) + 1.0); (t45970 + ((h4_23671 - 2.0) * num(({ const Value t45969[] = {i_23665->v, Value(e_23675), Value(8.0)}; call(G.hash_29, undefined, t45969, uint32_t(3)); })))); }))}; invoke(t45965, NM(5), SITE(29156), t45966, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_23664 = ({ Arr* t45971 = array(2); spread(t45971, one7_23659); spread(t45971, two6_23660); Value{t45971}; });
if (!truthy(lengthOf(all6_23664, SITE(29157)))) {
return undefined;
}
for (Walk t45972(listed({listed({one7_23659, col_23657}), listed({two6_23660, ({ const Value t45974[] = {col_23657, get(L2_23649, NM(238), SITE(29158)), Value(0.2)}; call(mixc12_23648, undefined, t45974, uint32_t(3)); })})})); t45972.next();) { const Value t45973 = listOf(t45972.now()); Value l_23678 = element(t45973, 0.0); Value q2_23679 = element(t45973, 1.0);
{
(void)({ const Value t45975 = c2_23646; invoke(t45975, NM(132), SITE(29159), nullptr, uint32_t(0)); });
for (Walk t45976(l_23678); t45976.next();) { const Value t45977 = listOf(t45976.now()); Value x_23680 = element(t45977, 0.0); Value y_23681 = element(t45977, 1.0); Value w_23682 = element(t45977, 2.0); Value h4_23683 = element(t45977, 3.0);
(void)({ const Value t45978 = c2_23646; ({ const Value t45979[] = {x_23680, Value((num(y_23681) - num(h4_23683))), w_23682, add(h4_23683, Value(1.0))}; invoke(t45978, NM(227), SITE(29160), t45979, uint32_t(4)); }); });
}
(void)({ const Value t45981 = ({ const Value t45980[] = {q2_23679}; call(css11_23647, undefined, t45980, uint32_t(1)); }); set(c2_23646, NM(49), t45981, SITE(29161)); t45981; });
(void)({ const Value t45982 = c2_23646; invoke(t45982, NM(134), SITE(29162), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45983 = c2_23646; invoke(t45983, NM(132), SITE(29163), nullptr, uint32_t(0)); });
for (Walk t45984(all6_23664); t45984.next();) { const Value t45985 = listOf(t45984.now()); Value x_23684 = element(t45985, 0.0); Value y_23685 = element(t45985, 1.0); Value w_23686 = element(t45985, 2.0); Value h4_23687 = element(t45985, 3.0);
(void)({ const Value t45986 = c2_23646; ({ const Value t45987[] = {add(x_23684, Value((num(w_23686) * 0.72))), Value((num(y_23685) - num(h4_23687))), Value((num(w_23686) * 0.28)), h4_23687}; invoke(t45986, NM(227), SITE(29164), t45987, uint32_t(4)); }); });
}
(void)({ const Value t45989 = ({ const Value t45988[] = {side7_23658, Value(0.8)}; call(css11_23647, undefined, t45988, uint32_t(2)); }); set(c2_23646, NM(49), t45989, SITE(29165)); t45989; });
(void)({ const Value t45990 = c2_23646; invoke(t45990, NM(134), SITE(29166), nullptr, uint32_t(0)); });
if (less(z_23639, Value(5000.0), 0)) {
{
(void)({ const Value t45991 = c2_23646; invoke(t45991, NM(132), SITE(29167), nullptr, uint32_t(0)); });
for (Walk t45992(all6_23664); t45992.next();) { const Value t45993 = listOf(t45992.now()); Value x_23688 = element(t45993, 0.0); Value y_23689 = element(t45993, 1.0); Value w_23690 = element(t45993, 2.0); Value h4_23691 = element(t45993, 3.0);
{
(void)({ const Value t45994 = c2_23646; ({ const Value t45995[] = {x_23688, y_23689}; invoke(t45994, NM(139), SITE(29168), t45995, uint32_t(2)); }); });
(void)({ const Value t45996 = c2_23646; ({ const Value t45997[] = {x_23688, Value((num(y_23689) - num(h4_23691)))}; invoke(t45996, NM(138), SITE(29169), t45997, uint32_t(2)); }); });
(void)({ const Value t45998 = c2_23646; ({ const Value t45999[] = {add(x_23688, w_23690), Value((num(y_23689) - num(h4_23691)))}; invoke(t45998, NM(138), SITE(29170), t45999, uint32_t(2)); }); });
(void)({ const Value t46000 = c2_23646; ({ const Value t46001[] = {add(x_23688, w_23690), y_23689}; invoke(t46000, NM(138), SITE(29171), t46001, uint32_t(2)); }); });
}
}
(void)({ const double t46002 = 0.7; set(c2_23646, NM(135), Value(t46002), SITE(29172)); t46002; });
(void)({ const Value t46007 = ({ const Value t46003[] = {({ const Value t46004[] = {get(K_23637, NM(195), SITE(29173)), get(L2_23649, NM(238), SITE(29174)), Value((0.3 + (0.7 * num(({ const Value t46005 = K_23637; ({ const Value t46006[] = {z_23639}; invoke(t46005, NM(256), SITE(29175), t46006, uint32_t(1)); }); })))))}; call(mixc12_23648, undefined, t46004, uint32_t(3)); }), Value(0.55)}; call(css11_23647, undefined, t46003, uint32_t(2)); }); set(c2_23646, NM(131), t46007, SITE(29176)); t46007; });
(void)({ const Value t46008 = c2_23646; invoke(t46008, NM(136), SITE(29177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46009 = lit6_23661; ({ const Value t46010[] = {Value(function(w2744, "", 2, {c2_23646, css11_23647, mixc12_23648}, 2))}; invoke(t46009, NM(12), SITE(29178), t46010, uint32_t(1)); }); });
return undefined;
}
// function 77916
Value w2790(const Call& c) { (void)c;     Value x_24116 = c[0]; 
return listed({listed({x_24116, Value(0.0)}), listed({x_24116, Value(0.8)})});
}
// blackwater 78285
Value f2799(Value K_24167, Value n3_24168, Value z_24169, Value i0_24170, Value N8_24171, Value dx_24172) { Globals& G = *now_; 
const Value t46943 = K_24167; needObject(t46943); Value c2_24173 = get(t46943, NM(99), SITE(29767)); Value css11_24174 = get(t46943, NM(188), SITE(29768)); Value mixc12_24175 = get(t46943, NM(189), SITE(29769)); Value L2_24176 = get(t46943, NM(190), SITE(29770)); Value world_24177 = get(t46943, NM(90), SITE(29771)); Value PX_24178 = get(t46943, NM(260), SITE(29772)); Value PY_24179 = get(t46943, NM(261), SITE(29773)); Value land_24180 = get(t46943, NM(62), SITE(29774)); Value f3_24181 = get(t46943, NM(154), SITE(29775)); Value dz_24182 = get(t46943, NM(249), SITE(29776)); Value G14_24183 = element(G.WET_2248, z_24169); double m3_24184 = (num(f3_24181) / num(add(z_24169, dz_24182))); double a2_24185 = (std::floor(((num(i0_24170) * num(dx_24172)) / num(G14_24183))) - 1.0); double b_24186 = (std::ceil(((num(add(i0_24170, N8_24171)) * num(dx_24172)) / num(G14_24183))) + 1.0); Value water5_24187 = ({ const Value t46944[] = {({ const Value t46945[] = {({ const Value t46946 = L2_24176; ({ const Value t46947[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t46946, NM(229), SITE(29777), t46947, uint32_t(1)); }); }), (truthy(get(L2_24176, NM(287), SITE(29781))) ? ({ const Value t46948[] = {get(L2_24176, NM(238), SITE(29778)), get(L2_24176, NM(38), SITE(29779)), Value(0.3)}; call(mixc12_24175, undefined, t46948, uint32_t(3)); }) : get(L2_24176, NM(238), SITE(29780))), Value(0.3)}; call(mixc12_24175, undefined, t46945, uint32_t(3)); }), get(L2_24176, NM(62), SITE(29782)), Value(0.2)}; call(mixc12_24175, undefined, t46944, uint32_t(3)); }); Value weed_24188 = ({ const Value t46949 = K_24167; ({ const Value t46950[] = {z_24169, ({ const Value t46951 = L2_24176; ({ const Value t46952[] = {listed({Value(122.0), Value(142.0), Value(70.0)})}; invoke(t46951, NM(229), SITE(29783), t46952, uint32_t(1)); }); })}; invoke(t46949, NM(248), SITE(29784), t46950, uint32_t(2)); }); }); double deep4_24189 = ({ Value t46955 = ({ const Value t46953[] = {Value(0.0), Value((num(z_24169) * 0.7))}; call(PY_24179, undefined, t46953, uint32_t(2)); }); (num(t46955) - num(({ const Value t46954[] = {Value(0.0), z_24169}; call(PY_24179, undefined, t46954, uint32_t(2)); }))); }); Value l_24190 = Value(array());
if (equal(z_24169, Value(68.0))) {
{
(void)f2797(K_24167, water5_24187, weed_24188);
return undefined;
}
}
{ Box* i_24191 = box(Value(a2_24185));
for (bool t46956 = false;; t46956 = true) { if (t46956) { i_24191 = box(i_24191->v); (i_24191->v = Value((num(i_24191->v) + 1.0)));
 } if (!less(i_24191->v, Value(b_24186), 2)) break;
{

if (less(f2800(0.0, world_24177, n3_24168, i_24191), Value(0.84), 1)) {
continue;
}
double X_24193 = (num(({ Value t46957 = i_24191->v; add(t46957, f2800(1.0, world_24177, n3_24168, i_24191)); })) * num(G14_24183));
if (less(({ const Value t46958[] = {K_24167, Value(X_24193), TX(1917)}; call(G.share4_2247, undefined, t46958, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_24194 = ((num(G14_24183) * (0.4 + (0.4 * num(f2800(2.0, world_24177, n3_24168, i_24191))))) * m3_24184);
if ((({ Value t46959 = f2801((-1.0), land_24180, n3_24168, f3_24181, X_24193, w_24194, m3_24184, dx_24172); Value t46960 = f2801(0.0, land_24180, n3_24168, f3_24181, X_24193, w_24194, m3_24184, dx_24172); Jmin(Jmin(num(t46959), num(t46960)), num(f2801(1.0, land_24180, n3_24168, f3_24181, X_24193, w_24194, m3_24184, dx_24172))); }) < 1.0)) {
continue;
}
Value y_24196 = ({ const Value t46961[] = {f2801(0.0, land_24180, n3_24168, f3_24181, X_24193, w_24194, m3_24184, dx_24172), z_24169}; call(PY_24179, undefined, t46961, uint32_t(2)); });
(void)({ const Value t46962 = l_24190; ({ const Value t46963[] = {listed({({ const Value t46964[] = {Value(X_24193), z_24169}; call(PX_24178, undefined, t46964, uint32_t(2)); }), add(y_24196, Value((deep4_24189 * (0.1 + (0.4 * num(f2800(3.0, world_24177, n3_24168, i_24191))))))), Value(w_24194), Value(Jmax(1.0, Jmin((deep4_24189 * 0.3), (w_24194 * 0.13)))), i_24191->v})}; invoke(t46962, NM(5), SITE(29785), t46963, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_24190, SITE(29786)))) {
return undefined;
}
(void)({ const Value t46965 = c2_24173; invoke(t46965, NM(132), SITE(29787), nullptr, uint32_t(0)); });
for (Walk t46966(l_24190); t46966.next();) { const Value t46967 = listOf(t46966.now()); Value x_24199 = element(t46967, 0.0); Value y_24200 = element(t46967, 1.0); Value w_24201 = element(t46967, 2.0); Value h4_24202 = element(t46967, 3.0);
{
(void)({ const Value t46968 = c2_24173; ({ const Value t46969[] = {add(x_24199, Value((num(w_24201) * 1.05))), y_24200}; invoke(t46968, NM(139), SITE(29788), t46969, uint32_t(2)); }); });
(void)({ const Value t46970 = c2_24173; ({ const Value t46971[] = {x_24199, Value((num(y_24200) - (num(h4_24202) * 0.1))), Value((num(w_24201) * 1.05)), Value((num(h4_24202) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46970, NM(133), SITE(29789), t46971, uint32_t(7)); }); });
}
}
(void)({ const Value t46973 = ({ const Value t46972[] = {weed_24188}; call(css11_24174, undefined, t46972, uint32_t(1)); }); set(c2_24173, NM(49), t46973, SITE(29790)); t46973; });
(void)({ const Value t46974 = c2_24173; invoke(t46974, NM(134), SITE(29791), nullptr, uint32_t(0)); });
(void)({ const Value t46975 = c2_24173; invoke(t46975, NM(132), SITE(29792), nullptr, uint32_t(0)); });
for (Walk t46976(l_24190); t46976.next();) { const Value t46977 = listOf(t46976.now()); Value x_24203 = element(t46977, 0.0); Value y_24204 = element(t46977, 1.0); Value w_24205 = element(t46977, 2.0); Value h4_24206 = element(t46977, 3.0); Value i_24207 = element(t46977, 4.0);
{
(void)({ const Value t46978 = c2_24173; ({ const Value t46979[] = {add(x_24203, w_24205), y_24204}; invoke(t46978, NM(139), SITE(29793), t46979, uint32_t(2)); }); });
(void)({ const Value t46980 = c2_24173; ({ const Value t46981[] = {x_24203, y_24204, w_24205, h4_24206, Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46980, NM(133), SITE(29794), t46981, uint32_t(7)); }); });
(void)({ const Value t46982 = c2_24173; ({ const Value t46983[] = {({ Value t46985 = add(x_24203, Value((num(w_24205) * (0.4 - num(({ const Value t46984[] = {i_24207, Value(3.0)}; call(G.hash_29, undefined, t46984, uint32_t(2)); })))))); add(t46985, Value((num(w_24205) * 0.6))); }), add(y_24204, Value((num(h4_24206) * 0.4)))}; invoke(t46982, NM(139), SITE(29795), t46983, uint32_t(2)); }); });
(void)({ const Value t46986 = c2_24173; ({ const Value t46987[] = {add(x_24203, Value((num(w_24205) * (0.4 - num(({ const Value t46988[] = {i_24207, Value(3.0)}; call(G.hash_29, undefined, t46988, uint32_t(2)); })))))), add(y_24204, Value((num(h4_24206) * 0.4))), Value((num(w_24205) * 0.6)), Value((num(h4_24206) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46986, NM(133), SITE(29796), t46987, uint32_t(7)); }); });
}
}
(void)({ const Value t46990 = ({ const Value t46989[] = {water5_24187}; call(css11_24174, undefined, t46989, uint32_t(1)); }); set(c2_24173, NM(49), t46990, SITE(29797)); t46990; });
(void)({ const Value t46991 = c2_24173; invoke(t46991, NM(134), SITE(29798), nullptr, uint32_t(0)); });
if (less(get(L2_24176, NM(223), SITE(29799)), Value(0.05), 1)) {
{
(void)({ const Value t46992 = c2_24173; invoke(t46992, NM(132), SITE(29800), nullptr, uint32_t(0)); });
for (Walk t46993(l_24190); t46993.next();) { const Value t46994 = listOf(t46993.now()); Value x_24208 = element(t46994, 0.0); Value y_24209 = element(t46994, 1.0); Value w_24210 = element(t46994, 2.0); Value h4_24211 = element(t46994, 3.0); Value i_24212 = element(t46994, 4.0);
{ double e_24213 = 0.0;
for (; (e_24213 < 3.0); (e_24213 = (e_24213 + 1.0))) {
{
Value u_24214 = add(x_24208, Value(({ double t46997 = (num(w_24210) * 1.5); (t46997 * (num(({ const Value t46996[] = {i_24212, Value(e_24213), Value(5.0)}; call(G.hash_29, undefined, t46996, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t46998 = c2_24173; ({ const Value t46999[] = {u_24214, Value((num(y_24209) - (num(h4_24211) * 0.5))), Value((num(w_24210) * (0.12 + (0.2 * num(({ const Value t47000[] = {i_24212, Value(e_24213), Value(6.0)}; call(G.hash_29, undefined, t47000, uint32_t(3)); })))))), Value(0.8)}; invoke(t46998, NM(227), SITE(29801), t46999, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t47003 = ({ const Value t47001[] = {({ const Value t47002[] = {get(L2_24176, NM(238), SITE(29802)), G.WHITE16_2209, Value(0.3)}; call(mixc12_24175, undefined, t47002, uint32_t(3)); }), Value((0.26 * num(get(L2_24176, NM(223), SITE(29803)))))}; call(css11_24174, undefined, t47001, uint32_t(2)); }); set(c2_24173, NM(49), t47003, SITE(29804)); t47003; });
(void)({ const Value t47004 = c2_24173; invoke(t47004, NM(134), SITE(29805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81633
Value w2853(const Call& c) { (void)c;   const Value id_24715 = c.fn->held_()[0];  Value q2_24716 = c[0]; 
return Value(equal(get(q2_24716, NM(1), SITE(30670)), id_24715));
}
// stop2 81640
Value f2855(Value k_24749, Value dir_24750, Value free4_24751, Value shut3_24714, Value q2_24717, Box* S37_24718, Value under9_24725) { 
return ({ const Value t48579 = shut3_24714; ({ const Value t48580[] = {made(SHAPE(440), {({ Value t48581 = element(get(q2_24717, NM(1547), SITE(30672)), k_24749); add(t48581, Value((num(dir_24750) * 1.2))); }), Value(0.0), Value(less(dir_24750, Value(0.0), 1)), Value(less(dir_24750, Value(0.0), 0)), free4_24751, made(SHAPE(92), {Value(function(w2856, "has", 1, {free4_24751, Value(reinterpret_cast<uint64_t>(S37_24718), 0), k_24749, under9_24725}, 2))})})}; invoke(t48579, NM(5), SITE(30673), t48580, uint32_t(1)); }); });
}
// function 83774
Value w2938(const Call& c) { (void)c;   const Value draw4_25355 = c.fn->held_()[0]; const Value w_25352 = c.fn->held_()[1]; const Value h4_25353 = c.fn->held_()[2]; const Value sd_25354 = c.fn->held_()[3];  Value B8_25356 = c[0]; 
return ({ const Value t49759[] = {B8_25356, w_25352, h4_25353, sd_25354}; call(draw4_25355, undefined, t49759, uint32_t(4)); });
}
// function 83865
Value w2947(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const Value U2_25335 = c.fn->held_()[2]; const Value st4_25322 = c.fn->held_()[3]; const double C3_25413 = num(c.fn->held_()[4]); const Value r_25407 = c.fn->held_()[5]; const Value i_25406 = c.fn->held_()[6];   
return ({ Value t49886 = get(st4_25322, NM(349), SITE(31553)); f2876(K_25320, Q_25321, U2_25335, t49886, C3_25413, 54.0, r_25407, i_25406, G.KIOSK_2438); });
}
// function 83872
Value w2948(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const Value U2_25335 = c.fn->held_()[2]; const Value it_25415 = c.fn->held_()[3]; const double C3_25413 = num(c.fn->held_()[4]); const double z_25410 = num(c.fn->held_()[5]); const Value r_25407 = c.fn->held_()[6]; const Value i_25406 = c.fn->held_()[7];   
return f2876(K_25320, Q_25321, U2_25335, it_25415, C3_25413, z_25410, r_25407, i_25406, G.KIOSK_2438);
}
// function 83919
Value w2957(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const double S37_25336 = num(c.fn->held_()[2]); const Value st4_25322 = c.fn->held_()[3];   
return f2925(K_25320, Q_25321, 45.2, (-1.25), 7.0, (0.55 * S37_25336), 2.0, st4_25322);
}
// y 84147
Value f2995(double X_25609, double h4_25610, Value K_25595, Value Q_25596, double z_25598) { 
return ({ const Value t50439 = K_25595; ({ const Value t50440[] = {add(({ const Value t50441 = Q_25596; ({ const Value t50442[] = {Value(X_25609)}; invoke(t50441, NM(336), SITE(31821), t50442, uint32_t(1)); }); }), Value(h4_25610)), Value(z_25598)}; invoke(t50439, NM(261), SITE(31822), t50440, uint32_t(2)); }); });
}
// function 84816
Value w3056(const Call& c) { (void)c;   const Value q2_26058 = c.fn->held_()[0];  Value v_26069 = c[0]; Value i2_26070 = c[1]; 
return Value((num(add(v_26069, element(q2_26058, i2_26070))) / 2.0));
}
// at11 84896
double f3065(double n3_26127, Box* i_26118, Value Q_26113) { 
return Jmod(({ double t51700 = f3064(num(i_26118->v), n3_26127, Q_26113); (t51700 + (({ double t51699 = f3064(num(i_26118->v), n3_26127, Q_26113); (t51699 == f3064((num(i_26118->v) - 1.0), n3_26127, Q_26113)); }) ? 1.0 : 0.0)); }), n3_26127);
}
// function 85900
Value w3128(const Call& c) { (void)c;   const Value K_26634 = c.fn->held_()[0]; const Value q2_26638 = c.fn->held_()[1]; const Value X_26641 = c.fn->held_()[2];   
return f3133(K_26634, q2_26638, X_26641);
}
// el2 87210
Value f3184(Value l2_27040, double k_27041, Value c2_26951) { Globals& G = *now_; 
(void)({ const Value t53645 = c2_26951; invoke(t53645, NM(132), SITE(33807), nullptr, uint32_t(0)); });
{ double i_27042 = 0.0;
for (; ({ double t53647 = i_27042; less(Value(t53647), lengthOf(l2_27040, SITE(33808)), 0); }); (void)(i_27042 = (i_27042 + 3.0))) {
{
(void)({ const Value t53648 = c2_26951; ({ const Value t53649[] = {({ Value t53650 = element(l2_27040, i_27042); add(t53650, element(l2_27040, (i_27042 + 2.0))); }), element(l2_27040, (i_27042 + 1.0))}; invoke(t53648, NM(139), SITE(33809), t53649, uint32_t(2)); }); });
(void)({ const Value t53651 = c2_26951; ({ const Value t53652[] = {element(l2_27040, i_27042), element(l2_27040, (i_27042 + 1.0)), element(l2_27040, (i_27042 + 2.0)), Value(Jmax(0.5, (num(element(l2_27040, (i_27042 + 2.0))) * k_27041))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53651, NM(133), SITE(33810), t53652, uint32_t(7)); }); });
}
} }
(void)({ const Value t53653 = c2_26951; invoke(t53653, NM(134), SITE(33811), nullptr, uint32_t(0)); });
return undefined;
}
// function 87237
Value w3187(const Call& c) { (void)c;   const double X_27064 = num(c.fn->held_()[0]);  Value i2_27067 = c[0]; 
return Value((equal(get(i2_27067, NM(9), SITE(33859)), TX(17)) && (std::fabs((X_27064 - num(get(i2_27067, NM(81), SITE(33860))))) < 130.0)));
}
// function 89756
Value w3322(const Call& c) { (void)c;   const Value a2_28062 = c.fn->held_()[0]; const Value w_28063 = c.fn->held_()[1];  Value __28074 = c[0]; Value e_28075 = c[1]; Value l_28076 = c[2]; 
Value x_28077 = ({ Value t55897 = add(a2_28062, Value(0.8)); add(t55897, Value(({ double t55896 = ((num(w_28063) - 1.6) * num(e_28075)); (t55896 / Jmax(3.0, (double(i32((num(w_28063) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_28077, Value(4.0)}), listed({x_28077, Value(5.2)})});
}
// function 90482
Value w3389(const Call& c) { (void)c;   const double x_28525 = num(c.fn->held_()[0]); const double w_28541 = num(c.fn->held_()[1]); Box* y_28535 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_28542 = num(c.fn->held_()[3]);  Value u_28544 = c[0]; 
return listed({listed({Value((x_28525 + (num(u_28544) * w_28541))), y_28535->v}), listed({Value((x_28525 + (num(u_28544) * w_28541))), add(y_28535->v, Value(h4_28542))})});
}
// function 91285
Value w3445(const Call& c) { (void)c;   const double a2_29052 = num(c.fn->held_()[0]); const double h4_29053 = num(c.fn->held_()[1]);  Value __29054 = c[0]; Value k_29055 = c[1]; 
return listed({listed({Value((a2_29052 - 1.0)), Value(((h4_29053 * num(add(k_29055, Value(1.0)))) / 7.0))}), listed({Value((a2_29052 + 6.0)), Value(((h4_29053 * num(add(k_29055, Value(1.0)))) / 7.0))})});
}
// over16 93778
Value f3484(Value K_29349, Value n3_29350, Value z_29351, Value i0_29352, Value N8_29353, Value x02_29354, Value dx_29355, Value SP_29356, Value Y_29357) { Globals& G = *now_; 
Value A3_29358 = ({ Value t59522 = get(K_29349, NM(344), SITE(36881)); element(t59522, get(K_29349, NM(345), SITE(36882))); }); Value B8_29359 = ({ Value t59523 = get(K_29349, NM(344), SITE(36883)); element(t59523, get(K_29349, NM(347), SITE(36884))); });
(void)({ const Value t59524[] = {Value(function(w3486, "", 0, {z_29351, K_29349, n3_29350, i0_29352, N8_29353, x02_29354, dx_29355, SP_29356, Y_29357, A3_29358, B8_29359}, 2))}; call(G.plain_308, undefined, t59524, uint32_t(1)); });
(void)f3382(K_29349, n3_29350, z_29351, i0_29352, N8_29353, x02_29354, dx_29355, SP_29356, Y_29357);
if (truthy(({ const Value t59525 = f3485(TX(1849), A3_29358, B8_29359); !truthy(t59525) ? t59525 : Value(((equal(z_29351, Value(3600.0)) || equal(z_29351, Value(1800.0))) || equal(z_29351, Value(480.0)))); }))) {
(void)f3261(K_29349, n3_29350, z_29351, i0_29352, N8_29353, x02_29354, dx_29355, SP_29356, Y_29357);
}
return undefined;
}
Value w3484(const Call& c) { (void)c;  return Value(f3484(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// parkedAt 96248
Value f3558(Value w_29922, Value i_29923) { Globals& G = *now_; 
Value l_29924 = ({ const Value t60391 = G.kept7_2940; ({ const Value t60392[] = {i_29923}; invoke(t60391, NM(147), SITE(37251), t60392, uint32_t(1)); }); });
if (truthy(l_29924)) {
return l_29924;
}
(void)({ const Value t60393 = G.kept7_2940; ({ const Value t60394[] = {i_29923, (l_29924 = Value(array()))}; invoke(t60393, NM(150), SITE(37252), t60394, uint32_t(2)); }); });
if (!equal(get(i_29923, NM(9), SITE(37253)), TX(17))) {
return l_29924;
}
Value land_29925 = get(get(w_29922, NM(62), SITE(37254)), NM(555), SITE(37255)); Value kinds3_29926 = ({ const Value t60403 = ({ const Value t60402 = ({ const Value t60401 = ({ const Value t60400 = ({ Value t60396; t60396 = ({ const Value t60397 = get(w_29922, NM(62), SITE(37256)); const Value t60398 = get(t60397, NM(853), SITE(37257)); if (t60398.none()) goto L60395; ({ const Value t60399[] = {w_29922, get(i_29923, NM(81), SITE(37258))}; call(t60398, t60397, t60399, uint32_t(2)); }); }); L60395: t60396; }); !truthy(t60400) ? t60400 : get(land_29925, NM(1632), SITE(37259)); }); truthy(t60401) ? t60401 : get(land_29925, NM(1370), SITE(37260)); }); truthy(t60402) ? t60402 : listed({listed({TX(1914), Value(2.0)}), listed({TX(2112), Value(2.0)}), listed({TX(1915), Value(2.0)}), listed({TX(1816), Value(1.4)}), listed({TX(1913), Value(1.6)})}); }); ({ const Value t60404[] = {Value(function(w3559, "", 1, {}, 2))}; invoke(t60403, NM(4), SITE(37261), t60404, uint32_t(1)); }); });
double n3_29928 = 0.0; Value last3_29929 = TX(26);
for (Walk t60405(G.BAYS_2931); t60405.next();) { const Value t60406 = listOf(t60405.now()); Value b0_29932 = element(t60406, 0.0); Value b1_29933 = element(t60406, 1.0);
{ Value q2_29934 = b0_29932; double e_29935 = 0.0;
for (; ({ Value t60410 = ({ Value t60409 = q2_29934; add(t60409, Value(G.BAY3_2928)); }); less(t60410, add(b1_29933, Value(0.1)), 2); }); (void)(q2_29934 = ({ Value t60407 = q2_29934; add(t60407, Value(G.BAY3_2928)); })), (e_29935 = (e_29935 + 1.0))) {
{
if ((less(f3560(({ double t60411 = e_29935; (t60411 + (less(b0_29932, Value(0.0), 1) ? 40.0 : 0.0)); }), w_29922, i_29923), Value(0.3), 1) || (n3_29928 > 5.0))) {
continue;
}
Value k_29936 = element(({ const Value t60412[] = {kinds3_29926, f3560(({ double t60413 = (100.0 + e_29935); (t60413 + (n3_29928 * 7.0)); }), w_29922, i_29923)}; call(G.pick2_588, undefined, t60412, uint32_t(2)); }), 0.0); Value paint4_29937 = ({ Value t60416 = get(land_29925, NM(229), SITE(37262)); element(t60416, double(i32(({ Value t60415 = f3560(({ double t60414 = (200.0 + e_29935); (t60414 + (n3_29928 * 5.0)); }), w_29922, i_29923); (num(t60415) * num(lengthOf(get(land_29925, NM(229), SITE(37263)), SITE(37264)))); })) | i32(0.0))); });
if (({ Value t60417 = add(k_29936, paint4_29937); equal(t60417, last3_29929); })) {
continue;
}
(void)(last3_29929 = add(k_29936, paint4_29937));
(n3_29928 = (n3_29928 + 1.0));
(void)({ const Value t60418 = l_29924; ({ const Value t60419[] = {made(SHAPE(555), {k_29936, TX(26), Value(1.0), ({ Value t60421 = ({ Value t60420 = get(i_29923, NM(81), SITE(37265)); add(t60420, q2_29934); }); add(t60421, Value((G.BAY3_2928 / 2.0))); }), Value(21.7), Value((less(f3560((300.0 + n3_29928), w_29922, i_29923), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_29937, TX(2239), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_29928))})}; invoke(t60418, NM(5), SITE(37266), t60419, uint32_t(1)); }); });
}
} }
}
return l_29924;
}
// function 97725
Value w3563(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_29954 = c.fn->held_()[0];  Value q2_29961 = c[0]; 
if (truthy(({ const Value t60616 = get(H5_29954, NM(314), SITE(37491)); !truthy(t60616) ? t60616 : Value((({ Value t60614 = get(q2_29961, NM(297), SITE(37492)); less(t60614, add(get(H5_29954, NM(314), SITE(37493)), Value(1.0)), 1); }) || ({ Value t60615 = get(q2_29961, NM(597), SITE(37494)); less(t60615, Value(((-num(get(H5_29954, NM(314), SITE(37495)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t60618 = ({ Value t60617 = get(q2_29961, NM(597), SITE(37496)); (num(t60617) - num(get(q2_29961, NM(297), SITE(37497)))); }); set(q2_29961, NM(32), Value(t60618), SITE(37498)); t60618; });
(void)({ const double t60620 = ({ Value t60619 = get(q2_29961, NM(599), SITE(37499)); (num(t60619) - num(get(q2_29961, NM(598), SITE(37500)))); }); set(q2_29961, NM(155), Value(t60620), SITE(37501)); t60620; });
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(q2_29961, NM(571), SITE(37502))}; call(G.area4_2979, undefined, t60622, uint32_t(1)); })}; call(G.abs10_2978, undefined, t60621, uint32_t(1)); }); set(q2_29961, NM(616), t60623, SITE(37503)); t60623; });
(void)({ const double t60626 = ({ Value t60625 = get(q2_29961, NM(616), SITE(37504)); (num(t60625) / Jmax(0.01, ({ Value t60624 = get(q2_29961, NM(32), SITE(37505)); (num(t60624) * num(get(q2_29961, NM(155), SITE(37506)))); }))); }); set(q2_29961, NM(134), Value(t60626), SITE(37507)); t60626; });
return Value((less(get(q2_29961, NM(32), SITE(37508)), Value(0.3), 1) && less(get(q2_29961, NM(155), SITE(37509)), Value(0.3), 1)));
}
// function 98272
Value w3621(const Call& c) { (void)c;   const Value q2_30257 = c.fn->held_()[0]; const double nl_30262 = num(c.fn->held_()[1]);  Value __30272 = c[0]; Value i_30273 = c[1]; 
return ({ Value t61383 = get(q2_30257, NM(598), SITE(38282)); add(t61383, Value(({ Value t61382 = get(q2_30257, NM(155), SITE(38283)); (num(t61382) * (truthy(({ const Value t61381 = get(q2_30257, NM(40), SITE(38284)); !truthy(t61381) ? t61381 : Value(less(get(q2_30257, NM(32), SITE(38285)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_30273)) / nl_30262)))) : (num(i_30273) / nl_30262))); }))); });
}
// nor 98298
Value f3630(Value x_30307, double y_30308, double b_30309, Box* ex_30144, Box* eb_30145) { 
Value v_30310 = listed({Value(({ double t61388 = (num(element(ex_30144->v, 0.0)) * num(x_30307)); (t61388 + (num(element(eb_30145->v, 0.0)) * b_30309)); })), Value(y_30308), Value(({ double t61389 = (num(element(ex_30144->v, 1.0)) * num(x_30307)); (t61389 + (num(element(eb_30145->v, 1.0)) * b_30309)); }))}); double g_30311 = num(({ const Value t61392 = ({ const Value t61390 = global(NM(39), SITE(38289)); ({ Arr* t61391 = array(1); spread(t61391, v_30310); const Value t61391r = invoke(t61390, NM(1650), SITE(38290), t61391->a, uint32_t(t61391->n)); keep(t61391); t61391r; }); }); truthy(t61392) ? t61392 : Value(1.0); }));
return ({ const Value t61393 = v_30310; ({ const Value t61394[] = {Value(function(w3631, "", 1, {Value(g_30311)}, 2))}; invoke(t61393, NM(41), SITE(38291), t61394, uint32_t(1)); }); });
}
// function 98350
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_30356 = c.fn->held_()[0];  Value q2_30364 = c[0]; 
return Value(less(({ const Value t61440[] = {Value((num(get(q2_30364, NM(155), SITE(38329))) - num(h4_30356)))}; call(G.abs10_2978, undefined, t61440, uint32_t(1)); }), Value(0.5), 0));
}
// M6 98576
Value f3686(Value v_30596, Value card3_30535, double q2_30547, double k_30541) { 
return ({ Value t61775 = get(card3_30535, NM(297), SITE(38613)); add(t61775, Value(((num(v_30596) * q2_30547) / k_30541))); });
}
// blaze 99361
Value f3759(Value x_31051, Value base9_31052, double y_31053, Value k_31054, Value f3_31055, Value T4_31056, double lean5_31057, double glow3_31058, Value v_31059) { Globals& G = *now_; if (missing(glow3_31058)) glow3_31058 = 1.0; if (missing(v_31059)) v_31059 = Value(0.0); 
double press3_31060 = (1.0 / (1.0 + (std::fabs(num(v_31059)) / 16.0))); double w_31061 = ((0.3 + (0.62 * num(f3_31055))) * num(k_31054)); double tall_31062 = (((0.45 + (1.25 * num(f3_31055))) * num(k_31054)) * (0.34 + (0.66 * press3_31060))); double n3_31063 = (30.0 + double(i32((num(f3_31055) * 34.0)) | i32(0.0)));
(void)({ const Value t62415 = x_31051; invoke(t62415, NM(54), SITE(39095), nullptr, uint32_t(0)); });
if (truthy(glow3_31058)) {
{
Value G14_31068 = ({ const Value t62416 = x_31051; ({ const Value t62417[] = {base9_31052, Value((y_31053 - (tall_31062 * 0.3))), Value(0.0), base9_31052, Value((y_31053 - (tall_31062 * 0.3))), Value(((tall_31062 * 1.5) + w_31061))}; invoke(t62416, NM(236), SITE(39096), t62417, uint32_t(6)); }); });
(void)({ const Value t62418 = G14_31068; ({ const Value t62419[] = {Value(0.0), glue({TX(2279), Value((0.42 * num(({ const Value t62420[] = {Value((num(f3_31055) * 3.0))}; call(G.clamp10_3048, undefined, t62420, uint32_t(1)); })))), TX(74)})}; invoke(t62418, NM(226), SITE(39097), t62419, uint32_t(2)); }); });
(void)({ const Value t62421 = G14_31068; ({ const Value t62422[] = {Value(1.0), TX(2280)}; invoke(t62421, NM(226), SITE(39098), t62422, uint32_t(2)); }); });
(void)({ const Value t62423 = TX(283); set(x_31051, NM(273), t62423, SITE(39099)); t62423; });
(void)({ const Value t62424 = G14_31068; set(x_31051, NM(49), t62424, SITE(39100)); t62424; });
(void)({ const Value t62425 = x_31051; ({ const Value t62426[] = {Value((num(base9_31052) - (3.0 * num(k_31054)))), Value((y_31053 - (4.0 * num(k_31054)))), Value((6.0 * num(k_31054))), Value((5.0 * num(k_31054)))}; invoke(t62425, NM(235), SITE(39101), t62426, uint32_t(4)); }); });
(void)({ const Value t62427 = TX(98); set(x_31051, NM(273), t62427, SITE(39102)); t62427; });
}
}
Value L2_31065 = Value(array());
{ double i_31069 = 0.0;
for (; (i_31069 < n3_31063); (i_31069 = (i_31069 + 1.0))) {
{
double p_31070 = ({ double t62429 = ((num(T4_31056) * (1.25 + (0.9 * f3760(i_31069)))) * (1.0 + (std::fabs(num(v_31059)) / 40.0))); (t62429 + f3760((i_31069 + 40.0))); }); double c2_31071 = std::floor(p_31070); double u_31072 = (p_31070 - c2_31071);
(void)({ const Value t62430 = L2_31065; ({ const Value t62431[] = {listed({Value(u_31072), Value(((f3760(((i_31069 * 3.1) + (c2_31071 * 7.7))) * 2.0) - 1.0)), Value(f3760(((i_31069 * 5.3) + (c2_31071 * 3.9)))), Value(i_31069)})}; invoke(t62430, NM(5), SITE(39103), t62431, uint32_t(1)); }); });
}
} }
(void)({ const Value t62432 = L2_31065; ({ const Value t62433[] = {Value(function(w3761, "", 2, {}, 2))}; invoke(t62432, NM(21), SITE(39104), t62433, uint32_t(1)); }); });
for (Walk t62434(L2_31065); t62434.next();) { const Value t62435 = listOf(t62434.now()); Value u_31075 = element(t62435, 0.0); Value q2_31076 = element(t62435, 1.0); Value h4_31077 = element(t62435, 2.0); Value i_31078 = element(t62435, 3.0);
{
double up6_31079 = (({ double t62436 = (tall_31062 * (0.45 + (0.75 * num(h4_31077)))); (t62436 * (1.0 - ((0.45 * num(q2_31076)) * num(q2_31076)))); }) * Jpow(num(u_31075), 0.85)); double r_31080 = ({ double t62439 = ({ double t62438 = ({ double t62437 = ((0.115 + (0.1 * num(f3_31055))) * num(k_31054)); (t62437 * (0.55 + (0.6 * num(h4_31077)))); }); (t62438 * (1.0 - (0.72 * num(u_31075)))); }); (t62439 * Jmin(1.0, (0.45 + (num(u_31075) * 5.0)))); }); Value a2_31081 = ({ Value t62444 = add(add(base9_31052, Value(({ double t62440 = (num(q2_31076) * w_31061); (t62440 * (1.0 - (0.42 * num(u_31075)))); }))), Value((lean5_31057 * up6_31079))); add(t62444, Value(({ double t62443 = (((std::sin(({ double t62442 = ({ double t62441 = (num(T4_31056) * 7.3); (t62441 + (num(i_31078) * 1.9)); }); (t62442 - (num(u_31075) * 5.0)); })) * 0.06) * num(k_31054)) * num(u_31075)); (t62443 * num(add(Value(1.0), f3_31055))); }))); }); double b_31082 = ((y_31053 - up6_31079) - (r_31080 * 0.4)); double t_31083 = Jmin(3.99, (num(u_31075) * 4.3)); double j_31084 = double(i32(t_31083) | i32(0.0)); double m3_31085 = (t_31083 - j_31084); Value C3_31086 = ({ const Value t62445 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62446[] = {Value(function(w3762, "", 1, {Value(j_31084), Value(m3_31085)}, 2))}; invoke(t62445, NM(41), SITE(39105), t62446, uint32_t(1)); }); }); double al_31087 = ({ double t62448 = (less(u_31075, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_31075) - 0.72) / 0.28)))); (t62448 * num(({ const Value t62447[] = {Value((num(f3_31055) * 6.0))}; call(G.clamp10_3048, undefined, t62447, uint32_t(1)); }))); });
(void)({ const Value t62449 = x_31051; invoke(t62449, NM(54), SITE(39106), nullptr, uint32_t(0)); });
(void)({ const Value t62450 = x_31051; ({ const Value t62451[] = {a2_31081, Value(b_31082)}; invoke(t62450, NM(153), SITE(39107), t62451, uint32_t(2)); }); });
(void)({ const Value t62452 = x_31051; ({ const Value t62453[] = {Value(({ double t62455 = (num(({ const Value t62454[] = {Value(lean5_31057), Value((-1.0)), Value(1.0)}; call(G.clamp10_3048, undefined, t62454, uint32_t(3)); })) * 0.5); (t62455 + (std::sin(num(add(Value((num(T4_31056) * 6.1)), i_31078))) * 0.16)); }))}; invoke(t62452, NM(526), SITE(39108), t62453, uint32_t(1)); }); });
(void)({ const Value t62456 = x_31051; ({ const Value t62457[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_31075)) * (0.4 + (0.6 * press3_31060)))))}; invoke(t62456, NM(128), SITE(39109), t62457, uint32_t(2)); }); });
Value G14_31088 = ({ const Value t62458 = x_31051; ({ const Value t62459[] = {Value(0.0), Value((r_31080 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_31080)}; invoke(t62458, NM(236), SITE(39110), t62459, uint32_t(6)); }); });
(void)({ const Value t62460 = G14_31088; ({ const Value t62461[] = {Value(0.0), glue({TX(73), C3_31086, TX(25), Value(al_31087), TX(74)})}; invoke(t62460, NM(226), SITE(39111), t62461, uint32_t(2)); }); });
(void)({ const Value t62462 = G14_31088; ({ const Value t62463[] = {Value(0.5), glue({TX(73), C3_31086, TX(25), Value((al_31087 * 0.72)), TX(74)})}; invoke(t62462, NM(226), SITE(39112), t62463, uint32_t(2)); }); });
(void)({ const Value t62464 = G14_31088; ({ const Value t62465[] = {Value(1.0), glue({TX(73), element(C3_31086, 0.0), TX(25), Value(double(i32((num(element(C3_31086, 1.0)) * 0.7)) | i32(0.0))), TX(25), Value(double(i32((num(element(C3_31086, 2.0)) * 0.6)) | i32(0.0))), TX(241)})}; invoke(t62464, NM(226), SITE(39113), t62465, uint32_t(2)); }); });
(void)({ const Value t62466 = G14_31088; set(x_31051, NM(49), t62466, SITE(39114)); t62466; });
(void)({ const Value t62467 = x_31051; invoke(t62467, NM(132), SITE(39115), nullptr, uint32_t(0)); });
(void)({ const Value t62468 = x_31051; ({ const Value t62469[] = {Value(0.0), Value(((-r_31080) * 1.25))}; invoke(t62468, NM(139), SITE(39116), t62469, uint32_t(2)); }); });
(void)({ const Value t62470 = x_31051; ({ const Value t62471[] = {Value((r_31080 * 0.55)), Value(((-r_31080) * 0.5)), Value(r_31080), Value(((-r_31080) * 0.1)), Value((r_31080 * 0.72)), Value((r_31080 * 0.6))}; invoke(t62470, NM(334), SITE(39117), t62471, uint32_t(6)); }); });
(void)({ const Value t62472 = x_31051; ({ const Value t62473[] = {Value((r_31080 * 0.4)), Value(r_31080), Value(((-r_31080) * 0.4)), Value(r_31080), Value(((-r_31080) * 0.72)), Value((r_31080 * 0.6))}; invoke(t62472, NM(334), SITE(39118), t62473, uint32_t(6)); }); });
(void)({ const Value t62474 = x_31051; ({ const Value t62475[] = {Value((-r_31080)), Value(((-r_31080) * 0.1)), Value(((-r_31080) * 0.55)), Value(((-r_31080) * 0.5)), Value(0.0), Value(((-r_31080) * 1.25))}; invoke(t62474, NM(334), SITE(39119), t62475, uint32_t(6)); }); });
(void)({ const Value t62476 = x_31051; invoke(t62476, NM(134), SITE(39120), nullptr, uint32_t(0)); });
(void)({ const Value t62477 = x_31051; invoke(t62477, NM(61), SITE(39121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62478 = x_31051; invoke(t62478, NM(61), SITE(39122), nullptr, uint32_t(0)); });
return undefined;
}
// at11 99906
Value f3802(Value u_31359, Value v_31360, Value p_31350, Value e_31351, Value X_31352, double w_31353, double m3_31349) { Globals& G = *now_; 
return listed({Value(({ double t62964 = ({ Value t62963 = element(p_31350, 0.0); (num(t62963) - num(element(e_31351, 0.0))); }); (t62964 + ((num(element(X_31352, 0.0)) * num(u_31359)) * w_31353)); })), Value((({ double t62966 = ({ Value t62965 = element(p_31350, 1.0); (num(t62965) - num(element(e_31351, 1.0))); }); (t62966 + (num(v_31360) * G.TALL6_3098)); }) - (6.0 / m3_31349))), Value(({ double t62968 = ({ Value t62967 = element(p_31350, 2.0); (num(t62967) - num(element(e_31351, 2.0))); }); (t62968 + ((num(element(X_31352, 2.0)) * num(u_31359)) * w_31353)); })), Value((0.5 + (num(u_31359) * 0.5))), Value((1.0 - num(v_31360)))});
}
// function 101789
Value w3824(const Call& c) { (void)c;   const Value poly2_31442 = c.fn->held_()[0]; const Value v_31444 = c.fn->held_()[1]; const Value a2_31445 = c.fn->held_()[2]; const Value b_31446 = c.fn->held_()[3];  Value q2_31450 = c[0]; Value i_31451 = c[1]; 
Value r_31452 = element(poly2_31442, ({ Value t63064 = add(i_31451, Value(1.0)); Jmod(num(t63064), num(lengthOf(poly2_31442, SITE(39429)))); })); Value s2_31453 = element(v_31444, i_31451); Value t_31454 = element(v_31444, ({ Value t63065 = add(i_31451, Value(1.0)); Jmod(num(t63065), num(lengthOf(poly2_31442, SITE(39430)))); }));
if (less(s2_31453, Value(0.0), 2)) {
(void)({ const Value t63066 = a2_31445; ({ const Value t63067[] = {q2_31450}; invoke(t63066, NM(5), SITE(39431), t63067, uint32_t(1)); }); });
}
if (less(s2_31453, Value(0.0), 3)) {
(void)({ const Value t63068 = b_31446; ({ const Value t63069[] = {q2_31450}; invoke(t63068, NM(5), SITE(39432), t63069, uint32_t(1)); }); });
}
if (((num(s2_31453) * num(t_31454)) < 0.0)) {
{
double k_31455 = (num(s2_31453) / (num(s2_31453) - num(t_31454))); Value m3_31456 = made(SHAPE(572), {({ const Value t63070 = get(q2_31450, NM(571), SITE(39433)); ({ const Value t63071[] = {Value(function(w3825, "", 2, {r_31452, Value(k_31455)}, 2))}; invoke(t63070, NM(41), SITE(39434), t63071, uint32_t(1)); }); }), ({ const Value t63072 = get(q2_31450, NM(86), SITE(39435)); ({ const Value t63073[] = {Value(function(w3826, "", 2, {r_31452, Value(k_31455)}, 2))}; invoke(t63072, NM(41), SITE(39436), t63073, uint32_t(1)); }); })});
(void)({ const Value t63074 = a2_31445; ({ const Value t63075[] = {m3_31456}; invoke(t63074, NM(5), SITE(39437), t63075, uint32_t(1)); }); });
(void)({ const Value t63076 = b_31446; ({ const Value t63077[] = {m3_31456}; invoke(t63076, NM(5), SITE(39438), t63077, uint32_t(1)); }); });
}
}
return undefined;
}
// plan 102390
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31780 = c.fn->held_()[0]; const Value len_31791 = c.fn->held_()[1];  Value z_32119 = c[0]; 
return ({ const Value t64382[] = {get(E2_31780, NM(418), SITE(40140)), Value((num(z_32119) / num(len_31791)))}; call(G.line4_3155, undefined, t64382, uint32_t(2)); });
}
// leaf4 102561
Value f3989(Value z_32351, double x02_32352, double x12_32353, double y02_32354, Value y12_32355, Value r_32356, double tw_31795, double kE_31797, double S37_31785, double sideY_31794, double th_31796, double TT_31787, Value V3_31827, Value len_31791) { 
Value q2_32357 = listed({listed({Value(x02_32352), Value(y02_32354), z_32351}), listed({Value(x12_32353), Value(y02_32354), z_32351}), listed({Value(x12_32353), y12_32355, z_32351}), listed({Value(x02_32352), y12_32355, z_32351})});
for (Walk t64526(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64526.next();) { Value i_32358 = t64526.now();
(void)({ Value t64528 = element(q2_32357, i_32358); Value t64529 = ({ Value t64527 = (truthy(r_32356) ? Value((-num(element(element(q2_32357, i_32358), 0.0)))) : element(element(q2_32357, i_32358), 0.0)); f3916(t64527, element(element(q2_32357, i_32358), 1.0), r_32356, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); }); double t64530 = (truthy(r_32356) ? 2.0 : 1.0); f3917(t64528, t64529, Value(0.25), t64530, listed({Value(0.0), Value(0.0), Value((truthy(r_32356) ? 1.0 : (-1.0)))}), V3_31827, len_31791); });
}
return undefined;
}
// add9 119859
Value f4097(Value side7_32897, Value ends4_32898, Value body4_32899, Value trim_32900, Value o_32901, double mid6_32902, Value n3_32903, Value gl_32888, Value q2_32889, Value out7_32890) { Globals& G = *now_; 
Value sh2_32904 = ({ const Value t65796[] = {gl_32888, made(SHAPE(599), {side7_32897, ends4_32898, body4_32899, trim_32900, get(q2_32889, NM(349), SITE(40767)), o_32901})}; call(G.shape9_5896, undefined, t65796, uint32_t(2)); });
(void)eraseName(sh2_32904, NM(445));
(void)({ const Value t65798 = ({ const Value t65797 = get(get(sh2_32904, NM(1659), SITE(40768)), NM(1), SITE(40769)); !t65797.none() ? t65797 : get(sh2_32904, NM(1659), SITE(40770)); }); set(sh2_32904, NM(1659), t65798, SITE(40771)); t65798; });
(void)({ const Value t65800 = ({ const Value t65799 = get(get(sh2_32904, NM(1283), SITE(40772)), NM(1), SITE(40773)); !t65799.none() ? t65799 : get(sh2_32904, NM(1283), SITE(40774)); }); set(sh2_32904, NM(1283), t65800, SITE(40775)); t65800; });
(void)({ const double t65801 = mid6_32902; set(sh2_32904, NM(523), Value(t65801), SITE(40776)); t65801; });
(void)({ const Value t65802 = n3_32903; set(sh2_32904, NM(86), t65802, SITE(40777)); t65802; });
(void)({ const Value t65803 = get(ends4_32898, NM(545), SITE(40778)); set(sh2_32904, NM(545), t65803, SITE(40779)); t65803; });
(void)({ const Value t65804 = out7_32890; ({ const Value t65805[] = {sh2_32904}; invoke(t65804, NM(5), SITE(40780), t65805, uint32_t(1)); }); });
return undefined;
}
// h4 120698
Value f4114(double i_32975, Value w_32939, double e_32957, Box* f3_32955, Box* j_32959) { Globals& G = *now_; 
return ({ const Value t65885[] = {get(w_32939, NM(72), SITE(40834)), Value(((7850.0 + i_32975) + e_32957)), f3_32955->v, j_32959->v}; call(G.hash_29, undefined, t65885, uint32_t(4)); });
}
// col 125918
Value f4141(Value c2_33125, double a2_33126, Value q2_33106) { if (missing(a2_33126)) a2_33126 = 1.0; 
return glue({TX(73), ({ const Value t66242 = ({ const Value t66240 = q2_33106; ({ const Value t66241[] = {c2_33125}; invoke(t66240, NM(248), SITE(41060), t66241, uint32_t(1)); }); }); ({ const Value t66243[] = {Value(function(w4142, "", 1, {}, 2))}; invoke(t66242, NM(41), SITE(41061), t66243, uint32_t(1)); }); }), TX(25), Value(a2_33126), TX(74)});
}
// function 130812
Value w4191(const Call& c) { (void)c;   const Value x_33494 = c.fn->held_()[0]; const Value P14_33509 = c.fn->held_()[1];  Value p_33530 = c[0]; Value n3_33531 = c[1]; 
return ({ const Value t67163 = x_33494; const Value t67164 = element(t67163, (truthy(n3_33531) ? TX(87) : TX(88))); ({ Arr* t67165 = array(1); spread(t67165, ({ Arr* t67166 = array(1); spread(t67166, p_33530); const Value t67166r = call(P14_33509, undefined, t67166->a, uint32_t(t67166->n)); keep(t67166); t67166r; })); const Value t67165r = call(t67164, t67163, t67165->a, uint32_t(t67165->n)); keep(t67165); t67165r; }); });
}
// put5 139387
Value f4306(Value s2_34122, Value k_34123, Value x_34124) { 
(void)({ Value t68311 = ({ const Value t68309 = s2_34122; Value t68308 = get(t68309, NM(1054), SITE(42545)); if (!truthy(t68308)) { t68308 = Value(object()); set(t68309, NM(1054), t68308, SITE(42546)); } t68308; }); ({ const Value t68310 = ({ Arr* t68306 = array(2); spread(t68306, ({ const Value t68307 = element(get(s2_34122, NM(1054), SITE(42544)), k_34123); truthy(t68307) ? t68307 : Value(array()); })); t68306->push(x_34124); Value{t68306}; }); put(t68311, k_34123, t68310); t68310; }); });
return undefined;
}
// function 140770
Value w4474(const Call& c) { (void)c;   const Value what_34630 = c.fn->held_()[0];  Value x_34643 = c[0]; 
return Value(!equal(get(x_34643, NM(154), SITE(43941)), what_34630));
}
// function 141677
Value w4485(const Call& c) { (void)c;     Value g_34670 = c[0]; 
return add(TX(3037), g_34670);
}
// function 142408
Value w4551(const Call& c) { (void)c;     Value x_34941 = c[0]; 
return get(x_34941, NM(1926), SITE(45411));
}
// function 142575
Value w4582(const Call& c) { Globals& G = *now_; (void)c;     Value i_35010 = c[0]; 
return element(get(element(G.T3_4166, i_35010), NM(1774), SITE(45696)), 2.0);
}
// function 144789
Value w4754(const Call& c) { (void)c;   const Value w_35615 = c.fn->held_()[0]; const Value k_35612 = c.fn->held_()[1]; const Value X_35613 = c.fn->held_()[2]; const Value P14_35610 = c.fn->held_()[3];  Value p2_35642 = c[0]; 
double L2_35643 = (num(w_35615) / num(k_35612));
(void)({ const Value t72991 = p2_35642; ({ const Value t72992[] = {Value(0.0), Value(0.02), Value(L2_35643), Value(0.11), TX(3692)}; invoke(t72991, NM(97), SITE(46577), t72992, uint32_t(5)); }); });
(void)({ const Value t72993 = p2_35642; ({ const Value t72994[] = {Value(0.0), Value(0.0), Value(L2_35643), Value(0.025), TX(3693)}; invoke(t72993, NM(97), SITE(46578), t72994, uint32_t(5)); }); });
(void)({ const Value t72995 = p2_35642; ({ const Value t72996[] = {Value(0.0), Value(0.125), Value(L2_35643), Value(0.02), TX(3694)}; invoke(t72995, NM(97), SITE(46579), t72996, uint32_t(5)); }); });
(void)({ const Value t72997 = p2_35642; ({ const Value t72998[] = {TX(3695), Value((num(({ const Value t72999[] = {Value((num(get(P14_35610, NM(99), SITE(46580))) - 0.2))}; call(X_35613, undefined, t72999, uint32_t(1)); })) / num(k_35612))), Value(0.05), Value(0.055), TX(3696)}; invoke(t72997, NM(93), SITE(46581), t72998, uint32_t(5)); }); });
return undefined;
}
// function 144933
Value w4774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35703 = c[0]; 
(void)({ const Value t73164 = p2_35703; ({ const Value t73165[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3743)}; invoke(t73164, NM(97), SITE(46659), t73165, uint32_t(5)); }); });
(void)({ const Value t73166 = G.HAM_4476; ({ const Value t73167[] = {Value(function(w4775, "", 2, {p2_35703}, 2))}; invoke(t73166, NM(12), SITE(46660), t73167, uint32_t(1)); }); });
return undefined;
}
// function 144935
Value w4775(const Call& c) { (void)c;   const Value p2_35703 = c.fn->held_()[0];  const Value t73168 = listOf(c[0]); Value n3_35704 = element(t73168, 0.0); Value z_35705 = element(t73168, 1.0); Value i_35706 = c[1]; 
double a2_35707 = (0.1 + (num(i_35706) * 0.2));
(void)({ const Value t73169 = p2_35703; ({ const Value t73170[] = {Value(a2_35707), Value(0.4), Value(function(w4776, "", 1, {}, 2)), Value(0.0), Value((num(z_35705) * 0.8))}; invoke(t73169, NM(404), SITE(46661), t73170, uint32_t(5)); }); });
(void)({ const Value t73171 = p2_35703; ({ const Value t73172[] = {Value((a2_35707 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3711), TX(3712), Value(0.005)}; invoke(t73171, NM(97), SITE(46662), t73172, uint32_t(7)); }); });
(void)({ const Value t73173 = p2_35703; ({ const Value t73174[] = {n3_35704, Value(a2_35707), Value(0.03), Value(0.034), TX(3713)}; invoke(t73173, NM(93), SITE(46663), t73174, uint32_t(5)); }); });
return undefined;
}
// at 145380
Value w4817(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35820 = num(c.fn->held_()[0]); const Value clear_35821 = c.fn->held_()[1]; const Value G14_35818 = c.fn->held_()[2]; const Value d_35819 = c.fn->held_()[3]; const Value mx_35823 = c.fn->held_()[4];  Value t_35824 = c[0]; 
Value y_35825 = ({ const Value t73423[] = {Value(y02_35820), clear_35821, ({ const Value t73424[] = {t_35824, Value(0.25), Value(2.7)}; call(G.S17_4445, undefined, t73424, uint32_t(3)); })}; call(G.mix22_4441, undefined, t73423, uint32_t(3)); }); Value x_35826 = ({ Value t73427 = get(G14_35818, NM(1805), SITE(46801)); add(t73427, Value(({ double t73426 = (num(d_35819) * 1.0); (t73426 * num(({ const Value t73425[] = {t_35824, Value(3.0), Value(4.4)}; call(G.S17_4445, undefined, t73425, uint32_t(3)); }))); }))); }); double pull2_35827 = (truthy(({ const Value t73428[] = {t_35824, Value(0.25), Value(2.7)}; call(G.on4_4446, undefined, t73428, uint32_t(3)); })) ? 1.0 : 0.0); double sw_35828 = (less(t_35824, Value(3.0), 1) ? ({ double t73429 = (0.04 * std::sin(((num(t_35824) - 3.0) * 5.0))); (t73429 * std::exp(((-(num(t_35824) - 3.0)) * 0.7))); }) : 0.0); Value m3_35829 = ({ Value t73430 = listed({listed({Value(0.0), mx_35823, TX(3795)}), listed({Value(2.9), mx_35823, TX(3795)}), listed({Value(4.4), add(mx_35823, Value((num(d_35819) * 0.35))), TX(743)})}); f4709(t_35824, TX(2709), t73430, made(SHAPE(171), {Value((-num(d_35819)))})); });
if (less(t_35824, Value(2.8), 0)) {
(void)({ const Value t73431[] = {m3_35829, Value((({ double t73432 = (num(get(G14_35818, NM(1805), SITE(46802))) * num(d_35819)); Jmax(t73432, ((num(mx_35823) * num(d_35819)) - 0.55)); }) * num(d_35819))), t_35824}; call(G.haul2_4498, undefined, t73431, uint32_t(3)); });
}
if (truthy(({ const Value t73433[] = {t_35824, Value(2.9), Value(4.4)}; call(G.on4_4446, undefined, t73433, uint32_t(3)); }))) {
{
(void)({ const double t73434 = (-num(d_35819)); set(m3_35829, NM(85), Value(t73434), SITE(46803)); t73434; });
(void)({ const double t73435 = (((-(num(get(m3_35829, NM(0), SITE(46804))) - num(mx_35823))) * num(d_35819)) / 0.42); set(m3_35829, NM(79), Value(t73435), SITE(46805)); t73435; });
(void)({ const double t73436 = 1.0; set(m3_35829, NM(606), Value(t73436), SITE(46806)); t73436; });
(void)({ const Value t73437 = made(SHAPE(73), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_35829, NM(601), t73437, SITE(46807)); t73437; });
}
}
return made(SHAPE(779), {made(SHAPE(773), {Value(1.0)}), Value(1.0), listed({m3_35829}), listed({({ const Value t73438[] = {G14_35818, get(G14_35818, NM(78), SITE(46808)), y_35825, x_35826, get(G14_35818, NM(176), SITE(46809)), t_35824, Value(pull2_35827), made(SHAPE(780), {Value(sw_35828)}), d_35819}; call(G.slung_4497, undefined, t73438, uint32_t(9)); })}), (truthy(pull2_35827) ? listed({({ const Value t73439[] = {add(x_35826, Value((num(d_35819) * 0.1))), Value((({ double t73440 = (num(get(G14_35818, NM(1805), SITE(46810))) * num(d_35819)); Jmax(t73440, ((num(mx_35823) * num(d_35819)) - 0.55)); }) * num(d_35819))), t_35824}; call(G.handchain_4500, undefined, t73439, uint32_t(3)); })}) : Value(array()))});
}
// function 146508
Value w4880(const Call& c) { (void)c;     Value p2_36095 = c[0]; 
(void)({ const Value t74390 = p2_36095; ({ const Value t74391[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(792), {Value(1.0)})}; invoke(t74390, NM(898), SITE(47298), t74391, uint32_t(5)); }); });
return undefined;
}
// smells 147970
Value f5034(Value c2_36498, Value d_36499) { Globals& G = *now_; 
const Value t75403 = c2_36498; needObject(t75403); Value P14_36500 = get(t75403, NM(601), SITE(47863)); Value G14_36501 = get(t75403, NM(398), SITE(47864)); double dies_36503 = 1.8; double len_36504 = 11.5; Value X_36505 = add(get(G14_36501, NM(507), SITE(47865)), Value(0.75)); Value pitch_36506 = get(({ const Value t75404[] = {d_36499}; call(G.low7_4604, undefined, t75404, uint32_t(1)); }), NM(143), SITE(47866));
return made(SHAPE(814), {Value(len_36504), listed({Value(0.6)}), Value(dies_36503), Value(array()), Value(function(w5036, "view", 1, {P14_36500}, 2)), listed({listed({Value(8.6), TX(4053), TX(4122)})}), listed({listed({Value(dies_36503), TX(1390), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1108)})}), Value(function(w5037, "at", 1, {G14_36501, X_36505, P14_36500, d_36499, Value(dies_36503), pitch_36506, Value(len_36504)}, 0))});
}
Value w5034(const Call& c) { (void)c;  return Value(f5034(c[0], c[1])); }
// function 148535
Value w5175(const Call& c) { (void)c;   const Value c2_36989 = c.fn->held_()[0];  Value p2_37016 = c[0]; 
(void)({ const Value t76347 = p2_37016; ({ const Value t76348[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_36989, NM(877), SITE(48490)), TX(2710)) ? TX(2431) : TX(3550))}; invoke(t76347, NM(571), SITE(48491), t76348, uint32_t(2)); }); });
(void)({ const Value t76349 = p2_37016; ({ const Value t76350[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4226)}; invoke(t76349, NM(97), SITE(48492), t76350, uint32_t(5)); }); });
(void)({ const Value t76351 = p2_37016; ({ const Value t76352[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3568), Value(0.0)}; invoke(t76351, NM(97), SITE(48493), t76352, uint32_t(6)); }); });
(void)({ const Value t76353 = p2_37016; ({ const Value t76354[] = {TX(3549), Value(0.005), Value((-0.115)), Value(0.055), TX(3713)}; invoke(t76353, NM(93), SITE(48494), t76354, uint32_t(5)); }); });
return undefined;
}
// function 148648
Value w5205(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37125 = c[0]; 
return ({ const Value t76528[] = {p2_37125}; call(G.silencer_3738, undefined, t76528, uint32_t(1)); });
}
// function 151406
Value w5315(const Call& c) { (void)c;      
return Value(0.3);
}
// clear 1819
Value w5670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t81517(({ Arr* t81518 = array(4); spread(t81518, get(self, NM(415), SITE(53241))); t81518->push(TX(1194)); t81518->push(TX(1340)); t81518->push(TX(4668)); Value{t81518}; })); t81517.next();) { Value k_39020 = t81517.now();
(void)({ Value t81521 = get(self, NM(2417), SITE(53244)); ({ const Value t81520 = ({ const Value t81519[] = {get(self, NM(86), SITE(53242))}; construct(global(NM(485), SITE(53243)), t81519, uint32_t(1)); }); put(t81521, k_39020, t81520); t81520; }); });
}
(void)({ const double t81522 = 0.0; set(self, NM(78), Value(t81522), SITE(53245)); t81522; });
return undefined;
}
// live 2476
Value w5745(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value oilP2_39177 = c.fn->held_()[4]; const Value oilT2_39178 = c.fn->held_()[5]; const Value volt2_39182 = c.fn->held_()[6]; const Value SANS3_39187 = c.fn->held_()[7]; const Value SOFT7_39191 = c.fn->held_()[8]; const Value U2_39185 = c.fn->held_()[9];  Value p_39426 = c[0]; Value S37_39427 = c[1]; Value D9_39428 = c[2]; Value v_39429 = c[3]; 
Value t_39430 = get(v_39429, NM(93), SITE(53900)); Value R3_39431 = TX(4979);
(void)f5746((-90.0), ({ const Value t82481[] = {t_39430}; call(water5_39179, undefined, t82481, uint32_t(1)); }), clk2_39174, clamp50_39176, p_39426, R3_39431);
(void)f5746(0.0, ({ const Value t82482[] = {t_39430, D9_39428}; call(fuel2_39180, undefined, t82482, uint32_t(2)); }), clk2_39174, clamp50_39176, p_39426, R3_39431);
(void)f5746(90.0, Value((1.0 - num(({ const Value t82483[] = {t_39430}; call(oilP2_39177, undefined, t82483, uint32_t(1)); })))), clk2_39174, clamp50_39176, p_39426, R3_39431);
(void)({ const Value t82484 = p_39426; ({ const Value t82485[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t82486[] = {t_39430}; call(oilT2_39178, undefined, t82486, uint32_t(1)); }), R3_39431}; invoke(t82484, NM(2438), SITE(53901), t82485, uint32_t(7)); }); });
if (less(get(v_39429, NM(1739), SITE(53902)), Value(0.5), 1)) {
{
if (!truthy(get(D9_39428, NM(928), SITE(53903)))) {
(void)({ const double t82487 = 0.0; set(D9_39428, NM(2446), Value(t82487), SITE(53904)); t82487; });
}
(void)({ const Value t82488 = D9_39428; const Value t82490 = get(t82488, NM(2446), SITE(53905)); const Value t82491 = add(t82490, get(v_39429, NM(2276), SITE(53906))); set(t82488, NM(2446), t82491, SITE(53907)); t82491; });
}
}
(void)({ const bool t82492 = less(get(v_39429, NM(1739), SITE(53908)), Value(0.5), 1); set(D9_39428, NM(928), Value(t82492), SITE(53909)); t82492; });
(void)({ const Value t82493 = p_39426; ({ const Value t82494[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t82495 = get(D9_39428, NM(2446), SITE(53910)); truthy(t82495) ? t82495 : Value(0.0); })) / 60.0), 1.0)), R3_39431}; invoke(t82493, NM(2438), SITE(53911), t82494, uint32_t(7)); }); });
(void)({ const Value t82496 = p_39426; ({ const Value t82497[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t82498[] = {t_39430}; call(volt2_39182, undefined, t82498, uint32_t(1)); }), R3_39431}; invoke(t82496, NM(2438), SITE(53912), t82497, uint32_t(7)); }); });
(void)f5707(p_39426, get(v_39429, NM(867), SITE(53913)), Value((-11.0)), Value((-7.0)), 14.0, 3.0, TX(4966), undefined, SOFT7_39191);
(void)({ const Value t82499 = p_39426; ({ const Value t82500[] = {get(v_39429, NM(57), SITE(53914)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t82501 = v_39429; ({ const Value t82502[] = {TX(4966), TX(4980)}; invoke(t82501, NM(196), SITE(53915), t82502, uint32_t(2)); }); }), ({ Obj* t82503 = object(2); copyInto(t82503, SANS3_39187); t82503->put(NM(2402), Value(20.0)); Value{t82503}; })}; invoke(t82499, NM(2432), SITE(53916), t82500, uint32_t(6)); }); });
for (Walk t82504(listed({listed({Value((-11.0)), ({ const Value t82506[] = {Value(((-124.0) + (248.0 * num(f5712(v_39429, f5708(D9_39428), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82506, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t82507 = p_39426; ({ const Value t82508[] = {S37_39427, get(v_39429, NM(28), SITE(53917))}; invoke(t82507, NM(1353), SITE(53918), t82508, uint32_t(2)); }); }), Value(49.0)})})); t82504.next();) { const Value t82505 = listOf(t82504.now()); Value x_39436 = element(t82505, 0.0); Value w_39437 = element(t82505, 1.0); Value L2_39438 = element(t82505, 2.0);
{
(void)({ const Value t82509 = p_39426; ({ const Value t82510[] = {x_39436, Value((-38.0)), w_39437, TX(4808), L2_39438, Value(4.0), R3_39431, Value(0.0)}; invoke(t82509, NM(522), SITE(53919), t82510, uint32_t(8)); }); });
(void)({ const Value t82511 = p_39426; ({ const Value t82512[] = {x_39436, Value((-38.0)), Value(9.0), TX(4885)}; invoke(t82511, NM(207), SITE(53920), t82512, uint32_t(4)); }); });
(void)({ const Value t82513 = p_39426; ({ const Value t82514[] = {x_39436, Value((-38.0)), Value(9.0), Value(1.0), TX(3822)}; invoke(t82513, NM(306), SITE(53921), t82514, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2618
Value w5753(const Call& c) { (void)c;   const Value LEAN4_39189 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39489 = c[0]; Value S37_39490 = c[1]; Value D9_39491 = c[2]; 
Value K_39492 = TX(5025); Value B8_39493 = TX(5026);
(void)({ const Value t82689 = p_39489; ({ const Value t82690[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4972), TX(4969), Value(1.4)}; invoke(t82689, NM(242), SITE(54015), t82690, uint32_t(5)); }); });
(void)({ const Value t82691 = p_39489; ({ const Value t82692[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5027), TX(4815)}; invoke(t82691, NM(204), SITE(54016), t82692, uint32_t(7)); }); });

(void)f5754((-89.0), (-4.0), 58.0, 0.9, p_39489);
(void)f5754(28.0, (-2.0), 58.0, (-0.8), p_39489);
(void)({ const Value t82693 = p_39489; ({ const Value t82694[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t82695 = p_39489; ({ const Value t82696[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5028), TX(5029)}; invoke(t82695, NM(1031), SITE(54017), t82696, uint32_t(6)); }); }), TX(5030), Value(0.8)}; invoke(t82693, NM(204), SITE(54018), t82694, uint32_t(8)); }); });
(void)({ const Value t82697 = p_39489; ({ const Value t82698[] = {S37_39490, get(S37_39490, NM(1067), SITE(54019)), get(S37_39490, NM(252), SITE(54020)), Value(51.6), Value(5.0), TX(5031)}; invoke(t82697, NM(869), SITE(54021), t82698, uint32_t(6)); }); });
(void)({ const Value t82699 = p_39489; ({ const Value t82700[] = {S37_39490, Value(54.0), made(SHAPE(1025), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_39492, K_39492, K_39492})})}; invoke(t82699, NM(2433), SITE(54022), t82700, uint32_t(3)); }); });
(void)({ const Value t82701 = p_39489; ({ const Value t82702[] = {S37_39490, Value(37.0), Value(12.5), B8_39493, made(SHAPE(1023), {LEAN4_39189, TX(5032)})}; invoke(t82701, NM(2434), SITE(54023), t82702, uint32_t(5)); }); });
(void)({ const Value t82703 = p_39489; ({ const Value t82704[] = {add(add(TX(4805), get(S37_39490, NM(2435), SITE(54024))), TX(4819)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3693), made(SHAPE(1026), {Value(38.0)})}; invoke(t82703, NM(565), SITE(54025), t82704, uint32_t(6)); }); });
(void)({ double t82705 = f5708(D9_39491); f5714(p_39489, 28.0, (-2.0), 58.0, t82705, made(SHAPE(1032), {K_39492, Value((-126.0)), Value(126.0)}), figured_39202, LEAN0_39193, U2_39185); });
(void)({ const Value t82706 = p_39489; ({ const Value t82707[] = {get(U2_39185, NM(86), SITE(54026)), Value(28.0), Value((-22.0)), Value(8.0), TX(3693)}; invoke(t82706, NM(565), SITE(54027), t82707, uint32_t(5)); }); });
for (Walk t82708(listed({listed({Value((-28.0)), TX(4763)}), listed({Value(25.0), TX(4762)})})); t82708.next();) { const Value t82709 = listOf(t82708.now()); Value y_39499 = element(t82709, 0.0); Value n3_39500 = element(t82709, 1.0);
{
{ double i_39501 = 0.0;
for (; (i_39501 <= 4.0); (i_39501 = (i_39501 + 1.0))) {
{
Value a2_39502 = ({ const Value t82711[] = {Value(((-52.0) + (i_39501 * 26.0)))}; call(clk2_39174, undefined, t82711, uint32_t(1)); }); double c2_39503 = std::cos(num(a2_39502)); double s2_39504 = std::sin(num(a2_39502));
(void)({ const Value t82712 = p_39489; ({ const Value t82713[] = {((less(y_39499, Value(0.0), 0) ? (i_39501 == 4.0) : (i_39501 == 0.0)) ? TX(5032) : K_39492), Value((truthy(Jmod(i_39501, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_39503 * 27.0))), add(add(y_39499, Value(11.0)), Value((s2_39504 * 27.0))), Value((120.0 + (c2_39503 * 21.0))), add(add(y_39499, Value(11.0)), Value((s2_39504 * 21.0)))}; invoke(t82712, NM(195), SITE(54028), t82713, uint32_t(6)); }); });
}
} }
(void)({ const Value t82714 = p_39489; ({ const Value t82715[] = {n3_39500, Value(120.0), add(y_39499, Value(19.5)), Value(7.0), TX(3693), made(SHAPE(1034), {Value(5.4), Value(34.0)})}; invoke(t82714, NM(565), SITE(54029), t82715, uint32_t(6)); }); });
}
}
{ double i_39505 = 0.0;
for (; (i_39505 < 7.0); (i_39505 = (i_39505 + 1.0))) {
(void)({ const Value t82717 = p_39489; ({ const Value t82718[] = {Value(((-146.0) + (i_39505 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(2480), TX(5033), Value(0.8)}; invoke(t82717, NM(204), SITE(54030), t82718, uint32_t(8)); }); });
} }
(void)({ const Value t82719 = p_39489; ({ const Value t82720[] = {TX(5034), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t82719, NM(195), SITE(54031), t82720, uint32_t(12)); }); });
(void)({ const Value t82721 = p_39489; ({ const Value t82722[] = {TX(5035), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t82721, NM(195), SITE(54032), t82722, uint32_t(8)); }); });
return undefined;
}
// box 4878
Value w5911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40633 = c[0]; Value t_40634 = c[1]; Value w_40635 = c[2]; Value h4_40636 = c[3]; Value r_40637 = c[4]; Value c2_40638 = c[5]; Value e_40639 = c[6]; Value t85245 = c[7]; if (t85245.undef()) t85245 = Value(1.0); Value ew_40640 = t85245; 
Value x_40641 = get(self, NM(0), SITE(55520));
(void)({ const Value t85246 = x_40641; invoke(t85246, NM(132), SITE(55521), nullptr, uint32_t(0)); });
if (truthy(get(x_40641, NM(1468), SITE(55522)))) { (void)({ const Value t85247 = x_40641; ({ const Value t85248[] = {l_40633, t_40634, w_40635, h4_40636, r_40637}; invoke(t85247, NM(1468), SITE(55523), t85248, uint32_t(5)); }); });
 } else { (void)({ const Value t85249 = x_40641; ({ const Value t85250[] = {l_40633, t_40634, w_40635, h4_40636}; invoke(t85249, NM(227), SITE(55524), t85250, uint32_t(4)); }); });
 }
if (truthy(c2_40638)) {
{
(void)({ const Value t85251 = c2_40638; set(x_40641, NM(49), t85251, SITE(55525)); t85251; });
(void)({ const Value t85252 = x_40641; invoke(t85252, NM(134), SITE(55526), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40639)) {
{
(void)({ const Value t85253 = e_40639; set(x_40641, NM(131), t85253, SITE(55527)); t85253; });
(void)({ const Value t85254 = ew_40640; set(x_40641, NM(135), t85254, SITE(55528)); t85254; });
(void)({ const Value t85255 = x_40641; invoke(t85255, NM(136), SITE(55529), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 5158
Value w5946(const Call& c) { Globals& G = *now_; (void)c;     Value p_40834 = c[0]; Value S37_40835 = c[1]; Value D9_40836 = c[2]; Value v_40837 = c[3]; 
(void)({ const Value t85613 = p_40834; ({ const Value t85614[] = {Value(0.0), Value(0.0), ({ const Value t85615 = p_40834; ({ const Value t85616[] = {S37_40835, get(v_40837, NM(28), SITE(55782))}; invoke(t85615, NM(1353), SITE(55783), t85616, uint32_t(2)); }); }), TX(4808), Value(88.0), Value(6.0), TX(5414), Value(16.0)}; invoke(t85613, NM(522), SITE(55784), t85614, uint32_t(8)); }); });
(void)({ const Value t85617 = p_40834; ({ const Value t85618[] = {Value(0.0), Value(0.0), Value(9.0), TX(5415)}; invoke(t85617, NM(207), SITE(55785), t85618, uint32_t(4)); }); });
(void)({ const Value t85619 = p_40834; ({ const Value t85620[] = {get(v_40837, NM(57), SITE(55786)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t85621 = v_40837; ({ const Value t85622[] = {TX(1544), TX(5412)}; invoke(t85621, NM(196), SITE(55787), t85622, uint32_t(2)); }); }), G.DIN_190}; invoke(t85619, NM(2432), SITE(55788), t85620, uint32_t(6)); }); });
(void)({ const Value t85623[] = {p_40834, get(v_40837, NM(867), SITE(55789)), Value(0.0), Value(72.0), Value(24.0), TX(1544), Value(54.0)}; call(G.num2_196, undefined, t85623, uint32_t(7)); });
(void)({ const Value t85624 = p_40834; ({ const Value t85625[] = {get(v_40837, NM(2441), SITE(55790)), Value(0.0), Value(90.0), Value(8.0), TX(5413)}; invoke(t85624, NM(60), SITE(55791), t85625, uint32_t(5)); }); });
return undefined;
}
// back 5834
Value w5995(const Call& c) { (void)c;     Value p_41107 = c[0]; Value S37_41108 = c[1]; 
(void)({ const Value t86688 = p_41107; ({ const Value t86689[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5637), TX(5638)}; invoke(t86688, NM(583), SITE(56437), t86689, uint32_t(7)); }); });
(void)({ const Value t86690 = p_41107; ({ const Value t86691[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5639), Value(1.2)}; invoke(t86690, NM(204), SITE(56438), t86691, uint32_t(8)); }); });
for (Walk t86692(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86692.next();) { const Value t86693 = listOf(t86692.now()); Value a2_41110 = element(t86693, 0.0); Value b_41111 = element(t86693, 1.0);
(void)({ const Value t86694 = p_41107; ({ const Value t86695[] = {a2_41110, b_41111, Value(4.4), add(a2_41110, b_41111)}; invoke(t86694, NM(2448), SITE(56439), t86695, uint32_t(4)); }); });
}
(void)({ const Value t86696 = p_41107; ({ const Value t86697[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t86698 = p_41107; ({ const Value t86699[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t86698, NM(1016), SITE(56440), t86699, uint32_t(3)); }); })}; invoke(t86696, NM(207), SITE(56441), t86697, uint32_t(4)); }); });
(void)({ const Value t86700 = p_41107; ({ const Value t86701[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4815)}; invoke(t86700, NM(207), SITE(56442), t86701, uint32_t(4)); }); });
(void)({ const Value t86702 = p_41107; ({ const Value t86703[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5640), TX(5641)}; invoke(t86702, NM(650), SITE(56443), t86703, uint32_t(5)); }); });
Value S210_41109 = get(S37_41108, NM(1067), SITE(56444));
(void)({ const Value t86704 = p_41107; ({ const Value t86705[] = {S37_41108, Value((num(S210_41109) * 0.47)), Value((num(S210_41109) * 0.72)), Value(77.5), Value(7.0), TX(5642)}; invoke(t86704, NM(869), SITE(56445), t86705, uint32_t(6)); }); });
(void)({ const Value t86706 = p_41107; ({ const Value t86707[] = {S37_41108, Value((num(S210_41109) * 0.72)), Value((num(S210_41109) * 0.93)), Value(77.5), Value(7.0), TX(5643)}; invoke(t86706, NM(869), SITE(56446), t86707, uint32_t(6)); }); });
(void)({ const Value t86708 = p_41107; ({ const Value t86709[] = {S37_41108, Value((num(S210_41109) * 0.93)), get(S37_41108, NM(252), SITE(56447)), Value(77.5), Value(7.0), TX(5644)}; invoke(t86708, NM(869), SITE(56448), t86709, uint32_t(6)); }); });
(void)({ const Value t86710 = p_41107; ({ const Value t86711[] = {S37_41108, Value(73.0), made(SHAPE(1076), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5284), Value(0.0), TX(5645)})})}; invoke(t86710, NM(2433), SITE(56449), t86711, uint32_t(3)); }); });
(void)({ const Value t86712 = p_41107; ({ const Value t86713[] = {S37_41108, Value(49.0), Value(14.0), TX(5284), made(SHAPE(1036), {made(SHAPE(997), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t86712, NM(2434), SITE(56450), t86713, uint32_t(5)); }); });
(void)({ const Value t86714 = p_41107; ({ const Value t86715[] = {add(TX(5052), get(S37_41108, NM(2435), SITE(56451))), Value((-36.0)), Value(23.0), Value(8.5), TX(5646), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t86714, NM(565), SITE(56452), t86715, uint32_t(6)); }); });
(void)({ const Value t86716 = p_41107; ({ const Value t86717[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4823), TX(5599)}; invoke(t86716, NM(204), SITE(56453), t86717, uint32_t(7)); }); });
(void)({ const Value t86718 = p_41107; ({ const Value t86719[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4823), TX(5599)}; invoke(t86718, NM(204), SITE(56454), t86719, uint32_t(7)); }); });
for (Walk t86720(listed({listed({Value((-60.0)), TX(3549)}), listed({Value(0.0), TX(4766)}), listed({Value(60.0), TX(4762)})})); t86720.next();) { const Value t86721 = listOf(t86720.now()); Value y_41112 = element(t86721, 0.0); Value n3_41113 = element(t86721, 1.0);
{
(void)({ const Value t86722 = p_41107; ({ const Value t86723[] = {Value(94.0), y_41112, Value(28.5), ({ const Value t86724 = p_41107; ({ const Value t86725[] = {Value(94.0), y_41112, Value(28.5)}; invoke(t86724, NM(1016), SITE(56455), t86725, uint32_t(3)); }); })}; invoke(t86722, NM(207), SITE(56456), t86723, uint32_t(4)); }); });
(void)({ const Value t86726 = p_41107; ({ const Value t86727[] = {Value(94.0), y_41112, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1082), {Value(4.0), n3_41113, TX(4815), (equal(y_41112, Value(0.0)) ? TX(5644) : null), Value(8.0)})}; invoke(t86726, NM(1140), SITE(56457), t86727, uint32_t(6)); }); });
}
}
return undefined;
}
// wing 6130
Value w6017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41230 = c[0]; Value m3_41231 = c[1]; Value f0_41232 = c[2]; Value f1_41233 = c[3]; Value c2_41234 = c[4]; 
if (less(f1_41233, f0_41232, 2)) {
return undefined;
}
Value x_41235 = get(p_41230, NM(0), SITE(56686)); double n3_41236 = Jmax(2.0, std::ceil(((num(f1_41233) - num(f0_41232)) * 22.0)));
(void)({ const Value t87094 = x_41235; invoke(t87094, NM(132), SITE(56687), nullptr, uint32_t(0)); });
{ double i_41237 = 0.0;
for (; (i_41237 <= n3_41236); (i_41237 = (i_41237 + 1.0))) {
{
const Value t87099 = listOf(({ const Value t87096 = self; ({ const Value t87097[] = {({ const Value t87098[] = {f0_41232, f1_41233, Value((i_41237 / n3_41236))}; call(G.mix2_169, undefined, t87098, uint32_t(3)); }), m3_41231}; invoke(t87096, NM(6), SITE(56688), t87097, uint32_t(2)); }); })); Value a2_41238 = element(t87099, 0.0); Value b_41239 = element(t87099, 1.0);
(void)({ const Value t87100 = x_41235; ({ const Value t87101[] = {a2_41238, b_41239}; invoke(t87100, NM(138), SITE(56689), t87101, uint32_t(2)); }); });
}
} }
{ double i_41240 = n3_41236;
for (; (i_41240 >= 0.0); (i_41240 = (i_41240 - 1.0))) {
{
Value f3_41241 = ({ const Value t87103[] = {f0_41232, f1_41233, Value((i_41240 / n3_41236))}; call(G.mix2_169, undefined, t87103, uint32_t(3)); }); const Value t87106 = listOf(({ const Value t87104 = self; ({ const Value t87105[] = {f3_41241, m3_41231}; invoke(t87104, NM(6), SITE(56690), t87105, uint32_t(2)); }); })); Value a2_41242 = element(t87106, 0.0); Value b_41243 = element(t87106, 1.0);
(void)({ const Value t87107 = x_41235; ({ const Value t87108[] = {add(a2_41242, Value((num(m3_41231) * 5.0))), ({ Value t87109 = add(b_41243, Value(7.0)); add(t87109, Value((num(f3_41241) * 20.0))); })}; invoke(t87107, NM(138), SITE(56691), t87108, uint32_t(2)); }); });
}
} }
(void)({ const Value t87110 = x_41235; invoke(t87110, NM(137), SITE(56692), nullptr, uint32_t(0)); });
(void)({ const Value t87111 = c2_41234; set(x_41235, NM(49), t87111, SITE(56693)); t87111; });
(void)({ const Value t87112 = x_41235; invoke(t87112, NM(134), SITE(56694), nullptr, uint32_t(0)); });
return undefined;
}
// function 6561
Value w6062(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41419 = c.fn->held_()[0];  Value i_41427 = c[0]; Value f3_41428 = c[1]; 
return ({ const Value t87724 = self; ({ const Value t87725[] = {p_41419, Value(1.0), f3_41428, TX(5835), Value(14.0)}; invoke(t87724, NM(1564), SITE(57093), t87725, uint32_t(5)); }); });
}
// back 6616
Value w6069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41461 = c[0]; Value S37_41462 = c[1]; 
(void)({ const Value t87785 = p_41461; ({ const Value t87786[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5027), TX(5552), Value(1.4)}; invoke(t87785, NM(242), SITE(57135), t87786, uint32_t(5)); }); });
(void)({ const Value t87787 = p_41461; ({ const Value t87788[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t87789 = p_41461; ({ const Value t87790[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5842), TX(5843)}; invoke(t87789, NM(1031), SITE(57136), t87790, uint32_t(6)); }); }), TX(5844)}; invoke(t87787, NM(242), SITE(57137), t87788, uint32_t(4)); }); });
for (Walk t87791(listed({Value((-1.0)), Value(1.0)})); t87791.next();) { Value m3_41465 = t87791.now();
(void)({ const Value t87792 = p_41461; ({ const Value t87793[] = {listed({Value((num(m3_41465) * 128.0)), Value((-80.0)), Value((num(m3_41465) * 104.0)), Value((-62.0)), Value((num(m3_41465) * 112.0)), Value(72.0), Value((num(m3_41465) * 118.0)), Value(90.0), Value((num(m3_41465) * 140.0)), Value(66.0)}), Value(0.0), TX(5845), TX(5846), Value(1.2)}; invoke(t87792, NM(242), SITE(57138), t87793, uint32_t(5)); }); });
}
(void)({ const Value t87794 = p_41461; ({ const Value t87795[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5847), TX(5846), Value(1.2)}; invoke(t87794, NM(242), SITE(57139), t87795, uint32_t(5)); }); });
(void)({ const Value t87796 = p_41461; ({ const Value t87797[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5848), TX(5846), Value(1.2)}; invoke(t87796, NM(242), SITE(57140), t87797, uint32_t(5)); }); });
(void)({ const Value t87798[] = {Value(40.0), Value(function(w6070, "", 2, {p_41461, S37_41462, self}, 2))}; call(G.rowOf_198, undefined, t87798, uint32_t(2)); });
double n3_41463 = ({ Value t87799 = get(S37_41462, NM(252), SITE(57141)); (num(t87799) / num(get(S37_41462, NM(2454), SITE(57142)))); }); Value e_41464 = ({ const Value t87800 = p_41461; ({ const Value t87801[] = {S37_41462, Value((192.0 / n3_41463)), Value(8.0)}; invoke(t87800, NM(268), SITE(57143), t87801, uint32_t(3)); }); });
{ Value i_41468 = Value(0.0);
for (; less(i_41468, Value(n3_41463), 2); (void)(i_41468 = add(i_41468, e_41464))) {
{
double f3_41469 = (num(i_41468) / n3_41463);
(void)({ const Value t87803 = p_41461; ({ const Value t87804[] = {Value(({ double t87806 = ({ Value t87805 = i_41468; (num(t87805) * num(get(S37_41462, NM(2454), SITE(57144)))); }); (t87806 / num(get(S37_41462, NM(2435), SITE(57145)))); })), ({ const Value t87807 = self; ({ const Value t87808[] = {Value(f3_41469)}; invoke(t87807, NM(76), SITE(57146), t87808, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t87810 = ({ Value t87809 = i_41468; (num(t87809) * num(get(S37_41462, NM(2454), SITE(57147)))); }); less(Value(t87810), get(S37_41462, NM(1067), SITE(57148)), 3); }) ? TX(5849) : TX(5850)), ({ Obj* t87811 = object(2); copyInto(t87811, G.SQUARE_192); t87811->put(NM(93), Value(0.12)); Value{t87811}; })}; invoke(t87803, NM(2432), SITE(57149), t87804, uint32_t(6)); }); });
}
} }
(void)({ const Value t87812 = p_41461; ({ const Value t87813[] = {add(TX(4805), get(S37_41462, NM(2435), SITE(57150))), Value(84.0), Value(21.0), Value(8.0), TX(5851)}; invoke(t87812, NM(565), SITE(57151), t87813, uint32_t(5)); }); });
return undefined;
}
// unit 7027
Value w6119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(86), SITE(57566));
}
// furnace 12885
Value w6499(const Call& c) { Globals& G = *now_; (void)c;     Value K_43933 = c[0]; Value i_43934 = c[1]; Value T4_43935 = c[2]; 
Value P14_43936 = f89(K_43933, T4_43935, made(SHAPE(1141), {Value((less(({ const Value t94218 = T4_43935; ({ const Value t94219[] = {Value(1.0)}; invoke(t94218, NM(97), SITE(61748), t94219, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_43937 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_43938 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t94220(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t94220.next();) { const Value t94221 = listOf(t94220.now()); Value a2_43939 = element(t94221, 0.0); Value h4_43940 = element(t94221, 1.0);
(void)({ const Value t94222 = P14_43936; ({ const Value t94223[] = {a2_43939, Value(0.0), Value(6.4), h4_43940, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t94222, NM(215), SITE(61749), t94223, uint32_t(6)); }); });
}
for (Walk t94224(listed({Value((-44.0)), Value(14.0)})); t94224.next();) { Value a2_43941 = t94224.now();
{
{ double e_43942 = 0.0;
for (; (e_43942 < 3.0); (e_43942 = (e_43942 + 1.0))) {
{
(void)({ const Value t94226 = P14_43936; ({ const Value t94227[] = {Value(({ double t94228 = (num(a2_43941) - 15.0); (t94228 + (e_43942 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_43937}; invoke(t94226, NM(215), SITE(61750), t94227, uint32_t(5)); }); });
(void)({ const Value t94229 = P14_43936; ({ const Value t94230[] = {listed({listed({Value(({ double t94231 = (num(a2_43941) - 15.0); (t94231 + (e_43942 * 8.4)); })), Value(31.0)}), listed({Value(({ double t94232 = (num(a2_43941) - 13.4); (t94232 + (e_43942 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94233 = (num(a2_43941) - 9.4); (t94233 + (e_43942 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94234 = (num(a2_43941) - 7.8); (t94234 + (e_43942 * 8.4)); })), Value(31.0)})}), rust2_43937}; invoke(t94229, NM(203), SITE(61751), t94230, uint32_t(2)); }); });
}
} }
(void)({ const Value t94235 = P14_43936; ({ const Value t94236[] = {listed({listed({add(a2_43941, Value(14.0)), Value(0.0)}), listed({add(a2_43941, Value(12.0)), Value(13.0)}), listed({add(a2_43941, Value(14.4)), Value(34.0)}), listed({add(a2_43941, Value(24.6)), Value(34.0)}), listed({add(a2_43941, Value(27.0)), Value(13.0)}), listed({add(a2_43941, Value(25.0)), Value(0.0)})}), dark4_43938}; invoke(t94235, NM(203), SITE(61752), t94236, uint32_t(2)); }); });
(void)({ const Value t94237 = P14_43936; ({ const Value t94238[] = {listed({listed({add(a2_43941, Value(11.0)), Value(0.0)}), listed({add(a2_43941, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_43941, Value(28.0)), Value(0.0)}), listed({add(a2_43941, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t94237, NM(216), SITE(61753), t94238, uint32_t(5)); }); });
(void)({ const Value t94239 = P14_43936; ({ const Value t94240[] = {listed({listed({listed({add(a2_43941, Value(9.0)), Value(58.0)}), listed({add(a2_43941, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_43941, Value(9.0)), Value(38.0)}), listed({add(a2_43941, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_43941, Value(15.0)), Value(34.0)}), listed({add(a2_43941, Value(15.0)), Value(66.0)}), listed({add(a2_43941, Value(24.0)), Value(66.0)}), listed({add(a2_43941, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_43941, Value(24.0)), Value(66.0)}), listed({Value((num(a2_43941) - 18.0)), Value(38.0)}), listed({Value((num(a2_43941) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_43935, NM(191), SITE(61754))))))}; invoke(t94239, NM(205), SITE(61755), t94240, uint32_t(3)); }); });
(void)({ const Value t94241 = P14_43936; ({ const Value t94242[] = {add(a2_43941, Value(13.0)), Value(48.0), Value((num(a2_43941) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t94241, NM(206), SITE(61756), t94242, uint32_t(6)); }); });
}
}
(void)({ const Value t94243 = P14_43936; ({ const Value t94244[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_264}; invoke(t94243, NM(204), SITE(61757), t94244, uint32_t(5)); }); });
(void)({ const Value t94245 = P14_43936; ({ const Value t94246[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_43934, NM(72), SITE(61758))}; invoke(t94245, NM(214), SITE(61759), t94246, uint32_t(9)); }); });
(void)({ const Value t94247 = P14_43936; ({ const Value t94248[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_264}; invoke(t94247, NM(204), SITE(61760), t94248, uint32_t(5)); }); });
(void)({ const Value t94249 = P14_43936; ({ const Value t94250[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_43935, NM(191), SITE(61761))))))}; invoke(t94249, NM(205), SITE(61762), t94250, uint32_t(3)); }); });
for (Walk t94251(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t94251.next();) { const Value t94252 = listOf(t94251.now()); Value a2_43943 = element(t94252, 0.0); Value b_43944 = element(t94252, 1.0); Value q2_43945 = element(t94252, 2.0);
(void)({ const Value t94253 = P14_43936; ({ const Value t94254[] = {a2_43943, b_43944, Value(34.0), q2_43945, Value(0.5), Value(0.3)}; invoke(t94253, NM(219), SITE(61763), t94254, uint32_t(6)); }); });
}
return undefined;
}
// regionAt 13877
Value w6558(const Call& c) { (void)c;     Value K_44489 = c[0]; Value i_44490 = c[1]; 
return get(({ const Value t96001 = get(K_44489, NM(90), SITE(62816)); ({ const Value t96002[] = {get(i_44490, NM(81), SITE(62817)), Value(12.0)}; invoke(t96001, NM(6), SITE(62818), t96002, uint32_t(2)); }); }), NM(348), SITE(62819));
}
// near22 14393
Value w6610(const Call& c) { (void)c;     Value K_44863 = c[0]; Value z_44864 = c[1]; 
const Value t96949 = K_44863; needObject(t96949); Value css11_44865 = get(t96949, NM(188), SITE(63361)); Value mixc12_44866 = get(t96949, NM(189), SITE(63362)); Value L2_44867 = get(t96949, NM(190), SITE(63363)); double dark4_44868 = (0.5 * (1.0 - num(get(L2_44867, NM(223), SITE(63364))))); Value mat5_44869 = Value(function(w6611, "mat5", 1, {css11_44865, mixc12_44866, K_44863, z_44864, L2_44867, Value(dark4_44868)}, 2));
(void)({ const Value t96950 = Value(function(w6612, "", 1, {K_44863, mat5_44869, css11_44865, mixc12_44866, z_44864, L2_44867, Value(dark4_44868)}, 2)); set(mat5_44869, NM(222), t96950, SITE(63365)); t96950; });
return mat5_44869;
}
// gate 14815
Value w6640(const Call& c) { Globals& G = *now_; (void)c;     Value K_44987 = c[0]; Value X_44988 = c[1]; Value z_44989 = c[2]; Value m3_44990 = c[3]; Value h4_44991 = c[4]; 
Value P14_44992 = f89(K_44987, made(SHAPE(29), {({ const Value t97166 = K_44987; ({ const Value t97167[] = {X_44988, z_44989}; invoke(t97166, NM(260), SITE(63501), t97167, uint32_t(2)); }); }), add(({ const Value t97168 = K_44987; ({ const Value t97169[] = {({ const Value t97170 = get(K_44987, NM(90), SITE(63502)); ({ const Value t97171[] = {add(X_44988, Value(20.0))}; invoke(t97170, NM(338), SITE(63503), t97171, uint32_t(1)); }); }), z_44989}; invoke(t97168, NM(261), SITE(63504), t97169, uint32_t(2)); }); }), Value(2.0)), m3_44990, ({ const Value t97172[] = {K_44987}; call(G.near_332, undefined, t97172, uint32_t(1)); }), get(K_44987, NM(196), SITE(63505)), Value(function(w6641, "r", 1, {h4_44991}, 2))}), undefined); Value s2_44993 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t97173 = P14_44992; ({ const Value t97174[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_44993}; invoke(t97173, NM(204), SITE(63506), t97174, uint32_t(5)); }); });
(void)({ const Value t97175 = P14_44992; ({ const Value t97176[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t97177 = P14_44992; ({ const Value t97178[] = {G.TILE_266}; invoke(t97177, NM(209), SITE(63507), t97178, uint32_t(1)); }); })}; invoke(t97175, NM(203), SITE(63508), t97176, uint32_t(2)); }); });
(void)({ const Value t97179 = P14_44992; ({ const Value t97180[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1154), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97179, NM(214), SITE(63509), t97180, uint32_t(10)); }); });
for (Walk t97181(listed({Value((-7.0)), Value(45.6)})); t97181.next();) { Value a2_44995 = t97181.now();
{
(void)({ const Value t97182 = P14_44992; ({ const Value t97183[] = {a2_44995, Value((-0.3)), Value(5.0), Value(9.4), s2_44993}; invoke(t97182, NM(215), SITE(63510), t97183, uint32_t(5)); }); });
(void)({ const Value t97184 = P14_44992; ({ const Value t97185[] = {listed({listed({Value((num(a2_44995) - 0.5)), Value(9.0)}), listed({add(a2_44995, Value(2.5)), Value(14.0)}), listed({add(a2_44995, Value(5.5)), Value(9.0)})}), ({ const Value t97186 = P14_44992; ({ const Value t97187[] = {G.TILE_266}; invoke(t97186, NM(209), SITE(63511), t97187, uint32_t(1)); }); })}; invoke(t97184, NM(203), SITE(63512), t97185, uint32_t(2)); }); });
(void)({ const Value t97188 = P14_44992; ({ const Value t97189[] = {add(a2_44995, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1154), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97188, NM(214), SITE(63513), t97189, uint32_t(10)); }); });
}
}
(void)({ const Value t97190 = P14_44992; ({ const Value t97191[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_44993}; invoke(t97190, NM(204), SITE(63514), t97191, uint32_t(5)); }); });
(void)({ const Value t97192 = P14_44992; ({ const Value t97193[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t97192, NM(212), SITE(63515), t97193, uint32_t(3)); }); });
(void)({ const Value t97194 = P14_44992; ({ const Value t97195[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t97194, NM(205), SITE(63516), t97195, uint32_t(3)); }); });
(void)({ const Value t97196 = P14_44992; ({ const Value t97197[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t97196, NM(214), SITE(63517), t97197, uint32_t(9)); }); });
(void)({ const Value t97198 = P14_44992; ({ const Value t97199[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t97200 = P14_44992; ({ const Value t97201[] = {G.TILE_266}; invoke(t97200, NM(209), SITE(63518), t97201, uint32_t(1)); }); })}; invoke(t97198, NM(203), SITE(63519), t97199, uint32_t(2)); }); });
(void)({ const Value t97202 = P14_44992; ({ const Value t97203[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97202, NM(204), SITE(63520), t97203, uint32_t(5)); }); });
(void)({ const Value t97204 = P14_44992; ({ const Value t97205[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t97204, NM(203), SITE(63521), t97205, uint32_t(2)); }); });
(void)({ const Value t97206 = P14_44992; ({ const Value t97207[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t97206, NM(207), SITE(63522), t97207, uint32_t(4)); }); });
(void)({ const Value t97208 = P14_44992; ({ const Value t97209[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_44990))))}; invoke(t97208, NM(205), SITE(63523), t97209, uint32_t(3)); }); });
return undefined;
}
// species 15010
Value w6665(const Call& c) { (void)c;     Value r_45054 = c[0]; 
return (less(r_45054, Value(0.4), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : (less(r_45054, Value(0.75), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)})));
}
// bed 15364
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45098 = c[0]; Value a2_45099 = c[1]; Value w_45100 = c[2]; Value n3_45101 = c[3]; Value cols_45102 = c[4]; Value t97332 = c[5]; if (t97332.undef()) t97332 = Value(0.0); Value b_45103 = t97332; Value t97333 = c[6]; if (t97333.undef()) t97333 = Value(0.6); Value h4_45104 = t97333; 
(void)({ const Value t97334 = P14_45098; ({ const Value t97335[] = {({ Arr* t97336 = array(3); t97336->push(listed({a2_45099, b_45103})); spread(t97336, ({ const Value t97337 = global(NM(126), SITE(63641)); ({ const Value t97338[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w6685, "", 2, {a2_45099, w_45100, b_45103, h4_45104}, 2))}; invoke(t97337, NM(127), SITE(63642), t97338, uint32_t(2)); }); })); t97336->push(listed({add(a2_45099, w_45100), b_45103})); Value{t97336}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t97334, NM(203), SITE(63643), t97335, uint32_t(2)); }); });
{ double e_45107 = 0.0;
for (; less(Value(e_45107), n3_45101, 0); (e_45107 = (e_45107 + 1.0))) {
{
double u_45108 = (0.08 + (0.84 * num(({ const Value t97340[] = {Value(e_45107), n3_45101}; call(G.hash_29, undefined, t97340, uint32_t(2)); }))));
(void)({ const Value t97341 = P14_45098; ({ const Value t97342[] = {add(a2_45099, Value((num(w_45100) * u_45108))), add(add(b_45103, Value(((num(h4_45104) * (0.3 + (0.55 * num(({ const Value t97343[] = {Value(e_45107), n3_45101, Value(2.0)}; call(G.hash_29, undefined, t97343, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_45108))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t97344[] = {Value(e_45107), n3_45101, Value(3.0)}; call(G.hash_29, undefined, t97344, uint32_t(3)); }))))), element(cols_45102, ({ double t97345 = e_45107; Jmod(t97345, num(lengthOf(cols_45102, SITE(63644)))); })), Value(false)}; invoke(t97341, NM(207), SITE(63645), t97342, uint32_t(5)); }); });
}
} }
return undefined;
}
// whitegate 15573
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value K_45216 = c[0]; Value q2_45217 = c[1]; Value T4_45218 = c[2]; 
Value P14_45219 = f89(K_45216, T4_45218, undefined); Value w_45220 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_45221 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t97662(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t97662.next();) { Value a2_45222 = t97662.now();
(void)({ const Value t97663 = P14_45219; ({ const Value t97664[] = {Value((num(a2_45222) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_45222, Value(2.4)) || equal(a2_45222, Value((-2.6)))) ? 4.0 : 3.4)), w_45220}; invoke(t97663, NM(204), SITE(63840), t97664, uint32_t(5)); }); });
}
(void)({ const Value t97665 = P14_45219; ({ const Value t97666[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_45220}; invoke(t97665, NM(203), SITE(63841), t97666, uint32_t(2)); }); });
(void)({ const Value t97667 = P14_45219; ({ const Value t97668[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_45221}; invoke(t97667, NM(204), SITE(63842), t97668, uint32_t(5)); }); });
(void)({ const Value t97669 = P14_45219; ({ const Value t97670[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_45221}; invoke(t97669, NM(204), SITE(63843), t97670, uint32_t(5)); }); });
(void)({ const Value t97671 = P14_45219; ({ const Value t97672[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_45220, Value(1.2)}; invoke(t97671, NM(205), SITE(63844), t97672, uint32_t(3)); }); });
(void)({ const Value t97673 = P14_45219; ({ const Value t97674[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t97673, NM(207), SITE(63845), t97674, uint32_t(4)); }); });
if (less(get(K_45216, NM(240), SITE(63846)), Value(0.4), 0)) {
(void)({ const Value t97675[] = {P14_45219, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_503, undefined, t97675, uint32_t(7)); });
(void)({ const Value t97676[] = {P14_45219, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_503, undefined, t97676, uint32_t(7)); });
}
return undefined;
}
// beergarden 15602
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value K_45233 = c[0]; Value q2_45234 = c[1]; Value T4_45235 = c[2]; 
Value P14_45236 = f89(K_45233, T4_45235, undefined);
(void)({ const Value t97706 = P14_45236; ({ const Value t97707[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(70), Value(2.0)}; invoke(t97706, NM(221), SITE(63869), t97707, uint32_t(5)); }); });
(void)({ const Value t97708 = P14_45236; ({ const Value t97709[] = {Value(9.4), Value(0.0), Value(10.5), TX(70), Value(4.0)}; invoke(t97708, NM(221), SITE(63870), t97709, uint32_t(5)); }); });
{ double e_45237 = 0.0;
for (; (e_45237 < 4.0); (e_45237 = (e_45237 + 1.0))) {
(void)({ const Value t97711[] = {P14_45236, Value(((-6.6) + (e_45237 * 3.6))), Value(2.2)}; call(G.table_502, undefined, t97711, uint32_t(3)); });
} }
if ((!truthy(({ const Value t97712[] = {K_45233}; call(G.warm2_497, undefined, t97712, uint32_t(1)); })) || less(get(get(K_45233, NM(91), SITE(63871)), NM(69), SITE(63872)), Value(0.2), 1))) {
return undefined;
}
for (Walk t97713(listed({Value((-3.6)), Value(3.6)})); t97713.next();) { Value a2_45238 = t97713.now();
(void)({ const Value t97714[] = {P14_45236, a2_45238, Value(2.9), Value(1.7), ({ Value t97715 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t97715, (less(a2_45238, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_501, undefined, t97714, uint32_t(5)); });
}
if (less(get(get(K_45233, NM(190), SITE(63873)), NM(321), SITE(63874)), Value((-9.0)), 1)) {
{
{ double e_45240 = 0.0;
for (; (e_45240 < 8.0); (e_45240 = (e_45240 + 1.0))) {
if (less(({ const Value t97717 = T4_45235; ({ const Value t97718[] = {Value((e_45240 + 3.0))}; invoke(t97717, NM(97), SITE(63875), t97718, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t97719[] = {K_45233, q2_45234, Value(((-7.0) + (e_45240 * 1.85))), made(SHAPE(1170), {TX(847), Value((truthy(double(i32(e_45240) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_45240, 3.0) == 0.0) ? TX(606) : ({ 0.0; undefined; })), Value(((e_45240 == 4.0) ? 2.0 : 0.0)), TX(6107)}), Value(e_45240)}; call(G.one2_498, undefined, t97719, uint32_t(5)); });
}
} }
Value g_45239 = ({ const Value t97720[] = {K_45233, Value(6.0), Value(0.9), ({ const Value t97721 = T4_45235; ({ const Value t97722[] = {Value(1.0)}; invoke(t97721, NM(97), SITE(63876), t97722, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97720, uint32_t(4)); });
(void)({ const Value t97723 = K_45233; ({ const Value t97724[] = {({ Value t97725 = get(q2_45234, NM(81), SITE(63877)); add(t97725, get(g_45239, NM(0), SITE(63878))); }), get(q2_45234, NM(74), SITE(63879)), made(SHAPE(1171), {TX(338), TX(6108), TX(72), TX(606), Value((num(get(g_45239, NM(1204), SITE(63880))) * 4.4)), get(g_45239, NM(85), SITE(63881))})}; invoke(t97723, NM(96), SITE(63882), t97724, uint32_t(3)); }); });
{ double e_45241 = 0.0;
for (; (e_45241 < 4.0); (e_45241 = (e_45241 + 1.0))) {
(void)({ const Value t97727 = P14_45236; ({ const Value t97728[] = {Value(((-6.0) + (e_45241 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t97727, NM(208), SITE(63883), t97728, uint32_t(6)); }); });
} }
}
}
{ double e_45242 = 0.0;
for (; (e_45242 <= 16.0); (e_45242 = (e_45242 + 1.0))) {
(void)({ const Value t97730 = P14_45236; ({ const Value t97731[] = {Value(((-8.0) + e_45242)), Value((3.7 + (0.5 * std::cos((e_45242 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t97730, NM(217), SITE(63884), t97731, uint32_t(6)); }); });
} }
return undefined;
}
// busker 15835
Value w6723(const Call& c) { Globals& G = *now_; (void)c;     Value K_45368 = c[0]; Value q2_45369 = c[1]; Value T4_45370 = c[2]; 
if (!truthy(({ const Value t98066[] = {K_45368}; call(G.out_496, undefined, t98066, uint32_t(1)); }))) {
return undefined;
}
Value P14_45371 = f89(K_45368, T4_45370, undefined); double t_45372 = (num(get(K_45368, NM(94), SITE(64085))) * 5.0);
(void)({ const Value t98067[] = {K_45368, q2_45369, Value(0.0), made(SHAPE(1166), {TX(638), Value(1.0), Value(2.0), TX(6120)})}; call(G.one2_498, undefined, t98067, uint32_t(4)); });
(void)({ const Value t98068 = P14_45371; ({ const Value t98069[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t98068, NM(208), SITE(64086), t98069, uint32_t(5)); }); });
(void)({ const Value t98070 = P14_45371; ({ const Value t98071[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_45372))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t98070, NM(205), SITE(64087), t98071, uint32_t(3)); }); });
(void)({ const Value t98072 = P14_45371; ({ const Value t98073[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t98072, NM(208), SITE(64088), t98073, uint32_t(5)); }); });
{ double e_45373 = 0.0;
for (; (e_45373 < 5.0); (e_45373 = (e_45373 + 1.0))) {
(void)({ const Value t98075[] = {K_45368, q2_45369, Value((2.6 + (e_45373 * 0.85))), made(SHAPE(1163), {Value((-1.0)), ((e_45373 == 2.0) ? TX(940) : TX(48))}), Value((e_45373 + 1.0))}; call(G.one2_498, undefined, t98075, uint32_t(5)); });
} }
(void)({ const Value t98076 = K_45368; ({ const Value t98077[] = {add(get(q2_45369, NM(81), SITE(64089)), Value(2.0)), get(q2_45369, NM(74), SITE(64090)), ({ const Value t98078[] = {K_45368, add(get(q2_45369, NM(78), SITE(64091)), Value(9.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t98078, uint32_t(3)); })}; invoke(t98076, NM(96), SITE(64092), t98077, uint32_t(3)); }); });
return undefined;
}
// flowerfield 15971
Value w6736(const Call& c) { Globals& G = *now_; (void)c;     Value K_45457 = c[0]; Value q2_45458 = c[1]; Value T4_45459 = c[2]; 
Value doy_45460 = ({ const Value t98331[] = {K_45457}; call(G.doyOf_270, undefined, t98331, uint32_t(1)); }); Value P14_45461 = f89(K_45457, T4_45459, undefined);
if ((less(doy_45460, Value(334.0), 1) && less(doy_45460, Value(359.0), 0))) {
{
(void)({ const Value t98332 = P14_45461; ({ const Value t98333[] = {({ Arr* t98334 = array(2); t98334->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t98334, ({ const Value t98335 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t98336[] = {Value(function(w6737, "", 1, {}, 2))}; invoke(t98335, NM(41), SITE(64277), t98336, uint32_t(1)); }); })); Value{t98334}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t98332, NM(205), SITE(64278), t98333, uint32_t(3)); }); });
{ double e_45464 = 0.0;
for (; (e_45464 < 11.0); (e_45464 = (e_45464 + 1.0))) {
(void)({ const Value t98338 = P14_45461; ({ const Value t98339[] = {Value(((-6.4) + (e_45464 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t98340 = T4_45459; ({ const Value t98341[] = {Value(e_45464)}; invoke(t98340, NM(97), SITE(64279), t98341, uint32_t(1)); }); }))))), TX(90), Value(e_45464)}; invoke(t98338, NM(221), SITE(64280), t98339, uint32_t(5)); }); });
} }
(void)({ const Value t98342 = P14_45461; ({ const Value t98343[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t98342, NM(204), SITE(64281), t98343, uint32_t(5)); }); });
(void)({ const Value t98344 = P14_45461; ({ const Value t98345[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t98346 = global(NM(126), SITE(64282)); ({ const Value t98347[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w6738, "", 2, {}, 2))}; invoke(t98346, NM(127), SITE(64283), t98347, uint32_t(2)); }); })}), get(P14_45461, NM(196), SITE(64284)), Value(0.9)}; invoke(t98344, NM(205), SITE(64285), t98345, uint32_t(3)); }); });
(void)({ const Value t98348 = P14_45461; ({ const Value t98349[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t98348, NM(204), SITE(64286), t98349, uint32_t(5)); }); });
(void)({ const Value t98350 = P14_45461; ({ const Value t98351[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_45461, NM(196), SITE(64287)), Value(1.0)}; invoke(t98350, NM(205), SITE(64288), t98351, uint32_t(3)); }); });
(void)({ const Value t98352 = P14_45461; ({ const Value t98353[] = {TX(6125), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t98352, NM(60), SITE(64289), t98353, uint32_t(5)); }); });
{ double e_45467 = 0.0;
for (; (e_45467 <= 12.0); (e_45467 = (e_45467 + 1.0))) {
(void)({ const Value t98355 = P14_45461; ({ const Value t98356[] = {Value(((-7.0) + ((e_45467 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_45467 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t98355, NM(217), SITE(64290), t98356, uint32_t(6)); }); });
} }
(void)({ const Value t98357[] = {K_45457, q2_45458, Value(1.0), made(SHAPE(1176), {Value(3.0), TX(224), Value((-1.0))})}; call(G.one2_498, undefined, t98357, uint32_t(4)); });
(void)({ const Value t98358[] = {K_45457, q2_45458, Value(3.4), made(SHAPE(1177), {Value(3.0), TX(6098), TX(608), Value(1.0)}), Value(1.0)}; call(G.one2_498, undefined, t98358, uint32_t(5)); });
(void)({ const Value t98359 = K_45457; ({ const Value t98360[] = {Value((num(get(q2_45458, NM(81), SITE(64291))) - 1.0)), get(q2_45458, NM(74), SITE(64292)), ({ const Value t98361[] = {K_45457, add(get(q2_45458, NM(78), SITE(64293)), Value(2.0)), made(SHAPE(1178), {TX(940), Value(3.0), TX(6099)})}; call(G.kids_271, undefined, t98361, uint32_t(3)); })}; invoke(t98359, NM(96), SITE(64294), t98360, uint32_t(3)); }); });
return undefined;
}
}
double on13_45462 = ({ Value t98364 = ({ const Value t98362[] = {doy_45460, Value(176.0), Value(200.0)}; call(G.ease_28, undefined, t98362, uint32_t(3)); }); (num(t98364) * (1.0 - num(({ const Value t98363[] = {doy_45460, Value(276.0), Value(296.0)}; call(G.ease_28, undefined, t98363, uint32_t(3)); })))); });
(void)({ const Value t98365 = P14_45461; ({ const Value t98366[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t98365, NM(204), SITE(64295), t98366, uint32_t(5)); }); });
(void)({ const Value t98367 = P14_45461; ({ const Value t98368[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_45461, NM(196), SITE(64296)), Value(1.1)}; invoke(t98367, NM(205), SITE(64297), t98368, uint32_t(3)); }); });
(void)({ const Value t98369 = P14_45461; ({ const Value t98370[] = {TX(134), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t98369, NM(60), SITE(64298), t98370, uint32_t(5)); }); });
if ((on13_45462 > 0.1)) {
{ double e_45468 = 0.0;
for (; (e_45468 < 26.0); (e_45468 = (e_45468 + 1.0))) {
{
double a2_45469 = ((-2.4) + (e_45468 * 0.42)); double h4_45470 = ((1.1 + (0.7 * num(({ const Value t98372 = T4_45459; ({ const Value t98373[] = {Value(e_45468)}; invoke(t98372, NM(97), SITE(64299), t98373, uint32_t(1)); }); })))) * on13_45462);
(void)({ const Value t98374 = P14_45461; ({ const Value t98375[] = {listed({listed({listed({Value(a2_45469), Value(0.0)}), listed({Value(a2_45469), Value(h4_45470)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t98374, NM(205), SITE(64300), t98375, uint32_t(3)); }); });
(void)({ const Value t98376 = P14_45461; ({ const Value t98377[] = {Value(a2_45469), Value(h4_45470), Value(0.24), ({ Value t98378 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t98378, double(i32(e_45468) & i32(3.0))); }), Value(false)}; invoke(t98376, NM(207), SITE(64301), t98377, uint32_t(5)); }); });
if (!truthy(double(i32(e_45468) & i32(2.0)))) {
(void)({ const Value t98379 = P14_45461; ({ const Value t98380[] = {Value(a2_45469), Value(h4_45470), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t98379, NM(207), SITE(64302), t98380, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t98382 = (on13_45462 > 0.5); !t98382 ? Value(t98382) : ({ const Value t98381[] = {K_45457}; call(G.out_496, undefined, t98381, uint32_t(1)); }); }))) {
(void)({ const Value t98383[] = {K_45457, q2_45458, Value(3.0), made(SHAPE(1178), {TX(608), Value(2.0), TX(6126)})}; call(G.one2_498, undefined, t98383, uint32_t(4)); });
}
return undefined;
}
// function 18551
Value w6846(const Call& c) { (void)c;     Value q2_45841 = c[0]; 
(void)({ const double t99269 = 0.9; set(q2_45841, NM(180), Value(t99269), SITE(64938)); t99269; });
return undefined;
}
// function 18777
Value w6855(const Call& c) { (void)c;     Value __45857 = c[0]; Value i_45858 = c[1]; 
return add(i_45858, Value(5.0));
}
// band 20016
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46528 = c[0]; 
Value w_46529 = ({ const Value t100999 = self; ({ const Value t101000[] = {o_46528}; invoke(t100999, NM(875), SITE(66733), t101000, uint32_t(1)); }); });
return (truthy(({ const Value t101004 = w_46529; !truthy(t101004) ? t101004 : Value(less(element(w_46529, 0.0), Value(4.0), 0)); })) ? ({ Obj* t101001 = object(4); t101001->put(NM(524), get(self, NM(798), SITE(66734))); copyInto(t101001, ({ const Value t101002 = self; ({ const Value t101003[] = {element(w_46529, 0.0), element(w_46529, 1.0)}; invoke(t101002, NM(1175), SITE(66735), t101003, uint32_t(2)); }); })); t101001->put(NM(1145), element(w_46529, 0.0)); t101001->put(NM(1146), element(w_46529, 1.0)); Value{t101001}; }) : null);
}
// home 20511
Value w7026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46764 = c[0]; Value lane3_46765 = c[1]; Value q2_46766 = c[2]; 
double edge5_46767 = (equal(get(o_46764, NM(107), SITE(67585)), TX(1826)) ? 0.4 : 0.0);
return (less(get(o_46764, NM(85), SITE(67589)), Value(0.0), 1) ? ({ const Value t101801 = lane3_46765; truthy(t101801) ? t101801 : Value((-edge5_46767)); }) : Value(((truthy(get(o_46764, NM(2556), SITE(67588))) ? (num(lane3_46765) - num(get(q2_46766, NM(191), SITE(67586)))) : Jmin((-1.0), (num(lane3_46765) - num(get(q2_46766, NM(191), SITE(67587)))))) - edge5_46767)));
}
// pump 21845
Value w7179(const Call& c) { Globals& G = *now_; (void)c;     Value t_47271 = c[0]; 
double u_47272 = (0.5 + (0.5 * num(({ const Value t103240[] = {Value((num(t_47271) * 9.0))}; call(G.sin2_668, undefined, t103240, uint32_t(1)); }))));
return made(SHAPE(1275), {Value((0.28 + (0.14 * u_47272))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_47272)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// steady 21851
Value w7182(const Call& c) { Globals& G = *now_; (void)c;     Value t_47275 = c[0]; 
return made(SHAPE(1273), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t103242[] = {Value((num(t_47275) * 3.0))}; call(G.sin2_668, undefined, t103242, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// grow 24649
Value w7218(const Call& c) { (void)c;     Value l_47458 = c[0]; Value k_47459 = c[1]; Value x_47460 = c[2]; Value y_47461 = c[3]; 
return ({ const Value t103532 = l_47458; ({ const Value t103533[] = {Value(function(w7219, "", 1, {x_47460, k_47459, y_47461}, 2))}; invoke(t103532, NM(41), SITE(69258), t103533, uint32_t(1)); }); });
}
// clamp4 26154
Value w7320(const Call& c) { (void)c;     Value x_47842 = c[0]; Value t104304 = c[1]; if (t104304.undef()) t104304 = Value(0.0); Value a2_47843 = t104304; Value t104305 = c[2]; if (t104305.undef()) t104305 = Value(1.0); Value b_47844 = t104305; 
return (less(x_47842, a2_47843, 0) ? a2_47843 : (less(x_47842, b_47844, 1) ? b_47844 : x_47842));
}
// function 32662
static Sleeper g7561(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48617 = c[0]; 
Value a2_48618 = ({ const Value t108081 = S37_48617; ({ const Value t108082[] = {TX(665), ({ const Value t108083 = S37_48617; ({ const Value t108084[] = {TX(35), TX(32)}; invoke(t108083, NM(887), SITE(72822), t108084, uint32_t(2)); }); })}; invoke(t108081, NM(888), SITE(72823), t108082, uint32_t(2)); }); });
(void)({ const Value t108085 = TX(761); set(a2_48618, NM(433), t108085, SITE(72824)); t108085; });
(void)({ const Value t108086 = TX(761); set(a2_48618, NM(84), t108086, SITE(72825)); t108086; });
(void)({ const Value t108089 = (truthy(({ const Value t108087 = S37_48617; ({ const Value t108088[] = {Value(0.5)}; invoke(t108087, NM(571), SITE(72826), t108088, uint32_t(1)); }); })) ? TX(674) : ({ 0.0; undefined; })); set(a2_48618, NM(10), t108089, SITE(72827)); t108089; });
(void)({ const Value t108090 = S37_48617; ({ const Value t108091[] = {TX(1145), Value((-24.0)), a2_48618}; invoke(t108090, NM(870), SITE(72828), t108091, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108092 = a2_48618; ({ const Value t108093[] = {get(get(S37_48617, NM(897), SITE(72829)), NM(826), SITE(72830)), get(G.Z_938, NM(310), SITE(72831)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t108092, NM(886), SITE(72832), t108093, uint32_t(3)); }); })});
(void)({ const double t108094 = 0.0; set(a2_48618, NM(433), Value(t108094), SITE(72833)); t108094; });
(void)(co_await Each{({ const Value t108095 = a2_48618; ({ const Value t108096[] = {TX(667), Value(2.6)}; invoke(t108095, NM(890), SITE(72834), t108096, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108097 = a2_48618; invoke(t108097, NM(420), SITE(72835), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32673
static Sleeper g7562(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48619 = c[0]; 
Value a2_48620 = ({ const Value t108098 = S37_48619; ({ const Value t108099[] = {TX(665)}; invoke(t108098, NM(888), SITE(72836), t108099, uint32_t(1)); }); }); Value b_48621 = ({ const Value t108100 = S37_48619; ({ const Value t108101[] = {TX(665)}; invoke(t108100, NM(888), SITE(72837), t108101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108102 = S37_48619; ({ const Value t108103[] = {({ const Value t108104 = a2_48620; ({ const Value t108105[] = {Value((num(get(S37_48619, NM(0), SITE(72838))) - 0.5)), get(S37_48619, NM(74), SITE(72839))}; invoke(t108104, NM(886), SITE(72840), t108105, uint32_t(2)); }); }), ({ const Value t108106 = b_48621; ({ const Value t108107[] = {add(get(S37_48619, NM(0), SITE(72841)), Value(0.5)), get(S37_48619, NM(74), SITE(72842))}; invoke(t108106, NM(886), SITE(72843), t108107, uint32_t(2)); }); })}; invoke(t108102, NM(232), SITE(72844), t108103, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108108 = S37_48619; ({ const Value t108109[] = {({ const Value t108110 = a2_48620; ({ const Value t108111[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108110, NM(890), SITE(72845), t108111, uint32_t(3)); }); }), ({ const Value t108112 = b_48621; ({ const Value t108113[] = {TX(773), Value(2.0)}; invoke(t108112, NM(890), SITE(72846), t108113, uint32_t(2)); }); })}; invoke(t108108, NM(232), SITE(72847), t108109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108114[] = {S37_48619, a2_48620, b_48621, ({ const Value t108115 = S37_48619; ({ const Value t108116[] = {Value(14.0), Value(30.0)}; invoke(t108115, NM(86), SITE(72848), t108116, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t108114, uint32_t(4)); })});
(void)(co_await Each{({ const Value t108117 = S37_48619; ({ const Value t108118[] = {({ const Value t108119 = a2_48620; ({ const Value t108120[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108119, NM(892), SITE(72849), t108120, uint32_t(2)); }); }), ({ const Value t108121 = b_48621; ({ const Value t108122[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108121, NM(892), SITE(72850), t108122, uint32_t(2)); }); })}; invoke(t108117, NM(232), SITE(72851), t108118, uint32_t(2)); }); })});
co_return undefined;
}
Value w7562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 32915
Value w7587(const Call& c) { (void)c;     Value S37_48687 = c[0]; Value who4_48688 = c[1]; Value n3_48689 = c[2]; Value t108602 = c[3]; if (t108602.undef()) t108602 = TX(35); Value from3_48690 = t108602; Value t108603 = c[4]; if (t108603.undef()) t108603 = Value(1.0); Value gap3_48691 = t108603; 
return ({ const Value t108604 = global(NM(126), SITE(73188)); ({ const Value t108605[] = {made(SHAPE(9), {n3_48689}), Value(function(w7588, "", 2, {S37_48687, who4_48688, from3_48690, gap3_48691}, 2))}; invoke(t108604, NM(127), SITE(73189), t108605, uint32_t(2)); }); });
}
// function 34108
Value w7660(const Call& c) { (void)c;     Value a2_48924 = c[0]; 
return Value(!truthy(get(a2_48924, NM(896), SITE(73832))));
}
// function 34413
Value w7708(const Call& c) { (void)c;   const Value L2_49060 = c.fn->held_()[0];  Value q2_49073 = c[0]; 
return Value(({ Value t109868 = element(get(q2_49073, NM(155), SITE(74346)), 0.0); equal(t109868, element(get(element(L2_49060, 0.0), NM(155), SITE(74347)), 0.0)); }));
}
// one 34572
Value w7743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49216 = c[0]; 
Value P14_49217 = get(self, NM(897), SITE(74597));
return Value(function(w7744, "", 1, {P14_49217, a2_49216}, 2));
}
// function 34576
Value w7745(const Call& c) { (void)c;   const Value K_49218 = c.fn->held_()[0]; const Value a2_49216 = c.fn->held_()[1]; const Value X_49219 = c.fn->held_()[2]; const double m3_49220 = num(c.fn->held_()[3]);   
return ({ Value t110164 = ({ const Value t110156 = K_49218; ({ const Value t110157[] = {X_49219, get(a2_49216, NM(74), SITE(74604))}; invoke(t110156, NM(260), SITE(74605), t110157, uint32_t(2)); }); }); f1412(K_49218, a2_49216, t110164, ({ const Value t110158 = K_49218; ({ const Value t110159[] = {({ Value t110163 = ({ const Value t110160 = get(K_49218, NM(90), SITE(74606)); ({ const Value t110161[] = {X_49219}; invoke(t110160, NM(338), SITE(74607), t110161, uint32_t(1)); }); }); add(t110163, ({ const Value t110162 = get(a2_49216, NM(603), SITE(74608)); truthy(t110162) ? t110162 : Value(0.0); })); }), get(a2_49216, NM(74), SITE(74609))}; invoke(t110158, NM(261), SITE(74610), t110159, uint32_t(2)); }); }), m3_49220); });
}
// wheel2 34713
Value w7768(const Call& c) { (void)c;     Value P14_49288 = c[0]; Value t_49289 = c[1]; Value x_49290 = c[2]; Value r_49291 = c[3]; Value t110307 = c[4]; if (t110307.undef()) t110307 = TX(418); Value col_49292 = t110307; 
(void)({ const Value t110308 = P14_49288; ({ const Value t110309[] = {x_49290, r_49291, r_49291, ({ const Value t110310[] = {col_49292}; call(t_49289, undefined, t110310, uint32_t(1)); })}; invoke(t110308, NM(207), SITE(74725), t110309, uint32_t(4)); }); });
(void)({ const Value t110311 = P14_49288; ({ const Value t110312[] = {x_49290, r_49291, Value((num(r_49291) * 0.55)), ({ const Value t110313[] = {TX(69)}; call(t_49289, undefined, t110313, uint32_t(1)); }), Value(false)}; invoke(t110311, NM(207), SITE(74726), t110312, uint32_t(5)); }); });
return undefined;
}
// tripod 34761
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value K_49339 = c[0]; Value a2_49340 = c[1]; Value x_49341 = c[2]; Value y_49342 = c[3]; Value m3_49343 = c[4]; Value t_49344 = c[5]; Value line8_49345 = c[6]; 
Value P14_49346 = ({ const Value t110385[] = {K_49339, a2_49340, x_49341, y_49342, m3_49343, line8_49345}; call(G.pen2_997, undefined, t110385, uint32_t(6)); });
for (Walk t110386(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t110386.next();) { Value q2_49347 = t110386.now();
(void)({ const Value t110387 = P14_49346; ({ const Value t110388[] = {listed({listed({q2_49347, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t110389[] = {TX(6293)}; call(t_49344, undefined, t110389, uint32_t(1)); }), Value(0.035)}; invoke(t110387, NM(195), SITE(74759), t110388, uint32_t(3)); }); });
}
(void)({ const Value t110390 = P14_49346; ({ const Value t110391[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t110392[] = {TX(6294)}; call(t_49344, undefined, t110392, uint32_t(1)); })}; invoke(t110390, NM(204), SITE(74760), t110391, uint32_t(5)); }); });
(void)({ const Value t110393 = P14_49346; ({ const Value t110394[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t110395[] = {TX(6295)}; call(t_49344, undefined, t110395, uint32_t(1)); })}; invoke(t110393, NM(204), SITE(74761), t110394, uint32_t(5)); }); });
return undefined;
}
// HAT 41126
Value w7965(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112652 = G.hat_1109; if (t112652.none()) { t112652 = ({ const Value t112653[] = {TX(6423)}; call(G.make3_1103, undefined, t112653, uint32_t(1)); }); G.hat_1109 = t112652; } t112652; });
}
// function 43274
Value w8051(const Call& c) { (void)c;   const Value k_50752 = c.fn->held_()[0];  Value v_50768 = c[0]; Value i_50769 = c[1]; 
return Value((num(v_50768) / num(element(get(k_50752, NM(255), SITE(76752)), i_50769))));
}
// ask 45467
Value w8209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51871 = c[0]; Value seen2_51872 = c[1]; Value light4_51873 = c[2]; Value order3_51874 = c[3]; 
(void)({ const Value t114994 = get(self, NM(86), SITE(77251)); set(q2_51871, NM(2677), t114994, SITE(77252)); t114994; });
(void)({ const Value t114995 = light4_51873; set(q2_51871, NM(233), t114995, SITE(77253)); t114995; });
(void)({ const Value t114996 = seen2_51872; set(q2_51871, NM(1336), t114996, SITE(77254)); t114996; });
if (!truthy(get(q2_51871, NM(100), SITE(77255)))) {
{
double v_51877 = ((num(seen2_51872) * num(({ const Value t114997 = order3_51874; !t114997.none() ? t114997 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1804), SITE(77256))) && less(Value(v_51877), get(self, NM(2169), SITE(77257)), 1))) {
{
(void)({ const double t114998 = v_51877; set(self, NM(2169), Value(t114998), SITE(77258)); t114998; });
(void)({ const Value t114999 = q2_51871; set(self, NM(2671), t114999, SITE(77259)); t114999; });
}
}
return null;
}
}
double wait_51875 = ({ Value t115000 = get(self, NM(86), SITE(77260)); (num(t115000) - num(get(q2_51871, NM(6), SITE(77261)))); }); Value due2_51876 = (truthy(get(q2_51871, NM(642), SITE(77268))) ? Value(({ double t115004 = (({ Value t115001 = get(q2_51871, NM(86), SITE(77262)); !equal(t115001, get(get(light4_51873, NM(190), SITE(77263)), NM(86), SITE(77264))); }) ? (wait_51875 / 14.0) : 0.0); (t115004 + ({ double t115003 = (({ Value t115002 = get(self, NM(94), SITE(77265)); (num(t115002) - num(get(q2_51871, NM(2678), SITE(77266)))); }) / 2.2); (t115003 * (truthy(get(q2_51871, NM(169), SITE(77267))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_51872));
if (((less(due2_51876, Value(1.0), 1) && less(due2_51876, get(self, NM(1143), SITE(77269)), 1)) && !equal(({ Value t115006; t115006 = ({ const Value t115007 = get(self, NM(2670), SITE(77270)); if (t115007.none()) goto L115005; get(t115007, NM(524), SITE(77271)); }); L115005: t115006; }), q2_51871))) {
{
(void)({ const Value t115008 = due2_51876; set(self, NM(1143), t115008, SITE(77272)); t115008; });
(void)({ const Value t115009 = q2_51871; set(self, NM(359), t115009, SITE(77273)); t115009; });
}
}
return (truthy(({ const Value t115010 = get(q2_51871, NM(642), SITE(77274)); !truthy(t115010) ? t115010 : Value(!truthy(get(q2_51871, NM(1313), SITE(77275)))); })) ? q2_51871 : null);
}
// held 47212
Value w8311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52382 = c[0]; Value x_52383 = c[1]; Value y_52384 = c[2]; Value m3_52385 = c[3]; Value o_52386 = c[4]; 
const Value t117057 = K_52382; needObject(t117057); Value c2_52387 = get(t117057, NM(99), SITE(79071)); Value here3_52388 = get(t117057, NM(91), SITE(79072)); Value time_52389 = get(t117057, NM(94), SITE(79073)); Value d_52390 = ({ const Value t117058 = get(o_52386, NM(85), SITE(79074)); truthy(t117058) ? t117058 : Value(1.0); }); Value k_52391 = ({ const Value t117059 = get(o_52386, NM(107), SITE(79075)); truthy(t117059) ? t117059 : Value(1.0); });
if (truthy(get(o_52386, NM(120), SITE(79076)))) {
{
Value w_52392 = ({ const Value t117060[] = {Value(((-num(get(here3_52388, NM(237), SITE(79077)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t117060, uint32_t(3)); }); double sh2_52393 = (equal(get(o_52386, NM(120), SITE(79078)), Value(2.0)) ? (0.12 * std::sin(({ double t117061 = (num(time_52389) * 17.0); (t117061 + (num(x_52383) * 0.01)); }))) : 0.0);
(void)({ const Value t117062 = c2_52387; invoke(t117062, NM(54), SITE(79079), nullptr, uint32_t(0)); });
(void)({ const Value t117063 = c2_52387; ({ const Value t117064[] = {add(x_52383, Value((((num(d_52390) * 0.2) * num(m3_52385)) * num(k_52391)))), Value((num(y_52384) - (((equal(get(o_52386, NM(84), SITE(79080)), TX(847)) ? 0.98 : 1.32) * num(m3_52385)) * num(k_52391))))}; invoke(t117063, NM(153), SITE(79081), t117064, uint32_t(2)); }); });
(void)({ const Value t117065 = c2_52387; ({ const Value t117066[] = {Value((((-num(w_52392)) * 0.6) + sh2_52393))}; invoke(t117065, NM(526), SITE(79082), t117066, uint32_t(1)); }); });
(void)({ const Value t117067 = c2_52387; ({ const Value t117068[] = {Value(({ double t117071 = (num(m3_52385) * num(k_52391)); (t117071 * num(({ const Value t117069[] = {Value(0.12), Value(1.0), ({ const Value t117070 = get(o_52386, NM(425), SITE(79083)); !t117070.none() ? t117070 : Value(1.0); })}; call(G.mix_26, undefined, t117069, uint32_t(3)); }))); })), Value(((-num(m3_52385)) * num(k_52391)))}; invoke(t117067, NM(128), SITE(79084), t117068, uint32_t(2)); }); });
(void)({ const Value t117072 = c2_52387; const Value t117074 = get(t117072, NM(151), SITE(79085)); const double t117075 = (num(t117074) * num(({ const Value t117076[] = {({ const Value t117077 = get(o_52386, NM(425), SITE(79086)); !t117077.none() ? t117077 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117076, uint32_t(3)); }))); set(t117072, NM(151), Value(t117075), SITE(79087)); t117075; });
(void)({ const Value t117079 = ({ const Value t117078 = TX(70); set(c2_52387, NM(130), t117078, SITE(79088)); t117078; }); set(c2_52387, NM(129), t117079, SITE(79089)); t117079; });
(void)({ const double t117080 = (1.0 / num(m3_52385)); set(c2_52387, NM(135), Value(t117080), SITE(79090)); t117080; });
(void)({ const Value t117081 = get(K_52382, NM(196), SITE(79091)); set(c2_52387, NM(131), t117081, SITE(79092)); t117081; });
Value col_52394 = ({ const Value t117082 = K_52382; ({ const Value t117083[] = {({ const Value t117084 = K_52382; ({ const Value t117085[] = {({ const Value t117086 = get(K_52382, NM(190), SITE(79093)); ({ const Value t117087[] = {({ const Value t117088 = K_52382; ({ const Value t117089[] = {get(o_52386, NM(2721), SITE(79094))}; invoke(t117088, NM(1440), SITE(79095), t117089, uint32_t(1)); }); })}; invoke(t117086, NM(229), SITE(79096), t117087, uint32_t(1)); }); }), get(get(K_52382, NM(190), SITE(79097)), NM(62), SITE(79098)), Value((0.3 * num(get(get(K_52382, NM(190), SITE(79099)), NM(179), SITE(79100)))))}; invoke(t117084, NM(189), SITE(79101), t117085, uint32_t(3)); }); })}; invoke(t117082, NM(188), SITE(79102), t117083, uint32_t(1)); }); });
(void)({ const Value t117090 = c2_52387; invoke(t117090, NM(132), SITE(79103), nullptr, uint32_t(0)); });
(void)({ const Value t117091 = c2_52387; ({ const Value t117092[] = {Value(0.0), Value((-0.12))}; invoke(t117091, NM(139), SITE(79104), t117092, uint32_t(2)); }); });
(void)({ const Value t117093 = c2_52387; ({ const Value t117094[] = {Value(0.0), Value(0.85)}; invoke(t117093, NM(138), SITE(79105), t117094, uint32_t(2)); }); });
(void)({ const Value t117095 = c2_52387; invoke(t117095, NM(136), SITE(79106), nullptr, uint32_t(0)); });
if (equal(get(o_52386, NM(120), SITE(79107)), Value(2.0))) {
{
(void)({ const Value t117096 = c2_52387; ({ const Value t117097[] = {Value(0.0), Value(0.85)}; invoke(t117096, NM(153), SITE(79108), t117097, uint32_t(2)); }); });
(void)({ const Value t117098 = self; ({ const Value t117099[] = {c2_52387, col_52394, Value(0.0)}; invoke(t117098, NM(440), SITE(79109), t117099, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t117100 = c2_52387; ({ const Value t117101[] = {Value(0.0), Value(0.62)}; invoke(t117100, NM(153), SITE(79110), t117101, uint32_t(2)); }); });
(void)({ const Value t117102[] = {c2_52387, Value(0.56), Value(0.28)}; call(G.awning_1291, undefined, t117102, uint32_t(3)); });
(void)({ const Value t117103 = col_52394; set(c2_52387, NM(49), t117103, SITE(79111)); t117103; });
(void)({ const Value t117104 = c2_52387; invoke(t117104, NM(134), SITE(79112), nullptr, uint32_t(0)); });
(void)({ const Value t117105 = c2_52387; invoke(t117105, NM(136), SITE(79113), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117106 = c2_52387; invoke(t117106, NM(61), SITE(79114), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52388, NM(70), SITE(79115)), Value(3.0), 0)) {
(void)({ const Value t117107 = self; ({ const Value t117108[] = {K_52382, add(x_52383, Value((((num(d_52390) * 0.22) * num(m3_52385)) * num(k_52391)))), Value((num(y_52384) - ((1.55 * num(m3_52385)) * num(k_52391)))), m3_52385, d_52390, Value((num(x_52383) * 0.13))}; invoke(t117107, NM(2722), SITE(79116), t117108, uint32_t(6)); }); });
}
return undefined;
}
// yAt 47427
Value f8331(Value h4_52537, Value K_52504, Value G14_52515, Value z_52513) { 
return ({ const Value t117490 = K_52504; ({ const Value t117491[] = {add(G14_52515, h4_52537), z_52513}; invoke(t117490, NM(261), SITE(79463), t117491, uint32_t(2)); }); });
}
// begin 49024
Value w8449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_53607 = c[0]; Value sig_53608 = c[1]; 
if (!equal(d_53607, get(self, NM(755), SITE(80878)))) {
(void)({ const Value t119330 = self; invoke(t119330, NM(149), SITE(80879), nullptr, uint32_t(0)); });
}
(void)({ const Value t119331 = d_53607; set(self, NM(755), t119331, SITE(80880)); t119331; });
(void)({ const Value t119332 = sig_53608; set(self, NM(2745), t119332, SITE(80881)); t119332; });
({ const Value t119333 = self; const Value t119335 = get(t119333, NM(86), SITE(80882)); const double t119336 = (num(t119335) + 1.0); set(t119333, NM(86), Value(t119336), SITE(80883)); t119336; });
(void)({ const double t119337 = 320000.0; set(self, NM(37), Value(t119337), SITE(80884)); t119337; });
(void)({ const double t119339 = ({ const double t119338 = 0.0; set(self, NM(295), Value(t119338), SITE(80885)); t119338; }); set(self, NM(20), Value(t119339), SITE(80886)); t119339; });
if ((Jmod(num(get(self, NM(86), SITE(80887))), 40.0) == 0.0)) {
{
for (Walk t119340(get(self, NM(191), SITE(80888))); t119340.next();) { const Value t119341 = listOf(t119340.now()); Value k_53609 = element(t119341, 0.0); Value e_53610 = element(t119341, 1.0);
if (({ double t119344 = ({ Value t119342 = get(self, NM(86), SITE(80889)); (num(t119342) - num(get(e_53610, NM(2677), SITE(80890)))); }); (t119344 > (({ Value t119343 = get(self, NM(2744), SITE(80891)); less(t119343, Value((G.MOST7_1369 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t119345 = self; ({ const Value t119346[] = {k_53609, e_53610}; invoke(t119345, NM(881), SITE(80892), t119346, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1914), SITE(80893)), NM(148), SITE(80894)), Value(4000.0), 1)) {
(void)({ const Value t119347 = get(self, NM(1914), SITE(80895)); invoke(t119347, NM(149), SITE(80896), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tan 49505
Value w8472(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53744 = c.fn->held_()[0]; const Value H5_53759 = c.fn->held_()[1];  Value q2_53763 = c[0]; 
return Value(((num(({ const Value t119725 = self; ({ const Value t119726[] = {get(i_53744, NM(81), SITE(81222)), q2_53763}; invoke(t119725, NM(6), SITE(81223), t119726, uint32_t(2)); }); })) - num(H5_53759)) / num(q2_53763)));
}
// function 54131
Value w8546(const Call& c) { (void)c;   const double l_54229 = num(c.fn->held_()[0]);  Value __54234 = c[0]; Value e_54235 = c[1]; 
return listed({listed({Value(((-l_54229) + (num(e_54235) * 4.0))), Value(3.6)}), listed({Value(((-l_54229) + (num(e_54235) * 4.0))), Value(5.4)})});
}
// icefall 54262
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value K_54318 = c[0]; Value i_54319 = c[1]; Value T4_54320 = c[2]; 
Value g_54321 = ({ const Value t120977 = K_54318; ({ const Value t120978[] = {Value(0.34), get(T4_54320, NM(191), SITE(81909))}; invoke(t120977, NM(349), SITE(81910), t120978, uint32_t(2)); }); }); Value P14_54322 = f89(K_54318, T4_54320, made(SHAPE(1150), {g_54321, Value((less(({ const Value t120979 = T4_54320; ({ const Value t120980[] = {Value(1.0)}; invoke(t120979, NM(97), SITE(81911), t120980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t120981 = K_54318; needObject(t120981); Value c2_54323 = get(t120981, NM(99), SITE(81912)); Value css11_54324 = get(t120981, NM(188), SITE(81913)); Value mixc12_54325 = get(t120981, NM(189), SITE(81914)); Value L2_54326 = get(t120981, NM(190), SITE(81915)); double w_54327 = 330.0; double h4_54328 = 190.0; Value ice_54329 = ({ const Value t120982 = L2_54326; ({ const Value t120983[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t120982, NM(229), SITE(81916), t120983, uint32_t(1)); }); }); Value snow2_54330 = ({ const Value t120984[] = {({ const Value t120985 = K_54318; ({ const Value t120986[] = {get(i_54319, NM(74), SITE(81917)), ({ const Value t120987 = K_54318; ({ const Value t120988[] = {({ const Value t120989 = L2_54326; ({ const Value t120990[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t120989, NM(229), SITE(81918), t120990, uint32_t(1)); }); }), Value(1.0)}; invoke(t120987, NM(245), SITE(81919), t120988, uint32_t(2)); }); })}; invoke(t120985, NM(248), SITE(81920), t120986, uint32_t(2)); }); })}; call(css11_54324, undefined, t120984, uint32_t(1)); }); Value firn_54331 = listed({listed({Value((-250.0)), Value((h4_54328 - 60.0))}), listed({Value((-196.0)), Value((h4_54328 + 40.0))}), listed({Value((-150.0)), Value((h4_54328 + 66.0))}), listed({Value((-104.0)), Value((h4_54328 + 118.0))}), listed({Value((-64.0)), Value((h4_54328 + 128.0))}), listed({Value((-22.0)), Value((h4_54328 + 172.0))}), listed({Value(16.0), Value((h4_54328 + 146.0))}), listed({Value(58.0), Value((h4_54328 + 134.0))}), listed({Value(104.0), Value((h4_54328 + 92.0))}), listed({Value(160.0), Value((h4_54328 + 70.0))}), listed({Value(214.0), Value((h4_54328 + 22.0))}), listed({Value(250.0), Value((h4_54328 - 60.0))})});
(void)({ const Value t120991 = P14_54322; ({ const Value t120992[] = {firn_54331, snow2_54330}; invoke(t120991, NM(203), SITE(81921), t120992, uint32_t(2)); }); });
(void)({ const Value t120993 = P14_54322; ({ const Value t120994[] = {listed({listed({Value((-22.0)), Value((h4_54328 + 172.0))}), listed({Value(16.0), Value((h4_54328 + 146.0))}), listed({Value(58.0), Value((h4_54328 + 134.0))}), listed({Value(104.0), Value((h4_54328 + 92.0))}), listed({Value(160.0), Value((h4_54328 + 70.0))}), listed({Value(214.0), Value((h4_54328 + 22.0))}), listed({Value(250.0), Value((h4_54328 - 60.0))}), listed({Value(60.0), Value((h4_54328 - 40.0))}), listed({Value(34.0), Value((h4_54328 + 60.0))}), listed({Value((-4.0)), Value((h4_54328 + 108.0))})}), Value(0.1)}; invoke(t120993, NM(210), SITE(81922), t120994, uint32_t(2)); }); });
for (Walk t120995(listed({Value((-1.0)), Value(1.0)})); t120995.next();) { Value d_54334 = t120995.now();
{
Value at11_54335 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_54328 + 4.0))}), listed({Value(150.0), Value(((h4_54328 + 46.0) + (30.0 * num(({ const Value t120996 = T4_54320; ({ const Value t120997[] = {Value(3.0), d_54334}; invoke(t120996, NM(97), SITE(81923), t120997, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_54328 + 14.0))}), listed({Value(236.0), Value((h4_54328 + (34.0 * num(({ const Value t120998 = T4_54320; ({ const Value t120999[] = {Value(4.0), d_54334}; invoke(t120998, NM(97), SITE(81924), t120999, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_54328 * 0.74))}), listed({Value(360.0), Value((h4_54328 * 0.56))}), listed({Value(430.0), Value((h4_54328 * 0.3))}), listed({Value(520.0), Value((h4_54328 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_54336 = Value(array());
(void)({ const Value t121000 = at11_54335; ({ const Value t121001[] = {Value(function(w8558, "", 2, {at11_54335, l_54336, d_54334, i_54319}, 2))}; invoke(t121000, NM(12), SITE(81925), t121001, uint32_t(1)); }); });
(void)({ const Value t121002 = P14_54322; ({ const Value t121003[] = {l_54336, ({ const Value t121004 = K_54318; ({ const Value t121005[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t121004, NM(245), SITE(81926), t121005, uint32_t(2)); }); })}; invoke(t121002, NM(203), SITE(81927), t121003, uint32_t(2)); }); });
Value top2_54337 = ({ const Value t121006 = l_54336; ({ const Value t121007[] = {Value(14.0), Value(34.0)}; invoke(t121006, NM(187), SITE(81928), t121007, uint32_t(2)); }); });
(void)({ const Value t121008 = P14_54322; ({ const Value t121009[] = {({ Arr* t121010 = array(4); spread(t121010, ({ const Value t121011 = top2_54337; ({ const Value t121012[] = {Value(function(w8559, "", 1, {}, 2))}; invoke(t121011, NM(41), SITE(81929), t121012, uint32_t(1)); }); })); t121010->push(listed({Value((num(d_54334) * 470.0)), Value((-30.0))})); t121010->push(listed({Value((num(d_54334) * (less(d_54334, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t121010->push(listed({Value((num(d_54334) * 176.0)), Value(100.0)})); Value{t121010}; }), Value(0.13)}; invoke(t121008, NM(210), SITE(81930), t121009, uint32_t(2)); }); });
Value cap3_54338 = ({ const Value t121013 = l_54336; ({ const Value t121014[] = {Value(16.0), Value(48.0)}; invoke(t121013, NM(187), SITE(81931), t121014, uint32_t(2)); }); }); double deep4_54339 = (12.0 + (52.0 * num(get(K_54318, NM(300), SITE(81932)))));
(void)({ const Value t121015 = P14_54322; ({ const Value t121016[] = {({ Arr* t121017 = array(2); spread(t121017, cap3_54338); spread(t121017, ({ const Value t121020 = ({ const Value t121019 = ({ const Value t121018 = cap3_54338; invoke(t121018, NM(187), SITE(81933), nullptr, uint32_t(0)); }); invoke(t121019, NM(177), SITE(81934), nullptr, uint32_t(0)); }); ({ const Value t121021[] = {Value(function(w8560, "", 2, {d_54334, i_54319, Value(deep4_54339), Value(h4_54328)}, 2))}; invoke(t121020, NM(41), SITE(81935), t121021, uint32_t(1)); }); })); Value{t121017}; }), snow2_54330, Value(false)}; invoke(t121015, NM(203), SITE(81936), t121016, uint32_t(3)); }); });
Value v_54340 = Value(array()); Value s__54341 = Value(array());
{ double e_54354 = 0.0;
for (; (e_54354 < 16.0); (e_54354 = (e_54354 + 1.0))) {
{
double x_54355 = (130.0 + (330.0 * num(({ const Value t121023[] = {get(i_54319, NM(72), SITE(81937)), Value(e_54354), add(d_54334, Value(3.0))}; call(G.hash_29, undefined, t121023, uint32_t(3)); })))); double y_54356 = ({ Value t121026 = ({ const Value t121024[] = {Value((h4_54328 * 0.95)), Value(26.0), Value(((x_54355 - 130.0) / 370.0))}; call(G.mix_26, undefined, t121024, uint32_t(3)); }); (num(t121026) * (0.4 + (0.55 * num(({ const Value t121025[] = {get(i_54319, NM(72), SITE(81938)), Value(e_54354), add(d_54334, Value(4.0))}; call(G.hash_29, undefined, t121025, uint32_t(3)); }))))); });
(void)({ const Value t121027 = v_54340; ({ const Value t121028[] = {listed({listed({Value((num(d_54334) * x_54355)), Value(y_54356)}), listed({Value((num(d_54334) * (x_54355 + 7.0))), Value((y_54356 - 22.0))})})}; invoke(t121027, NM(5), SITE(81939), t121028, uint32_t(1)); }); });
if ((e_54354 < 11.0)) {
(void)({ const Value t121029 = s__54341; ({ const Value t121030[] = {listed({Value((num(d_54334) * x_54355)), Value(y_54356)})}; invoke(t121029, NM(5), SITE(81940), t121030, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121031 = P14_54322; ({ const Value t121032[] = {v_54340, ({ const Value t121033[] = {G.BLACK2_263, Value(0.3)}; call(css11_54324, undefined, t121033, uint32_t(2)); }), Value(0.8)}; invoke(t121031, NM(205), SITE(81941), t121032, uint32_t(3)); }); });
for (Walk t121034(s__54341); t121034.next();) { const Value t121035 = listOf(t121034.now()); Value x_54357 = element(t121035, 0.0); Value y_54358 = element(t121035, 1.0);
{
double k_54359 = ({ double t121037 = (0.7 + (0.9 * num(({ const Value t121036[] = {get(i_54319, NM(72), SITE(81942)), Value(double(i32(num(x_54357)) | i32(0.0)))}; call(G.hash_29, undefined, t121036, uint32_t(2)); })))); (t121037 * (1.0 + (0.8 * num(get(K_54318, NM(300), SITE(81943)))))); });
(void)({ const Value t121038 = P14_54322; ({ const Value t121039[] = {listed({listed({Value((num(x_54357) - ((num(d_54334) * 15.0) * k_54359))), add(y_54358, Value((11.0 * k_54359)))}), listed({Value((num(x_54357) - ((num(d_54334) * 2.0) * k_54359))), add(y_54358, Value((9.0 * k_54359)))}), listed({add(x_54357, Value(((num(d_54334) * 13.0) * k_54359))), Value((num(y_54358) - (3.0 * k_54359)))}), listed({add(x_54357, Value(((num(d_54334) * 7.0) * k_54359))), Value((num(y_54358) - (3.5 * k_54359)))}), listed({Value((num(x_54357) - ((num(d_54334) * 4.0) * k_54359))), add(y_54358, Value((4.0 * k_54359)))})}), snow2_54330, Value(false)}; invoke(t121038, NM(203), SITE(81944), t121039, uint32_t(3)); }); });
}
}
}
}
Value I2_54332 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_54328 + 6.0))}), listed({Value((-96.0)), Value((h4_54328 + 20.0))}), listed({Value((-50.0)), Value((h4_54328 + 31.0))}), listed({Value(10.0), Value((h4_54328 + 27.0))}), listed({Value(64.0), Value((h4_54328 + 33.0))}), listed({Value(104.0), Value((h4_54328 + 18.0))}), listed({Value(130.0), Value((h4_54328 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t121040 = P14_54322; ({ const Value t121041[] = {I2_54332}; invoke(t121040, NM(202), SITE(81945), t121041, uint32_t(1)); }); });
Value G14_54333 = ({ const Value t121042 = c2_54323; ({ const Value t121043[] = {Value(0.0), ({ const Value t121044 = P14_54322; ({ const Value t121045[] = {Value((h4_54328 + 20.0))}; invoke(t121044, NM(198), SITE(81946), t121045, uint32_t(1)); }); }), Value(0.0), ({ const Value t121046 = P14_54322; ({ const Value t121047[] = {Value((-8.0))}; invoke(t121046, NM(198), SITE(81947), t121047, uint32_t(1)); }); })}; invoke(t121042, NM(225), SITE(81948), t121043, uint32_t(4)); }); });
(void)({ const Value t121048 = G14_54333; ({ const Value t121049[] = {Value(0.0), ({ const Value t121050[] = {({ const Value t121051 = K_54318; ({ const Value t121052[] = {({ const Value t121053[] = {ice_54329, ({ const Value t121054 = get(L2_54326, NM(305), SITE(81949)); truthy(t121054) ? t121054 : get(L2_54326, NM(238), SITE(81950)); }), Value(0.28)}; call(mixc12_54325, undefined, t121053, uint32_t(3)); }), Value(0.8)}; invoke(t121051, NM(245), SITE(81951), t121052, uint32_t(2)); }); })}; call(css11_54324, undefined, t121050, uint32_t(1)); })}; invoke(t121048, NM(226), SITE(81952), t121049, uint32_t(2)); }); });
(void)({ const Value t121055 = G14_54333; ({ const Value t121056[] = {Value(0.6), ({ const Value t121057[] = {({ const Value t121058 = K_54318; ({ const Value t121059[] = {({ const Value t121060[] = {({ const Value t121061 = L2_54326; ({ const Value t121062[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t121061, NM(229), SITE(81953), t121062, uint32_t(1)); }); }), get(L2_54326, NM(238), SITE(81954)), Value(0.16)}; call(mixc12_54325, undefined, t121060, uint32_t(3)); }), Value(0.75)}; invoke(t121058, NM(245), SITE(81955), t121059, uint32_t(2)); }); })}; call(css11_54324, undefined, t121057, uint32_t(1)); })}; invoke(t121055, NM(226), SITE(81956), t121056, uint32_t(2)); }); });
(void)({ const Value t121063 = G14_54333; ({ const Value t121064[] = {Value(1.0), ({ const Value t121065[] = {({ const Value t121066 = K_54318; ({ const Value t121067[] = {({ const Value t121068 = L2_54326; ({ const Value t121069[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t121068, NM(229), SITE(81957), t121069, uint32_t(1)); }); }), Value(0.65)}; invoke(t121066, NM(245), SITE(81958), t121067, uint32_t(2)); }); })}; call(css11_54324, undefined, t121065, uint32_t(1)); })}; invoke(t121063, NM(226), SITE(81959), t121064, uint32_t(2)); }); });
(void)({ const Value t121070 = G14_54333; set(c2_54323, NM(49), t121070, SITE(81960)); t121070; });
(void)({ const Value t121071 = c2_54323; invoke(t121071, NM(134), SITE(81961), nullptr, uint32_t(0)); });
(void)({ const Value t121072 = get(P14_54322, NM(196), SITE(81962)); set(c2_54323, NM(131), t121072, SITE(81963)); t121072; });
(void)({ const double t121073 = 0.8; set(c2_54323, NM(135), Value(t121073), SITE(81964)); t121073; });
(void)({ const Value t121074 = c2_54323; invoke(t121074, NM(136), SITE(81965), nullptr, uint32_t(0)); });
{
Value l_54360 = Value(array()); double al_54361 = (1.0 - (0.75 * num(get(K_54318, NM(300), SITE(81966)))));
{ double e_54363 = 0.0;
for (; (e_54363 < 15.0); (e_54363 = (e_54363 + 1.0))) {
{
double b_54364 = (6.0 + (e_54363 * 13.4)); double u_54365 = (b_54364 / h4_54328); double W6_54366 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_54365) * M_PI) * 0.5)))) + 6.0);
{ double q2_54367 = 0.0;
for (; (q2_54367 < 4.0); (q2_54367 = (q2_54367 + 1.0))) {
{
double a2_54368 = ((-W6_54366) + (((2.0 * W6_54366) * ({ double t121078 = (q2_54367 + 0.2); (t121078 + (0.6 * num(({ const Value t121077[] = {get(i_54319, NM(72), SITE(81967)), Value(e_54363), Value(q2_54367)}; call(G.hash_29, undefined, t121077, uint32_t(3)); })))); })) / 4.0)); double s2_54369 = (W6_54366 * 0.2);
(void)({ const Value t121079 = l_54360; ({ const Value t121080[] = {listed({listed({Value((a2_54368 - s2_54369)), Value((b_54364 - 3.0))}), listed({Value(a2_54368), Value(((b_54364 + 3.0) + (3.0 * num(({ const Value t121081[] = {Value(e_54363), Value(q2_54367)}; call(G.hash_29, undefined, t121081, uint32_t(2)); })))))}), listed({Value((a2_54368 + s2_54369)), Value((b_54364 - 2.0))})})}; invoke(t121079, NM(5), SITE(81968), t121080, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t121082 = P14_54322; ({ const Value t121083[] = {l_54360, ({ const Value t121084[] = {({ const Value t121085 = L2_54326; ({ const Value t121086[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t121085, NM(229), SITE(81969), t121086, uint32_t(1)); }); }), Value((0.75 * al_54361))}; call(css11_54324, undefined, t121084, uint32_t(2)); }), Value(0.9)}; invoke(t121082, NM(205), SITE(81970), t121083, uint32_t(3)); }); });
Value m22_54362 = Value(array());
for (Walk t121087(listed({Value((-0.32)), Value(0.3)})); t121087.next();) { Value d_54370 = t121087.now();
(void)({ const Value t121088 = m22_54362; ({ const Value t121089[] = {listed({listed({Value((num(d_54370) * 60.0)), Value((h4_54328 + 20.0))}), listed({Value((num(d_54370) * 150.0)), Value(120.0)}), listed({Value((num(d_54370) * 170.0)), Value(60.0)}), listed({Value((num(d_54370) * 260.0)), Value(4.0)})})}; invoke(t121088, NM(5), SITE(81971), t121089, uint32_t(1)); }); });
}
(void)({ const Value t121090 = P14_54322; ({ const Value t121091[] = {m22_54362, ({ const Value t121092[] = {({ const Value t121093 = L2_54326; ({ const Value t121094[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t121093, NM(229), SITE(81972), t121094, uint32_t(1)); }); }), Value((0.7 * al_54361))}; call(css11_54324, undefined, t121092, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_54322, NM(191), SITE(81973))))))}; invoke(t121090, NM(205), SITE(81974), t121091, uint32_t(3)); }); });
}
(void)({ const Value t121095 = P14_54322; ({ const Value t121096[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t121097[] = {({ const Value t121098 = L2_54326; ({ const Value t121099[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t121098, NM(229), SITE(81975), t121099, uint32_t(1)); }); })}; call(css11_54324, undefined, t121097, uint32_t(1)); })}; invoke(t121095, NM(203), SITE(81976), t121096, uint32_t(2)); }); });
(void)({ const Value t121100[] = {K_54318, P14_54322, Value((w_54327 + 60.0)), Value(12.0), add(get(i_54319, NM(72), SITE(81977)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1457, undefined, t121100, uint32_t(6)); });
(void)({ const Value t121101 = P14_54322; ({ const Value t121102[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t121103[] = {({ const Value t121104[] = {get(L2_54326, NM(238), SITE(81978)), G.WHITE2_261, Value(0.4)}; call(mixc12_54325, undefined, t121104, uint32_t(3)); }), Value(0.8)}; call(css11_54324, undefined, t121103, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_54322, NM(191), SITE(81979))))))}; invoke(t121101, NM(205), SITE(81980), t121102, uint32_t(3)); }); });
return undefined;
}
// newhut 54322
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value K_54371 = c[0]; Value i_54372 = c[1]; Value T4_54373 = c[2]; 
Value P14_54374 = f89(K_54371, T4_54373, made(SHAPE(1150), {({ const Value t121124 = K_54371; ({ const Value t121125[] = {Value(0.8), get(T4_54373, NM(191), SITE(81987))}; invoke(t121124, NM(349), SITE(81988), t121125, uint32_t(2)); }); }), Value((less(({ const Value t121126 = T4_54373; ({ const Value t121127[] = {Value(1.0)}; invoke(t121126, NM(97), SITE(81989), t121127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t121128 = P14_54374; ({ const Value t121129[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1447}; invoke(t121128, NM(203), SITE(81990), t121129, uint32_t(2)); }); });
(void)({ const Value t121130 = P14_54374; ({ const Value t121131[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t121130, NM(203), SITE(81991), t121131, uint32_t(2)); }); });
(void)({ const Value t121132 = P14_54374; ({ const Value t121133[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t121132, NM(210), SITE(81992), t121133, uint32_t(2)); }); });
(void)({ const Value t121134 = P14_54374; ({ const Value t121135[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_54372, NM(72), SITE(81993))}; invoke(t121134, NM(214), SITE(81994), t121135, uint32_t(9)); }); });
(void)({ const Value t121136 = P14_54374; ({ const Value t121137[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t121136, NM(204), SITE(81995), t121137, uint32_t(5)); }); });
(void)({ const Value t121138 = P14_54374; ({ const Value t121139[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_54372, NM(72), SITE(81996)), Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121138, NM(214), SITE(81997), t121139, uint32_t(10)); }); });
(void)({ const Value t121140 = P14_54374; ({ const Value t121141[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_54374, NM(196), SITE(81998)), Value(0.9)}; invoke(t121140, NM(205), SITE(81999), t121141, uint32_t(3)); }); });
(void)({ const Value t121142 = P14_54374; ({ const Value t121143[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t121142, NM(203), SITE(82000), t121143, uint32_t(3)); }); });
(void)({ const Value t121144 = P14_54374; ({ const Value t121145[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t121144, NM(204), SITE(82001), t121145, uint32_t(5)); }); });
if (less(get(get(K_54371, NM(190), SITE(82002)), NM(321), SITE(82003)), Value(0.0), 1)) {
{ double e_54375 = 0.0;
for (; (e_54375 < 5.0); (e_54375 = (e_54375 + 1.0))) {
(void)({ const Value t121147 = P14_54374; ({ const Value t121148[] = {Value(((-20.0) + (e_54375 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t121149 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t121149, Jmod(e_54375, 3.0)); }), Value(false)}; invoke(t121147, NM(204), SITE(82004), t121148, uint32_t(6)); }); });
} }
}
return undefined;
}
// z 54927
double f8624(double u_54741) { 
return (96.0 + (280.0 * u_54741));
}
// H5 54927
Value f8626(double u_54743, Value K_54731, Value i_54732, double d_54734) { 
return add(add(({ const Value t122241 = get(K_54731, NM(62), SITE(82708)); ({ const Value t122242[] = {f8625(u_54743, i_54732, d_54734), Value(f8624(u_54743))}; invoke(t122241, NM(6), SITE(82709), t122242, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_54743 * 21.0))))));
}
// outside2 55017
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value K_54789 = c[0]; Value P14_54790 = c[1]; Value w_54791 = c[2]; Value r_54792 = c[3]; 
double lit6_54793 = ({ Value t122328 = ({ const Value t122323 = get(K_54789, NM(190), SITE(82768)); ({ const Value t122324[] = {({ const Value t122325[] = {Value(14.0)}; call(r_54792, undefined, t122325, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t122323, NM(171), SITE(82769), t122324, uint32_t(4)); }); }); (num(t122328) * ((({ Value t122327 = get(K_54789, NM(68), SITE(82770)); less(t122327, add(Value(21.5), ({ const Value t122326[] = {Value(15.0)}; call(r_54792, undefined, t122326, uint32_t(1)); })), 1); }) || less(get(K_54789, NM(68), SITE(82771)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t122329 = P14_54790; ({ const Value t122330[] = {Value((num(w_54791) * 0.08)), Value(0.35), Value((num(w_54791) * 0.52)), Value(1.95), ({ const Value t122331 = K_54789; ({ const Value t122332[] = {({ const Value t122333 = K_54789; ({ const Value t122334[] = {({ const Value t122335 = get(K_54789, NM(190), SITE(82772)); ({ const Value t122336[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t122335, NM(229), SITE(82773), t122336, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_54793))}; invoke(t122333, NM(189), SITE(82774), t122334, uint32_t(3)); }); })}; invoke(t122331, NM(188), SITE(82775), t122332, uint32_t(1)); }); })}; invoke(t122329, NM(204), SITE(82776), t122330, uint32_t(5)); }); });
(void)({ const Value t122337 = P14_54790; ({ const Value t122338[] = {listed({listed({listed({Value((num(w_54791) * 0.34)), Value(0.35)}), listed({Value((num(w_54791) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t122337, NM(205), SITE(82777), t122338, uint32_t(3)); }); });
{ double e_54794 = 0.0;
for (; (e_54794 < 3.0); (e_54794 = (e_54794 + 1.0))) {
(void)({ const Value t122340 = P14_54790; ({ const Value t122341[] = {Value((num(w_54791) * (0.14 + (0.15 * e_54794)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t122344 = G.SUITS__1479; element(t122344, Jmod(double(i32(({ double t122343 = e_54794; (t122343 + (num(({ const Value t122342[] = {Value(34.0)}; call(r_54792, undefined, t122342, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t122340, NM(208), SITE(82778), t122341, uint32_t(6)); }); });
} }
(void)({ const Value t122345 = P14_54790; ({ const Value t122346[] = {Value((num(w_54791) * 0.34)), Value(1.3), Value((num(w_54791) * 0.5)), G.WARM3_262, Value((0.26 * lit6_54793))}; invoke(t122345, NM(219), SITE(82779), t122346, uint32_t(5)); }); });
if (less(get(get(K_54789, NM(190), SITE(82780)), NM(321), SITE(82781)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t122347[] = {K_54789}; call(G.snowy_1467, undefined, t122347, uint32_t(1)); }))) {
{
double a2_54795 = (num(w_54791) * 0.12);
(void)({ const Value t122348 = P14_54790; ({ const Value t122349[] = {listed({listed({listed({Value(a2_54795), Value(0.95)}), listed({Value((a2_54795 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_54795), Value(0.0)}), listed({Value(a2_54795), Value(0.95)})}), listed({listed({Value((a2_54795 + 2.8)), Value(0.0)}), listed({Value((a2_54795 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t122348, NM(205), SITE(82782), t122349, uint32_t(3)); }); });
(void)({ const Value t122350 = P14_54790; ({ const Value t122351[] = {({ const Value t122352 = global(NM(126), SITE(82783)); ({ const Value t122353[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w8636, "", 2, {Value(a2_54795)}, 2))}; invoke(t122352, NM(127), SITE(82784), t122353, uint32_t(2)); }); }), ({ Value t122355 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t122355, double(i32((num(({ const Value t122354[] = {Value(30.0)}; call(r_54792, undefined, t122354, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t122350, NM(205), SITE(82785), t122351, uint32_t(3)); }); });
for (Walk t122356(listed({listed({Value(3.4), ({ Value t122359 = G.SUITS__1479; element(t122359, double(i32((num(({ const Value t122358[] = {Value(31.0)}; call(r_54792, undefined, t122358, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t122361 = G.SUITS__1479; element(t122361, double(i32((num(({ const Value t122360[] = {Value(32.0)}; call(r_54792, undefined, t122360, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t122356.next();) { const Value t122357 = listOf(t122356.now()); Value e_54798 = element(t122357, 0.0); Value q2_54799 = element(t122357, 1.0);
{
(void)({ const Value t122362 = P14_54790; ({ const Value t122363[] = {add(Value(a2_54795), e_54798), Value(0.82), Value(0.17), Value(0.82), q2_54799}; invoke(t122362, NM(208), SITE(82786), t122363, uint32_t(5)); }); });
}
}
}
} else {
{ double e_54800 = 0.0;
for (; (e_54800 < 3.0); (e_54800 = (e_54800 + 1.0))) {
{
double a2_54801 = ({ double t122365 = (num(w_54791) * 0.12); (t122365 + (e_54800 * 1.5)); });
for (Walk t122366(listed({Value(0.0), Value(1.02)})); t122366.next();) { Value b_54802 = t122366.now();
(void)({ const Value t122367 = P14_54790; ({ const Value t122368[] = {add(Value(a2_54801), b_54802), Value(0.35), Value(0.34), null}; invoke(t122367, NM(207), SITE(82787), t122368, uint32_t(4)); }); });
}
(void)({ const Value t122369 = P14_54790; ({ const Value t122370[] = {listed({listed({listed({Value(a2_54801), Value(0.35)}), listed({Value((a2_54801 + 0.36)), Value(0.84)}), listed({Value((a2_54801 + 0.84)), Value(0.88)}), listed({Value((a2_54801 + 0.46)), Value(0.36)}), listed({Value(a2_54801), Value(0.35)})}), listed({listed({Value((a2_54801 + 1.02)), Value(0.35)}), listed({Value((a2_54801 + 0.84)), Value(0.88)}), listed({Value((a2_54801 + 0.8)), Value(1.04)}), listed({Value((a2_54801 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_54801 + 0.46)), Value(0.36)}), listed({Value((a2_54801 + 0.3)), Value(1.0)})})}), ({ Value t122373 = G.SUITS__1479; element(t122373, Jmod(double(i32(({ double t122372 = e_54800; (t122372 + (num(({ const Value t122371[] = {Value(33.0)}; call(r_54792, undefined, t122371, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t122369, NM(205), SITE(82788), t122370, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// slide 56539
Value w8794(const Call& c) { (void)c;     Value d_55447 = c[0]; Value dx_55448 = c[1]; 
return ({ const Value t123650 = d_55447; ({ const Value t123651[] = {regex(TX(6631), "g"), Value(function(w8795, "", 3, {dx_55448}, 2))}; invoke(t123650, NM(1497), SITE(83592), t123651, uint32_t(2)); }); });
}
// paloverde 56707
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55575 = c[0]; 
Value m3_55576 = listed({({ const Value t123848[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123848, uint32_t(6)); }), ({ const Value t123849[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1577, undefined, t123849, uint32_t(6)); })});
{ double i_55577 = 0.0;
for (; (i_55577 < 6.0); (i_55577 = (i_55577 + 1.0))) {
{
double x_55578 = ((num(({ const Value t123851[] = {s2_55575, Value(i_55577)}; call(G.hash_29, undefined, t123851, uint32_t(2)); })) - 0.5) * 0.74); double y_55579 = ((0.5 + (0.3 * num(({ const Value t123852[] = {s2_55575, Value(i_55577), Value(2.0)}; call(G.hash_29, undefined, t123852, uint32_t(3)); })))) - (std::fabs(x_55578) * 0.3)); Value l_55580 = Value(array());
{ double e_55581 = 0.0;
for (; (e_55581 < 13.0); (e_55581 = (e_55581 + 1.0))) {
{
double a2_55582 = ({ double t123854 = (e_55581 / 13.0); (t123854 * G.TAU31_1561); }); double r_55583 = (truthy(double(i32(e_55581) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t123855 = l_55580; ({ const Value t123856[] = {listed({Value((x_55578 + ((std::cos(a2_55582) * 0.24) * r_55583))), Value((y_55579 + ((std::sin(a2_55582) * 0.15) * r_55583)))})}; invoke(t123855, NM(5), SITE(83708), t123856, uint32_t(1)); }); });
}
} }
(void)({ const Value t123857 = m3_55576; ({ const Value t123858[] = {l_55580}; invoke(t123857, NM(5), SITE(83709), t123858, uint32_t(1)); }); });
}
} }
return ({ const Value t123859[] = {m3_55576}; call(G.many_1575, undefined, t123859, uint32_t(1)); });
}
// d 57793
Value f8898(Value q2_56045, Value K_56032, Value L2_56038) { 
return ({ const Value t125406 = K_56032; ({ const Value t125407[] = {({ const Value t125408 = K_56032; ({ const Value t125409[] = {({ const Value t125410 = L2_56038; ({ const Value t125411[] = {({ const Value t125412 = K_56032; ({ const Value t125413[] = {q2_56045}; invoke(t125412, NM(1440), SITE(84664), t125413, uint32_t(1)); }); })}; invoke(t125410, NM(229), SITE(84665), t125411, uint32_t(1)); }); }), get(L2_56038, NM(62), SITE(84666)), Value((0.2 * num(get(L2_56038, NM(179), SITE(84667)))))}; invoke(t125408, NM(189), SITE(84668), t125409, uint32_t(3)); }); })}; invoke(t125406, NM(188), SITE(84669), t125407, uint32_t(1)); }); });
}
// bikers 57944
Value w8926(const Call& c) { (void)c;     Value K_56164 = c[0]; Value q2_56165 = c[1]; Value T4_56166 = c[2]; 
double n3_56167 = (2.0 + double(i32((num(({ const Value t125724 = T4_56166; ({ const Value t125725[] = {Value(1.0)}; invoke(t125724, NM(97), SITE(84898), t125725, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_56168 = 0.0;
for (; (j_56168 < n3_56167); (j_56168 = (j_56168 + 1.0))) {
(void)({ const Value t125727 = K_56164; ({ const Value t125728[] = {made(SHAPE(415), {TX(1271), ({ Value t125729 = get(q2_56165, NM(81), SITE(84899)); add(t125729, Value((j_56168 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t125732 = listed({TX(6721), TX(6722), TX(6098), TX(6723)}); element(t125732, double(i32((num(({ const Value t125730 = T4_56166; ({ const Value t125731[] = {Value((10.0 + j_56168))}; invoke(t125730, NM(97), SITE(84900), t125731, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56165, NM(74), SITE(84901)), get(get(K_56164, NM(90), SITE(84902)), NM(338), SITE(84903))}; invoke(t125727, NM(1442), SITE(84904), t125728, uint32_t(3)); }); });
} }
{ double j_56169 = 0.0;
for (; (j_56169 < Jmin(3.0, n3_56167)); (j_56169 = (j_56169 + 1.0))) {
(void)({ const Value t125734 = K_56164; ({ const Value t125735[] = {Value(({ double t125736 = (num(get(q2_56165, NM(81), SITE(84905))) - 1.4); (t125736 + (j_56169 * 2.9)); })), Value((num(get(q2_56165, NM(74), SITE(84906))) - 0.6)), ({ Obj* t125737 = object(7); copyInto(t125737, ({ const Value t125738 = K_56164; ({ const Value t125739[] = {({ Value t125740 = get(q2_56165, NM(78), SITE(84907)); add(t125740, Value(j_56169)); })}; invoke(t125738, NM(323), SITE(84908), t125739, uint32_t(1)); }); })); t125737->put(NM(102), TX(6119)); t125737->put(NM(103), TX(6724)); t125737->put(NM(104), (truthy(double(i32(j_56169) & i32(1.0))) ? TX(6725) : TX(6604))); t125737->put(NM(84), ({ Value t125741 = listed({TX(48), TX(46), TX(48)}); element(t125741, j_56169); })); t125737->put(NM(10), ((j_56169 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t125737->put(NM(85), Value((truthy(double(i32(j_56169) & i32(1.0))) ? (-1.0) : 1.0))); Value{t125737}; })}; invoke(t125734, NM(96), SITE(84909), t125735, uint32_t(3)); }); });
} }
return undefined;
}
// function 58150
Value w8946(const Call& c) { (void)c;   const Value k_56311 = c.fn->held_()[0];  Value q2_56316 = c[0]; 
return Value(equal(q2_56316, k_56311));
}
// rooms 58798
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value K_56562 = c[0]; Value P14_56563 = c[1]; Value a2_56564 = c[2]; Value b_56565 = c[3]; Value w_56566 = c[4]; Value h4_56567 = c[5]; Value s2_56568 = c[6]; 
if (less(get(get(K_56562, NM(190), SITE(85332)), NM(179), SITE(85333)), Value(0.02), 0)) {
return undefined;
}
Value nx_56569 = ({ const Value t126532[] = {Value(Jround((num(w_56566) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t126532, uint32_t(3)); }); Value ny_56570 = ({ const Value t126533[] = {Value(Jround((num(h4_56567) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t126533, uint32_t(3)); });
(void)({ const Value t126534 = P14_56563; ({ const Value t126535[] = {add(a2_56564, Value(1.4)), add(b_56565, Value(2.0)), nx_56569, ny_56570, Value(((num(w_56566) - 2.0) / num(nx_56569))), Value(((num(h4_56567) - 2.0) / num(ny_56570))), Value(Jmax(1.4, ((num(w_56566) / num(nx_56569)) * 0.5))), Value(Jmax(1.4, ((num(h4_56567) / num(ny_56570)) * 0.4))), s2_56568, made(SHAPE(1112), {Value(0.6)})}; invoke(t126534, NM(214), SITE(85334), t126535, uint32_t(10)); }); });
return undefined;
}
// function 59198
Value w9033(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_56647 = c.fn->held_()[0];  Value K_56648 = c[0]; Value i_56649 = c[1]; Value T4_56650 = c[2]; 
if (!truthy(({ const Value t126670[] = {K_56648, i_56649}; call(G.wet3_1513, undefined, t126670, uint32_t(2)); }))) {
return ({ const Value t126671[] = {K_56648, i_56649, T4_56650}; call(f3_56647, undefined, t126671, uint32_t(3)); });
}
Value z_56651 = add(({ const Value t126672[] = {get(K_56648, NM(90), SITE(85461)), get(i_56649, NM(81), SITE(85462))}; call(G.far2_345, undefined, t126672, uint32_t(2)); }), Value(24.0));
if (less(z_56651, Value(200.0), 0)) {
return undefined;
}
double m3_56652 = ({ Value t126673 = get(K_56648, NM(154), SITE(85463)); (num(t126673) / num(add(z_56651, get(K_56648, NM(249), SITE(85464))))); });
(void)({ const Value t126674[] = {K_56648, ({ Obj* t126675 = object(2); copyInto(t126675, i_56649); t126675->put(NM(74), z_56651); Value{t126675}; }), ({ Obj* t126676 = object(5); copyInto(t126676, T4_56650); t126676->put(NM(76), ({ const Value t126677 = K_56648; ({ const Value t126678[] = {get(i_56649, NM(81), SITE(85465)), z_56651}; invoke(t126677, NM(260), SITE(85466), t126678, uint32_t(2)); }); })); t126676->put(NM(33), add(({ const Value t126679 = K_56648; ({ const Value t126680[] = {({ const Value t126681 = get(K_56648, NM(62), SITE(85467)); ({ const Value t126682[] = {get(i_56649, NM(81), SITE(85468)), z_56651}; invoke(t126681, NM(6), SITE(85469), t126682, uint32_t(2)); }); }), z_56651}; invoke(t126679, NM(261), SITE(85470), t126680, uint32_t(2)); }); }), Value(1.0))); t126676->put(NM(191), Value(m3_56652)); t126676->put(NM(197), ({ const Value t126683[] = {K_56648, z_56651}; call(G.near23_1502, undefined, t126683, uint32_t(2)); })); Value{t126676}; })}; call(f3_56647, undefined, t126674, uint32_t(3)); });
return undefined;
}
// R3 60266
Value w9102(const Call& c) { (void)c;   const Value a2_56877 = c.fn->held_()[0]; const Value up6_56880 = c.fn->held_()[1]; const Value k_56879 = c.fn->held_()[2]; const Value b_56878 = c.fn->held_()[3];  Value x_56883 = c[0]; Value y_56884 = c[1]; 
return listed({add(a2_56877, Value((({ double t127026 = (num(x_56883) * std::cos(num(up6_56880))); (t127026 - (num(y_56884) * std::sin(num(up6_56880)))); }) * num(k_56879)))), add(b_56878, Value((({ double t127027 = (num(x_56883) * std::sin(num(up6_56880))); (t127027 + (num(y_56884) * std::cos(num(up6_56880)))); }) * num(k_56879))))});
}
// function 60496
Value w9127(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57037 = c.fn->held_()[0];  Value __57040 = c[0]; Value e_57041 = c[1]; 
return listed({Value(({ double t127462 = ((-26.0) + (num(e_57041) * 5.2)); (t127462 + (2.4 * num(({ const Value t127461[] = {s2_57037, e_57041}; call(G.hash_29, undefined, t127461, uint32_t(2)); })))); })), Value((9.0 + ({ double t127464 = (13.0 * num(({ const Value t127463[] = {s2_57037, e_57041, Value(1.0)}; call(G.hash_29, undefined, t127463, uint32_t(3)); }))); (t127464 * (1.0 - (std::fabs((num(e_57041) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t127465[] = {s2_57037, e_57041, Value(2.0)}; call(G.hash_29, undefined, t127465, uint32_t(3)); }))))), e_57041});
}
// needle 60641
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value K_57134 = c[0]; Value i_57135 = c[1]; Value T4_57136 = c[2]; 
double g_57137 = Jmin(1.0, ((158.0 / num(get(T4_57136, NM(191), SITE(86054)))) / 260.0)); Value P14_57138 = ({ const Value t127706[] = {K_57134, T4_57136, made(SHAPE(1145), {Value(g_57137)})}; call(G.kit3_1717, undefined, t127706, uint32_t(3)); }); Value q2_57139 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t127707 = P14_57138; ({ const Value t127708[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_57139}; invoke(t127707, NM(203), SITE(86055), t127708, uint32_t(2)); }); });
(void)({ const Value t127709 = P14_57138; ({ const Value t127710[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t127709, NM(210), SITE(86056), t127710, uint32_t(2)); }); });
(void)({ const Value t127711 = P14_57138; ({ const Value t127712[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t127711, NM(205), SITE(86057), t127712, uint32_t(3)); }); });
(void)({ const Value t127713 = P14_57138; ({ const Value t127714[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t127713, NM(203), SITE(86058), t127714, uint32_t(2)); }); });
(void)({ const Value t127715 = P14_57138; ({ const Value t127716[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_57135, NM(72), SITE(86059)), made(SHAPE(405), {Value(1.0), Value(0.95)})}; invoke(t127715, NM(214), SITE(86060), t127716, uint32_t(10)); }); });
(void)({ const Value t127717 = P14_57138; ({ const Value t127718[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_57139}; invoke(t127717, NM(203), SITE(86061), t127718, uint32_t(2)); }); });
if (less(get(get(K_57134, NM(190), SITE(86062)), NM(179), SITE(86063)), Value(0.02), 1)) {
{
Value C3_57140 = ({ const Value t127719[] = {K_57134, Value(3.0), Value(18.0)}; call(G.hue_1652, undefined, t127719, uint32_t(3)); });
(void)({ const Value t127720 = P14_57138; ({ const Value t127721[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t127722 = K_57134; ({ const Value t127723[] = {C3_57140, Value((0.9 * num(get(get(K_57134, NM(190), SITE(86064)), NM(179), SITE(86065)))))}; invoke(t127722, NM(188), SITE(86066), t127723, uint32_t(2)); }); }), Value(2.0)}; invoke(t127720, NM(205), SITE(86067), t127721, uint32_t(3)); }); });
(void)({ const Value t127724 = P14_57138; ({ const Value t127725[] = {Value(0.0), Value(218.0), Value(46.0), C3_57140, Value(0.24)}; invoke(t127724, NM(219), SITE(86068), t127725, uint32_t(5)); }); });
}
}
(void)({ const Value t127726 = P14_57138; ({ const Value t127727[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t127726, NM(217), SITE(86069), t127727, uint32_t(5)); }); });
return undefined;
}
// function 60808
Value w9153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57220 = c.fn->held_()[0]; const Value T4_57222 = c.fn->held_()[1]; const Value i_57221 = c.fn->held_()[2];   
Value P14_57223 = ({ const Value t127996[] = {K_57220, T4_57222}; call(G.kit3_1717, undefined, t127996, uint32_t(2)); });
(void)({ const Value t127997 = P14_57223; ({ const Value t127998[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t127997, NM(203), SITE(86242), t127998, uint32_t(2)); }); });
(void)({ const Value t127999 = P14_57223; ({ const Value t128000[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t128001 = P14_57223; ({ const Value t128002[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t128001, NM(209), SITE(86243), t128002, uint32_t(1)); }); })}; invoke(t127999, NM(203), SITE(86244), t128000, uint32_t(2)); }); });
(void)({ const Value t128003 = P14_57223; ({ const Value t128004[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t128005 = K_57220; ({ const Value t128006[] = {({ const Value t128007 = K_57220; ({ const Value t128008[] = {({ const Value t128009 = get(K_57220, NM(190), SITE(86245)); ({ const Value t128010[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t128009, NM(229), SITE(86246), t128010, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t128011 = get(K_57220, NM(190), SITE(86247)); ({ const Value t128012[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t128011, NM(171), SITE(86248), t128012, uint32_t(4)); }); }))))}; invoke(t128007, NM(189), SITE(86249), t128008, uint32_t(3)); }); })}; invoke(t128005, NM(188), SITE(86250), t128006, uint32_t(1)); }); })}; invoke(t128003, NM(203), SITE(86251), t128004, uint32_t(2)); }); });
(void)({ const Value t128013 = P14_57223; ({ const Value t128014[] = {({ const Value t128015 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t128016[] = {Value(function(w9154, "", 1, {}, 2))}; invoke(t128015, NM(41), SITE(86252), t128016, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t128013, NM(205), SITE(86253), t128014, uint32_t(3)); }); });
(void)({ const Value t128017 = P14_57223; ({ const Value t128018[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t128017, NM(203), SITE(86254), t128018, uint32_t(2)); }); });
(void)({ const Value t128019 = P14_57223; ({ const Value t128020[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t128019, NM(205), SITE(86255), t128020, uint32_t(3)); }); });
(void)({ const Value t128021 = P14_57223; ({ const Value t128022[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_57221, NM(72), SITE(86256))}; invoke(t128021, NM(214), SITE(86257), t128022, uint32_t(9)); }); });
for (Walk t128023(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t128023.next();) { Value a2_57225 = t128023.now();
(void)({ const Value t128024[] = {P14_57223, a2_57225, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_57225)) & i32(15.0)))}; call(G.palm_1452, undefined, t128024, uint32_t(5)); });
}
return undefined;
}
// lakeanglers 62269
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_58137 = c[0]; Value q2_58138 = c[1]; Value T4_58139 = c[2]; 
if (!truthy(({ const Value t130432[] = {K_58137, q2_58138}; call(G.byWater_1738, undefined, t130432, uint32_t(2)); }))) {
return undefined;
}
Value P14_58140 = f89(K_58137, T4_58139, undefined); double n3_58141 = (2.0 + double(i32((num(({ const Value t130433 = T4_58139; ({ const Value t130434[] = {Value(1.0)}; invoke(t130433, NM(97), SITE(87764), t130434, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_58142 = 0.0;
for (; (e_58142 < n3_58141); (e_58142 = (e_58142 + 1.0))) {
{
double a2_58143 = (((e_58142 - (n3_58141 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_58142) & i32(1.0)))) {
(void)({ const Value t130436[] = {K_58137, add(get(q2_58138, NM(81), SITE(87765)), Value(a2_58143)), get(q2_58138, NM(74), SITE(87766)), Value(1.0), ({ Value t130437 = get(q2_58138, NM(78), SITE(87767)); add(t130437, Value(e_58142)); })}; call(G.chair_1737, undefined, t130436, uint32_t(5)); });
}
double y12_58144 = (truthy(double(i32(e_58142) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t130438[] = {K_58137, q2_58138, Value(a2_58143), ({ Obj* t130439 = object(5); t130439->put(NM(84), (truthy(double(i32(e_58142) & i32(1.0))) ? TX(2058) : TX(48))); t130439->put(NM(85), Value(1.0)); t130439->put(NM(115), Value(2.0)); t130439->put(NM(116), TX(6590)); copyInto(t130439, (truthy(double(i32(e_58142) & i32(1.0))) ? Value(object()) : made(SHAPE(795), {made(SHAPE(73), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t130439}; }), Value(e_58142)}; call(G.doer_1745, undefined, t130438, uint32_t(5)); });
Value at11_58145 = ({ const Value t130440[] = {K_58137, add(add(get(q2_58138, NM(81), SITE(87768)), Value(a2_58143)), Value(2.6)), T4_58139, P14_58140}; call(G.shore3_1739, undefined, t130440, uint32_t(4)); });
if (!truthy(at11_58145)) {
continue;
}
(void)({ const Value t130441 = P14_58140; ({ const Value t130442[] = {listed({listed({listed({Value((a2_58143 + 0.3)), Value(y12_58144)}), listed({Value((a2_58143 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130443 = get(K_58137, NM(94), SITE(87769)); add(t130443, Value(e_58142)); }))))))})}), listed({listed({Value((a2_58143 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130444 = get(K_58137, NM(94), SITE(87770)); add(t130444, Value(e_58142)); }))))))}), at11_58145})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t130441, NM(205), SITE(87771), t130442, uint32_t(3)); }); });
}
} }
(void)({ const Value t130445 = P14_58140; ({ const Value t130446[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t130445, NM(204), SITE(87772), t130446, uint32_t(5)); }); });
return undefined;
}
// irrigator 62751
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value K_58449 = c[0]; Value q2_58450 = c[1]; Value T4_58451 = c[2]; 
Value P14_58452 = f89(K_58449, T4_58451, undefined);
(void)({ const Value t131177[] = {K_58449, P14_58452, Value((-7.6)), Value(7.6), get(q2_58450, NM(78), SITE(88210))}; call(G.creek_1746, undefined, t131177, uint32_t(5)); });
{ double e_58453 = 0.0;
for (; (e_58453 < 8.0); (e_58453 = (e_58453 + 1.0))) {
(void)({ const Value t131179 = P14_58452; ({ const Value t131180[] = {listed({listed({listed({Value(((-5.6) + (e_58453 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_58453 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_58453 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_58453 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t131179, NM(205), SITE(88211), t131180, uint32_t(3)); }); });
} }
if (truthy(({ const Value t131181[] = {K_58449}; call(G.out4_1740, undefined, t131181, uint32_t(1)); }))) {
(void)({ const Value t131182[] = {K_58449, q2_58450, Value(1.0), made(SHAPE(1554), {TX(608), Value((-1.0)), TX(609), Value(2.0), TX(6110), TX(7114)})}; call(G.one4_1743, undefined, t131182, uint32_t(4)); });
}
return undefined;
}
// sh2 63010
Value f9401(Value q2_58690, double al_58691, Value K_58637, Value i_58638, Value L2_58645, Value d_58644) { if (missing(al_58691)) al_58691 = 1.0; 
return ({ const Value t131816 = K_58637; ({ const Value t131817[] = {({ const Value t131818 = K_58637; ({ const Value t131819[] = {({ const Value t131820 = K_58637; ({ const Value t131821[] = {({ const Value t131822 = K_58637; ({ const Value t131823[] = {get(i_58638, NM(74), SITE(88623)), ({ const Value t131824 = L2_58645; ({ const Value t131825[] = {q2_58690}; invoke(t131824, NM(229), SITE(88624), t131825, uint32_t(1)); }); })}; invoke(t131822, NM(248), SITE(88625), t131823, uint32_t(2)); }); }), get(L2_58645, NM(62), SITE(88626)), Value(0.1)}; invoke(t131820, NM(189), SITE(88627), t131821, uint32_t(3)); }); }), q2_58690, Value((0.35 + (0.65 * num(d_58644))))}; invoke(t131818, NM(189), SITE(88628), t131819, uint32_t(3)); }); }), Value(al_58691)}; invoke(t131816, NM(188), SITE(88629), t131817, uint32_t(2)); }); });
}
// neonyard 63307
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value K_58807 = c[0]; Value i_58808 = c[1]; Value T4_58809 = c[2]; 
Value P14_58810 = ({ const Value t132189[] = {K_58807, T4_58809}; call(G.kit4_1759, undefined, t132189, uint32_t(2)); }); Value d_58811 = get(get(K_58807, NM(190), SITE(88830)), NM(179), SITE(88831));
(void)({ const Value t132190 = P14_58810; ({ const Value t132191[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t132190, NM(203), SITE(88832), t132191, uint32_t(3)); }); });

(void)f9420(TX(7129), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_58807, P14_58810, d_58811);
(void)f9420(TX(1748), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_58807, P14_58810, d_58811);
(void)({ const Value t132192 = P14_58810; ({ const Value t132193[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t132192, NM(205), SITE(88833), t132193, uint32_t(3)); }); });
(void)({ const Value t132194 = P14_58810; ({ const Value t132195[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t132194, NM(203), SITE(88834), t132195, uint32_t(2)); }); });
(void)({ const Value t132196[] = {K_58807, P14_58810, TX(7130), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1566, NM(1498), SITE(88835)), ({ const Value t132197[] = {K_58807, Value(3.0)}; call(G.flick_1573, undefined, t132197, uint32_t(2)); })}; call(G.word_1766, undefined, t132196, uint32_t(8)); });
Value st4_58813 = ({ const Value t132198[] = {Value(16.0), Value(function(w9421, "", 1, {}, 2))}; call(G.ring_1768, undefined, t132198, uint32_t(2)); });
(void)({ const Value t132199 = P14_58810; ({ const Value t132200[] = {st4_58813, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t132199, NM(203), SITE(88836), t132200, uint32_t(2)); }); });
(void)({ const Value t132201[] = {K_58807, P14_58810, listed({st4_58813}), get(G.NEON2_1566, NM(864), SITE(88837)), Value(1.4)}; call(G.tube3_1571, undefined, t132201, uint32_t(5)); });
(void)f9420(TX(7131), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_58807, P14_58810, d_58811);
(void)({ const Value t132202 = P14_58810; ({ const Value t132203[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t132202, NM(203), SITE(88838), t132203, uint32_t(2)); }); });
(void)({ const Value t132204 = P14_58810; ({ const Value t132205[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t132204, NM(203), SITE(88839), t132205, uint32_t(2)); }); });
(void)({ const Value t132206[] = {K_58807, P14_58810, TX(1743), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1566, NM(1067), SITE(88840)), ({ const Value t132207[] = {K_58807, Value(9.0)}; call(G.flick_1573, undefined, t132207, uint32_t(2)); })}; call(G.word_1766, undefined, t132206, uint32_t(8)); });
(void)({ const Value t132208 = P14_58810; ({ const Value t132209[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t132208, NM(205), SITE(88841), t132209, uint32_t(3)); }); });
(void)({ const Value t132210 = P14_58810; ({ const Value t132211[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t132210, NM(203), SITE(88842), t132211, uint32_t(2)); }); });
{ double e_58825 = 0.0;
for (; (e_58825 < 8.0); (e_58825 = (e_58825 + 1.0))) {
(void)({ const Value t132213 = P14_58810; ({ const Value t132214[] = {Value((23.8 + (e_58825 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_58825 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t132215 = (num(get(K_58807, NM(94), SITE(88843))) * 2.6); (t132215 - e_58825); })))))}; invoke(t132213, NM(217), SITE(88844), t132214, uint32_t(5)); }); });
} }
(void)({ const Value t132216 = P14_58810; ({ const Value t132217[] = {({ Arr* t132218 = array(2); t132218->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t132218, ({ const Value t132219 = global(NM(126), SITE(88845)); ({ const Value t132220[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w9422, "", 2, {}, 2))}; invoke(t132219, NM(127), SITE(88846), t132220, uint32_t(2)); }); })); Value{t132218}; }), ({ const Value t132221 = K_58807; ({ const Value t132222[] = {get(get(K_58807, NM(190), SITE(88847)), NM(195), SITE(88848)), Value(0.4)}; invoke(t132221, NM(188), SITE(88849), t132222, uint32_t(2)); }); }), Value(0.8)}; invoke(t132216, NM(205), SITE(88850), t132217, uint32_t(3)); }); });
(void)({ const Value t132223[] = {K_58807, i_58808, Value((num(get(i_58808, NM(74), SITE(88851))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-4.6)), made(SHAPE(1163), {Value((-1.0)), TX(940)})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})})})}; call(G.people4_1762, undefined, t132223, uint32_t(4)); });
return undefined;
}
// lamp3 64440
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value K_59268 = c[0]; Value t132995 = c[1]; if (t132995.undef()) t132995 = Value(0.0); Value s2_59269 = t132995; 
return ({ const Value t132996 = get(K_59268, NM(190), SITE(89216)); ({ const Value t132997[] = {({ const Value t132998[] = {s2_59269, Value(772.0)}; call(G.hash_29, undefined, t132998, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t132996, NM(171), SITE(89217), t132997, uint32_t(4)); }); });
}
// function 65555
Value w9682(const Call& c) { (void)c;   const Value K_60017 = c.fn->held_()[0]; const Value i_60018 = c.fn->held_()[1];   
{ double j_60021 = 0.0;
for (; (j_60021 < 3.0); (j_60021 = (j_60021 + 1.0))) {
(void)({ const Value t134863 = K_60017; ({ const Value t134864[] = {TX(7192), Value(({ double t134865 = (num(get(i_60018, NM(81), SITE(90390))) - 3.0); (t134865 + (j_60021 * 2.8)); })), Value((num(get(i_60018, NM(74), SITE(90391))) - 1.0)), made(SHAPE(1582), {Value((truthy(double(i32(j_60021) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134866 = get(K_60017, NM(94), SITE(90392)); add(t134866, Value(j_60021)); })})}; invoke(t134863, NM(914), SITE(90393), t134864, uint32_t(4)); }); });
} }
return undefined;
}
// function 65766
Value w9704(const Call& c) { (void)c;   const Value P14_60150 = c.fn->held_()[0]; const Value wood4_60145 = c.fn->held_()[1]; const Value T4_60144 = c.fn->held_()[2]; Box* e_60149 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t135350 = P14_60150; ({ const Value t135351[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_60145}; invoke(t135350, NM(204), SITE(90758), t135351, uint32_t(5)); }); });
{ double q2_60155 = 0.0;
for (; (q2_60155 < 6.0); (q2_60155 = (q2_60155 + 1.0))) {
{
Value c2_60156 = ({ const Value t135353 = T4_60144; ({ const Value t135354[] = {({ Value t135356 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(112.0), Value(160.0), Value(70.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t135356, Jmod(num(({ double t135355 = q2_60155; add(Value(t135355), e_60149->v); })), 6.0)); })}; invoke(t135353, NM(197), SITE(90759), t135354, uint32_t(1)); }); });
(void)({ const Value t135357 = P14_60150; ({ const Value t135358[] = {listed({listed({Value(((-1.8) + (q2_60155 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_60155 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_60155 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_60155 * 0.62))), Value(0.72)})}), c2_60156, Value(less(get(P14_60150, NM(191), SITE(90760)), Value(7.0), 1))}; invoke(t135357, NM(203), SITE(90761), t135358, uint32_t(3)); }); });
}
} }
return undefined;
}
// quivers 66010
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value K_60298 = c[0]; Value i_60299 = c[1]; Value T4_60300 = c[2]; 
if (!truthy(({ const Value t135831[] = {K_60298, i_60299, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135831, uint32_t(4)); }))) {
return undefined;
}
Value P14_60301 = ({ const Value t135832[] = {K_60298, i_60299, T4_60300}; call(G.at5_1856, undefined, t135832, uint32_t(3)); }); Value l_60302 = Value(array());
{ double e_60303 = 0.0;
for (; (e_60303 < 11.0); (e_60303 = (e_60303 + 1.0))) {
{
bool big3_60304 = less(({ const Value t135834 = T4_60300; ({ const Value t135835[] = {Value((e_60303 + 50.0))}; invoke(t135834, NM(97), SITE(91080), t135835, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t135836 = l_60302; ({ const Value t135837[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t135840 = (e_60303 * 0.618); add(Value(t135840), ({ const Value t135838 = T4_60300; ({ const Value t135839[] = {Value(70.0)}; invoke(t135838, NM(97), SITE(91081), t135839, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_60304 ? (3.0 + (2.4 * num(({ const Value t135841 = T4_60300; ({ const Value t135842[] = {Value(e_60303)}; invoke(t135841, NM(97), SITE(91082), t135842, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t135843 = T4_60300; ({ const Value t135844[] = {Value(e_60303)}; invoke(t135843, NM(97), SITE(91083), t135844, uint32_t(1)); }); }))))))})}; invoke(t135836, NM(5), SITE(91084), t135837, uint32_t(1)); }); });
}
} }
(void)({ const Value t135845[] = {K_60298, P14_60301, get(T4_60300, NM(197), SITE(91085)), l_60302, get(i_60299, NM(72), SITE(91086)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_1861, undefined, t135845, uint32_t(6)); });
{ double e_60305 = 0.0;
for (; (e_60305 < 8.0); (e_60305 = (e_60305 + 1.0))) {
(void)({ double t135854 = ({ double t135850 = ({ double t135847 = (num(get(i_60299, NM(81), SITE(91087))) - 30.0); (t135847 + (e_60305 * 8.4)); }); (t135850 + (3.0 * num(({ const Value t135848 = T4_60300; ({ const Value t135849[] = {Value((e_60305 + 20.0))}; invoke(t135848, NM(97), SITE(91088), t135849, uint32_t(1)); }); })))); }); double t135855 = (num(get(i_60299, NM(74), SITE(91089))) - 1.0); double t135856 = (4.5 + (3.0 * num(({ const Value t135851 = T4_60300; ({ const Value t135852[] = {Value((e_60305 + 30.0))}; invoke(t135851, NM(97), SITE(91090), t135852, uint32_t(1)); }); })))); Value t135857 = ({ Value t135853 = get(i_60299, NM(72), SITE(91091)); add(t135853, Value(e_60305)); }); f2458(K_60298, TX(7250), Value(t135854), Value(t135855), Value(t135856), t135857, get(T4_60300, NM(197), SITE(91092)), undefined, undefined); });
} }
return undefined;
}
// glow2 67327
Value w9859(const Call& c) { (void)c;     Value K_60787 = c[0]; Value x_60788 = c[1]; Value y_60789 = c[2]; Value r_60790 = c[3]; Value col_60791 = c[4]; Value a2_60792 = c[5]; 
if ((less(a2_60792, Value(0.02), 0) || less(r_60790, Value(1.0), 0))) {
return undefined;
}
const Value t137223 = K_60787; needObject(t137223); Value c2_60793 = get(t137223, NM(99), SITE(91938)); Value g_60794 = ({ const Value t137224 = c2_60793; ({ const Value t137225[] = {x_60788, y_60789, Value(0.0), x_60788, y_60789, r_60790}; invoke(t137224, NM(236), SITE(91939), t137225, uint32_t(6)); }); });
(void)({ const Value t137226 = g_60794; ({ const Value t137227[] = {Value(0.0), ({ const Value t137228 = K_60787; ({ const Value t137229[] = {col_60791, a2_60792}; invoke(t137228, NM(188), SITE(91940), t137229, uint32_t(2)); }); })}; invoke(t137226, NM(226), SITE(91941), t137227, uint32_t(2)); }); });
(void)({ const Value t137230 = g_60794; ({ const Value t137231[] = {Value(0.4), ({ const Value t137232 = K_60787; ({ const Value t137233[] = {col_60791, Value((num(a2_60792) * 0.34))}; invoke(t137232, NM(188), SITE(91942), t137233, uint32_t(2)); }); })}; invoke(t137230, NM(226), SITE(91943), t137231, uint32_t(2)); }); });
(void)({ const Value t137234 = g_60794; ({ const Value t137235[] = {Value(1.0), ({ const Value t137236 = K_60787; ({ const Value t137237[] = {col_60791, Value(0.0)}; invoke(t137236, NM(188), SITE(91944), t137237, uint32_t(2)); }); })}; invoke(t137234, NM(226), SITE(91945), t137235, uint32_t(2)); }); });
(void)({ const Value t137238 = g_60794; set(c2_60793, NM(49), t137238, SITE(91946)); t137238; });
(void)({ const Value t137239 = c2_60793; ({ const Value t137240[] = {Value((num(x_60788) - num(r_60790))), Value((num(y_60789) - num(r_60790))), Value((num(r_60790) * 2.0)), Value((num(r_60790) * 2.0))}; invoke(t137239, NM(235), SITE(91947), t137240, uint32_t(4)); }); });
return undefined;
}
// reed 67540
Value w9894(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137535[] = {Value(5.0), G.reed2_1940}; call(G.set6_1924, undefined, t137535, uint32_t(2)); });
}
// fallen 69328
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K_61856 = c[0]; Value q2_61857 = c[1]; Value T4_61858 = c[2]; 
Value P14_61859 = ({ const Value t140170[] = {K_61856, get(T4_61858, NM(0), SITE(93827)), get(T4_61858, NM(33), SITE(93828)), get(T4_61858, NM(191), SITE(93829)), get(T4_61858, NM(196), SITE(93830))}; call(G.pen4_1916, undefined, t140170, uint32_t(5)); }); Value f3_61860 = get(T4_61858, NM(134), SITE(93831));
(void)({ const Value t140171 = T4_61858; ({ const Value t140172[] = {get(T4_61858, NM(0), SITE(93832)), get(T4_61858, NM(33), SITE(93833)), Value(3.0)}; invoke(t140171, NM(281), SITE(93834), t140172, uint32_t(3)); }); });
(void)({ const double t140173 = 0.9; set(get(K_61856, NM(99), SITE(93835)), NM(135), Value(t140173), SITE(93836)); t140173; });
(void)({ const Value t140174 = P14_61859; ({ const Value t140175[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t140176[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61860, undefined, t140176, uint32_t(1)); })}; invoke(t140174, NM(456), SITE(93837), t140175, uint32_t(2)); }); });
(void)({ const Value t140177 = P14_61859; ({ const Value t140178[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t140179[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_61860, undefined, t140179, uint32_t(1)); }), Value(true)}; invoke(t140177, NM(207), SITE(93838), t140178, uint32_t(5)); }); });
(void)({ const Value t140180 = P14_61859; ({ const Value t140181[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t140180, NM(207), SITE(93839), t140181, uint32_t(5)); }); });
(void)({ const Value t140182 = P14_61859; ({ const Value t140183[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t140184[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61860, undefined, t140184, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_61858, NM(191), SITE(93840))))))}; invoke(t140182, NM(205), SITE(93841), t140183, uint32_t(3)); }); });
(void)({ const Value t140185 = P14_61859; ({ const Value t140186[] = {({ const Value t140187[] = {get(q2_61857, NM(78), SITE(93842)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_1930, undefined, t140187, uint32_t(7)); }), ({ const Value t140188[] = {listed({Value(78.0), Value(112.0), Value(56.0)})}; call(f3_61860, undefined, t140188, uint32_t(1)); })}; invoke(t140185, NM(203), SITE(93843), t140186, uint32_t(2)); }); });
(void)({ const Value t140189 = P14_61859; ({ const Value t140190[] = {({ const Value t140191[] = {add(get(q2_61857, NM(78), SITE(93844)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_1930, undefined, t140191, uint32_t(7)); }), ({ const Value t140192[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; call(f3_61860, undefined, t140192, uint32_t(1)); })}; invoke(t140189, NM(203), SITE(93845), t140190, uint32_t(2)); }); });
for (Walk t140193(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t140193.next();) { Value a2_61861 = t140193.now();
{
(void)({ const Value t140194 = P14_61859; ({ const Value t140195[] = {listed({listed({listed({a2_61861, Value(0.4)}), listed({add(a2_61861, Value(0.1)), Value(0.7)})})}), ({ const Value t140196[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61860, undefined, t140196, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61858, NM(191), SITE(93846))))))}; invoke(t140194, NM(205), SITE(93847), t140195, uint32_t(3)); }); });
(void)({ const Value t140197 = P14_61859; ({ const Value t140198[] = {listed({listed({listed({add(a2_61861, Value(0.07)), Value(0.68)}), listed({add(a2_61861, Value(0.11)), Value(0.72)})})}), ({ const Value t140199[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_61860, undefined, t140199, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61858, NM(191), SITE(93848))))))}; invoke(t140197, NM(205), SITE(93849), t140198, uint32_t(3)); }); });
}
}
return undefined;
}
// function 69689
Value w10002(const Call& c) { (void)c;     Value y_61984 = c[0]; 
return listed({listed({Value((-6.0)), y_61984}), listed({Value((-2.1)), y_61984})});
}
// function 72833
Value w10228(const Call& c) { (void)c;   const double n3_63601 = num(c.fn->held_()[0]); const Value K_63595 = c.fn->held_()[1]; const Value q2_63596 = c.fn->held_()[2]; const double dir_63598 = num(c.fn->held_()[3]); const Value u_63599 = c.fn->held_()[4];   
{ double j_63602 = 0.0;
for (; (j_63602 < n3_63601); (j_63602 = (j_63602 + 1.0))) {
(void)({ const Value t145220 = K_63595; ({ const Value t145221[] = {((j_63602 == (n3_63601 - 1.0)) ? TX(1681) : TX(1139)), ({ Value t145222 = get(q2_63596, NM(81), SITE(96862)); add(t145222, Value((dir_63598 * (num(u_63599) - (j_63602 * 2.7))))); }), ({ Value t145223 = get(q2_63596, NM(74), SITE(96863)); add(t145223, Value((Jmod(j_63602, 3.0) * 0.9))); }), made(SHAPE(1649), {Value(dir_63598), Value(({ double t145224 = (num(u_63599) * 1.6); (t145224 + j_63602); })), ({ Value t145225 = get(K_63595, NM(94), SITE(96864)); add(t145225, Value(j_63602)); }), TX(6658), Value(double(i32(j_63602) & i32(3.0)))})}; invoke(t145220, NM(914), SITE(96865), t145221, uint32_t(4)); }); });
} }
(void)({ Value t145227 = ({ Value t145226 = get(q2_63596, NM(81), SITE(96866)); add(t145226, Value((dir_63598 * num(add(u_63599, Value(3.0)))))); }); Value t145228 = get(q2_63596, NM(74), SITE(96867)); Value t145229 = get(q2_63596, NM(78), SITE(96868)); f2731(K_63595, t145227, t145228, t145229, dir_63598, Value((num(u_63599) * 4.2))); });
(void)({ Value t145231 = ({ Value t145230 = get(q2_63596, NM(81), SITE(96869)); add(t145230, Value((dir_63598 * ((num(u_63599) - (n3_63601 * 2.7)) - 0.6)))); }); double t145232 = (num(get(q2_63596, NM(74), SITE(96870))) - 0.3); Value t145233 = add(get(q2_63596, NM(78), SITE(96871)), Value(1.0)); f2731(K_63595, t145231, Value(t145232), t145233, dir_63598, Value(((num(u_63599) * 4.2) + 1.0))); });
return undefined;
}
// function 72866
Value w10233(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63619 = c.fn->held_()[0]; const Value q2_63620 = c.fn->held_()[1]; const double dir_63622 = num(c.fn->held_()[2]); const Value u_63623 = c.fn->held_()[3]; const double n3_63625 = num(c.fn->held_()[4]); const Value T4_63621 = c.fn->held_()[5]; const Value f3_63626 = c.fn->held_()[6];   
(void)({ Value t145296 = ({ Value t145295 = get(q2_63620, NM(81), SITE(96908)); add(t145295, Value((dir_63622 * num(add(u_63623, Value(3.0)))))); }); double t145297 = (num(get(q2_63620, NM(74), SITE(96909))) - 0.2); Value t145298 = get(q2_63620, NM(78), SITE(96910)); f2732(K_63619, t145296, Value(t145297), t145298, Value(dir_63622), Value((num(u_63623) * 4.0))); });
{ double j_63627 = 0.0;
for (; (j_63627 < n3_63625); (j_63627 = (j_63627 + 1.0))) {
{
Value X_63628 = ({ Value t145300 = get(q2_63620, NM(81), SITE(96911)); add(t145300, Value((dir_63622 * (num(u_63623) - (j_63627 * 4.0))))); }); const Value t145302 = listOf(({ const Value t145301[] = {K_63619, X_63628, get(q2_63620, NM(74), SITE(96912))}; call(G.foot4_1958, undefined, t145301, uint32_t(3)); })); Value x_63629 = element(t145302, 0.0); Value y_63630 = element(t145302, 1.0); Value m3_63631 = element(t145302, 2.0); Value P14_63632 = ({ const Value t145303[] = {K_63619, x_63629, y_63630, m3_63631, get(T4_63621, NM(196), SITE(96913)), Value(dir_63622)}; call(G.pen4_1916, undefined, t145303, uint32_t(6)); });
(void)({ const Value t145304 = K_63619; ({ const Value t145305[] = {TX(1829), X_63628, get(q2_63620, NM(74), SITE(96914)), made(SHAPE(1650), {Value(dir_63622), Value(({ double t145306 = (num(u_63623) * 1.2); (t145306 + j_63627); })), ({ Value t145307 = get(K_63619, NM(94), SITE(96915)); add(t145307, Value(j_63627)); }), ({ Value t145309 = listed({TX(7344), TX(7345), TX(7346), TX(7347)}); element(t145309, Jmod(double(i32(num(({ double t145308 = j_63627; add(Value(t145308), get(q2_63620, NM(78), SITE(96916))); }))) & i32(255.0)), 4.0)); })})}; invoke(t145304, NM(914), SITE(96917), t145305, uint32_t(4)); }); });
(void)({ const Value t145310 = P14_63632; ({ const Value t145311[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t145312[] = {({ Value t145313 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t145313, Jmod(j_63627, 3.0)); })}; call(f3_63626, undefined, t145312, uint32_t(1)); })}; invoke(t145310, NM(456), SITE(96918), t145311, uint32_t(2)); }); });
(void)({ const Value t145314 = P14_63632; ({ const Value t145315[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t145316[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63626, undefined, t145316, uint32_t(1)); }), Value(1.0)}; invoke(t145314, NM(205), SITE(96919), t145315, uint32_t(3)); }); });
(void)({ const Value t145317 = P14_63632; ({ const Value t145318[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_63621, NM(196), SITE(96920)), Value(0.7)}; invoke(t145317, NM(205), SITE(96921), t145318, uint32_t(3)); }); });
}
} }
return undefined;
}
// up6 72883
Value f10235(Value a2_63641, Value b_63642, Value k_63643, Value j_63644, Value K_63633, Value q2_63634) { 
Value w_63645 = add(get(K_63633, NM(94), SITE(96943)), j_63644);
(void)({ const Value t145337 = K_63633; ({ const Value t145338[] = {TX(677), add(get(q2_63634, NM(81), SITE(96944)), a2_63641), get(q2_63634, NM(74), SITE(96945)), made(SHAPE(1651), {Value((truthy(double(i32(num(j_63644)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_63645, k_63643, ({ Value t145339 = listed({TX(1673), TX(6680), TX(7355), TX(6737)}); element(t145339, Jmod(num(j_63644), 4.0)); }), b_63642})}; invoke(t145337, NM(914), SITE(96946), t145338, uint32_t(4)); }); });
return undefined;
}
// function 73012
Value w10248(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63732 = c.fn->held_()[0]; const Value q2_63733 = c.fn->held_()[1]; const double dir_63735 = num(c.fn->held_()[2]); const Value u_63736 = c.fn->held_()[3]; const Value T4_63734 = c.fn->held_()[4]; const Value f3_63738 = c.fn->held_()[5];   
(void)({ Value t145597 = ({ Value t145596 = get(q2_63733, NM(81), SITE(97137)); add(t145596, Value((dir_63735 * num(add(u_63736, Value(2.2)))))); }); Value t145598 = get(q2_63733, NM(74), SITE(97138)); Value t145599 = get(q2_63733, NM(78), SITE(97139)); f2733(K_63732, t145597, t145598, t145599, Value(dir_63735), Value((num(u_63736) * 4.0))); });
{ double j_63739 = 0.0;
for (; (j_63739 < 2.0); (j_63739 = (j_63739 + 1.0))) {
{
Value X_63740 = ({ Value t145601 = get(q2_63733, NM(81), SITE(97140)); add(t145601, Value((dir_63735 * (num(u_63736) - (j_63739 * 2.8))))); }); const Value t145603 = listOf(({ const Value t145602[] = {K_63732, X_63740, get(q2_63733, NM(74), SITE(97141))}; call(G.foot4_1958, undefined, t145602, uint32_t(3)); })); Value x_63741 = element(t145603, 0.0); Value y_63742 = element(t145603, 1.0); Value m3_63743 = element(t145603, 2.0); Value P14_63744 = ({ const Value t145604[] = {K_63732, x_63741, y_63742, m3_63743, get(T4_63734, NM(196), SITE(97142)), Value(dir_63735)}; call(G.pen4_1916, undefined, t145604, uint32_t(6)); });
(void)({ const Value t145605 = K_63732; ({ const Value t145606[] = {TX(7204), X_63740, get(q2_63733, NM(74), SITE(97143)), made(SHAPE(1655), {Value(dir_63735), Value(({ double t145607 = (num(u_63736) * 1.8); (t145607 + j_63739); })), ({ Value t145608 = get(K_63732, NM(94), SITE(97144)); add(t145608, Value(j_63739)); }), (truthy(j_63739) ? TX(7342) : TX(7341)), Value(1.14)})}; invoke(t145605, NM(914), SITE(97145), t145606, uint32_t(4)); }); });
(void)({ const Value t145609 = P14_63744; ({ const Value t145610[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t145611[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_63738, undefined, t145611, uint32_t(1)); })}; invoke(t145609, NM(456), SITE(97146), t145610, uint32_t(2)); }); });
(void)({ const Value t145612 = P14_63744; ({ const Value t145613[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_63734, NM(196), SITE(97147)), Value(0.7)}; invoke(t145612, NM(205), SITE(97148), t145613, uint32_t(3)); }); });
}
} }
return undefined;
}
// capeGreen 73109
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value d_63873 = c[0]; 
return Value(({ Value t145779 = ({ const Value t145777[] = {d_63873, Value(110.0), Value(165.0)}; call(G.ease_28, undefined, t145777, uint32_t(3)); }); (num(t145779) * (1.0 - num(({ const Value t145778[] = {d_63873, Value(285.0), Value(330.0)}; call(G.ease_28, undefined, t145778, uint32_t(3)); })))); }));
}
// dry 73410
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value d_63894 = c[0]; 
return Value(((0.3 * num(({ const Value t145795[] = {d_63894}; call(G.green2_2058, undefined, t145795, uint32_t(1)); }))) - 0.12));
}
// function 75740
Value w10446(const Call& c) { (void)c;   const Value z_64334 = c.fn->held_()[0]; const Value K_64332 = c.fn->held_()[1];  Value X_64340 = c[0]; 
return (less(z_64334, Value(52.0), 0) ? ({ const Value t146769 = get(K_64332, NM(90), SITE(97765)); ({ const Value t146770[] = {X_64340}; invoke(t146769, NM(338), SITE(97766), t146770, uint32_t(1)); }); }) : ({ const Value t146771 = get(K_64332, NM(62), SITE(97767)); ({ const Value t146772[] = {X_64340, z_64334}; invoke(t146771, NM(6), SITE(97768), t146772, uint32_t(2)); }); }));
}
// sabal 75894
Value w10464(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146955[] = {Value(6.0), ({ const Value t146956[] = {G.sabal_2162}; call(G.mid3_1941, undefined, t146956, uint32_t(1)); })}; call(G.set6_1924, undefined, t146955, uint32_t(2)); });
}
// buoyqueue 77726
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value q2_65572 = c[1]; Value T4_65573 = c[2]; 
Value P14_65574 = ({ const Value t150439[] = {K_65571, T4_65573}; call(G.small5_2154, undefined, t150439, uint32_t(2)); }); Value f3_65575 = get(T4_65573, NM(134), SITE(100004));
(void)({ const Value t150440 = P14_65574; ({ const Value t150441[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t150442[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_65575, undefined, t150442, uint32_t(1)); })}; invoke(t150440, NM(456), SITE(100005), t150441, uint32_t(2)); }); });
(void)({ const Value t150443 = P14_65574; ({ const Value t150444[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t150445[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65575, undefined, t150445, uint32_t(1)); }), Value(false)}; invoke(t150443, NM(204), SITE(100006), t150444, uint32_t(6)); }); });
(void)({ const Value t150446 = P14_65574; ({ const Value t150447[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t150448[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_65575, undefined, t150448, uint32_t(1)); }), Value(false)}; invoke(t150446, NM(204), SITE(100007), t150447, uint32_t(6)); }); });
(void)({ const Value t150449 = P14_65574; ({ const Value t150450[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t150451[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65575, undefined, t150451, uint32_t(1)); }), Value(false)}; invoke(t150449, NM(204), SITE(100008), t150450, uint32_t(6)); }); });
(void)({ const Value t150452 = P14_65574; ({ const Value t150453[] = {TX(7568), Value(0.0), Value(1.7), Value(0.32), ({ const Value t150454 = K_65571; ({ const Value t150455[] = {G.BLACK13_2144}; invoke(t150454, NM(188), SITE(100009), t150455, uint32_t(1)); }); })}; invoke(t150452, NM(60), SITE(100010), t150453, uint32_t(5)); }); });
(void)({ const Value t150456 = P14_65574; ({ const Value t150457[] = {TX(7569), Value(0.0), Value(1.24), Value(0.36), ({ const Value t150458 = K_65571; ({ const Value t150459[] = {G.BLACK13_2144}; invoke(t150458, NM(188), SITE(100011), t150459, uint32_t(1)); }); })}; invoke(t150456, NM(60), SITE(100012), t150457, uint32_t(5)); }); });
{ double j_65576 = 0.0;
for (; (j_65576 < 7.0); (j_65576 = (j_65576 + 1.0))) {
(void)({ const Value t150461 = K_65571; ({ const Value t150462[] = {({ Value t150463 = add(get(q2_65572, NM(81), SITE(100013)), Value(2.6)); add(t150463, Value((j_65576 * 0.95))); }), add(get(q2_65572, NM(74), SITE(100014)), Value(0.3)), ({ Obj* t150464 = object(5); copyInto(t150464, ({ const Value t150465 = K_65571; ({ const Value t150466[] = {({ Value t150467 = get(q2_65572, NM(78), SITE(100015)); add(t150467, Value((j_65576 * 5.0))); })}; invoke(t150465, NM(323), SITE(100016), t150466, uint32_t(1)); }); })); t150464->put(NM(107), Value(((j_65576 == 3.0) ? 0.66 : 1.0))); t150464->put(NM(85), Value((-1.0))); t150464->put(NM(84), ((j_65576 == 5.0) ? TX(46) : TX(48))); t150464->put(NM(10), ((j_65576 == 0.0) ? TX(607) : TX(26))); Value{t150464}; })}; invoke(t150461, NM(96), SITE(100017), t150462, uint32_t(3)); }); });
} }
(void)({ const Value t150468 = K_65571; ({ const Value t150469[] = {Value((num(get(q2_65572, NM(81), SITE(100018))) - 2.1)), get(q2_65572, NM(74), SITE(100019)), ({ Obj* t150470 = object(3); copyInto(t150470, ({ const Value t150471 = K_65571; ({ const Value t150472[] = {add(get(q2_65572, NM(78), SITE(100020)), Value(60.0))}; invoke(t150471, NM(323), SITE(100021), t150472, uint32_t(1)); }); })); t150470->put(NM(84), TX(940)); t150470->put(NM(94), Value((num(get(K_65571, NM(94), SITE(100022))) * 0.4))); Value{t150470}; })}; invoke(t150468, NM(96), SITE(100023), t150469, uint32_t(3)); }); });
return undefined;
}
// rows_ 78774
Value w10666(const Call& c) { (void)c;     Value P14_65792 = c[0]; Value a2_65793 = c[1]; Value b_65794 = c[2]; Value n3_65795 = c[3]; Value y02_65796 = c[4]; Value y12_65797 = c[5]; 
return ({ const Value t150915 = global(NM(126), SITE(100285)); ({ const Value t150916[] = {made(SHAPE(9), {add(n3_65795, Value(1.0))}), Value(function(w10667, "", 2, {a2_65793, b_65794, n3_65795, y02_65796, y12_65797}, 2))}; invoke(t150915, NM(127), SITE(100286), t150916, uint32_t(2)); }); });
}
// megayacht 78810
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value K_65816 = c[0]; Value i_65817 = c[1]; Value T4_65818 = c[2]; 
Value P14_65819 = ({ const Value t150987[] = {K_65816, i_65817, T4_65818}; call(G.float_2155, undefined, t150987, uint32_t(3)); }); const Value t150988 = T4_65818; needObject(t150988); Value mat5_65820 = get(t150988, NM(197), SITE(100317)); Value r_65821 = get(t150988, NM(97), SITE(100318)); Value q2_65822 = ({ const Value t150989[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_65820, undefined, t150989, uint32_t(1)); }); Value g_65823 = ({ const Value t150990 = K_65816; ({ const Value t150991[] = {({ const Value t150992 = K_65816; ({ const Value t150993[] = {({ const Value t150994 = get(K_65816, NM(190), SITE(100319)); ({ const Value t150995[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t150994, NM(229), SITE(100320), t150995, uint32_t(1)); }); }), G.WARM15_2210, Value((0.8 * num(({ const Value t150996 = get(K_65816, NM(190), SITE(100321)); ({ const Value t150997[] = {Value(0.4), Value(0.5)}; invoke(t150996, NM(231), SITE(100322), t150997, uint32_t(2)); }); }))))}; invoke(t150992, NM(189), SITE(100323), t150993, uint32_t(3)); }); })}; invoke(t150990, NM(188), SITE(100324), t150991, uint32_t(1)); }); }); Value hull6_65824 = ((Jmod(num(get(i_65817, NM(72), SITE(100325))), 3.0) == 1.0) ? ({ const Value t150998[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_65820, undefined, t150998, uint32_t(1)); }) : q2_65822); double k_65825 = (less(({ const Value t150999[] = {Value(1.0)}; call(r_65821, undefined, t150999, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_65826 = ({ const Value t151000[] = {K_65816, ({ const Value t151001 = P14_65819; ({ const Value t151002[] = {Value(0.0)}; invoke(t151001, NM(76), SITE(100326), t151002, uint32_t(1)); }); }), ({ const Value t151003 = P14_65819; ({ const Value t151004[] = {Value(0.0)}; invoke(t151003, NM(198), SITE(100327), t151004, uint32_t(1)); }); }), Value((num(get(P14_65819, NM(191), SITE(100328))) * k_65825)), get(P14_65819, NM(196), SITE(100329)), Value((less(({ const Value t151005[] = {Value(2.0)}; call(r_65821, undefined, t151005, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t151000, uint32_t(6)); });
if (less(get(get(K_65816, NM(190), SITE(100330)), NM(179), SITE(100331)), Value(0.02), 1)) {
(void)({ const Value t151006[] = {K_65816, ({ const Value t151007 = Q_65826; ({ const Value t151008[] = {Value(0.0)}; invoke(t151007, NM(76), SITE(100332), t151008, uint32_t(1)); }); }), ({ const Value t151009 = Q_65826; ({ const Value t151010[] = {Value(0.0)}; invoke(t151009, NM(198), SITE(100333), t151010, uint32_t(1)); }); }), Value((26.0 * num(get(Q_65826, NM(191), SITE(100334))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_65816, NM(190), SITE(100335)), NM(179), SITE(100336)))))}; call(G.glow2_1917, undefined, t151006, uint32_t(6)); });
}
(void)({ const Value t151011 = Q_65826; ({ const Value t151012[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_65824}; invoke(t151011, NM(456), SITE(100337), t151012, uint32_t(2)); }); });
(void)({ const Value t151013 = Q_65826; ({ const Value t151014[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_65822}; invoke(t151013, NM(204), SITE(100338), t151014, uint32_t(5)); }); });
(void)({ const Value t151015 = Q_65826; ({ const Value t151016[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_65822}; invoke(t151015, NM(203), SITE(100339), t151016, uint32_t(2)); }); });
(void)({ const Value t151017 = Q_65826; ({ const Value t151018[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_65822}; invoke(t151017, NM(203), SITE(100340), t151018, uint32_t(2)); }); });
(void)({ const Value t151019 = Q_65826; ({ const Value t151020[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_65822}; invoke(t151019, NM(203), SITE(100341), t151020, uint32_t(2)); }); });
for (Walk t151021(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t151021.next();) { const Value t151022 = listOf(t151021.now()); Value a2_65827 = element(t151022, 0.0); Value b_65828 = element(t151022, 1.0); Value w_65829 = element(t151022, 2.0);
(void)({ const Value t151023 = Q_65826; ({ const Value t151024[] = {listed({listed({a2_65827, b_65828}), listed({a2_65827, add(b_65828, Value(1.2))}), listed({Value((num(add(a2_65827, w_65829)) - 1.0)), add(b_65828, Value(1.2))}), listed({add(add(a2_65827, w_65829), Value(1.0)), b_65828})}), g_65823, Value(false)}; invoke(t151023, NM(203), SITE(100342), t151024, uint32_t(3)); }); });
}
(void)({ const Value t151025 = Q_65826; ({ const Value t151026[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_65822}; invoke(t151025, NM(203), SITE(100343), t151026, uint32_t(2)); }); });
(void)({ const Value t151027 = Q_65826; ({ const Value t151028[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t151029[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_65820, undefined, t151029, uint32_t(1)); }), Value(1.2)}; invoke(t151027, NM(205), SITE(100344), t151028, uint32_t(3)); }); });
(void)({ const Value t151030 = Q_65826; ({ const Value t151031[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_65822}; invoke(t151030, NM(207), SITE(100345), t151031, uint32_t(4)); }); });
(void)({ const Value t151032 = Q_65826; ({ const Value t151033[] = {({ Arr* t151034 = array(3); t151034->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t151034, ({ const Value t151035[] = {Q_65826, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2257, undefined, t151035, uint32_t(6)); })); t151034->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t151034}; }), ({ const Value t151036[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_65820, undefined, t151036, uint32_t(1)); }), Value(0.9)}; invoke(t151032, NM(205), SITE(100346), t151033, uint32_t(3)); }); });
{ double e_65830 = 0.0;
for (; (e_65830 < 3.0); (e_65830 = (e_65830 + 1.0))) {
(void)({ const Value t151038[] = {K_65816, Q_65826, Value(((-28.0) + (e_65830 * 2.4))), Value(4.7), ({ const Value t151039[] = {({ Value t151041 = G.SHADE_2149; element(t151041, Jmod(num(({ double t151040 = e_65830; add(Value(t151040), get(i_65817, NM(72), SITE(100347))); })), 6.0)); })}; call(mat5_65820, undefined, t151039, uint32_t(1)); }), ({ const Value t151042[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_65820, undefined, t151042, uint32_t(1)); }), Value(double(i32(e_65830) & i32(1.0)))}; call(G.body_2227, undefined, t151038, uint32_t(7)); });
} }
(void)({ const Value t151043[] = {K_65816, Q_65826, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM15_2210}; call(G.lampRow_1966, undefined, t151043, uint32_t(4)); });
return undefined;
}
// function 78978
Value w10686(const Call& c) { (void)c;     Value x_65943 = c[0]; 
return listed({x_65943, Value(3.6)});
}
// canoes 79949
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_66623 = c[0]; Value q2_66624 = c[1]; Value T4_66625 = c[2]; 
Value f3_66626 = get(T4_66625, NM(134), SITE(101761)); const Value t153689 = listOf(({ const Value t153688[] = {K_66623, T4_66625, Value(1.1), Value(34.0)}; call(G.pace3_2260, undefined, t153688, uint32_t(4)); })); Value u_66627 = element(t153689, 0.0); Value a2_66628 = element(t153689, 1.0); double dir_66629 = (less(({ const Value t153690 = T4_66625; ({ const Value t153691[] = {Value(1.0)}; invoke(t153690, NM(97), SITE(101762), t153691, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153692[] = {K_66623, a2_66628, Value(function(w10782, "", 0, {q2_66624, Value(dir_66629), u_66627, K_66623, T4_66625, f3_66626}, 2))}; call(G.faded2_2261, undefined, t153692, uint32_t(3)); });
return undefined;
}
// r 82516
Value f11025(double i_67656, Value sd_67644, Value s2_67646) { Globals& G = *now_; 
return ({ const Value t155767[] = {add(sd_67644, Value((num(s2_67646) * 7.0))), Value(61.0), Value(i_67656)}; call(G.hash_29, undefined, t155767, uint32_t(3)); });
}
// chess 82724
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67767 = c[0]; 
(void)({ const Value t156022 = B8_67767; ({ const Value t156023[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2364, 2.0)}; invoke(t156022, NM(204), SITE(103046), t156023, uint32_t(5)); }); });
(void)({ const Value t156024 = B8_67767; ({ const Value t156025[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2364, 1.0)}; invoke(t156024, NM(204), SITE(103047), t156025, uint32_t(5)); }); });
{ double i_67768 = 0.0;
for (; (i_67768 < 6.0); (i_67768 = (i_67768 + 1.0))) {
(void)({ const Value t156027 = B8_67767; ({ const Value t156028[] = {Value(((-0.38) + (i_67768 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_67768, 3.0)))), ((i_67768 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t156027, NM(204), SITE(103048), t156028, uint32_t(6)); }); });
} }
for (Walk t156029(listed({Value((-1.0)), Value(1.0)})); t156029.next();) { Value s2_67769 = t156029.now();
(void)({ const Value t156030 = B8_67767; ({ const Value t156031[] = {Value(((num(s2_67769) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2364, 1.0)}; invoke(t156030, NM(204), SITE(103049), t156031, uint32_t(5)); }); });
}
return undefined;
}
// ramp 82763
Value w11050(const Call& c) { (void)c;     Value B8_67782 = c[0]; 
(void)({ const Value t156081 = B8_67782; ({ const Value t156082[] = {({ const Value t156083 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t156084[] = {Value(function(w11051, "", 2, {}, 2))}; invoke(t156083, NM(41), SITE(103071), t156084, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t156081, NM(203), SITE(103072), t156082, uint32_t(2)); }); });
(void)({ const Value t156085 = B8_67782; ({ const Value t156086[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t156085, NM(195), SITE(103073), t156086, uint32_t(3)); }); });
(void)({ const Value t156087 = B8_67782; ({ const Value t156088[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t156087, NM(195), SITE(103074), t156088, uint32_t(3)); }); });
return undefined;
}
// still4 84013
Value w11148(const Call& c) { (void)c;     Value K_68118 = c[0]; Value Q_68119 = c[1]; Value name_68120 = c[2]; Value f3_68121 = c[3]; Value X_68122 = c[4]; Value z_68123 = c[5]; Value i_68124 = c[6]; Value w_68125 = c[7]; Value h4_68126 = c[8]; 
double v_68127 = Jmod(std::fabs(num(i_68124)), 3.0);
(void)({ const Value t156851 = K_68118; ({ const Value t156852[] = {TX(1965), made(SHAPE(1721), {glue({TX(7748), name_68120, TX(470), Value(v_68127)}), w_68125, Value((-0.4)), h4_68126, X_68122, z_68123, add(({ const Value t156853 = Q_68119; ({ const Value t156854[] = {X_68122}; invoke(t156853, NM(336), SITE(103613), t156854, uint32_t(1)); }); }), Value(0.3)), Value(function(w11149, "paint", 1, {f3_68121, z_68123, Value(v_68127), name_68120}, 2))})}; invoke(t156851, NM(1557), SITE(103614), t156852, uint32_t(2)); }); });
return undefined;
}
// cabin 85612
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68312 = c[0]; Value w_68313 = c[1]; Value h4_68314 = c[2]; Value sd_68315 = c[3]; 
(void)({ const Value t157259[] = {B8_68312, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157259, uint32_t(3)); });
(void)({ const Value t157260 = B8_68312; ({ const Value t157261[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t157262 = B8_68312; ({ const Value t157263[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t157262, NM(171), SITE(103832), t157263, uint32_t(3)); }); }), Value(0.8)}; invoke(t157260, NM(204), SITE(103833), t157261, uint32_t(6)); }); });
(void)({ const Value t157264 = B8_68312; ({ const Value t157265[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157264, NM(204), SITE(103834), t157265, uint32_t(5)); }); });
(void)({ const Value t157266 = B8_68312; ({ const Value t157267[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t157266, NM(204), SITE(103835), t157267, uint32_t(5)); }); });
{ double e_68316 = 0.0;
for (; (e_68316 < 3.0); (e_68316 = (e_68316 + 1.0))) {
{
(void)({ const Value t157269 = B8_68312; ({ const Value t157270[] = {Value((1.3 + (e_68316 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t157269, NM(204), SITE(103836), t157270, uint32_t(6)); }); });
(void)({ const Value t157271 = B8_68312; ({ const Value t157272[] = {Value((1.36 + (e_68316 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t157273 = B8_68312; ({ const Value t157274[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t157273, NM(171), SITE(103837), t157274, uint32_t(3)); }); }), Value(0.0)}; invoke(t157271, NM(204), SITE(103838), t157272, uint32_t(6)); }); });
}
} }
(void)({ const Value t157275 = B8_68312; ({ const Value t157276[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t157275, NM(204), SITE(103839), t157276, uint32_t(6)); }); });
{ double e_68317 = 0.0;
for (; (e_68317 < 6.0); (e_68317 = (e_68317 + 1.0))) {
(void)({ const Value t157278 = B8_68312; ({ const Value t157279[] = {Value(((-3.68) + (Jmod(e_68317, 3.0) * 0.6))), Value((2.75 + ((e_68317 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t157280 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t157280, Jmod(num(add(Value(e_68317), sd_68315)), 3.0)); }), Value(0.0)}; invoke(t157278, NM(204), SITE(103840), t157279, uint32_t(6)); }); });
} }
(void)({ const Value t157281 = B8_68312; ({ const Value t157282[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_68315, Value(1.4)}; invoke(t157281, NM(25), SITE(103841), t157282, uint32_t(6)); }); });
(void)({ const Value t157283 = B8_68312; ({ const Value t157284[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t157283, NM(195), SITE(103842), t157284, uint32_t(3)); }); });
(void)({ const Value t157285 = B8_68312; ({ const Value t157286[] = {TX(7762), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157285, NM(60), SITE(103843), t157286, uint32_t(5)); }); });
(void)({ const Value t157287[] = {B8_68312, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157287, uint32_t(2)); });
return undefined;
}
// hold4 86371
double f11255(double a2_68562, double b_68563, double f3_68564, Value time_68551, Value i_68547) { Globals& G = *now_; 
double u_68565 = Jmod(num(add(time_68551, Value(Jmod(num(get(i_68547, NM(72), SITE(104268))), 60.0)))), f3_68564);
return ({ Value t157992 = ({ const Value t157990[] = {Value(u_68565), Value(0.0), Value(a2_68562)}; call(G.ease_28, undefined, t157990, uint32_t(3)); }); (num(t157992) * (1.0 - num(({ const Value t157991[] = {Value(u_68565), Value(b_68563), Value((b_68563 + a2_68562))}; call(G.ease_28, undefined, t157991, uint32_t(3)); })))); });
}
// JF 88309
Value w11390(const Call& c) { (void)c;     Value px3_69335 = c[0]; Value t159986 = c[1]; if (t159986.undef()) t159986 = Value(700.0); Value w_69336 = t159986; 
return glue({w_69336, TX(183), Value(Jmax(1.0, (Jround((num(px3_69335) * 2.0)) / 2.0))), TX(7784)});
}
// rgb4 88349
Value w11413(const Call& c) { (void)c;     Value a2_69379 = c[0]; Value b_69380 = c[1]; Value t_69381 = c[2]; 
return ({ const Value t160026 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t160027[] = {Value(function(w11414, "", 1, {a2_69379, b_69380, t_69381}, 2))}; invoke(t160026, NM(41), SITE(105451), t160027, uint32_t(1)); }); });
}
// take 88616
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69649 = c[0]; 
Value m3_69650 = Value(array());
{ double i_69652 = 0.0;
for (; (i_69652 < 7.0); (i_69652 = (i_69652 + 1.0))) {
{
double u_69653 = (((i_69652 / 6.0) * 2.0) - 1.0); double L2_69654 = (0.8 + (0.2 * num(({ const Value t160511[] = {s2_69649, Value(i_69652), Value(2.0)}; call(G.hash_29, undefined, t160511, uint32_t(3)); })))); double a2_69655 = ((u_69653 * 0.1) + (0.05 * (num(({ const Value t160512[] = {s2_69649, Value(i_69652)}; call(G.hash_29, undefined, t160512, uint32_t(2)); })) - 0.5))); double x12_69656 = ((u_69653 * 0.13) + ((std::sin(a2_69655) * L2_69654) * 0.7)); double y12_69657 = (L2_69654 * 0.82); double x2_69658 = (x12_69656 + ((u_69653 >= 0.0) ? 0.1 : (-0.1))); double y2_69659 = L2_69654;
(void)({ const Value t160513 = m3_69650; ({ const Value t160514[] = {({ const Value t160515[] = {Value((u_69653 * 0.13)), Value(0.0), Value(x12_69656), Value(y12_69657), Value(0.007), Value(0.005)}; call(G.stick3_1927, undefined, t160515, uint32_t(6)); }), ({ const Value t160516[] = {Value(x12_69656), Value(y12_69657), Value(x2_69658), Value((y2_69659 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_1927, undefined, t160516, uint32_t(6)); })}; invoke(t160513, NM(5), SITE(105682), t160514, uint32_t(2)); }); });
{ double e_69660 = 0.0;
for (; (e_69660 < 6.0); (e_69660 = (e_69660 + 1.0))) {
{
double v_69661 = (0.42 + (0.11 * e_69660));
(void)({ const Value t160518 = m3_69650; ({ const Value t160519[] = {({ const Value t160520[] = {Value(({ double t160522 = ({ double t160521 = (num(s2_69649) * 9.0); (t160521 + (i_69652 * 7.0)); }); (t160522 + e_69660); })), ({ Value t160525 = ({ const Value t160523[] = {Value((u_69653 * 0.13)), Value(x12_69656), Value(v_69661)}; call(G.mix_26, undefined, t160523, uint32_t(3)); }); add(t160525, Value((0.09 * (num(({ const Value t160524[] = {s2_69649, Value(i_69652), Value((e_69660 + 9.0))}; call(G.hash_29, undefined, t160524, uint32_t(3)); })) - 0.5)))); }), Value(((y12_69657 * v_69661) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t160520, uint32_t(7)); })}; invoke(t160518, NM(5), SITE(105683), t160519, uint32_t(1)); }); });
}
} }
(void)({ const Value t160526 = m3_69650; ({ const Value t160527[] = {({ const Value t160528[] = {Value(({ double t160529 = (num(s2_69649) * 7.0); (t160529 + i_69652); })), Value(x2_69658), Value((y2_69659 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t160528, uint32_t(7)); })}; invoke(t160526, NM(5), SITE(105684), t160527, uint32_t(1)); }); });
}
} }
Value g_69651 = ({ const Value t160530[] = {m3_69650}; call(G.many3_1926, undefined, t160530, uint32_t(1)); });
(void)({ const double t160531 = 16.0; set(g_69651, NM(1392), Value(t160531), SITE(105685)); t160531; });
(void)({ const Value t160532 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_69651, NM(305), t160532, SITE(105686)); t160532; });
return g_69651;
}
// add9 88719
Value f11467(Value e_69735, Value c2_69727, Value at11_69730) { 
(void)({ const Value t160685 = e_69735; ({ const Value t160686[] = {Value(function(w11468, "", 2, {c2_69727, at11_69730}, 2))}; invoke(t160685, NM(12), SITE(105736), t160686, uint32_t(1)); }); });
(void)({ const Value t160687 = c2_69727; invoke(t160687, NM(137), SITE(105737), nullptr, uint32_t(0)); });
return undefined;
}
// rail 89839
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_69969 = c[0]; Value P14_69970 = c[1]; Value r_69971 = c[2]; Value i_69972 = c[3]; Value G14_69973 = c[4]; Value X_69974 = c[5]; 
double n3_69975 = ((std::fabs(num(i_69972)) * 4.0) + 9.0);
if (less(({ const Value t161030[] = {Value(1.0)}; call(r_69971, undefined, t161030, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t161031[] = {K_69969, P14_69970, Value(0.0), G14_69973, Value(n3_69975), X_69974, Value((7.0 + double(i32((num(({ const Value t161032[] = {Value(2.0)}; call(r_69971, undefined, t161032, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2718, undefined, t161031, uint32_t(8)); });
} else {
(void)({ const Value t161033[] = {K_69969, X_69974, G14_69973, Value(function(w11511, "", 0, {K_69969, P14_69970, G14_69973, Value(n3_69975), X_69974, r_69971}, 2)), Value(function(w11512, "", 0, {K_69969, P14_69970, G14_69973, Value(n3_69975), X_69974, r_69971}, 2))}; call(G.pair_2720, undefined, t161033, uint32_t(5)); });
}
return undefined;
}
// jizo 92630
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71037 = c[0]; Value q2_71038 = c[1]; Value T4_71039 = c[2]; 
Value P14_71040 = ({ const Value t163788[] = {K_71037, T4_71039}; call(G.at7_2782, undefined, t163788, uint32_t(2)); }); Value f3_71041 = ({ const Value t163789[] = {K_71037}; call(G.near6_1913, undefined, t163789, uint32_t(1)); }); double n3_71042 = (1.0 + double(i32((num(({ const Value t163790 = T4_71039; ({ const Value t163791[] = {Value(1.0)}; invoke(t163790, NM(97), SITE(107343), t163791, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_71043 = ({ const Value t163792[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_71041, undefined, t163792, uint32_t(1)); });
(void)({ const Value t163793 = T4_71039; ({ const Value t163794[] = {get(T4_71039, NM(0), SITE(107344)), get(T4_71039, NM(33), SITE(107345)), Value((n3_71042 * 0.4))}; invoke(t163793, NM(281), SITE(107346), t163794, uint32_t(3)); }); });
{ double e_71044 = 0.0;
for (; (e_71044 < n3_71042); (e_71044 = (e_71044 + 1.0))) {
{
double a2_71045 = ((e_71044 - ((n3_71042 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t163796 = P14_71040; ({ const Value t163797[] = {Value((a2_71045 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_71043}; invoke(t163796, NM(204), SITE(107347), t163797, uint32_t(5)); }); });
(void)({ const Value t163798 = P14_71040; ({ const Value t163799[] = {listed({listed({Value((a2_71045 - 0.2)), Value(0.2)}), listed({Value((a2_71045 - 0.26)), Value(0.5), Value((a2_71045 - 0.15)), Value(0.72)}), listed({Value((a2_71045 + 0.15)), Value(0.72)}), listed({Value((a2_71045 + 0.26)), Value(0.5), Value((a2_71045 + 0.2)), Value(0.2)})}), st4_71043}; invoke(t163798, NM(456), SITE(107348), t163799, uint32_t(2)); }); });
(void)({ const Value t163800 = P14_71040; ({ const Value t163801[] = {Value(a2_71045), Value(0.86), Value(0.15), st4_71043}; invoke(t163800, NM(207), SITE(107349), t163801, uint32_t(4)); }); });
if (less(get(P14_71040, NM(191), SITE(107350)), Value(14.0), 1)) {
(void)({ const Value t163802 = P14_71040; ({ const Value t163803[] = {listed({listed({listed({Value((a2_71045 - 0.09)), Value(0.87)}), listed({Value((a2_71045 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_71045 + 0.03)), Value(0.855)}), listed({Value((a2_71045 + 0.09)), Value(0.87)})})}), ({ const Value t163804[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_71041, undefined, t163804, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_71040, NM(191), SITE(107351))))))}; invoke(t163802, NM(205), SITE(107352), t163803, uint32_t(3)); }); });
}
(void)({ const Value t163805 = P14_71040; ({ const Value t163806[] = {listed({listed({Value((a2_71045 - 0.17)), Value(0.72)}), listed({Value((a2_71045 - 0.15)), Value(0.44)}), listed({Value((a2_71045 + 0.15)), Value(0.44)}), listed({Value((a2_71045 + 0.17)), Value(0.72)})}), ({ const Value t163807[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_71041, undefined, t163807, uint32_t(1)); }), Value(false)}; invoke(t163805, NM(203), SITE(107353), t163806, uint32_t(3)); }); });
if (less(({ const Value t163808[] = {get(q2_71038, NM(78), SITE(107354)), Value(e_71044)}; call(G.hash_29, undefined, t163808, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t163809 = P14_71040; ({ const Value t163810[] = {listed({listed({Value((a2_71045 - 0.16)), Value(0.9)}), listed({Value((a2_71045 - 0.13)), Value(1.1), Value(a2_71045), Value(1.08)}), listed({Value((a2_71045 + 0.13)), Value(1.1), Value((a2_71045 + 0.16)), Value(0.9)})}), ({ const Value t163811[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_71041, undefined, t163811, uint32_t(1)); }), null}; invoke(t163809, NM(456), SITE(107355), t163810, uint32_t(3)); }); });
}
}
} }
{
double v_71046 = ((n3_71042 * 0.36) + 0.34);
(void)({ const Value t163812 = P14_71040; ({ const Value t163813[] = {listed({listed({listed({Value(v_71046), Value(0.16)}), listed({Value((v_71046 - 0.05)), Value(0.32)})}), listed({listed({Value(v_71046), Value(0.16)}), listed({Value((v_71046 + 0.07)), Value(0.36)})})}), ({ const Value t163814[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(f3_71041, undefined, t163814, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_71040, NM(191), SITE(107356))))))}; invoke(t163812, NM(205), SITE(107357), t163813, uint32_t(3)); }); });
(void)({ const Value t163815 = P14_71040; ({ const Value t163816[] = {listed({listed({Value((v_71046 - 0.06)), Value(0.0)}), listed({Value((v_71046 - 0.05)), Value(0.18)}), listed({Value((v_71046 + 0.05)), Value(0.18)}), listed({Value((v_71046 + 0.06)), Value(0.0)})}), ({ const Value t163817[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_71041, undefined, t163817, uint32_t(1)); })}; invoke(t163815, NM(203), SITE(107358), t163816, uint32_t(2)); }); });
(void)({ const Value t163818 = P14_71040; ({ const Value t163819[] = {Value((v_71046 - 0.05)), Value(0.34), Value(0.06), ({ const Value t163820[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_71041, undefined, t163820, uint32_t(1)); }), Value(false)}; invoke(t163818, NM(207), SITE(107359), t163819, uint32_t(5)); }); });
(void)({ const Value t163821 = P14_71040; ({ const Value t163822[] = {Value((v_71046 + 0.07)), Value(0.38), Value(0.055), ({ const Value t163823[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_71041, undefined, t163823, uint32_t(1)); }), Value(false)}; invoke(t163821, NM(207), SITE(107360), t163822, uint32_t(5)); }); });
}
if (less(({ const Value t163824 = T4_71039; ({ const Value t163825[] = {Value(2.0)}; invoke(t163824, NM(97), SITE(107361), t163825, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t163826 = P14_71040; ({ const Value t163827[] = {listed({listed({listed({Value((((-n3_71042) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_71042) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_71042 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_71042 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t163828[] = {element(G.WOOD2_2732, 0.0)}; call(f3_71041, undefined, t163828, uint32_t(1)); }), Value(1.6)}; invoke(t163826, NM(205), SITE(107362), t163827, uint32_t(3)); }); });
(void)({ const Value t163829 = P14_71040; ({ const Value t163830[] = {listed({listed({Value((((-n3_71042) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_71042 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t163831[] = {element(G.TILE5_2731, 1.0)}; call(f3_71041, undefined, t163831, uint32_t(1)); })}; invoke(t163829, NM(203), SITE(107363), t163830, uint32_t(2)); }); });
}
}
return undefined;
}
// crows 92890
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_71224 = c[0]; Value q2_71225 = c[1]; Value T4_71226 = c[2]; 
Value P14_71227 = ({ const Value t164387[] = {K_71224, T4_71226}; call(G.at7_2782, undefined, t164387, uint32_t(2)); }); double n3_71228 = (3.0 + double(i32((num(({ const Value t164388 = T4_71226; ({ const Value t164389[] = {Value(1.0)}; invoke(t164388, NM(97), SITE(107689), t164389, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_71229 = ({ const Value t164391 = ({ const Value t164390[] = {K_71224}; call(G.near6_1913, undefined, t164390, uint32_t(1)); }); ({ const Value t164392[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t164391, undefined, t164392, uint32_t(1)); }); });
{ double e_71230 = 0.0;
for (; (e_71230 < n3_71228); (e_71230 = (e_71230 + 1.0))) {
{
Value u_71231 = ({ double t164395 = (num(get(K_71224, NM(94), SITE(107690))) * 0.13); add(Value(t164395), ({ const Value t164394[] = {get(q2_71225, NM(78), SITE(107691)), Value(e_71230)}; call(G.hash_29, undefined, t164394, uint32_t(2)); })); }); double hop2_71232 = (Jpow(Jmax(0.0, std::sin(((num(u_71231) * G.TAU50_2618) * 3.0))), 8.0) * 0.16);
(void)({ const Value t164396[] = {P14_71227, Value((((num(({ const Value t164397[] = {get(q2_71225, NM(78), SITE(107692)), Value(e_71230), Value(2.0)}; call(G.hash_29, undefined, t164397, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_71231))))), Value((less(({ const Value t164398[] = {get(q2_71225, NM(78), SITE(107693)), Value(e_71230), Value(3.0)}; call(G.hash_29, undefined, t164398, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_71229, Value(hop2_71232)}; call(G.crowBird_2797, undefined, t164396, uint32_t(5)); });
}
} }
return undefined;
}
// roof 93739
Value w11786(const Call& c) { Globals& G = *now_; (void)c;     Value K_71798 = c[0]; Value i_71799 = c[1]; Value B8_71800 = c[2]; Value T4_71801 = c[3]; Value box10_71802 = c[4]; 
Value P14_71803 = ({ const Value t166046[] = {K_71798, ({ const Value t166047 = B8_71800; ({ const Value t166048[] = {Value(0.0)}; invoke(t166047, NM(76), SITE(108637), t166048, uint32_t(1)); }); }), ({ const Value t166049 = B8_71800; ({ const Value t166050[] = {Value(0.0)}; invoke(t166049, NM(198), SITE(108638), t166050, uint32_t(1)); }); }), get(B8_71800, NM(191), SITE(108639)), get(T4_71801, NM(196), SITE(108640))}; call(G.pen5_2630, undefined, t166046, uint32_t(5)); }); Value F6_71804 = ({ const Value t166051[] = {Value(22.0)}; call(box10_71802, undefined, t166051, uint32_t(1)); }); double y_71805 = 4.9; const Value t166052 = K_71798; needObject(t166052); Value c2_71807 = get(t166052, NM(99), SITE(108641)); Value L2_71808 = get(t166052, NM(190), SITE(108642)); Value acc_71809 = f11787(get(T4_71801, NM(833), SITE(108643)), K_71798, T4_71801);
(void)({ const Value t166053 = c2_71807; invoke(t166053, NM(132), SITE(108644), nullptr, uint32_t(0)); });
(void)({ const Value t166054 = c2_71807; ({ const Value t166055[] = {({ const Value t166056 = B8_71800; ({ const Value t166057[] = {Value((-13.0))}; invoke(t166056, NM(76), SITE(108645), t166057, uint32_t(1)); }); }), ({ const Value t166058 = B8_71800; ({ const Value t166059[] = {Value(y_71805)}; invoke(t166058, NM(198), SITE(108646), t166059, uint32_t(1)); }); })}; invoke(t166054, NM(139), SITE(108647), t166055, uint32_t(2)); }); });
(void)({ const Value t166060 = c2_71807; ({ const Value t166061[] = {({ const Value t166062 = B8_71800; ({ const Value t166063[] = {Value(13.0)}; invoke(t166062, NM(76), SITE(108648), t166063, uint32_t(1)); }); }), ({ const Value t166064 = B8_71800; ({ const Value t166065[] = {Value(y_71805)}; invoke(t166064, NM(198), SITE(108649), t166065, uint32_t(1)); }); })}; invoke(t166060, NM(138), SITE(108650), t166061, uint32_t(2)); }); });
(void)({ const Value t166066 = c2_71807; ({ const Value t166067[] = {({ const Value t166068 = F6_71804; ({ const Value t166069[] = {Value(13.0)}; invoke(t166068, NM(76), SITE(108651), t166069, uint32_t(1)); }); }), ({ const Value t166070 = F6_71804; ({ const Value t166071[] = {Value(y_71805)}; invoke(t166070, NM(198), SITE(108652), t166071, uint32_t(1)); }); })}; invoke(t166066, NM(138), SITE(108653), t166067, uint32_t(2)); }); });
(void)({ const Value t166072 = c2_71807; ({ const Value t166073[] = {({ const Value t166074 = F6_71804; ({ const Value t166075[] = {Value((-13.0))}; invoke(t166074, NM(76), SITE(108654), t166075, uint32_t(1)); }); }), ({ const Value t166076 = F6_71804; ({ const Value t166077[] = {Value(y_71805)}; invoke(t166076, NM(198), SITE(108655), t166077, uint32_t(1)); }); })}; invoke(t166072, NM(138), SITE(108656), t166073, uint32_t(2)); }); });
(void)({ const Value t166078 = c2_71807; invoke(t166078, NM(137), SITE(108657), nullptr, uint32_t(0)); });
(void)({ const Value t166086 = ({ const Value t166079 = K_71798; ({ const Value t166080[] = {({ const Value t166081 = K_71798; ({ const Value t166082[] = {({ const Value t166083 = T4_71801; ({ const Value t166084[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t166083, NM(601), SITE(108658), t166084, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t166085[] = {K_71798}; call(G.eve3_2639, undefined, t166085, uint32_t(1)); }))))}; invoke(t166081, NM(189), SITE(108659), t166082, uint32_t(3)); }); })}; invoke(t166079, NM(188), SITE(108660), t166080, uint32_t(1)); }); }); set(c2_71807, NM(49), t166086, SITE(108661)); t166086; });
(void)({ const Value t166087 = c2_71807; invoke(t166087, NM(134), SITE(108662), nullptr, uint32_t(0)); });
(void)({ const Value t166088 = P14_71803; ({ const Value t166089[] = {Value((-13.4)), Value((y_71805 - 0.05)), Value(26.8), Value(1.1), f11787(listed({Value(240.0), Value(240.0), Value(236.0)}), K_71798, T4_71801)}; invoke(t166088, NM(204), SITE(108663), t166089, uint32_t(5)); }); });
(void)({ const Value t166090 = P14_71803; ({ const Value t166091[] = {Value((-13.4)), Value((y_71805 - 0.05)), Value(26.8), Value(0.34), acc_71809, Value(false)}; invoke(t166090, NM(204), SITE(108664), t166091, uint32_t(6)); }); });
for (Walk t166092(listed({listed({Value((-8.0)), TX(7950), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(7951), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(7952), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t166092.next();) { const Value t166093 = listOf(t166092.now()); Value a2_71811 = element(t166093, 0.0); Value t_71812 = element(t166093, 1.0); Value q2_71813 = element(t166093, 2.0);
(void)({ const Value t166094 = P14_71803; ({ const Value t166095[] = {t_71812, a2_71811, Value((y_71805 + 0.42)), Value(0.46), ({ const Value t166096 = K_71798; ({ const Value t166097[] = {(less(({ const Value t166102[] = {K_71798}; call(G.eve3_2639, undefined, t166102, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t166098 = K_71798; ({ const Value t166099[] = {q2_71813, G.WHITE23_2619, Value(0.1)}; invoke(t166098, NM(189), SITE(108665), t166099, uint32_t(3)); }); }) : ({ const Value t166100 = L2_71808; ({ const Value t166101[] = {q2_71813}; invoke(t166100, NM(229), SITE(108666), t166101, uint32_t(1)); }); })), Value(0.96)}; invoke(t166096, NM(188), SITE(108667), t166097, uint32_t(2)); }); })}; invoke(t166094, NM(60), SITE(108668), t166095, uint32_t(5)); }); });
}
if (less(({ const Value t166103[] = {K_71798}; call(G.eve3_2639, undefined, t166103, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t166108 = ({ const Value t166104 = K_71798; ({ const Value t166105[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t166106[] = {({ const Value t166107[] = {K_71798}; call(G.eve3_2639, undefined, t166107, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t166106, uint32_t(3)); }))))}; invoke(t166104, NM(188), SITE(108669), t166105, uint32_t(2)); }); }); set(c2_71807, NM(49), t166108, SITE(108670)); t166108; });
{ double e_71814 = (-11.0);
for (; (e_71814 <= 11.0); (void)(e_71814 = (e_71814 + 3.2))) {
(void)({ const Value t166110 = c2_71807; ({ const Value t166111[] = {({ const Value t166112 = B8_71800; ({ const Value t166113[] = {Value(e_71814)}; invoke(t166112, NM(76), SITE(108671), t166113, uint32_t(1)); }); }), ({ const Value t166114 = B8_71800; ({ const Value t166115[] = {Value((y_71805 - 0.12))}; invoke(t166114, NM(198), SITE(108672), t166115, uint32_t(1)); }); }), Value((1.7 * num(get(B8_71800, NM(191), SITE(108673))))), Value(1.7)}; invoke(t166110, NM(235), SITE(108674), t166111, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// species 94453
Value w11838(const Call& c) { (void)c;     Value r_71980 = c[0]; 
return (less(r_71980, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71980, Value(0.7), 0) ? listed({TX(2150), Value(5.0), Value(8.0)}) : (less(r_71980, Value(0.86), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// size2 95100
Value f11877(double q2_72127) { Globals& G = *now_; 
return ({ const Value t166586 = ({ const Value t166584 = G.STEPS2_2877; ({ const Value t166585[] = {Value(function(w11878, "", 1, {Value(q2_72127)}, 2))}; invoke(t166584, NM(326), SITE(108981), t166585, uint32_t(1)); }); }); truthy(t166586) ? t166586 : Value(2048.0); });
}
// function 95360
Value w11901(const Call& c) { (void)c;   const Value a2_72216 = c.fn->held_()[0]; const Value b_72217 = c.fn->held_()[1]; const Value side7_72218 = c.fn->held_()[2]; Box* out7_72219 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_72220 = c[0]; 
(void)(out7_72219->v = ({ const Value t166765 = ({ const Value t166763 = K_72220; ({ const Value t166764[] = {a2_72216, b_72217, side7_72218}; invoke(t166763, NM(1327), SITE(109141), t166764, uint32_t(3)); }); }); ({ const Value t166766[] = {Value(function(w11902, "", 1, {a2_72216, b_72217}, 2))}; invoke(t166765, NM(4), SITE(109142), t166766, uint32_t(1)); }); }));
return Value(1.0);
}
// sheet 96658
Value w12034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72912 = c[0]; 
Value id_72913 = (truthy(get(q2_72912, NM(1547), SITE(109938))) ? add(TX(1751), get(q2_72912, NM(1), SITE(109934))) : ({ double t167838 = Jround(num(({ const Value t167836 = get(q2_72912, NM(100), SITE(109935)); !t167836.none() ? t167836 : get(q2_72912, NM(81), SITE(109936)); }))); add(Value(t167838), (({ Value t167837 = get(q2_72912, NM(100), SITE(109937)); !equal(t167837, ({ 0.0; undefined; })); }) ? TX(504) : TX(5393))); }));
Value A3_72914 = ({ const Value t167839 = get(self, NM(2293), SITE(109939)); ({ const Value t167840[] = {id_72913}; invoke(t167839, NM(147), SITE(109940), t167840, uint32_t(1)); }); });
if (!truthy(A3_72914)) {
(void)({ const Value t167841 = get(self, NM(2293), SITE(109941)); ({ const Value t167842[] = {id_72913, (A3_72914 = (truthy(get(q2_72912, NM(1547), SITE(109942))) ? ({ const Value t167843[] = {self, id_72913, q2_72912}; construct(G.LockSheet_2977, t167843, uint32_t(3)); }) : ({ const Value t167844[] = {self, id_72913, q2_72912}; construct(G.Sheet_2976, t167844, uint32_t(3)); })))}; invoke(t167841, NM(150), SITE(109943), t167842, uint32_t(2)); }); });
}
return A3_72914;
}
// W6 96682
Value f12039(Value f3_72943, Value v_72944, Value S03_72924) { 
return listed({Value((num(({ double t167902 = Jmod(num(S03_72924), 4000.0); add(Value(t167902), get(f3_72943, NM(81), SITE(110014))); })) - num(S03_72924))), v_72944});
}
Value w12039(const Call& c) { (void)c; const Value S03_72924 = c.fn->held_()[0]; return Value(f12039(c[0], c[1], S03_72924)); }
// function 96993
Value w12122(const Call& c) { (void)c;     Value i_73381 = c[0]; 
return Value((equal(get(i_73381, NM(9), SITE(110303)), TX(17)) || (equal(get(i_73381, NM(9), SITE(110304)), TX(18)) && ({ Value t168593 = get(i_73381, NM(72), SITE(110305)); !equal(t168593, ({ 0.0; undefined; })); }))));
}
// function 97131
Value w12166(const Call& c) { (void)c;   const Value o_73569 = c.fn->held_()[0];  Value f3_73585 = c[0]; 
return add(({ const Value t168815[] = {f3_73585}; call(o_73569, undefined, t168815, uint32_t(1)); }), Value(2.2));
}
// o 97202
Value w12203(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_73712 = c.fn->held_()[0]; const Value z_73714 = c.fn->held_()[1]; const Value e_73719 = c.fn->held_()[2];  Value f3_73721 = c[0]; 
return add(({ const Value t168947 = self; ({ const Value t168948[] = {get(Q_73712, NM(77), SITE(110551)), f3_73721, z_73714}; invoke(t168947, NM(367), SITE(110552), t168948, uint32_t(3)); }); }), e_73719);
}
// taper2 97893
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value r_74216 = c[0]; 
Value g_74217 = ({ const Value t169665[] = {get(r_74216, NM(571), SITE(111226)), ({ Value t169666 = get(r_74216, NM(598), SITE(111227)); add(t169666, Value((0.3 * num(get(r_74216, NM(155), SITE(111228)))))); })}; call(G.span5_2980, undefined, t169665, uint32_t(2)); });
return ({ const Value t169669 = g_74217; !truthy(t169669) ? t169669 : Value(({ double t169668 = ({ Value t169667 = element(g_74217, 1.0); (num(t169667) - num(element(g_74217, 0.0))); }); (t169668 < (0.96 * num(get(r_74216, NM(32), SITE(111229))))); })); });
}
// function 100260
Value w12430(const Call& c) { (void)c;     Value i_74715 = c[0]; 
return Value(equal(get(i_74715, NM(9), SITE(112139)), TX(159)));
}
// yard 100439
Value w12463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74851 = c[0]; Value s2_74852 = c[1]; Value e_74853 = c[2]; 
return Value(({ double t171060 = Jmax(0.0, (num(({ const Value t171058[] = {i_74851, s2_74852}; call(G.tar4_2935, undefined, t171058, uint32_t(2)); })) - num(e_74853))); (t171060 * (1.0 - num(({ const Value t171059[] = {Value(std::fabs((num(s2_74852) - num(get(i_74851, NM(81), SITE(112329)))))), add(get(G.STOP_527, NM(127), SITE(112330)), Value(26.0)), add(get(G.STOP_527, NM(127), SITE(112331)), Value(38.0))}; call(G.ease_28, undefined, t171059, uint32_t(3)); })))); }));
}
// function 100588
Value w12491(const Call& c) { (void)c;   const double k_75002 = num(c.fn->held_()[0]);  Value v_75003 = c[0]; 
return Value((num(v_75003) * k_75002));
}
// line5 102944
Value w12689(const Call& c) { (void)c;     Value P14_76107 = c[0]; Value l_76108 = restArgs(c, 1); 
for (Walk t173660(l_76108); t173660.next();) { Value d_76109 = t173660.now();
(void)({ const Value t173661 = P14_76107; ({ const Value t173662[] = {d_76109, Value(0.5), TX(2299), Value(0.75)}; invoke(t173661, NM(1709), SITE(114754), t173662, uint32_t(4)); }); });
}
return undefined;
}
// back 104259
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76341 = c[0]; 
(void)({ const Value t175019 = P14_76341; ({ const Value t175020[] = {({ const Value t175021[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3162, undefined, t175021, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t175019, NM(156), SITE(115131), t175020, uint32_t(4)); }); });
(void)({ const Value t175022[] = {P14_76341, ({ const Value t175023[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3162, undefined, t175023, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3205, undefined, t175022, uint32_t(5)); });
(void)({ const Value t175024 = P14_76341; ({ const Value t175025[] = {({ const Value t175026[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3162, undefined, t175026, uint32_t(5)); }), TX(1551), Value(0.14)}; invoke(t175024, NM(154), SITE(115132), t175025, uint32_t(3)); }); });
for (Walk t175027(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t175027.next();) { const Value t175028 = listOf(t175027.now()); Value x_76342 = element(t175028, 0.0); Value c2_76343 = element(t175028, 1.0);
{
(void)({ const Value t175029 = P14_76341; ({ const Value t175030[] = {({ const Value t175031[] = {listed({x_76342, Value(112.0), Value(0.0)}), listed({add(x_76342, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_76342) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3161, undefined, t175031, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t175029, NM(154), SITE(115133), t175030, uint32_t(2)); }); });
(void)({ const Value t175032 = P14_76341; ({ const Value t175033[] = {({ const Value t175034[] = {x_76342, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3163, undefined, t175034, uint32_t(4)); }), c2_76343}; invoke(t175032, NM(154), SITE(115134), t175033, uint32_t(2)); }); });
}
}
(void)({ const Value t175035[] = {P14_76341, Value(40.0), Value(58.0), TX(1407), Value(98.0), Value(88.0)}; call(G.bump2_5903, undefined, t175035, uint32_t(6)); });
(void)({ const Value t175036[] = {P14_76341, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8124), Value(true), Value(1.4), TX(2304)}; call(G.lam_5900, undefined, t175036, uint32_t(6)); });
(void)({ const Value t175037 = P14_76341; ({ const Value t175038[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t175037, NM(542), SITE(115135), t175038, uint32_t(4)); }); });
(void)({ const Value t175039 = P14_76341; ({ const Value t175040[] = {({ const Value t175041[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t175041, uint32_t(5)); }), TX(22)}; invoke(t175039, NM(169), SITE(115136), t175040, uint32_t(2)); }); });
(void)({ const Value t175042 = P14_76341; ({ const Value t175043[] = {({ const Value t175044[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3162, undefined, t175044, uint32_t(5)); }), TX(2304)}; invoke(t175042, NM(154), SITE(115137), t175043, uint32_t(2)); }); });
(void)({ const Value t175045[] = {P14_76341, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3177, undefined, t175045, uint32_t(4)); });
return undefined;
}
// nose 104320
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76349 = c[0]; 
Value d_76350 = ({ const Value t175089[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3162, undefined, t175089, uint32_t(5)); });
(void)({ const Value t175090[] = {P14_76349, d_76350, Value(74.0), Value(92.0)}; call(G.hole2_3187, undefined, t175090, uint32_t(4)); });
(void)({ const Value t175091[] = {P14_76349, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2318), Value(0.8), Value(1.2)}; call(G.slats_3186, undefined, t175091, uint32_t(9)); });
(void)({ const Value t175092 = P14_76349; ({ const Value t175093[] = {d_76350, Value(1.0), TX(2336), Value(0.7)}; invoke(t175092, NM(156), SITE(115151), t175093, uint32_t(4)); }); });
(void)({ const Value t175094 = P14_76349; ({ const Value t175095[] = {TX(166), ({ const Value t175096[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175096, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t175094, NM(217), SITE(115152), t175095, uint32_t(3)); }); });
(void)({ const Value t175097 = P14_76349; ({ const Value t175098[] = {({ const Value t175099[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175099, uint32_t(5)); }), Value(1.0), TX(2304), Value(0.9)}; invoke(t175097, NM(1709), SITE(115153), t175098, uint32_t(4)); }); });
(void)({ const Value t175100 = P14_76349; ({ const Value t175101[] = {TX(1711), ({ const Value t175102[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3162, undefined, t175102, uint32_t(5)); })}; invoke(t175100, NM(217), SITE(115154), t175101, uint32_t(2)); }); });
for (Walk t175103(listed({Value(70.0), Value(84.0), Value(97.0)})); t175103.next();) { Value y_76351 = t175103.now();
(void)({ const Value t175104 = P14_76349; ({ const Value t175105[] = {glue({TX(8131), y_76351, TX(8132), y_76351}), Value(3.0), TX(2304), Value(1.0)}; invoke(t175104, NM(156), SITE(115155), t175105, uint32_t(4)); }); });
}
for (Walk t175106(listed({Value(50.0), Value(26.0)})); t175106.next();) { Value x_76352 = t175106.now();
(void)({ const Value t175107 = P14_76349; ({ const Value t175108[] = {glue({TX(2295), x_76352, TX(8133), x_76352, TX(8134)}), Value(3.2), TX(2304), Value(1.0)}; invoke(t175107, NM(1709), SITE(115156), t175108, uint32_t(4)); }); });
}
for (Walk t175109(listed({Value(70.6), Value(84.6), Value(97.6)})); t175109.next();) { Value y_76353 = t175109.now();
(void)({ const Value t175110 = P14_76349; ({ const Value t175111[] = {glue({TX(8131), y_76353, TX(8132), y_76353}), Value(0.6), TX(2318), Value(0.6)}; invoke(t175110, NM(156), SITE(115157), t175111, uint32_t(4)); }); });
}
return undefined;
}
// back 104647
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76412 = c[0]; 
(void)({ const Value t175534[] = {P14_76412, ({ const Value t175535[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175535, uint32_t(1)); }), Value(function(w12822, "", 0, {P14_76412}, 2))}; call(G.inside7_3169, undefined, t175534, uint32_t(3)); });
for (Walk t175536(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175536.next();) { Value x_76413 = t175536.now();
(void)({ const Value t175537[] = {P14_76412, ({ const Value t175538[] = {Value((num(x_76413) - 32.0)), Value(146.0), add(x_76413, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3162, undefined, t175538, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3205, undefined, t175537, uint32_t(5)); });
}
for (Walk t175539(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175539.next();) { Value x_76414 = t175539.now();
(void)({ const Value t175540 = P14_76412; ({ const Value t175541[] = {({ const Value t175542[] = {Value((num(x_76414) - 34.6)), Value(143.4), add(x_76414, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3162, undefined, t175542, uint32_t(5)); }), Value(1.6), TX(2349), Value(0.8)}; invoke(t175540, NM(156), SITE(115280), t175541, uint32_t(4)); }); });
}
(void)({ const Value t175543[] = {P14_76412, ({ const Value t175544[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3162, undefined, t175544, uint32_t(4)); }), Value(function(w12823, "", 0, {P14_76412}, 2))}; call(G.inside7_3169, undefined, t175543, uint32_t(3)); });
for (Walk t175545(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t175545.next();) { Value x_76416 = t175545.now();
(void)({ const Value t175546 = P14_76412; ({ const Value t175547[] = {({ const Value t175548[] = {Value((num(x_76416) - 16.0)), Value(52.0), add(x_76416, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175548, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175546, NM(156), SITE(115281), t175547, uint32_t(4)); }); });
}
(void)f4035(P14_76412, TX(23), Value(100.0), 122.0, 6.4, TX(1407), undefined);
(void)f4035(P14_76412, TX(1711), Value(84.0), 122.0, 5.0, TX(1407), undefined);
(void)({ const Value t175549 = P14_76412; ({ const Value t175550[] = {TX(2329), ({ const Value t175551[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3163, undefined, t175551, uint32_t(3)); })}; invoke(t175549, NM(217), SITE(115282), t175550, uint32_t(2)); }); });
(void)({ const Value t175552 = P14_76412; ({ const Value t175553[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t175552, NM(542), SITE(115283), t175553, uint32_t(4)); }); });
(void)({ const Value t175554 = P14_76412; ({ const Value t175555[] = {({ const Value t175556[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3162, undefined, t175556, uint32_t(5)); }), TX(2304)}; invoke(t175554, NM(154), SITE(115284), t175555, uint32_t(2)); }); });
(void)({ const Value t175557 = P14_76412; ({ const Value t175558[] = {TX(1405), ({ const Value t175559[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3162, undefined, t175559, uint32_t(5)); })}; invoke(t175557, NM(217), SITE(115285), t175558, uint32_t(2)); }); });
return undefined;
}
// back 105011
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76474 = c[0]; 
(void)({ const Value t175847 = P14_76474; ({ const Value t175848[] = {({ const Value t175849[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175849, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t175847, NM(1708), SITE(115357), t175848, uint32_t(4)); }); });
(void)f4059(P14_76474, 121.0, 122.0, 390.0, made(SHAPE(1868), {listed({Value(30.0), Value(74.0)})}));
{ double y_76475 = 140.0;
for (; (y_76475 < 380.0); (void)(y_76475 = (y_76475 + 22.0))) {
(void)({ const Value t175851 = P14_76474; ({ const Value t175852[] = {glue({TX(8162), Value(y_76475), TX(8163), Value((y_76475 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t175851, NM(1709), SITE(115358), t175852, uint32_t(4)); }); });
} }
(void)f4060(P14_76474, 118.0, undefined);
(void)({ const Value t175853[] = {P14_76474, Value(128.0)}; call(G.sheets_3239, undefined, t175853, uint32_t(2)); });
(void)({ const Value t175854[] = {P14_76474, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175854, uint32_t(3)); });
(void)({ const Value t175855[] = {P14_76474, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3240, undefined, t175855, uint32_t(4)); });
return undefined;
}
// first 105038
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76478 = c[0]; 
(void)({ const Value t175866 = P14_76478; ({ const Value t175867[] = {TX(8164), Value(2.6), TX(2336), Value(1.0)}; invoke(t175866, NM(156), SITE(115361), t175867, uint32_t(4)); }); });
(void)({ const Value t175868 = P14_76478; ({ const Value t175869[] = {TX(8165), Value(1.6), TX(2336), Value(1.0)}; invoke(t175868, NM(156), SITE(115362), t175869, uint32_t(4)); }); });
(void)({ const Value t175870 = P14_76478; ({ const Value t175871[] = {({ const Value t175872[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3162, undefined, t175872, uint32_t(4)); }), TX(2304)}; invoke(t175870, NM(169), SITE(115363), t175871, uint32_t(2)); }); });
return undefined;
}
// back 105662
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76580 = c[0]; 
(void)f4059(P14_76580, 117.0, 114.0, 364.0, made(SHAPE(1869), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t176426[] = {P14_76580, ({ const Value t176427[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176427, uint32_t(5)); }), Value(function(w12894, "", 0, {P14_76580}, 2))}; call(G.inside7_3169, undefined, t176426, uint32_t(3)); });
(void)({ const Value t176428 = P14_76580; ({ const Value t176429[] = {({ const Value t176430[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176430, uint32_t(5)); }), Value(2.4), TX(1407), Value(0.9)}; invoke(t176428, NM(156), SITE(115543), t176429, uint32_t(4)); }); });
(void)({ const Value t176431 = P14_76580; ({ const Value t176432[] = {TX(8205), Value(1.4), TX(1408), Value(0.7)}; invoke(t176431, NM(156), SITE(115544), t176432, uint32_t(4)); }); });
{ double x_76588 = 10.0;
for (; (x_76588 < 120.0); (void)(x_76588 = (x_76588 + 20.0))) {
(void)({ const Value t176434 = P14_76580; ({ const Value t176435[] = {({ const Value t176436[] = {Value(x_76588), Value(368.0), Value(2.6)}; call(G.ov_3163, undefined, t176436, uint32_t(3)); }), TX(1410)}; invoke(t176434, NM(169), SITE(115545), t176435, uint32_t(2)); }); });
} }
{ double y_76589 = 122.0;
for (; (y_76589 < 360.0); (void)(y_76589 = (y_76589 + 20.0))) {
(void)({ const Value t176438 = P14_76580; ({ const Value t176439[] = {({ const Value t176440[] = {Value(120.6), Value(y_76589), Value(2.2)}; call(G.ov_3163, undefined, t176440, uint32_t(3)); }), TX(1410)}; invoke(t176438, NM(169), SITE(115546), t176439, uint32_t(2)); }); });
} }
Value d_76581 = ({ const Value t176441[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t176441, uint32_t(5)); });
(void)({ const Value t176442 = P14_76580; ({ const Value t176443[] = {d_76581, TX(1407)}; invoke(t176442, NM(154), SITE(115547), t176443, uint32_t(2)); }); });
(void)({ const Value t176444 = P14_76580; ({ const Value t176445[] = {d_76581, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t176444, NM(192), SITE(115548), t176445, uint32_t(4)); }); });
for (Walk t176446(listed({Value(58.0), Value(80.0), Value(102.0)})); t176446.next();) { Value x_76590 = t176446.now();
(void)f4035(P14_76580, (equal(x_76590, Value(58.0)) ? TX(2329) : (equal(x_76590, Value(80.0)) ? TX(1711) : TX(23))), x_76590, 86.0, 8.4, TX(2304), undefined);
}
{ double x_76591 = 10.0;
for (; (x_76591 < 120.0); (void)(x_76591 = (x_76591 + 16.0))) {
(void)({ const Value t176448 = P14_76580; ({ const Value t176449[] = {({ const Value t176450[] = {Value(x_76591), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t176450, uint32_t(3)); }), TX(22)}; invoke(t176448, NM(169), SITE(115549), t176449, uint32_t(2)); }); });
} }
(void)({ const Value t176451 = P14_76580; ({ const Value t176452[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t176451, NM(542), SITE(115550), t176452, uint32_t(4)); }); });
(void)({ const Value t176453 = P14_76580; ({ const Value t176454[] = {({ const Value t176455[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3162, undefined, t176455, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176453, NM(154), SITE(115551), t176454, uint32_t(2)); }); });
Value m3_76582 = ({ const Value t176456[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3161, undefined, t176456, uint32_t(4)); });
(void)({ const Value t176457 = P14_76580; ({ const Value t176458[] = {m3_76582, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t176457, NM(169), SITE(115552), t176458, uint32_t(2)); }); });
(void)({ const Value t176459 = P14_76580; ({ const Value t176460[] = {m3_76582, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176459, NM(1710), SITE(115553), t176460, uint32_t(4)); }); });
(void)({ const Value t176461 = P14_76580; ({ const Value t176462[] = {TX(8206), Value(1.4), TX(1407), Value(0.7)}; invoke(t176461, NM(1709), SITE(115554), t176462, uint32_t(4)); }); });
return undefined;
}
// nose 106092
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76680 = c[0]; 
(void)({ const Value t176900 = P14_76680; ({ const Value t176901[] = {({ const Value t176902[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t176902, uint32_t(5)); }), TX(1591)}; invoke(t176900, NM(169), SITE(115686), t176901, uint32_t(2)); }); });
(void)({ const Value t176903[] = {P14_76680, Value(60.0), Value(60.0)}; call(G.drawbar_3258, undefined, t176903, uint32_t(3)); });
return undefined;
}
// back 107017
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76857 = c[0]; 
(void)({ const Value t178153 = P14_76857; ({ const Value t178154[] = {({ const Value t178155[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178155, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178153, NM(154), SITE(116122), t178154, uint32_t(3)); }); });
(void)f4035(P14_76857, TX(23), Value(56.0), 76.0, 10.0, TX(2336), undefined);
(void)f4035(P14_76857, TX(1711), Value(56.0), 56.0, 4.6, TX(2304), undefined);
(void)({ const Value t178156 = P14_76857; ({ const Value t178157[] = {({ const Value t178158[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_3164, undefined, t178158, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178156, NM(156), SITE(116123), t178157, uint32_t(4)); }); });
(void)({ const Value t178159[] = {P14_76857, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_3225, undefined, t178159, uint32_t(6)); });
(void)({ const Value t178160[] = {P14_76857, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5903, undefined, t178160, uint32_t(6)); });
(void)({ const Value t178161 = P14_76857; ({ const Value t178162[] = {TX(1405), ({ const Value t178163[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3162, undefined, t178163, uint32_t(5)); })}; invoke(t178161, NM(217), SITE(116124), t178162, uint32_t(2)); }); });
return undefined;
}
// g 107307
Value f13014(Value P14_76912, Value e_76914, Value back4_76913) { Globals& G = *now_; 
(void)({ const Value t178430 = P14_76912; ({ const Value t178431[] = {e_76914, (truthy(back4_76913) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t178430, NM(154), SITE(116200), t178431, uint32_t(2)); }); });
(void)({ const Value t178432 = P14_76912; ({ const Value t178433[] = {e_76914, Value(183.0), Value(245.0), (truthy(back4_76913) ? listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.4)})}))}; invoke(t178432, NM(192), SITE(116201), t178433, uint32_t(4)); }); });
for (Walk t178434(listed({Value(0.7), Value(0.4)})); t178434.next();) { Value q2_76916 = t178434.now();
(void)({ const Value t178435 = P14_76912; ({ const Value t178436[] = {({ const Value t178437[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_76916))), Value((31.0 * num(q2_76916)))}; call(G.ov_3163, undefined, t178437, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t178435, NM(156), SITE(116202), t178436, uint32_t(4)); }); });
}
{ double i_76917 = 0.0;
for (; (i_76917 < 6.0); (i_76917 = (i_76917 + 1.0))) {
(void)({ const Value t178439 = P14_76912; ({ const Value t178440[] = {glue({TX(8330), ({ const Value t178441[] = {Value(((-50.0) + (33.0 * std::cos((i_76917 * 1.047)))))}; call(G.N4_3159, undefined, t178441, uint32_t(1)); }), TX(25), ({ const Value t178442[] = {Value((214.0 + (31.0 * std::sin((i_76917 * 1.047)))))}; call(G.N4_3159, undefined, t178442, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.4)}; invoke(t178439, NM(156), SITE(116203), t178440, uint32_t(4)); }); });
} }
(void)({ const Value t178443 = P14_76912; ({ const Value t178444[] = {e_76914, Value(0.8), TX(1408), Value(0.7)}; invoke(t178443, NM(156), SITE(116204), t178444, uint32_t(4)); }); });
return undefined;
}
// function 108438
Value w13090(const Call& c) { (void)c;   const Value x_77153 = c.fn->held_()[0]; const Value z_77155 = c.fn->held_()[1]; const Value y_77154 = c.fn->held_()[2];  Value t_77160 = c[0]; 
Value h4_77161 = ({ const Value t180381 = t_77160; ({ const Value t180382[] = {TX(1380)}; invoke(t180381, NM(1028), SITE(116843), t180382, uint32_t(1)); }); }); const Value t180389 = listOf(({ const Value t180387 = ({ const Value t180385 = ({ const Value t180383 = t_77160; ({ const Value t180384[] = {TX(1380), TX(26)}; invoke(t180383, NM(1497), SITE(116844), t180384, uint32_t(2)); }); }); ({ const Value t180386[] = {TX(25)}; invoke(t180385, NM(45), SITE(116845), t180386, uint32_t(1)); }); }); ({ const Value t180388[] = {global(NM(1012), SITE(116846))}; invoke(t180387, NM(41), SITE(116847), t180388, uint32_t(1)); }); })); Value a2_77162 = element(t180389, 0.0); Value b_77163 = element(t180389, 1.0);
return glue({add(x_77153, Value((num(a2_77162) * num(z_77155)))), TX(25), add(y_77154, Value((num(b_77163) * num(z_77155)))), (truthy(h4_77161) ? TX(1380) : TX(26))});
}
// draw 111189
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77922 = c[0]; 
Value c2_77923 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t186008 = P14_77922; ({ const Value t186009[] = {({ const Value t186010[] = {TX(9755)}; call(G.half2_3316, undefined, t186010, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t186008, NM(192), SITE(118754), t186009, uint32_t(4)); }); });
(void)({ const Value t186011 = P14_77922; ({ const Value t186012[] = {({ const Value t186013[] = {TX(9756)}; call(G.run4_3319, undefined, t186013, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t186011, NM(1709), SITE(118755), t186012, uint32_t(4)); }); });
for (Walk t186014(listed({Value((-1.0)), Value(1.0)})); t186014.next();) { Value k_77924 = t186014.now();
{
Value q2_77925 = ({ const Value t186015[] = {Value(((num(k_77924) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t186015, uint32_t(5)); });
(void)({ const Value t186016 = P14_77922; ({ const Value t186017[] = {q2_77925, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t186016, NM(154), SITE(118756), t186017, uint32_t(2)); }); });
(void)({ const Value t186018 = P14_77922; ({ const Value t186019[] = {q2_77925, Value(0.3), TX(2318), Value(0.5)}; invoke(t186018, NM(156), SITE(118757), t186019, uint32_t(4)); }); });
(void)({ const Value t186020 = P14_77922; ({ const Value t186021[] = {({ const Value t186022[] = {Value((num(k_77924) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3320, undefined, t186022, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t186020, NM(154), SITE(118758), t186021, uint32_t(2)); }); });
(void)({ const Value t186023 = P14_77922; ({ const Value t186024[] = {({ const Value t186025[] = {Value((num(k_77924) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3320, undefined, t186025, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t186023, NM(154), SITE(118759), t186024, uint32_t(2)); }); });
}
}
(void)({ const Value t186026[] = {P14_77922, Value(19.0), Value(2.9), c2_77923}; call(G.rim2_3327, undefined, t186026, uint32_t(4)); });
(void)({ const Value t186027 = P14_77922; ({ const Value t186028[] = {({ const Value t186029[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3320, undefined, t186029, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t186027, NM(156), SITE(118760), t186028, uint32_t(4)); }); });
(void)({ const Value t186030 = P14_77922; ({ const Value t186031[] = {({ const Value t186032[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3320, undefined, t186032, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t186030, NM(192), SITE(118761), t186031, uint32_t(4)); }); });
return undefined;
}
// draw 111708
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78007 = c[0]; 
Value c2_78008 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t187082 = P14_78007; ({ const Value t187083[] = {({ const Value t187084[] = {TX(9943)}; call(G.run4_3319, undefined, t187084, uint32_t(1)); }), Value(3.2), c2_78008, Value(1.0)}; invoke(t187082, NM(1709), SITE(119113), t187083, uint32_t(4)); }); });
(void)({ const Value t187085 = P14_78007; ({ const Value t187086[] = {({ const Value t187087[] = {TX(9944)}; call(G.run4_3319, undefined, t187087, uint32_t(1)); }), Value(3.2), c2_78008, Value(1.0)}; invoke(t187085, NM(1709), SITE(119114), t187086, uint32_t(4)); }); });
(void)({ const Value t187088 = P14_78007; ({ const Value t187089[] = {({ const Value t187090[] = {TX(9945)}; call(G.run4_3319, undefined, t187090, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.2)}; invoke(t187088, NM(1709), SITE(119115), t187089, uint32_t(4)); }); });
(void)({ const Value t187091[] = {P14_78007, Value(23.4), Value(2.6), c2_78008}; call(G.rim2_3327, undefined, t187091, uint32_t(4)); });
Value p_78009 = ({ const Value t187092[] = {TX(9946)}; call(G.half2_3316, undefined, t187092, uint32_t(1)); });
(void)({ const Value t187093 = P14_78007; ({ const Value t187094[] = {p_78009, c2_78008}; invoke(t187093, NM(154), SITE(119116), t187094, uint32_t(2)); }); });
(void)({ const Value t187095 = P14_78007; ({ const Value t187096[] = {p_78009, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t187095, NM(192), SITE(119117), t187096, uint32_t(4)); }); });
(void)({ const Value t187097 = P14_78007; ({ const Value t187098[] = {p_78009, Value(0.4), TX(1408), Value(0.7)}; invoke(t187097, NM(156), SITE(119118), t187098, uint32_t(4)); }); });
(void)({ const Value t187099 = P14_78007; ({ const Value t187100[] = {({ const Value t187101[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3320, undefined, t187101, uint32_t(4)); }), Value(0.4), TX(2318), Value(0.6)}; invoke(t187099, NM(156), SITE(119119), t187100, uint32_t(4)); }); });
return undefined;
}
// dash 113365
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78379 = c[0]; 
(void)({ const Value t189913 = P14_78379; ({ const Value t189914[] = {TX(10525), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t189913, NM(154), SITE(120167), t189914, uint32_t(2)); }); });
(void)({ const Value t189915 = P14_78379; ({ const Value t189916[] = {TX(10526), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t189915, NM(192), SITE(120168), t189916, uint32_t(4)); }); });
(void)({ const Value t189917 = P14_78379; ({ const Value t189918[] = {TX(10527), TX(1408)}; invoke(t189917, NM(154), SITE(120169), t189918, uint32_t(2)); }); });
(void)({ const Value t189919 = P14_78379; ({ const Value t189920[] = {TX(10528), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t189919, NM(156), SITE(120170), t189920, uint32_t(4)); }); });
(void)({ const Value t189921[] = {P14_78379, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189921, uint32_t(6)); });
Value M6_78380 = TX(10529);
(void)({ const Value t189922 = P14_78379; ({ const Value t189923[] = {M6_78380, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t189922, NM(154), SITE(120171), t189923, uint32_t(2)); }); });
(void)({ const Value t189924 = P14_78379; ({ const Value t189925[] = {M6_78380, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t189924, NM(192), SITE(120172), t189925, uint32_t(4)); }); });
(void)({ const Value t189926 = P14_78379; ({ const Value t189927[] = {M6_78380, Value(0.4), TX(1408), Value(0.7)}; invoke(t189926, NM(156), SITE(120173), t189927, uint32_t(4)); }); });
(void)({ const Value t189928[] = {P14_78379, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189928, uint32_t(6)); });
(void)({ const Value t189929[] = {P14_78379, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189929, uint32_t(6)); });
(void)({ const Value t189930 = P14_78379; ({ const Value t189931[] = {({ const Value t189932[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box6_3371, undefined, t189932, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t189930, NM(154), SITE(120174), t189931, uint32_t(3)); }); });
(void)({ const Value t189933 = P14_78379; ({ const Value t189934[] = {({ const Value t189935[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box6_3371, undefined, t189935, uint32_t(5)); }), TX(1408)}; invoke(t189933, NM(154), SITE(120175), t189934, uint32_t(2)); }); });
(void)({ const Value t189936 = P14_78379; ({ const Value t189937[] = {({ const Value t189938[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189938, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t189936, NM(154), SITE(120176), t189937, uint32_t(2)); }); });
(void)({ const Value t189939 = P14_78379; ({ const Value t189940[] = {({ const Value t189941[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box6_3371, undefined, t189941, uint32_t(5)); }), TX(1408)}; invoke(t189939, NM(154), SITE(120177), t189940, uint32_t(2)); }); });
(void)({ const Value t189942 = P14_78379; ({ const Value t189943[] = {TX(10530), Value(0.5), TX(2318), Value(0.8)}; invoke(t189942, NM(156), SITE(120178), t189943, uint32_t(4)); }); });
(void)({ const Value t189944 = P14_78379; ({ const Value t189945[] = {({ const Value t189946[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3370, undefined, t189946, uint32_t(3)); }), TX(22)}; invoke(t189944, NM(154), SITE(120179), t189945, uint32_t(2)); }); });
for (Walk t189947(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t189947.next();) { Value y_78381 = t189947.now();
{
(void)({ const Value t189948 = P14_78379; ({ const Value t189949[] = {({ const Value t189950[] = {Value((-27.6)), y_78381, Value(2.2)}; call(G.ell_3370, undefined, t189950, uint32_t(3)); }), TX(1408)}; invoke(t189948, NM(154), SITE(120180), t189949, uint32_t(2)); }); });
(void)({ const Value t189951 = P14_78379; ({ const Value t189952[] = {({ const Value t189953[] = {Value((-27.6)), y_78381, Value(2.2)}; call(G.ell_3370, undefined, t189953, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t189951, NM(156), SITE(120181), t189952, uint32_t(4)); }); });
(void)({ const Value t189954 = P14_78379; ({ const Value t189955[] = {glue({TX(10531), y_78381, TX(10532)}), Value(0.5), TX(1551), Value(0.9)}; invoke(t189954, NM(156), SITE(120182), t189955, uint32_t(4)); }); });
}
}
(void)({ const Value t189956[] = {P14_78379, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189956, uint32_t(6)); });
(void)({ const Value t189957 = P14_78379; ({ const Value t189958[] = {TX(10533), Value(0.5), TX(1408), Value(0.6)}; invoke(t189957, NM(156), SITE(120183), t189958, uint32_t(4)); }); });
(void)({ const Value t189959 = P14_78379; ({ const Value t189960[] = {TX(10534), TX(1408), Value(0.6)}; invoke(t189959, NM(154), SITE(120184), t189960, uint32_t(3)); }); });
(void)({ const Value t189961[] = {P14_78379, Value((-51.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t189961, uint32_t(3)); });
return undefined;
}
// rear 113724
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78449 = c[0]; 
Value D9_78450 = ({ const Value t190531[] = {G.B23_3394}; call(G.sym_3368, undefined, t190531, uint32_t(1)); }); Value T4_78451 = (truthy(get(get(P14_78449, NM(80), SITE(120413)), NM(1025), SITE(120414))) ? TX(2349) : TX(1430));
(void)({ const Value t190532 = P14_78449; ({ const Value t190533[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t190532, NM(513), SITE(120415), t190533, uint32_t(3)); }); });
(void)({ const Value t190534 = P14_78449; ({ const Value t190535[] = {TX(10658), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t190534, NM(154), SITE(120416), t190535, uint32_t(2)); }); });
(void)({ const Value t190536 = P14_78449; ({ const Value t190537[] = {TX(10659), Value(0.5), TX(2318), Value(0.7)}; invoke(t190536, NM(156), SITE(120417), t190537, uint32_t(4)); }); });
(void)({ const Value t190538 = P14_78449; ({ const Value t190539[] = {D9_78450, T4_78451}; invoke(t190538, NM(154), SITE(120418), t190539, uint32_t(2)); }); });
(void)f13309(D9_78450, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_78449);
(void)({ const Value t190540 = P14_78449; ({ const Value t190541[] = {TX(10660), TX(1408), Value(0.6)}; invoke(t190540, NM(154), SITE(120419), t190541, uint32_t(3)); }); });
(void)({ const Value t190542 = P14_78449; ({ const Value t190543[] = {TX(10661), TX(1430)}; invoke(t190542, NM(169), SITE(120420), t190543, uint32_t(2)); }); });
(void)({ const Value t190544 = P14_78449; ({ const Value t190545[] = {TX(10661), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190544, NM(1710), SITE(120421), t190545, uint32_t(4)); }); });
(void)({ const Value t190546 = P14_78449; ({ const Value t190547[] = {TX(10662), Value(0.4), TX(1408), Value(0.4)}; invoke(t190546, NM(1709), SITE(120422), t190547, uint32_t(4)); }); });
Value C3_78453 = TX(10663);
(void)({ const Value t190548 = P14_78449; ({ const Value t190549[] = {C3_78453, TX(1430)}; invoke(t190548, NM(169), SITE(120423), t190549, uint32_t(2)); }); });
(void)({ const Value t190550 = P14_78449; ({ const Value t190551[] = {TX(10664), T4_78451}; invoke(t190550, NM(169), SITE(120424), t190551, uint32_t(2)); }); });
(void)({ const Value t190552 = P14_78449; ({ const Value t190553[] = {C3_78453, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t190552, NM(1710), SITE(120425), t190553, uint32_t(4)); }); });
(void)({ const Value t190554 = P14_78449; ({ const Value t190555[] = {TX(10665), TX(1408)}; invoke(t190554, NM(169), SITE(120426), t190555, uint32_t(2)); }); });
{ double i_78461 = 0.0;
for (; (i_78461 < 4.0); (i_78461 = (i_78461 + 1.0))) {
(void)({ const Value t190557 = P14_78449; ({ const Value t190558[] = {glue({TX(2295), Value((62.6 - i_78461)), TX(25), Value((55.6 - (i_78461 * 7.0))), TX(10666)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190557, NM(1709), SITE(120427), t190558, uint32_t(4)); }); });
} }
(void)({ const Value t190559 = P14_78449; ({ const Value t190560[] = {C3_78453, Value(0.4), TX(2299), Value(0.7)}; invoke(t190559, NM(1709), SITE(120428), t190560, uint32_t(4)); }); });
Value O2_78454 = TX(10667);
(void)({ const Value t190561 = P14_78449; ({ const Value t190562[] = {O2_78454, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t190561, NM(154), SITE(120429), t190562, uint32_t(2)); }); });
(void)({ const Value t190563 = P14_78449; ({ const Value t190564[] = {O2_78454, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2318), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t190563, NM(192), SITE(120430), t190564, uint32_t(4)); }); });
(void)({ const Value t190565 = P14_78449; ({ const Value t190566[] = {TX(10668), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t190565, NM(154), SITE(120431), t190566, uint32_t(2)); }); });
(void)({ const Value t190567 = P14_78449; ({ const Value t190568[] = {({ const Value t190569[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190569, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t190567, NM(154), SITE(120432), t190568, uint32_t(2)); }); });
(void)({ const Value t190570 = P14_78449; ({ const Value t190571[] = {({ const Value t190572[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190572, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t190570, NM(156), SITE(120433), t190571, uint32_t(4)); }); });
(void)({ const Value t190573 = P14_78449; ({ const Value t190574[] = {({ const Value t190575[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3370, undefined, t190575, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t190573, NM(154), SITE(120434), t190574, uint32_t(2)); }); });
(void)({ const Value t190576 = P14_78449; ({ const Value t190577[] = {TX(10669), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t190576, NM(1709), SITE(120435), t190577, uint32_t(4)); }); });
(void)({ const Value t190578 = P14_78449; ({ const Value t190579[] = {TX(10670), Value(0.4), TX(2336), Value(0.6)}; invoke(t190578, NM(1709), SITE(120436), t190579, uint32_t(4)); }); });
(void)({ const Value t190580 = P14_78449; ({ const Value t190581[] = {TX(10671), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t190580, NM(1709), SITE(120437), t190581, uint32_t(4)); }); });
(void)({ const Value t190582 = P14_78449; ({ const Value t190583[] = {TX(10672), TX(2336)}; invoke(t190582, NM(154), SITE(120438), t190583, uint32_t(2)); }); });
(void)({ const Value t190584 = P14_78449; ({ const Value t190585[] = {TX(10673), Value(0.4), TX(2299), Value(0.7)}; invoke(t190584, NM(156), SITE(120439), t190585, uint32_t(4)); }); });
(void)({ const Value t190586 = P14_78449; ({ const Value t190587[] = {({ const Value t190588[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box6_3371, undefined, t190588, uint32_t(5)); }), TX(2336)}; invoke(t190586, NM(169), SITE(120440), t190587, uint32_t(2)); }); });
(void)({ const Value t190589 = P14_78449; ({ const Value t190590[] = {TX(1711), ({ const Value t190591[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box6_3371, undefined, t190591, uint32_t(5)); })}; invoke(t190589, NM(217), SITE(120441), t190590, uint32_t(2)); }); });
(void)({ const Value t190592 = P14_78449; ({ const Value t190593[] = {({ const Value t190594[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box6_3371, undefined, t190594, uint32_t(5)); }), TX(2336)}; invoke(t190592, NM(169), SITE(120442), t190593, uint32_t(2)); }); });
(void)({ const Value t190595 = P14_78449; ({ const Value t190596[] = {TX(23), ({ const Value t190597[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box6_3371, undefined, t190597, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t190595, NM(217), SITE(120443), t190596, uint32_t(3)); }); });
(void)({ const Value t190598 = P14_78449; ({ const Value t190599[] = {TX(10674), Value(0.4), TX(8035), Value(0.8)}; invoke(t190598, NM(1709), SITE(120444), t190599, uint32_t(4)); }); });
if (!truthy(get(get(P14_78449, NM(80), SITE(120445)), NM(946), SITE(120446)))) {
{
(void)({ const Value t190600 = P14_78449; ({ const Value t190601[] = {TX(10675), Value(1.6), TX(1408), Value(1.0)}; invoke(t190600, NM(1709), SITE(120447), t190601, uint32_t(4)); }); });
(void)({ const Value t190602 = P14_78449; ({ const Value t190603[] = {TX(10676), Value(0.35), TX(2318), Value(0.8)}; invoke(t190602, NM(1709), SITE(120448), t190603, uint32_t(4)); }); });
Value W6_78462 = TX(10677);
(void)({ const Value t190604 = P14_78449; ({ const Value t190605[] = {W6_78462, TX(1430)}; invoke(t190604, NM(154), SITE(120449), t190605, uint32_t(2)); }); });
(void)({ const Value t190606 = P14_78449; ({ const Value t190607[] = {W6_78462, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1400), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.8), TX(1430), Value(0.0)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t190606, NM(192), SITE(120450), t190607, uint32_t(4)); }); });
(void)({ const Value t190608 = P14_78449; ({ const Value t190609[] = {W6_78462, Value(0.4), TX(2299), Value(0.7)}; invoke(t190608, NM(156), SITE(120451), t190609, uint32_t(4)); }); });
(void)({ const Value t190610 = P14_78449; ({ const Value t190611[] = {TX(10678), Value(0.4), TX(2299), Value(0.4)}; invoke(t190610, NM(156), SITE(120452), t190611, uint32_t(4)); }); });
for (Walk t190612(listed({Value(1.0), Value((-1.0))})); t190612.next();) { Value s2_78463 = t190612.now();
{
(void)({ const Value t190613 = P14_78449; ({ const Value t190614[] = {glue({TX(2295), Value((num(s2_78463) * 90.6)), TX(10679), Value((num(s2_78463) * 93.0)), TX(10679), Value((num(s2_78463) * 93.0)), TX(10680), Value((num(s2_78463) * 90.6)), TX(10681)}), TX(1430)}; invoke(t190613, NM(154), SITE(120453), t190614, uint32_t(2)); }); });
(void)({ const Value t190615 = P14_78449; ({ const Value t190616[] = {glue({TX(2295), Value((num(s2_78463) * 90.6)), TX(10679), Value((num(s2_78463) * 93.0)), TX(10679), Value((num(s2_78463) * 93.0)), TX(10680), Value((num(s2_78463) * 90.6)), TX(10681)}), TX(1400), Value(0.3)}; invoke(t190615, NM(154), SITE(120454), t190616, uint32_t(3)); }); });
(void)({ const Value t190617 = P14_78449; ({ const Value t190618[] = {glue({TX(2295), Value((num(s2_78463) * 90.6)), TX(10679), Value((num(s2_78463) * 93.0)), TX(10679), Value((num(s2_78463) * 93.0)), TX(10680), Value((num(s2_78463) * 90.6)), TX(10681)}), Value(0.35), TX(2299), Value(0.7)}; invoke(t190617, NM(156), SITE(120455), t190618, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t190619 = P14_78449; ({ const Value t190620[] = {TX(10682), TX(1430)}; invoke(t190619, NM(169), SITE(120456), t190620, uint32_t(2)); }); });
(void)({ const Value t190621 = P14_78449; ({ const Value t190622[] = {TX(10683), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190621, NM(169), SITE(120457), t190622, uint32_t(2)); }); });
return undefined;
}
// front 114094
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78656 = c[0]; 
(void)({ const Value t191169 = P14_78656; ({ const Value t191170[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t191169, NM(513), SITE(120673), t191170, uint32_t(3)); }); });
(void)({ const Value t191171 = P14_78656; ({ const Value t191172[] = {TX(10763), TX(1408)}; invoke(t191171, NM(154), SITE(120674), t191172, uint32_t(2)); }); });
Value O2_78657 = ({ const Value t191173[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3400, undefined, t191173, uint32_t(1)); });
(void)({ const Value t191174[] = {P14_78656, O2_78657, Value(84.0), Value(137.0)}; call(G.shell3_3404, undefined, t191174, uint32_t(4)); });
(void)({ const Value t191175[] = {P14_78656, ({ const Value t191176[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3400, undefined, t191176, uint32_t(1)); }), ({ const Value t191177[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3400, undefined, t191177, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3405, undefined, t191175, uint32_t(6)); });
(void)({ const Value t191178 = P14_78656; ({ const Value t191179[] = {TX(10764), Value(0.9), TX(1408)}; invoke(t191178, NM(156), SITE(120675), t191179, uint32_t(3)); }); });
(void)({ const Value t191180 = P14_78656; ({ const Value t191181[] = {TX(10765), Value(0.9), TX(1408)}; invoke(t191180, NM(156), SITE(120676), t191181, uint32_t(3)); }); });
(void)({ const Value t191182 = P14_78656; ({ const Value t191183[] = {({ const Value t191184[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3400, undefined, t191184, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.35), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t191182, NM(192), SITE(120677), t191183, uint32_t(4)); }); });
(void)({ const Value t191185 = P14_78656; ({ const Value t191186[] = {TX(10766), Value(0.55), TX(2299), Value(0.8)}; invoke(t191185, NM(1709), SITE(120678), t191186, uint32_t(4)); }); });
(void)({ const Value t191187 = P14_78656; ({ const Value t191188[] = {TX(10767), Value(0.6), TX(2299), Value(0.5)}; invoke(t191187, NM(1709), SITE(120679), t191188, uint32_t(4)); }); });
(void)({ const Value t191189 = P14_78656; ({ const Value t191190[] = {TX(10768), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.05)})})}; invoke(t191189, NM(1710), SITE(120680), t191190, uint32_t(4)); }); });
(void)({ const Value t191191 = P14_78656; ({ const Value t191192[] = {TX(10769), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t191191, NM(1710), SITE(120681), t191192, uint32_t(4)); }); });
Value G14_78658 = ({ const Value t191193[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3400, undefined, t191193, uint32_t(1)); });
(void)({ const Value t191194 = P14_78656; ({ const Value t191195[] = {G14_78658, TX(1408)}; invoke(t191194, NM(154), SITE(120682), t191195, uint32_t(2)); }); });
{ double y_78659 = 54.0;
for (; (y_78659 < 70.0); (void)(y_78659 = (y_78659 + 2.0))) {
(void)({ const Value t191197 = P14_78656; ({ const Value t191198[] = {glue({TX(10770), Value(y_78659), TX(2296), Value((((y_78659 < 57.0) || (y_78659 > 67.0)) ? 69.0 : 71.6)), TX(25), Value(y_78659)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t191197, NM(1709), SITE(120683), t191198, uint32_t(4)); }); });
} }
(void)({ const Value t191199[] = {P14_78656, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3410, undefined, t191199, uint32_t(4)); });
(void)({ const Value t191200[] = {P14_78656, Value(61.4), Value(61.4), Value(7.5), TX(166)}; call(G.glassRound_3410, undefined, t191200, uint32_t(5)); });
(void)({ const Value t191201 = P14_78656; ({ const Value t191202[] = {({ const Value t191203[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3402, undefined, t191203, uint32_t(5)); }), TX(1407)}; invoke(t191201, NM(169), SITE(120684), t191202, uint32_t(2)); }); });
(void)({ const Value t191204 = P14_78656; ({ const Value t191205[] = {({ const Value t191206[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3402, undefined, t191206, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191204, NM(1710), SITE(120685), t191205, uint32_t(4)); }); });
(void)({ const Value t191207 = P14_78656; ({ const Value t191208[] = {({ const Value t191209[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3402, undefined, t191209, uint32_t(5)); }), TX(1408)}; invoke(t191207, NM(169), SITE(120686), t191208, uint32_t(2)); }); });
for (Walk t191210(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t191210.next();) { Value x_78660 = t191210.now();
(void)({ const Value t191211 = P14_78656; ({ const Value t191212[] = {glue({TX(2295), x_78660, TX(10771), x_78660, TX(10772)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t191211, NM(1709), SITE(120687), t191212, uint32_t(4)); }); });
}
(void)({ const Value t191213 = P14_78656; ({ const Value t191214[] = {TX(10773), Value(1.0), TX(2299), Value(0.95)}; invoke(t191213, NM(156), SITE(120688), t191214, uint32_t(4)); }); });
(void)({ const Value t191215 = P14_78656; ({ const Value t191216[] = {({ const Value t191217[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3400, undefined, t191217, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1430), Value(0.0)}), listed({Value(0.75), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191215, NM(192), SITE(120689), t191216, uint32_t(4)); }); });
(void)({ const Value t191218 = P14_78656; ({ const Value t191219[] = {TX(10774), TX(1408)}; invoke(t191218, NM(154), SITE(120690), t191219, uint32_t(2)); }); });
(void)({ const Value t191220 = P14_78656; ({ const Value t191221[] = {TX(10775), TX(1408)}; invoke(t191220, NM(169), SITE(120691), t191221, uint32_t(2)); }); });
(void)({ const Value t191222 = P14_78656; ({ const Value t191223[] = {({ const Value t191224[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3402, undefined, t191224, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t191222, NM(169), SITE(120692), t191223, uint32_t(3)); }); });
(void)({ const Value t191225 = P14_78656; ({ const Value t191226[] = {TX(1711), ({ const Value t191227[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3402, undefined, t191227, uint32_t(5)); })}; invoke(t191225, NM(217), SITE(120693), t191226, uint32_t(2)); }); });
for (Walk t191228(listed({Value(57.0), Value(60.4), Value(63.8)})); t191228.next();) { Value x_78661 = t191228.now();
(void)({ const Value t191229 = P14_78656; ({ const Value t191230[] = {glue({TX(2295), x_78661, TX(10776), x_78661, TX(10777)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t191229, NM(1709), SITE(120694), t191230, uint32_t(4)); }); });
}
(void)({ const Value t191231 = P14_78656; ({ const Value t191232[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t191231, NM(542), SITE(120695), t191232, uint32_t(4)); }); });
(void)({ const Value t191233 = P14_78656; ({ const Value t191234[] = {TX(10778), Value(0.5), TX(2299), Value(0.55)}; invoke(t191233, NM(156), SITE(120696), t191234, uint32_t(4)); }); });
(void)({ const Value t191235 = P14_78656; ({ const Value t191236[] = {({ const Value t191237[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3402, undefined, t191237, uint32_t(5)); }), TX(1408)}; invoke(t191235, NM(169), SITE(120697), t191236, uint32_t(2)); }); });
(void)({ const Value t191238 = P14_78656; ({ const Value t191239[] = {({ const Value t191240[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3402, undefined, t191240, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t191238, NM(169), SITE(120698), t191239, uint32_t(2)); }); });
{ double x_78662 = 56.4;
for (; (x_78662 < 69.0); (void)(x_78662 = (x_78662 + 1.8))) {
(void)({ const Value t191242 = P14_78656; ({ const Value t191243[] = {glue({TX(2295), Value(x_78662), TX(10779), Value(x_78662), TX(10780)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t191242, NM(1709), SITE(120699), t191243, uint32_t(4)); }); });
} }
for (Walk t191244(listed({Value(28.0), Value(30.4), Value(32.8)})); t191244.next();) { Value y_78663 = t191244.now();
(void)({ const Value t191245 = P14_78656; ({ const Value t191246[] = {glue({TX(10781), y_78663, TX(9106), y_78663}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t191245, NM(1709), SITE(120700), t191246, uint32_t(4)); }); });
}
(void)({ const Value t191247 = P14_78656; ({ const Value t191248[] = {({ const Value t191249[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3402, undefined, t191249, uint32_t(5)); }), TX(1408)}; invoke(t191247, NM(154), SITE(120701), t191248, uint32_t(2)); }); });
(void)({ const Value t191250 = P14_78656; ({ const Value t191251[] = {({ const Value t191252[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3402, undefined, t191252, uint32_t(5)); }), TX(1408)}; invoke(t191250, NM(154), SITE(120702), t191251, uint32_t(2)); }); });
for (Walk t191253(listed({Value((-7.6)), Value(7.6)})); t191253.next();) { Value x_78664 = t191253.now();
(void)({ const Value t191254 = P14_78656; ({ const Value t191255[] = {glue({TX(2295), x_78664, TX(10782), x_78664, TX(10783)}), Value(0.7), TX(1430), Value(0.9)}; invoke(t191254, NM(156), SITE(120703), t191255, uint32_t(4)); }); });
}
(void)({ const Value t191256 = P14_78656; ({ const Value t191257[] = {({ const Value t191258[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3400, undefined, t191258, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.55), TX(1430), Value(0.0)}), listed({Value(0.9), TX(1339), Value(0.32)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t191256, NM(192), SITE(120704), t191257, uint32_t(4)); }); });
(void)({ const Value t191259 = P14_78656; ({ const Value t191260[] = {({ const Value t191261[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3402, undefined, t191261, uint32_t(5)); }), TX(1408)}; invoke(t191259, NM(154), SITE(120705), t191260, uint32_t(2)); }); });
for (Walk t191262(listed({Value((-7.6)), Value(7.6)})); t191262.next();) { Value x_78665 = t191262.now();
(void)({ const Value t191263 = P14_78656; ({ const Value t191264[] = {glue({TX(2295), x_78665, TX(10782), x_78665, TX(10783)}), Value(0.7), TX(1400), Value(1.0)}; invoke(t191263, NM(156), SITE(120706), t191264, uint32_t(4)); }); });
}
return undefined;
}
// draw 114626
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78734 = c[0]; 

for (Walk t192145(listed({Value(14.0), Value(166.0), Value(270.0)})); t192145.next();) { Value a2_78745 = t192145.now();
(void)f13361(a2_78745, undefined, P14_78734);
}
(void)({ const Value t192146[] = {P14_78734, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3413, undefined, t192146, uint32_t(5)); });
(void)({ const Value t192147 = P14_78734; ({ const Value t192148[] = {({ const Value t192149[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3403, undefined, t192149, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t192147, NM(156), SITE(121034), t192148, uint32_t(4)); }); });
(void)({ const Value t192150 = P14_78734; ({ const Value t192151[] = {({ const Value t192152[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192152, uint32_t(3)); }), TX(1407)}; invoke(t192150, NM(154), SITE(121035), t192151, uint32_t(2)); }); });
(void)({ const Value t192153 = P14_78734; ({ const Value t192154[] = {({ const Value t192155[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192155, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t192153, NM(192), SITE(121036), t192154, uint32_t(4)); }); });
(void)({ const Value t192156 = P14_78734; ({ const Value t192157[] = {({ const Value t192158[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192158, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t192156, NM(156), SITE(121037), t192157, uint32_t(4)); }); });
(void)({ const Value t192159 = P14_78734; ({ const Value t192160[] = {({ const Value t192161[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t192161, uint32_t(3)); }), TX(1408)}; invoke(t192159, NM(154), SITE(121038), t192160, uint32_t(2)); }); });
(void)({ const Value t192162 = P14_78734; ({ const Value t192163[] = {({ const Value t192164[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3403, undefined, t192164, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t192162, NM(154), SITE(121039), t192163, uint32_t(2)); }); });
return undefined;
}
// front 117607
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79523 = c[0]; 
(void)({ const Value t197325 = P14_79523; ({ const Value t197326[] = {({ const Value t197327[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3321, undefined, t197327, uint32_t(4)); }), TX(1408)}; invoke(t197325, NM(154), SITE(123033), t197326, uint32_t(2)); }); });
(void)({ const Value t197328 = P14_79523; ({ const Value t197329[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t197328, NM(513), SITE(123034), t197329, uint32_t(3)); }); });
(void)({ const Value t197330[] = {P14_79523, ({ const Value t197331[] = {G.E47f_3453}; call(G.half2_3316, undefined, t197331, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3323, undefined, t197330, uint32_t(6)); });
(void)({ const Value t197332 = P14_79523; ({ const Value t197333[] = {({ const Value t197334[] = {TX(11991)}; call(G.half2_3316, undefined, t197334, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t197332, NM(192), SITE(123035), t197333, uint32_t(4)); }); });
(void)({ const Value t197335[] = {P14_79523, ({ const Value t197336[] = {TX(11992)}; call(G.half2_3316, undefined, t197336, uint32_t(1)); }), ({ const Value t197337[] = {TX(11993)}; call(G.half2_3316, undefined, t197337, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3325, undefined, t197335, uint32_t(5)); });
(void)({ const Value t197338 = P14_79523; ({ const Value t197339[] = {({ const Value t197340[] = {TX(11994)}; call(G.run4_3319, undefined, t197340, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t197338, NM(1709), SITE(123036), t197339, uint32_t(4)); }); });
(void)({ const Value t197341 = P14_79523; ({ const Value t197342[] = {({ const Value t197343[] = {TX(11995)}; call(G.shut_3318, undefined, t197343, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t197341, NM(169), SITE(123037), t197342, uint32_t(3)); }); });
(void)({ const Value t197344 = P14_79523; ({ const Value t197345[] = {({ const Value t197346[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t197346, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t197344, NM(154), SITE(123038), t197345, uint32_t(3)); }); });
(void)({ const Value t197347 = P14_79523; ({ const Value t197348[] = {({ const Value t197349[] = {TX(11996)}; call(G.run4_3319, undefined, t197349, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197347, NM(156), SITE(123039), t197348, uint32_t(4)); }); });
(void)({ const Value t197350 = P14_79523; ({ const Value t197351[] = {({ const Value t197352[] = {TX(11997)}; call(G.run4_3319, undefined, t197352, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197350, NM(156), SITE(123040), t197351, uint32_t(4)); }); });
(void)({ const Value t197353 = P14_79523; ({ const Value t197354[] = {({ const Value t197355[] = {TX(11998)}; call(G.half2_3316, undefined, t197355, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.42)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t197353, NM(192), SITE(123041), t197354, uint32_t(4)); }); });
(void)({ const Value t197356 = P14_79523; ({ const Value t197357[] = {({ const Value t197358[] = {TX(11999)}; call(G.run4_3319, undefined, t197358, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t197356, NM(1709), SITE(123042), t197357, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_79523; ({ const Value t197360[] = {({ const Value t197361[] = {TX(12000)}; call(G.shut_3318, undefined, t197361, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t197359, NM(1710), SITE(123043), t197360, uint32_t(4)); }); });
if (truthy(({ const Value t197362[] = {P14_79523}; call(G.LIT4_3331, undefined, t197362, uint32_t(1)); }))) {
{
(void)({ const Value t197363 = P14_79523; ({ const Value t197364[] = {({ const Value t197365[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box5_3321, undefined, t197365, uint32_t(5)); }), TX(1408)}; invoke(t197363, NM(169), SITE(123044), t197364, uint32_t(2)); }); });
(void)({ const Value t197366 = P14_79523; ({ const Value t197367[] = {({ const Value t197368[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box5_3321, undefined, t197368, uint32_t(5)); }), TX(1430)}; invoke(t197366, NM(169), SITE(123045), t197367, uint32_t(2)); }); });
(void)({ const Value t197369 = P14_79523; ({ const Value t197370[] = {TX(166), ({ const Value t197371[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3320, undefined, t197371, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197369, NM(217), SITE(123046), t197370, uint32_t(3)); }); });
(void)({ const Value t197372 = P14_79523; ({ const Value t197373[] = {({ const Value t197374[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3320, undefined, t197374, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.9)}; invoke(t197372, NM(1709), SITE(123047), t197373, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t197375 = P14_79523; ({ const Value t197376[] = {({ const Value t197377[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197377, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197375, NM(1710), SITE(123048), t197376, uint32_t(4)); }); });
(void)({ const Value t197378 = P14_79523; ({ const Value t197379[] = {({ const Value t197380[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197380, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197378, NM(1709), SITE(123049), t197379, uint32_t(4)); }); });
}
}
(void)({ const Value t197381 = P14_79523; ({ const Value t197382[] = {({ const Value t197383[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3320, undefined, t197383, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t197381, NM(169), SITE(123050), t197382, uint32_t(3)); }); });
(void)({ const Value t197384 = P14_79523; ({ const Value t197385[] = {TX(1711), TX(12001), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t197384, NM(217), SITE(123051), t197385, uint32_t(3)); }); });
(void)({ const Value t197386 = P14_79523; ({ const Value t197387[] = {TX(8011), TX(12002), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t197386, NM(217), SITE(123052), t197387, uint32_t(3)); }); });
(void)({ const Value t197388 = P14_79523; ({ const Value t197389[] = {TX(12003), Value(0.4), TX(1551), Value(0.25)}; invoke(t197388, NM(1709), SITE(123053), t197389, uint32_t(4)); }); });
(void)({ const Value t197390 = P14_79523; ({ const Value t197391[] = {({ const Value t197392[] = {TX(12004)}; call(G.half2_3316, undefined, t197392, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1407)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t197390, NM(192), SITE(123054), t197391, uint32_t(4)); }); });
(void)({ const Value t197393 = P14_79523; ({ const Value t197394[] = {({ const Value t197395[] = {TX(12005)}; call(G.half2_3316, undefined, t197395, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197393, NM(192), SITE(123055), t197394, uint32_t(4)); }); });
(void)({ const Value t197396 = P14_79523; ({ const Value t197397[] = {({ const Value t197398[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box5_3321, undefined, t197398, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197396, NM(169), SITE(123056), t197397, uint32_t(2)); }); });
for (Walk t197399(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t197399.next();) { Value y_79524 = t197399.now();
(void)({ const Value t197400 = P14_79523; ({ const Value t197401[] = {glue({TX(12006), y_79524, TX(9448)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t197400, NM(1709), SITE(123057), t197401, uint32_t(4)); }); });
}
(void)({ const Value t197402 = P14_79523; ({ const Value t197403[] = {({ const Value t197404[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3320, undefined, t197404, uint32_t(3)); }), TX(1408)}; invoke(t197402, NM(169), SITE(123058), t197403, uint32_t(2)); }); });
(void)({ const Value t197405 = P14_79523; ({ const Value t197406[] = {({ const Value t197407[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197407, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197405, NM(169), SITE(123059), t197406, uint32_t(2)); }); });
(void)({ const Value t197408 = P14_79523; ({ const Value t197409[] = {({ const Value t197410[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197410, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197408, NM(1710), SITE(123060), t197409, uint32_t(4)); }); });
(void)({ const Value t197411 = P14_79523; ({ const Value t197412[] = {({ const Value t197413[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197413, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.8)}; invoke(t197411, NM(1709), SITE(123061), t197412, uint32_t(4)); }); });
(void)({ const Value t197414 = P14_79523; ({ const Value t197415[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t197414, NM(542), SITE(123062), t197415, uint32_t(4)); }); });
(void)({ const Value t197416 = P14_79523; ({ const Value t197417[] = {({ const Value t197418[] = {TX(12007)}; call(G.half2_3316, undefined, t197418, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t197416, NM(192), SITE(123063), t197417, uint32_t(4)); }); });
(void)({ const Value t197419 = P14_79523; ({ const Value t197420[] = {({ const Value t197421[] = {TX(12008)}; call(G.arch_3317, undefined, t197421, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t197419, NM(156), SITE(123064), t197420, uint32_t(4)); }); });
(void)({ const Value t197422 = P14_79523; ({ const Value t197423[] = {({ const Value t197424[] = {TX(12009)}; call(G.run4_3319, undefined, t197424, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197422, NM(1709), SITE(123065), t197423, uint32_t(4)); }); });
return undefined;
}
// rear 118270
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79649 = c[0]; 
(void)({ const Value t198678 = P14_79649; ({ const Value t198679[] = {({ const Value t198680[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box5_3321, undefined, t198680, uint32_t(4)); }), TX(1408)}; invoke(t198678, NM(154), SITE(123488), t198679, uint32_t(2)); }); });
(void)({ const Value t198681 = P14_79649; ({ const Value t198682[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t198681, NM(513), SITE(123489), t198682, uint32_t(3)); }); });
(void)({ const Value t198683[] = {P14_79649, ({ const Value t198684[] = {G.E52r_3466}; call(G.half2_3316, undefined, t198684, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3323, undefined, t198683, uint32_t(6)); });
Value V3_79650 = ({ const Value t198685[] = {TX(12237)}; call(G.half2_3316, undefined, t198685, uint32_t(1)); });
(void)({ const Value t198686 = P14_79649; ({ const Value t198687[] = {V3_79650, TX(1408)}; invoke(t198686, NM(154), SITE(123490), t198687, uint32_t(2)); }); });
(void)({ const Value t198688 = P14_79649; ({ const Value t198689[] = {({ const Value t198690[] = {TX(12238)}; call(G.half2_3316, undefined, t198690, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t198688, NM(192), SITE(123491), t198689, uint32_t(4)); }); });
(void)({ const Value t198691 = P14_79649; ({ const Value t198692[] = {({ const Value t198693[] = {TX(12239)}; call(G.half2_3316, undefined, t198693, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198691, NM(154), SITE(123492), t198692, uint32_t(2)); }); });
for (Walk t198694(listed({Value(92.8), Value(93.8)})); t198694.next();) { Value y_79655 = t198694.now();
(void)({ const Value t198695 = P14_79649; ({ const Value t198696[] = {glue({TX(12240), y_79655, TX(12241)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198695, NM(156), SITE(123493), t198696, uint32_t(4)); }); });
}
(void)({ const Value t198697 = P14_79649; ({ const Value t198698[] = {({ const Value t198699[] = {TX(12242)}; call(G.shut_3318, undefined, t198699, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198697, NM(1710), SITE(123494), t198698, uint32_t(4)); }); });
(void)({ const Value t198700 = P14_79649; ({ const Value t198701[] = {({ const Value t198702[] = {TX(12243)}; call(G.run4_3319, undefined, t198702, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198700, NM(1709), SITE(123495), t198701, uint32_t(4)); }); });
(void)({ const Value t198703 = P14_79649; ({ const Value t198704[] = {({ const Value t198705[] = {TX(12244)}; call(G.half2_3316, undefined, t198705, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1339), Value(0.45)}), listed({Value(0.45), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t198703, NM(192), SITE(123496), t198704, uint32_t(4)); }); });
for (Walk t198706(listed({Value(1.0)})); t198706.next();) { Value k_79656 = t198706.now();
{
Value d_79657 = ({ const Value t198707[] = {TX(12245)}; call(G.shut_3318, undefined, t198707, uint32_t(1)); });
(void)({ const Value t198708 = P14_79649; ({ const Value t198709[] = {d_79657}; invoke(t198708, NM(169), SITE(123497), t198709, uint32_t(1)); }); });
(void)({ const Value t198710 = P14_79649; ({ const Value t198711[] = {d_79657, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198710, NM(1710), SITE(123498), t198711, uint32_t(4)); }); });
(void)({ const Value t198712 = P14_79649; ({ const Value t198713[] = {d_79657, Value(0.35), TX(2299), Value(0.6)}; invoke(t198712, NM(1709), SITE(123499), t198713, uint32_t(4)); }); });
(void)({ k_79656; undefined; });
}
}
(void)({ const Value t198714 = P14_79649; ({ const Value t198715[] = {({ const Value t198716[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198716, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198714, NM(154), SITE(123500), t198715, uint32_t(2)); }); });
for (Walk t198717(listed({Value(88.0), Value(89.4), Value(90.8)})); t198717.next();) { Value y_79658 = t198717.now();
(void)({ const Value t198718 = P14_79649; ({ const Value t198719[] = {glue({TX(12246), y_79658, TX(12247)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t198718, NM(156), SITE(123501), t198719, uint32_t(4)); }); });
}
Value K_79651 = ({ const Value t198720[] = {TX(12248)}; call(G.shut_3318, undefined, t198720, uint32_t(1)); });
(void)({ const Value t198721 = P14_79649; ({ const Value t198722[] = {K_79651, TX(1408)}; invoke(t198721, NM(169), SITE(123502), t198722, uint32_t(2)); }); });
{ double i_79659 = 1.0;
for (; (i_79659 < 6.0); (i_79659 = (i_79659 + 1.0))) {
(void)({ const Value t198724 = P14_79649; ({ const Value t198725[] = {glue({TX(2295), Value(((85.0 - (i_79659 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_79659 * 1.5))), TX(2296), Value((60.0 - (i_79659 * 0.5))), TX(25), Value((85.6 + (i_79659 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t198724, NM(1709), SITE(123503), t198725, uint32_t(4)); }); });
} }
(void)({ const Value t198726 = P14_79649; ({ const Value t198727[] = {K_79651, Value(0.4), TX(2299), Value(0.6)}; invoke(t198726, NM(1709), SITE(123504), t198727, uint32_t(4)); }); });
(void)({ const Value t198728 = P14_79649; ({ const Value t198729[] = {({ const Value t198730[] = {TX(12249)}; call(G.shut_3318, undefined, t198730, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198728, NM(1710), SITE(123505), t198729, uint32_t(4)); }); });
(void)({ const Value t198731 = P14_79649; ({ const Value t198732[] = {({ const Value t198733[] = {TX(12250)}; call(G.half2_3316, undefined, t198733, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198731, NM(156), SITE(123506), t198732, uint32_t(4)); }); });
Value A3_79652 = ({ const Value t198734[] = {TX(12251)}; call(G.shut_3318, undefined, t198734, uint32_t(1)); });
(void)({ const Value t198735 = P14_79649; ({ const Value t198736[] = {A3_79652, TX(1408)}; invoke(t198735, NM(169), SITE(123507), t198736, uint32_t(2)); }); });
Value B8_79653 = ({ const Value t198737[] = {TX(12252)}; call(G.shut_3318, undefined, t198737, uint32_t(1)); });
(void)({ const Value t198738 = P14_79649; ({ const Value t198739[] = {B8_79653, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t198738, NM(169), SITE(123508), t198739, uint32_t(2)); }); });
(void)({ const Value t198740 = P14_79649; ({ const Value t198741[] = {B8_79653, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198740, NM(1710), SITE(123509), t198741, uint32_t(4)); }); });
{ double y_79660 = 56.0;
for (; (y_79660 < 77.0); (void)(y_79660 = (y_79660 + 1.4))) {
(void)({ const Value t198743 = P14_79649; ({ const Value t198744[] = {glue({TX(12253), Value(y_79660), TX(8438), Value(((y_79660 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198743, NM(1709), SITE(123510), t198744, uint32_t(4)); }); });
} }
(void)({ const Value t198745 = P14_79649; ({ const Value t198746[] = {TX(1711), ({ const Value t198747[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198747, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t198745, NM(217), SITE(123511), t198746, uint32_t(3)); }); });
(void)({ const Value t198748 = P14_79649; ({ const Value t198749[] = {TX(23), ({ const Value t198750[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198750, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t198748, NM(217), SITE(123512), t198749, uint32_t(3)); }); });
(void)({ const Value t198751 = P14_79649; ({ const Value t198752[] = {TX(2329), ({ const Value t198753[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198753, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t198751, NM(217), SITE(123513), t198752, uint32_t(3)); }); });
(void)({ const Value t198754 = P14_79649; ({ const Value t198755[] = {({ const Value t198756[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t198756, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t198754, NM(169), SITE(123514), t198755, uint32_t(2)); }); });
(void)({ const Value t198757 = P14_79649; ({ const Value t198758[] = {({ const Value t198759[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box5_3321, undefined, t198759, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t198757, NM(169), SITE(123515), t198758, uint32_t(2)); }); });
for (Walk t198760(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t198760.next();) { const Value t198761 = listOf(t198760.now()); Value x_79661 = element(t198761, 0.0); Value w_79662 = element(t198761, 1.0);
{
(void)({ const Value t198762 = P14_79649; ({ const Value t198763[] = {({ const Value t198764[] = {x_79661, Value(62.2), w_79662, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198764, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198762, NM(1709), SITE(123516), t198763, uint32_t(4)); }); });
(void)({ const Value t198765 = P14_79649; ({ const Value t198766[] = {({ const Value t198767[] = {x_79661, Value(62.2), w_79662, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198767, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.7), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t198765, NM(1710), SITE(123517), t198766, uint32_t(4)); }); });
{ double q2_79663 = 1.0;
for (; (q2_79663 < 5.0); (q2_79663 = (q2_79663 + 1.0))) {
(void)({ const Value t198769 = P14_79649; ({ const Value t198770[] = {glue({TX(2295), add(x_79661, Value(((q2_79663 * num(w_79662)) / 5.0))), TX(12254)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198769, NM(1709), SITE(123518), t198770, uint32_t(4)); }); });
} }
}
}
Value C3_79654 = ({ const Value t198771[] = {TX(12255)}; call(G.half2_3316, undefined, t198771, uint32_t(1)); });
(void)({ const Value t198772 = P14_79649; ({ const Value t198773[] = {C3_79654, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.7), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t198772, NM(192), SITE(123519), t198773, uint32_t(4)); }); });
(void)({ const Value t198774 = P14_79649; ({ const Value t198775[] = {C3_79654, Value(0.45), TX(2299), Value(0.7)}; invoke(t198774, NM(156), SITE(123520), t198775, uint32_t(4)); }); });
(void)({ const Value t198776 = P14_79649; ({ const Value t198777[] = {({ const Value t198778[] = {TX(12256)}; call(G.shut_3318, undefined, t198778, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.6), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t198776, NM(1710), SITE(123521), t198777, uint32_t(4)); }); });
(void)({ const Value t198779 = P14_79649; ({ const Value t198780[] = {({ const Value t198781[] = {TX(12257)}; call(G.shut_3318, undefined, t198781, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198779, NM(1710), SITE(123522), t198780, uint32_t(4)); }); });
(void)({ const Value t198782 = P14_79649; ({ const Value t198783[] = {({ const Value t198784[] = {TX(12258)}; call(G.run4_3319, undefined, t198784, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t198782, NM(1709), SITE(123523), t198783, uint32_t(4)); }); });
(void)({ const Value t198785 = P14_79649; ({ const Value t198786[] = {({ const Value t198787[] = {TX(12259)}; call(G.half2_3316, undefined, t198787, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198785, NM(154), SITE(123524), t198786, uint32_t(2)); }); });
(void)({ const Value t198788 = P14_79649; ({ const Value t198789[] = {({ const Value t198790[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box5_3321, undefined, t198790, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t198788, NM(154), SITE(123525), t198789, uint32_t(2)); }); });
{ double x_79664 = (-18.0);
for (; (x_79664 < 19.0); (void)(x_79664 = (x_79664 + 2.0))) {
(void)({ const Value t198792 = P14_79649; ({ const Value t198793[] = {glue({TX(2295), Value(x_79664), TX(12260)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t198792, NM(156), SITE(123526), t198793, uint32_t(4)); }); });
} }
(void)({ const Value t198794 = P14_79649; ({ const Value t198795[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t198794, NM(542), SITE(123527), t198795, uint32_t(4)); }); });
(void)({ const Value t198796 = P14_79649; ({ const Value t198797[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t198796, NM(709), SITE(123528), t198797, uint32_t(3)); }); });
(void)({ const Value t198798 = P14_79649; ({ const Value t198799[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t198798, NM(709), SITE(123529), t198799, uint32_t(3)); }); });
return undefined;
}
// rear 118469
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79696 = c[0]; 
(void)({ const Value t199076 = P14_79696; ({ const Value t199077[] = {({ const Value t199078[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box5_3321, undefined, t199078, uint32_t(4)); }), TX(1408)}; invoke(t199076, NM(154), SITE(123620), t199077, uint32_t(2)); }); });
(void)({ const Value t199079 = P14_79696; ({ const Value t199080[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t199079, NM(513), SITE(123621), t199080, uint32_t(3)); }); });
(void)({ const Value t199081[] = {P14_79696, ({ const Value t199082[] = {G.E54r_3460}; call(G.half2_3316, undefined, t199082, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3323, undefined, t199081, uint32_t(6)); });
Value T4_79697 = ({ const Value t199083[] = {TX(12307)}; call(G.half2_3316, undefined, t199083, uint32_t(1)); });
(void)({ const Value t199084 = P14_79696; ({ const Value t199085[] = {T4_79697, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199084, NM(154), SITE(123622), t199085, uint32_t(2)); }); });
(void)({ const Value t199086 = P14_79696; ({ const Value t199087[] = {T4_79697, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t199086, NM(192), SITE(123623), t199087, uint32_t(4)); }); });
(void)({ const Value t199088[] = {P14_79696, ({ const Value t199089[] = {TX(12308)}; call(G.half2_3316, undefined, t199089, uint32_t(1)); }), ({ const Value t199090[] = {TX(12309)}; call(G.half2_3316, undefined, t199090, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3325, undefined, t199088, uint32_t(5)); });
for (Walk t199091(listed({Value((-30.0)), Value(30.0)})); t199091.next();) { Value x_79701 = t199091.now();
(void)({ const Value t199092 = P14_79696; ({ const Value t199093[] = {({ const Value t199094[] = {glue({Value((num(x_79701) - 9.0)), TX(12310), Value((num(x_79701) - 8.0)), TX(12311), Value((num(x_79701) - 5.0)), TX(12312), add(x_79701, Value(5.0)), TX(12312), add(x_79701, Value(8.0)), TX(12311), add(x_79701, Value(9.0)), TX(12313)})}; call(G.shut_3318, undefined, t199094, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t199092, NM(169), SITE(123624), t199093, uint32_t(3)); }); });
}
for (Walk t199095(listed({Value(96.0), Value(101.0), Value(106.0)})); t199095.next();) { Value y_79702 = t199095.now();
(void)({ const Value t199096 = P14_79696; ({ const Value t199097[] = {({ const Value t199098[] = {glue({TX(8626), add(y_79702, Value(0.3)), TX(183), Value((66.0 - ((num(y_79702) - 80.0) * 0.74))), TX(25), y_79702})}; call(G.arch_3317, undefined, t199098, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t199096, NM(156), SITE(123625), t199097, uint32_t(4)); }); });
}
Value H5_79698 = ({ const Value t199099[] = {TX(12314)}; call(G.half2_3316, undefined, t199099, uint32_t(1)); });
(void)({ const Value t199100 = P14_79696; ({ const Value t199101[] = {H5_79698, TX(1621)}; invoke(t199100, NM(154), SITE(123626), t199101, uint32_t(2)); }); });
(void)({ const Value t199102 = P14_79696; ({ const Value t199103[] = {({ const Value t199104[] = {TX(12315)}; call(G.half2_3316, undefined, t199104, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1430), Value(0.9)})})}; invoke(t199102, NM(192), SITE(123627), t199103, uint32_t(4)); }); });
(void)({ const Value t199105 = P14_79696; ({ const Value t199106[] = {H5_79698, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t199105, NM(192), SITE(123628), t199106, uint32_t(4)); }); });
Value W6_79699 = ({ const Value t199107[] = {TX(12316)}; call(G.half2_3316, undefined, t199107, uint32_t(1)); });
(void)({ const Value t199108 = P14_79696; ({ const Value t199109[] = {W6_79699}; invoke(t199108, NM(154), SITE(123629), t199109, uint32_t(1)); }); });
(void)({ const Value t199110 = P14_79696; ({ const Value t199111[] = {W6_79699, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.55), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(1.0)})})}; invoke(t199110, NM(192), SITE(123630), t199111, uint32_t(4)); }); });
(void)({ const Value t199112 = P14_79696; ({ const Value t199113[] = {({ const Value t199114[] = {TX(12317)}; call(G.half2_3316, undefined, t199114, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.85)}; invoke(t199112, NM(156), SITE(123631), t199113, uint32_t(4)); }); });
(void)({ const Value t199115 = P14_79696; ({ const Value t199116[] = {({ const Value t199117[] = {TX(12318)}; call(G.arch_3317, undefined, t199117, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t199115, NM(156), SITE(123632), t199116, uint32_t(4)); }); });
Value B8_79700 = ({ const Value t199118[] = {TX(12319)}; call(G.half2_3316, undefined, t199118, uint32_t(1)); });
(void)({ const Value t199119 = P14_79696; ({ const Value t199120[] = {B8_79700, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t199119, NM(154), SITE(123633), t199120, uint32_t(2)); }); });
(void)({ const Value t199121 = P14_79696; ({ const Value t199122[] = {TX(142), ({ const Value t199123[] = {TX(12320)}; call(G.shut_3318, undefined, t199123, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t199121, NM(217), SITE(123634), t199122, uint32_t(3)); }); });
(void)({ const Value t199124 = P14_79696; ({ const Value t199125[] = {TX(142), ({ const Value t199126[] = {TX(12321)}; call(G.shut_3318, undefined, t199126, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t199124, NM(217), SITE(123635), t199125, uint32_t(3)); }); });
(void)({ const Value t199127 = P14_79696; ({ const Value t199128[] = {TX(23), ({ const Value t199129[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199129, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t199127, NM(217), SITE(123636), t199128, uint32_t(3)); }); });
(void)({ const Value t199130 = P14_79696; ({ const Value t199131[] = {TX(1711), ({ const Value t199132[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199132, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t199130, NM(217), SITE(123637), t199131, uint32_t(3)); }); });
(void)({ const Value t199133 = P14_79696; ({ const Value t199134[] = {TX(2329), ({ const Value t199135[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199135, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t199133, NM(217), SITE(123638), t199134, uint32_t(3)); }); });
(void)({ const Value t199136 = P14_79696; ({ const Value t199137[] = {({ const Value t199138[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199138, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t199136, NM(154), SITE(123639), t199137, uint32_t(2)); }); });
(void)({ const Value t199139 = P14_79696; ({ const Value t199140[] = {({ const Value t199141[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199141, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t199139, NM(156), SITE(123640), t199140, uint32_t(4)); }); });
for (Walk t199142(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t199142.next();) { Value x_79703 = t199142.now();
(void)({ const Value t199143 = P14_79696; ({ const Value t199144[] = {glue({TX(2295), x_79703, TX(12322)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t199143, NM(1709), SITE(123641), t199144, uint32_t(4)); }); });
}
for (Walk t199145(listed({Value(71.0), Value(73.8), Value(76.6)})); t199145.next();) { Value y_79704 = t199145.now();
(void)({ const Value t199146 = P14_79696; ({ const Value t199147[] = {glue({TX(12323), y_79704, TX(12189)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t199146, NM(1709), SITE(123642), t199147, uint32_t(4)); }); });
}
(void)({ const Value t199148 = P14_79696; ({ const Value t199149[] = {B8_79700, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1551), Value(0.0)}), listed({Value(0.62), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t199148, NM(192), SITE(123643), t199149, uint32_t(4)); }); });
(void)({ const Value t199150 = P14_79696; ({ const Value t199151[] = {({ const Value t199152[] = {TX(12324)}; call(G.half2_3316, undefined, t199152, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199150, NM(156), SITE(123644), t199151, uint32_t(4)); }); });
(void)({ const Value t199153 = P14_79696; ({ const Value t199154[] = {({ const Value t199155[] = {TX(12325)}; call(G.half2_3316, undefined, t199155, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199153, NM(192), SITE(123645), t199154, uint32_t(4)); }); });
(void)({ const Value t199156 = P14_79696; ({ const Value t199157[] = {({ const Value t199158[] = {TX(12326)}; call(G.arch_3317, undefined, t199158, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199156, NM(156), SITE(123646), t199157, uint32_t(4)); }); });
(void)({ const Value t199159 = P14_79696; ({ const Value t199160[] = {({ const Value t199161[] = {TX(12327)}; call(G.half2_3316, undefined, t199161, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t199159, NM(192), SITE(123647), t199160, uint32_t(4)); }); });
(void)({ const Value t199162 = P14_79696; ({ const Value t199163[] = {({ const Value t199164[] = {TX(12328)}; call(G.half2_3316, undefined, t199164, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t199162, NM(192), SITE(123648), t199163, uint32_t(4)); }); });
(void)({ const Value t199165 = P14_79696; ({ const Value t199166[] = {({ const Value t199167[] = {TX(12329)}; call(G.half2_3316, undefined, t199167, uint32_t(1)); }), TX(1408)}; invoke(t199165, NM(154), SITE(123649), t199166, uint32_t(2)); }); });
(void)({ const Value t199168 = P14_79696; ({ const Value t199169[] = {({ const Value t199170[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box5_3321, undefined, t199170, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t199168, NM(192), SITE(123650), t199169, uint32_t(4)); }); });
(void)({ const Value t199171 = P14_79696; ({ const Value t199172[] = {({ const Value t199173[] = {TX(12330)}; call(G.arch_3317, undefined, t199173, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199171, NM(156), SITE(123651), t199172, uint32_t(4)); }); });
(void)({ const Value t199174 = P14_79696; ({ const Value t199175[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t199174, NM(709), SITE(123652), t199175, uint32_t(4)); }); });
(void)({ const Value t199176 = P14_79696; ({ const Value t199177[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t199176, NM(542), SITE(123653), t199177, uint32_t(4)); }); });
(void)({ const Value t199178 = P14_79696; ({ const Value t199179[] = {({ const Value t199180[] = {TX(12331)}; call(G.run4_3319, undefined, t199180, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199178, NM(1709), SITE(123654), t199179, uint32_t(4)); }); });
return undefined;
}
// function 123628
Value w13970(const Call& c) { (void)c;     const Value t206874 = listOf(c[0]); Value v_82397 = element(t206874, 0.0); Value i_82398 = c[1]; Value a2_82399 = c[2]; 
return Value(equal(({ const Value t206875 = a2_82399; ({ const Value t206876[] = {Value(function(w13971, "", 1, {v_82397}, 2))}; invoke(t206875, NM(475), SITE(129161), t206876, uint32_t(1)); }); }), i_82398));
}
// step 123644
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82417 = c[0]; Value dt_82418 = c[1]; 
Value on13_82419 = ({ const Value t206883[] = {t_82417}; call(G.lit5_3639, undefined, t206883, uint32_t(1)); });
if (truthy(get(self, NM(1313), SITE(129163)))) {
{
(void)({ const Value t206884 = on13_82419; set(self, NM(171), t206884, SITE(129164)); t206884; });
}
} else {
if (truthy(({ const Value t206885 = on13_82419; !truthy(t206885) ? t206885 : Value(!truthy(get(self, NM(171), SITE(129165)))); }))) {
(void)({ const double t206886 = 1.5; set(self, NM(2414), Value(t206886), SITE(129166)); t206886; });
}
}
(void)({ const Value t206887 = on13_82419; set(self, NM(171), t206887, SITE(129167)); t206887; });
if (less(get(self, NM(2414), SITE(129168)), Value(0.0), 1)) {
(void)({ const Value t206888 = self; const Value t206890 = get(t206888, NM(2414), SITE(129169)); const double t206891 = (num(t206890) - num(dt_82418)); set(t206888, NM(2414), Value(t206891), SITE(129170)); t206891; });
}
double sw_82420 = (less(get(self, NM(2414), SITE(129172)), Value(0.3), 1) ? std::sin((num(({ const Value t206892[] = {Value(((1.5 - num(get(self, NM(2414), SITE(129171)))) / 1.2))}; call(G.clamp11_3601, undefined, t206892, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_82421 = ({ const Value t206893 = get(self, NM(1313), SITE(129173)); truthy(t206893) ? t206893 : Value(less(dt_82418, Value(0.3), 1)); });
(void)({ const double t206894 = 0.0; set(self, NM(1313), Value(t206894), SITE(129174)); t206894; });
(void)({ const Value t206895 = self; const Value t206897 = get(t206895, NM(1204), SITE(129175)); const Value t206898 = add(t206897, Value(((std::fabs(num(({ const Value t206899 = get(t_82417, NM(1739), SITE(129176)); truthy(t206899) ? t206899 : Value(0.0); }))) * num(dt_82418)) / 3600.0))); set(t206895, NM(1204), t206898, SITE(129177)); t206898; });
Value v_82422 = get(self, NM(141), SITE(129178));
for (Walk t206900(get(self, NM(190), SITE(129179))); t206900.next();) { Value c2_82425 = t206900.now();
{
if (!truthy(get(c2_82425, NM(141), SITE(129180)))) {
continue;
}
if (truthy(get(c2_82425, NM(1852), SITE(129181)))) {
{
bool wheel5_82426 = (equal(get(c2_82425, NM(107), SITE(129182)), TX(4733)) && equal(get(c2_82425, NM(2427), SITE(129183)), TX(4753)));
Value aim2_82427 = (truthy(({ const Value t206903 = on13_82419; truthy(t206903) ? t206903 : Value(wheel5_82426); })) ? ({ const Value t206901 = c2_82425; ({ const Value t206902[] = {t_82417}; invoke(t206901, NM(141), SITE(129184), t206902, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t206904 = get(c2_82425, NM(2414), SITE(129185)); !truthy(t206904) ? t206904 : Value(sw_82420); }))) {
(void)(aim2_82427 = Value(({ Value t206905 = aim2_82427; Jmax(num(t206905), (sw_82420 * num(get(c2_82425, NM(587), SITE(129186))))); })));
}
(void)(aim2_82427 = Value(({ Value t206906 = aim2_82427; Jmin(num(t206906), (num(get(c2_82425, NM(587), SITE(129187))) * 1.02)); })));
if (truthy(quick2_82421)) {
{
(void)({ const Value t206907 = aim2_82427; set(c2_82425, NM(3123), t206907, SITE(129188)); t206907; });
(void)({ const double t206908 = 0.0; set(c2_82425, NM(951), Value(t206908), SITE(129189)); t206908; });
}
} else {
{
const Value t206911 = listOf(({ const Value t206910 = ({ Value t206909 = G.MOVE2_3616; element(t206909, get(c2_82425, NM(2427), SITE(129190))); }); truthy(t206910) ? t206910 : get(G.MOVE2_3616, NM(387), SITE(129191)); })); Value q2_82428 = element(t206911, 0.0); Value z_82429 = element(t206911, 1.0); double m3_82430 = std::ceil((Jmin(num(dt_82418), 0.1) / 0.008)); double e_82431 = (Jmin(num(dt_82418), 0.1) / m3_82430);
{ double i_82432 = 0.0;
for (; (i_82432 < m3_82430); (i_82432 = (i_82432 + 1.0))) {
{
(void)({ const Value t206913 = c2_82425; const Value t206915 = get(t206913, NM(951), SITE(129192)); const Value t206916 = add(t206915, Value((({ double t206920 = ({ double t206918 = (num(q2_82428) * num(q2_82428)); (t206918 * ({ Value t206917 = aim2_82427; (num(t206917) - num(get(c2_82425, NM(3123), SITE(129193)))); })); }); (t206920 - ({ double t206919 = ((2.0 * num(z_82429)) * num(q2_82428)); (t206919 * num(get(c2_82425, NM(951), SITE(129194)))); })); }) * e_82431))); set(t206913, NM(951), t206916, SITE(129195)); t206916; });
(void)({ const Value t206921 = c2_82425; const Value t206923 = get(t206921, NM(3123), SITE(129196)); const Value t206924 = add(t206923, Value((num(get(c2_82425, NM(951), SITE(129197))) * e_82431))); set(t206921, NM(3123), t206924, SITE(129198)); t206924; });
}
} }
if (!(std::fabs(num(get(c2_82425, NM(3123), SITE(129199)))) < 1000000.0)) {
{
(void)({ const Value t206925 = aim2_82427; set(c2_82425, NM(3123), t206925, SITE(129200)); t206925; });
(void)({ const double t206926 = 0.0; set(c2_82425, NM(951), Value(t206926), SITE(129201)); t206926; });
}
}
}
}
}
} else {
{
Value aim2_82433 = (truthy(on13_82419) ? ({ const Value t206927[] = {({ const Value t206928 = c2_82425; ({ const Value t206929[] = {t_82417, get(self, NM(2072), SITE(129202))}; invoke(t206928, NM(141), SITE(129203), t206929, uint32_t(2)); }); }), element(get(c2_82425, NM(81), SITE(129204)), 0.0), element(get(c2_82425, NM(81), SITE(129205)), 1.0)}; call(G.clamp11_3601, undefined, t206927, uint32_t(3)); }) : ({ const Value t206930 = get(c2_82425, NM(433), SITE(129206)); !t206930.none() ? t206930 : element(get(c2_82425, NM(81), SITE(129207)), 0.0); }));
if (truthy(({ const Value t206931 = get(c2_82425, NM(2414), SITE(129208)); !truthy(t206931) ? t206931 : Value(sw_82420); }))) {
(void)(aim2_82433 = Value(({ Value t206933 = aim2_82433; Jmax(num(t206933), num(({ const Value t206932[] = {element(get(c2_82425, NM(81), SITE(129209)), 0.0), element(get(c2_82425, NM(81), SITE(129210)), 1.0), Value(sw_82420)}; call(G.mix8_3602, undefined, t206932, uint32_t(3)); }))); })));
}
(void)({ const Value t206937 = (truthy(quick2_82421) ? aim2_82433 : ({ Value t206936 = get(c2_82425, NM(3123), SITE(129211)); add(t206936, Value(({ double t206935 = ({ Value t206934 = aim2_82433; (num(t206934) - num(get(c2_82425, NM(3123), SITE(129212)))); }); (t206935 * Jmin(1.0, (num(dt_82418) * num(get(c2_82425, NM(524), SITE(129213)))))); }))); })); set(c2_82425, NM(3123), t206937, SITE(129214)); t206937; });
}
}
}
}
double f3_82423 = (truthy(quick2_82421) ? 1.0 : Jmin(1.0, (num(dt_82418) * 14.0)));
(void)({ const Value t206938 = v_82422; const Value t206940 = get(t206938, NM(28), SITE(129215)); const Value t206941 = add(t206940, Value((({ Value t206943 = ({ const Value t206942 = get(t_82417, NM(28), SITE(129216)); truthy(t206942) ? t206942 : Value(0.0); }); (num(t206943) - num(get(v_82422, NM(28), SITE(129217)))); }) * f3_82423))); set(t206938, NM(28), t206941, SITE(129218)); t206941; });
double s2_82424 = ({ double t206945 = std::fabs(num(({ const Value t206944 = get(t_82417, NM(1739), SITE(129219)); truthy(t206944) ? t206944 : Value(0.0); }))); (t206945 * num(get(G.U_107, NM(107), SITE(129220)))); });
if ((std::fabs((s2_82424 - num(get(v_82422, NM(867), SITE(129221))))) > 0.62)) {
(void)({ const double t206946 = Jround(s2_82424); set(v_82422, NM(867), Value(t206946), SITE(129222)); t206946; });
}
(void)({ const Value t206947 = (equal(get(t_82417, NM(57), SITE(129225)), Value((-1.0))) ? TX(38) : (!truthy(get(t_82417, NM(57), SITE(129224))) ? TX(39) : Value(toStr(get(t_82417, NM(57), SITE(129223)))))); set(v_82422, NM(57), t206947, SITE(129226)); t206947; });
(void)({ const Value t206949 = ({ const Value t206948 = get(t_82417, NM(2439), SITE(129227)); !t206948.none() ? t206948 : Value(20.0); }); set(v_82422, NM(1439), t206949, SITE(129228)); t206949; });
(void)({ const Value t206951 = ({ const Value t206950 = get(t_82417, NM(2179), SITE(129229)); !t206950.none() ? t206950 : Value(20.0); }); set(v_82422, NM(2179), t206951, SITE(129230)); t206951; });
(void)({ const Value t206953 = ({ const Value t206952 = get(t_82417, NM(1803), SITE(129231)); truthy(t206952) ? t206952 : Value(0.0); }); set(v_82422, NM(1803), t206953, SITE(129232)); t206953; });
(void)({ const Value t206957 = ({ const Value t206954[] = {({ const Value t206955 = get(G.KIND10_3615, NM(414), SITE(129233)); ({ const Value t206956[] = {t_82417, get(self, NM(2072), SITE(129234))}; invoke(t206955, NM(141), SITE(129235), t206956, uint32_t(2)); }); })}; call(G.clamp11_3601, undefined, t206954, uint32_t(1)); }); set(v_82422, NM(414), t206957, SITE(129236)); t206957; });
(void)({ const Value t206958 = get(self, NM(1067), SITE(129237)); set(v_82422, NM(1067), t206958, SITE(129238)); t206958; });
(void)({ const Value t206959 = get(self, NM(38), SITE(129239)); set(v_82422, NM(252), t206959, SITE(129240)); t206959; });
(void)({ const double t206960 = (less(get(G.U_107, NM(107), SITE(129241)), Value(1.0), 0) ? 220.0 : 350.0); set(v_82422, NM(2926), Value(t206960), SITE(129242)); t206960; });
(void)({ const Value t206961 = (less(get(t_82417, NM(2256), SITE(129245)), Value(0.0), 1) ? get(t_82417, NM(2256), SITE(129243)) : Value((num(get(self, NM(1067), SITE(129244))) * 0.985))); set(v_82422, NM(1908), t206961, SITE(129246)); t206961; });
return undefined;
}
// function 125738
Value w14157(const Call& c) { (void)c;     Value c2_83153 = c[0]; 
return get(c2_83153, NM(513), SITE(130910));
}
// hub 126113
Value w14228(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_3726;
}
// jack 126115
Value w14230(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_3728;
}
// pegboard 126124
Value w14239(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_3749;
}
// spanner 126688
Value w14312(const Call& c) { (void)c;     Value p_83479 = c[0]; Value L2_83480 = c[1]; Value t210455 = c[2]; if (t210455.undef()) t210455 = TX(3757); Value c2_83481 = t210455; 
(void)({ const Value t210456 = p_83479; ({ const Value t210457[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L2_83480) - 0.02))})}), c2_83481, Value(0.016)}; invoke(t210456, NM(156), SITE(131358), t210457, uint32_t(3)); }); });
(void)({ const Value t210458 = p_83479; ({ const Value t210459[] = {Value(0.0), Value((num(L2_83480) - 0.012)), Value(0.02), Value(0.0), c2_83481, Value(0.012)}; invoke(t210458, NM(80), SITE(131359), t210459, uint32_t(6)); }); });
(void)({ const Value t210460 = p_83479; ({ const Value t210461[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_83481, Value(0.013)}; invoke(t210460, NM(146), SITE(131360), t210461, uint32_t(7)); }); });
return undefined;
}
// function 127170
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83655 = c[0]; 
return ({ const Value t211014[] = {p2_83655}; call(G.gearbox_3735, undefined, t211014, uint32_t(1)); });
}
// clap 127848
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value o_83976 = c[0]; Value u_83977 = c[1]; 
(void)({ const Value t211612[] = {o_83976, Value(G.STAND2_3835), Value((-2.0)), Value((-6.0)), TX(13239), TX(13239)}; call(G.pose2_3851, undefined, t211612, uint32_t(6)); });
double s2_83978 = (std::fabs(std::sin(((num(u_83977) * G.TAU60_3810) * 1.9))) * 0.1);
(void)({ const Value t211613 = o_83976; const Value t211614 = Value(10.0); const Value t211615 = element(t211613, t211614); const Value t211616 = add(t211615, Value(s2_83978)); put(t211613, t211614, t211616); t211616; });
(void)({ const Value t211617 = o_83976; const Value t211618 = Value(12.0); const Value t211619 = element(t211617, t211618); const double t211620 = (num(t211619) - s2_83978); put(t211617, t211618, Value(t211620)); t211620; });
return undefined;
}
// function 131581
Value w14716(const Call& c) { (void)c;     Value c2_85719 = c[0]; 
return Value(equal(get(get(c2_85719, NM(1175), SITE(136779)), NM(3290), SITE(136780)), Value(12.0)));
}
// here 132357
Value w14822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217696 = ({ const Value t217695 = ({ const Value t217694 = self; invoke(t217694, NM(3344), SITE(137605), nullptr, uint32_t(0)); }); !truthy(t217695) ? t217695 : Value(equal(get(self, NM(988), SITE(137606)), TX(15))); }); !truthy(t217696) ? t217696 : Value(less(get(self, NM(3331), SITE(137607)), Value(0.0), 1)); });
}
// function 132664
Value w14839(const Call& c) { (void)c;     Value p_86004 = c[0]; 
return Value(!equal(get(p_86004, NM(3361), SITE(137912)), Value(2.0)));
}
// up3 133300
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value x_86269 = c[0]; Value a2_86270 = c[1]; Value b_86271 = c[2]; 
Value t_86272 = ({ const Value t219122[] = {Value(({ double t219123 = (num(x_86269) - num(a2_86270)); (t219123 / (num(b_86271) - num(a2_86270))); }))}; call(G.lim3_3980, undefined, t219122, uint32_t(1)); });
return Value(({ double t219124 = (num(t_86272) * num(t_86272)); (t219124 * (3.0 - (2.0 * num(t_86272)))); }));
}
// function 133328
Value w14938(const Call& c) { (void)c;     Value e_86299 = c[0]; 
return Value((({ Value t219274 = ({ const Value t219270 = get(e_86299, NM(1582), SITE(139041)); truthy(t219270) ? t219270 : ({ const Value t219268 = e_86299; ({ const Value t219269[] = {TX(44)}; invoke(t219268, NM(6), SITE(139042), t219269, uint32_t(1)); }); }); }); (num(t219274) * num(({ Value t219273 = ({ Value t219272 = ({ Value t219271 = get(e_86299, NM(3417), SITE(139043)); add(t219271, get(e_86299, NM(3416), SITE(139044))); }); add(t219272, Value((0.3 * num(get(e_86299, NM(223), SITE(139045)))))); }); add(t219273, Value((0.3 * num(get(e_86299, NM(292), SITE(139046)))))); }))); }) * 0.35));
}
// function 133362
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_86332 = c[0]; 
return Value((({ double t219547 = ({ Value t219544 = ({ const Value t219541[] = {e_86332, TX(1766)}; call(G.at9_3983, undefined, t219541, uint32_t(2)); }); (num(t219544) * num(({ const Value t219542 = e_86332; ({ const Value t219543[] = {Value((-1.0)), Value(4.0)}; invoke(t219542, NM(350), SITE(139177), t219543, uint32_t(2)); }); }))); }); (t219547 * num(({ const Value t219545 = e_86332; ({ const Value t219546[] = {Value(100.0), Value(200.0)}; invoke(t219545, NM(368), SITE(139178), t219546, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133405
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value e_86371 = c[0]; 
return Value(({ double t219795 = ({ double t219792 = ({ Value t219790 = ({ const Value t219788[] = {e_86371, TX(13520), TX(1760), TX(7226), TX(13521), TX(13527)}; call(G.at9_3983, undefined, t219788, uint32_t(6)); }); (num(t219790) * (truthy(({ const Value t219789 = get(e_86371, NM(1290), SITE(139294)); truthy(t219789) ? t219789 : Value(less(get(e_86371, NM(69), SITE(139295)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t219792 * num(({ Value t219791 = get(e_86371, NM(292), SITE(139296)); add(t219791, Value((0.9 * num(get(e_86371, NM(3417), SITE(139297)))))); }))); }); (t219795 * num((equal(get(e_86371, NM(348), SITE(139299)), TX(13521)) ? Value(1.0) : ({ const Value t219793 = e_86371; ({ const Value t219794[] = {Value(270.0), Value(95.0)}; invoke(t219793, NM(368), SITE(139298), t219794, uint32_t(2)); }); })))); }));
}
// function 133435
Value w15037(const Call& c) { (void)c;     Value e_86398 = c[0]; 
return Value(({ double t219968 = ({ double t219967 = ({ Value t219964 = ({ const Value t219960 = e_86398; ({ const Value t219961[] = {TX(13183), TX(168)}; invoke(t219960, NM(6), SITE(139384), t219961, uint32_t(2)); }); }); (num(t219964) * num(({ const Value t219962 = e_86398; ({ const Value t219963[] = {Value(0.0), Value(5.0)}; invoke(t219962, NM(350), SITE(139385), t219963, uint32_t(2)); }); }))); }); (t219967 * num(add(({ const Value t219965 = e_86398; ({ const Value t219966[] = {Value(262.0), Value(335.0)}; invoke(t219965, NM(368), SITE(139386), t219966, uint32_t(2)); }); }), Value(0.1)))); }); (t219968 * (truthy(get(e_86398, NM(3418), SITE(139387))) ? 1.2 : 0.6)); }));
}
// function 133471
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value e_86432 = c[0]; 
return Value((({ double t220285 = ({ Value t220283 = ({ const Value t220281[] = {e_86432, TX(138), TX(13534), TX(97), TX(105), TX(168), TX(1729), TX(1763), TX(13552), TX(13542), TX(13541)}; call(G.at9_3983, undefined, t220281, uint32_t(11)); }); (num(t220283) * num(({ const Value t220282[] = {e_86432, Value(14.5), Value(20.5)}; call(G.hours_3984, undefined, t220282, uint32_t(3)); }))); }); (t220285 * num(({ const Value t220284[] = {e_86432}; call(G.mild_3987, undefined, t220284, uint32_t(1)); }))); }) * 0.22));
}
// function 133702
Value w15236(const Call& c) { (void)c;     Value e_86605 = c[0]; 
return Value((({ Value t221227 = ({ const Value t221223 = e_86605; ({ const Value t221224[] = {TX(97), TX(168), TX(1708)}; invoke(t221223, NM(6), SITE(140008), t221224, uint32_t(3)); }); }); (num(t221227) * num(({ const Value t221225 = e_86605; ({ const Value t221226[] = {Value((-2.0)), Value(3.0)}; invoke(t221225, NM(350), SITE(140009), t221226, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133989
Value w15320(const Call& c) { (void)c;     Value k_86773 = c[0]; 
return ({ const Value t222119 = k_86773; ({ const Value t222120[] = {regex(TX(13565), ""), TX(26)}; invoke(t222119, NM(1497), SITE(140668), t222120, uint32_t(2)); }); });
}
// add9 135208
Value f15457(Value from3_87298, double len_87299, Value k2_87300, double tau_87301, double rise_87302, Value R3_87290, double n3_87291, Value G14_87292) { 
double q2_87303 = std::exp(((-1.0) / (num(R3_87290) * tau_87301)));
Value v_87304 = k2_87300;
{ double i_87305 = std::ceil((num(from3_87298) * num(R3_87290))); double j_87306 = 0.0; double m3_87307 = Jmin(n3_87291, (i_87305 + len_87299));
for (; (i_87305 < m3_87307); (i_87305 = (i_87305 + 1.0)), (j_87306 = (j_87306 + 1.0))) {
{
(void)({ const Value t224121 = G14_87292; const Value t224122 = Value(i_87305); const Value t224123 = element(t224121, t224122); const Value t224124 = add(t224123, ((j_87306 < rise_87302) ? Value((({ Value t224125 = v_87304; (num(t224125) * j_87306); }) / rise_87302)) : v_87304)); put(t224121, t224122, t224124); t224124; });
(void)(v_87304 = Value((num(v_87304) * q2_87303)));
}
} }
return undefined;
}
// mix 135459
Value w15481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87441 = c[0]; 
Value f3_87442 = get(self, NM(3463), SITE(142886)); Value W6_87443 = Value(object()); bool cabin2_87444 = equal(get(self, NM(692), SITE(142887)), Value(2.0)); bool moon3_87445 = equal(get(self, NM(62), SITE(142888)), TX(1553));
double ear_87446 = (8.0 * num(get(get(self, NM(3465), SITE(142889)), NM(764), SITE(142890)))); Value level2_87447 = Value(function(w15482, "level2", 1, {Value(ear_87446), self}, 2));
if ((less(get(self, NM(90), SITE(142891)), Value(0.004), 1) && less(get(self, NM(816), SITE(142892)), Value(0.02), 1))) {
{
for (Walk t224437(get(get(self, NM(3465), SITE(142893)), NM(3421), SITE(142894))); t224437.next();) { const Value t224438 = listOf(t224437.now()); Value k_87455 = element(t224438, 0.0); Value spl_87456 = element(t224438, 1.0);
(void)({ const Value t224440 = ({ const Value t224439[] = {spl_87456}; call(level2_87447, undefined, t224439, uint32_t(1)); }); put(W6_87443, k_87455, t224440); t224440; });
}
for (Walk t224441(({ const Value t224442 = get(get(self, NM(3465), SITE(142895)), NM(3420), SITE(142896)); invoke(t224442, NM(1114), SITE(142897), nullptr, uint32_t(0)); })); t224441.next();) { Value d_87457 = t224441.now();
(void)({ Value t224448 = get(d_87457, NM(1), SITE(142902)); ({ const Value t224447 = ({ const Value t224443 = global(NM(2), SITE(142898)); ({ const Value t224444[] = {({ const Value t224445[] = {({ const Value t224446[] = {get(d_87457, NM(3445), SITE(142899))}; call(level2_87447, undefined, t224446, uint32_t(1)); })}; construct(global(NM(1012), SITE(142900)), t224445, uint32_t(1)); }), made(SHAPE(2147), {d_87457})}; invoke(t224443, NM(400), SITE(142901), t224444, uint32_t(2)); }); }); put(W6_87443, t224448, t224447); t224447; }); });
}
}
}
if (((less(get(self, NM(69), SITE(142903)), Value(0.01), 1) && !moon3_87445) && !truthy(get(self, NM(1662), SITE(142904))))) {
{
double r_87458 = Jpow(num(get(self, NM(69), SITE(142905))), 0.7);
if (cabin2_87444) {
{
(void)({ const double t224450 = (num(({ const Value t224449[] = {Value((-4.0))}; call(G.db2_4016, undefined, t224449, uint32_t(1)); })) * r_87458); set(W6_87443, NM(209), Value(t224450), SITE(142906)); t224450; });
(void)({ const double t224452 = (num(({ const Value t224451[] = {Value((-14.0))}; call(G.db2_4016, undefined, t224451, uint32_t(1)); })) * r_87458); set(W6_87443, NM(69), Value(t224452), SITE(142907)); t224452; });
}
} else {
(void)({ const double t224454 = (num(({ const Value t224453[] = {Value((-8.0))}; call(G.db2_4016, undefined, t224453, uint32_t(1)); })) * r_87458); set(W6_87443, NM(69), Value(t224454), SITE(142908)); t224454; });
}
}
}
if (truthy(({ Value t224456; t224456 = ({ const Value t224457 = f3_87442; if (t224457.none()) goto L224455; get(t224457, NM(171), SITE(142909)); }); L224455: t224456; }))) {
(void)({ const double t224462 = ({ Value t224461 = ({ const Value t224458[] = {Value((truthy(get(f3_87442, NM(497), SITE(142910))) ? (-11.0) : (-17.0)))}; call(G.db2_4016, undefined, t224458, uint32_t(1)); }); (num(t224461) * num(({ const Value t224459[] = {Value(((({ Value t224460 = get(self, NM(93), SITE(142911)); (num(t224460) - num(get(f3_87442, NM(2600), SITE(142912)))); }) - 0.4) / 1.2))}; call(G.lim5_4015, undefined, t224459, uint32_t(1)); }))); }); set(W6_87443, NM(847), Value(t224462), SITE(142913)); t224462; });
}
(void)({ const Value t224463 = W6_87443; set(self, NM(1376), t224463, SITE(142914)); t224463; });
if (!truthy(({ const Value t224464 = self; invoke(t224464, NM(757), SITE(142915), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t224465 = self; invoke(t224465, NM(3210), SITE(142916), nullptr, uint32_t(0)); });
if (less(({ const Value t224467 = add(({ const Value t224466 = get(self, NM(352), SITE(142917)); truthy(t224466) ? t224466 : Value(0.0); }), dt_87441); set(self, NM(352), t224467, SITE(142918)); t224467; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t224468 = 0.0; set(self, NM(352), Value(t224468), SITE(142919)); t224468; });
Value a2_87448 = get(get(self, NM(3377), SITE(142920)), NM(3378), SITE(142921));
Value q2_87449 = ({ const Value t224469 = get(get(self, NM(155), SITE(142922)), NM(907), SITE(142923)); truthy(t224469) ? t224469 : Value(object()); }); bool run9_87450 = (less(get(q2_87449, NM(2178), SITE(142924)), Value(0.0), 1) || equal(get(q2_87449, NM(2178), SITE(142925)), Value(true))); double loud_87451 = (run9_87450 ? ({ Value t224476 = ({ const Value t224470[] = {Value(({ Value t224473 = ({ const Value t224471 = get(q2_87449, NM(28), SITE(142926)); truthy(t224471) ? t224471 : Value(0.0); }); (num(t224473) / num(({ const Value t224472 = get(q2_87449, NM(1749), SITE(142927)); truthy(t224472) ? t224472 : Value(7000.0); }))); }))}; call(G.lim5_4015, undefined, t224470, uint32_t(1)); }); (num(t224476) * (0.25 + (0.75 * num(({ const Value t224474[] = {({ const Value t224475 = get(q2_87449, NM(2364), SITE(142928)); truthy(t224475) ? t224475 : Value(0.0); })}; call(G.lim5_4015, undefined, t224474, uint32_t(1)); }))))); }) : 0.0); double in__87452 = (equal(get(self, NM(692), SITE(142929)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t224477 = get(get(self, NM(892), SITE(142930)), NM(590), SITE(142931)); ({ const Value t224478[] = {Value(({ double t224481 = ({ double t224480 = (num(get(self, NM(2188), SITE(142932))) * in__87452); (t224480 * num(({ const Value t224479[] = {Value((-5.0))}; call(G.db2_4016, undefined, t224479, uint32_t(1)); }))); }); (t224481 * ((less(get(self, NM(313), SITE(142934)), Value(0.0), 1) && less(get(self, NM(313), SITE(142935)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(313), SITE(142933))), 0.7))) : 1.0)); })), a2_87448, Value(0.1)}; invoke(t224477, NM(3380), SITE(142936), t224478, uint32_t(3)); }); });
(void)({ const Value t224482 = get(get(self, NM(248), SITE(142937)), NM(3398), SITE(142938)); ({ const Value t224483[] = {Value((equal(get(self, NM(692), SITE(142939)), Value(2.0)) ? 1150.0 : 15500.0)), a2_87448, Value(0.12)}; invoke(t224482, NM(3380), SITE(142940), t224483, uint32_t(3)); }); });
(void)({ const Value t224484 = get(get(self, NM(2012), SITE(142941)), NM(590), SITE(142942)); ({ const Value t224485[] = {Value((({ Value t224487 = get(self, NM(90), SITE(142943)); (num(t224487) * num(({ const Value t224486[] = {Value((-4.0))}; call(G.db2_4016, undefined, t224486, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_87451)))), a2_87448, Value(0.15)}; invoke(t224484, NM(3380), SITE(142944), t224485, uint32_t(3)); }); });
for (Walk t224488(get(self, NM(1323), SITE(142945))); t224488.next();) { Value v_87459 = t224488.now();
if (truthy(({ const Value t224492 = ({ const Value t224491 = ({ const Value t224489 = get(v_87459, NM(3498), SITE(142946)); !truthy(t224489) ? t224489 : get(v_87459, NM(590), SITE(142947)); }); !truthy(t224491) ? t224491 : Value(({ Value t224490 = get(self, NM(93), SITE(142948)); less(t224490, get(v_87459, NM(1765), SITE(142949)), 1); })); }); !truthy(t224492) ? t224492 : Value(!truthy(get(v_87459, NM(1993), SITE(142950)))); }))) {
{
Value q3_87460 = ({ const Value t224493 = self; ({ const Value t224494[] = {v_87459}; invoke(t224493, NM(3495), SITE(142951), t224494, uint32_t(1)); }); }); Value N8_87461 = get(v_87459, NM(3498), SITE(142952));
if (truthy(({ const Value t224495 = get(v_87459, NM(3496), SITE(142953)); !truthy(t224495) ? t224495 : Value(less(a2_87448, Value((num(get(v_87459, NM(3496), SITE(142954))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t224496 = get(get(v_87459, NM(590), SITE(142955)), NM(590), SITE(142956)); ({ const Value t224497[] = {Value(({ Value t224499 = ({ const Value t224498[] = {get(q3_87460, NM(871), SITE(142957))}; call(G.db2_4016, undefined, t224498, uint32_t(1)); }); (num(t224499) * num(get(self, NM(816), SITE(142958)))); })), a2_87448, Value(0.09)}; invoke(t224496, NM(3380), SITE(142959), t224497, uint32_t(3)); }); });
(void)({ const Value t224500 = get(get(N8_87461, NM(154), SITE(142960)), NM(3398), SITE(142961)); ({ const Value t224501[] = {get(q3_87460, NM(154), SITE(142962)), a2_87448, Value(0.2)}; invoke(t224500, NM(3380), SITE(142963), t224501, uint32_t(3)); }); });
(void)({ const Value t224502 = get(get(N8_87461, NM(3497), SITE(142964)), NM(3398), SITE(142965)); ({ const Value t224503[] = {get(q3_87460, NM(154), SITE(142966)), a2_87448, Value(0.2)}; invoke(t224502, NM(3380), SITE(142967), t224503, uint32_t(3)); }); });
(void)({ Value t224505; t224505 = ({ const Value t224507 = ({ const Value t224506 = get(N8_87461, NM(86), SITE(142968)); if (t224506.none()) goto L224504; get(t224506, NM(707), SITE(142969)); }); ({ const Value t224508[] = {get(q3_87460, NM(707), SITE(142970)), a2_87448, Value(0.12)}; invoke(t224507, NM(3380), SITE(142971), t224508, uint32_t(3)); }); }); L224504: t224505; });
if (truthy(get(get(v_87459, NM(571), SITE(142972)), NM(2367), SITE(142973)))) {
(void)({ const Value t224509 = get(get(v_87459, NM(814), SITE(142974)), NM(3402), SITE(142975)); ({ const Value t224510[] = {get(q3_87460, NM(1552), SITE(142976)), a2_87448, Value(0.1)}; invoke(t224509, NM(3380), SITE(142977), t224510, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t224511 = self; ({ const Value t224512[] = {a2_87448}; invoke(t224511, NM(3507), SITE(142978), t224512, uint32_t(1)); }); });
Value n3_87453 = get(self, NM(173), SITE(142979));
(void)({ const Value t224513 = get(get(self, NM(425), SITE(142980)), NM(590), SITE(142981)); ({ const Value t224514[] = {Value((({ double t224519 = ({ Value t224518 = (truthy(get(self, NM(2190), SITE(142984))) ? ({ const Value t224515[] = {Value(({ double t224517 = ({ double t224516 = G.LOUD2_4019; (t224516 + (truthy(get(self, NM(2268), SITE(142982))) ? 6.0 : 0.0)); }); (t224517 + (33.2 * std::log10(num(get(self, NM(2190), SITE(142983)))))); }))}; call(G.db2_4016, undefined, t224515, uint32_t(1)); }) : Value(0.0)); (num(t224518) * Jpow(num(n3_87453), 1.2)); }); (t224519 * (truthy(get(self, NM(3474), SITE(142985))) ? 0.18 : 1.0)); }) / (1.0 + (run9_87450 ? (0.45 + (6.0 * loud_87451)) : 0.0)))), a2_87448, Value((run9_87450 ? 0.2 : 0.7))}; invoke(t224513, NM(3380), SITE(142986), t224514, uint32_t(3)); }); });
(void)({ const Value t224520 = get(get(self, NM(3491), SITE(142987)), NM(3398), SITE(142988)); ({ const Value t224521[] = {Value(({ Value t224523 = get(({ Value t224522 = G.HORN_4023; element(t224522, get(self, NM(62), SITE(142989))); }), NM(587), SITE(142990)); (num(t224523) * (0.3 + (0.85 * num(n3_87453)))); })), a2_87448, Value(0.3)}; invoke(t224520, NM(3380), SITE(142991), t224521, uint32_t(3)); }); });
for (Keys t224524(W6_87443); t224524.next();) { Value k_87462 = t224524.now();
if ((!truthy(element(get(self, NM(253), SITE(142992)), k_87462)) || ({ Value t224525 = get(element(get(self, NM(253), SITE(142993)), k_87462), NM(1520), SITE(142994)); less(t224525, get(self, NM(93), SITE(142995)), 0); }))) {
(void)({ const Value t224526 = self; ({ const Value t224527[] = {k_87462}; invoke(t224526, NM(3508), SITE(142996), t224527, uint32_t(1)); }); });
}
}
for (Keys t224528(get(self, NM(253), SITE(142997))); t224528.next();) { Value k_87463 = t224528.now();
{
Value b_87464 = element(get(self, NM(253), SITE(142998)), k_87463); double w_87465 = num(({ const Value t224529 = element(W6_87443, k_87463); truthy(t224529) ? t224529 : Value(0.0); })); Value dr_87466 = ({ Value t224531; t224531 = ({ const Value t224532 = element(W6_87443, k_87463); if (t224532.none()) goto L224530; get(t224532, NM(755), SITE(142999)); }); L224530: t224531; });
if (truthy(({ const Value t224533 = dr_87466; !truthy(t224533) ? t224533 : get(b_87464, NM(3498), SITE(143000)); }))) {
{
double dx_87467 = ({ Value t224534 = get(dr_87466, NM(0), SITE(143001)); (num(t224534) - num(get(get(self, NM(3465), SITE(143002)), NM(1680), SITE(143003)))); }); double d_87468 = Jmax(8.0, Jhypot(dx_87467, num(get(dr_87466, NM(74), SITE(143004))))); double q3_87469 = ({ double t224539 = ({ Value t224536 = get(get(get(self, NM(3465), SITE(143005)), NM(586), SITE(143006)), NM(70), SITE(143007)); f4233(Value(d_87468), t224536, ({ Value t224535 = G.HUMID_4026; element(t224535, get(self, NM(62), SITE(143008))); })); }); (t224539 * num(({ const Value t224537 = self; ({ const Value t224538[] = {Value(d_87468), Value(Jmod(num(get(dr_87466, NM(74), SITE(143009))), 7.0))}; invoke(t224537, NM(3494), SITE(143010), t224538, uint32_t(2)); }); }))); });
(void)({ const Value t224540 = get(get(get(b_87464, NM(3498), SITE(143011)), NM(154), SITE(143012)), NM(3398), SITE(143013)); ({ const Value t224541[] = {Value(q3_87469), a2_87448, Value(0.3)}; invoke(t224540, NM(3380), SITE(143014), t224541, uint32_t(3)); }); });
(void)({ const Value t224542 = get(get(get(b_87464, NM(3498), SITE(143015)), NM(3497), SITE(143016)), NM(3398), SITE(143017)); ({ const Value t224543[] = {Value(q3_87469), a2_87448, Value(0.3)}; invoke(t224542, NM(3380), SITE(143018), t224543, uint32_t(3)); }); });
(void)({ Value t224545; t224545 = ({ const Value t224547 = ({ const Value t224546 = get(get(b_87464, NM(3498), SITE(143019)), NM(86), SITE(143020)); if (t224546.none()) goto L224544; get(t224546, NM(707), SITE(143021)); }); ({ const Value t224548[] = {({ const Value t224549[] = {Value(({ double t224553 = (num(({ const Value t224550 = self; ({ const Value t224551[] = {Value(dx_87467), get(dr_87466, NM(74), SITE(143022))}; invoke(t224550, NM(3493), SITE(143023), t224551, uint32_t(2)); }); })) * 0.85); (t224553 * (1.0 - ({ Value t224552 = get(dr_87466, NM(263), SITE(143024)); (num(t224552) / num(add(add(Value(d_87468), get(dr_87466, NM(263), SITE(143025))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4015, undefined, t224549, uint32_t(3)); }), a2_87448, Value(0.2)}; invoke(t224547, NM(3380), SITE(143026), t224548, uint32_t(3)); }); }); L224544: t224545; });
if (truthy(get(dr_87466, NM(2367), SITE(143027)))) {
(void)({ const Value t224554 = get(get(get(b_87464, NM(3498), SITE(143028)), NM(81), SITE(143029)), NM(3402), SITE(143030)); ({ const Value t224555[] = {Value(({ double t224558 = ({ Value t224556 = get(dr_87466, NM(1552), SITE(143031)); (num(t224556) * G.SOUND_4018); }); (t224558 / ({ double t224557 = G.SOUND_4018; (t224557 + ((dx_87467 * num(get(dr_87466, NM(2367), SITE(143032)))) / d_87468)); })); })), a2_87448, Value(0.2)}; invoke(t224554, NM(3380), SITE(143033), t224555, uint32_t(3)); }); });
}
}
}
if ((w_87465 > 0.0)) {
(void)({ const double t224559 = 0.0; set(b_87464, NM(1748), Value(t224559), SITE(143034)); t224559; });
} else {
if (less(({ const Value t224561 = add(({ const Value t224560 = get(b_87464, NM(1748), SITE(143035)); truthy(t224560) ? t224560 : Value(0.0); }), Value(0.04)); set(b_87464, NM(1748), t224561, SITE(143036)); t224561; }), Value(2.0), 1)) {
{
(void)({ const Value t224562 = self; ({ const Value t224563[] = {k_87463, Value(0.4)}; invoke(t224562, NM(3479), SITE(143037), t224563, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t224565; t224565 = ({ const Value t224567 = ({ const Value t224566 = get(b_87464, NM(590), SITE(143038)); if (t224566.none()) goto L224564; get(t224566, NM(590), SITE(143039)); }); ({ const Value t224568[] = {Value(w_87465), a2_87448, Value((equal(k_87463, TX(190)) ? 0.12 : 0.8))}; invoke(t224567, NM(3380), SITE(143040), t224568, uint32_t(3)); }); }); L224564: t224565; });
if (truthy(get(b_87464, NM(1384), SITE(143041)))) {
(void)({ const Value t224569 = get(b_87464, NM(1384), SITE(143042)); ({ const Value t224570[] = {Value(function(w15483, "", 2, {k_87463, b_87464, a2_87448, self}, 2))}; invoke(t224569, NM(12), SITE(143043), t224570, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 135797
Value w15517(const Call& c) { (void)c;   const Value file2_87564 = c.fn->held_()[0];  Value r_87570 = c[0]; 
if (!truthy(get(r_87570, NM(1220), SITE(143346)))) {
throw Thrown{({ Value t224892 = add(file2_87564, TX(183)); add(t224892, get(r_87570, NM(2353), SITE(143347))); })};
}
return ({ const Value t224893 = r_87570; invoke(t224893, NM(3383), SITE(143348), nullptr, uint32_t(0)); });
}
// function 135830
Value w15525(const Call& c) { (void)c;     Value a2_87600 = c[0]; const Value t224927 = listOf(c[1]); Value c2_87601 = element(t224927, 1.0); 
return add(a2_87600, element(c2_87601, 1.0));
}
// function 136536
Value w15604(const Call& c) { (void)c;   const Value X_87840 = c.fn->held_()[0];  Value a2_87922 = c[0]; 
return ({ const Value t225918[] = {get(a2_87922, NM(0), SITE(144231))}; call(X_87840, undefined, t225918, uint32_t(1)); });
}
// function 138125
Value w15729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88621 = c[0]; 
(void)({ const Value t227979 = global(NM(2151), SITE(146193)); ({ const Value t227980[] = {TX(13298), get(e_88621, NM(2314), SITE(146194))}; invoke(t227979, NM(58), SITE(146195), t227980, uint32_t(2)); }); });
(void)({ const Value t227981 = null; set(self, NM(2511), t227981, SITE(146196)); t227981; });
(void)({ const Value t227982 = TX(13300); set(self, NM(3278), t227982, SITE(146197)); t227982; });
return undefined;
}
// roadable 140134
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value i_89200 = c[0]; 
return Value((!!truthy(element(G.CARS3_4161, i_89200)) && !truthy(({ const Value t229697 = listed({TX(2798), TX(1142)}); ({ const Value t229698[] = {get(element(G.CARS3_4161, i_89200), NM(9), SITE(147989))}; invoke(t229697, NM(241), SITE(147990), t229698, uint32_t(1)); }); }))));
}
// ok 140698
Value w16012(const Call& c) { (void)c;     Value s2_89367 = c[0]; 
return Value((less(get(s2_89367, NM(18), SITE(148232)), Value(15.0), 1) && (Jmod(num(get(s2_89367, NM(1789), SITE(148233))), 2.0) == 0.0)));
}
// title 140715
Value w16066(const Call& c) { (void)c;      
return TX(13911);
}
// tripFuel 141723
Value w16192(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89717 = c[0]; Value car3_89718 = c[1]; 
return Value((!equal(get(q2_89717, NM(223), SITE(149216)), TX(2992)) ? 0.0 : ((equal(get(({ Value t231290 = G.CARS3_4161; element(t231290, get(car3_89718, NM(78), SITE(149213))); }), NM(9), SITE(149214)), TX(2798)) || equal(get(car3_89718, NM(78), SITE(149215)), Value(14.0))) ? 40.0 : 10.0)));
}
// summary 142567
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89771 = c[0]; 
return (truthy(s2_89771) ? made(SHAPE(2251), {get(s2_89771, NM(877), SITE(149291)), get(s2_89771, NM(368), SITE(149292)), get(s2_89771, NM(1789), SITE(149293)), get(s2_89771, NM(852), SITE(149294)), ({ const Value t231378 = get(s2_89771, NM(1363), SITE(149295)); ({ const Value t231379[] = {Value(function(w16214, "", 1, {}, 2))}; invoke(t231378, NM(41), SITE(149296), t231379, uint32_t(1)); }); }), glue({TX(3317), get(s2_89771, NM(368), SITE(149297)), TX(14129), get(s2_89771, NM(1789), SITE(149298)), TX(2585), ({ const Value t231380[] = {get(s2_89771, NM(852), SITE(149299))}; call(G.money_4150, undefined, t231380, uint32_t(1)); }), (truthy(lengthOf(get(s2_89771, NM(1363), SITE(149302)), SITE(149303))) ? glue({TX(2680), ({ const Value t231381[] = {get(element(get(s2_89771, NM(1363), SITE(149300)), 0.0), NM(78), SITE(149301))}; call(G.ours2_4170, undefined, t231381, uint32_t(1)); })}) : TX(14130)), (truthy(({ const Value t231384[] = {s2_89771}; call(G.place4_4349, undefined, t231384, uint32_t(1)); })) ? glue({TX(2585), ({ const Value t231382[] = {({ const Value t231383[] = {s2_89771}; call(G.place4_4349, undefined, t231383, uint32_t(1)); })}; call(G.cap2_4214, undefined, t231382, uint32_t(1)); })}) : TX(26)), TX(2624)})}) : null);
}
// guard 142621
Value w16225(const Call& c) { (void)c;     Value s2_89791 = c[0]; Value c2_89792 = c[1]; 
if ((((!truthy(get(c2_89792, NM(820), SITE(149358))) && less(get(c2_89792, NM(452), SITE(149359)), Value(0.0), 1)) && !truthy(get(c2_89792, NM(1964), SITE(149360)))) && ({ Value t231417 = get(s2_89791, NM(852), SITE(149361)); less(t231417, get(c2_89792, NM(452), SITE(149362)), 0); }))) {
(void)({ const Value t231418 = TX(2966); set(c2_89792, NM(820), t231418, SITE(149363)); t231418; });
}
if (((!truthy(get(c2_89792, NM(820), SITE(149364))) && less(get(c2_89792, NM(1849), SITE(149365)), Value(0.0), 1)) && ({ Value t231421 = get(s2_89791, NM(1849), SITE(149366)); less(t231421, Value(({ Value t231420 = get(c2_89792, NM(1849), SITE(149367)); Jmin(num(t231420), num(({ const Value t231419 = get(c2_89792, NM(431), SITE(149368)); truthy(t231419) ? t231419 : get(c2_89792, NM(1849), SITE(149369)); }))); })), 0); }))) {
(void)({ const Value t231422 = TX(2752); set(c2_89792, NM(820), t231422, SITE(149370)); t231422; });
}
return c2_89792;
}
// function 142713
Value w16263(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89877 = c.fn->held_()[0];  Value c3_89889 = c[0]; 
return ({ const Value t231929[] = {s2_89877, c3_89889}; call(G.ready5_4241, undefined, t231929, uint32_t(2)); });
}
// function 142755
Value w16307(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value t_89960 = c[0]; Value n3_89961 = c[1]; 
return ({ const Value t232311[] = {glue({get(({ Value t232312 = G.TYRES2_4175; element(t232312, get(t_89960, NM(9), SITE(150284))); }), NM(18), SITE(150285)), TX(14425)}), listed({TX(2565), get(c2_89935, NM(1), SITE(150286)), n3_89961}), made(SHAPE(638), {glue({Value(Jround(num(get(t_89960, NM(37), SITE(150287))))), TX(14426)})})}; call(G.ch_4359, undefined, t232311, uint32_t(3)); });
}
// function 142874
Value w16376(const Call& c) { (void)c;     Value l_90077 = c[0]; 
return get(l_90077, NM(1), SITE(150710));
}
// pumping 143151
Value w16425(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4395;
}
// function 144182
Value w16510(const Call& c) { (void)c;     Value c2_90447 = c[0]; 
return ({ const Value t233681 = c2_90447; ({ const Value t233682[] = {TX(3494), Value(function(w16511, "", 1, {c2_90447}, 2))}; invoke(t233681, NM(2073), SITE(151860), t233682, uint32_t(2)); }); });
}
// folds 144673
Value w16609(const Call& c) { (void)c;     Value p_90609 = c[0]; Value l_90610 = c[1]; Value t234066 = c[2]; if (t234066.undef()) t234066 = TX(14671); Value c2_90611 = t234066; 
for (Walk t234067(l_90610); t234067.next();) { Value q2_90612 = t234067.now();
(void)({ const Value t234068 = p_90609; ({ const Value t234069[] = {q2_90612, Value(0.0), c2_90611, Value(0.009)}; invoke(t234068, NM(755), SITE(152162), t234069, uint32_t(4)); }); });
}
return undefined;
}
// function 144986
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90662 = c[0]; 
for (Walk t234212(listed({Value((-1.12)), Value(1.16)})); t234212.next();) { Value a2_90663 = t234212.now();
{
(void)({ const Value t234213 = p3_90662; ({ const Value t234214[] = {a2_90663, Value(0.27), Value(0.27), TX(5919)}; invoke(t234213, NM(80), SITE(152244), t234214, uint32_t(4)); }); });
(void)({ const Value t234215 = p3_90662; ({ const Value t234216[] = {a2_90663, Value(0.27), Value(0.14), TX(2407)}; invoke(t234215, NM(80), SITE(152245), t234216, uint32_t(4)); }); });
}
}
(void)({ const Value t234217 = p3_90662; ({ const Value t234218[] = {TX(14709), ({ const Value t234219 = p3_90662; ({ const Value t234220[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14673)}), listed({Value(1.0), TX(14710)})}; invoke(t234219, NM(192), SITE(152246), t234220, uint32_t(6)); }); })}; invoke(t234217, NM(755), SITE(152247), t234218, uint32_t(2)); }); });
(void)({ const Value t234221[] = {p3_90662, listed({TX(14711), TX(14712), TX(14713), TX(14714), TX(14715)})}; call(G.folds_4468, undefined, t234221, uint32_t(2)); });
(void)({ const Value t234222 = p3_90662; ({ const Value t234223[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14679)}; invoke(t234222, NM(97), SITE(152248), t234223, uint32_t(5)); }); });
(void)({ const Value t234224 = p3_90662; ({ const Value t234225[] = {TX(14716), Value(0.01), Value(0.545), Value(0.085), TX(4013)}; invoke(t234224, NM(93), SITE(152249), t234225, uint32_t(5)); }); });
return undefined;
}
// function 145110
Value w16640(const Call& c) { (void)c;   const Value c2_90705 = c.fn->held_()[0];  Value p_90706 = c[0]; 
return ({ Value t234326 = get(c2_90705, NM(81), SITE(152298)); f4783(p_90706, 1.05, 1.5, t234326, get(c2_90705, NM(93), SITE(152299))); });
}
// function 145129
Value w16643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90718 = c.fn->held_()[0];  Value p_90719 = c[0]; 
Value d_90720 = ({ const Value t234363[] = {Value(({ double t234365 = num(({ const Value t234364 = get(get(c2_90718, NM(81), SITE(152340)), NM(2087), SITE(152341)); truthy(t234364) ? t234364 : construct(global(NM(486), SITE(152342)), nullptr, uint32_t(0)); })); (t234365 + (truthy(get(get(c2_90718, NM(81), SITE(152343)), NM(264), SITE(152344))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(486), SITE(152345)), t234363, uint32_t(1)); }); double a2_90721 = (std::sin((num(get(c2_90718, NM(93), SITE(152346))) * M_PI)) * 0.16); Value m3_90722 = ({ Value t234368 = ({ const Value t234366 = d_90720; invoke(t234366, NM(1273), SITE(152347), nullptr, uint32_t(0)); }); add(t234368, Value((num(({ const Value t234367 = d_90720; invoke(t234367, NM(3520), SITE(152348), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t234369 = p_90719; ({ const Value t234370[] = {Value(0.21), Value(0.36), Value(function(w16645, "", 1, {}, 2)), Value(a2_90721)}; invoke(t234369, NM(404), SITE(152349), t234370, uint32_t(4)); }); });
{ double n3_90728 = 0.0;
for (; (n3_90728 < 12.0); (n3_90728 = (n3_90728 + 1.0))) {
(void)({ const Value t234372 = p_90719; ({ const Value t234373[] = {listed({listed({Value((0.21 + (std::sin((({ double t234374 = n3_90728; (t234374 * num(G.TAU69_4439)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t234375 = n3_90728; (t234375 * num(G.TAU69_4439)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t234376 = n3_90728; (t234376 * num(G.TAU69_4439)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t234377 = n3_90728; (t234377 * num(G.TAU69_4439)); }) / 12.0)) * 0.146)))})}), G.INK11_4443, Value((truthy(Jmod(n3_90728, 3.0)) ? 0.006 : 0.012))}; invoke(t234372, NM(156), SITE(152350), t234373, uint32_t(3)); }); });
} }
(void)f16644((({ double t234379 = Jmod(num(({ const Value t234378 = d_90720; invoke(t234378, NM(1272), SITE(152351), nullptr, uint32_t(0)); })), 12.0); (t234379 + (num(m3_90722) / 60.0)); }) / 12.0), 0.085, 0.014, p_90719);
(void)f16644((num(m3_90722) / 60.0), 0.13, 0.009, p_90719);
(void)({ const Value t234380 = p_90719; ({ const Value t234381[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4443, Value(0.0)}; invoke(t234380, NM(80), SITE(152352), t234381, uint32_t(5)); }); });
(void)({ const Value t234382 = p_90719; ({ const Value t234383[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3711), TX(3712), Value(0.004)}; invoke(t234382, NM(97), SITE(152353), t234383, uint32_t(7)); }); });
(void)({ const Value t234384 = p_90719; ({ const Value t234385[] = {(truthy(get(get(c2_90718, NM(81), SITE(152354)), NM(264), SITE(152355))) ? TX(14735) : TX(14736)), Value(0.21), Value((-0.057)), Value(0.028), TX(3713)}; invoke(t234384, NM(93), SITE(152356), t234385, uint32_t(5)); }); });
return undefined;
}
// haul2 145371
Value w16692(const Call& c) { (void)c;     Value m3_90866 = c[0]; Value x_90867 = c[1]; Value t_90868 = c[2]; 
return ({ double t234661 = (1.42 + (0.24 * std::sin((num(t_90868) * 7.0)))); f4710(m3_90866, x_90867, Value(t234661), made(SHAPE(855), {Value(1.0), Value((-0.26))})); });
}
// still 145598
Value w16772(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6080;
}
// dim 145671
Value w16799(const Call& c) { Globals& G = *now_; (void)c;   const Value d_90990 = c.fn->held_()[0]; const Value dusk4_90991 = c.fn->held_()[1];  Value c2_90993 = c[0]; Value t235037 = c[1]; if (t235037.undef()) t235037 = Value(1.0); Value a2_90994 = t235037; 
return ({ const Value t235038[] = {({ const Value t235040 = (equal(Value(kindOf(c2_90993)), TX(86)) ? ({ const Value t235039[] = {c2_90993}; call(G.hex11_4519, undefined, t235039, uint32_t(1)); }) : c2_90993); ({ const Value t235041[] = {Value(function(w16800, "", 2, {d_90990, dusk4_90991}, 2))}; invoke(t235040, NM(41), SITE(152866), t235041, uint32_t(1)); }); }), a2_90994}; call(G.css10_4518, undefined, t235038, uint32_t(2)); });
}
// function 146006
Value w16807(const Call& c) { (void)c;   const Value s2_91010 = c.fn->held_()[0]; const Value p_91009 = c.fn->held_()[1]; const double j_91013 = num(c.fn->held_()[2]);  const Value t235107 = listOf(c[0]); Value q2_91014 = element(t235107, 0.0); Value a2_91015 = element(t235107, 1.0); Value n3_91016 = c[1]; 
return ((equal(n3_91016, Value(2.0)) && less(get(s2_91010, NM(2103), SITE(152941)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t235108 = p_91009; ({ const Value t235109[] = {({ Value t235111 = add(a2_91015, Value((truthy(get(s2_91010, NM(79), SITE(152936))) ? Jmin(0.14, ({ double t235110 = (num(get(s2_91010, NM(79), SITE(152935))) * 0.01); (t235110 * (1.0 + Jmod(num(n3_91016), 3.0))); })) : 0.0))); add(t235111, Value((j_91013 * (truthy(double(i32(num(n3_91016)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_91016, Value(2.0)) && less(get(s2_91010, NM(2103), SITE(152939)), Value(0.0), 1)) ? ({ double t235112 = (4.9 * num(get(s2_91010, NM(2103), SITE(152937)))); (t235112 * num(get(s2_91010, NM(2103), SITE(152938)))); }) : 0.0))), Value(function(w16808, "", 1, {q2_91014}, 2))}; invoke(t235108, NM(404), SITE(152940), t235109, uint32_t(3)); }); }));
}
// fits2 146150
Value w16835(const Call& c) { (void)c;     Value G14_91100 = c[0]; 
return Value(!equal(get(G14_91100, NM(9), SITE(153117)), TX(1268)));
}
// state 147398
Value w17002(const Call& c) { (void)c;     Value shop2_91507 = c[0]; Value s2_91508 = c[1]; 
return made(SHAPE(2374), {Value(1.0)});
}
// S20 148233
Value w17098(const Call& c) { Globals& G = *now_; (void)c;     Value t_91779 = c[0]; Value a2_91780 = c[1]; Value b_91781 = c[2]; 
return ({ const Value t237226[] = {Value(({ double t237227 = (num(t_91779) - num(a2_91780)); (t237227 / (num(b_91781) - num(a2_91780))); }))}; call(G.ease7_3709, undefined, t237226, uint32_t(1)); });
}
// function 150808
Value w17436(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92727 = num(c.fn->held_()[0]);  Value p3_92730 = c[0]; 
(void)({ const Value t240038 = p3_92730; ({ const Value t240039[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_92727))}), listed({Value(0.02), Value((std::fabs(w_92727) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_92727) - 0.04))})}), ({ const Value t240043 = ({ Value t240041; t240041 = ({ const Value t240042 = get(get(get(self, NM(898), SITE(156937)), NM(1153), SITE(156938)), NM(351), SITE(156939)); if (t240042.none()) goto L240040; get(t240042, NM(1852), SITE(156940)); }); L240040: t240041; }); truthy(t240043) ? t240043 : TX(3724); })}; invoke(t240038, NM(571), SITE(156941), t240039, uint32_t(2)); }); });
return undefined;
}
// function 151206
Value w17523(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92934 = c.fn->held_()[0]; const Value kick_92935 = c.fn->held_()[1];  Value p2_92938 = c[0]; 
(void)({ const Value t240609 = p2_92938; ({ const Value t240610[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4839), Value(0.0)}; invoke(t240609, NM(97), SITE(157468), t240610, uint32_t(6)); }); });
double j_92939 = (less(t_92934, kick_92935, 1) ? ({ double t240611 = (0.012 * std::sin((num(t_92934) * 40.0))); (t240611 * Jmax(0.0, (1.0 - (num(t_92934) - num(kick_92935))))); }) : 0.0);
Value R3_92940 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15185)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3844)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3843)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3564)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3855)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15185)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3781)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15196)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(2401)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15185)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3582)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14797)})});
for (Walk t240612(R3_92940); t240612.next();) { const Value t240613 = listOf(t240612.now()); Value a2_92941 = element(t240613, 0.0); Value b_92942 = element(t240613, 1.0); Value w_92943 = element(t240613, 2.0); Value h4_92944 = element(t240613, 3.0); Value f3_92945 = element(t240613, 4.0);
(void)({ const Value t240614 = p2_92938; ({ const Value t240615[] = {add(a2_92941, Value((j_92939 * num(b_92942)))), b_92942, w_92943, h4_92944, f3_92945, G.INK15_4725, Value(0.02)}; invoke(t240614, NM(97), SITE(157469), t240615, uint32_t(7)); }); });
}
(void)({ const Value t240616 = p2_92938; ({ const Value t240617[] = {Value(1.2), Value(1.74), Value(function(w17524, "", 1, {}, 2))}; invoke(t240616, NM(404), SITE(157470), t240617, uint32_t(3)); }); });
(void)({ const Value t240618 = p2_92938; ({ const Value t240619[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3855), G.INK15_4725, Value(0.01)}; invoke(t240618, NM(97), SITE(157471), t240619, uint32_t(7)); }); });
return undefined;
}
// play 151359
Value w17549(const Call& c) { (void)c;   const Value d_92994 = c.fn->held_()[0];  Value c2_92995 = c[0]; 
return f5295(c2_92995, d_92994);
}
// function 152309
Value w17688(const Call& c) { Globals& G = *now_; (void)c;   const double g_93504 = num(c.fn->held_()[0]); const Value q2_93501 = c.fn->held_()[1];  Value p2_93505 = c[0]; 
(void)({ const Value t241893 = p2_93505; ({ const Value t241894[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2251), Value(double(i32((236.0 * g_93504)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_93504)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_93504)) | i32(0.0))), TX(74)}), G.INK17_4776, Value(0.012)}; invoke(t241893, NM(571), SITE(158251), t241894, uint32_t(4)); }); });
(void)({ const Value t241895 = p2_93505; ({ const Value t241896[] = {get(q2_93501, NM(452), SITE(158252)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2251), Value(double(i32((90.0 * g_93504)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_93504)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_93504)) | i32(0.0))), TX(74)})}; invoke(t241895, NM(93), SITE(158253), t241896, uint32_t(5)); }); });
return undefined;
}
// constructor 152567
Value w17722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93626 = c[0]; Value take3_93627 = c[1]; 
(void)({ const Value t242244 = app_93626; set(self, NM(3285), t242244, SITE(158469)); t242244; });
(void)({ const Value t242245 = take3_93627; set(self, NM(1011), t242245, SITE(158470)); t242245; });
(void)({ const double t242246 = 40.0; set(self, NM(798), Value(t242246), SITE(158471)); t242246; });
(void)({ const Value t242247 = null; set(self, NM(171), t242247, SITE(158472)); t242247; });
(void)({ const double t242248 = 0.0; set(self, NM(93), Value(t242248), SITE(158473)); t242248; });
(void)({ const Value t242249 = null; set(self, NM(1276), t242249, SITE(158474)); t242249; });
(void)({ const Value t242250 = Value(object()); set(self, NM(3344), t242250, SITE(158475)); t242250; });
(void)({ const Value t242251 = made(SHAPE(2471), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t242251, SITE(158476)); t242251; });
(void)({ const Value t242252 = made(SHAPE(2472), {TX(15428), null, Value(1.0)}); set(self, NM(1094), t242252, SITE(158477)); t242252; });
Value b_93628 = ({ const Value t242255 = ({ const Value t242253 = global(NM(30), SITE(158478)); ({ const Value t242254[] = {TX(15238)}; invoke(t242253, NM(591), SITE(158479), t242254, uint32_t(1)); }); }); set(self, NM(204), t242255, SITE(158480)); t242255; });
(void)({ const Value t242256 = TX(15429); set(b_93628, NM(2209), t242256, SITE(158481)); t242256; });
(void)({ const Value t242257 = b_93628; ({ const Value t242258[] = {TX(4431), TX(15430)}; invoke(t242257, NM(2216), SITE(158482), t242258, uint32_t(2)); }); });
(void)({ const Value t242259 = TX(15431); set(b_93628, NM(2213), t242259, SITE(158483)); t242259; });
(void)({ const Value t242262 = ({ const Value t242260 = b_93628; ({ const Value t242261[] = {TX(303)}; invoke(t242260, NM(2231), SITE(158484), t242261, uint32_t(1)); }); }); set(self, NM(99), t242262, SITE(158485)); t242262; });
(void)({ const Value t242265 = ({ const Value t242263 = get(self, NM(99), SITE(158486)); ({ const Value t242264[] = {TX(304), made(SHAPE(2473), {Value(true)})}; invoke(t242263, NM(592), SITE(158487), t242264, uint32_t(2)); }); }); set(self, NM(0), t242265, SITE(158488)); t242265; });
(void)({ const Value t242268 = ({ const Value t242266 = b_93628; ({ const Value t242267[] = {TX(2548)}; invoke(t242266, NM(2231), SITE(158489), t242267, uint32_t(1)); }); }); set(self, NM(1941), t242268, SITE(158490)); t242268; });
(void)({ const Value t242269 = Value(object()); set(self, NM(3734), t242269, SITE(158491)); t242269; });
for (Walk t242270(listed({TX(2786), TX(2785), TX(2788)})); t242270.next();) { Value id_93629 = t242270.now();
{
Value q2_93630 = ({ Value t242274 = get(self, NM(3734), SITE(158494)); ({ const Value t242273 = ({ const Value t242271 = global(NM(30), SITE(158492)); ({ const Value t242272[] = {TX(13341)}; invoke(t242271, NM(591), SITE(158493), t242272, uint32_t(1)); }); }); put(t242274, id_93629, t242273); t242273; }); });
(void)({ const Value t242275 = TX(13341); set(q2_93630, NM(67), t242275, SITE(158495)); t242275; });
(void)({ const Value t242276 = id_93629; set(get(q2_93630, NM(2223), SITE(158496)), NM(1193), t242276, SITE(158497)); t242276; });
(void)({ const Value t242277 = q2_93630; ({ const Value t242278[] = {TX(4461), TX(15432)}; invoke(t242277, NM(2216), SITE(158498), t242278, uint32_t(2)); }); });
(void)({ const Value t242279 = b_93628; ({ const Value t242280[] = {q2_93630}; invoke(t242279, NM(2208), SITE(158499), t242280, uint32_t(1)); }); });
}
}
(void)({ const Value t242283 = ({ const Value t242281 = global(NM(30), SITE(158500)); ({ const Value t242282[] = {TX(2250)}; invoke(t242281, NM(591), SITE(158501), t242282, uint32_t(1)); }); }); set(self, NM(1956), t242283, SITE(158502)); t242283; });
(void)({ const Value t242284 = get(self, NM(1956), SITE(158503)); ({ const Value t242285[] = {TX(15433), TX(15434)}; invoke(t242284, NM(2216), SITE(158504), t242285, uint32_t(2)); }); });
(void)({ const Value t242286 = b_93628; ({ const Value t242287[] = {get(self, NM(1956), SITE(158505))}; invoke(t242286, NM(2208), SITE(158506), t242287, uint32_t(1)); }); });
(void)({ const Value t242288 = b_93628; ({ const Value t242289[] = {TX(4123), Value(function(w17723, "", 1, {self}, 2))}; invoke(t242288, NM(2214), SITE(158507), t242289, uint32_t(2)); }); });
(void)({ Value t242291; t242291 = ({ const Value t242293 = ({ const Value t242292 = get(global(NM(1080), SITE(158508)), NM(30), SITE(158509)); if (t242292.none()) goto L242290; get(t242292, NM(3735), SITE(158510)); }); if (t242293.none()) goto L242290; const Value t242294 = get(t242293, NM(2214), SITE(158511)); if (t242294.none()) goto L242290; ({ const Value t242295[] = {TX(15161), Value(function(w17724, "", 0, {self}, 2))}; call(t242294, t242293, t242295, uint32_t(2)); }); }); L242290: t242291; });
return self;
}
// M6 153408
Value f17820(Value a3_94122, Value b2_94123, double up6_94095) { 
return ({ const Value t243592 = a3_94122; ({ const Value t243593[] = {Value(function(w17821, "", 2, {b2_94123, Value(up6_94095)}, 2))}; invoke(t243592, NM(41), SITE(159651), t243593, uint32_t(1)); }); });
}
// pjob 154842
Value w18023(const Call& c) { (void)c;     Value q2_94874 = c[0]; 
return made(SHAPE(2514), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15769), listed({listed({Value(1.2), TX(674), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4123), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4123), Value((-5.0)), Value(0.6)})}), Value(function(w18024, "back", 1, {}, 2)), Value(function(w18027, "live", 2, {q2_94874}, 2))});
}
// phorn 154952
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94915 = c[0]; 
return (truthy(get(q2_94915, NM(1935), SITE(160814))) ? made(SHAPE(2504), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6215), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(914), Value((-13.0)), Value(0.5)})}), Value(function(w18037, "back", 1, {}, 2)), Value(function(w18038, "live", 2, {}, 2))}) : made(SHAPE(2507), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4929, listed({listed({Value(0.4), TX(13611), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13612), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13613), Value((-7.0)), Value(0.6)})}), Value(function(w18040, "back", 3, {}, 2)), Value(function(w18041, "live", 2, {}, 2))}));
}
// at11 155551
Value f18141(double sx_95170, Value f3_95171, Value p_95147, double X_95149, double Y_95150) { 
return ({ const Value t246383 = p_95147; ({ const Value t246384[] = {Value(X_95149), Value(Y_95150), f3_95171, Value(0.0), Value(sx_95170), Value(1.0)}; invoke(t246383, NM(404), SITE(161092), t246384, uint32_t(6)); }); });
}
// function 156092
Value w18237(const Call& c) { (void)c;     Value q2_95363 = c[0]; 
return element(q2_95363, 1.0);
}
// function 156159
Value w18269(const Call& c) { (void)c;     Value c2_95431 = c[0]; 
return ({ const Value t247411 = get(c2_95431, NM(1852), SITE(162206)); !truthy(t247411) ? t247411 : Value(!truthy(get(c2_95431, NM(820), SITE(162207)))); });
}
// function 156162
Value w18271(const Call& c) { (void)c;   const Value enter2_95433 = c.fn->held_()[0];  Value c2_95436 = c[0]; 
return Value(!equal(c2_95436, enter2_95433));
}
// function 157351
Value w18465(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95705 = c.fn->held_()[0];   
return ({ const Value t248548[] = {e_95705}; call(G.atLine_5086, undefined, t248548, uint32_t(1)); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f21, "draw.js:142 quick"},
{(const void*)w199, "alpsview.js:14 function"},
{(const void*)w330, "road.js:38 function"},
{(const void*)w419, "roadcars.js:72 function"},
{(const void*)f457, "massif.js:22 all6"},
{(const void*)w503, "figure.js:191 bottle"},
{(const void*)w508, "figure.js:192 banana"},
{(const void*)w581, "figure.js:200 sack"},
{(const void*)f602, "fauna.js:181 toe"}, {(const void*)w602, "fauna.js:181 toe"},
{(const void*)w639, "fauna.js:294 function"},
{(const void*)f726, "roadstop.js:16 far6"}, {(const void*)w726, "roadstop.js:16 far6"},
{(const void*)g883, "stationlocal.js:84 function"}, {(const void*)w883, "stationlocal.js:84 function"},
{(const void*)g891, "stationlocal.js:92 function"}, {(const void*)w891, "stationlocal.js:92 function"},
{(const void*)g1046, "stationwild.js:20 function"}, {(const void*)w1046, "stationwild.js:20 function"},
{(const void*)w1064, "stationwild.js:30 function"},
{(const void*)w1195, "stationrest.js:54 function"},
{(const void*)w1204, "stationrest.js:58 function"},
{(const void*)g1227, "stationrest.js:66 function"}, {(const void*)w1227, "stationrest.js:66 function"},
{(const void*)g1241, "stationrest.js:73 function"}, {(const void*)w1241, "stationrest.js:73 function"},
{(const void*)g1242, "stationrest.js:74 function"}, {(const void*)w1242, "stationrest.js:74 function"},
{(const void*)w1243, "stationrest.js:74 function"},
{(const void*)w1339, "stationmoon.js:20 function"},
{(const void*)g1355, "stationmoon.js:29 function"}, {(const void*)w1355, "stationmoon.js:29 function"},
{(const void*)w1372, "stationmoon.js:33 function"},
{(const void*)w1386, "stationmoon.js:35 function"},
{(const void*)f1465, "bodylight.js:22 build2"},
{(const void*)f1494, "carart.js:1176 bow"},
{(const void*)w1521, "carart.js:1235 lineTo"},
{(const void*)w1751, "roadpaint.js:90 function"},
{(const void*)g1763, "cloudpaint.js:12 tiles"}, {(const void*)w1763, "cloudpaint.js:12 tiles"},
{(const void*)f1845, "light.js:119 mul"},
{(const void*)f1864, "lightview.js:30 glint"},
{(const void*)f1865, "lightview.js:32 tailGlow"},
{(const void*)f2004, "roadview.js:501 along3"}, {(const void*)w2004, "roadview.js:501 along3"},
{(const void*)w2040, "roadview.js:579 function"},
{(const void*)f2082, "roadview.js:658 self2"}, {(const void*)w2082, "roadview.js:658 self2"},
{(const void*)f2088, "roadview.js:678 span6"},
{(const void*)w2121, "roadview.js:172 time"},
{(const void*)f2188, "roadview.js:621 laneZ3"}, {(const void*)w2188, "roadview.js:621 laneZ3"},
{(const void*)f2324, "nevadaland.js:57 granite"},
{(const void*)f2325, "nevadaland.js:58 r"},
{(const void*)w2455, "africahouses.js:31 back"},
{(const void*)w2456, "africahouses.js:31 front"},
{(const void*)f2467, "africalittles.js:102 eyes"},
{(const void*)w2489, "africaview.js:97 function"},
{(const void*)w2564, "asiaview.js:98 function"},
{(const void*)f2604, "asiaview.js:157 over10"}, {(const void*)w2604, "asiaview.js:157 over10"},
{(const void*)f2612, "asiaview.js:167 H5"},
{(const void*)f2672, "asiaplaces.js:122 rr2"}, {(const void*)w2672, "asiaplaces.js:122 rr2"},
{(const void*)w2680, "asiaplaces.js:135 function"},
{(const void*)w2684, "asiaplaces.js:139 function"},
{(const void*)w2686, "asiaplaces.js:139 function"},
{(const void*)w2730, "africaplaces.js:111 function"},
{(const void*)f2742, "floridaview.js:76 coastline"},
{(const void*)w2790, "floridaview.js:339 function"},
{(const void*)f2799, "floridaplaces.js:54 blackwater"},
{(const void*)w2853, "moonlock.js:40 function"},
{(const void*)f2855, "moonlock.js:42 stop2"},
{(const void*)w2938, "mooncity.js:95 function"},
{(const void*)w2947, "mooncity.js:107 function"},
{(const void*)w2948, "mooncity.js:107 function"},
{(const void*)w2957, "mooncity.js:110 function"},
{(const void*)f2995, "mooncity.js:142 y"},
{(const void*)w3056, "mooncity.js:217 function"},
{(const void*)f3065, "mooncity.js:231 at11"},
{(const void*)w3128, "moonlockview.js:89 function"},
{(const void*)f3184, "dreamview.js:41 el2"},
{(const void*)w3187, "dreamview.js:49 function"},
{(const void*)w3322, "japantokyo.js:141 function"},
{(const void*)w3389, "japantowns.js:20 function"},
{(const void*)w3445, "japansights.js:86 function"},
{(const void*)f3484, "japanview.js:9 over16"}, {(const void*)w3484, "japanview.js:9 over16"},
{(const void*)f3558, "stop.js:54 parkedAt"},
{(const void*)w3563, "form3.js:15 function"},
{(const void*)w3621, "form3.js:137 function"},
{(const void*)f3630, "form3.js:103 nor"},
{(const void*)w3642, "form3.js:114 function"},
{(const void*)f3686, "form3.js:178 M6"},
{(const void*)f3759, "loose.js:31 blaze"},
{(const void*)f3802, "meet.js:73 at11"},
{(const void*)w3824, "skin.js:15 function"},
{(const void*)w3945, "solid.js:67 plan"},
{(const void*)f3989, "solid.js:96 leaf4"},
{(const void*)f4097, "fleet.js:7 add9"},
{(const void*)f4114, "moonview.js:30 h4"},
{(const void*)f4141, "fork.js:14 col"},
{(const void*)w4191, "crash.js:132 function"},
{(const void*)f4306, "builder.js:14 put5"},
{(const void*)w4474, "career.js:495 function"},
{(const void*)w4485, "career.js:627 function"},
{(const void*)w4551, "career.js:803 function"},
{(const void*)w4582, "career.js:842 function"},
{(const void*)w4754, "shopollie.js:58 function"},
{(const void*)w4774, "shopollie.js:70 function"},
{(const void*)w4775, "shopollie.js:70 function"},
{(const void*)w4817, "shopollie.js:154 at"},
{(const void*)w4880, "shophome.js:52 function"},
{(const void*)f5034, "shopshed.js:222 smells"}, {(const void*)w5034, "shopshed.js:222 smells"},
{(const void*)w5175, "shopacts.js:48 function"},
{(const void*)w5205, "shopacts.js:91 function"},
{(const void*)w5315, "shopbig.js:12 function"},
{(const void*)w5670, "draw.js:187 clear"},
{(const void*)w5745, "dials2.js:93 live"},
{(const void*)w5753, "dials2.js:120 back"},
{(const void*)w5911, "dials.js:65 box"},
{(const void*)w5946, "dials.js:122 live"},
{(const void*)w5995, "dials.js:251 back"},
{(const void*)w6017, "dials.js:298 wing"},
{(const void*)w6062, "dials.js:364 function"},
{(const void*)w6069, "dials.js:371 back"},
{(const void*)w6119, "dials.js:433 unit"},
{(const void*)w6499, "germanysights.js:26 furnace"},
{(const void*)w6558, "germanysights.js:141 regionAt"},
{(const void*)w6610, "germanyland.js:52 near22"},
{(const void*)w6640, "germanyland.js:151 gate"},
{(const void*)w6665, "germanyregions.js:23 species"},
{(const void*)w6684, "germanylittles.js:10 bed"},
{(const void*)w6702, "germanylittles.js:45 whitegate"},
{(const void*)w6704, "germanylittles.js:50 beergarden"},
{(const void*)w6723, "germanylittles.js:85 busker"},
{(const void*)w6736, "germanylittles.js:103 flowerfield"},
{(const void*)w6846, "roadhorn.js:69 function"},
{(const void*)w6855, "roadfast.js:9 function"},
{(const void*)w6987, "roadhand.js:40 band"},
{(const void*)w7026, "traffic.js:27 home"},
{(const void*)w7179, "figure.js:130 pump"},
{(const void*)w7182, "figure.js:133 steady"},
{(const void*)w7218, "wildkin.js:25 grow"},
{(const void*)w7320, "stationroom.js:5 clamp4"},
{(const void*)g7561, "stationplays.js:109 function"}, {(const void*)w7561, "stationplays.js:109 function"},
{(const void*)g7562, "stationplays.js:110 function"}, {(const void*)w7562, "stationplays.js:110 function"},
{(const void*)w7587, "stationmoon.js:7 group4"},
{(const void*)w7660, "stationlife.js:111 function"},
{(const void*)w7708, "stationlife.js:175 function"},
{(const void*)w7743, "stationlife.js:213 one"},
{(const void*)w7745, "stationlife.js:213 function"},
{(const void*)w7768, "stationlife.js:242 wheel2"},
{(const void*)w7774, "stationlife.js:249 tripod"},
{(const void*)w7965, "carart.js:1283 HAT"},
{(const void*)w8051, "roadage.js:78 function"},
{(const void*)w8209, "clouds.js:136 ask"},
{(const void*)w8311, "wild.js:107 held"},
{(const void*)f8331, "wild.js:145 yAt"},
{(const void*)w8449, "stills.js:16 begin"},
{(const void*)w8472, "roadview.js:80 tan"},
{(const void*)w8546, "alpssights.js:44 function"},
{(const void*)w8557, "alpssights.js:62 icefall"},
{(const void*)w8561, "alpssights.js:69 newhut"},
{(const void*)f8624, "alpsvillage.js:67 z"},
{(const void*)f8626, "alpsvillage.js:67 H5"},
{(const void*)w8635, "alpsvillage.js:82 outside2"},
{(const void*)w8794, "tow.js:6 slide"},
{(const void*)w8824, "nevadaview.js:32 paloverde"},
{(const void*)f8898, "nevadaview.js:252 d"},
{(const void*)w8926, "nevadaview.js:277 bikers"},
{(const void*)w8946, "nevadaview.js:309 function"},
{(const void*)w9007, "nevadaland.js:100 rooms"},
{(const void*)w9033, "nevadaland.js:178 function"},
{(const void*)w9102, "nevadasights.js:22 R3"},
{(const void*)w9127, "nevadasights.js:49 function"},
{(const void*)w9140, "nevadasights.js:64 needle"},
{(const void*)w9153, "nevadasights.js:81 function"},
{(const void*)w9309, "nevadalittles.js:104 lakeanglers"},
{(const void*)w9367, "nevadalittles.js:171 irrigator"},
{(const void*)f9401, "nevadacity.js:31 sh2"},
{(const void*)w9419, "nevadacity.js:77 neonyard"},
{(const void*)w9528, "africahouses.js:6 lamp3"},
{(const void*)w9682, "africaview.js:35 function"},
{(const void*)w9704, "africaview.js:57 function"},
{(const void*)w9724, "africaview.js:73 quivers"},
{(const void*)w9859, "asiaview.js:18 glow2"},
{(const void*)w9894, "asiaview.js:53 reed"},
{(const void*)w9988, "asiaview.js:350 fallen"},
{(const void*)w10002, "asiaview.js:407 function"},
{(const void*)w10228, "africaplaces.js:203 function"},
{(const void*)w10233, "africaplaces.js:209 function"},
{(const void*)f10235, "africaplaces.js:211 up6"},
{(const void*)w10248, "africaplaces.js:229 function"},
{(const void*)w10272, "africa.js:32 capeGreen"},
{(const void*)w10288, "africa.js:72 dry"},
{(const void*)w10446, "floridaview.js:13 function"},
{(const void*)w10464, "floridaview.js:31 sabal"},
{(const void*)w10620, "floridaview.js:293 buoyqueue"},
{(const void*)w10666, "floridaplaces.js:142 rows_"},
{(const void*)w10670, "floridaplaces.js:147 megayacht"},
{(const void*)w10686, "floridaplaces.js:161 function"},
{(const void*)w10781, "floridaplaces.js:256 canoes"},
{(const void*)f11025, "moontown.js:30 r"},
{(const void*)w11044, "moontown.js:54 chess"},
{(const void*)w11050, "moontown.js:60 ramp"},
{(const void*)w11148, "mooncity.js:127 still4"},
{(const void*)w11209, "moonlockview.js:30 cabin"},
{(const void*)f11255, "moonsights.js:38 hold4"},
{(const void*)w11390, "japankit.js:9 JF"},
{(const void*)w11413, "japankit.js:20 rgb4"},
{(const void*)w11451, "japankit.js:97 take"},
{(const void*)f11467, "japankit.js:116 add9"},
{(const void*)w11510, "japantokyo.js:153 rail"},
{(const void*)w11671, "japanlittles.js:52 jizo"},
{(const void*)w11696, "japanlittles.js:75 crows"},
{(const void*)w11786, "japancars.js:39 roof"},
{(const void*)w11838, "japan.js:80 species"},
{(const void*)f11877, "stamps.js:27 size2"},
{(const void*)w11901, "stamps.js:70 function"},
{(const void*)w12034, "moon.js:39 sheet"},
{(const void*)f12039, "moon.js:44 W6"}, {(const void*)w12039, "moon.js:44 W6"},
{(const void*)w12122, "moon.js:114 function"},
{(const void*)w12166, "moon.js:140 function"},
{(const void*)w12203, "moon.js:149 o"},
{(const void*)w12298, "form3.js:42 taper2"},
{(const void*)w12430, "scene.js:74 function"},
{(const void*)w12463, "scene.js:97 yard"},
{(const void*)w12491, "scene.js:125 function"},
{(const void*)w12689, "traffic.js:60 line5"},
{(const void*)w12787, "traffic.js:259 back"},
{(const void*)w12791, "traffic.js:264 nose"},
{(const void*)w12821, "traffic.js:294 back"},
{(const void*)w12849, "traffic.js:355 back"},
{(const void*)w12851, "traffic.js:360 first"},
{(const void*)w12893, "traffic.js:435 back"},
{(const void*)w12933, "traffic.js:500 nose"},
{(const void*)w12986, "traffic.js:605 back"},
{(const void*)f13014, "traffic.js:642 g"},
{(const void*)w13090, "eight.js:276 function"},
{(const void*)w13206, "young.js:434 draw"},
{(const void*)w13226, "young.js:600 draw"},
{(const void*)w13296, "street.js:357 dash"},
{(const void*)w13308, "street.js:484 rear"},
{(const void*)w13344, "icons.js:82 front"},
{(const void*)w13360, "icons.js:309 draw"},
{(const void*)w13462, "cars2.js:104 front"},
{(const void*)w13488, "cars2.js:337 rear"},
{(const void*)w13493, "cars2.js:396 rear"},
{(const void*)w13970, "clocks.js:285 function"},
{(const void*)w13974, "clocks.js:292 step"},
{(const void*)w14157, "cab.js:52 function"},
{(const void*)w14228, "shopthings.js:1 hub"},
{(const void*)w14230, "shopthings.js:1 jack"},
{(const void*)w14239, "shopthings.js:1 pegboard"},
{(const void*)w14312, "shopthings.js:102 spanner"},
{(const void*)w14374, "shopwrecks.js:62 function"},
{(const void*)w14455, "scene.js:145 clap"},
{(const void*)w14716, "order.js:4 function"},
{(const void*)w14822, "crowd.js:58 here"},
{(const void*)w14839, "crowd.js:141 function"},
{(const void*)w14917, "surroundlife.js:6 up3"},
{(const void*)w14938, "surroundlife.js:26 function"},
{(const void*)w14971, "surroundlife.js:60 function"},
{(const void*)w15010, "surroundlife.js:101 function"},
{(const void*)w15037, "surroundlife.js:130 function"},
{(const void*)w15071, "surroundlife.js:166 function"},
{(const void*)w15236, "surround.js:129 function"},
{(const void*)w15320, "surround.js:222 function"},
{(const void*)f15457, "station.js:193 add9"},
{(const void*)w15481, "station.js:232 mix"},
{(const void*)w15517, "announcer.js:31 function"},
{(const void*)w15525, "announcer.js:39 function"},
{(const void*)w15604, "stage.js:105 function"},
{(const void*)w15729, "tour.js:56 function"},
{(const void*)w15915, "career.js:197 roadable"},
{(const void*)w16012, "career.js:449 ok"},
{(const void*)w16066, "career.js:463 title"},
{(const void*)w16192, "career.js:640 tripFuel"},
{(const void*)w16213, "career.js:834 summary"},
{(const void*)w16225, "career.js:864 guard"},
{(const void*)w16263, "career.js:908 function"},
{(const void*)w16307, "career.js:926 function"},
{(const void*)w16376, "careerrun.js:31 function"},
{(const void*)w16425, "shoprudy.js:1 pumping"},
{(const void*)w16510, "shopmarta.js:36 function"},
{(const void*)w16609, "shopollie.js:34 folds"},
{(const void*)w16626, "shopollie.js:81 function"},
{(const void*)w16640, "shopollie.js:100 function"},
{(const void*)w16643, "shopollie.js:102 function"},
{(const void*)w16692, "shopollie.js:149 haul2"},
{(const void*)w16772, "shophome.js:1 still"},
{(const void*)w16799, "shopdrive.js:26 dim"},
{(const void*)w16807, "shopdrive.js:59 function"},
{(const void*)w16835, "shophome.js:6 fits2"},
{(const void*)w17002, "shopshed.js:55 state"},
{(const void*)w17098, "shoppaint.js:5 S20"},
{(const void*)w17436, "shop.js:107 function"},
{(const void*)w17523, "shopdeal.js:54 function"},
{(const void*)w17549, "shopdeal.js:107 play"},
{(const void*)w17688, "firstplaces.js:126 function"},
{(const void*)w17722, "firstevening.js:36 constructor"},
{(const void*)f17820, "firstevening.js:187 M6"},
{(const void*)w18023, "weekcard.js:111 pjob"},
{(const void*)w18036, "weekcard.js:119 phorn"},
{(const void*)f18141, "weekcard.js:186 at11"},
{(const void*)w18237, "careerview.js:144 function"},
{(const void*)w18269, "careerview.js:182 function"},
{(const void*)w18271, "careerview.js:183 function"},
{(const void*)w18465, "main.js:250 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
