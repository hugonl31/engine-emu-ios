#include "game.hpp"
// function 9812
Value w160(const Call& c) { (void)c;     Value p_7542 = c[0]; 
return element(p_7542, 1.0);
}
// function 14727
Value w243(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8191 = c.fn->held_()[0];  Value X_8218 = c[0]; 
Value t2_8219 = ({ const Value t3719 = world_8191; ({ const Value t3720[] = {X_8218}; invoke(t3719, NM(64), SITE(2403), t3720, uint32_t(1)); }); });
return (truthy(({ const Value t3727 = ({ Value t3723; t3723 = ({ const Value t3724 = get(t2_8219, NM(65), SITE(2404)); if (t3724.none()) goto L3722; get(t3724, NM(66), SITE(2405)); }); L3722: t3723; }); truthy(t3727) ? t3727 : ({ const Value t3725 = regex(TX(97), ""); ({ const Value t3726[] = {get(t2_8219, NM(67), SITE(2406))}; invoke(t3725, NM(186), SITE(2407), t3726, uint32_t(1)); }); }); })) ? ({ const Value t3721[] = {world_8191, X_8218, Value(0.0)}; call(G.lookOf_465, undefined, t3721, uint32_t(3)); }) : null);
}
// r 14732
Value f244(Value n3_8222, Value sd_8197, Box* g_8201) { Globals& G = *now_; 
return ({ const Value t3728[] = {sd_8197, add(Value(1750.0), n3_8222), g_8201->v}; call(G.hash_29, undefined, t3728, uint32_t(3)); });
}
Value w244(const Call& c) { (void)c; const Value sd_8197 = c.fn->held_()[0]; Box* g_8201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f244(c[0], sd_8197, g_8201)); }
// down5 16646
Value f254(Value x2_8387, Value Hb_8324, Box* peak3_8330, Box* top2_8331, Value run9_8383) { Globals& G = *now_; 
return add(Hb_8324, Value(({ double t4227 = (num(peak3_8330->v) - num(Hb_8324)); (t4227 * num(({ const Value t4224[] = {Value(({ double t4226 = (num(({ Value t4225 = top2_8331->v; add(t4225, element(run9_8383, 1.0)); })) - num(x2_8387)); (t4226 / num(element(run9_8383, 1.0))); }))}; call(G.clamp_25, undefined, t4224, uint32_t(1)); }))); })));
}
// function 16954
Value w300(const Call& c) { (void)c;   const Value out7_8325 = c.fn->held_()[0]; const Value L2_8322 = c.fn->held_()[1]; const Value zones_8373 = c.fn->held_()[2];  Value q2_8584 = c[0]; Value i_8585 = c[1]; 
if ((equal(get(q2_8584, NM(18), SITE(2811)), TX(180)) || equal(get(q2_8584, NM(18), SITE(2812)), TX(5)))) {
(void)({ Value t4411 = get(q2_8584, NM(0), SITE(2813)); f299(t4411, ({ const Value t4410 = ({ Value t4407; t4407 = ({ const Value t4409 = ({ Value t4408 = get(out7_8325, NM(438), SITE(2814)); element(t4408, add(i_8585, Value(1.0))); }); if (t4409.none()) goto L4406; get(t4409, NM(0), SITE(2815)); }); L4406: t4407; }); !t4410.none() ? t4410 : L2_8322; }), 80.0, zones_8373); });
}
return undefined;
}
// journey 16583
Value f316(Value j_8648, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return f311(journeys9_8260->v, j_8648, Value(function(w317, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), j_8648, Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), 6.0);
}
// tempAt 17104
double f373(Value s2_8807, Value h4_8808, Value t_8809, Value w_8810, Box* day0_8258, Box* of2_8304, Box* land_8252, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
double day17_8811 = Jmod(num(add(day0_8258->v, Value((num(t_8809) / 24.0)))), 365.0); Value dry6_8812 = f368(s2_8807, Value(function(w374, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value warm14_8813 = f368(s2_8807, Value(function(w375, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value sea_8814 = f368(s2_8807, Value(function(w376, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value clim_8815 = ({ const Value t4736 = get(land_8252->v, NM(482), SITE(3105)); truthy(t4736) ? t4736 : listed({Value(9.0), Value(9.5)}); });
double season5_8816 = ({ Value t4740 = element(clim_8815, 0.0); (num(t4740) - ({ double t4739 = ({ Value t4737 = element(clim_8815, 1.0); (num(t4737) * std::cos(((((day17_8811 - 20.0) / 365.0) * 2.0) * G.PI2_513))); }); (t4739 * num(({ const Value t4738[] = {Value(1.0), Value(0.65), sea_8814}; call(G.mix_26, undefined, t4738, uint32_t(3)); }))); })); }); double daily_8817 = ({ double t4746 = ({ double t4745 = ({ double t4743 = (-std::cos(({ double t4741 = (((Jmod(num(t_8809), 24.0) - 3.0) / 24.0) * 2.0); (t4741 * G.PI2_513); }))); (t4743 * num(({ const Value t4742[] = {Value(4.5), Value(9.0), dry6_8812}; call(G.mix_26, undefined, t4742, uint32_t(3)); }))); }); (t4745 * num(({ const Value t4744[] = {Value(1.0), Value(0.55), sea_8814}; call(G.mix_26, undefined, t4744, uint32_t(3)); }))); }); (t4746 * (1.0 - (0.6 * num(get(w_8810, NM(159), SITE(3106)))))); });
return ({ double t4748 = ({ Value t4747 = add(add(Value(season5_8816), warm14_8813), Value(daily_8817)); (num(t4747) - (0.0065 * num(h4_8808))); }); (t4748 - (2.5 * num(get(w_8810, NM(69), SITE(3107))))); });
}
// orbit 17216
Value w398(const Call& c) { Globals& G = *now_; (void)c;   const double d_8889 = num(c.fn->held_()[0]);  const Value t4803 = listOf(c[0]); Value l0_8908 = element(t4803, 0.0); Value n3_8909 = element(t4803, 1.0); Value a2_8910 = element(t4803, 2.0); Value k_8911 = element(t4803, 3.0); Value w_8912 = element(t4803, 4.0); Value i_8913 = element(t4803, 5.0); Value N8_8914 = element(t4803, 6.0); 
double M__8915 = f397(Value((num(add(l0_8908, Value((num(n3_8909) * d_8889)))) - num(w_8912)))); double v_8916 = ({ double t4805 = ({ double t4804 = f397(add(l0_8908, Value((num(n3_8909) * d_8889)))); (t4804 + ((2.0 * num(k_8911)) * std::sin(M__8915))); }); (t4805 + (((1.25 * num(k_8911)) * num(k_8911)) * std::sin((2.0 * M__8915)))); }); double r_8917 = ({ double t4806 = (num(a2_8910) * (1.0 - (num(k_8911) * num(k_8911)))); (t4806 / (1.0 + (num(k_8911) * std::cos((v_8916 - (num(w_8912) * G.RAD2_514)))))); });
return listed({Value((r_8917 * std::cos(v_8916))), Value((r_8917 * std::sin(v_8916))), Value(({ double t4807 = (r_8917 * std::sin((num(i_8913) * G.RAD2_514))); (t4807 * std::sin((v_8916 - (num(N8_8914) * G.RAD2_514)))); })), Value(r_8917)});
}
// arm3 17568
Value f416(double dx_9078, Value R3_9053, Value jac_9057, Value sk_9056, Value T4_9049, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
const Value t5228 = listOf(({ const Value t5227[] = {listed({add(element(get(R3_9053, NM(519), SITE(3432)), 0.0), Value(dx_9078)), Value((num(element(get(R3_9053, NM(519), SITE(3433)), 1.0)) - 0.05))}), get(R3_9053, NM(522), SITE(3434)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_557, undefined, t5227, uint32_t(5)); })); Value a2_9079 = element(t5228, 0.0); Value e_9080 = element(t5228, 1.0); Value h4_9081 = element(t5228, 2.0);
(void)f413(listed({a2_9079, e_9080}), 0.09, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ Value t5229 = listed({e_9080, h4_9081}); f413(t5229, 0.075, (truthy(get(R3_9053, NM(240), SITE(3435))) ? sk_9056 : jac_9057), c2_9047, big3_9060, ink_9050, w_9051); });
(void)({ const Value t5231 = (truthy(get(R3_9053, NM(240), SITE(3436))) ? sk_9056 : ({ const Value t5230[] = {TX(234)}; call(T4_9049, undefined, t5230, uint32_t(1)); })); set(c2_9047, NM(49), t5231, SITE(3437)); t5231; });
(void)({ const Value t5232 = c2_9047; invoke(t5232, NM(132), SITE(3438), nullptr, uint32_t(0)); });
(void)({ const Value t5233 = c2_9047; ({ const Value t5234[] = {element(h4_9081, 0.0), element(h4_9081, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_534)}; invoke(t5233, NM(146), SITE(3439), t5234, uint32_t(5)); }); });
(void)({ const Value t5235 = c2_9047; invoke(t5235, NM(134), SITE(3440), nullptr, uint32_t(0)); });
return undefined;
}
// function 22264
Value w496(const Call& c) { (void)c;   const Value c2_9739 = c.fn->held_()[0];  Value q2_9766 = c[0]; Value i_9767 = c[1]; 
return ({ const Value t6946 = c2_9739; const Value t6947 = element(t6946, (truthy(i_9767) ? TX(87) : TX(88))); ({ const Value t6948[] = {element(q2_9766, 0.0), element(q2_9766, 1.0)}; call(t6947, t6946, t6948, uint32_t(2)); }); });
}
// harp 22536
Value w564(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2];   
return ({ Value t7266 = add(element(S37_9747, 0.0), Value(0.12)); Value t7267 = add(element(S37_9747, 1.0), Value(0.13)); f494(t7266, t7267, 0.06, 0.045, ({ const Value t7265[] = {TX(367)}; call(tint4_9742, undefined, t7265, uint32_t(1)); }), undefined, area5_9745); });
}
// function 25940
Value w681(const Call& c) { Globals& G = *now_; (void)c;   const Value i_10750 = c.fn->held_()[0]; const Value side7_10761 = c.fn->held_()[1];  Value X_10763 = c[0]; 
return Value((({ double t11030 = ((num(X_10763) - num(get(i_10750, NM(81), SITE(7082)))) * num(side7_10761)); less(Value(t11030), add(get(G.STOP_527, NM(479), SITE(7083)), Value(2.0)), 1); }) && ({ Value t11032 = ({ const Value t11031[] = {Value((num(X_10763) - num(get(i_10750, NM(81), SITE(7084)))))}; call(G.abs4_808, undefined, t11031, uint32_t(1)); }); less(t11032, add(get(G.STOP_527, NM(127), SITE(7085)), Value(30.0)), 0); })));
}
// shopBack 26707
Value f724(Value K_11048, Value i_11049) { Globals& G = *now_; 
const Value t11794 = K_11048; needObject(t11794); Value c2_11050 = get(t11794, NM(99), SITE(7552)); Value world_11051 = get(t11794, NM(90), SITE(7553)); Value css11_11052 = get(t11794, NM(188), SITE(7554)); Value mixc12_11053 = get(t11794, NM(189), SITE(7555)); Value L2_11054 = get(t11794, NM(190), SITE(7556)); Value PX_11055 = get(t11794, NM(260), SITE(7557)); Value PY_11056 = get(t11794, NM(261), SITE(7558)); Value X02_11057 = get(t11794, NM(88), SITE(7559)); Value X12_11058 = get(t11794, NM(89), SITE(7560)); Value line8_11059 = get(t11794, NM(195), SITE(7561)); Value white2_11060 = get(t11794, NM(300), SITE(7562)); double a2_11061 = Jmax((({ Value t11795 = get(i_11049, NM(81), SITE(7563)); (num(t11795) - num(get(G.STOP_527, NM(127), SITE(7564)))); }) - 30.0), num(X02_11057)); double b_11062 = Jmin(num(add(({ Value t11796 = get(i_11049, NM(81), SITE(7565)); add(t11796, get(G.STOP_527, NM(127), SITE(7566))); }), Value(30.0))), num(X12_11058));
if ((b_11062 <= a2_11061)) {
return undefined;
}
Value XS_11063 = ({ const Value t11797 = K_11048; ({ const Value t11798[] = {Value(a2_11061), Value(b_11062), Value(3.0)}; invoke(t11797, NM(339), SITE(7567), t11798, uint32_t(3)); }); }); double n3_11064 = (num(lengthOf(XS_11063, SITE(7568))) - 1.0);
Value near11_11065 = Value(function(w725, "near11", 1, {i_11049}, 2)); Value far6_11066 = Value(function(w726, "far6", 1, {i_11049}, 2));
(void)f680(K_11048, i_11049, XS_11063);
Value tar5_11068 = ({ const Value t11799[] = {({ const Value t11800 = L2_11054; ({ const Value t11801[] = {({ const Value t11805 = ({ Value t11803; t11803 = ({ const Value t11804 = get(get(get(K_11048, NM(90), SITE(7569)), NM(62), SITE(7570)), NM(496), SITE(7571)); if (t11804.none()) goto L11802; get(t11804, NM(336), SITE(7572)); }); L11802: t11803; }); truthy(t11805) ? t11805 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t11800, NM(229), SITE(7573), t11801, uint32_t(1)); }); }), get(get(K_11048, NM(190), SITE(7574)), NM(195), SITE(7575)), Value(0.08)}; call(mixc12_11053, undefined, t11799, uint32_t(3)); });
(void)({ const Value t11806 = c2_11050; invoke(t11806, NM(132), SITE(7576), nullptr, uint32_t(0)); });
(void)f727(near11_11065, undefined, n3_11064, XS_11063, c2_11050, PX_11055, PY_11056, world_11051);
(void)f727(far6_11066, Value(true), n3_11064, XS_11063, c2_11050, PX_11055, PY_11056, world_11051);
(void)({ const Value t11807 = c2_11050; invoke(t11807, NM(137), SITE(7577), nullptr, uint32_t(0)); });
(void)({ const Value t11812 = ({ const Value t11808[] = {(less(white2_11060, Value(0.3), 1) ? ({ const Value t11809[] = {tar5_11068, ({ const Value t11810 = L2_11054; ({ const Value t11811[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t11810, NM(229), SITE(7578), t11811, uint32_t(1)); }); }), Value((0.25 * num(white2_11060)))}; call(mixc12_11053, undefined, t11809, uint32_t(3)); }) : tar5_11068)}; call(css11_11052, undefined, t11808, uint32_t(1)); }); set(c2_11050, NM(49), t11812, SITE(7579)); t11812; });
(void)({ const Value t11813 = c2_11050; invoke(t11813, NM(134), SITE(7580), nullptr, uint32_t(0)); });
if (less(get(get(K_11048, NM(91), SITE(7581)), NM(463), SITE(7582)), Value(0.05), 1)) {
{
(void)({ const Value t11816 = ({ const Value t11814[] = {({ const Value t11815[] = {get(L2_11054, NM(238), SITE(7583)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11053, undefined, t11815, uint32_t(3)); }), Value((0.24 * num(get(get(K_11048, NM(91), SITE(7584)), NM(463), SITE(7585)))))}; call(css11_11052, undefined, t11814, uint32_t(2)); }); set(c2_11050, NM(49), t11816, SITE(7586)); t11816; });
(void)({ const Value t11817 = c2_11050; invoke(t11817, NM(134), SITE(7587), nullptr, uint32_t(0)); });
}
}
Value mark_11069 = ({ const Value t11818[] = {get(L2_11054, NM(195), SITE(7588)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11053, undefined, t11818, uint32_t(3)); });
(void)f728(Value(function(w729, "", 1, {near11_11065, i_11049}, 2)), 0.75, 1.4, c2_11050, n3_11064, XS_11063, PX_11055, PY_11056, world_11051, css11_11052, mark_11069);
(void)f728(Value(function(w730, "", 1, {far6_11066, i_11049}, 2)), 0.45, 1.0, c2_11050, n3_11064, XS_11063, PX_11055, PY_11056, world_11051, css11_11052, mark_11069);
Value slab2_11071 = Value(function(w731, "slab2", 5, {X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052}, 2));
(void)({ double t11822 = (num(get(i_11049, NM(81), SITE(7589))) - 17.0); Value t11823 = add(get(i_11049, NM(81), SITE(7590)), Value(17.0)); f731(Value(t11822), t11823, Value(11.45), Value(23.9), ({ const Value t11819[] = {({ const Value t11820 = L2_11054; ({ const Value t11821[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t11820, NM(229), SITE(7591), t11821, uint32_t(1)); }); }), get(L2_11054, NM(62), SITE(7592)), Value(0.1)}; call(mixc12_11053, undefined, t11819, uint32_t(3)); }), undefined, X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
if (less(get(L2_11054, NM(179), SITE(7593)), Value(0.01), 1)) {
{
(void)({ double t11824 = (num(get(i_11049, NM(81), SITE(7594))) - 19.0); Value t11825 = add(get(i_11049, NM(81), SITE(7595)), Value(19.0)); Value t11826 = listed({Value(255.0), Value(226.0), Value(178.0)}); f731(Value(t11824), t11825, Value(13.9), Value(23.4), t11826, Value((0.2 * num(get(L2_11054, NM(179), SITE(7596))))), X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
(void)({ double t11827 = (num(get(i_11049, NM(81), SITE(7597))) - 19.0); Value t11828 = add(get(i_11049, NM(81), SITE(7598)), Value(19.0)); Value t11829 = listed({Value(255.0), Value(226.0), Value(178.0)}); f731(Value(t11827), t11828, Value(11.45), Value(13.9), t11829, Value((0.1 * num(get(L2_11054, NM(179), SITE(7599))))), X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
}
}
(void)({ Value t11830 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f732(K_11048, i_11049, slab2_11071, mark_11069, t11830, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11094 = 0.0;
for (; ({ double t11832 = q2_11094; less(Value(t11832), get(G.STOP_527, NM(842), SITE(7600)), 0); }); (q2_11094 = (q2_11094 + 1.0))) {
{
Value X_11095 = ({ const Value t11833[] = {i_11049, Value(q2_11094)}; call(G.dockAt_529, undefined, t11833, uint32_t(2)); });
for (Walk t11834(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t11834.next();) { const Value t11835 = listOf(t11834.now()); Value za_11096 = element(t11835, 0.0); Value zb_11097 = element(t11835, 1.0);
(void)({ double t11836 = (num(X_11095) - 2.7); f731(Value(t11836), add(X_11095, Value(2.7)), za_11096, zb_11097, mark_11069, Value(0.55), X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052); });
}
}
} }
return undefined;
}
Value w724(const Call& c) { (void)c;  return Value(f724(c[0], c[1])); }
// board 27735
Value f815(Value K_11504, Value B8_11505, Value look7_11506, Value P14_11507, Value r_11508) { Globals& G = *now_; 
double x_11509 = G.BOARD_901;
for (Walk t12748(listed({Value((-0.95)), Value(0.95)})); t12748.next();) { Value q2_11510 = t12748.now();
(void)({ const Value t12749 = B8_11505; ({ const Value t12750[] = {Value((num(add(Value(x_11509), q2_11510)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t12751[] = {({ const Value t12752 = get(look7_11506, NM(583), SITE(8211)); ({ const Value t12753[] = {Value(function(w816, "", 1, {}, 2))}; invoke(t12752, NM(41), SITE(8212), t12753, uint32_t(1)); }); })}; call(P14_11507, undefined, t12751, uint32_t(1)); })}; invoke(t12749, NM(227), SITE(8213), t12750, uint32_t(5)); }); });
}
(void)({ const Value t12754 = B8_11505; ({ const Value t12755[] = {Value((x_11509 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t12756[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_11507, undefined, t12756, uint32_t(1)); })}; invoke(t12754, NM(227), SITE(8214), t12755, uint32_t(5)); }); });
(void)({ const Value t12757 = B8_11505; ({ const Value t12758[] = {listed({listed({Value((x_11509 - 0.8)), Value(0.85)}), listed({Value((x_11509 - 0.8)), Value(1.5)}), listed({Value((x_11509 - 0.3)), Value(1.72)}), listed({Value((x_11509 + 0.2)), Value(1.4)}), listed({Value((x_11509 + 0.8)), Value(1.6)}), listed({Value((x_11509 + 0.8)), Value(0.85)})}), ({ const Value t12759[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_11507, undefined, t12759, uint32_t(1)); }), Value(false)}; invoke(t12757, NM(242), SITE(8215), t12758, uint32_t(3)); }); });
(void)({ const Value t12760 = B8_11505; ({ const Value t12761[] = {listed({listed({listed({Value((x_11509 - 0.8)), Value(1.2)}), listed({Value((x_11509 - 0.2)), Value(1.05)}), listed({Value((x_11509 + 0.3)), Value(1.3)}), listed({Value((x_11509 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t12760, NM(205), SITE(8216), t12761, uint32_t(4)); }); });
(void)({ const Value t12762 = B8_11505; ({ const Value t12763[] = {add(Value((x_11509 - 0.5)), ({ const Value t12764[] = {Value(12.0)}; call(r_11508, undefined, t12764, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t12765 = K_11504; ({ const Value t12766[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t12765, NM(188), SITE(8217), t12766, uint32_t(2)); }); })}; invoke(t12762, NM(207), SITE(8218), t12763, uint32_t(4)); }); });
(void)({ const Value t12767 = B8_11505; ({ const Value t12768[] = {listed({listed({Value((x_11509 - 1.2)), Value(2.16)}), listed({Value(x_11509), Value(2.55)}), listed({Value((x_11509 + 1.2)), Value(2.16)})}), ({ const Value t12769[] = {get(look7_11506, NM(209), SITE(8219))}; call(P14_11507, undefined, t12769, uint32_t(1)); })}; invoke(t12767, NM(242), SITE(8220), t12768, uint32_t(2)); }); });
return undefined;
}
// playground 27744
Value f817(Value K_11512, Value B8_11513, Value P14_11514, Value r_11515) { Globals& G = *now_; 
Value wood4_11516 = ({ const Value t12770[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_11514, undefined, t12770, uint32_t(1)); }); Value red_11517 = ({ const Value t12771[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_11514, undefined, t12771, uint32_t(1)); }); double a2_11518 = ({ double t12778 = std::sin((num(get(K_11512, NM(94), SITE(8221))) * 1.9)); (t12778 * num(({ const Value t12772[] = {Value((num(({ const Value t12777 = ({ const Value t12776 = ({ Value t12774; t12774 = ({ const Value t12775 = get(get(K_11512, NM(91), SITE(8222)), NM(237), SITE(8223)); if (t12775.none()) goto L12773; get(t12775, NM(867), SITE(8224)); }); L12773: t12774; }); !t12776.none() ? t12776 : get(get(K_11512, NM(91), SITE(8225)), NM(237), SITE(8226)); }); !t12777.none() ? t12777 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t12772, uint32_t(3)); }))); });
(void)({ const Value t12779 = B8_11513; ({ const Value t12780[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B8_11513, NM(191), SITE(8227)))))), Value(1.0), wood4_11516}; invoke(t12779, NM(205), SITE(8228), t12780, uint32_t(4)); }); });
for (Walk t12781(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t12781.next();) { const Value t12782 = listOf(t12781.now()); Value x_11519 = element(t12782, 0.0); Value k_11520 = element(t12782, 1.0);
{
Value X_11521 = add(x_11519, Value((1.7 * std::sin((a2_11518 * num(k_11520)))))); double Y_11522 = (2.2 - (1.7 * std::cos((a2_11518 * num(k_11520)))));
(void)({ const Value t12783 = B8_11513; ({ const Value t12784[] = {listed({listed({listed({Value((num(x_11519) - 0.14)), Value(2.2)}), listed({Value((num(X_11521) - 0.14)), Value(Y_11522)})}), listed({listed({add(x_11519, Value(0.14)), Value(2.2)}), listed({add(X_11521, Value(0.14)), Value(Y_11522)})})}), Value(1.0), Value(0.8)}; invoke(t12783, NM(205), SITE(8229), t12784, uint32_t(3)); }); });
(void)({ const Value t12785 = B8_11513; ({ const Value t12786[] = {Value((num(X_11521) - 0.22)), Value((Y_11522 - 0.04)), Value(0.44), Value(0.07), red_11517}; invoke(t12785, NM(227), SITE(8230), t12786, uint32_t(5)); }); });
}
}
(void)({ const Value t12787 = B8_11513; ({ const Value t12788[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_11516, Value(false)}; invoke(t12787, NM(227), SITE(8231), t12788, uint32_t(6)); }); });
(void)({ const Value t12789 = B8_11513; ({ const Value t12790[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_11516, Value(false)}; invoke(t12789, NM(227), SITE(8232), t12790, uint32_t(6)); }); });
(void)({ const Value t12791 = B8_11513; ({ const Value t12792[] = {({ const Value t12793 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t12794[] = {Value(function(w818, "", 1, {}, 2))}; invoke(t12793, NM(41), SITE(8233), t12794, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t12791, NM(205), SITE(8234), t12792, uint32_t(3)); }); });
(void)({ const Value t12795 = B8_11513; ({ const Value t12796[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_11517}; invoke(t12795, NM(242), SITE(8235), t12796, uint32_t(2)); }); });
(void)({ r_11515; undefined; });
return undefined;
}
// function 28058
static Sleeper g828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value g_11560 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13168 = S37_11558; ({ const Value t13169[] = {({ const Value t13170 = S37_11558; ({ const Value t13171[] = {Value(4.0), Value(8.0)}; invoke(t13170, NM(86), SITE(8360), t13171, uint32_t(2)); }); })}; invoke(t13168, NM(822), SITE(8361), t13169, uint32_t(1)); }); })});
(void)({ const double t13172 = 0.0; set(g_11560, NM(727), Value(t13172), SITE(8362)); t13172; });
(void)({ const double t13173 = 1.0; set(g_11560, NM(351), Value(t13173), SITE(8363)); t13173; });
(void)(co_await Each{({ const Value t13174 = S37_11558; ({ const Value t13175[] = {Value(3.0)}; invoke(t13174, NM(822), SITE(8364), t13175, uint32_t(1)); }); })});
(void)({ const Value t13176 = ({ 0.0; undefined; }); set(g_11560, NM(351), t13176, SITE(8365)); t13176; });
(void)({ const double t13177 = 1.0; set(g_11560, NM(727), Value(t13177), SITE(8366)); t13177; });
co_return undefined;
}
Value w828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28155
Value w841(const Call& c) { (void)c;   const Value S37_11597 = c.fn->held_()[0];  Value a2_11599 = c[0]; Value i_11600 = c[1]; 
return ({ const Value t13395 = a2_11599; ({ const Value t13396[] = {add(Value((num(get(S37_11597, NM(0), SITE(8510))) - 1.5)), i_11600), get(S37_11597, NM(74), SITE(8511))}; invoke(t13395, NM(886), SITE(8512), t13396, uint32_t(2)); }); });
}
// function 29292
Value w1038(const Call& c) { (void)c;   const Value S37_11999 = c.fn->held_()[0];  Value b_12002 = c[0]; Value i_12003 = c[1]; 
return ({ const Value t15922 = b_12002; ({ const Value t15923[] = {({ Value t15924 = add(get(S37_11999, NM(0), SITE(10189)), Value(1.5)); add(t15924, Value((num(i_12003) * 0.7))); }), get(S37_11999, NM(74), SITE(10190))}; invoke(t15922, NM(886), SITE(10191), t15923, uint32_t(2)); }); });
}
// function 29391
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12032 = c[0]; 
Value a2_12033 = ({ const Value t16128 = S37_12032; ({ const Value t16129[] = {TX(699), TX(35)}; invoke(t16128, NM(888), SITE(10337), t16129, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16130 = a2_12033; ({ const Value t16131[] = {get(S37_12032, NM(0), SITE(10338)), get(S37_12032, NM(74), SITE(10339))}; invoke(t16130, NM(886), SITE(10340), t16131, uint32_t(2)); }); })});
(void)({ const Value t16132 = S37_12032; ({ const Value t16133[] = {({ const Value t16134 = a2_12033; ({ const Value t16135[] = {TX(954), Value(26.0)}; invoke(t16134, NM(890), SITE(10341), t16135, uint32_t(2)); }); })}; invoke(t16132, NM(283), SITE(10342), t16133, uint32_t(1)); }); });
Value l_12034 = Value(array());
{ double i_12035 = 0.0;
for (; (i_12035 < 5.0); (i_12035 = (i_12035 + 1.0))) {
{
Value b_12036 = ({ const Value t16137 = S37_12032; ({ const Value t16138[] = {TX(665), ({ const Value t16139 = S37_12032; ({ const Value t16140[] = {TX(35), TX(32)}; invoke(t16139, NM(887), SITE(10343), t16140, uint32_t(2)); }); })}; invoke(t16137, NM(888), SITE(10344), t16138, uint32_t(2)); }); });
(void)({ const Value t16141 = l_12034; ({ const Value t16142[] = {b_12036}; invoke(t16141, NM(5), SITE(10345), t16142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16143 = b_12036; ({ const Value t16144[] = {({ Value t16146 = get(S37_12032, NM(0), SITE(10346)); add(t16146, Value(({ double t16145 = (truthy(double(i32(i_12035) & i32(1.0))) ? 1.0 : (-1.0)); (t16145 * (0.9 + (double(i32(i_12035) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12032, NM(74), SITE(10347))}; invoke(t16143, NM(886), SITE(10348), t16144, uint32_t(2)); }); })});
(void)({ const double t16147 = 1.0; set(b_12036, NM(85), Value(t16147), SITE(10349)); t16147; });
(void)({ const Value t16148 = S37_12032; ({ const Value t16149[] = {({ const Value t16150 = b_12036; ({ const Value t16151[] = {TX(954), Value((26.0 - (i_12035 * 3.0)))}; invoke(t16150, NM(890), SITE(10350), t16151, uint32_t(2)); }); })}; invoke(t16148, NM(283), SITE(10351), t16149, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16152 = S37_12032; ({ const Value t16153[] = {Value(4.0)}; invoke(t16152, NM(822), SITE(10352), t16153, uint32_t(1)); }); })});
for (Walk t16154(listed({TX(956), TX(955), TX(771)})); t16154.next();) { Value p_12037 = t16154.now();
(void)(co_await Each{({ const Value t16155 = S37_12032; ({ Arr* t16156 = array(1); spread(t16156, ({ const Value t16157 = l_12034; ({ const Value t16158[] = {Value(function(w1052, "", 1, {p_12037}, 2))}; invoke(t16157, NM(41), SITE(10353), t16158, uint32_t(1)); }); })); const Value t16156r = invoke(t16155, NM(232), SITE(10354), t16156->a, uint32_t(t16156->n)); keep(t16156); t16156r; }); })});
}
(void)({ const Value t16159 = S37_12032; ({ const Value t16160[] = {TX(772), Value((-14.0)), a2_12033}; invoke(t16159, NM(870), SITE(10355), t16160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16161 = S37_12032; ({ Arr* t16162 = array(2); t16162->push(({ const Value t16163 = a2_12033; ({ const Value t16164[] = {TX(889), Value(2.0)}; invoke(t16163, NM(890), SITE(10356), t16164, uint32_t(2)); }); })); spread(t16162, ({ const Value t16165 = l_12034; ({ const Value t16166[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16165, NM(41), SITE(10357), t16166, uint32_t(1)); }); })); const Value t16162r = invoke(t16161, NM(232), SITE(10358), t16162->a, uint32_t(t16162->n)); keep(t16162); t16162r; }); })});
(void)(co_await Each{({ const Value t16167 = S37_12032; ({ Arr* t16168 = array(2); t16168->push(({ const Value t16169 = a2_12033; ({ const Value t16170[] = {Value(1.0)}; invoke(t16169, NM(892), SITE(10359), t16170, uint32_t(1)); }); })); spread(t16168, ({ const Value t16171 = l_12034; ({ const Value t16172[] = {Value(function(w1054, "", 1, {}, 2))}; invoke(t16171, NM(41), SITE(10360), t16172, uint32_t(1)); }); })); const Value t16168r = invoke(t16167, NM(232), SITE(10361), t16168->a, uint32_t(t16168->n)); keep(t16168); t16168r; }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30547
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12318 = c.fn->held_()[0]; const Value q2_12321 = c.fn->held_()[1]; const Value i_12322 = c.fn->held_()[2]; const Value S37_12315 = c.fn->held_()[3]; const Value T4_12317 = c.fn->held_()[4];  
bool flies_12323 = (equal(k_12318, TX(978)) || equal(k_12318, TX(546))); Value X_12324 = get(q2_12321, NM(0), SITE(11930));
if (flies_12323) {
{
(void)({ const Value t18437 = add(add(X_12324, Value(11.0)), i_12322); set(q2_12321, NM(0), t18437, SITE(11931)); t18437; });
(void)({ const double t18438 = 5.0; set(q2_12321, NM(603), Value(t18438), SITE(11932)); t18438; });
(void)({ const double t18439 = (-1.0); set(q2_12321, NM(85), Value(t18439), SITE(11933)); t18439; });
(void)(co_await Each{({ const Value t18440 = q2_12321; ({ const Value t18441[] = {X_12324, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t18440, NM(908), SITE(11934), t18441, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18443 = ({ Value t18442 = add(element(get(S37_12315, NM(288), SITE(11935)), 1.0), Value(1.0)); add(t18442, Value((num(i_12322) * 0.7))); }); set(q2_12321, NM(0), t18443, SITE(11936)); t18443; });
(void)(co_await Each{({ const Value t18444 = q2_12321; ({ const Value t18445[] = {X_12324, get(q2_12321, NM(74), SITE(11937)), made(SHAPE(169), {Value(1.0)})}; invoke(t18444, NM(886), SITE(11938), t18445, uint32_t(3)); }); })});
}
}
{ double n3_12325 = 0.0;
for (; (n3_12325 < 5.0); (n3_12325 = (n3_12325 + 1.0))) {
{
(void)(co_await Each{({ const Value t18447 = q2_12321; ({ const Value t18448[] = {({ Value t18451 = add(get(T4_12317, NM(0), SITE(11939)), Value(1.4)); add(t18451, ({ const Value t18449 = S37_12315; ({ const Value t18450[] = {Value(0.0), Value(1.4)}; invoke(t18449, NM(86), SITE(11940), t18450, uint32_t(2)); }); })); }), Value(({ double t18452 = (G.TZ_897 - 0.5); (t18452 + (num(i_12322) * 0.14)); })), made(SHAPE(169), {Value(0.6)})}; invoke(t18447, NM(886), SITE(11941), t18448, uint32_t(3)); }); })});
(void)({ const double t18453 = 1.0; set(q2_12321, NM(727), Value(t18453), SITE(11942)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_12315; ({ const Value t18455[] = {({ const Value t18456 = S37_12315; ({ const Value t18457[] = {Value(1.0), Value(2.5)}; invoke(t18456, NM(86), SITE(11943), t18457, uint32_t(2)); }); })}; invoke(t18454, NM(822), SITE(11944), t18455, uint32_t(1)); }); })});
(void)({ const double t18458 = 0.0; set(q2_12321, NM(727), Value(t18458), SITE(11945)); t18458; });
}
} }
if (flies_12323) {
{
(void)(co_await Each{({ const Value t18459 = q2_12321; ({ const Value t18460[] = {add(get(q2_12321, NM(0), SITE(11946)), Value(13.0)), Value(7.0), made(SHAPE(244), {Value(false)})}; invoke(t18459, NM(908), SITE(11947), t18460, uint32_t(3)); }); })});
(void)({ const bool t18461 = true; set(q2_12321, NM(896), Value(t18461), SITE(11948)); t18461; });
}
} else {
(void)(co_await Each{({ const Value t18462 = q2_12321; ({ const Value t18463[] = {Value(1.0), made(SHAPE(169), {Value(1.6)})}; invoke(t18462, NM(892), SITE(11949), t18463, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30858
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12426 = c.fn->held_()[1]; const Value b_12427 = c.fn->held_()[2];  
while (truthy(on13_12428->v)) {
{
(void)({ const Value t19130 = l_12426; ({ const Value t19131[] = {Value(function(w1221, "", 2, {b_12427}, 2))}; invoke(t19130, NM(12), SITE(12368), t19131, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30887
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12447 = c[0]; 
Value T4_12448 = ({ const Value t19178 = get(S37_12447, NM(839), SITE(12406)); ({ const Value t19179[] = {S37_12447, get(S37_12447, NM(0), SITE(12407))}; invoke(t19178, NM(926), SITE(12408), t19179, uint32_t(2)); }); });
if (!truthy(T4_12448)) {
co_return undefined;
}
const Value t19181 = listOf(({ const Value t19180[] = {T4_12448}; call(G.seats_926, undefined, t19180, uint32_t(1)); })); Value p_12449 = element(t19181, 0.0); Value q2_12450 = element(t19181, 1.0); Value a2_12451 = ({ const Value t19182 = S37_12447; ({ const Value t19183[] = {({ const Value t19184 = S37_12447; ({ const Value t19185[] = {TX(699), TX(653)}; invoke(t19184, NM(887), SITE(12409), t19185, uint32_t(2)); }); }), TX(35)}; invoke(t19182, NM(888), SITE(12410), t19183, uint32_t(2)); }); }); Value b_12452 = ({ const Value t19186 = S37_12447; ({ const Value t19187[] = {TX(867), TX(35)}; invoke(t19186, NM(888), SITE(12411), t19187, uint32_t(2)); }); });
(void)({ const Value t19188 = b_12452; const Value t19190 = get(t19188, NM(0), SITE(12412)); const double t19191 = (num(t19190) - 0.9); set(t19188, NM(0), Value(t19191), SITE(12413)); t19191; });
(void)(co_await Each{({ const Value t19192 = S37_12447; ({ const Value t19193[] = {({ const Value t19194 = a2_12451; ({ const Value t19195[] = {element(p_12449, 0.0), element(p_12449, 1.0)}; invoke(t19194, NM(886), SITE(12414), t19195, uint32_t(2)); }); }), ({ const Value t19196 = b_12452; ({ const Value t19197[] = {element(q2_12450, 0.0), element(q2_12450, 1.0)}; invoke(t19196, NM(886), SITE(12415), t19197, uint32_t(2)); }); })}; invoke(t19192, NM(232), SITE(12416), t19193, uint32_t(2)); }); })});
(void)({ const Value t19198 = element(p_12449, 2.0); set(a2_12451, NM(85), t19198, SITE(12417)); t19198; });
(void)({ const Value t19199 = element(q2_12450, 2.0); set(b_12452, NM(85), t19199, SITE(12418)); t19199; });
(void)({ const Value t19201 = ({ const Value t19200 = TX(735); set(a2_12451, NM(84), t19200, SITE(12419)); t19200; }); set(a2_12451, NM(433), t19201, SITE(12420)); t19201; });
(void)({ const Value t19202 = TX(734); set(a2_12451, NM(10), t19202, SITE(12421)); t19202; });
(void)({ const Value t19204 = ({ const Value t19203 = TX(847); set(b_12452, NM(84), t19203, SITE(12422)); t19203; }); set(b_12452, NM(433), t19204, SITE(12423)); t19204; });
Value off3_12453 = ({ const Value t19205 = S37_12447; ({ const Value t19206[] = {TX(734), a2_12451, Value((-19.0))}; invoke(t19205, NM(905), SITE(12424), t19206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19207 = b_12452; ({ const Value t19208[] = {TX(991), Value(8.0)}; invoke(t19207, NM(890), SITE(12425), t19208, uint32_t(2)); }); })});
Value c2_12454 = ({ const Value t19209 = S37_12447; ({ const Value t19210[] = {TX(665), TX(32)}; invoke(t19209, NM(888), SITE(12426), t19210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19211 = c2_12454; ({ const Value t19212[] = {add(get(T4_12448, NM(0), SITE(12427)), Value(2.4)), Value(24.0)}; invoke(t19211, NM(886), SITE(12428), t19212, uint32_t(2)); }); })});
(void)({ const double t19213 = (-1.0); set(c2_12454, NM(85), Value(t19213), SITE(12429)); t19213; });
(void)(co_await Each{({ const Value t19214 = c2_12454; ({ const Value t19215[] = {TX(955), Value(6.0)}; invoke(t19214, NM(890), SITE(12430), t19215, uint32_t(2)); }); })});
if (truthy(({ const Value t19216 = S37_12447; ({ const Value t19217[] = {Value(0.6)}; invoke(t19216, NM(571), SITE(12431), t19217, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19218 = c2_12454; ({ const Value t19219[] = {TX(954), Value(9.0)}; invoke(t19218, NM(890), SITE(12432), t19219, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19220 = c2_12454; ({ const Value t19221[] = {TX(797), Value(1.6)}; invoke(t19220, NM(890), SITE(12433), t19221, uint32_t(2)); }); })});
(void)({ const Value t19222 = S37_12447; ({ const Value t19223[] = {({ const Value t19224 = c2_12454; ({ const Value t19225[] = {Value(1.0)}; invoke(t19224, NM(892), SITE(12434), t19225, uint32_t(1)); }); })}; invoke(t19222, NM(283), SITE(12435), t19223, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19226 = b_12452; ({ const Value t19227[] = {TX(847), ({ const Value t19228 = S37_12447; ({ const Value t19229[] = {Value(12.0), Value(26.0)}; invoke(t19228, NM(86), SITE(12436), t19229, uint32_t(2)); }); })}; invoke(t19226, NM(890), SITE(12437), t19227, uint32_t(2)); }); })});
(void)call(off3_12453, undefined, nullptr, uint32_t(0));
(void)({ const Value t19230 = ({ 0.0; undefined; }); set(a2_12451, NM(10), t19230, SITE(12438)); t19230; });
(void)({ const double t19232 = ({ const double t19231 = 0.0; set(b_12452, NM(433), Value(t19231), SITE(12439)); t19231; }); set(a2_12451, NM(433), Value(t19232), SITE(12440)); t19232; });
(void)({ const Value t19233 = S37_12447; ({ const Value t19234[] = {TX(946), Value((-24.0)), b_12452}; invoke(t19233, NM(870), SITE(12441), t19234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19235 = S37_12447; ({ const Value t19236[] = {({ const Value t19237 = a2_12451; ({ const Value t19238[] = {TX(711), Value(2.0)}; invoke(t19237, NM(890), SITE(12442), t19238, uint32_t(2)); }); }), ({ const Value t19239 = b_12452; ({ const Value t19240[] = {TX(955), Value(2.0)}; invoke(t19239, NM(890), SITE(12443), t19240, uint32_t(2)); }); })}; invoke(t19235, NM(232), SITE(12444), t19236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19241 = S37_12447; ({ const Value t19242[] = {({ const Value t19243 = a2_12451; ({ const Value t19244[] = {Value((-1.0))}; invoke(t19243, NM(892), SITE(12445), t19244, uint32_t(1)); }); }), ({ const Value t19245 = b_12452; ({ const Value t19246[] = {Value((-1.0))}; invoke(t19245, NM(892), SITE(12446), t19246, uint32_t(1)); }); })}; invoke(t19241, NM(232), SITE(12447), t19242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31060
static Sleeper g1239(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12496 = c[0]; 
Value T4_12497 = ({ const Value t19552 = get(S37_12496, NM(839), SITE(12664)); ({ const Value t19553[] = {S37_12496, get(S37_12496, NM(0), SITE(12665))}; invoke(t19552, NM(926), SITE(12666), t19553, uint32_t(2)); }); });
if (!truthy(T4_12497)) {
co_return undefined;
}
double z_12498 = (G.TZ_897 - 0.05); Value o_12499 = ({ const Value t19554 = S37_12496; ({ const Value t19555[] = {({ const Value t19556 = S37_12496; ({ const Value t19557[] = {TX(16), TX(653), TX(702)}; invoke(t19556, NM(887), SITE(12667), t19557, uint32_t(3)); }); }), TX(35)}; invoke(t19554, NM(888), SITE(12668), t19555, uint32_t(2)); }); }); Value g_12500 = ({ const Value t19558 = S37_12496; ({ const Value t19559[] = {TX(677), null, made(SHAPE(194), {add(get(o_12499, NM(0), SITE(12669)), Value(2.4)), Value(z_12498), Value(1.0)})}; invoke(t19558, NM(889), SITE(12670), t19559, uint32_t(3)); }); });
(void)({ const Value t19560 = S37_12496; ({ const Value t19561[] = {TX(677), Value((-18.0)), g_12500}; invoke(t19560, NM(870), SITE(12671), t19561, uint32_t(3)); }); });
(void)({ const Value t19562 = S37_12496; ({ const Value t19563[] = {({ const Value t19564 = o_12499; ({ const Value t19565[] = {Value((num(get(T4_12497, NM(0), SITE(12672))) - 3.4)), Value(z_12498), made(SHAPE(169), {Value(0.75)})}; invoke(t19564, NM(886), SITE(12673), t19565, uint32_t(3)); }); })}; invoke(t19562, NM(283), SITE(12674), t19563, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19566 = g_12500; ({ const Value t19567[] = {Value((num(get(T4_12497, NM(0), SITE(12675))) - 1.75)), Value(z_12498), made(SHAPE(169), {Value(0.95)})}; invoke(t19566, NM(886), SITE(12676), t19567, uint32_t(3)); }); })});
(void)({ const double t19568 = 1.0; set(g_12500, NM(351), Value(t19568), SITE(12677)); t19568; });
(void)(co_await Each{({ const Value t19569 = S37_12496; ({ const Value t19570[] = {Value(1.6)}; invoke(t19569, NM(822), SITE(12678), t19570, uint32_t(1)); }); })});
(void)({ const Value t19571 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19571, SITE(12679)); t19571; });
(void)(co_await Each{({ const Value t19572[] = {S37_12496, g_12500, Value((num(get(T4_12497, NM(0), SITE(12680))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5329, undefined, t19572, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19573 = S37_12496; ({ const Value t19574[] = {Value(1.2)}; invoke(t19573, NM(822), SITE(12681), t19574, uint32_t(1)); }); })});
(void)({ const double t19575 = 1.0; set(g_12500, NM(351), Value(t19575), SITE(12682)); t19575; });
(void)({ const Value t19576 = S37_12496; ({ const Value t19577[] = {TX(677), Value((-14.0)), g_12500}; invoke(t19576, NM(870), SITE(12683), t19577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19578 = S37_12496; ({ const Value t19579[] = {({ const Value t19580 = S37_12496; ({ const Value t19581[] = {Value(2.5), Value(4.0)}; invoke(t19580, NM(86), SITE(12684), t19581, uint32_t(2)); }); })}; invoke(t19578, NM(822), SITE(12685), t19579, uint32_t(1)); }); })});
(void)({ const Value t19582 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19582, SITE(12686)); t19582; });
Value b_12501 = ({ const Value t19583 = S37_12496; ({ const Value t19584[] = {TX(665), TX(32)}; invoke(t19583, NM(888), SITE(12687), t19584, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19585 = b_12501; ({ const Value t19586[] = {add(get(T4_12497, NM(0), SITE(12688)), Value(2.7)), Value(z_12498)}; invoke(t19585, NM(886), SITE(12689), t19586, uint32_t(2)); }); })});
(void)({ const double t19587 = (-1.0); set(b_12501, NM(85), Value(t19587), SITE(12690)); t19587; });
(void)(co_await Each{({ const Value t19588 = S37_12496; ({ const Value t19589[] = {({ const Value t19590 = b_12501; ({ const Value t19591[] = {TX(603), ({ const Value t19592 = S37_12496; ({ const Value t19593[] = {Value(4.0), Value(7.0)}; invoke(t19592, NM(86), SITE(12691), t19593, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19590, NM(890), SITE(12692), t19591, uint32_t(3)); }); }), ({ const Value t19594 = Value(function(w1240, "", 0, {S37_12496, g_12500}, 0)); call(t19594, undefined, nullptr, uint32_t(0)); })}; invoke(t19588, NM(232), SITE(12693), t19589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19595 = o_12499; ({ const Value t19596[] = {TX(716), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t19595, NM(890), SITE(12694), t19596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19597 = S37_12496; ({ const Value t19598[] = {({ const Value t19599 = S37_12496; ({ const Value t19600[] = {Value(2.0), Value(5.0)}; invoke(t19599, NM(86), SITE(12695), t19600, uint32_t(2)); }); })}; invoke(t19597, NM(822), SITE(12696), t19598, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19601 = o_12499; ({ const Value t19602[] = {TX(940), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t19601, NM(890), SITE(12697), t19602, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19603 = o_12499; ({ const Value t19604[] = {TX(773), Value(1.5)}; invoke(t19603, NM(890), SITE(12698), t19604, uint32_t(2)); }); })});
(void)({ const double t19605 = (-1.0); set(g_12500, NM(85), Value(t19605), SITE(12699)); t19605; });
(void)(co_await Each{({ const Value t19606 = S37_12496; ({ const Value t19607[] = {Value(0.6)}; invoke(t19606, NM(822), SITE(12700), t19607, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19608[] = {S37_12496, g_12500, Value((num(get(T4_12497, NM(0), SITE(12701))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5329, undefined, t19608, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19609 = S37_12496; ({ const Value t19610[] = {Value(0.5)}; invoke(t19609, NM(822), SITE(12702), t19610, uint32_t(1)); }); })});
(void)({ const Value t19611 = S37_12496; ({ const Value t19612[] = {({ const Value t19613 = b_12501; ({ const Value t19614[] = {Value(1.0)}; invoke(t19613, NM(892), SITE(12703), t19614, uint32_t(1)); }); })}; invoke(t19611, NM(283), SITE(12704), t19612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19615 = S37_12496; ({ const Value t19616[] = {({ const Value t19617 = o_12499; ({ const Value t19618[] = {Value((-1.0)), made(SHAPE(169), {Value(0.9)})}; invoke(t19617, NM(892), SITE(12705), t19618, uint32_t(2)); }); }), ({ const Value t19619 = Value(function(w1241, "", 0, {S37_12496, g_12500}, 0)); call(t19619, undefined, nullptr, uint32_t(0)); })}; invoke(t19615, NM(232), SITE(12706), t19616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31381
Value w1271(const Call& c) { (void)c;   const Value S37_12606 = c.fn->held_()[0];  Value a2_12613 = c[0]; Value k_12614 = c[1]; 
return ({ const Value t20233 = a2_12613; ({ const Value t20234[] = {({ const Value t20235 = S37_12606; ({ const Value t20236[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t20235, NM(887), SITE(13088), t20236, uint32_t(4)); }); }), ({ const Value t20237 = S37_12606; ({ const Value t20238[] = {Value(3.0), Value(6.0)}; invoke(t20237, NM(86), SITE(13089), t20238, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12614) ? ({ 0.0; undefined; }) : ({ const Value t20239 = S37_12606; ({ const Value t20240[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t20239, NM(887), SITE(13090), t20240, uint32_t(2)); }); }))})}; invoke(t20233, NM(890), SITE(13091), t20234, uint32_t(3)); }); });
}
// function 32990
Value w1322(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12806 = c.fn->held_()[0];  Value a2_12809 = c[0]; Value i_12810 = c[1]; 
return ({ const Value t21488 = a2_12809; ({ const Value t21489[] = {Value(({ Value t21490 = get(S37_12806, NM(0), SITE(13884)); (num(t21490) - (truthy(i_12810) ? ((-0.4) - (num(i_12810) * 0.8)) : 1.6)); })), get(S37_12806, NM(74), SITE(13885)), G.slow2_948}; invoke(t21488, NM(886), SITE(13886), t21489, uint32_t(3)); }); });
}
// side7 33419
Value f1397(Value q2_13001) { Globals& G = *now_; 
return (less(q2_13001, Value((num(({ Value t22358 = get(G.H_965, NM(100), SITE(14467)); add(t22358, get(G.H_965, NM(169), SITE(14468))); })) / 2.0)), 0) ? get(G.H_965, NM(100), SITE(14465)) : get(G.H_965, NM(169), SITE(14466)));
}
// function 37594
Value w1471(const Call& c) { (void)c;   const double x02_13527 = num(c.fn->held_()[0]); const double cm_13531 = num(c.fn->held_()[1]); const double W6_13529 = num(c.fn->held_()[2]);  const Value t23808 = listOf(c[0]); Value wx_13602 = element(t23808, 0.0); Value r_13603 = element(t23808, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_13602) - num(r_13603)) - 45.0) - x02_13527) / cm_13531)))), Value(Jmin(W6_13529, std::ceil(((num(add(add(wx_13602, r_13603), Value(45.0))) - x02_13527) / cm_13531))))});
}
// picture 38051
Value f1475(Value p_13701, double w_13702, Value h4_13703) { Globals& G = *now_; 
Value key7_13704 = glue({get(p_13701, NM(1010), SITE(15676)), TX(183), Value(double(i32(w_13702) | i32(0.0))), TX(183), Value(double(i32(num(h4_13703)) | i32(0.0)))});
Value c2_13705 = ({ const Value t23920 = G.pics_1081; ({ const Value t23921[] = {key7_13704}; invoke(t23920, NM(147), SITE(15677), t23921, uint32_t(1)); }); });
if (!truthy(c2_13705)) {
{
(void)(c2_13705 = ({ const Value t23922 = global(NM(30), SITE(15678)); ({ const Value t23923[] = {TX(303)}; invoke(t23922, NM(591), SITE(15679), t23923, uint32_t(1)); }); }));
double k_13706 = 2.0;
(void)({ const double t23924 = (w_13702 * k_13706); set(c2_13705, NM(51), Value(t23924), SITE(15680)); t23924; });
(void)({ Value t23926 = c2_13705; ({ const double t23925 = (num(h4_13703) * k_13706); set(t23926, NM(338), Value(t23925), SITE(15681)); t23925; }); });
Box* s2_13707 = box(Value(7.0));
Value r_13708 = Value(function(w1476, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_13707), 0)}, 2));
(void)({ const Value t23927 = p_13701; ({ const Value t23928[] = {({ const Value t23929 = c2_13705; ({ const Value t23930[] = {TX(304)}; invoke(t23929, NM(592), SITE(15682), t23930, uint32_t(1)); }); }), get(c2_13705, NM(51), SITE(15683)), get(c2_13705, NM(338), SITE(15684)), r_13708}; invoke(t23927, NM(271), SITE(15685), t23928, uint32_t(4)); }); });
if (less(get(G.pics_1081, NM(148), SITE(15686)), Value(6.0), 1)) {
(void)({ const Value t23931 = G.pics_1081; ({ const Value t23932[] = {get(({ const Value t23934 = ({ const Value t23933 = G.pics_1081; invoke(t23933, NM(415), SITE(15687), nullptr, uint32_t(0)); }); invoke(t23934, NM(469), SITE(15688), nullptr, uint32_t(0)); }), NM(470), SITE(15689))}; invoke(t23931, NM(471), SITE(15690), t23932, uint32_t(1)); }); });
}
(void)({ const Value t23935 = G.pics_1081; ({ const Value t23936[] = {key7_13704, c2_13705}; invoke(t23935, NM(150), SITE(15691), t23936, uint32_t(2)); }); });
}
}
return c2_13705;
}
// tip 38274
Value f1488(Value c2_13796, Value q2_13797, Value A3_13798, Value tone3_13799, bool fine_13800) { Globals& G = *now_; 
Value g_13801 = ({ const Value t24134 = c2_13796; ({ const Value t24135[] = {({ Value t24137 = get(q2_13797, NM(1019), SITE(15821)); add(t24137, Value(({ Value t24136 = get(q2_13797, NM(1021), SITE(15822)); (num(t24136) * num(get(q2_13797, NM(587), SITE(15823)))); }))); }), ({ Value t24139 = get(q2_13797, NM(1020), SITE(15824)); add(t24139, Value(({ Value t24138 = get(q2_13797, NM(1022), SITE(15825)); (num(t24138) * num(get(q2_13797, NM(587), SITE(15826)))); }))); }), ({ Value t24141 = get(q2_13797, NM(1019), SITE(15827)); add(t24141, Value(({ Value t24140 = get(q2_13797, NM(1021), SITE(15828)); (num(t24140) * num(get(q2_13797, NM(1023), SITE(15829)))); }))); }), ({ Value t24143 = get(q2_13797, NM(1020), SITE(15830)); add(t24143, Value(({ Value t24142 = get(q2_13797, NM(1022), SITE(15831)); (num(t24142) * num(get(q2_13797, NM(1023), SITE(15832)))); }))); })}; invoke(t24134, NM(225), SITE(15833), t24135, uint32_t(4)); }); }); double w_13802 = ({ Value t24144 = get(q2_13797, NM(597), SITE(15834)); (num(t24144) - num(get(q2_13797, NM(297), SITE(15835)))); });
(void)({ const Value t24145 = c2_13796; invoke(t24145, NM(54), SITE(15836), nullptr, uint32_t(0)); });
(void)({ const Value t24146 = A3_13798; set(c2_13796, NM(151), t24146, SITE(15837)); t24146; });
(void)({ const Value t24148 = ({ const Value t24147[] = {g_13801, get(G.METAL_1089, NM(1024), SITE(15838)), tone3_13799}; call(G.round4_1090, undefined, t24147, uint32_t(3)); }); set(c2_13796, NM(49), t24148, SITE(15839)); t24148; });
(void)({ const Value t24149 = c2_13796; ({ const Value t24150[] = {get(q2_13797, NM(571), SITE(15840))}; invoke(t24149, NM(134), SITE(15841), t24150, uint32_t(1)); }); });
(void)({ const Value t24151 = c2_13796; ({ const Value t24152[] = {get(q2_13797, NM(571), SITE(15842))}; invoke(t24151, NM(254), SITE(15843), t24152, uint32_t(1)); }); });
Value s2_13803 = ({ const Value t24153 = c2_13796; ({ const Value t24154[] = {get(q2_13797, NM(297), SITE(15844)), Value(0.0), get(q2_13797, NM(597), SITE(15845)), Value(0.0)}; invoke(t24153, NM(225), SITE(15846), t24154, uint32_t(4)); }); });
(void)({ const Value t24155 = s2_13803; ({ const Value t24156[] = {Value(0.0), TX(1359)}; invoke(t24155, NM(226), SITE(15847), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = s2_13803; ({ const Value t24158[] = {Value(0.45), TX(1360)}; invoke(t24157, NM(226), SITE(15848), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = s2_13803; ({ const Value t24160[] = {Value(1.0), TX(1361)}; invoke(t24159, NM(226), SITE(15849), t24160, uint32_t(2)); }); });
(void)({ const Value t24161 = s2_13803; set(c2_13796, NM(49), t24161, SITE(15850)); t24161; });
(void)({ const Value t24162 = c2_13796; ({ const Value t24163[] = {Value((num(get(q2_13797, NM(297), SITE(15851))) - 1.0)), Value((num(get(q2_13797, NM(1020), SITE(15852))) - 20.0)), Value((w_13802 + 2.0)), Value(40.0)}; invoke(t24162, NM(235), SITE(15853), t24163, uint32_t(4)); }); });
if (fine_13800) {
{
double h4_13804 = ({ Value t24164 = get(q2_13797, NM(587), SITE(15854)); (num(t24164) - num(get(q2_13797, NM(1023), SITE(15855)))); }); double e_13805 = Jmin(1.5, (w_13802 * 0.16)); Value y_13806 = ({ Value t24168 = get(q2_13797, NM(1020), SITE(15856)); add(t24168, Value(({ double t24167 = ({ Value t24165 = get(q2_13797, NM(297), SITE(15857)); (num(t24165) - num(get(q2_13797, NM(1019), SITE(15858)))); }); (t24167 * ({ double t24166 = (-num(get(q2_13797, NM(1021), SITE(15859)))); (t24166 / num(get(q2_13797, NM(1022), SITE(15860)))); })); }))); });
(void)({ const Value t24170 = ({ const Value t24169[] = {TX(1362)}; call(tone3_13799, undefined, t24169, uint32_t(1)); }); set(c2_13796, NM(49), t24170, SITE(15861)); t24170; });
(void)({ const Value t24171 = c2_13796; invoke(t24171, NM(132), SITE(15862), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = c2_13796; ({ const Value t24173[] = {add(get(q2_13797, NM(297), SITE(15863)), Value((e_13805 * 0.45))), y_13806, Value((e_13805 * 0.62)), Value((h4_13804 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24172, NM(133), SITE(15864), t24173, uint32_t(7)); }); });
(void)({ const Value t24174 = c2_13796; invoke(t24174, NM(134), SITE(15865), nullptr, uint32_t(0)); });
(void)({ const Value t24175 = TX(1363); set(c2_13796, NM(49), t24175, SITE(15866)); t24175; });
(void)({ const Value t24176 = c2_13796; ({ const Value t24177[] = {add(get(q2_13797, NM(297), SITE(15867)), Value((e_13805 * 1.35))), Value((num(y_13806) - h4_13804)), Value(0.35), Value((2.0 * h4_13804))}; invoke(t24176, NM(235), SITE(15868), t24177, uint32_t(4)); }); });
}
}
(void)({ const Value t24178 = c2_13796; invoke(t24178, NM(61), SITE(15869), nullptr, uint32_t(0)); });
return undefined;
}
// function 40839
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_13969 = c.fn->held_()[0]; const Value r12_13966 = c.fn->held_()[1]; const Value p_13956 = c.fn->held_()[2]; const Value q2_13957 = c.fn->held_()[3]; const Value r0_13965 = c.fn->held_()[4];  Value A3_14004 = c[0]; Value i_14005 = c[1]; 
Value B8_14006 = element(L2_13969, ({ Value t24518 = add(i_14005, Value(1.0)); Jmod(num(t24518), num(lengthOf(L2_13969, SITE(16124)))); }));
const Value t24519 = listOf(f1510(A3_14004, 1.0, r0_13965, r12_13966)); Value a0_14007 = element(t24519, 0.0); Value a1_14008 = element(t24519, 1.0); const Value t24520 = listOf(f1510(B8_14006, (-1.0), r0_13965, r12_13966)); Value b0_14009 = element(t24520, 0.0); Value b1_14010 = element(t24520, 1.0); Value am_14011 = f1511(A3_14004, 1.0); Value bm_14012 = f1511(B8_14006, (-1.0));
if (truthy(({ const Value t24521 = am_14011; !truthy(t24521) ? t24521 : bm_14012; }))) {
{
double t2_14029 = ({ Value t24522 = am_14011; f1512(t24522, a1_14008, bm_14012, b1_14010); });
if (((t2_14029 > 0.0) && (t2_14029 < 0.95))) {
{
(void)(a0_14007 = am_14011);
(void)(b0_14009 = bm_14012);
(void)(am_14011 = (bm_14012 = null));
}
}
}
}
Value ea_14013 = ({ const Value t24523 = am_14011; truthy(t24523) ? t24523 : a1_14008; }); Value eb_14014 = ({ const Value t24524 = bm_14012; truthy(t24524) ? t24524 : b1_14010; }); double ux_14015 = ({ Value t24525 = element(ea_14013, 0.0); (num(t24525) - num(element(a0_14007, 0.0))); }); double uy_14016 = ({ Value t24526 = element(ea_14013, 1.0); (num(t24526) - num(element(a0_14007, 1.0))); }); double t_14017 = ({ Value t24527 = a0_14007; f1512(t24527, ea_14013, b0_14009, eb_14014); }); bool one7_14018 = ((t_14017 > 0.0) && (t_14017 < 0.95));
if (one7_14018) {
(void)(a0_14007 = (b0_14009 = listed({add(element(a0_14007, 0.0), Value((ux_14015 * t_14017))), add(element(a0_14007, 1.0), Value((uy_14016 * t_14017)))})));
}
double w_14019 = ({ double t24530 = ({ Value t24528 = element(b1_14010, 0.0); (num(t24528) - num(element(a1_14008, 0.0))); }); Jhypot(t24530, ({ Value t24529 = element(b1_14010, 1.0); (num(t24529) - num(element(a1_14008, 1.0))); })); }); double c2_14020 = Jmin(0.09, (w_14019 * 0.22));
Value p0_14022 = ({ Value t24532 = a0_14007; f1514(t24532, ({ const Value t24531 = am_14011; truthy(t24531) ? t24531 : a1_14008; }), c2_14020); }); Value p1_14023 = f1514(a1_14008, ({ const Value t24533 = am_14011; truthy(t24533) ? t24533 : a0_14007; }), c2_14020); Value p2_14024 = f1514(b1_14010, ({ const Value t24534 = bm_14012; truthy(t24534) ? t24534 : b0_14009; }), c2_14020); Value p3_14025 = ({ Value t24536 = b0_14009; f1514(t24536, ({ const Value t24535 = bm_14012; truthy(t24535) ? t24535 : b1_14010; }), c2_14020); }); double g0_14026 = ({ double t24538 = ({ Value t24537 = element(a1_14008, 1.0); std::atan2(num(t24537), num(element(a1_14008, 0.0))); }); (t24538 + (c2_14020 / num(r12_13966))); }); double g1_14027 = ({ double t24540 = ({ Value t24539 = element(b1_14010, 1.0); std::atan2(num(t24539), num(element(b1_14010, 0.0))); }); (t24540 - (c2_14020 / num(r12_13966))); });
(void)({ const Value t24541 = p_13956; ({ Arr* t24542 = array(1); spread(t24542, p0_14022); const Value t24542r = invoke(t24541, NM(139), SITE(16125), t24542->a, uint32_t(t24542->n)); keep(t24542); t24542r; }); });
if (truthy(am_14011)) {
{
(void)({ const Value t24543 = p_13956; ({ Arr* t24544 = array(1); spread(t24544, ({ Value t24545 = am_14011; f1514(t24545, a0_14007, (c2_14020 * 0.5)); })); const Value t24544r = invoke(t24543, NM(138), SITE(16126), t24544->a, uint32_t(t24544->n)); keep(t24544); t24544r; }); });
(void)({ const Value t24546 = p_13956; ({ Arr* t24547 = array(2); spread(t24547, am_14011); spread(t24547, f1514(am_14011, a1_14008, (c2_14020 * 0.5))); const Value t24547r = invoke(t24546, NM(322), SITE(16127), t24547->a, uint32_t(t24547->n)); keep(t24547); t24547r; }); });
}
}
(void)({ const Value t24548 = p_13956; ({ Arr* t24549 = array(1); spread(t24549, p1_14023); const Value t24549r = invoke(t24548, NM(138), SITE(16128), t24549->a, uint32_t(t24549->n)); keep(t24549); t24549r; }); });
(void)({ const Value t24550 = p_13956; ({ Arr* t24551 = array(3); spread(t24551, a1_14008); t24551->push(Value((num(r12_13966) * std::cos(g0_14026)))); t24551->push(Value((num(r12_13966) * std::sin(g0_14026)))); const Value t24551r = invoke(t24550, NM(322), SITE(16129), t24551->a, uint32_t(t24551->n)); keep(t24551); t24551r; }); });
double d_14028 = (g1_14027 - g0_14026);
while ((d_14028 < 0.0)) {
(void)(d_14028 = ({ double t24552 = d_14028; (t24552 + G.TAU21_1091); }));
}
if ((d_14028 < 2.0)) {
(void)({ const Value t24553 = p_13956; ({ const Value t24554[] = {Value(0.0), Value(0.0), r12_13966, Value(g0_14026), Value((g0_14026 + d_14028))}; invoke(t24553, NM(146), SITE(16130), t24554, uint32_t(5)); }); });
}
(void)({ const Value t24555 = p_13956; ({ Arr* t24556 = array(2); spread(t24556, b1_14010); spread(t24556, p2_14024); const Value t24556r = invoke(t24555, NM(322), SITE(16131), t24556->a, uint32_t(t24556->n)); keep(t24556); t24556r; }); });
if (truthy(bm_14012)) {
{
(void)({ const Value t24557 = p_13956; ({ Arr* t24558 = array(1); spread(t24558, f1514(bm_14012, b1_14010, (c2_14020 * 0.5))); const Value t24558r = invoke(t24557, NM(138), SITE(16132), t24558->a, uint32_t(t24558->n)); keep(t24558); t24558r; }); });
(void)({ const Value t24559 = p_13956; ({ Arr* t24560 = array(2); spread(t24560, bm_14012); spread(t24560, ({ Value t24561 = bm_14012; f1514(t24561, b0_14009, (c2_14020 * 0.5)); })); const Value t24560r = invoke(t24559, NM(322), SITE(16133), t24560->a, uint32_t(t24560->n)); keep(t24560); t24560r; }); });
}
}
(void)({ const Value t24562 = p_13956; ({ Arr* t24563 = array(1); spread(t24563, p3_14025); const Value t24563r = invoke(t24562, NM(138), SITE(16134), t24563->a, uint32_t(t24563->n)); keep(t24563); t24563r; }); });
if (one7_14018) {
(void)({ const Value t24564 = p_13956; ({ Arr* t24565 = array(2); spread(t24565, a0_14007); spread(t24565, p0_14022); const Value t24565r = invoke(t24564, NM(322), SITE(16135), t24565->a, uint32_t(t24565->n)); keep(t24565); t24565r; }); });
} else {
{
Value k_14035 = ({ Value t24566 = b0_14009; f1514(t24566, a0_14007, c2_14020); }); Value h4_14036 = ({ Value t24567 = a0_14007; f1514(t24567, b0_14009, c2_14020); });
(void)({ const Value t24568 = p_13956; ({ Arr* t24569 = array(2); spread(t24569, b0_14009); spread(t24569, k_14035); const Value t24569r = invoke(t24568, NM(322), SITE(16136), t24569->a, uint32_t(t24569->n)); keep(t24569); t24569r; }); });
(void)({ const Value t24570 = p_13956; ({ Arr* t24571 = array(1); spread(t24571, h4_14036); const Value t24571r = invoke(t24570, NM(138), SITE(16137), t24571->a, uint32_t(t24571->n)); keep(t24571); t24571r; }); });
(void)({ const Value t24572 = p_13956; ({ Arr* t24573 = array(2); spread(t24573, a0_14007); spread(t24573, p0_14022); const Value t24573r = invoke(t24572, NM(322), SITE(16138), t24573->a, uint32_t(t24573->n)); keep(t24573); t24573r; }); });
}
}
(void)({ const Value t24574 = p_13956; invoke(t24574, NM(137), SITE(16139), nullptr, uint32_t(0)); });
if ((less(lengthOf(L2_13969, SITE(16140)), Value(14.0), 2) || (Jmod(num(i_14005), 2.0) == 0.0))) {
{
(void)({ const Value t24575 = q2_13957; ({ Arr* t24576 = array(1); spread(t24576, f1509(A3_14004, Value(0.15), Value(0.0))); const Value t24576r = invoke(t24575, NM(139), SITE(16141), t24576->a, uint32_t(t24576->n)); keep(t24576); t24576r; }); });
(void)({ const Value t24577 = q2_13957; ({ Arr* t24578 = array(1); spread(t24578, f1509(A3_14004, Value(0.95), get(A3_14004, NM(607), SITE(16142)))); const Value t24578r = invoke(t24577, NM(138), SITE(16143), t24578->a, uint32_t(t24578->n)); keep(t24578); t24578r; }); });
}
}
return undefined;
}
// verge2 42975
Value w1666(const Call& c) { (void)c;     Value world_15043 = c[0]; Value s2_15044 = c[1]; Value t27189 = c[2]; if (t27189.undef()) t27189 = Value(object()); const Value t27190 = t27189; needObject(t27190); Value t27191 = get(t27190, NM(300), SITE(17945)); if (t27191.undef()) t27191 = Value(0.0); Value white2_15045 = t27191; Value t27192 = get(t27190, NM(463), SITE(17946)); if (t27192.undef()) t27192 = Value(0.0); Value wet6_15046 = t27192; 
Value L2_15047 = get(world_15043, NM(62), SITE(17947));
if (truthy(({ const Value t27195 = get(L2_15047, NM(853), SITE(17948)); !truthy(t27195) ? t27195 : Value(!truthy(({ const Value t27193 = L2_15047; ({ const Value t27194[] = {world_15043, s2_15044}; invoke(t27193, NM(853), SITE(17949), t27194, uint32_t(2)); }); }))); }))) {
return TX(1553);
}
if (less(white2_15045, Value(0.3), 1)) {
return TX(1571);
}
Value R3_15048 = ({ const Value t27196 = world_15043; ({ const Value t27197[] = {s2_15044}; invoke(t27196, NM(379), SITE(17950), t27197, uint32_t(1)); }); });
if (truthy(get(R3_15048, NM(1109), SITE(17951)))) {
return ((less(wet6_15046, Value(0.5), 1) && !equal(get(R3_15048, NM(1109), SITE(17953)), TX(180))) ? TX(1572) : get(R3_15048, NM(1109), SITE(17952)));
}
if (truthy(get(R3_15048, NM(453), SITE(17954)))) {
return (equal(get(L2_15047, NM(1), SITE(17958)), TX(11)) ? TX(180) : (less(wet6_15046, Value(0.5), 1) ? TX(1572) : (truthy(({ const bool t27200 = equal(get(L2_15047, NM(1), SITE(17955)), TX(57)); !t27200 ? Value(t27200) : ({ const Value t27198 = regex(TX(1575), "i"); ({ const Value t27199[] = {get(R3_15048, NM(18), SITE(17956))}; invoke(t27198, NM(186), SITE(17957), t27199, uint32_t(1)); }); }); })) ? TX(1573) : TX(1574))));
}
if (truthy(({ const Value t27204 = get(R3_15048, NM(1110), SITE(17959)); truthy(t27204) ? t27204 : ({ const Value t27203 = ({ const Value t27201 = regex(TX(1576), "i"); ({ const Value t27202[] = {get(R3_15048, NM(18), SITE(17960))}; invoke(t27201, NM(186), SITE(17961), t27202, uint32_t(1)); }); }); !truthy(t27203) ? t27203 : Value(equal(get(L2_15047, NM(1), SITE(17962)), TX(10))); }); }))) {
return TX(1573);
}
return (less(wet6_15046, Value(0.5), 1) ? TX(1572) : TX(650));
}
// function 43695
Value w1682(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15127 = c.fn->held_()[0]; const double s0_15128 = num(c.fn->held_()[1]); const Value c2_15051 = c.fn->held_()[2]; const Value PX_15052 = c.fn->held_()[3]; const Value PY_15053 = c.fn->held_()[4]; const Value H5_15061 = c.fn->held_()[5];  const Value t27383 = listOf(c[0]); Value x_15129 = element(t27383, 0.0); Value o_15130 = element(t27383, 1.0); Value i_15131 = c[1]; 
Value X_15132 = add(x_15129, Value((({ double t27385 = (num(x_15129) - num(get(m3_15127, NM(100), SITE(18144)))); (t27385 < (({ Value t27384 = get(m3_15127, NM(169), SITE(18145)); (num(t27384) - num(get(m3_15127, NM(100), SITE(18146)))); }) / 2.0)); }) ? (-s0_15128) : s0_15128))); Value z_15133 = add(Value(G.OURS_33), o_15130);
(void)({ const Value t27386 = c2_15051; const Value t27387 = element(t27386, (truthy(i_15131) ? TX(87) : TX(88))); ({ const Value t27388[] = {({ const Value t27389[] = {X_15132, z_15133}; call(PX_15052, undefined, t27389, uint32_t(2)); }), ({ const Value t27390[] = {({ const Value t27391[] = {X_15132}; call(H5_15061, undefined, t27391, uint32_t(1)); }), z_15133}; call(PY_15053, undefined, t27390, uint32_t(2)); })}; call(t27387, t27386, t27388, uint32_t(2)); }); });
return undefined;
}
// function 43800
Value w1695(const Call& c) { (void)c;   const Value z_15226 = c.fn->held_()[0]; const Value w_15227 = c.fn->held_()[1]; const Value noise3_15199 = c.fn->held_()[2]; const Value sd_15203 = c.fn->held_()[3];  Value X_15229 = c[0]; 
return Value(({ double t27548 = (num(z_15226) - num(w_15227)); (t27548 + (0.16 * num(({ const Value t27547[] = {sd_15203, Value((1746.0 + double(i32(num(z_15226)) | i32(0.0)))), Value((num(X_15229) / 23.0))}; call(noise3_15199, undefined, t27547, uint32_t(3)); })))); }));
}
// function 43910
Value w1715(const Call& c) { (void)c;     Value q2_15355 = c[0]; 
return Value(less(get(q2_15355, NM(160), SITE(18352)), Value(0.3), 1));
}
// function 44090
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_15522 = truthy(c.fn->held_()[0]); const double X02_15527 = num(c.fn->held_()[1]); const double soft9_15518 = num(c.fn->held_()[2]); const double W6_15525 = num(c.fn->held_()[3]); const Value hx7_15523 = c.fn->held_()[4]; const double Y02_15528 = num(c.fn->held_()[5]); const double Hh_15526 = num(c.fn->held_()[6]); const Value css11_15490 = c.fn->held_()[7]; const Value mixc12_15491 = c.fn->held_()[8]; const Value BLACK22_15496 = c.fn->held_()[9]; const Value c2_15486 = c.fn->held_()[10]; const double r_15529 = num(c.fn->held_()[11]); const Value L2_15492 = c.fn->held_()[12]; const Value now3_15506 = c.fn->held_()[13];  Value k_15530 = c[0]; Value n3_15531 = c[1]; 
Value cx_15532 = (flat9_15522 ? Value(((X02_15527 + (soft9_15518 / 2.0)) + ((W6_15525 * num(add(n3_15531, Value(0.5)))) / 3.0))) : hx7_15523); double cy_15533 = (flat9_15522 ? (Y02_15528 + (Hh_15526 / 2.0)) : (Y02_15528 + ((Hh_15526 * num(add(n3_15531, Value(0.5)))) / 3.0))); bool on13_15534 = f1758(k_15530, now3_15506);
(void)({ const Value t27925 = (on13_15534 ? ({ const Value t27922[] = {element(G.LAMP3_1183, k_15530)}; call(css11_15490, undefined, t27922, uint32_t(1)); }) : ({ const Value t27923[] = {({ const Value t27924[] = {element(G.LAMP3_1183, k_15530), BLACK22_15496, Value(0.82)}; call(mixc12_15491, undefined, t27924, uint32_t(3)); })}; call(css11_15490, undefined, t27923, uint32_t(1)); })); set(c2_15486, NM(49), t27925, SITE(18512)); t27925; });
(void)({ const Value t27926 = c2_15486; invoke(t27926, NM(132), SITE(18513), nullptr, uint32_t(0)); });
(void)({ const Value t27927 = c2_15486; ({ const Value t27928[] = {cx_15532, Value(cy_15533), Value(r_15529), Value(0.0), Value(7.0)}; invoke(t27927, NM(146), SITE(18514), t27928, uint32_t(5)); }); });
(void)({ const Value t27929 = c2_15486; invoke(t27929, NM(134), SITE(18515), nullptr, uint32_t(0)); });
if (on13_15534) {
{
double R3_15535 = (r_15529 * (3.0 + (4.5 * num(get(L2_15492, NM(179), SITE(18516)))))); Value g_15536 = ({ const Value t27930 = c2_15486; ({ const Value t27931[] = {cx_15532, Value(cy_15533), Value(0.0), cx_15532, Value(cy_15533), Value(R3_15535)}; invoke(t27930, NM(236), SITE(18517), t27931, uint32_t(6)); }); });
(void)({ const Value t27932 = g_15536; ({ const Value t27933[] = {Value(0.0), ({ const Value t27934[] = {element(G.LAMP3_1183, k_15530), Value(0.55)}; call(css11_15490, undefined, t27934, uint32_t(2)); })}; invoke(t27932, NM(226), SITE(18518), t27933, uint32_t(2)); }); });
(void)({ const Value t27935 = g_15536; ({ const Value t27936[] = {Value(0.4), ({ const Value t27937[] = {element(G.LAMP3_1183, k_15530), Value(0.2)}; call(css11_15490, undefined, t27937, uint32_t(2)); })}; invoke(t27935, NM(226), SITE(18519), t27936, uint32_t(2)); }); });
(void)({ const Value t27938 = g_15536; ({ const Value t27939[] = {Value(1.0), ({ const Value t27940[] = {element(G.LAMP3_1183, k_15530), Value(0.0)}; call(css11_15490, undefined, t27940, uint32_t(2)); })}; invoke(t27938, NM(226), SITE(18520), t27939, uint32_t(2)); }); });
(void)({ const Value t27941 = g_15536; set(c2_15486, NM(49), t27941, SITE(18521)); t27941; });
(void)({ const Value t27942 = c2_15486; ({ const Value t27943[] = {Value((num(cx_15532) - R3_15535)), Value((cy_15533 - R3_15535)), Value((2.0 * R3_15535)), Value((2.0 * R3_15535))}; invoke(t27942, NM(235), SITE(18522), t27943, uint32_t(4)); }); });
}
}
return undefined;
}
// sunAt 46492
Value f1818(Value world_16518, double day17_16519, double el2_16520) { 

return listed({f1820(0.3, 12.5, world_16518, day17_16519, el2_16520), f1820(12.5, 23.9, world_16518, day17_16519, el2_16520)});
}
// function 51357
Value w1949(const Call& c) { (void)c;     Value w2_17962 = c[0]; 
return get(w2_17962, NM(182), SITE(21700));
}
// red 51477
Value f1969(Value x_18076, Value yy_18077, Value a2_18078, Box* L2_17146, double m3_18049, double haze2_18053, Box* c2_17093, Box* X_18050, Box* y_18051) { Globals& G = *now_; if (missing(a2_18078)) a2_18078 = Value(1.0); 
if (less(get(L2_17146->v, NM(179), SITE(22146)), Value(0.02), 0)) {
return undefined;
}
Value q2_18079 = ({ const Value t34311[] = {Value(((1.6 * m3_18049) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t34311, uint32_t(3)); });
(void)({ Value t34314 = c2_17093->v; ({ const Value t34313 = ({ const Value t34312[] = {G.RED4_1387, Value(((num(get(L2_17146->v, NM(179), SITE(22147))) * num(a2_18078)) * (0.9 - (0.5 * haze2_18053))))}; call(G.css_1312, undefined, t34312, uint32_t(2)); }); set(t34314, NM(49), t34313, SITE(22148)); t34313; }); });
(void)({ const Value t34315 = c2_17093->v; ({ const Value t34316[] = {Value(({ Value t34318 = ({ Value t34317 = X_18050->v; add(t34317, Value((num(x_18076) * m3_18049))); }); (num(t34318) - (num(q2_18079) / 2.0)); })), Value(({ double t34320 = ({ Value t34319 = y_18051->v; (num(t34319) - (num(yy_18077) * m3_18049)); }); (t34320 - (num(q2_18079) / 2.0)); })), q2_18079, q2_18079}; invoke(t34315, NM(235), SITE(22149), t34316, uint32_t(4)); }); });
return undefined;
}
Value w1969(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18049 = num(c.fn->held_()[1]); const double haze2_18053 = num(c.fn->held_()[2]); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f1969(c[0], c[1], c[2], L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051)); }
// keep4 49937
Value f2127(Value key7_19132, Value x_19133, Value y_19134, Value m3_19135, Value b_19136, Value paint4_19137, Value mk_19138, Value STILL_17195, Box* c2_17093, Value still__17196, Value box10_17094, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* right_17124, Value world_17095, Box* land_17111, Value st4_17096, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 

return (truthy(STILL_17195) ? ({ const Value t36765 = STILL_17195; ({ const Value t36766[] = {c2_17093->v, key7_19132, x_19133, y_19134, m3_19135, b_19136, still__17196, Value(function(w2129, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), paint4_19137, mk_19138}, 2)), Value(function(w2130, "", 1, {mk_19138, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2)), Value(((num(y_19134) - num(get(box10_17094, NM(33), SITE(23553)))) / num(m3_19135)))}; invoke(t36765, NM(271), SITE(23554), t36766, uint32_t(10)); }); }) : f2128(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), paint4_19137, mk_19138));
}
Value w2127(const Call& c) { (void)c; const Value STILL_17195 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17196 = c.fn->held_()[2]; const Value box10_17094 = c.fn->held_()[3]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17096 = c.fn->held_()[14]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2127(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17195, c2_17093, still__17196, box10_17094, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// coastOf 49971
Value f2133(double X_19164, Box* s2_17116, Box* coasts_17200) { 
if (less(Value(X_19164), s2_17116->v, 1)) {
{
{ Value i_19165 = lengthOf(get(coasts_17200->v, NM(156), SITE(23560)), SITE(23561));
for (; truthy(({ const double t36792 = num(i_19165); i_19165 = Value((t36792 - 1.0)); t36792; })); ) {
if (less(({ Value t36793 = get(coasts_17200->v, NM(156), SITE(23562)); element(t36793, i_19165); }), Value(X_19164), 0)) {
return (less(({ Value t36795 = get(coasts_17200->v, NM(156), SITE(23564)); element(t36795, i_19165); }), s2_17116->v, 1) ? ({ Value t36794 = get(coasts_17200->v, NM(156), SITE(23563)); element(t36794, i_19165); }) : null);
}
} }
}
} else {
for (Walk t36796(get(coasts_17200->v, NM(156), SITE(23565))); t36796.next();) { Value q2_19166 = t36796.now();
if (less(q2_19166, Value(X_19164), 1)) {
return (less(q2_19166, s2_17116->v, 0) ? q2_19166 : null);
}
}
}
return null;
}
// function 49993
Value w2135(const Call& c) { (void)c;   const Value q2_19178 = c.fn->held_()[0];  Value a2_19180 = c[0]; Value i_19181 = c[1]; 
return Value(({ double t36802 = std::fabs((num(a2_19180) - num(element(get(q2_19178, NM(6), SITE(23567)), i_19181)))); (t36802 > (less(i_19181, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 50643
Value w2168(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19275 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3];  Value X_19344 = c[0]; 
return (less(z_19275, Value(80.0), 1) ? ({ const Value t37010 = land_17111->v; ({ const Value t37011[] = {X_19344, ({ Value t37012 = G.Z3_1380; element(t37012, add(n3_19274->v, Value(1.0))); })}; invoke(t37010, NM(6), SITE(23721), t37011, uint32_t(2)); }); }) : ({ const Value t37013[] = {({ const Value t37014 = land_17111->v; ({ const Value t37015[] = {X_19344, Value(53.0)}; invoke(t37014, NM(6), SITE(23722), t37015, uint32_t(2)); }); }), ({ const Value t37016 = world_17095; ({ const Value t37017[] = {X_19344}; invoke(t37016, NM(338), SITE(23723), t37017, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t37013, uint32_t(3)); }));
}
// tracks 52544
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17228 = c.fn->held_()[0]; const double M6_17223 = num(c.fn->held_()[1]);   
Value q2_19434 = element(Q__17228, double(i32(M6_17223) >> (u32(1.0) & 31))); Value out8_19435 = Value(array());
{ double k2_19436 = 0.0;
for (; ({ double t37069 = k2_19436; less(Value(t37069), ({ const Value t37068[] = {q2_19434}; call(G.tracksOf_62, undefined, t37068, uint32_t(1)); }), 0); }); (k2_19436 = (k2_19436 + 1.0))) {
{
Value l_19437 = Value(array());
{ double i_19438 = 0.0;
for (; (i_19438 <= M6_17223); (i_19438 = (i_19438 + 1.0))) {
(void)({ const Value t37071 = l_19437; ({ const Value t37072[] = {({ const Value t37073[] = {element(Q__17228, i_19438), Value(k2_19436)}; call(G.trackZ_61, undefined, t37073, uint32_t(2)); })}; invoke(t37071, NM(5), SITE(23744), t37072, uint32_t(1)); }); });
} }
(void)({ const Value t37074 = out8_19435; ({ const Value t37075[] = {l_19437}; invoke(t37074, NM(5), SITE(23745), t37075, uint32_t(1)); }); });
}
} }
return out8_19435;
}
// function 53723
Value w2212(const Call& c) { (void)c;   const Value q2_19610 = c.fn->held_()[0]; const double per_19571 = num(c.fn->held_()[1]);  Value o_19614 = c[0]; 
return ({ const Value t37401 = ({ const Value t37399 = ({ const bool t37397 = !equal(o_19614, q2_19610); !t37397 ? Value(t37397) : get(o_19614, NM(1465), SITE(24046)); }); !truthy(t37399) ? t37399 : Value((std::fabs(({ Value t37398 = get(o_19614, NM(81), SITE(24047)); (num(t37398) - num(get(q2_19610, NM(81), SITE(24048)))); })) < (13.5 * per_19571))); }); !truthy(t37401) ? t37401 : Value(({ Value t37400 = get(o_19614, NM(97), SITE(24049)); less(t37400, get(q2_19610, NM(97), SITE(24050)), 1); })); });
}
// fronts3 55307
Value f2233(Value K_19731) { Globals& G = *now_; 
(void)({ const Value t37705[] = {K_19731}; call(G.squares2_1487, undefined, t37705, uint32_t(1)); });
const Value t37706 = K_19731; needObject(t37706); Value world_19732 = get(t37706, NM(90), SITE(24233)); Value items_19733 = get(t37706, NM(173), SITE(24234)); Value f3_19734 = get(t37706, NM(154), SITE(24235)); Value dz_19735 = get(t37706, NM(249), SITE(24236)); double z_19736 = 60.0; double m3_19737 = (num(f3_19734) / num(add(Value(z_19736), dz_19735))); Value sd_19738 = get(world_19732, NM(72), SITE(24237)); double G14_19739 = 60.0; Value towns2_19740 = ({ const Value t37707 = items_19733; ({ const Value t37708[] = {Value(function(w2234, "", 1, {}, 2))}; invoke(t37707, NM(4), SITE(24238), t37708, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_19740, SITE(24239)))) {
return undefined;
}
Value looks_19741 = ({ const Value t37709 = towns2_19740; ({ const Value t37710[] = {Value(function(w2235, "", 1, {world_19732}, 2))}; invoke(t37709, NM(41), SITE(24240), t37710, uint32_t(1)); }); });
if (truthy(({ const Value t37711 = looks_19741; ({ const Value t37712[] = {Value(function(w2236, "", 1, {}, 2))}; invoke(t37711, NM(268), SITE(24241), t37712, uint32_t(1)); }); }))) {
return ({ const Value t37713 = G.view2_427; ({ const Value t37714[] = {K_19731}; invoke(t37713, NM(1332), SITE(24242), t37714, uint32_t(1)); }); });
}
(void)({ const Value t37715 = towns2_19740; ({ const Value t37716[] = {Value(function(w2237, "", 2, {looks_19741, Value(G14_19739), K_19731, f3_19734, dz_19735, sd_19738}, 2))}; invoke(t37715, NM(12), SITE(24243), t37716, uint32_t(1)); }); });
double a2_19742 = std::floor(((({ Value t37718 = get(K_19731, NM(81), SITE(24244)); (num(t37718) - (({ Value t37717 = get(K_19731, NM(81), SITE(24245)); (num(t37717) - num(get(K_19731, NM(88), SITE(24246)))); }) * 1.4)); }) - 40.0) / G14_19739)); double b_19743 = std::ceil((num(({ Value t37720 = get(K_19731, NM(81), SITE(24247)); add(t37720, Value((({ Value t37719 = get(K_19731, NM(89), SITE(24248)); (num(t37719) - num(get(K_19731, NM(81), SITE(24249)))); }) * 1.4))); })) / G14_19739));
{ Box* g_19757 = box(Value(a2_19742));
for (bool t37721 = false;; t37721 = true) { if (t37721) { g_19757 = box(g_19757->v); (g_19757->v = Value((num(g_19757->v) + 1.0)));
 } if (!less(g_19757->v, Value(b_19743), 2)) break;
{
double A3_19758 = (num(g_19757->v) * G14_19739); Value j_19759 = ({ const Value t37722 = towns2_19740; ({ const Value t37723[] = {Value(function(w2240, "", 1, {Value(A3_19758), Value(G14_19739)}, 2))}; invoke(t37722, NM(475), SITE(24250), t37723, uint32_t(1)); }); }); Value t_19760 = element(towns2_19740, j_19759); Value look7_19761 = element(looks_19741, j_19759);
if ((!truthy(t_19760) || !truthy(({ const Value t37724 = K_19731; ({ const Value t37725[] = {Value((A3_19758 + (G14_19739 / 2.0))), Value(46.0)}; invoke(t37724, NM(269), SITE(24251), t37725, uint32_t(2)); }); })))) {
continue;
}
Value ski_19763 = ({ const Value t37728 = get(({ Value t37726 = get(K_19731, NM(344), SITE(24252)); element(t37726, get(K_19731, NM(345), SITE(24253))); }), NM(1470), SITE(24254)); truthy(t37728) ? t37728 : get(({ Value t37727 = get(K_19731, NM(344), SITE(24255)); element(t37727, get(K_19731, NM(347), SITE(24256))); }), NM(1470), SITE(24257)); });
double mid6_19764 = Jround(((num(({ Value t37729 = get(t_19760, NM(81), SITE(24258)); add(t37729, get(t_19760, NM(82), SITE(24259))); })) / 2.0) / G14_19739)); bool dense_19765 = equal(look7_19761, TX(1729));
if ((!truthy(ski_19763) && equal(g_19757->v, Value(mid6_19764)))) {
continue;
}
double at11_19767 = (A3_19758 + (dense_19765 ? 0.0 : (3.0 * num(f2243(3.0, sd_19738, g_19757))))); Box* e_19768 = box(Value(0.0));
while ((at11_19767 < ((A3_19758 + G14_19739) - 7.0))) {
{
Value r_19773 = Value(function(w2244, "r", 1, {sd_19738, Value(reinterpret_cast<uint64_t>(g_19757), 0), Value(reinterpret_cast<uint64_t>(e_19768), 0)}, 2)); bool big3_19774 = equal(look7_19761, TX(1730)); double w_19775 = ({ double t37732 = ((A3_19758 + G14_19739) - at11_19767); Jmin(t37732, ({ double t37731 = (truthy(ski_19763) ? 10.0 : (big3_19774 ? 14.0 : (dense_19765 ? 7.6 : (equal(look7_19761, TX(1731)) ? 11.5 : 9.0)))); (t37731 + ({ double t37730 = ((big3_19774 && !truthy(ski_19763)) ? 8.0 : 4.6); (t37730 * num(f2244(Value(2.0), sd_19738, g_19757, e_19768))); })); })); }); Value x_19776 = ({ const Value t37733 = K_19731; ({ const Value t37734[] = {Value(at11_19767), Value(z_19736)}; invoke(t37733, NM(260), SITE(24260), t37734, uint32_t(2)); }); }); Value y_19777 = add(({ const Value t37735 = K_19731; ({ const Value t37736[] = {({ const Value t37737 = world_19732; ({ const Value t37738[] = {Value((at11_19767 + (w_19775 / 2.0)))}; invoke(t37737, NM(338), SITE(24261), t37738, uint32_t(1)); }); }), Value(z_19736)}; invoke(t37735, NM(261), SITE(24262), t37736, uint32_t(2)); }); }), Value(2.0));
if ((w_19775 < 6.4)) {
break;
}
(e_19768->v = Value((num(e_19768->v) + 1.0)));
double gap3_19778 = (dense_19765 ? (less(f2244(Value(3.0), sd_19738, g_19757, e_19768), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_19763) ? (0.9 + ({ double t37739 = (less(f2244(Value(3.0), sd_19738, g_19757, e_19768), Value(0.16), 0) ? 6.0 : 1.4); (t37739 * num(f2244(Value(4.0), sd_19738, g_19757, e_19768))); })) : (1.6 + (4.0 * num(f2244(Value(4.0), sd_19738, g_19757, e_19768)))))); Value seed2_19779 = add(Value(({ double t37740 = (num(g_19757->v) * 31.0); (t37740 + (num(e_19768->v) * 7.0)); })), sd_19738);
(void)(at11_19767 = (at11_19767 + (w_19775 + gap3_19778)));
if (truthy(({ const bool t37742 = (less(x_19776, add(get(K_19731, NM(264), SITE(24263)), Value(10.0)), 1) || ({ Value t37741 = add(x_19776, Value(((w_19775 + 4.0) * m3_19737))); less(t37741, Value((num(get(get(K_19731, NM(204), SITE(24264)), NM(0), SITE(24265))) - 10.0)), 0); })); t37742 ? Value(t37742) : f2241(((at11_19767 - gap3_19778) - (w_19775 / 2.0)), items_19733); }))) {
continue;
}

if (equal(look7_19761, TX(1731))) {
(void)({ const Value t37743[] = {K_19731, x_19776, y_19777, Value(m3_19737), made(SHAPE(395), {Value(w_19775), seed2_19779, ({ double t37744 = (num(g_19757->v) * 5.0); add(Value(t37744), e_19768->v); }), Value(less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value(0.3), 0))})}; call(G.engadin_1512, undefined, t37743, uint32_t(5)); });
} else {
if (big3_19774) {
{
(void)f194(K_19731, x_19776, y_19777, Value(m3_19737), made(SHAPE(27), {Value(w_19775), Value((2.0 + double(i32((num(f2244(Value(1.0), sd_19738, g_19757, e_19768)) * 2.6)) | i32(0.0)))), seed2_19779, Value(({ Value t37745 = f2244(Value(7.0), sd_19738, g_19757, e_19768); less(t37745, Value((truthy(ski_19763) ? 0.88 : 0.8)), 0); })), Value(less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value(0.6), 0))}));
if (less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value(0.6), 0)) {
{
Value l_19782 = get(get(G.DIALECT_469, NM(1471), SITE(24266)), NM(1472), SITE(24267)); Value t2_19783 = element(l_19782, ({ Value t37749 = ({ double t37748 = ({ Value t37747 = ({ double t37746 = (num(g_19757->v) * 6.0); add(Value(t37746), e_19768->v); }); Jmod(num(t37747), num(lengthOf(l_19782, SITE(24268)))); }); add(Value(t37748), lengthOf(l_19782, SITE(24269))); }); Jmod(num(t37749), num(lengthOf(l_19782, SITE(24270)))); }));
(void)({ const Value t37750[] = {K_19731, f2245(K_19731, x_19776, y_19777, m3_19737, r_19773), t2_19783, Value(w_19775), Value(2.5)}; call(G.sign2_1511, undefined, t37750, uint32_t(5)); });
if (truthy(({ const Value t37753 = ski_19763; !truthy(t37753) ? t37753 : ({ const Value t37751 = regex(TX(1732), ""); ({ const Value t37752[] = {t2_19783}; invoke(t37751, NM(186), SITE(24271), t37752, uint32_t(1)); }); }); }))) {
(void)({ const Value t37754[] = {K_19731, f2245(K_19731, x_19776, y_19777, m3_19737, r_19773), Value(w_19775), r_19773}; call(G.outside2_1488, undefined, t37754, uint32_t(4)); });
}
}
}
if ((less(get(get(K_19731, NM(190), SITE(24272)), NM(179), SITE(24273)), Value(0.01), 1) && less(get(K_19731, NM(300), SITE(24274)), Value(0.5), 1))) {
{
Value Q_19784 = f2245(K_19731, x_19776, y_19777, m3_19737, r_19773);
{ double q2_19785 = 0.0;
for (; (q2_19785 <= 14.0); (q2_19785 = (q2_19785 + 1.0))) {
(void)({ const Value t37756 = Q_19784; ({ const Value t37757[] = {Value(((w_19775 * q2_19785) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_19785 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t37756, NM(217), SITE(24275), t37757, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_19761, TX(78)) && less(f2244(Value(7.0), sd_19738, g_19757, e_19768), Value(0.45), 0))) {
{
Value Q_19786 = f2245(K_19731, x_19776, y_19777, m3_19737, r_19773);
(void)({ const Value t37758 = Q_19786; ({ const Value t37759[] = {Value(0.6), Value(0.9), Value((w_19775 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t37758, NM(204), SITE(24276), t37759, uint32_t(5)); }); });
for (Walk t37760(listed({Value(0.9), Value((w_19775 * 0.5)), Value((w_19775 - 1.2))})); t37760.next();) { Value u_19787 = t37760.now();
{
(void)({ const Value t37761 = Q_19786; ({ const Value t37762[] = {Value((num(u_19787) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t37761, NM(204), SITE(24277), t37762, uint32_t(5)); }); });
(void)({ const Value t37763 = Q_19786; ({ const Value t37764[] = {Value((num(u_19787) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t37763, NM(204), SITE(24278), t37764, uint32_t(5)); }); });
}
}
(void)({ const Value t37765 = Q_19786; ({ const Value t37766[] = {({ const Value t37767 = global(NM(126), SITE(24279)); ({ const Value t37768[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2246, "", 2, {Value(w_19775)}, 2))}; invoke(t37767, NM(127), SITE(24280), t37768, uint32_t(2)); }); }), ({ const Value t37769 = K_19731; ({ const Value t37770[] = {G.BLACK2_263, Value(0.3)}; invoke(t37769, NM(188), SITE(24281), t37770, uint32_t(2)); }); }), Value(0.6)}; invoke(t37765, NM(205), SITE(24282), t37766, uint32_t(3)); }); });
(void)({ const Value t37771 = Q_19786; ({ const Value t37772[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_19775 / 2.0)), Value((6.0 + (w_19775 * 0.24)))}), listed({Value(w_19775), Value(6.0)}), listed({Value((w_19775 + 0.7)), Value(6.1)}), listed({Value((w_19775 / 2.0)), Value((6.8 + (w_19775 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t37773 = Q_19786; ({ const Value t37774[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t37773, NM(209), SITE(24283), t37774, uint32_t(1)); }); })}; invoke(t37771, NM(203), SITE(24284), t37772, uint32_t(2)); }); });
(void)({ const Value t37775 = Q_19786; ({ const Value t37776[] = {Value((w_19775 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_19775 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_19779}; invoke(t37775, NM(214), SITE(24285), t37776, uint32_t(9)); }); });
}
} else {
if (equal(look7_19761, TX(1733))) {
(void)f194(K_19731, x_19776, y_19777, Value(m3_19737), made(SHAPE(396), {Value(w_19775), Value((1.0 + (less(f2244(Value(1.0), sd_19738, g_19757, e_19768), Value(0.5), 0) ? 1.0 : 0.0))), seed2_19779, Value(less(f2244(Value(7.0), sd_19738, g_19757, e_19768), Value(0.6), 0))}));
} else {
(void)f230(K_19731, x_19776, y_19777, m3_19737, made(SHAPE(397), {(equal(look7_19761, TX(78)) ? TX(1734) : look7_19761), Value((w_19775 - (dense_19765 ? 0.0 : 0.2))), Value((dense_19765 ? (3.0 + double(i32((num(f2244(Value(1.0), sd_19738, g_19757, e_19768)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2244(Value(1.0), sd_19738, g_19757, e_19768)) * 2.0)) | i32(0.0))))), seed2_19779, ({ double t37777 = (num(g_19757->v) * 7.0); add(Value(t37777), e_19768->v); }), ({ Value t37779 = element(made(SHAPE(398), {listed({TX(145), TX(1735), TX(145), TX(144)}), listed({TX(140), TX(1735), TX(141), TX(140)}), listed({TX(140), TX(1735)})}), look7_19761); element(t37779, double(i32(({ Value t37778 = f2244(Value(7.0), sd_19738, g_19757, e_19768); (num(t37778) * (equal(look7_19761, TX(78)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2244(Value(8.0), sd_19738, g_19757, e_19768), Value((dense_19765 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_19765 ? add(Value(1.5), f2244(Value(3.0), sd_19738, g_19757, e_19768)) : Value(0.0))}));
}
}
}
}
if (((gap3_19778 > 3.0) && less(f2244(Value(9.0), sd_19738, g_19757, e_19768), Value(0.7), 0))) {
{
Value Q_19790 = ({ const Value t37780 = global(NM(2), SITE(24286)); ({ const Value t37781[] = {f2245(K_19731, x_19776, y_19777, m3_19737, r_19773), made(SHAPE(399), {K_19731})}; invoke(t37780, NM(400), SITE(24287), t37781, uint32_t(2)); }); });
if (equal(look7_19761, TX(1729))) {
(void)({ const Value t37782[] = {Q_19790, Value((w_19775 + (gap3_19778 / 2.0))), Value(0.0), Value(13.0), e_19768->v}; call(G.cypress_1451, undefined, t37782, uint32_t(5)); });
} else {
if ((equal(look7_19761, TX(1731)) || big3_19774)) {
(void)({ const Value t37783 = Q_19790; ({ const Value t37784[] = {Value((w_19775 + (gap3_19778 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2244(Value(1.0), sd_19738, g_19757, e_19768))))), TX(90), e_19768->v}; invoke(t37783, NM(221), SITE(24288), t37784, uint32_t(5)); }); });
} else {
(void)({ const Value t37785 = Q_19790; ({ const Value t37786[] = {Value((w_19775 + (gap3_19778 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2244(Value(1.0), sd_19738, g_19757, e_19768))))), TX(70), e_19768->v}; invoke(t37785, NM(221), SITE(24289), t37786, uint32_t(5)); }); });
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
Value w2233(const Call& c) { (void)c;  return Value(f2233(c[0])); }
// P14 55334
Value f2245(Value K_19731, Value x_19776, Value y_19777, double m3_19737, Value r_19773) { Globals& G = *now_; 
return f89(K_19731, made(SHAPE(29), {x_19776, y_19777, Value(m3_19737), ({ const Value t37826[] = {K_19731}; call(G.near_332, undefined, t37826, uint32_t(1)); }), get(K_19731, NM(196), SITE(24326)), r_19773}), undefined);
}
// sash 58156
Value f2303(double a2_20185, double b_20186, double w_20187, double h4_20188, double u_20189, Value P14_20163, Value K_20162, Value r_20164, bool all6_20174) { Globals& G = *now_; 
(void)({ const Value t38760 = P14_20163; ({ const Value t38761[] = {Value(a2_20185), Value(b_20186), Value(w_20187), Value(h4_20188), ({ const Value t38762[] = {K_20162, ({ const Value t38763[] = {Value(u_20189)}; call(r_20164, undefined, t38763, uint32_t(1)); })}; call(G.pane2_1568, undefined, t38762, uint32_t(2)); })}; invoke(t38760, NM(204), SITE(24890), t38761, uint32_t(5)); }); });
if (all6_20174) {
(void)({ const Value t38764 = P14_20163; ({ const Value t38765[] = {listed({listed({listed({Value((a2_20185 + (w_20187 / 2.0))), Value(b_20186)}), listed({Value((a2_20185 + (w_20187 / 2.0))), Value((b_20186 + h4_20188))})}), listed({listed({Value(a2_20185), Value((b_20186 + (h4_20188 * 0.5)))}), listed({Value((a2_20185 + w_20187)), Value((b_20186 + (h4_20188 * 0.5)))})})}), ({ const Value t38766 = K_20162; ({ const Value t38767[] = {G.BLACK7_1564, Value(0.3)}; invoke(t38766, NM(188), SITE(24891), t38767, uint32_t(2)); }); }), Value(0.6)}; invoke(t38764, NM(205), SITE(24892), t38765, uint32_t(3)); }); });
}
return undefined;
}
// function 58910
Value w2356(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20593 = c.fn->held_()[0]; const double X_20591 = num(c.fn->held_()[1]); const Value w_20592 = c.fn->held_()[2];  Value q2_20594 = c[0]; 
return Value(((({ Value t39404 = get(q2_20594, NM(74), SITE(25296)); less(t39404, Value((num(z_20593) - 25.0)), 1); }) && ({ Value t39407 = add(Value(X_20591), w_20592); less(t39407, Value(({ Value t39406 = get(q2_20594, NM(81), SITE(25297)); (num(t39406) - num(({ Value t39405 = G.HALF2_1657; element(t39405, get(q2_20594, NM(140), SITE(25298))); }))); })), 1); })) && less(Value(X_20591), ({ Value t39409 = get(q2_20594, NM(81), SITE(25299)); add(t39409, ({ Value t39408 = G.HALF2_1657; element(t39408, get(q2_20594, NM(140), SITE(25300))); })); }), 0)));
}
// function 58916
Value w2359(const Call& c) { (void)c;   const double X_20609 = num(c.fn->held_()[0]); const Value W6_20610 = c.fn->held_()[1];  Value t_20616 = c[0]; 
return Value(((X_20609 > (num(get(t_20616, NM(81), SITE(25307))) - 160.0)) && ({ Value t39419 = add(Value(X_20609), W6_20610); less(t39419, add(get(t_20616, NM(82), SITE(25308)), Value(200.0)), 0); })));
}
// q2 64448
Value f2446(double n3_21163, Value s2_21149) { Globals& G = *now_; 
return ({ const Value t40763[] = {s2_21149, Value(n3_21163)}; call(G.hash_29, undefined, t40763, uint32_t(2)); });
}
// function 66128
Value w2488(const Call& c) { Globals& G = *now_; (void)c;   const double X_21419 = num(c.fn->held_()[0]);  Value q2_21425 = c[0]; 
return Value(((equal(get(q2_21425, NM(9), SITE(26448)), TX(159)) && less(get(q2_21425, NM(74), SITE(26449)), Value(90.0), 0)) && ({ double t41338 = std::fabs(((X_21419 + 5.0) - num(get(q2_21425, NM(81), SITE(26450))))); less(Value(t41338), add(({ const Value t41337 = ({ Value t41336 = G.ROOM5_1868; element(t41336, get(q2_21425, NM(140), SITE(26451))); }); !t41337.none() ? t41337 : Value(16.0); }), Value(5.0)), 0); })));
}
// P14 66294
Value f2502(Value l_21571, Value c2_21542, Value x_21561, double m3_21562, Value PY_21554, Value base9_21563, double z_21557) { 
(void)({ const Value t41694 = l_21571; ({ const Value t41695[] = {Value(function(w2503, "", 2, {c2_21542, x_21561, Value(m3_21562), PY_21554, base9_21563, Value(z_21557)}, 2))}; invoke(t41694, NM(12), SITE(26695), t41695, uint32_t(1)); }); });
return undefined;
}
// plume 69929
Value f2631(Value K_22626) { Globals& G = *now_; 
const Value t43828 = K_22626; needObject(t43828); Value c2_22627 = get(t43828, NM(99), SITE(27993)); Value L2_22628 = get(t43828, NM(190), SITE(27994)); Value css11_22629 = get(t43828, NM(188), SITE(27995)); Value mixc12_22630 = get(t43828, NM(189), SITE(27996));
for (Walk t43829(({ const Value t43831[] = {get(get(K_22626, NM(90), SITE(27997)), NM(72), SITE(27998)), get(K_22626, NM(81), SITE(27999))}; call(G.cones_1996, undefined, t43831, uint32_t(2)); })); t43829.next();) { const Value t43830 = listOf(t43829.now()); Value cx_22631 = element(t43830, 0.0); Value H5_22632 = element(t43830, 1.0);
{
double on13_22633 = ({ Value t43836 = ({ const Value t43832 = get(K_22626, NM(90), SITE(28000)); ({ const Value t43833[] = {({ const Value t43834[] = {cx_22631, Value((num(get(K_22626, NM(81), SITE(28001))) - 9000.0)), add(get(K_22626, NM(81), SITE(28002)), Value(9000.0))}; call(G.clamp_25, undefined, t43834, uint32_t(3)); }), Value(function(w2632, "", 1, {}, 2))}; invoke(t43832, NM(266), SITE(28003), t43833, uint32_t(2)); }); }); (num(t43836) * num(({ const Value t43835[] = {Value(std::fabs((num(cx_22631) - num(get(K_22626, NM(81), SITE(28004)))))), Value(13000.0), Value(9000.0)}; call(G.ease_28, undefined, t43835, uint32_t(3)); }))); }); Value x_22634 = ({ const Value t43837 = K_22626; ({ const Value t43838[] = {cx_22631, Value(G.PEAK2_1995)}; invoke(t43837, NM(260), SITE(28005), t43838, uint32_t(2)); }); }); double m3_22635 = ({ Value t43840 = get(K_22626, NM(154), SITE(28006)); (num(t43840) / num(({ double t43839 = G.PEAK2_1995; add(Value(t43839), get(K_22626, NM(249), SITE(28007))); }))); });
if ((((on13_22633 < 0.02) || less(x_22634, Value((num(get(get(K_22626, NM(204), SITE(28008)), NM(0), SITE(28009))) - 90.0)), 0)) || less(x_22634, add(get(K_22626, NM(264), SITE(28010)), Value(90.0)), 1))) {
continue;
}
Value y_22636 = ({ const Value t43841 = K_22626; ({ const Value t43842[] = {({ Value t43845 = ({ const Value t43843 = get(K_22626, NM(62), SITE(28011)); ({ const Value t43844[] = {cx_22631, Value(G.PEAK2_1995)}; invoke(t43843, NM(6), SITE(28012), t43844, uint32_t(2)); }); }); add(t43845, Value((num(H5_22632) * 0.03))); }), Value(G.PEAK2_1995)}; invoke(t43841, NM(261), SITE(28013), t43842, uint32_t(2)); }); }); double T4_22637 = (num(get(K_22626, NM(94), SITE(28014))) * 0.011); double burst_22638 = Jmod(num(({ Value t43847 = get(K_22626, NM(94), SITE(28015)); add(t43847, Value((977.0 * num(({ const Value t43846[] = {get(get(K_22626, NM(90), SITE(28016)), NM(72), SITE(28017)), Value(2305.0)}; call(G.hash_29, undefined, t43846, uint32_t(2)); }))))); })), 260.0); double k_22639 = ((burst_22638 < 26.0) ? std::sin(((burst_22638 / 26.0) * M_PI)) : 0.0);
{ double i_22641 = 0.0;
for (; (i_22641 < 17.0); (i_22641 = (i_22641 + 1.0))) {
{
double u_22642 = Jmod(((i_22641 / 17.0) + T4_22637), 1.0); double w_22643 = (2.0 * num(({ const Value t43849[] = {get(get(K_22626, NM(90), SITE(28018)), NM(72), SITE(28019)), Value(2302.0), Value(((u_22642 * 3.0) + (i_22641 * 0.7)))}; call(G.noise_30, undefined, t43849, uint32_t(3)); }))); double X_22644 = (((90.0 * w_22643) + ((1500.0 * u_22642) * u_22642)) * m3_22635); double Y_22645 = ((90.0 + ((1150.0 * Jpow(u_22642, 0.8)) * (1.0 + (0.3 * k_22639)))) * m3_22635); double R3_22646 = (((120.0 + (430.0 * u_22642)) * m3_22635) * (1.0 + (0.25 * k_22639)));
(void)({ Value t43854 = add(x_22634, Value(X_22644)); double t43855 = (num(y_22636) - Y_22645); Value t43856 = ({ const Value t43850[] = {({ const Value t43851[] = {get(L2_22628, NM(238), SITE(28020)), G.WHITE13_1982, Value((0.5 * num(get(L2_22628, NM(223), SITE(28021)))))}; call(mixc12_22630, undefined, t43851, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_22639) * (1.0 - u_22642))))}; call(mixc12_22630, undefined, t43850, uint32_t(3)); }); double t43857 = ({ double t43853 = (((on13_22633 * 0.8) * (1.0 - u_22642)) * num(({ const Value t43852[] = {Value(u_22642), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t43852, uint32_t(3)); }))); (t43853 * ((0.5 + (0.5 * num(get(L2_22628, NM(223), SITE(28022))))) + (0.4 * k_22639))); }); f52(c2_22627, t43854, Value(t43855), R3_22646, t43856, Value(t43857), Value(i_22641)); });
}
} }
if (less(get(L2_22628, NM(179), SITE(28023)), Value(0.01), 1)) {
{
(void)({ const Value t43858[] = {K_22626, x_22634, Value((num(y_22636) - (90.0 * m3_22635))), Value(((520.0 + (500.0 * k_22639)) * m3_22635)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t43859 = (on13_22633 * num(get(L2_22628, NM(179), SITE(28024)))); (t43859 * ((0.55 + (0.12 * std::sin((num(get(K_22626, NM(94), SITE(28025))) * 0.9)))) + (0.3 * k_22639))); }))}; call(G.glow2_1917, undefined, t43858, uint32_t(6)); });
if ((k_22639 > 0.02)) {
{
(void)({ const Value t43860 = c2_22627; invoke(t43860, NM(132), SITE(28026), nullptr, uint32_t(0)); });
{ double i_22647 = 0.0;
for (; (i_22647 < 18.0); (i_22647 = (i_22647 + 1.0))) {
{
const Value t43863 = listOf(({ Value t43862 = get(K_22626, NM(94), SITE(28027)); f46(t43862, Value(0.16), Value(i_22647), Value(23.0)); })); Value u_22648 = element(t43863, 0.0); Value r_22649 = element(t43863, 1.0); double a2_22650 = ((num(({ const Value t43864[] = {Value(1.0)}; call(r_22649, undefined, t43864, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_22651 = add(x_22634, Value((((a2_22650 * 520.0) * num(u_22648)) * m3_22635))); double py2_22652 = (num(y_22636) - ({ double t43867 = (({ double t43865 = (900.0 * num(u_22648)); (t43865 - ((1050.0 * num(u_22648)) * num(u_22648))); }) * m3_22635); (t43867 * (0.6 + (0.6 * num(({ const Value t43866[] = {Value(2.0)}; call(r_22649, undefined, t43866, uint32_t(1)); }))))); }));
(void)({ const Value t43868 = c2_22627; ({ const Value t43869[] = {px3_22651, Value(py2_22652), Value(1.3), Value(1.3)}; invoke(t43868, NM(227), SITE(28028), t43869, uint32_t(4)); }); });
}
} }
(void)({ const Value t43871 = ({ const Value t43870[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_22633 * k_22639) * num(get(L2_22628, NM(179), SITE(28029)))))}; call(css11_22629, undefined, t43870, uint32_t(2)); }); set(c2_22627, NM(49), t43871, SITE(28030)); t43871; });
(void)({ const Value t43872 = c2_22627; invoke(t43872, NM(134), SITE(28031), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 69932
Value w2632(const Call& c) { (void)c;     Value q2_22640 = c[0]; 
return ({ const Value t43873 = get(q2_22640, NM(1526), SITE(28032)); truthy(t43873) ? t43873 : Value(0.0); });
}
// function 69999
Value w2638(const Call& c) { (void)c;   const Value z_22685 = c.fn->held_()[0];  Value q2_22708 = c[0]; 
return Value(((((equal(get(q2_22708, NM(9), SITE(28090)), TX(159)) && ({ Value t43973 = get(q2_22708, NM(74), SITE(28091)); less(t43973, add(z_22685, Value(60.0)), 0); })) && ({ Value t43974 = get(q2_22708, NM(74), SITE(28092)); less(t43974, Value((num(z_22685) - 60.0)), 1); })) || equal(get(q2_22708, NM(9), SITE(28093)), TX(17))) || equal(get(q2_22708, NM(9), SITE(28094)), TX(18))));
}
// sells 70216
Value f2658(double a2_22885, double b_22886, double h4_22887, Value P14_22870, bool open10_22880, Value K_22869, Value L2_22876, Value wood4_22882, double i_22873, Value mat5_22872, bool big3_22877, Value r_22871, double X_22875, double w_22878) { Globals& G = *now_; 
(void)({ const Value t44399 = P14_22870; ({ const Value t44400[] = {Value(a2_22885), Value(0.1), Value((b_22886 - a2_22885)), Value(h4_22887), (open10_22880 ? ({ const Value t44401 = K_22869; ({ const Value t44402[] = {({ const Value t44403 = K_22869; ({ const Value t44404[] = {({ const Value t44405 = L2_22876; ({ const Value t44406[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t44405, NM(229), SITE(28306), t44406, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_22876, NM(179), SITE(28307)))))}; invoke(t44403, NM(189), SITE(28308), t44404, uint32_t(3)); }); })}; invoke(t44401, NM(188), SITE(28309), t44402, uint32_t(1)); }); }) : wood4_22882)}; invoke(t44399, NM(204), SITE(28310), t44400, uint32_t(5)); }); });
if (open10_22880) {
{ double e_22888 = 0.0;
for (; (e_22888 < ((b_22886 - a2_22885) / 0.8)); (e_22888 = (e_22888 + 1.0))) {
{
double x_22889 = ((a2_22885 + 0.2) + (e_22888 * 0.78)); Value k_22890 = ({ const Value t44408[] = {Value(i_22873), Value(e_22888)}; call(G.hash_29, undefined, t44408, uint32_t(2)); });
if (less(k_22890, Value(0.55), 0)) {
(void)({ const Value t44409 = P14_22870; ({ const Value t44410[] = {Value(x_22889), Value((h4_22887 - 1.1)), Value(0.5), Value(1.0), ({ const Value t44411[] = {({ Value t44412 = G.FRUIT3_1968; element(t44412, Jmod(double(i32((i_22873 + e_22888)) & i32(255.0)), 5.0)); })}; call(mat5_22872, undefined, t44411, uint32_t(1)); }), Value(false)}; invoke(t44409, NM(204), SITE(28311), t44410, uint32_t(6)); }); });
} else {
(void)({ const Value t44413 = P14_22870; ({ const Value t44414[] = {Value(x_22889), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_22890)))), ({ const Value t44415[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_22872, undefined, t44415, uint32_t(1)); }), Value(false)}; invoke(t44413, NM(204), SITE(28312), t44414, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_22877) {
(void)({ const Value t44416 = P14_22870; ({ const Value t44417[] = {({ const Value t44418 = global(NM(126), SITE(28313)); ({ const Value t44419[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2659, "", 2, {Value(a2_22885), Value(b_22886), Value(h4_22887)}, 2))}; invoke(t44418, NM(127), SITE(28314), t44419, uint32_t(2)); }); }), ({ const Value t44420[] = {K_22869, Value(0.3)}; call(G.shade5_1987, undefined, t44420, uint32_t(2)); }), Value(0.6)}; invoke(t44416, NM(205), SITE(28315), t44417, uint32_t(3)); }); });
}
}
if ((open10_22880 && less(({ const Value t44421[] = {Value(11.0)}; call(r_22871, undefined, t44421, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t44422 = K_22869; ({ const Value t44423[] = {Value((X_22875 + (w_22878 * (0.25 + (0.5 * num(({ const Value t44424[] = {Value(12.0)}; call(r_22871, undefined, t44424, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t44425 = object(3); copyInto(t44425, ({ const Value t44426 = K_22869; ({ const Value t44427[] = {Value(i_22873)}; invoke(t44426, NM(323), SITE(28316), t44427, uint32_t(1)); }); })); t44425->put(NM(84), (less(({ const Value t44428[] = {Value(13.0)}; call(r_22871, undefined, t44428, uint32_t(1)); }), Value(0.5), 0) ? TX(847) : TX(48))); t44425->put(NM(85), Value((less(({ const Value t44429[] = {Value(14.0)}; call(r_22871, undefined, t44429, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44425}; })}; invoke(t44422, NM(96), SITE(28317), t44423, uint32_t(3)); }); });
}
return undefined;
}
// r 77822
Value f2780(double n3_24010, Value world_23992, Box* i_24004) { Globals& G = *now_; 
return ({ const Value t46610[] = {get(world_23992, NM(72), SITE(29627)), Value((2360.0 + n3_24010)), i_24004->v}; call(G.hash_29, undefined, t46610, uint32_t(3)); });
}
// function 77923
Value w2793(const Call& c) { (void)c;   const double y_24101 = num(c.fn->held_()[0]);  Value x_24102 = c[0]; 
return listed({listed({x_24102, Value(y_24101)}), listed({x_24102, Value((y_24101 + 2.9))})});
}
// fronts12 78717
Value f2835(Value K_24528) { Globals& G = *now_; 
Value t_24529 = ({ const Value t47840 = get(K_24528, NM(173), SITE(30168)); ({ const Value t47841[] = {Value(function(w2836, "", 1, {K_24528}, 2))}; invoke(t47840, NM(326), SITE(30169), t47841, uint32_t(1)); }); }); Value look7_24530 = ({ const Value t47845 = t_24529; !truthy(t47845) ? t47845 : get(get(({ const Value t47842 = get(K_24528, NM(90), SITE(30170)); ({ const Value t47843[] = {Value((num(({ Value t47844 = get(t_24529, NM(81), SITE(30171)); add(t47844, get(t_24529, NM(82), SITE(30172))); })) / 2.0))}; invoke(t47842, NM(64), SITE(30173), t47843, uint32_t(1)); }); }), NM(65), SITE(30174)), NM(351), SITE(30175)); });
if (equal(look7_24530, TX(1942))) {
{
(void)f2719(K_24528, 24.0, G.bayblock_5603, 0.95, G.ROOM7_2254);
(void)f2831(K_24528, t_24529);
}
} else {
if (equal(look7_24530, TX(1943))) {
(void)f2719(K_24528, 9.4, G.spanishhouse_5604, 0.95, G.ROOM7_2254);
} else {
if (equal(look7_24530, TX(1944))) {
(void)f2719(K_24528, 9.0, G.callehouse_5605, 0.95, G.ROOM7_2254);
} else {
(void)({ const Value t47846 = G.view6_2203; ({ const Value t47847[] = {K_24528}; invoke(t47846, NM(1332), SITE(30176), t47847, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2835(const Call& c) { (void)c;  return Value(f2835(c[0])); }
// seacow 78738
Value f2838(Value K_24548, Value x_24549, Value y_24550, double m3_24551, Value dir_24552, double k_24553, Value T4_24554) { Globals& G = *now_; 
Value f3_24555 = ({ const Value t47879 = get(T4_24554, NM(197), SITE(30194)); truthy(t47879) ? t47879 : get(T4_24554, NM(134), SITE(30195)); }); Value P14_24556 = ({ const Value t47880[] = {K_24548, x_24549, y_24550, Value((m3_24551 * k_24553)), TX(1427), dir_24552}; call(G.pen4_1916, undefined, t47880, uint32_t(6)); }); const Value t47881 = K_24548; needObject(t47881); Value c2_24557 = get(t47881, NM(99), SITE(30196)); double a2_24558 = (num(get(K_24548, NM(94), SITE(30197))) * 0.8); Value g0_24559 = get(c2_24557, NM(151), SITE(30198));
(void)({ const double t47882 = (num(g0_24559) * 0.85); set(c2_24557, NM(151), Value(t47882), SITE(30199)); t47882; });
(void)({ const Value t47883 = P14_24556; ({ const Value t47884[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_24558)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t47885[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_24555, undefined, t47885, uint32_t(1)); }), Value(false)}; invoke(t47883, NM(456), SITE(30200), t47884, uint32_t(3)); }); });
(void)({ const Value t47886 = P14_24556; ({ const Value t47887[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t47888[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_24555, undefined, t47888, uint32_t(1)); }), Value(false)}; invoke(t47886, NM(456), SITE(30201), t47887, uint32_t(3)); }); });
(void)({ const Value t47889 = g0_24559; set(c2_24557, NM(151), t47889, SITE(30202)); t47889; });
if ((std::sin(((num(get(K_24548, NM(94), SITE(30203))) * 0.4) + (k_24553 * 9.0))) > 0.5)) {
{
(void)({ const Value t47890 = P14_24556; ({ const Value t47891[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47892[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24555, undefined, t47892, uint32_t(1)); }), Value(false)}; invoke(t47890, NM(456), SITE(30204), t47891, uint32_t(3)); }); });
(void)({ const Value t47897 = ({ const Value t47893 = K_24548; ({ const Value t47894[] = {({ const Value t47895 = K_24548; ({ const Value t47896[] = {get(get(K_24548, NM(190), SITE(30205)), NM(238), SITE(30206)), G.WHITE16_2209, Value(0.4)}; invoke(t47895, NM(189), SITE(30207), t47896, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_24548, NM(190), SITE(30208)), NM(223), SITE(30209)))) + 0.1))}; invoke(t47893, NM(188), SITE(30210), t47894, uint32_t(2)); }); }); set(c2_24557, NM(49), t47897, SITE(30211)); t47897; });
(void)({ const Value t47898 = c2_24557; invoke(t47898, NM(132), SITE(30212), nullptr, uint32_t(0)); });
(void)({ const Value t47899 = c2_24557; ({ const Value t47900[] = {({ const Value t47901 = P14_24556; ({ const Value t47902[] = {Value(1.6)}; invoke(t47901, NM(76), SITE(30213), t47902, uint32_t(1)); }); }), ({ const Value t47903 = P14_24556; ({ const Value t47904[] = {Value(0.02)}; invoke(t47903, NM(198), SITE(30214), t47904, uint32_t(1)); }); }), Value((0.9 * m3_24551)), Value((0.14 * m3_24551)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47899, NM(133), SITE(30215), t47900, uint32_t(7)); }); });
(void)({ const Value t47905 = c2_24557; invoke(t47905, NM(134), SITE(30216), nullptr, uint32_t(0)); });
(void)({ const Value t47906 = P14_24556; ({ const Value t47907[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47908[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24555, undefined, t47908, uint32_t(1)); }), Value(false)}; invoke(t47906, NM(456), SITE(30217), t47907, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83911
Value w2964(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1];   
return f2886(K_25295, Q_25296, 46.3);
}
// X2 89013
Value f3257(double X_27534, Value K_27466, Value z_27468, Value p0_27506, Value z2_27502) { 
return ({ Value t54758 = get(K_27466, NM(81), SITE(34518)); add(t54758, Value(({ double t54757 = ({ double t54756 = (num(({ const Value t54754 = K_27466; ({ const Value t54755[] = {Value(X_27534), z_27468}; invoke(t54754, NM(260), SITE(34519), t54755, uint32_t(2)); }); })) - num(p0_27506)); (t54756 * num(add(z2_27502, get(K_27466, NM(249), SITE(34520))))); }); (t54757 / num(get(K_27466, NM(154), SITE(34521)))); }))); });
}
// function 89564
Value w3295(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double h4_27868 = num(c.fn->held_()[1]);  Value __27892 = c[0]; Value e_27893 = c[1]; Value l_27894 = c[2]; 
return listed({({ Value t55571 = add(a2_27866, Value(0.2)); add(t55571, Value((num(e_27893) * 0.7))); }), Value((h4_27868 - 1.08))});
}
// function 90067
Value w3357(const Call& c) { (void)c;     Value q2_28266 = c[0]; 
return Value(equal(({ Value t56545; t56545 = ({ const Value t56546 = q2_28266; if (t56546.none()) goto L56544; get(t56546, NM(351), SITE(35384)); }); L56544: t56545; }), TX(2064)));
}
// function 90231
Value w3367(const Call& c) { Globals& G = *now_; (void)c;   const Value X02_28367 = c.fn->held_()[0]; const Value r_28380 = c.fn->held_()[1]; const Value dX_28368 = c.fn->held_()[2]; const Value K_28358 = c.fn->held_()[3]; const Value PY_28364 = c.fn->held_()[4]; const Value world_28365 = c.fn->held_()[5]; const Value L2_28361 = c.fn->held_()[6]; const Value c2_28360 = c.fn->held_()[7]; const Value PX_28363 = c.fn->held_()[8]; const Value css11_28362 = c.fn->held_()[9]; const Value col_28375 = c.fn->held_()[10];   
Value a2_28382 = add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))); Value b_28383 = add(X02_28367, Value((num(({ const Value t56818 = r_28380; ({ const Value t56819[] = {Value((-1.0))}; invoke(t56818, NM(6), SITE(35537), t56819, uint32_t(1)); }); })) * num(dX_28368)))); double al_28384 = (1.0 - num(({ const Value t56820[] = {get(K_28358, NM(343), SITE(35538)), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t56820, uint32_t(3)); })));
{ double e_28385 = 0.0;
for (; (e_28385 < 6.0); (e_28385 = (e_28385 + 1.0))) {
{
double zz_28386 = (22.0 - (e_28385 * 2.3)); double m3_28387 = ({ Value t56822 = get(K_28358, NM(154), SITE(35539)); (num(t56822) / num(add(Value(zz_28386), get(K_28358, NM(249), SITE(35540))))); });
if (({ double t56826 = (num(({ const Value t56823[] = {({ const Value t56824 = world_28365; ({ const Value t56825[] = {get(K_28358, NM(81), SITE(35541))}; invoke(t56824, NM(338), SITE(35542), t56825, uint32_t(1)); }); }), Value(zz_28386)}; call(PY_28364, undefined, t56823, uint32_t(2)); })) - 20.0); less(Value(t56826), get(K_28358, NM(258), SITE(35543)), 1); })) {
break;
}
for (Walk t56827((less(get(L2_28361, NM(179), SITE(35544)), Value(0.7), 1) ? listed({Value(0.0)}) : listed({Value(0.0), Value(1.0)}))); t56827.next();) { Value two6_28388 = t56827.now();
{
(void)({ const Value t56828 = c2_28360; invoke(t56828, NM(132), SITE(35545), nullptr, uint32_t(0)); });
{ double i_28389 = std::floor((num(a2_28382) / 1.5));
for (; ({ double t56830 = i_28389; (t56830 < (num(b_28383) / 1.5)); }); (i_28389 = (i_28389 + 1.0))) {
{
Value h4_28390 = ({ const Value t56831[] = {get(world_28365, NM(72), SITE(35546)), Value((4780.0 + e_28385)), Value(i_28389)}; call(G.hash_29, undefined, t56831, uint32_t(3)); });
if ((less(get(L2_28361, NM(179), SITE(35547)), Value(0.7), 2) && !equal(Value(double(less(h4_28390, Value(0.5), 0))), two6_28388))) {
continue;
}
double X_28391 = (({ double t56832 = i_28389; (t56832 + (0.6 * num(h4_28390))); }) * 1.5); double w_28392 = ((0.8 + (0.34 * num(({ const Value t56833[] = {get(world_28365, NM(72), SITE(35548)), Value((4790.0 + e_28385)), Value(i_28389)}; call(G.hash_29, undefined, t56833, uint32_t(3)); })))) * m3_28387); Value x_28393 = ({ const Value t56834[] = {Value(X_28391), Value(zz_28386)}; call(PX_28363, undefined, t56834, uint32_t(2)); }); Value y_28394 = add(({ const Value t56835[] = {({ const Value t56836 = world_28365; ({ const Value t56837[] = {Value(X_28391)}; invoke(t56836, NM(338), SITE(35549), t56837, uint32_t(1)); }); }), Value(zz_28386)}; call(PY_28364, undefined, t56835, uint32_t(2)); }), Value((0.2 * m3_28387))); double H5_28395 = ((0.4 + (0.16 * num(h4_28390))) * m3_28387);
if ((less(Value(X_28391), add(a2_28382, Value(1.0)), 0) || (X_28391 > (num(b_28383) - 1.0)))) {
continue;
}
(void)({ const Value t56838 = c2_28360; ({ const Value t56839[] = {Value((num(x_28393) - w_28392)), y_28394}; invoke(t56838, NM(139), SITE(35550), t56839, uint32_t(2)); }); });
(void)({ const Value t56840 = c2_28360; ({ const Value t56841[] = {Value((num(x_28393) - (w_28392 * 1.02))), Value((num(y_28394) - (H5_28395 * 0.9))), Value((num(x_28393) - (w_28392 * 0.5))), Value((num(y_28394) - (H5_28395 * 1.05))), add(x_28393, Value((w_28392 * 0.1))), Value((num(y_28394) - H5_28395))}; invoke(t56840, NM(334), SITE(35551), t56841, uint32_t(6)); }); });
(void)({ const Value t56842 = c2_28360; ({ const Value t56843[] = {add(x_28393, Value((w_28392 * 0.7))), Value((num(y_28394) - (H5_28395 * 0.98))), add(x_28393, Value((w_28392 * 1.04))), Value((num(y_28394) - (H5_28395 * 0.6))), add(x_28393, Value(w_28392)), y_28394}; invoke(t56842, NM(334), SITE(35552), t56843, uint32_t(6)); }); });
(void)({ const Value t56844 = c2_28360; invoke(t56844, NM(137), SITE(35553), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t56848 = ({ const Value t56845[] = {(truthy(two6_28388) ? ({ const Value t56846 = K_28358; ({ const Value t56847[] = {col_28375, listed({Value(150.0), Value(170.0), Value(90.0)}), Value((0.16 * num(get(L2_28361, NM(223), SITE(35554)))))}; invoke(t56846, NM(189), SITE(35555), t56847, uint32_t(3)); }); }) : col_28375), Value(al_28384)}; call(css11_28362, undefined, t56845, uint32_t(2)); }); set(c2_28360, NM(49), t56848, SITE(35556)); t56848; });
(void)({ const Value t56849 = c2_28360; invoke(t56849, NM(134), SITE(35557), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// rect 94914
Value w3501(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29417 = c[0]; Value y_29418 = c[1]; Value w_29419 = c[2]; Value h4_29420 = c[3]; 
(void)(cur_29345->v = null);
for (Walk t59641(listed({listed({x_29417, y_29418}), listed({add(x_29417, w_29419), y_29418}), listed({add(x_29417, w_29419), add(y_29418, h4_29420)}), listed({x_29417, add(y_29418, h4_29420)})})); t59641.next();) { const Value t59642 = listOf(t59641.now()); Value e_29421 = element(t59642, 0.0); Value g_29422 = element(t59642, 1.0);
(void)f3489(self, e_29421, g_29422, undefined, cur_29345, subs_29344, M6_29343);
}
(void)(cur_29345->v = null);
(void)({ const Value t59643 = get(own8_29342, NM(227), SITE(36947)); ({ const Value t59644[] = {self, x_29417, y_29418, w_29419, h4_29420}; invoke(t59643, NM(272), SITE(36948), t59644, uint32_t(5)); }); });
return undefined;
}
// lamp8 99065
Value f3751(Value px3_30961, Value py2_30962, Value lit6_30963, Value c2_30964, double k_30965, Value x_30944, double r_30951) { Globals& G = *now_; if (missing(k_30965)) k_30965 = 1.0; 
if (truthy(lit6_30963)) {
{
Value g_30966 = ({ const Value t62240 = x_30944; ({ const Value t62241[] = {px3_30961, py2_30962, Value(0.0), px3_30961, py2_30962, Value(((r_30951 * 2.1) * k_30965))}; invoke(t62240, NM(236), SITE(38974), t62241, uint32_t(6)); }); });
(void)({ const Value t62242 = g_30966; ({ const Value t62243[] = {Value(0.0), add(c2_30964, TX(2263))}; invoke(t62242, NM(226), SITE(38975), t62243, uint32_t(2)); }); });
(void)({ const Value t62244 = g_30966; ({ const Value t62245[] = {Value(1.0), add(c2_30964, TX(2264))}; invoke(t62244, NM(226), SITE(38976), t62245, uint32_t(2)); }); });
(void)({ const Value t62246 = g_30966; set(x_30944, NM(49), t62246, SITE(38977)); t62246; });
(void)({ const Value t62247 = x_30944; invoke(t62247, NM(132), SITE(38978), nullptr, uint32_t(0)); });
(void)({ const Value t62248 = x_30944; ({ const Value t62249[] = {px3_30961, py2_30962, Value(((r_30951 * 2.1) * k_30965)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62248, NM(146), SITE(38979), t62249, uint32_t(5)); }); });
(void)({ const Value t62250 = x_30944; invoke(t62250, NM(134), SITE(38980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62251 = x_30944; invoke(t62251, NM(132), SITE(38981), nullptr, uint32_t(0)); });
(void)({ const Value t62252 = x_30944; ({ const Value t62253[] = {px3_30961, py2_30962, Value((r_30951 * k_30965)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62252, NM(146), SITE(38982), t62253, uint32_t(5)); }); });
(void)({ const Value t62254 = (truthy(lit6_30963) ? c2_30964 : TX(236)); set(x_30944, NM(49), t62254, SITE(38983)); t62254; });
(void)({ const Value t62255 = x_30944; invoke(t62255, NM(134), SITE(38984), nullptr, uint32_t(0)); });
(void)({ const Value t62256 = (truthy(lit6_30963) ? TX(1341) : TX(2265)); set(x_30944, NM(131), t62256, SITE(38985)); t62256; });
(void)({ const double t62257 = (truthy(lit6_30963) ? 0.8 : 1.1); set(x_30944, NM(135), Value(t62257), SITE(38986)); t62257; });
(void)({ const Value t62258 = x_30944; invoke(t62258, NM(136), SITE(38987), nullptr, uint32_t(0)); });
return undefined;
}
// line8 99955
Value f3808(Value p_31365, Value X_31353, Value k_31357, Value b_31354, Value e_31352) { 
double d_31366 = 0.006; Value w_31367 = listed({Value((num(element(X_31353, 0.0)) * d_31366)), Value(0.0), Value((num(element(X_31353, 2.0)) * d_31366))});
for (Walk t63014(listed({listed({element(k_31357, 0.0), Value((-1.0))}), listed({element(k_31357, 0.0), Value(1.0)}), listed({p_31365, Value(1.0)}), listed({element(k_31357, 0.0), Value((-1.0))}), listed({p_31365, Value(1.0)}), listed({p_31365, Value((-1.0))})})); t63014.next();) { const Value t63015 = listOf(t63014.now()); Value o_31371 = element(t63015, 0.0); Value g_31372 = element(t63015, 1.0);
(void)f3806(f3809(o_31371, g_31372, w_31367), 0.012, 0.012, b_31354, e_31352);
}
return undefined;
}
// function 101764
Value w3817(const Call& c) { (void)c;   const Value from3_31382 = c.fn->held_()[0]; const Value len_31381 = c.fn->held_()[1]; const Value corner4_31386 = c.fn->held_()[2]; const Value turn4_31390 = c.fn->held_()[3]; const Value W6_31378 = c.fn->held_()[4]; const double reach5_31389 = num(c.fn->held_()[5]); const Value X_31379 = c.fn->held_()[6];  Value y_31414 = c[0]; 
return f3814(y_31414, (-1.0), from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, reach5_31389, X_31379);
}
// function 101949
Value w3857(const Call& c) { (void)c;     Value v_31655 = c[0]; 
return v_31655;
}
// function 101992
Value w3868(const Call& c) { (void)c;   const double k_31683 = num(c.fn->held_()[0]);  Value v_31684 = c[0]; 
return Value((num(v_31684) * k_31683));
}
// function 101993
Value w3873(const Call& c) { (void)c;      
return Value(0.0);
}
// function 102301
Value w3922(const Call& c) { (void)c;     Value p_32013 = c[0]; Value q2_32014 = c[1]; 
return Value((num(p_32013) - num(q2_32014)));
}
// rlf 103247
Value f4048(Value P14_32610, double x_32611, double y_32612, double r_32613) { Globals& G = *now_; 
(void)({ const Value t64906 = P14_32610; ({ const Value t64907[] = {({ const Value t64908[] = {Value(x_32611), Value(y_32612), Value(r_32613)}; call(G.ov_3163, undefined, t64908, uint32_t(3)); }), TX(1591), Value(0.75)}; invoke(t64906, NM(169), SITE(40371), t64907, uint32_t(3)); }); });
(void)({ const Value t64909 = P14_32610; ({ const Value t64910[] = {({ const Value t64911[] = {Value(x_32611), Value(y_32612), Value(r_32613)}; call(G.ov_3163, undefined, t64911, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t64909, NM(1709), SITE(40372), t64910, uint32_t(4)); }); });
return undefined;
}
// ringed 123231
Value f4117(Value p_32999, double x_33000, double y_33001, double r_33002, double f3_33003, Value c2_33004, Value hot3_33005) { Globals& G = *now_; 
Value a2_33006 = ({ const Value t65979[] = {Value((-130.0))}; call(G.rad_3599, undefined, t65979, uint32_t(1)); }); Value b_33007 = ({ const Value t65980[] = {Value(130.0)}; call(G.rad_3599, undefined, t65980, uint32_t(1)); }); Value q2_33008 = ({ const Value t65981[] = {({ const Value t65982[] = {Value((-130.0)), Value(130.0), ({ const Value t65983[] = {Value(f3_33003)}; call(G.clamp11_3597, undefined, t65983, uint32_t(1)); })}; call(G.mix8_3598, undefined, t65982, uint32_t(3)); })}; call(G.rad_3599, undefined, t65981, uint32_t(1)); });
(void)({ const Value t65984 = p_32999; ({ const Value t65985[] = {Value(x_33000), Value(y_33001), Value((r_33002 - 0.35)), Value(0.55), TX(2368), a2_33006, b_33007}; invoke(t65984, NM(306), SITE(40894), t65985, uint32_t(7)); }); });
if ((f3_33003 > 0.003)) {
(void)({ const Value t65986 = p_32999; ({ const Value t65987[] = {Value(x_33000), Value(y_33001), Value((r_33002 - 0.35)), Value(0.55), c2_33004, a2_33006, q2_33008}; invoke(t65986, NM(306), SITE(40895), t65987, uint32_t(7)); }); });
}
double C3_33009 = std::cos(num(q2_33008)); double s2_33010 = std::sin(num(q2_33008));
(void)({ const Value t65988 = p_32999; ({ const Value t65989[] = {hot3_33005, Value(0.5), Value((x_33000 + (C3_33009 * (r_33002 - 1.7)))), Value((y_33001 + (s2_33010 * (r_33002 - 1.7)))), Value((x_33000 + (C3_33009 * r_33002))), Value((y_33001 + (s2_33010 * r_33002)))}; invoke(t65988, NM(195), SITE(40896), t65989, uint32_t(6)); }); });
return undefined;
}
// y 128218
double f4169(double u_33409, double bow4_33402) { 
return ((-bow4_33402) * (1.0 - ((4.0 * u_33409) * u_33409)));
}
// function 131527
Value w4199(const Call& c) { (void)c;     const Value t67338 = listOf(c[0]); Value head5_33591 = element(t67338, 0.0); Value cars7_33592 = element(t67338, 1.0); 
return made(SHAPE(607), {head5_33591, cars7_33592});
}
// other2 139073
Value f4302(Value b_34084) { Globals& G = *now_; 
return ({ const Value t68295 = get(b_34084, NM(606), SITE(42551)); !truthy(t68295) ? t68295 : Value(!!truthy(({ Value t68290; t68290 = get(({ const Value t68294 = ({ const Value t68292 = get(({ Value t68291 = G.KITS_161; element(t68291, get(b_34084, NM(107), SITE(42552))); }), NM(589), SITE(42553)); ({ const Value t68293[] = {Value(function(w4303, "", 1, {}, 2))}; invoke(t68292, NM(326), SITE(42554), t68293, uint32_t(1)); }); }); if (t68294.none()) goto L68289; get(t68294, NM(606), SITE(42555)); }), NM(1861), SITE(42556)); L68289: t68290; }))); });
}
// function 139617
Value w4372(const Call& c) { (void)c;     Value d_34239 = c[0]; 
return ({ const Value t68793 = get(d_34239, NM(1280), SITE(43005)); truthy(t68793) ? t68793 : Value(0.3); });
}
// function 139948
Value w4399(const Call& c) { (void)c;   const Value got_34367 = c.fn->held_()[0];  Value id_34368 = c[0]; 
return Value(({ const double t69128 = 16.0; put(got_34367, id_34368, Value(t69128)); t69128; }));
}
// function 140214
Value w4428(const Call& c) { (void)c;     Value x_34463 = c[0]; 
return get(x_34463, NM(1940), SITE(43583));
}
// function 140449
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value p_34588 = c.fn->held_()[0];  Value x_34589 = c[0]; 
return Value(!equal(get(({ Value t69889 = G.FAULTS_4159; element(t69889, get(x_34589, NM(154), SITE(43922))); }), NM(1693), SITE(43923)), p_34588));
}
// outBelow 144179
Value f4725(Value c2_35501, Value what_35502, Value ACTS2_35503) { Globals& G = *now_; 
const Value t72742 = c2_35501; needObject(t72742); Value G14_35504 = get(t72742, NM(398), SITE(46445)); Value i1_35505 = ({ const Value t72743 = get(c2_35501, NM(2057), SITE(46446)); !t72743.none() ? t72743 : get(G14_35504, NM(78), SITE(46447)); }); Value i2_35506 = ({ const Value t72744 = get(c2_35501, NM(2058), SITE(46448)); !t72744.none() ? t72744 : get(G14_35504, NM(78), SITE(46449)); }); bool swap3_35507 = equal(what_35502, TX(2562)); double H5_35508 = ({ Value t72747 = element(({ const Value t72745[] = {i1_35505}; call(G.engineSize_3728, undefined, t72745, uint32_t(1)); }), 1.0); Jmax(num(t72747), num((swap3_35507 ? element(({ const Value t72746[] = {i2_35506}; call(G.engineSize_3728, undefined, t72746, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_35509 = ({ const Value t72748[] = {G14_35504, Value(H5_35508)}; call(G.highFor_4420, undefined, t72748, uint32_t(2)); }); Value X_35510 = get(G14_35504, NM(1805), SITE(46450)); Value y02_35511 = add(up6_35509, Value(0.2)); double y12_35512 = 0.18; double end_35513 = (num(get(G14_35504, NM(509), SITE(46451))) - 0.62); double mx_35514 = ((num(get(G14_35504, NM(509), SITE(46452))) - 0.62) - 0.86); Value a2_35515 = (swap3_35507 ? ({ const Value t72749 = ACTS2_35503; ({ const Value t72750[] = {({ Obj* t72751 = object(2); copyInto(t72751, c2_35501); t72751->put(NM(877), TX(2701)); Value{t72751}; })}; invoke(t72749, NM(2059), SITE(46453), t72750, uint32_t(1)); }); }) : null); double T1_35516 = (swap3_35507 ? 3.75 : 9.0);
Value at11_35517 = Value(function(w4726, "at11", 1, {Value(T1_35516), y02_35511, Value(y12_35512), Value(swap3_35507), X_35510, Value(end_35513), c2_35501, Value(mx_35514), up6_35509, i1_35505, i2_35506}, 2));
if (!swap3_35507) {
return made(SHAPE(762), {TX(1091), listed({add(get(G14_35504, NM(509), SITE(46454)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t72752 = get(c2_35501, NM(1322), SITE(46455)); truthy(t72752) ? t72752 : get(c2_35501, NM(877), SITE(46456)); }), TX(1091)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3649), Value(0.0), Value(0.5), Value(4.4)})}), at11_35517});
}
return ({ Obj* t72753 = object(6); copyInto(t72753, a2_35515); t72753->put(NM(2051), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t72753->put(NM(205), ({ const Value t72754 = get(a2_35515, NM(205), SITE(46457)); ({ const Value t72755[] = {Value(function(w4730, "", 1, {c2_35501}, 2))}; invoke(t72754, NM(41), SITE(46458), t72755, uint32_t(1)); }); })); t72753->put(NM(288), Value(function(w4731, "view", 1, {G14_35504, a2_35515}, 2))); t72753->put(NM(2049), ({ const Value t72756 = get(a2_35515, NM(2049), SITE(46459)); ({ const Value t72757[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t72756, NM(4), SITE(46460), t72757, uint32_t(1)); }); })); t72753->put(NM(6), Value(function(w4733, "at", 1, {at11_35517, a2_35515, c2_35501, Value(T1_35516), y02_35511, Value(y12_35512), Value(swap3_35507), X_35510, Value(end_35513), Value(mx_35514), up6_35509, i1_35505, i2_35506}, 2))); Value{t72753}; });
}
// function 146213
Value w4878(const Call& c) { (void)c;     Value p2_36057 = c[0]; 
(void)({ const Value t74383 = p2_36057; ({ const Value t74384[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(2474), Value(0.0)}; invoke(t74383, NM(97), SITE(47299), t74384, uint32_t(6)); }); });
(void)({ const Value t74385 = p2_36057; ({ const Value t74386[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3828), Value(1.0), Value(0.004)}; invoke(t74385, NM(97), SITE(47300), t74386, uint32_t(7)); }); });
(void)({ const Value t74387 = p2_36057; ({ const Value t74388[] = {TX(3955), Value(0.05), Value(0.055), Value(0.06), TX(3956)}; invoke(t74387, NM(93), SITE(47301), t74388, uint32_t(5)); }); });
(void)({ const Value t74389 = p2_36057; ({ const Value t74390[] = {TX(3957), Value(0.05), Value(0.015), Value(0.04), TX(3956)}; invoke(t74389, NM(93), SITE(47302), t74390, uint32_t(5)); }); });
return undefined;
}
// function 146579
Value w4920(const Call& c) { (void)c;   const Value p2_36136 = c.fn->held_()[0];  const Value t74659 = listOf(c[0]); Value y_36137 = element(t74659, 0.0); Value q2_36138 = element(t74659, 1.0); 
(void)({ const Value t74660 = p2_36136; ({ const Value t74661[] = {listed({listed({Value(0.0), y_36137}), listed({Value(0.07), y_36137})}), TX(3956), Value(0.006)}; invoke(t74660, NM(156), SITE(47459), t74661, uint32_t(3)); }); });
(void)({ const Value t74662 = p2_36136; ({ const Value t74663[] = {q2_36138, Value(0.09), Value((num(y_36137) - 0.012)), Value(0.034), TX(3956), TX(35)}; invoke(t74662, NM(93), SITE(47460), t74663, uint32_t(6)); }); });
return undefined;
}
// function 146586
Value w4922(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p3_36140 = c[0]; 
(void)({ const Value t74666 = p3_36140; ({ const Value t74667[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4038), Value(0.008)}; invoke(t74666, NM(156), SITE(47462), t74667, uint32_t(3)); }); });
(void)({ const Value t74668 = p3_36140; ({ const Value t74669[] = {TX(4039), TX(4038)}; invoke(t74668, NM(755), SITE(47463), t74669, uint32_t(2)); }); });
(void)({ const Value t74670 = p3_36140; ({ const Value t74671[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4040), Value(0.0)}; invoke(t74670, NM(80), SITE(47464), t74671, uint32_t(5)); }); });
(void)({ const Value t74672 = p3_36140; ({ const Value t74673[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74672, NM(571), SITE(47465), t74673, uint32_t(3)); }); });
(void)({ const Value t74674 = p3_36140; ({ const Value t74675[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74674, NM(571), SITE(47466), t74675, uint32_t(3)); }); });
if ((Jmod(num(t_36130), 6.0) < 0.2)) {
for (Walk t74676(listed({Value((-0.008)), Value(0.008)})); t74676.next();) { Value d_36141 = t74676.now();
(void)({ const Value t74677 = p3_36140; ({ const Value t74678[] = {d_36141, Value((-0.168)), Value(0.004), TX(3888), Value(0.0)}; invoke(t74677, NM(80), SITE(47467), t74678, uint32_t(5)); }); });
}
}
return undefined;
}
// function 146831
Value w4933(const Call& c) { Globals& G = *now_; (void)c;     Value i_36180 = c[0]; 
return listed({Value((std::cos(((num(i_36180) * num(G.TAU71_4562)) / 6.0)) * 0.007)), Value((std::sin(((num(i_36180) * num(G.TAU71_4562)) / 6.0)) * 0.007))});
}
// x 147774
double f5070(Value t_36592, double hit2_36587) { Globals& G = *now_; 
return (less(t_36592, Value(hit2_36587), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36592) / hit2_36587)), 1.15)) : ({ double t75604 = (0.32 * (1.0 - std::exp(((-(num(t_36592) - hit2_36587)) * 6.0)))); (t75604 - (0.22 * num(({ const Value t75603[] = {t_36592, Value((hit2_36587 + 0.3)), Value((hit2_36587 + 1.4))}; call(G.S19_4564, undefined, t75603, uint32_t(3)); })))); }));
}
// function 147875
Value w5102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36683 = c[0]; 
return ({ const Value t75782[] = {p2_36683, Value(1.15)}; call(G.bow3_4602, undefined, t75782, uint32_t(2)); });
}
// function 148091
Value w5134(const Call& c) { (void)c;   const Value wx_36830 = c.fn->held_()[0]; const Value h4_36827 = c.fn->held_()[1]; const Value y_36835 = c.fn->held_()[2]; const Value k_36834 = c.fn->held_()[3]; const double l_36837 = num(c.fn->held_()[4]); const double W6_36839 = num(c.fn->held_()[5]); const double r_36838 = num(c.fn->held_()[6]); const Value t_36832 = c.fn->held_()[7];  Value p2_36849 = c[0]; 
(void)({ const Value t76102 = p2_36849; ({ const Value t76103[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t76102, NM(97), SITE(48374), t76103, uint32_t(8)); }); });
double deep4_36850 = (((num(h4_36827) - num(y_36835)) / num(k_36834)) + 0.1);
(void)({ const Value t76104 = p2_36849; ({ const Value t76105[] = {Value(l_36837), Value((-deep4_36850)), Value(W6_36839), Value(deep4_36850), TX(4206), Value(0.0)}; invoke(t76104, NM(97), SITE(48375), t76105, uint32_t(6)); }); });
(void)({ const Value t76106 = p2_36849; ({ const Value t76107[] = {Value(l_36837), Value((-0.42)), Value(W6_36839), Value(0.13), ({ const Value t76108 = p2_36849; ({ const Value t76109[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3537)}), listed({Value(1.0), TX(4207)})}; invoke(t76108, NM(192), SITE(48376), t76109, uint32_t(6)); }); }), Value(1.0)}; invoke(t76106, NM(97), SITE(48377), t76107, uint32_t(6)); }); });
{ double a2_36852 = (std::floor((l_36837 / 0.09)) * 0.09);
for (; (a2_36852 < r_36838); (void)(a2_36852 = (a2_36852 + 0.09))) {
(void)({ const Value t76111 = p2_36849; ({ const Value t76112[] = {listed({listed({Value(a2_36852), Value((-0.41))}), listed({Value((a2_36852 + 0.045)), Value((-0.3))})}), TX(4208), Value(0.008)}; invoke(t76111, NM(156), SITE(48378), t76112, uint32_t(3)); }); });
} }
(void)({ const Value t76113 = p2_36849; ({ const Value t76114[] = {Value(l_36837), Value((-0.1)), Value(W6_36839), Value(0.1), TX(2404), Value(1.0)}; invoke(t76113, NM(97), SITE(48379), t76114, uint32_t(6)); }); });
{ double a2_36853 = (std::floor((l_36837 / 0.075)) * 0.075);
for (; (a2_36853 < r_36838); (void)(a2_36853 = (a2_36853 + 0.075))) {
(void)({ const Value t76116 = p2_36849; ({ const Value t76117[] = {Value((a2_36853 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4206), Value(0.0)}; invoke(t76116, NM(97), SITE(48380), t76117, uint32_t(6)); }); });
} }
(void)({ const Value t76118 = p2_36849; ({ const Value t76119[] = {listed({listed({Value(l_36837), Value(0.0)}), listed({Value(r_36838), Value(0.0)})}), TX(2428), Value(0.014)}; invoke(t76118, NM(156), SITE(48381), t76119, uint32_t(3)); }); });
{ double a2_36854 = ((std::floor((l_36837 / 1.5)) * 1.5) + 0.4);
for (; (a2_36854 < r_36838); (void)(a2_36854 = (a2_36854 + 1.5))) {
(void)({ const Value t76121 = p2_36849; ({ const Value t76122[] = {Value(a2_36854), Value((-0.29)), Value(0.07), Value(0.19), TX(2368), Value(1.0)}; invoke(t76121, NM(97), SITE(48382), t76122, uint32_t(6)); }); });
} }
double f3_36851 = Jmod((num(t_36832) * 0.9), 1.0);
{ double a2_36855 = (std::floor((l_36837 / 0.8)) * 0.8); double n3_36856 = 0.0;
for (; (a2_36855 < r_36838); (void)(a2_36855 = (a2_36855 + 0.8)), (n3_36856 = (n3_36856 + 1.0))) {
{
double u_36857 = Jmod((f3_36851 + (n3_36856 * 0.37)), 1.0);
(void)({ const Value t76124 = p2_36849; ({ const Value t76125[] = {listed({listed({Value((a2_36855 + 0.3)), Value(((-0.14) - (u_36857 * 0.1)))}), listed({Value((a2_36855 + 0.3)), Value(((-0.2) - (u_36857 * 0.1)))})}), glue({TX(4209), Value((0.28 * std::sin((u_36857 * M_PI)))), TX(74)}), Value(0.01)}; invoke(t76124, NM(156), SITE(48383), t76125, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148236
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value what_36967 = c.fn->held_()[0]; const Value ex_36969 = c.fn->held_()[1]; const Value t_36974 = c.fn->held_()[2]; const double out7_36975 = num(c.fn->held_()[3]); const bool big3_36972 = truthy(c.fn->held_()[4]); const Value hx7_36977 = c.fn->held_()[5]; const Value G14_36968 = c.fn->held_()[6]; const Value hy2_36978 = c.fn->held_()[7];  Value p_36979 = c[0]; 
if (equal(what_36967, TX(3640))) {
{
(void)({ const Value t76334 = p_36979; ({ const Value t76335[] = {Value((num(ex_36969) - 0.2)), Value(0.0), Value(function(w5167, "", 1, {t_36974}, 2))}; invoke(t76334, NM(404), SITE(48483), t76335, uint32_t(3)); }); });
if (truthy(({ const Value t76336[] = {t_36974, Value(1.0), Value(3.4)}; call(G.on8_4623, undefined, t76336, uint32_t(3)); }))) {
(void)({ const Value t76337 = p_36979; ({ const Value t76338[] = {listed({listed({add(ex_36969, Value(0.02)), Value(0.17)}), listed({add(ex_36969, Value(0.02)), Value(0.1)})}), TX(3645), Value(0.016)}; invoke(t76337, NM(156), SITE(48484), t76338, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out7_36975 <= 0.02)) {
return undefined;
}
if (big3_36972) {
{
(void)({ const Value t76339 = p_36979; ({ const Value t76340[] = {add(hx7_36977, Value((0.75 * num(({ const Value t76341[] = {t_36974, Value(2.0), Value(4.0)}; call(G.S21_4622, undefined, t76341, uint32_t(3)); }))))), Value(0.0), Value(function(w5168, "", 1, {G14_36968}, 2))}; invoke(t76339, NM(404), SITE(48485), t76340, uint32_t(3)); }); });
}
} else {
(void)({ const Value t76342 = p_36979; ({ const Value t76343[] = {hx7_36977, hy2_36978, Value(function(w5170, "", 1, {what_36967, t_36974}, 2))}; invoke(t76342, NM(404), SITE(48486), t76343, uint32_t(3)); }); });
}
return undefined;
}
// function 148364
Value w5204(const Call& c) { (void)c;   const bool gas_37092 = truthy(c.fn->held_()[0]);  Value p2_37100 = c[0]; 
if (gas_37092) {
{
(void)({ const Value t76539 = p2_37100; ({ const Value t76540[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t76541 = p2_37100; ({ const Value t76542[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76541, NM(192), SITE(48589), t76542, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t76539, NM(97), SITE(48590), t76540, uint32_t(7)); }); });
(void)({ const Value t76543 = p2_37100; ({ const Value t76544[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3547)}; invoke(t76543, NM(97), SITE(48591), t76544, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t76545 = p2_37100; ({ const Value t76546[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(2397), Value(1.0), Value(0.015)}; invoke(t76545, NM(97), SITE(48592), t76546, uint32_t(7)); }); });
(void)({ const Value t76547 = p2_37100; ({ const Value t76548[] = {Value(0.03), Value(0.005), Value(0.03), TX(319)}; invoke(t76547, NM(80), SITE(48593), t76548, uint32_t(4)); }); });
(void)({ const Value t76549 = p2_37100; ({ const Value t76550[] = {TX(4231), Value(0.0), TX(3685), Value(0.014)}; invoke(t76549, NM(755), SITE(48594), t76550, uint32_t(4)); }); });
}
}
return undefined;
}
// function 150740
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37339 = c.fn->held_()[0]; const double x12_37340 = num(c.fn->held_()[1]); const Value G14_37332 = c.fn->held_()[2]; const Value R3_37337 = c.fn->held_()[3];  Value a2_37344 = c[0]; Value r_37345 = c[1]; 
return listed({({ const Value t76945[] = {x02_37339, Value(x12_37340), Value(((num(a2_37344) - 0.3) / 2.4))}; call(G.mix29_4705, undefined, t76945, uint32_t(3)); }), Value((num(add(get(G14_37332, NM(503), SITE(48840)), r_37345)) - num(R3_37337)))});
}
// cup2 151116
Value f5314(Value c2_37579, Value d_37580) { Globals& G = *now_; 
const Value t77384 = c2_37579; needObject(t77384); Value P14_37581 = get(t77384, NM(601), SITE(49226)); Value G14_37582 = get(t77384, NM(398), SITE(49227)); bool first3_37583 = equal(get(d_37580, NM(9), SITE(49228)), TX(4306)); Value a2_37584 = ({ const Value t77385[] = {P14_37581, Value(1.75)}; call(G.spot5_4740, undefined, t77385, uint32_t(2)); }); double h4_37585 = (first3_37583 ? 0.17 : 0.44); double t1_37586 = 1.1; double up6_37587 = 2.7; double off3_37588 = 5.2; double len_37589 = 8.4; Value shots_37590 = listed({Value(3.5), Value(4.5)}); Value hx7_37591 = add(a2_37584, Value(0.38)); double down5_37592 = std::sqrt((((first3_37583 ? 1.62 : 1.66) + (0.86 * h4_37585)) / 4.9));
return made(SHAPE(830), {Value(len_37589), Value(function(w5315, "view", 1, {G14_37582, a2_37584}, 2)), ({ Arr* t77386 = array(3); t77386->push(listed({Value(0.5), TX(4136), (first3_37583 ? TX(4308) : TX(4309))})); t77386->push(listed({Value(3.0), TX(4141), TX(4310)})); spread(t77386, (first3_37583 ? Value(array()) : listed({listed({Value(6.2), TX(2705), TX(4311)})}))); Value{t77386}; }), ({ Arr* t77387 = array(4); spread(t77387, (first3_37583 ? listed({listed({Value((t1_37586 + 1.1)), TX(946), Value(2.0)})}) : listed({listed({Value(2.8), TX(4307)}), listed({Value((off3_37588 + 0.5)), TX(713), Value(0.0), Value(0.4)})}))); t77387->push(listed({element(shots_37590, 0.0), TX(1195), Value(0.0), Value(0.7)})); t77387->push(listed({element(shots_37590, 1.0), TX(1195), Value(0.0), Value(0.7)})); t77387->push(listed({Value((off3_37588 + down5_37592)), TX(3647), Value((-5.0)), Value(0.6)})); Value{t77387}; }), Value(function(w5316, "at", 1, {a2_37584, Value(t1_37586), Value(off3_37588), Value(up6_37587), Value(first3_37583), hx7_37591, Value(h4_37585), shots_37590, d_37580, P14_37581}, 0))});
}
// function 151149
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37631 = c.fn->held_()[0]; const Value d_37630 = c.fn->held_()[1]; const Value t_37639 = c.fn->held_()[2]; const double A3_37635 = num(c.fn->held_()[3]);  Value p_37642 = c[0]; 
return ({ const Value t77446[] = {p_37642, get(P14_37631, NM(99), SITE(49256)), Value(1.3), d_37630, ({ const Value t77447[] = {t_37639, Value((A3_37635 + 0.5)), Value((A3_37635 + 2.6))}; call(G.S35_4734, undefined, t77447, uint32_t(3)); })}; call(G.page2_4743, undefined, t77446, uint32_t(5)); });
}
// known 499
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value land_38221 = c[0]; 
if (truthy(get(land_38221, NM(2356), SITE(51795)))) {
return undefined;
}
(void)({ const bool t79860 = true; set(land_38221, NM(2356), Value(t79860), SITE(51796)); t79860; });
for (Walk t79861(({ const Value t79863 = global(NM(2), SITE(51797)); ({ const Value t79864[] = {({ const Value t79866 = ({ Value t79865 = G.TOWNS_51; element(t79865, get(land_38221, NM(1), SITE(51798))); }); truthy(t79866) ? t79866 : Value(object()); })}; invoke(t79863, NM(3), SITE(51799), t79864, uint32_t(1)); }); })); t79861.next();) { const Value t79862 = listOf(t79861.now()); Value id_38222 = element(t79862, 0.0); Value q2_38223 = element(t79862, 1.0);
{
Value R3_38224 = ({ Value t79868; t79868 = ({ const Value t79869 = get(land_38221, NM(365), SITE(51800)); if (t79869.none()) goto L79867; element(t79869, id_38222); }); L79867: t79868; });
if (!truthy(R3_38224)) {
continue;
}
(void)({ const Value t79871 = R3_38224; Value t79870 = get(t79871, NM(26), SITE(51801)); if (t79870.none()) { t79870 = get(q2_38223, NM(26), SITE(51803)); set(t79871, NM(26), t79870, SITE(51802)); } t79870; });
if (truthy(({ const Value t79872 = get(q2_38223, NM(2357), SITE(51804)); !truthy(t79872) ? t79872 : Value(!truthy(get(R3_38224, NM(380), SITE(51805)))); }))) {
(void)({ const Value t79874 = R3_38224; Value t79873 = get(t79874, NM(2357), SITE(51806)); if (t79873.none()) { t79873 = get(q2_38223, NM(2357), SITE(51808)); set(t79874, NM(2357), t79873, SITE(51807)); } t79873; });
}
}
}
return undefined;
}
// evened 1486
Value w5601(const Call& c) { (void)c;     Box* l_38719 = box(c[0]); 
{ double n3_38720 = 0.0;
for (; (n3_38720 < 2.0); (n3_38720 = (n3_38720 + 1.0))) {
{
Value a2_38721 = l_38719->v;
(void)(l_38719->v = Value(array()));
(void)({ const Value t81009 = a2_38721; ({ const Value t81010[] = {Value(function(w5602, "", 2, {a2_38721, Value(reinterpret_cast<uint64_t>(l_38719), 0)}, 2))}; invoke(t81009, NM(12), SITE(52828), t81010, uint32_t(1)); }); });
}
} }
return l_38719->v;
}
// pos 6822
Value w6083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41498 = c[0]; Value r_41499 = c[1]; 
return listed({({ const Value t88047 = self; ({ const Value t88048[] = {({ const Value t88049[] = {Value((num(r_41499) / num(get(S37_41498, NM(252), SITE(57310)))))}; call(G.clamp3_167, undefined, t88049, uint32_t(1)); })}; invoke(t88047, NM(76), SITE(57311), t88048, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// back 6847
Value w6087(const Call& c) { (void)c;     Value p_41509 = c[0]; Value S37_41510 = c[1]; Value D9_41511 = c[2]; 
(void)({ const Value t88070 = p_41509; ({ const Value t88071[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5893), TX(5894), Value(21.0)}; invoke(t88070, NM(583), SITE(57329), t88071, uint32_t(8)); }); });
(void)({ const Value t88072 = p_41509; ({ const Value t88073[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5895), Value(1.2)}; invoke(t88072, NM(204), SITE(57330), t88073, uint32_t(8)); }); });
for (Walk t88074(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t88074.next();) { const Value t88075 = listOf(t88074.now()); Value l_41514 = element(t88075, 0.0); Value w_41515 = element(t88075, 1.0);
{
(void)({ const Value t88076 = p_41509; ({ const Value t88077[] = {l_41514, Value((-72.0)), w_41515, Value(144.0), Value(9.0), TX(5896), TX(5897), Value(1.4)}; invoke(t88076, NM(204), SITE(57331), t88077, uint32_t(8)); }); });
(void)({ const Value t88078 = p_41509; ({ const Value t88079[] = {add(l_41514, Value(5.0)), Value((-67.0)), Value((num(w_41515) - 10.0)), Value(134.0), Value(14.0), ({ const Value t88080 = p_41509; ({ const Value t88081[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5898), TX(5899), TX(5898)}; invoke(t88080, NM(1031), SITE(57332), t88081, uint32_t(7)); }); }), TX(5900)}; invoke(t88078, NM(204), SITE(57333), t88079, uint32_t(7)); }); });
(void)({ const Value t88082 = get(p_41509, NM(0), SITE(57334)); invoke(t88082, NM(54), SITE(57335), nullptr, uint32_t(0)); });
(void)({ const Value t88083 = get(p_41509, NM(0), SITE(57336)); invoke(t88083, NM(254), SITE(57337), nullptr, uint32_t(0)); });
(void)({ const double t88084 = 0.35; set(get(p_41509, NM(0), SITE(57338)), NM(151), Value(t88084), SITE(57339)); t88084; });
{ double y_41516 = (-66.0);
for (; (y_41516 < 67.0); (void)(y_41516 = (y_41516 + 2.4))) {
(void)({ const Value t88086 = p_41509; ({ const Value t88087[] = {l_41514, Value(y_41516), w_41515, Value(0.8), TX(2247)}; invoke(t88086, NM(227), SITE(57340), t88087, uint32_t(5)); }); });
} }
(void)({ const Value t88088 = get(p_41509, NM(0), SITE(57341)); invoke(t88088, NM(61), SITE(57342), nullptr, uint32_t(0)); });
}
}
double n3_41512 = ({ Value t88089 = get(S37_41510, NM(252), SITE(57343)); (num(t88089) / num(get(S37_41510, NM(2452), SITE(57344)))); }); double e_41513 = ((((108.0 / n3_41512) * num(get(p_41509, NM(107), SITE(57345)))) < 9.6) ? 2.0 : 1.0);
{ double i_41517 = 0.0;
for (; (i_41517 <= n3_41512); (void)(i_41517 = (i_41517 + e_41513))) {
(void)({ const Value t88091 = p_41509; ({ const Value t88092[] = {Value(toStr(Value(({ double t88094 = ({ double t88093 = i_41517; (t88093 * num(get(S37_41510, NM(2452), SITE(57346)))); }); (t88094 / num(get(S37_41510, NM(2433), SITE(57347)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_41517) / n3_41512))), Value(8.4), (({ double t88096 = ({ double t88095 = i_41517; (t88095 * num(get(S37_41510, NM(2452), SITE(57348)))); }); less(Value(t88096), get(S37_41510, NM(1067), SITE(57349)), 3); }) ? TX(5901) : TX(5902)), made(SHAPE(1093), {TX(5235), Value(700.0), TX(32)})}; invoke(t88091, NM(60), SITE(57350), t88092, uint32_t(6)); }); });
} }
(void)({ const Value t88097 = TX(5903); set(get(p_41509, NM(0), SITE(57351)), NM(131), t88097, SITE(57352)); t88097; });
(void)({ const double t88098 = 1.0; set(get(p_41509, NM(0), SITE(57353)), NM(135), Value(t88098), SITE(57354)); t88098; });
(void)({ const Value t88099 = get(p_41509, NM(0), SITE(57355)); ({ const Value t88100[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t88099, NM(332), SITE(57356), t88100, uint32_t(4)); }); });
(void)({ const Value t88101 = p_41509; ({ const Value t88102[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t88103 = get(S37_41510, NM(1067), SITE(57357)); (num(t88103) / num(get(S37_41510, NM(252), SITE(57358)))); })))), TX(5901)}; invoke(t88101, NM(227), SITE(57359), t88102, uint32_t(5)); }); });
return undefined;
}
// setCar 7010
Value w6103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41582 = c[0]; Value t88317 = c[1]; if (t88317.undef()) t88317 = Value(1.0); Value limiter_41583 = t88317; 
(void)({ const Value t88318 = car3_41582; set(self, NM(898), t88318, SITE(57503)); t88318; });
(void)({ const Value t88319 = limiter_41583; set(self, NM(2460), t88319, SITE(57504)); t88319; });
Value D9_41584 = ({ const Value t88326 = (truthy(get(self, NM(73), SITE(57507))) ? G.PLAIN_195 : ({ const Value t88325 = ({ const Value t88324 = ({ const Value t88320 = G.EXTRA_199; ({ const Value t88321[] = {Value(function(w6104, "", 1, {self}, 2))}; invoke(t88320, NM(326), SITE(57505), t88321, uint32_t(1)); }); }); truthy(t88324) ? t88324 : ({ Value t88323 = G.DIALS_197; element(t88323, ({ const Value t88322[] = {get(car3_41582, NM(78), SITE(57506))}; call(G.bodyOf_158, undefined, t88322, uint32_t(1)); })); }); }); truthy(t88325) ? t88325 : G.PLAIN_195; })); set(self, NM(755), t88326, SITE(57508)); t88326; }); Value red_41585 = get(car3_41582, NM(1749), SITE(57509));
Value major_41586 = ({ const Value t88332 = ({ Value t88328; t88328 = ({ const Value t88329 = D9_41584; const Value t88330 = get(t88329, NM(2452), SITE(57510)); if (t88330.none()) goto L88327; ({ const Value t88331[] = {red_41585}; call(t88330, t88329, t88331, uint32_t(1)); }); }); L88327: t88328; }); truthy(t88332) ? t88332 : Value((less(red_41585, Value(12500.0), 1) ? 2000.0 : (less(red_41585, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_41587 = ({ const Value t88333 = get(D9_41584, NM(1752), SITE(57511)); truthy(t88333) ? t88333 : Value((less(red_41585, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_41588 = (truthy(({ const bool t88336 = ({ Value t88335 = ({ const Value t88334[] = {get(car3_41582, NM(78), SITE(57512))}; call(G.bodyOf_158, undefined, t88334, uint32_t(1)); }); !equal(t88335, get(car3_41582, NM(78), SITE(57513))); }); !t88336 ? Value(t88336) : Value(Jmod(num(major_41586), num(by2_41587))); })) ? Value(100.0) : by2_41587); Value max13_41589 = ({ const Value t88342 = ({ Value t88338; t88338 = ({ const Value t88339 = D9_41584; const Value t88340 = get(t88339, NM(252), SITE(57514)); if (t88340.none()) goto L88337; ({ const Value t88341[] = {red_41585, limiter_41583}; call(t88340, t88339, t88341, uint32_t(2)); }); }); L88337: t88338; }); truthy(t88342) ? t88342 : Value((std::ceil(((num(red_41585) * Jmax(1.1, (num(limiter_41583) * 1.05))) / num(major_41586))) * num(major_41586))); }); Value sc_41590 = ({ const Value t88343 = get(D9_41584, NM(1153), SITE(57515)); truthy(t88343) ? t88343 : Value(object()); });
(void)({ const Value t88351 = ({ Obj* t88344 = object(11); t88344->put(NM(0), Value(0.0)); t88344->put(NM(33), Value(0.0)); t88344->put(NM(97), Value(80.0)); t88344->put(NM(2426), Value((-130.0))); t88344->put(NM(2427), Value(130.0)); copyInto(t88344, sc_41590); t88344->put(NM(411), ({ const Value t88350 = ({ Value t88346; t88346 = ({ const Value t88347 = sc_41590; const Value t88348 = get(t88347, NM(411), SITE(57516)); if (t88348.none()) goto L88345; ({ const Value t88349[] = {red_41585}; call(t88348, t88347, t88349, uint32_t(1)); }); }); L88345: t88346; }); truthy(t88350) ? t88350 : null; })); t88344->put(NM(2452), major_41586); t88344->put(NM(2433), mult_41588); t88344->put(NM(252), max13_41589); t88344->put(NM(1067), red_41585); Value{t88344}; }); set(self, NM(616), t88351, SITE(57517)); t88351; });
(void)({ const Value t88352 = max13_41589; set(self, NM(252), t88352, SITE(57518)); t88352; });
(void)({ const bool t88353 = true; set(get(self, NM(81), SITE(57519)), NM(2228), Value(t88353), SITE(57520)); t88353; });
(void)({ const double t88354 = 0.0; set(self, NM(393), Value(t88354), SITE(57521)); t88354; });
(void)({ const Value t88355 = get(self, NM(726), SITE(57522)); invoke(t88355, NM(149), SITE(57523), nullptr, uint32_t(0)); });
(void)({ const Value t88356 = get(self, NM(534), SITE(57524)); set(self, NM(295), t88356, SITE(57525)); t88356; });
(void)({ const Value t88357 = get(self, NM(73), SITE(57526)); set(self, NM(2461), t88357, SITE(57527)); t88357; });
return undefined;
}
// townAt 7899
Value w6149(const Call& c) { (void)c;     Value K_41814 = c[0]; Value X_41815 = c[1]; 
return ({ const Value t88804 = get(K_41814, NM(173), SITE(57954)); ({ const Value t88805[] = {Value(function(w6150, "", 1, {X_41815}, 2))}; invoke(t88804, NM(326), SITE(57955), t88805, uint32_t(1)); }); });
}
// run 8410
Value w6158(const Call& c) { (void)c;     Value K_41860 = c[0]; Value way2_41861 = c[1]; Value v_41862 = c[2]; Value ph_41863 = c[3]; Value dir_41864 = c[4]; 
return Value((num(dir_41864) * ({ double t88865 = Jmod(num(add(Value(Jmod(({ double t88864 = (num(get(K_41860, NM(94), SITE(57980))) * num(v_41862)); (t88864 + (num(ph_41863) * num(way2_41861))); }), num(way2_41861))), way2_41861)), num(way2_41861)); (t88865 - (num(way2_41861) / 2.0)); })));
}
// frisian 9597
Value w6241(const Call& c) { Globals& G = *now_; (void)c;     Value K_42276 = c[0]; Value i_42277 = c[1]; Value T4_42278 = c[2]; 
const Value t89761 = T4_42278; needObject(t89761); Value r_42279 = get(t89761, NM(97), SITE(58649)); Value m3_42280 = get(T4_42278, NM(191), SITE(58650)); Value P14_42281 = ({ const Value t89762[] = {K_42276, get(T4_42278, NM(76), SITE(58651)), add(get(T4_42278, NM(33), SITE(58652)), Value(1.0)), m3_42280, get(T4_42278, NM(195), SITE(58653)), Value((less(({ const Value t89763[] = {Value(1.0)}; call(r_42279, undefined, t89763, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t89762, uint32_t(6)); }); Value brick2_42282 = ({ const Value t89764 = T4_42278; ({ const Value t89765[] = {(less(({ const Value t89766[] = {Value(2.0)}; call(r_42279, undefined, t89766, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t89764, NM(197), SITE(58654), t89765, uint32_t(1)); }); }); Value reed3_42283 = (less(get(K_42276, NM(300), SITE(58657)), Value(0.4), 1) ? ({ const Value t89767 = T4_42278; ({ const Value t89768[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89767, NM(197), SITE(58655), t89768, uint32_t(1)); }); }) : ({ const Value t89769 = T4_42278; ({ const Value t89770[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t89769, NM(197), SITE(58656), t89770, uint32_t(1)); }); })); double w_42284 = 19.0;
(void)({ Value t89772 = get(K_42276, NM(99), SITE(58658)); ({ const double t89771 = (less(m3_42280, Value(2.5), 1) ? 1.0 : 0.8); set(t89772, NM(135), Value(t89771), SITE(58659)); t89771; }); });
(void)({ const Value t89773 = P14_42281; ({ const Value t89774[] = {Value(0.0), Value((-0.3)), Value(w_42284), Value(3.0), brick2_42282}; invoke(t89773, NM(204), SITE(58660), t89774, uint32_t(5)); }); });
(void)({ const Value t89775[] = {K_42276, P14_42281, Value(0.0), Value(w_42284), Value(2.5), Value(8.6), Value(2.6), reed3_42283, Value(0.0)}; call(G.longRoof_335, undefined, t89775, uint32_t(9)); });
(void)({ const Value t89776 = P14_42281; ({ const Value t89777[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_42282}; invoke(t89776, NM(203), SITE(58661), t89777, uint32_t(2)); }); });
(void)({ const Value t89778 = P14_42281; ({ const Value t89779[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_42283}; invoke(t89778, NM(203), SITE(58662), t89779, uint32_t(2)); }); });
if (less(m3_42280, Value(0.9), 1)) {
{
(void)({ const Value t89780 = P14_42281; ({ const Value t89781[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t89782 = T4_42278; ({ const Value t89783[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t89782, NM(197), SITE(58663), t89783, uint32_t(1)); }); })}; invoke(t89780, NM(204), SITE(58664), t89781, uint32_t(5)); }); });
for (Walk t89784(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t89784.next();) { Value a2_42285 = t89784.now();
(void)({ const Value t89785 = P14_42281; ({ const Value t89786[] = {a2_42285, Value(0.9), Value(1.4), Value(1.2), ({ const Value t89787[] = {K_42276, ({ const Value t89788[] = {Value(double(i32((num(a2_42285) * 9.0)) | i32(0.0)))}; call(r_42279, undefined, t89788, uint32_t(1)); })}; call(G.pane_334, undefined, t89787, uint32_t(2)); })}; invoke(t89785, NM(204), SITE(58665), t89786, uint32_t(5)); }); });
}
(void)({ const Value t89789 = P14_42281; ({ const Value t89790[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t89791[] = {K_42276, ({ const Value t89792[] = {Value(40.0)}; call(r_42279, undefined, t89792, uint32_t(1)); })}; call(G.pane_334, undefined, t89791, uint32_t(2)); })}; invoke(t89789, NM(204), SITE(58666), t89790, uint32_t(5)); }); });
}
}
(void)({ const Value t89793 = P14_42281; ({ const Value t89794[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_42282}; invoke(t89793, NM(204), SITE(58667), t89794, uint32_t(5)); }); });
if (less(({ const Value t89795[] = {Value(6.0)}; call(r_42279, undefined, t89795, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t89796 = K_42276; needObject(t89796); Value c2_42286 = get(t89796, NM(99), SITE(58668));
(void)({ const Value t89801 = ({ const Value t89797 = T4_42278; ({ const Value t89798[] = {({ const Value t89799 = K_42276; ({ const Value t89800[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t89799, NM(245), SITE(58669), t89800, uint32_t(2)); }); })}; invoke(t89797, NM(197), SITE(58670), t89798, uint32_t(1)); }); }); set(c2_42286, NM(49), t89801, SITE(58671)); t89801; });
(void)({ const Value t89802 = c2_42286; invoke(t89802, NM(132), SITE(58672), nullptr, uint32_t(0)); });
{ double e_42287 = 0.0;
for (; (e_42287 < 6.0); (e_42287 = (e_42287 + 1.0))) {
(void)({ const Value t89804 = c2_42286; ({ const Value t89805[] = {({ const Value t89806 = P14_42281; ({ const Value t89807[] = {Value(((-3.0) - (e_42287 * 2.3)))}; invoke(t89806, NM(76), SITE(58673), t89807, uint32_t(1)); }); }), ({ const Value t89808 = P14_42281; ({ const Value t89809[] = {add(Value(1.6), ({ const Value t89810[] = {Value((20.0 + e_42287))}; call(r_42279, undefined, t89810, uint32_t(1)); }))}; invoke(t89808, NM(198), SITE(58674), t89809, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t89811[] = {Value((30.0 + e_42287))}; call(r_42279, undefined, t89811, uint32_t(1)); }))) * num(m3_42280))), Value(0.0), Value(G.TAU9_328)}; invoke(t89804, NM(146), SITE(58675), t89805, uint32_t(5)); }); });
} }
(void)({ const Value t89812 = c2_42286; invoke(t89812, NM(134), SITE(58676), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10583
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42789 = c.fn->held_()[0]; const Value K_42788 = c.fn->held_()[1];  Value z_42794 = c[0]; 
{ double e_42795 = 0.0;
for (; (e_42795 < 6.0); (e_42795 = (e_42795 + 1.0))) {
if (less(({ const Value t91027[] = {get(i_42789, NM(72), SITE(59443)), Value(e_42795), Value(3.0)}; call(G.hash_29, undefined, t91027, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t91028[] = {K_42788, Value(({ double t91029 = (num(get(i_42789, NM(81), SITE(59444))) - 30.0); (t91029 + (e_42795 * 6.2)); })), z_42794, (truthy(double(i32(e_42795) & i32(1.0))) ? TX(1816) : TX(1915))}; call(G.cab_397, undefined, t91028, uint32_t(4)); });
}
} }
return undefined;
}
// kid 11850
Value w6426(const Call& c) { Globals& G = *now_; (void)c;     Value K_43393 = c[0]; Value i_43394 = c[1]; Value t92562 = c[2]; if (t92562.undef()) t92562 = Value(object()); Value o_43395 = t92562; 
return ({ Obj* t92563 = object(5); copyInto(t92563, ({ const Value t92564 = K_43393; ({ const Value t92565[] = {i_43394}; invoke(t92564, NM(323), SITE(60490), t92565, uint32_t(1)); }); })); t92563->put(NM(107), Value(0.64)); t92563->put(NM(115), Value((less(get(K_43393, NM(300), SITE(60491)), Value(0.4), 1) ? 3.0 : 0.0))); t92563->put(NM(116), element(G.HATS_424, Jmod(std::fabs(num(i_43394)), 5.0))); copyInto(t92563, o_43395); Value{t92563}; });
}
// onionchurch 13228
Value w6503(const Call& c) { Globals& G = *now_; (void)c;     Value K_44066 = c[0]; Value i_44067 = c[1]; Value T4_44068 = c[2]; 
(void)({ Value t94756 = get(T4_44068, NM(76), SITE(62067)); Value t94757 = add(get(T4_44068, NM(33), SITE(62068)), Value(1.0)); double t94758 = (num(get(T4_44068, NM(191), SITE(62069))) * 1.16); f200(K_44066, t94756, t94757, Value(t94758), made(SHAPE(1146), {get(i_44067, NM(72), SITE(62070)), Value(true), get(T4_44068, NM(197), SITE(62071)), get(T4_44068, NM(195), SITE(62072))})); });
Value P14_44069 = f89(K_44066, T4_44068, made(SHAPE(1113), {Value(1.0)}));
(void)({ const Value t94759 = P14_44069; ({ const Value t94760[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_266, Value(1.5)}; invoke(t94759, NM(123), SITE(62073), t94760, uint32_t(8)); }); });
(void)({ const Value t94761 = P14_44069; ({ const Value t94762[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_44067, NM(72), SITE(62074))}; invoke(t94761, NM(214), SITE(62075), t94762, uint32_t(9)); }); });
(void)({ const Value t94763 = P14_44069; ({ const Value t94764[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t94763, NM(204), SITE(62076), t94764, uint32_t(5)); }); });
(void)({ const Value t94765 = P14_44069; ({ const Value t94766[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(70), Value(Jmod(num(get(i_44067, NM(72), SITE(62077))), 5.0))}; invoke(t94765, NM(221), SITE(62078), t94766, uint32_t(5)); }); });
(void)({ const Value t94767 = P14_44069; ({ const Value t94768[] = {Value(46.0), Value(0.0), Value(13.0), TX(70), Value(2.0)}; invoke(t94767, NM(221), SITE(62079), t94768, uint32_t(5)); }); });
return undefined;
}
// mat5 14390
Value f6597(Value q2_44806, Value a2_44807, Value css11_44801, Value mixc12_44802, Value K_44799, Value z_44800, Value L2_44803, double dark4_44804) { if (missing(a2_44807)) a2_44807 = Value(1.0); 
return ({ const Value t96896[] = {({ const Value t96897[] = {({ const Value t96898 = K_44799; ({ const Value t96899[] = {z_44800, ({ const Value t96900 = L2_44803; ({ const Value t96901[] = {q2_44806}; invoke(t96900, NM(229), SITE(63330), t96901, uint32_t(1)); }); })}; invoke(t96898, NM(248), SITE(63331), t96899, uint32_t(2)); }); }), get(L2_44803, NM(62), SITE(63332)), Value(dark4_44804)}; call(mixc12_44802, undefined, t96897, uint32_t(3)); }), a2_44807}; call(css11_44801, undefined, t96896, uint32_t(2)); });
}
Value w6597(const Call& c) { (void)c; const Value css11_44801 = c.fn->held_()[0]; const Value mixc12_44802 = c.fn->held_()[1]; const Value K_44799 = c.fn->held_()[2]; const Value z_44800 = c.fn->held_()[3]; const Value L2_44803 = c.fn->held_()[4]; const double dark4_44804 = num(c.fn->held_()[5]); return Value(f6597(c[0], c[1], css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, dark4_44804)); }
// P2 17644
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value t_45597 = c[0]; 
return (G.DOM_562 ? ({ const Value t98722[] = {t_45597}; construct(global(NM(342), SITE(64464)), t98722, uint32_t(1)); }) : t_45597);
}
// isCar 17729
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value k_45626 = c[0]; 
return Value((isIn(k_45626, G.CARS_574) || isIn(k_45626, G.JOINT_577)));
}
// pick2 18316
Value w6803(const Call& c) { (void)c;     Value list4_45672 = c[0]; Value r_45673 = c[1]; 
double a2_45674 = (num(r_45673) * num(({ const Value t98890 = list4_45672; ({ const Value t98891[] = {Value(function(w6804, "", 2, {}, 2)), Value(0.0)}; invoke(t98890, NM(473), SITE(64551), t98891, uint32_t(2)); }); })));
for (Walk t98892(list4_45672); t98892.next();) { Value e_45677 = t98892.now();
if (((a2_45674 = ({ double t98893 = a2_45674; (t98893 - num(element(e_45677, 1.0))); })) <= 0.0)) {
return e_45677;
}
}
return element(list4_45672, 0.0);
}
// constructor 18346
Value w6810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_45686 = c[0]; 
(void)({ const Value t98903 = traffic_45686; set(self, NM(798), t98903, SITE(64558)); t98903; });
(void)({ const Value t98904 = get(get(traffic_45686, NM(798), SITE(64559)), NM(2495), SITE(64560)); set(self, NM(1121), t98904, SITE(64561)); t98904; });
(void)({ const Value t98905 = TX(26); set(self, NM(1276), t98905, SITE(64562)); t98905; });
(void)({ const double t98906 = 0.0; set(self, NM(1971), Value(t98906), SITE(64563)); t98906; });
(void)({ const double t98907 = 0.0; set(self, NM(1874), Value(t98907), SITE(64564)); t98907; });
(void)({ const double t98908 = 0.0; set(self, NM(2051), Value(t98908), SITE(64565)); t98908; });
(void)({ const double t98909 = 0.0; set(self, NM(474), Value(t98909), SITE(64566)); t98909; });
(void)({ const Value t98910 = Value(array()); set(self, NM(1837), t98910, SITE(64567)); t98910; });
(void)({ const Value t98911 = Value(object()); set(self, NM(2147), t98911, SITE(64568)); t98911; });
(void)({ const Value t98914 = ({ const Value t98913 = ({ const Value t98912 = null; set(self, NM(2496), t98912, SITE(64569)); t98912; }); set(self, NM(2497), t98913, SITE(64570)); t98913; }); set(self, NM(2498), t98914, SITE(64571)); t98914; });
return self;
}
// function 18542
Value w6831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_45776 = c[0]; 
return ({ const Value t99212 = self; ({ const Value t99213[] = {q2_45776, Value(G.TAP_598), TX(6149)}; invoke(t99212, NM(2495), SITE(64901), t99213, uint32_t(3)); }); });
}
// function 19033
Value w6869(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45936 = c[0]; 
return Value(({ Value t99686 = get(o_45936, NM(81), SITE(65410)); less(t99686, add(s2_45912, Value(200.0)), 1); }));
}
// function 19790
Value w6950(const Call& c) { (void)c;   const Value z0_46365 = c.fn->held_()[0]; const Value to_46368 = c.fn->held_()[1]; const Value h4_46364 = c.fn->held_()[2];  Value e_46371 = c[0]; 
return Value((({ Value t100699 = get(e_46371, NM(169), SITE(66454)); less(t100699, Value((Jmin(num(z0_46365), num(to_46368)) - num(h4_46364))), 1); }) && ({ Value t100700 = get(e_46371, NM(100), SITE(66455)); less(t100700, add(Value(Jmax(num(z0_46365), num(to_46368))), h4_46364), 0); })));
}
// claim 19802
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46372 = c[0]; Value t_46373 = c[1]; Value me_46374 = c[2]; Value W6_46375 = c[3]; 
Value l_46376 = ({ const Value t100701 = self; ({ const Value t100702[] = {o_46372, t_46373, me_46374, W6_46375}; invoke(t100701, NM(83), SITE(66456), t100702, uint32_t(4)); }); }); Value E2_46377 = ({ const Value t100703 = self; ({ const Value t100704[] = {o_46372, W6_46375}; invoke(t100703, NM(1125), SITE(66457), t100704, uint32_t(2)); }); }); Value wrong_46378 = ({ const Value t100705 = l_46376; ({ const Value t100706[] = {Value(function(w6952, "", 1, {o_46372, E2_46377, self}, 2))}; invoke(t100705, NM(4), SITE(66458), t100706, uint32_t(1)); }); });
for (Walk t100707(wrong_46378); t100707.next();) { Value e_46380 = t100707.now();
{
Value rest5_46381 = ({ const Value t100708 = l_46376; ({ const Value t100709[] = {Value(function(w6953, "", 1, {e_46380}, 2))}; invoke(t100708, NM(4), SITE(66459), t100709, uint32_t(1)); }); }); Value r_46382 = ({ const Value t100710 = self; ({ const Value t100711[] = {o_46372, t_46373, me_46374, W6_46375, rest5_46381}; invoke(t100710, NM(326), SITE(66460), t100711, uint32_t(5)); }); });
if (truthy(({ const Value t100713 = ({ const bool t100712 = !truthy(r_46382); t100712 ? Value(t100712) : get(r_46382, NM(2570), SITE(66461)); }); truthy(t100713) ? t100713 : Value(less(get(r_46382, NM(822), SITE(66462)), Value(0.0), 1)); }))) {
continue;
}
Value q2_46383 = get(e_46380, NM(524), SITE(66463)); Value h4_46384 = ({ const Value t100714[] = {o_46372}; call(G.halfOf_635, undefined, t100714, uint32_t(1)); }); Value L2_46385 = ({ const Value t100715 = self; ({ const Value t100716[] = {q2_46383, W6_46375, o_46372}; invoke(t100715, NM(947), SITE(66464), t100716, uint32_t(3)); }); }); Value u_46386 = ({ Value t100718; t100718 = ({ const Value t100719 = self; const Value t100720 = get(t100719, NM(2381), SITE(66465)); if (t100720.none()) goto L100717; ({ const Value t100721[] = {q2_46383}; call(t100720, t100719, t100721, uint32_t(1)); }); }); L100717: t100718; });
if (truthy(u_46386)) {
(void)({ const Value t100722 = L2_46385; ({ const Value t100723[] = {u_46386}; invoke(t100722, NM(5), SITE(66466), t100723, uint32_t(1)); }); });
}
Value m3_46387 = Value(function(w6954, "m3", 1, {r_46382, o_46372, h4_46384, self}, 2)); Value way2_46389 = ({ const Value t100734 = ({ const Value t100730 = ({ const Value t100724 = self; ({ const Value t100725[] = {q2_46383, get(e_46380, NM(1145), SITE(66467)), ({ const Value t100726[] = {Value(1.85)}; call(m3_46387, undefined, t100726, uint32_t(1)); }), W6_46375, f6955(Value(1.85), L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100724, NM(326), SITE(66468), t100725, uint32_t(5)); }); }); truthy(t100730) ? t100730 : ({ const Value t100727 = self; ({ const Value t100728[] = {q2_46383, get(e_46380, NM(1145), SITE(66469)), ({ const Value t100729[] = {Value(1.6)}; call(m3_46387, undefined, t100729, uint32_t(1)); }), W6_46375, f6955(h4_46384, L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100727, NM(13), SITE(66470), t100728, uint32_t(5)); }); }); }); truthy(t100734) ? t100734 : ({ const Value t100731 = self; ({ const Value t100732[] = {q2_46383, get(e_46380, NM(1145), SITE(66471)), ({ const Value t100733[] = {h4_46384}; call(m3_46387, undefined, t100733, uint32_t(1)); }), W6_46375, f6955(h4_46384, L2_46385, o_46372, m3_46387, e_46380, W6_46375)}; invoke(t100731, NM(13), SITE(66472), t100732, uint32_t(5)); }); }); });
if (truthy(({ const Value t100735 = way2_46389; !truthy(t100735) ? t100735 : Value(!less(get(way2_46389, NM(822), SITE(66473)), Value(0.0), 1)); }))) {
return ({ Obj* t100736 = object(4); copyInto(t100736, r_46382); t100736->put(NM(283), q2_46383); t100736->put(NM(479), get(way2_46389, NM(74), SITE(66474))); t100736->put(NM(1204), way2_46389); Value{t100736}; });
}
}
}
return null;
}
// flee 20148
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46546 = c[0]; Value r_46547 = c[1]; Value t_46548 = c[2]; Value why_46549 = c[3]; Value how_46550 = c[4]; 
Value T4_46551 = get(self, NM(798), SITE(66924)); Value S37_46552 = get(self, NM(616), SITE(66925)); bool first3_46553 = ({ Value t101165 = get(o_46546, NM(2546), SITE(66926)); equal(t101165, ({ 0.0; undefined; })); });
if (truthy(get(r_46547, NM(283), SITE(66927)))) {
{
Value q2_46555 = get(r_46547, NM(283), SITE(66928)); Value was_46556 = get(q2_46555, NM(2546), SITE(66929));
(void)({ const Value t101166 = ({ 0.0; undefined; }); set(q2_46555, NM(1900), t101166, SITE(66930)); t101166; });
(void)({ const double t101167 = 0.0; set(q2_46555, NM(2544), Value(t101167), SITE(66931)); t101167; });
(void)({ const Value t101170 = ({ const Value t101168 = S37_46552; ({ const Value t101169[] = {q2_46555, get(r_46547, NM(479), SITE(66932))}; invoke(t101168, NM(1900), SITE(66933), t101169, uint32_t(2)); }); }); set(q2_46555, NM(2546), t101170, SITE(66934)); t101170; });
(void)({ const Value t101171 = get(T4_46551, NM(802), SITE(66935)); ({ const Value t101172[] = {q2_46555, get(q2_46555, NM(2546), SITE(66936)), Value(1.1), Value(true)}; invoke(t101171, NM(1900), SITE(66937), t101172, uint32_t(4)); }); });
if (truthy(({ const bool t101173 = equal(was_46556, ({ 0.0; undefined; })); t101173 ? Value(t101173) : get(r_46547, NM(1204), SITE(66938)); }))) {
{
({ const Value t101174 = get(self, NM(2147), SITE(66939)); const Value t101175 = (truthy(get(r_46547, NM(1204), SITE(66940))) ? TX(6167) : TX(6168)); const Value t101176 = element(t101174, t101175); const double t101177 = (num(t101176) + 1.0); put(t101174, t101175, Value(t101177)); t101177; });
(void)({ const Value t101178 = self; ({ const Value t101179[] = {q2_46555, Value(G.LONG_600), TX(6166), Value(0.15)}; invoke(t101178, NM(1980), SITE(66941), t101179, uint32_t(4)); }); });
}
}
if (truthy(get(r_46547, NM(1204), SITE(66942)))) {
(void)({ const Value t101180 = get(get(r_46547, NM(1204), SITE(66943)), NM(820), SITE(66944)); set(q2_46555, NM(820), t101180, SITE(66945)); t101180; });
}
(void)({ const Value t101181 = add(get(T4_46551, NM(94), SITE(66946)), Value(1.2)); set(q2_46555, NM(2581), t101181, SITE(66947)); t101181; });
(void)({ Value t101183; t101183 = ({ const Value t101184 = self; const Value t101185 = get(t101184, NM(1802), SITE(66948)); if (t101185.none()) goto L101182; ({ const Value t101186[] = {made(SHAPE(1219), {q2_46555, (truthy(get(r_46547, NM(1204), SITE(66949))) ? Value(9.0) : t_46548), ({ const Value t101187 = get(r_46547, NM(1204), SITE(66950)); truthy(t101187) ? t101187 : made(SHAPE(1220), {get(r_46547, NM(479), SITE(66951)), Value(false)}); }), (truthy(get(r_46547, NM(1204), SITE(66952))) ? TX(6167) : TX(6168))})}; call(t101185, t101184, t101186, uint32_t(1)); }); }); L101182: t101183; });
}
}
Value l_46554 = ({ const Value t101188 = S37_46552; ({ const Value t101189[] = {o_46546, get(r_46547, NM(74), SITE(66953))}; invoke(t101188, NM(1900), SITE(66954), t101189, uint32_t(2)); }); });
(void)({ const Value t101190 = ({ 0.0; undefined; }); set(o_46546, NM(1900), t101190, SITE(66955)); t101190; });
(void)({ const double t101191 = 0.0; set(o_46546, NM(2544), Value(t101191), SITE(66956)); t101191; });
(void)({ const Value t101192 = l_46554; set(o_46546, NM(2546), t101192, SITE(66957)); t101192; });
(void)({ const Value t101193 = get(r_46547, NM(820), SITE(66958)); set(o_46546, NM(2582), t101193, SITE(66959)); t101193; });
(void)({ const Value t101194 = (truthy(get(r_46547, NM(1276), SITE(66961))) ? get(r_46547, NM(74), SITE(66960)) : ({ 0.0; undefined; })); set(o_46546, NM(2578), t101194, SITE(66962)); t101194; });
(void)({ const Value t101195 = get(T4_46551, NM(802), SITE(66963)); ({ const Value t101196[] = {o_46546, l_46554, Value(Jmax(0.7, Jmin(3.0, num(add(t_46548, Value(0.5)))))), Value(true)}; invoke(t101195, NM(1900), SITE(66964), t101196, uint32_t(4)); }); });
if ((((!truthy(get(r_46547, NM(820), SITE(66965))) && (std::fabs((num(l_46554) - Jround(num(l_46554)))) < 0.2)) && less(l_46554, Value((-0.2)), 1)) && less(l_46554, Value((num(({ const Value t101197[] = {get(o_46546, NM(524), SITE(66966)), get(o_46546, NM(85), SITE(66967))}; call(G.lanesOf_44, undefined, t101197, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t101198 = Jround(num(l_46554)); set(o_46546, NM(493), Value(t101198), SITE(66968)); t101198; });
(void)({ const double t101199 = 0.0; set(o_46546, NM(2561), Value(t101199), SITE(66969)); t101199; });
}
}
(void)({ Value t101201; t101201 = ({ const Value t101202 = self; const Value t101203 = get(t101202, NM(1802), SITE(66970)); if (t101203.none()) goto L101200; ({ const Value t101204[] = {made(SHAPE(1219), {o_46546, t_46548, r_46547, why_46549})}; call(t101203, t101202, t101204, uint32_t(1)); }); }); L101200: t101201; });
if (!first3_46553) {
return undefined;
}
({ const Value t101205 = get(self, NM(2147), SITE(66971)); const Value t101206 = why_46549; const Value t101207 = element(t101205, t101206); const double t101208 = (num(t101207) + 1.0); put(t101205, t101206, Value(t101208)); t101208; });
(void)({ const double t101209 = 1.0; set(self, NM(2078), Value(t101209), SITE(66972)); t101209; });
(void)({ const Value t101210 = why_46549; set(self, NM(1276), t101210, SITE(66973)); t101210; });
if (!equal(how_46550, ({ 0.0; undefined; }))) {
(void)({ const Value t101211 = self; ({ const Value t101212[] = {o_46546, how_46550, TX(6166)}; invoke(t101211, NM(1980), SITE(66974), t101212, uint32_t(3)); }); });
}
return undefined;
}
// mix3 21624
Value w7043(const Call& c) { (void)c;     Value a2_47050 = c[0]; Value b_47051 = c[1]; Value u_47052 = c[2]; 
return add(a2_47050, Value(((num(b_47051) - num(a2_47050)) * num(u_47052))));
}
// pray 21832
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value t_47199 = c[0]; 
return made(SHAPE(1270), {Value(0.3), Value((0.9 * num(({ const Value t103177[] = {t_47199, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_679, undefined, t103177, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// monkey 25315
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47424 = c[0]; Value x_47425 = c[1]; Value y_47426 = c[2]; Value m3_47427 = c[3]; Value o_47428 = c[4]; 
return f649(c2_47424, x_47425, y_47426, m3_47427, o_47428, get(G.KINDS3_758, NM(2608), SITE(69259)), 0.0);
}
// wet 25719
Value w7239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47511 = c[0]; Value side7_47512 = c[1]; 
if (less(side7_47512, Value(0.0), 1)) {
return Value(false);
}
Value w_47513 = get(self, NM(32), SITE(69367)); Value l_47514 = get(self, NM(62), SITE(69368)); const Value t103691 = listOf(({ const Value t103689 = w_47513; ({ const Value t103690[] = {X_47511}; invoke(t103689, NM(373), SITE(69369), t103690, uint32_t(1)); }); })); Value a2_47515 = element(t103691, 0.0); Value b_47516 = element(t103691, 1.0); Value t_47517 = element(t103691, 2.0); Value A3_47518 = element(get(l_47514, NM(344), SITE(69370)), a2_47515); Value B8_47519 = element(get(l_47514, NM(344), SITE(69371)), b_47516); Value h4_47520 = ({ const Value t103692 = l_47514; ({ const Value t103693[] = {X_47511, Value(54.0)}; invoke(t103692, NM(6), SITE(69372), t103693, uint32_t(2)); }); }); Value rv_47521 = ({ const Value t103694 = get(A3_47518, NM(394), SITE(69373)); truthy(t103694) ? t103694 : get(B8_47519, NM(394), SITE(69374)); });
return Value(!!truthy(({ const Value t103703 = ({ const Value t103697 = ({ const Value t103695 = rv_47521; !truthy(t103695) ? t103695 : Value(less(h4_47520, get(rv_47521, NM(395), SITE(69375)), 0)); }); truthy(t103697) ? t103697 : Value((less(({ double t103696 = (truthy(get(A3_47518, NM(434), SITE(69376))) ? (1.0 - num(t_47517)) : 0.0); add(Value(t103696), (truthy(get(B8_47519, NM(434), SITE(69377))) ? t_47517 : Value(0.0))); }), Value(0.4), 1) && less(h4_47520, Value(0.2), 0))); }); truthy(t103703) ? t103703 : ({ Value t103699; t103699 = ({ const Value t103700 = get(l_47514, NM(302), SITE(69378)); const Value t103701 = get(t103700, NM(463), SITE(69379)); if (t103701.none()) goto L103698; ({ const Value t103702[] = {X_47511, Value(54.0)}; call(t103701, t103700, t103702, uint32_t(2)); }); }); L103698: t103699; }); })));
}
// at11 26086
Value f7294(Value l_47760, Value q3_47750, double mid6_47743, Value T4_47749, double far6_47751) { Globals& G = *now_; 
return f685(q3_47750, element(G.YARD_816, l_47760), Value(mid6_47743), T4_47749, Value(far6_47751), MISSING, undefined, undefined, undefined);
}
// coat 26143
Value w7301(const Call& c) { Globals& G = *now_; (void)c;     Value id_47771 = c[0]; 
return made(SHAPE(1282), {({ const Value t104220[] = {({ const Value t104221 = G.KIDS_846; ({ const Value t104222[] = {G.TOPS_844}; invoke(t104221, NM(360), SITE(69753), t104222, uint32_t(1)); }); }), id_47771, Value(8120.0)}; call(G.q_849, undefined, t104220, uint32_t(3)); }), ({ const Value t104223[] = {G.BOOTS_847, id_47771, Value(8121.0)}; call(G.q_849, undefined, t104223, uint32_t(3)); }), ({ const Value t104224[] = {G.PACKS_848, id_47771, Value(8122.0)}; call(G.q_849, undefined, t104224, uint32_t(3)); }), (less(({ const Value t104225[] = {id_47771, Value(8123.0)}; call(G.hash_29, undefined, t104225, uint32_t(2)); }), Value(0.5), 0) ? TX(615) : Value(0.0))});
}
// function 27132
Value w7373(const Call& c) { (void)c;   const Value but_47993 = c.fn->held_()[0]; const Value lane3_47990 = c.fn->held_()[1];  Value g_48002 = c[0]; 
return Value(((!equal(g_48002, but_47993) && equal(get(g_48002, NM(493), SITE(70489)), lane3_47990)) && !truthy(get(g_48002, NM(896), SITE(70490)))));
}
// function 27826
static Sleeper g7427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_48213 = c.fn->held_()[0]; const Value o_48214 = c.fn->held_()[1]; Value S37_48215 = c[0]; 
Value s2_48216 = ({ const Value t105889 = S37_48215; ({ const Value t105890[] = {Value((-1.0)), Value(1.0)}; invoke(t105889, NM(887), SITE(71258), t105890, uint32_t(2)); }); }); Value X_48217 = ({ const Value t105891 = Value(function(w7428, "", 1, {S37_48215}, 2)); ({ const Value t105892[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_48215, NM(0), SITE(71259))))))}; call(t105891, undefined, t105892, uint32_t(1)); }); }); Value y_48218 = ({ const Value t105898 = ({ Value t105894; t105894 = ({ const Value t105895 = get(S37_48215, NM(897), SITE(71260)); const Value t105896 = get(t105895, NM(209), SITE(71261)); if (t105896.none()) goto L105893; ({ const Value t105897[] = {X_48217}; call(t105896, t105895, t105897, uint32_t(1)); }); }); L105893: t105894; }); !t105898.none() ? t105898 : Value(5.45); }); Value b_48219 = ({ const Value t105899 = S37_48215; ({ const Value t105900[] = {kind3_48213, null, made(SHAPE(1298), {Value((num(X_48217) - (num(s2_48216) * 15.0))), Value(14.25), add(y_48218, ({ const Value t105901 = S37_48215; ({ const Value t105902[] = {Value(2.5), Value(6.0)}; invoke(t105901, NM(86), SITE(71262), t105902, uint32_t(2)); }); })), s2_48216, ({ const Value t105903 = get(o_48214, NM(107), SITE(71263)); truthy(t105903) ? t105903 : Value(1.0); }), Value(0.02)})}; invoke(t105899, NM(889), SITE(71264), t105900, uint32_t(3)); }); });
(void)({ const bool t105904 = true; set(S37_48215, NM(263), Value(t105904), SITE(71265)); t105904; });
(void)(co_await Each{({ const Value t105905 = b_48219; ({ const Value t105906[] = {X_48217, y_48218, made(SHAPE(243), {Value(true)})}; invoke(t105905, NM(908), SITE(71266), t105906, uint32_t(3)); }); })});
Value T4_48220 = ({ const Value t105907 = S37_48215; ({ const Value t105908[] = {Value(18.0), Value(55.0)}; invoke(t105907, NM(86), SITE(71267), t105908, uint32_t(2)); }); });
{ double t_48222 = 0.0;
for (; less(Value(t_48222), T4_48220, 0); (void)(t_48222 = (t_48222 + 4.0))) {
{
if ((t_48222 > 13.0)) {
(void)({ const bool t105910 = false; set(S37_48215, NM(263), Value(t105910), SITE(71268)); t105910; });
}
if (truthy(({ const Value t105913 = ({ const Value t105911 = S37_48215; ({ const Value t105912[] = {Value(0.35)}; invoke(t105911, NM(571), SITE(71269), t105912, uint32_t(1)); }); }); !truthy(t105913) ? t105913 : get(o_48214, NM(870), SITE(71270)); }))) {
(void)({ const Value t105914 = S37_48215; ({ const Value t105915[] = {({ const Value t105916 = S37_48215; ({ const Value t105917[] = {get(o_48214, NM(870), SITE(71271))}; invoke(t105916, NM(887), SITE(71272), t105917, uint32_t(1)); }); }), ({ const Value t105918 = get(o_48214, NM(871), SITE(71273)); truthy(t105918) ? t105918 : Value((-16.0)); }), b_48219}; invoke(t105914, NM(870), SITE(71274), t105915, uint32_t(3)); }); });
}
if (truthy(({ const Value t105919 = S37_48215; ({ const Value t105920[] = {Value(0.3)}; invoke(t105919, NM(571), SITE(71275), t105920, uint32_t(1)); }); }))) {
(void)({ const double t105921 = (-num(get(b_48219, NM(85), SITE(71276)))); set(b_48219, NM(85), Value(t105921), SITE(71277)); t105921; });
}
(void)({ const double t105924 = (truthy(({ const Value t105922 = S37_48215; ({ const Value t105923[] = {Value(0.3)}; invoke(t105922, NM(571), SITE(71278), t105923, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_48219, NM(727), Value(t105924), SITE(71279)); t105924; });
(void)(co_await Each{({ const Value t105925 = S37_48215; ({ const Value t105926[] = {({ const Value t105927 = S37_48215; ({ const Value t105928[] = {Value(2.0), Value(5.0)}; invoke(t105927, NM(86), SITE(71280), t105928, uint32_t(2)); }); })}; invoke(t105925, NM(822), SITE(71281), t105926, uint32_t(1)); }); })});
if (truthy(({ const Value t105929 = get(get(S37_48215, NM(907), SITE(71282)), NM(753), SITE(71283)); truthy(t105929) ? t105929 : Value(less(get(get(S37_48215, NM(907), SITE(71284)), NM(915), SITE(71285)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t105930 = S37_48215; ({ const Value t105931[] = {Value(0.06)}; invoke(t105930, NM(571), SITE(71286), t105931, uint32_t(1)); }); }))) {
(void)({ const Value t105932 = S37_48215; ({ const Value t105933[] = {TX(976), get(b_48219, NM(0), SITE(71287)), Value(14.0), Value(60.0), made(SHAPE(184), {Value(0.08)})}; invoke(t105932, NM(901), SITE(71288), t105933, uint32_t(5)); }); });
}
}
} }
(void)({ const double t105934 = 0.0; set(b_48219, NM(727), Value(t105934), SITE(71289)); t105934; });
(void)(co_await Each{({ const Value t105935 = b_48219; ({ const Value t105936[] = {({ Value t105939 = get(b_48219, NM(0), SITE(71290)); add(t105939, Value((num(({ const Value t105937 = S37_48215; ({ const Value t105938[] = {Value((-1.0)), Value(1.0)}; invoke(t105937, NM(887), SITE(71291), t105938, uint32_t(2)); }); })) * 17.0))); }), add(y_48218, ({ const Value t105940 = S37_48215; ({ const Value t105941[] = {Value(3.0), Value(7.0)}; invoke(t105940, NM(86), SITE(71292), t105941, uint32_t(2)); }); })), made(SHAPE(244), {Value(false)})}; invoke(t105935, NM(908), SITE(71293), t105936, uint32_t(3)); }); })});
(void)({ const bool t105942 = true; set(b_48219, NM(896), Value(t105942), SITE(71294)); t105942; });
co_return undefined;
}
Value w7427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// door 29151
Value w7452(const Call& c) { (void)c;     Value S37_48286 = c[0]; 
return ({ const Value t106293 = get(get(S37_48286, NM(897), SITE(71543)), NM(826), SITE(71544)); !t106293.none() ? t106293 : get(S37_48286, NM(0), SITE(71545)); });
}
// function 32093
Value w7494(const Call& c) { (void)c;   const Value q2_48404 = c.fn->held_()[0];   
return get(q2_48404, NM(825), SITE(71997));
}
// function 32715
static Sleeper g7553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48571 = c[0]; 
Value a2_48572 = ({ const Value t108142 = S37_48571; ({ const Value t108143[] = {TX(968), ({ const Value t108144 = S37_48571; ({ const Value t108145[] = {TX(35), TX(32)}; invoke(t108144, NM(887), SITE(72866), t108145, uint32_t(2)); }); })}; invoke(t108142, NM(888), SITE(72867), t108143, uint32_t(2)); }); });
(void)({ const Value t108146 = TX(492); set(a2_48572, NM(10), t108146, SITE(72868)); t108146; });
(void)(co_await Each{({ const Value t108147 = a2_48572; ({ const Value t108148[] = {Value((num(get(S37_48571, NM(0), SITE(72869))) - 1.0)), get(S37_48571, NM(74), SITE(72870))}; invoke(t108147, NM(886), SITE(72871), t108148, uint32_t(2)); }); })});
Value t_48573 = ({ const Value t108149 = S37_48571; ({ const Value t108150[] = {TX(6238), add(get(S37_48571, NM(0), SITE(72872)), Value(0.4)), get(S37_48571, NM(74), SITE(72873))}; invoke(t108149, NM(895), SITE(72874), t108150, uint32_t(3)); }); });
(void)({ const Value t108151 = ({ 0.0; undefined; }); set(a2_48572, NM(10), t108151, SITE(72875)); t108151; });
{ double i_48574 = 0.0;
for (; (i_48574 < 4.0); (i_48574 = (i_48574 + 1.0))) {
{
(void)(co_await Each{({ const Value t108153 = a2_48572; ({ const Value t108154[] = {TX(1096), ({ const Value t108155 = S37_48571; ({ const Value t108156[] = {Value(4.0), Value(7.0)}; invoke(t108155, NM(86), SITE(72876), t108156, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value(1.0)})}; invoke(t108153, NM(890), SITE(72877), t108154, uint32_t(3)); }); })});
(void)({ const Value t108157 = S37_48571; ({ const Value t108158[] = {({ const Value t108159 = S37_48571; ({ const Value t108160[] = {TX(3648), TX(1958), TX(2686), TX(1193)}; invoke(t108159, NM(887), SITE(72878), t108160, uint32_t(4)); }); }), Value((-20.0)), a2_48572}; invoke(t108157, NM(870), SITE(72879), t108158, uint32_t(3)); }); });
if (truthy(({ const Value t108161 = S37_48571; ({ const Value t108162[] = {Value(0.3)}; invoke(t108161, NM(571), SITE(72880), t108162, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108163 = a2_48572; ({ const Value t108164[] = {TX(663), Value(2.5)}; invoke(t108163, NM(890), SITE(72881), t108164, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108165 = a2_48572; ({ const Value t108166[] = {TX(769), Value(1.4)}; invoke(t108165, NM(890), SITE(72882), t108166, uint32_t(2)); }); })});
(void)({ const bool t108167 = true; set(t_48573, NM(896), Value(t108167), SITE(72883)); t108167; });
(void)({ const Value t108168 = TX(6238); set(a2_48572, NM(10), t108168, SITE(72884)); t108168; });
(void)({ const Value t108169 = TX(900); set(a2_48572, NM(433), t108169, SITE(72885)); t108169; });
(void)(co_await Each{({ const Value t108170 = a2_48572; invoke(t108170, NM(892), SITE(72886), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 33968
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48802 = c[0]; Value owner_48803 = c[1]; Value t109105 = c[2]; if (t109105.undef()) t109105 = Value(object()); Value o_48804 = t109105; 
Value c2_48805 = element(G.COATS_952, kind3_48802); Value a2_48806 = ({ const Value t109106 = self; ({ const Value t109107[] = {({ Obj* t109108 = object(10); t109108->put(NM(914), kind3_48802); t109108->put(NM(199), (truthy(c2_48805) ? element(c2_48805, double(i32(({ Value t109110 = ({ const Value t109109 = self; invoke(t109109, NM(97), SITE(73623), nullptr, uint32_t(0)); }); (num(t109110) * num(lengthOf(c2_48805, SITE(73624)))); })) | i32(0.0))) : TX(364))); t109108->put(NM(723), element(G.MARKS2_953, kind3_48802)); t109108->put(NM(107), ({ const Value t109111 = self; ({ const Value t109112[] = {Value(0.92), Value(1.08)}; invoke(t109111, NM(86), SITE(73625), t109112, uint32_t(2)); }); })); t109108->put(NM(924), owner_48803); t109108->put(NM(894), ({ const Value t109113 = get(o_48804, NM(894), SITE(73626)); !t109113.none() ? t109113 : Value(!!truthy(owner_48803)); })); t109108->put(NM(906), (truthy(owner_48803) ? ({ const Value t109114 = self; ({ const Value t109115[] = {Value(0.8), Value(1.15)}; invoke(t109114, NM(86), SITE(73627), t109115, uint32_t(2)); }); }) : Value(0.0))); t109108->put(NM(867), Value(1.25)); t109108->put(NM(722), Value(!!truthy(get(o_48804, NM(199), SITE(73628))))); copyInto(t109108, o_48804); Value{t109108}; }), ({ const Value t109117 = get(o_48804, NM(0), SITE(73629)); !t109117.none() ? t109117 : (truthy(owner_48803) ? Value(({ Value t109116 = get(owner_48803, NM(0), SITE(73630)); (num(t109116) - (num(get(owner_48803, NM(85), SITE(73631))) * 0.9)); })) : get(self, NM(0), SITE(73632))); }), ({ const Value t109119 = get(o_48804, NM(74), SITE(73633)); !t109119.none() ? t109119 : (truthy(owner_48803) ? ({ const Value t109118[] = {Value(10.0), Value((num(get(owner_48803, NM(74), SITE(73634))) - 0.12))}; call(G.max8_974, undefined, t109118, uint32_t(2)); }) : get(self, NM(74), SITE(73635))); })}; invoke(t109106, NM(421), SITE(73636), t109107, uint32_t(3)); }); });
(void)({ const Value t109121 = a2_48806; Value t109120 = get(t109121, NM(199), SITE(73637)); if (!truthy(t109120)) { t109120 = (truthy(c2_48805) ? element(c2_48805, 0.0) : TX(364)); set(t109121, NM(199), t109120, SITE(73638)); } t109120; });
if (truthy(owner_48803)) {
(void)({ const Value t109122 = get(owner_48803, NM(85), SITE(73639)); set(a2_48806, NM(85), t109122, SITE(73640)); t109122; });
}
return a2_48806;
}
// z 34037
Value w7632(const Call& c) { (void)c;   const Value g_48836 = c.fn->held_()[0];   
return Value(f7630(g_48836));
}
// stool 34815
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value K_49365 = c[0]; Value a2_49366 = c[1]; Value x_49367 = c[2]; Value y_49368 = c[3]; Value m3_49369 = c[4]; Value t_49370 = c[5]; Value line8_49371 = c[6]; 
Value P14_49372 = ({ const Value t110444[] = {K_49365, a2_49366, x_49367, y_49368, m3_49369, line8_49371}; call(G.pen2_997, undefined, t110444, uint32_t(6)); });
(void)({ const Value t110445 = P14_49372; ({ const Value t110446[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t110447[] = {({ const Value t110448 = get(a2_49366, NM(121), SITE(74769)); truthy(t110448) ? t110448 : TX(810); })}; call(t_49370, undefined, t110447, uint32_t(1)); })}; invoke(t110445, NM(242), SITE(74770), t110446, uint32_t(2)); }); });
return undefined;
}
// balls 34870
Value w7787(const Call& c) { Globals& G = *now_; (void)c;     Value K_49495 = c[0]; Value a2_49496 = c[1]; Value x_49497 = c[2]; Value y_49498 = c[3]; Value m3_49499 = c[4]; Value t_49500 = c[5]; 
Value P14_49501 = ({ const Value t110550[] = {K_49495, a2_49496, x_49497, y_49498, m3_49499}; call(G.pen2_997, undefined, t110550, uint32_t(5)); });
{ double i_49502 = 0.0;
for (; (i_49502 < 9.0); (i_49502 = (i_49502 + 1.0))) {
(void)({ const Value t110552 = P14_49501; ({ const Value t110553[] = {Value(({ double t110556 = (Jmod((i_49502 * 0.37), 1.0) - 0.5); (t110556 + (({ Value t110555 = ({ const Value t110554[] = {Value((num(get(a2_49496, NM(93), SITE(74810))) / 2.0))}; call(G.clamp5_979, undefined, t110554, uint32_t(1)); }); (num(t110555) * (i_49502 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t110558 = ({ const Value t110557[] = {Value(0.0), Value((0.5 - num(get(a2_49496, NM(93), SITE(74811)))))}; call(G.max8_974, undefined, t110557, uint32_t(2)); }); (num(t110558) * i_49502); }) * 0.1))), Value(0.05), ({ const Value t110559[] = {({ Value t110560 = listed({TX(388), TX(412), TX(421)}); element(t110560, Jmod(i_49502, 3.0)); })}; call(t_49500, undefined, t110559, uint32_t(1)); }), Value(false)}; invoke(t110552, NM(207), SITE(74812), t110553, uint32_t(5)); }); });
} }
return undefined;
}
// jet 35494
Value w7834(const Call& c) { (void)c;     Value c2_49831 = c[0]; Value x_49832 = c[1]; Value y_49833 = c[2]; Value m3_49834 = c[3]; Value d_49835 = c[4]; Value o_49836 = c[5]; 
double k_49837 = Jmax(num(m3_49834), 0.55);
(void)({ const Value t111488 = c2_49831; invoke(t111488, NM(54), SITE(75470), nullptr, uint32_t(0)); });
(void)({ const Value t111489 = c2_49831; ({ const Value t111490[] = {x_49832, y_49833}; invoke(t111489, NM(153), SITE(75471), t111490, uint32_t(2)); }); });
(void)({ const Value t111491 = c2_49831; ({ const Value t111492[] = {Value((num(d_49835) * k_49837)), Value(k_49837)}; invoke(t111491, NM(128), SITE(75472), t111492, uint32_t(2)); }); });
(void)({ const Value t111495 = ({ const Value t111493 = o_49836; ({ const Value t111494[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t111493, NM(199), SITE(75473), t111494, uint32_t(1)); }); }); set(c2_49831, NM(49), t111495, SITE(75474)); t111495; });
(void)({ const Value t111496 = c2_49831; invoke(t111496, NM(132), SITE(75475), nullptr, uint32_t(0)); });
(void)({ const Value t111497 = c2_49831; ({ const Value t111498[] = {Value(8.0), Value(0.0)}; invoke(t111497, NM(139), SITE(75476), t111498, uint32_t(2)); }); });
(void)({ const Value t111499 = c2_49831; ({ const Value t111500[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t111499, NM(322), SITE(75477), t111500, uint32_t(4)); }); });
(void)({ const Value t111501 = c2_49831; ({ const Value t111502[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t111501, NM(322), SITE(75478), t111502, uint32_t(4)); }); });
(void)({ const Value t111503 = c2_49831; ({ const Value t111504[] = {Value((-3.6)), Value((-0.8))}; invoke(t111503, NM(138), SITE(75479), t111504, uint32_t(2)); }); });
(void)({ const Value t111505 = c2_49831; ({ const Value t111506[] = {Value((-5.9)), Value((-3.1))}; invoke(t111505, NM(138), SITE(75480), t111506, uint32_t(2)); }); });
(void)({ const Value t111507 = c2_49831; ({ const Value t111508[] = {Value((-7.2)), Value((-3.1))}; invoke(t111507, NM(138), SITE(75481), t111508, uint32_t(2)); }); });
(void)({ const Value t111509 = c2_49831; ({ const Value t111510[] = {Value((-6.6)), Value((-0.6))}; invoke(t111509, NM(138), SITE(75482), t111510, uint32_t(2)); }); });
(void)({ const Value t111511 = c2_49831; ({ const Value t111512[] = {Value((-7.4)), Value((-0.5))}; invoke(t111511, NM(138), SITE(75483), t111512, uint32_t(2)); }); });
(void)({ const Value t111513 = c2_49831; ({ const Value t111514[] = {Value((-7.4)), Value(0.4)}; invoke(t111513, NM(138), SITE(75484), t111514, uint32_t(2)); }); });
(void)({ const Value t111515 = c2_49831; ({ const Value t111516[] = {Value((-1.0)), Value(0.9)}; invoke(t111515, NM(138), SITE(75485), t111516, uint32_t(2)); }); });
(void)({ const Value t111517 = c2_49831; ({ const Value t111518[] = {Value(2.6), Value(0.85)}; invoke(t111517, NM(138), SITE(75486), t111518, uint32_t(2)); }); });
(void)({ const Value t111519 = c2_49831; ({ const Value t111520[] = {Value(3.1), Value(0.4)}; invoke(t111519, NM(138), SITE(75487), t111520, uint32_t(2)); }); });
(void)({ const Value t111521 = c2_49831; invoke(t111521, NM(137), SITE(75488), nullptr, uint32_t(0)); });
(void)({ const Value t111522 = c2_49831; invoke(t111522, NM(134), SITE(75489), nullptr, uint32_t(0)); });
(void)({ const Value t111525 = ({ const Value t111523 = o_49836; ({ const Value t111524[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t111523, NM(199), SITE(75490), t111524, uint32_t(1)); }); }); set(c2_49831, NM(49), t111525, SITE(75491)); t111525; });
(void)({ const Value t111526 = c2_49831; invoke(t111526, NM(132), SITE(75492), nullptr, uint32_t(0)); });
(void)({ const Value t111527 = c2_49831; ({ const Value t111528[] = {Value(4.5), Value((-0.68))}; invoke(t111527, NM(139), SITE(75493), t111528, uint32_t(2)); }); });
(void)({ const Value t111529 = c2_49831; ({ const Value t111530[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t111529, NM(322), SITE(75494), t111530, uint32_t(4)); }); });
(void)({ const Value t111531 = c2_49831; invoke(t111531, NM(137), SITE(75495), nullptr, uint32_t(0)); });
(void)({ const Value t111532 = c2_49831; invoke(t111532, NM(134), SITE(75496), nullptr, uint32_t(0)); });
(void)({ const Value t111533 = c2_49831; invoke(t111533, NM(132), SITE(75497), nullptr, uint32_t(0)); });
(void)({ const Value t111534 = c2_49831; ({ const Value t111535[] = {Value(1.4), Value(0.1)}; invoke(t111534, NM(139), SITE(75498), t111535, uint32_t(2)); }); });
(void)({ const Value t111536 = c2_49831; ({ const Value t111537[] = {Value((-3.6)), Value(0.28)}; invoke(t111536, NM(138), SITE(75499), t111537, uint32_t(2)); }); });
(void)({ const Value t111538 = c2_49831; ({ const Value t111539[] = {Value((-3.8)), Value(0.1)}; invoke(t111538, NM(138), SITE(75500), t111539, uint32_t(2)); }); });
(void)({ const Value t111540 = c2_49831; invoke(t111540, NM(137), SITE(75501), nullptr, uint32_t(0)); });
(void)({ const Value t111541 = c2_49831; invoke(t111541, NM(134), SITE(75502), nullptr, uint32_t(0)); });
(void)({ const Value t111542 = c2_49831; invoke(t111542, NM(61), SITE(75503), nullptr, uint32_t(0)); });
return undefined;
}
// clamp7 42967
Value w7988(const Call& c) { (void)c;     Value x_50471 = c[0]; Value t112789 = c[1]; if (t112789.undef()) t112789 = Value(0.0); Value a2_50472 = t112789; Value t112790 = c[2]; if (t112790.undef()) t112790 = Value(1.0); Value b_50473 = t112790; 
return (less(x_50471, a2_50472, 0) ? a2_50472 : (less(x_50471, b_50473, 1) ? b_50473 : x_50471));
}
// near11 43320
double f8048(Value X_50770, Value w_50727) { Globals& G = *now_; 
return ({ Value t113395 = ({ const Value t113392[] = {({ const Value t113393 = w_50727; ({ const Value t113394[] = {X_50770}; invoke(t113393, NM(87), SITE(76799), t113394, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113392, uint32_t(1)); }); (num(t113395) - G.OURS_33); });
}
Value w8048(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8048(c[0], w_50727)); }
// cc 44708
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51539 = c[0]; Value ph_51540 = c[1]; Value r_51541 = c[2]; 
Value a2_51542 = ({ const Value t114521[] = {Value((-0.6)), Value(0.6)}; call(r_51541, undefined, t114521, uint32_t(2)); }); double ca_51543 = std::cos(num(a2_51542)); double sa_51544 = std::sin(num(a2_51542)); Value k_51545 = ({ const Value t114522[] = {Value(9.0), Value(12.0)}; call(r_51541, undefined, t114522, uint32_t(2)); }); Value s0_51546 = ({ const Value t114523[] = {s2_51539, Value(7.0)}; call(G.hash_29, undefined, t114523, uint32_t(2)); }); Value s1_51547 = ({ const Value t114524[] = {s2_51539, Value(8.0)}; call(G.hash_29, undefined, t114524, uint32_t(2)); });
return Value(function(w8154, "", 3, {s0_51546, s1_51547, ph_51540, Value(ca_51543), Value(sa_51544), k_51545}, 2));
}
// frac2 47507
Value w8327(const Call& c) { (void)c;     Value x_52533 = c[0]; 
return Value((num(x_52533) - std::floor(num(x_52533))));
}
// constructor 48945
Value w8424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119196 = Value(array()); set(self, NM(167), t119196, SITE(80773)); t119196; });
(void)({ const Value t119197 = null; set(self, NM(190), t119197, SITE(80774)); t119197; });
(void)({ const double t119198 = 0.0; set(self, NM(86), Value(t119198), SITE(80775)); t119198; });
(void)({ const Value t119201 = ({ const Value t119199[] = {Value((({ double t119200 = G.TX_1343; (t119200 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(80776)), t119199, uint32_t(1)); }); set(self, NM(1283), t119201, SITE(80777)); t119201; });
return self;
}
// matAt2 54654
Value w8572(const Call& c) { (void)c;     Value K_54511 = c[0]; Value z_54512 = c[1]; 
const Value t121686 = K_54511; needObject(t121686); Value css11_54513 = get(t121686, NM(188), SITE(82349)); Value mixc12_54514 = get(t121686, NM(189), SITE(82350)); Value L2_54515 = get(t121686, NM(190), SITE(82351)); double dark4_54516 = (0.5 * (1.0 - num(get(L2_54515, NM(223), SITE(82352))))); Value mat5_54517 = Value(function(w8573, "mat5", 1, {css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, Value(dark4_54516)}, 2));
(void)({ const Value t121687 = Value(function(w8574, "", 1, {K_54511, mat5_54517, css11_54513, mixc12_54514, z_54512, L2_54515, Value(dark4_54516)}, 2)); set(mat5_54517, NM(222), t121687, SITE(82353)); t121687; });
return mat5_54517;
}
// runOf 54751
Value w8597(const Call& c) { (void)c;     Value i_54621 = c[0]; 
double d_54622 = (truthy(double(i32(num(get(i_54621, NM(72), SITE(82499)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_54623 = get(i_54621, NM(72), SITE(82500));
return made(SHAPE(1440), {Value(function(w8598, "X", 1, {i_54621, Value(d_54622), sd_54623}, 2)), Value(function(w8599, "w", 1, {sd_54623}, 2))});
}
// function 55092
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54816 = c[0]; Value p_54817 = c[1]; Value T4_54818 = c[2]; 
if (less(({ const Value t122386 = T4_54818; ({ const Value t122387[] = {Value(1.0)}; invoke(t122386, NM(97), SITE(82775), t122387, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t122388[] = {P14_54816, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_54817, NM(155), SITE(82776)))))), Value(double(i32(num(({ Value t122389 = get(p_54817, NM(78), SITE(82777)); add(t122389, get(T4_54818, NM(192), SITE(82778))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t122388, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_54817, NM(78), SITE(82779)))) & i32(1.0)))) {
(void)({ const Value t122390[] = {P14_54816, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_54817, NM(155), SITE(82780)))))), get(p_54817, NM(78), SITE(82781))}; call(G.cypress_1451, undefined, t122390, uint32_t(5)); });
} else {
{
double h4_54819 = (2.2 + (0.8 * num(get(p_54817, NM(155), SITE(82782))))); double w_54820 = (1.5 + (0.5 * num(get(p_54817, NM(155), SITE(82783)))));
(void)({ const Value t122391 = P14_54816; ({ const Value t122392[] = {Value(0.0), Value((-0.1)), Value(h4_54819), TX(77), get(p_54817, NM(78), SITE(82784))}; invoke(t122391, NM(221), SITE(82785), t122392, uint32_t(5)); }); });
bool day17_54821 = (less(get(get(P14_54816, NM(956), SITE(82786)), NM(244), SITE(82787)), Value(0.6), 0) && less(get(get(P14_54816, NM(956), SITE(82788)), NM(300), SITE(82789)), Value(0.3), 0));
if (day17_54821) {
{ double e_54822 = 0.0;
for (; (e_54822 < 11.0); (e_54822 = (e_54822 + 1.0))) {
{
Value u_54823 = ({ const Value t122394[] = {Value(e_54822), get(p_54817, NM(78), SITE(82790)), get(T4_54818, NM(192), SITE(82791))}; call(G.hash_29, undefined, t122394, uint32_t(3)); }); Value v_54824 = ({ const Value t122395[] = {Value(e_54822), get(p_54817, NM(78), SITE(82792)), add(get(T4_54818, NM(192), SITE(82793)), Value(1.0))}; call(G.hash_29, undefined, t122395, uint32_t(3)); }); double t_54825 = (num(u_54823) * G.TAU6_260);
(void)({ const Value t122396 = P14_54816; ({ const Value t122397[] = {Value((((std::cos(t_54825) * w_54820) * 0.55) * std::sqrt(num(v_54824)))), Value(((h4_54819 * 0.56) + (((std::sin(t_54825) * h4_54819) * 0.3) * std::sqrt(num(v_54824))))), Value((0.17 + (0.07 * num(u_54823)))), ({ Value t122398 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t122398, double(i32(num(get(T4_54818, NM(192), SITE(82794)))) & i32(1.0))); }), Value(false)}; invoke(t122396, NM(207), SITE(82795), t122397, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// snowy3 55657
Value w8701(const Call& c) { (void)c;     Value K_55005 = c[0]; 
return Value(less(get(K_55005, NM(300), SITE(83042)), Value(0.4), 1));
}
// tube3 56631
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_55446 = c[0]; Value P14_55447 = c[1]; Value l_55448 = c[2]; Value col_55449 = c[3]; Value t123693 = c[4]; if (t123693.undef()) t123693 = Value(1.3); Value w_55450 = t123693; Value t123694 = c[5]; if (t123694.undef()) t123694 = Value(1.0); Value on13_55451 = t123694; 
double n3_55452 = (num(get(get(K_55446, NM(190), SITE(83613)), NM(179), SITE(83614))) * num(on13_55451)); Value b_55453 = ({ const Value t123695[] = {Value(n3_55452), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123695, uint32_t(3)); });
if ((n3_55452 > 0.02)) {
(void)({ const Value t123696 = P14_55447; ({ const Value t123697[] = {l_55448, ({ const Value t123698 = K_55446; ({ const Value t123699[] = {col_55449, Value((0.26 * n3_55452))}; invoke(t123698, NM(188), SITE(83615), t123699, uint32_t(2)); }); }), Value((num(w_55450) * 3.4))}; invoke(t123696, NM(205), SITE(83616), t123697, uint32_t(3)); }); });
}
(void)({ const Value t123700 = P14_55447; ({ const Value t123701[] = {l_55448, ({ const Value t123702 = K_55446; ({ const Value t123703[] = {({ const Value t123704 = K_55446; ({ const Value t123705[] = {({ const Value t123706 = K_55446; ({ const Value t123707[] = {({ const Value t123708 = get(K_55446, NM(190), SITE(83617)); ({ const Value t123709[] = {col_55449}; invoke(t123708, NM(229), SITE(83618), t123709, uint32_t(1)); }); }), get(get(K_55446, NM(190), SITE(83619)), NM(62), SITE(83620)), Value(0.28)}; invoke(t123706, NM(189), SITE(83621), t123707, uint32_t(3)); }); }), ({ const Value t123710 = K_55446; ({ const Value t123711[] = {col_55449, G.WHITE9_1562, Value(0.35)}; invoke(t123710, NM(189), SITE(83622), t123711, uint32_t(3)); }); }), b_55453}; invoke(t123704, NM(189), SITE(83623), t123705, uint32_t(3)); }); }), Value((1.0 - ((num(b_55453) * 0.65) * (1.0 - n3_55452))))}; invoke(t123702, NM(188), SITE(83624), t123703, uint32_t(2)); }); }), w_55450}; invoke(t123700, NM(205), SITE(83625), t123701, uint32_t(3)); }); });
return undefined;
}
// function 57219
Value w8839(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55616 = c.fn->held_()[0]; const Value i_55617 = c.fn->held_()[1]; const Value r_55619 = c.fn->held_()[2];   
return ({ const Value t124008[] = {K_55616, i_55617, Value((-0.6)), Value((num(get(i_55617, NM(74), SITE(83759))) - 5.0)), Value(Jmod(num(get(i_55617, NM(72), SITE(83760))), 97.0)), made(SHAPE(532), {(less(({ const Value t124009[] = {Value(7.0)}; call(r_55619, undefined, t124009, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))})}; call(G.people2_1602, undefined, t124008, uint32_t(6)); });
}
// set4 58400
Value w8965(const Call& c) { (void)c;     Value n3_56387 = c[0]; Value f3_56388 = c[1]; 
return ({ const Value t126310 = global(NM(126), SITE(85239)); ({ const Value t126311[] = {made(SHAPE(9), {n3_56387}), Value(function(w8966, "", 2, {f3_56388}, 2))}; invoke(t126310, NM(127), SITE(85240), t126311, uint32_t(2)); }); });
}
// crowd 62026
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value K_57946 = c[0]; Value q2_57947 = c[1]; Value T4_57948 = c[2]; 
double n3_57949 = (less(get(get(K_57946, NM(190), SITE(87508)), NM(179), SITE(87509)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_57946, NM(91), SITE(87510)), NM(69), SITE(87511)), Value(0.5), 1)) {
return ({ const Value t130027[] = {K_57946, q2_57947, Value(1.0), Value(6.0)}; call(G.walkers_1757, undefined, t130027, uint32_t(4)); });
}
(void)({ const Value t130028[] = {K_57946, q2_57947, Value(n3_57949), Value(5.0)}; call(G.walkers_1757, undefined, t130028, uint32_t(4)); });
return undefined;
}
// arc2 63216
Value f9402(double u_58700, double W6_58686, double vx_58688, double vy_58689) { Globals& G = *now_; 
return ({ const Value t132120[] = {Value(16.0), Value(function(w9403, "", 1, {Value(W6_58686), Value(u_58700), Value(vx_58688), Value(vy_58689)}, 2))}; call(G.ring_1768, undefined, t132120, uint32_t(2)); });
}
// function 64404
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59198 = c[0]; 
return ({ const Value t132914[] = {add(s2_59198, Value(60.0)), made(SHAPE(1560), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1801, undefined, t132914, uint32_t(2)); });
}
// picnic 65243
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_59767 = c[0]; Value q2_59768 = c[1]; Value T4_59769 = c[2]; 
Value P14_59770 = ({ const Value t134271[] = {K_59767, q2_59768, T4_59769}; call(G.straight2_1836, undefined, t134271, uint32_t(3)); }); Value stone2_59771 = ({ const Value t134272 = T4_59769; ({ const Value t134273[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t134272, NM(134), SITE(89985), t134273, uint32_t(1)); }); });
(void)({ double t134274 = (num(get(q2_59768, NM(81), SITE(89986))) - 1.4); Value t134275 = add(get(q2_59768, NM(74), SITE(89987)), Value(1.0)); Value t134276 = get(q2_59768, NM(78), SITE(89988)); f2458(K_59767, TX(1894), Value(t134274), t134275, Value(4.6), t134276, Value(function(w9630, "", 1, {T4_59769}, 2)), undefined, undefined); });
(void)({ const Value t134277 = P14_59770; ({ const Value t134278[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_59771}; invoke(t134277, NM(204), SITE(89989), t134278, uint32_t(5)); }); });
(void)({ const Value t134279 = P14_59770; ({ const Value t134280[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_59771}; invoke(t134279, NM(204), SITE(89990), t134280, uint32_t(5)); }); });
for (Walk t134281(listed({Value((-1.5)), Value(1.1)})); t134281.next();) { Value a2_59773 = t134281.now();
(void)({ const Value t134282 = P14_59770; ({ const Value t134283[] = {a2_59773, Value(0.0), Value(0.5), Value(0.42), stone2_59771}; invoke(t134282, NM(204), SITE(89991), t134283, uint32_t(5)); }); });
}
if (less(({ const Value t134284 = T4_59769; ({ const Value t134285[] = {Value(2.0)}; invoke(t134284, NM(97), SITE(89992), t134285, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t134286[] = {K_59767, ({ const Value t134287[] = {K_59767, get(q2_59768, NM(78), SITE(89993)), Value((-0.6))}; call(G.day10_1819, undefined, t134287, uint32_t(3)); }), Value(function(w9631, "", 0, {K_59767, q2_59768, T4_59769}, 2))}; call(G.show_1821, undefined, t134286, uint32_t(3)); });
}
(void)({ const Value t134288 = P14_59770; ({ const Value t134289[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t134290 = T4_59769; ({ const Value t134291[] = {listed({Value(84.0), Value(120.0), Value(88.0)})}; invoke(t134290, NM(134), SITE(89994), t134291, uint32_t(1)); }); })}; invoke(t134288, NM(204), SITE(89995), t134289, uint32_t(5)); }); });
return undefined;
}
// wheel3 65322
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_59787 = c[0]; Value P14_59788 = c[1]; Value x_59789 = c[2]; Value y_59790 = c[3]; Value r_59791 = c[4]; Value n3_59792 = c[5]; Value col_59793 = c[6]; 
Value t_59794 = ({ const Value t134323 = K_59787; ({ const Value t134324[] = {TX(7212), Value((num(({ const Value t134325[] = {get(get(K_59787, NM(91), SITE(90024)), NM(285), SITE(90025)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t134325, uint32_t(3)); })) * 0.32))}; invoke(t134323, NM(335), SITE(90026), t134324, uint32_t(2)); }); }); Value l_59795 = Value(array());
{ double j_59796 = 0.0;
for (; less(Value(j_59796), n3_59792, 0); (j_59796 = (j_59796 + 1.0))) {
{
Value a2_59797 = add(t_59794, Value((({ double t134327 = j_59796; (t134327 * G.TAU34_1823); }) / num(n3_59792))));
(void)({ const Value t134328 = l_59795; ({ const Value t134329[] = {listed({listed({add(x_59789, Value(((std::cos(num(a2_59797)) * num(r_59791)) * 0.22))), add(y_59790, Value(((std::sin(num(a2_59797)) * num(r_59791)) * 0.24)))}), listed({add(x_59789, Value((std::cos(num(a2_59797)) * num(r_59791)))), add(y_59790, Value(((std::sin(num(a2_59797)) * num(r_59791)) * 1.06)))})})}; invoke(t134328, NM(5), SITE(90027), t134329, uint32_t(1)); }); });
}
} }
(void)({ const Value t134330 = P14_59788; ({ const Value t134331[] = {l_59795, col_59793, Value(Jmax(1.1, (((0.3 * num(get(P14_59788, NM(191), SITE(90028)))) * num(r_59791)) / 1.6)))}; invoke(t134330, NM(205), SITE(90029), t134331, uint32_t(3)); }); });
(void)({ const Value t134332 = get(K_59787, NM(99), SITE(90030)); invoke(t134332, NM(132), SITE(90031), nullptr, uint32_t(0)); });
(void)({ const Value t134333 = get(K_59787, NM(99), SITE(90032)); ({ const Value t134334[] = {({ const Value t134335 = P14_59788; ({ const Value t134336[] = {x_59789}; invoke(t134335, NM(76), SITE(90033), t134336, uint32_t(1)); }); }), ({ const Value t134337 = P14_59788; ({ const Value t134338[] = {y_59790}; invoke(t134337, NM(198), SITE(90034), t134338, uint32_t(1)); }); }), Value(({ double t134339 = (num(r_59791) * 0.72); (t134339 * num(get(P14_59788, NM(191), SITE(90035)))); })), Value(({ double t134340 = (num(r_59791) * 0.76); (t134340 * num(get(P14_59788, NM(191), SITE(90036)))); })), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134333, NM(133), SITE(90037), t134334, uint32_t(7)); }); });
(void)({ const Value t134341 = get(K_59787, NM(99), SITE(90038)); invoke(t134341, NM(136), SITE(90039), nullptr, uint32_t(0)); });
return undefined;
}
// pumpWheel 65333
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_59798 = c[0]; Value P14_59799 = c[1]; Value mat5_59800 = c[2]; Value x_59801 = c[3]; Value t134342 = c[4]; if (t134342.undef()) t134342 = Value(8.4); Value h4_59802 = t134342; 
Value steel_59803 = ({ const Value t134343[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_59800, undefined, t134343, uint32_t(1)); });
(void)({ const Value t134344 = P14_59799; ({ const Value t134345[] = {listed({listed({listed({Value((num(x_59801) - 1.2)), Value(0.0)}), listed({x_59801, h4_59802})}), listed({listed({add(x_59801, Value(1.2)), Value(0.0)}), listed({x_59801, h4_59802})}), listed({listed({Value((num(x_59801) - 0.85)), Value((num(h4_59802) * 0.3))}), listed({add(x_59801, Value(0.85)), Value((num(h4_59802) * 0.3))})}), listed({listed({Value((num(x_59801) - 0.55)), Value((num(h4_59802) * 0.56))}), listed({add(x_59801, Value(0.55)), Value((num(h4_59802) * 0.56))})}), listed({listed({Value((num(x_59801) - 1.15)), Value(0.1)}), listed({add(x_59801, Value(0.8)), Value((num(h4_59802) * 0.3))})}), listed({listed({add(x_59801, Value(0.85)), Value((num(h4_59802) * 0.3))}), listed({Value((num(x_59801) - 0.55)), Value((num(h4_59802) * 0.56))})})}), steel_59803, Value(Jmax(1.0, (0.11 * num(get(P14_59799, NM(191), SITE(90040))))))}; invoke(t134344, NM(205), SITE(90041), t134345, uint32_t(3)); }); });
(void)({ const Value t134346 = P14_59799; ({ const Value t134347[] = {listed({listed({Value((num(x_59801) - 1.2)), add(h4_59802, Value(0.1))}), listed({Value((num(x_59801) - 3.1)), add(h4_59802, Value(0.8))}), listed({Value((num(x_59801) - 3.1)), Value((num(h4_59802) - 0.5))})}), steel_59803}; invoke(t134346, NM(203), SITE(90042), t134347, uint32_t(2)); }); });
(void)({ const Value t134348[] = {K_59798, P14_59799, x_59801, add(h4_59802, Value(0.1)), Value(1.7), Value(14.0), steel_59803}; call(G.wheel3_1858, undefined, t134348, uint32_t(7)); });
return undefined;
}
// function 65626
Value w9676(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_59998 = c.fn->held_()[0]; const double x_60002 = num(c.fn->held_()[1]); const double R3_60003 = num(c.fn->held_()[2]); const Value K_59995 = c.fn->held_()[3];   
return ({ const Value t134997 = P14_59998; ({ const Value t134998[] = {listed({listed({Value((x_60002 - (R3_60003 * 0.1))), Value((R3_60003 * 0.8))}), listed({Value((x_60002 - (R3_60003 * 0.05))), Value((R3_60003 * 1.69))}), listed({Value((x_60002 + (R3_60003 * 0.15))), Value((R3_60003 * 1.68))}), listed({Value((x_60002 + (R3_60003 * 0.1))), Value((R3_60003 * 0.8))})}), ({ const Value t134999 = K_59995; ({ const Value t135000[] = {G.BLACK8_1826, Value(0.9)}; invoke(t134999, NM(188), SITE(90483), t135000, uint32_t(2)); }); }), Value(false)}; invoke(t134997, NM(203), SITE(90484), t134998, uint32_t(3)); }); });
}
// roof 66487
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K_60329 = c[0]; Value i_60330 = c[1]; Value B8_60331 = c[2]; Value T4_60332 = c[3]; Value box10_60333 = c[4]; 
Value k_60334 = ({ const Value t136072[] = {i_60330}; call(G.look2_1871, undefined, t136072, uint32_t(1)); }); Value P14_60335 = ({ const Value t136073[] = {K_60329, ({ const Value t136074 = B8_60331; ({ const Value t136075[] = {Value(0.0)}; invoke(t136074, NM(76), SITE(91226), t136075, uint32_t(1)); }); }), ({ const Value t136076 = B8_60331; ({ const Value t136077[] = {Value(0.0)}; invoke(t136076, NM(198), SITE(91227), t136077, uint32_t(1)); }); }), get(B8_60331, NM(191), SITE(91228)), get(T4_60332, NM(196), SITE(91229))}; call(G.pen3_1569, undefined, t136073, uint32_t(5)); }); Value F6_60336 = ({ const Value t136078[] = {Value(22.0)}; call(box10_60333, undefined, t136078, uint32_t(1)); }); double y_60337 = 4.5; const Value t136079 = K_60329; needObject(t136079); Value c2_60339 = get(t136079, NM(99), SITE(91230)); Value L2_60340 = get(t136079, NM(190), SITE(91231));
if (equal(k_60334, TX(7248))) {
{
Value wood4_60347 = f9728(listed({Value(116.0), Value(86.0), Value(64.0)}), K_60329, T4_60332);
(void)f9730(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
for (Walk t136080(listed({Value((-11.5)), Value(11.5)})); t136080.next();) { Value a2_60349 = t136080.now();
(void)({ const Value t136081 = P14_60335; ({ const Value t136082[] = {Value((num(a2_60349) - 0.2)), Value(0.0), Value(0.4), Value(y_60337), wood4_60347}; invoke(t136081, NM(204), SITE(91232), t136082, uint32_t(5)); }); });
}
Value l_60348 = listed({listed({Value((-13.6)), Value((y_60337 - 0.35))}), listed({Value((-8.6)), Value((y_60337 + 2.6))}), listed({Value(0.0), Value((y_60337 + 3.5))}), listed({Value(8.6), Value((y_60337 + 2.6))}), listed({Value(13.6), Value((y_60337 - 0.35))})});
{ double e_60350 = 0.0;
for (; (e_60350 <= 26.0); (e_60350 = (e_60350 + 1.0))) {
(void)({ const Value t136084 = l_60348; ({ const Value t136085[] = {listed({Value((13.2 - (e_60350 * 1.02))), Value(((y_60337 - 0.1) - (truthy(double(i32(e_60350) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t136084, NM(5), SITE(91233), t136085, uint32_t(1)); }); });
} }
(void)({ const Value t136086 = P14_60335; ({ const Value t136087[] = {l_60348, f9728(listed({Value(176.0), Value(146.0), Value(96.0)}), K_60329, T4_60332)}; invoke(t136086, NM(203), SITE(91234), t136087, uint32_t(2)); }); });
(void)({ const Value t136088 = P14_60335; ({ const Value t136089[] = {({ const Value t136090 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t136091[] = {Value(function(w9731, "", 1, {Value(y_60337)}, 2))}; invoke(t136090, NM(41), SITE(91235), t136091, uint32_t(1)); }); }), ({ const Value t136092 = K_60329; ({ const Value t136093[] = {G.BLACK8_1826, Value(0.15)}; invoke(t136092, NM(188), SITE(91236), t136093, uint32_t(2)); }); }), Value(0.8)}; invoke(t136088, NM(205), SITE(91237), t136089, uint32_t(3)); }); });
(void)({ const Value t136094 = P14_60335; ({ const Value t136095[] = {listed({listed({Value((-3.0)), Value((y_60337 + 3.1))}), listed({Value((-2.6)), Value((y_60337 + 3.7))}), listed({Value(2.6), Value((y_60337 + 3.7))}), listed({Value(3.0), Value((y_60337 + 3.1))})}), f9728(listed({Value(134.0), Value(104.0), Value(70.0)}), K_60329, T4_60332)}; invoke(t136094, NM(203), SITE(91238), t136095, uint32_t(2)); }); });
}
} else {
if (equal(k_60334, TX(1654))) {
{
(void)f9730(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
for (Walk t136096(listed({Value((-11.5)), Value(11.5)})); t136096.next();) { Value a2_60353 = t136096.now();
(void)({ const Value t136097 = P14_60335; ({ const Value t136098[] = {Value((num(a2_60353) - 0.16)), Value(0.0), Value(0.32), Value(y_60337), f9728(listed({Value(214.0), Value(206.0), Value(186.0)}), K_60329, T4_60332)}; invoke(t136097, NM(204), SITE(91239), t136098, uint32_t(5)); }); });
}
(void)({ const Value t136099 = P14_60335; ({ const Value t136100[] = {listed({listed({Value((-13.4)), Value((y_60337 - 0.1))}), listed({Value((-12.2)), Value((y_60337 + 1.5))}), listed({Value(12.2), Value((y_60337 + 1.5))}), listed({Value(13.4), Value((y_60337 - 0.1))})}), f9728(listed({Value(150.0), Value(82.0), Value(62.0)}), K_60329, T4_60332)}; invoke(t136099, NM(203), SITE(91240), t136100, uint32_t(2)); }); });
Value l_60352 = Value(array());
{ double a2_60354 = (-12.6);
for (; (a2_60354 < 12.8); (void)(a2_60354 = (a2_60354 + 0.9))) {
(void)({ const Value t136102 = l_60352; ({ const Value t136103[] = {listed({listed({Value((a2_60354 * 1.03)), Value(y_60337)}), listed({Value((a2_60354 * 0.95)), Value((y_60337 + 1.45))})})}; invoke(t136102, NM(5), SITE(91241), t136103, uint32_t(1)); }); });
} }
(void)({ const Value t136104 = P14_60335; ({ const Value t136105[] = {l_60352, ({ const Value t136106 = K_60329; ({ const Value t136107[] = {G.BLACK8_1826, Value(0.16)}; invoke(t136106, NM(188), SITE(91242), t136107, uint32_t(2)); }); }), Value(0.7)}; invoke(t136104, NM(205), SITE(91243), t136105, uint32_t(3)); }); });
}
} else {
{
Value w_60355 = f9728(listed({Value(232.0), Value(224.0), Value(202.0)}), K_60329, T4_60332);
for (Walk t136108(listed({Value((-11.5)), Value(11.5)})); t136108.next();) { Value a2_60357 = t136108.now();
{
(void)({ const Value t136109 = P14_60335; ({ const Value t136110[] = {Value((num(a2_60357) - 0.3)), Value(0.0), Value(0.6), Value(y_60337), w_60355}; invoke(t136109, NM(204), SITE(91244), t136110, uint32_t(5)); }); });
(void)({ const Value t136111 = P14_60335; ({ const Value t136112[] = {Value((num(a2_60357) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f9728(get(T4_60332, NM(833), SITE(91245)), K_60329, T4_60332), Value(false)}; invoke(t136111, NM(204), SITE(91246), t136112, uint32_t(6)); }); });
}
}
(void)f9730(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_60339, B8_60331, y_60337, F6_60336, K_60329, T4_60332, L2_60340);
(void)({ const Value t136113 = P14_60335; ({ const Value t136114[] = {Value((-13.5)), Value((y_60337 - 0.1)), Value(27.0), Value(1.35), w_60355}; invoke(t136113, NM(204), SITE(91247), t136114, uint32_t(5)); }); });
(void)({ const Value t136115 = P14_60335; ({ const Value t136116[] = {Value((-13.5)), Value((y_60337 - 0.1)), Value(27.0), Value(0.34), f9728(get(T4_60332, NM(833), SITE(91248)), K_60329, T4_60332), Value(false)}; invoke(t136115, NM(204), SITE(91249), t136116, uint32_t(6)); }); });
double n3_60356 = 18.0;
{ double e_60358 = 0.0;
for (; (e_60358 < n3_60356); (e_60358 = (e_60358 + 1.0))) {
{
double a2_60359 = ((-13.5) + ((27.0 * e_60358) / n3_60356));
(void)({ const Value t136118 = P14_60335; ({ const Value t136119[] = {listed({listed({Value(a2_60359), Value((y_60337 + 0.34))}), listed({Value((a2_60359 + 0.75)), Value((y_60337 + 1.02))}), listed({Value((a2_60359 + 1.5)), Value((y_60337 + 0.34))})}), f9728(((Jmod(e_60358, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_60358, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_60329, T4_60332), Value(false)}; invoke(t136118, NM(203), SITE(91250), t136119, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L2_60340, NM(179), SITE(91251)), Value(0.01), 1)) {
for (Walk t136120(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t136120.next();) { Value a2_60360 = t136120.now();
(void)({ const Value t136121[] = {K_60329, ({ const Value t136122 = P14_60335; ({ const Value t136123[] = {a2_60360}; invoke(t136122, NM(76), SITE(91252), t136123, uint32_t(1)); }); }), ({ const Value t136124 = P14_60335; ({ const Value t136125[] = {Value((y_60337 - 0.3))}; invoke(t136124, NM(198), SITE(91253), t136125, uint32_t(1)); }); }), Value((5.0 * num(get(B8_60331, NM(191), SITE(91254))))), G.WARM9_1825, Value((0.34 * num(get(L2_60340, NM(179), SITE(91255)))))}; call(G.glow_1570, undefined, t136121, uint32_t(6)); });
}
}
return undefined;
}
// function 66778
Value w9775(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60485 = c.fn->held_()[0]; const Value P14_60486 = c.fn->held_()[1]; const Value mat5_60487 = c.fn->held_()[2];   
{ double e_60488 = 0.0;
for (; (e_60488 < 6.0); (e_60488 = (e_60488 + 1.0))) {
(void)({ double t136465 = ((-1.7) + (e_60488 * 0.68)); Value t136466 = ({ Value t136464 = G.GRAIN2_1890; element(t136464, Jmod(double(i32(num(({ double t136463 = e_60488; add(Value(t136463), get(S37_60485, NM(78), SITE(91465))); }))) & i32(7.0)), 5.0)); }); f2524(S37_60485, t136465, t136466, 0.62, (0.5 + (0.14 * double(i32(e_60488) & i32(1.0))))); });
} }
(void)({ const Value t136467 = P14_60486; ({ const Value t136468[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t136469[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_60487, undefined, t136469, uint32_t(1)); })}; invoke(t136467, NM(204), SITE(91466), t136468, uint32_t(5)); }); });
return undefined;
}
// function 67003
Value w9808(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60591 = c.fn->held_()[0]; const Value P14_60592 = c.fn->held_()[1]; const Value mat5_60593 = c.fn->held_()[2];   
{ double e_60594 = 0.0;
for (; (e_60594 < 7.0); (e_60594 = (e_60594 + 1.0))) {
{
double x_60595 = ((-1.5) + (e_60594 * 0.5)); Value q2_60596 = ({ Value t136819 = G.SPICE_1891; element(t136819, Jmod(double(i32(num(({ double t136818 = e_60594; add(Value(t136818), get(S37_60591, NM(78), SITE(91678))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t136820 = P14_60592; ({ const Value t136821[] = {listed({listed({Value((x_60595 - 0.22)), Value(0.62)}), listed({Value(x_60595), Value(1.12)}), listed({Value((x_60595 + 0.22)), Value(0.62)})}), ({ const Value t136822[] = {q2_60596}; call(mat5_60593, undefined, t136822, uint32_t(1)); })}; invoke(t136820, NM(203), SITE(91679), t136821, uint32_t(2)); }); });
(void)({ const Value t136823 = P14_60592; ({ const Value t136824[] = {listed({listed({Value((x_60595 - 0.24)), Value(0.6)}), listed({Value((x_60595 - 0.24)), Value(0.72)}), listed({Value((x_60595 + 0.24)), Value(0.72)}), listed({Value((x_60595 + 0.24)), Value(0.6)})}), ({ const Value t136825[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_60593, undefined, t136825, uint32_t(1)); }), Value(false)}; invoke(t136823, NM(203), SITE(91680), t136824, uint32_t(3)); }); });
}
} }
{ double e_60597 = 0.0;
for (; (e_60597 < 4.0); (e_60597 = (e_60597 + 1.0))) {
(void)({ double t136829 = ((-1.4) + (e_60597 * 0.9)); f2524(S37_60591, t136829, ({ Value t136828 = G.SPICE_1891; element(t136828, Jmod(double(i32(num(({ double t136827 = (e_60597 * 2.0); add(Value(t136827), get(S37_60591, NM(78), SITE(91681))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// express 68609
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K_61247 = c[0]; Value i_61248 = c[1]; Value T4_61249 = c[2]; 
const Value t138518 = T4_61249; needObject(t138518); Value r_61250 = get(t138518, NM(97), SITE(92699)); const Value t138519 = f50(i_61248, get(K_61247, NM(94), SITE(92700))); needObject(t138519); Value X02_61251 = get(t138519, NM(0), SITE(92701)); Value dir_61252 = get(t138519, NM(85), SITE(92702)); Value n3_61253 = get(t138519, NM(86), SITE(92703)); Value span6_61254 = get(t138519, NM(142), SITE(92704)); Value z_61255 = get(i_61248, NM(74), SITE(92705)); double m3_61256 = ({ Value t138520 = get(K_61247, NM(154), SITE(92706)); (num(t138520) / num(add(z_61255, get(K_61247, NM(249), SITE(92707))))); }); double L1_61257 = 20.0; const Value t138521 = K_61247; needObject(t138521); Value c2_61258 = get(t138521, NM(99), SITE(92708)); Value css11_61259 = get(t138521, NM(188), SITE(92709)); Value L2_61260 = get(t138521, NM(190), SITE(92710)); Value blue2_61261 = ({ const Value t138522 = T4_61249; ({ const Value t138523[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t138522, NM(197), SITE(92711), t138523, uint32_t(1)); }); }); Value red_61262 = ({ const Value t138524 = T4_61249; ({ const Value t138525[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t138524, NM(197), SITE(92712), t138525, uint32_t(1)); }); }); Value pale2_61263 = ({ const Value t138526 = T4_61249; ({ const Value t138527[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t138526, NM(197), SITE(92713), t138527, uint32_t(1)); }); }); Value dark4_61264 = ({ const Value t138528 = T4_61249; ({ const Value t138529[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t138528, NM(197), SITE(92714), t138529, uint32_t(1)); }); });
(void)({ const double t138530 = 0.8; set(c2_61258, NM(135), Value(t138530), SITE(92715)); t138530; });
{ double j_61265 = 0.0;
for (; less(Value(j_61265), n3_61253, 0); (j_61265 = (j_61265 + 1.0))) {
{
double wx_61266 = (num(X02_61251) - ((num(dir_61252) * j_61265) * (L1_61257 + 0.8))); Value x_61267 = ({ const Value t138532 = K_61247; ({ const Value t138533[] = {Value(wx_61266), z_61255}; invoke(t138532, NM(260), SITE(92716), t138533, uint32_t(2)); }); }); double W6_61268 = (L1_61257 * m3_61256);
if (((less(x_61267, Value((num(get(get(K_61247, NM(204), SITE(92717)), NM(0), SITE(92718))) - W6_61268)), 0) || less(x_61267, add(get(K_61247, NM(264), SITE(92719)), Value(W6_61268)), 1)) || ({ double t138534 = std::fabs((wx_61266 - num(get(i_61248, NM(81), SITE(92720))))); (t138534 > ((num(span6_61254) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t138535 = get(K_61247, NM(90), SITE(92721)); ({ const Value t138536[] = {Value(wx_61266), Value(function(w9919, "", 1, {}, 2))}; invoke(t138535, NM(266), SITE(92722), t138536, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t138538 = (1.0 - num(({ const Value t138537[] = {Value(std::fabs((wx_61266 - num(get(i_61248, NM(81), SITE(92723)))))), Value(((num(span6_61254) / 2.0) - 440.0)), Value(((num(span6_61254) / 2.0) - 40.0))}; call(G.ease_28, undefined, t138537, uint32_t(3)); }))); set(c2_61258, NM(151), Value(t138538), SITE(92724)); t138538; });
Value P14_61269 = ({ const Value t138539[] = {K_61247, x_61267, Value((num(({ const Value t138540 = K_61247; ({ const Value t138541[] = {({ const Value t138542 = get(K_61247, NM(62), SITE(92725)); ({ const Value t138543[] = {Value(wx_61266), z_61255}; invoke(t138542, NM(6), SITE(92726), t138543, uint32_t(2)); }); }), z_61255}; invoke(t138540, NM(261), SITE(92727), t138541, uint32_t(2)); }); })) - (0.8 * m3_61256))), Value(m3_61256), get(T4_61249, NM(195), SITE(92728)), dir_61252}; call(G.pen4_1916, undefined, t138539, uint32_t(6)); }); double h4_61270 = (L1_61257 / 2.0);
(void)({ const Value t138544 = P14_61269; ({ const Value t138545[] = {Value(((-h4_61270) + 0.4)), Value(0.3), Value((L1_61257 - 0.8)), Value(0.7), dark4_61264, Value(false)}; invoke(t138544, NM(204), SITE(92729), t138545, uint32_t(6)); }); });
if (!truthy(j_61265)) {
{
(void)({ const Value t138546 = P14_61269; ({ const Value t138547[] = {listed({listed({Value((-h4_61270)), Value(1.0)}), listed({Value((-h4_61270)), Value(3.9)}), listed({Value((h4_61270 - 2.6)), Value(3.9)}), listed({Value((h4_61270 - 0.9)), Value(3.0)}), listed({Value(h4_61270), Value(2.4)}), listed({Value(h4_61270), Value(1.0)})}), red_61262}; invoke(t138546, NM(203), SITE(92730), t138547, uint32_t(2)); }); });
(void)({ const Value t138548 = P14_61269; ({ const Value t138549[] = {Value((-h4_61270)), Value(1.5), Value(L1_61257), Value(0.5), ({ const Value t138550 = T4_61249; ({ const Value t138551[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t138550, NM(197), SITE(92731), t138551, uint32_t(1)); }); }), Value(false)}; invoke(t138548, NM(204), SITE(92732), t138549, uint32_t(6)); }); });
(void)({ const Value t138552 = P14_61269; ({ const Value t138553[] = {Value((h4_61270 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t138554[] = {G.BLACK10_1908, Value(0.7)}; call(css11_61259, undefined, t138554, uint32_t(2)); }), Value(false)}; invoke(t138552, NM(204), SITE(92733), t138553, uint32_t(6)); }); });
(void)({ const Value t138556 = ({ const Value t138555[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_61260, NM(179), SITE(92734))))))}; call(css11_61259, undefined, t138555, uint32_t(2)); }); set(c2_61258, NM(49), t138556, SITE(92735)); t138556; });
(void)({ const Value t138557 = c2_61258; ({ const Value t138558[] = {Value((num(({ const Value t138559 = P14_61269; ({ const Value t138560[] = {Value((h4_61270 - 0.2))}; invoke(t138559, NM(76), SITE(92736), t138560, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138561 = P14_61269; ({ const Value t138562[] = {Value(2.0)}; invoke(t138561, NM(198), SITE(92737), t138562, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138557, NM(235), SITE(92738), t138558, uint32_t(4)); }); });
if (less(get(L2_61260, NM(179), SITE(92739)), Value(0.01), 1)) {
(void)({ const Value t138563[] = {K_61247, ({ const Value t138564 = P14_61269; ({ const Value t138565[] = {Value(h4_61270)}; invoke(t138564, NM(76), SITE(92740), t138565, uint32_t(1)); }); }), ({ const Value t138566 = P14_61269; ({ const Value t138567[] = {Value(2.0)}; invoke(t138566, NM(198), SITE(92741), t138567, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_61260, NM(179), SITE(92742)))))}; call(G.glow2_1917, undefined, t138563, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t138568 = P14_61269; ({ const Value t138569[] = {Value((-h4_61270)), Value(1.0), Value(L1_61257), Value(2.7), blue2_61261}; invoke(t138568, NM(204), SITE(92743), t138569, uint32_t(5)); }); });
(void)({ const Value t138570 = P14_61269; ({ const Value t138571[] = {Value((-h4_61270)), Value(2.05), Value(L1_61257), Value(1.0), pale2_61263, Value(false)}; invoke(t138570, NM(204), SITE(92744), t138571, uint32_t(6)); }); });
(void)({ const Value t138572 = P14_61269; ({ const Value t138573[] = {Value((-h4_61270)), Value(1.2), Value(L1_61257), Value(0.22), red_61262, Value(false)}; invoke(t138572, NM(204), SITE(92745), t138573, uint32_t(6)); }); });
(void)({ const Value t138574 = P14_61269; ({ const Value t138575[] = {listed({listed({Value((-h4_61270)), Value(3.7)}), listed({Value(((-h4_61270) + 0.6)), Value(4.1)}), listed({Value((h4_61270 - 0.6)), Value(4.1)}), listed({Value(h4_61270), Value(3.7)})}), dark4_61264}; invoke(t138574, NM(203), SITE(92746), t138575, uint32_t(2)); }); });
Value win3_61271 = ({ const Value t138576[] = {({ const Value t138577 = K_61247; ({ const Value t138578[] = {({ const Value t138579 = K_61247; ({ const Value t138580[] = {({ const Value t138581 = L2_61260; ({ const Value t138582[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t138581, NM(229), SITE(92747), t138582, uint32_t(1)); }); }), get(L2_61260, NM(62), SITE(92748)), Value(0.3)}; invoke(t138579, NM(189), SITE(92749), t138580, uint32_t(3)); }); }), G.WARM11_1907, Value((0.9 * num(get(L2_61260, NM(179), SITE(92750)))))}; invoke(t138577, NM(189), SITE(92751), t138578, uint32_t(3)); }); })}; call(css11_61259, undefined, t138576, uint32_t(1)); });
{ double e_61273 = 0.0;
for (; (e_61273 < 8.0); (e_61273 = (e_61273 + 1.0))) {
(void)({ const Value t138584 = P14_61269; ({ const Value t138585[] = {Value((((-h4_61270) + 1.4) + (e_61273 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_61271, Value(false)}; invoke(t138584, NM(204), SITE(92752), t138585, uint32_t(6)); }); });
} }
if ((m3_61256 > 2.6)) {
{
{ double e_61274 = 0.0;
for (; (e_61274 < 8.0); (e_61274 = (e_61274 + 1.0))) {
if (less(({ const Value t138587[] = {Value(({ double t138588 = (40.0 + e_61274); (t138588 + (j_61265 * 8.0)); }))}; call(r_61250, undefined, t138587, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t138589 = P14_61269; ({ const Value t138590[] = {Value((((-h4_61270) + 2.1) + (e_61274 * 2.24))), Value(2.4), Value(0.2), ({ const Value t138591 = T4_61249; ({ const Value t138592[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t138591, NM(197), SITE(92753), t138592, uint32_t(1)); }); }), Value(false)}; invoke(t138589, NM(207), SITE(92754), t138590, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t138593 = 1.0; set(c2_61258, NM(151), Value(t138593), SITE(92755)); t138593; });
return undefined;
}
// bay 68641
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_61275 = c[0]; Value i_61276 = c[1]; Value T4_61277 = c[2]; 
const Value t138595 = K_61275; needObject(t138595); Value c2_61278 = get(t138595, NM(99), SITE(92758)); Value css11_61279 = get(t138595, NM(188), SITE(92759)); Value mixc12_61280 = get(t138595, NM(189), SITE(92760)); Value L2_61281 = get(t138595, NM(190), SITE(92761)); const Value t138596 = T4_61277; needObject(t138596); Value r_61282 = get(t138596, NM(97), SITE(92762)); double m3_61283 = Jmax(num(get(T4_61277, NM(191), SITE(92763))), 0.1); double y_61284 = ({ Value t138599 = add(get(K_61275, NM(574), SITE(92764)), Value(1.2)); Jmax(num(t138599), num(({ const Value t138597 = K_61275; ({ const Value t138598[] = {Value(4.0), get(i_61276, NM(74), SITE(92765))}; invoke(t138597, NM(261), SITE(92766), t138598, uint32_t(2)); }); }))); }); Value P14_61285 = ({ const Value t138600[] = {K_61275, get(T4_61277, NM(76), SITE(92767)), Value(y_61284), Value(m3_61283), get(T4_61277, NM(195), SITE(92768))}; call(G.pen4_1916, undefined, t138600, uint32_t(5)); }); Value n3_61286 = get(L2_61281, NM(179), SITE(92769)); Value body3_61287 = ({ const Value t138601[] = {({ const Value t138602[] = {({ const Value t138603[] = {({ const Value t138604 = K_61275; ({ const Value t138605[] = {get(i_61276, NM(74), SITE(92770))}; invoke(t138604, NM(248), SITE(92771), t138605, uint32_t(1)); }); }), get(L2_61281, NM(238), SITE(92772)), Value(0.35)}; call(mixc12_61280, undefined, t138603, uint32_t(3)); }), (less(get(L2_61281, NM(223), SITE(92774)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L2_61281, NM(62), SITE(92773))), Value(0.4)}; call(mixc12_61280, undefined, t138602, uint32_t(3)); })}; call(css11_61279, undefined, t138601, uint32_t(1)); });
(void)({ const double t138606 = 0.7; set(c2_61278, NM(135), Value(t138606), SITE(92775)); t138606; });
if (less(n3_61286, Value(0.05), 1)) {
{
(void)({ const Value t138607 = c2_61278; invoke(t138607, NM(54), SITE(92776), nullptr, uint32_t(0)); });
(void)({ const Value t138608 = c2_61278; ({ const Value t138609[] = {get(T4_61277, NM(76), SITE(92777)), Value(y_61284)}; invoke(t138608, NM(153), SITE(92778), t138609, uint32_t(2)); }); });
(void)({ const Value t138610 = c2_61278; ({ const Value t138611[] = {Value(1.0), Value(0.25)}; invoke(t138610, NM(128), SITE(92779), t138611, uint32_t(2)); }); });
(void)({ const Value t138612[] = {K_61275, Value(0.0), Value(0.0), Value((1500.0 * m3_61283)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_61286)))}; call(G.glow2_1917, undefined, t138612, uint32_t(6)); });
(void)({ const Value t138613 = c2_61278; invoke(t138613, NM(61), SITE(92780), nullptr, uint32_t(0)); });
}
}
Value win3_61288 = Value(array());
{ double j_61289 = 0.0;
for (; (j_61289 < 34.0); (j_61289 = (j_61289 + 1.0))) {
{
double a2_61290 = ({ double t138616 = ((j_61289 - 17.0) * 42.0); (t138616 + (24.0 * num(({ const Value t138615[] = {Value(1.0), Value(j_61289)}; call(r_61282, undefined, t138615, uint32_t(2)); })))); }); double mid6_61291 = Jmax(0.0, (1.0 - (std::fabs((j_61289 - 20.0)) / 12.0))); double h4_61292 = ({ double t138619 = (14.0 + (24.0 * num(({ const Value t138617[] = {Value(2.0), Value(j_61289)}; call(r_61282, undefined, t138617, uint32_t(2)); })))); (t138619 + ((90.0 * mid6_61291) * Jpow(num(({ const Value t138618[] = {Value(3.0), Value(j_61289)}; call(r_61282, undefined, t138618, uint32_t(2)); })), 2.0))); }); double w_61293 = (20.0 + (22.0 * num(({ const Value t138620[] = {Value(4.0), Value(j_61289)}; call(r_61282, undefined, t138620, uint32_t(2)); }))));
(void)({ const Value t138621 = P14_61285; ({ const Value t138622[] = {Value(a2_61290), Value((-8.0)), Value(w_61293), Value((h4_61292 + 8.0)), body3_61287, Value((m3_61283 > 0.14))}; invoke(t138621, NM(204), SITE(92781), t138622, uint32_t(6)); }); });
{ double e_61294 = 0.0;
for (; (e_61294 < 3.0); (e_61294 = (e_61294 + 1.0))) {
(void)({ const Value t138624 = win3_61288; ({ const Value t138625[] = {listed({Value((a2_61290 + (w_61293 * num(({ const Value t138626[] = {Value((20.0 + e_61294)), Value(j_61289)}; call(r_61282, undefined, t138626, uint32_t(2)); }))))), Value((h4_61292 * num(({ const Value t138627[] = {Value((30.0 + e_61294)), Value(j_61289)}; call(r_61282, undefined, t138627, uint32_t(2)); })))), ({ const Value t138628[] = {Value((40.0 + e_61294)), Value(j_61289)}; call(r_61282, undefined, t138628, uint32_t(2)); })})}; invoke(t138624, NM(5), SITE(92782), t138625, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t138629 = c2_61278; invoke(t138629, NM(132), SITE(92783), nullptr, uint32_t(0)); });
(void)({ const Value t138630 = c2_61278; ({ const Value t138631[] = {({ const Value t138632 = P14_61285; ({ const Value t138633[] = {Value((-560.0))}; invoke(t138632, NM(76), SITE(92784), t138633, uint32_t(1)); }); }), ({ const Value t138634 = P14_61285; ({ const Value t138635[] = {Value(58.0)}; invoke(t138634, NM(198), SITE(92785), t138635, uint32_t(1)); }); }), Value((56.0 * m3_61283)), Value(0.0), Value(G.TAU36_1905)}; invoke(t138630, NM(146), SITE(92786), t138631, uint32_t(5)); }); });
(void)({ const Value t138639 = (less(n3_61286, Value(0.2), 1) ? ({ const Value t138636[] = {({ Value t138638 = G.NEON3_1911; element(t138638, ({ Value t138637 = G.COLS3_1912; element(t138637, Jmod(std::floor((num(get(K_61275, NM(94), SITE(92787))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_61286)))}; call(css11_61279, undefined, t138636, uint32_t(2)); }) : get(T4_61277, NM(195), SITE(92788))); set(c2_61278, NM(131), t138639, SITE(92789)); t138639; });
(void)({ const Value t138640 = c2_61278; invoke(t138640, NM(136), SITE(92790), nullptr, uint32_t(0)); });
if (less(n3_61286, Value(0.1), 1)) {
{
for (Walk t138641(win3_61288); t138641.next();) { const Value t138642 = listOf(t138641.now()); Value a2_61295 = element(t138642, 0.0); Value b_61296 = element(t138642, 1.0); Value q2_61297 = element(t138642, 2.0);
{
(void)({ const Value t138647 = ({ const Value t138643[] = {(less(q2_61297, Value(0.16), 0) ? ({ const Value t138646 = ({ Value t138645 = G.NEON3_1911; element(t138645, ({ Value t138644 = G.COLS3_1912; element(t138644, double(i32((num(q2_61297) * 40.0)) | i32(0.0))); })); }); truthy(t138646) ? t138646 : G.WARM11_1907; }) : G.WARM11_1907), Value((0.85 * num(n3_61286)))}; call(css11_61279, undefined, t138643, uint32_t(2)); }); set(c2_61278, NM(49), t138647, SITE(92791)); t138647; });
(void)({ const Value t138648 = c2_61278; ({ const Value t138649[] = {({ const Value t138650 = P14_61285; ({ const Value t138651[] = {a2_61295}; invoke(t138650, NM(76), SITE(92792), t138651, uint32_t(1)); }); }), ({ const Value t138652 = P14_61285; ({ const Value t138653[] = {b_61296}; invoke(t138652, NM(198), SITE(92793), t138653, uint32_t(1)); }); }), Value((less(q2_61297, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t138648, NM(235), SITE(92794), t138649, uint32_t(4)); }); });
}
}
{ double j_61298 = 0.0;
for (; (j_61298 < 26.0); (j_61298 = (j_61298 + 1.0))) {
{
Value x_61299 = ({ const Value t138655 = P14_61285; ({ const Value t138656[] = {Value(({ double t138658 = ((j_61298 - 13.0) * 56.0); (t138658 + (20.0 * num(({ const Value t138657[] = {Value(50.0), Value(j_61298)}; call(r_61282, undefined, t138657, uint32_t(2)); })))); }))}; invoke(t138655, NM(76), SITE(92795), t138656, uint32_t(1)); }); }); double l_61300 = (5.0 + (12.0 * num(({ const Value t138659[] = {Value(51.0), Value(j_61298)}; call(r_61282, undefined, t138659, uint32_t(2)); }))));
(void)({ const Value t138665 = ({ const Value t138660[] = {(less(({ const Value t138664[] = {Value(52.0), Value(j_61298)}; call(r_61282, undefined, t138664, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t138663 = G.NEON3_1911; element(t138663, ({ Value t138662 = G.COLS3_1912; element(t138662, double(i32((num(({ const Value t138661[] = {Value(53.0), Value(j_61298)}; call(r_61282, undefined, t138661, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM11_1907), Value((0.28 * num(n3_61286)))}; call(css11_61279, undefined, t138660, uint32_t(2)); }); set(c2_61278, NM(49), t138665, SITE(92796)); t138665; });
(void)({ const Value t138666 = c2_61278; ({ const Value t138667[] = {add(x_61299, Value((std::sin(({ double t138668 = (num(get(K_61275, NM(94), SITE(92797))) * 1.3); (t138668 + j_61298); })) * 0.6))), Value((y_61284 + 1.0)), Value(1.2), Value(l_61300)}; invoke(t138666, NM(235), SITE(92798), t138667, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 68800
Value w9931(const Call& c) { (void)c;   const Value K_61378 = c.fn->held_()[0]; const Value i_61379 = c.fn->held_()[1];  Value X_61393 = c[0]; 
return ({ const Value t138991 = get(K_61378, NM(62), SITE(93012)); ({ const Value t138992[] = {X_61393, Value((num(get(i_61379, NM(74), SITE(93013))) - 2.0))}; invoke(t138991, NM(6), SITE(93014), t138992, uint32_t(2)); }); });
}
// ledboards 68880
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K_61458 = c[0]; Value i_61459 = c[1]; Value T4_61460 = c[2]; 
const Value t139175 = T4_61460; needObject(t139175); Value r_61461 = get(t139175, NM(97), SITE(93121)); Value P14_61462 = ({ const Value t139176[] = {K_61458, get(T4_61460, NM(76), SITE(93122)), add(get(T4_61460, NM(33), SITE(93123)), Value(1.0)), get(T4_61460, NM(191), SITE(93124)), get(T4_61460, NM(195), SITE(93125))}; call(G.pen4_1916, undefined, t139176, uint32_t(5)); }); Value mat5_61463 = ({ const Value t139177[] = {K_61458}; call(G.near6_1913, undefined, t139177, uint32_t(1)); }); const Value t139178 = K_61458; needObject(t139178); Value c2_61464 = get(t139178, NM(99), SITE(93126)); Value css11_61465 = get(t139178, NM(188), SITE(93127)); Value L2_61466 = get(t139178, NM(190), SITE(93128)); Value time_61467 = get(t139178, NM(94), SITE(93129)); Value q2_61468 = ({ Value t139180 = G.NEON3_1911; element(t139180, ({ Value t139179 = G.COLS3_1912; element(t139179, Jmod(num(get(i_61459, NM(72), SITE(93130))), 7.0)); })); }); Value q22_61469 = ({ Value t139182 = G.NEON3_1911; element(t139182, ({ Value t139181 = G.COLS3_1912; element(t139181, Jmod(num(add(get(i_61459, NM(72), SITE(93131)), Value(3.0))), 7.0)); })); }); double H5_61470 = 9.0; double W6_61471 = 15.0; double on13_61472 = (0.45 + (0.55 * num(get(L2_61466, NM(179), SITE(93132)))));
(void)({ const double t139183 = 1.0; set(c2_61464, NM(135), Value(t139183), SITE(93133)); t139183; });
(void)({ const Value t139184 = P14_61462; ({ const Value t139185[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H5_61470), ({ const Value t139186[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_61463, undefined, t139186, uint32_t(1)); })}; invoke(t139184, NM(204), SITE(93134), t139185, uint32_t(5)); }); });
(void)({ const Value t139187 = P14_61462; ({ const Value t139188[] = {Value((((-W6_61471) / 2.0) - 0.3)), Value((H5_61470 - 0.3)), Value((W6_61471 + 0.6)), Value(7.6), ({ const Value t139189[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_61463, undefined, t139189, uint32_t(1)); })}; invoke(t139187, NM(204), SITE(93135), t139188, uint32_t(5)); }); });
(void)({ const Value t139190[] = {K_61458, ({ const Value t139191 = P14_61462; ({ const Value t139192[] = {Value(0.0)}; invoke(t139191, NM(76), SITE(93136), t139192, uint32_t(1)); }); }), ({ const Value t139193 = P14_61462; ({ const Value t139194[] = {Value((H5_61470 + 3.5))}; invoke(t139193, NM(198), SITE(93137), t139194, uint32_t(1)); }); }), Value((17.0 * num(get(T4_61460, NM(191), SITE(93138))))), q2_61468, Value((0.3 * num(get(L2_61466, NM(179), SITE(93139)))))}; call(G.glow2_1917, undefined, t139190, uint32_t(6)); });
(void)({ const Value t139195 = c2_61464; invoke(t139195, NM(54), SITE(93140), nullptr, uint32_t(0)); });
(void)({ const Value t139196 = c2_61464; invoke(t139196, NM(132), SITE(93141), nullptr, uint32_t(0)); });
(void)({ const Value t139197 = c2_61464; ({ const Value t139198[] = {({ const Value t139199 = P14_61462; ({ const Value t139200[] = {Value(((-W6_61471) / 2.0))}; invoke(t139199, NM(76), SITE(93142), t139200, uint32_t(1)); }); }), ({ const Value t139201 = P14_61462; ({ const Value t139202[] = {Value((H5_61470 + 7.0))}; invoke(t139201, NM(198), SITE(93143), t139202, uint32_t(1)); }); }), Value((W6_61471 * num(get(T4_61460, NM(191), SITE(93144))))), Value((7.0 * num(get(T4_61460, NM(191), SITE(93145)))))}; invoke(t139197, NM(227), SITE(93146), t139198, uint32_t(4)); }); });
(void)({ const Value t139203 = c2_61464; invoke(t139203, NM(254), SITE(93147), nullptr, uint32_t(0)); });
(void)({ const Value t139207 = ({ const Value t139204[] = {({ const Value t139205 = K_61458; ({ const Value t139206[] = {G.BLACK10_1908, q2_61468, Value((0.16 * on13_61472))}; invoke(t139205, NM(189), SITE(93148), t139206, uint32_t(3)); }); })}; call(css11_61465, undefined, t139204, uint32_t(1)); }); set(c2_61464, NM(49), t139207, SITE(93149)); t139207; });
(void)({ const Value t139208 = c2_61464; ({ const Value t139209[] = {({ const Value t139210 = P14_61462; ({ const Value t139211[] = {Value(((-W6_61471) / 2.0))}; invoke(t139210, NM(76), SITE(93150), t139211, uint32_t(1)); }); }), ({ const Value t139212 = P14_61462; ({ const Value t139213[] = {Value((H5_61470 + 7.0))}; invoke(t139212, NM(198), SITE(93151), t139213, uint32_t(1)); }); }), Value((W6_61471 * num(get(T4_61460, NM(191), SITE(93152))))), Value((7.0 * num(get(T4_61460, NM(191), SITE(93153)))))}; invoke(t139208, NM(235), SITE(93154), t139209, uint32_t(4)); }); });
double k_61473 = Jmod(std::floor(num(({ double t139214 = (num(time_61467) / 7.0); add(Value(t139214), get(i_61459, NM(72), SITE(93155))); }))), 3.0); double u_61474 = Jmod((num(time_61467) / 7.0), 1.0);
if ((k_61473 == 0.0)) {
{
Value x_61475 = ({ const Value t139215[] = {Value((-10.0)), Value(10.0), Value(u_61474)}; call(G.mix_26, undefined, t139215, uint32_t(3)); });
(void)({ const Value t139216 = P14_61462; ({ const Value t139217[] = {listed({listed({Value((num(x_61475) - 3.0)), Value((H5_61470 + 3.5))}), listed({Value((num(x_61475) - 1.0)), Value((H5_61470 + 6.2)), add(x_61475, Value(2.4)), Value((H5_61470 + 3.6))}), listed({Value((num(x_61475) - 1.0)), Value((H5_61470 + 1.0)), Value((num(x_61475) - 3.0)), Value((H5_61470 + 3.5))})}), ({ const Value t139218[] = {q22_61469, Value(on13_61472)}; call(css11_61465, undefined, t139218, uint32_t(2)); }), Value(false)}; invoke(t139216, NM(456), SITE(93156), t139217, uint32_t(3)); }); });
(void)({ const Value t139219 = P14_61462; ({ const Value t139220[] = {listed({listed({Value((num(x_61475) - 2.6)), Value((H5_61470 + 3.5))}), listed({Value((num(x_61475) - 4.6)), Value((H5_61470 + 5.2))}), listed({Value((num(x_61475) - 4.2)), Value((H5_61470 + 3.5))}), listed({Value((num(x_61475) - 4.6)), Value((H5_61470 + 1.9))})}), ({ const Value t139221[] = {q22_61469, Value(on13_61472)}; call(css11_61465, undefined, t139221, uint32_t(2)); }), Value(false)}; invoke(t139219, NM(203), SITE(93157), t139220, uint32_t(3)); }); });
(void)({ const Value t139222 = P14_61462; ({ const Value t139223[] = {add(x_61475, Value(1.2)), Value((H5_61470 + 4.0)), Value(0.3), ({ const Value t139224[] = {G.BLACK10_1908, Value(0.9)}; call(css11_61465, undefined, t139224, uint32_t(2)); })}; invoke(t139222, NM(207), SITE(93158), t139223, uint32_t(4)); }); });
{ double e_61476 = 0.0;
for (; (e_61476 < 6.0); (e_61476 = (e_61476 + 1.0))) {
{
const Value t139226 = listOf(f46(time_61467, Value(0.13), Value(e_61476), Value(53.0))); Value u2_61477 = element(t139226, 0.0); Value r4_61478 = element(t139226, 1.0);
(void)({ const Value t139227 = P14_61462; ({ const Value t139228[] = {Value(((-7.0) + (14.0 * num(({ const Value t139229[] = {Value(1.0)}; call(r4_61478, undefined, t139229, uint32_t(1)); }))))), Value((H5_61470 + (7.0 * num(u2_61477)))), Value((0.14 + (0.14 * num(({ const Value t139230[] = {Value(2.0)}; call(r4_61478, undefined, t139230, uint32_t(1)); }))))), ({ const Value t139231[] = {G.WHITE12_1906, Value((0.5 * on13_61472))}; call(css11_61465, undefined, t139231, uint32_t(2)); })}; invoke(t139227, NM(207), SITE(93159), t139228, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_61473 == 1.0)) {
{
double o_61479 = std::sin((u_61474 * M_PI));
{ double e_61480 = 0.0;
for (; (e_61480 < 8.0); (e_61480 = (e_61480 + 1.0))) {
{
double a2_61481 = ({ double t139234 = (({ double t139233 = e_61480; (t139233 * G.TAU36_1905); }) / 8.0); (t139234 + (num(time_61467) * 0.2)); });
(void)({ const Value t139235 = P14_61462; ({ const Value t139236[] = {listed({listed({Value(0.0), Value((H5_61470 + 3.5))}), listed({Value(((std::cos((a2_61481 - 0.3)) * 3.0) * o_61479)), Value(((H5_61470 + 3.5) + ((std::sin((a2_61481 - 0.3)) * 3.0) * o_61479))), Value(((std::cos(a2_61481) * 3.4) * o_61479)), Value(((H5_61470 + 3.5) + ((std::sin(a2_61481) * 3.4) * o_61479)))}), listed({Value(((std::cos((a2_61481 + 0.3)) * 3.0) * o_61479)), Value(((H5_61470 + 3.5) + ((std::sin((a2_61481 + 0.3)) * 3.0) * o_61479))), Value(0.0), Value((H5_61470 + 3.5))})}), ({ const Value t139237[] = {(truthy(double(i32(e_61480) & i32(1.0))) ? q2_61468 : q22_61469), Value(on13_61472)}; call(css11_61465, undefined, t139237, uint32_t(2)); }), Value(false)}; invoke(t139235, NM(456), SITE(93160), t139236, uint32_t(3)); }); });
}
} }
(void)({ const Value t139238 = P14_61462; ({ const Value t139239[] = {Value(0.0), Value((H5_61470 + 3.5)), Value(0.8), ({ const Value t139240[] = {get(G.NEON3_1911, NM(864), SITE(93161)), Value(on13_61472)}; call(css11_61465, undefined, t139240, uint32_t(2)); })}; invoke(t139238, NM(207), SITE(93162), t139239, uint32_t(4)); }); });
}
} else {
{
Value t_61482 = ({ Value t139241 = get(G.SIGNS2_1952, NM(331), SITE(93163)); element(t139241, Jmod(num(get(i_61459, NM(72), SITE(93164))), 12.0)); });
(void)({ const Value t139242 = P14_61462; ({ const Value t139243[] = {t_61482, ({ const Value t139244[] = {Value(12.0), Value((-12.0)), Value(u_61474)}; call(G.mix_26, undefined, t139244, uint32_t(3)); }), Value((H5_61470 + 2.2)), Value(3.4), ({ const Value t139245[] = {({ const Value t139246 = K_61458; ({ const Value t139247[] = {q2_61468, G.WHITE12_1906, Value(0.4)}; invoke(t139246, NM(189), SITE(93165), t139247, uint32_t(3)); }); }), Value(on13_61472)}; call(css11_61465, undefined, t139245, uint32_t(2)); })}; invoke(t139242, NM(60), SITE(93166), t139243, uint32_t(5)); }); });
(void)({ const Value t139248 = P14_61462; ({ const Value t139249[] = {Value(((-W6_61471) / 2.0)), Value((H5_61470 + 1.0)), Value((W6_61471 * u_61474)), Value(0.4), ({ const Value t139250[] = {q22_61469, Value(on13_61472)}; call(css11_61465, undefined, t139250, uint32_t(2)); }), Value(false)}; invoke(t139248, NM(204), SITE(93167), t139249, uint32_t(6)); }); });
}
}
}
if (less(get(T4_61460, NM(191), SITE(93168)), Value(4.0), 1)) {
{
(void)({ const Value t139251 = c2_61464; invoke(t139251, NM(132), SITE(93169), nullptr, uint32_t(0)); });
{ double e_61483 = 1.0;
for (; (e_61483 < 30.0); (e_61483 = (e_61483 + 1.0))) {
{
(void)({ const Value t139253 = c2_61464; ({ const Value t139254[] = {({ const Value t139255 = P14_61462; ({ const Value t139256[] = {Value((((-W6_61471) / 2.0) + (e_61483 * 0.5)))}; invoke(t139255, NM(76), SITE(93170), t139256, uint32_t(1)); }); }), ({ const Value t139257 = P14_61462; ({ const Value t139258[] = {Value(H5_61470)}; invoke(t139257, NM(198), SITE(93171), t139258, uint32_t(1)); }); })}; invoke(t139253, NM(139), SITE(93172), t139254, uint32_t(2)); }); });
(void)({ const Value t139259 = c2_61464; ({ const Value t139260[] = {({ const Value t139261 = P14_61462; ({ const Value t139262[] = {Value((((-W6_61471) / 2.0) + (e_61483 * 0.5)))}; invoke(t139261, NM(76), SITE(93173), t139262, uint32_t(1)); }); }), ({ const Value t139263 = P14_61462; ({ const Value t139264[] = {Value((H5_61470 + 7.0))}; invoke(t139263, NM(198), SITE(93174), t139264, uint32_t(1)); }); })}; invoke(t139259, NM(138), SITE(93175), t139260, uint32_t(2)); }); });
}
} }
(void)({ const Value t139266 = ({ const Value t139265[] = {G.BLACK10_1908, Value(0.28)}; call(css11_61465, undefined, t139265, uint32_t(2)); }); set(c2_61464, NM(131), t139266, SITE(93176)); t139266; });
(void)({ const double t139267 = 0.6; set(c2_61464, NM(135), Value(t139267), SITE(93177)); t139267; });
(void)({ const Value t139268 = c2_61464; invoke(t139268, NM(136), SITE(93178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139269 = c2_61464; invoke(t139269, NM(61), SITE(93179), nullptr, uint32_t(0)); });
(void)({ r_61461; undefined; });
return undefined;
}
// planters 69158
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K_61663 = c[0]; Value q2_61664 = c[1]; Value T4_61665 = c[2]; 
Value k_61666 = element(f2549(({ const Value t139777[] = {K_61663}; call(G.dayOf_1914, undefined, t139777, uint32_t(1)); }), undefined), 0.0); bool gold_61667 = (equal(k_61666, TX(1840)) || equal(k_61666, TX(1841))); double n3_61668 = (4.0 + double(i32((num(({ const Value t139778 = T4_61665; ({ const Value t139779[] = {Value(1.0)}; invoke(t139778, NM(97), SITE(93523), t139779, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_61669 = 0.0;
for (; (j_61669 < n3_61668); (j_61669 = (j_61669 + 1.0))) {
{
Value X_61670 = ({ Value t139784 = ({ Value t139781 = get(q2_61664, NM(81), SITE(93524)); add(t139781, Value(((j_61669 - (n3_61668 / 2.0)) * 2.4))); }); add(t139784, Value((0.5 * num(({ const Value t139782 = T4_61665; ({ const Value t139783[] = {Value((3.0 + j_61669))}; invoke(t139782, NM(97), SITE(93525), t139783, uint32_t(1)); }); }))))); }); bool up6_61671 = (std::sin(({ double t139785 = (num(get(K_61663, NM(94), SITE(93526))) * 0.21); (t139785 + (j_61669 * 1.9)); })) > 0.82);
(void)({ const Value t139786[] = {K_61663, X_61670, ({ Value t139787 = get(q2_61664, NM(74), SITE(93527)); add(t139787, Value(double(i32(j_61669) & i32(1.0)))); }), Value(({ double t139788 = (num(get(q2_61664, NM(78), SITE(93528))) * 3.0); (t139788 + j_61669); })), made(SHAPE(1497), {(up6_61671 ? TX(48) : TX(608)), Value((truthy(Jmod(j_61669, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_1959, undefined, t139786, uint32_t(5)); });
const Value t139790 = listOf(({ const Value t139789[] = {K_61663, add(X_61670, Value(0.9)), get(q2_61664, NM(74), SITE(93529))}; call(G.foot4_1958, undefined, t139789, uint32_t(3)); })); Value x_61672 = element(t139790, 0.0); Value y_61673 = element(t139790, 1.0); Value m3_61674 = element(t139790, 2.0); Value P14_61675 = ({ const Value t139791[] = {K_61663, x_61672, y_61673, m3_61674, get(T4_61665, NM(196), SITE(93530))}; call(G.pen4_1916, undefined, t139791, uint32_t(5)); });
if ((less(m3_61674, Value(3.0), 1) && (Jmod(j_61669, 2.0) == 0.0))) {
(void)({ const Value t139792 = P14_61675; ({ const Value t139793[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t139794 = T4_61665; ({ const Value t139795[] = {(gold_61667 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(120.0), Value(164.0), Value(64.0)}))}; invoke(t139794, NM(134), SITE(93531), t139795, uint32_t(1)); }); })}; invoke(t139792, NM(203), SITE(93532), t139793, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// top2 69405
double f9981(double a2_61858) { 
double u_61859 = ((a2_61858 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_61859) * (1.0 - u_61859)));
}
// ash 69906
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value X_62015 = c[0]; Value z_62016 = c[1]; Value base9_62017 = c[2]; Value k_62018 = c[3]; Value sd_62019 = c[4]; 
double n3_62020 = ({ double t140729 = (num(({ const Value t140727[] = {sd_62019, k_62018, Value((num(X_62015) / ((num(z_62016) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t140727, uint32_t(3)); })) * 0.6); (t140729 + (num(({ const Value t140728[] = {sd_62019, add(k_62018, Value(40.0)), Value((num(X_62015) / ((num(z_62016) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t140728, uint32_t(3)); })) * 0.3)); }); double off3_62021 = Jmax(0.0, (num(z_62016) - 60.0)); Value farm2_62022 = ({ const Value t140730[] = {({ const Value t140731[] = {sd_62019, Value(611.0), Value((num(X_62015) / 4200.0))}; call(G.noise_30, undefined, t140731, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t140730, uint32_t(3)); }); double r_62023 = (1.05 - Jhypot(num(({ const Value t140732[] = {sd_62019, add(k_62018, Value(100.0)), Value((num(X_62015) / ((num(z_62016) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t140732, uint32_t(3)); })), 0.2));
double h4_62024 = ({ double t140734 = (num(base9_62017) - (less(z_62016, Value(60.0), 0) ? 0.5 : 1.0)); (t140734 + (less(z_62016, Value(60.0), 0) ? 0.0 : ({ double t140733 = (((num(farm2_62022) * Jmin(off3_62021, 1500.0)) * 0.15) * ((0.5 + (r_62023 * r_62023)) + (0.5 * n3_62020))); (t140733 + ((((1.0 - num(farm2_62022)) * Jmin(off3_62021, 600.0)) * 0.006) * (1.0 + (3.0 * n3_62020)))); }))); });
if (less(z_62016, Value(2500.0), 1)) {
{
(void)(h4_62024 = ({ double t140735 = h4_62024; (t140735 + ((((less(z_62016, Value(12000.0), 1) ? 420.0 : 120.0) * r_62023) * r_62023) * (0.5 + (0.5 * n3_62020)))); }));
for (Walk t140736(({ const Value t140738[] = {sd_62019, X_62015}; call(G.cones_1996, undefined, t140738, uint32_t(2)); })); t140736.next();) { const Value t140737 = listOf(t140736.now()); Value cx_62025 = element(t140737, 0.0); Value H5_62026 = element(t140737, 1.0);
(void)(h4_62024 = ({ double t140741 = h4_62024; Jmax(t140741, num(add(base9_62017, ({ const Value t140739[] = {Value(({ double t140740 = (num(X_62015) - num(cx_62025)); Jhypot(t140740, (num(z_62016) - G.PEAK2_1995)); })), H5_62026, Value(n3_62020)}; call(G.coneAt_1997, undefined, t140739, uint32_t(3)); })))); }));
}
}
}
return Value(h4_62024);
}
// nightmarket 71158
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value K_62560 = c[0]; Value i_62561 = c[1]; Value T4_62562 = c[2]; 
const Value t142362 = T4_62562; needObject(t142362); Value r_62563 = get(t142362, NM(97), SITE(95147)); Value P14_62564 = ({ const Value t142363[] = {K_62560, i_62561, T4_62562}; call(G.PT_1988, undefined, t142363, uint32_t(3)); }); const Value t142364 = K_62560; needObject(t142364); Value L2_62565 = get(t142364, NM(190), SITE(95148)); Value c2_62566 = get(t142364, NM(99), SITE(95149)); Value time_62567 = get(t142364, NM(94), SITE(95150)); double t_62568 = Jmod((Jmod(num(get(get(K_62560, NM(92), SITE(95151)), NM(93), SITE(95152))), 24.0) + 24.0), 24.0); Value open10_62569 = ({ Value t142367 = ({ const Value t142365[] = {Value(t_62568), Value(16.2), Value(17.6)}; call(G.ease_28, undefined, t142365, uint32_t(3)); }); add(t142367, Value(((1.0 - num(({ const Value t142366[] = {Value(t_62568), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t142366, uint32_t(3)); }))) * ((t_62568 < 12.0) ? 1.0 : 0.0)))); }); Value q2_62570 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_62571 = 2.0;
for (; (y_62571 >= 0.0); (y_62571 = (y_62571 - 1.0))) {
{ double e_62572 = 0.0;
for (; (e_62572 < 11.0); (e_62572 = (e_62572 + 1.0))) {
{
double a2_62573 = ({ double t142370 = ((-24.0) + (e_62572 * 4.4)); (t142370 + (double(i32(y_62571) & i32(1.0)) * 2.2)); }); double b_62574 = (y_62571 * 0.5);
(void)({ const Value t142371 = P14_62564; ({ const Value t142372[] = {listed({listed({Value(a2_62573), Value((b_62574 + 2.1))}), listed({Value((a2_62573 + 2.0)), Value((b_62574 + 3.3))}), listed({Value((a2_62573 + 4.0)), Value((b_62574 + 2.1))})}), ({ const Value t142373 = T4_62562; ({ const Value t142374[] = {element(q2_62570, Jmod(num(({ double t142376 = ({ double t142375 = (e_62572 * 3.0); (t142375 + y_62571); }); add(Value(t142376), get(i_62561, NM(72), SITE(95153))); })), 5.0))}; invoke(t142373, NM(197), SITE(95154), t142374, uint32_t(1)); }); })}; invoke(t142371, NM(203), SITE(95155), t142372, uint32_t(2)); }); });
(void)({ const Value t142377 = P14_62564; ({ const Value t142378[] = {listed({listed({listed({Value((a2_62573 + 0.1)), Value(b_62574)}), listed({Value((a2_62573 + 0.1)), Value((b_62574 + 2.1))})}), listed({listed({Value((a2_62573 + 3.9)), Value(b_62574)}), listed({Value((a2_62573 + 3.9)), Value((b_62574 + 2.1))})})}), ({ const Value t142379 = T4_62562; ({ const Value t142380[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t142379, NM(197), SITE(95156), t142380, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_62562, NM(191), SITE(95157))))))}; invoke(t142377, NM(205), SITE(95158), t142378, uint32_t(3)); }); });
if ((y_62571 == 0.0)) {
{
(void)({ const Value t142381 = P14_62564; ({ const Value t142382[] = {Value((a2_62573 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t142383 = T4_62562; ({ const Value t142384[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t142383, NM(197), SITE(95159), t142384, uint32_t(1)); }); })}; invoke(t142381, NM(204), SITE(95160), t142382, uint32_t(5)); }); });
if (less(open10_62569, Value(0.5), 1)) {
{ double k_62575 = 0.0;
for (; (k_62575 < 6.0); (k_62575 = (k_62575 + 1.0))) {
(void)({ const Value t142386 = P14_62564; ({ const Value t142387[] = {Value(((a2_62573 + 0.7) + (k_62575 * 0.5))), Value(1.05), Value(0.18), ({ const Value t142388 = T4_62562; ({ const Value t142389[] = {({ Value t142391 = G.FRUIT3_1968; element(t142391, Jmod(({ double t142390 = e_62572; (t142390 + k_62575); }), 5.0)); })}; invoke(t142388, NM(197), SITE(95161), t142389, uint32_t(1)); }); }), Value(false)}; invoke(t142386, NM(207), SITE(95162), t142387, uint32_t(5)); }); });
} }
}
}
}
if ((less(open10_62569, Value(0.02), 1) && less(get(L2_62565, NM(179), SITE(95163)), Value(0.01), 1))) {
{
(void)({ const Value t142395 = ({ const Value t142392 = K_62560; ({ const Value t142393[] = {G.WARM12_1983, Value(({ double t142394 = (0.34 * num(open10_62569)); (t142394 * num(get(L2_62565, NM(179), SITE(95164)))); }))}; invoke(t142392, NM(188), SITE(95165), t142393, uint32_t(2)); }); }); set(c2_62566, NM(49), t142395, SITE(95166)); t142395; });
(void)({ const Value t142396 = c2_62566; invoke(t142396, NM(132), SITE(95167), nullptr, uint32_t(0)); });
(void)({ const Value t142397 = c2_62566; ({ const Value t142398[] = {({ const Value t142399 = P14_62564; ({ const Value t142400[] = {Value(a2_62573)}; invoke(t142399, NM(76), SITE(95168), t142400, uint32_t(1)); }); }), ({ const Value t142401 = P14_62564; ({ const Value t142402[] = {Value((b_62574 + 2.1))}; invoke(t142401, NM(198), SITE(95169), t142402, uint32_t(1)); }); })}; invoke(t142397, NM(139), SITE(95170), t142398, uint32_t(2)); }); });
(void)({ const Value t142403 = c2_62566; ({ const Value t142404[] = {({ const Value t142405 = P14_62564; ({ const Value t142406[] = {Value((a2_62573 + 4.0))}; invoke(t142405, NM(76), SITE(95171), t142406, uint32_t(1)); }); }), ({ const Value t142407 = P14_62564; ({ const Value t142408[] = {Value((b_62574 + 2.1))}; invoke(t142407, NM(198), SITE(95172), t142408, uint32_t(1)); }); })}; invoke(t142403, NM(138), SITE(95173), t142404, uint32_t(2)); }); });
(void)({ const Value t142409 = c2_62566; ({ const Value t142410[] = {({ const Value t142411 = P14_62564; ({ const Value t142412[] = {Value((a2_62573 + 4.0))}; invoke(t142411, NM(76), SITE(95174), t142412, uint32_t(1)); }); }), ({ const Value t142413 = P14_62564; ({ const Value t142414[] = {Value(b_62574)}; invoke(t142413, NM(198), SITE(95175), t142414, uint32_t(1)); }); })}; invoke(t142409, NM(138), SITE(95176), t142410, uint32_t(2)); }); });
(void)({ const Value t142415 = c2_62566; ({ const Value t142416[] = {({ const Value t142417 = P14_62564; ({ const Value t142418[] = {Value(a2_62573)}; invoke(t142417, NM(76), SITE(95177), t142418, uint32_t(1)); }); }), ({ const Value t142419 = P14_62564; ({ const Value t142420[] = {Value(b_62574)}; invoke(t142419, NM(198), SITE(95178), t142420, uint32_t(1)); }); })}; invoke(t142415, NM(138), SITE(95179), t142416, uint32_t(2)); }); });
(void)({ const Value t142421 = c2_62566; invoke(t142421, NM(134), SITE(95180), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open10_62569, Value(0.3), 1)) {
{
{ double e_62576 = 0.0;
for (; (e_62576 < 9.0); (e_62576 = (e_62576 + 1.0))) {
(void)({ const Value t142423 = K_62560; ({ const Value t142424[] = {Value(({ double t142427 = ({ double t142425 = (num(get(i_62561, NM(81), SITE(95181))) - 22.0); (t142425 + (e_62576 * 5.2)); }); (t142427 + (2.0 * std::sin(({ double t142426 = (num(time_62567) * 0.15); (t142426 + (e_62576 * 2.0)); })))); })), Value((num(get(i_62561, NM(74), SITE(95182))) - 1.8)), ({ Obj* t142428 = object(5); copyInto(t142428, ({ const Value t142429 = K_62560; ({ const Value t142430[] = {Value(({ double t142431 = Jmod(num(get(i_62561, NM(72), SITE(95183))), 60.0); (t142431 + e_62576); }))}; invoke(t142429, NM(323), SITE(95184), t142430, uint32_t(1)); }); })); t142428->put(NM(85), Value(((std::cos(({ double t142432 = (num(time_62567) * 0.15); (t142432 + (e_62576 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t142428->put(NM(79), (truthy(Jmod(e_62576, 3.0)) ? Value(({ double t142433 = (num(time_62567) * 2.4); (t142433 + e_62576); })) : ({ 0.0; undefined; }))); t142428->put(NM(10), ((Jmod(e_62576, 4.0) == 0.0) ? TX(606) : ({ 0.0; undefined; }))); t142428->put(NM(107), Value(((Jmod(e_62576, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t142428}; })}; invoke(t142423, NM(96), SITE(95185), t142424, uint32_t(3)); }); });
} }
{ double j_62577 = 0.0;
for (; (j_62577 < 3.0); (j_62577 = (j_62577 + 1.0))) {
{ double e_62578 = 0.0;
for (; (e_62578 < 4.0); (e_62578 = (e_62578 + 1.0))) {
{
Value u_62579 = ({ double t142436 = e_62578; f45(time_62567, 0.2, t142436, Value(4.0), Value((j_62577 * 0.1))); });
(void)({ Value t142445 = ({ const Value t142437 = P14_62564; ({ const Value t142438[] = {add(Value(((-15.0) + (j_62577 * 14.0))), u_62579)}; invoke(t142437, NM(76), SITE(95186), t142438, uint32_t(1)); }); }); Value t142446 = ({ const Value t142439 = P14_62564; ({ const Value t142440[] = {Value((1.4 + (4.4 * num(u_62579))))}; invoke(t142439, NM(198), SITE(95187), t142440, uint32_t(1)); }); }); double t142447 = ({ double t142441 = (0.3 + (1.2 * num(u_62579))); (t142441 * num(get(T4_62562, NM(191), SITE(95188)))); }); Value t142448 = ({ const Value t142442 = K_62560; ({ const Value t142443[] = {get(L2_62565, NM(238), SITE(95189)), G.WARM12_1983, Value((0.3 * num(get(L2_62565, NM(179), SITE(95190)))))}; invoke(t142442, NM(189), SITE(95191), t142443, uint32_t(3)); }); }); double t142449 = ({ double t142444 = (0.34 * num(open10_62569)); (t142444 * (1.0 - num(u_62579))); }); f52(c2_62566, t142445, t142446, t142447, t142448, Value(t142449), Value(e_62578)); });
}
} }
} }
if (less(get(L2_62565, NM(179), SITE(95192)), Value(0.01), 1)) {
{
(void)({ const Value t142450[] = {K_62560, P14_62564, ({ const Value t142451 = global(NM(126), SITE(95193)); ({ const Value t142452[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10081, "", 2, {}, 2))}; invoke(t142451, NM(127), SITE(95194), t142452, uint32_t(2)); }); }), G.WARM12_1983, open10_62569, Value(2.2)}; call(G.lampRow_1966, undefined, t142450, uint32_t(6)); });
(void)({ const Value t142453[] = {K_62560, ({ const Value t142454 = P14_62564; ({ const Value t142455[] = {Value(0.0)}; invoke(t142454, NM(76), SITE(95195), t142455, uint32_t(1)); }); }), ({ const Value t142456 = P14_62564; ({ const Value t142457[] = {Value(3.0)}; invoke(t142456, NM(198), SITE(95196), t142457, uint32_t(1)); }); }), Value((27.0 * num(get(T4_62562, NM(191), SITE(95197))))), G.WARM12_1983, Value(((0.3 * num(get(L2_62565, NM(179), SITE(95198)))) * num(open10_62569)))}; call(G.glow2_1917, undefined, t142453, uint32_t(6)); });
}
}
}
}
(void)({ r_62563; undefined; });
return undefined;
}
// cabbages 71303
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K_62672 = c[0]; Value q2_62673 = c[1]; Value T4_62674 = c[2]; 
Value f3_62675 = get(T4_62674, NM(134), SITE(95357)); const Value t142688 = K_62672; needObject(t142688); Value c2_62676 = get(t142688, NM(99), SITE(95358));
{ double j_62678 = 5.0;
for (; (j_62678 >= 0.0); (j_62678 = (j_62678 - 1.0))) {
{
Value z_62679 = ({ Value t142690 = get(q2_62673, NM(74), SITE(95359)); add(t142690, Value((j_62678 * 1.5))); }); const Value t142692 = listOf(({ const Value t142691[] = {K_62672, get(q2_62673, NM(81), SITE(95360)), z_62679}; call(G.foot4_1958, undefined, t142691, uint32_t(3)); })); Value x_62680 = element(t142692, 0.0); Value y_62681 = element(t142692, 1.0); Value m3_62682 = element(t142692, 2.0); bool on13_62683 = (Jmod(j_62678, 3.0) == 2.0); double w_62684 = (9.0 - (0.3 * j_62678));
(void)({ const Value t142694 = ({ const Value t142693[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_62675, undefined, t142693, uint32_t(1)); }); set(c2_62676, NM(49), t142694, SITE(95361)); t142694; });
(void)({ const Value t142695 = c2_62676; ({ const Value t142696[] = {Value((num(x_62680) - (w_62684 * num(m3_62682)))), Value((num(y_62681) - (0.16 * num(m3_62682)))), Value(((w_62684 * 2.0) * num(m3_62682))), Value(((0.3 * num(m3_62682)) + 1.0))}; invoke(t142695, NM(235), SITE(95362), t142696, uint32_t(4)); }); });
(void)({ const Value t142697 = c2_62676; invoke(t142697, NM(132), SITE(95363), nullptr, uint32_t(0)); });
{ double e_62685 = 0.0;
for (; (e_62685 < 26.0); (e_62685 = (e_62685 + 1.0))) {
{
Value px3_62686 = add(x_62680, Value(((((-w_62684) + 0.4) + ((e_62685 * ((2.0 * w_62684) - 0.8)) / 25.0)) * num(m3_62682))));
if (on13_62683) {
{
(void)({ const Value t142699 = c2_62676; ({ const Value t142700[] = {px3_62686, y_62681}; invoke(t142699, NM(139), SITE(95364), t142700, uint32_t(2)); }); });
(void)({ const Value t142701 = c2_62676; ({ const Value t142702[] = {Value((num(px3_62686) - (0.1 * num(m3_62682)))), Value((num(y_62681) - (0.5 * num(m3_62682))))}; invoke(t142701, NM(138), SITE(95365), t142702, uint32_t(2)); }); });
(void)({ const Value t142703 = c2_62676; ({ const Value t142704[] = {px3_62686, y_62681}; invoke(t142703, NM(139), SITE(95366), t142704, uint32_t(2)); }); });
(void)({ const Value t142705 = c2_62676; ({ const Value t142706[] = {add(px3_62686, Value((0.12 * num(m3_62682)))), Value((num(y_62681) - (0.46 * num(m3_62682))))}; invoke(t142705, NM(138), SITE(95367), t142706, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t142707 = c2_62676; ({ const Value t142708[] = {add(px3_62686, Value((0.26 * num(m3_62682)))), Value((num(y_62681) - (0.16 * num(m3_62682))))}; invoke(t142707, NM(139), SITE(95368), t142708, uint32_t(2)); }); });
(void)({ const Value t142709 = c2_62676; ({ const Value t142710[] = {px3_62686, Value((num(y_62681) - (0.16 * num(m3_62682)))), Value((0.26 * num(m3_62682))), Value((0.18 * num(m3_62682))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142709, NM(133), SITE(95369), t142710, uint32_t(7)); }); });
}
}
}
} }
if (on13_62683) {
{
(void)({ const Value t142712 = ({ const Value t142711[] = {listed({Value(124.0), Value(164.0), Value(84.0)})}; call(f3_62675, undefined, t142711, uint32_t(1)); }); set(c2_62676, NM(131), t142712, SITE(95370)); t142712; });
(void)({ const double t142713 = Jmax(1.0, (0.07 * num(m3_62682))); set(c2_62676, NM(135), Value(t142713), SITE(95371)); t142713; });
(void)({ const Value t142714 = c2_62676; invoke(t142714, NM(136), SITE(95372), nullptr, uint32_t(0)); });
(void)({ const double t142715 = 0.9; set(c2_62676, NM(135), Value(t142715), SITE(95373)); t142715; });
}
} else {
{
(void)({ const Value t142717 = ({ const Value t142716[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62675, undefined, t142716, uint32_t(1)); }); set(c2_62676, NM(49), t142717, SITE(95374)); t142717; });
(void)({ const Value t142718 = c2_62676; invoke(t142718, NM(134), SITE(95375), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_62687 = 0.0;
for (; (e_62687 < 2.0); (e_62687 = (e_62687 + 1.0))) {
(void)({ const Value t142720[] = {K_62672, Value(({ double t142721 = (num(get(q2_62673, NM(81), SITE(95376))) - 4.0); (t142721 + (e_62687 * 7.0)); })), Value((num(get(q2_62673, NM(74), SITE(95377))) - 0.4)), ({ Value t142722 = get(q2_62673, NM(78), SITE(95378)); add(t142722, Value(e_62687)); }), made(SHAPE(2), {TX(608), Value((truthy(e_62687) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t142720, uint32_t(5)); });
} }
Value P14_62677 = ({ const Value t142723[] = {K_62672, ({ Value t142724 = get(T4_62674, NM(0), SITE(95379)); add(t142724, Value((1.2 * num(get(T4_62674, NM(191), SITE(95380)))))); }), get(T4_62674, NM(33), SITE(95381)), get(T4_62674, NM(191), SITE(95382)), get(T4_62674, NM(196), SITE(95383))}; call(G.pen4_1916, undefined, t142723, uint32_t(5)); });
(void)({ const Value t142725 = P14_62677; ({ const Value t142726[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t142727[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_62675, undefined, t142727, uint32_t(1)); })}; invoke(t142725, NM(456), SITE(95384), t142726, uint32_t(2)); }); });
(void)({ const Value t142728 = P14_62677; ({ const Value t142729[] = {({ const Value t142730[] = {get(q2_62673, NM(78), SITE(95385)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t142730, uint32_t(7)); }), ({ const Value t142731[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62675, undefined, t142731, uint32_t(1)); })}; invoke(t142728, NM(203), SITE(95386), t142729, uint32_t(2)); }); });
return undefined;
}
// coco 71638
Value w10120(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143289[] = {Value(7.0), ({ const Value t143290[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t143290, uint32_t(1)); })}; call(G.set6_1924, undefined, t143289, uint32_t(2)); });
}
// herders 72816
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63530 = c[0]; Value q2_63531 = c[1]; Value T4_63532 = c[2]; 
double dir_63533 = (less(({ const Value t145152 = T4_63532; ({ const Value t145153[] = {Value(1.0)}; invoke(t145152, NM(97), SITE(96817), t145153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145155 = listOf(({ const Value t145154[] = {K_63530, T4_63532, Value(0.8), Value(36.0)}; call(G.pace2_2052, undefined, t145154, uint32_t(4)); })); Value u_63534 = element(t145155, 0.0); Value a2_63535 = element(t145155, 1.0); double n3_63536 = (5.0 + double(i32((num(({ const Value t145156 = T4_63532; ({ const Value t145157[] = {Value(2.0)}; invoke(t145156, NM(97), SITE(96818), t145157, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145158[] = {K_63530, a2_63535, Value(function(w10214, "", 0, {Value(n3_63536), K_63530, q2_63531, Value(dir_63533), u_63534}, 2))}; call(G.faded_2053, undefined, t145158, uint32_t(3)); });
return undefined;
}
// function 74475
Value w10326(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63925 = c.fn->held_()[0]; const Value S37_63924 = c.fn->held_()[1]; const Value mat5_63926 = c.fn->held_()[2];   
(void)({ const Value t145983 = P14_63925; ({ const Value t145984[] = {({ const Value t145985 = global(NM(126), SITE(97298)); ({ const Value t145986[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10327, "", 2, {S37_63924}, 2))}; invoke(t145985, NM(127), SITE(97299), t145986, uint32_t(2)); }); }), ({ const Value t145987[] = {listed({Value(158.0), Value(160.0), Value(84.0)})}; call(mat5_63926, undefined, t145987, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_63924, NM(191), SITE(97300))))))}; invoke(t145983, NM(205), SITE(97301), t145984, uint32_t(3)); }); });
(void)({ const Value t145988 = P14_63925; ({ const Value t145989[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t145990[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_63926, undefined, t145990, uint32_t(1)); })}; invoke(t145988, NM(204), SITE(97302), t145989, uint32_t(5)); }); });
(void)({ const Value t145991 = S37_63924; ({ const Value t145992[] = {Value((-1.3)), made(SHAPE(1616), {Value(0.1), TX(608), Value(1.0)})}; invoke(t145991, NM(96), SITE(97303), t145992, uint32_t(2)); }); });
(void)({ const Value t145993[] = {S37_63924, Value(2.6), Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.sit_2091, undefined, t145993, uint32_t(4)); });
return undefined;
}
// r 74808
Value f10374(double n3_64119, Value sd_64101, Box* e_64116) { Globals& G = *now_; 
return ({ const Value t146546[] = {sd_64101, add(Value(300.0), e_64116->v), Value(n3_64119)}; call(G.hash_29, undefined, t146546, uint32_t(3)); });
}
// flat4 74843
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value X_64144 = c[0]; Value z_64145 = c[1]; Value base9_64146 = c[2]; Value k_64147 = c[3]; Value sd_64148 = c[4]; 
Value n3_64149 = ({ const Value t146560[] = {sd_64148, k_64147, X_64144, Value(((num(z_64145) * 0.42) + 230.0)), Value(((num(z_64145) * 0.15) + 70.0)), Value(((num(z_64145) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146560, uint32_t(6)); }); double low9_64150 = ({ double t146561 = (num(base9_64146) - 0.9); (t146561 + ((Jmin(num(z_64145), 900.0) * 0.0012) * num(n3_64149))); });
if (less(z_64145, Value(3000.0), 0)) {
return Value(low9_64150);
}
Value on13_64151 = ({ const Value t146562[] = {({ const Value t146563[] = {sd_64148, add(k_64147, Value(160.0)), Value((num(X_64144) / 13000.0))}; call(G.noise_30, undefined, t146563, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t146562, uint32_t(3)); }); Value r_64152 = ({ const Value t146564[] = {sd_64148, add(k_64147, Value(100.0)), X_64144, Value(((num(z_64145) * 0.3) + 900.0))}; call(G.ridge4_2124, undefined, t146564, uint32_t(4)); });
return Value((low9_64150 + ({ double t146566 = (num(on13_64151) * (less(z_64145, Value(5000.0), 0) ? 60.0 : (less(z_64145, Value(9000.0), 0) ? 190.0 : (less(z_64145, Value(20000.0), 0) ? 520.0 : 980.0)))); (t146566 * ({ double t146565 = (0.25 + ((0.6 * num(r_64152)) * num(r_64152))); (t146565 + (0.3 * num(n3_64149))); })); })));
}
// bank 74979
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64210 = c[0]; Value X_64211 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t146629[] = {sd_64210, Value(1420.0), Value((num(X_64211) / 2600.0))}; call(G.noise_30, undefined, t146629, uint32_t(3)); })))));
}
// species 75371
Value w10412(const Call& c) { (void)c;     Value r_64223 = c[0]; 
return (less(r_64223, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : (less(r_64223, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(7.0), Value(12.0)})));
}
// seaoats 75879
Value w10458(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146909[] = {G.seaoats_2170}; call(G.soft4_2171, undefined, t146909, uint32_t(1)); });
}
// function 77208
Value w10544(const Call& c) { (void)c;     Value __65079 = c[0]; Value e_65080 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_65080) * 0.175))), Value((1.6 - (num(e_65080) * 0.025)))}), listed({Value(((-0.7) + (num(e_65080) * 0.175))), Value((2.5 - (num(e_65080) * 0.025)))})});
}
// whitebirds 77533
Value w10580(const Call& c) { (void)c;     Value K_65342 = c[0]; Value q2_65343 = c[1]; Value T4_65344 = c[2]; 
double n3_65345 = (5.0 + double(i32((num(({ const Value t149916 = T4_65344; ({ const Value t149917[] = {Value(1.0)}; invoke(t149916, NM(97), SITE(99639), t149917, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_65346 = 0.0;
for (; (j_65346 < n3_65345); (j_65346 = (j_65346 + 1.0))) {
(void)({ const Value t149919 = K_65342; ({ const Value t149920[] = {(less(({ const Value t149921 = T4_65344; ({ const Value t149922[] = {Value((40.0 + j_65346))}; invoke(t149921, NM(97), SITE(99640), t149922, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7284) : TX(546)), ({ Value t149925 = get(q2_65343, NM(81), SITE(99641)); add(t149925, Value(((num(({ const Value t149923 = T4_65344; ({ const Value t149924[] = {Value((3.0 + j_65346))}; invoke(t149923, NM(97), SITE(99642), t149924, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t149928 = get(q2_65343, NM(74), SITE(99643)); (num(t149928) - (3.0 * num(({ const Value t149926 = T4_65344; ({ const Value t149927[] = {Value((14.0 + j_65346))}; invoke(t149926, NM(97), SITE(99644), t149927, uint32_t(1)); }); })))); })), made(SHAPE(1474), {Value((less(({ const Value t149929 = T4_65344; ({ const Value t149930[] = {Value((24.0 + j_65346))}; invoke(t149929, NM(97), SITE(99645), t149930, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7539)})}; invoke(t149919, NM(914), SITE(99646), t149920, uint32_t(4)); }); });
} }
return undefined;
}
// dunes2 78186
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value X_65655 = c[0]; Value z_65656 = c[1]; Value base9_65657 = c[2]; Value k_65658 = c[3]; Value sd_65659 = c[4]; Value w_65660 = c[5]; Value land_65661 = c[6]; 
(void)({ const Value t150752 = land_65661; ({ const Value t150753[] = {X_65655, Value(1000000000.0), Value(0.0)}; invoke(t150752, NM(311), SITE(100216), t150753, uint32_t(3)); }); });
Value shore5_65662 = ({ const Value t150754[] = {land_65661, X_65655, add(({ const Value t150755[] = {sd_65659, X_65655}; call(G.SHORE_1921, undefined, t150755, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150754, uint32_t(4)); }); Value n3_65663 = ({ const Value t150756[] = {sd_65659, k_65658, X_65655, z_65656}; call(G.roll3_2228, undefined, t150756, uint32_t(4)); });
if (less(z_65656, shore5_65662, 0)) {
{
double top2_65664 = ({ double t150766 = ({ double t150764 = (({ Value t150759 = ({ const Value t150757[] = {z_65656, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t150757, uint32_t(3)); }); (num(t150759) * (1.0 - num(({ const Value t150758[] = {z_65656, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t150758, uint32_t(3)); })))); }) * 3.4); (t150764 * num(({ const Value t150760[] = {({ Value t150763 = ({ const Value t150761[] = {sd_65659, Value(1625.0), Value((num(X_65655) / 95.0))}; call(G.noise_30, undefined, t150761, uint32_t(3)); }); add(t150763, Value((0.4 * num(({ const Value t150762[] = {sd_65659, Value(1626.0), Value((num(X_65655) / 31.0))}; call(G.noise_30, undefined, t150762, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t150760, uint32_t(3)); }))); }); (t150766 * (1.0 - (0.97 * num(({ const Value t150765[] = {w_65660, X_65655}; call(G.low5_2234, undefined, t150765, uint32_t(2)); }))))); });
return ({ Value t150771 = add(({ const Value t150767[] = {Value((num(base9_65657) - 0.5)), ({ const Value t150768[] = {Value(Jmax(2.2, (num(base9_65657) - 3.2))), Value(0.9), ({ const Value t150769[] = {z_65656, Value(66.0), shore5_65662}; call(G.ease_28, undefined, t150769, uint32_t(3)); })}; call(G.mix_26, undefined, t150768, uint32_t(3)); }), ({ const Value t150770[] = {z_65656, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150770, uint32_t(3)); })}; call(G.mix_26, undefined, t150767, uint32_t(3)); }), Value(top2_65664)); add(t150771, Value((0.2 * num(n3_65663)))); });
}
}
return Value(((less(z_65656, Value(5000.0), 1) && less(({ const Value t150772[] = {sd_65659, add(k_65658, Value(200.0)), Value((num(X_65655) / 3400.0))}; call(G.noise_30, undefined, t150772, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_65656))) : (-8.0)));
}
// cabin 78753
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65716 = c[0]; Value P14_65717 = c[1]; Value a2_65718 = c[2]; Value y_65719 = c[3]; Value w_65720 = c[4]; Value h4_65721 = c[5]; Value wall4_65722 = c[6]; Value roof4_65723 = c[7]; Value i_65724 = c[8]; Value t150835 = c[9]; if (t150835.undef()) t150835 = Value(object()); Value o_65725 = t150835; 
(void)({ const Value t150836 = P14_65717; ({ const Value t150837[] = {a2_65718, y_65719, w_65720, h4_65721, wall4_65722}; invoke(t150836, NM(204), SITE(100232), t150837, uint32_t(5)); }); });
if (truthy(get(o_65725, NM(518), SITE(100233)))) {
(void)({ const Value t150838 = P14_65717; ({ const Value t150839[] = {listed({listed({Value((num(a2_65718) - 0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))}), listed({add(a2_65718, Value((num(w_65720) * 0.24))), ({ Value t150840 = add(y_65719, h4_65721); add(t150840, get(o_65725, NM(518), SITE(100234))); })}), listed({add(a2_65718, Value((num(w_65720) * 0.76))), ({ Value t150841 = add(y_65719, h4_65721); add(t150841, get(o_65725, NM(518), SITE(100235))); })}), listed({add(add(a2_65718, w_65720), Value(0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))})}), roof4_65723}; invoke(t150838, NM(203), SITE(100236), t150839, uint32_t(2)); }); });
} else {
(void)({ const Value t150842 = P14_65717; ({ const Value t150843[] = {listed({listed({Value((num(a2_65718) - 0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))}), listed({add(a2_65718, Value((num(w_65720) / 2.0))), ({ Value t150845 = add(y_65719, h4_65721); add(t150845, ({ const Value t150844 = get(o_65725, NM(603), SITE(100237)); truthy(t150844) ? t150844 : Value(2.4); })); })}), listed({add(add(a2_65718, w_65720), Value(0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))})}), roof4_65723}; invoke(t150842, NM(203), SITE(100238), t150843, uint32_t(2)); }); });
}
{ double e_65726 = 0.0;
for (; ({ double t150848 = e_65726; less(Value(t150848), ({ const Value t150847 = get(o_65725, NM(86), SITE(100239)); truthy(t150847) ? t150847 : Value(2.0); }), 0); }); (e_65726 = (e_65726 + 1.0))) {
(void)({ const Value t150849 = P14_65717; ({ const Value t150850[] = {Value((num(add(a2_65718, Value(({ double t150852 = (num(w_65720) * (e_65726 + 0.5)); (t150852 / num(({ const Value t150851 = get(o_65725, NM(86), SITE(100240)); truthy(t150851) ? t150851 : Value(2.0); }))); })))) - 0.6)), add(y_65719, Value((num(h4_65721) * 0.32))), Value(1.2), Value((num(h4_65721) * 0.42)), ({ const Value t150853[] = {K_65716, ({ const Value t150854[] = {i_65724, Value(e_65726), Value(double(i32((num(a2_65718) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t150854, uint32_t(3)); })}; call(G.pane3_1915, undefined, t150853, uint32_t(2)); })}; invoke(t150849, NM(204), SITE(100241), t150850, uint32_t(5)); }); });
} }
return undefined;
}
// cigarworks 78966
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65879 = c[0]; Value i_65880 = c[1]; Value T4_65881 = c[2]; 
Value P14_65882 = ({ const Value t151332[] = {K_65879, i_65880, T4_65881}; call(G.PT3_2218, undefined, t151332, uint32_t(3)); }); const Value t151333 = T4_65881; needObject(t151333); Value mat5_65883 = get(t151333, NM(197), SITE(100516)); Value br_65884 = ({ const Value t151334[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_65883, undefined, t151334, uint32_t(1)); }); Value pale2_65885 = ({ const Value t151335[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_65883, undefined, t151335, uint32_t(1)); }); double h4_65886 = 14.0;
(void)({ const Value t151336 = P14_65882; ({ const Value t151337[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_65886), br_65884}; invoke(t151336, NM(204), SITE(100517), t151337, uint32_t(5)); }); });
(void)({ const Value t151338 = P14_65882; ({ const Value t151339[] = {Value((-34.6)), Value((h4_65886 - 0.3)), Value(61.2), Value(0.8), pale2_65885}; invoke(t151338, NM(204), SITE(100518), t151339, uint32_t(5)); }); });
(void)({ const Value t151340 = P14_65882; ({ const Value t151341[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_65885, Value(false)}; invoke(t151340, NM(204), SITE(100519), t151341, uint32_t(6)); }); });
{ double f3_65888 = 0.0;
for (; (f3_65888 < 3.0); (f3_65888 = (f3_65888 + 1.0))) {
{ double e_65889 = 0.0;
for (; (e_65889 < 17.0); (e_65889 = (e_65889 + 1.0))) {
{
double x_65890 = ((-32.4) + (e_65889 * 3.45));
(void)({ const Value t151344 = P14_65882; ({ const Value t151345[] = {listed({listed({Value((x_65890 - 0.9)), Value((1.0 + (f3_65888 * 4.5)))}), listed({Value((x_65890 - 0.9)), Value((3.2 + (f3_65888 * 4.5)))}), listed({Value(x_65890), Value((4.1 + (f3_65888 * 4.5))), Value((x_65890 + 0.9)), Value((3.2 + (f3_65888 * 4.5)))}), listed({Value((x_65890 + 0.9)), Value((1.0 + (f3_65888 * 4.5)))})}), ({ const Value t151346[] = {K_65879, ({ const Value t151347[] = {get(i_65880, NM(72), SITE(100520)), Value(e_65889), Value(f3_65888)}; call(G.hash_29, undefined, t151347, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151346, uint32_t(2)); }), Value(less(get(P14_65882, NM(191), SITE(100521)), Value(2.0), 1))}; invoke(t151344, NM(456), SITE(100522), t151345, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t151348 = P14_65882; ({ const Value t151349[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_65884}; invoke(t151348, NM(204), SITE(100523), t151349, uint32_t(5)); }); });
(void)({ const Value t151350 = P14_65882; ({ const Value t151351[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_65885}; invoke(t151350, NM(204), SITE(100524), t151351, uint32_t(5)); }); });
(void)({ const Value t151352 = P14_65882; ({ const Value t151353[] = {Value(30.5), Value(21.8), Value(2.0), pale2_65885}; invoke(t151352, NM(207), SITE(100525), t151353, uint32_t(4)); }); });
Value t_65887 = get(get(K_65879, NM(92), SITE(100526)), NM(93), SITE(100527));
(void)({ const Value t151354 = P14_65882; ({ const Value t151355[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_65887) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_65887) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t151356 = Jmod(num(t_65887), 1.0); (t151356 * G.TAU40_2208); })) * 1.5))), Value((21.8 + (std::cos(({ double t151357 = Jmod(num(t_65887), 1.0); (t151357 * G.TAU40_2208); })) * 1.5)))})})}), ({ const Value t151358[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_65883, undefined, t151358, uint32_t(1)); }), Value(1.2)}; invoke(t151354, NM(205), SITE(100528), t151355, uint32_t(3)); }); });
(void)({ const Value t151359 = P14_65882; ({ const Value t151360[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t151361[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_65883, undefined, t151361, uint32_t(1)); })}; invoke(t151359, NM(203), SITE(100529), t151360, uint32_t(2)); }); });
(void)({ const Value t151362 = P14_65882; ({ const Value t151363[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t151364[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_65883, undefined, t151364, uint32_t(1)); })}; invoke(t151362, NM(204), SITE(100530), t151363, uint32_t(5)); }); });
(void)({ const Value t151365 = P14_65882; ({ const Value t151366[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_65885}; invoke(t151365, NM(204), SITE(100531), t151366, uint32_t(5)); }); });
(void)({ const Value t151367 = P14_65882; ({ const Value t151368[] = {TX(7571), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t151369[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_65883, undefined, t151369, uint32_t(1)); })}; invoke(t151367, NM(60), SITE(100532), t151368, uint32_t(5)); }); });
(void)({ const Value t151370 = P14_65882; ({ const Value t151371[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_65886)}), listed({Value(26.0), Value(h4_65886)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t151372[] = {K_65879, Value(0.05)}; call(G.dark2_2219, undefined, t151372, uint32_t(2)); }), Value(false)}; invoke(t151370, NM(203), SITE(100533), t151371, uint32_t(3)); }); });
if (less(get(get(K_65879, NM(190), SITE(100534)), NM(179), SITE(100535)), Value(0.01), 1)) {
(void)({ const Value t151373[] = {K_65879, ({ const Value t151374 = P14_65882; ({ const Value t151375[] = {Value(30.5)}; invoke(t151374, NM(76), SITE(100536), t151375, uint32_t(1)); }); }), ({ const Value t151376 = P14_65882; ({ const Value t151377[] = {Value(21.8)}; invoke(t151376, NM(198), SITE(100537), t151377, uint32_t(1)); }); }), Value((6.0 * num(get(P14_65882, NM(191), SITE(100538))))), G.WARM15_2210, Value((0.5 * num(get(get(K_65879, NM(190), SITE(100539)), NM(179), SITE(100540)))))}; call(G.glow2_1917, undefined, t151373, uint32_t(6)); });
}
for (Walk t151378(listed({Value((-40.0)), Value(40.0)})); t151378.next();) { Value x_65891 = t151378.now();
(void)({ double t151380 = double(i32(num(add(get(i_65880, NM(72), SITE(100541)), x_65891))) & i32(1023.0)); f2761(K_65879, P14_65882, x_65891, Value(13.0), Value(t151380), ({ const Value t151379[] = {G.LEAF2_2213}; call(mat5_65883, undefined, t151379, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// stonefort 79036
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65925 = c[0]; Value i_65926 = c[1]; Value T4_65927 = c[2]; 
Value P14_65928 = ({ const Value t151498[] = {K_65925, T4_65927}; call(G.P04_2217, undefined, t151498, uint32_t(2)); }); const Value t151499 = T4_65927; needObject(t151499); Value mat5_65929 = get(t151499, NM(197), SITE(100597)); Value r_65930 = get(t151499, NM(97), SITE(100598)); Value st4_65931 = ({ const Value t151500[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_65929, undefined, t151500, uint32_t(1)); }); Value dk_65932 = ({ const Value t151501[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_65929, undefined, t151501, uint32_t(1)); }); Value g_65933 = ({ const Value t151502[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_65929, undefined, t151502, uint32_t(1)); });
(void)({ const Value t151503 = P14_65928; ({ const Value t151504[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_65933, Value(false)}; invoke(t151503, NM(203), SITE(100599), t151504, uint32_t(3)); }); });
(void)({ const Value t151505 = P14_65928; ({ const Value t151506[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_65932}; invoke(t151505, NM(203), SITE(100600), t151506, uint32_t(2)); }); });
for (Walk t151507(listed({Value((-1.0)), Value(1.0)})); t151507.next();) { Value d_65935 = t151507.now();
{
(void)({ const Value t151508 = P14_65928; ({ const Value t151509[] = {listed({listed({Value((num(d_65935) * 24.0)), Value(0.4)}), listed({Value((num(d_65935) * 27.0)), Value(10.0)}), listed({Value((num(d_65935) * 50.0)), Value(10.0)}), listed({Value((num(d_65935) * 55.0)), Value(0.4)})}), st4_65931}; invoke(t151508, NM(203), SITE(100601), t151509, uint32_t(2)); }); });
(void)({ const Value t151510 = P14_65928; ({ const Value t151511[] = {listed({listed({Value((num(d_65935) * 50.0)), Value(10.0)}), listed({Value((num(d_65935) * 55.0)), Value(0.4)}), listed({Value((num(d_65935) * 58.0)), Value(0.4)}), listed({Value((num(d_65935) * 53.0)), Value(10.0)})}), dk_65932}; invoke(t151510, NM(203), SITE(100602), t151511, uint32_t(2)); }); });
(void)({ const Value t151512 = P14_65928; ({ const Value t151513[] = {Value((less(d_65935, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_65932}; invoke(t151512, NM(204), SITE(100603), t151513, uint32_t(5)); }); });
(void)({ const Value t151514 = P14_65928; ({ const Value t151515[] = {({ const Value t151516[] = {P14_65928, Value((num(d_65935) * 29.0)), Value((num(d_65935) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2257, undefined, t151516, uint32_t(6)); }), st4_65931, Value(Jmax(1.6, (1.8 * num(get(P14_65928, NM(191), SITE(100604))))))}; invoke(t151514, NM(205), SITE(100605), t151515, uint32_t(3)); }); });
double x_65936 = (num(d_65935) * 50.6);
(void)({ const Value t151517 = P14_65928; ({ const Value t151518[] = {Value((x_65936 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_65931}; invoke(t151517, NM(204), SITE(100606), t151518, uint32_t(5)); }); });
(void)({ const Value t151519 = P14_65928; ({ const Value t151520[] = {Value((x_65936 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t151521[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_65929, undefined, t151521, uint32_t(1)); }), Value(false)}; invoke(t151519, NM(204), SITE(100607), t151520, uint32_t(6)); }); });
(void)({ const Value t151522 = P14_65928; ({ const Value t151523[] = {listed({listed({Value((x_65936 - 1.8)), Value(13.0)}), listed({Value((x_65936 - 1.4)), Value(15.0), Value(x_65936), Value(15.2)}), listed({Value((x_65936 + 1.4)), Value(15.0), Value((x_65936 + 1.8)), Value(13.0)})}), st4_65931}; invoke(t151522, NM(456), SITE(100608), t151523, uint32_t(2)); }); });
(void)({ const Value t151524 = P14_65928; ({ const Value t151525[] = {Value(x_65936), Value(15.5), Value(0.35), st4_65931}; invoke(t151524, NM(207), SITE(100609), t151525, uint32_t(4)); }); });
}
}
(void)({ const Value t151526 = P14_65928; ({ const Value t151527[] = {({ const Value t151528[] = {P14_65928, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2257, undefined, t151528, uint32_t(6)); }), dk_65932, Value(Jmax(1.6, (1.8 * num(get(P14_65928, NM(191), SITE(100610))))))}; invoke(t151526, NM(205), SITE(100611), t151527, uint32_t(3)); }); });
if (less(get(P14_65928, NM(191), SITE(100612)), Value(1.0), 1)) {
{ double e_65937 = 0.0;
for (; (e_65937 < 22.0); (e_65937 = (e_65937 + 1.0))) {
{
double x_65938 = ((num(({ const Value t151530[] = {Value(e_65937)}; call(r_65930, undefined, t151530, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t151531 = P14_65928; ({ const Value t151532[] = {listed({listed({listed({Value(x_65938), Value((1.0 + (7.0 * num(({ const Value t151533[] = {Value((e_65937 + 30.0))}; call(r_65930, undefined, t151533, uint32_t(1)); })))))}), listed({Value((x_65938 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t151534[] = {Value((e_65937 + 30.0))}; call(r_65930, undefined, t151534, uint32_t(1)); })))))})})}), ({ const Value t151535[] = {K_65925, Value(0.12)}; call(G.dark2_2219, undefined, t151535, uint32_t(2)); }), Value(0.9)}; invoke(t151531, NM(205), SITE(100613), t151532, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t151536 = P14_65928; ({ const Value t151537[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t151538[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_65929, undefined, t151538, uint32_t(1)); })}; invoke(t151536, NM(204), SITE(100614), t151537, uint32_t(5)); }); });
(void)({ const Value t151539 = P14_65928; ({ const Value t151540[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_65931}; invoke(t151539, NM(203), SITE(100615), t151540, uint32_t(2)); }); });
(void)({ const Value t151541 = P14_65928; ({ const Value t151542[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t151543[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_65929, undefined, t151543, uint32_t(1)); })}; invoke(t151541, NM(204), SITE(100616), t151542, uint32_t(5)); }); });
(void)({ const Value t151544 = P14_65928; ({ const Value t151545[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t151546[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_65929, undefined, t151546, uint32_t(1)); }), Value(1.5)}; invoke(t151544, NM(205), SITE(100617), t151545, uint32_t(3)); }); });
double s2_65934 = (0.3 * std::sin((num(get(K_65925, NM(94), SITE(100618))) * 2.2)));
(void)({ const Value t151547 = P14_65928; ({ const Value t151548[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_65934))}), listed({Value(18.0), Value((20.8 - (s2_65934 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_65934 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_65934))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t151549[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_65929, undefined, t151549, uint32_t(1)); })}; invoke(t151547, NM(203), SITE(100619), t151548, uint32_t(2)); }); });
(void)({ const Value t151550 = P14_65928; ({ const Value t151551[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t151552[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_65929, undefined, t151552, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_65928, NM(191), SITE(100620))))))}; invoke(t151550, NM(205), SITE(100621), t151551, uint32_t(3)); }); });
for (Walk t151553(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t151553.next();) { Value x_65939 = t151553.now();
(void)({ const Value t151554 = P14_65928; ({ const Value t151555[] = {listed({listed({listed({x_65939, Value(10.6)}), listed({add(x_65939, Value(2.6)), Value(11.2)})})}), ({ const Value t151556[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_65929, undefined, t151556, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_65928, NM(191), SITE(100622))))))}; invoke(t151554, NM(205), SITE(100623), t151555, uint32_t(3)); }); });
}
(void)({ const Value t151557[] = {K_65925, P14_65928, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151557, uint32_t(6)); });
if (less(get(get(K_65925, NM(190), SITE(100624)), NM(179), SITE(100625)), Value(0.01), 1)) {
for (Walk t151558(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t151558.next();) { Value x_65940 = t151558.now();
(void)({ const Value t151559[] = {K_65925, ({ const Value t151560 = P14_65928; ({ const Value t151561[] = {x_65940}; invoke(t151560, NM(76), SITE(100626), t151561, uint32_t(1)); }); }), ({ const Value t151562 = P14_65928; ({ const Value t151563[] = {Value(4.0)}; invoke(t151562, NM(198), SITE(100627), t151563, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65928, NM(191), SITE(100628))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_65925, NM(190), SITE(100629)), NM(179), SITE(100630)))))}; call(G.glow2_1917, undefined, t151559, uint32_t(6)); });
}
}
if (truthy(({ const Value t151564[] = {K_65925}; call(G.day13_2222, undefined, t151564, uint32_t(1)); }))) {
{ double e_65941 = 0.0;
for (; (e_65941 < 5.0); (e_65941 = (e_65941 + 1.0))) {
(void)({ const Value t151566 = K_65925; ({ const Value t151567[] = {Value(({ double t151570 = (num(get(i_65926, NM(81), SITE(100631))) - 14.0); (t151570 + ({ double t151569 = (e_65941 * 6.0); (t151569 * num(({ const Value t151568[] = {Value((70.0 + e_65941))}; call(r_65930, undefined, t151568, uint32_t(1)); }))); })); })), Value(({ double t151571 = (num(get(i_65926, NM(74), SITE(100632))) - 3.0); (t151571 - e_65941); })), ({ Obj* t151572 = object(3); copyInto(t151572, ({ const Value t151573 = K_65925; ({ const Value t151574[] = {({ Value t151575 = get(i_65926, NM(72), SITE(100633)); add(t151575, Value(e_65941)); })}; invoke(t151573, NM(323), SITE(100634), t151574, uint32_t(1)); }); })); t151572->put(NM(85), Value((less(({ const Value t151576[] = {Value((80.0 + e_65941))}; call(r_65930, undefined, t151576, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t151572->put(NM(10), ((e_65941 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t151572}; })}; invoke(t151566, NM(96), SITE(100635), t151567, uint32_t(3)); }); });
} }
}
return undefined;
}
// firetower 79425
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_66186 = c[0]; Value i_66187 = c[1]; Value T4_66188 = c[2]; 
Value P14_66189 = ({ const Value t152383[] = {K_66186, T4_66188}; call(G.P04_2217, undefined, t152383, uint32_t(2)); }); const Value t152384 = T4_66188; needObject(t152384); Value mat5_66190 = get(t152384, NM(197), SITE(101055)); Value st4_66191 = ({ const Value t152385[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_66190, undefined, t152385, uint32_t(1)); }); double H5_66192 = 30.0;
(void)({ const Value t152386 = P14_66189; ({ const Value t152387[] = {({ Arr* t152388 = array(5); t152388->push(listed({listed({Value((-num(f10709(0.0, H5_66192)))), Value(0.0)}), listed({Value((-num(f10709(H5_66192, H5_66192)))), Value(H5_66192)})})); t152388->push(listed({listed({f10709(0.0, H5_66192), Value(0.0)}), listed({f10709(H5_66192, H5_66192), Value(H5_66192)})})); spread(t152388, ({ const Value t152389 = global(NM(126), SITE(101056)); ({ const Value t152390[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10710, "", 2, {Value(H5_66192)}, 2))}; invoke(t152389, NM(127), SITE(101057), t152390, uint32_t(2)); }); })); spread(t152388, ({ const Value t152391 = global(NM(126), SITE(101058)); ({ const Value t152392[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10711, "", 2, {Value(H5_66192)}, 2))}; invoke(t152391, NM(127), SITE(101059), t152392, uint32_t(2)); }); })); spread(t152388, ({ const Value t152393 = global(NM(126), SITE(101060)); ({ const Value t152394[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10712, "", 2, {Value(H5_66192)}, 2))}; invoke(t152393, NM(127), SITE(101061), t152394, uint32_t(2)); }); })); Value{t152388}; }), st4_66191, Value(1.2)}; invoke(t152386, NM(205), SITE(101062), t152387, uint32_t(3)); }); });
(void)({ const Value t152395 = P14_66189; ({ const Value t152396[] = {listed({({ const Value t152397 = global(NM(126), SITE(101063)); ({ const Value t152398[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10713, "", 2, {}, 2))}; invoke(t152397, NM(127), SITE(101064), t152398, uint32_t(2)); }); })}), ({ const Value t152399[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66190, undefined, t152399, uint32_t(1)); }), Value(1.3)}; invoke(t152395, NM(205), SITE(101065), t152396, uint32_t(3)); }); });
(void)({ const Value t152400 = P14_66189; ({ const Value t152401[] = {Value((-2.4)), Value(H5_66192), Value(4.8), Value(0.3), st4_66191}; invoke(t152400, NM(204), SITE(101066), t152401, uint32_t(5)); }); });
(void)({ const Value t152402 = P14_66189; ({ const Value t152403[] = {Value((-2.1)), Value((H5_66192 + 0.3)), Value(4.2), Value(2.6), ({ const Value t152404[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66190, undefined, t152404, uint32_t(1)); })}; invoke(t152402, NM(204), SITE(101067), t152403, uint32_t(5)); }); });
(void)({ const Value t152405 = P14_66189; ({ const Value t152406[] = {Value((-1.8)), Value((H5_66192 + 1.2)), Value(3.6), Value(1.1), ({ const Value t152407[] = {K_66186, Value(0.3)}; call(G.pane3_1915, undefined, t152407, uint32_t(2)); })}; invoke(t152405, NM(204), SITE(101068), t152406, uint32_t(5)); }); });
(void)({ const Value t152408 = P14_66189; ({ const Value t152409[] = {listed({listed({Value((-2.8)), Value((H5_66192 + 2.8))}), listed({Value(0.0), Value((H5_66192 + 4.8))}), listed({Value(2.8), Value((H5_66192 + 2.8))})}), ({ const Value t152410[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_66190, undefined, t152410, uint32_t(1)); })}; invoke(t152408, NM(203), SITE(101069), t152409, uint32_t(2)); }); });
(void)({ const Value t152411[] = {K_66186, P14_66189, listed({listed({Value(0.0), Value((H5_66192 + 5.0))})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152411, uint32_t(4)); });
return undefined;
}
// function 79803
Value w10755(const Call& c) { (void)c;     const Value t153377 = listOf(c[0]); Value x_66480 = element(t153377, 0.0); Value y_66481 = element(t153377, 1.0); 
return f10753(x_66480, y_66481);
}
// carriage 80089
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_66681 = c[0]; Value q2_66682 = c[1]; Value T4_66683 = c[2]; 
double dir_66684 = (less(({ const Value t153983 = T4_66683; ({ const Value t153984[] = {Value(1.0)}; invoke(t153983, NM(97), SITE(101926), t153984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t153986 = listOf(({ const Value t153985[] = {K_66681, T4_66683, Value(1.5), Value(36.0)}; call(G.pace3_2260, undefined, t153985, uint32_t(4)); })); Value u_66685 = element(t153986, 0.0); Value a2_66686 = element(t153986, 1.0); Value f3_66687 = get(T4_66683, NM(134), SITE(101927));
(void)({ const Value t153987[] = {K_66681, a2_66686, Value(function(w10785, "", 0, {q2_66682, Value(dir_66684), u_66685, K_66681, T4_66683, f3_66687}, 2))}; call(G.faded2_2261, undefined, t153987, uint32_t(3)); });
return undefined;
}
// city 80326
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value X_66801 = c[0]; Value z_66802 = c[1]; Value base9_66803 = c[2]; Value k_66804 = c[3]; Value sd_66805 = c[4]; 
Value shore5_66806 = add(({ const Value t154321[] = {sd_66805, X_66801}; call(G.SHORE_1921, undefined, t154321, uint32_t(2)); }), Value(10.0)); Value n3_66807 = ({ const Value t154322[] = {sd_66805, k_66804, Value((num(X_66801) / 60.0))}; call(G.noise_30, undefined, t154322, uint32_t(3)); });
if (less(z_66802, shore5_66806, 0)) {
return ({ Value t154327 = ({ const Value t154323[] = {Value((num(base9_66803) - 0.06)), ({ const Value t154324[] = {Value(Jmax(2.0, (num(base9_66803) - 2.6))), Value(0.9), ({ const Value t154325[] = {z_66802, Value(80.0), shore5_66806}; call(G.ease_28, undefined, t154325, uint32_t(3)); })}; call(G.mix_26, undefined, t154324, uint32_t(3)); }), ({ const Value t154326[] = {z_66802, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t154326, uint32_t(3)); })}; call(G.mix_26, undefined, t154323, uint32_t(3)); }); add(t154327, Value((less(z_66802, Value(76.0), 1) ? (0.2 * num(n3_66807)) : 0.0))); });
}
return Value((-8.0));
}
// r 80465
Value f10823(Value n3_66863, Value K_66855, Value i_66856) { Globals& G = *now_; 
return ({ const Value t154438[] = {get(get(K_66855, NM(90), SITE(102188)), NM(72), SITE(102189)), add(Value(2780.0), n3_66863), i_66856}; call(G.hash_29, undefined, t154438, uint32_t(3)); });
}
// yachtrow 80500
Value w10828(const Call& c) { Globals& G = *now_; (void)c;     Value K_66878 = c[0]; Value i_66879 = c[1]; Value T4_66880 = c[2]; 
Value mat5_66881 = ({ const Value t154475[] = {K_66878}; call(G.near6_1913, undefined, t154475, uint32_t(1)); }); Value z_66882 = get(i_66879, NM(74), SITE(102200)); double m3_66883 = ({ Value t154476 = get(K_66878, NM(154), SITE(102201)); (num(t154476) / num(add(z_66882, get(K_66878, NM(249), SITE(102202))))); }); const Value t154477 = K_66878; needObject(t154477); Value L2_66884 = get(t154477, NM(190), SITE(102203)); Value night10_66885 = ({ const Value t154478 = L2_66884; ({ const Value t154479[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154478, NM(171), SITE(102204), t154479, uint32_t(4)); }); });
{ Box* e_66886 = box(Value(3.0));
for (bool t154480 = false;; t154480 = true) { if (t154480) { e_66886 = box(e_66886->v); (e_66886->v = Value((num(e_66886->v) - 1.0)));
 } if (!less(e_66886->v, Value(0.0), 3)) break;
{
double len_66888 = (30.0 + (26.0 * num(f10829(1.0, i_66879, e_66886)))); double a2_66889 = ((-96.0) + (num(e_66886->v) * 58.0)); double h4_66890 = (len_66888 / 34.0); Value P14_66891 = ({ const Value t154481[] = {K_66878, ({ const Value t154482 = K_66878; ({ const Value t154483[] = {add(get(i_66879, NM(81), SITE(102205)), Value(a2_66889)), z_66882}; invoke(t154482, NM(260), SITE(102206), t154483, uint32_t(2)); }); }), ({ const Value t154484 = K_66878; ({ const Value t154485[] = {Value((0.08 * std::sin(num(({ double t154486 = (num(get(K_66878, NM(94), SITE(102207))) * 0.7); add(Value(t154486), e_66886->v); }))))), z_66882}; invoke(t154484, NM(261), SITE(102208), t154485, uint32_t(2)); }); }), Value(m3_66883), get(T4_66880, NM(195), SITE(102209)), Value((truthy(double(i32(num(e_66886->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t154481, uint32_t(6)); }); Value hull6_66892 = ({ const Value t154487[] = {(less(f10829(2.0, i_66879, e_66886), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f10829(2.0, i_66879, e_66886), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_66881, undefined, t154487, uint32_t(1)); }); Value white2_66893 = ({ const Value t154488[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_66881, undefined, t154488, uint32_t(1)); }); Value win3_66894 = ({ const Value t154489 = K_66878; ({ const Value t154490[] = {({ const Value t154491 = K_66878; ({ const Value t154492[] = {({ const Value t154493 = L2_66884; ({ const Value t154494[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t154493, NM(229), SITE(102210), t154494, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_66885)))}; invoke(t154491, NM(189), SITE(102211), t154492, uint32_t(3)); }); })}; invoke(t154489, NM(188), SITE(102212), t154490, uint32_t(1)); }); });
(void)({ const double t154495 = 0.9; set(get(K_66878, NM(99), SITE(102213)), NM(135), Value(t154495), SITE(102214)); t154495; });
if ((({ Value t154498 = ({ const Value t154496 = P14_66891; ({ const Value t154497[] = {Value((-60.0))}; invoke(t154496, NM(76), SITE(102215), t154497, uint32_t(1)); }); }); less(t154498, add(get(K_66878, NM(264), SITE(102216)), Value(300.0)), 1); }) || ({ Value t154501 = ({ const Value t154499 = P14_66891; ({ const Value t154500[] = {Value(60.0)}; invoke(t154499, NM(76), SITE(102217), t154500, uint32_t(1)); }); }); less(t154501, Value((num(get(get(K_66878, NM(204), SITE(102218)), NM(0), SITE(102219))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t154502 = P14_66891; ({ const Value t154503[] = {listed({listed({Value(((-len_66888) / 2.0)), Value((-0.4))}), listed({Value((((-len_66888) / 2.0) - 0.4)), Value((2.4 * h4_66890))}), listed({Value((len_66888 * 0.28)), Value((2.8 * h4_66890))}), listed({Value((len_66888 / 2.0)), Value((4.0 * h4_66890))}), listed({Value((len_66888 * 0.4)), Value(0.4)}), listed({Value((len_66888 * 0.36)), Value((-0.4))})}), hull6_66892}; invoke(t154502, NM(203), SITE(102220), t154503, uint32_t(2)); }); });
(void)({ const Value t154504 = P14_66891; ({ const Value t154505[] = {listed({listed({listed({Value(((-len_66888) / 2.0)), Value(0.5)}), listed({Value((len_66888 * 0.39)), Value(0.7)})})}), ({ const Value t154506[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_66881, undefined, t154506, uint32_t(1)); }), Value(1.0)}; invoke(t154504, NM(205), SITE(102221), t154505, uint32_t(3)); }); });
(void)({ const Value t154507 = P14_66891; ({ const Value t154508[] = {listed({listed({listed({Value(((-len_66888) * 0.4)), Value((1.6 * h4_66890))}), listed({Value((len_66888 * 0.26)), Value((1.9 * h4_66890))})})}), win3_66894, Value(Jmax(1.2, (0.5 * m3_66883)))}; invoke(t154507, NM(205), SITE(102222), t154508, uint32_t(3)); }); });
(void)({ const Value t154509 = P14_66891; ({ const Value t154510[] = {listed({listed({Value(((-len_66888) * 0.42)), Value((2.5 * h4_66890))}), listed({Value(((-len_66888) * 0.4)), Value((4.7 * h4_66890))}), listed({Value((len_66888 * 0.16)), Value((4.7 * h4_66890))}), listed({Value((len_66888 * 0.27)), Value((2.8 * h4_66890))})}), white2_66893}; invoke(t154509, NM(203), SITE(102223), t154510, uint32_t(2)); }); });
(void)({ const Value t154511 = P14_66891; ({ const Value t154512[] = {listed({listed({Value(((-len_66888) * 0.36)), Value((3.0 * h4_66890))}), listed({Value(((-len_66888) * 0.36)), Value((4.2 * h4_66890))}), listed({Value((len_66888 * 0.14)), Value((4.2 * h4_66890))}), listed({Value((len_66888 * 0.22)), Value((3.1 * h4_66890))})}), win3_66894}; invoke(t154511, NM(203), SITE(102224), t154512, uint32_t(2)); }); });
(void)({ const Value t154513 = P14_66891; ({ const Value t154514[] = {listed({listed({Value(((-len_66888) * 0.3)), Value((4.7 * h4_66890))}), listed({Value(((-len_66888) * 0.28)), Value((6.7 * h4_66890))}), listed({Value((len_66888 * 0.04)), Value((6.7 * h4_66890))}), listed({Value((len_66888 * 0.13)), Value((4.7 * h4_66890))})}), white2_66893}; invoke(t154513, NM(203), SITE(102225), t154514, uint32_t(2)); }); });
(void)({ const Value t154515 = P14_66891; ({ const Value t154516[] = {listed({listed({Value(((-len_66888) * 0.22)), Value((5.1 * h4_66890))}), listed({Value(((-len_66888) * 0.22)), Value((6.2 * h4_66890))}), listed({Value((len_66888 * 0.02)), Value((6.2 * h4_66890))}), listed({Value((len_66888 * 0.09)), Value((5.1 * h4_66890))})}), win3_66894}; invoke(t154515, NM(203), SITE(102226), t154516, uint32_t(2)); }); });
if ((len_66888 > 42.0)) {
{
(void)({ const Value t154517 = P14_66891; ({ const Value t154518[] = {listed({listed({Value(((-len_66888) * 0.2)), Value((6.7 * h4_66890))}), listed({Value(((-len_66888) * 0.18)), Value((8.2 * h4_66890))}), listed({Value(((-len_66888) * 0.02)), Value((8.2 * h4_66890))}), listed({Value((len_66888 * 0.02)), Value((6.7 * h4_66890))})}), white2_66893}; invoke(t154517, NM(203), SITE(102227), t154518, uint32_t(2)); }); });
}
}
(void)({ const Value t154519 = P14_66891; ({ const Value t154520[] = {listed({listed({listed({Value(((-len_66888) * 0.1)), Value((6.7 * h4_66890))}), listed({Value(((-len_66888) * 0.13)), Value((11.0 * h4_66890))})}), listed({listed({Value(((-len_66888) * 0.16)), Value((9.4 * h4_66890))}), listed({Value(((-len_66888) * 0.08)), Value((9.4 * h4_66890))})})}), white2_66893, Value(1.4)}; invoke(t154519, NM(205), SITE(102228), t154520, uint32_t(3)); }); });
(void)({ const Value t154521 = P14_66891; ({ const Value t154522[] = {Value(((-len_66888) * 0.13)), Value((11.0 * h4_66890)), Value(0.2), ({ const Value t154523 = K_66878; ({ const Value t154524[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_66884, NM(179), SITE(102229))}; invoke(t154523, NM(188), SITE(102230), t154524, uint32_t(2)); }); }), Value(false)}; invoke(t154521, NM(207), SITE(102231), t154522, uint32_t(5)); }); });
if (less(night10_66885, Value(0.02), 1)) {
{
(void)({ const Value t154525 = P14_66891; ({ const Value t154526[] = {Value(((-len_66888) * 0.45)), Value((-0.5)), Value((len_66888 * 0.8)), Value(0.5), ({ const Value t154527 = K_66878; ({ const Value t154528[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_66885)))}; invoke(t154527, NM(188), SITE(102232), t154528, uint32_t(2)); }); }), Value(false)}; invoke(t154525, NM(204), SITE(102233), t154526, uint32_t(6)); }); });
(void)({ const Value t154529[] = {K_66878, ({ const Value t154530 = P14_66891; ({ const Value t154531[] = {Value(0.0)}; invoke(t154530, NM(76), SITE(102234), t154531, uint32_t(1)); }); }), ({ const Value t154532 = P14_66891; ({ const Value t154533[] = {Value((-0.4))}; invoke(t154532, NM(198), SITE(102235), t154533, uint32_t(1)); }); }), Value(((len_66888 * 0.4) * m3_66883)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_66885)))}; call(G.glow2_1917, undefined, t154529, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// hives 82846
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67787 = c[0]; 
(void)({ const Value t156170 = E2_67787; ({ const Value t156171[] = {TX(7711), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t156170, NM(421), SITE(103103), t156171, uint32_t(5)); }); });
(void)({ const Value t156172 = E2_67787; ({ const Value t156173[] = {Value(1.0), Value(2.7), made(SHAPE(1692), {TX(166), Value((-1.0)), Value(2.0), TX(7712), TX(7712), TX(7712), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156172, NM(877), SITE(103104), t156173, uint32_t(3)); }); });
(void)({ Value t156177 = get(get(E2_67787, NM(956), SITE(103106)), NM(99), SITE(103107)); ({ const Value t156176 = ({ const Value t156174 = E2_67787; ({ const Value t156175[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t156174, NM(199), SITE(103105), t156175, uint32_t(1)); }); }); set(t156177, NM(49), t156176, SITE(103108)); t156176; }); });
{ double i_67788 = 0.0;
for (; (i_67788 < 9.0); (i_67788 = (i_67788 + 1.0))) {
{
double a2_67789 = ({ double t156181 = ({ Value t156180 = get(E2_67787, NM(93), SITE(103109)); (num(t156180) * num(add(Value(1.2), ({ const Value t156179[] = {Value(i_67788), Value(3.0)}; call(G.hash_29, undefined, t156179, uint32_t(2)); })))); }); (t156181 + (i_67788 * 2.0)); });
(void)({ const Value t156182 = get(get(E2_67787, NM(956), SITE(103110)), NM(99), SITE(103111)); ({ const Value t156183[] = {({ const Value t156184 = get(E2_67787, NM(601), SITE(103112)); ({ const Value t156185[] = {Value((std::sin(a2_67789) * num(add(Value(1.0), ({ const Value t156186[] = {Value(i_67788), Value(4.0)}; call(G.hash_29, undefined, t156186, uint32_t(2)); })))))}; invoke(t156184, NM(76), SITE(103113), t156185, uint32_t(1)); }); }), ({ const Value t156187 = get(E2_67787, NM(601), SITE(103114)); ({ const Value t156188[] = {Value((1.1 + (0.7 * std::sin(((a2_67789 * 1.7) + i_67788)))))}; invoke(t156187, NM(198), SITE(103115), t156188, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t156182, NM(235), SITE(103116), t156183, uint32_t(4)); }); });
}
} }
return undefined;
}
// lookOf4 83749
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68043 = c[0]; Value Q_68044 = c[1]; 
return ({ const Value t156780 = Q_68044; Value t156779 = get(t156780, NM(351), SITE(103555)); if (!truthy(t156779)) { t156779 = ({ ({ const Value t156785 = (truthy(get(Q_68044, NM(755), SITE(103566))) ? ({ const Value t156781[] = {get(K_68043, NM(90), SITE(103557)), get(Q_68044, NM(755), SITE(103558))}; call(G.charOf_2380, undefined, t156781, uint32_t(2)); }) : ({ const Value t156782[] = {get(K_68043, NM(90), SITE(103559)), ({ const Value t156783[] = {get(K_68043, NM(90), SITE(103560)), Value((num(({ Value t156784 = get(get(Q_68044, NM(155), SITE(103561)), NM(100), SITE(103562)); add(t156784, get(get(Q_68044, NM(155), SITE(103563)), NM(169), SITE(103564))); })) / 2.0))}; call(G.underAt_2339, undefined, t156783, uint32_t(2)); }), get(Q_68044, NM(155), SITE(103565))}; call(G.charHall_2381, undefined, t156782, uint32_t(3)); })); set(Q_68044, NM(1160), t156785, SITE(103567)); t156785; }); (({ Obj* t156786 = object(2); copyInto(t156786, ({ Value t156787 = G.LOOKS2_2445; element(t156787, get(Q_68044, NM(9), SITE(103568))); })); copyInto(t156786, ({ Value t156788 = G.SQUARE2_2405; element(t156788, get(Q_68044, NM(1160), SITE(103569))); })); Value{t156786}; })); }); set(t156780, NM(351), t156779, SITE(103556)); } t156779; });
}
// open5 84633
Value w11149(const Call& c) { (void)c;     Value K_68094 = c[0]; Value t_68095 = c[1]; 
return ({ const bool t156845 = !!truthy(get(t_68095, NM(1348), SITE(103603))); !t156845 ? Value(t156845) : ({ const Value t156843 = get(t_68095, NM(1348), SITE(103604)); ({ const Value t156844[] = {Value(function(w11150, "", 1, {K_68094}, 2))}; invoke(t156843, NM(8), SITE(103605), t156844, uint32_t(1)); }); }); });
}
// racks 85543
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68224 = c[0]; Value w_68225 = c[1]; Value h4_68226 = c[2]; Value sd_68227 = c[3]; 
(void)({ const Value t157126[] = {B8_68224, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157126, uint32_t(3)); });
(void)({ const Value t157127 = B8_68224; ({ const Value t157128[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157127, NM(204), SITE(103759), t157128, uint32_t(5)); }); });
(void)({ const Value t157129 = B8_68224; ({ const Value t157130[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157129, NM(204), SITE(103760), t157130, uint32_t(5)); }); });
(void)({ const Value t157131 = B8_68224; ({ const Value t157132[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t157131, NM(195), SITE(103761), t157132, uint32_t(3)); }); });
Value C3_68228 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_68229 = 0.0;
for (; (i_68229 < 9.0); (i_68229 = (i_68229 + 1.0))) {
{
if (less(({ const Value t157134[] = {sd_68227, Value(7.0), Value(i_68229)}; call(G.hash_29, undefined, t157134, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_68230 = ((-4.7) + (i_68229 * 1.16)); Value q2_68231 = element(C3_68228, Jmod(num(add(sd_68227, Value((i_68229 * 3.0)))), 7.0)); double k_68232 = (less(({ const Value t157135[] = {sd_68227, Value(9.0), Value(i_68229)}; call(G.hash_29, undefined, t157135, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t157136 = B8_68224; ({ const Value t157137[] = {listed({listed({Value(x_68230), Value(3.5)}), listed({Value(x_68230), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t157136, NM(195), SITE(103762), t157137, uint32_t(3)); }); });
(void)({ const Value t157138 = B8_68224; ({ const Value t157139[] = {listed({listed({Value((x_68230 - (0.3 * k_68232))), Value(3.3)}), listed({Value((x_68230 - (0.4 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 - (0.24 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 - (0.2 * k_68232))), Value((3.3 - (0.7 * k_68232)))}), listed({Value((x_68230 - (0.2 * k_68232))), Value((3.3 - (1.9 * k_68232)))}), listed({Value((x_68230 - 0.02)), Value((3.3 - (1.9 * k_68232)))}), listed({Value(x_68230), Value((3.3 - (1.1 * k_68232)))}), listed({Value((x_68230 + 0.02)), Value((3.3 - (1.9 * k_68232)))}), listed({Value((x_68230 + (0.2 * k_68232))), Value((3.3 - (1.9 * k_68232)))}), listed({Value((x_68230 + (0.2 * k_68232))), Value((3.3 - (0.7 * k_68232)))}), listed({Value((x_68230 + (0.24 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 + (0.4 * k_68232))), Value((3.3 - (0.8 * k_68232)))}), listed({Value((x_68230 + (0.3 * k_68232))), Value(3.3)})}), q2_68231, Value(0.3)}; invoke(t157138, NM(203), SITE(103763), t157139, uint32_t(3)); }); });
(void)({ const Value t157140 = B8_68224; ({ const Value t157141[] = {Value(x_68230), Value(1.3), Value(0.19), (truthy(get(B8_68224, NM(86), SITE(103764))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t157140, NM(207), SITE(103765), t157141, uint32_t(5)); }); });
(void)({ const Value t157142 = B8_68224; ({ const Value t157143[] = {Value((x_68230 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t157142, NM(204), SITE(103766), t157143, uint32_t(5)); }); });
(void)({ const Value t157144 = B8_68224; ({ const Value t157145[] = {Value((x_68230 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t157144, NM(204), SITE(103767), t157145, uint32_t(5)); }); });
}
} }
(void)({ const Value t157146 = B8_68224; ({ const Value t157147[] = {(less(sd_68227, Value(15.0), 1) ? TX(7747) : (less(sd_68227, Value(7.0), 1) ? TX(7748) : TX(7749))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157146, NM(60), SITE(103768), t157147, uint32_t(5)); }); });
(void)({ const Value t157148 = B8_68224; ({ const Value t157149[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_68227, Value(0.8)}; invoke(t157148, NM(25), SITE(103769), t157149, uint32_t(6)); }); });
(void)({ const Value t157150[] = {B8_68224, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157150, uint32_t(2)); });
return undefined;
}
// sum2 85632
Value w11198(const Call& c) { (void)c;     Value q2_68268 = c[0]; 
return Value(Jmod(Jround(num(get(q2_68268, NM(100), SITE(103811)))), 1000.0));
}
// nextAir 85736
Value w11201(const Call& c) { (void)c;     Value K_68271 = c[0]; Value q2_68272 = c[1]; 
return ({ const Value t157255 = q2_68272; Value t157254 = get(t157255, NM(469), SITE(103815)); if (t157254.none()) { t157254 = ({ const Value t157256 = Value(function(w11202, "", 0, {q2_68272, K_68271}, 2)); call(t157256, undefined, nullptr, uint32_t(0)); }); set(t157255, NM(469), t157254, SITE(103816)); } t157254; });
}
// watchers 86409
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68519 = c[0]; Value i_68520 = c[1]; 
(void)({ const Value t157933 = K_68519; ({ const Value t157934[] = {made(SHAPE(457), {TX(2059), Value(Jmod(num(get(i_68520, NM(72), SITE(104226))), 90.0)), Value((num(get(i_68520, NM(81), SITE(104227))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(7760), Value(0.0), Value(1.0), Value(true)}), get(i_68520, NM(74), SITE(104228)), Value(function(w11243, "", 1, {K_68519, i_68520}, 2))}; invoke(t157933, NM(1442), SITE(104229), t157934, uint32_t(3)); }); });
(void)({ const Value t157935[] = {K_68519, get(i_68520, NM(81), SITE(104230)), get(i_68520, NM(74), SITE(104231)), made(SHAPE(1729), {Value(1.0), element(G.HUE_2583, 0.0)})}; call(G.standing_2520, undefined, t157935, uint32_t(4)); });
(void)({ const Value t157936[] = {K_68519, add(get(i_68520, NM(81), SITE(104232)), Value(1.6)), get(i_68520, NM(74), SITE(104233)), made(SHAPE(1730), {Value(1.0), element(G.HUE_2583, 1.0), (truthy(Jmod(num(get(i_68520, NM(72), SITE(104234))), 3.0)) ? ({ 0.0; undefined; }) : TX(940))})}; call(G.standing_2520, undefined, t157936, uint32_t(4)); });
return undefined;
}
// beaconmast 86437
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68531 = c[0]; Value q2_68532 = c[1]; Value T4_68533 = c[2]; 
Value P14_68534 = ({ const Value t157972[] = {K_68531, T4_68533}; call(G.small7_2575, undefined, t157972, uint32_t(2)); }); Value f3_68535 = get(T4_68533, NM(134), SITE(104264)); double on13_68536 = ((Jmod(num(({ double t157975 = (num(get(K_68531, NM(94), SITE(104265))) * 0.6); add(Value(t157975), ({ const Value t157973 = q2_68532; ({ const Value t157974[] = {Value(1.0)}; invoke(t157973, NM(97), SITE(104266), t157974, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t157976 = P14_68534; ({ const Value t157977[] = {f3202(P14_68534, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t157976, NM(205), SITE(104267), t157977, uint32_t(3)); }); });
(void)({ const Value t157978 = P14_68534; ({ const Value t157979[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t157980[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68535, undefined, t157980, uint32_t(1)); })}; invoke(t157978, NM(204), SITE(104268), t157979, uint32_t(5)); }); });
(void)({ Value t157984 = get(K_68531, NM(99), SITE(104270)); ({ const Value t157983 = ({ const Value t157981 = K_68531; ({ const Value t157982[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_68536)))}; invoke(t157981, NM(188), SITE(104269), t157982, uint32_t(2)); }); }); set(t157984, NM(49), t157983, SITE(104271)); t157983; }); });
(void)({ const Value t157985 = get(K_68531, NM(99), SITE(104272)); ({ const Value t157986[] = {({ const Value t157987 = P14_68534; ({ const Value t157988[] = {Value((-0.26))}; invoke(t157987, NM(76), SITE(104273), t157988, uint32_t(1)); }); }), ({ const Value t157989 = P14_68534; ({ const Value t157990[] = {Value(6.96)}; invoke(t157989, NM(198), SITE(104274), t157990, uint32_t(1)); }); }), Value((0.52 * num(get(T4_68533, NM(191), SITE(104275))))), Value((0.5 * num(get(T4_68533, NM(191), SITE(104276)))))}; invoke(t157985, NM(235), SITE(104277), t157986, uint32_t(4)); }); });
if ((on13_68536 > 0.5)) {
(void)({ const Value t157991[] = {K_68531, ({ const Value t157992 = P14_68534; ({ const Value t157993[] = {Value(0.0)}; invoke(t157992, NM(76), SITE(104278), t157993, uint32_t(1)); }); }), ({ const Value t157994 = P14_68534; ({ const Value t157995[] = {Value(6.8)}; invoke(t157994, NM(198), SITE(104279), t157995, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68533, NM(191), SITE(104280))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_68531, NM(190), SITE(104281)), NM(179), SITE(104282))))))}; call(G.glow2_1917, undefined, t157991, uint32_t(6)); });
}
(void)({ const Value t157996 = P14_68534; ({ const Value t157997[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t157998[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_68535, undefined, t157998, uint32_t(1)); })}; invoke(t157996, NM(204), SITE(104283), t157997, uint32_t(5)); }); });
return undefined;
}
// massdriver 87489
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_68892 = c[0]; Value i_68893 = c[1]; Value T4_68894 = c[2]; 
Value P14_68895 = ({ const Value t159007[] = {K_68892, i_68893, T4_68894}; call(G.begin2_2574, undefined, t159007, uint32_t(3)); }); Value mat5_68896 = ({ const Value t159008[] = {K_68892, T4_68894}; call(G.matOf_2591, undefined, t159008, uint32_t(2)); }); const Value t159009 = K_68892; needObject(t159009); Value L2_68897 = get(t159009, NM(190), SITE(104858)); Value c2_68898 = get(t159009, NM(99), SITE(104859)); double W6_68899 = 360.0; Value l_68901 = ({ const Value t159010 = global(NM(126), SITE(104860)); ({ const Value t159011[] = {made(SHAPE(9), {Value(31.0)}), Value(function(w11316, "", 2, {Value(W6_68899)}, 2))}; invoke(t159010, NM(127), SITE(104861), t159011, uint32_t(2)); }); });
(void)({ const Value t159012 = P14_68895; ({ const Value t159013[] = {({ const Value t159016 = ({ const Value t159014 = l_68901; ({ const Value t159015[] = {Value(function(w11317, "", 2, {}, 2))}; invoke(t159014, NM(4), SITE(104862), t159015, uint32_t(1)); }); }); ({ const Value t159017[] = {Value(function(w11318, "", 1, {}, 2))}; invoke(t159016, NM(447), SITE(104863), t159017, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t159012, NM(205), SITE(104864), t159013, uint32_t(3)); }); });
(void)({ const Value t159018 = P14_68895; ({ const Value t159019[] = {listed({l_68901}), ({ const Value t159020 = T4_68894; ({ const Value t159021[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t159020, NM(197), SITE(104865), t159021, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_68895, NM(191), SITE(104866))))))}; invoke(t159018, NM(205), SITE(104867), t159019, uint32_t(3)); }); });
(void)({ const Value t159022 = P14_68895; ({ const Value t159023[] = {listed({l_68901}), null, Value(0.8)}; invoke(t159022, NM(205), SITE(104868), t159023, uint32_t(3)); }); });
for (Walk t159024(l_68901); t159024.next();) { const Value t159025 = listOf(t159024.now()); Value x_68911 = element(t159025, 0.0); Value y_68912 = element(t159025, 1.0);
{
(void)({ const Value t159026 = P14_68895; ({ const Value t159027[] = {Value((num(x_68911) - 1.4)), Value((num(y_68912) - 4.6)), Value(2.8), Value(9.2), ({ const Value t159028[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_68896, undefined, t159028, uint32_t(1)); })}; invoke(t159026, NM(204), SITE(104869), t159027, uint32_t(5)); }); });
}
}
double u_68902 = (Jmod(num(({ Value t159029 = get(K_68892, NM(94), SITE(104870)); add(t159029, Value(Jmod(num(get(i_68893, NM(72), SITE(104871))), 17.0))); })), 17.0) / 2.4);
if ((u_68902 < 1.0)) {
{
double x_68913 = ((-W6_68899) + (((2.0 * W6_68899) * u_68902) * u_68902)); double y_68914 = f11315(x_68913, W6_68899);
(void)({ const Value t159032 = ({ const Value t159030 = K_68892; ({ const Value t159031[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159030, NM(188), SITE(104872), t159031, uint32_t(2)); }); }); set(c2_68898, NM(49), t159032, SITE(104873)); t159032; });
(void)({ const Value t159033 = c2_68898; ({ const Value t159034[] = {Value((num(({ const Value t159035 = P14_68895; ({ const Value t159036[] = {Value(x_68913)}; invoke(t159035, NM(76), SITE(104874), t159036, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t159037 = P14_68895; ({ const Value t159038[] = {Value(y_68914)}; invoke(t159037, NM(198), SITE(104875), t159038, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t159033, NM(235), SITE(104876), t159034, uint32_t(4)); }); });
(void)({ const Value t159039[] = {K_68892, ({ const Value t159040 = P14_68895; ({ const Value t159041[] = {Value(x_68913)}; invoke(t159040, NM(76), SITE(104877), t159041, uint32_t(1)); }); }), ({ const Value t159042 = P14_68895; ({ const Value t159043[] = {Value(y_68914)}; invoke(t159042, NM(198), SITE(104878), t159043, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2566, Value(0.7)}; call(G.glow2_1917, undefined, t159039, uint32_t(6)); });
}
} else {
if ((u_68902 < 1.9)) {
{
double q2_68915 = (u_68902 - 1.0); double x_68916 = (W6_68899 + (q2_68915 * 900.0)); double y_68917 = (f11315(W6_68899, W6_68899) + (q2_68915 * 420.0));
(void)({ const Value t159046 = ({ const Value t159044 = K_68892; ({ const Value t159045[] = {G.WHITE22_2564, Value((1.0 - q2_68915))}; invoke(t159044, NM(188), SITE(104879), t159045, uint32_t(2)); }); }); set(c2_68898, NM(49), t159046, SITE(104880)); t159046; });
(void)({ const Value t159047 = c2_68898; ({ const Value t159048[] = {Value((num(({ const Value t159049 = P14_68895; ({ const Value t159050[] = {Value(x_68916)}; invoke(t159049, NM(76), SITE(104881), t159050, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159051 = P14_68895; ({ const Value t159052[] = {Value(y_68917)}; invoke(t159051, NM(198), SITE(104882), t159052, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159047, NM(235), SITE(104883), t159048, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159053 = P14_68895; ({ const Value t159054[] = {Value(((-W6_68899) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t159055[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_68896, undefined, t159055, uint32_t(1)); })}; invoke(t159053, NM(204), SITE(104884), t159054, uint32_t(5)); }); });
(void)({ L2_68897; undefined; });
return undefined;
}
// H5 87490
double f11315(double x_68903, double W6_68899) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t159056[] = {Value(x_68903), Value(((-W6_68899) * 0.2)), Value(W6_68899)}; call(G.ease_28, undefined, t159056, uint32_t(3)); })), 1.6)));
}
// shade7 88442
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_69413 = c[0]; Value t160162 = c[1]; if (t160162.undef()) t160162 = Value(0.3); Value a2_69414 = t160162; 
return ({ const Value t160163 = K_69413; ({ const Value t160164[] = {G.BLACK19_2622, a2_69414}; invoke(t160163, NM(188), SITE(105519), t160164, uint32_t(2)); }); });
}
// steam 89120
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_69705 = c[0]; Value P14_69706 = c[1]; Value a2_69707 = c[2]; Value b_69708 = c[3]; Value w_69709 = c[4]; Value h4_69710 = c[5]; Value t160699 = c[6]; if (t160699.undef()) t160699 = Value(1.0); Value k_69711 = t160699; Value t160700 = c[7]; if (t160700.undef()) t160700 = Value(0.0); Value seed2_69712 = t160700; Value t160701 = c[8]; if (t160701.undef()) t160701 = null; Value q2_69713 = t160701; 
const Value t160702 = K_69705; needObject(t160702); Value c2_69714 = get(t160702, NM(99), SITE(105734)); double n3_69715 = 8.0; Value wind_69716 = ({ const Value t160703[] = {Value((num(({ const Value t160708 = ({ const Value t160707 = ({ Value t160705; t160705 = ({ const Value t160706 = get(get(K_69705, NM(91), SITE(105735)), NM(237), SITE(105736)); if (t160706.none()) goto L160704; get(t160706, NM(867), SITE(105737)); }); L160704: t160705; }); !t160707.none() ? t160707 : get(get(K_69705, NM(91), SITE(105738)), NM(237), SITE(105739)); }); !t160708.none() ? t160708 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t160703, uint32_t(3)); }); Value col_69717 = ({ const Value t160711 = q2_69713; truthy(t160711) ? t160711 : ({ const Value t160709 = K_69705; ({ const Value t160710[] = {get(get(K_69705, NM(190), SITE(105740)), NM(238), SITE(105741)), G.WHITE23_2619, Value((0.25 + (0.5 * num(get(get(K_69705, NM(190), SITE(105742)), NM(223), SITE(105743))))))}; invoke(t160709, NM(189), SITE(105744), t160710, uint32_t(3)); }); }); });
if (((num(w_69709) * num(get(P14_69706, NM(191), SITE(105745)))) < 0.8)) {
return undefined;
}
{ double e_69718 = 0.0;
for (; (e_69718 < n3_69715); (e_69718 = (e_69718 + 1.0))) {
{
Value u_69719 = ({ Value t160713 = get(K_69705, NM(94), SITE(105746)); double t160714 = e_69718; f45(t160713, 0.09, t160714, Value(n3_69715), Value((num(seed2_69712) * 0.37))); }); double al_69720 = ({ double t160717 = ({ double t160715 = (0.34 * num(k_69711)); (t160715 * Jpow((1.0 - num(u_69719)), 1.4)); }); (t160717 * num(({ const Value t160716[] = {u_69719, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t160716, uint32_t(3)); }))); });
if ((al_69720 < 0.01)) {
continue;
}
double r_69721 = ({ double t160718 = (num(w_69709) * (0.5 + (1.5 * num(u_69719)))); (t160718 * num(get(P14_69706, NM(191), SITE(105747)))); }); Value x_69722 = ({ const Value t160719 = P14_69706; ({ const Value t160720[] = {({ Value t160725 = ({ Value t160722 = add(a2_69707, Value((((num(({ const Value t160721[] = {seed2_69712, Value(e_69718)}; call(G.hash_29, undefined, t160721, uint32_t(2)); })) - 0.5) * num(w_69709)) * 0.5))); add(t160722, Value((((num(u_69719) * num(u_69719)) * num(h4_69710)) * num(wind_69716)))); }); add(t160725, Value(({ double t160724 = (0.3 * num(w_69709)); (t160724 * std::sin(({ double t160723 = (num(u_69719) * 5.0); (t160723 + e_69718); }))); }))); })}; invoke(t160719, NM(76), SITE(105748), t160720, uint32_t(1)); }); }); Value y_69723 = ({ const Value t160726 = P14_69706; ({ const Value t160727[] = {add(b_69708, Value((num(u_69719) * num(h4_69710))))}; invoke(t160726, NM(198), SITE(105749), t160727, uint32_t(1)); }); }); Value g_69724 = ({ const Value t160728 = c2_69714; ({ const Value t160729[] = {x_69722, y_69723, Value(0.0), x_69722, y_69723, Value(r_69721)}; invoke(t160728, NM(236), SITE(105750), t160729, uint32_t(6)); }); });
(void)({ const Value t160730 = g_69724; ({ const Value t160731[] = {Value(0.0), ({ const Value t160732 = K_69705; ({ const Value t160733[] = {col_69717, Value(al_69720)}; invoke(t160732, NM(188), SITE(105751), t160733, uint32_t(2)); }); })}; invoke(t160730, NM(226), SITE(105752), t160731, uint32_t(2)); }); });
(void)({ const Value t160734 = g_69724; ({ const Value t160735[] = {Value(0.5), ({ const Value t160736 = K_69705; ({ const Value t160737[] = {col_69717, Value((al_69720 * 0.55))}; invoke(t160736, NM(188), SITE(105753), t160737, uint32_t(2)); }); })}; invoke(t160734, NM(226), SITE(105754), t160735, uint32_t(2)); }); });
(void)({ const Value t160738 = g_69724; ({ const Value t160739[] = {Value(1.0), ({ const Value t160740 = K_69705; ({ const Value t160741[] = {col_69717, Value(0.0)}; invoke(t160740, NM(188), SITE(105755), t160741, uint32_t(2)); }); })}; invoke(t160738, NM(226), SITE(105756), t160739, uint32_t(2)); }); });
(void)({ const Value t160742 = g_69724; set(c2_69714, NM(49), t160742, SITE(105757)); t160742; });
(void)({ const Value t160743 = c2_69714; ({ const Value t160744[] = {Value((num(x_69722) - r_69721)), Value((num(y_69723) - r_69721)), Value((2.0 * r_69721)), Value((2.0 * r_69721))}; invoke(t160743, NM(235), SITE(105758), t160744, uint32_t(4)); }); });
}
} }
return undefined;
}
// whole 89169
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69752 = c[0]; Value f3_69753 = c[1]; Value K_69754 = c[2]; Value P14_69755 = c[3]; Value a2_69756 = c[4]; Value w_69757 = c[5]; Value s2_69758 = c[6]; Value X_69759 = c[7]; Value o_69760 = restArgs(c, 8); 
return ({ const Value t160773[] = {K_69754, glue({n3_69752, s2_69758, TX(102), Value(Jround(num(add(X_69759, a2_69756))))}), ({ const Value t160774 = P14_69755; ({ const Value t160775[] = {Value(0.0)}; invoke(t160774, NM(76), SITE(105796), t160775, uint32_t(1)); }); }), ({ const Value t160776 = P14_69755; ({ const Value t160777[] = {Value(0.0)}; invoke(t160776, NM(198), SITE(105797), t160777, uint32_t(1)); }); }), get(P14_69755, NM(191), SITE(105798)), listed({Value((num(a2_69756) - 5.0)), Value(90.0), add(add(a2_69756, w_69757), Value(5.0)), Value(2.0)}), Value(function(w11470, "", 2, {f3_69753, a2_69756, w_69757, s2_69758, X_69759, o_69760}, 2)), Value(function(w11471, "", 1, {P14_69755}, 2))}; call(G.kept4_1368, undefined, t160773, uint32_t(8)); });
}
// keitruckpark 92667
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_70998 = c[0]; Value q2_70999 = c[1]; Value T4_71000 = c[2]; 
(void)({ const Value t163845[] = {K_70998, get(q2_70999, NM(81), SITE(107359)), get(q2_70999, NM(74), SITE(107360)), TX(2203), Value((less(({ const Value t163846 = T4_71000; ({ const Value t163847[] = {Value(1.0)}; invoke(t163846, NM(97), SITE(107361), t163847, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_70999, NM(78), SITE(107362))}; call(G.park3_2746, undefined, t163845, uint32_t(6)); });
Value P14_71001 = ({ const Value t163848[] = {K_70998, T4_71000}; call(G.at7_2782, undefined, t163848, uint32_t(2)); }); Value f3_71002 = ({ const Value t163849[] = {K_70998}; call(G.near6_1913, undefined, t163849, uint32_t(1)); });
{ double e_71003 = 0.0;
for (; (e_71003 < 3.0); (e_71003 = (e_71003 + 1.0))) {
(void)({ const Value t163851 = P14_71001; ({ const Value t163852[] = {Value((2.2 + (e_71003 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t163853[] = {({ Value t163854 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t163854, e_71003); })}; call(f3_71002, undefined, t163853, uint32_t(1)); })}; invoke(t163851, NM(204), SITE(107363), t163852, uint32_t(5)); }); });
} }
if (less(get(get(K_70998, NM(190), SITE(107364)), NM(223), SITE(107365)), Value(0.3), 1)) {
(void)({ const Value t163855 = K_70998; ({ const Value t163856[] = {Value((num(get(q2_70999, NM(81), SITE(107366))) - 2.4)), get(q2_70999, NM(74), SITE(107367)), ({ Obj* t163857 = object(6); copyInto(t163857, ({ const Value t163858 = K_70998; ({ const Value t163859[] = {get(q2_70999, NM(78), SITE(107368))}; invoke(t163858, NM(323), SITE(107369), t163859, uint32_t(1)); }); })); t163857->put(NM(115), Value(2.0)); t163857->put(NM(116), TX(7234)); t163857->put(NM(84), TX(608)); t163857->put(NM(85), Value(1.0)); t163857->put(NM(94), Value((num(get(K_70998, NM(94), SITE(107370))) * 0.3))); Value{t163857}; })}; invoke(t163855, NM(96), SITE(107371), t163856, uint32_t(3)); }); });
}
return undefined;
}
// one7 93002
Value f11697(Value X_71270, Value j_71271, Value dir_71272, Value u_71273, Value K_71262, Value q2_71263, Value summer3_71266, bool par_71268, Value T4_71264) { Globals& G = *now_; 
(void)({ Value t164624 = get(q2_71263, NM(74), SITE(107826)); Value t164625 = add(Value((num(get(q2_71263, NM(78), SITE(107827))) * 3.0)), j_71271); f3476(K_71262, X_71270, t164624, t164625, made(SHAPE(1771), {summer3_71266, dir_71272, (equal(u_71273, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t164623[] = {u_71273}; call(G.step2_2787, undefined, t164623, uint32_t(1)); })) * 1.25)), j_71271)), Value((equal(j_71271, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_71268 && !truthy(j_71271))) {
{
Value P14_71274 = ({ const Value t164626[] = {K_71262, ({ const Value t164627 = K_71262; ({ const Value t164628[] = {X_71270, get(q2_71263, NM(74), SITE(107828))}; invoke(t164627, NM(260), SITE(107829), t164628, uint32_t(2)); }); }), ({ const Value t164629 = K_71262; ({ const Value t164630[] = {({ const Value t164631 = get(K_71262, NM(90), SITE(107830)); ({ const Value t164632[] = {X_71270}; invoke(t164631, NM(338), SITE(107831), t164632, uint32_t(1)); }); }), get(q2_71263, NM(74), SITE(107832))}; invoke(t164629, NM(261), SITE(107833), t164630, uint32_t(2)); }); }), get(T4_71264, NM(191), SITE(107834)), get(T4_71264, NM(196), SITE(107835)), dir_71272}; call(G.pen5_2630, undefined, t164626, uint32_t(6)); }); Value f3_71275 = ({ const Value t164633[] = {K_71262}; call(G.near6_1913, undefined, t164633, uint32_t(1)); }); Value c2_71276 = ({ Value t164635 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t164635, ({ const Value t164634[] = {get(q2_71263, NM(78), SITE(107836)), Value(3.0)}; call(G.mod2_2693, undefined, t164634, uint32_t(2)); })); });
(void)({ const Value t164636 = P14_71274; ({ const Value t164637[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t164638[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71275, undefined, t164638, uint32_t(1)); }), Value(1.0)}; invoke(t164636, NM(205), SITE(107837), t164637, uint32_t(3)); }); });
(void)({ const Value t164639 = P14_71274; ({ const Value t164640[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t164641[] = {c2_71276}; call(f3_71275, undefined, t164641, uint32_t(1)); })}; invoke(t164639, NM(456), SITE(107838), t164640, uint32_t(2)); }); });
(void)({ const Value t164642 = P14_71274; ({ const Value t164643[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t164644[] = {({ const Value t164645[] = {c2_71276, G.WHITE23_2619, Value(0.4)}; call(G.rgb4_2634, undefined, t164645, uint32_t(3)); })}; call(f3_71275, undefined, t164644, uint32_t(1)); }), Value(0.8)}; invoke(t164642, NM(205), SITE(107839), t164643, uint32_t(3)); }); });
}
}
return undefined;
}
Value w11697(const Call& c) { (void)c; const Value K_71262 = c.fn->held_()[0]; const Value q2_71263 = c.fn->held_()[1]; const Value summer3_71266 = c.fn->held_()[2]; const bool par_71268 = truthy(c.fn->held_()[3]); const Value T4_71264 = c.fn->held_()[4]; return Value(f11697(c[0], c[1], c[2], c[3], K_71262, q2_71263, summer3_71266, par_71268, T4_71264)); }
// add8 93581
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value name_71695 = c[0]; Value q2_71696 = c[1]; Value can5_71697 = c[2]; 
for (Walk t165876(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t165876.next();) { Value k_71698 = t165876.now();
if (equal(Value(kindOf(element(q2_71696, k_71698))), TX(86))) {
(void)({ const Value t165878 = ({ const Value t165877[] = {element(q2_71696, k_71698)}; call(G.P28_2805, undefined, t165877, uint32_t(1)); }); put(q2_71696, k_71698, t165878); t165878; });
}
}
(void)({ const Value t165880 = G.CARS_574; const Value t165881 = name_71695; Value t165879 = element(t165880, t165881); if (!truthy(t165879)) { t165879 = q2_71696; put(t165880, t165881, t165879); } t165879; });
(void)({ const Value t165883 = G.CAN_606; const Value t165884 = name_71695; Value t165882 = element(t165883, t165884); if (!truthy(t165882)) { t165882 = can5_71697; put(t165883, t165884, t165882); } t165882; });
return undefined;
}
// function 95044
Value w11858(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at11_72002 = c.fn->held_()[0]; const Value c3_72040 = c.fn->held_()[1]; const Value k2_72046 = c.fn->held_()[2]; const Value k22_72047 = c.fn->held_()[3]; const Value ox2_72044 = c.fn->held_()[4]; const Value oy2_72045 = c.fn->held_()[5]; const Value see3_72048 = c.fn->held_()[6]; Box* leaf4_72013 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_72012 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_72003 = c.fn->held_()[10]; const Value m4_72043 = c.fn->held_()[11]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_72051 = c[0]; 
(void)({ const Value t166494 = self; ({ const Value t166495[] = {Value(false)}; invoke(t166494, NM(254), SITE(108908), t166495, uint32_t(1)); }); });
Value x_72052 = ({ const Value t166496 = K_72051; ({ const Value t166497[] = {get(at11_72002, NM(81), SITE(108909)), get(at11_72002, NM(74), SITE(108910))}; invoke(t166496, NM(260), SITE(108911), t166497, uint32_t(2)); }); }); Value y_72053 = ({ const Value t166498 = K_72051; ({ const Value t166499[] = {get(at11_72002, NM(176), SITE(108912)), get(at11_72002, NM(74), SITE(108913))}; invoke(t166498, NM(261), SITE(108914), t166499, uint32_t(2)); }); });
(void)({ const Value t166500 = c3_72040; ({ const Value t166501[] = {k2_72046, Value(0.0), Value(0.0), k22_72047, Value(((num(ox2_72044) - num(x_72052)) * num(k2_72046))), Value(((num(oy2_72045) - num(y_72053)) * num(k22_72047)))}; invoke(t166500, NM(1008), SITE(108915), t166501, uint32_t(6)); }); });
(void)({ const Value t166502 = c3_72040; invoke(t166502, NM(132), SITE(108916), nullptr, uint32_t(0)); });
if (truthy(see3_72048)) {
{
(void)(leaf4_72013->v = ({ const Value t166503 = get(K_72051, NM(190), SITE(108917)); ({ const Value t166504[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t166503, NM(229), SITE(108918), t166504, uint32_t(1)); }); }));
(void)(hue2_72012->v = Value(function(w11859, "hue2", 1, {K_72051, at11_72002}, 2)));
(void)(tone3_72011->v = made(SHAPE(1784), {Value(less(get(get(K_72051, NM(190), SITE(108919)), NM(179), SITE(108920)), Value(0.3), 1)), ({ const Value t166505[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_72012->v, undefined, t166505, uint32_t(1)); }), ({ const Value t166506[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_72012->v, undefined, t166506, uint32_t(1)); }), ({ const Value t166507[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_72012->v, undefined, t166507, uint32_t(1)); }), ({ const Value t166508[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_72012->v, undefined, t166508, uint32_t(1)); }), ({ const Value t166510 = get(K_72051, NM(336), SITE(108921)); truthy(t166510) ? t166510 : ({ const Value t166509[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_72012->v, undefined, t166509, uint32_t(1)); }); }), (less(get(K_72051, NM(300), SITE(108927)), Value(0.4), 1) ? ({ const Value t166511 = K_72051; ({ const Value t166512[] = {get(get(K_72051, NM(190), SITE(108922)), NM(62), SITE(108923)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_72051, NM(190), SITE(108924)), NM(223), SITE(108925))))))}; invoke(t166511, NM(189), SITE(108926), t166512, uint32_t(3)); }); }) : null)}));
if (truthy(get(at11_72002, NM(1763), SITE(108928)))) {
(void)({ const Value t166513[] = {K_72051}; call(draw4_72003, undefined, t166513, uint32_t(1)); });
} else {
(void)(notes_72010->v = ({ Value t166514 = Value(function(w11860, "", 0, {draw4_72003, K_72051}, 2)); Value t166515 = Value(function(w11861, "", 1, {k2_72046, ox2_72044, m4_72043}, 2)); f3487(t166514, t166515, Value(function(w11862, "", 1, {oy2_72045, k22_72047, m4_72043}, 2)), c3_72040); }));
}
}
} else {
(void)({ const Value t166516[] = {K_72051}; call(draw4_72003, undefined, t166516, uint32_t(1)); });
}
return Value(1.0);
}
// clip 95159
Value w11873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_72094 = c[0]; 
for (Walk t166583(({ Arr* t166584 = array(2); t166584->push(get(self, NM(351), SITE(108982))); spread(t166584, ({ const Value t166588 = ({ Value t166586; t166586 = ({ const Value t166587 = get(self, NM(2291), SITE(108983)); if (t166587.none()) goto L166585; invoke(t166587, NM(1114), SITE(108984), nullptr, uint32_t(0)); }); L166585: t166586; }); truthy(t166588) ? t166588 : Value(array()); })); Value{t166584}; })); t166583.next();) { Value c2_72095 = t166583.now();
if (truthy(on13_72094)) {
(void)({ const Value t166589 = Value(function(w11874, "", 0, {}, 2)); set(c2_72095, NM(254), t166589, SITE(108985)); t166589; });
} else {
(void)eraseName(c2_72095, NM(254));
}
}
return undefined;
}
// function 95222
Value w11879(const Call& c) { (void)c;      
return undefined;
}
// function 96354
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72613 = c[0]; Value p_72614 = c[1]; 
double w_72615 = (0.75 + (0.5 * num(({ const Value t167352[] = {p_72614, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t167352, uint32_t(3)); })))); Value P14_72617 = listed({listed({Value((-w_72615)), Value(0.0)}), listed({Value((((-w_72615) * 0.92) * f11976(1.0, p_72614))), Value((0.42 * f11976(2.0, p_72614)))}), listed({Value(((-w_72615) * 0.45)), Value((0.86 * f11976(3.0, p_72614)))}), listed({Value((w_72615 * 0.25)), Value(0.98)}), listed({Value((w_72615 * 0.82)), Value((0.62 * f11976(4.0, p_72614)))}), listed({Value(w_72615), Value(0.16)}), listed({Value((w_72615 * 0.94)), Value(0.0)})});
(void)({ const Value t167353 = c2_72613; invoke(t167353, NM(132), SITE(109549), nullptr, uint32_t(0)); });
(void)({ const Value t167354 = P14_72617; ({ const Value t167355[] = {Value(function(w11977, "", 2, {c2_72613}, 2))}; invoke(t167354, NM(12), SITE(109550), t167355, uint32_t(1)); }); });
(void)({ const Value t167356 = c2_72613; invoke(t167356, NM(137), SITE(109551), nullptr, uint32_t(0)); });
(void)({ const Value t167357 = TX(7954); set(c2_72613, NM(49), t167357, SITE(109552)); t167357; });
(void)({ const Value t167358 = c2_72613; invoke(t167358, NM(134), SITE(109553), nullptr, uint32_t(0)); });
(void)({ const Value t167359 = c2_72613; invoke(t167359, NM(132), SITE(109554), nullptr, uint32_t(0)); });
(void)({ const Value t167360 = c2_72613; ({ Arr* t167361 = array(1); spread(t167361, element(P14_72617, 1.0)); const Value t167361r = invoke(t167360, NM(139), SITE(109555), t167361->a, uint32_t(t167361->n)); keep(t167361); t167361r; }); });
(void)({ const Value t167362 = c2_72613; ({ Arr* t167363 = array(1); spread(t167363, element(P14_72617, 2.0)); const Value t167363r = invoke(t167362, NM(138), SITE(109556), t167363->a, uint32_t(t167363->n)); keep(t167363); t167363r; }); });
(void)({ const Value t167364 = c2_72613; ({ Arr* t167365 = array(1); spread(t167365, element(P14_72617, 3.0)); const Value t167365r = invoke(t167364, NM(138), SITE(109557), t167365->a, uint32_t(t167365->n)); keep(t167365); t167365r; }); });
(void)({ const Value t167366 = c2_72613; ({ Arr* t167367 = array(1); spread(t167367, element(P14_72617, 4.0)); const Value t167367r = invoke(t167366, NM(138), SITE(109558), t167367->a, uint32_t(t167367->n)); keep(t167367); t167367r; }); });
(void)({ const Value t167368 = c2_72613; ({ const Value t167369[] = {Value((w_72615 * 0.3)), Value(0.62)}; invoke(t167368, NM(138), SITE(109559), t167369, uint32_t(2)); }); });
(void)({ const Value t167370 = c2_72613; ({ const Value t167371[] = {Value(((-w_72615) * 0.3)), Value(0.56)}; invoke(t167370, NM(138), SITE(109560), t167371, uint32_t(2)); }); });
(void)({ const Value t167372 = c2_72613; invoke(t167372, NM(137), SITE(109561), nullptr, uint32_t(0)); });
(void)({ const Value t167373 = TX(7955); set(c2_72613, NM(49), t167373, SITE(109562)); t167373; });
(void)({ const Value t167374 = c2_72613; invoke(t167374, NM(134), SITE(109563), nullptr, uint32_t(0)); });
(void)({ const Value t167375 = c2_72613; invoke(t167375, NM(132), SITE(109564), nullptr, uint32_t(0)); });
(void)({ const Value t167376 = c2_72613; ({ const Value t167377[] = {Value((w_72615 * 0.3)), Value(0.62)}; invoke(t167376, NM(139), SITE(109565), t167377, uint32_t(2)); }); });
(void)({ const Value t167378 = c2_72613; ({ Arr* t167379 = array(1); spread(t167379, element(P14_72617, 4.0)); const Value t167379r = invoke(t167378, NM(138), SITE(109566), t167379->a, uint32_t(t167379->n)); keep(t167379); t167379r; }); });
(void)({ const Value t167380 = c2_72613; ({ Arr* t167381 = array(1); spread(t167381, element(P14_72617, 5.0)); const Value t167381r = invoke(t167380, NM(138), SITE(109567), t167381->a, uint32_t(t167381->n)); keep(t167381); t167381r; }); });
(void)({ const Value t167382 = c2_72613; ({ Arr* t167383 = array(1); spread(t167383, element(P14_72617, 6.0)); const Value t167383r = invoke(t167382, NM(138), SITE(109568), t167383->a, uint32_t(t167383->n)); keep(t167383); t167383r; }); });
(void)({ const Value t167384 = c2_72613; ({ const Value t167385[] = {Value((w_72615 * 0.4)), Value(0.0)}; invoke(t167384, NM(138), SITE(109569), t167385, uint32_t(2)); }); });
(void)({ const Value t167386 = c2_72613; invoke(t167386, NM(137), SITE(109570), nullptr, uint32_t(0)); });
(void)({ const Value t167387 = TX(7956); set(c2_72613, NM(49), t167387, SITE(109571)); t167387; });
(void)({ const Value t167388 = c2_72613; invoke(t167388, NM(134), SITE(109572), nullptr, uint32_t(0)); });
return undefined;
}
// P14 97210
Value f12201(Value e_73702, double r_73703, double u_73704, Value pt_73690, Value f3_73698, Value o_73699) { 
Value p_73705 = ({ const Value t168946[] = {f3_73698, add(o_73699, Value(((std::sin(num(e_73702)) * r_73703) * 0.5))), Value(u_73704)}; call(pt_73690, undefined, t168946, uint32_t(3)); }); double d_73706 = (std::cos(num(e_73702)) * r_73703);
return listed({({ Value t168947 = element(p_73705, 0.0); add(t168947, Value((num(get(f3_73698, NM(86), SITE(110551))) * d_73706))); }), element(p_73705, 1.0), Value(({ Value t168948 = element(p_73705, 2.0); (num(t168948) - (num(get(f3_73698, NM(99), SITE(110552))) * d_73706)); }))});
}
// ccw 98066
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value p_74161 = c[0]; 
return (less(({ const Value t169634[] = {p_74161}; call(G.area4_2979, undefined, t169634, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t169633 = ({ const Value t169632 = p_74161; invoke(t169632, NM(187), SITE(111208), nullptr, uint32_t(0)); }); invoke(t169633, NM(177), SITE(111209), nullptr, uint32_t(0)); }) : p_74161);
}
// cut3 100296
Value f12422(Value q3_74706, Value r_74707, Value p_74708, double u_74697, double w0_74696, Value at11_74623, Value side7_74657, Value oy_74607) { Globals& G = *now_; 
Value h4_74709 = ({ const Value t170920[] = {get(q3_74706, NM(155), SITE(112169)), get(r_74707, NM(155), SITE(112170)), Value(u_74697)}; call(G.mix_26, undefined, t170920, uint32_t(3)); });
return ({ Obj* t170921 = object(4); copyInto(t170921, q3_74706); t170921->put(NM(755), Value(w0_74696)); t170921->put(NM(155), h4_74709); t170921->put(NM(571), f12415(p_74708, Value((num(side7_74657) * num(add((less(side7_74657, Value(0.0), 0) ? get(p_74708, NM(1628), SITE(112171)) : get(p_74708, NM(1655), SITE(112172))), Value(w0_74696))))), h4_74709, oy_74607)); Value{t170921}; });
}
// structures 100436
Value w12454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74811 = c[0]; Value P14_74812 = c[1]; Value at11_74813 = c[2]; Value out7_74814 = c[3]; const Value t171015 = c[4]; needObject(t171015); Value tun_74815 = get(t171015, NM(2655), SITE(112297)); Value bri_74816 = get(t171015, NM(2656), SITE(112298)); Value town2_74817 = get(t171015, NM(66), SITE(112299)); Value stops2_74818 = get(t171015, NM(2907), SITE(112300)); Value step3_74819 = get(t171015, NM(370), SITE(112301)); Value N8_74820 = get(t171015, NM(296), SITE(112302)); Value M6_74821 = get(t171015, NM(1122), SITE(112303)); 
Value w_74822 = get(self, NM(32), SITE(112304)); Value R02_74823 = Value(function(w12455, "R02", 3, {at11_74813}, 2));
if (truthy(get(w_74822, NM(63), SITE(112305)))) {
{
(void)f3776(self, L2_74811, out7_74814);
return undefined;
}
}
{ double i_74830 = 0.0;
for (; less(Value(i_74830), N8_74820, 0); (i_74830 = (i_74830 + 1.0))) {
{
Value a2_74831 = element(P14_74812, i_74830); Value b_74832 = element(P14_74812, (i_74830 + 1.0)); Value s2_74833 = get(a2_74831, NM(81), SITE(112306)); Value B8_74834 = ({ const Value t171017 = bri_74816; ({ const Value t171018[] = {Value(function(w12456, "", 1, {s2_74833, step3_74819}, 2))}; invoke(t171017, NM(326), SITE(112307), t171018, uint32_t(1)); }); });
if ((less(get(get(a2_74831, NM(524), SITE(112308)), NM(480), SITE(112309)), Value(0.6), 1) && !truthy(get(a2_74831, NM(2655), SITE(112310))))) {
for (Walk t171019(listed({Value((-0.35)), Value(0.35)})); t171019.next();) { Value e_74843 = t171019.now();
{

(void)({ Value t171020 = f12458(a2_74831, e_74843); Value t171021 = f12458(b_74832, e_74843); f12457(t171020, t171021, 0.42, 0.74, G.STEEL5_3114, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
(void)({ Value t171022 = f12458(a2_74831, e_74843); Value t171023 = f12458(b_74832, e_74843); f12457(t171022, t171023, 0.74, 0.78, G.WHITE27_3116, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
if (less(e_74843, Value(0.0), 1)) {
(void)({ const Value t171024 = self; ({ const Value t171025[] = {L2_74811, a2_74831, at11_74813, f12458(a2_74831, e_74843), Value(0.1), Value(0.5), Value(0.1), G.POLE3_3115}; invoke(t171024, NM(849), SITE(112311), t171025, uint32_t(8)); }); });
}
}
}
}
if (truthy(B8_74834)) {
for (Walk t171026(listed({Value((-1.0)), Value(1.0)})); t171026.next();) { Value side7_74846 = t171026.now();
{

(void)({ const Value t171027 = L2_74811; ({ const Value t171028[] = {({ const Value t171029[] = {a2_74831, Value(f12459(a2_74831, side7_74846)), Value((-0.9))}; call(R02_74823, undefined, t171029, uint32_t(3)); }), ({ const Value t171030[] = {b_74832, Value(f12459(b_74832, side7_74846)), Value((-0.9))}; call(R02_74823, undefined, t171030, uint32_t(3)); }), ({ const Value t171031[] = {b_74832, Value(f12459(b_74832, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171031, uint32_t(3)); }), ({ const Value t171032[] = {a2_74831, Value(f12459(a2_74831, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171032, uint32_t(3)); }), listed({Value((num(element(G.CONCRETE2_3113, 0.0)) * 0.8)), Value((num(element(G.CONCRETE2_3113, 1.0)) * 0.8)), Value((num(element(G.CONCRETE2_3113, 2.0)) * 0.8))}), Value(3.0), G.DECK2_3100, G.DECK2_3100, G.DECK2_3100, G.DECK2_3100}; invoke(t171027, NM(1588), SITE(112312), t171028, uint32_t(10)); }); });
(void)({ const Value t171033 = L2_74811; ({ const Value t171034[] = {({ const Value t171035[] = {a2_74831, Value(f12459(a2_74831, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171035, uint32_t(3)); }), ({ const Value t171036[] = {b_74832, Value(f12459(b_74832, side7_74846)), Value(0.12)}; call(R02_74823, undefined, t171036, uint32_t(3)); }), ({ const Value t171037[] = {b_74832, Value(({ double t171038 = f12459(b_74832, side7_74846); (t171038 - (num(side7_74846) * 0.5)); })), Value(0.12)}; call(R02_74823, undefined, t171037, uint32_t(3)); }), ({ const Value t171039[] = {a2_74831, Value(({ double t171040 = f12459(a2_74831, side7_74846); (t171040 - (num(side7_74846) * 0.5)); })), Value(0.12)}; call(R02_74823, undefined, t171039, uint32_t(3)); }), G.CONCRETE2_3113}; invoke(t171033, NM(1588), SITE(112313), t171034, uint32_t(5)); }); });
(void)({ double t171041 = f12459(a2_74831, side7_74846); double t171042 = f12459(b_74832, side7_74846); f12457(Value(t171041), Value(t171042), 0.5, 0.58, G.STEEL5_3114, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
(void)({ double t171043 = f12459(a2_74831, side7_74846); double t171044 = f12459(b_74832, side7_74846); f12457(Value(t171043), Value(t171044), 1.02, 1.1, G.STEEL5_3114, MISSING, L2_74811, R02_74823, a2_74831, b_74832); });
(void)({ const Value t171045 = self; ({ const Value t171046[] = {L2_74811, a2_74831, at11_74813, Value(f12459(a2_74831, side7_74846)), Value(0.09), Value(1.1), Value(0.09), G.POLE3_3115}; invoke(t171045, NM(849), SITE(112314), t171046, uint32_t(8)); }); });
}
}
}
if (truthy(({ const Value t171048 = ({ const Value t171047 = get(a2_74831, NM(2655), SITE(112315)); !truthy(t171047) ? t171047 : get(b_74832, NM(2655), SITE(112316)); }); !truthy(t171048) ? t171048 : Value(!truthy(M6_74821)); }))) {
{
Value W6_74849 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_74850 = 5.3; Value A3_74852 = f12460(a2_74831, hi_74850); Value C3_74853 = f12460(b_74832, hi_74850);
{ double j_74856 = 0.0;
for (; (j_74856 < 6.0); (j_74856 = (j_74856 + 1.0))) {
{
Value k_74857 = ({ Value t171050 = listed({Value(0.4), Value(0.3), Value(0.2), Value(0.2), Value(0.3), Value(0.4)}); element(t171050, j_74856); }); Value c2_74858 = listed({Value((num(element(W6_74849, 0.0)) * num(k_74857))), Value((num(element(W6_74849, 1.0)) * num(k_74857))), Value((num(element(W6_74849, 2.0)) * num(k_74857)))});
(void)({ const Value t171051 = L2_74811; ({ const Value t171052[] = {({ Arr* t171053 = array(2); t171053->push(a2_74831); spread(t171053, element(A3_74852, j_74856)); const Value t171053r = call(R02_74823, undefined, t171053->a, uint32_t(t171053->n)); keep(t171053); t171053r; }), ({ Arr* t171054 = array(2); t171054->push(b_74832); spread(t171054, element(C3_74853, j_74856)); const Value t171054r = call(R02_74823, undefined, t171054->a, uint32_t(t171054->n)); keep(t171054); t171054r; }), ({ Arr* t171055 = array(2); t171055->push(b_74832); spread(t171055, element(C3_74853, (j_74856 + 1.0))); const Value t171055r = call(R02_74823, undefined, t171055->a, uint32_t(t171055->n)); keep(t171055); t171055r; }), ({ Arr* t171056 = array(2); t171056->push(a2_74831); spread(t171056, element(A3_74852, (j_74856 + 1.0))); const Value t171056r = call(R02_74823, undefined, t171056->a, uint32_t(t171056->n)); keep(t171056); t171056r; }), c2_74858, Value(2.0)}; invoke(t171051, NM(1588), SITE(112317), t171052, uint32_t(6)); }); });
}
} }
for (Walk t171057(listed({Value((-1.0)), Value(1.0)})); t171057.next();) { Value e_74859 = t171057.now();
{

(void)({ const Value t171058 = L2_74811; ({ const Value t171059[] = {({ const Value t171060[] = {a2_74831, f12461(a2_74831, e_74859), Value(0.0)}; call(R02_74823, undefined, t171060, uint32_t(3)); }), ({ const Value t171061[] = {b_74832, f12461(b_74832, e_74859), Value(0.0)}; call(R02_74823, undefined, t171061, uint32_t(3)); }), ({ const Value t171062[] = {b_74832, Value(({ Value t171063 = f12461(b_74832, e_74859); (num(t171063) - (num(e_74859) * 1.2)); })), Value(0.02)}; call(R02_74823, undefined, t171062, uint32_t(3)); }), ({ const Value t171064[] = {a2_74831, Value(({ Value t171065 = f12461(a2_74831, e_74859); (num(t171065) - (num(e_74859) * 1.2)); })), Value(0.02)}; call(R02_74823, undefined, t171064, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t171058, NM(1588), SITE(112318), t171059, uint32_t(6)); }); });
(void)({ const Value t171066 = L2_74811; ({ const Value t171067[] = {({ const Value t171068[] = {a2_74831, Value(({ Value t171069 = f12461(a2_74831, e_74859); (num(t171069) - (num(e_74859) * 0.02)); })), Value(1.1)}; call(R02_74823, undefined, t171068, uint32_t(3)); }), ({ const Value t171070[] = {b_74832, Value(({ Value t171071 = f12461(b_74832, e_74859); (num(t171071) - (num(e_74859) * 0.02)); })), Value(1.1)}; call(R02_74823, undefined, t171070, uint32_t(3)); }), ({ const Value t171072[] = {b_74832, Value(({ Value t171073 = f12461(b_74832, e_74859); (num(t171073) - (num(e_74859) * 0.02)); })), Value(1.25)}; call(R02_74823, undefined, t171072, uint32_t(3)); }), ({ const Value t171074[] = {a2_74831, Value(({ Value t171075 = f12461(a2_74831, e_74859); (num(t171075) - (num(e_74859) * 0.02)); })), Value(1.25)}; call(R02_74823, undefined, t171074, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t171066, NM(1588), SITE(112319), t171067, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_74831, NM(81), SITE(112320))) / num(step3_74819))), 2.0) == 0.0)) {
{
(void)({ const Value t171076 = L2_74811; ({ const Value t171077[] = {({ const Value t171078[] = {a2_74831, Value((f12462(a2_74831) - 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171078, uint32_t(3)); }), ({ const Value t171079[] = {a2_74831, Value((f12462(a2_74831) + 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171079, uint32_t(3)); }), (truthy(lengthOf(listed({b_74832, Value(0.0)}), SITE(112321))) ? ({ const Value t171080[] = {({ const Value t171081[] = {a2_74831, Value((f12462(a2_74831) + 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171081, uint32_t(3)); }), ({ const Value t171082[] = {b_74832, Value((f12462(b_74832) + 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171082, uint32_t(3)); }), Value(0.5)}; call(G.mid4_3126, undefined, t171080, uint32_t(3)); }) : Value(0.0)), ({ const Value t171083[] = {({ const Value t171084[] = {a2_74831, Value((f12462(a2_74831) - 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171084, uint32_t(3)); }), ({ const Value t171085[] = {b_74832, Value((f12462(b_74832) - 0.35)), Value((hi_74850 + 0.2))}; call(R02_74823, undefined, t171085, uint32_t(3)); }), Value(0.5)}; call(G.mid4_3126, undefined, t171083, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t171076, NM(1588), SITE(112322), t171077, uint32_t(6)); }); });
(void)({ const Value t171086 = get(out7_74814, NM(218), SITE(112323)); ({ const Value t171087[] = {made(SHAPE(1803), {({ const Value t171088[] = {a2_74831, Value(f12462(a2_74831)), Value(hi_74850)}; call(R02_74823, undefined, t171088, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t171086, NM(5), SITE(112324), t171087, uint32_t(1)); }); });
}
}
(void)({ const Value t171089 = L2_74811; ({ const Value t171090[] = {({ const Value t171091[] = {a2_74831, Value(((-num(get(a2_74831, NM(1628), SITE(112325)))) - 1.0)), add(get(a2_74831, NM(176), SITE(112326)), Value(9.5))}; call(at11_74813, undefined, t171091, uint32_t(3)); }), ({ const Value t171092[] = {a2_74831, add(get(a2_74831, NM(1655), SITE(112327)), Value(1.0)), add(get(a2_74831, NM(176), SITE(112328)), Value(9.5))}; call(at11_74813, undefined, t171092, uint32_t(3)); }), ({ const Value t171093[] = {b_74832, add(get(b_74832, NM(1655), SITE(112329)), Value(1.0)), add(get(b_74832, NM(176), SITE(112330)), Value(9.5))}; call(at11_74813, undefined, t171093, uint32_t(3)); }), ({ const Value t171094[] = {b_74832, Value(((-num(get(b_74832, NM(1628), SITE(112331)))) - 1.0)), add(get(b_74832, NM(176), SITE(112332)), Value(9.5))}; call(at11_74813, undefined, t171094, uint32_t(3)); }), ({ const Value t171095 = self; ({ const Value t171096[] = {G.ROCK2_3118}; invoke(t171095, NM(245), SITE(112333), t171096, uint32_t(1)); }); }), Value(0.0)}; invoke(t171089, NM(1588), SITE(112334), t171090, uint32_t(6)); }); });
}
}
}
} }
for (Walk t171097(tun_74815); t171097.next();) { Value t_74863 = t171097.now();
for (Walk t171098(listed({listed({get(t_74863, NM(81), SITE(112335)), Value(1.0)}), listed({get(t_74863, NM(82), SITE(112336)), Value((-1.0))})})); t171098.next();) { const Value t171099 = listOf(t171098.now()); Value s2_74864 = element(t171099, 0.0); Value dir_74865 = element(t171099, 1.0);
if ((less(s2_74864, get(out7_74814, NM(81), SITE(112337)), 3) && less(s2_74864, ({ Value t171100 = get(out7_74814, NM(81), SITE(112338)); add(t171100, get(out7_74814, NM(11), SITE(112339))); }), 0))) {
{
Value c2_74866 = ({ const Value t171101 = get(self, NM(93), SITE(112340)); ({ const Value t171102[] = {s2_74864, Value(object())}; invoke(t171101, NM(6), SITE(112341), t171102, uint32_t(2)); }); }); Value q2_74867 = ({ const Value t171103 = w_74822; ({ const Value t171104[] = {s2_74864}; invoke(t171103, NM(87), SITE(112342), t171104, uint32_t(1)); }); }); Value p_74868 = made(SHAPE(1826), {s2_74864, Value(({ Value t171105 = get(c2_74866, NM(0), SITE(112343)); (num(t171105) - num(get(out7_74814, NM(0), SITE(112344)))); })), Value(({ Value t171106 = get(c2_74866, NM(33), SITE(112345)); (num(t171106) - num(get(out7_74814, NM(33), SITE(112346)))); })), Value(({ Value t171107 = get(c2_74866, NM(74), SITE(112347)); (num(t171107) - num(get(out7_74814, NM(74), SITE(112348)))); })), Value(std::cos(num(get(c2_74866, NM(100), SITE(112349))))), Value(std::sin(num(get(c2_74866, NM(100), SITE(112350))))), get(c2_74866, NM(33), SITE(112351))}); double eL_74869 = (num(({ const Value t171108[] = {q2_74867}; call(G.farOf_43, undefined, t171108, uint32_t(1)); })) - 30.0); double eR_74870 = (30.0 - num(({ const Value t171109[] = {q2_74867}; call(G.nearOf_42, undefined, t171109, uint32_t(1)); }))); Value col_74871 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_74872 = 10.6;
double l_74874 = (truthy(M6_74821) ? (-8.3) : ((-eL_74869) - 1.1)); double r_74875 = (eR_74870 + (truthy(M6_74821) ? 1.4 : 1.1));
if (!truthy(M6_74821)) {
{
(void)f12463((l_74874 - 16.0), Value(l_74874), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
(void)f12463(r_74875, Value((r_74875 + 16.0)), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
}
}
if (truthy(M6_74821)) {
{
(void)f12463((l_74874 - 0.7), Value(l_74874), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
(void)f12463(r_74875, Value((r_74875 + 0.7)), (-1.0), top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
Value m3_74882 = ({ const Value t171110 = G.Moon_2975; ({ const Value t171111[] = {made(SHAPE(1827), {Value(eR_74870)})}; invoke(t171110, NM(2908), SITE(112352), t171111, uint32_t(1)); }); });
(void)f12463(l_74874, Value(r_74875), 6.1, top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
(void)({ const Value t171112 = L2_74811; ({ const Value t171113[] = {({ Arr* t171114 = array(2); t171114->push(p_74868); spread(t171114, element(m3_74882, 1.0)); const Value t171114r = call(R02_74823, undefined, t171114->a, uint32_t(t171114->n)); keep(t171114); t171114r; }), ({ Arr* t171115 = array(2); t171115->push(p_74868); spread(t171115, element(m3_74882, 2.0)); const Value t171115r = call(R02_74823, undefined, t171115->a, uint32_t(t171115->n)); keep(t171115); t171115r; }), ({ Arr* t171116 = array(2); t171116->push(p_74868); spread(t171116, element(m3_74882, 2.0)); const Value t171116r = call(R02_74823, undefined, t171116->a, uint32_t(t171116->n)); keep(t171116); t171116r; }), ({ const Value t171117[] = {p_74868, Value(l_74874), Value(6.1)}; call(R02_74823, undefined, t171117, uint32_t(3)); }), col_74871}; invoke(t171112, NM(1588), SITE(112353), t171113, uint32_t(5)); }); });
(void)({ const Value t171118 = L2_74811; ({ const Value t171119[] = {({ Arr* t171120 = array(2); t171120->push(p_74868); spread(t171120, element(m3_74882, 3.0)); const Value t171120r = call(R02_74823, undefined, t171120->a, uint32_t(t171120->n)); keep(t171120); t171120r; }), ({ Arr* t171121 = array(2); t171121->push(p_74868); spread(t171121, element(m3_74882, 4.0)); const Value t171121r = call(R02_74823, undefined, t171121->a, uint32_t(t171121->n)); keep(t171121); t171121r; }), ({ const Value t171122[] = {p_74868, Value(r_74875), Value(6.1)}; call(R02_74823, undefined, t171122, uint32_t(3)); }), ({ const Value t171123[] = {p_74868, Value(r_74875), Value(6.1)}; call(R02_74823, undefined, t171123, uint32_t(3)); }), col_74871}; invoke(t171118, NM(1588), SITE(112354), t171119, uint32_t(5)); }); });
(void)f12463((l_74874 - 1.0), Value((r_74875 + 1.0)), top2_74872, (top2_74872 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)({ const Value t171124 = L2_74811; ({ const Value t171125[] = {({ const Value t171126[] = {p_74868, Value((l_74874 - 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171126, uint32_t(3)); }), ({ const Value t171127[] = {p_74868, Value((r_74875 + 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171127, uint32_t(3)); }), ({ const Value t171128[] = {({ const Value t171129 = self; ({ const Value t171130[] = {p_74868, Value((num(dir_74865) * 3.0))}; invoke(t171129, NM(508), SITE(112355), t171130, uint32_t(2)); }); }), Value((r_74875 + 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171128, uint32_t(3)); }), ({ const Value t171131[] = {({ const Value t171132 = self; ({ const Value t171133[] = {p_74868, Value((num(dir_74865) * 3.0))}; invoke(t171132, NM(508), SITE(112356), t171133, uint32_t(2)); }); }), Value((l_74874 - 1.0)), Value((top2_74872 + 0.8))}; call(R02_74823, undefined, t171131, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t171124, NM(1588), SITE(112357), t171125, uint32_t(5)); }); });
for (Walk t171134(listed({Value((l_74874 + 0.7)), Value(((l_74874 + r_74875) / 2.0)), Value((r_74875 - 0.7))})); t171134.next();) { Value o_74883 = t171134.now();
(void)({ double t171135 = (num(o_74883) - 0.12); Value t171136 = add(o_74883, Value(0.12)); f12463(t171135, t171136, 7.0, top2_74872, listed({Value(118.0), Value(114.0), Value(106.0)}), col_74871, L2_74811, R02_74823, p_74868); });
}
continue;
}
}
(void)f12463(l_74874, Value(r_74875), 5.5, top2_74872, undefined, col_74871, L2_74811, R02_74823, p_74868);
Value A3_74876 = listed({listed({Value(l_74874), Value(3.0)}), listed({Value(((l_74874 * 0.72) - 0.3)), Value(4.8)}), listed({Value(((l_74874 + r_74875) / 2.0)), Value(5.7)}), listed({Value(((r_74875 * 0.72) + 0.3)), Value(4.8)}), listed({Value(r_74875), Value(3.0)})});
{ double j_74884 = 0.0;
for (; (j_74884 < 4.0); (j_74884 = (j_74884 + 1.0))) {
(void)({ const Value t171138 = L2_74811; ({ const Value t171139[] = {({ const Value t171140[] = {p_74868, element(element(A3_74876, j_74884), 0.0), element(element(A3_74876, j_74884), 1.0)}; call(R02_74823, undefined, t171140, uint32_t(3)); }), ({ const Value t171141[] = {p_74868, element(element(A3_74876, (j_74884 + 1.0)), 0.0), element(element(A3_74876, (j_74884 + 1.0)), 1.0)}; call(R02_74823, undefined, t171141, uint32_t(3)); }), ({ const Value t171142[] = {p_74868, element(element(A3_74876, (j_74884 + 1.0)), 0.0), Value(5.8)}; call(R02_74823, undefined, t171142, uint32_t(3)); }), ({ const Value t171143[] = {p_74868, element(element(A3_74876, j_74884), 0.0), Value(5.8)}; call(R02_74823, undefined, t171143, uint32_t(3)); }), col_74871}; invoke(t171138, NM(1588), SITE(112358), t171139, uint32_t(5)); }); });
} }
(void)f12463((l_74874 - 16.0), Value((r_74875 + 16.0)), top2_74872, (top2_74872 + 0.7), listed({Value(170.0), Value(166.0), Value(156.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)f12463((l_74874 - 0.5), Value(l_74874), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)f12463(r_74875, Value((r_74875 + 0.5)), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_74871, L2_74811, R02_74823, p_74868);
(void)({ dir_74865; undefined; });
}
}
}
}
for (Walk t171144(town2_74817); t171144.next();) { Value t_74885 = t171144.now();
{ Box* X_74886 = box(Value((std::ceil((({ Value t171146 = add(get(t_74885, NM(81), SITE(112359)), Value(20.0)); Jmax(num(t171146), num(get(out7_74814, NM(81), SITE(112360)))); }) / 35.0)) * 35.0)));
for (bool t171145 = false;; t171145 = true) { if (t171145) { X_74886 = box(X_74886->v); (void)(X_74886->v = add(X_74886->v, Value(35.0)));
 } if (!({ Value t171149 = X_74886->v; less(t171149, Value(({ double t171148 = (num(get(t_74885, NM(82), SITE(112361))) - 20.0); Jmin(t171148, num(({ Value t171147 = get(out7_74814, NM(81), SITE(112362)); add(t171147, get(out7_74814, NM(11), SITE(112363))); }))); })), 0); })) break;
{
if (truthy(({ const Value t171154 = ({ const Value t171150 = tun_74815; ({ const Value t171151[] = {Value(function(w12464, "", 1, {Value(reinterpret_cast<uint64_t>(X_74886), 0)}, 2))}; invoke(t171150, NM(8), SITE(112364), t171151, uint32_t(1)); }); }); truthy(t171154) ? t171154 : ({ const Value t171152 = bri_74816; ({ const Value t171153[] = {Value(function(w12465, "", 1, {Value(reinterpret_cast<uint64_t>(X_74886), 0)}, 2))}; invoke(t171152, NM(8), SITE(112365), t171153, uint32_t(1)); }); }); }))) {
continue;
}
Value p_74887 = ({ const Value t171155 = self; ({ const Value t171156[] = {X_74886->v, out7_74814}; invoke(t171155, NM(199), SITE(112366), t171156, uint32_t(2)); }); });
for (Walk t171157(listed({Value((-1.0)), Value(1.0)})); t171157.next();) { Value side7_74890 = t171157.now();
{
double o_74891 = (num(side7_74890) * num(add(({ Value t171158 = (less(side7_74890, Value(0.0), 0) ? get(p_74887, NM(1628), SITE(112367)) : get(p_74887, NM(1655), SITE(112368))); add(t171158, Value(G.KERB_795)); }), Value(0.08))));
if ((less(side7_74890, Value(0.0), 1) && less(get(p_74887, NM(1655), SITE(112369)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t171159 = self; ({ const Value t171160[] = {L2_74811, p_74887, at11_74813, Value(o_74891), Value(0.16), Value(8.0), Value(0.16), G.POLE3_3115}; invoke(t171159, NM(849), SITE(112370), t171160, uint32_t(8)); }); });
{
Value e_74892 = ({ const Value t171161[] = {Value((({ Value t171166 = ({ const Value t171162 = w_74822; ({ const Value t171163[] = {add(X_74886->v, Value(6.0))}; invoke(t171162, NM(338), SITE(112371), t171163, uint32_t(1)); }); }); (num(t171166) - num(({ const Value t171164 = w_74822; ({ const Value t171165[] = {Value((num(X_74886->v) - 6.0))}; invoke(t171164, NM(338), SITE(112372), t171165, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t171161, uint32_t(3)); }); Value V3_74893 = ({ const Value t171168 = out7_74814; Value t171167 = get(t171168, NM(2934), SITE(112373)); if (!truthy(t171167)) { t171167 = Value(array()); set(t171168, NM(2934), t171167, SITE(112374)); } t171167; }); Value f3_74894 = ({ const Value t171169[] = {p_74887, Value(o_74891), get(p_74887, NM(176), SITE(112375))}; call(at11_74813, undefined, t171169, uint32_t(3)); });
for (Walk t171170(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t171170.next();) { const Value t171171 = listOf(t171170.now()); Value m3_74895 = element(t171171, 0.0); Value t2_74896 = element(t171171, 1.0);
(void)({ const Value t171172 = V3_74893; ({ Arr* t171173 = array(7); spread(t171173, f3_74894); t171173->push(Value((-1.0))); t171173->push(Value((-1.0))); t171173->push(Value((num(m3_74895) * 0.09))); t171173->push(Value((num(t2_74896) * 8.0))); t171173->push(Value((num(get(p_74887, NM(86), SITE(112376))) * num(e_74892)))); t171173->push(Value(((-num(get(p_74887, NM(99), SITE(112377)))) * num(e_74892)))); const Value t171173r = invoke(t171172, NM(5), SITE(112378), t171173->a, uint32_t(t171173->n)); keep(t171173); t171173r; }); });
}
}
(void)({ const Value t171174 = self; ({ const Value t171175[] = {L2_74811, p_74887, at11_74813, Value((o_74891 - (num(side7_74890) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3115, Value(7.95)}; invoke(t171174, NM(849), SITE(112379), t171175, uint32_t(9)); }); });
(void)({ const Value t171176 = self; ({ const Value t171177[] = {L2_74811, p_74887, at11_74813, Value((o_74891 - (num(side7_74890) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t171176, NM(849), SITE(112380), t171177, uint32_t(9)); }); });
(void)({ const Value t171178 = get(out7_74814, NM(218), SITE(112381)); ({ const Value t171179[] = {made(SHAPE(552), {({ const Value t171180[] = {p_74887, Value((o_74891 - (num(side7_74890) * 1.7))), add(get(p_74887, NM(176), SITE(112382)), Value(7.8))}; call(at11_74813, undefined, t171180, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t171181 = (Jround((num(X_74886->v) / 35.0)) * 2.0); (t171181 + (less(side7_74890, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t171182[] = {p_74887, Value((o_74891 - (num(side7_74890) * 1.7))), add(get(p_74887, NM(176), SITE(112383)), Value(0.05))}; call(at11_74813, undefined, t171182, uint32_t(3)); })})}; invoke(t171178, NM(5), SITE(112384), t171179, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t171183 = self; ({ const Value t171184[] = {L2_74811, at11_74813, out7_74814}; invoke(t171183, NM(1435), SITE(112385), t171184, uint32_t(3)); }); });
Value kind3_74824 = ({ Value t171187 = get(get(get(self, NM(32), SITE(112386)), NM(62), SITE(112387)), NM(365), SITE(112388)); element(t171187, element(({ const Value t171185 = w_74822; ({ const Value t171186[] = {add(get(out7_74814, NM(81), SITE(112389)), Value(50.0))}; invoke(t171185, NM(373), SITE(112390), t171186, uint32_t(1)); }); }), 0.0)); });
Value what_74825 = ({ const Value t171189 = ({ const Value t171188 = get(kind3_74824, NM(848), SITE(112391)); !t171188.none() ? t171188 : get(get(w_74822, NM(62), SITE(112392)), NM(848), SITE(112393)); }); !t171189.none() ? t171189 : TX(1685); }); double every_74826 = (equal(what_74825, TX(1685)) ? 50.0 : (equal(what_74825, TX(1583)) ? 100.0 : (equal(what_74825, TX(78)) ? 10.0 : 0.0)));
if (truthy(({ const double t171190 = every_74826; !truthy(t171190) ? Value(t171190) : Value(!truthy(get(kind3_74824, NM(66), SITE(112394)))); }))) {
{ Box* X_74897 = box(Value((std::ceil((num(get(out7_74814, NM(81), SITE(112395))) / every_74826)) * every_74826)));
for (bool t171191 = false;; t171191 = true) { if (t171191) { X_74897 = box(X_74897->v); (void)(X_74897->v = add(X_74897->v, Value(every_74826)));
 } if (!({ Value t171193 = X_74897->v; less(t171193, ({ Value t171192 = get(out7_74814, NM(81), SITE(112396)); add(t171192, get(out7_74814, NM(11), SITE(112397))); }), 0); })) break;
{
if (truthy(({ const Value t171215 = ({ const Value t171212 = ({ const Value t171210 = ({ const Value t171207 = ({ const Value t171201 = ({ const Value t171194 = town2_74817; ({ const Value t171195[] = {Value(function(w12466, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171194, NM(8), SITE(112398), t171195, uint32_t(1)); }); }); truthy(t171201) ? t171201 : ({ Value t171197; t171197 = ({ const Value t171199 = ({ const Value t171198 = M6_74821; if (t171198.none()) goto L171196; get(t171198, NM(2827), SITE(112399)); }); ({ const Value t171200[] = {Value(function(w12467, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171199, NM(8), SITE(112400), t171200, uint32_t(1)); }); }); L171196: t171197; }); }); truthy(t171207) ? t171207 : ({ Value t171203; t171203 = ({ const Value t171205 = ({ const Value t171204 = M6_74821; if (t171204.none()) goto L171202; get(t171204, NM(2898), SITE(112401)); }); ({ const Value t171206[] = {Value(function(w12468, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171205, NM(8), SITE(112402), t171206, uint32_t(1)); }); }); L171202: t171203; }); }); truthy(t171210) ? t171210 : ({ const Value t171208 = tun_74815; ({ const Value t171209[] = {Value(function(w12469, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171208, NM(8), SITE(112403), t171209, uint32_t(1)); }); }); }); truthy(t171212) ? t171212 : ({ const Value t171211[] = {w_74822, X_74897->v}; call(G.roofed_2891, undefined, t171211, uint32_t(2)); }); }); truthy(t171215) ? t171215 : ({ const Value t171213 = bri_74816; ({ const Value t171214[] = {Value(function(w12470, "", 1, {Value(reinterpret_cast<uint64_t>(X_74897), 0)}, 2))}; invoke(t171213, NM(8), SITE(112404), t171214, uint32_t(1)); }); }); }))) {
continue;
}
Value p_74898 = ({ const Value t171216 = self; ({ const Value t171217[] = {X_74897->v, out7_74814}; invoke(t171216, NM(199), SITE(112405), t171217, uint32_t(2)); }); });
for (Walk t171218(listed({Value((-1.0)), Value(1.0)})); t171218.next();) { Value side7_74904 = t171218.now();
{
if (((less(side7_74904, Value(0.0), 1) && less(get(p_74898, NM(1655), SITE(112406)), Value(8.0), 1)) || ((equal(what_74825, TX(78)) && !truthy(get(kind3_74824, NM(390), SITE(112407)))) && less(({ const Value t171219[] = {get(w_74822, NM(72), SITE(112408)), Value(623.0), Value((num(X_74897->v) / 260.0))}; call(G.noise_30, undefined, t171219, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t171220 = get(self, NM(77), SITE(112409)); ({ const Value t171221[] = {X_74897->v, side7_74904}; invoke(t171220, NM(1352), SITE(112410), t171221, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_74905 = ({ const Value t171222 = w_74822; ({ const Value t171223[] = {X_74897->v}; invoke(t171222, NM(87), SITE(112411), t171223, uint32_t(1)); }); }); Value on13_74906 = ({ const Value t171224 = get(self, NM(77), SITE(112412)); ({ const Value t171225[] = {X_74897->v, side7_74904}; invoke(t171224, NM(480), SITE(112413), t171225, uint32_t(2)); }); }); double o_74907 = (num(side7_74904) * num(({ Value t171228 = (less(side7_74904, Value(0.0), 0) ? get(p_74898, NM(1628), SITE(112414)) : get(p_74898, NM(1655), SITE(112415))); add(t171228, (truthy(on13_74906) ? Value((num(({ const Value t171226[] = {Q_74905, side7_74904}; call(G.railOff_797, undefined, t171226, uint32_t(2)); })) - 0.12)) : ({ const Value t171227[] = {Q_74905, side7_74904}; call(G.postOff_798, undefined, t171227, uint32_t(2)); }))); })));
if (equal(what_74825, TX(1583))) {
{
(void)({ const Value t171229 = self; ({ const Value t171230[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.07), Value(1.2), Value(0.05), G.STEEL5_3114}; invoke(t171229, NM(849), SITE(112416), t171230, uint32_t(8)); }); });
(void)({ const Value t171231 = self; ({ const Value t171232[] = {L2_74811, ({ const Value t171233 = self; ({ const Value t171234[] = {p_74898, Value(0.03)}; invoke(t171233, NM(508), SITE(112417), t171234, uint32_t(2)); }); }), at11_74813, Value(o_74907), Value(0.11), Value(0.13), Value(0.06), G.WHITE27_3116, Value(1.05)}; invoke(t171231, NM(849), SITE(112418), t171232, uint32_t(9)); }); });
(void)({ const Value t171235 = get(out7_74814, NM(848), SITE(112419)); ({ const Value t171236[] = {made(SHAPE(1828), {({ const Value t171237[] = {p_74898, Value(o_74907), add(get(p_74898, NM(176), SITE(112420)), Value(1.12))}; call(at11_74813, undefined, t171237, uint32_t(3)); }), side7_74904})}; invoke(t171235, NM(5), SITE(112421), t171236, uint32_t(1)); }); });
continue;
}
}
if (equal(what_74825, TX(78))) {
{
(void)({ const Value t171238 = self; ({ const Value t171239[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.2), Value(0.54), Value(0.2), G.WHITE27_3116}; invoke(t171238, NM(849), SITE(112422), t171239, uint32_t(8)); }); });
(void)({ const Value t171240 = self; ({ const Value t171241[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t171240, NM(849), SITE(112423), t171241, uint32_t(9)); }); });
(void)({ const Value t171242 = get(out7_74814, NM(848), SITE(112424)); ({ const Value t171243[] = {made(SHAPE(1828), {({ const Value t171244[] = {p_74898, Value(o_74907), add(get(p_74898, NM(176), SITE(112425)), Value(0.62))}; call(at11_74813, undefined, t171244, uint32_t(3)); }), side7_74904})}; invoke(t171242, NM(5), SITE(112426), t171243, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171245 = self; ({ const Value t171246[] = {L2_74811, p_74898, at11_74813, Value(o_74907), Value(0.13), Value(1.0), Value(0.1), G.WHITE27_3116}; invoke(t171245, NM(849), SITE(112427), t171246, uint32_t(8)); }); });
(void)({ const Value t171247 = self; ({ const Value t171248[] = {L2_74811, ({ const Value t171249 = self; ({ const Value t171250[] = {p_74898, Value(0.03)}; invoke(t171249, NM(508), SITE(112428), t171250, uint32_t(2)); }); }), at11_74813, Value(o_74907), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t171247, NM(849), SITE(112429), t171248, uint32_t(9)); }); });
(void)({ const Value t171251 = get(out7_74814, NM(848), SITE(112430)); ({ const Value t171252[] = {made(SHAPE(1828), {({ const Value t171253[] = {p_74898, Value(o_74907), add(get(p_74898, NM(176), SITE(112431)), Value(0.79))}; call(at11_74813, undefined, t171253, uint32_t(3)); }), side7_74904})}; invoke(t171251, NM(5), SITE(112432), t171252, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t171254(stops2_74818); t171254.next();) { Value i_74908 = t171254.now();
{
if (({ double t171258 = std::fabs(({ double t171256 = ({ Value t171255 = get(i_74908, NM(81), SITE(112433)); (num(t171255) - num(get(out7_74814, NM(81), SITE(112434)))); }); (t171256 - (num(get(out7_74814, NM(11), SITE(112435))) / 2.0)); })); less(Value(t171258), ({ Value t171257 = add(get(G.STOP_527, NM(127), SITE(112436)), Value(40.0)); add(t171257, Value((num(get(out7_74814, NM(11), SITE(112437))) / 2.0))); }), 0); })) {
(void)f3545(self, L2_74811, i_74908, at11_74813, out7_74814);
}
if ((({ Value t171259 = get(i_74908, NM(81), SITE(112438)); less(t171259, get(out7_74814, NM(81), SITE(112439)), 3); }) && ({ Value t171261 = get(i_74908, NM(81), SITE(112440)); less(t171261, ({ Value t171260 = get(out7_74814, NM(81), SITE(112441)); add(t171260, get(out7_74814, NM(11), SITE(112442))); }), 0); }))) {
(void)f3551(self, L2_74811, i_74908, at11_74813, out7_74814);
}
}
}
for (Walk t171262(({ const Value t171263 = w_74822; ({ const Value t171264[] = {get(out7_74814, NM(81), SITE(112443)), ({ Value t171265 = get(out7_74814, NM(81), SITE(112444)); add(t171265, get(out7_74814, NM(11), SITE(112445))); }), TX(182)}; invoke(t171263, NM(83), SITE(112446), t171264, uint32_t(3)); }); })); t171262.next();) { Value i_74909 = t171262.now();
(void)({ const Value t171266 = self; ({ const Value t171267[] = {L2_74811, i_74909, at11_74813, out7_74814}; invoke(t171266, NM(1216), SITE(112447), t171267, uint32_t(4)); }); });
}
return undefined;
}
// function 100740
Value w12505(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value W6_75139 = c.fn->held_()[1];  Value e_75144 = c[0]; 
return Value(({ double t171727 = std::fabs(({ double t171725 = ({ Value t171724 = get(e_75144, NM(81), SITE(112865)); (num(t171724) - num(X_75143->v)); }); (t171725 - (num(W6_75139) / 2.0)); })); less(Value(t171727), ({ Value t171726 = get(G.STOP_527, NM(127), SITE(112866)); add(t171726, Value((num(W6_75139) / 2.0))); }), 0); }));
}
// function 104651
Value w12811(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76352 = c.fn->held_()[0];   
(void)({ const Value t175548 = P14_76352; ({ const Value t175549[] = {({ const Value t175550[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175550, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175548, NM(154), SITE(115257), t175549, uint32_t(2)); }); });
(void)({ const Value t175551 = P14_76352; ({ const Value t175552[] = {({ const Value t175553[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175553, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175551, NM(192), SITE(115258), t175552, uint32_t(4)); }); });
return undefined;
}
// function 107643
Value w13035(const Call& c) { (void)c;   const Value P14_76914 = c.fn->held_()[0];   
return f4074(P14_76914, 98.0, 112.0, 90.0);
}
// draw 107921
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76992 = c[0]; 
(void)({ const Value t179186 = P14_76992; ({ const Value t179187[] = {({ const Value t179188[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3294, undefined, t179188, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t179186, NM(156), SITE(116414), t179187, uint32_t(4)); }); });
(void)({ const Value t179189 = P14_76992; ({ const Value t179190[] = {({ const Value t179191[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3294, undefined, t179191, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t179189, NM(156), SITE(116415), t179190, uint32_t(4)); }); });
(void)({ const Value t179192 = P14_76992; ({ const Value t179193[] = {({ const Value t179194[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3294, undefined, t179194, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t179192, NM(156), SITE(116416), t179193, uint32_t(4)); }); });
(void)({ const Value t179195 = P14_76992; ({ const Value t179196[] = {({ const Value t179197[] = {TX(8435)}; call(G.s_3291, undefined, t179197, uint32_t(1)); }), TX(2304)}; invoke(t179195, NM(169), SITE(116417), t179196, uint32_t(2)); }); });
(void)({ const Value t179198 = P14_76992; ({ const Value t179199[] = {({ const Value t179200[] = {TX(8436)}; call(G.s_3291, undefined, t179200, uint32_t(1)); }), TX(2336)}; invoke(t179198, NM(169), SITE(116418), t179199, uint32_t(2)); }); });
(void)({ const Value t179201 = P14_76992; ({ const Value t179202[] = {({ const Value t179203[] = {TX(8437)}; call(G.s_3291, undefined, t179203, uint32_t(1)); }), TX(1408)}; invoke(t179201, NM(169), SITE(116419), t179202, uint32_t(2)); }); });
(void)({ const Value t179204 = P14_76992; ({ const Value t179205[] = {({ const Value t179206[] = {TX(8438)}; call(G.s_3291, undefined, t179206, uint32_t(1)); }), TX(2336)}; invoke(t179204, NM(154), SITE(116420), t179205, uint32_t(2)); }); });
(void)({ const Value t179207 = P14_76992; ({ const Value t179208[] = {({ const Value t179209[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179209, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t179207, NM(154), SITE(116421), t179208, uint32_t(2)); }); });
(void)({ const Value t179210 = P14_76992; ({ const Value t179211[] = {({ const Value t179212[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179212, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t179210, NM(156), SITE(116422), t179211, uint32_t(4)); }); });
(void)({ const Value t179213 = P14_76992; ({ const Value t179214[] = {({ const Value t179215[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3294, undefined, t179215, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.95)}; invoke(t179213, NM(156), SITE(116423), t179214, uint32_t(4)); }); });
(void)({ const Value t179216 = P14_76992; ({ const Value t179217[] = {({ const Value t179218[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3294, undefined, t179218, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t179216, NM(192), SITE(116424), t179217, uint32_t(4)); }); });
return undefined;
}
// front 110433
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77741 = c[0]; 
(void)({ const Value t184326 = P14_77741; ({ const Value t184327[] = {({ const Value t184328[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t184328, uint32_t(4)); }), TX(1408)}; invoke(t184326, NM(154), SITE(118183), t184327, uint32_t(2)); }); });
(void)({ const Value t184329 = P14_77741; ({ const Value t184330[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t184329, NM(513), SITE(118184), t184330, uint32_t(3)); }); });
(void)({ const Value t184331[] = {P14_77741, ({ const Value t184332[] = {G.E53f_3349}; call(G.half2_3316, undefined, t184332, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3323, undefined, t184331, uint32_t(6)); });
(void)({ const Value t184333[] = {P14_77741, ({ const Value t184334[] = {TX(9411)}; call(G.half2_3316, undefined, t184334, uint32_t(1)); }), ({ const Value t184335[] = {TX(9412)}; call(G.half2_3316, undefined, t184335, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3325, undefined, t184333, uint32_t(5)); });
(void)({ const Value t184336 = P14_77741; ({ const Value t184337[] = {({ const Value t184338[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t184338, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t184336, NM(154), SITE(118185), t184337, uint32_t(3)); }); });
(void)({ const Value t184339 = P14_77741; ({ const Value t184340[] = {({ const Value t184341[] = {TX(9413)}; call(G.run4_3319, undefined, t184341, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t184339, NM(156), SITE(118186), t184340, uint32_t(4)); }); });
(void)({ const Value t184342 = P14_77741; ({ const Value t184343[] = {({ const Value t184344[] = {TX(9414)}; call(G.run4_3319, undefined, t184344, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t184342, NM(156), SITE(118187), t184343, uint32_t(4)); }); });
(void)({ const Value t184345 = P14_77741; ({ const Value t184346[] = {({ const Value t184347[] = {TX(9415)}; call(G.half2_3316, undefined, t184347, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.55), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t184345, NM(192), SITE(118188), t184346, uint32_t(4)); }); });
(void)({ const Value t184348 = P14_77741; ({ const Value t184349[] = {({ const Value t184350[] = {TX(9416)}; call(G.run4_3319, undefined, t184350, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184348, NM(1709), SITE(118189), t184349, uint32_t(4)); }); });
(void)({ const Value t184351 = P14_77741; ({ const Value t184352[] = {({ const Value t184353[] = {TX(9417)}; call(G.half2_3316, undefined, t184353, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.26)})})}; invoke(t184351, NM(192), SITE(118190), t184352, uint32_t(4)); }); });
(void)({ const Value t184354 = P14_77741; ({ const Value t184355[] = {({ const Value t184356[] = {TX(9418)}; call(G.run4_3319, undefined, t184356, uint32_t(1)); }), Value(0.55), TX(1400), Value(0.75)}; invoke(t184354, NM(1709), SITE(118191), t184355, uint32_t(4)); }); });
(void)({ const Value t184357 = P14_77741; ({ const Value t184358[] = {({ const Value t184359[] = {TX(9419)}; call(G.run4_3319, undefined, t184359, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.6)}; invoke(t184357, NM(1709), SITE(118192), t184358, uint32_t(4)); }); });
for (Walk t184360(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t184360.next();) { const Value t184361 = listOf(t184360.now()); Value y_77746 = element(t184361, 0.0); Value w_77747 = element(t184361, 1.0);
{
(void)({ const Value t184362 = P14_77741; ({ const Value t184363[] = {glue({TX(2295), Value((-num(w_77747))), TX(25), y_77746, TX(8427), w_77747}), Value(0.6), TX(1408), Value(0.85)}; invoke(t184362, NM(156), SITE(118193), t184363, uint32_t(4)); }); });
(void)({ const Value t184364 = P14_77741; ({ const Value t184365[] = {glue({TX(2295), Value((-num(w_77747))), TX(25), Value((num(y_77746) - 0.45)), TX(8427), w_77747}), Value(0.25), TX(1339), Value(0.7)}; invoke(t184364, NM(156), SITE(118194), t184365, uint32_t(4)); }); });
}
}
for (Walk t184366(listed({Value(79.6), Value(80.8), Value(81.9)})); t184366.next();) { Value y_77748 = t184366.now();
(void)({ const Value t184367 = P14_77741; ({ const Value t184368[] = {glue({TX(9420), y_77748, TX(9421)}), Value(0.55), TX(1408), Value(0.8)}; invoke(t184367, NM(1709), SITE(118195), t184368, uint32_t(4)); }); });
}
Value F6_77742 = ({ const Value t184369[] = {TX(9422)}; call(G.half2_3316, undefined, t184369, uint32_t(1)); });
(void)({ const Value t184370 = P14_77741; ({ const Value t184371[] = {F6_77742, TX(1408)}; invoke(t184370, NM(154), SITE(118196), t184371, uint32_t(2)); }); });
(void)({ const Value t184372 = P14_77741; ({ const Value t184373[] = {F6_77742, Value(0.4), TX(2299), Value(0.8)}; invoke(t184372, NM(156), SITE(118197), t184373, uint32_t(4)); }); });
(void)({ const Value t184374 = P14_77741; ({ const Value t184375[] = {({ const Value t184376[] = {TX(9423)}; call(G.half2_3316, undefined, t184376, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t184374, NM(192), SITE(118198), t184375, uint32_t(4)); }); });
for (Walk t184377(listed({listed({Value(66.8), TX(166)}), listed({Value(52.4), TX(8000)})})); t184377.next();) { const Value t184378 = listOf(t184377.now()); Value x_77749 = element(t184378, 0.0); Value k_77750 = element(t184378, 1.0);
{
(void)({ const Value t184379 = P14_77741; ({ const Value t184380[] = {({ const Value t184381[] = {x_77749, Value(64.6), Value(7.0)}; call(G.ov2_3320, undefined, t184381, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t184379, NM(169), SITE(118199), t184380, uint32_t(2)); }); });
(void)({ const Value t184382 = P14_77741; ({ const Value t184383[] = {({ const Value t184384[] = {x_77749, Value(64.6), Value(6.4)}; call(G.ov2_3320, undefined, t184384, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t184382, NM(169), SITE(118200), t184383, uint32_t(2)); }); });
if (equal(k_77750, TX(166))) { (void)({ const Value t184385 = P14_77741; ({ const Value t184386[] = {TX(166), ({ const Value t184387[] = {x_77749, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184387, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t184385, NM(217), SITE(118201), t184386, uint32_t(3)); }); });
 } else { (void)({ const Value t184388 = P14_77741; ({ const Value t184389[] = {({ const Value t184390[] = {x_77749, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184390, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t184388, NM(169), SITE(118202), t184389, uint32_t(2)); }); });
 }
(void)({ const Value t184391 = P14_77741; ({ const Value t184392[] = {({ const Value t184393[] = {x_77749, Value(64.6), Value(5.9)}; call(G.ov2_3320, undefined, t184393, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.38)})})}; invoke(t184391, NM(1710), SITE(118203), t184392, uint32_t(4)); }); });
if (equal(k_77750, TX(166))) {
{
(void)({ const Value t184394 = P14_77741; ({ const Value t184395[] = {({ const Value t184396[] = {x_77749, Value(64.6), Value(2.9)}; call(G.ov2_3320, undefined, t184396, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t184394, NM(169), SITE(118204), t184395, uint32_t(3)); }); });
(void)({ const Value t184397 = P14_77741; ({ const Value t184398[] = {({ const Value t184399[] = {x_77749, Value(64.6), Value(2.9)}; call(G.ov2_3320, undefined, t184399, uint32_t(3)); }), Value(0.4), TX(1551), Value(0.4)}; invoke(t184397, NM(1709), SITE(118205), t184398, uint32_t(4)); }); });
(void)({ const Value t184400 = P14_77741; ({ const Value t184401[] = {({ const Value t184402[] = {Value((num(x_77749) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3320, undefined, t184402, uint32_t(3)); }), TX(1551), Value(0.6)}; invoke(t184400, NM(169), SITE(118206), t184401, uint32_t(3)); }); });
}
} else {
for (Walk t184403(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t184403.next();) { Value q2_77751 = t184403.now();
(void)({ const Value t184404 = P14_77741; ({ const Value t184405[] = {glue({TX(2295), ({ const Value t184406[] = {add(x_77749, q2_77751)}; call(G.R_3312, undefined, t184406, uint32_t(1)); }), TX(25), ({ const Value t184407[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_77751) * num(q2_77751))))))}; call(G.R_3312, undefined, t184407, uint32_t(1)); }), TX(8771), ({ const Value t184408[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_77751) * num(q2_77751))))))}; call(G.R_3312, undefined, t184408, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.35)}; invoke(t184404, NM(1709), SITE(118207), t184405, uint32_t(4)); }); });
}
}
(void)({ const Value t184409 = P14_77741; ({ const Value t184410[] = {({ const Value t184411[] = {x_77749, Value(64.6), Value(6.2)}; call(G.ov2_3320, undefined, t184411, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t184409, NM(1709), SITE(118208), t184410, uint32_t(4)); }); });
}
}
Value G14_77743 = ({ const Value t184412[] = {TX(9424)}; call(G.half2_3316, undefined, t184412, uint32_t(1)); });
(void)({ const Value t184413 = P14_77741; ({ const Value t184414[] = {G14_77743, TX(1407)}; invoke(t184413, NM(154), SITE(118209), t184414, uint32_t(2)); }); });
(void)({ const Value t184415 = P14_77741; ({ const Value t184416[] = {G14_77743, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1551), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.6)})})}; invoke(t184415, NM(192), SITE(118210), t184416, uint32_t(4)); }); });
(void)({ const Value t184417 = P14_77741; ({ const Value t184418[] = {G14_77743, Value(0.4), TX(1408), Value(0.8)}; invoke(t184417, NM(156), SITE(118211), t184418, uint32_t(4)); }); });
Value I2_77744 = ({ const Value t184419[] = {TX(9425)}; call(G.shut_3318, undefined, t184419, uint32_t(1)); });
(void)({ const Value t184420 = P14_77741; ({ const Value t184421[] = {I2_77744, TX(1408)}; invoke(t184420, NM(169), SITE(118212), t184421, uint32_t(2)); }); });
{ double x_77752 = 4.4;
for (; (x_77752 < 41.0); (void)(x_77752 = (x_77752 + 1.9))) {
(void)({ const Value t184423 = P14_77741; ({ const Value t184424[] = {glue({TX(2295), ({ const Value t184425[] = {Value(x_77752)}; call(G.R_3312, undefined, t184425, uint32_t(1)); }), TX(9426), Value(((x_77752 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t184423, NM(1709), SITE(118213), t184424, uint32_t(4)); }); });
} }
(void)({ const Value t184426 = P14_77741; ({ const Value t184427[] = {I2_77744, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t184426, NM(1709), SITE(118214), t184427, uint32_t(4)); }); });
(void)({ const Value t184428 = P14_77741; ({ const Value t184429[] = {({ const Value t184430[] = {TX(9427)}; call(G.half2_3316, undefined, t184430, uint32_t(1)); }), TX(2336)}; invoke(t184428, NM(154), SITE(118215), t184429, uint32_t(2)); }); });
(void)({ const Value t184431 = P14_77741; ({ const Value t184432[] = {({ const Value t184433[] = {TX(9428)}; call(G.half2_3316, undefined, t184433, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t184431, NM(154), SITE(118216), t184432, uint32_t(2)); }); });
Value B8_77745 = ({ const Value t184434[] = {TX(9429)}; call(G.half2_3316, undefined, t184434, uint32_t(1)); });
(void)({ const Value t184435 = P14_77741; ({ const Value t184436[] = {B8_77745}; invoke(t184435, NM(154), SITE(118217), t184436, uint32_t(1)); }); });
(void)({ const Value t184437 = P14_77741; ({ const Value t184438[] = {B8_77745, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.56), TX(1400), Value(0.32)}), listed({Value(0.62), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.06)}), listed({Value(0.87), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.62)})})}; invoke(t184437, NM(192), SITE(118218), t184438, uint32_t(4)); }); });
(void)({ const Value t184439 = P14_77741; ({ const Value t184440[] = {({ const Value t184441[] = {TX(9430)}; call(G.arch_3317, undefined, t184441, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t184439, NM(156), SITE(118219), t184440, uint32_t(4)); }); });
(void)({ const Value t184442 = P14_77741; ({ const Value t184443[] = {({ const Value t184444[] = {TX(9431)}; call(G.run4_3319, undefined, t184444, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t184442, NM(1709), SITE(118220), t184443, uint32_t(4)); }); });
(void)({ const Value t184445 = P14_77741; ({ const Value t184446[] = {({ const Value t184447[] = {TX(9432)}; call(G.run4_3319, undefined, t184447, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184445, NM(1709), SITE(118221), t184446, uint32_t(4)); }); });
(void)({ const Value t184448 = P14_77741; ({ const Value t184449[] = {({ const Value t184450[] = {TX(9433)}; call(G.half2_3316, undefined, t184450, uint32_t(1)); }), TX(1408)}; invoke(t184448, NM(154), SITE(118222), t184449, uint32_t(2)); }); });
(void)({ const Value t184451 = P14_77741; ({ const Value t184452[] = {({ const Value t184453[] = {TX(9434)}; call(G.shut_3318, undefined, t184453, uint32_t(1)); }), TX(1408)}; invoke(t184451, NM(169), SITE(118223), t184452, uint32_t(2)); }); });
{ double x_77753 = 45.0;
for (; (x_77753 < 63.0); (void)(x_77753 = (x_77753 + 1.6))) {
(void)({ const Value t184455 = P14_77741; ({ const Value t184456[] = {glue({TX(2295), ({ const Value t184457[] = {Value(x_77753)}; call(G.R_3312, undefined, t184457, uint32_t(1)); }), TX(9435)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t184455, NM(1709), SITE(118224), t184456, uint32_t(4)); }); });
} }
for (Walk t184458(listed({Value(44.4), Value(46.0), Value(47.6)})); t184458.next();) { Value y_77754 = t184458.now();
(void)({ const Value t184459 = P14_77741; ({ const Value t184460[] = {glue({TX(9436), y_77754, TX(9437)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t184459, NM(1709), SITE(118225), t184460, uint32_t(4)); }); });
}
(void)({ const Value t184461 = P14_77741; ({ const Value t184462[] = {({ const Value t184463[] = {TX(9433)}; call(G.half2_3316, undefined, t184463, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.4)}; invoke(t184461, NM(156), SITE(118226), t184462, uint32_t(4)); }); });
(void)({ const Value t184464 = P14_77741; ({ const Value t184465[] = {TX(1711), ({ const Value t184466[] = {TX(9438)}; call(G.shut_3318, undefined, t184466, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t184464, NM(217), SITE(118227), t184465, uint32_t(3)); }); });
for (Walk t184467(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t184467.next();) { Value x_77755 = t184467.now();
(void)({ const Value t184468 = P14_77741; ({ const Value t184469[] = {glue({TX(2295), x_77755, TX(9439)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t184468, NM(1709), SITE(118228), t184469, uint32_t(4)); }); });
}
(void)({ const Value t184470 = P14_77741; ({ const Value t184471[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t184470, NM(542), SITE(118229), t184471, uint32_t(4)); }); });
(void)({ const Value t184472 = P14_77741; ({ const Value t184473[] = {({ const Value t184474[] = {TX(9440)}; call(G.half2_3316, undefined, t184474, uint32_t(1)); }), TX(1408)}; invoke(t184472, NM(154), SITE(118230), t184473, uint32_t(2)); }); });
for (Walk t184475(listed({Value(29.4), Value(32.6)})); t184475.next();) { Value y_77756 = t184475.now();
{
(void)({ const Value t184476 = P14_77741; ({ const Value t184477[] = {glue({TX(9441), y_77756, TX(9442)}), Value(1.1), TX(1400)}; invoke(t184476, NM(156), SITE(118231), t184477, uint32_t(3)); }); });
(void)({ const Value t184478 = P14_77741; ({ const Value t184479[] = {glue({TX(9441), add(y_77756, Value(0.3)), TX(9442)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t184478, NM(156), SITE(118232), t184479, uint32_t(4)); }); });
}
}
for (Walk t184480(listed({Value(9.6), Value(28.8)})); t184480.next();) { Value x_77757 = t184480.now();
(void)({ const Value t184481 = P14_77741; ({ const Value t184482[] = {glue({TX(2295), x_77757, TX(9443)}), Value(1.1), TX(1400)}; invoke(t184481, NM(1709), SITE(118233), t184482, uint32_t(3)); }); });
}
(void)({ const Value t184483 = P14_77741; ({ const Value t184484[] = {({ const Value t184485[] = {TX(9444)}; call(G.shut_3318, undefined, t184485, uint32_t(1)); }), TX(1408)}; invoke(t184483, NM(169), SITE(118234), t184484, uint32_t(2)); }); });
(void)({ const Value t184486 = P14_77741; ({ const Value t184487[] = {({ const Value t184488[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184488, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t184486, NM(169), SITE(118235), t184487, uint32_t(2)); }); });
(void)({ const Value t184489 = P14_77741; ({ const Value t184490[] = {({ const Value t184491[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184491, uint32_t(5)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t184489, NM(1709), SITE(118236), t184490, uint32_t(4)); }); });
(void)({ const Value t184492 = P14_77741; ({ const Value t184493[] = {TX(9445), Value(0.25), TX(2304), Value(0.6)}; invoke(t184492, NM(1709), SITE(118237), t184493, uint32_t(4)); }); });
(void)({ const Value t184494 = P14_77741; ({ const Value t184495[] = {({ const Value t184496[] = {TX(9446)}; call(G.run4_3319, undefined, t184496, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184494, NM(1709), SITE(118238), t184495, uint32_t(4)); }); });
(void)({ const Value t184497 = P14_77741; ({ const Value t184498[] = {({ const Value t184499[] = {TX(9447)}; call(G.run4_3319, undefined, t184499, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184497, NM(1709), SITE(118239), t184498, uint32_t(4)); }); });
(void)({ const Value t184500 = P14_77741; ({ const Value t184501[] = {({ const Value t184502[] = {TX(9448)}; call(G.shut_3318, undefined, t184502, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184500, NM(1710), SITE(118240), t184501, uint32_t(4)); }); });
return undefined;
}
// bonnet 110691
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77789 = c[0]; 
Value b_77790 = ({ const Value t184899[] = {TX(9514)}; call(G.shut_3318, undefined, t184899, uint32_t(1)); });
(void)({ const Value t184900 = P14_77789; ({ const Value t184901[] = {b_77790, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184900, NM(192), SITE(118373), t184901, uint32_t(4)); }); });
(void)({ const Value t184902 = P14_77789; ({ const Value t184903[] = {({ const Value t184904[] = {TX(9515)}; call(G.run4_3319, undefined, t184904, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184902, NM(156), SITE(118374), t184903, uint32_t(4)); }); });
(void)({ const Value t184905 = P14_77789; ({ const Value t184906[] = {({ const Value t184907[] = {TX(9516)}; call(G.run4_3319, undefined, t184907, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184905, NM(156), SITE(118375), t184906, uint32_t(4)); }); });
(void)({ const Value t184908 = P14_77789; ({ const Value t184909[] = {({ const Value t184910[] = {TX(9517)}; call(G.run4_3319, undefined, t184910, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184908, NM(156), SITE(118376), t184909, uint32_t(4)); }); });
(void)({ const Value t184911 = P14_77789; ({ const Value t184912[] = {({ const Value t184913[] = {TX(9518)}; call(G.shut_3318, undefined, t184913, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t184911, NM(192), SITE(118377), t184912, uint32_t(4)); }); });
return undefined;
}
// bonnet 112281
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78043 = c[0]; 
Value f3_78044 = ({ const Value t188127[] = {TX(10133)}; call(G.half2_3316, undefined, t188127, uint32_t(1)); });
(void)({ const Value t188128 = P14_78043; ({ const Value t188129[] = {f3_78044, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188128, NM(154), SITE(119433), t188129, uint32_t(2)); }); });
(void)({ const Value t188130 = P14_78043; ({ const Value t188131[] = {f3_78044, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188130, NM(192), SITE(119434), t188131, uint32_t(4)); }); });
(void)({ const Value t188132 = P14_78043; ({ const Value t188133[] = {({ const Value t188134[] = {TX(10134)}; call(G.arch_3317, undefined, t188134, uint32_t(1)); }), Value(1.0), TX(1430), Value(1.0)}; invoke(t188132, NM(156), SITE(119435), t188133, uint32_t(4)); }); });
(void)({ const Value t188135 = P14_78043; ({ const Value t188136[] = {({ const Value t188137[] = {TX(10135)}; call(G.arch_3317, undefined, t188137, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t188135, NM(156), SITE(119436), t188136, uint32_t(4)); }); });
return undefined;
}
// draw 115684
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78916 = c[0]; 
Value s2_78917 = TX(11310);
(void)({ const Value t193914 = P14_78916; ({ const Value t193915[] = {s2_78917, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t193914, NM(169), SITE(121704), t193915, uint32_t(2)); }); });
(void)({ const Value t193916 = P14_78916; ({ const Value t193917[] = {s2_78917, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t193916, NM(1710), SITE(121705), t193917, uint32_t(4)); }); });
(void)({ const Value t193918 = P14_78916; ({ const Value t193919[] = {s2_78917, Value(0.35), TX(1408), Value(0.8)}; invoke(t193918, NM(1709), SITE(121706), t193919, uint32_t(4)); }); });
for (Walk t193920(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t193920.next();) { Value y_78920 = t193920.now();
(void)({ const Value t193921 = P14_78916; ({ const Value t193922[] = {({ const Value t193923[] = {Value(11.0), y_78920, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3402, undefined, t193923, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193921, NM(154), SITE(121707), t193922, uint32_t(2)); }); });
}
Value l_78918 = TX(11311);
(void)({ const Value t193924 = P14_78916; ({ const Value t193925[] = {l_78918, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193924, NM(154), SITE(121708), t193925, uint32_t(2)); }); });
(void)({ const Value t193926 = P14_78916; ({ const Value t193927[] = {l_78918, Value(0.4), TX(1408), Value(0.8)}; invoke(t193926, NM(156), SITE(121709), t193927, uint32_t(4)); }); });
(void)({ const Value t193928[] = {P14_78916, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3413, undefined, t193928, uint32_t(5)); });
Value b_78919 = TX(11312);
(void)({ const Value t193929 = P14_78916; ({ const Value t193930[] = {b_78919, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193929, NM(154), SITE(121710), t193930, uint32_t(2)); }); });
(void)({ const Value t193931 = P14_78916; ({ const Value t193932[] = {b_78919, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t193931, NM(192), SITE(121711), t193932, uint32_t(4)); }); });
(void)({ const Value t193933 = P14_78916; ({ const Value t193934[] = {b_78919, Value(0.45), TX(1408), Value(0.85)}; invoke(t193933, NM(156), SITE(121712), t193934, uint32_t(4)); }); });
(void)({ const Value t193935 = P14_78916; ({ const Value t193936[] = {({ const Value t193937[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3403, undefined, t193937, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t193935, NM(156), SITE(121713), t193936, uint32_t(4)); }); });
return undefined;
}
// draw 116618
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79199 = c[0]; 
(void)({ const Value t195547 = P14_79199; ({ const Value t195548[] = {({ const Value t195549[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195549, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t195547, NM(156), SITE(122347), t195548, uint32_t(4)); }); });
(void)({ const Value t195550 = P14_79199; ({ const Value t195551[] = {({ const Value t195552[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t195552, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t195550, NM(156), SITE(122348), t195551, uint32_t(4)); }); });
(void)({ const Value t195553 = P14_79199; ({ const Value t195554[] = {({ const Value t195555[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t195555, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t195553, NM(156), SITE(122349), t195554, uint32_t(4)); }); });
Value H5_79200 = TX(11655);
(void)({ const Value t195556 = P14_79199; ({ const Value t195557[] = {H5_79200, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t195556, NM(154), SITE(122350), t195557, uint32_t(2)); }); });
(void)({ const Value t195558 = P14_79199; ({ const Value t195559[] = {H5_79200, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t195558, NM(192), SITE(122351), t195559, uint32_t(4)); }); });
(void)({ const Value t195560 = P14_79199; ({ const Value t195561[] = {H5_79200, Value(0.35), TX(1408), Value(0.8)}; invoke(t195560, NM(156), SITE(122352), t195561, uint32_t(4)); }); });
for (Walk t195562(listed({Value((-1.0)), Value(1.0)})); t195562.next();) { Value s2_79201 = t195562.now();
{
(void)({ const Value t195563 = P14_79199; ({ const Value t195564[] = {glue({TX(2295), Value((num(s2_79201) * 9.0)), TX(11656), Value((num(s2_79201) * 9.6)), TX(2384), Value((num(s2_79201) * 10.0)), TX(11657), Value((num(s2_79201) * 9.4)), TX(11658)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t195563, NM(156), SITE(122353), t195564, uint32_t(4)); }); });
}
}
(void)({ const Value t195565 = P14_79199; ({ const Value t195566[] = {({ const Value t195567[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195567, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t195565, NM(154), SITE(122354), t195566, uint32_t(2)); }); });
(void)({ const Value t195568 = P14_79199; ({ const Value t195569[] = {({ const Value t195570[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195570, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195568, NM(192), SITE(122355), t195569, uint32_t(4)); }); });
{ double i_79202 = 0.0;
for (; (i_79202 < 6.0); (i_79202 = (i_79202 + 1.0))) {
{
double a2_79203 = (((i_79202 * M_PI) / 3.0) + 0.5);
(void)({ const Value t195572 = P14_79199; ({ const Value t195573[] = {({ const Value t195574[] = {Value((3.7 * std::cos(a2_79203))), Value((3.7 * std::sin(a2_79203))), Value(0.42)}; call(G.ell_3370, undefined, t195574, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195572, NM(154), SITE(122356), t195573, uint32_t(2)); }); });
}
} }
(void)({ const Value t195575 = P14_79199; ({ const Value t195576[] = {({ const Value t195577[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195577, uint32_t(3)); }), TX(1408)}; invoke(t195575, NM(154), SITE(122357), t195576, uint32_t(2)); }); });
(void)({ const Value t195578 = P14_79199; ({ const Value t195579[] = {({ const Value t195580[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195580, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195578, NM(156), SITE(122358), t195579, uint32_t(4)); }); });
(void)({ const Value t195581 = P14_79199; ({ const Value t195582[] = {({ const Value t195583[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t195583, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t195581, NM(154), SITE(122359), t195582, uint32_t(3)); }); });
return undefined;
}
// on 122889
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value p_81958 = c[0]; Value v_81959 = c[1]; 
(void)({ const Value t206024[] = {p_81958, v_81959, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12665), TX(12666), Value(2.9)}; call(G.TEMPS_3623, undefined, t206024, uint32_t(8)); });
return undefined;
}
// on 123064
Value w13901(const Call& c) { (void)c;     Value p_82032 = c[0]; Value v_82033 = c[1]; Value t_82034 = c[2]; 
(void)({ const Value t206166 = listed({listed({TX(4765), Value((num(add(get(v_82033, NM(1803), SITE(128523)), Value(1.0))) / 2.6))}), listed({TX(3546), Value(((num(get(v_82033, NM(2179), SITE(128524))) - 40.0) / 110.0))}), listed({TX(4755), Value(((num(get(v_82033, NM(1439), SITE(128525))) - 40.0) / 90.0))})}); ({ const Value t206167[] = {Value(function(w13902, "", 2, {p_82032}, 2))}; invoke(t206166, NM(12), SITE(128526), t206167, uint32_t(1)); }); });
return undefined;
}
// function 123268
Value w13924(const Call& c) { (void)c;     Value c3_82113 = c[0]; 
return Value((equal(get(c3_82113, NM(107), SITE(128646)), TX(4721)) && less(get(c3_82113, NM(97), SITE(128647)), Value(7.4), 3)));
}
// face4 123383
Value w13941(const Call& c) { (void)c;   const Value x_82159 = c.fn->held_()[0]; const Value X_82179 = c.fn->held_()[1]; const Value Y_82180 = c.fn->held_()[2]; const Value r_82181 = c.fn->held_()[3]; const Value ink_82168 = c.fn->held_()[4]; const Value F6_82184 = c.fn->held_()[5]; const Value tone3_82160 = c.fn->held_()[6]; const Value glow3_82161 = c.fn->held_()[7];  Value a2_82186 = c[0]; Value b_82187 = c[1]; 
Value g_82188 = ({ const Value t206531 = x_82159; ({ const Value t206532[] = {X_82179, Value((num(Y_82180) - (num(r_82181) * 0.3))), Value((num(r_82181) * 0.1)), X_82179, Y_82180, r_82181}; invoke(t206531, NM(236), SITE(128881), t206532, uint32_t(6)); }); });
(void)({ const Value t206533 = g_82188; ({ const Value t206534[] = {Value(0.0), f13940(a2_82186, ({ Value t206536; t206536 = ({ const Value t206537 = F6_82184; if (t206537.none()) goto L206535; element(t206537, 0.0); }); L206535: t206536; }), undefined, tone3_82160, glow3_82161)}; invoke(t206533, NM(226), SITE(128882), t206534, uint32_t(2)); }); });
(void)({ const Value t206538 = g_82188; ({ const Value t206539[] = {Value(1.0), f13940(b_82187, ({ Value t206541; t206541 = ({ const Value t206542 = F6_82184; if (t206542.none()) goto L206540; element(t206542, 1.0); }); L206540: t206541; }), undefined, tone3_82160, glow3_82161)}; invoke(t206538, NM(226), SITE(128883), t206539, uint32_t(2)); }); });
return g_82188;
}
// door 123988
Value w14022(const Call& c) { (void)c;     Value D9_82678 = c[0]; 
(void)({ const Value t207516 = D9_82678; ({ const Value t207517[] = {TX(12742), Value(0.4), TX(1408), Value(0.7)}; invoke(t207516, NM(156), SITE(129639), t207517, uint32_t(4)); }); });
Value I2_82679 = TX(12743);
(void)({ const Value t207518 = D9_82678; ({ const Value t207519[] = {I2_82679, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t207518, NM(154), SITE(129640), t207519, uint32_t(2)); }); });
(void)({ const Value t207520 = D9_82678; ({ const Value t207521[] = {I2_82679, listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t207520, NM(192), SITE(129641), t207521, uint32_t(2)); }); });
{ double b_82680 = 8.0;
for (; (b_82680 < 60.0); (void)(b_82680 = (b_82680 + 2.6))) {
(void)({ const Value t207523 = D9_82678; ({ const Value t207524[] = {listed({listed({Value(b_82680), Value(8.0)}), listed({Value((b_82680 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t207523, NM(156), SITE(129642), t207524, uint32_t(4)); }); });
} }
(void)({ const Value t207525 = D9_82678; ({ const Value t207526[] = {I2_82679, Value(0.4), TX(1408), Value(0.8)}; invoke(t207525, NM(306), SITE(129643), t207526, uint32_t(4)); }); });
(void)({ const Value t207527 = D9_82678; ({ const Value t207528[] = {({ const Value t207529 = D9_82678; ({ const Value t207530[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t207529, NM(204), SITE(129644), t207530, uint32_t(5)); }); }), TX(1408)}; invoke(t207527, NM(154), SITE(129645), t207528, uint32_t(2)); }); });
(void)({ const Value t207531 = D9_82678; ({ const Value t207532[] = {({ const Value t207533 = D9_82678; ({ const Value t207534[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t207533, NM(204), SITE(129646), t207534, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207531, NM(154), SITE(129647), t207532, uint32_t(4)); }); });
(void)({ const Value t207535 = D9_82678; ({ const Value t207536[] = {TX(12744), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t207535, NM(156), SITE(129648), t207536, uint32_t(5)); }); });
(void)({ const Value t207537 = D9_82678; ({ const Value t207538[] = {TX(12745), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t207537, NM(156), SITE(129649), t207538, uint32_t(5)); }); });
for (Walk t207539(listed({Value(27.0), Value(45.0)})); t207539.next();) { Value b_82681 = t207539.now();
(void)({ const Value t207540 = D9_82678; ({ const Value t207541[] = {({ const Value t207542 = D9_82678; ({ const Value t207543[] = {b_82681, Value(12.8), Value(0.9)}; invoke(t207542, NM(40), SITE(129650), t207543, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(3.0)}; invoke(t207540, NM(154), SITE(129651), t207541, uint32_t(4)); }); });
}
(void)({ const Value t207544 = D9_82678; ({ const Value t207545[] = {TX(12746), Value(0.4), TX(1408), Value(0.7)}; invoke(t207544, NM(306), SITE(129652), t207545, uint32_t(4)); }); });
return undefined;
}
// g 126247
Value w14259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83262 = c[0]; Value b_83263 = c[1]; Value c2_83264 = c[2]; Value d_83265 = c[3]; Value s2_83266 = restArgs(c, 4); 
Value q2_83267 = ({ const Value t209957 = get(self, NM(0), SITE(131071)); ({ const Value t209958[] = {a2_83262, b_83263, c2_83264, d_83265}; invoke(t209957, NM(225), SITE(131072), t209958, uint32_t(4)); }); });
(void)({ const Value t209959 = s2_83266; ({ const Value t209960[] = {Value(function(w14260, "", 1, {q2_83267}, 2))}; invoke(t209959, NM(12), SITE(131073), t209960, uint32_t(1)); }); });
return q2_83267;
}
// glow 126273
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83284 = c[0]; Value b_83285 = c[1]; Value r_83286 = c[2]; Value c2_83287 = c[3]; Value al_83288 = c[4]; Value t209984 = c[5]; if (t209984.undef()) t209984 = r_83286; Value q2_83289 = t209984; 
(void)f1825(get(self, NM(0), SITE(131090)), a2_83284, b_83285, r_83286, q2_83289, c2_83287, al_83288);
return undefined;
}
// leaf3 126971
Value w14356(const Call& c) { (void)c;     Value p_83580 = c[0]; Value h4_83581 = c[1]; 
(void)({ const Value t210921 = p_83580; ({ const Value t210922[] = {glue({TX(2482), Value((num(h4_83581) * 0.1)), TX(183), Value((num(h4_83581) * 0.5)), TX(183), Value(((-num(h4_83581)) * 0.08)), TX(183), h4_83581}), Value(0.0), TX(13165), Value(0.012)}; invoke(t210921, NM(755), SITE(131602), t210922, uint32_t(4)); }); });
for (Walk t210923(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t210923.next();) { const Value t210924 = listOf(t210923.now()); Value y_83582 = element(t210924, 0.0); Value d_83583 = element(t210924, 1.0);
(void)({ const Value t210925 = p_83580; ({ const Value t210926[] = {glue({TX(3768), Value((num(h4_83581) * num(y_83582))), TX(13166), Value(((num(d_83583) * num(h4_83581)) * 0.16)), TX(183), Value((num(h4_83581) * 0.16)), TX(183), Value(((num(d_83583) * num(h4_83581)) * 0.34)), TX(183), Value((num(h4_83581) * 0.04)), TX(13166), Value((((-num(d_83583)) * num(h4_83581)) * 0.14)), TX(183), Value(((-num(h4_83581)) * 0.16)), TX(183), Value((((-num(d_83583)) * num(h4_83581)) * 0.34)), TX(183), Value(((-num(h4_83581)) * 0.04)), TX(3404)}), TX(4066), TX(13167), Value(0.005)}; invoke(t210925, NM(755), SITE(131603), t210926, uint32_t(4)); }); });
}
return undefined;
}
// noise2 127378
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value u_83704 = c[0]; Value s2_83705 = c[1]; 
double i_83706 = std::floor(num(u_83704)); double f3_83707 = (num(u_83704) - i_83706); Value a2_83708 = ({ const Value t211183[] = {add(Value((i_83706 * 7919.0)), s2_83705)}; call(G.grain_3797, undefined, t211183, uint32_t(1)); }); Value b_83709 = ({ const Value t211184[] = {add(Value(((i_83706 + 1.0) * 7919.0)), s2_83705)}; call(G.grain_3797, undefined, t211184, uint32_t(1)); });
return add(a2_83708, Value(((((num(b_83709) - num(a2_83708)) * f3_83707) * f3_83707) * (3.0 - (2.0 * f3_83707)))));
}
// pickup 127798
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value o_83912 = c[0]; Value u_83913 = c[1]; Value d_83914 = c[2]; 
double s2_83915 = std::sin((num(({ const Value t211546[] = {Value((num(u_83913) / num(d_83914)))}; call(G.clamp18_3810, undefined, t211546, uint32_t(1)); })) * M_PI));
(void)({ const Value t211547[] = {o_83912, Value((G.STAND2_3829 - (0.36 * s2_83915))), Value((52.0 * s2_83915)), Value((20.0 * s2_83915)), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211547, uint32_t(6)); });
(void)({ const Value t211549 = ({ const Value t211548[] = {Value(0.05), Value(0.3), Value(s2_83915)}; call(G.mix13_3811, undefined, t211548, uint32_t(3)); }); put(o_83912, Value(9.0), t211549); t211549; });
(void)({ const Value t211551 = ({ const Value t211550[] = {Value(0.03), Value(0.36), Value(s2_83915)}; call(G.mix13_3811, undefined, t211550, uint32_t(3)); }); put(o_83912, Value(11.0), t211551); t211551; });
return undefined;
}
// on 130165
Value w14592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(93), SITE(134660)), Value(0.0), 3));
}
// function 130711
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value v_85332 = c[0]; 
return ({ const Value t215769[] = {add(v_85332, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_3888, undefined, t215769, uint32_t(3)); });
}
// function 130714
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value v_85335 = c[0]; 
return ({ const Value t215773[] = {Value(Jround(num(v_85335))), Value(0.0), Value(255.0)}; call(G.clamp19_3888, undefined, t215773, uint32_t(3)); });
}
// map 131208
Value w14676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_85505 = c.fn->held_()[0]; const Value x_85494 = c.fn->held_()[1]; const Value wide3_85501 = c.fn->held_()[2]; const Value w_85495 = c.fn->held_()[3]; const Value f3_85500 = c.fn->held_()[4]; const double crown3_85507 = num(c.fn->held_()[5]); const bool over18_85503 = truthy(c.fn->held_()[6]); const double mapH_85504 = num(c.fn->held_()[7]); const Value end_85498 = c.fn->held_()[8]; const Value FIN_85497 = c.fn->held_()[9]; const Value t_85491 = c.fn->held_()[10]; const Value rival_85492 = c.fn->held_()[11]; const Value h4_85496 = c.fn->held_()[12];   
if ((!truthy(menu_85505) && less(get(G.HUD_142, NM(1545), SITE(136389)), Value(2.0), 0))) {
{
(void)({ const Value t216498 = x_85494; invoke(t216498, NM(54), SITE(136390), nullptr, uint32_t(0)); });
double l_85534 = (truthy(wide3_85501) ? (num(w_85495) * 0.15) : (num(get(f3_85500, NM(156), SITE(136391))) - 6.0)); double r_85535 = (truthy(wide3_85501) ? (num(w_85495) * 0.19) : (num(get(f3_85500, NM(97), SITE(136392))) - 6.0));
(void)({ const Value t216499 = x_85494; ({ const Value t216500[] = {Value(l_85534), Value((crown3_85507 + (over18_85503 ? 4.0 : 0.0)))}; invoke(t216499, NM(153), SITE(136393), t216500, uint32_t(2)); }); });
(void)({ const Value t216501 = self; ({ const Value t216502[] = {x_85494, Value(((num(w_85495) - l_85534) - r_85535)), Value((truthy(wide3_85501) ? 42.0 : mapH_85504)), end_85498, FIN_85497, t_85491, rival_85492, ({ const Value t216503 = wide3_85501; truthy(t216503) ? t216503 : Value(over18_85503); })}; invoke(t216501, NM(41), SITE(136394), t216502, uint32_t(8)); }); });
(void)({ const Value t216504 = x_85494; invoke(t216504, NM(61), SITE(136395), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t216506 = ({ const Value t216505 = wide3_85501; !truthy(t216505) ? t216505 : Value(less(get(t_85491, NM(1681), SITE(136396)), Value(2.0), 3)); }); !truthy(t216506) ? t216506 : Value(less(get(G.HUD_142, NM(1545), SITE(136397)), Value(3.0), 0)); }))) {
(void)({ double t216514 = Jround(({ double t216508 = std::fabs(num(({ const Value t216507 = get(t_85491, NM(1739), SITE(136398)); truthy(t216507) ? t216507 : Value(0.0); }))); (t216508 * num(get(G.U_107, NM(107), SITE(136399)))); })); Value t216515 = get(G.U_107, NM(86), SITE(136400)); Value t216516 = ({ Value t216511 = get(f3_85500, NM(156), SITE(136401)); add(t216511, Value((truthy(({ const Value t216509 = get(get(global(NM(30), SITE(136402)), NM(31), SITE(136403)), NM(43), SITE(136404)); ({ const Value t216510[] = {TX(4601)}; invoke(t216509, NM(2207), SITE(136405), t216510, uint32_t(1)); }); })) ? 165.0 : 0.0))); }); Value t216517 = add(({ double t216512 = ((num(h4_85496) - num(get(f3_85500, NM(3282), SITE(136406)))) - mapH_85504); add(Value(t216512), get(f3_85500, NM(1086), SITE(136407))); }), Value(26.0)); f21(x_85494, t_85491, t216514, t216515, t216516, t216517, Value((less(get(t_85491, NM(2254), SITE(136408)), Value(0.0), 1) && ({ Value t216513 = get(t_85491, NM(28), SITE(136409)); less(t216513, Value((num(get(t_85491, NM(2254), SITE(136410))) * 0.985)), 1); })))); });
}
return undefined;
}
// X 131454
double f14686(Value m3_85616, double P14_85609, Value FIN_85605, Value end_85604, double W6_85610) { Globals& G = *now_; 
return (P14_85609 + ((less(m3_85616, FIN_85605, 2) ? (num(({ const Value t216796[] = {Value((num(m3_85616) / num(FIN_85605)))}; call(G.clamp21_3909, undefined, t216796, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t216797[] = {Value(({ double t216798 = (num(m3_85616) - num(FIN_85605)); (t216798 / (num(end_85604) - num(FIN_85605))); }))}; call(G.clamp21_3909, undefined, t216797, uint32_t(1)); })) * 0.2))) * W6_85610));
}
// function 131515
Value w14697(const Call& c) { (void)c;     Value c2_85647 = c[0]; 
return Value(equal(get(get(c2_85647, NM(1175), SITE(136709)), NM(3288), SITE(136710)), Value(8.0)));
}
// keys2 131556
Value w14711(const Call& c) { (void)c;     Value id_85665 = c[0]; 
return ({ const Value t216874 = ({ const Value t216872 = global(NM(2), SITE(136734)); ({ const Value t216873[] = {global(NM(3289), SITE(136735))}; invoke(t216872, NM(415), SITE(136736), t216873, uint32_t(1)); }); }); ({ const Value t216875[] = {Value(function(w14712, "", 1, {id_85665}, 2))}; invoke(t216874, NM(4), SITE(136737), t216875, uint32_t(1)); }); });
}
// fade 133115
Value w14888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86156 = c[0]; Value to_86157 = c[1]; Value s2_86158 = c[2]; Value end_86159 = c[3]; 
if (!truthy(({ Value t218865; t218865 = ({ const Value t218866 = b_86156; if (t218866.none()) goto L218864; get(t218866, NM(590), SITE(138725)); }); L218864: t218865; }))) {
{
if (truthy(b_86156)) {
(void)({ const bool t218867 = true; set(b_86156, NM(1993), Value(t218867), SITE(138726)); t218867; });
}
return undefined;
}
}
Value a2_86160 = get(get(self, NM(3375), SITE(138727)), NM(3376), SITE(138728));
(void)({ const Value t218868 = get(get(b_86156, NM(590), SITE(138729)), NM(590), SITE(138730)); ({ const Value t218869[] = {to_86157, a2_86160, Value(Jmax(0.02, (num(s2_86158) / 3.0)))}; invoke(t218868, NM(3378), SITE(138731), t218869, uint32_t(3)); }); });
if (truthy(end_86159)) {
{ try {
(void)({ const Value t218871 = get(b_86156, NM(814), SITE(138732)); ({ const Value t218872[] = {add(a2_86160, Value((num(s2_86158) * 1.6)))}; invoke(t218871, NM(912), SITE(138733), t218872, uint32_t(1)); }); });
}
 catch (Thrown& t218870) { (void)t218870; 
} }
}
return undefined;
}
// function 133274
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value e_86240 = c[0]; 
return Value((({ double t219317 = ({ double t219315 = ({ Value t219312 = ({ const Value t219310[] = {e_86240, TX(1729), TX(6502)}; call(G.at9_3975, undefined, t219310, uint32_t(3)); }); (num(t219312) * num(({ Value t219311 = get(e_86240, NM(292), SITE(139036)); add(t219311, Value((0.4 * num(get(e_86240, NM(3415), SITE(139037)))))); }))); }); (t219315 * num(({ const Value t219313 = e_86240; ({ const Value t219314[] = {Value(112.0), Value(240.0)}; invoke(t219313, NM(368), SITE(139038), t219314, uint32_t(2)); }); }))); }); (t219317 * num(({ const Value t219316[] = {get(e_86240, NM(70), SITE(139039)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t219316, uint32_t(3)); }))); }) * 1.3));
}
// function 133332
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value e_86294 = c[0]; 
return Value((({ Value t219683 = ({ const Value t219682[] = {e_86294, TX(7215), TX(162), TX(13509)}; call(G.at9_3975, undefined, t219682, uint32_t(4)); }); (num(t219683) * num(get(e_86294, NM(292), SITE(139213)))); }) * 0.4));
}
// function 133374
Value w15025(const Call& c) { (void)c;     Value e_86332 = c[0]; 
return Value(({ double t219938 = ({ Value t219935 = ({ const Value t219933 = e_86332; ({ const Value t219934[] = {TX(185)}; invoke(t219933, NM(6), SITE(139340), t219934, uint32_t(1)); }); }); (num(t219935) * (equal(get(e_86332, NM(348), SITE(139341)), TX(1942)) ? 0.4 : 1.0)); }); (t219938 * num(({ const Value t219936 = e_86332; ({ const Value t219937[] = {Value((-4.0)), Value(1.0)}; invoke(t219936, NM(350), SITE(139342), t219937, uint32_t(2)); }); }))); }));
}
// function 133431
Value w15078(const Call& c) { (void)c;     Value e_86385 = c[0]; 
return Value((truthy(get(e_86385, NM(392), SITE(139528))) ? 0.35 : 0.0));
}
// function 133438
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value e_86390 = c[0]; 
return Value(({ double t220379 = ({ double t220376 = ({ double t220373 = ({ Value t220371 = ({ const Value t220367 = e_86390; ({ const Value t220368[] = {Value(186.0), Value(276.0)}; invoke(t220367, NM(368), SITE(139536), t220368, uint32_t(2)); }); }); (num(t220371) * num(({ const Value t220369 = e_86390; ({ const Value t220370[] = {Value(14.0), Value(28.0)}; invoke(t220369, NM(350), SITE(139537), t220370, uint32_t(2)); }); }))); }); (t220373 * num(({ const Value t220372[] = {get(e_86390, NM(70), SITE(139538)), Value(17.0), Value(22.0)}; call(G.up3_3973, undefined, t220372, uint32_t(3)); }))); }); (t220376 * num(({ const Value t220374 = e_86390; ({ const Value t220375[] = {TX(191), TX(13490), TX(13486), TX(1654)}; invoke(t220374, NM(6), SITE(139539), t220375, uint32_t(4)); }); }))); }); (t220379 * (0.4 + (0.6 * num(({ const Value t220377 = e_86390; ({ const Value t220378[] = {Value(37.0)}; invoke(t220377, NM(24), SITE(139540), t220378, uint32_t(1)); }); }))))); }));
}
// function 133490
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value e_86434 = c[0]; 
return ({ const Value t220505 = ({ const Value t220504[] = {Value(18.0), Value(22.5)}; call(G.run6_3992, undefined, t220504, uint32_t(2)); }); ({ const Value t220506[] = {e_86434}; call(t220505, undefined, t220506, uint32_t(1)); }); });
}
// function 133645
Value w15228(const Call& c) { (void)c;     Value e_86543 = c[0]; 
return Value((({ double t221233 = ({ Value t221231 = ({ const Value t221229 = e_86543; ({ const Value t221230[] = {TX(97)}; invoke(t221229, NM(6), SITE(139988), t221230, uint32_t(1)); }); }); (num(t221231) * double(!equal(get(e_86543, NM(348), SITE(139989)), TX(13526)))); }); (t221233 * num(({ Value t221232 = get(e_86543, NM(223), SITE(139990)); add(t221232, get(e_86543, NM(3415), SITE(139991))); }))); }) * 0.8));
}
// function 133670
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value e_86582 = c[0]; 
return Value(({ double t221524 = ({ double t221522 = ({ Value t221519 = ({ Value t221516 = get(e_86582, NM(292), SITE(140143)); add(t221516, Value((0.7 * num(get(e_86582, NM(3415), SITE(140144)))))); }); (num(t221519) * num(({ const Value t221517 = e_86582; ({ const Value t221518[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t221517, NM(368), SITE(140145), t221518, uint32_t(3)); }); }))); }); (t221522 * num(({ const Value t221520 = e_86582; ({ const Value t221521[] = {TX(1904), TX(13503), TX(97)}; invoke(t221520, NM(6), SITE(140146), t221521, uint32_t(3)); }); }))); }); (t221524 * num(({ const Value t221523[] = {get(e_86582, NM(70), SITE(140147)), Value(14.0), Value(20.0)}; call(G.up4_3995, undefined, t221523, uint32_t(3)); }))); }));
}
// scare 134033
Value w15317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86753 = c[0]; Value b_86754 = c[1]; Value t222231 = c[2]; if (t222231.undef()) t222231 = Value(1.0); Value k_86755 = t222231; 
(void)({ const Value t222233 = ({ Value t222232 = get(self, NM(93), SITE(140801)); add(t222232, Value((num(a2_86753) * num(k_86755)))); }); set(self, NM(2615), t222233, SITE(140802)); t222233; });
for (Walk t222234(get(self, NM(757), SITE(140803))); t222234.next();) { Value r_86756 = t222234.now();
{
double s2_86757 = (num(({ const Value t222235 = get(element(get(r_86756, NM(2067), SITE(140804)), 7.0), NM(3439), SITE(140805)); truthy(t222235) ? t222235 : Value(0.0); })) * num(k_86755));
if (!truthy(s2_86757)) {
continue;
}
double d_86758 = ({ double t222237 = ({ Value t222236 = get(r_86756, NM(0), SITE(140806)); (num(t222236) - num(get(self, NM(1680), SITE(140807)))); }); Jhypot(t222237, num(get(r_86756, NM(74), SITE(140808)))); }); Value near11_86759 = ({ const Value t222238[] = {Value((1.25 - (d_86758 / 520.0)))}; call(G.lim4_3994, undefined, t222238, uint32_t(1)); });
if (less(near11_86759, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t222240 = get(r_86756, NM(1322), SITE(140809)); !truthy(t222240) ? t222240 : Value(({ Value t222239 = get(get(r_86756, NM(1322), SITE(140810)), NM(479), SITE(140811)); less(t222239, get(self, NM(93), SITE(140812)), 1); })); }))) {
(void)({ const Value t222241 = get(self, NM(80), SITE(140813)); ({ const Value t222242[] = {get(r_86756, NM(1322), SITE(140814)), Value((0.25 + (0.5 * num(({ const Value t222243 = self; invoke(t222243, NM(1274), SITE(140815), nullptr, uint32_t(0)); })))))}; invoke(t222241, NM(912), SITE(140816), t222242, uint32_t(2)); }); });
}
(void)({ const double t222244 = 0.0; set(r_86756, NM(86), Value(t222244), SITE(140817)); t222244; });
(void)({ const double t222250 = ({ Value t222249 = get(r_86756, NM(469), SITE(140818)); Jmax(num(t222249), num(add(({ Value t222248 = get(self, NM(93), SITE(140819)); add(t222248, Value(({ double t222247 = (num(near11_86759) * s2_86757); (t222247 * num(add(a2_86753, Value(({ double t222246 = (num(b_86754) - num(a2_86753)); (t222246 * num(({ const Value t222245 = self; invoke(t222245, NM(1274), SITE(140820), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_86756, NM(469), Value(t222250), SITE(140821)); t222250; });
}
}
return undefined;
}
// own8 134080
Value w15329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C3_86774 = c.fn->held_()[0];  Value k_86796 = c[0]; Value n4_86797 = c[1]; 
Value B8_86798 = ({ const Value t222350 = self; ({ const Value t222351[] = {k_86796}; invoke(t222350, NM(3444), SITE(140909), t222351, uint32_t(1)); }); });
return element(B8_86798, ({ double t222354 = double(i32(({ Value t222353 = ({ const Value t222352[] = {get(C3_86774, NM(72), SITE(140910)), n4_86797}; call(G.hash_29, undefined, t222352, uint32_t(2)); }); (num(t222353) * num(lengthOf(B8_86798, SITE(140911)))); })) | i32(0.0)); Jmod(t222354, num(lengthOf(B8_86798, SITE(140912)))); }));
}
// scene 134450
Value w15368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222862 = c[0]; if (t222862.undef()) t222862 = Value(object()); const Value t222863 = t222862; needObject(t222863); Value land_86942 = get(t222863, NM(62), SITE(141415)); Value t222864 = get(t222863, NM(173), SITE(141416)); if (t222864.undef()) t222864 = Value(0.0); Value near11_86943 = t222864; Value t222865 = get(t222863, NM(494), SITE(141417)); if (t222865.undef()) t222865 = TX(189); Value state4_86944 = t222865; Value t222866 = get(t222863, NM(3465), SITE(141418)); if (t222866.undef()) t222866 = Value(false); Value filling_86945 = t222866; Value t222867 = get(t222863, NM(495), SITE(141419)); if (t222867.undef()) t222867 = Value(0.0); Value litres_86946 = t222867; Value t222868 = get(t222863, NM(1739), SITE(141420)); if (t222868.undef()) t222868 = Value(0.0); Value kmh_86947 = t222868; Value t222869 = get(t222863, NM(69), SITE(141421)); if (t222869.undef()) t222869 = null; Value rain2_86948 = t222869; Value t222870 = get(t222863, NM(179), SITE(141422)); if (t222870.undef()) t222870 = Value(0.0); Value dark4_86949 = t222870; Value t222871 = get(t222863, NM(70), SITE(141423)); if (t222871.undef()) t222871 = Value(15.0); Value temp_86950 = t222871; Value t222872 = get(t222863, NM(434), SITE(141424)); if (t222872.undef()) t222872 = Value(false); Value sea_86951 = t222872; Value t222873 = get(t222863, NM(1370), SITE(141425)); if (t222873.undef()) t222873 = null; Value guests2_86952 = t222873; Value t222874 = get(t222863, NM(427), SITE(141426)); if (t222874.undef()) t222874 = Value(false); Value tunnel_86953 = t222874; Value t222875 = get(t222863, NM(820), SITE(141427)); if (t222875.undef()) t222875 = Value(false); Value off3_86954 = t222875; Value t222876 = get(t222863, NM(90), SITE(141428)); if (t222876.undef()) t222876 = null; Value world_86955 = t222876; Value t222877 = get(t222863, NM(1680), SITE(141429)); if (t222877.undef()) t222877 = null; Value pos_86956 = t222877; Value t222878 = get(t222863, NM(68), SITE(141430)); if (t222878.undef()) t222878 = null; Value hour_86957 = t222878; Value t222879 = get(t222863, NM(223), SITE(141431)); if (t222879.undef()) t222879 = null; Value day17_86958 = t222879; Value t222880 = get(t222863, NM(465), SITE(141432)); if (t222880.undef()) t222880 = null; Value air_86959 = t222880; Value t222881 = get(t222863, NM(94), SITE(141433)); if (t222881.undef()) t222881 = null; Value time_86960 = t222881; Value t222882 = get(t222863, NM(753), SITE(141434)); if (t222882.undef()) t222882 = Value(false); Value horn3_86961 = t222882; Value t222883 = get(t222863, NM(2267), SITE(141435)); if (t222883.undef()) t222883 = null; Value vehicles_86962 = t222883; Value t222884 = c[1]; if (t222884.undef()) t222884 = null; Value dt_86963 = t222884; 
if (truthy(off3_86954)) {
{
if (!truthy(get(self, NM(820), SITE(141436)))) {
{
(void)({ const Value t222885 = self; invoke(t222885, NM(2242), SITE(141437), nullptr, uint32_t(0)); });
(void)({ const double t222886 = 0.0; set(self, NM(173), Value(t222886), SITE(141438)); t222886; });
}
}
(void)({ const bool t222887 = true; set(self, NM(820), Value(t222887), SITE(141439)); t222887; });
return undefined;
}
}
(void)({ const bool t222888 = false; set(self, NM(820), Value(t222888), SITE(141440)); t222888; });
double wall4_86964 = (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? (num(({ const Value t222889 = global(NM(997), SITE(141441)); invoke(t222889, NM(907), SITE(141442), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_86963, null)) {
{
(void)(dt_86963 = Value((equal(get(self, NM(1276), SITE(141444)), null) ? 0.0 : (wall4_86964 - num(get(self, NM(1276), SITE(141443)))))));
(void)({ const double t222890 = wall4_86964; set(self, NM(1276), Value(t222890), SITE(141445)); t222890; });
}
}
if (less(dt_86963, Value(1.5), 1)) {
(void)({ const Value t222891 = self; invoke(t222891, NM(2242), SITE(141446), nullptr, uint32_t(0)); });
}
(void)(dt_86963 = ({ const Value t222892[] = {dt_86963, Value(0.0), Value(0.25)}; call(G.lim5_4007, undefined, t222892, uint32_t(3)); }));
(void)({ const Value t222893 = self; const Value t222895 = get(t222893, NM(93), SITE(141447)); const Value t222896 = add(t222895, dt_86963); set(t222893, NM(93), t222896, SITE(141448)); t222896; });
if (((!truthy(get(self, NM(62), SITE(141449))) || (!looseEqual(land_86942, null) && ({ Value t222898 = ({ const Value t222897[] = {land_86942}; call(G.landOf2_4014, undefined, t222897, uint32_t(1)); }); !equal(t222898, get(self, NM(62), SITE(141450))); }))) || (!truthy(get(self, NM(1765), SITE(141451))) && !truthy(get(self, NM(1854), SITE(141452)))))) {
(void)({ const Value t222899 = self; ({ const Value t222900[] = {({ const Value t222901 = land_86942; !t222901.none() ? t222901 : get(self, NM(62), SITE(141453)); })}; invoke(t222899, NM(539), SITE(141454), t222900, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1765), SITE(141455)))) {
return undefined;
}
(void)({ const double t222903 = std::fabs(num(({ const Value t222902 = kmh_86947; truthy(t222902) ? t222902 : Value(0.0); }))); set(self, NM(1739), Value(t222903), SITE(141456)); t222903; });
(void)({ const Value t222906 = ({ const Value t222904[] = {Value(({ const double t222905 = num(near11_86943); truthy(t222905) ? t222905 : 0.0; }))}; call(G.lim5_4007, undefined, t222904, uint32_t(1)); }); set(self, NM(173), t222906, SITE(141457)); t222906; });
if (!looseEqual(rain2_86948, null)) {
{
(void)({ const Value t222908 = ({ const Value t222907[] = {Value(num(rain2_86948))}; call(G.lim5_4007, undefined, t222907, uint32_t(1)); }); set(self, NM(69), t222908, SITE(141458)); t222908; });
(void)({ const Value t222909 = get(self, NM(93), SITE(141459)); set(self, NM(2729), t222909, SITE(141460)); t222909; });
}
} else {
if ((({ Value t222910 = get(self, NM(93), SITE(141461)); (num(t222910) - num(get(self, NM(2729), SITE(141462)))); }) > 2.0)) {
(void)({ const double t222911 = 0.0; set(self, NM(69), Value(t222911), SITE(141463)); t222911; });
}
}
(void)({ const bool t222916 = !!truthy(({ Value t222913; t222913 = ({ const Value t222915 = ({ const Value t222914 = world_86955; if (t222914.none()) goto L222912; get(t222914, NM(383), SITE(141464)); }); if (t222915.none()) goto L222912; get(t222915, NM(2696), SITE(141465)); }); L222912: t222913; })); set(self, NM(1662), Value(t222916), SITE(141466)); t222916; });
{ Value i_86969 = lengthOf(get(self, NM(1323), SITE(141467)), SITE(141468));
for (; truthy(({ const double t222918 = num(i_86969); i_86969 = Value((t222918 - 1.0)); t222918; })); ) {
if (({ Value t222920 = get(({ Value t222919 = get(self, NM(1323), SITE(141469)); element(t222919, i_86969); }), NM(479), SITE(141470)); less(t222920, get(self, NM(93), SITE(141471)), 2); })) {
(void)({ const Value t222921 = get(self, NM(1323), SITE(141472)); ({ const Value t222922[] = {i_86969, Value(1.0)}; invoke(t222921, NM(284), SITE(141473), t222922, uint32_t(2)); }); });
}
} }
Value room7_86965 = (equal(get(self, NM(62), SITE(141476)), TX(1553)) ? ({ const Value t222930 = ({ Value t222924; t222924 = ({ const Value t222926 = ({ const Value t222925 = world_86955; if (t222925.none()) goto L222923; get(t222925, NM(62), SITE(141474)); }); if (t222926.none()) goto L222923; const Value t222927 = get(t222926, NM(1753), SITE(141475)); if (t222927.none()) goto L222923; ({ const Value t222928[] = {world_86955, ({ const Value t222929 = pos_86956; !t222929.none() ? t222929 : Value(0.0); })}; call(t222927, t222926, t222928, uint32_t(2)); }); }); L222923: t222924; }); truthy(t222930) ? t222930 : TX(26); }) : null);
(void)({ const bool t222931 = equal(room7_86965, TX(26)); set(self, NM(885), Value(t222931), SITE(141477)); t222931; });
(void)({ const Value t222936 = (equal(room7_86965, TX(26)) ? Value(0.0) : (equal(room7_86965, TX(636)) ? ({ const Value t222932[] = {({ const Value t222933 = get(world_86955, NM(62), SITE(141478)); ({ const Value t222934[] = {world_86955, ({ const Value t222935 = pos_86956; !t222935.none() ? t222935 : Value(0.0); })}; invoke(t222933, NM(1755), SITE(141479), t222934, uint32_t(2)); }); })}; call(G.lim5_4007, undefined, t222932, uint32_t(1)); }) : Value(1.0))); set(self, NM(313), t222936, SITE(141480)); t222936; });
if (equal(room7_86965, TX(636))) {
for (Walk t222937(({ const Value t222938 = get(world_86955, NM(62), SITE(141481)); ({ const Value t222939[] = {world_86955, ({ const Value t222940 = pos_86956; !t222940.none() ? t222940 : Value(0.0); })}; invoke(t222938, NM(3466), SITE(141482), t222939, uint32_t(2)); }); })); t222937.next();) { Value l_86970 = t222937.now();
{
Value all6_86971 = ({ const Value t222941 = self; ({ const Value t222942[] = {get(l_86970, NM(107), SITE(141483))}; invoke(t222941, NM(872), SITE(141484), t222942, uint32_t(1)); }); });
if (truthy(lengthOf(all6_86971, SITE(141485)))) {
(void)({ const Value t222943 = self; ({ const Value t222944[] = {element(all6_86971, double(i32(({ Value t222946 = ({ const Value t222945 = self; invoke(t222945, NM(1274), SITE(141486), nullptr, uint32_t(0)); }); (num(t222946) * num(lengthOf(all6_86971, SITE(141487)))); })) | i32(0.0))), ({ const Value t222947 = get(l_86970, NM(822), SITE(141488)); truthy(t222947) ? t222947 : Value(0.0); }), get(l_86970, NM(871), SITE(141489)), made(SHAPE(2117), {get(l_86970, NM(707), SITE(141490)), get(l_86970, NM(1552), SITE(141491)), Value(0.2), Value(2.0)})}; invoke(t222943, NM(3372), SITE(141492), t222944, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t222948 = room7_86965; !truthy(t222948) ? t222948 : Value(!equal(room7_86965, TX(636))); }))) {
(void)(tunnel_86953 = Value(false));
}
(void)({ const Value t222949 = self; ({ const Value t222950[] = {state4_86944, filling_86945, Value(({ const double t222951 = num(litres_86946); truthy(t222951) ? t222951 : 0.0; }))}; invoke(t222949, NM(847), SITE(141493), t222950, uint32_t(3)); }); });
(void)({ const Value t222952 = self; ({ const Value t222953[] = {guests2_86952, state4_86944}; invoke(t222952, NM(1370), SITE(141494), t222953, uint32_t(2)); }); });
(void)({ const Value t222954 = self; ({ const Value t222955[] = {state4_86944}; invoke(t222954, NM(1983), SITE(141495), t222955, uint32_t(1)); }); });
Value q2_86966 = ({ const Value t222959 = ({ Value t222957; t222957 = ({ const Value t222958 = get(self, NM(155), SITE(141496)); if (t222958.none()) goto L222956; get(t222958, NM(907), SITE(141497)); }); L222956: t222957; }); truthy(t222959) ? t222959 : Value(object()); }); bool run9_86967 = (less(get(q2_86966, NM(2178), SITE(141498)), Value(0.0), 1) || equal(get(q2_86966, NM(2178), SITE(141499)), Value(true))); double loud_86968 = (run9_86967 ? ({ Value t222966 = ({ const Value t222960[] = {Value(((({ Value t222963 = ({ const Value t222961 = get(q2_86966, NM(28), SITE(141500)); truthy(t222961) ? t222961 : Value(0.0); }); (num(t222963) / num(({ const Value t222962 = get(q2_86966, NM(1749), SITE(141501)); truthy(t222962) ? t222962 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4007, undefined, t222960, uint32_t(1)); }); (num(t222966) * (0.35 + (0.65 * num(({ const Value t222964[] = {({ const Value t222965 = get(q2_86966, NM(2362), SITE(141502)); truthy(t222965) ? t222965 : Value(0.0); })}; call(G.lim5_4007, undefined, t222964, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t222972 = ({ double t222971 = ({ double t222968 = Jpow(num(({ const Value t222967[] = {Value((1.0 - (num(get(self, NM(1739), SITE(141503))) / 62.0)))}; call(G.lim5_4007, undefined, t222967, uint32_t(1)); })), 1.25); (t222968 * (truthy(tunnel_86953) ? 0.0 : 1.0)); }); (t222971 * (1.0 - ({ double t222970 = (0.55 * num(({ const Value t222969[] = {Value((num(get(self, NM(173), SITE(141504))) * 1.2))}; call(G.lim5_4007, undefined, t222969, uint32_t(1)); }))); (t222970 * (truthy(get(self, NM(907), SITE(141505))) ? 1.0 : 0.3)); }))); }); set(self, NM(816), Value(t222972), SITE(141506)); t222972; });
(void)({ const Value t222973 = get(self, NM(3463), SITE(141507)); ({ const Value t222974[] = {made(SHAPE(2118), {get(self, NM(62), SITE(141508)), world_86955, ({ const Value t222975 = pos_86956; !t222975.none() ? t222975 : ({ 0.0; undefined; }); }), ({ const Value t222976 = hour_86957; !t222976.none() ? t222976 : Value((less(dark4_86949, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t222981 = ({ const Value t222980 = day17_86958; !t222980.none() ? t222980 : ({ Value t222978; t222978 = ({ const Value t222979 = world_86955; if (t222979.none()) goto L222977; get(t222979, NM(320), SITE(141509)); }); L222977: t222978; }); }); !t222981.none() ? t222981 : Value(150.0); }), ({ Value t222983; t222983 = ({ const Value t222984 = world_86955; if (t222984.none()) goto L222982; get(t222984, NM(368), SITE(141510)); }); L222982: t222983; }), dark4_86949, temp_86950, get(self, NM(69), SITE(141511)), ({ const Value t222986 = air_86959; truthy(t222986) ? t222986 : made(SHAPE(2119), {temp_86950, get(self, NM(69), SITE(141512)), tunnel_86953, (truthy(sea_86951) ? ({ Value t222985 = made(SHAPE(2120), {TX(137), TX(1881), TX(137), TX(137), TX(137)}); element(t222985, get(self, NM(62), SITE(141513))); }) : ({ 0.0; undefined; }))}); }), time_86960, get(self, NM(1739), SITE(141514)), Value(loud_86968), Value(run9_86967), horn3_86961, get(self, NM(173), SITE(141515)), Value(!!truthy(({ Value t222988; t222988 = ({ const Value t222989 = vehicles_86962; if (t222989.none()) goto L222987; ({ const Value t222990[] = {Value(function(w15369, "", 1, {}, 2))}; invoke(t222989, NM(8), SITE(141516), t222990, uint32_t(1)); }); }); L222987: t222988; })))}), dt_86963}; invoke(t222973, NM(370), SITE(141517), t222974, uint32_t(2)); }); });
{ Value i_86973 = lengthOf(get(self, NM(418), SITE(141518)), SITE(141519));
for (; truthy(({ const double t222992 = num(i_86973); i_86973 = Value((t222992 - 1.0)); t222992; })); ) {
if (({ Value t222994 = get(({ Value t222993 = get(self, NM(418), SITE(141520)); element(t222993, i_86973); }), NM(2524), SITE(141521)); less(t222994, get(self, NM(93), SITE(141522)), 2); })) {
(void)({ const Value t222995 = self; ({ const Value t222996[] = {element(({ const Value t222997 = get(self, NM(418), SITE(141523)); ({ const Value t222998[] = {i_86973, Value(1.0)}; invoke(t222997, NM(284), SITE(141524), t222998, uint32_t(2)); }); }), 0.0)}; invoke(t222995, NM(900), SITE(141525), t222996, uint32_t(1)); }); });
}
} }
(void)({ const Value t222999 = self; ({ const Value t223000[] = {dt_86963}; invoke(t222999, NM(557), SITE(141526), t223000, uint32_t(1)); }); });
return undefined;
}
// function 134913
Value w15418(const Call& c) { (void)c;      
return null;
}
// function 135536
Value w15476(const Call& c) { (void)c;   const Value style_87417 = c.fn->held_()[0]; const Value m3_87413 = c.fn->held_()[1];  Value k_87420 = c[0]; 
return made(SHAPE(2146), {k_87420, style_87417, get(element(m3_87413, k_87420), NM(1752), SITE(143048))});
}
// function 135759
Value w15505(const Call& c) { (void)c;   const Value w_87521 = c.fn->held_()[0];  Value q2_87524 = c[0]; 
return Value(equal(element(q2_87524, 0.0), w_87521));
}
// function 137076
Value w15622(const Call& c) { (void)c;   const Value h4_88115 = c.fn->held_()[0];  Value i_88116 = c[0]; 
return ({ const Value t226608[] = {({ const Value t226609 = h4_88115; ({ const Value t226610[] = {i_88116, add(i_88116, Value(2.0))}; invoke(t226609, NM(187), SITE(144796), t226610, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144795)), undefined, t226608, uint32_t(2)); });
}
// function 137411
Value w15661(const Call& c) { (void)c;     Value p_88385 = c[0]; Value q2_88386 = c[1]; 
return Value(({ Value t227269 = get(p_88385, NM(81), SITE(145448)); (num(t227269) - num(get(q2_88386, NM(81), SITE(145449)))); }));
}
// steer 138052
Value w15712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_88545 = c[0]; 
if (truthy(get(self, NM(2263), SITE(146090)))) {
(void)(side7_88545 = Value((-num(side7_88545))));
}
if (truthy(({ const bool t227858 = !truthy(get(self, NM(90), SITE(146091))); t227858 ? Value(t227858) : get(self, NM(2620), SITE(146092)); }))) {
return Value(false);
}
Value T4_88546 = get(({ const Value t227859[] = {get(self, NM(90), SITE(146093))}; call(G.liveOf_1422, undefined, t227859, uint32_t(1)); }), NM(555), SITE(146094)); Value H5_88547 = get(T4_88546, NM(522), SITE(146095)); Value D9_88548 = get(self, NM(850), SITE(146096)); Value hand5_88549 = ({ const Value t227862 = get(H5_88547, NM(171), SITE(146097)); !truthy(t227862) ? t227862 : ({ const Value t227861 = ({ const Value t227860 = get(self, NM(2236), SITE(146098)); !truthy(t227860) ? t227860 : get(self, NM(1441), SITE(146099)); }); truthy(t227861) ? t227861 : get(T4_88546, NM(1661), SITE(146100)); }); }); Value over18_88550 = (truthy(hand5_88549) ? Value(less(get(H5_88547, NM(493), SITE(146101)), Value(0.5), 1)) : ({ const Value t227863 = self; invoke(t227863, NM(1747), SITE(146102), nullptr, uint32_t(0)); }));
Value q2_88551 = ({ const Value t227864[] = {D9_88548, side7_88545, over18_88550, hand5_88549}; call(G.wish_4068, undefined, t227864, uint32_t(4)); });
if (!equal(q2_88551, null)) {
{
if (truthy(q2_88551)) {
(void)({ const bool t227865 = true; set(self, NM(2244), Value(t227865), SITE(146103)); t227865; });
}
return q2_88551;
}
}
return ({ const Value t227866 = T4_88546; ({ const Value t227867[] = {side7_88545}; invoke(t227866, NM(492), SITE(146104), t227867, uint32_t(1)); }); });
}
// word_ 138283
Value w15735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88647 = c[0]; 
Value f3_88648 = get(self, NM(414), SITE(146569)); Value d_88649 = Value(function(w15736, "d", 1, {}, 2)); bool full_88650 = ({ Value t228269 = get(t_88647, NM(2243), SITE(146570)); less(t228269, Value((num(({ const Value t228268 = get(self, NM(3283), SITE(146571)); invoke(t228268, NM(1938), SITE(146572), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_88651 = add(({ const Value t228270 = get(f3_88648, NM(850), SITE(146573)); !t228270.none() ? t228270 : Value(0.0); }), Value(1.0));
Value self2_88653 = ({ const bool t228274 = !!truthy(({ Value t228272; t228272 = ({ const Value t228273 = get(self, NM(3544), SITE(146574)); if (t228273.none()) goto L228271; get(t228273, NM(1657), SITE(146575)); }); L228271: t228272; })); !t228274 ? Value(t228274) : get(get(self, NM(850), SITE(146576)), NM(404), SITE(146577)); }); bool quiet3_88654 = equal(({ Value t228276; t228276 = ({ const Value t228278 = get(({ const Value t228277 = get(self, NM(3283), SITE(146578)); invoke(t228277, NM(3540), SITE(146579), nullptr, uint32_t(0)); }), NM(2184), SITE(146580)); if (t228278.none()) goto L228275; get(t228278, NM(831), SITE(146581)); }); L228275: t228276; }), Value(2.0));
if (truthy(({ const Value t228282 = ({ const Value t228281 = ({ const Value t228280 = ({ const Value t228279 = self2_88653; !truthy(t228279) ? t228279 : Value(!equal(get(f3_88648, NM(494), SITE(146582)), TX(18))); }); !truthy(t228280) ? t228280 : Value(!equal(get(f3_88648, NM(494), SITE(146583)), TX(638))); }); !truthy(t228281) ? t228281 : Value(!equal(get(f3_88648, NM(494), SITE(146584)), TX(639))); }); !truthy(t228282) ? t228282 : Value((std::fabs(num(get(t_88647, NM(1739), SITE(146585)))) > 0.5)); }))) {
return (quiet3_88654 ? null : listed({(less(get(({ const Value t228283 = get(self, NM(3283), SITE(146586)); invoke(t228283, NM(3540), SITE(146587), nullptr, uint32_t(0)); }), NM(1751), SITE(146588)), Value(0.05), 1) ? TX(13715) : TX(13716)), TX(2606)}));
}
{
Value w_88661 = ({ const Value t228288 = ({ const bool t228284 = !truthy(get(self, NM(892), SITE(146589))); !t228284 ? Value(t228284) : get(self, NM(90), SITE(146590)); }); !truthy(t228288) ? t228288 : ({ const Value t228286 = get(get(({ const Value t228285[] = {get(self, NM(90), SITE(146591))}; call(G.liveOf_1422, undefined, t228285, uint32_t(1)); }), NM(555), SITE(146592)), NM(522), SITE(146593)); ({ const Value t228287[] = {d_88649, (truthy(get(self, NM(2236), SITE(146595))) ? (truthy(get(self, NM(2263), SITE(146594))) ? TX(35) : TX(32)) : TX(26))}; invoke(t228286, NM(1476), SITE(146596), t228287, uint32_t(2)); }); }); });
if (truthy(w_88661)) {
return w_88661;
}
}
bool rest5_88655 = equal(({ Value t228290; t228290 = ({ const Value t228291 = get(f3_88648, NM(496), SITE(146597)); if (t228291.none()) goto L228289; get(t228291, NM(9), SITE(146598)); }); L228289: t228290; }), TX(18)); Value key7_88656 = ({ const Value t228296 = ({ Value t228293; t228293 = ({ const Value t228294 = get(self, NM(3283), SITE(146599)); const Value t228295 = get(t228294, NM(167), SITE(146600)); if (t228295.none()) goto L228292; call(t228295, t228294, nullptr, uint32_t(0)); }); L228292: t228293; }); truthy(t228296) ? t228296 : TX(4587); }); bool low__88657 = less(get(t_88647, NM(2249), SITE(146601)), Value(30.0), 0);
if (truthy(get(self, NM(892), SITE(146602)))) {
return (equal(get(get(self, NM(892), SITE(146605)), NM(9), SITE(146606)), TX(1146)) ? listed({TX(13717), TX(26)}) : (truthy(get(get(self, NM(892), SITE(146603)), NM(928), SITE(146604))) ? listed({TX(13718), TX(26)}) : listed({glue({TX(13719), key7_88656, TX(13720)}), TX(2606)})));
}
if ((rest5_88655 && !equal(get(f3_88648, NM(494), SITE(146607)), TX(189)))) {
{
if (equal(get(f3_88648, NM(494), SITE(146608)), TX(18))) {
return listed({glue({key7_88656, TX(13721), key7_88656, TX(13722)}), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146609)), TX(3))) {
return ((less(get(f3_88648, NM(3526), SITE(146614)), Value((-3.0)), 0) && less(get(t_88647, NM(1739), SITE(146615)), Value(12.0), 1)) ? null : (less(get(f3_88648, NM(3526), SITE(146613)), Value(3.0), 1) ? listed({glue({TX(13723), f15737(get(f3_88648, NM(3526), SITE(146610)))}), TX(2606)}) : (less(get(f3_88648, NM(3526), SITE(146612)), Value((-3.0)), 0) ? listed({glue({TX(13724), f15737(get(f3_88648, NM(3526), SITE(146611))), TX(13725)}), TX(4563)}) : listed({TX(13726), TX(2606)}))));
}
if (equal(get(f3_88648, NM(494), SITE(146616)), TX(2568))) {
return listed({TX(13703), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146617)), TX(13451))) {
return listed({TX(13727), TX(4563)});
}
if (truthy(({ const Value t228297 = get(get(self, NM(850), SITE(146618)), NM(404), SITE(146619)); truthy(t228297) ? t228297 : Value(less(get(f3_88648, NM(3526), SITE(146620)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(850), SITE(146621)), NM(335), SITE(146622)))) {
return null;
}
if ((((less(get(t_88647, NM(2243), SITE(146623)), Value(0.0), 1) && !low__88657) && !truthy(({ Value t228299; t228299 = ({ const Value t228300 = get(get(self, NM(90), SITE(146624)), NM(1362), SITE(146625)); if (t228300.none()) goto L228298; ({ const Value t228301[] = {get(self, NM(1680), SITE(146626)), d_88649}; invoke(t228300, NM(1476), SITE(146627), t228301, uint32_t(2)); }); }); L228298: t228299; }))) && (equal(get(f3_88648, NM(494), SITE(146628)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146629)), TX(192))))) {
return listed({glue({TX(13728), f15736(get(f3_88648, NM(3526), SITE(146630))), TX(2582), (equal(key7_88656, TX(4587)) ? TX(13729) : key7_88656), TX(13730)}), TX(26)});
}
}
}
if ((rest5_88655 && !equal(get(f3_88648, NM(494), SITE(146631)), TX(189)))) {
{
if (less(get(t_88647, NM(2243), SITE(146632)), Value(0.0), 2)) {
return (less(get(t_88647, NM(1739), SITE(146633)), Value(2.0), 0) ? listed({TX(13731), TX(2574)}) : listed({TX(13732), TX(2574)}));
}
Value h4_88662 = ({ Value t228303; t228303 = ({ const Value t228304 = get(get(self, NM(90), SITE(146634)), NM(1362), SITE(146635)); if (t228304.none()) goto L228302; ({ const Value t228305[] = {get(self, NM(1680), SITE(146636)), d_88649}; invoke(t228304, NM(1476), SITE(146637), t228305, uint32_t(2)); }); }); L228302: t228303; });
if (truthy(h4_88662)) {
return h4_88662;
}
if (low__88657) {
{
Value n4_88663 = ({ const Value t228306 = get(self, NM(90), SITE(146638)); ({ const Value t228307[] = {get(self, NM(1680), SITE(146639)), TX(17)}; invoke(t228306, NM(371), SITE(146640), t228307, uint32_t(2)); }); });
return (truthy(n4_88663) ? listed({glue({TX(13733), f15736(Value(({ Value t228308 = get(n4_88663, NM(81), SITE(146641)); (num(t228308) - num(get(self, NM(1680), SITE(146642)))); })))}), TX(4563)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t228310 = ({ const Value t228309 = get(get(self, NM(850), SITE(146643)), NM(335), SITE(146644)); !truthy(t228309) ? t228309 : Value(!truthy(get(get(self, NM(850), SITE(146645)), NM(404), SITE(146646)))); }); !truthy(t228310) ? t228310 : Value((equal(get(f3_88648, NM(494), SITE(146647)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146648)), TX(192)))); }))) {
return null;
}
if (equal(get(f3_88648, NM(494), SITE(146649)), TX(637))) {
return listed({TX(13734), TX(2606)});
}
if (truthy(({ const Value t228316 = ({ const bool t228311 = equal(get(f3_88648, NM(494), SITE(146650)), TX(3)); !t228311 ? Value(t228311) : get(get(self, NM(850), SITE(146651)), NM(404), SITE(146652)); }); !truthy(t228316) ? t228316 : ({ Value t228313; t228313 = ({ const Value t228315 = get(({ const Value t228314 = get(self, NM(3283), SITE(146653)); invoke(t228314, NM(3540), SITE(146654), nullptr, uint32_t(0)); }), NM(2184), SITE(146655)); if (t228315.none()) goto L228312; get(t228315, NM(850), SITE(146656)); }); L228312: t228313; }); }))) {
return (less(get(f3_88648, NM(3526), SITE(146660)), Value(1.5), 1) ? listed({glue({TX(13735), n3_88651, TX(3203), f15737(get(f3_88648, NM(3526), SITE(146657)))}), TX(2606)}) : (less(get(f3_88648, NM(3526), SITE(146659)), Value((-1.5)), 0) ? listed({glue({TX(13724), f15737(get(f3_88648, NM(3526), SITE(146658))), TX(13736), n3_88651}), TX(4563)}) : listed({glue({TX(13737), n3_88651}), TX(2606)})));
}
if (equal(get(f3_88648, NM(494), SITE(146661)), TX(2568))) {
return listed({(truthy(({ Value t228318; t228318 = ({ const Value t228320 = get(({ const Value t228319 = get(self, NM(3283), SITE(146662)); invoke(t228319, NM(3540), SITE(146663), nullptr, uint32_t(0)); }), NM(2184), SITE(146664)); if (t228320.none()) goto L228317; get(t228320, NM(850), SITE(146665)); }); L228317: t228318; })) ? TX(13704) : TX(13738)), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146666)), TX(639))) {
return listed({TX(13739), TX(2606)});
}
if ((equal(get(f3_88648, NM(494), SITE(146667)), TX(638)) && !less(get(self, NM(1970), SITE(146668)), Value(1.0), 3))) {
return listed({TX(4665), TX(2606)});
}
if (equal(get(f3_88648, NM(494), SITE(146669)), TX(13451))) {
return listed({TX(13727), TX(4563)});
}
if (less(get(t_88647, NM(2243), SITE(146670)), Value(0.0), 2)) {
return (less(get(t_88647, NM(1739), SITE(146671)), Value(2.0), 0) ? listed({TX(13731), TX(2574)}) : listed({TX(13732), TX(2574)}));
}
{
Value h4_88664 = ({ Value t228322; t228322 = ({ const Value t228323 = get(get(self, NM(90), SITE(146672)), NM(1362), SITE(146673)); if (t228323.none()) goto L228321; ({ const Value t228324[] = {get(self, NM(1680), SITE(146674)), d_88649}; invoke(t228323, NM(1476), SITE(146675), t228324, uint32_t(2)); }); }); L228321: t228322; });
if (truthy(h4_88664)) {
return h4_88664;
}
Value l_88665 = ({ Value t228326; t228326 = ({ const Value t228327 = get(get(self, NM(90), SITE(146676)), NM(62), SITE(146677)); const Value t228328 = get(t228327, NM(3554), SITE(146678)); if (t228328.none()) goto L228325; ({ const Value t228329[] = {get(self, NM(90), SITE(146679)), get(self, NM(1680), SITE(146680))}; call(t228328, t228327, t228329, uint32_t(2)); }); }); L228325: t228326; });
if (truthy(l_88665)) {
return listed({l_88665, TX(26)});
}
}
if (less(get(self, NM(1970), SITE(146681)), Value(0.0), 1)) {
return (full_88650 ? listed({TX(13739), TX(2606)}) : listed({glue({({ const Value t228330 = G.U_107; ({ const Value t228331[] = {TX(4683), get(self, NM(1970), SITE(146682))}; invoke(t228330, NM(81), SITE(146683), t228331, uint32_t(2)); }); }), TX(13740)}), TX(2606)}));
}
if (full_88650) {
return null;
}
bool low9_88658 = less(get(t_88647, NM(2249), SITE(146684)), Value(30.0), 0);
if (truthy(({ const Value t228336 = ({ Value t228333; t228333 = ({ const Value t228335 = get(({ const Value t228334 = get(self, NM(3283), SITE(146685)); invoke(t228334, NM(3540), SITE(146686), nullptr, uint32_t(0)); }), NM(2184), SITE(146687)); if (t228335.none()) goto L228332; get(t228335, NM(850), SITE(146688)); }); L228332: t228333; }); !truthy(t228336) ? t228336 : Value((equal(get(f3_88648, NM(494), SITE(146689)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146690)), TX(192)))); }))) {
return listed({glue({TX(13741), f15736(get(f3_88648, NM(3526), SITE(146691))), TX(13742), (truthy(get(self, NM(2236), SITE(146693))) ? glue({TX(13743), (truthy(get(self, NM(2263), SITE(146692))) ? TX(35) : TX(32))}) : TX(26)), TX(13744)}), (low9_88658 ? TX(4563) : TX(26))});
}
if (((equal(get(f3_88648, NM(494), SITE(146694)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146695)), TX(3))) || equal(get(f3_88648, NM(494), SITE(146696)), TX(190)))) {
return (truthy(get(get(self, NM(850), SITE(146701)), NM(404), SITE(146702))) ? listed({TX(13745), TX(2606)}) : (equal(get(f3_88648, NM(494), SITE(146700)), TX(191)) ? listed({glue({TX(13741), f15736(get(f3_88648, NM(3526), SITE(146697))), TX(13742), (truthy(get(self, NM(2236), SITE(146699))) ? glue({TX(13743), (truthy(get(self, NM(2263), SITE(146698))) ? TX(35) : TX(32))}) : TX(26)), TX(13744)}), (low9_88658 ? TX(4563) : TX(26))}) : null));
}
if (equal(get(f3_88648, NM(494), SITE(146703)), TX(192))) {
return listed({glue({TX(13741), f15736(get(f3_88648, NM(3526), SITE(146704))), TX(13742), (truthy(get(self, NM(2236), SITE(146706))) ? glue({TX(13743), (truthy(get(self, NM(2263), SITE(146705))) ? TX(35) : TX(32))}) : TX(26)), TX(13744)}), (low9_88658 ? TX(4563) : TX(26))});
}
if (low9_88658) {
{
Value n4_88666 = ({ const Value t228337 = get(self, NM(90), SITE(146707)); ({ const Value t228338[] = {get(self, NM(1680), SITE(146708)), TX(17)}; invoke(t228337, NM(371), SITE(146709), t228338, uint32_t(2)); }); });
return (truthy(n4_88666) ? listed({glue({TX(13733), f15736(Value(({ Value t228339 = get(n4_88666, NM(81), SITE(146710)); (num(t228339) - num(get(self, NM(1680), SITE(146711)))); })))}), TX(4563)}) : null);
}
}
return null;
}
// function 138506
Value w15762(const Call& c) { (void)c;     Value a2_88792 = c[0]; 
return element(a2_88792, 3.0);
}
// function 138929
Value w15816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88915 = c[0]; 
return Value(({ Value t229117 = get(h4_88915, NM(169), SITE(147561)); less(t229117, get(self, NM(798), SITE(147562)), 1); }));
}
// learn 139985
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89121 = c[0]; Value k_89122 = c[1]; 
if (!truthy(get(car3_89121, NM(1842), SITE(147788)))) {
(void)({ const Value t229452 = ({ const Value t229447[] = {({ const Value t229448[] = {({ Value t229451 = ({ const Value t229449 = get(car3_89121, NM(1863), SITE(147789)); truthy(t229449) ? t229449 : Value(0.0); }); add(t229451, Value(((100.0 - num(({ const Value t229450 = get(car3_89121, NM(1863), SITE(147790)); truthy(t229450) ? t229450 : Value(0.0); }))) * num(k_89122)))); }), Value(0.0), Value(100.0)}; call(G.clamp28_4128, undefined, t229448, uint32_t(3)); })}; call(G.r2_4129, undefined, t229447, uint32_t(1)); }); set(car3_89121, NM(1863), t229452, SITE(147791)); t229452; });
}
return undefined;
}
// function 140318
Value w15954(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_89176 = c.fn->held_()[0];  Value id2_89179 = c[0]; 
return ({ const Value t229576 = get(element(G.RIVALS_4186, id2_89179), NM(1925), SITE(147881)); ({ const Value t229577[] = {cls_89176}; invoke(t229576, NM(241), SITE(147882), t229577, uint32_t(1)); }); });
}
// function 141148
Value w16112(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89463 = c[0]; 
return ({ const bool t230670 = (!truthy(get(c3_89463, NM(1804), SITE(148686))) && ({ Value t230667 = get(c3_89463, NM(892), SITE(148687)); less(t230667, ({ const Value t230666[] = {s2_89431}; call(G.stamp2_4225, undefined, t230666, uint32_t(1)); }), 2); })); !t230670 ? Value(t230670) : ({ const Value t230668 = get(c3_89463, NM(1801), SITE(148688)); ({ const Value t230669[] = {Value(function(w16113, "", 1, {}, 2))}; invoke(t230668, NM(8), SITE(148689), t230669, uint32_t(1)); }); }); });
}
// fits 141284
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value i_89514 = c[0]; 
return Value((less(get(element(G.CARS3_4143, i_89514), NM(1807), SITE(148831)), Value(0.0), 1) || equal(i_89514, Value(1.0))));
}
// function 142404
Value w16233(const Call& c) { (void)c;   const Value c2_89712 = c.fn->held_()[0];  Value x_89733 = c[0]; 
return Value(!equal(x_89733, c2_89712));
}
// function 142405
Value w16236(const Call& c) { Globals& G = *now_; (void)c;   const Value k_89735 = c.fn->held_()[0];  Value x_89737 = c[0]; 
return ({ const Value t231534 = get(({ Value t231533 = G.FAULTS_4159; element(t231533, get(x_89737, NM(154), SITE(149622))); }), NM(875), SITE(149623)); ({ const Value t231535[] = {k_89735}; invoke(t231534, NM(241), SITE(149624), t231535, uint32_t(1)); }); });
}
// function 142476
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89852 = c[0]; 
return element(G.SAW_4284, k2_89852);
}
// function 142570
Value w16340(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_89914 = c.fn->held_()[0];  Value l_89920 = c[0]; 
return Value(({ Value t232300 = ({ const Value t232299[] = {get(l_89920, NM(1), SITE(150426))}; call(G.landOf3_4257, undefined, t232299, uint32_t(1)); }); equal(t232300, get(more7_89914, NM(62), SITE(150427))); }));
}
// constructor 143476
Value w16441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232863 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(1153), t232863, SITE(151181)); t232863; });
(void)({ Value t232866 = get(self, NM(1153), SITE(151184)); ({ const bool t232865 = ({ const bool t232864 = true; set(get(self, NM(1153), SITE(151182)), NM(1203), Value(t232864), SITE(151183)); t232864; }); set(t232866, NM(838), Value(t232865), SITE(151185)); t232865; }); });
return self;
}
// function 143838
Value w16466(const Call& c) { (void)c;     Value c2_90265 = c[0]; 
Value w_90266 = get(get(c2_90265, NM(1459), SITE(151502)), NM(310), SITE(151503));
(void)({ const Value t233242 = get(c2_90265, NM(1459), SITE(151504)); ({ Arr* t233243 = array(3); t233243->push(get(c2_90265, NM(0), SITE(151505))); t233243->push(made(SHAPE(2330), {({ const Value t233244 = get(get(c2_90265, NM(81), SITE(151506)), NM(28), SITE(151507)); truthy(t233244) ? t233244 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_90265, NM(81), SITE(151508)), NM(304), SITE(151509))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t233243, w_90266); const Value t233243r = invoke(t233242, NM(1845), SITE(151510), t233243->a, uint32_t(t233243->n)); keep(t233243); t233243r; }); });
const Value t233245 = listOf(w_90266); Value a2_90267 = element(t233245, 0.0); Value b_90268 = element(t233245, 1.0); Value W6_90269 = element(t233245, 2.0); Value H5_90270 = element(t233245, 3.0); double u_90271 = (Jmod(num(get(c2_90265, NM(93), SITE(151511))), 9.0) / 7.0);
if (truthy(get(get(c2_90265, NM(81), SITE(151512)), NM(3657), SITE(151513)))) {
{
(void)({ const Value t233246 = TX(14584); set(get(c2_90265, NM(0), SITE(151514)), NM(49), t233246, SITE(151515)); t233246; });
(void)({ const Value t233247 = get(c2_90265, NM(0), SITE(151516)); ({ const Value t233248[] = {add(a2_90267, Value(3.0)), add(b_90268, Value(3.0)), Value((num(W6_90269) - 6.0)), Value(17.0)}; invoke(t233247, NM(235), SITE(151517), t233248, uint32_t(4)); }); });
(void)({ const Value t233249 = get(c2_90265, NM(571), SITE(151518)); ({ const Value t233250[] = {add(a2_90267, Value((num(W6_90269) / 2.0))), add(b_90268, Value(15.0)), Value(function(w16467, "", 1, {c2_90265}, 2))}; invoke(t233249, NM(6), SITE(151519), t233250, uint32_t(3)); }); });
}
}
if ((u_90271 < 1.0)) {
{
(void)({ const Value t233251 = TX(14585); set(get(c2_90265, NM(0), SITE(151520)), NM(49), t233251, SITE(151521)); t233251; });
(void)({ const Value t233252 = get(c2_90265, NM(0), SITE(151522)); ({ const Value t233253[] = {({ Value t233254 = add(a2_90267, Value(6.0)); add(t233254, Value(((num(W6_90269) - 12.0) * u_90271))); }), add(b_90268, Value(22.0)), Value(1.4), Value((num(H5_90270) - 36.0))}; invoke(t233252, NM(235), SITE(151523), t233253, uint32_t(4)); }); });
}
}
return undefined;
}
// function 143897
Value w16483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90292 = c.fn->held_()[0]; const double dir_90300 = num(c.fn->held_()[1]);  Value p_90302 = c[0]; 
return ({ const Value t233327[] = {p_90302, made(SHAPE(2332), {get(c2_90292, NM(93), SITE(151621)), Value(dir_90300)})}; call(G.robot_3762, undefined, t233327, uint32_t(2)); });
}
// function 143905
Value w16486(const Call& c) { (void)c;     Value c2_90305 = c[0]; 
if (truthy(({ Value t233337; t233337 = ({ const Value t233338 = get(get(c2_90305, NM(81), SITE(151632)), NM(1417), SITE(151633)); if (t233338.none()) goto L233336; ({ const Value t233339[] = {TX(778)}; invoke(t233338, NM(241), SITE(151634), t233339, uint32_t(1)); }); }); L233336: t233337; }))) {
return undefined;
}
Value st4_90306 = get(c2_90305, NM(1459), SITE(151635)); Value a2_90307 = get(st4_90306, NM(465), SITE(151636)); Value t_90308 = get(st4_90306, NM(94), SITE(151637));
(void)({ const double t233340 = (0.1 + (0.06 * std::sin((num(get(c2_90305, NM(93), SITE(151638))) * 0.5)))); set(st4_90306, NM(465), Value(t233340), SITE(151639)); t233340; });
(void)({ const Value t233341 = get(c2_90305, NM(93), SITE(151640)); set(st4_90306, NM(94), t233341, SITE(151641)); t233341; });
(void)({ const double t233342 = (num(get(c2_90305, NM(93), SITE(151642))) * 3.0); set(st4_90306, NM(2016), Value(t233342), SITE(151643)); t233342; });
(void)({ const double t233344 = ({ double t233343 = (9.25 * num(get(c2_90305, NM(93), SITE(151644)))); (t233343 - (2.7 * std::cos((num(get(c2_90305, NM(93), SITE(151645))) * 0.5)))); }); set(st4_90306, NM(3512), Value(t233344), SITE(151646)); t233344; });
(void)({ const double t233346 = ({ double t233345 = (1.35 * num(get(c2_90305, NM(93), SITE(151647)))); (t233345 - (1.62 * std::cos((num(get(c2_90305, NM(93), SITE(151648))) * 0.5)))); }); set(st4_90306, NM(896), Value(t233346), SITE(151649)); t233346; });
(void)({ const Value t233347 = st4_90306; ({ const Value t233348[] = {get(c2_90305, NM(0), SITE(151650))}; invoke(t233347, NM(3523), SITE(151651), t233348, uint32_t(1)); }); });
(void)({ const Value t233349 = a2_90307; set(st4_90306, NM(465), t233349, SITE(151652)); t233349; });
(void)({ const Value t233350 = t_90308; set(st4_90306, NM(94), t233350, SITE(151653)); t233350; });
return undefined;
}
// drawing 143936
Value w16490(const Call& c) { (void)c;     Value p_90316 = c[0]; Value t233361 = c[1]; if (t233361.undef()) t233361 = Value(0.0); Value askew_90317 = t233361; 
return ({ const Value t233362 = p_90316; ({ const Value t233363[] = {Value(0.21), Value(0.3), Value(function(w16491, "", 1, {}, 2)), askew_90317}; invoke(t233362, NM(404), SITE(151667), t233363, uint32_t(4)); }); });
}
// fits 144053
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4443;
}
// cups 144645
Value w16580(const Call& c) { (void)c;     Value p_90473 = c[0]; Value V3_90474 = c[1]; Value P14_90475 = c[2]; Value s2_90476 = c[3]; 
Value n3_90477 = ({ const Value t233748 = get(s2_90476, NM(2926), SITE(151888)); !t233748.none() ? t233748 : Value(2.0); }); Value q2_90478 = ({ const Value t233749 = listed({listed({TX(3655), Value(0.68), Value(0.205)}), listed({TX(3652), Value(0.16), Value((-0.01))}), listed({TX(3650), Value(1.04), Value(0.735)}), listed({TX(3656), Value(0.76), Value(0.65)}), listed({TX(3651), Value(0.3), Value(0.5)})}); ({ const Value t233750[] = {Value(0.0), n3_90477}; invoke(t233749, NM(187), SITE(151889), t233750, uint32_t(2)); }); });
for (Walk t233751(q2_90478); t233751.next();) { const Value t233752 = listOf(t233751.now()); Value id_90479 = element(t233752, 0.0); Value a2_90480 = element(t233752, 1.0); Value b_90481 = element(t233752, 2.0);
{
Value t_90482 = element(get(P14_90475, NM(6), SITE(151890)), id_90479);
if (truthy(t_90482)) {
(void)({ const Value t233753 = p_90473; ({ const Value t233754[] = {({ const Value t233755 = V3_90474; ({ const Value t233756[] = {add(get(t_90482, NM(0), SITE(151891)), a2_90480)}; invoke(t233755, NM(76), SITE(151892), t233756, uint32_t(1)); }); }), Value(({ Value t233758 = get(V3_90474, NM(799), SITE(151893)); (num(t233758) - ({ Value t233757 = add(get(t_90482, NM(33), SITE(151894)), b_90481); (num(t233757) * num(get(V3_90474, NM(107), SITE(151895)))); })); })), Value(function(w16581, "", 1, {q2_90478, id_90479}, 2))}; invoke(t233753, NM(6), SITE(151896), t233754, uint32_t(3)); }); });
}
}
}
return undefined;
}
// key4 144940
Value w16639(const Call& c) { (void)c;     Value s2_90651 = c[0]; 
return ({ const Value t234155 = listed({get(s2_90651, NM(240), SITE(152199)), get(s2_90651, NM(2926), SITE(152200)), get(s2_90651, NM(2063), SITE(152201)), get(s2_90651, NM(425), SITE(152202)), get(s2_90651, NM(1937), SITE(152203)), get(s2_90651, NM(2064), SITE(152204)), get(s2_90651, NM(1717), SITE(152205))}); invoke(t234155, NM(42), SITE(152206), nullptr, uint32_t(0)); });
}
// things16 144947
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90662 = c[0]; 
Value V3_90663 = get(shop2_90662, NM(2067), SITE(152233)); Value P14_90664 = get(shop2_90662, NM(418), SITE(152234)); Value s2_90665 = ({ const Value t234184 = get(shop2_90662, NM(150), SITE(152235)); truthy(t234184) ? t234184 : Value(object()); }); Value l_90666 = listed({made(SHAPE(2339), {TX(14713), ({ const Value t234185 = V3_90663; ({ const Value t234186[] = {Value((num(get(P14_90664, NM(2062), SITE(152236))) - 0.36))}; invoke(t234185, NM(76), SITE(152237), t234186, uint32_t(1)); }); }), ({ Value t234187 = get(V3_90663, NM(33), SITE(152238)); add(t234187, Value((0.14 * num(get(V3_90663, NM(107), SITE(152239)))))); }), Value((0.74 * num(get(V3_90663, NM(107), SITE(152240))))), Value((0.4 * num(get(V3_90663, NM(107), SITE(152241)))))}), made(SHAPE(2339), {TX(778), ({ const Value t234188 = V3_90663; ({ const Value t234189[] = {Value((num(get(P14_90664, NM(2016), SITE(152242))) - 0.8))}; invoke(t234188, NM(76), SITE(152243), t234189, uint32_t(1)); }); }), Value(({ Value t234191 = get(V3_90663, NM(799), SITE(152244)); (num(t234191) - ({ double t234190 = (G.HIGH5_4430 - 0.3); (t234190 * num(get(V3_90663, NM(107), SITE(152245)))); })); })), Value((1.6 * num(get(V3_90663, NM(107), SITE(152246))))), Value((0.4 * num(get(V3_90663, NM(107), SITE(152247)))))})});
(void)({ const Value t234192 = get(P14_90664, NM(218), SITE(152248)); ({ const Value t234193[] = {Value(function(w16642, "", 2, {l_90666, V3_90663}, 2))}; invoke(t234192, NM(12), SITE(152249), t234193, uint32_t(1)); }); });
if (truthy(({ const bool t234194 = equal(get(s2_90665, NM(2071), SITE(152250)), TX(1090)); !t234194 ? Value(t234194) : get(s2_90665, NM(1703), SITE(152251)); }))) {
(void)({ const Value t234195 = l_90666; ({ const Value t234196[] = {made(SHAPE(2339), {TX(891), ({ const Value t234197 = V3_90663; ({ const Value t234198[] = {Value((num(element(get(s2_90665, NM(1703), SITE(152252)), 0.0)) - 0.28))}; invoke(t234197, NM(76), SITE(152253), t234198, uint32_t(1)); }); }), Value(({ Value t234201 = get(V3_90663, NM(33), SITE(152254)); (num(t234201) - ({ Value t234200 = add(({ Value t234199 = element(get(s2_90665, NM(1703), SITE(152255)), 1.0); add(t234199, Value(G.DECK3_4434)); }), Value(0.3)); (num(t234200) * num(get(V3_90663, NM(107), SITE(152256)))); })); })), Value((0.56 * num(get(V3_90663, NM(107), SITE(152257))))), Value((0.34 * num(get(V3_90663, NM(107), SITE(152258)))))})}; invoke(t234195, NM(5), SITE(152259), t234196, uint32_t(1)); }); });
}
return l_90666;
}
// still 145280
Value w16733(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6056;
}
// HIGH 145290
Value w16738(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4495);
}
// function 146419
Value w16838(const Call& c) { (void)c;     const Value t235307 = listOf(c[0]); Value k_91045 = element(t235307, 0.0); const Value t235308 = listOf(element(t235307, 1.0)); Value l_91046 = element(t235308, 0.0); Value f3_91047 = element(t235308, 1.0); 
return listed({add(TX(14854), k_91045), listed({l_91046, Value(function(w16839, "", 1, {f3_91047}, 2))})});
}
// lying4 147422
Value w17032(const Call& c) { Globals& G = *now_; (void)c;     Value d_91533 = c[0]; 
return (equal(get(d_91533, NM(107), SITE(153938)), TX(1268)) ? made(SHAPE(2373), {Value(G.CHIN_4585), Value(true)}) : (equal(get(d_91533, NM(107), SITE(153937)), TX(4106)) ? made(SHAPE(2374), {Value(G.UP_4588)}) : ({ const Value t236671[] = {d_91533}; call(G.low7_4586, undefined, t236671, uint32_t(1)); })));
}
// function 148889
Value w17119(const Call& c) { (void)c;   const double a2_91763 = num(c.fn->held_()[0]);  Value p_91777 = c[0]; 
return ({ const Value t237063 = p_91777; ({ const Value t237064[] = {Value((a2_91763 - 0.7)), Value(0.0), Value(function(w17120, "", 1, {}, 2))}; invoke(t237063, NM(404), SITE(154201), t237064, uint32_t(3)); }); });
}
// function 149759
Value w17293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_92236 = c[0]; 
return ({ const Value t238302 = get(self, NM(3700), SITE(155233)); ({ const Value t238303[] = {n4_92236}; invoke(t238302, NM(10), SITE(155234), t238303, uint32_t(1)); }); });
}
// title 151247
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value d_92900 = c[0]; 
return made(SHAPE(2372), {glue({get(d_92900, NM(1925), SITE(157286)), TX(15192), get(d_92900, NM(368), SITE(157287))}), listed({({ const Value t240408[] = {d_92900, made(SHAPE(2453), {TX(3796), Value(17.7), Value(0.0), Value(function(w17539, "play", 1, {d_92900}, 2))})}; call(G.at10_4745, undefined, t240408, uint32_t(2)); })})});
}
// at11 152627
double f17719(double a2_93608, double y2_93609, double vx_93600, double hz_93601, double H5_93596) { 
return (vx_93600 + (((a2_93608 - vx_93600) * (y2_93609 - hz_93601)) / (H5_93596 - hz_93601)));
}
// function 153982
Value w17896(const Call& c) { (void)c;   const Value q2_94383 = c.fn->held_()[0];  Value x_94384 = c[0]; Value k_94385 = c[1]; 
return f465(x_94384, Value(0.0), Value(0.0), k_94385, q2_94383);
}
// live 154546
Value w17988(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94706 = c.fn->held_()[0];  Value p_94713 = c[0]; Value t_94714 = c[1]; 
return ({ const Value t245049 = p_94713; ({ const Value t245050[] = {({ const Value t245051[] = {Value(0.72), Value(0.56), ({ const Value t245052[] = {t_94714, Value(1.15), Value(2.1)}; call(G.st3_4843, undefined, t245052, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245051, uint32_t(3)); }), Value(0.045), Value(function(w17989, "", 1, {q2_94706}, 2)), Value(0.05)}; invoke(t245049, NM(404), SITE(160431), t245050, uint32_t(4)); }); });
}
// at11 155315
Value w18119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_95057 = c.fn->held_()[0];  Value f3_95059 = c[0]; 
return ({ const Value t246096 = p_95057; ({ const Value t246097[] = {Value(0.0), get(self, NM(598), SITE(160919)), f3_95059}; invoke(t246096, NM(6), SITE(160920), t246097, uint32_t(3)); }); });
}
// near10 155335
Value w18125(const Call& c) { (void)c;     Value v_95066 = c[0]; 
return ({ const Value t246109 = Value((less(v_95066, Value(1000.0), 3) ? (Jround((num(v_95066) / 1000.0)) * 1000.0) : (less(v_95066, Value(100.0), 3) ? (Jround((num(v_95066) / 10.0)) * 10.0) : Jround(num(v_95066))))); ({ const Value t246110[] = {TX(1693)}; invoke(t246109, NM(1424), SITE(160930), t246110, uint32_t(1)); }); });
}
// inUnits 155337
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value t_95068 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(524), SITE(160932)), NM(867), SITE(160933)), 0.0), Value(1.0))) {
(void)(t_95068 = ({ const Value t246113 = t_95068; ({ const Value t246114[] = {regex(TX(15876), "g"), Value(function(w18128, "", 2, {}, 2))}; invoke(t246113, NM(1497), SITE(160934), t246114, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(524), SITE(160935)), NM(385), SITE(160936)), 0.0), Value(1.0))) {
(void)(t_95068 = ({ const Value t246117 = ({ const Value t246115 = t_95068; ({ const Value t246116[] = {regex(TX(15877), "g"), Value(function(w18129, "", 2, {}, 2))}; invoke(t246115, NM(1497), SITE(160937), t246116, uint32_t(2)); }); }); ({ const Value t246118[] = {regex(TX(15878), "g"), Value(function(w18130, "", 2, {}, 2))}; invoke(t246117, NM(1497), SITE(160938), t246118, uint32_t(2)); }); }));
}
return t_95068;
}
// function 155630
Value w18172(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_95130 = c.fn->held_()[0];   
if (({ Value t246521 = get(self, NM(171), SITE(161346)); equal(t246521, get(own8_95130, NM(1), SITE(161347))); })) {
{
(void)({ const Value t246522 = self; invoke(t246522, NM(1971), SITE(161348), nullptr, uint32_t(0)); });
(void)({ const Value t246523 = self; ({ const Value t246524[] = {listed({TX(2727), get(own8_95130, NM(1), SITE(161349))})}; invoke(t246523, NM(890), SITE(161350), t246524, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155791
Value w18204(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95206 = c[0]; 
return ({ const Value t246796 = self; ({ const Value t246797[] = {c2_95206}; invoke(t246796, NM(1345), SITE(161688), t246797, uint32_t(1)); }); });
}
// plain 155955
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95398 = c[0]; 
Value s2_95399 = get(self, NM(81), SITE(162244)); Value out7_95400 = listed({({ const Value t247344 = self; invoke(t247344, NM(1941), SITE(162245), nullptr, uint32_t(0)); })}); Value main_95401 = ({ const Value t247347 = ({ const Value t247345 = get(v_95398, NM(1847), SITE(162246)); ({ const Value t247346[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t247345, NM(447), SITE(162247), t247346, uint32_t(1)); }); }); ({ const Value t247348[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t247347, NM(326), SITE(162248), t247348, uint32_t(1)); }); });
Value shop2_95402 = ({ const Value t247353 = ({ const Value t247349 = G.ShopView_4702; ({ const Value t247350[] = {v_95398}; invoke(t247349, NM(3772), SITE(162249), t247350, uint32_t(1)); }); }); !truthy(t247353) ? t247353 : ({ const Value t247351 = get(self, NM(331), SITE(162250)); ({ const Value t247352[] = {s2_95399, element(get(self, NM(6), SITE(162251)), 1.0), get(get(get(self, NM(331), SITE(162252)), NM(204), SITE(162253)), NM(1746), SITE(162254))}; invoke(t247351, NM(421), SITE(162255), t247352, uint32_t(3)); }); }); });
if (truthy(shop2_95402)) {
(void)({ const Value t247354 = out7_95400; ({ const Value t247355[] = {({ const Value t247356 = get(self, NM(331), SITE(162256)); invoke(t247356, NM(1548), SITE(162257), nullptr, uint32_t(0)); })}; invoke(t247354, NM(5), SITE(162258), t247355, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_95398, NM(78), SITE(162259)), null)) {
(void)({ const Value t247357 = out7_95400; ({ const Value t247358[] = {glue({TX(16113), ({ const Value t247359[] = {v_95398}; call(G.pic_4924, undefined, t247359, uint32_t(1)); }), TX(4392)})}; invoke(t247357, NM(5), SITE(162260), t247358, uint32_t(1)); }); });
}
}
if (equal(get(v_95398, NM(1845), SITE(162261)), TX(2793))) {
(void)({ const Value t247360 = out7_95400; ({ const Value t247361[] = {({ const Value t247362 = self; ({ const Value t247363[] = {glue({TX(16114), get(s2_95399, NM(852), SITE(162262)), TX(183), ({ Value t247365; t247365 = ({ const Value t247366 = get(s2_95399, NM(1851), SITE(162263)); if (t247366.none()) goto L247364; get(t247366, NM(37), SITE(162264)); }); L247364: t247365; })}), Value(array())}; invoke(t247362, NM(836), SITE(162265), t247363, uint32_t(2)); }); })}; invoke(t247360, NM(5), SITE(162266), t247361, uint32_t(1)); }); });
}
if (truthy(({ const Value t247367 = get(v_95398, NM(60), SITE(162267)); !truthy(t247367) ? t247367 : Value(!equal(get(v_95398, NM(1845), SITE(162268)), TX(2607))); }))) {
(void)({ const Value t247368 = out7_95400; ({ const Value t247369[] = {glue({TX(15989), ({ const Value t247370[] = {get(v_95398, NM(60), SITE(162269))}; call(G.h3_4931, undefined, t247370, uint32_t(1)); }), TX(4446)})}; invoke(t247368, NM(5), SITE(162270), t247369, uint32_t(1)); }); });
}
if (truthy(({ const Value t247371 = get(v_95398, NM(1863), SITE(162271)); !truthy(t247371) ? t247371 : Value(equal(get(v_95398, NM(1845), SITE(162272)), TX(2607))); }))) {
(void)({ const Value t247372 = out7_95400; ({ const Value t247373[] = {({ const Value t247374 = self; ({ const Value t247375[] = {get(v_95398, NM(1863), SITE(162273))}; invoke(t247374, NM(1863), SITE(162274), t247375, uint32_t(1)); }); })}; invoke(t247372, NM(5), SITE(162275), t247373, uint32_t(1)); }); });
}
if (truthy(({ const Value t247379 = ({ Value t247377; t247377 = ({ const Value t247378 = get(v_95398, NM(1846), SITE(162276)); if (t247378.none()) goto L247376; lengthOf(t247378, SITE(162277)); }); L247376: t247377; }); !truthy(t247379) ? t247379 : Value(!truthy(get(v_95398, NM(3626), SITE(162278)))); }))) {
(void)({ const Value t247380 = out7_95400; ({ const Value t247381[] = {({ const Value t247382 = self; ({ const Value t247383[] = {({ const Value t247384 = get(v_95398, NM(1846), SITE(162279)); ({ const Value t247385[] = {Value(function(w18295, "", 1, {}, 2))}; invoke(t247384, NM(4), SITE(162280), t247385, uint32_t(1)); }); })}; invoke(t247382, NM(1846), SITE(162281), t247383, uint32_t(1)); }); })}; invoke(t247380, NM(5), SITE(162282), t247381, uint32_t(1)); }); });
}
if (truthy(({ const Value t247386 = get(v_95398, NM(1855), SITE(162283)); !truthy(t247386) ? t247386 : Value(!looseEqual(get(v_95398, NM(1856), SITE(162284)), null)); }))) {
(void)({ const Value t247387 = out7_95400; ({ const Value t247388[] = {(({ Value t247393 = get(self, NM(171), SITE(162290)); equal(t247393, get(v_95398, NM(1856), SITE(162291))); }) ? glue({TX(16115), ({ const Value t247389 = global(NM(2313), SITE(162285)); ({ const Value t247390[] = {get(self, NM(6), SITE(162286))}; invoke(t247389, NM(2314), SITE(162287), t247390, uint32_t(1)); }); }), TX(16116)}) : glue({TX(16117), get(v_95398, NM(1856), SITE(162288)), TX(16118), ({ const Value t247391[] = {({ const Value t247392 = get(v_95398, NM(1857), SITE(162289)); truthy(t247392) ? t247392 : TX(26); })}; call(G.h3_4931, undefined, t247391, uint32_t(1)); }), TX(16119)}))}; invoke(t247387, NM(5), SITE(162292), t247388, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_95398, NM(1856), SITE(162293)), null) && !equal(({ Value t247395; t247395 = ({ const Value t247396 = get(self, NM(3283), SITE(162294)); const Value t247397 = get(t247396, NM(2230), SITE(162295)); if (t247397.none()) goto L247394; call(t247397, t247396, nullptr, uint32_t(0)); }); L247394: t247395; }), Value(0.0)))) {
(void)({ const Value t247398 = out7_95400; ({ const Value t247399[] = {TX(16120)}; invoke(t247398, NM(5), SITE(162296), t247399, uint32_t(1)); }); });
}
(void)({ const Value t247400 = get(v_95398, NM(1847), SITE(162297)); ({ const Value t247401[] = {Value(function(w18296, "", 2, {out7_95400, main_95401, v_95398, self}, 2))}; invoke(t247400, NM(12), SITE(162298), t247401, uint32_t(1)); }); });
if (truthy(({ const bool t247402 = equal(get(v_95398, NM(1845), SITE(162299)), TX(2607)); !t247402 ? Value(t247402) : lengthOf(get(v_95398, NM(1791), SITE(162300)), SITE(162301)); }))) {
(void)({ const Value t247403 = out7_95400; ({ const Value t247404[] = {glue({TX(16121), ({ const Value t247405 = self; ({ const Value t247406[] = {get(v_95398, NM(1791), SITE(162302))}; invoke(t247405, NM(2299), SITE(162303), t247406, uint32_t(1)); }); })})}; invoke(t247403, NM(5), SITE(162304), t247404, uint32_t(1)); }); });
}
if (equal(get(v_95398, NM(1845), SITE(162305)), TX(2793))) {
(void)({ const Value t247407 = out7_95400; ({ const Value t247408[] = {glue({TX(16122), (equal(get(self, NM(265), SITE(162306)), TX(4525)) ? TX(15938) : TX(26)), TX(16123), (equal(get(self, NM(265), SITE(162307)), TX(4525)) ? TX(15941) : TX(16124)), TX(16125)})}; invoke(t247407, NM(5), SITE(162308), t247408, uint32_t(1)); }); });
}
return made(SHAPE(2552), {get(v_95398, NM(1829), SITE(162309)), get(v_95398, NM(1477), SITE(162310)), get(v_95398, NM(1301), SITE(162311)), ({ const Value t247409 = get(v_95398, NM(508), SITE(162312)); truthy(t247409) ? t247409 : listed({TX(2713)}); }), ({ const Value t247410 = out7_95400; ({ const Value t247411[] = {TX(26)}; invoke(t247410, NM(42), SITE(162313), t247411, uint32_t(1)); }); }), shop2_95402, (truthy(main_95401) ? ({ const Value t247412 = self; ({ const Value t247413[] = {main_95401, get(main_95401, NM(451), SITE(162314))}; invoke(t247412, NM(1852), SITE(162315), t247413, uint32_t(2)); }); }) : TX(26))});
}
// next2 156928
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value d_95513 = c[0]; 
if (truthy(get(G.S36_4966, NM(2158), SITE(162899)))) {
return undefined;
}
Value l_95514 = ({ const Value t248051[] = {call(G.garageCars_4946, undefined, nullptr, uint32_t(0)), ({ const Value t248052 = G.store4_3934; ({ const Value t248053[] = {TX(13330), TX(2528)}; invoke(t248052, NM(147), SITE(162900), t248053, uint32_t(2)); }); })}; call(G.row4_3924, undefined, t248051, uint32_t(2)); });
(void)({ Value t248059 = G.S36_4966; ({ const Value t248058 = element(l_95514, ({ Value t248057 = ({ Value t248056 = add(({ const Value t248054 = l_95514; ({ const Value t248055[] = {get(G.S36_4966, NM(78), SITE(162901))}; invoke(t248054, NM(328), SITE(162902), t248055, uint32_t(1)); }); }), d_95513); add(t248056, lengthOf(l_95514, SITE(162903))); }); Jmod(num(t248057), num(lengthOf(l_95514, SITE(162904)))); })); set(t248059, NM(78), t248058, SITE(162905)); t248058; }); });
(void)f5365(undefined);
return undefined;
}
// nextMuch 157038
Value w18427(const Call& c) { Globals& G = *now_; (void)c;      
Value k_95541 = call(G.muchKey_5071, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t248164 = !truthy(k_95541); t248164 ? Value(t248164) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t248166 = get(G.S36_4966, NM(1003), SITE(163015)); ({ const double t248165 = Jmod(num(add(element(get(G.S36_4966, NM(1003), SITE(163014)), k_95541), Value(1.0))), 4.0); put(t248166, k_95541, Value(t248165)); t248165; }); });
(void)({ const Value t248167 = G.store4_3934; ({ const Value t248168[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163016))}; invoke(t248167, NM(150), SITE(163017), t248168, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t248169[] = {({ Value t248170 = G.MUCH_5070; element(t248170, element(get(G.S36_4966, NM(1003), SITE(163018)), k_95541)); }), TX(16226)}; call(G.showEar_5066, undefined, t248169, uint32_t(2)); });
if ((equal(G.sheet8_5089, TX(16227)) || equal(G.sheet8_5089, TX(4437)))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// controls 157266
Value w18485(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5152, NM(171), SITE(163342))) ? add(({ Value t248466 = ({ const Value t248465[] = {TX(16263), TX(16264), (equal(get(G.S36_4966, NM(988), SITE(163341)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))}; call(G.ask_5098, undefined, t248465, uint32_t(4)); }); add(t248466, call(G.padPage_5114, undefined, nullptr, uint32_t(0))); }), TX(16435)) : TX(26)), ({ const Value t248467[] = {TX(16436), TX(16437), listed({listed({Value(1.0), TX(16438)}), listed({Value(0.0), TX(16439)})}), get(get(G.S36_4966, NM(2222), SITE(163343)), NM(1417), SITE(163344)), TX(16440)}; call(G.ask_5098, undefined, t248467, uint32_t(5)); }), ({ const Value t248468[] = {TX(16229), TX(16276), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(2222), SITE(163345)), NM(2798), SITE(163346)), ({ const Value t248470 = ({ Value t248469 = G.TILTED_5086; element(t248469, get(G.tilt_5087, NM(494), SITE(163347))); }); truthy(t248470) ? t248470 : TX(16279); })}; call(G.ask_5098, undefined, t248468, uint32_t(5)); }), ({ const Value t248471[] = {TX(16280), TX(16281), listed({TX(13778), TX(13777)}), get(get(G.S36_4966, NM(2222), SITE(163348)), NM(37), SITE(163349))}; call(G.ask_5098, undefined, t248471, uint32_t(4)); }), ({ const Value t248472[] = {TX(16441), TX(16442), listed({TX(16443), TX(16267), TX(16444)}), get(get(G.S36_4966, NM(2222), SITE(163350)), NM(401), SITE(163351)), TX(16445)}; call(G.ask_5098, undefined, t248472, uint32_t(5)); }), ({ const Value t248473[] = {TX(16446), TX(16447), listed({TX(4726), TX(16448)}), get(get(G.S36_4966, NM(2222), SITE(163352)), NM(173), SITE(163353))}; call(G.ask_5098, undefined, t248473, uint32_t(4)); }), (truthy(get(G.pad_5152, NM(171), SITE(163354))) ? TX(26) : call(G.rumbleAsk_5112, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5152, NM(171), SITE(163355))) ? TX(26) : call(G.padPage_5114, undefined, nullptr, uint32_t(0)))});
}
// covered 157792
Value w18589(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5089));
}
// function 157929
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249149 = G.tour_5129; ({ const Value t249150[] = {Value((-1.0))}; invoke(t249149, NM(2606), SITE(163914), t249150, uint32_t(1)); }); });
}
// send 158682
Value w18690(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5181, SITE(164155)))) {
{
(void)({ const Value t249378[] = {G.buf_5181, G.move2_5182}; call(global(NM(2300), SITE(164156)), undefined, t249378, uint32_t(2)); });
(void)(G.buf_5181 = Value(array()));
(void)(G.move2_5182 = Value(array()));
}
}
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w160, "germanyview.js:107 function"},
{(const void*)w243, "germanyland.js:138 function"},
{(const void*)f244, "germanyland.js:138 r"}, {(const void*)w244, "germanyland.js:138 r"},
{(const void*)f254, "road.js:63 down5"},
{(const void*)w300, "road.js:154 function"},
{(const void*)f316, "road.js:26 journey"},
{(const void*)f373, "road.js:192 tempAt"},
{(const void*)w398, "road.js:227 orbit"},
{(const void*)f416, "roadfine.js:67 arm3"},
{(const void*)w496, "figure.js:187 function"},
{(const void*)w564, "figure.js:198 harp"},
{(const void*)w681, "roadyard.js:18 function"},
{(const void*)f724, "roadstop.js:14 shopBack"}, {(const void*)w724, "roadstop.js:14 shopBack"},
{(const void*)f815, "restplace.js:77 board"},
{(const void*)f817, "restplace.js:79 playground"},
{(const void*)g828, "stationlocal.js:53 function"}, {(const void*)w828, "stationlocal.js:53 function"},
{(const void*)w841, "stationlocal.js:60 function"},
{(const void*)w1038, "stationwild.js:19 function"},
{(const void*)g1051, "stationwild.js:24 function"}, {(const void*)w1051, "stationwild.js:24 function"},
{(const void*)g1177, "stationrest.js:45 function"}, {(const void*)w1177, "stationrest.js:45 function"},
{(const void*)g1220, "stationrest.js:63 function"}, {(const void*)w1220, "stationrest.js:63 function"},
{(const void*)g1225, "stationrest.js:65 function"}, {(const void*)w1225, "stationrest.js:65 function"},
{(const void*)g1239, "stationrest.js:73 function"}, {(const void*)w1239, "stationrest.js:73 function"},
{(const void*)w1271, "stationmoonrest.js:32 function"},
{(const void*)w1322, "stationmoon.js:16 function"},
{(const void*)f1397, "stationway.js:30 side7"},
{(const void*)w1471, "bodylight.js:36 function"},
{(const void*)f1475, "paint.js:100 picture"},
{(const void*)f1488, "carpipes.js:34 tip"},
{(const void*)w1513, "carart.js:1221 function"},
{(const void*)w1666, "roaddust.js:10 verge2"},
{(const void*)w1682, "roadpaint.js:30 function"},
{(const void*)w1695, "roadpaint.js:48 function"},
{(const void*)w1715, "roadpaint.js:66 function"},
{(const void*)w1761, "roadpaint.js:108 function"},
{(const void*)f1818, "weather.js:182 sunAt"},
{(const void*)w1949, "roadview.js:405 function"},
{(const void*)f1969, "roadview.js:422 red"}, {(const void*)w1969, "roadview.js:422 red"},
{(const void*)f2127, "roadview.js:174 keep4"}, {(const void*)w2127, "roadview.js:174 keep4"},
{(const void*)f2133, "roadview.js:180 coastOf"},
{(const void*)w2135, "roadview.js:186 function"},
{(const void*)w2168, "roadview.js:294 function"},
{(const void*)w2184, "roadview.js:550 tracks"},
{(const void*)w2212, "roadview.js:741 function"},
{(const void*)f2233, "alpsland.js:64 fronts3"}, {(const void*)w2233, "alpsland.js:64 fronts3"},
{(const void*)f2245, "alpsland.js:70 P14"},
{(const void*)f2303, "nevadaview.js:315 sash"},
{(const void*)w2356, "nevadaland.js:125 function"},
{(const void*)w2359, "nevadaland.js:127 function"},
{(const void*)f2446, "africahouses.js:16 q2"},
{(const void*)w2488, "africaview.js:97 function"},
{(const void*)f2502, "africaview.js:130 P14"},
{(const void*)f2631, "asiaplaces.js:32 plume"},
{(const void*)w2632, "asiaplaces.js:33 function"},
{(const void*)w2638, "asiaplaces.js:51 function"},
{(const void*)f2658, "asiaplaces.js:89 sells"},
{(const void*)f2780, "floridaview.js:320 r"},
{(const void*)w2793, "floridaview.js:343 function"},
{(const void*)f2835, "floridaplaces.js:133 fronts12"}, {(const void*)w2835, "floridaplaces.js:133 fronts12"},
{(const void*)f2838, "floridaplaces.js:140 seacow"},
{(const void*)w2964, "mooncity.js:112 function"},
{(const void*)f3257, "japankit.js:172 X2"},
{(const void*)w3295, "japantokyo.js:100 function"},
{(const void*)w3357, "japantokyo.js:194 function"},
{(const void*)w3367, "japantokyo.js:211 function"},
{(const void*)w3501, "mould.js:18 rect"},
{(const void*)f3751, "lineup.js:13 lamp8"},
{(const void*)f3808, "meet.js:81 line8"},
{(const void*)w3817, "skin.js:11 function"},
{(const void*)w3857, "skin.js:37 function"},
{(const void*)w3868, "solid.js:10 function"},
{(const void*)w3873, "solid.js:11 function"},
{(const void*)w3922, "solid.js:57 function"},
{(const void*)f4048, "traffic.js:109 rlf"},
{(const void*)f4117, "clocks.js:203 ringed"},
{(const void*)f4169, "scene.js:231 y"},
{(const void*)w4199, "order.js:12 function"},
{(const void*)f4302, "builder.js:15 other2"},
{(const void*)w4372, "career.js:71 function"},
{(const void*)w4399, "career.js:270 function"},
{(const void*)w4428, "career.js:366 function"},
{(const void*)w4461, "career.js:494 function"},
{(const void*)f4725, "shopunder.js:44 outBelow"},
{(const void*)w4878, "shophome.js:56 function"},
{(const void*)w4920, "shophome.js:110 function"},
{(const void*)w4922, "shophome.js:111 function"},
{(const void*)w4933, "shopshed.js:17 function"},
{(const void*)f5070, "shopshed.js:268 x"},
{(const void*)w5102, "shopshed.js:296 function"},
{(const void*)w5134, "shoppaint.js:67 function"},
{(const void*)w5166, "shopacts.js:56 function"},
{(const void*)w5204, "shopacts.js:105 function"},
{(const void*)w5256, "shopdeal.js:9 function"},
{(const void*)f5314, "shopbig.js:29 cup2"},
{(const void*)w5328, "shopbig.js:43 function"},
{(const void*)w5527, "roadshape.js:43 known"},
{(const void*)w5601, "draw.js:78 evened"},
{(const void*)w6083, "dials.js:398 pos"},
{(const void*)w6087, "dials.js:401 back"},
{(const void*)w6103, "dials.js:428 setCar"},
{(const void*)w6149, "many.js:27 townAt"},
{(const void*)w6158, "germanykit.js:41 run"},
{(const void*)w6241, "germanyview.js:71 frisian"},
{(const void*)w6342, "germanydom.js:58 function"},
{(const void*)w6426, "alpsview.js:121 kid"},
{(const void*)w6503, "germanysights.js:75 onionchurch"},
{(const void*)f6597, "germanyland.js:52 mat5"}, {(const void*)w6597, "germanyland.js:52 mat5"},
{(const void*)w6775, "roadcars.js:5 P2"},
{(const void*)w6792, "roadcars.js:70 isCar"},
{(const void*)w6803, "roadcars.js:171 pick2"},
{(const void*)w6810, "roadhorn.js:15 constructor"},
{(const void*)w6831, "roadhorn.js:69 function"},
{(const void*)w6869, "roadfast.js:62 function"},
{(const void*)w6950, "roadroom.js:52 function"},
{(const void*)w6951, "roadroom.js:55 claim"},
{(const void*)w6986, "roadhand.js:71 flee"},
{(const void*)w7043, "figure.js:5 mix3"},
{(const void*)w7157, "figure.js:121 pray"},
{(const void*)w7212, "wildkin.js:137 monkey"},
{(const void*)w7239, "roadside.js:31 wet"},
{(const void*)f7294, "roadyard.js:64 at11"},
{(const void*)w7301, "moonsuit.js:17 coat"},
{(const void*)w7373, "roadstop.js:126 function"},
{(const void*)g7427, "stationlocal.js:15 function"}, {(const void*)w7427, "stationlocal.js:15 function"},
{(const void*)w7452, "stationwild.js:4 door"},
{(const void*)w7494, "stationplays.js:80 function"},
{(const void*)g7553, "stationplays.js:114 function"}, {(const void*)w7553, "stationplays.js:114 function"},
{(const void*)w7616, "stationlife.js:89 pet"},
{(const void*)w7632, "stationlife.js:105 z"},
{(const void*)w7770, "stationlife.js:255 stool"},
{(const void*)w7787, "stationlife.js:256 balls"},
{(const void*)w7834, "roadsky.js:77 jet"},
{(const void*)w7988, "roaddust.js:6 clamp7"},
{(const void*)f8048, "roadage.js:90 near11"}, {(const void*)w8048, "roadage.js:90 near11"},
{(const void*)w8153, "cloudpaint.js:163 cc"},
{(const void*)w8327, "weatherview.js:5 frac2"},
{(const void*)w8424, "light.js:180 constructor"},
{(const void*)w8572, "alpsvillage.js:5 matAt2"},
{(const void*)w8597, "alpsvillage.js:30 runOf"},
{(const void*)w8642, "alpsland.js:19 function"},
{(const void*)w8701, "alpslittles.js:4 snowy3"},
{(const void*)w8799, "nevadaview.js:19 tube3"},
{(const void*)w8839, "nevadaview.js:157 function"},
{(const void*)w8965, "nevadaland.js:26 set4"},
{(const void*)w9272, "nevadalittles.js:77 crowd"},
{(const void*)f9402, "nevadacity.js:65 arc2"},
{(const void*)w9498, "africaplants.js:32 function"},
{(const void*)w9629, "africalittles.js:98 picnic"},
{(const void*)w9637, "africaview.js:7 wheel3"},
{(const void*)w9638, "africaview.js:8 pumpWheel"},
{(const void*)w9676, "africaview.js:44 function"},
{(const void*)w9727, "africaview.js:159 roof"},
{(const void*)w9775, "africamarket.js:15 function"},
{(const void*)w9808, "africamarket.js:40 function"},
{(const void*)w9918, "asiaview.js:259 express"},
{(const void*)w9920, "asiaview.js:265 bay"},
{(const void*)w9931, "asiaview.js:285 function"},
{(const void*)w9939, "asiaview.js:292 ledboards"},
{(const void*)w9961, "asiaview.js:329 planters"},
{(const void*)f9981, "asiaview.js:361 top2"},
{(const void*)w10016, "asiaplaces.js:25 ash"},
{(const void*)w10080, "asiaplaces.js:212 nightmarket"},
{(const void*)w10093, "asiaplaces.js:229 cabbages"},
{(const void*)w10120, "africaplaces.js:11 coco"},
{(const void*)w10213, "africaplaces.js:203 herders"},
{(const void*)w10326, "asiabazaar.js:23 function"},
{(const void*)f10374, "asiabazaar.js:77 r"},
{(const void*)w10386, "asia.js:9 flat4"},
{(const void*)w10400, "asia.js:38 bank"},
{(const void*)w10412, "asia.js:81 species"},
{(const void*)w10458, "floridaview.js:31 seaoats"},
{(const void*)w10544, "floridaview.js:226 function"},
{(const void*)w10580, "floridaview.js:264 whitebirds"},
{(const void*)w10639, "floridaplaces.js:30 dunes2"},
{(const void*)w10651, "floridaplaces.js:141 cabin"},
{(const void*)w10673, "floridaplaces.js:163 cigarworks"},
{(const void*)w10680, "floridaplaces.js:170 stonefort"},
{(const void*)w10708, "floridaplaces.js:206 firetower"},
{(const void*)w10755, "floridaplaces.js:240 function"},
{(const void*)w10784, "floridaplaces.js:278 carriage"},
{(const void*)w10803, "floridacity.js:5 city"},
{(const void*)f10823, "floridacity.js:42 r"},
{(const void*)w10828, "floridacity.js:48 yachtrow"},
{(const void*)w11053, "moontown.js:79 hives"},
{(const void*)w11129, "mooncity.js:92 lookOf4"},
{(const void*)w11149, "mooncity.js:196 open5"},
{(const void*)w11192, "moonlockview.js:27 racks"},
{(const void*)w11198, "moonlockview.js:35 sum2"},
{(const void*)w11201, "moonlockview.js:62 nextAir"},
{(const void*)w11242, "moonsights.js:46 watchers"},
{(const void*)w11246, "moonsights.js:54 beaconmast"},
{(const void*)w11314, "dreamview.js:109 massdriver"},
{(const void*)f11315, "dreamview.js:109 H5"},
{(const void*)w11415, "japankit.js:56 shade7"},
{(const void*)w11461, "japankit.js:184 steam"},
{(const void*)w11469, "japantokyo.js:18 whole"},
{(const void*)w11660, "japanlittles.js:55 keitruckpark"},
{(const void*)f11697, "japanlittles.js:89 one7"}, {(const void*)w11697, "japanlittles.js:89 one7"},
{(const void*)w11764, "japancars.js:5 add8"},
{(const void*)w11858, "stamps.js:24 function"},
{(const void*)w11873, "stamps.js:37 clip"},
{(const void*)w11879, "stamps.js:49 function"},
{(const void*)w11975, "close.js:17 function"},
{(const void*)f12201, "moon.js:151 P14"},
{(const void*)w12287, "form3.js:82 ccw"},
{(const void*)f12422, "scene.js:80 cut3"},
{(const void*)w12454, "scene.js:100 structures"},
{(const void*)w12505, "scene.js:161 function"},
{(const void*)w12811, "traffic.js:295 function"},
{(const void*)w13035, "traffic.js:673 function"},
{(const void*)w13060, "eight.js:95 draw"},
{(const void*)w13169, "young.js:166 front"},
{(const void*)w13175, "young.js:257 bonnet"},
{(const void*)w13231, "young.js:758 bonnet"},
{(const void*)w13383, "icons.js:719 draw"},
{(const void*)w13418, "cars3.js:274 draw"},
{(const void*)w13887, "clocks.js:61 on"},
{(const void*)w13901, "clocks.js:122 on"},
{(const void*)w13924, "clocks.js:215 function"},
{(const void*)w13941, "clocks.js:239 face4"},
{(const void*)w14022, "young.js:9 door"},
{(const void*)w14259, "shopthings.js:33 g"},
{(const void*)w14263, "shopthings.js:36 glow"},
{(const void*)w14356, "shopwrecks.js:10 leaf3"},
{(const void*)w14395, "heat.js:4 noise2"},
{(const void*)w14441, "scene.js:147 pickup"},
{(const void*)w14592, "crash.js:15 on"},
{(const void*)w14627, "crash.js:122 function"},
{(const void*)w14629, "crash.js:126 function"},
{(const void*)w14676, "strip.js:37 map"},
{(const void*)f14686, "strip.js:77 X"},
{(const void*)w14697, "order.js:4 function"},
{(const void*)w14711, "profile.js:5 keys2"},
{(const void*)w14888, "crowd.js:287 fade"},
{(const void*)w14933, "surroundlife.js:40 function"},
{(const void*)w14987, "surroundlife.js:97 function"},
{(const void*)w15025, "surroundlife.js:137 function"},
{(const void*)w15078, "surroundlife.js:194 function"},
{(const void*)w15083, "surroundlife.js:199 function"},
{(const void*)w15124, "surroundlife.js:212 function"},
{(const void*)w15228, "surround.js:140 function"},
{(const void*)w15267, "surround.js:166 function"},
{(const void*)w15317, "surround.js:245 scare"},
{(const void*)w15329, "surround.js:253 own8"},
{(const void*)w15368, "station.js:53 scene"},
{(const void*)w15418, "station.js:153 function"},
{(const void*)w15476, "radio.js:34 function"},
{(const void*)w15505, "announcer.js:39 function"},
{(const void*)w15622, "venue.js:7 function"},
{(const void*)w15661, "roaddock.js:21 function"},
{(const void*)w15712, "tour.js:59 steer"},
{(const void*)w15735, "tour.js:114 word_"},
{(const void*)w15762, "tour.js:181 function"},
{(const void*)w15816, "rumble.js:33 function"},
{(const void*)w15921, "career.js:293 learn"},
{(const void*)w15954, "career.js:423 function"},
{(const void*)w16112, "career.js:576 function"},
{(const void*)w16132, "career.js:594 fits"},
{(const void*)w16233, "career.js:912 function"},
{(const void*)w16236, "career.js:913 function"},
{(const void*)w16302, "career.js:947 function"},
{(const void*)w16340, "careerrun.js:35 function"},
{(const void*)w16441, "shopcar.js:5 constructor"},
{(const void*)w16466, "shopmarta.js:33 function"},
{(const void*)w16483, "shopmarta.js:41 function"},
{(const void*)w16486, "shopmarta.js:44 function"},
{(const void*)w16490, "shopmarta.js:50 drawing"},
{(const void*)w16527, "shopollie.js:1 fits"},
{(const void*)w16580, "shopollie.js:77 cups"},
{(const void*)w16639, "shopollie.js:120 key4"},
{(const void*)w16641, "shopollie.js:125 things16"},
{(const void*)w16733, "shophome.js:1 still"},
{(const void*)w16738, "shopdrive.js:1 HIGH"},
{(const void*)w16838, "shophome.js:85 function"},
{(const void*)w17032, "shopshed.js:150 lying4"},
{(const void*)w17119, "shoplife.js:23 function"},
{(const void*)w17293, "shopsound.js:46 function"},
{(const void*)w17538, "shopbig.js:63 title"},
{(const void*)f17719, "firstevening.js:110 at11"},
{(const void*)w17896, "weekcard.js:24 function"},
{(const void*)w17988, "weekcard.js:113 live"},
{(const void*)w18119, "weekcard.js:207 at11"},
{(const void*)w18125, "careerview.js:11 near10"},
{(const void*)w18127, "careerview.js:12 inUnits"},
{(const void*)w18172, "careerview.js:110 function"},
{(const void*)w18204, "careerview.js:154 function"},
{(const void*)w18292, "careerview.js:242 plain"},
{(const void*)w18402, "main.js:235 next2"},
{(const void*)w18427, "main.js:250 nextMuch"},
{(const void*)w18485, "main.js:307 controls"},
{(const void*)w18589, "main.js:407 covered"},
{(const void*)w18623, "main.js:429 function"},
{(const void*)w18690, "makerwork.js:3 send"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
