#include "game.hpp"
// limb6 10054
Value f54(Value p_7904, double w_7905, Value col_7906, Value L3_7890) { 
return ({ const Value t617 = L3_7890; ({ const Value t618[] = {listed({Value(0.0), p_7904, Value(w_7905), col_7906})}; invoke(t617, NM(2), SITE(505), t618, uint32_t(1)); }); });
}
// onto 11834
Value f183(Value x_8840, Value f3_8841) { Globals& G = *now_; 
if (!truthy(G.c_473)) {
return call(f3_8841, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1997 = equal(get(G.c_473, NM(338), SITE(1319)), Value(true)); !t1997 ? Value(t1997) : get(x_8840, NM(338), SITE(1320)); }))) {
{
Value was2_8845 = G.c_473;
(void)(G.c_473 = x_8840);
(void)({ const Value t1998 = global(NM(341), SITE(1321)); ({ const Value t1999[] = {x_8840}; invoke(t1998, NM(342), SITE(1322), t1999, uint32_t(1)); }); });
{ Finally fin_2000([&] {
(void)({ const Value t2001 = global(NM(341), SITE(1323)); ({ const Value t2002[] = {x_8840}; invoke(t2001, NM(76), SITE(1324), t2002, uint32_t(1)); }); });
(void)(G.c_473 = was2_8845);
});
{
return call(f3_8841, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
(void)(G.has_486 = false);
Value was_8842 = G.c_473; Value q2_8843 = listed({G.x0_474, G.y0_475, G.x1_476, G.y1_477, G.kx_481, G.ky_482}); Value l_8844 = ({ const Value t2003 = G.stack_483; ({ const Value t2004[] = {Value(0.0)}; invoke(t2003, NM(343), SITE(1325), t2004, uint32_t(1)); }); });
for (Walk t2005(G.NAMES2_472); t2005.next();) { Value k_8846 = t2005.now();
(void)({ const Value t2006 = element(G.OWN2_503, k_8846); put(x_8840, k_8846, t2006); t2006; });
}
(void)(G.c_473 = x_8840);
(void)(G.x0_474 = (G.y0_475 = Value(1000000000.0)));
(void)(G.x1_476 = (G.y1_477 = Value((-1000000000.0))));
(void)(G.kx_481 = (G.ky_482 = Value(1.0)));
{ Finally fin_2007([&] {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
(void)(G.has_486 = false);
for (Walk t2008(G.NAMES2_472); t2008.next();) { Value k_8847 = t2008.now();
(void)eraseAt(x_8840, k_8847);
}
(void)(G.c_473 = was_8842);
(void)({ const Value t2009 = q2_8843; const Value t2010 = listOf(t2009); G.x0_474 = element(t2010, 0.0); G.y0_475 = element(t2010, 1.0); G.x1_476 = element(t2010, 2.0); G.y1_477 = element(t2010, 3.0); G.kx_481 = element(t2010, 4.0); G.ky_482 = element(t2010, 5.0); t2009; });
(void)({ const double t2011 = 0.0; set(G.stack_483, NM(55), Value(t2011), SITE(1326)); t2011; });
(void)({ const Value t2012 = G.stack_483; ({ Arr* t2013 = array(1); spread(t2013, l_8844); const Value t2013r = invoke(t2012, NM(2), SITE(1327), t2013->a, uint32_t(t2013->n)); keep(t2013); t2013r; }); });
});
{
return call(f3_8841, undefined, nullptr, uint32_t(0));
}
}
}
// function 12841
Value w220(const Call& c) { (void)c;     Value v_9238 = c[0]; Value e_9239 = c[1]; 
return Value((num(v_9238) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9239))));
}
// Y 14533
double f253(Value b_9484, Value y_9449, Value m3_9450) { 
return (num(y_9449) - (num(b_9484) * num(m3_9450)));
}
// function 20600
Value w353(const Call& c) { (void)c;   const Value put7_10142 = c.fn->held_()[0]; Box* top3_10110 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10302 = c.fn->held_()[2]; const Value high4_10128 = c.fn->held_()[3]; const Value humps_10126 = c.fn->held_()[4]; const double m3_10117 = num(c.fn->held_()[5]); const Value X_10115 = c.fn->held_()[6]; const Value E2_10123 = c.fn->held_()[7]; const Value H6_10121 = c.fn->held_()[8]; const Value G17_10122 = c.fn->held_()[9]; const Value c2_10097 = c.fn->held_()[10]; const Value items_10139 = c.fn->held_()[11];  Value o_10304 = c[0]; Value i_10305 = c[1]; 
return ({ Value t5191 = ({ Value t5183 = get(o_10304, NM(7), SITE(3274)); add(t5183, Value((num(get(o_10304, NM(59), SITE(3275))) / 2.0))); }); f342(TX(205), t5191, made(SHAPE(65), {Value((({ Value t5189 = get(o_10304, NM(7), SITE(3280)); less(t5189, top3_10110->v, 0); }) ? (num(lengthOf(({ const Value t5184 = pins2_10302; ({ const Value t5185[] = {Value(function(w354, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10110), 0)}, 2))}; invoke(t5184, NM(53), SITE(3276), t5185, uint32_t(1)); }); }), SITE(3277))) - num(i_10305)) : ({ Value t5188 = add(i_10305, Value(1.0)); (num(t5188) - num(lengthOf(({ const Value t5186 = pins2_10302; ({ const Value t5187[] = {Value(function(w355, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10110), 0)}, 2))}; invoke(t5186, NM(53), SITE(3278), t5187, uint32_t(1)); }); }), SITE(3279)))); }))), Value(Jround(num(element(f337(({ Value t5190 = get(o_10304, NM(7), SITE(3281)); add(t5190, Value((num(get(o_10304, NM(59), SITE(3282))) / 2.0))); }), humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 0.0))))}), c2_10097, items_10139); });
}
// function 20600
Value w355(const Call& c) { (void)c;   Box* top3_10110 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10307 = c[0]; 
return Value(({ Value t5193 = get(q2_10307, NM(7), SITE(3284)); less(t5193, top3_10110->v, 0); }));
}
// function 20637
Value w365(const Call& c) { (void)c;   const Value seen2_10149 = c.fn->held_()[0];  Value q2_10343 = c[0]; 
return ({ const Value t5211 = seen2_10149; ({ const Value t5212[] = {element(q2_10343, 0.0)}; invoke(t5211, NM(58), SITE(3298), t5212, uint32_t(1)); }); });
}
// function 20679
Value w370(const Call& c) { (void)c;   const Value high4_10128 = c.fn->held_()[0]; const double y_10357 = num(c.fn->held_()[1]); const Value humps_10126 = c.fn->held_()[2]; const double m3_10117 = num(c.fn->held_()[3]); const Value X_10115 = c.fn->held_()[4]; const Value E2_10123 = c.fn->held_()[5]; const Value H6_10121 = c.fn->held_()[6]; const Value G17_10122 = c.fn->held_()[7];  Value u_10359 = c[0]; 
return Value(std::fabs(num(element(f337(add(Value(y_10357), u_10359), humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 1.0))));
}
// under3 22433
Value f547(Value c2_11319, Value o_11320, Value x_11321, double y_11322, double m3_11323, double a2_11324, Value dark5_11325, Value time_11326, bool lit7_11327) { Globals& G = *now_; 
if ((!truthy(get(o_11320, NM(618), SITE(4541))) && !truthy(({ const Value t6822 = get(o_11320, NM(619), SITE(4542)); !truthy(t6822) ? t6822 : get(o_11320, NM(73), SITE(4543)); })))) {
return undefined;
}
(void)({ const Value t6823 = c2_11319; invoke(t6823, NM(35), SITE(4544), nullptr, uint32_t(0)); });
(void)({ const Value t6824 = c2_11319; ({ const Value t6825[] = {x_11321, Value(y_11322)}; invoke(t6824, NM(200), SITE(4545), t6825, uint32_t(2)); }); });
(void)({ const Value t6826 = c2_11319; ({ const Value t6827[] = {Value((-a2_11324))}; invoke(t6826, NM(597), SITE(4546), t6827, uint32_t(1)); }); });
(void)({ const Value t6828 = TX(386); set(c2_11319, NM(237), t6828, SITE(4547)); t6828; });

if (truthy(get(o_11320, NM(618), SITE(4548)))) {
{
(void)({ const Value t6829 = TX(110); set(c2_11319, NM(237), t6829, SITE(4549)); t6829; });
Value q2_11336 = ({ const Value t6830[] = {get(o_11320, NM(618), SITE(4550))}; call(G.hexOf_928, undefined, t6830, uint32_t(1)); }); double A3_11337 = (0.1 + (0.62 * num(dark5_11325))); double L3_11338 = (num(get(o_11320, NM(59), SITE(4551))) * m3_11323);
(void)f548(0.0, (0.1 * m3_11323), (L3_11338 * 0.62), (0.85 * m3_11323), q2_11336, A3_11337, c2_11319);
(void)({ const Value t6832 = ({ const Value t6831[] = {q2_11336, Value((0.25 + (0.7 * num(dark5_11325))))}; call(G.rgba_927, undefined, t6831, uint32_t(2)); }); set(c2_11319, NM(27), t6832, SITE(4552)); t6832; });
(void)({ const Value t6833 = c2_11319; ({ const Value t6834[] = {Value(((-L3_11338) * 0.27)), Value(((-0.17) * m3_11323)), Value((L3_11338 * 0.54)), Value(Jmax(1.2, (0.05 * m3_11323)))}; invoke(t6833, NM(46), SITE(4553), t6834, uint32_t(4)); }); });
(void)({ const Value t6835 = TX(386); set(c2_11319, NM(237), t6835, SITE(4554)); t6835; });
}
}
if (truthy(({ const Value t6836 = get(o_11320, NM(619), SITE(4555)); !truthy(t6836) ? t6836 : get(o_11320, NM(73), SITE(4556)); }))) {
{
Value C22_11339 = ({ Value t6837 = G.COLS_926; element(t6837, get(o_11320, NM(73), SITE(4557))); }); double t_11340 = ({ double t6838 = (num(time_11326) * 2.0); (t6838 * G.TAU13_902); }); double s2_11341 = (0.5 + (0.5 * std::sin(num(add(Value(t_11340), ({ const Value t6839 = get(o_11320, NM(50), SITE(4558)); truthy(t6839) ? t6839 : Value(0.0); })))))); double A3_11342 = (0.05 + ((lit7_11327 ? 0.13 : (truthy(get(o_11320, NM(552), SITE(4559))) ? 0.2 : 0.32)) * num(dark5_11325)));
(void)({ double t6840 = (((-num(get(o_11320, NM(144), SITE(4560)))) * 1.2) * m3_11323); f548(t6840, ((-0.2) * m3_11323), (9.0 * m3_11323), (2.6 * m3_11323), element(C22_11339, 0.0), (A3_11342 * (0.35 + (0.65 * s2_11341))), c2_11319); });
(void)({ double t6841 = ((num(get(o_11320, NM(144), SITE(4561))) * 1.2) * m3_11323); f548(t6841, ((-0.2) * m3_11323), (9.0 * m3_11323), (2.6 * m3_11323), element(C22_11339, 1.0), (A3_11342 * (1.0 - (0.65 * s2_11341))), c2_11319); });
}
}
(void)({ const Value t6842 = c2_11319; invoke(t6842, NM(40), SITE(4562), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 27169
Value f588(Value b_11802, double run9_11800) { Globals& G = *now_; 
Value S38_11803 = ({ const Value t8020[] = {b_11802}; call(G.sin2_1065, undefined, t8020, uint32_t(1)); }); Value C6_11804 = ({ const Value t8021[] = {Value(0.0), ({ const Value t8022[] = {b_11802}; call(G.cos2_1066, undefined, t8022, uint32_t(1)); })}; call(G.max2_1068, undefined, t8021, uint32_t(2)); });
return listed({Value((num(S38_11803) * (truthy(run9_11800) ? 0.5 : 0.33))), Value((num(C6_11804) * (truthy(run9_11800) ? 0.3 : 0.09)))});
}
// legs 30419
Value f787(double f3_12707, bool go4_12691, double ph_12692, Box* c2_12677, Value fine_12687, Value K_12682, Value base10_12685) { Globals& G = *now_; 
double d_12708 = (truthy(f3_12707) ? 0.06 : 0.0); Value a2_12710 = f788((truthy(f3_12707) ? 0.5 : 0.0), 0.07, go4_12691, f3_12707, ph_12692); Value h4_12711 = f788((truthy(f3_12707) ? 0.0 : 0.5), 0.08, go4_12691, f3_12707, ph_12692); Value W9_12712 = listed({add(Value((0.17 + d_12708)), element(a2_12710, 0.0)), add(Value(0.024), element(a2_12710, 1.0))}); Value F6_12713 = listed({add(Value(((-0.235) + d_12708)), element(h4_12711, 0.0)), add(Value(0.03), element(h4_12711, 1.0))}); Value el2_12714 = listed({Value(((0.055 + d_12708) + (num(element(a2_12710, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_12710, 1.0)) * 0.5)))}); Value kn_12715 = listed({Value((((-0.125) + d_12708) + (num(element(h4_12711, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_12711, 1.0)) * 0.4)))});
(void)({ const Value t11853 = c2_12677->v; invoke(t11853, NM(179), SITE(7635), nullptr, uint32_t(0)); });
(void)({ Value t11854 = c2_12677->v; Value t11855 = listed({listed({Value((0.13 + d_12708)), Value(0.185)}), listed({Value((0.09 + d_12708)), Value(0.15)}), el2_12714}); f715(t11854, t11855, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11858 = c2_12677->v; Value t11859 = listed({el2_12714, listed({({ const Value t11856[] = {element(el2_12714, 0.0), element(W9_12712, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11856, uint32_t(3)); }), ({ const Value t11857[] = {element(el2_12714, 1.0), element(W9_12712, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11857, uint32_t(3)); })}), W9_12712}); f715(t11858, t11859, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11860 = c2_12677->v; Value t11861 = listed({listed({Value(((-0.27) + d_12708)), Value(0.15)}), listed({Value(((-0.2) + d_12708)), Value(0.165)}), kn_12715}); f715(t11860, t11861, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11864 = c2_12677->v; Value t11865 = listed({kn_12715, listed({({ const Value t11862[] = {element(kn_12715, 0.0), element(F6_12713, 0.0), Value(0.45)}; call(G.mix3_256, undefined, t11862, uint32_t(3)); }), ({ const Value t11863[] = {element(kn_12715, 1.0), element(F6_12713, 1.0), Value(0.45)}; call(G.mix3_256, undefined, t11863, uint32_t(3)); })}), F6_12713}); f715(t11864, t11865, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11866 = c2_12677->v; Value t11867 = listed({F6_12713, listed({add(element(F6_12713, 0.0), Value(0.05)), Value((num(element(F6_12713, 1.0)) - 0.012))})}); f715(t11866, t11867, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_12687)) {
{
(void)({ const Value t11868 = K_12682; invoke(t11868, NM(48), SITE(7636), nullptr, uint32_t(0)); });
Value col_12719 = (truthy(f3_12707) ? ({ const Value t11869[] = {base10_12685, TX(551), Value(0.38)}; call(G.blend3_1101, undefined, t11869, uint32_t(3)); }) : ({ const Value t11870[] = {base10_12685, TX(693), Value(0.12)}; call(G.blend3_1101, undefined, t11870, uint32_t(3)); }));
(void)({ const Value t11871 = K_12682; ({ const Value t11872[] = {col_12719}; invoke(t11871, NM(181), SITE(7637), t11872, uint32_t(1)); }); });
(void)({ const Value t11873 = c2_12677->v; invoke(t11873, NM(179), SITE(7638), nullptr, uint32_t(0)); });
for (Walk t11874(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11874.next();) { const Value t11875 = listOf(t11874.now()); Value e_12720 = element(t11875, 0.0); Value g_12721 = element(t11875, 1.0);
{
(void)({ const Value t11876 = c2_12677->v; ({ const Value t11877[] = {Value((num(element(W9_12712, 0.0)) - 0.004)), element(W9_12712, 1.0)}; invoke(t11876, NM(186), SITE(7639), t11877, uint32_t(2)); }); });
(void)({ const Value t11878 = c2_12677->v; ({ const Value t11879[] = {({ Value t11880 = element(W9_12712, 0.0); add(t11880, Value((num(e_12720) * 0.5))); }), add(element(W9_12712, 1.0), Value(0.012)), add(element(W9_12712, 0.0), e_12720), ({ const Value t11881[] = {Value(0.005), add(Value((num(element(W9_12712, 1.0)) - 0.02)), g_12721)}; call(G.max4_1141, undefined, t11881, uint32_t(2)); })}; invoke(t11878, NM(242), SITE(7640), t11879, uint32_t(4)); }); });
}
}
for (Walk t11882(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11882.next();) { const Value t11883 = listOf(t11882.now()); Value e_12722 = element(t11883, 0.0); Value g_12723 = element(t11883, 1.0);
{
(void)({ const Value t11884 = c2_12677->v; ({ const Value t11885[] = {add(element(F6_12713, 0.0), Value(0.04)), Value((num(element(F6_12713, 1.0)) - 0.01))}; invoke(t11884, NM(186), SITE(7641), t11885, uint32_t(2)); }); });
(void)({ const Value t11886 = c2_12677->v; ({ const Value t11887[] = {({ Value t11888 = element(F6_12713, 0.0); add(t11888, Value((num(e_12722) * 0.7))); }), add(element(F6_12713, 1.0), Value(0.012)), add(element(F6_12713, 0.0), e_12722), ({ const Value t11889[] = {Value(0.005), add(Value((num(element(F6_12713, 1.0)) - 0.024)), g_12723)}; call(G.max4_1141, undefined, t11889, uint32_t(2)); })}; invoke(t11886, NM(242), SITE(7642), t11887, uint32_t(4)); }); });
}
}
(void)({ const Value t11890 = K_12682; ({ const Value t11891[] = {col_12719, Value(0.0095)}; invoke(t11890, NM(333), SITE(7643), t11891, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11892 = K_12682; ({ const Value t11893[] = {(truthy(f3_12707) ? get(K_12682, NM(362), SITE(7644)) : base10_12685)}; invoke(t11892, NM(181), SITE(7645), t11893, uint32_t(1)); }); });
}
return undefined;
}
// near13 31676
bool f826(Value v_13073, double r_13074, Value p_13062) { Globals& G = *now_; 
return less(({ const Value t12830[] = {Value((num(v_13073) - num(get(p_13062, NM(902), SITE(8292)))))}; call(G.abs5_1263, undefined, t12830, uint32_t(1)); }), Value(r_13074), 0);
}
// function 32613
Value w862(const Call& c) { (void)c;   const Value d_13291 = c.fn->held_()[0];  const Value t13507 = listOf(c[0]); Value V4_13292 = element(t13507, 0.0); Value x_13293 = element(t13507, 1.0); Value y_13294 = element(t13507, 2.0); 
return listed({({ const Value t13508 = V4_13292; ({ const Value t13509[] = {x_13293}; invoke(t13508, NM(113), SITE(8722), t13509, uint32_t(1)); }); }), ({ const Value t13510 = V4_13292; ({ const Value t13511[] = {add(y_13294, d_13291)}; invoke(t13510, NM(270), SITE(8723), t13511, uint32_t(1)); }); })});
}
// function 33652
Value w950(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13696 = c.fn->held_()[0];  Value B13_13746 = c[0]; 
(void)({ const Value t14383 = B13_13746; ({ const Value t14384[] = {Value((G.SCOPE_1325 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t14385[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_13696, undefined, t14385, uint32_t(1)); })}; invoke(t14383, NM(244), SITE(9308), t14384, uint32_t(5)); }); });
(void)({ const Value t14386 = B13_13746; ({ const Value t14387[] = {listed({listed({Value((G.SCOPE_1325 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1325 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1325 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1325 + 0.3)), Value(1.12)})}), ({ const Value t14388[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_13696, undefined, t14388, uint32_t(1)); })}; invoke(t14386, NM(306), SITE(9309), t14387, uint32_t(2)); }); });
return undefined;
}
// function 34161
static Sleeper g988(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13924 = c.fn->held_()[0]; const Value i_13938 = c.fn->held_()[1]; const Value a2_13937 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15081 = S37_13924; ({ const Value t15082[] = {Value((num(i_13938) * 0.3))}; invoke(t15081, NM(894), SITE(9641), t15082, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15083 = a2_13937; ({ const Value t15084[] = {Value(1.0), made(SHAPE(208), {Value((1.0 - (0.05 * num(i_13938))))})}; invoke(t15083, NM(964), SITE(9642), t15084, uint32_t(2)); }); })});
co_return undefined;
}
Value w988(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g988(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34345
Value w1025(const Call& c) { (void)c;     Value S37_14013 = c[0]; 
return ({ Obj* t15500 = object(3); copyInto(t15500, ({ const Value t15501 = S37_14013; ({ const Value t15502[] = {TX(766)}; invoke(t15501, NM(949), SITE(9918), t15502, uint32_t(1)); }); })); t15500->put(NM(711), Value(1.0)); t15500->put(NM(91), ({ const Value t15503 = S37_14013; ({ const Value t15504[] = {TX(1066), TX(1067)}; invoke(t15503, NM(959), SITE(9919), t15504, uint32_t(2)); }); })); Value{t15500}; });
}
// stop 34735
Value w1082(const Call& c) { (void)c;   const Value S37_14130 = c.fn->held_()[0];   
return Value(less(get(S37_14130, NM(152), SITE(10480)), Value(200.0), 1));
}
// function 35697
Value w1234(const Call& c) { (void)c;   const Value S37_14454 = c.fn->held_()[0];  Value r_14465 = c[0]; 
return ({ const Value t18494 = r_14465; ({ const Value t18495[] = {Value((num(element(get(S37_14454, NM(347), SITE(11950)), 0.0)) - 2.0)), get(r_14465, NM(138), SITE(11951)), made(SHAPE(208), {Value(3.6)})}; invoke(t18494, NM(958), SITE(11952), t18495, uint32_t(3)); }); });
}
// function 36201
static Sleeper g1284(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_14574 = c.fn->held_()[0]; const Value S37_14572 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19528 = k_14574; ({ const Value t19529[] = {add(element(get(S37_14572, NM(347), SITE(12679)), 1.0), Value(8.0)), get(k_14574, NM(138), SITE(12680)), made(SHAPE(208), {Value(1.35)})}; invoke(t19528, NM(958), SITE(12681), t19529, uint32_t(3)); }); })});
(void)({ const bool t19530 = true; set(k_14574, NM(968), Value(t19530), SITE(12682)); t19530; });
co_return undefined;
}
Value w1284(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1284(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36312
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14597 = c[0]; 
Value L3_14598 = get(get(S37_14597, NM(979), SITE(12838)), NM(79), SITE(12839)); Value b_14599 = ({ const Value t19745 = S37_14597; ({ const Value t19746[] = {(equal(L3_14598, TX(35)) ? TX(1259) : (equal(L3_14598, TX(62)) ? TX(1260) : TX(546))), null, made(SHAPE(269), {Value((num(element(get(S37_14597, NM(347), SITE(12840)), 0.0)) - 3.0)), get(S37_14597, NM(138), SITE(12841)), Value(3.0), ({ const Value t19747 = S37_14597; ({ const Value t19748[] = {TX(1261), TX(1262), TX(1084)}; invoke(t19747, NM(959), SITE(12842), t19748, uint32_t(3)); }); })})}; invoke(t19745, NM(961), SITE(12843), t19746, uint32_t(3)); }); }); Value l_14600 = ({ const Value t19749[] = {S37_14597, TX(778), Value(3.0), TX(9)}; call(G.group3_1351, undefined, t19749, uint32_t(4)); });
(void)({ const Value t19750 = S37_14597; ({ const Value t19751[] = {TX(546), Value((-6.0)), b_14599}; invoke(t19750, NM(943), SITE(12844), t19751, uint32_t(3)); }); });
(void)({ const Value t19752 = S37_14597; ({ const Value t19753[] = {({ const Value t19754 = S37_14597; ({ Arr* t19755 = array(1); spread(t19755, ({ const Value t19756 = l_14600; ({ const Value t19757[] = {Value(function(w1297, "", 2, {S37_14597}, 2))}; invoke(t19756, NM(16), SITE(12845), t19757, uint32_t(1)); }); })); const Value t19755r = invoke(t19754, NM(299), SITE(12846), t19755->a, uint32_t(t19755->n)); keep(t19755); t19755r; }); })}; invoke(t19752, NM(342), SITE(12847), t19753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19758 = b_14599; ({ const Value t19759[] = {get(S37_14597, NM(7), SITE(12848)), get(S37_14597, NM(138), SITE(12849)), made(SHAPE(208), {Value(3.0)})}; invoke(t19758, NM(958), SITE(12850), t19759, uint32_t(3)); }); })});
(void)({ const Value t19760 = S37_14597; ({ const Value t19761[] = {TX(1090), Value((-8.0)), element(l_14600, 0.0)}; invoke(t19760, NM(943), SITE(12851), t19761, uint32_t(3)); }); });
(void)({ const Value t19762 = S37_14597; ({ const Value t19763[] = {({ const Value t19764 = S37_14597; ({ Arr* t19765 = array(1); spread(t19765, ({ const Value t19766 = l_14600; ({ const Value t19767[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19766, NM(16), SITE(12852), t19767, uint32_t(1)); }); })); const Value t19765r = invoke(t19764, NM(299), SITE(12853), t19765->a, uint32_t(t19765->n)); keep(t19765); t19765r; }); })}; invoke(t19762, NM(342), SITE(12854), t19763, uint32_t(1)); }); });
(void)({ const double t19768 = 1.0; set(b_14599, NM(804), Value(t19768), SITE(12855)); t19768; });
(void)(co_await Each{({ const Value t19769 = S37_14597; ({ const Value t19770[] = {Value(4.0)}; invoke(t19769, NM(894), SITE(12856), t19770, uint32_t(1)); }); })});
(void)({ const double t19771 = 0.0; set(b_14599, NM(804), Value(t19771), SITE(12857)); t19771; });
Value m3_14601 = ({ const Value t19772 = S37_14597; ({ const Value t19773[] = {(equal(L3_14598, TX(35)) ? TX(853) : TX(40)), TX(13)}; invoke(t19772, NM(960), SITE(12858), t19773, uint32_t(2)); }); });
(void)({ const Value t19774 = (equal(L3_14598, TX(35)) ? TX(774) : TX(1038)); set(m3_14601, NM(58), t19774, SITE(12859)); t19774; });
(void)(co_await Each{({ const Value t19775 = m3_14601; ({ const Value t19776[] = {Value((num(get(S37_14597, NM(7), SITE(12860))) - 3.0)), get(S37_14597, NM(138), SITE(12861)), made(SHAPE(219), {Value(true)})}; invoke(t19775, NM(958), SITE(12862), t19776, uint32_t(3)); }); })});
(void)({ const Value t19777 = S37_14597; ({ const Value t19778[] = {TX(832), Value((-10.0)), m3_14601}; invoke(t19777, NM(943), SITE(12863), t19778, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19779 = m3_14601; ({ const Value t19780[] = {TX(884), Value(2.0), made(SHAPE(210), {Value(1.0)})}; invoke(t19779, NM(962), SITE(12864), t19780, uint32_t(3)); }); })});
{ double i_14605 = 0.0;
for (; (i_14605 < 2.0); (i_14605 = (i_14605 + 1.0))) {
{
(void)(co_await Each{({ const Value t19782 = b_14599; ({ const Value t19783[] = {add(get(S37_14597, NM(7), SITE(12865)), Value(3.6)), get(S37_14597, NM(138), SITE(12866)), made(SHAPE(208), {Value(2.6)})}; invoke(t19782, NM(958), SITE(12867), t19783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19784 = m3_14601; ({ const Value t19785[] = {Value((num(get(b_14599, NM(7), SITE(12868))) - 1.7)), get(S37_14597, NM(138), SITE(12869)), made(SHAPE(219), {Value(true)})}; invoke(t19784, NM(958), SITE(12870), t19785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19786 = b_14599; ({ const Value t19787[] = {Value((num(get(S37_14597, NM(7), SITE(12871))) - 1.0)), get(S37_14597, NM(138), SITE(12872)), made(SHAPE(208), {Value(2.0)})}; invoke(t19786, NM(958), SITE(12873), t19787, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19788 = m3_14601; ({ const Value t19789[] = {TX(1031), Value(1.4)}; invoke(t19788, NM(962), SITE(12874), t19789, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t19790 = m3_14601; ({ const Value t19791[] = {TX(1039), Value(1.2), made(SHAPE(210), {Value(1.0)})}; invoke(t19790, NM(962), SITE(12875), t19791, uint32_t(3)); }); })});
(void)({ const Value t19792 = ({ 0.0; undefined; }); set(m3_14601, NM(58), t19792, SITE(12876)); t19792; });
(void)({ const Value t19793 = m3_14601; set(b_14599, NM(997), t19793, SITE(12877)); t19793; });
(void)({ const bool t19794 = true; set(b_14599, NM(966), Value(t19794), SITE(12878)); t19794; });
(void)({ const double t19795 = 1.9; set(b_14599, NM(978), Value(t19795), SITE(12879)); t19795; });
(void)({ const double t19796 = 1.0; set(b_14599, NM(998), Value(t19796), SITE(12880)); t19796; });
(void)(co_await Each{({ const Value t19797 = m3_14601; ({ const Value t19798[] = {TX(776), Value(2.4)}; invoke(t19797, NM(962), SITE(12881), t19798, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19799 = m3_14601; ({ const Value t19800[] = {Value((-1.0)), made(SHAPE(208), {Value(1.0)})}; invoke(t19799, NM(964), SITE(12882), t19800, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36373
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14606 = c.fn->held_()[0]; const Value i_14618 = c.fn->held_()[1]; const Value m3_14617 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19871 = S37_14606; ({ const Value t19872[] = {Value((num(i_14618) * 0.15))}; invoke(t19871, NM(894), SITE(12933), t19872, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19873 = m3_14617; ({ const Value t19874[] = {add(element(get(S37_14606, NM(347), SITE(12934)), 1.0), Value(3.0)), get(m3_14617, NM(138), SITE(12935)), made(SHAPE(208), {Value(4.4)})}; invoke(t19873, NM(958), SITE(12936), t19874, uint32_t(3)); }); })});
(void)({ const bool t19875 = true; set(m3_14617, NM(968), Value(t19875), SITE(12937)); t19875; });
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 36668
Value w1336(const Call& c) { (void)c;     Value N8_14700 = c[0]; Value P16_14701 = c[1]; 
return Value(true);
}
// function 36768
Value w1350(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14737 = c[0]; Value i_14738 = c[1]; 
return ({ const Value t20587 = a2_14737; ({ const Value t20588[] = {Value(({ double t20589 = G.BOARD2_1324; (t20589 + (truthy(i_14738) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t20587, NM(958), SITE(13362), t20588, uint32_t(2)); }); });
}
// function 36773
Value w1353(const Call& c) { (void)c;     Value a2_14744 = c[0]; 
return ({ const Value t20599 = a2_14744; ({ const Value t20600[] = {Value((-1.0))}; invoke(t20599, NM(964), SITE(13368), t20600, uint32_t(1)); }); });
}
// function 37175
static Sleeper g1398(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14865 = c.fn->held_()[0]; const Value g_14869 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21493 = S37_14865; ({ const Value t21494[] = {Value(0.8)}; invoke(t21493, NM(894), SITE(13965), t21494, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21495 = g_14869; ({ const Value t21496[] = {Value((-1.0)), made(SHAPE(208), {Value(0.95)})}; invoke(t21495, NM(964), SITE(13966), t21496, uint32_t(2)); }); })});
co_return undefined;
}
Value w1398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39064
static Sleeper g1478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15173 = c[0]; 
Value a2_15174 = ({ const Value t23254 = S37_15173; ({ const Value t23255[] = {TX(773), TX(13)}; invoke(t23254, NM(960), SITE(15085), t23255, uint32_t(2)); }); }); Value t_15175 = ({ const Value t23256 = S37_15173; ({ const Value t23257[] = {TX(1422), add(get(S37_15173, NM(7), SITE(15086)), Value(0.9)), get(S37_15173, NM(138), SITE(15087))}; invoke(t23256, NM(967), SITE(15088), t23257, uint32_t(3)); }); }); Value u_15176 = ({ const Value t23258 = S37_15173; ({ const Value t23259[] = {TX(1422), add(get(S37_15173, NM(7), SITE(15089)), Value(1.25)), add(get(S37_15173, NM(138), SITE(15090)), Value(0.02)), made(SHAPE(217), {TX(1423)})}; invoke(t23258, NM(967), SITE(15091), t23259, uint32_t(4)); }); });
(void)({ const bool t23261 = ({ const bool t23260 = true; set(u_15176, NM(992), Value(t23260), SITE(15092)); t23260; }); set(t_15175, NM(992), Value(t23261), SITE(15093)); t23261; });
(void)({ const Value t23262 = TX(60); set(a2_15174, NM(58), t23262, SITE(15094)); t23262; });
(void)({ const Value t23263 = TX(1034); set(a2_15174, NM(486), t23263, SITE(15095)); t23263; });
(void)(co_await Each{({ const Value t23264 = a2_15174; ({ const Value t23265[] = {add(get(S37_15173, NM(7), SITE(15096)), Value(0.4)), get(S37_15173, NM(138), SITE(15097)), ({ Obj* t23266 = object(2); copyInto(t23266, G.slow3_1378); t23266->put(NM(682), Value(true)); Value{t23266}; })}; invoke(t23264, NM(958), SITE(15098), t23265, uint32_t(3)); }); })});
(void)({ const double t23267 = 0.0; set(a2_15174, NM(486), Value(t23267), SITE(15099)); t23267; });
(void)({ const Value t23268 = ({ 0.0; undefined; }); set(a2_15174, NM(58), t23268, SITE(15100)); t23268; });
(void)(co_await Each{({ const Value t23269 = a2_15174; ({ const Value t23270[] = {TX(882), Value(1.6)}; invoke(t23269, NM(962), SITE(15101), t23270, uint32_t(2)); }); })});
(void)({ const bool t23272 = ({ const bool t23271 = false; set(u_15176, NM(992), Value(t23271), SITE(15102)); t23271; }); set(t_15175, NM(992), Value(t23272), SITE(15103)); t23272; });
Value b_15177 = ({ const Value t23273 = S37_15173; ({ const Value t23274[] = {TX(766), TX(9)}; invoke(t23273, NM(960), SITE(15104), t23274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23275 = b_15177; ({ const Value t23276[] = {add(get(S37_15173, NM(7), SITE(15105)), Value(1.9)), get(S37_15173, NM(138), SITE(15106)), G.slow3_1378}; invoke(t23275, NM(958), SITE(15107), t23276, uint32_t(3)); }); })});
(void)({ const double t23277 = (-1.0); set(b_15177, NM(144), Value(t23277), SITE(15108)); t23277; });
(void)(co_await Each{({ const Value t23278 = S37_15173; ({ const Value t23279[] = {({ const Value t23280 = a2_15174; ({ const Value t23281[] = {TX(212), Value(4.0)}; invoke(t23280, NM(962), SITE(15109), t23281, uint32_t(2)); }); }), ({ const Value t23282 = b_15177; ({ const Value t23283[] = {TX(883), Value(5.0)}; invoke(t23282, NM(962), SITE(15110), t23283, uint32_t(2)); }); })}; invoke(t23278, NM(299), SITE(15111), t23279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23284 = S37_15173; ({ const Value t23285[] = {({ const Value t23286 = a2_15174; ({ const Value t23287[] = {TX(1025), Value(4.0), made(SHAPE(119), {TX(786)})}; invoke(t23286, NM(962), SITE(15112), t23287, uint32_t(3)); }); }), ({ const Value t23288 = b_15177; ({ const Value t23289[] = {TX(910), Value(2.0)}; invoke(t23288, NM(962), SITE(15113), t23289, uint32_t(2)); }); })}; invoke(t23284, NM(299), SITE(15114), t23285, uint32_t(2)); }); })});
(void)({ const bool t23291 = ({ const bool t23290 = true; set(u_15176, NM(968), Value(t23290), SITE(15115)); t23290; }); set(t_15175, NM(968), Value(t23291), SITE(15116)); t23291; });
(void)({ const Value t23292 = TX(60); set(b_15177, NM(58), t23292, SITE(15117)); t23292; });
(void)({ const Value t23293 = TX(1034); set(b_15177, NM(486), t23293, SITE(15118)); t23293; });
(void)(co_await Each{({ const Value t23294 = S37_15173; ({ const Value t23295[] = {({ const Value t23296 = b_15177; ({ const Value t23297[] = {Value(1.0), ({ Obj* t23298 = object(2); copyInto(t23298, G.slow3_1378); t23298->put(NM(682), Value(true)); Value{t23298}; })}; invoke(t23296, NM(964), SITE(15119), t23297, uint32_t(2)); }); }), ({ const Value t23299 = a2_15174; ({ const Value t23300[] = {Value((-1.0)), G.slow3_1378}; invoke(t23299, NM(964), SITE(15120), t23300, uint32_t(2)); }); })}; invoke(t23294, NM(299), SITE(15121), t23295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trunk3 42100
Value f1587(double T5_15626, Value q2_15570, Value o_15569, Value wag_15576, bool moving_15577, double ph_15581, Value c2_15564) { Globals& G = *now_; 
const Value t24854 = listOf(get(q2_15570, NM(229), SITE(16302))); Value tx_15627 = element(t24854, 0.0); Value ty_15628 = element(t24854, 1.0); Value W9_15629 = element(t24854, 2.0); Value len2_15630 = element(t24854, 3.0); Value e_15631 = ({ const Value t24855 = get(o_15569, NM(804), SITE(16303)); truthy(t24855) ? t24855 : Value(0.0); }); double sw_15632 = ({ double t24856 = (std::sin((num(wag_15576) * 0.7)) * 0.12); (t24856 + (moving_15577 ? (std::sin((ph_15581 * G.TAU21_1437)) * 0.08) : 0.0)); }); double n3_15633 = 8.0; Value L3_15634 = Value(array()); Value R4_15635 = Value(array());
{ double i_15636 = 0.0;
for (; (i_15636 <= n3_15633); (i_15636 = (i_15636 + 1.0))) {
{
double u_15637 = (i_15636 / n3_15633); double X_15638 = ({ double t24860 = ({ Value t24859 = ({ Value t24858 = add(tx_15627, Value((num(W9_15629) * (0.32 + (0.3 * std::sin((u_15637 * 2.4))))))); add(t24858, Value(((((sw_15632 * u_15637) * u_15637) * num(len2_15630)) * 0.5))); }); (num(t24859) - (((u_15637 * u_15637) * num(W9_15629)) * 0.5)); }); (t24860 - (((num(e_15631) * Jmax(0.0, (u_15637 - 0.55))) * num(len2_15630)) * 0.9)); }); double Y_15639 = ({ double t24862 = (num(ty_15628) - ({ double t24861 = (u_15637 * num(len2_15630)); (t24861 * (1.0 - (0.12 * num(e_15631)))); })); (t24862 + (((num(e_15631) * Jpow(Jmax(0.0, (u_15637 - 0.62)), 1.2)) * num(len2_15630)) * 0.9)); }); double t_15640 = ((num(W9_15629) * ((0.5 - (0.34 * u_15637)) + (0.24 * Jpow((1.0 - u_15637), 5.0)))) + T5_15626);
(void)({ const Value t24863 = L3_15634; ({ const Value t24864[] = {listed({Value((X_15638 - t_15640)), Value((Y_15639 + (t_15640 * 0.3)))})}; invoke(t24863, NM(2), SITE(16304), t24864, uint32_t(1)); }); });
(void)({ const Value t24865 = R4_15635; ({ const Value t24866[] = {listed({Value((X_15638 + t_15640)), Value((Y_15639 - (t_15640 * 0.1)))})}; invoke(t24865, NM(1015), SITE(16305), t24866, uint32_t(1)); }); });
}
} }
(void)({ const Value t24867 = c2_15564; invoke(t24867, NM(179), SITE(16306), nullptr, uint32_t(0)); });
for (Walk t24868(({ Arr* t24869 = array(2); spread(t24869, L3_15634); spread(t24869, R4_15635); Value{t24869}; })); t24868.next();) { Value p_15641 = t24868.now();
(void)({ const Value t24870 = c2_15564; ({ Arr* t24871 = array(1); spread(t24871, p_15641); const Value t24871r = invoke(t24870, NM(185), SITE(16307), t24871->a, uint32_t(t24871->n)); keep(t24871); t24871r; }); });
}
(void)({ const Value t24872 = c2_15564; invoke(t24872, NM(184), SITE(16308), nullptr, uint32_t(0)); });
return undefined;
}
// ink2 44428
Value f1644(Value v_16189) { 
return glue({TX(1472), v_16189, TX(22)});
}
// edge5 47137
Value f1676(Value s2_16450, double g_16451, Value r0_16423, Value r12_16424) { 
return listed({f1675(s2_16450, r0_16423, ({ Value t26570 = get(s2_16450, NM(1103), SITE(17519)); add(t26570, Value((g_16451 * num(get(s2_16450, NM(1101), SITE(17520)))))); })), ({ double t26574 = std::sqrt(({ double t26572 = (num(r12_16424) * num(r12_16424)); (t26572 - Jpow(num(({ Value t26571 = get(s2_16450, NM(683), SITE(17521)); add(t26571, Value((g_16451 * num(get(s2_16450, NM(1102), SITE(17522)))))); })), 2.0)); })); f1675(s2_16450, Value(t26574), ({ Value t26573 = get(s2_16450, NM(683), SITE(17523)); add(t26573, Value((g_16451 * num(get(s2_16450, NM(1102), SITE(17524)))))); })); })});
}
// sweep 47802
Value f1743(Value q2_16859, double w_16860, double al_16861, double d2_16862, Value lit7_16748, Value ctx_16713, double u_16739, Value topL_16744, Value footL_16745, Value lum2_16734, Value fill_16733, Value d_16720, Value base10_16741) { 
for (Walk t27574(lit7_16748); t27574.next();) { Value l_16863 = t27574.now();
{
if (truthy(({ const Value t27575 = element(l_16863, 5.0); !truthy(t27575) ? t27575 : Value(less(element(l_16863, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t27576 = ctx_16713; invoke(t27576, NM(35), SITE(18269), nullptr, uint32_t(0)); });
(void)({ const Value t27577 = ctx_16713; ({ const Value t27578[] = {Value(((num(element(l_16863, 0.0)) * d2_16862) / u_16739)), Value(((num(element(l_16863, 1.0)) * d2_16862) / u_16739))}; invoke(t27577, NM(200), SITE(18270), t27578, uint32_t(2)); }); });
(void)({ const Value t27579 = f1730(l_16863, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_16713, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720); set(ctx_16713, NM(178), t27579, SITE(18271)); t27579; });
(void)f1726(Value(w_16860), Value(({ double t27580 = (al_16861 * num(element(l_16863, 2.0))); (t27580 * (truthy(element(l_16863, 5.0)) ? 0.55 : 1.0)); })), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27581 = ctx_16713; ({ const Value t27582[] = {q2_16859}; invoke(t27581, NM(183), SITE(18272), t27582, uint32_t(1)); }); });
(void)({ const Value t27583 = ctx_16713; invoke(t27583, NM(40), SITE(18273), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crease 47820
Value f1745(Value q2_16867, double al_16868, Value lit7_16748, Value ctx_16713, Value lum2_16734, double u_16739, Value base10_16741, Value topL_16744, Value footL_16745, Value fill_16733, Value d_16720) { 
if ((!truthy(q2_16867) || !truthy(lengthOf(lit7_16748, SITE(18278))))) {
return undefined;
}
(void)({ const Value t27588 = TX(1595); set(ctx_16713, NM(178), t27588, SITE(18279)); t27588; });
(void)f1726(Value(1.0), Value((al_16868 * 0.8)), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27589 = ctx_16713; ({ const Value t27590[] = {q2_16867}; invoke(t27589, NM(183), SITE(18280), t27590, uint32_t(1)); }); });
(void)f1743(q2_16867, 0.9, (al_16868 * (less(lum2_16734, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit7_16748, ctx_16713, u_16739, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720, base10_16741);
return undefined;
}
// hollow 47827
Value f1746(Value q2_16869, double inward_16870, Value ctx_16713, Value rgb11_16751, Value base10_16741, double fin2_16728, double u_16739) { 
Value g_16871 = ({ const Value t27591 = ctx_16713; ({ const Value t27592[] = {Value(0.0), get(q2_16869, NM(257), SITE(18281)), Value(0.0), get(q2_16869, NM(256), SITE(18282))}; invoke(t27591, NM(294), SITE(18283), t27592, uint32_t(4)); }); }); Value up6_16872 = glue({TX(94), rgb11_16751, TX(1), Value((truthy(inward_16870) ? 0.2 : 0.3)), TX(22)}); Value down5_16873 = glue({TX(328), Value((truthy(inward_16870) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t27593 = g_16871; ({ const Value t27594[] = {Value(0.0), (truthy(inward_16870) ? down5_16873 : up6_16872)}; invoke(t27593, NM(45), SITE(18284), t27594, uint32_t(2)); }); });
(void)({ const Value t27595 = g_16871; ({ const Value t27596[] = {Value((truthy(inward_16870) ? 0.55 : 0.35)), TX(1596)}; invoke(t27595, NM(45), SITE(18285), t27596, uint32_t(2)); }); });
(void)({ const Value t27597 = g_16871; ({ const Value t27598[] = {Value(1.0), (truthy(inward_16870) ? up6_16872 : down5_16873)}; invoke(t27597, NM(45), SITE(18286), t27598, uint32_t(2)); }); });
(void)({ const double t27599 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t27599), SITE(18287)); t27599; });
(void)({ const Value t27600 = g_16871; set(ctx_16713, NM(27), t27600, SITE(18288)); t27600; });
(void)({ const Value t27601 = ctx_16713; ({ const Value t27602[] = {get(q2_16869, NM(253), SITE(18289))}; invoke(t27601, NM(181), SITE(18290), t27602, uint32_t(1)); }); });
if (!truthy(inward_16870)) {
{
(void)f1726(Value(0.7), Value((0.4 * fin2_16728)), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27603 = TX(1597); set(ctx_16713, NM(178), t27603, SITE(18291)); t27603; });
(void)({ const Value t27604 = ctx_16713; ({ const Value t27605[] = {get(q2_16869, NM(253), SITE(18292))}; invoke(t27604, NM(183), SITE(18293), t27605, uint32_t(1)); }); });
}
}
return undefined;
}
// function 55237
Value w1888(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0];  Value X_18343 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t31104[] = {sd_18314, Value(1013.0), Value((num(X_18343) / 7.0))}; call(G.noise_260, undefined, t31104, uint32_t(3)); })))));
}
// function 55561
Value w1923(const Call& c) { (void)c;   const Value c2_18524 = c.fn->held_()[0];  Value p_18641 = c[0]; Value x_18642 = c[1]; Value y_18643 = c[2]; Value k_18644 = c[3]; 
if (equal(get(p_18641, NM(163), SITE(20436)), TX(98))) {
(void)f1921(p_18641, x_18642, y_18643, k_18644, 1.0, c2_18524);
}
return undefined;
}
// box_ 60039
Value f2211(Value x_21063, Value yy_21064, Value ww_21065, Value hh_21066, Box* c2_19755, Box* X_21041, double m3_21040, Box* y_21042) { 
return ({ const Value t37545 = c2_19755->v; ({ const Value t37546[] = {({ Value t37547 = X_21041->v; add(t37547, Value((num(x_21063) * m3_21040))); }), Value(({ Value t37548 = y_21042->v; (num(t37548) - (num(add(yy_21064, hh_21066)) * m3_21040)); })), Value((num(ww_21065) * m3_21040)), Value((num(hh_21066) * m3_21040))}; invoke(t37545, NM(244), SITE(24066), t37546, uint32_t(4)); }); });
}
Value w2211(const Call& c) { (void)c; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21041 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_21040 = num(c.fn->held_()[2]); Box* y_21042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2211(c[0], c[1], c[2], c[3], c2_19755, X_21041, m3_21040, y_21042)); }
// along3 60828
Value f2249(Value a2_21418, Value b_21419, Value d_21420) { 
Value l_21421 = listed({a2_21418});
{ double i_21422 = (std::floor((num(a2_21418) / num(d_21420))) + 1.0);
for (; ({ double t38198 = (i_21422 * num(d_21420)); (t38198 < (num(b_21419) - 0.01)); }); (i_21422 = (i_21422 + 1.0))) {
if (({ double t38199 = (i_21422 * num(d_21420)); less(Value(t38199), add(a2_21418, Value(0.01)), 1); })) {
(void)({ const Value t38200 = l_21421; ({ const Value t38201[] = {Value((i_21422 * num(d_21420)))}; invoke(t38200, NM(2), SITE(24436), t38201, uint32_t(1)); }); });
}
} }
(void)({ const Value t38202 = l_21421; ({ const Value t38203[] = {b_21419}; invoke(t38202, NM(2), SITE(24437), t38203, uint32_t(1)); }); });
return l_21421;
}
Value w2249(const Call& c) { (void)c;  return Value(f2249(c[0], c[1], c[2])); }
// top3 62237
double f2351(Value X_22139, Value world_19757, Value q2_21972, Value A4_22123, Value B14_22124) { Globals& G = *now_; 
Value k2_22140 = f2350(X_22139, A4_22123, B14_22124, world_19757); double i_22141 = std::floor((num(X_22139) / 0.62));
return (less(k2_22140, Value(0.04), 0) ? 0.0 : ({ double t40191 = (num(k2_22140) * (0.66 + (0.12 * num(({ const Value t40187[] = {get(world_19757, NM(136), SITE(25629)), Value(743.0), Value((num(X_22139) / 5.0))}; call(G.noise_260, undefined, t40187, uint32_t(3)); }))))); (t40191 + ({ double t40190 = (0.03 + ({ double t40189 = (0.1 * (1.0 - num(q2_21972))); (t40189 * num(({ const Value t40188[] = {get(world_19757, NM(136), SITE(25630)), Value(746.0), Value(i_22141)}; call(G.hash_259, undefined, t40188, uint32_t(3)); }))); })); (t40190 * Jmin(1.0, (num(k2_22140) * 4.0))); })); }));
}
// keep 58081
Value w2384(const Call& c) { (void)c;   Box* K_22229 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_22232 = c[0]; Value x_22233 = c[1]; Value y_22234 = c[2]; Value m3_22235 = c[3]; Value b_22236 = c[4]; Value f4_22237 = c[5]; Value mk_22238 = c[6]; 
return ({ const Value t40271[] = {K_22229->v, ({ Value t40273; t40273 = ({ const Value t40274 = mk_22238; if (t40274.none()) goto L40272; ({ const Value t40275[] = {K_22229->v}; call(t40274, undefined, t40275, uint32_t(1)); }); }); L40272: t40273; })}; call(f4_22237, undefined, t40271, uint32_t(2)); });
}
// function 61899
Value w2463(const Call& c) { (void)c;   const Value world_19757 = c.fn->held_()[0]; const Value g_22613 = c.fn->held_()[1]; const Value st4_19758 = c.fn->held_()[2]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19756 = c.fn->held_()[11]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t40657; t40657 = ({ const Value t40658 = get(world_19757, NM(79), SITE(25897)); const Value t40659 = get(t40658, NM(1418), SITE(25898)); if (t40659.none()) goto L40656; ({ const Value t40660[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), g_22613, Value(true)}; call(t40659, t40658, t40660, uint32_t(3)); }); }); L40656: t40657; });
}
// rough 65704
Value f2545(Value a2_23066, Value i_23067, Value o_23038) { Globals& G = *now_; 
return add(a2_23066, Value((0.016 * (num(({ const Value t41715[] = {get(o_23038, NM(136), SITE(26711)), add(Value(20.0), i_23067)}; call(G.hash_259, undefined, t41715, uint32_t(2)); })) - 0.5))));
}
// r 68068
Value f2671(double n4_23963, double s2_23953) { Globals& G = *now_; 
return ({ const Value t43512[] = {Value(s2_23953), Value(n4_23963)}; call(G.hash_259, undefined, t43512, uint32_t(2)); });
}
// suburbWall 68125
Value f2679(Value K_23991) { Globals& G = *now_; 
double z_23992 = 92.0; double m3_23993 = ({ Value t43589 = get(K_23991, NM(201), SITE(27799)); (num(t43589) / num(add(Value(z_23992), get(K_23991, NM(313), SITE(27800))))); }); Value sd_23994 = get(get(K_23991, NM(149), SITE(27801)), NM(136), SITE(27802)); double G17_23995 = 23.0; Value xl_23996 = ({ const Value t43590 = K_23991; ({ const Value t43591[] = {get(K_23991, NM(78), SITE(27803)), Value(z_23992)}; invoke(t43590, NM(322), SITE(27804), t43591, uint32_t(2)); }); }); double a2_23997 = (std::floor((({ Value t43592 = get(K_23991, NM(78), SITE(27805)); (num(t43592) - ((num(xl_23996) - num(get(get(K_23991, NM(112), SITE(27806)), NM(7), SITE(27807)))) / m3_23993)); }) / G17_23995)) - 1.0); double b_23998 = std::ceil((num(({ Value t43593 = get(K_23991, NM(78), SITE(27808)); add(t43593, Value(((num(get(K_23991, NM(326), SITE(27809))) - num(xl_23996)) / m3_23993))); })) / G17_23995)); Value on13_23999 = ({ const Value t43594[] = {K_23991, TX(2027)}; call(G.share2_2210, undefined, t43594, uint32_t(2)); });
{ Box* i_24000 = box(Value(a2_23997));
for (bool t43595 = false;; t43595 = true) { if (t43595) { i_24000 = box(i_24000->v); (i_24000->v = Value((num(i_24000->v) + 1.0)));
 } if (!less(i_24000->v, Value(b_23998), 2)) break;
{
double X_24001 = (num(i_24000->v) * G17_23995);
if (truthy(({ const bool t43603 = ((less(({ const Value t43596[] = {Value(X_24001)}; call(on13_23999, undefined, t43596, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t43597 = get(K_23991, NM(217), SITE(27810)); ({ const Value t43598[] = {Value(function(w2680, "", 1, {Value(X_24001), Value(G17_23995)}, 2))}; invoke(t43597, NM(56), SITE(27811), t43598, uint32_t(1)); }); }))) || !truthy(({ const Value t43599 = K_23991; ({ const Value t43600[] = {Value(X_24001), Value(40.0)}; invoke(t43599, NM(331), SITE(27812), t43600, uint32_t(2)); }); }))); t43603 ? Value(t43603) : ({ const Value t43601 = get(K_23991, NM(217), SITE(27813)); ({ const Value t43602[] = {Value(function(w2681, "", 1, {Value(X_24001), Value(G17_23995)}, 2))}; invoke(t43601, NM(56), SITE(27814), t43602, uint32_t(1)); }); }); }))) {
continue;
}
Value r_24002 = Value(function(w2682, "r", 1, {sd_23994, Value(reinterpret_cast<uint64_t>(i_24000), 0)}, 2)); Value P15_24003 = ({ const Value t43604 = global(NM(51), SITE(27815)); ({ const Value t43605[] = {f139(K_23991, made(SHAPE(38), {({ const Value t43606 = K_23991; ({ const Value t43607[] = {Value(X_24001), Value(z_23992)}; invoke(t43606, NM(322), SITE(27816), t43607, uint32_t(2)); }); }), add(({ const Value t43608 = K_23991; ({ const Value t43609[] = {({ const Value t43610 = get(K_23991, NM(79), SITE(27817)); ({ const Value t43611[] = {Value((X_24001 + (G17_23995 / 2.0))), Value(z_23992)}; invoke(t43610, NM(54), SITE(27818), t43611, uint32_t(2)); }); }), Value(z_23992)}; invoke(t43608, NM(323), SITE(27819), t43609, uint32_t(2)); }); }), Value(2.0)), Value(m3_23993), ({ const Value t43612[] = {K_23991, Value(z_23992)}; call(G.near23_2075, undefined, t43612, uint32_t(2)); }), ({ const Value t43613 = K_23991; ({ const Value t43614[] = {get(K_23991, NM(49), SITE(27820)), Value(0.5)}; invoke(t43613, NM(262), SITE(27821), t43614, uint32_t(2)); }); }), r_24002}), undefined), made(SHAPE(448), {K_23991})}; invoke(t43604, NM(453), SITE(27822), t43605, uint32_t(2)); }); });
if (less(f2682(Value(0.0), sd_23994, i_24000), Value(0.84), 0)) {
(void)({ double t43615 = double(i32(num(i_24000->v)) & i32(1023.0)); f2670(P15_24003, 19.0, t43615, less(f2682(Value(2.0), sd_23994, i_24000), Value(0.5), 0)); });
} else {
(void)({ const Value t43616[] = {P15_24003, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_24000->v)) & i32(15.0)))}; call(G.palm2_2022, undefined, t43616, uint32_t(5)); });
}
(void)({ const Value t43617 = P15_24003; ({ const Value t43618[] = {Value((-0.5)), Value((-0.6)), Value((G17_23995 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t43617, NM(112), SITE(27823), t43618, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 74272
Value w2765(const Call& c) { (void)c;   const Value z_24596 = c.fn->held_()[0]; const Value K_24594 = c.fn->held_()[1];  Value X12_24606 = c[0]; 
return (less(z_24596, Value(52.0), 1) ? ({ const Value t44927 = get(K_24594, NM(79), SITE(28638)); ({ const Value t44928[] = {X12_24606, z_24596}; invoke(t44927, NM(54), SITE(28639), t44928, uint32_t(2)); }); }) : ({ const Value t44929 = get(K_24594, NM(149), SITE(28640)); ({ const Value t44930[] = {X12_24606}; invoke(t44929, NM(42), SITE(28641), t44930, uint32_t(1)); }); }));
}
// function 74284
Value w2767(const Call& c) { (void)c;   const Value K_24594 = c.fn->held_()[0]; const Value X_24595 = c.fn->held_()[1]; const Value z_24596 = c.fn->held_()[2]; const Value i_24597 = c.fn->held_()[3];   
(void)({ const Value t44947 = K_24594; ({ const Value t44948[] = {Value((num(X_24595) - 2.9)), z_24596, ({ Obj* t44949 = object(3); copyInto(t44949, ({ const Value t44950 = K_24594; ({ const Value t44951[] = {i_24597}; invoke(t44950, NM(378), SITE(28651), t44951, uint32_t(1)); }); })); t44949->put(NM(143), TX(969)); t44949->put(NM(581), TX(1147)); Value{t44949}; })}; invoke(t44947, NM(156), SITE(28652), t44948, uint32_t(3)); }); });
(void)({ const Value t44952 = K_24594; ({ const Value t44953[] = {add(X_24595, Value(3.8)), z_24596, ({ Obj* t44954 = object(4); copyInto(t44954, ({ const Value t44955 = K_24594; ({ const Value t44956[] = {add(i_24597, Value(1.0))}; invoke(t44955, NM(378), SITE(28653), t44956, uint32_t(1)); }); })); t44954->put(NM(58), ((Jmod(num(get(K_24594, NM(153), SITE(28654))), 20.0) < 9.0) ? TX(718) : TX(717))); t44954->put(NM(103), Value(2.0)); t44954->put(NM(104), TX(2065)); Value{t44954}; })}; invoke(t44952, NM(156), SITE(28655), t44953, uint32_t(3)); }); });
return undefined;
}
// r 78559
Value f2910(double n3_25728, double id_25719) { Globals& G = *now_; 
return ({ const Value t47378[] = {Value(id_25719), Value(n3_25728), Value(91.0)}; call(G.hash_259, undefined, t47378, uint32_t(3)); });
}
// b 79038
Value f2928(double y02_25918, double y12_25919, double k_25920, Value P15_25899, double a2_25900, double w_25911, Value h4_25901, Value body3_25910, bool fine_25906) { 
return ({ const Value t47746 = P15_25899; ({ const Value t47747[] = {listed({listed({Value((a2_25900 - (w_25911 * k_25920))), Value((num(h4_25901) * y02_25918))}), listed({Value((a2_25900 - (w_25911 * k_25920))), Value((num(h4_25901) * y12_25919))}), listed({Value((a2_25900 + (w_25911 * k_25920))), Value((num(h4_25901) * y12_25919))}), listed({Value((a2_25900 + (w_25911 * k_25920))), Value((num(h4_25901) * y02_25918))})}), body3_25910, Value(fine_25906)}; invoke(t47746, NM(274), SITE(30327), t47747, uint32_t(3)); }); });
}
// function 92507
Value w3195(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28304 = c.fn->held_()[0];  Value B13_28306 = c[0]; 
return ({ const Value t52944 = G.TOWER2_2958; const Value t52945 = element(t52944, get(D10_28304, NM(57), SITE(33294))); ({ const Value t52946[] = {B13_28306, get(D10_28304, NM(4), SITE(33295)), get(D10_28304, NM(202), SITE(33296)), get(D10_28304, NM(1633), SITE(33297))}; call(t52945, t52944, t52946, uint32_t(4)); }); });
}
// function 93076
Value w3263(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28683 = c.fn->held_()[0]; const double n3_28697 = num(c.fn->held_()[1]);  Value q2_28700 = c[0]; 
Value h4_28701 = ({ const Value t53870[] = {q2_28700}; call(G.hx5_2997, undefined, t53870, uint32_t(1)); });
return ({ const Value t53871 = K_28683; ({ const Value t53872[] = {({ const Value t53873 = K_28683; ({ const Value t53874[] = {({ const Value t53875 = K_28683; ({ const Value t53876[] = {({ const Value t53877 = get(K_28683, NM(191), SITE(33878)); ({ const Value t53878[] = {h4_28701}; invoke(t53877, NM(296), SITE(33879), t53878, uint32_t(1)); }); }), listed({Value(((num(element(h4_28701, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_28701, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_28701, 2.0)) * 0.68) + 3.0))}), Value(n3_28697)}; invoke(t53875, NM(263), SITE(33880), t53876, uint32_t(3)); }); }), get(get(K_28683, NM(191), SITE(33881)), NM(79), SITE(33882)), Value(0.06)}; invoke(t53873, NM(263), SITE(33883), t53874, uint32_t(3)); }); })}; invoke(t53871, NM(262), SITE(33884), t53872, uint32_t(1)); }); });
}
// robots 93108
Value f3268(Value K_28721, Value Q5_28722, double z_28723, Value share8_28724) { Globals& G = *now_; 
if (truthy(get(K_28721, NM(1629), SITE(33916)))) {
return undefined;
}
const Value t53930 = K_28721; needObject(t53930); Value time_28725 = get(t53930, NM(153), SITE(33917)); double v_28726 = 1.9; double G17_28727 = 36.0; const Value t53932 = listOf(({ const Value t53931[] = {K_28721, Value(z_28723), Value(3.0)}; call(G.span3_2998, undefined, t53931, uint32_t(3)); })); Value x02_28728 = element(t53932, 0.0); Value x12_28729 = element(t53932, 1.0); double off3_28730 = (v_28726 * num(time_28725));
{ double i_28731 = (std::floor(((num(x02_28728) - off3_28730) / G17_28727)) - 1.0);
for (; ({ double t53934 = i_28731; (t53934 <= std::ceil(((num(x12_28729) - off3_28730) / G17_28727))); }); (i_28731 = (i_28731 + 1.0))) {
{
if (less(({ const Value t53935[] = {get(Q5_28722, NM(136), SITE(33918)), Value(7390.0), Value(i_28731)}; call(G.hash_259, undefined, t53935, uint32_t(3)); }), share8_28724, 1)) {
continue;
}
double X_28732 = ((i_28731 * G17_28727) + off3_28730);
if ((less(Value(X_28732), add(({ const Value t53936 = Q5_28722; ({ const Value t53937[] = {Value(z_28723)}; invoke(t53936, NM(125), SITE(33919), t53937, uint32_t(1)); }); }), Value(10.0)), 0) || (X_28732 > (num(({ const Value t53938 = Q5_28722; ({ const Value t53939[] = {Value(z_28723)}; invoke(t53938, NM(126), SITE(33920), t53939, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t53940 = K_28721; ({ const Value t53941[] = {made(SHAPE(504), {TX(2219), Value(double(i32(i_28731) & i32(7.0))), Value(X_28732), Value(1.0), Value(v_28726), Value(1.24), ({ Value t53942 = listed({TX(2220), TX(1423), TX(1429)}); element(t53942, Jmod(std::fabs(i_28731), 3.0)); }), Value(X_28732), Value(0.0)}), Value(z_28723), Value(function(w3269, "", 1, {K_28721}, 2))}; invoke(t53940, NM(1510), SITE(33921), t53941, uint32_t(3)); }); });
}
} }
return undefined;
}
// t 93526
Value f3310(Value q2_29002, Value K_28984, Value fog_28987, Value z_28986) { 
return ({ const Value t54685 = K_28984; ({ const Value t54686[] = {({ const Value t54687 = K_28984; ({ const Value t54688[] = {({ const Value t54689 = K_28984; ({ const Value t54690[] = {({ const Value t54691 = get(K_28984, NM(191), SITE(34304)); ({ const Value t54692[] = {q2_29002}; invoke(t54691, NM(296), SITE(34305), t54692, uint32_t(1)); }); }), get(get(K_28984, NM(191), SITE(34306)), NM(79), SITE(34307)), Value(0.1)}; invoke(t54689, NM(263), SITE(34308), t54690, uint32_t(3)); }); }), fog_28987, Value((num(z_28986) / 1100.0))}; invoke(t54687, NM(263), SITE(34309), t54688, uint32_t(3)); }); })}; invoke(t54685, NM(262), SITE(34310), t54686, uint32_t(1)); }); });
}
// function 93793
Value w3337(const Call& c) { (void)c;   const double X_29200 = num(c.fn->held_()[0]);  Value h4_29201 = c[0]; 
return Value(((X_29200 > (num(get(h4_29201, NM(125), SITE(34652))) - 1.0)) && less(Value(X_29200), add(get(h4_29201, NM(126), SITE(34653)), Value(1.0)), 0)));
}
// comet 94257
Value f3394(Value c2_29523, double w_29524) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_29525 = ({ const Value t55866 = G.tails_3055; ({ const Value t55867[] = {TX(248)}; invoke(t55866, NM(196), SITE(35111), t55867, uint32_t(1)); }); });
if (!truthy(el2_29525)) {
{
(void)(el2_29525 = ({ const Value t55868 = global(NM(5), SITE(35112)); ({ const Value t55869[] = {TX(19)}; invoke(t55868, NM(41), SITE(35113), t55869, uint32_t(1)); }); }));
(void)({ const double t55870 = 300.0; set(el2_29525, NM(29), Value(t55870), SITE(35114)); t55870; });
(void)({ const double t55871 = 110.0; set(el2_29525, NM(42), Value(t55871), SITE(35115)); t55871; });
Value g_29527 = ({ const Value t55872 = el2_29525; ({ const Value t55873[] = {TX(20)}; invoke(t55872, NM(43), SITE(35116), t55873, uint32_t(1)); }); });
Value im_29528 = ({ Value t55875; t55875 = ({ const Value t55876 = g_29527; if (t55876.none()) goto L55874; const Value t55877 = get(t55876, NM(672), SITE(35117)); if (t55877.none()) goto L55874; ({ const Value t55878[] = {Value(300.0), Value(110.0)}; call(t55877, t55876, t55878, uint32_t(2)); }); }); L55874: t55875; });
if (!truthy(({ Value t55880; t55880 = ({ const Value t55881 = im_29528; if (t55881.none()) goto L55879; get(t55881, NM(673), SITE(35118)); }); L55879: t55880; }))) {
return undefined;
}
{ double j_29529 = 0.0;
for (; (j_29529 < 110.0); (j_29529 = (j_29529 + 1.0))) {
{ double i_29530 = 0.0;
for (; (i_29530 < 300.0); (i_29530 = (i_29530 + 1.0))) {
{
double u_29531 = ((i_29530 - 14.0) / 286.0); double v_29532 = (j_29529 - 55.0); double o_29533 = (({ double t55884 = (j_29529 * 300.0); (t55884 + i_29530); }) * 4.0);
Box* R4_29534 = box(Value(0.0)); Box* G17_29535 = box(Value(0.0)); Box* B13_29536 = box(Value(0.0));

if ((u_29531 > 0.0)) {
{
(void)f3395(((-6.0) * u_29531), (1.3 + (8.0 * u_29531)), (0.75 * Jpow((1.0 - u_29531), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_29532, u_29531, R4_29534, G17_29535, B13_29536);
(void)f3395(((9.0 * u_29531) + ((24.0 * u_29531) * u_29531)), (1.8 + (21.0 * u_29531)), (0.62 * Jpow((1.0 - u_29531), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_29532, u_29531, R4_29534, G17_29535, B13_29536);
}
}
double r_29538 = Jhypot((i_29530 - 14.0), v_29532);
double h5_29539 = ((1.25 * std::exp((-Jpow((r_29538 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_29538) / 7.0))) * Jmax(0.0, (1.0 - (r_29538 / 14.0)))));
(void)(R4_29534->v = add(R4_29534->v, Value((236.0 * h5_29539))));
(void)(G17_29535->v = add(G17_29535->v, Value((248.0 * h5_29539))));
(void)(B13_29536->v = add(B13_29536->v, Value((255.0 * h5_29539))));
double a2_29540 = Jmin(1.0, (({ Value t55885 = R4_29534->v; Value t55886 = G17_29535->v; Jmax(Jmax(num(t55885), num(t55886)), num(B13_29536->v)); }) / 255.0));
(void)({ Value t55888 = get(im_29528, NM(673), SITE(35119)); ({ const double t55887 = (truthy(a2_29540) ? (num(R4_29534->v) / a2_29540) : 0.0); put(t55888, Value(o_29533), Value(t55887)); t55887; }); });
(void)({ Value t55890 = get(im_29528, NM(673), SITE(35120)); ({ const double t55889 = (truthy(a2_29540) ? (num(G17_29535->v) / a2_29540) : 0.0); put(t55890, Value((o_29533 + 1.0)), Value(t55889)); t55889; }); });
(void)({ Value t55892 = get(im_29528, NM(673), SITE(35121)); ({ const double t55891 = (truthy(a2_29540) ? (num(B13_29536->v) / a2_29540) : 0.0); put(t55892, Value((o_29533 + 2.0)), Value(t55891)); t55891; }); });
(void)({ const double t55893 = (255.0 * a2_29540); put(get(im_29528, NM(673), SITE(35122)), Value((o_29533 + 3.0)), Value(t55893)); t55893; });
}
} }
} }
(void)({ const Value t55894 = g_29527; ({ const Value t55895[] = {im_29528, Value(0.0), Value(0.0)}; invoke(t55894, NM(674), SITE(35123), t55895, uint32_t(3)); }); });
(void)({ const Value t55896 = G.tails_3055; ({ const Value t55897[] = {TX(248), el2_29525}; invoke(t55896, NM(199), SITE(35124), t55897, uint32_t(2)); }); });
}
}
(void)({ const bool t55898 = true; set(c2_29523, NM(1193), Value(t55898), SITE(35125)); t55898; });
double h4_29526 = (w_29524 * 0.5);
(void)({ const Value t55899 = c2_29523; ({ const Value t55900[] = {el2_29525, Value((((-w_29524) * 14.0) / 300.0)), Value((((-h4_29526) * 55.0) / 110.0)), Value(w_29524), Value(((h4_29526 * 0.74) / 0.74))}; invoke(t55899, NM(47), SITE(35126), t55900, uint32_t(5)); }); });
return undefined;
}
// r 96288
Value f3473(double q2_30253, Value sd_30222, Value n3_30195, Box* i_30244) { Globals& G = *now_; 
return ({ const Value t57557[] = {sd_30222, add(add(Value(3060.0), n3_30195), Value((q2_30253 * 50.0))), i_30244->v}; call(G.hash_259, undefined, t57557, uint32_t(3)); });
}
// function 98216
Value w3550(const Call& c) { (void)c;     Value q2_30827 = c[0]; 
return Value(equal(get(q2_30827, NM(57), SITE(36823)), TX(42)));
}
// there2 98233
Value f3554(double i_30842, double q2_30843, double a2_30793, double b_30794, Value TH2_30802, Value all6_30801, Value sd_30791, Value n3_30773, Value top3_30799) { Globals& G = *now_; 
Value o_30844 = ({ const Value t58721[] = {Value((i_30842 - a2_30793)), Value(0.0), Value((b_30794 - a2_30793))}; call(G.clamp4_255, undefined, t58721, uint32_t(3)); }); double at15_30845 = ((((q2_30843 * ((b_30794 - a2_30793) + 3.0)) + i_30842) - a2_30793) + 1.0);
if (({ Value t58722 = element(TH2_30802, at15_30845); !equal(t58722, ({ 0.0; undefined; })); })) {
return element(TH2_30802, at15_30845);
}
Value D10_30846 = element(all6_30801, o_30844); Value way3_30847 = (((i_30842 < a2_30793) || (i_30842 > b_30794)) ? ({ const Value t58723[] = {sd_30791, add(Value(3587.0), n3_30773), Value(((i_30842 * 0.09) + (q2_30843 * 1.3)))}; call(G.noise_260, undefined, t58723, uint32_t(3)); }) : ({ const Value t58725 = get(D10_30846, NM(110), SITE(36832)); const Value t58726 = Value(q2_30843); Value t58724 = element(t58725, t58726); if (t58724.none()) { t58724 = ({ const Value t58727[] = {sd_30791, add(Value(3587.0), n3_30773), Value(((i_30842 * 0.09) + (q2_30843 * 1.3)))}; call(G.noise_260, undefined, t58727, uint32_t(3)); }); put(t58725, t58726, t58724); } t58724; }));
return Value(({ const double t58734 = ({ double t58733 = ({ Value t58729 = element(top3_30799, o_30844); Jmin(num(t58729), num(element(top3_30799, ({ const Value t58728[] = {add(o_30844, Value(Jround((11.0 * num(way3_30847))))), Value(0.0), Value((b_30794 - a2_30793))}; call(G.clamp4_255, undefined, t58728, uint32_t(3)); })))); }); (t58733 * (truthy(q2_30843) ? 1.0 : ({ double t58732 = (0.55 + (0.45 * num(({ const Value t58730 = element(top3_30799, Jmax(0.0, (num(o_30844) - 2.0))); truthy(t58730) ? t58730 : Value(0.0); })))); Jmin(Jmin(1.0, t58732), (0.55 + (0.45 * num(({ const Value t58731 = element(top3_30799, Jmin((b_30794 - a2_30793), num(add(o_30844, Value(2.0))))); truthy(t58731) ? t58731 : Value(0.0); }))))); }))); }); put(TH2_30802, Value(at15_30845), Value(t58734)); t58734; }));
}
// function 98531
Value w3572(const Call& c) { (void)c;   Box* i_30977 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_30991 = num(c.fn->held_()[1]);  Value q2_31009 = c[0]; 
return Value((({ Value t58930 = get(q2_31009, NM(140), SITE(36978)); equal(t58930, i_30977->v); }) && less(get(q2_31009, NM(813), SITE(36979)), Value((W9_30991 - 0.01)), 3)));
}
// function 98760
Value w3591(const Call& c) { (void)c;   const Value a2_31178 = c.fn->held_()[0]; const double w_31179 = num(c.fn->held_()[1]);  Value __31195 = c[0]; Value e_31196 = c[1]; 
return listed({listed({({ Value t59543 = add(a2_31178, Value(0.3)); add(t59543, Value(((num(e_31196) * w_31179) * 0.1))); }), Value(0.9)}), listed({({ Value t59544 = add(a2_31178, Value(0.3)); add(t59544, Value(((num(e_31196) * w_31179) * 0.1))); }), Value(2.25)})});
}
// temple 99630
Value f3688(Value K_31797, Value P15_31798, double x_31799, double w_31800, Value o_31801) { Globals& G = *now_; if (missing(o_31801)) o_31801 = Value(object()); 
Value f3_31802 = ({ const Value t60972[] = {K_31797}; call(G.near6_2489, undefined, t60972, uint32_t(1)); }); Value h4_31803 = ({ const Value t60973 = get(o_31801, NM(202), SITE(37990)); truthy(t60973) ? t60973 : Value((w_31800 * 0.3)); }); Value s2_31804 = ({ const Value t60974 = get(o_31801, NM(78), SITE(37991)); truthy(t60974) ? t60974 : Value(3.0); }); Value red_31805 = get(o_31801, NM(24), SITE(37992)); Value R4_31806 = ({ const Value t60975 = get(o_31801, NM(278), SITE(37993)); truthy(t60975) ? t60975 : Value((w_31800 * 0.36)); }); Value tile_31807 = ({ const Value t60976[] = {({ const Value t60979 = get(o_31801, NM(1685), SITE(37994)); truthy(t60979) ? t60979 : ({ Value t60978 = G.TILE5_3319; element(t60978, ({ const Value t60977[] = {s2_31804, Value(3.0)}; call(G.mod2_3278, undefined, t60977, uint32_t(2)); })); }); })}; call(f3_31802, undefined, t60976, uint32_t(1)); });
(void)({ const Value t60980 = P15_31798; ({ const Value t60981[] = {Value(((x_31799 - (w_31800 / 2.0)) - 1.8)), Value(0.0), Value((w_31800 + 3.6)), Value(1.0), ({ const Value t60982[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31802, undefined, t60982, uint32_t(1)); })}; invoke(t60980, NM(112), SITE(37995), t60981, uint32_t(5)); }); });
(void)({ const Value t60983 = P15_31798; ({ const Value t60984[] = {listed({listed({Value((x_31799 - (w_31800 * 0.17))), Value(0.0)}), listed({Value((x_31799 - (w_31800 * 0.15))), Value(1.0)}), listed({Value((x_31799 + (w_31800 * 0.15))), Value(1.0)}), listed({Value((x_31799 + (w_31800 * 0.17))), Value(0.0)})}), ({ const Value t60985[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_31802, undefined, t60985, uint32_t(1)); })}; invoke(t60983, NM(274), SITE(37996), t60984, uint32_t(2)); }); });
(void)({ const Value t60986 = P15_31798; ({ const Value t60987[] = {({ const Value t60988 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60989[] = {Value(function(w3689, "", 1, {Value(x_31799), Value(w_31800)}, 2))}; invoke(t60988, NM(16), SITE(37997), t60989, uint32_t(1)); }); }), ({ const Value t60990[] = {K_31797, Value(0.25)}; call(G.shade7_3232, undefined, t60990, uint32_t(2)); }), Value(0.8)}; invoke(t60986, NM(275), SITE(37998), t60987, uint32_t(3)); }); });
(void)({ const Value t60991[] = {K_31797, P15_31798, Value(x_31799), Value(w_31800), Value(1.0), h4_31803, ({ const Value t60992 = get(o_31801, NM(1465), SITE(37999)); truthy(t60992) ? t60992 : Value(7.0); }), red_31805, s2_31804}; call(G.bays_3327, undefined, t60991, uint32_t(9)); });
if (less(get(P15_31798, NM(264), SITE(38000)), Value(3.0), 1)) {
(void)({ const Value t60993 = P15_31798; ({ const Value t60994[] = {listed({listed({listed({Value(((x_31799 - (w_31800 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_31799 - (w_31800 * 0.17))), Value(1.7)})}), listed({listed({Value((x_31799 + (w_31800 * 0.17))), Value(1.7)}), listed({Value(((x_31799 + (w_31800 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60995[] = {(truthy(red_31805) ? G.VERM_3209 : element(G.WOOD4_3320, 0.0))}; call(f3_31802, undefined, t60995, uint32_t(1)); }), Value(1.2)}; invoke(t60993, NM(275), SITE(38001), t60994, uint32_t(3)); }); });
}
(void)({ const Value t60996[] = {K_31797, P15_31798, Value(x_31799), Value(w_31800), Value((num(add(Value(1.0), h4_31803)) - 0.1)), Value(0.9), red_31805}; call(G.brackets_3328, undefined, t60996, uint32_t(7)); });
(void)({ const Value t60997[] = {K_31797, P15_31798, Value(x_31799), Value(w_31800), add(add(Value(1.0), h4_31803), Value(0.6)), R4_31806, tile_31807, made(SHAPE(569), {Value((w_31800 * 0.13)), Value((w_31800 * 0.035)), (truthy(red_31805) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3233, undefined, t60997, uint32_t(8)); });
if (!equal(get(o_31801, NM(1593), SITE(38002)), Value(false))) {
{
double pw_31809 = (w_31800 * 0.32); double y_31810 = (1.0 + (num(h4_31803) * 0.78));
(void)({ const Value t60998 = P15_31798; ({ const Value t60999[] = {({ const Value t61000 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61001[] = {Value(function(w3690, "", 1, {Value(x_31799), Value(pw_31809), Value(y_31810)}, 2))}; invoke(t61000, NM(16), SITE(38003), t61001, uint32_t(1)); }); }), ({ const Value t61002[] = {(truthy(red_31805) ? G.VERM_3209 : element(G.WOOD4_3320, 1.0))}; call(f3_31802, undefined, t61002, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_31798, NM(264), SITE(38004))))))}; invoke(t60998, NM(275), SITE(38005), t60999, uint32_t(3)); }); });
(void)({ const Value t61003 = P15_31798; ({ const Value t61004[] = {listed({listed({Value((x_31799 - (pw_31809 * 0.66))), Value(y_31810)}), listed({Value((x_31799 - (pw_31809 * 0.36))), Value((y_31810 + 0.1)), Value((x_31799 - (pw_31809 * 0.2))), Value((y_31810 + (pw_31809 * 0.15)))}), listed({Value(x_31799), Value((y_31810 + (pw_31809 * 0.36))), Value((x_31799 + (pw_31809 * 0.2))), Value((y_31810 + (pw_31809 * 0.15)))}), listed({Value((x_31799 + (pw_31809 * 0.36))), Value((y_31810 + 0.1)), Value((x_31799 + (pw_31809 * 0.66))), Value(y_31810)}), listed({Value((x_31799 + (pw_31809 * 0.4))), Value((y_31810 - 0.5)), Value((x_31799 + (pw_31809 * 0.2))), Value((y_31810 - 0.1))}), listed({Value(x_31799), Value((y_31810 + (pw_31809 * 0.12))), Value((x_31799 - (pw_31809 * 0.2))), Value((y_31810 - 0.1))}), listed({Value((x_31799 - (pw_31809 * 0.4))), Value((y_31810 - 0.5)), Value((x_31799 - (pw_31809 * 0.66))), Value(y_31810)})}), tile_31807}; invoke(t61003, NM(512), SITE(38006), t61004, uint32_t(2)); }); });
if (truthy(({ const Value t61005 = get(o_31801, NM(65), SITE(38007)); !truthy(t61005) ? t61005 : Value(less(get(P15_31798, NM(264), SITE(38008)), Value(4.0), 1)); }))) {
{
(void)({ const Value t61006 = P15_31798; ({ const Value t61007[] = {Value((x_31799 - 1.5)), Value((y_31810 - 0.9)), Value(3.0), Value(0.9), ({ const Value t61008[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31802, undefined, t61008, uint32_t(1)); })}; invoke(t61006, NM(112), SITE(38009), t61007, uint32_t(5)); }); });
(void)({ const Value t61009 = P15_31798; ({ const Value t61010[] = {get(o_31801, NM(65), SITE(38010)), Value(x_31799), Value((y_31810 - 0.7)), Value(0.6), ({ const Value t61011 = K_31797; ({ const Value t61012[] = {({ const Value t61013 = get(K_31797, NM(191), SITE(38011)); ({ const Value t61014[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t61013, NM(296), SITE(38012), t61014, uint32_t(1)); }); })}; invoke(t61011, NM(262), SITE(38013), t61012, uint32_t(1)); }); })}; invoke(t61009, NM(39), SITE(38014), t61010, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_31801, NM(1686), SITE(38015)), Value(false))) {
{
(void)({ const Value t61015 = P15_31798; ({ const Value t61016[] = {Value((x_31799 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t61017[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_31802, undefined, t61017, uint32_t(1)); })}; invoke(t61015, NM(112), SITE(38016), t61016, uint32_t(5)); }); });
(void)({ const Value t61018 = P15_31798; ({ const Value t61019[] = {listed({listed({listed({Value((x_31799 - 1.1)), Value(0.0)}), listed({Value((x_31799 - 1.1)), Value(2.6)})}), listed({listed({Value((x_31799 + 1.1)), Value(0.0)}), listed({Value((x_31799 + 1.1)), Value(2.6)})})}), ({ const Value t61020[] = {element(G.WOOD4_3320, 1.0)}; call(f3_31802, undefined, t61020, uint32_t(1)); }), Value(1.5)}; invoke(t61018, NM(275), SITE(38017), t61019, uint32_t(3)); }); });
(void)({ const Value t61021[] = {K_31797, P15_31798, Value(x_31799), Value(2.2), Value(2.5), Value(0.9), ({ const Value t61022[] = {G.COPPER3_3322}; call(f3_31802, undefined, t61022, uint32_t(1)); }), made(SHAPE(570), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3233, undefined, t61021, uint32_t(8)); });
(void)({ const Value t61023[] = {K_31797, P15_31798, Value(x_31799), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_31804}; call(G.steam_3273, undefined, t61023, uint32_t(8)); });
}
}
return undefined;
}
// lanterngate 100141
Value f3726(Value K_32091, Value i_32092, Value T5_32093) { Globals& G = *now_; 
Value P15_32094 = ({ const Value t61908[] = {K_32091, T5_32093}; call(G.at7_3331, undefined, t61908, uint32_t(2)); }); Value s2_32095 = get(i_32092, NM(136), SITE(38377));
(void)f3693(K_32091, P15_32094, 0.0, 11.6, made(SHAPE(581), {Value(1.0), TX(2393), TX(2394), s2_32095}));
for (Walk t61909(listed({Value((-1.0)), Value(1.0)})); t61909.next();) { Value d_32097 = t61909.now();
{
(void)({ const Value t61910[] = {K_32091, P15_32094, Value((num(d_32097) * 9.0)), Value(2.4)}; call(G.lantern_3325, undefined, t61910, uint32_t(4)); });
}
}
Value t_32096 = ({ const Value t61911[] = {K_32091}; call(G.hourOf_3213, undefined, t61911, uint32_t(1)); });
if ((less(t_32096, Value(6.0), 1) && less(t_32096, Value(22.0), 0))) {
{
{ double e_32098 = 0.0;
for (; (e_32098 < 5.0); (e_32098 = (e_32098 + 1.0))) {
(void)({ const Value t61913[] = {K_32091, get(i_32092, NM(78), SITE(38378)), Value(({ double t61914 = (num(get(i_32092, NM(138), SITE(38379))) - 0.7); (t61914 - (0.2 * Jmod(e_32098, 3.0))); })), Value(({ double t61915 = (num(s2_32095) * 5.0); (t61915 + e_32098); })), Value(24.0), Value((0.7 + (0.1 * e_32098))), ((Jmod(e_32098, 3.0) == 0.0) ? made(SHAPE(580), {TX(2395)}) : Value(object()))}; call(G.goes_3335, undefined, t61913, uint32_t(7)); });
} }
(void)({ const Value t61916[] = {K_32091, add(get(i_32092, NM(78), SITE(38380)), Value(7.0)), Value((num(get(i_32092, NM(138), SITE(38381))) - 0.7)), Value(2.0), s2_32095, Value(5.0), made(SHAPE(119), {TX(718)})}; call(G.crowd_3333, undefined, t61916, uint32_t(7)); });
}
}
return undefined;
}
Value w3726(const Call& c) { (void)c;  return Value(f3726(c[0], c[1], c[2])); }
// pagodas 100153
Value f3727(Value K_32099, Value i_32100, Value T5_32101) { Globals& G = *now_; 
Value P15_32102 = ({ const Value t61917[] = {K_32099, T5_32101}; call(G.at7_3331, undefined, t61917, uint32_t(2)); }); Value s2_32103 = get(i_32100, NM(136), SITE(38382)); double n3_32104 = (truthy(Jmod(num(s2_32103), 3.0)) ? 5.0 : 3.0); double H6_32105 = ((n3_32104 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61918 = T5_32101; ({ const Value t61919[] = {Value(1.0)}; invoke(t61918, NM(157), SITE(38383), t61919, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61920[] = {K_32099, P15_32102, listed({listed({Value((-14.0)), Value(10.0), TX(2376)}), listed({Value(15.0), Value(12.0), TX(2396)}), listed({Value((-20.0)), Value(14.0), TX(2344)}), listed({Value(21.0), Value(9.0), TX(2337)})}), s2_32103}; call(G.trees_3336, undefined, t61920, uint32_t(4)); });
(void)f3691(K_32099, P15_32102, 0.0, H6_32105, n3_32104, made(SHAPE(582), {Value(less(({ const Value t61921 = T5_32101; ({ const Value t61922[] = {Value(2.0)}; invoke(t61921, NM(157), SITE(38384), t61922, uint32_t(1)); }); }), Value(0.5), 0)), s2_32103}));
if ((less(({ const Value t61923[] = {K_32099}; call(G.eve3_3224, undefined, t61923, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61924 = T5_32101; ({ const Value t61925[] = {Value(3.0)}; invoke(t61924, NM(157), SITE(38385), t61925, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61926[] = {K_32099, P15_32102, Value(((-H6_32105) * 0.16)), Value(0.0), Value((H6_32105 * 0.32)), Value((H6_32105 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3229, undefined, t61926, uint32_t(8)); });
}
}
return undefined;
}
Value w3727(const Call& c) { (void)c;  return Value(f3727(c[0], c[1], c[2])); }
// leaf4 104518
Value f3794(Value q2_32719) { 
return ({ const Value t63582 = ({ const Value t63579 = ({ const Value t63577 = q2_32719; !truthy(t63577) ? t63577 : Value(({ Value t63576 = element(q2_32719, 1.0); less(t63576, Value((num(element(q2_32719, 0.0)) * 1.12)), 1); })); }); !truthy(t63579) ? t63579 : Value(({ Value t63578 = element(q2_32719, 1.0); less(t63578, Value((num(element(q2_32719, 2.0)) * 1.3)), 1); })); }); !truthy(t63582) ? t63582 : Value(less(({ Value t63581 = ({ Value t63580 = element(q2_32719, 0.0); add(t63580, element(q2_32719, 1.0)); }); add(t63581, element(q2_32719, 2.0)); }), Value(330.0), 0)); });
}
// plot2 104569
Value f3796(Value sc_32721, Value X_32722, Value n3_32723, Value side7_32724) { Globals& G = *now_; 
Value w_32725 = get(sc_32721, NM(4), SITE(39210)); Value id_32726 = get(get(w_32725, NM(79), SITE(39211)), NM(50), SITE(39212)); Value T5_32727 = element(G.PLOTS_3469, id_32726); Value W9_32728 = ({ Value t63586; t63586 = ({ const Value t63587 = T5_32727; if (t63587.none()) goto L63585; element(t63587, element(G.Z4_3466, n3_32723)); }); L63585: t63586; });
if (((!truthy(W9_32728) || less(element(G.Z4_3466, n3_32723), Value(900.0), 1)) || less(({ const Value t63588 = w_32725; ({ const Value t63589[] = {X_32722, Value(function(w3797, "", 1, {}, 2))}; invoke(t63588, NM(328), SITE(39213), t63589, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_32729 = equal(id_32726, TX(79)); double k_32730 = (less(side7_32724, Value(0.0), 1) ? G.OTHER_3467 : 0.0); Value sd_32731 = get(w_32725, NM(136), SITE(39214));
Box* i_32732 = box(Value(std::floor((num(X_32722) / num(W9_32728)))));
if (less(({ const Value t63590[] = {w_32725, i_32732->v, W9_32728, n3_32723, Value(asia2_32729), Value(k_32730)}; call(G.cross2_3473, undefined, t63590, uint32_t(6)); }), X_32722, 1)) {
(i_32732->v = Value((num(i_32732->v) - 1.0)));
}

Value a2_32734 = ({ const Value t63591[] = {w_32725, i_32732->v, W9_32728, n3_32723, Value(asia2_32729), Value(k_32730)}; call(G.cross2_3473, undefined, t63591, uint32_t(6)); }); Value b_32735 = ({ const Value t63592[] = {w_32725, add(i_32732->v, Value(1.0)), W9_32728, n3_32723, Value(asia2_32729), Value(k_32730)}; call(G.cross2_3473, undefined, t63592, uint32_t(6)); });
if ((less(f3798(0.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723), Value((asia2_32729 ? 0.93 : 0.9)), 1) || less(({ const Value t63593 = get(sc_32721, NM(79), SITE(39215)); ({ const Value t63594[] = {X_32722, element(G.Z4_3466, n3_32723)}; invoke(t63593, NM(332), SITE(39216), t63594, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t63598 = listOf(({ const Value t63595 = (asia2_32729 ? G.crop_6735 : G.crop2_3218); ({ const Value t63596[] = {({ Value t63597 = get(sc_32721, NM(358), SITE(39217)); add(t63597, Value(((num(f3798(1.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723)) - 0.5) * (asia2_32729 ? 34.0 : 16.0)))); })}; call(t63595, undefined, t63596, uint32_t(1)); }); })); Value c2_32736 = element(t63598, 0.0); Value u_32737 = element(t63598, 1.0);
if ((!asia2_32729 && less(f3798(7.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723), Value(0.1), 0))) {
(void)(c2_32736 = TX(2286));
}
Value q2_32738 = (equal(c2_32736, TX(2286)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_32736, TX(66)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_32736, TX(37)) ? ({ const Value t63599[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_32737))))}; call(G.mixc5_3468, undefined, t63599, uint32_t(3)); }) : (equal(c2_32736, TX(44)) ? (asia2_32729 ? ({ const Value t63600[] = {({ const Value t63601[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_32737}; call(G.mixc5_3468, undefined, t63601, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3798(3.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723)) * 0.5))}; call(G.mixc5_3468, undefined, t63600, uint32_t(3)); }) : ({ const Value t63602[] = {({ const Value t63603[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t63604[] = {u_32737, Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t63604, uint32_t(3)); })}; call(G.mixc5_3468, undefined, t63603, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t63606 = (num(({ const Value t63605[] = {u_32737, Value(0.7), Value(1.0)}; call(G.ease_258, undefined, t63605, uint32_t(3)); })) * 0.7); (t63606 + (num(f3798(3.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723)) * 0.12)); }))}; call(G.mixc5_3468, undefined, t63602, uint32_t(3)); })) : (equal(c2_32736, TX(2073)) ? (asia2_32729 ? ({ const Value t63607[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t63608[] = {add(u_32737, Value((0.3 * (num(f3798(3.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_258, undefined, t63608, uint32_t(3)); })}; call(G.mixc5_3468, undefined, t63607, uint32_t(3)); }) : ({ const Value t63609[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t63610[] = {add(u_32737, Value((0.3 * (num(f3798(3.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t63610, uint32_t(3)); })}; call(G.mixc5_3468, undefined, t63609, uint32_t(3)); })) : (asia2_32729 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t63611[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3798(4.0, sd_32731, asia2_32729, i_32732, k_32730, n3_32723)}; call(G.mixc5_3468, undefined, t63611, uint32_t(3)); })))))));
return listed({(asia2_32729 ? ({ const Value t63612 = sc_32721; ({ const Value t63613[] = {f805(q2_32738, undefined)}; invoke(t63612, NM(375), SITE(39218), t63613, uint32_t(1)); }); }) : f805(q2_32738, undefined)), Value((equal(c2_32736, TX(66)) && less(get(sc_32721, NM(357), SITE(39219)), Value(0.35), 0))), a2_32734, b_32735});
}
// function 105004
Value w3855(const Call& c) { (void)c;   const double X_33283 = num(c.fn->held_()[0]);  Value q2_33300 = c[0]; 
return Value(((X_33283 > (num(get(q2_33300, NM(78), SITE(39685))) - 14.0)) && less(Value(X_33283), add(get(q2_33300, NM(76), SITE(39686)), Value(14.0)), 0)));
}
// function 105039
Value w3869(const Call& c) { (void)c;   Box* s2_33378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33395 = c[0]; 
return Value((({ Value t64560 = s2_33378->v; less(t64560, Value((num(get(q2_33395, NM(78), SITE(39765))) - 4.0)), 1); }) && ({ Value t64561 = s2_33378->v; less(t64561, add(get(q2_33395, NM(76), SITE(39766)), Value(4.0)), 0); })));
}
// function 105334
Value w3916(const Call& c) { (void)c;     Value b_33731 = c[0]; 
return Value((!truthy(get(b_33731, NM(398), SITE(40291))) && less(get(b_33731, NM(479), SITE(40292)), Value(7.0), 1)));
}
// shore5 105577
Value f3985(Value sc_33974, Value L3_33975, Value l_33976, Value side7_33977, Value o_33978) { Globals& G = *now_; 
Value ring7_33979 = Value(array()); Value sd_33980 = get(get(sc_33974, NM(4), SITE(40622)), NM(136), SITE(40623));
{ double i_33988 = 0.0;
for (; (i_33988 < 4.0); (i_33988 = (i_33988 + 1.0))) {
{
Value e_33989 = element(l_33976, i_33988); Value g_33990 = element(l_33976, double(i32((i_33988 + 1.0)) & i32(3.0)));
(void)({ const Value t65598 = ring7_33979; ({ const Value t65599[] = {e_33989}; invoke(t65598, NM(2), SITE(40624), t65599, uint32_t(1)); }); });
if (({ bool t65600 = !equal(get(e_33989, NM(519), SITE(40625)), null); (t65600 == !equal(get(g_33990, NM(519), SITE(40626)), null)); })) {
continue;
}
Value a2_33991 = (!equal(get(e_33989, NM(519), SITE(40627)), null) ? e_33989 : g_33990); Value b_33992 = (equal(a2_33991, e_33989) ? g_33990 : e_33989); Value u_33993 = ({ const Value t65601[] = {sd_33980, ({ Value t65602 = get(a2_33991, NM(78), SITE(40628)); add(t65602, get(b_33992, NM(78), SITE(40629))); }), ({ Value t65603 = get(a2_33991, NM(138), SITE(40630)); add(t65603, get(b_33992, NM(138), SITE(40631))); }), Value(({ Value t65604 = get(b_33992, NM(202), SITE(40632)); (num(t65604) - num(get(a2_33991, NM(202), SITE(40633)))); }))}; call(G.edgeOf3_3543, undefined, t65601, uint32_t(4)); });
Value m3_33994 = ({ Obj* t65605 = object(9); copyInto(t65605, b_33992); t65605->put(NM(253), listed({({ const Value t65606[] = {element(get(a2_33991, NM(253), SITE(40634)), 0.0), element(get(b_33992, NM(253), SITE(40635)), 0.0), u_33993}; call(G.mix3_256, undefined, t65606, uint32_t(3)); }), element(get(a2_33991, NM(253), SITE(40636)), 1.0), ({ const Value t65607[] = {element(get(a2_33991, NM(253), SITE(40637)), 2.0), element(get(b_33992, NM(253), SITE(40638)), 2.0), u_33993}; call(G.mix3_256, undefined, t65607, uint32_t(3)); })})); t65605->put(NM(202), get(a2_33991, NM(202), SITE(40639))); t65605->put(NM(78), ({ const Value t65608[] = {get(a2_33991, NM(78), SITE(40640)), get(b_33992, NM(78), SITE(40641)), u_33993}; call(G.mix3_256, undefined, t65608, uint32_t(3)); })); t65605->put(NM(138), ({ const Value t65609[] = {get(a2_33991, NM(138), SITE(40642)), get(b_33992, NM(138), SITE(40643)), u_33993}; call(G.mix3_256, undefined, t65609, uint32_t(3)); })); t65605->put(NM(247), ({ const Value t65610[] = {get(a2_33991, NM(247), SITE(40644)), get(b_33992, NM(247), SITE(40645)), u_33993}; call(G.mix3_256, undefined, t65610, uint32_t(3)); })); t65605->put(NM(361), ({ const Value t65611[] = {get(a2_33991, NM(361), SITE(40646)), get(b_33992, NM(361), SITE(40647)), u_33993}; call(G.mix3_256, undefined, t65611, uint32_t(3)); })); t65605->put(NM(519), get(a2_33991, NM(519), SITE(40648))); t65605->put(NM(594), Value(1.0)); Value{t65605}; });
(void)({ const Value t65612 = ring7_33979; ({ const Value t65613[] = {m3_33994}; invoke(t65612, NM(2), SITE(40649), t65613, uint32_t(1)); }); });
}
} }
Value damp_33982 = Value(function(w3987, "damp", 1, {o_33978, sc_33974}, 2)); bool wet__33983 = (equal(get(get(get(sc_33974, NM(4), SITE(40650)), NM(79), SITE(40651)), NM(50), SITE(40652)), TX(79)) || equal(get(get(get(sc_33974, NM(4), SITE(40653)), NM(79), SITE(40654)), NM(50), SITE(40655)), TX(146))); Value G17_33984 = Value(function(w3988, "G17", 1, {Value(wet__33983), sc_33974}, 2)); Value share8_33985 = Value(function(w3989, "share8", 1, {o_33978}, 2));
Value same_33986 = ({ const Value t65614 = ring7_33979; ({ const Value t65615[] = {Value(function(w3990, "", 1, {}, 2))}; invoke(t65614, NM(53), SITE(40656), t65615, uint32_t(1)); }); }); Value dry6_33987 = ({ const Value t65616 = ring7_33979; ({ const Value t65617[] = {Value(function(w3991, "", 1, {}, 2))}; invoke(t65616, NM(53), SITE(40657), t65617, uint32_t(1)); }); });
if (((((!equal(get(element(l_33976, 0.0), NM(519), SITE(40658)), null) && !equal(get(element(l_33976, 2.0), NM(519), SITE(40659)), null)) && equal(get(element(l_33976, 1.0), NM(519), SITE(40660)), null)) && equal(get(element(l_33976, 3.0), NM(519), SITE(40661)), null)) || (((!equal(get(element(l_33976, 1.0), NM(519), SITE(40662)), null) && !equal(get(element(l_33976, 3.0), NM(519), SITE(40663)), null)) && equal(get(element(l_33976, 0.0), NM(519), SITE(40664)), null)) && equal(get(element(l_33976, 2.0), NM(519), SITE(40665)), null)))) {
{
{ double i_34008 = 0.0;
for (; (i_34008 < 8.0); (void)(i_34008 = (i_34008 + 1.0))) {
if ((!truthy(get(element(ring7_33979, i_34008), NM(594), SITE(40666))) && equal(get(element(ring7_33979, i_34008), NM(519), SITE(40667)), null))) {
(void)f3986(listed({element(ring7_33979, i_34008), element(ring7_33979, double(i32((i_34008 + 1.0)) & i32(7.0))), element(ring7_33979, double(i32((i_34008 + 7.0)) & i32(7.0)))}), 0.0, G17_33984, damp_33982, share8_33985, o_33978, L3_33975);
}
} }
(void)f3986(same_33986, 1.0, Value(function(w3992, "", 0, {o_33978}, 2)), undefined, undefined, o_33978, L3_33975);
return undefined;
}
}
if (less(lengthOf(same_33986, SITE(40668)), Value(2.0), 1)) {
(void)f3986(same_33986, 1.0, Value(function(w3993, "", 0, {o_33978}, 2)), undefined, undefined, o_33978, L3_33975);
}
if (less(lengthOf(dry6_33987, SITE(40669)), Value(2.0), 1)) {
(void)f3986(dry6_33987, 0.0, G17_33984, damp_33982, share8_33985, o_33978, L3_33975);
}
return undefined;
}
// function 106377
Value w4041(const Call& c) { (void)c;   const Value ro_34431 = c.fn->held_()[0];  Value p2_34454 = c[0]; 
return add(f4038(p2_34454), Value(0.4));
}
// pool4 106996
double f4075(Value s2_34719, Value t_34672) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t67173 = (num(s2_34719) - num(get(t_34672, NM(78), SITE(41498)))); (t67173 / G.LAMPS2_362); }) * 2.0) * M_PI))));
}
// function 109684
Value w4164(const Call& c) { (void)c;     Value p_35422 = c[0]; Value q3_35423 = c[1]; 
return Value(({ Value t67835 = get(p_35422, NM(138), SITE(41754)); (num(t67835) - num(get(q3_35423, NM(138), SITE(41755)))); }));
}
// function 110134
Value w4221(const Call& c) { (void)c;   const double o_35843 = num(c.fn->held_()[0]); const Value R4_35861 = c.fn->held_()[1]; const double n3_35862 = num(c.fn->held_()[2]); const Value y_35863 = c.fn->held_()[3]; const Value at15_35842 = c.fn->held_()[4]; const Value f3_35851 = c.fn->held_()[5]; const Value p_35841 = c.fn->held_()[6];  Value __35865 = c[0]; Value i_35866 = c[1]; 
return ({ double t68390 = (o_35843 + (num(R4_35861) * std::cos((((num(add(i_35866, Value(0.5))) / n3_35862) * 2.0) * M_PI)))); f4220(t68390, add(y_35863, Value((num(R4_35861) * std::sin((((num(add(i_35866, Value(0.5))) / n3_35862) * 2.0) * M_PI))))), at15_35842, f3_35851, p_35841); });
}
// p 112654
Value f4321(double t_36538, Value y_36539, double x_36531, Value w_36526, Value z_36532) { 
return listed({Value((x_36531 + ((num(w_36526) / 2.0) * std::sin(t_36538)))), y_36539, Value((num(z_36532) - ((num(w_36526) / 2.0) * std::cos(t_36538))))});
}
// function 112776
Value w4348(const Call& c) { (void)c;     Value v_36687 = c[0]; 
return element(v_36687, 2.0);
}
// col 113247
Value f4424(Value x_37135, Value cols2_37124, Value sc_37114, Value M7_37123, Value sg_37122, Value out10_37116) { 
double k_37136 = Jround((num(x_37135) * 50.0));
Value p_37137 = ({ const Value t70728 = cols2_37124; ({ const Value t70729[] = {Value(k_37136)}; invoke(t70728, NM(196), SITE(44008), t70729, uint32_t(1)); }); });
if (!truthy(p_37137)) {
(void)({ const Value t70730 = cols2_37124; ({ const Value t70731[] = {Value(k_37136), (p_37137 = ({ const Value t70732 = sc_37114; ({ const Value t70733[] = {Value((num(M7_37123) - (num(sg_37122) * num(x_37135)))), out10_37116}; invoke(t70732, NM(193), SITE(44009), t70733, uint32_t(2)); }); }))}; invoke(t70730, NM(199), SITE(44010), t70731, uint32_t(2)); }); });
}
return p_37137;
}
// dim15 114486
Value f4530(Value c2_37744, double f3_37745) { 
return listed({Value((num(element(c2_37744, 0.0)) * f3_37745)), Value((num(element(c2_37744, 1.0)) * f3_37745)), Value((num(element(c2_37744, 2.0)) * f3_37745))});
}
// relit 115013
Value f4574(Value sc_38087) { Globals& G = *now_; 
Value st4_38088 = get(sc_38087, NM(151), SITE(45272)); Value c2_38089 = ({ const Value t72607 = st4_38088; Value t72606 = get(t72607, NM(1838), SITE(45273)); if (!truthy(t72606)) { t72606 = ({ const Value t72608 = global(NM(5), SITE(45275)); ({ const Value t72609[] = {TX(19)}; invoke(t72608, NM(41), SITE(45276), t72609, uint32_t(1)); }); }); set(t72607, NM(1838), t72606, SITE(45274)); } t72606; }); double x02_38090 = (G.W6_3900 * 0.575); double u_38091 = (G.H4_3901 / 46.0);
if (!truthy(get(st4_38088, NM(1839), SITE(45277)))) {
return undefined;
}
(void)({ const double t72610 = G.W6_3900; set(c2_38089, NM(29), Value(t72610), SITE(45278)); t72610; });
(void)({ const double t72611 = G.H4_3901; set(c2_38089, NM(42), Value(t72611), SITE(45279)); t72611; });
Value g_38094 = ({ const Value t72612 = c2_38089; ({ const Value t72613[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t72612, NM(43), SITE(45280), t72613, uint32_t(2)); }); });
Box* wood4_38095 = box(TX(2)); Box* steel_38096 = box(TX(2));
(void)({ const Value t72614 = st4_38088; ({ const Value t72615[] = {({ const Value t72617 = ({ const Value t72616 = get(st4_38088, NM(54), SITE(45281)); !t72616.none() ? t72616 : get(sc_38087, NM(128), SITE(45282)); }); !t72617.none() ? t72617 : Value(0.0); }), Value(function(w4577, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_38095), 0), Value(reinterpret_cast<uint64_t>(steel_38096), 0)}, 2))}; invoke(t72614, NM(1840), SITE(45283), t72615, uint32_t(2)); }); });
(void)({ const Value t72618 = wood4_38095->v; set(g_38094, NM(27), t72618, SITE(45284)); t72618; });
(void)({ const Value t72619 = g_38094; ({ const Value t72620[] = {Value(0.0), Value(((G.H4_3901 / 2.0) - 24.0)), Value((G.W6_3900 * 0.12)), Value(48.0)}; invoke(t72619, NM(46), SITE(45285), t72620, uint32_t(4)); }); });
(void)({ const Value t72621 = steel_38096->v; set(g_38094, NM(178), t72621, SITE(45286)); t72621; });
(void)({ const double t72622 = 2.0; set(g_38094, NM(182), Value(t72622), SITE(45287)); t72622; });
(void)({ const Value t72623 = g_38094; invoke(t72623, NM(179), SITE(45288), nullptr, uint32_t(0)); });
Value line8_38097 = Value(function(w4579, "line8", 0, {g_38094, Value(x02_38090), Value(u_38091)}, 2));
(void)({ const Value t72624[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_38097, undefined, t72624, uint32_t(5)); });
for (Walk t72625(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t72625.next();) { const Value t72626 = listOf(t72625.now()); Value y_38108 = element(t72626, 0.0); Value q2_38109 = element(t72626, 1.0);
{
(void)({ const Value t72627[] = {listed({Value((-num(q2_38109))), y_38108}), listed({q2_38109, y_38108})}; call(line8_38097, undefined, t72627, uint32_t(2)); });
(void)({ const Value t72628[] = {listed({Value((-num(q2_38109))), y_38108}), listed({Value(0.0), add(y_38108, Value(2.2))}), listed({q2_38109, y_38108})}; call(line8_38097, undefined, t72628, uint32_t(3)); });
}
}
{ double e_38110 = 0.0;
for (; (e_38110 < 4.0); (e_38110 = (e_38110 + 1.0))) {
{
double a2_38111 = (e_38110 * 7.4); double b_38112 = (a2_38111 + 7.4);
(void)({ const Value t72630[] = {listed({Value((-f4581(a2_38111))), Value(a2_38111)}), listed({Value(f4581(b_38112)), Value(b_38112)})}; call(line8_38097, undefined, t72630, uint32_t(2)); });
(void)({ const Value t72631[] = {listed({Value(f4581(a2_38111)), Value(a2_38111)}), listed({Value((-f4581(b_38112))), Value(b_38112)})}; call(line8_38097, undefined, t72631, uint32_t(2)); });
}
} }
(void)({ const Value t72632 = g_38094; invoke(t72632, NM(183), SITE(45289), nullptr, uint32_t(0)); });
(void)({ const Value t72633 = get(sc_38087, NM(338), SITE(45290)); ({ const Value t72634[] = {get(st4_38088, NM(1839), SITE(45291)), c2_38089}; invoke(t72633, NM(181), SITE(45292), t72634, uint32_t(2)); }); });
return undefined;
}
// at15 124556
Value f4964(double i_40277, Value shut3_40271, Value p_40270, Value n3_40272) { 
return (truthy(shut3_40271) ? element(p_40270, Jmod(num(add(Value(i_40277), n3_40272)), num(n3_40272))) : element(p_40270, i_40277));
}
// over19 136841
Value f4968(Value P15_40315, Value place9_40316) { Globals& G = *now_; 
Value w_40317 = ({ Value t76445; t76445 = ({ const Value t76446 = element(G.OUT2_1831, place9_40316); if (t76446.none()) goto L76444; element(t76446, 0.0); }); L76444: t76445; });
if (equal(w_40317, TX(2126))) {
{
Value top3_40318 = TX(2664);
(void)({ const Value t76447 = P15_40315; ({ const Value t76448[] = {add(top3_40318, TX(2665)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t76447, NM(265), SITE(47264), t76448, uint32_t(4)); }); });
(void)({ const Value t76449 = P15_40315; ({ const Value t76450[] = {top3_40318, Value(0.35), TX(242), Value(0.9)}; invoke(t76449, NM(203), SITE(47265), t76450, uint32_t(4)); }); });
(void)({ const Value t76451 = P15_40315; ({ const Value t76452[] = {TX(2666), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t76451, NM(203), SITE(47266), t76452, uint32_t(4)); }); });
}
}
if (equal(w_40317, TX(2667))) {
{
(void)({ const Value t76453 = P15_40315; ({ const Value t76454[] = {TX(2668), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t76453, NM(201), SITE(47267), t76454, uint32_t(2)); }); });
{ double q2_40320 = (-2.0);
for (; (q2_40320 <= 2.0); (q2_40320 = (q2_40320 + 1.0))) {
{
double a2_40321 = (q2_40320 * 0.7); double X_40322 = (30.0 + (std::sin(a2_40321) * 34.0)); double Y_40323 = ((-13.0) + (std::cos(a2_40321) * 34.0)); double S37_40324 = std::sin(a2_40321); double C6_40325 = std::cos(a2_40321);
(void)({ const Value t76456 = P15_40315; ({ const Value t76457[] = {glue({TX(260), f4969(12.0, (-6.4), S37_40324, C6_40325), TX(241), f4969(34.0, (-6.4), S37_40324, C6_40325), TX(241), f4969(34.0, 6.4, S37_40324, C6_40325), TX(241), f4969(12.0, 6.4, S37_40324, C6_40325), TX(262)}), TX(2615)}; invoke(t76456, NM(201), SITE(47268), t76457, uint32_t(2)); }); });
{ double e_40329 = 14.0;
for (; (e_40329 < 34.0); (void)(e_40329 = (e_40329 + 2.4))) {
(void)({ const Value t76459 = P15_40315; ({ const Value t76460[] = {glue({TX(260), f4969(e_40329, (-6.6), S37_40324, C6_40325), TX(241), f4969(e_40329, 6.6, S37_40324, C6_40325)}), Value(0.8), TX(242), Value(0.6)}; invoke(t76459, NM(203), SITE(47269), t76460, uint32_t(4)); }); });
} }
(void)({ const Value t76461 = P15_40315; ({ const Value t76462[] = {glue({TX(260), f4969(33.0, (-6.0), S37_40324, C6_40325), TX(241), f4969(43.0, (-7.6), S37_40324, C6_40325), TX(241), f4969(43.0, 7.6, S37_40324, C6_40325), TX(241), f4969(33.0, 6.0, S37_40324, C6_40325), TX(262)}), TX(2616)}; invoke(t76461, NM(201), SITE(47270), t76462, uint32_t(2)); }); });
(void)({ const Value t76463 = P15_40315; ({ const Value t76464[] = {glue({TX(260), f4969(33.0, (-6.0), S37_40324, C6_40325), TX(241), f4969(43.0, (-7.6), S37_40324, C6_40325), TX(241), f4969(43.0, 7.6, S37_40324, C6_40325), TX(241), f4969(33.0, 6.0, S37_40324, C6_40325), TX(262)}), Value(0.4), TX(242), Value(0.8)}; invoke(t76463, NM(203), SITE(47271), t76464, uint32_t(4)); }); });
(void)({ X_40322; undefined; });
(void)({ Y_40323; undefined; });
}
} }

(void)f4970(14.6, TX(242), P15_40315);
(void)f4970(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_40315);
(void)f4970(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_40315);
{ double q2_40332 = 0.0;
for (; (q2_40332 < 12.0); (q2_40332 = (q2_40332 + 1.0))) {
{
double a2_40333 = (({ double t76466 = q2_40332; (t76466 * G.TAU59_4351); }) / 12.0); double u_40334 = (30.0 + (std::sin(a2_40333) * 11.4)); double v_40335 = ((-13.0) + (std::cos(a2_40333) * 11.4));
(void)({ const Value t76467 = P15_40315; ({ const Value t76468[] = {glue({TX(260), Value((u_40334 - 0.6)), TX(1), Value(v_40335), TX(2669), Value((u_40334 + 0.6)), TX(1), Value(v_40335), TX(2669), Value((u_40334 - 0.6)), TX(1), Value(v_40335), TX(262)}), TX(2632)}; invoke(t76467, NM(201), SITE(47272), t76468, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_40317, TX(2670))) {
{
(void)({ const Value t76469 = P15_40315; ({ const Value t76470[] = {TX(2671), TX(242), Value(0.9)}; invoke(t76469, NM(201), SITE(47273), t76470, uint32_t(3)); }); });
(void)({ const Value t76471 = P15_40315; ({ const Value t76472[] = {TX(2672), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t76471, NM(265), SITE(47274), t76472, uint32_t(4)); }); });
double far7_40336 = 0.46; Value ring7_40337 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t76473(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t76473.next();) { const Value t76474 = listOf(t76473.now()); Value x_40338 = element(t76474, 0.0); Value d_40339 = element(t76474, 1.0);
{
Value at15_40340 = Value(function(w4971, "at15", 2, {x_40338, d_40339}, 2));
{ double n3_40347 = (less(d_40339, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_40347 >= 0.0); (n3_40347 = (n3_40347 - 1.0))) {
{
double k_40348 = (1.0 / (1.0 + ((n3_40347 + 0.4) * 0.2))); double X_40349 = (num(add(x_40338, Value((num(d_40339) * 8.6)))) * k_40348); double Y_40350 = ((-9.6) * k_40348);
(void)({ const Value t76476 = P15_40315; ({ const Value t76477[] = {glue({TX(260), Value((X_40349 - ((num(d_40339) * 2.8) * k_40348))), TX(1), Value((Y_40350 - (2.8 * k_40348))), TX(241), Value(X_40349), TX(1), Value(Y_40350), TX(241), Value((X_40349 + ((num(d_40339) * 1.4) * k_40348))), TX(1), Value((Y_40350 + (2.2 * k_40348)))}), Value((2.6 * k_40348)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t76476, NM(203), SITE(47275), t76477, uint32_t(4)); }); });
(void)({ const Value t76478 = P15_40315; ({ const Value t76479[] = {glue({TX(260), Value((X_40349 + ((num(d_40339) * 0.2) * k_40348))), TX(1), Value((Y_40350 + (2.3 * k_40348))), TX(241), Value((X_40349 + ((num(d_40339) * 2.7) * k_40348))), TX(1), Value((Y_40350 + (1.7 * k_40348))), TX(241), Value((X_40349 + ((num(d_40339) * 2.4) * k_40348))), TX(1), Value((Y_40350 + (2.9 * k_40348))), TX(241), Value((X_40349 + ((num(d_40339) * 0.5) * k_40348))), TX(1), Value((Y_40350 + (3.1 * k_40348))), TX(262)}), TX(242)}; invoke(t76478, NM(201), SITE(47276), t76479, uint32_t(2)); }); });
}
} }
{
Value l_40351 = listed({({ const Value t76480[] = {Value((-7.0)), Value((-7.0)), Value(far7_40336)}; call(at15_40340, undefined, t76480, uint32_t(3)); }), ({ const Value t76481[] = {Value(7.0), Value((-7.0)), Value(far7_40336)}; call(at15_40340, undefined, t76481, uint32_t(3)); }), ({ const Value t76482[] = {Value((-7.0)), Value((-7.0))}; call(at15_40340, undefined, t76482, uint32_t(2)); }), ({ const Value t76483[] = {Value(7.0), Value((-7.0))}; call(at15_40340, undefined, t76483, uint32_t(2)); })}); Value xs_40352 = ({ const Value t76484 = l_40351; ({ const Value t76485[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t76484, NM(16), SITE(47277), t76485, uint32_t(1)); }); }); double a2_40353 = num(({ const Value t76486 = global(NM(14), SITE(47278)); ({ Arr* t76487 = array(1); spread(t76487, xs_40352); const Value t76487r = invoke(t76486, NM(251), SITE(47279), t76487->a, uint32_t(t76487->n)); keep(t76487); t76487r; }); })); double b_40354 = num(({ const Value t76488 = global(NM(14), SITE(47280)); ({ Arr* t76489 = array(1); spread(t76489, xs_40352); const Value t76489r = invoke(t76488, NM(250), SITE(47281), t76489->a, uint32_t(t76489->n)); keep(t76489); t76489r; }); })); Value hi_40355 = (({ Value t76490 = element(element(l_40351, 0.0), 0.0); less(t76490, element(element(l_40351, 1.0), 0.0), 0); }) ? listed({element(l_40351, 0.0), element(l_40351, 1.0)}) : listed({element(l_40351, 1.0), element(l_40351, 0.0)}));
(void)({ const Value t76491 = P15_40315; ({ const Value t76492[] = {glue({TX(260), Value(a2_40353), TX(2673), f4972((less(element(element(hi_40355, 0.0), 0.0), Value((a2_40353 + 0.01)), 2) ? element(hi_40355, 0.0) : listed({Value(a2_40353), Value((-9.0))}))), TX(241), f4972(element(hi_40355, 0.0)), TX(241), f4972(element(hi_40355, 1.0)), TX(241), f4972((less(element(element(hi_40355, 1.0), 0.0), Value((b_40354 - 0.01)), 3) ? element(hi_40355, 1.0) : listed({Value(b_40354), Value((-9.0))}))), TX(241), Value(b_40354), TX(2674)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t76491, NM(201), SITE(47282), t76492, uint32_t(2)); }); });
}
{ double j_40357 = 0.0;
for (; (j_40357 < 7.0); (j_40357 = (j_40357 + 1.0))) {
{
const Value t76494 = listOf(listed({element(ring7_40337, j_40357), element(ring7_40337, (j_40357 + 1.0))})); Value a2_40358 = element(t76494, 0.0); Value b_40359 = element(t76494, 1.0); double top3_40360 = ({ double t76497 = (num(({ Value t76495 = element(a2_40358, 1.0); add(t76495, element(b_40359, 1.0)); })) / 2.0); (t76497 - (num(({ Value t76496 = element(a2_40358, 0.0); add(t76496, element(b_40359, 0.0)); })) * 0.18)); });
(void)({ const Value t76498 = P15_40315; ({ const Value t76499[] = {glue({TX(260), f4972(({ Arr* t76500 = array(1); spread(t76500, a2_40358); const Value t76500r = call(at15_40340, undefined, t76500->a, uint32_t(t76500->n)); keep(t76500); t76500r; })), TX(241), f4972(({ Arr* t76501 = array(1); spread(t76501, b_40359); const Value t76501r = call(at15_40340, undefined, t76501->a, uint32_t(t76501->n)); keep(t76501); t76501r; })), TX(241), f4972(({ Arr* t76502 = array(2); spread(t76502, b_40359); t76502->push(Value(far7_40336)); const Value t76502r = call(at15_40340, undefined, t76502->a, uint32_t(t76502->n)); keep(t76502); t76502r; })), TX(241), f4972(({ Arr* t76503 = array(2); spread(t76503, a2_40358); t76503->push(Value(far7_40336)); const Value t76503r = call(at15_40340, undefined, t76503->a, uint32_t(t76503->n)); keep(t76503); t76503r; })), TX(262)}), ({ const Value t76504 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t76505[] = {Value(function(w4974, "", 1, {Value(top3_40360)}, 2))}; invoke(t76504, NM(16), SITE(47283), t76505, uint32_t(1)); }); })}; invoke(t76498, NM(201), SITE(47284), t76499, uint32_t(2)); }); });
}
} }
Value f3_40342 = add(add(TX(260), ({ const Value t76508 = ({ const Value t76506 = ring7_40337; ({ const Value t76507[] = {Value(function(w4975, "", 1, {at15_40340}, 2))}; invoke(t76506, NM(16), SITE(47285), t76507, uint32_t(1)); }); }); ({ const Value t76509[] = {TX(241)}; invoke(t76508, NM(17), SITE(47286), t76509, uint32_t(1)); }); })), TX(262));
(void)({ const Value t76510 = P15_40315; ({ const Value t76511[] = {f3_40342, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t76510, NM(265), SITE(47287), t76511, uint32_t(4)); }); });
(void)({ const Value t76512 = P15_40315; ({ const Value t76513[] = {f3_40342, Value(0.35), TX(242), Value(0.9)}; invoke(t76512, NM(203), SITE(47288), t76513, uint32_t(4)); }); });
for (Walk t76514(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t76514.next();) { Value q2_40363 = t76514.now();
{
const Value t76516 = listOf(({ Arr* t76515 = array(1); spread(t76515, q2_40363); const Value t76515r = call(at15_40340, undefined, t76515->a, uint32_t(t76515->n)); keep(t76515); t76515r; })); Value X_40364 = element(t76516, 0.0); Value Y_40365 = element(t76516, 1.0);
(void)({ const Value t76517 = P15_40315; ({ const Value t76518[] = {glue({TX(260), Value((num(X_40364) - 0.4)), TX(1), Y_40365, TX(2675), add(X_40364, Value(0.4)), TX(1), Y_40365, TX(2675), Value((num(X_40364) - 0.4)), TX(1), Y_40365, TX(262)}), TX(2632)}; invoke(t76517, NM(201), SITE(47289), t76518, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// limb5 144189
Value f5059(Value c2_41038, double w_41039, Value x02_41040, Value y02_41041, Value x12_41042, Value y12_41043, Value x2_41044, Value y2_41045, Value tint4_41046, Value fill_41047) { Globals& G = *now_; 
bool thin2_41048 = less(G.Fk_4661, Value(14.0), 0);
(void)({ const Value t77758 = c2_41038; invoke(t77758, NM(179), SITE(48149), nullptr, uint32_t(0)); });
(void)({ const Value t77759 = c2_41038; ({ const Value t77760[] = {x02_41040, y02_41041}; invoke(t77759, NM(186), SITE(48150), t77760, uint32_t(2)); }); });
(void)({ const Value t77761 = c2_41038; ({ const Value t77762[] = {x12_41042, y12_41043}; invoke(t77761, NM(185), SITE(48151), t77762, uint32_t(2)); }); });
(void)({ const Value t77763 = c2_41038; ({ const Value t77764[] = {x2_41044, y2_41045}; invoke(t77763, NM(185), SITE(48152), t77764, uint32_t(2)); }); });
(void)({ const double t77765 = (less(G.Fk_4661, Value(11.0), 0) ? Jmax(1.1, ((w_41039 * num(G.Fk_4661)) + 0.5)) : Jmax((thin2_41048 ? 2.2 : 3.0), ((w_41039 * num(G.Fk_4661)) + 1.7))); set(c2_41038, NM(182), Value(t77765), SITE(48153)); t77765; });
(void)({ const Value t77766 = (less(G.Fk_4661, Value(11.0), 0) ? fill_41047 : tint4_41046); set(c2_41038, NM(178), t77766, SITE(48154)); t77766; });
(void)({ const Value t77767 = c2_41038; invoke(t77767, NM(183), SITE(48155), nullptr, uint32_t(0)); });
if (less(G.Fk_4661, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t77768 = Jmax((thin2_41048 ? 0.7 : 1.0), (w_41039 * num(G.Fk_4661))); set(c2_41038, NM(182), Value(t77768), SITE(48156)); t77768; });
(void)({ const Value t77769 = fill_41047; set(c2_41038, NM(178), t77769, SITE(48157)); t77769; });
(void)({ const Value t77770 = c2_41038; invoke(t77770, NM(183), SITE(48158), nullptr, uint32_t(0)); });
return undefined;
}
// phood 160297
Value w5372(const Call& c) { (void)c;      
return TX(3172);
}
// nextRun 161916
Value f5475(Value s2_42733) { Globals& G = *now_; 
Value e_42734 = get(s2_42733, NM(2111), SITE(51963));
if ((!truthy(e_42734) || !equal(get(e_42734, NM(1820), SITE(51964)), TX(607)))) {
return null;
}
Value car3_42735 = ({ const Value t82129[] = {s2_42733}; call(G.carOf_5239, undefined, t82129, uint32_t(1)); }); Value race_42736 = ({ const bool t82130 = equal(get(e_42734, NM(1060), SITE(51965)), TX(3108)); !t82130 ? Value(t82130) : get(e_42734, NM(2176), SITE(51966)); }); Value t_42737 = (truthy(race_42736) ? get(e_42734, NM(2059), SITE(51967)) : null); double w_42738 = (truthy(({ const Value t82132 = race_42736; !truthy(t82132) ? t82132 : get(e_42734, NM(2129), SITE(51970)); })) ? ({ Value t82131 = get(e_42734, NM(2130), SITE(51968)); Jmax(num(t82131), num(get(t_42737, NM(2130), SITE(51969)))); }) : 0.0);
return ({ Obj* t82133 = object(23); t82133->put(NM(57), get(e_42734, NM(57), SITE(51971))); t82133->put(NM(292), ({ const Value t82134[] = {s2_42733}; call(G.dayOf3_5273, undefined, t82134, uint32_t(1)); })); t82133->put(NM(969), made(SHAPE(845), {({ const Value t82135 = get(e_42734, NM(1483), SITE(51972)); truthy(t82135) ? t82135 : TX(2); }), ({ const Value t82136 = get(e_42734, NM(1810), SITE(51973)); truthy(t82136) ? t82136 : (truthy(get(e_42734, NM(1483), SITE(51977))) ? null : (equal(get(e_42734, NM(57), SITE(51976)), TX(3308)) ? TX(3416) : (equal(get(e_42734, NM(57), SITE(51975)), TX(3338)) ? (equal(get(e_42734, NM(213), SITE(51974)), TX(3363)) ? TX(2107) : TX(3416)) : TX(3417)))); })})); copyInto(t82133, (truthy(({ const Value t82137[] = {s2_42733, e_42734, get(e_42734, NM(1370), SITE(51978))}; call(G.flat9_5133, undefined, t82137, uint32_t(3)); })) ? made(SHAPE(650), {Value(400.0)}) : Value(object()))); t82133->put(NM(949), (((!truthy(get(e_42734, NM(1483), SITE(51981))) && !truthy(get(e_42734, NM(1810), SITE(51982)))) && !truthy(({ const Value t82141 = listed({TX(3308), TX(3338)}); ({ const Value t82142[] = {get(e_42734, NM(57), SITE(51983))}; invoke(t82141, NM(305), SITE(51984), t82142, uint32_t(1)); }); }))) ? ({ const Value t82138 = G.TALE_5295; ({ const Value t82139[] = {s2_42733, made(SHAPE(846), {({ const Value t82140[] = {s2_42733}; call(G.dayOf3_5273, undefined, t82140, uint32_t(1)); }), (truthy(race_42736) ? get(e_42734, NM(2176), SITE(51979)) : TX(2))})}; invoke(t82138, NM(2067), SITE(51980), t82139, uint32_t(2)); }); }) : TX(2))); t82133->put(NM(346), ({ Obj* t82143 = object(5); copyInto(t82143, ({ const Value t82144[] = {e_42734}; call(G.skyAt_5234, undefined, t82144, uint32_t(1)); })); t82143->put(NM(292), ({ const Value t82145[] = {get(s2_42733, NM(1978), SITE(51985)), ({ const Value t82148 = ({ Value t82147 = made(SHAPE(847), {Value(4.0), Value(5.0), Value(6.0)}); element(t82147, ({ const Value t82146[] = {s2_42733}; call(G.dayOf3_5273, undefined, t82146, uint32_t(1)); })); }); truthy(t82148) ? t82148 : Value(0.0); })}; call(G.yearDay_4991, undefined, t82145, uint32_t(2)); })); t82143->put(NM(136), ({ const Value t82149[] = {s2_42733}; call(G.landSeed_5235, undefined, t82149, uint32_t(1)); })); t82143->put(NM(956), Value(std::floor((num(({ const Value t82150[] = {({ const Value t82151 = get(s2_42733, NM(136), SITE(51986)); truthy(t82151) ? t82151 : Value(1.0); }), ({ const Value t82152[] = {s2_42733}; call(G.stamp2_5142, undefined, t82152, uint32_t(1)); }), lengthOf(get(e_42734, NM(213), SITE(51987)), SITE(51988)), Value(5.0)}; call(G.hash_259, undefined, t82150, uint32_t(4)); })) * 1000000.0)))); t82143->put(NM(54), Value(1.0)); Value{t82143}; })); t82133->put(NM(2204), Value(!!truthy(get(e_42734, NM(519), SITE(51989))))); t82133->put(NM(2089), Value(({ Value t82156 = ({ const Value t82153[] = {get(car3_42735, NM(140), SITE(51990)), get(e_42734, NM(1370), SITE(51991)), ({ const Value t82154[] = {e_42734}; call(G.groundOf_5129, undefined, t82154, uint32_t(1)); })}; call(G.over20_5128, undefined, t82153, uint32_t(3)); }); (num(t82156) * num(({ const Value t82155[] = {s2_42733, e_42734, get(car3_42735, NM(140), SITE(51992)), get(e_42734, NM(1370), SITE(51993))}; call(G.flatK_5134, undefined, t82155, uint32_t(4)); }))); }))); t82133->put(NM(1060), get(e_42734, NM(1060), SITE(51994))); t82133->put(NM(1370), get(e_42734, NM(1370), SITE(51995))); t82133->put(NM(290), (truthy(get(e_42734, NM(1802), SITE(51996))) ? TX(3418) : TX(748))); t82133->put(NM(970), f5466(s2_42733, car3_42735)); t82133->put(NM(2130), (truthy(({ const Value t82157 = get(e_42734, NM(2129), SITE(51998)); !truthy(t82157) ? t82157 : race_42736; })) ? get(e_42734, NM(2130), SITE(51997)) : null)); t82133->put(NM(448), get(s2_42733, NM(448), SITE(51999))); t82133->put(NM(485), Value(!truthy(lengthOf(get(e_42734, NM(1990), SITE(52000)), SITE(52001))))); t82133->put(NM(2205), Value((truthy(get(e_42734, NM(1357), SITE(52003))) ? (truthy(get(e_42734, NM(2187), SITE(52002))) ? 30.0 : 12.0) : 45.0))); t82133->put(NM(2206), Value(!truthy(get(e_42734, NM(2179), SITE(52004))))); t82133->put(NM(236), f5470(s2_42733)); t82133->put(NM(2129), get(e_42734, NM(2129), SITE(52005))); t82133->put(NM(895), Value(!!truthy(get(e_42734, NM(895), SITE(52006))))); t82133->put(NM(966), get(e_42734, NM(966), SITE(52007))); t82133->put(NM(894), (truthy(race_42736) ? made(SHAPE(848), {({ const Value t82158[] = {Value((truthy(get(e_42734, NM(2129), SITE(52010))) ? (w_42738 - num(get(e_42734, NM(2130), SITE(52008)))) : Jmax(0.0, (-num(get(e_42734, NM(966), SITE(52009)))))))}; call(G.r2_5025, undefined, t82158, uint32_t(1)); }), ({ const Value t82159[] = {Value((truthy(get(e_42734, NM(2129), SITE(52013))) ? (w_42738 - num(get(t_42737, NM(2130), SITE(52011)))) : Jmax(0.0, num(get(e_42734, NM(966), SITE(52012))))))}; call(G.r2_5025, undefined, t82159, uint32_t(1)); })}) : made(SHAPE(848), {Value(0.0), Value(0.0)}))); t82133->put(NM(2059), (truthy(race_42736) ? made(SHAPE(849), {get(e_42734, NM(2176), SITE(52014)), (truthy(get(e_42734, NM(2184), SITE(52017))) ? ({ const Value t82160[] = {get(e_42734, NM(2184), SITE(52015))}; call(G.carName_5045, undefined, t82160, uint32_t(1)); }) : ({ const Value t82161[] = {s2_42733, get(e_42734, NM(2176), SITE(52016))}; call(G.nameOf_5148, undefined, t82161, uint32_t(2)); })), get(t_42737, NM(140), SITE(52018)), get(t_42737, NM(1505), SITE(52019)), get(t_42737, NM(2128), SITE(52020)), get(t_42737, NM(2130), SITE(52021)), (truthy(get(t_42737, NM(2128), SITE(52030))) ? ({ const Value t82162[] = {Value(({ double t82170 = ({ double t82168 = ({ Value t82165 = get(t_42737, NM(2128), SITE(52022)); (num(t82165) / num(({ Value t82164 = get(({ Value t82163 = G.T4_5044; element(t82163, get(t_42737, NM(140), SITE(52023))); }), NM(1935), SITE(52024)); element(t82164, get(e_42734, NM(1370), SITE(52025))); }))); }); (t82168 / num(({ const Value t82166[] = {get(t_42737, NM(140), SITE(52026)), get(e_42734, NM(1370), SITE(52027)), ({ const Value t82167[] = {e_42734}; call(G.groundOf_5129, undefined, t82167, uint32_t(1)); })}; call(G.over20_5128, undefined, t82166, uint32_t(3)); }))); }); (t82170 / num(({ const Value t82169[] = {s2_42733, e_42734, get(t_42737, NM(140), SITE(52028)), get(e_42734, NM(1370), SITE(52029))}; call(G.flatK_5134, undefined, t82169, uint32_t(4)); }))); }))}; call(G.r3_5026, undefined, t82162, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t82133}; });
}
// function 162913
Value w5570(const Call& c) { (void)c;     Value l_43036 = c[0]; 
return get(l_43036, NM(970), SITE(53450));
}
// function 163546
Value w5590(const Call& c) { (void)c;     Value p2_43166 = c[0]; 
return f1859(p2_43166, Value(22.0), made(SHAPE(878), {Value(0.0)}));
}
// function 163735
Value w5629(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43275 = c[0]; 
return ({ const Value t84112 = p2_43275; ({ const Value t84113[] = {Value(0.28), Value(0.0), G.bottles_1775}; invoke(t84112, NM(457), SITE(53768), t84113, uint32_t(3)); }); });
}
// function 164290
Value w5668(const Call& c) { (void)c;   const Value s2_43405 = c.fn->held_()[0];  Value p2_43424 = c[0]; 
return f5671(p2_43424, ({ const Value t84432 = get(s2_43405, NM(1912), SITE(54005)); !t84432.none() ? t84432 : Value(0.4); }));
}
// function 165225
Value w5751(const Call& c) { (void)c;   const Value d_43714 = c.fn->held_()[0];  Value q2_43722 = c[0]; 
return Value((num(q2_43722) * (0.2 + (0.8 * num(d_43714)))));
}
// plan8 166320
Value f5832(Value i_44010, Value wide4_44011, Value G17_44012, Value q2_44013) { Globals& G = *now_; if (missing(wide4_44011)) wide4_44011 = Value(0.0); if (missing(q2_44013)) q2_44013 = Value(object()); 
if (truthy(({ const Value t85991 = G17_44012; !truthy(t85991) ? t85991 : Value(!truthy(({ const Value t85990[] = {G17_44012}; call(G.fits2_5472, undefined, t85990, uint32_t(1)); }))); }))) {
return f5788(i_44010, wide4_44011, G17_44012, made(SHAPE(922), {TX(3417)}));
}
Value H6_44014 = ({ const Value t85992 = get(q2_44013, NM(475), SITE(54800)); truthy(t85992) ? t85992 : G.NONE9_5474; }); Value A3_44015 = element(G.ART_1559, i_44010); double c2_44016 = (num(({ Value t85993 = get(A3_44015, NM(577), SITE(54801)); add(t85993, get(A3_44015, NM(575), SITE(54802))); })) / 2.0); double h4_44017 = ({ double t85994 = G.HALF7_5471; Jmax(t85994, (num(lengthOf(A3_44015, SITE(54803))) / 2.0)); }); double l_44018 = ((c2_44016 - h4_44017) - 0.22); double r_44019 = ((c2_44016 + h4_44017) + 0.2); Value W9_44020 = Value(array()); Value bench2_44022 = ({ const Value t85995[] = {H6_44014, TX(1905)}; call(G.has9_5476, undefined, t85995, uint32_t(2)); });
(void)f5833(TX(1905), (l_44018 - 1.62), 0.0, TX(2494), made(SHAPE(224), {(truthy(bench2_44022) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5463, NM(2293), SITE(54804)))}), W9_44020);
double top3_44023 = (truthy(bench2_44022) ? 0.88 : 0.8);
if (truthy(bench2_44022)) {
(void)f5833(TX(3862), (l_44018 - 0.5), 0.88, TX(1905), undefined, W9_44020);
}
(void)f5833(TX(3863), (l_44018 - 1.56), top3_44023, TX(1905), undefined, W9_44020);
(void)f5833(TX(4261), (l_44018 - 1.14), top3_44023, TX(1905), made(SHAPE(224), {listed({Value(0.3), Value(0.06)})}), W9_44020);
(void)f5833(TX(1184), (l_44018 - 0.74), top3_44023, TX(1905), made(SHAPE(224), {listed({Value(0.16), Value(0.09)})}), W9_44020);
(void)f5833(TX(4262), (l_44018 - 1.6), 1.24, TX(1181), made(SHAPE(224), {listed({Value(1.25), Value(0.78)})}), W9_44020);
(void)f5833(TX(3867), (c2_44016 - 2.0), 1.4, TX(1181), made(SHAPE(224), {listed({Value(0.92), Value(0.72)})}), W9_44020);
(void)f5833(TX(3868), (c2_44016 - 0.94), 1.42, TX(1181), made(SHAPE(224), {listed({Value(0.4), Value(0.59)})}), W9_44020);
(void)f5833(TX(182), (c2_44016 - 0.34), 1.9, TX(1181), made(SHAPE(224), {listed({Value(1.7), Value(0.03)})}), W9_44020);
(void)({ const Value t85998 = ({ const Value t85996 = get(H6_44014, NM(1395), SITE(54805)); ({ const Value t85997[] = {Value((-2.0))}; invoke(t85996, NM(231), SITE(54806), t85997, uint32_t(1)); }); }); ({ const Value t85999[] = {Value(function(w5834, "", 2, {Value(c2_44016), W9_44020}, 2))}; invoke(t85998, NM(21), SITE(54807), t85999, uint32_t(1)); }); });
{ double n3_44033 = 0.0;
for (; ({ double t86001 = n3_44033; (t86001 < Jmin(5.0, num(get(H6_44014, NM(2113), SITE(54808))))); }); (n3_44033 = (n3_44033 + 1.0))) {
(void)({ Value t86002 = add(TX(717), Value(n3_44033)); double t86003 = ((c2_44016 + 1.12) - (n3_44033 * 0.15)); f5833(t86002, t86003, 1.93, TX(182), made(SHAPE(224), {listed({Value(0.13), Value(0.24)})}), W9_44020); });
} }
(void)f5833(TX(3876), (c2_44016 - 0.34), 1.36, TX(1181), made(SHAPE(224), {listed({Value(1.7), Value(0.03)})}), W9_44020);
(void)f5833(TX(143), (c2_44016 - 0.3), 1.39, TX(3876), made(SHAPE(224), {listed({Value(0.62), Value(0.2)})}), W9_44020);
if (truthy(get(get(H6_44014, NM(38), SITE(54809)), NM(1087), SITE(54810)))) {
(void)f5833(TX(2704), (c2_44016 + 0.42), 1.39, TX(3876), made(SHAPE(224), {listed({Value(0.3), Value(0.26)})}), W9_44020);
}
(void)f5833(TX(4026), (c2_44016 + 0.8), 1.39, TX(3876), made(SHAPE(224), {listed({Value(0.46), Value(0.15)})}), W9_44020);
(void)f5833(TX(4263), (c2_44016 + 1.52), 1.72, TX(1181), made(SHAPE(224), {listed({Value(0.42), Value(0.24)})}), W9_44020);
if (truthy(get(H6_44014, NM(1053), SITE(54811)))) {
(void)f5833(TX(2831), (c2_44016 + 1.56), 1.2, TX(1181), made(SHAPE(224), {listed({Value(0.3), Value(0.4)})}), W9_44020);
}
(void)f5833(TX(4264), (r_44019 + 0.04), 0.0, TX(2494), undefined, W9_44020);
(void)f5833(TX(4265), (r_44019 + 0.1), 0.85, TX(4264), made(SHAPE(224), {listed({Value(0.2), Value(0.26)})}), W9_44020);
(void)f5833(TX(4266), (r_44019 + 0.14), 1.42, TX(1181), undefined, W9_44020);
(void)f5833(TX(249), (r_44019 + 0.76), 0.0, TX(2494), undefined, W9_44020);
(void)f5833(TX(4267), (r_44019 + 0.92), 2.24, TX(1181), made(SHAPE(224), {listed({Value(0.14), Value(0.06)})}), W9_44020);
if (truthy(get(get(H6_44014, NM(38), SITE(54812)), NM(2294), SITE(54813)))) {
(void)f5833(TX(3112), (r_44019 + 0.8), 1.44, TX(1181), made(SHAPE(224), {listed({Value(0.42), Value(0.32)})}), W9_44020);
}
if (truthy(lengthOf(get(H6_44014, NM(2046), SITE(54814)), SITE(54815)))) {
(void)f5833(TX(40), (r_44019 + 1.38), 0.0, TX(2494), made(SHAPE(880), {TX(4268)}), W9_44020);
} else {
if (truthy(({ const Value t86004[] = {H6_44014, TX(3981)}; call(G.has9_5476, undefined, t86004, uint32_t(2)); }))) {
(void)f5833(TX(3981), (r_44019 + 1.42), 0.0, TX(2494), undefined, W9_44020);
} else {
(void)f5833(TX(243), (r_44019 + 1.42), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.5), Value(0.9)})}), W9_44020);
}
}
(void)f5833(TX(1017), (r_44019 + 1.46), 1.06, TX(1181), made(SHAPE(224), {listed({Value(0.56), Value(1.1)})}), W9_44020);
if (less(wide4_44011, Value(0.9), 1)) {
(void)f5833(TX(1228), (l_44018 - 2.12), 0.0, TX(2494), undefined, W9_44020);
}
if (truthy(({ const Value t86007 = ({ const bool t86006 = less(wide4_44011, Value(0.75), 1); !t86006 ? Value(t86006) : ({ const Value t86005[] = {H6_44014, TX(3981)}; call(G.has9_5476, undefined, t86005, uint32_t(2)); }); }); !truthy(t86007) ? t86007 : lengthOf(get(H6_44014, NM(2046), SITE(54816)), SITE(54817)); }))) {
(void)f5833(TX(3981), (r_44019 + 2.3), 0.0, TX(2494), undefined, W9_44020);
}
if (truthy(({ const Value t86008[] = {H6_44014, TX(4269)}; call(G.has9_5476, undefined, t86008, uint32_t(2)); }))) {
(void)f5833(TX(3861), (l_44018 - 1.42), 0.155, TX(1905), undefined, W9_44020);
}
return made(SHAPE(923), {W9_44020, ({ const Value t86009 = global(NM(51), SITE(54818)); ({ const Value t86010[] = {({ const Value t86011 = W9_44020; ({ const Value t86012[] = {Value(function(w5835, "", 1, {}, 2))}; invoke(t86011, NM(16), SITE(54819), t86012, uint32_t(1)); }); })}; invoke(t86009, NM(1122), SITE(54820), t86010, uint32_t(1)); }); }), Value(l_44018), Value(r_44019), Value(c2_44016), Value((l_44018 - 0.62)), Value((l_44018 - 0.06)), H6_44014, Value(top3_44023), Value((c2_44016 + 0.15)), Value((r_44019 + 0.34)), Value(1.0)});
}
Value w5832(const Call& c) { (void)c;  return Value(f5832(c[0], c[1], c[2], c[3])); }
// idle3 167042
Value f5892(Value t_44158, Value P15_44159, Value s2_44160) { 
Value l_44161 = listed({listed({TX(768), made(SHAPE(122), {TX(717), TX(4351)})}), listed({TX(1030), made(SHAPE(122), {TX(4393), TX(4149)})}), listed({TX(856)}), listed({TX(1092)}), listed({TX(70), made(SHAPE(119), {TX(875)})}), listed({TX(1045)}), listed({TX(68), made(SHAPE(119), {TX(68)})})}); double q2_44162 = (num(t_44158) / 7.4); double i_44163 = std::floor(q2_44162); const Value t86529 = listOf(element(l_44161, ({ Value t86528 = add(Value((i_44163 * 3.0)), ({ const Value t86527 = get(s2_44160, NM(145), SITE(55099)); truthy(t86527) ? t86527 : Value(0.0); })); Jmod(num(t86528), num(lengthOf(l_44161, SITE(55100)))); }))); Value pose3_44164 = element(t86529, 0.0); Value o_44165 = element(t86529, 1.0);
return ({ Obj* t86530 = object(6); t86530->put(NM(949), TX(2963)); t86530->put(NM(7), get(P15_44159, NM(475), SITE(55101))); t86530->put(NM(143), pose3_44164); t86530->put(NM(152), Value(((q2_44162 - i_44163) * 7.4))); t86530->put(NM(144), Value(1.0)); copyInto(t86530, o_44165); Value{t86530}; });
}
Value w5892(const Call& c) { (void)c;  return Value(f5892(c[0], c[1], c[2])); }
// function 167374
Value w5918(const Call& c) { Globals& G = *now_; (void)c;   const Value Q5_44255 = c.fn->held_()[0]; const Value i_44262 = c.fn->held_()[1]; const Value j_44263 = c.fn->held_()[2];  Value q2_44265 = c[0]; Value k_44266 = c[1]; 
return (truthy(k_44266) ? ({ Value t86768 = ({ const Value t86767[] = {element(element(Q5_44255, i_44262), 1.0), element(element(Q5_44255, j_44263), 1.0), Value(0.3)}; call(G.mix25_5507, undefined, t86767, uint32_t(3)); }); add(t86768, Value((truthy(i_44262) ? 0.02 : 0.01))); }) : q2_44265);
}
// function 167894
Value w5947(const Call& c) { (void)c;     Value p2_44320 = c[0]; 
return f1876(p2_44320, undefined);
}
// function 168154
Value w6010(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44521 = truthy(c.fn->held_()[0]); const Value t_44520 = c.fn->held_()[1];  Value p2_44530 = c[0]; 
return ({ const Value t87314[] = {p2_44530, made(SHAPE(957), {Value(run9_44521), t_44520, Value(1.0)})}; call(G.hung_1820, undefined, t87314, uint32_t(2)); });
}
// function 168232
Value w6039(const Call& c) { (void)c;   const bool second3_44608 = truthy(c.fn->held_()[0]); const Value lx2_44612 = c.fn->held_()[1]; const Value t_44606 = c.fn->held_()[2]; const Value up6_44610 = c.fn->held_()[3]; const bool off3_44611 = truthy(c.fn->held_()[4]); const Value P15_44597 = c.fn->held_()[5];  Value p_44617 = c[0]; 
if (second3_44608) {
{
(void)({ const Value t87472 = p_44617; ({ const Value t87473[] = {lx2_44612, Value(0.0), Value(function(w6040, "", 1, {t_44606, up6_44610, Value(off3_44611)}, 2))}; invoke(t87472, NM(457), SITE(55691), t87473, uint32_t(3)); }); });
(void)({ const Value t87474 = p_44617; ({ const Value t87475[] = {Value((num(get(P15_44597, NM(159), SITE(55692))) - 1.55)), Value(0.0), Value(function(w6043, "", 1, {}, 2))}; invoke(t87474, NM(457), SITE(55693), t87475, uint32_t(3)); }); });
(void)({ const Value t87476 = p_44617; ({ const Value t87477[] = {Value((num(get(P15_44597, NM(159), SITE(55694))) - 2.35)), Value(0.0), Value(function(w6044, "", 1, {}, 2))}; invoke(t87476, NM(457), SITE(55695), t87477, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168261
Value w6052(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44629 = c.fn->held_()[0]; const Value t_44639 = c.fn->held_()[1]; const double hit2_44631 = num(c.fn->held_()[2]);  Value p_44647 = c[0]; 
return ({ const Value t87530[] = {p_44647, get(P15_44629, NM(366), SITE(55737)), f6048(t_44639, hit2_44631), Value(0.0)}; call(G.mesh_1829, undefined, t87530, uint32_t(4)); });
}
// function 168799
Value w6165(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45091 = c.fn->held_()[0]; const Value hx7_45098 = c.fn->held_()[1]; const Value hy2_45097 = c.fn->held_()[2];  Value p_45099 = c[0]; 
if (truthy(({ const Value t88364[] = {t_45091, Value(0.75), Value(3.12)}; call(G.on8_5571, undefined, t88364, uint32_t(3)); }))) {
(void)({ const Value t88365 = p_45099; ({ const Value t88366[] = {Value((num(hx7_45098) - 0.02)), Value((num(hy2_45097) - 0.05)), Value(function(w6166, "", 1, {t_45091}, 2)), Value((less(t_45091, Value(2.1), 0) ? ({ double t88368 = (0.14 * std::sin((num(t_45091) * 16.0))); (t88368 * num(({ const Value t88367[] = {t_45091, Value(1.2), Value(1.4)}; call(G.S21_5570, undefined, t88367, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t88369[] = {t_45091, Value(2.05), Value(2.3)}; call(G.on8_5571, undefined, t88369, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_45091) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t88365, NM(457), SITE(56236), t88366, uint32_t(6)); }); });
}
return undefined;
}
// function 169769
Value w6227(const Call& c) { (void)c;   Box* s2_45364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_45364->v = Value(Jmod((num(s2_45364->v) * 16807.0), 2147483647.0)));
return Value((num(s2_45364->v) / 2147483647.0));
}
// sold 171489
Value f6260(Value c2_45527, Value d_45528) { Globals& G = *now_; 
const Value t89125 = c2_45527; needObject(t89125); Value P15_45529 = get(t89125, NM(677), SITE(56769)); Value G17_45530 = get(t89125, NM(451), SITE(56770)); Value a2_45531 = ({ const Value t89126[] = {P15_45529}; call(G.spot4_5666, undefined, t89126, uint32_t(1)); }); bool dealer2_45532 = equal(get(d_45528, NM(949), SITE(56771)), TX(4653)); Value b_45533 = (dealer2_45532 ? TX(4653) : (equal(get(d_45528, NM(949), SITE(56772)), TX(815)) ? TX(4502) : TX(3397))); Value f3_45534 = get(G17_45530, NM(386), SITE(56773)); Value z_45535 = ({ const Value t89127[] = {b_45533, add(a2_45531, Value(0.2))}; construct(G.Way2_5353, t89127, uint32_t(2)); }); Value X_45536 = add(({ Value t89128 = get(f3_45534, NM(7), SITE(56774)); add(t89128, get(f3_45534, NM(157), SITE(56775))); }), Value(0.2));
(void)({ const Value t89135 = ({ const Value t89133 = ({ const Value t89131 = ({ const Value t89129 = z_45535; ({ const Value t89130[] = {Value((-1.0))}; invoke(t89129, NM(688), SITE(56776), t89130, uint32_t(1)); }); }); ({ const Value t89132[] = {TX(856), Value(0.8)}; invoke(t89131, NM(962), SITE(56777), t89132, uint32_t(2)); }); }); ({ const Value t89134[] = {X_45536, Value(1.1)}; invoke(t89133, NM(958), SITE(56778), t89134, uint32_t(2)); }); }); ({ const Value t89136[] = {Value((-1.0))}; invoke(t89135, NM(688), SITE(56779), t89136, uint32_t(1)); }); });
Value kick_45537 = add(get(z_45535, NM(152), SITE(56780)), Value(0.45));
(void)({ const Value t89143 = ({ const Value t89141 = ({ const Value t89139 = ({ const Value t89137 = z_45535; ({ const Value t89138[] = {TX(859), Value(1.1)}; invoke(t89137, NM(962), SITE(56781), t89138, uint32_t(2)); }); }); ({ const Value t89140[] = {(dealer2_45532 ? TX(1025) : TX(883)), Value(2.0), (dealer2_45532 ? made(SHAPE(119), {TX(102)}) : Value(object()))}; invoke(t89139, NM(962), SITE(56782), t89140, uint32_t(3)); }); }); ({ const Value t89142[] = {a2_45531, Value(1.2)}; invoke(t89141, NM(958), SITE(56783), t89142, uint32_t(2)); }); }); ({ const Value t89144[] = {Value(1.0)}; invoke(t89143, NM(688), SITE(56784), t89144, uint32_t(1)); }); });
Value t1_45538 = add(get(z_45535, NM(152), SITE(56785)), Value(1.6));
(void)({ const Value t89147 = ({ const Value t89145 = z_45535; ({ const Value t89146[] = {TX(67), Value(1.2)}; invoke(t89145, NM(962), SITE(56786), t89146, uint32_t(2)); }); }); ({ const Value t89148[] = {TX(70), Value(5.4)}; invoke(t89147, NM(962), SITE(56787), t89148, uint32_t(2)); }); });
Value t2_45539 = add(t1_45538, Value(3.4)); bool back5_45540 = equal(get(d_45528, NM(949), SITE(56788)), TX(3984)); Value len0_45541 = get(z_45535, NM(152), SITE(56789));
(void)({ const Value t89154 = ({ const Value t89151 = ({ const Value t89149 = z_45535; ({ const Value t89150[] = {Value((-1.0))}; invoke(t89149, NM(688), SITE(56790), t89150, uint32_t(1)); }); }); ({ const Value t89152[] = {(truthy(({ const Value t89153[] = {G17_45530}; call(G.pushed2_5671, undefined, t89153, uint32_t(1)); })) ? Value((num(get(get(G17_45530, NM(386), SITE(56791)), NM(7), SITE(56792))) - 0.25)) : get(G17_45530, NM(159), SITE(56793))), Value(1.6)}; invoke(t89151, NM(958), SITE(56794), t89152, uint32_t(2)); }); }); ({ const Value t89155[] = {Value(1.0)}; invoke(t89154, NM(76), SITE(56795), t89155, uint32_t(1)); }); });
Value go4_45542 = add(get(z_45535, NM(152), SITE(56796)), Value(0.4)); Value len2_45543 = add(go4_45542, Value(3.4)); Value foot8_45544 = ({ const Value t89156[] = {G17_45530}; call(G.pushed2_5671, undefined, t89156, uint32_t(1)); }); bool girls_45545 = (equal(get(d_45528, NM(949), SITE(56797)), TX(815)) && !truthy(foot8_45544)); Value line8_45546 = ({ Value t89157 = made(SHAPE(1054), {TX(4654), TX(4655), TX(4656), TX(4657)}); element(t89157, get(d_45528, NM(949), SITE(56798))); });
return made(SHAPE(1052), {len2_45543, ({ const Value t89158[] = {P15_45529, G17_45530}; call(G.look5_5667, undefined, t89158, uint32_t(2)); }), (girls_45545 ? listed({add(kick_45537, Value(2.2))}) : (truthy(foot8_45544) ? null : listed({add(go4_45542, Value(0.1))}))), Value((truthy(foot8_45544) ? 0.0 : (num(len2_45543) - 0.1))), ({ Arr* t89159 = array(2); t89159->push(listed({(back5_45540 ? add(t1_45538, Value(0.9)) : add(kick_45537, Value(0.5))), b_45533, line8_45546})); spread(t89159, (equal(get(d_45528, NM(949), SITE(56799)), TX(815)) ? listed({listed({add(kick_45537, Value(3.6)), TX(815), TX(4658)})}) : (dealer2_45532 ? listed({listed({add(t1_45538, Value(1.2)), b_45533, TX(4659)})}) : Value(array())))); Value{t89159}; }), ({ Arr* t89160 = array(4); t89160->push(listed({kick_45537, TX(4495), Value(0.0), Value(0.6)})); t89160->push(listed({t1_45538, TX(786), Value(2.0), Value(0.7)})); t89160->push(listed({t2_45539, TX(1055), Value(0.0), Value(0.7)})); spread(t89160, (truthy(foot8_45544) ? Value(array()) : listed({listed({get(z_45535, NM(152), SITE(56800)), TX(1169), Value(0.0), Value(0.4)})}))); Value{t89160}; }), Value(function(w6261, "at", 1, {G17_45530, go4_45542, z_45535, a2_45531, t1_45538, kick_45537, t2_45539, Value(back5_45540), Value(dealer2_45532), len0_45541, d_45528, f3_45534, Value(girls_45545), foot8_45544, b_45533, P15_45529}, 0))});
}
// over 177414
Value w6356(const Call& c) { (void)c;   const double held6_45911 = num(c.fn->held_()[0]);  Value p_45921 = c[0]; 
return ({ const Value t89922 = p_45921; ({ const Value t89923[] = {Value((truthy(held6_45911) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t89922, NM(239), SITE(57389), t89923, uint32_t(6)); }); });
}
// function 179716
Value w6372(const Call& c) { Globals& G = *now_; (void)c;     const Value t90120 = listOf(c[0]); Value k_45971 = element(t90120, 0.0); Value v_45972 = element(t90120, 1.0); 
return ({ const Value t90121 = G.host3_5989; ({ const Value t90122[] = {TX(2815), made(SHAPE(1096), {k_45971, v_45972})}; invoke(t90121, NM(2386), SITE(57593), t90122, uint32_t(2)); }); });
}
// need3 792
Value f6574(Value W9_46567) { 
return ({ const Value t92722 = W9_46567; ({ const Value t92723[] = {Value(function(w6575, "", 2, {}, 2)), Value((-9.0))}; invoke(t92722, NM(469), SITE(60414), t92723, uint32_t(2)); }); });
}
// back 1991
Value w6721(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47049 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47359 = c[0]; Value S37_47360 = c[1]; Value D10_47361 = c[2]; 
Value I2_47362 = get(self, NM(2579), SITE(61761)); Value dim15_47363 = TX(5480);
(void)({ const Value t94487 = p_47359; ({ const Value t94488[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5286), TX(5481), Value(1.4)}; invoke(t94487, NM(306), SITE(61762), t94488, uint32_t(5)); }); });
for (Walk t94489(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t94489.next();) { const Value t94490 = listOf(t94489.now()); Value x_47364 = element(t94490, 0.0); Value y_47365 = element(t94490, 1.0); Value r_47366 = element(t94490, 2.0);
{
(void)({ const Value t94491 = p_47359; ({ const Value t94492[] = {x_47364, y_47365, r_47366, ({ const Value t94493 = p_47359; ({ const Value t94494[] = {x_47364, Value((num(y_47365) - num(r_47366))), x_47364, add(y_47365, r_47366), TX(5482), TX(5483), TX(5484)}; invoke(t94493, NM(1103), SITE(61763), t94494, uint32_t(7)); }); })}; invoke(t94491, NM(261), SITE(61764), t94492, uint32_t(4)); }); });
(void)({ const Value t94495 = p_47359; ({ const Value t94496[] = {x_47364, y_47365, Value((num(r_47366) - 3.0)), TX(5441)}; invoke(t94495, NM(261), SITE(61765), t94496, uint32_t(4)); }); });
(void)({ const Value t94497 = p_47359; ({ const Value t94498[] = {x_47364, y_47365, Value((num(r_47366) - 4.0)), TX(5485), TX(5486)}; invoke(t94497, NM(726), SITE(61766), t94498, uint32_t(5)); }); });
}
}
(void)({ const Value t94499 = p_47359; ({ const Value t94500[] = {S37_47360, Value(57.0), made(SHAPE(1161), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47362, I2_47362, I2_47362}), TX(5487)})}; invoke(t94499, NM(2581), SITE(61767), t94500, uint32_t(3)); }); });
(void)({ const Value t94501 = p_47359; ({ const Value t94502[] = {S37_47360, get(S37_47360, NM(24), SITE(61768)), get(S37_47360, NM(250), SITE(61769)), Value(54.5), Value(5.6), TX(5325)}; invoke(t94501, NM(942), SITE(61770), t94502, uint32_t(6)); }); });
(void)({ const Value t94503 = p_47359; ({ const Value t94504[] = {S37_47360, Value(39.0), Value(13.0), I2_47362, made(SHAPE(1162), {SANS3_47049, TX(5488)})}; invoke(t94503, NM(2582), SITE(61771), t94504, uint32_t(5)); }); });
(void)({ const Value t94505 = p_47359; ({ const Value t94506[] = {add(add(TX(5277), get(S37_47360, NM(2583), SITE(61772))), TX(2758)), Value(0.0), Value((-52.0)), Value(6.8), dim15_47363, made(SHAPE(1165), {Value(34.0)})}; invoke(t94505, NM(108), SITE(61773), t94506, uint32_t(6)); }); });
(void)({ Value t94507 = f6673(D10_47361, TOP13_47057, bodyOf3_47047); f6684(p_47359, 105.0, (-36.0), 42.0, t94507, made(SHAPE(1182), {I2_47362, Value((-128.0)), Value(128.0)}), figured_47065, LEAN0_47055, U2_47046); });
(void)({ const Value t94508 = p_47359; ({ const Value t94509[] = {get(U2_47046, NM(145), SITE(61774)), Value(105.0), Value((-21.0)), Value(7.0), dim15_47363, made(SHAPE(123), {Value(5.6)})}; invoke(t94508, NM(108), SITE(61775), t94509, uint32_t(6)); }); });
for (Walk t94510(listed({Value((-1.0)), Value(1.0)})); t94510.next();) { Value m3_47367 = t94510.now();
{ double i_47368 = 0.0;
for (; (i_47368 <= 4.0); (i_47368 = (i_47368 + 1.0))) {
{
Value a2_47369 = ({ const Value t94512[] = {Value((less(m3_47367, Value(0.0), 1) ? (40.0 + (i_47368 * 25.0)) : (320.0 - (i_47368 * 25.0))))}; call(clk2_47035, undefined, t94512, uint32_t(1)); }); double c2_47370 = std::cos(num(a2_47369)); double s2_47371 = std::sin(num(a2_47369));
(void)({ const Value t94513 = p_47359; ({ const Value t94514[] = {((less(m3_47367, Value(0.0), 1) ? (i_47368 == 0.0) : (i_47368 == 4.0)) ? TX(5487) : I2_47362), Value((truthy(Jmod(i_47368, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_47370 * 39.0))), Value(((-36.0) + (s2_47371 * 39.0))), Value(((-105.0) + (c2_47370 * 32.0))), Value(((-36.0) + (s2_47371 * 32.0)))}; invoke(t94513, NM(49), SITE(61776), t94514, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94515 = p_47359; ({ const Value t94516[] = {TX(5233), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_47363, made(SHAPE(1173), {Value(5.4), Value(22.0)})}; invoke(t94515, NM(108), SITE(61777), t94516, uint32_t(6)); }); });
(void)({ const Value t94517 = p_47359; ({ const Value t94518[] = {TX(5236), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_47363, made(SHAPE(123), {Value(5.4)})}; invoke(t94517, NM(108), SITE(61778), t94518, uint32_t(6)); }); });
(void)({ const Value t94519 = p_47359; ({ const Value t94520[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5387), TX(5489), Value(1.2)}; invoke(t94519, NM(306), SITE(61779), t94520, uint32_t(5)); }); });
for (Walk t94521(listed({listed({Value((-70.0)), TX(3918)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5231)})})); t94521.next();) { const Value t94522 = listOf(t94521.now()); Value x_47372 = element(t94522, 0.0); Value n3_47373 = element(t94522, 1.0);
{
(void)({ const Value t94523 = p_47359; ({ const Value t94524[] = {x_47372, Value(67.0), Value(28.5), TX(5287)}; invoke(t94523, NM(261), SITE(61780), t94524, uint32_t(4)); }); });
(void)({ const Value t94525 = p_47359; ({ const Value t94526[] = {x_47372, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1183), {Value((truthy(n3_47373) ? 4.0 : 0.0)), TX(2), TX(5380), Value(1.7), listed({TX(5485), TX(5486)}), (truthy(n3_47373) ? I2_47362 : TX(1541))})}; invoke(t94525, NM(92), SITE(61781), t94526, uint32_t(6)); }); });
if (truthy(n3_47373)) {
(void)({ const Value t94527 = p_47359; ({ const Value t94528[] = {n3_47373, x_47372, Value(80.0), Value(6.8), dim15_47363, made(SHAPE(123), {Value(5.4)})}; invoke(t94527, NM(108), SITE(61782), t94528, uint32_t(6)); }); });
}
}
}
(void)({ const Value t94529 = p_47359; ({ const Value t94530[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5490), TX(5491), Value(0.8)}; invoke(t94529, NM(112), SITE(61783), t94530, uint32_t(8)); }); });
return undefined;
}
// paper2 2049
Value f6724(double x_47391, double y_47392, double r_47393, double k_47394, Value p_47385) { 
(void)({ const Value t94607 = p_47385; ({ const Value t94608[] = {Value(x_47391), Value(y_47392), Value((r_47393 + 1.6)), TX(5287)}; invoke(t94607, NM(261), SITE(61822), t94608, uint32_t(4)); }); });
(void)({ const Value t94609 = p_47385; ({ const Value t94610[] = {Value((x_47391 + k_47394)), Value((y_47392 - (k_47394 * 0.6))), Value(r_47393), ({ const Value t94611 = p_47385; ({ const Value t94612[] = {Value((x_47391 - r_47393)), Value((y_47392 - r_47393)), Value((x_47391 + r_47393)), Value((y_47392 + r_47393)), TX(5507), TX(5508)}; invoke(t94611, NM(1103), SITE(61823), t94612, uint32_t(6)); }); })}; invoke(t94609, NM(261), SITE(61824), t94610, uint32_t(4)); }); });
(void)({ const Value t94613 = p_47385; ({ const Value t94614[] = {Value((x_47391 + k_47394)), Value((y_47392 - (k_47394 * 0.6))), Value((r_47393 - 1.4)), Value(0.8), TX(5501)}; invoke(t94613, NM(48), SITE(61825), t94614, uint32_t(5)); }); });
return undefined;
}
// max 2446
Value w6754(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 2484
Value w6758(const Call& c) { (void)c;   const Value p_47638 = c.fn->held_()[0];  const Value t95224 = listOf(c[0]); Value c2_47650 = element(t95224, 0.0); Value on13_47651 = element(t95224, 1.0); Value i_47652 = c[1]; 
return ({ const Value t95225 = p_47638; ({ const Value t95226[] = {Value(((-24.0) + (num(i_47652) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_47651) ? c2_47650 : TX(1637))}; invoke(t95225, NM(261), SITE(62201), t95226, uint32_t(4)); }); });
}
// function 2627
Value w6770(const Call& c) { (void)c;   const Value p_47716 = c.fn->held_()[0];  const Value t95457 = listOf(c[0]); Value c2_47732 = element(t95457, 0.0); Value on13_47733 = element(t95457, 1.0); Value i_47734 = c[1]; 
return ({ const Value t95458 = p_47716; ({ const Value t95459[] = {Value(((-8.0) + (num(i_47734) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_47733) ? c2_47732 : TX(287))}; invoke(t95458, NM(261), SITE(62336), t95459, uint32_t(4)); }); });
}
// max 2944
Value w6795(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3047
Value w6805(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47988 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_47993 = c.fn->held_()[3]; const Value hub2_47994 = c.fn->held_()[4];  Value f3_47995 = c[0]; Value i_47996 = c[1]; 
const Value t96104 = listOf(element(get(self, NM(1192), SITE(62711)), i_47996)); Value X_47997 = element(t96104, 0.0); Value y_47998 = element(t96104, 1.0); Value r_47999 = element(t96104, 5.0); double q2_48000 = (num(r_47999) / 26.0);
(void)({ const Value t96105 = p_47988; ({ const Value t96106[] = {X_47997, y_47998, ({ const Value t96107[] = {Value(((-120.0) + (240.0 * num(({ const Value t96108[] = {f3_47995, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96108, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96107, uint32_t(1)); }), TX(5309), Value((21.0 * q2_48000)), Value(2.2), N8_47993, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96105, NM(593), SITE(62712), t96106, uint32_t(9)); }); });
(void)({ const Value t96109 = p_47988; ({ const Value t96110[] = {X_47997, y_47998, Value((5.0 * q2_48000)), hub2_47994}; invoke(t96109, NM(261), SITE(62713), t96110, uint32_t(4)); }); });
(void)({ const Value t96111 = p_47988; ({ const Value t96112[] = {X_47997, y_47998, Value((5.0 * q2_48000)), Value(0.7), TX(5759)}; invoke(t96111, NM(48), SITE(62714), t96112, uint32_t(5)); }); });
return undefined;
}
// live 3333
Value w6833(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value SANS3_47049 = c.fn->held_()[4]; const Value TOP13_47057 = c.fn->held_()[5]; const Value bodyOf3_47047 = c.fn->held_()[6]; const Value U2_47046 = c.fn->held_()[7];  Value p_48182 = c[0]; Value S37_48183 = c[1]; Value D10_48184 = c[2]; Value v_48185 = c[3]; 
Value t_48186 = get(v_48185, NM(152), SITE(62932)); Value N8_48187 = TX(5824); Value hub2_48188 = TX(4201);
(void)({ const Value t96522 = listed({({ const Value t96520[] = {t_48186}; call(water5_47040, undefined, t96520, uint32_t(1)); }), ({ const Value t96521[] = {t_48186, D10_48184}; call(fuel2_47041, undefined, t96521, uint32_t(2)); })}); ({ const Value t96523[] = {Value(function(w6834, "", 2, {p_48182, clk2_47035, clamp54_47037, N8_48187, hub2_48188, self}, 2))}; invoke(t96522, NM(21), SITE(62933), t96523, uint32_t(1)); }); });
(void)({ const Value t96529 = listed({listed({TX(5575), ({ const Value t96524 = get(v_48185, NM(131), SITE(62934)); !truthy(t96524) ? t96524 : Value(!truthy(get(t_48186, NM(2390), SITE(62935)))); })}), listed({TX(5575), ({ const Value t96527 = ({ const Value t96525 = get(v_48185, NM(131), SITE(62936)); !truthy(t96525) ? t96525 : get(t_48186, NM(2390), SITE(62937)); }); !truthy(t96527) ? t96527 : Value(less(({ const Value t96526 = get(t_48186, NM(2539), SITE(62938)); truthy(t96526) ? t96526 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t96528 = get(v_48185, NM(131), SITE(62939)); !truthy(t96528) ? t96528 : Value(!!truthy(get(t_48186, NM(2540), SITE(62940)))); })}), listed({TX(5575), Value(!!truthy(get(t_48186, NM(593), SITE(62941))))})}); ({ const Value t96530[] = {Value(function(w6835, "", 2, {p_48182}, 2))}; invoke(t96529, NM(21), SITE(62942), t96530, uint32_t(1)); }); });
(void)({ const Value t96531 = p_48182; ({ const Value t96532[] = {get(v_48185, NM(38), SITE(62943)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_48185, NM(131), SITE(62944))) ? TX(311) : TX(5825)), ({ Obj* t96533 = object(2); copyInto(t96533, SANS3_47049); t96533->put(NM(2432), Value(12.0)); Value{t96533}; })}; invoke(t96531, NM(2580), SITE(62945), t96532, uint32_t(6)); }); });
(void)({ const Value t96534 = p_48182; ({ const Value t96535[] = {get(v_48185, NM(940), SITE(62946)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_48185, NM(131), SITE(62947))) ? TX(311) : TX(5825)), ({ Obj* t96536 = object(2); copyInto(t96536, SANS3_47049); t96536->put(NM(2432), Value(34.0)); Value{t96536}; })}; invoke(t96534, NM(2580), SITE(62948), t96535, uint32_t(6)); }); });
for (Walk t96537(listed({listed({Value((-56.0)), ({ const Value t96539[] = {Value(((-126.0) + (252.0 * num(f6677(v_48185, f6673(D10_48184, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96539, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t96540 = p_48182; ({ const Value t96541[] = {S37_48183, get(v_48185, NM(0), SITE(62949))}; invoke(t96540, NM(1421), SITE(62950), t96541, uint32_t(2)); }); })})})); t96537.next();) { const Value t96538 = listOf(t96537.now()); Value X_48196 = element(t96538, 0.0); Value w_48197 = element(t96538, 1.0);
{
(void)({ const Value t96542 = p_48182; ({ const Value t96543[] = {X_48196, Value((-6.0)), w_48197, TX(5309), Value(50.0), Value(3.2), N8_48187, Value(0.0)}; invoke(t96542, NM(593), SITE(62951), t96543, uint32_t(8)); }); });
(void)({ const Value t96544 = p_48182; ({ const Value t96545[] = {X_48196, Value((-6.0)), Value(7.0), hub2_48188}; invoke(t96544, NM(261), SITE(62952), t96545, uint32_t(4)); }); });
}
}
return undefined;
}
// function 3445
Value w6846(const Call& c) { (void)c;   const Value p_48257 = c.fn->held_()[0];  const Value t96715 = listOf(c[0]); Value c2_48273 = element(t96715, 0.0); Value on13_48274 = element(t96715, 1.0); Value i_48275 = c[1]; 
return ({ const Value t96716 = p_48257; ({ const Value t96717[] = {Value((-3.4)), Value(((-52.0) + (num(i_48275) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_48274) ? c2_48273 : TX(5387))}; invoke(t96716, NM(112), SITE(63052), t96717, uint32_t(6)); }); });
}
// shape11 4602
Value f6912(Value x_48694, Value kind3_48688, Value T5_48695, double h4_48696, Value L3_48689, Value w_48690, Value o_48693) { 
(void)({ const Value t97414 = x_48694; invoke(t97414, NM(179), SITE(63511), nullptr, uint32_t(0)); });
if (equal(kind3_48688, TX(5280))) {
{
(void)({ const Value t97415 = x_48694; ({ const Value t97416[] = {Value((-num(T5_48695))), Value(((-h4_48696) * 1.15))}; invoke(t97415, NM(186), SITE(63512), t97416, uint32_t(2)); }); });
(void)({ const Value t97417 = x_48694; ({ const Value t97418[] = {L3_48689, Value((-0.5))}; invoke(t97417, NM(185), SITE(63513), t97418, uint32_t(2)); }); });
(void)({ const Value t97419 = x_48694; ({ const Value t97420[] = {L3_48689, Value(0.5)}; invoke(t97419, NM(185), SITE(63514), t97420, uint32_t(2)); }); });
(void)({ const Value t97421 = x_48694; ({ const Value t97422[] = {Value((-num(T5_48695))), Value((h4_48696 * 1.15))}; invoke(t97421, NM(185), SITE(63515), t97422, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48688, TX(5309))) {
{
(void)({ const Value t97423 = x_48694; ({ const Value t97424[] = {Value((-num(T5_48695))), Value((-h4_48696))}; invoke(t97423, NM(186), SITE(63516), t97424, uint32_t(2)); }); });
(void)({ const Value t97425 = x_48694; ({ const Value t97426[] = {Value((num(L3_48689) - num(w_48690))), Value((-h4_48696))}; invoke(t97425, NM(185), SITE(63517), t97426, uint32_t(2)); }); });
(void)({ const Value t97427 = x_48694; ({ const Value t97428[] = {L3_48689, Value(0.0)}; invoke(t97427, NM(185), SITE(63518), t97428, uint32_t(2)); }); });
(void)({ const Value t97429 = x_48694; ({ const Value t97430[] = {Value((num(L3_48689) - num(w_48690))), Value(h4_48696)}; invoke(t97429, NM(185), SITE(63519), t97430, uint32_t(2)); }); });
(void)({ const Value t97431 = x_48694; ({ const Value t97432[] = {Value((-num(T5_48695))), Value(h4_48696)}; invoke(t97431, NM(185), SITE(63520), t97432, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48688, TX(1038))) {
{
(void)({ const Value t97433 = x_48694; ({ const Value t97434[] = {Value((-num(T5_48695))), Value((-h4_48696)), add(L3_48689, T5_48695), w_48690}; invoke(t97433, NM(244), SITE(63521), t97434, uint32_t(4)); }); });
}
} else {
if (equal(kind3_48688, TX(5355))) {
{
(void)({ const Value t97435 = x_48694; ({ const Value t97436[] = {Value((-num(T5_48695))), Value((-h4_48696))}; invoke(t97435, NM(186), SITE(63522), t97436, uint32_t(2)); }); });
(void)({ const Value t97437 = x_48694; ({ const Value t97438[] = {Value(((-num(T5_48695)) * 0.5)), Value(((-h4_48696) * 0.4))}; invoke(t97437, NM(185), SITE(63523), t97438, uint32_t(2)); }); });
(void)({ const Value t97439 = x_48694; ({ const Value t97440[] = {Value((num(L3_48689) * 0.56)), Value(((-h4_48696) * 0.4))}; invoke(t97439, NM(185), SITE(63524), t97440, uint32_t(2)); }); });
(void)({ const Value t97441 = x_48694; ({ const Value t97442[] = {Value((num(L3_48689) * 0.66)), Value((-h4_48696))}; invoke(t97441, NM(185), SITE(63525), t97442, uint32_t(2)); }); });
(void)({ const Value t97443 = x_48694; ({ const Value t97444[] = {L3_48689, Value(0.0)}; invoke(t97443, NM(185), SITE(63526), t97444, uint32_t(2)); }); });
(void)({ const Value t97445 = x_48694; ({ const Value t97446[] = {Value((num(L3_48689) * 0.66)), Value(h4_48696)}; invoke(t97445, NM(185), SITE(63527), t97446, uint32_t(2)); }); });
(void)({ const Value t97447 = x_48694; ({ const Value t97448[] = {Value((num(L3_48689) * 0.56)), Value((h4_48696 * 0.4))}; invoke(t97447, NM(185), SITE(63528), t97448, uint32_t(2)); }); });
(void)({ const Value t97449 = x_48694; ({ const Value t97450[] = {Value(((-num(T5_48695)) * 0.5)), Value((h4_48696 * 0.4))}; invoke(t97449, NM(185), SITE(63529), t97450, uint32_t(2)); }); });
(void)({ const Value t97451 = x_48694; ({ const Value t97452[] = {Value((-num(T5_48695))), Value(h4_48696)}; invoke(t97451, NM(185), SITE(63530), t97452, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48688, TX(5877))) {
{
(void)({ const Value t97453 = x_48694; ({ const Value t97454[] = {Value((-num(T5_48695))), Value(0.0)}; invoke(t97453, NM(186), SITE(63531), t97454, uint32_t(2)); }); });
(void)({ const Value t97455 = x_48694; ({ const Value t97456[] = {Value(0.0), Value(((-h4_48696) * 0.5))}; invoke(t97455, NM(185), SITE(63532), t97456, uint32_t(2)); }); });
(void)({ const Value t97457 = x_48694; ({ const Value t97458[] = {Value((num(L3_48689) * 0.62)), Value(((-h4_48696) * 0.35))}; invoke(t97457, NM(185), SITE(63533), t97458, uint32_t(2)); }); });
(void)({ const Value t97459 = x_48694; ({ const Value t97460[] = {Value((num(L3_48689) * 0.74)), Value(((-h4_48696) * 1.7)), L3_48689, Value(0.0)}; invoke(t97459, NM(242), SITE(63534), t97460, uint32_t(4)); }); });
(void)({ const Value t97461 = x_48694; ({ const Value t97462[] = {Value((num(L3_48689) * 0.74)), Value((h4_48696 * 1.7)), Value((num(L3_48689) * 0.62)), Value((h4_48696 * 0.35))}; invoke(t97461, NM(242), SITE(63535), t97462, uint32_t(4)); }); });
(void)({ const Value t97463 = x_48694; ({ const Value t97464[] = {Value(0.0), Value((h4_48696 * 0.5))}; invoke(t97463, NM(185), SITE(63536), t97464, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48688, TX(4706))) {
{
Value q2_48698 = ({ const Value t97465 = get(o_48693, NM(130), SITE(63537)); !t97465.none() ? t97465 : Value((num(L3_48689) * 0.6)); });
(void)({ const Value t97466 = x_48694; ({ const Value t97467[] = {q2_48698, Value((-h4_48696))}; invoke(t97466, NM(186), SITE(63538), t97467, uint32_t(2)); }); });
(void)({ const Value t97468 = x_48694; ({ const Value t97469[] = {L3_48689, Value((-0.7))}; invoke(t97468, NM(185), SITE(63539), t97469, uint32_t(2)); }); });
(void)({ const Value t97470 = x_48694; ({ const Value t97471[] = {L3_48689, Value(0.7)}; invoke(t97470, NM(185), SITE(63540), t97471, uint32_t(2)); }); });
(void)({ const Value t97472 = x_48694; ({ const Value t97473[] = {q2_48698, Value(h4_48696)}; invoke(t97472, NM(185), SITE(63541), t97473, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 5033
Value w6972(const Call& c) { (void)c;   const double lit7_48960 = num(c.fn->held_()[0]); const Value S37_48957 = c.fn->held_()[1]; const Value v_48959 = c.fn->held_()[2];  Value i_48961 = c[0]; Value f3_48962 = c[1]; 
return (less(add(i_48961, Value(0.3)), Value(lit7_48960), 1) ? Value(0.0) : (less(f3_48962, get(S37_48957, NM(24), SITE(63943)), 3) ? TX(5947) : (truthy(get(v_48959, NM(87), SITE(63942))) ? TX(5948) : (((num(i_48961) / 22.0) < 0.06) ? TX(5949) : TX(5950)))));
}
// back 5604
Value w7008(const Call& c) { Globals& G = *now_; (void)c;     Value p_49177 = c[0]; Value S37_49178 = c[1]; 
double q2_49179 = 97.0; double c2_49180 = 44.0; Value O2_49181 = listed({Value((-c2_49180)), Value((-q2_49179)), Value(c2_49180), Value((-q2_49179)), Value(q2_49179), Value((-c2_49180)), Value(q2_49179), Value(c2_49180), Value(c2_49180), Value(q2_49179), Value((-c2_49180)), Value(q2_49179), Value((-q2_49179)), Value(c2_49180), Value((-q2_49179)), Value((-c2_49180))});
(void)({ const Value t98966 = p_49177; ({ const Value t98967[] = {O2_49181, Value(7.0), TX(5566), TX(5770), Value(1.4)}; invoke(t98966, NM(306), SITE(64502), t98967, uint32_t(5)); }); });
(void)({ const Value t98968 = p_49177; ({ const Value t98969[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6124)}; invoke(t98968, NM(2590), SITE(64503), t98969, uint32_t(5)); }); });
for (Walk t98970(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t98970.next();) { const Value t98971 = listOf(t98970.now()); Value a2_49182 = element(t98971, 0.0); Value b_49183 = element(t98971, 1.0);
{
(void)({ const Value t98972 = p_49177; ({ const Value t98973[] = {Value((num(a2_49182) * 68.0)), Value((num(b_49183) * 68.0)), Value(8.6), TX(6059)}; invoke(t98972, NM(261), SITE(64504), t98973, uint32_t(4)); }); });
(void)({ const Value t98974 = p_49177; ({ const Value t98975[] = {Value((num(a2_49182) * 68.0)), Value((num(b_49183) * 68.0)), Value(6.4), Value(((num(a2_49182) * num(b_49183)) * 0.8))}; invoke(t98974, NM(2592), SITE(64505), t98975, uint32_t(4)); }); });
}
}
(void)({ const Value t98976 = p_49177; ({ const Value t98977[] = {Value(0.0), Value(0.0), Value(87.0), TX(5259)}; invoke(t98976, NM(261), SITE(64506), t98977, uint32_t(4)); }); });
(void)({ const Value t98978 = p_49177; ({ const Value t98979[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5513)}; invoke(t98978, NM(48), SITE(64507), t98979, uint32_t(5)); }); });
(void)({ const Value t98980 = p_49177; ({ const Value t98981[] = {Value(0.0), Value(0.0), Value(83.0), TX(6125), TX(6126)}; invoke(t98980, NM(726), SITE(64508), t98981, uint32_t(5)); }); });
(void)({ const Value t98982 = p_49177; ({ const Value t98983[] = {S37_49178, Value(77.0), made(SHAPE(1217), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6127), Value(0.0), TX(6128)})})}; invoke(t98982, NM(2581), SITE(64509), t98983, uint32_t(3)); }); });
(void)({ const Value t98984 = p_49177; ({ const Value t98985[] = {S37_49178, Value(50.0), Value(18.0), TX(6127), made(SHAPE(1175), {G.AIR2_162})}; invoke(t98984, NM(2582), SITE(64510), t98985, uint32_t(5)); }); });
(void)({ const Value t98986 = p_49177; ({ const Value t98987[] = {TX(6129), Value((-4.0)), Value(27.0), Value(10.5), TX(6127), made(SHAPE(1205), {TX(5720), Value(700.0), Value(44.0)})}; invoke(t98986, NM(39), SITE(64511), t98987, uint32_t(6)); }); });
(void)({ const Value t98988 = p_49177; ({ const Value t98989[] = {(equal(get(S37_49178, NM(2583), SITE(64512)), Value(100.0)) ? TX(6130) : TX(6131)), Value((-5.0)), Value(38.5), Value(6.4), TX(6128), made(SHAPE(1224), {TX(5720), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t98988, NM(108), SITE(64513), t98989, uint32_t(6)); }); });
(void)({ const Value t98990 = p_49177; ({ const Value t98991[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4630), TX(6132)}; invoke(t98990, NM(112), SITE(64514), t98991, uint32_t(7)); }); });
return undefined;
}
// small 6835
Value w7137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t100680 = get(self, NM(78), SITE(65639)); needObject(t100680); Value w_49739 = get(t100680, NM(4), SITE(65640)); Value h4_49740 = get(t100680, NM(202), SITE(65641)); Value D10_49741 = get(self, NM(247), SITE(65642)); Value S37_49742 = get(self, NM(645), SITE(65643)); Value i_49743 = ({ const Value t100681[] = {get(get(self, NM(970), SITE(65644)), NM(140), SITE(65645))}; call(G.bodyOf_118, undefined, t100681, uint32_t(1)); }); Value G17_49744 = ({ const Value t100682[] = {w_49739, h4_49740, get(G.HUD_66, NM(614), SITE(65646))}; call(G.group_88, undefined, t100682, uint32_t(3)); }); Value side7_49745 = made(SHAPE(1240), {Value(({ double t100683 = (num(get(G17_49744, NM(247), SITE(65647))) / 2.0); (t100683 + (truthy(get(G17_49744, NM(679), SITE(65648))) ? 6.0 : 2.0)); })), add(get(G17_49744, NM(247), SITE(65649)), Value(6.0)), Value((truthy(get(G17_49744, NM(679), SITE(65652))) ? 0.0 : (({ Value t100684 = get(G17_49744, NM(159), SITE(65650)); (num(t100684) - (num(get(G17_49744, NM(220), SITE(65651))) / 2.0)); }) - 17.0))), h4_49740, G17_49744});
if (truthy(get(G.HUD_66, NM(614), SITE(65653)))) {
{
double H6_49750 = std::floor(({ Value t100686 = get(G17_49744, NM(220), SITE(65654)); Jmin(num(t100686), ({ Value t100685 = get(G17_49744, NM(247), SITE(65655)); (num(t100685) / num(get(D10_49741, NM(2575), SITE(65656)))); })); })); double k2_49751 = (H6_49750 / 200.0); Value cy_49752 = get(G17_49744, NM(159), SITE(65657));
return ({ Obj* t100687 = object(7); t100687->put(NM(1099), get(G17_49744, NM(264), SITE(65658))); t100687->put(NM(1098), cy_49752); t100687->put(NM(163), Value(k2_49751)); t100687->put(NM(2614), listed({made(SHAPE(1241), {get(G17_49744, NM(264), SITE(65659)), cy_49752, Value(k2_49751)})})); t100687->put(NM(220), Value(H6_49750)); copyInto(t100687, side7_49745); t100687->put(NM(13), Value(((num(cy_49752) - (H6_49750 / 2.0)) - 17.0))); Value{t100687}; });
}
}
Value P15_49746 = element(G.PAIR_172, i_49743); Value q2_49747 = ({ const Value t100690 = P15_49746; truthy(t100690) ? t100690 : listed({get(S37_49742, NM(7), SITE(65660)), get(S37_49742, NM(8), SITE(65661)), Value(({ double t100689 = (num(get(S37_49742, NM(157), SITE(65662))) * 1.17); (t100689 * num(({ const Value t100688 = element(G.CLEAN_171, i_49743); truthy(t100688) ? t100688 : Value(1.0); }))); }))}); }); double d_49748 = ({ Value t100691 = get(G17_49744, NM(247), SITE(65663)); Jmin(num(t100691), num(get(G17_49744, NM(220), SITE(65664)))); }); double k_49749 = ((d_49748 / 2.0) / num(element(q2_49747, 2.0)));
return ({ Obj* t100692 = object(7); t100692->put(NM(1099), get(G17_49744, NM(264), SITE(65665))); t100692->put(NM(1098), get(G17_49744, NM(159), SITE(65666))); t100692->put(NM(163), Value(k_49749)); t100692->put(NM(2614), listed({made(SHAPE(1242), {Value(({ Value t100693 = get(G17_49744, NM(264), SITE(65667)); (num(t100693) - (num(element(q2_49747, 0.0)) * k_49749)); })), Value(({ Value t100694 = get(G17_49744, NM(159), SITE(65668)); (num(t100694) - (num(element(q2_49747, 1.0)) * k_49749)); })), Value(k_49749), get(G17_49744, NM(264), SITE(65669)), get(G17_49744, NM(159), SITE(65670)), Value((d_49748 / 2.0))})})); t100692->put(NM(220), Value(d_49748)); copyInto(t100692, side7_49745); t100692->put(NM(13), Value(((num(get(G17_49744, NM(159), SITE(65671))) - (d_49748 / 2.0)) - 16.0))); Value{t100692}; });
}
// spoken 7122
Value w7157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49924 = c[0]; Value L3_49925 = c[1]; Value v_49926 = c[2]; 
double y_49927 = (num(get(L3_49925, NM(1946), SITE(66174))) - 21.0); const Value t101121 = listOf(get(self, NM(2601), SITE(66175))); Value g_49928 = element(t101121, 0.0); Value s2_49929 = element(t101121, 1.0); const Value t101122 = listOf(get(L3_49925, NM(2614), SITE(66176))); Value a2_49930 = element(t101122, 0.0); Value b_49931 = element(t101122, 1.0);
(void)({ const Value t101123 = TX(2518); set(x_49924, NM(1803), t101123, SITE(66177)); t101123; });
if (truthy(({ const Value t101124 = g_49928; !truthy(t101124) ? t101124 : b_49931; }))) {
{
(void)({ const Value t101127 = ({ const Value t101125[] = {({ const Value t101126[] = {Value((num(get(a2_49930, NM(157), SITE(66178))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_127, undefined, t101126, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t101125, uint32_t(2)); }); set(x_49924, NM(26), t101127, SITE(66179)); t101127; });
(void)({ const Value t101128 = get(G.C_30, NM(895), SITE(66180)); set(x_49924, NM(27), t101128, SITE(66181)); t101128; });
(void)({ const Value t101129 = TX(11); set(x_49924, NM(31), t101129, SITE(66182)); t101129; });
(void)({ const Value t101130 = x_49924; ({ const Value t101131[] = {Value(toStr(get(v_49926, NM(38), SITE(66183)))), Value((num(({ Value t101132 = get(a2_49930, NM(264), SITE(66184)); add(t101132, get(b_49931, NM(264), SITE(66185))); })) / 2.0)), Value((y_49927 + 4.0))}; invoke(t101130, NM(33), SITE(66186), t101131, uint32_t(3)); }); });
}
} else {
if (truthy(g_49928)) {
{
(void)({ const Value t101134 = ({ const Value t101133[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t101133, uint32_t(2)); }); set(x_49924, NM(26), t101134, SITE(66187)); t101134; });
(void)({ const Value t101135 = get(G.C_30, NM(895), SITE(66188)); set(x_49924, NM(27), t101135, SITE(66189)); t101135; });
(void)({ const Value t101136 = TX(13); set(x_49924, NM(31), t101136, SITE(66190)); t101136; });
(void)({ const Value t101137 = x_49924; ({ const Value t101138[] = {Value(toStr(get(v_49926, NM(38), SITE(66191)))), Value((({ Value t101139 = get(L3_49925, NM(1099), SITE(66192)); (num(t101139) - num(get(L3_49925, NM(370), SITE(66193)))); }) + 2.0)), Value(y_49927)}; invoke(t101137, NM(33), SITE(66194), t101138, uint32_t(3)); }); });
}
}
}
if (truthy(s2_49929)) {
{
(void)({ const Value t101141 = ({ const Value t101140[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t101140, uint32_t(2)); }); set(x_49924, NM(26), t101141, SITE(66195)); t101141; });
(void)({ const Value t101142 = get(G.C_30, NM(279), SITE(66196)); set(x_49924, NM(27), t101142, SITE(66197)); t101142; });
(void)({ const Value t101143 = TX(9); set(x_49924, NM(31), t101143, SITE(66198)); t101143; });
double X_49932 = ({ Value t101145 = ({ Value t101144 = get(L3_49925, NM(1099), SITE(66199)); add(t101144, get(L3_49925, NM(370), SITE(66200))); }); (num(t101145) - (truthy(get(self, NM(34), SITE(66201))) ? 0.0 : 7.0)); });
(void)({ const Value t101146 = x_49924; ({ const Value t101147[] = {get(v_49926, NM(2588), SITE(66202)), Value(X_49932), Value(y_49927)}; invoke(t101146, NM(33), SITE(66203), t101147, uint32_t(3)); }); });
(void)({ Value t101149 = get(v_49926, NM(940), SITE(66204)); Value t101150 = ({ const Value t101148[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t101148, uint32_t(2)); }); f4(x_49924, t101149, Value(X_49932), Value((y_49927 - 11.0)), t101150, get(G.C_30, NM(39), SITE(66205)), undefined); });
}
}
(void)({ const Value t101151 = TX(13); set(x_49924, NM(31), t101151, SITE(66206)); t101151; });
return undefined;
}
// lamps 7184
Value w7162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49954 = c[0]; Value t_49955 = c[1]; Value L3_49956 = c[2]; Value all6_49957 = c[3]; 
bool on13_49958 = less(get(t_49955, NM(1430), SITE(66249)), Value(0.0), 1); Value left_49959 = ({ const Value t101199 = listed({({ const Value t101194 = ({ const Value t101192 = G.DRY_5; ({ const Value t101193[] = {get(get(self, NM(970), SITE(66250)), NM(140), SITE(66251))}; invoke(t101192, NM(58), SITE(66252), t101193, uint32_t(1)); }); }); truthy(t101194) ? t101194 : listed({TX(3918), Value((less(get(t_49955, NM(2539), SITE(66253)), Value(0.7), 0) || less(get(t_49955, NM(2391), SITE(66254)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(66255))}); }), listed({TX(6420), Value(!truthy(get(t_49955, NM(2390), SITE(66256)))), get(G.C_30, NM(24), SITE(66257))}), ({ const Value t101197 = ({ const Value t101195 = G.AIR_4; ({ const Value t101196[] = {get(get(self, NM(970), SITE(66258)), NM(140), SITE(66259))}; invoke(t101195, NM(58), SITE(66260), t101196, uint32_t(1)); }); }); truthy(t101197) ? t101197 : listed({TX(5234), Value(less(get(t_49955, NM(2538), SITE(66261)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(66262))}); }), ({ const bool t101198 = less(get(t_49955, NM(593), SITE(66263)), Value(0.05), 1); !t101198 ? Value(t101198) : listed({TX(6421), Value(true), get(G.C_30, NM(24), SITE(66264))}); })}); ({ const Value t101200[] = {get(global(NM(174), SITE(66265)), NM(1501), SITE(66266))}; invoke(t101199, NM(53), SITE(66267), t101200, uint32_t(1)); }); }); Value right_49960 = listed({listed({TX(6422), Value(less(get(t_49955, NM(2391), SITE(66268)), Value(50.0), 0)), get(G.C_30, NM(940), SITE(66269))}), listed({TX(5233), ({ const Value t101206 = get(t_49955, NM(2540), SITE(66270)); !t101206.none() ? t101206 : Value(({ Value t101205 = get(t_49955, NM(2445), SITE(66271)); less(t101205, Value(Jmax(0.4, (num(({ const Value t101204 = ({ Value t101202; t101202 = ({ const Value t101203 = get(get(self, NM(970), SITE(66272)), NM(547), SITE(66273)); if (t101203.none()) goto L101201; get(t101203, NM(250), SITE(66274)); }); L101201: t101202; }); truthy(t101204) ? t101204 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(66275))}), listed({TX(6392), Value(less(get(t_49955, NM(1755), SITE(66276)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66277))})}); double y_49961 = (num(get(L3_49956, NM(1946), SITE(66278))) - 3.5); double gap3_49962 = (less(get(L3_49956, NM(370), SITE(66279)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_49963 = ({ const Value t101208 = ({ const bool t101207 = less(get(L3_49956, NM(370), SITE(66280)), Value(84.0), 0); t101207 ? Value(t101207) : get(self, NM(2547), SITE(66281)); }); truthy(t101208) ? t101208 : Value(!!truthy(get(L3_49956, NM(609), SITE(66282)))); });
(void)({ const Value t101210 = ({ const Value t101209[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101209, uint32_t(2)); }); set(x_49954, NM(26), t101210, SITE(66283)); t101210; });
(void)({ const Value t101211 = TX(13); set(x_49954, NM(31), t101211, SITE(66284)); t101211; });
(void)({ const Value t101212 = TX(2518); set(x_49954, NM(1803), t101212, SITE(66285)); t101212; });

Value p_49966 = Value(({ Value t101213 = get(L3_49956, NM(1099), SITE(66286)); (num(t101213) - num(get(L3_49956, NM(370), SITE(66287)))); }));
for (Walk t101214(left_49959); t101214.next();) { Value i_49970 = t101214.now();
if (truthy(({ const double t101215 = f7164(i_49970, p_49966, few2_49963, on13_49958, all6_49957, x_49954, y_49961); truthy(t101215) ? Value(t101215) : Value(!truthy(few2_49963)); }))) {
(void)(p_49966 = ({ Value t101216 = p_49966; add(t101216, add(f7163(i_49970, x_49954), Value(gap3_49962))); }));
}
}
(void)({ const Value t101217 = p_49966; set(self, NM(1337), t101217, SITE(66288)); t101217; });
(void)(p_49966 = ({ Value t101218 = get(L3_49956, NM(1099), SITE(66289)); add(t101218, get(L3_49956, NM(370), SITE(66290))); }));
for (Walk t101219(({ const Value t101220 = right_49960; invoke(t101220, NM(221), SITE(66291), nullptr, uint32_t(0)); })); t101219.next();) { Value i_49971 = t101219.now();
if (truthy(({ const Value t101225 = ({ const bool t101224 = (!truthy(few2_49963) || ({ double t101222 = ({ Value t101221 = p_49966; (num(t101221) - num(f7163(i_49971, x_49954))); }); less(Value(t101222), add(get(self, NM(1337), SITE(66292)), Value(1.0)), 1); })); !t101224 ? Value(t101224) : Value(f7164(i_49971, Value(({ Value t101223 = p_49966; (num(t101223) - num(f7163(i_49971, x_49954))); })), few2_49963, on13_49958, all6_49957, x_49954, y_49961)); }); truthy(t101225) ? t101225 : Value(!truthy(few2_49963)); }))) {
(void)(p_49966 = Value(({ Value t101226 = p_49966; (num(t101226) - num(add(f7163(i_49971, x_49954), Value(gap3_49962)))); })));
}
}
(void)({ const Value t101227 = p_49966; set(self, NM(2549), t101227, SITE(66293)); t101227; });
return undefined;
}
// alarms 7209
Value w7165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49972 = c[0]; Value t_49973 = c[1]; Value l_49974 = c[2]; Value y_49975 = c[3]; Value w_49976 = c[4]; 
if (!less(get(t_49973, NM(1430), SITE(66298)), Value(0.0), 1)) {
return undefined;
}
Value race_49977 = get(G.EYE_104, NM(1847), SITE(66299)); Value seen2_49978 = ((equal(get(G.HUD_66, NM(248), SITE(66302)), Value(1.0)) && !truthy(race_49977)) ? ({ const Value t101239 = ({ const Value t101238[] = {get(self, NM(970), SITE(66300)), Value(0.0)}; call(G.suits_79, undefined, t101238, uint32_t(2)); }); ({ const Value t101240[] = {Value(function(w7166, "", 1, {}, 2))}; invoke(t101239, NM(16), SITE(66301), t101240, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t101242 = ({ const Value t101241[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t101241, uint32_t(2)); }); set(x_49972, NM(26), t101242, SITE(66303)); t101242; });
(void)({ const Value t101243 = TX(13); set(x_49972, NM(31), t101243, SITE(66304)); t101243; });
(void)({ const Value t101244 = TX(2518); set(x_49972, NM(1803), t101244, SITE(66305)); t101244; });
Value X_49979 = l_49974;
for (Walk t101245(listed({listed({TX(3918), Value(((!truthy(({ const Value t101247 = G.DRY_5; ({ const Value t101248[] = {get(get(self, NM(970), SITE(66306)), NM(140), SITE(66307))}; invoke(t101247, NM(58), SITE(66308), t101248, uint32_t(1)); }); })) && (less(get(t_49973, NM(2539), SITE(66309)), Value(0.7), 0) || less(get(t_49973, NM(2391), SITE(66310)), Value(135.0), 1))) && !truthy(({ const Value t101249 = seen2_49978; ({ const Value t101250[] = {(less(get(t_49973, NM(2539), SITE(66311)), Value(0.7), 0) ? TX(5155) : TX(5153))}; invoke(t101249, NM(305), SITE(66312), t101250, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66313))}), listed({TX(5234), Value(((!truthy(({ const Value t101251 = G.AIR_4; ({ const Value t101252[] = {get(get(self, NM(970), SITE(66314)), NM(140), SITE(66315))}; invoke(t101251, NM(58), SITE(66316), t101252, uint32_t(1)); }); })) && less(get(t_49973, NM(2538), SITE(66317)), Value(108.0), 1)) && !truthy(({ const Value t101253 = seen2_49978; ({ const Value t101254[] = {TX(5157)}; invoke(t101253, NM(305), SITE(66318), t101254, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66319))}), listed({TX(6421), Value(less(get(t_49973, NM(593), SITE(66320)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(66321))}), listed({TX(6420), Value(!truthy(get(t_49973, NM(2390), SITE(66322)))), get(G.C_30, NM(24), SITE(66323))}), listed({TX(6392), Value(less(get(t_49973, NM(1755), SITE(66324)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66325))}), listed({TX(6422), Value(less(get(t_49973, NM(2391), SITE(66326)), Value(50.0), 0)), get(G.C_30, NM(940), SITE(66327))}), listed({TX(5233), ({ const Value t101255 = race_49977; !truthy(t101255) ? t101255 : get(t_49973, NM(2540), SITE(66328)); }), get(G.C_30, NM(32), SITE(66329))})})); t101245.next();) { const Value t101246 = listOf(t101245.now()); Value s2_49981 = element(t101246, 0.0); Value on13_49982 = element(t101246, 1.0); Value c2_49983 = element(t101246, 2.0);
{
if (!truthy(on13_49982)) {
continue;
}
Value W9_49984 = get(({ const Value t101256 = x_49972; ({ const Value t101257[] = {s2_49981}; invoke(t101256, NM(28), SITE(66330), t101257, uint32_t(1)); }); }), NM(29), SITE(66331));
if (({ Value t101258 = add(X_49979, W9_49984); less(t101258, add(l_49974, w_49976), 1); })) {
continue;
}
(void)({ const Value t101259 = (equal(c2_49983, get(G.C_30, NM(24), SITE(66332))) ? G.BLUSH_51 : c2_49983); set(x_49972, NM(27), t101259, SITE(66333)); t101259; });
(void)({ const Value t101260[] = {x_49972, s2_49981, X_49979, y_49975, Value(2.0)}; call(G.ink_50, undefined, t101260, uint32_t(5)); });
(void)(X_49979 = ({ Value t101261 = X_49979; add(t101261, add(W9_49984, Value(7.0))); }));
}
}
return undefined;
}
// X 7548
double f7213(double i_50174, double n3_50168) { 
return ((-13.2) + ((i_50174 / n3_50168) * 26.4));
}
// clear 8435
Value w7314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102703 = Value(array()); set(self, NM(1339), t102703, SITE(67706)); t102703; });
(void)({ const Value t102704 = Value(array()); set(self, NM(124), t102704, SITE(67707)); t102704; });
(void)({ const Value t102705 = Value(object()); set(self, NM(574), t102705, SITE(67708)); t102705; });
(void)({ const Value t102706 = Value(array()); set(self, NM(988), t102706, SITE(67709)); t102706; });
(void)({ const Value t102707 = Value(array()); set(self, NM(2643), t102707, SITE(67710)); t102707; });
(void)({ const double t102708 = 0.0; set(self, NM(585), Value(t102708), SITE(67711)); t102708; });
(void)({ const double t102709 = 0.0; set(self, NM(1479), Value(t102709), SITE(67712)); t102709; });
(void)({ const double t102710 = 0.0; set(self, NM(679), Value(t102710), SITE(67713)); t102710; });
(void)({ const double t102711 = 0.0; set(self, NM(2644), Value(t102711), SITE(67714)); t102711; });
(void)({ const Value t102712 = call(G.now_233, undefined, nullptr, uint32_t(0)); set(self, NM(130), t102712, SITE(67715)); t102712; });
(void)({ const Value t102713 = null; set(self, NM(2645), t102713, SITE(67716)); t102713; });
return undefined;
}
// trackZ 9046
Value w7400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50918 = c[0]; Value k_50919 = c[1]; 
double e_50920 = ({ double t103420 = (truthy(double(i32(num(k_50919)) & i32(1.0))) ? 1.0 : (-1.0)); (t103420 * G.TRACK_288); }); double l_50921 = double(i32(num(k_50919)) >> (u32(1.0) & 31)); double n3_50922 = Jround(num(add(get(q2_50918, NM(145), SITE(68301)), Value(0.3))));
return ((l_50921 < n3_50922) ? Value((({ double t103422 = G.OURS_264; (t103422 + ({ double t103421 = G.LANE_263; (t103421 * Jmin(l_50921, (num(get(q2_50918, NM(145), SITE(68302))) - 1.0))); })); }) + e_50920)) : add(({ Value t103425 = ({ const Value t103423[] = {q2_50918}; call(G.base_270, undefined, t103423, uint32_t(1)); }); add(t103425, Value(({ double t103424 = G.LANE_263; (t103424 * Jmin((l_50921 - n3_50922), Jmax(0.0, (num(get(q2_50918, NM(264), SITE(68303))) - 1.0)))); }))); }), Value(e_50920)));
}
// dots 9641
Value w7450(const Call& c) { (void)c;     Value n3_51340 = c[0]; Value by3_51341 = c[1]; 
Value s2_51342 = Value(toStr(Value(Jround(num(n3_51340)))));
return (less(lengthOf(s2_51342, SITE(68932)), Value(3.0), 1) ? ({ Value t104208 = add(({ const Value t104204 = s2_51342; ({ const Value t104205[] = {Value(0.0), Value((num(lengthOf(s2_51342, SITE(68928))) - 3.0))}; invoke(t104204, NM(231), SITE(68929), t104205, uint32_t(2)); }); }), by3_51341); add(t104208, ({ const Value t104206 = s2_51342; ({ const Value t104207[] = {Value((num(lengthOf(s2_51342, SITE(68930))) - 3.0))}; invoke(t104206, NM(231), SITE(68931), t104207, uint32_t(1)); }); })); }) : s2_51342);
}
// function 11950
Value w7580(const Call& c) { (void)c;   const Value b_51767 = c.fn->held_()[0];  Value q2_51777 = c[0]; 
return ({ Value t104814 = get(b_51767, NM(78), SITE(69388)); add(t104814, Value((num(q2_51777) * num(get(b_51767, NM(370), SITE(69389)))))); });
}
// Y 12312
double f7603(Value b_51869, Value y_51861, Value m3_51862) { 
return (num(y_51861) - (num(b_51869) * num(m3_51862)));
}
Value w7603(const Call& c) { (void)c; const Value y_51861 = c.fn->held_()[0]; const Value m3_51862 = c.fn->held_()[1]; return Value(f7603(c[0], y_51861, m3_51862)); }
// apse 12954
Value w7659(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52274 = c[0]; Value a2_52275 = c[1]; Value w_52276 = c[2]; Value h4_52277 = c[3]; Value q2_52278 = c[4]; Value roof5_52279 = c[5]; Value s2_52280 = c[6]; 
(void)({ const Value t105976 = P15_52274; ({ const Value t105977[] = {a2_52275, Value((-2.0)), w_52276, add(h4_52277, Value(2.0)), q2_52278}; invoke(t105976, NM(284), SITE(70223), t105977, uint32_t(5)); }); });
(void)({ const Value t105978 = P15_52274; ({ const Value t105979[] = {listed({listed({Value((num(a2_52275) - 0.4)), Value((num(h4_52277) - 0.2))}), listed({add(a2_52275, Value((num(w_52276) * 0.2))), add(h4_52277, Value((num(w_52276) * 0.26)))}), listed({add(a2_52275, Value((num(w_52276) / 2.0))), add(h4_52277, Value((num(w_52276) * 0.36)))}), listed({add(a2_52275, Value((num(w_52276) * 0.8))), add(h4_52277, Value((num(w_52276) * 0.26)))}), listed({add(add(a2_52275, w_52276), Value(0.4)), Value((num(h4_52277) - 0.2))})}), ({ const Value t105980 = P15_52274; ({ const Value t105981[] = {roof5_52279}; invoke(t105980, NM(278), SITE(70224), t105981, uint32_t(1)); }); })}; invoke(t105978, NM(274), SITE(70225), t105979, uint32_t(2)); }); });
(void)({ const Value t105982[] = {P15_52274, add(a2_52275, Value((num(w_52276) * 0.2))), Value((num(h4_52277) * 0.42)), Value(2.0), Value((num(w_52276) * 0.36)), Value((num(w_52276) * 0.18)), Value((num(h4_52277) * 0.36)), s2_52280}; call(G.win_556, undefined, t105982, uint32_t(8)); });
return undefined;
}
// function 12981
Value w7665(const Call& c) { (void)c;     Value v_52304 = c[0]; 
return Value((num(v_52304) * 0.8));
}
// on13 13333
Value f7694(double y_52452, double u_52453, Value hue3_52454, Box* g_52448, Value css12_52439, Value mixc17_52440, Value b_52450, double k_52449, Value v_52441) { 
return ({ const Value t106531 = g_52448->v; ({ const Value t106532[] = {Value(y_52452), ({ const Value t106533[] = {({ const Value t106534[] = {b_52450, ({ const Value t106535 = hue3_52454; ({ const Value t106536[] = {Value(function(w7695, "", 1, {Value(k_52449)}, 2))}; invoke(t106535, NM(16), SITE(70498), t106536, uint32_t(1)); }); }), Value((u_52453 * num(v_52441)))}; call(mixc17_52440, undefined, t106534, uint32_t(3)); })}; call(css12_52439, undefined, t106533, uint32_t(1)); })}; invoke(t106531, NM(45), SITE(70499), t106532, uint32_t(2)); }); });
}
// rib 13579
Value f7728(Value X_52595, Value col_52596, double w_52597, Value cut3_52579, double N8_52581, Value H6_52569, Value c2_52564, double z0_52567, Value B13_52566, Value K_52560) { Globals& G = *now_; 
{ double a2_52598 = 0.0;
for (; (a2_52598 < 3.0); (a2_52598 = (a2_52598 + 1.0))) {
{
Value u0_52599 = element(cut3_52579, a2_52598); Value u1_52600 = element(cut3_52579, (a2_52598 + 1.0)); double rise_52601 = ((a2_52598 == 1.0) ? 15.0 : 11.0); Value up6_52602 = Value(array()); Value lo_52603 = Value(array()); Value bars7_52604 = Value(array());
{ double e_52605 = 0.0;
for (; (e_52605 <= N8_52581); (e_52605 = (e_52605 + 1.0))) {
{
double v_52606 = (e_52605 / N8_52581); Value z_52607 = f7727(({ const Value t106902[] = {u0_52599, u1_52600, Value(v_52606)}; call(G.mix3_256, undefined, t106902, uint32_t(3)); }), z0_52567, B13_52566); double h4_52608 = (((4.0 * v_52606) * (1.0 - v_52606)) * rise_52601);
(void)({ const Value t106903 = up6_52602; ({ const Value t106904[] = {f7724(X_52595, add(add(H6_52569, Value(h4_52608)), Value(1.6)), z_52607, K_52560)}; invoke(t106903, NM(2), SITE(70750), t106904, uint32_t(1)); }); });
(void)({ const Value t106905 = lo_52603; ({ const Value t106906[] = {f7724(X_52595, Value((num(add(H6_52569, Value((h4_52608 * 0.9)))) - 0.2)), z_52607, K_52560)}; invoke(t106905, NM(2), SITE(70751), t106906, uint32_t(1)); }); });
if (truthy(({ const double t106907 = e_52605; !truthy(t106907) ? Value(t106907) : Value((e_52605 < N8_52581)); }))) {
(void)({ const Value t106908 = bars7_52604; ({ const Value t106909[] = {listed({f7724(X_52595, H6_52569, z_52607, K_52560), f7724(X_52595, add(H6_52569, Value(h4_52608)), z_52607, K_52560)})}; invoke(t106908, NM(2), SITE(70752), t106909, uint32_t(1)); }); });
}
}
} }
(void)f7725(({ Arr* t106910 = array(2); spread(t106910, up6_52602); spread(t106910, ({ const Value t106911 = lo_52603; invoke(t106911, NM(221), SITE(70753), nullptr, uint32_t(0)); })); Value{t106910}; }), col_52596, undefined, c2_52564, K_52560);
(void)({ const Value t106912 = c2_52564; invoke(t106912, NM(179), SITE(70754), nullptr, uint32_t(0)); });
for (Walk t106913(bars7_52604); t106913.next();) { const Value t106914 = listOf(t106913.now()); Value s2_52609 = element(t106914, 0.0); Value t_52610 = element(t106914, 1.0);
{
(void)({ const Value t106915 = c2_52564; ({ Arr* t106916 = array(1); spread(t106916, s2_52609); const Value t106916r = invoke(t106915, NM(186), SITE(70755), t106916->a, uint32_t(t106916->n)); keep(t106916); t106916r; }); });
(void)({ const Value t106917 = c2_52564; ({ Arr* t106918 = array(1); spread(t106918, t_52610); const Value t106918r = invoke(t106917, NM(185), SITE(70756), t106918->a, uint32_t(t106918->n)); keep(t106918); t106918r; }); });
}
}
(void)({ const Value t106919 = col_52596; set(c2_52564, NM(178), t106919, SITE(70757)); t106919; });
(void)({ const double t106920 = w_52597; set(c2_52564, NM(182), Value(t106920), SITE(70758)); t106920; });
(void)({ const Value t106921 = c2_52564; invoke(t106921, NM(183), SITE(70759), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// word 14139
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value K_52900 = c[0]; Value B13_52901 = c[1]; Value T5_52902 = c[2]; Value t_52903 = c[3]; Value x_52904 = c[4]; Value y_52905 = c[5]; Value h4_52906 = c[6]; Value c2_52907 = c[7]; Value t107643 = c[8]; if (t107643.undef()) t107643 = G.WARM6_664; Value lit7_52908 = t107643; 
return ({ const Value t107644 = B13_52901; ({ const Value t107645[] = {t_52903, x_52904, y_52905, h4_52906, ({ const Value t107646 = K_52900; ({ const Value t107647[] = {(less(get(get(K_52900, NM(191), SITE(71267)), NM(223), SITE(71268)), Value(0.01), 1) ? ({ const Value t107648 = K_52900; ({ const Value t107649[] = {({ const Value t107650 = T5_52902; ({ const Value t107651[] = {c2_52907}; invoke(t107650, NM(677), SITE(71262), t107651, uint32_t(1)); }); }), lit7_52908, Value((0.85 * num(get(get(K_52900, NM(191), SITE(71263)), NM(223), SITE(71264)))))}; invoke(t107648, NM(263), SITE(71265), t107649, uint32_t(3)); }); }) : ({ const Value t107652 = T5_52902; ({ const Value t107653[] = {c2_52907}; invoke(t107652, NM(677), SITE(71266), t107653, uint32_t(1)); }); })), Value(0.97)}; invoke(t107646, NM(262), SITE(71269), t107647, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t107644, NM(39), SITE(71270), t107645, uint32_t(7)); }); });
}
// villagers 15905
Value w7947(const Call& c) { Globals& G = *now_; (void)c;     Value K_53787 = c[0]; Value q2_53788 = c[1]; Value T5_53789 = c[2]; 
(void)({ const Value t110253 = K_53787; ({ const Value t110254[] = {q2_53788, Value(45.0), Value(1.25), ({ Obj* t110255 = object(3); copyInto(t110255, ({ const Value t110256 = K_53787; ({ const Value t110257[] = {get(q2_53788, NM(140), SITE(73052))}; invoke(t110256, NM(378), SITE(73053), t110257, uint32_t(1)); }); })); t110255->put(NM(103), Value((less(get(K_53787, NM(357), SITE(73055)), Value(0.4), 1) ? 3.0 : (less(({ const Value t110258 = T5_53789; ({ const Value t110259[] = {Value(3.0)}; invoke(t110258, NM(157), SITE(73054), t110259, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t110255->put(NM(104), ({ Value t110260 = G.HATS_691; element(t110260, Jmod(std::fabs(num(get(q2_53788, NM(140), SITE(73056)))), 5.0)); })); Value{t110255}; }), (less(({ const Value t110261 = T5_53789; ({ const Value t110262[] = {Value(4.0)}; invoke(t110261, NM(157), SITE(73057), t110262, uint32_t(1)); }); }), Value(0.3), 0) ? TX(608) : null), (less(({ const Value t110265 = T5_53789; ({ const Value t110266[] = {Value(5.0)}; invoke(t110265, NM(157), SITE(73060), t110266, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t110263 = K_53787; ({ const Value t110264[] = {add(get(q2_53788, NM(140), SITE(73058)), Value(9.0))}; invoke(t110263, NM(378), SITE(73059), t110264, uint32_t(1)); }); }) : null)}; invoke(t110253, NM(1512), SITE(73061), t110254, uint32_t(6)); }); });
if (less(({ const Value t110267 = T5_53789; ({ const Value t110268[] = {Value(6.0)}; invoke(t110267, NM(157), SITE(73062), t110268, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t110269 = K_53787; ({ const Value t110270[] = {add(get(q2_53788, NM(78), SITE(73063)), Value(7.0)), get(q2_53788, NM(138), SITE(73064)), ({ Obj* t110271 = object(3); copyInto(t110271, ({ const Value t110272 = K_53787; ({ const Value t110273[] = {add(get(q2_53788, NM(140), SITE(73065)), Value(4.0))}; invoke(t110272, NM(378), SITE(73066), t110273, uint32_t(1)); }); })); t110271->put(NM(143), TX(70)); t110271->put(NM(144), Value((-1.0))); Value{t110271}; })}; invoke(t110269, NM(156), SITE(73067), t110270, uint32_t(3)); }); });
(void)({ const Value t110274 = K_53787; ({ const Value t110275[] = {add(get(q2_53788, NM(78), SITE(73068)), Value(8.1)), get(q2_53788, NM(138), SITE(73069)), ({ Obj* t110276 = object(3); copyInto(t110276, ({ const Value t110277 = K_53787; ({ const Value t110278[] = {add(get(q2_53788, NM(140), SITE(73070)), Value(5.0))}; invoke(t110277, NM(378), SITE(73071), t110278, uint32_t(1)); }); })); t110276->put(NM(143), TX(68)); t110276->put(NM(144), Value((-1.0))); Value{t110276}; })}; invoke(t110274, NM(156), SITE(73072), t110275, uint32_t(3)); }); });
}
return undefined;
}
// krampus 16028
Value w7953(const Call& c) { Globals& G = *now_; (void)c;     Value K_53836 = c[0]; Value q2_53837 = c[1]; Value T5_53838 = c[2]; 
{ double j_53842 = 0.0;
for (; (j_53842 < 5.0); (j_53842 = (j_53842 + 1.0))) {
{
Value X_53843 = ({ Value t110487 = ({ Value t110485 = get(q2_53837, NM(78), SITE(73224)); add(t110485, Value(((j_53842 - 2.0) * 1.7))); }); add(t110487, Value((0.5 * std::sin(({ double t110486 = (num(get(K_53836, NM(153), SITE(73225))) * 1.4); (t110486 + (j_53842 * 2.0)); }))))); }); const Value t110490 = listOf(({ const Value t110488 = T5_53838; ({ const Value t110489[] = {X_53843}; invoke(t110488, NM(54), SITE(73226), t110489, uint32_t(1)); }); })); Value x2_53844 = element(t110490, 0.0); Value y2_53845 = element(t110490, 1.0); const Value t110491 = K_53836; needObject(t110491); Value c3_53846 = get(t110491, NM(159), SITE(73227)); const Value t110492 = T5_53838; needObject(t110492); Value m3_53847 = get(t110492, NM(264), SITE(73228));
(void)({ const Value t110493 = K_53836; ({ const Value t110494[] = {X_53843, get(q2_53837, NM(138), SITE(73229)), made(SHAPE(1319), {TX(6668), TX(6685), TX(1261), Value(({ double t110495 = (num(get(K_53836, NM(153), SITE(73230))) * 5.0); (t110495 + j_53842); })), Value(((std::sin(({ double t110496 = (num(get(K_53836, NM(153), SITE(73231))) * 0.7); (t110496 + j_53842); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t110493, NM(156), SITE(73232), t110494, uint32_t(3)); }); });
(void)({ const Value t110499 = ({ const Value t110497 = T5_53838; ({ const Value t110498[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t110497, NM(181), SITE(73233), t110498, uint32_t(1)); }); }); set(c3_53846, NM(178), t110499, SITE(73234)); t110499; });
(void)({ const double t110500 = Jmax(1.0, (0.07 * num(m3_53847))); set(c3_53846, NM(182), Value(t110500), SITE(73235)); t110500; });
(void)({ const Value t110501 = c3_53846; invoke(t110501, NM(179), SITE(73236), nullptr, uint32_t(0)); });
(void)({ const Value t110502 = c3_53846; ({ const Value t110503[] = {Value((num(x2_53844) - (0.07 * num(m3_53847)))), Value((num(y2_53845) - (1.64 * num(m3_53847))))}; invoke(t110502, NM(186), SITE(73237), t110503, uint32_t(2)); }); });
(void)({ const Value t110504 = c3_53846; ({ const Value t110505[] = {Value((num(x2_53844) - (0.26 * num(m3_53847)))), Value((num(y2_53845) - (1.86 * num(m3_53847)))), Value((num(x2_53844) - (0.14 * num(m3_53847)))), Value((num(y2_53845) - (2.14 * num(m3_53847))))}; invoke(t110504, NM(242), SITE(73238), t110505, uint32_t(4)); }); });
(void)({ const Value t110506 = c3_53846; ({ const Value t110507[] = {add(x2_53844, Value((0.09 * num(m3_53847)))), Value((num(y2_53845) - (1.64 * num(m3_53847))))}; invoke(t110506, NM(186), SITE(73239), t110507, uint32_t(2)); }); });
(void)({ const Value t110508 = c3_53846; ({ const Value t110509[] = {add(x2_53844, Value((0.28 * num(m3_53847)))), Value((num(y2_53845) - (1.86 * num(m3_53847)))), add(x2_53844, Value((0.16 * num(m3_53847)))), Value((num(y2_53845) - (2.14 * num(m3_53847))))}; invoke(t110508, NM(242), SITE(73240), t110509, uint32_t(4)); }); });
(void)({ const Value t110510 = c3_53846; invoke(t110510, NM(183), SITE(73241), nullptr, uint32_t(0)); });
}
} }
const Value t110513 = listOf(({ const Value t110511 = T5_53838; ({ const Value t110512[] = {add(get(q2_53837, NM(78), SITE(73242)), Value(5.0))}; invoke(t110511, NM(54), SITE(73243), t110512, uint32_t(1)); }); })); Value x_53839 = element(t110513, 0.0); Value y_53840 = element(t110513, 1.0); const Value t110514 = K_53836; needObject(t110514); Value c2_53841 = get(t110514, NM(159), SITE(73244));
if (less(get(get(K_53836, NM(191), SITE(73245)), NM(223), SITE(73246)), Value(0.01), 1)) {
{
(void)({ const Value t110519 = ({ const Value t110515 = K_53836; ({ const Value t110516[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t110517 = get(K_53836, NM(191), SITE(73247)); ({ const Value t110518[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110517, NM(131), SITE(73248), t110518, uint32_t(4)); }); }))))}; invoke(t110515, NM(262), SITE(73249), t110516, uint32_t(2)); }); }); set(c2_53841, NM(27), t110519, SITE(73250)); t110519; });
(void)({ const Value t110520 = c2_53841; invoke(t110520, NM(179), SITE(73251), nullptr, uint32_t(0)); });
(void)({ const Value t110521 = c2_53841; ({ const Value t110522[] = {x_53839, Value((num(y_53840) - (0.5 * num(get(T5_53838, NM(264), SITE(73252)))))), Value(({ double t110523 = (0.4 + (0.1 * std::sin((num(get(K_53836, NM(153), SITE(73253))) * 12.0)))); (t110523 * num(get(T5_53838, NM(264), SITE(73254)))); })), Value(0.0), Value(G.TAU11_674)}; invoke(t110521, NM(195), SITE(73255), t110522, uint32_t(5)); }); });
(void)({ const Value t110524 = c2_53841; invoke(t110524, NM(181), SITE(73256), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17703
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value K_54675 = c[0]; Value i_54676 = c[1]; Value T5_54677 = c[2]; 
Value g_54678 = ({ const Value t113116 = K_54675; ({ const Value t113117[] = {Value(0.3), get(T5_54677, NM(264), SITE(74881))}; invoke(t113116, NM(34), SITE(74882), t113117, uint32_t(2)); }); }); Value P15_54679 = f139(K_54675, T5_54677, made(SHAPE(850), {g_54678})); double n3_54680 = 22.0;
for (Walk t113118(listed({Value(1.0), Value(0.0)})); t113118.next();) { Value back5_54681 = t113118.now();
{ double e_54682 = 0.0;
for (; (e_54682 < n3_54680); (e_54682 = (e_54682 + 1.0))) {
{
double a2_54683 = ({ double t113122 = ((e_54682 - (n3_54680 / 2.0)) * 25.0); (t113122 + (12.0 * num(({ const Value t113120 = T5_54677; ({ const Value t113121[] = {add(Value(1.0), back5_54681), Value(e_54682)}; invoke(t113120, NM(157), SITE(74883), t113121, uint32_t(2)); }); })))); }); double mid5_54684 = std::exp((-Jpow(((e_54682 - (n3_54680 * 0.45)) / 5.0), 2.0))); double h4_54685 = (truthy(back5_54681) ? ({ double t113127 = (26.0 + ((58.0 * mid5_54684) * num(({ const Value t113123 = T5_54677; ({ const Value t113124[] = {Value(3.0), Value(e_54682)}; invoke(t113123, NM(157), SITE(74884), t113124, uint32_t(2)); }); })))); (t113127 + (8.0 * num(({ const Value t113125 = T5_54677; ({ const Value t113126[] = {Value(4.0), Value(e_54682)}; invoke(t113125, NM(157), SITE(74885), t113126, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t113128 = T5_54677; ({ const Value t113129[] = {Value(5.0), Value(e_54682)}; invoke(t113128, NM(157), SITE(74886), t113129, uint32_t(2)); }); }))))); double w_54686 = (13.0 + (11.0 * num(({ const Value t113130 = T5_54677; ({ const Value t113131[] = {add(Value(6.0), back5_54681), Value(e_54682)}; invoke(t113130, NM(157), SITE(74887), t113131, uint32_t(2)); }); })))); Value q2_54687 = ({ Value t113134 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t113134, double(i32((num(({ const Value t113132 = T5_54677; ({ const Value t113133[] = {add(Value(8.0), back5_54681), Value(e_54682)}; invoke(t113132, NM(157), SITE(74888), t113133, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t113135 = T5_54677; ({ const Value t113136[] = {add(Value(10.0), back5_54681), Value(e_54682)}; invoke(t113135, NM(157), SITE(74889), t113136, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t113137 = P15_54679; ({ const Value t113138[] = {Value(a2_54683), Value((-4.0)), Value(w_54686), Value((h4_54685 + 4.0)), q2_54687}; invoke(t113137, NM(112), SITE(74890), t113138, uint32_t(5)); }); });
if ((!truthy(back5_54681) && less(({ const Value t113139 = T5_54677; ({ const Value t113140[] = {Value(12.0), Value(e_54682)}; invoke(t113139, NM(157), SITE(74891), t113140, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t113141 = P15_54679; ({ const Value t113142[] = {listed({listed({Value((a2_54683 - 0.5)), Value((h4_54685 - 0.2))}), listed({Value((a2_54683 + 3.0)), Value((h4_54685 + 5.0))}), listed({Value(((a2_54683 + w_54686) - 3.0)), Value((h4_54685 + 5.0))}), listed({Value(((a2_54683 + w_54686) + 0.5)), Value((h4_54685 - 0.2))})}), ({ const Value t113143 = P15_54679; ({ const Value t113144[] = {G.TILE_463}; invoke(t113143, NM(278), SITE(74892), t113144, uint32_t(1)); }); })}; invoke(t113141, NM(274), SITE(74893), t113142, uint32_t(2)); }); });
} else {
(void)({ const Value t113145 = P15_54679; ({ const Value t113146[] = {Value((a2_54683 + (w_54686 * 0.3))), Value(h4_54685), Value((w_54686 * 0.3)), Value(2.6), q2_54687, Value(false)}; invoke(t113145, NM(112), SITE(74894), t113146, uint32_t(6)); }); });
}
(void)({ const Value t113147 = P15_54679; ({ const Value t113148[] = {Value((a2_54683 + 1.6)), Value(2.0), Value(std::floor(((w_54686 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_54685 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t113150 = ({ Value t113149 = get(i_54676, NM(136), SITE(74895)); add(t113149, Value(e_54682)); }); add(t113150, Value((num(back5_54681) * 40.0))); }), made(SHAPE(1290), {Value(0.94)})}; invoke(t113147, NM(283), SITE(74896), t113148, uint32_t(10)); }); });
if (truthy(({ const Value t113151 = back5_54681; !truthy(t113151) ? t113151 : Value((h4_54685 > 58.0)); }))) {
(void)({ const Value t113152 = P15_54679; ({ const Value t113153[] = {Value((a2_54683 + (w_54686 / 2.0))), Value((h4_54685 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113152, NM(286), SITE(74897), t113153, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t113154 = P15_54679; ({ const Value t113155[] = {Value((-58.0)), Value(function(w8052, "", 0, {K_54675, T5_54677, g_54678, i_54676}, 2))}; invoke(t113154, NM(271), SITE(74898), t113155, uint32_t(2)); }); });
return undefined;
}
// court 18068
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54959 = c[0]; Value r_54960 = c[1]; Value s2_54961 = c[2]; 
{ double e_54962 = 0.0;
for (; (e_54962 < 3.0); (e_54962 = (e_54962 + 1.0))) {
{
double a2_54963 = ((-36.0) + (e_54962 * 24.0)); double f3_54964 = (5.0 + double(i32((num(({ const Value t113735[] = {s2_54961, Value(e_54962)}; call(G.hash_259, undefined, t113735, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t113736 = P15_54959; ({ const Value t113737[] = {Value(a2_54963), Value((-1.0)), Value(23.4), Value(((f3_54964 * 3.5) + 2.0)), ({ Value t113739 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t113739, double(i32((num(({ const Value t113738[] = {s2_54961, Value(e_54962), Value(1.0)}; call(G.hash_259, undefined, t113738, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113736, NM(112), SITE(75211), t113737, uint32_t(5)); }); });
(void)({ const Value t113740 = P15_54959; ({ const Value t113741[] = {Value((a2_54963 + 1.6)), Value(2.0), Value(7.0), Value(f3_54964), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_54961, Value(e_54962))}; invoke(t113740, NM(283), SITE(75212), t113741, uint32_t(9)); }); });
(void)({ const Value t113742 = P15_54959; ({ const Value t113743[] = {listed({listed({Value((a2_54963 - 0.3)), Value(((f3_54964 * 3.5) + 1.0))}), listed({Value((a2_54963 + 2.0)), Value(((f3_54964 * 3.5) + 4.0))}), listed({Value((a2_54963 + 21.4)), Value(((f3_54964 * 3.5) + 4.0))}), listed({Value((a2_54963 + 23.7)), Value(((f3_54964 * 3.5) + 1.0))})}), ({ const Value t113744 = P15_54959; ({ const Value t113745[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t113744, NM(278), SITE(75213), t113745, uint32_t(1)); }); })}; invoke(t113742, NM(274), SITE(75214), t113743, uint32_t(2)); }); });
}
} }
return undefined;
}
// reedstacks 19469
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value K_55440 = c[0]; Value q2_55441 = c[1]; Value T5_55442 = c[2]; 
Value P15_55443 = f139(K_55440, T5_55442, undefined);
{ double e_55444 = 0.0;
for (; (e_55444 < 6.0); (e_55444 = (e_55444 + 1.0))) {
{
double a2_55445 = ((e_55444 - 2.5) * 2.2);
(void)({ const Value t114747 = P15_55443; ({ const Value t114748[] = {listed({listed({Value((a2_55445 - 0.9)), Value(0.0)}), listed({Value((a2_55445 - 0.16)), Value(2.2)}), listed({Value((a2_55445 - 0.3)), Value(2.8)}), listed({Value((a2_55445 + 0.3)), Value(2.8)}), listed({Value((a2_55445 + 0.16)), Value(2.2)}), listed({Value((a2_55445 + 0.9)), Value(0.0)})}), ({ Value t114749 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t114749, double(i32(e_55444) & i32(1.0))); })}; invoke(t114747, NM(274), SITE(75890), t114748, uint32_t(2)); }); });
(void)({ const Value t114750 = P15_55443; ({ const Value t114751[] = {listed({listed({listed({Value((a2_55445 - 0.2)), Value(2.1)}), listed({Value((a2_55445 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_55445 - 0.5)), Value(0.1)}), listed({Value((a2_55445 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_55445 + 0.5)), Value(0.1)}), listed({Value((a2_55445 + 0.1)), Value(2.0)})})}), get(P15_55443, NM(268), SITE(75891)), Value(0.7)}; invoke(t114750, NM(275), SITE(75892), t114751, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t114753 = less(get(K_55440, NM(304), SITE(75893)), Value(0.5), 1); !t114753 ? Value(t114753) : ({ const Value t114752[] = {K_55440}; call(G.out_779, undefined, t114752, uint32_t(1)); }); }))) {
(void)({ const Value t114754[] = {K_55440, q2_55441, Value(8.0), made(SHAPE(1354), {TX(719), Value(3.0), TX(6737), Value((-1.0))})}; call(G.one2_781, undefined, t114754, uint32_t(4)); });
}
return undefined;
}
// species 20120
Value w8252(const Call& c) { (void)c;     Value r_55733 = c[0]; 
return (less(r_55733, Value(0.4), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// species 20198
Value w8254(const Call& c) { (void)c;     Value r_55735 = c[0]; Value d_55736 = c[1]; 
return (less(r_55735, Value(0.34), 0) ? listed({TX(122), Value(1.8), Value(5.5)}) : (less(r_55735, Value(0.56), 0) ? listed({TX(6699), Value(8.0), Value(15.0)}) : (less(r_55735, Value(0.72), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : listed({TX(97), Value(0.6), Value(1.8)}))));
}
// rod 21352
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55933 = c[0]; Value w_55934 = c[1]; Value h4_55935 = c[2]; 
(void)({ const Value t115860 = P15_55933; ({ const Value t115861[] = {({ const Value t115862[] = {Value((-9.0)), Value((-9.0)), add(w_55934, Value(9.0)), add(h4_55935, Value(9.0))}; call(G.bx_858, undefined, t115862, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t115860, NM(201), SITE(76492), t115861, uint32_t(2)); }); });
return undefined;
}
// now4 22751
bool f8372(Value l_56112, Value was_56109, double ttc_56108) { 
return (less(was_56109, l_56112, 1) && less(Value(ttc_56108), l_56112, 2));
}
// kitAt 23081
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value w_56180 = c[0]; Value s2_56181 = c[1]; 
return ({ const Value t116448[] = {get(w_56180, NM(79), SITE(76987)), get(({ const Value t116449 = w_56180; ({ const Value t116450[] = {s2_56181}; invoke(t116449, NM(117), SITE(76988), t116450, uint32_t(1)); }); }), NM(119), SITE(76989))}; call(G.kitOf3_963, undefined, t116448, uint32_t(2)); });
}
// rnd 23240
Value w8402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116484 = get(self, NM(561), SITE(77029)); invoke(t116484, NM(1305), SITE(77030), nullptr, uint32_t(0)); });
}
// function 23427
Value w8420(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_56280 = c.fn->held_()[0];  Value o_56309 = c[0]; 
(void)({ const Value t116816 = self; ({ const Value t116817[] = {o_56309}; invoke(t116816, NM(701), SITE(77354), t116817, uint32_t(1)); }); });
(void)({ const Value t116818 = TX(400); set(o_56309, NM(644), t116818, SITE(77355)); t116818; });
(void)({ const bool t116819 = true; set(o_56309, NM(619), Value(t116819), SITE(77356)); t116819; });
(void)({ const Value t116820 = get(P15_56280, NM(619), SITE(77357)); set(o_56309, NM(943), t116820, SITE(77358)); t116820; });
return undefined;
}
// others 24384
Value w8520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56789 = c[0]; Value W9_56790 = c[1]; Value but_56791 = c[2]; 
Value T5_56792 = get(self, NM(561), SITE(78642)); Value out10_56793 = Value(array());
for (Walk t118023(get(T5_56792, NM(203), SITE(78643))); t118023.next();) { Value q2_56794 = t118023.now();
{
if ((equal(q2_56794, o_56789) || equal(q2_56794, but_56791))) {
continue;
}
double d_56795 = ({ Value t118024 = get(q2_56794, NM(78), SITE(78644)); (num(t118024) - num(get(o_56789, NM(78), SITE(78645)))); });
if ((std::fabs(d_56795) > (40.0 + (num(({ Value t118025 = get(q2_56794, NM(187), SITE(78646)); add(t118025, get(o_56789, NM(187), SITE(78647))); })) * num(W9_56790))))) {
continue;
}
Value m3_56796 = ({ const Value t118026 = self; ({ const Value t118027[] = {o_56789, q2_56794, W9_56790}; invoke(t118026, NM(122), SITE(78648), t118027, uint32_t(3)); }); });
if (!truthy(m3_56796)) {
continue;
}
if (((({ Value t118028 = get(q2_56794, NM(144), SITE(78649)); equal(t118028, get(o_56789, NM(144), SITE(78650))); }) && !truthy(get(q2_56794, NM(552), SITE(78651)))) && less(element(m3_56796, 0.0), Value(0.0), 1))) {
{
double u_56800 = std::fabs(({ Value t118029 = get(q2_56794, NM(187), SITE(78652)); (num(t118029) - num(get(o_56789, NM(187), SITE(78653)))); }));
if (less(element(m3_56796, 0.0), Value((0.7 + (u_56800 / 9.0))), 1)) {
continue;
}
}
}
Value h4_56797 = ({ const Value t118030[] = {q2_56794}; call(G.halfOf_1016, undefined, t118030, uint32_t(1)); }); Value z0_56798 = ({ const Value t118033 = get(q2_56794, NM(271), SITE(78654)); !t118033.none() ? t118033 : ({ const Value t118031 = get(T5_56792, NM(4), SITE(78655)); ({ const Value t118032[] = {get(q2_56794, NM(78), SITE(78656)), get(q2_56794, NM(54), SITE(78657)), get(q2_56794, NM(144), SITE(78658))}; invoke(t118031, NM(138), SITE(78659), t118032, uint32_t(3)); }); }); }); Value z1_56799 = ({ const Value t118038 = get(q2_56794, NM(271), SITE(78660)); !t118038.none() ? t118038 : (truthy(({ const Value t118037 = get(q2_56794, NM(552), SITE(78666)); truthy(t118037) ? t118037 : Value(({ Value t118036 = get(q2_56794, NM(533), SITE(78667)); equal(t118036, ({ 0.0; undefined; })); })); })) ? z0_56798 : ({ const Value t118034 = get(T5_56792, NM(4), SITE(78661)); ({ const Value t118035[] = {get(q2_56794, NM(78), SITE(78662)), get(q2_56794, NM(533), SITE(78663)), get(q2_56794, NM(144), SITE(78664))}; invoke(t118034, NM(138), SITE(78665), t118035, uint32_t(3)); }); })); });
(void)({ const Value t118039 = out10_56793; ({ const Value t118040[] = {made(SHAPE(1396), {q2_56794, Value((Jmin(num(z0_56798), num(z1_56799)) - num(h4_56797))), add(Value(Jmax(num(z0_56798), num(z1_56799))), h4_56797), element(m3_56796, 0.0), element(m3_56796, 1.0)})}; invoke(t118039, NM(2), SITE(78668), t118040, uint32_t(1)); }); });
}
}
return out10_56793;
}
// night 25659
Value w8633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t119934 = c[0]; if (t119934.undef()) t119934 = Value(21.0); Value t_57458 = t119934; 
double h4_57459 = Jmod(num(add(t_57458, Value(24.0))), 24.0);
return ((h4_57459 > 12.0) ? ((h4_57459 < 21.0) ? Value(0.7) : ({ const Value t119935[] = {Value(0.7), Value(0.5), ({ const Value t119936[] = {Value(((h4_57459 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t119936, uint32_t(3)); })}; call(G.mix3_256, undefined, t119935, uint32_t(3)); })) : ((h4_57459 < 1.0) ? ({ const Value t119937[] = {Value(0.5), Value(0.45), Value(h4_57459)}; call(G.mix3_256, undefined, t119937, uint32_t(3)); }) : ((h4_57459 < 4.0) ? Value(0.45) : ({ const Value t119938[] = {Value(0.45), Value(0.75), ({ const Value t119939[] = {Value(((h4_57459 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t119939, uint32_t(3)); })}; call(G.mix3_256, undefined, t119938, uint32_t(3)); }))));
}
// sip 26993
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value t_57922 = c[0]; 
Value u_57923 = ({ const Value t121547[] = {t_57922, Value(5.0), Value(2.0)}; call(G.tog_1076, undefined, t121547, uint32_t(3)); });
return made(SHAPE(1425), {({ const Value t121548[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_57923}; call(G.mid2_1077, undefined, t121548, uint32_t(3)); }), ({ const Value t121549[] = {G.E_1079, listed({Value(0.24), Value((-0.2))}), u_57923}; call(G.mid2_1077, undefined, t121549, uint32_t(3)); }), Value((0.16 * num(u_57923)))});
}
// rake 27073
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value t_57976 = c[0]; 
return made(SHAPE(1436), {listed({Value((0.3 + (0.16 * num(({ const Value t121646[] = {Value((num(t_57976) * 2.0))}; call(G.sin2_1065, undefined, t121646, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t121647[] = {Value((num(t_57976) * 2.0))}; call(G.sin2_1065, undefined, t121647, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// slap 27109
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value t_58003 = c[0]; 
Value u_58004 = ({ const Value t121686[] = {t_58003, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1076, undefined, t121686, uint32_t(4)); });
return made(SHAPE(1425), {({ const Value t121687[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_58004}; call(G.mid2_1077, undefined, t121687, uint32_t(3)); }), ({ const Value t121688[] = {G.E_1079, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_58004)))}; call(G.mid2_1077, undefined, t121688, uint32_t(3)); }), Value((0.1 * num(u_58004)))});
}
// gunup 27131
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value t_58018 = c[0]; 
return made(SHAPE(1463), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t121718[] = {Value((num(t_58018) * 70.0))}; call(G.sin2_1065, undefined, t121718, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// furry 29970
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value l_58192 = c[0]; Value i_58193 = c[1]; Value j_58194 = c[2]; Value len2_58195 = c[3]; Value gap3_58196 = c[4]; 
Value s2_58197 = Value(array());
{ double n3_58198 = 0.0;
for (; ({ double t121983 = n3_58198; less(Value(t121983), lengthOf(l_58192, SITE(82623)), 0); }); (n3_58198 = (n3_58198 + 1.0))) {
{
Value a2_58199 = element(l_58192, n3_58198); Value b_58200 = element(l_58192, ({ double t121984 = (n3_58198 + 1.0); Jmod(t121984, num(lengthOf(l_58192, SITE(82624)))); }));
if ((less(Value(n3_58198), i_58193, 0) || less(Value(n3_58198), j_58194, 3))) {
{
(void)({ const Value t121985 = s2_58197; ({ const Value t121986[] = {glue({TX(1982), element(a2_58199, 0.0), TX(231), element(a2_58199, 1.0)})}; invoke(t121985, NM(2), SITE(82625), t121986, uint32_t(1)); }); });
continue;
}
}
double d_58201 = ({ double t121989 = ({ Value t121987 = element(b_58200, 0.0); (num(t121987) - num(element(a2_58199, 0.0))); }); Jhypot(t121989, ({ Value t121988 = element(b_58200, 1.0); (num(t121988) - num(element(a2_58199, 1.0))); })); }); Value k_58202 = ({ const Value t121990[] = {Value(1.0), Value(Jround((d_58201 / num(gap3_58196))))}; call(G.max4_1141, undefined, t121990, uint32_t(2)); }); double u_58203 = (({ Value t121991 = element(b_58200, 0.0); (num(t121991) - num(element(a2_58199, 0.0))); }) / d_58201); double v_58204 = (({ Value t121992 = element(b_58200, 1.0); (num(t121992) - num(element(a2_58199, 1.0))); }) / d_58201);
{ double e_58205 = 0.0;
for (; less(Value(e_58205), k_58202, 0); (e_58205 = (e_58205 + 1.0))) {
{
Value x_58206 = ({ const Value t121994[] = {element(a2_58199, 0.0), element(b_58200, 0.0), Value((e_58205 / num(k_58202)))}; call(G.mix3_256, undefined, t121994, uint32_t(3)); }); Value y_58207 = ({ const Value t121995[] = {element(a2_58199, 1.0), element(b_58200, 1.0), Value((e_58205 / num(k_58202)))}; call(G.mix3_256, undefined, t121995, uint32_t(3)); }); double h4_58208 = (num(len2_58195) * (0.7 + (0.6 * num(({ const Value t121996[] = {Value(n3_58198), Value(e_58205), Value(5.0)}; call(G.hash_259, undefined, t121996, uint32_t(3)); }))))); double r_58209 = (d_58201 / num(k_58202));
(void)({ const Value t121997 = s2_58197; ({ const Value t121998[] = {glue({TX(1982), ({ const Value t121999 = x_58206; ({ const Value t122000[] = {Value(4.0)}; invoke(t121999, NM(194), SITE(82626), t122000, uint32_t(1)); }); }), TX(231), ({ const Value t122001 = y_58207; ({ const Value t122002[] = {Value(4.0)}; invoke(t122001, NM(194), SITE(82627), t122002, uint32_t(1)); }); }), TX(1623), ({ const Value t122003 = Value((num(add(x_58206, Value(((u_58203 * r_58209) * 0.5)))) - ((v_58204 * h4_58208) * 0.6))); ({ const Value t122004[] = {Value(4.0)}; invoke(t122003, NM(194), SITE(82628), t122004, uint32_t(1)); }); }), TX(231), ({ const Value t122005 = add(add(y_58207, Value(((v_58204 * r_58209) * 0.5))), Value(((u_58203 * h4_58208) * 0.6))); ({ const Value t122006[] = {Value(4.0)}; invoke(t122005, NM(194), SITE(82629), t122006, uint32_t(1)); }); }), TX(231), ({ const Value t122007 = Value((num(add(x_58206, Value(((u_58203 * r_58209) * 1.15)))) - (v_58204 * h4_58208))); ({ const Value t122008[] = {Value(4.0)}; invoke(t122007, NM(194), SITE(82630), t122008, uint32_t(1)); }); }), TX(231), ({ const Value t122009 = add(add(y_58207, Value(((v_58204 * r_58209) * 1.15))), Value((u_58203 * h4_58208))); ({ const Value t122010[] = {Value(4.0)}; invoke(t122009, NM(194), SITE(82631), t122010, uint32_t(1)); }); })})}; invoke(t121997, NM(2), SITE(82632), t121998, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(260), ({ const Value t122013 = ({ const Value t122011 = s2_58197; ({ const Value t122012[] = {TX(2)}; invoke(t122011, NM(17), SITE(82633), t122012, uint32_t(1)); }); }); ({ const Value t122014[] = {Value(1.0)}; invoke(t122013, NM(231), SITE(82634), t122014, uint32_t(1)); }); })), TX(3777));
}
// knee 31099
Value w8871(const Call& c) { (void)c;     Value r_58314 = c[0]; Value k_58315 = c[1]; Value s2_58316 = c[2]; 
return (less(r_58314, k_58315, 2) ? r_58314 : add(k_58315, Value(((num(r_58314) - num(k_58315)) * num(s2_58316)))));
}
// face 31641
Value w8949(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58609 = c.fn->held_()[0];  Value v_58612 = c[0]; 
return ({ const Value t122801 = K_58609; ({ const Value t122802[] = {({ const Value t122803 = K_58609; ({ const Value t122804[] = {({ const Value t122805 = K_58609; ({ const Value t122806[] = {({ const Value t122807 = get(K_58609, NM(191), SITE(83194)); ({ const Value t122808[] = {({ const Value t122809[] = {v_58612}; call(G.hx2_1258, undefined, t122809, uint32_t(1)); })}; invoke(t122807, NM(296), SITE(83195), t122808, uint32_t(1)); }); }), get(get(K_58609, NM(191), SITE(83196)), NM(79), SITE(83197)), Value(0.1)}; invoke(t122805, NM(263), SITE(83198), t122806, uint32_t(3)); }); }), ({ const Value t122810 = K_58609; ({ const Value t122811[] = {({ const Value t122812[] = {v_58612}; call(G.hx2_1258, undefined, t122812, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t122810, NM(263), SITE(83199), t122811, uint32_t(3)); }); }), get(get(K_58609, NM(191), SITE(83200)), NM(223), SITE(83201))}; invoke(t122803, NM(263), SITE(83202), t122804, uint32_t(3)); }); })}; invoke(t122801, NM(262), SITE(83203), t122802, uint32_t(1)); }); });
}
// rows 32219
Value w8987(const Call& c) { (void)c;     Value x02_58725 = c[0]; Value x12_58726 = c[1]; Value l_58727 = c[2]; 
return ({ const Value t123272 = l_58727; ({ const Value t123273[] = {Value(function(w8988, "", 1, {x02_58725, x12_58726}, 2))}; invoke(t123272, NM(16), SITE(83597), t123273, uint32_t(1)); }); });
}
// function 32451
Value w9007(const Call& c) { (void)c;     Value __58882 = c[0]; Value e_58883 = c[1]; 
double x_58884 = ((-7.6) + (num(e_58883) * 0.53)); double y_58885 = (2.5 + (Jmod((num(e_58883) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_58884), Value(y_58885)}), listed({Value((x_58884 + 0.1)), Value((y_58885 + 0.45))})});
}
// function 33875
Value w9110(const Call& c) { (void)c;   const Value s2_59333 = c.fn->held_()[0]; const Value a2_59334 = c.fn->held_()[1]; const double gap3_59338 = num(c.fn->held_()[2]); const Value b_59335 = c.fn->held_()[3];  Value c2_59342 = c[0]; Value i_59343 = c[1]; 
(void)({ const Value t125289 = (less(s2_59333, Value(0.0), 1) ? Value(({ double t125287 = (num(a2_59334) - 1.0); (t125287 - (num(i_59343) * gap3_59338)); })) : ({ Value t125288 = add(b_59335, Value(1.0)); add(t125288, Value((num(i_59343) * gap3_59338))); })); set(c2_59342, NM(7), t125289, SITE(85053)); t125289; });
return undefined;
}
// group4 37215
Value w9162(const Call& c) { (void)c;     Value S37_59467 = c[0]; Value who4_59468 = c[1]; Value n3_59469 = c[2]; Value t125908 = c[3]; if (t125908.undef()) t125908 = TX(13); Value from3_59470 = t125908; Value t125909 = c[4]; if (t125909.undef()) t125909 = Value(1.0); Value gap3_59471 = t125909; 
return ({ const Value t125910 = global(NM(174), SITE(85507)); ({ const Value t125911[] = {made(SHAPE(12), {n3_59469}), Value(function(w9163, "", 2, {S37_59467, who4_59468, from3_59470, gap3_59471}, 2))}; invoke(t125910, NM(130), SITE(85508), t125911, uint32_t(2)); }); });
}
// function 38320
static Sleeper g9194(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59570 = c[0]; 
Value s2_59571 = ({ const Value t126527 = S37_59570; ({ const Value t126528[] = {TX(13), TX(9)}; invoke(t126527, NM(959), SITE(85963), t126528, uint32_t(2)); }); }); Value a2_59572 = ({ const Value t126529 = S37_59570; ({ const Value t126530[] = {({ const Value t126531 = S37_59570; ({ const Value t126532[] = {TX(766), TX(991), TX(812)}; invoke(t126531, NM(959), SITE(85964), t126532, uint32_t(3)); }); }), s2_59571}; invoke(t126529, NM(960), SITE(85965), t126530, uint32_t(2)); }); });
(void)({ const double t126533 = 1.0; set(a2_59572, NM(93), Value(t126533), SITE(85966)); t126533; });
(void)({ const double t126534 = 1.0; set(a2_59572, NM(100), Value(t126534), SITE(85967)); t126534; });
(void)({ const Value t126537 = ({ const Value t126535 = S37_59570; ({ const Value t126536[] = {TX(1066), TX(1067), TX(2273)}; invoke(t126535, NM(959), SITE(85968), t126536, uint32_t(3)); }); }); set(a2_59572, NM(91), t126537, SITE(85969)); t126537; });
(void)({ const Value t126538 = S37_59570; ({ const Value t126539[] = {TX(1266), Value((-26.0)), a2_59572}; invoke(t126538, NM(943), SITE(85970), t126539, uint32_t(3)); }); });
if (truthy(({ const Value t126540 = S37_59570; ({ const Value t126541[] = {Value(0.5)}; invoke(t126540, NM(253), SITE(85971), t126541, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126542 = a2_59572; ({ const Value t126543[] = {get(S37_59570, NM(7), SITE(85972)), get(S37_59570, NM(138), SITE(85973)), made(SHAPE(208), {Value(2.8)})}; invoke(t126542, NM(958), SITE(85974), t126543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126544 = a2_59572; ({ const Value t126545[] = {({ const Value t126546 = S37_59570; ({ const Value t126547[] = {TX(1144), TX(605), TX(825), TX(859)}; invoke(t126546, NM(959), SITE(85975), t126547, uint32_t(4)); }); }), ({ const Value t126548 = S37_59570; ({ const Value t126549[] = {Value(3.0), Value(6.0)}; invoke(t126548, NM(145), SITE(85976), t126549, uint32_t(2)); }); })}; invoke(t126544, NM(962), SITE(85977), t126545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126550 = a2_59572; ({ const Value t126551[] = {TX(856), Value(3.0)}; invoke(t126550, NM(962), SITE(85978), t126551, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t126552 = a2_59572; ({ const Value t126553[] = {Value((equal(s2_59571, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(208), {Value(2.8)})}; invoke(t126552, NM(964), SITE(85979), t126553, uint32_t(2)); }); })});
co_return undefined;
}
Value w9194(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9194(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38899
static Sleeper g9250(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_59727 = c.fn->held_()[0]; const Value S37_59726 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t127746 = c2_59727; ({ const Value t127747[] = {add(element(get(S37_59726, NM(347), SITE(86811)), 1.0), Value(1.0)), get(G.Z_1366, NM(366), SITE(86812)), made(SHAPE(208), {Value(1.4)})}; invoke(t127746, NM(958), SITE(86813), t127747, uint32_t(3)); }); })});
(void)({ const bool t127748 = true; set(c2_59727, NM(968), Value(t127748), SITE(86814)); t127748; });
co_return undefined;
}
Value w9250(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9250(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own4 39566
Value w9268(const Call& c) { (void)c;     Value a2_59778 = c[0]; Value b_59779 = c[1]; 
return Value(({ Value t128017 = get(a2_59778, NM(645), SITE(86996)); equal(t128017, get(b_59779, NM(645), SITE(86997))); }));
}
// function 40213
Value w9338(const Call& c) { (void)c;     Value q2_60002 = c[0]; 
return Value(!truthy(get(q2_60002, NM(898), SITE(87633))));
}
// fight 41170
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value K_60792 = c[0]; Value a2_60793 = c[1]; Value x_60794 = c[2]; Value y_60795 = c[3]; Value m3_60796 = c[4]; Value t_60797 = c[5]; 
Value P15_60798 = ({ const Value t130352[] = {K_60792, a2_60793, x_60794, y_60795, m3_60796}; call(G.pen2_1427, undefined, t130352, uint32_t(5)); });
(void)({ const Value t130353 = get(K_60792, NM(159), SITE(88876)); invoke(t130353, NM(35), SITE(88877), nullptr, uint32_t(0)); });
{ double i_60799 = 0.0;
for (; (i_60799 < 6.0); (i_60799 = (i_60799 + 1.0))) {
{
(void)({ const double t130355 = 0.3; set(get(K_60792, NM(159), SITE(88878)), NM(30), Value(t130355), SITE(88879)); t130355; });
(void)({ const Value t130356 = P15_60798; ({ const Value t130357[] = {Value((0.5 * std::sin(({ double t130358 = (num(get(K_60792, NM(153), SITE(88880))) * 6.0); (t130358 + (i_60799 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t130359 = (num(get(K_60792, NM(153), SITE(88881))) * 7.0); (t130359 + i_60799); }))))), Value(0.16), ({ const Value t130360[] = {TX(6977)}; call(t_60797, undefined, t130360, uint32_t(1)); }), Value(false)}; invoke(t130356, NM(261), SITE(88882), t130357, uint32_t(5)); }); });
}
} }
(void)({ const Value t130361 = get(K_60792, NM(159), SITE(88883)); invoke(t130361, NM(40), SITE(88884), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 42618
Value w9564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61190 = c[0]; 
Value out10_61191 = Value(array());
for (Walk t131450(({ const Value t131451 = get(self, NM(832), SITE(89784)); invoke(t131451, NM(1329), SITE(89785), nullptr, uint32_t(0)); })); t131450.next();) { Value g_61192 = t131450.now();
{
double X_61193 = ({ Value t131452 = get(g_61192, NM(78), SITE(89786)); (num(t131452) - G.SIGN2_1455); });
if ((std::fabs((X_61193 - num(get(K_61190, NM(78), SITE(89787))))) < 80.0)) {
(void)({ const Value t131453 = out10_61191; ({ const Value t131454[] = {listed({Value(36.9), Value(function(w9565, "", 0, {K_61190, Value(X_61193), g_61192}, 2))})}; invoke(t131453, NM(2), SITE(89788), t131454, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t131455 = get(g_61192, NM(78), SITE(89789)); (num(t131455) - num(get(K_61190, NM(78), SITE(89790)))); })) > 90.0)) {
continue;
}
const Value t131456 = g_61192; needObject(t131456); Value T5_61194 = get(t131456, NM(1029), SITE(89791));
for (Walk t131457(get(g_61192, NM(203), SITE(89792))); t131457.next();) { Value q2_61196 = t131457.now();
{
Value p_61197 = f1600(g_61192, q2_61196, K_61190);
if (truthy(p_61197)) {
(void)({ const Value t131458 = out10_61191; ({ const Value t131459[] = {listed({get(q2_61196, NM(138), SITE(89793)), Value(function(w9566, "", 0, {K_61190, p_61197, q2_61196}, 2))})}; invoke(t131458, NM(2), SITE(89794), t131459, uint32_t(1)); }); });
}
}
}
double up6_61195 = (truthy(get(g_61192, NM(1692), SITE(89798))) ? (1.0 - num(({ const Value t131460 = get(K_61190, NM(191), SITE(89795)); ({ const Value t131461[] = {({ const Value t131462[] = {Value(double(i32(num(get(g_61192, NM(78), SITE(89796)))) | i32(0.0))), Value(771.0)}; call(G.hash_259, undefined, t131462, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t131460, NM(131), SITE(89797), t131461, uint32_t(4)); }); }))) : 0.0);
if ((up6_61195 > 0.01)) {
{
Value m3_61198 = get(g_61192, NM(1692), SITE(89799));
(void)({ const Value t131463 = out10_61191; ({ const Value t131464[] = {listed({get(m3_61198, NM(138), SITE(89800)), Value(function(w9567, "", 0, {K_61190, Value(up6_61195), m3_61198}, 2))})}; invoke(t131463, NM(2), SITE(89801), t131464, uint32_t(1)); }); });
}
}
}
}
return out10_61191;
}
// draw 44143
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value x_61308 = c[0]; Value w_61309 = c[1]; Value h4_61310 = c[2]; Value r_61311 = c[3]; 
(void)({ const Value t131645 = TX(7007); set(x_61308, NM(27), t131645, SITE(89899)); t131645; });
(void)({ const Value t131646 = x_61308; ({ const Value t131647[] = {Value(0.0), Value(0.0), w_61309, h4_61310}; invoke(t131646, NM(46), SITE(89900), t131647, uint32_t(4)); }); });
(void)({ const Value t131648[] = {x_61308, w_61309, h4_61310, r_61311, listed({TX(7008), TX(7009), TX(7010), TX(7011)}), Value(26.0), Value(0.35)}; call(G.cloudy_1502, undefined, t131648, uint32_t(7)); });
{ double i_61312 = 0.0;
for (; (i_61312 < 150.0); (i_61312 = (i_61312 + 1.0))) {
{
Value t_61313 = call(r_61311, undefined, nullptr, uint32_t(0)); double X_61314 = (num(w_61309) * num(t_61313)); double Y_61315 = ({ double t131652 = (num(h4_61310) * (0.62 - (0.3 * num(t_61313)))); (t131652 + ({ double t131651 = ({ double t131650 = (num(h4_61310) * 0.3); (t131650 * (num(call(r_61311, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t131651 * num(call(r_61311, undefined, nullptr, uint32_t(0)))); })); }); double R4_61316 = (num(h4_61310) * (0.05 + (0.16 * num(call(r_61311, undefined, nullptr, uint32_t(0)))))); Value g_61317 = ({ const Value t131653 = x_61308; ({ const Value t131654[] = {Value(X_61314), Value(Y_61315), Value(0.0), Value(X_61314), Value(Y_61315), Value(R4_61316)}; invoke(t131653, NM(44), SITE(89901), t131654, uint32_t(6)); }); });
(void)({ const Value t131655 = g_61317; ({ const Value t131656[] = {Value(0.0), TX(7012)}; invoke(t131655, NM(45), SITE(89902), t131656, uint32_t(2)); }); });
(void)({ const Value t131657 = g_61317; ({ const Value t131658[] = {Value(1.0), TX(7013)}; invoke(t131657, NM(45), SITE(89903), t131658, uint32_t(2)); }); });
(void)({ const Value t131659 = g_61317; set(x_61308, NM(27), t131659, SITE(89904)); t131659; });
(void)({ const Value t131660 = x_61308; ({ const Value t131661[] = {Value((X_61314 - R4_61316)), Value((Y_61315 - R4_61316)), Value((2.0 * R4_61316)), Value((2.0 * R4_61316))}; invoke(t131660, NM(46), SITE(89905), t131661, uint32_t(4)); }); });
}
} }
{ double i_61318 = 0.0;
for (; (i_61318 < 520.0); (i_61318 = (i_61318 + 1.0))) {
{
(void)({ const double t131663 = (0.3 + (0.7 * num(call(r_61311, undefined, nullptr, uint32_t(0))))); set(x_61308, NM(30), Value(t131663), SITE(89906)); t131663; });
(void)({ const Value t131665 = ({ Value t131664 = listed({TX(342), TX(7014), TX(7015)}); element(t131664, Jmod(i_61318, 3.0)); }); set(x_61308, NM(27), t131665, SITE(89907)); t131665; });
double s2_61319 = ((Jpow(num(call(r_61311, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t131666 = x_61308; invoke(t131666, NM(179), SITE(89908), nullptr, uint32_t(0)); });
(void)({ const Value t131667 = x_61308; ({ const Value t131668[] = {Value((num(call(r_61311, undefined, nullptr, uint32_t(0))) * num(w_61309))), Value((num(call(r_61311, undefined, nullptr, uint32_t(0))) * num(h4_61310))), Value(s2_61319), Value(0.0), Value(7.0)}; invoke(t131667, NM(195), SITE(89909), t131668, uint32_t(5)); }); });
(void)({ const Value t131669 = x_61308; invoke(t131669, NM(181), SITE(89910), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t131670 = 1.0; set(x_61308, NM(30), Value(t131670), SITE(89911)); t131670; });
return undefined;
}
// nums 44528
Value w9631(const Call& c) { (void)c;     Value t_61482 = c[0]; 
return ({ const Value t131989 = ({ const Value t131988 = ({ const Value t131986 = t_61482; ({ const Value t131987[] = {regex(TX(1499), "g")}; invoke(t131986, NM(1086), SITE(90058), t131987, uint32_t(1)); }); }); truthy(t131988) ? t131988 : Value(array()); }); ({ const Value t131990[] = {Value(function(w9632, "", 1, {}, 2))}; invoke(t131989, NM(16), SITE(90059), t131990, uint32_t(1)); }); });
}
// SIZE 48969
Value w9726(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1741;
}
// laptop 49002
Value w9759(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1800;
}
// function 49188
Value w9821(const Call& c) { (void)c;   const Value o_61829 = c.fn->held_()[0]; const Value u_61836 = c.fn->held_()[1];   
return add(add(o_61829, u_61836), Value(0.2));
}
// calm 49831
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62347 = c[0]; Value y_62348 = c[1]; 
return ({ const Value t133589[] = {y_62348, Value(0.52), Value(0.74)}; call(G.ease_258, undefined, t133589, uint32_t(3)); });
}
// function 50154
Value w9947(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62769 = c.fn->held_()[0]; const Value s1_62770 = c.fn->held_()[1]; const Value ph_62768 = c.fn->held_()[2];  Value U2_62771 = c[0]; Value Z6_62772 = c[1]; Value lod_62773 = c[2]; 
Value m3_62774 = ({ const Value t134093[] = {add(Value((num(U2_62771) * 0.035)), s0_62769), ({ Value t134094 = add(Value((num(Z6_62772) * 0.06)), s1_62770); add(t134094, Value((num(ph_62768) * 0.006))); })}; call(G.fb_1622, undefined, t134093, uint32_t(2)); }); Value n3_62775 = ({ const Value t134095[] = {add(Value((num(U2_62771) * 0.16)), s1_62770), Value(({ double t134096 = (num(Z6_62772) * 0.3); (t134096 + (0.2 * num(m3_62774))); }))}; call(G.fb_1622, undefined, t134095, uint32_t(2)); }); Value f3_62776 = ({ const Value t134097[] = {Value(({ double t134098 = (num(U2_62771) * 0.1); (t134098 + (0.3 * num(m3_62774))); })), add(Value((num(Z6_62772) * 1.5)), s0_62769)}; call(G.fb_1622, undefined, t134097, uint32_t(2)); }); Value band7_62777 = ({ const Value t134099[] = {({ const Value t134100[] = {add(Value((num(U2_62771) * 0.045)), s1_62770), add(Value(({ double t134101 = (num(Z6_62772) * 0.1); (t134101 + (0.25 * num(m3_62774))); })), s0_62769)}; call(G.fb_1622, undefined, t134100, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_258, undefined, t134099, uint32_t(3)); }); double y_62778 = ({ double t134103 = ({ double t134102 = (num(Z6_62772) * 1.0); (t134102 + (2.2 * num(m3_62774))); }); (t134103 + (0.22 * num(U2_62771))); }); double w_62779 = (0.5 + (0.5 * std::sin(((y_62778 * 13.0) + (3.5 * num(n3_62775)))))); double w2_62780 = (0.5 + (0.5 * std::sin(({ double t134105 = (({ double t134104 = (num(Z6_62772) * 0.8); (t134104 - (num(U2_62771) * 0.8)); }) * 15.0); (t134105 + (9.0 * num(m3_62774))); })))); Value side7_62781 = ({ const Value t134106[] = {({ const Value t134107[] = {Value(((num(U2_62771) * 0.08) - num(s0_62769))), Value((num(Z6_62772) * 0.08))}; call(G.fb_1622, undefined, t134107, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_258, undefined, t134106, uint32_t(3)); });
(void)(G.A_1624 = ({ const Value t134108[] = {Value(({ double t134114 = ((({ double t134112 = ({ double t134111 = ({ double t134110 = (0.16 + ({ double t134109 = ((0.42 * Jpow(w_62779, 1.6)) * num(lod_62773)); (t134109 * (1.0 - (0.6 * num(side7_62781)))); })); (t134110 + (((0.3 * Jpow(w2_62780, 2.0)) * num(lod_62773)) * num(side7_62781))); }); (t134111 + (0.55 * num(f3_62776))); }); (t134112 + (0.3 * num(n3_62775))); }) * num(band7_62777)) * 1.35); (t134114 * num(({ const Value t134113[] = {Z6_62772, Value(2.7), Value(5.5)}; call(G.ease_258, undefined, t134113, uint32_t(3)); }))); }))}; call(G.clamp4_255, undefined, t134108, uint32_t(1)); }));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.45 * (1.0 - num(G.A_1624)))));
return undefined;
}
// pick 51491
Value w9994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_62989 = c[0]; 
double r_62990 = ({ Value t134752 = ({ const Value t134749 = self; invoke(t134749, NM(1305), SITE(91434), nullptr, uint32_t(0)); }); (num(t134752) * num(({ const Value t134750 = l_62989; ({ const Value t134751[] = {Value(function(w9995, "", 2, {}, 2)), Value(0.0)}; invoke(t134750, NM(469), SITE(91435), t134751, uint32_t(2)); }); }))); });
for (Walk t134753(l_62989); t134753.next();) { Value e_62993 = t134753.now();
if (((r_62990 = ({ double t134754 = r_62990; (t134754 - num(element(e_62993, 1.0))); })) <= 0.0)) {
return element(e_62993, 0.0);
}
}
return ({ Value t134756; t134756 = ({ const Value t134757 = element(l_62989, 0.0); if (t134757.none()) goto L134755; element(t134757, 0.0); }); L134755: t134756; });
}
// dress 52687
Value w10087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63446 = c[0]; Value X_63447 = c[1]; Value K_63448 = c[2]; 
Value q2_63449 = ({ const Value t136581 = get(self, NM(595), SITE(92878)); truthy(t136581) ? t136581 : ({ const Value t136579 = self; ({ const Value t136580[] = {get(K_63448, NM(150), SITE(92879))}; invoke(t136579, NM(549), SITE(92880), t136580, uint32_t(1)); }); }); }); Value id_63450 = ({ const Value t136582 = get(o_63446, NM(50), SITE(92881)); !t136582.none() ? t136582 : Value(Jround((num(X_63447) / 25.0))); }); Value r_63451 = Value(function(w10088, "r", 1, {id_63450, self}, 2)); Value n3_63452 = id_63450;
Value g_63453 = ({ const Value t136583 = get(self, NM(2074), SITE(92882)); ({ const Value t136584[] = {n3_63452}; invoke(t136583, NM(196), SITE(92883), t136584, uint32_t(1)); }); });
if (({ Value t136585 = g_63453; equal(t136585, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2074), SITE(92884)), NM(197), SITE(92885)), Value(90.0), 1)) {
(void)({ const Value t136586 = get(self, NM(2074), SITE(92886)); ({ const Value t136587[] = {get(({ const Value t136589 = ({ const Value t136588 = get(self, NM(2074), SITE(92887)); invoke(t136588, NM(468), SITE(92888), nullptr, uint32_t(0)); }); invoke(t136589, NM(525), SITE(92889), nullptr, uint32_t(0)); }), NM(526), SITE(92890))}; invoke(t136586, NM(527), SITE(92891), t136587, uint32_t(1)); }); });
}
(void)(g_63453 = Value(((equal(get(o_63446, NM(143), SITE(92892)), TX(969)) && less(({ Value t136590 = get(q2_63449, NM(133), SITE(92893)); add(t136590, get(q2_63449, NM(272), SITE(92894))); }), Value(0.1), 1)) || ({ Value t136595 = ({ const Value t136591[] = {Value(1.0)}; call(r_63451, undefined, t136591, uint32_t(1)); }); less(t136595, Value((0.9 * ({ Value t136594 = ({ const Value t136592[] = {get(q2_63449, NM(151), SITE(92895)), Value(0.3), Value(0.75)}; call(G.ease_258, undefined, t136592, uint32_t(3)); }); Jmax(num(t136594), (0.7 * num(({ const Value t136593[] = {get(q2_63449, NM(133), SITE(92896)), Value(0.35), Value(0.9)}; call(G.ease_258, undefined, t136593, uint32_t(3)); })))); }))), 0); }))));
(void)(g_63453 = made(SHAPE(1615), {g_63453, get(q2_63449, NM(88), SITE(92897))}));
(void)({ const Value t136596 = get(self, NM(2074), SITE(92898)); ({ const Value t136597[] = {n3_63452, g_63453}; invoke(t136596, NM(199), SITE(92899), t136597, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t136599 = ({ const Value t136598 = get(g_63453, NM(475), SITE(92900)); !truthy(t136598) ? t136598 : Value(!truthy(get(o_63446, NM(361), SITE(92901)))); }); !truthy(t136599) ? t136599 : Value(!truthy(get(o_63446, NM(961), SITE(92902)))); }))) {
return null;
}
Value p_63454 = ({ Obj* t136600 = object(1); copyInto(t136600, o_63446); Value{t136600}; });
if (truthy(({ const Value t136601 = get(g_63453, NM(88), SITE(92903)); !truthy(t136601) ? t136601 : Value(!truthy(get(p_63454, NM(103), SITE(92904)))); }))) {
{
(void)({ const double t136602 = 3.0; set(p_63454, NM(103), Value(t136602), SITE(92905)); t136602; });
(void)({ const Value t136605 = ({ Value t136604 = listed({TX(85), TX(6721), TX(7120), TX(7121)}); element(t136604, double(i32((num(({ const Value t136603[] = {Value(2.0)}; call(r_63451, undefined, t136603, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_63454, NM(104), t136605, SITE(92906)); t136605; });
}
}
if (truthy(({ const Value t136607 = ({ const Value t136606 = get(o_63446, NM(361), SITE(92907)); truthy(t136606) ? t136606 : Value(equal(get(o_63446, NM(143), SITE(92908)), TX(107))); }); truthy(t136607) ? t136607 : Value(equal(get(o_63446, NM(143), SITE(92909)), TX(719))); }))) {
return p_63454;
}
if (truthy(({ const Value t136614 = ({ const bool t136612 = less(({ Value t136608 = get(q2_63449, NM(133), SITE(92910)); add(t136608, get(q2_63449, NM(272), SITE(92911))); }), Value(0.06), 1); !t136612 ? Value(t136612) : ({ const Value t136611 = ({ const Value t136609 = get(o_63446, NM(961), SITE(92912)); truthy(t136609) ? t136609 : Value(equal(get(o_63446, NM(143), SITE(92913)), TX(969))); }); truthy(t136611) ? t136611 : Value(less(({ const Value t136610[] = {Value(3.0)}; call(r_63451, undefined, t136610, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t136614) ? t136614 : Value(!truthy(({ const Value t136613 = get(o_63446, NM(58), SITE(92914)); !truthy(t136613) ? t136613 : Value(!equal(get(o_63446, NM(58), SITE(92915)), TX(717))); }))); }))) {
{
(void)({ const double t136615 = (less(get(q2_63449, NM(151), SITE(92916)), Value(0.27), 1) ? 2.0 : 1.0); set(p_63454, NM(169), Value(t136615), SITE(92917)); t136615; });
(void)({ const Value t136618 = ({ const Value t136616[] = {({ Value t136617 = get(q2_63449, NM(133), SITE(92918)); add(t136617, get(q2_63449, NM(272), SITE(92919))); }), Value(0.06), Value(0.16)}; call(G.ease_258, undefined, t136616, uint32_t(3)); }); set(p_63454, NM(398), t136618, SITE(92920)); t136618; });
(void)({ const Value t136621 = ({ Value t136620 = listed({TX(7122), TX(7123), TX(7124), TX(7125), TX(7126)}); element(t136620, double(i32((num(({ const Value t136619[] = {Value(4.0)}; call(r_63451, undefined, t136619, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_63454, NM(96), t136621, SITE(92921)); t136621; });
}
}
(void)({ const Value t136622 = get(q2_63449, NM(151), SITE(92922)); set(p_63454, NM(301), t136622, SITE(92923)); t136622; });
return p_63454;
}
// veilOver 53165
Value w10128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63730 = c[0]; Value z_63731 = c[1]; 
const Value t137274 = K_63730; needObject(t137274); Value c2_63732 = get(t137274, NM(159), SITE(93498)); Value box10_63733 = get(t137274, NM(112), SITE(93499)); Value right_63734 = get(t137274, NM(326), SITE(93500)); Value css12_63735 = get(t137274, NM(262), SITE(93501)); Value L3_63736 = get(t137274, NM(191), SITE(93502)); Value yh_63737 = get(t137274, NM(656), SITE(93503)); Value bot_63738 = get(t137274, NM(320), SITE(93504)); Value here3_63739 = get(t137274, NM(150), SITE(93505)); double a2_63740 = (1.0 - std::exp(({ double t137275 = ((-2.1) * num(z_63731)); (t137275 / num(get(here3_63739, NM(204), SITE(93506)))); })));
if ((a2_63740 < 0.03)) {
return undefined;
}
Value g_63741 = ({ const Value t137276 = c2_63732; ({ const Value t137277[] = {Value(0.0), get(box10_63733, NM(8), SITE(93507)), Value(0.0), add(yh_63737, Value(2.0))}; invoke(t137276, NM(294), SITE(93508), t137277, uint32_t(4)); }); });
(void)({ const Value t137278 = g_63741; ({ const Value t137279[] = {Value(0.0), ({ const Value t137280[] = {get(L3_63736, NM(13), SITE(93509)), Value(a2_63740)}; call(css12_63735, undefined, t137280, uint32_t(2)); })}; invoke(t137278, NM(45), SITE(93510), t137279, uint32_t(2)); }); });
(void)({ const Value t137281 = g_63741; ({ const Value t137282[] = {Value(1.0), ({ const Value t137283[] = {get(L3_63736, NM(302), SITE(93511)), Value(a2_63740)}; call(css12_63735, undefined, t137283, uint32_t(2)); })}; invoke(t137281, NM(45), SITE(93512), t137282, uint32_t(2)); }); });
(void)({ const Value t137284 = g_63741; set(c2_63732, NM(27), t137284, SITE(93513)); t137284; });
(void)({ const Value t137285 = c2_63732; ({ const Value t137286[] = {get(box10_63733, NM(7), SITE(93514)), get(box10_63733, NM(8), SITE(93515)), Value((num(right_63734) - num(get(box10_63733, NM(7), SITE(93516))))), Value((num(bot_63738) - num(get(box10_63733, NM(8), SITE(93517)))))}; invoke(t137285, NM(46), SITE(93518), t137286, uint32_t(4)); }); });
return undefined;
}
// sky_ 53690
Value w10168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64209 = c[0]; 
const Value t138164 = K_64209; needObject(t138164); Value box10_64210 = get(t138164, NM(112), SITE(94316)); Value f3_64211 = get(t138164, NM(201), SITE(94317)); Value dz_64212 = get(t138164, NM(313), SITE(94318)); Value PX_64213 = get(t138164, NM(322), SITE(94319)); Value PY_64214 = get(t138164, NM(323), SITE(94320)); Value here3_64215 = get(t138164, NM(150), SITE(94321)); double E2_64216 = 26.0; Value own9_64217 = get(get(K_64209, NM(151), SITE(94322)), NM(78), SITE(94323)); Value g_64218 = ({ const Value t138165 = get(here3_64215, NM(417), SITE(94324)); truthy(t138165) ? t138165 : Value(0.0); }); Value c0_64219 = ({ const Value t138166[] = {get(K_64209, NM(78), SITE(94325)), Value(1.0)}; call(PX_64213, undefined, t138166, uint32_t(2)); }); Value o_64223 = made(SHAPE(1621), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1622), {Value(function(w10173, "more", 1, {box10_64210, f3_64211, Value(E2_64216)}, 2)), Value(function(w10174, "at", 6, {f3_64211, dz_64212, o_64223, PX_64213, box10_64210, PY_64214, here3_64215, g_64218, own9_64217, Value(E2_64216), K_64209, c0_64219, self}, 2))});
}
// torquecase 54723
Value w10276(const Call& c) { (void)c;     Value p_64888 = c[0]; Value t139592 = c[1]; if (t139592.undef()) t139592 = Value(object()); Value s2_64889 = t139592; 
(void)({ const Value t139593 = p_64888; ({ const Value t139594[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3990), Value(1.0), Value(0.012)}; invoke(t139593, NM(157), SITE(95208), t139594, uint32_t(7)); }); });
if (truthy(get(s2_64889, NM(398), SITE(95209)))) {
{
(void)({ const Value t139595 = p_64888; ({ const Value t139596[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(464)}; invoke(t139595, NM(157), SITE(95210), t139596, uint32_t(5)); }); });
(void)({ const Value t139597 = p_64888; ({ const Value t139598[] = {Value(0.0), Value(0.055), Value(function(w10277, "", 1, {}, 2)), Value(1.2)}; invoke(t139597, NM(457), SITE(95211), t139598, uint32_t(4)); }); });
}
}
if (!equal(get(s2_64889, NM(457), SITE(95212)), Value(0.0))) {
(void)({ const Value t139599 = p_64888; ({ const Value t139600[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3839), Value(0.022)}; invoke(t139599, NM(203), SITE(95213), t139600, uint32_t(3)); }); });
}
return undefined;
}
// function 54937
Value w10301(const Call& c) { (void)c;   const Value s2_64927 = c.fn->held_()[0];  Value p2_64929 = c[0]; 
return f1876(p2_64929, s2_64927);
}
// function 55016
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65007 = c[0]; 
(void)({ const Value t139849 = p3_65007; ({ const Value t139850[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4308), Value(0.03)}; invoke(t139849, NM(203), SITE(95357), t139850, uint32_t(3)); }); });
(void)({ const Value t139851 = p3_65007; ({ const Value t139852[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1812), G.INK5_1809, Value(0.008)}; invoke(t139851, NM(253), SITE(95358), t139852, uint32_t(4)); }); });
(void)({ const Value t139853 = p3_65007; ({ const Value t139854[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7356), Value(0.0)}; invoke(t139853, NM(253), SITE(95359), t139854, uint32_t(3)); }); });
return undefined;
}
// doomed 55179
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65073 = c[0]; 
return Value(!!truthy(({ const Value t140002 = element(G.OUT2_1831, place9_65073); !truthy(t140002) ? t140002 : ({ Value t140001 = G.DOOM_1832; element(t140001, element(element(G.OUT2_1831, place9_65073), 0.0)); }); })));
}
// tarCol 55834
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_65290 = c[0]; Value q2_65291 = c[1]; 
return ({ const Value t140384[] = {K_65290, q2_65291, Value((0.1 + (0.06 * (1.0 - num(get(get(K_65290, NM(191), SITE(95754)), NM(351), SITE(95755)))))))}; call(G.mixc__1861, undefined, t140384, uint32_t(3)); });
}
// pine 57790
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65854 = c[0]; 
double b_65855 = (0.06 * (num(({ const Value t141540[] = {s2_65854, Value(1.0)}; call(G.hash_259, undefined, t141540, uint32_t(2)); })) - 0.3)); Value l_65856 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_65855)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_65855)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t141541 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_65855)), Value(0.66)}), listed({Value((0.018 + b_65855)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_65856, NM(229), t141541, SITE(96448)); t141541; });
return l_65856;
}
// function 63099
Value w10553(const Call& c) { (void)c;     const Value t142786 = listOf(c[0]); Value x_66350 = element(t142786, 0.0); Value y_66351 = element(t142786, 1.0); 
return listed({x_66350, y_66351});
}
// X 63529
Value f10598(Value z_66639, Value i_66635, double dir_66636) { 
return ({ Value t143487 = get(i_66635, NM(78), SITE(97612)); add(t143487, Value(((dir_66636 * (num(z_66639) - 50.0)) * 0.22))); });
}
Value w10598(const Call& c) { (void)c; const Value i_66635 = c.fn->held_()[0]; const double dir_66636 = num(c.fn->held_()[1]); return Value(f10598(c[0], i_66635, dir_66636)); }
// near23 63938
Value w10647(const Call& c) { (void)c;     Value K_66874 = c[0]; Value z_66875 = c[1]; 
const Value t144111 = K_66874; needObject(t144111); Value css12_66876 = get(t144111, NM(262), SITE(97950)); Value mixc17_66877 = get(t144111, NM(263), SITE(97951)); Value L3_66878 = get(t144111, NM(191), SITE(97952)); double dark5_66879 = (0.5 * (1.0 - num(get(L3_66878, NM(292), SITE(97953))))); Value mat5_66880 = Value(function(w10648, "mat5", 1, {css12_66876, mixc17_66877, K_66874, z_66875, L3_66878, Value(dark5_66879)}, 2));
(void)({ const Value t144112 = Value(function(w10649, "", 1, {K_66874, mat5_66880, css12_66876, mixc17_66877, z_66875, L3_66878, Value(dark5_66879)}, 2)); set(mat5_66880, NM(291), t144112, SITE(97954)); t144112; });
return mat5_66880;
}
// heartsOf2 64179
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value world_67044 = c[0]; Value t_67045 = c[1]; 
if (({ Value t144440 = get(t_67045, NM(2737), SITE(98172)); equal(t144440, ({ 0.0; undefined; })); })) {
(void)({ const Value t144442 = ({ const Value t144441[] = {world_67044, t_67045}; call(G.middle_2086, undefined, t144441, uint32_t(2)); }); set(t_67045, NM(2737), t144442, SITE(98173)); t144442; });
}
return (truthy(get(t_67045, NM(2737), SITE(98175))) ? listed({get(t_67045, NM(2737), SITE(98174))}) : Value(array()));
}
// snowy2 64267
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value e_67060 = c[0]; 
return ({ const bool t144475 = less(get(e_67060, NM(357), SITE(98203)), Value(0.5), 1); !t144475 ? Value(t144475) : ({ const Value t144474[] = {e_67060}; call(G.day2_2093, undefined, t144474, uint32_t(1)); }); });
}
// dwarf 65301
Value w10789(const Call& c) { (void)c;     Value set8_67451 = c[0]; Value h4_67452 = c[1]; Value S37_67453 = c[2]; 
return get(S37_67453, NM(930), SITE(98671));
}
// function 65408
Value w10797(const Call& c) { (void)c;   const Value dx_67487 = c.fn->held_()[0];  Value __67488 = c[0]; Value k_67489 = c[1]; Value a2_67490 = c[2]; 
Value n3_67491 = ({ const Value t145384 = ({ const Value t145383 = ({ const Value t145381 = a2_67490; ({ const Value t145382[] = {regex(TX(6843), "g")}; invoke(t145381, NM(1086), SITE(98775), t145382, uint32_t(1)); }); }); truthy(t145383) ? t145383 : Value(array()); }); ({ const Value t145385[] = {global(NM(1085), SITE(98776))}; invoke(t145384, NM(16), SITE(98777), t145385, uint32_t(1)); }); });
(void)({ const Value t145386 = n3_67491; ({ const Value t145387[] = {Value(function(w10798, "", 2, {k_67489, dx_67487, n3_67491}, 2))}; invoke(t145386, NM(21), SITE(98778), t145387, uint32_t(1)); }); });
return add(k_67489, ({ const Value t145388 = n3_67491; ({ const Value t145389[] = {TX(231)}; invoke(t145388, NM(17), SITE(98779), t145389, uint32_t(1)); }); }));
}
// box 65481
Value w10811(const Call& c) { (void)c; Value self = c.self;    Value a2_67524 = c[0]; Value b_67525 = c[1]; Value w_67526 = c[2]; Value h4_67527 = c[3]; Value f3_67528 = c[4]; Value s2_67529 = c[5]; 
(void)({ const Value t145445 = self; ({ const Value t145446[] = {listed({listed({a2_67524, b_67525}), listed({add(a2_67524, w_67526), b_67525}), listed({add(a2_67524, w_67526), add(b_67525, h4_67527)}), listed({a2_67524, add(b_67525, h4_67527)})}), f3_67528, s2_67529}; invoke(t145445, NM(274), SITE(98815), t145446, uint32_t(3)); }); });
return undefined;
}
// drivein 66441
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value K_67932 = c[0]; Value i_67933 = c[1]; Value T5_67934 = c[2]; 
const Value t146567 = T5_67934; needObject(t146567); Value r_67935 = get(t146567, NM(157), SITE(99425)); const Value t146568 = K_67932; needObject(t146568); Value c2_67936 = get(t146568, NM(159), SITE(99426)); Value css12_67937 = get(t146568, NM(262), SITE(99427)); Value L3_67938 = get(t146568, NM(191), SITE(99428)); Value time_67939 = get(t146568, NM(153), SITE(99429)); Value P15_67940 = ({ const Value t146569[] = {K_67932, get(T5_67934, NM(113), SITE(99430)), add(get(T5_67934, NM(8), SITE(99431)), Value(1.0)), get(T5_67934, NM(264), SITE(99432)), get(T5_67934, NM(49), SITE(99433))}; call(G.pen4_2144, undefined, t146569, uint32_t(5)); }); double W9_67941 = 24.0; double H6_67942 = 11.0; double b_67943 = 5.0; double on13_67944 = ({ Value t146571 = ({ const Value t146570[] = {get(L3_67938, NM(223), SITE(99434)), Value(0.5), Value(0.8)}; call(G.ease_258, undefined, t146570, uint32_t(3)); }); (num(t146571) * (less(get(get(K_67932, NM(150), SITE(99435)), NM(133), SITE(99436)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t146572 = 0.9; set(c2_67936, NM(182), Value(t146572), SITE(99437)); t146572; });
(void)({ const Value t146573 = P15_67940; ({ const Value t146574[] = {({ const Value t146577 = ({ const Value t146575 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t146576[] = {Value(function(w10878, "", 1, {Value(b_67943)}, 2))}; invoke(t146575, NM(16), SITE(99438), t146576, uint32_t(1)); }); }); ({ const Value t146578[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_67943)})}), listed({listed({Value(5.0), Value(b_67943)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t146577, NM(412), SITE(99439), t146578, uint32_t(1)); }); }), get(T5_67934, NM(49), SITE(99440)), Value(1.0)}; invoke(t146573, NM(275), SITE(99441), t146574, uint32_t(3)); }); });
(void)({ const Value t146579 = P15_67940; ({ const Value t146580[] = {Value(((-W9_67941) / 2.0)), Value(b_67943), Value(W9_67941), Value(H6_67942), (truthy(on13_67944) ? ({ const Value t146581[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_67937, undefined, t146581, uint32_t(1)); }) : ({ const Value t146582 = T5_67934; ({ const Value t146583[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t146582, NM(269), SITE(99442), t146583, uint32_t(1)); }); }))}; invoke(t146579, NM(112), SITE(99443), t146580, uint32_t(5)); }); });
if ((on13_67944 > 0.05)) {
{
(void)({ const Value t146584 = c2_67936; invoke(t146584, NM(35), SITE(99444), nullptr, uint32_t(0)); });
(void)({ const Value t146585 = c2_67936; invoke(t146585, NM(179), SITE(99445), nullptr, uint32_t(0)); });
(void)({ const Value t146586 = c2_67936; ({ const Value t146587[] = {add(({ const Value t146588 = P15_67940; ({ const Value t146589[] = {Value(((-W9_67941) / 2.0))}; invoke(t146588, NM(113), SITE(99446), t146589, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t146590 = P15_67940; ({ const Value t146591[] = {Value((b_67943 + H6_67942))}; invoke(t146590, NM(270), SITE(99447), t146591, uint32_t(1)); }); }), Value(1.0)), Value(((W9_67941 * num(get(T5_67934, NM(264), SITE(99448)))) - 2.0)), Value(((H6_67942 * num(get(T5_67934, NM(264), SITE(99449)))) - 2.0))}; invoke(t146586, NM(244), SITE(99450), t146587, uint32_t(4)); }); });
(void)({ const Value t146592 = c2_67936; invoke(t146592, NM(316), SITE(99451), nullptr, uint32_t(0)); });
Value n3_67946 = ({ double t146593 = std::floor((num(time_67939) / 7.0)); add(Value(t146593), get(i_67933, NM(136), SITE(99452))); }); double k_67947 = Jmod(num(n3_67946), 4.0); double u_67948 = Jmod((num(time_67939) / 7.0), 1.0); Value g_67949 = ({ const Value t146594 = c2_67936; ({ const Value t146595[] = {Value(0.0), ({ const Value t146596 = P15_67940; ({ const Value t146597[] = {Value((b_67943 + H6_67942))}; invoke(t146596, NM(270), SITE(99453), t146597, uint32_t(1)); }); }), Value(0.0), ({ const Value t146598 = P15_67940; ({ const Value t146599[] = {Value(b_67943)}; invoke(t146598, NM(270), SITE(99454), t146599, uint32_t(1)); }); })}; invoke(t146594, NM(294), SITE(99455), t146595, uint32_t(4)); }); }); Value col_67950 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_67947);
(void)({ const Value t146600 = g_67949; ({ const Value t146601[] = {Value(0.0), ({ const Value t146602[] = {element(col_67950, 0.0), Value(on13_67944)}; call(css12_67937, undefined, t146602, uint32_t(2)); })}; invoke(t146600, NM(45), SITE(99456), t146601, uint32_t(2)); }); });
(void)({ const Value t146603 = g_67949; ({ const Value t146604[] = {Value(1.0), ({ const Value t146605[] = {element(col_67950, 1.0), Value(on13_67944)}; call(css12_67937, undefined, t146605, uint32_t(2)); })}; invoke(t146603, NM(45), SITE(99457), t146604, uint32_t(2)); }); });
(void)({ const Value t146606 = g_67949; set(c2_67936, NM(27), t146606, SITE(99458)); t146606; });
(void)({ const Value t146607 = c2_67936; ({ const Value t146608[] = {({ const Value t146609 = P15_67940; ({ const Value t146610[] = {Value((-12.0))}; invoke(t146609, NM(113), SITE(99459), t146610, uint32_t(1)); }); }), ({ const Value t146611 = P15_67940; ({ const Value t146612[] = {Value((b_67943 + H6_67942))}; invoke(t146611, NM(270), SITE(99460), t146612, uint32_t(1)); }); }), Value((W9_67941 * num(get(T5_67934, NM(264), SITE(99461))))), Value((H6_67942 * num(get(T5_67934, NM(264), SITE(99462)))))}; invoke(t146607, NM(46), SITE(99463), t146608, uint32_t(4)); }); });
Value B13_67951 = ({ const Value t146613[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_67937, undefined, t146613, uint32_t(2)); });
if ((k_67947 == 0.0)) {
{
(void)({ const Value t146614 = P15_67940; ({ const Value t146615[] = {listed({listed({Value((-12.0)), Value(b_67943)}), listed({Value((-12.0)), Value((b_67943 + 3.0))}), listed({Value((-6.0)), Value((b_67943 + 5.5))}), listed({Value((-3.0)), Value((b_67943 + 3.0))}), listed({Value(2.0), Value((b_67943 + 6.4))}), listed({Value(6.0), Value((b_67943 + 3.0))}), listed({Value(12.0), Value((b_67943 + 4.4))}), listed({Value(12.0), Value(b_67943)})}), B13_67951, Value(false)}; invoke(t146614, NM(274), SITE(99464), t146615, uint32_t(3)); }); });
(void)({ const Value t146616 = P15_67940; ({ const Value t146617[] = {Value(4.0), Value((b_67943 + 8.0)), Value(1.2), ({ const Value t146618[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_67944)}; call(css12_67937, undefined, t146618, uint32_t(2)); })}; invoke(t146616, NM(261), SITE(99465), t146617, uint32_t(4)); }); });
}
} else {
if ((k_67947 == 1.0)) {
{
(void)({ const Value t146619 = P15_67940; ({ const Value t146620[] = {Value(((-3.4) + u_67948)), Value((b_67943 + 6.0)), Value(1.7), B13_67951}; invoke(t146619, NM(261), SITE(99466), t146620, uint32_t(4)); }); });
(void)({ const Value t146621 = P15_67940; ({ const Value t146622[] = {Value((2.6 - u_67948)), Value((b_67943 + 5.6)), Value(1.6), B13_67951}; invoke(t146621, NM(261), SITE(99467), t146622, uint32_t(4)); }); });
(void)({ const Value t146623 = P15_67940; ({ const Value t146624[] = {listed({listed({Value(((-6.0) + u_67948)), Value(b_67943)}), listed({Value(((-5.0) + u_67948)), Value((b_67943 + 4.4))}), listed({Value(((-1.6) + u_67948)), Value((b_67943 + 4.4))}), listed({Value(((-1.0) + u_67948)), Value(b_67943)})}), B13_67951, Value(false)}; invoke(t146623, NM(274), SITE(99468), t146624, uint32_t(3)); }); });
(void)({ const Value t146625 = P15_67940; ({ const Value t146626[] = {listed({listed({Value((0.6 - u_67948)), Value(b_67943)}), listed({Value((1.2 - u_67948)), Value((b_67943 + 4.0))}), listed({Value((4.4 - u_67948)), Value((b_67943 + 4.0))}), listed({Value((5.4 - u_67948)), Value(b_67943)})}), B13_67951, Value(false)}; invoke(t146625, NM(274), SITE(99469), t146626, uint32_t(3)); }); });
}
} else {
if ((k_67947 == 2.0)) {
{
(void)({ const Value t146627 = B13_67951; set(c2_67936, NM(27), t146627, SITE(99470)); t146627; });
(void)({ const Value t146628 = c2_67936; ({ const Value t146629[] = {({ const Value t146630 = P15_67940; ({ const Value t146631[] = {Value((-12.0))}; invoke(t146630, NM(113), SITE(99471), t146631, uint32_t(1)); }); }), ({ const Value t146632 = P15_67940; ({ const Value t146633[] = {Value((b_67943 + 2.0))}; invoke(t146632, NM(270), SITE(99472), t146633, uint32_t(1)); }); }), Value((W9_67941 * num(get(T5_67934, NM(264), SITE(99473))))), Value((2.0 * num(get(T5_67934, NM(264), SITE(99474)))))}; invoke(t146628, NM(46), SITE(99475), t146629, uint32_t(4)); }); });
(void)({ Value t146638 = ({ const Value t146634 = P15_67940; ({ const Value t146635[] = {Value(((-9.0) + (17.0 * u_67948)))}; invoke(t146634, NM(113), SITE(99476), t146635, uint32_t(1)); }); }); Value t146639 = ({ const Value t146636 = P15_67940; ({ const Value t146637[] = {Value((b_67943 + 1.8))}; invoke(t146636, NM(270), SITE(99477), t146637, uint32_t(1)); }); }); double t146640 = (2.2 * num(get(T5_67934, NM(264), SITE(99478)))); f800(c2_67936, TX(1081), t146638, t146639, Value(t146640), made(SHAPE(1680), {Value(1.0), Value((num(time_67939) * 9.0)), B13_67951, B13_67951})); });
(void)({ const Value t146641 = P15_67940; ({ const Value t146642[] = {Value(((-8.9) + (17.0 * u_67948))), Value((b_67943 + 7.4)), Value(0.6), B13_67951}; invoke(t146641, NM(261), SITE(99479), t146642, uint32_t(4)); }); });
(void)({ const Value t146643 = P15_67940; ({ const Value t146644[] = {listed({listed({Value(((-9.5) + (17.0 * u_67948))), Value((b_67943 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_67948))), Value((b_67943 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_67948))), Value((b_67943 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_67948))), Value((b_67943 + 5.0))})}), B13_67951, Value(false)}; invoke(t146643, NM(274), SITE(99480), t146644, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t146645 = P15_67940; ({ const Value t146646[] = {listed({listed({Value(((-3.0) + (2.0 * u_67948))), Value((b_67943 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_67948))), Value((b_67943 + 8.4))}), listed({Value((1.0 + (2.0 * u_67948))), Value((b_67943 + 8.4))}), listed({Value((3.0 + (2.0 * u_67948))), Value((b_67943 + 7.0))}), listed({Value((1.0 + (2.0 * u_67948))), Value((b_67943 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_67948))), Value((b_67943 + 6.4))})}), B13_67951, Value(false)}; invoke(t146645, NM(274), SITE(99481), t146646, uint32_t(3)); }); });
(void)({ const Value t146647 = P15_67940; ({ const Value t146648[] = {listed({listed({Value(((-1.0) + (2.0 * u_67948))), Value((b_67943 + 6.4))}), listed({Value((1.0 + (2.0 * u_67948))), Value((b_67943 + 6.4))}), listed({Value((3.0 + (2.0 * u_67948))), Value(b_67943)}), listed({Value(((-3.0) + (2.0 * u_67948))), Value(b_67943)})}), ({ const Value t146649[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_67937, undefined, t146649, uint32_t(2)); }), Value(false)}; invoke(t146647, NM(274), SITE(99482), t146648, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t146650 = c2_67936; invoke(t146650, NM(40), SITE(99483), nullptr, uint32_t(0)); });
(void)({ const Value t146651[] = {K_67932, get(T5_67934, NM(113), SITE(99484)), ({ const Value t146652 = P15_67940; ({ const Value t146653[] = {Value(b_67943)}; invoke(t146652, NM(270), SITE(99485), t146653, uint32_t(1)); }); }), Value((26.0 * num(get(T5_67934, NM(264), SITE(99486))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_67944) * (0.8 + (0.2 * num(({ const Value t146654[] = {Value(4.0), Value(1.0), Value((num(time_67939) * 5.0))}; call(G.noise_260, undefined, t146654, uint32_t(3)); }))))))}; call(G.glow2_2145, undefined, t146651, uint32_t(6)); });
}
}
if ((on13_67944 > 0.3)) {
{
{ double e_67952 = 0.0;
for (; (e_67952 < 7.0); (e_67952 = (e_67952 + 1.0))) {
if (less(({ const Value t146656[] = {Value((20.0 + e_67952))}; call(r_67935, undefined, t146656, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_67953 = ({ double t146657 = (num(get(i_67933, NM(78), SITE(99487))) - 22.0); (t146657 + (e_67952 * 7.0)); });
(void)({ const Value t146658 = K_67932; ({ const Value t146659[] = {made(SHAPE(1317), {({ Value t146661 = listed({TX(2047), TX(1386), TX(2139), TX(2141), TX(6678)}); element(t146661, double(i32((num(({ const Value t146660[] = {Value((30.0 + e_67952))}; call(r_67935, undefined, t146660, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_67953), Value(((e_67952 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146663 = listed({TX(2051), TX(2048), TX(459), TX(7565)}); element(t146663, double(i32((num(({ const Value t146662[] = {Value((40.0 + e_67952))}; call(r_67935, undefined, t146662, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_67933, NM(138), SITE(99488))) - 9.0)), Value(function(w10879, "", 1, {K_67932, i_67933}, 2))}; invoke(t146658, NM(1510), SITE(99489), t146659, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t146664 = P15_67940; ({ const Value t146665[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t146666 = T5_67934; ({ const Value t146667[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t146666, NM(269), SITE(99490), t146667, uint32_t(1)); }); })}; invoke(t146664, NM(112), SITE(99491), t146665, uint32_t(5)); }); });
(void)({ const Value t146668 = P15_67940; ({ const Value t146669[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t146670 = T5_67934; ({ const Value t146671[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t146670, NM(269), SITE(99492), t146671, uint32_t(1)); }); })}; invoke(t146668, NM(112), SITE(99493), t146669, uint32_t(5)); }); });
(void)({ const Value t146672[] = {K_67932, P15_67940, TX(7575), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2141, NM(937), SITE(99494)), ({ const Value t146673[] = {K_67932, get(i_67933, NM(136), SITE(99495))}; call(G.flick_2148, undefined, t146673, uint32_t(2)); })}; call(G.neonText_2147, undefined, t146672, uint32_t(8)); });
return undefined;
}
// function 66444
Value w10878(const Call& c) { (void)c;   const double b_67943 = num(c.fn->held_()[0]);  Value a2_67945 = c[0]; 
return listed({listed({a2_67945, Value(0.0)}), listed({a2_67945, Value(b_67943)})});
}
// function 68193
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value e_68738 = c[0]; 
return ({ const Value t148541 = ({ const Value t148540[] = {e_68738}; call(G.dry_2257, undefined, t148540, uint32_t(1)); }); !truthy(t148541) ? t148541 : Value(less(get(get(e_68738, NM(150), SITE(100730)), NM(134), SITE(100731)), Value(17.0), 1)); });
}
// function 69209
Value w11110(const Call& c) { (void)c;   const Value R4_68951 = c.fn->held_()[0];  Value p_68957 = c[0]; 
return ({ Arr* t148858 = array(1); spread(t148858, p_68957); const Value t148858r = call(R4_68951, undefined, t148858->a, uint32_t(t148858->n)); keep(t148858); t148858r; });
}
// y 69643
double f11152(double a2_69251) { 
return ((22.0 + (13.0 * std::sin((a2_69251 * 0.09)))) + (6.0 * std::sin((a2_69251 * 0.21))));
}
// boatramp 71212
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value K_70218 = c[0]; Value q2_70219 = c[1]; Value T5_70220 = c[2]; 
if (!truthy(({ const Value t152267[] = {K_70218, q2_70219}; call(G.byWater_2317, undefined, t152267, uint32_t(2)); }))) {
return undefined;
}
Value P15_70221 = f139(K_70218, T5_70220, undefined);
(void)({ const Value t152268[] = {K_70218, q2_70219, Value((-4.6)), TX(1386), Value(5.4), ({ Value t152269 = G.PAINT2_2326; element(t152269, Jmod(std::fabs(num(get(q2_70219, NM(140), SITE(102983)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2327, undefined, t152268, uint32_t(7)); });
(void)({ const Value t152270 = P15_70221; ({ const Value t152271[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_70221, NM(268), SITE(102984)), Value(1.4)}; invoke(t152270, NM(275), SITE(102985), t152271, uint32_t(3)); }); });
(void)({ const Value t152272 = P15_70221; ({ const Value t152273[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152272, NM(261), SITE(102986), t152273, uint32_t(4)); }); });
(void)({ const Value t152274 = P15_70221; ({ const Value t152275[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152274, NM(261), SITE(102987), t152275, uint32_t(4)); }); });
(void)({ const Value t152276 = P15_70221; ({ const Value t152277[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152276, NM(274), SITE(102988), t152277, uint32_t(2)); }); });
(void)({ const Value t152278 = P15_70221; ({ const Value t152279[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t152280 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t152280, double(i32(num(get(q2_70219, NM(140), SITE(102989)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T5_70220, NM(264), SITE(102990))))))}; invoke(t152278, NM(275), SITE(102991), t152279, uint32_t(3)); }); });
(void)({ const Value t152281 = P15_70221; ({ const Value t152282[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152281, NM(274), SITE(102992), t152282, uint32_t(2)); }); });
(void)({ const Value t152283 = P15_70221; ({ const Value t152284[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t152283, NM(112), SITE(102993), t152284, uint32_t(5)); }); });
(void)({ const Value t152285[] = {K_70218, q2_70219, Value(7.2), made(SHAPE(1343), {Value((-1.0)), TX(1063)})}; call(G.one4_2322, undefined, t152285, uint32_t(4)); });
(void)({ const Value t152286[] = {K_70218, q2_70219, Value((-8.0)), made(SHAPE(1702), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2322, undefined, t152286, uint32_t(5)); });
return undefined;
}
// ranger 71615
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value K_70459 = c[0]; Value q2_70460 = c[1]; Value T5_70461 = c[2]; 
(void)({ const Value t152864[] = {K_70459, q2_70460, Value((-4.6)), TX(2139), Value(4.9), TX(2180)}; call(G.lying2_2327, undefined, t152864, uint32_t(6)); });
(void)({ const Value t152865[] = {K_70459, q2_70460, Value(0.2), made(SHAPE(1757), {Value(1.0), Value(2.0), TX(8016), TX(8017), TX(8018), TX(719)})}; call(G.one4_2322, undefined, t152865, uint32_t(4)); });
{ double e_70462 = 0.0;
for (; (e_70462 < 4.0); (e_70462 = (e_70462 + 1.0))) {
(void)({ const Value t152867[] = {K_70459, q2_70460, Value((2.0 + (e_70462 * 0.9))), made(SHAPE(1730), {Value((-1.0)), Value((((e_70462 == 1.0) || (e_70462 == 3.0)) ? 0.7 : 1.0)), ((e_70462 == 2.0) ? TX(718) : ({ 0.0; undefined; }))}), Value((e_70462 + 1.0))}; call(G.one4_2322, undefined, t152867, uint32_t(5)); });
} }
return undefined;
}
// atRoad 71860
Value w11393(const Call& c) { (void)c;     Value K_70621 = c[0]; Value i_70622 = c[1]; Value T5_70623 = c[2]; 
return ({ Obj* t153290 = object(2); copyInto(t153290, T5_70623); t153290->put(NM(8), ({ const Value t153291 = K_70621; ({ const Value t153292[] = {({ const Value t153293 = get(K_70621, NM(149), SITE(103619)); ({ const Value t153294[] = {get(i_70622, NM(78), SITE(103620))}; invoke(t153293, NM(42), SITE(103621), t153294, uint32_t(1)); }); }), get(i_70622, NM(138), SITE(103622))}; invoke(t153291, NM(323), SITE(103623), t153292, uint32_t(2)); }); })); Value{t153290}; });
}
// set6 73169
Value w11475(const Call& c) { (void)c;     Value n3_71107 = c[0]; Value f3_71108 = c[1]; 
return ({ const Value t154541 = global(NM(174), SITE(104385)); ({ const Value t154542[] = {made(SHAPE(12), {n3_71107}), Value(function(w11476, "", 2, {f3_71108}, 2))}; invoke(t154541, NM(130), SITE(104386), t154542, uint32_t(2)); }); });
}
// h4 73280
Value f11496(double n4_71250, Value s2_71244) { Globals& G = *now_; 
return ({ const Value t154717[] = {s2_71244, Value(n4_71250)}; call(G.hash_259, undefined, t154717, uint32_t(2)); });
}
// karoobush 73334
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71300 = c[0]; 
Value L3_71301 = Value(array()); Value W9_71302 = Value(array()); double n3_71303 = 5.0;
{ double i_71304 = 0.0;
for (; (i_71304 < n3_71303); (i_71304 = (i_71304 + 1.0))) {
{
double u_71305 = ((((i_71304 + 0.5) / n3_71303) * 2.0) - 1.0);
(void)({ const Value t154775 = W9_71302; ({ const Value t154776[] = {({ const Value t154777[] = {Value(0.0), Value(0.0), Value((u_71305 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2373, undefined, t154777, uint32_t(6)); })}; invoke(t154775, NM(2), SITE(104433), t154776, uint32_t(1)); }); });
(void)({ const Value t154778 = L3_71301; ({ const Value t154779[] = {({ const Value t154780[] = {Value(({ double t154781 = (num(s2_71300) * 5.0); (t154781 + i_71304); })), Value((u_71305 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_71305 * u_71305)))) + (0.1 * num(({ const Value t154782[] = {s2_71300, Value(i_71304)}; call(G.hash_259, undefined, t154782, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t154783[] = {s2_71300, Value(i_71304), Value(2.0)}; call(G.hash_259, undefined, t154783, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t154784[] = {s2_71300, Value(i_71304), Value(3.0)}; call(G.hash_259, undefined, t154784, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2374, undefined, t154780, uint32_t(7)); })}; invoke(t154778, NM(2), SITE(104434), t154779, uint32_t(1)); }); });
}
} }
return ({ const Value t154785[] = {({ const Value t154786[] = {L3_71301, W9_71302}; call(G.many2_2372, undefined, t154786, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2376, undefined, t154785, uint32_t(2)); });
}
// inside6 74294
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_71926 = c[0]; Value s2_71927 = c[1]; 
return ({ const Value t156223 = get(K_71926, NM(191), SITE(105280)); ({ const Value t156224[] = {({ const Value t156225[] = {s2_71927, Value(773.0)}; call(G.hash_259, undefined, t156225, uint32_t(2)); }), ({ const Value t156226[] = {s2_71927, Value(774.0)}; call(G.hash_259, undefined, t156226, uint32_t(2)); })}; invoke(t156223, NM(298), SITE(105281), t156224, uint32_t(2)); }); });
}
// function 74617
Value w11701(const Call& c) { (void)c;     Value __72165 = c[0]; Value e_72166 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_72166) * 1.07))), Value((truthy(double(i32(num(e_72166)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_72166) * 1.07))), Value((truthy(double(i32(num(e_72166)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 74953
Value w11730(const Call& c) { (void)c;   const Value K_72355 = c.fn->held_()[0]; const Value i_72356 = c.fn->held_()[1];   
{ double j_72375 = 0.0;
for (; (j_72375 < 3.0); (j_72375 = (j_72375 + 1.0))) {
(void)({ const Value t157633 = K_72355; ({ const Value t157634[] = {({ Value t157635 = add(get(i_72356, NM(78), SITE(106279)), Value(6.0)); add(t157635, Value((j_72375 * 1.6))); }), Value((num(get(i_72356, NM(138), SITE(106280))) - 1.0)), ({ Obj* t157636 = object(4); copyInto(t157636, ({ const Value t157637 = K_72355; ({ const Value t157638[] = {Value(Jmod(num(({ Value t157639 = get(i_72356, NM(136), SITE(106281)); add(t157639, Value(j_72375)); })), 41.0))}; invoke(t157637, NM(378), SITE(106282), t157638, uint32_t(1)); }); })); t157636->put(NM(58), (truthy(j_72375) ? ({ 0.0; undefined; }) : TX(718))); t157636->put(NM(103), Value(2.0)); t157636->put(NM(104), TX(8156)); Value{t157636}; })}; invoke(t157633, NM(156), SITE(106283), t157634, uint32_t(3)); }); });
} }
return undefined;
}
// function 75466
Value w11750(const Call& c) { (void)c;     Value a2_72486 = c[0]; 
return listed({listed({a2_72486, Value(0.0)}), listed({a2_72486, Value(2.4)})});
}
// onStreet 75554
Value w11759(const Call& c) { (void)c;     Value g_72538 = c[0]; Value t158186 = c[1]; if (t158186.undef()) t158186 = Value(12.0); Value w_72539 = t158186; Value t158187 = c[2]; if (t158187.undef()) t158187 = Value(false); Value always_72540 = t158187; Value t158188 = c[3]; if (t158188.undef()) t158188 = null; Value heap5_72541 = t158188; 
return Value(function(w11760, "", 3, {heap5_72541, w_72539, g_72538, always_72540}, 2));
}
// grill 75907
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72710 = c[0]; 
const Value t158645 = S37_72710; needObject(t158645); Value P15_72711 = get(t158645, NM(677), SITE(106906)); Value mat5_72712 = get(t158645, NM(269), SITE(106907)); Value K_72713 = get(t158645, NM(1029), SITE(106908));
(void)({ const Value t158646[] = {S37_72710, Value(0.3), ({ const Value t158647 = S37_72710; ({ const Value t158648[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158647, NM(959), SITE(106909), t158648, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158646, uint32_t(3)); });
(void)({ const Value t158649 = P15_72711; ({ const Value t158650[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t158651[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_72712, undefined, t158651, uint32_t(1)); })}; invoke(t158649, NM(112), SITE(106910), t158650, uint32_t(5)); }); });
(void)({ const Value t158652 = P15_72711; ({ const Value t158653[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_72710, NM(268), SITE(106911)), Value(1.3)}; invoke(t158652, NM(275), SITE(106912), t158653, uint32_t(3)); }); });
(void)({ const Value t158654 = S37_72710; ({ const Value t158655[] = {Value(function(w11819, "", 0, {P15_72711, K_72713, S37_72710, mat5_72712}, 2))}; invoke(t158654, NM(1077), SITE(106913), t158655, uint32_t(1)); }); });
(void)f2820(S37_72710, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_72710, NM(224), SITE(106914)), Value(0.03), 1)) {
(void)({ const Value t158656[] = {K_72713, ({ const Value t158657 = P15_72711; ({ const Value t158658[] = {Value(0.0)}; invoke(t158657, NM(113), SITE(106915), t158658, uint32_t(1)); }); }), ({ const Value t158659 = P15_72711; ({ const Value t158660[] = {Value(0.9)}; invoke(t158659, NM(270), SITE(106916), t158660, uint32_t(1)); }); }), Value((3.6 * num(get(S37_72710, NM(264), SITE(106917))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_72710, NM(224), SITE(106918)))))}; call(G.glow2_2145, undefined, t158656, uint32_t(6)); });
}
(void)({ const Value t158661 = S37_72710; ({ const Value t158662[] = {Value((-1.5)), made(SHAPE(1822), {Value(0.2), TX(719), Value(1.0), Value(1.0)})}; invoke(t158661, NM(156), SITE(106919), t158662, uint32_t(2)); }); });
(void)({ const Value t158663[] = {S37_72710, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2471, undefined, t158663, uint32_t(2)); });
(void)({ const Value t158664 = S37_72710; ({ const Value t158665[] = {Value(0.3), Value(1.9)}; invoke(t158664, NM(1581), SITE(106920), t158665, uint32_t(2)); }); });
return undefined;
}
// palmmill 80115
Value w12114(const Call& c) { Globals& G = *now_; (void)c;     Value K_74703 = c[0]; Value i_74704 = c[1]; Value T5_74705 = c[2]; 
Value P15_74706 = ({ const Value t164173[] = {K_74703, T5_74705, Value((less(({ const Value t164174 = T5_74705; ({ const Value t164175[] = {Value(1.0)}; invoke(t164174, NM(157), SITE(110342), t164175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2568, undefined, t164173, uint32_t(3)); }); const Value t164176 = K_74703; needObject(t164176); Value c2_74707 = get(t164176, NM(159), SITE(110343)); Value L3_74708 = get(t164176, NM(191), SITE(110344)); Value time_74709 = get(t164176, NM(153), SITE(110345)); const Value t164177 = T5_74705; needObject(t164177); Value r_74710 = get(t164177, NM(157), SITE(110346)); Value tin_74711 = ({ const Value t164178 = T5_74705; ({ const Value t164179[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t164178, NM(269), SITE(110347), t164179, uint32_t(1)); }); }); Value blue2_74712 = ({ const Value t164180 = T5_74705; ({ const Value t164181[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t164180, NM(269), SITE(110348), t164181, uint32_t(1)); }); });
(void)({ const Value t164182 = P15_74706; ({ const Value t164183[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_74711}; invoke(t164182, NM(112), SITE(110349), t164183, uint32_t(5)); }); });
(void)({ const Value t164184 = P15_74706; ({ const Value t164185[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_74712}; invoke(t164184, NM(274), SITE(110350), t164185, uint32_t(2)); }); });
(void)({ const Value t164186 = P15_74706; ({ const Value t164187[] = {({ const Value t164188 = global(NM(174), SITE(110351)); ({ const Value t164189[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12115, "", 2, {}, 2))}; invoke(t164188, NM(130), SITE(110352), t164189, uint32_t(2)); }); }), ({ const Value t164190[] = {K_74703, Value(0.13)}; call(G.shade5_2569, undefined, t164190, uint32_t(2)); }), Value(0.6)}; invoke(t164186, NM(275), SITE(110353), t164187, uint32_t(3)); }); });
(void)({ const Value t164191 = P15_74706; ({ const Value t164192[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t164193[] = {K_74703, Value(0.55)}; call(G.shade5_2569, undefined, t164193, uint32_t(2)); })}; invoke(t164191, NM(112), SITE(110354), t164192, uint32_t(5)); }); });
(void)({ const Value t164194 = P15_74706; ({ const Value t164195[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_74711}; invoke(t164194, NM(112), SITE(110355), t164195, uint32_t(5)); }); });
(void)({ const Value t164196 = P15_74706; ({ const Value t164197[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_74712}; invoke(t164196, NM(274), SITE(110356), t164197, uint32_t(2)); }); });
{ double e_74715 = 0.0;
for (; (e_74715 < 3.0); (e_74715 = (e_74715 + 1.0))) {
{
double a2_74716 = (17.0 + (e_74715 * 7.0));
(void)({ const Value t164199 = P15_74706; ({ const Value t164200[] = {Value(a2_74716), Value(0.0), Value(5.8), Value(8.4), ({ const Value t164201 = T5_74705; ({ const Value t164202[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164201, NM(269), SITE(110357), t164202, uint32_t(1)); }); })}; invoke(t164199, NM(112), SITE(110358), t164200, uint32_t(5)); }); });
(void)({ const Value t164203 = P15_74706; ({ const Value t164204[] = {listed({listed({Value(a2_74716), Value(8.4)}), listed({Value((a2_74716 + 0.4)), Value(9.7), Value((a2_74716 + 2.9)), Value(9.8)}), listed({Value((a2_74716 + 5.4)), Value(9.7), Value((a2_74716 + 5.8)), Value(8.4)})}), ({ const Value t164205 = T5_74705; ({ const Value t164206[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164205, NM(269), SITE(110359), t164206, uint32_t(1)); }); })}; invoke(t164203, NM(512), SITE(110360), t164204, uint32_t(2)); }); });
(void)({ const Value t164207 = P15_74706; ({ const Value t164208[] = {listed({listed({listed({Value((a2_74716 + 1.0)), Value(0.0)}), listed({Value((a2_74716 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_74716 + 1.6)), Value(0.0)}), listed({Value((a2_74716 + 1.6)), Value(8.4)})})}), ({ const Value t164209[] = {K_74703, Value(0.25)}; call(G.shade5_2569, undefined, t164209, uint32_t(2)); }), Value(0.7)}; invoke(t164207, NM(275), SITE(110361), t164208, uint32_t(3)); }); });
}
} }
for (Walk t164210(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t164210.next();) { const Value t164211 = listOf(t164210.now()); Value a2_74717 = element(t164211, 0.0); Value h4_74718 = element(t164211, 1.0);
{
(void)({ const Value t164212 = P15_74706; ({ const Value t164213[] = {a2_74717, Value(8.0), Value(1.4), Value((num(h4_74718) - 8.0)), ({ const Value t164214 = T5_74705; ({ const Value t164215[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t164214, NM(269), SITE(110362), t164215, uint32_t(1)); }); })}; invoke(t164212, NM(112), SITE(110363), t164213, uint32_t(5)); }); });
{ double e_74719 = 0.0;
for (; (e_74719 < 8.0); (e_74719 = (e_74719 + 1.0))) {
{
Value u_74720 = f61(time_74709, 0.07, e_74719, Value(8.0), a2_74717);
(void)({ Value t164226 = ({ const Value t164217 = P15_74706; ({ const Value t164218[] = {({ Value t164219 = add(a2_74717, Value(0.7)); add(t164219, Value(((16.0 * num(u_74720)) * num(u_74720)))); })}; invoke(t164217, NM(113), SITE(110364), t164218, uint32_t(1)); }); }); Value t164227 = ({ const Value t164220 = P15_74706; ({ const Value t164221[] = {({ Value t164222 = add(h4_74718, Value(0.6)); add(t164222, Value((13.0 * num(u_74720)))); })}; invoke(t164220, NM(270), SITE(110365), t164221, uint32_t(1)); }); }); double t164228 = ({ double t164223 = (1.0 + (4.4 * num(u_74720))); (t164223 * num(get(T5_74705, NM(264), SITE(110366)))); }); Value t164229 = ({ const Value t164224 = K_74703; ({ const Value t164225[] = {get(L3_74708, NM(302), SITE(110367)), (less(a2_74717, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE14_2564), Value(0.4)}; invoke(t164224, NM(263), SITE(110368), t164225, uint32_t(3)); }); }); double t164230 = (0.5 * (1.0 - num(u_74720))); f69(c2_74707, t164226, t164227, t164228, t164229, Value(t164230), Value(e_74719)); });
}
} }
}
}
(void)({ const Value t164231 = P15_74706; ({ const Value t164232[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t164233 = T5_74705; ({ const Value t164234[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t164233, NM(269), SITE(110369), t164234, uint32_t(1)); }); }), Value(false)}; invoke(t164231, NM(274), SITE(110370), t164232, uint32_t(3)); }); });
{ double e_74721 = 0.0;
for (; (e_74721 < 26.0); (e_74721 = (e_74721 + 1.0))) {
(void)({ const Value t164236 = P15_74706; ({ const Value t164237[] = {Value(((-42.0) + (e_74721 * 0.55))), Value(({ double t164240 = (0.4 + ({ double t164238 = (Jmod(e_74721, 3.0) * 1.05); (t164238 * std::sin((((e_74721 + 0.5) / 26.0) * M_PI))); })); (t164240 + (0.3 * num(({ const Value t164239[] = {Value((20.0 + e_74721))}; call(r_74710, undefined, t164239, uint32_t(1)); })))); })), Value(0.55), ({ const Value t164241 = T5_74705; ({ const Value t164242[] = {({ Value t164243 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t164243, Jmod(e_74721, 3.0)); })}; invoke(t164241, NM(269), SITE(110371), t164242, uint32_t(1)); }); }), Value(less(get(T5_74705, NM(264), SITE(110372)), Value(3.0), 1))}; invoke(t164236, NM(261), SITE(110373), t164237, uint32_t(5)); }); });
} }
(void)({ const Value t164244 = K_74703; ({ const Value t164245[] = {made(SHAPE(1831), {TX(2086), get(i_74704, NM(136), SITE(110374)), ({ Value t164246 = get(i_74704, NM(78), SITE(110375)); add(t164246, Value((num(get(P15_74706, NM(144), SITE(110376))) * (-50.0)))); }), get(P15_74706, NM(144), SITE(110377)), Value(0.0), Value(8.3), TX(8197), TX(8198), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74704, NM(138), SITE(110378))) - 2.0)), Value(function(w12116, "", 1, {K_74703, i_74704}, 2))}; invoke(t164244, NM(1510), SITE(110379), t164245, uint32_t(3)); }); });
if (less(get(L3_74708, NM(223), SITE(110380)), Value(0.01), 1)) {
(void)({ const Value t164247[] = {K_74703, P15_74706, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2548, undefined, t164247, uint32_t(6)); });
}
return undefined;
}
// shadow2 80724
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_75127 = c[0]; Value P15_75128 = c[1]; Value l_75129 = c[2]; Value t165381 = c[3]; if (t165381.undef()) t165381 = Value(0.13); Value a2_75130 = t165381; 
if (less(get(get(K_75127, NM(191), SITE(111116)), NM(291), SITE(111117)), Value(0.05), 1)) {
(void)({ const Value t165382 = P15_75128; ({ const Value t165383[] = {({ const Value t165384 = l_75129; ({ const Value t165385[] = {Value(function(w12164, "", 1, {K_75127, P15_75128}, 2))}; invoke(t165384, NM(16), SITE(111118), t165385, uint32_t(1)); }); }), ({ const Value t165386[] = {K_75127, Value((num(a2_75130) * num(get(get(K_75127, NM(191), SITE(111119)), NM(291), SITE(111120)))))}; call(G.shade6_2608, undefined, t165386, uint32_t(2)); }), Value(false)}; invoke(t165382, NM(274), SITE(111121), t165383, uint32_t(3)); }); });
}
return undefined;
}
// function 81482
Value w12212(const Call& c) { (void)c;   const Value K_75425 = c.fn->held_()[0]; const Value i_75426 = c.fn->held_()[1];  Value X_75437 = c[0]; 
return ({ const Value t166167 = get(K_75425, NM(79), SITE(111526)); ({ const Value t166168[] = {X_75437, get(i_75426, NM(138), SITE(111527))}; invoke(t166167, NM(54), SITE(111528), t166168, uint32_t(2)); }); });
}
// function 83803
Value w12402(const Call& c) { (void)c;   const Value f3_76265 = c.fn->held_()[0];  Value S37_76266 = c[0]; 
(void)({ const bool t168346 = true; set(S37_76266, NM(3107), Value(t168346), SITE(112819)); t168346; });
(void)({ const Value t168347[] = {S37_76266}; call(f3_76265, undefined, t168347, uint32_t(1)); });
return undefined;
}
// wat 83879
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value K_76315 = c[0]; Value i_76316 = c[1]; Value T5_76317 = c[2]; 
Value P15_76318 = ({ const Value t168499[] = {K_76315, T5_76317, i_76316}; call(G.P03_2692, undefined, t168499, uint32_t(3)); }); Value mat5_76319 = ({ const Value t168500[] = {K_76315}; call(G.near6_2489, undefined, t168500, uint32_t(1)); }); const Value t168501 = K_76315; needObject(t168501); Value L3_76320 = get(t168501, NM(191), SITE(112896)); Value gold2_76321 = ({ const Value t168502[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_76319, undefined, t168502, uint32_t(1)); }); Value red_76322 = ({ const Value t168503[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_76319, undefined, t168503, uint32_t(1)); }); Value rim4_76323 = ({ const Value t168504[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_76319, undefined, t168504, uint32_t(1)); }); Value w_76324 = ({ const Value t168505[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_76319, undefined, t168505, uint32_t(1)); });
(void)({ const Value t168506 = P15_76318; ({ const Value t168507[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t168508[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_76319, undefined, t168508, uint32_t(1)); })}; invoke(t168506, NM(112), SITE(112897), t168507, uint32_t(5)); }); });
(void)({ const Value t168509 = P15_76318; ({ const Value t168510[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_76324}; invoke(t168509, NM(112), SITE(112898), t168510, uint32_t(5)); }); });
(void)({ const Value t168511 = P15_76318; ({ const Value t168512[] = {({ const Value t168515 = ({ const Value t168513 = global(NM(174), SITE(112899)); ({ const Value t168514[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12413, "", 2, {}, 2))}; invoke(t168513, NM(130), SITE(112900), t168514, uint32_t(2)); }); }); ({ const Value t168516[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t168515, NM(412), SITE(112901), t168516, uint32_t(1)); }); }), gold2_76321, Value(1.4)}; invoke(t168511, NM(275), SITE(112902), t168512, uint32_t(3)); }); });
(void)({ const Value t168517 = P15_76318; ({ const Value t168518[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_76324}; invoke(t168517, NM(112), SITE(112903), t168518, uint32_t(5)); }); });
{ double e_76328 = 0.0;
for (; (e_76328 < 8.0); (e_76328 = (e_76328 + 1.0))) {
{
double x_76329 = ((-13.8) + (e_76328 * 3.94));
(void)({ const Value t168520 = P15_76318; ({ const Value t168521[] = {Value((x_76329 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_76321}; invoke(t168520, NM(112), SITE(112904), t168521, uint32_t(5)); }); });
(void)({ const Value t168522 = P15_76318; ({ const Value t168523[] = {listed({listed({Value((x_76329 - 0.7)), Value(8.9)}), listed({Value(x_76329), Value(7.7)}), listed({Value((x_76329 + 0.7)), Value(8.9)})}), gold2_76321, Value(false)}; invoke(t168522, NM(274), SITE(112905), t168523, uint32_t(3)); }); });
}
} }
for (Walk t168524(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t168524.next();) { Value x_76330 = t168524.now();
{
(void)({ const Value t168525 = P15_76318; ({ const Value t168526[] = {Value((num(x_76330) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t168527[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_76319, undefined, t168527, uint32_t(1)); })}; invoke(t168525, NM(112), SITE(112906), t168526, uint32_t(5)); }); });
(void)({ const Value t168528 = P15_76318; ({ const Value t168529[] = {listed({listed({Value((num(x_76330) - 0.95)), Value(6.6)}), listed({x_76330, Value(8.2)}), listed({add(x_76330, Value(0.95)), Value(6.6)})}), gold2_76321}; invoke(t168528, NM(274), SITE(112907), t168529, uint32_t(2)); }); });
}
}
(void)({ const Value t168530 = P15_76318; ({ const Value t168531[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t168532 = K_76315; ({ const Value t168533[] = {({ const Value t168534 = K_76315; ({ const Value t168535[] = {({ const Value t168536 = L3_76320; ({ const Value t168537[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t168536, NM(296), SITE(112908), t168537, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_76320, NM(223), SITE(112909)))))}; invoke(t168534, NM(263), SITE(112910), t168535, uint32_t(3)); }); })}; invoke(t168532, NM(262), SITE(112911), t168533, uint32_t(1)); }); })}; invoke(t168530, NM(112), SITE(112912), t168531, uint32_t(5)); }); });
(void)({ const Value t168538 = P15_76318; ({ const Value t168539[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_76321}; invoke(t168538, NM(274), SITE(112913), t168539, uint32_t(2)); }); });

(void)f12414(17.6, 8.6, 3.0, 0.55, P15_76318, red_76322, rim4_76323, T5_76317, gold2_76321);
(void)f12414(14.0, 11.0, 3.2, 0.5, P15_76318, red_76322, rim4_76323, T5_76317, gold2_76321);
(void)({ const Value t168540 = P15_76318; ({ const Value t168541[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_76321}; invoke(t168540, NM(274), SITE(112914), t168541, uint32_t(2)); }); });
(void)({ const Value t168542 = P15_76318; ({ const Value t168543[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_76322}; invoke(t168542, NM(274), SITE(112915), t168543, uint32_t(2)); }); });
(void)({ const Value t168544 = P15_76318; ({ const Value t168545[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_76321, Value(false)}; invoke(t168544, NM(274), SITE(112916), t168545, uint32_t(3)); }); });
for (Walk t168546(listed({Value((-1.0)), Value(1.0)})); t168546.next();) { Value d_76336 = t168546.now();
(void)({ const Value t168547 = P15_76318; ({ const Value t168548[] = {listed({listed({Value((num(d_76336) * 7.4)), Value(11.4)}), listed({Value((num(d_76336) * 8.8)), Value(11.6), Value((num(d_76336) * 9.1)), Value(13.6)})}), null, gold2_76321, Value(Jmax(1.4, (0.24 * num(get(T5_76317, NM(264), SITE(112917))))))}; invoke(t168547, NM(512), SITE(112918), t168548, uint32_t(4)); }); });
}
(void)({ const Value t168549 = P15_76318; ({ const Value t168550[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_76321}; invoke(t168549, NM(274), SITE(112919), t168550, uint32_t(2)); }); });
if (less(get(L3_76320, NM(223), SITE(112920)), Value(0.02), 1)) {
{
(void)({ const Value t168551[] = {K_76315, ({ const Value t168552 = P15_76318; ({ const Value t168553[] = {Value(0.0)}; invoke(t168552, NM(113), SITE(112921), t168553, uint32_t(1)); }); }), ({ const Value t168554 = P15_76318; ({ const Value t168555[] = {Value(9.0)}; invoke(t168554, NM(270), SITE(112922), t168555, uint32_t(1)); }); }), Value((24.0 * num(get(T5_76317, NM(264), SITE(112923))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_76320, NM(223), SITE(112924)))))}; call(G.glow3_2493, undefined, t168551, uint32_t(6)); });
(void)({ const Value t168556[] = {K_76315, P15_76318, ({ const Value t168557 = global(NM(174), SITE(112925)); ({ const Value t168558[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12415, "", 2, {}, 2))}; invoke(t168557, NM(130), SITE(112926), t168558, uint32_t(2)); }); }), G.WARM13_2452, Value(1.0), Value(2.0)}; call(G.lampRow_2548, undefined, t168556, uint32_t(6)); });
}
}
for (Walk t168559(listed({Value((-1.0)), Value(1.0)})); t168559.next();) { Value d_76339 = t168559.now();
{
(void)({ const Value t168560 = P15_76318; ({ const Value t168561[] = {listed({listed({listed({Value((num(d_76339) * 19.0)), Value(0.0)}), listed({Value((num(d_76339) * 19.0)), Value(8.0)})})}), gold2_76321, Value(1.6)}; invoke(t168560, NM(275), SITE(112927), t168561, uint32_t(3)); }); });
(void)({ const Value t168562 = P15_76318; ({ const Value t168563[] = {listed({listed({Value((num(d_76339) * 19.0)), Value(8.0)}), listed({Value(((num(d_76339) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_76315, NM(153), SITE(112928))) * 2.6)))))}), listed({Value(((num(d_76339) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_76339) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_76339) * 19.0)), Value(5.6)})}), ({ const Value t168564[] = {(less(d_76339, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_76319, undefined, t168564, uint32_t(1)); })}; invoke(t168562, NM(274), SITE(112929), t168563, uint32_t(2)); }); });
}
}
if ((less(get(K_76315, NM(132), SITE(112930)), Value(5.5), 1) && less(get(K_76315, NM(132), SITE(112931)), Value(18.5), 0))) {
{ double e_76340 = 0.0;
for (; (e_76340 < 4.0); (e_76340 = (e_76340 + 1.0))) {
(void)({ const Value t168566 = K_76315; ({ const Value t168567[] = {Value(({ double t168568 = (num(get(i_76316, NM(78), SITE(112932))) - 6.0); (t168568 + (e_76340 * 3.4)); })), Value((num(get(i_76316, NM(138), SITE(112933))) - 1.2)), ({ Obj* t168569 = object(3); copyInto(t168569, ({ const Value t168570 = K_76315; ({ const Value t168571[] = {Value(double(i32(num(({ Value t168572 = get(i_76316, NM(136), SITE(112934)); add(t168572, Value(e_76340)); }))) & i32(4095.0)))}; invoke(t168570, NM(378), SITE(112935), t168571, uint32_t(1)); }); })); copyInto(t168569, ((e_76340 < 3.0) ? made(SHAPE(1865), {TX(8200), TX(8200), TX(7948)}) : Value(object()))); t168569->put(NM(144), Value((truthy(double(i32(e_76340) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t168569}; })}; invoke(t168566, NM(156), SITE(112936), t168567, uint32_t(3)); }); });
} }
}
return undefined;
}
// regions7 83957
Value w12420(const Call& c) { (void)c;     Value town2_76369 = c[0]; 
Value people9_76370 = listed({listed({TX(8289), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8290), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8291), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8292), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1194), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8293), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w12421, "", 1, {}, 2))})});
Value own9_76371 = ({ Obj* t168661 = object(7); copyInto(t168661, town2_76369); t168661->put(NM(61), Value(2.4)); t168661->put(NM(511), Value(8.5)); t168661->put(NM(490), Value(true)); t168661->put(NM(1592), Value(0.3)); t168661->put(NM(485), listed({Value(900.0), Value(1400.0)})); t168661->put(NM(249), Value(0.1)); Value{t168661}; });
return made(SHAPE(1866), {({ Obj* t168662 = object(5); copyInto(t168662, own9_76371); t168662->put(NM(65), TX(8294)); t168662->put(NM(121), TX(2071)); t168662->put(NM(483), listed({listed({TX(8295), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8296), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8297), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8298), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(951), Value(76.0), Value(80.0), Value(1.0)})})); t168662->put(NM(92), ({ Arr* t168663 = array(2); spread(t168663, people9_76370); t168663->push(listed({TX(8299), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w12422, "", 1, {}, 2))})); Value{t168663}; })); Value{t168662}; }), ({ Obj* t168664 = object(6); copyInto(t168664, own9_76371); t168664->put(NM(65), TX(8300)); t168664->put(NM(121), TX(8285)); t168664->put(NM(61), Value(1.8)); t168664->put(NM(483), listed({listed({TX(8285), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8301), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8298), Value(64.0), Value(68.0), Value(1.0)})})); t168664->put(NM(92), ({ Arr* t168665 = array(2); spread(t168665, people9_76370); t168665->push(listed({TX(949), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12423, "", 1, {}, 2))})); Value{t168665}; })); Value{t168664}; })});
}
// royal 84885
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76551 = c[0]; 
Value m3_76552 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_76554 = 0.0;
for (; (i_76554 < 10.0); (i_76554 = (i_76554 + 1.0))) {
{
Value a2_76555 = ({ Value t168867 = ({ const Value t168865[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_76554 / 9.0))}; call(G.mix3_256, undefined, t168865, uint32_t(3)); }); add(t168867, Value((0.1 * (num(({ const Value t168866[] = {s2_76551, Value(i_76554)}; call(G.hash_259, undefined, t168866, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t168868 = m3_76552; ({ const Value t168869[] = {({ const Value t168870[] = {Value(0.0), Value(0.84), a2_76555, Value((0.19 + (0.03 * num(({ const Value t168871[] = {s2_76551, Value(i_76554), Value(2.0)}; call(G.hash_259, undefined, t168871, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_76555)))))), Value(0.03)}; call(G.frond_2507, undefined, t168870, uint32_t(6)); })}; invoke(t168868, NM(2), SITE(113108), t168869, uint32_t(1)); }); });
}
} }
Value g_76553 = ({ const Value t168872[] = {m3_76552}; call(G.many3_2502, undefined, t168872, uint32_t(1)); });
(void)({ const Value t168873 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_76553, NM(229), t168873, SITE(113109)); t168873; });
(void)({ const double t168874 = 13.0; set(g_76553, NM(1456), Value(t168874), SITE(113110)); t168874; });
(void)({ const Value t168875 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_76553, NM(362), t168875, SITE(113111)); t168875; });
return g_76553;
}
// conchbar 86214
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_77250 = c[0]; Value i_77251 = c[1]; Value T5_77252 = c[2]; 
Value P15_77253 = ({ const Value t171070[] = {K_77250, i_77251, T5_77252}; call(G.begin_2737, undefined, t171070, uint32_t(3)); }); Value mat5_77254 = ({ const Value t171071[] = {K_77250}; call(G.near6_2489, undefined, t171071, uint32_t(1)); }); const Value t171072 = T5_77252; needObject(t171072); Value r_77255 = get(t171072, NM(157), SITE(114343)); const Value t171073 = K_77250; needObject(t171073); Value L3_77256 = get(t171073, NM(191), SITE(114344)); Value col_77257 = ({ Value t171075 = G.NEON3_2487; element(t171075, ({ Value t171074 = G.TUBES_2732; element(t171074, Jmod(num(get(i_77251, NM(136), SITE(114345))), 7.0)); })); });
(void)({ const Value t171076 = P15_77253; ({ const Value t171077[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t171078[] = {({ Value t171079 = G.CONCH_2736; element(t171079, Jmod(num(get(i_77251, NM(136), SITE(114346))), 6.0)); })}; call(mat5_77254, undefined, t171078, uint32_t(1)); })}; invoke(t171076, NM(112), SITE(114347), t171077, uint32_t(5)); }); });
(void)({ const Value t171080 = P15_77253; ({ const Value t171081[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t171082[] = {element(G.TIN4_2735, 0.0)}; call(mat5_77254, undefined, t171082, uint32_t(1)); })}; invoke(t171080, NM(274), SITE(114348), t171081, uint32_t(2)); }); });
(void)({ const Value t171083 = P15_77253; ({ const Value t171084[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t171085 = K_77250; ({ const Value t171086[] = {({ const Value t171087 = K_77250; ({ const Value t171088[] = {({ const Value t171089 = L3_77256; ({ const Value t171090[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t171089, NM(296), SITE(114349), t171090, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_77256, NM(223), SITE(114350)))))}; invoke(t171087, NM(263), SITE(114351), t171088, uint32_t(3)); }); })}; invoke(t171085, NM(262), SITE(114352), t171086, uint32_t(1)); }); })}; invoke(t171083, NM(112), SITE(114353), t171084, uint32_t(5)); }); });
(void)({ const Value t171091 = P15_77253; ({ const Value t171092[] = {({ const Value t171093 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t171094[] = {Value(function(w12583, "", 1, {}, 2))}; invoke(t171093, NM(16), SITE(114354), t171094, uint32_t(1)); }); }), ({ const Value t171095[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77254, undefined, t171095, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_77253, NM(264), SITE(114355))))))}; invoke(t171091, NM(275), SITE(114356), t171092, uint32_t(3)); }); });
(void)({ const Value t171096 = P15_77253; ({ const Value t171097[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t171098[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77254, undefined, t171098, uint32_t(1)); })}; invoke(t171096, NM(112), SITE(114357), t171097, uint32_t(5)); }); });
(void)({ const Value t171099 = P15_77253; ({ const Value t171100[] = {({ Arr* t171101 = array(2); t171101->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t171101, ({ const Value t171102 = global(NM(174), SITE(114358)); ({ const Value t171103[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12584, "", 2, {}, 2))}; invoke(t171102, NM(130), SITE(114359), t171103, uint32_t(2)); }); })); Value{t171101}; }), ({ const Value t171104[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77254, undefined, t171104, uint32_t(1)); }), Value(0.9)}; invoke(t171099, NM(275), SITE(114360), t171100, uint32_t(3)); }); });
{ double e_77261 = 0.0;
for (; (e_77261 < 4.0); (e_77261 = (e_77261 + 1.0))) {
(void)({ const Value t171106 = P15_77253; ({ const Value t171107[] = {Value(((-8.0) + (e_77261 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t171108[] = {K_77250, ({ const Value t171109[] = {Value(e_77261)}; call(r_77255, undefined, t171109, uint32_t(1)); })}; call(G.pane3_2491, undefined, t171108, uint32_t(2)); })}; invoke(t171106, NM(112), SITE(114361), t171107, uint32_t(5)); }); });
} }
(void)({ const Value t171110 = P15_77253; ({ const Value t171111[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t171112[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_77254, undefined, t171112, uint32_t(1)); })}; invoke(t171110, NM(112), SITE(114362), t171111, uint32_t(5)); }); });
(void)({ const Value t171113[] = {K_77250, P15_77253, ({ Value t171114 = listed({TX(8462), TX(8463), TX(8464)}); element(t171114, Jmod(num(get(i_77251, NM(136), SITE(114363))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_77257}; call(G.neonText2_2495, undefined, t171113, uint32_t(7)); });
(void)({ const Value t171115[] = {K_77250, P15_77253, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2487, NM(937), SITE(114364)), Value(1.2)}; call(G.tube4_2494, undefined, t171115, uint32_t(5)); });
{ double e_77262 = 0.0;
for (; (e_77262 < 5.0); (e_77262 = (e_77262 + 1.0))) {
if (less(({ const Value t171117[] = {Value((20.0 + e_77262))}; call(r_77255, undefined, t171117, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t171118 = K_77250; ({ const Value t171119[] = {Value(({ double t171120 = (num(get(i_77251, NM(78), SITE(114365))) - 7.0); (t171120 + (e_77262 * 3.2)); })), Value((num(get(i_77251, NM(138), SITE(114366))) - 1.4)), ({ Obj* t171121 = object(4); copyInto(t171121, ({ const Value t171122 = K_77250; ({ const Value t171123[] = {Value(({ double t171124 = Jmod(num(get(i_77251, NM(136), SITE(114367))), 90.0); (t171124 + e_77262); }))}; invoke(t171122, NM(378), SITE(114368), t171123, uint32_t(1)); }); })); t171121->put(NM(143), (truthy(double(i32(e_77262) & i32(1.0))) ? TX(969) : TX(70))); t171121->put(NM(58), TX(717)); t171121->put(NM(144), Value((less(({ const Value t171125[] = {Value((30.0 + e_77262))}; call(r_77255, undefined, t171125, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t171121}; })}; invoke(t171118, NM(156), SITE(114369), t171119, uint32_t(3)); }); });
}
} }
(void)({ const Value t171126[] = {K_77250, P15_77253, ({ const Value t171127 = global(NM(174), SITE(114370)); ({ const Value t171128[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12585, "", 2, {}, 2))}; invoke(t171127, NM(130), SITE(114371), t171128, uint32_t(2)); }); }), G.WARM17_2727, Value(1.0), Value(0.6)}; call(G.lampRow_2548, undefined, t171126, uint32_t(6)); });
{ double e_77265 = 0.0;
for (; (e_77265 < 3.0); (e_77265 = (e_77265 + 1.0))) {
(void)({ const Value t171130[] = {K_77250, made(SHAPE(461), {TX(1390), ({ Value t171131 = add(get(i_77251, NM(78), SITE(114372)), Value(12.4)); add(t171131, Value((e_77265 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t171133 = G.COATS4_2742; element(t171133, Jmod(num(({ Value t171132 = get(i_77251, NM(136), SITE(114373)); add(t171132, Value(e_77265)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_77251, NM(138), SITE(114374))) - 3.0)), Value(function(w12586, "", 1, {K_77250, i_77251}, 2))}; call(G.park_2741, undefined, t171130, uint32_t(4)); });
} }
return undefined;
}
// bikesrow 86838
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_77747 = c[0]; Value q2_77748 = c[1]; Value T5_77749 = c[2]; 
Value P15_77750 = ({ const Value t172464[] = {K_77747, T5_77749}; call(G.small6_2738, undefined, t172464, uint32_t(2)); });
{ double e_77751 = 0.0;
for (; (e_77751 < 6.0); (e_77751 = (e_77751 + 1.0))) {
(void)({ const Value t172466[] = {({ const Value t172467[] = {K_77747, ({ const Value t172468 = P15_77750; ({ const Value t172469[] = {Value(((-0.9) + (e_77751 * 0.92)))}; invoke(t172468, NM(113), SITE(115288), t172469, uint32_t(1)); }); }), ({ const Value t172470 = P15_77750; ({ const Value t172471[] = {Value(0.0)}; invoke(t172470, NM(270), SITE(115289), t172471, uint32_t(1)); }); }), get(P15_77750, NM(264), SITE(115290)), get(P15_77750, NM(268), SITE(115291))}; call(G.pen5_2492, undefined, t172467, uint32_t(5)); }), Value(std::fabs(num(({ Value t172472 = get(q2_77748, NM(140), SITE(115292)); add(t172472, Value((e_77751 * 2.0))); })))), get(T5_77749, NM(181), SITE(115293))}; call(G.rear_2554, undefined, t172466, uint32_t(3)); });
} }
(void)({ const Value t172473 = P15_77750; ({ const Value t172474[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t172475 = T5_77749; ({ const Value t172476[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t172475, NM(181), SITE(115294), t172476, uint32_t(1)); }); })}; invoke(t172473, NM(112), SITE(115295), t172474, uint32_t(5)); }); });
(void)({ const Value t172477 = P15_77750; ({ const Value t172478[] = {TX(8514), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t172479 = K_77747; ({ const Value t172480[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t172479, NM(262), SITE(115296), t172480, uint32_t(1)); }); })}; invoke(t172477, NM(39), SITE(115297), t172478, uint32_t(5)); }); });
return undefined;
}
// function 87897
Value w12703(const Call& c) { (void)c;   const Value a2_77974 = c.fn->held_()[0]; const Value b_77975 = c.fn->held_()[1]; const Value n3_77976 = c.fn->held_()[2]; const Value y02_77977 = c.fn->held_()[3]; const Value y12_77978 = c.fn->held_()[4];  Value __77979 = c[0]; Value e_77980 = c[1]; 
return listed({listed({add(a2_77974, Value((((num(b_77975) - num(a2_77974)) * num(e_77980)) / num(n3_77976)))), y02_77977}), listed({add(a2_77974, Value((((num(b_77975) - num(a2_77974)) * num(e_77980)) / num(n3_77976)))), y12_77978})});
}
// function 88589
Value w12771(const Call& c) { (void)c;     const Value t174610 = listOf(c[0]); Value x_78474 = element(t174610, 0.0); Value y_78475 = element(t174610, 1.0); 
return listed({x_78474, Value((num(y_78475) - 3.0))});
}
// species 89957
Value w12906(const Call& c) { (void)c;     Value r_79219 = c[0]; 
return (less(r_79219, Value(0.34), 0) ? listed({TX(8551), Value(6.0), Value(13.0)}) : (less(r_79219, Value(0.6), 0) ? listed({TX(2142), Value(4.0), Value(9.0)}) : (less(r_79219, Value(0.84), 0) ? listed({TX(8584), Value(1.4), Value(2.4)}) : listed({TX(2178), Value(2.0), Value(4.0)}))));
}
// function 90236
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value e_79237 = c[0]; 
return ({ const Value t176774 = ({ const Value t176773[] = {e_79237}; call(G.day15_2876, undefined, t176773, uint32_t(1)); }); !truthy(t176774) ? t176774 : Value(less(get(get(e_79237, NM(150), SITE(117657)), NM(134), SITE(117658)), Value(14.0), 1)); });
}
// basalt 91535
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79727 = c[0]; Value w_79728 = c[1]; Value h4_79729 = c[2]; Value sd_79730 = c[3]; 
double x_79731 = ((-num(w_79728)) / 2.0); double i_79732 = 0.0;
while (({ double t177599 = x_79731; (t177599 < (num(w_79728) / 2.0)); })) {
{
double W9_79733 = (2.0 + (1.6 * num(({ const Value t177600[] = {sd_79730, Value(1.0), Value(i_79732)}; call(G.hash_259, undefined, t177600, uint32_t(3)); })))); double H6_79734 = ({ double t177603 = (num(h4_79729) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t177601[] = {sd_79730, Value(2.0), Value((x_79731 / 11.0))}; call(G.noise_260, undefined, t177601, uint32_t(3)); }))))))); (t177603 + (1.4 * num(({ const Value t177602[] = {sd_79730, Value(3.0), Value(i_79732)}; call(G.hash_259, undefined, t177602, uint32_t(3)); })))); }); Value q2_79735 = ({ const Value t177604[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t177605[] = {sd_79730, Value(4.0), Value(i_79732)}; call(G.hash_259, undefined, t177605, uint32_t(3)); })}; call(G.mixc3_2940, undefined, t177604, uint32_t(3)); });
(void)({ const Value t177606 = B13_79727; ({ const Value t177607[] = {Value(x_79731), Value((-1.0)), Value((W9_79733 * 0.62)), Value((H6_79734 + 1.0)), q2_79735, Value(0.0)}; invoke(t177606, NM(112), SITE(118157), t177607, uint32_t(6)); }); });
(void)({ const Value t177608 = B13_79727; ({ const Value t177609[] = {Value((x_79731 + (W9_79733 * 0.62))), Value((-1.0)), Value((W9_79733 * 0.38)), Value((H6_79734 + 0.6)), ({ const Value t177610[] = {q2_79735, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2940, undefined, t177610, uint32_t(3)); }), Value(0.0)}; invoke(t177608, NM(112), SITE(118158), t177609, uint32_t(6)); }); });
(void)({ const Value t177611 = B13_79727; ({ const Value t177612[] = {listed({listed({Value(x_79731), Value(H6_79734)}), listed({Value((x_79731 + (W9_79733 * 0.3))), Value((H6_79734 + 0.7))}), listed({Value((x_79731 + (W9_79733 * 0.8))), Value((H6_79734 + 0.6))}), listed({Value((x_79731 + W9_79733)), Value((H6_79734 - 0.3))}), listed({Value((x_79731 + (W9_79733 * 0.62))), Value((H6_79734 - 0.1))})}), ({ const Value t177613[] = {q2_79735, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2940, undefined, t177613, uint32_t(3)); }), Value(0.0)}; invoke(t177611, NM(274), SITE(118159), t177612, uint32_t(3)); }); });
(void)(x_79731 = (x_79731 + W9_79733));
(i_79732 = (i_79732 + 1.0));
}
}
return undefined;
}
// ramp 91899
Value w13087(const Call& c) { (void)c;     Value B13_79964 = c[0]; 
(void)({ const Value t178132 = B13_79964; ({ const Value t178133[] = {({ const Value t178134 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t178135[] = {Value(function(w13088, "", 2, {}, 2))}; invoke(t178134, NM(16), SITE(118369), t178135, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t178132, NM(274), SITE(118370), t178133, uint32_t(2)); }); });
(void)({ const Value t178136 = B13_79964; ({ const Value t178137[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178136, NM(49), SITE(118371), t178137, uint32_t(3)); }); });
(void)({ const Value t178138 = B13_79964; ({ const Value t178139[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178138, NM(49), SITE(118372), t178139, uint32_t(3)); }); });
return undefined;
}
// span3 92407
Value w13145(const Call& c) { (void)c;     Value K_80182 = c[0]; Value z_80183 = c[1]; Value t178697 = c[2]; if (t178697.undef()) t178697 = Value(0.0); Value pad3_80184 = t178697; 
if (truthy(get(K_80182, NM(188), SITE(118750)))) {
return ({ const Value t178698 = K_80182; ({ const Value t178699[] = {z_80183, pad3_80184}; invoke(t178698, NM(188), SITE(118751), t178699, uint32_t(2)); }); });
}
double q2_80185 = ({ Value t178700 = add(z_80183, get(K_80182, NM(313), SITE(118752))); (num(t178700) / num(get(K_80182, NM(201), SITE(118753)))); }); Value c2_80186 = ({ const Value t178701 = K_80182; ({ const Value t178702[] = {get(K_80182, NM(78), SITE(118754)), z_80183}; invoke(t178701, NM(322), SITE(118755), t178702, uint32_t(2)); }); });
return listed({Value((({ Value t178703 = get(K_80182, NM(78), SITE(118756)); (num(t178703) - ((num(c2_80186) - num(get(get(K_80182, NM(112), SITE(118757)), NM(7), SITE(118758)))) * q2_80185)); }) - num(pad3_80184))), add(({ Value t178704 = get(K_80182, NM(78), SITE(118759)); add(t178704, Value(((num(get(K_80182, NM(326), SITE(118760))) - num(c2_80186)) * q2_80185))); }), pad3_80184)});
}
// lookOf5 92900
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K_80290 = c[0]; Value Q5_80291 = c[1]; 
return ({ const Value t178891 = Q5_80291; Value t178890 = get(t178891, NM(121), SITE(118896)); if (!truthy(t178890)) { t178890 = ({ ({ const Value t178896 = (truthy(get(Q5_80291, NM(247), SITE(118907))) ? ({ const Value t178892[] = {get(K_80290, NM(149), SITE(118898)), get(Q5_80291, NM(247), SITE(118899))}; call(G.charOf_2964, undefined, t178892, uint32_t(2)); }) : ({ const Value t178893[] = {get(K_80290, NM(149), SITE(118900)), ({ const Value t178894[] = {get(K_80290, NM(149), SITE(118901)), Value((num(({ Value t178895 = get(get(Q5_80291, NM(202), SITE(118902)), NM(125), SITE(118903)); add(t178895, get(get(Q5_80291, NM(202), SITE(118904)), NM(126), SITE(118905))); })) / 2.0))}; call(G.underAt_2923, undefined, t178894, uint32_t(2)); }), get(Q5_80291, NM(202), SITE(118906))}; call(G.charHall_2965, undefined, t178893, uint32_t(3)); })); set(Q5_80291, NM(1191), t178896, SITE(118908)); t178896; }); (({ Obj* t178897 = object(2); copyInto(t178897, ({ Value t178898 = G.LOOKS2_3029; element(t178898, get(Q5_80291, NM(57), SITE(118909))); })); copyInto(t178897, ({ Value t178899 = G.SQUARE2_2989; element(t178899, get(Q5_80291, NM(1191), SITE(118910))); })); Value{t178897}; })); }); set(t178891, NM(121), t178890, SITE(118897)); } t178890; });
}
// ROOF2 94896
Value w13254(const Call& c) { (void)c;     Value B13_80522 = c[0]; Value w_80523 = c[1]; Value h4_80524 = c[2]; Value sd_80525 = c[3]; 
(void)({ const Value t179371 = B13_80522; ({ const Value t179372[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t179371, NM(112), SITE(119161), t179372, uint32_t(6)); }); });
(void)({ const Value t179373 = B13_80522; ({ const Value t179374[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t179373, NM(112), SITE(119162), t179374, uint32_t(6)); }); });
{ double x_80527 = (-6.0);
for (; (x_80527 < 6.0); (void)(x_80527 = (x_80527 + 3.0))) {
(void)({ const Value t179376 = B13_80522; ({ const Value t179377[] = {listed({listed({Value(x_80527), Value(0.0)}), listed({Value(x_80527), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t179376, NM(49), SITE(119163), t179377, uint32_t(4)); }); });
} }
(void)({ const Value t179378 = B13_80522; ({ const Value t179379[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t179378, NM(49), SITE(119164), t179379, uint32_t(4)); }); });
(void)({ const Value t179380 = B13_80522; ({ const Value t179381[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t179380, NM(112), SITE(119165), t179381, uint32_t(6)); }); });
(void)({ const Value t179382 = B13_80522; ({ const Value t179383[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179382, NM(112), SITE(119166), t179383, uint32_t(6)); }); });
double y_80526 = 1.5;
if ((Jmod(num(sd_80525), 3.0) == 0.0)) {
{
{ double x_80528 = (-4.6);
for (; (x_80528 < 4.6); (void)(x_80528 = (x_80528 + 0.5))) {
(void)({ const Value t179385 = B13_80522; ({ const Value t179386[] = {Value(x_80528), Value(y_80526), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t179385, NM(112), SITE(119167), t179386, uint32_t(6)); }); });
} }
(void)({ const Value t179387 = B13_80522; ({ const Value t179388[] = {Value((-4.7)), Value((y_80526 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t179387, NM(112), SITE(119168), t179388, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_80525), 3.0) == 1.0)) {
{
(void)({ const Value t179389 = B13_80522; ({ const Value t179390[] = {listed({listed({Value((-6.0)), Value((y_80526 + 0.32))}), listed({Value(6.0), Value((y_80526 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t179389, NM(49), SITE(119169), t179390, uint32_t(3)); }); });
(void)({ const Value t179391 = B13_80522; ({ const Value t179392[] = {listed({listed({Value((-6.0)), Value((y_80526 + 0.7))}), listed({Value(6.0), Value((y_80526 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t179391, NM(49), SITE(119170), t179392, uint32_t(3)); }); });
for (Walk t179393(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t179393.next();) { Value x_80529 = t179393.now();
(void)({ const Value t179394 = B13_80522; ({ const Value t179395[] = {x_80529, Value(y_80526), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179394, NM(112), SITE(119171), t179395, uint32_t(5)); }); });
}
}
} else {
{ double j_80530 = 0.0;
for (; (j_80530 < 2.0); (j_80530 = (j_80530 + 1.0))) {
{ double i_80531 = 0.0;
for (; ({ double t179398 = i_80531; (t179398 < (9.0 - j_80530)); }); (i_80531 = (i_80531 + 1.0))) {
{
double x_80532 = ({ double t179399 = ((-5.0) + (i_80531 * 1.1)); (t179399 + (j_80530 * 0.55)); }); double Y_80533 = (y_80526 + (j_80530 * 0.36));
(void)({ const Value t179400 = B13_80522; ({ const Value t179401[] = {listed({listed({Value(x_80532), Value(Y_80533)}), listed({Value((x_80532 - 0.1)), Value((Y_80533 + 0.2))}), listed({Value((x_80532 + 0.1)), Value((Y_80533 + 0.38))}), listed({Value((x_80532 + 0.9)), Value((Y_80533 + 0.38))}), listed({Value((x_80532 + 1.06)), Value((Y_80533 + 0.18))}), listed({Value((x_80532 + 0.94)), Value(Y_80533)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t179400, NM(274), SITE(119172), t179401, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_80523; undefined; });
(void)({ h4_80524; undefined; });
return undefined;
}
// resting2 96193
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value world_81030 = c[0]; Value i_81031 = c[1]; 
Value o_81032 = ({ const Value t180862[] = {world_81030, get(i_81031, NM(78), SITE(120015))}; call(G.roofOver_2926, undefined, t180862, uint32_t(2)); });
return (equal(o_81032, TX(1511)) ? G.GLASS7_3143 : (equal(o_81032, TX(1852)) ? G.ROCK2_3142 : G.OPEN4_3141));
}
// N33 97204
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value sd_81458 = c[0]; Value k_81459 = c[1]; Value X_81460 = c[2]; Value a2_81461 = c[3]; Value b_81462 = c[4]; Value c2_81463 = c[5]; 
return Value(({ double t181957 = ({ double t181955 = (num(({ const Value t181953[] = {sd_81458, k_81459, Value((num(X_81460) / num(a2_81461)))}; call(G.noise_260, undefined, t181953, uint32_t(3)); })) * 0.6); (t181955 + (num(({ const Value t181954[] = {sd_81458, add(k_81459, Value(40.0)), Value((num(X_81460) / num(b_81462)))}; call(G.noise_260, undefined, t181954, uint32_t(3)); })) * 0.27)); }); (t181957 + (num(({ const Value t181956[] = {sd_81458, add(k_81459, Value(80.0)), Value((num(X_81460) / num(c2_81463)))}; call(G.noise_260, undefined, t181956, uint32_t(3)); })) * 0.13)); }));
}
// sakura 97489
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value d_81544 = c[0]; 
return ({ const Value t182065[] = {d_81544, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3216, undefined, t182065, uint32_t(5)); });
}
// soft6 97555
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K_81596 = c[0]; Value r_81597 = c[1]; Value q2_81598 = c[2]; Value a2_81599 = c[3]; 
Value key7_81600 = ({ const Value t182149 = ({ const Value t182147 = q2_81598; ({ const Value t182148[] = {Value(function(w13460, "", 1, {}, 2))}; invoke(t182147, NM(16), SITE(120798), t182148, uint32_t(1)); }); }); invoke(t182149, NM(17), SITE(120799), nullptr, uint32_t(0)); });
Value t_81601 = ({ const Value t182150 = G.SOFT4_3227; ({ const Value t182151[] = {key7_81600}; invoke(t182150, NM(196), SITE(120800), t182151, uint32_t(1)); }); });
if (({ Value t182152 = t_81601; equal(t182152, ({ 0.0; undefined; })); })) {
{
(void)(t_81601 = null);
Value o_81605 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t182153 = global(NM(5), SITE(120801)); ({ const Value t182154[] = {TX(19)}; invoke(t182153, NM(41), SITE(120802), t182154, uint32_t(1)); }); }));
if (truthy(o_81605)) {
{
(void)({ const double t182156 = ({ const double t182155 = 48.0; set(o_81605, NM(42), Value(t182155), SITE(120803)); t182155; }); set(o_81605, NM(29), Value(t182156), SITE(120804)); t182156; });
Value g2_81606 = ({ Value t182158; t182158 = ({ const Value t182159 = o_81605; const Value t182160 = get(t182159, NM(43), SITE(120805)); if (t182160.none()) goto L182157; ({ const Value t182161[] = {TX(20)}; call(t182160, t182159, t182161, uint32_t(1)); }); }); L182157: t182158; }); Value l_81607 = ({ Value t182163; t182163 = ({ const Value t182164 = g2_81606; if (t182164.none()) goto L182162; const Value t182165 = get(t182164, NM(44), SITE(120806)); if (t182165.none()) goto L182162; ({ const Value t182166[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t182165, t182164, t182166, uint32_t(6)); }); }); L182162: t182163; });
if (truthy(({ const Value t182170 = ({ Value t182168; t182168 = ({ const Value t182169 = l_81607; if (t182169.none()) goto L182167; get(t182169, NM(45), SITE(120807)); }); L182167: t182168; }); !truthy(t182170) ? t182170 : get(get(K_81596, NM(159), SITE(120808)), NM(3029), SITE(120809)); }))) {
{
for (Walk t182171(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t182171.next();) { const Value t182172 = listOf(t182171.now()); Value u_81608 = element(t182172, 0.0); Value v_81609 = element(t182172, 1.0);
(void)({ const Value t182173 = l_81607; ({ const Value t182174[] = {u_81608, ({ const Value t182175 = K_81596; ({ const Value t182176[] = {q2_81598, v_81609}; invoke(t182175, NM(262), SITE(120810), t182176, uint32_t(2)); }); })}; invoke(t182173, NM(45), SITE(120811), t182174, uint32_t(2)); }); });
}
(void)({ const Value t182177 = l_81607; set(g2_81606, NM(27), t182177, SITE(120812)); t182177; });
(void)({ const Value t182178 = g2_81606; ({ const Value t182179[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t182178, NM(46), SITE(120813), t182179, uint32_t(4)); }); });
(void)(t_81601 = o_81605);
(void)({ const double t182180 = 1.0; set(t_81601, NM(241), Value(t182180), SITE(120814)); t182180; });
}
}
}
}
if (less(get(G.SOFT4_3227, NM(197), SITE(120815)), Value(60.0), 1)) {
(void)({ const Value t182181 = G.SOFT4_3227; invoke(t182181, NM(198), SITE(120816), nullptr, uint32_t(0)); });
}
(void)({ const Value t182182 = G.SOFT4_3227; ({ const Value t182183[] = {key7_81600, t_81601}; invoke(t182182, NM(199), SITE(120817), t182183, uint32_t(2)); }); });
}
}
if (!truthy(t_81601)) {
return ({ const Value t182184[] = {K_81596, Value(0.0), Value(0.0), r_81597, q2_81598, a2_81599}; call(G.glow3_2493, undefined, t182184, uint32_t(6)); });
}
const Value t182185 = K_81596; needObject(t182185); Value c2_81602 = get(t182185, NM(159), SITE(120818)); Value g_81603 = get(c2_81602, NM(30), SITE(120819));
(void)({ const double t182186 = (num(g_81603) * Jmin(1.0, num(a2_81599))); set(c2_81602, NM(30), Value(t182186), SITE(120820)); t182186; });
(void)({ const Value t182187 = c2_81602; ({ const Value t182188[] = {t_81601, Value((-num(r_81597))), Value((-num(r_81597))), Value((2.0 * num(r_81597))), Value((2.0 * num(r_81597)))}; invoke(t182187, NM(47), SITE(120821), t182188, uint32_t(5)); }); });
(void)({ const Value t182189 = g_81603; set(c2_81602, NM(30), t182189, SITE(120822)); t182189; });
return undefined;
}
// function 99889
Value w13587(const Call& c) { (void)c;   const Value K_82326 = c.fn->held_()[0]; const Value z_82328 = c.fn->held_()[1];  Value x_82334 = c[0]; 
return ({ const Value t183362 = get(K_82326, NM(79), SITE(121347)); ({ const Value t183363[] = {x_82334, z_82328}; invoke(t183362, NM(54), SITE(121348), t183363, uint32_t(2)); }); });
}
// oysterrafts 101109
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K_82810 = c[0]; Value i_82811 = c[1]; Value T5_82812 = c[2]; 
{ double e_82815 = 0.0;
for (; (e_82815 < 5.0); (e_82815 = (e_82815 + 1.0))) {
for (Walk t184713(listed({Value(0.0), Value(1.0)})); t184713.next();) { Value k_82816 = t184713.now();
{
Value z2_82817 = ({ Value t184714 = get(i_82811, NM(138), SITE(122048)); add(t184714, Value((16.0 * num(k_82816)))); }); Value P16_82818 = ({ const Value t184715[] = {K_82810, ({ const Value t184716 = K_82810; ({ const Value t184717[] = {Value(({ double t184719 = ({ double t184718 = (num(get(i_82811, NM(78), SITE(122049))) - 60.0); (t184718 + (e_82815 * 27.0)); }); (t184719 + (num(k_82816) * 12.0)); })), z2_82817}; invoke(t184716, NM(322), SITE(122050), t184717, uint32_t(2)); }); }), Value((num(({ const Value t184720 = K_82810; ({ const Value t184721[] = {Value(0.0), z2_82817}; invoke(t184720, NM(323), SITE(122051), t184721, uint32_t(2)); }); })) - 0.1)), Value(({ Value t184722 = get(K_82810, NM(201), SITE(122052)); (num(t184722) / num(add(z2_82817, get(K_82810, NM(313), SITE(122053))))); })), get(T5_82812, NM(49), SITE(122054))}; call(G.pen6_3215, undefined, t184715, uint32_t(5)); });
(void)({ const Value t184723 = P16_82818; ({ const Value t184724[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t184725 = T5_82812; ({ const Value t184726[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t184725, NM(269), SITE(122055), t184726, uint32_t(1)); }); })}; invoke(t184723, NM(112), SITE(122056), t184724, uint32_t(5)); }); });
(void)({ const Value t184727 = P16_82818; ({ const Value t184728[] = {({ const Value t184729 = global(NM(174), SITE(122057)); ({ const Value t184730[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13646, "", 2, {}, 2))}; invoke(t184729, NM(130), SITE(122058), t184730, uint32_t(2)); }); }), ({ const Value t184731 = T5_82812; ({ const Value t184732[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t184731, NM(269), SITE(122059), t184732, uint32_t(1)); }); }), Value(1.0)}; invoke(t184727, NM(275), SITE(122060), t184728, uint32_t(3)); }); });
}
}
} }
double z_82813 = (num(get(i_82811, NM(138), SITE(122061))) - 6.0); Value P15_82814 = ({ const Value t184733[] = {K_82810, ({ const Value t184734 = K_82810; ({ const Value t184735[] = {add(get(i_82811, NM(78), SITE(122062)), Value(8.0)), Value(z_82813)}; invoke(t184734, NM(322), SITE(122063), t184735, uint32_t(2)); }); }), ({ const Value t184736 = K_82810; ({ const Value t184737[] = {Value(0.0), Value(z_82813)}; invoke(t184736, NM(323), SITE(122064), t184737, uint32_t(2)); }); }), Value(({ Value t184738 = get(K_82810, NM(201), SITE(122065)); (num(t184738) / num(add(Value(z_82813), get(K_82810, NM(313), SITE(122066))))); })), get(T5_82812, NM(49), SITE(122067))}; call(G.pen6_3215, undefined, t184733, uint32_t(5)); });
(void)({ const Value t184739[] = {K_82810, P15_82814, get(i_82811, NM(136), SITE(122068)), get(T5_82812, NM(269), SITE(122069))}; call(G.boat3_3351, undefined, t184739, uint32_t(4)); });
if (less(get(get(K_82810, NM(191), SITE(122070)), NM(292), SITE(122071)), Value(0.3), 1)) {
(void)get(K_82810, NM(156), SITE(122072));
}
return undefined;
}
// goldhall 101237
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K_82894 = c[0]; Value i_82895 = c[1]; Value T5_82896 = c[2]; 
Value P15_82897 = ({ const Value t185021[] = {K_82894, T5_82896}; call(G.at7_3331, undefined, t185021, uint32_t(2)); }); Value f3_82898 = ({ const Value t185022[] = {K_82894}; call(G.near6_2489, undefined, t185022, uint32_t(1)); }); Value gold2_82899 = ({ const Value t185023[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_82898, undefined, t185023, uint32_t(1)); }); Value dk_82900 = ({ const Value t185024[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_82898, undefined, t185024, uint32_t(1)); }); Value top3_82901 = ({ const Value t185025[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_82898, undefined, t185025, uint32_t(1)); }); double w_82902 = 14.0;
(void)({ const Value t185026 = P15_82897; ({ const Value t185027[] = {({ const Value t185028 = global(NM(174), SITE(122216)); ({ const Value t185029[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w13656, "", 2, {}, 2))}; invoke(t185028, NM(130), SITE(122217), t185029, uint32_t(2)); }); }), ({ const Value t185030 = K_82894; ({ const Value t185031[] = {({ const Value t185032 = K_82894; ({ const Value t185033[] = {get(get(K_82894, NM(191), SITE(122218)), NM(302), SITE(122219)), ({ const Value t185034 = get(K_82894, NM(191), SITE(122220)); ({ const Value t185035[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t185034, NM(296), SITE(122221), t185035, uint32_t(1)); }); }), Value(0.42)}; invoke(t185032, NM(263), SITE(122222), t185033, uint32_t(3)); }); })}; invoke(t185030, NM(262), SITE(122223), t185031, uint32_t(1)); }); }), Value(false)}; invoke(t185026, NM(274), SITE(122224), t185027, uint32_t(3)); }); });
(void)({ const Value t185036[] = {K_82894, P15_82897, listed({listed({Value((-22.0)), Value(15.0), TX(2413)}), listed({Value((-16.0)), Value(13.0), TX(8731)}), listed({Value(14.0), Value(14.0), TX(2413)}), listed({Value(21.0), Value(11.0), TX(2376)}), listed({Value(26.0), Value(13.0), TX(2337)})}), get(i_82895, NM(136), SITE(122225))}; call(G.trees_3336, undefined, t185036, uint32_t(4)); });
(void)({ const Value t185037 = P15_82897; ({ const Value t185038[] = {Value((((-w_82902) / 2.0) - 0.7)), Value((-0.1)), Value((w_82902 + 1.4)), Value(0.5), ({ const Value t185039[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_82898, undefined, t185039, uint32_t(1)); })}; invoke(t185037, NM(112), SITE(122226), t185038, uint32_t(5)); }); });
(void)({ const Value t185040 = P15_82897; ({ const Value t185041[] = {Value(((-w_82902) / 2.0)), Value(0.4), Value(w_82902), Value(3.4), ({ const Value t185042[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_82898, undefined, t185042, uint32_t(1)); })}; invoke(t185040, NM(112), SITE(122227), t185041, uint32_t(5)); }); });
(void)({ const Value t185043 = P15_82897; ({ const Value t185044[] = {({ const Value t185045 = global(NM(174), SITE(122228)); ({ const Value t185046[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13657, "", 2, {Value(w_82902)}, 2))}; invoke(t185045, NM(130), SITE(122229), t185046, uint32_t(2)); }); }), ({ const Value t185047[] = {element(G.WOOD4_3320, 1.0)}; call(f3_82898, undefined, t185047, uint32_t(1)); }), Value(1.6)}; invoke(t185043, NM(275), SITE(122230), t185044, uint32_t(3)); }); });
(void)({ const Value t185048 = P15_82897; ({ const Value t185049[] = {Value((((-w_82902) / 2.0) - 1.2)), Value(3.8), Value((w_82902 + 2.4)), Value(0.3), gold2_82899, Value(false)}; invoke(t185048, NM(112), SITE(122231), t185049, uint32_t(6)); }); });
(void)({ const Value t185050 = P15_82897; ({ const Value t185051[] = {Value(((-w_82902) / 2.0)), Value(4.1), Value(w_82902), Value(3.0), gold2_82899}; invoke(t185050, NM(112), SITE(122232), t185051, uint32_t(5)); }); });
(void)({ const Value t185052 = P15_82897; ({ const Value t185053[] = {({ const Value t185054 = global(NM(174), SITE(122233)); ({ const Value t185055[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13658, "", 2, {Value(w_82902)}, 2))}; invoke(t185054, NM(130), SITE(122234), t185055, uint32_t(2)); }); }), dk_82900, Value(1.2)}; invoke(t185052, NM(275), SITE(122235), t185053, uint32_t(3)); }); });
(void)({ const Value t185056 = P15_82897; ({ const Value t185057[] = {listed({listed({listed({Value((((-w_82902) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_82902 / 2.0) + 1.2)), Value(4.9)})})}), dk_82900, Value(1.0)}; invoke(t185056, NM(275), SITE(122236), t185057, uint32_t(3)); }); });
(void)({ const Value t185058[] = {K_82894, P15_82897, Value(0.0), Value(w_82902), Value(7.0), Value(1.7), top3_82901, made(SHAPE(572), {TX(195), Value(2.0), Value(0.6)})}; call(G.roof2_3233, undefined, t185058, uint32_t(8)); });
(void)({ const Value t185059 = P15_82897; ({ const Value t185060[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_82899}; invoke(t185059, NM(112), SITE(122237), t185060, uint32_t(5)); }); });
(void)({ const Value t185061 = P15_82897; ({ const Value t185062[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_82900, Value(1.0)}; invoke(t185061, NM(275), SITE(122238), t185062, uint32_t(3)); }); });
(void)({ const Value t185063[] = {K_82894, P15_82897, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_82901, made(SHAPE(572), {TX(195), Value(1.7), Value(0.5)})}; call(G.roof2_3233, undefined, t185063, uint32_t(8)); });
(void)({ const Value t185064 = P15_82897; ({ const Value t185065[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_82899}; invoke(t185064, NM(274), SITE(122239), t185065, uint32_t(2)); }); });
(void)({ const Value t185066[] = {K_82894, ({ const Value t185067[] = {K_82894, ({ const Value t185068 = P15_82897; ({ const Value t185069[] = {Value(0.0)}; invoke(t185068, NM(113), SITE(122240), t185069, uint32_t(1)); }); }), ({ const Value t185070 = P15_82897; ({ const Value t185071[] = {Value((-0.4))}; invoke(t185070, NM(270), SITE(122241), t185071, uint32_t(1)); }); }), get(P15_82897, NM(264), SITE(122242)), get(T5_82896, NM(49), SITE(122243))}; call(G.pen6_3215, undefined, t185067, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3353, undefined, t185066, uint32_t(5)); });
if (less(({ const Value t185072[] = {K_82894}; call(G.eve3_3224, undefined, t185072, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185073[] = {K_82894, P15_82897, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3229, undefined, t185073, uint32_t(8)); });
}
return undefined;
}
// at8 101692
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K_83155 = c[0]; Value T5_83156 = c[1]; 
(void)({ const double t185675 = 0.9; set(get(K_83155, NM(159), SITE(122556)), NM(182), Value(t185675), SITE(122557)); t185675; });
return ({ const Value t185676[] = {K_83155, get(T5_83156, NM(7), SITE(122558)), get(T5_83156, NM(8), SITE(122559)), get(T5_83156, NM(264), SITE(122560)), get(T5_83156, NM(268), SITE(122561))}; call(G.pen6_3215, undefined, t185676, uint32_t(5)); });
}
// hex5 101696
Value w13696(const Call& c) { (void)c;     Value q2_83157 = c[0]; 
return add(TX(1442), ({ const Value t185679 = ({ const Value t185677 = q2_83157; ({ const Value t185678[] = {Value(function(w13697, "", 1, {}, 2))}; invoke(t185677, NM(16), SITE(122562), t185678, uint32_t(1)); }); }); ({ const Value t185680[] = {TX(2)}; invoke(t185679, NM(17), SITE(122563), t185680, uint32_t(1)); }); }));
}
// species 103736
Value w13886(const Call& c) { (void)c;     Value r_84195 = c[0]; 
return (less(r_84195, Value(0.4), 0) ? listed({TX(2376), Value(5.0), Value(9.0)}) : (less(r_84195, Value(0.7), 0) ? listed({TX(2413), Value(12.0), Value(22.0)}) : listed({TX(8731), Value(7.0), Value(12.0)})));
}
// draw4 104169
Value w13923(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at15_84332 = c.fn->held_()[0]; const Value draw__84345 = c.fn->held_()[1];  Value K_84376 = c[0]; 
if (truthy(({ const Value t188744 = get(at15_84332, NM(3162), SITE(124308)); !truthy(t188744) ? t188744 : Value((less(get(get(K_84376, NM(191), SITE(124309)), NM(223), SITE(124310)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(124311)), NM(79), SITE(124312)), NM(50), SITE(124313)), TX(64)))); }))) {
(void)({ Value t188745 = get(K_84376, NM(159), SITE(124314)); f106(t188745, Value(function(w13924, "", 0, {draw__84345, K_84376}, 2))); });
} else {
(void)({ const Value t188746[] = {K_84376}; call(draw__84345, undefined, t188746, uint32_t(1)); });
}
return undefined;
}
// function 104198
Value w13932(const Call& c) { (void)c;   const Value k2_84400 = c.fn->held_()[0]; const Value ox2_84398 = c.fn->held_()[1]; const Value m4_84397 = c.fn->held_()[2];  Value X_84409 = c[0]; 
return Value((((num(X_84409) / num(k2_84400)) - num(ox2_84398)) / num(m4_84397)));
}
// flying 105788
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84791 = c[0]; Value sc_84792 = c[1]; Value L3_84793 = c[2]; Value i_84794 = c[3]; 
const Value t189370 = T5_84791; needObject(t189370); Value a2_84795 = get(t189370, NM(125), SITE(124761)); Value box10_84796 = get(t189370, NM(112), SITE(124762)); Value m3_84797 = get(i_84794, NM(78), SITE(124763)); Value W9_84798 = G.FLYING_625; Value V4_84799 = ({ Arr* t189371 = array(2); spread(t189371, ({ const Value t189374 = ({ const Value t189373 = ({ const Value t189372 = get(W9_84798, NM(226), SITE(124764)); invoke(t189372, NM(231), SITE(124765), nullptr, uint32_t(0)); }); invoke(t189373, NM(221), SITE(124766), nullptr, uint32_t(0)); }); ({ const Value t189375[] = {Value(function(w14023, "", 1, {}, 2))}; invoke(t189374, NM(16), SITE(124767), t189375, uint32_t(1)); }); })); spread(t189371, get(W9_84798, NM(226), SITE(124768))); Value{t189371}; }); Value N8_84801 = lengthOf(V4_84799, SITE(124769)); Value white2_84802 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_84803 = ({ const Value t189376[] = {get(sc_84792, NM(4), SITE(124770)), i_84794}; call(G.capColour_651, undefined, t189376, uint32_t(2)); }); Value leg3_84804 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_84805 = add(m3_84797, get(W9_84798, NM(587), SITE(124771)));
{ double n3_84813 = 1.0;
for (; ({ double t189378 = n3_84813; (t189378 < (num(N8_84801) - 2.0)); }); (void)(n3_84813 = (n3_84813 + 2.0))) {
{
(void)({ const Value t189379 = L3_84793; ({ const Value t189380[] = {({ Value t189381 = element(V4_84799, 0.0); f14024(t189381, get(W9_84798, NM(152), SITE(124772)), a2_84795, m3_84797, W9_84798); }), ({ Value t189382 = element(V4_84799, n3_84813); f14024(t189382, get(W9_84798, NM(152), SITE(124773)), a2_84795, m3_84797, W9_84798); }), ({ Value t189383 = element(V4_84799, (n3_84813 + 1.0)); f14024(t189383, get(W9_84798, NM(152), SITE(124774)), a2_84795, m3_84797, W9_84798); }), ({ Value t189384 = element(V4_84799, (n3_84813 + 2.0)); f14024(t189384, get(W9_84798, NM(152), SITE(124775)), a2_84795, m3_84797, W9_84798); }), ({ const Value t189385 = sc_84792; ({ const Value t189386[] = {white2_84802}; invoke(t189385, NM(309), SITE(124776), t189386, uint32_t(1)); }); }), Value(3.0)}; invoke(t189379, NM(1660), SITE(124777), t189380, uint32_t(6)); }); });
(void)({ const Value t189387 = L3_84793; ({ const Value t189388[] = {f14024(element(V4_84799, (n3_84813 + 2.0)), Value(0.0), a2_84795, m3_84797, W9_84798), f14024(element(V4_84799, (n3_84813 + 1.0)), Value(0.0), a2_84795, m3_84797, W9_84798), f14024(element(V4_84799, n3_84813), Value(0.0), a2_84795, m3_84797, W9_84798), f14024(element(V4_84799, 0.0), Value(0.0), a2_84795, m3_84797, W9_84798), listed({Value(190.0), Value(187.0), Value(176.0)}), Value(G.UNDER2_3552)}; invoke(t189387, NM(1660), SITE(124778), t189388, uint32_t(6)); }); });
}
} }
{ double n3_84814 = 0.0;
for (; less(Value(n3_84814), N8_84801, 0); (n3_84814 = (n3_84814 + 1.0))) {
{
Value p_84815 = element(V4_84799, n3_84814); Value q2_84816 = element(V4_84799, Jmod((n3_84814 + 1.0), num(N8_84801)));
(void)({ const Value t189390 = L3_84793; ({ const Value t189391[] = {f14024(p_84815, Value(0.0), a2_84795, m3_84797, W9_84798), f14024(q2_84816, Value(0.0), a2_84795, m3_84797, W9_84798), f14024(q2_84816, get(W9_84798, NM(152), SITE(124779)), a2_84795, m3_84797, W9_84798), f14024(p_84815, get(W9_84798, NM(152), SITE(124780)), a2_84795, m3_84797, W9_84798), ({ const Value t189392[] = {white2_84802, Value(0.88)}; call(G.dim4_3550, undefined, t189392, uint32_t(2)); }), Value(3.0)}; invoke(t189390, NM(1660), SITE(124781), t189391, uint32_t(6)); }); });
(void)({ const Value t189393 = L3_84793; ({ const Value t189394[] = {f14024(f14025(p_84815, 1.0), Value(0.09), a2_84795, m3_84797, W9_84798), f14024(f14025(q2_84816, 1.0), Value(0.09), a2_84795, m3_84797, W9_84798), f14024(f14025(q2_84816, 1.0), Value(0.19), a2_84795, m3_84797, W9_84798), f14024(f14025(p_84815, 1.0), Value(0.19), a2_84795, m3_84797, W9_84798), neon_84803, Value(G.UNDER2_3552)}; invoke(t189393, NM(1660), SITE(124782), t189394, uint32_t(6)); }); });
}
} }
(void)({ const Value t189395[] = {Value((num(g_84805) - 0.22)), add(g_84805, Value(0.22)), Value((G.P13_3549 - 0.22)), Value((G.P13_3549 + 0.22)), Value(0.15), Value(3.7), leg3_84804}; call(box10_84796, undefined, t189395, uint32_t(7)); });
Value y_84806 = add(({ const Value t189396 = W9_84798; ({ const Value t189397[] = {Value(G.P13_3549)}; invoke(t189396, NM(202), SITE(124783), t189397, uint32_t(1)); }); }), Value(0.02)); double r_84807 = 1.1; Value f3_84808 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_84820 = 0.0;
for (; (n3_84820 < 4.0); (n3_84820 = (n3_84820 + 1.0))) {
{
Value p_84821 = element(f3_84808, n3_84820); Value q2_84822 = element(f3_84808, Jmod((n3_84820 + 1.0), 4.0));
(void)({ const Value t189399 = L3_84793; ({ const Value t189400[] = {({ const Value t189401[] = {add(g_84805, Value((num(element(p_84821, 0.0)) * 0.22))), Value(({ double t189402 = G.P13_3549; (t189402 + (num(element(p_84821, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_84795, undefined, t189401, uint32_t(3)); }), ({ const Value t189403[] = {add(g_84805, Value((num(element(q2_84822, 0.0)) * 0.22))), Value(({ double t189404 = G.P13_3549; (t189404 + (num(element(q2_84822, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_84795, undefined, t189403, uint32_t(3)); }), ({ const Value t189405[] = {add(g_84805, Value((num(element(q2_84822, 0.0)) * r_84807))), Value(({ double t189406 = G.P13_3549; (t189406 + (num(element(q2_84822, 1.0)) * r_84807)); })), y_84806}; call(a2_84795, undefined, t189405, uint32_t(3)); }), ({ const Value t189407[] = {add(g_84805, Value((num(element(p_84821, 0.0)) * r_84807))), Value(({ double t189408 = G.P13_3549; (t189408 + (num(element(p_84821, 1.0)) * r_84807)); })), y_84806}; call(a2_84795, undefined, t189407, uint32_t(3)); }), ({ const Value t189409[] = {leg3_84804, Value((truthy(double(i32(n3_84820) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim4_3550, undefined, t189409, uint32_t(2)); }), Value(3.0)}; invoke(t189399, NM(1660), SITE(124784), t189400, uint32_t(6)); }); });
}
} }
{
double y2_84823 = 4.17; Value U2_84824 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t189410(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t189410.next();) { Value l_84828 = t189410.now();
{
Value p_84829 = ({ const Value t189411 = l_84828; ({ const Value t189412[] = {Value(function(w14027, "", 1, {U2_84824}, 2))}; invoke(t189411, NM(16), SITE(124785), t189412, uint32_t(1)); }); });
(void)({ const Value t189413 = L3_84793; ({ const Value t189414[] = {({ Value t189415 = element(p_84829, 0.0); f14026(t189415, get(W9_84798, NM(152), SITE(124786)), a2_84795, m3_84797, y2_84823); }), ({ Value t189416 = element(p_84829, 1.0); f14026(t189416, get(W9_84798, NM(152), SITE(124787)), a2_84795, m3_84797, y2_84823); }), ({ Value t189417 = element(p_84829, 2.0); f14026(t189417, get(W9_84798, NM(152), SITE(124788)), a2_84795, m3_84797, y2_84823); }), ({ Value t189418 = element(p_84829, 3.0); f14026(t189418, get(W9_84798, NM(152), SITE(124789)), a2_84795, m3_84797, y2_84823); }), ({ const Value t189419 = sc_84792; ({ const Value t189420[] = {white2_84802}; invoke(t189419, NM(309), SITE(124790), t189420, uint32_t(1)); }); }), Value(3.0)}; invoke(t189413, NM(1660), SITE(124791), t189414, uint32_t(6)); }); });
(void)({ const Value t189421 = L3_84793; ({ const Value t189422[] = {f14026(element(p_84829, 3.0), Value(0.0), a2_84795, m3_84797, y2_84823), f14026(element(p_84829, 2.0), Value(0.0), a2_84795, m3_84797, y2_84823), f14026(element(p_84829, 1.0), Value(0.0), a2_84795, m3_84797, y2_84823), f14026(element(p_84829, 0.0), Value(0.0), a2_84795, m3_84797, y2_84823), listed({Value(190.0), Value(187.0), Value(176.0)}), Value(G.UNDER2_3552)}; invoke(t189421, NM(1660), SITE(124792), t189422, uint32_t(6)); }); });
}
}
{ double n3_84831 = 0.0;
for (; (n3_84831 < 5.0); (n3_84831 = (n3_84831 + 1.0))) {
{
Value p_84832 = element(U2_84824, n3_84831); Value q2_84833 = element(U2_84824, (n3_84831 + 1.0));
(void)({ const Value t189424 = L3_84793; ({ const Value t189425[] = {f14026(p_84832, Value(0.0), a2_84795, m3_84797, y2_84823), f14026(q2_84833, Value(0.0), a2_84795, m3_84797, y2_84823), f14026(q2_84833, get(W9_84798, NM(152), SITE(124793)), a2_84795, m3_84797, y2_84823), f14026(p_84832, get(W9_84798, NM(152), SITE(124794)), a2_84795, m3_84797, y2_84823), ({ const Value t189426[] = {white2_84802, Value(0.88)}; call(G.dim4_3550, undefined, t189426, uint32_t(2)); }), Value(3.0)}; invoke(t189424, NM(1660), SITE(124795), t189425, uint32_t(6)); }); });
(void)({ const Value t189427 = L3_84793; ({ const Value t189428[] = {f14026(f14028(p_84832), Value(0.09), a2_84795, m3_84797, y2_84823), f14026(f14028(q2_84833), Value(0.09), a2_84795, m3_84797, y2_84823), f14026(f14028(q2_84833), Value(0.19), a2_84795, m3_84797, y2_84823), f14026(f14028(p_84832), Value(0.19), a2_84795, m3_84797, y2_84823), neon_84803, Value(G.UNDER2_3552)}; invoke(t189427, NM(1660), SITE(124796), t189428, uint32_t(6)); }); });
}
} }
}
return y_84806;
}
// onEnd 105973
Value w14047(const Call& c) { (void)c;     Value l_84994 = c[0]; Value s2_84995 = c[1]; Value o_84996 = c[2]; Value y_84997 = c[3]; Value w_84998 = c[4]; Value h4_84999 = c[5]; Value c2_85000 = c[6]; Value t189773 = c[7]; if (t189773.undef()) t189773 = Value(0.05); Value z_85001 = t189773; 
return ({ const Value t189774 = l_84994; ({ const Value t189775[] = {made(SHAPE(1996), {s2_84995, o_84996, y_84997, w_84998, h4_84999, c2_85000, z_85001})}; invoke(t189774, NM(2), SITE(124970), t189775, uint32_t(1)); }); });
}
// nose2 106658
Value f14120(double g_85401, double N8_85402, double y02_85403, double y12_85404, double w2_85405, Value c3_85406, double h4_85347, Value L3_85341, double near13_85349, double back5_85350, Value m3_85346, Value U2_85344, Value V4_85345) { 
double a2_85407 = (g_85401 * (h4_85347 - N8_85402)); double z_85408 = (g_85401 * h4_85347); double q2_85409 = (g_85401 * (h4_85347 - (N8_85402 * 0.42))); double y2_85410 = (y12_85404 - ((y12_85404 - y02_85403) * 0.34));
for (Walk t190336(listed({listed({Value(a2_85407), Value(q2_85409), Value(y12_85404), Value(y2_85410)}), listed({Value(q2_85409), Value(z_85408), Value(y2_85410), Value((y02_85403 + 0.5))})})); t190336.next();) { const Value t190337 = listOf(t190336.now()); Value u0_85411 = element(t190337, 0.0); Value u1_85412 = element(t190337, 1.0); Value a1_85413 = element(t190337, 2.0); Value b1_85414 = element(t190337, 3.0);
{
double lo_85415 = 1.0;
(void)({ const Value t190338 = L3_85341; ({ const Value t190339[] = {f14112(u0_85411, Value(lo_85415), Value((near13_85349 * w2_85405)), m3_85346, U2_85344, V4_85345), f14112(u1_85412, Value(lo_85415), Value((near13_85349 * w2_85405)), m3_85346, U2_85344, V4_85345), f14112(u1_85412, b1_85414, Value(((near13_85349 * w2_85405) * 0.96)), m3_85346, U2_85344, V4_85345), f14112(u0_85411, a1_85413, Value((near13_85349 * w2_85405)), m3_85346, U2_85344, V4_85345), c3_85406, Value(3.0)}; invoke(t190338, NM(1660), SITE(125327), t190339, uint32_t(6)); }); });
(void)({ const Value t190340 = L3_85341; ({ const Value t190341[] = {f14112(u0_85411, a1_85413, Value((-w2_85405)), m3_85346, U2_85344, V4_85345), f14112(u0_85411, a1_85413, Value(w2_85405), m3_85346, U2_85344, V4_85345), f14112(u1_85412, b1_85414, Value((w2_85405 * 0.96)), m3_85346, U2_85344, V4_85345), f14112(u1_85412, b1_85414, Value(((-w2_85405) * 0.96)), m3_85346, U2_85344, V4_85345), f14113(c3_85406, 1.04), Value(3.0)}; invoke(t190340, NM(1660), SITE(125328), t190341, uint32_t(6)); }); });
}
}
if ((back5_85350 == g_85401)) {
(void)({ const Value t190342 = L3_85341; ({ const Value t190343[] = {f14112(Value(z_85408), Value(1.0), Value((-w2_85405)), m3_85346, U2_85344, V4_85345), f14112(Value(z_85408), Value(1.0), Value(w2_85405), m3_85346, U2_85344, V4_85345), f14112(Value(z_85408), Value((y02_85403 + 0.5)), Value((w2_85405 * 0.96)), m3_85346, U2_85344, V4_85345), f14112(Value(z_85408), Value((y02_85403 + 0.5)), Value(((-w2_85405) * 0.96)), m3_85346, U2_85344, V4_85345), f14113(c3_85406, 0.82), Value(3.0)}; invoke(t190342, NM(1660), SITE(125329), t190343, uint32_t(6)); }); });
}
return undefined;
}
// washing 108047
Value w14192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85874 = c[0]; Value X12_85875 = c[1]; Value d_85876 = c[2]; Value y_85877 = c[3]; Value t191075 = c[4]; if (t191075.undef()) t191075 = Value(0.0); Value y02_85878 = t191075; 
for (Walk t191076(listed({X02_85874, X12_85875})); t191076.next();) { Value X_85882 = t191076.now();
(void)({ const Value t191077 = self; ({ const Value t191078[] = {X_85882, d_85876, y02_85878, add(y_85877, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191077, NM(488), SITE(125713), t191078, uint32_t(6)); }); });
}
(void)({ const Value t191079 = self; ({ const Value t191080[] = {X02_85874, y_85877, d_85876, X12_85875, Value((num(y_85877) - 0.04)), d_85876, Value(0.02), get(G.C2_3649, NM(223), SITE(125714))}; invoke(t191079, NM(617), SITE(125715), t191080, uint32_t(8)); }); });
Value x_85879 = add(X02_85874, Value(0.15)); double i_85880 = 0.0;
Value l_85881 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t191081 = x_85879; less(t191081, Value((num(X12_85875) - 0.3)), 0); })) {
{
double w_85883 = ((Jmod(i_85880, 3.0) == 1.0) ? 1.0 : 0.5); double h4_85884 = ((Jmod(i_85880, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_85885 = element(l_85881, Jmod((Jmod((i_85880 + Jround(num(X02_85874))), 6.0) + 6.0), 6.0));
if (less(add(x_85879, Value(w_85883)), X12_85875, 1)) {
break;
}
(void)({ const Value t191082 = self; ({ const Value t191083[] = {listed({listed({x_85879, Value(({ double t191084 = (num(y_85877) - h4_85884); (t191084 - (0.03 * double(i32(i_85880) & i32(1.0)))); })), Value((num(d_85876) - 0.04))}), listed({add(x_85879, Value(w_85883)), Value(({ double t191085 = (num(y_85877) - h4_85884); (t191085 + (0.04 * double(i32(i_85880) & i32(1.0)))); })), add(d_85876, Value(0.03))}), listed({add(x_85879, Value(w_85883)), y_85877, d_85876}), listed({x_85879, y_85877, d_85876})}), c2_85885}; invoke(t191082, NM(688), SITE(125716), t191083, uint32_t(2)); }); });
if (!(Jmod(i_85880, 3.0) == 1.0)) {
for (Walk t191086(listed({Value((-0.12)), Value(w_85883)})); t191086.next();) { Value e_85886 = t191086.now();
(void)({ const Value t191087 = self; ({ const Value t191088[] = {add(x_85879, e_85886), add(add(x_85879, e_85886), Value(0.12)), Value((num(y_85877) - 0.3)), Value((num(y_85877) - 0.04)), d_85876, ({ const Value t191089[] = {c2_85885, Value(0.92)}; call(G.dim8_3648, undefined, t191089, uint32_t(2)); })}; invoke(t191087, NM(366), SITE(125717), t191088, uint32_t(6)); }); });
}
}
(void)(x_85879 = add(x_85879, Value((w_85883 + 0.28))));
(i_85880 = (i_85880 + 1.0));
}
}
return undefined;
}
// up 108611
Value w14256(const Call& c) { (void)c;     Value X_86316 = c[0]; 
return (less(X_86316, Value(170.0), 0) ? TX(8932) : TX(2487));
}
// h4 108990
Value w14273(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86424 = c.fn->held_()[0]; const Value s2_86423 = c.fn->held_()[1];  Value e_86441 = restArgs(c, 0); 
return ({ Arr* t192771 = array(4); t192771->push(Value(88.0)); t192771->push(n3_86424); t192771->push(add(s2_86423, Value(2.0))); spread(t192771, e_86441); const Value t192771r = call(G.hash_259, undefined, t192771->a, uint32_t(t192771->n)); keep(t192771); t192771r; });
}
// function 109100
Value w14284(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value SHEET4_86428 = c.fn->held_()[1]; const Value CHAIR_86431 = c.fn->held_()[2];  Value a2_86476 = c[0]; 
(void)({ const Value t192814 = K_86420; ({ const Value t192815[] = {a2_86476, Value(3.6), Value(4.0), Value(3.0), ({ const Value t192816 = K_86420; ({ const Value t192817[] = {SHEET4_86428}; invoke(t192816, NM(959), SITE(126533), t192817, uint32_t(1)); }); })}; invoke(t192814, NM(1204), SITE(126534), t192815, uint32_t(5)); }); });
{ double i_86477 = 0.0;
for (; (i_86477 < 4.0); (i_86477 = (i_86477 + 1.0))) {
(void)({ const Value t192819 = K_86420; ({ const Value t192820[] = {({ Value t192821 = add(a2_86476, Value(0.5)); add(t192821, Value((i_86477 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t192822 = K_86420; invoke(t192822, NM(157), SITE(126535), nullptr, uint32_t(0)); }))))), ({ const Value t192823 = K_86420; ({ const Value t192824[] = {CHAIR_86431}; invoke(t192823, NM(959), SITE(126536), t192824, uint32_t(1)); }); })}; invoke(t192819, NM(581), SITE(126537), t192820, uint32_t(3)); }); });
} }
return undefined;
}
// function 111047
Value w14439(const Call& c) { (void)c;   const Value fine_87128 = c.fn->held_()[0];  Value f3_87168 = c[0]; 
return f14426(f3_87168, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87128);
}
// crane 111472
Value w14535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87745 = c[0]; Value h4_87746 = c[1]; Value Q5_87747 = c[2]; Value l_87748 = c[3]; const Value t194959 = c[4]; needObject(t194959); Value z_87749 = get(t194959, NM(138), SITE(127880)); Value H6_87750 = get(t194959, NM(220), SITE(127881)); Value a2_87751 = c[5]; Value b_87752 = c[6]; 
const Value t194960 = k_87745; needObject(t194960); Value L3_87753 = get(t194960, NM(191), SITE(127882)); Value F6_87754 = get(t194960, NM(311), SITE(127883)); Value pt_87755 = get(t194960, NM(3210), SITE(127884)); Value band7_87756 = get(t194960, NM(609), SITE(127885)); Value sc_87757 = get(t194960, NM(1184), SITE(127886)); Value o_87758 = Value(function(w14536, "o", 1, {Q5_87747, z_87749, self}, 2)); Value st4_87759 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at15_87760 = Value(function(w14537, "at15", 3, {pt_87755}, 2)); Value m3_87761 = ({ const Value t194961 = l_87748; ({ const Value t194962[] = {Value(function(w14538, "", 1, {h4_87746}, 2))}; invoke(t194961, NM(53), SITE(127887), t194962, uint32_t(1)); }); });
if (less(lengthOf(m3_87761, SITE(127888)), Value(2.0), 0)) {
return undefined;
}
double e_87762 = (less(H6_87750, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t194963[] = {m3_87761, Value(function(w14539, "", 1, {o_87758, Value(e_87762)}, 2)), Value((num(H6_87750) - e_87762)), Value(function(w14540, "", 1, {o_87758, Value(e_87762)}, 2)), add(H6_87750, Value(e_87762)), st4_87759, get(self, NM(3216), SITE(127889))}; call(band7_87756, undefined, t194963, uint32_t(7)); });
(void)({ const Value t194964[] = {m3_87761, Value(function(w14541, "", 1, {o_87758, Value(e_87762)}, 2)), Value((num(H6_87750) - e_87762)), Value(function(w14542, "", 1, {o_87758, Value(e_87762)}, 2)), add(H6_87750, Value(e_87762)), st4_87759, get(self, NM(3216), SITE(127890))}; call(band7_87756, undefined, t194964, uint32_t(7)); });
(void)({ const Value t194965[] = {m3_87761, Value(function(w14543, "", 1, {o_87758, Value(e_87762)}, 2)), Value((num(H6_87750) - e_87762)), Value(function(w14544, "", 1, {o_87758, Value(e_87762)}, 2)), Value((num(H6_87750) - e_87762)), ({ const Value t194966[] = {st4_87759, Value(0.5)}; call(G.dim10_3746, undefined, t194966, uint32_t(2)); }), get(self, NM(3216), SITE(127891))}; call(band7_87756, undefined, t194965, uint32_t(7)); });
{ double s2_87774 = (std::ceil((num(a2_87751) / 64.0)) * 64.0);
for (; less(Value(s2_87774), b_87752, 0); (void)(s2_87774 = (s2_87774 + 64.0))) {
if ((({ double t194968 = s2_87774; less(Value(t194968), add(get(h4_87746, NM(125), SITE(127892)), Value(26.0)), 1); }) && ({ double t194969 = s2_87774; (t194969 < (num(get(h4_87746, NM(126), SITE(127893))) - 26.0)); }))) {
(void)({ const Value t194970 = sc_87757; ({ const Value t194971[] = {L3_87753, ({ const Value t194972[] = {Value(s2_87774)}; call(F6_87754, undefined, t194972, uint32_t(1)); }), at15_87760, ({ const Value t194973[] = {({ const Value t194974[] = {Value(s2_87774)}; call(F6_87754, undefined, t194974, uint32_t(1)); })}; call(o_87758, undefined, t194973, uint32_t(1)); }), Value((e_87762 * 1.5)), H6_87750, Value((e_87762 * 1.5)), st4_87759, Value((-0.4)), get(self, NM(3216), SITE(127894))}; invoke(t194970, NM(926), SITE(127895), t194971, uint32_t(10)); }); });
}
} }
{ double i_87775 = std::floor((num(a2_87751) / 230.0));
for (; less(Value(((i_87775 + 0.5) * 230.0)), b_87752, 0); (i_87775 = (i_87775 + 1.0))) {
{
double s2_87776 = ({ double t194977 = ((i_87775 + 0.5) * 230.0); (t194977 + (74.0 * std::sin((num(({ const Value t194976[] = {get(Q5_87747, NM(136), SITE(127896)), Value(7670.0), Value(double(i32(num(z_87749)) | i32(0.0))), Value(i_87775)}; call(G.hash_259, undefined, t194976, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_87776), a2_87751, 0) || less(Value(s2_87776), b_87752, 3)) || less(Value(s2_87776), add(get(h4_87746, NM(125), SITE(127897)), Value(30.0)), 0)) || (s2_87776 > (num(get(h4_87746, NM(126), SITE(127898))) - 30.0)))) {
continue;
}
Value p_87777 = ({ const Value t194978[] = {Value(s2_87776)}; call(F6_87754, undefined, t194978, uint32_t(1)); }); double dn_87778 = (num(H6_87750) * (0.35 + (0.3 * num(({ const Value t194979[] = {get(Q5_87747, NM(136), SITE(127899)), Value(7671.0), Value(i_87775)}; call(G.hash_259, undefined, t194979, uint32_t(3)); })))));
(void)({ const Value t194980 = sc_87757; ({ const Value t194981[] = {L3_87753, p_87777, at15_87760, ({ const Value t194982[] = {p_87777}; call(o_87758, undefined, t194982, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_87750) - 1.4)), get(self, NM(3216), SITE(127900))}; invoke(t194980, NM(926), SITE(127901), t194981, uint32_t(10)); }); });
for (Walk t194983(listed({Value((-2.0)), Value(2.0)})); t194983.next();) { Value q2_87779 = t194983.now();
(void)({ const Value t194984 = sc_87757; ({ const Value t194985[] = {L3_87753, p_87777, at15_87760, add(({ const Value t194986[] = {p_87777}; call(o_87758, undefined, t194986, uint32_t(1)); }), q2_87779), Value(0.16), Value(dn_87778), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_87750) - 1.4) - dn_87778)), get(self, NM(3216), SITE(127902))}; invoke(t194984, NM(926), SITE(127903), t194985, uint32_t(10)); }); });
}
(void)({ const Value t194987 = sc_87757; ({ const Value t194988[] = {L3_87753, p_87777, at15_87760, ({ const Value t194989[] = {p_87777}; call(o_87758, undefined, t194989, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t194990 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t194990, Jmod(std::fabs(i_87775), 3.0)); }), Value(((num(H6_87750) - 4.2) - dn_87778)), get(self, NM(3216), SITE(127904))}; invoke(t194987, NM(926), SITE(127905), t194988, uint32_t(10)); }); });
}
} }
return undefined;
}
// at15 111473
Value f14537(Value p_87764, Value o2_87765, Value y_87766, Value pt_87755) { 
return ({ const Value t194993[] = {p_87764, o2_87765, Value((num(y_87766) - num(get(p_87764, NM(220), SITE(127908)))))}; call(pt_87755, undefined, t194993, uint32_t(3)); });
}
Value w14537(const Call& c) { (void)c; const Value pt_87755 = c.fn->held_()[0]; return Value(f14537(c[0], c[1], c[2], pt_87755)); }
// function 111493
Value w14551(const Call& c) { (void)c;   const Value o_87793 = c.fn->held_()[0];  Value f3_87801 = c[0]; 
return add(({ const Value t195030[] = {f3_87801}; call(o_87793, undefined, t195030, uint32_t(1)); }), Value(0.7));
}
// function 112582
Value w14685(const Call& c) { (void)c;     Value a2_88443 = c[0]; Value b_88444 = c[1]; 
return Value((num(a2_88443) - num(b_88444)));
}
// lift6 116791
double f15022(Value X_89914, Value g_89897, Value to_89900) { 
double u_89915 = 0.0;
if (!truthy(get(g_89897, NM(57), SITE(131374)))) {
for (Walk t199180(to_89900); t199180.next();) { Value i_89916 = t199180.now();
(void)(u_89915 = ({ double t199181 = u_89915; Jmax(t199181, (1.0 - ((less(X_89914, add(get(i_89916, NM(78), SITE(131378)), Value(0.1)), 2) ? (num(get(i_89916, NM(78), SITE(131375))) - num(X_89914)) : (less(X_89914, Value((num(get(i_89916, NM(76), SITE(131377))) - 0.1)), 3) ? (num(X_89914) - num(get(i_89916, NM(76), SITE(131376)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_89915);
}
// size2 117120
double f15075(Value q2_90303, Value f3_90290) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_90303) * num(f3_90290))));
}
// function 117477
Value w15113(const Call& c) { (void)c;   const double k_90573 = num(c.fn->held_()[0]);  Value v_90574 = c[0]; 
return Value((num(v_90574) * k_90573));
}
// cut3 119521
Value f15233(Value o_91213, Value q2_91208) { Globals& G = *now_; 
double l_91214 = ({ const double t201914 = ({ double t201913 = ({ Value t201911 = element(o_91213, 0.0); (num(t201911) - num(element(q2_91208, 0.0))); }); Jhypot(t201913, ({ Value t201912 = element(o_91213, 1.0); (num(t201912) - num(element(q2_91208, 1.0))); })); }); truthy(t201914) ? t201914 : 1.0; }); double k_91215 = (Jmin(num(({ const Value t201915 = element(q2_91208, 2.0); truthy(t201915) ? t201915 : Value(0.0); })), (l_91214 / 2.0)) / l_91214);
return glue({({ const Value t201916[] = {({ Value t201918 = element(q2_91208, 0.0); add(t201918, Value((({ Value t201917 = element(o_91213, 0.0); (num(t201917) - num(element(q2_91208, 0.0))); }) * k_91215))); })}; call(G.N4_4000, undefined, t201916, uint32_t(1)); }), TX(1), ({ const Value t201919[] = {({ Value t201921 = element(q2_91208, 1.0); add(t201921, Value((({ Value t201920 = element(o_91213, 1.0); (num(t201920) - num(element(q2_91208, 1.0))); }) * k_91215))); })}; call(G.N4_4000, undefined, t201919, uint32_t(1)); })});
}
// shell2 119555
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91260 = c[0]; 
Value d_91261 = ({ const Value t201999 = G.shells_4007; ({ const Value t202000[] = {s2_91260}; invoke(t201999, NM(196), SITE(134207), t202000, uint32_t(1)); }); });
if (!truthy(d_91261)) {
(void)({ const Value t202001 = G.shells_4007; ({ const Value t202002[] = {s2_91260, (d_91261 = add(add(TX(260), ({ const Value t202011 = ({ const Value t202009 = ({ Arr* t202003 = array(2); spread(t202003, s2_91260); spread(t202003, ({ const Value t202007 = ({ const Value t202006 = ({ const Value t202004 = s2_91260; ({ const Value t202005[] = {Value(0.0), (truthy(element(element(s2_91260, (num(lengthOf(s2_91260, SITE(134208))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t202004, NM(231), SITE(134209), t202005, uint32_t(2)); }); }); invoke(t202006, NM(221), SITE(134210), nullptr, uint32_t(0)); }); ({ const Value t202008[] = {Value(function(w15242, "", 1, {}, 2))}; invoke(t202007, NM(16), SITE(134211), t202008, uint32_t(1)); }); })); Value{t202003}; }); ({ const Value t202010[] = {Value(function(w15243, "", 1, {}, 2))}; invoke(t202009, NM(16), SITE(134212), t202010, uint32_t(1)); }); }); ({ const Value t202012[] = {TX(241)}; invoke(t202011, NM(17), SITE(134213), t202012, uint32_t(1)); }); })), TX(262)))}; invoke(t202001, NM(199), SITE(134214), t202002, uint32_t(2)); }); });
}
return d_91261;
}
// back 119786
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91317 = c[0]; 
(void)({ const Value t202086 = P15_91317; ({ const Value t202087[] = {({ const Value t202088[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx2_4003, undefined, t202088, uint32_t(4)); }), TX(2594)}; invoke(t202086, NM(201), SITE(134248), t202087, uint32_t(2)); }); });
(void)({ const Value t202089[] = {P15_91317, TX(9008), TX(9009)}; call(G.line5_4026, undefined, t202089, uint32_t(3)); });
(void)({ const Value t202090 = P15_91317; ({ const Value t202091[] = {({ const Value t202092[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4003, undefined, t202092, uint32_t(4)); }), TX(2594)}; invoke(t202090, NM(126), SITE(134249), t202091, uint32_t(2)); }); });
(void)({ const Value t202093[] = {P15_91317, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(9010), Value(true), Value(0.8)}; call(G.lam_7176, undefined, t202093, uint32_t(5)); });
(void)({ const Value t202094 = P15_91317; ({ const Value t202095[] = {({ const Value t202096[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx2_4003, undefined, t202096, uint32_t(5)); }), TX(1523)}; invoke(t202094, NM(201), SITE(134250), t202095, uint32_t(2)); }); });
return undefined;
}
// nose 119898
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91330 = c[0]; 
(void)f4907(P15_91330, TX(9023), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202182 = P15_91330; ({ const Value t202183[] = {({ const Value t202184[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov2_4004, undefined, t202184, uint32_t(3)); }), Value(0.5), TX(2616), Value(0.8)}; invoke(t202182, NM(569), SITE(134277), t202183, uint32_t(4)); }); });
(void)({ const Value t202185 = P15_91330; ({ const Value t202186[] = {TX(1946), TX(9024)}; invoke(t202185, NM(286), SITE(134278), t202186, uint32_t(2)); }); });
Value d_91331 = ({ const Value t202187[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_4005, undefined, t202187, uint32_t(7)); });
(void)({ const Value t202188[] = {P15_91330, d_91331, Value(55.0), Value(65.0)}; call(G.hole2_4028, undefined, t202188, uint32_t(4)); });
(void)({ const Value t202189[] = {P15_91330, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_4027, undefined, t202189, uint32_t(6)); });
(void)({ const Value t202190[] = {P15_91330, ({ const Value t202191[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_4005, undefined, t202191, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_4028, undefined, t202190, uint32_t(4)); });
(void)({ const Value t202192 = P15_91330; ({ const Value t202193[] = {({ const Value t202194[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov2_4004, undefined, t202194, uint32_t(4)); }), TX(242)}; invoke(t202192, NM(126), SITE(134279), t202193, uint32_t(2)); }); });
(void)f4919(P15_91330, 66.0, 32.0, 3.5);
return undefined;
}
// function 120046
Value w15274(const Call& c) { (void)c;   const Value P15_91344 = c.fn->held_()[0]; const Value s2_91345 = c.fn->held_()[1];   
return f4920(P15_91344, Value((num(s2_91345) * 34.0)), Value(107.0), 1.0, TX(2594), undefined, undefined, undefined);
}
// nose 121576
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91617 = c[0]; 
(void)({ Value t204063 = ({ const Value t204062[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_4002, undefined, t204062, uint32_t(4)); }); f4907(P15_91617, t204063, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t204064 = P15_91617; ({ const Value t204065[] = {TX(1946), ({ const Value t204066[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx2_4003, undefined, t204066, uint32_t(5)); })}; invoke(t204064, NM(286), SITE(134809), t204065, uint32_t(2)); }); });
(void)({ const Value t204067 = P15_91617; ({ const Value t204068[] = {({ const Value t204069[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx2_4003, undefined, t204069, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t204067, NM(203), SITE(134810), t204068, uint32_t(4)); }); });
(void)({ const Value t204070[] = {P15_91617, ({ const Value t204071[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx2_4003, undefined, t204071, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_4028, undefined, t204070, uint32_t(4)); });
(void)({ const Value t204072[] = {P15_91617, Value(38.0)}; call(G.keip_4074, undefined, t204072, uint32_t(2)); });
return undefined;
}
// back 122860
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91864 = c[0]; 
(void)({ const Value t205257[] = {P15_91864, TX(9209)}; call(G.line5_4026, undefined, t205257, uint32_t(2)); });
(void)({ const Value t205258 = P15_91864; ({ const Value t205259[] = {({ const Value t205260[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_4005, undefined, t205260, uint32_t(5)); }), TX(1517), Value(0.75)}; invoke(t205258, NM(201), SITE(135170), t205259, uint32_t(3)); }); });
(void)({ const Value t205261[] = {P15_91864, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(9022), Value(true), Value(2.4)}; call(G.lam_7176, undefined, t205261, uint32_t(5)); });
(void)({ const Value t205262 = P15_91864; ({ const Value t205263[] = {TX(1522), ({ const Value t205264[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx2_4003, undefined, t205264, uint32_t(5)); })}; invoke(t205262, NM(286), SITE(135171), t205263, uint32_t(2)); }); });
(void)({ const Value t205265 = P15_91864; ({ const Value t205266[] = {({ const Value t205267[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx2_4003, undefined, t205267, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t205265, NM(201), SITE(135172), t205266, uint32_t(3)); }); });
return undefined;
}
// lid 123016
Value w15503(const Call& c) { (void)c;     Value P15_91885 = c[0]; 
(void)({ const Value t205443 = P15_91885; ({ const Value t205444[] = {TX(9220), TX(2645), Value(0.92)}; invoke(t205443, NM(201), SITE(135229), t205444, uint32_t(3)); }); });
(void)({ const Value t205445 = P15_91885; ({ const Value t205446[] = {TX(9221), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205445, NM(201), SITE(135230), t205446, uint32_t(3)); }); });
return undefined;
}
// first 124058
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92105 = c[0]; 
(void)({ const Value t206750[] = {P15_92105, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire3_4120, undefined, t206750, uint32_t(4)); });
Value d_92106 = ({ const Value t206751[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx2_4003, undefined, t206751, uint32_t(5)); });
(void)({ const Value t206752 = P15_92105; ({ const Value t206753[] = {d_92106, TX(2616)}; invoke(t206752, NM(201), SITE(135687), t206753, uint32_t(2)); }); });
(void)({ const Value t206754 = P15_92105; ({ const Value t206755[] = {d_92106, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206754, NM(265), SITE(135688), t206755, uint32_t(4)); }); });
(void)({ const Value t206756 = P15_92105; ({ const Value t206757[] = {d_92106, Value(0.6), TX(242), Value(0.7)}; invoke(t206756, NM(203), SITE(135689), t206757, uint32_t(4)); }); });
(void)({ const Value t206758 = P15_92105; ({ const Value t206759[] = {({ const Value t206760[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx2_4003, undefined, t206760, uint32_t(4)); }), TX(2632)}; invoke(t206758, NM(126), SITE(135690), t206759, uint32_t(2)); }); });
(void)({ const Value t206761 = P15_92105; ({ const Value t206762[] = {({ const Value t206763[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov2_4004, undefined, t206763, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t206761, NM(126), SITE(135691), t206762, uint32_t(3)); }); });
return undefined;
}
// function 124506
Value w15619(const Call& c) { (void)c;   const Value P15_92183 = c.fn->held_()[0];   
return f4945(P15_92183, 124.0, 138.0, 112.0);
}
// bonnet 124719
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92251 = c[0]; 
Value d_92252 = ({ const Value t207586[] = {TX(9411)}; call(G.s_4134, undefined, t207586, uint32_t(1)); });
(void)({ const Value t207587 = P15_92251; ({ const Value t207588[] = {d_92252}; invoke(t207587, NM(201), SITE(135948), t207588, uint32_t(1)); }); });
(void)({ const Value t207589 = P15_92251; ({ const Value t207590[] = {d_92252, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1517), Value(0.6)}), listed({Value(0.6), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t207589, NM(265), SITE(135949), t207590, uint32_t(4)); }); });
(void)({ const Value t207591 = P15_92251; ({ const Value t207592[] = {({ const Value t207593[] = {TX(9412)}; call(G.s_4134, undefined, t207593, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207591, NM(203), SITE(135950), t207592, uint32_t(4)); }); });
(void)({ const Value t207594 = P15_92251; ({ const Value t207595[] = {({ const Value t207596[] = {TX(9413)}; call(G.s_4134, undefined, t207596, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207594, NM(203), SITE(135951), t207595, uint32_t(4)); }); });
return undefined;
}
// dash 124888
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92286 = c[0]; 
(void)({ const Value t207934 = P15_92286; ({ const Value t207935[] = {({ const Value t207936[] = {TX(9494)}; call(G.s_4134, undefined, t207936, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t207934, NM(201), SITE(136065), t207935, uint32_t(2)); }); });
(void)({ const Value t207937 = P15_92286; ({ const Value t207938[] = {({ const Value t207939[] = {TX(9495)}; call(G.s_4134, undefined, t207939, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t207937, NM(265), SITE(136066), t207938, uint32_t(4)); }); });
(void)({ const Value t207940 = P15_92286; ({ const Value t207941[] = {({ const Value t207942[] = {TX(9496)}; call(G.s_4134, undefined, t207942, uint32_t(1)); }), TX(2632)}; invoke(t207940, NM(201), SITE(136067), t207941, uint32_t(2)); }); });
(void)({ const Value t207943 = P15_92286; ({ const Value t207944[] = {({ const Value t207945[] = {TX(9496)}; call(G.s_4134, undefined, t207945, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207943, NM(265), SITE(136068), t207944, uint32_t(4)); }); });
(void)({ const Value t207946 = P15_92286; ({ const Value t207947[] = {({ const Value t207948[] = {TX(9497)}; call(G.s_4134, undefined, t207948, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t207946, NM(203), SITE(136069), t207947, uint32_t(4)); }); });
(void)({ const Value t207949 = P15_92286; ({ const Value t207950[] = {({ const Value t207951[] = {TX(9498)}; call(G.s_4134, undefined, t207951, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t207949, NM(203), SITE(136070), t207950, uint32_t(4)); }); });
(void)({ const Value t207952 = P15_92286; ({ const Value t207953[] = {({ const Value t207954[] = {TX(9499)}; call(G.s_4134, undefined, t207954, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t207952, NM(201), SITE(136071), t207953, uint32_t(2)); }); });
(void)({ const Value t207955 = P15_92286; ({ const Value t207956[] = {({ const Value t207957[] = {TX(9500)}; call(G.s_4134, undefined, t207957, uint32_t(1)); }), TX(242)}; invoke(t207955, NM(201), SITE(136072), t207956, uint32_t(2)); }); });
{ double y_92288 = (-23.4);
for (; (y_92288 > (-36.0)); (void)(y_92288 = (y_92288 - 2.1))) {
(void)({ const Value t207959 = P15_92286; ({ const Value t207960[] = {glue({TX(9501), Value(y_92288), TX(241), Value((45.0 + (((-23.0) - y_92288) * 0.24))), TX(1), Value((y_92288 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t207959, NM(203), SITE(136073), t207960, uint32_t(4)); }); });
} }
(void)({ const Value t207961 = P15_92286; ({ const Value t207962[] = {({ const Value t207963[] = {TX(9502)}; call(G.s_4134, undefined, t207963, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t207961, NM(201), SITE(136074), t207962, uint32_t(2)); }); });
(void)({ const Value t207964 = P15_92286; ({ const Value t207965[] = {({ const Value t207966[] = {TX(9503)}; call(G.s_4134, undefined, t207966, uint32_t(1)); }), TX(242)}; invoke(t207964, NM(201), SITE(136075), t207965, uint32_t(2)); }); });
{ double q2_92289 = 0.0;
for (; (q2_92289 < 4.0); (q2_92289 = (q2_92289 + 1.0))) {
(void)({ const Value t207968 = P15_92286; ({ const Value t207969[] = {glue({TX(260), Value((69.8 - (q2_92289 * 0.7))), TX(1), Value(((-40.0) - (q2_92289 * 1.9))), TX(241), Value((76.0 - (q2_92289 * 1.5))), TX(1), Value(((-40.4) - (q2_92289 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t207968, NM(203), SITE(136076), t207969, uint32_t(4)); }); });
} }
(void)({ const Value t207970 = P15_92286; ({ const Value t207971[] = {({ const Value t207972[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4137, undefined, t207972, uint32_t(3)); }), TX(242)}; invoke(t207970, NM(201), SITE(136077), t207971, uint32_t(2)); }); });
(void)({ const Value t207973 = P15_92286; ({ const Value t207974[] = {({ const Value t207975[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4137, undefined, t207975, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.8)}; invoke(t207973, NM(203), SITE(136078), t207974, uint32_t(4)); }); });
(void)({ const Value t207976 = P15_92286; ({ const Value t207977[] = {({ const Value t207978[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring4_4137, undefined, t207978, uint32_t(3)); }), TX(242)}; invoke(t207976, NM(201), SITE(136079), t207977, uint32_t(2)); }); });
Value H6_92287 = ({ const Value t207979[] = {TX(9504)}; call(G.m_4135, undefined, t207979, uint32_t(1)); });
(void)({ const Value t207980 = P15_92286; ({ const Value t207981[] = {H6_92287, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t207980, NM(201), SITE(136080), t207981, uint32_t(2)); }); });
(void)({ const Value t207982 = P15_92286; ({ const Value t207983[] = {({ const Value t207984[] = {TX(9505)}; call(G.s_4134, undefined, t207984, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t207982, NM(203), SITE(136081), t207983, uint32_t(4)); }); });
(void)({ const Value t207985 = P15_92286; ({ const Value t207986[] = {({ const Value t207987[] = {TX(9506)}; call(G.s_4134, undefined, t207987, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t207985, NM(569), SITE(136082), t207986, uint32_t(4)); }); });
(void)({ const Value t207988 = P15_92286; ({ const Value t207989[] = {({ const Value t207990[] = {TX(9507)}; call(G.s_4134, undefined, t207990, uint32_t(1)); }), TX(242)}; invoke(t207988, NM(126), SITE(136083), t207989, uint32_t(2)); }); });
(void)({ const Value t207991 = P15_92286; ({ const Value t207992[] = {({ const Value t207993[] = {TX(9508)}; call(G.s_4134, undefined, t207993, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t207991, NM(126), SITE(136084), t207992, uint32_t(2)); }); });
(void)({ const Value t207994 = P15_92286; ({ const Value t207995[] = {({ const Value t207996[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring4_4137, undefined, t207996, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t207994, NM(201), SITE(136085), t207995, uint32_t(2)); }); });
(void)({ const Value t207997 = P15_92286; ({ const Value t207998[] = {({ const Value t207999[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring4_4137, undefined, t207999, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t207997, NM(203), SITE(136086), t207998, uint32_t(4)); }); });
(void)({ const Value t208000 = P15_92286; ({ const Value t208001[] = {({ const Value t208002[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring4_4137, undefined, t208002, uint32_t(3)); }), TX(242)}; invoke(t208000, NM(201), SITE(136087), t208001, uint32_t(2)); }); });
(void)({ const Value t208003 = P15_92286; ({ const Value t208004[] = {({ const Value t208005[] = {TX(9509)}; call(G.s_4134, undefined, t208005, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208003, NM(201), SITE(136088), t208004, uint32_t(2)); }); });
(void)({ const Value t208006 = P15_92286; ({ const Value t208007[] = {({ const Value t208008[] = {TX(9510)}; call(G.s_4134, undefined, t208008, uint32_t(1)); }), TX(242)}; invoke(t208006, NM(201), SITE(136089), t208007, uint32_t(2)); }); });
{ double y_92290 = (-27.0);
for (; (y_92290 > (-36.6)); (void)(y_92290 = (y_92290 - 2.1))) {
(void)({ const Value t208010 = P15_92286; ({ const Value t208011[] = {glue({TX(9511), Value(y_92290), TX(9512), Value((y_92290 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208010, NM(203), SITE(136090), t208011, uint32_t(4)); }); });
} }
(void)({ const Value t208012 = P15_92286; ({ const Value t208013[] = {({ const Value t208014[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4138, undefined, t208014, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208012, NM(201), SITE(136091), t208013, uint32_t(2)); }); });
(void)({ const Value t208015 = P15_92286; ({ const Value t208016[] = {({ const Value t208017[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4138, undefined, t208017, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208015, NM(203), SITE(136092), t208016, uint32_t(4)); }); });
for (Walk t208018(listed({Value((-42.6)), Value((-33.6))})); t208018.next();) { Value x_92291 = t208018.now();
{
(void)({ const Value t208019 = P15_92286; ({ const Value t208020[] = {({ const Value t208021[] = {x_92291, Value((-47.0)), Value(3.0)}; call(G.ring4_4137, undefined, t208021, uint32_t(3)); }), TX(242)}; invoke(t208019, NM(201), SITE(136093), t208020, uint32_t(2)); }); });
(void)({ const Value t208022 = P15_92286; ({ const Value t208023[] = {({ const Value t208024[] = {x_92291, Value((-47.0)), Value(3.0)}; call(G.ring4_4137, undefined, t208024, uint32_t(3)); }), Value(0.45), TX(2632), Value(0.7)}; invoke(t208022, NM(203), SITE(136094), t208023, uint32_t(4)); }); });
}
}
(void)({ const Value t208025 = P15_92286; ({ const Value t208026[] = {({ const Value t208027[] = {TX(9513)}; call(G.s_4134, undefined, t208027, uint32_t(1)); }), TX(242)}; invoke(t208025, NM(201), SITE(136095), t208026, uint32_t(2)); }); });
(void)({ const Value t208028 = P15_92286; ({ const Value t208029[] = {({ const Value t208030[] = {TX(9514)}; call(G.s_4134, undefined, t208030, uint32_t(1)); }), TX(242)}; invoke(t208028, NM(201), SITE(136096), t208029, uint32_t(2)); }); });
(void)({ const Value t208031 = P15_92286; ({ const Value t208032[] = {({ const Value t208033[] = {TX(9515)}; call(G.s_4134, undefined, t208033, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208031, NM(201), SITE(136097), t208032, uint32_t(2)); }); });
return undefined;
}
// bonnet 125239
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92350 = c[0]; 
Value d_92351 = ({ const Value t208690[] = {TX(9668)}; call(G.s_4134, undefined, t208690, uint32_t(1)); });
(void)({ const Value t208691 = P15_92350; ({ const Value t208692[] = {d_92351}; invoke(t208691, NM(201), SITE(136325), t208692, uint32_t(1)); }); });
(void)({ const Value t208693 = P15_92350; ({ const Value t208694[] = {d_92351, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t208693, NM(265), SITE(136326), t208694, uint32_t(4)); }); });
return undefined;
}
// front 126044
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92560 = c[0]; 
(void)({ const Value t210398 = P15_92560; ({ const Value t210399[] = {({ const Value t210400[] = {TX(9990)}; call(G.m_4135, undefined, t210400, uint32_t(1)); }), TX(263)}; invoke(t210398, NM(201), SITE(136918), t210399, uint32_t(2)); }); });
(void)({ const Value t210401 = P15_92560; ({ const Value t210402[] = {({ const Value t210403[] = {TX(9990)}; call(G.m_4135, undefined, t210403, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t210401, NM(265), SITE(136919), t210402, uint32_t(4)); }); });
(void)({ const Value t210404 = P15_92560; ({ const Value t210405[] = {TX(9991), Value(0.4), TX(242), Value(0.5)}; invoke(t210404, NM(203), SITE(136920), t210405, uint32_t(4)); }); });
(void)({ const Value t210406 = P15_92560; ({ const Value t210407[] = {({ const Value t210408[] = {TX(9992)}; call(G.s_4134, undefined, t210408, uint32_t(1)); })}; invoke(t210406, NM(126), SITE(136921), t210407, uint32_t(1)); }); });
(void)({ const Value t210409 = P15_92560; ({ const Value t210410[] = {({ const Value t210411[] = {TX(9992)}; call(G.s_4134, undefined, t210411, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t210409, NM(569), SITE(136922), t210410, uint32_t(4)); }); });
(void)({ const Value t210412 = P15_92560; ({ const Value t210413[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210412, NM(582), SITE(136923), t210413, uint32_t(3)); }); });
Value B13_92561 = ({ const Value t210414[] = {G.S52_4147, TX(9970)}; call(G.hull4_4136, undefined, t210414, uint32_t(2)); });
(void)({ const Value t210415 = P15_92560; ({ const Value t210416[] = {({ const Value t210417[] = {TX(9993)}; call(G.m_4135, undefined, t210417, uint32_t(1)); }), TX(242)}; invoke(t210415, NM(201), SITE(136924), t210416, uint32_t(2)); }); });
(void)({ const Value t210418 = P15_92560; ({ const Value t210419[] = {B13_92561}; invoke(t210418, NM(201), SITE(136925), t210419, uint32_t(1)); }); });
(void)({ const Value t210420[] = {P15_92560, B13_92561, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round11_4139, undefined, t210420, uint32_t(6)); });
(void)({ const Value t210421 = P15_92560; ({ const Value t210422[] = {({ const Value t210423[] = {TX(9994)}; call(G.s_4134, undefined, t210423, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t210421, NM(1869), SITE(136926), t210422, uint32_t(4)); }); });
(void)({ const Value t210424 = P15_92560; ({ const Value t210425[] = {({ const Value t210426[] = {TX(9995)}; call(G.s_4134, undefined, t210426, uint32_t(1)); })}; invoke(t210424, NM(126), SITE(136927), t210425, uint32_t(1)); }); });
(void)({ const Value t210427 = P15_92560; ({ const Value t210428[] = {({ const Value t210429[] = {TX(9995)}; call(G.s_4134, undefined, t210429, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t210427, NM(569), SITE(136928), t210428, uint32_t(4)); }); });
(void)({ const Value t210430 = P15_92560; ({ const Value t210431[] = {({ const Value t210432[] = {TX(9996)}; call(G.s_4134, undefined, t210432, uint32_t(1)); }), TX(1517)}; invoke(t210430, NM(126), SITE(136929), t210431, uint32_t(2)); }); });
Value I2_92562 = ({ const Value t210433[] = {TX(9997)}; call(G.s_4134, undefined, t210433, uint32_t(1)); });
(void)({ const Value t210434 = P15_92560; ({ const Value t210435[] = {I2_92562, TX(242)}; invoke(t210434, NM(126), SITE(136930), t210435, uint32_t(2)); }); });
(void)({ const Value t210436 = P15_92560; ({ const Value t210437[] = {I2_92562, Value(0.8), TX(1517), Value(0.9)}; invoke(t210436, NM(569), SITE(136931), t210437, uint32_t(4)); }); });
(void)({ const Value t210438 = P15_92560; ({ const Value t210439[] = {I2_92562, Value(0.35), TX(2589), Value(0.7)}; invoke(t210438, NM(569), SITE(136932), t210439, uint32_t(4)); }); });
Value W9_92563 = ({ const Value t210440[] = {TX(9998)}; call(G.s_4134, undefined, t210440, uint32_t(1)); });
(void)({ const Value t210441 = P15_92560; ({ const Value t210442[] = {W9_92563, TX(263)}; invoke(t210441, NM(126), SITE(136933), t210442, uint32_t(2)); }); });
(void)({ const Value t210443 = P15_92560; ({ const Value t210444[] = {W9_92563, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.6), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.03)})})}; invoke(t210443, NM(1869), SITE(136934), t210444, uint32_t(4)); }); });
(void)({ const Value t210445 = P15_92560; ({ const Value t210446[] = {W9_92563, Value(0.35), TX(242), Value(0.6)}; invoke(t210445, NM(569), SITE(136935), t210446, uint32_t(4)); }); });
(void)({ const Value t210447 = P15_92560; ({ const Value t210448[] = {({ const Value t210449[] = {TX(9999)}; call(G.s_4134, undefined, t210449, uint32_t(1)); })}; invoke(t210447, NM(126), SITE(136936), t210448, uint32_t(1)); }); });
Value A3_92564 = ({ const Value t210450[] = {TX(10000)}; call(G.m_4135, undefined, t210450, uint32_t(1)); });
(void)({ const Value t210451 = P15_92560; ({ const Value t210452[] = {A3_92564, TX(242)}; invoke(t210451, NM(201), SITE(136937), t210452, uint32_t(2)); }); });
(void)({ const Value t210453 = P15_92560; ({ const Value t210454[] = {A3_92564, Value(0.8), TX(1456), Value(0.6)}; invoke(t210453, NM(203), SITE(136938), t210454, uint32_t(4)); }); });
(void)({ const Value t210455 = P15_92560; ({ const Value t210456[] = {A3_92564, Value(0.35), TX(2589), Value(0.8)}; invoke(t210455, NM(203), SITE(136939), t210456, uint32_t(4)); }); });
(void)({ const Value t210457 = P15_92560; ({ const Value t210458[] = {({ const Value t210459[] = {TX(10001)}; call(G.s_4134, undefined, t210459, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t210457, NM(1869), SITE(136940), t210458, uint32_t(4)); }); });
Value H6_92565 = ({ const Value t210460[] = {TX(10002)}; call(G.m_4135, undefined, t210460, uint32_t(1)); });
(void)({ const Value t210461 = P15_92560; ({ const Value t210462[] = {({ const Value t210463[] = {TX(10003)}; call(G.m_4135, undefined, t210463, uint32_t(1)); }), TX(242)}; invoke(t210461, NM(201), SITE(136941), t210462, uint32_t(2)); }); });
(void)({ const Value t210464 = P15_92560; ({ const Value t210465[] = {H6_92565, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210464, NM(201), SITE(136942), t210465, uint32_t(2)); }); });
(void)({ const Value t210466 = P15_92560; ({ const Value t210467[] = {H6_92565, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t210466, NM(265), SITE(136943), t210467, uint32_t(4)); }); });
Value V4_92566 = ({ const Value t210468[] = {TX(10004)}; call(G.m_4135, undefined, t210468, uint32_t(1)); });
(void)({ const Value t210469 = P15_92560; ({ const Value t210470[] = {V4_92566, TX(242)}; invoke(t210469, NM(201), SITE(136944), t210470, uint32_t(2)); }); });
(void)({ const Value t210471 = P15_92560; ({ const Value t210472[] = {V4_92566, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t210471, NM(265), SITE(136945), t210472, uint32_t(4)); }); });
(void)({ const Value t210473 = P15_92560; ({ const Value t210474[] = {H6_92565, Value(0.4), TX(242), Value(0.7)}; invoke(t210473, NM(203), SITE(136946), t210474, uint32_t(4)); }); });
(void)({ const Value t210475 = P15_92560; ({ const Value t210476[] = {({ const Value t210477[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4138, undefined, t210477, uint32_t(5)); })}; invoke(t210475, NM(126), SITE(136947), t210476, uint32_t(1)); }); });
(void)({ const Value t210478 = P15_92560; ({ const Value t210479[] = {({ const Value t210480[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4138, undefined, t210480, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t210478, NM(1869), SITE(136948), t210479, uint32_t(4)); }); });
(void)({ const Value t210481 = P15_92560; ({ const Value t210482[] = {({ const Value t210483[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4138, undefined, t210483, uint32_t(5)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t210481, NM(569), SITE(136949), t210482, uint32_t(4)); }); });
(void)({ const Value t210484 = P15_92560; ({ const Value t210485[] = {TX(10005), Value(1.0), TX(1517), Value(1.0)}; invoke(t210484, NM(569), SITE(136950), t210485, uint32_t(4)); }); });
for (Walk t210486(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t210486.next();) { const Value t210487 = listOf(t210486.now()); Value a2_92571 = element(t210487, 0.0); Value b_92572 = element(t210487, 1.0); Value c2_92573 = element(t210487, 2.0); Value d_92574 = element(t210487, 3.0); Value w_92575 = element(t210487, 4.0);
{
(void)({ const Value t210488 = P15_92560; ({ const Value t210489[] = {glue({TX(260), a2_92571, TX(1), b_92572, TX(241), c2_92573, TX(1), d_92574}), w_92575, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210488, NM(569), SITE(136951), t210489, uint32_t(4)); }); });
(void)({ const Value t210490 = P15_92560; ({ const Value t210491[] = {glue({TX(260), a2_92571, TX(1), add(b_92572, Value((num(w_92575) * 0.25))), TX(241), c2_92573, TX(1), add(d_92574, Value((num(w_92575) * 0.25)))}), Value((num(w_92575) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210490, NM(569), SITE(136952), t210491, uint32_t(4)); }); });
}
}
(void)({ const Value t210492 = P15_92560; ({ const Value t210493[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t210492, NM(582), SITE(136953), t210493, uint32_t(3)); }); });
(void)({ const Value t210494 = P15_92560; ({ const Value t210495[] = {({ const Value t210496[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4138, undefined, t210496, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210494, NM(1869), SITE(136954), t210495, uint32_t(4)); }); });
(void)({ const Value t210497 = P15_92560; ({ const Value t210498[] = {({ const Value t210499[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4138, undefined, t210499, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t210497, NM(569), SITE(136955), t210498, uint32_t(4)); }); });
Value N8_92567 = ({ const Value t210500[] = {TX(10006)}; call(G.m_4135, undefined, t210500, uint32_t(1)); });
(void)({ const Value t210501 = P15_92560; ({ const Value t210502[] = {N8_92567}; invoke(t210501, NM(201), SITE(136956), t210502, uint32_t(1)); }); });
(void)({ const Value t210503 = P15_92560; ({ const Value t210504[] = {N8_92567, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.3), TX(1517), Value(0.1)}), listed({Value(0.65), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t210503, NM(265), SITE(136957), t210504, uint32_t(4)); }); });
(void)({ const Value t210505 = P15_92560; ({ const Value t210506[] = {N8_92567, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.22), TX(1857), Value(0.05)}), listed({Value(0.5), TX(1456), Value(0.2)}), listed({Value(0.78), TX(1857), Value(0.05)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t210505, NM(1868), SITE(136958), t210506, uint32_t(4)); }); });
(void)({ const Value t210507 = P15_92560; ({ const Value t210508[] = {N8_92567, Value(0.4), TX(2589), Value(0.7)}; invoke(t210507, NM(203), SITE(136959), t210508, uint32_t(4)); }); });
(void)({ const Value t210509 = P15_92560; ({ const Value t210510[] = {({ const Value t210512 = ({ const Value t210511[] = {TX(10007)}; call(G.m_4135, undefined, t210511, uint32_t(1)); }); ({ const Value t210513[] = {TX(262), TX(2)}; invoke(t210512, NM(1570), SITE(136960), t210513, uint32_t(2)); }); }), Value(0.3), TX(1456), Value(0.3)}; invoke(t210509, NM(203), SITE(136961), t210510, uint32_t(4)); }); });
(void)({ const Value t210514 = P15_92560; ({ const Value t210515[] = {TX(10008), Value(0.5), TX(242), Value(0.9)}; invoke(t210514, NM(203), SITE(136962), t210515, uint32_t(4)); }); });
(void)({ const Value t210516 = P15_92560; ({ const Value t210517[] = {TX(10009), Value(0.4), TX(242), Value(0.8)}; invoke(t210516, NM(569), SITE(136963), t210517, uint32_t(4)); }); });
(void)({ const Value t210518 = P15_92560; ({ const Value t210519[] = {({ const Value t210520[] = {TX(10010)}; call(G.s_4134, undefined, t210520, uint32_t(1)); }), TX(1517)}; invoke(t210518, NM(126), SITE(136964), t210519, uint32_t(2)); }); });
(void)({ const Value t210521 = P15_92560; ({ const Value t210522[] = {({ const Value t210523[] = {TX(10011)}; call(G.s_4134, undefined, t210523, uint32_t(1)); })}; invoke(t210521, NM(126), SITE(136965), t210522, uint32_t(1)); }); });
Value X_92568 = ({ const Value t210524[] = {TX(10012)}; call(G.m_4135, undefined, t210524, uint32_t(1)); });
Value Y_92569 = ({ const Value t210525[] = {TX(10013)}; call(G.s_4134, undefined, t210525, uint32_t(1)); });
(void)({ const Value t210526 = P15_92560; ({ const Value t210527[] = {Y_92569, TX(263)}; invoke(t210526, NM(126), SITE(136966), t210527, uint32_t(2)); }); });
(void)({ const Value t210528 = P15_92560; ({ const Value t210529[] = {Y_92569, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.03)})})}; invoke(t210528, NM(1869), SITE(136967), t210529, uint32_t(4)); }); });
(void)({ const Value t210530 = P15_92560; ({ const Value t210531[] = {Y_92569, Value(0.35), TX(242), Value(0.6)}; invoke(t210530, NM(569), SITE(136968), t210531, uint32_t(4)); }); });
(void)({ const Value t210532 = P15_92560; ({ const Value t210533[] = {({ const Value t210534[] = {TX(10014)}; call(G.s_4134, undefined, t210534, uint32_t(1)); }), Value(0.4), TX(242), Value(0.65)}; invoke(t210532, NM(569), SITE(136969), t210533, uint32_t(4)); }); });
(void)({ const Value t210535 = P15_92560; ({ const Value t210536[] = {X_92568, TX(263)}; invoke(t210535, NM(201), SITE(136970), t210536, uint32_t(2)); }); });
(void)({ const Value t210537 = P15_92560; ({ const Value t210538[] = {X_92568, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t210537, NM(265), SITE(136971), t210538, uint32_t(4)); }); });
(void)({ const Value t210539 = P15_92560; ({ const Value t210540[] = {X_92568, Value(0.35), TX(242), Value(0.6)}; invoke(t210539, NM(203), SITE(136972), t210540, uint32_t(4)); }); });
(void)({ const Value t210541 = P15_92560; ({ const Value t210542[] = {({ const Value t210543[] = {TX(10015)}; call(G.s_4134, undefined, t210543, uint32_t(1)); }), Value(0.8), TX(1544), Value(1.0)}; invoke(t210541, NM(203), SITE(136973), t210542, uint32_t(4)); }); });
Value Z6_92570 = ({ const Value t210544[] = {TX(10016)}; call(G.s_4134, undefined, t210544, uint32_t(1)); });
(void)({ const Value t210545 = P15_92560; ({ const Value t210546[] = {Z6_92570}; invoke(t210545, NM(126), SITE(136974), t210546, uint32_t(1)); }); });
(void)({ const Value t210547 = P15_92560; ({ const Value t210548[] = {Z6_92570, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t210547, NM(1869), SITE(136975), t210548, uint32_t(4)); }); });
(void)({ const Value t210549 = P15_92560; ({ const Value t210550[] = {Z6_92570, Value(0.35), TX(2589), Value(0.7)}; invoke(t210549, NM(569), SITE(136976), t210550, uint32_t(4)); }); });
return undefined;
}
// R 126736
Value w15700(const Call& c) { (void)c;     Value n3_92746 = c[0]; 
return Value((Jround((num(n3_92746) * 100.0)) / 100.0));
}
// spoke2 126810
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92847 = c[0]; const Value t211872 = listOf(c[1]); const Value t211873 = listOf(element(t211872, 0.0)); Value a2_92848 = element(t211873, 0.0); Value b_92849 = element(t211873, 1.0); const Value t211874 = listOf(element(t211872, 1.0)); Value c2_92850 = element(t211874, 0.0); Value d_92851 = element(t211874, 1.0); Value w_92852 = c[2]; Value v_92853 = c[3]; Value col_92854 = c[4]; 
double l_92855 = ({ double t211875 = (num(c2_92850) - num(a2_92848)); Jhypot(t211875, (num(d_92851) - num(b_92849))); }); double x_92856 = (((-(num(d_92851) - num(b_92849))) / l_92855) / 2.0); double y_92857 = (((num(c2_92850) - num(a2_92848)) / l_92855) / 2.0); Value q2_92858 = glue({TX(260), ({ const Value t211876[] = {add(a2_92848, Value((x_92856 * num(w_92852))))}; call(G.R_4155, undefined, t211876, uint32_t(1)); }), TX(1), ({ const Value t211877[] = {add(b_92849, Value((y_92857 * num(w_92852))))}; call(G.R_4155, undefined, t211877, uint32_t(1)); }), TX(241), ({ const Value t211878[] = {add(c2_92850, Value((x_92856 * num(v_92853))))}; call(G.R_4155, undefined, t211878, uint32_t(1)); }), TX(1), ({ const Value t211879[] = {add(d_92851, Value((y_92857 * num(v_92853))))}; call(G.R_4155, undefined, t211879, uint32_t(1)); }), TX(241), ({ const Value t211880[] = {Value((num(c2_92850) - (x_92856 * num(v_92853))))}; call(G.R_4155, undefined, t211880, uint32_t(1)); }), TX(1), ({ const Value t211881[] = {Value((num(d_92851) - (y_92857 * num(v_92853))))}; call(G.R_4155, undefined, t211881, uint32_t(1)); }), TX(241), ({ const Value t211882[] = {Value((num(a2_92848) - (x_92856 * num(w_92852))))}; call(G.R_4155, undefined, t211882, uint32_t(1)); }), TX(1), ({ const Value t211883[] = {Value((num(b_92849) - (y_92857 * num(w_92852))))}; call(G.R_4155, undefined, t211883, uint32_t(1)); }), TX(262)});
(void)({ const Value t211884 = P15_92847; ({ const Value t211885[] = {q2_92858, col_92854}; invoke(t211884, NM(201), SITE(137422), t211885, uint32_t(2)); }); });
(void)({ const Value t211886 = P15_92847; ({ const Value t211887[] = {q2_92858, Value(0.3), TX(242), Value(0.5)}; invoke(t211886, NM(203), SITE(137423), t211887, uint32_t(4)); }); });
return undefined;
}
// stalks 126821
Value w15727(const Call& c) { (void)c;     Value P15_92868 = c[0]; Value y_92869 = c[1]; Value t211906 = c[2]; if (t211906.undef()) t211906 = Value(24.0); Value l_92870 = t211906; Value t211907 = c[3]; if (t211907.undef()) t211907 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_92871 = t211907; 
(void)({ const Value t211908 = P15_92868; ({ const Value t211909[] = {glue({TX(10237), y_92869, TX(241), Value((-num(l_92870))), TX(1), add(y_92869, Value(2.6))}), Value(1.7), col_92871, Value(1.0)}; invoke(t211908, NM(203), SITE(137428), t211909, uint32_t(4)); }); });
(void)({ const Value t211910 = P15_92868; ({ const Value t211911[] = {glue({TX(10238), y_92869, TX(241), l_92870, TX(1), add(y_92869, Value(2.6))}), Value(1.7), col_92871, Value(1.0)}; invoke(t211910, NM(203), SITE(137429), t211911, uint32_t(4)); }); });
return undefined;
}
// tread 126889
Value w15737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92917 = c[0]; Value r_92918 = c[1]; Value w_92919 = c[2]; Value k_92920 = c[3]; 
Value d_92921 = ({ const Value t212009[] = {Value(((-num(w_92919)) / 2.0)), Value(0.0), w_92919, Value((2.0 * num(r_92918))), Value((num(w_92919) * 0.46))}; call(G.box6_4164, undefined, t212009, uint32_t(5)); });
(void)({ const Value t212010 = P15_92917; ({ const Value t212011[] = {d_92921, TX(2634)}; invoke(t212010, NM(201), SITE(137481), t212011, uint32_t(2)); }); });
(void)({ const Value t212012 = P15_92917; ({ const Value t212013[] = {d_92921, Value(((-num(w_92919)) / 2.0)), Value((num(w_92919) / 2.0)), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.25), TX(242), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.07)}), listed({Value(0.75), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.75)})})}; invoke(t212012, NM(1868), SITE(137482), t212013, uint32_t(4)); }); });
if (truthy(k_92920)) {
{ double y_92922 = 2.4; double n3_92923 = 0.0;
for (; ({ double t212015 = y_92922; (t212015 < ((2.0 * num(r_92918)) - 2.0)); }); (void)(y_92922 = (y_92922 + 4.4)), (n3_92923 = (n3_92923 + 1.0))) {
{
double o_92924 = Jmod(n3_92923, 2.0);
(void)({ const Value t212016 = P15_92917; ({ const Value t212017[] = {({ const Value t212018[] = {Value((truthy(o_92924) ? (num(w_92919) * 0.02) : (num(w_92919) * 0.16))), ({ const Value t212019[] = {Value(y_92922)}; call(G.R_4155, undefined, t212019, uint32_t(1)); }), Value((num(w_92919) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_4164, undefined, t212018, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t212016, NM(126), SITE(137483), t212017, uint32_t(2)); }); });
(void)({ const Value t212020 = P15_92917; ({ const Value t212021[] = {({ const Value t212022[] = {Value((num(w_92919) * 0.4)), ({ const Value t212023[] = {Value((y_92922 + 1.0))}; call(G.R_4155, undefined, t212023, uint32_t(1)); }), Value((num(w_92919) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_4164, undefined, t212022, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212020, NM(126), SITE(137484), t212021, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t212024 = P15_92917; ({ const Value t212025[] = {glue({TX(260), ({ const Value t212026[] = {Value((num(w_92919) * 0.2))}; call(G.R_4155, undefined, t212026, uint32_t(1)); }), TX(1), ({ const Value t212027[] = {Value((num(w_92919) * 0.3))}; call(G.R_4155, undefined, t212027, uint32_t(1)); }), TX(9764), ({ const Value t212028[] = {Value(({ double t212029 = (2.0 * num(r_92918)); (t212029 - (num(w_92919) * 0.3)); }))}; call(G.R_4155, undefined, t212028, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.8)}; invoke(t212024, NM(569), SITE(137485), t212025, uint32_t(4)); }); });
{ double y_92925 = 5.0;
for (; ({ double t212031 = y_92925; (t212031 < ((2.0 * num(r_92918)) - 5.0)); }); (void)(y_92925 = (y_92925 + 7.0))) {
(void)({ const Value t212032 = P15_92917; ({ const Value t212033[] = {glue({TX(260), ({ const Value t212034[] = {Value((num(w_92919) * 0.24))}; call(G.R_4155, undefined, t212034, uint32_t(1)); }), TX(1), Value(y_92925), TX(241), ({ const Value t212035[] = {Value((num(w_92919) * 0.4))}; call(G.R_4155, undefined, t212035, uint32_t(1)); }), TX(1), Value((y_92925 + 3.4))}), Value(0.5), TX(242), Value(0.7)}; invoke(t212032, NM(569), SITE(137486), t212033, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 127883
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93094 = c[0]; 
(void)({ const Value t214131 = P15_93094; ({ const Value t214132[] = {({ const Value t214133[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_4164, undefined, t214133, uint32_t(4)); }), TX(242)}; invoke(t214131, NM(201), SITE(138181), t214132, uint32_t(2)); }); });
(void)({ const Value t214134 = P15_93094; ({ const Value t214135[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t214134, NM(582), SITE(138182), t214135, uint32_t(3)); }); });
(void)({ const Value t214136 = P15_93094; ({ const Value t214137[] = {({ const Value t214138[] = {TX(10680)}; call(G.half2_4159, undefined, t214138, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2594)})})}; invoke(t214136, NM(265), SITE(138183), t214137, uint32_t(4)); }); });
(void)({ const Value t214139[] = {P15_93094, ({ const Value t214140[] = {G.E59f_4199}; call(G.half2_4159, undefined, t214140, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4166, undefined, t214139, uint32_t(6)); });
(void)({ const Value t214141[] = {P15_93094, ({ const Value t214142[] = {TX(10681)}; call(G.half2_4159, undefined, t214142, uint32_t(1)); }), ({ const Value t214143[] = {TX(10682)}; call(G.half2_4159, undefined, t214143, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_4168, undefined, t214141, uint32_t(5)); });
(void)({ const Value t214144 = P15_93094; ({ const Value t214145[] = {({ const Value t214146[] = {TX(10683)}; call(G.shut_4161, undefined, t214146, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t214144, NM(126), SITE(138184), t214145, uint32_t(3)); }); });
(void)({ const Value t214147 = P15_93094; ({ const Value t214148[] = {({ const Value t214149[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_4164, undefined, t214149, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t214147, NM(201), SITE(138185), t214148, uint32_t(3)); }); });
(void)({ const Value t214150 = P15_93094; ({ const Value t214151[] = {({ const Value t214152[] = {TX(10684)}; call(G.run4_4162, undefined, t214152, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214150, NM(203), SITE(138186), t214151, uint32_t(4)); }); });
(void)({ const Value t214153 = P15_93094; ({ const Value t214154[] = {({ const Value t214155[] = {TX(10685)}; call(G.run4_4162, undefined, t214155, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214153, NM(203), SITE(138187), t214154, uint32_t(4)); }); });
(void)({ const Value t214156 = P15_93094; ({ const Value t214157[] = {({ const Value t214158[] = {TX(10686)}; call(G.half2_4159, undefined, t214158, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1456), Value(0.4)}), listed({Value(0.45), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t214156, NM(265), SITE(138188), t214157, uint32_t(4)); }); });
(void)({ const Value t214159 = P15_93094; ({ const Value t214160[] = {({ const Value t214161[] = {TX(10687)}; call(G.run4_4162, undefined, t214161, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.75)}; invoke(t214159, NM(569), SITE(138189), t214160, uint32_t(4)); }); });
(void)({ const Value t214162 = P15_93094; ({ const Value t214163[] = {({ const Value t214164[] = {TX(10688)}; call(G.run4_4162, undefined, t214164, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.4)}; invoke(t214162, NM(569), SITE(138190), t214163, uint32_t(4)); }); });
(void)({ const Value t214165 = P15_93094; ({ const Value t214166[] = {({ const Value t214167[] = {TX(10689)}; call(G.shut_4161, undefined, t214167, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t214165, NM(1869), SITE(138191), t214166, uint32_t(4)); }); });
(void)({ const Value t214168 = P15_93094; ({ const Value t214169[] = {({ const Value t214170[] = {TX(10690)}; call(G.arch2_4160, undefined, t214170, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t214168, NM(203), SITE(138192), t214169, uint32_t(4)); }); });
(void)({ const Value t214171 = P15_93094; ({ const Value t214172[] = {({ const Value t214173[] = {TX(10691)}; call(G.half2_4159, undefined, t214173, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t214171, NM(201), SITE(138193), t214172, uint32_t(3)); }); });
Value o_93095 = TX(10692);
(void)({ const Value t214174 = P15_93094; ({ const Value t214175[] = {({ const Value t214176[] = {o_93095}; call(G.shut_4161, undefined, t214176, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t214174, NM(126), SITE(138194), t214175, uint32_t(3)); }); });
(void)({ const Value t214177 = P15_93094; ({ const Value t214178[] = {TX(9002), ({ const Value t214179[] = {TX(10693)}; call(G.shut_4161, undefined, t214179, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t214177, NM(286), SITE(138195), t214178, uint32_t(3)); }); });
(void)({ const Value t214180 = P15_93094; ({ const Value t214181[] = {TX(212), ({ const Value t214182[] = {TX(10694)}; call(G.shut_4161, undefined, t214182, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t214180, NM(286), SITE(138196), t214181, uint32_t(3)); }); });
(void)({ const Value t214183 = P15_93094; ({ const Value t214184[] = {({ const Value t214185[] = {TX(10694)}; call(G.shut_4161, undefined, t214185, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t214183, NM(1869), SITE(138197), t214184, uint32_t(4)); }); });
(void)({ const Value t214186 = P15_93094; ({ const Value t214187[] = {TX(1946), ({ const Value t214188[] = {TX(10695)}; call(G.shut_4161, undefined, t214188, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t214186, NM(286), SITE(138198), t214187, uint32_t(3)); }); });
for (Walk t214189(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t214189.next();) { Value x_93096 = t214189.now();
(void)({ const Value t214190 = P15_93094; ({ const Value t214191[] = {glue({TX(260), x_93096, TX(10696)}), Value(0.25), TX(2594), Value(0.4)}; invoke(t214190, NM(569), SITE(138199), t214191, uint32_t(4)); }); });
}
(void)({ const Value t214192 = P15_93094; ({ const Value t214193[] = {({ const Value t214194[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov3_4163, undefined, t214194, uint32_t(3)); }), Value(0.35), TX(2594), Value(0.3)}; invoke(t214192, NM(569), SITE(138200), t214193, uint32_t(4)); }); });
for (Walk t214195(listed({Value(36.0), Value(39.6)})); t214195.next();) { Value x_93097 = t214195.now();
(void)({ const Value t214196 = P15_93094; ({ const Value t214197[] = {glue({TX(260), x_93097, TX(10697), Value((less(x_93097, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2594), Value(0.4)}; invoke(t214196, NM(569), SITE(138201), t214197, uint32_t(4)); }); });
}
(void)({ const Value t214198 = P15_93094; ({ const Value t214199[] = {({ const Value t214200[] = {TX(10698)}; call(G.half2_4159, undefined, t214200, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.6), TX(1456), Value(0.02)}), listed({Value(0.86), TX(1456), Value(0.42)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t214198, NM(265), SITE(138202), t214199, uint32_t(4)); }); });
(void)({ const Value t214201 = P15_93094; ({ const Value t214202[] = {({ const Value t214203[] = {TX(10699)}; call(G.arch2_4160, undefined, t214203, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.8)}; invoke(t214201, NM(203), SITE(138203), t214202, uint32_t(4)); }); });
for (Walk t214204(listed({Value(53.6), Value(50.4), Value(47.0)})); t214204.next();) { Value y_93098 = t214204.now();
(void)({ const Value t214205 = P15_93094; ({ const Value t214206[] = {({ const Value t214207[] = {glue({TX(9609), y_93098, TX(10700), y_93098, TX(10675), Value((num(y_93098) - 1.0))})}; call(G.arch2_4160, undefined, t214207, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t214205, NM(203), SITE(138204), t214206, uint32_t(4)); }); });
}
(void)({ const Value t214208 = P15_93094; ({ const Value t214209[] = {({ const Value t214210[] = {TX(10701)}; call(G.half2_4159, undefined, t214210, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2594)}), listed({Value(0.5), TX(242)}), listed({Value(1.0), TX(242)})})}; invoke(t214208, NM(265), SITE(138205), t214209, uint32_t(4)); }); });
(void)({ const Value t214211 = P15_93094; ({ const Value t214212[] = {({ const Value t214213[] = {TX(10701)}; call(G.half2_4159, undefined, t214213, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t214211, NM(203), SITE(138206), t214212, uint32_t(4)); }); });
(void)({ const Value t214214 = P15_93094; ({ const Value t214215[] = {TX(10702), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t214214, NM(203), SITE(138207), t214215, uint32_t(4)); }); });
(void)({ const Value t214216 = P15_93094; ({ const Value t214217[] = {({ const Value t214218[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4163, undefined, t214218, uint32_t(3)); }), TX(1517)}; invoke(t214216, NM(126), SITE(138208), t214217, uint32_t(2)); }); });
(void)({ const Value t214219 = P15_93094; ({ const Value t214220[] = {({ const Value t214221[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4163, undefined, t214221, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1857), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.9)})})}; invoke(t214219, NM(1869), SITE(138209), t214220, uint32_t(4)); }); });
(void)({ const Value t214222 = P15_93094; ({ const Value t214223[] = {({ const Value t214224[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov3_4163, undefined, t214224, uint32_t(3)); }), TX(242)}; invoke(t214222, NM(126), SITE(138210), t214223, uint32_t(2)); }); });
(void)({ const Value t214225 = P15_93094; ({ const Value t214226[] = {({ const Value t214227[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4163, undefined, t214227, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t214225, NM(126), SITE(138211), t214226, uint32_t(2)); }); });
(void)({ const Value t214228 = P15_93094; ({ const Value t214229[] = {({ const Value t214230[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4163, undefined, t214230, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t214228, NM(1869), SITE(138212), t214229, uint32_t(4)); }); });
(void)({ const Value t214231 = P15_93094; ({ const Value t214232[] = {TX(10703), Value(0.25), TX(2594), Value(0.5)}; invoke(t214231, NM(569), SITE(138213), t214232, uint32_t(4)); }); });
(void)({ const Value t214233 = P15_93094; ({ const Value t214234[] = {({ const Value t214235[] = {TX(10704)}; call(G.shut_4161, undefined, t214235, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(242)})})}; invoke(t214233, NM(1869), SITE(138214), t214234, uint32_t(4)); }); });
(void)({ const Value t214236 = P15_93094; ({ const Value t214237[] = {({ const Value t214238[] = {TX(10704)}; call(G.shut_4161, undefined, t214238, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t214236, NM(569), SITE(138215), t214237, uint32_t(4)); }); });
(void)({ const Value t214239 = P15_93094; ({ const Value t214240[] = {({ const Value t214241[] = {TX(10705)}; call(G.half2_4159, undefined, t214241, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t214239, NM(265), SITE(138216), t214240, uint32_t(4)); }); });
(void)({ const Value t214242 = P15_93094; ({ const Value t214243[] = {({ const Value t214244[] = {TX(10706)}; call(G.arch2_4160, undefined, t214244, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t214242, NM(203), SITE(138217), t214243, uint32_t(4)); }); });
(void)({ const Value t214245 = P15_93094; ({ const Value t214246[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t214245, NM(614), SITE(138218), t214246, uint32_t(4)); }); });
(void)({ const Value t214247 = P15_93094; ({ const Value t214248[] = {({ const Value t214249[] = {TX(10707)}; call(G.run4_4162, undefined, t214249, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t214247, NM(569), SITE(138219), t214248, uint32_t(4)); }); });
return undefined;
}
// draw 128651
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93221 = c[0]; 
(void)({ const Value t215731 = P15_93221; ({ const Value t215732[] = {TX(10963), Value(1.0), TX(1523), Value(1.0)}; invoke(t215731, NM(569), SITE(138710), t215732, uint32_t(4)); }); });
(void)({ const Value t215733 = P15_93221; ({ const Value t215734[] = {({ const Value t215735[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4163, undefined, t215735, uint32_t(4)); }), TX(1523)}; invoke(t215733, NM(126), SITE(138711), t215734, uint32_t(2)); }); });
(void)({ const Value t215736 = P15_93221; ({ const Value t215737[] = {({ const Value t215738[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov3_4163, undefined, t215738, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t215736, NM(596), SITE(138712), t215737, uint32_t(4)); }); });
(void)({ const Value t215739 = P15_93221; ({ const Value t215740[] = {({ const Value t215741[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4163, undefined, t215741, uint32_t(4)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215739, NM(569), SITE(138713), t215740, uint32_t(4)); }); });
(void)({ const Value t215742[] = {P15_93221, ({ const Value t215743[] = {TX(10964)}; call(G.run4_4162, undefined, t215743, uint32_t(1)); }), Value(2.8), TX(1523), Value(0.7)}; call(G.tube6_4185, undefined, t215742, uint32_t(5)); });
(void)({ const Value t215744[] = {P15_93221, ({ const Value t215745[] = {TX(10965)}; call(G.run4_4162, undefined, t215745, uint32_t(1)); }), Value(1.1), TX(1523), Value(0.5)}; call(G.tube6_4185, undefined, t215744, uint32_t(5)); });
(void)({ const Value t215746 = P15_93221; ({ const Value t215747[] = {({ const Value t215748[] = {TX(10966)}; call(G.shut_4161, undefined, t215748, uint32_t(1)); }), TX(1523)}; invoke(t215746, NM(126), SITE(138714), t215747, uint32_t(2)); }); });
(void)({ const Value t215749 = P15_93221; ({ const Value t215750[] = {({ const Value t215751[] = {TX(10966)}; call(G.shut_4161, undefined, t215751, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215749, NM(569), SITE(138715), t215750, uint32_t(4)); }); });
(void)({ const Value t215752[] = {P15_93221, TX(10967), Value(5.4), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t215752, uint32_t(5)); });
(void)({ const Value t215753[] = {P15_93221, TX(10968), Value(5.6), TX(1523), Value(0.5)}; call(G.tube6_4185, undefined, t215753, uint32_t(5)); });
return undefined;
}
// front 128870
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93257 = c[0]; 
(void)({ const Value t216132[] = {P15_93257, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_4177, undefined, t216132, uint32_t(2)); });
(void)({ const Value t216133[] = {P15_93257, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216133, uint32_t(3)); });
(void)({ const Value t216134 = P15_93257; ({ const Value t216135[] = {({ const Value t216136[] = {TX(11042)}; call(G.half2_4159, undefined, t216136, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216134, NM(201), SITE(138842), t216135, uint32_t(2)); }); });
(void)({ const Value t216137 = P15_93257; ({ const Value t216138[] = {TX(11043), Value(2.0), TX(2615), Value(1.0)}; invoke(t216137, NM(569), SITE(138843), t216138, uint32_t(4)); }); });
Value e_93258 = ({ const Value t216139[] = {TX(11044)}; call(G.shut_4161, undefined, t216139, uint32_t(1)); });
(void)({ const Value t216140 = P15_93257; ({ const Value t216141[] = {e_93258, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t216140, NM(201), SITE(138844), t216141, uint32_t(2)); }); });
(void)({ const Value t216142 = P15_93257; ({ const Value t216143[] = {e_93258, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216142, NM(265), SITE(138845), t216143, uint32_t(4)); }); });
(void)({ const Value t216144 = P15_93257; ({ const Value t216145[] = {TX(11045), Value(2.6), TX(1544), Value(1.0)}; invoke(t216144, NM(569), SITE(138846), t216145, uint32_t(4)); }); });
(void)({ const Value t216146[] = {P15_93257, ({ const Value t216147[] = {TX(11046)}; call(G.half2_4159, undefined, t216147, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4178, undefined, t216146, uint32_t(4)); });
Value t_93259 = ({ const Value t216148[] = {TX(11047)}; call(G.half2_4159, undefined, t216148, uint32_t(1)); });
(void)({ const Value t216149 = P15_93257; ({ const Value t216150[] = {t_93259}; invoke(t216149, NM(201), SITE(138847), t216150, uint32_t(1)); }); });
(void)({ const Value t216151 = P15_93257; ({ const Value t216152[] = {t_93259, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.5), TX(1857), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t216151, NM(265), SITE(138848), t216152, uint32_t(4)); }); });
(void)({ const Value t216153 = P15_93257; ({ const Value t216154[] = {t_93259, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.2), TX(1857), Value(0.0)}), listed({Value(0.8), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t216153, NM(1868), SITE(138849), t216154, uint32_t(4)); }); });
(void)({ const Value t216155 = P15_93257; ({ const Value t216156[] = {t_93259, Value(0.4), TX(2589), Value(0.7)}; invoke(t216155, NM(203), SITE(138850), t216156, uint32_t(4)); }); });
(void)({ const Value t216157 = P15_93257; ({ const Value t216158[] = {({ const Value t216159[] = {TX(11048)}; call(G.shut_4161, undefined, t216159, uint32_t(1)); }), TX(242)}; invoke(t216157, NM(126), SITE(138851), t216158, uint32_t(2)); }); });
for (Walk t216160(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t216160.next();) { Value y_93262 = t216160.now();
(void)({ const Value t216161 = P15_93257; ({ const Value t216162[] = {glue({TX(9154), y_93262, TX(11049)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t216161, NM(569), SITE(138852), t216162, uint32_t(4)); }); });
}
(void)({ const Value t216163[] = {P15_93257, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_4177, undefined, t216163, uint32_t(2)); });
(void)({ const Value t216164[] = {P15_93257, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat3_4180, undefined, t216164, uint32_t(4)); });
(void)({ const Value t216165[] = {P15_93257, ({ const Value t216166[] = {TX(11050)}; call(G.run4_4162, undefined, t216166, uint32_t(1)); }), Value(2.1), TX(2615)}; call(G.tube6_4185, undefined, t216165, uint32_t(4)); });
(void)({ const Value t216167 = P15_93257; ({ const Value t216168[] = {TX(11051), Value(1.4), TX(2615), Value(1.0)}; invoke(t216167, NM(203), SITE(138853), t216168, uint32_t(4)); }); });
(void)({ const Value t216169 = P15_93257; ({ const Value t216170[] = {({ const Value t216171[] = {TX(11031)}; call(G.run4_4162, undefined, t216171, uint32_t(1)); }), Value(0.9), TX(2615), Value(1.0)}; invoke(t216169, NM(569), SITE(138854), t216170, uint32_t(4)); }); });
(void)({ const Value t216172[] = {P15_93257, TX(11030), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216172, uint32_t(5)); });
(void)({ const Value t216173[] = {P15_93257, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216173, uint32_t(3)); });
for (Walk t216174(listed({listed({TX(11052), Value(3.6), TX(2615)}), listed({TX(11053), Value(4.4), TX(2632)}), listed({TX(11054), Value(6.0), ({ const Value t216176[] = {P15_93257}; call(G.second2_4186, undefined, t216176, uint32_t(1)); })})})); t216174.next();) { const Value t216175 = listOf(t216174.now()); Value d_93263 = element(t216175, 0.0); Value w_93264 = element(t216175, 1.0); Value q2_93265 = element(t216175, 2.0);
{
(void)({ const Value t216177 = P15_93257; ({ const Value t216178[] = {d_93263, add(w_93264, Value(0.5)), TX(242), Value(0.7)}; invoke(t216177, NM(569), SITE(138855), t216178, uint32_t(4)); }); });
(void)({ const Value t216179 = P15_93257; ({ const Value t216180[] = {d_93263, w_93264, q2_93265, Value(1.0)}; invoke(t216179, NM(569), SITE(138856), t216180, uint32_t(4)); }); });
(void)({ const Value t216181 = P15_93257; ({ const Value t216182[] = {d_93263, Value((num(w_93264) * 0.25)), TX(263), Value(0.25)}; invoke(t216181, NM(569), SITE(138857), t216182, uint32_t(4)); }); });
}
}
{ double y_93266 = 56.0;
for (; (y_93266 < 88.0); (void)(y_93266 = (y_93266 + 2.4))) {
(void)({ const Value t216184 = P15_93257; ({ const Value t216185[] = {glue({TX(11055), ({ const Value t216186[] = {Value(y_93266)}; call(G.R_4155, undefined, t216186, uint32_t(1)); }), TX(11056)}), Value(0.5), TX(242), Value(0.5)}; invoke(t216184, NM(569), SITE(138858), t216185, uint32_t(4)); }); });
} }
(void)({ const Value t216187 = P15_93257; ({ const Value t216188[] = {({ const Value t216189[] = {TX(11057)}; call(G.shut_4161, undefined, t216189, uint32_t(1)); }), ({ const Value t216190[] = {P15_93257}; call(G.second2_4186, undefined, t216190, uint32_t(1)); })}; invoke(t216187, NM(126), SITE(138859), t216188, uint32_t(2)); }); });
(void)({ const Value t216191[] = {P15_93257, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4184, undefined, t216191, uint32_t(4)); });
(void)({ const Value t216192 = P15_93257; ({ const Value t216193[] = {({ const Value t216194[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_4164, undefined, t216194, uint32_t(5)); }), TX(2615)}; invoke(t216192, NM(201), SITE(138860), t216193, uint32_t(2)); }); });
(void)({ const Value t216195 = P15_93257; ({ const Value t216196[] = {({ const Value t216197[] = {TX(11058)}; call(G.shut_4161, undefined, t216197, uint32_t(1)); }), TX(2594)}; invoke(t216195, NM(201), SITE(138861), t216196, uint32_t(2)); }); });
(void)({ const Value t216198 = P15_93257; ({ const Value t216199[] = {({ const Value t216200[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov3_4163, undefined, t216200, uint32_t(3)); }), TX(2615)}; invoke(t216198, NM(126), SITE(138862), t216199, uint32_t(2)); }); });
Value g_93260 = ({ const Value t216201[] = {TX(11059)}; call(G.half2_4159, undefined, t216201, uint32_t(1)); });
(void)({ const Value t216202 = P15_93257; ({ const Value t216203[] = {g_93260}; invoke(t216202, NM(201), SITE(138863), t216203, uint32_t(1)); }); });
(void)({ const Value t216204 = P15_93257; ({ const Value t216205[] = {g_93260, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.22), TX(1857), Value(0.5)}), listed({Value(0.28), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t216204, NM(265), SITE(138864), t216205, uint32_t(4)); }); });
(void)({ const Value t216206 = P15_93257; ({ const Value t216207[] = {g_93260, Value(0.4), TX(2589), Value(0.75)}; invoke(t216206, NM(203), SITE(138865), t216207, uint32_t(4)); }); });
Value m3_93261 = ({ const Value t216208[] = {TX(11060)}; call(G.half2_4159, undefined, t216208, uint32_t(1)); });
(void)({ const Value t216209 = P15_93257; ({ const Value t216210[] = {m3_93261}; invoke(t216209, NM(201), SITE(138866), t216210, uint32_t(1)); }); });
(void)({ const Value t216211 = P15_93257; ({ const Value t216212[] = {m3_93261, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.45), TX(1857), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t216211, NM(265), SITE(138867), t216212, uint32_t(4)); }); });
(void)({ const Value t216213 = P15_93257; ({ const Value t216214[] = {m3_93261, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.25), TX(1857), Value(0.0)}), listed({Value(0.75), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t216213, NM(1868), SITE(138868), t216214, uint32_t(4)); }); });
(void)({ const Value t216215 = P15_93257; ({ const Value t216216[] = {m3_93261, Value(0.45), TX(2589), Value(0.75)}; invoke(t216215, NM(203), SITE(138869), t216216, uint32_t(4)); }); });
(void)({ const Value t216217 = P15_93257; ({ const Value t216218[] = {({ const Value t216219[] = {TX(11061)}; call(G.half2_4159, undefined, t216219, uint32_t(1)); }), TX(242)}; invoke(t216217, NM(201), SITE(138870), t216218, uint32_t(2)); }); });
(void)({ const Value t216220 = P15_93257; ({ const Value t216221[] = {TX(212), ({ const Value t216222[] = {TX(11062)}; call(G.shut_4161, undefined, t216222, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t216220, NM(286), SITE(138871), t216221, uint32_t(3)); }); });
(void)({ const Value t216223 = P15_93257; ({ const Value t216224[] = {({ const Value t216225[] = {TX(11063)}; call(G.half2_4159, undefined, t216225, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t216223, NM(265), SITE(138872), t216224, uint32_t(4)); }); });
for (Walk t216226(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t216226.next();) { Value x_93267 = t216226.now();
(void)({ const Value t216227 = P15_93257; ({ const Value t216228[] = {glue({TX(260), x_93267, TX(11064)}), Value(0.25), TX(2594), Value(0.4)}; invoke(t216227, NM(203), SITE(138873), t216228, uint32_t(4)); }); });
}
return undefined;
}
// rocker 132521
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94188 = c[0]; Value x_94189 = c[1]; Value y_94190 = c[2]; Value t222313 = c[3]; if (t222313.undef()) t222313 = Value(2.6); Value w_94191 = t222313; Value t222314 = c[4]; if (t222314.undef()) t222314 = Value(4.2); Value h4_94192 = t222314; Value t222315 = c[5]; if (t222315.undef()) t222315 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face5_94193 = t222315; 
(void)({ const Value t222316 = P15_94188; ({ const Value t222317[] = {({ const Value t222318[] = {x_94189, y_94190, w_94191, h4_94192, Value(0.3)}; call(G.box7_4213, undefined, t222318, uint32_t(5)); }), TX(242)}; invoke(t222316, NM(201), SITE(141257), t222317, uint32_t(2)); }); });
(void)({ const Value t222319 = P15_94188; ({ const Value t222320[] = {({ const Value t222321[] = {x_94189, y_94190, w_94191, h4_94192, Value(0.3)}; call(G.box7_4213, undefined, t222321, uint32_t(5)); }), Value(0.3), TX(2632), Value(0.85)}; invoke(t222319, NM(203), SITE(141258), t222320, uint32_t(4)); }); });
(void)({ const Value t222322 = P15_94188; ({ const Value t222323[] = {({ const Value t222324[] = {x_94189, y_94190, Value((num(w_94191) - 0.9)), Value((num(h4_94192) - 1.0)), Value(0.2)}; call(G.box7_4213, undefined, t222324, uint32_t(5)); }), Value((num(y_94190) - (num(h4_94192) / 2.0))), add(y_94190, Value((num(h4_94192) / 2.0))), listed({listed({Value(0.0), face5_94193, Value(0.5)}), listed({Value(0.5), face5_94193}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t222322, NM(265), SITE(141259), t222323, uint32_t(4)); }); });
return undefined;
}
// draw 133190
Value w15996(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94395 = c[0]; 
(void)({ const Value t223485 = P15_94395; ({ const Value t223486[] = {({ const Value t223487[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4212, undefined, t223487, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t223485, NM(203), SITE(141711), t223486, uint32_t(4)); }); });
(void)({ const Value t223488 = P15_94395; ({ const Value t223489[] = {({ const Value t223490[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4212, undefined, t223490, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t223488, NM(203), SITE(141712), t223489, uint32_t(4)); }); });
(void)({ const Value t223491 = P15_94395; ({ const Value t223492[] = {({ const Value t223493[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4212, undefined, t223493, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t223491, NM(203), SITE(141713), t223492, uint32_t(4)); }); });
(void)({ const Value t223494 = P15_94395; ({ const Value t223495[] = {({ const Value t223496[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4212, undefined, t223496, uint32_t(3)); }), Value(0.2), TX(2589), Value(0.6)}; invoke(t223494, NM(203), SITE(141714), t223495, uint32_t(4)); }); });
{ double i_94396 = 0.0;
for (; (i_94396 < 48.0); (i_94396 = (i_94396 + 1.0))) {
{
double a2_94397 = (i_94396 * 0.131); double r_94398 = (18.9 + (Jmod(i_94396, 3.0) * 0.4));
(void)({ const Value t223498 = P15_94395; ({ const Value t223499[] = {glue({TX(260), ({ const Value t223500 = Value((r_94398 * std::cos(a2_94397))); ({ const Value t223501[] = {Value(2.0)}; invoke(t223500, NM(194), SITE(141715), t223501, uint32_t(1)); }); }), TX(1), ({ const Value t223502 = Value((r_94398 * std::sin(a2_94397))); ({ const Value t223503[] = {Value(2.0)}; invoke(t223502, NM(194), SITE(141716), t223503, uint32_t(1)); }); }), TX(241), ({ const Value t223504 = Value((r_94398 * std::cos((a2_94397 + 0.1)))); ({ const Value t223505[] = {Value(2.0)}; invoke(t223504, NM(194), SITE(141717), t223505, uint32_t(1)); }); }), TX(1), ({ const Value t223506 = Value((r_94398 * std::sin((a2_94397 + 0.1)))); ({ const Value t223507[] = {Value(2.0)}; invoke(t223506, NM(194), SITE(141718), t223507, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t223498, NM(203), SITE(141719), t223499, uint32_t(4)); }); });
}
} }
for (Walk t223508(listed({Value(3.0), Value(177.0), Value(270.0)})); t223508.next();) { Value a2_94399 = t223508.now();
{
double c2_94400 = std::cos(((num(a2_94399) * M_PI) / 180.0)); double s2_94401 = std::sin(((num(a2_94399) * M_PI) / 180.0)); Value S37_94403 = glue({TX(260), f15997(Value(4.0), 3.4, c2_94400, s2_94401), TX(241), f15997(Value(12.0), 2.0, c2_94400, s2_94401), TX(241), f15997(Value(16.4), 1.7, c2_94400, s2_94401), TX(241), f15997(Value(18.3), 3.0, c2_94400, s2_94401), TX(241), f15997(Value(18.3), (-3.0), c2_94400, s2_94401), TX(241), f15997(Value(16.4), (-1.7), c2_94400, s2_94401), TX(241), f15997(Value(12.0), (-2.0), c2_94400, s2_94401), TX(241), f15997(Value(4.0), (-3.4), c2_94400, s2_94401), TX(262)});
(void)({ const Value t223509 = P15_94395; ({ const Value t223510[] = {S37_94403, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t223509, NM(201), SITE(141720), t223510, uint32_t(2)); }); });
(void)({ const Value t223511 = P15_94395; ({ const Value t223512[] = {S37_94403, Value(0.3), TX(2589), Value(0.6)}; invoke(t223511, NM(203), SITE(141721), t223512, uint32_t(4)); }); });
(void)({ const Value t223513 = P15_94395; ({ const Value t223514[] = {glue({TX(260), f15997(Value(6.0), 2.7, c2_94400, s2_94401), TX(241), f15997(Value(12.0), 1.65, c2_94400, s2_94401), TX(241), f15997(Value(16.4), 1.35, c2_94400, s2_94401)}), Value(0.3), TX(263), Value(0.8)}; invoke(t223513, NM(203), SITE(141722), t223514, uint32_t(4)); }); });
for (Walk t223515(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t223515.next();) { const Value t223516 = listOf(t223515.now()); Value r_94406 = element(t223516, 0.0); Value q2_94407 = element(t223516, 1.0);
{
const Value t223521 = listOf(({ const Value t223519 = ({ const Value t223517 = f15997(r_94406, 0.0, c2_94400, s2_94401); ({ const Value t223518[] = {TX(1)}; invoke(t223517, NM(20), SITE(141723), t223518, uint32_t(1)); }); }); ({ const Value t223520[] = {global(NM(1085), SITE(141724))}; invoke(t223519, NM(16), SITE(141725), t223520, uint32_t(1)); }); })); Value x_94408 = element(t223521, 0.0); Value y_94409 = element(t223521, 1.0);
(void)({ const Value t223522 = P15_94395; ({ const Value t223523[] = {({ const Value t223524[] = {x_94408, y_94409, q2_94407}; call(G.ell_4212, undefined, t223524, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t223522, NM(201), SITE(141726), t223523, uint32_t(2)); }); });
(void)({ const Value t223525 = P15_94395; ({ const Value t223526[] = {({ const Value t223527[] = {x_94408, y_94409, q2_94407}; call(G.ell_4212, undefined, t223527, uint32_t(3)); }), Value(0.2), TX(2589), Value(0.8)}; invoke(t223525, NM(203), SITE(141727), t223526, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t223528 = P15_94395; ({ const Value t223529[] = {({ const Value t223530[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4212, undefined, t223530, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t223528, NM(201), SITE(141728), t223529, uint32_t(2)); }); });
(void)({ const Value t223531 = P15_94395; ({ const Value t223532[] = {({ const Value t223533[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4212, undefined, t223533, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t223531, NM(265), SITE(141729), t223532, uint32_t(4)); }); });
(void)({ const Value t223534 = P15_94395; ({ const Value t223535[] = {({ const Value t223536[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4212, undefined, t223536, uint32_t(3)); }), Value(0.3), TX(242), Value(0.9)}; invoke(t223534, NM(203), SITE(141730), t223535, uint32_t(4)); }); });
(void)({ const Value t223537 = P15_94395; ({ const Value t223538[] = {({ const Value t223539[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4212, undefined, t223539, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t223537, NM(201), SITE(141731), t223538, uint32_t(2)); }); });
(void)({ const Value t223540 = P15_94395; ({ const Value t223541[] = {({ const Value t223542[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4212, undefined, t223542, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t223540, NM(201), SITE(141732), t223541, uint32_t(2)); }); });
{ double i_94410 = (-2.0);
for (; (i_94410 < 2.0); (i_94410 = (i_94410 + 1.0))) {
{ double k_94411 = (-2.0);
for (; (k_94411 < 2.0); (k_94411 = (k_94411 + 1.0))) {
if (truthy(Jmod(({ double t223545 = i_94410; (t223545 + k_94411); }), 2.0))) {
(void)({ const Value t223546 = P15_94395; ({ const Value t223547[] = {glue({TX(260), Value(i_94410), TX(1), Value(k_94411), TX(12540)}), TX(263), Value(0.9)}; invoke(t223546, NM(201), SITE(141733), t223547, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t223548 = P15_94395; ({ const Value t223549[] = {({ const Value t223550[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4212, undefined, t223550, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t223548, NM(203), SITE(141734), t223549, uint32_t(4)); }); });
return undefined;
}
// dash 134624
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94742 = c[0]; 
(void)({ const Value t226092 = P15_94742; ({ const Value t226093[] = {({ const Value t226094[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_4164, undefined, t226094, uint32_t(5)); }), TX(242)}; invoke(t226092, NM(201), SITE(142692), t226093, uint32_t(2)); }); });
(void)({ const Value t226095 = P15_94742; ({ const Value t226096[] = {({ const Value t226097[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_4164, undefined, t226097, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226095, NM(265), SITE(142693), t226096, uint32_t(4)); }); });
(void)({ const Value t226098 = P15_94742; ({ const Value t226099[] = {({ const Value t226100[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_4164, undefined, t226100, uint32_t(4)); }), TX(242)}; invoke(t226098, NM(201), SITE(142694), t226099, uint32_t(2)); }); });
Value d_94743 = ({ const Value t226101[] = {TX(13047)}; call(G.shut_4161, undefined, t226101, uint32_t(1)); });
(void)({ const Value t226102 = P15_94742; ({ const Value t226103[] = {d_94743, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t226102, NM(201), SITE(142695), t226103, uint32_t(2)); }); });
(void)({ const Value t226104 = P15_94742; ({ const Value t226105[] = {d_94743, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t226104, NM(265), SITE(142696), t226105, uint32_t(4)); }); });
(void)({ const Value t226106 = P15_94742; ({ const Value t226107[] = {({ const Value t226108[] = {TX(13048)}; call(G.shut_4161, undefined, t226108, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t226106, NM(265), SITE(142697), t226107, uint32_t(4)); }); });
(void)({ const Value t226109 = P15_94742; ({ const Value t226110[] = {({ const Value t226111[] = {TX(13049)}; call(G.run4_4162, undefined, t226111, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t226109, NM(203), SITE(142698), t226110, uint32_t(4)); }); });
(void)({ const Value t226112 = P15_94742; ({ const Value t226113[] = {({ const Value t226114[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_4164, undefined, t226114, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t226112, NM(201), SITE(142699), t226113, uint32_t(3)); }); });
(void)({ const Value t226115[] = {P15_94742, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4172, undefined, t226115, uint32_t(7)); });
(void)({ const Value t226116[] = {P15_94742, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4172, undefined, t226116, uint32_t(7)); });
(void)({ const Value t226117 = P15_94742; ({ const Value t226118[] = {({ const Value t226119[] = {TX(13050)}; call(G.shut_4161, undefined, t226119, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226117, NM(201), SITE(142700), t226118, uint32_t(2)); }); });
(void)({ const Value t226120 = P15_94742; ({ const Value t226121[] = {({ const Value t226122[] = {TX(13051)}; call(G.shut_4161, undefined, t226122, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t226120, NM(201), SITE(142701), t226121, uint32_t(2)); }); });
(void)({ const Value t226123 = P15_94742; ({ const Value t226124[] = {({ const Value t226125[] = {TX(13052)}; call(G.run4_4162, undefined, t226125, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t226123, NM(203), SITE(142702), t226124, uint32_t(4)); }); });
for (Walk t226126(listed({Value((-33.4)), Value(33.4)})); t226126.next();) { Value x_94744 = t226126.now();
{
Value q2_94745 = ({ const Value t226127[] = {Value((num(x_94744) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_4164, undefined, t226127, uint32_t(5)); });
(void)({ const Value t226128 = P15_94742; ({ const Value t226129[] = {q2_94745, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t226128, NM(201), SITE(142703), t226129, uint32_t(2)); }); });
(void)({ const Value t226130 = P15_94742; ({ const Value t226131[] = {q2_94745, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t226130, NM(265), SITE(142704), t226131, uint32_t(4)); }); });
(void)({ const Value t226132 = P15_94742; ({ const Value t226133[] = {q2_94745, Value(0.5), TX(242), Value(0.8)}; invoke(t226132, NM(203), SITE(142705), t226133, uint32_t(4)); }); });
(void)({ const Value t226134 = P15_94742; ({ const Value t226135[] = {({ const Value t226136[] = {x_94744, Value((-24.8)), Value(4.7)}; call(G.ov3_4163, undefined, t226136, uint32_t(3)); }), TX(242)}; invoke(t226134, NM(201), SITE(142706), t226135, uint32_t(2)); }); });
(void)({ const Value t226137 = P15_94742; ({ const Value t226138[] = {({ const Value t226139[] = {x_94744, Value((-24.8)), Value(4.5)}; call(G.ov3_4163, undefined, t226139, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t226137, NM(203), SITE(142707), t226138, uint32_t(4)); }); });
for (Walk t226140(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t226140.next();) { Value k_94746 = t226140.now();
(void)({ const Value t226141 = P15_94742; ({ const Value t226142[] = {glue({TX(260), Value((num(x_94744) - 3.4)), TX(1), Value(((-24.8) + (num(k_94746) * 0.9))), TX(241), add(x_94744, Value(3.4)), TX(1), Value((((-24.8) + (num(k_94746) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t226141, NM(203), SITE(142708), t226142, uint32_t(4)); }); });
}
(void)({ const Value t226143 = P15_94742; ({ const Value t226144[] = {({ const Value t226145[] = {x_94744, Value((-36.2)), Value(5.0)}; call(G.ov3_4163, undefined, t226145, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t226143, NM(201), SITE(142709), t226144, uint32_t(2)); }); });
(void)({ const Value t226146 = P15_94742; ({ const Value t226147[] = {({ const Value t226148[] = {x_94744, Value((-36.2)), Value(4.9)}; call(G.ov3_4163, undefined, t226148, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t226146, NM(203), SITE(142710), t226147, uint32_t(4)); }); });
(void)({ const Value t226149 = P15_94742; ({ const Value t226150[] = {({ const Value t226151[] = {glue({Value((num(x_94744) - 1.3)), TX(13053), add(x_94744, Value(1.3)), TX(13053), add(x_94744, Value(1.3)), TX(13054), Value((num(x_94744) - 1.3)), TX(13055)})}; call(G.shut_4161, undefined, t226151, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226149, NM(201), SITE(142711), t226150, uint32_t(2)); }); });
(void)({ const Value t226152 = P15_94742; ({ const Value t226153[] = {glue({TX(260), x_94744, TX(13056)}), Value(0.6), TX(263), Value(0.8)}; invoke(t226152, NM(203), SITE(142712), t226153, uint32_t(4)); }); });
}
}
(void)({ const Value t226154 = P15_94742; ({ const Value t226155[] = {({ const Value t226156[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_4164, undefined, t226156, uint32_t(5)); }), TX(242)}; invoke(t226154, NM(201), SITE(142713), t226155, uint32_t(2)); }); });
(void)({ const Value t226157 = P15_94742; ({ const Value t226158[] = {({ const Value t226159[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_4164, undefined, t226159, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t226157, NM(201), SITE(142714), t226158, uint32_t(3)); }); });
(void)({ const Value t226160 = P15_94742; ({ const Value t226161[] = {({ const Value t226162[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_4164, undefined, t226162, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t226160, NM(265), SITE(142715), t226161, uint32_t(4)); }); });
(void)({ const Value t226163[] = {P15_94742, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4172, undefined, t226163, uint32_t(7)); });
(void)({ const Value t226164 = P15_94742; ({ const Value t226165[] = {({ const Value t226166[] = {TX(13057)}; call(G.shut_4161, undefined, t226166, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t226164, NM(201), SITE(142716), t226165, uint32_t(2)); }); });
(void)({ const Value t226167 = P15_94742; ({ const Value t226168[] = {({ const Value t226169[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_4164, undefined, t226169, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t226167, NM(201), SITE(142717), t226168, uint32_t(2)); }); });
for (Walk t226170(listed({listed({Value((-38.6)), Value(49.0), TX(2632)}), listed({Value((-41.4)), Value(55.0), TX(2632)})})); t226170.next();) { const Value t226171 = listOf(t226170.now()); Value y_94747 = element(t226171, 0.0); Value x_94748 = element(t226171, 1.0); Value c2_94749 = element(t226171, 2.0);
{
(void)({ const Value t226172 = P15_94742; ({ const Value t226173[] = {glue({TX(13058), y_94747, TX(13059)}), Value(0.5), (less(y_94747, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t226172, NM(203), SITE(142718), t226173, uint32_t(4)); }); });
(void)({ const Value t226174 = P15_94742; ({ const Value t226175[] = {({ const Value t226176[] = {x_94748, Value((num(y_94747) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_4164, undefined, t226176, uint32_t(5)); }), c2_94749, Value(0.9)}; invoke(t226174, NM(201), SITE(142719), t226175, uint32_t(3)); }); });
}
}
(void)({ const Value t226177 = P15_94742; ({ const Value t226178[] = {({ const Value t226179[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov3_4163, undefined, t226179, uint32_t(3)); }), TX(242)}; invoke(t226177, NM(201), SITE(142720), t226178, uint32_t(2)); }); });
(void)({ const Value t226180 = P15_94742; ({ const Value t226181[] = {({ const Value t226182[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov3_4163, undefined, t226182, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.8)}; invoke(t226180, NM(203), SITE(142721), t226181, uint32_t(4)); }); });
(void)({ const Value t226183 = P15_94742; ({ const Value t226184[] = {({ const Value t226185[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_4164, undefined, t226185, uint32_t(5)); }), TX(242)}; invoke(t226183, NM(201), SITE(142722), t226184, uint32_t(2)); }); });
(void)({ const Value t226186 = P15_94742; ({ const Value t226187[] = {({ const Value t226188[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_4164, undefined, t226188, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226186, NM(201), SITE(142723), t226187, uint32_t(2)); }); });
(void)({ const Value t226189 = P15_94742; ({ const Value t226190[] = {({ const Value t226191[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4164, undefined, t226191, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t226189, NM(201), SITE(142724), t226190, uint32_t(3)); }); });
for (Walk t226192(listed({Value(46.4), Value(60.4)})); t226192.next();) { Value x_94750 = t226192.now();
(void)({ const Value t226193 = P15_94742; ({ const Value t226194[] = {({ const Value t226195[] = {x_94750, Value((-56.0)), Value(1.2)}; call(G.ov3_4163, undefined, t226195, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t226193, NM(201), SITE(142725), t226194, uint32_t(2)); }); });
}
(void)({ const Value t226196 = P15_94742; ({ const Value t226197[] = {({ const Value t226198[] = {TX(13060)}; call(G.shut_4161, undefined, t226198, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t226196, NM(265), SITE(142726), t226197, uint32_t(4)); }); });
(void)({ const Value t226199 = P15_94742; ({ const Value t226200[] = {TX(13061), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t226199, NM(203), SITE(142727), t226200, uint32_t(4)); }); });
(void)({ const Value t226201 = P15_94742; ({ const Value t226202[] = {({ const Value t226203[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov3_4163, undefined, t226203, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226201, NM(265), SITE(142728), t226202, uint32_t(4)); }); });
return undefined;
}
// cut3 136085
Value f16106(double y_95154, Value pts3_95141) { 
Value c2_95155 = Value(array());
{ double i_95156 = 0.0;
for (; ({ double t228956 = i_95156; less(Value(t228956), lengthOf(pts3_95141, SITE(143703)), 0); }); (i_95156 = (i_95156 + 1.0))) {
{
Value a2_95157 = element(pts3_95141, i_95156); Value b_95158 = element(pts3_95141, ({ double t228957 = (i_95156 + 1.0); Jmod(t228957, num(lengthOf(pts3_95141, SITE(143704)))); }));
if (({ bool t228958 = less(element(a2_95157, 1.0), Value(y_95154), 2); !(t228958 == less(element(b_95158, 1.0), Value(y_95154), 2)); })) {
(void)({ const Value t228959 = c2_95155; ({ const Value t228960[] = {({ Value t228965 = element(a2_95157, 0.0); add(t228965, Value(({ double t228964 = ({ double t228962 = ({ Value t228961 = element(b_95158, 0.0); (num(t228961) - num(element(a2_95157, 0.0))); }); (t228962 * (y_95154 - num(element(a2_95157, 1.0)))); }); (t228964 / ({ Value t228963 = element(b_95158, 1.0); (num(t228963) - num(element(a2_95157, 1.0))); })); }))); })}; invoke(t228959, NM(2), SITE(143705), t228960, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_95155, SITE(143710)), Value(2.0), 0) ? null : listed({({ const Value t228966 = global(NM(14), SITE(143706)); ({ Arr* t228967 = array(1); spread(t228967, c2_95155); const Value t228967r = invoke(t228966, NM(251), SITE(143707), t228967->a, uint32_t(t228967->n)); keep(t228967); t228967r; }); }), ({ const Value t228968 = global(NM(14), SITE(143708)); ({ Arr* t228969 = array(1); spread(t228969, c2_95155); const Value t228969r = invoke(t228968, NM(250), SITE(143709), t228969->a, uint32_t(t228969->n)); keep(t228969); t228969r; }); })}));
}
// D10 136294
Value f16135(double m3_95319, double w_95320, Value L3_95314) { Globals& G = *now_; 
return glue({TX(260), ({ const Value t229311[] = {Value((m3_95319 - w_95320))}; call(G.N5_4329, undefined, t229311, uint32_t(1)); }), TX(1), ({ const Value t229312[] = {Value((num(L3_95314) - 31.0))}; call(G.N5_4329, undefined, t229312, uint32_t(1)); }), TX(241), ({ const Value t229313[] = {Value((m3_95319 + w_95320))}; call(G.N5_4329, undefined, t229313, uint32_t(1)); }), TX(1), ({ const Value t229314[] = {Value((num(L3_95314) - 31.0))}; call(G.N5_4329, undefined, t229314, uint32_t(1)); }), TX(261), ({ const Value t229315[] = {Value((m3_95319 + w_95320))}; call(G.N5_4329, undefined, t229315, uint32_t(1)); }), TX(1), ({ const Value t229316[] = {Value((num(L3_95314) - 20.0))}; call(G.N5_4329, undefined, t229316, uint32_t(1)); }), TX(231), ({ const Value t229317[] = {Value(m3_95319)}; call(G.N5_4329, undefined, t229317, uint32_t(1)); }), TX(1), ({ const Value t229318[] = {Value((num(L3_95314) - 19.0))}; call(G.N5_4329, undefined, t229318, uint32_t(1)); }), TX(261), ({ const Value t229319[] = {Value((m3_95319 - w_95320))}; call(G.N5_4329, undefined, t229319, uint32_t(1)); }), TX(1), ({ const Value t229320[] = {Value((num(L3_95314) - 20.0))}; call(G.N5_4329, undefined, t229320, uint32_t(1)); }), TX(231), ({ const Value t229321[] = {Value((m3_95319 - w_95320))}; call(G.N5_4329, undefined, t229321, uint32_t(1)); }), TX(1), ({ const Value t229322[] = {Value((num(L3_95314) - 31.0))}; call(G.N5_4329, undefined, t229322, uint32_t(1)); }), TX(262)});
}
// draw 136488
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95452 = c[0]; Value L3_95453 = c[1]; Value X_95454 = c[2]; 
const Value t229604 = listOf(({ const Value t229603[] = {P15_95452, L3_95453, X_95454, made(SHAPE(2152), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4333, undefined, t229603, uint32_t(4)); })); Value x_95455 = element(t229604, 0.0); Value y_95456 = element(t229604, 1.0);
(void)({ const Value t229605[] = {P15_95452, ({ const Value t229606[] = {Value((num(x_95455) * 0.52)), Value(0.0), Value((num(x_95455) * 0.42)), Value((num(y_95456) - 3.0)), Value(4.0)}; call(G.between4_4344, undefined, t229606, uint32_t(5)); }), Value(0.0), y_95456, Value(0.1)}; call(G.raise_4336, undefined, t229605, uint32_t(5)); });
(void)({ const Value t229607[] = {P15_95452, ({ const Value t229608[] = {Value((num(x_95455) * 0.52)), Value(0.0), Value((num(x_95455) * 0.42)), Value((num(y_95456) - 3.0)), Value(4.0)}; call(G.two7_4342, undefined, t229608, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4335, undefined, t229607, uint32_t(4)); });
Value q2_95457 = ({ const Value t229609[] = {Value((num(L3_95453) - 40.0))}; call(X_95454, undefined, t229609, uint32_t(1)); });
(void)({ const Value t229610[] = {P15_95452, Value((num(({ const Value t229611[] = {Value(4.0)}; call(X_95454, undefined, t229611, uint32_t(1)); })) * 0.84)), Value((num(q2_95457) * 0.78)), Value(0.0), add(L3_95453, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229610, uint32_t(8)); });
(void)({ const Value t229612[] = {P15_95452, Value((num(q2_95457) * 0.5)), Value((num(q2_95457) * 0.84)), Value((num(L3_95453) - 56.0)), Value((num(L3_95453) - 28.0))}; call(G.lid4_4340, undefined, t229612, uint32_t(5)); });
return undefined;
}
// quad 136705
Value w16194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95586 = c[0]; Value n3_95587 = c[1]; Value col_95588 = c[2]; Value uv_95589 = c[3]; 
if (!truthy(({ const Value t229870 = global(NM(174), SITE(143868)); ({ const Value t229871[] = {element(n3_95587, 0.0)}; invoke(t229870, NM(1501), SITE(143869), t229871, uint32_t(1)); }); }))) {
(void)(n3_95587 = listed({n3_95587, n3_95587, n3_95587, n3_95587}));
}

(void)({ const Value t229872 = self; ({ const Value t229873[] = {f16195(p_95586), f16195(n3_95587), col_95588, f16195(uv_95589)}; invoke(t229872, NM(3339), SITE(143870), t229873, uint32_t(4)); }); });
(void)({ const Value t229874 = self; ({ const Value t229875[] = {f16196(p_95586), f16196(n3_95587), col_95588, f16196(uv_95589)}; invoke(t229874, NM(3339), SITE(143871), t229875, uint32_t(4)); }); });
return undefined;
}
// step 137305
Value w16287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230563 = c[0]; if (t230563.undef()) t230563 = Value(1200000.0); Value most_95903 = t230563; Value t230564 = c[1]; if (t230564.undef()) t230564 = Value(6.0); Value made4_95904 = t230564; Value t230565 = c[2]; if (t230565.undef()) t230565 = Value(5.0); Value long5_95905 = t230565; 
Value gl_95906 = get(self, NM(338), SITE(144512));
if (truthy(get(self, NM(264), SITE(144513)))) {
(void)({ const Value t230568 = ({ const Value t230566 = get(self, NM(264), SITE(144514)); ({ const Value t230567[] = {made4_95904, Value(2.0)}; invoke(t230566, NM(423), SITE(144515), t230567, uint32_t(2)); }); }); set(self, NM(1649), t230568, SITE(144516)); t230568; });
}
Value n3_95907 = Value(0.0); double i_95908 = 0.0; Value up6_95909 = Value(0.0);
Value t0_95910 = ({ const Value t230569 = global(NM(1071), SITE(144517)); invoke(t230569, NM(979), SITE(144518), nullptr, uint32_t(0)); });
if (((less(most_95903, Value(2000000.0), 0) && ((num(t0_95910) - num(({ const Value t230570 = get(self, NM(1255), SITE(144519)); truthy(t230570) ? t230570 : t0_95910; }))) > 22.0)) && less(lengthOf(get(self, NM(595), SITE(144520)), SITE(144521)), Value(240.0), 0))) {
(void)(most_95903 = Value(Jmin(num(most_95903), 400000.0)));
}
(void)({ const Value t230571 = t0_95910; set(self, NM(1255), t230571, SITE(144522)); t230571; });
{ for (; (({ double t230573 = i_95908; less(Value(t230573), lengthOf(get(self, NM(595), SITE(144523)), SITE(144524)), 0); }) && (({ Value t230574 = n3_95907; less(t230574, most_95903, 0); }) && less(Value((num(({ const Value t230575 = global(NM(1071), SITE(144525)); invoke(t230575, NM(979), SITE(144526), nullptr, uint32_t(0)); })) - num(t0_95910))), long5_95905, 0))); (i_95908 = (i_95908 + 1.0))) {
{
Value b_95911 = ({ const Value t230579 = ({ const Value t230576 = self; ({ const Value t230577[] = {({ Value t230578 = get(self, NM(595), SITE(144527)); element(t230578, i_95908); })}; invoke(t230576, NM(643), SITE(144528), t230577, uint32_t(1)); }); }); truthy(t230579) ? t230579 : Value(0.0); });
(void)(n3_95907 = add(n3_95907, b_95911));
if (truthy(get(({ Value t230580 = get(self, NM(595), SITE(144529)); element(t230580, i_95908); }), NM(679), SITE(144530)))) {
(void)(up6_95909 = add(up6_95909, b_95911));
}
}
} }
if (truthy(i_95908)) {
(void)({ const Value t230581 = get(self, NM(595), SITE(144531)); ({ const Value t230582[] = {Value(0.0), Value(i_95908)}; invoke(t230581, NM(343), SITE(144532), t230582, uint32_t(2)); }); });
}
while (truthy(({ const Value t230583 = lengthOf(get(self, NM(1678), SITE(144533)), SITE(144534)); !truthy(t230583) ? t230583 : Value((((num(t0_95910) - num(element(element(get(self, NM(1678), SITE(144535)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1678), SITE(144536)), SITE(144537)), Value(400.0), 1))); }))) {
{
const Value t230585 = listOf(({ const Value t230584 = get(self, NM(1678), SITE(144538)); invoke(t230584, NM(271), SITE(144539), nullptr, uint32_t(0)); })); Value w_95912 = element(t230585, 1.0); Value q2_95913 = element(t230585, 2.0);
if (equal(w_95912, TX(4818))) { (void)({ const Value t230586 = gl_95906; ({ const Value t230587[] = {q2_95913}; invoke(t230586, NM(498), SITE(144540), t230587, uint32_t(1)); }); });
 } else { (void)({ const Value t230588 = gl_95906; ({ const Value t230589[] = {q2_95913}; invoke(t230588, NM(968), SITE(144541), t230589, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t230591 = ({ Value t230590 = n3_95907; less(t230590, up6_95909, 1); }); !t230591 ? Value(t230591) : get(self, NM(163), SITE(144542)); }))) {
(void)({ const Value t230592 = get(self, NM(163), SITE(144543)); ({ const Value t230593[] = {made(SHAPE(2197), {Value(({ Value t230594 = n3_95907; (num(t230594) - num(up6_95909)); }))})}; invoke(t230592, NM(2653), SITE(144544), t230593, uint32_t(1)); }); });
}
if (truthy(({ const Value t230595 = up6_95909; !truthy(t230595) ? t230595 : get(self, NM(679), SITE(144545)); }))) {
(void)({ const Value t230596 = get(self, NM(679), SITE(144546)); ({ const Value t230597[] = {made(SHAPE(2197), {up6_95909})}; invoke(t230596, NM(2653), SITE(144547), t230597, uint32_t(1)); }); });
}
return n3_95907;
}
// door 142573
Value w16732(const Call& c) { (void)c;     Value D10_98356 = c[0]; 
(void)({ const Value t237844 = D10_98356; ({ const Value t237845[] = {TX(13726), Value(0.4), TX(242), Value(0.8)}; invoke(t237844, NM(203), SITE(149961), t237845, uint32_t(4)); }); });
{ double b_98357 = 4.0;
for (; (b_98357 < 60.0); (void)(b_98357 = (b_98357 + 7.0))) {
(void)({ const Value t237847 = D10_98356; ({ const Value t237848[] = {({ const Value t237849 = D10_98356; ({ const Value t237850[] = {Value(b_98357), Value(1.7), Value(0.5)}; invoke(t237849, NM(15), SITE(149962), t237850, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t237847, NM(201), SITE(149963), t237848, uint32_t(2)); }); });
} }
(void)({ const Value t237851 = D10_98356; ({ const Value t237852[] = {({ const Value t237853 = D10_98356; ({ const Value t237854[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t237853, NM(112), SITE(149964), t237854, uint32_t(5)); }); }), TX(242)}; invoke(t237851, NM(201), SITE(149965), t237852, uint32_t(2)); }); });
(void)({ const Value t237855 = D10_98356; ({ const Value t237856[] = {TX(13884), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t237855, NM(203), SITE(149966), t237856, uint32_t(5)); }); });
(void)({ const Value t237857 = D10_98356; ({ const Value t237858[] = {TX(13885), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t237857, NM(48), SITE(149967), t237858, uint32_t(4)); }); });
(void)({ const Value t237859 = D10_98356; ({ const Value t237860[] = {({ const Value t237861 = D10_98356; ({ const Value t237862[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t237861, NM(112), SITE(149968), t237862, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t237859, NM(201), SITE(149969), t237860, uint32_t(2)); }); });
(void)({ const Value t237863 = D10_98356; ({ const Value t237864[] = {({ const Value t237865 = D10_98356; ({ const Value t237866[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t237865, NM(112), SITE(149970), t237866, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t237863, NM(48), SITE(149971), t237864, uint32_t(4)); }); });
return undefined;
}
// function 143059
Value w16781(const Call& c) { (void)c;   const Value cx_98557 = c.fn->held_()[0]; Box* q2_98521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_98558 = num(c.fn->held_()[2]);  Value X_98575 = c[0]; 
return listed({add(cx_98557, Value((num(X_98575) * num(get(q2_98521->v, NM(163), SITE(150679)))))), Value(cy_98558), Value((10.0 * num(get(q2_98521->v, NM(163), SITE(150680)))))});
}
// function 143705
Value w16832(const Call& c) { (void)c;   const double belt2_98823 = num(c.fn->held_()[0]);  Value p_98828 = c[0]; 
return Value(less(element(p_98828, 1.0), Value(belt2_98823), 0));
}
// hold 144104
Value w16880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98965 = c[0]; Value what_98966 = c[1]; 
if (((((equal(what_98966, TX(787)) || equal(what_98966, TX(68))) || equal(what_98966, TX(1386))) || equal(what_98966, TX(860))) || equal(what_98966, TX(721)))) {
return undefined;
}
if (equal(get(self, NM(58), SITE(151162)), TX(787))) {
{
(void)({ const double t239447 = ((num(element(n3_98965, 11.0)) * 0.2) + 0.02); put(n3_98965, Value(11.0), Value(t239447)); t239447; });
(void)({ const double t239448 = (-0.655); put(n3_98965, Value(12.0), Value(t239448)); t239448; });
if (equal(what_98966, TX(71))) {
(void)({ const double t239449 = ((-3.0) * G.D6_4609); put(n3_98965, Value(1.0), Value(t239449)); t239449; });
}
}
} else {
if ((equal(get(self, NM(58), SITE(151163)), TX(2704)) || equal(get(self, NM(58), SITE(151164)), TX(1506)))) {
{
if ((!equal(what_98966, TX(1063)) && !equal(what_98966, TX(886)))) {
{
(void)({ const double t239450 = ((num(element(n3_98965, 9.0)) * 0.25) + 0.02); put(n3_98965, Value(9.0), Value(t239450)); t239450; });
(void)({ const double t239451 = (-0.6); put(n3_98965, Value(10.0), Value(t239451)); t239451; });
}
}
}
} else {
if (equal(get(self, NM(58), SITE(151165)), TX(2715))) {
{
(void)({ const Value t239452[] = {n3_98965, Value(0.0), TX(1024)}; call(G.hand_4652, undefined, t239452, uint32_t(3)); });
(void)({ const Value t239453[] = {n3_98965, Value(1.0), TX(1024)}; call(G.hand_4652, undefined, t239453, uint32_t(3)); });
}
}
}
}
return undefined;
}
// laid 145339
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99440 = c[0]; Value at15_99441 = c[1]; Value tone3_99442 = c[2]; Value w_99443 = c[3]; 
if (!truthy(get(self, NM(448), SITE(152613)))) {
return undefined;
}
Value M7_99444 = get(self, NM(1334), SITE(152614)); Value A3_99445 = get(self, NM(1421), SITE(152615));
(void)({ const Value t241190 = x_99440; invoke(t241190, NM(35), SITE(152616), nullptr, uint32_t(0)); });
(void)({ const Value t241191 = TX(757); set(x_99440, NM(177), t241191, SITE(152617)); t241191; });
(void)({ const Value t241192 = TX(91); set(x_99440, NM(176), t241192, SITE(152618)); t241192; });
{ double i_99446 = 0.0;
for (; ({ double t241194 = i_99446; (t241194 < G.NM3_3840); }); (i_99446 = (i_99446 + 1.0))) {
{
Value k_99447 = element(M7_99444, ((i_99446 * 4.0) + 3.0));
if (!truthy(k_99447)) {
continue;
}
Value s0_99448 = element(M7_99444, (i_99446 * 4.0)); Value s1_99449 = element(M7_99444, ((i_99446 * 4.0) + 1.0)); Value z0_99450 = element(A3_99445, (i_99446 * 2.0)); Value z1_99451 = element(A3_99445, ((i_99446 * 2.0) + 1.0)); Value a2_99452 = ({ const Value t241195[] = {s0_99448, z0_99450}; call(at15_99441, undefined, t241195, uint32_t(2)); }); Value b_99453 = ({ const Value t241196[] = {s1_99449, z1_99451}; call(at15_99441, undefined, t241196, uint32_t(2)); });
if ((less(element(b_99453, 0.0), Value((-4.0)), 0) || ({ Value t241197 = element(a2_99452, 0.0); less(t241197, add(w_99443, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t241198 = element(M7_99444, ((i_99446 * 4.0) + 2.0)); set(x_99440, NM(30), t241198, SITE(152619)); t241198; });
(void)({ const Value t241201 = ({ const Value t241199[] = {({ Value t241200 = G.MARKR_4687; element(t241200, (num(k_99447) - 1.0)); })}; call(tone3_99442, undefined, t241199, uint32_t(1)); }); set(x_99440, NM(178), t241201, SITE(152620)); t241201; });
(void)({ const double t241202 = (equal(k_99447, Value(2.0)) ? 1.5 : 2.0); set(x_99440, NM(182), Value(t241202), SITE(152621)); t241202; });
(void)({ const Value t241203 = x_99440; invoke(t241203, NM(179), SITE(152622), nullptr, uint32_t(0)); });
(void)({ const Value t241204 = x_99440; ({ const Value t241205[] = {element(a2_99452, 0.0), add(element(a2_99452, 1.0), Value(1.0))}; invoke(t241204, NM(186), SITE(152623), t241205, uint32_t(2)); }); });
double n3_99454 = Jmin(60.0, std::ceil(((num(s1_99449) - num(s0_99448)) / 4.0)));
{ double j_99455 = 1.0;
for (; (j_99455 < n3_99454); (j_99455 = (j_99455 + 1.0))) {
{
Value q2_99456 = ({ const Value t241207[] = {add(s0_99448, Value((({ double t241208 = (num(s1_99449) - num(s0_99448)); (t241208 * j_99455); }) / n3_99454))), add(z0_99450, Value((({ double t241209 = (num(z1_99451) - num(z0_99450)); (t241209 * j_99455); }) / n3_99454)))}; call(at15_99441, undefined, t241207, uint32_t(2)); });
(void)({ const Value t241210 = x_99440; ({ const Value t241211[] = {element(q2_99456, 0.0), add(element(q2_99456, 1.0), Value(1.0))}; invoke(t241210, NM(185), SITE(152624), t241211, uint32_t(2)); }); });
}
} }
(void)({ const Value t241212 = x_99440; ({ const Value t241213[] = {Value(({ Value t241214 = element(b_99453, 0.0); Jmax(num(t241214), num(add(element(a2_99452, 0.0), Value(1.0)))); })), add(element(b_99453, 1.0), Value(1.0))}; invoke(t241212, NM(185), SITE(152625), t241213, uint32_t(2)); }); });
(void)({ const Value t241215 = x_99440; invoke(t241215, NM(183), SITE(152626), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241216 = x_99440; invoke(t241216, NM(40), SITE(152627), nullptr, uint32_t(0)); });
return undefined;
}
// showing 147181
Value w17079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1421), SITE(154864))) && less(get(self, NM(163), SITE(154865)), Value(0.5), 1)) && !!truthy(get(self, NM(1164), SITE(154866)))));
}
// at15 148373
Value w17207(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245427 = get(self, NM(112), SITE(156663)); ({ const Value t245428[] = {TX(14029)}; invoke(t245427, NM(2436), SITE(156664), t245428, uint32_t(1)); }); });
}
// crashed 149300
Value w17295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_101184 = c[0]; 
Value p_101185 = get(self, NM(2828), SITE(157602)); Value n3_101186 = get(self, NM(979), SITE(157603));
if (truthy(get(n3_101186, NM(896), SITE(157604)))) {
return undefined;
}
(void)({ const Value t246390 = get(self, NM(152), SITE(157605)); set(n3_101186, NM(896), t246390, SITE(157606)); t246390; });
(void)({ const double t246391 = 0.0; set(self, NM(3682), Value(t246391), SITE(157607)); t246391; });
(void)({ const double t246392 = 0.0; set(p_101185, NM(1584), Value(t246392), SITE(157608)); t246392; });
(void)({ const bool t246393 = true; set(n3_101186, NM(3709), Value(t246393), SITE(157609)); t246393; });
if (less(kmh_101184, Value(22.0), 0)) {
{
(void)({ const Value t246394 = self; ({ const Value t246395[] = {Value(2.0), Value(0.3)}; invoke(t246394, NM(2179), SITE(157610), t246395, uint32_t(2)); }); });
(void)({ const Value t246396 = self; ({ const Value t246397[] = {Value(2.0), listed({TX(14167), TX(14171)}), made(SHAPE(2338), {Value(0.4), Value(true)})}; invoke(t246396, NM(2838), SITE(157611), t246397, uint32_t(3)); }); });
(void)({ const Value t246398 = self; ({ const Value t246399[] = {Value(0.8), Value(2.0), TX(826), made(SHAPE(2342), {Value(0.4), Value(1.8)})}; invoke(t246398, NM(3695), SITE(157612), t246399, uint32_t(4)); }); });
(void)({ const Value t246400 = self; ({ const Value t246401[] = {Value(0.2)}; invoke(t246400, NM(3440), SITE(157613), t246401, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t246402 = p_101185; const Value t246404 = get(t246402, NM(3685), SITE(157614)); const double t246405 = (num(t246404) + 1.0); set(t246402, NM(3685), Value(t246405), SITE(157615)); t246405; });
(void)({ const Value t246406 = self; ({ const Value t246407[] = {Value(3.0), Value(0.12)}; invoke(t246406, NM(2179), SITE(157616), t246407, uint32_t(2)); }); });
for (Walk t246408(({ const Value t246409 = get(self, NM(1001), SITE(157617)); truthy(t246409) ? t246409 : Value(array()); })); t246408.next();) { Value v_101187 = t246408.now();
if (({ Value t246410 = get(v_101187, NM(533), SITE(157618)); less(t246410, add(get(self, NM(152), SITE(157619)), Value(0.15)), 1); })) {
(void)({ const Value t246411 = self; ({ const Value t246412[] = {v_101187, Value(0.12)}; invoke(t246411, NM(953), SITE(157620), t246412, uint32_t(2)); }); });
}
}
(void)({ const double t246413 = 0.0; set(get(self, NM(486), SITE(157621)), NM(3713), Value(t246413), SITE(157622)); t246413; });
(void)({ const Value t246414 = self; ({ const Value t246415[] = {Value(3.0), listed({TX(1090), TX(1090), TX(14167)}), made(SHAPE(2344), {Value(1.0), Value((less(kmh_101184, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t246414, NM(2838), SITE(157623), t246415, uint32_t(3)); }); });
if (less(get(self, NM(3677), SITE(157624)), Value(0.2), 1)) {
{
(void)({ const Value t246416 = self; ({ const Value t246417[] = {Value(3.0), TX(14174), made(SHAPE(2345), {add(Value(1.3), ({ const Value t246418 = self; invoke(t246418, NM(1305), SITE(157625), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t246416, NM(932), SITE(157626), t246417, uint32_t(3)); }); });
(void)({ const Value t246419 = self; ({ const Value t246420[] = {Value(0.8), Value(3.0), TX(14176), made(SHAPE(2339), {Value((4.2 + (2.0 * num(({ const Value t246421 = self; invoke(t246421, NM(1305), SITE(157627), nullptr, uint32_t(0)); })))))})}; invoke(t246419, NM(3695), SITE(157628), t246420, uint32_t(4)); }); });
}
}
(void)({ const double t246422 = 1.0; set(self, NM(2214), Value(t246422), SITE(157629)); t246422; });
(void)({ const bool t246423 = true; set(n3_101186, NM(994), Value(t246423), SITE(157630)); t246423; });
(void)({ const double t246424 = 0.0; set(self, NM(3683), Value(t246424), SITE(157631)); t246424; });
(void)({ const double t246426 = (13.0 + (5.0 * num(({ const Value t246425 = self; invoke(t246425, NM(1305), SITE(157632), nullptr, uint32_t(0)); })))); set(self, NM(1479), Value(t246426), SITE(157633)); t246426; });
(void)({ const double t246427 = 0.0; set(self, NM(3681), Value(t246427), SITE(157634)); t246427; });
return undefined;
}
// function 149958
Value w17391(const Call& c) { Globals& G = *now_; (void)c;     Value e_101476 = c[0]; 
return Value((({ Value t247598 = ({ const double t247595 = ({ Value t247593 = get(e_101476, NM(1654), SITE(158721)); (num(t247593) * double(less(get(e_101476, NM(202), SITE(158722)), Value(1000.0), 0))); }); truthy(t247595) ? Value(t247595) : ({ const Value t247594[] = {e_101476, TX(2105), TX(1964), TX(14195)}; call(G.at13_4799, undefined, t247594, uint32_t(4)); }); }); (num(t247598) * num(({ Value t247597 = ({ Value t247596 = get(e_101476, NM(292), SITE(158723)); add(t247596, get(e_101476, NM(3763), SITE(158724))); }); add(t247597, Value((0.3 * num(get(e_101476, NM(351), SITE(158725)))))); }))); }) * 0.7));
}
// function 150013
Value w17443(const Call& c) { (void)c;     Value e_101528 = c[0]; 
return Value((({ double t248003 = ({ Value t248000 = ({ const Value t247996 = e_101528; ({ const Value t247997[] = {TX(233)}; invoke(t247996, NM(54), SITE(158921), t247997, uint32_t(1)); }); }); (num(t248000) * num(({ const Value t247998 = e_101528; ({ const Value t247999[] = {Value((-1.0)), Value(4.0)}; invoke(t247998, NM(404), SITE(158922), t247999, uint32_t(2)); }); }))); }); (t248003 * num(({ const Value t248001 = e_101528; ({ const Value t248002[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t248001, NM(421), SITE(158923), t248002, uint32_t(3)); }); }))); }) * 0.7));
}
// function 150060
Value w17486(const Call& c) { (void)c;     Value e_101571 = c[0]; 
return Value((({ double t248257 = ({ Value t248254 = ({ const Value t248249 = e_101571; ({ const Value t248250[] = {TX(1943), TX(66)}; invoke(t248249, NM(54), SITE(159047), t248250, uint32_t(2)); }); }); (num(t248254) * num(({ Value t248253 = ({ double t248252 = ({ double t248251 = (num(get(e_101571, NM(3762), SITE(159048))) * 1.4); (t248251 + (0.6 * num(get(e_101571, NM(292), SITE(159049))))); }); add(Value(t248252), get(e_101571, NM(3763), SITE(159050))); }); add(t248253, Value((0.4 * num(get(e_101571, NM(351), SITE(159051)))))); }))); }); (t248257 * num(({ const Value t248255 = e_101571; ({ const Value t248256[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t248255, NM(421), SITE(159052), t248256, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150101
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value e_101609 = c[0]; 
return Value((({ double t248603 = ({ double t248602 = ({ double t248599 = ({ Value t248597 = ({ Value t248595 = ({ const Value t248591 = e_101609; ({ const Value t248592[] = {Value(900.0)}; invoke(t248591, NM(217), SITE(159188), t248592, uint32_t(1)); }); }); add(t248595, Value((0.5 * num(({ const Value t248593 = e_101609; ({ const Value t248594[] = {TX(61)}; invoke(t248593, NM(54), SITE(159189), t248594, uint32_t(1)); }); }))))); }); (num(t248597) * num(({ const Value t248596[] = {e_101609, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4800, undefined, t248596, uint32_t(4)); }))); }); (t248599 * num(({ const Value t248598[] = {get(e_101609, NM(134), SITE(159190)), Value(14.0), Value(19.0)}; call(G.up3_4797, undefined, t248598, uint32_t(3)); }))); }); (t248602 * num(((equal(get(e_101609, NM(79), SITE(159192)), TX(34)) || equal(get(e_101609, NM(79), SITE(159193)), TX(35))) ? Value(1.0) : ({ const Value t248600 = e_101609; ({ const Value t248601[] = {Value(125.0), Value(262.0)}; invoke(t248600, NM(421), SITE(159191), t248601, uint32_t(2)); }); })))); }); (t248603 * ((equal(get(e_101609, NM(1978), SITE(159194)), Value(6.0)) || equal(get(e_101609, NM(1978), SITE(159195)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 150171
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value e_101671 = c[0]; 
return Value(({ Value t248920 = get(e_101671, NM(887), SITE(159353)); (num(t248920) * num(({ const Value t248918 = ({ const Value t248917[] = {Value(14.5), Value(21.5)}; call(G.run6_4816, undefined, t248917, uint32_t(2)); }); ({ const Value t248919[] = {e_101671}; call(t248918, undefined, t248919, uint32_t(1)); }); }))); }));
}
// function 150324
Value w17683(const Call& c) { (void)c;     Value e_101776 = c[0]; 
return Value((({ Value t249519 = ({ Value t249516 = get(e_101776, NM(351), SITE(159666)); add(t249516, get(e_101776, NM(3763), SITE(159667))); }); (num(t249519) * num(({ const Value t249517 = e_101776; ({ const Value t249518[] = {TX(3416), TX(8381), TX(214)}; invoke(t249517, NM(54), SITE(159668), t249518, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150325
Value w17684(const Call& c) { (void)c;     Value e_101777 = c[0]; 
return Value(({ double t249525 = ({ double t249522 = (truthy(get(e_101777, NM(1361), SITE(159669))) ? 1.6 : 0.15); (t249522 * num(({ Value t249521 = ({ Value t249520 = get(e_101777, NM(351), SITE(159670)); add(t249520, get(e_101777, NM(3763), SITE(159671))); }); add(t249521, Value((0.3 * num(get(e_101777, NM(292), SITE(159672)))))); }))); }); (t249525 * num(({ const Value t249523 = e_101777; ({ const Value t249524[] = {TX(3416), TX(214), TX(61), TX(66)}; invoke(t249523, NM(54), SITE(159673), t249524, uint32_t(4)); }); }))); }));
}
// function 150358
Value w17714(const Call& c) { (void)c;     Value e_101807 = c[0]; 
return Value((({ Value t249735 = ({ Value t249732 = ({ Value t249731 = get(e_101807, NM(351), SITE(159784)); add(t249731, Value((0.5 * num(get(e_101807, NM(3763), SITE(159785)))))); }); add(t249732, Value((0.5 * num(get(e_101807, NM(3762), SITE(159786)))))); }); (num(t249735) * num(({ const Value t249733 = e_101807; ({ const Value t249734[] = {TX(14205)}; invoke(t249733, NM(54), SITE(159787), t249734, uint32_t(1)); }); }))); }) * 0.8));
}
// function 150964
Value w17820(const Call& c) { (void)c;     const Value t251090 = listOf(c[0]); Value k_102133 = element(t251090, 0.0); Value L3_102134 = element(t251090, 1.0); Value w_102135 = element(t251090, 2.0); 
return listed({k_102133, add(L3_102134, Value((20.0 * std::log10(num(w_102135)))))});
}
// function 152000
Value w17922(const Call& c) { (void)c;   const Value t_102547 = c.fn->held_()[0];  Value s2_102548 = c[0]; 
return ({ const Value t252652 = s2_102548; ({ const Value t252653[] = {t_102547}; invoke(t252652, NM(984), SITE(162494), t252653, uint32_t(1)); }); });
}
// tend 152444
Value w17977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_102755 = c[0]; Value came_102756 = c[1]; 
if (truthy(({ const Value t253236 = want_102755; !truthy(t253236) ? t253236 : get(get(self, NM(199), SITE(163047)), NM(2356), SITE(163048)); }))) {
{
(void)({ const double t253237 = 0.0; set(self, NM(968), Value(t253237), SITE(163049)); t253237; });
if (truthy(({ const Value t253238 = get(self, NM(1632), SITE(163050)); !truthy(t253238) ? t253238 : Value(!truthy(get(self, NM(2405), SITE(163051)))); }))) {
(void)({ const Value t253240 = ({ const Value t253239 = self; invoke(t253239, NM(611), SITE(163052), nullptr, uint32_t(0)); }); ({ const Value t253241[] = {came_102756}; invoke(t253240, NM(1255), SITE(163053), t253241, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2405), SITE(163054)))) {
return undefined;
}
Value t_102757 = ({ const Value t253242 = global(NM(1071), SITE(163055)); invoke(t253242, NM(979), SITE(163056), nullptr, uint32_t(0)); });
(void)({ const Value t253244 = self; Value t253243 = get(t253244, NM(968), SITE(163057)); if (!truthy(t253243)) { t253243 = t_102757; set(t253244, NM(968), t253243, SITE(163058)); } t253243; });
if (((num(t_102757) - num(get(self, NM(968), SITE(163059)))) > 60000.0)) {
(void)({ const Value t253245 = self; invoke(t253245, NM(953), SITE(163060), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 153997
Value w18150(const Call& c) { (void)c;   const Value h4_103507 = c.fn->held_()[0];  Value i_103508 = c[0]; 
return ({ const Value t255535[] = {({ const Value t255536 = h4_103507; ({ const Value t255537[] = {i_103508, add(i_103508, Value(2.0))}; invoke(t255536, NM(231), SITE(164904), t255537, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(164903)), undefined, t255535, uint32_t(2)); });
}
// X 154335
Value f18199(Value q2_103732, Value box10_103707, Value s2_103711, double m3_103714) { 
return ({ Value t256315 = ({ Value t256314 = get(box10_103707, NM(7), SITE(165594)); add(t256314, Value((num(get(box10_103707, NM(4), SITE(165595))) * 0.36))); }); add(t256315, Value(((num(q2_103732) - num(s2_103711)) * m3_103714))); });
}
Value w18199(const Call& c) { (void)c; const Value box10_103707 = c.fn->held_()[0]; const Value s2_103711 = c.fn->held_()[1]; const double m3_103714 = num(c.fn->held_()[2]); return Value(f18199(c[0], box10_103707, s2_103711, m3_103714)); }
// X 154670
Value f18244(Value q2_104033, Value box10_104017, Value K_104015, Value s2_104019, Value k_104020) { 
return ({ Value t256845 = ({ Value t256844 = get(box10_104017, NM(7), SITE(166035)); add(t256844, Value(({ Value t256843 = get(box10_104017, NM(4), SITE(166036)); (num(t256843) * num(get(K_104015, NM(54), SITE(166037)))); }))); }); add(t256845, Value(((num(q2_104033) - num(s2_104019)) * num(k_104020)))); });
}
// step 154959
Value w18281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257138 = c[0]; needObject(t257138); Value s2_104208 = get(t257138, NM(78), SITE(166293)); Value v_104209 = get(t257138, NM(187), SITE(166294)); Value dt_104210 = get(t257138, NM(2479), SITE(166295)); Value t257139 = get(t257138, NM(529), SITE(166296)); if (t257139.undef()) t257139 = Value(0.92); Value hold4_104211 = t257139; Value t257140 = get(t257138, NM(546), SITE(166297)); if (t257140.undef()) t257140 = Value(false); Value ask2_104212 = t257140; Value t257141 = get(t257138, NM(593), SITE(166298)); if (t257141.undef()) t257141 = Value(1.0); Value hand7_104213 = t257141; Value t257142 = get(t257138, NM(445), SITE(166299)); if (t257142.undef()) t257142 = Value(0.0); Value room8_104214 = t257142; Value t257143 = get(t257138, NM(547), SITE(166300)); if (t257143.undef()) t257143 = Value(60.0); Value tank3_104215 = t257143; Value t257144 = get(t257138, NM(1060), SITE(166301)); if (t257144.undef()) t257144 = Value(1.0); Value mode_104216 = t257144; Value t257145 = get(t257138, NM(478), SITE(166302)); if (t257145.undef()) t257145 = Value(false); Value low9_104217 = t257145; Value t257146 = get(t257138, NM(59), SITE(166303)); if (t257146.undef()) t257146 = Value(4.5); Value len2_104218 = t257146; Value t257147 = get(t257138, NM(1395), SITE(166304)); if (t257147.undef()) t257147 = Value(array()); Value things21_104219 = t257147; 
Value w_104220 = get(self, NM(4), SITE(166305)); Value tap_104221 = ({ const Value t257148 = ask2_104212; !truthy(t257148) ? t257148 : Value(!truthy(get(self, NM(1236), SITE(166306)))); }); Value span7_104222 = ({ const Value t257152 = ({ const Value t257149 = w_104220; ({ const Value t257150[] = {Value((num(s2_104208) - 1600.0)), ({ Value t257151 = add(s2_104208, get(G.FUEL_818, NM(406), SITE(166307))); add(t257151, get(G.STOP_811, NM(130), SITE(166308))); })}; invoke(t257149, NM(75), SITE(166309), t257150, uint32_t(2)); }); }); ({ const Value t257153[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t257152, NM(53), SITE(166310), t257153, uint32_t(1)); }); });
(void)({ const Value t257154 = ask2_104212; set(self, NM(1236), t257154, SITE(166311)); t257154; });
Value ahead3_104223 = ({ const Value t257159 = element(({ const Value t257157 = ({ const Value t257155 = span7_104222; ({ const Value t257156[] = {Value(function(w18283, "", 1, {s2_104208}, 2))}; invoke(t257155, NM(53), SITE(166312), t257156, uint32_t(1)); }); }); ({ const Value t257158[] = {Value(function(w18284, "", 2, {}, 2))}; invoke(t257157, NM(68), SITE(166313), t257158, uint32_t(1)); }); }), 0.0); truthy(t257159) ? t257159 : null; }); Value behind6_104224 = ({ const Value t257165 = ({ const Value t257164 = ({ const Value t257162 = ({ const Value t257160 = span7_104222; ({ const Value t257161[] = {Value(function(w18285, "", 1, {s2_104208}, 2))}; invoke(t257160, NM(53), SITE(166314), t257161, uint32_t(1)); }); }); ({ const Value t257163[] = {Value(function(w18286, "", 2, {}, 2))}; invoke(t257162, NM(68), SITE(166315), t257163, uint32_t(1)); }); }); invoke(t257164, NM(222), SITE(166316), nullptr, uint32_t(0)); }); truthy(t257165) ? t257165 : null; }); Value here3_104225 = ({ const Value t257168 = ({ const Value t257166 = span7_104222; ({ const Value t257167[] = {Value(function(w18287, "", 1, {s2_104208}, 2))}; invoke(t257166, NM(380), SITE(166317), t257167, uint32_t(1)); }); }); truthy(t257168) ? t257168 : null; });
Value back5_104226 = (truthy(({ const Value t257174 = ({ const Value t257171 = ({ const Value t257170 = ({ const Value t257169 = tap_104221; !truthy(t257169) ? t257169 : Value(less(v_104209, Value(0.3), 0)); }); !truthy(t257170) ? t257170 : behind6_104224; }); !truthy(t257171) ? t257171 : Value(((num(s2_104208) - num(get(behind6_104224, NM(78), SITE(166318)))) < 1500.0)); }); !truthy(t257174) ? t257174 : Value(!truthy(({ const Value t257173 = ahead3_104223; !truthy(t257173) ? t257173 : Value(({ double t257172 = (num(get(ahead3_104223, NM(78), SITE(166319))) - num(s2_104208)); (t257172 < (num(s2_104208) - num(get(behind6_104224, NM(78), SITE(166320))))); })); }))); })) ? behind6_104224 : null);
Value i_104227 = ({ const Value t257184 = ({ const Value t257177 = ({ const Value t257176 = here3_104225; truthy(t257176) ? t257176 : ({ const bool t257175 = less(v_104209, Value((-0.3)), 0); !t257175 ? Value(t257175) : behind6_104224; }); }); truthy(t257177) ? t257177 : back5_104226; }); truthy(t257184) ? t257184 : (truthy(({ const Value t257183 = ({ const Value t257181 = ({ const Value t257178 = behind6_104224; !truthy(t257178) ? t257178 : Value(equal(behind6_104224, get(self, NM(1307), SITE(166321)))); }); !truthy(t257181) ? t257181 : ({ const Value t257180 = get(self, NM(390), SITE(166322)); truthy(t257180) ? t257180 : ({ const Value t257179 = low9_104217; !truthy(t257179) ? t257179 : Value(equal(get(behind6_104224, NM(57), SITE(166323)), TX(41))); }); }); }); !truthy(t257183) ? t257183 : Value(({ double t257182 = (num(s2_104208) - num(get(behind6_104224, NM(78), SITE(166324)))); (t257182 < (truthy(ahead3_104223) ? 500.0 : 1500.0)); })); })) ? behind6_104224 : ahead3_104223); });
if (truthy(({ const Value t257185 = i_104227; !truthy(t257185) ? t257185 : Value(!equal(i_104227, get(self, NM(1307), SITE(166325)))); }))) {
{
(void)({ const Value t257186 = i_104227; set(self, NM(1307), t257186, SITE(166326)); t257186; });
(void)({ const Value t257191 = ({ const Value t257190 = ({ const bool t257188 = less(v_104209, Value((-0.3)), 0); !t257188 ? Value(t257188) : ({ const Value t257187 = get(self, NM(390), SITE(166327)); truthy(t257187) ? t257187 : get(self, NM(2947), SITE(166328)); }); }); truthy(t257190) ? t257190 : Value(({ Value t257189 = get(self, NM(525), SITE(166329)); equal(t257189, get(i_104227, NM(57), SITE(166330))); })); }); set(self, NM(390), t257191, SITE(166331)); t257191; });
(void)({ const bool t257192 = false; set(self, NM(2947), Value(t257192), SITE(166332)); t257192; });
if (truthy(get(self, NM(390), SITE(166333)))) {
(void)({ const Value t257193 = null; set(self, NM(525), t257193, SITE(166334)); t257193; });
}
}
}
if (equal(({ Value t257195; t257195 = ({ const Value t257196 = i_104227; if (t257196.none()) goto L257194; get(t257196, NM(57), SITE(166335)); }); L257194: t257195; }), TX(42))) {
(void)(mode_104216 = Value(1.0));
}
if (!equal(i_104227, get(self, NM(54), SITE(166336)))) {
{
(void)({ const Value t257197 = i_104227; set(self, NM(54), t257197, SITE(166337)); t257197; });
(void)({ const Value t257200 = (truthy(({ const Value t257199 = i_104227; !truthy(t257199) ? t257199 : get(w_104220, NM(79), SITE(166340)); })) ? ({ const Value t257198[] = {get(get(w_104220, NM(79), SITE(166338)), NM(50), SITE(166339)), i_104227}; call(G.bayOf_4903, undefined, t257198, uint32_t(2)); }) : Value(0.0)); set(self, NM(1419), t257200, SITE(166341)); t257200; });
}
}
if (!truthy(i_104227)) {
{
if (truthy(tap_104221)) {
(void)({ const Value t257201 = null; set(self, NM(525), t257201, SITE(166342)); t257201; });
}
(void)({ const bool t257202 = false; set(self, NM(457), Value(t257202), SITE(166343)); t257202; });
(void)({ const Value t257203 = self; ({ const Value t257204[] = {Value(0.0), v_104209, dt_104210, hold4_104211, s2_104208, Value(false)}; invoke(t257203, NM(1229), SITE(166344), t257204, uint32_t(6)); }); });
(void)({ const bool t257205 = false; set(self, NM(390), Value(t257205), SITE(166345)); t257205; });
return ({ const Value t257206 = made(SHAPE(2470), {TX(237), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(467), t257206, SITE(166346)); t257206; });
}
}
double d_104228 = (num(s2_104208) - num(get(i_104227, NM(78), SITE(166347)))); double a2_104229 = std::fabs(d_104228); double gate3_104230 = (-Jmax(95.0, ({ double t257207 = (num(get(G.STOP_811, NM(130), SITE(166348))) - 12.0); Jmin(t257207, (26.0 + (num(v_104209) * 2.6))); })));
if (truthy(({ const Value t257208 = tap_104221; !truthy(t257208) ? t257208 : Value(!truthy(get(self, NM(457), SITE(166349)))); }))) {
{
if (truthy(({ const Value t257211 = ({ const Value t257210 = ({ const bool t257209 = !truthy(get(self, NM(390), SITE(166350))); !t257209 ? Value(t257209) : get(self, NM(525), SITE(166351)); }); !truthy(t257210) ? t257210 : Value((d_104228 > gate3_104230)); }); !truthy(t257211) ? t257211 : Value(less(v_104209, Value(1.0), 1)); }))) {
(void)({ const Value t257212 = null; set(self, NM(525), t257212, SITE(166352)); t257212; });
} else {
{
(void)({ const bool t257213 = !truthy(get(self, NM(390), SITE(166353))); set(self, NM(390), Value(t257213), SITE(166354)); t257213; });
(void)({ const Value t257214 = null; set(self, NM(525), t257214, SITE(166355)); t257214; });
if (truthy(({ const Value t257216 = ({ const Value t257215 = get(self, NM(390), SITE(166356)); !truthy(t257215) ? t257215 : Value(less(v_104209, Value(1.0), 1)); }); !truthy(t257216) ? t257216 : Value((d_104228 > gate3_104230)); }))) {
(void)({ const Value t257217 = self; invoke(t257217, NM(443), SITE(166357), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(525), SITE(166358)))) {
(void)({ const bool t257218 = false; set(self, NM(2947), Value(t257218), SITE(166359)); t257218; });
}
}
}
if (truthy(({ const Value t257221 = ({ const Value t257220 = ({ const Value t257219 = get(self, NM(390), SITE(166360)); !truthy(t257219) ? t257219 : Value(!truthy(get(self, NM(457), SITE(166361)))); }); !truthy(t257220) ? t257220 : Value(less(v_104209, Value(1.0), 1)); }); !truthy(t257221) ? t257221 : Value((d_104228 > gate3_104230)); }))) {
(void)({ const Value t257222 = self; invoke(t257222, NM(443), SITE(166362), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t257223 = get(self, NM(2947), SITE(166363)); !truthy(t257223) ? t257223 : Value(less(v_104209, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t257224 = true; set(self, NM(390), Value(t257224), SITE(166364)); t257224; });
(void)({ const bool t257225 = false; set(self, NM(2947), Value(t257225), SITE(166365)); t257225; });
(void)({ const Value t257226 = null; set(self, NM(525), t257226, SITE(166366)); t257226; });
}
}
if (truthy(get(self, NM(457), SITE(166367)))) {
(void)({ const Value t257227 = null; set(self, NM(525), t257227, SITE(166368)); t257227; });
}
Value wants_104231 = ({ const Value t257228 = get(self, NM(390), SITE(166369)); truthy(t257228) ? t257228 : get(self, NM(2947), SITE(166370)); });
if (less(Value(a2_104229), get(G.STOP_811, NM(130), SITE(166371)), 1)) {
{
if (truthy(({ const Value t257229 = get(self, NM(457), SITE(166372)); !truthy(t257229) ? t257229 : Value(less(v_104209, Value(0.0), 1)); }))) {
(void)({ const bool t257230 = false; set(self, NM(390), Value(t257230), SITE(166373)); t257230; });
}
(void)({ const bool t257231 = false; set(self, NM(457), Value(t257231), SITE(166374)); t257231; });
}
} else {
if (!truthy(get(self, NM(457), SITE(166375)))) {
{
if (((less(v_104209, Value(0.0), 1) && (d_104228 < gate3_104230)) && !truthy(get(self, NM(1223), SITE(166376))))) {
{
if (truthy(({ const Value t257234 = get(self, NM(390), SITE(166377)); truthy(t257234) ? t257234 : ({ const Value t257233 = ({ const Value t257232 = mode_104216; !truthy(t257232) ? t257232 : Value(less(v_104209, Value(8.0), 0)); }); !truthy(t257233) ? t257233 : Value((d_104228 > (-180.0))); }); }))) {
(void)({ const bool t257235 = true; set(self, NM(457), Value(t257235), SITE(166378)); t257235; });
}
}
} else {
if (truthy(({ const bool t257238 = (less(v_104209, Value(0.0), 0) && (d_104228 > 95.0)); !t257238 ? Value(t257238) : ({ const Value t257237 = wants_104231; truthy(t257237) ? t257237 : ({ const Value t257236 = low9_104217; !truthy(t257236) ? t257236 : Value(equal(get(i_104227, NM(57), SITE(166379)), TX(41))); }); }); }))) {
(void)({ const bool t257239 = true; set(self, NM(457), Value(t257239), SITE(166380)); t257239; });
}
}
}
}
}
if (truthy(({ const Value t257241 = ({ const Value t257240 = get(self, NM(457), SITE(166381)); !truthy(t257240) ? t257240 : Value((d_104228 > (num(get(G.STOP_811, NM(130), SITE(166382))) - 8.0))); }); !truthy(t257241) ? t257241 : Value(less(v_104209, Value(0.0), 1)); }))) {
{
(void)({ const bool t257242 = false; set(self, NM(390), Value(t257242), SITE(166383)); t257242; });
}
}
(void)({ const Value t257243 = self; ({ const Value t257244[] = {Value(d_104228), v_104209, dt_104210, hold4_104211, s2_104208, ({ const Value t257248 = get(self, NM(457), SITE(166384)); truthy(t257248) ? t257248 : ({ const Value t257247 = ({ const Value t257246 = ({ const Value t257245 = get(self, NM(390), SITE(166385)); !truthy(t257245) ? t257245 : Value(!truthy(get(self, NM(1223), SITE(166386)))); }); !truthy(t257246) ? t257246 : Value(less(v_104209, Value(0.0), 1)); }); !truthy(t257247) ? t257247 : Value((d_104228 < gate3_104230)); }); })}; invoke(t257243, NM(1229), SITE(166387), t257244, uint32_t(6)); }); });
(void)({ const Value t257249 = self; ({ const Value t257250[] = {s2_104208, v_104209, dt_104210, Value(d_104228), len2_104218, things21_104219, get(i_104227, NM(57), SITE(166388))}; invoke(t257249, NM(2828), SITE(166389), t257250, uint32_t(7)); }); });
double near13_104232 = (truthy(({ const Value t257251 = get(self, NM(457), SITE(166391)); truthy(t257251) ? t257251 : Value((a2_104229 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_104229 - 20.0)) / 230.0))) * (truthy(get(self, NM(457), SITE(166390))) ? 1.0 : 0.6)) : 0.0); Value out10_104233 = made(SHAPE(2470), {TX(237), Value(0.0), Value(near13_104232), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_104227, NM(78), SITE(166392))) - num(s2_104208))), i_104227});
(void)({ const Value t257252 = out10_104233; set(self, NM(467), t257252, SITE(166393)); t257252; });
if (equal(mode_104216, Value(0.0))) {
{
Value at15_104243 = ({ const bool t257253 = less(Value(std::fabs(num(v_104209))), get(G.FUEL_818, NM(552), SITE(166394)), 0); !t257253 ? Value(t257253) : get(self, NM(457), SITE(166395)); });
(void)({ const Value t257254 = (truthy(at15_104243) ? add(get(self, NM(152), SITE(166396)), dt_104210) : Value(0.0)); set(self, NM(152), t257254, SITE(166397)); t257254; });
Value f3_104244 = ({ const Value t257255[] = {w_104220, Value((num(s2_104208) - (num(v_104209) * num(dt_104210)))), s2_104208, dt_104210, made(SHAPE(2471), {({ const Value t257256 = at15_104243; !truthy(t257256) ? t257256 : Value(less(get(self, NM(152), SITE(166398)), Value(0.7), 1)); }), room8_104214, tank3_104215})}; call(G.fuelStop_6418, undefined, t257255, uint32_t(5)); });
(void)({ const Value t257260 = (truthy(({ const Value t257259 = get(self, NM(457), SITE(166401)); !truthy(t257259) ? t257259 : Value((d_104228 < (-num(get(G.FUEL_818, NM(548), SITE(166402)))))); })) ? TX(2831) : (truthy(({ const Value t257258 = ({ const Value t257257 = wants_104231; !truthy(t257257) ? t257257 : Value(!truthy(get(self, NM(457), SITE(166400)))); }); !truthy(t257258) ? t257258 : Value((d_104228 > gate3_104230)); })) ? TX(14158) : get(f3_104244, NM(549), SITE(166399)))); set(out10_104233, NM(549), t257260, SITE(166403)); t257260; });
(void)({ const Value t257261 = get(f3_104244, NM(550), SITE(166404)); set(out10_104233, NM(550), t257261, SITE(166405)); t257261; });
(void)({ const bool t257262 = less(get(f3_104244, NM(550), SITE(166406)), Value(0.0), 1); set(out10_104233, NM(3811), Value(t257262), SITE(166407)); t257262; });
if (!equal(get(f3_104244, NM(549), SITE(166408)), TX(237))) {
(void)({ const Value t257263 = get(f3_104244, NM(12), SITE(166409)); set(out10_104233, NM(12), t257263, SITE(166410)); t257263; });
}
(void)({ const Value t257267 = (truthy(({ const bool t257266 = (equal(get(out10_104233, NM(549), SITE(166413)), TX(239)) || equal(get(out10_104233, NM(549), SITE(166414)), TX(50))); t257266 ? Value(t257266) : ({ const Value t257265 = ({ const Value t257264 = get(self, NM(390), SITE(166415)); !truthy(t257264) ? t257264 : Value(!truthy(get(self, NM(457), SITE(166416)))); }); !truthy(t257265) ? t257265 : Value((d_104228 < (-num(get(G.STOP_811, NM(130), SITE(166417)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_811, NM(130), SITE(166411)))) - d_104228))) : get(f3_104244, NM(12), SITE(166412))); set(out10_104233, NM(3885), t257267, SITE(166418)); t257267; });
(void)({ const Value t257268 = get(f3_104244, NM(554), SITE(166419)); set(out10_104233, NM(554), t257268, SITE(166420)); t257268; });
if (truthy(get(f3_104244, NM(551), SITE(166421)))) {
(void)({ const Value t257269 = get(f3_104244, NM(551), SITE(166422)); set(out10_104233, NM(551), t257269, SITE(166423)); t257269; });
}
return out10_104233;
}
}
if (truthy(({ const Value t257270 = get(self, NM(457), SITE(166424)); !truthy(t257270) ? t257270 : Value(equal(get(i_104227, NM(57), SITE(166425)), TX(42))); }))) {
{
(void)({ const double t257271 = 0.0; set(out10_104233, NM(927), Value(t257271), SITE(166426)); t257271; });
{ double q2_104245 = 1.0;
for (; ({ double t257273 = q2_104245; less(Value(t257273), get(G.STOP_811, NM(917), SITE(166427)), 0); }); (q2_104245 = (q2_104245 + 1.0))) {
if (({ double t257276 = std::fabs((num(({ const Value t257274[] = {i_104227, Value(q2_104245)}; call(G.dockAt_817, undefined, t257274, uint32_t(2)); })) - num(s2_104208))); (t257276 < std::fabs((num(({ const Value t257275[] = {i_104227, get(out10_104233, NM(927), SITE(166428))}; call(G.dockAt_817, undefined, t257275, uint32_t(2)); })) - num(s2_104208)))); })) {
(void)({ const double t257277 = q2_104245; set(out10_104233, NM(927), Value(t257277), SITE(166429)); t257277; });
}
} }
(void)({ const Value t257278 = ((d_104228 < (-num(get(G.STOP_811, NM(533), SITE(166433))))) ? TX(2831) : (less(Value(d_104228), get(G.STOP_811, NM(533), SITE(166432)), 1) ? TX(4804) : ((((std::fabs(num(v_104209)) < 0.3) && less(Value(std::fabs(d_104228)), get(G.REST4_4904, NM(217), SITE(166430)), 2)) && less(get(self, NM(892), SITE(166431)), Value(12.0), 1)) ? TX(42) : TX(27)))); set(out10_104233, NM(549), t257278, SITE(166434)); t257278; });
(void)({ const double t257279 = ((d_104228 < (-num(get(G.REST4_4904, NM(217), SITE(166438))))) ? ((-num(get(G.REST4_4904, NM(217), SITE(166435)))) - d_104228) : (less(Value(d_104228), get(G.REST4_4904, NM(217), SITE(166437)), 1) ? (num(get(G.REST4_4904, NM(217), SITE(166436))) - d_104228) : 0.0)); set(out10_104233, NM(3885), Value(t257279), SITE(166439)); t257279; });
return out10_104233;
}
}
if (truthy(get(self, NM(457), SITE(166440)))) {
{
double n3_104246 = (-1.0); double best2_104247 = 1000000000.0;
{ double q2_104250 = 0.0;
for (; ({ double t257281 = q2_104250; less(Value(t257281), get(G.STOP_811, NM(917), SITE(166441)), 0); }); (q2_104250 = (q2_104250 + 1.0))) {
{
double e_104251 = (num(({ const Value t257282[] = {i_104227, Value(q2_104250)}; call(G.dockAt_817, undefined, t257282, uint32_t(2)); })) - num(s2_104208));
if (((e_104251 > (-num(get(G.STOP_811, NM(217), SITE(166442))))) && (e_104251 < best2_104247))) {
{
(void)(best2_104247 = e_104251);
(void)(n3_104246 = q2_104250);
}
}
}
} }
if ((n3_104246 < 0.0)) {
{
(void)(n3_104246 = (num(get(G.STOP_811, NM(917), SITE(166443))) - 1.0));
(void)(best2_104247 = (num(({ const Value t257283[] = {i_104227, Value(n3_104246)}; call(G.dockAt_817, undefined, t257283, uint32_t(2)); })) - num(s2_104208)));
}
}
(void)({ const double t257284 = n3_104246; set(out10_104233, NM(927), Value(t257284), SITE(166444)); t257284; });
(void)({ const double t257285 = best2_104247; set(out10_104233, NM(3885), Value(t257285), SITE(166445)); t257285; });
bool still12_104248 = (std::fabs(num(v_104209)) < 0.15); bool on13_104249 = ((still12_104248 && ({ double t257286 = std::fabs(best2_104247); less(Value(t257286), get(G.STOP_811, NM(217), SITE(166446)), 2); })) && (std::fabs(({ Value t257287 = get(self, NM(892), SITE(166447)); (num(t257287) - num(get(G.STOP_811, NM(892), SITE(166448)))); })) < 0.7));
(void)({ const Value t257288 = ((d_104228 < (-num(get(G.STOP_811, NM(533), SITE(166450))))) ? TX(2831) : (less(Value(d_104228), get(G.STOP_811, NM(533), SITE(166449)), 1) ? TX(4804) : TX(27))); set(out10_104233, NM(549), t257288, SITE(166451)); t257288; });
if (on13_104249) {
{
(void)({ const Value t257289 = (less(hand7_104213, Value(0.5), 1) ? (less(room8_104214, Value(0.05), 0) ? TX(748) : TX(107)) : TX(747)); set(out10_104233, NM(549), t257289, SITE(166452)); t257289; });
(void)({ const Value t257290 = (less(hand7_104213, Value(0.5), 1) ? add(get(self, NM(152), SITE(166453)), dt_104210) : Value(0.0)); set(self, NM(152), t257290, SITE(166454)); t257290; });
if ((equal(get(out10_104233, NM(549), SITE(166455)), TX(107)) && ({ Value t257291 = get(self, NM(152), SITE(166456)); less(t257291, get(G.STOP_811, NM(972), SITE(166457)), 1); }))) {
{
(void)({ const double t257292 = Jmin(num(room8_104214), (num(get(G.FUEL_818, NM(988), SITE(166458))) * num(dt_104210))); set(out10_104233, NM(550), Value(t257292), SITE(166459)); t257292; });
(void)({ const bool t257293 = true; set(out10_104233, NM(3811), Value(t257293), SITE(166460)); t257293; });
(void)({ const double t257295 = ({ Value t257294 = get(out10_104233, NM(550), SITE(166461)); (num(t257294) * num(get(i_104227, NM(507), SITE(166462)))); }); set(out10_104233, NM(554), Value(t257295), SITE(166463)); t257295; });
}
}
}
} else {
(void)({ const double t257296 = 0.0; set(self, NM(152), Value(t257296), SITE(166464)); t257296; });
}
return out10_104233;
}
}
(void)({ const double t257297 = 0.0; set(self, NM(152), Value(t257297), SITE(166465)); t257297; });
double to_104234 = ((-num(get(G.STOP_811, NM(130), SITE(166466)))) - d_104228);
if (((d_104228 > gate3_104230) && (d_104228 < 1500.0))) {
{
(void)({ const Value t257299 = (truthy(({ const bool t257298 = (d_104228 > 0.0); t257298 ? Value(t257298) : wants_104231; })) ? TX(14158) : TX(237)); set(out10_104233, NM(549), t257299, SITE(166467)); t257299; });
(void)({ const double t257300 = (d_104228 - gate3_104230); set(out10_104233, NM(3885), Value(t257300), SITE(166468)); t257300; });
if ((((d_104228 > 0.0) && (!truthy(low9_104217) || equal(get(i_104227, NM(57), SITE(166469)), TX(42)))) && !truthy(wants_104231))) {
(void)({ const Value t257301 = TX(237); set(out10_104233, NM(549), t257301, SITE(166470)); t257301; });
}
}
} else {
if (less(Value(to_104234), (equal(get(i_104227, NM(57), SITE(166473)), TX(42)) ? get(G.REST4_4904, NM(406), SITE(166471)) : get(G.FUEL_818, NM(406), SITE(166472))), 0)) {
{
(void)({ const Value t257302 = (less(Value(to_104234), get(G.FUEL_818, NM(398), SITE(166474)), 0) ? TX(239) : TX(50)); set(out10_104233, NM(549), t257302, SITE(166475)); t257302; });
(void)({ const double t257303 = Jmax(0.0, to_104234); set(out10_104233, NM(3885), Value(t257303), SITE(166476)); t257303; });
}
}
}
return out10_104233;
}
// shade8 156341
Value f18406(double y02_104797, Value y12_104798, double a0_104799, Value a1_104800, Value x_104680, Value w_104681) { 
Value q2_104801 = ({ const Value t259567 = x_104680; ({ const Value t259568[] = {Value(0.0), Value(y02_104797), Value(0.0), y12_104798}; invoke(t259567, NM(294), SITE(169238), t259568, uint32_t(4)); }); });
(void)({ const Value t259569 = q2_104801; ({ const Value t259570[] = {Value(0.0), glue({TX(21), Value(a0_104799), TX(22)})}; invoke(t259569, NM(45), SITE(169239), t259570, uint32_t(2)); }); });
(void)({ const Value t259571 = q2_104801; ({ const Value t259572[] = {Value(1.0), glue({TX(21), a1_104800, TX(22)})}; invoke(t259571, NM(45), SITE(169240), t259572, uint32_t(2)); }); });
(void)({ const Value t259573 = q2_104801; set(x_104680, NM(27), t259573, SITE(169241)); t259573; });
(void)({ const Value t259574 = x_104680; ({ const Value t259575[] = {Value(0.0), Value(Jmin(y02_104797, num(y12_104798))), w_104681, Value(std::fabs((num(y12_104798) - y02_104797)))}; invoke(t259574, NM(46), SITE(169242), t259575, uint32_t(4)); }); });
return undefined;
}
// constructor 156724
Value w18449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_104952 = c[0]; Value may_104953 = c[1]; 
(void)({ const Value t259765 = steer2_104952; set(self, NM(2451), t259765, SITE(169353)); t259765; });
(void)({ const Value t259766 = may_104953; set(self, NM(1632), t259766, SITE(169354)); t259766; });
(void)({ const Value t259767 = TX(2); set(self, NM(549), t259767, SITE(169355)); t259767; });
(void)({ const bool t259768 = false; set(self, NM(131), Value(t259768), SITE(169356)); t259768; });
(void)({ const Value t259769 = self; invoke(t259769, NM(2490), SITE(169357), nullptr, uint32_t(0)); });
(void)({ const Value t259770 = Value(function(w18450, "", 0, {self}, 2)); set(self, NM(3934), t259770, SITE(169358)); t259770; });
(void)({ const Value t259771 = Value(function(w18451, "", 1, {self}, 2)); set(self, NM(2045), t259771, SITE(169359)); t259771; });
return self;
}
// function 156864
Value w18459(const Call& c) { (void)c;   const Value b_104965 = c.fn->held_()[0]; Box* i_104978 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_104994 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_104997 = c[0]; 
return Value(({ Value t259913 = get(q2_104997, NM(50), SITE(169496)); equal(t259913, element(b_104965, ({ Value t259912 = add(i_104978->v, Value(1.0)); add(t259912, Value((num(k_104994->v) * 2.0))); }))); }));
}
// fit 157281
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260401(get(self, NM(3946), SITE(169921))); t260401.next();) { Value p_105190 = t260401.now();
if (!truthy(get(p_105190, NM(992), SITE(169922)))) {
for (Walk t260402(({ const Value t260403 = p_105190; ({ const Value t260404[] = {TX(14558)}; invoke(t260403, NM(2439), SITE(169923), t260404, uint32_t(1)); }); })); t260402.next();) { Value f3_105191 = t260402.now();
{
Value j_105192 = ({ Value t260405 = get(self, NM(3944), SITE(169924)); element(t260405, get(get(f3_105191, NM(80), SITE(169925)), NM(2488), SITE(169926))); });
if (truthy(({ const Value t260408 = j_105192; !truthy(t260408) ? t260408 : Value(({ Value t260407 = get(get(f3_105191, NM(80), SITE(169927)), NM(54), SITE(169928)); !equal(t260407, ({ Value t260406 = add(get(f3_105191, NM(3614), SITE(169929)), TX(2576)); add(t260406, get(f3_105191, NM(3660), SITE(169930))); })); })); }))) {
(void)({ const Value t260409 = self; ({ const Value t260410[] = {f3_105191, j_105192}; invoke(t260409, NM(181), SITE(169931), t260410, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// act 158712
Value w18632(const Call& c) { (void)c;     Value x_105526 = c[0]; Value k_105527 = c[1]; 
(void)({ Value t261209 = get(x_105526, NM(201), SITE(170639)); ({ const double t261208 = (equal(k_105527, TX(14786)) ? 1.0 : 0.0); set(t261209, NM(75), Value(t261208), SITE(170640)); t261208; }); });
return undefined;
}
// log 158764
Value w18649(const Call& c) { (void)c;     Value x_105543 = c[0]; Value k_105544 = c[1]; 
return glue({TX(14849), (equal(k_105544, TX(8134)) ? TX(14850) : TX(14851))});
}
// lines 158916
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value x_105585 = c[0]; 
return ({ Arr* t261243 = array(7); t261243->push(listed({TX(2540), TX(14691), TX(194)})); t261243->push(listed({TX(2), glue({TX(15069), ({ const Value t261244[] = {G.FOOT3_5000}; call(G.cap2_5002, undefined, t261244, uint32_t(1)); }), TX(2884)})})); t261243->push(listed({TX(2), TX(15070)})); t261243->push(listed({TX(2540), TX(14993), TX(14811)})); t261243->push(listed({TX(2540), TX(15071), TX(14811)})); spread(t261243, (equal(get(get(x_105585, NM(247), SITE(170707)), NM(1502), SITE(170708)), TX(14701)) ? listed({listed({TX(2540), TX(15072), TX(6504)})}) : listed({listed({TX(2540), TX(15073), TX(6504)})}))); t261243->push(listed({TX(2540), TX(15074), TX(6504)})); Value{t261243}; });
}
// log 159012
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value x_105614 = c[0]; Value k_105615 = c[1]; 
return (equal(k_105615, TX(15142)) ? glue({TX(15154), G.FOOT3_5000, TX(15155)}) : TX(15156));
}
// then 159034
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value x_105617 = c[0]; Value k_105618 = c[1]; 
return (equal(k_105618, TX(3761)) ? listed({listed({TX(2567), TX(15181), TX(3259)}), listed({TX(2), TX(15182)}), listed({TX(2), TX(15183)}), listed({TX(2567), TX(15184), TX(15185)})}) : (equal(k_105618, TX(15176)) ? listed({listed({TX(2), TX(15186)}), listed({TX(2567), TX(15187), TX(15185)}), listed({TX(1493), TX(3053)}), listed({TX(2), TX(15188)}), listed({TX(2), glue({TX(15189), G.FOOT3_5000, TX(15190)})})}) : listed({listed({TX(2567), TX(15191), TX(14746)}), listed({TX(1493), TX(214)}), listed({TX(2), TX(15192), TX(15193)})})));
}
// with 159141
Value w18765(const Call& c) { (void)c;      
return made(SHAPE(2528), {TX(15305)});
}
// ours2 159798
Value w18891(const Call& c) { Globals& G = *now_; (void)c;     Value i_105806 = c[0]; Value lent2_105807 = c[1]; 
return ({ const Value t261435 = ({ const bool t261433 = !truthy(lent2_105807); !t261433 ? Value(t261433) : ({ const Value t261432[] = {i_105806}; call(G.given_5046, undefined, t261432, uint32_t(1)); }); }); truthy(t261435) ? t261435 : ({ const Value t261434[] = {i_105806}; call(G.carName_5045, undefined, t261434, uint32_t(1)); }); });
}
// jobOf 159855
Value w18910(const Call& c) { Globals& G = *now_; (void)c;     Value j_105836 = c[0]; Value i_105837 = c[1]; 
return ({ const Value t261504 = ({ const Value t261502[] = {element(G.JOBS_5209, j_105836), i_105837}; call(G.worded_5070, undefined, t261502, uint32_t(2)); }); truthy(t261504) ? t261504 : ({ const Value t261503[] = {j_105836, i_105837}; call(G.faultOf_5071, undefined, t261503, uint32_t(2)); }); });
}
// die 160002
Value w18934(const Call& c) { (void)c;     Value a2_105877 = c[0]; Value b_105878 = c[1]; Value c2_105879 = c[2]; 
double h4_105880 = double(i32(({ double t261558 = ({ double t261557 = (num(a2_105877) * 374761393.0); (t261557 + (num(b_105878) * 668265263.0)); }); (t261558 + (num(c2_105879) * 2147483647.0)); })) | i32(0.0));
(void)(h4_105880 = Jimul(({ double t261559 = h4_105880; double(i32(t261559) ^ i32(double(u32(h4_105880) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t261560 = h4_105880; double(i32(t261560) ^ i32(double(u32(h4_105880) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// ready6 160082
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105948 = c[0]; Value car3_105949 = c[1]; 
return Value((((((({ Value t261696 = get(car3_105949, NM(964), SITE(171173)); less(t261696, ({ const Value t261695[] = {s2_105948}; call(G.stamp2_5142, undefined, t261695, uint32_t(1)); }), 2); }) && !truthy(get(car3_105949, NM(1992), SITE(171174)))) && less(get(car3_105949, NM(1914), SITE(171175)), Value(0.0), 1)) && less(get(car3_105949, NM(1921), SITE(171176)), Value(0.0), 1)) && less(get(car3_105949, NM(1996), SITE(171177)), Value(0.0), 1)) && less(get(car3_105949, NM(6), SITE(171178)), Value(25.0), 1)));
}
// check 160987
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106252 = c[0]; Value id_106253 = c[1]; Value who4_106254 = c[2]; 
(void)({ const Value t262463[] = {s2_106252}; call(G.free2_5216, undefined, t262463, uint32_t(1)); });
Value c2_106255 = ({ const Value t262464[] = {s2_106252, id_106253}; call(G.own8_5143, undefined, t262464, uint32_t(2)); }); double p_106256 = (equal(who4_106254, TX(2967)) ? 50.0 : 140.0);
(void)({ const Value t262465[] = {({ const Value t262469 = ({ const Value t262466 = c2_106255; !truthy(t262466) ? t262466 : Value(!truthy(get(c2_106255, NM(1992), SITE(171754)))); }); !truthy(t262469) ? t262469 : Value(({ Value t262468 = get(c2_106255, NM(964), SITE(171755)); less(t262468, ({ const Value t262467[] = {s2_106252}; call(G.stamp2_5142, undefined, t262467, uint32_t(1)); }), 2); })); }), TX(2894)}; call(G.need2_5215, undefined, t262465, uint32_t(2)); });
(void)({ const Value t262470[] = {s2_106252, Value(p_106256)}; call(G.cash_5218, undefined, t262470, uint32_t(2)); });
(void)f5333(s2_106252, Value((-p_106256)), TX(3014));
(void)({ const Value t262471[] = {c2_106255, Value(0.03)}; call(G.learn_5161, undefined, t262471, uint32_t(2)); });
Value found2_106257 = Value(array());
for (Walk t262472(get(c2_106255, NM(1989), SITE(171756))); t262472.next();) { Value x_106258 = t262472.now();
if ((!truthy(get(x_106258, NM(1953), SITE(171757))) && !truthy(({ const Value t262473[] = {s2_106252, get(element(G.HANDS_5073, who4_106254), NM(2831), SITE(171758))}; call(G.hit_5035, undefined, t262473, uint32_t(2)); })))) {
{
(void)({ const bool t262475 = ({ const bool t262474 = true; set(x_106258, NM(1973), Value(t262474), SITE(171759)); t262474; }); set(x_106258, NM(1953), Value(t262475), SITE(171760)); t262475; });
(void)({ const Value t262476 = found2_106257; ({ const Value t262477[] = {get(({ const Value t262478[] = {get(x_106258, NM(201), SITE(171761)), get(c2_106255, NM(140), SITE(171762))}; call(G.faultOf_5071, undefined, t262478, uint32_t(2)); }), NM(65), SITE(171763))}; invoke(t262476, NM(2), SITE(171764), t262477, uint32_t(1)); }); });
}
}
}
(void)({ const Value t262480 = ({ const Value t262479[] = {s2_106252}; call(G.stamp2_5142, undefined, t262479, uint32_t(1)); }); set(c2_106255, NM(2001), t262480, SITE(171765)); t262480; });
(void)({ const Value t262481[] = {s2_106252, (truthy(lengthOf(found2_106257, SITE(171772))) ? glue({get(element(G.HANDS_5073, who4_106254), NM(65), SITE(171766)), TX(3493), ({ const Value t262482[] = {get(c2_106255, NM(140), SITE(171767))}; call(G.the_5049, undefined, t262482, uint32_t(1)); }), TX(2848), ({ const Value t262485 = ({ const Value t262483 = found2_106257; ({ const Value t262484[] = {TX(15756)}; invoke(t262483, NM(17), SITE(171768), t262484, uint32_t(1)); }); }); invoke(t262485, NM(2056), SITE(171769), nullptr, uint32_t(0)); }), TX(2884)}) : glue({get(element(G.HANDS_5073, who4_106254), NM(65), SITE(171770)), TX(15757), ({ const Value t262486[] = {get(c2_106255, NM(140), SITE(171771))}; call(G.the_5049, undefined, t262486, uint32_t(1)); }), TX(2845), (equal(who4_106254, TX(2967)) ? TX(15758) : TX(15759))}))}; call(G.note_5105, undefined, t262481, uint32_t(2)); });
return undefined;
}
// function 162817
Value w19383(const Call& c) { (void)c;     Value x_106750 = c[0]; 
return get(x_106750, NM(201), SITE(173631));
}
// feel 163107
Value w19493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_106960 = c[0]; Value t_106961 = c[1]; 
Value n3_106962 = get(r_106960, NM(4016), SITE(174378)); double q2_106963 = 0.25; bool on13_106964 = less(get(t_106961, NM(2390), SITE(174379)), Value(0.0), 1); Value hit2_106967 = Value(function(w19496, "hit2", 1, {r_106960, self}, 2));
if (!on13_106964) {
(void)({ const bool t265201 = less(get(t_106961, NM(2391), SITE(174380)), Value(50.0), 0); set(n3_106962, NM(478), Value(t265201), SITE(174381)); t265201; });
} else {
if (truthy(get(n3_106962, NM(478), SITE(174382)))) {
{
(void)({ const double t265202 = 0.0; set(n3_106962, NM(478), Value(t265202), SITE(174383)); t265202; });
(void)({ const double t265203 = 1.0; set(n3_106962, NM(88), Value(t265203), SITE(174384)); t265203; });
}
}
}
if (truthy(({ const Value t265205 = ({ const Value t265204 = get(n3_106962, NM(88), SITE(174385)); !truthy(t265204) ? t265204 : Value(on13_106964); }); !truthy(t265205) ? t265205 : Value(f19495(TX(16434), true, 4.0, n3_106962, q2_106963)); }))) {
(void)({ const Value t265206[] = {TX(5064)}; call(hit2_106967, undefined, t265206, uint32_t(1)); });
}
if (f19495(TX(16435), (on13_106964 && less(get(t_106961, NM(1904), SITE(174386)), Value(1.0), 0)), 12.0, n3_106962, q2_106963)) {
(void)({ const Value t265207[] = {TX(2987)}; call(hit2_106967, undefined, t265207, uint32_t(1)); });
}
if (((less(get(t_106961, NM(38), SITE(174387)), Value(0.0), 1) && ({ Value t265208 = get(t_106961, NM(38), SITE(174388)); !equal(t265208, get(n3_106962, NM(38), SITE(174389))); })) && less(get(t_106961, NM(1904), SITE(174390)), Value(8.0), 1))) {
{
(void)({ const Value t265209 = get(t_106961, NM(38), SITE(174391)); set(n3_106962, NM(38), t265209, SITE(174392)); t265209; });
(void)({ const Value t265211 = add(({ const Value t265210 = get(n3_106962, NM(2100), SITE(174393)); truthy(t265210) ? t265210 : Value(0.0); }), Value(1.0)); set(n3_106962, NM(2100), t265211, SITE(174394)); t265211; });
if (less(get(n3_106962, NM(2100), SITE(174395)), Value(10.0), 3)) {
(void)({ const Value t265212[] = {TX(13578)}; call(hit2_106967, undefined, t265212, uint32_t(1)); });
}
}
}
if (f19494(TX(16436), (((on13_106964 && less(get(t_106961, NM(588), SITE(174396)), Value(0.8), 1)) && ({ Value t265213 = get(t_106961, NM(0), SITE(174397)); less(t265213, Value((num(get(t_106961, NM(1919), SITE(174398))) * 0.6)), 1); })) && less(get(t_106961, NM(1904), SITE(174399)), Value(20.0), 1)), 2.0, n3_106962, q2_106963)) {
{
(void)({ const double t265214 = (-4.0); set(n3_106962, NM(4019), Value(t265214), SITE(174400)); t265214; });
(void)({ const Value t265216 = add(({ const Value t265215 = get(n3_106962, NM(4020), SITE(174401)); truthy(t265215) ? t265215 : Value(0.0); }), Value(1.0)); set(n3_106962, NM(4020), t265216, SITE(174402)); t265216; });
if (less(get(n3_106962, NM(4020), SITE(174403)), Value(2.0), 3)) {
(void)({ const Value t265217[] = {TX(3181)}; call(hit2_106967, undefined, t265217, uint32_t(1)); });
}
}
}
Value up6_106968 = ({ const Value t265222 = ({ Value t265219; t265219 = ({ const Value t265221 = get(({ const Value t265220 = get(self, NM(3625), SITE(174404)); invoke(t265220, NM(3618), SITE(174405), nullptr, uint32_t(0)); }), NM(150), SITE(174406)); if (t265221.none()) goto L265218; element(t265221, 0.0); }); L265218: t265219; }); !t265222.none() ? t265222 : Value(0.0); });
if (f19495(TX(884), (((on13_106964 && less(up6_106968, Value(0.03), 1)) && less(get(t_106961, NM(588), SITE(174407)), Value(0.15), 1)) && less(get(t_106961, NM(1904), SITE(174408)), Value(20.0), 1)), 20.0, n3_106962, q2_106963)) {
(void)({ const Value t265223[] = {TX(725)}; call(hit2_106967, undefined, t265223, uint32_t(1)); });
}
if (f19494(TX(232), ((on13_106964 && less(get(t_106961, NM(1904), SITE(174409)), Value(50.0), 1)) && (std::fabs(({ Value t265225 = get(t_106961, NM(1904), SITE(174410)); (num(t265225) - num(({ const Value t265224 = get(n3_106962, NM(187), SITE(174411)); !t265224.none() ? t265224 : get(t_106961, NM(1904), SITE(174412)); }))); })) < 8.0)), 30.0, n3_106962, q2_106963)) {
(void)({ const Value t265226[] = {TX(4974)}; call(hit2_106967, undefined, t265226, uint32_t(1)); });
}
if (!truthy(get(n3_106962, NM(62), SITE(174413)))) {
(void)({ const Value t265227 = get(t_106961, NM(1904), SITE(174414)); set(n3_106962, NM(187), t265227, SITE(174415)); t265227; });
}
if (({ Value t265229 = get(r_106960, NM(2145), SITE(174416)); less(t265229, add(({ const Value t265228 = get(n3_106962, NM(2010), SITE(174417)); truthy(t265228) ? t265228 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t265230 = get(r_106960, NM(2145), SITE(174418)); set(n3_106962, NM(2010), t265230, SITE(174419)); t265230; });
(void)({ const Value t265231 = get(self, NM(3625), SITE(174420)); ({ const Value t265232[] = {glue({({ const Value t265233 = G.U_21; ({ const Value t265234[] = {TX(5069), get(r_106960, NM(2145), SITE(174421)), Value(1.0)}; invoke(t265233, NM(78), SITE(174422), t265234, uint32_t(3)); }); }), TX(16437), ({ const Value t265237 = Value(({ Value t265236 = get(r_106960, NM(2145), SITE(174423)); (num(t265236) * num(({ const Value t265235[] = {get(get(r_106960, NM(1649), SITE(174424)), NM(78), SITE(174425)), get(self, NM(79), SITE(174426))}; call(G.fuelPrice_5176, undefined, t265235, uint32_t(2)); }))); })); ({ const Value t265238[] = {Value(2.0)}; invoke(t265237, NM(194), SITE(174427), t265238, uint32_t(1)); }); })}), TX(2869), Value(900.0)}; invoke(t265231, NM(1007), SITE(174428), t265232, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265243 = ({ const Value t265239 = get(get(r_106960, NM(1649), SITE(174429)), NM(1535), SITE(174430)); !truthy(t265239) ? t265239 : Value(!truthy(get(r_106960, NM(2151), SITE(174431)))); }); !truthy(t265243) ? t265243 : Value(({ Value t265242 = ({ const Value t265240 = self; ({ const Value t265241[] = {r_106960}; invoke(t265240, NM(362), SITE(174432), t265241, uint32_t(1)); }); }); less(t265242, get(get(r_106960, NM(1649), SITE(174433)), NM(1535), SITE(174434)), 3); })); }))) {
{
(void)({ const bool t265244 = true; set(r_106960, NM(2151), Value(t265244), SITE(174435)); t265244; });
(void)({ const Value t265245 = get(self, NM(3625), SITE(174436)); ({ const Value t265246[] = {(truthy(get(get(r_106960, NM(1649), SITE(174437)), NM(970), SITE(174438))) ? TX(16438) : TX(16439)), TX(2869), Value(6000.0)}; invoke(t265245, NM(1007), SITE(174439), t265246, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t265253 = ({ const Value t265249 = ({ const Value t265248 = ({ const Value t265247 = get(get(r_106960, NM(1649), SITE(174440)), NM(1535), SITE(174441)); !truthy(t265247) ? t265247 : Value(!truthy(get(r_106960, NM(2151), SITE(174442)))); }); !truthy(t265248) ? t265248 : Value(!truthy(get(r_106960, NM(217), SITE(174443)))); }); !truthy(t265249) ? t265249 : Value(less(get(get(r_106960, NM(1649), SITE(174444)), NM(1535), SITE(174445)), Value(2.0), 1)); }); !truthy(t265253) ? t265253 : Value(({ Value t265252 = ({ const Value t265250 = self; ({ const Value t265251[] = {r_106960}; invoke(t265250, NM(362), SITE(174446), t265251, uint32_t(1)); }); }); less(t265252, Value((num(get(get(r_106960, NM(1649), SITE(174447)), NM(1535), SITE(174448))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t265254 = true; set(r_106960, NM(217), Value(t265254), SITE(174449)); t265254; });
(void)({ const Value t265255 = get(self, NM(3625), SITE(174450)); ({ const Value t265256[] = {glue({({ const Value t265257 = G.U_21; ({ const Value t265258[] = {TX(2870), Value(1.0), Value(1.0)}; invoke(t265257, NM(78), SITE(174451), t265258, uint32_t(3)); }); }), TX(2529)}), TX(2869), Value(4000.0)}; invoke(t265255, NM(1007), SITE(174452), t265256, uint32_t(3)); }); });
}
}
(void)({ const Value t265260 = (less(get(t_106961, NM(1904), SITE(174454)), Value(2.0), 0) ? add(({ const Value t265259 = get(r_106960, NM(2927), SITE(174453)); truthy(t265259) ? t265259 : Value(0.0); }), Value(q2_106963)) : Value(0.0)); set(r_106960, NM(2927), t265260, SITE(174455)); t265260; });
if (truthy(({ const Value t265261 = get(r_106960, NM(2151), SITE(174456)); !truthy(t265261) ? t265261 : Value(less(get(r_106960, NM(2927), SITE(174457)), Value(0.5), 3)); }))) {
(void)({ const Value t265262 = get(self, NM(3625), SITE(174458)); ({ const Value t265263[] = {(truthy(get(get(r_106960, NM(1649), SITE(174459)), NM(970), SITE(174460))) ? TX(16440) : TX(16441)), TX(2869), Value(900.0)}; invoke(t265262, NM(1007), SITE(174461), t265263, uint32_t(3)); }); });
}
return undefined;
}
// function 163826
Value w19543(const Call& c) { (void)c;   const Value c2_107075 = c.fn->held_()[0];  Value p_107076 = c[0]; 
return ({ const Value t265524 = p_107076; ({ const Value t265525[] = {Value(0.37), Value(0.28), Value(function(w19544, "", 1, {}, 2)), ({ Value t265527 = ({ const Value t265526 = get(get(c2_107075, NM(78), SITE(174826)), NM(1067), SITE(174827)); !t265526.none() ? t265526 : Value((-0.02)); }); add(t265527, Value((0.003 * std::sin((num(get(c2_107075, NM(152), SITE(174828))) * 2.2))))); })}; invoke(t265524, NM(457), SITE(174829), t265525, uint32_t(4)); }); });
}
// HIGH 165772
Value w19884(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5443);
}
// function 165835
Value w19909(const Call& c) { (void)c;   const Value d_107844 = c.fn->held_()[0];  Value q2_107852 = c[0]; 
return Value((num(q2_107852) * (0.2 + (0.8 * num(d_107844)))));
}
// rng6 167279
Value w20080(const Call& c) { (void)c;     Box* s2_108282 = box(c[0]); 
return Value(function(w20081, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108282), 0)}, 2));
}
// play 167821
Value w20174(const Call& c) { (void)c;   const Value d_108549 = c.fn->held_()[0];  Value c2_108551 = c[0]; 
return f6068(c2_108551, d_108549);
}
// onseat 167984
Value w20189(const Call& c) { (void)c;     Value p_108583 = c[0]; Value x_108584 = c[1]; Value y_108585 = c[2]; Value bottle2_108586 = c[3]; 
(void)({ const Value t269552 = p_108583; ({ const Value t269553[] = {Value((num(x_108584) - 0.9)), Value((num(y_108585) - 0.7)), Value(1.8), Value(1.4), TX(3860), Value(0.0)}; invoke(t269552, NM(157), SITE(177826), t269553, uint32_t(6)); }); });
(void)({ const Value t269554 = p_108583; ({ const Value t269555[] = {x_108584, y_108585, Value(function(w20190, "", 1, {bottle2_108586}, 2))}; invoke(t269554, NM(457), SITE(177827), t269555, uint32_t(3)); }); });
return undefined;
}
// function 168016
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108596 = c[0]; 
(void)({ const Value t269606 = p3_108596; ({ const Value t269607[] = {TX(16931), TX(16932), G.INK14_5511, Value(0.012)}; invoke(t269606, NM(247), SITE(177852), t269607, uint32_t(4)); }); });
{ double n3_108597 = 0.0;
for (; (n3_108597 < 9.0); (n3_108597 = (n3_108597 + 1.0))) {
(void)({ const Value t269609 = p3_108596; ({ const Value t269610[] = {listed({listed({Value(((-0.5) + (n3_108597 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_108597 * 0.112))), Value(0.14)})}), TX(16933), Value(0.012)}; invoke(t269609, NM(203), SITE(177853), t269610, uint32_t(3)); }); });
} }
return undefined;
}
// S20 168397
Value w20205(const Call& c) { Globals& G = *now_; (void)c;     Value t_108633 = c[0]; Value a2_108634 = c[1]; Value b_108635 = c[2]; 
return ({ const Value t269655[] = {Value(({ double t269656 = (num(t_108633) - num(a2_108634)); (t269656 / (num(b_108635) - num(a2_108634))); }))}; call(G.ease5_1739, undefined, t269655, uint32_t(1)); });
}
// rgb10 168402
Value w20208(const Call& c) { (void)c;     Value c2_108640 = c[0]; 
return ({ const Value t269659 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269660[] = {Value(function(w20209, "", 1, {c2_108640}, 2))}; invoke(t269659, NM(16), SITE(177875), t269660, uint32_t(1)); }); });
}
// where 169317
Value f20249(Value t_108756, double hole5_108753, Value a2_108752) { Globals& G = *now_; 
return ({ const Value t269791[] = {Value(hole5_108753), a2_108752, (less(t_108756, Value(4.0), 0) ? ({ const Value t269792[] = {Value((num(t_108756) / 4.0))}; call(G.clamp43_5593, undefined, t269792, uint32_t(1)); }) : Value((less(t_108756, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t269793[] = {Value(((num(t_108756) - 7.0) / 5.0))}; call(G.clamp43_5593, undefined, t269793, uint32_t(1)); }))))))}; call(G.mix28_5594, undefined, t269791, uint32_t(3)); });
}
// function 169365
Value w20261(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108782 = c[0]; 
const Value t269883 = c2_108782; needObject(t269883); Value P15_108783 = get(t269883, NM(677), SITE(178044)); Value G17_108784 = get(t269883, NM(451), SITE(178045)); double a2_108785 = (({ Value t269884 = get(P15_108783, NM(159), SITE(178046)); (num(t269884) - (num(get(G17_108784, NM(59), SITE(178047))) / 2.0)); }) - 0.15); Value b_108786 = add(({ Value t269885 = get(P15_108783, NM(159), SITE(178048)); add(t269885, Value((num(get(G17_108784, NM(59), SITE(178049))) / 2.0))); }), Value(0.55)); Value w_108787 = ({ const Value t269886[] = {TX(2967), get(P15_108783, NM(475), SITE(178050))}; construct(G.Way2_5353, t269886, uint32_t(2)); });
(void)({ const Value t269891 = ({ const Value t269889 = ({ const Value t269887 = w_108787; ({ const Value t269888[] = {Value((a2_108785 - 0.3))}; invoke(t269887, NM(958), SITE(178051), t269888, uint32_t(1)); }); }); ({ const Value t269890[] = {Value(1.0)}; invoke(t269889, NM(688), SITE(178052), t269890, uint32_t(1)); }); }); ({ const Value t269892[] = {TX(883), Value(1.0)}; invoke(t269891, NM(962), SITE(178053), t269892, uint32_t(2)); }); });
Value t0_108788 = get(w_108787, NM(152), SITE(178054)); double slide4_108789 = Jmax(2.6, ((num(b_108786) - a2_108785) / 1.45)); Value t1_108790 = add(t0_108788, Value(slide4_108789)); Value t2_108791 = add(t1_108790, Value(2.6)); Value t3_108792 = add(t2_108791, Value(slide4_108789));
return made(SHAPE(2702), {({ Value t269893 = add(t3_108792, Value(2.0)); add(t269893, Value((std::fabs(((a2_108785 - 0.3) - num(get(P15_108783, NM(475), SITE(178055))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_108790, Value(0.4)), TX(2967), TX(16949)})}), listed({listed({add(t0_108788, Value(0.1)), TX(4020), Value(0.0), Value(0.35), Value((num(t1_108790) - 0.1))}), listed({add(t2_108791, Value(0.1)), TX(4020), Value(0.0), Value(0.6), Value((num(t3_108792) - 0.1))})}), Value(function(w20262, "at", 1, {t0_108788, w_108787, Value(a2_108785), t2_108791, t1_108790, t3_108792, b_108786, P15_108783}, 0))});
}
// function 169442
Value w20291(const Call& c) { (void)c;     Value c2_108864 = c[0]; 
return get(get(c2_108864, NM(451), SITE(178201)), NM(970), SITE(178202));
}
// function 169675
Value w20370(const Call& c) { (void)c;      
return Value(1.0);
}
// function 169947
Value w20399(const Call& c) { (void)c;   const Value b_109151 = c.fn->held_()[0];  Value v_109153 = c[0]; Value i_109154 = c[1]; 
return ({ const Value t270850 = ({ const Value t270848 = b_109151; ({ const Value t270849[] = {i_109154}; invoke(t270848, NM(3845), SITE(178856), t270849, uint32_t(1)); }); }); ({ const Value t270851[] = {v_109153}; invoke(t270850, NM(199), SITE(178857), t270851, uint32_t(1)); }); });
}
// quiet3 169997
Value w20403(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t270868[] = {G.soon_5620}; call(global(NM(1250), SITE(178875)), undefined, t270868, uint32_t(1)); });
(void)(G.until_5619 = Value(0.0));
(void)({ const Value t270869 = G.voice2_5618; invoke(t270869, NM(984), SITE(178876), nullptr, uint32_t(0)); });
return undefined;
}
// back 170645
Value w20485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271759 = null; set(self, NM(533), t271759, SITE(179757)); t271759; });
return undefined;
}
// S37 170707
Value w20501(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109410 = c[0]; Value t271912 = c[1]; if (t271912.undef()) t271912 = Value(0.0); Value dB_109411 = t271912; Value t271913 = c[2]; if (t271913.undef()) t271913 = Value(function(w20502, "due2", 0, {}, 2)); Value due2_109412 = t271913; 
return ({ Value t271915; t271915 = ({ const Value t271916 = get(self, NM(2266), SITE(179904)); const Value t271917 = get(t271916, NM(2192), SITE(179905)); if (t271917.none()) goto L271914; ({ const Value t271918[] = {k_109410, dB_109411, ({ const Value t271919 = self; ({ const Value t271920[] = {get(self, NM(4087), SITE(179906))}; invoke(t271919, NM(2087), SITE(179907), t271920, uint32_t(1)); }); }), due2_109412, null, Value(object())}; call(t271917, t271916, t271918, uint32_t(6)); }); }); L271914: t271915; });
}
// paint 170769
Value w20512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109444 = c[0]; Value w_109445 = c[1]; Value h4_109446 = c[2]; Value t272046 = c[3]; if (t272046.undef()) t272046 = Value(1.0); Value d_109447 = t272046; 
(void)({ const Value t272047 = self; ({ const Value t272048[] = {w_109445, h4_109446}; invoke(t272047, NM(3960), SITE(180070), t272048, uint32_t(2)); }); });
Value V4_109448 = get(self, NM(560), SITE(180071)); Value P15_109449 = get(self, NM(473), SITE(180072)); Value k_109450 = get(V4_109448, NM(163), SITE(180073)); Value run9_109451 = get(self, NM(361), SITE(180074)); Value tell_109452 = get(self, NM(2188), SITE(180075)); Value cam_109453 = get(self, NM(1376), SITE(180076)); Value z_109454 = get(cam_109453, NM(138), SITE(180077)); double ox_109455 = ({ double t272049 = (num(w_109445) / 2.0); (t272049 - (num(get(cam_109453, NM(7), SITE(180078))) * num(z_109454))); }); double oy_109456 = ({ double t272050 = (num(h4_109446) / 2.0); (t272050 - (num(get(cam_109453, NM(8), SITE(180079))) * num(z_109454))); }); Value s2_109457 = ({ const Value t272051 = self; invoke(t272051, NM(549), SITE(180080), nullptr, uint32_t(0)); }); Value G17_109458 = get(self, NM(451), SITE(180081)); bool rudy_109459 = equal(get(self, NM(445), SITE(180082)), TX(2967)); Value R4_109460 = ({ Value t272052 = G.PLACE5_5553; element(t272052, get(self, NM(445), SITE(180083))); }); bool marta_109461 = equal(get(self, NM(445), SITE(180084)), TX(2969)); Value a2_109462 = (truthy(run9_109451) ? ({ const Value t272053 = run9_109451; ({ const Value t272054[] = {get(run9_109451, NM(568), SITE(180085))}; invoke(t272053, NM(54), SITE(180086), t272054, uint32_t(1)); }); }) : ({ const Value t272055 = self; ({ const Value t272056[] = {(truthy(tell_109452) ? ({ const Value t272057 = tell_109452; ({ const Value t272058[] = {get(tell_109452, NM(152), SITE(180087))}; invoke(t272057, NM(54), SITE(180088), t272058, uint32_t(1)); }); }) : Value(object()))}; invoke(t272055, NM(4098), SITE(180089), t272056, uint32_t(1)); }); })); bool busy3_109463 = !!truthy(run9_109451);
(void)({ const Value t272059 = global(NM(51), SITE(180090)); ({ const Value t272060[] = {s2_109457, get(a2_109462, NM(199), SITE(180091))}; invoke(t272059, NM(453), SITE(180092), t272060, uint32_t(2)); }); });
(void)({ const Value t272061 = get(a2_109462, NM(1480), SITE(180093)); set(s2_109457, NM(1480), t272061, SITE(180094)); t272061; });
(void)({ const Value t272062 = s2_109457; set(self, NM(199), t272062, SITE(180095)); t272062; });
(void)({ const Value t272063 = z_109454; set(G.Pen2_1744, NM(138), t272063, SITE(180096)); t272063; });
Value part2_109464 = get(get(self, NM(595), SITE(180097)), NM(398), SITE(180098)); Value car3_109465 = ({ Obj* t272064 = object(3); copyInto(t272064, (truthy(({ const bool t272067 = !busy3_109463; !t272067 ? Value(t272067) : part2_109464; })) ? (truthy(({ const Value t272065 = listed({TX(2834), TX(2835)}); ({ const Value t272066[] = {part2_109464}; invoke(t272065, NM(305), SITE(180100), t272066, uint32_t(1)); }); })) ? made(SHAPE(1014), {Value(1.0)}) : made(SHAPE(273), {Value((truthy(get(G17_109458, NM(970), SITE(180099))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t272064, (truthy(({ Value t272069; t272069 = ({ const Value t272070 = tell_109452; if (t272070.none()) goto L272068; get(t272070, NM(679), SITE(180102)); }); L272068: t272069; })) ? made(SHAPE(273), {get(tell_109452, NM(679), SITE(180101))}) : Value(0.0))); copyInto(t272064, get(a2_109462, NM(970), SITE(180103))); Value{t272064}; }); double up6_109466 = ({ Value t272078 = ({ const Value t272071 = get(car3_109465, NM(679), SITE(180104)); truthy(t272071) ? t272071 : Value(0.0); }); Jmax(num(t272078), num(({ const Value t272077 = ({ Value t272073; t272073 = ({ const Value t272074 = R4_109460; if (t272074.none()) goto L272072; const Value t272075 = get(t272074, NM(486), SITE(180105)); if (t272075.none()) goto L272072; ({ const Value t272076[] = {G17_109458}; call(t272075, t272074, t272076, uint32_t(1)); }); }); L272072: t272073; }); truthy(t272077) ? t272077 : Value(0.0); }))); }); Value B13_109467 = get(V4_109448, NM(118), SITE(180106)); Value p_109468 = ({ const Value t272079[] = {x_109444, k_109450}; construct(G.Pen2_1744, t272079, uint32_t(2)); }); Value X_109469 = get(V4_109448, NM(113), SITE(180107));
(void)({ const double t272080 = up6_109466; set(car3_109465, NM(679), Value(t272080), SITE(180108)); t272080; });
(void)({ const Value t272081 = made(SHAPE(2750), {get(a2_109462, NM(401), SITE(180109)), get(a2_109462, NM(1183), SITE(180110))}); set(s2_109457, NM(970), t272081, SITE(180111)); t272081; });
Value april_109470 = get(s2_109457, NM(2248), SITE(180112)); Value plain11_109471 = ({ const Value t272083 = april_109470; !truthy(t272083) ? t272083 : ({ const Value t272082[] = {x_109444}; call(G.readable_5646, undefined, t272082, uint32_t(1)); }); });
(void)({ const Value t272084 = x_109444; invoke(t272084, NM(35), SITE(180113), nullptr, uint32_t(0)); });
if (truthy(april_109470)) {
{
(void)({ const Value t272085 = x_109444; ({ const Value t272086[] = {w_109445, Value(0.0)}; invoke(t272085, NM(200), SITE(180114), t272086, uint32_t(2)); }); });
(void)({ const Value t272087 = x_109444; ({ const Value t272088[] = {Value((-1.0)), Value(1.0)}; invoke(t272087, NM(175), SITE(180115), t272088, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_109462, NM(2065), SITE(180116)))) {
(void)({ const Value t272089 = self; ({ const Value t272090[] = {x_109444, w_109445, h4_109446, d_109447, z_109454, Value(ox_109455), Value(oy_109456), s2_109457, a2_109462}; invoke(t272089, NM(552), SITE(180117), t272090, uint32_t(9)); }); });
}
if (!equal(z_109454, Value(1.0))) {
{
(void)({ const Value t272091 = x_109444; ({ const Value t272092[] = {Value(ox_109455), Value(oy_109456)}; invoke(t272091, NM(200), SITE(180118), t272092, uint32_t(2)); }); });
(void)({ const Value t272093 = x_109444; ({ const Value t272094[] = {z_109454, z_109454}; invoke(t272093, NM(175), SITE(180119), t272094, uint32_t(2)); }); });
}
}
Value live3_109472 = get(({ const Value t272095 = R4_109460; truthy(t272095) ? t272095 : (rudy_109459 ? G.shoprudy_exports_5306 : G.shopmarta_exports_5326); }), NM(4099), SITE(180120)); Value c2_109473 = made(SHAPE(2751), {x_109444, V4_109448, P15_109449, p_109468, get(self, NM(152), SITE(180121)), s2_109457, X_109469, get(self, NM(1618), SITE(180122)), G17_109458, run9_109451, Value(up6_109466), a2_109462, self, Value(function(w20513, "hang", 2, {P15_109449, p_109468, X_109469, B13_109467, k_109450}, 2))});
(void)({ Value t272097 = get(self, NM(1618), SITE(180124)); ({ const Value t272096 = get(self, NM(152), SITE(180123)); set(t272097, NM(153), t272096, SITE(180125)); t272096; }); });
(void)({ Value t272099 = get(get(self, NM(1618), SITE(180129)), NM(187), SITE(180130)); ({ const Value t272098 = get(get(get(self, NM(1618), SITE(180126)), NM(187), SITE(180127)), NM(113), SITE(180128)); set(t272099, NM(113), t272098, SITE(180131)); t272098; }); });
if (marta_109461) {
(void)({ Value t272101 = get(self, NM(1618), SITE(180133)); ({ const Value t272100 = get(V4_109448, NM(1099), SITE(180132)); set(t272101, NM(1099), t272100, SITE(180134)); t272100; }); });
}
(void)f20514(TX(1181), a2_109462, live3_109472, run9_109451, marta_109461, c2_109473);
if (truthy(get(a2_109462, NM(2065), SITE(180135)))) {
(void)({ const Value t272102 = a2_109462; ({ const Value t272103[] = {x_109444, V4_109448, X_109469, w_109445, h4_109446, get(self, NM(152), SITE(180136)), ({ Value t272104 = G.LOOKS5_5599; element(t272104, get(self, NM(445), SITE(180137))); })}; invoke(t272102, NM(2065), SITE(180138), t272103, uint32_t(7)); }); });
} else {
(void)({ const Value t272105 = self; ({ const Value t272106[] = {c2_109473, TX(1181)}; invoke(t272105, NM(3581), SITE(180139), t272106, uint32_t(2)); }); });
}
Value floor9_109475 = Value(function(w20515, "floor9", 1, {p_109468, X_109469, V4_109448}, 2));
if (((rudy_109459 && !truthy(get(a2_109462, NM(2065), SITE(180140)))) && !(less(get(s2_109457, NM(132), SITE(180141)), Value(6.6), 1) && less(get(s2_109457, NM(132), SITE(180142)), Value(19.0), 0)))) {
{
(void)({ const Value t272107 = TX(17015); set(x_109444, NM(27), t272107, SITE(180143)); t272107; });
(void)({ const Value t272108 = x_109444; ({ const Value t272109[] = {Value(0.0), Value(0.0), w_109445, get(V4_109448, NM(8), SITE(180144))}; invoke(t272108, NM(46), SITE(180145), t272109, uint32_t(4)); }); });
}
}
if ((rudy_109459 && !truthy(get(a2_109462, NM(2065), SITE(180146))))) {
{
const Value t272111 = listOf(({ const Value t272110[] = {get(self, NM(152), SITE(180147)), s2_109457}; call(G.lampOf2_5323, undefined, t272110, uint32_t(2)); })); Value la_109487 = element(t272111, 0.0); Value lb_109488 = element(t272111, 1.0); double dk_109489 = (0.24 * (1.0 - (num(add(la_109487, lb_109488)) / 2.0)));
if ((dk_109489 > 0.01)) {
{
(void)({ const Value t272112 = glue({TX(17016), Value(dk_109489), TX(22)}); set(x_109444, NM(27), t272112, SITE(180148)); t272112; });
(void)({ const Value t272113 = x_109444; ({ const Value t272114[] = {Value(0.0), Value(0.0), w_109445, h4_109446}; invoke(t272113, NM(46), SITE(180149), t272114, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_109462, NM(401), SITE(180150)))) {
(void)({ const Value t272115 = p_109468; ({ const Value t272116[] = {({ const Value t272117[] = {element(get(P15_109449, NM(401), SITE(180151)), 0.0)}; call(X_109469, undefined, t272117, uint32_t(1)); }), get(V4_109448, NM(8), SITE(180152)), Value(function(w20517, "", 1, {P15_109449}, 2))}; invoke(t272115, NM(54), SITE(180153), t272116, uint32_t(3)); }); });
} else {
(void)({ const Value t272118 = p_109468; ({ const Value t272119[] = {({ const Value t272120[] = {element(get(P15_109449, NM(401), SITE(180154)), 0.0)}; call(X_109469, undefined, t272120, uint32_t(1)); }), get(V4_109448, NM(8), SITE(180155)), Value(function(w20518, "", 1, {P15_109449}, 2))}; invoke(t272118, NM(54), SITE(180156), t272119, uint32_t(3)); }); });
}
(void)f20514(TX(6704), a2_109462, live3_109472, run9_109451, marta_109461, c2_109473);
}
}
if (truthy(get(a2_109462, NM(4065), SITE(180157)))) {
for (Walk t272121(get(a2_109462, NM(4065), SITE(180158))); t272121.next();) { const Value t272122 = listOf(t272121.now()); Value m3_109492 = element(t272122, 0.0); Value dir_109493 = element(t272122, 1.0); Value side7_109494 = element(t272122, 2.0); Value wet7_109495 = element(t272122, 3.0);
(void)({ Value t272125 = ({ const Value t272123[] = {m3_109492}; call(X_109469, undefined, t272123, uint32_t(1)); }); f5148(x_109444, t272125, ({ Value t272124 = get(V4_109448, NM(8), SITE(180159)); (num(t272124) - ((truthy(side7_109494) ? 0.1 : 0.17) * num(k_109450))); }), k_109450, dir_109493, wet7_109495, undefined); });
}
}
(void)f20514(TX(2494), a2_109462, live3_109472, run9_109451, marta_109461, c2_109473);
(void)f20514(TX(753), a2_109462, live3_109472, run9_109451, marta_109461, c2_109473);
Value men_109477 = ({ const Value t272131 = ({ Arr* t272126 = array(2); spread(t272126, ({ const Value t272127 = get(a2_109462, NM(2264), SITE(180160)); truthy(t272127) ? t272127 : Value(array()); })); t272126->push(((({ Value t272130 = get(a2_109462, NM(2266), SITE(180163)); equal(t272130, ({ 0.0; undefined; })); }) && !busy3_109463) ? ({ const Value t272128 = self; ({ const Value t272129[] = {s2_109457}; invoke(t272128, NM(2756), SITE(180161), t272129, uint32_t(1)); }); }) : get(a2_109462, NM(2266), SITE(180162)))); Value{t272126}; }); ({ const Value t272132[] = {global(NM(530), SITE(180164))}; invoke(t272131, NM(53), SITE(180165), t272132, uint32_t(1)); }); });
(void)({ const Value t272133 = men_109477; set(self, NM(2264), t272133, SITE(180166)); t272133; });
if (truthy(({ Value t272135; t272135 = ({ const Value t272136 = run9_109451; if (t272136.none()) goto L272134; get(t272136, NM(593), SITE(180167)); }); L272134: t272135; }))) {
{
for (Walk t272137(men_109477); t272137.next();) { Value m3_109496 = t272137.now();
if (({ Value t272138 = get(m3_109496, NM(949), SITE(180168)); equal(t272138, get(self, NM(445), SITE(180169))); })) {
(void)({ const Value t272139 = get(run9_109451, NM(593), SITE(180170)); set(m3_109496, NM(121), t272139, SITE(180171)); t272139; });
}
}
}
}
for (Walk t272140(({ const Value t272141 = get(a2_109462, NM(366), SITE(180172)); truthy(t272141) ? t272141 : Value(array()); })); t272140.next();) { Value f3_109497 = t272140.now();
(void)f20516(f3_109497, p_109468, X_109469, V4_109448, marta_109461, k_109450);
}
for (Walk t272142(men_109477); t272142.next();) { Value m3_109498 = t272142.now();
if (truthy(({ const Value t272143 = get(m3_109498, NM(138), SITE(180173)); !truthy(t272143) ? t272143 : Value(!truthy(get(m3_109498, NM(1164), SITE(180174)))); }))) {
(void)({ const Value t272144 = self; ({ const Value t272145[] = {x_109444, m3_109498, s2_109457}; invoke(t272144, NM(1520), SITE(180175), t272145, uint32_t(3)); }); });
}
}
for (Walk t272146(({ const Value t272147 = get(a2_109462, NM(576), SITE(180176)); truthy(t272147) ? t272147 : Value(array()); })); t272146.next();) { Value f3_109499 = t272146.now();
(void)f20516(f3_109499, p_109468, X_109469, V4_109448, marta_109461, k_109450);
}
Value nocar_109478 = ({ const Value t272151 = ({ Value t272149; t272149 = ({ const Value t272150 = R4_109460; if (t272150.none()) goto L272148; get(t272150, NM(2305), SITE(180177)); }); L272148: t272149; }); truthy(t272151) ? t272151 : get(a2_109462, NM(2305), SITE(180178)); });
if (!truthy(nocar_109478)) {
(void)({ Value t272156 = ({ const Value t272152[] = {({ double t272155 = (num(({ Value t272153 = get(G17_109458, NM(577), SITE(180179)); add(t272153, get(G17_109458, NM(575), SITE(180180))); })) / 2.0); add(Value(t272155), ({ const Value t272154 = get(car3_109465, NM(266), SITE(180181)); truthy(t272154) ? t272154 : Value(0.0); })); })}; call(X_109469, undefined, t272152, uint32_t(1)); }); double t272157 = (num(get(V4_109448, NM(8), SITE(180182))) - 1.0); double t272158 = ((num(get(G17_109458, NM(59), SITE(180183))) * (0.56 + (0.06 * up6_109466))) * num(k_109450)); double t272159 = ((0.12 + (0.05 * up6_109466)) * num(k_109450)); f1852(x_109444, t272156, Value(t272157), Value(t272158), Value(t272159), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_109466 * 0.9))))); });
}
if (truthy(({ const bool t272160 = marta_109461; !t272160 ? Value(t272160) : get(a2_109462, NM(689), SITE(180184)); }))) {
(void)f20515(Value(function(w20519, "", 1, {G17_109458, Value(up6_109466)}, 2)), p_109468, X_109469, V4_109448);
}
(void)({ Value t272162; t272162 = ({ const Value t272163 = R4_109460; if (t272163.none()) goto L272161; const Value t272164 = get(t272163, NM(689), SITE(180185)); if (t272164.none()) goto L272161; ({ const Value t272165[] = {floor9_109475, G17_109458, Value(up6_109466), Value(false), P15_109449, s2_109457}; call(t272164, t272163, t272165, uint32_t(6)); }); }); L272161: t272162; });
for (Walk t272166(({ const Value t272167 = get(a2_109462, NM(478), SITE(180186)); truthy(t272167) ? t272167 : Value(array()); })); t272166.next();) { Value f3_109501 = t272166.now();
(void)f20515(f3_109501, p_109468, X_109469, V4_109448);
}
for (Walk t272168(({ const Value t272169 = get(a2_109462, NM(594), SITE(180187)); truthy(t272169) ? t272169 : Value(array()); })); t272168.next();) { Value f3_109502 = t272168.now();
(void)f20515(f3_109502, p_109468, X_109469, V4_109448);
}
for (Walk t272170(({ const Value t272171 = get(a2_109462, NM(585), SITE(180188)); truthy(t272171) ? t272171 : Value(array()); })); t272170.next();) { Value f3_109503 = t272170.now();
(void)f20515(f3_109503, p_109468, X_109469, V4_109448);
}
for (Walk t272172(men_109477); t272172.next();) { Value m3_109504 = t272172.now();
if (truthy(({ const bool t272174 = !truthy(get(m3_109504, NM(138), SITE(180189))); !t272174 ? Value(t272174) : ({ const bool t272173 = less(get(m3_109504, NM(8), SITE(180190)), Value((-0.1)), 0); t272173 ? Value(t272173) : get(m3_109504, NM(913), SITE(180191)); }); }))) {
(void)({ const Value t272175 = self; ({ const Value t272176[] = {x_109444, m3_109504, s2_109457}; invoke(t272175, NM(1520), SITE(180192), t272176, uint32_t(3)); }); });
}
}
if (truthy(get(a2_109462, NM(401), SITE(180193)))) {
for (Walk t272177(({ const Value t272178 = get(a2_109462, NM(913), SITE(180194)); truthy(t272178) ? t272178 : Value(array()); })); t272177.next();) { Value f3_109505 = t272177.now();
(void)f20515(f3_109505, p_109468, X_109469, V4_109448);
}
} else {
for (Walk t272179(({ const Value t272180 = get(a2_109462, NM(913), SITE(180195)); truthy(t272180) ? t272180 : Value(array()); })); t272179.next();) { Value f3_109506 = t272179.now();
(void)f20515(f3_109506, p_109468, X_109469, V4_109448);
}
}
if (!truthy(nocar_109478)) {
{
(void)({ const Value t272181 = get(self, NM(970), SITE(180196)); ({ const Value t272182[] = {x_109444, V4_109448, ({ Obj* t272183 = object(2); copyInto(t272183, car3_109465); t272183->put(NM(239), ({ Value t272185; t272185 = ({ const Value t272186 = get(a2_109462, NM(707), SITE(180197)); if (t272186.none()) goto L272184; get(t272186, NM(125), SITE(180198)); }); L272184: t272185; })); Value{t272183}; })}; invoke(t272181, NM(333), SITE(180199), t272182, uint32_t(3)); }); });
if (truthy(({ Value t272188; t272188 = ({ const Value t272189 = R4_109460; if (t272189.none()) goto L272187; get(t272189, NM(1761), SITE(180200)); }); L272187: t272188; }))) {
{
if ((up6_109466 > 0.02)) {
(void)f20515(Value(function(w20520, "", 1, {R4_109460, G17_109458, Value(up6_109466), a2_109462}, 2)), p_109468, X_109469, V4_109448);
}
}
} else {
if ((((up6_109466 > 0.02) && (!truthy(get(a2_109462, NM(689), SITE(180201))) || ((!marta_109461 && !truthy(({ Value t272191; t272191 = ({ const Value t272192 = R4_109460; if (t272192.none()) goto L272190; get(t272192, NM(689), SITE(180202)); }); L272190: t272191; }))) && !rudy_109459))) && equal(get(G17_109458, NM(57), SITE(180203)), TX(1327)))) {
(void)f20515(Value(function(w20521, "", 1, {G17_109458, Value(up6_109466)}, 2)), p_109468, X_109469, V4_109448);
} else {
if (((up6_109466 > 0.02) && (!truthy(get(a2_109462, NM(689), SITE(180204))) || ((!marta_109461 && !truthy(({ Value t272194; t272194 = ({ const Value t272195 = R4_109460; if (t272195.none()) goto L272193; get(t272195, NM(689), SITE(180205)); }); L272193: t272194; }))) && !rudy_109459)))) {
(void)f20515(Value(function(w20523, "", 1, {G17_109458, Value(up6_109466)}, 2)), p_109468, X_109469, V4_109448);
} else {
if (((rudy_109459 && (up6_109466 > 0.02)) && equal(get(G17_109458, NM(57), SITE(180206)), TX(1327)))) {
(void)f20515(Value(function(w20525, "", 1, {G17_109458, Value(up6_109466)}, 2)), p_109468, X_109469, V4_109448);
} else {
if ((rudy_109459 && (up6_109466 > 0.02))) {
(void)f20515(Value(function(w20527, "", 1, {G17_109458, Value(up6_109466)}, 2)), p_109468, X_109469, V4_109448);
}
}
}
}
}
if (truthy(({ const bool t272196 = marta_109461; !t272196 ? Value(t272196) : get(a2_109462, NM(689), SITE(180207)); }))) {
(void)f20515(Value(function(w20529, "", 1, {G17_109458, Value(up6_109466)}, 2)), p_109468, X_109469, V4_109448);
}
}
}
(void)({ Value t272198; t272198 = ({ const Value t272199 = R4_109460; if (t272199.none()) goto L272197; const Value t272200 = get(t272199, NM(689), SITE(180208)); if (t272200.none()) goto L272197; ({ const Value t272201[] = {floor9_109475, G17_109458, Value(up6_109466), Value(true), P15_109449, s2_109457}; call(t272200, t272199, t272201, uint32_t(6)); }); }); L272197: t272198; });
if (((!truthy(nocar_109478) && equal(get(G17_109458, NM(57), SITE(180209)), TX(1327))) && !(up6_109466 > 0.02))) {
(void)f20515(Value(function(w20530, "", 1, {G17_109458, car3_109465, self}, 2)), p_109468, X_109469, V4_109448);
}
if (truthy(({ const Value t272202 = get(s2_109457, NM(4096), SITE(180210)); !truthy(t272202) ? t272202 : Value(!busy3_109463); }))) {
(void)({ const Value t272203 = p_109468; ({ const Value t272204[] = {({ const Value t272205[] = {Value((num(get(get(self, NM(451), SITE(180211)), NM(159), SITE(180212))) - 0.3))}; call(X_109469, undefined, t272205, uint32_t(1)); }), Value(({ Value t272206 = get(V4_109448, NM(8), SITE(180213)); (num(t272206) - (num(add(get(G17_109458, NM(454), SITE(180214)), Value(up6_109466))) * num(k_109450))); })), Value(function(w20531, "", 1, {s2_109457, self}, 2))}; invoke(t272203, NM(54), SITE(180215), t272204, uint32_t(3)); }); });
}
if (truthy(get(a2_109462, NM(2288), SITE(180216)))) {
(void)({ const Value t272207 = self; ({ const Value t272208[] = {p_109468, V4_109448, G17_109458, Value(rudy_109459), R4_109460}; invoke(t272207, NM(2288), SITE(180217), t272208, uint32_t(5)); }); });
}
(void)f20514(TX(755), a2_109462, live3_109472, run9_109451, marta_109461, c2_109473);
if (truthy(({ Value t272210; t272210 = ({ const Value t272211 = get(a2_109462, NM(707), SITE(180218)); if (t272211.none()) goto L272209; get(t272211, NM(125), SITE(180219)); }); L272209: t272210; }))) {
{
Value f3_109523 = get(get(a2_109462, NM(707), SITE(180220)), NM(125), SITE(180221)); const Value t272214 = listOf(listed({({ const Value t272212[] = {get(get(a2_109462, NM(707), SITE(180222)), NM(7), SITE(180223))}; call(X_109469, undefined, t272212, uint32_t(1)); }), Value(({ Value t272213 = get(V4_109448, NM(8), SITE(180224)); (num(t272213) - (num(get(get(a2_109462, NM(707), SITE(180225)), NM(8), SITE(180226))) * num(k_109450))); }))})); Value wx_109524 = element(t272214, 0.0); Value wy_109525 = element(t272214, 1.0);
(void)({ const Value t272215 = glue({TX(127), Value((0.42 * num(f3_109523))), TX(22)}); set(x_109444, NM(27), t272215, SITE(180227)); t272215; });
(void)({ const Value t272216 = x_109444; ({ const Value t272217[] = {Value(0.0), Value(0.0), w_109445, h4_109446}; invoke(t272216, NM(46), SITE(180228), t272217, uint32_t(4)); }); });
(void)({ const Value t272218 = x_109444; invoke(t272218, NM(35), SITE(180229), nullptr, uint32_t(0)); });
(void)({ const Value t272219 = TX(386); set(x_109444, NM(237), t272219, SITE(180230)); t272219; });
(void)({ double t272220 = (2.9 * num(k_109450)); double t272221 = (2.1 * num(k_109450)); Value t272222 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1852(x_109444, wx_109524, wy_109525, Value(t272220), Value(t272221), t272222, Value((0.42 * num(f3_109523)))); });
(void)({ Value t272223 = get(V4_109448, NM(8), SITE(180231)); double t272224 = (1.7 * num(k_109450)); double t272225 = (0.16 * num(k_109450)); Value t272226 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1852(x_109444, wx_109524, t272223, Value(t272224), Value(t272225), t272226, Value((0.5 * num(f3_109523)))); });
(void)({ double t272227 = (0.5 * num(k_109450)); double t272228 = (0.5 * num(k_109450)); f1852(x_109444, wx_109524, wy_109525, Value(t272227), Value(t272228), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_109523); });
(void)({ double t272229 = (0.13 * num(k_109450)); double t272230 = (0.13 * num(k_109450)); f1852(x_109444, wx_109524, wy_109525, Value(t272229), Value(t272230), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t272231 = x_109444; invoke(t272231, NM(40), SITE(180232), nullptr, uint32_t(0)); });
{ double n3_109526 = 0.0;
for (; (n3_109526 < 3.0); (n3_109526 = (n3_109526 + 1.0))) {
{
Value u_109527 = ({ Value t272233 = get(self, NM(152), SITE(180233)); f61(t272233, 0.7, n3_109526, Value(3.0), undefined); });
(void)({ Value t272235 = add(wx_109524, Value(((0.1 * std::sin(({ double t272234 = (num(u_109527) * 7.0); (t272234 + n3_109526); }))) * num(k_109450)))); double t272236 = (num(wy_109525) - ((num(u_109527) * 0.9) * num(k_109450))); double t272237 = ((0.08 + (0.2 * num(u_109527))) * num(k_109450)); double t272238 = ((0.08 + (0.2 * num(u_109527))) * num(k_109450)); Value t272239 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1852(x_109444, t272235, Value(t272236), Value(t272237), Value(t272238), t272239, Value((0.16 * (1.0 - num(u_109527))))); });
}
} }
}
}
(void)({ Value t272241; t272241 = ({ const Value t272242 = a2_109462; const Value t272243 = get(t272242, NM(1005), SITE(180234)); if (t272243.none()) goto L272240; ({ const Value t272244[] = {x_109444, V4_109448, X_109469}; call(t272243, t272242, t272244, uint32_t(3)); }); }); L272240: t272241; });
for (Walk t272245(({ const Value t272246 = get(a2_109462, NM(386), SITE(180235)); truthy(t272246) ? t272246 : Value(array()); })); t272245.next();) { Value f3_109528 = t272245.now();
(void)f20515(f3_109528, p_109468, X_109469, V4_109448);
}
for (Walk t272247(men_109477); t272247.next();) { Value m3_109529 = t272247.now();
if (((!truthy(get(m3_109529, NM(138), SITE(180236))) && !less(get(m3_109529, NM(8), SITE(180237)), Value((-0.1)), 0)) && !truthy(get(m3_109529, NM(913), SITE(180238))))) {
(void)({ const Value t272248 = self; ({ const Value t272249[] = {x_109444, m3_109529, s2_109457}; invoke(t272248, NM(1520), SITE(180239), t272249, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_109462, NM(2065), SITE(180240)))) {
(void)({ const Value t272250 = self; ({ const Value t272251[] = {c2_109473, TX(755)}; invoke(t272250, NM(3581), SITE(180241), t272251, uint32_t(2)); }); });
}
if (truthy(get(a2_109462, NM(289), SITE(180242)))) {
(void)({ const Value t272252 = self; ({ const Value t272253[] = {x_109444, V4_109448, get(a2_109462, NM(289), SITE(180243))}; invoke(t272252, NM(289), SITE(180244), t272253, uint32_t(3)); }); });
}
if (truthy(get(a2_109462, NM(2318), SITE(180245)))) {
{
const Value t272254 = listOf(get(a2_109462, NM(2318), SITE(180246))); Value q2_109530 = element(t272254, 0.0); Value b_109531 = element(t272254, 1.0); Value e_109532 = element(t272254, 2.0); Value f3_109533 = element(t272254, 3.0);
(void)({ const Value t272255 = TX(3860); set(x_109444, NM(178), t272255, SITE(180247)); t272255; });
(void)({ const double t272256 = Jmax(1.0, (0.012 * num(k_109450))); set(x_109444, NM(182), Value(t272256), SITE(180248)); t272256; });
(void)({ const Value t272257 = x_109444; invoke(t272257, NM(179), SITE(180249), nullptr, uint32_t(0)); });
(void)({ const Value t272258 = x_109444; ({ const Value t272259[] = {({ const Value t272260[] = {q2_109530}; call(X_109469, undefined, t272260, uint32_t(1)); }), Value(({ Value t272261 = get(V4_109448, NM(8), SITE(180250)); (num(t272261) - (num(b_109531) * num(k_109450))); }))}; invoke(t272258, NM(186), SITE(180251), t272259, uint32_t(2)); }); });
(void)({ const Value t272262 = x_109444; ({ const Value t272263[] = {({ const Value t272264[] = {Value((num(add(q2_109530, e_109532)) / 2.0))}; call(X_109469, undefined, t272264, uint32_t(1)); }), Value(({ double t272266 = ({ Value t272265 = get(V4_109448, NM(8), SITE(180252)); (num(t272265) - (Jmin(num(b_109531), num(f3_109533)) * num(k_109450))); }); (t272266 + (0.4 * num(k_109450))); })), ({ const Value t272267[] = {e_109532}; call(X_109469, undefined, t272267, uint32_t(1)); }), Value(({ Value t272268 = get(V4_109448, NM(8), SITE(180253)); (num(t272268) - (num(f3_109533) * num(k_109450))); }))}; invoke(t272262, NM(242), SITE(180254), t272263, uint32_t(4)); }); });
(void)({ const Value t272269 = x_109444; invoke(t272269, NM(183), SITE(180255), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_109462, NM(138), SITE(180256)))) {
{ double n3_109534 = 0.0;
for (; (n3_109534 < 2.0); (n3_109534 = (n3_109534 + 1.0))) {
{
const Value t272272 = listOf(({ Value t272271 = get(self, NM(152), SITE(180257)); f62(t272271, Value(0.5), Value(n3_109534), Value(3.0)); })); Value f3_109535 = element(t272272, 0.0);
(void)({ const Value t272273 = p_109468; ({ const Value t272274[] = {({ const Value t272275[] = {({ Value t272276 = element(get(a2_109462, NM(138), SITE(180258)), 0.0); add(t272276, Value((num(f3_109535) * 0.2))); })}; call(X_109469, undefined, t272275, uint32_t(1)); }), Value(({ Value t272278 = get(V4_109448, NM(8), SITE(180259)); (num(t272278) - (num(({ Value t272277 = element(get(a2_109462, NM(138), SITE(180260)), 1.0); add(t272277, Value((num(f3_109535) * 0.4))); })) * num(k_109450))); })), Value(function(w20532, "", 1, {f3_109535}, 2))}; invoke(t272273, NM(54), SITE(180261), t272274, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t272279 = x_109444; invoke(t272279, NM(40), SITE(180262), nullptr, uint32_t(0)); });
if (truthy(plain11_109471)) { (void)call(plain11_109471, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_109451)) {
{
double e_109537 = num(({ const Value t272280 = global(NM(14), SITE(180263)); ({ Arr* t272281 = array(3); t272281->push(Value(({ Value t272282 = get(run9_109451, NM(568), SITE(180264)); (num(t272282) - num(get(run9_109451, NM(130), SITE(180265)))); }))); t272281->push(Value(({ Value t272283 = get(run9_109451, NM(533), SITE(180266)); (num(t272283) - num(get(run9_109451, NM(568), SITE(180267)))); }))); spread(t272281, ({ const Value t272285 = ({ const Value t272284 = get(run9_109451, NM(2265), SITE(180268)); truthy(t272284) ? t272284 : Value(array()); }); ({ const Value t272286[] = {Value(function(w20533, "", 1, {run9_109451}, 2))}; invoke(t272285, NM(16), SITE(180269), t272286, uint32_t(1)); }); })); const Value t272281r = invoke(t272280, NM(251), SITE(180270), t272281->a, uint32_t(t272281->n)); keep(t272281); t272281r; }); }));
if ((e_109537 < G.BLINK_5639)) {
{
(void)({ const Value t272288 = glue({TX(17017), Value((0.9 * (1.0 - num(({ const Value t272287[] = {Value((e_109537 / G.BLINK_5639))}; call(G.clamp44_5635, undefined, t272287, uint32_t(1)); }))))), TX(22)}); set(x_109444, NM(27), t272288, SITE(180271)); t272288; });
(void)({ const Value t272289 = x_109444; ({ const Value t272290[] = {Value(0.0), Value(0.0), w_109445, h4_109446}; invoke(t272289, NM(46), SITE(180272), t272290, uint32_t(4)); }); });
}
}
}
}
Value S37_109479 = get(self, NM(2115), SITE(180273));
if (truthy(({ const Value t272292 = ({ const Value t272291 = S37_109479; !truthy(t272291) ? t272291 : Value(less(get(S37_109479, NM(152), SITE(180274)), Value(0.0), 1)); }); !truthy(t272292) ? t272292 : get(self, NM(2434), SITE(180275)); }))) {
{
Value m3_109539 = ({ const Value t272295 = ({ const Value t272293 = men_109477; ({ const Value t272294[] = {Value(function(w20534, "", 1, {S37_109479}, 2))}; invoke(t272293, NM(380), SITE(180276), t272294, uint32_t(1)); }); }); truthy(t272295) ? t272295 : made(SHAPE(89), {(equal(get(S37_109479, NM(949), SITE(180279)), TX(2967)) ? get(P15_109449, NM(475), SITE(180277)) : get(P15_109449, NM(475), SITE(180278))), Value(0.0)}); }); Value top3_109540 = (less(get(m3_109539, NM(8), SITE(180285)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_109539, NM(8), SITE(180280))) : Value((truthy(({ const Value t272300 = ({ const Value t272298 = get(m3_109539, NM(143), SITE(180281)); !truthy(t272298) ? t272298 : ({ const Value t272296 = listed({TX(4575), TX(212), TX(4015), TX(2222), TX(2756), TX(883), TX(1218)}); ({ const Value t272297[] = {get(m3_109539, NM(143), SITE(180282))}; invoke(t272296, NM(305), SITE(180283), t272297, uint32_t(1)); }); }); }); !truthy(t272300) ? t272300 : Value(({ Value t272299 = get(m3_109539, NM(141), SITE(180284)); equal(t272299, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t272315 = ({ Value t272311 = get(S37_109479, NM(39), SITE(180286)); double t272312 = (truthy(april_109470) ? ((num(w_109445) - (num(({ const Value t272301[] = {get(m3_109539, NM(7), SITE(180287))}; call(X_109469, undefined, t272301, uint32_t(1)); })) * num(z_109454))) - ox_109455) : ((num(({ const Value t272302[] = {get(m3_109539, NM(7), SITE(180288))}; call(X_109469, undefined, t272302, uint32_t(1)); })) * num(z_109454)) + ox_109455)); double t272313 = ((({ Value t272303 = get(V4_109448, NM(8), SITE(180289)); (num(t272303) - (num(top3_109540) * num(k_109450))); }) * num(z_109454)) + oy_109456); double t272314 = ({ Value t272307 = ({ const Value t272304[] = {Value((num(get(S37_109479, NM(152), SITE(180290))) * 6.0))}; call(G.clamp44_5635, undefined, t272304, uint32_t(1)); }); (num(t272307) * num(({ const Value t272305[] = {Value((({ Value t272306 = get(S37_109479, NM(78), SITE(180291)); (num(t272306) - num(get(S37_109479, NM(152), SITE(180292)))); }) * 5.0))}; call(G.clamp44_5635, undefined, t272305, uint32_t(1)); }))); }); f5145(x_109444, t272311, Value(t272312), t272313, w_109445, t272314, ({ const Value t272309 = S37_109479; Value t272308 = get(t272309, NM(325), SITE(180293)); if (!truthy(t272308)) { t272308 = ({ const Value t272310[] = {x_109444, get(S37_109479, NM(39), SITE(180295))}; call(G.wideOf2_5645, undefined, t272310, uint32_t(2)); }); set(t272309, NM(325), t272308, SITE(180294)); } t272308; })); }); set(self, NM(112), t272315, SITE(180296)); t272315; });
}
}
return undefined;
}
// function 170854
Value w20525(const Call& c) { (void)c;   const Value G17_109458 = c.fn->held_()[0]; const double up6_109466 = num(c.fn->held_()[1]);  Value p2_109513 = c[0]; 
return ({ const Value t272345 = p2_109513; ({ const Value t272346[] = {get(G17_109458, NM(1993), SITE(180315)), Value(0.0), Value(function(w20526, "", 1, {Value(up6_109466), G17_109458}, 2))}; invoke(t272345, NM(457), SITE(180316), t272346, uint32_t(3)); }); });
}
// function 171094
Value w20574(const Call& c) { (void)c;   const Value id_109648 = c.fn->held_()[0];  Value q2_109655 = c[0]; 
return Value(({ Value t272710 = get(q2_109655, NM(50), SITE(180696)); equal(t272710, ({ const Value t272709[] = {id_109648}; call(global(NM(1145), SITE(180697)), undefined, t272709, uint32_t(1)); })); }));
}
// back 171352
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value p_109779 = c[0]; Value P15_109780 = c[1]; 
double x_109781 = (num(get(P15_109780, NM(326), SITE(180992))) - 0.95);
(void)({ const Value t273020[] = {p_109779, Value(x_109781), Value(0.02), Value(0.5), Value(0.42), TX(17064)}; call(G.carton_5663, undefined, t273020, uint32_t(6)); });
(void)({ const Value t273021[] = {p_109779, Value((x_109781 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17065)}; call(G.carton_5663, undefined, t273021, uint32_t(6)); });
(void)({ const Value t273022[] = {p_109779, Value((x_109781 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17066)}; call(G.carton_5663, undefined, t273022, uint32_t(6)); });
(void)({ const Value t273023 = p_109779; ({ const Value t273024[] = {Value((x_109781 + 0.16)), Value(0.78), Value(function(w20624, "", 1, {}, 2))}; invoke(t273023, NM(457), SITE(180993), t273024, uint32_t(3)); }); });
return undefined;
}
// frame 171926
Value w20713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109985 = c[0]; 
if (truthy(({ const Value t273555 = ({ const bool t273550 = !truthy(get(self, NM(131), SITE(181415))); t273550 ? Value(t273550) : get(global(NM(5), SITE(181416)), NM(992), SITE(181417)); }); truthy(t273555) ? t273555 : ({ Value t273552; t273552 = ({ const Value t273553 = get(self, NM(3625), SITE(181418)); const Value t273554 = get(t273553, NM(2933), SITE(181419)); if (t273554.none()) goto L273551; call(t273554, t273553, nullptr, uint32_t(0)); }); L273551: t273552; }); }))) {
return undefined;
}
Value w_109986 = ({ const Value t273557 = add(({ const Value t273556 = get(self, NM(894), SITE(181420)); truthy(t273556) ? t273556 : Value(0.0); }), dt_109985); set(self, NM(894), t273557, SITE(181421)); t273557; });
if (less(w_109986, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t273558 = 0.0; set(self, NM(894), Value(t273558), SITE(181422)); t273558; });
(void)({ const Value t273559 = get(self, NM(538), SITE(181423)); ({ const Value t273560[] = {w_109986}; invoke(t273559, NM(423), SITE(181424), t273560, uint32_t(1)); }); });
if (truthy(({ const Value t273561 = get(self, NM(131), SITE(181425)); !truthy(t273561) ? t273561 : get(get(self, NM(538), SITE(181426)), NM(361), SITE(181427)); }))) {
(void)({ const Value t273562 = get(self, NM(538), SITE(181428)); invoke(t273562, NM(333), SITE(181429), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171988
Value w20728(const Call& c) { (void)c;   const Value r_110022 = c.fn->held_()[0]; const Value col_110023 = c.fn->held_()[1]; const Value al_110024 = c.fn->held_()[2]; const Value n3_110025 = c.fn->held_()[3];  Value x_110026 = c[0]; Value k_110027 = c[1]; 
return f69(x_110026, Value(0.0), Value(0.0), (num(r_110022) * num(k_110027)), col_110023, al_110024, n3_110025);
}
// way 172627
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110413 = c[0]; 
Value t_110414 = get(c2_110413, NM(152), SITE(181940)); Value A3_110415 = ({ Value t274557 = G.ART_1559; element(t274557, get(get(get(c2_110413, NM(247), SITE(181941)), NM(2036), SITE(181942)), NM(140), SITE(181943))); }); double wb_110416 = ({ Value t274558 = get(element(get(A3_110415, NM(624), SITE(181944)), 1.0), NM(7), SITE(181945)); (num(t274558) - num(get(element(get(A3_110415, NM(624), SITE(181946)), 0.0), NM(7), SITE(181947)))); }); double X12_110417 = ({ Value t274561 = ({ Value t274559 = add(get(G.TRUCK2_5756, NM(1040), SITE(181948)), Value(wb_110416)); add(t274559, get(element(get(A3_110415, NM(624), SITE(181949)), 0.0), NM(7), SITE(181950))); }); (num(t274561) - (num(({ Value t274560 = get(A3_110415, NM(577), SITE(181951)); add(t274560, get(A3_110415, NM(575), SITE(181952))); })) / 2.0)); }); double X02_110418 = ((X12_110417 - (num(get(c2_110413, NM(187), SITE(181953))) / 2.0)) - 9.0); Value u_110419 = ({ const Value t274562[] = {Value(({ double t274564 = (num(t_110414) - G.COME_5751); (t274564 / ({ double t274563 = G.STOP2_5752; (t274563 - G.COME_5751); })); }))}; call(G.clamp48_5709, undefined, t274562, uint32_t(1)); }); Value v_110420 = ({ const Value t274565[] = {Value(({ double t274567 = (num(t_110414) - G.GO4_5754); (t274567 / ({ double t274566 = G.OFF2_5755; (t274566 - G.GO4_5754); })); }))}; call(G.clamp48_5709, undefined, t274565, uint32_t(1)); }); Value X_110421 = (less(t_110414, Value(G.GO4_5754), 0) ? ({ const Value t274568[] = {Value(X02_110418), Value(X12_110417), Value((1.0 - Jpow((1.0 - num(u_110419)), 2.3)))}; call(G.mix34_5710, undefined, t274568, uint32_t(3)); }) : Value((X12_110417 + ({ double t274569 = ((num(get(c2_110413, NM(187), SITE(181954))) / 2.0) + 6.0); (t274569 * Jpow(num(v_110420), 2.1)); })))); double lift6_110422 = ((0.34 * (1.0 - num(({ const Value t274570[] = {t_110414, Value((G.STOP2_5752 + 0.35)), Value(G.DOWN2_5753)}; call(G.st_5712, undefined, t274570, uint32_t(3)); })))) + 0.09); double arm3_110423 = ({ double t274572 = (lift6_110422 * (less(t_110414, Value(G.DOWN2_5753), 0) ? 1.0 : 1.0)); (t274572 + (0.12 * num(({ const Value t274571[] = {t_110414, Value((G.GO4_5754 - 0.5)), Value((G.GO4_5754 + 0.3))}; call(G.st_5712, undefined, t274571, uint32_t(3)); })))); });
return made(SHAPE(2782), {A3_110415, Value(wb_110416), X_110421, Value(X12_110417), Value(X02_110418), Value(arm3_110423), Value(Jmax(0.0, (lift6_110422 - 0.09))), Value(less(t_110414, Value(G.DOWN2_5753), 1)), Value((less(t_110414, Value(G.COME_5751), 1) && less(t_110414, Value((G.OFF2_5755 + 0.2)), 0)))});
}
// back 174815
Value w21088(const Call& c) { (void)c;     Value p_111647 = c[0]; 
(void)({ const Value t277703 = p_111647; ({ const Value t277704[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4242)}; invoke(t277703, NM(157), SITE(184259), t277704, uint32_t(5)); }); });
return undefined;
}
// live 175211
Value w21157(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111814 = c.fn->held_()[0];  Value p_111815 = c[0]; Value t_111816 = c[1]; 
(void)({ const Value t278116[] = {p_111815, get(q2_111814, NM(886), SITE(184447)), Value(6.4)}; call(G.auto_5851, undefined, t278116, uint32_t(3)); });
Value x_111817 = ({ const Value t278117[] = {Value((-0.9)), Value(2.35), ({ const Value t278118[] = {Value((num(t_111816) / 3.0))}; call(G.clamp52_5838, undefined, t278118, uint32_t(1)); })}; call(G.mix38_5839, undefined, t278117, uint32_t(3)); }); double r_111818 = 0.31; double flat11_111819 = (0.02 * Jmax(0.0, num(({ const Value t278119[] = {Value((num(x_111817) / r_111818))}; call(G.sin9_5842, undefined, t278119, uint32_t(1)); }))));
(void)({ const Value t278120[] = {p_111815, Value((num(x_111817) - 0.62)), get(q2_111814, NM(50), SITE(184448)), ({ Obj* t278121 = object(3); t278121->put(NM(152), t_111816); t278121->put(NM(144), Value(1.0)); copyInto(t278121, (less(t_111816, Value(3.0), 0) ? made(SHAPE(2827), {Value((num(x_111817) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_111816, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(1448), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(927), {made(SHAPE(98), {listed({({ const Value t278122[] = {Value(0.4), Value(0.55), ({ const Value t278123[] = {t_111816, Value(4.4), Value(5.0)}; call(G.st3_5794, undefined, t278123, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278122, uint32_t(3)); }), ({ const Value t278124[] = {Value((-0.5)), Value(0.02), ({ const Value t278125[] = {t_111816, Value(4.4), Value(5.0)}; call(G.st3_5794, undefined, t278125, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278124, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t278121}; })}; call(G.man2_5847, undefined, t278120, uint32_t(4)); });
(void)({ const Value t278126 = p_111815; ({ const Value t278127[] = {x_111817, Value(0.3), Value(0.5), Value(0.04)}; invoke(t278126, NM(340), SITE(184449), t278127, uint32_t(4)); }); });
(void)({ const Value t278128 = p_111815; ({ const Value t278129[] = {x_111817, Value((r_111818 - flat11_111819)), Value(function(w21158, "", 1, {x_111817, Value(r_111818), t_111816}, 2))}; invoke(t278128, NM(457), SITE(184450), t278129, uint32_t(3)); }); });
return undefined;
}
// function 175686
Value w21237(const Call& c) { (void)c;   const Value bw_112003 = c.fn->held_()[0]; const Value bh_112004 = c.fn->held_()[1]; const Value u_112022 = c.fn->held_()[2]; const Value big3_112002 = c.fn->held_()[3]; const Value t_112016 = c.fn->held_()[4];  Value p3_112024 = c[0]; 
return ({ double t278795 = (1.05 / num(big3_112002)); f5916(p3_112024, bw_112003, bh_112004, u_112022, t278795, (0.97 / num(big3_112002)), t_112016); });
}
// eye3 176225
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value p_112216 = c[0]; Value a2_112217 = c[1]; Value y_112218 = c[2]; Value t279181 = c[3]; if (t279181.undef()) t279181 = Value(object()); Value o_112219 = t279181; 
(void)({ const Value t279182 = p_112216; ({ const Value t279183[] = {Value((num(a2_112217) - 0.035)), y_112218, Value(0.07), Value(0.5), TX(1730)}; invoke(t279182, NM(157), SITE(184929), t279183, uint32_t(5)); }); });
(void)({ const Value t279184 = p_112216; ({ const Value t279185[] = {Value((num(a2_112217) - 0.13)), add(y_112218, Value(0.5)), Value(0.26), Value(0.17), TX(4558), G.INK22_5892, Value(0.02)}; invoke(t279184, NM(157), SITE(184930), t279185, uint32_t(7)); }); });
(void)({ const Value t279186 = p_112216; ({ const Value t279187[] = {add(a2_112217, Value(0.06)), add(y_112218, Value(0.585)), Value(0.045), TX(1617)}; invoke(t279186, NM(142), SITE(184931), t279187, uint32_t(4)); }); });
(void)({ const Value t279188 = p_112216; ({ const Value t279189[] = {add(a2_112217, Value(0.06)), add(y_112218, Value(0.585)), Value(0.022), (equal(get(o_112219, NM(131), SITE(184932)), Value(0.0)) ? TX(17827) : TX(5846)), Value(0.0)}; invoke(t279188, NM(142), SITE(184933), t279189, uint32_t(5)); }); });
return undefined;
}
// function 176678
Value w21376(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112482 = c[0]; 
(void)({ const Value t279893 = p2_112482; ({ const Value t279894[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t279895 = p2_112482; ({ const Value t279896[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17938)}), listed({Value(0.5), TX(17939)}), listed({Value(1.0), TX(17940)})}; invoke(t279895, NM(265), SITE(185279), t279896, uint32_t(7)); }); }), G.INK22_5892, Value(0.002), Value(0.003)}; invoke(t279893, NM(157), SITE(185280), t279894, uint32_t(8)); }); });
{ double i_112483 = 0.0;
for (; (i_112483 < 210.0); (i_112483 = (i_112483 + 1.0))) {
(void)({ const Value t279898 = p2_112482; ({ const Value t279899[] = {listed({listed({Value((i_112483 * 0.01)), Value(0.05)}), listed({Value((i_112483 * 0.01)), Value((truthy(Jmod(i_112483, 10.0)) ? 0.042 : 0.032))})}), TX(5442), Value(0.001)}; invoke(t279898, NM(203), SITE(185281), t279899, uint32_t(3)); }); });
} }
{ double i_112484 = 0.0;
for (; (i_112484 < 83.0); (i_112484 = (i_112484 + 1.0))) {
(void)({ const Value t279901 = p2_112482; ({ const Value t279902[] = {listed({listed({Value((i_112484 * 0.0254)), Value(0.0)}), listed({Value((i_112484 * 0.0254)), Value((truthy(Jmod(i_112484, 12.0)) ? 0.008 : 0.018))})}), TX(3904), Value(0.001)}; invoke(t279901, NM(203), SITE(185282), t279902, uint32_t(3)); }); });
} }
{ double i_112485 = 0.0;
for (; (i_112485 < 20.0); (i_112485 = (i_112485 + 1.0))) {
(void)({ const Value t279904 = p2_112482; ({ const Value t279905[] = {Value(toStr(Value((60.0 + (i_112485 * 10.0))))), Value(((i_112485 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5442)}; invoke(t279904, NM(152), SITE(185283), t279905, uint32_t(5)); }); });
} }
(void)({ const Value t279906 = p2_112482; ({ const Value t279907[] = {TX(1494), Value(0.73), Value(0.026), Value(0.02), TX(5442)}; invoke(t279906, NM(152), SITE(185284), t279907, uint32_t(5)); }); });
(void)({ const Value t279908 = p2_112482; ({ const Value t279909[] = {TX(14463), Value(1.15), Value(0.004), Value(0.016), TX(3904)}; invoke(t279908, NM(152), SITE(185285), t279909, uint32_t(5)); }); });
return undefined;
}
// function 176880
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112556 = c[0]; 
(void)({ const Value t280190 = p2_112556; ({ const Value t280191[] = {TX(18007), TX(18008)}; invoke(t280190, NM(247), SITE(185398), t280191, uint32_t(2)); }); });
(void)({ const Value t280192 = p2_112556; ({ const Value t280193[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18008), Value(0.03)}; invoke(t280192, NM(203), SITE(185399), t280193, uint32_t(3)); }); });
(void)({ const Value t280194 = p2_112556; ({ const Value t280195[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5892, Value(0.014)}; invoke(t280194, NM(195), SITE(185400), t280195, uint32_t(7)); }); });
return undefined;
}
// live 177099
Value w21452(const Call& c) { Globals& G = *now_; (void)c;     Value p_112650 = c[0]; Value t_112651 = c[1]; Value q2_112652 = c[2]; 
(void)({ const Value t280457 = p_112650; ({ const Value t280458[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t280457, NM(340), SITE(185504), t280458, uint32_t(4)); }); });
(void)({ const Value t280459 = p_112650; ({ const Value t280460[] = {TX(18057), TX(18058), G.INK22_5892}; invoke(t280459, NM(247), SITE(185505), t280460, uint32_t(3)); }); });
(void)({ const Value t280461 = q2_112652; ({ const Value t280462[] = {p_112650, t_112651, TX(3056), Value(2.3), made(SHAPE(2884), {TX(1318), TX(1318), Value(1.0), Value(0.0)})}; invoke(t280461, NM(2053), SITE(185506), t280462, uint32_t(5)); }); });
double b_112653 = (0.008 * num(({ const Value t280463[] = {Value((num(t_112651) * 1.3))}; call(G.sin11_5895, undefined, t280463, uint32_t(1)); })));
(void)({ const Value t280464 = p_112650; ({ const Value t280465[] = {glue({TX(18059), Value((0.3 + b_112653)), TX(18060), Value((0.33 + b_112653)), TX(18061), Value((0.3 + b_112653)), TX(18062)}), TX(4696)}; invoke(t280464, NM(247), SITE(185507), t280465, uint32_t(2)); }); });
for (Walk t280466(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t280466.next();) { Value a2_112654 = t280466.now();
(void)({ const Value t280467 = p_112650; ({ const Value t280468[] = {listed({listed({a2_112654, Value((0.3 - ((num(a2_112654) - 2.05) * 0.08)))}), listed({add(a2_112654, Value(0.07)), Value(0.02)})}), TX(18063), Value(0.012)}; invoke(t280467, NM(203), SITE(185508), t280468, uint32_t(3)); }); });
}
(void)({ const Value t280469 = p_112650; ({ const Value t280470[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1754), Value(0.02)}; invoke(t280469, NM(203), SITE(185509), t280470, uint32_t(3)); }); });
if (truthy(({ const Value t280471 = q2_112652; ({ const Value t280472[] = {TX(3417), TX(3056)}; invoke(t280471, NM(4125), SITE(185510), t280472, uint32_t(2)); }); }))) {
{
(void)({ const Value t280473 = p_112650; ({ const Value t280474[] = {Value(1.32), Value(0.0), Value(function(w21453, "", 1, {}, 2))}; invoke(t280473, NM(457), SITE(185511), t280474, uint32_t(3)); }); });
}
}
return undefined;
}
// bake 178429
Value w21704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_113422 = get(self, NM(452), SITE(186481)); bool flat11_113423 = (less(get(self, NM(454), SITE(186482)), Value(0.5), 0) && !truthy(get(E2_113422, NM(872), SITE(186483)))); Value low9_113424 = (flat11_113423 ? Value(Jmin(num(({ const Value t282395 = get(E2_113422, NM(478), SITE(186484)); !t282395.none() ? t282395 : Value(0.5); })), 0.2)) : ({ const Value t282396 = get(E2_113422, NM(478), SITE(186485)); !t282396.none() ? t282396 : Value(0.5); })); Value W9_113425 = (flat11_113423 ? Value(({ Value t282401 = get(E2_113422, NM(4), SITE(186486)); Jmax(num(t282401), ({ Value t282400 = add(({ const Value t282399 = ({ const Value t282398 = get(E2_113422, NM(13), SITE(186487)); truthy(t282398) ? t282398 : ({ Value t282397 = G.TOPS4_5956; element(t282397, get(self, NM(65), SITE(186488))); }); }); truthy(t282399) ? t282399 : Value(1.88); }), low9_113424); (num(t282400) / num(get(self, NM(454), SITE(186489)))); })); })) : (truthy(({ const bool t282406 = less(get(self, NM(454), SITE(186494)), Value(0.5), 0); !t282406 ? Value(t282406) : ({ Value t282405 = G.TOPS4_5956; element(t282405, get(self, NM(65), SITE(186495))); }); })) ? Value(({ Value t282404 = get(E2_113422, NM(4), SITE(186490)); Jmax(num(t282404), ({ Value t282403 = add(({ Value t282402 = G.TOPS4_5956; element(t282402, get(self, NM(65), SITE(186491))); }), low9_113424); (num(t282403) / num(get(self, NM(454), SITE(186492)))); })); })) : get(E2_113422, NM(4), SITE(186493)))); const Value t282409 = listOf(({ const Value t282407 = self; ({ const Value t282408[] = {get(self, NM(454), SITE(186496)), Value(0.0)}; invoke(t282407, NM(2644), SITE(186497), t282408, uint32_t(2)); }); })); Value b_113426 = element(t282409, 0.0); Value l_113427 = element(t282409, 1.0); double M7_113428 = ({ const double t282410 = (num(get(get(self, NM(159), SITE(186498)), NM(29), SITE(186499))) / num(W9_113425)); set(self, NM(1334), Value(t282410), SITE(186500)); t282410; }); double h4_113429 = ({ const double t282411 = ((num(get(get(self, NM(159), SITE(186501)), NM(42), SITE(186502))) / M7_113428) - num(low9_113424)); set(self, NM(220), Value(t282411), SITE(186503)); t282411; });
(void)({ const double t282413 = Jround(({ Value t282412 = get(get(self, NM(159), SITE(186504)), NM(42), SITE(186505)); (num(t282412) - (num(low9_113424) * M7_113428)); })); set(self, NM(256), Value(t282413), SITE(186506)); t282413; });
Value p_113430 = ({ const Value t282414[] = {({ const Value t282415 = b_113426; ({ const Value t282416[] = {TX(20)}; invoke(t282415, NM(43), SITE(186507), t282416, uint32_t(1)); }); }), Value(M7_113428)}; construct(G.Pen9_5890, t282414, uint32_t(2)); });
if (truthy(get(E2_113422, NM(872), SITE(186508)))) {
(void)({ const bool t282417 = true; set(p_113430, NM(872), Value(t282417), SITE(186509)); t282417; });
}
(void)({ const Value t282418 = p_113430; ({ const Value t282419[] = {Value(0.0), get(self, NM(256), SITE(186510)), Value(function(w21705, "", 1, {E2_113422, W9_113425, Value(h4_113429), self}, 2))}; invoke(t282418, NM(54), SITE(186511), t282419, uint32_t(3)); }); });
Value y_113431 = ({ const Value t282420 = l_113427; ({ const Value t282421[] = {TX(20)}; invoke(t282420, NM(43), SITE(186512), t282421, uint32_t(1)); }); });
(void)({ const Value t282422 = glue({TX(2489), get(E2_113422, NM(1182), SITE(186513)), TX(22)}); set(y_113431, NM(27), t282422, SITE(186514)); t282422; });
(void)({ const Value t282423 = y_113431; ({ const Value t282424[] = {Value(0.0), Value(0.0), get(l_113427, NM(29), SITE(186515)), get(l_113427, NM(42), SITE(186516))}; invoke(t282423, NM(46), SITE(186517), t282424, uint32_t(4)); }); });
(void)({ const Value t282425 = TX(386); set(y_113431, NM(237), t282425, SITE(186518)); t282425; });
for (Walk t282426(({ const Value t282428 = get(E2_113422, NM(287), SITE(186519)); truthy(t282428) ? t282428 : Value(array()); })); t282426.next();) { const Value t282427 = listOf(t282426.now()); Value a2_113433 = element(t282427, 0.0); Value b2_113434 = element(t282427, 1.0); Value r_113435 = element(t282427, 2.0); Value q2_113436 = element(t282427, 3.0); Value c2_113437 = element(t282427, 4.0); Value al_113438 = element(t282427, 5.0);
(void)({ double t282430 = (num(a2_113433) * M7_113428); double t282431 = ({ Value t282429 = get(self, NM(256), SITE(186520)); (num(t282429) - (num(b2_113434) * M7_113428)); }); double t282432 = (num(r_113435) * M7_113428); f1852(y_113431, Value(t282430), Value(t282431), Value(t282432), Value((num(q2_113436) * M7_113428)), c2_113437, al_113438); });
}
return undefined;
}
// function 179290
Value w21875(const Call& c) { (void)c;   const Value q2_113762 = c.fn->held_()[0];  Value a2_113765 = c[0]; Value c2_113766 = c[1]; 
return (({ double t283948 = std::fabs((num(get(c2_113766, NM(2130), SITE(188151))) - num(q2_113762))); (t283948 < (std::fabs((num(get(a2_113765, NM(2130), SITE(188152))) - num(q2_113762))) - 1e-9)); }) ? c2_113766 : a2_113765);
}
// function 179377
Value w21914(const Call& c) { (void)c;     Value g_113865 = c[0]; 
return ({ Value t284176; t284176 = ({ const Value t284177 = get(g_113865, NM(75), SITE(188402)); if (t284177.none()) goto L284175; lengthOf(t284177, SITE(188403)); }); L284175: t284176; });
}
// function 180442
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value e_114072 = c[0]; 
if (G.passing_6070) {
return undefined;
}
(void)(G.given2_6077 = null);
(void)({ const Value t285107 = G.eaten_6073; ({ const Value t285108[] = {get(e_114072, NM(2424), SITE(189265))}; invoke(t285107, NM(527), SITE(189266), t285108, uint32_t(1)); }); });
if (truthy(({ const Value t285112 = call(G.ended_6050, undefined, nullptr, uint32_t(0)); truthy(t285112) ? t285112 : Value((({ Value t285109 = get(e_114072, NM(3647), SITE(189267)); !equal(t285109, G.body2_5982); }) && !truthy(({ const Value t285110 = get(e_114072, NM(3647), SITE(189268)); ({ const Value t285111[] = {TX(4962)}; invoke(t285110, NM(3648), SITE(189269), t285111, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_114073 = ({ const Value t285113 = get(e_114072, NM(3647), SITE(189270)); ({ const Value t285114[] = {TX(18736)}; invoke(t285113, NM(3648), SITE(189271), t285114, uint32_t(1)); }); });
if (truthy((truthy(b_114073) ? ({ const Value t285120 = get(b_114073, NM(2456), SITE(189272)); truthy(t285120) ? t285120 : ({ const Value t285119 = ({ const bool t285117 = equal(get(b_114073, NM(50), SITE(189273)), TX(107)); !t285117 ? Value(t285117) : ({ const Value t285115 = get(b_114073, NM(18), SITE(189274)); ({ const Value t285116[] = {TX(4909)}; invoke(t285115, NM(2413), SITE(189275), t285116, uint32_t(1)); }); }); }); !truthy(t285119) ? t285119 : Value((std::fabs(num(({ const Value t285118 = get(get(G.host3_5989, NM(979), SITE(189276)), NM(1904), SITE(189277)); truthy(t285118) ? t285118 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t285121 = get(e_114072, NM(3647), SITE(189278)); ({ const Value t285122[] = {TX(18737)}; invoke(t285121, NM(3648), SITE(189279), t285122, uint32_t(1)); }); })))) {
return undefined;
}
Value to_114074 = f6397(e_114072);
if (!truthy(to_114074)) {
return undefined;
}
(void)({ const Value t285123 = e_114072; invoke(t285123, NM(2423), SITE(189280), nullptr, uint32_t(0)); });
(void)({ const Value t285124 = e_114072; invoke(t285124, NM(3671), SITE(189281), nullptr, uint32_t(0)); });
if (!truthy(b_114073)) {
{
(void)({ const Value t285125 = G.eaten_6073; ({ const Value t285126[] = {get(e_114072, NM(2424), SITE(189282))}; invoke(t285125, NM(240), SITE(189283), t285126, uint32_t(1)); }); });
return ({ const Value t285127[] = {to_114074, e_114072}; call(G.handTo_6071, undefined, t285127, uint32_t(2)); });
}
}
(void)call(G.stays_6081, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6074 = made(SHAPE(2974), {b_114073, to_114074, e_114072, ({ const Value t285128[] = {e_114072}; call(G.fingerTime_46, undefined, t285128, uint32_t(1)); }), ({ const Value t285129[] = {Value(function(w22040, "", 0, {}, 2)), Value(G.HELD2_6072)}; call(global(NM(1073), SITE(189284)), undefined, t285129, uint32_t(2)); })}));
(void)({ const Value t285130 = get(b_114073, NM(18), SITE(189285)); ({ const Value t285131[] = {TX(3041)}; invoke(t285130, NM(240), SITE(189286), t285131, uint32_t(1)); }); });
return undefined;
}
// function 180968
Value w22133(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6376();
if (equal(get(G.S36_6008, NM(1060), SITE(189689)), TX(39))) {
(void)f6396();
}
return undefined;
}
// function 181330
Value w22202(const Call& c) { Globals& G = *now_; (void)c;     const Value t285930 = listOf(c[0]); Value k_114225 = element(t285930, 0.0); Value n3_114226 = element(t285930, 1.0); 
return (equal(k_114225, TX(839)) ? ({ const Value t285932 = ({ const Value t285931[] = {k_114225, n3_114226, element(get(G.S36_6008, NM(629), SITE(190112)), k_114225), Value(1.0)}; call(G.slide3_6226, undefined, t285931, uint32_t(4)); }); ({ const Value t285933[] = {regex(TX(18951), ""), glue({TX(18952), Value((truthy(get(get(G.S36_6008, NM(629), SITE(190115)), NM(2399), SITE(190116))) ? std::log2(num(get(get(G.S36_6008, NM(629), SITE(190113)), NM(2399), SITE(190114)))) : (-1.1))), TX(18364)})}; invoke(t285932, NM(1570), SITE(190117), t285933, uint32_t(2)); }); }) : ({ const Value t285934[] = {k_114225, n3_114226, element(get(G.S36_6008, NM(629), SITE(190118)), k_114225), Value(1.6)}; call(G.slide3_6226, undefined, t285934, uint32_t(4)); }));
}
// function 181487
Value w22269(const Call& c) { Globals& G = *now_; (void)c;     Value e_114308 = c[0]; 
Value b_114309 = ({ const Value t286305 = get(e_114308, NM(3647), SITE(190450)); ({ const Value t286306[] = {TX(19156)}; invoke(t286305, NM(3648), SITE(190451), t286306, uint32_t(1)); }); });
if (!truthy(b_114309)) {
return undefined;
}
const Value t286307 = get(b_114309, NM(80), SITE(190452)); needObject(t286307); Value p_114310 = get(t286307, NM(253), SITE(190453)); Value v_114311 = get(t286307, NM(187), SITE(190454)); const Value t286310 = listOf(({ const Value t286308 = p_114310; ({ const Value t286309[] = {TX(2884)}; invoke(t286308, NM(20), SITE(190455), t286309, uint32_t(1)); }); })); Value g_114312 = element(t286310, 0.0); Value k_114313 = element(t286310, 1.0);
if (equal(p_114310, TX(5073))) {
{
(void)(G.asking_6228 = (G.chosen_6229 = null));
(void)({ const Value t286311 = null; set(G.pad2_6284, NM(894), t286311, SITE(190456)); t286311; });
return f6414(G.sheet9_6210, undefined);
}
}
if (equal(p_114310, TX(19157))) {
{
(void)(G.asking_6228 = (equal(G.asking_6228, v_114311) ? null : v_114311));
(void)({ const Value t286312 = null; set(G.pad2_6284, NM(894), t286312, SITE(190457)); t286312; });
if (truthy(G.asking_6228)) {
(void)({ const Value t286313 = G.pad2_6284; ({ const Value t286314[] = {Value(function(w22270, "", 1, {}, 2))}; invoke(t286313, NM(1954), SITE(190458), t286314, uint32_t(1)); }); });
}
}
}
if (equal(p_114310, TX(19158))) {
{
(void)({ Value t286318 = G.rum_6283; ({ const Value t286317 = ({ const Value t286316 = ({ Value t286315 = G.POWER2_4987; element(t286315, get(get(G.S36_6008, NM(2426), SITE(190459)), NM(3397), SITE(190460))); }); truthy(t286316) ? t286316 : Value(1.0); }); set(t286318, NM(1430), t286317, SITE(190461)); t286317; }); });
(void)({ const Value t286319 = G.rum_6283; invoke(t286319, NM(230), SITE(190462), nullptr, uint32_t(0)); });
(void)({ const bool t286320 = true; set(G.rum_6283, NM(2158), Value(t286320), SITE(190463)); t286320; });
}
}
if (equal(p_114310, TX(19159))) {
{
Value c2_114319 = ({ const Value t286321 = G.store4_4747; ({ const Value t286322[] = {TX(102), Value(object())}; invoke(t286321, NM(196), SITE(190464), t286322, uint32_t(2)); }); });
(void)eraseName(c2_114319, NM(16));
(void)({ const Value t286323 = G.store4_4747; ({ const Value t286324[] = {TX(102), c2_114319}; invoke(t286323, NM(199), SITE(190465), t286324, uint32_t(2)); }); });
(void)f6432();
}
}
if (equal(p_114310, TX(2577))) {
(void)(G.chosen_6229 = (equal(G.chosen_6229, v_114311) ? null : v_114311));
}
if (equal(p_114310, TX(19160))) {
{
Value m3_114320 = ({ const Value t286325 = global(NM(51), SITE(190466)); ({ const Value t286326[] = {({ const Value t286329 = ({ const Value t286327 = global(NM(51), SITE(190467)); ({ const Value t286328[] = {get(G.pad2_6284, NM(16), SITE(190468))}; invoke(t286327, NM(52), SITE(190469), t286328, uint32_t(1)); }); }); ({ const Value t286330[] = {Value(function(w22273, "", 1, {}, 2))}; invoke(t286329, NM(16), SITE(190470), t286330, uint32_t(1)); }); })}; invoke(t286325, NM(1122), SITE(190471), t286326, uint32_t(1)); }); });
if (truthy(v_114311)) {
(void)({ const Value t286334 = ({ const Value t286333 = ({ Arr* t286331 = array(2); spread(t286331, ({ const Value t286332[] = {element(m3_114320, v_114311)}; call(G.codes_4975, undefined, t286332, uint32_t(1)); })); t286331->push(G.chosen_6229); Value{t286331}; }); invoke(t286333, NM(17), SITE(190472), nullptr, uint32_t(0)); }); put(m3_114320, v_114311, t286334); t286334; });
}
(void)({ const Value t286335[] = {made(SHAPE(2983), {m3_114320})}; call(G.padPut_6245, undefined, t286335, uint32_t(1)); });
}
}
if (equal(g_114312, TX(102))) {
{
if ((equal(k_114313, TX(19161)) || equal(k_114313, TX(19162)))) {
(void)({ const Value t286336[] = {({ Obj* t286337 = object(2); { const Name k_ = nameOf(k_114313); t286337->put(k_, Value(num(v_114311))); } t286337->put(NM(16), Value(object())); Value{t286337}; })}; call(G.padPut_6245, undefined, t286336, uint32_t(1)); });
} else {
(void)({ const Value t286338[] = {({ Obj* t286339 = object(1); { const Name k_ = nameOf(k_114313); t286339->put(k_, (equal(k_114313, TX(2795)) ? v_114311 : Value(num(v_114311)))); } Value{t286339}; })}; call(G.padPut_6245, undefined, t286338, uint32_t(1)); });
}
}
}
if (equal(p_114310, TX(3058))) {
return ({ const Value t286343 = f6414(v_114311, Value(true)); truthy(t286343) ? t286343 : Value(({ const double t286342 = 0.0; set(({ const Value t286340 = G.shEl_6213; ({ const Value t286341[] = {TX(4913)}; invoke(t286340, NM(2436), SITE(190473), t286341, uint32_t(1)); }); }), NM(2437), Value(t286342), SITE(190474)); t286342; })); });
}
if (equal(p_114310, TX(19163))) {
{
if (truthy(({ const Value t286344 = G.shown2_6215; ({ const Value t286345[] = {v_114311}; invoke(t286344, NM(58), SITE(190475), t286345, uint32_t(1)); }); }))) { (void)({ const Value t286346 = G.shown2_6215; ({ const Value t286347[] = {v_114311}; invoke(t286346, NM(527), SITE(190476), t286347, uint32_t(1)); }); });
 } else { (void)({ const Value t286348 = G.shown2_6215; ({ const Value t286349[] = {v_114311}; invoke(t286348, NM(240), SITE(190477), t286349, uint32_t(1)); }); });
 }
Value n3_114324 = ({ const Value t286350 = G.shEl_6213; ({ const Value t286351[] = {glue({TX(19164), v_114311, TX(14156)})}; invoke(t286350, NM(2436), SITE(190478), t286351, uint32_t(1)); }); });
(void)({ const bool t286354 = !truthy(({ const Value t286352 = G.shown2_6215; ({ const Value t286353[] = {v_114311}; invoke(t286352, NM(58), SITE(190479), t286353, uint32_t(1)); }); })); set(n3_114324, NM(992), Value(t286354), SITE(190480)); t286354; });
(void)({ const Value t286355 = b_114309; ({ const Value t286356[] = {TX(19165), ({ const Value t286357 = G.shown2_6215; ({ const Value t286358[] = {v_114311}; invoke(t286357, NM(58), SITE(190481), t286358, uint32_t(1)); }); })}; invoke(t286355, NM(81), SITE(190482), t286356, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_114312, TX(67))) {
{
(void)({ Value t286360 = get(G.S36_6008, NM(2356), SITE(190483)); ({ const double t286359 = num(v_114311); put(t286360, k_114313, Value(t286359)); t286359; }); });
(void)({ const Value t286361 = G.store4_4747; ({ const Value t286362[] = {TX(67), get(G.S36_6008, NM(2356), SITE(190484))}; invoke(t286361, NM(199), SITE(190485), t286362, uint32_t(2)); }); });
(void)({ const Value t286363 = G.pa_5990; ({ const Value t286364[] = {get(G.S36_6008, NM(2356), SITE(190486))}; invoke(t286363, NM(2435), SITE(190487), t286364, uint32_t(1)); }); });
(void)f6377();
if (!equal(k_114313, TX(4671))) {
(void)({ const Value t286365[] = {Value(function(w22275, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1073), SITE(190488)), undefined, t286365, uint32_t(2)); });
}
}
}
if ((equal(p_114310, TX(19166)) && !truthy(({ const Value t286366 = get(b_114309, NM(18), SITE(190489)); ({ const Value t286367[] = {TX(2502)}; invoke(t286366, NM(2413), SITE(190490), t286367, uint32_t(1)); }); })))) {
{
(void)f6375();
(void)({ const Value t286368 = G.drivers_4749; ({ const Value t286369[] = {Value(num(v_114311))}; invoke(t286368, NM(639), SITE(190491), t286369, uint32_t(1)); }); });
return ({ const Value t286370 = global(NM(2649), SITE(190492)); invoke(t286370, NM(4155), SITE(190493), nullptr, uint32_t(0)); });
}
}
if (equal(p_114310, TX(19167))) {
{
(void)f6375();
(void)({ const Value t286371 = G.drivers_4749; ({ const Value t286372[] = {TX(2)}; invoke(t286371, NM(240), SITE(190494), t286372, uint32_t(1)); }); });
return ({ const Value t286373 = global(NM(2649), SITE(190495)); invoke(t286373, NM(4155), SITE(190496), nullptr, uint32_t(0)); });
}
}
if (equal(p_114310, TX(19168))) {
{
if (!truthy(G.sureD_6254)) {
(void)(G.sureD_6254 = ({ const Value t286374[] = {Value(function(w22276, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1073), SITE(190497)), undefined, t286374, uint32_t(2)); }));
} else {
{
(void)({ const Value t286375[] = {G.sureD_6254}; call(global(NM(1250), SITE(190498)), undefined, t286375, uint32_t(1)); });
(void)(G.sureD_6254 = Value(0.0));
(void)({ Value t286377 = G.S36_6008; ({ const Value t286376 = ({ 0.0; undefined; }); set(t286377, NM(2389), t286376, SITE(190499)); t286376; }); });
(void)({ const Value t286378 = G.drivers_4749; ({ const Value t286379[] = {get(get(G.drivers_4749, NM(979), SITE(190500)), NM(50), SITE(190501))}; invoke(t286378, NM(2442), SITE(190502), t286379, uint32_t(1)); }); });
return ({ const Value t286380 = global(NM(2649), SITE(190503)); invoke(t286380, NM(4155), SITE(190504), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_114310, TX(2505))) {
{
(void)({ const Value t286381[] = {glue({TX(19169), get(get(G.drivers_4749, NM(979), SITE(190506)), NM(65), SITE(190507)), TX(14312)}), ({ const Value t286382 = G.drivers_4749; invoke(t286382, NM(3450), SITE(190508), nullptr, uint32_t(0)); })}; call(global(NM(4171), SITE(190505)), undefined, t286381, uint32_t(2)); });
}
}
if (equal(p_114310, TX(19170))) {
{
(void)({ const Value t286383[] = {Value(function(w22277, "", 1, {b_114309}, 2))}; call(global(NM(4172), SITE(190509)), undefined, t286383, uint32_t(1)); });
return undefined;
}
}
if (equal(p_114310, TX(18947))) {
{
(void)({ Value t286385 = G.S36_6008; ({ const double t286384 = num(v_114311); set(t286385, NM(2404), Value(t286384), SITE(190510)); t286384; }); });
(void)({ const Value t286386 = G.store4_4747; ({ const Value t286387[] = {TX(18947), get(G.S36_6008, NM(2404), SITE(190511))}; invoke(t286386, NM(199), SITE(190512), t286387, uint32_t(2)); }); });
if (!truthy(get(G.S36_6008, NM(2404), SITE(190513)))) {
(void)f6381(Value(true));
}
(void)f6377();
}
}
if (equal(p_114310, TX(3057))) {
(void)f6411(Value(num(v_114311)), undefined);
}
if (equal(g_114312, TX(19171))) {
(void)f6410(k_114313, Value(num(v_114311)));
}
if (truthy(({ const Value t286393 = ({ const Value t286392 = ({ const Value t286391 = ({ const Value t286390 = get(G.S36_6008, NM(1847), SITE(190514)); !truthy(t286390) ? t286390 : ({ const Value t286388 = listed({TX(2527), TX(2885), TX(18782), TX(3418), TX(4880), TX(19172)}); ({ const Value t286389[] = {p_114310}; invoke(t286388, NM(305), SITE(190515), t286389, uint32_t(1)); }); }); }); !truthy(t286391) ? t286391 : Value(!equal(v_114311, TX(4704))); }); !truthy(t286392) ? t286392 : Value(!equal(v_114311, TX(18769))); }); !truthy(t286393) ? t286393 : Value(!equal(v_114311, TX(18781))); }))) {
return undefined;
}
if ((equal(p_114310, TX(4817)) && !truthy(get(G.S36_6008, NM(1847), SITE(190516))))) {
(void)f6364(v_114311, undefined);
}
if (equal(p_114310, TX(2527))) {
{
(void)({ Value t286397 = G.S36_6008; ({ const double t286396 = ({ Value t286395 = G.S36_6008; ({ const double t286394 = num(v_114311); set(t286395, NM(1370), Value(t286394), SITE(190517)); t286394; }); }); set(t286397, NM(362), Value(t286396), SITE(190518)); t286396; }); });
(void)({ const Value t286398 = G.store4_4747; ({ const Value t286399[] = {TX(2527), get(G.S36_6008, NM(362), SITE(190519))}; invoke(t286398, NM(199), SITE(190520), t286399, uint32_t(2)); }); });
(void)f6369(undefined);
if (equal(get(G.S36_6008, NM(347), SITE(190521)), TX(223))) {
(void)({ const Value t286400 = G.garage2_6265; ({ const Value t286401[] = {call(G.mineNow_6025, undefined, nullptr, uint32_t(0))}; invoke(t286400, NM(398), SITE(190522), t286401, uint32_t(1)); }); });
}
}
}
if (equal(p_114310, TX(2885))) {
{
(void)({ const Value t286402 = v_114311; set(G.S36_6008, NM(1821), t286402, SITE(190523)); t286402; });
(void)({ const Value t286403 = G.store4_4747; ({ const Value t286404[] = {TX(2885), v_114311}; invoke(t286403, NM(199), SITE(190524), t286404, uint32_t(2)); }); });
(void)f6386();
}
}
if (equal(p_114310, TX(18782))) {
{
(void)({ Value t286406 = G.S36_6008; ({ const double t286405 = num(v_114311); set(t286406, NM(2411), Value(t286405), SITE(190525)); t286405; }); });
(void)({ const Value t286407 = G.store4_4747; ({ const Value t286408[] = {TX(18782), Value(num(v_114311))}; invoke(t286407, NM(199), SITE(190526), t286408, uint32_t(2)); }); });
(void)f6386();
}
}
if (equal(p_114310, TX(3418))) {
{
(void)({ Value t286410 = G.S36_6008; ({ const double t286409 = num(v_114311); set(t286410, NM(1802), Value(t286409), SITE(190527)); t286409; }); });
(void)({ const Value t286411 = G.store4_4747; ({ const Value t286412[] = {TX(3418), Value(num(v_114311))}; invoke(t286411, NM(199), SITE(190528), t286412, uint32_t(2)); }); });
(void)f6377();
(void)({ Value t286414 = G.strip4_6000; ({ const Value t286413 = get(G.S36_6008, NM(1802), SITE(190529)); set(t286414, NM(1802), t286413, SITE(190530)); t286413; }); });
}
}
if (equal(p_114310, TX(1098))) {
{
(void)({ Value t286416 = G.S36_6008; ({ const double t286415 = num(v_114311); set(t286416, NM(769), Value(t286415), SITE(190531)); t286415; }); });
(void)({ const Value t286417 = G.store4_4747; ({ const Value t286418[] = {TX(1098), get(G.S36_6008, NM(769), SITE(190532))}; invoke(t286417, NM(199), SITE(190533), t286418, uint32_t(2)); }); });
(void)f6377();
}
}
if (equal(g_114312, TX(14396))) {
{
(void)({ const Value t286419 = G.tour_6259; ({ const Value t286420[] = {k_114313, Value(num(v_114311))}; invoke(t286419, NM(476), SITE(190534), t286420, uint32_t(2)); }); });
(void)({ const Value t286421 = G.tour_6259; invoke(t286421, NM(398), SITE(190535), nullptr, uint32_t(0)); });
if (equal(k_114313, TX(1854))) {
(void)call(G.homeland_6172, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_114310, TX(18900)) && !truthy(get(G.S36_6008, NM(1847), SITE(190536))))) {
{
Value n3_114326 = ({ const Value t286422 = G.tour_6259; ({ const Value t286423[] = {v_114311}; invoke(t286422, NM(4173), SITE(190537), t286423, uint32_t(1)); }); });
if (truthy(n3_114326)) {
{
(void)({ const Value t286424 = G.tour_6259; invoke(t286424, NM(398), SITE(190538), nullptr, uint32_t(0)); });
if (equal(get(G.S36_6008, NM(1060), SITE(190539)), TX(2870))) {
{
(void)({ const Value t286425 = G.host3_5989; ({ const Value t286426[] = {TX(4880)}; invoke(t286425, NM(2386), SITE(190540), t286426, uint32_t(1)); }); });
(void)({ const Value t286427[] = {add(n3_114326, TX(19173)), TX(2), Value(4000.0)}; call(G.say4_7485, undefined, t286427, uint32_t(3)); });
}
}
(void)f6414(G.sheet9_6210, undefined);
if (!equal(get(G.S36_6008, NM(347), SITE(190541)), TX(2870))) {
(void)f6421(TX(2870), undefined);
}
return undefined;
}
}
}
}
if (equal(p_114310, TX(19174))) {
{
(void)({ const Value t286428 = G.tour_6259; invoke(t286428, NM(1309), SITE(190542), nullptr, uint32_t(0)); });
(void)({ const Value t286429 = G.tour_6259; invoke(t286429, NM(398), SITE(190543), nullptr, uint32_t(0)); });
}
}
if (equal(g_114312, TX(3254))) {
{
(void)({ Value t286431 = get(G.S36_6008, NM(1077), SITE(190544)); ({ const double t286430 = num(v_114311); put(t286431, k_114313, Value(t286430)); t286430; }); });
(void)({ const Value t286432 = G.store4_4747; ({ const Value t286433[] = {TX(3254), get(G.S36_6008, NM(1077), SITE(190545))}; invoke(t286432, NM(199), SITE(190546), t286433, uint32_t(2)); }); });
if (equal(k_114313, TX(19175))) {
(void)({ const Value t286434 = G.report_238; ({ const Value t286435[] = {Value(num(v_114311))}; invoke(t286434, NM(390), SITE(190547), t286435, uint32_t(1)); }); });
}
(void)f6413();
if (equal(get(G.S36_6008, NM(347), SITE(190548)), TX(223))) {
(void)({ const Value t286436 = G.garage2_6265; ({ const Value t286437[] = {call(G.mineNow_6025, undefined, nullptr, uint32_t(0))}; invoke(t286436, NM(398), SITE(190549), t286437, uint32_t(1)); }); });
}
}
}
if (equal(g_114312, TX(19176))) {
{
(void)({ Value t286439 = get(G.S36_6008, NM(2426), SITE(190550)); ({ const double t286438 = num(v_114311); put(t286439, k_114313, Value(t286438)); t286438; }); });
(void)({ const Value t286440 = G.store4_4747; ({ const Value t286441[] = {TX(19176), get(G.S36_6008, NM(2426), SITE(190551))}; invoke(t286440, NM(199), SITE(190552), t286441, uint32_t(2)); }); });
(void)f6413();
if (equal(k_114313, TX(19177))) {
{
(void)({ const Value t286442 = TX(2); set(G.tilt_6208, NM(549), t286442, SITE(190553)); t286442; });
(void)call(G.tiltNow_6209, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_114310, TX(251))) {
{
Value l_114327 = ({ Arr* t286443 = array(1); spread(t286443, ({ const Value t286444 = get(get(G.S36_6008, NM(1077), SITE(190554)), NM(114), SITE(190555)); truthy(t286444) ? t286444 : G.SIDE_STD_108; })); Value{t286443}; });
if (!truthy(v_114311)) {
(void)(l_114327 = null);
} else {
if (truthy(({ const Value t286445 = l_114327; ({ const Value t286446[] = {v_114311}; invoke(t286445, NM(305), SITE(190556), t286446, uint32_t(1)); }); }))) {
(void)(l_114327 = ({ const Value t286447 = l_114327; ({ const Value t286448[] = {Value(function(w22278, "", 1, {v_114311}, 2))}; invoke(t286447, NM(53), SITE(190557), t286448, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t286449 = l_114327; ({ const Value t286450[] = {v_114311}; invoke(t286449, NM(2), SITE(190558), t286450, uint32_t(1)); }); });
if (less(lengthOf(l_114327, SITE(190559)), Value(8.0), 1)) {
(void)({ const Value t286451 = l_114327; invoke(t286451, NM(271), SITE(190560), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t286453 = get(G.S36_6008, NM(1077), SITE(190561)); ({ const Value t286452 = l_114327; set(t286453, NM(114), t286452, SITE(190562)); t286452; }); });
(void)({ const Value t286454 = G.store4_4747; ({ const Value t286455[] = {TX(3254), get(G.S36_6008, NM(1077), SITE(190563))}; invoke(t286454, NM(199), SITE(190564), t286455, uint32_t(2)); }); });
(void)f6413();
}
}
if (equal(p_114310, TX(4618))) {
return f6450(Value(true));
}
if (equal(p_114310, TX(4880))) {
(void)({ const Value t286456 = G.RESET_6251; const Value t286457 = element(t286456, v_114311); call(t286457, t286456, nullptr, uint32_t(0)); });
}
if (equal(p_114310, TX(19172))) {
{
if (!truthy(G.sure2_6253)) {
{
(void)(G.sure2_6253 = ({ const Value t286458[] = {Value(function(w22279, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1073), SITE(190565)), undefined, t286458, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t286459[] = {G.sure2_6253}; call(global(NM(1250), SITE(190566)), undefined, t286459, uint32_t(1)); });
(void)(G.sure2_6253 = Value(0.0));
(void)({ const double t286460 = 0.0; set(G.S36_6008, NM(448), Value(t286460), SITE(190567)); t286460; });
for (Walk t286461(({ const Value t286462 = global(NM(51), SITE(190568)); ({ const Value t286463[] = {G.RESET_6251}; invoke(t286462, NM(1329), SITE(190569), t286463, uint32_t(1)); }); })); t286461.next();) { Value f3_114329 = t286461.now();
(void)call(f3_114329, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6414(G.sheet9_6210, Value(true));
(void)f6417();
return undefined;
}
// function 182087
Value w22386(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6008, NM(347), SITE(190817)), TX(2870)) ? f6425() : ({ const Value t286757 = G.host3_5989; ({ const Value t286758[] = {TX(18776)}; invoke(t286757, NM(2386), SITE(190816), t286758, uint32_t(1)); }); }));
}
// wake4 182324
Value w22410(const Call& c) { Globals& G = *now_; (void)c;     Value t_114424 = c[0]; 
return (less(get(t_114424, NM(1438), SITE(190952)), Value((-2.0)), 0) ? TX(5077) : ((less(get(t_114424, NM(2445), SITE(190950)), Value(0.0), 2) && equal(get(G.S36_6008, NM(1060), SITE(190951)), TX(2870))) ? (less(get(t_114424, NM(1904), SITE(190937)), Value(2.0), 0) ? TX(14450) : G.DRY4_6305) : (truthy(({ const bool t286869 = less(get(t_114424, NM(1904), SITE(190949)), Value(8.0), 1); !t286869 ? Value(t286869) : call(G.live2_6096, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_114424, NM(1430), SITE(190939)), Value(0.0), 1) ? (less(get(t_114424, NM(38), SITE(190938)), Value(0.0), 1) ? TX(19224) : TX(19225)) : TX(19226)) : (truthy(({ const Value t286868 = ({ const Value t286866 = ({ const Value t286865 = call(G.easy_6162, undefined, nullptr, uint32_t(0)); !truthy(t286865) ? t286865 : Value(!less(get(t_114424, NM(2458), SITE(190946)), Value(0.0), 1)); }); !truthy(t286866) ? t286866 : Value(less(get(t_114424, NM(2445), SITE(190947)), Value(0.0), 1)); }); !truthy(t286868) ? t286868 : Value(!truthy(({ const Value t286867[] = {get(t_114424, NM(38), SITE(190948))}; call(G.stuckIn_6304, undefined, t286867, uint32_t(1)); }))); })) ? (truthy(({ const Value t286862 = call(G.live2_6096, undefined, nullptr, uint32_t(0)); !truthy(t286862) ? t286862 : Value(less(get(t_114424, NM(1430), SITE(190940)), Value(0.0), 1)); })) ? TX(19227) : TX(19228)) : (!less(get(t_114424, NM(1430), SITE(190945)), Value(0.0), 1) ? (truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0))) ? TX(19229) : TX(19230)) : (less(get(t_114424, NM(2445), SITE(190944)), Value(0.0), 2) ? TX(19231) : ({ const Value t286864 = ({ const Value t286863[] = {get(t_114424, NM(38), SITE(190941))}; call(G.stuckIn_6304, undefined, t286863, uint32_t(1)); }); truthy(t286864) ? t286864 : (less(get(t_114424, NM(2458), SITE(190943)), Value(0.0), 1) ? (less(get(t_114424, NM(2391), SITE(190942)), Value(45.0), 0) ? TX(19232) : TX(19233)) : TX(19234)); })))))));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f54, "townfolk.js:66 limb6"},
{(const void*)f183, "form.js:58 onto"},
{(const void*)w220, "germanyview.js:120 function"},
{(const void*)f253, "alpsview.js:14 Y"},
{(const void*)w353, "road.js:133 function"},
{(const void*)w355, "road.js:133 function"},
{(const void*)w365, "road.js:142 function"},
{(const void*)w370, "road.js:143 function"},
{(const void*)f547, "roadcars.js:140 under3"},
{(const void*)f588, "figure.js:147 foot8"},
{(const void*)f787, "wildkin.js:96 legs"},
{(const void*)f826, "stationroom.js:14 near13"},
{(const void*)w862, "stationkinds.js:138 function"},
{(const void*)w950, "restplace.js:47 function"},
{(const void*)g988, "stationlocal.js:55 function"}, {(const void*)w988, "stationlocal.js:55 function"},
{(const void*)w1025, "stationlocal.js:72 function"},
{(const void*)w1082, "stationlocal.js:114 stop"},
{(const void*)w1234, "stationwild.js:33 function"},
{(const void*)g1284, "stationwild.js:56 function"}, {(const void*)w1284, "stationwild.js:56 function"},
{(const void*)g1296, "stationwild.js:60 function"}, {(const void*)w1296, "stationwild.js:60 function"},
{(const void*)g1304, "stationwild.js:61 function"}, {(const void*)w1304, "stationwild.js:61 function"},
{(const void*)w1336, "stationrest.js:48 when"},
{(const void*)w1350, "stationrest.js:54 function"},
{(const void*)w1353, "stationrest.js:54 function"},
{(const void*)g1398, "stationrest.js:73 function"}, {(const void*)w1398, "stationrest.js:73 function"},
{(const void*)g1478, "stationmoon.js:14 function"}, {(const void*)w1478, "stationmoon.js:14 function"},
{(const void*)f1587, "africabeasts.js:98 trunk3"},
{(const void*)f1644, "carvents.js:45 ink2"},
{(const void*)f1676, "carart.js:1220 edge5"},
{(const void*)f1743, "carart.js:1384 sweep"},
{(const void*)f1745, "carart.js:1386 crease"},
{(const void*)f1746, "carart.js:1388 hollow"},
{(const void*)w1888, "roadcut.js:18 function"},
{(const void*)w1923, "groundwork.js:22 function"},
{(const void*)f2211, "roadview.js:526 box_"}, {(const void*)w2211, "roadview.js:526 box_"},
{(const void*)f2249, "roadview.js:606 along3"}, {(const void*)w2249, "roadview.js:606 along3"},
{(const void*)f2351, "roadview.js:824 top3"},
{(const void*)w2384, "roadview.js:215 keep"},
{(const void*)w2463, "roadview.js:774 function"},
{(const void*)f2545, "nevadaview.js:77 rough"},
{(const void*)f2671, "nevadaland.js:169 r"},
{(const void*)f2679, "nevadaland.js:181 suburbWall"},
{(const void*)w2765, "africalittles.js:106 function"},
{(const void*)w2767, "africalittles.js:107 function"},
{(const void*)f2910, "asiaview.js:387 r"},
{(const void*)f2928, "asiaplaces.js:41 b"},
{(const void*)w3195, "mooncity.js:38 function"},
{(const void*)w3263, "mooncity.js:115 function"},
{(const void*)f3268, "mooncity.js:118 robots"},
{(const void*)f3310, "mooncity.js:177 t"},
{(const void*)w3337, "mooncity.js:199 function"},
{(const void*)f3394, "moonsky.js:47 comet"},
{(const void*)f3473, "dreamview.js:33 r"},
{(const void*)w3550, "japankit.js:170 function"},
{(const void*)f3554, "japankit.js:176 there2"},
{(const void*)w3572, "japantokyo.js:53 function"},
{(const void*)w3591, "japantokyo.js:97 function"},
{(const void*)f3688, "japantowns.js:15 temple"},
{(const void*)f3726, "japansights.js:50 lanterngate"}, {(const void*)w3726, "japansights.js:50 lanterngate"},
{(const void*)f3727, "japansights.js:51 pagodas"}, {(const void*)w3727, "japansights.js:51 pagodas"},
{(const void*)f3794, "stamps.js:71 leaf4"},
{(const void*)f3796, "coarse.js:12 plot2"},
{(const void*)w3855, "gorge.js:56 function"},
{(const void*)w3869, "gorge.js:73 function"},
{(const void*)w3916, "earth.js:39 function"},
{(const void*)f3985, "earth.js:96 shore5"},
{(const void*)w4041, "gallery.js:17 function"},
{(const void*)f4075, "borewall.js:8 pool4"},
{(const void*)w4164, "sites.js:338 function"},
{(const void*)w4221, "stakes.js:13 function"},
{(const void*)f4321, "form3.js:156 p"},
{(const void*)w4348, "form3.js:133 function"},
{(const void*)f4424, "houses.js:32 col"},
{(const void*)f4530, "meet.js:17 dim15"},
{(const void*)f4574, "lines.js:6 relit"},
{(const void*)f4964, "eight.js:6 at15"},
{(const void*)f4968, "out.js:73 over19"},
{(const void*)f5059, "scene.js:202 limb5"},
{(const void*)w5372, "career.js:363 phood"},
{(const void*)f5475, "career.js:761 nextRun"},
{(const void*)w5570, "career.js:1058 function"},
{(const void*)w5590, "shopyard.js:26 function"},
{(const void*)w5629, "shoprudy.js:39 function"},
{(const void*)w5668, "shopmarta.js:22 function"},
{(const void*)w5751, "shopollie.js:89 function"},
{(const void*)f5832, "shophome.js:13 plan8"}, {(const void*)w5832, "shophome.js:13 plan8"},
{(const void*)f5892, "shophome.js:106 idle3"}, {(const void*)w5892, "shophome.js:106 idle3"},
{(const void*)w5918, "shopshed.js:31 function"},
{(const void*)w5947, "shopshed.js:145 function"},
{(const void*)w6010, "shopshed.js:233 function"},
{(const void*)w6039, "shopshed.js:263 function"},
{(const void*)w6052, "shopshed.js:272 function"},
{(const void*)w6165, "shopacts.js:84 function"},
{(const void*)w6227, "shopvoice.js:30 function"},
{(const void*)f6260, "shopdeal.js:95 sold"},
{(const void*)w6356, "storyart.js:152 over"},
{(const void*)w6372, "main.js:70 function"},
{(const void*)f6574, "draw.js:214 need3"},
{(const void*)w6721, "dials2.js:116 back"},
{(const void*)f6724, "dials2.js:129 paper2"},
{(const void*)w6754, "dials2.js:211 max"},
{(const void*)w6758, "dials2.js:220 function"},
{(const void*)w6770, "dials2.js:254 function"},
{(const void*)w6795, "dials2.js:320 max"},
{(const void*)w6805, "dials2.js:340 function"},
{(const void*)w6833, "dials2.js:400 live"},
{(const void*)w6846, "dials2.js:427 function"},
{(const void*)f6912, "dials.js:99 shape11"},
{(const void*)w6972, "dials.js:193 function"},
{(const void*)w7008, "dials.js:300 back"},
{(const void*)w7137, "dials.js:504 small"},
{(const void*)w7157, "dials.js:572 spoken"},
{(const void*)w7162, "dials.js:587 lamps"},
{(const void*)w7165, "dials.js:592 alarms"},
{(const void*)f7213, "clocks.js:95 X"},
{(const void*)w7314, "report.js:10 clear"},
{(const void*)w7400, "roadshape.js:77 trackZ"},
{(const void*)w7450, "peoples.js:18 dots"},
{(const void*)w7580, "water.js:57 function"},
{(const void*)f7603, "germanyview.js:6 Y"}, {(const void*)w7603, "germanyview.js:6 Y"},
{(const void*)w7659, "germanchurches.js:9 apse"},
{(const void*)w7665, "germanchurches.js:17 function"},
{(const void*)f7694, "germanydom.js:20 on13"},
{(const void*)f7728, "germanydom.js:67 rib"},
{(const void*)w7800, "germanystation.js:14 word"},
{(const void*)w7947, "alpsview.js:154 villagers"},
{(const void*)w7953, "alpsview.js:160 krampus"},
{(const void*)w8051, "germanysights.js:175 function"},
{(const void*)w8090, "germanyland.js:52 court"},
{(const void*)w8203, "germanylittles.js:69 reedstacks"},
{(const void*)w8252, "europe.js:50 species"},
{(const void*)w8254, "europe.js:62 species"},
{(const void*)w8311, "loads.js:29 rod"},
{(const void*)f8372, "roadhorn.js:36 now4"},
{(const void*)w8394, "roadkit.js:9 kitAt"},
{(const void*)w8402, "roadfast.js:11 rnd"},
{(const void*)w8420, "roadfast.js:50 function"},
{(const void*)w8520, "roadroom.js:28 others"},
{(const void*)w8633, "traffic.js:68 night"},
{(const void*)w8714, "figure.js:43 sip"},
{(const void*)w8761, "figure.js:90 rake"},
{(const void*)w8785, "figure.js:114 slap"},
{(const void*)w8797, "figure.js:127 gunup"},
{(const void*)w8840, "wildkin.js:11 furry"},
{(const void*)w8871, "nature.js:6 knee"},
{(const void*)w8949, "moonsuit.js:20 face"},
{(const void*)w8987, "stationkinds.js:21 rows"},
{(const void*)w9007, "stationkinds.js:89 function"},
{(const void*)w9110, "stationlocal.js:9 function"},
{(const void*)w9162, "stationmoonrest.js:7 group4"},
{(const void*)g9194, "stationplays.js:91 function"}, {(const void*)w9194, "stationplays.js:91 function"},
{(const void*)g9250, "stationplays.js:123 function"}, {(const void*)w9250, "stationplays.js:123 function"},
{(const void*)w9268, "stationway.js:34 own4"},
{(const void*)w9338, "stationlife.js:112 function"},
{(const void*)w9498, "stationlife.js:267 fight"},
{(const void*)w9564, "roadherd.js:61 pieces"},
{(const void*)w9594, "paint.js:75 draw"},
{(const void*)w9631, "carpipes.js:18 nums"},
{(const void*)w9726, "shopthings.js:1 SIZE"},
{(const void*)w9759, "shopthings.js:1 laptop"},
{(const void*)w9821, "roadage.js:81 function"},
{(const void*)w9908, "cloudpaint.js:94 calm"},
{(const void*)w9947, "cloudpaint.js:182 function"},
{(const void*)w9994, "weather.js:83 pick"},
{(const void*)w10087, "wild.js:102 dress"},
{(const void*)w10128, "weatherview.js:52 veilOver"},
{(const void*)w10168, "weatherview.js:145 sky_"},
{(const void*)w10276, "shopthings.js:134 torquecase"},
{(const void*)w10301, "shopwrecks.js:62 function"},
{(const void*)w10326, "shopwrecks.js:88 function"},
{(const void*)w10348, "outside.js:14 doomed"},
{(const void*)w10380, "roadpaint.js:13 tarCol"},
{(const void*)w10479, "roadview.js:139 pine"},
{(const void*)w10553, "alpssights.js:65 function"},
{(const void*)f10598, "alpsvillage.js:18 X"}, {(const void*)w10598, "alpsvillage.js:18 X"},
{(const void*)w10647, "alpsland.js:22 near23"},
{(const void*)w10681, "alpsland.js:75 heartsOf2"},
{(const void*)w10689, "alpsregions.js:5 snowy2"},
{(const void*)w10789, "alps.js:65 dwarf"},
{(const void*)w10797, "tow.js:6 function"},
{(const void*)w10811, "nevadaview.js:15 box"},
{(const void*)w10877, "nevadaview.js:216 drivein"},
{(const void*)w10878, "nevadaview.js:217 function"},
{(const void*)w11050, "nevadaregions.js:14 function"},
{(const void*)w11110, "nevadasights.js:22 function"},
{(const void*)f11152, "nevadasights.js:68 y"},
{(const void*)w11317, "nevadalittles.js:103 boatramp"},
{(const void*)w11363, "nevadalittles.js:155 ranger"},
{(const void*)w11393, "nevadacity.js:6 atRoad"},
{(const void*)w11475, "africaplants.js:3 set6"},
{(const void*)f11496, "africaplants.js:20 h4"},
{(const void*)w11503, "africaplants.js:26 karoobush"},
{(const void*)w11657, "africaview.js:6 inside6"},
{(const void*)w11701, "africaview.js:46 function"},
{(const void*)w11730, "africaview.js:71 function"},
{(const void*)w11750, "africaview.js:159 function"},
{(const void*)w11759, "stalls.js:14 onStreet"},
{(const void*)w11818, "africamarket.js:30 grill"},
{(const void*)w12114, "asiaplaces.js:201 palmmill"},
{(const void*)w12163, "africaplaces.js:8 shadow2"},
{(const void*)w12212, "africaplaces.js:148 function"},
{(const void*)w12402, "asiabazaar.js:55 function"},
{(const void*)w12412, "asiabazaar.js:71 wat"},
{(const void*)w12420, "asiabazaar.js:80 regions7"},
{(const void*)w12488, "floridaview.js:20 royal"},
{(const void*)w12582, "floridaview.js:214 conchbar"},
{(const void*)w12655, "floridaview.js:294 bikesrow"},
{(const void*)w12703, "floridaplaces.js:142 function"},
{(const void*)w12771, "floridaplaces.js:209 function"},
{(const void*)w12906, "florida.js:45 species"},
{(const void*)w12924, "florida.js:76 function"},
{(const void*)w13043, "moonstamp.js:80 basalt"},
{(const void*)w13087, "moontown.js:61 ramp"},
{(const void*)w13145, "mooncity.js:6 span3"},
{(const void*)w13180, "mooncity.js:92 lookOf5"},
{(const void*)w13254, "moonlockview.js:64 ROOF2"},
{(const void*)w13335, "moonrest.js:46 resting2"},
{(const void*)w13412, "dream.js:6 N33"},
{(const void*)w13432, "japankit.js:15 sakura"},
{(const void*)w13459, "japankit.js:47 soft6"},
{(const void*)w13587, "japansights.js:9 function"},
{(const void*)w13645, "japanplaces.js:63 oysterrafts"},
{(const void*)w13655, "japanplaces.js:74 goldhall"},
{(const void*)w13695, "japanlittles.js:19 at8"},
{(const void*)w13696, "japanlittles.js:19 hex5"},
{(const void*)w13886, "japan.js:86 species"},
{(const void*)w13923, "stamps.js:22 draw4"},
{(const void*)w13932, "stamps.js:24 function"},
{(const void*)w14022, "roofs.js:32 flying"},
{(const void*)w14047, "roofs.js:87 onEnd"},
{(const void*)f14120, "rails.js:80 nose2"},
{(const void*)w14192, "sites.js:88 washing"},
{(const void*)w14256, "sites.js:171 up"},
{(const void*)w14273, "sites.js:214 h4"},
{(const void*)w14284, "sites.js:230 function"},
{(const void*)w14439, "moon.js:74 function"},
{(const void*)w14535, "moon.js:155 crane"},
{(const void*)f14537, "moon.js:155 at15"}, {(const void*)w14537, "moon.js:155 at15"},
{(const void*)w14551, "moon.js:157 function"},
{(const void*)w14685, "form3.js:106 function"},
{(const void*)f15022, "scene.js:277 lift6"},
{(const void*)f15075, "scene.js:347 size2"},
{(const void*)w15113, "scene.js:400 function"},
{(const void*)f15233, "traffic.js:9 cut3"},
{(const void*)w15241, "traffic.js:16 shell2"},
{(const void*)w15256, "traffic.js:75 back"},
{(const void*)w15264, "traffic.js:89 nose"},
{(const void*)w15274, "traffic.js:106 function"},
{(const void*)w15394, "traffic.js:314 nose"},
{(const void*)w15493, "traffic.js:497 back"},
{(const void*)w15503, "traffic.js:510 lid"},
{(const void*)w15575, "traffic.js:639 first"},
{(const void*)w15619, "traffic.js:678 function"},
{(const void*)w15639, "eight.js:79 bonnet"},
{(const void*)w15645, "eight.js:143 dash"},
{(const void*)w15654, "eight.js:270 bonnet"},
{(const void*)w15680, "eight.js:535 front"},
{(const void*)w15700, "young.js:5 R"},
{(const void*)w15725, "young.js:25 spoke2"},
{(const void*)w15727, "young.js:28 stalks"},
{(const void*)w15737, "young.js:44 tread"},
{(const void*)w15767, "young.js:400 front"},
{(const void*)w15796, "young.js:644 draw"},
{(const void*)w15803, "young.js:701 front"},
{(const void*)w15969, "cars3.js:8 rocker"},
{(const void*)w15996, "cars3.js:214 draw"},
{(const void*)w16046, "cars2.js:191 dash"},
{(const void*)f16106, "hoods.js:17 cut3"},
{(const void*)f16135, "hoods.js:64 D10"},
{(const void*)w16161, "hoods.js:96 draw"},
{(const void*)w16194, "out.js:18 quad"},
{(const void*)w16287, "mirror.js:26 step"},
{(const void*)w16732, "cars2.js:47 door"},
{(const void*)w16781, "cab.js:72 function"},
{(const void*)w16832, "scene.js:87 function"},
{(const void*)w16880, "scene.js:180 hold"},
{(const void*)w16958, "scene.js:522 laid"},
{(const void*)w17079, "ride.js:28 showing"},
{(const void*)w17207, "garage.js:31 at15"},
{(const void*)w17295, "crowd.js:143 crashed"},
{(const void*)w17391, "surroundlife.js:24 function"},
{(const void*)w17443, "surroundlife.js:78 function"},
{(const void*)w17486, "surroundlife.js:124 function"},
{(const void*)w17524, "surroundlife.js:164 function"},
{(const void*)w17583, "surroundlife.js:210 function"},
{(const void*)w17683, "surround.js:120 function"},
{(const void*)w17684, "surround.js:121 function"},
{(const void*)w17714, "surround.js:153 function"},
{(const void*)w17820, "surround.js:288 function"},
{(const void*)w17922, "station.js:213 function"},
{(const void*)w17977, "announcer.js:33 tend"},
{(const void*)w18150, "venue.js:7 function"},
{(const void*)f18199, "venue.js:103 X"}, {(const void*)w18199, "venue.js:103 X"},
{(const void*)f18244, "venue.js:156 X"},
{(const void*)w18281, "roaddock.js:24 step"},
{(const void*)f18406, "tour.js:195 shade8"},
{(const void*)w18449, "tilt.js:10 constructor"},
{(const void*)w18459, "jpg.js:20 function"},
{(const void*)w18515, "hello.js:58 fit"},
{(const void*)w18632, "story.js:108 act"},
{(const void*)w18649, "story.js:135 log"},
{(const void*)w18695, "story.js:229 lines"},
{(const void*)w18731, "story.js:280 log"},
{(const void*)w18737, "story.js:291 then"},
{(const void*)w18765, "story.js:339 with"},
{(const void*)w18891, "career.js:79 ours2"},
{(const void*)w18910, "career.js:119 jobOf"},
{(const void*)w18934, "career.js:209 die"},
{(const void*)w18964, "career.js:246 ready6"},
{(const void*)w19173, "career.js:570 check"},
{(const void*)w19383, "career.js:1011 function"},
{(const void*)w19493, "careerrun.js:61 feel"},
{(const void*)w19543, "shoprudy.js:61 function"},
{(const void*)w19884, "shopdrive.js:1 HIGH"},
{(const void*)w19909, "shopdrive.js:27 function"},
{(const void*)w20080, "shopshed.js:5 rng6"},
{(const void*)w20174, "shopshed.js:115 play"},
{(const void*)w20189, "shopshed.js:177 onseat"},
{(const void*)w20195, "shopshed.js:178 function"},
{(const void*)w20205, "shoppaint.js:5 S20"},
{(const void*)w20208, "shoppaint.js:8 rgb10"},
{(const void*)f20249, "shoplife.js:20 where"},
{(const void*)w20261, "shoplife.js:23 function"},
{(const void*)w20291, "shoplife.js:30 function"},
{(const void*)w20370, "shoplife.js:57 function"},
{(const void*)w20399, "shopvoice.js:68 function"},
{(const void*)w20403, "shopvoice.js:81 quiet3"},
{(const void*)w20485, "shop.js:56 back"},
{(const void*)w20501, "shop.js:64 S37"},
{(const void*)w20512, "shop.js:79 paint"},
{(const void*)w20525, "shop.js:92 function"},
{(const void*)w20574, "shopview.js:25 function"},
{(const void*)w20623, "shopdeal.js:48 back"},
{(const void*)w20713, "shopfilm.js:46 frame"},
{(const void*)w20728, "firstplaces.js:13 function"},
{(const void*)w20804, "firstplaces.js:154 way"},
{(const void*)w21088, "weekcard.js:81 back"},
{(const void*)w21157, "weekcard.js:131 live"},
{(const void*)w21237, "weekcard.js:182 function"},
{(const void*)w21292, "storyart.js:28 eye3"},
{(const void*)w21376, "storyart.js:94 function"},
{(const void*)w21413, "storyart.js:114 function"},
{(const void*)w21452, "storyart.js:131 live"},
{(const void*)w21704, "storyart.js:262 bake"},
{(const void*)w21875, "careerview.js:201 function"},
{(const void*)w21914, "careerview.js:251 function"},
{(const void*)w22039, "main.js:228 function"},
{(const void*)w22133, "main.js:301 function"},
{(const void*)w22202, "main.js:378 function"},
{(const void*)w22269, "main.js:428 function"},
{(const void*)w22386, "main.js:507 function"},
{(const void*)w22410, "main.js:551 wake4"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
