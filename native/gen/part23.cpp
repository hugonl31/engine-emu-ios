#include "game.hpp"
// function 16895
Value w292(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const Value e_8556 = c.fn->held_()[1]; const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8558 = c[0]; 
return Value(std::fabs(num(element(f266(add(e_8556, u_8558), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// r 21309
Value f451(double k_9374, Value sd_9366, Value n3_9367, Value i_9368) { Globals& G = *now_; 
return ({ const Value t5974[] = {sd_9366, Value(((1200.0 + (num(n3_9367) * 16.0)) + k_9374)), i_9368}; call(G.hash_29, undefined, t5974, uint32_t(3)); });
}
// rect 22260
Value f494(Value a2_9757, Value b_9758, double W6_9759, double H5_9760, Value col_9761, Value ink_9762, Value area5_9745) { if (missing(ink_9762)) ink_9762 = Value(true); 
return ({ const Value t6938[] = {listed({listed({a2_9757, b_9758}), listed({add(a2_9757, Value(W6_9759)), b_9758}), listed({add(a2_9757, Value(W6_9759)), add(b_9758, Value(H5_9760))}), listed({a2_9757, add(b_9758, Value(H5_9760))})}), col_9761, ink_9762}; call(area5_9745, undefined, t6938, uint32_t(3)); });
}
// rake 22381
Value w522(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7080 = listed({listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.5))}), listed({add(x_9750, Value(0.2)), Value(0.05)})}); f495(t7080, 0.028, ({ const Value t7079[] = {TX(350)}; call(tint4_9742, undefined, t7079, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7082 = listed({listed({add(x_9750, Value(0.08)), Value(0.04)}), listed({add(x_9750, Value(0.34)), Value(0.04)})}); f495(t7082, 0.04, ({ const Value t7081[] = {TX(69)}; call(tint4_9742, undefined, t7081, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// wrench 22470
Value w547(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7174 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.03))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.1))})}); f495(t7174, 0.045, ({ const Value t7173[] = {TX(376)}; call(tint4_9742, undefined, t7173, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// limbs2 23399
Value f617(Box* c2_9824, Value nearLegs_9907, Value leg3_9883, Value lc_9914) { 
(void)({ const Value t8328 = c2_9824->v; invoke(t8328, NM(132), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8329 = nearLegs_9907; ({ const Value t8330[] = {leg3_9883}; invoke(t8329, NM(12), SITE(5410), t8330, uint32_t(1)); }); });
(void)({ const Value t8331 = lc_9914; set(c2_9824->v, NM(49), t8331, SITE(5411)); t8331; });
(void)({ const Value t8332 = c2_9824->v; invoke(t8332, NM(134), SITE(5412), nullptr, uint32_t(0)); });
return undefined;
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
// function 28405
Value w895(const Call& c) { (void)c;     Value S37_11704 = c[0]; 
return ({ Obj* t13919 = object(5); copyInto(t13919, ({ const Value t13920 = S37_11704; ({ const Value t13921[] = {TX(16)}; invoke(t13920, NM(877), SITE(8859), t13921, uint32_t(1)); }); })); t13919->put(NM(111), Value(2.0)); t13919->put(NM(115), Value(2.0)); t13919->put(NM(116), TX(973)); t13919->put(NM(10), ({ 0.0; undefined; })); Value{t13919}; });
}
// function 29294
Value w1040(const Call& c) { (void)c;   const Value S37_11999 = c.fn->held_()[0];  Value b_12005 = c[0]; 
return ({ const Value t15926 = b_12005; ({ const Value t15927[] = {({ const Value t15928 = S37_11999; ({ const Value t15929[] = {TX(955), TX(47), TX(931)}; invoke(t15928, NM(887), SITE(10193), t15929, uint32_t(3)); }); }), Value(8.0)}; invoke(t15926, NM(890), SITE(10194), t15927, uint32_t(2)); }); });
}
// function 29302
Value w1044(const Call& c) { (void)c;     Value b_12009 = c[0]; 
return ({ const Value t15933 = b_12009; ({ const Value t15934[] = {Value(1.0)}; invoke(t15933, NM(892), SITE(10198), t15934, uint32_t(1)); }); });
}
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
// function 33044
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12837 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t21621 = a2_12837; ({ const Value t21622[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21621, NM(890), SITE(13971), t21622, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21623 = a2_12837; ({ const Value t21624[] = {Value((-1.0)), G.slow2_948}; invoke(t21623, NM(892), SITE(13972), t21624, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33052
Value w1337(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12838 = c.fn->held_()[0];  Value a2_12840 = c[0]; Value i_12841 = c[1]; 
return ({ const Value t21653 = a2_12840; ({ const Value t21654[] = {Value(({ double t21655 = (num(get(S37_12838, NM(0), SITE(13986))) - 1.4); (t21655 + (num(i_12841) * 1.4)); })), get(S37_12838, NM(74), SITE(13987)), G.slow2_948}; invoke(t21653, NM(886), SITE(13988), t21654, uint32_t(3)); }); });
}
// function 40730
Value w1498(const Call& c) { (void)c;   const Value items_13863 = c.fn->held_()[0];  Value t_13906 = c[0]; Value i_13907 = c[1]; 
if (!truthy(get(t_13906, NM(171), SITE(16007)))) {
return undefined;
}
Value a2_13908 = element(items_13863, (num(i_13907) - 1.0)); Value z_13909 = element(items_13863, (num(i_13907) - 2.0));
double h4_13910 = (truthy(get(a2_13908, NM(994), SITE(16013))) ? std::atan2((-1.0), 0.0) : ({ double t24370 = ({ double t24369 = ({ Value t24367 = get(a2_13908, NM(33), SITE(16008)); (num(t24367) - num(get(z_13909, NM(33), SITE(16009)))); }); std::atan2(t24369, ({ Value t24368 = get(a2_13908, NM(0), SITE(16010)); (num(t24368) - num(get(z_13909, NM(0), SITE(16011)))); })); }); (t24370 + (2.0 * std::atan(num(get(a2_13908, NM(169), SITE(16012)))))); }));
double q2_13911 = (({ double t24373 = ({ Value t24371 = get(t_13906, NM(33), SITE(16014)); (num(t24371) - num(get(a2_13908, NM(33), SITE(16015)))); }); std::atan2(t24373, ({ Value t24372 = get(t_13906, NM(0), SITE(16016)); (num(t24372) - num(get(a2_13908, NM(0), SITE(16017)))); })); }) - h4_13910);
(void)(q2_13911 = ({ double t24374 = std::sin(q2_13911); std::atan2(t24374, std::cos(q2_13911)); }));
(void)({ const double t24375 = std::tan((q2_13911 / 2.0)); set(t_13906, NM(169), Value(t24375), SITE(16018)); t24375; });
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
// function 41188
Value w1549(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14202 = c.fn->held_()[0]; const Value k_14225 = c.fn->held_()[1]; const Value K_14204 = c.fn->held_()[2]; const Value z_14226 = c.fn->held_()[3]; const Value d_14196 = c.fn->held_()[4]; const Value real3_14227 = c.fn->held_()[5]; const Value ax2_14198 = c.fn->held_()[6]; const Value S37_14205 = c.fn->held_()[7];  Value t_14230 = c[0]; Value n3_14231 = c[1]; 
if (truthy(({ Value t24966; t24966 = ({ const Value t24967 = element(get(V3_14202, NM(892), SITE(16364)), k_14225); if (t24967.none()) goto L24965; ({ const Value t24968[] = {n3_14231}; invoke(t24967, NM(10), SITE(16365), t24968, uint32_t(1)); }); }); L24965: t24966; }))) {
return undefined;
}
Value q2_14232 = element(K_14204, add(z_14226, n3_14231));
if (truthy(({ const bool t24970 = !truthy(q2_14232); t24970 ? Value(t24970) : ({ const Value t24969 = get(d_14196, NM(233), SITE(16366)); !truthy(t24969) ? t24969 : Value(!equal(get(q2_14232, NM(9), SITE(16367)), TX(189))); }); }))) {
return ({ const Value t24971 = real3_14227; ({ const Value t24972[] = {t_14230}; invoke(t24971, NM(5), SITE(16368), t24972, uint32_t(1)); }); });
}
if (equal(get(q2_14232, NM(9), SITE(16369)), TX(1425))) {
{
Value P14_14233 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14233, t_14230, ax2_14198, undefined);
(void)({ const Value t24973 = get(S37_14205, NM(1005), SITE(16370)); ({ const Value t24974[] = {made(SHAPE(297), {get(P14_14233, NM(232), SITE(16371)), get(q2_14232, NM(107), SITE(16372)), get(q2_14232, NM(994), SITE(16373))})}; invoke(t24973, NM(5), SITE(16374), t24974, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14232, NM(9), SITE(16375)), TX(189))) {
{
Value P14_14234 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14234, t_14230, ax2_14198, undefined);
Value y_14235 = ({ const Value t24976 = ({ const Value t24975 = get(P14_14234, NM(232), SITE(16376)); invoke(t24975, NM(605), SITE(16377), nullptr, uint32_t(0)); }); ({ const Value t24977[] = {Value(function(w1550, "", 1, {}, 2))}; invoke(t24976, NM(41), SITE(16378), t24977, uint32_t(1)); }); });
(void)({ const Value t24978 = element(S37_14205, get(q2_14232, NM(9), SITE(16379))); ({ const Value t24979[] = {made(SHAPE(298), {f1539(t_14230, ax2_14198), ({ const Value t24980 = global(NM(39), SITE(16380)); ({ Arr* t24981 = array(1); spread(t24981, y_14235); const Value t24981r = invoke(t24980, NM(251), SITE(16381), t24981->a, uint32_t(t24981->n)); keep(t24981); t24981r; }); }), ({ const Value t24982 = global(NM(39), SITE(16382)); ({ Arr* t24983 = array(1); spread(t24983, y_14235); const Value t24983r = invoke(t24982, NM(252), SITE(16383), t24983->a, uint32_t(t24983->n)); keep(t24983); t24983r; }); })})}; invoke(t24978, NM(5), SITE(16384), t24979, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 41199
Value w1550(const Call& c) { (void)c;     Value p_14236 = c[0]; 
return element(p_14236, 1.0);
}
// function 41329
Value w1565(const Call& c) { (void)c;     Value h4_14343 = c[0]; 
return ({ const Value t25284[] = {h4_14343, Value(16.0)}; call(global(NM(1075), SITE(16680)), undefined, t25284, uint32_t(2)); });
}
// function 42379
Value w1613(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value rgb8_14293 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin2_14270 = num(c.fn->held_()[3]); const double u_14281 = num(c.fn->held_()[4]);  Value q2_14613 = c[0]; 
return f1580(q2_14613, 0.0, ctx_14255, rgb8_14293, base9_14283, fin2_14270, u_14281);
}
// put5 43643
Value f1672(Value x_15079, Value o_15080, Value PY_15053, Value H5_15061) { Globals& G = *now_; 
return ({ const Value t27353[] = {({ const Value t27354[] = {x_15079}; call(H5_15061, undefined, t27354, uint32_t(1)); }), add(Value(G.OURS_33), o_15080)}; call(PY_15053, undefined, t27353, uint32_t(2)); });
}
// function 43646
Value w1673(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_15068 = c.fn->held_()[0]; const Value world_15054 = c.fn->held_()[1];  Value X_15084 = c[0]; 
return Value(({ Value t27355 = f1668(X_15084, world_15054); (num(t27355) - G.OURS_33); }));
}
// function 46508
Value w1822(const Call& c) { (void)c;     Value d_16537 = c[0]; 
return ({ Value t29606 = ({ const Value t29604 = d_16537; invoke(t29604, NM(1272), SITE(19376), nullptr, uint32_t(0)); }); add(t29606, Value((num(({ const Value t29605 = d_16537; invoke(t29605, NM(1273), SITE(19377), nullptr, uint32_t(0)); })) / 60.0))); });
}
// put5 48769
Value f1846(Value o_16800, Value M6_16801, double grey_16673, Value land_16680, Value dusty2_16675, double share__16674) { Globals& G = *now_; 
double g_16802 = (num(({ Value t30209 = ({ Value t30208 = element(o_16800, 0.0); add(t30208, element(o_16800, 1.0)); }); add(t30209, element(o_16800, 2.0)); })) / 3.0); double r_16803 = ({ Value t30211 = ({ const Value t30210[] = {element(o_16800, 0.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30210, uint32_t(3)); }); (num(t30211) * num(element(M6_16801, 0.0))); }); double e_16804 = ({ Value t30213 = ({ const Value t30212[] = {element(o_16800, 1.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30212, uint32_t(3)); }); (num(t30213) * num(element(M6_16801, 1.0))); }); double b_16805 = ({ Value t30215 = ({ const Value t30214[] = {element(o_16800, 2.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30214, uint32_t(3)); }); (num(t30215) * num(element(M6_16801, 2.0))); });
return listed({({ const Value t30216[] = {element(land_16680, 0.0), (truthy(dusty2_16675) ? ({ const Value t30217[] = {Value(r_16803), Value((g_16802 * 0.8)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30217, uint32_t(3)); }) : Value(r_16803)), Value(share__16674)}; call(G.mix_26, undefined, t30216, uint32_t(3)); }), ({ const Value t30218[] = {element(land_16680, 1.0), (truthy(dusty2_16675) ? ({ const Value t30219[] = {Value(e_16804), Value((g_16802 * 0.62)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30219, uint32_t(3)); }) : Value(e_16804)), Value(share__16674)}; call(G.mix_26, undefined, t30218, uint32_t(3)); }), ({ const Value t30220[] = {element(land_16680, 2.0), (truthy(dusty2_16675) ? ({ const Value t30221[] = {Value(b_16805), Value((g_16802 * 0.4)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30221, uint32_t(3)); }) : Value(b_16805)), Value(share__16674)}; call(G.mix_26, undefined, t30220, uint32_t(3)); })});
}
// forest 50813
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17095 = c.fn->held_()[0]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B8_17246 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17096 = c.fn->held_()[17]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_17618 = c[0]; Value z_17619 = c[1]; Value i0_17620 = c[2]; Value N8_17621 = c[3]; Value x02_17622 = c[4]; const Value t32597 = listOf(c[5]); Value lo_17623 = element(t32597, 0.0); Value hi_17624 = element(t32597, 1.0); Value col_17625 = element(t32597, 2.0); 
bool any2_17626 = false;
Value T5_17627 = Value(array()); Value U2_17628 = Value(array());
{ double i_17629 = 0.0;
for (; less(Value(i_17629), N8_17621, 0); (i_17629 = (i_17629 + 1.0))) {
{
Value j_17630 = add(i0_17620, Value(i_17629)); Value q2_17631 = ({ const Value t32599[] = {get(world_17095, NM(72), SITE(21172)), add(Value(760.0), n3_17618), Value((num(j_17630) / 9.0))}; call(G.noise_30, undefined, t32599, uint32_t(3)); }); Value g_17632 = ({ const Value t32600[] = {get(world_17095, NM(72), SITE(21173)), add(Value(770.0), n3_17618), Value((num(j_17630) / 23.0))}; call(G.noise_30, undefined, t32600, uint32_t(3)); }); double top2_17633 = f2095(({ Value t32602 = add(hi_17624, Value((110.0 * num(q2_17631)))); add(t32602, Value((34.0 * (num(({ const Value t32601[] = {get(world_17095, NM(72), SITE(21174)), Value(772.0), j_17630, n3_17618}; call(G.hash_29, undefined, t32601, uint32_t(4)); })) - 0.5)))); }), z_17619, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t32605 = i_17629; ({ const double t32604 = ({ Value t32603 = element(Y_17245->v, i_17629); Jmax(num(t32603), Jmin(top2_17633, num(element(B8_17246->v, i_17629)))); }); put(T5_17627, Value(t32605), Value(t32604)); t32604; }); });
(void)({ double t32618 = i_17629; ({ const double t32617 = ({ Value t32616 = element(T5_17627, i_17629); Jmax(num(t32616), num(({ Value t32615 = element(T5_17627, i_17629); add(t32615, Value(({ double t32614 = ({ double t32612 = ({ double t32611 = f2095(Value(({ Value t32610 = ({ Value t32608 = add(lo_17623, Value((46.0 * num(({ const Value t32606[] = {get(world_17095, NM(72), SITE(21175)), add(Value(774.0), n3_17618), Value((num(j_17630) / 5.3))}; call(G.noise_30, undefined, t32606, uint32_t(3)); }))))); add(t32608, Value((22.0 * (num(({ const Value t32607[] = {get(world_17095, NM(72), SITE(21176)), Value(775.0), j_17630, n3_17618}; call(G.hash_29, undefined, t32607, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t32610), num(({ Value t32609 = add(f1906((((num(j_17630) * G.STEP7_1381) * num(z_17619)) / num(f3_17114->v)), world_17095), Value(14.0)); add(t32609, Value((60.0 * num(g_17632)))); }))); })), z_17619, yh_17122, H0_17119, f3_17114, dz_17106); Jmin(t32611, num(element(B8_17246->v, i_17629))); }); (t32612 - num(element(T5_17627, i_17629))); }); (t32614 * (1.0 - num(({ const Value t32613[] = {g_17632, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t32613, uint32_t(3)); })))); }))); }))); }); put(U2_17628, Value(t32618), Value(t32617)); t32617; }); });
if (({ Value t32619 = element(U2_17628, i_17629); less(t32619, add(element(T5_17627, i_17629), Value(1.0)), 1); })) {
(void)(any2_17626 = true);
}
}
} }
if (!any2_17626) {
return undefined;
}
(void)({ const Value t32620 = c2_17093->v; invoke(t32620, NM(132), SITE(21177), nullptr, uint32_t(0)); });
{ double i_17634 = 0.0;
for (; less(Value(i_17634), N8_17621, 0); (i_17634 = (i_17634 + 1.0))) {
{
Value x_17635 = add(x02_17622, Value(({ double t32622 = i_17634; (t32622 * num(SP_17188->v)); }))); double t_17636 = (({ Value t32623 = element(U2_17628, i_17634); less(t32623, add(element(T5_17627, i_17634), Value(1.5)), 1); }) ? (truthy(double(i32(i_17634) & i32(1.0))) ? 1.6 : 0.0) : 0.0);
if (truthy(i_17634)) { (void)({ const Value t32624 = c2_17093->v; ({ const Value t32625[] = {x_17635, Value((num(element(T5_17627, i_17634)) - t_17636))}; invoke(t32624, NM(138), SITE(21178), t32625, uint32_t(2)); }); });
 } else { (void)({ const Value t32626 = c2_17093->v; ({ const Value t32627[] = {x_17635, element(T5_17627, i_17634)}; invoke(t32626, NM(139), SITE(21179), t32627, uint32_t(2)); }); });
 }
}
} }
{ double i_17637 = (num(N8_17621) - 1.0);
for (; (i_17637 >= 0.0); (i_17637 = (i_17637 - 1.0))) {
(void)({ const Value t32629 = c2_17093->v; ({ const Value t32630[] = {add(x02_17622, Value(({ double t32631 = i_17637; (t32631 * num(SP_17188->v)); }))), element(U2_17628, i_17637)}; invoke(t32629, NM(138), SITE(21180), t32630, uint32_t(2)); }); });
} }
(void)({ const Value t32632 = c2_17093->v; invoke(t32632, NM(137), SITE(21181), nullptr, uint32_t(0)); });
(void)({ Value t32637 = c2_17093->v; ({ const Value t32636 = ({ const Value t32633[] = {f2114(z_17619, f2110(({ const Value t32634 = L2_17146->v; ({ const Value t32635[] = {col_17625}; invoke(t32634, NM(229), SITE(21182), t32635, uint32_t(1)); }); }), Value(0.5), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.9)}; call(G.css_1312, undefined, t32633, uint32_t(2)); }); set(t32637, NM(49), t32636, SITE(21183)); t32636; }); });
(void)({ const Value t32638 = c2_17093->v; invoke(t32638, NM(134), SITE(21184), nullptr, uint32_t(0)); });
return undefined;
}
// function 51045
Value w1924(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33027 = c2_17093->v; invoke(t33027, NM(134), SITE(21381), nullptr, uint32_t(0)); });
}
// keep4 49937
Value f2127(Value key7_19132, Value x_19133, Value y_19134, Value m3_19135, Value b_19136, Value paint4_19137, Value mk_19138, Value STILL_17195, Box* c2_17093, Value still__17196, Value box10_17094, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* right_17124, Value world_17095, Box* land_17111, Value st4_17096, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 

return (truthy(STILL_17195) ? ({ const Value t36765 = STILL_17195; ({ const Value t36766[] = {c2_17093->v, key7_19132, x_19133, y_19134, m3_19135, b_19136, still__17196, Value(function(w2129, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), paint4_19137, mk_19138}, 2)), Value(function(w2130, "", 1, {mk_19138, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2)), Value(((num(y_19134) - num(get(box10_17094, NM(33), SITE(23553)))) / num(m3_19135)))}; invoke(t36765, NM(271), SITE(23554), t36766, uint32_t(10)); }); }) : f2128(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), paint4_19137, mk_19138));
}
Value w2127(const Call& c) { (void)c; const Value STILL_17195 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17196 = c.fn->held_()[2]; const Value box10_17094 = c.fn->held_()[3]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17096 = c.fn->held_()[14]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2127(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17195, c2_17093, still__17196, box10_17094, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// turn5 49985
Value f2134(Value az_19175, Value el2_19176, Box* view10_17127, Value st4_17096, Box* w_17098, Box* f3_17114, Value cx_19168, Box* yh_17122) { Globals& G = *now_; 
double d_19177 = (num(az_19175) - num(view10_17127->v));
(void)(d_19177 = ({ double t36799 = d_19177; (t36799 - ({ double t36798 = G.TAU30_1375; (t36798 * Jround(({ double t36797 = d_19177; (t36797 / G.TAU30_1375); }))); })); }));
return (truthy(get(st4_17096, NM(40), SITE(23566))) ? (({ double t36800 = std::fabs(d_19177); (t36800 > (((num(w_17098->v) / 2.0) / num(f3_17114->v)) + 0.6)); }) ? null : listed({add(cx_19168, Value((num(f3_17114->v) * d_19177))), Value((num(yh_17122->v) - (num(f3_17114->v) * std::tan(num(el2_19176))))), Value(d_19177)})) : ((std::fabs(d_19177) > 1.25) ? null : listed({add(cx_19168, Value((num(f3_17114->v) * std::tan(d_19177)))), Value((num(yh_17122->v) - ({ double t36801 = (num(f3_17114->v) * std::tan(num(el2_19176))); (t36801 / std::cos(d_19177)); }))), Value(d_19177)})));
}
Value w2134(const Call& c) { (void)c; Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17096 = c.fn->held_()[1]; Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19168 = c.fn->held_()[4]; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2134(c[0], c[1], view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122)); }
// slipNear 50384
Value f2144(double X_19237, Box* stop2_17233) { Globals& G = *now_; 
return (truthy(({ const Value t36946 = stop2_17233->v; !truthy(t36946) ? t36946 : Value(({ double t36945 = std::fabs((X_19237 - num(get(stop2_17233->v, NM(81), SITE(23662))))); less(Value(t36945), add(get(G.STOP_527, NM(127), SITE(23663)), Value(36.0)), 0); })); })) ? ({ const Value t36944[] = {Value((X_19237 - num(get(stop2_17233->v, NM(81), SITE(23661)))))}; call(G.verge_824, undefined, t36944, uint32_t(1)); }) : Value(99.0));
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
// function 58643
Value w2331(const Call& c) { (void)c;   const Value d_20444 = c.fn->held_()[0];  Value i_20447 = c[0]; 
return Value(less(element(d_20444, i_20447), Value(0.03), 1));
}
// roof4 58713
Value f2339(Value q2_20507, Value K_20488, Value css11_20494, Value mixc12_20495, Value o_20492, Value L2_20496) { 
return (less(get(K_20488, NM(300), SITE(25194)), Value(0.3), 1) ? f2338(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496) : ({ const Value t39232[] = {({ const Value t39233[] = {({ const Value t39234 = K_20488; ({ const Value t39235[] = {get(o_20492, NM(74), SITE(25189)), ({ const Value t39236 = L2_20496; ({ const Value t39237[] = {q2_20507}; invoke(t39236, NM(350), SITE(25190), t39237, uint32_t(1)); }); })}; invoke(t39234, NM(248), SITE(25191), t39235, uint32_t(2)); }); }), get(L2_20496, NM(62), SITE(25192)), Value((0.5 * (1.0 - num(get(L2_20496, NM(223), SITE(25193))))))}; call(mixc12_20495, undefined, t39233, uint32_t(3)); })}; call(css11_20494, undefined, t39232, uint32_t(1)); }));
}
// Yb 58713
double f2341(Value b_20509, Value y_20490, Value m3_20491) { 
return (num(y_20490) - (num(b_20509) * num(m3_20491)));
}
// kraalRing 64495
Value f2453(Value K_21193, Value P14_21194, Value mat5_21195, double x_21196, double r_21197, Value s2_21198) { 
Value wood4_21199 = ({ const Value t40833[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_21195, undefined, t40833, uint32_t(1)); });
return made(SHAPE(414), {Value(function(w2455, "back", 0, {Value(x_21196), Value(r_21197), s2_21198, P14_21194, wood4_21199}, 2)), Value(function(w2456, "front", 0, {Value(x_21196), Value(r_21197), s2_21198, P14_21194, wood4_21199}, 2))});
}
// function 66169
Value w2495(const Call& c) { (void)c;     Value q2_21474 = c[0]; 
return element(q2_21474, 1.0);
}
// function 67853
Value w2582(const Call& c) { (void)c;   const Value c2_22150 = c.fn->held_()[0];  const Value t42807 = listOf(c[0]); Value x_22181 = element(t42807, 0.0); Value y_22182 = element(t42807, 1.0); Value e_22183 = c[1]; 
return ({ const Value t42808 = c2_22150; const Value t42809 = element(t42808, (truthy(e_22183) ? TX(87) : TX(88))); ({ const Value t42810[] = {x_22181, y_22182}; call(t42809, t42808, t42810, uint32_t(2)); }); });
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
// citystreet 70498
Value f2681(Value K_23102) { Globals& G = *now_; 
const Value t44877 = K_23102; needObject(t44877); Value world_23103 = get(t44877, NM(90), SITE(28550)); Value right_23104 = get(t44877, NM(264), SITE(28551)); Value box10_23105 = get(t44877, NM(204), SITE(28552)); Value PX_23106 = get(t44877, NM(260), SITE(28553)); Value PY_23107 = get(t44877, NM(261), SITE(28554)); Value f3_23108 = get(t44877, NM(154), SITE(28555)); Value dz_23109 = get(t44877, NM(249), SITE(28556)); Value s2_23110 = get(t44877, NM(81), SITE(28557)); Value around_23111 = get(t44877, NM(173), SITE(28558)); Value clearOf_23112 = get(t44877, NM(269), SITE(28559)); Value c2_23113 = get(t44877, NM(99), SITE(28560)); double z_23114 = 62.0; double m3_23115 = (num(f3_23108) / num(add(Value(z_23114), dz_23109))); double G14_23116 = 24.0; double a2_23117 = (std::floor(((num(s2_23110) - ((({ Value t44879 = ({ const Value t44878[] = {s2_23110, Value(z_23114)}; call(PX_23106, undefined, t44878, uint32_t(2)); }); (num(t44879) - num(get(box10_23105, NM(0), SITE(28561)))); }) + 40.0) / m3_23115)) / G14_23116)) - 1.0); double b_23118 = std::ceil((num(add(s2_23110, Value((((num(right_23104) - num(({ const Value t44880[] = {s2_23110, Value(z_23114)}; call(PX_23106, undefined, t44880, uint32_t(2)); }))) + 40.0) / m3_23115)))) / G14_23116)); Value mat5_23119 = ({ const Value t44881[] = {K_23102}; call(G.near6_1913, undefined, t44881, uint32_t(1)); }); Value ink_23120 = ({ const Value t44882 = K_23102; ({ const Value t44883[] = {get(K_23102, NM(195), SITE(28562)), Value(0.6)}; invoke(t44882, NM(188), SITE(28563), t44883, uint32_t(2)); }); }); Value wide3_23121 = made(SHAPE(428), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t44884 = 0.9; set(c2_23113, NM(135), Value(t44884), SITE(28564)); t44884; });
{ Box* i_23123 = box(Value(a2_23117));
for (bool t44885 = false;; t44885 = true) { if (t44885) { i_23123 = box(i_23123->v); (i_23123->v = Value((num(i_23123->v) + 1.0)));
 } if (!less(i_23123->v, Value(b_23118), 2)) break;
{
double X_23124 = (num(i_23123->v) * G14_23116); Value r_23125 = Value(function(w2682, "r", 1, {world_23103, Value(reinterpret_cast<uint64_t>(i_23123), 0)}, 2)); Value t2_23126 = ({ const Value t44886 = around_23111; ({ const Value t44887[] = {Value(function(w2683, "", 1, {Value(X_23124)}, 2))}; invoke(t44886, NM(326), SITE(28565), t44887, uint32_t(1)); }); });
if (truthy(({ const bool t44891 = ((!truthy(t2_23126) || less(f2682(Value(0.0), world_23103, i_23123), Value(0.97), 1)) || !truthy(({ const Value t44888[] = {Value((X_23124 + 11.0)), Value(27.0)}; call(clearOf_23112, undefined, t44888, uint32_t(2)); }))); t44891 ? Value(t44891) : ({ const Value t44889 = around_23111; ({ const Value t44890[] = {Value(function(w2684, "", 1, {Value(X_23124), wide3_23121}, 2))}; invoke(t44889, NM(8), SITE(28566), t44890, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23127 = ({ const Value t44892[] = {Value(X_23124), Value(z_23114)}; call(PX_23106, undefined, t44892, uint32_t(2)); }); Value y_23128 = add(({ const Value t44893[] = {({ const Value t44894 = world_23103; ({ const Value t44895[] = {Value((X_23124 + 11.0))}; invoke(t44894, NM(338), SITE(28567), t44895, uint32_t(1)); }); }), Value(z_23114)}; call(PY_23107, undefined, t44893, uint32_t(2)); }), Value(2.0));
(void)({ const Value t44896[] = {K_23102, glue({TX(1877), i_23123->v}), x_23127, y_23128, Value(m3_23115), listed({Value((-6.0)), Value(130.0), Value((G14_23116 + 22.0)), Value(2.0)}), Value(function(w2685, "", 2, {r_23125, Value(reinterpret_cast<uint64_t>(i_23123), 0), Value(G14_23116), Value(X_23124)}, 2)), Value(function(w2686, "", 1, {x_23127, y_23128, Value(m3_23115), ink_23120}, 2))}; call(G.kept4_1368, undefined, t44896, uint32_t(8)); });
}
} }
Value t_23122 = ({ const Value t44897 = around_23111; ({ const Value t44898[] = {Value(function(w2687, "", 1, {s2_23110}, 2))}; invoke(t44897, NM(326), SITE(28568), t44898, uint32_t(1)); }); });
if (truthy(t_23122)) {
(void)f2675(K_23102, t_23122);
}
return undefined;
}
// r 80411
Value f2842(double n4_24605, Value sd_24595, Value b_24594) { Globals& G = *now_; 
return ({ const Value t48098[] = {sd_24595, Value((2740.0 + n4_24605)), b_24594}; call(G.hash_29, undefined, t48098, uint32_t(3)); });
}
// cyclists 83915
Value f2966(Value K_25411, Value Q_25412, double z_25413, Value v_25414, Value G14_25415, double share6_25416, Value key7_25417) { Globals& G = *now_; 
if (truthy(get(K_25411, NM(1557), SITE(31571)))) {
return undefined;
}
double off3_25418 = (num(v_25414) * num(get(K_25411, NM(94), SITE(31572)))); const Value t49940 = listOf(({ const Value t49939[] = {K_25411, Value(z_25413), Value(4.0)}; call(G.span3_2414, undefined, t49939, uint32_t(3)); })); Value x02_25419 = element(t49940, 0.0); Value x12_25420 = element(t49940, 1.0);
{ Box* i_25421 = box(Value((std::floor(((num(x02_25419) - off3_25418) / num(G14_25415))) - 1.0)));
for (bool t49941 = false;; t49941 = true) { if (t49941) { i_25421 = box(i_25421->v); (i_25421->v = Value((num(i_25421->v) + 1.0)));
 } if (!({ Value t49942 = i_25421->v; less(t49942, Value(std::ceil(((num(x12_25420) - off3_25418) / num(G14_25415)))), 2); })) break;
{

if (less(f2967(0.0, Q_25412, key7_25417, i_25421), Value(share6_25416), 1)) {
continue;
}
double X_25423 = ((num(({ Value t49943 = i_25421->v; add(t49943, Value((0.7 * num(f2967(1.0, Q_25412, key7_25417, i_25421))))); })) * num(G14_25415)) + off3_25418);
if ((less(Value(X_25423), add(({ const Value t49944 = Q_25412; ({ const Value t49945[] = {Value(z_25413)}; invoke(t49944, NM(100), SITE(31573), t49945, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25423 > (num(({ const Value t49946 = Q_25412; ({ const Value t49947[] = {Value(z_25413)}; invoke(t49946, NM(169), SITE(31574), t49947, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t49948 = K_25411; ({ const Value t49949[] = {made(SHAPE(457), {TX(1826), Value(Jmod(std::fabs(num(i_25421->v)), 7.0)), Value(X_25423), Value(Jsign(num(v_25414))), Value(std::fabs(num(v_25414))), Value(1.8), ({ Value t49950 = listed({TX(1989), TX(1990), TX(1991), TX(1992)}); element(t49950, Jmod(std::fabs(num(i_25421->v)), 4.0)); }), Value(std::fabs(X_25423)), Value(0.0), Value(true)}), Value(z_25413), Value(function(w2968, "", 1, {Q_25412}, 2))}; invoke(t49948, NM(1442), SITE(31575), t49949, uint32_t(3)); }); });
double m3_25424 = ({ Value t49951 = get(K_25411, NM(154), SITE(31576)); (num(t49951) / num(add(Value(z_25413), get(K_25411, NM(249), SITE(31577))))); }); double n3_25425 = (0.74 * num(get(get(K_25411, NM(190), SITE(31578)), NM(179), SITE(31579))));
(void)({ Value t49961 = ({ const Value t49952[] = {K_25411, ({ const Value t49953 = K_25411; ({ const Value t49954[] = {Value(X_25423), Value(z_25413)}; invoke(t49953, NM(260), SITE(31580), t49954, uint32_t(2)); }); }), ({ const Value t49955 = K_25411; ({ const Value t49956[] = {add(({ const Value t49957 = Q_25412; ({ const Value t49958[] = {Value(X_25423)}; invoke(t49957, NM(336), SITE(31581), t49958, uint32_t(1)); }); }), Value(0.3)), Value(z_25413)}; invoke(t49955, NM(261), SITE(31582), t49956, uint32_t(2)); }); }), Value(m3_25424), ({ const Value t49959 = K_25411; ({ const Value t49960[] = {get(K_25411, NM(195), SITE(31583)), Value(0.6)}; invoke(t49959, NM(188), SITE(31584), t49960, uint32_t(2)); }); }), Value(Jsign(num(v_25414)))}; call(G.pen4_1916, undefined, t49952, uint32_t(6)); }); Value t49962 = f2916(Value(std::floor((num(f2967(2.0, Q_25412, key7_25417, i_25421)) * 1000000.0)))); f2443(t49961, std::fabs(X_25423), t49962, Value(function(w2969, "", 1, {K_25411, Value(n3_25425)}, 2)), undefined); });
}
} }
return undefined;
}
// table8 83931
Value f2970(Value K_25430, Value Q_25431, double X_25432, double z_25433, bool taken_25434) { Globals& G = *now_; 
if (truthy(get(K_25430, NM(1557), SITE(31594)))) {
return undefined;
}
double m3_25435 = ({ Value t49975 = get(K_25430, NM(154), SITE(31595)); (num(t49975) / num(add(Value(z_25433), get(K_25430, NM(249), SITE(31596))))); }); Value P14_25436 = ({ const Value t49976[] = {K_25430, ({ const Value t49977 = K_25430; ({ const Value t49978[] = {Value(X_25432), Value(z_25433)}; invoke(t49977, NM(260), SITE(31597), t49978, uint32_t(2)); }); }), ({ const Value t49979 = K_25430; ({ const Value t49980[] = {add(({ const Value t49981 = Q_25431; ({ const Value t49982[] = {Value(X_25432)}; invoke(t49981, NM(336), SITE(31598), t49982, uint32_t(1)); }); }), Value(0.3)), Value(z_25433)}; invoke(t49979, NM(261), SITE(31599), t49980, uint32_t(2)); }); }), Value(m3_25435), ({ const Value t49983 = K_25430; ({ const Value t49984[] = {get(K_25430, NM(195), SITE(31600)), Value(0.6)}; invoke(t49983, NM(188), SITE(31601), t49984, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49976, uint32_t(5)); });
(void)({ const double t49985 = 0.8; set(get(K_25430, NM(99), SITE(31602)), NM(135), Value(t49985), SITE(31603)); t49985; });
for (Walk t49986(listed({Value((-1.0)), Value(1.0)})); t49986.next();) { Value s2_25439 = t49986.now();
(void)({ const Value t49987 = P14_25436; ({ const Value t49988[] = {listed({listed({listed({Value((num(s2_25439) * 0.75)), Value(0.0)}), listed({Value((num(s2_25439) * 0.75)), Value(0.46)}), listed({Value((num(s2_25439) * 1.02)), Value(0.46)}), listed({Value((num(s2_25439) * 1.06)), Value(0.95)})})}), f2971(listed({Value(170.0), Value(150.0), Value(120.0)}), K_25430), Value(Jmax(1.0, (0.06 * m3_25435)))}; invoke(t49987, NM(205), SITE(31604), t49988, uint32_t(3)); }); });
}
if (taken_25434) {
{
double id_25440 = std::floor((num(({ const Value t49989[] = {Value(double(i32((X_25432 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t49989, uint32_t(2)); })) * 1000000.0));
(void)f2919(K_25430, Value((X_25432 - 0.8)), Value(z_25433), ({ Obj* t49990 = object(5); copyInto(t49990, f2916(Value(id_25440))); t49990->put(NM(84), element(listed({TX(990), TX(991), TX(1149)}), Jmod(id_25440, 3.0))); t49990->put(NM(85), Value(1.0)); t49990->put(NM(117), Value(0.0)); t49990->put(NM(1), Value(id_25440)); Value{t49990}; }), -0.0);
if (truthy(Jmod(id_25440, 4.0))) {
(void)f2919(K_25430, Value((X_25432 + 0.8)), Value(z_25433), ({ Obj* t49991 = object(5); copyInto(t49991, f2916(Value((id_25440 + 3.0)))); t49991->put(NM(84), element(listed({TX(991), TX(990)}), Jmod(id_25440, 2.0))); t49991->put(NM(85), Value((-1.0))); t49991->put(NM(117), Value(0.0)); t49991->put(NM(1), Value((id_25440 + 2.0))); Value{t49991}; }), 0.0);
}
}
}
(void)({ const Value t49992 = P14_25436; ({ const Value t49993[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f2971(listed({Value(206.0), Value(196.0), Value(176.0)}), K_25430), Value(true)}; invoke(t49992, NM(204), SITE(31605), t49993, uint32_t(6)); }); });
(void)({ const Value t49994 = P14_25436; ({ const Value t49995[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f2971(listed({Value(120.0), Value(126.0), Value(130.0)}), K_25430), Value(Jmax(1.0, (0.07 * m3_25435)))}; invoke(t49994, NM(205), SITE(31606), t49995, uint32_t(3)); }); });
return undefined;
}
// y 84406
Value f3019(Value X_25758, double h4_25759, Value K_25741, Value Q_25742, double z_25743) { 
return ({ const Value t50896 = K_25741; ({ const Value t50897[] = {add(({ const Value t50898 = Q_25742; ({ const Value t50899[] = {X_25758}; invoke(t50898, NM(336), SITE(32089), t50899, uint32_t(1)); }); }), Value(h4_25759)), Value(z_25743)}; invoke(t50896, NM(261), SITE(32090), t50897, uint32_t(2)); }); });
}
// P14 84642
Value f3044(Value q2_25929, Value K_25909) { 
return ({ const Value t51336 = K_25909; ({ const Value t51337[] = {({ const Value t51338 = K_25909; ({ const Value t51339[] = {q2_25929, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t51338, NM(189), SITE(32363), t51339, uint32_t(3)); }); })}; invoke(t51336, NM(188), SITE(32364), t51337, uint32_t(1)); }); });
}
// at11 85119
Value f3101(double y02_26268, double wide3_26269, double a3_26270, Value col_26271, double streak2_26272, double v_26259, double u_26258, Box* R3_26261, Box* G14_26262, Box* B8_26263) { Globals& G = *now_; 
double q2_26273 = ((v_26259 - y02_26268) / wide3_26269);
double k_26274 = ((a3_26270 * std::exp(((-q2_26273) * q2_26273))) * (1.0 + (streak2_26272 * num(({ const Value t51994[] = {Value(77.0), Value(3.0), Value((q2_26273 * 3.1)), Value((u_26258 * 1.3))}; call(G.noise_30, undefined, t51994, uint32_t(4)); })))));
(void)(R3_26261->v = ({ Value t51995 = R3_26261->v; add(t51995, Value((num(element(col_26271, 0.0)) * k_26274))); }));
(void)(G14_26262->v = ({ Value t51996 = G14_26262->v; add(t51996, Value((num(element(col_26271, 1.0)) * k_26274))); }));
(void)(B8_26263->v = ({ Value t51997 = B8_26263->v; add(t51997, Value((num(element(col_26271, 2.0)) * k_26274))); }));
return undefined;
}
// roof 85763
Value f3120(Value K_26533, Value q2_26534, double a2_26535, double b_26536) { Globals& G = *now_; 
const Value t52504 = K_26533; needObject(t52504); Value c2_26537 = get(t52504, NM(99), SITE(33145)); Value f3_26538 = get(t52504, NM(154), SITE(33146)); Value dz_26539 = get(t52504, NM(249), SITE(33147)); Value PX_26540 = get(t52504, NM(260), SITE(33148)); Value PY_26541 = get(t52504, NM(261), SITE(33149)); double m3_26542 = (num(f3_26538) / num(add(G.Z0_2480, dz_26539)));
{ Box* i_26547 = box(Value(std::floor((a2_26535 / G.P12_2488))));
for (bool t52505 = false;; t52505 = true) { if (t52505) { i_26547 = box(i_26547->v); (i_26547->v = Value((num(i_26547->v) + 1.0)));
 } if (!({ Value t52506 = i_26547->v; less(t52506, Value(std::ceil((b_26536 / G.P12_2488))), 2); })) break;
{
double X2_26548 = ({ Value t52507 = add(i_26547->v, Value(0.5)); (num(t52507) * G.P12_2488); });
if ((((X2_26548 - 6.0) < (num(get(q2_26534, NM(100), SITE(33150))) - 1.0)) || less(Value((X2_26548 + 6.0)), add(get(q2_26534, NM(169), SITE(33151)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t52508[] = {K_26533, glue({TX(2046), Value(Jmod((Jmod(num(i_26547->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t52509[] = {Value(X2_26548), G.Z0_2480}; call(PX_26540, undefined, t52509, uint32_t(2)); }), ({ const Value t52510[] = {Value((num(({ Value t52511 = f3121(Value(X2_26548), K_26533); add(t52511, Value(G.H3_2482)); })) - 0.04)), G.Z0_2480}; call(PY_26541, undefined, t52510, uint32_t(2)); }), Value(m3_26542), Value(function(w3122, "", 1, {Value(reinterpret_cast<uint64_t>(i_26547), 0)}, 2))}; call(G.lay_5622, undefined, t52508, uint32_t(9)); });
}
} }
Value X_26544 = ({ Value t52514 = add(get(q2_26534, NM(100), SITE(33152)), Value(52.0)); add(t52514, Value((30.0 * num(({ const Value t52512[] = {({ const Value t52513[] = {q2_26534}; call(G.sum2_2504, undefined, t52513, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t52512, uint32_t(2)); }))))); }); Value x_26545 = ({ const Value t52515[] = {X_26544, G.Z0_2480}; call(PX_26540, undefined, t52515, uint32_t(2)); });
if (((less(({ const Value t52516[] = {({ const Value t52517[] = {q2_26534}; call(G.sum2_2504, undefined, t52517, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t52516, uint32_t(2)); }), Value(0.7), 0) && less(x_26545, Value((num(get(get(K_26533, NM(204), SITE(33153)), NM(0), SITE(33154))) - 30.0)), 1)) && less(x_26545, add(get(K_26533, NM(264), SITE(33155)), Value(30.0)), 0))) {
{
(void)({ Value t52523 = ({ const Value t52518[] = {add(({ Value t52519 = f3121(X_26544, K_26533); add(t52519, Value(G.H3_2482)); }), Value(1.48)), G.Z0_2480}; call(PY_26541, undefined, t52518, uint32_t(2)); }); f3172(K_26533, x_26545, t52523, m3_26542, made(SHAPE(485), {({ const Value t52520 = K_26533; ({ const Value t52521[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52520, NM(188), SITE(33156), t52521, uint32_t(2)); }); }), add(({ const Value t52522[] = {q2_26534}; call(G.sum2_2504, undefined, t52522, uint32_t(1)); }), Value(3.0)), TX(770), Value(1.0)})); });
double t_26550 = Jmod((num(get(K_26533, NM(94), SITE(33157))) * 1.7), 5.0);
if ((t_26550 < 1.6)) {
{
double s2_26551 = (0.4 + (0.6 * num(({ const Value t52524[] = {Value(std::floor((num(get(K_26533, NM(94), SITE(33158))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t52524, uint32_t(2)); }))));
(void)({ const Value t52525[] = {K_26533, add(x_26545, Value((0.5 * m3_26542))), ({ const Value t52526[] = {add(({ Value t52527 = f3121(X_26544, K_26533); add(t52527, Value(G.H3_2482)); }), Value(1.8)), G.Z0_2480}; call(PY_26541, undefined, t52526, uint32_t(2)); }), Value((1.6 * m3_26542)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_26551))}; call(G.glow2_1917, undefined, t52525, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 98237
Value w3615(const Call& c) { (void)c;   const Value z_30186 = c.fn->held_()[0]; const double ha_30197 = num(c.fn->held_()[1]); const double hb_30198 = num(c.fn->held_()[2]); const Value a2_30195 = c.fn->held_()[3]; const Value b_30196 = c.fn->held_()[4];  Value v_30208 = c[0]; 
return listed({element(v_30208, 0.0), element(v_30208, 1.0), Value((num(z_30186) - num(f3614(element(v_30208, 0.0), ha_30197, hb_30198, a2_30195, b_30196))))});
}
// p 98253
Value f3618(double t_30229, Value y_30230, double x_30222, Value w_30217, Value z_30223) { 
return listed({Value((x_30222 + ((num(w_30217) / 2.0) * std::sin(t_30229)))), y_30230, Value((num(z_30223) - ((num(w_30217) / 2.0) * std::cos(t_30229))))});
}
// wall4 98342
Value f3651(Value q2_30353, Value x_30354, Value sx_30355, Value side7_30127, bool tall_30321, Box* B8_30124, Value s2_30112, Value U2_30102, Value c0_30096, Value c1_30097, Box* D9_30125, Box* win3_30322, Box* nc_30325, Box* y02_30323, Box* dy_30324, Box* ex_30119, Box* eb_30120, Value V3_30094, Box* at11_30118, Value card2_30091, double W6_30100, double T4_30101) { Globals& G = *now_; 
Value n3_30356 = f3630(sx_30355, 0.0, 0.0, ex_30119, eb_30120); Value col2_30357 = side7_30127;
if (tall_30321) {
{
Value uv_30358 = Value(function(w3652, "uv", 3, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), s2_30112, U2_30102, sx_30355, c0_30096, c1_30097, card2_30091, Value(W6_30100), Value(T4_30101)}, 2)); double k_30359 = std::ceil(((num(D9_30125->v) / num(get(s2_30112, NM(32), SITE(38332)))) - 0.05));
if ((k_30359 < 2.0)) {
(void)f3633(q2_30353, G.SKIN5_3001, col2_30357, n3_30356, uv_30358, undefined, V3_30094, at11_30118);
} else {
{ double i_30364 = 0.0;
for (; (i_30364 < k_30359); (i_30364 = (i_30364 + 1.0))) {
{
Value b0_30365 = add(B8_30124->v, Value(((num(D9_30125->v) * i_30364) / k_30359))); Value b1_30366 = add(B8_30124->v, Value(((num(D9_30125->v) * (i_30364 + 1.0)) / k_30359))); Value ys_30367 = ({ const Value t61442 = q2_30353; ({ const Value t61443[] = {Value(function(w3653, "", 1, {}, 2))}; invoke(t61442, NM(41), SITE(38333), t61443, uint32_t(1)); }); }); double lo_30368 = num(({ const Value t61444 = global(NM(39), SITE(38334)); ({ Arr* t61445 = array(1); spread(t61445, ys_30367); const Value t61445r = invoke(t61444, NM(251), SITE(38335), t61445->a, uint32_t(t61445->n)); keep(t61445); t61445r; }); })); double hi_30369 = num(({ const Value t61446 = global(NM(39), SITE(38336)); ({ Arr* t61447 = array(1); spread(t61447, ys_30367); const Value t61447r = invoke(t61446, NM(252), SITE(38337), t61447->a, uint32_t(t61447->n)); keep(t61447); t61447r; }); }));
(void)({ Value t61448 = listed({listed({x_30354, Value(lo_30368), b0_30365}), listed({x_30354, Value(lo_30368), b1_30366}), listed({x_30354, Value(hi_30369), b1_30366}), listed({x_30354, Value(hi_30369), b0_30365})}); double t61449 = G.SKIN5_3001; f3633(t61448, t61449, col2_30357, n3_30356, Value(function(w3654, "", 3, {U2_30102, s2_30112, c0_30096, c1_30097, b0_30365, b1_30366, card2_30091, Value(W6_30100), Value(T4_30101)}, 2)), undefined, V3_30094, at11_30118); });
}
} }
}
}
} else {
(void)({ double t61450 = (truthy(win3_30322->v) ? G.WALL4_3002 : G.PLAIN4_3004); Value t61451 = Value(function(w3655, "", 3, {sx_30355, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(reinterpret_cast<uint64_t>(nc_30325), 0), Value(reinterpret_cast<uint64_t>(y02_30323), 0), Value(reinterpret_cast<uint64_t>(dy_30324), 0)}, 2)); f3633(q2_30353, t61450, col2_30357, n3_30356, t61451, win3_30322->v, V3_30094, at11_30118); });
}
return undefined;
}
Value w3651(const Call& c) { (void)c; const Value side7_30127 = c.fn->held_()[0]; const bool tall_30321 = truthy(c.fn->held_()[1]); Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_30112 = c.fn->held_()[3]; const Value U2_30102 = c.fn->held_()[4]; const Value c0_30096 = c.fn->held_()[5]; const Value c1_30097 = c.fn->held_()[6]; Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_30322 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_30325 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_30323 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_30324 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_30094 = c.fn->held_()[14]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card2_30091 = c.fn->held_()[16]; const double W6_30100 = num(c.fn->held_()[17]); const double T4_30101 = num(c.fn->held_()[18]); return Value(f3651(c[0], c[1], c[2], side7_30127, tall_30321, B8_30124, s2_30112, U2_30102, c0_30096, c1_30097, D9_30125, win3_30322, nc_30325, y02_30323, dy_30324, ex_30119, eb_30120, V3_30094, at11_30118, card2_30091, W6_30100, T4_30101)); }
// at11 98757
Value f3710(Value x_30721, Value y_30722, Value b_30723, Value ex_30718, Value eb_30719) { 
return listed({Value(({ double t61955 = (num(element(ex_30718, 0.0)) * num(x_30721)); (t61955 + (num(element(eb_30719, 0.0)) * num(b_30723))); })), y_30722, Value(({ double t61956 = (num(element(ex_30718, 1.0)) * num(x_30721)); (t61956 + (num(element(eb_30719, 1.0)) * num(b_30723))); }))});
}
Value w3710(const Call& c) { (void)c; const Value ex_30718 = c.fn->held_()[0]; const Value eb_30719 = c.fn->held_()[1]; return Value(f3710(c[0], c[1], c[2], ex_30718, eb_30719)); }
// sideOf 101973
Value f3858(Value o_31659) { Globals& G = *now_; 
if (({ Value t63348 = get(o_31659, NM(1365), SITE(39568)); !equal(t63348, ({ 0.0; undefined; })); })) {
{
Value A3_31666 = ({ Value t63349 = G.ART_1119; element(t63349, get(o_31659, NM(1365), SITE(39569))); });
return made(SHAPE(573), {Value(true), Value((({ Value t63350 = get(A3_31666, NM(507), SITE(39570)); (num(t63350) - num(get(A3_31666, NM(509), SITE(39571)))); }) * 100.0)), ({ const Value t63351 = get(A3_31666, NM(552), SITE(39572)); ({ const Value t63352[] = {Value(function(w3859, "", 1, {A3_31666}, 2))}; invoke(t63351, NM(41), SITE(39573), t63352, uint32_t(1)); }); }), get(A3_31666, NM(425), SITE(39574)), Value(function(w3860, "wing", 1, {A3_31666}, 2)), Value(function(w3861, "draw", 2, {o_31659, A3_31666}, 2))});
}
}
if (({ Value t63353 = get(o_31659, NM(1693), SITE(39575)); !equal(t63353, ({ 0.0; undefined; })); })) {
{
Value K2_31672 = ({ Value t63354 = get(o_31659, NM(9), SITE(39576)); f418(t63354, get(o_31659, NM(525), SITE(39577))); }); Value p2_31673 = ({ Value t63355 = get(K2_31672, NM(506), SITE(39578)); element(t63355, get(o_31659, NM(1693), SITE(39579))); }); double tail3_31674 = (truthy(get(o_31659, NM(1693), SITE(39583))) ? 0.0 : ({ Value t63357 = get(p2_31673, NM(508), SITE(39580)); (num(t63357) - ({ Value t63356 = get(K2_31672, NM(523), SITE(39581)); (num(t63356) - (num(get(K2_31672, NM(11), SITE(39582))) / 2.0)); })); })); Value all6_31675 = f3858(({ Obj* t63358 = object(3); copyInto(t63358, o_31659); t63358->put(NM(1693), ({ 0.0; undefined; })); t63358->put(NM(80), ({ Obj* t63359 = object(2); copyInto(t63359, get(o_31659, NM(80), SITE(39584))); t63359->put(NM(259), get(o_31659, NM(1693), SITE(39585))); Value{t63359}; })); Value{t63358}; }));
return made(SHAPE(574), {Value((({ Value t63360 = get(p2_31673, NM(507), SITE(39586)); (num(t63360) - num(get(p2_31673, NM(508), SITE(39587)))); }) * 100.0)), Value((num(get(p2_31673, NM(401), SITE(39588))) * 100.0)), Value(true), ({ const Value t63361 = get(p2_31673, NM(32), SITE(39589)); ({ const Value t63362[] = {Value(function(w3863, "", 1, {p2_31673}, 2))}; invoke(t63361, NM(41), SITE(39590), t63362, uint32_t(1)); }); }), Value(function(w3864, "draw", 2, {Value(tail3_31674), all6_31675}, 2))});
}
}
Value K_31660 = ({ Value t63363 = get(o_31659, NM(9), SITE(39591)); f418(t63363, get(o_31659, NM(525), SITE(39592))); }); double len_31661 = (num(get(K_31660, NM(11), SITE(39593))) * 100.0); double back4_31662 = ((num(get(K_31660, NM(523), SITE(39594))) * 100.0) - (len_31661 / 2.0)); Value axles_31663 = ({ const Value t63364 = get(K_31660, NM(506), SITE(39595)); ({ const Value t63365[] = {Value(function(w3865, "", 2, {K_31660, Value(back4_31662)}, 2))}; invoke(t63364, NM(447), SITE(39596), t63365, uint32_t(1)); }); });
Value p_31665 = ({ const Value t63366 = get(o_31659, NM(1057), SITE(39597)); truthy(t63366) ? t63366 : TX(1702); });
return made(SHAPE(575), {Value(len_31661), axles_31663, Value((num(get(K_31660, NM(401), SITE(39598))) * 100.0)), get(element(get(K_31660, NM(506), SITE(39599)), 0.0), NM(313), SITE(39600)), Value(function(w3869, "draw", 2, {o_31659, p_31665, K_31660}, 2))});
}
// deep4 102024
double f3876(Value q2_31718, double k_31697) { 
return (({ Value t63447 = element(q2_31718, 1.0); (num(t63447) - num(element(q2_31718, 0.0))); }) / k_31697);
}
// soft9 102193
double f3904(Value t_31851) { Globals& G = *now_; 
return ({ (t_31851 = ({ const Value t64170[] = {t_31851}; call(G.clamp_25, undefined, t64170, uint32_t(1)); })); (({ double t64172 = ({ Value t64171 = t_31851; (num(t64171) * num(t_31851)); }); (t64172 * (3.0 - (2.0 * num(t_31851)))); })); });
}
// function 102249
Value w3914(const Call& c) { (void)c;   const Value P05_31913 = c.fn->held_()[0];  Value a2_31924 = c[0]; Value i_31925 = c[1]; 
return Value(std::fabs((num(a2_31924) - num(element(P05_31913, i_31925)))));
}
// function 102659
Value w4012(const Call& c) { (void)c;   const Value liftH_31796 = c.fn->held_()[0]; const double d_32485 = num(c.fn->held_()[1]);  Value x_32486 = c[0]; 
return ({ const Value t64581[] = {x_32486, Value((d_32485 + 14.0))}; call(liftH_31796, undefined, t64581, uint32_t(2)); });
}
// rl 102794
Value f4035(Value P14_32554, Value kind3_32555, Value x_32556, double y_32557, double r_32558, Value rim4_32559, Value col_32560) { Globals& G = *now_; if (missing(rim4_32559)) rim4_32559 = TX(1407); 
(void)({ const Value t64680 = P14_32554; ({ const Value t64681[] = {({ const Value t64682[] = {x_32556, Value(y_32557), Value((r_32558 + 1.4))}; call(G.ov_3163, undefined, t64682, uint32_t(3)); }), rim4_32559}; invoke(t64680, NM(169), SITE(40261), t64681, uint32_t(2)); }); });
(void)({ const Value t64683 = P14_32554; ({ const Value t64684[] = {({ const Value t64685[] = {x_32556, Value(y_32557), Value((r_32558 + 1.4))}; call(G.ov_3163, undefined, t64685, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t64683, NM(1709), SITE(40262), t64684, uint32_t(4)); }); });
Value e_32561 = ({ const Value t64686[] = {x_32556, Value(y_32557), Value(r_32558)}; call(G.ov_3163, undefined, t64686, uint32_t(3)); });
(void)({ const Value t64687 = P14_32554; ({ const Value t64688[] = {kind3_32555, e_32561, col_32560}; invoke(t64687, NM(217), SITE(40263), t64688, uint32_t(3)); }); });
if (truthy(({ const Value t64689[] = {P14_32554}; call(G.dim4_3171, undefined, t64689, uint32_t(1)); }))) {
(void)({ const Value t64690 = P14_32554; ({ const Value t64691[] = {e_32561, Value((y_32557 - r_32558)), Value((y_32557 + r_32558)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t64690, NM(1710), SITE(40264), t64691, uint32_t(4)); }); });
}
return undefined;
}
// front 103496
Value w4054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value low9_32627 = c.fn->held_()[1]; const Value s2_32624 = c.fn->held_()[2];  Value P14_32631 = c[0]; 
for (Walk t65003(({ const Value t65004 = get(q2_32623, NM(1719), SITE(40416)); truthy(t65004) ? t65004 : get(q2_32623, NM(93), SITE(40417)); })); t65003.next();) { Value t_32632 = t65003.now();
(void)({ const Value t65005 = P14_32631; ({ Arr* t65006 = array(1); spread(t65006, t_32632); const Value t65006r = invoke(t65005, NM(513), SITE(40418), t65006->a, uint32_t(t65006->n)); keep(t65006); t65006r; }); });
}
if (truthy(element(({ const Value t65007 = get(q2_32623, NM(1719), SITE(40419)); truthy(t65007) ? t65007 : get(q2_32623, NM(93), SITE(40420)); }), 0.0))) {
(void)({ const Value t65008[] = {P14_32631, Value(({ Value t65011 = element(element(({ const Value t65009 = get(q2_32623, NM(1719), SITE(40421)); truthy(t65009) ? t65009 : get(q2_32623, NM(93), SITE(40422)); }), 0.0), 0.0); (num(t65011) - (num(element(element(({ const Value t65010 = get(q2_32623, NM(1719), SITE(40423)); truthy(t65010) ? t65010 : get(q2_32623, NM(93), SITE(40424)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t65012 = get(q2_32623, NM(396), SITE(40425)); !t65012.none() ? t65012 : Value((num(low9_32627) - 8.0)); }), ({ const Value t65013 = get(q2_32623, NM(1108), SITE(40426)); !t65013.none() ? t65013 : Value(12.0); })}; call(G.below_3176, undefined, t65008, uint32_t(4)); });
}
(void)({ Value t65015; t65015 = ({ const Value t65016 = q2_32623; const Value t65017 = get(t65016, NM(431), SITE(40427)); if (t65017.none()) goto L65014; ({ const Value t65018[] = {P14_32631, Value(0.0)}; call(t65017, t65016, t65018, uint32_t(2)); }); }); L65014: t65015; });
(void)({ const Value t65019 = P14_32631; ({ const Value t65020[] = {({ const Value t65021[] = {s2_32624}; call(G.shell2_3167, undefined, t65021, uint32_t(1)); }), get(q2_32623, NM(199), SITE(40428))}; invoke(t65019, NM(154), SITE(40429), t65020, uint32_t(2)); }); });
(void)({ const Value t65022[] = {P14_32631, ({ const Value t65023[] = {s2_32624}; call(G.shell2_3167, undefined, t65023, uint32_t(1)); }), Value(function(w4055, "", 0, {q2_32623, P14_32631}, 2))}; call(G.inside7_3169, undefined, t65022, uint32_t(3)); });
(void)f4022(P14_32631, s2_32624, ({ const Value t65024 = get(q2_32623, NM(107), SITE(40430)); !t65024.none() ? t65024 : Value(0.35); }));
(void)({ const Value t65025 = q2_32623; ({ const Value t65026[] = {P14_32631}; invoke(t65025, NM(507), SITE(40431), t65026, uint32_t(1)); }); });
if (truthy(get(q2_32623, NM(1698), SITE(40432)))) {
(void)({ Arr* t65027 = array(4); t65027->push(P14_32631); spread(t65027, ({ const Value t65028 = get(q2_32623, NM(1698), SITE(40433)); ({ const Value t65029[] = {Value(0.0), Value(4.0)}; invoke(t65028, NM(187), SITE(40434), t65029, uint32_t(2)); }); })); t65027->push(Value(false)); t65027->push(element(get(q2_32623, NM(1698), SITE(40435)), 4.0)); const Value t65027r = call(G.bigear_3207, undefined, t65027->a, uint32_t(t65027->n)); keep(t65027); t65027r; });
}
if (!equal(get(q2_32623, NM(182), SITE(40436)), Value(0.0))) {
(void)({ const Value t65030 = P14_32631; ({ const Value t65031[] = {({ const Value t65032[] = {s2_32624}; call(G.shell2_3167, undefined, t65032, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t65030, NM(156), SITE(40437), t65031, uint32_t(4)); }); });
}
(void)({ Value t65034; t65034 = ({ const Value t65035 = q2_32623; const Value t65036 = get(t65035, NM(454), SITE(40438)); if (t65036.none()) goto L65033; ({ const Value t65037[] = {P14_32631, Value(0.0)}; call(t65036, t65035, t65037, uint32_t(2)); }); }); L65033: t65034; });
return undefined;
}
// function 127019
Value w4146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33217 = c[0]; 
return ({ const Value t66480[] = {p2_33217, Value(0.34)}; call(G.leaf3_3783, undefined, t66480, uint32_t(2)); });
}
// function 131529
Value w4203(const Call& c) { (void)c;     Value g_33596 = c[0]; 
return lengthOf(get(g_33596, NM(1363), SITE(41621)), SITE(41622));
}
// function 139176
Value w4324(const Call& c) { (void)c;   const Value d_34133 = c.fn->held_()[0];  Value g_34137 = c[0]; 
return Value(({ Value t68433 = get(g_34137, NM(898), SITE(42675)); !equal(t68433, get(d_34133, NM(1), SITE(42676))); }));
}
// stepOf 139516
Value w4365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34230 = c[0]; 
return ({ const Value t68724 = get(c2_34230, NM(422), SITE(42930)); !truthy(t68724) ? t68724 : ({ const Value t68722 = get(({ Value t68721 = G.KITS_161; element(t68721, get(get(c2_34230, NM(422), SITE(42931)), NM(107), SITE(42932))); }), NM(589), SITE(42933)); ({ const Value t68723[] = {Value(function(w4366, "", 1, {c2_34230}, 2))}; invoke(t68722, NM(326), SITE(42934), t68723, uint32_t(1)); }); }); });
}
// function 139740
Value w4378(const Call& c) { (void)c;   const Value s2_34260 = c.fn->held_()[0];  Value c2_34271 = c[0]; 
return ({ Value t68845 = get(s2_34260, NM(1895), SITE(43037)); ({ const Value t68844 = Value(object()); put(t68845, c2_34271, t68844); t68844; }); });
}
// settle2 141614
Value f4509(Value s0_34732, Value result_34733) { 
Value s2_34734 = ({ const Value t70453[] = {s0_34732}; call(global(NM(1865), SITE(44525)), undefined, t70453, uint32_t(1)); });
(void)f4510(s2_34734, result_34733);
return s2_34734;
}
// function 142261
Value w4578(const Call& c) { (void)c;   const Value can5_34967 = c.fn->held_()[0];  Value r_34971 = c[0]; 
return Value(!equal(r_34971, element(can5_34967, 0.0)));
}
// function 142270
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34931 = c.fn->held_()[0];  Value d_34979 = c[0]; 
return glue({TX(3372), ({ const Value t71601[] = {({ const Value t71602 = global(NM(39), SITE(45707)); ({ Arr* t71603 = array(1); spread(t71603, ({ const Value t71604[] = {car3_34931, d_34979}; call(G.lastRuns_4221, undefined, t71604, uint32_t(2)); })); const Value t71603r = invoke(t71602, NM(251), SITE(45708), t71603->a, uint32_t(t71603->n)); keep(t71603); t71603r; }); })}; call(G.sec4_4134, undefined, t71601, uint32_t(1)); }), TX(3373), element(listed({TX(3374), TX(3375), TX(26), TX(3012)}), d_34979), TX(2621)});
}
// function 144551
Value w4754(const Call& c) { (void)c;     Value p2_35628 = c[0]; 
(void)({ const Value t73022 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3713)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3550)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3714)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3715)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3716)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3717)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3718)})}); ({ const Value t73023[] = {Value(function(w4755, "", 2, {p2_35628}, 2))}; invoke(t73022, NM(12), SITE(46595), t73023, uint32_t(1)); }); });
return undefined;
}
// function 144637
Value w4769(const Call& c) { (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35661 = c[0]; 
(void)({ const Value t73155 = p2_35661; ({ const Value t73156[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t73155, NM(281), SITE(46656), t73156, uint32_t(3)); }); });
{ double r_35662 = 0.0;
for (; (r_35662 < 5.0); (r_35662 = (r_35662 + 1.0))) {
{ double c2_35663 = 0.0;
for (; ({ double t73159 = c2_35663; (t73159 < (6.0 - double(i32(r_35662) & i32(1.0)))); }); (c2_35663 = (c2_35663 + 1.0))) {
if (({ double t73162 = ({ double t73160 = (r_35662 * 6.0); (t73160 + c2_35663); }); (t73162 < (28.0 - num(({ const Value t73161 = get(s2_35558, NM(1937), SITE(46657)); truthy(t73161) ? t73161 : Value(0.0); })))); })) {
(void)({ const Value t73163 = p2_35661; ({ const Value t73164[] = {Value(({ double t73165 = (0.07 + (c2_35663 * 0.122)); (t73165 + (truthy(double(i32(r_35662) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_35662 * 0.105))), Value(0.058), ({ Value t73167 = listed({TX(3762), TX(3763), TX(3764)}); element(t73167, Jmod(({ double t73166 = r_35662; (t73166 + c2_35663); }), 3.0)); }), TX(3765), Value(0.014)}; invoke(t73163, NM(80), SITE(46658), t73164, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// at11 146193
Value f4869(Value id_36043, Value P14_35993) { 
return element(get(P14_35993, NM(6), SITE(47282)), id_36043);
}
// function 146293
Value w4897(const Call& c) { (void)c;     Value p3_36085 = c[0]; 
(void)({ const Value t74513 = p3_36085; ({ const Value t74514[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3782), Value(1.0), Value(0.012)}; invoke(t74513, NM(97), SITE(47361), t74514, uint32_t(7)); }); });
(void)({ const Value t74515 = p3_36085; ({ const Value t74516[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(2464), Value(0.012)}; invoke(t74515, NM(156), SITE(47362), t74516, uint32_t(3)); }); });
return undefined;
}
// function 147412
Value w4971(const Call& c) { (void)c;   const Value t_36272 = c.fn->held_()[0]; const Value X_36268 = c.fn->held_()[1]; const Value u_36273 = c.fn->held_()[2];  Value p_36277 = c[0]; 
if (less(t_36272, Value(12.2), 1)) {
(void)({ const Value t75103 = p_36277; ({ const Value t75104[] = {add(X_36268, Value(1.5)), Value(0.0), Value(function(w4972, "", 1, {}, 2))}; invoke(t75103, NM(404), SITE(47646), t75104, uint32_t(3)); }); });
} else {
(void)({ const Value t75105 = p_36277; ({ const Value t75106[] = {X_36268, Value(0.19), Value(function(w4973, "", 1, {u_36273, t_36272}, 2))}; invoke(t75105, NM(404), SITE(47647), t75106, uint32_t(3)); }); });
}
return undefined;
}
// fx 147692
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0]; const double t0_36495 = num(c.fn->held_()[1]); const double x02_36496 = num(c.fn->held_()[2]); const Value G14_36493 = c.fn->held_()[3];  Value x__36510 = c[0]; Value V3_36511 = c[1]; 
if (truthy(({ const Value t75440[] = {t_36503, Value((t0_36495 + 0.28)), Value((t0_36495 + 1.6))}; call(G.on6_4565, undefined, t75440, uint32_t(3)); }))) {
(void)({ const Value t75441[] = {x__36510, ({ const Value t75442 = V3_36511; ({ const Value t75443[] = {add(f5037(t_36503, x02_36496, G14_36493, t0_36495), Value(0.4))}; invoke(t75442, NM(76), SITE(47907), t75443, uint32_t(1)); }); }), Value(({ Value t75444 = get(V3_36511, NM(33), SITE(47908)); (num(t75444) - (0.04 * num(get(V3_36511, NM(107), SITE(47909))))); })), get(V3_36511, NM(107), SITE(47910)), t_36503, Value(16.0), Value(0.9)}; call(G.sparks2_4384, undefined, t75441, uint32_t(7)); });
}
return undefined;
}
// brakes 148173
Value f5148(Value c2_36912) { Globals& G = *now_; 
if (truthy(get(get(c2_36912, NM(398), SITE(48425)), NM(1140), SITE(48426)))) {
return f5145(c2_36912);
}
const Value t76219 = c2_36912; needObject(t76219); Value G14_36913 = get(t76219, NM(398), SITE(48427)); Value n3_36914 = get(G14_36913, NM(513), SITE(48428)); Value w_36915 = get(G14_36913, NM(330), SITE(48429)); Value up6_36916 = ({ const Value t76220 = get(c2_36912, NM(603), SITE(48430)); !t76220.none() ? t76220 : Value((equal(get(c2_36912, NM(877), SITE(48431)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36917 = get(w_36915, NM(0), SITE(48432)); Value hy2_36918 = add(up6_36916, get(w_36915, NM(97), SITE(48433))); double R3_36919 = (num(get(w_36915, NM(182), SITE(48434))) * 0.72); Value mx_36920 = add(add(hx7_36917, get(w_36915, NM(97), SITE(48435))), Value(0.24)); Value pose3_36921 = (equal(get(c2_36912, NM(877), SITE(48436)), TX(2707)) ? TX(166) : TX(4210)); double fl_36922 = ((num(hx7_36917) - num(get(w_36915, NM(97), SITE(48437)))) - 0.5);
return made(SHAPE(758), {TX(3795), listed({Value((num(hx7_36917) - 0.1)), Value((0.9 + (num(up6_36916) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_36912, NM(877), SITE(48438)), TX(3795)})}), ({ Arr* t76221 = array(3); spread(t76221, ({ const Value t76222[] = {({ const Value t76223[] = {Value(0.02), Value(0.7)}; call(G.backs2_4400, undefined, t76223, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76222, uint32_t(2)); })); t76221->push(listed({Value(1.93), TX(1390)})); spread(t76221, (equal(get(c2_36912, NM(877), SITE(48439)), TX(2707)) ? listed({listed({Value(3.36), TX(4212)}), listed({Value(4.03), TX(4120)})}) : ({ const Value t76224[] = {({ const Value t76225[] = {Value(3.36), Value(4.4)}; call(G.backs2_4400, undefined, t76225, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76224, uint32_t(2)); }))); Value{t76221}; }), Value(function(w5149, "at", 1, {hx7_36917, Value(fl_36922), hy2_36918, Value(R3_36919), c2_36912, mx_36920, pose3_36921, up6_36916, n3_36914, w_36915, G14_36913}, 0))});
}
Value w5148(const Call& c) { (void)c;  return Value(f5148(c[0])); }
// look4 148436
Value f5215(Value c2_37145) { Globals& G = *now_; 
const Value t76612 = c2_37145; needObject(t76612); Value G14_37146 = get(t76612, NM(398), SITE(48638)); Value d_37147 = ({ const Value t76613[] = {G14_37146}; call(G.side6_4629, undefined, t76613, uint32_t(1)); }); double mx_37148 = ({ Value t76615 = ({ const Value t76614[] = {G14_37146}; call(G.lean4_4630, undefined, t76614, uint32_t(1)); }); (num(t76615) - (num(d_37147) * 0.05)); }); bool mix__37149 = equal(get(c2_37145, NM(1313), SITE(48639)), TX(2232));
return made(SHAPE(758), {TX(1278), listed({Value((mx_37148 - (num(d_37147) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_37145, NM(877), SITE(48640)), (mix__37149 ? TX(2232) : TX(2249))})}), listed({listed({Value(0.06), TX(4226)}), listed({Value(3.63), TX(4220)})}), Value(function(w5216, "at", 1, {c2_37145, Value(mix__37149), Value(mx_37148), d_37147, G14_37146}, 0))});
}
Value w5215(const Call& c) { (void)c;  return Value(f5215(c[0])); }
// view 148470
Value w5224(const Call& c) { (void)c;   const Value X_37188 = c.fn->held_()[0]; const double s2_37191 = num(c.fn->held_()[1]); const double up6_37186 = num(c.fn->held_()[2]); const Value G14_37184 = c.fn->held_()[3];  Value t_37195 = c[0]; 
return (less(t_37195, Value(8.7), 0) ? listed({add(X_37188, Value((s2_37191 * 0.35))), Value((truthy(up6_37186) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G14_37184, NM(99), SITE(48686)), Value(1.2), Value(1.08)}));
}
// function 153655
Value w5358(const Call& c) { (void)c;   const Value P14_37759 = c.fn->held_()[0]; Box* t_37761 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t77723 = listOf(c[0]); Value a2_37769 = element(t77723, 0.0); Value x_37770 = element(t77723, 1.0); Value i_37771 = c[1]; 
return ({ const Value t77724 = get(P14_37759, NM(1982), SITE(49476)); ({ const Value t77725[] = {listed({add(t_37761->v, a2_37769), TX(965), Value((1.0 - (Jmod(num(i_37771), 2.0) * 2.0))), Value((0.3 + (num(x_37770) * 0.05))), Value(0.9)})}; invoke(t77724, NM(5), SITE(49477), t77725, uint32_t(1)); }); });
}
// free3 158136
Value f5428(Value t_37957) { Globals& G = *now_; 
if (equal(get(G.S36_4966, NM(988), SITE(50500)), TX(2607))) {
{
(void)({ Value t78651 = G.ck_5163; ({ const Value t78650 = ({ const Value t78649 = TX(26); set(G.cs_5164, NM(2172), t78649, SITE(50501)); t78649; }); set(t78651, NM(2172), t78650, SITE(50502)); t78650; }); });
return undefined;
}
}
if (equal(get(G.S36_4966, NM(988), SITE(50503)), TX(2058))) {
{
Value b_37958 = get(G.stage_4959, NM(1908), SITE(50504));
(void)({ Value t78655 = G.ck_5163; ({ const Value t78654 = (truthy(b_37958) ? glue({({ const Value t78652 = G.U_107; ({ const Value t78653[] = {TX(4351), element(element(b_37958, 0.0), 1.0)}; invoke(t78652, NM(81), SITE(50505), t78653, uint32_t(2)); }); }), TX(3110), element(element(b_37958, 0.0), 0.0)}) : TX(26)); set(t78655, NM(2172), t78654, SITE(50506)); t78654; }); });
(void)({ Value t78659 = G.cs_5164; ({ const Value t78658 = (truthy(b_37958) ? glue({({ const Value t78656 = G.U_107; ({ const Value t78657[] = {TX(4212), element(element(b_37958, 1.0), 1.0)}; invoke(t78656, NM(81), SITE(50507), t78657, uint32_t(2)); }); }), TX(3110), element(element(b_37958, 1.0), 0.0)}) : TX(26)); set(t78659, NM(2172), t78658, SITE(50508)); t78658; }); });
return undefined;
}
}
(void)({ Value t78664 = G.ck_5163; ({ const Value t78663 = (!looseEqual(get(G.trip2_5165, NM(907), SITE(50512)), null) ? ({ Value t78662 = ({ const Value t78660 = get(G.trip2_5165, NM(907), SITE(50509)); ({ const Value t78661[] = {Value(2.0)}; invoke(t78660, NM(145), SITE(50510), t78661, uint32_t(1)); }); }); add(t78662, glue({TX(4523), Value((less(get(G.U_107, NM(107), SITE(50511)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t78664, NM(2172), t78663, SITE(50513)); t78663; }); });
(void)({ Value t78668 = G.cs_5164; ({ const Value t78667 = (less(get(G.trip2_5165, NM(38), SITE(50517)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t78665 = G.U_107; ({ const Value t78666[] = {get(G.trip2_5165, NM(38), SITE(50514))}; invoke(t78665, NM(141), SITE(50515), t78666, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50516))}) : TX(26)); set(t78668, NM(2172), t78667, SITE(50518)); t78667; }); });
return undefined;
}
// dec 1152
Value w5575(const Call& c) { (void)c; Value self = c.self;    Value kind3_38643 = c[0]; Value t80677 = c[1]; if (t80677.undef()) t80677 = Value(0.0); Value d_38644 = t80677; 
return Value(Jmax(0.0, num(add(d_38644, ({ const Value t80678 = element(element(get(self, NM(524), SITE(52473)), kind3_38643), 3.0); truthy(t80678) ? t80678 : Value(0.0); })))));
}
// constructor 1233
Value w5587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t80726 = c[0]; if (t80726.undef()) t80726 = Value(3.0); Value most_38681 = t80726; Value t80727 = c[1]; if (t80727.undef()) t80727 = Value(1.7); Value least_38682 = t80727; Value t80728 = c[2]; if (t80728.undef()) t80728 = most_38681; Value roll4_38683 = t80728; 
(void)({ const Value t80729 = most_38681; set(self, NM(38), t80729, SITE(52501)); t80729; });
(void)({ const Value t80730 = least_38682; set(self, NM(1511), t80730, SITE(52502)); t80730; });
(void)({ const Value t80731 = roll4_38683; set(self, NM(516), t80731, SITE(52503)); t80731; });
(void)({ const Value t80732 = most_38681; set(self, NM(929), t80732, SITE(52504)); t80732; });
(void)({ const double t80733 = 1.0; set(self, NM(107), Value(t80733), SITE(52505)); t80733; });
(void)({ const double t80734 = 0.0; set(self, NM(498), Value(t80734), SITE(52506)); t80734; });
(void)({ const double t80735 = 0.0; set(self, NM(863), Value(t80735), SITE(52507)); t80735; });
(void)({ const double t80736 = 0.0; set(self, NM(726), Value(t80736), SITE(52508)); t80736; });
(void)({ const double t80737 = 8.0; set(self, NM(822), Value(t80737), SITE(52509)); t80737; });
(void)({ const double t80738 = 16.0; set(self, NM(2384), Value(t80738), SITE(52510)); t80738; });
(void)({ const double t80739 = 0.0; set(self, NM(423), Value(t80739), SITE(52511)); t80739; });
(void)({ const double t80740 = 1000000000.0; set(self, NM(603), Value(t80740), SITE(52512)); t80740; });
(void)({ const double t80741 = 0.0; set(self, NM(1276), Value(t80741), SITE(52513)); t80741; });
(void)({ const bool t80742 = false; set(self, NM(2385), Value(t80742), SITE(52514)); t80742; });
(void)({ const bool t80743 = false; set(self, NM(2339), Value(t80743), SITE(52515)); t80743; });
(void)({ const double t80744 = 0.0; set(self, NM(433), Value(t80744), SITE(52516)); t80744; });
(void)({ const double t80745 = 0.0; set(self, NM(1143), Value(t80745), SITE(52517)); t80745; });
(void)({ const Value t80746 = null; set(self, NM(1205), t80746, SITE(52518)); t80746; });
(void)({ const double t80747 = 0.0; set(self, NM(2386), Value(t80747), SITE(52519)); t80747; });
(void)({ const double t80748 = 0.0; set(self, NM(1607), Value(t80748), SITE(52520)); t80748; });
(void)({ const double t80749 = 0.0; set(self, NM(86), Value(t80749), SITE(52521)); t80749; });
return self;
}
// max 2901
Value w5761(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3818
Value w5842(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40163 = c.fn->held_()[1]; const Value W6_40166 = c.fn->held_()[2]; const Value st4_40167 = c.fn->held_()[3];  const Value t84458 = listOf(c[0]); Value X_40170 = element(t84458, 0.0); Value y_40171 = element(t84458, 1.0); Value a2_40172 = element(t84458, 2.0); Value b_40173 = element(t84458, 3.0); Value i_40174 = c[1]; 
{ double k_40175 = 0.0;
for (; (k_40175 <= 4.0); (k_40175 = (k_40175 + 1.0))) {
{
Value w_40176 = ({ const Value t84460[] = {Value(((-56.0) + (k_40175 * 28.0)))}; call(clk2_39110, undefined, t84460, uint32_t(1)); }); double c2_40177 = std::cos(num(w_40176)); double s2_40178 = std::sin(num(w_40176));
(void)({ const Value t84461 = p_40163; ({ const Value t84462[] = {W6_40166, Value((truthy(Jmod(k_40175, 2.0)) ? 1.0 : 2.2)), add(X_40170, Value((c2_40177 * 22.0))), add(y_40171, Value((s2_40178 * 22.0))), add(X_40170, Value((c2_40177 * 17.0))), add(y_40171, Value((s2_40178 * 17.0)))}; invoke(t84461, NM(195), SITE(55034), t84462, uint32_t(6)); }); });
}
} }
(void)({ const Value t84463 = p_40163; ({ const Value t84464[] = {a2_40172, Value((num(X_40170) - 15.0)), Value((num(y_40171) - 3.0)), Value(6.4), W6_40166, st4_40167}; invoke(t84463, NM(2430), SITE(55035), t84464, uint32_t(6)); }); });
(void)({ const Value t84465 = p_40163; ({ const Value t84466[] = {b_40173, add(X_40170, Value(15.0)), Value((num(y_40171) - 3.0)), Value(6.4), W6_40166, st4_40167}; invoke(t84465, NM(2430), SITE(55036), t84466, uint32_t(6)); }); });
(void)({ const Value t84467 = p_40163; ({ const Value t84468[] = {element(listed({TX(4751), TX(4752), TX(3546)}), i_40174), X_40170, add(y_40171, Value(13.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(26.0)})}; invoke(t84467, NM(565), SITE(55037), t84468, uint32_t(6)); }); });
return undefined;
}
// back 3855
Value w5847(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40196 = c[0]; Value S37_40197 = c[1]; Value D9_40198 = c[2]; 
Value W6_40199 = TX(5326); Value st4_40200 = made(SHAPE(995), {Value(0.8), Value(0.14), Value(0.6)}); Value dim6_40201 = TX(5327);
(void)({ const Value t84505 = p_40196; ({ const Value t84506[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5328), TX(4778), Value(1.4)}; invoke(t84505, NM(242), SITE(55060), t84506, uint32_t(5)); }); });
(void)({ const Value t84507 = p_40196; ({ const Value t84508[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t84509 = p_40196; ({ const Value t84510[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5329), TX(5330), TX(5331)}; invoke(t84509, NM(1031), SITE(55061), t84510, uint32_t(7)); }); }), TX(5332), Value(1.0)}; invoke(t84507, NM(242), SITE(55062), t84508, uint32_t(5)); }); });
for (Walk t84511(listed({Value((-56.0)), Value(56.0)})); t84511.next();) { Value X_40202 = t84511.now();
(void)({ const Value t84512 = p_40196; ({ const Value t84513[] = {X_40202, Value((-6.0)), Value(61.0), TX(358)}; invoke(t84512, NM(207), SITE(55063), t84513, uint32_t(4)); }); });
}
for (Walk t84514(get(self, NM(1121), SITE(55064))); t84514.next();) { const Value t84515 = listOf(t84514.now()); Value X_40203 = element(t84515, 0.0); Value y_40204 = element(t84515, 1.0);
(void)({ const Value t84516 = p_40196; ({ const Value t84517[] = {X_40203, y_40204, Value(27.0), TX(358)}; invoke(t84516, NM(207), SITE(55065), t84517, uint32_t(4)); }); });
}
(void)({ const Value t84518 = p_40196; ({ const Value t84519[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5333), TX(5334), Value(0.8)}; invoke(t84518, NM(204), SITE(55066), t84519, uint32_t(8)); }); });
for (Walk t84520(listed({Value((-1.0)), Value(1.0)})); t84520.next();) { Value s2_40205 = t84520.now();
{
(void)({ const Value t84521 = p_40196; ({ const Value t84522[] = {Value(((num(s2_40205) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5335), TX(5336), Value(0.8)}; invoke(t84521, NM(204), SITE(55067), t84522, uint32_t(8)); }); });
(void)({ const Value t84523 = p_40196; ({ const Value t84524[] = {listed({Value((num(s2_40205) * 22.0)), Value((-66.0)), Value((num(s2_40205) * 14.0)), Value((-72.0)), Value((num(s2_40205) * 14.0)), Value((-69.0)), Value((num(s2_40205) * 7.0)), Value((-69.0)), Value((num(s2_40205) * 7.0)), Value((-63.0)), Value((num(s2_40205) * 14.0)), Value((-63.0)), Value((num(s2_40205) * 14.0)), Value((-60.0))}), Value(0.0), TX(5332)}; invoke(t84523, NM(242), SITE(55068), t84524, uint32_t(3)); }); });
}
}
(void)({ const Value t84525[] = {p_40196, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5694(D9_40198)), made(SHAPE(1043), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t84526 = object(2); copyInto(t84526, st4_40200); t84526->put(NM(32), Value(0.7)); Value{t84526}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_39138, undefined, t84525, uint32_t(6)); });
(void)({ const Value t84527 = p_40196; ({ const Value t84528[] = {get(U2_39121, NM(86), SITE(55069)), Value((-56.0)), Value((-24.0)), Value(6.6), W6_40199}; invoke(t84527, NM(565), SITE(55070), t84528, uint32_t(5)); }); });
(void)({ const Value t84529 = p_40196; ({ const Value t84530[] = {S37_40197, Value(57.0), made(SHAPE(1023), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_40199, W6_40199, W6_40199})})}; invoke(t84529, NM(2431), SITE(55071), t84530, uint32_t(3)); }); });
{ Value r_40206 = get(S37_40197, NM(1067), SITE(55072));
for (; ({ Value t84532 = r_40206; less(t84532, get(S37_40197, NM(252), SITE(55073)), 2); }); (void)(r_40206 = add(r_40206, Value(100.0)))) {
{
Value a2_40207 = ({ const Value t84533 = p_40196; ({ const Value t84534[] = {S37_40197, r_40206}; invoke(t84533, NM(1353), SITE(55074), t84534, uint32_t(2)); }); }); double c2_40208 = std::cos(num(a2_40207)); double s2_40209 = std::sin(num(a2_40207));
(void)({ const Value t84535 = p_40196; ({ const Value t84536[] = {TX(5337), Value(2.0), Value((56.0 + (c2_40208 * 57.0))), Value(((-6.0) + (s2_40209 * 57.0))), Value((56.0 + (c2_40208 * 49.0))), Value(((-6.0) + (s2_40209 * 49.0)))}; invoke(t84535, NM(195), SITE(55075), t84536, uint32_t(6)); }); });
}
} }
(void)({ const Value t84537 = p_40196; ({ const Value t84538[] = {S37_40197, Value(40.0), Value(9.0), W6_40199, made(SHAPE(1034), {st4_40200})}; invoke(t84537, NM(2432), SITE(55076), t84538, uint32_t(5)); }); });
(void)({ const Value t84539 = p_40196; ({ const Value t84540[] = {add(TX(4843), get(S37_40197, NM(2433), SITE(55077))), Value(56.0), Value((-24.0)), Value(6.4), W6_40199, made(SHAPE(1024), {Value(48.0)})}; invoke(t84539, NM(565), SITE(55078), t84540, uint32_t(6)); }); });
for (Walk t84541(listed({Value((-56.0)), Value(56.0)})); t84541.next();) { Value X_40210 = t84541.now();
(void)({ const Value t84542 = p_40196; ({ const Value t84543[] = {Value((num(X_40210) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5338), TX(4799), Value(0.9)}; invoke(t84542, NM(204), SITE(55079), t84543, uint32_t(8)); }); });
}
(void)({ const Value t84544 = get(self, NM(1121), SITE(55080)); ({ const Value t84545[] = {Value(function(w5848, "", 2, {clk2_39110, p_40196, W6_40199, dim6_40201}, 2))}; invoke(t84544, NM(12), SITE(55081), t84545, uint32_t(1)); }); });
return undefined;
}
// back 4022
Value w5864(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value figured_39138 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_40322 = c[0]; Value S37_40323 = c[1]; Value D9_40324 = c[2]; 
Value W6_40325 = TX(5358); Value st4_40326 = made(SHAPE(995), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t84762 = p_40322; ({ const Value t84763[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t84764 = p_40322; ({ const Value t84765[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5164), TX(5359), TX(231)}; invoke(t84764, NM(1031), SITE(55211), t84765, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84762, NM(242), SITE(55212), t84763, uint32_t(5)); }); });
(void)({ const Value t84766 = p_40322; ({ const Value t84767[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5033), TX(4778), Value(1.2)}; invoke(t84766, NM(242), SITE(55213), t84767, uint32_t(5)); }); });
Value top2_40327 = f5697(Value(240.0), U2_39121); double every_40328 = (less(top2_40327, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_40329 = 0.0;
for (; ({ double t84769 = k_40329; (t84769 <= (num(top2_40327) / 2.0)); }); (k_40329 = (k_40329 + 1.0))) {
if (truthy(Jmod(k_40329, 5.0))) {
{
Value a2_40330 = ({ const Value t84770[] = {Value(((-110.0) + ((440.0 * k_40329) / num(top2_40327))))}; call(clk2_39110, undefined, t84770, uint32_t(1)); }); double c2_40331 = std::cos(num(a2_40330)); double s2_40332 = std::sin(num(a2_40330));
(void)({ const Value t84771 = p_40322; ({ const Value t84772[] = {TX(5360), Value(0.7), Value(((-62.0) + (c2_40331 * 57.0))), Value((14.0 + (s2_40332 * 57.0))), Value(((-62.0) + (c2_40331 * 53.0))), Value((14.0 + (s2_40332 * 53.0)))}; invoke(t84771, NM(195), SITE(55214), t84772, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84773[] = {p_40322, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1056), {Value((-110.0)), Value(110.0), Value(6.4), st4_40326, Value(every_40328), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_39138, undefined, t84773, uint32_t(6)); });
(void)({ const Value t84774 = p_40322; ({ const Value t84775[] = {get(U2_39121, NM(86), SITE(55215)), Value((-62.0)), Value((-7.0)), Value(6.4), W6_40325}; invoke(t84774, NM(565), SITE(55216), t84775, uint32_t(5)); }); });
{ double r_40333 = 0.0;
for (; ({ double t84777 = r_40333; less(Value(t84777), get(S37_40323, NM(252), SITE(55217)), 2); }); (void)(r_40333 = (r_40333 + 100.0))) {
if (truthy(Jmod(r_40333, 500.0))) {
{
Value a2_40334 = ({ const Value t84778 = p_40322; ({ const Value t84779[] = {S37_40323, Value(r_40333)}; invoke(t84778, NM(1353), SITE(55218), t84779, uint32_t(2)); }); }); double c2_40335 = std::cos(num(a2_40334)); double s2_40336 = std::sin(num(a2_40334));
(void)({ const Value t84780 = p_40322; ({ const Value t84781[] = {TX(5360), Value(0.7), Value((62.0 + (c2_40335 * 57.0))), Value((14.0 + (s2_40336 * 57.0))), Value((62.0 + (c2_40335 * 53.0))), Value((14.0 + (s2_40336 * 53.0)))}; invoke(t84780, NM(195), SITE(55219), t84781, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84782 = p_40322; ({ const Value t84783[] = {S37_40323, Value(57.0), made(SHAPE(1023), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W6_40325, W6_40325, W6_40325})})}; invoke(t84782, NM(2431), SITE(55220), t84783, uint32_t(3)); }); });
(void)({ const Value t84784 = p_40322; ({ const Value t84785[] = {S37_40323, get(S37_40323, NM(1067), SITE(55221)), get(S37_40323, NM(252), SITE(55222)), Value(47.6), Value(2.2), TX(5361)}; invoke(t84784, NM(869), SITE(55223), t84785, uint32_t(6)); }); });
(void)({ const Value t84786 = p_40322; ({ const Value t84787[] = {S37_40323, Value(40.0), Value(8.4), W6_40325, made(SHAPE(1034), {st4_40326})}; invoke(t84786, NM(2432), SITE(55224), t84787, uint32_t(5)); }); });
(void)({ const Value t84788 = p_40322; ({ const Value t84789[] = {add(add(TX(4794), get(S37_40323, NM(2433), SITE(55225))), TX(4808)), Value(62.0), Value((-7.0)), Value(6.0), W6_40325, made(SHAPE(1024), {Value(46.0)})}; invoke(t84788, NM(565), SITE(55226), t84789, uint32_t(6)); }); });
(void)({ const Value t84790 = get(self, NM(1121), SITE(55227)); ({ const Value t84791[] = {Value(function(w5865, "", 2, {clk2_39110, p_40322, W6_40325, st4_40326}, 2))}; invoke(t84790, NM(12), SITE(55228), t84791, uint32_t(1)); }); });
return undefined;
}
// bowl 4931
Value w5906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40609 = c[0]; Value py2_40610 = c[1]; Value r_40611 = c[2]; Value c0_40612 = c[3]; Value c1_40613 = c[4]; 
Value g_40614 = ({ const Value t85245 = get(self, NM(0), SITE(55524)); ({ const Value t85246[] = {px3_40609, Value((num(py2_40610) - (num(r_40611) * 0.3))), Value((num(r_40611) * 0.1)), px3_40609, py2_40610, r_40611}; invoke(t85245, NM(236), SITE(55525), t85246, uint32_t(6)); }); });
(void)({ const Value t85247 = g_40614; ({ const Value t85248[] = {Value(0.0), c0_40612}; invoke(t85247, NM(226), SITE(55526), t85248, uint32_t(2)); }); });
(void)({ const Value t85249 = g_40614; ({ const Value t85250[] = {Value(1.0), c1_40613}; invoke(t85249, NM(226), SITE(55527), t85250, uint32_t(2)); }); });
(void)({ const Value t85251 = self; ({ const Value t85252[] = {px3_40609, py2_40610, r_40611, g_40614}; invoke(t85251, NM(207), SITE(55528), t85252, uint32_t(4)); }); });
return undefined;
}
// back 5582
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value p_40948 = c[0]; Value S37_40949 = c[1]; 
(void)({ const Value t86226 = p_40948; ({ const Value t86227[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5554), TX(5555), Value(1.4)}; invoke(t86226, NM(242), SITE(56143), t86227, uint32_t(5)); }); });
for (Walk t86228(listed({Value((-1.0)), Value(1.0)})); t86228.next();) { Value m3_40950 = t86228.now();
{
(void)({ const Value t86229 = p_40948; ({ const Value t86230[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(50.0), ({ const Value t86231 = p_40948; ({ const Value t86232[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(50.0)}; invoke(t86231, NM(1016), SITE(56144), t86232, uint32_t(3)); }); })}; invoke(t86229, NM(207), SITE(56145), t86230, uint32_t(4)); }); });
(void)({ const Value t86233 = p_40948; ({ const Value t86234[] = {Value((num(m3_40950) * 84.0)), Value(40.0), Value(46.0), TX(5556)}; invoke(t86233, NM(207), SITE(56146), t86234, uint32_t(4)); }); });
{ double i_40951 = 0.0;
for (; (i_40951 <= 8.0); (i_40951 = (i_40951 + 1.0))) {
{
Value a2_40952 = ({ const Value t86236[] = {Value((less(m3_40950, Value(0.0), 1) ? (28.0 + (i_40951 * 16.5)) : (332.0 - (i_40951 * 16.5))))}; call(G.clk_168, undefined, t86236, uint32_t(1)); }); double c2_40953 = std::cos(num(a2_40952)); double s2_40954 = std::sin(num(a2_40952));
(void)({ const Value t86237 = p_40948; ({ const Value t86238[] = {TX(5236), Value((truthy(Jmod(i_40951, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_40950) * 84.0) + (c2_40953 * 43.0))), Value((40.0 + (s2_40954 * 43.0))), Value(({ double t86239 = (num(m3_40950) * 84.0); (t86239 + (c2_40953 * (truthy(Jmod(i_40951, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_40954 * (truthy(Jmod(i_40951, 2.0)) ? 38.0 : 35.0))))}; invoke(t86237, NM(195), SITE(56147), t86238, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t86240 = p_40948; ({ const Value t86241[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t86242 = p_40948; ({ const Value t86243[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t86242, NM(1016), SITE(56148), t86243, uint32_t(3)); }); })}; invoke(t86240, NM(207), SITE(56149), t86241, uint32_t(4)); }); });
(void)({ const Value t86244 = p_40948; ({ const Value t86245[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5557)}; invoke(t86244, NM(207), SITE(56150), t86245, uint32_t(4)); }); });
(void)({ const Value t86246 = p_40948; ({ const Value t86247[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5558), TX(5556)}; invoke(t86246, NM(650), SITE(56151), t86247, uint32_t(5)); }); });
(void)({ const Value t86248 = p_40948; ({ const Value t86249[] = {S37_40949, get(S37_40949, NM(1067), SITE(56152)), get(S37_40949, NM(252), SITE(56153)), Value(80.0), Value(6.0), TX(5559)}; invoke(t86248, NM(869), SITE(56154), t86249, uint32_t(6)); }); });
(void)({ const Value t86250 = p_40948; ({ const Value t86251[] = {S37_40949, Value(83.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5560), TX(5560), TX(5561)})})}; invoke(t86250, NM(2431), SITE(56155), t86251, uint32_t(3)); }); });
(void)({ const Value t86252 = p_40948; ({ const Value t86253[] = {S37_40949, Value(58.0), Value(15.0), TX(5560), made(SHAPE(1021), {({ Obj* t86254 = object(3); copyInto(t86254, G.SANS_189); t86254->put(NM(93), Value(0.16)); t86254->put(NM(2423), Value(0.14)); Value{t86254}; }), TX(4849)})}; invoke(t86252, NM(2432), SITE(56156), t86253, uint32_t(5)); }); });
(void)({ const Value t86255 = p_40948; ({ const Value t86256[] = {add(add(TX(5514), get(S37_40949, NM(2433), SITE(56157))), TX(4702)), Value(0.0), Value(22.0), Value(8.0), TX(5562), made(SHAPE(956), {Value(1.0)})}; invoke(t86255, NM(565), SITE(56158), t86256, uint32_t(6)); }); });
(void)({ const Value t86257 = p_40948; ({ const Value t86258[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5563), TX(5564)}; invoke(t86257, NM(204), SITE(56159), t86258, uint32_t(7)); }); });
return undefined;
}
// up 5809
Value w5978(const Call& c) { (void)c;     Value f3_41033 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_41033) * 1.5)))));
}
// function 7672
Value w6139(const Call& c) { (void)c;   const Value l_41786 = c.fn->held_()[0];  Value c2_41787 = c[0]; 
(void)({ const Value t88779 = c2_41787; invoke(t88779, NM(132), SITE(57937), nullptr, uint32_t(0)); });
for (Walk t88780(l_41786); t88780.next();) { Value p_41788 = t88780.now();
(void)({ const Value t88781 = p_41788; ({ const Value t88782[] = {Value(function(w6140, "", 2, {c2_41787}, 2))}; invoke(t88781, NM(12), SITE(57938), t88782, uint32_t(1)); }); });
}
return undefined;
}
// area 7912
Value w6151(const Call& c) { (void)c;     Value l_41820 = c[0]; 
double a2_41821 = 0.0;
{ double i_41822 = 0.0; double j_41823 = (num(lengthOf(l_41820, SITE(57959))) - 1.0);
for (; ({ double t88808 = i_41822; less(Value(t88808), lengthOf(l_41820, SITE(57960)), 0); }); (void)(j_41823 = ({ const double t88806 = i_41822; i_41822 = (t88806 + 1.0); t88806; }))) {
(void)(a2_41821 = ({ double t88812 = a2_41821; (t88812 + ({ double t88811 = ({ Value t88809 = element(element(l_41820, j_41823), 0.0); (num(t88809) * num(element(element(l_41820, i_41822), 1.0))); }); (t88811 - ({ Value t88810 = element(element(l_41820, i_41822), 0.0); (num(t88810) * num(element(element(l_41820, j_41823), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_41821) / 2.0));
}
// mirrorPx 8522
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value K_41876 = c[0]; Value x02_41877 = c[1]; Value x12_41878 = c[2]; Value y02_41879 = c[3]; Value H5_41880 = c[4]; Value t88871 = c[5]; if (t88871.undef()) t88871 = Value(1.0); Value m3_41881 = t88871; 
const Value t88872 = K_41876; needObject(t88872); Value c2_41882 = get(t88872, NM(99), SITE(57987)); Value css11_41883 = get(t88872, NM(188), SITE(57988)); Value mixc12_41884 = get(t88872, NM(189), SITE(57989)); Value L2_41885 = get(t88872, NM(190), SITE(57990)); Value q2_41886 = ({ const Value t88873[] = {get(L2_41885, NM(62), SITE(57991)), G.BLACK2_263, Value(0.3)}; call(mixc12_41884, undefined, t88873, uint32_t(3)); }); double n3_41887 = 9.0;
(void)({ const Value t88874 = c2_41882; invoke(t88874, NM(132), SITE(57992), nullptr, uint32_t(0)); });
(void)({ const Value t88875 = c2_41882; ({ const Value t88876[] = {x02_41877, y02_41879}; invoke(t88875, NM(139), SITE(57993), t88876, uint32_t(2)); }); });
(void)({ const Value t88877 = c2_41882; ({ const Value t88878[] = {x12_41878, y02_41879}; invoke(t88877, NM(138), SITE(57994), t88878, uint32_t(2)); }); });
if (less(H5_41880, Value(4.0), 0)) {
{
(void)({ const Value t88879 = c2_41882; ({ const Value t88880[] = {x12_41878, add(y02_41879, H5_41880)}; invoke(t88879, NM(138), SITE(57995), t88880, uint32_t(2)); }); });
(void)({ const Value t88881 = c2_41882; ({ const Value t88882[] = {x02_41877, add(y02_41879, H5_41880)}; invoke(t88881, NM(138), SITE(57996), t88882, uint32_t(2)); }); });
}
} else {
{
{ double e_41889 = 0.0;
for (; (e_41889 <= n3_41887); (e_41889 = (e_41889 + 1.0))) {
{
double v_41890 = (e_41889 / n3_41887); double d_41891 = (((truthy(double(i32(e_41889) & i32(1.0))) ? 0.8 : 2.6) * v_41890) * num(m3_41881));
(void)({ const Value t88884 = c2_41882; ({ const Value t88885[] = {Value((num(x12_41878) - d_41891)), add(y02_41879, Value((num(H5_41880) * v_41890)))}; invoke(t88884, NM(138), SITE(57997), t88885, uint32_t(2)); }); });
}
} }
{ double e_41892 = n3_41887;
for (; (e_41892 >= 0.0); (e_41892 = (e_41892 - 1.0))) {
{
double v_41893 = (e_41892 / n3_41887); double d_41894 = (((truthy(double(i32(e_41892) & i32(1.0))) ? 0.8 : 2.6) * v_41893) * num(m3_41881));
(void)({ const Value t88887 = c2_41882; ({ const Value t88888[] = {add(x02_41877, Value(d_41894)), add(y02_41879, Value((num(H5_41880) * v_41893)))}; invoke(t88887, NM(138), SITE(57998), t88888, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t88889 = c2_41882; invoke(t88889, NM(137), SITE(57999), nullptr, uint32_t(0)); });
Value G14_41888 = ({ const Value t88890 = c2_41882; ({ const Value t88891[] = {Value(0.0), y02_41879, Value(0.0), add(y02_41879, H5_41880)}; invoke(t88890, NM(225), SITE(58000), t88891, uint32_t(4)); }); });
(void)({ const Value t88892 = G14_41888; ({ const Value t88893[] = {Value(0.0), ({ const Value t88894[] = {q2_41886, Value(0.34)}; call(css11_41883, undefined, t88894, uint32_t(2)); })}; invoke(t88892, NM(226), SITE(58001), t88893, uint32_t(2)); }); });
(void)({ const Value t88895 = G14_41888; ({ const Value t88896[] = {Value(1.0), ({ const Value t88897[] = {q2_41886, Value((less(H5_41880, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_41883, undefined, t88897, uint32_t(2)); })}; invoke(t88895, NM(226), SITE(58002), t88896, uint32_t(2)); }); });
(void)({ const Value t88898 = G14_41888; set(c2_41882, NM(49), t88898, SITE(58003)); t88898; });
(void)({ const Value t88899 = c2_41882; invoke(t88899, NM(134), SITE(58004), nullptr, uint32_t(0)); });
return undefined;
}
// function 9002
Value w6203(const Call& c) { (void)c;   const Value b_42019 = c.fn->held_()[0];  Value q2_42029 = c[0]; 
return ({ Value t89104 = get(b_42019, NM(81), SITE(58185)); add(t89104, Value((num(q2_42029) * num(get(b_42019, NM(314), SITE(58186)))))); });
}
// function 9689
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42354 = c.fn->held_()[0]; const Value K_42353 = c.fn->held_()[1]; const Value h4_42355 = c.fn->held_()[2];  Value a2_42357 = c[0]; 
Value u_42358 = ({ const Value t89961[] = {Value((((num(a2_42357) - num(X_42354)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t89961, uint32_t(3)); }); double j_42359 = double(i32(num(u_42358)) | i32(0.0));
return listed({({ const Value t89962 = K_42353; ({ const Value t89963[] = {a2_42357, Value(54.0)}; invoke(t89962, NM(260), SITE(58785), t89963, uint32_t(2)); }); }), add(({ const Value t89964 = K_42353; ({ const Value t89965[] = {({ const Value t89966[] = {element(h4_42355, j_42359), element(h4_42355, (j_42359 + 1.0)), Value((num(u_42358) - j_42359))}; call(G.mix_26, undefined, t89966, uint32_t(3)); }), Value(54.0)}; invoke(t89964, NM(261), SITE(58786), t89965, uint32_t(2)); }); }), Value(1.0))});
}
// draw 10131
Value w6293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42582 = c[0]; Value r_42583 = c[1]; Value s2_42584 = c[2]; 
Value q2_42585 = (less(({ const Value t90490[] = {Value(1.0)}; call(r_42583, undefined, t90490, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_42586 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t90491 = P14_42582; ({ const Value t90492[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_42585}; invoke(t90491, NM(204), SITE(59105), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = P14_42582; ({ const Value t90494[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t90495 = P14_42582; ({ const Value t90496[] = {G.TILE2_356}; invoke(t90495, NM(209), SITE(59106), t90496, uint32_t(1)); }); })}; invoke(t90493, NM(203), SITE(59107), t90494, uint32_t(2)); }); });
(void)({ const Value t90497[] = {P14_42582, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_42584, Value(0.3)}; call(G.win_359, undefined, t90497, uint32_t(9)); });
(void)({ const Value t90498 = P14_42582; ({ const Value t90499[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_42585}; invoke(t90498, NM(204), SITE(59108), t90499, uint32_t(5)); }); });
(void)({ const Value t90500 = P14_42582; ({ const Value t90501[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_42585}; invoke(t90500, NM(203), SITE(59109), t90501, uint32_t(2)); }); });
(void)({ const Value t90502 = P14_42582; ({ const Value t90503[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_365}; invoke(t90502, NM(207), SITE(59110), t90503, uint32_t(4)); }); });
(void)({ const Value t90504 = P14_42582; ({ const Value t90505[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90504, NM(204), SITE(59111), t90505, uint32_t(5)); }); });
(void)({ const Value t90506[] = {P14_42582, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_42584, Value(1.0)), Value(0.3)}; call(G.win_359, undefined, t90506, uint32_t(9)); });
for (Walk t90507(listed({Value(0.0), Value(19.0)})); t90507.next();) { Value a2_42587 = t90507.now();
{
(void)({ const Value t90508 = P14_42582; ({ const Value t90509[] = {a2_42587, Value((-2.0)), Value(7.6), Value(34.0), q2_42585}; invoke(t90508, NM(204), SITE(59112), t90509, uint32_t(5)); }); });
for (Walk t90510(listed({Value(11.0), Value(22.0), Value(31.0)})); t90510.next();) { Value b_42588 = t90510.now();
(void)({ const Value t90511 = P14_42582; ({ const Value t90512[] = {Value((num(a2_42587) - 0.3)), b_42588, Value(8.2), Value(0.8), w_42586}; invoke(t90511, NM(204), SITE(59113), t90512, uint32_t(5)); }); });
}
(void)({ const Value t90513[] = {P14_42582, add(a2_42587, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_42584, a2_42587), Value(0.2)}; call(G.win_359, undefined, t90513, uint32_t(9)); });
(void)({ const Value t90514[] = {P14_42582, add(a2_42587, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_42584, a2_42587), Value(1.0)), Value(0.2)}; call(G.win_359, undefined, t90514, uint32_t(9)); });
(void)({ const Value t90515[] = {P14_42582, add(a2_42587, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_361, undefined, t90515, uint32_t(4)); });
(void)({ const Value t90516[] = {P14_42582, a2_42587, Value(32.0), Value(7.6), G.COPPER_354}; call(G.onion_363, undefined, t90516, uint32_t(5)); });
}
}
return undefined;
}
// regions 10871
Value w6359(const Call& c) { Globals& G = *now_; (void)c;     Value town2_42993 = c[0]; 
return made(SHAPE(1118), {made(SHAPE(1119), {TX(5991), Value(true), Value((G.LEVEL_378 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(97), Value((G.LEVEL_378 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(961), {Value(G.LEVEL_378)}), G.bank_382, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(5992), Value(3.0)}), listed({TX(5993), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(5995), Value(1.4)}), listed({TX(1680), Value(1.0)})}), Value(array()), listed({listed({TX(5996), Value(242.0), Value(246.0)}), listed({TX(5997), Value(130.0), Value(165.0)}), listed({TX(5998), Value(79.0), Value(80.0)}), listed({TX(5999), Value(120.0), Value(150.0)}), listed({TX(5997), Value(140.0), Value(170.0)}), listed({TX(5996), Value(242.0), Value(246.0)}), listed({TX(5998), Value(79.0), Value(80.0)}), listed({TX(6000), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_383, Value(0.0), Value(0.0), Value(0.0), Value(function(w6360, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6001), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(1669), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(603), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2365), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6004), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6005), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6006), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1050), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6007), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_400}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401}), listed({TX(6008), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_401})})}), ({ const Value t91573[] = {made(SHAPE(1120), {TX(6009), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(103), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6010), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5970), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6011), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5969), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6010), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1648), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6002), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6005), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6004), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2365), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6007), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6014), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6008), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1050), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1981), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(686), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_42993, undefined, t91573, uint32_t(1)); })});
}
// function 11425
Value w6396(const Call& c) { (void)c;   const Value T4_43174 = c.fn->held_()[0]; const Value K_43172 = c.fn->held_()[1]; const Value i_43173 = c.fn->held_()[2]; const Value P14_43175 = c.fn->held_()[3];  Value q2_43202 = c[0]; 
return Value(({ double t92107 = (f6392(element(q2_43202, 0.0), K_43172, i_43173, P14_43175) + 4.0); Jmax(t92107, ({ Value t92106 = element(q2_43202, 1.0); (num(t92106) - ({ double t92105 = (24.0 + (74.0 * num(({ const Value t92103 = T4_43174; ({ const Value t92104[] = {Value(9.0), Value(Jround(num(element(q2_43202, 0.0))))}; invoke(t92103, NM(97), SITE(60169), t92104, uint32_t(2)); }); })))); (t92105 * num(get(K_43172, NM(300), SITE(60170)))); })); })); }));
}
// chimney 12797
Value w6478(const Call& c) { (void)c;     Value P14_43798 = c[0]; Value a2_43799 = c[1]; Value h4_43800 = c[2]; Value w_43801 = c[3]; Value t94031 = c[4]; if (t94031.undef()) t94031 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_43802 = t94031; 
(void)({ const Value t94032 = P14_43798; ({ const Value t94033[] = {Value((num(a2_43799) - (num(w_43801) / 2.0))), Value(0.0), w_43801, h4_43800, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_43801) * 0.62))}; invoke(t94032, NM(215), SITE(61636), t94033, uint32_t(6)); }); });
{ double e_43803 = 0.0;
for (; (e_43803 < 3.0); (e_43803 = (e_43803 + 1.0))) {
{
double u_43804 = (0.8 + (e_43803 * 0.072)); double q2_43805 = ((num(w_43801) * (1.0 - (0.38 * u_43804))) / 2.0);
(void)({ const Value t94035 = P14_43798; ({ const Value t94036[] = {Value((num(a2_43799) - q2_43805)), Value((num(h4_43800) * u_43804)), Value((q2_43805 * 2.0)), Value((num(h4_43800) * 0.036)), bands_43802, Value(false)}; invoke(t94035, NM(204), SITE(61637), t94036, uint32_t(6)); }); });
}
} }
(void)({ const Value t94037 = P14_43798; ({ const Value t94038[] = {a2_43799, add(h4_43800, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t94037, NM(217), SITE(61638), t94038, uint32_t(6)); }); });
return undefined;
}
// function 13242
Value w6505(const Call& c) { (void)c;     Value e_44074 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_44074)}), listed({Value(12.8), add(Value(12.8), e_44074)})});
}
// function 14869
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44966 = c.fn->held_()[0];  Value K_44967 = c[0]; Value i_44968 = c[1]; Value T4_44969 = c[2]; 
(void)({ const Value t97222 = get(K_44967, NM(99), SITE(63553)); invoke(t97222, NM(54), SITE(63554), nullptr, uint32_t(0)); });
(void)({ const Value t97223 = G.sights2_436; const Value t97224 = element(t97223, k_44966); ({ const Value t97225[] = {K_44967, i_44968, T4_44969}; call(t97224, t97223, t97225, uint32_t(3)); }); });
(void)({ const Value t97226 = get(K_44967, NM(99), SITE(63555)); invoke(t97226, NM(61), SITE(63556), nullptr, uint32_t(0)); });
return undefined;
}
// bed 15360
Value w6670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45034 = c[0]; Value a2_45035 = c[1]; Value w_45036 = c[2]; Value n3_45037 = c[3]; Value cols_45038 = c[4]; Value t97277 = c[5]; if (t97277.undef()) t97277 = Value(0.0); Value b_45039 = t97277; Value t97278 = c[6]; if (t97278.undef()) t97278 = Value(0.6); Value h4_45040 = t97278; 
(void)({ const Value t97279 = P14_45034; ({ const Value t97280[] = {({ Arr* t97281 = array(3); t97281->push(listed({a2_45035, b_45039})); spread(t97281, ({ const Value t97282 = global(NM(126), SITE(63605)); ({ const Value t97283[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w6671, "", 2, {a2_45035, w_45036, b_45039, h4_45040}, 2))}; invoke(t97282, NM(127), SITE(63606), t97283, uint32_t(2)); }); })); t97281->push(listed({add(a2_45035, w_45036), b_45039})); Value{t97281}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t97279, NM(203), SITE(63607), t97280, uint32_t(2)); }); });
{ double e_45043 = 0.0;
for (; less(Value(e_45043), n3_45037, 0); (e_45043 = (e_45043 + 1.0))) {
{
double u_45044 = (0.08 + (0.84 * num(({ const Value t97285[] = {Value(e_45043), n3_45037}; call(G.hash_29, undefined, t97285, uint32_t(2)); }))));
(void)({ const Value t97286 = P14_45034; ({ const Value t97287[] = {add(a2_45035, Value((num(w_45036) * u_45044))), add(add(b_45039, Value(((num(h4_45040) * (0.3 + (0.55 * num(({ const Value t97288[] = {Value(e_45043), n3_45037, Value(2.0)}; call(G.hash_29, undefined, t97288, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_45044))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t97289[] = {Value(e_45043), n3_45037, Value(3.0)}; call(G.hash_29, undefined, t97289, uint32_t(3)); }))))), element(cols_45038, ({ double t97290 = e_45043; Jmod(t97290, num(lengthOf(cols_45038, SITE(63608)))); })), Value(false)}; invoke(t97286, NM(207), SITE(63609), t97287, uint32_t(5)); }); });
}
} }
return undefined;
}
// q2 15368
Value f6673(Value u_45054, Value K_45046) { Globals& G = *now_; 
return ({ const Value t97310 = K_45046; ({ const Value t97311[] = {({ const Value t97312 = K_45046; ({ const Value t97313[] = {({ const Value t97314 = get(K_45046, NM(190), SITE(63614)); ({ const Value t97315[] = {u_45054}; invoke(t97314, NM(229), SITE(63615), t97315, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t97316 = get(K_45046, NM(190), SITE(63616)); ({ const Value t97317[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97316, NM(171), SITE(63617), t97317, uint32_t(4)); }); }))))}; invoke(t97312, NM(189), SITE(63618), t97313, uint32_t(3)); }); }), Value(0.75)}; invoke(t97310, NM(188), SITE(63619), t97311, uint32_t(2)); }); });
}
// function 18531
Value w6829(const Call& c) { (void)c;   const Value s2_45762 = c.fn->held_()[0];  Value a2_45768 = c[0]; Value b_45769 = c[1]; 
return Value(({ double t99207 = std::fabs((num(get(a2_45768, NM(81), SITE(64896))) - num(s2_45762))); (t99207 - std::fabs((num(get(b_45769, NM(81), SITE(64897))) - num(s2_45762)))); }));
}
// wait 18796
Value w6845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45797 = c[0]; 
return Value((3600.0 * num(({ Value t99271 = get(q2_45797, NM(1511), SITE(64978)); add(t99271, Value(({ double t99270 = ({ Value t99268 = get(q2_45797, NM(268), SITE(64979)); (num(t99268) - num(get(q2_45797, NM(1511), SITE(64980)))); }); (t99270 * (-std::log((1.0 - (0.985 * num(({ const Value t99269 = self; invoke(t99269, NM(1274), SITE(64981), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// z 19650
Value w6935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46247 = c[0]; 
return ({ const Value t100495 = get(get(self, NM(798), SITE(66280)), NM(32), SITE(66281)); ({ const Value t100496[] = {get(o_46247, NM(81), SITE(66282)), get(o_46247, NM(6), SITE(66283)), get(o_46247, NM(85), SITE(66284))}; invoke(t100495, NM(74), SITE(66285), t100496, uint32_t(3)); }); });
}
// function 19803
Value w6952(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_46372 = c.fn->held_()[0]; const Value E2_46377 = c.fn->held_()[1];  Value e_46379 = c[0]; 
return Value((((({ Value t100737 = get(e_46379, NM(524), SITE(66475)); !equal(t100737, get(self, NM(798), SITE(66476))); }) && ({ Value t100738 = get(get(e_46379, NM(524), SITE(66477)), NM(85), SITE(66478)); !equal(t100738, get(o_46372, NM(85), SITE(66479))); })) && ({ Value t100739 = get(get(e_46379, NM(524), SITE(66480)), NM(2546), SITE(66481)); !equal(t100739, ({ 0.0; undefined; })); })) && (less(get(o_46372, NM(85), SITE(66488)), Value(0.0), 1) ? ({ double t100741 = (num(({ Value t100740 = get(e_46379, NM(100), SITE(66482)); add(t100740, get(e_46379, NM(169), SITE(66483))); })) / 2.0); less(Value(t100741), get(E2_46377, NM(523), SITE(66484)), 0); }) : ({ double t100743 = (num(({ Value t100742 = get(e_46379, NM(100), SITE(66485)); add(t100742, get(e_46379, NM(169), SITE(66486))); })) / 2.0); less(Value(t100743), get(E2_46377, NM(523), SITE(66487)), 1); }))));
}
// y 19859
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46396 = c[0]; Value t100793 = c[1]; if (t100793.undef()) t100793 = get(get(self, NM(798), SITE(66534)), NM(442), SITE(66535)); Value q2_46397 = t100793; 
return Value(({ Value t100795 = ({ const Value t100794[] = {q2_46397, out7_46396}; call(G.oursAt_41, undefined, t100794, uint32_t(2)); }); (num(t100795) / G.LANE_32); }));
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
// engine 21684
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value t_47097 = c[0]; 
return made(SHAPE(1238), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t102997[] = {Value((num(t_47097) * 4.0))}; call(G.sin2_668, undefined, t102997, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t102998[] = {Value((num(t_47097) * 5.0))}; call(G.sin2_668, undefined, t102998, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t102999[] = {Value((num(t_47097) * 1.4))}; call(G.sin2_668, undefined, t102999, uint32_t(1)); })))))});
}
// cuffing 21762
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value t_47150 = c[0]; 
return made(SHAPE(566), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t103094[] = {Value((num(t_47150) * 6.0))}; call(G.sin2_668, undefined, t103094, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// wai 21787
Value w7133(const Call& c) { Globals& G = *now_; (void)c;     Value t_47167 = c[0]; 
return made(SHAPE(1258), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t103116[] = {t_47167, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103116, uint32_t(4)); })))), Value((0.1 * num(({ const Value t103117[] = {t_47167, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_679, undefined, t103117, uint32_t(4)); }))))});
}
// g 25757
Value w7242(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H5_47542 = c.fn->held_()[0]; const Value X_47534 = c.fn->held_()[1]; const Value side7_47535 = c.fn->held_()[2];  Value z_47547 = c[0]; 
return Value((num(H5_47542) - num(({ const Value t103763 = self; ({ const Value t103764[] = {X_47534, z_47547, side7_47535}; invoke(t103763, NM(336), SITE(69432), t103764, uint32_t(3)); }); }))));
}
// function 27379
Value w7401(const Call& c) { (void)c;   const Value b_48133 = c.fn->held_()[0];  Value t_48134 = c[0]; 
return Value(f683(b_48133, get(t_48134, NM(204), SITE(71058)), Value(0.05), Value(0.05)));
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
// function 32132
static Sleeper g7497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48414 = c[0]; 
Value o_48415 = ({ const Value t106956 = S37_48414; ({ const Value t106957[] = {TX(665)}; invoke(t106956, NM(888), SITE(72037), t106957, uint32_t(1)); }); }); Value d_48416 = ({ const Value t106958 = S37_48414; ({ const Value t106959[] = {({ const Value t106960[] = {S37_48414}; call(G.breed_941, undefined, t106960, uint32_t(1)); }), o_48415}; invoke(t106958, NM(889), SITE(72038), t106959, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106961 = o_48415; ({ const Value t106962[] = {get(S37_48414, NM(0), SITE(72039)), get(S37_48414, NM(74), SITE(72040))}; invoke(t106961, NM(886), SITE(72041), t106962, uint32_t(2)); }); })});
Value b_48417 = ({ const Value t106963 = S37_48414; ({ const Value t106964[] = {TX(813), add(get(S37_48414, NM(0), SITE(72042)), Value(0.8)), Value((num(get(S37_48414, NM(74), SITE(72043))) - 0.05))}; invoke(t106963, NM(895), SITE(72044), t106964, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106965 = o_48415; ({ const Value t106966[] = {TX(770), Value(1.6), made(SHAPE(198), {TX(795), Value(1.0)})}; invoke(t106965, NM(890), SITE(72045), t106966, uint32_t(3)); }); })});
(void)({ const bool t106967 = true; set(d_48416, NM(891), Value(t106967), SITE(72046)); t106967; });
(void)(co_await Each{({ const Value t106968 = d_48416; ({ const Value t106969[] = {add(get(S37_48414, NM(0), SITE(72047)), Value(0.35)), Value((num(get(S37_48414, NM(74), SITE(72048))) - 0.06))}; invoke(t106968, NM(886), SITE(72049), t106969, uint32_t(2)); }); })});
(void)({ const double t106970 = 1.0; set(d_48416, NM(85), Value(t106970), SITE(72050)); t106970; });
(void)({ const double t106971 = 0.9; set(d_48416, NM(727), Value(t106971), SITE(72051)); t106971; });
(void)({ const Value t106972 = S37_48414; ({ const Value t106973[] = {TX(894), Value((-24.0)), d_48416}; invoke(t106972, NM(870), SITE(72052), t106973, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106974 = o_48415; ({ const Value t106975[] = {TX(743), ({ const Value t106976 = S37_48414; ({ const Value t106977[] = {Value(5.0), Value(9.0)}; invoke(t106976, NM(86), SITE(72053), t106977, uint32_t(2)); }); })}; invoke(t106974, NM(890), SITE(72054), t106975, uint32_t(2)); }); })});
(void)({ const double t106978 = 0.0; set(d_48416, NM(727), Value(t106978), SITE(72055)); t106978; });
(void)(co_await Each{({ const Value t106979 = o_48415; ({ const Value t106980[] = {TX(769), Value(1.4)}; invoke(t106979, NM(890), SITE(72056), t106980, uint32_t(2)); }); })});
(void)({ const bool t106981 = true; set(b_48417, NM(896), Value(t106981), SITE(72057)); t106981; });
(void)({ const bool t106982 = false; set(d_48416, NM(891), Value(t106982), SITE(72058)); t106982; });
(void)(co_await Each{({ const Value t106983 = o_48415; invoke(t106983, NM(892), SITE(72059), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32529
Value w7531(const Call& c) { (void)c;     Value a2_48510 = c[0]; 
return ({ const Value t107784 = a2_48510; ({ const Value t107785[] = {Value(1.0)}; invoke(t107784, NM(892), SITE(72610), t107785, uint32_t(1)); }); });
}
// function 32658
static Sleeper g7547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48553 = c[0]; 
Value a2_48554 = ({ const Value t108026 = S37_48553; ({ const Value t108027[] = {TX(665), ({ const Value t108028 = S37_48553; ({ const Value t108029[] = {TX(35), TX(32)}; invoke(t108028, NM(887), SITE(72786), t108029, uint32_t(2)); }); })}; invoke(t108026, NM(888), SITE(72787), t108027, uint32_t(2)); }); });
(void)({ const Value t108030 = TX(761); set(a2_48554, NM(433), t108030, SITE(72788)); t108030; });
(void)({ const Value t108031 = TX(761); set(a2_48554, NM(84), t108031, SITE(72789)); t108031; });
(void)({ const Value t108034 = (truthy(({ const Value t108032 = S37_48553; ({ const Value t108033[] = {Value(0.5)}; invoke(t108032, NM(571), SITE(72790), t108033, uint32_t(1)); }); })) ? TX(674) : ({ 0.0; undefined; })); set(a2_48554, NM(10), t108034, SITE(72791)); t108034; });
(void)({ const Value t108035 = S37_48553; ({ const Value t108036[] = {TX(1145), Value((-24.0)), a2_48554}; invoke(t108035, NM(870), SITE(72792), t108036, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108037 = a2_48554; ({ const Value t108038[] = {get(get(S37_48553, NM(897), SITE(72793)), NM(826), SITE(72794)), get(G.Z_938, NM(310), SITE(72795)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t108037, NM(886), SITE(72796), t108038, uint32_t(3)); }); })});
(void)({ const double t108039 = 0.0; set(a2_48554, NM(433), Value(t108039), SITE(72797)); t108039; });
(void)(co_await Each{({ const Value t108040 = a2_48554; ({ const Value t108041[] = {TX(667), Value(2.6)}; invoke(t108040, NM(890), SITE(72798), t108041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108042 = a2_48554; invoke(t108042, NM(420), SITE(72799), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 33804
Value w7600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_48739 = c.fn->held_()[0];  Value dt_48752 = c[0]; 
(void)({ const Value t108907 = self; const Value t108909 = get(t108907, NM(788), SITE(73475)); const Value t108910 = add(t108909, Value(({ double t108914 = ({ double t108913 = ({ double t108911 = (num(dt_48752) * G.TAU18_978); (t108911 * num(get(q2_48739, NM(2405), SITE(73476)))); }); (t108913 / Jpow(num(({ const Value t108912 = get(self, NM(107), SITE(73477)); truthy(t108912) ? t108912 : Value(1.0); })), 0.5)); }); (t108914 * (less(get(self, NM(449), SITE(73478)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t108907, NM(788), t108910, SITE(73479)); t108910; });
return undefined;
}
// play 34256
Value w7658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48922 = c[0]; Value spot6_48923 = c[1]; 
Value S37_48924 = ({ const Value t109535[] = {self, p_48922, spot6_48923}; construct(G.Scene_989, t109535, uint32_t(3)); });
(void)({ const Value t109536 = self; ({ const Value t109537[] = {S37_48924, ({ const Value t109538 = p_48922; ({ const Value t109539[] = {S37_48924}; invoke(t109538, NM(857), SITE(74036), t109539, uint32_t(1)); }); })}; invoke(t109536, NM(304), SITE(74037), t109537, uint32_t(2)); }); });
return S37_48924;
}
// function 34479
Value w7712(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49083 = c.fn->held_()[0]; const Value P14_49075 = c.fn->held_()[1]; const Value b_49084 = c.fn->held_()[2];  const Value t109941 = c[0]; needObject(t109941); Value e_49085 = get(t109941, NM(204), SITE(74454)); 
double X_49086 = ({ Value t109942 = add(a2_49083, P14_49075); (num(t109942) - num(get(e_49085, NM(0), SITE(74455)))); }); double Y_49087 = ({ double t109943 = (30.0 - num(b_49084)); (t109943 - num(get(e_49085, NM(33), SITE(74456)))); });
return Value((({ Value t109946 = ({ const Value t109944[] = {Value(({ double t109945 = (X_49086 * num(get(e_49085, NM(99), SITE(74457)))); (t109945 + (Y_49087 * num(get(e_49085, NM(81), SITE(74458))))); }))}; call(G.abs7_975, undefined, t109944, uint32_t(1)); }); less(t109946, add(get(e_49085, NM(100), SITE(74459)), Value(0.25)), 0); }) && ({ Value t109949 = ({ const Value t109947[] = {Value(({ double t109948 = (Y_49087 * num(get(e_49085, NM(99), SITE(74460)))); (t109948 - (X_49086 * num(get(e_49085, NM(81), SITE(74461))))); }))}; call(G.abs7_975, undefined, t109947, uint32_t(1)); }); less(t109949, add(get(e_49085, NM(169), SITE(74462)), Value(0.25)), 0); })));
}
// toner 34596
Value w7737(const Call& c) { (void)c;     Value K_49172 = c[0]; Value t110164 = c[1]; if (t110164.undef()) t110164 = Value(0.0); Value k_49173 = t110164; 
return (truthy(get(K_49172, NM(838), SITE(74627))) ? Value(function(w7738, "", 1, {K_49172}, 2)) : Value(function(w7739, "", 1, {K_49172, k_49173}, 2)));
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
// function 35878
Value w7842(const Call& c) { Globals& G = *now_; (void)c;     const Value t111616 = listOf(c[0]); Value w_49880 = element(t111616, 0.0); Value h4_49881 = element(t111616, 1.0); Value p_49882 = element(t111616, 2.0); Value col_49883 = element(t111616, 3.0); Value T4_49884 = element(t111616, 4.0); 
return listed({w_49880, h4_49881, ({ const Value t111617[] = {p_49882}; call(G.P8_1009, undefined, t111617, uint32_t(1)); }), col_49883, T4_49884});
}
// reach 36305
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_49921 = Jmax(20.0, std::fabs(num(get(self, NM(141), SITE(75606)))));
return Value(((260.0 + (v_49921 * 8.0)) + ((v_49921 * v_49921) / 6.0)));
}
// function 37882
Value w7901(const Call& c) { (void)c;   const Value r_50164 = c.fn->held_()[0];   
return listed({Value((num(call(r_50164, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_50164, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_50164, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_50164, undefined, nullptr, uint32_t(0)))});
}
// lumOf 41287
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50462 = c[0]; 
return ({ const Value t112767 = G.lums_1129; const Value t112768 = h4_50462; Value t112766 = element(t112767, t112768); if (t112766.none()) { t112766 = Value((({ double t112779 = ({ double t112775 = (num(({ const Value t112769[] = {({ const Value t112770 = h4_50462; ({ const Value t112771[] = {Value(1.0), Value(3.0)}; invoke(t112770, NM(187), SITE(76324), t112771, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76323)), undefined, t112769, uint32_t(2)); })) * 0.3); (t112775 + (num(({ const Value t112772[] = {({ const Value t112773 = h4_50462; ({ const Value t112774[] = {Value(3.0), Value(5.0)}; invoke(t112773, NM(187), SITE(76326), t112774, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76325)), undefined, t112772, uint32_t(2)); })) * 0.59)); }); (t112779 + (num(({ const Value t112776[] = {({ const Value t112777 = h4_50462; ({ const Value t112778[] = {Value(5.0), Value(7.0)}; invoke(t112777, NM(187), SITE(76328), t112778, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76327)), undefined, t112776, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t112767, t112768, t112766); } t112766; });
}
// throwN 43321
Value w8052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_50732 = num(c.fn->held_()[0]); const Value j_50725 = c.fn->held_()[1];  Value rate2_50776 = c[0]; Value e_50777 = c[1]; Value f3_50778 = c[2]; 
double u_50779 = (((num(rate2_50776) * G.CELL7_1145) / 100.0) * busy3_50732); Value n3_50780 = ({ const Value t113402[] = {add(Value(u_50779), ({ const Value t113403 = self; ({ const Value t113404[] = {add(Value(60.0), e_50777), j_50725}; invoke(t113403, NM(155), SITE(76805), t113404, uint32_t(2)); }); }))}; call(G.floor4_1149, undefined, t113402, uint32_t(1)); });
{ Box* i_50781 = box(Value(0.0));
for (bool t113405 = false;; t113405 = true) { if (t113405) { i_50781 = box(i_50781->v); (i_50781->v = Value((num(i_50781->v) + 1.0)));
 } if (!({ Value t113407 = i_50781->v; less(t113407, ({ const Value t113406[] = {n3_50780, Value(6.0)}; call(G.min9_1151, undefined, t113406, uint32_t(2)); }), 0); })) break;
(void)({ const Value t113408[] = {Value(function(w8053, "", 1, {e_50777, j_50725, Value(reinterpret_cast<uint64_t>(i_50781), 0), self}, 2)), i_50781->v}; call(f3_50778, undefined, t113408, uint32_t(2)); });
} }
return undefined;
}
// med 44464
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51248 = c[0]; Value seed2_51249 = c[1]; Value r_51250 = c[2]; 
Value l_51251 = Value(array()); double foot7_51252 = 0.07; double n3_51253 = (2.0 + double(i32((num(call(r_51250, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_51254 = double(i32((num(call(r_51250, undefined, nullptr, uint32_t(0))) * n3_51253)) | i32(0.0));
(void)({ const Value t114134[] = {l_51251, r_51250, Value((num(W6_51248) * 0.08)), Value((num(W6_51248) * 0.92)), Value(foot7_51252), ({ const Value t114135[] = {Value(0.12), Value(0.2)}; call(r_51250, undefined, t114135, uint32_t(2)); }), Value((std::ceil((num(W6_51248) * 6.0)) + 3.0))}; call(G.bank2_1206, undefined, t114134, uint32_t(7)); });
{ double i_51255 = 0.0;
for (; (i_51255 < n3_51253); (i_51255 = (i_51255 + 1.0))) {
{
double at11_51256 = (num(W6_51248) * (0.17 + ((0.66 * num(({ double t114138 = i_51255; add(Value(t114138), ({ const Value t114137[] = {Value(0.15), Value(0.85)}; call(r_51250, undefined, t114137, uint32_t(2)); })); }))) / n3_51253))); Value t_51257 = ((i_51255 == top2_51254) ? ({ const Value t114139[] = {Value(0.54), Value(0.69)}; call(r_51250, undefined, t114139, uint32_t(2)); }) : ({ const Value t114140[] = {Value(0.25), Value(0.5)}; call(r_51250, undefined, t114140, uint32_t(2)); })); double wa_51258 = ({ double t114142 = ((num(W6_51248) * num(({ const Value t114141[] = {Value(0.13), Value(0.24)}; call(r_51250, undefined, t114141, uint32_t(2)); }))) * std::sqrt((2.6 / n3_51253))); double t114143 = (num(W6_51248) * 0.28); Jmin(Jmin(t114142, t114143), (num(t_51257) * 2.2)); });
(void)({ Value t114148 = ({ const Value t114144[] = {W6_51248, Value(at11_51256), Value(wa_51258)}; call(G.within_1205, undefined, t114144, uint32_t(3)); }); Value t114149 = ({ const Value t114145[] = {Value(1.4), Value(2.3)}; call(r_51250, undefined, t114145, uint32_t(2)); }); Value t114150 = ({ const Value t114146[] = {Value((-0.25)), Value(0.04)}; call(r_51250, undefined, t114146, uint32_t(2)); }); f1770(l_51251, r_51250, t114148, Value(foot7_51252), t_51257, wa_51258, t114149, t114150, ({ const Value t114147[] = {Value((-0.05)), Value(0.08)}; call(r_51250, undefined, t114147, uint32_t(2)); })); });
}
} }
return listed({l_51251, made(SHAPE(1390), {Value(3.0), Value(6.0), Value(foot7_51252), Value(1.15)}), made(SHAPE(1389), {Value(foot7_51252), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// film 45999
Value w8207(const Call& c) { (void)c;     Value i_51893 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_51893))));
}
// function 47354
Value w8312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52410 = c.fn->held_()[0]; const Value z_52417 = c.fn->held_()[1]; const Value here3_52412 = c.fn->held_()[2]; const double X_52416 = num(c.fn->held_()[3]); const Value S37_52414 = c.fn->held_()[4]; Box* i_52415 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_52418 = ({ Value t117245 = get(K_52410, NM(154), SITE(79281)); (num(t117245) / num(add(z_52417, get(K_52410, NM(249), SITE(79282))))); }); const Value t117246 = K_52410; needObject(t117246); Value c2_52419 = get(t117246, NM(99), SITE(79283));
(void)({ const Value t117247 = c2_52419; invoke(t117247, NM(54), SITE(79284), nullptr, uint32_t(0)); });
(void)({ const Value t117249 = ({ const Value t117248[] = {get(here3_52412, NM(2693), SITE(79285)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t117248, uint32_t(3)); }); set(c2_52419, NM(151), t117249, SITE(79286)); t117249; });
(void)({ const Value t117250 = c2_52419; ({ const Value t117251[] = {({ const Value t117252 = K_52410; ({ const Value t117253[] = {Value(X_52416), z_52417}; invoke(t117252, NM(260), SITE(79287), t117253, uint32_t(2)); }); }), ({ const Value t117254 = K_52410; ({ const Value t117255[] = {({ const Value t117256 = get(self, NM(32), SITE(79288)); ({ const Value t117257[] = {Value(X_52416)}; invoke(t117256, NM(338), SITE(79289), t117257, uint32_t(1)); }); }), z_52417}; invoke(t117254, NM(261), SITE(79290), t117255, uint32_t(2)); }); })}; invoke(t117250, NM(153), SITE(79291), t117251, uint32_t(2)); }); });
(void)({ const Value t117258 = c2_52419; ({ const Value t117259[] = {Value(m3_52418), Value((-m3_52418))}; invoke(t117258, NM(128), SITE(79292), t117259, uint32_t(2)); }); });
(void)({ const double t117260 = (0.9 / m3_52418); set(c2_52419, NM(135), Value(t117260), SITE(79293)); t117260; });
(void)({ const Value t117262 = ({ const Value t117261 = TX(70); set(c2_52419, NM(130), t117261, SITE(79294)); t117261; }); set(c2_52419, NM(129), t117262, SITE(79295)); t117262; });
(void)({ const Value t117263 = get(K_52410, NM(196), SITE(79296)); set(c2_52419, NM(131), t117263, SITE(79297)); t117263; });
(void)({ const Value t117264 = self; ({ const Value t117265[] = {c2_52419, Value(function(w8313, "", 2, {K_52410, z_52417, self}, 2)), ({ const Value t117266[] = {S37_52414, Value(1342.0), i_52415->v}; call(G.hash_29, undefined, t117266, uint32_t(3)); }), Value(1.0)}; invoke(t117264, NM(2066), SITE(79298), t117265, uint32_t(4)); }); });
(void)({ const Value t117267 = c2_52419; invoke(t117267, NM(61), SITE(79299), nullptr, uint32_t(0)); });
return undefined;
}
// crown 49545
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53727 = c[0]; Value w_53728 = c[1]; Value lo_53729 = c[2]; 
Value l_53730 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53729, Value(0.08))})}); Value cy_53731 = add(lo_53729, Value(((1.0 - num(lo_53729)) * 0.46))); double ry_53732 = ((1.0 - num(lo_53729)) * 0.54); double nb_53733 = (6.0 + Jmod(num(s2_53727), 3.0)); Value B8_53734 = Value(array());
{ double i_53735 = 0.0;
for (; (i_53735 < nb_53733); (i_53735 = (i_53735 + 1.0))) {
{
double a2_53736 = (({ double t119734 = G.TAU30_1375; (t119734 * ({ double t119733 = i_53735; (t119733 + (0.6 * num(({ const Value t119732[] = {s2_53727, Value(i_53735)}; call(G.hash_29, undefined, t119732, uint32_t(2)); })))); })); }) / nb_53733); double d_53737 = (0.42 + (0.16 * num(({ const Value t119735[] = {s2_53727, Value(i_53735), Value(2.0)}; call(G.hash_29, undefined, t119735, uint32_t(3)); }))));
(void)({ const Value t119736 = B8_53734; ({ const Value t119737[] = {listed({Value((std::cos(a2_53736) * d_53737)), Value(((std::sin(a2_53736) * d_53737) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t119738[] = {s2_53727, Value(i_53735), Value(3.0)}; call(G.hash_29, undefined, t119738, uint32_t(3)); })))))})}; invoke(t119736, NM(5), SITE(81233), t119737, uint32_t(1)); }); });
}
} }
{ double i_53738 = 0.0;
for (; (i_53738 <= 30.0); (i_53738 = (i_53738 + 1.0))) {
{
double a2_53739 = ((((-M_PI) / 2.0) - 0.16) - (({ double t119740 = (G.TAU30_1375 - 0.32); (t119740 * i_53738); }) / 30.0)); double u_53740 = std::cos(a2_53739); double v_53741 = std::sin(a2_53739);
double r_53742 = 0.5;
for (Walk t119741(B8_53734); t119741.next();) { const Value t119742 = listOf(t119741.now()); Value x_53743 = element(t119742, 0.0); Value y_53744 = element(t119742, 1.0); Value q2_53745 = element(t119742, 2.0);
{
double p_53746 = ({ double t119743 = (num(x_53743) * u_53740); (t119743 + (num(y_53744) * v_53741)); }); double e_53747 = ({ double t119745 = (num(q2_53745) * num(q2_53745)); (t119745 - (({ double t119744 = (num(x_53743) * num(x_53743)); (t119744 + (num(y_53744) * num(y_53744))); }) - (p_53746 * p_53746))); });
if ((e_53747 > 0.0)) {
(void)(r_53742 = Jmax(r_53742, (p_53746 + std::sqrt(e_53747))));
}
}
}
(void)({ const Value t119746 = l_53730; ({ const Value t119747[] = {listed({Value((({ double t119748 = (u_53740 * num(w_53728)); (t119748 * r_53742); }) * 1.05)), add(cy_53731, Value((((v_53741 * ry_53732) * r_53742) * ((v_53741 < 0.0) ? 0.86 : 1.0))))})}; invoke(t119746, NM(5), SITE(81234), t119747, uint32_t(1)); }); });
}
} }
(void)({ const Value t119749 = l_53730; ({ const Value t119750[] = {listed({Value(0.02), add(lo_53729, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t119749, NM(5), SITE(81235), t119750, uint32_t(3)); }); });
(void)({ const Value t119751 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53729, Value(0.05))}), listed({Value(0.02), add(lo_53729, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_53730, NM(185), t119751, SITE(81236)); t119751; });
return l_53730;
}
// at11 49580
Value f8467(double i_53764, double d_53765, double n3_53761, double w_53762, Value s2_53758) { Globals& G = *now_; 
double u_53766 = (i_53764 / n3_53761); double y_53767 = (0.055 + (0.93 * Jpow(u_53766, 0.93)));
return listed({Value(((w_53762 * Jpow((1.0 - u_53766), 0.86)) * (0.78 + (0.44 * num(({ const Value t119789[] = {s2_53758, Value(i_53764), Value(d_53765)}; call(G.hash_29, undefined, t119789, uint32_t(3)); })))))), Value(y_53767)});
}
// function 54482
Value w8560(const Call& c) { (void)c;   const double N8_54417 = num(c.fn->held_()[0]); const Value i_54408 = c.fn->held_()[1]; const double z1_54415 = num(c.fn->held_()[2]); const Value K_54407 = c.fn->held_()[3]; const Value s0_54414 = c.fn->held_()[4]; const double dir_54410 = num(c.fn->held_()[5]);  Value __54426 = c[0]; Value e_54427 = c[1]; 
return f8559((num(e_54427) / N8_54417), i_54408, z1_54415, K_54407, s0_54414, dir_54410);
}
// day2 55385
Value w8672(const Call& c) { (void)c;     Value e_54960 = c[0]; 
return Value(less(get(e_54960, NM(179), SITE(82986)), Value(0.6), 0));
}
// washing 55756
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value K_55078 = c[0]; Value q2_55079 = c[1]; Value T4_55080 = c[2]; 
Value P14_55081 = f89(K_55078, T4_55080, undefined); Value w_55082 = ({ const Value t122857[] = {Value((num(({ const Value t122858 = get(get(K_55078, NM(91), SITE(83105)), NM(285), SITE(83106)); truthy(t122858) ? t122858 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t122857, uint32_t(3)); });
(void)({ const Value t122859 = P14_55081; ({ const Value t122860[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t122859, NM(205), SITE(83107), t122860, uint32_t(3)); }); });
(void)({ const Value t122861 = P14_55081; ({ const Value t122862[] = {listed({({ const Value t122863 = global(NM(126), SITE(83108)); ({ const Value t122864[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w8715, "", 2, {}, 2))}; invoke(t122863, NM(127), SITE(83109), t122864, uint32_t(2)); }); })}), get(P14_55081, NM(196), SITE(83110)), Value(0.8)}; invoke(t122861, NM(205), SITE(83111), t122862, uint32_t(3)); }); });
if (truthy(({ const bool t122866 = (less(get(get(K_55078, NM(91), SITE(83112)), NM(69), SITE(83113)), Value(0.1), 1) || less(get(get(K_55078, NM(190), SITE(83114)), NM(321), SITE(83115)), Value(0.0), 0)); t122866 ? Value(t122866) : ({ const Value t122865[] = {K_55078}; call(G.snowy3_1535, undefined, t122865, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_55085 = 0.0;
for (; (e_55085 < 7.0); (e_55085 = (e_55085 + 1.0))) {
{
double a2_55086 = ((-3.5) + (e_55085 * 1.02)); double b_55087 = (2.06 - (0.3 * std::sin((((e_55085 + 0.6) / 8.0) * M_PI)))); double s2_55088 = ({ double t122869 = ((0.12 * std::sin(({ double t122868 = (num(get(K_55078, NM(94), SITE(83116))) * 2.0); (t122868 + e_55085); }))) * num(w_55082)); (t122869 + (0.3 * num(w_55082))); });
(void)({ const Value t122870 = P14_55081; ({ const Value t122871[] = {listed({listed({Value(a2_55086), Value(b_55087)}), listed({Value((a2_55086 + 0.75)), Value(b_55087)}), listed({Value(((a2_55086 + 0.75) + s2_55088)), Value((b_55087 - 0.85))}), listed({Value((a2_55086 + s2_55088)), Value((b_55087 - 0.85))})}), ({ Value t122872 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t122872, double(i32((e_55085 * 3.0)) & i32(3.0))); })}; invoke(t122870, NM(203), SITE(83117), t122871, uint32_t(2)); }); });
}
} }
return undefined;
}
// neonText 56636
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_55454 = c[0]; Value P14_55455 = c[1]; Value t_55456 = c[2]; Value a2_55457 = c[3]; Value b_55458 = c[4]; Value h4_55459 = c[5]; Value col_55460 = c[6]; Value t123712 = c[7]; if (t123712.undef()) t123712 = Value(1.0); Value on13_55461 = t123712; Value t123713 = c[8]; if (t123713.undef()) t123713 = TX(34); Value al_55462 = t123713; 
double n3_55463 = (num(get(get(K_55454, NM(190), SITE(83626)), NM(179), SITE(83627))) * num(on13_55461)); const Value t123714 = K_55454; needObject(t123714); Value c2_55464 = get(t123714, NM(99), SITE(83628));
if (((num(h4_55459) * num(get(P14_55455, NM(191), SITE(83629)))) < 3.4)) {
return undefined;
}
(void)({ const Value t123717 = ({ const Value t123715 = K_55454; ({ const Value t123716[] = {Value((num(h4_55459) * num(get(P14_55455, NM(191), SITE(83630))))), Value(700.0)}; invoke(t123715, NM(247), SITE(83631), t123716, uint32_t(2)); }); }); set(c2_55464, NM(48), t123717, SITE(83632)); t123717; });
(void)({ const Value t123718 = al_55462; set(c2_55464, NM(52), t123718, SITE(83633)); t123718; });
Value q2_55465 = ({ const Value t123719[] = {Value(n3_55463), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123719, uint32_t(3)); });
if ((n3_55463 > 0.02)) {
{
(void)({ const Value t123722 = ({ const Value t123720 = K_55454; ({ const Value t123721[] = {col_55460, Value((0.3 * n3_55463))}; invoke(t123720, NM(188), SITE(83634), t123721, uint32_t(2)); }); }); set(c2_55464, NM(131), t123722, SITE(83635)); t123722; });
(void)({ const double t123723 = 3.0; set(c2_55464, NM(135), Value(t123723), SITE(83636)); t123723; });
(void)({ const Value t123724 = c2_55464; ({ const Value t123725[] = {t_55456, ({ const Value t123726 = P14_55455; ({ const Value t123727[] = {a2_55457}; invoke(t123726, NM(76), SITE(83637), t123727, uint32_t(1)); }); }), ({ const Value t123728 = P14_55455; ({ const Value t123729[] = {b_55458}; invoke(t123728, NM(198), SITE(83638), t123729, uint32_t(1)); }); })}; invoke(t123724, NM(1666), SITE(83639), t123725, uint32_t(3)); }); });
}
}
(void)({ const Value t123742 = ({ const Value t123730 = K_55454; ({ const Value t123731[] = {({ const Value t123732 = K_55454; ({ const Value t123733[] = {({ const Value t123734 = K_55454; ({ const Value t123735[] = {({ const Value t123736 = get(K_55454, NM(190), SITE(83640)); ({ const Value t123737[] = {({ const Value t123738 = K_55454; ({ const Value t123739[] = {col_55460, G.WHITE9_1562, Value(0.3)}; invoke(t123738, NM(189), SITE(83641), t123739, uint32_t(3)); }); })}; invoke(t123736, NM(229), SITE(83642), t123737, uint32_t(1)); }); }), get(get(K_55454, NM(190), SITE(83643)), NM(62), SITE(83644)), Value(0.15)}; invoke(t123734, NM(189), SITE(83645), t123735, uint32_t(3)); }); }), ({ const Value t123740 = K_55454; ({ const Value t123741[] = {col_55460, G.WHITE9_1562, Value(0.45)}; invoke(t123740, NM(189), SITE(83646), t123741, uint32_t(3)); }); }), q2_55465}; invoke(t123732, NM(189), SITE(83647), t123733, uint32_t(3)); }); }), Value((1.0 - ((num(q2_55465) * 0.7) * (1.0 - n3_55463))))}; invoke(t123730, NM(188), SITE(83648), t123731, uint32_t(2)); }); }); set(c2_55464, NM(49), t123742, SITE(83649)); t123742; });
(void)({ const Value t123743 = c2_55464; ({ const Value t123744[] = {t_55456, ({ const Value t123745 = P14_55455; ({ const Value t123746[] = {a2_55457}; invoke(t123745, NM(76), SITE(83650), t123746, uint32_t(1)); }); }), ({ const Value t123747 = P14_55455; ({ const Value t123748[] = {b_55458}; invoke(t123747, NM(198), SITE(83651), t123748, uint32_t(1)); }); })}; invoke(t123743, NM(53), SITE(83652), t123744, uint32_t(3)); }); });
(void)({ const Value t123749 = TX(35); set(c2_55464, NM(52), t123749, SITE(83653)); t123749; });
(void)({ const double t123750 = 1.0; set(c2_55464, NM(135), Value(t123750), SITE(83654)); t123750; });
return undefined;
}
// tortoise 57859
Value w8901(const Call& c) { (void)c;     Value K_56047 = c[0]; Value q2_56048 = c[1]; Value T4_56049 = c[2]; 
Value X_56050 = ({ Value t125495 = get(q2_56048, NM(81), SITE(84727)); add(t125495, Value((2.4 * std::sin(({ double t125494 = (num(get(K_56047, NM(94), SITE(84728))) * 0.02); (t125494 + (num(({ const Value t125492 = T4_56049; ({ const Value t125493[] = {Value(1.0)}; invoke(t125492, NM(97), SITE(84729), t125493, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t125496 = K_56047; ({ const Value t125497[] = {TX(1002), X_56050, get(q2_56048, NM(74), SITE(84730)), made(SHAPE(1457), {Value(((std::cos(({ double t125500 = (num(get(K_56047, NM(94), SITE(84731))) * 0.02); (t125500 + (num(({ const Value t125498 = T4_56049; ({ const Value t125499[] = {Value(1.0)}; invoke(t125498, NM(97), SITE(84732), t125499, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_56047, NM(94), SITE(84733))) * 1.4)), TX(6700)})}; invoke(t125496, NM(914), SITE(84734), t125497, uint32_t(4)); }); });
return undefined;
}
// devil 57998
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value K_56154 = c[0]; Value q2_56155 = c[1]; Value T4_56156 = c[2]; 
const Value t125832 = K_56154; needObject(t125832); Value c2_56157 = get(t125832, NM(99), SITE(84966)); double u_56158 = Jmod(num(({ double t125835 = (num(get(K_56154, NM(94), SITE(84967))) * 0.035); add(Value(t125835), ({ const Value t125833 = T4_56156; ({ const Value t125834[] = {Value(1.0)}; invoke(t125833, NM(97), SITE(84968), t125834, uint32_t(1)); }); })); })), 1.0); Value X_56159 = add(get(q2_56155, NM(81), SITE(84969)), Value(((u_56158 - 0.5) * 260.0))); const Value t125838 = listOf(({ const Value t125836 = T4_56156; ({ const Value t125837[] = {X_56159}; invoke(t125836, NM(6), SITE(84970), t125837, uint32_t(1)); }); })); Value x_56160 = element(t125838, 0.0); Value y_56161 = element(t125838, 1.0); double life_56162 = ({ Value t125841 = ({ const Value t125839[] = {Value(u_56158), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t125839, uint32_t(3)); }); (num(t125841) * (1.0 - num(({ const Value t125840[] = {Value(u_56158), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t125840, uint32_t(3)); })))); }); double H5_56163 = ({ double t125844 = (26.0 + (40.0 * num(({ const Value t125842 = T4_56156; ({ const Value t125843[] = {Value(2.0)}; invoke(t125842, NM(97), SITE(84971), t125843, uint32_t(1)); }); })))); (t125844 * num(get(T4_56156, NM(191), SITE(84972)))); }); Value dust2_56164 = ({ const Value t125845 = K_56154; ({ const Value t125846[] = {({ const Value t125847 = K_56154; ({ const Value t125848[] = {get(q2_56155, NM(74), SITE(84973)), ({ const Value t125849 = get(K_56154, NM(190), SITE(84974)); ({ const Value t125850[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t125849, NM(229), SITE(84975), t125850, uint32_t(1)); }); })}; invoke(t125847, NM(248), SITE(84976), t125848, uint32_t(2)); }); }), get(get(K_56154, NM(190), SITE(84977)), NM(238), SITE(84978)), Value(0.22)}; invoke(t125845, NM(189), SITE(84979), t125846, uint32_t(3)); }); }); double n3_56165 = 26.0;
{ double j_56166 = 0.0;
for (; (j_56166 < n3_56165); (j_56166 = (j_56166 + 1.0))) {
{
double v_56167 = (j_56166 / n3_56165); double w_56168 = ({ double t125853 = ((1.6 + ((9.0 * v_56167) * v_56167)) + (1.2 * std::sin(({ double t125852 = (j_56166 * 1.7); (t125852 + (num(get(K_56154, NM(94), SITE(84980))) * 3.0)); })))); (t125853 * num(get(T4_56156, NM(191), SITE(84981)))); }); double sway_56169 = ({ double t125855 = (({ double t125854 = (std::sin(((num(get(K_56154, NM(94), SITE(84982))) * 0.7) + (v_56167 * 3.2))) * 5.0); (t125854 * num(get(T4_56156, NM(191), SITE(84983)))); }) * v_56167); (t125855 + (((v_56167 * v_56167) * 9.0) * num(get(T4_56156, NM(191), SITE(84984))))); }); double a2_56170 = ({ double t125856 = (num(get(K_56154, NM(94), SITE(84985))) * 6.0); (t125856 - (j_56166 * 0.8)); });
(void)({ const Value t125859 = ({ const Value t125857 = K_56154; ({ const Value t125858[] = {dust2_56164, Value(((0.3 * life_56162) * (1.0 - (v_56167 * 0.72))))}; invoke(t125857, NM(188), SITE(84986), t125858, uint32_t(2)); }); }); set(c2_56157, NM(49), t125859, SITE(84987)); t125859; });
(void)({ const Value t125860 = c2_56157; invoke(t125860, NM(132), SITE(84988), nullptr, uint32_t(0)); });
(void)({ const Value t125861 = c2_56157; ({ const Value t125862[] = {add(add(x_56160, Value(sway_56169)), Value(((std::cos(a2_56170) * w_56168) * 0.28))), Value((num(y_56161) - (v_56167 * H5_56163))), Value(w_56168), Value(Jmax(1.4, ((H5_56163 / n3_56165) * 1.2))), Value((0.1 * std::sin(a2_56170))), Value(0.0), Value(G.TAU31_1561)}; invoke(t125861, NM(133), SITE(84989), t125862, uint32_t(7)); }); });
(void)({ const Value t125863 = c2_56157; invoke(t125863, NM(134), SITE(84990), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t125866 = ({ const Value t125864 = K_56154; ({ const Value t125865[] = {dust2_56164, Value((0.3 * life_56162))}; invoke(t125864, NM(188), SITE(84991), t125865, uint32_t(2)); }); }); set(c2_56157, NM(49), t125866, SITE(84992)); t125866; });
(void)({ const Value t125867 = c2_56157; invoke(t125867, NM(132), SITE(84993), nullptr, uint32_t(0)); });
(void)({ const Value t125868 = c2_56157; ({ const Value t125869[] = {x_56160, y_56161, Value((7.0 * num(get(T4_56156, NM(191), SITE(84994))))), Value((1.7 * num(get(T4_56156, NM(191), SITE(84995))))), Value(0.0), Value(0.0), Value(G.TAU31_1561)}; invoke(t125868, NM(133), SITE(84996), t125869, uint32_t(7)); }); });
(void)({ const Value t125870 = c2_56157; invoke(t125870, NM(134), SITE(84997), nullptr, uint32_t(0)); });
return undefined;
}
// blob 58401
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56391 = c[0]; Value x_56392 = c[1]; Value y_56393 = c[2]; Value rx_56394 = c[3]; Value ry_56395 = c[4]; Value t126313 = c[5]; if (t126313.undef()) t126313 = Value(11.0); Value n3_56396 = t126313; Value t126314 = c[6]; if (t126314.undef()) t126314 = Value(0.84); Value k0_56397 = t126314; 
Value l_56398 = Value(array());
{ double e_56399 = 0.0;
for (; less(Value(e_56399), n3_56396, 0); (e_56399 = (e_56399 + 1.0))) {
{
double a2_56400 = ({ double t126316 = (e_56399 / num(n3_56396)); (t126316 * G.TAU6_260); }); double r_56401 = ({ Value t126318 = (truthy(double(i32(e_56399) & i32(1.0))) ? k0_56397 : Value(1.06)); (num(t126318) * (0.92 + (0.16 * num(({ const Value t126317[] = {s2_56391, Value(e_56399), n3_56396}; call(G.hash_29, undefined, t126317, uint32_t(3)); }))))); });
(void)({ const Value t126319 = l_56398; ({ const Value t126320[] = {listed({add(x_56392, Value(((std::cos(a2_56400) * num(rx_56394)) * r_56401))), add(y_56393, Value(((std::sin(a2_56400) * num(ry_56395)) * r_56401)))})}; invoke(t126319, NM(5), SITE(85241), t126320, uint32_t(1)); }); });
}
} }
return l_56398;
}
// aspen 58460
Value w8979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126378[] = {Value(6.0), G.aspen_1637}; call(G.set4_1633, undefined, t126378, uint32_t(2)); });
}
// function 61250
Value w9178(const Call& c) { (void)c;     Value a2_57415 = c[0]; 
return listed({listed({Value((num(a2_57415) * 0.8)), Value(21.0)}), listed({Value((num(a2_57415) * 1.2)), Value(27.0)})});
}
// guardpost 62490
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value K_58212 = c[0]; Value q2_58213 = c[1]; Value T4_58214 = c[2]; 
Value P14_58215 = f89(K_58212, T4_58214, undefined);
(void)({ const Value t130712 = P14_58215; ({ const Value t130713[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t130712, NM(204), SITE(87919), t130713, uint32_t(5)); }); });
(void)({ const Value t130714 = P14_58215; ({ const Value t130715[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t130714, NM(204), SITE(87920), t130715, uint32_t(5)); }); });
(void)({ const Value t130716 = P14_58215; ({ const Value t130717[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_58213, NM(78), SITE(87921)), made(SHAPE(408), {Value(1.0)})}; invoke(t130716, NM(214), SITE(87922), t130717, uint32_t(10)); }); });
(void)({ const Value t130718 = P14_58215; ({ const Value t130719[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_58215, NM(196), SITE(87923)), Value(2.0)}; invoke(t130718, NM(205), SITE(87924), t130719, uint32_t(3)); }); });
{ double e_58217 = 0.0;
for (; (e_58217 < 7.0); (e_58217 = (e_58217 + 1.0))) {
(void)({ const Value t130721 = P14_58215; ({ const Value t130722[] = {Value((2.0 + (e_58217 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_58217) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t130721, NM(204), SITE(87925), t130722, uint32_t(6)); }); });
} }
Value l_58216 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_58218 = (-9.0);
for (; (a2_58218 <= (-2.0)); (void)(a2_58218 = (a2_58218 + 1.75))) {
(void)({ const Value t130724 = l_58216; ({ const Value t130725[] = {listed({listed({Value(a2_58218), Value(0.0)}), listed({Value(a2_58218), Value(2.2)}), listed({Value((a2_58218 - 0.3)), Value(2.5)})})}; invoke(t130724, NM(5), SITE(87926), t130725, uint32_t(1)); }); });
} }
(void)({ const Value t130726 = P14_58215; ({ const Value t130727[] = {l_58216, get(P14_58215, NM(196), SITE(87927)), Value(0.9)}; invoke(t130726, NM(205), SITE(87928), t130727, uint32_t(3)); }); });
(void)({ const Value t130728 = P14_58215; ({ const Value t130729[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t130728, NM(217), SITE(87929), t130729, uint32_t(4)); }); });
(void)({ const Value t130730[] = {K_58212, q2_58213, Value(1.7), made(SHAPE(1517), {Value(1.0), TX(7080), TX(7080), Value(1.0), TX(7081)})}; call(G.one4_1743, undefined, t130730, uint32_t(4)); });
return undefined;
}
// bison 62665
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value K_58327 = c[0]; Value q2_58328 = c[1]; Value T4_58329 = c[2]; 
(void)({ const Value t130986[] = {K_58327, q2_58328, TX(458), Value((5.0 + double(i32((num(({ const Value t130987 = T4_58329; ({ const Value t130988[] = {Value(1.0)}; invoke(t130987, NM(97), SITE(88094), t130988, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1551), {listed({TX(7097), TX(7098)}), TX(7099)})}; call(G.flock_1753, undefined, t130986, uint32_t(6)); });
return undefined;
}
// balestack 62753
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value K_58395 = c[0]; Value q2_58396 = c[1]; Value T4_58397 = c[2]; 
Value P14_58398 = f89(K_58395, T4_58397, undefined); double n3_58399 = 5.0;
(void)({ const Value t131142 = T4_58397; ({ const Value t131143[] = {get(T4_58397, NM(0), SITE(88186)), get(T4_58397, NM(33), SITE(88187)), Value(4.0)}; invoke(t131142, NM(281), SITE(88188), t131143, uint32_t(3)); }); });
{ double r_58400 = 0.0;
for (; (r_58400 < 3.0); (r_58400 = (r_58400 + 1.0))) {
{ double e_58401 = 0.0;
for (; ({ double t131146 = e_58401; (t131146 < (n3_58399 - r_58400)); }); (e_58401 = (e_58401 + 1.0))) {
(void)({ const Value t131147 = P14_58398; ({ const Value t131148[] = {Value(({ double t131149 = ((-4.0) + (e_58401 * 1.62)); (t131149 + (r_58400 * 0.8)); })), Value((r_58400 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t131150 = r_58400; (t131150 + e_58401); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t131147, NM(204), SITE(88189), t131148, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t131151[] = {K_58395}; call(G.snowy6_1741, undefined, t131151, uint32_t(1)); }))) {
(void)({ const Value t131152 = P14_58398; ({ const Value t131153[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t131154 = get(K_58395, NM(190), SITE(88190)); ({ const Value t131155[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t131154, NM(229), SITE(88191), t131155, uint32_t(1)); }); }), Value(false)}; invoke(t131152, NM(203), SITE(88192), t131153, uint32_t(3)); }); });
}
return undefined;
}
// wash3 62899
Value w9375(const Call& c) { (void)c;     Value K_58491 = c[0]; Value P14_58492 = c[1]; Value l_58493 = c[2]; Value col_58494 = c[3]; Value t131403 = c[4]; if (t131403.undef()) t131403 = Value(0.5); Value al_58495 = t131403; 
double v_58496 = (num(get(get(K_58491, NM(190), SITE(88376)), NM(179), SITE(88377))) * num(al_58495));
if ((v_58496 < 0.02)) {
return undefined;
}
Value c2_58497 = get(K_58491, NM(99), SITE(88378));
double a0_58498 = 1000000000.0; double a1_58499 = (-1000000000.0);
for (Walk t131404(l_58493); t131404.next();) { const Value t131405 = listOf(t131404.now()); Value b_58501 = element(t131405, 1.0);
{
(void)(a0_58498 = Jmin(a0_58498, Jmax(0.0, num(b_58501))));
(void)(a1_58499 = Jmax(a1_58499, num(b_58501)));
}
}
Value g_58500 = ({ const Value t131406 = c2_58497; ({ const Value t131407[] = {Value(0.0), ({ const Value t131408 = P14_58492; ({ const Value t131409[] = {Value(a0_58498)}; invoke(t131408, NM(198), SITE(88379), t131409, uint32_t(1)); }); }), Value(0.0), ({ const Value t131410 = P14_58492; ({ const Value t131411[] = {Value(a1_58499)}; invoke(t131410, NM(198), SITE(88380), t131411, uint32_t(1)); }); })}; invoke(t131406, NM(225), SITE(88381), t131407, uint32_t(4)); }); });
(void)({ const Value t131412 = g_58500; ({ const Value t131413[] = {Value(0.0), ({ const Value t131414 = K_58491; ({ const Value t131415[] = {col_58494, Value(v_58496)}; invoke(t131414, NM(188), SITE(88382), t131415, uint32_t(2)); }); })}; invoke(t131412, NM(226), SITE(88383), t131413, uint32_t(2)); }); });
(void)({ const Value t131416 = g_58500; ({ const Value t131417[] = {Value(0.5), ({ const Value t131418 = K_58491; ({ const Value t131419[] = {col_58494, Value((v_58496 * 0.55))}; invoke(t131418, NM(188), SITE(88384), t131419, uint32_t(2)); }); })}; invoke(t131416, NM(226), SITE(88385), t131417, uint32_t(2)); }); });
(void)({ const Value t131420 = g_58500; ({ const Value t131421[] = {Value(1.0), ({ const Value t131422 = K_58491; ({ const Value t131423[] = {col_58494, Value((v_58496 * 0.22))}; invoke(t131422, NM(188), SITE(88386), t131423, uint32_t(2)); }); })}; invoke(t131420, NM(226), SITE(88387), t131421, uint32_t(2)); }); });
(void)({ const Value t131424 = P14_58492; ({ const Value t131425[] = {l_58493}; invoke(t131424, NM(202), SITE(88388), t131425, uint32_t(1)); }); });
(void)({ const Value t131426 = g_58500; set(c2_58497, NM(49), t131426, SITE(88389)); t131426; });
(void)({ const Value t131427 = c2_58497; invoke(t131427, NM(134), SITE(88390), nullptr, uint32_t(0)); });
return undefined;
}
// pool2 62928
Value w9383(const Call& c) { (void)c;     Value K_58537 = c[0]; Value P14_58538 = c[1]; Value a2_58539 = c[2]; Value w_58540 = c[3]; Value t131446 = c[4]; if (t131446.undef()) t131446 = Value(0.5); Value y_58541 = t131446; 
(void)({ const Value t131447 = P14_58538; ({ const Value t131448[] = {Value((num(a2_58539) - 0.6)), Value((-1.4)), add(w_58540, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t131447, NM(204), SITE(88398), t131448, uint32_t(5)); }); });
(void)({ const Value t131449 = P14_58538; ({ const Value t131450[] = {listed({listed({a2_58539, y_58541}), listed({add(a2_58539, Value(1.4)), add(y_58541, Value(0.7))}), listed({Value((num(add(a2_58539, w_58540)) - 1.4)), add(y_58541, Value(0.7))}), listed({add(a2_58539, w_58540), y_58541})}), ({ const Value t131451 = K_58537; ({ const Value t131452[] = {({ const Value t131453 = K_58537; ({ const Value t131454[] = {({ const Value t131455 = K_58537; ({ const Value t131456[] = {get(get(K_58537, NM(190), SITE(88399)), NM(238), SITE(88400)), ({ const Value t131457 = get(K_58537, NM(190), SITE(88401)); ({ const Value t131458[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t131457, NM(229), SITE(88402), t131458, uint32_t(1)); }); }), Value(0.4)}; invoke(t131455, NM(189), SITE(88403), t131456, uint32_t(3)); }); }), get(get(K_58537, NM(190), SITE(88404)), NM(62), SITE(88405)), Value(0.2)}; invoke(t131453, NM(189), SITE(88406), t131454, uint32_t(3)); }); })}; invoke(t131451, NM(188), SITE(88407), t131452, uint32_t(1)); }); }), Value(false)}; invoke(t131449, NM(203), SITE(88408), t131450, uint32_t(3)); }); });
return undefined;
}
// plain2 63785
Value w9438(const Call& c) { (void)c;     const Value t132590 = c[0]; needObject(t132590); Value t132591 = get(t132590, NM(173), SITE(89103)); if (t132591.undef()) t132591 = Value(420.0); Value near11_58917 = t132591; Value t132592 = get(t132590, NM(305), SITE(89104)); if (t132592.undef()) t132592 = Value(1000.0); Value far6_58918 = t132592; Value t132593 = get(t132590, NM(2016), SITE(89105)); if (t132593.undef()) t132593 = Value(0.016); Value fan3_58919 = t132593; Value t132594 = get(t132590, NM(32), SITE(89106)); if (t132594.undef()) t132594 = Value(9000.0); Value w_58920 = t132594; Value t132595 = get(t132590, NM(19), SITE(89107)); if (t132595.undef()) t132595 = Value(1.0); Value rough_58921 = t132595; Value t132596 = get(t132590, NM(77), SITE(89108)); if (t132596.undef()) t132596 = Value(0.0); Value side7_58922 = t132596; Value t132597 = get(t132590, NM(2801), SITE(89109)); if (t132597.undef()) t132597 = Value(0.0); Value crag2_58923 = t132597; 
return Value(function(w9439, "", 5, {side7_58922, rough_58921, fan3_58919, crag2_58923, near11_58917, far6_58918, w_58920}, 2));
}
// snow 63817
Value w9440(const Call& c) { (void)c;     Value d_58943 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_58943) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// camel 64273
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59065 = c[0]; 
Value L2_59067 = Value(array()); Value W6_59068 = listed({({ const Value t132750[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1794, undefined, t132750, uint32_t(6)); })}); double n3_59069 = 5.0;
{ double i_59071 = 0.0;
for (; (i_59071 < n3_59069); (i_59071 = (i_59071 + 1.0))) {
{
double u_59072 = (((i_59071 / (n3_59069 - 1.0)) * 2.0) - 1.0); double x_59073 = (u_59072 * 0.56); double y_59074 = ((0.66 + (0.16 * (1.0 - (u_59072 * u_59072)))) + (0.06 * num(f9467((4.0 + i_59071), s2_59065))));
(void)({ const Value t132752 = W6_59068; ({ const Value t132753[] = {({ const Value t132754[] = {Value(0.05), Value(0.28), Value((x_59073 * 0.5)), Value((y_59074 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1794, undefined, t132754, uint32_t(6)); }), ({ const Value t132755[] = {Value((x_59073 * 0.5)), Value((y_59074 - 0.2)), Value(x_59073), Value(y_59074), Value(0.02), Value(0.008)}; call(G.stick2_1794, undefined, t132755, uint32_t(6)); })}; invoke(t132752, NM(5), SITE(89143), t132753, uint32_t(2)); }); });
(void)({ const Value t132756 = L2_59067; ({ const Value t132757[] = {({ const Value t132758[] = {Value(({ double t132759 = (num(s2_59065) * 9.0); (t132759 + i_59071); })), Value(x_59073), Value((y_59074 - 0.04)), Value((0.25 + (0.06 * num(f9467((20.0 + i_59071), s2_59065))))), Value((0.2 + (0.06 * num(f9467((30.0 + i_59071), s2_59065)))))}; call(G.cushion_1796, undefined, t132758, uint32_t(5)); })}; invoke(t132756, NM(5), SITE(89144), t132757, uint32_t(1)); }); });
}
} }
return ({ const Value t132760[] = {({ const Value t132761[] = {L2_59067, W6_59068}; call(G.many2_1793, undefined, t132761, uint32_t(2)); }), G.flat3_1798}; call(G.far3_1797, undefined, t132760, uint32_t(2)); });
}
// maize 64317
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59117 = c[0]; 
Value L2_59118 = Value(array());
{ double i_59119 = 0.0;
for (; (i_59119 < 6.0); (i_59119 = (i_59119 + 1.0))) {
{
double x_59120 = ({ double t132814 = ((i_59119 - 2.5) * 0.22); (t132814 + (0.06 * num(({ const Value t132813[] = {s2_59117, Value(i_59119)}; call(G.hash_29, undefined, t132813, uint32_t(2)); })))); }); double t_59121 = (0.82 + (0.18 * num(({ const Value t132815[] = {s2_59117, Value(i_59119), Value(2.0)}; call(G.hash_29, undefined, t132815, uint32_t(3)); }))));
(void)({ const Value t132816 = L2_59118; ({ const Value t132817[] = {({ const Value t132818[] = {Value(x_59120), Value(0.0), Value(x_59120), Value(t_59121), Value(0.014), Value(0.008)}; call(G.stick2_1794, undefined, t132818, uint32_t(6)); })}; invoke(t132816, NM(5), SITE(89152), t132817, uint32_t(1)); }); });
{ double e_59122 = 0.0;
for (; (e_59122 < 4.0); (e_59122 = (e_59122 + 1.0))) {
{
double y_59123 = (0.2 + (e_59122 * 0.17)); double d_59124 = (truthy(double(i32(({ double t132820 = e_59122; (t132820 + i_59119); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t132821 = L2_59118; ({ const Value t132822[] = {listed({listed({Value(x_59120), Value(y_59123)}), listed({Value((x_59120 + (d_59124 * 0.09))), Value((y_59123 + 0.12))}), listed({Value((x_59120 + (d_59124 * 0.19))), Value((y_59123 + 0.05))}), listed({Value((x_59120 + (d_59124 * 0.09))), Value((y_59123 + 0.07))})})}; invoke(t132821, NM(5), SITE(89153), t132822, uint32_t(1)); }); });
}
} }
(void)({ const Value t132823 = L2_59118; ({ const Value t132824[] = {listed({listed({Value((x_59120 - 0.02)), Value(t_59121)}), listed({Value((x_59120 - 0.04)), Value((t_59121 + 0.06))}), listed({Value(x_59120), Value((t_59121 + 0.1))}), listed({Value((x_59120 + 0.04)), Value((t_59121 + 0.05))})})}; invoke(t132823, NM(5), SITE(89154), t132824, uint32_t(1)); }); });
}
} }
return ({ const Value t132825[] = {({ const Value t132826[] = {L2_59118}; call(G.many2_1793, undefined, t132826, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1797, undefined, t132825, uint32_t(2)); });
}
// function 64404
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59199 = c[0]; 
return ({ const Value t132916[] = {add(s2_59199, Value(80.0)), made(SHAPE(1562), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1801, undefined, t132916, uint32_t(2)); });
}
// show 64426
Value w9515(const Call& c) { (void)c;     Value K_59205 = c[0]; Value a2_59206 = c[1]; Value f3_59207 = c[2]; 
if (less(a2_59206, Value(0.01), 0)) {
return undefined;
}
const Value t132939 = K_59205; needObject(t132939); Value c2_59208 = get(t132939, NM(99), SITE(89175)); Value o_59209 = get(c2_59208, NM(151), SITE(89176));
(void)({ const double t132940 = (num(o_59209) * num(a2_59206)); set(c2_59208, NM(151), Value(t132940), SITE(89177)); t132940; });
(void)call(f3_59207, undefined, nullptr, uint32_t(0));
(void)({ const Value t132941 = o_59209; set(c2_59208, NM(151), t132941, SITE(89178)); t132941; });
return undefined;
}
// function 64978
Value w9594(const Call& c) { (void)c;   const Value T4_59568 = c.fn->held_()[0];  Value o_59573 = c[0]; 
return ({ const Value t133606 = T4_59568; ({ const Value t133607[] = {o_59573}; invoke(t133606, NM(134), SITE(89567), t133607, uint32_t(1)); }); });
}
// function 65474
Value w9657(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];  const Value t134647 = listOf(c[0]); Value k_59914 = element(t134647, 0.0); Value x_59915 = element(t134647, 1.0); Value d_59916 = element(t134647, 2.0); Value j_59917 = c[1]; 
if (less(({ const Value t134648 = T4_59908; ({ const Value t134649[] = {add(Value(20.0), j_59917)}; invoke(t134648, NM(97), SITE(90242), t134649, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t134650 = K_59906; ({ const Value t134651[] = {k_59914, add(get(i_59907, NM(81), SITE(90243)), x_59915), ({ Value t134652 = get(i_59907, NM(74), SITE(90244)); add(t134652, Value((equal(k_59914, TX(1328)) ? 5.0 : (Jmod(num(j_59917), 3.0) * 1.4)))); }), made(SHAPE(1598), {d_59916, Value(((std::sin(({ double t134653 = (num(get(K_59906, NM(94), SITE(90245))) * 0.16); (t134653 + (num(j_59917) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_59906, NM(94), SITE(90246)), j_59917), Value((equal(k_59914, TX(1328)) ? 1.0 : 0.4))})}; invoke(t134650, NM(914), SITE(90247), t134651, uint32_t(4)); }); });
}
return undefined;
}
// function 65517
Value w9664(const Call& c) { (void)c;     Value a2_59940 = c[0]; 
return listed({listed({Value((num(a2_59940) * 0.6)), Value(8.0)}), listed({Value((num(a2_59940) * 1.15)), Value(3.2)})});
}
// q2 65963
Value f9706(double n3_60217, Value i_60206, Box* e_60209) { Globals& G = *now_; 
return ({ const Value t135714[] = {get(i_60206, NM(72), SITE(91001)), Value((870.0 + n3_60217)), e_60209->v}; call(G.hash_29, undefined, t135714, uint32_t(3)); });
}
// cloth 66787
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60489 = c[0]; 
const Value t136470 = S37_60489; needObject(t136470); Value P14_60490 = get(t136470, NM(601), SITE(91467));
(void)({ const Value t136471 = P14_60490; ({ const Value t136472[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_60489, NM(583), SITE(91468)), get(S37_60489, NM(781), SITE(91469))}; invoke(t136471, NM(205), SITE(91470), t136472, uint32_t(3)); }); });
(void)({ const Value t136473 = S37_60489; ({ const Value t136474[] = {Value(function(w9777, "", 0, {S37_60489}, 2))}; invoke(t136473, NM(1003), SITE(91471), t136474, uint32_t(1)); }); });
(void)({ const Value t136475[] = {S37_60489, Value(2.6)}; call(G.seller_1893, undefined, t136475, uint32_t(2)); });
(void)({ const Value t136476[] = {S37_60489, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_1894, undefined, t136476, uint32_t(2)); });
(void)({ const Value t136477 = S37_60489; ({ const Value t136478[] = {Value(0.0), Value(2.3)}; invoke(t136477, NM(1509), SITE(91472), t136478, uint32_t(2)); }); });
return undefined;
}
// dayOf 67237
Value w9834(const Call& c) { (void)c;     Value K_60674 = c[0]; 
return Value(Jmod(num(({ Value t137090 = get(get(K_60674, NM(90), SITE(91843)), NM(320), SITE(91844)); add(t137090, Value((num(get(get(K_60674, NM(92), SITE(91845)), NM(93), SITE(91846))) / 24.0))); })), 365.0));
}
// function 67539
Value w9883(const Call& c) { (void)c;     const Value t137486 = listOf(c[0]); Value x_60907 = element(t137486, 0.0); Value y_60908 = element(t137486, 1.0); 
return glue({TX(2295), Value((num(x_60907) - 0.17)), TX(183), Value((num(y_60908) - 0.62)), TX(2390), Value((num(y_60908) - 0.24)), TX(1501), x_60907, TX(183), Value((num(y_60908) - 0.1)), TX(183), add(x_60907, Value(0.17)), TX(183), Value((num(y_60908) - 0.24)), TX(2390), Value((num(y_60908) - 0.62)), TX(7262), add(x_60907, Value(0.12)), TX(183), y_60908, TX(7263), add(x_60907, Value(0.12)), TX(183), add(y_60908, Value(0.01)), TX(3404)});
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
// skyscrapers 68821
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K_61408 = c[0]; Value i_61409 = c[1]; Value T4_61410 = c[2]; 
const Value t139041 = T4_61410; needObject(t139041); Value r_61411 = get(t139041, NM(97), SITE(93036)); const Value t139042 = K_61408; needObject(t139042); Value c2_61412 = get(t139042, NM(99), SITE(93037)); Value css11_61413 = get(t139042, NM(188), SITE(93038)); Value L2_61414 = get(t139042, NM(190), SITE(93039)); double m3_61415 = Jmax(num(get(T4_61410, NM(191), SITE(93040))), 0.3); Value P14_61416 = ({ const Value t139043[] = {K_61408, get(T4_61410, NM(76), SITE(93041)), add(get(T4_61410, NM(33), SITE(93042)), Value(2.0)), Value(m3_61415), get(T4_61410, NM(195), SITE(93043))}; call(G.pen4_1916, undefined, t139043, uint32_t(5)); }); Value l_61417 = Value(array());
(void)({ const double t139044 = 0.8; set(c2_61412, NM(135), Value(t139044), SITE(93044)); t139044; });
{ double j_61418 = 0.0;
for (; (j_61418 < 13.0); (j_61418 = (j_61418 + 1.0))) {
{
double a2_61419 = ({ double t139047 = ((j_61418 - 6.5) * 24.0); (t139047 + (12.0 * num(({ const Value t139046[] = {Value(1.0), Value(j_61418)}; call(r_61411, undefined, t139046, uint32_t(2)); })))); }); double mid6_61420 = (1.0 - (std::fabs((j_61418 - 6.0)) / 7.0)); double h4_61421 = ({ double t139050 = (18.0 + (30.0 * num(({ const Value t139048[] = {Value(2.0), Value(j_61418)}; call(r_61411, undefined, t139048, uint32_t(2)); })))); (t139050 + ((120.0 * mid6_61420) * num(({ const Value t139049[] = {Value(3.0), Value(j_61418)}; call(r_61411, undefined, t139049, uint32_t(2)); })))); }); double w_61422 = (13.0 + (9.0 * num(({ const Value t139051[] = {Value(4.0), Value(j_61418)}; call(r_61411, undefined, t139051, uint32_t(2)); })))); Value q2_61423 = ({ const Value t139052 = T4_61410; ({ const Value t139053[] = {({ Value t139055 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t139055, double(i32((num(({ const Value t139054[] = {Value(5.0), Value(j_61418)}; call(r_61411, undefined, t139054, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t139052, NM(197), SITE(93045), t139053, uint32_t(1)); }); });
(void)({ const Value t139056 = P14_61416; ({ const Value t139057[] = {Value(a2_61419), Value(0.0), Value(w_61422), Value(h4_61421), q2_61423}; invoke(t139056, NM(204), SITE(93046), t139057, uint32_t(5)); }); });
if (less(({ const Value t139058[] = {Value(6.0), Value(j_61418)}; call(r_61411, undefined, t139058, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t139059 = P14_61416; ({ const Value t139060[] = {Value((a2_61419 + (w_61422 * 0.14))), Value(h4_61421), Value((w_61422 * 0.72)), Value(5.0), q2_61423}; invoke(t139059, NM(204), SITE(93047), t139060, uint32_t(5)); }); });
(void)({ const Value t139061 = P14_61416; ({ const Value t139062[] = {Value((a2_61419 + (w_61422 * 0.3))), Value((h4_61421 + 5.0)), Value((w_61422 * 0.4)), Value(4.0), q2_61423}; invoke(t139061, NM(204), SITE(93048), t139062, uint32_t(5)); }); });
}
}
if ((h4_61421 > 80.0)) {
{
(void)({ const Value t139063 = P14_61416; ({ const Value t139064[] = {listed({listed({listed({Value((a2_61419 + (w_61422 / 2.0))), Value((less(({ const Value t139065[] = {Value(6.0), Value(j_61418)}; call(r_61411, undefined, t139065, uint32_t(2)); }), Value(0.35), 0) ? (h4_61421 + 9.0) : h4_61421))}), listed({Value((a2_61419 + (w_61422 / 2.0))), Value((h4_61421 + 16.0))})})})}; invoke(t139063, NM(205), SITE(93049), t139064, uint32_t(1)); }); });
if (truthy(get(T4_61410, NM(1067), SITE(93050)))) { (void)({ const Value t139066 = l_61417; ({ const Value t139067[] = {listed({Value((a2_61419 + (w_61422 / 2.0))), Value((h4_61421 + 16.0))})}; invoke(t139066, NM(5), SITE(93051), t139067, uint32_t(1)); }); });
 }
}
}
double rows2_61424 = Jmin(9.0, double(i32(((h4_61421 * m3_61415) / 5.0)) | i32(0.0))); double cols_61425 = Jmin(4.0, double(i32(((w_61422 * m3_61415) / 3.0)) | i32(0.0)));
if (less(get(L2_61414, NM(179), SITE(93052)), Value(0.01), 1)) {
{
(void)({ const Value t139069 = ({ const Value t139068[] = {G.WARM11_1907, Value((0.8 * num(get(L2_61414, NM(179), SITE(93053)))))}; call(css11_61413, undefined, t139068, uint32_t(2)); }); set(c2_61412, NM(49), t139069, SITE(93054)); t139069; });
{ double e_61426 = 0.0;
for (; (e_61426 < rows2_61424); (e_61426 = (e_61426 + 1.0))) {
{ double k_61427 = 0.0;
for (; (k_61427 < cols_61425); (k_61427 = (k_61427 + 1.0))) {
if (less(({ const Value t139072[] = {({ Value t139073 = get(i_61409, NM(72), SITE(93055)); add(t139073, Value(j_61418)); }), Value(e_61426), Value(k_61427)}; call(G.hash_29, undefined, t139072, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t139074 = c2_61412; ({ const Value t139075[] = {({ const Value t139076 = P14_61416; ({ const Value t139077[] = {Value((a2_61419 + ((w_61422 * (k_61427 + 0.4)) / cols_61425)))}; invoke(t139076, NM(76), SITE(93056), t139077, uint32_t(1)); }); }), ({ const Value t139078 = P14_61416; ({ const Value t139079[] = {Value(((h4_61421 * (e_61426 + 0.7)) / rows2_61424))}; invoke(t139078, NM(198), SITE(93057), t139079, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t139074, NM(235), SITE(93058), t139075, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t139080[] = {Value(7.0), Value(j_61418)}; call(r_61411, undefined, t139080, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t139085 = ({ const Value t139081[] = {({ Value t139084 = G.NEON3_1911; element(t139084, ({ Value t139083 = G.COLS3_1912; element(t139083, Jmod(({ double t139082 = j_61418; (t139082 + std::floor((num(get(K_61408, NM(94), SITE(93059))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_61414, NM(179), SITE(93060)))))}; call(css11_61413, undefined, t139081, uint32_t(2)); }); set(c2_61412, NM(49), t139085, SITE(93061)); t139085; });
(void)({ const Value t139086 = c2_61412; ({ const Value t139087[] = {({ const Value t139088 = P14_61416; ({ const Value t139089[] = {Value(a2_61419)}; invoke(t139088, NM(76), SITE(93062), t139089, uint32_t(1)); }); }), ({ const Value t139090 = P14_61416; ({ const Value t139091[] = {Value(h4_61421)}; invoke(t139090, NM(198), SITE(93063), t139091, uint32_t(1)); }); }), Value((w_61422 * m3_61415)), Value(1.5)}; invoke(t139086, NM(235), SITE(93064), t139087, uint32_t(4)); }); });
(void)({ const Value t139092 = c2_61412; ({ const Value t139093[] = {({ const Value t139094 = P14_61416; ({ const Value t139095[] = {Value(a2_61419)}; invoke(t139094, NM(76), SITE(93065), t139095, uint32_t(1)); }); }), ({ const Value t139096 = P14_61416; ({ const Value t139097[] = {Value(h4_61421)}; invoke(t139096, NM(198), SITE(93066), t139097, uint32_t(1)); }); }), Value(1.2), Value(((h4_61421 * m3_61415) * 0.7))}; invoke(t139092, NM(235), SITE(93067), t139093, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_61415 > 0.5)) {
{
Value n3_61428 = ({ const Value t139098[] = {Value(double(i32((h4_61421 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t139098, uint32_t(3)); });
(void)({ const Value t139099 = P14_61416; ({ const Value t139100[] = {({ const Value t139101 = global(NM(126), SITE(93068)); ({ const Value t139102[] = {made(SHAPE(9), {Value((num(n3_61428) - 1.0))}), Value(function(w9934, "", 2, {Value(a2_61419), Value(w_61422), Value(h4_61421), n3_61428}, 2))}; invoke(t139101, NM(127), SITE(93069), t139102, uint32_t(2)); }); }), ({ const Value t139103[] = {G.BLACK10_1908, Value(0.14)}; call(css11_61413, undefined, t139103, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_61415)))}; invoke(t139099, NM(205), SITE(93070), t139100, uint32_t(3)); }); });
(void)({ const Value t139104 = P14_61416; ({ const Value t139105[] = {Value((a2_61419 + (w_61422 * 0.62))), Value(0.0), Value((w_61422 * 0.38)), Value(h4_61421), ({ const Value t139106[] = {G.BLACK10_1908, Value(0.09)}; call(css11_61413, undefined, t139106, uint32_t(2)); }), Value(false)}; invoke(t139104, NM(204), SITE(93071), t139105, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t139107(l_61417); t139107.next();) { const Value t139108 = listOf(t139107.now()); Value a2_61431 = element(t139108, 0.0); Value b_61432 = element(t139108, 1.0);
{
(void)({ const Value t139110 = ({ const Value t139109[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_61414, NM(179), SITE(93072))}; call(css11_61413, undefined, t139109, uint32_t(2)); }); set(c2_61412, NM(49), t139110, SITE(93073)); t139110; });
(void)({ const Value t139111 = c2_61412; ({ const Value t139112[] = {Value((num(({ const Value t139113 = P14_61416; ({ const Value t139114[] = {a2_61431}; invoke(t139113, NM(76), SITE(93074), t139114, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t139115 = P14_61416; ({ const Value t139116[] = {b_61432}; invoke(t139115, NM(198), SITE(93075), t139116, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t139111, NM(235), SITE(93076), t139112, uint32_t(4)); }); });
}
}
return undefined;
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
// whales 72174
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_63056 = c[0]; Value i_63057 = c[1]; Value T4_63058 = c[2]; 
const Value t143632 = K_63056; needObject(t143632); Value c2_63059 = get(t143632, NM(99), SITE(95923)); Value L2_63060 = get(t143632, NM(190), SITE(95924)); const Value t143633 = T4_63058; needObject(t143633); Value r_63061 = get(t143633, NM(97), SITE(95925));
{ double j_63062 = 0.0;
for (; (j_63062 < 2.0); (j_63062 = (j_63062 + 1.0))) {
{
double u_63063 = Jmod(num(({ Value t143637 = ({ double t143636 = (num(get(K_63056, NM(94), SITE(95926))) / 17.0); add(Value(t143636), ({ const Value t143635[] = {Value(j_63062)}; call(r_63061, undefined, t143635, uint32_t(1)); })); }); add(t143637, Value((j_63062 * 0.4))); })), 1.0); Value x_63064 = ({ const Value t143638 = K_63056; ({ const Value t143639[] = {Value((num(({ Value t143640 = get(i_63057, NM(81), SITE(95927)); add(t143640, Value((j_63062 * 60.0))); })) - 30.0)), get(i_63057, NM(74), SITE(95928))}; invoke(t143638, NM(260), SITE(95929), t143639, uint32_t(2)); }); }); Value y_63065 = ({ const Value t143641 = K_63056; ({ const Value t143642[] = {Value(0.0), get(i_63057, NM(74), SITE(95930))}; invoke(t143641, NM(261), SITE(95931), t143642, uint32_t(2)); }); }); Value m3_63066 = get(T4_63058, NM(191), SITE(95932)); double a2_63067 = std::sin((Jmin(1.0, (u_63063 * 1.6)) * M_PI));
if ((a2_63067 <= 0.02)) {
continue;
}
Value P14_63068 = ({ const Value t143643[] = {K_63056, x_63064, y_63065, m3_63066, get(T4_63058, NM(195), SITE(95933)), Value((truthy(j_63062) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143643, uint32_t(6)); }); Value q2_63069 = ({ const Value t143644 = T4_63058; ({ const Value t143645[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t143644, NM(197), SITE(95934), t143645, uint32_t(1)); }); });
(void)({ const Value t143646 = c2_63059; invoke(t143646, NM(54), SITE(95935), nullptr, uint32_t(0)); });
(void)({ const Value t143647 = c2_63059; invoke(t143647, NM(132), SITE(95936), nullptr, uint32_t(0)); });
(void)({ const Value t143648 = c2_63059; ({ const Value t143649[] = {Value((num(x_63064) - (14.0 * num(m3_63066)))), Value((num(y_63065) - (20.0 * num(m3_63066)))), Value((28.0 * num(m3_63066))), Value((20.0 * num(m3_63066)))}; invoke(t143648, NM(227), SITE(95937), t143649, uint32_t(4)); }); });
(void)({ const Value t143650 = c2_63059; invoke(t143650, NM(254), SITE(95938), nullptr, uint32_t(0)); });
if ((u_63063 < 0.36)) {
(void)({ const Value t143651 = P14_63068; ({ const Value t143652[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_63067)), Value(0.0), Value((2.4 * a2_63067))}), listed({Value(5.0), Value((2.2 * a2_63067)), Value(7.0), Value((-0.4))})}), q2_63069}; invoke(t143651, NM(456), SITE(95939), t143652, uint32_t(2)); }); });
} else {
{
(void)({ const Value t143653 = P14_63068; ({ const Value t143654[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_63067)), Value((-0.3)), Value((3.2 * a2_63067))}), listed({Value((-2.0)), Value((4.0 * a2_63067)), Value((-3.2)), Value((4.6 * a2_63067))}), listed({Value((-1.4)), Value((5.0 * a2_63067)), Value(0.0), Value((3.9 * a2_63067))}), listed({Value(1.4), Value((5.0 * a2_63067)), Value(3.2), Value((4.6 * a2_63067))}), listed({Value(2.0), Value((4.0 * a2_63067)), Value(0.3), Value((3.2 * a2_63067))}), listed({Value(0.5), Value((2.0 * a2_63067)), Value(0.7), Value((-0.4))})}), q2_63069}; invoke(t143653, NM(456), SITE(95940), t143654, uint32_t(2)); }); });
}
}
(void)({ const Value t143655 = c2_63059; invoke(t143655, NM(61), SITE(95941), nullptr, uint32_t(0)); });
if ((u_63063 < 0.3)) {
{ double e_63070 = 0.0;
for (; (e_63070 < 5.0); (e_63070 = (e_63070 + 1.0))) {
(void)({ Value t143659 = add(x_63064, Value((((e_63070 - 2.0) * 0.5) * num(m3_63066)))); double t143660 = (num(y_63065) - ((2.4 + (((5.4 * u_63063) / 0.3) * (0.6 + (0.1 * e_63070)))) * num(m3_63066))); double t143661 = ((0.7 + (3.0 * u_63063)) * num(m3_63066)); Value t143662 = ({ const Value t143657 = K_63056; ({ const Value t143658[] = {get(L2_63060, NM(238), SITE(95942)), G.WHITE14_2019, Value(0.6)}; invoke(t143657, NM(189), SITE(95943), t143658, uint32_t(3)); }); }); f52(c2_63059, t143659, Value(t143660), t143661, t143662, Value((0.6 * (1.0 - (u_63063 / 0.3)))), Value(e_63070)); });
} }
}
(void)({ const Value t143663 = P14_63068; ({ const Value t143664[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t143665 = K_63056; ({ const Value t143666[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63060, NM(223), SITE(95944)))) + 0.1))}; invoke(t143665, NM(188), SITE(95945), t143666, uint32_t(2)); }); }), Value(1.0)}; invoke(t143663, NM(205), SITE(95946), t143664, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72686
Value w10199(const Call& c) { (void)c;     Value __63446 = c[0]; Value e_63447 = c[1]; 
return listed({Value(((-21.8) + (num(e_63447) * 5.0))), Value(2.0)});
}
// cranes 77640
Value w10597(const Call& c) { (void)c;     Value K_65442 = c[0]; Value q2_65443 = c[1]; Value T4_65444 = c[2]; 
double n3_65445 = (2.0 + double(i32((num(({ const Value t150194 = T4_65444; ({ const Value t150195[] = {Value(1.0)}; invoke(t150194, NM(97), SITE(99829), t150195, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_65446 = 0.0;
for (; (j_65446 < n3_65445); (j_65446 = (j_65446 + 1.0))) {
(void)({ const Value t150197 = K_65442; ({ const Value t150198[] = {TX(7554), ({ Value t150201 = ({ Value t150199 = get(q2_65443, NM(81), SITE(99830)); add(t150199, Value((j_65446 * 1.7))); }); add(t150201, Value((0.4 * std::sin(({ double t150200 = (num(get(K_65442, NM(94), SITE(99831))) * 0.25); (t150200 + j_65446); }))))); }), ({ Value t150202 = get(q2_65443, NM(74), SITE(99832)); add(t150202, Value((0.6 * j_65446))); }), made(SHAPE(1474), {Value((less(({ const Value t150203 = T4_65444; ({ const Value t150204[] = {Value(2.0)}; invoke(t150203, NM(97), SITE(99833), t150204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7555)})}; invoke(t150197, NM(914), SITE(99834), t150198, uint32_t(4)); }); });
} }
if (less(({ const Value t150205 = T4_65444; ({ const Value t150206[] = {Value(5.0)}; invoke(t150205, NM(97), SITE(99835), t150206, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t150207 = K_65442; ({ const Value t150208[] = {TX(546), add(get(q2_65443, NM(81), SITE(99836)), Value(0.8)), Value((num(get(q2_65443, NM(74), SITE(99837))) - 0.3)), made(SHAPE(1669), {Value(1.0), TX(1150), Value(0.5)})}; invoke(t150207, NM(914), SITE(99838), t150208, uint32_t(4)); }); });
}
return undefined;
}
// mat5 77976
Value f10618(Value q2_65556, Value K_65545, Value T4_65548) { 
return ({ const Value t150607 = K_65545; ({ const Value t150608[] = {({ const Value t150609 = T4_65548; ({ const Value t150610[] = {q2_65556}; invoke(t150609, NM(601), SITE(100124), t150610, uint32_t(1)); }); })}; invoke(t150607, NM(188), SITE(100125), t150608, uint32_t(1)); }); });
}
// buildsite 78911
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value K_65837 = c[0]; Value i_65838 = c[1]; Value T4_65839 = c[2]; 
Value P14_65840 = ({ const Value t151208[] = {K_65837, i_65838, T4_65839}; call(G.PT3_2218, undefined, t151208, uint32_t(3)); }); const Value t151209 = T4_65839; needObject(t151209); Value mat5_65841 = get(t151209, NM(197), SITE(100446)); Value r_65842 = get(t151209, NM(97), SITE(100447)); Value con_65843 = ({ const Value t151210[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_65841, undefined, t151210, uint32_t(1)); }); double done2_65844 = (11.0 + double(i32((num(({ const Value t151211[] = {Value(1.0)}; call(r_65842, undefined, t151211, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_65845 = 24.0;
(void)({ const Value t151212 = P14_65840; ({ const Value t151213[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_65845 * 3.4)), ({ const Value t151214[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_65841, undefined, t151214, uint32_t(1)); })}; invoke(t151212, NM(204), SITE(100448), t151213, uint32_t(5)); }); });
(void)({ const Value t151215[] = {K_65837, P14_65840, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_65845 * 3.4) - 7.0)), Value(7.0), Value((n3_65845 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_65838, NM(72), SITE(100449)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2226, undefined, t151215, uint32_t(12)); });
(void)({ const Value t151216 = P14_65840; ({ const Value t151217[] = {({ const Value t151218 = global(NM(126), SITE(100450)); ({ const Value t151219[] = {made(SHAPE(9), {Value((n3_65845 - 2.0))}), Value(function(w10665, "", 2, {}, 2))}; invoke(t151218, NM(127), SITE(100451), t151219, uint32_t(2)); }); }), ({ const Value t151220[] = {G.CREAM3_2216}; call(mat5_65841, undefined, t151220, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_65840, NM(191), SITE(100452))))))}; invoke(t151216, NM(205), SITE(100453), t151217, uint32_t(3)); }); });
{ double e_65853 = 0.0;
for (; (e_65853 < done2_65844); (e_65853 = (e_65853 + 1.0))) {
{
double y_65854 = (e_65853 * 3.4);
(void)({ const Value t151222 = P14_65840; ({ const Value t151223[] = {Value(6.0), Value((y_65854 + 3.0)), Value(24.0), Value(0.45), con_65843}; invoke(t151222, NM(204), SITE(100454), t151223, uint32_t(5)); }); });
(void)({ const Value t151224 = P14_65840; ({ const Value t151225[] = {({ const Value t151226 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t151227[] = {Value(function(w10666, "", 1, {Value(y_65854)}, 2))}; invoke(t151226, NM(41), SITE(100455), t151227, uint32_t(1)); }); }), con_65843, Value(Jmax(1.2, (0.7 * num(get(P14_65840, NM(191), SITE(100456))))))}; invoke(t151224, NM(205), SITE(100457), t151225, uint32_t(3)); }); });
if ((e_65853 < (done2_65844 - 5.0))) {
(void)({ const Value t151228 = P14_65840; ({ const Value t151229[] = {Value(6.4), Value((y_65854 + 0.1)), Value(23.2), Value(2.9), ({ const Value t151230 = K_65837; ({ const Value t151231[] = {({ const Value t151232 = K_65837; ({ const Value t151233[] = {({ const Value t151234 = get(K_65837, NM(190), SITE(100458)); ({ const Value t151235[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t151234, NM(229), SITE(100459), t151235, uint32_t(1)); }); }), get(get(K_65837, NM(190), SITE(100460)), NM(238), SITE(100461)), Value(0.2)}; invoke(t151232, NM(189), SITE(100462), t151233, uint32_t(3)); }); })}; invoke(t151230, NM(188), SITE(100463), t151231, uint32_t(1)); }); }), Value(false)}; invoke(t151228, NM(204), SITE(100464), t151229, uint32_t(6)); }); });
} else {
if ((e_65853 < (done2_65844 - 2.0))) {
(void)({ const Value t151236 = P14_65840; ({ const Value t151237[] = {Value(6.2), Value((y_65854 + 0.1)), Value(11.0), Value(2.8), ({ const Value t151238[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_65841, undefined, t151238, uint32_t(1)); }), Value(false)}; invoke(t151236, NM(204), SITE(100465), t151237, uint32_t(6)); }); });
}
}
}
} }
double X_65846 = 34.0; double H5_65847 = ((done2_65844 * 3.4) + 24.0); Value crane2_65848 = ({ const Value t151239[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_65841, undefined, t151239, uint32_t(1)); });
(void)({ const Value t151240 = P14_65840; ({ const Value t151241[] = {({ Arr* t151242 = array(3); t151242->push(listed({listed({Value((X_65846 - 0.9)), Value(0.0)}), listed({Value((X_65846 - 0.9)), Value(H5_65847)})})); t151242->push(listed({listed({Value((X_65846 + 0.9)), Value(0.0)}), listed({Value((X_65846 + 0.9)), Value(H5_65847)})})); spread(t151242, ({ const Value t151243 = global(NM(126), SITE(100466)); ({ const Value t151244[] = {made(SHAPE(9), {Value(double(i32((H5_65847 / 3.0)) | i32(0.0)))}), Value(function(w10667, "", 2, {Value(X_65846)}, 2))}; invoke(t151243, NM(127), SITE(100467), t151244, uint32_t(2)); }); })); Value{t151242}; }), crane2_65848, Value(1.0)}; invoke(t151240, NM(205), SITE(100468), t151241, uint32_t(3)); }); });
double g_65849 = (1.0 + (0.16 * std::sin(num(({ double t151245 = (num(get(K_65837, NM(94), SITE(100469))) * 0.05); add(Value(t151245), get(i_65838, NM(72), SITE(100470))); }))))); double a2_65850 = (X_65846 - (44.0 * g_65849));
(void)({ const Value t151246 = P14_65840; ({ const Value t151247[] = {listed({listed({listed({Value(a2_65850), Value(H5_65847)}), listed({Value((X_65846 + 13.0)), Value(H5_65847)})}), listed({listed({Value(a2_65850), Value(H5_65847)}), listed({Value(X_65846), Value((H5_65847 + 7.0))})}), listed({listed({Value((X_65846 + 13.0)), Value(H5_65847)}), listed({Value(X_65846), Value((H5_65847 + 7.0))})}), listed({listed({Value(X_65846), Value(H5_65847)}), listed({Value(X_65846), Value((H5_65847 + 7.0))})}), listed({listed({Value(a2_65850), Value((H5_65847 + 1.4))}), listed({Value(X_65846), Value((H5_65847 + 1.4))})})}), crane2_65848, Value(1.4)}; invoke(t151246, NM(205), SITE(100471), t151247, uint32_t(3)); }); });
(void)({ const Value t151248 = P14_65840; ({ const Value t151249[] = {Value((X_65846 + 9.0)), Value((H5_65847 - 3.0)), Value(4.0), Value(3.0), con_65843}; invoke(t151248, NM(204), SITE(100472), t151249, uint32_t(5)); }); });
(void)({ const Value t151250 = P14_65840; ({ const Value t151251[] = {listed({listed({listed({Value((a2_65850 + 14.0)), Value(H5_65847)}), listed({Value((a2_65850 + 14.0)), Value(((H5_65847 - 16.0) - (6.0 * std::sin((num(get(K_65837, NM(94), SITE(100473))) * 0.1)))))})})}), ({ const Value t151252[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_65841, undefined, t151252, uint32_t(1)); }), Value(0.8)}; invoke(t151250, NM(205), SITE(100474), t151251, uint32_t(3)); }); });
(void)({ const Value t151253 = P14_65840; ({ const Value t151254[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t151255[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_65841, undefined, t151255, uint32_t(1)); })}; invoke(t151253, NM(204), SITE(100475), t151254, uint32_t(5)); }); });
(void)({ const Value t151256 = P14_65840; ({ const Value t151257[] = {TX(7568), Value(4.0), Value(0.8), Value(1.2), ({ const Value t151258 = K_65837; ({ const Value t151259[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151258, NM(188), SITE(100476), t151259, uint32_t(2)); }); })}; invoke(t151256, NM(60), SITE(100477), t151257, uint32_t(5)); }); });
(void)({ const Value t151260[] = {K_65837, P14_65840, listed({listed({Value(X_65846), Value((H5_65847 + 7.0))}), listed({Value(a2_65850), Value(H5_65847)}), listed({Value((X_65846 + 13.0)), Value(H5_65847)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t151260, uint32_t(4)); });
(void)({ const Value t151261[] = {K_65837, P14_65840, ({ const Value t151262 = global(NM(126), SITE(100478)); ({ const Value t151263[] = {made(SHAPE(9), {Value(done2_65844)}), Value(function(w10668, "", 2, {}, 2))}; invoke(t151262, NM(127), SITE(100479), t151263, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_1966, undefined, t151261, uint32_t(4)); });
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
// r 80396
Value f10814(double n3_66840, Value K_66831, Value i_66833) { Globals& G = *now_; 
return ({ const Value t154378[] = {get(get(K_66831, NM(90), SITE(102141)), NM(72), SITE(102142)), Value((2720.0 + n3_66840)), i_66833}; call(G.hash_29, undefined, t154378, uint32_t(3)); });
}
// day15 80601
Value w10836(const Call& c) { (void)c;     Value e_66918 = c[0]; 
return Value(less(get(e_66918, NM(179), SITE(102279)), Value(0.6), 0));
}
// function 80818
Value w10858(const Call& c) { (void)c;     Value e_66975 = c[0]; 
return Value(less(get(e_66975, NM(179), SITE(102301)), Value(0.3), 1));
}
// species 81262
Value w10885(const Call& c) { (void)c;     Value r_67002 = c[0]; 
return (less(r_67002, Value(0.34), 0) ? listed({TX(1907), Value(11.0), Value(19.0)}) : (less(r_67002, Value(0.62), 0) ? listed({TX(1916), Value(8.0), Value(16.0)}) : (less(r_67002, Value(0.84), 0) ? listed({TX(7629), Value(16.0), Value(26.0)}) : listed({TX(7593), Value(13.0), Value(22.0)}))));
}
// function 81872
Value w10931(const Call& c) { (void)c;   const Value s2_67138 = c.fn->held_()[0];  Value h4_67139 = c[0]; 
return Value((less(s2_67138, get(h4_67139, NM(100), SITE(102515)), 3) && less(s2_67138, get(h4_67139, NM(169), SITE(102516)), 2)));
}
// basalt 82385
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67480 = c[0]; Value w_67481 = c[1]; Value h4_67482 = c[2]; Value sd_67483 = c[3]; 
double x_67484 = ((-num(w_67481)) / 2.0); double i_67485 = 0.0;
while (({ double t155488 = x_67484; (t155488 < (num(w_67481) / 2.0)); })) {
{
double W6_67486 = (2.0 + (1.6 * num(({ const Value t155489[] = {sd_67483, Value(1.0), Value(i_67485)}; call(G.hash_29, undefined, t155489, uint32_t(3)); })))); double H5_67487 = ({ double t155492 = (num(h4_67482) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t155490[] = {sd_67483, Value(2.0), Value((x_67484 / 11.0))}; call(G.noise_30, undefined, t155490, uint32_t(3)); }))))))); (t155492 + (1.4 * num(({ const Value t155491[] = {sd_67483, Value(3.0), Value(i_67485)}; call(G.hash_29, undefined, t155491, uint32_t(3)); })))); }); Value q2_67488 = ({ const Value t155493[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t155494[] = {sd_67483, Value(4.0), Value(i_67485)}; call(G.hash_29, undefined, t155494, uint32_t(3)); })}; call(G.mixc2_2356, undefined, t155493, uint32_t(3)); });
(void)({ const Value t155495 = B8_67480; ({ const Value t155496[] = {Value(x_67484), Value((-1.0)), Value((W6_67486 * 0.62)), Value((H5_67487 + 1.0)), q2_67488, Value(0.0)}; invoke(t155495, NM(204), SITE(102816), t155496, uint32_t(6)); }); });
(void)({ const Value t155497 = B8_67480; ({ const Value t155498[] = {Value((x_67484 + (W6_67486 * 0.62))), Value((-1.0)), Value((W6_67486 * 0.38)), Value((H5_67487 + 0.6)), ({ const Value t155499[] = {q2_67488, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155499, uint32_t(3)); }), Value(0.0)}; invoke(t155497, NM(204), SITE(102817), t155498, uint32_t(6)); }); });
(void)({ const Value t155500 = B8_67480; ({ const Value t155501[] = {listed({listed({Value(x_67484), Value(H5_67487)}), listed({Value((x_67484 + (W6_67486 * 0.3))), Value((H5_67487 + 0.7))}), listed({Value((x_67484 + (W6_67486 * 0.8))), Value((H5_67487 + 0.6))}), listed({Value((x_67484 + W6_67486)), Value((H5_67487 - 0.3))}), listed({Value((x_67484 + (W6_67486 * 0.62))), Value((H5_67487 - 0.1))})}), ({ const Value t155502[] = {q2_67488, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155502, uint32_t(3)); }), Value(0.0)}; invoke(t155500, NM(203), SITE(102818), t155501, uint32_t(3)); }); });
(void)(x_67484 = (x_67484 + W6_67486));
(i_67485 = (i_67485 + 1.0));
}
}
return undefined;
}
// beds 82839
Value w11052(const Call& c) { (void)c;     Value E2_67784 = c[0]; 
for (Walk t156160(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t156160.next();) { const Value t156161 = listOf(t156160.now()); Value e_67785 = element(t156161, 0.0); Value dz_67786 = element(t156161, 1.0);
(void)({ const Value t156162 = E2_67784; ({ const Value t156163[] = {TX(7710), e_67785, dz_67786, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_67784, NM(78), SITE(103096))) * 3.0)), e_67785), Value(9.0)))) & i32(3.0)))}; invoke(t156162, NM(421), SITE(103097), t156163, uint32_t(6)); }); });
}
if (less(get(E2_67784, NM(891), SITE(103098)), Value(0.3), 1)) {
{
(void)({ const Value t156164 = E2_67784; ({ const Value t156165[] = {Value(1.0), Value((-1.2)), made(SHAPE(1690), {(truthy(double(i32(num(get(E2_67784, NM(78), SITE(103099)))) & i32(1.0))) ? TX(770) : TX(6239)), Value(2.0), TX(731), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t156164, NM(877), SITE(103100), t156165, uint32_t(4)); }); });
if (less(({ const Value t156166 = E2_67784; ({ const Value t156167[] = {Value(3.0)}; invoke(t156166, NM(97), SITE(103101), t156167, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156168 = E2_67784; ({ const Value t156169[] = {Value(2.0), Value(3.6), made(SHAPE(1691), {TX(743), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t156168, NM(877), SITE(103102), t156169, uint32_t(4)); }); });
}
}
}
return undefined;
}
// busker 82924
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67823 = c[0]; 
Value k_67824 = (truthy(double(i32(num(get(E2_67823, NM(78), SITE(103197)))) & i32(1.0))) ? TX(949) : TX(734));
if (less(get(E2_67823, NM(891), SITE(103198)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t156292 = E2_67823; ({ const Value t156293[] = {Value(1.0), Value(0.0), made(SHAPE(1698), {k_67824, (equal(k_67824, TX(734)) ? TX(734) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t156292, NM(877), SITE(103199), t156293, uint32_t(3)); }); });
(void)({ const Value t156294 = get(E2_67823, NM(601), SITE(103200)); ({ const Value t156295[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t156296 = E2_67823; ({ const Value t156297[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t156296, NM(199), SITE(103201), t156297, uint32_t(1)); }); }), Value(true)}; invoke(t156294, NM(204), SITE(103202), t156295, uint32_t(6)); }); });
for (Walk t156298(({ const Value t156300 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t156300, NM(3), SITE(103203), nullptr, uint32_t(0)); })); t156298.next();) { const Value t156299 = listOf(t156298.now()); Value i_67825 = element(t156299, 0.0); Value x_67826 = element(t156299, 1.0);
if (less(({ const Value t156301 = E2_67823; ({ const Value t156302[] = {add(Value(10.0), i_67825)}; invoke(t156301, NM(97), SITE(103204), t156302, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t156303 = E2_67823; ({ const Value t156304[] = {add(Value(2.0), i_67825), x_67826, ({ Obj* t156305 = object(3); t156305->put(NM(84), element(listed({TX(955), TX(48), TX(47)}), i_67825)); t156305->put(NM(85), Value((-1.0))); copyInto(t156305, (equal(i_67825, Value(1.0)) ? made(SHAPE(490), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156305}; })}; invoke(t156303, NM(877), SITE(103205), t156304, uint32_t(3)); }); });
}
}
(void)({ const Value t156306[] = {E2_67823, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp4_2400, undefined, t156306, uint32_t(5)); });
return undefined;
}
// PX 84004
Value w11137(const Call& c) { (void)c;   const double S37_68065 = num(c.fn->held_()[0]);  Value x_68068 = c[0]; 
return Value((num(x_68068) * S37_68065));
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
// function 86145
Value w11229(const Call& c) { Globals& G = *now_; (void)c;   const Value k_68371 = c.fn->held_()[0]; const double wm_68373 = num(c.fn->held_()[1]); const double hm_68372 = num(c.fn->held_()[2]); Box* e_68366 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_68374 = c[0]; 
return ({ const Value t157452 = G.TOWER2_2374; const Value t157453 = element(t157452, k_68371); ({ const Value t157454[] = {B8_68374, Value(wm_68373), Value(hm_68372), Value((11.0 + Jmod(num(e_68366->v), 5.0)))}; call(t157453, t157452, t157454, uint32_t(4)); }); });
}
// blinker 87398
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_68839 = c[0]; Value P14_68840 = c[1]; Value x_68841 = c[2]; Value y_68842 = c[3]; Value t158824 = c[4]; if (t158824.undef()) t158824 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_68843 = t158824; Value t158825 = c[5]; if (t158825.undef()) t158825 = Value(2.6); Value per_68844 = t158825; Value t158826 = c[6]; if (t158826.undef()) t158826 = Value(0.0); Value off3_68845 = t158826; 
double on__68846 = ((Jmod((num(add(get(K_68839, NM(94), SITE(104748)), off3_68845)) / num(per_68844)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t158827[] = {K_68839, P14_68840, x_68841, y_68842, col_68843, Value(on__68846)}; call(G.c4_2593, undefined, t158827, uint32_t(6)); });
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
// rocks 87982
Value w11354(const Call& c) { (void)c;     Value q2_69199 = c[0]; 
return ({ const Value t159831 = global(NM(2), SITE(105381)); ({ const Value t159832[] = {({ const Value t159833[] = {Value(6.0), Value(function(w11355, "", 1, {}, 2))}; call(q2_69199, undefined, t159833, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t159831, NM(400), SITE(105382), t159832, uint32_t(2)); }); });
}
// S11 88031
Value w11362(const Call& c) { (void)c;     Value u_69216 = c[0]; 
return Value(({ double t159842 = (num(u_69216) * num(u_69216)); (t159842 * (3.0 - (2.0 * num(u_69216)))); }));
}
// function 89821
Value w11495(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69893 = c.fn->held_()[0]; const Value P14_69894 = c.fn->held_()[1]; const Value G14_69897 = c.fn->held_()[2]; const double w_69903 = num(c.fn->held_()[3]); const double n3_69900 = num(c.fn->held_()[4]); const Value X_69898 = c.fn->held_()[5];   
return ({ const Value t160969[] = {K_69893, P14_69894, Value((num(G14_69897) * w_69903)), Value((num(G14_69897) * (1.0 - w_69903))), Value((n3_69900 + 2.0)), X_69898, f11493(2.0, n3_69900)}; call(G.pencil_2716, undefined, t160969, uint32_t(7)); });
}
// mast3 92544
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value K_70927 = c[0]; Value P14_70928 = c[1]; Value a2_70929 = c[2]; Value h4_70930 = c[3]; 
return ({ const Value t163612 = P14_70928; ({ const Value t163613[] = {listed({listed({listed({a2_70929, Value(0.0)}), listed({a2_70929, h4_70930})})}), ({ const Value t163615 = ({ const Value t163614[] = {K_70927}; call(G.near6_1913, undefined, t163614, uint32_t(1)); }); ({ const Value t163616[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t163615, undefined, t163616, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_70928, NM(191), SITE(107243))))))}; invoke(t163612, NM(205), SITE(107244), t163613, uint32_t(3)); }); });
}
// deliveryman 93025
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K_71287 = c[0]; Value q2_71288 = c[1]; Value T4_71289 = c[2]; 
(void)({ const Value t164669[] = {K_71287, get(q2_71288, NM(81), SITE(107855)), get(q2_71288, NM(74), SITE(107856)), get(q2_71288, NM(78), SITE(107857)), Value(36.0), Value(1.3), Value(object()), Value(function(w11701, "", 3, {K_71287, q2_71288, T4_71289}, 2))}; call(G.goes_2747, undefined, t164669, uint32_t(8)); });
return undefined;
}
// pumpAt 93683
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value K_71699 = c[0]; Value i_71700 = c[1]; Value B8_71701 = c[2]; Value T4_71702 = c[3]; Value x_71703 = c[4]; Value on13_71704 = c[5]; Value at11_71705 = c[6]; 
Value P14_71706 = ({ const Value t165885[] = {K_71699, ({ const Value t165886 = B8_71701; ({ const Value t165887[] = {x_71703}; invoke(t165886, NM(76), SITE(108534), t165887, uint32_t(1)); }); }), ({ const Value t165888 = B8_71701; ({ const Value t165889[] = {Value(0.0), x_71703}; invoke(t165888, NM(198), SITE(108535), t165889, uint32_t(2)); }); }), get(B8_71701, NM(191), SITE(108536)), get(T4_71702, NM(196), SITE(108537))}; call(G.pen5_2630, undefined, t165885, uint32_t(5)); }); double y_71707 = 4.86; double sw_71708 = (0.03 * std::sin(num(add(Value((num(get(K_71699, NM(94), SITE(108538))) * 1.1)), x_71703)))); double low9_71709 = (truthy(at11_71705) ? 1.25 : 2.0);
(void)({ const Value t165890 = P14_71706; ({ const Value t165891[] = {Value((-0.62)), Value((y_71707 - 0.42)), Value(1.24), Value(0.42), ({ const Value t165892 = K_71699; ({ const Value t165893[] = {({ const Value t165894 = T4_71702; ({ const Value t165895[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t165894, NM(601), SITE(108539), t165895, uint32_t(1)); }); })}; invoke(t165892, NM(188), SITE(108540), t165893, uint32_t(1)); }); })}; invoke(t165890, NM(204), SITE(108541), t165891, uint32_t(5)); }); });
(void)({ const Value t165896 = G.HOSE_2809; ({ const Value t165897[] = {Value(function(w11767, "", 2, {at11_71705, Value(low9_71709), P14_71706, Value(y_71707), Value(sw_71708), K_71699, T4_71702}, 2))}; invoke(t165896, NM(12), SITE(108542), t165897, uint32_t(1)); }); });
return undefined;
}
// ridge5 93971
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71801 = c[0]; Value k_71802 = c[1]; Value X_71803 = c[2]; Value a2_71804 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t166108[] = {sd_71801, k_71802, Value((num(X_71803) / num(a2_71804)))}; call(G.noise_30, undefined, t166108, uint32_t(3)); })), 0.3)));
}
// constructor 94987
Value w11849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_71984 = c[0]; Value world_71985 = c[1]; Value seed2_71986 = c[2]; Value opt_71987 = c[3]; 
(void)({ const Value t166395 = gl_71984; set(self, NM(278), t166395, SITE(108817)); t166395; });
(void)({ const Value t166396 = world_71985; set(self, NM(757), t166396, SITE(108818)); t166396; });
(void)({ const Value t166400 = ({ Value t166399 = ({ const Value t166397 = seed2_71986; !t166397.none() ? t166397 : get(world_71985, NM(72), SITE(108819)); }); f251(t166399, ({ Obj* t166398 = object(4); t166398->put(NM(62), get(world_71985, NM(62), SITE(108820))); t166398->put(NM(223), get(world_71985, NM(320), SITE(108821))); t166398->put(NM(368), get(world_71985, NM(368), SITE(108822))); copyInto(t166398, opt_71987); Value{t166398}; })); }); set(self, NM(32), t166400, SITE(108823)); t166400; });
(void)({ Value t166402 = get(self, NM(32), SITE(108825)); ({ const Value t166401 = get(world_71985, NM(383), SITE(108824)); set(t166402, NM(383), t166401, SITE(108826)); t166401; }); });
(void)({ const Value t166404 = ({ const Value t166403[] = {Value(512.0), Value(384.0)}; call(G.sheet_2875, undefined, t166403, uint32_t(2)); }); set(self, NM(351), t166404, SITE(108827)); t166404; });
(void)({ const Value t166405 = construct(global(NM(369), SITE(108828)), nullptr, uint32_t(0)); set(self, NM(349), t166405, SITE(108829)); t166405; });
(void)({ const Value t166406 = Value(array()); set(self, NM(2872), t166406, SITE(108830)); t166406; });
(void)({ const double t166407 = 20.0; set(self, NM(94), Value(t166407), SITE(108831)); t166407; });
(void)({ const Value t166409 = made(SHAPE(1778), {construct(global(NM(369), SITE(108832)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t166408[] = {Value(G.TREE_2873), Value(G.TREE_2873)}; call(G.sheet_2875, undefined, t166408, uint32_t(2)); })}); set(self, NM(859), t166409, SITE(108833)); t166409; });
(void)({ const double t166410 = 0.0; set(self, NM(816), Value(t166410), SITE(108834)); t166410; });
(void)({ Value t166412 = get(self, NM(32), SITE(108835)); ({ const Value t166411 = Value(function(w11850, "", 1, {self}, 2)); set(t166412, NM(465), t166411, SITE(108836)); t166411; }); });
(void)({ const Value t166415 = ({ const Value t166413 = gl_71984; ({ const Value t166414[] = {Value(2048.0), Value(2048.0)}; invoke(t166413, NM(1283), SITE(108837), t166414, uint32_t(2)); }); }); set(self, NM(2352), t166415, SITE(108838)); t166415; });
(void)({ const bool t166416 = false; set(self, NM(1010), Value(t166416), SITE(108839)); t166416; });
(void)({ const bool t166417 = false; set(self, NM(891), Value(t166417), SITE(108840)); t166417; });
return self;
}
// function 95231
Value w11881(const Call& c) { (void)c;   const Value id_72133 = c.fn->held_()[0]; const Value v_72134 = c.fn->held_()[1];   
return made(SHAPE(299), {id_72133, v_72134});
}
// pt 96664
Value f12024(Value f3_72874, Value o_72875, Value u_72876, Value out7_72854) { Globals& G = *now_; 
Value b_72877 = ({ const Value t167838[] = {f3_72874, o_72875}; call(G.bow2_2864, undefined, t167838, uint32_t(2)); });
return listed({({ Value t167839 = get(f3_72874, NM(0), SITE(109965)); add(t167839, Value((num(get(f3_72874, NM(99), SITE(109966))) * num(b_72877)))); }), add(Value(({ Value t167840 = get(f3_72874, NM(176), SITE(109967)); (num(t167840) - num(get(out7_72854, NM(33), SITE(109968)))); })), u_72876), ({ Value t167841 = get(f3_72874, NM(74), SITE(109969)); add(t167841, Value((num(get(f3_72874, NM(86), SITE(109970))) * num(b_72877)))); })});
}
Value w12024(const Call& c) { (void)c; const Value out7_72854 = c.fn->held_()[0]; return Value(f12024(c[0], c[1], c[2], out7_72854)); }
// function 96978
Value w12110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73317 = c.fn->held_()[0];  Value i_73318 = c[0]; 
return Value(({ double t168536 = std::fabs((num(get(i_73318, NM(81), SITE(110264))) - num(s2_73317))); less(Value(t168536), add(get(G.STOP_527, NM(127), SITE(110265)), Value(30.0)), 0); }));
}
// rib 97004
Value f12123(Value p_73358, Value q2_73359, double wd_73360, Value col_73361, Value C3_73307, Value d_73286, Value L2_73288) { Globals& G = *now_; 
Value m3_73362 = listed({Value((num(({ Value t168571 = element(p_73358, 0.0); add(t168571, element(q2_73359, 0.0)); })) / 2.0)), Value((num(({ Value t168572 = element(p_73358, 1.0); add(t168572, element(q2_73359, 1.0)); })) / 2.0)), Value((num(({ Value t168573 = element(p_73358, 2.0); add(t168573, element(q2_73359, 2.0)); })) / 2.0))}); Value n3_73363 = f12118(f12116(m3_73362, listed({element(C3_73307, 0.0), Value(({ Value t168574 = element(C3_73307, 1.0); (num(t168574) - (num(get(d_73286, NM(401), SITE(110286))) * 0.4)); })), element(C3_73307, 2.0)}))); Value t_73364 = f12118(f12117(f12116(q2_73359, p_73358), n3_73363)); double h4_73365 = (wd_73360 / 2.0);
(void)f12124(t_73364, col_73361, L2_73288, p_73358, h4_73365, q2_73359);
(void)({ Value t168576 = f12120(n3_73363, t_73364, 0.001); f12124(t168576, ({ const Value t168575[] = {col_73361, Value(0.74)}; call(G.dim3_2958, undefined, t168575, uint32_t(2)); }), L2_73288, p_73358, h4_73365, q2_73359); });
return undefined;
}
// ease5 99038
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value x_74259 = c[0]; 
(void)(x_74259 = ({ const Value t169810[] = {x_74259}; call(G.clamp9_3029, undefined, t169810, uint32_t(1)); }));
return Value(({ double t169812 = ({ Value t169811 = x_74259; (num(t169811) * num(x_74259)); }); (t169812 * (3.0 - (2.0 * num(x_74259)))); }));
}
// zOf 100141
Value w12389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74495 = c[0]; Value lat2_74496 = c[1]; 
return Value((less(lat2_74496, Value(0.0), 0) ? (30.0 - num(({ const Value t170454[] = {p_74495, lat2_74496}; call(G.bow2_2864, undefined, t170454, uint32_t(2)); }))) : ({ Value t170456 = add(Value(35.6), ({ const Value t170455[] = {p_74495, lat2_74496}; call(G.bow2_2864, undefined, t170455, uint32_t(2)); })); (num(t170456) - num(get(p_74495, NM(1655), SITE(111752)))); })));
}
// function 100344
Value w12428(const Call& c) { (void)c;   const double s0_74694 = num(c.fn->held_()[0]); const double S03_74604 = num(c.fn->held_()[1]);  Value e_74723 = c[0]; 
return listed({Value(({ double t170922 = (num(add(Value(s0_74694), get(e_74723, NM(81), SITE(112180)))) - S03_74604); (t170922 + (0.35 * num(get(e_74723, NM(74), SITE(112181))))); })), get(e_74723, NM(155), SITE(112182))});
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
// o 100467
Value f12461(Value q2_74861, Value e_74859) { 
return (less(e_74859, Value(0.0), 0) ? Value(((-num(get(q2_74861, NM(1628), SITE(112466)))) - 1.0)) : add(get(q2_74861, NM(1655), SITE(112467)), Value(1.0)));
}
// size 101372
Value w12589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_75670 = c[0]; Value h4_75671 = c[1]; Value f3_75672 = c[2]; Value dpr2_75673 = c[3]; 
Value f1_75674 = ({ const Value t172817 = get(self, NM(799), SITE(114156)); truthy(t172817) ? t172817 : Value((less(w_75670, h4_75671, 1) ? (num(h4_75671) * 0.86) : (num(w_75670) * 0.76))); }); double wide3_75675 = Jmin(num(f3_75672), (num(f1_75674) * 0.85)); double up6_75676 = (((G.TOP6_3128 * num(h4_75671)) / wide3_75675) + 0.27); double half5_75677 = ({ double t172818 = std::atan(((num(w_75670) / 2.0) / wide3_75675)); (t172818 + G.EDGE_3133); }); double B8_75678 = ((2.0 * half5_75677) * num(f1_75674)); double A3_75679 = ((up6_75676 + G.DOWN_3127) * num(f1_75674)); double q2_75680 = Jmin(Jmin(Jmin(num(dpr2_75673), 2.0), (2048.0 / B8_75678)), std::sqrt((2700000.0 / (A3_75679 * B8_75678)))); double W6_75681 = Jround((B8_75678 * q2_75680)); double H5_75682 = Jround((A3_75679 * q2_75680)); double F6_75683 = (num(f1_75674) * q2_75680);
if (truthy(({ const Value t172824 = ({ const Value t172823 = ({ const Value t172820 = ({ const Value t172819 = get(self, NM(736), SITE(114157)); !truthy(t172819) ? t172819 : Value((std::fabs((num(get(self, NM(736), SITE(114158))) - W6_75681)) < (W6_75681 * 0.1))); }); !truthy(t172820) ? t172820 : Value((std::fabs((num(get(self, NM(247), SITE(114159))) - F6_75683)) < (F6_75683 * 0.2))); }); !truthy(t172823) ? t172823 : Value((({ double t172822 = ({ Value t172821 = get(self, NM(176), SITE(114160)); (num(t172821) / num(get(self, NM(247), SITE(114161)))); }); (t172822 - G.DOWN_3127); }) > (up6_75676 - 0.1))); }); !truthy(t172824) ? t172824 : Value(less(get(self, NM(176), SITE(114162)), Value((H5_75682 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t172825 = W6_75681; set(self, NM(736), Value(t172825), SITE(114163)); t172825; });
(void)({ const double t172826 = H5_75682; set(self, NM(176), Value(t172826), SITE(114164)); t172826; });
(void)({ const double t172827 = F6_75683; set(self, NM(247), Value(t172827), SITE(114165)); t172827; });
(void)({ const bool t172828 = true; set(self, NM(2972), Value(t172828), SITE(114166)); t172828; });
return undefined;
}
// I 102705
Value w12653(const Call& c) { (void)c;     Value a2_75947 = c[0]; Value b_75948 = c[1]; Value t_75949 = c[2]; 
return add(a2_75947, Value(((num(b_75948) - num(a2_75947)) * num(t_75949))));
}
// ears2 102828
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76030 = c[0]; Value x_76031 = c[1]; Value y_76032 = c[2]; Value t173581 = c[3]; if (t173581.undef()) t173581 = Value(17.0); Value w_76033 = t173581; Value t173582 = c[4]; if (t173582.undef()) t173582 = Value(12.0); Value h4_76034 = t173582; Value t173583 = c[5]; if (t173583.undef()) t173583 = TX(2304); Value col_76035 = t173583; Value t173584 = c[6]; if (t173584.undef()) t173584 = Value(false); Value back4_76036 = t173584; 
(void)({ const Value t173585 = P14_76030; ({ const Value t173586[] = {glue({TX(2295), Value((num(x_76031) - 5.0)), TX(25), Value((num(y_76032) - (num(h4_76034) * 0.4))), TX(2296), add(x_76031, Value(5.0)), TX(25), Value((num(y_76032) - (num(h4_76034) * 0.1)))}), Value(3.4), TX(2304), Value(1.0)}; invoke(t173585, NM(1709), SITE(114705), t173586, uint32_t(4)); }); });
Value d_76037 = ({ const Value t173587[] = {listed({add(x_76031, Value(2.0)), Value((num(y_76032) - (num(h4_76034) / 2.0))), Value(4.0)}), listed({add(x_76031, w_76033), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_76031, w_76033)) - 1.0)), add(y_76032, Value((num(h4_76034) / 2.0))), Value(4.0)}), listed({add(x_76031, Value(2.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3161, undefined, t173587, uint32_t(4)); });
(void)({ const Value t173588 = P14_76030; ({ const Value t173589[] = {d_76037, col_76035}; invoke(t173588, NM(169), SITE(114706), t173589, uint32_t(2)); }); });
(void)({ const Value t173590 = P14_76030; ({ const Value t173591[] = {d_76037, Value((num(y_76032) - (num(h4_76034) / 2.0))), add(y_76032, Value((num(h4_76034) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t173590, NM(1710), SITE(114707), t173591, uint32_t(4)); }); });
if (truthy(back4_76036)) {
(void)({ const Value t173592 = P14_76030; ({ const Value t173593[] = {({ const Value t173594[] = {listed({add(x_76031, Value(4.0)), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_76031, w_76033)) - 2.0)), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_76031, w_76033)) - 3.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_76031, Value(4.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3161, undefined, t173594, uint32_t(4)); }), Value((num(y_76032) - (num(h4_76034) / 2.0))), add(y_76032, Value((num(h4_76034) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t173592, NM(1710), SITE(114708), t173593, uint32_t(4)); }); });
}
return undefined;
}
// nose 102972
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76063 = c[0]; 
Value d_76064 = ({ const Value t173631[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3162, undefined, t173631, uint32_t(5)); });
(void)({ const Value t173632[] = {P14_76063, d_76064, Value(50.0), Value(72.0)}; call(G.hole2_3187, undefined, t173632, uint32_t(4)); });
(void)({ const Value t173633[] = {P14_76063, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2318), Value(0.5)}; call(G.slats_3186, undefined, t173633, uint32_t(8)); });
(void)({ const Value t173634 = P14_76063; ({ const Value t173635[] = {d_76064, Value(1.0), TX(1407), Value(0.8)}; invoke(t173634, NM(156), SITE(114719), t173635, uint32_t(4)); }); });
(void)f4035(P14_76063, TX(166), Value(58.0), 61.0, 8.4, TX(1407), undefined);
(void)({ const Value t173636 = P14_76063; ({ const Value t173637[] = {TX(1711), ({ const Value t173638[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3162, undefined, t173638, uint32_t(5)); })}; invoke(t173636, NM(217), SITE(114720), t173637, uint32_t(2)); }); });
(void)({ const Value t173639 = P14_76063; ({ const Value t173640[] = {({ const Value t173641[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173641, uint32_t(4)); }), TX(2304)}; invoke(t173639, NM(169), SITE(114721), t173640, uint32_t(2)); }); });
return undefined;
}
// face 103341
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76116 = c[0]; 
Value k_76117 = ({ const Value t173960 = get(get(P14_76116, NM(80), SITE(114815)), NM(533), SITE(114816)); truthy(t173960) ? t173960 : TX(261); }); Value c2_76118 = element(made(SHAPE(1862), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_76117);
if (truthy(c2_76118)) {
(void)({ const Value t173961 = P14_76116; ({ const Value t173962[] = {TX(8055), c2_76118, Value(0.95)}; invoke(t173961, NM(169), SITE(114817), t173962, uint32_t(3)); }); });
}
if (equal(k_76117, TX(276))) {
(void)({ const Value t173963[] = {P14_76116, G.WAGON_3192, listed({listed({Value(18.0), Value(53.0), c2_76118})})}; call(G.livery_3195, undefined, t173963, uint32_t(3)); });
}
return undefined;
}
// lid 103689
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76186 = c[0]; 
(void)({ const Value t174276 = P14_76186; ({ const Value t174277[] = {({ const Value t174278[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3162, undefined, t174278, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174276, NM(154), SITE(114907), t174277, uint32_t(3)); }); });
(void)({ const Value t174279 = P14_76186; ({ const Value t174280[] = {({ const Value t174281[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3162, undefined, t174281, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t174279, NM(154), SITE(114908), t174280, uint32_t(3)); }); });
return undefined;
}
// ustape 105729
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76537 = c[0]; Value x_76538 = c[1]; Value y02_76539 = c[2]; Value y12_76540 = c[3]; 
{ double q2_76541 = 0.0;
for (; ({ double t176473 = q2_76541; (t176473 < (num(x_76538) - 14.0)); }); (void)(q2_76541 = (q2_76541 + 30.0))) {
{
(void)({ const Value t176474 = P14_76537; ({ const Value t176475[] = {({ const Value t176476[] = {Value(({ double t176477 = q2_76541; (t176477 + (truthy(q2_76541) ? 0.0 : 1.0)); })), y02_76539, Value((q2_76541 + 15.0)), add(y02_76539, Value(5.0))}; call(G.bx_3162, undefined, t176476, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t176474, NM(169), SITE(115535), t176475, uint32_t(2)); }); });
(void)({ const Value t176478 = P14_76537; ({ const Value t176479[] = {({ const Value t176480[] = {Value((q2_76541 + 15.0)), y02_76539, Value(Jmin((q2_76541 + 30.0), num(x_76538))), add(y02_76539, Value(5.0))}; call(G.bx_3162, undefined, t176480, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t176478, NM(169), SITE(115536), t176479, uint32_t(2)); }); });
}
} }
(void)({ const Value t176481 = P14_76537; ({ const Value t176482[] = {({ const Value t176483[] = {Value((num(x_76538) - 26.0)), Value((num(y12_76540) - 5.0)), x_76538, y12_76540}; call(G.bx_3162, undefined, t176483, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176481, NM(169), SITE(115537), t176482, uint32_t(3)); }); });
(void)({ const Value t176484 = P14_76537; ({ const Value t176485[] = {({ const Value t176486[] = {Value((num(x_76538) - 5.0)), Value((num(y12_76540) - 28.0)), x_76538, Value((num(y12_76540) - 5.0))}; call(G.bx_3162, undefined, t176486, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176484, NM(169), SITE(115538), t176485, uint32_t(3)); }); });
return undefined;
}
// g 107292
Value f13000(Value P14_76847, Value e_76849, Value back4_76848) { Globals& G = *now_; 
(void)({ const Value t178370 = P14_76847; ({ const Value t178371[] = {e_76849, (truthy(back4_76848) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t178370, NM(154), SITE(116157), t178371, uint32_t(2)); }); });
(void)({ const Value t178372 = P14_76847; ({ const Value t178373[] = {e_76849, Value(183.0), Value(245.0), (truthy(back4_76848) ? listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.4)})}))}; invoke(t178372, NM(192), SITE(116158), t178373, uint32_t(4)); }); });
for (Walk t178374(listed({Value(0.7), Value(0.4)})); t178374.next();) { Value q2_76851 = t178374.now();
(void)({ const Value t178375 = P14_76847; ({ const Value t178376[] = {({ const Value t178377[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_76851))), Value((31.0 * num(q2_76851)))}; call(G.ov_3163, undefined, t178377, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t178375, NM(156), SITE(116159), t178376, uint32_t(4)); }); });
}
{ double i_76852 = 0.0;
for (; (i_76852 < 6.0); (i_76852 = (i_76852 + 1.0))) {
(void)({ const Value t178379 = P14_76847; ({ const Value t178380[] = {glue({TX(8319), ({ const Value t178381[] = {Value(((-50.0) + (33.0 * std::cos((i_76852 * 1.047)))))}; call(G.N4_3159, undefined, t178381, uint32_t(1)); }), TX(25), ({ const Value t178382[] = {Value((214.0 + (31.0 * std::sin((i_76852 * 1.047)))))}; call(G.N4_3159, undefined, t178382, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.4)}; invoke(t178379, NM(156), SITE(116160), t178380, uint32_t(4)); }); });
} }
(void)({ const Value t178383 = P14_76847; ({ const Value t178384[] = {e_76849, Value(0.8), TX(1408), Value(0.7)}; invoke(t178383, NM(156), SITE(116161), t178384, uint32_t(4)); }); });
return undefined;
}
// nose 107526
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76895 = c[0]; 
(void)({ const Value t178636[] = {P14_76895, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178636, uint32_t(5)); });
(void)({ const Value t178637[] = {P14_76895, ({ const Value t178638[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178638, uint32_t(4)); }), Value(function(w13022, "", 0, {P14_76895}, 2))}; call(G.inside7_3169, undefined, t178637, uint32_t(3)); });
(void)({ const Value t178639[] = {P14_76895, TX(166), ({ const Value t178640[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3162, undefined, t178640, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178639, uint32_t(3)); });
(void)({ const Value t178641[] = {P14_76895, TX(1711), ({ const Value t178642[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3162, undefined, t178642, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178641, uint32_t(3)); });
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
// sym 112342
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value d_78056 = c[0]; 
Value s2_78057 = ({ const Value t188213[] = {d_78056}; call(G.cut2_3367, undefined, t188213, uint32_t(1)); });
Value e_78058 = d_78056;
{ double i_78059 = (num(lengthOf(s2_78057, SITE(119464))) - 1.0);
for (; (i_78059 > 0.0); (i_78059 = (i_78059 - 1.0))) {
{
Value pts3_78060 = ({ Arr* t188215 = array(2); spread(t188215, ({ const Value t188216 = element(element(s2_78057, (i_78059 - 1.0)), 1.0); ({ const Value t188217[] = {Value((-2.0))}; invoke(t188216, NM(187), SITE(119465), t188217, uint32_t(1)); }); })); spread(t188215, element(element(s2_78057, i_78059), 1.0)); Value{t188215}; }); Value r_78061 = Value(array());
{ double k_78062 = (num(lengthOf(pts3_78060, SITE(119466))) - 4.0);
for (; (k_78062 >= 0.0); (void)(k_78062 = (k_78062 - 2.0))) {
(void)({ const Value t188219 = r_78061; ({ const Value t188220[] = {Value((-num(element(pts3_78060, k_78062)))), element(pts3_78060, (k_78062 + 1.0))}; invoke(t188219, NM(5), SITE(119467), t188220, uint32_t(2)); }); });
} }
(void)(e_78058 = ({ Value t188223 = e_78058; add(t188223, glue({TX(183), element(element(s2_78057, i_78059), 0.0), ({ const Value t188221 = r_78061; ({ const Value t188222[] = {TX(183)}; invoke(t188221, NM(42), SITE(119468), t188222, uint32_t(1)); }); })})); }));
}
} }
return add(e_78058, TX(2297));
}
// box6 112365
Value w13240(const Call& c) { (void)c;     Value x_78083 = c[0]; Value y_78084 = c[1]; Value w_78085 = c[2]; Value h4_78086 = c[3]; Value t188240 = c[4]; if (t188240.undef()) t188240 = Value(0.0); Value r_78087 = t188240; 
return glue({TX(2295), add(Value((num(x_78083) - (num(w_78085) / 2.0))), r_78087), TX(25), Value((num(y_78084) - (num(h4_78086) / 2.0))), TX(2300), Value((num(w_78085) - (2.0 * num(r_78087)))), TX(2383), r_78087, TX(2384), r_78087, TX(25), r_78087, TX(2301), Value((num(h4_78086) - (2.0 * num(r_78087)))), TX(8338), r_78087, TX(183), Value((-num(r_78087))), TX(25), r_78087, TX(2300), Value(((2.0 * num(r_78087)) - num(w_78085))), TX(2383), Value((-num(r_78087))), TX(2384), Value((-num(r_78087))), TX(25), Value((-num(r_78087))), TX(2301), Value(((2.0 * num(r_78087)) - num(h4_78086))), TX(8338), Value((-num(r_78087))), TX(183), r_78087, TX(25), Value((-num(r_78087))), TX(2297)});
}
// s2 114929
Value f13360(Value d_78748, Value P14_78745, Value c2_78746) { 
(void)({ const Value t192651 = P14_78745; ({ const Value t192652[] = {d_78748, c2_78746}; invoke(t192651, NM(169), SITE(121208), t192652, uint32_t(2)); }); });
(void)({ const Value t192653 = P14_78745; ({ const Value t192654[] = {d_78748, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t192653, NM(1709), SITE(121209), t192654, uint32_t(4)); }); });
return undefined;
}
// scales 115750
Value w13390(const Call& c) { (void)c;     Value P14_78962 = c[0]; Value d_78963 = c[1]; Value x02_78964 = c[2]; Value x12_78965 = c[3]; Value y02_78966 = c[4]; Value y12_78967 = c[5]; Value w_78968 = c[6]; Value h4_78969 = c[7]; Value col_78970 = c[8]; Value t193982 = c[9]; if (t193982.undef()) t193982 = Value(0.8); Value a2_78971 = t193982; 
Value c2_78972 = get(P14_78962, NM(99), SITE(121729));
(void)({ const Value t193983 = c2_78972; invoke(t193983, NM(54), SITE(121730), nullptr, uint32_t(0)); });
(void)({ const Value t193984 = c2_78972; ({ const Value t193985[] = {({ const Value t193986[] = {d_78963}; construct(global(NM(342), SITE(121731)), t193986, uint32_t(1)); })}; invoke(t193984, NM(254), SITE(121732), t193985, uint32_t(1)); }); });
{ Value y_78973 = y02_78966; double i_78974 = 0.0;
for (; less(y_78973, y12_78967, 0); (void)(y_78973 = add(y_78973, h4_78969)), (i_78974 = (i_78974 + 1.0))) {
{ Value x_78975 = Value((num(x02_78964) - ((Jmod(i_78974, 2.0) * num(w_78968)) / 2.0)));
for (; less(x_78975, x12_78965, 0); (void)(x_78975 = add(x_78975, w_78968))) {
(void)({ const Value t193989 = P14_78962; ({ const Value t193990[] = {glue({TX(2295), x_78975, TX(25), ({ Value t193991 = y_78973; add(t193991, Value((num(h4_78969) * 0.5))); }), TX(8002), ({ Value t193992 = x_78975; add(t193992, Value((num(w_78968) * 0.5))); }), TX(25), Value(({ Value t193993 = y_78973; (num(t193993) - (num(h4_78969) * 0.55)); })), TX(183), add(x_78975, w_78968), TX(25), ({ Value t193994 = y_78973; add(t193994, Value((num(h4_78969) * 0.5))); })}), Value(0.55), col_78970, a2_78971}; invoke(t193989, NM(156), SITE(121733), t193990, uint32_t(4)); }); });
} }
} }
(void)({ const Value t193995 = c2_78972; invoke(t193995, NM(61), SITE(121734), nullptr, uint32_t(0)); });
return undefined;
}
// q2 117014
Value f13430(Value p_79314, Value s2_79311) { 
return ({ const Value t196340 = p_79314; ({ const Value t196341[] = {Value(function(w13431, "", 1, {s2_79311}, 2))}; invoke(t196340, NM(41), SITE(122655), t196341, uint32_t(1)); }); });
}
// function 117299
Value w13440(const Call& c) { (void)c;   const Value s2_79399 = c.fn->held_()[0];  const Value t196760 = listOf(c[0]); Value x_79403 = element(t196760, 0.0); Value y_79404 = element(t196760, 1.0); 
return glue({Value((num(s2_79399) * num(x_79403))), TX(25), y_79404});
}
// function 119831
Value w13581(const Call& c) { (void)c;   const Value s2_80247 = c.fn->held_()[0];  Value i_80248 = c[0]; 
return ({ const Value t201463[] = {({ const Value t201464 = s2_80247; ({ const Value t201465[] = {i_80248, add(i_80248, Value(2.0))}; invoke(t201464, NM(187), SITE(124261), t201465, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124260)), undefined, t201463, uint32_t(2)); });
}
// farSpot 122710
Value w13856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81829 = c[0]; Value e_81830 = c[1]; 
Value T4_81831 = get(self, NM(1405), SITE(128269));
if ((!equal(get(q2_81829, NM(171), SITE(128270)), T4_81831) || ({ Value t205859 = get(q2_81829, NM(324), SITE(128271)); !equal(t205859, get(T4_81831, NM(324), SITE(128272))); }))) {
{
Value p_81832 = ({ const Value t205860 = T4_81831; ({ const Value t205861[] = {get(q2_81829, NM(76), SITE(128273)), Value(object())}; invoke(t205860, NM(6), SITE(128274), t205861, uint32_t(2)); }); }); Value l_81833 = ({ const Value t205862[] = {({ const Value t205863 = T4_81831; ({ const Value t205864[] = {get(q2_81829, NM(76), SITE(128275)), Value(object())}; invoke(t205863, NM(949), SITE(128276), t205864, uint32_t(2)); }); }), Value((30.0 - num(get(q2_81829, NM(74), SITE(128277)))))}; call(G.bow2_2864, undefined, t205862, uint32_t(2)); });
(void)({ const Value t205865 = T4_81831; set(q2_81829, NM(171), t205865, SITE(128278)); t205865; });
(void)({ const Value t205866 = get(T4_81831, NM(324), SITE(128279)); set(q2_81829, NM(324), t205866, SITE(128280)); t205866; });
(void)({ const Value t205867 = get(p_81832, NM(100), SITE(128281)); set(q2_81829, NM(100), t205867, SITE(128282)); t205867; });
(void)({ const Value t205869 = ({ Value t205868 = get(p_81832, NM(0), SITE(128283)); add(t205868, Value((std::cos(num(get(p_81832, NM(100), SITE(128284)))) * num(l_81833)))); }); set(q2_81829, NM(0), t205869, SITE(128285)); t205869; });
(void)({ const Value t205871 = ({ Value t205870 = get(p_81832, NM(74), SITE(128286)); add(t205870, Value((std::sin(num(get(p_81832, NM(100), SITE(128287)))) * num(l_81833)))); }); set(q2_81829, NM(1105), t205871, SITE(128288)); t205871; });
if (truthy(get(q2_81829, NM(605), SITE(128289)))) {
{
double R3_81834 = Jmax(400.0, (({ Value t205872 = get(q2_81829, NM(597), SITE(128290)); (num(t205872) - num(get(q2_81829, NM(297), SITE(128291)))); }) * 0.4)); Value A3_81835 = ({ const Value t205873 = T4_81831; ({ const Value t205874[] = {Value((num(get(q2_81829, NM(76), SITE(128292))) - R3_81834)), Value(object())}; invoke(t205873, NM(6), SITE(128293), t205874, uint32_t(2)); }); }); Value B8_81836 = ({ const Value t205875 = T4_81831; ({ const Value t205876[] = {add(get(q2_81829, NM(76), SITE(128294)), Value(R3_81834)), Value(object())}; invoke(t205875, NM(6), SITE(128295), t205876, uint32_t(2)); }); }); double a2_81837 = ({ const double t205880 = ({ double t205879 = ({ Value t205877 = get(B8_81836, NM(0), SITE(128296)); (num(t205877) - num(get(A3_81835, NM(0), SITE(128297)))); }); std::atan2(t205879, ({ Value t205878 = get(A3_81835, NM(74), SITE(128298)); (num(t205878) - num(get(B8_81836, NM(74), SITE(128299)))); })); }); set(q2_81829, NM(100), Value(t205880), SITE(128300)); t205880; });
double far6_81838 = 0.0;
{ double e2_81840 = (-1.0);
for (; (e2_81840 <= 1.0); (void)(e2_81840 = (e2_81840 + 0.1))) {
{
Value w_81841 = ({ const Value t205882 = T4_81831; ({ const Value t205883[] = {({ Value t205884 = get(q2_81829, NM(76), SITE(128301)); add(t205884, Value((e2_81840 * R3_81834))); }), Value(object())}; invoke(t205882, NM(6), SITE(128302), t205883, uint32_t(2)); }); });
(void)(far6_81838 = ({ double t205888 = far6_81838; Jmin(t205888, ({ double t205887 = (({ Value t205885 = get(w_81841, NM(0), SITE(128303)); (num(t205885) - num(get(p_81832, NM(0), SITE(128304)))); }) * std::cos(a2_81837)); (t205887 + (({ Value t205886 = get(w_81841, NM(74), SITE(128305)); (num(t205886) - num(get(p_81832, NM(74), SITE(128306)))); }) * std::sin(a2_81837))); })); }));
}
} }
double o_81839 = ({ double t205889 = (30.0 - num(get(q2_81829, NM(74), SITE(128307)))); Jmin(t205889, (far6_81838 - 300.0)); });
(void)({ const Value t205890 = add(get(p_81832, NM(0), SITE(128308)), Value((std::cos(a2_81837) * o_81839))); set(q2_81829, NM(0), t205890, SITE(128309)); t205890; });
(void)({ const Value t205891 = add(get(p_81832, NM(74), SITE(128310)), Value((std::sin(a2_81837) * o_81839))); set(q2_81829, NM(1105), t205891, SITE(128311)); t205891; });
}
}
}
}
return listed({Value(({ Value t205892 = get(q2_81829, NM(0), SITE(128312)); (num(t205892) - num(element(e_81830, 0.0))); })), Value(({ Value t205893 = get(q2_81829, NM(176), SITE(128313)); (num(t205893) - num(element(e_81830, 1.0))); })), Value(({ Value t205894 = get(q2_81829, NM(1105), SITE(128314)); (num(t205894) - num(element(e_81830, 2.0))); }))});
}
// function 123308
Value w13930(const Call& c) { (void)c;     Value c2_82136 = c[0]; 
return ({ const bool t206374 = (equal(get(c2_82136, NM(107), SITE(128713)), TX(12706)) || equal(get(c2_82136, NM(107), SITE(128714)), TX(12707))); t206374 ? Value(t206374) : get(c2_82136, NM(2463), SITE(128715)); });
}
// tan 123772
Value f13975(double i_82443, Value shut3_82434, Value n3_82435, Value a2_82433) { 
Value p_82444 = f13973(i_82443, shut3_82434, a2_82433, n3_82435); Value u_82445 = f13973((i_82443 - 1.0), shut3_82434, a2_82433, n3_82435); Value v_82446 = f13973((i_82443 + 1.0), shut3_82434, a2_82433, n3_82435); double l_82447 = ({ double t207104 = f13974(p_82444, u_82445); (t207104 + f13974(v_82446, p_82444)); });
return (truthy(({ const Value t207107 = element(p_82444, 2.0); truthy(t207107) ? t207107 : Value((!truthy(shut3_82434) && ((i_82443 == 0.0) || (i_82443 == (num(n3_82435) - 1.0))))); })) ? null : listed({Value((({ Value t207105 = element(v_82446, 0.0); (num(t207105) - num(element(u_82445, 0.0))); }) / l_82447)), Value((({ Value t207106 = element(v_82446, 1.0); (num(t207106) - num(element(u_82445, 1.0))); }) / l_82447))}));
}
// post 123925
Value w14014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_82625 = c[0]; Value u1_82626 = c[1]; Value v_82627 = c[2]; Value t207400 = c[3]; if (t207400.undef()) t207400 = Value(1.6); Value w_82628 = t207400; Value t207401 = c[4]; if (t207401.undef()) t207401 = TX(1408); Value col_82629 = t207401; 
Value a2_82630 = ({ const Value t207402 = self; ({ const Value t207403[] = {u0_82625}; invoke(t207402, NM(38), SITE(129574), t207403, uint32_t(1)); }); });
(void)({ const Value t207404 = get(self, NM(601), SITE(129575)); ({ const Value t207405[] = {({ const Value t207406 = self; ({ const Value t207407[] = {listed({listed({u0_82625, Value((num(a2_82630) - 0.3))}), listed({u1_82626, v_82627})}), Value(false)}; invoke(t207406, NM(571), SITE(129576), t207407, uint32_t(2)); }); }), w_82628, col_82629, Value(1.0)}; invoke(t207404, NM(156), SITE(129577), t207405, uint32_t(4)); }); });
(void)({ const Value t207408 = get(self, NM(601), SITE(129578)); ({ const Value t207409[] = {({ const Value t207410 = self; ({ const Value t207411[] = {listed({listed({Value((num(u0_82625) - (num(w_82628) * 0.5))), a2_82630}), listed({Value((num(u1_82626) - (num(w_82628) * 0.5))), v_82627})}), Value(false)}; invoke(t207410, NM(571), SITE(129579), t207411, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t207408, NM(156), SITE(129580), t207409, uint32_t(4)); }); });
return undefined;
}
// tube7 124717
Value f14070(Value t_82821, double w_82822, Value P14_82818, Value D9_82817) { 
(void)({ const Value t208442 = P14_82818; ({ const Value t208443[] = {({ const Value t208444 = D9_82817; ({ const Value t208445[] = {t_82821, Value(false)}; invoke(t208444, NM(571), SITE(130077), t208445, uint32_t(2)); }); }), Value((w_82822 + 0.6)), TX(1408), Value(0.35)}; invoke(t208442, NM(156), SITE(130078), t208443, uint32_t(4)); }); });
(void)({ const Value t208446 = P14_82818; ({ const Value t208447[] = {({ const Value t208448 = D9_82817; ({ const Value t208449[] = {t_82821, Value(false)}; invoke(t208448, NM(571), SITE(130079), t208449, uint32_t(2)); }); }), Value(w_82822), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t208446, NM(156), SITE(130080), t208447, uint32_t(4)); }); });
(void)({ const Value t208450 = P14_82818; ({ const Value t208451[] = {({ const Value t208452 = D9_82817; ({ const Value t208453[] = {t_82821, Value(false)}; invoke(t208452, NM(571), SITE(130081), t208453, uint32_t(2)); }); }), Value((w_82822 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t208450, NM(156), SITE(130082), t208451, uint32_t(4)); }); });
(void)({ const Value t208454 = P14_82818; ({ const Value t208455[] = {({ const Value t208456 = D9_82817; ({ const Value t208457[] = {t_82821, Value(false)}; invoke(t208456, NM(571), SITE(130083), t208457, uint32_t(2)); }); }), Value((w_82822 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t208454, NM(156), SITE(130084), t208455, uint32_t(4)); }); });
return undefined;
}
// door 125213
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82910 = c[0]; 
Value I2_82911 = TX(12964);
(void)({ const Value t209036 = D9_82910; ({ const Value t209037[] = {I2_82911, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t209036, NM(154), SITE(130357), t209037, uint32_t(2)); }); });
(void)({ const Value t209038 = D9_82910; ({ const Value t209039[] = {I2_82911, Value(0.4), TX(1408), Value(0.7)}; invoke(t209038, NM(306), SITE(130358), t209039, uint32_t(4)); }); });
(void)({ const Value t209040 = D9_82910; ({ const Value t209041[] = {({ const Value t209042 = D9_82910; ({ const Value t209043[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t209042, NM(204), SITE(130359), t209043, uint32_t(5)); }); }), TX(1408)}; invoke(t209040, NM(154), SITE(130360), t209041, uint32_t(2)); }); });
(void)({ const Value t209044 = D9_82910; ({ const Value t209045[] = {({ const Value t209046 = D9_82910; ({ const Value t209047[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t209046, NM(204), SITE(130361), t209047, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209044, NM(154), SITE(130362), t209045, uint32_t(4)); }); });
(void)({ const Value t209048 = D9_82910; ({ const Value t209049[] = {TX(12965), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t209048, NM(154), SITE(130363), t209049, uint32_t(4)); }); });
(void)({ const Value t209050 = D9_82910; ({ const Value t209051[] = {TX(12966), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t209050, NM(156), SITE(130364), t209051, uint32_t(5)); }); });
(void)({ const Value t209052 = D9_82910; ({ const Value t209053[] = {TX(12967), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t209052, NM(154), SITE(130365), t209053, uint32_t(4)); }); });
(void)({ const Value t209054 = D9_82910; ({ const Value t209055[] = {TX(12967), Value(0.4), TX(1408), Value(0.8)}; invoke(t209054, NM(306), SITE(130366), t209055, uint32_t(4)); }); });
(void)({ const Value t209056[] = {D9_82910, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3661, undefined, t209056, uint32_t(4)); });
return undefined;
}
// pane 125994
Value w14164(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_5939;
}
// chain 126035
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_3735;
}
// function 126249
Value w14260(const Call& c) { (void)c;   const Value q2_83267 = c.fn->held_()[0];  const Value t209961 = listOf(c[0]); Value u_83268 = element(t209961, 0.0); Value v_83269 = element(t209961, 1.0); 
return ({ const Value t209962 = q2_83267; ({ const Value t209963[] = {u_83268, v_83269}; invoke(t209962, NM(226), SITE(131074), t209963, uint32_t(2)); }); });
}
// rest 126944
Value w14346(const Call& c) { (void)c;      
return Value(0.0);
}
// function 127111
Value w14359(const Call& c) { (void)c;   const Value s2_83585 = c.fn->held_()[0];  Value p2_83587 = c[0]; 
return f4156(p2_83587, s2_83585);
}
// kneel 127718
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value o_83876 = c[0]; Value u_83877 = c[1]; 
(void)({ const Value t211458[] = {o_83876, Value(0.5), Value(16.0), Value(24.0), TX(13225), TX(166)}; call(G.pose2_3845, undefined, t211458, uint32_t(6)); });
(void)({ const double t211459 = 0.28; put(o_83876, Value(3.0), Value(t211459)); t211459; });
(void)({ const double t211460 = (-0.3); put(o_83876, Value(6.0), Value(t211460)); t211460; });
(void)({ const double t211461 = 0.165; put(o_83876, Value(7.0), Value(t211461)); t211461; });
(void)({ const double t211462 = ((-62.0) * G.D5_3805); put(o_83876, Value(8.0), Value(t211462)); t211462; });
(void)({ const Value t211463 = o_83876; const Value t211464 = Value(11.0); const Value t211465 = element(t211463, t211464); const Value t211466 = add(t211465, Value((0.05 * std::sin((num(u_83877) * 2.2))))); put(t211463, t211464, t211466); t211466; });
return undefined;
}
// apart3 127856
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83936 = c[0]; Value b_83937 = c[1]; 
Value p_83938 = ({ const Value t211622[] = {a2_83936}; call(G.rgb6_3851, undefined, t211622, uint32_t(1)); }); Value q2_83939 = ({ const Value t211623[] = {b_83937}; call(G.rgb6_3851, undefined, t211623, uint32_t(1)); });
return Value(({ double t211627 = ({ Value t211624 = element(p_83938, 0.0); (num(t211624) - num(element(q2_83939, 0.0))); }); double t211628 = ({ Value t211625 = element(p_83938, 1.0); (num(t211625) - num(element(q2_83939, 1.0))); }); Jhypot({t211627, t211628, ({ Value t211626 = element(p_83938, 2.0); (num(t211626) - num(element(q2_83939, 2.0))); })}); }));
}
// behind 129184
Value w14532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84415 = c[0]; Value v_84416 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(133479))) || !truthy(get(self, NM(2927), SITE(133480))))) {
return undefined;
}
Value y_84417 = get(v_84416, NM(33), SITE(133481)); Value X_84418 = get(v_84416, NM(76), SITE(133482)); Value M6_84419 = get(self, NM(1122), SITE(133483));
(void)({ const Value t213476 = x_84415; invoke(t213476, NM(54), SITE(133484), nullptr, uint32_t(0)); });
(void)({ const Value t213477 = TX(647); set(x_84415, NM(130), t213477, SITE(133485)); t213477; });
(void)({ const Value t213478 = TX(70); set(x_84415, NM(129), t213478, SITE(133486)); t213478; });
{ double i_84420 = 0.0;
for (; ({ double t213480 = i_84420; (t213480 < (G.NM3_3058 * 4.0)); }); (void)(i_84420 = (i_84420 + 4.0))) {
if (truthy(element(M6_84419, (i_84420 + 3.0)))) {
{
Value a2_84421 = ({ const Value t213481[] = {element(M6_84419, i_84420)}; call(X_84418, undefined, t213481, uint32_t(1)); }); Value b_84422 = ({ const Value t213482[] = {element(M6_84419, (i_84420 + 1.0))}; call(X_84418, undefined, t213482, uint32_t(1)); });
if ((less(b_84422, Value(0.0), 0) || less(a2_84421, get(v_84416, NM(32), SITE(133487)), 1))) {
continue;
}
bool oil3_84423 = equal(element(M6_84419, (i_84420 + 3.0)), Value(2.0));
(void)({ const Value t213483 = element(M6_84419, (i_84420 + 2.0)); set(x_84415, NM(151), t213483, SITE(133488)); t213483; });
(void)({ const Value t213488 = (truthy(get(self, NM(248), SITE(133490))) ? ({ const Value t213484 = self; ({ const Value t213485[] = {({ Value t213486 = G.MARKR_3884; element(t213486, (num(element(M6_84419, (i_84420 + 3.0))) - 1.0)); })}; invoke(t213484, NM(248), SITE(133489), t213485, uint32_t(1)); }); }) : ({ Value t213487 = G.MARK2_3883; element(t213487, (num(element(M6_84419, (i_84420 + 3.0))) - 1.0)); })); set(x_84415, NM(49), t213488, SITE(133491)); t213488; });
(void)({ const Value t213489 = x_84415; ({ const Value t213490[] = {a2_84421, add(y_84417, Value((oil3_84423 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_84422) - num(a2_84421)))), Value((oil3_84423 ? 1.5 : 2.0))}; invoke(t213489, NM(235), SITE(133492), t213490, uint32_t(4)); }); });
}
}
} }
(void)({ const double t213491 = 1.0; set(x_84415, NM(151), Value(t213491), SITE(133493)); t213491; });
if (truthy(get(self, NM(82), SITE(133494)))) {
{
Value p_84424 = ({ const Value t213492[] = {get(self, NM(82), SITE(133495))}; call(X_84418, undefined, t213492, uint32_t(1)); });
if ((less(p_84424, add(get(v_84416, NM(32), SITE(133496)), Value(20.0)), 0) && less(p_84424, Value((-400.0)), 1))) {
(void)({ const Value t213493 = self; ({ const Value t213494[] = {x_84415, v_84416, p_84424}; invoke(t213493, NM(310), SITE(133497), t213494, uint32_t(3)); }); });
}
if ((less(get(self, NM(507), SITE(133498)), Value(25.0), 0) && less(get(get(self, NM(907), SITE(133499)), NM(1681), SITE(133500)), Value(3.0), 0))) {
(void)({ const Value t213495 = self; ({ const Value t213496[] = {x_84415, v_84416}; invoke(t213495, NM(206), SITE(133501), t213496, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213497 = self; ({ const Value t213498[] = {x_84415, v_84416}; invoke(t213497, NM(3147), SITE(133502), t213498, uint32_t(2)); }); });
(void)({ const Value t213499 = self; ({ const Value t213500[] = {x_84415, v_84416}; invoke(t213499, NM(2100), SITE(133503), t213500, uint32_t(2)); }); });
(void)({ const Value t213501 = self; ({ const Value t213502[] = {x_84415, v_84416, Value(0.0)}; invoke(t213501, NM(2654), SITE(133504), t213502, uint32_t(3)); }); });
{ double i_84425 = 0.0;
for (; ({ double t213504 = i_84425; less(Value(t213504), lengthOf(get(self, NM(101), SITE(133505)), SITE(133506)), 0); }); (i_84425 = (i_84425 + 1.0))) {
if (!truthy(get(({ Value t213505 = get(self, NM(101), SITE(133507)); element(t213505, i_84425); }), NM(2408), SITE(133508)))) {
(void)({ const Value t213506 = self; ({ const Value t213507[] = {x_84415, v_84416, ({ Value t213508 = get(self, NM(101), SITE(133509)); element(t213508, i_84425); })}; invoke(t213506, NM(817), SITE(133510), t213507, uint32_t(3)); }); });
}
} }
(void)({ const Value t213509 = x_84415; invoke(t213509, NM(61), SITE(133511), nullptr, uint32_t(0)); });
return undefined;
}
// outside 130279
Value w14599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(134851)), TX(13276)) && less(get(get(self, NM(571), SITE(134852)), NM(143), SITE(134853)), Value(0.8), 1)));
}
// waits 130886
Value w14638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1993), SITE(135569)))) {
return made(SHAPE(2022), {get(self, NM(1993), SITE(135570))});
}
if ((!truthy(({ const Value t215805 = self; invoke(t215805, NM(1376), SITE(135571), nullptr, uint32_t(0)); })) && less(get(self, NM(107), SITE(135572)), Value(0.0), 2))) {
return null;
}
Value A3_85343 = get(self, NM(1353), SITE(135573));
if (truthy(({ const Value t215808 = ({ const Value t215807 = ({ const Value t215806 = A3_85343; !truthy(t215806) ? t215806 : Value(less(get(self, NM(107), SITE(135574)), Value(1.0), 3)); }); !truthy(t215807) ? t215807 : get(self, NM(1878), SITE(135575)); }); !truthy(t215808) ? t215808 : get(get(A3_85343, NM(947), SITE(135576)), NM(815), SITE(135577)); }))) {
return made(SHAPE(509), {Value(1.0)});
}
if (!truthy(({ const Value t215809 = self; invoke(t215809, NM(1376), SITE(135578), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1921), {({ const Value t215810[] = {A3_85343, ({ const Value t215811 = get(self, NM(3263), SITE(135579)); truthy(t215811) ? t215811 : Value(0.0); }), get(self, NM(167), SITE(135580))}; call(G.parts_23, undefined, t215810, uint32_t(3)); })});
}
// refresh 132033
Value w14783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_85842 = ({ const Value t217483 = self; invoke(t217483, NM(898), SITE(137400), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(757), SITE(137401)))) {
(void)({ const Value t217484 = get(self, NM(456), SITE(137402)); ({ const Value t217485[] = {car3_85842, get(car3_85842, NM(1812), SITE(137403)), get(car3_85842, NM(2167), SITE(137404))}; invoke(t217484, NM(150), SITE(137405), t217485, uint32_t(3)); }); });
}
(void)({ const Value t217486 = self; invoke(t217486, NM(2432), SITE(137406), nullptr, uint32_t(0)); });
(void)({ const Value t217487 = self; invoke(t217487, NM(3314), SITE(137407), nullptr, uint32_t(0)); });
return undefined;
}
// function 133262
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value e_86228 = c[0]; 
return Value(({ double t219207 = ({ double t219205 = ({ Value t219202 = ({ Value t219199 = ({ const Value t219196[] = {e_86228, TX(1879)}; call(G.at9_3975, undefined, t219196, uint32_t(2)); }); add(t219199, Value(({ double t219198 = (0.6 * num(({ const Value t219197[] = {e_86228, TX(13489), TX(148)}; call(G.at9_3975, undefined, t219197, uint32_t(3)); }))); (t219198 * num(get(e_86228, NM(1582), SITE(138983)))); }))); }); (num(t219202) * num(({ Value t219201 = ({ double t219200 = (num(get(e_86228, NM(3415), SITE(138984))) * 1.2); add(Value(t219200), get(e_86228, NM(292), SITE(138985))); }); add(t219201, Value((0.25 * num(get(e_86228, NM(223), SITE(138986)))))); }))); }); (t219205 * num(({ const Value t219203 = e_86228; ({ const Value t219204[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t219203, NM(368), SITE(138987), t219204, uint32_t(3)); }); }))); }); (t219207 * num(({ const Value t219206[] = {get(e_86228, NM(70), SITE(138988)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t219206, uint32_t(3)); }))); }));
}
// function 133641
Value w15224(const Call& c) { (void)c;     Value e_86539 = c[0]; 
return Value(({ double t221199 = ({ Value t221196 = ({ const Value t221193 = e_86539; ({ const Value t221194[] = {TX(1708), TX(13171), TX(1617)}; invoke(t221193, NM(6), SITE(139968), t221194, uint32_t(3)); }); }); (num(t221196) * num(({ Value t221195 = get(e_86539, NM(292), SITE(139969)); add(t221195, Value((0.6 * num(get(e_86539, NM(3415), SITE(139970)))))); }))); }); (t221199 * num(({ const Value t221197 = e_86539; ({ const Value t221198[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t221197, NM(368), SITE(139971), t221198, uint32_t(3)); }); }))); }));
}
// function 133963
Value w15307(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0]; const Value m3_86707 = c.fn->held_()[1];  Value q2_86720 = c[0]; 
return Value((({ Value t222162 = get(q2_86720, NM(141), SITE(140742)); equal(t222162, get(r_86704, NM(141), SITE(140743))); }) && !truthy(get(m3_86707, NM(3440), SITE(140744)))));
}
// function 134024
Value w15316(const Call& c) { (void)c;   const Value old2_86739 = c.fn->held_()[0];  Value k2_86752 = c[0]; 
return Value(less(({ const Value t222230[] = {k2_86752}; call(old2_86739, undefined, t222230, uint32_t(1)); }), Value(64.0), 1));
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
// function 134770
Value w15398(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value a2_87085 = c[0]; Value b_87086 = c[1]; 
return Value(({ Value t223451 = element(element(H5_87068, b_87086), 1.0); (num(t223451) - num(element(element(H5_87068, a2_87085), 1.0))); }));
}
// add9 135140
Value f15438(Value from3_87225, double len_87226, Value k2_87227, double tau_87228, double rise_87229, Value R3_87217, double n3_87218, Value G14_87219) { 
double q2_87230 = std::exp(((-1.0) / (num(R3_87217) * tau_87228)));
Value v_87231 = k2_87227;
{ double i_87232 = std::ceil((num(from3_87225) * num(R3_87217))); double j_87233 = 0.0; double m3_87234 = Jmin(n3_87218, (i_87232 + len_87226));
for (; (i_87232 < m3_87234); (i_87232 = (i_87232 + 1.0)), (j_87233 = (j_87233 + 1.0))) {
{
(void)({ const Value t224035 = G14_87219; const Value t224036 = Value(i_87232); const Value t224037 = element(t224035, t224036); const Value t224038 = add(t224037, ((j_87233 < rise_87229) ? Value((({ Value t224039 = v_87231; (num(t224039) * j_87233); }) / rise_87229)) : v_87231)); put(t224035, t224036, t224038); t224038; });
(void)(v_87231 = Value((num(v_87231) * q2_87230)));
}
} }
return undefined;
}
// function 135814
Value w15523(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_87574 = c[0]; 
return Value(!truthy(element(({ Value t224987 = get(self, NM(141), SITE(143409)); element(t224987, who4_87565->v); }), c2_87574)));
}
// function 135814
Value w15525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_87575 = c.fn->held_()[0];  Value c2_87576 = c[0]; 
return element(element(get(self, NM(141), SITE(143411)), q2_87575), c2_87576);
}
// function 135856
Value w15538(const Call& c) { (void)c;     Value c2_87608 = c[0]; 
return listed({TX(1475), c2_87608});
}
// hush 135872
Value w15543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t225093 = get(self, NM(155), SITE(143506)); ({ const Value t225094[] = {TX(13619)}; invoke(t225093, NM(2174), SITE(143507), t225094, uint32_t(1)); }); });
(void)({ const double t225095 = 0.0; set(self, NM(903), Value(t225095), SITE(143508)); t225095; });
return undefined;
}
// plan 136222
Value w15579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87750 = c[0]; Value h4_87751 = c[1]; 
Value A3_87752 = ({ Value t225467 = G.ART_1119; element(t225467, get(self, NM(78), SITE(143953))); }); Value v_87753 = get(self, NM(141), SITE(143954)); Value len_87754 = lengthOf(A3_87752, SITE(143955)); double k_87755 = ({ double t225470 = (num(w_87750) / num(({ Value t225468 = add(len_87754, Value(G.LEFT2_4048)); add(t225468, Value(G.RIGHT2_4049)); }))); double t225471 = ({ double t225469 = (num(h4_87751) * 0.43); (t225469 / num(get(A3_87752, NM(338), SITE(143956)))); }); Jmin(Jmin(t225470, t225471), (num(h4_87751) * 0.3)); }); double g_87756 = Jround((num(h4_87751) - num(({ const Value t225472[] = {Value((0.96 * k_87755)), Value((num(h4_87751) * 0.15)), Value((num(h4_87751) * 0.27))}; call(G.clamp22_4044, undefined, t225472, uint32_t(3)); })))); double rest5_87757 = (num(w_87750) - (k_87755 * num(({ Value t225473 = add(len_87754, Value(G.LEFT2_4048)); add(t225473, Value(G.RIGHT2_4049)); }))));
(void)({ const double t225474 = k_87755; set(v_87753, NM(107), Value(t225474), SITE(143957)); t225474; });
(void)({ const double t225475 = g_87756; set(v_87753, NM(33), Value(t225475), SITE(143958)); t225475; });
(void)({ const Value t225476 = w_87750; set(v_87753, NM(32), t225476, SITE(143959)); t225476; });
(void)({ const Value t225477 = h4_87751; set(v_87753, NM(155), t225477, SITE(143960)); t225477; });
(void)({ const double t225479 = ({ double t225478 = ((G.LEFT2_4048 * k_87755) + (rest5_87757 * 0.47)); (t225478 - (num(get(A3_87752, NM(509), SITE(143961))) * k_87755)); }); set(self, NM(1027), Value(t225479), SITE(143962)); t225479; });
(void)({ const double t225480 = (rest5_87757 / k_87755); set(self, NM(3517), Value(t225480), SITE(143963)); t225480; });
(void)({ const double t225481 = (g_87756 - (0.3 * k_87755)); set(self, NM(508), Value(t225481), SITE(143964)); t225481; });
(void)({ const double t225482 = (g_87756 - (0.2 * k_87755)); set(self, NM(799), Value(t225482), SITE(143965)); t225482; });
Value sw_87758 = ({ const Value t225483[] = {Value((num(w_87750) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4044, undefined, t225483, uint32_t(3)); });
double y02_87759 = Jmax(15.0, (num(h4_87751) * 0.1)); Value sh2_87760 = ({ const Value t225484[] = {Value((((g_87756 - (num(get(A3_87752, NM(338), SITE(143966))) * k_87755)) - 7.0) - y02_87759)), Value(38.0), Value((num(sw_87758) * 0.46))}; call(G.clamp22_4044, undefined, t225484, uint32_t(3)); });
Value E2_87761 = ({ Value t225486; t225486 = ({ const Value t225487 = get(A3_87752, NM(1018), SITE(143967)); if (t225487.none()) goto L225485; element(t225487, 0.0); }); L225485: t225486; }); double hose2_87762 = (truthy(({ const Value t225494 = ({ const Value t225492 = ({ const Value t225491 = E2_87761; !truthy(t225491) ? t225491 : Value(!equal(get(get(self, NM(2108), SITE(143972)), NM(9), SITE(143973)), TX(7982))); }); !truthy(t225492) ? t225492 : Value(less(get(E2_87761, NM(33), SITE(143974)), Value(1.6), 2)); }); !truthy(t225494) ? t225494 : Value(({ Value t225493 = get(E2_87761, NM(0), SITE(143975)); less(t225493, add(get(A3_87752, NM(509), SITE(143976)), Value(0.5)), 2); })); })) ? (num(({ const Value t225488 = get(self, NM(141), SITE(143968)); ({ const Value t225489[] = {Value(({ Value t225490 = get(E2_87761, NM(0), SITE(143969)); Jmin(num(t225490), num(get(A3_87752, NM(509), SITE(143970)))); }))}; invoke(t225488, NM(76), SITE(143971), t225489, uint32_t(1)); }); })) - (0.7 * k_87755)) : 0.0);
if (truthy(hose2_87762)) {
(void)(sw_87758 = ({ const Value t225495[] = {Value((num(add(({ const Value t225496 = get(self, NM(141), SITE(143977)); ({ const Value t225497[] = {get(A3_87752, NM(507), SITE(143978))}; invoke(t225496, NM(76), SITE(143979), t225497, uint32_t(1)); }); }), Value((1.95 * k_87755)))) - hose2_87762)), Value(Jmin(130.0, num(sw_87758))), sw_87758}; call(G.clamp22_4044, undefined, t225495, uint32_t(3)); }));
}
(void)({ const Value t225503 = listed({({ const Value t225498[] = {Value(Jmax(({ Value t225502 = ({ const Value t225499 = get(self, NM(141), SITE(143980)); ({ const Value t225500[] = {Value((num(({ Value t225501 = get(A3_87752, NM(509), SITE(143981)); add(t225501, get(A3_87752, NM(507), SITE(143982))); })) / 2.0))}; invoke(t225499, NM(76), SITE(143983), t225500, uint32_t(1)); }); }); (num(t225502) - (num(sw_87758) / 2.0)); }), hose2_87762)), Value(8.0), Value(((num(w_87750) - num(sw_87758)) - 8.0))}; call(G.clamp22_4044, undefined, t225498, uint32_t(3)); }), Value(y02_87759), sw_87758, sh2_87760}); set(self, NM(310), t225503, SITE(143984)); t225503; });
return undefined;
}
// function 137075
Value w15619(const Call& c) { (void)c;     Value h4_88113 = c[0]; 
return ({ const Value t226603 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226604[] = {Value(function(w15620, "", 1, {h4_88113}, 2))}; invoke(t226603, NM(41), SITE(144791), t226604, uint32_t(1)); }); });
}
// put5 137251
Value f15642(Value col_88277, Value f__88278, Value heads2_88269) { 
Value l_88279 = ({ const Value t227068 = heads2_88269; ({ const Value t227069[] = {col_88277}; invoke(t227068, NM(147), SITE(145201), t227069, uint32_t(1)); }); });
if (!truthy(l_88279)) {
(void)({ const Value t227070 = heads2_88269; ({ const Value t227071[] = {col_88277, (l_88279 = Value(array()))}; invoke(t227070, NM(150), SITE(145202), t227071, uint32_t(2)); }); });
}
(void)({ const Value t227072 = l_88279; ({ const Value t227073[] = {f__88278}; invoke(t227072, NM(5), SITE(145203), t227073, uint32_t(1)); }); });
return undefined;
}
// function 137802
Value w15679(const Call& c) { (void)c;     Value l_88500 = c[0]; 
return get(l_88500, NM(18), SITE(145763));
}
// go4 138097
Value f15718(Value a2_88562, Value b_88563, double T4_88564, Value dt_88554) { 
double d_88565 = (num(b_88563) - num(a2_88562));
return ((std::fabs(d_88565) < 0.001) ? b_88563 : add(a2_88562, Value((d_88565 * (1.0 - std::exp(((-num(dt_88554)) / T4_88564)))))));
}
// word_ 138283
Value w15735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88647 = c[0]; 
Value f3_88648 = get(self, NM(414), SITE(146569)); Value d_88649 = Value(function(w15736, "d", 1, {}, 2)); bool full_88650 = ({ Value t228271 = get(t_88647, NM(2243), SITE(146570)); less(t228271, Value((num(({ const Value t228270 = get(self, NM(3283), SITE(146571)); invoke(t228270, NM(1938), SITE(146572), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_88651 = add(({ const Value t228272 = get(f3_88648, NM(850), SITE(146573)); !t228272.none() ? t228272 : Value(0.0); }), Value(1.0));
Value self2_88653 = ({ const bool t228276 = !!truthy(({ Value t228274; t228274 = ({ const Value t228275 = get(self, NM(3544), SITE(146574)); if (t228275.none()) goto L228273; get(t228275, NM(1657), SITE(146575)); }); L228273: t228274; })); !t228276 ? Value(t228276) : get(get(self, NM(850), SITE(146576)), NM(404), SITE(146577)); }); bool quiet3_88654 = equal(({ Value t228278; t228278 = ({ const Value t228280 = get(({ const Value t228279 = get(self, NM(3283), SITE(146578)); invoke(t228279, NM(3540), SITE(146579), nullptr, uint32_t(0)); }), NM(2184), SITE(146580)); if (t228280.none()) goto L228277; get(t228280, NM(831), SITE(146581)); }); L228277: t228278; }), Value(2.0));
if (truthy(({ const Value t228284 = ({ const Value t228283 = ({ const Value t228282 = ({ const Value t228281 = self2_88653; !truthy(t228281) ? t228281 : Value(!equal(get(f3_88648, NM(494), SITE(146582)), TX(18))); }); !truthy(t228282) ? t228282 : Value(!equal(get(f3_88648, NM(494), SITE(146583)), TX(638))); }); !truthy(t228283) ? t228283 : Value(!equal(get(f3_88648, NM(494), SITE(146584)), TX(639))); }); !truthy(t228284) ? t228284 : Value((std::fabs(num(get(t_88647, NM(1739), SITE(146585)))) > 0.5)); }))) {
return (quiet3_88654 ? null : listed({(less(get(({ const Value t228285 = get(self, NM(3283), SITE(146586)); invoke(t228285, NM(3540), SITE(146587), nullptr, uint32_t(0)); }), NM(1751), SITE(146588)), Value(0.05), 1) ? TX(13715) : TX(13716)), TX(2606)}));
}
{
Value w_88661 = ({ const Value t228290 = ({ const bool t228286 = !truthy(get(self, NM(892), SITE(146589))); !t228286 ? Value(t228286) : get(self, NM(90), SITE(146590)); }); !truthy(t228290) ? t228290 : ({ const Value t228288 = get(get(({ const Value t228287[] = {get(self, NM(90), SITE(146591))}; call(G.liveOf_1422, undefined, t228287, uint32_t(1)); }), NM(555), SITE(146592)), NM(522), SITE(146593)); ({ const Value t228289[] = {d_88649, (truthy(get(self, NM(2236), SITE(146595))) ? (truthy(get(self, NM(2263), SITE(146594))) ? TX(35) : TX(32)) : TX(26))}; invoke(t228288, NM(1476), SITE(146596), t228289, uint32_t(2)); }); }); });
if (truthy(w_88661)) {
return w_88661;
}
}
bool rest5_88655 = equal(({ Value t228292; t228292 = ({ const Value t228293 = get(f3_88648, NM(496), SITE(146597)); if (t228293.none()) goto L228291; get(t228293, NM(9), SITE(146598)); }); L228291: t228292; }), TX(18)); Value key7_88656 = ({ const Value t228298 = ({ Value t228295; t228295 = ({ const Value t228296 = get(self, NM(3283), SITE(146599)); const Value t228297 = get(t228296, NM(167), SITE(146600)); if (t228297.none()) goto L228294; call(t228297, t228296, nullptr, uint32_t(0)); }); L228294: t228295; }); truthy(t228298) ? t228298 : TX(4587); }); bool low__88657 = less(get(t_88647, NM(2249), SITE(146601)), Value(30.0), 0);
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
if (truthy(({ const Value t228299 = get(get(self, NM(850), SITE(146618)), NM(404), SITE(146619)); truthy(t228299) ? t228299 : Value(less(get(f3_88648, NM(3526), SITE(146620)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(850), SITE(146621)), NM(335), SITE(146622)))) {
return null;
}
if ((((less(get(t_88647, NM(2243), SITE(146623)), Value(0.0), 1) && !low__88657) && !truthy(({ Value t228301; t228301 = ({ const Value t228302 = get(get(self, NM(90), SITE(146624)), NM(1362), SITE(146625)); if (t228302.none()) goto L228300; ({ const Value t228303[] = {get(self, NM(1680), SITE(146626)), d_88649}; invoke(t228302, NM(1476), SITE(146627), t228303, uint32_t(2)); }); }); L228300: t228301; }))) && (equal(get(f3_88648, NM(494), SITE(146628)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146629)), TX(192))))) {
return listed({glue({TX(13728), f15736(get(f3_88648, NM(3526), SITE(146630))), TX(2582), (equal(key7_88656, TX(4587)) ? TX(13729) : key7_88656), TX(13730)}), TX(26)});
}
}
}
if ((rest5_88655 && !equal(get(f3_88648, NM(494), SITE(146631)), TX(189)))) {
{
if (less(get(t_88647, NM(2243), SITE(146632)), Value(0.0), 2)) {
return (less(get(t_88647, NM(1739), SITE(146633)), Value(2.0), 0) ? listed({TX(13731), TX(2574)}) : listed({TX(13732), TX(2574)}));
}
Value h4_88662 = ({ Value t228305; t228305 = ({ const Value t228306 = get(get(self, NM(90), SITE(146634)), NM(1362), SITE(146635)); if (t228306.none()) goto L228304; ({ const Value t228307[] = {get(self, NM(1680), SITE(146636)), d_88649}; invoke(t228306, NM(1476), SITE(146637), t228307, uint32_t(2)); }); }); L228304: t228305; });
if (truthy(h4_88662)) {
return h4_88662;
}
if (low__88657) {
{
Value n4_88663 = ({ const Value t228308 = get(self, NM(90), SITE(146638)); ({ const Value t228309[] = {get(self, NM(1680), SITE(146639)), TX(17)}; invoke(t228308, NM(371), SITE(146640), t228309, uint32_t(2)); }); });
return (truthy(n4_88663) ? listed({glue({TX(13733), f15736(Value(({ Value t228310 = get(n4_88663, NM(81), SITE(146641)); (num(t228310) - num(get(self, NM(1680), SITE(146642)))); })))}), TX(4563)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t228312 = ({ const Value t228311 = get(get(self, NM(850), SITE(146643)), NM(335), SITE(146644)); !truthy(t228311) ? t228311 : Value(!truthy(get(get(self, NM(850), SITE(146645)), NM(404), SITE(146646)))); }); !truthy(t228312) ? t228312 : Value((equal(get(f3_88648, NM(494), SITE(146647)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146648)), TX(192)))); }))) {
return null;
}
if (equal(get(f3_88648, NM(494), SITE(146649)), TX(637))) {
return listed({TX(13734), TX(2606)});
}
if (truthy(({ const Value t228318 = ({ const bool t228313 = equal(get(f3_88648, NM(494), SITE(146650)), TX(3)); !t228313 ? Value(t228313) : get(get(self, NM(850), SITE(146651)), NM(404), SITE(146652)); }); !truthy(t228318) ? t228318 : ({ Value t228315; t228315 = ({ const Value t228317 = get(({ const Value t228316 = get(self, NM(3283), SITE(146653)); invoke(t228316, NM(3540), SITE(146654), nullptr, uint32_t(0)); }), NM(2184), SITE(146655)); if (t228317.none()) goto L228314; get(t228317, NM(850), SITE(146656)); }); L228314: t228315; }); }))) {
return (less(get(f3_88648, NM(3526), SITE(146660)), Value(1.5), 1) ? listed({glue({TX(13735), n3_88651, TX(3203), f15737(get(f3_88648, NM(3526), SITE(146657)))}), TX(2606)}) : (less(get(f3_88648, NM(3526), SITE(146659)), Value((-1.5)), 0) ? listed({glue({TX(13724), f15737(get(f3_88648, NM(3526), SITE(146658))), TX(13736), n3_88651}), TX(4563)}) : listed({glue({TX(13737), n3_88651}), TX(2606)})));
}
if (equal(get(f3_88648, NM(494), SITE(146661)), TX(2568))) {
return listed({(truthy(({ Value t228320; t228320 = ({ const Value t228322 = get(({ const Value t228321 = get(self, NM(3283), SITE(146662)); invoke(t228321, NM(3540), SITE(146663), nullptr, uint32_t(0)); }), NM(2184), SITE(146664)); if (t228322.none()) goto L228319; get(t228322, NM(850), SITE(146665)); }); L228319: t228320; })) ? TX(13704) : TX(13738)), TX(2606)});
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
Value h4_88664 = ({ Value t228324; t228324 = ({ const Value t228325 = get(get(self, NM(90), SITE(146672)), NM(1362), SITE(146673)); if (t228325.none()) goto L228323; ({ const Value t228326[] = {get(self, NM(1680), SITE(146674)), d_88649}; invoke(t228325, NM(1476), SITE(146675), t228326, uint32_t(2)); }); }); L228323: t228324; });
if (truthy(h4_88664)) {
return h4_88664;
}
Value l_88665 = ({ Value t228328; t228328 = ({ const Value t228329 = get(get(self, NM(90), SITE(146676)), NM(62), SITE(146677)); const Value t228330 = get(t228329, NM(3554), SITE(146678)); if (t228330.none()) goto L228327; ({ const Value t228331[] = {get(self, NM(90), SITE(146679)), get(self, NM(1680), SITE(146680))}; call(t228330, t228329, t228331, uint32_t(2)); }); }); L228327: t228328; });
if (truthy(l_88665)) {
return listed({l_88665, TX(26)});
}
}
if (less(get(self, NM(1970), SITE(146681)), Value(0.0), 1)) {
return (full_88650 ? listed({TX(13739), TX(2606)}) : listed({glue({({ const Value t228332 = G.U_107; ({ const Value t228333[] = {TX(4683), get(self, NM(1970), SITE(146682))}; invoke(t228332, NM(81), SITE(146683), t228333, uint32_t(2)); }); }), TX(13740)}), TX(2606)}));
}
if (full_88650) {
return null;
}
bool low9_88658 = less(get(t_88647, NM(2249), SITE(146684)), Value(30.0), 0);
if (truthy(({ const Value t228338 = ({ Value t228335; t228335 = ({ const Value t228337 = get(({ const Value t228336 = get(self, NM(3283), SITE(146685)); invoke(t228336, NM(3540), SITE(146686), nullptr, uint32_t(0)); }), NM(2184), SITE(146687)); if (t228337.none()) goto L228334; get(t228337, NM(850), SITE(146688)); }); L228334: t228335; }); !truthy(t228338) ? t228338 : Value((equal(get(f3_88648, NM(494), SITE(146689)), TX(191)) || equal(get(f3_88648, NM(494), SITE(146690)), TX(192)))); }))) {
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
Value n4_88666 = ({ const Value t228339 = get(self, NM(90), SITE(146707)); ({ const Value t228340[] = {get(self, NM(1680), SITE(146708)), TX(17)}; invoke(t228339, NM(371), SITE(146709), t228340, uint32_t(2)); }); });
return (truthy(n4_88666) ? listed({glue({TX(13733), f15736(Value(({ Value t228341 = get(n4_88666, NM(81), SITE(146710)); (num(t228341) - num(get(self, NM(1680), SITE(146711)))); })))}), TX(4563)}) : null);
}
}
return null;
}
// hit 139540
Value w15836(const Call& c) { (void)c;     Value s2_88950 = c[0]; Value p_88951 = c[1]; 
return Value(less(Value(f4367(s2_88950)), p_88951, 0));
}
// function 140000
Value w15935(const Call& c) { (void)c;     Value q2_89142 = c[0]; 
return get(q2_89142, NM(500), SITE(147824));
}
// function 141148
Value w16113(const Call& c) { (void)c;     Value x_89464 = c[0]; 
return Value(!truthy(get(x_89464, NM(1784), SITE(148690))));
}
// homeSum 141887
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89580 = c[0]; 
Value z_89581 = ({ const Value t230920[] = {s2_89580}; call(global(NM(1865), SITE(148931)), undefined, t230920, uint32_t(1)); });
(void)({ const Value t230921 = Value(array()); set(z_89581, NM(1914), t230921, SITE(148932)); t230921; });
(void)({ const Value t230922 = G.A2_4293; ({ const Value t230923[] = {z_89581}; invoke(t230922, NM(420), SITE(148933), t230923, uint32_t(1)); }); });
return ({ Obj* t230924 = object(2); copyInto(t230924, ({ const Value t230925[] = {Value(({ Value t230926 = get(z_89581, NM(852), SITE(148934)); (num(t230926) - num(get(s2_89580, NM(852), SITE(148935)))); }))}; call(G.net3_4300, undefined, t230925, uint32_t(1)); })); t230924->put(NM(451), ({ const Value t230927[] = {get(z_89581, NM(1914), SITE(148936))}; call(G.movesText_4202, undefined, t230927, uint32_t(1)); })); Value{t230924}; });
}
// function 142464
Value w16289(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  Value p_89828 = c[0]; 
return ({ Value t231981 = get(p_89828, NM(99), SITE(150053)); f16286(t231981, get(p_89828, NM(86), SITE(150054)), c2_89819, now3_89820, s2_89817); });
}
// things 144067
Value w16541(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4474;
}
// soles 144118
Value w16553(const Call& c) { (void)c;     Value x_90388 = c[0]; Value t_90389 = c[1]; Value t233464 = c[2]; if (t233464.undef()) t233464 = Value(0.0); Value pull2_90390 = t233464; 
return Value(function(w16554, "", 1, {x_90388, pull2_90390}, 2));
}
// stove 144307
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value p_90420 = c[0]; Value t_90421 = c[1]; Value t233570 = c[2]; if (t233570.undef()) t233570 = Value(object()); Value s2_90422 = t233570; 
double f3_90423 = (0.7 + ({ double t233571 = (0.3 * std::sin((num(t_90421) * 7.0))); (t233571 * std::sin((num(t_90421) * 4.3))); }));
(void)({ const Value t233572 = p_90420; ({ const Value t233573[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t233572, NM(281), SITE(151808), t233573, uint32_t(3)); }); });
for (Walk t233574(listed({Value(0.07), Value(0.35)})); t233574.next();) { Value a2_90424 = t233574.now();
(void)({ const Value t233575 = p_90420; ({ const Value t233576[] = {listed({listed({a2_90424, Value(0.0)}), listed({add(a2_90424, Value((less(a2_90424, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4441, Value(0.035)}; invoke(t233575, NM(156), SITE(151809), t233576, uint32_t(3)); }); });
}
(void)({ const Value t233577 = p_90420; ({ const Value t233578[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4441}; invoke(t233577, NM(97), SITE(151810), t233578, uint32_t(5)); }); });
(void)({ const Value t233579 = p_90420; ({ const Value t233580[] = {TX(14616), ({ const Value t233581 = p_90420; ({ const Value t233582[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14617)}), listed({Value(0.35), TX(14618)}), listed({Value(1.0), TX(4857)})}; invoke(t233581, NM(192), SITE(151811), t233582, uint32_t(7)); }); })}; invoke(t233579, NM(755), SITE(151812), t233580, uint32_t(2)); }); });
(void)({ const Value t233583 = p_90420; ({ const Value t233584[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14619)}; invoke(t233583, NM(97), SITE(151813), t233584, uint32_t(5)); }); });
(void)({ const Value t233585 = p_90420; ({ const Value t233586[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5047)}; invoke(t233585, NM(97), SITE(151814), t233586, uint32_t(5)); }); });
(void)({ const Value t233587 = p_90420; ({ const Value t233588[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14620)}; invoke(t233587, NM(97), SITE(151815), t233588, uint32_t(5)); }); });
(void)({ const Value t233589 = p_90420; ({ const Value t233590[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14621), Value(1.0), Value(0.02)}; invoke(t233589, NM(97), SITE(151816), t233590, uint32_t(7)); }); });
{ double n3_90425 = 0.0;
for (; (n3_90425 < 4.0); (n3_90425 = (n3_90425 + 1.0))) {
(void)({ const Value t233592 = p_90420; ({ const Value t233593[] = {Value((0.145 + (n3_90425 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1465), Value(double(i32((130.0 + (60.0 * f3_90423))) | i32(0.0))), TX(14622), Value((0.6 + (0.4 * f3_90423))), TX(74)}), Value(0.0)}; invoke(t233592, NM(97), SITE(151817), t233593, uint32_t(6)); }); });
} }
(void)({ const Value t233594 = p_90420; ({ const Value t233595[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4438}; invoke(t233594, NM(80), SITE(151818), t233595, uint32_t(4)); }); });
(void)({ const Value t233596 = p_90420; ({ const Value t233597[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3767), Value(0.008)}; invoke(t233596, NM(156), SITE(151819), t233597, uint32_t(3)); }); });
(void)({ const Value t233598 = p_90420; ({ const Value t233599[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_90423))}; invoke(t233598, NM(280), SITE(151820), t233599, uint32_t(5)); }); });
return undefined;
}
// function 144836
Value w16612(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90568 = c.fn->held_()[0];  Value p_90569 = c[0]; 
return ({ const Value t234012[] = {p_90569, get(c2_90568, NM(93), SITE(152061)), get(c2_90568, NM(81), SITE(152062))}; call(G.stove_4447, undefined, t234012, uint32_t(3)); });
}
// function 144841
Value w16617(const Call& c) { (void)c;     Value c2_90574 = c[0]; 
Value q2_90575 = get(get(get(c2_90574, NM(601), SITE(152073)), NM(6), SITE(152074)), NM(3664), SITE(152075));
if (less(({ const Value t234019 = get(get(c2_90574, NM(81), SITE(152076)), NM(2926), SITE(152077)); !t234019.none() ? t234019 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t234020 = get(c2_90574, NM(571), SITE(152078)); ({ const Value t234021[] = {({ const Value t234022 = c2_90574; ({ const Value t234023[] = {Value((num(get(q2_90575, NM(0), SITE(152079))) - 0.01))}; invoke(t234022, NM(76), SITE(152080), t234023, uint32_t(1)); }); }), Value(({ Value t234024 = get(get(c2_90574, NM(2067), SITE(152081)), NM(799), SITE(152082)); (num(t234024) - (0.735 * num(get(get(c2_90574, NM(2067), SITE(152083)), NM(107), SITE(152084))))); })), Value(function(w16618, "", 1, {c2_90574}, 2))}; invoke(t234020, NM(6), SITE(152085), t234021, uint32_t(3)); }); });
return undefined;
}
// function 145171
Value w16680(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90751 = c[0]; 
const Value t234404 = c2_90751; needObject(t234404); Value P14_90752 = get(t234404, NM(601), SITE(152390)); double x_90753 = (num(get(P14_90752, NM(2016), SITE(152391))) - 0.5); Value w_90754 = ({ const Value t234405[] = {TX(2706), get(P14_90752, NM(420), SITE(152392))}; construct(G.Way2_4405, t234405, uint32_t(2)); });
(void)({ const Value t234408 = ({ const Value t234406 = w_90754; ({ const Value t234407[] = {Value(x_90753), Value(1.05)}; invoke(t234406, NM(886), SITE(152393), t234407, uint32_t(2)); }); }); ({ const Value t234409[] = {Value(1.0)}; invoke(t234408, NM(613), SITE(152394), t234409, uint32_t(1)); }); });
Value t0_90755 = get(w_90754, NM(93), SITE(152395));
(void)({ const Value t234420 = ({ const Value t234418 = ({ const Value t234416 = ({ const Value t234414 = ({ const Value t234412 = ({ const Value t234410 = w_90754; ({ const Value t234411[] = {TX(771), Value(1.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t234410, NM(890), SITE(152396), t234411, uint32_t(3)); }); }); ({ const Value t234413[] = {TX(1128), Value(0.5)}; invoke(t234412, NM(890), SITE(152397), t234413, uint32_t(2)); }); }); ({ const Value t234415[] = {TX(643), Value(1.6)}; invoke(t234414, NM(890), SITE(152398), t234415, uint32_t(2)); }); }); ({ const Value t234417[] = {TX(743), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.4))})})}; invoke(t234416, NM(890), SITE(152399), t234417, uint32_t(3)); }); }); ({ const Value t234419[] = {get(P14_90752, NM(420), SITE(152400)), Value(1.05)}; invoke(t234418, NM(886), SITE(152401), t234419, uint32_t(2)); }); }); invoke(t234420, NM(82), SITE(152402), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90754, NM(93), SITE(152403)), listed({listed({add(t0_90755, Value(1.1)), TX(2706), TX(14728)})}), listed({listed({add(t0_90755, Value(1.6)), TX(4116), Value(0.0), Value(0.8), add(t0_90755, Value(3.2))})}), Value(function(w16681, "at", 1, {w_90754, t0_90755, Value(x_90753)}, 2))});
}
// function 145228
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90797 = c[0]; 
const Value t234568 = c2_90797; needObject(t234568); Value P14_90798 = get(t234568, NM(601), SITE(152498)); Value w_90799 = ({ const Value t234569[] = {TX(2706), get(P14_90798, NM(420), SITE(152499))}; construct(G.Way2_4405, t234569, uint32_t(2)); });
(void)({ const Value t234580 = ({ const Value t234578 = ({ const Value t234576 = ({ const Value t234574 = ({ const Value t234572 = ({ const Value t234570 = w_90799; ({ const Value t234571[] = {Value(1.0)}; invoke(t234570, NM(613), SITE(152500), t234571, uint32_t(1)); }); }); ({ const Value t234573[] = {TX(906), Value(4.2), made(SHAPE(92), {TX(674)})}; invoke(t234572, NM(890), SITE(152501), t234573, uint32_t(3)); }); }); ({ const Value t234575[] = {TX(969), Value(2.0)}; invoke(t234574, NM(890), SITE(152502), t234575, uint32_t(2)); }); }); ({ const Value t234577[] = {TX(901), Value(2.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t234576, NM(890), SITE(152503), t234577, uint32_t(3)); }); }); ({ const Value t234579[] = {TX(797), Value(1.4)}; invoke(t234578, NM(890), SITE(152504), t234579, uint32_t(2)); }); }); invoke(t234580, NM(82), SITE(152505), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90799, NM(93), SITE(152506)), listed({listed({Value(5.6), TX(2706), TX(14738)})}), Value(array()), Value(function(w16699, "at", 1, {w_90799}, 2))});
}
// act 145268
Value w16721(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6059;
}
// trestle 145945
Value w16811(const Call& c) { (void)c;     Value p_90968 = c[0]; 
(void)({ const Value t235029 = p_90968; ({ const Value t235030[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t235029, NM(281), SITE(152889), t235030, uint32_t(3)); }); });
for (Walk t235031(listed({Value(0.16), Value(1.2)})); t235031.next();) { Value a2_90969 = t235031.now();
{
(void)({ const Value t235032 = p_90968; ({ const Value t235033[] = {listed({listed({Value((num(a2_90969) - 0.1)), Value(0.0)}), listed({a2_90969, Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235032, NM(156), SITE(152890), t235033, uint32_t(3)); }); });
(void)({ const Value t235034 = p_90968; ({ const Value t235035[] = {listed({listed({add(a2_90969, Value(0.14)), Value(0.0)}), listed({add(a2_90969, Value(0.04)), Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235034, NM(156), SITE(152891), t235035, uint32_t(3)); }); });
(void)({ const Value t235036 = p_90968; ({ const Value t235037[] = {listed({listed({Value((num(a2_90969) - 0.06)), Value(0.3)}), listed({add(a2_90969, Value(0.1)), Value(0.3)})}), TX(3698), Value(0.03)}; invoke(t235036, NM(156), SITE(152892), t235037, uint32_t(3)); }); });
}
}
(void)({ const Value t235038 = p_90968; ({ const Value t235039[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t235040 = p_90968; ({ const Value t235041[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14799)}), listed({Value(1.0), TX(14800)})}; invoke(t235040, NM(192), SITE(152893), t235041, uint32_t(6)); }); })}; invoke(t235038, NM(97), SITE(152894), t235039, uint32_t(5)); }); });
(void)({ const Value t235042 = p_90968; ({ const Value t235043[] = {Value(1.3), Value(0.77), Value(0.02), TX(3561)}; invoke(t235042, NM(80), SITE(152895), t235043, uint32_t(4)); }); });
(void)({ const Value t235044 = p_90968; ({ const Value t235045[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14801), Value(0.0)}; invoke(t235044, NM(97), SITE(152896), t235045, uint32_t(6)); }); });
(void)({ const Value t235046 = listed({listed({Value(0.44), TX(3778), TX(14802)}), listed({Value(0.66), TX(14803), TX(14804)}), listed({Value(0.88), TX(3884), TX(14805)})}); ({ const Value t235047[] = {Value(function(w16812, "", 2, {p_90968}, 2))}; invoke(t235046, NM(12), SITE(152897), t235047, uint32_t(1)); }); });
return undefined;
}
// function 146463
Value w16854(const Call& c) { (void)c;     Value c2_91080 = c[0]; 
double u_91081 = Jmod((num(get(c2_91080, NM(93), SITE(153094))) * 0.7), 1.0); Value q2_91082 = get(get(get(c2_91080, NM(601), SITE(153095)), NM(6), SITE(153096)), NM(3681), SITE(153097));
(void)({ const Value t235379 = get(c2_91080, NM(571), SITE(153098)); ({ const Value t235380[] = {({ const Value t235381 = c2_91080; ({ const Value t235382[] = {add(get(q2_91082, NM(0), SITE(153099)), Value(0.32))}; invoke(t235381, NM(76), SITE(153100), t235382, uint32_t(1)); }); }), Value(({ Value t235384 = get(get(c2_91080, NM(2067), SITE(153101)), NM(799), SITE(153102)); (num(t235384) - ({ double t235383 = (num(get(q2_91082, NM(33), SITE(153103))) - 0.32); (t235383 * num(get(get(c2_91080, NM(2067), SITE(153104)), NM(107), SITE(153105)))); })); })), Value(function(w16855, "", 1, {c2_91080, Value(u_91081)}, 2))}; invoke(t235379, NM(6), SITE(153106), t235380, uint32_t(3)); }); });
(void)({ const Value t235385 = get(c2_91080, NM(571), SITE(153107)); ({ const Value t235386[] = {({ const Value t235387 = c2_91080; ({ const Value t235388[] = {add(get(q2_91082, NM(0), SITE(153108)), Value(0.33))}; invoke(t235387, NM(76), SITE(153109), t235388, uint32_t(1)); }); }), Value(({ Value t235389 = get(get(c2_91080, NM(2067), SITE(153110)), NM(799), SITE(153111)); (num(t235389) - (0.85 * num(get(get(c2_91080, NM(2067), SITE(153112)), NM(107), SITE(153113))))); })), Value(function(w16856, "", 1, {Value(u_91081)}, 2))}; invoke(t235385, NM(6), SITE(153114), t235386, uint32_t(3)); }); });
return undefined;
}
// function 146658
Value w16885(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91149 = c.fn->held_()[0]; const Value run9_91151 = c.fn->held_()[1];  Value p2_91154 = c[0]; 
(void)({ const Value t235586[] = {p2_91154, t_91149, run9_91151}; call(G.mowed_4542, undefined, t235586, uint32_t(3)); });
if (truthy(run9_91151)) {
{ double n3_91155 = 0.0;
for (; (n3_91155 < 3.0); (n3_91155 = (n3_91155 + 1.0))) {
{
Value u_91156 = f45(t_91149, 1.2, n3_91155, Value(3.0), undefined);
(void)({ const Value t235588 = p2_91154; ({ const Value t235589[] = {Value((0.2 + (num(u_91156) * 0.3))), Value((0.4 + (num(u_91156) * 0.4))), Value((0.05 + (num(u_91156) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_91156))))}; invoke(t235588, NM(280), SITE(153290), t235589, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 147100
Value w16969(const Call& c) { (void)c;     Value p2_91352 = c[0]; 
return ({ const Value t236239 = p2_91352; ({ const Value t236240[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4167), Value(0.0)}; invoke(t236239, NM(571), SITE(153686), t236240, uint32_t(3)); }); });
}
// function 149056
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91931 = c[0]; 
return ({ const Value t237452[] = {p3_91931, Value(0.17), TX(3466)}; call(G.spanner_3742, undefined, t237452, uint32_t(3)); });
}
// function 149069
Value w17178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91939 = c[0]; 
const Value t237477 = c2_91939; needObject(t237477); Value P14_91940 = get(t237477, NM(601), SITE(154536)); Value k_91941 = ({ const Value t237478[] = {TX(925), Value((num(get(P14_91940, NM(37), SITE(154537))) - 0.5))}; construct(G.Way2_4405, t237478, uint32_t(2)); }); Value h4_91942 = ({ const Value t237479[] = {TX(2707), get(P14_91940, NM(420), SITE(154538))}; construct(G.Way2_4405, t237479, uint32_t(2)); }); Value x_91943 = add(get(P14_91940, NM(2041), SITE(154539)), Value(0.45));
(void)({ const Value t237488 = ({ const Value t237486 = ({ const Value t237484 = ({ const Value t237482 = ({ const Value t237480 = k_91941; ({ const Value t237481[] = {add(x_91943, Value(0.25)), Value(1.1)}; invoke(t237480, NM(886), SITE(154540), t237481, uint32_t(2)); }); }); ({ const Value t237483[] = {Value((-1.0))}; invoke(t237482, NM(613), SITE(154541), t237483, uint32_t(1)); }); }); ({ const Value t237485[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.34), Value(0.18)})})})}; invoke(t237484, NM(890), SITE(154542), t237485, uint32_t(3)); }); }); ({ const Value t237487[] = {get(P14_91940, NM(3691), SITE(154543)), Value(1.1), made(SHAPE(95), {TX(606), TX(3619)})}; invoke(t237486, NM(886), SITE(154544), t237487, uint32_t(3)); }); }); ({ const Value t237489[] = {Value(1.0)}; invoke(t237488, NM(613), SITE(154545), t237489, uint32_t(1)); }); });
Value t0_91944 = get(k_91941, NM(93), SITE(154546));
(void)({ const Value t237496 = ({ const Value t237494 = ({ const Value t237492 = ({ const Value t237490 = k_91941; ({ const Value t237491[] = {TX(3644), Value(3.2), made(SHAPE(2365), {TX(606), TX(3619), made(SHAPE(2403), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t237490, NM(890), SITE(154547), t237491, uint32_t(3)); }); }); ({ const Value t237493[] = {add(x_91943, Value(0.25)), Value(1.2), made(SHAPE(95), {TX(606), TX(3619)})}; invoke(t237492, NM(886), SITE(154548), t237493, uint32_t(3)); }); }); ({ const Value t237495[] = {Value((num(get(P14_91940, NM(37), SITE(154549))) - 0.5)), Value(1.2)}; invoke(t237494, NM(886), SITE(154550), t237495, uint32_t(2)); }); }); ({ const Value t237497[] = {Value(1.0)}; invoke(t237496, NM(82), SITE(154551), t237497, uint32_t(1)); }); });
(void)({ const Value t237504 = ({ const Value t237502 = ({ const Value t237500 = ({ const Value t237498 = h4_91942; ({ const Value t237499[] = {Value((num(t0_91944) - 0.4))}; invoke(t237498, NM(903), SITE(154552), t237499, uint32_t(1)); }); }); ({ const Value t237501[] = {Value((-1.0))}; invoke(t237500, NM(613), SITE(154553), t237501, uint32_t(1)); }); }); ({ const Value t237503[] = {TX(743), Value(3.8)}; invoke(t237502, NM(890), SITE(154554), t237503, uint32_t(2)); }); }); invoke(t237504, NM(82), SITE(154555), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k_91941, NM(93), SITE(154556)), listed({listed({Value((num(t0_91944) - 0.2)), TX(925), TX(15053)}), listed({add(t0_91944, Value(2.0)), TX(2707), TX(15054)})}), Value(array()), Value(function(w17179, "at", 1, {h4_91942, k_91941}, 2))});
}
// function 149189
Value w17221(const Call& c) { (void)c;      
return Value(1.0);
}
// quiet2 149516
Value w17258(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t238029[] = {G.soon_4672}; call(global(NM(1219), SITE(155013)), undefined, t238029, uint32_t(1)); });
(void)(G.until_4671 = Value(0.0));
(void)({ const Value t238030 = G.voice2_4670; invoke(t238030, NM(912), SITE(155014), nullptr, uint32_t(0)); });
return undefined;
}
// function 150196
Value w17349(const Call& c) { (void)c;   Box* X_92368 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_92369 = c.fn->held_()[1];  Value q2_92372 = c[0]; 
double dx_92373 = ({ double t239011 = ({ Value t239008 = get(q2_92372, NM(0), SITE(155982)); (num(t239008) - num(X_92368->v)); }); Jmax(Jmax(t239011, 0.0), ({ double t239010 = ({ Value t239009 = X_92368->v; (num(t239009) - num(get(q2_92372, NM(0), SITE(155983)))); }); (t239010 - num(get(q2_92372, NM(32), SITE(155984)))); })); }); double dy_92374 = ({ double t239013 = (num(get(q2_92372, NM(33), SITE(155985))) - num(Y_92369)); Jmax(Jmax(t239013, 0.0), ({ double t239012 = (num(Y_92369) - num(get(q2_92372, NM(33), SITE(155986)))); (t239012 - num(get(q2_92372, NM(155), SITE(155987)))); })); });
return listed({Value(((Jhypot(dx_92373, dy_92374) * 40.0) + std::sqrt(({ Value t239014 = get(q2_92372, NM(32), SITE(155988)); (num(t239014) * num(get(q2_92372, NM(155), SITE(155989)))); })))), q2_92372, Value(Jhypot(dx_92373, dy_92374))});
}
// function 150633
Value w17434(const Call& c) { (void)c;   const Value room7_92636 = c.fn->held_()[0];  Value b_92637 = c[0]; 
return ({ const Value t239882 = b_92637; ({ const Value t239883[] = {TX(4452), Value(equal(get(get(b_92637, NM(2224), SITE(156848)), NM(392), SITE(156849)), room7_92636))}; invoke(t239882, NM(2217), SITE(156850), t239883, uint32_t(2)); }); });
}
// carton 150835
Value w17468(const Call& c) { (void)c;     Value p_92733 = c[0]; Value x_92734 = c[1]; Value y_92735 = c[2]; Value w_92736 = c[3]; Value h4_92737 = c[4]; Value s2_92738 = c[5]; 
return ({ const Value t240131 = p_92733; ({ const Value t240132[] = {x_92734, y_92735, Value(function(w17469, "", 1, {w_92736, h4_92737, s2_92738}, 2))}; invoke(t240131, NM(404), SITE(157097), t240132, uint32_t(3)); }); });
}
// function 150965
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92818 = c[0]; 
return ({ const Value t240259 = p3_92818; ({ const Value t240260[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4720, G.INK15_4707, Value(0.005)}; invoke(t240259, NM(97), SITE(157194), t240260, uint32_t(7)); }); });
}
// over 151587
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value p_93063 = c[0]; Value c2_93064 = c[1]; 
(void)({ const Value t240859 = p_93063; ({ const Value t240860[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15234), Value(0.0)}; invoke(t240859, NM(97), SITE(157609), t240860, uint32_t(6)); }); });
(void)({ const Value t240861 = p_93063; ({ const Value t240862[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15235), Value(0.04)}; invoke(t240861, NM(156), SITE(157610), t240862, uint32_t(3)); }); });
if (truthy(get(c2_93064, NM(423), SITE(157611)))) {
{
(void)({ const Value t240863 = p_93063; ({ const Value t240864[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15236), Value(0.0)}; invoke(t240863, NM(97), SITE(157612), t240864, uint32_t(6)); }); });
(void)({ const Value t240865 = p_93063; ({ const Value t240866[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15235), Value(0.04)}; invoke(t240865, NM(156), SITE(157613), t240866, uint32_t(3)); }); });
}
}
(void)({ const Value t240867 = p_93063; ({ const Value t240868[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15237), Value(0.0)}; invoke(t240867, NM(586), SITE(157614), t240868, uint32_t(6)); }); });
(void)({ const Value t240869 = p_93063; ({ const Value t240870[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_4767, Value(0.42)}; invoke(t240869, NM(280), SITE(157615), t240870, uint32_t(5)); }); });
(void)({ const Value t240871 = p_93063; ({ const Value t240872[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_4767, Value(0.13), Value(2.2)}; invoke(t240871, NM(280), SITE(157616), t240872, uint32_t(6)); }); });
return undefined;
}
// shop2 152063
Value f17655(double a2_93356, double w_93357, double h4_93358, Value c2_93359, Value name_93360, Value d_93361, Value p_93352) { 
(void)({ const Value t241664 = p_93352; ({ const Value t241665[] = {Value(a2_93356), Value(0.12), Value(w_93357), Value(h4_93358), c2_93359}; invoke(t241664, NM(97), SITE(158035), t241665, uint32_t(5)); }); });
{ double y_93362 = 3.2;
for (; (y_93362 < (h4_93358 - 0.6)); (void)(y_93362 = (y_93362 + 1.5))) {
{ double q2_93363 = 0.5;
for (; (q2_93363 < (w_93357 - 0.8)); (void)(q2_93363 = (q2_93363 + 1.3))) {
{
(void)({ const Value t241668 = p_93352; ({ const Value t241669[] = {Value(((a2_93356 + q2_93363) - 0.06)), Value((y_93362 - 0.1)), Value(0.92), Value(0.08), TX(15369), Value(0.0)}; invoke(t241668, NM(97), SITE(158036), t241669, uint32_t(6)); }); });
(void)({ const Value t241670 = p_93352; ({ const Value t241671[] = {Value((a2_93356 + q2_93363)), Value(y_93362), Value(0.8), Value(1.05), TX(15223), TX(15378), Value(0.0), Value(0.03)}; invoke(t241670, NM(97), SITE(158037), t241671, uint32_t(8)); }); });
(void)({ const Value t241672 = p_93352; ({ const Value t241673[] = {listed({listed({Value(((a2_93356 + q2_93363) + 0.4)), Value(y_93362)}), listed({Value(((a2_93356 + q2_93363) + 0.4)), Value((y_93362 + 1.05))})}), TX(15361), Value(0.035)}; invoke(t241672, NM(156), SITE(158038), t241673, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t241674 = p_93352; ({ const Value t241675[] = {Value((a2_93356 + 0.25)), Value(2.35), Value((w_93357 - 0.5)), Value(0.42), d_93361}; invoke(t241674, NM(97), SITE(158039), t241675, uint32_t(5)); }); });
(void)({ const Value t241676 = p_93352; ({ const Value t241677[] = {name_93360, Value((a2_93356 + (w_93357 / 2.0))), Value(2.45), Value(0.27), TX(3708)}; invoke(t241676, NM(93), SITE(158040), t241677, uint32_t(5)); }); });
(void)({ const Value t241678 = p_93352; ({ const Value t241679[] = {Value((a2_93356 + 0.35)), Value(0.5), Value((w_93357 - 1.6)), Value(1.75), TX(15379)}; invoke(t241678, NM(97), SITE(158041), t241679, uint32_t(5)); }); });
{ double y_93364 = 0.62;
for (; (y_93364 < 2.2); (void)(y_93364 = (y_93364 + 0.13))) {
(void)({ const Value t241681 = p_93352; ({ const Value t241682[] = {listed({listed({Value((a2_93356 + 0.35)), Value(y_93364)}), listed({Value(((a2_93356 + w_93357) - 1.25)), Value(y_93364)})}), TX(15380), Value(0.016)}; invoke(t241681, NM(156), SITE(158042), t241682, uint32_t(3)); }); });
} }
(void)({ const Value t241683 = p_93352; ({ const Value t241684[] = {Value(((a2_93356 + w_93357) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15381)}; invoke(t241683, NM(97), SITE(158043), t241684, uint32_t(5)); }); });
return undefined;
}
// function 152747
Value w17723(const Call& c) { (void)c;   const Value q2_93641 = c.fn->held_()[0]; const Value c2_93644 = c.fn->held_()[1];  Value p2_93658 = c[0]; 
return ({ const Value t242642 = q2_93641; ({ const Value t242643[] = {p2_93658, c2_93644}; invoke(t242642, NM(757), SITE(158987), t242643, uint32_t(2)); }); });
}
// function 152912
Value w17740(const Call& c) { Globals& G = *now_; (void)c;   const double y_93781 = num(c.fn->held_()[0]); const Value q2_93780 = c.fn->held_()[1];  Value p2_93784 = c[0]; 
(void)({ const Value t242856 = p2_93784; ({ const Value t242857[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_4821, Value(0.3)}; invoke(t242856, NM(280), SITE(159155), t242857, uint32_t(5)); }); });
(void)({ const Value t242858 = p2_93784; ({ const Value t242859[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_93781 + 60.0) / num(get(q2_93780, NM(97), SITE(159156))))), TX(15458), Value(0.0)}; invoke(t242858, NM(97), SITE(159157), t242859, uint32_t(6)); }); });
(void)({ const Value t242860 = p2_93784; ({ const Value t242861[] = {TX(15459), TX(14596)}; invoke(t242860, NM(755), SITE(159158), t242861, uint32_t(2)); }); });
(void)({ const Value t242862 = p2_93784; ({ const Value t242863[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15460), G.INK18_4814, Value(0.02)}; invoke(t242862, NM(586), SITE(159159), t242863, uint32_t(7)); }); });
(void)({ const Value t242864 = p2_93784; ({ const Value t242865[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15461), Value(0.0)}; invoke(t242864, NM(80), SITE(159160), t242865, uint32_t(5)); }); });
(void)({ const Value t242866 = p2_93784; ({ const Value t242867[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t242866, NM(280), SITE(159161), t242867, uint32_t(5)); }); });
(void)({ const Value t242868 = get(p2_93784, NM(0), SITE(159162)); invoke(t242868, NM(132), SITE(159163), nullptr, uint32_t(0)); });
(void)({ const Value t242869 = get(p2_93784, NM(0), SITE(159164)); ({ const Value t242870[] = {Value((-1.0)), Value((-0.05))}; invoke(t242869, NM(139), SITE(159165), t242870, uint32_t(2)); }); });
(void)({ const Value t242871 = get(p2_93784, NM(0), SITE(159166)); ({ const Value t242872[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t242871, NM(334), SITE(159167), t242872, uint32_t(6)); }); });
(void)({ const Value t242873 = get(p2_93784, NM(0), SITE(159168)); ({ const Value t242874[] = {Value(0.16), Value(0.52)}; invoke(t242873, NM(138), SITE(159169), t242874, uint32_t(2)); }); });
(void)({ const Value t242875 = get(p2_93784, NM(0), SITE(159170)); ({ const Value t242876[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t242875, NM(334), SITE(159171), t242876, uint32_t(6)); }); });
(void)({ const Value t242877 = get(p2_93784, NM(0), SITE(159172)); ({ const Value t242878[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t242877, NM(334), SITE(159173), t242878, uint32_t(6)); }); });
(void)({ const Value t242879 = get(p2_93784, NM(0), SITE(159174)); invoke(t242879, NM(137), SITE(159175), nullptr, uint32_t(0)); });
(void)({ Value t242883 = get(p2_93784, NM(0), SITE(159177)); ({ const Value t242882 = ({ const Value t242880 = p2_93784; ({ const Value t242881[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15462)}), listed({Value(0.32), TX(15463)}), listed({Value(0.55), TX(15464)}), listed({Value(1.0), TX(15465)})}; invoke(t242880, NM(192), SITE(159176), t242881, uint32_t(8)); }); }); set(t242883, NM(49), t242882, SITE(159178)); t242882; }); });
(void)({ const Value t242884 = get(p2_93784, NM(0), SITE(159179)); invoke(t242884, NM(134), SITE(159180), nullptr, uint32_t(0)); });
(void)({ const Value t242885 = p2_93784; ({ const Value t242886[] = {Value(1.0), Value(0.02)}; invoke(t242885, NM(196), SITE(159181), t242886, uint32_t(2)); }); });
return undefined;
}
// function 152977
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value p_93834 = c[0]; 
(void)({ const Value t242971 = p_93834; ({ const Value t242972[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4813, G.INK18_4814, Value(0.0052)}; invoke(t242971, NM(146), SITE(159241), t242972, uint32_t(7)); }); });
(void)({ const Value t242973 = p_93834; ({ const Value t242974[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4813, TX(2515), Value(0.003)}; invoke(t242973, NM(146), SITE(159242), t242974, uint32_t(7)); }); });
(void)({ const Value t242975 = p_93834; ({ const Value t242976[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(13028), Value(0.005)}; invoke(t242975, NM(156), SITE(159243), t242976, uint32_t(3)); }); });
return undefined;
}
// begin 153238
Value w17802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93992 = c[0]; Value P14_93993 = c[1]; Value runs4_93994 = c[2]; 
(void)({ const Value t243261 = d_93992; set(self, NM(755), t243261, SITE(159382)); t243261; });
(void)({ const Value t243262 = P14_93993; set(self, NM(601), t243262, SITE(159383)); t243262; });
(void)({ const Value t243264 = (truthy(({ const Value t243263 = runs4_93994; !truthy(t243263) ? t243263 : Value(!truthy(get(self, NM(497), SITE(159385)))); })) ? Value(0.0) : get(P14_93993, NM(82), SITE(159384))); set(self, NM(93), t243264, SITE(159386)); t243264; });
(void)({ const double t243265 = 0.0; set(self, NM(3372), Value(t243265), SITE(159387)); t243265; });
(void)({ const Value t243266 = get(P14_93993, NM(1982), SITE(159388)); ({ const Value t243267[] = {Value(function(w17803, "", 2, {}, 2))}; invoke(t243266, NM(21), SITE(159389), t243267, uint32_t(1)); }); });
(void)({ const Value t243268 = null; set(self, NM(799), t243268, SITE(159390)); t243268; });
(void)({ const bool t243269 = true; set(self, NM(1313), Value(t243269), SITE(159391)); t243269; });
(void)({ const Value t243270 = self; invoke(t243270, NM(2147), SITE(159392), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 153382
Value w17817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94051 = c[0]; 
(void)({ const Value t243442[] = {app_94051, TX(15531), listed({TX(674), TX(932), TX(654), TX(4120), TX(4115)})}; superCall(self, c.fn, t243442, uint32_t(3), fresh); });
return self;
}
// function 153821
Value w17879(const Call& c) { (void)c;   const Value on13_94285 = c.fn->held_()[0];  Value p2_94311 = c[0]; 
(void)({ const Value t244181 = p2_94311; ({ const Value t244182[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15234), Value(0.0)}; invoke(t244181, NM(97), SITE(160042), t244182, uint32_t(6)); }); });
if (less(on13_94285, Value(0.02), 1)) {
(void)({ const Value t244183 = p2_94311; ({ const Value t244184[] = {on13_94285, Value(function(w17880, "", 1, {}, 2))}; invoke(t244183, NM(952), SITE(160043), t244184, uint32_t(2)); }); });
}
return undefined;
}
// f3 153869
Value f17883(Value s2_94341, Value a2_94329, double e_94336, double v_94337, Value b_94330) { 
double z_94342 = (1.0 - std::exp(((-3.1) * num(s2_94341))));
return listed({add(a2_94329, Value(((std::cos(e_94336) * v_94337) * z_94342))), Value(({ Value t244207 = add(b_94330, Value(((std::sin(e_94336) * v_94337) * z_94342))); (num(t244207) - ((0.34 * num(s2_94341)) * num(s2_94341))); }))});
}
// smoke5 154015
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value p_94426 = c[0]; Value t_94427 = c[1]; Value a2_94428 = c[2]; Value y_94429 = c[3]; Value n3_94430 = c[4]; Value rate_94431 = c[5]; Value size2_94432 = c[6]; Value col_94433 = c[7]; Value al_94434 = c[8]; Value t244370 = c[9]; if (t244370.undef()) t244370 = Value(0.4); Value way2_94435 = t244370; Value t244371 = c[10]; if (t244371.undef()) t244371 = Value(0.5); Value up6_94436 = t244371; Value t244372 = c[11]; if (t244372.undef()) t244372 = Value(3.0); Value seed2_94437 = t244372; 
return ({ const Value t244373[] = {p_94426, a2_94428, y_94429, Value(function(w17904, "", 2, {n3_94430, t_94427, rate_94431, seed2_94437, way2_94435, up6_94436, size2_94432, col_94433, al_94434}, 2))}; call(G.px2_4769, undefined, t244373, uint32_t(4)); });
}
// heardcard 154358
Value w17948(const Call& c) { (void)c;     Value q2_94621 = c[0]; 
return made(SHAPE(2498), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3061), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(674), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(674), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4307), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w17949, "back", 1, {}, 2)), Value(function(w17951, "live", 2, {}, 2))});
}
// live 154586
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_94718 = c.fn->held_()[0];  Value p_94726 = c[0]; Value t_94727 = c[1]; 
double a2_94728 = 4.9; double l_94729 = ((a2_94728 - (num(({ const Value t245114[] = {get(q2_94718, NM(3004), SITE(160460))}; call(G.long2_4898, undefined, t245114, uint32_t(1)); })) / 2.0)) - 0.25); double up6_94730 = (num(({ const Value t245115[] = {t_94727, Value(4.6), Value(5.4)}; call(G.st3_4843, undefined, t245115, uint32_t(3)); })) * 0.75); Value c2_94731 = ({ const Value t245116[] = {self, get(q2_94718, NM(3004), SITE(160461)), get(p_94726, NM(107), SITE(160462))}; call(G.sheeted_4919, undefined, t245116, uint32_t(3)); });
(void)({ const Value t245117 = p_94726; ({ const Value t245118[] = {Value(a2_94728), Value((num(({ const Value t245119[] = {get(q2_94718, NM(3004), SITE(160463))}; call(G.long2_4898, undefined, t245119, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t245117, NM(281), SITE(160464), t245118, uint32_t(4)); }); });
if (truthy(up6_94730)) {
(void)({ const Value t245120[] = {p_94726, get(q2_94718, NM(3004), SITE(160465)), Value(a2_94728), Value(1.0)}; call(G.auto_4900, undefined, t245120, uint32_t(4)); });
}
double lift6_94732 = ((l_94729 + 0.1) + (0.9 * up6_94730));
if (truthy(up6_94730)) {
{
(void)({ const Value t245121 = get(p_94726, NM(0), SITE(160466)); invoke(t245121, NM(54), SITE(160467), nullptr, uint32_t(0)); });
(void)({ const Value t245122 = get(p_94726, NM(0), SITE(160468)); invoke(t245122, NM(132), SITE(160469), nullptr, uint32_t(0)); });
(void)({ const Value t245123 = get(p_94726, NM(0), SITE(160470)); ({ const Value t245124[] = {Value((lift6_94732 + (0.3 * up6_94730))), Value((-0.3))}; invoke(t245123, NM(139), SITE(160471), t245124, uint32_t(2)); }); });
(void)({ const Value t245125 = get(p_94726, NM(0), SITE(160472)); ({ const Value t245126[] = {Value((lift6_94732 + (0.75 * up6_94730))), Value(0.55)}; invoke(t245125, NM(138), SITE(160473), t245126, uint32_t(2)); }); });
(void)({ const Value t245127 = get(p_94726, NM(0), SITE(160474)); ({ const Value t245128[] = {Value((l_94729 + 0.2)), Value(1.05)}; invoke(t245127, NM(138), SITE(160475), t245128, uint32_t(2)); }); });
(void)({ const Value t245129 = get(p_94726, NM(0), SITE(160476)); ({ const Value t245130[] = {Value((l_94729 - 0.4)), Value(2.6)}; invoke(t245129, NM(138), SITE(160477), t245130, uint32_t(2)); }); });
(void)({ const Value t245131 = get(p_94726, NM(0), SITE(160478)); ({ const Value t245132[] = {Value(11.0), Value(2.6)}; invoke(t245131, NM(138), SITE(160479), t245132, uint32_t(2)); }); });
(void)({ const Value t245133 = get(p_94726, NM(0), SITE(160480)); ({ const Value t245134[] = {Value(11.0), Value((-0.3))}; invoke(t245133, NM(138), SITE(160481), t245134, uint32_t(2)); }); });
(void)({ const Value t245135 = get(p_94726, NM(0), SITE(160482)); invoke(t245135, NM(137), SITE(160483), nullptr, uint32_t(0)); });
(void)({ const Value t245136 = get(p_94726, NM(0), SITE(160484)); invoke(t245136, NM(254), SITE(160485), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245137[] = {p_94726, Value(a2_94728), Value(0.0), Value(function(w17993, "", 2, {c2_94731}, 2))}; call(G.px2_4769, undefined, t245137, uint32_t(4)); });
if (truthy(up6_94730)) {
{
(void)({ const Value t245138 = get(p_94726, NM(0), SITE(160486)); invoke(t245138, NM(61), SITE(160487), nullptr, uint32_t(0)); });
(void)({ const Value t245139 = p_94726; ({ const Value t245140[] = {listed({listed({Value((lift6_94732 + (0.3 * up6_94730))), Value((-0.02))}), listed({Value((lift6_94732 + (0.75 * up6_94730))), Value(0.55)}), listed({Value((l_94729 + 0.25)), Value(1.05)}), listed({Value((l_94729 + 0.12)), Value(0.92)}), listed({Value((l_94729 + 0.3)), Value(0.62)})}), TX(15740), G.INK21_4886}; invoke(t245139, NM(571), SITE(160488), t245140, uint32_t(3)); }); });
}
}
double f3_94733 = ({ double t245142 = (0.05 * num(({ const Value t245141[] = {Value((num(t_94727) * 3.1))}; call(G.sin9_4891, undefined, t245141, uint32_t(1)); }))); (t245142 * (less(t_94727, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t245143 = p_94726; ({ const Value t245144[] = {listed({listed({Value(((a2_94728 + (num(({ const Value t245145[] = {get(q2_94718, NM(3004), SITE(160489))}; call(G.long2_4898, undefined, t245145, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_94728 + (num(({ const Value t245146[] = {get(q2_94718, NM(3004), SITE(160490))}; call(G.long2_4898, undefined, t245146, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_94728 + (num(({ const Value t245147[] = {get(q2_94718, NM(3004), SITE(160491))}; call(G.long2_4898, undefined, t245147, uint32_t(1)); })) / 2.0)) + 0.42) + f3_94733)), Value((0.14 + f3_94733))}), listed({Value(((a2_94728 + (num(({ const Value t245148[] = {get(q2_94718, NM(3004), SITE(160492))}; call(G.long2_4898, undefined, t245148, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15741), G.INK21_4886}; invoke(t245143, NM(571), SITE(160493), t245144, uint32_t(3)); }); });
(void)({ const Value t245149[] = {p_94726, t_94727, TX(3060), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_94729 - 0.32))}), listed({Value(9.0), Value((l_94729 - 0.32))})}), (less(t_94727, Value(4.4), 0) ? made(SHAPE(532), {TX(47)}) : made(SHAPE(793), {made(SHAPE(1244), {listed({({ const Value t245150[] = {Value(0.2), Value(0.5), Value((up6_94730 / 0.75))}; call(G.mix37_4888, undefined, t245150, uint32_t(3)); }), ({ const Value t245151[] = {Value((-0.5)), Value((-0.36)), Value((up6_94730 / 0.75))}; call(G.mix37_4888, undefined, t245151, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_4897, undefined, t245149, uint32_t(5)); });
return undefined;
}
// function 155854
Value w18240(const Call& c) { (void)c;     Value f3_95281 = c[0]; 
return Value(!equal(element(f3_95281, 0.0), TX(3361)));
}
// plain 155955
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95398 = c[0]; 
Value s2_95399 = get(self, NM(81), SITE(162244)); Value out7_95400 = listed({({ const Value t247346 = self; invoke(t247346, NM(1941), SITE(162245), nullptr, uint32_t(0)); })}); Value main_95401 = ({ const Value t247349 = ({ const Value t247347 = get(v_95398, NM(1847), SITE(162246)); ({ const Value t247348[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t247347, NM(447), SITE(162247), t247348, uint32_t(1)); }); }); ({ const Value t247350[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t247349, NM(326), SITE(162248), t247350, uint32_t(1)); }); });
Value shop2_95402 = ({ const Value t247355 = ({ const Value t247351 = G.ShopView_4702; ({ const Value t247352[] = {v_95398}; invoke(t247351, NM(3772), SITE(162249), t247352, uint32_t(1)); }); }); !truthy(t247355) ? t247355 : ({ const Value t247353 = get(self, NM(331), SITE(162250)); ({ const Value t247354[] = {s2_95399, element(get(self, NM(6), SITE(162251)), 1.0), get(get(get(self, NM(331), SITE(162252)), NM(204), SITE(162253)), NM(1746), SITE(162254))}; invoke(t247353, NM(421), SITE(162255), t247354, uint32_t(3)); }); }); });
if (truthy(shop2_95402)) {
(void)({ const Value t247356 = out7_95400; ({ const Value t247357[] = {({ const Value t247358 = get(self, NM(331), SITE(162256)); invoke(t247358, NM(1548), SITE(162257), nullptr, uint32_t(0)); })}; invoke(t247356, NM(5), SITE(162258), t247357, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_95398, NM(78), SITE(162259)), null)) {
(void)({ const Value t247359 = out7_95400; ({ const Value t247360[] = {glue({TX(16113), ({ const Value t247361[] = {v_95398}; call(G.pic_4924, undefined, t247361, uint32_t(1)); }), TX(4392)})}; invoke(t247359, NM(5), SITE(162260), t247360, uint32_t(1)); }); });
}
}
if (equal(get(v_95398, NM(1845), SITE(162261)), TX(2793))) {
(void)({ const Value t247362 = out7_95400; ({ const Value t247363[] = {({ const Value t247364 = self; ({ const Value t247365[] = {glue({TX(16114), get(s2_95399, NM(852), SITE(162262)), TX(183), ({ Value t247367; t247367 = ({ const Value t247368 = get(s2_95399, NM(1851), SITE(162263)); if (t247368.none()) goto L247366; get(t247368, NM(37), SITE(162264)); }); L247366: t247367; })}), Value(array())}; invoke(t247364, NM(836), SITE(162265), t247365, uint32_t(2)); }); })}; invoke(t247362, NM(5), SITE(162266), t247363, uint32_t(1)); }); });
}
if (truthy(({ const Value t247369 = get(v_95398, NM(60), SITE(162267)); !truthy(t247369) ? t247369 : Value(!equal(get(v_95398, NM(1845), SITE(162268)), TX(2607))); }))) {
(void)({ const Value t247370 = out7_95400; ({ const Value t247371[] = {glue({TX(15989), ({ const Value t247372[] = {get(v_95398, NM(60), SITE(162269))}; call(G.h3_4931, undefined, t247372, uint32_t(1)); }), TX(4446)})}; invoke(t247370, NM(5), SITE(162270), t247371, uint32_t(1)); }); });
}
if (truthy(({ const Value t247373 = get(v_95398, NM(1863), SITE(162271)); !truthy(t247373) ? t247373 : Value(equal(get(v_95398, NM(1845), SITE(162272)), TX(2607))); }))) {
(void)({ const Value t247374 = out7_95400; ({ const Value t247375[] = {({ const Value t247376 = self; ({ const Value t247377[] = {get(v_95398, NM(1863), SITE(162273))}; invoke(t247376, NM(1863), SITE(162274), t247377, uint32_t(1)); }); })}; invoke(t247374, NM(5), SITE(162275), t247375, uint32_t(1)); }); });
}
if (truthy(({ const Value t247381 = ({ Value t247379; t247379 = ({ const Value t247380 = get(v_95398, NM(1846), SITE(162276)); if (t247380.none()) goto L247378; lengthOf(t247380, SITE(162277)); }); L247378: t247379; }); !truthy(t247381) ? t247381 : Value(!truthy(get(v_95398, NM(3626), SITE(162278)))); }))) {
(void)({ const Value t247382 = out7_95400; ({ const Value t247383[] = {({ const Value t247384 = self; ({ const Value t247385[] = {({ const Value t247386 = get(v_95398, NM(1846), SITE(162279)); ({ const Value t247387[] = {Value(function(w18295, "", 1, {}, 2))}; invoke(t247386, NM(4), SITE(162280), t247387, uint32_t(1)); }); })}; invoke(t247384, NM(1846), SITE(162281), t247385, uint32_t(1)); }); })}; invoke(t247382, NM(5), SITE(162282), t247383, uint32_t(1)); }); });
}
if (truthy(({ const Value t247388 = get(v_95398, NM(1855), SITE(162283)); !truthy(t247388) ? t247388 : Value(!looseEqual(get(v_95398, NM(1856), SITE(162284)), null)); }))) {
(void)({ const Value t247389 = out7_95400; ({ const Value t247390[] = {(({ Value t247395 = get(self, NM(171), SITE(162290)); equal(t247395, get(v_95398, NM(1856), SITE(162291))); }) ? glue({TX(16115), ({ const Value t247391 = global(NM(2313), SITE(162285)); ({ const Value t247392[] = {get(self, NM(6), SITE(162286))}; invoke(t247391, NM(2314), SITE(162287), t247392, uint32_t(1)); }); }), TX(16116)}) : glue({TX(16117), get(v_95398, NM(1856), SITE(162288)), TX(16118), ({ const Value t247393[] = {({ const Value t247394 = get(v_95398, NM(1857), SITE(162289)); truthy(t247394) ? t247394 : TX(26); })}; call(G.h3_4931, undefined, t247393, uint32_t(1)); }), TX(16119)}))}; invoke(t247389, NM(5), SITE(162292), t247390, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_95398, NM(1856), SITE(162293)), null) && !equal(({ Value t247397; t247397 = ({ const Value t247398 = get(self, NM(3283), SITE(162294)); const Value t247399 = get(t247398, NM(2230), SITE(162295)); if (t247399.none()) goto L247396; call(t247399, t247398, nullptr, uint32_t(0)); }); L247396: t247397; }), Value(0.0)))) {
(void)({ const Value t247400 = out7_95400; ({ const Value t247401[] = {TX(16120)}; invoke(t247400, NM(5), SITE(162296), t247401, uint32_t(1)); }); });
}
(void)({ const Value t247402 = get(v_95398, NM(1847), SITE(162297)); ({ const Value t247403[] = {Value(function(w18296, "", 2, {out7_95400, main_95401, v_95398, self}, 2))}; invoke(t247402, NM(12), SITE(162298), t247403, uint32_t(1)); }); });
if (truthy(({ const bool t247404 = equal(get(v_95398, NM(1845), SITE(162299)), TX(2607)); !t247404 ? Value(t247404) : lengthOf(get(v_95398, NM(1791), SITE(162300)), SITE(162301)); }))) {
(void)({ const Value t247405 = out7_95400; ({ const Value t247406[] = {glue({TX(16121), ({ const Value t247407 = self; ({ const Value t247408[] = {get(v_95398, NM(1791), SITE(162302))}; invoke(t247407, NM(2299), SITE(162303), t247408, uint32_t(1)); }); })})}; invoke(t247405, NM(5), SITE(162304), t247406, uint32_t(1)); }); });
}
if (equal(get(v_95398, NM(1845), SITE(162305)), TX(2793))) {
(void)({ const Value t247409 = out7_95400; ({ const Value t247410[] = {glue({TX(16122), (equal(get(self, NM(265), SITE(162306)), TX(4525)) ? TX(15938) : TX(26)), TX(16123), (equal(get(self, NM(265), SITE(162307)), TX(4525)) ? TX(15941) : TX(16124)), TX(16125)})}; invoke(t247409, NM(5), SITE(162308), t247410, uint32_t(1)); }); });
}
return made(SHAPE(2553), {get(v_95398, NM(1829), SITE(162309)), get(v_95398, NM(1477), SITE(162310)), get(v_95398, NM(1301), SITE(162311)), ({ const Value t247411 = get(v_95398, NM(508), SITE(162312)); truthy(t247411) ? t247411 : listed({TX(2713)}); }), ({ const Value t247412 = out7_95400; ({ const Value t247413[] = {TX(26)}; invoke(t247412, NM(42), SITE(162313), t247413, uint32_t(1)); }); }), shop2_95402, (truthy(main_95401) ? ({ const Value t247414 = self; ({ const Value t247415[] = {main_95401, get(main_95401, NM(451), SITE(162314))}; invoke(t247414, NM(1852), SITE(162315), t247415, uint32_t(2)); }); }) : TX(26))});
}
// function 156006
Value w18303(const Call& c) { (void)c;     Value r_95417 = c[0]; 
return ({ const Value t247487 = r_95417; invoke(t247487, NM(1221), SITE(162381), nullptr, uint32_t(0)); });
}
// mineNow 156100
Value w18318(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_4966, NM(78), SITE(162453)), Value(0.0), 0) && !truthy(get(G.S36_4966, NM(2158), SITE(162454)))) && !truthy(({ const Value t247554 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247555[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t247554, NM(8), SITE(162455), t247555, uint32_t(1)); }); })))) {
(void)({ Value t247558 = G.S36_4966; ({ const double t247557 = Jmax(0.0, num(({ const Value t247556[] = {get(G.S36_4966, NM(78), SITE(162456))}; call(G.bodyOf_158, undefined, t247556, uint32_t(1)); }))); set(t247558, NM(78), Value(t247557), SITE(162457)); t247557; }); });
}
(void)call(G.dress6_4977, undefined, nullptr, uint32_t(0));
return get(G.S36_4966, NM(78), SITE(162458));
}
// burnHow 156163
Value w18320(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247563 = get(get(G.S36_4966, NM(898), SITE(162464)), NM(895), SITE(162465)); truthy(t247563) ? t247563 : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_4966, NM(78), SITE(162463)), Value(22.0)) ? TX(16137) : (truthy(({ const Value t247560 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t247561[] = {({ const Value t247562[] = {get(G.S36_4966, NM(78), SITE(162461))}; call(G.bodyOf_158, undefined, t247562, uint32_t(1)); })}; invoke(t247560, NM(241), SITE(162462), t247561, uint32_t(1)); }); })) ? TX(16138) : TX(16139))));
}
// buzz 156336
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value ms_95456 = c[0]; 
if (truthy(get(get(G.S36_4966, NM(2222), SITE(162527)), NM(3059), SITE(162528)))) {
{
Box* at11_95457 = box(Value(0.0));
if (truthy(({ const Value t247608 = global(NM(126), SITE(162529)); ({ const Value t247609[] = {ms_95456}; invoke(t247608, NM(1505), SITE(162530), t247609, uint32_t(1)); }); }))) {
(void)({ const Value t247610 = ms_95456; ({ const Value t247611[] = {Value(function(w18338, "", 2, {Value(reinterpret_cast<uint64_t>(at11_95457), 0)}, 2))}; invoke(t247610, NM(12), SITE(162531), t247611, uint32_t(1)); }); });
} else {
if (less(ms_95456, Value(30.0), 3)) {
(void)({ const Value t247612 = G.rum_5151; ({ const Value t247613[] = {Value(Jmax(60.0, num(ms_95456))), Value((less(ms_95456, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_95456, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t247612, NM(823), SITE(162532), t247613, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t247617 = get(get(G.S36_4966, NM(2222), SITE(162533)), NM(3059), SITE(162534)); !truthy(t247617) ? t247617 : ({ Value t247615; t247615 = ({ const Value t247616 = get(global(NM(2283), SITE(162535)), NM(3775), SITE(162536)); if (t247616.none()) goto L247614; get(t247616, NM(3776), SITE(162537)); }); L247614: t247615; }); }))) {
{ try {
(void)({ Value t247620; t247620 = ({ const Value t247621 = global(NM(2283), SITE(162538)); const Value t247622 = get(t247621, NM(3777), SITE(162539)); if (t247622.none()) goto L247619; ({ const Value t247623[] = {ms_95456}; call(t247622, t247621, t247623, uint32_t(1)); }); }); L247619: t247620; });
}
 catch (Thrown& t247618) { (void)t247618; 
} }
}
return undefined;
}
// nosOn 156672
Value w18350(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_4966, NM(898), SITE(162719)), NM(1983), SITE(162720)), NM(1918), SITE(162721)), Value(0.0), 1) && !truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_4966, NM(988), SITE(162722)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 157371
Value w18537(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
Value k_95668 = get(get(get(e_95667, NM(3299), SITE(163558)), NM(2224), SITE(163559)), NM(81), SITE(163560));
if (!truthy(k_95668)) {
return undefined;
}
Value v_95669 = ({ const Value t248709[] = {get(e_95667, NM(3299), SITE(163561))}; call(G.worth2_5126, undefined, t248709, uint32_t(1)); });
if (truthy(({ const Value t248710 = k_95668; ({ const Value t248711[] = {TX(16571)}; invoke(t248710, NM(325), SITE(163562), t248711, uint32_t(1)); }); }))) {
{
if (equal(k_95668, TX(16350))) {
(void)({ Value t248714 = G.tour_5129; ({ const Value t248713 = add(Value((std::floor((num(({ const Value t248712 = get(G.tour_5129, NM(68), SITE(163563)); truthy(t248712) ? t248712 : Value(0.0); })) / 24.0)) * 24.0)), v_95669); set(t248714, NM(68), t248713, SITE(163564)); t248713; }); });
} else {
(void)({ const Value t248715 = G.tour_5129; ({ const Value t248716[] = {({ const Value t248717 = k_95668; ({ const Value t248718[] = {Value(4.0)}; invoke(t248717, NM(187), SITE(163565), t248718, uint32_t(1)); }); }), v_95669}; invoke(t248715, NM(421), SITE(163566), t248716, uint32_t(2)); }); });
}
return call(G.labels_5127, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_95668, TX(4683))) {
{
(void)({ const Value t248719 = v_95669; set(G.S36_4966, NM(2189), t248719, SITE(163567)); t248719; });
(void)({ const Value t248720 = G.store4_3934; ({ const Value t248721[] = {TX(4683), v_95669}; invoke(t248720, NM(150), SITE(163568), t248721, uint32_t(2)); }); });
}
} else {
if (equal(k_95668, TX(17))) {
{
(void)({ const Value t248722 = G.store4_3934; ({ const Value t248723[] = {add(TX(13431), get(G.S36_4966, NM(78), SITE(163569))), ({ Obj* t248724 = object(2); copyInto(t248724, ({ const Value t248725 = G.store4_3934; ({ const Value t248726[] = {add(TX(13431), get(G.S36_4966, NM(78), SITE(163570))), Value(object())}; invoke(t248725, NM(147), SITE(163571), t248726, uint32_t(2)); }); })); t248724->put(NM(414), Value(Jmax(0.1, num(v_95669)))); Value{t248724}; })}; invoke(t248722, NM(150), SITE(163572), t248723, uint32_t(2)); }); });
(void)({ const double t248727 = Jmax(0.1, num(v_95669)); set(get(get(G.S36_4966, NM(898), SITE(163573)), NM(1983), SITE(163574)), NM(414), Value(t248727), SITE(163575)); t248727; });
(void)({ const Value t248728 = G.host3_4947; ({ const Value t248729[] = {TX(2552), made(SHAPE(946), {Value(13.0), Value(Jmax(0.1, num(v_95669)))})}; invoke(t248728, NM(2174), SITE(163576), t248729, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t248730 = v_95669; put(get(G.S36_4966, NM(557), SITE(163577)), k_95668, t248730); t248730; });
(void)({ const Value t248731 = G.store4_3934; ({ const Value t248732[] = {TX(2232), get(G.S36_4966, NM(557), SITE(163578))}; invoke(t248731, NM(150), SITE(163579), t248732, uint32_t(2)); }); });
}
}
}
if (!equal(k_95668, TX(17))) {
(void)f5373();
}
(void)call(G.labels_5127, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157626
Value w18557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95694 = c[0]; 
if (truthy(get(get(get(e_95694, NM(3299), SITE(163729)), NM(2224), SITE(163730)), NM(2235), SITE(163731)))) {
{
(void)({ Value t248929 = G.S36_4966; ({ const Value t248928 = get(get(get(e_95694, NM(3299), SITE(163732)), NM(2224), SITE(163733)), NM(2235), SITE(163734)); set(t248929, NM(2235), t248928, SITE(163735)); t248928; }); });
(void)({ const Value t248930 = G.store4_3934; ({ const Value t248931[] = {TX(16598), get(G.S36_4966, NM(2235), SITE(163736))}; invoke(t248930, NM(150), SITE(163737), t248931, uint32_t(2)); }); });
(void)f5411();
}
}
return undefined;
}
// function 157975
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5149, undefined, nullptr, uint32_t(0))) ? ({ const Value t249180[] = {Value(1.0)}; call(G.next2_5059, undefined, t249180, uint32_t(1)); }) : ({ const Value t249182 = ({ const bool t249181 = equal(get(G.S36_4966, NM(288), SITE(163935)), TX(2607)); !t249181 ? Value(t249181) : get(G.tour_5129, NM(2236), SITE(163936)); }); !truthy(t249182) ? t249182 : call(G.togDemo_5079, undefined, nullptr, uint32_t(0)); }));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w292, "road.js:138 function"},
{(const void*)f451, "massif.js:7 r"},
{(const void*)f494, "figure.js:187 rect"},
{(const void*)w522, "figure.js:195 rake"},
{(const void*)w547, "figure.js:197 wrench"},
{(const void*)f617, "fauna.js:196 limbs2"},
{(const void*)f724, "roadstop.js:14 shopBack"}, {(const void*)w724, "roadstop.js:14 shopBack"},
{(const void*)w895, "stationlocal.js:93 function"},
{(const void*)w1040, "stationwild.js:19 function"},
{(const void*)w1044, "stationwild.js:19 function"},
{(const void*)g1239, "stationrest.js:73 function"}, {(const void*)w1239, "stationrest.js:73 function"},
{(const void*)g1335, "stationmoon.js:19 function"}, {(const void*)w1335, "stationmoon.js:19 function"},
{(const void*)w1337, "stationmoon.js:20 function"},
{(const void*)w1498, "carart.js:1188 function"},
{(const void*)w1513, "carart.js:1221 function"},
{(const void*)w1549, "carart.js:1299 function"},
{(const void*)w1550, "carart.js:1299 function"},
{(const void*)w1565, "carart.js:1343 function"},
{(const void*)w1613, "carart.js:1453 function"},
{(const void*)f1672, "roadpaint.js:17 put5"},
{(const void*)w1673, "roadpaint.js:18 function"},
{(const void*)w1822, "weather.js:186 function"},
{(const void*)f1846, "light.js:120 put5"},
{(const void*)w1905, "roadview.js:324 forest"},
{(const void*)w1924, "roadview.js:355 function"},
{(const void*)f2127, "roadview.js:174 keep4"}, {(const void*)w2127, "roadview.js:174 keep4"},
{(const void*)f2134, "roadview.js:184 turn5"}, {(const void*)w2134, "roadview.js:184 turn5"},
{(const void*)f2144, "roadview.js:252 slipNear"},
{(const void*)f2233, "alpsland.js:64 fronts3"}, {(const void*)w2233, "alpsland.js:64 fronts3"},
{(const void*)w2331, "nevadaland.js:64 function"},
{(const void*)f2339, "nevadaland.js:86 roof4"},
{(const void*)f2341, "nevadaland.js:86 Yb"},
{(const void*)f2453, "africahouses.js:31 kraalRing"},
{(const void*)w2495, "africaview.js:109 function"},
{(const void*)w2582, "asiaview.js:128 function"},
{(const void*)f2631, "asiaplaces.js:32 plume"},
{(const void*)f2681, "asiaplaces.js:137 citystreet"},
{(const void*)f2842, "floridacity.js:28 r"},
{(const void*)f2966, "mooncity.js:115 cyclists"},
{(const void*)f2970, "mooncity.js:116 table8"},
{(const void*)f3019, "mooncity.js:179 y"},
{(const void*)f3044, "mooncity.js:199 P14"},
{(const void*)f3101, "moonsky.js:48 at11"},
{(const void*)f3120, "moonlockview.js:66 roof"},
{(const void*)w3615, "form3.js:132 function"},
{(const void*)f3618, "form3.js:135 p"},
{(const void*)f3651, "form3.js:115 wall4"}, {(const void*)w3651, "form3.js:115 wall4"},
{(const void*)f3710, "houses.js:27 at11"}, {(const void*)w3710, "houses.js:27 at11"},
{(const void*)f3858, "solid.js:7 sideOf"},
{(const void*)f3876, "solid.js:18 deep4"},
{(const void*)f3904, "solid.js:43 soft9"},
{(const void*)w3914, "solid.js:49 function"},
{(const void*)w4012, "solid.js:120 function"},
{(const void*)f4035, "traffic.js:31 rl"},
{(const void*)w4054, "traffic.js:153 front"},
{(const void*)w4146, "shopwrecks.js:31 function"},
{(const void*)w4203, "order.js:13 function"},
{(const void*)w4324, "builder.js:41 function"},
{(const void*)w4365, "builder.js:136 stepOf"},
{(const void*)w4378, "career.js:170 function"},
{(const void*)f4509, "career.js:701 settle2"},
{(const void*)w4578, "career.js:843 function"},
{(const void*)w4586, "career.js:848 function"},
{(const void*)w4754, "shopollie.js:66 function"},
{(const void*)w4769, "shopollie.js:72 function"},
{(const void*)f4869, "shophome.js:53 at11"},
{(const void*)w4897, "shophome.js:64 function"},
{(const void*)w4971, "shopshed.js:145 function"},
{(const void*)w5042, "shopshed.js:240 fx"},
{(const void*)f5148, "shopacts.js:34 brakes"}, {(const void*)w5148, "shopacts.js:34 brakes"},
{(const void*)f5215, "shopacts.js:137 look4"}, {(const void*)w5215, "shopacts.js:137 look4"},
{(const void*)w5224, "shopacts.js:158 view"},
{(const void*)w5358, "lastweek.js:19 function"},
{(const void*)f5428, "main.js:461 free3"},
{(const void*)w5575, "units.js:21 dec"},
{(const void*)w5587, "draw.js:15 constructor"},
{(const void*)w5761, "dials2.js:179 max"},
{(const void*)w5842, "dials2.js:377 function"},
{(const void*)w5847, "dials2.js:384 back"},
{(const void*)w5864, "dials2.js:423 back"},
{(const void*)w5906, "dials.js:71 bowl"},
{(const void*)w5964, "dials.js:208 back"},
{(const void*)w5978, "dials.js:247 up"},
{(const void*)w6139, "sightnames.js:48 function"},
{(const void*)w6151, "leafwork.js:10 area"},
{(const void*)w6162, "germanykit.js:68 mirrorPx"},
{(const void*)w6203, "water.js:57 function"},
{(const void*)w6255, "germanyview.js:87 function"},
{(const void*)w6293, "germanchurches.js:32 draw"},
{(const void*)w6359, "germanydom.js:102 regions"},
{(const void*)w6396, "alpsview.js:61 function"},
{(const void*)w6478, "germanysights.js:7 chimney"},
{(const void*)w6505, "germanysights.js:77 function"},
{(const void*)w6636, "germanyland.js:163 function"},
{(const void*)w6670, "germanylittles.js:10 bed"},
{(const void*)f6673, "germanylittles.js:12 q2"},
{(const void*)w6829, "roadhorn.js:67 function"},
{(const void*)w6845, "roadfast.js:13 wait"},
{(const void*)w6935, "roadroom.js:16 z"},
{(const void*)w6952, "roadroom.js:56 function"},
{(const void*)w6961, "roadhand.js:14 y"},
{(const void*)w6986, "roadhand.js:71 flee"},
{(const void*)w7070, "figure.js:33 engine"},
{(const void*)w7111, "figure.js:75 cuffing"},
{(const void*)w7133, "figure.js:97 wai"},
{(const void*)w7242, "roadside.js:42 g"},
{(const void*)w7401, "roadstop.js:180 function"},
{(const void*)g7427, "stationlocal.js:15 function"}, {(const void*)w7427, "stationlocal.js:15 function"},
{(const void*)g7497, "stationplays.js:82 function"}, {(const void*)w7497, "stationplays.js:82 function"},
{(const void*)w7531, "stationplays.js:101 function"},
{(const void*)g7547, "stationplays.js:109 function"}, {(const void*)w7547, "stationplays.js:109 function"},
{(const void*)w7600, "stationlife.js:61 flap"},
{(const void*)w7658, "stationlife.js:136 play"},
{(const void*)w7712, "stationlife.js:194 function"},
{(const void*)w7737, "stationlife.js:222 toner"},
{(const void*)w7834, "roadsky.js:77 jet"},
{(const void*)w7842, "africabeasts.js:78 function"},
{(const void*)w7853, "roadherd.js:20 reach"},
{(const void*)w7901, "paint.js:76 function"},
{(const void*)w7982, "carart.js:1333 lumOf"},
{(const void*)w8052, "roadage.js:91 throwN"},
{(const void*)w8128, "cloudpaint.js:89 med"},
{(const void*)w8207, "weather.js:33 film"},
{(const void*)w8312, "wild.js:139 function"},
{(const void*)w8464, "roadview.js:92 crown"},
{(const void*)f8467, "roadview.js:96 at11"},
{(const void*)w8560, "alpssights.js:91 function"},
{(const void*)w8672, "alpsregions.js:5 day2"},
{(const void*)w8714, "alpslittles.js:25 washing"},
{(const void*)w8800, "nevadaview.js:20 neonText"},
{(const void*)w8901, "nevadaview.js:269 tortoise"},
{(const void*)w8921, "nevadaview.js:287 devil"},
{(const void*)w8967, "nevadaland.js:26 blob"},
{(const void*)w8979, "nevadaland.js:31 aspen"},
{(const void*)w9178, "nevadasights.js:128 function"},
{(const void*)w9324, "nevadalittles.js:135 guardpost"},
{(const void*)w9343, "nevadalittles.js:159 bison"},
{(const void*)w9355, "nevadalittles.js:173 balestack"},
{(const void*)w9375, "nevadacity.js:10 wash3"},
{(const void*)w9383, "nevadacity.js:15 pool2"},
{(const void*)w9438, "nevada.js:7 plain2"},
{(const void*)w9440, "nevada.js:22 snow"},
{(const void*)w9466, "africaplants.js:17 camel"},
{(const void*)w9475, "africaplants.js:22 maize"},
{(const void*)w9500, "africaplants.js:32 function"},
{(const void*)w9515, "africahouses.js:6 show"},
{(const void*)w9594, "africalittles.js:65 function"},
{(const void*)w9657, "africaview.js:29 function"},
{(const void*)w9664, "africaview.js:32 function"},
{(const void*)f9706, "africaview.js:70 q2"},
{(const void*)w9776, "africamarket.js:17 cloth"},
{(const void*)w9834, "asiaview.js:9 dayOf"},
{(const void*)w9883, "asiaview.js:68 function"},
{(const void*)w9918, "asiaview.js:259 express"},
{(const void*)w9920, "asiaview.js:265 bay"},
{(const void*)w9933, "asiaview.js:288 skyscrapers"},
{(const void*)w9939, "asiaview.js:292 ledboards"},
{(const void*)w10080, "asiaplaces.js:212 nightmarket"},
{(const void*)w10147, "africaplaces.js:126 whales"},
{(const void*)w10199, "africaplaces.js:180 function"},
{(const void*)w10597, "floridaview.js:281 cranes"},
{(const void*)f10618, "floridaview.js:351 mat5"},
{(const void*)w10664, "floridaplaces.js:158 buildsite"},
{(const void*)w10673, "floridaplaces.js:163 cigarworks"},
{(const void*)w10680, "floridaplaces.js:170 stonefort"},
{(const void*)f10814, "floridacity.js:23 r"},
{(const void*)w10836, "florida.js:5 day15"},
{(const void*)w10858, "florida.js:46 function"},
{(const void*)w10885, "florida.js:93 species"},
{(const void*)w10931, "moonplace.js:28 function"},
{(const void*)w10992, "moonstamp.js:80 basalt"},
{(const void*)w11052, "moontown.js:78 beds"},
{(const void*)w11062, "moontown.js:90 busker"},
{(const void*)w11137, "mooncity.js:127 PX"},
{(const void*)w11192, "moonlockview.js:27 racks"},
{(const void*)w11229, "moonsights.js:11 function"},
{(const void*)w11306, "dreamview.js:97 blinker"},
{(const void*)w11314, "dreamview.js:109 massdriver"},
{(const void*)w11354, "dreamview.js:186 rocks"},
{(const void*)w11362, "dream.js:6 S11"},
{(const void*)w11495, "japantokyo.js:152 function"},
{(const void*)w11645, "japanlittles.js:30 mast3"},
{(const void*)w11700, "japanlittles.js:91 deliveryman"},
{(const void*)w11766, "japancars.js:34 pumpAt"},
{(const void*)w11796, "japan.js:6 ridge5"},
{(const void*)w11849, "stamps.js:11 constructor"},
{(const void*)w11881, "stamps.js:51 function"},
{(const void*)f12024, "moon.js:44 pt"}, {(const void*)w12024, "moon.js:44 pt"},
{(const void*)w12110, "moon.js:114 function"},
{(const void*)f12123, "moon.js:119 rib"},
{(const void*)w12331, "lineup.js:5 ease5"},
{(const void*)w12389, "scene.js:40 zOf"},
{(const void*)w12428, "scene.js:83 function"},
{(const void*)w12454, "scene.js:100 structures"},
{(const void*)f12461, "scene.js:106 o"},
{(const void*)w12589, "sky.js:30 size"},
{(const void*)w12653, "traffic.js:6 I"},
{(const void*)w12673, "traffic.js:40 ears2"},
{(const void*)w12680, "traffic.js:75 nose"},
{(const void*)w12706, "traffic.js:129 face"},
{(const void*)w12733, "traffic.js:185 lid"},
{(const void*)w12883, "traffic.js:443 ustape"},
{(const void*)f13000, "traffic.js:642 g"},
{(const void*)w13021, "traffic.js:663 nose"},
{(const void*)w13169, "young.js:166 front"},
{(const void*)w13235, "street.js:4 sym"},
{(const void*)w13240, "street.js:7 box6"},
{(const void*)f13360, "icons.js:445 s2"},
{(const void*)w13390, "cars3.js:36 scales"},
{(const void*)f13430, "cars3.js:381 q2"},
{(const void*)w13440, "cars3.js:459 function"},
{(const void*)w13581, "ends.js:4 function"},
{(const void*)w13856, "view.js:122 farSpot"},
{(const void*)w13930, "clocks.js:221 function"},
{(const void*)f13975, "room.js:13 tan"},
{(const void*)w14014, "room.js:57 post"},
{(const void*)f14070, "eight.js:95 tube7"},
{(const void*)w14097, "cars2.js:15 door"},
{(const void*)w14164, "crash.js:1 pane"},
{(const void*)w14195, "shopthings.js:1 chain"},
{(const void*)w14260, "shopthings.js:33 function"},
{(const void*)w14346, "shopwrecks.js:4 rest"},
{(const void*)w14359, "shopwrecks.js:62 function"},
{(const void*)w14428, "scene.js:134 kneel"},
{(const void*)w14450, "scene.js:156 apart3"},
{(const void*)w14532, "scene.js:509 behind"},
{(const void*)w14599, "crash.js:42 outside"},
{(const void*)w14638, "ride.js:14 waits"},
{(const void*)w14783, "garage.js:90 refresh"},
{(const void*)w14921, "surroundlife.js:28 function"},
{(const void*)w15224, "surround.js:136 function"},
{(const void*)w15307, "surround.js:229 function"},
{(const void*)w15316, "surround.js:241 function"},
{(const void*)w15368, "station.js:53 scene"},
{(const void*)w15398, "station.js:127 function"},
{(const void*)f15438, "station.js:193 add9"},
{(const void*)w15523, "announcer.js:58 function"},
{(const void*)w15525, "announcer.js:58 function"},
{(const void*)w15538, "announcer.js:72 function"},
{(const void*)w15543, "announcer.js:77 hush"},
{(const void*)w15579, "stage.js:75 plan"},
{(const void*)w15619, "venue.js:7 function"},
{(const void*)f15642, "venue.js:59 put5"},
{(const void*)w15679, "tour.js:4 function"},
{(const void*)f15718, "tour.js:71 go4"},
{(const void*)w15735, "tour.js:114 word_"},
{(const void*)w15836, "career.js:19 hit"},
{(const void*)w15935, "career.js:300 function"},
{(const void*)w16113, "career.js:576 function"},
{(const void*)w16165, "career.js:753 homeSum"},
{(const void*)w16289, "career.js:939 function"},
{(const void*)w16541, "shopollie.js:1 things"},
{(const void*)w16553, "shopunder.js:23 soles"},
{(const void*)w16565, "shopollie.js:30 stove"},
{(const void*)w16612, "shopollie.js:104 function"},
{(const void*)w16617, "shopollie.js:107 function"},
{(const void*)w16680, "shopollie.js:182 function"},
{(const void*)w16698, "shopollie.js:187 function"},
{(const void*)w16721, "shophome.js:1 act"},
{(const void*)w16811, "shophome.js:29 trestle"},
{(const void*)w16854, "shophome.js:94 function"},
{(const void*)w16885, "shophome.js:130 function"},
{(const void*)w16969, "shopshed.js:58 function"},
{(const void*)w17175, "shoplife.js:38 function"},
{(const void*)w17178, "shoplife.js:40 function"},
{(const void*)w17221, "shoplife.js:57 function"},
{(const void*)w17258, "shopvoice.js:81 quiet2"},
{(const void*)w17349, "shop.js:59 function"},
{(const void*)w17434, "shopview.js:30 function"},
{(const void*)w17468, "shopdeal.js:39 carton"},
{(const void*)w17501, "shopdeal.js:83 function"},
{(const void*)w17595, "firstplaces.js:37 over"},
{(const void*)f17655, "firstplaces.js:144 shop2"},
{(const void*)w17723, "firstevening.js:126 function"},
{(const void*)w17740, "firstevening.js:154 function"},
{(const void*)w17750, "firstevening.js:167 function"},
{(const void*)w17802, "tin.js:43 begin"},
{(const void*)w17817, "tin.js:68 constructor"},
{(const void*)w17879, "lastweek.js:68 function"},
{(const void*)f17883, "lastweek.js:77 f3"},
{(const void*)w17903, "weekcard.js:30 smoke5"},
{(const void*)w17948, "weekcard.js:90 heardcard"},
{(const void*)w17992, "weekcard.js:116 live"},
{(const void*)w18240, "careerview.js:187 function"},
{(const void*)w18292, "careerview.js:242 plain"},
{(const void*)w18303, "main.js:20 function"},
{(const void*)w18318, "main.js:51 mineNow"},
{(const void*)w18320, "main.js:73 burnHow"},
{(const void*)w18337, "main.js:115 buzz"},
{(const void*)w18350, "main.js:194 nosOn"},
{(const void*)w18537, "main.js:350 function"},
{(const void*)w18557, "main.js:377 function"},
{(const void*)w18653, "main.js:430 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
