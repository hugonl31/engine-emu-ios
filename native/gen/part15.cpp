#include "game.hpp"
// function 7295
Value w24(const Call& c) { (void)c;     Value p_6329 = c[0]; Value q2_6330 = c[1]; 
return Value(({ const double t242 = ({ Value t240 = get(p_6329, NM(76), SITE(175)); (num(t240) - num(get(q2_6330, NM(76), SITE(176)))); }); truthy(t242) ? t242 : ({ Value t241 = get(p_6329, NM(78), SITE(177)); (num(t241) - num(get(q2_6330, NM(78), SITE(178)))); }); }));
}
// r 9380
Value f154(double n4_7491, Value o_7470) { Globals& G = *now_; 
return ({ const Value t2041[] = {get(o_7470, NM(72), SITE(1360)), Value(n4_7491)}; call(G.hash_29, undefined, t2041, uint32_t(2)); });
}
// function 16570
Value w313(const Call& c) { (void)c;     Value __8637 = c[0]; Value i_8638 = c[1]; 
return i_8638;
}
// owns 16633
Value f350(Value c2_8722, Value what_8723, Box* owners_8277, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
return ({ const Value t4609 = ({ const Value t4605 = G.MANY3_246; ({ const Value t4606[] = {what_8723}; invoke(t4605, NM(10), SITE(2972), t4606, uint32_t(1)); }); }); truthy(t4609) ? t4609 : Value(({ Value t4608 = ({ Value t4607 = get(c2_8722, NM(327), SITE(2973)); f348(t4607, f340(what_8723), owners_8277, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); }); equal(t4608, get(c2_8722, NM(78), SITE(2974))); })); });
}
// function 17101
Value w370(const Call& c) { (void)c;   Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_8802 = c.fn->held_()[1];  Value R3_8804 = c[0]; 
return (equal(Value(kindOf(get(R3_8804, NM(319), SITE(3102)))), TX(96)) ? ({ const Value t4731 = R3_8804; ({ const Value t4732[] = {Value(Jmod(num(add(add(day0_8258->v, Value((num(t_8802) / 24.0))), Value(365.0))), 365.0))}; invoke(t4731, NM(319), SITE(3100), t4732, uint32_t(1)); }); }) : ({ const Value t4733 = get(R3_8804, NM(319), SITE(3101)); truthy(t4733) ? t4733 : Value(0.0); }));
}
// function 17220
Value w399(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_8904 = c.fn->held_()[0]; const Value E2_8905 = c.fn->held_()[1]; const double e_8896 = num(c.fn->held_()[2]); const double lst_8899 = num(c.fn->held_()[3]); const double lat2_8879 = num(c.fn->held_()[4]);  const Value t4808 = listOf(c[0]); Value name_8918 = element(t4808, 0.0); Value col_8919 = element(t4808, 1.0); Value mag_8920 = element(t4808, 2.0); Value o_8921 = tail(t4808, 3); 
Value p_8922 = ({ const Value t4809[] = {o_8921}; call(orbit_8904, undefined, t4809, uint32_t(1)); }); double x_8923 = ({ Value t4810 = element(p_8922, 0.0); (num(t4810) - num(element(E2_8905, 0.0))); }); double y__8924 = ({ Value t4811 = element(p_8922, 1.0); (num(t4811) - num(element(E2_8905, 1.0))); }); Value z_8925 = element(p_8922, 2.0); double far6_8926 = Jhypot({x_8923, y__8924, num(z_8925)}); double l_8927 = std::atan2(y__8924, x_8923); double b_8928 = std::asin((num(z_8925) / far6_8926)); double pr_8929 = std::atan2(((std::sin(l_8927) * std::cos(e_8896)) - (std::tan(b_8928) * std::sin(e_8896))), std::cos(l_8927)); double pd_8930 = std::asin(((std::sin(b_8928) * std::cos(e_8896)) + ((std::cos(b_8928) * std::sin(e_8896)) * std::sin(l_8927))));
return ({ Obj* t4812 = object(4); t4812->put(NM(18), name_8918); t4812->put(NM(199), col_8919); t4812->put(NM(491), (equal(name_8918, TX(188)) ? mag_8920 : add(mag_8920, Value((5.0 * std::log10((num(element(p_8922, 3.0)) * far6_8926))))))); copyInto(t4812, ({ const Value t4813[] = {Value((lst_8899 - pr_8929)), Value(pd_8930), Value(lat2_8879)}; call(G.altaz_525, undefined, t4813, uint32_t(3)); })); Value{t4812}; });
}
// officer 18253
Value f442(Value c2_9317, Value X_9318, Value win3_9319, double w_9320, Value line8_9321, Value tone3_9322, Value look7_9323, Value time_9324) { Globals& G = *now_; 
Value vest_9325 = ((equal(look7_9323, TX(269)) || equal(look7_9323, TX(272))) ? TX(287) : TX(288)); double nod_9326 = (0.02 * std::sin((num(time_9324) * 1.3))); double top2_9327 = 1.46;
(void)({ const Value t5805 = line8_9321; set(c2_9317, NM(131), t5805, SITE(3959)); t5805; });
(void)({ const double t5806 = w_9320; set(c2_9317, NM(135), Value(t5806), SITE(3960)); t5806; });

(void)f443(listed({listed({add(X_9318, Value(0.12)), Value((-0.06))}), listed({add(X_9318, Value(0.1)), Value(0.42)}), listed({add(X_9318, Value(0.06)), Value(0.84)})}), 0.13, TX(289), c2_9317, line8_9321, w_9320, tone3_9322);
(void)f443(listed({listed({Value((num(X_9318) - 0.1)), Value((-0.06))}), listed({Value((num(X_9318) - 0.06)), Value(0.42)}), listed({X_9318, Value(0.84)})}), 0.13, TX(289), c2_9317, line8_9321, w_9320, tone3_9322);
(void)({ const Value t5807 = c2_9317; invoke(t5807, NM(132), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_9317; ({ const Value t5809[] = {Value((num(X_9318) - 0.13)), Value(0.82)}; invoke(t5808, NM(139), SITE(3962), t5809, uint32_t(2)); }); });
(void)({ const Value t5810 = c2_9317; ({ const Value t5811[] = {add(X_9318, Value(0.16)), Value(0.82)}; invoke(t5810, NM(138), SITE(3963), t5811, uint32_t(2)); }); });
(void)({ const Value t5812 = c2_9317; ({ const Value t5813[] = {add(X_9318, Value(0.08)), Value(top2_9327)}; invoke(t5812, NM(138), SITE(3964), t5813, uint32_t(2)); }); });
(void)({ const Value t5814 = c2_9317; ({ const Value t5815[] = {Value((num(X_9318) - 0.16)), Value((top2_9327 - 0.02))}; invoke(t5814, NM(138), SITE(3965), t5815, uint32_t(2)); }); });
(void)({ const Value t5816 = c2_9317; invoke(t5816, NM(137), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t5818 = ({ const Value t5817[] = {vest_9325}; call(tone3_9322, undefined, t5817, uint32_t(1)); }); set(c2_9317, NM(49), t5818, SITE(3967)); t5818; });
(void)({ const Value t5819 = c2_9317; invoke(t5819, NM(134), SITE(3968), nullptr, uint32_t(0)); });
(void)({ const Value t5820 = line8_9321; set(c2_9317, NM(131), t5820, SITE(3969)); t5820; });
(void)({ const double t5821 = w_9320; set(c2_9317, NM(135), Value(t5821), SITE(3970)); t5821; });
(void)({ const Value t5822 = c2_9317; invoke(t5822, NM(136), SITE(3971), nullptr, uint32_t(0)); });
if (equal(vest_9325, TX(288))) {
{
(void)({ const Value t5824 = ({ const Value t5823[] = {TX(285)}; call(tone3_9322, undefined, t5823, uint32_t(1)); }); set(c2_9317, NM(49), t5824, SITE(3972)); t5824; });
(void)({ const Value t5825 = c2_9317; ({ const Value t5826[] = {Value((num(X_9318) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t5825, NM(235), SITE(3973), t5826, uint32_t(4)); }); });
}
}
(void)f443(listed({listed({Value((num(X_9318) - 0.04)), Value((top2_9327 - 0.09))}), listed({Value((num(X_9318) - 0.2)), Value(1.14)}), listed({Value((num(X_9318) - 0.4)), Value((1.18 + nod_9326))})}), 0.08, vest_9325, c2_9317, line8_9321, w_9320, tone3_9322);
(void)({ const Value t5828 = ({ const Value t5827[] = {TX(285)}; call(tone3_9322, undefined, t5827, uint32_t(1)); }); set(c2_9317, NM(49), t5828, SITE(3974)); t5828; });
(void)({ const Value t5829 = c2_9317; ({ const Value t5830[] = {Value((num(X_9318) - 0.5)), Value((1.17 + nod_9326)), Value(0.15), Value(0.1)}; invoke(t5829, NM(235), SITE(3975), t5830, uint32_t(4)); }); });
double hx7_9329 = (num(X_9318) - 0.12); double hy2_9330 = ((top2_9327 + 0.15) + nod_9326);
(void)({ const Value t5831 = c2_9317; invoke(t5831, NM(132), SITE(3976), nullptr, uint32_t(0)); });
(void)({ const Value t5832 = c2_9317; ({ const Value t5833[] = {Value(hx7_9329), Value(hy2_9330), Value(0.115), Value(0.0), Value(G.TAU12_561)}; invoke(t5832, NM(146), SITE(3977), t5833, uint32_t(5)); }); });
(void)({ const Value t5835 = ({ const Value t5834[] = {TX(290)}; call(tone3_9322, undefined, t5834, uint32_t(1)); }); set(c2_9317, NM(49), t5835, SITE(3978)); t5835; });
(void)({ const Value t5836 = c2_9317; invoke(t5836, NM(134), SITE(3979), nullptr, uint32_t(0)); });
(void)({ const double t5837 = (w_9320 * 0.8); set(c2_9317, NM(135), Value(t5837), SITE(3980)); t5837; });
(void)({ const Value t5838 = c2_9317; invoke(t5838, NM(136), SITE(3981), nullptr, uint32_t(0)); });
(void)({ const Value t5839 = c2_9317; invoke(t5839, NM(132), SITE(3982), nullptr, uint32_t(0)); });
if (equal(look7_9323, TX(269))) {
{
(void)({ const Value t5840 = c2_9317; ({ const Value t5841[] = {Value((hx7_9329 - 0.24)), Value((hy2_9330 + 0.05)), Value(0.46), Value(0.035)}; invoke(t5840, NM(227), SITE(3983), t5841, uint32_t(4)); }); });
(void)({ const Value t5842 = c2_9317; ({ const Value t5843[] = {Value((hx7_9329 + 0.1)), Value((hy2_9330 + 0.08))}; invoke(t5842, NM(139), SITE(3984), t5843, uint32_t(2)); }); });
(void)({ const Value t5844 = c2_9317; ({ const Value t5845[] = {Value((hx7_9329 + 0.07)), Value((hy2_9330 + 0.2))}; invoke(t5844, NM(138), SITE(3985), t5845, uint32_t(2)); }); });
(void)({ const Value t5846 = c2_9317; ({ const Value t5847[] = {Value((hx7_9329 - 0.1)), Value((hy2_9330 + 0.2))}; invoke(t5846, NM(138), SITE(3986), t5847, uint32_t(2)); }); });
(void)({ const Value t5848 = c2_9317; ({ const Value t5849[] = {Value((hx7_9329 - 0.12)), Value((hy2_9330 + 0.08))}; invoke(t5848, NM(138), SITE(3987), t5849, uint32_t(2)); }); });
(void)({ const Value t5850 = c2_9317; invoke(t5850, NM(137), SITE(3988), nullptr, uint32_t(0)); });
(void)({ const Value t5852 = ({ const Value t5851[] = {TX(291)}; call(tone3_9322, undefined, t5851, uint32_t(1)); }); set(c2_9317, NM(49), t5852, SITE(3989)); t5852; });
}
} else {
{
(void)({ const Value t5853 = c2_9317; ({ const Value t5854[] = {Value((hx7_9329 - 0.19)), Value((hy2_9330 + 0.04))}; invoke(t5853, NM(139), SITE(3990), t5854, uint32_t(2)); }); });
(void)({ const Value t5855 = c2_9317; ({ const Value t5856[] = {Value((hx7_9329 + 0.12)), Value((hy2_9330 + 0.05))}; invoke(t5855, NM(138), SITE(3991), t5856, uint32_t(2)); }); });
(void)({ const Value t5857 = c2_9317; ({ const Value t5858[] = {Value((hx7_9329 + 0.14)), Value((hy2_9330 + 0.15))}; invoke(t5857, NM(138), SITE(3992), t5858, uint32_t(2)); }); });
(void)({ const Value t5859 = c2_9317; ({ const Value t5860[] = {Value((hx7_9329 - 0.13)), Value((hy2_9330 + 0.17))}; invoke(t5859, NM(138), SITE(3993), t5860, uint32_t(2)); }); });
(void)({ const Value t5861 = c2_9317; invoke(t5861, NM(137), SITE(3994), nullptr, uint32_t(0)); });
(void)({ const Value t5863 = ({ const Value t5862[] = {(equal(look7_9323, TX(261)) ? TX(270) : TX(292))}; call(tone3_9322, undefined, t5862, uint32_t(1)); }); set(c2_9317, NM(49), t5863, SITE(3995)); t5863; });
}
}
(void)({ const Value t5864 = c2_9317; invoke(t5864, NM(134), SITE(3996), nullptr, uint32_t(0)); });
(void)({ const Value t5865 = c2_9317; invoke(t5865, NM(136), SITE(3997), nullptr, uint32_t(0)); });
(void)({ win3_9319; undefined; });
return undefined;
}
// straw 22267
Value f497(Value a2_9768, Value b_9769, Value S37_9747, Value tint4_9742, Value c2_9739, Value w_9740, Value line8_9743) { Globals& G = *now_; 
Value p_9770 = listed({add(element(S37_9747, 0.0), Value(0.13)), add(element(S37_9747, 1.0), Value(0.1))}); Value d_9771 = ({ const Value t6949[] = {Value((num(element(p_9770, 0.0)) - num(a2_9768))), Value((num(element(p_9770, 1.0)) - num(b_9769)))}; call(G.hypot2_674, undefined, t6949, uint32_t(2)); });
if (less(d_9771, Value(0.36), 1)) {
{
(void)({ Value t6951 = listed({listed({a2_9768, b_9769}), listed({add(a2_9768, Value(0.02)), add(b_9769, Value(0.1))})}); f495(t6951, 0.014, ({ const Value t6950[] = {TX(323)}; call(tint4_9742, undefined, t6950, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
}
(void)({ const Value t6953 = ({ const Value t6952[] = {TX(323)}; call(tint4_9742, undefined, t6952, uint32_t(1)); }); set(c2_9739, NM(131), t6953, SITE(4784)); t6953; });
(void)({ const Value t6955 = ({ const Value t6954[] = {Value(0.014), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t6954, uint32_t(2)); }); set(c2_9739, NM(135), t6955, SITE(4785)); t6955; });
(void)({ const Value t6956 = c2_9739; invoke(t6956, NM(132), SITE(4786), nullptr, uint32_t(0)); });
(void)({ const Value t6957 = c2_9739; ({ const Value t6958[] = {a2_9768, b_9769}; invoke(t6957, NM(139), SITE(4787), t6958, uint32_t(2)); }); });
(void)({ const Value t6959 = c2_9739; ({ const Value t6960[] = {add(a2_9768, Value(0.01)), add(b_9769, Value(0.09)), element(p_9770, 0.0), element(p_9770, 1.0)}; invoke(t6959, NM(322), SITE(4788), t6960, uint32_t(4)); }); });
(void)({ const Value t6961 = c2_9739; invoke(t6961, NM(136), SITE(4789), nullptr, uint32_t(0)); });
return undefined;
}
// on13 23404
Value f618(Value f3_10092, Box* c2_9824) { 
return Value(function(w619, "", 1, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), f3_10092}, 2));
}
// function 24069
Value w629(const Call& c) { (void)c;   const Value o_10189 = c.fn->held_()[0];  Value v_10273 = c[0]; 
return ({ const Value t9372 = o_10189; ({ const Value t9373[] = {v_10273}; invoke(t9372, NM(255), SITE(6139), t9373, uint32_t(1)); }); });
}
// function 26479
Value w704(const Call& c) { (void)c;     Value v_10940 = c[0]; 
return Value((num(v_10940) * 0.8));
}
// lanes 26766
Value f732(Value K_11098, Value i_11099, Value slab2_11100, Value mark_11101, Value lines2_11102, Value arrows2_11103, double reach5_11104) { if (missing(reach5_11104)) reach5_11104 = 46.0; 
const Value t11894 = K_11098; needObject(t11894); Value c2_11105 = get(t11894, NM(99), SITE(7623)); Value world_11106 = get(t11894, NM(90), SITE(7624)); Value css11_11107 = get(t11894, NM(188), SITE(7625)); Value PX_11108 = get(t11894, NM(260), SITE(7626)); Value PY_11109 = get(t11894, NM(261), SITE(7627)); Value X02_11110 = get(t11894, NM(88), SITE(7628)); Value X12_11111 = get(t11894, NM(89), SITE(7629));
for (Walk t11895(lines2_11102); t11895.next();) { const Value t11896 = listOf(t11895.now()); Value z_11112 = element(t11896, 0.0); Value al_11113 = element(t11896, 1.0);
{ double X_11114 = (num(get(i_11099, NM(81), SITE(7630))) - reach5_11104);
for (; ({ double t11898 = X_11114; less(Value(t11898), add(get(i_11099, NM(81), SITE(7631)), Value(reach5_11104)), 0); }); (void)(X_11114 = (X_11114 + 4.5))) {
(void)({ const Value t11899[] = {Value(X_11114), Value((X_11114 + 2.4)), Value((num(z_11112) - 0.06)), add(z_11112, Value(0.06)), mark_11101, Value((0.62 * num(al_11113)))}; call(slab2_11100, undefined, t11899, uint32_t(6)); });
} }
}
for (Walk t11900(arrows2_11103); t11900.next();) { Value z_11115 = t11900.now();
for (Walk t11901(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t11901.next();) { Value x_11116 = t11901.now();
{
Value X_11117 = add(get(i_11099, NM(81), SITE(7632)), x_11116);
if ((less(X_11117, Value((num(X02_11110) - 3.0)), 0) || less(X_11117, add(X12_11111, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t11902 = c2_11105; invoke(t11902, NM(132), SITE(7633), nullptr, uint32_t(0)); });
(void)({ const Value t11903 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t11904[] = {Value(function(w734, "", 2, {c2_11105, PX_11108, X_11117, z_11115, PY_11109, world_11106}, 2))}; invoke(t11903, NM(12), SITE(7634), t11904, uint32_t(1)); }); });
(void)({ const Value t11905 = c2_11105; invoke(t11905, NM(137), SITE(7635), nullptr, uint32_t(0)); });
(void)({ const Value t11907 = ({ const Value t11906[] = {mark_11101, Value(0.5)}; call(css11_11107, undefined, t11906, uint32_t(2)); }); set(c2_11105, NM(49), t11907, SITE(7636)); t11907; });
(void)({ const Value t11908 = c2_11105; invoke(t11908, NM(134), SITE(7637), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// n 28475
Value w904(const Call& c) { (void)c;     Value S37_11722 = c[0]; 
return ({ const Value t14081 = S37_11722; ({ const Value t14082[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14081, NM(887), SITE(8968), t14082, uint32_t(4)); }); });
}
// function 29253
Value w1033(const Call& c) { (void)c;     Value a2_11992 = c[0]; 
return ({ const Value t15806 = a2_11992; ({ const Value t15807[] = {TX(771), Value(1.8), made(SHAPE(171), {Value(1.0)})}; invoke(t15806, NM(890), SITE(10120), t15807, uint32_t(3)); }); });
}
// function 29537
Value w1063(const Call& c) { (void)c;     Value a2_12074 = c[0]; 
return Value(({ const double t16478 = 1.0; set(a2_12074, NM(85), Value(t16478), SITE(10574)); t16478; }));
}
// function 30192
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12219 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t17811 = S37_12219; ({ const Value t17812[] = {Value(6.0)}; invoke(t17811, NM(822), SITE(11528), t17812, uint32_t(1)); }); })});
if (truthy(get(get(S37_12219, NM(839), SITE(11529)), NM(392), SITE(11530)))) {
(void)({ const Value t17813 = get(get(S37_12219, NM(839), SITE(11531)), NM(392), SITE(11532)); ({ const Value t17814[] = {Value(9.0)}; invoke(t17813, NM(921), SITE(11533), t17814, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17815[] = {S37_12219, Value(2.0)}; call(G.panic_5332, undefined, t17815, uint32_t(2)); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30310
static Sleeper g1149(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12256 = c.fn->held_()[0]; const Value v_12253 = c.fn->held_()[1]; Box* i_12255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12252 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18041 = a2_12256; ({ const Value t18042[] = {Value(({ double t18043 = (num(get(v_12253, NM(0), SITE(11700))) - 3.2); (t18043 + (num(i_12255->v) * 0.95)); })), Value((num(get(v_12253, NM(77), SITE(11701))) - 0.1))}; invoke(t18041, NM(886), SITE(11702), t18042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18044 = a2_12256; ({ const Value t18045[] = {({ const Value t18046 = S37_12252; ({ const Value t18047[] = {TX(711), TX(1035), TX(667), TX(931)}; invoke(t18046, NM(887), SITE(11703), t18047, uint32_t(4)); }); }), Value(3.0)}; invoke(t18044, NM(890), SITE(11704), t18045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18048 = a2_12256; ({ const Value t18049[] = {({ const Value t18050 = S37_12252; ({ const Value t18051[] = {TX(47), TX(46), TX(656), TX(45)}; invoke(t18050, NM(887), SITE(11705), t18051, uint32_t(4)); }); }), Value(14.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t18048, NM(890), SITE(11706), t18049, uint32_t(3)); }); })});
co_return undefined;
}
Value w1149(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1149(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30738
Value w1202(const Call& c) { (void)c;   const Value S37_12387 = c.fn->held_()[0];  Value dx_12389 = c[0]; Value i_12390 = c[1]; 
Value a2_12391 = ({ const Value t18869 = S37_12387; ({ const Value t18870[] = {({ const Value t18871 = S37_12387; ({ const Value t18872[] = {TX(16), TX(652), TX(652)}; invoke(t18871, NM(887), SITE(12197), t18872, uint32_t(3)); }); }), TX(35)}; invoke(t18869, NM(888), SITE(12198), t18870, uint32_t(2)); }); });
(void)({ const Value t18873 = a2_12391; const Value t18875 = get(t18873, NM(0), SITE(12199)); const double t18876 = (num(t18875) - (num(i_12390) * 0.8)); set(t18873, NM(0), Value(t18876), SITE(12200)); t18876; });
(void)({ const Value t18877 = add(get(S37_12387, NM(0), SITE(12201)), dx_12389); set(a2_12391, NM(479), t18877, SITE(12202)); t18877; });
return a2_12391;
}
// function 30975
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12468 = c[0]; 
Value a2_12469 = ({ const Value t19368 = S37_12468; ({ const Value t19369[] = {TX(867), TX(35)}; invoke(t19368, NM(888), SITE(12534), t19369, uint32_t(2)); }); }); Value b_12470 = ({ const Value t19370 = S37_12468; ({ const Value t19371[] = {TX(653), TX(35)}; invoke(t19370, NM(888), SITE(12535), t19371, uint32_t(2)); }); });
(void)({ const double t19372 = 0.0; set(b_12470, NM(617), Value(t19372), SITE(12536)); t19372; });
(void)({ const double t19373 = 0.0; set(b_12470, NM(630), Value(t19373), SITE(12537)); t19373; });
(void)(co_await Each{({ const Value t19374 = S37_12468; ({ const Value t19375[] = {({ const Value t19376 = a2_12469; ({ const Value t19377[] = {Value((num(get(S37_12468, NM(0), SITE(12538))) - 0.7)), get(S37_12468, NM(74), SITE(12539))}; invoke(t19376, NM(886), SITE(12540), t19377, uint32_t(2)); }); }), ({ const Value t19378 = b_12470; ({ const Value t19379[] = {get(S37_12468, NM(0), SITE(12541)), get(S37_12468, NM(74), SITE(12542))}; invoke(t19378, NM(886), SITE(12543), t19379, uint32_t(2)); }); })}; invoke(t19374, NM(232), SITE(12544), t19375, uint32_t(2)); }); })});
Value c2_12471 = ({ const Value t19380 = S37_12468; ({ const Value t19381[] = {TX(1025), get(S37_12468, NM(0), SITE(12545)), add(get(S37_12468, NM(74), SITE(12546)), Value(0.03))}; invoke(t19380, NM(895), SITE(12547), t19381, uint32_t(3)); }); });
(void)({ const double t19382 = 1.0; set(b_12470, NM(85), Value(t19382), SITE(12548)); t19382; });
(void)({ const Value t19384 = ({ const Value t19383 = TX(847); set(b_12470, NM(84), t19383, SITE(12549)); t19383; }); set(b_12470, NM(433), t19384, SITE(12550)); t19384; });
(void)({ const Value t19385 = TX(1215); set(b_12470, NM(624), t19385, SITE(12551)); t19385; });
{ double i_12472 = 0.0;
for (; (i_12472 < 5.0); (i_12472 = (i_12472 + 1.0))) {
{
(void)({ const Value t19387 = S37_12468; ({ const Value t19388[] = {TX(1216), Value((-26.0)), a2_12469}; invoke(t19387, NM(870), SITE(12552), t19388, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19389 = a2_12469; ({ const Value t19390[] = {TX(673), ({ const Value t19391 = S37_12468; ({ const Value t19392[] = {Value(4.0), Value(7.0)}; invoke(t19391, NM(86), SITE(12553), t19392, uint32_t(2)); }); }), made(SHAPE(171), {Value(1.0)})}; invoke(t19389, NM(890), SITE(12554), t19390, uint32_t(3)); }); })});
if ((i_12472 == 3.0)) {
{
(void)(co_await Each{({ const Value t19393 = a2_12469; ({ const Value t19394[] = {TX(907), Value(1.6)}; invoke(t19393, NM(890), SITE(12555), t19394, uint32_t(2)); }); })});
(void)({ const double t19395 = 1.0; set(b_12470, NM(630), Value(t19395), SITE(12556)); t19395; });
}
}
}
} }
(void)({ const double t19396 = 0.0; set(b_12470, NM(433), Value(t19396), SITE(12557)); t19396; });
(void)({ const Value t19397 = TX(48); set(b_12470, NM(84), t19397, SITE(12558)); t19397; });
(void)({ const bool t19398 = true; set(c2_12471, NM(896), Value(t19398), SITE(12559)); t19398; });
(void)(co_await Each{({ const Value t19399 = b_12470; ({ const Value t19400[] = {TX(969), Value(3.0)}; invoke(t19399, NM(890), SITE(12560), t19400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19401 = S37_12468; ({ const Value t19402[] = {({ const Value t19403 = a2_12469; ({ const Value t19404[] = {TX(773), Value(2.0)}; invoke(t19403, NM(890), SITE(12561), t19404, uint32_t(2)); }); }), ({ const Value t19405 = b_12470; ({ const Value t19406[] = {TX(907), Value(2.0)}; invoke(t19405, NM(890), SITE(12562), t19406, uint32_t(2)); }); })}; invoke(t19401, NM(232), SITE(12563), t19402, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19407 = S37_12468; ({ const Value t19408[] = {({ const Value t19409 = a2_12469; ({ const Value t19410[] = {Value((-1.0))}; invoke(t19409, NM(892), SITE(12564), t19410, uint32_t(1)); }); }), ({ const Value t19411 = b_12470; ({ const Value t19412[] = {Value((-1.0))}; invoke(t19411, NM(892), SITE(12565), t19412, uint32_t(1)); }); })}; invoke(t19407, NM(232), SITE(12566), t19408, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33272
Value w1376(const Call& c) { (void)c;     Value a2_12931 = c[0]; 
return ({ const Value t22181 = a2_12931; ({ const Value t22182[] = {Value((-1.0))}; invoke(t22181, NM(892), SITE(14348), t22182, uint32_t(1)); }); });
}
// function 34603
Value w1411(const Call& c) { (void)c;   const Value K_13110 = c.fn->held_()[0];  Value a2_13114 = c[0]; 
return ({ const Value t22557 = K_13110; ({ const Value t22558[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13114}; invoke(t22557, NM(188), SITE(14618), t22558, uint32_t(2)); }); });
}
// bend3 40834
Value f1511(Value s2_13994, double g_13995) { 
return (truthy(get(s2_13994, NM(1032), SITE(16123))) ? ({ Value t24510 = get(s2_13994, NM(1032), SITE(16120)); f1509(s2_13994, t24510, ({ Value t24509 = get(s2_13994, NM(523), SITE(16121)); add(t24509, Value((g_13995 * num(get(s2_13994, NM(1033), SITE(16122)))))); })); }) : null);
}
// coat_ 41448
Value f1576(Value q2_14395, double w_14396, double al_14397, Value c2_14398, Value P14_14272, Value fill_14275, Value base9_14283, Value ctx_14255, Value o_14260, Value lv_14268, Value d_14262, Value edge5_14288, Value grey_14294, Value ink_14274, double u_14281, Value sun_14277, Value lum2_14276, Value topL_14286, Value footL_14287, Value rgb8_14293) { 
if (!truthy(P14_14272)) {
return f1561(q2_14395, fill_14275, Value(w_14396), Value(al_14397), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
if (!truthy(q2_14395)) {
return undefined;
}
(void)({ const Value t25479 = base9_14283; set(ctx_14255, NM(151), t25479, SITE(16838)); t25479; });
(void)({ const Value t25481 = ({ const Value t25480 = c2_14398; truthy(t25480) ? t25480 : fill_14275; }); set(ctx_14255, NM(49), t25481, SITE(16839)); t25481; });
(void)({ const Value t25482 = ctx_14255; ({ const Value t25483[] = {q2_14395}; invoke(t25482, NM(134), SITE(16840), t25483, uint32_t(1)); }); });
{
Value m3_14399 = ({ const Value t25486 = ({ const Value t25484 = get(o_14260, NM(1003), SITE(16841)); !truthy(t25484) ? t25484 : lv_14268; }); !truthy(t25486) ? t25486 : ({ double t25485 = Jmin(3.0, (1500.0 / num(get(d_14262, NM(11), SITE(16842))))); f1473(q2_14395, d_14262, t25485, Value(((less(get(d_14262, NM(11), SITE(16843)), Value(800.0), 1) && !truthy(get(d_14262, NM(735), SITE(16844)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_14399)) {
(void)f1572(m3_14399, 1.0, ctx_14255, base9_14283, o_14260, P14_14272, sun_14277, lum2_14276);
} else {
(void)f1571(q2_14395, MISSING, ctx_14255, topL_14286, footL_14287, P14_14272, o_14260, rgb8_14293, lum2_14276, base9_14283);
}
}
(void)f1560(Value(w_14396), Value(al_14397), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25487 = edge5_14288; set(ctx_14255, NM(131), t25487, SITE(16845)); t25487; });
(void)({ const Value t25488 = ctx_14255; ({ const Value t25489[] = {q2_14395}; invoke(t25488, NM(136), SITE(16846), t25489, uint32_t(1)); }); });
return undefined;
}
// disc 42084
Value f1603(double R3_14553, Value S37_14554, Value ctx_14255, double turn4_14548, Value tone3_14273) { Globals& G = *now_; 
(void)({ const Value t26217 = ctx_14255; invoke(t26217, NM(54), SITE(17395), nullptr, uint32_t(0)); });
(void)({ const Value t26218 = ctx_14255; ({ const Value t26219[] = {Value(turn4_14548)}; invoke(t26218, NM(526), SITE(17396), t26219, uint32_t(1)); }); });
Value g_14555 = ({ const Value t26220 = ctx_14255; ({ const Value t26221[] = {Value(0.0), Value(R3_14553), Value(0.0), Value((-R3_14553))}; invoke(t26220, NM(225), SITE(17397), t26221, uint32_t(4)); }); });
(void)({ const Value t26222 = S37_14554; ({ const Value t26223[] = {Value(function(w1604, "", 2, {g_14555, S37_14554, tone3_14273}, 2))}; invoke(t26222, NM(12), SITE(17398), t26223, uint32_t(1)); }); });
(void)({ const Value t26224 = ctx_14255; invoke(t26224, NM(132), SITE(17399), nullptr, uint32_t(0)); });
(void)({ const Value t26225 = ctx_14255; ({ const Value t26226[] = {Value(0.0), Value(0.0), Value(R3_14553), Value(0.0), Value(G.TAU21_1091)}; invoke(t26225, NM(146), SITE(17400), t26226, uint32_t(5)); }); });
(void)({ const Value t26227 = g_14555; set(ctx_14255, NM(49), t26227, SITE(17401)); t26227; });
(void)({ const Value t26228 = ctx_14255; invoke(t26228, NM(134), SITE(17402), nullptr, uint32_t(0)); });
(void)({ const Value t26229 = ctx_14255; invoke(t26229, NM(136), SITE(17403), nullptr, uint32_t(0)); });
(void)({ const Value t26230 = ctx_14255; invoke(t26230, NM(61), SITE(17404), nullptr, uint32_t(0)); });
return undefined;
}
// Y02 42568
Value f1620(Value X_14701, Value PY_14669, Value world_14670, Value z_14674) { 
return ({ const Value t26831[] = {({ const Value t26832 = world_14670; ({ const Value t26833[] = {X_14701}; invoke(t26832, NM(338), SITE(17756), t26833, uint32_t(1)); }); }), z_14674}; call(PY_14669, undefined, t26831, uint32_t(2)); });
}
// tuft3 42920
Value f1662(Value p_15013, Value x_15014, Value y_15015, Value k_15016, bool light4_15017, Value o_14894, Value c2_14895) { Globals& G = *now_; 
double N8_15018 = (2.0 + double(i32((num(get(p_15013, NM(327), SITE(17918))) * 4.0)) | i32(0.0)));
{ double g_15019 = 0.0;
for (; (g_15019 < N8_15018); (g_15019 = (g_15019 + 1.0))) {
{
if (!(less(({ const Value t27155[] = {get(p_15013, NM(78), SITE(17919)), Value((60.0 + g_15019))}; call(G.hash_29, undefined, t27155, uint32_t(2)); }), Value(0.45), 0) == light4_15017)) {
continue;
}
Value X_15020 = add(x_15014, Value((((num(({ const Value t27156[] = {get(p_15013, NM(78), SITE(17920)), Value((64.0 + g_15019))}; call(G.hash_29, undefined, t27156, uint32_t(2)); })) - 0.5) * 5.0) * num(k_15016)))); Value Y_15021 = add(y_15015, Value((((num(({ const Value t27157[] = {get(p_15013, NM(78), SITE(17921)), Value((68.0 + g_15019))}; call(G.hash_29, undefined, t27157, uint32_t(2)); })) - 0.5) * 0.9) * num(k_15016)))); double h4_15022 = (({ Value t27159 = get(o_14894, NM(969), SITE(17922)); (num(t27159) * (0.6 + (0.7 * num(({ const Value t27158[] = {get(p_15013, NM(78), SITE(17923)), Value((72.0 + g_15019))}; call(G.hash_29, undefined, t27158, uint32_t(2)); }))))); }) * num(k_15016));
if ((h4_15022 < 1.4)) {
continue;
}
{ double e_15023 = (-1.0);
for (; (e_15023 <= 1.0); (e_15023 = (e_15023 + 1.0))) {
{
double w_15024 = (h4_15022 * 0.17);
(void)({ const Value t27161 = c2_14895; ({ const Value t27162[] = {Value((num(add(X_15020, Value(((e_15023 * w_15024) * 1.2)))) - w_15024)), Y_15021}; invoke(t27161, NM(139), SITE(17924), t27162, uint32_t(2)); }); });
(void)({ const Value t27163 = c2_14895; ({ const Value t27164[] = {({ Value t27165 = add(X_15020, Value(((e_15023 * h4_15022) * 0.5))); add(t27165, Value((num(get(o_14894, NM(607), SITE(17925))) * h4_15022))); }), Value((num(Y_15021) - (h4_15022 * (1.0 - ({ double t27166 = (0.25 * e_15023); (t27166 * e_15023); })))))}; invoke(t27163, NM(138), SITE(17926), t27164, uint32_t(2)); }); });
(void)({ const Value t27167 = c2_14895; ({ const Value t27168[] = {add(add(X_15020, Value(((e_15023 * w_15024) * 1.2))), Value(w_15024)), Y_15021}; invoke(t27167, NM(138), SITE(17927), t27168, uint32_t(2)); }); });
(void)({ const Value t27169 = c2_14895; invoke(t27169, NM(137), SITE(17928), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// holes2 43838
Value f1705(double w_15295, Value a2_15296, Value b_15297, Value smear_15259, Value A_2_15277) { Globals& G = *now_; 
Value l_15298 = Value(array());
if (less(smear_15259, Value(5.0), 0)) {
{
{ double j_15299 = std::floor((num(a2_15296) / G.CELL7_1145));
for (; less(Value(({ double t27658 = j_15299; (t27658 * G.CELL7_1145); })), b_15297, 0); (j_15299 = (j_15299 + 1.0))) {
for (Walk t27659(({ const Value t27660 = A_2_15277; ({ const Value t27661[] = {Value(j_15299), Value(w_15295)}; invoke(t27660, NM(1126), SITE(18308), t27661, uint32_t(2)); }); })); t27659.next();) { Value g_15300 = t27659.now();
if ((less(element(g_15300, 1.0), a2_15296, 1) && less(element(g_15300, 0.0), b_15297, 0))) {
(void)({ const Value t27662 = l_15298; ({ const Value t27663[] = {g_15300}; invoke(t27662, NM(5), SITE(18309), t27663, uint32_t(1)); }); });
}
}
} }
}
}
return l_15298;
}
// function 45849
Value w1802(const Call& c) { (void)c;   const Value z_16301 = c.fn->held_()[0]; const Value f3_16194 = c.fn->held_()[1]; const Value dz_16195 = c.fn->held_()[2]; const Value r_16296 = c.fn->held_()[3]; const double id_16320 = num(c.fn->held_()[4]); const double seed2_16321 = num(c.fn->held_()[5]); const Value stay_16208 = c.fn->held_()[6]; const Value X_16318 = c.fn->held_()[7]; const double m3_16302 = num(c.fn->held_()[8]); const Value carX_16201 = c.fn->held_()[9]; const double at11_16315 = num(c.fn->held_()[10]); const double dr_16306 = num(c.fn->held_()[11]); const Value s2_16196 = c.fn->held_()[12]; const double come_16319 = num(c.fn->held_()[13]); const Value yh_16193 = c.fn->held_()[14]; const Value box10_16190 = c.fn->held_()[15]; const double soon2_16213 = num(c.fn->held_()[16]); const Value right_16191 = c.fn->held_()[17]; const Value here3_16199 = c.fn->held_()[18]; const double clear_16206 = num(c.fn->held_()[19]); const Value L2_16189 = c.fn->held_()[20]; const Value H5_16202 = c.fn->held_()[21]; const Value K_16187 = c.fn->held_()[22]; const Value cx_16204 = c.fn->held_()[23]; const Value rain2_16207 = c.fn->held_()[24]; Box* SPOT2_16222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16217 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16198 = c.fn->held_()[27]; const Value c2_16188 = c.fn->held_()[28];  Value q2_16340 = c[0]; Value n3_16341 = c[1]; 
if (less(element(q2_16340, 2.0), Value(0.0), 2)) {
(void)f1800(q2_16340, n3_16341, z_16301, f3_16194, dz_16195, r_16296, id_16320, seed2_16321, stay_16208, X_16318, m3_16302, carX_16201, at11_16315, dr_16306, s2_16196, come_16319, yh_16193, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, SPOT2_16222, drawn_16217, time_16198, c2_16188);
}
return undefined;
}
// function 46456
Value w1812(const Call& c) { (void)c;   const Value stop2_16489 = c.fn->held_()[0];   
return ({ const Value t29542 = stop2_16489; invoke(t29542, NM(1222), SITE(19318), nullptr, uint32_t(0)); });
}
// function 48744
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   const Value co__16650 = c.fn->held_()[0];  Value u_16787 = c[0]; 
return ({ Arr* t30191 = array(1); spread(t30191, f1838((({ double t30194 = Jround(({ Value t30193 = ({ const Value t30192[] = {u_16787}; call(G.clamp_25, undefined, t30192, uint32_t(1)); }); (num(t30193) * (G.TX_1343 - 1.0)); })); (t30194 * num(G.NV_1317)); }) * 3.0), Value(0.8), co__16650)); const Value t30191r = call(G.rgb2_1324, undefined, t30191->a, uint32_t(t30191->n)); keep(t30191); t30191r; });
}
// function 52741
Value w2043(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18628 = c[0]; Value i_18629 = c[1]; 
return ({ const Value t35553 = c2_17093->v; const Value t35554 = element(t35553, (truthy(i_18629) ? TX(87) : TX(88))); ({ Arr* t35555 = array(1); spread(t35555, p_18628); const Value t35555r = call(t35554, t35553, t35555->a, uint32_t(t35555->n)); keep(t35555); t35555r; }); });
}
// bed3 52746
double f2044(double y_18630, double X_18631, Box* PY_17126, Value world_17095, double TZ2_18598, Value a2_18599, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return f2095(Value(({ double t35559 = ({ double t35557 = ((f2045(Value(X_18631), world_17095, a2_18599) - 7.0) + (y_18630 * 1.15)); (t35557 + (1.9 * num(({ const Value t35556[] = {get(world_17095, NM(72), SITE(22831)), Value(680.0), Value(((X_18631 / 60.0) + (y_18630 * 0.13)))}; call(G.noise_30, undefined, t35556, uint32_t(3)); })))); }); (t35559 + (0.5 * num(({ const Value t35558[] = {get(world_17095, NM(72), SITE(22832)), Value((684.0 + y_18630)), Value((X_18631 / 11.0))}; call(G.noise_30, undefined, t35558, uint32_t(3)); })))); })), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106);
}
// function 49880
Value w2100(const Call& c) { Globals& G = *now_; (void)c;     Value d_19081 = c[0]; 
return Value((num(d_19081) - ({ double t36690 = G.TAU30_1375; (t36690 * Jround((num(d_19081) / G.TAU30_1375))); })));
}
// function 59039
Value w2371(const Call& c) { (void)c;   const double w_20678 = num(c.fn->held_()[0]); const double h4_20677 = num(c.fn->held_()[1]);  Value K3_20681 = c[0]; Value P15_20682 = c[1]; 
return ({ const Value t39700 = P15_20682; ({ const Value t39701[] = {Value(7.0), Value(function(w2372, "", 1, {Value(w_20678), Value(h4_20677), K3_20681}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39700, NM(218), SITE(25446), t39701, uint32_t(4)); }); });
}
// parapet 59898
Value f2402(Value K_20884) { Globals& G = *now_; 
if (truthy(({ const bool t40070 = !(equal(get(({ Value t40068 = get(K_20884, NM(344), SITE(25666)); element(t40068, get(K_20884, NM(345), SITE(25667))); }), NM(1496), SITE(25668)), TX(1798)) || equal(get(({ Value t40069 = get(K_20884, NM(344), SITE(25669)); element(t40069, get(K_20884, NM(347), SITE(25670))); }), NM(1496), SITE(25671)), TX(1798))); t40070 ? Value(t40070) : get(K_20884, NM(95), SITE(25672)); }))) {
return undefined;
}
const Value t40071 = K_20884; needObject(t40071); Value c2_20885 = get(t40071, NM(99), SITE(25673)); Value css11_20886 = get(t40071, NM(188), SITE(25674)); Value mixc12_20887 = get(t40071, NM(189), SITE(25675)); Value L2_20888 = get(t40071, NM(190), SITE(25676)); Value world_20889 = get(t40071, NM(90), SITE(25677)); Value sd_20890 = get(world_20889, NM(72), SITE(25678)); double z_20891 = 41.6; double m3_20892 = ({ Value t40072 = get(K_20884, NM(154), SITE(25679)); (num(t40072) / num(add(Value(z_20891), get(K_20884, NM(249), SITE(25680))))); }); Value xl_20893 = ({ const Value t40073 = K_20884; ({ const Value t40074[] = {get(K_20884, NM(81), SITE(25681)), Value(z_20891)}; invoke(t40073, NM(260), SITE(25682), t40074, uint32_t(2)); }); }); double a2_20894 = (std::floor((({ Value t40075 = get(K_20884, NM(81), SITE(25683)); (num(t40075) - ((num(xl_20893) - num(get(get(K_20884, NM(204), SITE(25684)), NM(0), SITE(25685)))) / m3_20892)); }) / 1.6)) - 1.0); double b_20895 = (std::ceil((num(({ Value t40076 = get(K_20884, NM(81), SITE(25686)); add(t40076, Value(((num(get(K_20884, NM(264), SITE(25687))) - num(xl_20893)) / m3_20892))); })) / 1.6)) + 1.0); Value on13_20896 = ({ const Value t40077[] = {K_20884, TX(1797)}; call(G.share2_1699, undefined, t40077, uint32_t(2)); }); Value col_20897 = ({ const Value t40078 = L2_20888; ({ const Value t40079[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t40078, NM(229), SITE(25688), t40079, uint32_t(1)); }); }); Value l_20898 = Value(array());

{ double j_20912 = a2_20894;
for (; (j_20912 <= b_20895); (j_20912 = (j_20912 + 1.0))) {
{
double X_20913 = (j_20912 * 1.6);
if ((((less(({ const Value t40081[] = {sd_20890, Value(X_20913)}; call(G.edge3_1696, undefined, t40081, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t40082[] = {Value(X_20913)}; call(on13_20896, undefined, t40082, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t40083 = K_20884; ({ const Value t40084[] = {Value(X_20913), Value(20.0)}; invoke(t40083, NM(269), SITE(25689), t40084, uint32_t(2)); }); }))) || less(({ const Value t40085[] = {sd_20890, Value(1760.0), Value(std::floor((X_20913 / 46.0)))}; call(G.hash_29, undefined, t40085, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2403(l_20898, c2_20885, css11_20886, mixc12_20887, col_20897, L2_20888, K_20884, m3_20892, sd_20890);
continue;
}
}
(void)({ const Value t40086 = l_20898; ({ const Value t40087[] = {listed({({ const Value t40088 = K_20884; ({ const Value t40089[] = {Value(X_20913), Value(z_20891)}; invoke(t40088, NM(260), SITE(25690), t40089, uint32_t(2)); }); }), ({ const Value t40090 = K_20884; ({ const Value t40091[] = {({ const Value t40092 = world_20889; ({ const Value t40093[] = {Value(X_20913)}; invoke(t40092, NM(338), SITE(25691), t40093, uint32_t(1)); }); }), Value(z_20891)}; invoke(t40090, NM(261), SITE(25692), t40091, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t40094[] = {sd_20890, Value(1761.0), Value(j_20912)}; call(G.hash_29, undefined, t40094, uint32_t(3)); })))) * m3_20892)), Value(j_20912)})}; invoke(t40086, NM(5), SITE(25693), t40087, uint32_t(1)); }); });
}
} }
(void)f2403(l_20898, c2_20885, css11_20886, mixc12_20887, col_20897, L2_20888, K_20884, m3_20892, sd_20890);
return undefined;
}
// function 68045
Value w2607(const Call& c) { (void)c;     Value q2_22368 = c[0]; 
return Value((truthy(get(q2_22368, NM(1037), SITE(27638))) ? 1.0 : 0.0));
}
// visit3 81626
Value f2857(Value s2_24728, Value v_24729, Value len_24730, bool own8_24731, Value o_24732, Box* A3_24686, Value n3_24695, Value q2_24692, Value held6_24698, Value eager_24696, Value mine4_24697, Value under9_24700, Value asks_24699, Box* S37_24693) { Globals& G = *now_; 
double h4_24733 = (num(len_24730) / 2.0); double u2_24734 = std::fabs(num(v_24729)); Value far6_24735 = (own8_24731 ? ({ const Value t48590[] = {Value(u2_24734), Value(({ Value t48592 = get(A3_24686->v, NM(100), SITE(30677)); (num(t48592) * Jsign(num(({ const Value t48591 = v_24729; truthy(t48591) ? t48591 : Value(1.0); })))); }))}; call(G.reach2_2331, undefined, t48590, uint32_t(2)); }) : Value((((u2_24734 * 2.3) + ((u2_24734 * u2_24734) / 16.0)) + 17.0)));
{ double k_24736 = 0.0;
for (; less(Value(k_24736), n3_24695, 0); (k_24736 = (k_24736 + 1.0))) {
{
double d_24737 = (num(({ Value t48594 = get(q2_24692, NM(1547), SITE(30678)); element(t48594, k_24736); })) - num(s2_24728)); bool slow4_24738 = (u2_24734 < 0.7); Value dirs_24739 = (own8_24731 ? (slow4_24738 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_24729)))})) : listed({get(o_24732, NM(85), SITE(30679))}));
if ((std::fabs(d_24737) < (h4_24733 + ((own8_24731 || ((d_24737 * num(get(o_24732, NM(85), SITE(30680)))) < 0.0)) ? 1.6 : 0.3)))) {
{
(void)({ const double t48595 = 1.0; put(held6_24698, Value(k_24736), Value(t48595)); t48595; });
(void)({ const double t48596 = 0.0; put(eager_24696, Value(k_24736), Value(t48596)); t48596; });
if (own8_24731) {
(void)({ const double t48597 = 1.0; put(mine4_24697, Value(k_24736), Value(t48597)); t48597; });
} else {
(void)({ const Value t48598 = element(under9_24700, k_24736); ({ const Value t48599[] = {o_24732}; invoke(t48598, NM(432), SITE(30681), t48599, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t48600(dirs_24739); t48600.next();) { Value g_24741 = t48600.now();
{
double x_24742 = ((d_24737 * num(g_24741)) - h4_24733);
if (((x_24742 > 0.0) && less(Value(x_24742), (slow4_24738 ? Value((own8_24731 ? 9.0 : 22.0)) : far6_24735), 0))) {
{
double t_24743 = (own8_24731 ? (x_24742 / Jmax((u2_24734 + (Jmax(0.0, num(get(A3_24686->v, NM(100), SITE(30682)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_24734 * u2_24734) + (5.0 * x_24742))) - u2_24734) / 2.5));
if (own8_24731) {
{
(void)({ const double t48601 = 1.0; put(mine4_24697, Value(k_24736), Value(t48601)); t48601; });
(void)({ double t48603 = k_24736; ({ const double t48602 = Jmin(num(element(eager_24696, k_24736)), t_24743); put(eager_24696, Value(t48603), Value(t48602)); t48602; }); });
}
} else {
(void)({ const Value t48604 = asks_24699; ({ const Value t48605[] = {listed({Value(t_24743), Value(k_24736), o_24732})}; invoke(t48604, NM(5), SITE(30683), t48605, uint32_t(1)); }); });
}
}
}
}
}
double past_24740 = (std::fabs(d_24737) - h4_24733);
if (((own8_24731 && less(({ Value t48606 = get(S37_24693->v, NM(80), SITE(30684)); element(t48606, k_24736); }), Value(0.5), 1)) && ((past_24740 < 2.6) || ((u2_24734 < 2.0) && (past_24740 < 5.0))))) {
{
(void)({ const double t48607 = 1.0; put(mine4_24697, Value(k_24736), Value(t48607)); t48607; });
(void)({ double t48609 = k_24736; ({ const double t48608 = Jmin(num(element(eager_24696, k_24736)), 2.0); put(eager_24696, Value(t48609), Value(t48608)); t48608; }); });
}
}
}
} }
return undefined;
}
// tone 83600
Value w2923(const Call& c) { (void)c;   const Value K_25216 = c.fn->held_()[0];  Value v_25229 = c[0]; 
return f2922(v_25229, K_25216);
}
// function 83882
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const Value K_25295 = c.fn->held_()[3]; const Value c2_25298 = c.fn->held_()[4]; const Value time_25300 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6]; const Value seen2_25305 = c.fn->held_()[7];   
(void)f2937(TX(1986), Value(X_25383), Value(z_25385), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2441, seen2_25305, K_25295, Q_25296);
double m3_25397 = ({ Value t49901 = get(K_25295, NM(154), SITE(31556)); (num(t49901) / num(add(Value(z_25385), get(K_25295, NM(249), SITE(31557))))); });
(void)({ const Value t49904 = ({ const Value t49902 = K_25295; ({ const Value t49903[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t49902, NM(188), SITE(31558), t49903, uint32_t(2)); }); }); set(c2_25298, NM(131), t49904, SITE(31559)); t49904; });
(void)({ const double t49905 = 1.0; set(c2_25298, NM(135), Value(t49905), SITE(31560)); t49905; });
(void)({ const Value t49906 = c2_25298; invoke(t49906, NM(132), SITE(31561), nullptr, uint32_t(0)); });
{ double e_25398 = 0.0;
for (; (e_25398 < 7.0); (e_25398 = (e_25398 + 1.0))) {
{
double a2_25399 = ({ double t49909 = ((e_25398 - 3.0) * 0.4); (t49909 * (0.9 + (0.1 * std::sin(({ double t49908 = (num(time_25300) * 3.0); (t49908 + e_25398); }))))); }); Value x_25400 = ({ const Value t49910 = K_25295; ({ const Value t49911[] = {Value(X_25383), Value(z_25385)}; invoke(t49910, NM(260), SITE(31562), t49911, uint32_t(2)); }); }); Value y_25401 = ({ const Value t49912 = K_25295; ({ const Value t49913[] = {add(({ const Value t49914 = Q_25296; ({ const Value t49915[] = {Value(X_25383)}; invoke(t49914, NM(336), SITE(31563), t49915, uint32_t(1)); }); }), Value(2.3)), Value(z_25385)}; invoke(t49912, NM(261), SITE(31564), t49913, uint32_t(2)); }); });
(void)({ const Value t49916 = c2_25298; ({ const Value t49917[] = {x_25400, y_25401}; invoke(t49916, NM(139), SITE(31565), t49917, uint32_t(2)); }); });
(void)({ const Value t49918 = c2_25298; ({ const Value t49919[] = {add(x_25400, Value(((a2_25399 * 0.7) * m3_25397))), Value((num(y_25401) - (1.3 * m3_25397))), add(x_25400, Value(((a2_25399 * 1.9) * m3_25397))), add(y_25401, Value((1.6 * m3_25397)))}; invoke(t49918, NM(322), SITE(31566), t49919, uint32_t(4)); }); });
}
} }
(void)({ const Value t49920 = c2_25298; invoke(t49920, NM(136), SITE(31567), nullptr, uint32_t(0)); });
return undefined;
}
// after 84958
Value w3086(const Call& c) { Globals& G = *now_; (void)c;   const double v_26157 = num(c.fn->held_()[0]); const double d_26158 = num(c.fn->held_()[1]);  Value L2_26162 = c[0]; Value q2_26163 = c[1]; 
(void)({ const double t51767 = 1.0; set(L2_26162, NM(1314), Value(t51767), SITE(32686)); t51767; });
{
double up6_26166 = (num(({ const Value t51768[] = {get(q2_26163, NM(1585), SITE(32687)), Value((-0.9)), Value(1.0)}; call(G.ease_28, undefined, t51768, uint32_t(3)); })) * (1.0 - v_26157)); double e_26167 = ({ double t51769 = Jmax(num(get(q2_26163, NM(1585), SITE(32688))), 2.6); (t51769 * G.RAD8_2460); }); double len_26168 = Jmin(16.0, (1.0 / std::tan(e_26167)));
(void)({ const Value t51772 = made(SHAPE(326), {Value(((-std::sin(num(({ const Value t51770 = get(q2_26163, NM(293), SITE(32689)); !t51770.none() ? t51770 : Value(1.4); })))) * len_26168)), Value(((-std::cos(num(({ const Value t51771 = get(q2_26163, NM(293), SITE(32690)); !t51771.none() ? t51771 : Value(1.4); })))) * len_26168)), Value(len_26168), Value(0.95)}); set(L2_26162, NM(1004), t51772, SITE(32691)); t51772; });
(void)({ const double t51773 = up6_26166; set(L2_26162, NM(246), Value(t51773), SITE(32692)); t51773; });
(void)({ const double t51775 = (up6_26166 * (1.0 - num(({ const Value t51774[] = {get(q2_26163, NM(1585), SITE(32693)), Value(6.0), Value(46.0)}; call(G.ease_28, undefined, t51774, uint32_t(3)); })))); set(L2_26162, NM(423), Value(t51775), SITE(32694)); t51775; });
}
Value T4_26164 = get(L2_26162, NM(1283), SITE(32695));
{ double r_26169 = 0.0;
for (; ({ double t51777 = r_26169; less(Value(t51777), get(L2_26162, NM(1285), SITE(32696)), 0); }); (r_26169 = (r_26169 + 1.0))) {
{
Value c2_26170 = ({ const Value t51778[] = {Value(((1.0 - ({ double t51779 = r_26169; (t51779 / (num(get(L2_26162, NM(1285), SITE(32697))) - 1.0)); })) * 0.48))}; call(G.space_2464, undefined, t51778, uint32_t(1)); });
{ double k_26171 = 0.0;
for (; ({ double t51781 = k_26171; less(Value(t51781), get(L2_26162, NM(1284), SITE(32698)), 0); }); (k_26171 = (k_26171 + 1.0))) {
{
double o_26172 = (({ double t51783 = ({ double t51782 = r_26169; (t51782 * num(get(L2_26162, NM(1284), SITE(32699)))); }); (t51783 + k_26171); }) * 4.0);
(void)({ const Value t51784 = element(c2_26170, 0.0); put(T4_26164, Value(o_26172), t51784); t51784; });
(void)({ const Value t51785 = element(c2_26170, 1.0); put(T4_26164, Value((o_26172 + 1.0)), t51785); t51785; });
(void)({ const Value t51786 = element(c2_26170, 2.0); put(T4_26164, Value((o_26172 + 2.0)), t51786); t51786; });
}
} }
}
} }
(void)({ const Value t51788 = ({ const Value t51787[] = {Value(0.005)}; call(G.space_2464, undefined, t51787, uint32_t(1)); }); set(L2_26162, NM(238), t51788, SITE(32700)); t51788; });
(void)({ const Value t51790 = ({ const Value t51789[] = {Value(0.37)}; call(G.space_2464, undefined, t51789, uint32_t(1)); }); set(L2_26162, NM(38), t51790, SITE(32701)); t51790; });
(void)({ const Value t51792 = ({ const Value t51791[] = {Value(1.0)}; call(G.space_2464, undefined, t51791, uint32_t(1)); }); set(L2_26162, NM(454), t51792, SITE(32702)); t51792; });
(void)({ const Value t51793 = Value(function(w3087, "", 0, {}, 2)); set(L2_26162, NM(317), t51793, SITE(32703)); t51793; });
(void)({ const Value t51794 = Value(function(w3088, "", 2, {}, 2)); set(L2_26162, NM(287), t51794, SITE(32704)); t51794; });
Value cl_26165 = get(L2_26162, NM(159), SITE(32705));
(void)({ const Value t51795 = Value(function(w3089, "", 3, {cl_26165}, 2)); set(L2_26162, NM(159), t51795, SITE(32706)); t51795; });
(void)({ const double t51796 = 0.0; set(L2_26162, NM(581), Value(t51796), SITE(32707)); t51796; });
(void)({ const double t51797 = 0.0; set(L2_26162, NM(1288), Value(t51797), SITE(32708)); t51797; });
(void)({ const Value t51799 = ({ const Value t51798[] = {Value(0.01)}; call(G.space_2464, undefined, t51798, uint32_t(1)); }); set(L2_26162, NM(305), t51799, SITE(32709)); t51799; });
if (truthy(get(L2_26162, NM(1287), SITE(32710)))) {
(void)({ const Value t51800 = Value(function(w3091, "", 0, {}, 2)); set(L2_26162, NM(1287), t51800, SITE(32711)); t51800; });
}
(void)({ const Value t51801 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L2_26162, NM(207), t51801, SITE(32712)); t51801; });
(void)({ const Value t51803 = ({ const Value t51802[] = {get(L2_26162, NM(62), SITE(32713)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L2_26162, NM(223), SITE(32714))))) * (1.0 - v_26157)))}; call(G.mixc_1313, undefined, t51802, uint32_t(3)); }); set(L2_26162, NM(62), t51803, SITE(32715)); t51803; });
if ((v_26157 > 0.0)) {
(void)({ const Value t51805 = ({ const Value t51804[] = {get(L2_26162, NM(62), SITE(32716)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_26157) * (1.0 - d_26158)))}; call(G.mixc_1313, undefined, t51804, uint32_t(3)); }); set(L2_26162, NM(62), t51805, SITE(32717)); t51805; });
}
(void)({ const Value t51806 = L2_26162; const Value t51808 = get(t51806, NM(182), SITE(32718)); const double t51809 = (num(t51808) * 0.4); set(t51806, NM(182), Value(t51809), SITE(32719)); t51809; });
(void)({ const Value t51810 = L2_26162; const Value t51812 = get(t51810, NM(222), SITE(32720)); const double t51813 = (num(t51812) * (1.0 - v_26157)); set(t51810, NM(222), Value(t51813), SITE(32721)); t51813; });
(void)({ const Value t51814 = listed({Value(0.0), Value(0.0)}); set(L2_26162, NM(1211), t51814, SITE(32722)); t51814; });
return undefined;
}
// function 87914
Value w3211(const Call& c) { (void)c;   const Value K_27190 = c.fn->held_()[0]; const Value L2_27202 = c.fn->held_()[1];  Value q2_27209 = c[0]; 
return ({ const Value t54023 = K_27190; ({ const Value t54024[] = {({ const Value t54025 = L2_27202; ({ const Value t54026[] = {q2_27209}; invoke(t54025, NM(229), SITE(34079), t54026, uint32_t(1)); }); }), get(L2_27202, NM(62), SITE(34080)), Value(0.14)}; invoke(t54023, NM(189), SITE(34081), t54024, uint32_t(3)); }); });
}
// pencil_ 89630
Value f3299(Value K_27925, Value P14_27926, Value a2_27927, Value w_27928, Value s2_27929, Value X_27930, Value o_27931) { Globals& G = *now_; if (missing(o_27931)) o_27931 = Value(object()); 
const Value t55611 = K_27925; needObject(t55611); Value L2_27932 = get(t55611, NM(190), SITE(35005)); Value f3_27933 = ({ const Value t55612[] = {K_27925}; call(G.near6_1913, undefined, t55612, uint32_t(1)); }); Value neon_27935 = ({ const Value t55613 = get(o_27931, NM(546), SITE(35006)); !t55613.none() ? t55613 : Value(1.0); }); Value fl_27936 = ({ const Value t55614 = get(o_27931, NM(224), SITE(35007)); truthy(t55614) ? t55614 : Value((5.0 + double(i32((num(f3300(1.0, s2_27929)) * 6.0)) | i32(0.0)))); }); double h4_27937 = 3.25; double g_27938 = 3.7; double top2_27939 = (g_27938 + (num(fl_27936) * h4_27937)); Value ti_27940 = ({ Value t55615 = G.TILE4_2715; element(t55615, double(i32((num(f3300(2.0, s2_27929)) * 8.0)) | i32(0.0))); }); Value wall4_27941 = ({ const Value t55616[] = {ti_27940}; call(f3_27933, undefined, t55616, uint32_t(1)); }); Value kind3_27942 = f3300(3.0, s2_27929); Value on13_27943 = ({ const Value t55617[] = {K_27925}; call(G.signOn_2695, undefined, t55617, uint32_t(1)); }); bool big3_27944 = less(get(P14_27926, NM(191), SITE(35008)), Value(5.0), 1); Value Z5_27945 = ({ const Value t55618 = get(o_27931, NM(585), SITE(35009)); truthy(t55618) ? t55618 : Value(G.FZ_2692); });
(void)({ const Value t55619[] = {K_27925, P14_27926, X_27930, a2_27927, w_27928, Value(top2_27939), Z5_27945, Value(11.0), ({ const Value t55620[] = {({ const Value t55621 = ti_27940; ({ const Value t55622[] = {Value(function(w3301, "", 1, {}, 2))}; invoke(t55621, NM(41), SITE(35010), t55622, uint32_t(1)); }); })}; call(f3_27933, undefined, t55620, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55619, uint32_t(9)); });
(void)({ const Value t55623 = P14_27926; ({ const Value t55624[] = {a2_27927, Value(0.0), w_27928, Value(top2_27939), wall4_27941}; invoke(t55623, NM(204), SITE(35011), t55624, uint32_t(5)); }); });
bool left_27946 = less(f3300(4.0, s2_27929), Value(0.5), 0); double SW_27947 = (truthy(neon_27935) ? (1.15 + (0.35 * num(f3300(5.0, s2_27929)))) : 0.0); Value wa_27948 = add(a2_27927, Value((left_27946 ? (SW_27947 + 0.15) : 0.3))); double ww_27949 = ((num(w_27928) - SW_27947) - 0.5);
if (less(kind3_27942, Value(0.38), 0)) {
(void)({ const Value t55625[] = {K_27925, P14_27926, wa_27948, Value(g_27938), Value(ww_27949), Value((num(fl_27936) * h4_27937)), Value(Jmax(2.0, double(i32((ww_27949 / 1.7)) | i32(0.0)))), fl_27936, s2_27929, made(SHAPE(512), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2646, undefined, t55625, uint32_t(10)); });
} else {
if (less(kind3_27942, Value(0.7), 0)) {
{
(void)({ const Value t55626[] = {K_27925, P14_27926, wa_27948, Value(g_27938), Value(ww_27949), Value((num(fl_27936) * h4_27937)), Value(Jmax(2.0, double(i32((ww_27949 / 1.4)) | i32(0.0)))), fl_27936, s2_27929, made(SHAPE(512), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2646, undefined, t55626, uint32_t(10)); });
{ double e_27953 = 0.0;
for (; less(Value(e_27953), fl_27936, 0); (e_27953 = (e_27953 + 1.0))) {
if (({ Value t55629 = ({ const Value t55628[] = {s2_27929, Value(e_27953), Value(40.0)}; call(G.hash_29, undefined, t55628, uint32_t(3)); }); less(t55629, Value((0.3 + (0.6 * num(neon_27935)))), 0); })) {
{
Value q2_27954 = ({ Value t55631 = G.BAND_2626; element(t55631, double(i32((num(({ const Value t55630[] = {s2_27929, Value(e_27953), Value(41.0)}; call(G.hash_29, undefined, t55630, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t55632[] = {K_27925, P14_27926, wa_27948, Value(((g_27938 + (e_27953 * h4_27937)) + 2.12)), Value(ww_27949), Value(0.92), ({ const Value t55633[] = {get(G.WORD_2636, NM(396), SITE(35012)), ({ const Value t55634[] = {s2_27929, Value(e_27953), Value(42.0)}; call(G.hash_29, undefined, t55634, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55633, uint32_t(2)); }), q2_27954, made(SHAPE(513), {Value((num(on13_27943) * (0.6 + (0.4 * num(({ const Value t55635[] = {s2_27929, Value(e_27953), Value(43.0)}; call(G.hash_29, undefined, t55635, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate2_2645, undefined, t55632, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_27942, Value(0.86), 0)) {
{
(void)({ const Value t55636 = P14_27926; ({ const Value t55637[] = {wa_27948, Value(g_27938), Value(ww_27949), Value(((num(fl_27936) * h4_27937) - 0.4)), ({ const Value t55638 = K_27925; ({ const Value t55639[] = {({ const Value t55640 = K_27925; ({ const Value t55641[] = {({ const Value t55642 = K_27925; ({ const Value t55643[] = {({ const Value t55644 = L2_27932; ({ const Value t55645[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t55644, NM(229), SITE(35013), t55645, uint32_t(1)); }); }), get(L2_27932, NM(238), SITE(35014)), Value(0.34)}; invoke(t55642, NM(189), SITE(35015), t55643, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t55646[] = {K_27925}; call(G.eve3_2639, undefined, t55646, uint32_t(1)); }))))}; invoke(t55640, NM(189), SITE(35016), t55641, uint32_t(3)); }); })}; invoke(t55638, NM(188), SITE(35017), t55639, uint32_t(1)); }); })}; invoke(t55636, NM(204), SITE(35018), t55637, uint32_t(5)); }); });
(void)({ const Value t55647[] = {K_27925, P14_27926, wa_27948, Value(g_27938), Value(ww_27949), Value((num(fl_27936) * h4_27937)), Value(Jmax(3.0, double(i32((ww_27949 / 1.2)) | i32(0.0)))), fl_27936, s2_27929, made(SHAPE(514), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2646, undefined, t55647, uint32_t(10)); });
}
} else {
{
(void)({ const Value t55648[] = {K_27925, P14_27926, wa_27948, Value(g_27938), Value((ww_27949 * 0.55)), Value((num(fl_27936) * h4_27937)), Value(2.0), fl_27936, s2_27929, made(SHAPE(515), {Value(0.6), Value(0.46)})}; call(G.panes4_2646, undefined, t55648, uint32_t(10)); });
Value l_27955 = Value(array());
{ double e_27956 = 0.0;
for (; less(Value(e_27956), fl_27936, 0); (e_27956 = (e_27956 + 1.0))) {
{
Value x02_27957 = add(wa_27948, Value((ww_27949 * 0.62))); Value x12_27958 = add(wa_27948, Value(ww_27949)); double y_27959 = (g_27938 + (e_27956 * h4_27937));
(void)({ const Value t55650 = l_27955; ({ const Value t55651[] = {listed({listed({(truthy(double(i32(e_27956) & i32(1.0))) ? x12_27958 : x02_27957), Value(y_27959)}), listed({(truthy(double(i32(e_27956) & i32(1.0))) ? x02_27957 : x12_27958), Value((y_27959 + h4_27937))})}), listed({listed({x02_27957, Value(y_27959)}), listed({x12_27958, Value(y_27959)})})}; invoke(t55650, NM(5), SITE(35019), t55651, uint32_t(2)); }); });
}
} }
(void)({ const Value t55652 = P14_27926; ({ const Value t55653[] = {l_27955, ({ const Value t55654[] = {({ const Value t55655 = ti_27940; ({ const Value t55656[] = {Value(function(w3302, "", 1, {}, 2))}; invoke(t55655, NM(41), SITE(35020), t55656, uint32_t(1)); }); })}; call(f3_27933, undefined, t55654, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_27926, NM(191), SITE(35021))))))}; invoke(t55652, NM(205), SITE(35022), t55653, uint32_t(3)); }); });
}
}
}
}
if ((big3_27944 && less(f3300(6.0, s2_27929), Value(0.6), 0))) {
{
Value l_27961 = Value(array());
{ double e_27962 = 1.0;
for (; less(Value(e_27962), fl_27936, 0); (e_27962 = (e_27962 + 1.0))) {
if (less(({ const Value t55658[] = {s2_27929, Value(e_27962), Value(50.0)}; call(G.hash_29, undefined, t55658, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t55659 = l_27961; ({ const Value t55660[] = {listed({add(wa_27948, Value((ww_27949 * 0.86))), Value(((g_27938 + (e_27962 * h4_27937)) + 0.12))})}; invoke(t55659, NM(5), SITE(35023), t55660, uint32_t(1)); }); });
}
} }
for (Walk t55661(l_27961); t55661.next();) { const Value t55662 = listOf(t55661.now()); Value x_27963 = element(t55662, 0.0); Value y_27964 = element(t55662, 1.0);
(void)({ const Value t55663 = P14_27926; ({ const Value t55664[] = {x_27963, y_27964, Value(0.8), Value(0.56), ({ const Value t55665[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_27933, undefined, t55665, uint32_t(1)); }), Value(false)}; invoke(t55663, NM(204), SITE(35024), t55664, uint32_t(6)); }); });
}
}
}
if (less(Z5_27945, Value(60.0), 0)) {
(void)({ Value t55666 = add(a2_27927, Value(0.1)); f3290(K_27925, P14_27926, t55666, (num(w_27928) - 0.2), g_27938, s2_27929, X_27930, undefined); });
}
(void)({ const Value t55667 = P14_27926; ({ const Value t55668[] = {Value((num(a2_27927) - 0.05)), Value((top2_27939 - 0.12)), add(w_27928, Value(0.1)), Value(0.5), ({ const Value t55669[] = {({ const Value t55670 = ti_27940; ({ const Value t55671[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55670, NM(41), SITE(35025), t55671, uint32_t(1)); }); })}; call(f3_27933, undefined, t55669, uint32_t(1)); })}; invoke(t55667, NM(204), SITE(35026), t55668, uint32_t(5)); }); });
if (truthy(neon_27935)) {
{
double x_27966 = (left_27946 ? (num(a2_27927) - 0.1) : ((num(add(a2_27927, w_27928)) - SW_27947) + 0.1)); double n3_27967 = Jmin(num(fl_27936), (3.0 + double(i32((num(f3300(7.0, s2_27929)) * 7.0)) | i32(0.0)))); double hh_27968 = (((num(fl_27936) * h4_27937) / Jmax(n3_27967, 3.0)) * 0.97); bool whole2_27969 = less(f3300(8.0, s2_27929), Value(0.2), 0);
if (whole2_27969) {
{
Value q2_27970 = ({ Value t55672 = G.BAND_2626; element(t55672, double(i32((num(f3300(9.0, s2_27929)) * 8.0)) | i32(0.0))); });
(void)({ const Value t55673[] = {K_27925, P14_27926, Value(x_27966), Value((g_27938 + 0.4)), Value(SW_27947), Value(((num(fl_27936) * h4_27937) * 0.8)), ({ const Value t55674[] = {get(G.WORD_2636, NM(969), SITE(35027)), f3300(10.0, s2_27929)}; call(G.pickOf2_2694, undefined, t55674, uint32_t(2)); }), q2_27970, made(SHAPE(516), {Value(true), on13_27943})}; call(G.plate2_2645, undefined, t55673, uint32_t(9)); });
}
} else {
{ Box* e_27971 = box(Value(0.0));
for (bool t55675 = false;; t55675 = true) { if (t55675) { e_27971 = box(e_27971->v); (e_27971->v = Value((num(e_27971->v) + 1.0)));
 } if (!less(e_27971->v, Value(Jmax(n3_27967, 3.0)), 0)) break;
{
if (less(({ const Value t55676[] = {s2_27929, e_27971->v, Value(60.0)}; call(G.hash_29, undefined, t55676, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_27972 = less(({ const Value t55677[] = {s2_27929, e_27971->v, Value(61.0)}; call(G.hash_29, undefined, t55677, uint32_t(3)); }), Value(0.3), 0); Value q2_27973 = ({ Value t55679 = G.BAND_2626; element(t55679, double(i32((num(({ const Value t55678[] = {s2_27929, e_27971->v, Value(62.0)}; call(G.hash_29, undefined, t55678, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_27974 = less(({ const Value t55680[] = {s2_27929, e_27971->v, Value(64.0)}; call(G.hash_29, undefined, t55680, uint32_t(3)); }), Value(0.06), 0); Value put5_27975 = Value(function(w3304, "put5", 2, {Value(x_27966), Value(g_27938), Value(reinterpret_cast<uint64_t>(e_27971), 0), Value(hh_27968), Value(SW_27947), s2_27929, Value(white2_27972), q2_27973, on13_27943, Value(tired2_27974)}, 2));
if (tired2_27974) {
(void)({ const Value t55681[] = {K_27925, P14_27926, put5_27975}; call(G.alive_1366, undefined, t55681, uint32_t(3)); });
} else {
(void)f3304(K_27925, P14_27926, x_27966, g_27938, e_27971, hh_27968, SW_27947, s2_27929, white2_27972, q2_27973, on13_27943, tired2_27974);
}
}
} }
}
(void)({ const Value t55682 = P14_27926; ({ const Value t55683[] = {listed({listed({listed({Value((x_27966 + (SW_27947 / 2.0))), Value((g_27938 + 0.1))}), listed({Value((x_27966 + (SW_27947 / 2.0))), Value((g_27938 + 0.3))})})}), get(K_27925, NM(196), SITE(35028)), Value(1.0)}; invoke(t55682, NM(205), SITE(35029), t55683, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t55686 = ({ const Value t55684 = neon_27935; !truthy(t55684) ? t55684 : Value(less(Z5_27945, Value(60.0), 0)); }); !truthy(t55686) ? t55686 : Value(less(({ const Value t55685[] = {K_27925}; call(G.eve3_2639, undefined, t55685, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t55687[] = {K_27925, ({ Value t55688 = add(X_27930, a2_27927); add(t55688, Value((left_27946 ? 0.5 : (num(w_27928) - 0.5)))); }), ({ Value t55690 = G.BAND_2626; element(t55690, double(i32((num(({ const Value t55689[] = {s2_27929, Value(1.0), Value(62.0)}; call(G.hash_29, undefined, t55689, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_2728, undefined, t55687, uint32_t(4)); });
}
Value u_27950 = f3300(11.0, s2_27929);
if (less(u_27950, Value(((0.42 * num(neon_27935)) + 0.1)), 0)) {
{
Value q2_27978 = ({ Value t55691 = G.BAND_2626; element(t55691, double(i32((num(f3300(12.0, s2_27929)) * 8.0)) | i32(0.0))); }); double H5_27979 = (3.4 + (2.0 * num(f3300(13.0, s2_27929))));
(void)({ const Value t55692 = P14_27926; ({ const Value t55693[] = {({ const Value t55694 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t55695[] = {Value(function(w3305, "", 1, {a2_27927, w_27928, Value(top2_27939)}, 2))}; invoke(t55694, NM(41), SITE(35030), t55695, uint32_t(1)); }); }), ({ const Value t55696[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_27933, undefined, t55696, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_27926, NM(191), SITE(35031))))))}; invoke(t55692, NM(205), SITE(35032), t55693, uint32_t(3)); }); });
(void)({ const Value t55697[] = {K_27925, P14_27926, add(a2_27927, Value(0.2)), Value((top2_27939 + 1.2)), Value((num(w_27928) - 0.4)), Value(H5_27979), ({ const Value t55698[] = {({ Arr* t55699 = array(6); spread(t55699, get(G.WORD_2636, NM(1605), SITE(35033))); t55699->push(TX(2071)); t55699->push(TX(2072)); t55699->push(TX(2100)); t55699->push(TX(2101)); t55699->push(TX(2102)); Value{t55699}; }), f3300(14.0, s2_27929)}; call(G.pickOf2_2694, undefined, t55698, uint32_t(2)); }), (less(f3300(15.0, s2_27929), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_27978), made(SHAPE(510), {on13_27943, (less(f3300(15.0, s2_27929), Value(0.4), 0) ? q2_27978 : null)})}; call(G.plate2_2645, undefined, t55697, uint32_t(9)); });
if ((less(({ const Value t55700[] = {K_27925}; call(G.eve3_2639, undefined, t55700, uint32_t(1)); }), Value(0.1), 1) && less(f3300(16.0, s2_27929), Value(0.5), 0))) {
(void)({ const Value t55701[] = {K_27925, P14_27926, listed({listed({listed({add(a2_27927, Value(0.2)), Value((top2_27939 + 1.2))}), listed({Value((num(add(a2_27927, w_27928)) - 0.2)), Value((top2_27939 + 1.2))}), listed({Value((num(add(a2_27927, w_27928)) - 0.2)), Value(((top2_27939 + 1.2) + H5_27979))}), listed({add(a2_27927, Value(0.2)), Value(((top2_27939 + 1.2) + H5_27979))}), listed({add(a2_27927, Value(0.2)), Value((top2_27939 + 1.2))})})}), ({ Value t55702 = G.BAND_2626; element(t55702, double(i32((num(f3300(17.0, s2_27929)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_27943}; call(G.tube4_1918, undefined, t55701, uint32_t(6)); });
}
}
} else {
if (less(u_27950, Value(0.8), 0)) {
{
(void)({ const Value t55703 = P14_27926; ({ const Value t55704[] = {add(a2_27927, Value((num(w_27928) * 0.2))), Value((top2_27939 + 0.3)), Value((num(w_27928) * 0.34)), Value(2.4), ({ const Value t55705[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_27933, undefined, t55705, uint32_t(1)); })}; invoke(t55703, NM(204), SITE(35034), t55704, uint32_t(5)); }); });
(void)({ const Value t55706 = P14_27926; ({ const Value t55707[] = {add(a2_27927, Value((num(w_27928) * 0.62))), Value((top2_27939 + 0.3)), Value((num(w_27928) * 0.24)), Value(1.1), ({ const Value t55708[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_27933, undefined, t55708, uint32_t(1)); })}; invoke(t55706, NM(204), SITE(35035), t55707, uint32_t(5)); }); });
if (big3_27944) {
(void)({ const Value t55709 = P14_27926; ({ const Value t55710[] = {listed({listed({listed({add(a2_27927, Value((num(w_27928) * 0.37))), Value((top2_27939 + 2.7))}), listed({add(a2_27927, Value((num(w_27928) * 0.37))), Value((top2_27939 + 6.0))})})}), ({ const Value t55711[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_27933, undefined, t55711, uint32_t(1)); }), Value(1.0)}; invoke(t55709, NM(205), SITE(35036), t55710, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3299(const Call& c) { (void)c;  return Value(f3299(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// scramble 90794
Value f3412(Value K_28674, Value i_28675, Value T4_28676) { Globals& G = *now_; 
Value P14_28677 = ({ const Value t57559[] = {K_28674, T4_28676}; call(G.at6_2743, undefined, t57559, uint32_t(2)); }); Value f3_28678 = ({ const Value t57560[] = {K_28674}; call(G.near6_1913, undefined, t57560, uint32_t(1)); }); const Value t57561 = K_28674; needObject(t57561); Value L2_28679 = get(t57561, NM(190), SITE(35905)); Value c2_28680 = get(t57561, NM(99), SITE(35906)); Value s2_28681 = get(i_28675, NM(72), SITE(35907)); const Value t57562 = T4_28676; needObject(t57562); Value r_28682 = get(t57562, NM(97), SITE(35908));
(void)({ const Value t57563 = P14_28677; ({ const Value t57564[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t57565[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_28678, undefined, t57565, uint32_t(1)); })}; invoke(t57563, NM(204), SITE(35909), t57564, uint32_t(5)); }); });
(void)({ const Value t57566[] = {K_28674, P14_28677, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_28681, made(SHAPE(515), {Value(0.8), Value(0.6)})}; call(G.panes4_2646, undefined, t57566, uint32_t(10)); });
(void)({ const Value t57567[] = {K_28674, P14_28677, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_28681}; call(G.face2_2752, undefined, t57567, uint32_t(8)); });
(void)({ const Value t57568[] = {K_28674, P14_28677, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_28681, Value(3.0))}; call(G.face2_2752, undefined, t57568, uint32_t(8)); });
{ double e_28688 = 0.0;
for (; (e_28688 < 4.0); (e_28688 = (e_28688 + 1.0))) {
(void)({ const Value t57570[] = {K_28674, P14_28677, Value(((-16.4) + (e_28688 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t57571[] = {get(G.WORD_2636, NM(969), SITE(35910)), ({ const Value t57572[] = {Value((20.0 + e_28688))}; call(r_28682, undefined, t57572, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t57571, uint32_t(2)); }), ({ Value t57574 = G.BAND_2626; element(t57574, ({ const Value t57573[] = {add(s2_28681, Value(e_28688)), Value(8.0)}; call(G.mod2_2693, undefined, t57573, uint32_t(2)); })); }), made(SHAPE(533), {Value(1.0)})}; call(G.plate2_2645, undefined, t57570, uint32_t(9)); });
} }
(void)({ const Value t57575 = P14_28677; ({ const Value t57576[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t57577[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_28678, undefined, t57577, uint32_t(1)); })}; invoke(t57575, NM(204), SITE(35911), t57576, uint32_t(5)); }); });
(void)({ const Value t57578[] = {K_28674, P14_28677, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_28681, Value(9.0)), made(SHAPE(515), {Value(0.8), Value(0.6)})}; call(G.panes4_2646, undefined, t57578, uint32_t(10)); });
(void)({ const Value t57579[] = {K_28674, P14_28677, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_28681, Value(6.0))}; call(G.face2_2752, undefined, t57579, uint32_t(8)); });
(void)({ const Value t57580[] = {K_28674, P14_28677, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t57581[] = {get(G.WORD_2636, NM(1605), SITE(35912)), ({ const Value t57582[] = {Value(3.0)}; call(r_28682, undefined, t57582, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t57581, uint32_t(2)); }), ({ Value t57584 = G.BAND_2626; element(t57584, ({ const Value t57583[] = {add(s2_28681, Value(2.0)), Value(8.0)}; call(G.mod2_2693, undefined, t57583, uint32_t(2)); })); }), Value(object())}; call(G.plate2_2645, undefined, t57580, uint32_t(9)); });
Value g_28683 = ({ const Value t57585 = c2_28680; ({ const Value t57586[] = {({ const Value t57587 = P14_28677; ({ const Value t57588[] = {Value((-9.0))}; invoke(t57587, NM(76), SITE(35913), t57588, uint32_t(1)); }); }), Value(0.0), ({ const Value t57589 = P14_28677; ({ const Value t57590[] = {Value(9.0)}; invoke(t57589, NM(76), SITE(35914), t57590, uint32_t(1)); }); }), Value(0.0)}; invoke(t57585, NM(225), SITE(35915), t57586, uint32_t(4)); }); }); Value ga_28684 = ({ const Value t57591 = L2_28679; ({ const Value t57592[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t57591, NM(229), SITE(35916), t57592, uint32_t(1)); }); }); Value hi_28685 = ({ const Value t57593 = K_28674; ({ const Value t57594[] = {ga_28684, get(L2_28679, NM(238), SITE(35917)), Value(0.45)}; invoke(t57593, NM(189), SITE(35918), t57594, uint32_t(3)); }); });
(void)({ const Value t57595 = g_28683; ({ const Value t57596[] = {Value(0.0), ({ const Value t57597 = K_28674; ({ const Value t57598[] = {({ const Value t57599 = K_28674; ({ const Value t57600[] = {ga_28684, G.BLACK19_2622, Value(0.3)}; invoke(t57599, NM(189), SITE(35919), t57600, uint32_t(3)); }); })}; invoke(t57597, NM(188), SITE(35920), t57598, uint32_t(1)); }); })}; invoke(t57595, NM(226), SITE(35921), t57596, uint32_t(2)); }); });
(void)({ const Value t57601 = g_28683; ({ const Value t57602[] = {Value(0.36), ({ const Value t57603 = K_28674; ({ const Value t57604[] = {hi_28685}; invoke(t57603, NM(188), SITE(35922), t57604, uint32_t(1)); }); })}; invoke(t57601, NM(226), SITE(35923), t57602, uint32_t(2)); }); });
(void)({ const Value t57605 = g_28683; ({ const Value t57606[] = {Value(1.0), ({ const Value t57607 = K_28674; ({ const Value t57608[] = {({ const Value t57609 = K_28674; ({ const Value t57610[] = {ga_28684, G.BLACK19_2622, Value(0.34)}; invoke(t57609, NM(189), SITE(35924), t57610, uint32_t(3)); }); })}; invoke(t57607, NM(188), SITE(35925), t57608, uint32_t(1)); }); })}; invoke(t57605, NM(226), SITE(35926), t57606, uint32_t(2)); }); });
(void)({ const Value t57611 = P14_28677; ({ const Value t57612[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_28683}; invoke(t57611, NM(204), SITE(35927), t57612, uint32_t(5)); }); });
{ double e_28689 = 1.0;
for (; (e_28689 < 9.0); (e_28689 = (e_28689 + 1.0))) {
(void)({ const Value t57614 = P14_28677; ({ const Value t57615[] = {Value((-9.0)), Value((e_28689 * 3.0)), Value(18.0), Value(0.3), ({ const Value t57616[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_28678, undefined, t57616, uint32_t(1)); }), Value(false)}; invoke(t57614, NM(204), SITE(35928), t57615, uint32_t(6)); }); });
} }
if (less(({ const Value t57617[] = {K_28674}; call(G.eve3_2639, undefined, t57617, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_28690 = 0.0;
for (; (e_28690 < 8.0); (e_28690 = (e_28690 + 1.0))) {
if (((e_28690 < 3.0) || less(({ const Value t57619[] = {Value((30.0 + e_28690))}; call(r_28682, undefined, t57619, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t57620 = P14_28677; ({ const Value t57621[] = {Value((-9.0)), Value(((e_28690 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t57622 = K_28674; ({ const Value t57623[] = {({ const Value t57624 = K_28674; ({ const Value t57625[] = {G.WARM21_2620, G.COOL4_2621, ({ const Value t57626[] = {Value((40.0 + e_28690))}; call(r_28682, undefined, t57626, uint32_t(1)); })}; invoke(t57624, NM(189), SITE(35929), t57625, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t57627[] = {K_28674}; call(G.eve3_2639, undefined, t57627, uint32_t(1)); }))))}; invoke(t57622, NM(188), SITE(35930), t57623, uint32_t(2)); }); }), Value(false)}; invoke(t57620, NM(204), SITE(35931), t57621, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t57628[] = {K_28674, P14_28677, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t57630 = listed({TX(2153), TX(2154), TX(2155)}); element(t57630, ({ const Value t57629[] = {s2_28681, Value(3.0)}; call(G.mod2_2693, undefined, t57629, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate2_2645, undefined, t57628, uint32_t(9)); });
(void)({ const Value t57631 = P14_28677; ({ const Value t57632[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t57633 = K_28674; ({ const Value t57634[] = {({ const Value t57635 = K_28674; ({ const Value t57636[] = {({ const Value t57637 = L2_28679; ({ const Value t57638[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t57637, NM(229), SITE(35932), t57638, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t57639[] = {K_28674}; call(G.eve3_2639, undefined, t57639, uint32_t(1)); })))))}; invoke(t57635, NM(189), SITE(35933), t57636, uint32_t(3)); }); })}; invoke(t57633, NM(188), SITE(35934), t57634, uint32_t(1)); }); })}; invoke(t57631, NM(204), SITE(35935), t57632, uint32_t(5)); }); });
(void)({ const Value t57640 = P14_28677; ({ const Value t57641[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t57642[] = {K_28674, ({ Value t57644 = G.BAND_2626; element(t57644, ({ const Value t57643[] = {s2_28681, Value(8.0)}; call(G.mod2_2693, undefined, t57643, uint32_t(2)); })); }), Value(0.8)}; call(G.lit4_2641, undefined, t57642, uint32_t(3)); })}; invoke(t57640, NM(204), SITE(35936), t57641, uint32_t(5)); }); });
(void)({ const Value t57645 = P14_28677; ({ const Value t57646[] = {({ const Value t57647[] = {get(G.WORD_2636, NM(826), SITE(35937)), ({ const Value t57648[] = {Value(4.0)}; call(r_28682, undefined, t57648, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t57647, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t57649 = K_28674; ({ const Value t57650[] = {G.WHITE23_2619, Value(0.95)}; invoke(t57649, NM(188), SITE(35938), t57650, uint32_t(2)); }); })}; invoke(t57645, NM(60), SITE(35939), t57646, uint32_t(5)); }); });
(void)({ const Value t57651 = P14_28677; ({ const Value t57652[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t57653[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_28678, undefined, t57653, uint32_t(1)); })}; invoke(t57651, NM(204), SITE(35940), t57652, uint32_t(5)); }); });
(void)({ const Value t57654 = P14_28677; ({ const Value t57655[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t57656 = K_28674; ({ const Value t57657[] = {({ const Value t57658 = K_28674; ({ const Value t57659[] = {({ const Value t57660 = L2_28679; ({ const Value t57661[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t57660, NM(229), SITE(35941), t57661, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t57662[] = {K_28674}; call(G.eve3_2639, undefined, t57662, uint32_t(1)); })))))}; invoke(t57658, NM(189), SITE(35942), t57659, uint32_t(3)); }); })}; invoke(t57656, NM(188), SITE(35943), t57657, uint32_t(1)); }); })}; invoke(t57654, NM(204), SITE(35944), t57655, uint32_t(5)); }); });
double y_28686 = (-1.05);
(void)({ const Value t57663 = P14_28677; ({ const Value t57664[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t57665[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_28678, undefined, t57665, uint32_t(1)); }), Value(false)}; invoke(t57663, NM(203), SITE(35945), t57664, uint32_t(3)); }); });
{ double e_28691 = 0.0;
for (; (e_28691 < 11.0); (e_28691 = (e_28691 + 1.0))) {
{
double x_28692 = ((-8.2) + (e_28691 * 1.62));
(void)({ const Value t57667 = P14_28677; ({ const Value t57668[] = {listed({listed({Value(x_28692), Value((-0.16))}), listed({Value((x_28692 + 0.8)), Value((-0.16))}), listed({Value(((x_28692 + 0.8) + ((x_28692 + 0.8) * 0.12))), Value(y_28686)}), listed({Value((x_28692 + (x_28692 * 0.12))), Value(y_28686)})}), ({ const Value t57669[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_28678, undefined, t57669, uint32_t(1)); }), Value(false)}; invoke(t57667, NM(203), SITE(35946), t57668, uint32_t(3)); }); });
}
} }
double walk4_28687 = Jmod(num(({ double t57671 = (num(get(K_28674, NM(94), SITE(35947))) * 0.036); add(Value(t57671), ({ const Value t57670[] = {Value(5.0)}; call(r_28682, undefined, t57670, uint32_t(1)); })); })), 1.0);
(void)({ const Value t57672[] = {K_28674, Value((num(get(i_28675, NM(81), SITE(35948))) - 13.0)), Value((num(get(i_28675, NM(74), SITE(35949))) - 0.6)), Value(6.0), s2_28681, Value(7.0)}; call(G.crowd_2745, undefined, t57672, uint32_t(6)); });
(void)({ const Value t57673[] = {K_28674, add(get(i_28675, NM(81), SITE(35950)), Value(13.0)), Value((num(get(i_28675, NM(74), SITE(35951))) - 0.6)), Value(6.0), add(s2_28681, Value(1.0)), Value(7.0)}; call(G.crowd_2745, undefined, t57673, uint32_t(6)); });
{ double e_28693 = 0.0;
for (; (e_28693 < 9.0); (e_28693 = (e_28693 + 1.0))) {
{
double d_28694 = (truthy(double(i32(e_28693) & i32(1.0))) ? 1.0 : (-1.0)); double u_28695 = (((walk4_28687 * 34.0) - 4.0) - (2.4 * num(({ const Value t57675[] = {s2_28681, Value(e_28693), Value(8.0)}; call(G.hash_29, undefined, t57675, uint32_t(3)); })))); Value a2_28696 = ({ const Value t57676[] = {Value(u_28695), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_2689, undefined, t57676, uint32_t(4)); });
if (less(a2_28696, Value(0.02), 1)) {
{
Value g0_28697 = get(c2_28680, NM(151), SITE(35952));
(void)({ const double t57677 = (num(g0_28697) * num(a2_28696)); set(c2_28680, NM(151), Value(t57677), SITE(35953)); t57677; });
(void)({ const Value t57678 = K_28674; ({ const Value t57679[] = {add(get(i_28675, NM(81), SITE(35954)), Value((d_28694 * (u_28695 - 13.0)))), Value(({ double t57680 = (num(get(i_28675, NM(74), SITE(35955))) - 0.3); (t57680 - (0.5 * Jmod(e_28693, 3.0))); })), ({ Obj* t57681 = object(4); copyInto(t57681, ({ const Value t57682 = K_28674; ({ const Value t57683[] = {Value(({ double t57684 = (num(s2_28681) * 3.0); (t57684 + e_28693); }))}; invoke(t57682, NM(323), SITE(35956), t57683, uint32_t(1)); }); })); t57681->put(NM(85), Value(d_28694)); t57681->put(NM(79), Value(((u_28695 / 0.72) * M_PI))); t57681->put(NM(10), ((Jmod(e_28693, 4.0) == 1.0) ? TX(60) : ({ 0.0; undefined; }))); Value{t57681}; })}; invoke(t57678, NM(96), SITE(35957), t57679, uint32_t(3)); }); });
(void)({ const Value t57685 = g0_28697; set(c2_28680, NM(151), t57685, SITE(35958)); t57685; });
}
}
}
} }
(void)f3413(K_28674, P14_28677, (-10.6), 0.0, s2_28681);
(void)f3413(K_28674, P14_28677, 10.6, 1.0, s2_28681);
return undefined;
}
Value w3412(const Call& c) { (void)c;  return Value(f3412(c[0], c[1], c[2])); }
// gamehall 91050
Value f3433(Value K_28861, Value i_28862, Value T4_28863) { Globals& G = *now_; 
Value P14_28864 = ({ const Value t58159[] = {K_28861, T4_28863}; call(G.at6_2743, undefined, t58159, uint32_t(2)); }); const Value t58160 = K_28861; needObject(t58160); Value L2_28865 = get(t58160, NM(190), SITE(36157)); Value f3_28866 = ({ const Value t58161[] = {K_28861}; call(G.near6_1913, undefined, t58161, uint32_t(1)); }); Value s2_28867 = get(i_28862, NM(72), SITE(36158)); Value q2_28868 = ({ Value t58163 = G.BAND_2626; element(t58163, ({ const Value t58162[] = {s2_28867, Value(7.0)}; call(G.mod2_2693, undefined, t58162, uint32_t(2)); })); }); Value q22_28869 = ({ Value t58165 = G.BAND_2626; element(t58165, ({ const Value t58164[] = {add(s2_28867, Value(3.0)), Value(7.0)}; call(G.mod2_2693, undefined, t58164, uint32_t(2)); })); });
(void)({ const Value t58166 = P14_28864; ({ const Value t58167[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t58168[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_28866, undefined, t58168, uint32_t(1)); })}; invoke(t58166, NM(204), SITE(36159), t58167, uint32_t(5)); }); });
(void)({ const Value t58169 = P14_28864; ({ const Value t58170[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t58171[] = {K_28861, q2_28868, Value(0.9)}; call(G.lit4_2641, undefined, t58171, uint32_t(3)); })}; invoke(t58169, NM(204), SITE(36160), t58170, uint32_t(5)); }); });
(void)({ const Value t58172 = P14_28864; ({ const Value t58173[] = {TX(2198), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t58174 = K_28861; ({ const Value t58175[] = {G.WHITE23_2619, Value(0.97)}; invoke(t58174, NM(188), SITE(36161), t58175, uint32_t(2)); }); })}; invoke(t58172, NM(60), SITE(36162), t58173, uint32_t(5)); }); });
(void)({ const Value t58176 = P14_28864; ({ const Value t58177[] = {({ Value t58179 = listed({TX(2155), TX(2199), TX(2200)}); element(t58179, ({ const Value t58178[] = {s2_28867, Value(3.0)}; call(G.mod2_2693, undefined, t58178, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t58180 = K_28861; ({ const Value t58181[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t58180, NM(188), SITE(36163), t58181, uint32_t(2)); }); })}; invoke(t58176, NM(60), SITE(36164), t58177, uint32_t(5)); }); });
(void)({ const Value t58182 = P14_28864; ({ const Value t58183[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t58184 = K_28861; ({ const Value t58185[] = {({ const Value t58186 = K_28861; ({ const Value t58187[] = {({ const Value t58188 = L2_28865; ({ const Value t58189[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t58188, NM(229), SITE(36165), t58189, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t58190[] = {K_28861}; call(G.eve3_2639, undefined, t58190, uint32_t(1)); })))))}; invoke(t58186, NM(189), SITE(36166), t58187, uint32_t(3)); }); })}; invoke(t58184, NM(188), SITE(36167), t58185, uint32_t(1)); }); })}; invoke(t58182, NM(204), SITE(36168), t58183, uint32_t(5)); }); });
(void)({ const Value t58191 = P14_28864; ({ const Value t58192[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t58193[] = {K_28861, q22_28869, Value(0.7)}; call(G.lit4_2641, undefined, t58193, uint32_t(3)); })}; invoke(t58191, NM(204), SITE(36169), t58192, uint32_t(5)); }); });
Value l_28870 = Value(array());
{ double e_28872 = 0.0;
for (; (e_28872 <= 26.0); (e_28872 = (e_28872 + 1.0))) {
(void)({ const Value t58195 = l_28870; ({ const Value t58196[] = {listed({Value(((-19.0) + ((e_28872 * 38.0) / 26.0))), Value(11.2)})}; invoke(t58195, NM(5), SITE(36170), t58196, uint32_t(1)); }); });
} }
(void)({ const Value t58197[] = {K_28861, P14_28864, l_28870, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t58198[] = {K_28861}; call(G.eve3_2639, undefined, t58198, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_1966, undefined, t58197, uint32_t(6)); });
Value l2_28871 = Value(array());
{ double e_28873 = 0.0;
for (; (e_28873 <= 14.0); (e_28873 = (e_28873 + 1.0))) {
(void)({ const Value t58200 = l2_28871; ({ const Value t58201[] = {listed({Value(((-8.0) + ((e_28873 * 16.0) / 14.0))), Value(7.0)})}; invoke(t58200, NM(5), SITE(36171), t58201, uint32_t(1)); }); });
} }
(void)({ const Value t58202[] = {K_28861, P14_28864, l2_28871, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t58203[] = {K_28861}; call(G.eve3_2639, undefined, t58203, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_1966, undefined, t58202, uint32_t(6)); });
(void)({ const Value t58204[] = {K_28861, P14_28864, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_28868}; call(G.pole_2749, undefined, t58204, uint32_t(8)); });
(void)({ const Value t58205[] = {K_28861, P14_28864, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1424), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(543), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate2_2645, undefined, t58205, uint32_t(9)); });
(void)({ const Value t58206[] = {K_28861, P14_28864, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2201), q22_28869}; call(G.plate2_2645, undefined, t58206, uint32_t(8)); });
{ double e_28874 = 0.0;
for (; (e_28874 < 5.0); (e_28874 = (e_28874 + 1.0))) {
if (less(({ const Value t58208 = T4_28863; ({ const Value t58209[] = {Value((10.0 + e_28874))}; invoke(t58208, NM(97), SITE(36172), t58209, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t58210[] = {K_28861, Value(({ double t58211 = (num(get(i_28862, NM(81), SITE(36173))) - 15.0); (t58211 + (e_28874 * 6.4)); })), Value((num(get(i_28862, NM(74), SITE(36174))) - 4.0)), ({ Value t58213 = listed({TX(2109), TX(2110), TX(1816), TX(2113), TX(2112)}); element(t58213, ({ const Value t58212[] = {add(s2_28867, Value((e_28874 * 3.0))), Value(5.0)}; call(G.mod2_2693, undefined, t58212, uint32_t(2)); })); }), Value((truthy(double(i32(e_28874) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_28867, Value(e_28874))}; call(G.park3_2746, undefined, t58210, uint32_t(6)); });
}
} }
return undefined;
}
Value w3433(const Call& c) { (void)c;  return Value(f3433(c[0], c[1], c[2])); }
// cardealer 91069
Value f3434(Value K_28875, Value i_28876, Value T4_28877) { Globals& G = *now_; 
Value P14_28878 = ({ const Value t58214[] = {K_28875, T4_28877}; call(G.at6_2743, undefined, t58214, uint32_t(2)); }); const Value t58215 = K_28875; needObject(t58215); Value L2_28879 = get(t58215, NM(190), SITE(36175)); Value f3_28880 = ({ const Value t58216[] = {K_28875}; call(G.near6_1913, undefined, t58216, uint32_t(1)); }); Value s2_28881 = get(i_28876, NM(72), SITE(36176)); Value q2_28882 = ({ Value t58218 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t58218, ({ const Value t58217[] = {s2_28881, Value(3.0)}; call(G.mod2_2693, undefined, t58217, uint32_t(2)); })); });
(void)({ const Value t58219 = P14_28878; ({ const Value t58220[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t58221[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_28880, undefined, t58221, uint32_t(1)); })}; invoke(t58219, NM(204), SITE(36177), t58220, uint32_t(5)); }); });
(void)({ const Value t58222 = P14_28878; ({ const Value t58223[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t58224 = K_28875; ({ const Value t58225[] = {({ const Value t58226 = K_28875; ({ const Value t58227[] = {({ const Value t58228 = K_28875; ({ const Value t58229[] = {({ const Value t58230 = L2_28879; ({ const Value t58231[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t58230, NM(229), SITE(36178), t58231, uint32_t(1)); }); }), get(L2_28879, NM(238), SITE(36179)), Value(0.3)}; invoke(t58228, NM(189), SITE(36180), t58229, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t58232[] = {K_28875}; call(G.eve3_2639, undefined, t58232, uint32_t(1)); })))))}; invoke(t58226, NM(189), SITE(36181), t58227, uint32_t(3)); }); })}; invoke(t58224, NM(188), SITE(36182), t58225, uint32_t(1)); }); })}; invoke(t58222, NM(204), SITE(36183), t58223, uint32_t(5)); }); });
(void)({ const Value t58233 = P14_28878; ({ const Value t58234[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t58235[] = {K_28875, q2_28882, Value(0.8)}; call(G.lit4_2641, undefined, t58235, uint32_t(3)); })}; invoke(t58233, NM(204), SITE(36184), t58234, uint32_t(5)); }); });
(void)({ const Value t58236 = P14_28878; ({ const Value t58237[] = {TX(2202), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t58238 = K_28875; ({ const Value t58239[] = {G.WHITE23_2619, Value(0.97)}; invoke(t58238, NM(188), SITE(36185), t58239, uint32_t(2)); }); })}; invoke(t58236, NM(60), SITE(36186), t58237, uint32_t(5)); }); });
Value l_28883 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t58240(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t58240.next();) { Value a2_28884 = t58240.now();
(void)({ const Value t58241 = P14_28878; ({ const Value t58242[] = {listed({listed({listed({a2_28884, Value(0.0)}), listed({a2_28884, Value(7.0)})})}), ({ const Value t58243[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_28880, undefined, t58243, uint32_t(1)); }), Value(1.4)}; invoke(t58241, NM(205), SITE(36187), t58242, uint32_t(3)); }); });
}
{ double e_28885 = 0.0;
for (; (e_28885 < 22.0); (e_28885 = (e_28885 + 1.0))) {
{
double u_28886 = (e_28885 / 21.0); Value x_28887 = ({ const Value t58245[] = {element(element(l_28883, 0.0), 0.0), element(element(l_28883, 1.0), 0.0), Value(u_28886)}; call(G.mix_26, undefined, t58245, uint32_t(3)); }); double y_28888 = (6.9 - (0.8 * std::fabs(std::sin(((u_28886 * M_PI) * 2.0))))); double d_28889 = (0.14 * std::sin(({ double t58246 = (num(get(K_28875, NM(94), SITE(36188))) * 3.0); (t58246 + e_28885); })));
(void)({ const Value t58247 = P14_28878; ({ const Value t58248[] = {listed({listed({Value((num(x_28887) - 0.3)), Value(y_28888)}), listed({add(x_28887, Value(0.3)), Value(y_28888)}), listed({add(x_28887, Value(d_28889)), Value((y_28888 - 0.7))})}), ({ const Value t58249[] = {({ Value t58250 = G.BAND_2626; element(t58250, Jmod(e_28885, 6.0)); })}; call(f3_28880, undefined, t58249, uint32_t(1)); }), Value(false)}; invoke(t58247, NM(203), SITE(36189), t58248, uint32_t(3)); }); });
}
} }
(void)({ const Value t58251[] = {K_28875, i_28876, Value((-13.0)), Value(14.0), Value((num(get(i_28876, NM(74), SITE(36190))) - 0.6)), Value((num(get(i_28876, NM(74), SITE(36191))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_2744, undefined, t58251, uint32_t(7)); });
{ double e_28890 = 0.0;
for (; (e_28890 < 4.0); (e_28890 = (e_28890 + 1.0))) {
{
(void)({ const Value t58253[] = {K_28875, Value(({ double t58254 = (num(get(i_28876, NM(81), SITE(36192))) - 9.0); (t58254 + (e_28890 * 6.4)); })), Value((num(get(i_28876, NM(74), SITE(36193))) - 3.6)), ({ Value t58256 = listed({TX(2109), TX(2110), TX(2112), TX(2113), TX(2203)}); element(t58256, ({ const Value t58255[] = {add(s2_28881, Value(e_28890)), Value(5.0)}; call(G.mod2_2693, undefined, t58255, uint32_t(2)); })); }), Value(1.0), add(s2_28881, Value((e_28890 * 3.0)))}; call(G.park3_2746, undefined, t58253, uint32_t(6)); });
}
} }
{ double e_28891 = 0.0;
for (; (e_28891 < 3.0); (e_28891 = (e_28891 + 1.0))) {
(void)({ double t58259 = (8.0 + (e_28891 * 1.4)); f3435(K_28875, P14_28878, t58259, 3.0, q2_28882, ({ Value t58258 = listed({TX(2204), TX(2205), TX(2206)}); element(t58258, e_28891); }), undefined); });
} }
return undefined;
}
Value w3434(const Call& c) { (void)c;  return Value(f3434(c[0], c[1], c[2])); }
// gasholder 91312
Value f3448(Value K_29054, Value i_29055, Value T4_29056) { Globals& G = *now_; 
Value P14_29057 = ({ const Value t58809[] = {K_29054, T4_29056}; call(G.at6_2743, undefined, t58809, uint32_t(2)); }); Value q2_29058 = get(T4_29056, NM(197), SITE(36484)); double side7_29059 = ((({ Value t58810 = get(K_29054, NM(582), SITE(36485)); !equal(t58810, ({ 0.0; undefined; })); }) && ({ Value t58813 = get(K_29054, NM(582), SITE(36486)); less(t58813, ({ const Value t58811 = P14_29057; ({ const Value t58812[] = {Value(0.0)}; invoke(t58811, NM(76), SITE(36487), t58812, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t58814(listed({Value((-24.0)), Value(24.0)})); t58814.next();) { Value a2_29060 = t58814.now();
{
(void)({ const Value t58815 = P14_29057; ({ const Value t58816[] = {Value((num(a2_29060) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t58817[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_29058, undefined, t58817, uint32_t(1)); })}; invoke(t58815, NM(204), SITE(36488), t58816, uint32_t(5)); }); });
(void)({ const Value t58818 = P14_29057; ({ const Value t58819[] = {a2_29060, Value(19.0), Value(16.0), ({ const Value t58820[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_29058, undefined, t58820, uint32_t(1)); })}; invoke(t58818, NM(207), SITE(36489), t58819, uint32_t(4)); }); });
(void)({ const Value t58821 = P14_29057; ({ const Value t58822[] = {({ const Value t58823 = global(NM(126), SITE(36490)); ({ const Value t58824[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3449, "", 2, {a2_29060}, 2))}; invoke(t58823, NM(127), SITE(36491), t58824, uint32_t(2)); }); }), ({ const Value t58825[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_29058, undefined, t58825, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_29057, NM(191), SITE(36492))))))}; invoke(t58821, NM(205), SITE(36493), t58822, uint32_t(3)); }); });
(void)({ const Value t58826 = P14_29057; ({ const Value t58827[] = {({ const Value t58830 = ({ const Value t58828 = listed({Value(1.0), Value(2.0)}); ({ const Value t58829[] = {Value(function(w3450, "", 1, {a2_29060}, 2))}; invoke(t58828, NM(41), SITE(36494), t58829, uint32_t(1)); }); }); ({ const Value t58831[] = {({ const Value t58832 = listed({Value(1.0), Value(2.0)}); ({ const Value t58833[] = {Value(function(w3451, "", 1, {a2_29060}, 2))}; invoke(t58832, NM(41), SITE(36495), t58833, uint32_t(1)); }); })}; invoke(t58830, NM(360), SITE(36496), t58831, uint32_t(1)); }); }), ({ const Value t58834[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_29058, undefined, t58834, uint32_t(1)); }), Value(1.0)}; invoke(t58826, NM(205), SITE(36497), t58827, uint32_t(3)); }); });
(void)({ const Value t58835 = P14_29057; ({ const Value t58836[] = {listed({listed({listed({Value((num(a2_29060) - 15.6)), Value(21.0)}), listed({Value((num(a2_29060) - 19.0)), Value(12.0)}), listed({Value((num(a2_29060) - 17.0)), Value(6.0)}), listed({Value((num(a2_29060) - 19.0)), Value(0.7)})})}), ({ const Value t58837[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_29058, undefined, t58837, uint32_t(1)); }), Value(1.4)}; invoke(t58835, NM(205), SITE(36498), t58836, uint32_t(3)); }); });
for (Walk t58838(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t58838.next();) { const Value t58839 = listOf(t58838.now()); Value y_29065 = element(t58839, 0.0); Value r_29066 = element(t58839, 1.0);
(void)({ const Value t58840 = P14_29057; ({ const Value t58841[] = {listed({listed({Value((num(a2_29060) - num(r_29066))), y_29065}), listed({a2_29060, Value((num(y_29065) - 1.6)), add(a2_29060, r_29066), y_29065})}), null, ({ const Value t58842[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_29058, undefined, t58842, uint32_t(1)); })}; invoke(t58840, NM(456), SITE(36499), t58841, uint32_t(3)); }); });
}
(void)({ const Value t58843 = P14_29057; ({ const Value t58844[] = {listed({listed({add(a2_29060, Value((side7_29059 * 13.4))), Value(27.0)}), listed({add(a2_29060, Value((side7_29059 * 15.2))), Value(20.0), add(a2_29060, Value((side7_29059 * 12.0))), Value(9.0)}), listed({add(a2_29060, Value((side7_29059 * 11.4))), Value(19.0), add(a2_29060, Value((side7_29059 * 13.4))), Value(27.0)})}), ({ const Value t58845 = K_29054; ({ const Value t58846[] = {({ const Value t58847 = K_29054; ({ const Value t58848[] = {get(get(K_29054, NM(190), SITE(36500)), NM(238), SITE(36501)), G.WHITE23_2619, Value(0.3)}; invoke(t58847, NM(189), SITE(36502), t58848, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_29054, NM(190), SITE(36503)), NM(223), SITE(36504)))))}; invoke(t58845, NM(188), SITE(36505), t58846, uint32_t(2)); }); }), Value(false)}; invoke(t58843, NM(456), SITE(36506), t58844, uint32_t(3)); }); });
}
}
if (less(({ const Value t58849[] = {K_29054}; call(G.eve3_2639, undefined, t58849, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t58850 = T4_29056; ({ const Value t58851[] = {({ const Value t58852 = P14_29057; ({ const Value t58853[] = {Value((-24.0))}; invoke(t58852, NM(76), SITE(36507), t58853, uint32_t(1)); }); }), ({ const Value t58854 = P14_29057; ({ const Value t58855[] = {Value(35.0)}; invoke(t58854, NM(198), SITE(36508), t58855, uint32_t(1)); }); }), Value(1.8), G.RED12_2623}; invoke(t58850, NM(180), SITE(36509), t58851, uint32_t(4)); }); });
(void)({ const Value t58856 = T4_29056; ({ const Value t58857[] = {({ const Value t58858 = P14_29057; ({ const Value t58859[] = {Value(24.0)}; invoke(t58858, NM(76), SITE(36510), t58859, uint32_t(1)); }); }), ({ const Value t58860 = P14_29057; ({ const Value t58861[] = {Value(35.0)}; invoke(t58860, NM(198), SITE(36511), t58861, uint32_t(1)); }); }), Value(1.8), G.RED12_2623}; invoke(t58856, NM(180), SITE(36512), t58857, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3448(const Call& c) { (void)c;  return Value(f3448(c[0], c[1], c[2])); }
// face4 96149
Value f3555(Value s0_29846, Value s1_29847, double y02_29848, double y12_29849, Value c3_29850, double f3_29851, Value L2_29790, Value a2_29794, Value F6_29830) { 
return ({ const Value t60373 = L2_29790; ({ const Value t60374[] = {({ const Value t60375[] = {s1_29847, Value((num(F6_29830) - f3_29851)), Value(y02_29848)}; call(a2_29794, undefined, t60375, uint32_t(3)); }), ({ const Value t60376[] = {s0_29846, Value((num(F6_29830) - f3_29851)), Value(y02_29848)}; call(a2_29794, undefined, t60376, uint32_t(3)); }), ({ const Value t60377[] = {s0_29846, Value((num(F6_29830) - f3_29851)), Value(y12_29849)}; call(a2_29794, undefined, t60377, uint32_t(3)); }), ({ const Value t60378[] = {s1_29847, Value((num(F6_29830) - f3_29851)), Value(y12_29849)}; call(a2_29794, undefined, t60378, uint32_t(3)); }), c3_29850, Value(3.0)}; invoke(t60373, NM(1588), SITE(37248), t60374, uint32_t(6)); }); });
}
// function 97808
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0];  Value s2_29973 = c[0]; 
return Value((((({ Value t60718 = ({ const Value t60717[] = {get(q2_29962, NM(297), SITE(37653)), get(q2_29962, NM(597), SITE(37654)), Value((num(get(s2_29973, NM(297), SITE(37655))) - 0.3)), add(get(s2_29973, NM(597), SITE(37656)), Value(0.3))}; call(G.cross2_2987, undefined, t60717, uint32_t(4)); }); less(t60718, Value((0.55 * num(get(q2_29962, NM(32), SITE(37657))))), 1); }) && ({ Value t60719 = get(q2_29962, NM(598), SITE(37658)); less(t60719, add((truthy(get(s2_29973, NM(209), SITE(37662))) ? get(get(s2_29973, NM(209), SITE(37659)), NM(599), SITE(37660)) : get(s2_29973, NM(599), SITE(37661))), Value(0.45)), 0); })) && ({ Value t60720 = get(q2_29962, NM(598), SITE(37663)); less(t60720, Value((num(get(s2_29973, NM(598), SITE(37664))) - 0.3)), 1); })) && !truthy(get(s2_29973, NM(542), SITE(37665)))));
}
// steps2 97911
Value f3576(Value s2_30004) { Globals& G = *now_; 
if (truthy(({ const Value t60816 = ({ const Value t60815 = get(s2_30004, NM(1643), SITE(37771)); !truthy(t60815) ? t60815 : Value(equal(get(s2_30004, NM(9), SITE(37772)), TX(2242))); }); !truthy(t60816) ? t60816 : Value(less(get(s2_30004, NM(827), SITE(37773)), Value(3.0), 1)); }))) {
{
double m4_30015 = (num(({ Value t60817 = get(s2_30004, NM(297), SITE(37774)); add(t60817, get(s2_30004, NM(597), SITE(37775))); })) / 2.0); Value a3_30016 = add(get(s2_30004, NM(297), SITE(37776)), Value(0.06)); double b2_30017 = (num(get(s2_30004, NM(597), SITE(37777))) - 0.06);
double y2_30018 = (num(get(s2_30004, NM(599), SITE(37778))) - 0.5);
for (Walk t60818(get(s2_30004, NM(571), SITE(37779))); t60818.next();) { const Value t60819 = listOf(t60818.now()); Value x_30020 = element(t60819, 0.0); Value v_30021 = element(t60819, 1.0);
{
double e_30022 = ({ double t60820 = (num(x_30020) - num(a3_30016)); Jmin(t60820, (b2_30017 - num(x_30020))); });
if (((e_30022 > 0.3) && (e_30022 < ((m4_30015 - num(a3_30016)) - 0.2)))) {
(void)(y2_30018 = ({ double t60824 = y2_30018; Jmin(t60824, num(({ Value t60823 = get(s2_30004, NM(598), SITE(37780)); add(t60823, Value((({ double t60822 = Jmax(0.1, ({ double t60821 = (num(v_30021) - 0.12); (t60821 - num(get(s2_30004, NM(598), SITE(37781)))); })); (t60822 * (m4_30015 - num(a3_30016))); }) / e_30022))); }))); }));
}
}
}
if (({ double t60825 = y2_30018; less(Value(t60825), add(get(s2_30004, NM(598), SITE(37782)), Value(0.5)), 0); })) {
return null;
}
Value D10_30019 = get(s2_30004, NM(827), SITE(37783));
(void)({ const double t60826 = 0.45; set(s2_30004, NM(827), Value(t60826), SITE(37784)); t60826; });
(void)({ const double t60827 = 1.0; set(s2_30004, NM(313), Value(t60827), SITE(37785)); t60827; });
return ({ Obj* t60828 = object(15); copyInto(t60828, s2_30004); t60828->put(NM(571), listed({listed({a3_30016, get(s2_30004, NM(598), SITE(37786))}), listed({Value(b2_30017), get(s2_30004, NM(598), SITE(37787))}), listed({Value(m4_30015), Value(y2_30018)})})); t60828->put(NM(297), a3_30016); t60828->put(NM(597), Value(b2_30017)); t60828->put(NM(599), Value(y2_30018)); t60828->put(NM(155), Value(({ double t60829 = y2_30018; (t60829 - num(get(s2_30004, NM(598), SITE(37788)))); }))); t60828->put(NM(38), Value(0.0)); t60828->put(NM(423), Value((b2_30017 - num(a3_30016)))); t60828->put(NM(169), add(get(s2_30004, NM(169), SITE(37789)), Value(0.3))); t60828->put(NM(827), Value((num(D10_30019) - 0.3))); t60828->put(NM(86), Value((num(get(s2_30004, NM(86), SITE(37790))) - 0.5))); t60828->put(NM(1645), Value(1.0)); t60828->put(NM(313), Value(0.0)); t60828->put(NM(1643), Value(0.0)); t60828->put(NM(214), Value(array())); Value{t60828}; });
}
}
if (truthy(({ const Value t60838 = ({ const Value t60837 = ({ const Value t60836 = ({ const Value t60835 = ({ const Value t60834 = ({ const Value t60832 = ({ const Value t60831 = ({ const bool t60830 = !equal(get(s2_30004, NM(9), SITE(37791)), TX(2242)); t60830 ? Value(t60830) : get(s2_30004, NM(209), SITE(37792)); }); truthy(t60831) ? t60831 : get(s2_30004, NM(1175), SITE(37793)); }); truthy(t60832) ? t60832 : Value(equal(get(s2_30004, NM(1640), SITE(37794)), TX(2240))); }); truthy(t60834) ? t60834 : Value(({ Value t60833 = get(s2_30004, NM(38), SITE(37795)); less(t60833, Value((0.5 * num(get(s2_30004, NM(423), SITE(37796))))), 1); })); }); truthy(t60835) ? t60835 : Value(less(lengthOf(get(s2_30004, NM(571), SITE(37797)), SITE(37798)), Value(8.0), 0)); }); truthy(t60836) ? t60836 : Value(less(get(s2_30004, NM(32), SITE(37799)), Value(3.0), 0)); }); truthy(t60837) ? t60837 : Value(less(get(s2_30004, NM(32), SITE(37800)), Value(30.0), 1)); }); truthy(t60838) ? t60838 : Value(less(get(s2_30004, NM(827), SITE(37801)), Value(3.0), 0)); }))) {
return null;
}
Value p_30005 = ({ const Value t60839[] = {get(s2_30004, NM(571), SITE(37802))}; call(G.ccw_2993, undefined, t60839, uint32_t(1)); });
double n3_30006 = 0.0;
{ double i_30023 = 0.0;
for (; ({ double t60841 = i_30023; less(Value(t60841), lengthOf(p_30005, SITE(37803)), 0); }); (i_30023 = (i_30023 + 1.0))) {
{
Value a3_30024 = element(p_30005, i_30023); Value b2_30025 = element(p_30005, ({ double t60842 = (i_30023 + 1.0); Jmod(t60842, num(lengthOf(p_30005, SITE(37804)))); }));
if (((less(({ const Value t60843[] = {Value(({ Value t60844 = element(a3_30024, 1.0); (num(t60844) - num(element(b2_30025, 1.0))); }))}; call(G.abs10_2978, undefined, t60843, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t60845[] = {Value(({ Value t60846 = element(a3_30024, 0.0); (num(t60846) - num(element(b2_30025, 0.0))); }))}; call(G.abs10_2978, undefined, t60845, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t60847 = element(a3_30024, 1.0); less(t60847, add(get(s2_30004, NM(598), SITE(37805)), Value(0.1)), 1); }))) {
(n3_30006 = (n3_30006 + 1.0));
}
}
} }
if ((n3_30006 < 4.0)) {
return null;
}
double ya_30007 = (-1000000000.0); double yb_30008 = (-1000000000.0);
for (Walk t60848(p_30005); t60848.next();) { Value q2_30026 = t60848.now();
{
if (less(({ const Value t60849[] = {Value(({ Value t60850 = element(q2_30026, 0.0); (num(t60850) - num(get(s2_30004, NM(297), SITE(37806)))); }))}; call(G.abs10_2978, undefined, t60849, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_30007 = ({ double t60851 = ya_30007; Jmax(t60851, num(element(q2_30026, 1.0))); }));
}
if (less(({ const Value t60852[] = {Value(({ Value t60853 = element(q2_30026, 0.0); (num(t60853) - num(get(s2_30004, NM(597), SITE(37807)))); }))}; call(G.abs10_2978, undefined, t60852, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_30008 = ({ double t60854 = yb_30008; Jmax(t60854, num(element(q2_30026, 1.0))); }));
}
}
}
double y_30009 = (({ double t60855 = ya_30007; Jmin(t60855, yb_30008); }) - 0.25); double m3_30010 = (num(({ Value t60856 = get(s2_30004, NM(297), SITE(37808)); add(t60856, get(s2_30004, NM(597), SITE(37809))); })) / 2.0); Value a2_30011 = add(get(s2_30004, NM(297), SITE(37810)), Value(0.06)); double b_30012 = (num(get(s2_30004, NM(597), SITE(37811))) - 0.06);
if ((less(Value(y_30009), add(get(s2_30004, NM(598), SITE(37812)), Value(0.05)), 0) || (y_30009 > (num(get(s2_30004, NM(599), SITE(37813))) - 1.0)))) {
return null;
}
Value D9_30013 = get(s2_30004, NM(827), SITE(37814));
(void)({ const double t60857 = 0.5; set(s2_30004, NM(827), Value(t60857), SITE(37815)); t60857; });
(void)({ const double t60858 = 1.0; set(s2_30004, NM(313), Value(t60858), SITE(37816)); t60858; });
Value h4_30014 = ({ Obj* t60859 = object(10); copyInto(t60859, s2_30004); t60859->put(NM(571), listed({listed({a2_30011, get(s2_30004, NM(598), SITE(37817))}), listed({Value(b_30012), get(s2_30004, NM(598), SITE(37818))}), listed({Value(b_30012), Value(y_30009)}), listed({Value(m3_30010), Value((num(get(s2_30004, NM(599), SITE(37819))) - 0.55))}), listed({a2_30011, Value(y_30009)})})); t60859->put(NM(297), a2_30011); t60859->put(NM(597), Value(b_30012)); t60859->put(NM(599), Value((num(get(s2_30004, NM(599), SITE(37820))) - 0.55))); t60859->put(NM(169), add(get(s2_30004, NM(169), SITE(37821)), Value(0.3))); t60859->put(NM(827), Value((num(D9_30013) - 0.3))); t60859->put(NM(86), Value((num(get(s2_30004, NM(86), SITE(37822))) - 0.5))); t60859->put(NM(1645), Value(1.0)); t60859->put(NM(313), Value(0.0)); Value{t60859}; });
return h4_30014;
}
// function 98217
Value w3610(const Call& c) { (void)c;   const Value r4_30133 = c.fn->held_()[0]; const double g_30145 = num(c.fn->held_()[1]); const Value rise_30140 = c.fn->held_()[2];  Value x_30179 = c[0]; Value y_30180 = c[1]; Value b2_30181 = c[2]; 
return listed({b2_30181, Value((((num(y_30180) - num(get(r4_30133, NM(598), SITE(38239)))) * g_30145) / num(rise_30140)))});
}
// n3 98270
Value f3629(Value t_30276, double sl_30270, Box* ex_30119, Box* eb_30120) { 
return f3630(Value(std::sin(num(t_30276))), sl_30270, (-std::cos(num(t_30276))), ex_30119, eb_30120);
}
// function 101749
Value w3813(const Call& c) { (void)c;   const double reach5_31389 = num(c.fn->held_()[0]); const Value plan8_31380 = c.fn->held_()[1]; const Value from3_31382 = c.fn->held_()[2]; const Value len_31381 = c.fn->held_()[3];  Value dir_31400 = c[0]; 
Value l_31401 = Value(array());
{ double d_31402 = 0.0;
for (; (d_31402 < reach5_31389); (void)(d_31402 = (d_31402 + 0.5))) {
(void)({ const Value t63037 = l_31401; ({ const Value t63038[] = {Value(std::fabs(({ Value t63043 = ({ const Value t63039[] = {({ Value t63040 = (less(dir_31400, Value(0.0), 1) ? from3_31382 : len_31381); add(t63040, Value((num(dir_31400) * (d_31402 + 0.5)))); })}; call(plan8_31380, undefined, t63039, uint32_t(1)); }); (num(t63043) - num(({ const Value t63041[] = {({ Value t63042 = (less(dir_31400, Value(0.0), 1) ? from3_31382 : len_31381); add(t63042, Value((num(dir_31400) * d_31402))); })}; call(plan8_31380, undefined, t63041, uint32_t(1)); }))); })))}; invoke(t63037, NM(5), SITE(39418), t63038, uint32_t(1)); }); });
} }
return l_31401;
}
// function 102430
Value w3957(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32142 = c[0]; 
return Value(({ Value t64441 = get(skin2_31993, NM(38), SITE(40163)); (num(t64441) - num(element(p_32142, 1.0))); }));
}
// rear 102862
Value w4041(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value low9_32591 = c.fn->held_()[1]; const double w_32590 = num(c.fn->held_()[2]); const Value near11_32594 = c.fn->held_()[3]; const Value s2_32588 = c.fn->held_()[4];  Value P14_32596 = c[0]; 
(void)({ const Value t64746 = P14_32596; ({ Arr* t64747 = array(1); spread(t64747, get(q2_32587, NM(97), SITE(40295))); const Value t64747r = invoke(t64746, NM(513), SITE(40296), t64747->a, uint32_t(t64747->n)); keep(t64747); t64747r; }); });
(void)({ const Value t64748[] = {P14_32596, Value(({ Value t64749 = element(get(q2_32587, NM(97), SITE(40297)), 0.0); (num(t64749) - (num(element(get(q2_32587, NM(97), SITE(40298)), 2.0)) * 0.3)); })), Value((num(low9_32591) - 6.0))}; call(G.below_3176, undefined, t64748, uint32_t(3)); });
if (!equal(get(q2_32587, NM(764), SITE(40299)), Value(0.0))) {
(void)({ Arr* t64750 = array(5); t64750->push(P14_32596); t64750->push(({ const Value t64754 = ({ Value t64752; t64752 = ({ const Value t64753 = get(q2_32587, NM(764), SITE(40300)); if (t64753.none()) goto L64751; element(t64753, 1.0); }); L64751: t64752; }); !t64754.none() ? t64754 : Value((w_32590 - 5.0)); })); t64750->push(near11_32594); spread(t64750, (truthy(get(q2_32587, NM(764), SITE(40304))) ? listed({add(element(get(q2_32587, NM(764), SITE(40301)), 0.0), Value(4.0)), element(get(q2_32587, NM(764), SITE(40302)), 2.0), ({ const Value t64755 = element(get(q2_32587, NM(764), SITE(40303)), 3.0); truthy(t64755) ? t64755 : TX(1430); })}) : listed({Value(17.0), Value(12.0), TX(1430)}))); t64750->push(Value(true)); const Value t64750r = call(G.ears2_3178, undefined, t64750->a, uint32_t(t64750->n)); keep(t64750); t64750r; });
}
(void)({ const Value t64756 = P14_32596; ({ const Value t64757[] = {({ const Value t64758[] = {s2_32588}; call(G.shell2_3167, undefined, t64758, uint32_t(1)); })}; invoke(t64756, NM(154), SITE(40305), t64757, uint32_t(1)); }); });
bool own8_32597 = equal(({ Value t64760; t64760 = ({ const Value t64761 = get(q2_32587, NM(110), SITE(40306)); if (t64761.none()) goto L64759; element(t64761, 2.0); }); L64759: t64760; }), TX(1430));
if (own8_32597) {
(void)({ Arr* t64762 = array(2); t64762->push(P14_32596); spread(t64762, get(q2_32587, NM(110), SITE(40307))); const Value t64762r = call(G.bump2_5881, undefined, t64762->a, uint32_t(t64762->n)); keep(t64762); t64762r; });
}
(void)({ const Value t64763[] = {P14_32596, ({ const Value t64764[] = {s2_32588}; call(G.shell2_3167, undefined, t64764, uint32_t(1)); }), Value(function(w4042, "", 0, {q2_32587, P14_32596}, 2))}; call(G.inside7_3169, undefined, t64763, uint32_t(3)); });
(void)f4022(P14_32596, s2_32588, ({ const Value t64765 = get(q2_32587, NM(107), SITE(40308)); !t64765.none() ? t64765 : Value(1.0); }));
if (truthy(({ const Value t64766 = get(q2_32587, NM(110), SITE(40309)); !truthy(t64766) ? t64766 : Value(!own8_32597); }))) {
(void)({ Arr* t64767 = array(2); t64767->push(P14_32596); spread(t64767, get(q2_32587, NM(110), SITE(40310))); const Value t64767r = call(G.bump2_5881, undefined, t64767->a, uint32_t(t64767->n)); keep(t64767); t64767r; });
}
if (truthy(get(q2_32587, NM(709), SITE(40311)))) {
for (Walk t64768(get(q2_32587, NM(709), SITE(40312))); t64768.next();) { const Value t64769 = listOf(t64768.now()); Value x_32598 = element(t64769, 0.0); Value r_32599 = element(t64769, 2.0);
(void)({ const Value t64770[] = {P14_32596, x_32598, Value((num(low9_32591) - 0.4)), r_32599}; call(G.pipe2_3177, undefined, t64770, uint32_t(4)); });
}
}
if (truthy(get(q2_32587, NM(231), SITE(40313)))) {
{
Value v_32600 = get(q2_32587, NM(231), SITE(40314)); Value d_32601 = ({ Arr* t64771 = array(1); spread(t64771, v_32600); const Value t64771r = call(G.pan_3164, undefined, t64771->a, uint32_t(t64771->n)); keep(t64771); t64771r; });
(void)({ Value t64774 = element(v_32600, 0.0); Value t64775 = ({ Value t64773 = element(v_32600, 2.0); add(t64773, ({ const Value t64772 = element(v_32600, 6.0); truthy(t64772) ? t64772 : Value(0.0); })); }); f4024(P14_32596, d_32601, t64774, t64775, get(q2_32587, NM(1712), SITE(40315))); });
(void)({ const Value t64776[] = {P14_32596, d_32601, Value(function(w4043, "", 0, {q2_32587, P14_32596, v_32600, Value(w_32590)}, 2))}; call(G.inside7_3169, undefined, t64776, uint32_t(3)); });
if (!equal(get(q2_32587, NM(381), SITE(40316)), Value(0.0))) {
{ Value y_32602 = add(element(v_32600, 0.0), Value(6.0));
for (; ({ Value t64778 = y_32602; less(t64778, Value((num(element(v_32600, 2.0)) - 4.0)), 0); }); (void)(y_32602 = add(y_32602, Value(4.2)))) {
(void)({ const Value t64779 = P14_32596; ({ const Value t64780[] = {glue({TX(2295), Value(((-num(element(v_32600, 1.0))) * 0.72)), TX(25), ({ const Value t64781[] = {y_32602}; call(G.N4_3159, undefined, t64781, uint32_t(1)); }), TX(2296), Value((num(element(v_32600, 1.0)) * 0.72)), TX(25), ({ const Value t64782[] = {y_32602}; call(G.N4_3159, undefined, t64782, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t64779, NM(156), SITE(40317), t64780, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_32587, NM(759), SITE(40318)))) {
(void)({ const Value t64783 = P14_32596; ({ const Value t64784[] = {glue({TX(2313), add(element(v_32600, 0.0), Value(1.0)), TX(2296), Value((num(element(v_32600, 1.0)) * 0.62)), TX(25), add(element(v_32600, 0.0), Value(4.0))}), Value(1.1), TX(1408), Value(0.95)}; invoke(t64783, NM(156), SITE(40319), t64784, uint32_t(4)); }); });
}
}
}
(void)({ const Value t64785 = q2_32587; ({ const Value t64786[] = {P14_32596}; invoke(t64785, NM(508), SITE(40320), t64786, uint32_t(1)); }); });
if (truthy(get(q2_32587, NM(542), SITE(40321)))) {
(void)({ Arr* t64787 = array(2); t64787->push(P14_32596); spread(t64787, get(q2_32587, NM(542), SITE(40322))); const Value t64787r = call(G.plate3_5882, undefined, t64787->a, uint32_t(t64787->n)); keep(t64787); t64787r; });
}
(void)({ const Value t64788 = P14_32596; ({ const Value t64789[] = {({ const Value t64790[] = {s2_32588}; call(G.shell2_3167, undefined, t64790, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64788, NM(156), SITE(40323), t64789, uint32_t(4)); }); });
(void)({ Value t64792; t64792 = ({ const Value t64793 = q2_32587; const Value t64794 = get(t64793, NM(454), SITE(40324)); if (t64794.none()) goto L64791; ({ const Value t64795[] = {P14_32596, Value(1.0)}; call(t64794, t64793, t64795, uint32_t(2)); }); }); L64791: t64792; });
return undefined;
}
// brush 107690
Value f4090(Value P14_32831) { Globals& G = *now_; 
double x_32832 = 82.0;
{ double i_32833 = 0.0;
for (; (i_32833 < 15.0); (i_32833 = (i_32833 + 1.0))) {
{
double a2_32834 = (((i_32833 / 14.0) - 0.5) * 2.0);
(void)({ const Value t65724 = P14_32831; ({ const Value t65725[] = {glue({TX(2295), ({ const Value t65726[] = {Value((x_32832 + (a2_32834 * 9.0)))}; call(G.N4_3159, undefined, t65726, uint32_t(1)); }), TX(2358), ({ const Value t65727[] = {Value((x_32832 + (a2_32834 * 22.0)))}; call(G.N4_3159, undefined, t65727, uint32_t(1)); }), TX(25), ({ const Value t65728[] = {Value((2.0 + ((2.0 * a2_32834) * a2_32834)))}; call(G.N4_3159, undefined, t65728, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_32833) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t65724, NM(1709), SITE(40704), t65725, uint32_t(4)); }); });
}
} }
(void)({ const Value t65729 = P14_32831; ({ const Value t65730[] = {({ const Value t65731[] = {Value(x_32832), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65731, uint32_t(4)); }), TX(2318)}; invoke(t65729, NM(169), SITE(40705), t65730, uint32_t(2)); }); });
(void)({ const Value t65732 = P14_32831; ({ const Value t65733[] = {({ const Value t65734[] = {Value(x_32832), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65734, uint32_t(4)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t65732, NM(1709), SITE(40706), t65733, uint32_t(4)); }); });
return undefined;
}
// function 120648
Value w4104(const Call& c) { (void)c;   const double x02_32912 = num(c.fn->held_()[0]); const double x12_32913 = num(c.fn->held_()[1]); const double L2_32911 = num(c.fn->held_()[2]);  Value i_32926 = c[0]; 
return Value(((equal(get(i_32926, NM(9), SITE(40818)), TX(17)) || equal(get(i_32926, NM(9), SITE(40819)), TX(18))) && (std::fabs((num(get(i_32926, NM(81), SITE(40820))) - ((x02_32912 + x12_32913) / 2.0))) < ((L2_32911 / 2.0) + 140.0))));
}
// function 125425
Value w4121(const Call& c) { (void)c;   const double s2_33016 = num(c.fn->held_()[0]);  const Value t66009 = listOf(c[0]); Value u_33025 = element(t66009, 0.0); Value v_33026 = element(t66009, 1.0); 
return listed({Value(((-num(u_33025)) * s2_33016)), v_33026});
}
// one7 125431
Value f4124(double s3_33039, Value a2_33032, Value b_33033, Value u_33034, double n3_33036) { 
return glue({TX(2372), Value(((num(a2_33032) - 0.8) * s3_33039)), TX(25), add(b_33033, Value(0.2)), TX(2296), Value((({ double t66029 = (num(a2_33032) - 9.0); (t66029 + ((num(u_33034) - num(a2_33032)) * n3_33036)); }) * s3_33039)), TX(2373), Value((260.0 * s3_33039)), TX(2373), Value((260.0 * s3_33039)), TX(25), add(b_33033, Value(0.2)), TX(2297)});
}
// tone3 130718
Value f4174(double v_33464, Value light4_33450, Value c2_33458) { 
return ({ const Value t67105 = light4_33450; ({ const Value t67106[] = {({ const Value t67107 = c2_33458; ({ const Value t67108[] = {Value(function(w4175, "", 1, {Value(v_33464)}, 2))}; invoke(t67107, NM(41), SITE(41511), t67108, uint32_t(1)); }); })}; invoke(t67105, NM(229), SITE(41512), t67106, uint32_t(1)); }); });
}
// things20 139068
Value f4293(Value s2_34068) { 
return ({ const Value t68267 = ({ Value t68265; t68265 = ({ const Value t68266 = get(s2_34068, NM(1054), SITE(42525)); if (t68266.none()) goto L68264; get(t68266, NM(1326), SITE(42526)); }); L68264: t68265; }); truthy(t68267) ? t68267 : Value(array()); });
}
// on13 139887
Value f4387(Value k_34319, Value mine4_34310, Value car3_34307, Value out7_34314) { 
if (truthy(({ const Value t69014 = mine4_34310; !truthy(t69014) ? t69014 : Value(!truthy(element(get(car3_34307, NM(1915), SITE(43172)), k_34319))); }))) {
(void)({ const Value t69015 = out7_34314; ({ const Value t69016[] = {k_34319}; invoke(t69015, NM(5), SITE(43173), t69016, uint32_t(1)); }); });
}
return undefined;
}
// function 141961
Value w4524(const Call& c) { (void)c;     Value x_34832 = c[0]; 
return ({ const Value t71045 = regex(TX(3228), ""); ({ const Value t71046[] = {x_34832}; invoke(t71045, NM(186), SITE(45170), t71046, uint32_t(1)); }); });
}
// function 143198
Value w4628(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p3_35201 = c[0]; 
(void)({ const Value t72127 = p3_35201; ({ const Value t72128[] = {Value((-0.21)), Value((truthy(get(s2_35158, NM(2031), SITE(46040))) ? 0.0 : (-0.62))), Value(function(w4629, "", 1, {s2_35158}, 2))}; invoke(t72127, NM(404), SITE(46041), t72128, uint32_t(3)); }); });
return undefined;
}
// function 143718
Value w4677(const Call& c) { (void)c;     Value p2_35332 = c[0]; 
(void)({ const Value t72424 = p2_35332; ({ const Value t72425[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1532), Value(0.8), Value(0.008)}; invoke(t72424, NM(97), SITE(46242), t72425, uint32_t(7)); }); });
(void)({ const Value t72426 = p2_35332; ({ const Value t72427[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1525), Value(0.5), Value(0.005)}; invoke(t72426, NM(97), SITE(46243), t72427, uint32_t(7)); }); });
return undefined;
}
// M6 143754
Value f4679(Value q2_35348, double left_35337) { 
return add(Value(left_35337), q2_35348);
}
// cat 143925
Value f4696(Value p_35390, Value t_35391, Value s2_35392) { if (missing(s2_35392)) s2_35392 = Value(object()); 
Value f3_35393 = TX(3628); double tail3_35394 = (std::sin((num(t_35391) * 1.3)) * 0.05); bool blink2_35395 = (Jmod(num(t_35391), 5.3) < 0.15); Value up6_35396 = get(s2_35392, NM(2047), SITE(46340));
(void)({ const Value t72564 = p_35390; ({ const Value t72565[] = {glue({TX(3629), Value((0.37 + tail3_35394)), TX(3630), Value((0.36 + tail3_35394)), TX(3631), Value((0.33 + tail3_35394)), TX(3632)}), Value(0.0), f3_35393, Value(0.035)}; invoke(t72564, NM(755), SITE(46341), t72565, uint32_t(4)); }); });
(void)({ const Value t72566 = p_35390; ({ const Value t72567[] = {TX(3633), f3_35393}; invoke(t72566, NM(755), SITE(46342), t72567, uint32_t(2)); }); });
(void)({ const Value t72568 = p_35390; ({ const Value t72569[] = {TX(3634), f3_35393}; invoke(t72568, NM(755), SITE(46343), t72569, uint32_t(2)); }); });
(void)({ const Value t72570 = p_35390; ({ const Value t72571[] = {TX(3635), f3_35393, f3_35393, Value(0.008)}; invoke(t72570, NM(755), SITE(46344), t72571, uint32_t(4)); }); });
(void)({ const Value t72572 = p_35390; ({ const Value t72573[] = {TX(3636), TX(3637), Value(0.0)}; invoke(t72572, NM(755), SITE(46345), t72573, uint32_t(3)); }); });
for (Walk t72574(listed({Value(0.065), Value(0.13)})); t72574.next();) { Value a2_35397 = t72574.now();
if (blink2_35395) { (void)({ const Value t72575 = p_35390; ({ const Value t72576[] = {listed({listed({Value((num(a2_35397) - 0.014)), Value(0.2)}), listed({add(a2_35397, Value(0.014)), Value(0.2)})}), TX(2428), Value(0.006)}; invoke(t72575, NM(156), SITE(46346), t72576, uint32_t(3)); }); });
 } else { (void)({ const Value t72577 = p_35390; ({ const Value t72578[] = {a2_35397, Value(0.2), Value(0.015), Value((truthy(up6_35396) ? 0.018 : 0.012)), TX(3638), Value(0.0)}; invoke(t72577, NM(586), SITE(46347), t72578, uint32_t(6)); }); });
 }
}
(void)({ const Value t72579 = p_35390; ({ const Value t72580[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3639), Value(0.0)}; invoke(t72579, NM(571), SITE(46348), t72580, uint32_t(3)); }); });
return undefined;
}
Value w4696(const Call& c) { (void)c;  return Value(f4696(c[0], c[1], c[2])); }
// view 144147
Value w4713(const Call& c) { (void)c;   const double cut3_35466 = num(c.fn->held_()[0]); const Value ex_35467 = c.fn->held_()[1]; const double d_35468 = num(c.fn->held_()[2]); const Value a2_35463 = c.fn->held_()[3];  Value t_35471 = c[0]; 
return (less(t_35471, Value(cut3_35466), 0) ? listed({add(ex_35467, Value((d_35468 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t72682 = a2_35463; ({ const Value t72683[] = {t_35471}; invoke(t72682, NM(288), SITE(46418), t72683, uint32_t(1)); }); }));
}
// function 144777
Value w4783(const Call& c) { Globals& G = *now_; (void)c;     Value p4_35697 = c[0]; 
return ({ const Value t73279[] = {p4_35697, Value(0.1), TX(3782)}; call(G.spanner_3742, undefined, t73279, uint32_t(3)); });
}
// put5 145322
Value f4812(Value id_35825, double x_35826, double y_35827, Value on13_35828, Value more7_35829, Value W6_35822) { if (missing(more7_35829)) more7_35829 = Value(object()); 
return ({ const Value t73483 = W6_35822; ({ const Value t73484[] = {({ Obj* t73485 = object(7); t73485->put(NM(1), id_35825); t73485->put(NM(0), Value(x_35826)); t73485->put(NM(33), Value(y_35827)); t73485->put(NM(32), element(get(more7_35829, NM(148), SITE(46831)), 0.0)); t73485->put(NM(155), element(get(more7_35829, NM(148), SITE(46832)), 1.0)); t73485->put(NM(171), on13_35828); copyInto(t73485, more7_35829); Value{t73485}; })}; invoke(t73483, NM(5), SITE(46833), t73484, uint32_t(1)); }); });
}
// function 145382
Value w4817(const Call& c) { (void)c;   const Value R3_35842 = c.fn->held_()[0];  Value q2_35870 = c[0]; 
return Value((num(q2_35870) * (0.86 + (0.28 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))));
}
// function 145478
Value w4835(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35916 = c[0]; 
(void)({ const Value t73799 = p2_35916; ({ const Value t73800[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t73799, NM(281), SITE(47013), t73800, uint32_t(3)); }); });
(void)({ const Value t73801 = p2_35916; ({ const Value t73802[] = {TX(3833), ({ const Value t73803 = p2_35916; ({ const Value t73804[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t73805[] = {TX(3834)}; call(dim6_35845, undefined, t73805, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t73806[] = {TX(3835)}; call(dim6_35845, undefined, t73806, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73807[] = {TX(3691)}; call(dim6_35845, undefined, t73807, uint32_t(1)); })})}; invoke(t73803, NM(192), SITE(47014), t73804, uint32_t(7)); }); })}; invoke(t73801, NM(755), SITE(47015), t73802, uint32_t(2)); }); });
(void)({ const Value t73808 = p2_35916; ({ const Value t73809[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t73810[] = {TX(2464)}; call(dim6_35845, undefined, t73810, uint32_t(1)); })}; invoke(t73808, NM(97), SITE(47016), t73809, uint32_t(5)); }); });
return undefined;
}
// function 147750
Value w5060(const Call& c) { (void)c;   const Value t_36562 = c.fn->held_()[0]; const bool off3_36567 = truthy(c.fn->held_()[1]);  Value p2_36571 = c[0]; 
return f4158(p2_36571, made(SHAPE(838), {Value(less(t_36562, Value(3.6), 1)), Value(off3_36567)}));
}
// function 147896
Value w5110(const Call& c) { (void)c;   const Value c2_36696 = c.fn->held_()[0];  Value q2_36701 = c[0]; 
return Value(({ Value t75877 = get(q2_36701, NM(1), SITE(48200)); equal(t75877, ({ Value t75875; t75875 = ({ const Value t75876 = c2_36696; if (t75876.none()) goto L75874; get(t75876, NM(1), SITE(48201)); }); L75874: t75875; })); }));
}
// function 151034
Value w5288(const Call& c) { (void)c;   const Value g_37504 = c.fn->held_()[0]; const Value G14_37486 = c.fn->held_()[1]; const Value d_37484 = c.fn->held_()[2]; const Value t_37503 = c.fn->held_()[3];  Value p_37512 = c[0]; 
return ({ const Value t77272 = p_37512; ({ const Value t77273[] = {g_37504, Value(0.0), Value(function(w5289, "", 1, {G14_37486, d_37484, t_37503}, 2))}; invoke(t77272, NM(404), SITE(49130), t77273, uint32_t(3)); }); });
}
// function 151268
Value w5345(const Call& c) { (void)c;     Value c3_37706 = c[0]; 
return Value(!truthy(get(c3_37706, NM(1818), SITE(49376))));
}
// function 86
Value w5462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38053 = c[0]; 
return ({ const Value t79390 = self; ({ const Value t79391[] = {TX(4563), t_38053}; invoke(t79390, NM(2315), SITE(51373), t79391, uint32_t(2)); }); });
}
// turn 111
Value w5471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38060 = c[0]; 
(void)({ const bool t79417 = (!!truthy(on13_38060) && !!truthy(get(self, NM(1204), SITE(51396)))); set(self, NM(171), Value(t79417), SITE(51397)); t79417; });
{ try {
(void)({ Value t79420; t79420 = ({ const Value t79421 = get(self, NM(1866), SITE(51398)); if (t79421.none()) goto L79419; ({ const Value t79422[] = {made(SHAPE(509), {Value(!!truthy(on13_38060))})}; invoke(t79421, NM(2300), SITE(51399), t79422, uint32_t(1)); }); }); L79419: t79420; });
}
 catch (Thrown& t79418) { (void)t79418; 
} }
if (!truthy(get(self, NM(171), SITE(51400)))) {
{
(void)({ const double t79423 = 0.0; set(get(self, NM(573), SITE(51401)), NM(7), Value(t79423), SITE(51402)); t79423; });
(void)({ const Value t79424 = self; invoke(t79424, NM(149), SITE(51403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// zOf 464
Value w5521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38211 = c[0]; Value at11_38212 = c[1]; Value dir_38213 = c[2]; 
return (less(dir_38213, Value(0.0), 1) ? Value(({ double t79841 = G.OURS_33; (t79841 + (G.LANE_32 * num(at11_38212))); })) : ({ Value t79844 = ({ const Value t79842[] = {q2_38211}; call(G.base_39, undefined, t79842, uint32_t(1)); }); add(t79844, Value(({ double t79843 = G.LANE_32; (t79843 * ((-num(at11_38212)) - 1.0)); }))); }));
}
// open 884
Value w5555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38400 = c[0]; Value X_38401 = c[1]; 
for (Walk t80287(get(K_38400, NM(173), SITE(52129))); t80287.next();) { Value i_38402 = t80287.now();
if ((equal(get(i_38402, NM(9), SITE(52136)), TX(17)) ? (std::fabs((num(X_38401) - num(get(i_38402, NM(81), SITE(52130))))) < 170.0) : ((((({ Value t80288 = get(i_38402, NM(82), SITE(52131)); !equal(t80288, ({ 0.0; undefined; })); }) && !equal(get(i_38402, NM(9), SITE(52132)), TX(163))) && !equal(get(i_38402, NM(9), SITE(52133)), TX(159))) && less(X_38401, Value((num(get(i_38402, NM(81), SITE(52134))) - 14.0)), 1)) && less(X_38401, add(get(i_38402, NM(82), SITE(52135)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 1557
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38751 = c.fn->held_()[0];  Value c2_38752 = c[0]; 
return Value(!truthy(({ const Value t81089 = ({ const bool t81085 = equal(element(c2_38752, 0.0), TX(4690)); !t81085 ? Value(t81085) : ({ const Value t81083 = G.DRY_91; ({ const Value t81084[] = {get(car3_38751, NM(78), SITE(52899))}; invoke(t81083, NM(10), SITE(52900), t81084, uint32_t(1)); }); }); }); truthy(t81089) ? t81089 : ({ const bool t81088 = equal(element(c2_38752, 0.0), TX(4692)); !t81088 ? Value(t81088) : ({ const Value t81086 = G.AIR_90; ({ const Value t81087[] = {get(car3_38751, NM(78), SITE(52901))}; invoke(t81086, NM(10), SITE(52902), t81087, uint32_t(1)); }); }); }); })));
}
// pos 1639
double f5626(Value q2_38834, Value low9_38821, Value top2_38818, double W6_38826) { Globals& G = *now_; 
return (num(({ const Value t81219[] = {Value(({ double t81220 = (num(q2_38834) - num(low9_38821)); (t81220 / (num(top2_38818) - num(low9_38821))); }))}; call(G.clamp2_117, undefined, t81219, uint32_t(1)); })) * W6_38826);
}
// function 1934
Value w5673(const Call& c) { (void)c;     Value d_39030 = c[0]; 
return get(d_39030, NM(29), SITE(53368));
}
// kmh 2016
double f5688(Value r_39099, Value k_39100) { Globals& G = *now_; 
return ({ double t81764 = ((((num(r_39099) * M_PI) / 30.0) / num(k_39100)) * 3.6); (t81764 * num(get(G.U_107, NM(107), SITE(53473)))); });
}
// function 2076
Value w5701(const Call& c) { (void)c;   const double room7_39192 = num(c.fn->held_()[0]); const Value top2_39187 = c.fn->held_()[1]; const double h4_39191 = num(c.fn->held_()[2]);  Value e_39194 = c[0]; 
return Value(((room7_39192 / (num(top2_39187) / num(e_39194))) > (2.25 * h4_39191)));
}
// live 2472
Value w5731(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value oilT2_39114 = c.fn->held_()[5]; const Value volt2_39118 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39362 = c[0]; Value S37_39363 = c[1]; Value D9_39364 = c[2]; Value v_39365 = c[3]; 
Value t_39366 = get(v_39365, NM(93), SITE(53864)); Value R3_39367 = TX(4968);
(void)f5732((-90.0), ({ const Value t82426[] = {t_39366}; call(water5_39115, undefined, t82426, uint32_t(1)); }), clk2_39110, clamp50_39112, p_39362, R3_39367);
(void)f5732(0.0, ({ const Value t82427[] = {t_39366, D9_39364}; call(fuel2_39116, undefined, t82427, uint32_t(2)); }), clk2_39110, clamp50_39112, p_39362, R3_39367);
(void)f5732(90.0, Value((1.0 - num(({ const Value t82428[] = {t_39366}; call(oilP2_39113, undefined, t82428, uint32_t(1)); })))), clk2_39110, clamp50_39112, p_39362, R3_39367);
(void)({ const Value t82429 = p_39362; ({ const Value t82430[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t82431[] = {t_39366}; call(oilT2_39114, undefined, t82431, uint32_t(1)); }), R3_39367}; invoke(t82429, NM(2436), SITE(53865), t82430, uint32_t(7)); }); });
if (less(get(v_39365, NM(1739), SITE(53866)), Value(0.5), 1)) {
{
if (!truthy(get(D9_39364, NM(928), SITE(53867)))) {
(void)({ const double t82432 = 0.0; set(D9_39364, NM(2444), Value(t82432), SITE(53868)); t82432; });
}
(void)({ const Value t82433 = D9_39364; const Value t82435 = get(t82433, NM(2444), SITE(53869)); const Value t82436 = add(t82435, get(v_39365, NM(2273), SITE(53870))); set(t82433, NM(2444), t82436, SITE(53871)); t82436; });
}
}
(void)({ const bool t82437 = less(get(v_39365, NM(1739), SITE(53872)), Value(0.5), 1); set(D9_39364, NM(928), Value(t82437), SITE(53873)); t82437; });
(void)({ const Value t82438 = p_39362; ({ const Value t82439[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t82440 = get(D9_39364, NM(2444), SITE(53874)); truthy(t82440) ? t82440 : Value(0.0); })) / 60.0), 1.0)), R3_39367}; invoke(t82438, NM(2436), SITE(53875), t82439, uint32_t(7)); }); });
(void)({ const Value t82441 = p_39362; ({ const Value t82442[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t82443[] = {t_39366}; call(volt2_39118, undefined, t82443, uint32_t(1)); }), R3_39367}; invoke(t82441, NM(2436), SITE(53876), t82442, uint32_t(7)); }); });
(void)f5693(p_39362, get(v_39365, NM(867), SITE(53877)), Value((-11.0)), Value((-7.0)), 14.0, 3.0, TX(4955), undefined, SOFT7_39127);
(void)({ const Value t82444 = p_39362; ({ const Value t82445[] = {get(v_39365, NM(57), SITE(53878)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t82446 = v_39365; ({ const Value t82447[] = {TX(4955), TX(4969)}; invoke(t82446, NM(196), SITE(53879), t82447, uint32_t(2)); }); }), ({ Obj* t82448 = object(2); copyInto(t82448, SANS3_39123); t82448->put(NM(2400), Value(20.0)); Value{t82448}; })}; invoke(t82444, NM(2430), SITE(53880), t82445, uint32_t(6)); }); });
for (Walk t82449(listed({listed({Value((-11.0)), ({ const Value t82451[] = {Value(((-124.0) + (248.0 * num(f5698(v_39365, f5694(D9_39364), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82451, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t82452 = p_39362; ({ const Value t82453[] = {S37_39363, get(v_39365, NM(28), SITE(53881))}; invoke(t82452, NM(1353), SITE(53882), t82453, uint32_t(2)); }); }), Value(49.0)})})); t82449.next();) { const Value t82450 = listOf(t82449.now()); Value x_39372 = element(t82450, 0.0); Value w_39373 = element(t82450, 1.0); Value L2_39374 = element(t82450, 2.0);
{
(void)({ const Value t82454 = p_39362; ({ const Value t82455[] = {x_39372, Value((-38.0)), w_39373, TX(4797), L2_39374, Value(4.0), R3_39367, Value(0.0)}; invoke(t82454, NM(522), SITE(53883), t82455, uint32_t(8)); }); });
(void)({ const Value t82456 = p_39362; ({ const Value t82457[] = {x_39372, Value((-38.0)), Value(9.0), TX(4874)}; invoke(t82456, NM(207), SITE(53884), t82457, uint32_t(4)); }); });
(void)({ const Value t82458 = p_39362; ({ const Value t82459[] = {x_39372, Value((-38.0)), Value(9.0), Value(1.0), TX(3819)}; invoke(t82458, NM(306), SITE(53885), t82459, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3263
Value w5793(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39123 = c.fn->held_()[0]; const Value figured_39138 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3];  Value p_39807 = c[0]; Value S37_39808 = c[1]; Value D9_39809 = c[2]; 
Value W6_39810 = TX(4788); Value G14_39811 = TX(5196); Value x_39812 = get(p_39807, NM(0), SITE(54533));
(void)({ const Value t83575 = p_39807; ({ const Value t83576[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t83577 = p_39807; ({ const Value t83578[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5081), TX(5048)}; invoke(t83577, NM(1031), SITE(54534), t83578, uint32_t(6)); }); })}; invoke(t83575, NM(204), SITE(54535), t83576, uint32_t(6)); }); });
(void)({ const Value t83579 = x_39812; invoke(t83579, NM(54), SITE(54536), nullptr, uint32_t(0)); });
(void)({ const Value t83580 = x_39812; invoke(t83580, NM(132), SITE(54537), nullptr, uint32_t(0)); });
(void)({ const Value t83581 = x_39812; ({ const Value t83582[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t83581, NM(227), SITE(54538), t83582, uint32_t(4)); }); });
(void)({ const Value t83583 = x_39812; invoke(t83583, NM(254), SITE(54539), nullptr, uint32_t(0)); });
{ double i_39819 = 0.0;
for (; (i_39819 < 62.0); (i_39819 = (i_39819 + 1.0))) {
(void)({ const Value t83585 = p_39807; ({ const Value t83586[] = {(truthy(Jmod(i_39819, 2.0)) ? TX(2255) : TX(1467)), Value(1.6), Value(((-178.0) + (i_39819 * 5.8))), Value(70.0), Value((((-178.0) + (i_39819 * 5.8)) + 13.0)), Value(98.0)}; invoke(t83585, NM(195), SITE(54540), t83586, uint32_t(6)); }); });
} }
{ double i_39820 = 0.0;
for (; (i_39820 < 62.0); (i_39820 = (i_39820 + 1.0))) {
(void)({ const Value t83588 = p_39807; ({ const Value t83589[] = {TX(3822), Value(1.2), Value(((-165.0) + (i_39820 * 5.8))), Value(70.0), Value(((-178.0) + (i_39820 * 5.8))), Value(98.0)}; invoke(t83588, NM(195), SITE(54541), t83589, uint32_t(6)); }); });
} }
(void)({ const Value t83590 = x_39812; invoke(t83590, NM(61), SITE(54542), nullptr, uint32_t(0)); });
(void)({ const Value t83591 = p_39807; ({ const Value t83592[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5197)}; invoke(t83591, NM(227), SITE(54543), t83592, uint32_t(5)); }); });
(void)({ const Value t83593 = p_39807; ({ const Value t83594[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t83595 = p_39807; ({ const Value t83596[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5198), TX(4984), TX(1514)}; invoke(t83595, NM(1031), SITE(54544), t83596, uint32_t(7)); }); }), TX(4787), Value(1.4)}; invoke(t83593, NM(242), SITE(54545), t83594, uint32_t(5)); }); });
(void)({ const Value t83597 = p_39807; ({ const Value t83598[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(4782), TX(4778), Value(1.2)}; invoke(t83597, NM(242), SITE(54546), t83598, uint32_t(5)); }); });
for (Walk t83599(listed({get(self, NM(190), SITE(54547)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(65), SITE(54548))})); t83599.next();) { const Value t83600 = listOf(t83599.now()); Value X_39821 = element(t83600, 0.0); Value y_39822 = element(t83600, 1.0); Value r4_39823 = element(t83600, 2.0);
{
(void)({ const Value t83601 = p_39807; ({ const Value t83602[] = {X_39821, y_39822, add(r4_39823, Value(7.0)), TX(4778)}; invoke(t83601, NM(207), SITE(54549), t83602, uint32_t(4)); }); });
(void)({ const Value t83603 = p_39807; ({ const Value t83604[] = {X_39821, y_39822, add(r4_39823, Value(6.0)), Value(1.2), TX(4950)}; invoke(t83603, NM(306), SITE(54550), t83604, uint32_t(5)); }); });
(void)({ const Value t83605 = p_39807; ({ const Value t83606[] = {X_39821, y_39822, add(r4_39823, Value(2.0)), TX(4905), TX(5106)}; invoke(t83605, NM(650), SITE(54551), t83606, uint32_t(5)); }); });
}
}
(void)({ const Value t83607 = p_39807; ({ const Value t83608[] = {S37_39808, Value(72.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W6_39810, W6_39810, G14_39811}), TX(5098)})}; invoke(t83607, NM(2431), SITE(54552), t83608, uint32_t(3)); }); });
(void)({ const Value t83609 = p_39807; ({ const Value t83610[] = {S37_39808, get(S37_39808, NM(1067), SITE(54553)), get(S37_39808, NM(252), SITE(54554)), Value(72.5), Value(4.6), TX(5199)}; invoke(t83609, NM(869), SITE(54555), t83610, uint32_t(6)); }); });
(void)({ const Value t83611 = p_39807; ({ const Value t83612[] = {S37_39808, Value(51.0), Value(13.0), W6_39810, made(SHAPE(1021), {SANS3_39123, TX(5129)})}; invoke(t83611, NM(2432), SITE(54556), t83612, uint32_t(5)); }); });
(void)({ const Value t83613 = p_39807; ({ const Value t83614[] = {TX(5200), Value(0.0), Value(33.0), Value(7.4), W6_39810, made(SHAPE(1024), {Value(40.0)})}; invoke(t83613, NM(565), SITE(54557), t83614, uint32_t(6)); }); });
(void)({ const Value t83615 = p_39807; ({ const Value t83616[] = {add(TX(4794), get(S37_39808, NM(2433), SITE(54558))), Value(0.0), Value(42.0), Value(6.8), W6_39810, made(SHAPE(1024), {Value(40.0)})}; invoke(t83615, NM(565), SITE(54559), t83616, uint32_t(6)); }); });
const Value t83617 = listOf(get(self, NM(65), SITE(54560))); Value a2_39813 = element(t83617, 0.0); Value b_39814 = element(t83617, 1.0); Value r_39815 = element(t83617, 2.0);
(void)({ const Value t83618[] = {p_39807, a2_39813, b_39814, add(r_39815, Value(1.0)), Value(200.0), made(SHAPE(1050), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_39123, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_39138, undefined, t83618, uint32_t(6)); });
(void)({ const Value t83619 = p_39807; ({ const Value t83620[] = {get(U2_39121, NM(86), SITE(54561)), a2_39813, add(b_39814, Value(34.0)), Value(6.8), W6_39810, made(SHAPE(1024), {Value(34.0)})}; invoke(t83619, NM(565), SITE(54562), t83620, uint32_t(6)); }); });
const Value t83621 = listOf(get(self, NM(190), SITE(54563))); Value l_39816 = element(t83621, 0.0); Value m3_39817 = element(t83621, 1.0); Value q2_39818 = element(t83621, 2.0);
{ double k_39824 = 0.0;
for (; (k_39824 <= 8.0); (k_39824 = (k_39824 + 1.0))) {
{
Value w_39825 = ({ const Value t83623[] = {Value((218.0 - (9.5 * k_39824)))}; call(clk2_39110, undefined, t83623, uint32_t(1)); }); double c2_39826 = std::cos(num(w_39825)); double s2_39827 = std::sin(num(w_39825)); bool e_39828 = (Jmod(k_39824, 4.0) == 0.0);
(void)({ const Value t83624 = p_39807; ({ const Value t83625[] = {((k_39824 < 1.0) ? TX(5098) : W6_39810), Value((e_39828 ? 2.6 : 1.3)), add(l_39816, Value((c2_39826 * num(q2_39818)))), add(m3_39817, Value((s2_39827 * num(q2_39818)))), add(l_39816, Value((c2_39826 * (num(q2_39818) - (e_39828 ? 9.0 : 6.0))))), add(m3_39817, Value((s2_39827 * (num(q2_39818) - (e_39828 ? 9.0 : 6.0)))))}; invoke(t83624, NM(195), SITE(54564), t83625, uint32_t(6)); }); });
if ((k_39824 == 0.0)) {
(void)({ const Value t83626 = p_39807; ({ const Value t83627[] = {TX(38), add(l_39816, Value((c2_39826 * (num(q2_39818) - 16.0)))), add(m3_39817, Value((s2_39827 * (num(q2_39818) - 16.0)))), Value(7.6), TX(5129), SANS3_39123}; invoke(t83626, NM(2430), SITE(54565), t83627, uint32_t(6)); }); });
}
if ((k_39824 == 8.0)) {
(void)({ const Value t83628 = p_39807; ({ const Value t83629[] = {TX(5201), add(l_39816, Value((c2_39826 * (num(q2_39818) - 17.0)))), add(m3_39817, Value((s2_39827 * (num(q2_39818) - 17.0)))), Value(7.2), W6_39810}; invoke(t83628, NM(565), SITE(54566), t83629, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t83630 = p_39807; ({ const Value t83631[] = {TX(5202), l_39816, add(m3_39817, Value(17.0)), Value(6.8), W6_39810, made(SHAPE(1024), {Value(34.0)})}; invoke(t83630, NM(565), SITE(54567), t83631, uint32_t(6)); }); });
(void)({ const Value t83632 = p_39807; ({ const Value t83633[] = {Value((num(l_39816) - 25.0)), Value((num(m3_39817) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(4804), TX(4946), Value(1.0)}; invoke(t83632, NM(204), SITE(54568), t83633, uint32_t(8)); }); });
return undefined;
}
// function 3416
Value w5805(const Call& c) { (void)c;   const Value p_39916 = c.fn->held_()[0]; const Value v_39919 = c.fn->held_()[1]; const Value on13_39924 = c.fn->held_()[2];  const Value t83857 = listOf(c[0]); Value x_39925 = element(t83857, 0.0); Value y_39926 = element(t83857, 1.0); Value c2_39927 = element(t83857, 2.0); Value i_39928 = c[1]; 
(void)({ const Value t83858 = p_39916; ({ const Value t83859[] = {x_39925, y_39926, Value(8.6), TX(4241)}; invoke(t83858, NM(207), SITE(54697), t83859, uint32_t(4)); }); });
(void)({ const Value t83860 = p_39916; ({ const Value t83861[] = {x_39925, y_39926, Value(7.0), c2_39927, ({ const Value t83862 = get(v_39919, NM(186), SITE(54698)); truthy(t83862) ? t83862 : element(on13_39924, i_39928); }), TX(5242)}; invoke(t83860, NM(217), SITE(54699), t83861, uint32_t(6)); }); });
return undefined;
}
// function 3836
Value w5845(const Call& c) { (void)c;   const Value p_40179 = c.fn->held_()[0];  const Value t84502 = listOf(c[0]); Value c2_40190 = element(t84502, 0.0); Value on13_40191 = element(t84502, 1.0); Value i_40192 = c[1]; 
return ({ const Value t84503 = p_40179; ({ const Value t84504[] = {Value((-4.6)), Value((6.0 + (num(i_40192) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_40191) ? c2_40190 : TX(5325))}; invoke(t84503, NM(204), SITE(55059), t84504, uint32_t(6)); }); });
}
// Y 4723
double f5887(double i_40455, double T4_40443, Value q2_40450, double ih_40442, Value jit_40433, Value py2_40420, Box* h4_40421) { 
return ({ double t85051 = (T4_40443 + (num(element(q2_40450, ((i_40455 * 2.0) + 1.0))) * ih_40442)); (t85051 + (truthy(jit_40433) ? ({ double t85050 = (std::cos(num(add(Value((i_40455 * 5.1)), py2_40420))) * num(jit_40433)); (t85050 * num(h4_40421->v)); }) : 0.0)); });
}
// back 5715
Value w5970(const Call& c) { (void)c; Value self = c.self;    Value p_40987 = c[0]; Value S37_40988 = c[1]; 
(void)({ const Value t86441 = p_40987; ({ const Value t86442[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(4782), TX(5465), Value(1.4)}; invoke(t86441, NM(242), SITE(56279), t86442, uint32_t(5)); }); });
(void)({ const Value t86443 = p_40987; ({ const Value t86444[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1547), TX(5599)}; invoke(t86443, NM(204), SITE(56280), t86444, uint32_t(7)); }); });
{ Value v_40989 = Value(0.0);
for (; ({ Value t86447 = v_40989; less(t86447, get(S37_40988, NM(252), SITE(56282)), 2); }); (void)(v_40989 = ({ Value t86445 = v_40989; add(t86445, get(S37_40988, NM(2452), SITE(56281))); }))) {
{
double f3_40990 = ({ Value t86448 = v_40989; (num(t86448) / num(get(S37_40988, NM(252), SITE(56283)))); }); Value q2_40991 = ({ const Value t86449 = self; ({ const Value t86450[] = {Value(f3_40990)}; invoke(t86449, NM(38), SITE(56284), t86450, uint32_t(1)); }); });
(void)({ const Value t86451 = p_40987; ({ const Value t86452[] = {Value(toStr(Value(({ Value t86453 = v_40989; (num(t86453) / num(get(S37_40988, NM(2433), SITE(56285)))); })))), ({ const Value t86454 = self; ({ const Value t86455[] = {Value(f3_40990)}; invoke(t86454, NM(76), SITE(56286), t86455, uint32_t(1)); }); }), Value(((num(q2_40991) - 10.0) + 1.0)), Value(10.4), (({ Value t86456 = v_40989; less(t86456, get(S37_40988, NM(1067), SITE(56287)), 3); }) ? TX(1434) : TX(252)), made(SHAPE(1075), {Value(700.0), Value(1.0)})}; invoke(t86451, NM(60), SITE(56288), t86452, uint32_t(6)); }); });
(void)({ const Value t86457 = p_40987; ({ const Value t86458[] = {(({ Value t86459 = v_40989; less(t86459, get(S37_40988, NM(1067), SITE(56289)), 3); }) ? TX(1434) : TX(252)), Value(1.4), ({ const Value t86460 = self; ({ const Value t86461[] = {Value(f3_40990)}; invoke(t86460, NM(76), SITE(56290), t86461, uint32_t(1)); }); }), Value((num(q2_40991) - 3.0)), ({ const Value t86462 = self; ({ const Value t86463[] = {Value(f3_40990)}; invoke(t86462, NM(76), SITE(56291), t86463, uint32_t(1)); }); }), q2_40991}; invoke(t86457, NM(195), SITE(56292), t86458, uint32_t(6)); }); });
}
} }
(void)({ const Value t86464 = self; ({ const Value t86465[] = {p_40987, Value(0.0), Value(1.0), TX(5600)}; invoke(t86464, NM(537), SITE(56293), t86465, uint32_t(4)); }); });
(void)({ const Value t86466 = self; ({ const Value t86467[] = {p_40987, Value(({ Value t86468 = get(S37_40988, NM(1067), SITE(56294)); (num(t86468) / num(get(S37_40988, NM(252), SITE(56295)))); })), Value(1.0), TX(5601)}; invoke(t86466, NM(537), SITE(56296), t86467, uint32_t(4)); }); });
(void)({ const Value t86469 = p_40987; ({ const Value t86470[] = {add(add(TX(5514), get(S37_40988, NM(2433), SITE(56297))), TX(4808)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5602), made(SHAPE(956), {Value(1.0)})}; invoke(t86469, NM(565), SITE(56298), t86470, uint32_t(6)); }); });
(void)({ const Value t86471 = p_40987; ({ const Value t86472[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5599)}; invoke(t86471, NM(227), SITE(56299), t86472, uint32_t(5)); }); });
(void)({ const Value t86473 = p_40987; ({ const Value t86474[] = {TX(5603), Value((-91.0)), Value(52.0), Value(8.0), TX(5602), made(SHAPE(956), {Value(1.0)})}; invoke(t86473, NM(565), SITE(56300), t86474, uint32_t(6)); }); });
(void)({ const Value t86475 = p_40987; ({ const Value t86476[] = {TX(3825), Value(15.0), Value(52.0), Value(8.0), TX(5602), made(SHAPE(956), {Value(1.0)})}; invoke(t86475, NM(565), SITE(56301), t86476, uint32_t(6)); }); });
(void)({ const Value t86477 = p_40987; ({ const Value t86478[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5604)}; invoke(t86477, NM(227), SITE(56302), t86478, uint32_t(5)); }); });
(void)({ const Value t86479 = p_40987; ({ const Value t86480[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5604)}; invoke(t86479, NM(227), SITE(56303), t86480, uint32_t(5)); }); });
return undefined;
}
// back 5778
Value w5976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41019 = c[0]; Value S37_41020 = c[1]; 
Value x_41021 = get(p_41019, NM(0), SITE(56348));
(void)({ const Value t86542 = p_41019; ({ const Value t86543[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t86544 = p_41019; ({ const Value t86545[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5613), TX(5614), TX(5615)}; invoke(t86544, NM(1031), SITE(56349), t86545, uint32_t(7)); }); })}; invoke(t86542, NM(204), SITE(56350), t86543, uint32_t(6)); }); });
for (Walk t86546(listed({Value((-1.0)), Value(1.0)})); t86546.next();) { Value m3_41024 = t86546.now();
{
(void)({ const Value t86547 = p_41019; ({ const Value t86548[] = {Value(((num(m3_41024) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5241), TX(5142)}; invoke(t86547, NM(204), SITE(56351), t86548, uint32_t(7)); }); });
(void)({ const Value t86549 = p_41019; ({ const Value t86550[] = {Value((num(m3_41024) * 74.0)), Value((-84.0)), Value(4.6), m3_41024}; invoke(t86549, NM(2446), SITE(56352), t86550, uint32_t(4)); }); });
}
}
(void)({ const Value t86551 = p_41019; ({ const Value t86552[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5616)}; invoke(t86551, NM(242), SITE(56353), t86552, uint32_t(3)); }); });
(void)({ const Value t86553 = p_41019; ({ const Value t86554[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5617), TX(4777), Value(1.4)}; invoke(t86553, NM(242), SITE(56354), t86554, uint32_t(5)); }); });
(void)({ const Value t86555 = p_41019; ({ const Value t86556[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(3726)}; invoke(t86555, NM(2442), SITE(56355), t86556, uint32_t(5)); }); });
for (Walk t86557(listed({listed({Value((-88.0)), TX(5618)}), listed({Value(88.0), TX(5619)})})); t86557.next();) { const Value t86558 = listOf(t86557.now()); Value px3_41025 = element(t86558, 0.0); Value n4_41026 = element(t86558, 1.0);
{
(void)({ const Value t86559 = p_41019; ({ const Value t86560[] = {px3_41025, Value((-36.0)), Value(11.5), TX(4777)}; invoke(t86559, NM(207), SITE(56356), t86560, uint32_t(4)); }); });
{ double i_41027 = 0.0;
for (; (i_41027 < 14.0); (i_41027 = (i_41027 + 1.0))) {
{
double a2_41028 = (({ double t86562 = i_41027; (t86562 * G.TAU3_166); }) / 14.0);
(void)({ const Value t86563 = p_41019; ({ const Value t86564[] = {TX(4835), Value(1.6), add(px3_41025, Value((std::cos(a2_41028) * 7.0))), Value(((-36.0) + (std::sin(a2_41028) * 7.0))), add(px3_41025, Value((std::cos(a2_41028) * 10.8))), Value(((-36.0) + (std::sin(a2_41028) * 10.8)))}; invoke(t86563, NM(195), SITE(56357), t86564, uint32_t(6)); }); });
}
} }
(void)({ const Value t86565 = p_41019; ({ const Value t86566[] = {px3_41025, Value((-36.0)), Value(7.0), TX(5125)}; invoke(t86565, NM(207), SITE(56358), t86566, uint32_t(4)); }); });
(void)({ const Value t86567 = p_41019; ({ const Value t86568[] = {n4_41026, px3_41025, Value((-15.0)), Value(8.0), TX(5620), made(SHAPE(96), {Value(6.8)})}; invoke(t86567, NM(565), SITE(56359), t86568, uint32_t(6)); }); });
}
}
(void)({ const Value t86569 = p_41019; ({ const Value t86570[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(4812), TX(5107), Value(1.2)}; invoke(t86569, NM(204), SITE(56360), t86570, uint32_t(8)); }); });
(void)({ const Value t86571 = p_41019; ({ const Value t86572[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t86573 = p_41019; ({ const Value t86574[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5621), TX(5622)}; invoke(t86573, NM(1031), SITE(56361), t86574, uint32_t(6)); }); })}; invoke(t86571, NM(204), SITE(56362), t86572, uint32_t(6)); }); });
(void)({ const Value t86575 = p_41019; ({ const Value t86576[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(4812), TX(5107), Value(1.2)}; invoke(t86575, NM(204), SITE(56363), t86576, uint32_t(8)); }); });
(void)({ const Value t86577 = p_41019; ({ const Value t86578[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t86579 = p_41019; ({ const Value t86580[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5621), TX(5622)}; invoke(t86579, NM(1031), SITE(56364), t86580, uint32_t(6)); }); })}; invoke(t86577, NM(204), SITE(56365), t86578, uint32_t(6)); }); });
{ double i_41029 = 0.0;
for (; (i_41029 < 40.0); (i_41029 = (i_41029 + 1.0))) {
(void)({ const Value t86582 = p_41019; ({ const Value t86583[] = {({ const Value t86584 = self; ({ const Value t86585[] = {Value((i_41029 / 40.0))}; invoke(t86584, NM(76), SITE(56366), t86585, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t86586 = self; ({ const Value t86587[] = {Value((i_41029 / 40.0))}; invoke(t86586, NM(603), SITE(56367), t86587, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t86588 = self; ({ const Value t86589[] = {Value((i_41029 / 40.0))}; invoke(t86588, NM(603), SITE(56368), t86589, uint32_t(1)); }); })))), TX(5622)}; invoke(t86582, NM(227), SITE(56369), t86583, uint32_t(5)); }); });
} }
double n3_41022 = ({ Value t86590 = get(S37_41020, NM(252), SITE(56370)); (num(t86590) / num(get(S37_41020, NM(2452), SITE(56371)))); }); Value e_41023 = ({ const Value t86591 = p_41019; ({ const Value t86592[] = {S37_41020, Value((196.0 / n3_41022)), Value(9.6), Value(1.0)}; invoke(t86591, NM(268), SITE(56372), t86592, uint32_t(4)); }); });
{ Value i_41030 = Value(0.0);
for (; less(i_41030, Value(n3_41022), 2); (void)(i_41030 = add(i_41030, e_41023))) {
(void)({ const Value t86594 = p_41019; ({ const Value t86595[] = {Value(toStr(Value(({ double t86597 = ({ Value t86596 = i_41030; (num(t86596) * num(get(S37_41020, NM(2452), SITE(56373)))); }); (t86597 / num(get(S37_41020, NM(2433), SITE(56374)))); })))), ({ const Value t86598[] = {({ const Value t86599 = self; ({ const Value t86600[] = {Value((num(i_41030) / n3_41022))}; invoke(t86599, NM(76), SITE(56375), t86600, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp3_167, undefined, t86598, uint32_t(3)); }), Value(57.0), Value(11.0), TX(5623), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86594, NM(60), SITE(56376), t86595, uint32_t(6)); }); });
} }
{ Value q2_41031 = ({ const Value t86602 = self; ({ const Value t86603[] = {Value(({ Value t86604 = get(S37_41020, NM(1067), SITE(56377)); (num(t86604) / num(get(S37_41020, NM(252), SITE(56378)))); }))}; invoke(t86602, NM(76), SITE(56379), t86603, uint32_t(1)); }); });
for (; less(q2_41031, Value(97.0), 0); (void)(q2_41031 = add(q2_41031, Value(5.0)))) {
(void)({ const Value t86605 = p_41019; ({ const Value t86606[] = {TX(5623), Value(2.2), q2_41031, Value(50.6), add(q2_41031, Value(2.6)), Value(46.6)}; invoke(t86605, NM(195), SITE(56380), t86606, uint32_t(6)); }); });
} }
(void)({ const Value t86607 = p_41019; ({ const Value t86608[] = {add(add(TX(4794), get(S37_41020, NM(2433), SITE(56381))), TX(5534)), Value(0.0), Value(69.6), Value(7.4), TX(5623), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86607, NM(565), SITE(56382), t86608, uint32_t(6)); }); });
(void)({ const Value t86609 = p_41019; ({ const Value t86610[] = {get(G.U_107, NM(86), SITE(56383)), Value(53.0), Value((-21.4)), Value(7.0), TX(5623), made(SHAPE(1079), {TX(32), Value(700.0), Value(21.0)})}; invoke(t86609, NM(60), SITE(56384), t86610, uint32_t(6)); }); });
return undefined;
}
// level 8995
Value w6202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42019 = c[0]; Value low9_42020 = c[1]; 
double lo_42021 = 1000000000.0; double hi_42022 = (-1000000000.0);
{ double q2_42027 = (-6.0);
for (; (q2_42027 <= 6.0); (q2_42027 = (q2_42027 + 1.0))) {
{
Value h4_42028 = ({ const Value t89081 = get(self, NM(32), SITE(58161)); ({ const Value t89082[] = {({ Value t89084 = get(b_42019, NM(81), SITE(58162)); add(t89084, Value(({ double t89083 = (q2_42027 / 6.0); (t89083 * num(get(b_42019, NM(314), SITE(58163)))); }))); })}; invoke(t89081, NM(338), SITE(58164), t89082, uint32_t(1)); }); });
(void)(lo_42021 = Jmin(lo_42021, num(h4_42028)));
(void)(hi_42022 = Jmax(hi_42022, num(h4_42028)));
}
} }
Value X3_42023 = ({ const Value t89085 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t89086[] = {Value(function(w6203, "", 1, {b_42019}, 2))}; invoke(t89085, NM(41), SITE(58165), t89086, uint32_t(1)); }); }); double edge5_42024 = num(({ const Value t89087 = global(NM(39), SITE(58166)); ({ Arr* t89088 = array(1); spread(t89088, ({ const Value t89089 = X3_42023; ({ const Value t89090[] = {Value(function(w6204, "", 1, {self}, 2))}; invoke(t89089, NM(41), SITE(58167), t89090, uint32_t(1)); }); })); const Value t89088r = invoke(t89087, NM(252), SITE(58168), t89088->a, uint32_t(t89088->n)); keep(t89088); t89088r; }); })); Value most_42025 = ({ const Value t89091[] = {get(b_42019, NM(173), SITE(58169)), Value(edge5_42024)}; call(G.sill_313, undefined, t89091, uint32_t(2)); }); Value here3_42026 = ({ const Value t89092 = get(self, NM(32), SITE(58170)); ({ const Value t89093[] = {get(b_42019, NM(81), SITE(58171))}; invoke(t89092, NM(338), SITE(58172), t89093, uint32_t(1)); }); });
if (equal(get(b_42019, NM(9), SITE(58173)), TX(1942))) {
{
if (((lo_42021 < 24.0) || (hi_42022 > 420.0))) {
return null;
}
(void)({ const double t89094 = 0.0; set(b_42019, NM(190), Value(t89094), SITE(58174)); t89094; });
}
} else {
{
(void)({ const double t89096 = ({ double t89095 = (num(here3_42026) - (num(low9_42020) * num(most_42025))); Jmin(t89095, (lo_42021 - 1.6)); }); set(b_42019, NM(190), Value(t89096), SITE(58175)); t89096; });
if (((({ double t89097 = (num(here3_42026) - num(get(b_42019, NM(190), SITE(58176)))); (t89097 > (num(most_42025) * 1.05)); }) || ({ double t89099 = ({ double t89098 = hi_42022; (t89098 - num(get(b_42019, NM(190), SITE(58177)))); }); (t89099 > (num(most_42025) * 1.5)); })) || less(get(b_42019, NM(190), SITE(58178)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t89101 = std::sqrt(({ Value t89100 = get(b_42019, NM(173), SITE(58179)); (num(t89100) * num(get(b_42019, NM(305), SITE(58180)))); })); set(b_42019, NM(523), Value(t89101), SITE(58181)); t89101; });
(void)({ const double t89103 = (std::log(({ Value t89102 = get(b_42019, NM(305), SITE(58182)); (num(t89102) / num(get(b_42019, NM(173), SITE(58183)))); })) / 2.0); set(b_42019, NM(65), Value(t89103), SITE(58184)); t89103; });
return b_42019;
}
// still2 9205
Value w6219(const Call& c) { Globals& G = *now_; (void)c;     Value K_42100 = c[0]; Value H5_42101 = c[1]; Value far6_42102 = c[2]; Value own8_42103 = c[3]; 
return ({ Value t89263 = ({ const Value t89258 = K_42100; ({ const Value t89259[] = {H5_42101, far6_42102}; invoke(t89258, NM(261), SITE(58331), t89259, uint32_t(2)); }); }); double t89264 = (0.58 - (0.5 * num(({ const Value t89260[] = {K_42100}; call(G.roughOf_323, undefined, t89260, uint32_t(1)); })))); f142(K_42100, H5_42101, far6_42102, t89263, t89264, ({ const Value t89261 = get(K_42100, NM(190), SITE(58332)); ({ const Value t89262[] = {own8_42103}; invoke(t89261, NM(229), SITE(58333), t89262, uint32_t(1)); }); }), Value(90.0)); });
}
// near 9353
Value w6220(const Call& c) { (void)c;     Value K_42104 = c[0]; 
return ({ const Value t89265 = global(NM(2), SITE(58334)); ({ const Value t89266[] = {Value(function(w6221, "", 1, {K_42104}, 2)), made(SHAPE(482), {Value(function(w6222, "sun", 1, {K_42104}, 2))})}; invoke(t89265, NM(400), SITE(58335), t89266, uint32_t(2)); }); });
}
// hallig 9619
Value w6242(const Call& c) { Globals& G = *now_; (void)c;     Value K_42288 = c[0]; Value i_42289 = c[1]; Value T4_42290 = c[2]; 
const Value t89813 = T4_42290; needObject(t89813); Value r_42291 = get(t89813, NM(97), SITE(58677)); double m3_42292 = Jmax(num(get(T4_42290, NM(191), SITE(58678))), 0.3); Value y_42293 = ({ const Value t89814 = K_42288; ({ const Value t89815[] = {Value(0.0), get(i_42289, NM(74), SITE(58679))}; invoke(t89814, NM(261), SITE(58680), t89815, uint32_t(2)); }); }); Value P14_42294 = ({ const Value t89816[] = {K_42288, get(T4_42290, NM(76), SITE(58681)), y_42293, Value(m3_42292), get(T4_42290, NM(195), SITE(58682))}; call(G.pen_333, undefined, t89816, uint32_t(5)); });
(void)({ const double t89817 = 0.8; set(get(K_42288, NM(99), SITE(58683)), NM(135), Value(t89817), SITE(58684)); t89817; });
(void)({ const Value t89818 = P14_42294; ({ const Value t89819[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t89820 = K_42288; ({ const Value t89821[] = {({ const Value t89822 = K_42288; ({ const Value t89823[] = {get(i_42289, NM(74), SITE(58685)), ({ const Value t89824 = K_42288; ({ const Value t89825[] = {({ const Value t89826 = get(K_42288, NM(190), SITE(58686)); ({ const Value t89827[] = {listed({Value(98.0), Value(120.0), Value(66.0)})}; invoke(t89826, NM(229), SITE(58687), t89827, uint32_t(1)); }); })}; invoke(t89824, NM(245), SITE(58688), t89825, uint32_t(1)); }); })}; invoke(t89822, NM(248), SITE(58689), t89823, uint32_t(2)); }); })}; invoke(t89820, NM(188), SITE(58690), t89821, uint32_t(1)); }); })}; invoke(t89818, NM(203), SITE(58691), t89819, uint32_t(2)); }); });
{ double e_42295 = 0.0;
for (; (e_42295 < 4.0); (e_42295 = (e_42295 + 1.0))) {
{
double a2_42296 = ((-23.0) + (e_42295 * 12.4)); double w_42297 = (8.0 + (3.0 * num(({ const Value t89829[] = {Value(e_42295)}; call(r_42291, undefined, t89829, uint32_t(1)); }))));
(void)({ const Value t89830 = P14_42294; ({ const Value t89831[] = {Value(a2_42296), Value(6.6), Value(w_42297), Value(4.0), ({ const Value t89832 = T4_42290; ({ const Value t89833[] = {(less(({ const Value t89834[] = {Value((e_42295 + 9.0))}; call(r_42291, undefined, t89834, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t89832, NM(197), SITE(58692), t89833, uint32_t(1)); }); })}; invoke(t89830, NM(204), SITE(58693), t89831, uint32_t(5)); }); });
(void)({ const Value t89835 = P14_42294; ({ const Value t89836[] = {listed({listed({Value((a2_42296 - 0.8)), Value(10.4)}), listed({Value((a2_42296 + 2.0)), Value(16.0)}), listed({Value(((a2_42296 + w_42297) - 2.0)), Value(16.0)}), listed({Value(((a2_42296 + w_42297) + 0.8)), Value(10.4)})}), ({ const Value t89837 = T4_42290; ({ const Value t89838[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t89837, NM(197), SITE(58694), t89838, uint32_t(1)); }); })}; invoke(t89835, NM(203), SITE(58695), t89836, uint32_t(2)); }); });
}
} }
(void)({ Value t89842 = get(K_42288, NM(99), SITE(58697)); ({ const Value t89841 = ({ const Value t89839 = T4_42290; ({ const Value t89840[] = {listed({Value(64.0), Value(84.0), Value(58.0)})}; invoke(t89839, NM(197), SITE(58696), t89840, uint32_t(1)); }); }); set(t89842, NM(49), t89841, SITE(58698)); t89841; }); });
(void)({ const Value t89843 = get(K_42288, NM(99), SITE(58699)); invoke(t89843, NM(132), SITE(58700), nullptr, uint32_t(0)); });
(void)({ const Value t89844 = get(K_42288, NM(99), SITE(58701)); ({ const Value t89845[] = {({ const Value t89846 = P14_42294; ({ const Value t89847[] = {Value(30.0)}; invoke(t89846, NM(76), SITE(58702), t89847, uint32_t(1)); }); }), ({ const Value t89848 = P14_42294; ({ const Value t89849[] = {Value(9.6)}; invoke(t89848, NM(198), SITE(58703), t89849, uint32_t(1)); }); }), Value((3.6 * m3_42292)), Value(0.0), Value(G.TAU9_328)}; invoke(t89844, NM(146), SITE(58704), t89845, uint32_t(5)); }); });
(void)({ const Value t89850 = get(K_42288, NM(99), SITE(58705)); invoke(t89850, NM(134), SITE(58706), nullptr, uint32_t(0)); });
if (less(get(get(K_42288, NM(190), SITE(58707)), NM(179), SITE(58708)), Value(0.01), 1)) {
{
(void)({ Value t89854 = get(K_42288, NM(99), SITE(58710)); ({ const Value t89853 = ({ const Value t89851 = T4_42290; ({ const Value t89852[] = {Value(0.9)}; invoke(t89851, NM(180), SITE(58709), t89852, uint32_t(1)); }); }); set(t89854, NM(49), t89853, SITE(58711)); t89853; }); });
for (Walk t89855(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t89855.next();) { Value a2_42298 = t89855.now();
(void)({ const Value t89856 = get(K_42288, NM(99), SITE(58712)); ({ const Value t89857[] = {({ const Value t89858 = P14_42294; ({ const Value t89859[] = {a2_42298}; invoke(t89858, NM(76), SITE(58713), t89859, uint32_t(1)); }); }), ({ const Value t89860 = P14_42294; ({ const Value t89861[] = {Value(9.4)}; invoke(t89860, NM(198), SITE(58714), t89861, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t89856, NM(235), SITE(58715), t89857, uint32_t(4)); }); });
}
}
}
return undefined;
}
// camp 12640
Value w6472(const Call& c) { Globals& G = *now_; (void)c;     Value K_43767 = c[0]; Value q2_43768 = c[1]; Value T4_43769 = c[2]; 
const Value t93946 = K_43767; needObject(t93946); Value c2_43770 = get(t93946, NM(99), SITE(61573)); Value css11_43771 = get(t93946, NM(188), SITE(61574)); Value L2_43772 = get(t93946, NM(190), SITE(61575)); const Value t93947 = T4_43769; needObject(t93947); Value x_43773 = get(t93947, NM(0), SITE(61576)); Value y_43774 = get(t93947, NM(33), SITE(61577)); Value m3_43775 = get(t93947, NM(191), SITE(61578));
for (Walk t93948(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t93948.next();) { const Value t93949 = listOf(t93948.now()); Value e_43776 = element(t93949, 0.0); Value a2_43777 = element(t93949, 1.0);
{
Value X_43778 = add(x_43773, Value((num(e_43776) * num(m3_43775))));
(void)({ const Value t93950 = c2_43770; invoke(t93950, NM(132), SITE(61579), nullptr, uint32_t(0)); });
(void)({ const Value t93951 = c2_43770; ({ const Value t93952[] = {Value((num(X_43778) - (1.8 * num(m3_43775)))), y_43774}; invoke(t93951, NM(139), SITE(61580), t93952, uint32_t(2)); }); });
(void)({ const Value t93953 = c2_43770; ({ const Value t93954[] = {X_43778, Value((num(y_43774) - (2.6 * num(m3_43775)))), add(X_43778, Value((1.8 * num(m3_43775)))), y_43774}; invoke(t93953, NM(322), SITE(61581), t93954, uint32_t(4)); }); });
(void)({ const Value t93955 = c2_43770; invoke(t93955, NM(137), SITE(61582), nullptr, uint32_t(0)); });
(void)({ const Value t93969 = (truthy(e_43776) ? ({ const Value t93956 = T4_43769; ({ const Value t93957[] = {a2_43777}; invoke(t93956, NM(134), SITE(61583), t93957, uint32_t(1)); }); }) : ({ const Value t93958[] = {({ const Value t93959 = K_43767; ({ const Value t93960[] = {({ const Value t93961 = L2_43772; ({ const Value t93962[] = {a2_43777}; invoke(t93961, NM(229), SITE(61584), t93962, uint32_t(1)); }); }), G.WARM5_409, Value((0.5 * num(({ const Value t93963 = L2_43772; ({ const Value t93964[] = {({ const Value t93965 = T4_43769; ({ const Value t93966[] = {Value(20.0)}; invoke(t93965, NM(97), SITE(61585), t93966, uint32_t(1)); }); }), ({ const Value t93967 = T4_43769; ({ const Value t93968[] = {Value(21.0)}; invoke(t93967, NM(97), SITE(61586), t93968, uint32_t(1)); }); })}; invoke(t93963, NM(231), SITE(61587), t93964, uint32_t(2)); }); }))))}; invoke(t93959, NM(189), SITE(61588), t93960, uint32_t(3)); }); })}; call(css11_43771, undefined, t93958, uint32_t(1)); })); set(c2_43770, NM(49), t93969, SITE(61589)); t93969; });
(void)({ const Value t93970 = c2_43770; invoke(t93970, NM(134), SITE(61590), nullptr, uint32_t(0)); });
(void)({ const Value t93971 = get(T4_43769, NM(196), SITE(61591)); set(c2_43770, NM(131), t93971, SITE(61592)); t93971; });
(void)({ const double t93972 = 0.9; set(c2_43770, NM(135), Value(t93972), SITE(61593)); t93972; });
(void)({ const Value t93973 = c2_43770; invoke(t93973, NM(136), SITE(61594), nullptr, uint32_t(0)); });
(void)({ const Value t93974 = c2_43770; invoke(t93974, NM(132), SITE(61595), nullptr, uint32_t(0)); });
(void)({ const Value t93975 = c2_43770; ({ const Value t93976[] = {add(X_43778, Value((0.2 * num(m3_43775)))), Value((num(y_43774) - (1.3 * num(m3_43775))))}; invoke(t93975, NM(139), SITE(61596), t93976, uint32_t(2)); }); });
(void)({ const Value t93977 = c2_43770; ({ const Value t93978[] = {Value((num(X_43778) - (0.3 * num(m3_43775)))), y_43774}; invoke(t93977, NM(138), SITE(61597), t93978, uint32_t(2)); }); });
(void)({ const Value t93979 = c2_43770; ({ const Value t93980[] = {add(X_43778, Value((0.2 * num(m3_43775)))), Value((num(y_43774) - (1.3 * num(m3_43775))))}; invoke(t93979, NM(139), SITE(61598), t93980, uint32_t(2)); }); });
(void)({ const Value t93981 = c2_43770; ({ const Value t93982[] = {add(X_43778, Value((0.7 * num(m3_43775)))), y_43774}; invoke(t93981, NM(138), SITE(61599), t93982, uint32_t(2)); }); });
(void)({ const Value t93983 = c2_43770; invoke(t93983, NM(136), SITE(61600), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93984 = K_43767; ({ const Value t93985[] = {add(get(q2_43768, NM(81), SITE(61601)), Value(2.6)), get(q2_43768, NM(74), SITE(61602)), ({ Obj* t93986 = object(3); copyInto(t93986, ({ const Value t93987 = K_43767; ({ const Value t93988[] = {get(q2_43768, NM(78), SITE(61603))}; invoke(t93987, NM(323), SITE(61604), t93988, uint32_t(1)); }); })); t93986->put(NM(84), TX(847)); t93986->put(NM(512), TX(1833)); Value{t93986}; })}; invoke(t93984, NM(96), SITE(61605), t93985, uint32_t(3)); }); });
(void)({ const Value t93989 = K_43767; ({ const Value t93990[] = {add(get(q2_43768, NM(81), SITE(61606)), Value(4.2)), get(q2_43768, NM(74), SITE(61607)), ({ Obj* t93991 = object(4); copyInto(t93991, ({ const Value t93992 = K_43767; ({ const Value t93993[] = {add(get(q2_43768, NM(78), SITE(61608)), Value(1.0))}; invoke(t93992, NM(323), SITE(61609), t93993, uint32_t(1)); }); })); t93991->put(NM(84), TX(847)); t93991->put(NM(512), TX(1833)); t93991->put(NM(85), Value((-1.0))); Value{t93991}; })}; invoke(t93989, NM(96), SITE(61610), t93990, uint32_t(3)); }); });
if (less(get(L2_43772, NM(179), SITE(61611)), Value(0.01), 1)) {
{
Value X_43779 = add(x_43773, Value((3.5 * num(m3_43775))));
(void)({ const Value t93997 = ({ const Value t93994[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t93995 = L2_43772; ({ const Value t93996[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t93995, NM(171), SITE(61612), t93996, uint32_t(4)); }); }))))}; call(css11_43771, undefined, t93994, uint32_t(2)); }); set(c2_43770, NM(49), t93997, SITE(61613)); t93997; });
(void)({ const Value t93998 = c2_43770; invoke(t93998, NM(132), SITE(61614), nullptr, uint32_t(0)); });
(void)({ const Value t93999 = c2_43770; ({ const Value t94000[] = {Value((num(X_43779) - (0.25 * num(m3_43775)))), y_43774}; invoke(t93999, NM(139), SITE(61615), t94000, uint32_t(2)); }); });
(void)({ const Value t94001 = c2_43770; ({ const Value t94002[] = {add(X_43779, Value(({ double t94003 = (0.05 * num(m3_43775)); (t94003 * std::sin((num(get(K_43767, NM(94), SITE(61616))) * 9.0))); }))), Value((num(y_43774) - ((0.6 + (0.14 * std::sin((num(get(K_43767, NM(94), SITE(61617))) * 13.0)))) * num(m3_43775))))}; invoke(t94001, NM(138), SITE(61618), t94002, uint32_t(2)); }); });
(void)({ const Value t94004 = c2_43770; ({ const Value t94005[] = {add(X_43779, Value((0.25 * num(m3_43775)))), y_43774}; invoke(t94004, NM(138), SITE(61619), t94005, uint32_t(2)); }); });
(void)({ const Value t94006 = c2_43770; invoke(t94006, NM(134), SITE(61620), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cooling 12928
Value w6488(const Call& c) { Globals& G = *now_; (void)c;     Value K_43897 = c[0]; Value i_43898 = c[1]; Value T4_43899 = c[2]; 
Value P14_43900 = f89(K_43897, T4_43899, made(SHAPE(171), {Value((less(({ const Value t94260 = T4_43899; ({ const Value t94261[] = {Value(1.0)}; invoke(t94260, NM(97), SITE(61775), t94261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_43901 = (2.0 + double(i32((num(({ const Value t94262 = T4_43899; ({ const Value t94263[] = {Value(2.0)}; invoke(t94262, NM(97), SITE(61776), t94263, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t94264 = P14_43900; ({ const Value t94265[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t94264, NM(204), SITE(61777), t94265, uint32_t(5)); }); });
(void)({ const Value t94266 = P14_43900; ({ const Value t94267[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t94266, NM(211), SITE(61778), t94267, uint32_t(5)); }); });
(void)({ const Value t94268 = P14_43900; ({ const Value t94269[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t94268, NM(204), SITE(61779), t94269, uint32_t(5)); }); });
(void)({ const Value t94270 = P14_43900; ({ const Value t94271[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_43898, NM(72), SITE(61780)), made(SHAPE(1110), {Value(0.4)})}; invoke(t94270, NM(214), SITE(61781), t94271, uint32_t(10)); }); });
(void)({ const Value t94272[] = {P14_43900, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_430, undefined, t94272, uint32_t(4)); });
{ double e_43902 = 0.0;
for (; (e_43902 < n3_43901); (e_43902 = (e_43902 + 1.0))) {
(void)({ const Value t94274[] = {P14_43900, Value(((-46.0) - (e_43902 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t94275 = T4_43899; ({ const Value t94276[] = {Value(3.0)}; invoke(t94275, NM(97), SITE(61782), t94276, uint32_t(1)); }); }))))), ({ Value t94277 = get(i_43898, NM(72), SITE(61783)); add(t94277, Value(e_43902)); }), Value(0.5)}; call(G.cooling_429, undefined, t94274, uint32_t(6)); });
} }
(void)({ const Value t94278 = P14_43900; ({ const Value t94279[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t94278, NM(206), SITE(61784), t94279, uint32_t(6)); }); });
(void)({ const Value t94280 = P14_43900; ({ const Value t94281[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t94280, NM(203), SITE(61785), t94281, uint32_t(2)); }); });
return undefined;
}
// launch 13044
Value w6493(const Call& c) { Globals& G = *now_; (void)c;     Value K_43960 = c[0]; Value i_43961 = c[1]; Value T4_43962 = c[2]; 
Value A3_43963 = ({ const Value t94449[] = {K_43960, i_43961, T4_43962, Value(6.0), Value(620.0)}; call(G.afloat_433, undefined, t94449, uint32_t(5)); });
if (!truthy(A3_43963)) {
return undefined;
}
Value P14_43964 = ({ Value t94450 = get(A3_43963, NM(798), SITE(61883)); f89(K_43960, t94450, made(SHAPE(171), {get(A3_43963, NM(85), SITE(61884))})); }); bool f3_43965 = less(({ const Value t94451 = T4_43962; ({ const Value t94452[] = {Value(5.0)}; invoke(t94451, NM(97), SITE(61885), t94452, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t94453[] = {K_43960, P14_43964, Value((-14.0)), Value(24.0)}; call(G.wake2_432, undefined, t94453, uint32_t(4)); });
if (f3_43965) {
{
(void)({ const Value t94454 = P14_43964; ({ const Value t94455[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t94454, NM(203), SITE(61886), t94455, uint32_t(2)); }); });
(void)({ const Value t94456 = P14_43964; ({ const Value t94457[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t94456, NM(204), SITE(61887), t94457, uint32_t(5)); }); });
(void)({ const Value t94458 = P14_43964; ({ const Value t94459[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t94458, NM(204), SITE(61888), t94459, uint32_t(5)); }); });
(void)({ const Value t94460 = P14_43964; ({ const Value t94461[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_43961, NM(72), SITE(61889)), made(SHAPE(408), {Value(1.0)})}; invoke(t94460, NM(214), SITE(61890), t94461, uint32_t(10)); }); });
(void)({ const Value t94462 = P14_43964; ({ const Value t94463[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t94462, NM(204), SITE(61891), t94463, uint32_t(5)); }); });
{ double e_43966 = 0.0;
for (; (e_43966 < 9.0); (e_43966 = (e_43966 + 1.0))) {
if (((less(({ const Value t94465 = T4_43962; ({ const Value t94466[] = {Value(6.0), Value(e_43966)}; invoke(t94465, NM(97), SITE(61892), t94466, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_43960, NM(91), SITE(61893)), NM(69), SITE(61894)), Value(0.1), 0)) && less(get(get(K_43960, NM(190), SITE(61895)), NM(321), SITE(61896)), Value((-4.0)), 1))) {
(void)({ const Value t94467 = P14_43964; ({ const Value t94468[] = {Value(((-11.0) + (e_43966 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t94469 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t94469, Jmod(e_43966, 3.0)); }), Value(false)}; invoke(t94467, NM(204), SITE(61897), t94468, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t94470 = P14_43964; ({ const Value t94471[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t94470, NM(203), SITE(61898), t94471, uint32_t(2)); }); });
(void)({ const Value t94472 = P14_43964; ({ const Value t94473[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94472, NM(204), SITE(61899), t94473, uint32_t(5)); }); });
(void)({ const Value t94474 = P14_43964; ({ const Value t94475[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t94474, NM(203), SITE(61900), t94475, uint32_t(2)); }); });
(void)({ const Value t94476 = P14_43964; ({ const Value t94477[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_43961, NM(72), SITE(61901)), made(SHAPE(408), {Value(1.0)})}; invoke(t94476, NM(214), SITE(61902), t94477, uint32_t(10)); }); });
(void)({ const Value t94478 = P14_43964; ({ const Value t94479[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_43964, NM(196), SITE(61903)), Value(0.8)}; invoke(t94478, NM(205), SITE(61904), t94479, uint32_t(3)); }); });
}
}
(void)({ const Value t94480[] = {K_43960, P14_43964, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_273, undefined, t94480, uint32_t(5)); });
return undefined;
}
// pier 13678
Value w6533(const Call& c) { Globals& G = *now_; (void)c;     Value K_44329 = c[0]; Value i_44330 = c[1]; Value T4_44331 = c[2]; 
Value y_44332 = ({ const Value t95603 = K_44329; ({ const Value t95604[] = {Value(0.0), get(i_44330, NM(74), SITE(62565))}; invoke(t95603, NM(261), SITE(62566), t95604, uint32_t(2)); }); }); Value P14_44333 = ({ Value t95608 = ({ Obj* t95605 = object(2); copyInto(t95605, T4_44331); t95605->put(NM(33), y_44332); Value{t95605}; }); f89(K_44329, t95608, made(SHAPE(171), {Value((less(({ const Value t95606 = T4_44331; ({ const Value t95607[] = {Value(1.0)}; invoke(t95606, NM(97), SITE(62567), t95607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_44334 = 4.4; Value w_44335 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_44336 = Value(array());
{ double a2_44337 = (-130.0);
for (; (a2_44337 <= 130.0); (void)(a2_44337 = (a2_44337 + 9.0))) {
(void)({ const Value t95610 = l_44336; ({ const Value t95611[] = {listed({listed({Value(a2_44337), Value((-0.4))}), listed({Value(a2_44337), Value(D9_44334)})})}; invoke(t95610, NM(5), SITE(62568), t95611, uint32_t(1)); }); });
} }
(void)({ const Value t95612 = P14_44333; ({ const Value t95613[] = {l_44336, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_44331, NM(191), SITE(62569))))))}; invoke(t95612, NM(205), SITE(62570), t95613, uint32_t(3)); }); });
(void)({ const Value t95614 = P14_44333; ({ const Value t95615[] = {Value((-132.0)), Value(D9_44334), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t95614, NM(204), SITE(62571), t95615, uint32_t(5)); }); });
(void)({ const Value t95616 = P14_44333; ({ const Value t95617[] = {listed({listed({listed({Value((-132.0)), Value((D9_44334 + 1.7))}), listed({Value(132.0), Value((D9_44334 + 1.7))})})}), w_44335, Value(0.9)}; invoke(t95616, NM(205), SITE(62572), t95617, uint32_t(3)); }); });
(void)({ const Value t95618 = P14_44333; ({ const Value t95619[] = {Value((-24.0)), Value((D9_44334 + 0.7)), Value(48.0), Value(5.6), w_44335}; invoke(t95618, NM(204), SITE(62573), t95619, uint32_t(5)); }); });
(void)({ const Value t95620 = P14_44333; ({ const Value t95621[] = {listed({listed({Value((-26.0)), Value((D9_44334 + 6.1))}), listed({Value((-20.0)), Value((D9_44334 + 9.6))}), listed({Value(20.0), Value((D9_44334 + 9.6))}), listed({Value(26.0), Value((D9_44334 + 6.1))})}), ({ const Value t95622 = P14_44333; ({ const Value t95623[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t95622, NM(209), SITE(62574), t95623, uint32_t(1)); }); })}; invoke(t95620, NM(203), SITE(62575), t95621, uint32_t(2)); }); });
(void)({ const Value t95624 = P14_44333; ({ const Value t95625[] = {Value((-22.0)), Value((D9_44334 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_44330, NM(72), SITE(62576)), made(SHAPE(408), {Value(1.0)})}; invoke(t95624, NM(214), SITE(62577), t95625, uint32_t(10)); }); });
for (Walk t95626(listed({Value((-21.0)), Value(13.0)})); t95626.next();) { Value a2_44338 = t95626.now();
{
(void)({ const Value t95627 = P14_44333; ({ const Value t95628[] = {a2_44338, Value((D9_44334 + 0.7)), Value(8.0), Value(10.0), w_44335}; invoke(t95627, NM(204), SITE(62578), t95628, uint32_t(5)); }); });
(void)({ const Value t95629 = P14_44333; ({ const Value t95630[] = {listed({listed({Value((num(a2_44338) - 1.0)), Value((D9_44334 + 10.6))}), listed({add(a2_44338, Value(1.0)), Value((D9_44334 + 14.0))}), listed({add(a2_44338, Value(4.0)), Value((D9_44334 + 18.0))}), listed({add(a2_44338, Value(7.0)), Value((D9_44334 + 14.0))}), listed({add(a2_44338, Value(9.0)), Value((D9_44334 + 10.6))})}), ({ const Value t95631 = P14_44333; ({ const Value t95632[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t95631, NM(209), SITE(62579), t95632, uint32_t(1)); }); })}; invoke(t95629, NM(203), SITE(62580), t95630, uint32_t(2)); }); });
(void)({ const Value t95633 = P14_44333; ({ const Value t95634[] = {add(a2_44338, Value(2.0)), Value((D9_44334 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_44330, NM(72), SITE(62581)), a2_44338), made(SHAPE(408), {Value(1.0)})}; invoke(t95633, NM(214), SITE(62582), t95634, uint32_t(10)); }); });
}
}
{ double e_44339 = 0.0;
for (; (e_44339 < 14.0); (e_44339 = (e_44339 + 1.0))) {
(void)({ const Value t95636 = P14_44333; ({ const Value t95637[] = {Value(((-128.0) + (e_44339 * 19.6))), Value((D9_44334 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_44339)))}; invoke(t95636, NM(217), SITE(62583), t95637, uint32_t(6)); }); });
} }
{ double e_44340 = 0.0;
for (; (e_44340 < 14.0); (e_44340 = (e_44340 + 1.0))) {
if ((less(get(get(K_44329, NM(190), SITE(62584)), NM(321), SITE(62585)), Value((-5.0)), 1) && less(get(get(K_44329, NM(91), SITE(62586)), NM(69), SITE(62587)), Value(0.2), 0))) {
(void)({ const Value t95639 = P14_44333; ({ const Value t95640[] = {Value(({ double t95642 = ((-120.0) + (e_44340 * 18.0)); (t95642 + (7.0 * std::sin(({ double t95641 = (num(get(K_44329, NM(94), SITE(62588))) * 0.07); (t95641 + (e_44340 * 2.3)); })))); })), Value((D9_44334 + 0.7)), Value(0.6), Value(1.7), ({ Value t95643 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t95643, Jmod(e_44340, 4.0)); }), Value(false)}; invoke(t95639, NM(204), SITE(62589), t95640, uint32_t(6)); }); });
}
} }
(void)({ const Value t95644[] = {K_44329, P14_44333, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_273, undefined, t95644, uint32_t(5)); });
return undefined;
}
// hall 14352
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44775 = c[0]; Value r_44776 = c[1]; Value s2_44777 = c[2]; 
(void)({ const Value t96833 = P14_44775; ({ const Value t96834[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t96836 = G.BRICKS_452; element(t96836, double(i32((num(({ const Value t96835[] = {Value(2.0)}; call(r_44776, undefined, t96835, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t96833, NM(204), SITE(63274), t96834, uint32_t(5)); }); });
(void)({ const Value t96837 = P14_44775; ({ const Value t96838[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_44777, made(SHAPE(405), {Value(1.0), Value(0.4)})}; invoke(t96837, NM(214), SITE(63275), t96838, uint32_t(10)); }); });
(void)({ const Value t96839 = P14_44775; ({ const Value t96840[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t96839, NM(204), SITE(63276), t96840, uint32_t(5)); }); });
if (less(({ const Value t96841[] = {Value(3.0)}; call(r_44776, undefined, t96841, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t96842 = P14_44775; ({ const Value t96843[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_44775, NM(191), SITE(63277))))))}; invoke(t96842, NM(205), SITE(63278), t96843, uint32_t(3)); }); });
(void)({ const Value t96844 = P14_44775; ({ const Value t96845[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t96844, NM(207), SITE(63279), t96845, uint32_t(4)); }); });
(void)({ const Value t96846 = P14_44775; ({ const Value t96847[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t96846, NM(205), SITE(63280), t96847, uint32_t(3)); }); });
}
} else {
(void)({ const Value t96848 = P14_44775; ({ const Value t96849[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t96848, NM(215), SITE(63281), t96849, uint32_t(6)); }); });
}
return undefined;
}
// beachboat 15488
Value w6681(const Call& c) { Globals& G = *now_; (void)c;     Value K_45109 = c[0]; Value q2_45110 = c[1]; Value T4_45111 = c[2]; 
Value P14_45112 = f89(K_45109, T4_45111, made(SHAPE(171), {Value((less(({ const Value t97489 = T4_45111; ({ const Value t97490[] = {Value(1.0)}; invoke(t97489, NM(97), SITE(63730), t97490, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_45113 = ({ Value t97493 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t97493, double(i32((num(({ const Value t97491 = T4_45111; ({ const Value t97492[] = {Value(2.0)}; invoke(t97491, NM(97), SITE(63731), t97492, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97494 = T4_45111; ({ const Value t97495[] = {get(T4_45111, NM(0), SITE(63732)), get(T4_45111, NM(33), SITE(63733)), Value(4.0)}; invoke(t97494, NM(281), SITE(63734), t97495, uint32_t(3)); }); });
(void)({ const Value t97496 = P14_45112; ({ const Value t97497[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_45113}; invoke(t97496, NM(203), SITE(63735), t97497, uint32_t(2)); }); });
(void)({ const Value t97498 = P14_45112; ({ const Value t97499[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t97498, NM(205), SITE(63736), t97499, uint32_t(3)); }); });
(void)({ const Value t97500 = P14_45112; ({ const Value t97501[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t97500, NM(204), SITE(63737), t97501, uint32_t(5)); }); });
(void)({ const Value t97502 = P14_45112; ({ const Value t97503[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_45112, NM(196), SITE(63738)), Value(0.9)}; invoke(t97502, NM(205), SITE(63739), t97503, uint32_t(3)); }); });
(void)({ const Value t97504 = P14_45112; ({ const Value t97505[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97504, NM(203), SITE(63740), t97505, uint32_t(2)); }); });
{ double e_45114 = 0.0;
for (; (e_45114 < 4.0); (e_45114 = (e_45114 + 1.0))) {
(void)({ const Value t97507 = P14_45112; ({ const Value t97508[] = {({ Arr* t97509 = array(2); t97509->push(listed({listed({Value((5.4 + (e_45114 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_45114 * 1.4))), Value(2.0)})})); spread(t97509, ((e_45114 < 3.0) ? listed({listed({listed({Value((5.4 + (e_45114 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_45114 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_45114 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t97509}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t97507, NM(205), SITE(63741), t97508, uint32_t(3)); }); });
} }
if (truthy(({ const Value t97510[] = {K_45109}; call(G.out_496, undefined, t97510, uint32_t(1)); }))) {
(void)({ const Value t97511[] = {K_45109, q2_45110, Value(5.6), made(SHAPE(1166), {TX(608), TX(6062), Value(1.0), Value(3.0), TX(363)})}; call(G.one2_498, undefined, t97511, uint32_t(4)); });
}
return undefined;
}
// disc 15536
Value w6686(const Call& c) { (void)c;   const Value P14_45135 = c.fn->held_()[0];  Value a2_45139 = c[0]; Value b_45140 = c[1]; Value r_45141 = c[2]; Value k_45142 = c[3]; Value s2_45143 = c[4]; 
return ({ const Value t97576 = P14_45135; ({ const Value t97577[] = {a2_45139, Value(((num(b_45140) * 0.2) + 0.72)), r_45141, k_45142, s2_45143}; invoke(t97576, NM(207), SITE(63785), t97577, uint32_t(5)); }); });
}
// species 16364
Value w6750(const Call& c) { (void)c;     Value r_45535 = c[0]; 
return (less(r_45535, Value(0.4), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// row2 17506
Value w6772(const Call& c) { (void)c;     Value a2_45580 = c[0]; Value b_45581 = c[1]; Value n3_45582 = c[2]; Value y_45583 = c[3]; 
return ({ const Value t98701 = global(NM(126), SITE(64462)); ({ const Value t98702[] = {made(SHAPE(9), {n3_45582}), Value(function(w6773, "", 2, {a2_45580, b_45581, n3_45582, y_45583}, 2))}; invoke(t98701, NM(127), SITE(64463), t98702, uint32_t(2)); }); });
}
// sledge 17808
Value w6797(const Call& c) { (void)c;     Value c2_45655 = c[0]; Value a2_45656 = c[1]; Value b_45657 = c[2]; Value y_45658 = c[3]; 
double m3_45659 = (num(add(a2_45656, b_45657)) / 2.0);
(void)({ const Value t98853 = c2_45655; ({ const Value t98854[] = {Value((m3_45659 - 0.6)), add(y_45658, Value(0.08))}; invoke(t98853, NM(139), SITE(64532), t98854, uint32_t(2)); }); });
(void)({ const Value t98855 = c2_45655; ({ const Value t98856[] = {Value((m3_45659 + 0.4)), add(y_45658, Value(0.08))}; invoke(t98855, NM(138), SITE(64533), t98856, uint32_t(2)); }); });
(void)({ const Value t98857 = c2_45655; ({ const Value t98858[] = {Value((m3_45659 + 0.65)), add(y_45658, Value(0.1)), Value((m3_45659 + 0.6)), add(y_45658, Value(0.36))}; invoke(t98857, NM(322), SITE(64534), t98858, uint32_t(4)); }); });
(void)({ const Value t98859 = c2_45655; ({ const Value t98860[] = {Value((m3_45659 - 0.55)), add(y_45658, Value(0.3))}; invoke(t98859, NM(139), SITE(64535), t98860, uint32_t(2)); }); });
(void)({ const Value t98861 = c2_45655; ({ const Value t98862[] = {Value((m3_45659 + 0.5)), add(y_45658, Value(0.3))}; invoke(t98861, NM(138), SITE(64536), t98862, uint32_t(2)); }); });
(void)({ const Value t98863 = c2_45655; ({ const Value t98864[] = {Value((m3_45659 - 0.4)), add(y_45658, Value(0.08))}; invoke(t98863, NM(139), SITE(64537), t98864, uint32_t(2)); }); });
(void)({ const Value t98865 = c2_45655; ({ const Value t98866[] = {Value((m3_45659 - 0.4)), add(y_45658, Value(0.3))}; invoke(t98865, NM(138), SITE(64538), t98866, uint32_t(2)); }); });
(void)({ const Value t98867 = c2_45655; ({ const Value t98868[] = {Value((m3_45659 + 0.2)), add(y_45658, Value(0.08))}; invoke(t98867, NM(139), SITE(64539), t98868, uint32_t(2)); }); });
(void)({ const Value t98869 = c2_45655; ({ const Value t98870[] = {Value((m3_45659 + 0.2)), add(y_45658, Value(0.3))}; invoke(t98869, NM(138), SITE(64540), t98870, uint32_t(2)); }); });
return undefined;
}
// useHorns 18328
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value map_45680 = c[0]; 
return ({ const Value t98895 = global(NM(2), SITE(64552)); ({ const Value t98896[] = {G.number_590, map_45680}; invoke(t98895, NM(400), SITE(64553), t98896, uint32_t(2)); }); });
}
// drive 18738
Value w6836(const Call& c) { (void)c;     Value o_45783 = c[0]; 
return Value(({ double t99225 = ({ Value t99223 = get(o_45783, NM(563), SITE(64909)); (num(t99223) / Jmax(5.0, num(get(o_45783, NM(141), SITE(64910))))); }); (t99225 * (1.0 - Jpow(({ Value t99224 = get(o_45783, NM(141), SITE(64911)); (num(t99224) / num(get(o_45783, NM(38), SITE(64912)))); }), 3.0))); }));
}
// function 19100
Value w6877(const Call& c) { (void)c;   const Value S37_45968 = c.fn->held_()[0]; const Value T4_45965 = c.fn->held_()[1];  Value o_45976 = c[0]; 
return ({ const Value t99822 = ({ const Value t99819 = ({ const Value t99816 = get(o_45976, NM(870), SITE(65532)); !truthy(t99816) ? t99816 : Value(!truthy(get(o_45976, NM(497), SITE(65533)))); }); !truthy(t99819) ? t99819 : Value(!truthy(({ const Value t99817 = S37_45968; ({ const Value t99818[] = {o_45976}; invoke(t99817, NM(10), SITE(65534), t99818, uint32_t(1)); }); }))); }); !truthy(t99822) ? t99822 : Value(({ double t99821 = std::fabs(({ Value t99820 = get(o_45976, NM(81), SITE(65535)); (num(t99820) - num(get(T4_45965, NM(81), SITE(65536)))); })); (t99821 < f6876(o_45976)); })); });
}
// function 19132
Value w6889(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_45995 = c.fn->held_()[0]; const Value t_45996 = c.fn->held_()[1];  Value q2_46010 = c[0]; 
if (less(get(q2_46010, NM(86), SITE(65595)), Value(0.0), 1)) {
{
({ const Value t99891 = q2_46010; const Value t99893 = get(t99891, NM(86), SITE(65596)); const double t99894 = (num(t99893) - 1.0); set(t99891, NM(86), Value(t99894), SITE(65597)); t99894; });
(void)({ const Value t99895 = out7_45995; ({ const Value t99896[] = {made(SHAPE(1197), {get(q2_46010, NM(1), SITE(65598)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99895, NM(5), SITE(65599), t99896, uint32_t(1)); }); });
}
}
if ((((num(t_45996) - num(get(q2_46010, NM(93), SITE(65600)))) < 0.7) && less(t_45996, get(q2_46010, NM(93), SITE(65601)), 3))) {
return Value(true);
}
(void)({ const Value t99897 = get(self, NM(445), SITE(65602)); ({ const Value t99898[] = {get(q2_46010, NM(1), SITE(65603))}; invoke(t99897, NM(5), SITE(65604), t99898, uint32_t(1)); }); });
return Value(false);
}
// function 19568
Value w6926(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_46217 = c.fn->held_()[0]; Box* far6_46218 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46219 = c[0]; Value i_46220 = c[1]; 
if (({ double t100398 = std::fabs((num(get(q2_46219, NM(81), SITE(66195))) - num(s2_46217))); (t100398 > std::fabs((num(get(({ Value t100397 = get(self, NM(156), SITE(66196)); element(t100397, far6_46218->v); }), NM(81), SITE(66197))) - num(s2_46217)))); })) {
(void)(far6_46218->v = i_46220);
}
return undefined;
}
// dirt 19755
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46331 = c[0]; Value t_46332 = c[1]; Value me_46333 = c[2]; Value W6_46334 = c[3]; Value t100624 = c[4]; if (t100624.undef()) t100624 = ({ const Value t100625 = self; ({ const Value t100626[] = {o_46331, t_46332, me_46333, W6_46334}; invoke(t100625, NM(83), SITE(66396), t100626, uint32_t(4)); }); }); Value list4_46335 = t100624; 
Value E2_46336 = ({ const Value t100627 = self; ({ const Value t100628[] = {o_46331, W6_46334}; invoke(t100627, NM(1125), SITE(66397), t100628, uint32_t(2)); }); }); Value h4_46337 = ({ const Value t100629[] = {o_46331}; call(G.halfOf_635, undefined, t100629, uint32_t(1)); }); Value z0_46338 = ({ const Value t100630 = self; ({ const Value t100631[] = {o_46331}; invoke(t100630, NM(74), SITE(66398), t100631, uint32_t(1)); }); });
Value best2_46339 = null;
for (Walk t100632(listed({Value(1.0), Value((-1.0))})); t100632.next();) { Value side7_46340 = t100632.now();
{
if (truthy(({ const Value t100633 = get(E2_46336, NM(480), SITE(66399)); !truthy(t100633) ? t100633 : Value(!equal(side7_46340, get(o_46331, NM(85), SITE(66400)))); }))) {
continue;
}
Value end_46341 = ({ const Value t100634 = self; ({ const Value t100635[] = {o_46331, side7_46340}; invoke(t100634, NM(160), SITE(66401), t100635, uint32_t(2)); }); });
for (Walk t100636(listed({Value(0.5), Value(0.3), Value(G.TIGHT_637)})); t100636.next();) { Value air_46342 = t100636.now();
{
Value want_46343 = (less(side7_46340, Value(0.0), 1) ? Value(((num(get(me_46333, NM(100), SITE(66402))) - num(h4_46337)) - num(air_46342))) : add(add(get(me_46333, NM(169), SITE(66403)), h4_46337), air_46342)); double z_46344 = (less(side7_46340, Value(0.0), 1) ? Jmin(num(want_46343), num(add(get(E2_46336, NM(1023), SITE(66404)), h4_46337))) : Jmax(num(want_46343), (num(get(E2_46336, NM(587), SITE(66405))) - num(h4_46337))));
if ((less(side7_46340, Value(0.0), 1) ? less(Value(z_46344), end_46341, 0) : less(Value(z_46344), end_46341, 1))) {
continue;
}
Value slack_46345 = ({ const Value t100637 = self; ({ const Value t100638[] = {o_46331, z0_46338, Value(z_46344), h4_46337, list4_46335, Value(Jmin(num(air_46342), G.GAP_636))}; invoke(t100637, NM(186), SITE(66406), t100638, uint32_t(6)); }); });
if (equal(slack_46345, null)) {
continue;
}
Value u_46346 = ({ Value t100641 = ({ const Value t100639 = self; ({ const Value t100640[] = {o_46331, Value((z_46344 - num(z0_46338)))}; invoke(t100639, NM(2444), SITE(66407), t100640, uint32_t(2)); }); }); add(t100641, Value((!equal(side7_46340, get(o_46331, NM(85), SITE(66408))) ? 1.0 : 0.0))); });
if ((!truthy(best2_46339) || less(u_46346, get(best2_46339, NM(818), SITE(66409)), 0))) {
(void)(best2_46339 = made(SHAPE(1213), {Value(z_46344), slack_46345, u_46346, Value(true), Value(!equal(side7_46340, get(o_46331, NM(85), SITE(66410)))), get(self, NM(431), SITE(66411))}));
}
break;
}
}
}
}
return best2_46339;
}
// out 19863
Value w6962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_46398 = c[0]; Value t100796 = c[1]; if (t100796.undef()) t100796 = get(get(self, NM(798), SITE(66536)), NM(442), SITE(66537)); Value q2_46399 = t100796; 
double e_46400 = ({ Value t100797 = get(q2_46399, NM(1128), SITE(66538)); (num(t100797) / G.LANE_32); }); double n3_46401 = (num(get(q2_46399, NM(86), SITE(66539))) - 1.0);
return (less(y_46398, Value(n3_46401), 2) ? y_46398 : Value((less(y_46398, Value(((n3_46401 + 1.0) + e_46400)), 3) ? (num(y_46398) - e_46400) : (num(add(y_46398, Value((e_46400 * n3_46401)))) / (1.0 + e_46400)))));
}
// pace 20476
Value w7004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46678 = c[0]; 
return (truthy(get(p_46678, NM(66), SITE(67493))) ? get(get(get(self, NM(798), SITE(67481)), NM(867), SITE(67482)), NM(66), SITE(67483)) : ({ const Value t101686 = ({ const Value t101685 = ({ const bool t101683 = !equal(get(p_46678, NM(385), SITE(67484)), TX(161)); !t101683 ? Value(t101683) : get(({ Value t101682 = get(get(get(self, NM(32), SITE(67485)), NM(62), SITE(67486)), NM(365), SITE(67487)); element(t101682, get(p_46678, NM(348), SITE(67488))); }), NM(455), SITE(67489)); }); truthy(t101685) ? t101685 : ({ Value t101684 = get(get(self, NM(798), SITE(67490)), NM(867), SITE(67491)); element(t101684, get(p_46678, NM(385), SITE(67492))); }); }); truthy(t101686) ? t101686 : Value(25.0); }));
}
// smoke 21655
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value t_47081 = c[0]; 
Value u_47082 = ({ const Value t102972[] = {t_47081, Value(6.5), Value(0.9)}; call(G.tog_679, undefined, t102972, uint32_t(3)); });
return made(SHAPE(566), {({ const Value t102973[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_47082}; call(G.mid2_680, undefined, t102973, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// aim 21760
Value w7109(const Call& c) { Globals& G = *now_; (void)c;     Value t_47148 = c[0]; 
return made(SHAPE(1252), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t103092[] = {Value((num(t_47148) * 3.0))}; call(G.sin2_668, undefined, t103092, uint32_t(1)); }))))});
}
// hx3 26705
Value w7341(const Call& c) { (void)c;     Value s2_47877 = c[0]; 
return ({ const Value t104690 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104691[] = {Value(function(w7342, "", 1, {s2_47877}, 2))}; invoke(t104690, NM(41), SITE(70157), t104691, uint32_t(1)); }); });
}
// roomOf 26981
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value world_47919 = c[0]; Value i_47920 = c[1]; 
Value R3_47921 = ({ const Value t104837 = G.made2_879; ({ const Value t104838[] = {i_47920}; invoke(t104837, NM(147), SITE(70237), t104838, uint32_t(1)); }); });
if (({ Value t104839 = R3_47921; equal(t104839, ({ 0.0; undefined; })); })) {
{
Value s2_47922 = get(get(world_47919, NM(62), SITE(70238)), NM(496), SITE(70239)); Value q2_47923 = (truthy(({ Value t104848; t104848 = ({ const Value t104849 = s2_47922; if (t104849.none()) goto L104847; get(t104849, NM(331), SITE(70243)); }); L104847: t104848; })) ? ({ Value t104841; t104841 = ({ const Value t104842 = s2_47922; const Value t104843 = get(t104842, NM(392), SITE(70240)); if (t104843.none()) goto L104840; ({ const Value t104844[] = {i_47920}; call(t104843, t104842, t104844, uint32_t(1)); }); }); L104840: t104841; }) : ({ const Value t104846 = ({ Value t104845 = G.ROOMS_878; element(t104845, get(i_47920, NM(351), SITE(70241))); }); truthy(t104846) ? t104846 : get(G.ROOMS_878, NM(496), SITE(70242)); }));
(void)({ const Value t104850 = G.made2_879; ({ const Value t104851[] = {i_47920, (R3_47921 = (truthy(q2_47923) ? ({ Obj* t104852 = object(1); copyInto(t104852, q2_47923); Value{t104852}; }) : null))}; invoke(t104850, NM(150), SITE(70244), t104851, uint32_t(2)); }); });
}
}
return R3_47921;
}
// move 27171
Value w7389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48042 = c[0]; Value i_48043 = c[1]; Value st4_48044 = c[2]; Value f3_48045 = c[3]; Value dt_48046 = c[4]; Value n3_48047 = c[5]; Value walkers4_48048 = c[6]; 
if (truthy(({ const Value t105268 = get(g_48042, NM(2620), SITE(70606)); truthy(t105268) ? t105268 : Value(!truthy(dt_48046)); }))) {
return undefined;
}
double hot3_48049 = (truthy(get(g_48042, NM(916), SITE(70607))) ? 2.6 : 1.0); bool still11_48050 = (less(get(g_48042, NM(93), SITE(70608)), Value(0.0), 3) && !truthy(get(g_48042, NM(896), SITE(70609)))); double d_48051 = ({ Value t105269 = get(g_48042, NM(81), SITE(70610)); (num(t105269) - num(get(i_48043, NM(81), SITE(70611)))); }); bool rest5_48052 = equal(get(i_48043, NM(9), SITE(70612)), TX(18)); Value home2_48053 = (rest5_48052 ? TX(38) : get(g_48042, NM(420), SITE(70613)));
if (still11_48050) {
{
(void)({ const Value t105270 = g_48042; const Value t105272 = get(t105270, NM(93), SITE(70614)); const Value t105273 = add(t105272, dt_48046); set(t105270, NM(93), t105273, SITE(70615)); t105273; });
(void)({ const bool t105274 = (!truthy(get(g_48042, NM(927), SITE(70616))) && less(get(g_48042, NM(93), SITE(70617)), Value(0.8), 1)); set(g_48042, NM(514), Value(t105274), SITE(70618)); t105274; });
if ((!truthy(get(g_48042, NM(474), SITE(70619))) && ({ Value t105275 = get(g_48042, NM(93), SITE(70620)); less(t105275, get(g_48042, NM(82), SITE(70621)), 1); }))) {
{
(void)({ const bool t105276 = true; set(g_48042, NM(896), Value(t105276), SITE(70622)); t105276; });
(void)({ const bool t105277 = false; set(g_48042, NM(514), Value(t105277), SITE(70623)); t105277; });
(void)({ const double t105281 = ({ const double t105280 = ({ const double t105279 = ({ const double t105278 = 0.0; set(g_48042, NM(821), Value(t105278), SITE(70624)); t105278; }); set(g_48042, NM(1646), Value(t105279), SITE(70625)); t105279; }); set(g_48042, NM(2623), Value(t105280), SITE(70626)); t105280; }); set(g_48042, NM(822), Value(t105281), SITE(70627)); t105281; });
}
}
(void)({ const double t105282 = 0.0; set(g_48042, NM(141), Value(t105282), SITE(70628)); t105282; });
(void)({ const double t105283 = (less(get(g_48042, NM(93), SITE(70629)), Value(0.8), 0) ? 1.0 : 0.0); set(g_48042, NM(510), Value(t105283), SITE(70630)); t105283; });
(void)({ const bool t105284 = false; set(g_48042, NM(353), Value(t105284), SITE(70631)); t105284; });
return undefined;
}
}
Value bodies7_48054 = ({ Arr* t105285 = array(1); spread(t105285, get(self, NM(722), SITE(70632))); Value{t105285}; }); Value own8_48055 = Value(array());
double ahead2_48056 = 1000000000.0;
for (Walk t105286(get(self, NM(156), SITE(70633))); t105286.next();) { Value q2_48072 = t105286.now();
{
if (equal(q2_48072, g_48042)) {
continue;
}
Value same_48073 = ({ const bool t105287 = ((std::fabs(d_48051) > 60.0) && !truthy(get(q2_48072, NM(2620), SITE(70634)))); !t105287 ? Value(t105287) : ((d_48051 > 0.0) ? get(q2_48072, NM(896), SITE(70635)) : Value((!truthy(get(q2_48072, NM(896), SITE(70636))) && less(get(q2_48072, NM(93), SITE(70637)), Value(0.0), 0)))); }); bool first3_48074 = (({ Value t105288 = get(q2_48072, NM(81), SITE(70638)); less(t105288, get(g_48042, NM(81), SITE(70639)), 1); }) || (({ Value t105289 = get(q2_48072, NM(81), SITE(70640)); equal(t105289, get(g_48042, NM(81), SITE(70641))); }) && ({ Value t105290 = get(q2_48072, NM(72), SITE(70642)); less(t105290, get(g_48042, NM(72), SITE(70643)), 1); })));
if (truthy(({ const Value t105291 = same_48073; !truthy(t105291) ? t105291 : Value(first3_48074); }))) {
(void)(ahead2_48056 = ({ double t105295 = ahead2_48056; Jmin(t105295, (({ double t105294 = ({ Value t105292 = get(q2_48072, NM(81), SITE(70644)); (num(t105292) - num(get(g_48042, NM(81), SITE(70645)))); }); (t105294 - (num(({ Value t105293 = get(q2_48072, NM(11), SITE(70646)); add(t105293, get(g_48042, NM(11), SITE(70647))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t105297 = ({ const Value t105296 = same_48073; !truthy(t105296) ? t105296 : Value(!first3_48074); }); !truthy(t105297) ? t105297 : Value(!less(get(g_48042, NM(508), SITE(70648)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t105298 = bodies7_48054; ({ const Value t105299[] = {q2_48072}; invoke(t105298, NM(5), SITE(70649), t105299, uint32_t(1)); }); });
if (truthy(get(q2_48072, NM(335), SITE(70650)))) {
for (Walk t105300(get(get(q2_48072, NM(335), SITE(70651)), NM(156), SITE(70652))); t105300.next();) { Value e_48075 = t105300.now();
(void)({ const Value t105301 = own8_48055; ({ const Value t105302[] = {e_48075}; invoke(t105301, NM(5), SITE(70653), t105302, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(815), SITE(70654)))) {
(void)({ const Value t105303 = bodies7_48054; ({ const Value t105304[] = {get(self, NM(815), SITE(70655))}; invoke(t105303, NM(5), SITE(70656), t105304, uint32_t(1)); }); });
}
Value all6_48057 = ({ Arr* t105305 = array(2); spread(t105305, bodies7_48054); spread(t105305, walkers4_48048); Value{t105305}; }); Value U2_48058 = ({ Value t105306 = G.YARD_816; element(t105306, get(g_48042, NM(479), SITE(70657))); }); bool straight3_48059 = ((!truthy(get(g_48042, NM(335), SITE(70658))) && (std::fabs((num(get(g_48042, NM(820), SITE(70659))) - num(U2_48058))) < 0.21)) && (std::fabs(num(get(g_48042, NM(819), SITE(70660)))) < 0.065)); Value goal_48060 = (truthy(get(g_48042, NM(896), SITE(70664))) ? add(({ Value t105307 = get(i_48043, NM(81), SITE(70661)); add(t105307, get(G.STOP_527, NM(127), SITE(70662))); }), Value(300.0)) : get(g_48042, NM(882), SITE(70663))); double near11_48061 = Jmax(0.0, (num(goal_48060) - num(get(g_48042, NM(81), SITE(70665)))));
if (less(get(g_48042, NM(508), SITE(70666)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t105308 = self; ({ const Value t105309[] = {g_48042, i_48043, all6_48057, Value(0.7)}; invoke(t105308, NM(1351), SITE(70667), t105309, uint32_t(4)); }); }))) {
{
(void)({ const double t105310 = 0.0; set(g_48042, NM(508), Value(t105310), SITE(70668)); t105310; });
(void)({ const double t105311 = 0.0; set(g_48042, NM(141), Value(t105311), SITE(70669)); t105311; });
(void)({ const double t105312 = 0.3; set(g_48042, NM(2624), Value(t105312), SITE(70670)); t105312; });
}
} else {
{
(void)({ const double t105315 = ({ double t105314 = ({ Value t105313 = get(g_48042, NM(141), SITE(70671)); (num(t105313) - (1.2 * num(dt_48046))); }); Jmax(Jmax((-1.1), t105314), (-std::sqrt(((2.0 * 0.9) * num(get(g_48042, NM(508), SITE(70672))))))); }); set(g_48042, NM(141), Value(t105315), SITE(70673)); t105315; });
double q2_48076 = (num(get(g_48042, NM(141), SITE(70674))) * num(dt_48046));
(void)({ const Value t105316 = g_48042; const Value t105318 = get(t105316, NM(508), SITE(70675)); const Value t105319 = add(t105318, Value(q2_48076)); set(t105316, NM(508), t105319, SITE(70676)); t105319; });
(void)({ const double t105320 = 0.0; set(g_48042, NM(510), Value(t105320), SITE(70677)); t105320; });
if (!truthy(({ const Value t105321 = self; ({ const Value t105322[] = {g_48042, get(g_48042, NM(820), SITE(70678)), Value(q2_48076), Value(1.0), i_48043, all6_48057, dt_48046}; invoke(t105321, NM(421), SITE(70679), t105322, uint32_t(7)); }); }))) {
{
(void)({ const double t105323 = 0.0; set(g_48042, NM(508), Value(t105323), SITE(70680)); t105323; });
(void)({ const double t105324 = 0.0; set(g_48042, NM(141), Value(t105324), SITE(70681)); t105324; });
(void)({ const double t105325 = 0.4; set(g_48042, NM(2624), Value(t105325), SITE(70682)); t105325; });
return undefined;
}
}
if (less(get(g_48042, NM(508), SITE(70683)), Value(0.03), 0)) {
{
(void)({ const double t105326 = 0.0; set(g_48042, NM(508), Value(t105326), SITE(70684)); t105326; });
(void)({ const double t105327 = 0.0; set(g_48042, NM(141), Value(t105327), SITE(70685)); t105327; });
(void)({ const double t105328 = 0.0; set(g_48042, NM(2624), Value(t105328), SITE(70686)); t105328; });
}
}
return undefined;
}
}
}
}
Value p_48062 = (truthy(get(g_48042, NM(335), SITE(70695))) ? ({ Value t105329 = get(i_48043, NM(81), SITE(70687)); f685(g_48042, U2_48058, t105329, all6_48057, Value(9.0), 0.0, get(get(g_48042, NM(335), SITE(70688)), NM(2440), SITE(70689)), null, Value(true)); }) : (straight3_48059 ? ({ Value t105333 = get(i_48043, NM(81), SITE(70690)); Value t105334 = ({ Arr* t105330 = array(3); spread(t105330, bodies7_48054); spread(t105330, own8_48055); spread(t105330, walkers4_48048); Value{t105330}; }); Value t105335 = ({ const Value t105331[] = {Value(((({ Value t105332 = get(g_48042, NM(141), SITE(70691)); (num(t105332) * num(get(g_48042, NM(141), SITE(70692)))); }) / (3.0 * hot3_48049)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp_25, undefined, t105331, uint32_t(3)); }); Value t105336 = ({ 0.0; undefined; }); f685(g_48042, U2_48058, t105333, t105334, t105335, 0.0, t105336, null, Value(less(get(g_48042, NM(821), SITE(70693)), Value(3.0), 1))); }) : made(SHAPE(1294), {Value(0.0), ({ const Value t105337 = get(g_48042, NM(823), SITE(70694)); truthy(t105337) ? t105337 : null; })})));
Value hit2_48063 = get(p_48062, NM(823), SITE(70696)); Value stands4_48064 = ({ const Value t105339 = hit2_48063; !truthy(t105339) ? t105339 : Value((std::fabs(num(({ const Value t105338 = get(hit2_48063, NM(141), SITE(70697)); truthy(t105338) ? t105338 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t105340 = get(p_48062, NM(445), SITE(70698)); set(g_48042, NM(445), t105340, SITE(70699)); t105340; });
(void)({ const Value t105341 = hit2_48063; set(g_48042, NM(823), t105341, SITE(70700)); t105341; });
(void)({ const Value t105346 = (truthy(({ const bool t105345 = !straight3_48059; t105345 ? Value(t105345) : ({ const Value t105344 = ({ const Value t105343 = hit2_48063; !truthy(t105343) ? t105343 : Value(less(get(p_48062, NM(445), SITE(70702)), Value(Jmin(near11_48061, 26.0)), 0)); }); !truthy(t105344) ? t105344 : stands4_48064; }); })) ? add(({ const Value t105342 = get(g_48042, NM(1646), SITE(70701)); truthy(t105342) ? t105342 : Value(0.0); }), dt_48046) : Value(0.0)); set(g_48042, NM(1646), t105346, SITE(70703)); t105346; });
(void)({ const double t105348 = (num(({ const Value t105347 = get(g_48042, NM(2624), SITE(70704)); truthy(t105347) ? t105347 : Value(0.0); })) - num(dt_48046)); set(g_48042, NM(2624), Value(t105348), SITE(70705)); t105348; });
if ((less(get(g_48042, NM(1646), SITE(70706)), Value(0.1), 1) && less(get(g_48042, NM(141), SITE(70707)), Value(0.5), 0))) {
{
(void)({ const Value t105350 = add(({ const Value t105349 = get(g_48042, NM(821), SITE(70708)); truthy(t105349) ? t105349 : Value(0.0); }), dt_48046); set(g_48042, NM(821), t105350, SITE(70709)); t105350; });
(void)({ const Value t105352 = g_48042; Value t105351 = get(t105352, NM(2625), SITE(70710)); if (t105351.none()) { t105351 = get(g_48042, NM(516), SITE(70712)); set(t105352, NM(2625), t105351, SITE(70711)); } t105351; });
}
} else {
if ((({ Value t105353 = get(g_48042, NM(2625), SITE(70713)); equal(t105353, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t105354 = get(g_48042, NM(516), SITE(70714)); (num(t105354) - num(get(g_48042, NM(2625), SITE(70715)))); })) > 3.0))) {
{
(void)({ const double t105355 = 0.0; set(g_48042, NM(821), Value(t105355), SITE(70716)); t105355; });
(void)({ const Value t105356 = ({ 0.0; undefined; }); set(g_48042, NM(2625), t105356, SITE(70717)); t105356; });
}
}
}
if (truthy(get(g_48042, NM(335), SITE(70718)))) {
{
if (truthy(({ const Value t105362 = ({ const Value t105358 = ({ const bool t105357 = less(get(g_48042, NM(141), SITE(70719)), Value(0.05), 0); !t105357 ? Value(t105357) : stands4_48064; }); !truthy(t105358) ? t105358 : Value(!truthy(get(hit2_48063, NM(59), SITE(70720)))); }); !truthy(t105362) ? t105362 : Value(less(({ Value t105361 = get(g_48042, NM(335), SITE(70723)); ({ const Value t105360 = add(({ const Value t105359 = get(get(g_48042, NM(335), SITE(70721)), NM(1416), SITE(70722)); truthy(t105359) ? t105359 : Value(0.0); }), dt_48046); set(t105361, NM(1416), t105360, SITE(70724)); t105360; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t105363 = null; set(g_48042, NM(335), t105363, SITE(70725)); t105363; });
(void)({ const double t105364 = 0.0; set(g_48042, NM(2624), Value(t105364), SITE(70726)); t105364; });
}
}
}
} else {
if (((less(get(g_48042, NM(2624), SITE(70727)), Value(0.0), 2) && less(get(g_48042, NM(141), SITE(70728)), Value(3.4), 0)) && (std::fabs(d_48051) < 170.0))) {
{
(void)({ const double t105365 = 0.2; set(g_48042, NM(2624), Value(t105365), SITE(70729)); t105365; });
(void)({ const Value t105366 = null; set(g_48042, NM(2539), t105366, SITE(70730)); t105366; });
Value solid3_48077 = ({ Arr* t105367 = array(2); spread(t105367, bodies7_48054); spread(t105367, own8_48055); Value{t105367}; }); Value l_48078 = (rest5_48052 ? listed({TX(38), TX(2295)}) : (equal(get(g_48042, NM(420), SITE(70733)), TX(6188)) ? listed({TX(6188), TX(1500)}) : ((equal(get(g_48042, NM(420), SITE(70731)), TX(913)) && !truthy(get(g_48042, NM(896), SITE(70732)))) ? listed({TX(913)}) : listed({TX(1089), TX(913)}))));
if (truthy(({ const Value t105370 = ({ const Value t105369 = ({ const bool t105368 = (std::fabs(d_48051) > (num(get(G.STOP_527, NM(479), SITE(70734))) - 20.0)); !t105368 ? Value(t105368) : get(g_48042, NM(896), SITE(70735)); }); !truthy(t105369) ? t105369 : Value(!rest5_48052); }); truthy(t105370) ? t105370 : Value((rest5_48052 && (d_48051 > 30.0))); }))) {
(void)({ const Value t105371 = l_48078; ({ const Value t105372[] = {TX(6188), TX(1500)}; invoke(t105371, NM(5), SITE(70736), t105372, uint32_t(2)); }); });
}
if ((less(get(g_48042, NM(2623), SITE(70737)), Value(11.0), 1) && (equal(get(g_48042, NM(420), SITE(70738)), TX(6188)) || (std::fabs(d_48051) > (num(get(G.STOP_527, NM(479), SITE(70739))) - 20.0))))) {
(void)({ const bool t105373 = true; set(g_48042, NM(160), Value(t105373), SITE(70740)); t105373; });
}
if (truthy(get(g_48042, NM(160), SITE(70741)))) {
(void)({ const Value t105374 = l_48078; ({ const Value t105375[] = {TX(2409), TX(6215)}; invoke(t105374, NM(5), SITE(70742), t105375, uint32_t(2)); }); });
}

Box* plan8_48080 = box(null);
double far__48081 = Jmax(24.0, (3.5 * num(get(g_48042, NM(11), SITE(70743)))));
if ((!truthy(get(g_48042, NM(896), SITE(70744))) && !equal(get(g_48042, NM(479), SITE(70745)), home2_48053))) {
{
Value q2_48088 = f7390(home2_48053, 40.0, 0.0, undefined, g_48042, i_48043, solid3_48077);
if (truthy(({ const Value t105382 = ({ const Value t105377 = q2_48088; !truthy(t105377) ? t105377 : Value(({ Value t105376 = get(get(q2_48088, NM(156), SITE(70746)), NM(82), SITE(70747)); less(t105376, add(get(g_48042, NM(882), SITE(70748)), Value(1.2)), 2); })); }); !truthy(t105382) ? t105382 : Value(!truthy(({ const Value t105381 = get(q2_48088, NM(823), SITE(70749)); !truthy(t105381) ? t105381 : Value(({ Value t105380 = get(q2_48088, NM(445), SITE(70750)); less(t105380, Value(({ double t105379 = ({ Value t105378 = get(g_48042, NM(882), SITE(70751)); Jmax(num(t105378), num(get(get(q2_48088, NM(156), SITE(70752)), NM(82), SITE(70753)))); }); (t105379 - num(get(g_48042, NM(81), SITE(70754)))); })), 0); })); }))); }))) {
{
(void)(plan8_48080->v = q2_48088);
(void)({ Value t105385 = plan8_48080->v; ({ const double t105384 = ({ Value t105383 = get(g_48042, NM(882), SITE(70755)); Jmax(num(t105383), num(add(get(get(q2_48088, NM(156), SITE(70756)), NM(82), SITE(70757)), Value(0.1)))); }); set(t105385, NM(882), Value(t105384), SITE(70758)); t105384; }); });
}
}
}
}
if ((!truthy(plan8_48080->v) && ((!straight3_48059 || less(get(g_48042, NM(1646), SITE(70759)), Value(0.5), 1)) || less(get(g_48042, NM(2623), SITE(70760)), Value(3.0), 1)))) {
{
Value tights_48090 = (less(get(g_48042, NM(821), SITE(70762)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t105386[] = {get(g_48042, NM(11), SITE(70761))}; call(G.tight_830, undefined, t105386, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach5_48091 = (truthy(({ const bool t105390 = less(get(g_48042, NM(141), SITE(70763)), Value(0.1), 0); !t105390 ? Value(t105390) : ({ const Value t105389 = ({ const Value t105388 = ({ const Value t105387 = get(g_48042, NM(896), SITE(70764)); truthy(t105387) ? t105387 : Value(!straight3_48059); }); truthy(t105388) ? t105388 : Value(!equal(get(g_48042, NM(479), SITE(70765)), home2_48053)); }); truthy(t105389) ? t105389 : Value(less(get(g_48042, NM(1646), SITE(70766)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_48093 = box(Value(0.0));
for (bool t105391 = false;; t105391 = true) { if (t105391) { r_48093 = box(r_48093->v); (void)(r_48093->v = add(r_48093->v, Value(0.4)));
 } if (!(less(r_48093->v, Value(reach5_48091), 0) && !truthy(plan8_48080->v))) break;
{
if (truthy(({ const Value t105394 = r_48093->v; !truthy(t105394) ? t105394 : Value(!truthy(({ const Value t105392 = self; ({ const Value t105393[] = {g_48042, i_48043, all6_48057, add(r_48093->v, Value(0.5))}; invoke(t105392, NM(1351), SITE(70767), t105393, uint32_t(4)); }); }))); }))) {
{
Value q2_48094 = ({ const bool t105397 = (less(r_48093->v, Value(2.0), 0) && less(get(g_48042, NM(821), SITE(70768)), Value(8.0), 1)); !t105397 ? Value(t105397) : ({ const Value t105395 = get(self, NM(156), SITE(70769)); ({ const Value t105396[] = {Value(function(w7392, "", 1, {g_48042, i_48043, Value(reinterpret_cast<uint64_t>(r_48093), 0), self}, 2))}; invoke(t105395, NM(326), SITE(70770), t105396, uint32_t(1)); }); }); });
if (truthy(({ const Value t105403 = q2_48094; !truthy(t105403) ? t105403 : ({ const Value t105398 = self; ({ const Value t105399[] = {q2_48094, i_48043, ({ Arr* t105400 = array(4); spread(t105400, get(self, NM(722), SITE(70771))); spread(t105400, ({ const Value t105401 = get(self, NM(156), SITE(70772)); ({ const Value t105402[] = {Value(function(w7393, "", 1, {q2_48094}, 2))}; invoke(t105401, NM(4), SITE(70773), t105402, uint32_t(1)); }); })); spread(t105400, walkers4_48048); spread(t105400, (truthy(get(self, NM(815), SITE(70775))) ? listed({get(self, NM(815), SITE(70774))}) : Value(array()))); Value{t105400}; }), Value(2.2)}; invoke(t105398, NM(1351), SITE(70776), t105399, uint32_t(4)); }); }); }))) {
{
(void)({ const double t105404 = 1.7; set(q2_48094, NM(508), Value(t105404), SITE(70777)); t105404; });
(void)({ const double t105405 = 0.0; set(q2_48094, NM(141), Value(t105405), SITE(70778)); t105405; });
}
}
break;
}
}
for (Walk t105406(({ const Value t105407[] = {l_48078}; construct(global(NM(428), SITE(70779)), t105407, uint32_t(1)); })); t105406.next();) { Value V3_48097 = t105406.now();
{
if ((equal(V3_48097, get(g_48042, NM(479), SITE(70780))) && straight3_48059)) {
continue;
}
for (Walk t105408(tights_48090); t105408.next();) { Value T4_48098 = t105408.now();
if (!truthy(plan8_48080->v)) {
{
Value q2_48099 = f7390(V3_48097, far__48081, num(r_48093->v), T4_48098, g_48042, i_48043, solid3_48077);
if (truthy(({ const Value t105412 = ({ const Value t105409 = q2_48099; !truthy(t105409) ? t105409 : Value(f7391(q2_48099, hit2_48063, g_48042)); }); !truthy(t105412) ? t105412 : ({ const Value t105410 = self; ({ const Value t105411[] = {g_48042, element(G.YARD_816, V3_48097)}; invoke(t105410, NM(267), SITE(70781), t105411, uint32_t(2)); }); }); }))) {
(void)(plan8_48080->v = q2_48099);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_48080->v) && !straight3_48059)) {
{
for (Walk t105413(({ const Value t105414[] = {l_48078}; construct(global(NM(428), SITE(70782)), t105414, uint32_t(1)); })); t105413.next();) { Value V3_48100 = t105413.now();
if (!truthy(plan8_48080->v)) {
{
Value q2_48101 = f7390(V3_48100, far__48081, 0.0, undefined, g_48042, i_48043, solid3_48077);
if (truthy(({ const Value t105420 = ({ const Value t105417 = q2_48101; !truthy(t105417) ? t105417 : Value((!truthy(get(q2_48101, NM(823), SITE(70783))) || ({ Value t105416 = get(q2_48101, NM(445), SITE(70784)); less(t105416, add(({ Value t105415 = get(q2_48101, NM(825), SITE(70785)); add(t105415, Value(G.KEEP3_818)); }), Value(0.6)), 1); }))); }); !truthy(t105420) ? t105420 : ({ const Value t105418 = self; ({ const Value t105419[] = {g_48042, element(G.YARD_816, V3_48100)}; invoke(t105418, NM(267), SITE(70786), t105419, uint32_t(2)); }); }); }))) {
(void)(plan8_48080->v = q2_48101);
}
}
}
}
}
}
}
}
if (truthy(plan8_48080->v)) {
{
Value on13_48102 = ({ const Value t105421 = walkers4_48048; ({ const Value t105422[] = {Value(function(w7394, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_48080), 0), g_48042}, 2))}; invoke(t105421, NM(4), SITE(70787), t105422, uint32_t(1)); }); });
for (Walk t105423(on13_48102); t105423.next();) { Value t_48105 = t105423.now();
(void)({ Value t105425; t105425 = ({ const Value t105426 = self; const Value t105427 = get(t105426, NM(2096), SITE(70788)); if (t105427.none()) goto L105424; ({ const Value t105428[] = {get(t_48105, NM(100), SITE(70789)), Value((30.0 - num(({ const Value t105429[] = {Value(d_48051), ({ Value t105430 = G.YARD_816; element(t105430, get(plan8_48080->v, NM(479), SITE(70790))); })}; call(G.lat_821, undefined, t105429, uint32_t(2)); })))), Value(0.2), Value(less(get(g_48042, NM(821), SITE(70791)), Value(6.0), 1)), Value((30.0 - num(({ const Value t105431[] = {Value(d_48051), get(g_48042, NM(820), SITE(70792))}; call(G.lat_821, undefined, t105431, uint32_t(2)); }))))}; call(t105427, t105426, t105428, uint32_t(5)); }); }); L105424: t105425; });
}
if (truthy(({ const Value t105432 = lengthOf(on13_48102, SITE(70793)); !truthy(t105432) ? t105432 : Value(less(get(g_48042, NM(821), SITE(70794)), Value(15.0), 0)); }))) {
{
(void)({ const Value t105433 = plan8_48080->v; set(g_48042, NM(2539), t105433, SITE(70795)); t105433; });
(void)({ const Value t105434 = element(on13_48102, 0.0); set(g_48042, NM(2017), t105434, SITE(70796)); t105434; });
}
} else {
if (truthy(get(plan8_48080->v, NM(508), SITE(70797)))) {
(void)({ const Value t105435 = get(plan8_48080->v, NM(508), SITE(70798)); set(g_48042, NM(508), t105435, SITE(70799)); t105435; });
} else {
{
(void)({ const Value t105436 = made(SHAPE(1295), {get(plan8_48080->v, NM(156), SITE(70800)), get(plan8_48080->v, NM(2440), SITE(70801)), get(g_48042, NM(516), SITE(70802))}); set(g_48042, NM(335), t105436, SITE(70803)); t105436; });
(void)({ const Value t105437 = get(plan8_48080->v, NM(479), SITE(70804)); set(g_48042, NM(479), t105437, SITE(70805)); t105437; });
if (truthy(get(plan8_48080->v, NM(882), SITE(70806)))) {
(void)({ const Value t105438 = get(plan8_48080->v, NM(882), SITE(70807)); set(g_48042, NM(882), t105438, SITE(70808)); t105438; });
}
(void)({ const double t105439 = 0.0; set(g_48042, NM(1646), Value(t105439), SITE(70809)); t105439; });
(void)({ const double t105440 = 0.0; set(g_48042, NM(821), Value(t105440), SITE(70810)); t105440; });
(void)({ const Value t105441 = ({ 0.0; undefined; }); set(g_48042, NM(2625), t105441, SITE(70811)); t105441; });
(void)(p_48062 = ({ Value t105443 = ({ Value t105442 = G.YARD_816; element(t105442, get(g_48042, NM(479), SITE(70812))); }); Value t105444 = get(i_48043, NM(81), SITE(70813)); f685(g_48042, t105443, t105444, all6_48057, Value(9.0), 0.0, get(plan8_48080->v, NM(2440), SITE(70814)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_48065 = (!truthy(get(p_48062, NM(823), SITE(70831))) ? 0.0 : (truthy(get(get(p_48062, NM(823), SITE(70829)), NM(59), SITE(70830))) ? 0.6 : (truthy(({ const Value t105452 = get(g_48042, NM(335), SITE(70826)); truthy(t105452) ? t105452 : get(get(p_48062, NM(823), SITE(70827)), NM(310), SITE(70828)); })) ? 0.1 : (truthy(({ const Value t105451 = ({ const bool t105449 = less(get(get(p_48062, NM(823), SITE(70818)), NM(93), SITE(70819)), Value(0.0), 3); t105449 ? Value(t105449) : get(get(p_48062, NM(823), SITE(70820)), NM(815), SITE(70821)); }); truthy(t105451) ? t105451 : Value((!truthy(get(get(p_48062, NM(823), SITE(70822)), NM(335), SITE(70823))) && (std::fabs(num(({ const Value t105450 = get(get(p_48062, NM(823), SITE(70824)), NM(141), SITE(70825)); truthy(t105450) ? t105450 : Value(0.0); }))) < 0.3))); })) ? ({ double t105448 = ({ double t105447 = ({ double t105446 = G.KEEP3_818; Jmax(t105446, num(add(({ const Value t105445[] = {get(g_48042, NM(11), SITE(70815))}; call(G.need_839, undefined, t105445, uint32_t(1)); }), Value(0.1)))); }); (t105447 + (truthy(get(g_48042, NM(896), SITE(70816))) ? 0.5 : 0.0)); }); (t105448 + ((std::fabs(d_48051) > 60.0) ? (0.7 * num(get(g_48042, NM(11), SITE(70817)))) : 0.0)); }) : 1.6))));
double left_48066 = ({ double t105454 = (truthy(({ const Value t105453 = get(g_48042, NM(335), SITE(70832)); truthy(t105453) ? t105453 : Value(!equal(get(g_48042, NM(479), SITE(70833)), home2_48053)); })) ? 1000000000.0 : near11_48061); double t105455 = (num(get(p_48062, NM(445), SITE(70834))) - keep4_48065); Jmin(Jmin(t105454, t105455), ahead2_48056); });
if (truthy(({ const Value t105460 = ({ const Value t105459 = ({ const Value t105458 = ({ const Value t105457 = ({ const Value t105456 = get(g_48042, NM(896), SITE(70835)); !truthy(t105456) ? t105456 : Value(!truthy(get(g_48042, NM(335), SITE(70836)))); }); !truthy(t105457) ? t105457 : Value(less(get(g_48042, NM(141), SITE(70837)), Value(0.1), 0)); }); !truthy(t105458) ? t105458 : stands4_48064; }); !truthy(t105459) ? t105459 : Value(!truthy(get(hit2_48063, NM(59), SITE(70838)))); }); !truthy(t105460) ? t105460 : Value((left_48066 < 2.0)); }))) {
(void)(left_48066 = 0.0);
}
if (truthy(({ const bool t105463 = !truthy(get(g_48042, NM(335), SITE(70839))); !t105463 ? Value(t105463) : ({ const bool t105462 = !straight3_48059; t105462 ? Value(t105462) : ({ const Value t105461 = get(g_48042, NM(2539), SITE(70840)); !truthy(t105461) ? t105461 : stands4_48064; }); }); }))) {
(void)(left_48066 = 0.0);
}
if (truthy(({ const Value t105467 = ({ const Value t105464 = get(g_48042, NM(896), SITE(70841)); !truthy(t105464) ? t105464 : Value((d_48051 > 120.0)); }); !truthy(t105467) ? t105467 : Value(equal(({ const Value t105465 = self; ({ const Value t105466[] = {g_48042, i_48043, dt_48046}; invoke(t105465, NM(2626), SITE(70842), t105466, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_48066 = ({ double t105477 = left_48066; Jmin(t105477, ({ double t105476 = ({ Value t105475 = add(get(i_48043, NM(81), SITE(70843)), Value(152.0)); Jmin(num(t105475), (truthy(({ const Value t105474 = ({ const Value t105472 = get(self, NM(815), SITE(70850)); !truthy(t105472) ? t105472 : Value(({ Value t105471 = get(get(self, NM(815), SITE(70851)), NM(81), SITE(70852)); less(t105471, add(get(i_48043, NM(81), SITE(70853)), Value(100.0)), 1); })); }); !truthy(t105474) ? t105474 : Value(({ Value t105473 = get(get(self, NM(815), SITE(70854)), NM(81), SITE(70855)); less(t105473, get(g_48042, NM(81), SITE(70856)), 1); })); })) ? (({ double t105470 = ({ Value t105469 = get(get(self, NM(815), SITE(70844)), NM(81), SITE(70845)); (num(t105469) - (num(({ Value t105468 = get(get(self, NM(815), SITE(70846)), NM(11), SITE(70847)); add(t105468, get(g_48042, NM(11), SITE(70848))); })) / 2.0)); }); (t105470 - (1.3 * num(get(g_48042, NM(11), SITE(70849))))); }) - 3.0) : 1000000000000.0)); }); (t105476 - num(get(g_48042, NM(81), SITE(70857)))); })); }));
}
Value slow4_48067 = ({ const Value t105482 = ({ const Value t105478 = get(g_48042, NM(335), SITE(70858)); truthy(t105478) ? t105478 : Value((!truthy(get(g_48042, NM(896), SITE(70859))) && !equal(get(g_48042, NM(479), SITE(70860)), home2_48053))); }); truthy(t105482) ? t105482 : ({ const Value t105481 = ({ const Value t105480 = ({ const Value t105479 = hit2_48063; !truthy(t105479) ? t105479 : stands4_48064; }); !truthy(t105480) ? t105480 : Value(!truthy(get(hit2_48063, NM(59), SITE(70861)))); }); !truthy(t105481) ? t105481 : Value((d_48051 > (-num(get(G.STOP_527, NM(479), SITE(70862)))))); }); }); double top2_48068 = ({ double t105488 = (truthy(({ const bool t105486 = (d_48051 < (-num(get(G.STOP_527, NM(479), SITE(70865))))); t105486 ? Value(t105486) : ({ const Value t105485 = get(g_48042, NM(896), SITE(70866)); !truthy(t105485) ? t105485 : Value((d_48051 > 20.0)); }); })) ? ({ double t105484 = (truthy(({ const Value t105483 = get(g_48042, NM(896), SITE(70863)); !truthy(t105483) ? t105483 : Value((d_48051 > 150.0)); })) ? 24.0 : 15.0); (t105484 * (truthy(get(g_48042, NM(916), SITE(70864))) ? 1.7 : 1.0)); }) : (5.5 * hot3_48049)); double t105489 = (truthy(({ const Value t105487 = slow4_48067; !truthy(t105487) ? t105487 : Value((std::fabs(d_48051) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_48042, NM(11), SITE(70867))))) : 99.0); Jmin(Jmin(t105488, t105489), std::sqrt((((2.0 * 1.6) * hot3_48049) * Jmax(0.0, left_48066)))); }); Value was_48069 = get(g_48042, NM(141), SITE(70868));
(void)({ const double t105495 = Jmax(0.0, num(({ Value t105494 = get(g_48042, NM(141), SITE(70869)); add(t105494, ({ const Value t105490[] = {Value((top2_48068 - num(get(g_48042, NM(141), SITE(70870))))), Value((((-(({ Value t105492 = get(p_48062, NM(445), SITE(70871)); less(t105492, Value((1.0 + (({ Value t105491 = get(g_48042, NM(141), SITE(70872)); (num(t105491) * num(get(g_48042, NM(141), SITE(70873)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_48049) * num(dt_48046))), Value((((truthy(({ const Value t105493 = get(g_48042, NM(896), SITE(70874)); !truthy(t105493) ? t105493 : Value((d_48051 > 150.0)); })) ? 2.6 : 1.7) * hot3_48049) * num(dt_48046)))}; call(G.clamp_25, undefined, t105490, uint32_t(3)); })); }))); set(g_48042, NM(141), Value(t105495), SITE(70875)); t105495; });
if ((left_48066 < 0.05)) {
(void)({ const double t105496 = 0.0; set(g_48042, NM(141), Value(t105496), SITE(70876)); t105496; });
}
double go4_48070 = ({ double t105497 = (num(get(g_48042, NM(141), SITE(70877))) * num(dt_48046)); Jmin(t105497, Jmax(0.0, num(get(p_48062, NM(445), SITE(70878))))); });
if (((go4_48070 > 0.0) && !truthy(({ const Value t105498 = self; ({ const Value t105499[] = {g_48042, ({ Value t105500 = G.YARD_816; element(t105500, get(g_48042, NM(479), SITE(70879))); }), Value(go4_48070), get(g_48042, NM(141), SITE(70880)), i_48043, all6_48057, dt_48046}; invoke(t105498, NM(421), SITE(70881), t105499, uint32_t(7)); }); })))) {
(void)({ const double t105501 = 0.0; set(g_48042, NM(141), Value(t105501), SITE(70882)); t105501; });
}
(void)({ const double t105503 = ((({ Value t105502 = get(g_48042, NM(141), SITE(70883)); less(t105502, Value((num(was_48069) - (0.4 * num(dt_48046)))), 0); }) || (!truthy(get(g_48042, NM(896), SITE(70884))) && less(get(g_48042, NM(141), SITE(70885)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_48042, NM(510), Value(t105503), SITE(70886)); t105503; });
(void)({ const Value t105507 = ({ const Value t105506 = ({ const bool t105505 = (d_48051 < ((-num(get(G.STOP_527, NM(479), SITE(70887)))) - 20.0)); t105505 ? Value(t105505) : ({ const Value t105504 = get(g_48042, NM(896), SITE(70888)); !truthy(t105504) ? t105504 : Value(less(Value(d_48051), get(G.STOP_527, NM(479), SITE(70889)), 1)); }); }); truthy(t105506) ? t105506 : Value(!!truthy(get(g_48042, NM(335), SITE(70890)))); }); set(g_48042, NM(353), t105507, SITE(70891)); t105507; });
if (truthy(get(g_48042, NM(335), SITE(70892)))) {
{
double gone2_48106 = ({ Value t105508 = get(g_48042, NM(516), SITE(70893)); (num(t105508) - num(get(get(g_48042, NM(335), SITE(70894)), NM(127), SITE(70895)))); });
(void)({ Value t105512 = get(g_48042, NM(335), SITE(70899)); ({ const Value t105511 = ({ const Value t105509 = get(get(g_48042, NM(335), SITE(70896)), NM(156), SITE(70897)); ({ const Value t105510[] = {Value(function(w7396, "", 1, {Value(gone2_48106)}, 2))}; invoke(t105509, NM(4), SITE(70898), t105510, uint32_t(1)); }); }); set(t105512, NM(156), t105511, SITE(70900)); t105511; }); });
if (truthy(({ const Value t105513[] = {Value(({ Value t105515 = get(g_48042, NM(820), SITE(70901)); (num(t105515) - num(({ Value t105514 = G.YARD_816; element(t105514, get(g_48042, NM(479), SITE(70902))); }))); })), get(g_48042, NM(819), SITE(70903))}; call(G.inLane_835, undefined, t105513, uint32_t(2)); }))) {
(void)({ const Value t105516 = null; set(g_48042, NM(335), t105516, SITE(70904)); t105516; });
}
}
}
bool waits_48071 = less(get(g_48042, NM(141), SITE(70905)), Value(0.1), 0);
(void)({ const Value t105518 = (waits_48071 ? add(({ const Value t105517 = get(g_48042, NM(822), SITE(70906)); truthy(t105517) ? t105517 : Value(0.0); }), dt_48046) : Value(0.0)); set(g_48042, NM(822), t105518, SITE(70907)); t105518; });
(void)({ const Value t105527 = (truthy(({ const bool t105526 = waits_48071; !t105526 ? Value(t105526) : ({ Value t105524; t105524 = ({ const Value t105525 = get(p_48062, NM(823), SITE(70911)); if (t105525.none()) goto L105523; get(t105525, NM(815), SITE(70912)); }); L105523: t105524; }); })) ? add(({ const Value t105519 = get(g_48042, NM(2623), SITE(70908)); truthy(t105519) ? t105519 : Value(0.0); }), dt_48046) : (waits_48071 ? ({ const Value t105520 = get(g_48042, NM(2623), SITE(70909)); truthy(t105520) ? t105520 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t105522 = ({ const Value t105521 = get(g_48042, NM(2623), SITE(70910)); truthy(t105521) ? t105521 : Value(0.0); }); (num(t105522) - (num(dt_48046) * 0.5)); }))))); set(g_48042, NM(2623), t105527, SITE(70913)); t105527; });
if (truthy(({ const Value t105539 = ({ const Value t105538 = ({ const Value t105536 = ({ const Value t105532 = ({ const Value t105531 = ({ Value t105529; t105529 = ({ const Value t105530 = get(p_48062, NM(823), SITE(70914)); if (t105530.none()) goto L105528; get(t105530, NM(815), SITE(70915)); }); L105528: t105529; }); !truthy(t105531) ? t105531 : Value(waits_48071); }); !truthy(t105532) ? t105532 : Value(!truthy(get(g_48042, NM(2627), SITE(70916)))); }); !truthy(t105536) ? t105536 : Value(({ Value t105535 = get(g_48042, NM(2623), SITE(70917)); less(t105535, ({ const Value t105534 = ({ Value t105533 = G.PATIENCE_892; element(t105533, get(get(get(self, NM(32), SITE(70918)), NM(62), SITE(70919)), NM(1), SITE(70920))); }); truthy(t105534) ? t105534 : Value(4.0); }), 1); })); }); !truthy(t105538) ? t105538 : Value(({ Value t105537 = get(self, NM(94), SITE(70921)); less(t105537, get(self, NM(1971), SITE(70922)), 1); })); }); !truthy(t105539) ? t105539 : Value((std::fabs(num(get(get(self, NM(815), SITE(70923)), NM(141), SITE(70924)))) < 0.5)); }))) {
{
if (!equal(({ Value t105541; t105541 = ({ const Value t105542 = self; const Value t105543 = get(t105542, NM(753), SITE(70925)); if (t105543.none()) goto L105540; ({ const Value t105544[] = {g_48042, Value((30.0 - num(({ const Value t105545[] = {Value(d_48051), get(g_48042, NM(820), SITE(70926))}; call(G.lat_821, undefined, t105545, uint32_t(2)); }))))}; call(t105543, t105542, t105544, uint32_t(2)); }); }); L105540: t105541; }), Value(false))) {
{
(void)({ const bool t105546 = true; set(g_48042, NM(2627), Value(t105546), SITE(70927)); t105546; });
(void)({ const Value t105547 = add(get(self, NM(94), SITE(70928)), Value(9.0)); set(self, NM(1971), t105547, SITE(70929)); t105547; });
}
}
}
}
if (waits_48071) {
{
for (Walk t105548(walkers4_48048); t105548.next();) { Value t_48108 = t105548.now();
if (({ Value t105549 = get(g_48042, NM(204), SITE(70930)); f683(t105549, get(t_48108, NM(204), SITE(70931)), Value((-0.1)), undefined); })) {
(void)({ Value t105551; t105551 = ({ const Value t105552 = self; const Value t105553 = get(t105552, NM(2096), SITE(70932)); if (t105553.none()) goto L105550; ({ const Value t105554[] = {get(t_48108, NM(100), SITE(70933)), Value((30.0 - num(({ const Value t105555[] = {Value(d_48051), get(g_48042, NM(820), SITE(70934))}; call(G.lat_821, undefined, t105555, uint32_t(2)); })))), dt_48046, Value(true)}; call(t105553, t105552, t105554, uint32_t(4)); }); }); L105550: t105551; });
}
}
if (truthy(({ const Value t105561 = ({ const Value t105560 = ({ Value t105557; t105557 = ({ const Value t105558 = get(p_48062, NM(823), SITE(70935)); if (t105558.none()) goto L105556; get(t105558, NM(59), SITE(70936)); }); L105556: t105557; }); !truthy(t105560) ? t105560 : Value(({ Value t105559 = get(g_48042, NM(822), SITE(70937)); less(t105559, Value((truthy(get(g_48042, NM(335), SITE(70938))) ? 0.3 : 2.5)), 1); })); }); !truthy(t105561) ? t105561 : get(get(p_48062, NM(823), SITE(70939)), NM(100), SITE(70940)); }))) {
(void)({ Value t105563; t105563 = ({ const Value t105564 = self; const Value t105565 = get(t105564, NM(2096), SITE(70941)); if (t105565.none()) goto L105562; ({ const Value t105566[] = {get(get(p_48062, NM(823), SITE(70942)), NM(100), SITE(70943)), Value((30.0 - num(({ const Value t105567[] = {Value(d_48051), ({ Value t105568 = G.YARD_816; element(t105568, get(g_48042, NM(479), SITE(70944))); })}; call(G.lat_821, undefined, t105567, uint32_t(2)); })))), dt_48046, Value(less(get(g_48042, NM(821), SITE(70945)), Value(8.0), 1)), Value((30.0 - num(({ const Value t105569[] = {Value(d_48051), get(g_48042, NM(820), SITE(70946))}; call(G.lat_821, undefined, t105569, uint32_t(2)); }))))}; call(t105565, t105564, t105566, uint32_t(5)); }); }); L105562: t105563; });
}
}
}
if ((!truthy(get(g_48042, NM(896), SITE(70947))) && !truthy(get(g_48042, NM(335), SITE(70948))))) {
{
bool row7_48109 = (equal(get(g_48042, NM(479), SITE(70949)), home2_48053) && straight3_48059);
if (((row7_48109 && less(get(g_48042, NM(141), SITE(70950)), Value(0.05), 0)) && (({ Value t105570 = get(g_48042, NM(882), SITE(70951)); (num(t105570) - num(get(g_48042, NM(81), SITE(70952)))); }) < 0.4))) {
{
(void)({ const double t105571 = 0.0; set(g_48042, NM(93), Value(t105571), SITE(70953)); t105571; });
(void)({ const bool t105572 = false; set(g_48042, NM(916), Value(t105572), SITE(70954)); t105572; });
(void)({ const double t105573 = 0.0; set(g_48042, NM(822), Value(t105573), SITE(70955)); t105573; });
}
} else {
if ((!equal(get(g_48042, NM(493), SITE(70956)), TX(913)) && ((!equal(get(g_48042, NM(479), SITE(70957)), home2_48053) && (near11_48061 < 2.5)) || less(get(g_48042, NM(822), SITE(70958)), Value(3.0), 1)))) {
{
Value q2_48111 = ({ const Value t105574 = self; ({ const Value t105575[] = {get(g_48042, NM(493), SITE(70959)), get(g_48042, NM(11), SITE(70960)), Value(true), g_48042}; invoke(t105574, NM(2622), SITE(70961), t105575, uint32_t(4)); }); });
if ((row7_48109 && (std::fabs(({ Value t105576 = get(g_48042, NM(882), SITE(70962)); (num(t105576) - num(get(g_48042, NM(81), SITE(70963)))); })) < 2.4))) {
(void)({ const Value t105577 = get(g_48042, NM(81), SITE(70964)); set(g_48042, NM(882), t105577, SITE(70965)); t105577; });
} else {
if (truthy(({ const Value t105584 = ({ const Value t105582 = q2_48111; !truthy(t105582) ? t105582 : Value(({ Value t105581 = get(q2_48111, NM(882), SITE(70966)); less(t105581, ({ Value t105580 = get(g_48042, NM(81), SITE(70967)); add(t105580, (row7_48109 ? Value((-0.3)) : ({ Value t105579 = get(g_48042, NM(11), SITE(70968)); add(t105579, ({ const Value t105578[] = {get(g_48042, NM(11), SITE(70969))}; call(G.into_837, undefined, t105578, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t105584) ? t105584 : Value((std::fabs(({ Value t105583 = get(q2_48111, NM(882), SITE(70970)); (num(t105583) - num(get(g_48042, NM(882), SITE(70971)))); })) > 0.3)); }))) {
{
(void)({ const Value t105585 = get(q2_48111, NM(882), SITE(70972)); set(g_48042, NM(882), t105585, SITE(70973)); t105585; });
(void)({ const Value t105586 = get(q2_48111, NM(850), SITE(70974)); set(g_48042, NM(850), t105586, SITE(70975)); t105586; });
}
} else {
if ((!equal(get(g_48042, NM(479), SITE(70976)), home2_48053) || less(get(g_48042, NM(822), SITE(70977)), Value(25.0), 1))) {
(void)f7397(g_48042);
}
}
}
}
} else {
if ((equal(get(g_48042, NM(493), SITE(70978)), TX(913)) && less(get(g_48042, NM(822), SITE(70979)), Value(25.0), 1))) {
(void)({ const Value t105587 = get(g_48042, NM(81), SITE(70980)); set(g_48042, NM(882), t105587, SITE(70981)); t105587; });
}
}
}
(void)({ const bool t105588 = false; set(g_48042, NM(514), Value(t105588), SITE(70982)); t105588; });
}
}
if (({ Value t105590 = get(g_48042, NM(81), SITE(70983)); less(t105590, add(({ Value t105589 = get(i_48043, NM(81), SITE(70984)); add(t105589, get(G.STOP_527, NM(127), SITE(70985))); }), Value(90.0)), 1); })) {
(void)({ const Value t105591 = get(self, NM(156), SITE(70986)); ({ const Value t105592[] = {n3_48047, Value(1.0)}; invoke(t105591, NM(284), SITE(70987), t105592, uint32_t(2)); }); });
}
return undefined;
}
// function 32055
static Sleeper g7492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48391 = c[0]; 
Value o_48392 = ({ const Value t106793 = S37_48391; ({ const Value t106794[] = {TX(665), ({ const Value t106795 = S37_48391; ({ const Value t106796[] = {TX(35), TX(32)}; invoke(t106795, NM(887), SITE(71918), t106796, uint32_t(2)); }); })}; invoke(t106793, NM(888), SITE(71919), t106794, uint32_t(2)); }); }); Value k_48393 = ({ const Value t106797[] = {S37_48391}; call(G.breed_941, undefined, t106797, uint32_t(1)); }); Value d_48394 = ({ const Value t106798 = S37_48391; ({ const Value t106799[] = {k_48393, o_48392}; invoke(t106798, NM(889), SITE(71920), t106799, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106800 = o_48392; ({ const Value t106801[] = {Value(({ Value t106802 = get(S37_48391, NM(0), SITE(71921)); (num(t106802) - num(get(o_48392, NM(85), SITE(71922)))); })), get(S37_48391, NM(74), SITE(71923))}; invoke(t106800, NM(886), SITE(71924), t106801, uint32_t(2)); }); })});
(void)({ const Value t106803 = TX(47); set(o_48392, NM(84), t106803, SITE(71925)); t106803; });
(void)(co_await Each{({ const Value t106804[] = {S37_48391, d_48394, ({ const Value t106805 = S37_48391; ({ const Value t106806[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106805, NM(887), SITE(71926), t106806, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t106804, uint32_t(3)); })});
(void)({ const double t106807 = (-num(get(d_48394, NM(85), SITE(71927)))); set(d_48394, NM(85), Value(t106807), SITE(71928)); t106807; });
Value p_48395 = (co_await Each{({ const Value t106808[] = {S37_48391, d_48394, Value((truthy(({ const Value t106809 = G.SMALL_940; ({ const Value t106810[] = {k_48393}; invoke(t106809, NM(10), SITE(71929), t106810, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_5344, undefined, t106808, uint32_t(3)); })});
(void)({ const Value t106811 = TX(48); set(o_48392, NM(84), t106811, SITE(71930)); t106811; });
if (!truthy((co_await Each{({ const Value t106812[] = {S37_48391, o_48392, p_48395, ({ const Value t106813 = S37_48391; ({ const Value t106814[] = {Value(0.72)}; invoke(t106813, NM(571), SITE(71931), t106814, uint32_t(1)); }); })}; call(G.pickup_5345, undefined, t106812, uint32_t(4)); })}))) {
{
Value w_48396 = ({ const Value t106815 = S37_48391; ({ const Value t106816[] = {({ const Value t106817 = S37_48391; ({ const Value t106818[] = {TX(652), TX(16), TX(888)}; invoke(t106817, NM(887), SITE(71932), t106818, uint32_t(3)); }); }), ({ const Value t106819 = S37_48391; ({ const Value t106820[] = {TX(35), TX(32)}; invoke(t106819, NM(887), SITE(71933), t106820, uint32_t(2)); }); })}; invoke(t106815, NM(888), SITE(71934), t106816, uint32_t(2)); }); });
(void)({ const Value t106821 = S37_48391; ({ const Value t106822[] = {({ const Value t106823 = o_48392; invoke(t106823, NM(892), SITE(71935), nullptr, uint32_t(0)); })}; invoke(t106821, NM(283), SITE(71936), t106822, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106824 = w_48396; ({ const Value t106825[] = {add(get(S37_48391, NM(0), SITE(71937)), Value(1.4)), get(S37_48391, NM(74), SITE(71938))}; invoke(t106824, NM(886), SITE(71939), t106825, uint32_t(2)); }); })});
(void)({ const Value t106826 = w_48396; ({ const Value t106827[] = {o_48392}; invoke(t106826, NM(351), SITE(71940), t106827, uint32_t(1)); }); });
(void)({ const Value t106828 = S37_48391; ({ const Value t106829[] = {TX(1034), Value((-18.0)), w_48396}; invoke(t106828, NM(870), SITE(71941), t106829, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106830 = w_48396; ({ const Value t106831[] = {TX(904), Value(4.0)}; invoke(t106830, NM(890), SITE(71942), t106831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106832 = w_48396; ({ const Value t106833[] = {TX(743), Value(3.0)}; invoke(t106832, NM(890), SITE(71943), t106833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106834 = w_48396; invoke(t106834, NM(892), SITE(71944), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t106835 = o_48392; ({ const Value t106836[] = {Value((equal(get(o_48392, NM(127), SITE(71945)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106835, NM(892), SITE(71946), t106836, uint32_t(1)); }); })});
co_return undefined;
}
Value w7492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32567
static Sleeper g7533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48516 = c[0]; 
Value s2_48517 = ({ const Value t107832 = S37_48516; ({ const Value t107833[] = {TX(35), TX(32)}; invoke(t107832, NM(887), SITE(72650), t107833, uint32_t(2)); }); }); Value a2_48518 = ({ const Value t107834 = S37_48516; ({ const Value t107835[] = {TX(665), s2_48517}; invoke(t107834, NM(888), SITE(72651), t107835, uint32_t(2)); }); });
(void)({ const Value t107838 = ({ const Value t107836 = S37_48516; ({ const Value t107837[] = {TX(6231), TX(6232), TX(62)}; invoke(t107836, NM(887), SITE(72652), t107837, uint32_t(3)); }); }); set(a2_48518, NM(119), t107838, SITE(72653)); t107838; });
(void)({ const double t107839 = 2.0; set(a2_48518, NM(115), Value(t107839), SITE(72654)); t107839; });
(void)({ const Value t107840 = TX(905); set(a2_48518, NM(116), t107840, SITE(72655)); t107840; });
(void)({ const Value t107841 = TX(915); set(a2_48518, NM(10), t107841, SITE(72656)); t107841; });
(void)(co_await Each{({ const Value t107842 = a2_48518; ({ const Value t107843[] = {get(S37_48516, NM(0), SITE(72657)), get(S37_48516, NM(74), SITE(72658))}; invoke(t107842, NM(886), SITE(72659), t107843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107844 = a2_48518; ({ const Value t107845[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t107844, NM(890), SITE(72660), t107845, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107846 = a2_48518; ({ const Value t107847[] = {TX(906), Value(5.0), made(SHAPE(92), {TX(1194)})}; invoke(t107846, NM(890), SITE(72661), t107847, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107848 = a2_48518; ({ const Value t107849[] = {TX(452), Value(1.6)}; invoke(t107848, NM(890), SITE(72662), t107849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107850 = a2_48518; ({ const Value t107851[] = {Value((equal(s2_48517, TX(35)) ? 1.0 : (-1.0)))}; invoke(t107850, NM(892), SITE(72663), t107851, uint32_t(1)); }); })});
co_return undefined;
}
Value w7533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32613
Value w7541(const Call& c) { (void)c;   const Value q2_48532 = c.fn->held_()[0]; const Value S37_48523 = c.fn->held_()[1];   
return ({ const Value t107952 = ({ const Value t107951 = ({ const Value t107949 = q2_48532; ({ const Value t107950[] = {Value(function(w7542, "", 1, {}, 2))}; invoke(t107949, NM(268), SITE(72725), t107950, uint32_t(1)); }); }); truthy(t107951) ? t107951 : get(get(S37_48523, NM(907), SITE(72726)), NM(753), SITE(72727)); }); truthy(t107952) ? t107952 : Value(less(get(get(S37_48523, NM(907), SITE(72728)), NM(915), SITE(72729)), Value(0.6), 1)); });
}
// snd 34071
Value w7641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48846 = c[0]; Value t109228 = c[1]; if (t109228.undef()) t109228 = Value((-14.0)); Value dB_48847 = t109228; Value t109229 = c[2]; if (t109229.undef()) t109229 = self; Value at11_48848 = t109229; Value t109230 = c[3]; if (t109230.undef()) t109230 = Value(0.0); Value wait_48849 = t109230; 
double dull_48850 = 0.0;
if (truthy(get(get(self, NM(839), SITE(73730)), NM(885), SITE(73731)))) {
{
(void)(dull_48850 = (truthy(({ const Value t109236 = ({ Value t109232; t109232 = ({ const Value t109233 = get(self, NM(857), SITE(73732)); if (t109233.none()) goto L109231; get(t109233, NM(1115), SITE(73733)); }); L109231: t109232; }); !truthy(t109236) ? t109236 : ({ const Value t109234 = G.DULL_986; ({ const Value t109235[] = {k_48846}; invoke(t109234, NM(10), SITE(73734), t109235, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_48850) && !truthy(({ const Value t109237 = G.RADIO_987; ({ const Value t109238[] = {k_48846}; invoke(t109237, NM(10), SITE(73735), t109238, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_48847 = Value(({ Value t109239 = dB_48847; (num(t109239) - (truthy(dull_48850) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t109240 = get(get(self, NM(839), SITE(73736)), NM(892), SITE(73737)); ({ const Value t109241[] = {made(SHAPE(1322), {k_48846, dB_48847, ({ const Value t109245 = ({ Value t109243; t109243 = ({ const Value t109244 = at11_48848; if (t109244.none()) goto L109242; get(t109244, NM(0), SITE(73738)); }); L109242: t109243; }); !t109245.none() ? t109245 : get(self, NM(0), SITE(73739)); }), ({ const Value t109249 = ({ Value t109247; t109247 = ({ const Value t109248 = at11_48848; if (t109248.none()) goto L109246; get(t109248, NM(74), SITE(73740)); }); L109246: t109247; }); !t109249.none() ? t109249 : get(self, NM(74), SITE(73741)); }), wait_48849, Value(dull_48850)})}; invoke(t109240, NM(5), SITE(73742), t109241, uint32_t(1)); }); });
return undefined;
}
// bag 34845
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value K_49414 = c[0]; Value a2_49415 = c[1]; Value x_49416 = c[2]; Value y_49417 = c[3]; Value m3_49418 = c[4]; Value t_49419 = c[5]; Value line8_49420 = c[6]; 
return ({ const Value t110489 = ({ const Value t110488[] = {K_49414, a2_49415, x_49416, y_49417, m3_49418, line8_49420}; call(G.pen2_997, undefined, t110488, uint32_t(6)); }); ({ const Value t110490[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t110491[] = {({ const Value t110492 = get(a2_49415, NM(121), SITE(74787)); truthy(t110492) ? t110492 : TX(344); })}; call(t_49419, undefined, t110491, uint32_t(1)); })}; invoke(t110489, NM(204), SITE(74788), t110490, uint32_t(5)); }); });
}
// herdsman 36487
Value w7873(const Call& c) { (void)c;     Value m3_50040 = c[0]; Value K_50041 = c[1]; 
return ({ Obj* t111932 = object(6); copyInto(t111932, ({ const Value t111933 = K_50041; ({ const Value t111934[] = {get(m3_50040, NM(351), SITE(75891))}; invoke(t111933, NM(323), SITE(75892), t111934, uint32_t(1)); }); })); t111932->put(NM(10), TX(915)); t111932->put(NM(115), Value(2.0)); t111932->put(NM(116), TX(1834)); t111932->put(NM(85), Value(1.0)); t111932->put(NM(79), (truthy(get(m3_50040, NM(171), SITE(75894))) ? Value(((num(get(m3_50040, NM(191), SITE(75893))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t111932}; });
}
// function 38125
Value w7929(const Call& c) { (void)c;   const Value S37_50303 = c.fn->held_()[0];  Value q2_50304 = c[0]; Value n3_50305 = c[1]; 
return Value(!truthy(({ const Value t112420 = S37_50303; ({ const Value t112421[] = {n3_50305}; invoke(t112420, NM(10), SITE(76123), t112421, uint32_t(1)); }); })));
}
// function 43551
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value v_51018 = c[0]; Value i_51019 = c[1]; 
return ({ const Value t113839[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_51019)) / num(v_51018))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t113839, uint32_t(3)); });
}
// function 43559
Value w8092(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_51022 = c.fn->held_()[0]; const Value k_51023 = c.fn->held_()[1];   
Value out7_51024 = Value(array()); double S03_51025 = (num(j_51022) * G.CELL7_1145);
Value from3_51026 = null;
{ double s2_51027 = S03_51025;
for (; ({ double t113846 = s2_51027; (t113846 <= ((S03_51025 + G.CELL7_1145) + 0.01)); }); (void)(s2_51027 = (s2_51027 + 0.5))) {
{
bool gone2_51028 = (({ double t113847 = s2_51027; (t113847 < (S03_51025 + G.CELL7_1145)); }) && ({ Value t113852 = ({ const Value t113848[] = {Value(s2_51027), k_51023}; call(G.worn2_1163, undefined, t113848, uint32_t(2)); }); less(t113852, Value((1.0 - num(({ const Value t113849[] = {get(({ const Value t113850 = self; ({ const Value t113851[] = {Value(s2_51027)}; invoke(t113850, NM(351), SITE(76899), t113851, uint32_t(1)); }); }), NM(229), SITE(76900))}; call(G.lost_1164, undefined, t113849, uint32_t(1)); })))), 1); }));
if ((gone2_51028 && equal(from3_51026, null))) {
(void)(from3_51026 = Value(s2_51027));
}
if ((!gone2_51028 && !equal(from3_51026, null))) {
{
(void)({ const Value t113853 = out7_51024; ({ const Value t113854[] = {listed({from3_51026, Value(s2_51027)})}; invoke(t113853, NM(5), SITE(76901), t113854, uint32_t(1)); }); });
(void)(from3_51026 = null);
}
}
}
} }
return out7_51024;
}
// con 44676
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51497 = c[0]; Value seed2_51498 = c[1]; Value ph_51499 = c[2]; 
Value r_51500 = ({ const Value t114475[] = {seed2_51498, Value(22.0)}; call(G.dice4_1202, undefined, t114475, uint32_t(2)); }); Value a2_51501 = ({ const Value t114476[] = {Value((-0.13)), Value(0.13)}; call(r_51500, undefined, t114476, uint32_t(2)); }); Value w_51502 = ({ const Value t114477[] = {Value(0.05), Value(0.13)}; call(r_51500, undefined, t114477, uint32_t(2)); }); Value s2_51503 = ({ const Value t114478[] = {Value(0.0), Value(9.0)}; call(r_51500, undefined, t114478, uint32_t(2)); }); Value old2_51504 = ({ const Value t114479[] = {Value(0.3), Value(1.0)}; call(r_51500, undefined, t114479, uint32_t(2)); });
return Value(function(w8148, "", 2, {W6_51497, a2_51501, s2_51503, w_51502, ph_51499, old2_51504}, 2));
}
// function 45362
Value w8188(const Call& c) { (void)c;     Value a2_51758 = c[0]; Value q2_51759 = c[1]; 
return Value(double(i32(num(({ double t114789 = (num(a2_51758) * 31.0); add(Value(t114789), ({ const Value t114787 = q2_51759; ({ const Value t114788[] = {Value(0.0)}; invoke(t114787, NM(122), SITE(77076), t114788, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// parasol 46818
Value w8270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52208 = c[0]; Value e_52209 = c[1]; Value c2_52210 = c[2]; Value P14_52211 = c[3]; Value t_52212 = c[4]; 
(void)({ const Value t116433 = c2_52210; ({ const Value t116434[] = {Value(((num(t_52212) * num(get(e_52209, NM(505), SITE(78639)))) * 0.6))}; invoke(t116433, NM(526), SITE(78640), t116434, uint32_t(1)); }); });
(void)({ const Value t116435 = c2_52210; const Value t116437 = get(t116435, NM(135), SITE(78641)); const double t116438 = (num(t116437) * 1.5); set(t116435, NM(135), Value(t116438), SITE(78642)); t116438; });
(void)({ const Value t116439 = c2_52210; invoke(t116439, NM(132), SITE(78643), nullptr, uint32_t(0)); });
(void)({ const Value t116440 = c2_52210; ({ const Value t116441[] = {Value(0.0), Value(0.4)}; invoke(t116440, NM(139), SITE(78644), t116441, uint32_t(2)); }); });
(void)({ const Value t116442 = c2_52210; ({ const Value t116443[] = {Value(0.0), Value((-1.7))}; invoke(t116442, NM(138), SITE(78645), t116443, uint32_t(2)); }); });
(void)({ const Value t116444 = c2_52210; invoke(t116444, NM(136), SITE(78646), nullptr, uint32_t(0)); });
(void)({ const Value t116445[] = {c2_52210, Value(1.25), Value(0.55)}; call(G.awning_1291, undefined, t116445, uint32_t(3)); });
(void)({ const Value t116447 = ({ const Value t116446[] = {(less(get(e_52209, NM(958), SITE(78647)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52211, undefined, t116446, uint32_t(1)); }); set(c2_52210, NM(49), t116447, SITE(78648)); t116447; });
(void)({ const Value t116448 = c2_52210; invoke(t116448, NM(134), SITE(78649), nullptr, uint32_t(0)); });
(void)({ const Value t116449 = c2_52210; invoke(t116449, NM(136), SITE(78650), nullptr, uint32_t(0)); });
return undefined;
}
// function 46989
Value w8286(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_52256 = c.fn->held_()[0]; const double blow3_52267 = num(c.fn->held_()[1]); const Value wh_52270 = c.fn->held_()[2]; const Value q2_52260 = c.fn->held_()[3]; const Value L2_52258 = c.fn->held_()[4]; const Value h4_52263 = c.fn->held_()[5]; const Value time_52259 = c.fn->held_()[6]; const Value P14_52261 = c.fn->held_()[7]; const Value K_52252 = c.fn->held_()[8]; const Value st4_52264 = c.fn->held_()[9];   
(void)({ const Value t116714 = c2_52256; invoke(t116714, NM(132), SITE(78850), nullptr, uint32_t(0)); });
(void)({ const Value t116715 = c2_52256; ({ const Value t116716[] = {Value((-3.0)), Value(0.0)}; invoke(t116715, NM(139), SITE(78851), t116716, uint32_t(2)); }); });
(void)({ const Value t116717 = c2_52256; ({ const Value t116718[] = {Value((-3.0)), Value(1.95)}; invoke(t116717, NM(138), SITE(78852), t116718, uint32_t(2)); }); });
(void)({ const Value t116719 = c2_52256; ({ const Value t116720[] = {Value(3.0), Value(0.0)}; invoke(t116719, NM(139), SITE(78853), t116720, uint32_t(2)); }); });
(void)({ const Value t116721 = c2_52256; ({ const Value t116722[] = {Value(3.0), Value(1.95)}; invoke(t116721, NM(138), SITE(78854), t116722, uint32_t(2)); }); });
(void)({ const Value t116723 = c2_52256; ({ const Value t116724[] = {Value((-3.0)), Value(1.9)}; invoke(t116723, NM(139), SITE(78855), t116724, uint32_t(2)); }); });
(void)({ const Value t116725 = c2_52256; ({ const Value t116726[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_52267)))), Value(3.0), Value(1.9)}; invoke(t116725, NM(322), SITE(78856), t116726, uint32_t(4)); }); });
(void)({ const Value t116727 = c2_52256; invoke(t116727, NM(136), SITE(78857), nullptr, uint32_t(0)); });
double hung3_52285 = ({ double t116731 = ({ double t116730 = (1.0 - num(wh_52270)); (t116730 * (1.0 - ({ Value t116729 = ({ const Value t116728[] = {get(q2_52260, NM(69), SITE(78858)), Value(0.15), Value(0.35)}; call(G.ease_28, undefined, t116728, uint32_t(3)); }); (num(t116729) * f8284(0.1, 0.25, undefined, st4_52264)); }))); }); (t116731 * f8284(0.6, 0.9, get(L2_52258, NM(179), SITE(78859)), st4_52264)); });
if ((hung3_52285 < 0.02)) {
return undefined;
}
double n3_52286 = 5.0; double last3_52287 = double(i32((num(({ const Value t116732[] = {Value(3.0)}; call(h4_52263, undefined, t116732, uint32_t(1)); })) * n3_52286)) | i32(0.0));
{ double j_52288 = 0.0;
for (; (j_52288 < n3_52286); (j_52288 = (j_52288 + 1.0))) {
{
Value k_52289 = ((j_52288 == last3_52287) ? Value(3.0) : ({ Value t116736 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t116736, Jmod(({ double t116735 = j_52288; (t116735 + double(i32((num(({ const Value t116734[] = {Value(9.0)}; call(h4_52263, undefined, t116734, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_52290 = ((j_52288 == last3_52287) ? 1.4 : (0.3 + (0.5 * num(({ const Value t116737[] = {Value((20.0 + j_52288))}; call(h4_52263, undefined, t116737, uint32_t(1)); })))));
double a__52291 = (hung3_52285 * f8284((gone2_52290 - 0.05), gone2_52290, undefined, st4_52264));
if ((a__52291 < 0.02)) {
continue;
}
double X_52292 = ((-2.2) + (j_52288 * 1.1));
(void)({ const Value t116738 = c2_52256; invoke(t116738, NM(54), SITE(78860), nullptr, uint32_t(0)); });
(void)({ const double t116739 = a__52291; set(c2_52256, NM(151), Value(t116739), SITE(78861)); t116739; });
(void)({ const Value t116740 = c2_52256; ({ const Value t116741[] = {Value(X_52292), Value((1.76 + (0.02 * Jpow((j_52288 - 2.0), 2.0))))}; invoke(t116740, NM(153), SITE(78862), t116741, uint32_t(2)); }); });
double a2_52293 = ({ double t116744 = (blow3_52267 * (1.25 + (0.2 * std::sin(({ double t116742 = (num(time_52259) * 5.0); (t116742 + j_52288); }))))); (t116744 + (0.06 * std::sin(({ double t116743 = (num(time_52259) * 1.3); (t116743 + j_52288); })))); });
(void)({ const Value t116745 = c2_52256; ({ const Value t116746[] = {({ const Value t116747[] = {Value(a2_52293), Value((-1.7)), Value(1.7)}; call(G.clamp_25, undefined, t116747, uint32_t(3)); })}; invoke(t116745, NM(526), SITE(78863), t116746, uint32_t(1)); }); });
(void)({ const Value t116748 = c2_52256; ({ const Value t116749[] = {Value((equal(k_52289, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t116748, NM(128), SITE(78864), t116749, uint32_t(2)); }); });
(void)({ const Value t116750 = self; ({ const Value t116751[] = {c2_52256, P14_52261, k_52289, Value((std::sin(num(({ Value t116754 = (truthy(get(K_52252, NM(335), SITE(78866))) ? ({ const Value t116752 = K_52252; ({ const Value t116753[] = {TX(6442), Value((3.0 + (8.0 * std::fabs(blow3_52267))))}; invoke(t116752, NM(335), SITE(78865), t116753, uint32_t(2)); }); }) : Value((num(time_52259) * 5.0))); add(t116754, Value((j_52288 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_52267))))), Value((std::sin(({ double t116755 = (num(time_52259) * 4.4); (t116755 + j_52288); })) * std::fabs(blow3_52267)))}; invoke(t116750, NM(2715), SITE(78867), t116751, uint32_t(5)); }); });
(void)({ const Value t116756 = c2_52256; invoke(t116756, NM(61), SITE(78868), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47247
Value w8302(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_52342 = c.fn->held_()[0]; const Value o_52349 = c.fn->held_()[1]; const Value z_52350 = c.fn->held_()[2];   
return ({ const Value t117085 = self; ({ const Value t117086[] = {K_52342, o_52349, z_52350}; invoke(t117085, NM(218), SITE(79107), t117086, uint32_t(3)); }); });
}
// curve 48464
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value X_53437 = c[0]; Value Y_53438 = c[1]; Value x_53439 = c[2]; 
Value i_53440 = ({ const Value t119046[] = {X_53437, x_53439, G.W4_1327}; call(G.near4_1326, undefined, t119046, uint32_t(3)); }); Value n3_53441 = lengthOf(element(Y_53438, 0.0), SITE(80735)); Value out7_53442 = ({ const Value t119048 = ({ const Value t119047[] = {n3_53441}; construct(global(NM(126), SITE(80736)), t119047, uint32_t(1)); }); ({ const Value t119049[] = {Value(0.0)}; invoke(t119048, NM(134), SITE(80737), t119049, uint32_t(1)); }); });
{ double k_53443 = 0.0;
for (; (k_53443 < 4.0); (k_53443 = (k_53443 + 1.0))) {
{
Value w_53444 = ({ Value t119051 = G.W4_1327; element(t119051, k_53443); }); double j_53445 = ({ double t119052 = (num(i_53440) - 1.0); (t119052 + k_53443); });
if (truthy(w_53444)) {
{ double e_53446 = 0.0;
for (; less(Value(e_53446), n3_53441, 0); (e_53446 = (e_53446 + 1.0))) {
(void)({ const Value t119054 = out7_53442; const Value t119055 = Value(e_53446); const Value t119056 = element(t119054, t119055); const Value t119057 = add(t119056, Value((num(w_53444) * num(({ Value t119058 = element(Y_53438, j_53445); element(t119058, e_53446); }))))); put(t119054, t119055, t119057); t119057; });
} }
}
}
} }
return out7_53442;
}
// real 48984
Value w8429(const Call& c) { (void)c;     Value sky2_53526 = c[0]; 
return ({ Obj* t119250 = object(2); copyInto(t119250, sky2_53526); t119250->put(NM(222), ({ Obj* t119251 = object(2); copyInto(t119251, get(sky2_53526, NM(222), SITE(80811))); t119251->put(NM(1585), get(get(sky2_53526, NM(222), SITE(80812)), NM(293), SITE(80813))); Value{t119251}; })); Value{t119250}; });
}
// function 54202
Value w8539(const Call& c) { (void)c;     Value v2_54233 = c[0]; 
return Value((num(v2_54233) * 0.93));
}
// function 54886
Value w8606(const Call& c) { (void)c;   const Value a2_54654 = c.fn->held_()[0];  Value __54655 = c[0]; Value e_54656 = c[1]; 
return listed({listed({({ Value t122097 = add(a2_54654, Value(0.3)); add(t122097, Value((num(e_54656) * 0.27))); }), Value(0.0)}), listed({({ Value t122098 = add(a2_54654, Value(0.2)); add(t122098, Value((num(e_54656) * 0.28))); }), Value(1.72)})});
}
// board3 55677
Value w8708(const Call& c) { (void)c;     Value P14_55035 = c[0]; Value t_55036 = c[1]; Value a2_55037 = c[2]; Value b_55038 = c[3]; Value size2_55039 = c[4]; Value q2_55040 = c[5]; Value post2_55041 = c[6]; 
double w_55042 = (((num(lengthOf(t_55036, SITE(83065))) * num(size2_55039)) * 0.62) + 0.5);
if (!equal(post2_55041, ({ 0.0; undefined; }))) {
(void)({ const Value t122769 = P14_55035; ({ const Value t122770[] = {listed({listed({listed({Value((num(a2_55037) - (w_55042 * 0.4))), post2_55041}), listed({Value((num(a2_55037) - (w_55042 * 0.4))), b_55038})}), listed({listed({add(a2_55037, Value((w_55042 * 0.4))), post2_55041}), listed({add(a2_55037, Value((w_55042 * 0.4))), b_55038})})}), get(P14_55035, NM(196), SITE(83066)), Value(Jmax(1.0, (0.07 * num(get(P14_55035, NM(191), SITE(83067))))))}; invoke(t122769, NM(205), SITE(83068), t122770, uint32_t(3)); }); });
}
(void)({ const Value t122771 = P14_55035; ({ const Value t122772[] = {Value((num(a2_55037) - (w_55042 / 2.0))), b_55038, Value(w_55042), Value((num(size2_55039) * 1.3)), q2_55040}; invoke(t122771, NM(204), SITE(83069), t122772, uint32_t(5)); }); });
(void)({ const Value t122773 = P14_55035; ({ const Value t122774[] = {t_55036, a2_55037, add(b_55038, Value((num(size2_55039) * 0.32))), size2_55039, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t122773, NM(60), SITE(83070), t122774, uint32_t(5)); }); });
return undefined;
}
// sage 56757
Value w8817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123862[] = {Value(6.0), G.sagebush_1585}; call(G.set3_1574, undefined, t123862, uint32_t(2)); });
}
// function 58997
Value w9012(const Call& c) { (void)c;   const Value f3_56554 = c.fn->held_()[0]; const Value r_56564 = c.fn->held_()[1]; Box* i_56561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_56562 = num(c.fn->held_()[3]); const Value on13_56567 = c.fn->held_()[4];  Value K2_56571 = c[0]; Value P14_56572 = c[1]; 
return ({ const Value t126585[] = {P14_56572, r_56564, i_56561->v, Value(X_56562), get(P14_56572, NM(1121), SITE(85404)), K2_56571, on13_56567}; call(f3_56554, undefined, t126585, uint32_t(7)); });
}
// function 59514
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value e_56620 = c[0]; 
return ({ const Value t126662 = ({ const Value t126661[] = {e_56620}; call(G.warm7_1680, undefined, t126661, uint32_t(1)); }); !truthy(t126662) ? t126662 : Value(less(get(get(e_56620, NM(91), SITE(85471)), NM(70), SITE(85472)), Value(19.0), 1)); });
}
// function 59549
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value e_56622 = c[0]; 
return ({ const Value t126664 = ({ const Value t126663[] = {e_56622}; call(G.dry_1679, undefined, t126663, uint32_t(1)); }); !truthy(t126664) ? t126664 : Value(less(get(get(e_56622, NM(91), SITE(85473)), NM(70), SITE(85474)), Value(17.0), 1)); });
}
// saltphoto 61763
Value w9244(const Call& c) { Globals& G = *now_; (void)c;     Value K_57790 = c[0]; Value q2_57791 = c[1]; Value T4_57792 = c[2]; 
(void)({ const Value t129666[] = {K_57790, q2_57791, Value((-2.6)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129666, uint32_t(4)); });
(void)({ const Value t129667[] = {K_57790, q2_57791, Value(1.0), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t129667, uint32_t(5)); });
(void)({ const Value t129668[] = {K_57790, q2_57791, Value(2.6), made(SHAPE(2), {((std::sin(num(({ double t129669 = (num(get(K_57790, NM(94), SITE(87276))) * 0.4); add(Value(t129669), get(q2_57791, NM(78), SITE(87277))); }))) > 0.4) ? TX(940) : TX(48)), Value((-1.0))}), Value(2.0)}; call(G.one4_1743, undefined, t129668, uint32_t(5)); });
(void)({ const Value t129670[] = {K_57790, q2_57791, Value(9.0), TX(1913), Value(4.8), ({ Value t129671 = G.PAINT2_1747; element(t129671, Jmod(std::fabs(num(get(q2_57791, NM(78), SITE(87278)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129670, uint32_t(7)); });
return undefined;
}
// redjeeps 61939
Value w9262(const Call& c) { Globals& G = *now_; (void)c;     Value K_57885 = c[0]; Value q2_57886 = c[1]; Value T4_57887 = c[2]; 
Value g_57888 = ({ const Value t129900[] = {K_57885, Value(150.0), Value(2.6), Value((num(({ const Value t129901 = T4_57887; ({ const Value t129902[] = {Value(1.0)}; invoke(t129901, NM(97), SITE(87428), t129902, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129900, uint32_t(4)); });
{ double e_57889 = 0.0;
for (; (e_57889 < 3.0); (e_57889 = (e_57889 + 1.0))) {
{
double X_57890 = ({ Value t129906 = ({ Value t129904 = get(q2_57886, NM(81), SITE(87429)); add(t129904, get(g_57888, NM(0), SITE(87430))); }); (num(t129906) - ({ double t129905 = (e_57889 * 9.0); (t129905 * num(get(g_57888, NM(85), SITE(87431)))); })); });
(void)({ const Value t129907 = K_57885; ({ const Value t129908[] = {made(SHAPE(378), {TX(1913), Value(X_57890), get(g_57888, NM(85), SITE(87432)), Value(2.6), Value(4.4), ({ Value t129909 = listed({TX(7027), TX(7027), TX(7028)}); element(t129909, e_57889); }), get(g_57888, NM(0), SITE(87433))}), get(q2_57886, NM(74), SITE(87434)), Value(function(w9263, "", 1, {K_57885, q2_57886}, 2))}; invoke(t129907, NM(1442), SITE(87435), t129908, uint32_t(3)); }); });
}
} }
if (less(get(get(K_57885, NM(91), SITE(87436)), NM(463), SITE(87437)), Value(0.3), 0)) {
(void)({ const Value t129910 = K_57885; ({ const Value t129911[] = {Value(({ Value t129913 = ({ Value t129912 = get(q2_57886, NM(81), SITE(87438)); add(t129912, get(g_57888, NM(0), SITE(87439))); }); (num(t129913) - (22.0 * num(get(g_57888, NM(85), SITE(87440))))); })), Value(function(w9264, "", 1, {K_57885, q2_57886}, 2)), get(q2_57886, NM(74), SITE(87441)), get(g_57888, NM(85), SITE(87442)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t129910, NM(634), SITE(87443), t129911, uint32_t(9)); }); });
}
return undefined;
}
// kit4 62886
Value w9368(const Call& c) { (void)c;     Value K_58467 = c[0]; Value T4_58468 = c[1]; Value o_58469 = c[2]; 
return ({ const Value t131373 = global(NM(2), SITE(88340)); ({ const Value t131374[] = {f89(K_58467, T4_58468, o_58469), made(SHAPE(399), {K_58467})}; invoke(t131373, NM(400), SITE(88341), t131374, uint32_t(2)); }); });
}
// behind3 63667
Value w9430(const Call& c) { (void)c;     Value K_58910 = c[0]; 
(void)f2402(K_58910);
(void)f2422(K_58910);
return undefined;
}
// buffalos 64774
Value w9554(const Call& c) { Globals& G = *now_; (void)c;     Value K_59381 = c[0]; Value q2_59382 = c[1]; Value T4_59383 = c[2]; 
(void)f2459(K_59381, q2_59382, T4_59383, TX(1087), ({ const Value t133166[] = {T4_59383, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133166, uint32_t(4)); }), 24.0, undefined);
{ double j_59384 = 0.0;
for (; (j_59384 < 2.0); (j_59384 = (j_59384 + 1.0))) {
(void)({ const Value t133168 = K_59381; ({ const Value t133169[] = {TX(7171), Value(({ double t133170 = (num(get(q2_59382, NM(81), SITE(89294))) - 3.0); (t133170 + (j_59384 * 6.0)); })), Value((num(get(q2_59382, NM(74), SITE(89295))) - 1.5)), made(SHAPE(1565), {Value((truthy(j_59384) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t133168, NM(914), SITE(89296), t133169, uint32_t(4)); }); });
} }
return undefined;
}
// desertlions 64844
Value w9570(const Call& c) { (void)c;     Value K_59449 = c[0]; Value q2_59450 = c[1]; Value T4_59451 = c[2]; 
(void)f2461(K_59449, q2_59450, T4_59451, TX(7177), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1563), {Value(function(w9571, "each", 1, {}, 2))}));
return undefined;
}
// cheetah 64850
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K_59456 = c[0]; Value q2_59457 = c[1]; Value T4_59458 = c[2]; 
Value P14_59459 = ({ const Value t133301[] = {K_59456, q2_59457, T4_59458}; call(G.straight2_1836, undefined, t133301, uint32_t(3)); });
(void)({ const Value t133302 = P14_59459; ({ const Value t133303[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t133304 = T4_59458; ({ const Value t133305[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t133304, NM(134), SITE(89377), t133305, uint32_t(1)); }); })}; invoke(t133302, NM(203), SITE(89378), t133303, uint32_t(2)); }); });
(void)({ const Value t133306 = K_59456; ({ const Value t133307[] = {TX(7179), get(q2_59457, NM(81), SITE(89379)), get(q2_59457, NM(74), SITE(89380)), made(SHAPE(1582), {Value((less(({ const Value t133308 = T4_59458; ({ const Value t133309[] = {Value(3.0)}; invoke(t133308, NM(97), SITE(89381), t133309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t133310 = P14_59459; ({ const Value t133311[] = {Value(0.92)}; invoke(t133310, NM(198), SITE(89382), t133311, uint32_t(1)); }); }), Value((num(get(K_59456, NM(94), SITE(89383))) * 0.7))})}; invoke(t133306, NM(914), SITE(89384), t133307, uint32_t(4)); }); });
return undefined;
}
// charcoal 65079
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K_59644 = c[0]; Value q2_59645 = c[1]; Value T4_59646 = c[2]; 
Value P14_59647 = ({ const Value t133878[] = {K_59644, q2_59645, T4_59646}; call(G.straight2_1836, undefined, t133878, uint32_t(3)); });
{ double e_59648 = 0.0;
for (; (e_59648 < 5.0); (e_59648 = (e_59648 + 1.0))) {
{
double a2_59649 = ((-1.8) + (e_59648 * 0.8)); double h4_59650 = (1.0 + (0.2 * num(({ const Value t133880 = T4_59646; ({ const Value t133881[] = {Value((e_59648 + 5.0))}; invoke(t133880, NM(97), SITE(89739), t133881, uint32_t(1)); }); }))));
(void)({ const Value t133882 = P14_59647; ({ const Value t133883[] = {listed({listed({Value((a2_59649 - 0.3)), Value(0.0)}), listed({Value((a2_59649 - 0.34)), Value((h4_59650 * 0.7))}), listed({Value((a2_59649 - 0.2)), Value(h4_59650)}), listed({Value((a2_59649 + 0.2)), Value(h4_59650)}), listed({Value((a2_59649 + 0.34)), Value((h4_59650 * 0.7))}), listed({Value((a2_59649 + 0.3)), Value(0.0)})}), ({ const Value t133884 = T4_59646; ({ const Value t133885[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t133884, NM(134), SITE(89740), t133885, uint32_t(1)); }); })}; invoke(t133882, NM(203), SITE(89741), t133883, uint32_t(2)); }); });
(void)({ const Value t133886 = P14_59647; ({ const Value t133887[] = {listed({listed({Value((a2_59649 - 0.2)), Value(h4_59650)}), listed({Value((a2_59649 - 0.1)), Value((h4_59650 + 0.2))}), listed({Value((a2_59649 + 0.12)), Value((h4_59650 + 0.2))}), listed({Value((a2_59649 + 0.2)), Value(h4_59650)})}), ({ const Value t133888 = T4_59646; ({ const Value t133889[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t133888, NM(134), SITE(89742), t133889, uint32_t(1)); }); })}; invoke(t133886, NM(203), SITE(89743), t133887, uint32_t(2)); }); });
}
} }
(void)({ const Value t133890[] = {K_59644, ({ const Value t133891[] = {K_59644, get(q2_59645, NM(78), SITE(89744)), Value((-1.3))}; call(G.day10_1819, undefined, t133891, uint32_t(3)); }), Value(function(w9610, "", 0, {K_59644, q2_59645}, 2))}; call(G.show_1821, undefined, t133890, uint32_t(3)); });
return undefined;
}
// inside4 65314
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_59776 = c[0]; Value s2_59777 = c[1]; 
return ({ const Value t134308 = get(K_59776, NM(190), SITE(90005)); ({ const Value t134309[] = {({ const Value t134310[] = {s2_59777, Value(773.0)}; call(G.hash_29, undefined, t134310, uint32_t(2)); }), ({ const Value t134311[] = {s2_59777, Value(774.0)}; call(G.hash_29, undefined, t134311, uint32_t(2)); })}; invoke(t134308, NM(231), SITE(90006), t134309, uint32_t(2)); }); });
}
// X 65430
double f9651(double e_59895, double n3_59887, Value T4_59886) { 
return (((e_59895 - ((n3_59887 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t134581 = T4_59886; ({ const Value t134582[] = {Value((20.0 + e_59895))}; invoke(t134581, NM(97), SITE(90190), t134582, uint32_t(1)); }); }))));
}
// function 65571
Value w9671(const Call& c) { (void)c;   const Value K_59969 = c.fn->held_()[0]; const Value k_59973 = c.fn->held_()[1]; const Value i_59970 = c.fn->held_()[2];   
{ double j_59974 = 0.0;
for (; (j_59974 < 5.0); (j_59974 = (j_59974 + 1.0))) {
(void)({ const Value t134864 = K_59969; ({ const Value t134865[] = {k_59973, Value(({ double t134867 = (num(get(i_59970, NM(81), SITE(90402))) - 9.5); (t134867 + ({ double t134866 = j_59974; (t134866 * (equal(k_59973, TX(1218)) ? 1.5 : 2.6)); })); })), Value((num(get(i_59970, NM(74), SITE(90403))) - 1.0)), made(SHAPE(1601), {Value((truthy(double(i32(j_59974) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t134868 = (num(get(K_59969, NM(94), SITE(90404))) * 0.3); (t134868 + (j_59974 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7220), TX(7220), ({ Value t134869 = get(K_59969, NM(94), SITE(90405)); add(t134869, Value(j_59974)); }), Value(double(i32(j_59974) & i32(3.0)))})}; invoke(t134864, NM(914), SITE(90406), t134865, uint32_t(4)); }); });
} }
return undefined;
}
// seals 66058
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value K_60282 = c[0]; Value i_60283 = c[1]; Value T03_60284 = c[2]; 
if (!truthy(({ const Value t135920[] = {K_60282, i_60283, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135920, uint32_t(4)); }))) {
return undefined;
}
Value T4_60285 = ({ const Value t135921[] = {K_60282, i_60283, T03_60284, Value((-4.0))}; call(G.shoreline_1869, undefined, t135921, uint32_t(4)); }); Value y_60286 = ({ const Value t135922 = K_60282; ({ const Value t135923[] = {Value(1.3), get(T4_60285, NM(74), SITE(91125))}; invoke(t135922, NM(261), SITE(91126), t135923, uint32_t(2)); }); }); Value P14_60287 = ({ const Value t135924[] = {K_60282, get(T4_60285, NM(76), SITE(91127)), y_60286, get(T4_60285, NM(191), SITE(91128)), get(T4_60285, NM(195), SITE(91129))}; call(G.pen3_1569, undefined, t135924, uint32_t(5)); });
(void)({ const Value t135925 = P14_60287; ({ const Value t135926[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t135927 = T4_60285; ({ const Value t135928[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t135927, NM(197), SITE(91130), t135928, uint32_t(1)); }); })}; invoke(t135925, NM(203), SITE(91131), t135926, uint32_t(2)); }); });
{ double j_60288 = 0.0;
for (; (j_60288 < 34.0); (j_60288 = (j_60288 + 1.0))) {
{
double x_60289 = ((-31.0) + (63.0 * num(({ const Value t135930 = T4_60285; ({ const Value t135931[] = {Value((j_60288 + 100.0))}; invoke(t135930, NM(97), SITE(91132), t135931, uint32_t(1)); }); })))); double b_60290 = (0.9 - (1.4 * num(({ const Value t135932 = T4_60285; ({ const Value t135933[] = {Value((j_60288 + 140.0))}; invoke(t135932, NM(97), SITE(91133), t135933, uint32_t(1)); }); })))); double d_60291 = (less(({ const Value t135934 = T4_60285; ({ const Value t135935[] = {Value((j_60288 + 180.0))}; invoke(t135934, NM(97), SITE(91134), t135935, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_60292 = (less(({ const Value t135937 = T4_60285; ({ const Value t135938[] = {Value((j_60288 + 220.0))}; invoke(t135937, NM(97), SITE(91136), t135938, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t135936 = (num(get(K_60282, NM(94), SITE(91135))) * 1.4); (t135936 + j_60288); })))) : 0.16); double k_60293 = (less(({ const Value t135939 = T4_60285; ({ const Value t135940[] = {Value((j_60288 + 260.0))}; invoke(t135939, NM(97), SITE(91137), t135940, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t135941 = P14_60287; ({ const Value t135942[] = {listed({f9716((-1.0), 0.0, x_60289, d_60291, k_60293, b_60290), f9716((-0.8), 0.3, x_60289, d_60291, k_60293, b_60290), f9716((-0.1), 0.5, x_60289, d_60291, k_60293, b_60290), f9716(0.3, (0.42 + (up6_60292 * 0.6)), x_60289, d_60291, k_60293, b_60290), f9716(0.42, (0.55 + up6_60292), x_60289, d_60291, k_60293, b_60290), f9716(0.62, (0.56 + up6_60292), x_60289, d_60291, k_60293, b_60290), f9716(0.8, (0.42 + up6_60292), x_60289, d_60291, k_60293, b_60290), f9716(0.62, (0.3 + (up6_60292 * 0.4)), x_60289, d_60291, k_60293, b_60290), f9716(0.7, 0.0, x_60289, d_60291, k_60293, b_60290)}), ({ const Value t135943 = T4_60285; ({ const Value t135944[] = {({ Value t135945 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t135945, Jmod(j_60288, 3.0)); })}; invoke(t135943, NM(197), SITE(91138), t135944, uint32_t(1)); }); }), Value(less(get(T4_60285, NM(191), SITE(91139)), Value(2.4), 1))}; invoke(t135941, NM(203), SITE(91140), t135942, uint32_t(3)); }); });
}
} }
return undefined;
}
// plastic 66799
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60491 = c[0]; 
const Value t136481 = S37_60491; needObject(t136481); Value P14_60492 = get(t136481, NM(601), SITE(91475)); Value mat5_60493 = get(t136481, NM(197), SITE(91476)); Value r_60494 = get(t136481, NM(97), SITE(91477));
(void)({ const Value t136482 = S37_60491; ({ const Value t136483[] = {Value(function(w9779, "", 0, {r_60494, S37_60491, P14_60492, mat5_60493}, 2))}; invoke(t136482, NM(1003), SITE(91478), t136483, uint32_t(1)); }); });
(void)({ const Value t136484 = P14_60492; ({ const Value t136485[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_60491, NM(583), SITE(91479)), get(S37_60491, NM(781), SITE(91480))}; invoke(t136484, NM(205), SITE(91481), t136485, uint32_t(3)); }); });
(void)({ const Value t136486[] = {S37_60491, Value(0.2)}; call(G.seller_1893, undefined, t136486, uint32_t(2)); });
(void)({ const Value t136487[] = {S37_60491, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136487, uint32_t(2)); });
return undefined;
}
// stick3 67365
Value w9856(const Call& c) { (void)c;     Value x02_60770 = c[0]; Value y02_60771 = c[1]; Value x12_60772 = c[2]; Value y12_60773 = c[3]; Value w0_60774 = c[4]; Value t137271 = c[5]; if (t137271.undef()) t137271 = w0_60774; Value w1_60775 = t137271; 
double d_60776 = ({ const double t137273 = ({ double t137272 = (num(x12_60772) - num(x02_60770)); Jhypot(t137272, (num(y12_60773) - num(y02_60771))); }); truthy(t137273) ? t137273 : 1.0; }); double a2_60777 = ((-(num(y12_60773) - num(y02_60771))) / d_60776); double b_60778 = ((num(x12_60772) - num(x02_60770)) / d_60776);
return listed({listed({add(x02_60770, Value((a2_60777 * num(w0_60774)))), add(y02_60771, Value((b_60778 * num(w0_60774))))}), listed({add(x12_60772, Value((a2_60777 * num(w1_60775)))), add(y12_60773, Value((b_60778 * num(w1_60775))))}), listed({Value((num(x12_60772) - (a2_60777 * num(w1_60775)))), Value((num(y12_60773) - (b_60778 * num(w1_60775))))}), listed({Value((num(x02_60770) - (a2_60777 * num(w0_60774)))), Value((num(y02_60771) - (b_60778 * num(w0_60774))))})});
}
// karaoke 68783
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K_61378 = c[0]; Value i_61379 = c[1]; Value T4_61380 = c[2]; 
const Value t138923 = T4_61380; needObject(t138923); Value r_61381 = get(t138923, NM(97), SITE(92968)); Value P14_61382 = ({ const Value t138924[] = {K_61378, i_61379, T4_61380, Value(12.0)}; call(G.street2_1964, undefined, t138924, uint32_t(4)); }); Value mat5_61383 = ({ const Value t138925[] = {K_61378}; call(G.near6_1913, undefined, t138925, uint32_t(1)); }); const Value t138926 = K_61378; needObject(t138926); Value c2_61384 = get(t138926, NM(99), SITE(92969)); Value L2_61385 = get(t138926, NM(190), SITE(92970)); double a0_61386 = (num(get(K_61378, NM(94), SITE(92971))) * 1.4);
(void)({ const double t138927 = 0.9; set(c2_61384, NM(135), Value(t138927), SITE(92972)); t138927; });
(void)({ const Value t138928 = P14_61382; ({ const Value t138929[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t138930[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_61383, undefined, t138930, uint32_t(1)); })}; invoke(t138928, NM(204), SITE(92973), t138929, uint32_t(5)); }); });
{ double y_61387 = 0.0;
for (; (y_61387 < 4.0); (y_61387 = (y_61387 + 1.0))) {
{ double e_61388 = 0.0;
for (; (e_61388 < 5.0); (e_61388 = (e_61388 + 1.0))) {
{
Value q2_61389 = ({ Value t138935 = G.NEON3_1911; element(t138935, ({ Value t138934 = G.COLS3_1912; element(t138934, Jmod((({ double t138933 = e_61388; (t138933 + y_61387); }) + std::floor(a0_61386)), 7.0)); })); });
(void)({ const Value t138936 = P14_61382; ({ const Value t138937[] = {Value(((-6.2) + (e_61388 * 2.6))), Value((3.8 + (y_61387 * 2.7))), Value(2.0), Value(1.8), ({ const Value t138938 = K_61378; ({ const Value t138939[] = {({ const Value t138940 = K_61378; ({ const Value t138941[] = {({ const Value t138942 = L2_61385; ({ const Value t138943[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t138942, NM(229), SITE(92974), t138943, uint32_t(1)); }); }), q2_61389, Value(({ double t138946 = (0.35 + (0.5 * num(({ const Value t138944[] = {Value(e_61388), Value(y_61387), Value(std::floor(a0_61386))}; call(G.hash_29, undefined, t138944, uint32_t(3)); })))); (t138946 * num(({ const Value t138945[] = {get(L2_61385, NM(179), SITE(92975)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t138945, uint32_t(3)); }))); }))}; invoke(t138940, NM(189), SITE(92976), t138941, uint32_t(3)); }); })}; invoke(t138938, NM(188), SITE(92977), t138939, uint32_t(1)); }); }), Value(false)}; invoke(t138936, NM(204), SITE(92978), t138937, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t138947 = P14_61382; ({ const Value t138948[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t138949 = K_61378; ({ const Value t138950[] = {({ const Value t138951 = K_61378; ({ const Value t138952[] = {({ const Value t138953 = L2_61385; ({ const Value t138954[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t138953, NM(229), SITE(92979), t138954, uint32_t(1)); }); }), get(G.NEON3_1911, NM(775), SITE(92980)), Value((0.5 * num(get(L2_61385, NM(179), SITE(92981)))))}; invoke(t138951, NM(189), SITE(92982), t138952, uint32_t(3)); }); })}; invoke(t138949, NM(188), SITE(92983), t138950, uint32_t(1)); }); })}; invoke(t138947, NM(204), SITE(92984), t138948, uint32_t(5)); }); });
(void)({ const Value t138955 = P14_61382; ({ const Value t138956[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t138957[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_61383, undefined, t138957, uint32_t(1)); }), Value(0.9)}; invoke(t138955, NM(205), SITE(92985), t138956, uint32_t(3)); }); });
for (Walk t138958(listed({Value((-1.0)), Value(1.0)})); t138958.next();) { Value d_61390 = t138958.now();
(void)({ const Value t138959 = P14_61382; ({ const Value t138960[] = {Value(((num(d_61390) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t138961 = K_61378; ({ const Value t138962[] = {({ const Value t138963 = K_61378; ({ const Value t138964[] = {({ const Value t138965 = L2_61385; ({ const Value t138966[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t138965, NM(229), SITE(92986), t138966, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(L2_61385, NM(179), SITE(92987)))))}; invoke(t138963, NM(189), SITE(92988), t138964, uint32_t(3)); }); })}; invoke(t138961, NM(188), SITE(92989), t138962, uint32_t(1)); }); })}; invoke(t138959, NM(204), SITE(92990), t138960, uint32_t(5)); }); });
}
(void)({ const Value t138967 = P14_61382; ({ const Value t138968[] = {({ const Value t138969 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t138970[] = {Value(function(w9930, "", 1, {}, 2))}; invoke(t138969, NM(41), SITE(92991), t138970, uint32_t(1)); }); }), ({ const Value t138971[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_61383, undefined, t138971, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_61380, NM(191), SITE(92992))))))}; invoke(t138967, NM(205), SITE(92993), t138968, uint32_t(3)); }); });
(void)({ const Value t138972[] = {K_61378, P14_61382, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_1911, NM(2810), SITE(92994)), Value(1.6)}; call(G.tube4_1918, undefined, t138972, uint32_t(5)); });
(void)({ const Value t138973[] = {K_61378, P14_61382, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_1911, NM(1498), SITE(92995)), Value(1.4)}; call(G.tube4_1918, undefined, t138973, uint32_t(5)); });
(void)({ const Value t138974 = P14_61382; ({ const Value t138975[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t138976[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_61383, undefined, t138976, uint32_t(1)); })}; invoke(t138974, NM(204), SITE(92996), t138975, uint32_t(5)); }); });
(void)({ const Value t138977[] = {K_61378, P14_61382, TX(7265), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_1911, NM(775), SITE(92997)), Value(1.0)}; call(G.neonText2_1919, undefined, t138977, uint32_t(8)); });
(void)({ const Value t138978[] = {K_61378, ({ const Value t138979 = P14_61382; ({ const Value t138980[] = {Value(0.0)}; invoke(t138979, NM(76), SITE(92998), t138980, uint32_t(1)); }); }), ({ const Value t138981 = P14_61382; ({ const Value t138982[] = {Value(9.0)}; invoke(t138981, NM(198), SITE(92999), t138982, uint32_t(1)); }); }), Value((16.0 * num(get(T4_61380, NM(191), SITE(93000))))), get(G.NEON3_1911, NM(2810), SITE(93001)), Value((0.3 * num(get(L2_61385, NM(179), SITE(93002)))))}; call(G.glow2_1917, undefined, t138978, uint32_t(6)); });
{ double e_61392 = 0.0;
for (; (e_61392 < 6.0); (e_61392 = (e_61392 + 1.0))) {
(void)({ const Value t138984 = K_61378; ({ const Value t138985[] = {made(SHAPE(1622), {TX(1143), Value(({ double t138987 = ({ double t138986 = (num(get(i_61379, NM(81), SITE(93003))) - 9.0); (t138986 + (e_61392 * 1.1)); }); (t138987 - ((e_61392 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t138988 = listed({TX(7206), TX(7210), TX(7266), TX(7267), TX(7268), TX(7269)}); element(t138988, e_61392); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_61379, NM(74), SITE(93004))) - 2.0)), (truthy(get(({ const Value t138989 = get(K_61378, NM(90), SITE(93007)); ({ const Value t138990[] = {get(i_61379, NM(81), SITE(93008)), Value(12.0)}; invoke(t138989, NM(6), SITE(93009), t138990, uint32_t(2)); }); }), NM(66), SITE(93010))) ? get(get(K_61378, NM(90), SITE(93005)), NM(338), SITE(93006)) : Value(function(w9931, "", 1, {K_61378, i_61379}, 2)))}; invoke(t138984, NM(1442), SITE(93011), t138985, uint32_t(3)); }); });
} }
(void)({ r_61381; undefined; });
return undefined;
}
// function 69674
Value w9988(const Call& c) { (void)c;     Value y_61919 = c[0]; 
return listed({listed({Value((-6.0)), y_61919}), listed({Value((-2.1)), y_61919})});
}
// gable 70840
Value f10052(double a2_62328, double w_62329, double y_62330, double h4_62331, Value P14_62321, Value wall4_62323, double k_62320, Value beam2_62324, Value T4_62318, Value roof4_62325, Value K_62316, Value r_62319) { Globals& G = *now_; 
(void)({ const Value t141703 = P14_62321; ({ const Value t141704[] = {listed({listed({Value((a2_62328 - w_62329)), Value(y_62330)}), listed({Value((a2_62328 - w_62329)), Value((y_62330 + 3.2))}), listed({Value(a2_62328), Value(((y_62330 + 3.2) + h4_62331))}), listed({Value((a2_62328 + w_62329)), Value((y_62330 + 3.2))}), listed({Value((a2_62328 + w_62329)), Value(y_62330)})}), wall4_62323}; invoke(t141703, NM(203), SITE(94752), t141704, uint32_t(2)); }); });
if (!(k_62320 == 1.0)) {
(void)({ const Value t141705 = P14_62321; ({ const Value t141706[] = {listed({listed({listed({Value((a2_62328 - w_62329)), Value((y_62330 + 3.2))}), listed({Value((a2_62328 + w_62329)), Value((y_62330 + 3.2))})}), listed({listed({Value((a2_62328 - (w_62329 * 0.5))), Value(y_62330)}), listed({Value((a2_62328 - (w_62329 * 0.5))), Value(((y_62330 + 3.2) + (h4_62331 * 0.5)))})}), listed({listed({Value((a2_62328 + (w_62329 * 0.5))), Value(y_62330)}), listed({Value((a2_62328 + (w_62329 * 0.5))), Value(((y_62330 + 3.2) + (h4_62331 * 0.5)))})}), listed({listed({Value(a2_62328), Value((y_62330 + 3.2))}), listed({Value(a2_62328), Value(((y_62330 + 3.2) + h4_62331))})}), listed({listed({Value((a2_62328 - w_62329)), Value((y_62330 + 1.0))}), listed({Value((a2_62328 - (w_62329 * 0.5))), Value((y_62330 + 3.2))})}), listed({listed({Value((a2_62328 + w_62329)), Value((y_62330 + 1.0))}), listed({Value((a2_62328 + (w_62329 * 0.5))), Value((y_62330 + 3.2))})})}), beam2_62324, Value(Jmax(1.0, (0.18 * num(get(T4_62318, NM(191), SITE(94753))))))}; invoke(t141705, NM(205), SITE(94754), t141706, uint32_t(3)); }); });
}
(void)({ const Value t141707 = P14_62321; ({ const Value t141708[] = {listed({listed({listed({Value(((a2_62328 - w_62329) - 0.7)), Value((y_62330 + 2.6))}), listed({Value(a2_62328), Value(((y_62330 + 3.4) + h4_62331))}), listed({Value(((a2_62328 + w_62329) + 0.7)), Value((y_62330 + 2.6))})})}), roof4_62325, Value(Jmax(1.6, (0.5 * num(get(T4_62318, NM(191), SITE(94755))))))}; invoke(t141707, NM(205), SITE(94756), t141708, uint32_t(3)); }); });
(void)({ const Value t141709 = P14_62321; ({ const Value t141710[] = {Value((a2_62328 - 0.8)), Value((y_62330 + 0.8)), Value(1.6), Value(1.6), ({ const Value t141711[] = {K_62316, ({ const Value t141712[] = {Value(double(i32((30.0 + a2_62328)) | i32(0.0)))}; call(r_62319, undefined, t141712, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141711, uint32_t(2)); })}; invoke(t141709, NM(204), SITE(94757), t141710, uint32_t(5)); }); });
return undefined;
}
// function 71218
Value w10088(const Call& c) { (void)c;   const Value q2_62611 = c.fn->held_()[0]; const Value K_62610 = c.fn->held_()[1];  Value X_62612 = c[0]; 
return (less(get(q2_62611, NM(74), SITE(95247)), Value(52.0), 0) ? ({ const Value t142514 = get(K_62610, NM(90), SITE(95242)); ({ const Value t142515[] = {X_62612}; invoke(t142514, NM(338), SITE(95243), t142515, uint32_t(1)); }); }) : ({ const Value t142516 = get(K_62610, NM(62), SITE(95244)); ({ const Value t142517[] = {X_62612, get(q2_62611, NM(74), SITE(95245))}; invoke(t142516, NM(6), SITE(95246), t142517, uint32_t(2)); }); }));
}
// sulphur 71284
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K_62657 = c[0]; Value q2_62658 = c[1]; Value T4_62659 = c[2]; 
double n3_62660 = (2.0 + double(i32((num(({ const Value t142650 = T4_62659; ({ const Value t142651[] = {Value(1.0)}; invoke(t142650, NM(97), SITE(95331), t142651, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_62661 = (less(({ const Value t142652 = T4_62659; ({ const Value t142653[] = {Value(2.0)}; invoke(t142652, NM(97), SITE(95332), t142653, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62662 = (Jmod((Jmod(({ double t142656 = (num(get(K_62657, NM(94), SITE(95333))) * 0.9); (t142656 + (num(({ const Value t142654 = T4_62659; ({ const Value t142655[] = {Value(3.0)}; invoke(t142654, NM(97), SITE(95334), t142655, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_62663 = 0.0;
for (; (j_62663 < n3_62660); (j_62663 = (j_62663 + 1.0))) {
{
Value X_62664 = ({ Value t142658 = get(q2_62658, NM(81), SITE(95335)); add(t142658, Value((dir_62661 * (u_62662 - (j_62663 * 3.6))))); }); Value a2_62665 = get(get(K_62657, NM(99), SITE(95336)), NM(151), SITE(95337));
(void)({ Value t142661 = get(K_62657, NM(99), SITE(95338)); ({ const double t142660 = (num(a2_62665) * num(({ const Value t142659[] = {Value(std::fabs(u_62662)), Value(32.0), Value(27.0)}; call(G.ease_28, undefined, t142659, uint32_t(3)); }))); set(t142661, NM(151), Value(t142660), SITE(95339)); t142660; }); });
(void)({ const Value t142662 = K_62657; ({ const Value t142663[] = {X_62664, get(q2_62658, NM(74), SITE(95340)), ({ Obj* t142664 = object(3); copyInto(t142664, ({ const Value t142665 = K_62657; ({ const Value t142666[] = {({ Value t142667 = get(q2_62658, NM(78), SITE(95341)); add(t142667, Value(j_62663)); })}; invoke(t142665, NM(323), SITE(95342), t142666, uint32_t(1)); }); })); t142664->put(NM(79), Value(((u_62662 * 4.0) + j_62663))); t142664->put(NM(85), Value(dir_62661)); Value{t142664}; })}; invoke(t142662, NM(96), SITE(95343), t142663, uint32_t(3)); }); });
const Value t142669 = listOf(({ const Value t142668[] = {K_62657, X_62664, get(q2_62658, NM(74), SITE(95344))}; call(G.foot4_1958, undefined, t142668, uint32_t(3)); })); Value x_62666 = element(t142669, 0.0); Value y_62667 = element(t142669, 1.0); Value m3_62668 = element(t142669, 2.0); Value P14_62669 = ({ const Value t142670[] = {K_62657, x_62666, y_62667, m3_62668, get(T4_62659, NM(196), SITE(95345)), Value(dir_62661)}; call(G.pen4_1916, undefined, t142670, uint32_t(6)); }); double b_62670 = (0.05 * std::sin(((u_62662 * 8.0) + j_62663)));
if (less(m3_62668, Value(3.0), 1)) {
{
(void)({ const Value t142671 = P14_62669; ({ const Value t142672[] = {listed({listed({Value((-1.0)), Value((1.3 + b_62670))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_62670))})}), null, ({ const Value t142673 = T4_62659; ({ const Value t142674[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t142673, NM(134), SITE(95346), t142674, uint32_t(1)); }); })}; invoke(t142671, NM(456), SITE(95347), t142672, uint32_t(3)); }); });
for (Walk t142675(listed({Value((-1.0)), Value(1.0)})); t142675.next();) { Value d_62671 = t142675.now();
{
(void)({ const Value t142676 = P14_62669; ({ const Value t142677[] = {listed({listed({listed({d_62671, Value((1.3 + b_62670))}), listed({Value((num(d_62671) - 0.24)), Value((0.6 + b_62670))})}), listed({listed({d_62671, Value((1.3 + b_62670))}), listed({add(d_62671, Value(0.24)), Value((0.6 + b_62670))})})}), get(T4_62659, NM(196), SITE(95348)), Value(0.7)}; invoke(t142676, NM(205), SITE(95349), t142677, uint32_t(3)); }); });
(void)({ const Value t142678 = P14_62669; ({ const Value t142679[] = {listed({listed({Value((num(d_62671) - 0.3)), Value((0.62 + b_62670))}), listed({Value((num(d_62671) - 0.22)), Value((0.24 + b_62670))}), listed({add(d_62671, Value(0.22)), Value((0.24 + b_62670))}), listed({add(d_62671, Value(0.3)), Value((0.62 + b_62670))})}), ({ const Value t142680 = T4_62659; ({ const Value t142681[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t142680, NM(134), SITE(95350), t142681, uint32_t(1)); }); })}; invoke(t142678, NM(203), SITE(95351), t142679, uint32_t(2)); }); });
(void)({ const Value t142682 = P14_62669; ({ const Value t142683[] = {({ const Value t142684[] = {add(get(q2_62658, NM(78), SITE(95352)), d_62671), d_62671, Value((0.74 + b_62670)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t142684, uint32_t(7)); }), ({ const Value t142685 = T4_62659; ({ const Value t142686[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t142685, NM(134), SITE(95353), t142686, uint32_t(1)); }); })}; invoke(t142682, NM(203), SITE(95354), t142683, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t142687 = a2_62665; set(get(K_62657, NM(99), SITE(95355)), NM(151), t142687, SITE(95356)); t142687; });
}
} }
return undefined;
}
// cape 71644
Value w10125(const Call& c) { Globals& G = *now_; (void)c;     Value X_62898 = c[0]; Value z_62899 = c[1]; Value base9_62900 = c[2]; Value k_62901 = c[3]; Value sd_62902 = c[4]; Value w_62903 = c[5]; Value land_62904 = c[6]; 
Value n3_62905 = ({ const Value t143300[] = {sd_62902, k_62901, X_62898, z_62899}; call(G.roll_2031, undefined, t143300, uint32_t(4)); }); double off3_62906 = Jmax(0.0, (num(z_62899) - 45.0)); Value side7_62907 = ({ const Value t143301[] = {sd_62902, Value(616.0), Value((num(X_62898) / 5200.0))}; call(G.noise_30, undefined, t143301, uint32_t(3)); }); Value low9_62908 = ({ Value t143303 = add(base9_62900, Value(((num(({ const Value t143302[] = {Value(off3_62906), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t143302, uint32_t(3)); })) * 3.0) * num(n3_62905)))); add(t143303, Value(((Jmin(off3_62906, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_62905)))))); });
if (less(z_62899, Value(2400.0), 0)) {
return low9_62908;
}
Value a2_62909 = ({ const Value t143304[] = {sd_62902, k_62901, Value((num(X_62898) / ((num(z_62899) * 0.2) + 700.0)))}; call(G.ridge3_2032, undefined, t143304, uint32_t(3)); }); Value b_62910 = ({ const Value t143305[] = {sd_62902, add(k_62901, Value(40.0)), Value((num(X_62898) / ((num(z_62899) * 0.06) + 190.0)))}; call(G.ridge3_2032, undefined, t143305, uint32_t(3)); }); double high4_62911 = (less(z_62899, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_62907))));
double top2_62912 = high4_62911; double most_62913 = 9999.0;
if (less(z_62899, Value(20000.0), 0)) {
{
for (Walk t143306(({ const Value t143307 = get(land_62904, NM(302), SITE(95772)); ({ const Value t143308[] = {Value((num(X_62898) - 6000.0)), add(X_62898, Value(6000.0))}; invoke(t143307, NM(83), SITE(95773), t143308, uint32_t(2)); }); })); t143306.next();) { Value q2_62914 = t143306.now();
if (equal(get(q2_62914, NM(9), SITE(95774)), TX(1942))) {
{
double a3_62915 = ({ double t143309 = std::fabs((num(X_62898) - num(get(q2_62914, NM(81), SITE(95775))))); (t143309 / num(get(q2_62914, NM(314), SITE(95776)))); });
if (less(z_62899, get(q2_62914, NM(523), SITE(95777)), 0)) {
(void)(most_62913 = ({ double t143314 = most_62913; Jmin(t143314, num(({ Value t143313 = ({ Value t143311 = ({ Value t143310 = add(get(q2_62914, NM(190), SITE(95778)), Value(0.6)); add(t143310, Value(((num(get(q2_62914, NM(523), SITE(95779))) - num(z_62899)) * 0.07))); }); add(t143311, Value(((Jmax(0.0, (a3_62915 - 1.0)) * num(get(q2_62914, NM(314), SITE(95780)))) * 0.22))); }); add(t143313, Value((1800.0 * num(({ const Value t143312[] = {Value(a3_62915), Value(1.6), Value(3.2)}; call(G.ease_28, undefined, t143312, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_62912 = ({ double t143316 = top2_62912; (t143316 * num(({ const Value t143315[] = {Value(a3_62915), Value(0.85), Value(1.55)}; call(G.ease_28, undefined, t143315, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t143321 = most_62913; Jmin(t143321, num(add(low9_62908, Value(({ double t143320 = ({ double t143318 = top2_62912; (t143318 * num(({ const Value t143317[] = {Value(std::log(num(z_62899))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_28, undefined, t143317, uint32_t(3)); }))); }); (t143320 * ({ double t143319 = (0.34 + (0.56 * Jpow(num(a2_62909), 1.6))); (t143319 + (((0.22 * num(b_62910)) * num(b_62910)) * num(a2_62909))); })); }))))); }));
}
// function 72310
Value w10162(const Call& c) { (void)c;     Value a2_63167 = c[0]; 
return listed({listed({a2_63167, Value(0.0)}), listed({a2_63167, Value(1.1)})});
}
// cloth 72750
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_63477 = c[0]; Value X_63478 = c[1]; Value z_63479 = c[2]; Value dir_63480 = c[3]; Value l_63481 = c[4]; Value col_63482 = c[5]; Value ink_63483 = c[6]; 
const Value t145066 = listOf(({ const Value t145065[] = {K_63477, X_63478, z_63479}; call(G.foot4_1958, undefined, t145065, uint32_t(3)); })); Value x_63484 = element(t145066, 0.0); Value y_63485 = element(t145066, 1.0); Value m3_63486 = element(t145066, 2.0); Value P14_63487 = ({ const Value t145067[] = {K_63477, x_63484, y_63485, m3_63486, ({ const Value t145068 = ink_63483; truthy(t145068) ? t145068 : get(K_63477, NM(196), SITE(96750)); }), dir_63480}; call(G.pen4_1916, undefined, t145067, uint32_t(6)); });
(void)({ const double t145069 = 0.8; set(get(K_63477, NM(99), SITE(96751)), NM(135), Value(t145069), SITE(96752)); t145069; });
(void)({ const Value t145070 = P14_63487; ({ const Value t145071[] = {l_63481, ({ const Value t145072 = K_63477; ({ const Value t145073[] = {({ const Value t145074 = K_63477; ({ const Value t145075[] = {({ const Value t145076 = K_63477; ({ const Value t145077[] = {z_63479, ({ const Value t145078 = get(K_63477, NM(190), SITE(96753)); ({ const Value t145079[] = {col_63482}; invoke(t145078, NM(229), SITE(96754), t145079, uint32_t(1)); }); })}; invoke(t145076, NM(248), SITE(96755), t145077, uint32_t(2)); }); }), get(get(K_63477, NM(190), SITE(96756)), NM(62), SITE(96757)), Value((0.3 * num(get(get(K_63477, NM(190), SITE(96758)), NM(179), SITE(96759)))))}; invoke(t145074, NM(189), SITE(96760), t145075, uint32_t(3)); }); })}; invoke(t145072, NM(188), SITE(96761), t145073, uint32_t(1)); }); })}; invoke(t145070, NM(203), SITE(96762), t145071, uint32_t(2)); }); });
return P14_63487;
}
// function 72929
Value w10227(const Call& c) { Globals& G = *now_; (void)c;   const double n3_63615 = num(c.fn->held_()[0]); const Value K_63609 = c.fn->held_()[1]; const Value q2_63610 = c.fn->held_()[2]; const double dir_63612 = num(c.fn->held_()[3]); const Value u_63613 = c.fn->held_()[4]; const Value T4_63611 = c.fn->held_()[5];   
{ double j_63621 = 0.0;
for (; (j_63621 < n3_63615); (j_63621 = (j_63621 + 1.0))) {
(void)({ const Value t145379 = K_63609; ({ const Value t145380[] = {TX(1138), ({ Value t145381 = get(q2_63610, NM(81), SITE(96978)); add(t145381, Value((dir_63612 * (num(u_63613) - (j_63621 * 3.0))))); }), ({ Value t145382 = get(q2_63610, NM(74), SITE(96979)); add(t145382, Value((Jmod(j_63621, 2.0) * 1.1))); }), made(SHAPE(1651), {Value(dir_63612), Value(({ double t145383 = (num(u_63613) * 1.6); (t145383 + j_63621); })), ({ Value t145384 = get(K_63609, NM(94), SITE(96980)); add(t145384, Value(j_63621)); }), ({ Value t145386 = listed({TX(7323), TX(7009), TX(7347)}); element(t145386, Jmod(double(i32(num(({ double t145385 = j_63621; add(Value(t145385), get(q2_63610, NM(78), SITE(96981))); }))) & i32(255.0)), 3.0)); }), TX(7324)})}; invoke(t145379, NM(914), SITE(96982), t145380, uint32_t(4)); }); });
} }
double X_63616 = (({ Value t145387 = get(q2_63610, NM(81), SITE(96983)); (num(t145387) - (dir_63612 * ((n3_63615 * 3.0) - num(u_63613)))); }) - (dir_63612 * 0.4));
(void)({ const Value t145388 = K_63609; ({ const Value t145389[] = {Value(X_63616), Value((num(get(q2_63610, NM(74), SITE(96984))) - 0.3)), ({ Obj* t145390 = object(4); copyInto(t145390, ({ const Value t145391 = K_63609; ({ const Value t145392[] = {get(q2_63610, NM(78), SITE(96985))}; invoke(t145391, NM(323), SITE(96986), t145392, uint32_t(1)); }); })); t145390->put(NM(85), Value(dir_63612)); t145390->put(NM(79), Value((num(u_63613) * 4.2))); t145390->put(NM(10), TX(915)); Value{t145390}; })}; invoke(t145388, NM(96), SITE(96987), t145389, uint32_t(3)); }); });
const Value t145394 = listOf(({ const Value t145393[] = {K_63609, Value(X_63616), Value((num(get(q2_63610, NM(74), SITE(96988))) - 0.3))}; call(G.foot4_1958, undefined, t145393, uint32_t(3)); })); Value x_63617 = element(t145394, 0.0); Value y_63618 = element(t145394, 1.0); Value m3_63619 = element(t145394, 2.0); Value P14_63620 = ({ const Value t145395[] = {K_63609, x_63617, y_63618, m3_63619, get(T4_63611, NM(196), SITE(96989)), Value(dir_63612)}; call(G.pen4_1916, undefined, t145395, uint32_t(6)); });
(void)({ const Value t145396 = P14_63620; ({ const Value t145397[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t145398 = T4_63611; ({ const Value t145399[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t145398, NM(134), SITE(96990), t145399, uint32_t(1)); }); })}; invoke(t145396, NM(203), SITE(96991), t145397, uint32_t(2)); }); });
return undefined;
}
// hills2 73077
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value X_63770 = c[0]; Value z_63771 = c[1]; Value base9_63772 = c[2]; Value k_63773 = c[3]; Value sd_63774 = c[4]; 
Value n3_63775 = ({ const Value t145685[] = {sd_63774, k_63773, X_63770, z_63771}; call(G.roll2_2067, undefined, t145685, uint32_t(4)); }); double off3_63776 = Jmax(0.0, (num(z_63771) - 45.0));
return Value((num(({ Value t145692 = ({ Value t145689 = add(base9_63772, Value(((num(({ const Value t145686[] = {Value(off3_63776), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t145686, uint32_t(3)); })) * 7.0) * num(n3_63775)))); add(t145689, Value(({ Value t145688 = ({ const Value t145687[] = {z_63771, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t145687, uint32_t(3)); }); (num(t145688) * (16.0 + (74.0 * num(add(n3_63775, Value(0.2)))))); }))); }); add(t145692, Value(({ Value t145691 = ({ const Value t145690[] = {z_63771, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t145690, uint32_t(3)); }); (num(t145691) * (120.0 + (330.0 * num(n3_63775)))); }))); })) - 1.2));
}
// tint 75741
Value w10436(const Call& c) { (void)c;   const Value f3_64299 = c.fn->held_()[0]; const Value K_64287 = c.fn->held_()[1];  Value q2_64301 = c[0]; 
return (((equal(Value(kindOf(q2_64301)), TX(86)) && equal(element(q2_64301, 0.0), TX(1325))) && equal(lengthOf(q2_64301, SITE(97753)), Value(7.0))) ? ({ const Value t146741[] = {({ const Value t146742 = K_64287; ({ const Value t146743[] = {q2_64301}; invoke(t146742, NM(1440), SITE(97752), t146743, uint32_t(1)); }); })}; call(f3_64299, undefined, t146741, uint32_t(1)); }) : q2_64301);
}
// palmetto 75845
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64362 = c[0]; 
Value m3_64363 = Value(array());
{ double i_64364 = 0.0;
for (; (i_64364 < 6.0); (i_64364 = (i_64364 + 1.0))) {
{
Value a2_64365 = ({ Value t146857 = ({ const Value t146855[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_64364 / 5.0))}; call(G.mix_26, undefined, t146855, uint32_t(3)); }); add(t146857, Value((0.2 * (num(({ const Value t146856[] = {s2_64362, Value(i_64364)}; call(G.hash_29, undefined, t146856, uint32_t(2)); })) - 0.5)))); }); double L2_64366 = (0.5 + (0.24 * num(({ const Value t146858[] = {s2_64362, Value(i_64364), Value(2.0)}; call(G.hash_29, undefined, t146858, uint32_t(3)); })))); double x_64367 = ((std::cos(num(a2_64365)) * L2_64366) * 0.9); double y_64368 = (std::sin(num(a2_64365)) * L2_64366); Value fan3_64369 = listed({listed({Value((x_64367 * 0.9)), Value((y_64368 * 0.9))})});
(void)({ const Value t146859 = m3_64363; ({ const Value t146860[] = {({ const Value t146861[] = {Value(0.0), Value(0.0), Value(x_64367), Value(y_64368), Value(0.012), Value(0.008)}; call(G.stick3_1927, undefined, t146861, uint32_t(6)); })}; invoke(t146859, NM(5), SITE(97790), t146860, uint32_t(1)); }); });
{ double e_64370 = 0.0;
for (; (e_64370 <= 8.0); (e_64370 = (e_64370 + 1.0))) {
{
Value b_64371 = add(a2_64365, Value(((e_64370 - 4.0) * 0.32))); double r_64372 = (truthy(double(i32(e_64370) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t146863 = fan3_64369; ({ const Value t146864[] = {listed({Value((x_64367 + (std::cos(num(b_64371)) * r_64372))), Value(Jmax(0.01, (y_64368 + ((std::sin(num(b_64371)) * r_64372) * 0.9))))})}; invoke(t146863, NM(5), SITE(97791), t146864, uint32_t(1)); }); });
}
} }
(void)({ const Value t146865 = m3_64363; ({ const Value t146866[] = {fan3_64369}; invoke(t146865, NM(5), SITE(97792), t146866, uint32_t(1)); }); });
}
} }
return ({ const Value t146867[] = {m3_64363}; call(G.many3_1926, undefined, t146867, uint32_t(1)); });
}
// slashpine 75879
Value w10451(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146897[] = {Value(6.0), ({ const Value t146898[] = {G.slashpine_2163}; call(G.mid3_1941, undefined, t146898, uint32_t(1)); })}; call(G.set6_1924, undefined, t146897, uint32_t(2)); });
}
// Y 76345
Value w10474(const Call& c) { (void)c;   const Value y_64480 = c.fn->held_()[0];   
return y_64480;
}
// function 76624
Value w10497(const Call& c) { (void)c;     Value __64713 = c[0]; Value e_64714 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_64714) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_64714) * 4.0))), Value(1.7)})});
}
// tortoise 77615
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65421 = c[0]; Value q2_65422 = c[1]; Value T4_65423 = c[2]; 
const Value t150130 = listOf(({ const Value t150129[] = {get(K_65421, NM(94), SITE(99792)), Value(0.06), Value(3.0)}; call(G.turn_2186, undefined, t150129, uint32_t(3)); })); Value at11_65424 = element(t150130, 0.0); Value dir_65425 = element(t150130, 1.0);
(void)({ const Value t150131 = K_65421; ({ const Value t150132[] = {TX(1001), add(get(q2_65422, NM(81), SITE(99793)), at11_65424), get(q2_65422, NM(74), SITE(99794)), made(SHAPE(1669), {dir_65425, TX(291), Value(1.7)})}; invoke(t150131, NM(914), SITE(99795), t150132, uint32_t(4)); }); });
return undefined;
}
// PT3 78111
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value i_65572 = c[1]; Value T4_65573 = c[2]; Value t150614 = c[3]; if (t150614.undef()) t150614 = Value(1.0); Value dir_65574 = t150614; 
(void)({ const double t150615 = 0.9; set(get(K_65571, NM(99), SITE(100132)), NM(135), Value(t150615), SITE(100133)); t150615; });
return ({ const Value t150616[] = {K_65571, get(T4_65573, NM(76), SITE(100134)), add(({ const Value t150617 = K_65571; ({ const Value t150618[] = {({ const Value t150619 = get(K_65571, NM(90), SITE(100135)); ({ const Value t150620[] = {get(i_65572, NM(81), SITE(100136))}; invoke(t150619, NM(338), SITE(100137), t150620, uint32_t(1)); }); }), get(i_65572, NM(74), SITE(100138))}; invoke(t150617, NM(261), SITE(100139), t150618, uint32_t(2)); }); }), Value(2.0)), get(T4_65573, NM(191), SITE(100140)), get(T4_65573, NM(195), SITE(100141)), dir_65574}; call(G.pen4_1916, undefined, t150616, uint32_t(6)); });
}
// function 78915
Value w10665(const Call& c) { (void)c;     Value __65851 = c[0]; Value e_65852 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_65852) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_65852) * 3.4)))})});
}
// key 80607
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66928 = c[0]; Value k_66929 = c[1]; Value X_66930 = c[2]; Value z_66931 = c[3]; Value share6_66932 = c[4]; 
return Value((num(({ Value t154618 = ({ const Value t154616[] = {sd_66928, add(k_66929, Value(200.0)), Value((num(X_66930) / ((num(z_66931) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t154616, uint32_t(3)); }); add(t154618, Value((0.35 * num(({ const Value t154617[] = {sd_66928, add(k_66929, Value(240.0)), Value((num(X_66930) / ((num(z_66931) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t154617, uint32_t(3)); }))))); })) - num(share6_66932)));
}
// function 81476
Value w10896(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67022 = c.fn->held_()[0]; const Value f3_67023 = c.fn->held_()[1]; const Value memo2_67011 = c.fn->held_()[2];  Value K_67024 = c[0]; Value q2_67025 = c[1]; Value T4_67026 = c[2]; 
if (truthy(({ const Value t154700 = ({ const bool t154699 = (less(get(q2_67025, NM(74), SITE(102356)), Value(58.0), 1) && !truthy(({ const Value t154694 = get(G.florida_2307, NM(1401), SITE(102357)); ({ const Value t154695[] = {k_67022}; invoke(t154694, NM(10), SITE(102358), t154695, uint32_t(1)); }); }))); !t154699 ? Value(t154699) : ({ const Value t154698 = get(({ Value t154696 = get(K_67024, NM(344), SITE(102359)); element(t154696, get(K_67024, NM(345), SITE(102360))); }), NM(2826), SITE(102361)); truthy(t154698) ? t154698 : get(({ Value t154697 = get(K_67024, NM(344), SITE(102362)); element(t154697, get(K_67024, NM(347), SITE(102363))); }), NM(2826), SITE(102364)); }); }); !truthy(t154700) ? t154700 : Value(!truthy(f10894(K_67024, q2_67025, memo2_67011))); }))) {
return undefined;
}
(void)({ const Value t154701[] = {K_67024, q2_67025, T4_67026}; call(f3_67023, undefined, t154701, uint32_t(3)); });
return undefined;
}
// out7 81898
Value f10939(Value R3_67173, Value cool_67165, double day17_67164) { Globals& G = *now_; 
return (equal(R3_67173, TX(7682)) ? ({ const Value t154925[] = {Value(((-168.0) - (24.0 * num(cool_67165)))), Value((-42.0)), Value(day17_67164)}; call(G.mix_26, undefined, t154925, uint32_t(3)); }) : ({ const Value t154926[] = {Value(((-96.0) - (60.0 * num(cool_67165)))), Value(118.0), Value(day17_67164)}; call(G.mix_26, undefined, t154926, uint32_t(3)); }));
}
// pumps 85507
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68213 = c[0]; Value w_68214 = c[1]; Value h4_68215 = c[2]; Value sd_68216 = c[3]; 
(void)({ const Value t157064[] = {B8_68213, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157064, uint32_t(3)); });
(void)({ const Value t157065 = B8_68213; ({ const Value t157066[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t157067 = B8_68213; ({ const Value t157068[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t157067, NM(171), SITE(103734), t157068, uint32_t(3)); }); }), Value(0.7)}; invoke(t157065, NM(204), SITE(103735), t157066, uint32_t(6)); }); });
for (Walk t157069(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t157069.next();) { Value x_68217 = t157069.now();
{
(void)({ const Value t157070 = B8_68213; ({ const Value t157071[] = {listed({listed({Value((num(x_68217) - 1.2)), Value(1.5)}), listed({Value((num(x_68217) - 1.2)), Value(2.6)}), listed({Value((num(x_68217) - 1.2)), Value(3.4), x_68217, Value(3.4)}), listed({add(x_68217, Value(1.2)), Value(3.4), add(x_68217, Value(1.2)), Value(2.6)}), listed({add(x_68217, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t157070, NM(203), SITE(103736), t157071, uint32_t(3)); }); });
(void)({ const Value t157072 = B8_68213; ({ const Value t157073[] = {x_68217, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t157072, NM(207), SITE(103737), t157073, uint32_t(5)); }); });
(void)({ const Value t157074 = B8_68213; ({ const Value t157075[] = {x_68217, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t157074, NM(207), SITE(103738), t157075, uint32_t(4)); }); });
(void)({ const Value t157076 = B8_68213; ({ const Value t157077[] = {listed({listed({x_68217, Value(3.4)}), listed({x_68217, Value(4.3)}), listed({add(x_68217, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t157076, NM(195), SITE(103739), t157077, uint32_t(3)); }); });
}
}
for (Walk t157078(listed({Value((-1.7)), Value(1.7)})); t157078.next();) { Value x_68218 = t157078.now();
(void)({ const Value t157079 = B8_68213; ({ const Value t157080[] = {listed({listed({x_68218, Value(1.5)}), listed({x_68218, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t157079, NM(195), SITE(103740), t157080, uint32_t(3)); }); });
}
(void)({ const Value t157081 = B8_68213; ({ const Value t157082[] = {TX(7745), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t157081, NM(60), SITE(103741), t157082, uint32_t(5)); }); });
(void)({ const Value t157083[] = {B8_68213, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2499, undefined, t157083, uint32_t(4)); });
(void)({ const Value t157084[] = {B8_68213, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157084, uint32_t(2)); });
(void)({ sd_68216; undefined; });
return undefined;
}
// function 86079
Value w11222(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68331 = c.fn->held_()[0]; const Value B8_68332 = c.fn->held_()[1];  Value c2_68333 = c[0]; 
Value K_68334 = ({ const Value t157346[] = {c2_68333, null, add(Value(3.0), i_68331), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2510, undefined, t157346, uint32_t(6)); }); double k_68335 = (1.0 - (0.5 * num(get(B8_68332, NM(86), SITE(103858)))));
(void)({ Value t157348 = get(K_68334, NM(190), SITE(103859)); ({ const Value t157347 = Value(function(w11223, "", 1, {Value(k_68335), B8_68332}, 2)); set(t157348, NM(229), t157347, SITE(103860)); t157347; }); });
(void)f2919(K_68334, Value(0.0), Value(1.0), ({ Obj* t157349 = object(6); copyInto(t157349, f2916(Value(((311.0 * num(i_68331)) + 17.0)))); copyInto(t157349, ((Jmod(num(i_68331), 5.0) == 4.0) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t157349->put(NM(85), Value((truthy(double(i32(num(i_68331)) & i32(1.0))) ? 1.0 : (-1.0)))); t157349->put(NM(84), ({ Value t157350 = listed({TX(45), TX(47), TX(46), TX(45), TX(47), TX(743)}); element(t157350, Jmod(num(i_68331), 6.0)); })); t157349->put(NM(1), Value(Jmod((num(i_68331) * 7.0), 97.0))); t157349->put(NM(1024), Value((0.25 + (0.1 * num(get(B8_68332, NM(86), SITE(103861))))))); Value{t157349}; }), 0.0);
return undefined;
}
// open 86771
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K_68665 = c[0]; Value i_68666 = c[1]; Value B8_68667 = c[2]; Value T4_68668 = c[3]; Value P14_68669 = c[4]; Value mat5_68670 = c[5]; Value F6_68671 = c[6]; 
const Value t158474 = K_68665; needObject(t158474); Value c2_68672 = get(t158474, NM(99), SITE(104516)); Value L2_68673 = get(t158474, NM(190), SITE(104517)); Value H5_68674 = Value(function(w11265, "H5", 1, {}, 2));
for (Walk t158475(listed({Value((-9.0)), Value(9.0)})); t158475.next();) { Value a2_68676 = t158475.now();
{
(void)({ const Value t158476 = P14_68669; ({ const Value t158477[] = {Value((num(a2_68676) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_68676)) / 14.0))), ({ const Value t158478[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_68670, undefined, t158478, uint32_t(1)); })}; invoke(t158476, NM(204), SITE(104518), t158477, uint32_t(5)); }); });
(void)({ const Value t158479 = P14_68669; ({ const Value t158480[] = {listed({listed({listed({a2_68676, Value(3.7)}), listed({Value((num(a2_68676) - 3.0)), Value(f11265(Value(((num(a2_68676) - 3.0) / 14.0))))})}), listed({listed({a2_68676, Value(3.7)}), listed({add(a2_68676, Value(3.0)), Value(f11265(Value((num(add(a2_68676, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t158479, NM(205), SITE(104519), t158480, uint32_t(3)); }); });
}
}
(void)({ const Value t158481 = c2_68672; invoke(t158481, NM(132), SITE(104520), nullptr, uint32_t(0)); });
(void)({ const Value t158482 = c2_68672; ({ const Value t158483[] = {({ const Value t158484 = B8_68667; ({ const Value t158485[] = {Value((-14.0))}; invoke(t158484, NM(76), SITE(104521), t158485, uint32_t(1)); }); }), ({ const Value t158486 = B8_68667; ({ const Value t158487[] = {Value(f11265(Value((-1.0))))}; invoke(t158486, NM(198), SITE(104522), t158487, uint32_t(1)); }); })}; invoke(t158482, NM(139), SITE(104523), t158483, uint32_t(2)); }); });
(void)({ const Value t158488 = c2_68672; ({ const Value t158489[] = {({ const Value t158490 = B8_68667; ({ const Value t158491[] = {Value(14.0)}; invoke(t158490, NM(76), SITE(104524), t158491, uint32_t(1)); }); }), ({ const Value t158492 = B8_68667; ({ const Value t158493[] = {Value(f11265(Value(1.0)))}; invoke(t158492, NM(198), SITE(104525), t158493, uint32_t(1)); }); })}; invoke(t158488, NM(138), SITE(104526), t158489, uint32_t(2)); }); });
(void)({ const Value t158494 = c2_68672; ({ const Value t158495[] = {({ const Value t158496 = F6_68671; ({ const Value t158497[] = {Value(14.0)}; invoke(t158496, NM(76), SITE(104527), t158497, uint32_t(1)); }); }), ({ const Value t158498 = F6_68671; ({ const Value t158499[] = {Value(f11265(Value(1.0)))}; invoke(t158498, NM(198), SITE(104528), t158499, uint32_t(1)); }); })}; invoke(t158494, NM(138), SITE(104529), t158495, uint32_t(2)); }); });
(void)({ const Value t158500 = c2_68672; ({ const Value t158501[] = {({ const Value t158502 = F6_68671; ({ const Value t158503[] = {Value((-14.0))}; invoke(t158502, NM(76), SITE(104530), t158503, uint32_t(1)); }); }), ({ const Value t158504 = F6_68671; ({ const Value t158505[] = {Value(f11265(Value((-1.0))))}; invoke(t158504, NM(198), SITE(104531), t158505, uint32_t(1)); }); })}; invoke(t158500, NM(138), SITE(104532), t158501, uint32_t(2)); }); });
(void)({ const Value t158506 = c2_68672; invoke(t158506, NM(137), SITE(104533), nullptr, uint32_t(0)); });
(void)({ const Value t158513 = ({ const Value t158507 = K_68665; ({ const Value t158508[] = {({ const Value t158509 = K_68665; ({ const Value t158510[] = {({ const Value t158511 = T4_68668; ({ const Value t158512[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t158511, NM(601), SITE(104534), t158512, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L2_68673, NM(179), SITE(104535)))))}; invoke(t158509, NM(189), SITE(104536), t158510, uint32_t(3)); }); })}; invoke(t158507, NM(188), SITE(104537), t158508, uint32_t(1)); }); }); set(c2_68672, NM(49), t158513, SITE(104538)); t158513; });
(void)({ const Value t158514 = c2_68672; invoke(t158514, NM(134), SITE(104539), nullptr, uint32_t(0)); });
(void)({ const Value t158515 = P14_68669; ({ const Value t158516[] = {listed({listed({Value((-14.4)), Value((f11265(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f11265(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f11265(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f11265(Value((-1.0))) + 0.62))})}), ({ const Value t158517[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_68670, undefined, t158517, uint32_t(1)); })}; invoke(t158515, NM(203), SITE(104540), t158516, uint32_t(2)); }); });
(void)({ const Value t158518 = P14_68669; ({ const Value t158519[] = {listed({listed({Value((-14.4)), Value((f11265(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f11265(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f11265(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f11265(Value((-1.0))) + 0.38))})}), ({ const Value t158520[] = {get(T4_68668, NM(833), SITE(104541))}; call(mat5_68670, undefined, t158520, uint32_t(1)); })}; invoke(t158518, NM(203), SITE(104542), t158519, uint32_t(2)); }); });
{ double e_68677 = (-7.0);
for (; (e_68677 < 7.0); (e_68677 = (e_68677 + 1.0))) {
(void)({ const Value t158522 = P14_68669; ({ const Value t158523[] = {listed({listed({Value(((e_68677 * 2.0) + 0.1)), Value((f11265(Value((e_68677 / 7.0))) + 0.66))}), listed({Value(((e_68677 * 2.0) + 1.9)), Value((f11265(Value(((e_68677 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_68677 * 2.0) + 2.2)), Value((f11265(Value(((e_68677 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_68677 * 2.0) + 0.4)), Value((f11265(Value((e_68677 / 7.0))) + 1.15))})}), ({ const Value t158524[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_68670, undefined, t158524, uint32_t(1)); })}; invoke(t158522, NM(203), SITE(104543), t158523, uint32_t(2)); }); });
} }
(void)({ const Value t158525[] = {K_68665, B8_68667, H5_68674, Value(14.0)}; call(G.lampsUnder_2548, undefined, t158525, uint32_t(4)); });
return undefined;
}
// tone_ 87078
Value w11292(const Call& c) { (void)c;     Value K_68805 = c[0]; 
return Value(function(w11293, "", 1, {K_68805}, 2));
}
// function 88297
Value w11378(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69275 = c.fn->held_()[0]; const Value K_69272 = c.fn->held_()[1]; const Value P14_69278 = c.fn->held_()[2];  Value t_69279 = c[0]; Value a2_69280 = c[1]; Value b_69281 = c[2]; Value h4_69282 = c[3]; Value col_69283 = c[4]; Value t159932 = c[5]; if (t159932.undef()) t159932 = TX(34); Value al_69284 = t159932; Value t159933 = c[6]; if (t159933.undef()) t159933 = Value(700.0); Value w_69285 = t159933; 
if (((num(h4_69282) * num(m3_69275)) < 3.2)) {
return undefined;
}
const Value t159934 = K_69272; needObject(t159934); Value c2_69286 = get(t159934, NM(99), SITE(105400));
(void)({ const Value t159936 = ({ const Value t159935[] = {Value((num(h4_69282) * num(m3_69275))), w_69285}; call(G.JF_2629, undefined, t159935, uint32_t(2)); }); set(c2_69286, NM(48), t159936, SITE(105401)); t159936; });
(void)({ const Value t159937 = al_69284; set(c2_69286, NM(52), t159937, SITE(105402)); t159937; });
(void)({ const Value t159938 = col_69283; set(c2_69286, NM(49), t159938, SITE(105403)); t159938; });
(void)({ const Value t159939 = c2_69286; ({ const Value t159940[] = {t_69279, ({ const Value t159941 = P14_69278; ({ const Value t159942[] = {a2_69280}; invoke(t159941, NM(76), SITE(105404), t159942, uint32_t(1)); }); }), ({ const Value t159943 = P14_69278; ({ const Value t159944[] = {b_69281}; invoke(t159943, NM(198), SITE(105405), t159944, uint32_t(1)); }); })}; invoke(t159939, NM(53), SITE(105406), t159940, uint32_t(3)); }); });
(void)({ const Value t159945 = TX(35); set(c2_69286, NM(52), t159945, SITE(105407)); t159945; });
return undefined;
}
// lookAt2 89149
Value w11468(const Call& c) { (void)c;     Value K_69743 = c[0]; Value X_69744 = c[1]; 
Value w_69745 = get(K_69743, NM(90), SITE(105762)); Value M6_69746 = ({ const Value t160755 = w_69745; Value t160754 = get(t160755, NM(2854), SITE(105763)); if (!truthy(t160754)) { t160754 = construct(global(NM(369), SITE(105765)), nullptr, uint32_t(0)); set(t160755, NM(2854), t160754, SITE(105764)); } t160754; }); Value q2_69747 = ({ const Value t160756 = w_69745; ({ const Value t160757[] = {X_69744}; invoke(t160756, NM(64), SITE(105766), t160757, uint32_t(1)); }); }); Value key7_69748 = get(q2_69747, NM(324), SITE(105767));
Value e_69749 = ({ const Value t160758 = M6_69746; ({ const Value t160759[] = {key7_69748}; invoke(t160758, NM(147), SITE(105768), t160759, uint32_t(1)); }); });
if (!truthy(e_69749)) {
{
Value a2_69750 = get(({ const Value t160760 = w_69745; ({ const Value t160761[] = {Value((num(get(q2_69747, NM(324), SITE(105769))) - 5.0))}; invoke(t160760, NM(64), SITE(105770), t160761, uint32_t(1)); }); }), NM(65), SITE(105771)); Value b_69751 = get(({ const Value t160762 = w_69745; ({ const Value t160763[] = {add(get(q2_69747, NM(82), SITE(105772)), Value(5.0))}; invoke(t160762, NM(64), SITE(105773), t160763, uint32_t(1)); }); }), NM(65), SITE(105774));
(void)({ const Value t160764 = M6_69746; ({ const Value t160765[] = {key7_69748, (e_69749 = made(SHAPE(1750), {get(get(q2_69747, NM(65), SITE(105775)), NM(351), SITE(105776)), ({ Value t160766 = get(q2_69747, NM(324), SITE(105777)); add(t160766, Value((truthy(get(a2_69750, NM(351), SITE(105778))) ? 0.0 : 240.0))); }), Value(({ Value t160767 = get(q2_69747, NM(82), SITE(105779)); (num(t160767) - (truthy(get(b_69751, NM(351), SITE(105780))) ? 0.0 : 240.0)); })), get(q2_69747, NM(324), SITE(105781)), get(q2_69747, NM(82), SITE(105782)), Value((num(({ Value t160768 = get(q2_69747, NM(324), SITE(105783)); add(t160768, get(q2_69747, NM(82), SITE(105784))); })) / 2.0)), get(q2_69747, NM(65), SITE(105785)), get(get(q2_69747, NM(65), SITE(105786)), NM(1152), SITE(105787))}))}; invoke(t160764, NM(150), SITE(105788), t160765, uint32_t(2)); }); });
if (less(get(M6_69746, NM(148), SITE(105789)), Value(60.0), 1)) {
(void)({ const Value t160769 = M6_69746; ({ const Value t160770[] = {get(({ const Value t160772 = ({ const Value t160771 = M6_69746; invoke(t160771, NM(415), SITE(105790), nullptr, uint32_t(0)); }); invoke(t160772, NM(469), SITE(105791), nullptr, uint32_t(0)); }), NM(470), SITE(105792))}; invoke(t160769, NM(471), SITE(105793), t160770, uint32_t(1)); }); });
}
}
}
return ((less(X_69744, get(e_69749, NM(100), SITE(105794)), 1) && less(X_69744, get(e_69749, NM(169), SITE(105795)), 0)) ? e_69749 : null);
}
// fieldshrine 92843
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_71134 = c[0]; Value q2_71135 = c[1]; Value T4_71136 = c[2]; 
Value P14_71137 = ({ const Value t164270[] = {K_71134, T4_71136}; call(G.at7_2782, undefined, t164270, uint32_t(2)); }); Value f3_71138 = ({ const Value t164271[] = {K_71134}; call(G.near6_1913, undefined, t164271, uint32_t(1)); });
(void)({ const Value t164272[] = {K_71134, P14_71137, Value((-1.6)), Value(8.0), TX(2118), ({ const Value t164273[] = {get(q2_71135, NM(78), SITE(107610)), Value(6.0)}; call(G.mod2_2693, undefined, t164273, uint32_t(2)); })}; call(G.grow2_2680, undefined, t164272, uint32_t(6)); });
(void)({ const Value t164274[] = {K_71134, P14_71137, Value(2.4), Value(6.0), TX(7775), ({ const Value t164275[] = {add(get(q2_71135, NM(78), SITE(107611)), Value(1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t164275, uint32_t(2)); })}; call(G.grow2_2680, undefined, t164274, uint32_t(6)); });
(void)({ const Value t164276[] = {K_71134, P14_71137, Value((-0.6)), Value(2.4), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t164276, uint32_t(6)); });
(void)({ const Value t164277 = P14_71137; ({ const Value t164278[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t164279[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_71138, undefined, t164279, uint32_t(1)); })}; invoke(t164277, NM(204), SITE(107612), t164278, uint32_t(5)); }); });
(void)({ const Value t164280 = P14_71137; ({ const Value t164281[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t164282[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_71138, undefined, t164282, uint32_t(1)); })}; invoke(t164280, NM(204), SITE(107613), t164281, uint32_t(5)); }); });
(void)({ const Value t164283 = P14_71137; ({ const Value t164284[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t164285[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_71138, undefined, t164285, uint32_t(1)); })}; invoke(t164283, NM(203), SITE(107614), t164284, uint32_t(2)); }); });
return undefined;
}
// pilgrims 92924
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_71197 = c[0]; Value q2_71198 = c[1]; Value T4_71199 = c[2]; 
(void)({ const Value t164443[] = {K_71197, q2_71198, T4_71199, Value((2.0 + double(i32((num(({ const Value t164444 = T4_71199; ({ const Value t164445[] = {Value(3.0)}; invoke(t164444, NM(97), SITE(107720), t164445, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w11687, "", 4, {K_71197, q2_71198, T4_71199}, 2))}; call(G.walkers3_2786, undefined, t164443, uint32_t(7)); });
return undefined;
}
// boars 93398
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K_71551 = c[0]; Value q2_71552 = c[1]; Value T4_71553 = c[2]; 
(void)({ const Value t165521[] = {K_71551, get(q2_71552, NM(81), SITE(108345)), get(q2_71552, NM(74), SITE(108346)), get(q2_71552, NM(78), SITE(108347)), Value(30.0), Value(0.9), Value(object()), Value(function(w11741, "", 3, {K_71551, q2_71552}, 2))}; call(G.goes_2747, undefined, t165521, uint32_t(8)); });
return undefined;
}
// bearsign 93420
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K_71571 = c[0]; Value q2_71572 = c[1]; Value T4_71573 = c[2]; 
Value P14_71574 = ({ const Value t165560[] = {K_71571, T4_71573}; call(G.at7_2782, undefined, t165560, uint32_t(2)); }); Value f3_71575 = ({ const Value t165561[] = {K_71571}; call(G.near6_1913, undefined, t165561, uint32_t(1)); });
(void)({ const Value t165562[] = {K_71571, P14_71574, Value(0.0), Value(2.5)}; call(G.mast3_2791, undefined, t165562, uint32_t(4)); });
(void)({ const Value t165563 = P14_71574; ({ const Value t165564[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t165565[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_71575, undefined, t165565, uint32_t(1)); })}; invoke(t165563, NM(204), SITE(108364), t165564, uint32_t(5)); }); });
(void)({ const Value t165566 = P14_71574; ({ const Value t165567[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t165568[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_71575, undefined, t165568, uint32_t(1)); })}; invoke(t165566, NM(456), SITE(108365), t165567, uint32_t(2)); }); });
(void)({ const Value t165569 = P14_71574; ({ const Value t165570[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t165571[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_71575, undefined, t165571, uint32_t(1)); }), Value(false)}; invoke(t165569, NM(207), SITE(108366), t165570, uint32_t(5)); }); });
(void)({ const Value t165572 = P14_71574; ({ const Value t165573[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t165574[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_71575, undefined, t165574, uint32_t(1)); }), Value(false)}; invoke(t165572, NM(207), SITE(108367), t165573, uint32_t(5)); }); });
(void)({ const Value t165575 = P14_71574; ({ const Value t165576[] = {TX(7927), Value(0.0), Value(1.3), Value(0.22), ({ const Value t165577[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_71575, undefined, t165577, uint32_t(1)); })}; invoke(t165575, NM(60), SITE(108368), t165576, uint32_t(5)); }); });
return undefined;
}
// species 94622
Value w11831(const Call& c) { (void)c;     Value r_71922 = c[0]; 
return (less(r_71922, Value(0.34), 0) ? listed({TX(2150), Value(5.0), Value(10.0)}) : (less(r_71922, Value(0.66), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71922, Value(0.92), 0) ? listed({TX(2187), Value(11.0), Value(20.0)}) : listed({TX(2111), Value(5.0), Value(9.0)}))));
}
// constructor 96285
Value w11967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72579 = c[0]; Value stamps_72580 = c[1]; 
(void)({ const Value t167268 = gl_72579; set(self, NM(278), t167268, SITE(109490)); t167268; });
(void)({ const Value t167269 = stamps_72580; set(self, NM(92), t167269, SITE(109491)); t167269; });
(void)({ const Value t167272 = ({ const Value t167270 = gl_72579; ({ const Value t167271[] = {Value(G.S13_2947), Value(G.S13_2947)}; invoke(t167270, NM(1283), SITE(109492), t167271, uint32_t(2)); }); }); set(self, NM(1283), t167272, SITE(109493)); t167272; });
(void)({ const Value t167273 = construct(global(NM(369), SITE(109494)), nullptr, uint32_t(0)); set(self, NM(1573), t167273, SITE(109495)); t167273; });
(void)({ const Value t167274 = call(G.sheet2_2950, undefined, nullptr, uint32_t(0)); set(self, NM(99), t167274, SITE(109496)); t167274; });
(void)({ const Value t167276 = ({ const Value t167275[] = {Value((24.0 * 60000.0))}; construct(global(NM(1669), SITE(109497)), t167275, uint32_t(1)); }); set(self, NM(169), t167276, SITE(109498)); t167276; });
(void)({ const Value t167278 = ({ const Value t167277[] = {get(self, NM(169), SITE(109499))}; construct(global(NM(485), SITE(109500)), t167277, uint32_t(1)); }); set(self, NM(154), t167278, SITE(109501)); t167278; });
(void)({ const Value t167280 = ({ const Value t167279[] = {get(self, NM(169), SITE(109502))}; construct(global(NM(1144), SITE(109503)), t167279, uint32_t(1)); }); set(self, NM(818), t167280, SITE(109504)); t167280; });
return self;
}
// bar3 96939
Value f12105(double d0_73262, double d1_73263, double x02_73264, Value x12_73265, Value col_73266, double y_73267, Value F6_73179, Value g_73239, Value L2_73178, Value pt_73180) { 
Value p_73268 = ({ const Value t168445[] = {add(g_73239, Value(d0_73262))}; call(F6_73179, undefined, t168445, uint32_t(1)); }); Value r_73269 = ({ const Value t168446[] = {add(g_73239, Value(d1_73263))}; call(F6_73179, undefined, t168446, uint32_t(1)); });
(void)({ const Value t168447 = L2_73178; ({ const Value t168448[] = {({ const Value t168449[] = {p_73268, Value(x02_73264), Value(y_73267)}; call(pt_73180, undefined, t168449, uint32_t(3)); }), ({ const Value t168450[] = {p_73268, x12_73265, Value(y_73267)}; call(pt_73180, undefined, t168450, uint32_t(3)); }), ({ const Value t168451[] = {r_73269, x12_73265, Value(y_73267)}; call(pt_73180, undefined, t168451, uint32_t(3)); }), ({ const Value t168452[] = {r_73269, Value(x02_73264), Value(y_73267)}; call(pt_73180, undefined, t168452, uint32_t(3)); }), col_73266, Value(18.0)}; invoke(t168447, NM(1588), SITE(110208), t168448, uint32_t(6)); }); });
return undefined;
}
// dome 96977
Value w12107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73285 = c[0]; Value d_73286 = c[1]; 
const Value t168459 = k_73285; needObject(t168459); Value sc_73287 = get(t168459, NM(1153), SITE(110210)); Value L2_73288 = get(t168459, NM(190), SITE(110211)); Value F6_73289 = get(t168459, NM(247), SITE(110212)); Value pt_73290 = get(t168459, NM(2903), SITE(110213)); Value band5_73291 = get(t168459, NM(537), SITE(110214)); Value line8_73292 = get(t168459, NM(195), SITE(110215)); Value fine_73293 = get(t168459, NM(801), SITE(110216)); Value out7_73294 = get(t168459, NM(892), SITE(110217)); Value S03_73295 = get(t168459, NM(2904), SITE(110218)); Value S110_73296 = get(t168459, NM(2905), SITE(110219)); Value M6_73297 = get(t168459, NM(1122), SITE(110220)); Value w_73298 = get(self, NM(32), SITE(110221)); double a2_73299 = Jmax(num(S03_73295), (({ Value t168460 = get(d_73286, NM(1027), SITE(110222)); (num(t168460) - num(get(d_73286, NM(65), SITE(110223)))); }) + 1.0)); double b_73300 = Jmin(num(S110_73296), (num(({ Value t168461 = get(d_73286, NM(1027), SITE(110224)); add(t168461, get(d_73286, NM(65), SITE(110225))); })) - 1.0)); Value G14_73301 = ({ const Value t168462 = w_73298; ({ const Value t168463[] = {get(d_73286, NM(1027), SITE(110226))}; invoke(t168462, NM(338), SITE(110227), t168463, uint32_t(1)); }); }); double nu_73302 = 40.0; double nv_73303 = 7.0; Value stops2_73304 = ({ const Value t168464 = get(out7_73294, NM(83), SITE(110228)); ({ const Value t168465[] = {Value(function(w12108, "", 1, {}, 2))}; invoke(t168464, NM(4), SITE(110229), t168465, uint32_t(1)); }); }); Value stopNear_73305 = Value(function(w12109, "stopNear", 1, {stops2_73304}, 2));
if ((b_73300 > a2_73299)) {
{
Value l_73319 = ({ const Value t168466[] = {Value(a2_73299), Value(b_73300), Value((truthy(fine_73293) ? 10.0 : 40.0)), ({ const Value t168467 = get(M6_73297, NM(2827), SITE(110230)); ({ const Value t168468[] = {Value(function(w12111, "", 1, {}, 2))}; invoke(t168467, NM(447), SITE(110231), t168468, uint32_t(1)); }); })}; call(line8_73292, undefined, t168466, uint32_t(4)); }); Value Z5_73321 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows2_73322 = ({ const Value t168471 = ({ const Value t168469 = Z5_73321; ({ const Value t168470[] = {Value(function(w12113, "", 2, {}, 2))}; invoke(t168469, NM(41), SITE(110232), t168470, uint32_t(1)); }); }); invoke(t168471, NM(177), SITE(110233), nullptr, uint32_t(0)); });
(void)({ const Value t168472 = rows2_73322; ({ const Value t168473[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t168472, NM(5), SITE(110234), t168473, uint32_t(1)); }); });
(void)({ const Value t168474 = self; ({ const Value t168475[] = {k_73285, l_73319, ({ const Value t168476[] = {made(SHAPE(1483), {w_73298}), ({ const Value t168477[] = {w_73298, d_73286, Value((-1.0))}; call(G.place32_2456, undefined, t168477, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168476, uint32_t(2)); }), rows2_73322, Value(2600.0), Value(0.0), stopNear_73305, Value(function(w12114, "", 3, {d_73286}, 2))}; invoke(t168474, NM(336), SITE(110235), t168475, uint32_t(8)); }); });
double p_73323 = Jmax(a2_73299, num(get(d_73286, NM(81), SITE(110236)))); double q2_73324 = Jmin(b_73300, num(get(d_73286, NM(82), SITE(110237))));
if ((q2_73324 > p_73323)) {
(void)({ const Value t168478 = self; ({ const Value t168479[] = {k_73285, d_73286, Value(p_73323), Value(q2_73324), Value(0.0), stopNear_73305}; invoke(t168478, NM(2910), SITE(110238), t168479, uint32_t(6)); }); });
}
(void)({ const Value t168480 = self; ({ const Value t168481[] = {k_73285, d_73286, l_73319, Value(a2_73299), Value(b_73300), Value(3.0)}; invoke(t168480, NM(1115), SITE(110239), t168481, uint32_t(6)); }); });
}
}
Value C3_73307 = ({ const Value t168482[] = {({ const Value t168483[] = {get(d_73286, NM(1027), SITE(110240))}; call(F6_73289, undefined, t168483, uint32_t(1)); }), Value((30.0 - num(get(d_73286, NM(1584), SITE(110241))))), Value(0.0)}; call(pt_73290, undefined, t168482, uint32_t(3)); }); Value pts3_73313 = construct(global(NM(369), SITE(110242)), nullptr, uint32_t(0));

{ double i_73370 = 0.0;
for (; (i_73370 < nu_73302); (i_73370 = (i_73370 + 1.0))) {
{
double u_73371 = ((((i_73370 + 0.5) / nu_73302) * M_PI) * 2.0);
if ((!f12121(({ Value t168485 = get(d_73286, NM(1027), SITE(110243)); add(t168485, Value((num(get(d_73286, NM(65), SITE(110244))) * std::cos(u_73371)))); }), S03_73295, S110_73296) && ({ double t168487 = std::fabs(({ Value t168486 = get(d_73286, NM(1027), SITE(110245)); (num(t168486) - (num(add(S03_73295, S110_73296)) / 2.0)); })); less(Value(t168487), add(get(d_73286, NM(65), SITE(110246)), Value(500.0)), 1); }))) {
continue;
}
{ double j_73372 = 0.0;
for (; (j_73372 < nv_73303); (j_73372 = (j_73372 + 1.0))) {
{
Value p_73373 = ({ double t168489 = i_73370; f12122(t168489, j_73372, nu_73302, pts3_73313, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294); }); Value q2_73374 = ({ double t168490 = (i_73370 + 1.0); f12122(t168490, j_73372, nu_73302, pts3_73313, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294); }); Value r_73375 = ({ double t168491 = (i_73370 + 1.0); f12122(t168491, (j_73372 + 1.0), nu_73302, pts3_73313, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294); }); Value g_73376 = ({ double t168492 = i_73370; f12122(t168492, (j_73372 + 1.0), nu_73302, pts3_73313, nv_73303, d_73286, F6_73289, pt_73290, G14_73301, out7_73294); }); double X_73377 = (num(({ Value t168495 = ({ Value t168494 = ({ Value t168493 = element(p_73373, 3.0); add(t168493, element(q2_73374, 3.0)); }); add(t168494, element(r_73375, 3.0)); }); add(t168495, element(g_73376, 3.0)); })) / 4.0);
if (!f12121(Value(X_73377), S03_73295, S110_73296)) {
continue;
}
bool main_73378 = !truthy(Jmod(i_73370, 4.0)); Value st4_73379 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_73380 = ({ const Value t168496[] = {get(d_73286, NM(72), SITE(110247)), Value(i_73370), Value(j_73372)}; call(G.hash_29, undefined, t168496, uint32_t(3)); });
if (truthy(({ const bool t168497 = main_73378; t168497 ? Value(t168497) : fine_73293; }))) {
(void)f12123(p_73373, g_73376, (main_73378 ? (truthy(fine_73293) ? 2.4 : 3.4) : 1.1), st4_73379, C3_73307, d_73286, L2_73288);
}
bool cut3_73382 = (((j_73372 == 0.0) && (({ Value t168498 = element(p_73373, 4.0); Jmin(num(t168498), num(element(q2_73374, 4.0))); }) < 4.6)) && (({ Value t168499 = element(p_73373, 4.0); Jmax(num(t168499), num(element(q2_73374, 4.0))); }) > (-9.6))); Value ts_73383 = (cut3_73382 ? ({ const Value t168502 = ({ const Value t168500 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t168501[] = {Value(function(w12126, "", 1, {p_73373, q2_73374}, 2))}; invoke(t168500, NM(41), SITE(110248), t168501, uint32_t(1)); }); }); ({ const Value t168503[] = {Value(function(w12127, "", 2, {}, 2))}; invoke(t168502, NM(21), SITE(110249), t168503, uint32_t(1)); }); }) : null); Value runs4_73384 = (cut3_73382 ? ({ const Value t168504 = listed({listed({Value(0.0), element(ts_73383, 0.0)}), listed({element(ts_73383, 1.0), Value(1.0)})}); ({ const Value t168505[] = {Value(function(w12128, "", 1, {}, 2))}; invoke(t168504, NM(4), SITE(110250), t168505, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t168507 = ({ const bool t168506 = (j_73372 == 0.0); t168506 ? Value(t168506) : fine_73293; }); truthy(t168507) ? t168507 : Value((Jmod(j_73372, 2.0) == 0.0)); }))) {
for (Walk t168508(runs4_73384); t168508.next();) { const Value t168509 = listOf(t168508.now()); Value t0_73392 = element(t168509, 0.0); Value t1_73393 = element(t168509, 1.0);
(void)({ Value t168510 = f12125(p_73373, q2_73374, t0_73392); Value t168511 = f12125(p_73373, q2_73374, t1_73393); f12123(t168510, t168511, ((j_73372 == 0.0) ? 3.0 : (truthy(fine_73293) ? 1.1 : 1.8)), st4_73379, C3_73307, d_73286, L2_73288); });
}
}
if (truthy(get(self, NM(59), SITE(110251)))) {
{
Value c2_73394 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_73395 = (0.035 + ((0.075 * num(die2_73380)) * num(die2_73380)));
if (!cut3_73382) {
(void)({ const Value t168512 = self; ({ const Value t168513[] = {p_73373, q2_73374, r_73375, g_73376, c2_73394, Value(al_73395)}; invoke(t168512, NM(805), SITE(110252), t168513, uint32_t(6)); }); });
} else {
{
for (Walk t168514(runs4_73384); t168514.next();) { const Value t168515 = listOf(t168514.now()); Value t02_73403 = element(t168515, 0.0); Value t12_73404 = element(t168515, 1.0);
(void)({ const Value t168516 = self; ({ const Value t168517[] = {f12125(p_73373, q2_73374, t02_73403), f12125(p_73373, q2_73374, t12_73404), f12125(g_73376, r_73375, t12_73404), f12125(g_73376, r_73375, t02_73403), c2_73394, Value(al_73395)}; invoke(t168516, NM(805), SITE(110253), t168517, uint32_t(6)); }); });
}
const Value t168518 = listOf(ts_73383); Value t0_73396 = element(t168518, 0.0); Value t1_73397 = element(t168518, 1.0); Value A3_73398 = f12125(p_73373, q2_73374, t0_73396); Value B8_73399 = f12125(p_73373, q2_73374, t1_73397); Value C22_73400 = f12125(g_73376, r_73375, t1_73397); Value D22_73401 = f12125(g_73376, r_73375, t0_73396); double h4_73402 = (9.9 / Jmax(10.0, ({ Value t168519 = element(D22_73401, 1.0); (num(t168519) - num(element(A3_73398, 1.0))); })));
(void)({ const Value t168520 = self; ({ const Value t168521[] = {f12125(A3_73398, D22_73401, Value(h4_73402)), f12125(B8_73399, C22_73400, Value(h4_73402)), C22_73400, D22_73401, c2_73394, Value(al_73395)}; invoke(t168520, NM(805), SITE(110254), t168521, uint32_t(6)); }); });
}
}
}
}
if ((main_73378 && (j_73372 < nv_73303))) {
(void)({ const Value t168522 = get(out7_73294, NM(218), SITE(110255)); ({ const Value t168523[] = {made(SHAPE(568), {({ const Value t168524 = g_73376; ({ const Value t168525[] = {Value(0.0), Value(3.0)}; invoke(t168524, NM(187), SITE(110256), t168525, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t168526 = (i_73370 * 9.0); (t168526 + j_73372); }))})}; invoke(t168522, NM(5), SITE(110257), t168523, uint32_t(1)); }); });
}
if ((j_73372 == 0.0)) {
for (Walk t168527(runs4_73384); t168527.next();) { const Value t168528 = listOf(t168527.now()); Value t0_73405 = element(t168528, 0.0); Value t1_73406 = element(t168528, 1.0);
{
Value p__73407 = p_73373; Value q__73408 = q2_73374;
{
Value p2_73409 = f12125(p__73407, q__73408, t0_73405); Value q3_73410 = f12125(p__73407, q__73408, t1_73406);

(void)({ const Value t168529 = L2_73288; ({ const Value t168530[] = {f12129(p2_73409), f12129(q3_73410), f12130(q3_73410), f12130(p2_73409), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t168529, NM(1588), SITE(110258), t168530, uint32_t(6)); }); });
Value o_73413 = f12120(p2_73409, f12118(f12116(p2_73409, C3_73307)), 6.0); Value e_73414 = f12120(q3_73410, f12118(f12116(q3_73410, C3_73307)), 6.0);
(void)({ const Value t168531 = L2_73288; ({ const Value t168532[] = {f12130(p2_73409), f12130(q3_73410), listed({element(e_73414, 0.0), Value((num(element(e_73414, 1.0)) - 3.0)), element(e_73414, 2.0)}), listed({element(o_73413, 0.0), Value((num(element(o_73413, 1.0)) - 3.0)), element(o_73413, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t168531, NM(1588), SITE(110259), t168532, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 97133
Value w12162(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73559 = c[0]; 
return add(({ const Value t168796[] = {f3_73559}; call(o_73544, undefined, t168796, uint32_t(1)); }), Value(e_73548));
}
// function 97162
Value w12182(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73616 = c[0]; 
return ({ Value t168863 = ({ const Value t168862[] = {f3_73616}; call(o_73604, undefined, t168862, uint32_t(1)); }); add(t168863, Value((num(e_73612) * 0.84))); });
}
// pond 97230
Value w12203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73721 = c[0]; Value h4_73722 = c[1]; Value Q_73723 = c[2]; Value l_73724 = c[3]; const Value t168961 = c[4]; needObject(t168961); Value X_73725 = get(t168961, NM(76), SITE(110556)); Value z_73726 = get(t168961, NM(74), SITE(110557)); Value wd_73727 = get(t168961, NM(32), SITE(110558)); Value a2_73728 = c[5]; Value b_73729 = c[6]; 
Value s2_73730 = ({ const Value t168962 = Q_73723; ({ const Value t168963[] = {X_73725}; invoke(t168962, NM(81), SITE(110559), t168963, uint32_t(1)); }); }); const Value t168964 = k_73721; needObject(t168964); Value L2_73731 = get(t168964, NM(190), SITE(110560)); Value F6_73732 = get(t168964, NM(247), SITE(110561)); Value pt_73733 = get(t168964, NM(2903), SITE(110562));
if ((less(s2_73730, a2_73728, 0) || less(s2_73730, b_73729, 3))) {
return undefined;
}
Value f3_73734 = ({ const Value t168965[] = {s2_73730}; call(F6_73732, undefined, t168965, uint32_t(1)); }); Value o_73735 = ({ const Value t168966 = self; ({ const Value t168967[] = {get(Q_73723, NM(77), SITE(110563)), f3_73734, z_73726}; invoke(t168966, NM(367), SITE(110564), t168967, uint32_t(3)); }); });
{ double e_73741 = 0.0;
for (; (e_73741 < 28.0); (e_73741 = (e_73741 + 1.0))) {
{
double p_73742 = ((e_73741 / 28.0) * 6.2832); double q2_73743 = (((e_73741 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t168969 = L2_73731; ({ const Value t168970[] = {f12204(p_73742, 1.0, pt_73733, f3_73734, o_73735, wd_73727), f12204(q2_73743, 1.0, pt_73733, f3_73734, o_73735, wd_73727), f12204(0.0, 0.0, pt_73733, f3_73734, o_73735, wd_73727), f12204(0.0, 0.0, pt_73733, f3_73734, o_73735, wd_73727), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_73742) * 90.0)), Value((std::sin(p_73742) * 30.0))}), listed({Value((std::cos(q2_73743) * 90.0)), Value((std::sin(q2_73743) * 30.0))})}; invoke(t168969, NM(1588), SITE(110565), t168970, uint32_t(8)); }); });
(void)({ const Value t168971 = L2_73731; ({ const Value t168972[] = {f12204(p_73742, 1.0, pt_73733, f3_73734, o_73735, wd_73727), f12204(q2_73743, 1.0, pt_73733, f3_73734, o_73735, wd_73727), f12204(q2_73743, 1.04, pt_73733, f3_73734, o_73735, wd_73727), f12204(p_73742, 1.04, pt_73733, f3_73734, o_73735, wd_73727), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t168971, NM(1588), SITE(110566), t168972, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 98644
Value w12311(const Call& c) { (void)c;     Value s2_74249 = c[0]; 
return Value((less(get(s2_74249, NM(32), SITE(111331)), Value(1.6), 1) && less(get(s2_74249, NM(155), SITE(111332)), Value(1.4), 1)));
}
// fly 99562
Value w12361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74391 = c[0]; 
Value g_74392 = get(self, NM(2927), SITE(111474)); double X_74393 = ({ Value t170142 = ({ Value t170140 = get(self, NM(507), SITE(111475)); add(t170140, get(self, NM(193), SITE(111476))); }); (num(t170142) - (num(({ const Value t170141 = get(c2_74391, NM(154), SITE(111477)); truthy(t170141) ? t170141 : Value(0.0); })) * 0.3)); }); Value h4_74394 = get(c2_74391, NM(1127), SITE(111478)); Value k_74395 = get(self, NM(9), SITE(111479)); Value v_74396 = get(c2_74391, NM(141), SITE(111480)); double many4_74397 = Jmin(1.0, num(h4_74394)); bool boxy_74398 = (equal(k_74395, TX(3598)) || equal(k_74395, TX(1268)));
if ((less(get(c2_74391, NM(1739), SITE(111481)), Value(35.0), 1) && (((equal(k_74395, TX(2311)) || boxy_74398) || equal(k_74395, TX(7983))) || equal(k_74395, TX(7984))))) {
{ double n3_74399 = 0.0;
for (; (n3_74399 < ((16.0 * many4_74397) + 4.0)); (n3_74399 = (n3_74399 + 1.0))) {
(void)({ const Value t170144 = self; ({ const Value t170145[] = {get(G.BIT_3059, NM(228), SITE(111482)), Value(((X_74393 - 1.2) + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t170147 = get(g_74392, NM(401), SITE(111483)); (num(t170147) * num(({ const Value t170146[] = {Value(0.65), Value(0.95)}; call(G.between3_3053, undefined, t170146, uint32_t(2)); }))); })), Value((num(({ const Value t170148[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3053, undefined, t170148, uint32_t(2)); })) * num(v_74396))), ({ const Value t170149[] = {Value(0.5), Value(4.5)}; call(G.between3_3053, undefined, t170149, uint32_t(2)); }), ({ const Value t170150[] = {Value(0.025), Value(0.06)}; call(G.between3_3053, undefined, t170150, uint32_t(2)); }), Value(0.02)}; invoke(t170144, NM(2928), SITE(111484), t170145, uint32_t(7)); }); });
} }
}
if (less(get(c2_74391, NM(1739), SITE(111485)), Value(12.0), 1)) {
{ double n3_74400 = 0.0;
for (; (n3_74400 < ((9.0 * many4_74397) + 1.0)); (n3_74400 = (n3_74400 + 1.0))) {
(void)({ const Value t170152 = self; ({ const Value t170153[] = {get(G.BIT_3059, NM(2925), SITE(111486)), Value(((X_74393 - 0.1) - (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t170154[] = {Value(0.2), Value(0.8)}; call(G.between3_3053, undefined, t170154, uint32_t(2)); }), Value((num(({ const Value t170155[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3053, undefined, t170155, uint32_t(2)); })) * num(v_74396))), ({ const Value t170156[] = {Value(1.0), Value((3.0 + (4.0 * many4_74397)))}; call(G.between3_3053, undefined, t170156, uint32_t(2)); }), ({ const Value t170157[] = {Value(0.06), Value(0.26)}; call(G.between3_3053, undefined, t170157, uint32_t(2)); }), ({ const Value t170158[] = {Value(0.03), Value(0.1)}; call(G.between3_3053, undefined, t170158, uint32_t(2)); })}; invoke(t170152, NM(2928), SITE(111487), t170153, uint32_t(7)); }); });
} }
}
{ double n3_74401 = 0.0;
for (; (n3_74401 < (5.0 * many4_74397)); (n3_74401 = (n3_74401 + 1.0))) {
(void)({ const Value t170160 = self; ({ const Value t170161[] = {get(G.BIT_3059, NM(2929), SITE(111488)), Value((X_74393 - 0.2)), ({ const Value t170162[] = {Value(0.2), Value(0.6)}; call(G.between3_3053, undefined, t170162, uint32_t(2)); }), Value((num(({ const Value t170163[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3053, undefined, t170163, uint32_t(2)); })) * num(v_74396))), ({ const Value t170164[] = {Value(0.5), Value(5.0)}; call(G.between3_3053, undefined, t170164, uint32_t(2)); }), ({ const Value t170165[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t170165, uint32_t(2)); }), Value(0.03)}; invoke(t170160, NM(2928), SITE(111489), t170161, uint32_t(7)); }); });
} }
if ((less(h4_74394, Value(0.3), 1) && (equal(k_74395, TX(2311)) || boxy_74398))) {
(void)({ const Value t170166 = self; ({ const Value t170167[] = {get(G.BIT_3059, NM(2930), SITE(111490)), Value((X_74393 - 0.1)), Value(0.45), Value((((-0.07) * num(v_74396)) - 0.5)), Value((2.2 + (2.0 * many4_74397))), Value((equal(k_74395, TX(1268)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t170166, NM(2928), SITE(111491), t170167, uint32_t(8)); }); });
}
if ((equal(k_74395, TX(7985)) && less(get(c2_74391, NM(1739), SITE(111492)), Value(20.0), 1))) {
{
(void)({ const Value t170168 = self; ({ const Value t170169[] = {get(G.BIT_3059, NM(645), SITE(111493)), Value((X_74393 - 0.1)), Value(0.3), Value(((-0.1) * num(v_74396))), Value((3.0 + (2.0 * many4_74397))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t170168, NM(2928), SITE(111494), t170169, uint32_t(8)); }); });
(void)({ const Value t170170 = self; ({ const Value t170171[] = {get(G.BIT_3059, NM(550), SITE(111495)), Value((X_74393 - 0.1)), Value(0.2), Value(((-0.16) * num(v_74396))), Value((4.0 + (2.0 * many4_74397))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t170170, NM(2928), SITE(111496), t170171, uint32_t(8)); }); });
}
}
if (equal(k_74395, TX(7982))) {
{ double n3_74402 = 0.0;
for (; (n3_74402 < 3.0); (n3_74402 = (n3_74402 + 1.0))) {
(void)({ const Value t170173 = self; ({ const Value t170174[] = {get(G.BIT_3059, NM(1378), SITE(111497)), Value((X_74393 - 0.1)), Value((1.9 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t170175[] = {Value(3.0), Value(9.0)}; call(G.between3_3053, undefined, t170175, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t170173, NM(2928), SITE(111498), t170174, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_74391, NM(1838), SITE(111499)), Value(2.0)) && equal(k_74395, TX(2311))) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t170176 = 1.0; set(self, NM(1091), Value(t170176), SITE(111500)); t170176; });
(void)({ const Value t170177 = self; ({ const Value t170178[] = {get(G.BIT_3059, NM(513), SITE(111501)), ({ Value t170179 = get(self, NM(297), SITE(111502)); add(t170179, get(g_74392, NM(330), SITE(111503))); }), add(get(g_74392, NM(2931), SITE(111504)), Value(0.1)), Value((-num(({ const Value t170180[] = {Value(3.0), Value(6.5)}; call(G.between3_3053, undefined, t170180, uint32_t(2)); })))), ({ const Value t170181[] = {Value(1.5), Value(3.2)}; call(G.between3_3053, undefined, t170181, uint32_t(2)); }), get(g_74392, NM(2931), SITE(111505)), get(g_74392, NM(2931), SITE(111506)), Value(1.0)}; invoke(t170177, NM(2928), SITE(111507), t170178, uint32_t(8)); }); });
}
}
if ((less(h4_74394, Value(0.75), 1) && !truthy(get(c2_74391, NM(59), SITE(111508))))) {
{ double n3_74403 = 0.0;
for (; (n3_74403 < 3.0); (n3_74403 = (n3_74403 + 1.0))) {
(void)({ const Value t170183 = self; ({ const Value t170184[] = {get(G.BIT_3059, NM(716), SITE(111509)), Value(((X_74393 + 0.6) + (n3_74403 * 0.5))), Value(1.1), Value((num(({ const Value t170185[] = {Value(0.05), Value(0.22)}; call(G.between3_3053, undefined, t170185, uint32_t(2)); })) * num(v_74396))), ({ const Value t170186[] = {Value(2.5), Value(6.0)}; call(G.between3_3053, undefined, t170186, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t170183, NM(2928), SITE(111510), t170184, uint32_t(8)); }); });
} }
}
{ double n3_74404 = 0.0;
for (; (n3_74404 < ((12.0 * many4_74397) + 3.0)); (n3_74404 = (n3_74404 + 1.0))) {
(void)({ const Value t170188 = self; ({ const Value t170189[] = {Value(5.0), Value((X_74393 - num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t170190[] = {Value(1.2), Value(2.6)}; call(G.between3_3053, undefined, t170190, uint32_t(2)); }), Value(1.1)}; invoke(t170188, NM(762), SITE(111511), t170189, uint32_t(7)); }); });
} }
{ double n3_74405 = 0.0;
for (; (n3_74405 < (16.0 * many4_74397)); (n3_74405 = (n3_74405 + 1.0))) {
(void)({ const Value t170192 = self; ({ const Value t170193[] = {Value((X_74393 - 0.1)), ({ const Value t170194[] = {Value(0.15), Value(0.7)}; call(G.between3_3053, undefined, t170194, uint32_t(2)); }), Value(((-num(({ const Value t170195[] = {Value(0.05), Value(0.35)}; call(G.between3_3053, undefined, t170195, uint32_t(2)); }))) * num(v_74396))), ({ const Value t170196[] = {Value(0.0), Value(5.0)}; call(G.between3_3053, undefined, t170196, uint32_t(2)); }), ({ const Value t170197[] = {Value(0.2), Value(0.6)}; call(G.between3_3053, undefined, t170197, uint32_t(2)); })}; invoke(t170192, NM(2932), SITE(111512), t170193, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1091), SITE(111513)), Value(0.0), 1));
}
// left 100112
Value w12382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74474 = c[0]; Value z_74475 = c[1]; 
Value h4_74476 = ({ const Value t170418 = self; ({ const Value t170419[] = {X_74474, z_74475}; invoke(t170418, NM(2935), SITE(111726), t170419, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111728)), NM(63), SITE(111729))) ? ({ const Value t170420 = self; ({ const Value t170421[] = {X_74474, Value((num(z_74475) - 30.0)), h4_74476}; invoke(t170420, NM(2936), SITE(111727), t170421, uint32_t(3)); }); }) : h4_74476);
}
// B8 100429
Value f12452(Value q2_74808, double dx_74802, double dz_74803) { 
return listed({add(element(q2_74808, 0.0), Value(dx_74802)), element(q2_74808, 1.0), add(element(q2_74808, 2.0), Value(dz_74803))});
}
// m3 100447
Value f12458(Value q2_74845, Value e_74843) { Globals& G = *now_; 
return add(add(Value((((-({ double t171278 = ({ double t171277 = G.LANE_32; (t171277 * num(get(get(q2_74845, NM(524), SITE(112452)), NM(86), SITE(112453)))); }); (t171278 + (num(get(get(q2_74845, NM(524), SITE(112454)), NM(1128), SITE(112455))) / 2.0)); })) + 1.85) - 0.0)), e_74843), Value(0.0));
}
// function 100664
Value w12492(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0]; const Value z_75039 = c.fn->held_()[1];  Value q3_75073 = c[0]; 
return Value(((less(X_75049, Value((num(get(q3_75073, NM(81), SITE(112699))) - 6.0)), 1) && less(X_75049, add(get(q3_75073, NM(82), SITE(112700)), Value(6.0)), 0)) && less(z_75039, Value(300.0), 0)));
}
// row 101103
Value w12559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75521 = c[0]; Value out7_75522 = c[1]; Value solid3_75523 = c[2]; 
Value c2_75524 = get(i_75521, NM(1653), SITE(113729)); Value V3_75525 = Value(array()); double n3_75526 = 5.0; double W6_75527 = 50.0; Value off3_75528 = ({ const Value t172439 = get(i_75521, NM(820), SITE(113730)); truthy(t172439) ? t172439 : Value(11.0); }); Value kw_75529 = ({ const Value t172440 = get(i_75521, NM(1108), SITE(113731)); truthy(t172440) ? t172440 : Value(3.0); }); Value bodies7_75530 = solid3_75523;
Value u_75532 = Value(function(w12561, "u", 1, {c2_75524}, 2)); Value L2_75533 = ({ const Value t172441[] = {Value(120.0)}; construct(G.Heap_3123, t172441, uint32_t(1)); });
if (!truthy(bodies7_75530)) {
{ double j_75536 = 0.0;
for (; (j_75536 < n3_75526); (j_75536 = (j_75536 + 1.0))) {
{
Value a2_75537 = ({ const Value t172443 = self; ({ const Value t172444[] = {({ Value t172445 = get(i_75521, NM(76), SITE(113732)); add(t172445, Value(((W6_75527 * j_75536) / n3_75526))); }), out7_75522}; invoke(t172443, NM(199), SITE(113733), t172444, uint32_t(2)); }); }); Value b_75538 = ({ const Value t172446 = self; ({ const Value t172447[] = {({ Value t172448 = get(i_75521, NM(76), SITE(113734)); add(t172448, Value(((W6_75527 * (j_75536 + 1.0)) / n3_75526))); }), out7_75522}; invoke(t172446, NM(199), SITE(113735), t172447, uint32_t(2)); }); }); double ma_75539 = ((-25.0) + ((W6_75527 * j_75536) / n3_75526)); double mb_75540 = ((-25.0) + ((W6_75527 * (j_75536 + 1.0)) / n3_75526)); double ua_75541 = (less(get(i_75521, NM(77), SITE(113736)), Value(0.0), 0) ? f12561(Value(ma_75539), c2_75524) : f12561(Value((-ma_75539)), c2_75524)); double ub_75542 = (less(get(i_75521, NM(77), SITE(113737)), Value(0.0), 0) ? f12561(Value(mb_75540), c2_75524) : f12561(Value((-mb_75540)), c2_75524));
if (((Jmax(ua_75541, ub_75542) < 0.0) || (Jmin(ua_75541, ub_75542) > 1.0))) {
continue;
}
(void)({ const Value t172449 = V3_75525; ({ Arr* t172450 = array(18); spread(t172450, f12562(a2_75537, get(c2_75524, NM(598), SITE(113738)), out7_75522, i_75521, off3_75528)); t172450->push(Value(ua_75541)); t172450->push(Value(1.0)); spread(t172450, f12562(b_75538, get(c2_75524, NM(598), SITE(113739)), out7_75522, i_75521, off3_75528)); t172450->push(Value(ub_75542)); t172450->push(Value(1.0)); spread(t172450, f12562(b_75538, get(c2_75524, NM(599), SITE(113740)), out7_75522, i_75521, off3_75528)); t172450->push(Value(ub_75542)); t172450->push(Value(0.0)); spread(t172450, f12562(a2_75537, get(c2_75524, NM(598), SITE(113741)), out7_75522, i_75521, off3_75528)); t172450->push(Value(ua_75541)); t172450->push(Value(1.0)); spread(t172450, f12562(b_75538, get(c2_75524, NM(599), SITE(113742)), out7_75522, i_75521, off3_75528)); t172450->push(Value(ub_75542)); t172450->push(Value(0.0)); spread(t172450, f12562(a2_75537, get(c2_75524, NM(599), SITE(113743)), out7_75522, i_75521, off3_75528)); t172450->push(Value(ua_75541)); t172450->push(Value(0.0)); const Value t172450r = invoke(t172449, NM(5), SITE(113744), t172450->a, uint32_t(t172450->n)); keep(t172450); t172450r; }); });
}
} }
}
if (!truthy(bodies7_75530)) {
{
Value sg_75546 = get(i_75521, NM(77), SITE(113745)); Value q2_75547 = ({ const Value t172451 = self; ({ const Value t172452[] = {add(get(i_75521, NM(76), SITE(113746)), Value(25.0)), out7_75522}; invoke(t172451, NM(199), SITE(113747), t172452, uint32_t(2)); }); }); Value g_75548 = ({ const Value t172453[] = {Value((({ Value t172458 = ({ const Value t172454 = get(self, NM(32), SITE(113748)); ({ const Value t172455[] = {add(get(i_75521, NM(76), SITE(113749)), Value(31.0))}; invoke(t172454, NM(338), SITE(113750), t172455, uint32_t(1)); }); }); (num(t172458) - num(({ const Value t172456 = get(self, NM(32), SITE(113751)); ({ const Value t172457[] = {add(get(i_75521, NM(76), SITE(113752)), Value(19.0))}; invoke(t172456, NM(338), SITE(113753), t172457, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172453, uint32_t(3)); });
(void)({ const Value t172459 = self; ({ const Value t172460[] = {i_75521, Value(function(w12563, "", 2, {i_75521, sg_75546, out7_75522, off3_75528, self}, 2)), Value(25.0), listed({Value((num(get(q2_75547, NM(86), SITE(113754))) * num(g_75548))), Value(((-num(get(q2_75547, NM(99), SITE(113755)))) * num(g_75548)))}), Value(10.0), u_75532}; invoke(t172459, NM(2958), SITE(113756), t172460, uint32_t(6)); }); });
}
}
if (truthy(bodies7_75530)) {
return undefined;
}
if (truthy(lengthOf(V3_75525, SITE(113757)))) {
(void)({ const Value t172464 = ({ const Value t172461 = get(self, NM(278), SITE(113758)); ({ const Value t172462[] = {TX(2248), ({ const Value t172463[] = {V3_75525}; construct(global(NM(485), SITE(113759)), t172463, uint32_t(1)); })}; invoke(t172461, NM(1659), SITE(113760), t172462, uint32_t(2)); }); }); set(i_75521, NM(191), t172464, SITE(113761)); t172464; });
}
for (Walk t172465(({ const Value t172467 = get(c2_75524, NM(310), SITE(113762)); truthy(t172467) ? t172467 : Value(array()); })); t172465.next();) { const Value t172466 = listOf(t172465.now()); Value m3_75553 = element(t172466, 0.0); Value h4_75554 = element(t172466, 1.0); Value q2_75555 = element(t172466, 2.0); Value s2_75556 = element(t172466, 3.0); Value q0_75557 = element(t172466, 4.0);
{
bool face4_75558 = (less(get(i_75521, NM(77), SITE(113763)), Value(0.0), 0) ? less(s2_75556, Value(0.0), 1) : less(s2_75556, Value(0.0), 0)); Value X_75559 = ({ Value t172468 = add(get(i_75521, NM(76), SITE(113764)), Value(25.0)); add(t172468, (less(get(i_75521, NM(77), SITE(113765)), Value(0.0), 0) ? m3_75553 : Value((-num(m3_75553))))); });
if (((!face4_75558 || less(X_75559, get(i_75521, NM(76), SITE(113766)), 0)) || less(X_75559, add(get(i_75521, NM(76), SITE(113767)), Value(50.0)), 1))) {
continue;
}
Value p_75560 = ({ const Value t172469 = self; ({ const Value t172470[] = {X_75559, out7_75522}; invoke(t172469, NM(199), SITE(113768), t172470, uint32_t(2)); }); }); Value o_75561 = f12560(p_75560, i_75521, off3_75528); Value o2_75562 = add(o_75561, Value((num(get(i_75521, NM(77), SITE(113769))) * 10.0))); Value eave_75566 = (less(h4_75554, Value(4.0), 1) ? Value((num(h4_75554) - 0.35)) : h4_75554);
if (less(h4_75554, Value(4.0), 1)) {
{
(void)f12566(Value((-0.5)), Value(2.9), f12565(({ const Value t172471 = q0_75557; truthy(t172471) ? t172471 : q2_75555; }), 0.82), i_75521, L2_75533, o2_75562, o_75561, kw_75529, p_75560, out7_75522);
(void)f12566(Value(2.9), eave_75566, f12565(q2_75555, 0.82), i_75521, L2_75533, o2_75562, o_75561, kw_75529, p_75560, out7_75522);
(void)f12566(eave_75566, h4_75554, f12565(q2_75555, 0.5), i_75521, L2_75533, o2_75562, o_75561, kw_75529, p_75560, out7_75522);
}
} else {
(void)f12566(Value((-0.5)), h4_75554, f12565(q2_75555, 0.82), i_75521, L2_75533, o2_75562, o_75561, kw_75529, p_75560, out7_75522);
}
if (less(h4_75554, Value(5.0), 1)) {
{
Value P14_75574 = ({ const Value t172472 = self; ({ const Value t172473[] = {Value((num(X_75559) - 0.05)), out7_75522}; invoke(t172472, NM(199), SITE(113770), t172473, uint32_t(2)); }); }); Value O2_75575 = f12560(P14_75574, i_75521, off3_75528); Value W22_75576 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_75581 = 1.0;
for (; less(Value(((f3_75581 * 3.0) + 2.4)), h4_75554, 0); (f3_75581 = (f3_75581 + 1.0))) {
for (Walk t172475(listed({Value(2.2), Value(6.2)})); t172475.next();) { Value v_75582 = t172475.now();
if (less(({ const Value t172476[] = {Value(double(i32(num(X_75559)) | i32(0.0))), Value(f3_75581), v_75582}; call(G.hash_29, undefined, t172476, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_75521, NM(77), SITE(113771)), Value(0.0), 0)) { (void)({ const Value t172477 = L2_75533; ({ const Value t172478[] = {({ Value t172479 = add(v_75582, Value(1.3)); f12567(t172479, ((f3_75581 * 3.0) + 0.6), P14_75574, O2_75575, i_75521, out7_75522); }), f12567(v_75582, ((f3_75581 * 3.0) + 0.6), P14_75574, O2_75575, i_75521, out7_75522), f12567(v_75582, ((f3_75581 * 3.0) + 2.0), P14_75574, O2_75575, i_75521, out7_75522), ({ Value t172480 = add(v_75582, Value(1.3)); f12567(t172480, ((f3_75581 * 3.0) + 2.0), P14_75574, O2_75575, i_75521, out7_75522); }), W22_75576, kw_75529}; invoke(t172477, NM(1588), SITE(113772), t172478, uint32_t(6)); }); });
 } else { (void)({ const Value t172481 = L2_75533; ({ const Value t172482[] = {f12567(v_75582, ((f3_75581 * 3.0) + 0.6), P14_75574, O2_75575, i_75521, out7_75522), ({ Value t172483 = add(v_75582, Value(1.3)); f12567(t172483, ((f3_75581 * 3.0) + 0.6), P14_75574, O2_75575, i_75521, out7_75522); }), ({ Value t172484 = add(v_75582, Value(1.3)); f12567(t172484, ((f3_75581 * 3.0) + 2.0), P14_75574, O2_75575, i_75521, out7_75522); }), f12567(v_75582, ((f3_75581 * 3.0) + 2.0), P14_75574, O2_75575, i_75521, out7_75522), W22_75576, kw_75529}; invoke(t172481, NM(1588), SITE(113773), t172482, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L2_75533, NM(86), SITE(113774)))) {
(void)({ const Value t172488 = ({ const Value t172485 = get(self, NM(278), SITE(113775)); ({ const Value t172486[] = {TX(2289), ({ const Value t172487 = L2_75533; invoke(t172487, NM(594), SITE(113776), nullptr, uint32_t(0)); })}; invoke(t172485, NM(1659), SITE(113777), t172486, uint32_t(2)); }); }); set(i_75521, NM(213), t172488, SITE(113778)); t172488; });
}
return undefined;
}
// function 101165
Value w12572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75603 = c[0]; 
return ({ const Value t172556 = self; ({ const Value t172557[] = {k_75603, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172556, NM(2959), SITE(113832), t172557, uint32_t(5)); }); });
}
// gb 101662
Value w12624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75835 = c[0]; Value y02_75836 = c[1]; Value y12_75837 = c[2]; Value stops2_75838 = c[3]; 
(void)({ const Value t173265 = self; ({ const Value t173266[] = {element(({ const Value t173267[] = {d_75835}; call(G.path3_3142, undefined, t173267, uint32_t(1)); }), 1.0), ({ const Value t173268 = get(self, NM(99), SITE(114576)); ({ const Value t173269[] = {Value(0.0), y02_75836, Value(0.0), y12_75837}; invoke(t173268, NM(225), SITE(114577), t173269, uint32_t(4)); }); }), stops2_75838}; invoke(t173265, NM(2995), SITE(114578), t173266, uint32_t(3)); }); });
return undefined;
}
// nose 104596
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76341 = c[0]; 
Value v_76342 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4056(P14_76341, v_76342, TX(35), made(SHAPE(1865), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t175437[] = {P14_76341, ({ Arr* t175438 = array(1); spread(t175438, v_76342); const Value t175438r = call(G.pan_3164, undefined, t175438->a, uint32_t(t175438->n)); keep(t175438); t175438r; }), Value(function(w12803, "", 0, {P14_76341}, 2))}; call(G.inside7_3169, undefined, t175437, uint32_t(3)); });
(void)({ const Value t175439 = P14_76341; ({ const Value t175440[] = {({ const Value t175441[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3162, undefined, t175441, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t175439, NM(154), SITE(115227), t175440, uint32_t(3)); }); });
(void)({ Value t175443 = ({ const Value t175442[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3162, undefined, t175442, uint32_t(5)); }); f4036(P14_76341, t175443, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t175444 = P14_76341; ({ const Value t175445[] = {TX(1711), ({ const Value t175446[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3162, undefined, t175446, uint32_t(5)); })}; invoke(t175444, NM(217), SITE(115228), t175445, uint32_t(2)); }); });
(void)({ const Value t175447 = P14_76341; ({ const Value t175448[] = {TX(8137), Value(0.6), TX(2299), Value(0.4)}; invoke(t175447, NM(156), SITE(115229), t175448, uint32_t(4)); }); });
(void)({ const Value t175449[] = {P14_76341, ({ const Value t175450[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_3164, undefined, t175450, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3187, undefined, t175449, uint32_t(4)); });
(void)({ const Value t175451[] = {P14_76341, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3179, undefined, t175451, uint32_t(4)); });
return undefined;
}
// back 105006
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76411 = c[0]; 
(void)({ const Value t175796 = P14_76411; ({ const Value t175797[] = {({ const Value t175798[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3162, undefined, t175798, uint32_t(5)); }), Value(3.0), TX(2304), Value(0.9)}; invoke(t175796, NM(156), SITE(115316), t175797, uint32_t(4)); }); });
(void)f4059(P14_76411, 119.0, 128.0, 386.0, made(SHAPE(1867), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t175799(listed({Value(368.0)})); t175799.next();) { Value y_76412 = t175799.now();
(void)({ const Value t175800 = P14_76411; ({ const Value t175801[] = {({ const Value t175802[] = {Value(30.0), y_76412, Value(90.0), add(y_76412, Value(8.0)), Value(1.5)}; call(G.bx_3162, undefined, t175802, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t175800, NM(169), SITE(115317), t175801, uint32_t(3)); }); });
}
(void)f4060(P14_76411, 118.0, undefined);
(void)({ const Value t175803[] = {P14_76411, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3240, undefined, t175803, uint32_t(4)); });
(void)({ const Value t175804[] = {P14_76411, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3239, undefined, t175804, uint32_t(4)); });
(void)({ const Value t175805[] = {P14_76411, Value(120.0), Value(392.6)}; call(G.tops_3241, undefined, t175805, uint32_t(3)); });
return undefined;
}
// nose 105355
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76456 = c[0]; 
(void)({ const Value t176057 = P14_76456; ({ const Value t176058[] = {({ const Value t176059[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3162, undefined, t176059, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176057, NM(154), SITE(115397), t176058, uint32_t(3)); }); });
(void)({ const Value t176060[] = {P14_76456, Value(100.0), Value(312.0), TX(1410)}; call(G.tops_3241, undefined, t176060, uint32_t(4)); });
(void)f4072(P14_76456, made(SHAPE(1870), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w12859, "lamps", 1, {}, 0))}));
(void)({ const Value t176061 = P14_76456; ({ const Value t176062[] = {({ const Value t176063[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t176063, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176061, NM(156), SITE(115398), t176062, uint32_t(4)); }); });
(void)({ const Value t176064 = P14_76456; ({ const Value t176065[] = {({ const Value t176066[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3162, undefined, t176066, uint32_t(5)); }), TX(1410), Value(0.9)}; invoke(t176064, NM(154), SITE(115399), t176065, uint32_t(3)); }); });
return undefined;
}
// back 105593
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76506 = c[0]; 
(void)({ const Value t176312 = P14_76506; ({ const Value t176313[] = {({ const Value t176314[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3163, undefined, t176314, uint32_t(4)); }), Value(1.0), TX(2299), Value(0.5)}; invoke(t176312, NM(156), SITE(115479), t176313, uint32_t(4)); }); });
(void)({ const Value t176315 = P14_76506; ({ const Value t176316[] = {({ const Value t176317[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3163, undefined, t176317, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t176315, NM(154), SITE(115480), t176316, uint32_t(2)); }); });
Value f3_76507 = ({ const Value t176318[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3161, undefined, t176318, uint32_t(4)); });
(void)({ const Value t176319 = P14_76506; ({ const Value t176320[] = {f3_76507, TX(2318)}; invoke(t176319, NM(154), SITE(115481), t176320, uint32_t(2)); }); });
(void)({ const Value t176321 = P14_76506; ({ const Value t176322[] = {f3_76507, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t176321, NM(192), SITE(115482), t176322, uint32_t(4)); }); });
(void)({ const Value t176323 = P14_76506; ({ const Value t176324[] = {f3_76507, Value(0.8), TX(1408), Value(0.7)}; invoke(t176323, NM(156), SITE(115483), t176324, uint32_t(4)); }); });
(void)({ const Value t176325 = P14_76506; ({ const Value t176326[] = {({ const Value t176327[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3162, undefined, t176327, uint32_t(5)); }), TX(2317)}; invoke(t176325, NM(154), SITE(115484), t176326, uint32_t(2)); }); });
(void)({ const Value t176328 = P14_76506; ({ const Value t176329[] = {TX(8191), Value(6.0), TX(2349), Value(1.0)}; invoke(t176328, NM(1709), SITE(115485), t176329, uint32_t(4)); }); });
(void)({ const Value t176330 = P14_76506; ({ const Value t176331[] = {TX(8191), Value(0.8), TX(1408), Value(0.5)}; invoke(t176330, NM(1709), SITE(115486), t176331, uint32_t(4)); }); });
(void)({ const Value t176332 = P14_76506; ({ const Value t176333[] = {TX(8192), Value(4.0), TX(2349), Value(1.0)}; invoke(t176332, NM(1709), SITE(115487), t176333, uint32_t(4)); }); });
Value g_76508 = ({ const Value t176334[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3161, undefined, t176334, uint32_t(4)); });
(void)({ const Value t176335 = P14_76506; ({ const Value t176336[] = {g_76508, TX(2317)}; invoke(t176335, NM(154), SITE(115488), t176336, uint32_t(2)); }); });
(void)({ const Value t176337 = P14_76506; ({ const Value t176338[] = {g_76508, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t176337, NM(192), SITE(115489), t176338, uint32_t(4)); }); });
(void)({ const Value t176339 = P14_76506; ({ const Value t176340[] = {g_76508, Value(0.8), TX(1408), Value(0.7)}; invoke(t176339, NM(156), SITE(115490), t176340, uint32_t(4)); }); });
Value h4_76509 = ({ const Value t176341[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3161, undefined, t176341, uint32_t(4)); });
(void)({ const Value t176342 = P14_76506; ({ const Value t176343[] = {h4_76509, TX(2318)}; invoke(t176342, NM(154), SITE(115491), t176343, uint32_t(2)); }); });
(void)({ const Value t176344 = P14_76506; ({ const Value t176345[] = {h4_76509, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176344, NM(192), SITE(115492), t176345, uint32_t(4)); }); });
(void)({ const Value t176346 = P14_76506; ({ const Value t176347[] = {h4_76509, Value(0.8), TX(1408), Value(0.7)}; invoke(t176346, NM(156), SITE(115493), t176347, uint32_t(4)); }); });
(void)({ const Value t176348[] = {P14_76506, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2317)}; call(G.rungs_3206, undefined, t176348, uint32_t(7)); });
(void)f4073(P14_76506, 98.0, made(SHAPE(1877), {TX(2315), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// slim 105985
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76592 = c[0]; Value x_76593 = c[1]; Value y_76594 = c[2]; Value t176735 = c[3]; if (t176735.undef()) t176735 = Value(34.0); Value r_76595 = t176735; Value t176736 = c[4]; if (t176736.undef()) t176736 = TX(2338); Value col_76596 = t176736; 
(void)({ const Value t176737 = P14_76592; ({ const Value t176738[] = {({ const Value t176739[] = {Value((num(x_76593) - 2.2)), y_76594, add(x_76593, Value(2.2)), add(y_76594, Value((2.0 * num(r_76595)))), Value(2.0)}; call(G.bx_3162, undefined, t176739, uint32_t(5)); }), col_76596}; invoke(t176737, NM(154), SITE(115613), t176738, uint32_t(2)); }); });
return undefined;
}
// first 106903
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76778 = c[0]; Value back4_76779 = c[1]; 
(void)({ const Value t177965 = P14_76778; ({ const Value t177966[] = {({ const Value t177967[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3162, undefined, t177967, uint32_t(5)); }), TX(2336)}; invoke(t177965, NM(169), SITE(116038), t177966, uint32_t(2)); }); });
(void)({ const Value t177968 = P14_76778; ({ const Value t177969[] = {TX(8302), Value(0.7), TX(1408), Value(0.4)}; invoke(t177968, NM(1709), SITE(116039), t177969, uint32_t(4)); }); });
if (!truthy(back4_76779)) {
{
(void)({ const Value t177970 = P14_76778; ({ const Value t177971[] = {({ const Value t177972[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3162, undefined, t177972, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t177970, NM(154), SITE(116040), t177971, uint32_t(2)); }); });
(void)({ Value t177973 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t177974 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4049(P14_76778, Value(0.0), Value(160.0), 1.0, t177973, t177974, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t177975 = P14_76778; ({ const Value t177976[] = {({ const Value t177977[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3162, undefined, t177977, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t177975, NM(169), SITE(116041), t177976, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t177978 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t177979 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4049(P14_76778, Value(0.0), Value(160.0), 1.0, t177978, t177979, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_76781 = ({ const Value t177980[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3162, undefined, t177980, uint32_t(5)); });
(void)({ const Value t177981 = P14_76778; ({ const Value t177982[] = {d_76781, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t177981, NM(154), SITE(116042), t177982, uint32_t(2)); }); });
(void)({ const Value t177983 = P14_76778; ({ const Value t177984[] = {d_76781, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177983, NM(192), SITE(116043), t177984, uint32_t(4)); }); });
(void)({ const Value t177985 = P14_76778; ({ const Value t177986[] = {d_76781, Value(0.6), TX(1408), Value(0.7)}; invoke(t177985, NM(156), SITE(116044), t177986, uint32_t(4)); }); });
}
}
Value r_76780 = ({ const Value t177987[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t177987, uint32_t(7)); });
(void)({ const Value t177988 = P14_76778; ({ const Value t177989[] = {r_76780, TX(2349)}; invoke(t177988, NM(154), SITE(116045), t177989, uint32_t(2)); }); });
(void)({ const Value t177990 = P14_76778; ({ const Value t177991[] = {r_76780, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177990, NM(192), SITE(116046), t177991, uint32_t(4)); }); });
(void)({ const Value t177992 = P14_76778; ({ const Value t177993[] = {r_76780, Value(0.5), TX(1408), Value(0.5)}; invoke(t177992, NM(156), SITE(116047), t177993, uint32_t(4)); }); });
return undefined;
}
// function 107110
Value w12985(const Call& c) { (void)c;   const Value P14_76807 = c.fn->held_()[0];   
return f4025(P14_76807, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// back 107240
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76843 = c[0]; 
(void)({ const Value t178291[] = {P14_76843, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3284, undefined, t178291, uint32_t(5)); });
Value d_76844 = ({ const Value t178292[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3162, undefined, t178292, uint32_t(5)); });
(void)({ const Value t178293 = P14_76843; ({ const Value t178294[] = {d_76844, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t178293, NM(154), SITE(116133), t178294, uint32_t(2)); }); });
(void)({ const Value t178295 = P14_76843; ({ const Value t178296[] = {d_76844, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178295, NM(192), SITE(116134), t178296, uint32_t(4)); }); });
(void)({ const Value t178297 = P14_76843; ({ const Value t178298[] = {d_76844, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t178297, NM(156), SITE(116135), t178298, uint32_t(4)); }); });
(void)({ const Value t178299 = P14_76843; ({ const Value t178300[] = {({ const Value t178301[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3162, undefined, t178301, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.5)}; invoke(t178299, NM(156), SITE(116136), t178300, uint32_t(4)); }); });
(void)({ const Value t178302[] = {P14_76843, ({ const Value t178303[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3163, undefined, t178303, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one5_3205, undefined, t178302, uint32_t(5)); });
(void)({ const Value t178304 = P14_76843; ({ const Value t178305[] = {({ const Value t178306[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3163, undefined, t178306, uint32_t(3)); }), Value(3.0), TX(2317), Value(1.0)}; invoke(t178304, NM(156), SITE(116137), t178305, uint32_t(4)); }); });
(void)({ const Value t178307 = P14_76843; ({ const Value t178308[] = {TX(8312), Value(2.0), TX(2317), Value(1.0)}; invoke(t178307, NM(156), SITE(116138), t178308, uint32_t(4)); }); });
(void)({ const Value t178309 = P14_76843; ({ const Value t178310[] = {({ const Value t178311[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3163, undefined, t178311, uint32_t(3)); }), TX(2317)}; invoke(t178309, NM(169), SITE(116139), t178310, uint32_t(2)); }); });
(void)({ const Value t178312 = P14_76843; ({ const Value t178313[] = {({ const Value t178314[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3163, undefined, t178314, uint32_t(3)); }), TX(2317)}; invoke(t178312, NM(169), SITE(116140), t178313, uint32_t(2)); }); });
(void)({ const Value t178315[] = {P14_76843, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3206, undefined, t178315, uint32_t(6)); });
(void)({ const Value t178316[] = {P14_76843, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(8313), Value(false), Value(2.0)}; call(G.lam_5878, undefined, t178316, uint32_t(5)); });
(void)({ const Value t178317[] = {P14_76843, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_3225, undefined, t178317, uint32_t(6)); });
(void)({ const Value t178318 = P14_76843; ({ const Value t178319[] = {({ const Value t178320[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3162, undefined, t178320, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t178318, NM(154), SITE(116141), t178319, uint32_t(3)); }); });
(void)({ const Value t178321 = P14_76843; ({ const Value t178322[] = {({ const Value t178323[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3162, undefined, t178323, uint32_t(5)); }), Value(0.7), TX(1408), Value(0.7)}; invoke(t178321, NM(156), SITE(116142), t178322, uint32_t(4)); }); });
return undefined;
}
// bonnet 107886
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76985 = c[0]; 
Value d_76986 = ({ const Value t179107[] = {TX(8414)}; call(G.s_3291, undefined, t179107, uint32_t(1)); });
(void)({ const Value t179108 = P14_76985; ({ const Value t179109[] = {d_76986}; invoke(t179108, NM(154), SITE(116387), t179109, uint32_t(1)); }); });
(void)({ const Value t179110 = P14_76985; ({ const Value t179111[] = {d_76986, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179110, NM(192), SITE(116388), t179111, uint32_t(4)); }); });
(void)({ const Value t179112 = P14_76985; ({ const Value t179113[] = {({ const Value t179114[] = {TX(8415)}; call(G.s_3291, undefined, t179114, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179112, NM(156), SITE(116389), t179113, uint32_t(4)); }); });
(void)({ const Value t179115 = P14_76985; ({ const Value t179116[] = {({ const Value t179117[] = {TX(8416)}; call(G.s_3291, undefined, t179117, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179115, NM(156), SITE(116390), t179116, uint32_t(4)); }); });
return undefined;
}
// front 108168
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77036 = c[0]; 
Value B8_77037 = ({ const Value t179714[] = {G.S62_3300, TX(8557)}; call(G.hull4_3293, undefined, t179714, uint32_t(2)); });
(void)({ const Value t179715 = P14_77036; ({ const Value t179716[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t179715, NM(513), SITE(116593), t179716, uint32_t(3)); }); });
(void)({ const Value t179717 = P14_77036; ({ const Value t179718[] = {({ const Value t179719[] = {TX(8558)}; call(G.m_3292, undefined, t179719, uint32_t(1)); }), TX(1408)}; invoke(t179717, NM(154), SITE(116594), t179718, uint32_t(2)); }); });
(void)({ const Value t179720 = P14_77036; ({ const Value t179721[] = {B8_77037}; invoke(t179720, NM(154), SITE(116595), t179721, uint32_t(1)); }); });
(void)({ const Value t179722[] = {P14_77036, B8_77037, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3296, undefined, t179722, uint32_t(6)); });
(void)({ const Value t179723 = P14_77036; ({ const Value t179724[] = {({ const Value t179725[] = {TX(8559)}; call(G.m_3292, undefined, t179725, uint32_t(1)); }), TX(1408)}; invoke(t179723, NM(154), SITE(116596), t179724, uint32_t(2)); }); });
(void)({ const Value t179726 = P14_77036; ({ const Value t179727[] = {({ const Value t179728[] = {TX(8560)}; call(G.m_3292, undefined, t179728, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179726, NM(192), SITE(116597), t179727, uint32_t(4)); }); });
(void)({ const Value t179729 = P14_77036; ({ const Value t179730[] = {({ const Value t179731[] = {TX(8561)}; call(G.s_3291, undefined, t179731, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.55)}; invoke(t179729, NM(1709), SITE(116598), t179730, uint32_t(4)); }); });
(void)({ const Value t179732 = P14_77036; ({ const Value t179733[] = {({ const Value t179734[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box4_3295, undefined, t179734, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t179732, NM(154), SITE(116599), t179733, uint32_t(3)); }); });
(void)({ const Value t179735 = P14_77036; ({ const Value t179736[] = {({ const Value t179737[] = {TX(8562)}; call(G.s_3291, undefined, t179737, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.9)}; invoke(t179735, NM(156), SITE(116600), t179736, uint32_t(4)); }); });
Value K_77038 = ({ const Value t179738[] = {TX(8563)}; call(G.m_3292, undefined, t179738, uint32_t(1)); });
(void)({ const Value t179739 = P14_77036; ({ const Value t179740[] = {K_77038, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t179739, NM(192), SITE(116601), t179740, uint32_t(4)); }); });
(void)({ const Value t179741 = P14_77036; ({ const Value t179742[] = {({ const Value t179743[] = {TX(8564)}; call(G.s_3291, undefined, t179743, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t179741, NM(1709), SITE(116602), t179742, uint32_t(4)); }); });
(void)({ const Value t179744 = P14_77036; ({ const Value t179745[] = {TX(8565), Value(0.5), TX(2299), Value(0.85)}; invoke(t179744, NM(156), SITE(116603), t179745, uint32_t(4)); }); });
(void)({ const Value t179746 = P14_77036; ({ const Value t179747[] = {({ const Value t179748[] = {TX(8566)}; call(G.m_3292, undefined, t179748, uint32_t(1)); }), TX(1408)}; invoke(t179746, NM(154), SITE(116604), t179747, uint32_t(2)); }); });
(void)({ const Value t179749 = P14_77036; ({ const Value t179750[] = {({ const Value t179751[] = {TX(8567)}; call(G.s_3291, undefined, t179751, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t179749, NM(1709), SITE(116605), t179750, uint32_t(4)); }); });
(void)({ const Value t179752 = P14_77036; ({ const Value t179753[] = {({ const Value t179754[] = {TX(8568)}; call(G.m_3292, undefined, t179754, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1400), Value(0.28)})})}; invoke(t179752, NM(192), SITE(116606), t179753, uint32_t(4)); }); });
(void)({ const Value t179755 = P14_77036; ({ const Value t179756[] = {({ const Value t179757[] = {TX(8569)}; call(G.s_3291, undefined, t179757, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t179755, NM(1710), SITE(116607), t179756, uint32_t(4)); }); });
(void)({ const Value t179758 = P14_77036; ({ const Value t179759[] = {({ const Value t179760[] = {TX(8570)}; call(G.s_3291, undefined, t179760, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.38)})})}; invoke(t179758, NM(1710), SITE(116608), t179759, uint32_t(4)); }); });
(void)({ const Value t179761 = P14_77036; ({ const Value t179762[] = {({ const Value t179763[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3294, undefined, t179763, uint32_t(4)); }), TX(1408)}; invoke(t179761, NM(169), SITE(116609), t179762, uint32_t(2)); }); });
(void)({ const Value t179764 = P14_77036; ({ const Value t179765[] = {({ const Value t179766[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3294, undefined, t179766, uint32_t(4)); }), Value(0.6), TX(2336), Value(0.5)}; invoke(t179764, NM(1709), SITE(116610), t179765, uint32_t(4)); }); });
Value R3_77039 = ({ const Value t179767[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3294, undefined, t179767, uint32_t(4)); });
(void)({ const Value t179768 = P14_77036; ({ const Value t179769[] = {TX(166), R3_77039, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t179768, NM(217), SITE(116611), t179769, uint32_t(3)); }); });
(void)({ const Value t179770 = P14_77036; ({ const Value t179771[] = {R3_77039, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t179770, NM(1710), SITE(116612), t179771, uint32_t(4)); }); });
(void)({ const Value t179772 = P14_77036; ({ const Value t179773[] = {({ const Value t179774[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3294, undefined, t179774, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t179772, NM(169), SITE(116613), t179773, uint32_t(2)); }); });
(void)({ const Value t179775 = P14_77036; ({ const Value t179776[] = {({ const Value t179777[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3294, undefined, t179777, uint32_t(4)); }), Value(0.45), TX(2336), Value(0.8)}; invoke(t179775, NM(1709), SITE(116614), t179776, uint32_t(4)); }); });
(void)({ const Value t179778 = P14_77036; ({ const Value t179779[] = {({ const Value t179780[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3294, undefined, t179780, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t179778, NM(169), SITE(116615), t179779, uint32_t(3)); }); });
(void)({ const Value t179781 = P14_77036; ({ const Value t179782[] = {({ const Value t179783[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3294, undefined, t179783, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t179781, NM(1709), SITE(116616), t179782, uint32_t(4)); }); });
(void)({ const Value t179784 = P14_77036; ({ const Value t179785[] = {({ const Value t179786[] = {TX(8571)}; call(G.s_3291, undefined, t179786, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179784, NM(1709), SITE(116617), t179785, uint32_t(4)); }); });
(void)({ const Value t179787[] = {P14_77036, B8_77037, Value(41.0), Value(56.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t179787, uint32_t(6)); });
(void)({ const Value t179788 = P14_77036; ({ const Value t179789[] = {({ const Value t179790[] = {TX(8572)}; call(G.s_3291, undefined, t179790, uint32_t(1)); }), TX(1408)}; invoke(t179788, NM(169), SITE(116618), t179789, uint32_t(2)); }); });
(void)({ const Value t179791 = P14_77036; ({ const Value t179792[] = {TX(1711), ({ const Value t179793[] = {TX(8573)}; call(G.s_3291, undefined, t179793, uint32_t(1)); })}; invoke(t179791, NM(217), SITE(116619), t179792, uint32_t(2)); }); });
(void)({ const Value t179794 = P14_77036; ({ const Value t179795[] = {TX(166), ({ const Value t179796[] = {TX(8574)}; call(G.s_3291, undefined, t179796, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t179794, NM(217), SITE(116620), t179795, uint32_t(3)); }); });
(void)({ const Value t179797 = P14_77036; ({ const Value t179798[] = {TX(8575), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t179797, NM(1709), SITE(116621), t179798, uint32_t(4)); }); });
(void)({ const Value t179799 = P14_77036; ({ const Value t179800[] = {({ const Value t179801[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3294, undefined, t179801, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t179799, NM(1709), SITE(116622), t179800, uint32_t(4)); }); });
{ double x_77042 = 67.4;
for (; (x_77042 < 78.0); (void)(x_77042 = (x_77042 + 1.5))) {
(void)({ const Value t179803 = P14_77036; ({ const Value t179804[] = {glue({TX(2295), Value(x_77042), TX(8576)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t179803, NM(1709), SITE(116623), t179804, uint32_t(4)); }); });
} }
(void)({ const Value t179805 = P14_77036; ({ const Value t179806[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t179805, NM(542), SITE(116624), t179806, uint32_t(4)); }); });
Value O2_77040 = ({ const Value t179807[] = {TX(8577)}; call(G.m_3292, undefined, t179807, uint32_t(1)); });
(void)({ const Value t179808 = P14_77036; ({ const Value t179809[] = {O2_77040, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t179808, NM(192), SITE(116625), t179809, uint32_t(4)); }); });
(void)({ const Value t179810 = P14_77036; ({ const Value t179811[] = {O2_77040, Value(0.35), TX(2299), Value(0.4)}; invoke(t179810, NM(156), SITE(116626), t179811, uint32_t(4)); }); });
Value I2_77041 = ({ const Value t179812[] = {TX(8578)}; call(G.m_3292, undefined, t179812, uint32_t(1)); });
(void)({ const Value t179813 = P14_77036; ({ const Value t179814[] = {I2_77041, TX(1408)}; invoke(t179813, NM(154), SITE(116627), t179814, uint32_t(2)); }); });
(void)({ const Value t179815 = P14_77036; ({ const Value t179816[] = {({ const Value t179817[] = {TX(8579)}; call(G.m_3292, undefined, t179817, uint32_t(1)); }), TX(1430)}; invoke(t179815, NM(154), SITE(116628), t179816, uint32_t(2)); }); });
(void)({ const Value t179818 = P14_77036; ({ const Value t179819[] = {({ const Value t179820[] = {TX(8580)}; call(G.m_3292, undefined, t179820, uint32_t(1)); }), TX(1339), Value(0.6)}; invoke(t179818, NM(154), SITE(116629), t179819, uint32_t(3)); }); });
(void)({ const Value t179821 = P14_77036; ({ const Value t179822[] = {I2_77041, Value(0.4), TX(2299), Value(0.6)}; invoke(t179821, NM(156), SITE(116630), t179822, uint32_t(4)); }); });
(void)({ const Value t179823 = P14_77036; ({ const Value t179824[] = {({ const Value t179825[] = {TX(8581)}; call(G.s_3291, undefined, t179825, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t179823, NM(1709), SITE(116631), t179824, uint32_t(4)); }); });
(void)({ const Value t179826 = P14_77036; ({ const Value t179827[] = {TX(8582), Value(0.4), TX(2299), Value(0.6)}; invoke(t179826, NM(1709), SITE(116632), t179827, uint32_t(4)); }); });
(void)({ const Value t179828 = P14_77036; ({ const Value t179829[] = {({ const Value t179830[] = {TX(8583)}; call(G.s_3291, undefined, t179830, uint32_t(1)); }), TX(1408)}; invoke(t179828, NM(169), SITE(116633), t179829, uint32_t(2)); }); });
for (Walk t179831(listed({Value(66.4), Value(69.6), Value(72.8)})); t179831.next();) { Value x_77043 = t179831.now();
(void)({ const Value t179832 = P14_77036; ({ const Value t179833[] = {glue({TX(2295), x_77043, TX(8584), add(x_77043, Value(1.6)), TX(8585)}), Value(0.4), TX(2304), Value(1.0)}; invoke(t179832, NM(1709), SITE(116634), t179833, uint32_t(4)); }); });
}
return undefined;
}
// draw 108262
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77050 = c[0]; 
(void)({ const Value t179925 = P14_77050; ({ const Value t179926[] = {({ const Value t179927[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3294, undefined, t179927, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t179925, NM(156), SITE(116666), t179926, uint32_t(4)); }); });
(void)({ const Value t179928 = P14_77050; ({ const Value t179929[] = {({ const Value t179930[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3294, undefined, t179930, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t179928, NM(156), SITE(116667), t179929, uint32_t(4)); }); });
(void)({ const Value t179931 = P14_77050; ({ const Value t179932[] = {({ const Value t179933[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3294, undefined, t179933, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t179931, NM(156), SITE(116668), t179932, uint32_t(4)); }); });
(void)({ const Value t179934 = P14_77050; ({ const Value t179935[] = {({ const Value t179936[] = {TX(8607)}; call(G.s_3291, undefined, t179936, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179934, NM(169), SITE(116669), t179935, uint32_t(2)); }); });
(void)({ const Value t179937 = P14_77050; ({ const Value t179938[] = {({ const Value t179939[] = {TX(8608)}; call(G.s_3291, undefined, t179939, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t179937, NM(169), SITE(116670), t179938, uint32_t(2)); }); });
Value H5_77051 = ({ const Value t179940[] = {TX(8609)}; call(G.m_3292, undefined, t179940, uint32_t(1)); });
(void)({ const Value t179941 = P14_77050; ({ const Value t179942[] = {H5_77051, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t179941, NM(154), SITE(116671), t179942, uint32_t(2)); }); });
(void)({ const Value t179943 = P14_77050; ({ const Value t179944[] = {H5_77051, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t179943, NM(192), SITE(116672), t179944, uint32_t(4)); }); });
(void)({ const Value t179945 = P14_77050; ({ const Value t179946[] = {H5_77051, Value(0.35), TX(1408), Value(0.8)}; invoke(t179945, NM(156), SITE(116673), t179946, uint32_t(4)); }); });
(void)({ const Value t179947 = P14_77050; ({ const Value t179948[] = {({ const Value t179949[] = {TX(8610)}; call(G.s_3291, undefined, t179949, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t179947, NM(156), SITE(116674), t179948, uint32_t(4)); }); });
return undefined;
}
// draw 109616
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77404 = c[0]; 
(void)({ const Value t182699 = P14_77404; ({ const Value t182700[] = {({ const Value t182701[] = {TX(9142)}; call(G.s_3291, undefined, t182701, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t182699, NM(154), SITE(117636), t182700, uint32_t(2)); }); });
(void)({ const Value t182702 = P14_77404; ({ const Value t182703[] = {({ const Value t182704[] = {TX(9142)}; call(G.s_3291, undefined, t182704, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t182702, NM(192), SITE(117637), t182703, uint32_t(4)); }); });
(void)({ const Value t182705 = P14_77404; ({ const Value t182706[] = {({ const Value t182707[] = {TX(9143)}; call(G.s_3291, undefined, t182707, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t182705, NM(156), SITE(117638), t182706, uint32_t(4)); }); });
(void)({ const Value t182708 = P14_77404; ({ const Value t182709[] = {TX(9144), Value(0.4), TX(1408), Value(0.7)}; invoke(t182708, NM(1709), SITE(117639), t182709, uint32_t(4)); }); });
(void)({ const Value t182710 = P14_77404; ({ const Value t182711[] = {TX(9145), Value(0.4), TX(1408), Value(0.7)}; invoke(t182710, NM(156), SITE(117640), t182711, uint32_t(4)); }); });
(void)({ const Value t182712 = P14_77404; ({ const Value t182713[] = {({ const Value t182714[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3294, undefined, t182714, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182712, NM(154), SITE(117641), t182713, uint32_t(2)); }); });
(void)({ const Value t182715 = P14_77404; ({ const Value t182716[] = {({ const Value t182717[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3294, undefined, t182717, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t182715, NM(156), SITE(117642), t182716, uint32_t(4)); }); });
(void)({ const Value t182718 = P14_77404; ({ const Value t182719[] = {({ const Value t182720[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3294, undefined, t182720, uint32_t(3)); }), TX(1408)}; invoke(t182718, NM(154), SITE(117643), t182719, uint32_t(2)); }); });
(void)({ const Value t182721 = P14_77404; ({ const Value t182722[] = {({ const Value t182723[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3294, undefined, t182723, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t182721, NM(192), SITE(117644), t182722, uint32_t(4)); }); });
{ double q2_77406 = 0.0;
for (; (q2_77406 < 6.0); (q2_77406 = (q2_77406 + 1.0))) {
{
double a2_77407 = ((((q2_77406 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t182725 = P14_77404; ({ const Value t182726[] = {({ const Value t182727[] = {Value((std::cos(a2_77407) * 4.5)), Value((std::sin(a2_77407) * 4.5)), Value(0.36)}; call(G.ring3_3294, undefined, t182727, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t182725, NM(154), SITE(117645), t182726, uint32_t(3)); }); });
}
} }
Value R3_77405 = ({ const Value t182728[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3294, undefined, t182728, uint32_t(3)); });
(void)({ const Value t182729 = P14_77404; ({ const Value t182730[] = {R3_77405, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t182729, NM(156), SITE(117646), t182730, uint32_t(4)); }); });
(void)({ const Value t182731 = P14_77404; ({ const Value t182732[] = {({ const Value t182733[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3294, undefined, t182733, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t182731, NM(156), SITE(117647), t182732, uint32_t(4)); }); });
(void)({ const Value t182734 = P14_77404; ({ const Value t182735[] = {({ const Value t182736[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3294, undefined, t182736, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t182734, NM(156), SITE(117648), t182735, uint32_t(4)); }); });
return undefined;
}
// limb4 110024
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77623 = c[0]; Value a2_77624 = c[1]; Value t183516 = c[2]; if (t183516.undef()) t183516 = G.SUIT2_3333; Value col_77625 = t183516; 
if (truthy(get(get(P14_77623, NM(80), SITE(117897)), NM(514), SITE(117898)))) {
return undefined;
}
Value k_77626 = ({ const Value t183517 = a2_77624; ({ const Value t183518[] = {TX(470)}; invoke(t183517, NM(42), SITE(117899), t183518, uint32_t(1)); }); });
Value d_77627 = ({ const Value t183519 = G.limbs_3334; ({ const Value t183520[] = {k_77626}; invoke(t183519, NM(147), SITE(117900), t183520, uint32_t(1)); }); });
if (!truthy(d_77627)) {
{
Value n3_77631 = lengthOf(a2_77624, SITE(117901)); Value L2_77632 = Value(array()); Value Q_77633 = Value(array()); Value u_77634 = ({ const Value t183521 = a2_77624; ({ const Value t183522[] = {Value(function(w13152, "", 2, {a2_77624, n3_77631}, 2))}; invoke(t183521, NM(41), SITE(117902), t183522, uint32_t(1)); }); });
(void)({ const Value t183523 = a2_77624; ({ const Value t183524[] = {Value(function(w13153, "", 2, {L2_77632, u_77634, Q_77633}, 2))}; invoke(t183523, NM(12), SITE(117903), t183524, uint32_t(1)); }); });
Value e_77635 = element(a2_77624, (num(n3_77631) - 1.0)); Value b_77636 = element(a2_77624, 0.0);
(void)({ const Value t183525 = G.limbs_3334; ({ const Value t183526[] = {k_77626, (d_77627 = ({ const Value t183527[] = {({ Arr* t183528 = array(4); spread(t183528, L2_77632); t183528->push(listed({({ Value t183530 = element(e_77635, 0.0); add(t183530, Value(({ Value t183529 = element(element(u_77634, (num(n3_77631) - 1.0)), 0.0); (num(t183529) * num(element(e_77635, 2.0))); }))); }), ({ Value t183532 = element(e_77635, 1.0); add(t183532, Value(({ Value t183531 = element(element(u_77634, (num(n3_77631) - 1.0)), 1.0); (num(t183531) * num(element(e_77635, 2.0))); }))); })})); spread(t183528, Q_77633); t183528->push(listed({Value(({ Value t183534 = element(b_77636, 0.0); (num(t183534) - ({ Value t183533 = element(element(u_77634, 0.0), 0.0); (num(t183533) * num(element(b_77636, 2.0))); })); })), Value(({ Value t183536 = element(b_77636, 1.0); (num(t183536) - ({ Value t183535 = element(element(u_77634, 0.0), 1.0); (num(t183535) * num(element(b_77636, 2.0))); })); }))})); Value{t183528}; }), Value(true)}; call(G.curve2_3314, undefined, t183527, uint32_t(2)); }))}; invoke(t183525, NM(150), SITE(117904), t183526, uint32_t(2)); }); });
}
}
Value Y_77628 = ({ const Value t183537 = a2_77624; ({ const Value t183538[] = {Value(function(w13154, "", 1, {}, 2))}; invoke(t183537, NM(41), SITE(117905), t183538, uint32_t(1)); }); }); double y02_77629 = (num(({ const Value t183539 = global(NM(39), SITE(117906)); ({ Arr* t183540 = array(1); spread(t183540, Y_77628); const Value t183540r = invoke(t183539, NM(251), SITE(117907), t183540->a, uint32_t(t183540->n)); keep(t183540); t183540r; }); })) - 8.0); double y12_77630 = num(add(({ const Value t183541 = global(NM(39), SITE(117908)); ({ Arr* t183542 = array(1); spread(t183542, Y_77628); const Value t183542r = invoke(t183541, NM(252), SITE(117909), t183542->a, uint32_t(t183542->n)); keep(t183542); t183542r; }); }), Value(8.0)));
(void)({ const Value t183543 = P14_77623; ({ const Value t183544[] = {d_77627, col_77625}; invoke(t183543, NM(169), SITE(117910), t183544, uint32_t(2)); }); });
(void)({ const Value t183545 = P14_77623; ({ const Value t183546[] = {d_77627, Value(y02_77629), Value(y12_77630), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.55), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t183545, NM(1710), SITE(117911), t183546, uint32_t(4)); }); });
(void)({ const Value t183547 = P14_77623; ({ const Value t183548[] = {d_77627, Value(0.4), TX(1408), Value(0.6)}; invoke(t183547, NM(1709), SITE(117912), t183548, uint32_t(4)); }); });
return undefined;
}
// rear 110140
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77689 = c[0]; 
(void)({ const Value t183646 = P14_77689; ({ const Value t183647[] = {({ const Value t183648[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box5_3321, undefined, t183648, uint32_t(4)); }), TX(1408)}; invoke(t183646, NM(154), SITE(117958), t183647, uint32_t(2)); }); });
(void)({ const Value t183649 = P14_77689; ({ const Value t183650[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t183649, NM(513), SITE(117959), t183650, uint32_t(3)); }); });
(void)({ const Value t183651[] = {P14_77689, ({ const Value t183652[] = {G.E41r_3346}; call(G.half2_3316, undefined, t183652, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3323, undefined, t183651, uint32_t(6)); });
(void)({ const Value t183653 = P14_77689; ({ const Value t183654[] = {({ const Value t183655[] = {TX(9273)}; call(G.run4_3319, undefined, t183655, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t183653, NM(1709), SITE(117960), t183654, uint32_t(4)); }); });
(void)({ const Value t183656 = P14_77689; ({ const Value t183657[] = {({ const Value t183658[] = {TX(9274)}; call(G.half2_3316, undefined, t183658, uint32_t(1)); }), TX(1408)}; invoke(t183656, NM(154), SITE(117961), t183657, uint32_t(2)); }); });
(void)({ const Value t183659 = P14_77689; ({ const Value t183660[] = {({ const Value t183661[] = {TX(9275)}; call(G.half2_3316, undefined, t183661, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1394)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t183659, NM(192), SITE(117962), t183660, uint32_t(4)); }); });
(void)({ const Value t183662 = P14_77689; ({ const Value t183663[] = {({ const Value t183664[] = {TX(9276)}; call(G.shut_3318, undefined, t183664, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t183662, NM(1710), SITE(117963), t183663, uint32_t(4)); }); });
(void)({ const Value t183665 = P14_77689; ({ const Value t183666[] = {({ const Value t183667[] = {TX(9277)}; call(G.run4_3319, undefined, t183667, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t183665, NM(1709), SITE(117964), t183666, uint32_t(4)); }); });
Value S37_77690 = ({ const Value t183668[] = {TX(9278)}; call(G.half2_3316, undefined, t183668, uint32_t(1)); });
(void)({ const Value t183669 = P14_77689; ({ const Value t183670[] = {({ const Value t183671[] = {TX(9279)}; call(G.half2_3316, undefined, t183671, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t183669, NM(154), SITE(117965), t183670, uint32_t(3)); }); });
(void)({ const Value t183672 = P14_77689; ({ const Value t183673[] = {S37_77690}; invoke(t183672, NM(154), SITE(117966), t183673, uint32_t(1)); }); });
(void)({ const Value t183674 = P14_77689; ({ const Value t183675[] = {S37_77690, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1621), Value(0.62)}), listed({Value(0.3), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183674, NM(192), SITE(117967), t183675, uint32_t(4)); }); });
(void)({ const Value t183676 = P14_77689; ({ const Value t183677[] = {({ const Value t183678[] = {TX(9280)}; call(G.arch_3317, undefined, t183678, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t183676, NM(156), SITE(117968), t183677, uint32_t(4)); }); });
(void)({ const Value t183679 = P14_77689; ({ const Value t183680[] = {({ const Value t183681[] = {TX(9281)}; call(G.run4_3319, undefined, t183681, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t183679, NM(1709), SITE(117969), t183680, uint32_t(4)); }); });
(void)({ const Value t183682 = P14_77689; ({ const Value t183683[] = {({ const Value t183684[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box5_3321, undefined, t183684, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t183682, NM(154), SITE(117970), t183683, uint32_t(3)); }); });
(void)({ const Value t183685 = P14_77689; ({ const Value t183686[] = {TX(1405), ({ const Value t183687[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box5_3321, undefined, t183687, uint32_t(5)); }), TX(8024)}; invoke(t183685, NM(217), SITE(117971), t183686, uint32_t(3)); }); });
(void)({ const Value t183688 = P14_77689; ({ const Value t183689[] = {({ const Value t183690[] = {TX(9282)}; call(G.half2_3316, undefined, t183690, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.02)})})}; invoke(t183688, NM(192), SITE(117972), t183689, uint32_t(4)); }); });
(void)({ const Value t183691 = P14_77689; ({ const Value t183692[] = {({ const Value t183693[] = {TX(9283)}; call(G.arch_3317, undefined, t183693, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.4)}; invoke(t183691, NM(156), SITE(117973), t183692, uint32_t(4)); }); });
(void)({ const Value t183694 = P14_77689; ({ const Value t183695[] = {({ const Value t183696[] = {TX(9284)}; call(G.run4_3319, undefined, t183696, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t183694, NM(1709), SITE(117974), t183695, uint32_t(4)); }); });
(void)({ const Value t183697 = P14_77689; ({ const Value t183698[] = {({ const Value t183699[] = {TX(9285)}; call(G.run4_3319, undefined, t183699, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t183697, NM(1709), SITE(117975), t183698, uint32_t(4)); }); });
Value H5_77691 = ({ const Value t183700[] = {TX(9286)}; call(G.half2_3316, undefined, t183700, uint32_t(1)); });
(void)({ const Value t183701 = P14_77689; ({ const Value t183702[] = {H5_77691, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.6), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t183701, NM(192), SITE(117976), t183702, uint32_t(4)); }); });
(void)({ const Value t183703 = P14_77689; ({ const Value t183704[] = {H5_77691, Value(0.35), TX(2299), Value(0.35)}; invoke(t183703, NM(156), SITE(117977), t183704, uint32_t(4)); }); });
(void)({ const Value t183705 = P14_77689; ({ const Value t183706[] = {({ const Value t183707[] = {TX(9287)}; call(G.arch_3317, undefined, t183707, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t183705, NM(156), SITE(117978), t183706, uint32_t(4)); }); });
(void)({ const Value t183708 = P14_77689; ({ const Value t183709[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t183708, NM(542), SITE(117979), t183709, uint32_t(4)); }); });
Value G14_77692 = ({ const Value t183710[] = {TX(9288)}; call(G.half2_3316, undefined, t183710, uint32_t(1)); });
(void)({ const Value t183711 = P14_77689; ({ const Value t183712[] = {G14_77692}; invoke(t183711, NM(154), SITE(117980), t183712, uint32_t(1)); }); });
(void)({ const Value t183713 = P14_77689; ({ const Value t183714[] = {G14_77692, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.5), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t183713, NM(192), SITE(117981), t183714, uint32_t(4)); }); });
(void)({ const Value t183715 = P14_77689; ({ const Value t183716[] = {({ const Value t183717[] = {TX(9289)}; call(G.arch_3317, undefined, t183717, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t183715, NM(156), SITE(117982), t183716, uint32_t(4)); }); });
Value L2_77693 = TX(9290);
(void)({ const Value t183718 = P14_77689; ({ const Value t183719[] = {({ const Value t183720[] = {TX(9291)}; call(G.shut_3318, undefined, t183720, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183718, NM(169), SITE(117983), t183719, uint32_t(2)); }); });
(void)({ const Value t183721 = P14_77689; ({ const Value t183722[] = {({ const Value t183723[] = {L2_77693}; call(G.shut_3318, undefined, t183723, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t183721, NM(169), SITE(117984), t183722, uint32_t(2)); }); });
(void)({ const Value t183724 = P14_77689; ({ const Value t183725[] = {({ const Value t183726[] = {L2_77693}; call(G.shut_3318, undefined, t183726, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t183724, NM(1710), SITE(117985), t183725, uint32_t(4)); }); });
for (Walk t183727(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t183727.next();) { Value y_77696 = t183727.now();
(void)({ const Value t183728 = P14_77689; ({ const Value t183729[] = {glue({TX(9292), y_77696, TX(9293)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t183728, NM(1709), SITE(117986), t183729, uint32_t(4)); }); });
}
(void)({ const Value t183730 = P14_77689; ({ const Value t183731[] = {TX(23), ({ const Value t183732[] = {TX(9294)}; call(G.shut_3318, undefined, t183732, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t183730, NM(217), SITE(117987), t183731, uint32_t(3)); }); });
(void)({ const Value t183733 = P14_77689; ({ const Value t183734[] = {TX(1711), ({ const Value t183735[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3320, undefined, t183735, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t183733, NM(217), SITE(117988), t183734, uint32_t(3)); }); });
(void)({ const Value t183736 = P14_77689; ({ const Value t183737[] = {({ const Value t183738[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3320, undefined, t183738, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t183736, NM(1709), SITE(117989), t183737, uint32_t(4)); }); });
(void)({ const Value t183739 = P14_77689; ({ const Value t183740[] = {({ const Value t183741[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3320, undefined, t183741, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t183739, NM(1709), SITE(117990), t183740, uint32_t(4)); }); });
(void)({ const Value t183742 = P14_77689; ({ const Value t183743[] = {({ const Value t183744[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3320, undefined, t183744, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t183742, NM(1709), SITE(117991), t183743, uint32_t(4)); }); });
(void)({ const Value t183745 = P14_77689; ({ const Value t183746[] = {({ const Value t183747[] = {TX(9295)}; call(G.shut_3318, undefined, t183747, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t183745, NM(169), SITE(117992), t183746, uint32_t(2)); }); });
(void)({ const Value t183748 = P14_77689; ({ const Value t183749[] = {({ const Value t183750[] = {L2_77693}; call(G.shut_3318, undefined, t183750, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t183748, NM(1710), SITE(117993), t183749, uint32_t(4)); }); });
(void)({ const Value t183751 = P14_77689; ({ const Value t183752[] = {({ const Value t183753[] = {TX(9296)}; call(G.run4_3319, undefined, t183753, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t183751, NM(1709), SITE(117994), t183752, uint32_t(4)); }); });
(void)({ const Value t183754 = P14_77689; ({ const Value t183755[] = {({ const Value t183756[] = {TX(9297)}; call(G.half2_3316, undefined, t183756, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t183754, NM(192), SITE(117995), t183755, uint32_t(4)); }); });
(void)({ const Value t183757 = P14_77689; ({ const Value t183758[] = {({ const Value t183759[] = {TX(9298)}; call(G.half2_3316, undefined, t183759, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1400), Value(0.36)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t183757, NM(192), SITE(117996), t183758, uint32_t(4)); }); });
(void)({ const Value t183760 = P14_77689; ({ const Value t183761[] = {({ const Value t183762[] = {TX(9299)}; call(G.shut_3318, undefined, t183762, uint32_t(1)); }), TX(1408)}; invoke(t183760, NM(169), SITE(117997), t183761, uint32_t(2)); }); });
(void)({ const Value t183763 = P14_77689; ({ const Value t183764[] = {({ const Value t183765[] = {TX(9299)}; call(G.shut_3318, undefined, t183765, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t183763, NM(1710), SITE(117998), t183764, uint32_t(4)); }); });
(void)({ const Value t183766 = P14_77689; ({ const Value t183767[] = {({ const Value t183768[] = {TX(9300)}; call(G.run4_3319, undefined, t183768, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t183766, NM(1709), SITE(117999), t183767, uint32_t(4)); }); });
Value D9_77694 = ({ const Value t183769[] = {TX(9301)}; call(G.half2_3316, undefined, t183769, uint32_t(1)); });
(void)({ const Value t183770 = P14_77689; ({ const Value t183771[] = {D9_77694, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t183770, NM(154), SITE(118000), t183771, uint32_t(2)); }); });
(void)({ const Value t183772 = P14_77689; ({ const Value t183773[] = {D9_77694, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.55), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t183772, NM(192), SITE(118001), t183773, uint32_t(4)); }); });
(void)({ const Value t183774 = P14_77689; ({ const Value t183775[] = {({ const Value t183776[] = {TX(9302)}; call(G.arch_3317, undefined, t183776, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t183774, NM(156), SITE(118002), t183775, uint32_t(4)); }); });
(void)({ const Value t183777 = P14_77689; ({ const Value t183778[] = {({ const Value t183779[] = {TX(9303)}; call(G.half2_3316, undefined, t183779, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183777, NM(154), SITE(118003), t183778, uint32_t(2)); }); });
(void)({ const Value t183780 = P14_77689; ({ const Value t183781[] = {({ const Value t183782[] = {TX(9304)}; call(G.arch_3317, undefined, t183782, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t183780, NM(156), SITE(118004), t183781, uint32_t(4)); }); });
(void)({ const Value t183783 = P14_77689; ({ const Value t183784[] = {({ const Value t183785[] = {TX(9305)}; call(G.half2_3316, undefined, t183785, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t183783, NM(192), SITE(118005), t183784, uint32_t(4)); }); });
Value T4_77695 = ({ const Value t183786[] = {TX(9306)}; call(G.half2_3316, undefined, t183786, uint32_t(1)); });
(void)({ const Value t183787 = P14_77689; ({ const Value t183788[] = {T4_77695, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t183787, NM(154), SITE(118006), t183788, uint32_t(2)); }); });
(void)({ const Value t183789 = P14_77689; ({ const Value t183790[] = {T4_77695, Value(0.4), TX(1408), Value(0.8)}; invoke(t183789, NM(156), SITE(118007), t183790, uint32_t(4)); }); });
(void)({ const Value t183791 = P14_77689; ({ const Value t183792[] = {({ const Value t183793[] = {TX(9307)}; call(G.half2_3316, undefined, t183793, uint32_t(1)); }), TX(1408)}; invoke(t183791, NM(154), SITE(118008), t183792, uint32_t(2)); }); });
{ double y_77697 = 20.0;
for (; (y_77697 < 31.0); (void)(y_77697 = (y_77697 + 1.5))) {
(void)({ const Value t183795 = P14_77689; ({ const Value t183796[] = {glue({TX(2295), ({ const Value t183797[] = {Value(((-16.4) - ((y_77697 - 20.0) * 0.3)))}; call(G.R_3312, undefined, t183797, uint32_t(1)); }), TX(25), Value(y_77697), TX(8427), ({ const Value t183798[] = {Value((16.4 + ((y_77697 - 20.0) * 0.3)))}; call(G.R_3312, undefined, t183798, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t183795, NM(156), SITE(118009), t183796, uint32_t(4)); }); });
} }
{ double x_77698 = (-15.0);
for (; (x_77698 <= 15.0); (void)(x_77698 = (x_77698 + 1.9))) {
(void)({ const Value t183800 = P14_77689; ({ const Value t183801[] = {glue({TX(2295), Value(x_77698), TX(9308)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t183800, NM(156), SITE(118010), t183801, uint32_t(4)); }); });
} }
(void)({ const Value t183802 = P14_77689; ({ const Value t183803[] = {({ const Value t183804[] = {TX(9309)}; call(G.shut_3318, undefined, t183804, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t183802, NM(169), SITE(118011), t183803, uint32_t(2)); }); });
for (Walk t183805(listed({Value((-1.0)), Value(1.0)})); t183805.next();) { Value s2_77699 = t183805.now();
{
(void)({ const Value t183806 = P14_77689; ({ const Value t183807[] = {({ const Value t183808[] = {Value((num(s2_77699) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3320, undefined, t183808, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t183806, NM(154), SITE(118012), t183807, uint32_t(3)); }); });
(void)({ const Value t183809 = P14_77689; ({ const Value t183810[] = {Value((num(s2_77699) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t183809, NM(709), SITE(118013), t183810, uint32_t(5)); }); });
(void)({ const Value t183811 = P14_77689; ({ const Value t183812[] = {({ const Value t183813[] = {Value((num(s2_77699) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3320, undefined, t183813, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t183811, NM(156), SITE(118014), t183812, uint32_t(4)); }); });
}
}
(void)({ const Value t183814 = P14_77689; ({ const Value t183815[] = {({ const Value t183816[] = {TX(9310)}; call(G.run4_3319, undefined, t183816, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t183814, NM(1709), SITE(118015), t183815, uint32_t(4)); }); });
return undefined;
}
// rear 111342
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77879 = c[0]; 
(void)({ const Value t186283 = P14_77879; ({ const Value t186284[] = {({ const Value t186285[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box5_3321, undefined, t186285, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t186283, NM(192), SITE(118823), t186284, uint32_t(4)); }); });
(void)({ const Value t186286 = P14_77879; ({ const Value t186287[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t186286, NM(513), SITE(118824), t186287, uint32_t(3)); }); });
(void)({ const Value t186288 = P14_77879; ({ const Value t186289[] = {({ const Value t186290[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box5_3321, undefined, t186290, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t186288, NM(192), SITE(118825), t186289, uint32_t(4)); }); });
(void)({ const Value t186291 = P14_77879; ({ const Value t186292[] = {({ const Value t186293[] = {TX(9813)}; call(G.shut_3318, undefined, t186293, uint32_t(1)); }), TX(2317)}; invoke(t186291, NM(154), SITE(118826), t186292, uint32_t(2)); }); });
(void)({ const Value t186294 = P14_77879; ({ const Value t186295[] = {({ const Value t186296[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3320, undefined, t186296, uint32_t(4)); }), TX(1408)}; invoke(t186294, NM(154), SITE(118827), t186295, uint32_t(2)); }); });
Value b_77880 = ({ const Value t186297[] = {TX(9814)}; call(G.half2_3316, undefined, t186297, uint32_t(1)); });
(void)({ const Value t186298[] = {P14_77879, b_77880, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3323, undefined, t186298, uint32_t(6)); });
(void)({ const Value t186299 = P14_77879; ({ const Value t186300[] = {({ const Value t186301[] = {TX(9815)}; call(G.half2_3316, undefined, t186301, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.25), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t186299, NM(192), SITE(118828), t186300, uint32_t(4)); }); });
(void)({ const Value t186302 = P14_77879; ({ const Value t186303[] = {({ const Value t186304[] = {TX(9816)}; call(G.arch_3317, undefined, t186304, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.55)}; invoke(t186302, NM(156), SITE(118829), t186303, uint32_t(4)); }); });
(void)({ const Value t186305 = P14_77879; ({ const Value t186306[] = {({ const Value t186307[] = {TX(9817)}; call(G.arch_3317, undefined, t186307, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t186305, NM(156), SITE(118830), t186306, uint32_t(4)); }); });
(void)({ const Value t186308[] = {P14_77879, ({ const Value t186309[] = {TX(9818)}; call(G.half2_3316, undefined, t186309, uint32_t(1)); }), ({ const Value t186310[] = {TX(9819)}; call(G.half2_3316, undefined, t186310, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3325, undefined, t186308, uint32_t(5)); });
(void)({ const Value t186311 = P14_77879; ({ const Value t186312[] = {({ const Value t186313[] = {TX(9820)}; call(G.shut_3318, undefined, t186313, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t186311, NM(169), SITE(118831), t186312, uint32_t(3)); }); });
(void)({ const Value t186314 = P14_77879; ({ const Value t186315[] = {({ const Value t186316[] = {TX(9821)}; call(G.shut_3318, undefined, t186316, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.8)}; invoke(t186314, NM(156), SITE(118832), t186315, uint32_t(4)); }); });
(void)({ const Value t186317 = P14_77879; ({ const Value t186318[] = {({ const Value t186319[] = {TX(9822)}; call(G.arch_3317, undefined, t186319, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186317, NM(156), SITE(118833), t186318, uint32_t(4)); }); });
(void)({ const Value t186320 = P14_77879; ({ const Value t186321[] = {({ const Value t186322[] = {TX(9823)}; call(G.half2_3316, undefined, t186322, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t186320, NM(192), SITE(118834), t186321, uint32_t(4)); }); });
(void)({ const Value t186323 = P14_77879; ({ const Value t186324[] = {({ const Value t186325[] = {TX(9824)}; call(G.run4_3319, undefined, t186325, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186323, NM(1709), SITE(118835), t186324, uint32_t(4)); }); });
(void)({ const Value t186326 = P14_77879; ({ const Value t186327[] = {({ const Value t186328[] = {TX(9825)}; call(G.half2_3316, undefined, t186328, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1621), Value(0.35)})})}; invoke(t186326, NM(192), SITE(118836), t186327, uint32_t(4)); }); });
(void)({ const Value t186329 = P14_77879; ({ const Value t186330[] = {({ const Value t186331[] = {TX(9826)}; call(G.arch_3317, undefined, t186331, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t186329, NM(156), SITE(118837), t186330, uint32_t(4)); }); });
(void)({ const Value t186332 = P14_77879; ({ const Value t186333[] = {({ const Value t186334[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3320, undefined, t186334, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t186332, NM(192), SITE(118838), t186333, uint32_t(4)); }); });
(void)({ const Value t186335 = P14_77879; ({ const Value t186336[] = {({ const Value t186337[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3320, undefined, t186337, uint32_t(3)); }), TX(1408)}; invoke(t186335, NM(154), SITE(118839), t186336, uint32_t(2)); }); });
(void)({ const Value t186338 = P14_77879; ({ const Value t186339[] = {({ const Value t186340[] = {TX(9827)}; call(G.shut_3318, undefined, t186340, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186338, NM(169), SITE(118840), t186339, uint32_t(2)); }); });
(void)({ const Value t186341 = P14_77879; ({ const Value t186342[] = {({ const Value t186343[] = {TX(9828)}; call(G.shut_3318, undefined, t186343, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t186341, NM(1710), SITE(118841), t186342, uint32_t(4)); }); });
(void)({ const Value t186344 = P14_77879; ({ const Value t186345[] = {TX(1711), ({ const Value t186346[] = {TX(9829)}; call(G.shut_3318, undefined, t186346, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t186344, NM(217), SITE(118842), t186345, uint32_t(3)); }); });
(void)({ const Value t186347 = P14_77879; ({ const Value t186348[] = {TX(23), ({ const Value t186349[] = {TX(9830)}; call(G.shut_3318, undefined, t186349, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t186347, NM(217), SITE(118843), t186348, uint32_t(3)); }); });
(void)({ const Value t186350 = P14_77879; ({ const Value t186351[] = {TX(142), ({ const Value t186352[] = {TX(9831)}; call(G.shut_3318, undefined, t186352, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186350, NM(217), SITE(118844), t186351, uint32_t(3)); }); });
(void)({ const Value t186353 = P14_77879; ({ const Value t186354[] = {({ const Value t186355[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box5_3321, undefined, t186355, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t186353, NM(169), SITE(118845), t186354, uint32_t(3)); }); });
(void)({ const Value t186356 = P14_77879; ({ const Value t186357[] = {({ const Value t186358[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box5_3321, undefined, t186358, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t186356, NM(169), SITE(118846), t186357, uint32_t(2)); }); });
(void)({ const Value t186359 = P14_77879; ({ const Value t186360[] = {({ const Value t186361[] = {TX(9832)}; call(G.shut_3318, undefined, t186361, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t186359, NM(1710), SITE(118847), t186360, uint32_t(4)); }); });
(void)({ const Value t186362 = P14_77879; ({ const Value t186363[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t186362, NM(542), SITE(118848), t186363, uint32_t(4)); }); });
(void)({ const Value t186364 = P14_77879; ({ const Value t186365[] = {({ const Value t186366[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box5_3321, undefined, t186366, uint32_t(5)); }), TX(1408)}; invoke(t186364, NM(154), SITE(118849), t186365, uint32_t(2)); }); });
(void)({ const Value t186367 = P14_77879; ({ const Value t186368[] = {({ const Value t186369[] = {TX(9833)}; call(G.arch_3317, undefined, t186369, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t186367, NM(156), SITE(118850), t186368, uint32_t(4)); }); });
Value u_77881 = ({ const Value t186370[] = {TX(9834)}; call(G.half2_3316, undefined, t186370, uint32_t(1)); });
(void)({ const Value t186371 = P14_77879; ({ const Value t186372[] = {u_77881, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t186371, NM(192), SITE(118851), t186372, uint32_t(4)); }); });
(void)({ const Value t186373 = P14_77879; ({ const Value t186374[] = {u_77881, Value(0.4), TX(1408), Value(0.7)}; invoke(t186373, NM(156), SITE(118852), t186374, uint32_t(4)); }); });
(void)({ const Value t186375 = P14_77879; ({ const Value t186376[] = {({ const Value t186377[] = {TX(9835)}; call(G.arch_3317, undefined, t186377, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186375, NM(156), SITE(118853), t186376, uint32_t(4)); }); });
(void)({ const Value t186378 = P14_77879; ({ const Value t186379[] = {({ const Value t186380[] = {TX(9836)}; call(G.run4_3319, undefined, t186380, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t186378, NM(1709), SITE(118854), t186379, uint32_t(4)); }); });
return undefined;
}
// rear 114956
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78751 = c[0]; 
Value roof4_78752 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t192655 = P14_78751; ({ const Value t192656[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t192655, NM(513), SITE(121210), t192656, uint32_t(3)); }); });
(void)({ const Value t192657 = P14_78751; ({ const Value t192658[] = {TX(11063), TX(1408)}; invoke(t192657, NM(154), SITE(121211), t192658, uint32_t(2)); }); });
(void)({ const Value t192659[] = {P14_78751, ({ const Value t192660[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3400, undefined, t192660, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1889), {Value(0.5), Value(0.3)})}; call(G.shell3_3404, undefined, t192659, uint32_t(5)); });
Value w_78753 = TX(11064);
(void)({ const Value t192661 = P14_78751; ({ const Value t192662[] = {w_78753, TX(1430)}; invoke(t192661, NM(169), SITE(121212), t192662, uint32_t(2)); }); });
(void)({ const Value t192663[] = {P14_78751, w_78753, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.2)}), listed({Value(0.45), TX(1339), Value(0.4)}), listed({Value(0.7), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; call(G.side4_3408, undefined, t192663, uint32_t(5)); });
(void)({ const Value t192664 = P14_78751; ({ const Value t192665[] = {w_78753, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.4), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t192664, NM(1710), SITE(121213), t192665, uint32_t(4)); }); });
(void)({ const Value t192666 = P14_78751; ({ const Value t192667[] = {w_78753, Value(0.5), TX(2299), Value(0.7)}; invoke(t192666, NM(1709), SITE(121214), t192667, uint32_t(4)); }); });
(void)({ const Value t192668 = P14_78751; ({ const Value t192669[] = {TX(11065), Value(0.4), TX(1339), Value(0.5)}; invoke(t192668, NM(1709), SITE(121215), t192669, uint32_t(4)); }); });
(void)({ const Value t192670 = P14_78751; ({ const Value t192671[] = {({ const Value t192672[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3403, undefined, t192672, uint32_t(4)); }), TX(1408), Value(0.6)}; invoke(t192670, NM(154), SITE(121216), t192671, uint32_t(3)); }); });
(void)({ const Value t192673 = P14_78751; ({ const Value t192674[] = {({ const Value t192675[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3403, undefined, t192675, uint32_t(4)); }), TX(1407)}; invoke(t192673, NM(154), SITE(121217), t192674, uint32_t(2)); }); });
(void)({ const Value t192676 = P14_78751; ({ const Value t192677[] = {({ const Value t192678[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3403, undefined, t192678, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192676, NM(192), SITE(121218), t192677, uint32_t(4)); }); });
Value c2_78754 = ({ const Value t192679[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3400, undefined, t192679, uint32_t(1)); });
(void)({ const Value t192680 = P14_78751; ({ const Value t192681[] = {c2_78754, roof4_78752}; invoke(t192680, NM(154), SITE(121219), t192681, uint32_t(2)); }); });
(void)({ const Value t192682 = P14_78751; ({ const Value t192683[] = {c2_78754, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.14), TX(1408), Value(0.0)}), listed({Value(0.86), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192682, NM(1708), SITE(121220), t192683, uint32_t(4)); }); });
(void)({ const Value t192684 = P14_78751; ({ const Value t192685[] = {c2_78754, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t192684, NM(192), SITE(121221), t192685, uint32_t(4)); }); });
(void)({ const Value t192686 = P14_78751; ({ const Value t192687[] = {c2_78754, Value(0.5), TX(1408), Value(0.8)}; invoke(t192686, NM(156), SITE(121222), t192687, uint32_t(4)); }); });
(void)({ const Value t192688 = P14_78751; ({ const Value t192689[] = {TX(11066), Value(0.4), TX(1408), Value(0.5)}; invoke(t192688, NM(156), SITE(121223), t192689, uint32_t(4)); }); });
(void)({ const Value t192690 = P14_78751; ({ const Value t192691[] = {({ const Value t192692[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3403, undefined, t192692, uint32_t(3)); }), TX(2336)}; invoke(t192690, NM(169), SITE(121224), t192691, uint32_t(2)); }); });
(void)({ const Value t192693 = P14_78751; ({ const Value t192694[] = {({ const Value t192695[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3403, undefined, t192695, uint32_t(3)); }), TX(2336)}; invoke(t192693, NM(169), SITE(121225), t192694, uint32_t(2)); }); });
Value g_78755 = ({ const Value t192696[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3400, undefined, t192696, uint32_t(1)); });
(void)({ const Value t192697 = P14_78751; ({ const Value t192698[] = {g_78755, TX(1408)}; invoke(t192697, NM(154), SITE(121226), t192698, uint32_t(2)); }); });
(void)({ const Value t192699 = P14_78751; ({ const Value t192700[] = {g_78755, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t192699, NM(192), SITE(121227), t192700, uint32_t(4)); }); });
(void)({ const Value t192701 = P14_78751; ({ const Value t192702[] = {({ const Value t192703[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192703, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t192701, NM(169), SITE(121228), t192702, uint32_t(3)); }); });
(void)({ const Value t192704 = P14_78751; ({ const Value t192705[] = {g_78755, Value(1.5), TX(1408), Value(1.0)}; invoke(t192704, NM(156), SITE(121229), t192705, uint32_t(4)); }); });
(void)({ const Value t192706 = P14_78751; ({ const Value t192707[] = {g_78755, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t192706, NM(156), SITE(121230), t192707, uint32_t(4)); }); });
Value l_78756 = TX(11067);
(void)({ const Value t192708 = P14_78751; ({ const Value t192709[] = {l_78756, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t192708, NM(192), SITE(121231), t192709, uint32_t(4)); }); });
(void)({ const Value t192710 = P14_78751; ({ const Value t192711[] = {l_78756, Value(0.55), TX(2299), Value(0.8)}; invoke(t192710, NM(156), SITE(121232), t192711, uint32_t(4)); }); });
(void)({ const Value t192712 = P14_78751; ({ const Value t192713[] = {TX(11068), TX(1407)}; invoke(t192712, NM(154), SITE(121233), t192713, uint32_t(2)); }); });
(void)({ const Value t192714 = P14_78751; ({ const Value t192715[] = {TX(11068), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t192714, NM(192), SITE(121234), t192715, uint32_t(4)); }); });
(void)({ const Value t192716 = P14_78751; ({ const Value t192717[] = {TX(11069), Value(0.4), TX(1408), Value(0.8)}; invoke(t192716, NM(156), SITE(121235), t192717, uint32_t(4)); }); });
for (Walk t192718(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t192718.next();) { Value x_78759 = t192718.now();
{
(void)({ const Value t192719 = P14_78751; ({ const Value t192720[] = {glue({TX(2295), Value((num(x_78759) - 0.8)), TX(11070), Value((num(x_78759) - 0.8)), TX(25), Value((truthy(x_78759) ? 65.0 : 74.0))}), Value(0.5), TX(1339), Value(0.6)}; invoke(t192719, NM(156), SITE(121236), t192720, uint32_t(4)); }); });
(void)({ const Value t192721 = P14_78751; ({ const Value t192722[] = {glue({TX(2295), add(x_78759, Value(0.8)), TX(11070), add(x_78759, Value(0.8)), TX(25), Value((truthy(x_78759) ? 65.0 : 74.0))}), Value(0.5), TX(1621), Value(0.6)}; invoke(t192721, NM(156), SITE(121237), t192722, uint32_t(4)); }); });
}
}
(void)({ const Value t192723 = P14_78751; ({ const Value t192724[] = {({ const Value t192725[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3403, undefined, t192725, uint32_t(3)); }), TX(2317)}; invoke(t192723, NM(154), SITE(121238), t192724, uint32_t(2)); }); });
(void)({ const Value t192726 = P14_78751; ({ const Value t192727[] = {TX(11071), TX(1407)}; invoke(t192726, NM(154), SITE(121239), t192727, uint32_t(2)); }); });
(void)({ const Value t192728 = P14_78751; ({ const Value t192729[] = {TX(11071), Value(0.3), TX(1408), Value(0.5)}; invoke(t192728, NM(156), SITE(121240), t192729, uint32_t(4)); }); });
(void)({ const Value t192730 = P14_78751; ({ const Value t192731[] = {TX(11072), Value(0.4), TX(2299), Value(0.4)}; invoke(t192730, NM(156), SITE(121241), t192731, uint32_t(4)); }); });
(void)({ const Value t192732 = P14_78751; ({ const Value t192733[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t192732, NM(542), SITE(121242), t192733, uint32_t(4)); }); });
Value t_78757 = TX(11073);
(void)({ const Value t192734 = P14_78751; ({ const Value t192735[] = {t_78757, TX(1408)}; invoke(t192734, NM(169), SITE(121243), t192735, uint32_t(2)); }); });
(void)({ const Value t192736 = P14_78751; ({ const Value t192737[] = {TX(142), TX(11074)}; invoke(t192736, NM(217), SITE(121244), t192737, uint32_t(2)); }); });
(void)({ const Value t192738 = P14_78751; ({ const Value t192739[] = {TX(4490), TX(11075)}; invoke(t192738, NM(217), SITE(121245), t192739, uint32_t(2)); }); });
(void)({ const Value t192740 = P14_78751; ({ const Value t192741[] = {TX(1711), TX(11076)}; invoke(t192740, NM(217), SITE(121246), t192741, uint32_t(2)); }); });
{ double x_78760 = 34.6;
for (; (x_78760 < 47.6); (void)(x_78760 = (x_78760 + 1.4))) {
(void)({ const Value t192743 = P14_78751; ({ const Value t192744[] = {glue({TX(2295), Value(x_78760), TX(11077), Value(x_78760), TX(11078)}), Value(0.22), TX(1408), Value(0.35)}; invoke(t192743, NM(1709), SITE(121247), t192744, uint32_t(4)); }); });
} }
for (Walk t192745(listed({Value(53.0), Value(54.8)})); t192745.next();) { Value y_78761 = t192745.now();
(void)({ const Value t192746 = P14_78751; ({ const Value t192747[] = {glue({TX(10595), y_78761, TX(11079), y_78761}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192746, NM(1709), SITE(121248), t192747, uint32_t(4)); }); });
}
(void)({ const Value t192748 = P14_78751; ({ const Value t192749[] = {t_78757, Value(0.4), TX(1408), Value(0.8)}; invoke(t192748, NM(1709), SITE(121249), t192749, uint32_t(4)); }); });
Value b_78758 = TX(11080);
(void)({ const Value t192750 = P14_78751; ({ const Value t192751[] = {b_78758, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t192750, NM(154), SITE(121250), t192751, uint32_t(2)); }); });
(void)({ const Value t192752 = P14_78751; ({ const Value t192753[] = {b_78758, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t192752, NM(192), SITE(121251), t192753, uint32_t(4)); }); });
(void)({ const Value t192754 = P14_78751; ({ const Value t192755[] = {b_78758, Value(0.45), TX(1408), Value(0.7)}; invoke(t192754, NM(156), SITE(121252), t192755, uint32_t(4)); }); });
for (Walk t192756(listed({Value(22.6), Value(29.6)})); t192756.next();) { Value x_78762 = t192756.now();
{
(void)({ const Value t192757 = P14_78751; ({ const Value t192758[] = {({ const Value t192759[] = {x_78762, Value(45.0), Value(0.9)}; call(G.el_3403, undefined, t192759, uint32_t(3)); }), TX(2317)}; invoke(t192757, NM(169), SITE(121253), t192758, uint32_t(2)); }); });
(void)({ const Value t192760 = P14_78751; ({ const Value t192761[] = {({ const Value t192762[] = {x_78762, Value(45.0), Value(0.9)}; call(G.el_3403, undefined, t192762, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.7)}; invoke(t192760, NM(1709), SITE(121254), t192761, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 118967
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79763 = c[0]; 
Value N8_79764 = ({ const Value t199980[] = {TX(12495)}; call(G.shut_3318, undefined, t199980, uint32_t(1)); });
(void)({ const Value t199981 = P14_79763; ({ const Value t199982[] = {N8_79764, TX(1430)}; invoke(t199981, NM(154), SITE(123926), t199982, uint32_t(2)); }); });
(void)({ const Value t199983 = P14_79763; ({ const Value t199984[] = {N8_79764, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t199983, NM(192), SITE(123927), t199984, uint32_t(4)); }); });
(void)({ const Value t199985 = P14_79763; ({ const Value t199986[] = {({ const Value t199987[] = {TX(12496)}; call(G.run4_3319, undefined, t199987, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t199985, NM(156), SITE(123928), t199986, uint32_t(4)); }); });
for (Walk t199988(listed({Value((-92.0)), Value(32.0)})); t199988.next();) { Value x_79765 = t199988.now();
{
(void)({ const Value t199989 = P14_79763; ({ const Value t199990[] = {({ const Value t199991[] = {glue({Value((num(x_79765) - 14.0)), TX(8788), Value((num(x_79765) - 8.0)), TX(12497), x_79765, TX(12498), add(x_79765, Value(8.0)), TX(12499), add(x_79765, Value(12.0)), TX(12500)})}; call(G.shut_3318, undefined, t199991, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199989, NM(192), SITE(123929), t199990, uint32_t(4)); }); });
{ double i_79766 = 0.0;
for (; (i_79766 < 4.0); (i_79766 = (i_79766 + 1.0))) {
(void)({ const Value t199993 = P14_79763; ({ const Value t199994[] = {glue({TX(2295), Value((num(x_79765) - 7.0)), TX(25), Value(((-15.2) - (i_79766 * 1.1))), TX(2296), add(x_79765, Value(7.0)), TX(25), Value(((-15.4) - (i_79766 * 1.1)))}), Value(0.4), TX(1408), Value(0.55)}; invoke(t199993, NM(156), SITE(123930), t199994, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t199995 = P14_79763; ({ const Value t199996[] = {TX(12501), Value(1.1), TX(1408), Value(1.0)}; invoke(t199995, NM(156), SITE(123931), t199996, uint32_t(4)); }); });
(void)({ const Value t199997 = P14_79763; ({ const Value t199998[] = {TX(12502), Value(0.3), TX(2318), Value(0.5)}; invoke(t199997, NM(156), SITE(123932), t199998, uint32_t(4)); }); });
return undefined;
}
// draw 119449
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80018 = c[0]; Value L2_80019 = c[1]; Value X_80020 = c[2]; 
const Value t200882 = listOf(({ const Value t200881[] = {P14_80018, L2_80019, X_80020, made(SHAPE(1895), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200881, uint32_t(4)); })); Value x_80021 = element(t200882, 0.0); Value y_80022 = element(t200882, 1.0);
(void)({ const Value t200883[] = {P14_80018, ({ const Value t200884[] = {Value((num(x_80021) * 0.66)), Value(0.0), Value((num(x_80021) * 0.44)), y_80022}; call(G.between4_3493, undefined, t200884, uint32_t(4)); }), Value(0.0), y_80022, Value(0.07)}; call(G.raise_3486, undefined, t200883, uint32_t(5)); });
(void)({ const Value t200885[] = {P14_80018, ({ const Value t200886[] = {Value((num(x_80021) * 0.66)), Value(0.0), Value((num(x_80021) * 0.44)), y_80022}; call(G.two5_3491, undefined, t200886, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200885, uint32_t(3)); });
(void)({ const Value t200887[] = {P14_80018, Value((num(x_80021) * 0.34)), Value((num(L2_80019) * 0.38))}; call(G.jets_3490, undefined, t200887, uint32_t(3)); });
return undefined;
}
// function 120762
Value w13693(const Call& c) { (void)c;     Value a2_80687 = c[0]; Value b_80688 = c[1]; 
return Value(({ Value t202619 = get(b_80688, NM(81), SITE(125401)); (num(t202619) - num(get(a2_80687, NM(81), SITE(125402)))); }));
}
// constructor 121837
Value w13770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81290 = c[0]; 
(void)({ const Value t204224 = gl_81290; set(self, NM(278), t204224, SITE(126812)); t204224; });
Value f3_81291 = ({ const Value t204225[] = {Value(((G.MOST13_3581 * 6.0) * 5.0))}; construct(global(NM(485), SITE(126813)), t204225, uint32_t(1)); });
{ Box* i_81292 = box(Value(0.0));
for (bool t204226 = false;; t204226 = true) { if (t204226) { i_81292 = box(i_81292->v); (i_81292->v = Value((num(i_81292->v) + 1.0)));
 } if (!({ Value t204227 = i_81292->v; less(t204227, Value(G.MOST13_3581), 0); })) break;
{
Value p_81293 = listed({call(G.rnd3_3579, undefined, nullptr, uint32_t(0)), call(G.rnd3_3579, undefined, nullptr, uint32_t(0)), call(G.rnd3_3579, undefined, nullptr, uint32_t(0))});
(void)({ const Value t204228 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t204229[] = {Value(function(w13771, "", 2, {f3_81291, p_81293, Value(reinterpret_cast<uint64_t>(i_81292), 0)}, 2))}; invoke(t204228, NM(12), SITE(126814), t204229, uint32_t(1)); }); });
}
} }
(void)({ const Value t204232 = ({ const Value t204230 = gl_81290; ({ const Value t204231[] = {TX(12599), f3_81291}; invoke(t204230, NM(1659), SITE(126815), t204231, uint32_t(2)); }); }); set(self, NM(1659), t204232, SITE(126816)); t204232; });
(void)({ const Value t204233 = Value(object()); set(self, NM(1204), t204233, SITE(126817)); t204233; });
(void)({ const double t204234 = 1.0; set(self, NM(863), Value(t204234), SITE(126818)); t204234; });
return self;
}
// trail 121947
Value w13779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_81368 = c[0]; Value p_81369 = c[1]; Value v_81370 = c[2]; const Value t204406 = c[3]; needObject(t204406); Value len_81371 = get(t204406, NM(11), SITE(126930)); Value w_81372 = get(t204406, NM(32), SITE(126931)); Value much2_81373 = get(t204406, NM(1545), SITE(126932)); Value col_81374 = get(t204406, NM(199), SITE(126933)); Value time_81375 = get(t204406, NM(94), SITE(126934)); Value wind_81376 = get(t204406, NM(237), SITE(126935)); Value t204407 = get(t204406, NM(401), SITE(126936)); if (t204407.undef()) t204407 = Value(1.0); Value high4_81377 = t204407; Value t204408 = get(t204406, NM(72), SITE(126937)); if (t204408.undef()) t204408 = Value(0.0); Value seed2_81378 = t204408; 
double speed_81379 = ({ Value t204409 = element(v_81370, 0.0); Jhypot(num(t204409), num(element(v_81370, 2.0))); });
if ((less(much2_81373, Value(0.02), 0) || (speed_81379 < 5.0))) {
return undefined;
}
double N8_81380 = 11.0; double life_81381 = (0.95 + (0.35 * num(high4_81377))); double dx_81382 = (num(element(v_81370, 0.0)) / speed_81379); double dz_81383 = (num(element(v_81370, 2.0)) / speed_81379);
{ Box* i_81384 = box(Value(0.0));
for (bool t204410 = false;; t204410 = true) { if (t204410) { i_81384 = box(i_81384->v); (i_81384->v = Value((num(i_81384->v) + 1.0)));
 } if (!less(i_81384->v, Value(N8_81380), 0)) break;
{
double u_81386 = ({ double t204412 = ({ double t204411 = (num(time_81375) / life_81381); (t204411 * (0.85 + (0.3 * f13780(1.0, i_81384, seed2_81378)))); }); (t204412 + f13780(2.0, i_81384, seed2_81378)); }); double k_81387 = std::floor(u_81386); double q2_81388 = (u_81386 - k_81387); Value h22_81389 = ({ const Value t204413 = Value(function(w13781, "", 1, {}, 2)); ({ const Value t204414[] = {Value((std::sin(num(add(Value(((k_81387 * 7.13) + (num(i_81384->v) * 3.1))), seed2_81378))) * 9137.3))}; call(t204413, undefined, t204414, uint32_t(1)); }); }); double age2_81390 = (q2_81388 * life_81381); double back4_81391 = (({ double t204415 = (num(len_81371) * 0.5); (t204415 * (truthy(Jmod(num(i_81384->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_81379 * age2_81390) * (1.0 - (0.32 * std::exp(((-age2_81390) * 3.0)))))); double side7_81392 = ({ double t204417 = ({ double t204416 = ((truthy(double(i32(num(i_81384->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_81372)); (t204416 * (0.32 + (0.25 * num(h22_81389)))); }); (t204417 + (((num(h22_81389) - 0.5) * age2_81390) * 2.2)); }); double up6_81393 = (0.12 + ((num(high4_81377) * (0.35 + (0.75 * num(h22_81389)))) * (1.0 - std::exp(((-age2_81390) * 3.2)))));
(void)({ const Value t204418 = self; ({ const Value t204419[] = {Value(({ double t204420 = ((num(element(p_81369, 0.0)) - (dx_81382 * back4_81391)) - (dz_81383 * side7_81392)); (t204420 + ((num(element(wind_81376, 0.0)) * age2_81390) * 0.55)); })), add(element(p_81369, 1.0), Value(up6_81393)), Value(({ double t204421 = ((num(element(p_81369, 2.0)) - (dz_81383 * back4_81391)) + (dx_81382 * side7_81392)); (t204421 + ((num(element(wind_81376, 2.0)) * age2_81390) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_81390, 0.75))) * (0.65 + (0.35 * num(high4_81377))))), col_81374, Value((((num(much2_81373) * 0.3) * Jpow((1.0 - q2_81388), 1.4)) * Jmin(1.0, (q2_81388 * 9.0))))}; invoke(t204418, NM(675), SITE(126938), t204419, uint32_t(6)); }); });
}
} }
(void)({ id_81368; undefined; });
return undefined;
}
// function 122389
Value w13824(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205372 = get(self, NM(1969), SITE(127800)); ({ const Value t205373[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205372, NM(83), SITE(127801), t205373, uint32_t(4)); }); });
}
// function 122527
Value w13839(const Call& c) { (void)c;   const Value v_81674 = c.fn->held_()[0];  Value q2_81690 = c[0]; 
return ({ const Value t205544 = ({ const Value t205542 = ({ const Value t205540 = get(q2_81690, NM(80), SITE(127946)); !truthy(t205540) ? t205540 : Value(less(get(q2_81690, NM(755), SITE(127947)), Value(90.0), 0)); }); !truthy(t205542) ? t205542 : Value(less(({ const Value t205541 = get(get(q2_81690, NM(80), SITE(127948)), NM(85), SITE(127949)); !t205541.none() ? t205541 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t205544) ? t205544 : Value((std::fabs((num(({ const Value t205543 = get(get(q2_81690, NM(80), SITE(127950)), NM(141), SITE(127951)); truthy(t205543) ? t205543 : Value(0.0); })) - num(v_81674))) < (std::fabs(num(v_81674)) * 0.28))); });
}
// v 122761
Value w13865(const Call& c) { (void)c;     Value t_81857 = c[0]; 
return ({ const Value t205919 = get(t_81857, NM(2437), SITE(128327)); !t205919.none() ? t205919 : Value(20.0); });
}
// function 123263
Value w13923(const Call& c) { (void)c;     Value c3_82111 = c[0]; 
return ({ const bool t206300 = equal(get(c3_82111, NM(107), SITE(128644)), TX(12706)); !t206300 ? Value(t206300) : get(c3_82111, NM(1852), SITE(128645)); });
}
// door 125380
Value w14106(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82936 = c[0]; 
(void)({ const Value t209222 = D9_82936; ({ const Value t209223[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t209222, NM(156), SITE(130442), t209223, uint32_t(4)); }); });
Value I2_82937 = TX(12988);
(void)({ const Value t209224 = D9_82936; ({ const Value t209225[] = {I2_82937, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t209224, NM(154), SITE(130443), t209225, uint32_t(2)); }); });
{ double h4_82938 = 10.0;
for (; (h4_82938 < 40.0); (void)(h4_82938 = (h4_82938 + 2.4))) {
(void)({ const Value t209227 = D9_82936; ({ const Value t209228[] = {listed({listed({Value(5.0), Value(h4_82938)}), listed({Value(60.0), Value(h4_82938)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t209227, NM(156), SITE(130444), t209228, uint32_t(4)); }); });
} }
(void)({ const Value t209229 = D9_82936; ({ const Value t209230[] = {I2_82937, Value(0.4), TX(1408), Value(0.8)}; invoke(t209229, NM(306), SITE(130445), t209230, uint32_t(4)); }); });
(void)({ const Value t209231 = D9_82936; ({ const Value t209232[] = {({ const Value t209233 = D9_82936; ({ const Value t209234[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t209233, NM(204), SITE(130446), t209234, uint32_t(5)); }); }), TX(2336), Value(0.9), Value(1.2)}; invoke(t209231, NM(154), SITE(130447), t209232, uint32_t(4)); }); });
(void)({ const Value t209235 = D9_82936; ({ const Value t209236[] = {({ const Value t209237 = D9_82936; ({ const Value t209238[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t209237, NM(204), SITE(130448), t209238, uint32_t(5)); }); }), TX(1407), Value(0.95), Value(1.0)}; invoke(t209235, NM(154), SITE(130449), t209236, uint32_t(4)); }); });
(void)({ const Value t209239 = D9_82936; ({ const Value t209240[] = {({ const Value t209241 = D9_82936; ({ const Value t209242[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t209241, NM(204), SITE(130450), t209242, uint32_t(5)); }); }), TX(1408), Value(0.8), Value(1.0)}; invoke(t209239, NM(154), SITE(130451), t209240, uint32_t(4)); }); });
(void)({ const Value t209243 = D9_82936; ({ const Value t209244[] = {TX(12989), Value(1.0), TX(1407), Value(1.0), Value(2.4)}; invoke(t209243, NM(156), SITE(130452), t209244, uint32_t(5)); }); });
(void)({ const Value t209245 = D9_82936; ({ const Value t209246[] = {TX(12990), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t209245, NM(156), SITE(130453), t209246, uint32_t(5)); }); });
(void)({ const Value t209247 = D9_82936; ({ const Value t209248[] = {TX(12991), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t209247, NM(156), SITE(130454), t209248, uint32_t(5)); }); });
(void)({ const Value t209249[] = {D9_82936, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_3661, undefined, t209249, uint32_t(4)); });
(void)({ const Value t209250[] = {D9_82936, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_3662, undefined, t209250, uint32_t(5)); });
return undefined;
}
// function 125591
Value w14135(const Call& c) { (void)c;      
return Value(0.755);
}
// bottles 126028
Value w14188(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_3739;
}
// act 128332
Value w14466(const Call& c) { (void)c;     Value n3_84013 = c[0]; Value d_84014 = c[1]; 
return made(SHAPE(1993), {TX(13230), n3_84013, d_84014});
}
// crashStep 128594
Value w14491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84118 = c[0]; Value t_84119 = c[1]; 
Value c2_84120 = get(self, NM(2003), SITE(132500)); Value g_84121 = get(self, NM(2927), SITE(132501)); Value old2_84122 = get(c2_84120, NM(93), SITE(132502)); Value h4_84123 = get(c2_84120, NM(1127), SITE(132503)); Value ps_84124 = get(self, NM(2268), SITE(132504)); Value k_84125 = get(self, NM(9), SITE(132505)); bool bike_84126 = equal(k_84125, TX(1209));
(void)({ const Value t212206 = c2_84120; const Value t212208 = get(t212206, NM(93), SITE(132506)); const Value t212209 = add(t212208, dt_84118); set(t212206, NM(93), t212209, SITE(132507)); t212209; });
Value u_84127 = get(c2_84120, NM(93), SITE(132508));
(void)({ const Value t212211 = get(({ const Value t212210[] = {c2_84120, u_84127}; call(G.travel_3067, undefined, t212210, uint32_t(2)); }), NM(193), SITE(132509)); set(self, NM(193), t212211, SITE(132510)); t212211; });
if ((!truthy(get(c2_84120, NM(2654), SITE(132511))) && less(u_84127, Value((num(get(c2_84120, NM(798), SITE(132512))) * 0.3)), 1))) {
{
(void)({ const bool t212212 = true; set(c2_84120, NM(2654), Value(t212212), SITE(132513)); t212212; });
(void)({ const Value t212213 = self; ({ const Value t212214[] = {c2_84120}; invoke(t212213, NM(908), SITE(132514), t212214, uint32_t(1)); }); });
}
}
if (!bike_84126) {
{
if (less(u_84127, get(c2_84120, NM(62), SITE(132515)), 0)) {
(void)({ const Value t212216 = ({ const Value t212215[] = {c2_84120, u_84127, k_84125, get(self, NM(1087), SITE(132516))}; call(G.tail_3068, undefined, t212215, uint32_t(4)); }); set(ps_84124, NM(614), t212216, SITE(132517)); t212216; });
} else {
if (!truthy(get(c2_84120, NM(730), SITE(132518)))) {
{
(void)({ const bool t212217 = true; set(c2_84120, NM(730), Value(t212217), SITE(132519)); t212217; });
(void)({ const double t212218 = 0.0; set(ps_84124, NM(614), Value(t212218), SITE(132520)); t212218; });
(void)({ const double t212219 = ((-0.9) * Jmin(1.0, num(h4_84123))); set(ps_84124, NM(3200), Value(t212219), SITE(132521)); t212219; });
(void)({ const Value t212220 = ps_84124; const Value t212222 = get(t212220, NM(3201), SITE(132522)); const Value t212223 = add(t212222, Value((0.5 * num(h4_84123)))); set(t212220, NM(3201), t212223, SITE(132523)); t212223; });
{ double n3_84128 = 0.0;
for (; ({ double t212225 = n3_84128; (t212225 < ((6.0 * num(h4_84123)) + 1.0)); }); (n3_84128 = (n3_84128 + 1.0))) {
(void)({ const Value t212226 = self; ({ const Value t212227[] = {Value(5.0), ({ Value t212228 = get(self, NM(297), SITE(132524)); add(t212228, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t212229 = get(self, NM(237), SITE(132525)); add(t212229, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t212226, NM(762), SITE(132526), t212227, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t212230 = get(c2_84120, NM(3210), SITE(132527)); equal(t212230, ({ 0.0; undefined; })); })) {
(void)({ const Value t212233 = ({ const Value t212231 = self; ({ const Value t212232[] = {get(c2_84120, NM(1739), SITE(132528)), h4_84123}; invoke(t212231, NM(3211), SITE(132529), t212232, uint32_t(2)); }); }); set(c2_84120, NM(3210), t212233, SITE(132530)); t212233; });
}
if (((less(get(c2_84120, NM(3210), SITE(132531)), Value(0.0), 1) && less(old2_84122, get(c2_84120, NM(3210), SITE(132532)), 0)) && less(u_84127, get(c2_84120, NM(3210), SITE(132533)), 3))) {
{
(void)({ const double t212234 = ((-0.42) * Jmin(1.0, num(h4_84123))); set(ps_84124, NM(3200), Value(t212234), SITE(132534)); t212234; });
(void)({ const Value t212235 = ps_84124; const Value t212237 = get(t212235, NM(3201), SITE(132535)); const double t212238 = (num(t212237) - (0.3 * Jmin(1.0, num(h4_84123)))); set(t212235, NM(3201), Value(t212238), SITE(132536)); t212238; });
{ double n3_84129 = 0.0;
for (; ({ double t212240 = n3_84129; (t212240 < ((4.0 * num(h4_84123)) + 1.0)); }); (n3_84129 = (n3_84129 + 1.0))) {
(void)({ const Value t212241 = self; ({ const Value t212242[] = {Value(5.0), ({ Value t212244 = ({ Value t212243 = get(self, NM(297), SITE(132537)); add(t212243, get(g_84121, NM(330), SITE(132538))); }); add(t212244, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t212245 = get(self, NM(237), SITE(132539)); add(t212245, call(G.bi_3052, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t212241, NM(762), SITE(132540), t212242, uint32_t(6)); }); });
} }
}
}
if (bike_84126) {
{
(void)({ const double t212249 = (less(u_84127, Value(0.85), 0) ? (({ double t212248 = std::sin((num(({ const Value t212246[] = {Value((num(u_84127) / 0.85))}; call(G.clamp18_3810, undefined, t212246, uint32_t(1)); })) * M_PI)); (t212248 * num(({ const Value t212247[] = {Value((num(h4_84123) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_3810, undefined, t212247, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_84124, NM(614), Value(t212249), SITE(132541)); t212249; });
if (truthy(get(c2_84120, NM(1838), SITE(132542)))) {
{
(void)({ const Value t212251 = ({ const Value t212250[] = {Value(((num(u_84127) - 0.75) / 0.45))}; call(G.ease9_3812, undefined, t212250, uint32_t(1)); }); set(c2_84120, NM(2693), t212251, SITE(132543)); t212251; });
if ((less(old2_84122, Value(1.2), 0) && less(u_84127, Value(1.2), 3))) {
{ double n3_84130 = 0.0;
for (; (n3_84130 < 5.0); (n3_84130 = (n3_84130 + 1.0))) {
(void)({ const Value t212253 = self; ({ const Value t212254[] = {Value(5.0), ({ Value t212255 = get(self, NM(297), SITE(132544)); add(t212255, Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3052, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t212253, NM(762), SITE(132545), t212254, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t212258 = ({ const Value t212257 = ({ const Value t212256 = get(self, NM(3193), SITE(132546)); !truthy(t212256) ? t212256 : Value(less(h4_84123, Value(0.35), 1)); }); !truthy(t212257) ? t212257 : Value(less(u_84127, add(Value(0.12), get(c2_84120, NM(798), SITE(132547))), 1)); }); !truthy(t212258) ? t212258 : Value(equal(k_84125, TX(2311))); }))) {
{
(void)({ const bool t212259 = false; set(self, NM(3193), Value(t212259), SITE(132548)); t212259; });
(void)({ const Value t212265 = ({ const Value t212260 = self; ({ const Value t212261[] = {get(G.BIT_3059, NM(565), SITE(132549)), Value((num(({ Value t212262 = get(self, NM(297), SITE(132550)); add(t212262, get(g_84121, NM(330), SITE(132551))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t212263[] = {Value(1.9), Value(3.0)}; call(G.between3_3053, undefined, t212263, uint32_t(2)); }))) - num(h4_84123))), ({ const Value t212264[] = {Value(0.8), Value(2.0)}; call(G.between3_3053, undefined, t212264, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212260, NM(2928), SITE(132552), t212261, uint32_t(8)); }); }); set(c2_84120, NM(565), t212265, SITE(132553)); t212265; });
}
}
if (((less(h4_84123, Value(0.25), 1) && less(u_84127, Value(0.7), 1)) && !truthy(({ const Value t212266 = G.AIR_90; ({ const Value t212267[] = {get(self, NM(78), SITE(132554))}; invoke(t212266, NM(10), SITE(132555), t212267, uint32_t(1)); }); })))) {
{
double s2_84131 = ((0.9 * Jmin(1.0, num(h4_84123))) * std::exp(((-(num(u_84127) - 0.7)) * 0.22)));
if ((s2_84131 > 0.06)) {
{ Value n3_84132 = ({ const Value t212269 = self; ({ const Value t212270[] = {Value(0.0), Value((26.0 * s2_84131)), dt_84118}; invoke(t212269, NM(2598), SITE(132556), t212270, uint32_t(3)); }); });
for (; truthy(({ const double t212271 = num(n3_84132); n3_84132 = Value((t212271 - 1.0)); t212271; })); ) {
(void)({ const Value t212272 = self; ({ const Value t212273[] = {Value(1.0), ({ Value t212279 = ({ Value t212278 = get(self, NM(297), SITE(132557)); add(t212278, Value((truthy(({ const Value t212276 = G.REAR_3820; ({ const Value t212277[] = {get(self, NM(78), SITE(132563))}; invoke(t212276, NM(10), SITE(132564), t212277, uint32_t(1)); }); })) ? (({ Value t212274 = get(g_84121, NM(507), SITE(132558)); (num(t212274) - num(get(c2_84120, NM(154), SITE(132559)))); }) - 0.4) : ({ Value t212275 = add(get(get(self, NM(99), SITE(132560)), NM(1805), SITE(132561)), Value(0.4)); (num(t212275) - (num(get(c2_84120, NM(154), SITE(132562))) * 0.6)); })))); }); add(t212279, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_84121, NM(401), SITE(132565))) * 0.55)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t212280[] = {Value(1.2), Value(2.4)}; call(G.between3_3053, undefined, t212280, uint32_t(2)); }), Value((0.5 + s2_84131))}; invoke(t212272, NM(762), SITE(132566), t212273, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2201), SITE(132567))) && less(get(t_84119, NM(1681), SITE(132568)), Value(4.0), 3)) && less(u_84127, Value((truthy(({ const bool t212283 = less(get(t_84119, NM(1211), SITE(132571)), Value(0.0), 1); t212283 ? Value(t212283) : ({ const Value t212281 = self; ({ const Value t212282[] = {t_84119}; invoke(t212281, NM(3212), SITE(132572), t212282, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_84120, NM(1838), SITE(132570)), Value(0.0)) ? 1.0 : (equal(get(c2_84120, NM(1838), SITE(132569)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t212284 = true; set(self, NM(2201), Value(t212284), SITE(132573)); t212284; });
(void)({ const Value t212285 = self; ({ const Value t212286[] = {TX(7680), t_84119}; invoke(t212285, NM(2725), SITE(132574), t212286, uint32_t(2)); }); });
}
}
return undefined;
}
// function 129953
Value w14576(const Call& c) { (void)c;     Value h4_84806 = c[0]; 
return h4_84806;
}
// draw 131196
Value w14674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85488 = c[0]; Value rival_85489 = c[1]; Value dt_85490 = c[2]; 
(void)({ const Value t216294 = get(self, NM(81), SITE(136139)); ({ const Value t216295[] = {Value(!truthy(({ Value t216297; t216297 = ({ const Value t216298 = get(self, NM(1441), SITE(136140)); if (t216298.none()) goto L216296; get(t216298, NM(1690), SITE(136141)); }); L216296: t216297; })))}; invoke(t216294, NM(2274), SITE(136142), t216295, uint32_t(1)); }); });
{ Finally fin_216299([&] {
(void)({ const Value t216300 = get(self, NM(81), SITE(136143)); invoke(t216300, NM(82), SITE(136144), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t216301 = self; ({ const Value t216302[] = {t_85488, rival_85489, dt_85490}; invoke(t216301, NM(229), SITE(136145), t216302, uint32_t(3)); }); });
}
}
return undefined;
}
// add 131574
Value w14722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_85675 = c[0]; 
double id_85676 = ({ const Value t216901 = G.D7_3933; const double t216903 = num(get(t216901, NM(469), SITE(136760))); const double t216904 = (t216903 + 1.0); set(t216901, NM(469), Value(t216904), SITE(136761)); t216903; }); Value from3_85677 = ({ const Value t216905[] = {get(G.D7_3933, NM(907), SITE(136762))}; call(G.pre_3929, undefined, t216905, uint32_t(1)); }); Value n3_85678 = ({ const Value t216910 = ({ const Value t216908 = ({ const Value t216907 = ({ const Value t216906 = name_85675; truthy(t216906) ? t216906 : TX(26); }); invoke(t216907, NM(1025), SITE(136763), nullptr, uint32_t(0)); }); ({ const Value t216909[] = {Value(0.0), Value(18.0)}; invoke(t216908, NM(187), SITE(136764), t216909, uint32_t(2)); }); }); truthy(t216910) ? t216910 : glue({TX(13316), Value((id_85676 + 1.0))}); });
for (Walk t216911(G.TAKE_3932); t216911.next();) { Value k_85679 = t216911.now();
{
Value v_85680 = ({ const Value t216912 = global(NM(3289), SITE(136765)); ({ const Value t216913[] = {add(from3_85677, k_85679)}; invoke(t216912, NM(3290), SITE(136766), t216913, uint32_t(1)); }); });
if (!looseEqual(v_85680, null)) {
(void)({ const Value t216914 = global(NM(3289), SITE(136767)); ({ const Value t216915[] = {add(({ const Value t216916[] = {Value(id_85676)}; call(G.pre_3929, undefined, t216916, uint32_t(1)); }), k_85679), v_85680}; invoke(t216914, NM(3292), SITE(136768), t216915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216917 = get(G.D7_3933, NM(83), SITE(136769)); ({ const Value t216918[] = {made(SHAPE(2053), {Value(id_85676), n3_85678, ({ const Value t216919 = global(NM(486), SITE(136770)); invoke(t216919, NM(907), SITE(136771), nullptr, uint32_t(0)); })})}; invoke(t216917, NM(5), SITE(136772), t216918, uint32_t(1)); }); });
(void)({ const double t216920 = id_85676; set(G.D7_3933, NM(907), Value(t216920), SITE(136773)); t216920; });
(void)({ const Value t216921 = self; invoke(t216921, NM(54), SITE(136774), nullptr, uint32_t(0)); });
return Value(id_85676);
}
// again 132456
Value w14809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217778 = self; invoke(t217778, NM(1313), SITE(137669), nullptr, uint32_t(0)); });
(void)({ const double t217779 = 0.0; set(self, NM(1999), Value(t217779), SITE(137670)); t217779; });
(void)({ const double t217780 = 0.0; set(self, NM(3333), Value(t217780), SITE(137671)); t217780; });
(void)({ const Value t217783 = ({ const Value t217781 = get(self, NM(418), SITE(137672)); ({ const Value t217782[] = {Value(function(w14810, "", 1, {}, 2))}; invoke(t217781, NM(4), SITE(137673), t217782, uint32_t(1)); }); }); set(self, NM(418), t217783, SITE(137674)); t217783; });
double one7_85902 = 0.0;
for (Walk t217784(({ Arr* t217785 = array(1); spread(t217785, get(self, NM(1323), SITE(137675))); Value{t217785}; })); t217784.next();) { Value v_85904 = t217784.now();
if ((({ Value t217786 = get(v_85904, NM(479), SITE(137676)); (num(t217786) - num(get(self, NM(93), SITE(137677)))); }) > 2.5)) {
(void)({ const Value t217787 = self; ({ const Value t217788[] = {v_85904, Value((truthy(({ const double t217789 = one7_85902; one7_85902 = (t217789 + 1.0); t217789; })) ? 0.9 : 2.5))}; invoke(t217787, NM(881), SITE(137678), t217788, uint32_t(2)); }); });
}
}
return undefined;
}
// decode 133066
Value w14881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86136 = c[0]; 
return ({ const Value t218791 = ({ const Value t218789 = ({ const Value t218787 = self; ({ const Value t218788[] = {id_86136}; invoke(t218787, NM(1213), SITE(138646), t218788, uint32_t(1)); }); }); ({ const Value t218790[] = {Value(function(w14882, "", 1, {self}, 2))}; invoke(t218789, NM(1224), SITE(138647), t218790, uint32_t(1)); }); }); ({ const Value t218792[] = {Value(function(w14884, "", 0, {}, 2))}; invoke(t218791, NM(2311), SITE(138648), t218792, uint32_t(1)); }); });
}
// function 133283
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_86248 = c[0]; 
return Value((({ Value t219371 = ({ const Value t219368[] = {e_86248, TX(1764), TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219368, uint32_t(4)); }); (num(t219371) * num(({ const Value t219369 = e_86248; ({ const Value t219370[] = {Value(0.0), Value(5.0)}; invoke(t219369, NM(350), SITE(139067), t219370, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133381
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value e_86338 = c[0]; 
return Value((({ Value t219987 = ({ Value t219985 = ({ const Value t219983[] = {e_86338, TX(13529), TX(1842), TX(13524), TX(13530)}; call(G.at9_3975, undefined, t219983, uint32_t(5)); }); add(t219985, Value((equal(get(e_86338, NM(62), SITE(139360)), TX(13528)) ? (0.5 * num(({ const Value t219984[] = {e_86338, TX(7380), TX(7431), TX(1842), TX(13517)}; call(G.at9_3975, undefined, t219984, uint32_t(5)); }))) : 0.0))); }); (num(t219987) * num(({ const Value t219986[] = {e_86338, Value(1.6), Value(3.5)}; call(G.airy_3980, undefined, t219986, uint32_t(3)); }))); }) * 0.8));
}
// open7 133447
Value w15094(const Call& c) { (void)c;     Value a2_86401 = c[0]; Value b_86402 = c[1]; Value t220461 = c[2]; if (t220461.undef()) t220461 = Value(8.0); Value t_86403 = t220461; 
return Value(function(w15095, "", 1, {a2_86401, b_86402, t_86403}, 2));
}
// function 133591
Value w15177(const Call& c) { (void)c;     Value e_86492 = c[0]; 
return Value(({ double t220909 = ({ double t220908 = ({ Value t220905 = ({ const Value t220901 = e_86492; ({ const Value t220902[] = {TX(77), TX(7219), TX(1654), TX(168), TX(1760), TX(1573), TX(97)}; invoke(t220901, NM(6), SITE(139801), t220902, uint32_t(7)); }); }); (num(t220905) * (truthy(({ const Value t220903 = e_86492; ({ const Value t220904[] = {TX(1569)}; invoke(t220903, NM(6), SITE(139802), t220904, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220908 * num(({ const Value t220906 = e_86492; ({ const Value t220907[] = {Value((-3.0)), Value(2.0)}; invoke(t220906, NM(350), SITE(139803), t220907, uint32_t(2)); }); }))); }); (t220909 * (truthy(get(e_86492, NM(2879), SITE(139804))) ? 0.5 : 1.4)); }));
}
// function 134770
Value w15397(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87084 = c[0]; 
return element(element(H5_87068, k2_87084), 1.0);
}
// function 135782
Value w15509(const Call& c) { (void)c;   const Value lim9_87534 = c.fn->held_()[0];  Value c2_87546 = c[0]; 
return Value(({ Value t224877 = get(c2_87546, NM(1010), SITE(143326)); less(t224877, add(lim9_87534, Value(0.001)), 2); }));
}
// function 137290
Value w15646(const Call& c) { (void)c;     Value p_88306 = c[0]; Value q2_88307 = c[1]; 
return Value(({ Value t227078 = element(q2_88307, 0.0); (num(t227078) - num(element(p_88306, 0.0))); }));
}
// useNames 139634
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88976 = c[0]; 
(void)(G.given_4150 = f3_88976);
return undefined;
}
// a 139641
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value i_88985 = c[0]; 
return ({ Value t229207 = (truthy(({ const Value t229203 = regex(TX(13791), ""); ({ const Value t229204[] = {({ const Value t229205[] = {i_88985}; call(G.carName_4149, undefined, t229205, uint32_t(1)); })}; invoke(t229203, NM(186), SITE(147603), t229204, uint32_t(1)); }); })) ? TX(13787) : TX(13788)); add(t229207, ({ const Value t229206[] = {i_88985}; call(G.carName_4149, undefined, t229206, uint32_t(1)); })); });
}
// coatFor 139821
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_89037 = c[0]; Value i_89038 = c[1]; Value id_89039 = c[2]; 
Value q2_89040 = ({ const Value t229291[] = {seed2_89037, id_89039, Value(1.0)}; call(G.die_4210, undefined, t229291, uint32_t(3)); }); Value r_89041 = ({ const Value t229292[] = {seed2_89037, id_89039, Value(2.0)}; call(G.die_4210, undefined, t229292, uint32_t(3)); }); Value l_89042 = ({ const Value t229296 = ({ Value t229294; t229294 = ({ const Value t229295 = element(G.PAINTS_1068, i_89038); if (t229295.none()) goto L229293; lengthOf(t229295, SITE(147670)); }); L229293: t229294; }); truthy(t229296) ? t229296 : Value(1.0); });
return (less(q2_89040, Value(0.86), 0) ? Value(std::floor(({ double t229297 = (((num(r_89041) * num(r_89041)) * 0.55) * num(l_89042)); (t229297 + ((num(r_89041) * 0.45) * num(l_89042))); }))) : (less(q2_89040, Value(0.97), 0) ? get(({ Value t229298 = G.PLAIN3_1072; element(t229298, std::floor((num(r_89041) * num(lengthOf(G.PLAIN3_1072, SITE(147671)))))); }), NM(99), SITE(147672)) : (less(r_89041, Value(0.7), 0) ? TX(2578) : TX(13797))));
}
// function 139940
Value w15908(const Call& c) { (void)c;     Value x_89101 = c[0]; 
return Value(!looseEqual(x_89101, null));
}
// text 140385
Value w15987(const Call& c) { (void)c;      
return TX(13844);
}
// title 140396
Value w16027(const Call& c) { (void)c;      
return TX(13867);
}
// testdrive 140540
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89260 = c[0]; Value id_89261 = c[1]; 
(void)({ const Value t229718[] = {s2_89260}; call(G.free2_4290, undefined, t229718, uint32_t(1)); });
Value l_89262 = ({ const Value t229719 = get(s2_89260, NM(1654), SITE(148006)); ({ const Value t229720[] = {Value(function(w16050, "", 1, {id_89261}, 2))}; invoke(t229719, NM(326), SITE(148007), t229720, uint32_t(1)); }); });
(void)({ const Value t229721[] = {({ const Value t229722 = l_89262; !truthy(t229722) ? t229722 : Value(!truthy(get(l_89262, NM(1950), SITE(148008)))); }), TX(13872)}; call(G.need2_4289, undefined, t229721, uint32_t(2)); });
(void)({ const Value t229723[] = {s2_89260}; call(G.evening_4291, undefined, t229723, uint32_t(1)); });
(void)({ const Value t229724 = G.A2_4293; ({ const Value t229725[] = {s2_89260, id_89261}; invoke(t229724, NM(1859), SITE(148009), t229725, uint32_t(2)); }); });
(void)({ const bool t229726 = true; set(l_89262, NM(1950), Value(t229726), SITE(148010)); t229726; });
(void)({ const Value t229734 = ({ Arr* t229727 = array(1); spread(t229727, ({ const Value t229728[] = {({ Arr* t229729 = array(2); spread(t229729, get(l_89262, NM(1784), SITE(148011))); spread(t229729, ({ const Value t229732 = ({ const Value t229730 = get(get(l_89262, NM(898), SITE(148012)), NM(1801), SITE(148013)); ({ const Value t229731[] = {Value(function(w16051, "", 1, {}, 2))}; invoke(t229730, NM(4), SITE(148014), t229731, uint32_t(1)); }); }); ({ const Value t229733[] = {Value(function(w16052, "", 1, {}, 2))}; invoke(t229732, NM(41), SITE(148015), t229733, uint32_t(1)); }); })); Value{t229729}; })}; construct(global(NM(428), SITE(148016)), t229728, uint32_t(1)); })); Value{t229727}; }); set(l_89262, NM(1784), t229734, SITE(148017)); t229734; });
return undefined;
}
// RANK 142250
Value w16177(const Call& c) { (void)c;     Value q2_89606 = c[0]; 
return (truthy(get(q2_89606, NM(1420), SITE(148991))) ? Value(3.0) : (equal(get(q2_89606, NM(167), SITE(148990)), TX(2997)) ? Value(12.0) : (truthy(get(q2_89606, NM(192), SITE(148989))) ? Value(9.0) : ({ const Value t230976 = ({ Value t230975 = made(SHAPE(2249), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t230975, get(q2_89606, NM(9), SITE(148988))); }); !t230976.none() ? t230976 : Value(0.0); }))));
}
// briefing 142293
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89611 = c[0]; Value r_89612 = c[1]; 
return (equal(get(r_89612, NM(988), SITE(149026)), TX(3081)) ? TX(14097) : (equal(get(r_89612, NM(9), SITE(149025)), TX(3009)) ? glue({TX(14098), ({ const Value t230989[] = {get(get(s2_89611, NM(1899), SITE(149012)), NM(723), SITE(149013)), Value(3.0)}; call(G.sec4_4134, undefined, t230989, uint32_t(2)); }), TX(2621)}) : (equal(get(r_89612, NM(9), SITE(149024)), TX(2934)) ? TX(14099) : (truthy(get(r_89612, NM(59), SITE(149023))) ? TX(14100) : (truthy(get(r_89612, NM(1920), SITE(149022))) ? glue({TX(14101), ({ const Value t230990[] = {get(r_89612, NM(1921), SITE(149014))}; call(G.sec4_4134, undefined, t230990, uint32_t(1)); }), TX(2621)}) : (equal(get(r_89612, NM(9), SITE(149021)), TX(3020)) ? (truthy(get(get(get(s2_89611, NM(1899), SITE(149018)), NM(192), SITE(149019)), NM(775), SITE(149020))) ? TX(14102) : glue({({ const Value t230991[] = {get(get(get(s2_89611, NM(1899), SITE(149015)), NM(192), SITE(149016)), NM(1934), SITE(149017))}; call(G.money_4132, undefined, t230991, uint32_t(1)); }), TX(14103)})) : TX(14100)))))));
}
// function 142341
Value w16213(const Call& c) { (void)c;     Value __89670 = c[0]; Value k_89671 = c[1]; 
return add(TX(3365), k_89671);
}
// coated 143529
Value w16446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90152 = c[0]; Value V3_90153 = c[1]; Value s2_90154 = c[2]; 
Value q2_90155 = get(s2_90154, NM(2106), SITE(151284)); Value to_90156 = get(self, NM(990), SITE(151285)); Value rest5_90157 = ({ Obj* t232958 = object(2); copyInto(t232958, s2_90154); t232958->put(NM(2106), null); Value{t232958}; }); Value M6_90158 = ({ const Value t232963 = get(q2_90155, NM(807), SITE(151286)); !truthy(t232963) ? t232963 : ({ Value t232960; t232960 = ({ const Value t232961 = x_90152; const Value t232962 = get(t232961, NM(1291), SITE(151287)); if (t232962.none()) goto L232959; call(t232962, t232961, nullptr, uint32_t(0)); }); L232959: t232960; }); }); Value k_90159 = get(V3_90153, NM(107), SITE(151288)); Value X_90160 = ({ const Value t232964 = V3_90153; ({ const Value t232965[] = {get(get(self, NM(1153), SITE(151289)), NM(297), SITE(151290))}; invoke(t232964, NM(76), SITE(151291), t232965, uint32_t(1)); }); });
if (truthy(get(q2_90155, NM(807), SITE(151292)))) {
{
(void)({ const Value t232966 = get(q2_90155, NM(127), SITE(151293)); set(self, NM(990), t232966, SITE(151294)); t232966; });
(void)({ const Value t232967 = self; ({ const Value t232968[] = {x_90152, V3_90153, rest5_90157}; invoke(t232967, NM(271), SITE(151295), t232968, uint32_t(3)); }); });
(void)({ const Value t232969 = to_90156; set(self, NM(990), t232969, SITE(151296)); t232969; });
}
} else {
(void)({ const Value t232970 = self; ({ const Value t232971[] = {x_90152, V3_90153, rest5_90157}; invoke(t232970, NM(271), SITE(151297), t232971, uint32_t(3)); }); });
}
if (truthy(({ const Value t232972 = M6_90158; !truthy(t232972) ? t232972 : lengthOf(get(q2_90155, NM(807), SITE(151298)), SITE(151299)); }))) {
{
Value W6_90161 = get(get(x_90152, NM(1461), SITE(151300)), NM(51), SITE(151301)); Value H5_90162 = get(get(x_90152, NM(1461), SITE(151302)), NM(338), SITE(151303)); Value page4_90163 = Value(function(w16447, "page4", 1, {W6_90161, H5_90162, M6_90158, self}, 2)); Value a2_90164 = ({ const Value t232973[] = {Value(0.0)}; call(page4_90163, undefined, t232973, uint32_t(1)); }); Value b_90165 = ({ const Value t232974[] = {Value(1.0)}; call(page4_90163, undefined, t232974, uint32_t(1)); });
(void)({ const Value t232975 = self; ({ const Value t232976[] = {a2_90164, V3_90153, rest5_90157}; invoke(t232975, NM(271), SITE(151304), t232976, uint32_t(3)); }); });
(void)({ const Value t232977 = TX(2247); set(b_90165, NM(49), t232977, SITE(151305)); t232977; });
(void)({ const double t232978 = 0.34; set(b_90165, NM(151), Value(t232978), SITE(151306)); t232978; });
for (Walk t232979(get(q2_90155, NM(807), SITE(151307))); t232979.next();) { const Value t232980 = listOf(t232979.now()); Value x02_90168 = element(t232980, 0.0); Value x12_90169 = element(t232980, 1.0); Value y02_90170 = element(t232980, 2.0); Value y12_90171 = element(t232980, 3.0);
{ double n3_90172 = 0.0;
for (; (n3_90172 < 8.0); (n3_90172 = (n3_90172 + 1.0))) {
{
double e_90173 = (((n3_90172 - 5.0) * 0.022) * num(k_90159));
(void)({ const Value t232982 = b_90165; ({ const Value t232983[] = {Value((num(add(X_90160, Value((num(x02_90168) * num(k_90159))))) - e_90173)), Value((({ Value t232984 = get(V3_90153, NM(33), SITE(151308)); (num(t232984) - (num(y12_90171) * num(k_90159))); }) - e_90173)), Value((((num(x12_90169) - num(x02_90168)) * num(k_90159)) + (2.0 * e_90173))), Value((((num(y12_90171) - num(y02_90170)) * num(k_90159)) + (2.0 * e_90173)))}; invoke(t232982, NM(235), SITE(151309), t232983, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t232985 = a2_90164; ({ const Value t232986[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232985, NM(1008), SITE(151310), t232986, uint32_t(6)); }); });
(void)({ const Value t232987 = TX(1723); set(a2_90164, NM(273), t232987, SITE(151311)); t232987; });
(void)({ const Value t232988 = a2_90164; ({ const Value t232989[] = {get(b_90165, NM(1461), SITE(151312)), Value(0.0), Value(0.0)}; invoke(t232988, NM(152), SITE(151313), t232989, uint32_t(3)); }); });
(void)({ const Value t232990 = x_90152; invoke(t232990, NM(54), SITE(151314), nullptr, uint32_t(0)); });
(void)({ const Value t232991 = x_90152; ({ const Value t232992[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232991, NM(1008), SITE(151315), t232992, uint32_t(6)); }); });
(void)({ const Value t232993 = x_90152; ({ const Value t232994[] = {get(a2_90164, NM(1461), SITE(151316)), Value(0.0), Value(0.0)}; invoke(t232993, NM(152), SITE(151317), t232994, uint32_t(3)); }); });
(void)({ const Value t232995 = x_90152; invoke(t232995, NM(61), SITE(151318), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_90155, NM(816), SITE(151319)))) {
(void)({ const Value t232996 = self; ({ const Value t232997[] = {x_90152, V3_90153, get(q2_90155, NM(816), SITE(151320))}; invoke(t232996, NM(816), SITE(151321), t232997, uint32_t(3)); }); });
}
return undefined;
}
// at 144025
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90358 = c[0]; 
Value m3_90359 = ({ Value t233435 = get(self, NM(877), SITE(151723)); Value t233436 = get(self, NM(107), SITE(151724)); f4697(t_90358, t233435, t233436, get(get(self, NM(80), SITE(151725)), NM(799), SITE(151726))); });
if (truthy(get(m3_90359, NM(896), SITE(151727)))) {
return null;
}
if (truthy(({ const Value t233438 = get(m3_90359, NM(10), SITE(151728)); !truthy(t233438) ? t233438 : Value(({ Value t233437 = get(m3_90359, NM(79), SITE(151729)); !equal(t233437, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t233439 = 1.0; set(m3_90359, NM(606), Value(t233439), SITE(151730)); t233439; });
}
return m3_90359;
}
// board7 144083
Value w16547(const Call& c) { (void)c;     Value x_90376 = c[0]; Value t233452 = c[1]; if (t233452.undef()) t233452 = Value(1.0); Value d_90377 = t233452; 
return Value(function(w16548, "", 1, {x_90376, d_90377}, 2));
}
// fits 144235
Value w16561(const Call& c) { (void)c;     Value G14_90405 = c[0]; 
return get(G14_90405, NM(898), SITE(151751));
}
// function 145131
Value w16667(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90727 = c[0]; 
(void)({ const Value t234311 = p2_90727; ({ const Value t234312[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4438}; invoke(t234311, NM(80), SITE(152327), t234312, uint32_t(4)); }); });
(void)({ const Value t234313 = p2_90727; ({ const Value t234314[] = {Value(0.0), Value(0.0), Value(0.02), TX(3974), Value(0.0)}; invoke(t234313, NM(80), SITE(152328), t234314, uint32_t(5)); }); });
(void)({ const Value t234315 = p2_90727; ({ const Value t234316[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4438, Value(0.005)}; invoke(t234315, NM(156), SITE(152329), t234316, uint32_t(3)); }); });
return undefined;
}
// function 145179
Value w16683(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90758 = c[0]; 
const Value t234424 = c2_90758; needObject(t234424); Value P14_90759 = get(t234424, NM(601), SITE(152406)); Value x_90760 = add(get(get(get(P14_90759, NM(6), SITE(152407)), NM(2070), SITE(152408)), NM(0), SITE(152409)), Value(0.1)); Value w_90761 = ({ const Value t234425[] = {TX(2706), get(P14_90759, NM(420), SITE(152410)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234425, uint32_t(3)); });
(void)({ const Value t234428 = ({ const Value t234426 = w_90761; ({ const Value t234427[] = {x_90760, Value(1.0)}; invoke(t234426, NM(886), SITE(152411), t234427, uint32_t(2)); }); }); ({ const Value t234429[] = {Value(1.0)}; invoke(t234428, NM(613), SITE(152412), t234429, uint32_t(1)); }); });
Value t0_90762 = get(w_90761, NM(93), SITE(152413));
(void)({ const Value t234434 = ({ const Value t234432 = ({ const Value t234430 = w_90761; ({ const Value t234431[] = {TX(3792), Value(1.5), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.2), Value(0.24)})})})}; invoke(t234430, NM(890), SITE(152414), t234431, uint32_t(3)); }); }); ({ const Value t234433[] = {add(x_90760, Value(0.5)), Value(0.8)}; invoke(t234432, NM(886), SITE(152415), t234433, uint32_t(2)); }); }); ({ const Value t234435[] = {Value(1.0)}; invoke(t234434, NM(613), SITE(152416), t234435, uint32_t(1)); }); });
Value t2_90763 = get(w_90761, NM(93), SITE(152417));
(void)({ const Value t234440 = ({ const Value t234438 = ({ const Value t234436 = w_90761; ({ const Value t234437[] = {TX(3792), Value(1.5), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.2), Value(0.1)})})})}; invoke(t234436, NM(890), SITE(152418), t234437, uint32_t(3)); }); }); ({ const Value t234439[] = {add(x_90760, Value(0.95)), Value(0.8)}; invoke(t234438, NM(886), SITE(152419), t234439, uint32_t(2)); }); }); ({ const Value t234441[] = {Value(1.0)}; invoke(t234440, NM(613), SITE(152420), t234441, uint32_t(1)); }); });
Value t3_90764 = get(w_90761, NM(93), SITE(152421));
(void)({ const Value t234442 = w_90761; ({ const Value t234443[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.2), Value(0.3)})})})}; invoke(t234442, NM(890), SITE(152422), t234443, uint32_t(3)); }); });
Value t1_90765 = get(w_90761, NM(93), SITE(152423));
(void)({ const Value t234448 = ({ const Value t234446 = ({ const Value t234444 = w_90761; ({ const Value t234445[] = {TX(797), Value(1.6)}; invoke(t234444, NM(890), SITE(152424), t234445, uint32_t(2)); }); }); ({ const Value t234447[] = {get(P14_90759, NM(420), SITE(152425)), Value(1.0)}; invoke(t234446, NM(886), SITE(152426), t234447, uint32_t(2)); }); }); invoke(t234448, NM(82), SITE(152427), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90761, NM(93), SITE(152428)), listed({listed({Value((num(t1_90765) - 3.2)), TX(2706), TX(14729)})}), ({ const Value t234449 = listed({add(t0_90762, Value(0.02)), add(t0_90762, Value(1.5)), t2_90763, add(t2_90763, Value(1.5)), t3_90764, t1_90765}); ({ const Value t234450[] = {Value(function(w16684, "", 2, {}, 2))}; invoke(t234449, NM(41), SITE(152429), t234450, uint32_t(1)); }); }), Value(function(w16685, "at", 1, {w_90761, t0_90762, t1_90765}, 2))});
}
// LIVE 145291
Value w16739(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4505;
}
// function 146461
Value w16851(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91076 = c.fn->held_()[0];  Value p_91077 = c[0]; 
return ({ const Value t235373[] = {p_91077, get(c2_91076, NM(93), SITE(153088)), get(c2_91076, NM(81), SITE(153089))}; call(G.boiler_4530, undefined, t235373, uint32_t(3)); });
}
// function 147940
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value col_91621 = c.fn->held_()[0]; const Value q2_91620 = c.fn->held_()[1]; const Value down5_91622 = c.fn->held_()[2];  Value x_91623 = c[0]; Value V3_91624 = c[1]; Value X_91625 = c[2]; 
Value k_91626 = get(V3_91624, NM(107), SITE(154019)); Value c2_91627 = ({ const Value t236824[] = {col_91621}; call(G.rgb7_4614, undefined, t236824, uint32_t(1)); }); Value gx_91628 = ({ const Value t236825[] = {Value(({ Value t236826 = get(q2_91620, NM(0), SITE(154020)); (num(t236826) - G.GAP4_4612); }))}; call(X_91625, undefined, t236825, uint32_t(1)); }); double y_91629 = ({ Value t236827 = get(V3_91624, NM(33), SITE(154021)); (num(t236827) - (num(get(q2_91620, NM(33), SITE(154022))) * num(k_91626))); }); Value tx_91630 = ({ const Value t236828[] = {get(q2_91620, NM(0), SITE(154023))}; call(X_91625, undefined, t236828, uint32_t(1)); }); double h4_91631 = ((G.FAN_4613 / 2.0) * num(k_91626)); Value g_91632 = ({ const Value t236829 = x_91623; ({ const Value t236830[] = {gx_91628, Value(0.0), tx_91630, Value(0.0)}; invoke(t236829, NM(225), SITE(154024), t236830, uint32_t(4)); }); });
(void)({ const Value t236831 = g_91632; ({ const Value t236832[] = {Value(0.0), f17066(0.9, c2_91627)}; invoke(t236831, NM(226), SITE(154025), t236832, uint32_t(2)); }); });
(void)({ const Value t236833 = g_91632; ({ const Value t236834[] = {Value(0.25), f17066(0.42, c2_91627)}; invoke(t236833, NM(226), SITE(154026), t236834, uint32_t(2)); }); });
(void)({ const Value t236835 = g_91632; ({ const Value t236836[] = {Value(1.0), f17066(0.1, c2_91627)}; invoke(t236835, NM(226), SITE(154027), t236836, uint32_t(2)); }); });
(void)({ const Value t236837 = g_91632; set(x_91623, NM(49), t236837, SITE(154028)); t236837; });
(void)({ const Value t236838 = x_91623; invoke(t236838, NM(132), SITE(154029), nullptr, uint32_t(0)); });
(void)({ const Value t236839 = x_91623; ({ const Value t236840[] = {gx_91628, Value((y_91629 - (0.008 * num(k_91626))))}; invoke(t236839, NM(139), SITE(154030), t236840, uint32_t(2)); }); });
(void)({ const Value t236841 = x_91623; ({ const Value t236842[] = {tx_91630, Value((y_91629 - h4_91631))}; invoke(t236841, NM(138), SITE(154031), t236842, uint32_t(2)); }); });
(void)({ const Value t236843 = x_91623; ({ const Value t236844[] = {add(tx_91630, Value((0.035 * num(k_91626)))), Value(y_91629), tx_91630, Value((y_91629 + h4_91631))}; invoke(t236843, NM(322), SITE(154032), t236844, uint32_t(4)); }); });
(void)({ const Value t236845 = x_91623; ({ const Value t236846[] = {gx_91628, Value((y_91629 + (0.008 * num(k_91626))))}; invoke(t236845, NM(138), SITE(154033), t236846, uint32_t(2)); }); });
(void)({ const Value t236847 = x_91623; invoke(t236847, NM(137), SITE(154034), nullptr, uint32_t(0)); });
(void)({ const Value t236848 = x_91623; invoke(t236848, NM(134), SITE(154035), nullptr, uint32_t(0)); });
{ double n3_91635 = 0.0;
for (; (n3_91635 < 7.0); (n3_91635 = (n3_91635 + 1.0))) {
{
Value u_91636 = ({ Value t236850 = get(q2_91620, NM(93), SITE(154036)); f45(t236850, 1.5, n3_91635, Value(7.0), undefined); }); double r_91637 = ((0.06 + (0.2 * num(u_91636))) * num(k_91626)); double s2_91638 = std::sin((n3_91635 * 2.7));
(void)({ Value t236851 = add(tx_91630, Value((((0.02 - (num(u_91636) * 0.34)) + (0.1 * s2_91638)) * num(k_91626)))); double t236852 = (y_91629 + (((s2_91638 * 0.16) + (truthy(down5_91622) ? (num(u_91636) * num(add(get(q2_91620, NM(33), SITE(154037)), Value(0.1)))) : ((-num(u_91636)) * 0.18))) * num(k_91626))); f1825(x_91623, t236851, Value(t236852), Value(r_91637), Value(r_91637), c2_91627, Value((0.24 * (1.0 - num(u_91636))))); });
}
} }
return undefined;
}
// function 148894
Value w17124(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91782 = c[0]; 
Value w_91783 = ({ const Value t237070[] = {TX(2705), get(get(c2_91782, NM(601), SITE(154207)), NM(420), SITE(154208))}; construct(G.Way2_4405, t237070, uint32_t(2)); });
(void)({ const Value t237077 = ({ const Value t237075 = ({ const Value t237073 = ({ const Value t237071 = w_91783; ({ const Value t237072[] = {Value(1.0)}; invoke(t237071, NM(613), SITE(154209), t237072, uint32_t(1)); }); }); ({ const Value t237074[] = {TX(716), Value(6.4), made(SHAPE(92), {TX(46)})}; invoke(t237073, NM(890), SITE(154210), t237074, uint32_t(3)); }); }); ({ const Value t237076[] = {TX(773), Value(1.6)}; invoke(t237075, NM(890), SITE(154211), t237076, uint32_t(2)); }); }); invoke(t237077, NM(82), SITE(154212), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91783, NM(93), SITE(154213)), listed({listed({Value(1.2), TX(2705), TX(46)})}), Value(array()), Value(function(w17125, "at", 1, {w_91783}, 2))});
}
// part 149350
Value w17243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92075 = c[0]; 
return ({ const Value t237815 = get(self, NM(891), SITE(154830)); const Value t237816 = k_92075; Value t237814 = element(t237815, t237816); if (!truthy(t237814)) { t237814 = ({ const Value t237817 = self; ({ const Value t237818[] = {get(self, NM(41), SITE(154831)), element(get(get(self, NM(41), SITE(154832)), NM(506), SITE(154833)), k_92075), k_92075}; invoke(t237817, NM(1011), SITE(154834), t237818, uint32_t(3)); }); }); put(t237815, t237816, t237814); } t237814; });
}
// function 149668
Value w17275(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value k_92175 = c[0]; 
return ({ const Value t238149[] = {I2_92158, k_92175}; call(G.takes_4685, undefined, t238149, uint32_t(2)); });
}
// function 150199
Value w17350(const Call& c) { (void)c;   const double m3_92370 = num(c.fn->held_()[0]);  Value q2_92375 = c[0]; 
return Value(less(element(q2_92375, 2.0), Value(m3_92370), 0));
}
// X 150261
Value w17360(const Call& c) { (void)c;   const double cx_92405 = num(c.fn->held_()[0]); const double k_92401 = num(c.fn->held_()[1]);  Value m3_92407 = c[0]; 
return Value((cx_92405 + (num(m3_92407) * k_92401)));
}
// into 150630
Value w17433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92636 = c[0]; 
(void)({ const Value t239871 = room7_92636; set(get(get(self, NM(331), SITE(156839)), NM(2341), SITE(156840)), NM(392), t239871, SITE(156841)); t239871; });
(void)({ const Value t239872 = get(self, NM(331), SITE(156842)); invoke(t239872, NM(54), SITE(156843), nullptr, uint32_t(0)); });
(void)({ Value t239874; t239874 = ({ const Value t239878 = ({ const Value t239875 = get(get(self, NM(204), SITE(156844)), NM(3734), SITE(156845)); if (t239875.none()) goto L239873; const Value t239876 = get(t239875, NM(2234), SITE(156846)); if (t239876.none()) goto L239873; ({ const Value t239877[] = {TX(15118)}; call(t239876, t239875, t239877, uint32_t(1)); }); }); ({ const Value t239879[] = {Value(function(w17434, "", 1, {room7_92636}, 2))}; invoke(t239878, NM(12), SITE(156847), t239879, uint32_t(1)); }); }); L239873: t239874; });
return undefined;
}
// function 150647
Value w17440(const Call& c) { (void)c;     Value l_92655 = c[0]; 
return Value(equal(get(l_92655, NM(988), SITE(156900)), TX(2795)));
}
// frame 151344
Value w17548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t240486 = listOf(c[0]); Value m3_92923 = element(t240486, 0.0); Value y_92924 = element(t240486, 1.0); Value z_92925 = element(t240486, 2.0); 
Value V3_92926 = get(self, NM(2067), SITE(157368)); Value X_92927 = ({ const Value t240487 = V3_92926; ({ const Value t240488[] = {m3_92923}; invoke(t240487, NM(76), SITE(157369), t240488, uint32_t(1)); }); }); double Y_92928 = ({ Value t240489 = get(V3_92926, NM(33), SITE(157370)); (num(t240489) - (num(y_92924) * num(get(V3_92926, NM(107), SITE(157371))))); });
(void)(z_92925 = Value(({ Value t240491 = z_92925; Jmin(num(t240491), (({ Value t240490 = get(V3_92926, NM(32), SITE(157372)); (num(t240490) / num(get(V3_92926, NM(107), SITE(157373)))); }) / 0.7)); })));
return made(SHAPE(2417), {z_92925, ({ const Value t240492[] = {X_92927, Value(({ double t240493 = (num(get(V3_92926, NM(32), SITE(157374))) / 2.0); (t240493 / num(z_92925)); })), Value(({ Value t240495 = get(V3_92926, NM(32), SITE(157375)); (num(t240495) - ({ double t240494 = (num(get(V3_92926, NM(32), SITE(157376))) / 2.0); (t240494 / num(z_92925)); })); }))}; call(G.clamp44_4749, undefined, t240492, uint32_t(3)); }), ({ const Value t240496[] = {Value(Y_92928), Value(({ double t240497 = (num(get(V3_92926, NM(155), SITE(157377))) / 2.0); (t240497 / num(z_92925)); })), Value(({ Value t240499 = get(V3_92926, NM(155), SITE(157378)); (num(t240499) - ({ double t240498 = (num(get(V3_92926, NM(155), SITE(157379))) / 2.0); (t240498 / num(z_92925)); })); }))}; call(G.clamp44_4749, undefined, t240496, uint32_t(3)); })});
}
// open 151372
Value w17556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_92938 = c[0]; Value done2_92939 = c[1]; 
Value F6_92940 = ({ Value t240550; t240550 = ({ const Value t240551 = G.FILMS4_4747; const Value t240552 = element(t240551, ({ Value t240554; t240554 = ({ const Value t240555 = f3_92938; if (t240555.none()) goto L240553; get(t240555, NM(1), SITE(157409)); }); L240553: t240554; })); if (t240552.none()) goto L240549; ({ const Value t240556[] = {get(f3_92938, NM(755), SITE(157410))}; call(t240552, t240551, t240556, uint32_t(1)); }); }); L240549: t240550; });
if ((!truthy(F6_92940) || !truthy(({ const Value t240561 = ({ Value t240558; t240558 = ({ const Value t240559 = get(self, NM(3283), SITE(157411)); const Value t240560 = get(t240559, NM(2230), SITE(157412)); if (t240560.none()) goto L240557; call(t240560, t240559, nullptr, uint32_t(0)); }); L240557: t240558; }); !t240561.none() ? t240561 : Value(2.0); })))) {
{
(void)({ Value t240563; t240563 = ({ const Value t240564 = done2_92939; if (t240564.none()) goto L240562; call(t240564, undefined, nullptr, uint32_t(0)); }); L240562: t240563; });
return Value(false);
}
}
(void)({ const Value t240565 = done2_92939; set(self, NM(1290), t240565, SITE(157413)); t240565; });
(void)({ Value t240567; t240567 = ({ const Value t240568 = get(self, NM(870), SITE(157414)); if (t240568.none()) goto L240566; invoke(t240568, NM(3701), SITE(157415), nullptr, uint32_t(0)); }); L240566: t240567; });
(void)({ const Value t240570 = ({ const Value t240569 = get(F6_92940, NM(3687), SITE(157416)); invoke(t240569, NM(187), SITE(157417), nullptr, uint32_t(0)); }); set(self, NM(3687), t240570, SITE(157418)); t240570; });
(void)({ const Value t240573 = ({ const Value t240571 = get(self, NM(3687), SITE(157419)); ({ const Value t240572[] = {Value(function(w17557, "", 1, {self}, 2))}; invoke(t240571, NM(41), SITE(157420), t240572, uint32_t(1)); }); }); set(self, NM(1336), t240573, SITE(157421)); t240573; });
(void)({ const double t240574 = (-1.0); set(self, NM(1854), Value(t240574), SITE(157422)); t240574; });
(void)({ const Value t240575 = f3_92938; set(self, NM(154), t240575, SITE(157423)); t240575; });
(void)({ const bool t240576 = true; set(self, NM(171), Value(t240576), SITE(157424)); t240576; });
(void)({ Value t240580 = ({ const Value t240577 = get(self, NM(204), SITE(157426)); ({ const Value t240578[] = {TX(12642)}; invoke(t240577, NM(2232), SITE(157427), t240578, uint32_t(1)); }); }); ({ const Value t240579 = get(F6_92940, NM(1829), SITE(157425)); set(t240580, NM(2172), t240579, SITE(157428)); t240579; }); });
(void)({ const Value t240581 = get(self, NM(204), SITE(157429)); ({ const Value t240582[] = {TX(4430), get(F6_92940, NM(1829), SITE(157430))}; invoke(t240581, NM(2217), SITE(157431), t240582, uint32_t(2)); }); });
(void)({ Value t240585 = get(self, NM(1956), SITE(157433)); ({ const Value t240584 = ({ const Value t240583 = get(F6_92940, NM(60), SITE(157432)); truthy(t240583) ? t240583 : TX(26); }); set(t240585, NM(2172), t240584, SITE(157434)); t240584; }); });
(void)({ const Value t240586 = get(get(self, NM(290), SITE(157435)), NM(43), SITE(157436)); ({ const Value t240587[] = {TX(4333)}; invoke(t240586, NM(432), SITE(157437), t240587, uint32_t(1)); }); });
(void)({ const Value t240588 = get(self, NM(290), SITE(157438)); ({ const Value t240589[] = {get(self, NM(204), SITE(157439))}; invoke(t240588, NM(2208), SITE(157440), t240589, uint32_t(1)); }); });
(void)({ const Value t240592 = ({ const Value t240590 = get(self, NM(204), SITE(157441)); ({ const Value t240591[] = {TX(13329)}; invoke(t240590, NM(2232), SITE(157442), t240591, uint32_t(1)); }); }); ({ const Value t240593[] = {made(SHAPE(2458), {Value(true)})}; invoke(t240592, NM(3173), SITE(157443), t240593, uint32_t(1)); }); });
(void)({ const Value t240594 = self; invoke(t240594, NM(469), SITE(157444), nullptr, uint32_t(0)); });
return Value(true);
}
// smoke4 151492
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value p_92982 = c[0]; Value a2_92983 = c[1]; Value b_92984 = c[2]; Value r_92985 = c[3]; Value col_92986 = c[4]; Value al_92987 = c[5]; Value n3_92988 = c[6]; 
return ({ const Value t240719[] = {p_92982, a2_92983, b_92984, Value(function(w17580, "", 2, {r_92985, col_92986, al_92987, n3_92988}, 2))}; call(G.px2_4769, undefined, t240719, uint32_t(4)); });
}
// box 151690
Value w17602(const Call& c) { (void)c;     Value v_93126 = c[0]; 
return listed({Value(((0.62 - (num(v_93126) / 2.0)) - 0.4)), Value(((0.62 + (num(v_93126) / 2.0)) + 0.4))});
}
// on 151935
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93291 = c[0]; Value n3_93292 = c[1]; 
return Value(({ Value t241373 = ({ const Value t241371[] = {get(c2_93291, NM(93), SITE(157865)), element(G.LOTS3_4796, n3_93292), add(element(G.LOTS3_4796, n3_93292), Value(0.16))}; call(G.st_4762, undefined, t241371, uint32_t(3)); }); (num(t241373) * (0.8 + (0.2 * num(({ const Value t241372[] = {get(c2_93291, NM(93), SITE(157866)), add(element(G.LOTS3_4796, n3_93292), Value(0.1)), add(element(G.LOTS3_4796, n3_93292), Value(1.3))}; call(G.st_4762, undefined, t241372, uint32_t(3)); }))))); }));
}
// function 152849
Value w17731(const Call& c) { (void)c;     Value p2_93732 = c[0]; 
return ({ const Value t242750 = p2_93732; ({ const Value t242751[] = {Value(0.0), Value(0.0), Value(1.02), TX(15443), Value(0.0)}; invoke(t242750, NM(80), SITE(159087), t242751, uint32_t(5)); }); });
}
// function 153057
Value w17772(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]);  Value p_93897 = c[0]; 
(void)({ const Value t243116 = p_93897; ({ const Value t243117[] = {Value((((-w_93858) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15498), Value(0.0062)}; invoke(t243116, NM(586), SITE(159301), t243117, uint32_t(7)); }); });
(void)({ const Value t243118 = p_93897; ({ const Value t243119[] = {Value((((-w_93858) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15499), Value(0.004)}; invoke(t243118, NM(586), SITE(159302), t243119, uint32_t(7)); }); });
return undefined;
}
// function 153085
Value w17780(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_93914 = c.fn->held_()[0];  Value p2_93953 = c[0]; 
(void)({ const Value t243185 = ({ const Value t243184[] = {p2_93953, G.NAME_4832, u_93914, TX(15510), Value(0.0026)}; call(G.inked_4830, undefined, t243184, uint32_t(5)); }); set(self, NM(196), t243185, SITE(159333)); t243185; });
return undefined;
}
// constructor 153666
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94178 = c[0]; 
(void)({ const Value t243831[] = {app_94178, TX(15589), listed({TX(4234), TX(674), TX(4120), TX(4115), TX(965), TX(4341), TX(772), TX(4090)})}; superCall(self, c.fn, t243831, uint32_t(3), fresh); });
(void)({ const Value t243832 = get(self, NM(204), SITE(159838)); ({ const Value t243833[] = {TX(15389), TX(15590)}; invoke(t243832, NM(2217), SITE(159839), t243833, uint32_t(2)); }); });
return self;
}
// function 153839
Value w17881(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_94287 = c.fn->held_()[0];  Value p2_94315 = c[0]; 
for (Walk t244189(fire4_94287); t244189.next();) { const Value t244190 = listOf(t244189.now()); Value u_94316 = element(t244190, 0.0); Value q2_94317 = element(t244190, 1.0);
(void)({ const Value t244191 = self; ({ const Value t244192[] = {p2_94315, u_94316, q2_94317}; invoke(t244191, NM(1939), SITE(160047), t244192, uint32_t(3)); }); });
}
return undefined;
}
// till 154100
Value w17917(const Call& c) { (void)c;     Value p_94506 = c[0]; Value a2_94507 = c[1]; 
return ({ const Value t244534 = p_94506; ({ const Value t244535[] = {a2_94507, Value(0.99), Value(function(w17918, "", 1, {}, 2))}; invoke(t244534, NM(404), SITE(160224), t244535, uint32_t(3)); }); });
}
// function 154310
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94609 = c[0]; 
(void)({ const Value t244844 = p3_94609; ({ const Value t244845[] = {Value(0.0), Value(0.07), Value(0.065), TX(15168), G.INK21_4886}; invoke(t244844, NM(80), SITE(160348), t244845, uint32_t(5)); }); });
(void)({ const Value t244846 = p3_94609; ({ const Value t244847[] = {Value(0.0), Value(0.07), Value(0.05), TX(4107), Value(0.0)}; invoke(t244846, NM(80), SITE(160349), t244847, uint32_t(5)); }); });
(void)({ const Value t244848 = p3_94609; ({ const Value t244849[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15712)}; invoke(t244848, NM(97), SITE(160350), t244849, uint32_t(5)); }); });
(void)({ const Value t244850 = p3_94609; ({ const Value t244851[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_4886, Value(0.008)}; invoke(t244850, NM(156), SITE(160351), t244851, uint32_t(3)); }); });
return undefined;
}
// function 154711
Value w18013(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94780 = c[0]; 
(void)({ const Value t245257[] = {p3_94780, made(SHAPE(787), {TX(15748)})}; call(G.drum_3747, undefined, t245257, uint32_t(2)); });
(void)({ const Value t245258 = p3_94780; ({ const Value t245259[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15749), G.INK21_4886, Value(0.01)}; invoke(t245258, NM(97), SITE(160527), t245259, uint32_t(7)); }); });
(void)({ const Value t245260 = p3_94780; ({ const Value t245261[] = {TX(15750), TX(13003), G.INK21_4886, Value(0.008)}; invoke(t245260, NM(755), SITE(160528), t245261, uint32_t(4)); }); });
(void)({ const Value t245262 = p3_94780; ({ const Value t245263[] = {Value(0.255), Value(0.465), Value(0.011), TX(15694), Value(0.0)}; invoke(t245262, NM(80), SITE(160529), t245263, uint32_t(5)); }); });
(void)({ const Value t245264 = p3_94780; ({ const Value t245265[] = {Value(0.325), Value(0.465), Value(0.011), TX(15694), Value(0.0)}; invoke(t245264, NM(80), SITE(160530), t245265, uint32_t(5)); }); });
(void)({ const Value t245266 = p3_94780; ({ const Value t245267[] = {Value(0.29), Value(0.37), Value(0.014), TX(2477), Value(0.0)}; invoke(t245266, NM(80), SITE(160531), t245267, uint32_t(5)); }); });
return undefined;
}
// function 154778
Value w18022(const Call& c) { (void)c;     Value p2_94809 = c[0]; 
(void)({ const Value t245331 = p2_94809; ({ const Value t245332[] = {TX(15757), TX(13046), Value(0.0)}; invoke(t245331, NM(755), SITE(160553), t245332, uint32_t(3)); }); });
{ double i_94810 = 0.0;
for (; (i_94810 < 7.0); (i_94810 = (i_94810 + 1.0))) {
(void)({ const Value t245334 = p2_94809; ({ const Value t245335[] = {listed({listed({Value(((-0.13) + (i_94810 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_94810 * 0.043))), Value(0.028)})}), TX(15756), Value(0.009)}; invoke(t245334, NM(156), SITE(160554), t245335, uint32_t(3)); }); });
} }
return undefined;
}
// function 154905
Value w18049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94862 = c[0]; 
(void)({ const Value t245535 = p3_94862; ({ const Value t245536[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4193), G.INK21_4886, Value(0.02)}; invoke(t245535, NM(97), SITE(160620), t245536, uint32_t(7)); }); });
(void)({ const Value t245537 = p3_94862; ({ const Value t245538[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15793), G.INK21_4886}; invoke(t245537, NM(97), SITE(160621), t245538, uint32_t(6)); }); });
return undefined;
}
// function 155765
Value w18189(const Call& c) { (void)c;   const Value e_95166 = c.fn->held_()[0];  Value c2_95178 = c[0]; 
return Value(({ Value t246721 = get(c2_95178, NM(1), SITE(161609)); equal(t246721, get(get(e_95166, NM(192), SITE(161610)), NM(898), SITE(161611))); }));
}
// function 155816
Value w18214(const Call& c) { (void)c;     Value q2_95230 = c[0]; 
return Value(equal(get(get(q2_95230, NM(898), SITE(161729)), NM(78), SITE(161730)), Value(9.0)));
}
// ruled 156722
Value w18357(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t247909 = object(3); copyInto(t247909, get(G.S36_4966, NM(2184), SITE(162763))); t247909->put(NM(204), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))); t247909->put(NM(2158), Value(equal(get(G.S36_4966, NM(988), SITE(162764)), TX(15)))); Value{t247909}; });
}
// padPart 157272
Value w18490(const Call& c) { (void)c;     const Value t248482 = listOf(c[0]); Value n3_95615 = element(t248482, 0.0); Value x_95616 = element(t248482, 1.0); Value y_95617 = element(t248482, 2.0); Value i_95618 = c[1]; Value side7_95619 = c[2]; 
Value c2_95620 = add(TX(555), n3_95615); bool r_95621 = equal(side7_95619, TX(32)); double ly2_95622 = ((-229.0) + ((19.0 + (42.0 * num(i_95618))) * 1.875)); double ex_95623 = (r_95621 ? 330.0 : 0.0); double bend3_95624 = (r_95621 ? (312.0 - (num((less(i_95618, Value(3.0), 1) ? Value((7.0 - num(i_95618))) : i_95618)) * 5.0)) : (18.0 + (num((less(i_95618, Value(3.0), 1) ? Value((7.0 - num(i_95618))) : i_95618)) * 5.0)));
return glue({TX(16449), Value(ex_95623), TX(25), Value(ly2_95622), TX(183), Value(bend3_95624), TX(25), Value(ly2_95622), TX(183), x_95616, TX(25), y_95617, TX(16450), x_95616, TX(16451), y_95617, TX(16452)});
}
// padRow 157276
Value w18491(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95625 = c[0]; 
return ({ const Value t248485 = ({ const Value t248483 = element(G.PLACES5_4109, side7_95625); ({ const Value t248484[] = {Value(function(w18492, "", 1, {}, 2))}; invoke(t248483, NM(41), SITE(163360), t248484, uint32_t(1)); }); }); ({ const Value t248486[] = {TX(26)}; invoke(t248485, NM(42), SITE(163361), t248486, uint32_t(1)); }); });
}
// road 157346
Value w18515(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248626 = ({ const Value t248624 = global(NM(2), SITE(163463)); ({ const Value t248625[] = {G.TOUR_4089}; invoke(t248624, NM(415), SITE(163464), t248625, uint32_t(1)); }); }); ({ const Value t248627[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t248626, NM(268), SITE(163465), t248627, uint32_t(1)); }); });
}
// worth2 157367
Value w18534(const Call& c) { (void)c;     Value i_95665 = c[0]; 
return Value((!equal(get(get(i_95665, NM(2224), SITE(163538)), NM(81), SITE(163539)), TX(725)) ? num(get(i_95665, NM(470), SITE(163534))) : (less(get(i_95665, NM(470), SITE(163537)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t248688 = Value(Jpow(2.0, num(get(i_95665, NM(470), SITE(163535))))); ({ const Value t248689[] = {Value(3.0)}; invoke(t248688, NM(145), SITE(163536), t248689, uint32_t(1)); }); })))));
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w24, "townfolk.js:24 function"},
{(const void*)f154, "germanyview.js:11 r"},
{(const void*)w313, "road.js:23 function"},
{(const void*)f350, "road.js:52 owns"},
{(const void*)w370, "road.js:190 function"},
{(const void*)w399, "road.js:228 function"},
{(const void*)f442, "roadcars.js:165 officer"},
{(const void*)f497, "figure.js:188 straw"},
{(const void*)f618, "fauna.js:196 on13"},
{(const void*)w629, "fauna.js:275 function"},
{(const void*)w704, "stationroom.js:79 function"},
{(const void*)f732, "roadstop.js:27 lanes"},
{(const void*)w904, "stationlocal.js:99 n"},
{(const void*)w1033, "stationwild.js:17 function"},
{(const void*)w1063, "stationwild.js:30 function"},
{(const void*)g1135, "stationwild.js:58 function"}, {(const void*)w1135, "stationwild.js:58 function"},
{(const void*)g1149, "stationwild.js:62 function"}, {(const void*)w1149, "stationwild.js:62 function"},
{(const void*)w1202, "stationrest.js:58 function"},
{(const void*)g1230, "stationrest.js:69 function"}, {(const void*)w1230, "stationrest.js:69 function"},
{(const void*)w1376, "stationmoon.js:33 function"},
{(const void*)w1411, "stationlife.js:227 function"},
{(const void*)f1511, "carart.js:1219 bend3"},
{(const void*)f1576, "carart.js:1365 coat_"},
{(const void*)f1603, "carart.js:1419 disc"},
{(const void*)f1620, "roadcut.js:12 Y02"},
{(const void*)f1662, "groundwork.js:24 tuft3"},
{(const void*)f1705, "roadpaint.js:60 holes2"},
{(const void*)w1802, "clouds.js:220 function"},
{(const void*)w1812, "weather.js:162 function"},
{(const void*)w1840, "light.js:109 function"},
{(const void*)w2043, "roadview.js:581 function"},
{(const void*)f2044, "roadview.js:581 bed3"},
{(const void*)w2100, "roadview.js:156 function"},
{(const void*)w2371, "nevadaland.js:155 function"},
{(const void*)f2402, "nevadacanyon.js:54 parapet"},
{(const void*)w2607, "asiaview.js:162 function"},
{(const void*)f2857, "moonlock.js:43 visit3"},
{(const void*)w2923, "mooncity.js:66 tone"},
{(const void*)w2954, "mooncity.js:108 function"},
{(const void*)w3086, "moonsky.js:12 after"},
{(const void*)w3211, "dreamview.js:168 function"},
{(const void*)f3299, "japantokyo.js:117 pencil_"}, {(const void*)w3299, "japantokyo.js:117 pencil_"},
{(const void*)f3412, "japansights.js:28 scramble"}, {(const void*)w3412, "japansights.js:28 scramble"},
{(const void*)f3433, "japansights.js:65 gamehall"}, {(const void*)w3433, "japansights.js:65 gamehall"},
{(const void*)f3434, "japansights.js:66 cardealer"}, {(const void*)w3434, "japansights.js:66 cardealer"},
{(const void*)f3448, "japansights.js:90 gasholder"}, {(const void*)w3448, "japansights.js:90 gasholder"},
{(const void*)f3555, "stop.js:34 face4"},
{(const void*)w3571, "form3.js:29 function"},
{(const void*)f3576, "form3.js:54 steps2"},
{(const void*)w3610, "form3.js:126 function"},
{(const void*)f3629, "form3.js:139 n3"},
{(const void*)w3813, "skin.js:10 function"},
{(const void*)w3957, "solid.js:71 function"},
{(const void*)w4041, "traffic.js:50 rear"},
{(const void*)f4090, "traffic.js:678 brush"},
{(const void*)w4104, "moonview.js:30 function"},
{(const void*)w4121, "sides.js:10 function"},
{(const void*)f4124, "sides.js:11 one7"},
{(const void*)f4174, "crash.js:129 tone3"},
{(const void*)f4293, "builder.js:14 things20"},
{(const void*)f4387, "career.js:236 on13"},
{(const void*)w4524, "career.js:768 function"},
{(const void*)w4628, "shoprudy.js:31 function"},
{(const void*)w4677, "shopcar.js:54 function"},
{(const void*)f4679, "shopmarta.js:10 M6"},
{(const void*)f4696, "shopmarta.js:47 cat"}, {(const void*)w4696, "shopmarta.js:47 cat"},
{(const void*)w4713, "shopunder.js:33 view"},
{(const void*)w4783, "shopollie.js:94 function"},
{(const void*)f4812, "shopdrive.js:18 put5"},
{(const void*)w4817, "shopdrive.js:32 function"},
{(const void*)w4835, "shopdrive.js:39 function"},
{(const void*)w5060, "shopshed.js:263 function"},
{(const void*)w5110, "shopshed.js:301 function"},
{(const void*)w5288, "shopdeal.js:100 function"},
{(const void*)w5345, "shopbig.js:74 function"},
{(const void*)w5462, "report.js:17 function"},
{(const void*)w5471, "report.js:22 turn"},
{(const void*)w5521, "roadshape.js:18 zOf"},
{(const void*)w5555, "motion.js:95 open"},
{(const void*)w5609, "draw.js:100 function"},
{(const void*)f5626, "draw.js:132 pos"},
{(const void*)w5673, "draw.js:224 function"},
{(const void*)f5688, "draw.js:249 kmh"},
{(const void*)w5701, "dials2.js:13 function"},
{(const void*)w5731, "dials2.js:93 live"},
{(const void*)w5793, "dials2.js:260 back"},
{(const void*)w5805, "dials2.js:294 function"},
{(const void*)w5845, "dials2.js:380 function"},
{(const void*)f5887, "dials.js:35 Y"},
{(const void*)w5970, "dials.js:232 back"},
{(const void*)w5976, "dials.js:241 back"},
{(const void*)w6202, "water.js:57 level"},
{(const void*)w6219, "waterface.js:29 still2"},
{(const void*)w6220, "germanyview.js:5 near"},
{(const void*)w6242, "germanyview.js:73 hallig"},
{(const void*)w6472, "alpsview.js:165 camp"},
{(const void*)w6488, "germanysights.js:37 cooling"},
{(const void*)w6493, "germanysights.js:58 launch"},
{(const void*)w6533, "germanysights.js:121 pier"},
{(const void*)w6591, "germanyland.js:45 hall"},
{(const void*)w6681, "germanylittles.js:32 beachboat"},
{(const void*)w6686, "germanylittles.js:41 disc"},
{(const void*)w6750, "europe.js:50 species"},
{(const void*)w6772, "roadfine.js:44 row2"},
{(const void*)w6797, "roadcars.js:84 sledge"},
{(const void*)w6806, "roadhorn.js:7 useHorns"},
{(const void*)w6836, "roaddrivers.js:77 drive"},
{(const void*)w6877, "roadfast.js:77 function"},
{(const void*)w6889, "roadfast.js:83 function"},
{(const void*)w6926, "roadknown.js:9 function"},
{(const void*)w6945, "roadroom.js:44 dirt"},
{(const void*)w6962, "roadhand.js:15 out"},
{(const void*)w7004, "traffic.js:19 pace"},
{(const void*)w7062, "figure.js:25 smoke"},
{(const void*)w7109, "figure.js:73 aim"},
{(const void*)w7341, "roadstop.js:11 hx3"},
{(const void*)w7352, "roadstop.js:88 roomOf"},
{(const void*)w7389, "roadstop.js:142 move"},
{(const void*)g7492, "stationplays.js:79 function"}, {(const void*)w7492, "stationplays.js:79 function"},
{(const void*)g7533, "stationplays.js:103 function"}, {(const void*)w7533, "stationplays.js:103 function"},
{(const void*)w7541, "stationplays.js:106 function"},
{(const void*)w7641, "stationlife.js:107 snd"},
{(const void*)w7776, "stationlife.js:256 bag"},
{(const void*)w7873, "roadherd.js:69 herdsman"},
{(const void*)w7929, "carvents.js:42 function"},
{(const void*)w8089, "roadage.js:149 function"},
{(const void*)w8092, "roadage.js:154 function"},
{(const void*)w8147, "cloudpaint.js:153 con"},
{(const void*)w8188, "clouds.js:115 function"},
{(const void*)w8270, "wild.js:69 parasol"},
{(const void*)w8286, "wild.js:88 function"},
{(const void*)w8302, "wild.js:120 function"},
{(const void*)w8401, "light.js:27 curve"},
{(const void*)w8429, "light.js:189 real"},
{(const void*)w8539, "alpssights.js:55 function"},
{(const void*)w8606, "alpsvillage.js:57 function"},
{(const void*)w8708, "alpslittles.js:11 board3"},
{(const void*)w8817, "nevadaview.js:39 sage"},
{(const void*)w9012, "nevadaland.js:144 function"},
{(const void*)w9041, "nevadaregions.js:47 function"},
{(const void*)w9043, "nevadaregions.js:52 function"},
{(const void*)w9244, "nevadalittles.js:34 saltphoto"},
{(const void*)w9262, "nevadalittles.js:63 redjeeps"},
{(const void*)w9368, "nevadacity.js:5 kit4"},
{(const void*)w9430, "nevadacity.js:145 behind3"},
{(const void*)w9554, "africalittles.js:37 buffalos"},
{(const void*)w9570, "africalittles.js:47 desertlions"},
{(const void*)w9573, "africalittles.js:47 cheetah"},
{(const void*)w9609, "africalittles.js:77 charcoal"},
{(const void*)w9634, "africaview.js:5 inside4"},
{(const void*)f9651, "africaview.js:24 X"},
{(const void*)w9671, "africaview.js:38 function"},
{(const void*)w9715, "africaview.js:80 seals"},
{(const void*)w9778, "africamarket.js:19 plastic"},
{(const void*)w9856, "asiaview.js:34 stick3"},
{(const void*)w9929, "asiaview.js:285 karaoke"},
{(const void*)w9988, "asiaview.js:407 function"},
{(const void*)f10052, "asiaplaces.js:184 gable"},
{(const void*)w10088, "asiaplaces.js:218 function"},
{(const void*)w10092, "asiaplaces.js:227 sulphur"},
{(const void*)w10125, "africaplaces.js:19 cape"},
{(const void*)w10162, "africaplaces.js:140 function"},
{(const void*)w10205, "africaplaces.js:191 cloth"},
{(const void*)w10227, "africaplaces.js:219 function"},
{(const void*)w10254, "africa.js:22 hills2"},
{(const void*)w10436, "floridaview.js:17 tint"},
{(const void*)w10444, "floridaview.js:27 palmetto"},
{(const void*)w10451, "floridaview.js:31 slashpine"},
{(const void*)w10474, "floridaview.js:143 Y"},
{(const void*)w10497, "floridaview.js:169 function"},
{(const void*)w10593, "floridaview.js:278 tortoise"},
{(const void*)w10622, "floridaplaces.js:7 PT3"},
{(const void*)w10665, "floridaplaces.js:158 function"},
{(const void*)w10841, "florida.js:9 key"},
{(const void*)w10896, "florida.js:153 function"},
{(const void*)f10939, "moonplace.js:42 out7"},
{(const void*)w11189, "moonlockview.js:24 pumps"},
{(const void*)w11222, "moonlockview.js:125 function"},
{(const void*)w11264, "moonstation.js:62 open"},
{(const void*)w11292, "dreamview.js:15 tone_"},
{(const void*)w11378, "japankit.js:10 function"},
{(const void*)w11468, "japantokyo.js:10 lookAt2"},
{(const void*)w11679, "japanlittles.js:72 fieldshrine"},
{(const void*)w11686, "japanlittles.js:80 pilgrims"},
{(const void*)w11740, "japanlittles.js:133 boars"},
{(const void*)w11744, "japanlittles.js:136 bearsign"},
{(const void*)w11831, "japan.js:94 species"},
{(const void*)w11967, "close.js:7 constructor"},
{(const void*)f12105, "moon.js:107 bar3"},
{(const void*)w12107, "moon.js:113 dome"},
{(const void*)w12162, "moon.js:143 function"},
{(const void*)w12182, "moon.js:146 function"},
{(const void*)w12203, "moon.js:154 pond"},
{(const void*)w12311, "houses.js:8 function"},
{(const void*)w12361, "loose.js:64 fly"},
{(const void*)w12382, "scene.js:32 left"},
{(const void*)f12452, "scene.js:99 B8"},
{(const void*)f12458, "scene.js:104 m3"},
{(const void*)w12492, "scene.js:144 function"},
{(const void*)w12559, "scene.js:233 row"},
{(const void*)w12572, "scene.js:242 function"},
{(const void*)w12624, "pen.js:25 gb"},
{(const void*)w12802, "traffic.js:290 nose"},
{(const void*)w12836, "traffic.js:357 back"},
{(const void*)w12858, "traffic.js:406 nose"},
{(const void*)w12876, "traffic.js:430 back"},
{(const void*)w12911, "traffic.js:489 slim"},
{(const void*)w12965, "traffic.js:595 first"},
{(const void*)w12985, "traffic.js:619 function"},
{(const void*)w12997, "traffic.js:638 back"},
{(const void*)w13058, "eight.js:79 bonnet"},
{(const void*)w13067, "eight.js:184 front"},
{(const void*)w13070, "eight.js:215 draw"},
{(const void*)w13110, "eight.js:651 draw"},
{(const void*)w13151, "young.js:34 limb4"},
{(const void*)w13163, "young.js:69 rear"},
{(const void*)w13201, "young.js:499 rear"},
{(const void*)w13361, "icons.js:454 rear"},
{(const void*)w13499, "groupc.js:118 bonnet"},
{(const void*)w13539, "hoods.js:55 draw"},
{(const void*)w13693, "moonview.js:61 function"},
{(const void*)w13770, "fall.js:8 constructor"},
{(const void*)w13779, "fall.js:35 trail"},
{(const void*)w13824, "view.js:66 function"},
{(const void*)w13839, "view.js:88 function"},
{(const void*)w13865, "clocks.js:16 v"},
{(const void*)w13923, "clocks.js:215 function"},
{(const void*)w14106, "cars2.js:63 door"},
{(const void*)w14135, "cab.js:41 function"},
{(const void*)w14188, "shopthings.js:1 bottles"},
{(const void*)w14466, "scene.js:250 act"},
{(const void*)w14491, "scene.js:330 crashStep"},
{(const void*)w14576, "scene.js:630 function"},
{(const void*)w14674, "strip.js:35 draw"},
{(const void*)w14722, "profile.js:14 add"},
{(const void*)w14809, "crowd.js:99 again"},
{(const void*)w14881, "crowd.js:278 decode"},
{(const void*)w14941, "surroundlife.js:49 function"},
{(const void*)w15031, "surroundlife.js:144 function"},
{(const void*)w15094, "surroundlife.js:206 open7"},
{(const void*)w15177, "surround.js:87 function"},
{(const void*)w15397, "station.js:127 function"},
{(const void*)w15509, "announcer.js:45 function"},
{(const void*)w15646, "venue.js:63 function"},
{(const void*)w15842, "career.js:77 useNames"},
{(const void*)w15847, "career.js:78 a"},
{(const void*)w15878, "career.js:200 coatFor"},
{(const void*)w15908, "career.js:267 function"},
{(const void*)w15987, "career.js:452 text"},
{(const void*)w16027, "career.js:463 title"},
{(const void*)w16049, "career.js:514 testdrive"},
{(const void*)w16177, "career.js:836 RANK"},
{(const void*)w16180, "career.js:857 briefing"},
{(const void*)w16213, "career.js:883 function"},
{(const void*)w16446, "shopcar.js:16 coated"},
{(const void*)w16508, "shopway.js:26 at"},
{(const void*)w16547, "shopunder.js:8 board7"},
{(const void*)w16561, "shopollie.js:12 fits"},
{(const void*)w16667, "shopollie.js:178 function"},
{(const void*)w16683, "shopollie.js:183 function"},
{(const void*)w16739, "shopdrive.js:1 LIVE"},
{(const void*)w16851, "shophome.js:92 function"},
{(const void*)w17065, "shoppaint.js:22 function"},
{(const void*)w17124, "shoplife.js:24 function"},
{(const void*)w17243, "shopvoice.js:44 part"},
{(const void*)w17275, "shopsound.js:30 function"},
{(const void*)w17350, "shop.js:59 function"},
{(const void*)w17360, "shop.js:69 X"},
{(const void*)w17433, "shopview.js:30 into"},
{(const void*)w17440, "shopview.js:35 function"},
{(const void*)w17548, "shopfilm.js:31 frame"},
{(const void*)w17556, "shopfilm.js:40 open"},
{(const void*)w17579, "firstplaces.js:13 smoke4"},
{(const void*)w17602, "firstplaces.js:61 box"},
{(const void*)w17636, "firstplaces.js:118 on"},
{(const void*)w17731, "firstevening.js:143 function"},
{(const void*)w17772, "firstevening.js:179 function"},
{(const void*)w17780, "firstevening.js:185 function"},
{(const void*)w17856, "lastweek.js:24 constructor"},
{(const void*)w17881, "lastweek.js:71 function"},
{(const void*)w17917, "weekcard.js:49 till"},
{(const void*)w17942, "weekcard.js:81 function"},
{(const void*)w18013, "weekcard.js:128 function"},
{(const void*)w18022, "weekcard.js:136 function"},
{(const void*)w18049, "weekcard.js:150 function"},
{(const void*)w18189, "careerview.js:138 function"},
{(const void*)w18214, "careerview.js:165 function"},
{(const void*)w18357, "main.js:204 ruled"},
{(const void*)w18490, "main.js:311 padPart"},
{(const void*)w18491, "main.js:312 padRow"},
{(const void*)w18515, "main.js:337 road"},
{(const void*)w18534, "main.js:348 worth2"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
