#include "game.hpp"
// beam 8194
Value w98(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]);  Value a2_6904 = c[0]; Value b_6905 = c[1]; Value d_6906 = c[2]; Value e_6907 = c[3]; Value w_6908 = c[4]; Value q2_6909 = c[5]; 
double l_6910 = ({ const double t912 = ({ double t911 = (num(d_6906) - num(a2_6904)); Jhypot(t911, (num(e_6907) - num(b_6905))); }); truthy(t912) ? t912 : 1.0; }); double u_6911 = ((((num(e_6907) - num(b_6905)) / l_6910) * num(w_6908)) / 2.0); double v_6912 = ((((num(d_6906) - num(a2_6904)) / l_6910) * num(w_6908)) / 2.0);
(void)({ const Value t913 = P14_6882->v; ({ const Value t914[] = {listed({listed({Value((num(a2_6904) - u_6911)), add(b_6905, Value(v_6912))}), listed({Value((num(d_6906) - u_6911)), add(e_6907, Value(v_6912))}), listed({add(d_6906, Value(u_6911)), Value((num(e_6907) - v_6912))}), listed({add(a2_6904, Value(u_6911)), Value((num(b_6905) - v_6912))})}), q2_6909, Value(((m3_6869 * num(w_6908)) > 2.2))}; invoke(t913, NM(203), SITE(621), t914, uint32_t(3)); }); });
return undefined;
}
// q2 17213
double f397(Value a2_8907) { Globals& G = *now_; 
return ({ double t4802 = Jmod(num(a2_8907), 360.0); (t4802 * G.RAD2_514); });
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
// put5 24702
Value f651(Value l_10466, Box* c2_10394) { 
for (Walk t9994(l_10466); t9994.next();) { const Value t9995 = listOf(t9994.now()); Value p_10467 = element(t9995, 0.0); Value w_10468 = element(t9995, 1.0);
(void)f588(c2_10394->v, p_10467, w_10468);
}
return undefined;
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
// lines 26817
Value w744(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const Value css11_11129 = c.fn->held_()[1]; const Value mixc12_11130 = c.fn->held_()[2]; const Value line8_11135 = c.fn->held_()[3];  Value p_11159 = c[0]; Value t11963 = c[1]; if (t11963.undef()) t11963 = Value(0.8); Value w_11160 = t11963; Value t11964 = c[2]; if (t11964.undef()) t11964 = Value(0.7); Value al_11161 = t11964; Value col_11162 = c[3]; 
(void)({ const Value t11965 = c2_11127; invoke(t11965, NM(132), SITE(7675), nullptr, uint32_t(0)); });
for (Walk t11966(p_11159); t11966.next();) { Value l_11163 = t11966.now();
(void)({ const Value t11967 = l_11163; ({ const Value t11968[] = {Value(function(w745, "", 2, {c2_11127, self}, 2))}; invoke(t11967, NM(12), SITE(7676), t11968, uint32_t(1)); }); });
}
(void)({ const Value t11972 = ({ const Value t11969[] = {({ const Value t11971 = col_11162; truthy(t11971) ? t11971 : ({ const Value t11970[] = {line8_11135, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11130, undefined, t11970, uint32_t(3)); }); }), al_11161}; call(css11_11129, undefined, t11969, uint32_t(2)); }); set(c2_11127, NM(131), t11972, SITE(7677)); t11972; });
(void)({ const Value t11973 = w_11160; set(c2_11127, NM(135), t11973, SITE(7678)); t11973; });
(void)({ const Value t11974 = c2_11127; invoke(t11974, NM(136), SITE(7679), nullptr, uint32_t(0)); });
return undefined;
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
// function 33058
Value w1340(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12844 = c[0]; 
return ({ const Value t21660 = a2_12844; ({ const Value t21661[] = {Value(0.0), G.slow2_948}; invoke(t21660, NM(892), SITE(13991), t21661, uint32_t(2)); }); });
}
// function 33291
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12932 = c.fn->held_()[0]; const Value a2_12933 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22222 = S37_12932; ({ const Value t22223[] = {Value(1.0)}; invoke(t22222, NM(822), SITE(14381), t22223, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22224 = a2_12933; ({ const Value t22225[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t22224, NM(892), SITE(14382), t22225, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// shape11 42599
Value f1630(Value l_14722, Value c2_14664) { 
return ({ const Value t26865 = l_14722; ({ const Value t26866[] = {Value(function(w1631, "", 2, {c2_14664}, 2))}; invoke(t26865, NM(12), SITE(17764), t26866, uint32_t(1)); }); });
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
// function 43940
Value w1737(const Call& c) { (void)c;     Value q2_15398 = c[0]; 
return Value(less(get(q2_15398, NM(480), SITE(18370)), Value(0.3), 1));
}
// function 45849
Value w1802(const Call& c) { (void)c;   const Value z_16301 = c.fn->held_()[0]; const Value f3_16194 = c.fn->held_()[1]; const Value dz_16195 = c.fn->held_()[2]; const Value r_16296 = c.fn->held_()[3]; const double id_16320 = num(c.fn->held_()[4]); const double seed2_16321 = num(c.fn->held_()[5]); const Value stay_16208 = c.fn->held_()[6]; const Value X_16318 = c.fn->held_()[7]; const double m3_16302 = num(c.fn->held_()[8]); const Value carX_16201 = c.fn->held_()[9]; const double at11_16315 = num(c.fn->held_()[10]); const double dr_16306 = num(c.fn->held_()[11]); const Value s2_16196 = c.fn->held_()[12]; const double come_16319 = num(c.fn->held_()[13]); const Value yh_16193 = c.fn->held_()[14]; const Value box10_16190 = c.fn->held_()[15]; const double soon2_16213 = num(c.fn->held_()[16]); const Value right_16191 = c.fn->held_()[17]; const Value here3_16199 = c.fn->held_()[18]; const double clear_16206 = num(c.fn->held_()[19]); const Value L2_16189 = c.fn->held_()[20]; const Value H5_16202 = c.fn->held_()[21]; const Value K_16187 = c.fn->held_()[22]; const Value cx_16204 = c.fn->held_()[23]; const Value rain2_16207 = c.fn->held_()[24]; Box* SPOT2_16222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16217 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16198 = c.fn->held_()[27]; const Value c2_16188 = c.fn->held_()[28];  Value q2_16340 = c[0]; Value n3_16341 = c[1]; 
if (less(element(q2_16340, 2.0), Value(0.0), 2)) {
(void)f1800(q2_16340, n3_16341, z_16301, f3_16194, dz_16195, r_16296, id_16320, seed2_16321, stay_16208, X_16318, m3_16302, carX_16201, at11_16315, dr_16306, s2_16196, come_16319, yh_16193, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, SPOT2_16222, drawn_16217, time_16198, c2_16188);
}
return undefined;
}
// function 51263
Value w1938(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17880 = c.fn->held_()[2]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_17827 = num(c.fn->held_()[4]);  Value i_17903 = c[0]; 
if (truthy(get(element(l_17879, i_17903), NM(583), SITE(21645)))) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33440 = WX_17147->v; ({ const Value t33441[] = {element(l_17879, add(i_17903, Value(1.0))), element(l_17879, add(i_17903, Value(4.0))), name_17880}; invoke(t33440, NM(411), SITE(21646), t33441, uint32_t(3)); }); }));
}
for (Walk t33442(get(element(l_17879, i_17903), NM(583), SITE(21647))); t33442.next();) { Value q2_17904 = t33442.now();
(void)({ const Value t33443[] = {c2_17093->v, q2_17904, element(l_17879, add(i_17903, Value(1.0))), element(l_17879, add(i_17903, Value(2.0))), element(l_17879, add(i_17903, Value(3.0))), Value((1.0 + (blur3_17827 / ((num(element(l_17879, add(i_17903, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33443, uint32_t(6)); });
}
}
}
return undefined;
}
// dim22 52218
Value f1999(Value q2_18372, Box* L2_17146) { Globals& G = *now_; 
return ({ const Value t34857 = L2_17146->v; ({ const Value t34858[] = {({ const Value t34859[] = {q2_18372}; call(G.hex2_1311, undefined, t34859, uint32_t(1)); })}; invoke(t34857, NM(229), SITE(22471), t34858, uint32_t(1)); }); });
}
// rope2 53499
Value f2092(Value u_19044, double W6_19045, Value col_19046, double al_19047, Box* c2_17093, double n3_19042, Value xa_19040, Value xb_19041, Box* PX_17125, double z_18925, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Value world_17095, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
(void)({ const Value t36668 = c2_17093->v; invoke(t36668, NM(132), SITE(23507), nullptr, uint32_t(0)); });
{ double i_19048 = 0.0;
for (; (i_19048 <= n3_19042); (i_19048 = (i_19048 + 1.0))) {
{
Value X_19049 = add(xa_19040, Value((({ double t36670 = (num(xb_19041) - num(xa_19040)); (t36670 * i_19048); }) / n3_19042)));
(void)({ const Value t36671 = c2_17093->v; const Value t36672 = element(t36671, (truthy(i_19048) ? TX(87) : TX(88))); ({ const Value t36673[] = {f2094(X_19049, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(Value(f2091(X_19049, world_17095)), u_19044), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106))}; call(t36672, t36671, t36673, uint32_t(2)); }); });
}
} }
(void)({ Value t36676 = c2_17093->v; ({ const Value t36675 = ({ const Value t36674[] = {col_19046, Value(al_19047)}; call(G.css_1312, undefined, t36674, uint32_t(2)); }); set(t36676, NM(131), t36675, SITE(23508)); t36675; }); });
(void)({ const double t36677 = W6_19045; set(c2_17093->v, NM(135), Value(t36677), SITE(23509)); t36677; });
(void)({ const Value t36678 = c2_17093->v; invoke(t36678, NM(136), SITE(23510), nullptr, uint32_t(0)); });
return undefined;
}
// fan3 49876
Value f2098(Value x_19075, Value y_19076, Value ux_19077, Value uy_19078, Value most_19079, Box* facing_17133, Box* sunX_17131, Box* yh_17122) { Globals& G = *now_; 
return ((less(facing_17133->v, Value(0.0), 1) && less(uy_19078, Value(0.0), 1)) ? ({ const Value t36686[] = {ux_19077, ({ const Value t36687[] = {Value(({ double t36688 = (num(uy_19078) * (num(x_19075) - num(sunX_17131->v))); (t36688 / Jmax(6.0, (num(y_19076) - num(yh_17122->v)))); })), Value((-num(most_19079))), most_19079}; call(G.clamp_25, undefined, t36687, uint32_t(3)); }), facing_17133->v}; call(G.mix_26, undefined, t36686, uint32_t(3)); }) : ux_19077);
}
// frost 49884
Value f2110(Value q2_19095, Value a2_19096, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; if (missing(a2_19096)) a2_19096 = Value(1.0); 
return (truthy(snowy7_17175->v) ? ({ const Value t36711[] = {q2_19095, snowy7_17175->v, Value(((num(white2_17140->v) * 0.86) * num(a2_19096)))}; call(G.mixc_1313, undefined, t36711, uint32_t(3)); }) : q2_19095);
}
Value w2110(const Call& c) { (void)c; Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2110(c[0], c[1], snowy7_17175, white2_17140)); }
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
// function 64487
Value w2451(const Call& c) { (void)c;   const Value x_21172 = c.fn->held_()[0]; const Value w_21173 = c.fn->held_()[1]; const Value h4_21174 = c.fn->held_()[2];  Value a2_21187 = c[0]; 
return listed({listed({add(x_21172, Value((num(a2_21187) * num(w_21173)))), Value(0.0)}), listed({add(x_21172, Value((num(a2_21187) * num(w_21173)))), Value((num(h4_21174) - 0.3))})});
}
// function 65278
Value w2469(const Call& c) { (void)c;   const double x_21336 = num(c.fn->held_()[0]); const double w_21338 = num(c.fn->held_()[1]); const double y_21337 = num(c.fn->held_()[2]); const double h4_21339 = num(c.fn->held_()[3]);  Value a2_21345 = c[0]; 
return listed({listed({Value((x_21336 + (num(a2_21345) * w_21338))), Value((y_21337 + (h4_21339 * 0.1)))}), listed({Value((x_21336 + ((num(a2_21345) * w_21338) * 1.15))), Value((y_21337 + (h4_21339 * (0.7 - ((num(a2_21345) * num(a2_21345)) * 0.5)))))})});
}
// mat5 66144
Value f2491(Value q2_21438, Value K_21427, Value z_21434) { 
return ({ const Value t41377 = K_21427; ({ const Value t41378[] = {({ const Value t41379 = K_21427; ({ const Value t41380[] = {({ const Value t41381 = K_21427; ({ const Value t41382[] = {z_21434, ({ const Value t41383 = get(K_21427, NM(190), SITE(26481)); ({ const Value t41384[] = {q2_21438}; invoke(t41383, NM(229), SITE(26482), t41384, uint32_t(1)); }); })}; invoke(t41381, NM(248), SITE(26483), t41382, uint32_t(2)); }); }), get(get(K_21427, NM(190), SITE(26484)), NM(62), SITE(26485)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21427, NM(190), SITE(26486)), NM(223), SITE(26487)))))))}; invoke(t41379, NM(189), SITE(26488), t41380, uint32_t(3)); }); })}; invoke(t41377, NM(188), SITE(26489), t41378, uint32_t(1)); }); });
}
Value w2491(const Call& c) { (void)c; const Value K_21427 = c.fn->held_()[0]; const Value z_21434 = c.fn->held_()[1]; return Value(f2491(c[0], K_21427, z_21434)); }
// function 67153
Value w2541(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0]; const double H5_21887 = num(c.fn->held_()[1]);  Value __21888 = c[0]; Value e_21889 = c[1]; 
return listed({listed({Value((num(w_21849) * (0.04 + (0.185 * num(e_21889))))), Value((H5_21887 + 0.3))}), listed({Value((num(w_21849) * (0.04 + (0.185 * num(e_21889))))), Value((H5_21887 + (truthy(Jmod(num(e_21889), 2.0)) ? 1.9 : 1.6)))})});
}
// town2 70292
Value f2663(double X_22933, Value around_22920) { 
return ({ const Value t44485 = around_22920; ({ const Value t44486[] = {Value(function(w2664, "", 1, {Value(X_22933)}, 2))}; invoke(t44485, NM(326), SITE(28346), t44486, uint32_t(1)); }); });
}
// function 70491
Value w2680(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23093 = num(c.fn->held_()[0]); const double D9_23095 = num(c.fn->held_()[1]);  Value __23099 = c[0]; Value e_23100 = c[1]; 
return listed({Value((((-h4_23093) + 5.0) + ((num(e_23100) * (G.STOPS_2009 - 10.0)) / 7.0))), Value((D9_23095 + 5.0))});
}
// function 74632
Value w2737(const Call& c) { (void)c;   const double G14_23528 = num(c.fn->held_()[0]);  Value y_23554 = c[0]; 
return listed({listed({Value(0.25), y_23554}), listed({Value((G14_23528 - 0.25)), y_23554})});
}
// function 77873
Value w2788(const Call& c) { (void)c;   const double a2_24027 = num(c.fn->held_()[0]); const double w_24028 = num(c.fn->held_()[1]);  Value __24063 = c[0]; Value e_24064 = c[1]; 
return listed({listed({Value((a2_24027 + ((num(e_24064) * w_24028) / 4.0))), Value(0.5)}), listed({Value((a2_24027 + ((num(e_24064) * w_24028) / 4.0))), Value(3.1)})});
}
// function 77901
Value w2790(const Call& c) { (void)c;     Value x_24091 = c[0]; 
return listed({listed({x_24091, Value(0.0)}), listed({x_24091, Value(0.8)})});
}
// function 78385
Value w2810(const Call& c) { (void)c;   const Value c2_24236 = c.fn->held_()[0];   
return ({ const Value t47196 = c2_24236; invoke(t47196, NM(134), SITE(29914), nullptr, uint32_t(0)); });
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
// function 83356
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25032 = c.fn->held_()[0];  Value B8_25034 = c[0]; 
return ({ const Value t49040 = G.TOWER2_2374; const Value t49041 = element(t49040, get(D9_25032, NM(9), SITE(31003))); ({ const Value t49042[] = {B8_25034, get(D9_25032, NM(32), SITE(31004)), get(D9_25032, NM(155), SITE(31005)), get(D9_25032, NM(1561), SITE(31006))}; call(t49041, t49040, t49042, uint32_t(4)); }); });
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
// css 84927
Value w3078(const Call& c) { (void)c;      
return TX(26);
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
// folk 85998
Value f3141(Value q2_26692, double i_26693) { 
(void)({ const Value t52914 = q2_26692; Value t52913 = get(t52914, NM(96), SITE(33347)); if (!truthy(t52913)) { t52913 = Value(array()); set(t52914, NM(96), t52913, SITE(33348)); } t52913; });
return ({ const Value t52916 = get(q2_26692, NM(96), SITE(33349)); const Value t52917 = Value(i_26693); Value t52915 = element(t52916, t52917); if (!truthy(t52915)) { t52915 = ({ const Value t52918 = Value(function(w3142, "", 0, {q2_26692, Value(i_26693)}, 2)); call(t52918, undefined, nullptr, uint32_t(0)); }); put(t52916, t52917, t52915); } t52915; });
}
// function 86085
Value w3152(const Call& c) { (void)c;     Value v_26764 = c[0]; 
return Value((num(v_26764) * 0.8));
}
// function 87363
Value w3199(const Call& c) { (void)c;   const Value x_27100 = c.fn->held_()[0]; const Value u_27121 = c.fn->held_()[1]; const Value R3_27101 = c.fn->held_()[2]; const Value h4_27107 = c.fn->held_()[3];  Value __27122 = c[0]; Value i_27123 = c[1]; 
double a2_27124 = (((num(i_27123) / 8.0) * M_PI) / 2.0);
return listed({add(x_27100, Value(((num(u_27121) * num(R3_27101)) * std::cos(a2_27124)))), Value(((std::sin(a2_27124) * num(R3_27101)) * num(h4_27107)))});
}
// at11 88867
Value f3237(double a2_27384, double v_27385, Value l1_27369, Value r12_27370, Value l2_27371, Value r22_27372, Value ya_27373, Value yb_27374, Value yc_27375, Value yd_27376) { Globals& G = *now_; 
return listed({({ const Value t54424[] = {({ const Value t54425[] = {l1_27369, r12_27370, Value(a2_27384)}; call(G.mix_26, undefined, t54425, uint32_t(3)); }), ({ const Value t54426[] = {l2_27371, r22_27372, Value(a2_27384)}; call(G.mix_26, undefined, t54426, uint32_t(3)); }), Value(v_27385)}; call(G.mix_26, undefined, t54424, uint32_t(3)); }), ({ const Value t54427[] = {({ const Value t54428[] = {ya_27373, yb_27374, Value(a2_27384)}; call(G.mix_26, undefined, t54428, uint32_t(3)); }), ({ const Value t54429[] = {yc_27375, yd_27376, Value(a2_27384)}; call(G.mix_26, undefined, t54429, uint32_t(3)); }), Value(v_27385)}; call(G.mix_26, undefined, t54427, uint32_t(3)); })});
}
// function 89340
Value w3280(const Call& c) { (void)c;   const Value css11_27713 = c.fn->held_()[0]; const Value mixc12_27714 = c.fn->held_()[1]; const Value tone3_27715 = c.fn->held_()[2]; const Value z_27703 = c.fn->held_()[3]; const Value L2_27712 = c.fn->held_()[4]; const double dim6_27721 = num(c.fn->held_()[5]);  Value q2_27734 = c[0]; 
return ({ const Value t55122[] = {({ const Value t55123[] = {({ const Value t55124[] = {({ const Value t55125[] = {z_27703, ({ const Value t55126 = L2_27712; ({ const Value t55127[] = {q2_27734}; invoke(t55126, NM(229), SITE(34793), t55127, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55125, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34794)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55124, uint32_t(3)); }), get(L2_27712, NM(62), SITE(34795)), Value(0.32)}; call(mixc12_27714, undefined, t55123, uint32_t(3)); })}; call(css11_27713, undefined, t55122, uint32_t(1)); });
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
// either3 90352
Value f3383(Value k_28477, Value A3_28474, Value B8_28475) { 
return ({ const Value t57021 = element(A3_28474, k_28477); truthy(t57021) ? t57021 : element(B8_28475, k_28477); });
}
// function 90359
Value w3384(const Call& c) { (void)c;     Value q2_28480 = c[0]; 
return Value((num(({ const Value t57023 = ({ const Value t57022 = get(q2_28480, NM(1531), SITE(35694)); truthy(t57022) ? t57022 : get(q2_28480, NM(1601), SITE(35695)); }); truthy(t57023) ? t57023 : Value(0.0); })) * 0.7));
}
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
// y 99055
Value f3750(Value i_30960, Value Y_30946, double s2_30950) { 
return add(Y_30946, Value((s2_30950 * num(add(i_30960, Value(0.65))))));
}
// split3 101769
Value f3820(Value poly2_31417, Value f3_31418) { 
Value v_31419 = ({ const Value t63055 = poly2_31417; ({ const Value t63056[] = {Value(function(w3821, "", 1, {f3_31418}, 2))}; invoke(t63055, NM(41), SITE(39422), t63056, uint32_t(1)); }); });
if (truthy(({ const Value t63057 = v_31419; ({ const Value t63058[] = {Value(function(w3822, "", 1, {}, 2))}; invoke(t63057, NM(268), SITE(39423), t63058, uint32_t(1)); }); }))) {
return listed({null, poly2_31417});
}
if (truthy(({ const Value t63059 = v_31419; ({ const Value t63060[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t63059, NM(268), SITE(39424), t63060, uint32_t(1)); }); }))) {
return listed({poly2_31417, null});
}
Value a2_31420 = Value(array()); Value b_31421 = Value(array());
(void)({ const Value t63061 = poly2_31417; ({ const Value t63062[] = {Value(function(w3824, "", 2, {poly2_31417, v_31419, a2_31420, b_31421}, 2))}; invoke(t63061, NM(12), SITE(39425), t63062, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_31420, SITE(39426)), Value(2.0), 1) ? a2_31420 : null), (less(lengthOf(b_31421, SITE(39427)), Value(2.0), 1) ? b_31421 : null)});
}
// draw 101993
Value w3869(const Call& c) { (void)c;   const Value o_31659 = c.fn->held_()[0]; const Value p_31665 = c.fn->held_()[1]; const Value K_31660 = c.fn->held_()[2];  Value c2_31685 = c[0]; Value k_31686 = c[1]; 
return ({ Value t63389 = ({ Obj* t63387 = object(21); copyInto(t63387, get(o_31659, NM(80), SITE(39621))); t63387->put(NM(107), get(o_31659, NM(9), SITE(39622))); t63387->put(NM(525), get(o_31659, NM(525), SITE(39623))); t63387->put(NM(81), Value(0.0)); t63387->put(NM(85), Value(1.0)); t63387->put(NM(248), Value(function(w3870, "tone", 1, {}, 2))); t63387->put(NM(195), f3867(p_31665, 0.5)); t63387->put(NM(528), TX(1535)); t63387->put(NM(161), f3867(p_31665, 0.3)); t63387->put(NM(134), p_31665); t63387->put(NM(530), ({ const Value t63388 = get(o_31659, NM(1694), SITE(39624)); truthy(t63388) ? t63388 : p_31665; })); t63387->put(NM(179), TX(2293)); t63387->put(NM(228), TX(2294)); t63387->put(NM(32), Value(1.1)); t63387->put(NM(206), Value(false)); t63387->put(NM(510), Value(false)); t63387->put(NM(543), Value(false)); t63387->put(NM(541), Value(false)); t63387->put(NM(505), Value(0.0)); t63387->put(NM(94), Value(0.0)); t63387->put(NM(292), Value(0.0)); Value{t63387}; }); Value t63390 = Value(function(w3871, "", 1, {K_31660, k_31686}, 2)); Value t63391 = Value(function(w3872, "", 1, {k_31686}, 2)); double t63392 = (100.0 * num(k_31686)); f427(c2_31685, t63389, t63390, t63391, t63392, Value(function(w3873, "", 0, {}, 2))); });
}
// uR 102277
Value f3916(Value x_31945, Value y_31946, Value r_31947, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return listed({Value((((tw_31770 / 2.0) + (num(x_31945) * kE_31772)) / S37_31760)), Value((({ double t64220 = (((sideY_31769 + (num(r_31947) * th_31771)) + th_31771) - 2.0); (t64220 - (num(y_31946) * kE_31772)); }) / TT_31762))});
}
// function 102455
Value w3965(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_31972 = c.fn->held_()[0]; const Value l_32169 = c.fn->held_()[1];  Value y_32170 = c[0]; 
Value v_32171 = ({ const Value t64462[] = {Value((num(y_32170) - num(base9_31972))), Value(0.0), Value((num(lengthOf(l_32169, SITE(40169))) - 1.0))}; call(G.clamp_25, undefined, t64462, uint32_t(3)); }); double a2_32172 = std::floor(num(v_32171)); double b_32173 = Jmin((num(lengthOf(l_32169, SITE(40170))) - 1.0), (a2_32172 + 1.0));
return ((equal(element(l_32169, a2_32172), null) || equal(element(l_32169, b_32173), null)) ? null : ((std::fabs(({ Value t64464 = element(l_32169, a2_32172); (num(t64464) - num(element(l_32169, b_32173))); })) > 4.0) ? element(l_32169, a2_32172) : ({ const Value t64463[] = {element(l_32169, a2_32172), element(l_32169, b_32173), Value((num(v_32171) - a2_32172))}; call(G.mix_26, undefined, t64463, uint32_t(3)); })));
}
// U2 102480
Value f3973(Value p_32203, Value r_32194, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ Value t64476 = (truthy(r_32194) ? Value((-num(element(p_32203, 0.0)))) : element(p_32203, 0.0)); f3916(t64476, element(p_32203, 1.0), r_32194, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// m4 102636
Value f4005(Value p_32443, Value s2_32438) { 
return listed({Value((num(s2_32438) * num(element(p_32443, 0.0)))), element(p_32443, 1.0), element(p_32443, 2.0)});
}
Value w4005(const Call& c) { (void)c; const Value s2_32438 = c.fn->held_()[0]; return Value(f4005(c[0], s2_32438)); }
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
// function 104974
Value w4066(const Call& c) { (void)c;     Value v_32679 = c[0]; 
return Value(((num(v_32679) * 0.22) + 6.0));
}
// fend 106329
Value f4081(Value P14_32784) { Globals& G = *now_; 
Value d_32785 = ({ const Value t65544[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3161, undefined, t65544, uint32_t(4)); });
(void)({ const Value t65545 = P14_32784; ({ const Value t65546[] = {d_32785, TX(1430)}; invoke(t65545, NM(169), SITE(40636), t65546, uint32_t(2)); }); });
(void)({ const Value t65547 = P14_32784; ({ const Value t65548[] = {d_32785, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65547, NM(1710), SITE(40637), t65548, uint32_t(4)); }); });
(void)({ const Value t65549 = P14_32784; ({ const Value t65550[] = {d_32785, Value(0.6), TX(2299), Value(0.7)}; invoke(t65549, NM(1709), SITE(40638), t65550, uint32_t(4)); }); });
return undefined;
}
// function 139481
Value w4279(const Call& c) { (void)c;   const Value s2_34003 = c.fn->held_()[0];  Value k_34022 = c[0]; 
return Value((!truthy(element(f4299(s2_34003), k_34022)) && f4300(s2_34003, k_34022)));
}
// price 139516
Value w4364(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34229 = c[0]; 
return Value((equal(({ Value t68719; t68719 = ({ const Value t68720 = get(s2_34229, NM(735), SITE(42928)); if (t68720.none()) goto L68718; get(t68720, NM(107), SITE(42929)); }); L68718: t68719; }), TX(2589)) ? (-num(get(({ Value t68717 = G.DOOMED_162; element(t68717, get(get(get(s2_34229, NM(1815), SITE(42924)), NM(1818), SITE(42925)), NM(107), SITE(42926))); }), NM(452), SITE(42927)))) : 0.0));
}
// function 140258
Value w4440(const Call& c) { (void)c;     Value h4_34492 = c[0]; 
return Value(less(get(h4_34492, NM(223), SITE(43683)), Value(90.0), 2));
}
// function 142254
Value w4563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34946 = c[0]; 
return ({ const Value t71538[] = {s2_34929, c2_34946}; call(G.ready5_4223, undefined, t71538, uint32_t(2)); });
}
// function 143205
Value w4632(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35205 = c[0]; 
(void)({ const Value t72135 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t72136[] = {Value(function(w4633, "", 2, {p2_35205, s2_35158}, 2))}; invoke(t72135, NM(12), SITE(46048), t72136, uint32_t(1)); }); });
return undefined;
}
// function 143233
Value w4643(const Call& c) { (void)c;     Value p2_35222 = c[0]; 
(void)({ const Value t72177 = p2_35222; ({ const Value t72178[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3527)}; invoke(t72177, NM(97), SITE(46070), t72178, uint32_t(5)); }); });
(void)({ const Value t72179 = p2_35222; ({ const Value t72180[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3556)}; invoke(t72179, NM(97), SITE(46071), t72180, uint32_t(5)); }); });
(void)({ const Value t72181 = p2_35222; ({ const Value t72182[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3557)}; invoke(t72181, NM(97), SITE(46072), t72182, uint32_t(5)); }); });
(void)({ const Value t72183 = p2_35222; ({ const Value t72184[] = {TX(3558), Value(0.46), Value(1.45), Value(0.12), TX(3559)}; invoke(t72183, NM(93), SITE(46073), t72184, uint32_t(5)); }); });
(void)({ const Value t72185 = p2_35222; ({ const Value t72186[] = {TX(3560), Value(0.46), Value(1.32), Value(0.055), TX(3559), TX(34), Value(500.0)}; invoke(t72185, NM(93), SITE(46074), t72186, uint32_t(7)); }); });
(void)({ const Value t72187 = p2_35222; ({ const Value t72188[] = {Value(0.83), Value(1.0), Value(0.028), TX(3561)}; invoke(t72187, NM(80), SITE(46075), t72188, uint32_t(4)); }); });
return undefined;
}
// function 143241
Value w4644(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35223 = c[0]; 
return ({ const Value t72189[] = {p2_35223}; call(G.bench_3740, undefined, t72189, uint32_t(1)); });
}
// function 143287
Value w4663(const Call& c) { (void)c;   const Value f3_35260 = c.fn->held_()[0]; const double rot_35261 = num(c.fn->held_()[1]); const double sc_35262 = num(c.fn->held_()[2]);  Value p2_35263 = c[0]; 
return ({ const Value t72278 = p2_35263; ({ const Value t72279[] = {Value(0.0), Value(0.0), f3_35260, Value(rot_35261), Value(sc_35262)}; invoke(t72278, NM(404), SITE(46122), t72279, uint32_t(5)); }); });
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
// function 144157
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35474 = c.fn->held_()[0];  Value p2_35480 = c[0]; 
return ({ const Value t72704[] = {p2_35480, made(SHAPE(768), {Value(less(t_35474, Value(1.0), 1))})}; call(G.pan2_3765, undefined, t72704, uint32_t(2)); });
}
// function 145459
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value R3_35842 = c.fn->held_()[1]; const Value dim6_35845 = c.fn->held_()[2]; const Value D9_35843 = c.fn->held_()[3];  Value p2_35904 = c[0]; 
{ double a2_35905 = (-0.6);
for (; (a2_35905 < (W6_35857 + 0.4)); (void)(a2_35905 = (a2_35905 + 0.21))) {
{
double u_35906 = (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t73765 = p2_35904; ({ const Value t73766[] = {Value(a2_35905), Value(0.0), Value(0.21), Value(4.9), ({ const Value t73767[] = {({ const Value t73768[] = {({ const Value t73769[] = {get(D9_35843, NM(310), SITE(46999))}; call(G.hex11_4501, undefined, t73769, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_35906)}; call(G.mixc11_4499, undefined, t73768, uint32_t(3)); })}; call(dim6_35845, undefined, t73767, uint32_t(1)); })}; invoke(t73765, NM(97), SITE(47000), t73766, uint32_t(5)); }); });
}
} }
(void)({ const Value t73770 = p2_35904; ({ const Value t73771[] = {Value((-0.6)), Value(0.0), Value((W6_35857 + 1.0)), Value(0.3), ({ const Value t73772[] = {TX(3831)}; call(dim6_35845, undefined, t73772, uint32_t(1)); })}; invoke(t73770, NM(97), SITE(47001), t73771, uint32_t(5)); }); });
return undefined;
}
// function 146225
Value w4880(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36059 = c[0]; 
return ({ const Value t74397[] = {p2_36059, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(3930), TX(3563)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(3936), TX(3961)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(3962), TX(3717)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(3884), TX(3963)})})}; call(G.tins_3755, undefined, t74397, uint32_t(2)); });
}
// function 147357
Value w4948(const Call& c) { (void)c;     Value p2_36237 = c[0]; 
(void)({ const Value t74927 = p2_36237; ({ const Value t74928[] = {TX(4080), TX(4071)}; invoke(t74927, NM(755), SITE(47576), t74928, uint32_t(2)); }); });
(void)({ const Value t74929 = p2_36237; ({ const Value t74930[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4072), Value(0.02)}; invoke(t74929, NM(156), SITE(47577), t74930, uint32_t(3)); }); });
return undefined;
}
// function 147396
Value w4964(const Call& c) { (void)c;     Value p2_36265 = c[0]; 
(void)({ const Value t75051 = p2_36265; ({ const Value t75052[] = {TX(4080), TX(4071)}; invoke(t75051, NM(755), SITE(47627), t75052, uint32_t(2)); }); });
return undefined;
}
// function 147491
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36323 = c.fn->held_()[0]; const Value t0_36314 = c.fn->held_()[1]; const Value G14_36309 = c.fn->held_()[2]; const Value c3_36317 = c.fn->held_()[3]; const double hx7_36320 = num(c.fn->held_()[4]); const double hy2_36321 = num(c.fn->held_()[5]); const Value l_36319 = c.fn->held_()[6]; const Value c22_36316 = c.fn->held_()[7]; const Value d_36307 = c.fn->held_()[8];  Value p_36325 = c[0]; 
if (less(t_36323, add(t0_36314, Value(0.8)), 0)) {
(void)({ const Value t75204[] = {p_36325, G14_36309}; call(G.wiper_4583, undefined, t75204, uint32_t(2)); });
}
if (truthy(({ const Value t75205[] = {t_36323, add(t0_36314, Value(0.9)), c3_36317}; call(G.on6_4565, undefined, t75205, uint32_t(3)); }))) {
(void)({ const Value t75206 = p_36325; ({ const Value t75207[] = {Value(hx7_36320), Value(hy2_36321), Value(function(w4986, "", 1, {l_36319}, 2))}; invoke(t75206, NM(404), SITE(47733), t75207, uint32_t(3)); }); });
}
if (truthy(({ const Value t75209 = ({ const Value t75208[] = {t_36323, c22_36316, c3_36317}; call(G.on6_4565, undefined, t75208, uint32_t(3)); }); !truthy(t75209) ? t75209 : Value(!equal(get(d_36307, NM(107), SITE(47734)), TX(4092))); }))) {
if (equal(get(d_36307, NM(107), SITE(47735)), TX(1268))) { (void)({ const Value t75210[] = {p_36325, get(G14_36309, NM(99), SITE(47736)), Value(1.3)}; call(G.backseat_4594, undefined, t75210, uint32_t(3)); });
 } else { (void)({ const Value t75211[] = {p_36325, get(G14_36309, NM(99), SITE(47737)), Value(1.3), Value(equal(get(d_36307, NM(107), SITE(47738)), TX(4106)))}; call(G.onseat_4593, undefined, t75211, uint32_t(4)); });
 }
}
return undefined;
}
// function 147581
Value w4999(const Call& c) { (void)c;   const double j_36374 = num(c.fn->held_()[0]);  Value p2_36378 = c[0]; 
{ double n3_36379 = 0.0;
for (; (n3_36379 < 3.0); (n3_36379 = (n3_36379 + 1.0))) {
(void)({ const Value t75279 = p2_36378; ({ const Value t75280[] = {Value(0.0), Value(((0.1 + (n3_36379 * 0.08)) + j_36374)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4118), Value((0.3 - (n3_36379 * 0.08))), TX(74)}), Value(0.012)}; invoke(t75279, NM(146), SITE(47781), t75280, uint32_t(7)); }); });
} }
return undefined;
}
// function 147722
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0]; const double push_36535 = num(c.fn->held_()[1]); const Value t_36533 = c.fn->held_()[2];  Value p_36542 = c[0]; 
(void)({ const Value t75515[] = {p_36542, add(get(P14_36523, NM(310), SITE(47973)), Value(0.6)), Value(5.0), Value((push_36535 * 0.3)), Value(1.0)}; call(G.tyres_4575, undefined, t75515, uint32_t(5)); });
if (less(t_36533, Value(9.6), 0)) {
(void)({ const Value t75516 = p_36542; ({ const Value t75517[] = {add(get(P14_36523, NM(156), SITE(47974)), Value(0.72)), Value(0.02), Value(function(w5052, "", 1, {}, 2))}; invoke(t75516, NM(404), SITE(47975), t75517, uint32_t(3)); }); });
}
if (truthy(({ const Value t75518[] = {t_36533, Value(9.0), Value(10.2)}; call(G.on6_4565, undefined, t75518, uint32_t(3)); }))) {
(void)({ const Value t75519 = p_36542; ({ const Value t75520[] = {add(get(P14_36523, NM(156), SITE(47976)), Value(0.62)), Value((0.3 + (num(({ const Value t75521[] = {t_36533, Value(9.4), Value(10.2)}; call(G.S19_4564, undefined, t75521, uint32_t(3)); })) * 1.3))), Value(function(w5053, "", 1, {}, 2))}; invoke(t75519, NM(404), SITE(47977), t75520, uint32_t(3)); }); });
}
return undefined;
}
// function 148216
Value w5162(const Call& c) { (void)c;   const double hx7_36954 = num(c.fn->held_()[0]); const Value hy2_36955 = c.fn->held_()[1]; const Value c2_36936 = c.fn->held_()[2]; const double tilt2_36953 = num(c.fn->held_()[3]); const Value d_36938 = c.fn->held_()[4]; const Value G14_36937 = c.fn->held_()[5];  Value p_36962 = c[0]; 
(void)({ const Value t76305 = p_36962; ({ const Value t76306[] = {Value(hx7_36954), hy2_36955, Value(function(w5163, "", 1, {c2_36936}, 2)), Value(((tilt2_36953 * num(d_36938)) * 1.75)), Value(1.0)}; invoke(t76305, NM(404), SITE(48470), t76306, uint32_t(5)); }); });
if ((tilt2_36953 > 0.8)) {
{
double a2_36964 = (hx7_36954 - (num(d_36938) * 0.13)); double y_36965 = (num(hy2_36955) - 0.03);
(void)({ const Value t76307 = p_36962; ({ const Value t76308[] = {listed({listed({Value(a2_36964), Value(y_36965)}), listed({Value((a2_36964 - (num(d_36938) * 0.03))), Value((num(get(G14_36937, NM(2040), SITE(48471))) - 0.12))})}), TX(4222), Value(0.014)}; invoke(t76307, NM(156), SITE(48472), t76308, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148346
Value w5199(const Call& c) { (void)c;   const Value hx7_37083 = c.fn->held_()[0]; const Value hy2_37084 = c.fn->held_()[1]; const Value t_37081 = c.fn->held_()[2];  Value p_37086 = c[0]; 
return ({ const Value t76509 = p_37086; ({ const Value t76510[] = {hx7_37083, hy2_37084, Value(function(w5200, "", 1, {t_37081}, 2)), Value(0.16)}; invoke(t76509, NM(404), SITE(48575), t76510, uint32_t(4)); }); });
}
// function 150792
Value w5266(const Call& c) { (void)c;     Value q2_37387 = c[0]; 
return element(q2_37387, 1.0);
}
// fuelOn 157710
Value f5415() { Globals& G = *now_; 
if ((less(get(get(G.host3_4947, NM(907), SITE(50358)), NM(2243), SITE(50359)), Value(0.0), 2) && less(get(get(G.host3_4947, NM(907), SITE(50360)), NM(1739), SITE(50361)), Value(2.0), 0))) {
return ({ const Value t78508 = G.host3_4947; ({ const Value t78509[] = {TX(17), made(SHAPE(962), {Value(Jmin(10.0, num(get(get(get(G.S36_4966, NM(898), SITE(50362)), NM(1938), SITE(50363)), NM(252), SITE(50364)))))})}; invoke(t78508, NM(2174), SITE(50365), t78509, uint32_t(2)); }); });
}
(void)({ Value t78512 = G.tour_5129; ({ const bool t78511 = ({ const bool t78510 = true; set(G.tour_5129, NM(2244), Value(t78510), SITE(50366)); t78510; }); set(t78512, NM(492), Value(t78511), SITE(50367)); t78511; }); });
(void)({ const Value t78513[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78513, uint32_t(1)); });
return undefined;
}
// function 108
Value w5469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_38059 = c[0]; 
return ({ const Value t79415 = self; ({ const Value t79416[] = {TX(4630), v_38059}; invoke(t79415, NM(1899), SITE(51395), t79416, uint32_t(2)); }); });
}
// function 256
Value w5489(const Call& c) { (void)c;     Value q2_38122 = c[0]; 
return ({ const Value t79661 = global(NM(2313), SITE(51642)); ({ const Value t79662[] = {q2_38122}; invoke(t79661, NM(2314), SITE(51643), t79662, uint32_t(1)); }); });
}
// dynoGrid 1193
Value w5581(const Call& c) { (void)c;     Value idle5_38663 = c[0]; Value redline_38664 = c[1]; Value t80709 = c[2]; if (t80709.undef()) t80709 = Value(1.0); Value limiter_38665 = t80709; Value t80710 = c[3]; if (t80710.undef()) t80710 = Value(22.0); Value n3_38666 = t80710; 
double a2_38667 = ({ double t80711 = (num(idle5_38663) * 1.3); Jmax(t80711, (num(redline_38664) * 0.2)); }); double b_38668 = (num(redline_38664) * Jmax(1.0, Jmin(num(limiter_38665), 1.2)));
return ({ const Value t80712 = global(NM(126), SITE(52489)); ({ const Value t80713[] = {made(SHAPE(9), {n3_38666}), Value(function(w5582, "", 2, {Value(a2_38667), Value(b_38668), n3_38666}, 2))}; invoke(t80712, NM(127), SITE(52490), t80713, uint32_t(2)); }); });
}
// function 1566
Value w5613(const Call& c) { Globals& G = *now_; (void)c;     const Value t81108 = listOf(c[0]); Value n3_38765 = element(t81108, 0.0); Value l_38766 = element(t81108, 1.0); 
return listed({n3_38765, ({ const Value t81109 = l_38766; ({ const Value t81110[] = {G.read_134}; invoke(t81109, NM(41), SITE(52911), t81110, uint32_t(1)); }); })});
}
// function 1720
Value w5646(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_38863 = num(c.fn->held_()[0]); const double fs_38866 = num(c.fn->held_()[1]); const Value cw_38862 = c.fn->held_()[2]; const Value row7_38861 = c.fn->held_()[3]; const Value h4_38859 = c.fn->held_()[4]; const double L2_38860 = num(c.fn->held_()[5]); const Value w_38858 = c.fn->held_()[6]; const double y02_38864 = num(c.fn->held_()[7]);  Value b_38880 = c[0]; 
return ({ const Value t81319 = get(self, NM(99), SITE(53101)); ({ const Value t81320[] = {Value(function(w5647, "", 2, {Value(ch2_38863), b_38880, Value(fs_38866), cw_38862, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864)}, 2))}; invoke(t81319, NM(12), SITE(53102), t81320, uint32_t(1)); }); });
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
// X 6723
Value w6072(const Call& c) { (void)c;     Value f3_41453 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_41453))));
}
// function 6995
Value w6101(const Call& c) { (void)c;   const Value p_41571 = c.fn->held_()[0]; const Value x_41577 = c.fn->held_()[1]; const Value v_41574 = c.fn->held_()[2]; const Value f3_41578 = c.fn->held_()[3];  Value i_41579 = c[0]; Value q2_41580 = c[1]; 
return ({ const Value t88300 = p_41571; ({ const Value t88301[] = {add(x_41577, Value((num(i_41579) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t88303 = get(v_41574, NM(186), SITE(57488)); truthy(t88303) ? t88303 : ({ const Value t88302 = get(v_41574, NM(171), SITE(57489)); !truthy(t88302) ? t88302 : Value(less(q2_41580, f3_41578, 0)); }); })) ? TX(5920) : TX(5924))}; invoke(t88300, NM(227), SITE(57490), t88301, uint32_t(5)); }); });
}
// row 8645
Value w6168(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41908 = c[0]; 
bool was_41909 = G.up_303;
(void)(G.up_303 = true);
(void)({ const Value t88933 = global(NM(282), SITE(58025)); ({ const Value t88934[] = {Value(true)}; invoke(t88933, NM(603), SITE(58026), t88934, uint32_t(1)); }); });
{ Finally fin_88935([&] {
(void)(G.up_303 = was_41909);
(void)({ const Value t88936 = global(NM(282), SITE(58027)); ({ const Value t88937[] = {Value(was_41909)}; invoke(t88936, NM(603), SITE(58028), t88937, uint32_t(1)); }); });
});
{
return call(f3_41908, undefined, nullptr, uint32_t(0));
}
}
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
// poly2 10609
Value f6347(Value l_42836, Value q2_42837, Value line8_42838, Value c2_42811, Value K_42807) { if (missing(line8_42838)) line8_42838 = Value(true); 
(void)({ const Value t91171 = c2_42811; invoke(t91171, NM(132), SITE(59529), nullptr, uint32_t(0)); });
(void)({ const Value t91172 = l_42836; ({ const Value t91173[] = {Value(function(w6348, "", 2, {c2_42811}, 2))}; invoke(t91172, NM(12), SITE(59530), t91173, uint32_t(1)); }); });
(void)({ const Value t91174 = c2_42811; invoke(t91174, NM(137), SITE(59531), nullptr, uint32_t(0)); });
(void)({ const Value t91175 = q2_42837; set(c2_42811, NM(49), t91175, SITE(59532)); t91175; });
(void)({ const Value t91176 = c2_42811; invoke(t91176, NM(134), SITE(59533), nullptr, uint32_t(0)); });
if (truthy(line8_42838)) {
{
(void)({ const Value t91179 = ({ const Value t91177 = K_42807; ({ const Value t91178[] = {get(K_42807, NM(195), SITE(59534)), Value(0.5)}; invoke(t91177, NM(188), SITE(59535), t91178, uint32_t(2)); }); }); set(c2_42811, NM(131), t91179, SITE(59536)); t91179; });
(void)({ const double t91180 = 0.8; set(c2_42811, NM(135), Value(t91180), SITE(59537)); t91180; });
(void)({ const Value t91181 = c2_42811; invoke(t91181, NM(136), SITE(59538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dep 10725
double f6353(Value e_42916) { 
return (1.0 - (1.0 / (1.0 + (num(e_42916) * 0.34))));
}
// lamp 10956
Value w6366(const Call& c) { Globals& G = *now_; (void)c;     Value K_43000 = c[0]; Value off3_43001 = c[1]; Value a2_43002 = c[2]; Value t91593 = c[3]; if (t91593.undef()) t91593 = G.WARM5_409; Value col_43003 = t91593; 
return ({ const Value t91594 = K_43000; ({ const Value t91595[] = {({ const Value t91596 = get(K_43000, NM(190), SITE(59797)); ({ const Value t91597[] = {off3_43001}; invoke(t91596, NM(229), SITE(59798), t91597, uint32_t(1)); }); }), col_43003, a2_43002}; invoke(t91594, NM(189), SITE(59799), t91595, uint32_t(3)); }); });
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
// has 14413
Value w6607(const Call& c) { (void)c;   const Value k_44836 = c.fn->held_()[0];  Value R3_44842 = c[0]; 
return element(R3_44842, k_44836);
}
// species 14965
Value w6650(const Call& c) { (void)c;     Value r_44989 = c[0]; 
return (less(r_44989, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : (less(r_44989, Value(0.7), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : listed({TX(77), Value(1.5), Value(3.0)})));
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
// now3 18429
bool f6818(Value l_45725, Value was_45722, double ttc_45721) { 
return (less(was_45722, l_45725, 1) && less(Value(ttc_45721), l_45725, 2));
}
// function 19103
Value w6880(const Call& c) { (void)c;   const Value used_45980 = c.fn->held_()[0];  Value i_45983 = c[0]; 
return Value(!truthy(({ const Value t99828 = used_45980; ({ const Value t99829[] = {i_45983}; invoke(t99828, NM(10), SITE(65544), t99829, uint32_t(1)); }); })));
}
// function 19354
Value w6908(const Call& c) { (void)c;   const Value s2_46118 = c.fn->held_()[0]; const Value x_46128 = c.fn->held_()[1];  Value o_46134 = c[0]; 
return Value(((!truthy(get(o_46134, NM(497), SITE(65957))) && less(get(o_46134, NM(81), SITE(65958)), s2_46118, 1)) && ({ Value t100198 = get(o_46134, NM(81), SITE(65959)); less(t100198, add(x_46128, Value(120.0)), 0); })));
}
// pay 19575
Value w6927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_46221 = c[0]; 
double i_46222 = (truthy(ahead2_46221) ? 0.0 : 1.0);
if (less(element(get(self, NM(2564), SITE(66198)), i_46222), Value(1.0), 0)) {
return Value(false);
}
({ const Value t100399 = get(self, NM(2564), SITE(66199)); const Value t100400 = Value(i_46222); const Value t100401 = element(t100399, t100400); const double t100402 = (num(t100401) - 1.0); put(t100399, t100400, Value(t100402)); t100402; });
return Value(true);
}
// function 19697
Value w6940(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46290 = c[0]; 
return Value(({ Value t100568 = get(e_46290, NM(524), SITE(66353)); equal(t100568, get(self, NM(798), SITE(66354))); }));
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
// sit 21688
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value t_47101 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t103004[] = {Value((num(t_47101) * 0.5))}; call(G.sin2_668, undefined, t103004, uint32_t(1)); }))))});
}
// STRIDE 22814
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value name_47291 = c[0]; Value run9_47292 = c[1]; Value t103340 = c[2]; if (t103340.undef()) t103340 = Value(1.0); Value k_47293 = t103340; 
Value q2_47294 = element(G.KIN_719, name_47291);
if (!truthy(q2_47294)) {
return Value((truthy(element(G.GO_724, name_47291)) ? (num(({ const Value t103341 = G.GO_724; const Value t103342 = element(t103341, name_47291); ({ const Value t103343[] = {run9_47292}; call(t103342, t103341, t103343, uint32_t(1)); }); })) * num(k_47293)) : 0.0));
}
Value d_47295 = element(({ Value t103344 = G.GAITS_721; element(t103344, (truthy(run9_47292) ? (truthy(get(q2_47294, NM(732), SITE(69170))) ? TX(436) : TX(437)) : TX(49))); }), 1.0);
return Value((({ double t103346 = ((2.0 * num(({ const Value t103345[] = {q2_47294, run9_47292, d_47295}; call(G.reach__723, undefined, t103345, uint32_t(3)); }))) / num(d_47295)); (t103346 * num(get(q2_47294, NM(81), SITE(69171)))); }) * num(k_47293)));
}
// inLane 25982
Value w7286(const Call& c) { Globals& G = *now_; (void)c;     Value du_47714 = c[0]; Value yaw_47715 = c[1]; 
return Value((less(({ const Value t104110[] = {du_47714}; call(G.abs4_808, undefined, t104110, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t104111[] = {yaw_47715}; call(G.abs4_808, undefined, t104111, uint32_t(1)); }), Value(0.06), 0)));
}
// function 26144
Value w7303(const Call& c) { (void)c;   const Value v_47772 = c.fn->held_()[0];  Value i_47773 = c[0]; 
return ({ const Value t104228[] = {({ const Value t104229 = v_47772; ({ const Value t104230[] = {i_47773, add(i_47773, Value(2.0))}; invoke(t104229, NM(187), SITE(69756), t104230, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69755)), undefined, t104228, uint32_t(2)); });
}
// function 26218
Value w7318(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_47805 = c.fn->held_()[0];  Value a2_47808 = c[0]; 
return Value(((((((!truthy(get(a2_47808, NM(896), SITE(69826))) && !truthy(get(a2_47808, NM(919), SITE(69827)))) && !truthy(get(a2_47808, NM(904), SITE(69828)))) && less(({ const Value t104308[] = {Value((num(get(a2_47808, NM(0), SITE(69829))) - num(D9_47805)))}; call(G.abs5_858, undefined, t104308, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_47808, NM(74), SITE(69830)), Value(23.5), 1)) && less(get(a2_47808, NM(74), SITE(69831)), Value(26.3), 0)) && (({ Value t104309 = get(a2_47808, NM(79), SITE(69832)); !equal(t104309, ({ 0.0; undefined; })); }) || (less(get(a2_47808, NM(74), SITE(69833)), Value(24.6), 1) && less(get(a2_47808, NM(74), SITE(69834)), Value(25.5), 0)))));
}
// function 27132
Value w7374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_47990 = c.fn->held_()[0];  Value g_48003 = c[0]; 
return listed({(less(get(g_48003, NM(93), SITE(70493)), Value(0.0), 0) ? get(g_48003, NM(882), SITE(70491)) : get(g_48003, NM(81), SITE(70492))), get(g_48003, NM(11), SITE(70494)), (truthy(({ const bool t105158 = less(get(g_48003, NM(93), SITE(70496)), Value(0.0), 0); !t105158 ? Value(t105158) : ({ const Value t105157 = ({ const Value t105154 = ({ const Value t105152 = ({ const Value t105150 = get(self, NM(815), SITE(70497)); !truthy(t105150) ? t105150 : Value(equal(lane3_47990, TX(6188))); }); !truthy(t105152) ? t105152 : Value(({ Value t105151 = get(get(self, NM(815), SITE(70498)), NM(81), SITE(70499)); less(t105151, get(g_48003, NM(81), SITE(70500)), 1); })); }); !truthy(t105154) ? t105154 : Value(({ Value t105153 = get(get(self, NM(815), SITE(70501)), NM(81), SITE(70502)); less(t105153, get(g_48003, NM(882), SITE(70503)), 0); })); }); truthy(t105157) ? t105157 : ({ const Value t105155 = get(self, NM(156), SITE(70504)); ({ const Value t105156[] = {Value(function(w7375, "", 1, {g_48003, lane3_47990}, 2))}; invoke(t105155, NM(8), SITE(70505), t105156, uint32_t(1)); }); }); }); })) ? ({ const Value t105149[] = {get(g_48003, NM(11), SITE(70495))}; call(G.into_837, undefined, t105149, uint32_t(1)); }) : Value(0.0))});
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
// past 27262
bool f7391(Value q2_48092, Value hit2_48063, Value g_48042) { 
return (!truthy(get(q2_48092, NM(823), SITE(70991))) || ({ Value t105601 = get(q2_48092, NM(445), SITE(70992)); less(t105601, Value(({ double t105600 = ({ double t105599 = (truthy(hit2_48063) ? ({ Value t105598 = ({ Value t105597 = get(get(hit2_48063, NM(204), SITE(70993)), NM(0), SITE(70994)); add(t105597, get(get(hit2_48063, NM(204), SITE(70995)), NM(100), SITE(70996))); }); (num(t105598) - num(get(g_48042, NM(81), SITE(70997)))); }) : 5.0); (t105599 + (num(get(g_48042, NM(11), SITE(70998))) / 2.0)); }); (t105600 + (truthy(get(get(q2_48092, NM(823), SITE(70999)), NM(310), SITE(71000))) ? 4.0 : 1.0)); })), 1); }));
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
// function 34015
Value w7625(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_48832 = c[0]; 
return ({ const Value t109163 = self; ({ const Value t109164[] = {g_48832}; invoke(t109163, NM(283), SITE(73676), t109164, uint32_t(1)); }); });
}
// side 34039
Value w7633(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48836 = c.fn->held_()[0]; const bool near11_48839 = truthy(c.fn->held_()[1]);   
double w_48840 = ((num(({ const Value t109181[] = {g_48836}; call(G.width_827, undefined, t109181, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t109184 = f7630(g_48836); add(Value(t109184), (near11_48839 ? Value((-num(({ const Value t109182[] = {Value(1.35), Value(w_48840)}; call(G.max8_974, undefined, t109182, uint32_t(2)); })))) : ({ const Value t109183[] = {Value(1.45), Value(w_48840)}; call(G.max8_974, undefined, t109183, uint32_t(2)); }))); });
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
// function 34283
Value w7664(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48931 = c.fn->held_()[0];  Value a2_48935 = c[0]; Value b_48936 = c[1]; 
return Value(({ Value t109572 = ({ const Value t109570[] = {Value((num(get(a2_48935, NM(0), SITE(74076))) - num(x_48931)))}; call(G.abs7_975, undefined, t109570, uint32_t(1)); }); (num(t109572) - num(({ const Value t109571[] = {Value((num(get(b_48936, NM(0), SITE(74077))) - num(x_48931)))}; call(G.abs7_975, undefined, t109571, uint32_t(1)); }))); }));
}
// wide 34398
Value w7684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109720 = get(self, NM(2645), SITE(74223)); ({ const Value t109721[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t109720, NM(8), SITE(74224), t109721, uint32_t(1)); }); });
}
// function 34533
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49102 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_49104 = c.fn->held_()[2];  const Value t110064 = listOf(c[0]); Value zb_49125 = element(t110064, 0.0); Value a3_49126 = element(t110064, 1.0); Value b_49127 = element(t110064, 2.0); 
return Value((less(({ const Value t110065[] = {Value((num(zb_49125) - num(z0_49103->v)))}; call(G.abs7_975, undefined, t110065, uint32_t(1)); }), Value(0.85), 0) && (less(x02_49102->v, a3_49126, 2) ? (({ Value t110066 = x02_49102->v; less(t110066, Value((num(a3_49126) - 1.0)), 1); }) && less(x12_49104, a3_49126, 1)) : (({ Value t110067 = x02_49102->v; less(t110067, add(b_49127, Value(1.0)), 0); }) && less(x12_49104, b_49127, 0)))));
}
// function 41231
Value w7958(const Call& c) { (void)c;     const Value t112634 = listOf(c[0]); Value x_50412 = element(t112634, 0.0); Value r_50413 = element(t112634, 1.0); Value rim4_50414 = element(t112634, 2.0); Value style_50415 = element(t112634, 3.0); Value kind3_50416 = element(t112634, 4.0); 
return made(SHAPE(1364), {Value((num(x_50412) / 100.0)), Value((num(r_50413) / 100.0)), Value((num(r_50413) / 100.0)), Value((num(rim4_50414) / 100.0)), style_50415, ({ const Value t112635 = kind3_50416; truthy(t112635) ? t112635 : TX(26); })});
}
// function 41280
Value w7977(const Call& c) { (void)c;     Value t_50455 = c[0]; 
return ({ const Value t112740[] = {element(({ const Value t112741 = t_50455; ({ const Value t112742[] = {TX(25)}; invoke(t112741, NM(45), SITE(76311), t112742, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(76310)), undefined, t112740, uint32_t(1)); });
}
// end 43209
Value w8019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50632 = c[0]; 
return Value(({ Value t113090 = ({ const Value t113084[] = {Value(({ double t113089 = ({ Value t113088 = ({ Value t113087 = add(i_50632, Value(0.15)); add(t113087, Value((0.7 * num(({ const Value t113085 = self; ({ const Value t113086[] = {Value(0.0), i_50632}; invoke(t113085, NM(155), SITE(76614), t113086, uint32_t(2)); }); }))))); }); (num(t113088) * G.G3_1148); }); (t113089 / G.STEP5_1146); }))}; call(G.round5_1150, undefined, t113084, uint32_t(1)); }); (num(t113090) * G.STEP5_1146); }));
}
// DOM8 45358
Value w8186(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77044)), NM(591), SITE(77045)))), TX(96))));
}
// heavenOf 45712
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value w_51890 = c[0]; 
Value h4_51891 = ({ const Value t115224 = G.heavens2_1257; ({ const Value t115225[] = {w_51890}; invoke(t115224, NM(147), SITE(77577), t115225, uint32_t(1)); }); });
if (!truthy(h4_51891)) {
(void)({ const Value t115226 = G.heavens2_1257; ({ const Value t115227[] = {w_51890, (h4_51891 = ({ const Value t115228[] = {w_51890}; construct(G.Heaven_1256, t115228, uint32_t(1)); }))}; invoke(t115226, NM(150), SITE(77578), t115227, uint32_t(2)); }); });
}
return h4_51891;
}
// blank 46007
Value w8209(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1410), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1259)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 46536
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52084 = c[0]; 
return Value(({ Value t116011 = ({ const Value t116009[] = {get(q2_52084, NM(92), SITE(78299)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t116009, uint32_t(3)); }); (num(t116011) * (1.0 - num(({ const Value t116010[] = {get(q2_52084, NM(92), SITE(78300)), Value(0.85), Value(1.0)}; call(G.ease_28, undefined, t116010, uint32_t(3)); })))); }));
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
// at3 54659
Value w8575(const Call& c) { Globals& G = *now_; (void)c;     Value K_54521 = c[0]; Value X_54522 = c[1]; Value z_54523 = c[2]; Value t121700 = c[3]; if (t121700.undef()) t121700 = Value(0.0); Value seed2_54524 = t121700; 
return f89(K_54521, made(SHAPE(29), {({ const Value t121701 = K_54521; ({ const Value t121702[] = {X_54522, z_54523}; invoke(t121701, NM(260), SITE(82361), t121702, uint32_t(2)); }); }), add(({ const Value t121703 = K_54521; ({ const Value t121704[] = {({ const Value t121705 = get(K_54521, NM(62), SITE(82362)); ({ const Value t121706[] = {X_54522, z_54523}; invoke(t121705, NM(6), SITE(82363), t121706, uint32_t(2)); }); }), z_54523}; invoke(t121703, NM(261), SITE(82364), t121704, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t121707 = get(K_54521, NM(154), SITE(82365)); (num(t121707) / num(add(z_54523, get(K_54521, NM(249), SITE(82366))))); })), ({ const Value t121708[] = {K_54521, z_54523}; call(G.matAt2_1465, undefined, t121708, uint32_t(2)); }), ({ const Value t121709 = K_54521; ({ const Value t121710[] = {({ const Value t121711 = K_54521; ({ const Value t121712[] = {get(K_54521, NM(195), SITE(82367)), get(get(K_54521, NM(190), SITE(82368)), NM(238), SITE(82369)), ({ const Value t121713 = K_54521; ({ const Value t121714[] = {z_54523}; invoke(t121713, NM(256), SITE(82370), t121714, uint32_t(1)); }); })}; invoke(t121711, NM(189), SITE(82371), t121712, uint32_t(3)); }); }), Value(0.55)}; invoke(t121709, NM(188), SITE(82372), t121710, uint32_t(2)); }); }), Value(function(w8576, "r", 1, {seed2_54524}, 2))}), undefined);
}
// between2 55392
Value w8679(const Call& c) { (void)c;     Value a2_54967 = c[0]; Value b_54968 = c[1]; Value u_54969 = c[2]; 
return ({ const Value t122704 = a2_54967; ({ const Value t122705[] = {Value(function(w8680, "", 2, {b_54968, u_54969}, 2))}; invoke(t122704, NM(41), SITE(82996), t122705, uint32_t(1)); }); });
}
// cypress 56411
Value w8770(const Call& c) { (void)c;     Value set7_55336 = c[0]; Value h4_55337 = c[1]; Value S37_55338 = c[2]; 
return ({ const Value t123420[] = {Value(4.0), Value(function(w8771, "", 1, {h4_55337}, 2))}; call(set7_55336, undefined, t123420, uint32_t(2)); });
}
// at4 57759
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value K_55942 = c[0]; Value q2_55943 = c[1]; Value T4_55944 = c[2]; 
return ({ const Value t125264[] = {K_55942, get(T4_55944, NM(0), SITE(84550)), get(T4_55944, NM(33), SITE(84551)), get(T4_55944, NM(191), SITE(84552)), get(T4_55944, NM(196), SITE(84553)), Value((less(({ const Value t125265 = T4_55944; ({ const Value t125266[] = {Value(41.0)}; invoke(t125265, NM(97), SITE(84554), t125266, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t125264, uint32_t(6)); });
}
// cowboy 57762
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value K_55948 = c[0]; Value s2_55949 = c[1]; 
return ({ Obj* t125268 = object(3); copyInto(t125268, ({ const Value t125269 = K_55948; ({ const Value t125270[] = {s2_55949}; invoke(t125269, NM(323), SITE(84559), t125270, uint32_t(1)); }); })); t125268->put(NM(115), Value(2.0)); t125268->put(NM(116), ({ Value t125271 = G.HATS2_1606; element(t125271, Jmod(num(s2_55949), 4.0)); })); Value{t125268}; });
}
// X 57778
Value f8885(double b_55981, Value a2_55969) { 
return add(a2_55969, Value(b_55981));
}
// jeffrey 58460
Value w8980(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126379[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126379, uint32_t(2)); });
}
// function 61101
Value w9164(const Call& c) { (void)c;   const Value b_57320 = c.fn->held_()[0];  Value __57321 = c[0]; Value e_57322 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_57322) * 3.0))), Value((equal(b_57320, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_57322) * 3.0))), add(b_57320, Value(0.9))})});
}
// function 61109
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const double w_57316 = num(c.fn->held_()[0]);  Value __57324 = c[0]; Value e_57325 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0))))))})});
}
// function 61193
Value w9173(const Call& c) { (void)c;   const double a2_57378 = num(c.fn->held_()[0]);  Value __57382 = c[0]; Value k_57383 = c[1]; 
return listed({listed({Value(((a2_57378 + 10.0) + (num(k_57383) * 6.0))), Value(0.0)}), listed({Value(((a2_57378 + 10.0) + (num(k_57383) * 6.0))), Value(10.0)})});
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
// function 63657
Value w9429(const Call& c) { (void)c;   const Value first3_58899 = c.fn->held_()[0];  Value K_58900 = c[0]; Value n3_58901 = c[1]; Value z_58902 = c[2]; Value i0_58903 = c[3]; Value N8_58904 = c[4]; Value x02_58905 = c[5]; Value dx_58906 = c[6]; Value SP_58907 = c[7]; Value Y_58908 = c[8]; 
bool wet6_58909 = (equal(get(({ Value t132582 = get(K_58900, NM(344), SITE(89083)); element(t132582, get(K_58900, NM(345), SITE(89084))); }), NM(1496), SITE(89085)), TX(1760)) || equal(get(({ Value t132583 = get(K_58900, NM(344), SITE(89086)); element(t132583, get(K_58900, NM(347), SITE(89087))); }), NM(1496), SITE(89088)), TX(1760)));
if (wet6_58909) {
(void)f2391(K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908);
}
(void)({ const Value t132584[] = {K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908}; call(first3_58899, undefined, t132584, uint32_t(9)); });
if (!wet6_58909) {
(void)f2391(K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908);
}
(void)f2400(K_58900, z_58902, i0_58903, N8_58904, x02_58905, dx_58906);
if (equal(z_58902, Value(900.0))) {
(void)f2421(K_58900);
}
(void)f2423(K_58900, z_58902);
if (equal(z_58902, Value(95.0))) {
(void)f2432(K_58900);
}
return undefined;
}
// h4 64232
Value f9462(double n4_59023, Value s2_59008) { Globals& G = *now_; 
return ({ const Value t132731[] = {s2_59008, Value(n4_59023)}; call(G.hash_29, undefined, t132731, uint32_t(2)); });
}
// spot 64445
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value K_59224 = c[0]; Value X_59225 = c[1]; Value z_59226 = c[2]; Value t132959 = c[3]; if (t132959.undef()) t132959 = get(K_59224, NM(196), SITE(89189)); Value ink_59227 = t132959; Value t132960 = c[4]; if (t132960.undef()) t132960 = Value(1.0); Value dir_59228 = t132960; Value y_59229 = c[5]; 
return ({ const Value t132961[] = {K_59224, ({ const Value t132962 = K_59224; ({ const Value t132963[] = {X_59225, z_59226}; invoke(t132962, NM(260), SITE(89190), t132963, uint32_t(2)); }); }), ({ const Value t132965 = y_59229; !t132965.none() ? t132965 : ({ const Value t132964[] = {K_59224, X_59225, z_59226}; call(G.floor5_1829, undefined, t132964, uint32_t(3)); }); }), Value(({ Value t132966 = get(K_59224, NM(154), SITE(89191)); (num(t132966) / num(add(z_59226, get(K_59224, NM(249), SITE(89192))))); })), ink_59227, dir_59228}; call(G.pen3_1569, undefined, t132961, uint32_t(6)); });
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
// function 65515
Value w9663(const Call& c) { (void)c;     Value a2_59939 = c[0]; 
return listed({listed({a2_59939, Value(0.5)}), listed({a2_59939, Value(3.4)})});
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
// function 66848
Value w9786(const Call& c) { (void)c;   const double x_60524 = num(c.fn->held_()[0]);  Value __60525 = c[0]; Value k_60526 = c[1]; 
return listed({listed({Value(((x_60524 - 0.46) + (num(k_60526) * 0.23))), Value(0.0)}), listed({Value(((x_60524 - 0.3) + (num(k_60526) * 0.15))), Value(0.66)})});
}
// pen4 67239
Value w9836(const Call& c) { (void)c;     Value K_60678 = c[0]; Value x_60679 = c[1]; Value y_60680 = c[2]; Value m3_60681 = c[3]; Value ink_60682 = c[4]; Value t137102 = c[5]; if (t137102.undef()) t137102 = Value(1.0); Value dir_60683 = t137102; 
const Value t137103 = K_60678; needObject(t137103); Value c2_60684 = get(t137103, NM(99), SITE(91856)); Value X_60685 = Value(function(w9837, "X", 1, {x_60679, m3_60681, dir_60683}, 2)); Value Y_60686 = Value(function(w9838, "Y", 1, {y_60680, m3_60681}, 2));
return made(SHAPE(1621), {X_60685, Y_60686, m3_60681, ink_60682, dir_60683, Value(function(w9839, "area", 2, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9840, "lines", 3, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9841, "curve", 2, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9842, "box", 6, {}, 0)), Value(function(w9843, "disc", 5, {c2_60684, X_60685, Y_60686, m3_60681, ink_60682, x_60679, dir_60683, y_60680}, 0)), Value(function(w9844, "text", 5, {m3_60681, K_60678, c2_60684, X_60685, Y_60686, x_60679, dir_60683, y_60680}, 0))});
}
// many3 67364
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value l_60769 = c[0]; 
return ({ const Value t137267 = global(NM(2), SITE(91960)); ({ const Value t137268[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {({ const Value t137269 = l_60769; ({ const Value t137270[] = {G.turned_1925}; invoke(t137269, NM(41), SITE(91961), t137270, uint32_t(1)); }); })})}; invoke(t137267, NM(400), SITE(91962), t137268, uint32_t(2)); }); });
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
// function 68949
Value w9945(const Call& c) { (void)c;   const Value K_61502 = c.fn->held_()[0]; const Value z_61504 = c.fn->held_()[1];  Value x_61507 = c[0]; 
return ({ const Value t139315 = get(K_61502, NM(62), SITE(93199)); ({ const Value t139316[] = {x_61507, z_61504}; invoke(t139315, NM(6), SITE(93200), t139316, uint32_t(2)); }); });
}
// function 70622
Value w10030(const Call& c) { (void)c;   const double cy_62141 = num(c.fn->held_()[0]);  Value __62158 = c[0]; Value e_62159 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_62159) * 1.24))), Value((cy_62141 - (num(e_62159) * 0.84)))}), listed({Value(((-4.6) - (num(e_62159) * 1.24))), Value(((cy_62141 + 1.0) - (num(e_62159) * 0.84)))})});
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
// function 71025
Value w10070(const Call& c) { (void)c;     Value e_62462 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_62462) * 0.64))), Value((num(e_62462) * 0.48))}), listed({Value((-19.6)), Value((num(e_62462) * 0.48))})});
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
// green2 73034
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value d_63699 = c[0]; 
return (less(d_63699, Value(105.0), 0) ? Value(1.0) : (less(d_63699, Value(170.0), 0) ? Value((1.0 - num(({ const Value t145604[] = {d_63699, Value(105.0), Value(170.0)}; call(G.ease_28, undefined, t145604, uint32_t(3)); })))) : ({ const Value t145605[] = {d_63699, Value(322.0), Value(362.0)}; call(G.ease_28, undefined, t145605, uint32_t(3)); })));
}
// function 74355
Value w10308(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63874 = c.fn->held_()[0]; const Value x_63875 = c.fn->held_()[1]; const Value e_63876 = c.fn->held_()[2];   
if (less(({ const Value t145774 = S37_63874; ({ const Value t145775[] = {Value(70.0)}; invoke(t145774, NM(97), SITE(97179), t145775, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t145776[] = {get(S37_63874, NM(956), SITE(97180)), add(get(S37_63874, NM(76), SITE(97181)), x_63875), add(get(S37_63874, NM(74), SITE(97182)), Value(0.4)), Value(double(i32(num(add(get(S37_63874, NM(78), SITE(97183)), e_63876))) & i32(4095.0))), made(SHAPE(171), {Value((less(({ const Value t145777 = S37_63874; ({ const Value t145778[] = {Value(72.0)}; invoke(t145777, NM(97), SITE(97184), t145778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t145776, uint32_t(5)); });
} else {
(void)({ const Value t145779 = S37_63874; ({ const Value t145780[] = {x_63875, made(SHAPE(1611), {Value((-0.4)), Value((less(({ const Value t145781 = S37_63874; ({ const Value t145782[] = {Value(72.0)}; invoke(t145781, NM(97), SITE(97185), t145782, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145783 = S37_63874; ({ const Value t145784[] = {Value(71.0)}; invoke(t145783, NM(97), SITE(97186), t145784, uint32_t(1)); }); }), Value(0.5), 0) ? TX(608) : TX(48))}), e_63876}; invoke(t145779, NM(96), SITE(97187), t145780, uint32_t(3)); }); });
}
return undefined;
}
// function 74491
Value w10329(const Call& c) { (void)c;   const Value P14_63933 = c.fn->held_()[0]; const Value mat5_63934 = c.fn->held_()[1]; const Value S37_63932 = c.fn->held_()[2];   
{ double e_63937 = 0.0;
for (; (e_63937 < 8.0); (e_63937 = (e_63937 + 1.0))) {
(void)({ const Value t146020 = P14_63933; ({ const Value t146021[] = {Value(((-0.62) + (Jmod(e_63937, 4.0) * 0.4))), Value((1.24 + (double(i32(e_63937) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t146022[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_63934, undefined, t146022, uint32_t(1)); }), Value(false)}; invoke(t146020, NM(207), SITE(97322), t146021, uint32_t(5)); }); });
} }
(void)({ const Value t146023 = S37_63932; ({ const Value t146024[] = {Value((-1.3)), made(SHAPE(1611), {Value((-0.1)), Value(1.0), TX(608)})}; invoke(t146023, NM(96), SITE(97323), t146024, uint32_t(2)); }); });
return undefined;
}
// wood 74849
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value X_64153 = c[0]; Value z_64154 = c[1]; Value base9_64155 = c[2]; Value k_64156 = c[3]; Value sd_64157 = c[4]; 
Value n3_64158 = ({ const Value t146567[] = {sd_64157, k_64156, X_64153, Value(((num(z_64154) * 0.42) + 200.0)), Value(((num(z_64154) * 0.15) + 60.0)), Value(((num(z_64154) * 0.05) + 20.0))}; call(G.N3_2123, undefined, t146567, uint32_t(6)); }); double off3_64159 = Jmax(0.0, (num(z_64154) - 40.0)); Value r_64160 = ({ const Value t146568[] = {sd_64157, add(k_64156, Value(100.0)), X_64153, Value(((num(z_64154) * 0.3) + 260.0))}; call(G.ridge4_2124, undefined, t146568, uint32_t(4)); });
return add(base9_64155, Value((less(z_64154, Value(60.0), 0) ? 0.0 : ({ double t146572 = ((Jmin(off3_64159, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_64158)))); (t146572 + ({ double t146571 = ((Jmin(num(z_64154), 9000.0) * 0.034) * num(({ const Value t146569[] = {z_64154, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t146569, uint32_t(3)); }))); (t146571 * ({ double t146570 = (0.2 + ((0.9 * num(r_64160)) * num(r_64160))); (t146570 + (0.7 * num(n3_64158))); })); })); }))));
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
// function 77320
Value w10554(const Call& c) { (void)c;   const Value K_65177 = c.fn->held_()[0]; const Value q2_65178 = c.fn->held_()[1];  Value X_65181 = c[0]; 
return ({ const Value t149430 = get(K_65177, NM(62), SITE(99299)); ({ const Value t149431[] = {X_65181, get(q2_65178, NM(74), SITE(99300))}; invoke(t149430, NM(6), SITE(99301), t149431, uint32_t(2)); }); });
}
// charHall 82429
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value w_67514 = c[0]; Value t_67515 = c[1]; Value h4_67516 = c[2]; 
return (equal(get(h4_67516, NM(9), SITE(102841)), TX(138)) ? ({ const Value t155544[] = {w_67514, t_67515}; call(G.charOf_2380, undefined, t155544, uint32_t(2)); }) : (equal(get(h4_67516, NM(9), SITE(102840)), TX(167)) ? (less(({ const Value t155545[] = {get(h4_67516, NM(72), SITE(102838)), Value(7901.0)}; call(G.hash_29, undefined, t155545, uint32_t(2)); }), Value(0.5), 0) ? TX(172) : TX(7684)) : get(h4_67516, NM(9), SITE(102839))));
}
// balconies 83626
Value w11120(const Call& c) { (void)c;     Value sd_68004 = c[0]; Value w_68005 = c[1]; Value h4_68006 = c[2]; 
Value l_68008 = Value(array());
{ double f3_68010 = 0.0;
for (; ({ double t156666 = f3_68010; (t156666 < Jround(((num(h4_68006) - 4.1) / 3.3))); }); (f3_68010 = (f3_68010 + 1.0))) {
if (less(f11121((20.0 + f3_68010), sd_68004), Value(0.62), 0)) {
(void)({ const Value t156667 = l_68008; ({ const Value t156668[] = {listed({Value(({ double t156669 = ((-num(w_68005)) / 2.0); (t156669 + (num(w_68005) * (0.06 + (0.3 * num(f11121((30.0 + f3_68010), sd_68004)))))); })), Value((num(w_68005) * (0.3 + (0.4 * num(f11121((40.0 + f3_68010), sd_68004)))))), Value((4.6 + (f3_68010 * 3.3)))})}; invoke(t156667, NM(5), SITE(103488), t156668, uint32_t(1)); }); });
}
} }
return l_68008;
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
// twigs 88589
Value w11434(const Call& c) { (void)c;     Value wide3_69568 = c[0]; Value low9_69569 = c[1]; Value rise_69570 = c[2]; 
return Value(function(w11435, "", 1, {rise_69570, wide3_69568, low9_69569}, 2));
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
// P28 93580
Value w11763(const Call& c) { (void)c;     Value t_71694 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_71694 : ({ const Value t165875[] = {t_71694}; construct(global(NM(342), SITE(108533)), t165875, uint32_t(1)); }));
}
// true 94719
Value w11836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71933 = c[0]; 
if (({ Value t166254 = get(get(self, NM(32), SITE(108702)), NM(410), SITE(108703)); !equal(t166254, ({ 0.0; undefined; })); })) {
return get(get(self, NM(32), SITE(108704)), NM(410), SITE(108705));
}
Value c2_71934 = ({ const Value t166255 = get(self, NM(32), SITE(108706)); ({ const Value t166256[] = {s2_71933}; invoke(t166255, NM(64), SITE(108707), t166256, uint32_t(1)); }); });
return element(({ const Value t166257 = c2_71934; ({ const Value t166258[] = {Value((num(s2_71933) - num(get(c2_71934, NM(324), SITE(108708)))))}; invoke(t166257, NM(411), SITE(108709), t166258, uint32_t(1)); }); }), 1.0);
}
// tools 95017
Value w11854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71996 = c[0]; Value f3_71997 = c[1]; Value t166430 = c[2]; if (t166430.undef()) t166430 = Value(900.0); Value w_71998 = t166430; Value t166431 = c[3]; if (t166431.undef()) t166431 = Value(3.0); Value scale_71999 = t166431; 
(void)({ const Value t166432 = get(self, NM(351), SITE(108851)); invoke(t166432, NM(54), SITE(108852), nullptr, uint32_t(0)); });
{ Finally fin_166433([&] {
(void)({ const Value t166434 = get(self, NM(351), SITE(108853)); invoke(t166434, NM(61), SITE(108854), nullptr, uint32_t(0)); });
});
{
return ({ const Value t166435 = self; ({ const Value t166436[] = {get(self, NM(351), SITE(108855)), w_71998, Value(300.0), made(SHAPE(1780), {s2_71996, scale_71999}), f3_71997}; invoke(t166435, NM(2540), SITE(108856), t166436, uint32_t(5)); }); });
}
}
}
// about2 95579
double f11897(Value i_72194, Value G14_72181) { 
Value a2_72195 = Value(0.0); double n4_72196 = 0.0;
{ double e_72197 = (-8.0);
for (; (e_72197 <= 8.0); (e_72197 = (e_72197 + 1.0))) {
if (({ Value t166802 = element(G14_72181, add(i_72194, Value(e_72197))); !equal(t166802, ({ 0.0; undefined; })); })) {
{
(void)(a2_72195 = ({ Value t166803 = a2_72195; add(t166803, element(G14_72181, add(i_72194, Value(e_72197)))); }));
(n4_72196 = (n4_72196 + 1.0));
}
}
} }
return ({ Value t166804 = a2_72195; (num(t166804) / n4_72196); });
}
// pt 95743
Value f11929(Value u_72402, Value y_72403, double v_72404, Value m3_72380, Value U2_72378, Value V3_72379) { 
return listed({({ Value t167095 = ({ Value t167094 = element(m3_72380, 0.0); add(t167094, Value((num(element(U2_72378, 0.0)) * num(u_72402)))); }); add(t167095, Value((num(element(V3_72379, 0.0)) * v_72404))); }), add(({ Value t167096 = element(m3_72380, 1.0); add(t167096, Value((num(element(U2_72378, 1.0)) * num(u_72402)))); }), y_72403), ({ Value t167098 = ({ Value t167097 = element(m3_72380, 2.0); add(t167097, Value((num(element(U2_72378, 2.0)) * num(u_72402)))); }); add(t167098, Value((num(element(V3_72379, 2.0)) * v_72404))); })});
}
// function 96887
Value w12097(const Call& c) { (void)c;     Value f3_73205 = c[0]; 
return add(get(f3_73205, NM(1630), SITE(110188)), Value(0.5));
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
// mine4 96998
bool f12121(Value X_73353, Value S03_73295, Value S110_73296) { 
return (less(X_73353, S03_73295, 3) && less(X_73353, S110_73296, 0));
}
// function 97131
Value w12157(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73554 = c[0]; 
return Value((num(({ const Value t168791[] = {f3_73554}; call(o_73544, undefined, t168791, uint32_t(1)); })) - e_73548));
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
// look 97369
Value w12227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_73843 = (truthy(get(get(self, NM(524), SITE(110739)), NM(1547), SITE(110740))) ? (less(get(get(self, NM(524), SITE(110729)), NM(77), SITE(110730)), Value(0.0), 1) ? Value((num(get(get(self, NM(524), SITE(110725)), NM(100), SITE(110726))) - 20.0)) : add(get(get(self, NM(524), SITE(110727)), NM(169), SITE(110728)), Value(20.0))) : (({ Value t169139 = get(get(self, NM(524), SITE(110737)), NM(100), SITE(110738)); !equal(t169139, ({ 0.0; undefined; })); }) ? Value((num(({ Value t169138 = get(get(self, NM(524), SITE(110731)), NM(100), SITE(110732)); add(t169138, get(get(self, NM(524), SITE(110733)), NM(169), SITE(110734))); })) / 2.0)) : get(get(self, NM(524), SITE(110735)), NM(1027), SITE(110736)))); Value n3_73844 = ({ const Value t169140 = get(self, NM(1122), SITE(110741)); ({ const Value t169141[] = {s2_73843}; invoke(t169140, NM(2913), SITE(110742), t169141, uint32_t(1)); }); });
if ((std::fabs((num(n3_73844) - num(get(self, NM(86), SITE(110743))))) > 0.04)) {
{
(void)({ const Value t169142 = n3_73844; set(self, NM(86), t169142, SITE(110744)); t169142; });
if (truthy(get(self, NM(1765), SITE(110745)))) {
(void)({ const Value t169145 = ({ const Value t169143 = get(self, NM(83), SITE(110746)); ({ const Value t169144[] = {Value(function(w12228, "", 1, {}, 2))}; invoke(t169143, NM(4), SITE(110747), t169144, uint32_t(1)); }); }); set(self, NM(1599), t169145, SITE(110748)); t169145; });
}
}
}
return undefined;
}
// F6 97627
Value f12261(Value s2_74036, Value sc_74023, Value out7_74024) { 
return ({ const Value t169500 = sc_74023; ({ const Value t169501[] = {s2_74036, out7_74024}; invoke(t169500, NM(199), SITE(111110), t169501, uint32_t(2)); }); });
}
// span22 97698
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value p_74120 = c[0]; Value x_74121 = c[1]; 
return ({ const Value t169547[] = {({ const Value t169548 = p_74120; ({ const Value t169549[] = {Value(function(w12275, "", 1, {}, 2))}; invoke(t169548, NM(41), SITE(111145), t169549, uint32_t(1)); }); }), x_74121}; call(G.span5_2980, undefined, t169547, uint32_t(2)); });
}
// read3 98640
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value what_74245 = c[0]; 
Value H5_74246 = ({ const Value t169799[] = {what_74245}; call(G.hintOf_3015, undefined, t169799, uint32_t(1)); });
return (truthy(get(H5_74246, NM(605), SITE(111318))) ? null : Value(function(w12310, "", 1, {H5_74246}, 2)));
}
// board 98870
Value w12319(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_5861;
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
// shade8 101123
Value f12565(Value q3_75569, double f3_75570) { 
return listed({Value((num(element(q3_75569, 0.0)) * f3_75570)), Value((num(element(q3_75569, 1.0)) * f3_75570)), Value((num(element(q3_75569, 2.0)) * f3_75570))});
}
// lid 103338
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76115 = c[0]; 
(void)({ const Value t173958[] = {P14_76115, G.WAGON_3192, ({ const Value t173959 = get(get(P14_76115, NM(80), SITE(114813)), NM(533), SITE(114814)); truthy(t173959) ? t173959 : TX(261); })}; call(G.livery_3195, undefined, t173958, uint32_t(3)); });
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
// back 104862
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76371 = c[0]; 
(void)({ const Value t175690[] = {P14_76371, TX(8149)}; call(G.line5_3185, undefined, t175690, uint32_t(2)); });
(void)({ const Value t175691 = P14_76371; ({ const Value t175692[] = {({ const Value t175693[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175693, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175691, NM(154), SITE(115291), t175692, uint32_t(3)); }); });
(void)({ const Value t175694[] = {P14_76371, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8150), Value(true), Value(2.6), TX(8024)}; call(G.lam_5878, undefined, t175694, uint32_t(6)); });
(void)({ const Value t175695 = P14_76371; ({ const Value t175696[] = {TX(1405), ({ const Value t175697[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3162, undefined, t175697, uint32_t(5)); })}; invoke(t175695, NM(217), SITE(115292), t175696, uint32_t(2)); }); });
(void)({ const Value t175698 = P14_76371; ({ const Value t175699[] = {({ const Value t175700[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3162, undefined, t175700, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t175698, NM(154), SITE(115293), t175699, uint32_t(3)); }); });
(void)f4058(P14_76371);
(void)({ const Value t175701[] = {P14_76371, Value(76.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t175701, uint32_t(5)); });
return undefined;
}
// back 104996
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76409 = c[0]; 
(void)({ const Value t175787 = P14_76409; ({ const Value t175788[] = {({ const Value t175789[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175789, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t175787, NM(1708), SITE(115314), t175788, uint32_t(4)); }); });
(void)f4059(P14_76409, 121.0, 122.0, 390.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
{ double y_76410 = 140.0;
for (; (y_76410 < 380.0); (void)(y_76410 = (y_76410 + 22.0))) {
(void)({ const Value t175791 = P14_76409; ({ const Value t175792[] = {glue({TX(8151), Value(y_76410), TX(8152), Value((y_76410 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t175791, NM(1709), SITE(115315), t175792, uint32_t(4)); }); });
} }
(void)f4060(P14_76409, 118.0, undefined);
(void)({ const Value t175793[] = {P14_76409, Value(128.0)}; call(G.sheets_3239, undefined, t175793, uint32_t(2)); });
(void)({ const Value t175794[] = {P14_76409, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175794, uint32_t(3)); });
(void)({ const Value t175795[] = {P14_76409, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3240, undefined, t175795, uint32_t(4)); });
return undefined;
}
// nose 105553
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76499 = c[0]; 
(void)({ const Value t176286 = P14_76499; ({ const Value t176287[] = {({ const Value t176288[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3162, undefined, t176288, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176286, NM(154), SITE(115472), t176287, uint32_t(3)); }); });
(void)f4072(P14_76499, made(SHAPE(1876), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2318)}), Value(function(w12873, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t176289[] = {P14_76499, Value(53.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t176289, uint32_t(5)); });
(void)({ const Value t176290[] = {P14_76499, Value(86.0), Value(278.0), TX(1410)}; call(G.tops_3241, undefined, t176290, uint32_t(4)); });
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
// function 107203
Value w12993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_76831 = c.fn->held_()[0]; const Value y_76832 = c.fn->held_()[1]; const Value h4_76833 = c.fn->held_()[2]; const Value P14_76830 = c.fn->held_()[3];   
{ double i_76835 = 0.0;
for (; (i_76835 < 60.0); (i_76835 = (i_76835 + 1.0))) {
{
double x_76836 = (((Jmod((i_76835 * 73.0), 199.0) / 100.0) - 1.0) * num(w_76831)); Value q2_76837 = add(y_76832, Value(((Jmod((i_76835 * 47.0), 97.0) / 97.0) * num(h4_76833)))); double e_76838 = (4.0 + (Jmod(i_76835, 5.0) * 2.2));
(void)({ const Value t178268 = P14_76830; ({ const Value t178269[] = {({ const Value t178270[] = {listed({Value((x_76836 - e_76838)), Value((num(q2_76837) - (e_76838 * 0.5))), Value(1.0)}), listed({Value((x_76836 + (e_76838 * 0.8))), Value((num(q2_76837) - (e_76838 * 0.6))), Value(1.0)}), listed({Value((x_76836 + e_76838)), add(q2_76837, Value((e_76838 * 0.3))), Value(2.0)}), listed({Value(x_76836), add(q2_76837, Value((e_76838 * 0.7))), Value(2.0)}), listed({Value((x_76836 - (e_76838 * 0.9))), add(q2_76837, Value((e_76838 * 0.2))), Value(1.0)})}; call(G.pp_3161, undefined, t178270, uint32_t(5)); }), (truthy(Jmod(i_76835, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t178268, NM(154), SITE(116125), t178269, uint32_t(3)); }); });
}
} }
return undefined;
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
// nose 107605
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76907 = c[0]; 
(void)({ const Value t178711 = P14_76907; ({ const Value t178712[] = {({ const Value t178713[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178713, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t178711, NM(156), SITE(116253), t178712, uint32_t(4)); }); });
(void)({ const Value t178714[] = {P14_76907, Value(92.0), Value(108.0)}; call(G.deck2_3246, undefined, t178714, uint32_t(3)); });
(void)({ const Value t178715 = P14_76907; ({ const Value t178716[] = {({ const Value t178717[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3162, undefined, t178717, uint32_t(4)); }), TX(2304)}; invoke(t178715, NM(169), SITE(116254), t178716, uint32_t(2)); }); });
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
// bars3 112383
Value w13246(const Call& c) { (void)c;     Value P14_78121 = c[0]; Value y02_78122 = c[1]; Value y12_78123 = c[2]; Value n3_78124 = c[3]; Value x_78125 = c[4]; Value t188277 = c[5]; if (t188277.undef()) t188277 = TX(2304); Value col_78126 = t188277; Value t188278 = c[6]; if (t188278.undef()) t188278 = Value(0.8); Value w_78127 = t188278; Value t188279 = c[7]; if (t188279.undef()) t188279 = Value(0.9); Value a2_78128 = t188279; 
{ double i_78129 = 0.0;
for (; less(Value(i_78129), n3_78124, 0); (i_78129 = (i_78129 + 1.0))) {
{
Value y_78130 = add(y02_78122, Value(({ double t188282 = ({ double t188281 = (num(y12_78123) - num(y02_78122)); (t188281 * i_78129); }); (t188282 / (num(n3_78124) - 1.0)); })));
(void)({ const Value t188283 = P14_78121; ({ const Value t188284[] = {glue({TX(2295), Value((-num(x_78125))), TX(25), y_78130, TX(2296), x_78125, TX(25), y_78130}), w_78127, col_78126, a2_78128}; invoke(t188283, NM(156), SITE(119486), t188284, uint32_t(4)); }); });
}
} }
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
// function 117819
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79487 = c.fn->held_()[0];   
Value b_79488 = ({ const Value t197745[] = {TX(12074)}; call(G.shut_3318, undefined, t197745, uint32_t(1)); });
(void)({ const Value t197746 = P14_79487; ({ const Value t197747[] = {b_79488, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197746, NM(192), SITE(123161), t197747, uint32_t(4)); }); });
(void)({ const Value t197748 = P14_79487; ({ const Value t197749[] = {({ const Value t197750[] = {TX(12075)}; call(G.run4_3319, undefined, t197750, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t197748, NM(156), SITE(123162), t197749, uint32_t(4)); }); });
(void)({ const Value t197751 = P14_79487; ({ const Value t197752[] = {({ const Value t197753[] = {TX(12076)}; call(G.run4_3319, undefined, t197753, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197751, NM(156), SITE(123163), t197752, uint32_t(4)); }); });
(void)({ const Value t197754 = P14_79487; ({ const Value t197755[] = {({ const Value t197756[] = {TX(12077)}; call(G.run4_3319, undefined, t197756, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197754, NM(156), SITE(123164), t197755, uint32_t(4)); }); });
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
// function 120575
Value w13666(const Call& c) { (void)c;   const Value k_80528 = c.fn->held_()[0];  Value v_80529 = c[0]; 
return Value(Jmin(255.0, (num(v_80529) * num(k_80528))));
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
// function 122394
Value w13828(const Call& c) { (void)c;     Value q2_81629 = c[0]; 
return Value((num(q2_81629) * 0.09));
}
// function 122423
Value w13829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_81638 = c[0]; Value i_81639 = c[1]; 
return add(v2_81638, element(get(self, NM(772), SITE(127808)), i_81639));
}
// function 124473
Value w14050(const Call& c) { (void)c;   const Value r_82757 = c.fn->held_()[0];  Value q2_82760 = c[0]; Value i_82761 = c[1]; 
return listed({({ Value t208097 = element(r_82757, 0.0); add(t208097, Value((3.2 * std::cos((num(i_82761) * 0.628))))); }), ({ Value t208098 = element(r_82757, 1.0); add(t208098, Value((3.2 * std::sin((num(i_82761) * 0.628))))); })});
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
// function 125701
Value w14145(const Call& c) { (void)c;   const Value b_83092 = c.fn->held_()[0]; const Value t_83093 = c.fn->held_()[1];  Value v_83094 = c[0]; Value i_83095 = c[1]; 
return add(v_83094, Value(((num(element(b_83092, i_83095)) - num(v_83094)) * num(t_83093))));
}
// function 125812
Value w14157(const Call& c) { (void)c;     Value v_83161 = c[0]; 
return Value((num(v_83161) * 0.4));
}
// X 125816
Value f14158(Value d_83172, Value cx_83136, Value fx2_83162, double w_83169, Value dir_83166, Value k_83135) { 
return add(cx_83136, Value((num(add(fx2_83162, Value(((std::cos(w_83169) * num(d_83172)) * num(dir_83166))))) * num(k_83135))));
}
// torquecase 126074
Value w14234(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_3763;
}
// function 127254
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83677 = c[0]; 
(void)({ const Value t211125 = p3_83677; ({ const Value t211126[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(2404), Value(0.04)}; invoke(t211125, NM(156), SITE(131728), t211126, uint32_t(3)); }); });
(void)({ const Value t211127 = p3_83677; ({ const Value t211128[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3877), G.INK6_3773, Value(0.01)}; invoke(t211127, NM(97), SITE(131729), t211128, uint32_t(7)); }); });
(void)({ const Value t211129 = p3_83677; ({ const Value t211130[] = {TX(13218), Value(0.0), Value(0.9), Value(0.17), TX(2396)}; invoke(t211129, NM(93), SITE(131730), t211130, uint32_t(5)); }); });
(void)({ const Value t211131 = p3_83677; ({ const Value t211132[] = {TX(13219), Value(0.0), Value(0.7), Value(0.12), TX(2404)}; invoke(t211131, NM(93), SITE(131731), t211132, uint32_t(5)); }); });
return undefined;
}
// function 127580
Value w14412(const Call& c) { (void)c;   const double belt2_83825 = num(c.fn->held_()[0]);  Value p_83830 = c[0]; 
return Value(less(element(p_83830, 1.0), Value(belt2_83825), 0));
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
// css7 130714
Value w14628(const Call& c) { (void)c;     Value c2_85333 = c[0]; Value t215770 = c[1]; if (t215770.undef()) t215770 = Value(1.0); Value a2_85334 = t215770; 
return glue({TX(73), ({ const Value t215771 = c2_85333; ({ const Value t215772[] = {Value(function(w14629, "", 1, {}, 2))}; invoke(t215771, NM(41), SITE(135540), t215772, uint32_t(1)); }); }), TX(25), a2_85334, TX(74)});
}
// scaleOf 130852
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value box10_85340 = c[0]; 
return Value((({ double t215782 = (num(get(box10_85340, NM(32), SITE(135542))) * 1.08); Jmin(t215782, ({ Value t215781 = get(box10_85340, NM(155), SITE(135543)); (num(t215781) * (1.35 - ({ double t215780 = (1.35 - (0.86 * (truthy(({ const Value t215777[] = {box10_85340}; call(G.upright2_3669, undefined, t215777, uint32_t(1)); })) ? 1.0 : G.ZOOM_3906))); (t215780 * num(({ const Value t215778[] = {Value(((({ Value t215779 = get(box10_85340, NM(32), SITE(135544)); (num(t215779) / num(get(box10_85340, NM(155), SITE(135545)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_3903, undefined, t215778, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// X 130973
double f14650(double v_85387, Value box10_85380, Value m3_85383, Value k_85382) { 
return ({ double t215911 = (num(get(box10_85380, NM(32), SITE(135697))) / 2.0); (t215911 + ((v_85387 - num(m3_85383)) * num(k_85382))); });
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
// function 132900
Value w14860(const Call& c) { (void)c;   const Value young_86061 = c.fn->held_()[0];  Value o_86073 = c[0]; 
return ({ const Value t218570[] = {element(o_86073, 0.0)}; call(young_86061, undefined, t218570, uint32_t(1)); });
}
// lim3 133231
Value w14897(const Call& c) { (void)c;     Value x_86193 = c[0]; Value t219034 = c[1]; if (t219034.undef()) t219034 = Value(0.0); Value a2_86194 = t219034; Value t219035 = c[2]; if (t219035.undef()) t219035 = Value(1.0); Value b_86195 = t219035; 
return (less(x_86193, a2_86194, 0) ? a2_86194 : (less(x_86193, b_86195, 1) ? b_86195 : x_86193));
}
// function 133261
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value e_86227 = c[0]; 
return Value((({ double t219195 = ({ Value t219192 = ({ const Value t219189[] = {e_86227, TX(1879), TX(13489)}; call(G.at9_3975, undefined, t219189, uint32_t(3)); }); (num(t219192) * num(({ Value t219191 = ({ Value t219190 = get(e_86227, NM(292), SITE(138979)); add(t219190, get(e_86227, NM(3415), SITE(138980))); }); add(t219191, get(e_86227, NM(3414), SITE(138981))); }))); }); (t219195 * num(({ const Value t219193 = e_86227; ({ const Value t219194[] = {Value(78.0), Value(172.0)}; invoke(t219193, NM(368), SITE(138982), t219194, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133264
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value e_86230 = c[0]; 
return Value(({ double t219227 = ({ double t219225 = ({ Value t219222 = ({ Value t219220 = ({ const Value t219217[] = {e_86230, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t219217, uint32_t(3)); }); add(t219220, Value(({ double t219219 = (0.4 * num(({ const Value t219218[] = {e_86230, TX(6071), TX(6067)}; call(G.at9_3975, undefined, t219218, uint32_t(3)); }))); (t219219 * num(get(e_86230, NM(1582), SITE(138994)))); }))); }); (num(t219222) * num(({ Value t219221 = get(e_86230, NM(292), SITE(138995)); add(t219221, Value((0.7 * num(get(e_86230, NM(3415), SITE(138996)))))); }))); }); (t219225 * num(({ const Value t219223 = e_86230; ({ const Value t219224[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t219223, NM(368), SITE(138997), t219224, uint32_t(3)); }); }))); }); (t219227 * num(({ const Value t219226[] = {get(e_86230, NM(70), SITE(138998)), Value(9.0), Value(14.0)}; call(G.up3_3973, undefined, t219226, uint32_t(3)); }))); }));
}
// function 133293
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value e_86258 = c[0]; 
return Value((({ Value t219454 = ({ const Value t219452[] = {e_86258, TX(15), TX(1763), TX(1779), TX(13499), TX(97), TX(1766)}; call(G.at9_3975, undefined, t219452, uint32_t(7)); }); (num(t219454) * num(({ Value t219453 = get(e_86258, NM(223), SITE(139107)); add(t219453, get(e_86258, NM(3415), SITE(139108))); }))); }) * 0.8));
}
// function 133307
Value w14963(const Call& c) { (void)c;     Value e_86270 = c[0]; 
return Value((({ Value t219538 = ({ const Value t219534 = e_86270; ({ const Value t219535[] = {TX(1904), TX(13503)}; invoke(t219534, NM(6), SITE(139148), t219535, uint32_t(2)); }); }); (num(t219538) * num(({ const Value t219536 = e_86270; ({ const Value t219537[] = {Value(0.0), Value(5.0)}; invoke(t219536, NM(350), SITE(139149), t219537, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133369
Value w15020(const Call& c) { (void)c;     Value e_86327 = c[0]; 
return Value((({ double t219896 = ({ double t219893 = ({ Value t219890 = ({ const Value t219888 = e_86327; ({ const Value t219889[] = {TX(1708), TX(168), TX(97)}; invoke(t219888, NM(6), SITE(139322), t219889, uint32_t(3)); }); }); (num(t219890) * (equal(get(e_86327, NM(348), SITE(139323)), TX(13526)) ? 0.2 : 1.0)); }); (t219893 * num(({ const Value t219891 = e_86327; ({ const Value t219892[] = {Value((-2.0)), Value(3.0)}; invoke(t219891, NM(350), SITE(139324), t219892, uint32_t(2)); }); }))); }); (t219896 * (0.5 + (0.5 * num(({ const Value t219894 = e_86327; ({ const Value t219895[] = {Value(60.0), Value(290.0)}; invoke(t219894, NM(368), SITE(139325), t219895, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 133396
Value w15045(const Call& c) { (void)c;     Value e_86352 = c[0]; 
return Value((({ double t220128 = ({ double t220125 = ({ Value t220124 = ({ const Value t220120 = e_86352; ({ const Value t220121[] = {TX(1654)}; invoke(t220120, NM(6), SITE(139411), t220121, uint32_t(1)); }); }); (num(t220124) * num(({ Value t220123 = get(e_86352, NM(3414), SITE(139412)); add(t220123, Value(({ double t220122 = (0.6 * num(get(e_86352, NM(223), SITE(139413)))); (t220122 * num(get(e_86352, NM(3416), SITE(139414)))); }))); }))); }); (t220125 * (equal(get(e_86352, NM(1789), SITE(139415)), Value(0.0)) ? 0.0 : 1.0)); }); (t220128 * num(({ const Value t220126 = e_86352; ({ const Value t220127[] = {Value(155.0), Value(245.0)}; invoke(t220126, NM(368), SITE(139416), t220127, uint32_t(2)); }); }))); }) * 0.3));
}
// function 133588
Value w15176(const Call& c) { (void)c;     Value e_86491 = c[0]; 
return Value(({ double t220900 = ({ double t220897 = ({ double t220894 = (truthy(({ const Value t220892 = get(e_86491, NM(1290), SITE(139795)); truthy(t220892) ? t220892 : Value(less(get(e_86491, NM(69), SITE(139796)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t220894 * num(({ Value t220893 = get(e_86491, NM(292), SITE(139797)); add(t220893, Value((0.8 * num(get(e_86491, NM(3415), SITE(139798)))))); }))); }); (t220897 * num(({ const Value t220895 = e_86491; ({ const Value t220896[] = {Value(180.0), Value(265.0)}; invoke(t220895, NM(368), SITE(139799), t220896, uint32_t(2)); }); }))); }); (t220900 * num(({ const Value t220898 = e_86491; ({ const Value t220899[] = {TX(13493), TX(177), TX(1684)}; invoke(t220898, NM(6), SITE(139800), t220899, uint32_t(3)); }); }))); }));
}
// function 133597
Value w15183(const Call& c) { (void)c;     Value e_86498 = c[0]; 
return Value(({ Value t220949 = ({ Value t220946 = ({ const Value t220942 = e_86498; ({ const Value t220943[] = {TX(168), TX(97), TX(7219), TX(1654)}; invoke(t220942, NM(6), SITE(139822), t220943, uint32_t(4)); }); }); add(t220946, Value((0.5 * num(({ const Value t220944 = e_86498; ({ const Value t220945[] = {TX(77), TX(1573), TX(185)}; invoke(t220944, NM(6), SITE(139823), t220945, uint32_t(3)); }); }))))); }); (num(t220949) * num(({ const Value t220947 = e_86498; ({ const Value t220948[] = {Value((-1.0)), Value(4.0)}; invoke(t220947, NM(350), SITE(139824), t220948, uint32_t(2)); }); }))); }));
}
// function 133611
Value w15197(const Call& c) { (void)c;     Value e_86512 = c[0]; 
return Value((({ Value t221026 = ({ const Value t221022 = e_86512; ({ const Value t221023[] = {TX(168), TX(1654), TX(7219)}; invoke(t221022, NM(6), SITE(139869), t221023, uint32_t(3)); }); }); (num(t221026) * num(({ const Value t221024 = e_86512; ({ const Value t221025[] = {Value((-2.0)), Value(3.0)}; invoke(t221024, NM(350), SITE(139870), t221025, uint32_t(2)); }); }))); }) * 0.8));
}
// at 133764
Value w15277(const Call& c) { (void)c;   const Value tags_86601 = c.fn->held_()[0];  Value t_86612 = restArgs(c, 0); 
return Value((truthy(({ const Value t221702 = t_86612; ({ const Value t221703[] = {Value(function(w15278, "", 1, {tags_86601}, 2))}; invoke(t221702, NM(8), SITE(140290), t221703, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// old2 133976
Value w15309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86706 = c.fn->held_()[0];  Value k2_86722 = c[0]; 
return Value((num(t_86706) - num(({ const Value t222166 = ({ const Value t222164 = get(self, NM(2676), SITE(140747)); ({ const Value t222165[] = {k2_86722}; invoke(t222164, NM(147), SITE(140748), t222165, uint32_t(1)); }); }); !t222166.none() ? t222166 : Value((-1000000000.0)); }))));
}
// function 134770
Value w15401(const Call& c) { (void)c;   const Value late_87073 = c.fn->held_()[0];  Value k2_87089 = c[0]; 
return Value(!equal(k2_87089, element(late_87073, 0.0)));
}
// event 136003
Value w15557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_87653 = c[0]; Value a2_87654 = c[1]; Value b_87655 = c[2]; 
(void)({ const Value t225175 = get(self, NM(2108), SITE(143575)); ({ const Value t225176[] = {e_87653, a2_87654, b_87655}; invoke(t225175, NM(1899), SITE(143576), t225176, uint32_t(3)); }); });
return undefined;
}
// function 137289
Value w15644(const Call& c) { (void)c;   const Value q__88295 = c.fn->held_()[0];  Value p_88304 = c[0]; 
return ({ const Value t227074 = p_88304; ({ const Value t227075[] = {q__88295}; invoke(t227074, NM(41), SITE(145204), t227075, uint32_t(1)); }); });
}
// laneZ 137344
Value w15650(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4062);
}
// see 138016
Value w15702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88539 = c[0]; 
if (truthy(on13_88539)) {
(void)({ const Value t227820 = TX(26); set(self, NM(3276), t227820, SITE(146044)); t227820; });
}
(void)({ const Value t227821 = self; ({ const Value t227822[] = {TX(3329), Value((truthy(on13_88539) ? 1.0 : 0.0))}; invoke(t227821, NM(421), SITE(146045), t227822, uint32_t(2)); }); });
if (!truthy(on13_88539)) {
(void)({ Value t227824; t227824 = ({ const Value t227825 = get(self, NM(1441), SITE(146046)); if (t227825.none()) goto L227823; ({ const Value t227826[] = {Value(0.0)}; invoke(t227825, NM(433), SITE(146047), t227826, uint32_t(1)); }); }); L227823: t227824; });
}
return undefined;
}
// function 138956
Value w15819(const Call& c) { (void)c;      
return undefined;
}
// given 139633
Value w15841(const Call& c) { (void)c;      
return TX(26);
}
// function 140329
Value w15959(const Call& c) { (void)c;     Value x_89187 = c[0]; Value y_89188 = c[1]; 
return Value((num(x_89187) - num(y_89188)));
}
// jobShow 140443
Value w16037(const Call& c) { (void)c;     Value s2_89240 = c[0]; 
return ({ const Value t229678 = get(s2_89240, NM(1003), SITE(147976)); truthy(t229678) ? t229678 : null; });
}
// testdrive 140540
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89260 = c[0]; Value id_89261 = c[1]; 
(void)({ const Value t229720[] = {s2_89260}; call(G.free2_4290, undefined, t229720, uint32_t(1)); });
Value l_89262 = ({ const Value t229721 = get(s2_89260, NM(1654), SITE(148006)); ({ const Value t229722[] = {Value(function(w16050, "", 1, {id_89261}, 2))}; invoke(t229721, NM(326), SITE(148007), t229722, uint32_t(1)); }); });
(void)({ const Value t229723[] = {({ const Value t229724 = l_89262; !truthy(t229724) ? t229724 : Value(!truthy(get(l_89262, NM(1950), SITE(148008)))); }), TX(13872)}; call(G.need2_4289, undefined, t229723, uint32_t(2)); });
(void)({ const Value t229725[] = {s2_89260}; call(G.evening_4291, undefined, t229725, uint32_t(1)); });
(void)({ const Value t229726 = G.A2_4293; ({ const Value t229727[] = {s2_89260, id_89261}; invoke(t229726, NM(1859), SITE(148009), t229727, uint32_t(2)); }); });
(void)({ const bool t229728 = true; set(l_89262, NM(1950), Value(t229728), SITE(148010)); t229728; });
(void)({ const Value t229736 = ({ Arr* t229729 = array(1); spread(t229729, ({ const Value t229730[] = {({ Arr* t229731 = array(2); spread(t229731, get(l_89262, NM(1784), SITE(148011))); spread(t229731, ({ const Value t229734 = ({ const Value t229732 = get(get(l_89262, NM(898), SITE(148012)), NM(1801), SITE(148013)); ({ const Value t229733[] = {Value(function(w16051, "", 1, {}, 2))}; invoke(t229732, NM(4), SITE(148014), t229733, uint32_t(1)); }); }); ({ const Value t229735[] = {Value(function(w16052, "", 1, {}, 2))}; invoke(t229734, NM(41), SITE(148015), t229735, uint32_t(1)); }); })); Value{t229731}; })}; construct(global(NM(428), SITE(148016)), t229730, uint32_t(1)); })); Value{t229729}; }); set(l_89262, NM(1784), t229736, SITE(148017)); t229736; });
return undefined;
}
// foeOf 141344
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value x_89539 = c[0]; 
Value l_89540 = ({ const Value t230858 = G.GROUPC_4307; ({ const Value t230859[] = {Value(function(w16149, "", 1, {}, 2))}; invoke(t230858, NM(4), SITE(148870), t230859, uint32_t(1)); }); }); Value n3_89541 = ({ const Value t230860 = l_89540; ({ const Value t230861[] = {x_89539}; invoke(t230860, NM(328), SITE(148871), t230861, uint32_t(1)); }); });
return ((less(n3_89541, Value(0.0), 3) && less(lengthOf(l_89540, SITE(148873)), Value(1.0), 1)) ? element(l_89540, ({ Value t230862 = add(n3_89541, Value(1.0)); Jmod(num(t230862), num(lengthOf(l_89540, SITE(148872)))); })) : element(G.SHOWPAIR_4306, x_89539));
}
// function 143392
Value w16411(const Call& c) { (void)c;     Value c2_90087 = c[0]; 
return ({ const Value t232772 = c2_90087; ({ const Value t232773[] = {TX(778), Value(function(w16412, "", 1, {c2_90087}, 2))}; invoke(t232772, NM(2073), SITE(151060), t232773, uint32_t(2)); }); });
}
// coated 143529
Value w16446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90152 = c[0]; Value V3_90153 = c[1]; Value s2_90154 = c[2]; 
Value q2_90155 = get(s2_90154, NM(2106), SITE(151284)); Value to_90156 = get(self, NM(990), SITE(151285)); Value rest5_90157 = ({ Obj* t232960 = object(2); copyInto(t232960, s2_90154); t232960->put(NM(2106), null); Value{t232960}; }); Value M6_90158 = ({ const Value t232965 = get(q2_90155, NM(807), SITE(151286)); !truthy(t232965) ? t232965 : ({ Value t232962; t232962 = ({ const Value t232963 = x_90152; const Value t232964 = get(t232963, NM(1291), SITE(151287)); if (t232964.none()) goto L232961; call(t232964, t232963, nullptr, uint32_t(0)); }); L232961: t232962; }); }); Value k_90159 = get(V3_90153, NM(107), SITE(151288)); Value X_90160 = ({ const Value t232966 = V3_90153; ({ const Value t232967[] = {get(get(self, NM(1153), SITE(151289)), NM(297), SITE(151290))}; invoke(t232966, NM(76), SITE(151291), t232967, uint32_t(1)); }); });
if (truthy(get(q2_90155, NM(807), SITE(151292)))) {
{
(void)({ const Value t232968 = get(q2_90155, NM(127), SITE(151293)); set(self, NM(990), t232968, SITE(151294)); t232968; });
(void)({ const Value t232969 = self; ({ const Value t232970[] = {x_90152, V3_90153, rest5_90157}; invoke(t232969, NM(271), SITE(151295), t232970, uint32_t(3)); }); });
(void)({ const Value t232971 = to_90156; set(self, NM(990), t232971, SITE(151296)); t232971; });
}
} else {
(void)({ const Value t232972 = self; ({ const Value t232973[] = {x_90152, V3_90153, rest5_90157}; invoke(t232972, NM(271), SITE(151297), t232973, uint32_t(3)); }); });
}
if (truthy(({ const Value t232974 = M6_90158; !truthy(t232974) ? t232974 : lengthOf(get(q2_90155, NM(807), SITE(151298)), SITE(151299)); }))) {
{
Value W6_90161 = get(get(x_90152, NM(1461), SITE(151300)), NM(51), SITE(151301)); Value H5_90162 = get(get(x_90152, NM(1461), SITE(151302)), NM(338), SITE(151303)); Value page4_90163 = Value(function(w16447, "page4", 1, {W6_90161, H5_90162, M6_90158, self}, 2)); Value a2_90164 = ({ const Value t232975[] = {Value(0.0)}; call(page4_90163, undefined, t232975, uint32_t(1)); }); Value b_90165 = ({ const Value t232976[] = {Value(1.0)}; call(page4_90163, undefined, t232976, uint32_t(1)); });
(void)({ const Value t232977 = self; ({ const Value t232978[] = {a2_90164, V3_90153, rest5_90157}; invoke(t232977, NM(271), SITE(151304), t232978, uint32_t(3)); }); });
(void)({ const Value t232979 = TX(2247); set(b_90165, NM(49), t232979, SITE(151305)); t232979; });
(void)({ const double t232980 = 0.34; set(b_90165, NM(151), Value(t232980), SITE(151306)); t232980; });
for (Walk t232981(get(q2_90155, NM(807), SITE(151307))); t232981.next();) { const Value t232982 = listOf(t232981.now()); Value x02_90168 = element(t232982, 0.0); Value x12_90169 = element(t232982, 1.0); Value y02_90170 = element(t232982, 2.0); Value y12_90171 = element(t232982, 3.0);
{ double n3_90172 = 0.0;
for (; (n3_90172 < 8.0); (n3_90172 = (n3_90172 + 1.0))) {
{
double e_90173 = (((n3_90172 - 5.0) * 0.022) * num(k_90159));
(void)({ const Value t232984 = b_90165; ({ const Value t232985[] = {Value((num(add(X_90160, Value((num(x02_90168) * num(k_90159))))) - e_90173)), Value((({ Value t232986 = get(V3_90153, NM(33), SITE(151308)); (num(t232986) - (num(y12_90171) * num(k_90159))); }) - e_90173)), Value((((num(x12_90169) - num(x02_90168)) * num(k_90159)) + (2.0 * e_90173))), Value((((num(y12_90171) - num(y02_90170)) * num(k_90159)) + (2.0 * e_90173)))}; invoke(t232984, NM(235), SITE(151309), t232985, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t232987 = a2_90164; ({ const Value t232988[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232987, NM(1008), SITE(151310), t232988, uint32_t(6)); }); });
(void)({ const Value t232989 = TX(1723); set(a2_90164, NM(273), t232989, SITE(151311)); t232989; });
(void)({ const Value t232990 = a2_90164; ({ const Value t232991[] = {get(b_90165, NM(1461), SITE(151312)), Value(0.0), Value(0.0)}; invoke(t232990, NM(152), SITE(151313), t232991, uint32_t(3)); }); });
(void)({ const Value t232992 = x_90152; invoke(t232992, NM(54), SITE(151314), nullptr, uint32_t(0)); });
(void)({ const Value t232993 = x_90152; ({ const Value t232994[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232993, NM(1008), SITE(151315), t232994, uint32_t(6)); }); });
(void)({ const Value t232995 = x_90152; ({ const Value t232996[] = {get(a2_90164, NM(1461), SITE(151316)), Value(0.0), Value(0.0)}; invoke(t232995, NM(152), SITE(151317), t232996, uint32_t(3)); }); });
(void)({ const Value t232997 = x_90152; invoke(t232997, NM(61), SITE(151318), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_90155, NM(816), SITE(151319)))) {
(void)({ const Value t232998 = self; ({ const Value t232999[] = {x_90152, V3_90153, get(q2_90155, NM(816), SITE(151320))}; invoke(t232998, NM(816), SITE(151321), t232999, uint32_t(3)); }); });
}
return undefined;
}
// function 143595
Value w16451(const Call& c) { (void)c;   const Value n3_90176 = c.fn->held_()[0]; const Value B8_90195 = c.fn->held_()[1]; const Value big3_90196 = c.fn->held_()[2]; const Value paper2_90177 = c.fn->held_()[3]; const Value p_90183 = c.fn->held_()[4];  Value b_90200 = c[0]; Value i_90201 = c[1]; 
if (({ double t233108 = (num(n3_90176) * num(lengthOf(B8_90195, SITE(151398)))); less(Value(t233108), add(i_90201, Value(0.3)), 0); })) {
return undefined;
}
const Value t233111 = listOf(({ const Value t233109 = b_90200; ({ const Value t233110[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t233109, NM(41), SITE(151399), t233110, uint32_t(1)); }); })); Value a2_90202 = element(t233111, 0.0); Value c2_90203 = element(t233111, 1.0); Value d_90204 = element(t233111, 2.0); Value e_90205 = element(t233111, 3.0);
(void)f16449(a2_90202, c2_90203, d_90204, e_90205, ((equal(i_90201, big3_90196) && ((num(d_90204) - num(a2_90202)) > 0.5)) ? listed({Value(({ double t233112 = (num(add(a2_90202, d_90204)) / 2.0); (t233112 - ((num(d_90204) - num(a2_90202)) * 0.1)); })), Value(((num(add(c2_90203, e_90205)) / 2.0) - 0.1))}) : null), i_90201, paper2_90177, p_90183);
return undefined;
}
// function 143872
Value w16474(const Call& c) { (void)c;   const Value c2_90282 = c.fn->held_()[0];  Value p_90283 = c[0]; 
(void)({ const Value t233285 = p_90283; ({ const Value t233286[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2519), Value(1.0), Value(0.01)}; invoke(t233285, NM(97), SITE(151562), t233286, uint32_t(7)); }); });
(void)({ const Value t233287 = p_90283; ({ const Value t233288[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_90282, NM(93), SITE(151563))), 1.6) < 0.8) ? TX(3621) : TX(14591)), Value(0.0)}; invoke(t233287, NM(80), SITE(151564), t233288, uint32_t(5)); }); });
(void)({ const Value t233289 = p_90283; ({ const Value t233290[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3487), Value(0.012)}; invoke(t233289, NM(156), SITE(151565), t233290, uint32_t(3)); }); });
(void)({ const Value t233291 = p_90283; ({ const Value t233292[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13645), Value(1.0), Value(0.01)}; invoke(t233291, NM(97), SITE(151566), t233292, uint32_t(7)); }); });
return undefined;
}
// function 145179
Value w16683(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90758 = c[0]; 
const Value t234426 = c2_90758; needObject(t234426); Value P14_90759 = get(t234426, NM(601), SITE(152406)); Value x_90760 = add(get(get(get(P14_90759, NM(6), SITE(152407)), NM(2070), SITE(152408)), NM(0), SITE(152409)), Value(0.1)); Value w_90761 = ({ const Value t234427[] = {TX(2706), get(P14_90759, NM(420), SITE(152410)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234427, uint32_t(3)); });
(void)({ const Value t234430 = ({ const Value t234428 = w_90761; ({ const Value t234429[] = {x_90760, Value(1.0)}; invoke(t234428, NM(886), SITE(152411), t234429, uint32_t(2)); }); }); ({ const Value t234431[] = {Value(1.0)}; invoke(t234430, NM(613), SITE(152412), t234431, uint32_t(1)); }); });
Value t0_90762 = get(w_90761, NM(93), SITE(152413));
(void)({ const Value t234436 = ({ const Value t234434 = ({ const Value t234432 = w_90761; ({ const Value t234433[] = {TX(3792), Value(1.5), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.2), Value(0.24)})})})}; invoke(t234432, NM(890), SITE(152414), t234433, uint32_t(3)); }); }); ({ const Value t234435[] = {add(x_90760, Value(0.5)), Value(0.8)}; invoke(t234434, NM(886), SITE(152415), t234435, uint32_t(2)); }); }); ({ const Value t234437[] = {Value(1.0)}; invoke(t234436, NM(613), SITE(152416), t234437, uint32_t(1)); }); });
Value t2_90763 = get(w_90761, NM(93), SITE(152417));
(void)({ const Value t234442 = ({ const Value t234440 = ({ const Value t234438 = w_90761; ({ const Value t234439[] = {TX(3792), Value(1.5), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.2), Value(0.1)})})})}; invoke(t234438, NM(890), SITE(152418), t234439, uint32_t(3)); }); }); ({ const Value t234441[] = {add(x_90760, Value(0.95)), Value(0.8)}; invoke(t234440, NM(886), SITE(152419), t234441, uint32_t(2)); }); }); ({ const Value t234443[] = {Value(1.0)}; invoke(t234442, NM(613), SITE(152420), t234443, uint32_t(1)); }); });
Value t3_90764 = get(w_90761, NM(93), SITE(152421));
(void)({ const Value t234444 = w_90761; ({ const Value t234445[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.2), Value(0.3)})})})}; invoke(t234444, NM(890), SITE(152422), t234445, uint32_t(3)); }); });
Value t1_90765 = get(w_90761, NM(93), SITE(152423));
(void)({ const Value t234450 = ({ const Value t234448 = ({ const Value t234446 = w_90761; ({ const Value t234447[] = {TX(797), Value(1.6)}; invoke(t234446, NM(890), SITE(152424), t234447, uint32_t(2)); }); }); ({ const Value t234449[] = {get(P14_90759, NM(420), SITE(152425)), Value(1.0)}; invoke(t234448, NM(886), SITE(152426), t234449, uint32_t(2)); }); }); invoke(t234450, NM(82), SITE(152427), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90761, NM(93), SITE(152428)), listed({listed({Value((num(t1_90765) - 3.2)), TX(2706), TX(14729)})}), ({ const Value t234451 = listed({add(t0_90762, Value(0.02)), add(t0_90762, Value(1.5)), t2_90763, add(t2_90763, Value(1.5)), t3_90764, t1_90765}); ({ const Value t234452[] = {Value(function(w16684, "", 2, {}, 2))}; invoke(t234451, NM(41), SITE(152429), t234452, uint32_t(1)); }); }), Value(function(w16685, "at", 1, {w_90761, t0_90762, t1_90765}, 2))});
}
// mixc 145298
Value w16746(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc11_4499;
}
// function 147308
Value w17001(const Call& c) { (void)c;     Value m3_91484 = c[0]; 
return listed({Value((num(element(m3_91484, 1.0)) / 100.0)), Value((num(element(m3_91484, 2.0)) / 100.0))});
}
// function 147940
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value col_91621 = c.fn->held_()[0]; const Value q2_91620 = c.fn->held_()[1]; const Value down5_91622 = c.fn->held_()[2];  Value x_91623 = c[0]; Value V3_91624 = c[1]; Value X_91625 = c[2]; 
Value k_91626 = get(V3_91624, NM(107), SITE(154019)); Value c2_91627 = ({ const Value t236826[] = {col_91621}; call(G.rgb7_4614, undefined, t236826, uint32_t(1)); }); Value gx_91628 = ({ const Value t236827[] = {Value(({ Value t236828 = get(q2_91620, NM(0), SITE(154020)); (num(t236828) - G.GAP4_4612); }))}; call(X_91625, undefined, t236827, uint32_t(1)); }); double y_91629 = ({ Value t236829 = get(V3_91624, NM(33), SITE(154021)); (num(t236829) - (num(get(q2_91620, NM(33), SITE(154022))) * num(k_91626))); }); Value tx_91630 = ({ const Value t236830[] = {get(q2_91620, NM(0), SITE(154023))}; call(X_91625, undefined, t236830, uint32_t(1)); }); double h4_91631 = ((G.FAN_4613 / 2.0) * num(k_91626)); Value g_91632 = ({ const Value t236831 = x_91623; ({ const Value t236832[] = {gx_91628, Value(0.0), tx_91630, Value(0.0)}; invoke(t236831, NM(225), SITE(154024), t236832, uint32_t(4)); }); });
(void)({ const Value t236833 = g_91632; ({ const Value t236834[] = {Value(0.0), f17066(0.9, c2_91627)}; invoke(t236833, NM(226), SITE(154025), t236834, uint32_t(2)); }); });
(void)({ const Value t236835 = g_91632; ({ const Value t236836[] = {Value(0.25), f17066(0.42, c2_91627)}; invoke(t236835, NM(226), SITE(154026), t236836, uint32_t(2)); }); });
(void)({ const Value t236837 = g_91632; ({ const Value t236838[] = {Value(1.0), f17066(0.1, c2_91627)}; invoke(t236837, NM(226), SITE(154027), t236838, uint32_t(2)); }); });
(void)({ const Value t236839 = g_91632; set(x_91623, NM(49), t236839, SITE(154028)); t236839; });
(void)({ const Value t236840 = x_91623; invoke(t236840, NM(132), SITE(154029), nullptr, uint32_t(0)); });
(void)({ const Value t236841 = x_91623; ({ const Value t236842[] = {gx_91628, Value((y_91629 - (0.008 * num(k_91626))))}; invoke(t236841, NM(139), SITE(154030), t236842, uint32_t(2)); }); });
(void)({ const Value t236843 = x_91623; ({ const Value t236844[] = {tx_91630, Value((y_91629 - h4_91631))}; invoke(t236843, NM(138), SITE(154031), t236844, uint32_t(2)); }); });
(void)({ const Value t236845 = x_91623; ({ const Value t236846[] = {add(tx_91630, Value((0.035 * num(k_91626)))), Value(y_91629), tx_91630, Value((y_91629 + h4_91631))}; invoke(t236845, NM(322), SITE(154032), t236846, uint32_t(4)); }); });
(void)({ const Value t236847 = x_91623; ({ const Value t236848[] = {gx_91628, Value((y_91629 + (0.008 * num(k_91626))))}; invoke(t236847, NM(138), SITE(154033), t236848, uint32_t(2)); }); });
(void)({ const Value t236849 = x_91623; invoke(t236849, NM(137), SITE(154034), nullptr, uint32_t(0)); });
(void)({ const Value t236850 = x_91623; invoke(t236850, NM(134), SITE(154035), nullptr, uint32_t(0)); });
{ double n3_91635 = 0.0;
for (; (n3_91635 < 7.0); (n3_91635 = (n3_91635 + 1.0))) {
{
Value u_91636 = ({ Value t236852 = get(q2_91620, NM(93), SITE(154036)); f45(t236852, 1.5, n3_91635, Value(7.0), undefined); }); double r_91637 = ((0.06 + (0.2 * num(u_91636))) * num(k_91626)); double s2_91638 = std::sin((n3_91635 * 2.7));
(void)({ Value t236853 = add(tx_91630, Value((((0.02 - (num(u_91636) * 0.34)) + (0.1 * s2_91638)) * num(k_91626)))); double t236854 = (y_91629 + (((s2_91638 * 0.16) + (truthy(down5_91622) ? (num(u_91636) * num(add(get(q2_91620, NM(33), SITE(154037)), Value(0.1)))) : ((-num(u_91636)) * 0.18))) * num(k_91626))); f1825(x_91623, t236853, Value(t236854), Value(r_91637), Value(r_91637), c2_91627, Value((0.24 * (1.0 - num(u_91636))))); });
}
} }
return undefined;
}
// function 148491
Value w17086(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91702 = c[0]; 
return Value(({ Value t236934 = ({ const Value t236933 = element(q2_91702, 4.0); !t236933.none() ? t236933 : element(q2_91702, 0.0); }); less(t236934, Value((G.HALF7_4637 + 0.2)), 1); }));
}
// view 148835
Value w17104(const Call& c) { (void)c;   const Value P14_91729 = c.fn->held_()[0]; const double hole3_91731 = num(c.fn->held_()[1]); const Value a2_91730 = c.fn->held_()[2];  Value t_91735 = c[0]; 
return (less(t_91735, Value(1.5), 0) ? listed({Value((num(({ Value t236956 = get(P14_91729, NM(37), SITE(154118)); add(t236956, get(P14_91729, NM(264), SITE(154119))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_91735, Value(8.6), 0) ? listed({Value((num(f17103(t_91735, hole3_91731, a2_91730)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t236957 = get(P14_91729, NM(37), SITE(154120)); add(t236957, get(P14_91729, NM(264), SITE(154121))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// at 149026
Value w17162(const Call& c) { (void)c;   const Value t1_91899 = c.fn->held_()[0]; const Value k_91896 = c.fn->held_()[1]; const Value k2_91900 = c.fn->held_()[2]; const Value h4_91897 = c.fn->held_()[3]; const Value r_91893 = c.fn->held_()[4]; const Value G14_91892 = c.fn->held_()[5]; const Value c2_91890 = c.fn->held_()[6];  Value t_91902 = c[0]; 
Value m3_91903 = (less(t_91902, t1_91899, 0) ? ({ const Value t237378 = k_91896; ({ const Value t237379[] = {t_91902}; invoke(t237378, NM(6), SITE(154466), t237379, uint32_t(1)); }); }) : ({ const Value t237380 = k2_91900; ({ const Value t237381[] = {t_91902}; invoke(t237380, NM(6), SITE(154467), t237381, uint32_t(1)); }); })); Value hold4_91904 = ({ const Value t237382 = m3_91903; !truthy(t237382) ? t237382 : m3_91903; });
if (truthy(({ const Value t237384 = m3_91903; !truthy(t237384) ? t237384 : Value(({ Value t237383 = get(m3_91903, NM(79), SITE(154468)); !equal(t237383, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t237385 = 1.0; set(m3_91903, NM(606), Value(t237385), SITE(154469)); t237385; });
(void)({ const Value t237386 = made(SHAPE(566), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_91903, NM(601), t237386, SITE(154470)); t237386; });
}
}
return made(SHAPE(2400), {({ const Value t237387 = h4_91897; ({ const Value t237388[] = {t_91902}; invoke(t237387, NM(6), SITE(154471), t237388, uint32_t(1)); }); }), listed({m3_91903}), (truthy(m3_91903) ? listed({Value(function(w17163, "", 1, {m3_91903, r_91893, G14_91892, c2_91890}, 2))}) : Value(array()))});
}
// function 149126
Value w17192(const Call& c) { (void)c;   const Value x_91984 = c.fn->held_()[0]; const Value t_91988 = c.fn->held_()[1]; const Value t0_91986 = c.fn->held_()[2]; const bool shut3_91990 = truthy(c.fn->held_()[3]);  Value p_91991 = c[0]; 
return ({ const Value t237628 = p_91991; ({ const Value t237629[] = {Value((num(x_91984) - 0.5)), Value(0.0), Value(function(w17193, "", 1, {t_91988, t0_91986, Value(shut3_91990)}, 2))}; invoke(t237628, NM(404), SITE(154661), t237629, uint32_t(3)); }); });
}
// tone2 149287
Value w17236(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92060 = c[0]; 
return get(({ const Value t237734 = ({ const Value t237733 = element(G.ROOMS3_4666, room7_92060); truthy(t237733) ? t237733 : ({ Value t237732 = G.ROOMS3_4666; element(t237732, element(G.SAME2_4664, room7_92060)); }); }); truthy(t237734) ? t237734 : get(G.ROOMS3_4666, NM(1387), SITE(154743)); }), NM(248), SITE(154744));
}
// new_ 149668
Value w17276(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_92176 = c[0]; 
return ({ const Value t238152 = l2_92176; ({ const Value t238153[] = {Value(function(w17277, "", 1, {self}, 2))}; invoke(t238152, NM(4), SITE(155123), t238153, uint32_t(1)); }); });
}
// function 149799
Value w17295(const Call& c) { (void)c;   const Value v_92238 = c.fn->held_()[0]; const Value s2_92243 = c.fn->held_()[1]; const Value g_92241 = c.fn->held_()[2]; const Value p_92242 = c.fn->held_()[3];   
(void)({ const bool t238358 = true; set(v_92238, NM(896), Value(t238358), SITE(155296)); t238358; });
for (Walk t238359(listed({s2_92243, g_92241, p_92242})); t238359.next();) { Value q2_92249 = t238359.now();
{ try {
(void)({ Value t238362; t238362 = ({ const Value t238363 = q2_92249; if (t238363.none()) goto L238361; invoke(t238363, NM(3313), SITE(155297), nullptr, uint32_t(0)); }); L238361: t238362; });
}
 catch (Thrown& t238360) { (void)t238360; 
} }
}
return undefined;
}
// function 150209
Value w17353(const Call& c) { (void)c;     Value a2_92380 = c[0]; Value b_92381 = c[1]; 
return Value(({ double t239032 = ({ Value t239031 = ({ Value t239030 = get(a2_92380, NM(0), SITE(156002)); add(t239030, Value((num(get(a2_92380, NM(32), SITE(156003))) / 2.0))); }); (num(t239031) - num(get(b_92381, NM(0), SITE(156004)))); }); (t239032 - (num(get(b_92381, NM(32), SITE(156005))) / 2.0)); }));
}
// low9 150323
Value f17371(Value f3_92465, Value p_92447, Value X_92448, Value V3_92427, bool marta_92440, Value k_92429) { 
return ({ const Value t239488 = p_92447; ({ const Value t239489[] = {({ const Value t239490[] = {Value(0.0)}; call(X_92448, undefined, t239490, uint32_t(1)); }), Value(({ Value t239491 = get(V3_92427, NM(33), SITE(156440)); (num(t239491) - ((marta_92440 ? 0.13 : 0.2) * num(k_92429))); })), f3_92465}; invoke(t239488, NM(6), SITE(156441), t239489, uint32_t(3)); }); });
}
// open 151372
Value w17556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_92938 = c[0]; Value done2_92939 = c[1]; 
Value F6_92940 = ({ Value t240552; t240552 = ({ const Value t240553 = G.FILMS4_4747; const Value t240554 = element(t240553, ({ Value t240556; t240556 = ({ const Value t240557 = f3_92938; if (t240557.none()) goto L240555; get(t240557, NM(1), SITE(157409)); }); L240555: t240556; })); if (t240554.none()) goto L240551; ({ const Value t240558[] = {get(f3_92938, NM(755), SITE(157410))}; call(t240554, t240553, t240558, uint32_t(1)); }); }); L240551: t240552; });
if ((!truthy(F6_92940) || !truthy(({ const Value t240563 = ({ Value t240560; t240560 = ({ const Value t240561 = get(self, NM(3283), SITE(157411)); const Value t240562 = get(t240561, NM(2230), SITE(157412)); if (t240562.none()) goto L240559; call(t240562, t240561, nullptr, uint32_t(0)); }); L240559: t240560; }); !t240563.none() ? t240563 : Value(2.0); })))) {
{
(void)({ Value t240565; t240565 = ({ const Value t240566 = done2_92939; if (t240566.none()) goto L240564; call(t240566, undefined, nullptr, uint32_t(0)); }); L240564: t240565; });
return Value(false);
}
}
(void)({ const Value t240567 = done2_92939; set(self, NM(1290), t240567, SITE(157413)); t240567; });
(void)({ Value t240569; t240569 = ({ const Value t240570 = get(self, NM(870), SITE(157414)); if (t240570.none()) goto L240568; invoke(t240570, NM(3701), SITE(157415), nullptr, uint32_t(0)); }); L240568: t240569; });
(void)({ const Value t240572 = ({ const Value t240571 = get(F6_92940, NM(3687), SITE(157416)); invoke(t240571, NM(187), SITE(157417), nullptr, uint32_t(0)); }); set(self, NM(3687), t240572, SITE(157418)); t240572; });
(void)({ const Value t240575 = ({ const Value t240573 = get(self, NM(3687), SITE(157419)); ({ const Value t240574[] = {Value(function(w17557, "", 1, {self}, 2))}; invoke(t240573, NM(41), SITE(157420), t240574, uint32_t(1)); }); }); set(self, NM(1336), t240575, SITE(157421)); t240575; });
(void)({ const double t240576 = (-1.0); set(self, NM(1854), Value(t240576), SITE(157422)); t240576; });
(void)({ const Value t240577 = f3_92938; set(self, NM(154), t240577, SITE(157423)); t240577; });
(void)({ const bool t240578 = true; set(self, NM(171), Value(t240578), SITE(157424)); t240578; });
(void)({ Value t240582 = ({ const Value t240579 = get(self, NM(204), SITE(157426)); ({ const Value t240580[] = {TX(12642)}; invoke(t240579, NM(2232), SITE(157427), t240580, uint32_t(1)); }); }); ({ const Value t240581 = get(F6_92940, NM(1829), SITE(157425)); set(t240582, NM(2172), t240581, SITE(157428)); t240581; }); });
(void)({ const Value t240583 = get(self, NM(204), SITE(157429)); ({ const Value t240584[] = {TX(4430), get(F6_92940, NM(1829), SITE(157430))}; invoke(t240583, NM(2217), SITE(157431), t240584, uint32_t(2)); }); });
(void)({ Value t240587 = get(self, NM(1956), SITE(157433)); ({ const Value t240586 = ({ const Value t240585 = get(F6_92940, NM(60), SITE(157432)); truthy(t240585) ? t240585 : TX(26); }); set(t240587, NM(2172), t240586, SITE(157434)); t240586; }); });
(void)({ const Value t240588 = get(get(self, NM(290), SITE(157435)), NM(43), SITE(157436)); ({ const Value t240589[] = {TX(4333)}; invoke(t240588, NM(432), SITE(157437), t240589, uint32_t(1)); }); });
(void)({ const Value t240590 = get(self, NM(290), SITE(157438)); ({ const Value t240591[] = {get(self, NM(204), SITE(157439))}; invoke(t240590, NM(2208), SITE(157440), t240591, uint32_t(1)); }); });
(void)({ const Value t240594 = ({ const Value t240592 = get(self, NM(204), SITE(157441)); ({ const Value t240593[] = {TX(13329)}; invoke(t240592, NM(2232), SITE(157442), t240593, uint32_t(1)); }); }); ({ const Value t240595[] = {made(SHAPE(2458), {Value(true)})}; invoke(t240594, NM(3173), SITE(157443), t240595, uint32_t(1)); }); });
(void)({ const Value t240596 = self; invoke(t240596, NM(469), SITE(157444), nullptr, uint32_t(0)); });
return Value(true);
}
// function 151847
Value w17619(const Call& c) { (void)c;   const double g_93227 = num(c.fn->held_()[0]);  Value v_93228 = c[0]; 
return Value((num(v_93228) * g_93227));
}
// cam 152059
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93351 = c[0]; 
return made(SHAPE(185), {Value((truthy(get(c2_93351, NM(423), SITE(157998))) ? 0.0 : ({ double t241573 = (1.1 * num(({ const Value t241571[] = {get(c2_93351, NM(93), SITE(157996)), Value(3.4), Value(G.STOP2_4802)}; call(G.st_4762, undefined, t241571, uint32_t(3)); }))); (t241573 * (1.0 - num(({ const Value t241572[] = {get(c2_93351, NM(93), SITE(157997)), Value((G.GO4_4804 + 0.4)), Value((G.OFF2_4805 - 0.4))}; call(G.st_4762, undefined, t241572, uint32_t(3)); })))); }))), Value(1.0)});
}
// canvas 152542
Value w17711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93545 = c[0]; Value h4_93546 = c[1]; 
Value c2_93547 = ({ const Value t242239 = global(NM(30), SITE(158577)); ({ const Value t242240[] = {TX(303)}; invoke(t242239, NM(591), SITE(158578), t242240, uint32_t(1)); }); });
(void)({ const double t242241 = Jmax(1.0, Jround(num(w_93545))); set(c2_93547, NM(51), Value(t242241), SITE(158579)); t242241; });
(void)({ const double t242242 = Jmax(1.0, Jround(num(h4_93546))); set(c2_93547, NM(338), Value(t242242), SITE(158580)); t242242; });
return c2_93547;
}
// function 153494
Value w17833(const Call& c) { (void)c;   const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1];  Value p2_94107 = c[0]; 
return ({ const Value t243639 = p2_94107; ({ const Value t243640[] = {Value(((-num(w_94104)) / 2.0)), Value((-num(h4_94105))), w_94104, h4_94105, TX(15556), Value(0.0)}; invoke(t243639, NM(97), SITE(159708), t243640, uint32_t(6)); }); });
}
// back 154459
Value w17971(const Call& c) { Globals& G = *now_; (void)c;     Value p_94664 = c[0]; Value w_94665 = c[1]; Value h4_94666 = c[2]; 
return ({ const Value t244972[] = {p_94664, w_94665, h4_94666, made(SHAPE(2508), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_4910, undefined, t244972, uint32_t(4)); });
}
// function 155132
Value w18083(const Call& c) { (void)c;   const Value draw4_94944 = c.fn->held_()[0];  Value p3_94965 = c[0]; 
return ({ const Value t245859[] = {p3_94965}; call(draw4_94944, undefined, t245859, uint32_t(1)); });
}
// function 155821
Value w18219(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95241 = c[0]; 
return glue({TX(15992), Value((num(({ const Value t246948 = get(self, NM(83), SITE(161846)); ({ const Value t246949[] = {c2_95241}; invoke(t246948, NM(5), SITE(161847), t246949, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95241, NM(820), SITE(161848))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246950[] = {get(c2_95241, NM(1844), SITE(161849))}; call(G.h3_4931, undefined, t246950, uint32_t(1)); }), (truthy(({ const Value t246952[] = {c2_95241}; call(G.sum4_4934, undefined, t246952, uint32_t(1)); })) ? glue({TX(15966), ({ const Value t246951[] = {c2_95241}; call(G.sum4_4934, undefined, t246951, uint32_t(1)); }), TX(4413)}) : TX(26)), TX(15913), ({ const Value t246953[] = {({ const Value t246954 = get(c2_95241, NM(820), SITE(161850)); truthy(t246954) ? t246954 : get(c2_95241, NM(451), SITE(161851)); })}; call(G.h3_4931, undefined, t246953, uint32_t(1)); }), TX(13406)});
}
// function 155824
Value w18220(const Call& c) { (void)c;   const Value car3_95237 = c.fn->held_()[0];  Value c2_95242 = c[0]; 
return Value(!equal(c2_95242, car3_95237));
}
// tankful 156207
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95447 = c[0]; 
Value l_95448 = (((({ Value t247589 = G.filled_4981; equal(t247589, get(G.S36_4966, NM(78), SITE(162501))); }) && ({ Value t247590 = get(G.S36_4966, NM(2177), SITE(162502)); equal(t247590, get(G.S36_4966, NM(78), SITE(162503))); })) && less(get(get(G.host3_4947, NM(907), SITE(162504)), NM(2243), SITE(162505)), Value(0.0), 1)) ? get(get(G.host3_4947, NM(907), SITE(162497)), NM(2243), SITE(162498)) : Value(({ double t247588 = ((70.0 + (10.0 * chance())) / 100.0); (t247588 * (less(get(c2_95447, NM(2382), SITE(162500)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_95447, NM(495), SITE(162499))))))); })));
(void)(G.filled_4981 = get(G.S36_4966, NM(78), SITE(162506)));
return Value(Jmin(num(get(get(c2_95447, NM(1938), SITE(162507)), NM(252), SITE(162508))), num(l_95448)));
}
// function 156898
Value w18391(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t248025 = G.holdA_5045; truthy(t248025) ? Value(t248025) : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ask 157226
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value k_95561 = c[0]; Value name_95562 = c[1]; Value o_95563 = c[2]; Value on13_95564 = c[3]; Value t248255 = c[4]; if (t248255.undef()) t248255 = TX(26); Value note2_95565 = t248255; Value t248256 = c[5]; if (t248256.undef()) t248256 = TX(26); Value mark_95566 = t248256; 
return (truthy(({ const Value t248264[] = {k_95561}; call(G.fixed2_5094, undefined, t248264, uint32_t(1)); })) ? TX(26) : glue({TX(16239), mark_95566, TX(13345), name_95562, TX(4413), (truthy(note2_95565) ? glue({TX(16240), k_95561, TX(16241), name_95562, TX(15960), ({ const Value t248257 = G.shown2_5093; ({ const Value t248258[] = {k_95561}; invoke(t248257, NM(10), SITE(163102), t248258, uint32_t(1)); }); }), TX(16242)}) : TX(26)), TX(15947), (truthy(note2_95565) ? glue({TX(16243), k_95561, TX(13413), (truthy(({ const Value t248259 = G.shown2_5093; ({ const Value t248260[] = {k_95561}; invoke(t248259, NM(10), SITE(163103), t248260, uint32_t(1)); }); })) ? TX(26) : TX(4628)), TX(13420), note2_95565, TX(15914)}) : TX(26)), ({ const Value t248261[] = {k_95561, ({ const Value t248262 = o_95563; ({ const Value t248263[] = {Value(function(w18454, "", 2, {}, 2))}; invoke(t248262, NM(41), SITE(163104), t248263, uint32_t(1)); }); }), on13_95564}; call(G.pick6_5097, undefined, t248261, uint32_t(3)); })}));
}
// function 157241
Value w18469(const Call& c) { (void)c;   const Value k_95586 = c.fn->held_()[0];  Value r_95590 = c[0]; 
return Value(equal(element(r_95590, 0.0), k_95586));
}
// function 157264
Value w18484(const Call& c) { (void)c;   const Value sd_95605 = c.fn->held_()[0];  const Value t248462 = listOf(c[0]); Value k_95609 = element(t248462, 0.0); Value n3_95610 = element(t248462, 1.0); 
return glue({TX(16434), k_95609, TX(4448), (truthy(({ const Value t248463 = sd_95605; ({ const Value t248464[] = {k_95609}; invoke(t248463, NM(241), SITE(163339), t248464, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(13395), ({ const Value t248465 = sd_95605; ({ const Value t248466[] = {k_95609}; invoke(t248465, NM(241), SITE(163340), t248466, uint32_t(1)); }); }), TX(4409), n3_95610, TX(4396)});
}
// set 157706
Value w18560(const Call& c) { Globals& G = *now_; (void)c;     Value k_95696 = c[0]; Value v_95697 = c[1]; 
return ({ const Value t248935 = ({ const Value t248932 = get(G.S36_4966, NM(2158), SITE(163746)); !truthy(t248932) ? t248932 : Value((equal(k_95696, TX(13687)) || equal(k_95696, TX(13688)))); }); truthy(t248935) ? t248935 : ({ const Value t248933 = G.store4_3934; ({ const Value t248934[] = {k_95696, v_95697}; invoke(t248933, NM(150), SITE(163747), t248934, uint32_t(2)); }); }); });
}
// function 158447
Value w18672(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3513, undefined, nullptr, uint32_t(0));
for (Walk t249288(listed({get(G.tour_5129, NM(90), SITE(164042)), get(G.tour_5129, NM(799), SITE(164043))})); t249288.next();) { Value w_95783 = t249288.now();
if (truthy(w_95783)) {
(void)({ Value t249290; t249290 = ({ const Value t249292 = get(({ const Value t249291[] = {w_95783}; call(G.liveOf_1422, undefined, t249291, uint32_t(1)); }), NM(1312), SITE(164044)); if (t249292.none()) goto L249289; invoke(t249292, NM(149), SITE(164045), nullptr, uint32_t(0)); }); L249289: t249290; });
}
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w98, "germanykit.js:13 beam"},
{(const void*)f397, "road.js:223 q2"},
{(const void*)f442, "roadcars.js:165 officer"},
{(const void*)f497, "figure.js:188 straw"},
{(const void*)f651, "wildkin.js:48 put5"},
{(const void*)f732, "roadstop.js:27 lanes"},
{(const void*)w744, "roadstop.js:37 lines"},
{(const void*)g1230, "stationrest.js:69 function"}, {(const void*)w1230, "stationrest.js:69 function"},
{(const void*)w1340, "stationmoon.js:20 function"},
{(const void*)g1378, "stationmoon.js:34 function"}, {(const void*)w1378, "stationmoon.js:34 function"},
{(const void*)f1576, "carart.js:1365 coat_"},
{(const void*)f1630, "roadcut.js:21 shape11"},
{(const void*)f1662, "groundwork.js:24 tuft3"},
{(const void*)w1737, "roadpaint.js:81 function"},
{(const void*)w1802, "clouds.js:220 function"},
{(const void*)w1938, "roadview.js:390 function"},
{(const void*)f1999, "roadview.js:489 dim22"},
{(const void*)f2092, "roadview.js:690 rope2"},
{(const void*)f2098, "roadview.js:152 fan3"},
{(const void*)f2110, "roadview.js:160 frost"}, {(const void*)w2110, "roadview.js:160 frost"},
{(const void*)f2402, "nevadacanyon.js:54 parapet"},
{(const void*)w2451, "africahouses.js:26 function"},
{(const void*)w2469, "africalittles.js:104 function"},
{(const void*)f2491, "africaview.js:100 mat5"}, {(const void*)w2491, "africaview.js:100 mat5"},
{(const void*)w2541, "africamarket.js:68 function"},
{(const void*)f2663, "asiaplaces.js:103 town2"},
{(const void*)w2680, "asiaplaces.js:135 function"},
{(const void*)w2737, "asiabazaar.js:47 function"},
{(const void*)w2788, "floridaview.js:331 function"},
{(const void*)w2790, "floridaview.js:339 function"},
{(const void*)w2810, "floridaplaces.js:73 function"},
{(const void*)f2857, "moonlock.js:43 visit3"},
{(const void*)w2901, "mooncity.js:38 function"},
{(const void*)w2954, "mooncity.js:108 function"},
{(const void*)w3078, "mooncity.js:247 css"},
{(const void*)w3086, "moonsky.js:12 after"},
{(const void*)f3141, "moonlockview.js:107 folk"},
{(const void*)w3152, "moonlockview.js:127 function"},
{(const void*)w3199, "dreamview.js:90 function"},
{(const void*)f3237, "japankit.js:144 at11"},
{(const void*)w3280, "japantokyo.js:57 function"},
{(const void*)f3299, "japantokyo.js:117 pencil_"}, {(const void*)w3299, "japantokyo.js:117 pencil_"},
{(const void*)f3383, "japantokyo.js:227 either3"},
{(const void*)w3384, "japantokyo.js:227 function"},
{(const void*)f3412, "japansights.js:28 scramble"}, {(const void*)w3412, "japansights.js:28 scramble"},
{(const void*)f3433, "japansights.js:65 gamehall"}, {(const void*)w3433, "japansights.js:65 gamehall"},
{(const void*)f3434, "japansights.js:66 cardealer"}, {(const void*)w3434, "japansights.js:66 cardealer"},
{(const void*)f3448, "japansights.js:90 gasholder"}, {(const void*)w3448, "japansights.js:90 gasholder"},
{(const void*)f3576, "form3.js:54 steps2"},
{(const void*)f3750, "lineup.js:11 y"},
{(const void*)f3820, "skin.js:15 split3"},
{(const void*)w3869, "solid.js:11 draw"},
{(const void*)f3916, "solid.js:53 uR"},
{(const void*)w3965, "solid.js:72 function"},
{(const void*)f3973, "solid.js:78 U2"},
{(const void*)f4005, "solid.js:115 m4"}, {(const void*)w4005, "solid.js:115 m4"},
{(const void*)w4041, "traffic.js:50 rear"},
{(const void*)w4066, "traffic.js:350 function"},
{(const void*)f4081, "traffic.js:521 fend"},
{(const void*)w4279, "builder.js:113 function"},
{(const void*)w4364, "builder.js:136 price"},
{(const void*)w4440, "career.js:387 function"},
{(const void*)w4563, "career.js:841 function"},
{(const void*)w4632, "shoprudy.js:33 function"},
{(const void*)w4643, "shoprudy.js:37 function"},
{(const void*)w4644, "shoprudy.js:39 function"},
{(const void*)w4663, "shoprudy.js:48 function"},
{(const void*)f4696, "shopmarta.js:47 cat"}, {(const void*)w4696, "shopmarta.js:47 cat"},
{(const void*)w4717, "shopunder.js:33 function"},
{(const void*)w4832, "shopdrive.js:39 function"},
{(const void*)w4880, "shophome.js:57 function"},
{(const void*)w4948, "shopshed.js:123 function"},
{(const void*)w4964, "shopshed.js:138 function"},
{(const void*)w4985, "shopshed.js:173 function"},
{(const void*)w4999, "shopshed.js:193 function"},
{(const void*)w5051, "shopshed.js:254 function"},
{(const void*)w5162, "shopacts.js:48 function"},
{(const void*)w5199, "shopacts.js:98 function"},
{(const void*)w5266, "shopdeal.js:27 function"},
{(const void*)f5415, "main.js:394 fuelOn"},
{(const void*)w5469, "report.js:20 function"},
{(const void*)w5489, "report.js:46 function"},
{(const void*)w5581, "tune.js:18 dynoGrid"},
{(const void*)w5613, "draw.js:105 function"},
{(const void*)w5646, "draw.js:164 function"},
{(const void*)w5731, "dials2.js:93 live"},
{(const void*)w5793, "dials2.js:260 back"},
{(const void*)w5970, "dials.js:232 back"},
{(const void*)w5976, "dials.js:241 back"},
{(const void*)w6072, "dials.js:386 X"},
{(const void*)w6101, "dials.js:417 function"},
{(const void*)w6168, "form.js:22 row"},
{(const void*)w6202, "water.js:57 level"},
{(const void*)w6242, "germanyview.js:73 hallig"},
{(const void*)f6347, "germanydom.js:66 poly2"},
{(const void*)f6353, "germanydom.js:81 dep"},
{(const void*)w6366, "alpsview.js:7 lamp"},
{(const void*)w6472, "alpsview.js:165 camp"},
{(const void*)w6488, "germanysights.js:37 cooling"},
{(const void*)w6493, "germanysights.js:58 launch"},
{(const void*)w6533, "germanysights.js:121 pier"},
{(const void*)w6591, "germanyland.js:45 hall"},
{(const void*)w6607, "germanyland.js:62 has"},
{(const void*)w6650, "germanyregions.js:18 species"},
{(const void*)w6681, "germanylittles.js:32 beachboat"},
{(const void*)w6797, "roadcars.js:84 sledge"},
{(const void*)f6818, "roadhorn.js:36 now3"},
{(const void*)w6880, "roadfast.js:77 function"},
{(const void*)w6908, "roadclose.js:53 function"},
{(const void*)w6927, "roadknown.js:11 pay"},
{(const void*)w6940, "roadroom.js:31 function"},
{(const void*)w6945, "roadroom.js:44 dirt"},
{(const void*)w7074, "figure.js:37 sit"},
{(const void*)w7187, "fauna.js:110 STRIDE"},
{(const void*)w7286, "roadyard.js:41 inLane"},
{(const void*)w7303, "moonsuit.js:18 function"},
{(const void*)w7318, "stationroom.js:24 function"},
{(const void*)w7374, "roadstop.js:126 function"},
{(const void*)w7389, "roadstop.js:142 move"},
{(const void*)f7391, "roadstop.js:158 past"},
{(const void*)g7492, "stationplays.js:79 function"}, {(const void*)w7492, "stationplays.js:79 function"},
{(const void*)g7533, "stationplays.js:103 function"}, {(const void*)w7533, "stationplays.js:103 function"},
{(const void*)w7625, "stationlife.js:101 function"},
{(const void*)w7633, "stationlife.js:105 side"},
{(const void*)w7641, "stationlife.js:107 snd"},
{(const void*)w7664, "stationlife.js:142 function"},
{(const void*)w7684, "stationlife.js:171 wide"},
{(const void*)w7719, "stationlife.js:203 function"},
{(const void*)w7958, "carart.js:1309 function"},
{(const void*)w7977, "carart.js:1331 function"},
{(const void*)w8019, "roadage.js:55 end"},
{(const void*)w8186, "clouds.js:113 DOM8"},
{(const void*)w8205, "clouds.js:175 heavenOf"},
{(const void*)w8209, "weather.js:37 blank"},
{(const void*)w8248, "wild.js:20 when"},
{(const void*)w8270, "wild.js:69 parasol"},
{(const void*)w8286, "wild.js:88 function"},
{(const void*)w8575, "alpsvillage.js:6 at3"},
{(const void*)w8679, "alpsregions.js:7 between2"},
{(const void*)w8770, "alps.js:65 cypress"},
{(const void*)w8878, "nevadaview.js:246 at4"},
{(const void*)w8880, "nevadaview.js:247 cowboy"},
{(const void*)f8885, "nevadaview.js:252 X"},
{(const void*)w8980, "nevadaland.js:31 jeffrey"},
{(const void*)w9164, "nevadasights.js:112 function"},
{(const void*)w9165, "nevadasights.js:112 function"},
{(const void*)w9173, "nevadasights.js:123 function"},
{(const void*)w9262, "nevadalittles.js:63 redjeeps"},
{(const void*)w9429, "nevadacity.js:144 function"},
{(const void*)f9462, "africaplants.js:12 h4"},
{(const void*)w9518, "africahouses.js:10 spot"},
{(const void*)w9609, "africalittles.js:77 charcoal"},
{(const void*)w9663, "africaview.js:32 function"},
{(const void*)w9715, "africaview.js:80 seals"},
{(const void*)w9786, "africamarket.js:23 function"},
{(const void*)w9836, "asiaview.js:11 pen4"},
{(const void*)w9855, "asiaview.js:33 many3"},
{(const void*)w9929, "asiaview.js:285 karaoke"},
{(const void*)w9945, "asiaview.js:301 function"},
{(const void*)w10030, "asiaplaces.js:161 function"},
{(const void*)f10052, "asiaplaces.js:184 gable"},
{(const void*)w10070, "asiaplaces.js:199 function"},
{(const void*)w10092, "asiaplaces.js:227 sulphur"},
{(const void*)w10125, "africaplaces.js:19 cape"},
{(const void*)w10205, "africaplaces.js:191 cloth"},
{(const void*)w10227, "africaplaces.js:219 function"},
{(const void*)w10237, "africa.js:7 green2"},
{(const void*)w10308, "asiabazaar.js:8 function"},
{(const void*)w10329, "asiabazaar.js:25 function"},
{(const void*)w10387, "asia.js:11 wood"},
{(const void*)w10444, "floridaview.js:27 palmetto"},
{(const void*)w10554, "floridaview.js:238 function"},
{(const void*)w10998, "moontown.js:11 charHall"},
{(const void*)w11120, "mooncity.js:76 balconies"},
{(const void*)w11189, "moonlockview.js:24 pumps"},
{(const void*)w11264, "moonstation.js:62 open"},
{(const void*)w11434, "japankit.js:96 twigs"},
{(const void*)w11468, "japantokyo.js:10 lookAt2"},
{(const void*)w11679, "japanlittles.js:72 fieldshrine"},
{(const void*)w11744, "japanlittles.js:136 bearsign"},
{(const void*)w11763, "japancars.js:5 P28"},
{(const void*)w11836, "track.js:8 true"},
{(const void*)w11854, "stamps.js:17 tools"},
{(const void*)f11897, "rails.js:14 about2"},
{(const void*)f11929, "rails.js:68 pt"},
{(const void*)w12097, "moon.js:100 function"},
{(const void*)w12107, "moon.js:113 dome"},
{(const void*)f12121, "moon.js:118 mine4"},
{(const void*)w12157, "moon.js:143 function"},
{(const void*)w12203, "moon.js:154 pond"},
{(const void*)w12227, "moon.js:178 look"},
{(const void*)f12261, "moon.js:226 F6"},
{(const void*)w12274, "form3.js:9 span22"},
{(const void*)w12309, "houses.js:8 read3"},
{(const void*)w12319, "meet.js:1 board"},
{(const void*)w12361, "loose.js:64 fly"},
{(const void*)w12559, "scene.js:233 row"},
{(const void*)f12565, "scene.js:236 shade8"},
{(const void*)w12705, "traffic.js:129 lid"},
{(const void*)w12802, "traffic.js:290 nose"},
{(const void*)w12823, "traffic.js:324 back"},
{(const void*)w12835, "traffic.js:355 back"},
{(const void*)w12872, "traffic.js:426 nose"},
{(const void*)w12876, "traffic.js:430 back"},
{(const void*)w12965, "traffic.js:595 first"},
{(const void*)w12993, "traffic.js:632 function"},
{(const void*)w12997, "traffic.js:638 back"},
{(const void*)w13031, "traffic.js:670 nose"},
{(const void*)w13067, "eight.js:184 front"},
{(const void*)w13070, "eight.js:215 draw"},
{(const void*)w13110, "eight.js:651 draw"},
{(const void*)w13151, "young.js:34 limb4"},
{(const void*)w13163, "young.js:69 rear"},
{(const void*)w13201, "young.js:499 rear"},
{(const void*)w13246, "street.js:18 bars3"},
{(const void*)w13361, "icons.js:454 rear"},
{(const void*)w13461, "cars2.js:190 function"},
{(const void*)w13499, "groupc.js:118 bonnet"},
{(const void*)w13666, "moonview.js:5 function"},
{(const void*)w13770, "fall.js:8 constructor"},
{(const void*)w13779, "fall.js:35 trail"},
{(const void*)w13828, "view.js:69 function"},
{(const void*)w13829, "view.js:72 function"},
{(const void*)w14050, "eight.js:8 function"},
{(const void*)w14106, "cars2.js:63 door"},
{(const void*)w14145, "glass.js:3 function"},
{(const void*)w14157, "glass.js:21 function"},
{(const void*)f14158, "glass.js:23 X"},
{(const void*)w14234, "shopthings.js:1 torquecase"},
{(const void*)w14387, "shopwrecks.js:99 function"},
{(const void*)w14412, "scene.js:87 function"},
{(const void*)w14491, "scene.js:330 crashStep"},
{(const void*)w14628, "crash.js:126 css7"},
{(const void*)w14633, "ride.js:5 scaleOf"},
{(const void*)f14650, "ride.js:42 X"},
{(const void*)w14722, "profile.js:14 add"},
{(const void*)w14860, "crowd.js:245 function"},
{(const void*)w14897, "surroundlife.js:6 lim3"},
{(const void*)w14920, "surroundlife.js:27 function"},
{(const void*)w14923, "surroundlife.js:30 function"},
{(const void*)w14951, "surroundlife.js:59 function"},
{(const void*)w14963, "surroundlife.js:72 function"},
{(const void*)w15020, "surroundlife.js:132 function"},
{(const void*)w15045, "surroundlife.js:159 function"},
{(const void*)w15176, "surround.js:85 function"},
{(const void*)w15183, "surround.js:93 function"},
{(const void*)w15197, "surround.js:107 function"},
{(const void*)w15277, "surround.js:186 at"},
{(const void*)w15309, "surround.js:231 old2"},
{(const void*)w15401, "station.js:127 function"},
{(const void*)w15557, "stage.js:25 event"},
{(const void*)w15644, "venue.js:63 function"},
{(const void*)w15650, "venue.js:73 laneZ"},
{(const void*)w15702, "tour.js:51 see"},
{(const void*)w15819, "rumble.js:39 function"},
{(const void*)w15841, "career.js:77 given"},
{(const void*)w15959, "career.js:426 function"},
{(const void*)w16037, "career.js:492 jobShow"},
{(const void*)w16049, "career.js:514 testdrive"},
{(const void*)w16148, "career.js:624 foeOf"},
{(const void*)w16411, "shoprudy.js:67 function"},
{(const void*)w16446, "shopcar.js:16 coated"},
{(const void*)w16451, "shopcar.js:33 function"},
{(const void*)w16474, "shopmarta.js:37 function"},
{(const void*)w16683, "shopollie.js:183 function"},
{(const void*)w16746, "shopdrive.js:1 mixc"},
{(const void*)w17001, "shopshed.js:101 function"},
{(const void*)w17065, "shoppaint.js:22 function"},
{(const void*)w17086, "shopacts.js:169 function"},
{(const void*)w17104, "shoplife.js:20 view"},
{(const void*)w17162, "shoplife.js:36 at"},
{(const void*)w17192, "shoplife.js:45 function"},
{(const void*)w17236, "shopvoice.js:29 tone2"},
{(const void*)w17276, "shopsound.js:30 new_"},
{(const void*)w17295, "shopsound.js:51 function"},
{(const void*)w17353, "shop.js:61 function"},
{(const void*)f17371, "shop.js:84 low9"},
{(const void*)w17556, "shopfilm.js:40 open"},
{(const void*)w17619, "firstplaces.js:92 function"},
{(const void*)w17653, "firstplaces.js:142 cam"},
{(const void*)w17711, "firstevening.js:91 canvas"},
{(const void*)w17833, "tin.js:98 function"},
{(const void*)w17971, "weekcard.js:103 back"},
{(const void*)w18083, "weekcard.js:175 function"},
{(const void*)w18219, "careerview.js:170 function"},
{(const void*)w18220, "careerview.js:172 function"},
{(const void*)w18326, "main.js:81 tankful"},
{(const void*)w18391, "main.js:231 function"},
{(const void*)w18453, "main.js:286 ask"},
{(const void*)w18469, "main.js:297 function"},
{(const void*)w18484, "main.js:306 function"},
{(const void*)w18560, "main.js:393 set"},
{(const void*)w18672, "main.js:539 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
