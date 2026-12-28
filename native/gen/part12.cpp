#include "game.hpp"
// h4 557
Value f9(double e_6235, Value seed2_6221, Value id_6222, Value i_6229) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6221, Value((970.0 + e_6235)), id_6222, i_6229}; call(G.hash_28, undefined, t95, uint32_t(4)); });
}
// function 8116
Value w55(const Call& c) { (void)c;   const Value kit5_6402 = c.fn->held_()[0]; const Value o_6372 = c.fn->held_()[1]; const double R02_6415 = num(c.fn->held_()[2]); const Value skin2_6392 = c.fn->held_()[3]; const Value tint4_6377 = c.fn->held_()[4];   
return f60(kit5_6402, o_6372, R02_6415, skin2_6392, tint4_6377);
}
// knife 8547
Value w120(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
return ({ Value t1088 = listed({listed({x_6528, y_6529}), listed({add(x_6528, Value(0.16)), add(y_6529, Value(0.02))})}); f63(t1088, 0.025, ({ const Value t1087[] = {TX(129)}; call(tint4_6520, undefined, t1087, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// lie 9460
Value f200(Value D9_6920, Value ground4_6921, Value X_6922, Value H5_6923, Value z_6924, double T4_6925, Value prof_6926, double near11_6927, double reach5_6928, Value memo2_6929, double k_6930, double soft9_6931, double foot7_6932) { Globals& G = *now_; if (missing(reach5_6928)) reach5_6928 = 1000000000.0; if (missing(memo2_6929)) memo2_6929 = Value(object()); if (missing(k_6930)) k_6930 = 1.0; if (missing(soft9_6931)) soft9_6931 = 0.0; if (missing(foot7_6932)) foot7_6932 = 0.0; 
double ex_6933 = (num(get(D9_6920, NM(0), SITE(1123))) * T4_6925); double ez_6934 = (num(get(D9_6920, NM(298), SITE(1124))) * T4_6925);
double tl_6935 = 1.0;
if (less(add(z_6924, Value(ez_6934)), Value(near11_6927), 0)) {
(void)(tl_6935 = Jmax(0.02, ((num(z_6924) - near11_6927) / (-ez_6934))));
}
if (((std::fabs(ez_6934) * tl_6935) > reach5_6928)) {
(void)(tl_6935 = (reach5_6928 / std::fabs(ez_6934)));
}
if ((({ Value t1841 = get(memo2_6929, NM(341), SITE(1125)); !equal(t1841, get(D9_6920, NM(341), SITE(1126))); }) || (std::fabs(({ Value t1842 = get(memo2_6929, NM(342), SITE(1127)); (num(t1842) - tl_6935); })) > 0.08))) {
{
(void)({ const Value t1843 = get(D9_6920, NM(341), SITE(1128)); set(memo2_6929, NM(341), t1843, SITE(1129)); t1843; });
(void)({ const double t1844 = tl_6935; set(memo2_6929, NM(342), Value(t1844), SITE(1130)); t1844; });
(void)({ const Value t1846 = ({ const Value t1845[] = {add(X_6922, Value(((ex_6933 * tl_6935) / 2.0))), add(z_6924, Value(((ez_6934 * tl_6935) / 2.0)))}; call(ground4_6921, undefined, t1845, uint32_t(2)); }); set(memo2_6929, NM(80), t1846, SITE(1131)); t1846; });
(void)({ const Value t1848 = ({ const Value t1847[] = {add(X_6922, Value((ex_6933 * tl_6935))), add(z_6924, Value((ez_6934 * tl_6935)))}; call(ground4_6921, undefined, t1847, uint32_t(2)); }); set(memo2_6929, NM(343), t1848, SITE(1132)); t1848; });
}
}
double t0_6936 = tl_6935; double ray_6937 = (T4_6925 * Jhypot(1.0, num(get(D9_6920, NM(330), SITE(1133)))));
(void)(tl_6935 = Jmax(0.05, ({ double t1850 = tl_6935; (t1850 + Jmax((-0.3), ({ double t1849 = f201(tl_6935, foot7_6932, soft9_6931, ray_6937); (t1849 / Jmax(0.3, (num(get(D9_6920, NM(330), SITE(1134))) * T4_6925))); }))); })));
if ((less(add(z_6924, Value((ez_6934 * tl_6935))), Value(near11_6927), 0) && (ez_6934 < 0.0))) {
(void)(tl_6935 = Jmax(0.02, ((num(z_6924) - near11_6927) / (-ez_6934))));
}
Value L2_6940 = Value(array()); Value R3_6941 = Value(array());
double last3_6942 = 0.0;
{ double i_6946 = 0.0;
for (; ({ double t1852 = i_6946; less(Value(t1852), lengthOf(G.LEVELS2_319, SITE(1135)), 0); }); (i_6946 = (i_6946 + 1.0))) {
{
double u_6947 = ({ Value t1854 = ({ Value t1853 = G.LEVELS2_319; element(t1853, i_6946); }); Jmin(num(t1854), tl_6935); }); double w_6948 = Jmax(0.0, ({ double t1855 = ((num(element(prof_6926, i_6946)) * T4_6925) * k_6930); (t1855 + f201(u_6947, foot7_6932, soft9_6931, ray_6937)); })); Value y_6949 = f202(u_6947, t0_6936, H5_6923, memo2_6929);
(void)({ const Value t1856 = L2_6940; ({ const Value t1857[] = {Value(({ Value t1858 = add(X_6922, Value((ex_6933 * u_6947))); (num(t1858) - (num(get(D9_6920, NM(339), SITE(1136))) * w_6948)); })), y_6949, Value(Jmax(near11_6927, ({ Value t1859 = add(z_6924, Value((ez_6934 * u_6947))); (num(t1859) - (num(get(D9_6920, NM(340), SITE(1137))) * w_6948)); })))}; invoke(t1856, NM(5), SITE(1138), t1857, uint32_t(3)); }); });
(void)({ const Value t1860 = R3_6941; ({ const Value t1861[] = {listed({({ Value t1862 = add(X_6922, Value((ex_6933 * u_6947))); add(t1862, Value((num(get(D9_6920, NM(339), SITE(1139))) * w_6948))); }), y_6949, Value(Jmax(near11_6927, num(({ Value t1863 = add(z_6924, Value((ez_6934 * u_6947))); add(t1863, Value((num(get(D9_6920, NM(340), SITE(1140))) * w_6948))); }))))})}; invoke(t1860, NM(5), SITE(1141), t1861, uint32_t(1)); }); });
(void)(last3_6942 = u_6947);
if (({ Value t1865 = ({ Value t1864 = G.LEVELS2_319; element(t1864, i_6946); }); less(t1865, Value(tl_6935), 3); })) {
break;
}
}
} }
if (({ double t1866 = last3_6942; (t1866 < tl_6935); })) {
(void)({ const Value t1867 = L2_6940; ({ const Value t1868[] = {add(X_6922, Value((ex_6933 * tl_6935))), f202(tl_6935, t0_6936, H5_6923, memo2_6929), add(z_6924, Value((ez_6934 * tl_6935)))}; invoke(t1867, NM(5), SITE(1142), t1868, uint32_t(3)); }); });
}
{ double i_6950 = (num(lengthOf(R3_6941, SITE(1143))) - 1.0);
for (; (i_6950 >= 0.0); (i_6950 = (i_6950 - 1.0))) {
(void)({ const Value t1870 = L2_6940; ({ Arr* t1871 = array(1); spread(t1871, element(R3_6941, i_6950)); const Value t1871r = invoke(t1870, NM(5), SITE(1144), t1871->a, uint32_t(t1871->n)); keep(t1871); t1871r; }); });
} }
(void)({ const Value t1872 = add(z_6924, Value(Jmin(0.0, (ez_6934 * tl_6935)))); set(L2_6940, NM(85), t1872, SITE(1145)); t1872; });
return L2_6940;
}
// function 9770
Value w226(const Call& c) { (void)c;   const Value o_7169 = c.fn->held_()[0]; const double w_7167 = num(c.fn->held_()[1]);  Value p_7170 = c[0]; 
return listed({({ Value t2179 = element(p_7170, 0.0); add(t2179, Value((((truthy(o_7169) ? 1.0 : (-1.0)) * w_7167) * 2.2))); }), element(p_7170, 1.0)});
}
// area5 15766
Value f360(Value l_8362, Value q2_8363, Value c2_8336, Value X_8346, Value Yb_8347, Value x_8332, Value m3_8334, Value y_8333) { 
(void)({ const Value t4575 = c2_8336; invoke(t4575, NM(148), SITE(2823), nullptr, uint32_t(0)); });
{ double i_8364 = 0.0;
for (; ({ double t4577 = i_8364; less(Value(t4577), lengthOf(l_8362, SITE(2824)), 0); }); (i_8364 = (i_8364 + 1.0))) {
(void)({ const Value t4578 = c2_8336; const Value t4579 = element(t4578, (truthy(i_8364) ? TX(56) : TX(57))); ({ const Value t4580[] = {f358(element(element(l_8362, i_8364), 0.0), x_8332, m3_8334), Value(f359(element(element(l_8362, i_8364), 1.0), y_8333, m3_8334))}; call(t4579, t4578, t4580, uint32_t(2)); }); });
} }
(void)({ const Value t4581 = c2_8336; invoke(t4581, NM(158), SITE(2825), nullptr, uint32_t(0)); });
(void)({ const Value t4582 = q2_8363; set(c2_8336, NM(49), t4582, SITE(2826)); t4582; });
(void)({ const Value t4583 = c2_8336; invoke(t4583, NM(74), SITE(2827), nullptr, uint32_t(0)); });
(void)({ const Value t4584 = c2_8336; invoke(t4584, NM(150), SITE(2828), nullptr, uint32_t(0)); });
return undefined;
}
// function 15976
Value w371(const Call& c) { (void)c;     Value v_8463 = c[0]; 
return Value((num(v_8463) * 0.9));
}
// function 18175
Value w423(const Call& c) { (void)c;   const Value seen2_8657 = c.fn->held_()[0];  Value q2_8842 = c[0]; 
return ({ const Value t5615 = seen2_8657; ({ const Value t5616[] = {element(q2_8842, 0.0)}; invoke(t5615, NM(10), SITE(3434), t5616, uint32_t(1)); }); });
}
// journey 17881
Value f449(Value j_8939, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
return f444(journeys9_8551->v, j_8939, Value(function(w450, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), j_8939, Value(reinterpret_cast<uint64_t>(seed2_8541), 0)}, 2)), 6.0);
}
// function 17927
Value w480(const Call& c) { (void)c;   const Value q2_9009 = c.fn->held_()[0];  Value o_9010 = c[0]; 
return Value((({ double t5822 = ({ Value t5821 = get(q2_9009, NM(467), SITE(3602)); (num(t5821) - num(get(o_9010, NM(467), SITE(3603)))); }); (t5822 - num(get(o_9010, NM(97), SITE(3604)))); }) > 120000.0));
}
// edge5 24375
Value f644(double k_10353, bool fine_10271, Value al_10314, Value c2_10258, Value line8_10275, double lw_10274) { 
if (!fine_10271) {
return undefined;
}
(void)({ const double t9610 = (num(al_10314) * 0.7); set(c2_10258, NM(72), Value(t9610), SITE(6301)); t9610; });
(void)({ const Value t9611 = line8_10275; set(c2_10258, NM(146), t9611, SITE(6302)); t9611; });
(void)({ const double t9612 = (lw_10274 * k_10353); set(c2_10258, NM(147), Value(t9612), SITE(6303)); t9612; });
(void)({ const Value t9613 = c2_10258; invoke(t9613, NM(150), SITE(6304), nullptr, uint32_t(0)); });
(void)({ const Value t9614 = al_10314; set(c2_10258, NM(72), t9614, SITE(6305)); t9614; });
return undefined;
}
// legs 25443
Value f679(double d_10686, Value c2_10640, bool go4_10655, Value B8_10664, Value fr_10666, Value tall_10658, Value eat_10653, double f3_10656, double big3_10657) { Globals& G = *now_; 
(void)({ const Value t10808 = c2_10640; invoke(t10808, NM(148), SITE(6895), nullptr, uint32_t(0)); });
double e_10687 = ((d_10686 == 1.0) ? 0.035 : 0.0);
if (go4_10655) {
{
Value h4_10688 = f678((truthy(e_10687) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_10656, big3_10657); Value a2_10689 = f678((truthy(e_10687) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_10656, big3_10657); Value hip_10690 = listed({add(add(({ const Value t10809[] = {element(element(B8_10664, 2.0), 0.0), element(element(B8_10664, 4.0), 0.0), Value(0.42)}; call(G.mix_25, undefined, t10809, uint32_t(3)); }), Value(0.02)), Value((e_10687 * 0.5))), Value((num(element(element(B8_10664, 2.0), 1.0)) - 0.035))}); Value sh2_10691 = listed({Value(((num(element(fr_10666, 0.0)) - 0.06) + (e_10687 * 0.5))), Value((num(element(fr_10666, 1.0)) - 0.06))}); Value toe_10692 = listed({({ Value t10810 = add(element(hip_10690, 0.0), Value(0.02)); add(t10810, element(h4_10688, 0.0)); }), add(Value(0.012), element(h4_10688, 1.0))}); double up6_10693 = (less(element(h4_10688, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_10688, 2.0)))) : (Jpow(num(element(h4_10688, 2.0)), 1.5) * 1.15)); Value hk_10694 = listed({Value(({ Value t10812 = element(toe_10692, 0.0); (num(t10812) - (num(({ const Value t10811[] = {Value(up6_10693)}; call(G.cos4_764, undefined, t10811, uint32_t(1)); })) * 0.125)); })), add(({ Value t10814 = element(toe_10692, 1.0); add(t10814, Value((num(({ const Value t10813[] = {Value(up6_10693)}; call(G.sin4_763, undefined, t10813, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_10695 = ({ const Value t10815[] = {element(hip_10690, 0.0), element(hip_10690, 1.0), element(hk_10694, 0.0), element(hk_10694, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_743, undefined, t10815, uint32_t(7)); });
(void)({ Value t10818 = listed({hip_10690, listed({({ const Value t10816[] = {element(hip_10690, 0.0), element(kn_10695, 0.0), Value(0.55)}; call(G.mix_25, undefined, t10816, uint32_t(3)); }), ({ const Value t10817[] = {element(hip_10690, 1.0), element(kn_10695, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10817, uint32_t(3)); })}), kn_10695}); f598(c2_10640, t10818, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10821 = listed({kn_10695, listed({({ const Value t10819[] = {element(kn_10695, 0.0), element(hk_10694, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10819, uint32_t(3)); }), ({ const Value t10820[] = {element(kn_10695, 1.0), element(hk_10694, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10820, uint32_t(3)); })}), hk_10694}); f598(c2_10640, t10821, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10824 = listed({hk_10694, listed({({ const Value t10822[] = {element(hk_10694, 0.0), element(toe_10692, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10822, uint32_t(3)); }), ({ const Value t10823[] = {element(hk_10694, 1.0), element(toe_10692, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10823, uint32_t(3)); })}), toe_10692}); f598(c2_10640, t10824, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_10696 = listed({({ Value t10825 = add(element(sh2_10691, 0.0), Value(0.02)); add(t10825, element(a2_10689, 0.0)); }), add(Value(0.012), element(a2_10689, 1.0))}); Value el2_10697 = ({ const Value t10826[] = {element(sh2_10691, 0.0), element(sh2_10691, 1.0), element(paw_10696, 0.0), element(paw_10696, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_10689, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_743, undefined, t10826, uint32_t(7)); });
(void)({ Value t10829 = listed({sh2_10691, el2_10697, listed({({ const Value t10827[] = {element(el2_10697, 0.0), element(paw_10696, 0.0), Value(0.7)}; call(G.mix_25, undefined, t10827, uint32_t(3)); }), ({ const Value t10828[] = {element(el2_10697, 1.0), element(paw_10696, 1.0), Value(0.7)}; call(G.mix_25, undefined, t10828, uint32_t(3)); })}), paw_10696}); f598(c2_10640, t10829, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_10686 == 2.0)) {
(void)({ Value t10830 = listed({listed({Value(((-0.2) + e_10687)), Value(0.022)}), listed({Value(((-0.12) + e_10687)), Value(0.02)}), listed({Value((((-0.02) + e_10687) - (0.02 * num(tall_10658)))), Value(0.013)})}); f598(c2_10640, t10830, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_10686 == 0.0)) {
return undefined;
}
if (less(tall_10658, Value(0.98), 0)) {
{
Value k_10698 = tall_10658; Value a2_10699 = listed({add(({ const Value t10831[] = {Value(0.115), Value(0.06), k_10698}; call(G.mix_25, undefined, t10831, uint32_t(3)); }), Value(e_10687)), Value(({ Value t10833 = ({ const Value t10832[] = {Value(0.17), Value(0.3), k_10698}; call(G.mix_25, undefined, t10832, uint32_t(3)); }); (num(t10833) - (0.05 * num(eat_10653))); }))}); Value w_10700 = listed({add(({ const Value t10834[] = {Value(0.135), Value(0.1), k_10698}; call(G.mix_25, undefined, t10834, uint32_t(3)); }), Value(e_10687)), Value(({ Value t10836 = ({ const Value t10835[] = {Value(0.08), Value(0.235), k_10698}; call(G.mix_25, undefined, t10835, uint32_t(3)); }); (num(t10836) - (0.03 * num(eat_10653))); }))}); Value p_10701 = listed({add(({ const Value t10837[] = {Value(0.15), Value(0.118), k_10698}; call(G.mix_25, undefined, t10837, uint32_t(3)); }), Value(e_10687)), ({ const Value t10838[] = {Value(0.013), Value(0.2), k_10698}; call(G.mix_25, undefined, t10838, uint32_t(3)); })});
(void)({ Value t10839 = listed({a2_10699, w_10700, p_10701}); f598(c2_10640, t10839, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10840 = listed({listed({Value((0.055 + e_10687)), Value(0.3)}), listed({Value((0.1 + e_10687)), Value(0.235)}), listed({Value((0.118 + e_10687)), Value(0.2)})}); f598(c2_10640, t10840, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 26856
Value w726(const Call& c) { Globals& G = *now_; (void)c;   const double f3_11069 = num(c.fn->held_()[0]);  Value v_11070 = c[0]; 
return Value((num(v_11070) * (0.7 + (0.3 * num(({ const Value t11974[] = {Value(f3_11069), Value(2.0)}; call(G.hash2_889, undefined, t11974, uint32_t(2)); }))))));
}
// price 27204
Value f770(Value K_11317, Value i_11318, Value B8_11319, Value T4_11320, Value x_11321) { 
(void)({ const Value t12404 = B8_11319; ({ const Value t12405[] = {Value((num(x_11321) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12406 = T4_11320; ({ const Value t12407[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12406, NM(99), SITE(7976), t12407, uint32_t(1)); }); })}; invoke(t12404, NM(391), SITE(7977), t12405, uint32_t(5)); }); });
(void)({ const Value t12408 = B8_11319; ({ const Value t12409[] = {add(x_11321, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12410 = T4_11320; ({ const Value t12411[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12410, NM(99), SITE(7978), t12411, uint32_t(1)); }); })}; invoke(t12408, NM(391), SITE(7979), t12409, uint32_t(5)); }); });
(void)({ const Value t12412 = B8_11319; ({ const Value t12413[] = {Value((num(x_11321) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12414 = T4_11320; ({ const Value t12415[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12414, NM(99), SITE(7980), t12415, uint32_t(1)); }); })}; invoke(t12412, NM(391), SITE(7981), t12413, uint32_t(5)); }); });
(void)({ const Value t12416 = B8_11319; ({ const Value t12417[] = {Value((num(x_11321) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12418 = K_11317; ({ const Value t12419[] = {({ const Value t12420 = T4_11320; ({ const Value t12421[] = {get(T4_11320, NM(842), SITE(7982))}; invoke(t12420, NM(99), SITE(7983), t12421, uint32_t(1)); }); })}; invoke(t12418, NM(359), SITE(7984), t12419, uint32_t(1)); }); }), Value(false)}; invoke(t12416, NM(391), SITE(7985), t12417, uint32_t(6)); }); });
bool m3_11322 = equal(get(get(K_11317, NM(310), SITE(7986)), NM(839), SITE(7987)), TX(672)); Value l_11323 = listed({get(i_11318, NM(593), SITE(7988)), add(get(i_11318, NM(593), SITE(7989)), Value(0.09)), Value((num(get(i_11318, NM(593), SITE(7990))) - 0.08))});
(void)({ const Value t12422 = l_11323; ({ const Value t12423[] = {Value(function(w771, "", 2, {B8_11319, K_11317, Value(m3_11322), x_11321}, 2))}; invoke(t12422, NM(12), SITE(7991), t12423, uint32_t(1)); }); });
return undefined;
}
Value w770(const Call& c) { (void)c;  return Value(f770(c[0], c[1], c[2], c[3], c[4])); }
// function 28001
Value w822(const Call& c) { (void)c;     Value v_11569 = c[0]; 
return Value((num(v_11569) * 0.7));
}
// function 28528
Value w874(const Call& c) { (void)c;     Value a2_11718 = c[0]; 
return ({ const Value t13817 = a2_11718; ({ const Value t13818[] = {TX(686), Value(5.0), made(SHAPE(94), {TX(825)})}; invoke(t13817, NM(899), SITE(8793), t13818, uint32_t(3)); }); });
}
// function 28961
Value w947(const Call& c) { (void)c;   const Value S37_11858 = c.fn->held_()[0];  Value h4_11865 = c[0]; Value i_11866 = c[1]; 
return ({ const Value t14749 = h4_11865; ({ const Value t14750[] = {({ Value t14751 = add(get(S37_11858, NM(0), SITE(9447)), Value(2.0)); add(t14751, Value((num(i_11866) * 1.3))); }), Value((num(get(S37_11858, NM(298), SITE(9448))) - 0.05)), made(SHAPE(171), {Value(2.4)})}; invoke(t14749, NM(895), SITE(9449), t14750, uint32_t(3)); }); });
}
// function 29109
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11921 = c[0]; 
(void)({ const bool t15039 = true; set(S37_11921, NM(64), Value(t15039), SITE(9647)); t15039; });
Value o_11922 = ({ const Value t15040 = S37_11921; ({ const Value t15041[] = {({ Obj* t15042 = object(3); copyInto(t15042, ({ const Value t15043 = S37_11921; ({ const Value t15044[] = {TX(684)}; invoke(t15043, NM(886), SITE(9648), t15044, uint32_t(1)); }); })); t15042->put(NM(183), Value(6.0)); t15042->put(NM(168), TX(227)); Value{t15042}; }), TX(35)}; invoke(t15040, NM(897), SITE(9649), t15041, uint32_t(2)); }); }); Value e_11923 = ({ const Value t15045 = S37_11921; ({ const Value t15046[] = {TX(1052), null, made(SHAPE(199), {Value((num(get(o_11922, NM(0), SITE(9650))) - 3.5)), add(get(S37_11921, NM(298), SITE(9651)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15045, NM(898), SITE(9652), t15046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15047 = S37_11921; ({ const Value t15048[] = {({ const Value t15049 = o_11922; ({ const Value t15050[] = {add(get(S37_11921, NM(0), SITE(9653)), Value(1.0)), get(S37_11921, NM(298), SITE(9654)), made(SHAPE(171), {Value(0.9)})}; invoke(t15049, NM(895), SITE(9655), t15050, uint32_t(3)); }); }), ({ const Value t15051 = e_11923; ({ const Value t15052[] = {Value((num(get(S37_11921, NM(0), SITE(9656))) - 2.4)), add(get(S37_11921, NM(298), SITE(9657)), Value(0.1)), made(SHAPE(171), {Value(0.9)})}; invoke(t15051, NM(895), SITE(9658), t15052, uint32_t(3)); }); })}; invoke(t15047, NM(396), SITE(9659), t15048, uint32_t(2)); }); })});
Value k_11924 = ({ const Value t15053 = S37_11921; ({ const Value t15054[] = {TX(732), TX(32)}; invoke(t15053, NM(897), SITE(9660), t15054, uint32_t(2)); }); });
(void)({ const Value t15055 = TX(1047); set(k_11924, NM(10), t15055, SITE(9661)); t15055; });
(void)(co_await Each{({ const Value t15056 = k_11924; ({ const Value t15057[] = {add(get(S37_11921, NM(0), SITE(9662)), Value(2.0)), get(S37_11921, NM(298), SITE(9663))}; invoke(t15056, NM(895), SITE(9664), t15057, uint32_t(2)); }); })});
(void)({ const Value t15058 = S37_11921; ({ const Value t15059[] = {TX(1052), Value((-12.0)), e_11923}; invoke(t15058, NM(879), SITE(9665), t15059, uint32_t(3)); }); });
(void)({ const double t15060 = 0.6; set(e_11923, NM(737), Value(t15060), SITE(9666)); t15060; });
(void)(co_await Each{({ const Value t15061 = S37_11921; ({ const Value t15062[] = {({ const Value t15063 = k_11924; ({ const Value t15064[] = {TX(930), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t15063, NM(899), SITE(9667), t15064, uint32_t(3)); }); }), ({ const Value t15065 = o_11922; ({ const Value t15066[] = {TX(827), Value(3.0)}; invoke(t15065, NM(899), SITE(9668), t15066, uint32_t(2)); }); })}; invoke(t15061, NM(396), SITE(9669), t15062, uint32_t(2)); }); })});
(void)({ const Value t15067 = ({ 0.0; undefined; }); set(k_11924, NM(10), t15067, SITE(9670)); t15067; });
(void)({ const double t15068 = 0.0; set(e_11923, NM(737), Value(t15068), SITE(9671)); t15068; });
(void)({ const Value t15069 = S37_11921; ({ const Value t15070[] = {TX(969), Value((-18.0)), k_11924}; invoke(t15069, NM(879), SITE(9672), t15070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15071 = k_11924; ({ const Value t15072[] = {TX(961), Value(2.0)}; invoke(t15071, NM(899), SITE(9673), t15072, uint32_t(2)); }); })});
(void)({ const Value t15073 = S37_11921; ({ const Value t15074[] = {({ const Value t15075 = k_11924; ({ const Value t15076[] = {Value(1.0)}; invoke(t15075, NM(901), SITE(9674), t15076, uint32_t(1)); }); })}; invoke(t15073, NM(86), SITE(9675), t15074, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15077 = S37_11921; ({ const Value t15078[] = {({ const Value t15079 = o_11922; ({ const Value t15080[] = {Value(1.0), made(SHAPE(171), {Value(0.9)})}; invoke(t15079, NM(901), SITE(9676), t15080, uint32_t(2)); }); }), ({ const Value t15081 = Value(function(w977, "", 0, {e_11923, S37_11921}, 0)); call(t15081, undefined, nullptr, uint32_t(0)); })}; invoke(t15077, NM(396), SITE(9677), t15078, uint32_t(2)); }); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30061
Value w1110(const Call& c) { (void)c;   const Value a2_12214 = c.fn->held_()[0];  Value q2_12219 = c[0]; 
return Value(!equal(q2_12219, a2_12214));
}
// function 31123
Value w1226(const Call& c) { (void)c;   const Value S37_12499 = c.fn->held_()[0];  Value a2_12505 = c[0]; Value i_12506 = c[1]; 
return ({ const Value t19346 = S37_12499; ({ const Value t19347[] = {TX(1239), get(a2_12505, NM(0), SITE(12512)), Value((num(get(S37_12499, NM(298), SITE(12513))) - 0.04)), made(SHAPE(247), {(truthy(i_12506) ? TX(840) : TX(951)), ({ const Value t19348 = S37_12499; ({ const Value t19349[] = {Value(0.6)}; invoke(t19348, NM(702), SITE(12514), t19349, uint32_t(1)); }); })})}; invoke(t19346, NM(904), SITE(12515), t19347, uint32_t(4)); }); });
}
// function 31393
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12584 = c.fn->held_()[0]; const Value S37_12576 = c.fn->held_()[1]; const Value i_12585 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19901 = a2_12584; ({ const Value t19902[] = {Value(({ Value t19903 = add(get(S37_12576, NM(0), SITE(12896)), Value(3.0)); (num(t19903) - (num(i_12585) * 0.8)); })), get(a2_12584, NM(298), SITE(12897)), made(SHAPE(171), {Value(0.8)})}; invoke(t19901, NM(895), SITE(12898), t19902, uint32_t(3)); }); })});
(void)({ const double t19904 = 1.0; set(a2_12584, NM(737), Value(t19904), SITE(12899)); t19904; });
(void)(co_await Each{({ const Value t19905 = S37_12576; ({ const Value t19906[] = {({ const Value t19907 = S37_12576; ({ const Value t19908[] = {Value(12.0), Value(20.0)}; invoke(t19907, NM(304), SITE(12900), t19908, uint32_t(2)); }); })}; invoke(t19905, NM(831), SITE(12901), t19906, uint32_t(1)); }); })});
(void)({ const double t19909 = 0.0; set(a2_12584, NM(737), Value(t19909), SITE(12902)); t19909; });
(void)(co_await Each{({ const Value t19910 = a2_12584; ({ const Value t19911[] = {Value(1.0), made(SHAPE(171), {Value(0.8)})}; invoke(t19910, NM(901), SITE(12903), t19911, uint32_t(2)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31615
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12670 = c[0]; 
Value a2_12671 = ({ const Value t20343 = S37_12670; ({ const Value t20344[] = {TX(695), ({ const Value t20345 = S37_12670; ({ const Value t20346[] = {TX(35), TX(32)}; invoke(t20345, NM(896), SITE(13178), t20346, uint32_t(2)); }); })}; invoke(t20343, NM(897), SITE(13179), t20344, uint32_t(2)); }); });
(void)({ const Value t20347 = ({ 0.0; undefined; }); set(a2_12671, NM(10), t20347, SITE(13180)); t20347; });
(void)(co_await Each{({ const Value t20348 = a2_12671; ({ const Value t20349[] = {({ Value t20352 = get(G.WC_921, NM(835), SITE(13181)); add(t20352, Value((num(({ const Value t20350 = S37_12670; ({ const Value t20351[] = {Value((-1.0)), Value(1.0)}; invoke(t20350, NM(896), SITE(13182), t20351, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_955}; invoke(t20348, NM(895), SITE(13183), t20349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20353[] = {S37_12670, a2_12671}; call(G.toilet_5333, undefined, t20353, uint32_t(2)); })});
if (truthy(({ const Value t20354 = S37_12670; ({ const Value t20355[] = {Value(0.4)}; invoke(t20354, NM(702), SITE(13184), t20355, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20356 = a2_12671; ({ const Value t20357[] = {TX(741), Value(3.0)}; invoke(t20356, NM(899), SITE(13185), t20357, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20358 = a2_12671; ({ const Value t20359[] = {Value(0.0), G.slow_955}; invoke(t20358, NM(901), SITE(13186), t20359, uint32_t(2)); }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31719
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12705 = c[0]; 
Value l_12706 = ({ const Value t20636[] = {S37_12705, listed({TX(955), TX(732)}), Value(3.0)}; call(G.group3_957, undefined, t20636, uint32_t(3)); });
(void)(co_await Each{({ const Value t20637 = S37_12705; ({ Arr* t20638 = array(1); spread(t20638, ({ const Value t20639 = l_12706; ({ const Value t20640[] = {Value(function(w1290, "", 2, {S37_12705}, 2))}; invoke(t20639, NM(41), SITE(13347), t20640, uint32_t(1)); }); })); const Value t20638r = invoke(t20637, NM(396), SITE(13348), t20638->a, uint32_t(t20638->n)); keep(t20638); t20638r; }); })});
{ double r_12710 = 0.0;
for (; (r_12710 < 4.0); (r_12710 = (r_12710 + 1.0))) {
{
Value at11_12711 = ({ Value t20644 = get(S37_12705, NM(0), SITE(13349)); add(t20644, ({ const Value t20642 = S37_12705; ({ const Value t20643[] = {Value((-2.2)), Value(2.2)}; invoke(t20642, NM(304), SITE(13350), t20643, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20645 = S37_12705; ({ Arr* t20646 = array(1); spread(t20646, ({ const Value t20647 = l_12706; ({ const Value t20648[] = {Value(function(w1291, "", 2, {S37_12705, at11_12711}, 2))}; invoke(t20647, NM(41), SITE(13351), t20648, uint32_t(1)); }); })); const Value t20646r = invoke(t20645, NM(396), SITE(13352), t20646->a, uint32_t(t20646->n)); keep(t20646); t20646r; }); })});
if (truthy(({ const Value t20649 = S37_12705; ({ const Value t20650[] = {Value(0.5)}; invoke(t20649, NM(702), SITE(13353), t20650, uint32_t(1)); }); }))) {
(void)({ const Value t20651 = S37_12705; ({ const Value t20652[] = {TX(969), Value((-21.0)), element(l_12706, Jmod(r_12710, 3.0))}; invoke(t20651, NM(879), SITE(13354), t20652, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20653 = S37_12705; ({ const Value t20654[] = {({ const Value t20655 = element(l_12706, Jmod(r_12710, 3.0)); ({ const Value t20656[] = {TX(802), Value(1.4)}; invoke(t20655, NM(899), SITE(13355), t20656, uint32_t(2)); }); }), ({ const Value t20657 = element(l_12706, Jmod((r_12710 + 1.0), 3.0)); ({ const Value t20658[] = {TX(742), Value(1.4)}; invoke(t20657, NM(899), SITE(13356), t20658, uint32_t(2)); }); })}; invoke(t20653, NM(396), SITE(13357), t20654, uint32_t(2)); }); })});
}
} }
Value m3_12707 = ({ const Value t20659 = S37_12705; ({ const Value t20660[] = {TX(897), TX(35)}; invoke(t20659, NM(897), SITE(13358), t20660, uint32_t(2)); }); });
(void)({ const Value t20661 = ({ 0.0; undefined; }); set(m3_12707, NM(10), t20661, SITE(13359)); t20661; });
(void)(co_await Each{({ const Value t20662 = m3_12707; ({ const Value t20663[] = {Value((num(get(S37_12705, NM(0), SITE(13360))) - 4.0)), get(S37_12705, NM(298), SITE(13361)), G.slow_955}; invoke(t20662, NM(895), SITE(13362), t20663, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20664 = m3_12707; ({ const Value t20665[] = {TX(970), Value(1.8)}; invoke(t20664, NM(899), SITE(13363), t20665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20666 = S37_12705; ({ Arr* t20667 = array(2); t20667->push(({ const Value t20668 = m3_12707; ({ const Value t20669[] = {Value((-1.0)), G.slow_955}; invoke(t20668, NM(901), SITE(13364), t20669, uint32_t(2)); }); })); spread(t20667, ({ const Value t20670 = l_12706; ({ const Value t20671[] = {Value(function(w1292, "", 1, {}, 2))}; invoke(t20670, NM(41), SITE(13365), t20671, uint32_t(1)); }); })); const Value t20667r = invoke(t20666, NM(396), SITE(13366), t20667->a, uint32_t(t20667->n)); keep(t20667); t20667r; }); })});
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B8 33217
Value f1327(Value id_12863, double r_12864, Value o_12865, Value f3_12866, Value P14_12850, Value MO_12851) { 
return ({ const Value t21550[] = {id_12863, Value(r_12864), ({ Obj* t21551 = object(4); t21551->put(NM(877), MO_12851); t21551->put(NM(436), Value(1.0)); t21551->put(NM(603), Value(true)); copyInto(t21551, o_12865); Value{t21551}; }), f3_12866}; call(P14_12850, undefined, t21550, uint32_t(4)); });
}
// function 33582
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13012 = c[0]; 
Value l_13013 = ({ const Value t22460[] = {S37_13012, listed({TX(684), TX(897), TX(729), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_972, undefined, t22460, uint32_t(5)); });
(void)(co_await Each{({ const Value t22461 = S37_13012; ({ Arr* t22462 = array(1); spread(t22462, ({ const Value t22463 = l_13013; ({ const Value t22464[] = {Value(function(w1391, "", 2, {S37_13012}, 2))}; invoke(t22463, NM(41), SITE(14542), t22464, uint32_t(1)); }); })); const Value t22462r = invoke(t22461, NM(396), SITE(14543), t22462->a, uint32_t(t22462->n)); keep(t22462); t22462r; }); })});
(void)(co_await Each{({ const Value t22465[] = {S37_13012, element(l_13013, 1.0), element(l_13013, 2.0), Value(6.0)}; call(G.chat_5344, undefined, t22465, uint32_t(4)); })});
(void)({ const Value t22466 = S37_13012; ({ const Value t22467[] = {TX(1223), Value((-18.0)), element(l_13013, 0.0)}; invoke(t22466, NM(879), SITE(14544), t22467, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22468 = S37_13012; ({ Arr* t22469 = array(1); spread(t22469, ({ const Value t22470 = l_13013; ({ const Value t22471[] = {Value(function(w1392, "", 1, {}, 2))}; invoke(t22470, NM(41), SITE(14545), t22471, uint32_t(1)); }); })); const Value t22469r = invoke(t22468, NM(396), SITE(14546), t22469->a, uint32_t(t22469->n)); keep(t22469); t22469r; }); })});
(void)(co_await Each{({ const Value t22472 = S37_13012; ({ Arr* t22473 = array(1); spread(t22473, ({ const Value t22474 = l_13013; ({ const Value t22475[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t22474, NM(41), SITE(14547), t22475, uint32_t(1)); }); })); const Value t22473r = invoke(t22472, NM(396), SITE(14548), t22473->a, uint32_t(t22473->n)); keep(t22473); t22473r; }); })});
(void)({ const Value t22476 = S37_13012; ({ const Value t22477[] = {TX(1223), Value((-26.0)), element(l_13013, 0.0)}; invoke(t22476, NM(879), SITE(14549), t22477, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22478 = S37_13012; ({ Arr* t22479 = array(1); spread(t22479, ({ const Value t22480 = l_13013; ({ const Value t22481[] = {Value(function(w1394, "", 2, {}, 2))}; invoke(t22480, NM(41), SITE(14550), t22481, uint32_t(1)); }); })); const Value t22479r = invoke(t22478, NM(396), SITE(14551), t22479->a, uint32_t(t22479->n)); keep(t22479); t22479r; }); })});
(void)(co_await Each{({ const Value t22482 = S37_13012; ({ Arr* t22483 = array(1); spread(t22483, ({ const Value t22484 = l_13013; ({ const Value t22485[] = {Value(function(w1395, "", 1, {S37_13012}, 2))}; invoke(t22484, NM(41), SITE(14552), t22485, uint32_t(1)); }); })); const Value t22483r = invoke(t22482, NM(396), SITE(14553), t22483->a, uint32_t(t22483->n)); keep(t22483); t22483r; }); })});
(void)(co_await Each{({ const Value t22486 = S37_13012; ({ Arr* t22487 = array(1); spread(t22487, ({ const Value t22488 = l_13013; ({ const Value t22489[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t22488, NM(41), SITE(14554), t22489, uint32_t(1)); }); })); const Value t22487r = invoke(t22486, NM(396), SITE(14555), t22487->a, uint32_t(t22487->n)); keep(t22487); t22487r; }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 33664
Value f1400(Value n3_13041, Value P14_13026) { Globals& G = *now_; 
return ({ const Value t22534[] = {({ const Value t22535 = get(P14_13026, NM(296), SITE(14595)); truthy(t22535) ? t22535 : Value(1.0); }), n3_13041}; call(G.hash_28, undefined, t22534, uint32_t(2)); });
}
// function 33820
Value w1416(const Call& c) { (void)c;   const Value last3_13141 = c.fn->held_()[0];  Value q2_13168 = c[0]; 
return Value(((num(q2_13168) * num(last3_13141)) < 0.0));
}
// function 37621
Value w1464(const Call& c) { (void)c;   const double x02_13472 = num(c.fn->held_()[0]); const double s2_13471 = num(c.fn->held_()[1]); const Value high4_13473 = c.fn->held_()[2];  const Value t23694 = listOf(c[0]); Value x_13488 = element(t23694, 0.0); Value y_13489 = element(t23694, 1.0); 
return listed({Value(((num(x_13488) - x02_13472) * s2_13471)), Value(((num(high4_13473) - num(y_13489)) * s2_13471))});
}
// f3 41188
Value f1529(Value x_14138, Value y_14139, double c2_14135, double d_14136) { 
return listed({Value(({ double t24900 = (num(x_14138) * c2_14135); (t24900 - (num(y_14139) * d_14136)); })), Value(({ double t24901 = (num(x_14138) * d_14136); (t24901 + (num(y_14139) * c2_14135)); }))});
}
// function 42660
Value w1622(const Call& c) { (void)c;   const Value ctx_14329 = c.fn->held_()[0]; const Value rgb8_14367 = c.fn->held_()[1]; const Value base9_14357 = c.fn->held_()[2]; const double fin2_14344 = num(c.fn->held_()[3]); const double u_14355 = num(c.fn->held_()[4]);  Value q2_14686 = c[0]; 
return f1590(q2_14686, 1.0, ctx_14329, rgb8_14367, base9_14357, fin2_14344, u_14355);
}
// function 42879
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value t_14791 = c.fn->held_()[0]; const Value sd_14759 = c.fn->held_()[1]; Box* e_14789 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_14793 = c[0]; 
return Value(({ double t27092 = (0.5 + (0.5 * num(t_14791))); (t27092 + (0.18 * num(({ const Value t27091[] = {sd_14759, Value((1014.0 + double(i32(num(e_14789->v)) & i32(7.0)))), Value((num(X_14793) / 6.0))}; call(G.noise_29, undefined, t27091, uint32_t(3)); })))); }));
}
// function 43928
Value w1684(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_15143 = c.fn->held_()[0]; const Value world_15128 = c.fn->held_()[1];  Value X_15159 = c[0]; 
return Value(({ Value t27586 = f1679(X_15159, world_15128); (num(t27586) - G.OURS_32); }));
}
// mine4 44201
bool f1737(Value q2_15446, Value K0_15443, Value S37_15343) { 
return ((equal(f1719(q2_15446, S37_15343), K0_15443) && less(get(q2_15446, NM(658), SITE(18522)), Value(0.4), 1)) && less(get(q2_15446, NM(619), SITE(18523)), Value(0.4), 0));
}
// drifts 50998
Value f1904(double n3_17620, Value z_17621, Box* f3_17188, Box* dz_17180, Box* s2_17190, Box* carX_17194, Value box10_17168, Box* right_17198, Box* c2_17167, Value world_17169, Box* PY_17200, Box* land_17185, Box* PX_17199, Box* L2_17220, Box* white2_17214, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double m3_17622 = (num(f3_17188->v) / num(add(z_17621, dz_17180->v))); Value z2_17623 = element(G.Z3_1403, (n3_17620 + 1.0)); double G14_17624 = 34.0; double a2_17625 = (std::floor(((num(s2_17190->v) - ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(21241)))) / m3_17622)) / G14_17624)) - 1.0); double b_17626 = (std::ceil((num(add(s2_17190->v, Value(((num(right_17198->v) - num(carX_17194->v)) / m3_17622)))) / G14_17624)) + 1.0);
(void)({ const Value t32666 = c2_17167->v; invoke(t32666, NM(148), SITE(21242), nullptr, uint32_t(0)); });
{ double i_17627 = a2_17625;
for (; (i_17627 <= b_17626); (i_17627 = (i_17627 + 1.0))) {
{
if (less(({ const Value t32668[] = {get(world_17169, NM(296), SITE(21243)), Value((840.0 + n3_17620)), Value(i_17627)}; call(G.hash_28, undefined, t32668, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17628 = (num(({ double t32670 = i_17627; add(Value(t32670), ({ const Value t32669[] = {get(world_17169, NM(296), SITE(21244)), Value((841.0 + n3_17620)), Value(i_17627)}; call(G.hash_28, undefined, t32669, uint32_t(3)); })); })) * G14_17624); double u_17629 = (0.15 + (0.7 * num(({ const Value t32671[] = {get(world_17169, NM(296), SITE(21245)), Value((842.0 + n3_17620)), Value(i_17627)}; call(G.hash_28, undefined, t32671, uint32_t(3)); })))); double w2_17630 = (7.0 + (20.0 * num(({ const Value t32672[] = {get(world_17169, NM(296), SITE(21246)), Value((843.0 + n3_17620)), Value(i_17627)}; call(G.hash_28, undefined, t32672, uint32_t(3)); })))); Value x_17632 = f2104(Value(X_17628), ({ const Value t32673[] = {z_17621, z2_17623, Value(u_17629)}; call(G.mix_25, undefined, t32673, uint32_t(3)); }), carX_17194, s2_17190, f3_17188, dz_17180); Value y_17633 = f1905(X_17628, PY_17200, land_17185, z_17621, z2_17623, u_17629, yh_17196, H0_17193, f3_17188, dz_17180); Value y12_17634 = f1905((X_17628 + w2_17630), PY_17200, land_17185, z_17621, z2_17623, u_17629, yh_17196, H0_17193, f3_17188, dz_17180); double mm_17635 = (num(f3_17188->v) / num(add(({ const Value t32674[] = {z_17621, z2_17623, Value(u_17629)}; call(G.mix_25, undefined, t32674, uint32_t(3)); }), dz_17180->v)));
if ((less(y12_17634, Value((num(y_17633) - 30.0)), 0) || less(y12_17634, add(y_17633, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t32675 = c2_17167->v; ({ const Value t32676[] = {x_17632, y_17633}; invoke(t32675, NM(149), SITE(21247), t32676, uint32_t(2)); }); });
(void)({ const Value t32677 = c2_17167->v; ({ const Value t32678[] = {add(x_17632, Value(((w2_17630 * 0.4) * mm_17635))), Value(((num(add(y_17633, y12_17634)) / 2.0) - (0.5 * mm_17635))), add(x_17632, Value((w2_17630 * mm_17635))), y12_17634}; invoke(t32677, NM(157), SITE(21248), t32678, uint32_t(4)); }); });
(void)({ const Value t32679 = c2_17167->v; ({ const Value t32680[] = {add(x_17632, Value(((w2_17630 * 0.5) * mm_17635))), Value(((num(add(y_17633, y12_17634)) / 2.0) + (0.45 * mm_17635))), x_17632, y_17633}; invoke(t32679, NM(157), SITE(21249), t32680, uint32_t(4)); }); });
}
} }
(void)({ Value t32684 = c2_17167->v; ({ const Value t32683 = ({ const Value t32681[] = {({ const Value t32682[] = {get(L2_17220->v, NM(287), SITE(21250)), get(L2_17220->v, NM(38), SITE(21251)), Value(0.5)}; call(G.mixc_1336, undefined, t32682, uint32_t(3)); }), Value(((0.15 * num(get(L2_17220->v, NM(389), SITE(21252)))) * num(white2_17214->v)))}; call(G.css_1335, undefined, t32681, uint32_t(2)); }); set(t32684, NM(49), t32683, SITE(21253)); t32683; }); });
(void)({ const Value t32685 = c2_17167->v; invoke(t32685, NM(74), SITE(21254), nullptr, uint32_t(0)); });
(void)({ const Value t32686 = c2_17167->v; invoke(t32686, NM(148), SITE(21255), nullptr, uint32_t(0)); });
{ double i_17637 = double(i32(a2_17625) >> (u32(2.0) & 31));
for (; (i_17637 <= double(i32(b_17626) >> (u32(2.0) & 31))); (i_17637 = (i_17637 + 1.0))) {
if (less(({ const Value t32688[] = {get(world_17169, NM(296), SITE(21256)), Value((845.0 + n3_17620)), Value(i_17637)}; call(G.hash_28, undefined, t32688, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_17638 = ((i_17637 * G14_17624) * 4.0); double up6_17639 = ((1.5 * num(({ const Value t32689[] = {get(world_17169, NM(296), SITE(21257)), Value((846.0 + n3_17620)), Value(i_17637)}; call(G.hash_28, undefined, t32689, uint32_t(3)); }))) - 0.75);
{ double q2_17640 = 0.0;
for (; (q2_17640 < 22.0); (q2_17640 = (q2_17640 + 1.0))) {
{
double X13_17641 = (X_17638 + (q2_17640 * 1.5)); Value k2_17642 = ({ const Value t32691[] = {Value(({ double t32692 = (0.5 + (up6_17639 * ((q2_17640 / 22.0) - 0.5))); (t32692 + (0.06 * std::sin((q2_17640 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_24, undefined, t32691, uint32_t(3)); }); Value x_17643 = f2104(Value(X13_17641), ({ const Value t32693[] = {z_17621, z2_17623, k2_17642}; call(G.mix_25, undefined, t32693, uint32_t(3)); }), carX_17194, s2_17190, f3_17188, dz_17180);
if ((less(x_17643, get(box10_17168, NM(0), SITE(21258)), 0) || less(x_17643, right_17198->v, 1))) {
continue;
}
Value y_17644 = ({ const Value t32694[] = {Value(f2105(({ const Value t32695 = land_17185->v; ({ const Value t32696[] = {Value(X13_17641), z_17621}; invoke(t32695, NM(6), SITE(21259), t32696, uint32_t(2)); }); }), z_17621, yh_17196, H0_17193, f3_17188, dz_17180)), Value(f2105(({ const Value t32697 = land_17185->v; ({ const Value t32698[] = {Value(X13_17641), z2_17623}; invoke(t32697, NM(6), SITE(21260), t32698, uint32_t(2)); }); }), z2_17623, yh_17196, H0_17193, f3_17188, dz_17180)), k2_17642}; call(G.mix_25, undefined, t32694, uint32_t(3)); });
(void)({ const Value t32699 = c2_17167->v; ({ const Value t32700[] = {x_17643, add(y_17644, Value(double(i32(q2_17640) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t32699, NM(391), SITE(21261), t32700, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t32704 = c2_17167->v; ({ const Value t32703 = ({ const Value t32701[] = {({ const Value t32702[] = {get(L2_17220->v, NM(287), SITE(21262)), get(L2_17220->v, NM(38), SITE(21263)), Value(0.4)}; call(G.mixc_1336, undefined, t32702, uint32_t(3)); }), Value(((0.35 * num(get(L2_17220->v, NM(389), SITE(21264)))) * num(white2_17214->v)))}; call(G.css_1335, undefined, t32701, uint32_t(2)); }); set(t32704, NM(49), t32703, SITE(21265)); t32703; }); });
(void)({ const Value t32705 = c2_17167->v; invoke(t32705, NM(74), SITE(21266), nullptr, uint32_t(0)); });
return undefined;
}
// at11 52301
Value f1995(Value X2_18338, Box* PX_17199, Value z_18324, Box* PY_17200, Value world_17169, Box* land_17185, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { 
return listed({f2104(X2_18338, z_18324, carX_17194, s2_17190, f3_17188, dz_17180), Value((less(z_18324, Value(52.0), 0) ? f2105(({ const Value t34923 = world_17169; ({ const Value t34924[] = {X2_18338}; invoke(t34923, NM(481), SITE(22511), t34924, uint32_t(1)); }); }), z_18324, yh_17196, H0_17193, f3_17188, dz_17180) : (f2105(({ const Value t34925 = land_17185->v; ({ const Value t34926[] = {X2_18338, z_18324}; invoke(t34925, NM(6), SITE(22512), t34926, uint32_t(2)); }); }), z_18324, yh_17196, H0_17193, f3_17188, dz_17180) + 1.0)))});
}
Value w1995(const Call& c) { (void)c; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18324 = c.fn->held_()[1]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17169 = c.fn->held_()[3]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1995(c[0], PX_17199, z_18324, PY_17200, world_17169, land_17185, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); }
// function 52556
Value w2019(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35348 = c2_17167->v; invoke(t35348, NM(74), SITE(22772), nullptr, uint32_t(0)); });
}
// function 50162
Value w2110(const Call& c) { Globals& G = *now_; (void)c;     Value d_19155 = c[0]; 
return Value((num(d_19155) - ({ double t36920 = G.TAU31_1398; (t36920 * Jround((num(d_19155) / G.TAU31_1398))); })));
}
// go4 50220
Value f2138(Value K_19214, Value paint4_19211, Value mk_19212) { 
return ({ const Value t36997[] = {K_19214, ({ Value t36999; t36999 = ({ const Value t37000 = mk_19212; if (t37000.none()) goto L36998; ({ const Value t37001[] = {K_19214}; call(t37000, undefined, t37001, uint32_t(1)); }); }); L36998: t36999; })}; call(paint4_19211, undefined, t36997, uint32_t(2)); });
}
// land_2 52651
bool f2183(double i_19436, Value P14_17298, Value V3_17299) { 
return ((({ Value t37267 = element(P14_17298, i_19436); (num(t37267) - num(element(V3_17299, i_19436))); }) > (-0.3)) || less(element(V3_17299, i_19436), Value(1.0), 2));
}
// F6 55013
Value f2255(Value s2_19918, Value C3_19909, Value sc_19897, Value out7_19899) { 
Value p_19919 = ({ const Value t37977 = C3_19909; ({ const Value t37978[] = {s2_19918}; invoke(t37977, NM(325), SITE(24359), t37978, uint32_t(1)); }); });
if (!truthy(p_19919)) {
(void)({ const Value t37979 = C3_19909; ({ const Value t37980[] = {s2_19918, (p_19919 = ({ const Value t37981 = sc_19897; ({ const Value t37982[] = {s2_19918, out7_19899}; invoke(t37981, NM(368), SITE(24360), t37982, uint32_t(2)); }); }))}; invoke(t37979, NM(328), SITE(24361), t37980, uint32_t(2)); }); });
}
return p_19919;
}
// y 58902
double f2383(double h4_21012, Value base9_20994, double u_20991) { 
return (num(base9_20994) - ((h4_21012 / 1000.0) * u_20991));
}
// function 60117
Value w2506(const Call& c) { (void)c;   const Value c2_21851 = c.fn->held_()[0]; const Value PX_21856 = c.fn->held_()[1]; const Value zn_21876 = c.fn->held_()[2]; const double Zn_21848 = num(c.fn->held_()[3]); const double H5_21850 = num(c.fn->held_()[4]); const Value a0_21873 = c.fn->held_()[5]; const Value b0_21874 = c.fn->held_()[6]; const Value PY_21857 = c.fn->held_()[7]; const Value world_21855 = c.fn->held_()[8];  Value X_21918 = c[0]; Value i_21919 = c[1]; 
return ({ const Value t42274 = c2_21851; const Value t42275 = element(t42274, (truthy(i_21919) ? TX(56) : TX(57))); ({ const Value t42276[] = {({ const Value t42277[] = {X_21918, Value(f2496(X_21918, Zn_21848, H5_21850, a0_21873, b0_21874))}; call(PX_21856, undefined, t42277, uint32_t(2)); }), ({ double t42278 = f2496(X_21918, Zn_21848, H5_21850, a0_21873, b0_21874); f2497(X_21918, Value(t42278), Value((f2495(X_21918, H5_21850, a0_21873, b0_21874) - 0.1)), PY_21857, world_21855); })}; call(t42275, t42274, t42276, uint32_t(2)); }); });
}
// downs 60953
Value f2556(Box* S37_22240) { 
return ({ const Value t43374 = get(S37_22240->v, NM(133), SITE(27396)); ({ const Value t43375[] = {Value(function(w2557, "", 3, {Value(reinterpret_cast<uint64_t>(S37_22240), 0)}, 2)), Value(0.0)}; invoke(t43374, NM(613), SITE(27397), t43375, uint32_t(2)); }); });
}
// function 63130
Value w2647(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_22868 = c.fn->held_()[0]; const double X_22944 = num(c.fn->held_()[1]); const double z_22946 = num(c.fn->held_()[2]); const double sd_22947 = num(c.fn->held_()[3]); const Value seen2_22866 = c.fn->held_()[4]; const Value K_22856 = c.fn->held_()[5]; const Value Q_22857 = c.fn->held_()[6];   
return f2632(TX(1862), Value(X_22944), Value(z_22946), Value(3.0), Value(3.0), Value(Jmod(sd_22947, 3.0)), G.KIOSK_1883, seen2_22866, K_22856, Q_22857);
}
// section 67128
Value f2897(Value K_24700, Value P14_24701, double a2_24702, double b_24703, double seal_24704) { Globals& G = *now_; if (missing(seal_24704)) seal_24704 = 0.0; 
if (((b_24703 - a2_24702) < 0.02)) {
return undefined;
}
(void)({ const Value t48637 = P14_24701; ({ const Value t48638[] = {Value((-G.T2_2050)), Value(a2_24702), Value((2.0 * G.T2_2050)), Value((b_24703 - a2_24702)), ({ const Value t48639[] = {K_24700, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit4_2031, undefined, t48639, uint32_t(3)); }), Value(true)}; invoke(t48637, NM(259), SITE(30720), t48638, uint32_t(6)); }); });
if (less(get(P14_24701, NM(361), SITE(30721)), Value(9.0), 1)) {
{
Value l_24705 = Value(array());
{ double y_24706 = (std::ceil((a2_24702 / 0.3)) * 0.3);
for (; (y_24706 < (b_24703 - 0.05)); (void)(y_24706 = (y_24706 + 0.3))) {
(void)({ const Value t48641 = l_24705; ({ const Value t48642[] = {listed({listed({Value(((-G.T2_2050) + 0.05)), Value(y_24706)}), listed({Value(0.0), Value(Jmin(b_24703, (y_24706 + 0.14)))}), listed({Value((G.T2_2050 - 0.05)), Value(y_24706)})})}; invoke(t48641, NM(5), SITE(30722), t48642, uint32_t(1)); }); });
} }
(void)({ const Value t48643 = P14_24701; ({ const Value t48644[] = {l_24705, ({ const Value t48645[] = {K_24700, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit4_2031, undefined, t48645, uint32_t(3)); }), Value(0.8)}; invoke(t48643, NM(372), SITE(30723), t48644, uint32_t(3)); }); });
}
}
if (truthy(seal_24704)) {
(void)({ const Value t48646 = P14_24701; ({ const Value t48647[] = {Value((-G.T2_2050)), Value(((seal_24704 > 0.0) ? (b_24703 - 0.12) : a2_24702)), Value((2.0 * G.T2_2050)), Value(0.12), ({ const Value t48648[] = {K_24700, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2031, undefined, t48648, uint32_t(3)); }), Value(false)}; invoke(t48646, NM(259), SITE(30724), t48647, uint32_t(6)); }); });
}
return undefined;
}
// gateFace 67344
Value f2922(Value B8_24856, double w_24857, double h4_24858, Value inner2_24859) { Globals& G = *now_; 
Value face4_24860 = ({ const Value t49000 = (truthy(inner2_24859) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t49001[] = {Value(function(w2923, "", 1, {}, 2))}; invoke(t49000, NM(41), SITE(30918), t49001, uint32_t(1)); }); }); double x_24861 = ((-w_24857) / 2.0);
for (Walk t49002(listed({Value(0.0), Value(1.0)})); t49002.next();) { Value e_24863 = t49002.now();
{
double y_24864 = ((num(e_24863) * h4_24858) / 2.0);
(void)({ const Value t49003 = B8_24856; ({ const Value t49004[] = {Value(x_24861), Value(y_24864), Value(w_24857), Value((h4_24858 / 2.0)), face4_24860, Value(0.0)}; invoke(t49003, NM(259), SITE(30919), t49004, uint32_t(6)); }); });
for (Walk t49005(listed({Value(0.9), Value(1.5), Value(2.1)})); t49005.next();) { Value r_24865 = t49005.now();
(void)({ const Value t49006 = B8_24856; ({ const Value t49007[] = {Value(x_24861), (truthy(e_24863) ? add(add(Value(y_24864), r_24865), Value(0.2)) : Value((((y_24864 + (h4_24858 / 2.0)) - num(r_24865)) - 0.4))), Value(w_24857), Value(0.14), ({ const Value t49008 = face4_24860; ({ const Value t49009[] = {Value(function(w2924, "", 1, {}, 2))}; invoke(t49008, NM(41), SITE(30920), t49009, uint32_t(1)); }); }), Value(0.0)}; invoke(t49006, NM(259), SITE(30921), t49007, uint32_t(6)); }); });
}
{ double u_24867 = 1.0;
for (; (u_24867 < 6.0); (u_24867 = (u_24867 + 1.0))) {
(void)({ const Value t49011 = B8_24856; ({ const Value t49012[] = {Value(((x_24861 + ((w_24857 * u_24867) / 6.0)) - 0.03)), Value(y_24864), Value(0.06), Value((h4_24858 / 2.0)), ({ const Value t49013 = face4_24860; ({ const Value t49014[] = {Value(function(w2925, "", 1, {}, 2))}; invoke(t49013, NM(41), SITE(30922), t49014, uint32_t(1)); }); }), Value(0.0)}; invoke(t49011, NM(259), SITE(30923), t49012, uint32_t(6)); }); });
} }
(void)({ const Value t49015[] = {B8_24856, Value(x_24861), Value((truthy(e_24863) ? (y_24864 + 0.3) : ((y_24864 + (h4_24858 / 2.0)) - 0.75))), Value(w_24857), Value(0.45)}; call(G.hazard_2041, undefined, t49015, uint32_t(5)); });
(void)({ const Value t49016 = B8_24856; ({ const Value t49017[] = {Value(x_24861), Value((truthy(e_24863) ? y_24864 : ((y_24864 + (h4_24858 / 2.0)) - 0.16))), Value(w_24857), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t49016, NM(259), SITE(30924), t49017, uint32_t(6)); }); });
}
}
return undefined;
}
// function 68630
Value w2935(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_24911 = c.fn->held_()[0]; const double mid6_24913 = num(c.fn->held_()[1]);  Value s2_24919 = c[0]; 
return ({ const bool t49288 = (((({ Value t49280 = get(q2_24911, NM(442), SITE(31256)); less(t49280, Value((num(get(s2_24919, NM(442), SITE(31257))) - 0.35)), 1); }) && ({ Value t49281 = get(q2_24911, NM(727), SITE(31258)); less(t49281, add(get(s2_24919, NM(727), SITE(31259)), Value(0.35)), 0); })) && ({ Value t49282 = get(q2_24911, NM(728), SITE(31260)); less(t49282, Value((num(get(s2_24919, NM(728), SITE(31261))) - 0.5)), 1); })) && ({ Value t49283 = get(q2_24911, NM(729), SITE(31262)); less(t49283, add(get(s2_24919, NM(729), SITE(31263)), Value(0.25)), 0); })); !t49288 ? Value(t49288) : ({ const Value t49284[] = {get(s2_24919, NM(702), SITE(31264)), ({ const Value t49285[] = {Value(mid6_24913), add(get(s2_24919, NM(442), SITE(31265)), Value(0.02)), Value((num(get(s2_24919, NM(727), SITE(31266))) - 0.02))}; call(G.clamp_24, undefined, t49285, uint32_t(3)); }), Value(({ double t49287 = (num(({ Value t49286 = get(q2_24911, NM(728), SITE(31267)); add(t49286, get(q2_24911, NM(729), SITE(31268))); })) / 2.0); Jmin(t49287, (num(get(s2_24919, NM(729), SITE(31269))) - 0.05)); }))}; call(G.inside5_2085, undefined, t49284, uint32_t(3)); }); });
}
// clear 68791
bool f2945(Value i_24983, Value j_24984, Value box10_24977) { Globals& G = *now_; 
return less(({ const Value t49449[] = {element(element(box10_24977, i_24983), 0.0), element(element(box10_24977, i_24983), 1.0), element(element(box10_24977, j_24984), 0.0), element(element(box10_24977, j_24984), 1.0)}; call(G.cross2_2090, undefined, t49449, uint32_t(4)); }), Value(0.15), 1);
}
// P32 69110
Value f2994(Value t_25211, Value w2_25212, Value y2_25213, double xs_25183, Value z_25184) { 
return listed({Value((xs_25183 + (num(w2_25212) * std::sin(num(t_25211))))), y2_25213, Value((num(z_25184) - (num(w2_25212) * std::cos(num(t_25211)))))});
}
// nor 69127
Value f2996(Value x_25231, double y_25232, double b_25233, Box* ex_25068, Box* eb_25069) { 
Value v_25234 = listed({Value(({ double t49967 = (num(element(ex_25068->v, 0.0)) * num(x_25231)); (t49967 + (num(element(eb_25069->v, 0.0)) * b_25233)); })), Value(y_25232), Value(({ double t49968 = (num(element(ex_25068->v, 1.0)) * num(x_25231)); (t49968 + (num(element(eb_25069->v, 1.0)) * b_25233)); }))}); double g_25235 = num(({ const Value t49971 = ({ const Value t49969 = global(NM(39), SITE(31922)); ({ Arr* t49970 = array(1); spread(t49970, v_25234); const Value t49970r = invoke(t49969, NM(1596), SITE(31923), t49970->a, uint32_t(t49970->n)); keep(t49970); t49970r; }); }); truthy(t49971) ? t49971 : Value(1.0); }));
return ({ const Value t49972 = v_25234; ({ const Value t49973[] = {Value(function(w2997, "", 1, {Value(g_25235)}, 2))}; invoke(t49972, NM(41), SITE(31924), t49973, uint32_t(1)); }); });
}
// build4 69663
Value f3092(Value sc_25752, Value i_25753, Value out7_25754, Value P14_25755) { 
Value f3_25756 = get(i_25753, NM(498), SITE(32476)); Value c2_25757 = get(i_25753, NM(1599), SITE(32477)); Value t_25758 = get(c2_25757, NM(408), SITE(32478)); Value V3_25759 = ({ Value t50599 = get(P14_25755, NM(31), SITE(32479)); Value t50600 = ({ Obj* t50598 = object(2); copyInto(t50598, t_25758); t50598->put(NM(896), get(c2_25757, NM(896), SITE(32480))); Value{t50598}; }); Value t50601 = ({ 0.0; undefined; }); f2961(f3_25756, c2_25757, t50599, t50600, t50601, get(P14_25755, NM(1603), SITE(32481))); });
if (truthy(get(P14_25755, NM(1604), SITE(32482)))) {
(void)f3088(f3_25756, get(({ const Value t50602 = P14_25755; ({ const Value t50603[] = {element(get(f3_25756, NM(330), SITE(32483)), 0.0)}; invoke(t50602, NM(31), SITE(32484), t50603, uint32_t(1)); }); }), NM(6), SITE(32485)), t_25758, V3_25759);
}
(void)({ const Value t50607 = (truthy(get(V3_25759, NM(304), SITE(32489))) ? ({ const Value t50604 = get(sc_25752, NM(75), SITE(32486)); ({ const Value t50605[] = {TX(673), ({ const Value t50606 = V3_25759; invoke(t50606, NM(724), SITE(32487), nullptr, uint32_t(0)); })}; invoke(t50604, NM(1605), SITE(32488), t50605, uint32_t(2)); }); }) : null); set(i_25753, NM(559), t50607, SITE(32490)); t50607; });
Value L2_25762 = Value(array());
Value S37_25763 = (truthy(get(sc_25752, NM(436), SITE(32491))) ? null : Value(array()));
for (Walk t50608(get(f3_25756, NM(1387), SITE(32492))); t50608.next();) { const Value t50609 = listOf(t50608.now()); Box* x02_25766 = box(element(t50609, 0.0)); Value y02_25767 = element(t50609, 1.0); Box* x12_25768 = box(element(t50609, 2.0)); Value y12_25769 = element(t50609, 3.0); Value b_25770 = element(t50609, 4.0); Value mid6_25771 = element(t50609, 5.0); Value low9_25772 = element(t50609, 6.0); Value leafy_25773 = element(t50609, 7.0);
{
if (truthy(get(P14_25755, NM(1603), SITE(32493)))) {
{
if (equal(mid6_25771, null)) {
{
(void)(x02_25766->v = Value(({ Value t50610 = x02_25766->v; Jmax(num(t50610), num(element(get(P14_25755, NM(1603), SITE(32494)), 0.0))); })));
(void)(x12_25768->v = Value(({ Value t50611 = x12_25768->v; Jmin(num(t50611), num(element(get(P14_25755, NM(1603), SITE(32495)), 1.0))); })));
if ((({ Value t50612 = x12_25768->v; (num(t50612) - num(x02_25766->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_25771, element(get(P14_25755, NM(1603), SITE(32496)), 0.0), 0) || less(mid6_25771, element(get(P14_25755, NM(1603), SITE(32497)), 1.0), 3))) {
continue;
}
}
}
}
Value g_25774 = ({ const Value t50613 = P14_25755; ({ const Value t50614[] = {({ const Value t50616 = mid6_25771; !t50616.none() ? t50616 : Value((num(({ Value t50615 = x02_25766->v; add(t50615, x12_25768->v); })) / 2.0)); }), b_25770, low9_25772}; invoke(t50613, NM(1180), SITE(32498), t50614, uint32_t(3)); }); });
if (truthy(({ const Value t50621 = ({ const Value t50619 = ({ const Value t50618 = ({ const Value t50617 = S37_25763; !truthy(t50617) ? t50617 : low9_25772; }); !truthy(t50618) ? t50618 : Value(less(y12_25769, Value(0.8), 1)); }); !truthy(t50619) ? t50619 : Value(less(get(P14_25755, NM(298), SITE(32499)), Value(420.0), 0)); }); !truthy(t50621) ? t50621 : Value((({ Value t50620 = x12_25768->v; (num(t50620) - num(x02_25766->v)); }) < 60.0)); }))) {
for (Walk t50622(listed({listed({x02_25766->v, y02_25767}), listed({x12_25768->v, y02_25767}), listed({x12_25768->v, y12_25769}), listed({x02_25766->v, y02_25767}), listed({x12_25768->v, y12_25769}), listed({x02_25766->v, y12_25769})})); t50622.next();) { const Value t50623 = listOf(t50622.now()); Value x_25785 = element(t50623, 0.0); Value y_25786 = element(t50623, 1.0);
{
Value q2_25787 = (equal(mid6_25771, null) ? f3096(x_25785, P14_25755, mid6_25771, b_25770, x02_25766, x12_25768, g_25774) : listed({element(g_25774, 0.0), element(g_25774, 2.0)}));
(void)({ const Value t50624 = S37_25763; ({ Arr* t50625 = array(8); t50625->push(element(q2_25787, 0.0)); t50625->push(element(g_25774, 1.0)); t50625->push(element(q2_25787, 1.0)); t50625->push(Value(f3093(x_25785, c2_25757))); t50625->push(Value(f3094(y_25786, c2_25757))); t50625->push(Value((equal(mid6_25771, null) ? 0.0 : (num(x_25785) - num(mid6_25771))))); t50625->push(Value(Jmax(0.0, num(y_25786)))); spread(t50625, get(P14_25755, NM(109), SITE(32500))); const Value t50625r = invoke(t50624, NM(5), SITE(32501), t50625->a, uint32_t(t50625->n)); keep(t50625); t50625r; }); });
}
}
}
if (truthy(leafy_25773)) {
{

(void)({ Value t50626 = f3097(x02_25766->v, g_25774, P14_25755, mid6_25771); f3095(t50626, f3097(x12_25768->v, g_25774, P14_25755, mid6_25771), g_25774, x02_25766, y02_25767, x12_25768, y12_25769, L2_25762, c2_25757); });
continue;
}
}
(void)({ Value t50627 = f3096(x02_25766->v, P14_25755, mid6_25771, b_25770, x02_25766, x12_25768, g_25774); f3095(t50627, f3096(x12_25768->v, P14_25755, mid6_25771, b_25770, x02_25766, x12_25768, g_25774), g_25774, x02_25766, y02_25767, x12_25768, y12_25769, L2_25762, c2_25757); });
if (!equal(mid6_25771, null)) {
{

(void)({ Value t50628 = f3098(x02_25766->v, g_25774, P14_25755, mid6_25771); f3095(t50628, f3098(x12_25768->v, g_25774, P14_25755, mid6_25771), g_25774, x02_25766, y02_25767, x12_25768, y12_25769, L2_25762, c2_25757); });
}
}
}
}
if (truthy(({ Value t50630; t50630 = ({ const Value t50631 = S37_25763; if (t50631.none()) goto L50629; lengthOf(t50631, SITE(32502)); }); L50629: t50630; }))) {
(void)({ const Value t50635 = ({ const Value t50632 = get(sc_25752, NM(75), SITE(32503)); ({ const Value t50633[] = {TX(1367), ({ const Value t50634[] = {S37_25763}; construct(global(NM(624), SITE(32504)), t50634, uint32_t(1)); })}; invoke(t50632, NM(1605), SITE(32505), t50633, uint32_t(2)); }); }); set(i_25753, NM(1013), t50635, SITE(32506)); t50635; });
}
(void)({ const Value t50639 = (truthy(lengthOf(L2_25762, SITE(32510))) ? ({ const Value t50636 = get(sc_25752, NM(75), SITE(32507)); ({ const Value t50637[] = {TX(1964), ({ const Value t50638[] = {L2_25762}; construct(global(NM(624), SITE(32508)), t50638, uint32_t(1)); })}; invoke(t50636, NM(1605), SITE(32509), t50637, uint32_t(2)); }); }) : null); set(i_25753, NM(361), t50639, SITE(32511)); t50639; });
if ((!truthy(get(i_25753, NM(361), SITE(32512))) && !truthy(get(i_25753, NM(559), SITE(32513))))) {
(void)({ const bool t50640 = true; set(i_25753, NM(1606), Value(t50640), SITE(32514)); t50640; });
}
return undefined;
}
// function 84999
Value w3456(const Call& c) { (void)c;     Value q2_28146 = c[0]; 
return Value((truthy(get(q2_28146, NM(536), SITE(35371))) ? 1.0 : 0.0));
}
// function 85447
Value w3476(const Call& c) { (void)c;   const Value area5_28375 = c.fn->held_()[0]; const Value P14_28371 = c.fn->held_()[1]; const double m3_28368 = num(c.fn->held_()[2]);  Value l_28380 = c[0]; Value f3_28381 = c[1]; Value t55869 = c[2]; if (t55869.undef()) t55869 = Value(true); Value s2_28382 = t55869; 
Value a2_28383 = Value(1000000000.0); Value b_28384 = Value((-1000000000.0)); Value c2_28385 = Value(1000000000.0); Value d_28386 = Value((-1000000000.0));
if (truthy(s2_28382)) {
for (Walk t55870(l_28380); t55870.next();) { Value p_28387 = t55870.now();
{
if (({ Value t55871 = element(p_28387, 0.0); less(t55871, a2_28383, 0); })) {
(void)(a2_28383 = element(p_28387, 0.0));
}
if (({ Value t55872 = element(p_28387, 0.0); less(t55872, b_28384, 1); })) {
(void)(b_28384 = element(p_28387, 0.0));
}
if (({ Value t55873 = element(p_28387, 1.0); less(t55873, c2_28385, 0); })) {
(void)(c2_28385 = element(p_28387, 1.0));
}
if (({ Value t55874 = element(p_28387, 1.0); less(t55874, d_28386, 1); })) {
(void)(d_28386 = element(p_28387, 1.0));
}
}
}
}
(void)({ const Value t55875 = area5_28375; ({ const Value t55876[] = {P14_28371, l_28380, f3_28381, ({ const Value t55880 = s2_28382; !truthy(t55880) ? t55880 : Value(((({ double t55879 = ({ Value t55877 = b_28384; (num(t55877) - num(a2_28383)); }); Jmax(t55879, ({ Value t55878 = d_28386; (num(t55878) - num(c2_28385)); })); }) * m3_28368) > 8.0)); })}; invoke(t55875, NM(63), SITE(35679), t55876, uint32_t(4)); }); });
return undefined;
}
// q2 90812
Value f3615(double n3_29516, Value sd_29498, double b_29500) { Globals& G = *now_; 
return ({ const Value t58287[] = {sd_29498, Value((3300.0 + n3_29516)), Value(b_29500)}; call(G.hash_28, undefined, t58287, uint32_t(3)); });
}
// function 94825
Value w3704(const Call& c) { (void)c;   const double a2_30401 = num(c.fn->held_()[0]); const double b_30402 = num(c.fn->held_()[1]);  Value q2_30405 = c[0]; 
return listed({listed({Value((a2_30401 + ((b_30402 - a2_30401) * num(q2_30405)))), Value(3.3)}), listed({Value((a2_30401 + ((b_30402 - a2_30401) * num(q2_30405)))), Value(6.0)})});
}
// W6 98976
double f3801(double u_31234, Value K_31216, Value e_31227, Value s2_31220, double d_31229, Value L__31226) { 
return ({ double t62585 = ((0.22 * std::sin(num(add(Value((({ Value t62584 = get(K_31216, NM(90), SITE(39162)); (num(t62584) * (2.4 + (num(e_31227) * 0.3))); }) - (u_31234 * 5.0))), s2_31220)))) * u_31234); (t62585 - (((d_31229 * num(L__31226)) * 0.7) * u_31234)); });
}
// function 103298
Value w3925(const Call& c) { (void)c;   const Value Ol_31856 = c.fn->held_()[0]; Box* z0_31959 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __31977 = c[0]; Value i_31978 = c[1]; 
return ({ const Value t64313 = Ol_31856; ({ const Value t64314[] = {add(z0_31959->v, i_31978)}; invoke(t64313, NM(810), SITE(40136), t64314, uint32_t(1)); }); });
}
// stern 106344
Value f4090(Value P14_32818, double top2_32819, Value o_32820) { Globals& G = *now_; if (missing(o_32820)) o_32820 = Value(object()); 
Value w_32821 = ({ const Value t65459 = get(o_32820, NM(32), SITE(40630)); !t65459.none() ? t65459 : Value(118.0); }); Value y_32822 = ({ const Value t65460 = get(o_32820, NM(33), SITE(40631)); !t65460.none() ? t65460 : Value((top2_32819 - 20.0)); }); Value t_32823 = ({ const Value t65461 = get(o_32820, NM(291), SITE(40632)); truthy(t65461) ? t65461 : TX(1712); });
(void)({ const Value t65462 = P14_32818; ({ const Value t65463[] = {({ const Value t65464[] = {Value((num(w_32821) - 54.0)), Value(20.0), Value((num(w_32821) - 4.0)), Value((top2_32819 - 6.0)), Value(1.0)}; call(G.bx_3204, undefined, t65464, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65462, NM(343), SITE(40633), t65463, uint32_t(2)); }); });
(void)({ const Value t65465 = P14_32818; ({ const Value t65466[] = {({ const Value t65467[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_32819)}; call(G.bx_3204, undefined, t65467, uint32_t(4)); }), TX(2304)}; invoke(t65465, NM(343), SITE(40634), t65466, uint32_t(2)); }); });
(void)({ const Value t65468[] = {P14_32818, Value((top2_32819 - 12.0)), w_32821}; call(G.deck2_3288, undefined, t65468, uint32_t(3)); });
(void)({ const Value t65469 = P14_32818; ({ const Value t65470[] = {({ const Value t65471[] = {Value((num(w_32821) - 44.0)), Value((num(y_32822) - 14.0)), w_32821, add(y_32822, Value(2.0)), Value(2.0)}; call(G.bx_3204, undefined, t65471, uint32_t(5)); }), TX(2304)}; invoke(t65469, NM(343), SITE(40635), t65470, uint32_t(2)); }); });
(void)({ const Value t65472[] = {P14_32818, listed({listed({Value((num(w_32821) - 42.0)), Value((num(y_32822) - 12.0))}), listed({Value((num(w_32821) - 2.0)), Value((num(y_32822) - 12.0))}), listed({Value((num(w_32821) - 2.0)), y_32822}), listed({Value((num(w_32821) - 42.0)), y_32822})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5873, undefined, t65472, uint32_t(6)); });
if (!equal(get(o_32820, NM(251), SITE(40636)), Value(0.0))) {
{
Value d_32824 = ({ const Value t65473[] = {Value(((-num(w_32821)) + 8.0)), Value(42.0), Value((num(w_32821) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3204, undefined, t65473, uint32_t(5)); });
(void)({ const Value t65474 = P14_32818; ({ const Value t65475[] = {d_32824, TX(2318)}; invoke(t65474, NM(101), SITE(40637), t65475, uint32_t(2)); }); });
(void)({ const Value t65476 = P14_32818; ({ const Value t65477[] = {d_32824, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t65476, NM(362), SITE(40638), t65477, uint32_t(4)); }); });
}
}
(void)({ const Value t65478[] = {P14_32818, Value((num(y_32822) - 6.0)), t_32823, ({ const Value t65479 = get(o_32820, NM(1724), SITE(40639)); !t65479.none() ? t65479 : Value(((-num(w_32821)) * 0.28)); }), get(o_32820, NM(91), SITE(40640))}; call(G.plate3_5877, undefined, t65478, uint32_t(5)); });
return undefined;
}
// function 131495
Value w4197(const Call& c) { (void)c;   const Value k_33577 = c.fn->held_()[0];  Value a2_33578 = c[0]; Value b_33579 = c[1]; 
return Value(({ const double t67337 = ({ Value t67335 = element(a2_33578, k_33577); (num(t67335) - num(element(b_33579, k_33577))); }); truthy(t67337) ? t67337 : ({ Value t67336 = get(a2_33578, NM(1741), SITE(41613)); (num(t67336) - num(get(b_33579, NM(1741), SITE(41614)))); }); }));
}
// function 139374
Value w4263(const Call& c) { (void)c;   const Value c2_33958 = c.fn->held_()[0];  Value g_33959 = c[0]; 
return Value(({ Value t67969 = get(g_33959, NM(907), SITE(42191)); !equal(t67969, get(c2_33958, NM(1), SITE(42192))); }));
}
// function 139484
Value w4289(const Call& c) { (void)c;     Value n3_34042 = c[0]; Value x2_34043 = c[1]; 
return add(n3_34042, get(x2_34043, NM(1849), SITE(42490)));
}
// begin 139179
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* ready6_33830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33815 = c.fn->held_()[6]; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_33875 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_34134 = c[0]; Value id_34135 = c[1]; Value eid_34136 = c[2]; 
(void)({ const Value t68436[] = {s2_34134}; call(free4_33854, undefined, t68436, uint32_t(1)); });
Value c2_34137 = ({ const Value t68437[] = {s2_34134, id_34135}; call(own8_33829->v, undefined, t68437, uint32_t(2)); }); Value e_34138 = ({ const Value t68438 = f4292(s2_34134); ({ const Value t68439[] = {Value(function(w4327, "", 1, {eid_34136}, 2))}; invoke(t68438, NM(469), SITE(42679), t68439, uint32_t(1)); }); });
(void)({ const Value t68440[] = {e_34138, TX(2747)}; call(need3_33825, undefined, t68440, uint32_t(2)); });
(void)f4318(s2_34134, c2_34137, get(e_34138, NM(88), SITE(42680)), need3_33825, stamp3_33828);
(void)({ const Value t68441[] = {({ const Value t68445 = ({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442[] = {s2_34134, c2_34137}; call(ready6_33830->v, undefined, t68442, uint32_t(2)); }); truthy(t68443) ? t68443 : Value(less(get(c2_34137, NM(1780), SITE(42681)), Value(0.0), 2)); }); truthy(t68444) ? t68444 : Value(less(get(c2_34137, NM(1800), SITE(42682)), Value(0.0), 2)); }); truthy(t68445) ? t68445 : Value(less(get(c2_34137, NM(1808), SITE(42683)), Value(0.0), 2)); }), TX(2631)}; call(need3_33825, undefined, t68441, uint32_t(2)); });
(void)({ const Value t68446[] = {Value(!truthy(get(c2_34137, NM(1850), SITE(42684)))), TX(2645)}; call(need3_33825, undefined, t68446, uint32_t(2)); });
(void)({ const Value t68447[] = {Value(({ Value t68451 = ({ Value t68449; t68449 = ({ const Value t68450 = get(s2_34134, NM(1851), SITE(42685)); if (t68450.none()) goto L68448; get(t68450, NM(84), SITE(42686)); }); L68448: t68449; }); !equal(t68451, get(c2_34137, NM(1), SITE(42687))); })), TX(2662)}; call(need3_33825, undefined, t68447, uint32_t(2)); });
(void)({ const Value t68452[] = {Value(!truthy(get(c2_34137, NM(1866), SITE(42688)))), TX(2748)}; call(need3_33825, undefined, t68452, uint32_t(2)); });
(void)({ const Value t68453[] = {Value(less(get(s2_34134, NM(1849), SITE(42689)), Value(0.0), 1)), TX(2749)}; call(need3_33825, undefined, t68453, uint32_t(2)); });
Value again3_34139 = ({ Value t68455; t68455 = ({ const Value t68456 = get(e_34138, NM(1074), SITE(42690)); if (t68456.none()) goto L68454; get(t68456, NM(396), SITE(42691)); }); L68454: t68455; });
if (truthy(again3_34139)) {
(void)({ const Value t68457[] = {s2_34134, Value(G.GASKETS_4113)}; call(cash3_33823->v, undefined, t68457, uint32_t(2)); });
}
(void)({ Value t68461 = get(s2_34134, NM(1063), SITE(42693)); ({ const Value t68460 = ({ const Value t68458 = f4292(s2_34134); ({ const Value t68459[] = {Value(function(w4328, "", 1, {e_34138}, 2))}; invoke(t68458, NM(4), SITE(42692), t68459, uint32_t(1)); }); }); set(t68461, NM(1860), t68460, SITE(42694)); t68460; }); });
(void)f4316(s2_34134, c2_34137, e_34138, bodily_33876, OWNED2_33875, FAULTS2_33818);
if (truthy(get(e_34138, NM(1074), SITE(42695)))) {
{
(void)({ Value t68465 = get(c2_34137, NM(564), SITE(42699)); ({ const Value t68464 = ({ const Value t68462 = get(get(e_34138, NM(1074), SITE(42696)), NM(834), SITE(42697)); ({ const Value t68463[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t68462, NM(4), SITE(42698), t68463, uint32_t(1)); }); }); set(t68465, NM(834), t68464, SITE(42700)); t68464; }); });
if (truthy(again3_34139)) {
{
(void)({ const Value t68466[] = {s2_34134, Value((-G.GASKETS_4113)), TX(2742)}; call(pay2_33822->v, undefined, t68466, uint32_t(3)); });
(void)({ Value t68473 = get(c2_34137, NM(564), SITE(42705)); ({ const Value t68472 = ({ const Value t68470 = ({ const Value t68468 = get(({ Value t68467 = G.KITS_158; element(t68467, get(e_34138, NM(88), SITE(42701))); }), NM(719), SITE(42702)); ({ const Value t68469[] = {Value(function(w4330, "", 1, {}, 2))}; invoke(t68468, NM(41), SITE(42703), t68469, uint32_t(1)); }); }); ({ const Value t68471[] = {Value(function(w4331, "", 1, {}, 2))}; invoke(t68470, NM(4), SITE(42704), t68471, uint32_t(1)); }); }); set(t68473, NM(834), t68472, SITE(42706)); t68472; }); });
}
}
}
}
(void)({ const Value t68474 = made(SHAPE(653), {TX(2562), (truthy(again3_34139) ? TX(2570) : TX(2563)), Value((truthy(again3_34139) ? 4.0 : 1.0)), Value(0.0)}); set(c2_34137, NM(1804), t68474, SITE(42707)); t68474; });
(void)({ const Value t68475 = get(K_33815, NM(1868), SITE(42708)); ({ const Value t68476[] = {s2_34134, id_34135}; invoke(t68475, NM(1869), SITE(42709), t68476, uint32_t(2)); }); });
return undefined;
}
// function 139431
Value w4356(const Call& c) { (void)c;   const Value keep4_34207 = c.fn->held_()[0]; Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_34205 = c.fn->held_()[2]; const Value at11_34206 = c.fn->held_()[3];  Value x_34208 = c[0]; 
return made(SHAPE(658), {(truthy(({ const bool t68673 = equal(get(x_34208, NM(1), SITE(42880)), TX(387)); !t68673 ? Value(t68673) : keep4_34207; })) ? get(get(x_34208, NM(108), SITE(42877)), NM(18), SITE(42878)) : get(x_34208, NM(18), SITE(42879))), get(x_34208, NM(60), SITE(42881)), (truthy(({ const Value t68683 = ({ const bool t68682 = equal(get(x_34208, NM(1), SITE(42894)), TX(387)); !t68682 ? Value(t68682) : keep4_34207; }); !truthy(t68683) ? t68683 : Value(!truthy(get(get(x_34208, NM(108), SITE(42895)), NM(1849), SITE(42896)))); })) ? TX(26) : ({ const Value t68680 = ({ const Value t68678 = listed({(truthy(get((truthy(({ const bool t68676 = equal(get(x_34208, NM(1), SITE(42886)), TX(387)); !t68676 ? Value(t68676) : keep4_34207; })) ? get(x_34208, NM(108), SITE(42885)) : x_34208), NM(593), SITE(42887))) ? ({ const Value t68674[] = {get((truthy(({ const bool t68675 = equal(get(x_34208, NM(1), SITE(42883)), TX(387)); !t68675 ? Value(t68675) : keep4_34207; })) ? get(x_34208, NM(108), SITE(42882)) : x_34208), NM(593), SITE(42884))}; call(money2_33848->v, undefined, t68674, uint32_t(1)); }) : TX(26)), f4354(get((truthy(({ const bool t68677 = equal(get(x_34208, NM(1), SITE(42889)), TX(387)); !t68677 ? Value(t68677) : keep4_34207; })) ? get(x_34208, NM(108), SITE(42888)) : x_34208), NM(1849), SITE(42890)))}); ({ const Value t68679[] = {global(NM(615), SITE(42891))}; invoke(t68678, NM(4), SITE(42892), t68679, uint32_t(1)); }); }); ({ const Value t68681[] = {TX(2677)}; invoke(t68680, NM(42), SITE(42893), t68681, uint32_t(1)); }); })), ({ const Value t68684 = done2_34205; ({ const Value t68685[] = {get(x_34208, NM(1), SITE(42897))}; invoke(t68684, NM(401), SITE(42898), t68685, uint32_t(1)); }); }), Value(equal(get(x_34208, NM(1), SITE(42899)), at11_34206))});
}
// phood 140069
Value w4418(const Call& c) { (void)c;      
return TX(2859);
}
// function 140240
Value w4438(const Call& c) { Globals& G = *now_; (void)c;     Value x_34481 = c[0]; Value y_34482 = c[1]; 
return Value(({ Value t69614 = get(element(G.CARS3_4135, x_34481), NM(1878), SITE(43679)); (num(t69614) - num(get(element(G.CARS3_4135, y_34482), NM(1878), SITE(43680)))); }));
}
// function 141546
Value w4501(const Call& c) { Globals& G = *now_; (void)c;     Value m3_34700 = c[0]; Value x_34701 = c[1]; 
return Value((num(m3_34700) / ({ Value t70400 = ((equal(get(({ Value t70397 = G.FAULTS_4151; element(t70397, get(x_34701, NM(101), SITE(44429))); }), NM(1694), SITE(44430)), TX(2571)) || equal(get(({ Value t70398 = G.FAULTS_4151; element(t70398, get(x_34701, NM(101), SITE(44431))); }), NM(1694), SITE(44432)), TX(2572))) ? get(({ Value t70396 = G.FAULTS_4151; element(t70396, get(x_34701, NM(101), SITE(44427))); }), NM(595), SITE(44428)) : Value(1.0)); Jpow(num(t70400), (3.0 * num(({ const Value t70399 = get(x_34701, NM(362), SITE(44433)); !t70399.none() ? t70399 : Value(1.0); })))); })));
}
// function 142237
Value w4562(const Call& c) { (void)c;     Value __34936 = c[0]; Value k_34937 = c[1]; 
return add(TX(3365), k_34937);
}
// dim6 142990
Value f4608(Value c2_35080, Value d_35069) { Globals& G = *now_; 
return ({ const Value t71881[] = {({ const Value t71882 = c2_35080; ({ const Value t71883[] = {Value(function(w4609, "", 1, {d_35069}, 2))}; invoke(t71882, NM(41), SITE(45899), t71883, uint32_t(1)); }); })}; call(G.css8_4355, undefined, t71881, uint32_t(1)); });
}
Value w4608(const Call& c) { (void)c; const Value d_35069 = c.fn->held_()[0]; return Value(f4608(c[0], d_35069)); }
// function 144509
Value w4750(const Call& c) { (void)c;     Value p2_35609 = c[0]; 
(void)({ const Value t72984 = p2_35609; ({ const Value t72985[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3698)}; invoke(t72984, NM(313), SITE(46576), t72985, uint32_t(5)); }); });
(void)({ const Value t72986 = p2_35609; ({ const Value t72987[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3699)}; invoke(t72986, NM(313), SITE(46577), t72987, uint32_t(5)); }); });
return undefined;
}
// function 145496
Value w4840(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p3_35922 = c[0]; 
(void)({ const Value t73864 = p3_35922; ({ const Value t73865[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t73866[] = {TX(3848)}; call(dim6_35837, undefined, t73866, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73864, NM(313), SITE(47035), t73865, uint32_t(7)); }); });
(void)({ const Value t73867 = p3_35922; ({ const Value t73868[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t73869[] = {TX(3849)}; call(dim6_35837, undefined, t73869, uint32_t(1)); })}; invoke(t73867, NM(313), SITE(47036), t73868, uint32_t(5)); }); });
return undefined;
}
// function 146850
Value w4937(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36189 = c.fn->held_()[0];  Value p2_36191 = c[0]; 
if (equal(n3_36189, Value(0.0))) {
(void)({ const Value t74806 = p2_36191; ({ const Value t74807[] = {({ const Value t74808 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74809[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t74808, NM(41), SITE(47525), t74809, uint32_t(1)); }); }), TX(2428), G.INK14_4555, Value(0.004)}; invoke(t74806, NM(702), SITE(47526), t74807, uint32_t(4)); }); });
}
if (equal(n3_36189, Value(1.0))) {
{
(void)({ const Value t74810 = p2_36191; ({ const Value t74811[] = {Value(0.0), Value(0.0), Value(0.022), TX(2403), G.INK14_4555, Value(0.004)}; invoke(t74810, NM(133), SITE(47527), t74811, uint32_t(6)); }); });
(void)({ const Value t74812 = p2_36191; ({ const Value t74813[] = {Value(0.0), Value(0.0), Value(0.009), TX(4060), Value(0.0)}; invoke(t74812, NM(133), SITE(47528), t74813, uint32_t(5)); }); });
}
}
if (equal(n3_36189, Value(2.0))) {
{
(void)({ const Value t74814 = p2_36191; ({ const Value t74815[] = {Value(0.0), Value(0.0), Value(0.022), TX(2427), G.INK14_4555, Value(0.004)}; invoke(t74814, NM(133), SITE(47529), t74815, uint32_t(6)); }); });
(void)({ const Value t74816 = p2_36191; ({ const Value t74817[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4063), Value(0.007)}; invoke(t74816, NM(330), SITE(47530), t74817, uint32_t(3)); }); });
}
}
if (equal(n3_36189, Value(3.0))) {
{
(void)({ const Value t74818 = p2_36191; ({ const Value t74819[] = {Value(0.0), Value(0.0), Value(0.013), TX(4061), G.INK14_4555, Value(0.004)}; invoke(t74818, NM(133), SITE(47531), t74819, uint32_t(6)); }); });
for (Walk t74820(listed({Value((-1.0)), Value(1.0)})); t74820.next();) { Value d_36193 = t74820.now();
(void)({ const Value t74821 = p2_36191; ({ const Value t74822[] = {Value((num(d_36193) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4062), G.INK14_4555, Value(0.004)}; invoke(t74821, NM(284), SITE(47532), t74822, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 147390
Value w4967(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36260 = c.fn->held_()[0];  Value t_36263 = c[0]; 
return (less(t_36263, Value(7.2), 0) ? listed({Value((num(X_36260) - 0.1)), Value(1.0), ({ const Value t75078[] = {Value(1.5), Value(1.75), ({ const Value t75079[] = {t_36263, Value(0.0), Value(6.0)}; call(G.S19_4556, undefined, t75079, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75078, uint32_t(3)); })}) : (less(t_36263, Value(12.2), 0) ? listed({({ const Value t75080[] = {add(X_36260, Value(0.16)), add(X_36260, Value(0.34)), ({ const Value t75081[] = {t_36263, Value(9.6), Value(10.8)}; call(G.S19_4556, undefined, t75081, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75080, uint32_t(3)); }), ({ const Value t75082[] = {Value(1.02), Value(0.66), ({ const Value t75083[] = {t_36263, Value(9.6), Value(10.8)}; call(G.S19_4556, undefined, t75083, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75082, uint32_t(3)); }), ({ const Value t75084[] = {Value(5.4), Value(5.8), ({ const Value t75085[] = {t_36263, Value(9.6), Value(10.8)}; call(G.S19_4556, undefined, t75085, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75084, uint32_t(3)); })}) : listed({X_36260, Value(1.0), Value(1.7)})));
}
// function 148219
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value what_36959 = c.fn->held_()[0]; const Value ex_36961 = c.fn->held_()[1]; const Value t_36966 = c.fn->held_()[2]; const double out7_36967 = num(c.fn->held_()[3]); const bool big3_36964 = truthy(c.fn->held_()[4]); const Value hx7_36969 = c.fn->held_()[5]; const Value G14_36960 = c.fn->held_()[6]; const Value hy2_36970 = c.fn->held_()[7];  Value p_36971 = c[0]; 
if (equal(what_36959, TX(3640))) {
{
(void)({ const Value t76334 = p_36971; ({ const Value t76335[] = {Value((num(ex_36961) - 0.2)), Value(0.0), Value(function(w5167, "", 1, {t_36966}, 2))}; invoke(t76334, NM(546), SITE(48483), t76335, uint32_t(3)); }); });
if (truthy(({ const Value t76336[] = {t_36966, Value(1.0), Value(3.4)}; call(G.on8_4615, undefined, t76336, uint32_t(3)); }))) {
(void)({ const Value t76337 = p_36971; ({ const Value t76338[] = {listed({listed({add(ex_36961, Value(0.02)), Value(0.17)}), listed({add(ex_36961, Value(0.02)), Value(0.1)})}), TX(3645), Value(0.016)}; invoke(t76337, NM(330), SITE(48484), t76338, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out7_36967 <= 0.02)) {
return undefined;
}
if (big3_36964) {
{
(void)({ const Value t76339 = p_36971; ({ const Value t76340[] = {add(hx7_36969, Value((0.75 * num(({ const Value t76341[] = {t_36966, Value(2.0), Value(4.0)}; call(G.S21_4614, undefined, t76341, uint32_t(3)); }))))), Value(0.0), Value(function(w5168, "", 1, {G14_36960}, 2))}; invoke(t76339, NM(546), SITE(48485), t76340, uint32_t(3)); }); });
}
} else {
(void)({ const Value t76342 = p_36971; ({ const Value t76343[] = {hx7_36969, hy2_36970, Value(function(w5170, "", 1, {what_36959, t_36966}, 2))}; invoke(t76342, NM(546), SITE(48486), t76343, uint32_t(3)); }); });
}
return undefined;
}
// function 148313
Value w5193(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37064 = c[0]; 
return ({ const Value t76490[] = {p2_37064}; call(G.silencer_3726, undefined, t76490, uint32_t(1)); });
}
// at11 156629
Value f5394(Value e_37884, Value el2_37878, Value key7_37879, Value set7_37881) { Globals& G = *now_; 
Value r_37885 = ({ const Value t78191 = el2_37878; invoke(t78191, NM(36), SITE(50036), nullptr, uint32_t(0)); });
if (equal(key7_37879, TX(4426))) {
(void)f5398(Value(({ Value t78192 = get(e_37884, NM(2218), SITE(50037)); less(t78192, Value((num(get(r_37885, NM(38), SITE(50038))) - 14.0)), 0); })));
}
(void)f5393(Value(Jmax(0.06, Jmin(1.0, ({ double t78195 = ({ Value t78193 = get(r_37885, NM(1756), SITE(50039)); (num(t78193) - num(get(e_37884, NM(2218), SITE(50040)))); }); (t78195 / ({ Value t78194 = get(r_37885, NM(481), SITE(50041)); (num(t78194) - G.TOP11_4994); })); })))), key7_37879, el2_37878);
return undefined;
}
// function 157624
Value w5412(const Call& c) { Globals& G = *now_; (void)c;     Value b_37916 = c[0]; 
return ({ const Value t78465 = get(b_37916, NM(43), SITE(50315)); ({ const Value t78466[] = {TX(1957), Value(({ Value t78467 = get(get(b_37916, NM(2224), SITE(50316)), NM(895), SITE(50317)); equal(t78467, (truthy(get(G.S36_4958, NM(2158), SITE(50319))) ? TX(4414) : get(G.S36_4958, NM(433), SITE(50318)))); }))}; invoke(t78465, NM(44), SITE(50320), t78466, uint32_t(2)); }); });
}
// hud 158136
Value f5429(Value t_37951) { Globals& G = *now_; 
bool st4_37952 = equal(get(G.S36_4958, NM(997), SITE(50519)), TX(15)); Value ph_37953 = get(t_37951, NM(1622), SITE(50520)); Value tn_37954 = get(get(G.S36_4958, NM(907), SITE(50521)), NM(1983), SITE(50522)); Value moving_37955 = (st4_37952 ? ({ const bool t78675 = ((less(ph_37953, Value(1.0), 3) && less(ph_37953, Value(3.0), 2)) && !truthy(get(get(G.S36_4958, NM(100), SITE(50523)), NM(440), SITE(50524)))); t78675 ? Value(t78675) : ({ const Value t78674 = ({ const bool t78671 = (!truthy(ph_37953) && !truthy(G.sheet8_5081)); !t78671 ? Value(t78671) : ({ const Value t78669 = get(G.body2_4932, NM(43), SITE(50525)); ({ const Value t78670[] = {TX(4360)}; invoke(t78669, NM(2207), SITE(50526), t78670, uint32_t(1)); }); }); }); !truthy(t78674) ? t78674 : Value((({ Value t78673 = ({ const Value t78672 = global(NM(1006), SITE(50527)); invoke(t78672, NM(916), SITE(50528), nullptr, uint32_t(0)); }); (num(t78673) - num(G.woke_5053)); }) > 5000.0)); }); }) : Value(((less(get(t_37951, NM(1739), SITE(50529)), Value(4.0), 1) || less(get(G.S36_4958, NM(1751), SITE(50530)), Value(0.1), 1)) || ((equal(get(G.S36_4958, NM(433), SITE(50531)), TX(2607)) && !truthy(G.sheet8_5081)) && (({ Value t78677 = ({ const Value t78676 = global(NM(1006), SITE(50532)); invoke(t78676, NM(916), SITE(50533), nullptr, uint32_t(0)); }); (num(t78677) - num(G.woke_5053)); }) > 5000.0)))));
(void)({ const Value t78678 = get(G.body2_4932, NM(43), SITE(50534)); ({ const Value t78679[] = {TX(4427), ({ const bool t78680 = !truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0))); !t78680 ? Value(t78680) : moving_37955; })}; invoke(t78678, NM(44), SITE(50535), t78679, uint32_t(2)); }); });
(void)({ const Value t78681 = get(G.body2_4932, NM(43), SITE(50536)); ({ const Value t78682[] = {TX(1677), Value(less(get(t_37951, NM(1739), SITE(50537)), Value(4.0), 1))}; invoke(t78681, NM(44), SITE(50538), t78682, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t78683 = get(G.body2_4932, NM(43), SITE(50539)); ({ const Value t78684[] = {TX(4525), Value((equal(get(get(G.S36_4958, NM(2184), SITE(50540)), NM(2185), SITE(50541)), Value(0.0)) || ((less(get(t_37951, NM(1780), SITE(50542)), Value(99.0), 1) && less(get(t_37951, NM(1800), SITE(50543)), Value(99.0), 1)) && less(get(t_37951, NM(1824), SITE(50544)), Value(99.0), 1))))}; invoke(t78683, NM(44), SITE(50545), t78684, uint32_t(2)); }); });
Value tips_37956 = get(get(G.S36_4958, NM(2184), SITE(50546)), NM(1026), SITE(50547)); Value light4_37957 = get(get(G.S36_4958, NM(2184), SITE(50548)), NM(77), SITE(50549));
if (truthy(({ const Value t78685 = G.cranking_5042; !truthy(t78685) ? t78685 : Value(less(get(t_37951, NM(2178), SITE(50550)), Value(0.0), 1)); }))) {
(void)({ const Value t78686[] = {Value(false)}; call(G.crank6_5043, undefined, t78686, uint32_t(1)); });
}
if (((((((((st4_37952 && equal(ph_37953, Value(0.0))) && less(get(t_37951, NM(2178), SITE(50551)), Value(0.0), 1)) && !equal(get(t_37951, NM(57), SITE(50552)), Value(1.0))) && less(get(t_37951, NM(57), SITE(50553)), Value(0.0), 3)) && !truthy(get(t_37951, NM(2248), SITE(50554)))) && less(get(G.S36_4958, NM(647), SITE(50555)), Value(0.4), 1)) && !truthy(call(G.pro_5003, undefined, nullptr, uint32_t(0)))) && ({ Value t78689 = ({ const Value t78687 = global(NM(1006), SITE(50556)); invoke(t78687, NM(916), SITE(50557), nullptr, uint32_t(0)); }); less(t78689, ({ const Value t78688 = get(G.S36_4958, NM(572), SITE(50558)); truthy(t78688) ? t78688 : Value(0.0); }), 1); }))) {
{
(void)({ Value t78692 = G.S36_4958; ({ const Value t78691 = add(({ const Value t78690 = global(NM(1006), SITE(50559)); invoke(t78690, NM(916), SITE(50560), nullptr, uint32_t(0)); }), Value(600.0)); set(t78692, NM(572), t78691, SITE(50561)); t78691; }); });
(void)({ const Value t78693 = G.host3_4939; ({ const Value t78694[] = {TX(4526), made(SHAPE(59), {Value((less(get(t_37951, NM(57), SITE(50562)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t78693, NM(2174), SITE(50563), t78694, uint32_t(2)); }); });
}
}
bool dead2_37958 = less(get(t_37951, NM(1780), SITE(50564)), Value(0.0), 2); bool idle5_37959 = (!less(get(t_37951, NM(2178), SITE(50565)), Value(0.0), 1) && !dead2_37958);
(void)({ const Value t78695 = get(G.body2_4932, NM(43), SITE(50566)); ({ const Value t78696[] = {TX(4527), Value(dead2_37958)}; invoke(t78695, NM(44), SITE(50567), t78696, uint32_t(2)); }); });
(void)({ const Value t78697 = get(G.body2_4932, NM(43), SITE(50568)); ({ const Value t78698[] = {TX(4528), Value(!less(get(t_37951, NM(1374), SITE(50569)), Value(0.0), 1))}; invoke(t78697, NM(44), SITE(50570), t78698, uint32_t(2)); }); });
(void)({ const Value t78699 = get(G.body2_4932, NM(43), SITE(50571)); ({ const Value t78700[] = {TX(318), Value(((!st4_37952 && less(get(t_37951, NM(2249), SITE(50572)), Value(30.0), 0)) && less(get(t_37951, NM(1739), SITE(50573)), Value(3.0), 0)))}; invoke(t78699, NM(44), SITE(50574), t78700, uint32_t(2)); }); });
(void)({ const Value t78702 = get(({ const Value t78701[] = {TX(4529)}; call(G.__4931, undefined, t78701, uint32_t(1)); }), NM(43), SITE(50575)); ({ const Value t78703[] = {TX(2984), Value((idle5_37959 && !truthy(G.cranking_5042)))}; invoke(t78702, NM(44), SITE(50576), t78703, uint32_t(2)); }); });
if (less(get(t_37951, NM(98), SITE(50577)), Value(0.0), 1)) {
{
double m3_37966 = Jround((Jmin(0.97, num(get(t_37951, NM(98), SITE(50578)))) * 100.0));
if (!equal(Value(m3_37966), get(G.S36_4958, NM(733), SITE(50579)))) {
{
(void)({ const double t78704 = m3_37966; set(G.S36_4958, NM(733), Value(t78704), SITE(50580)); t78704; });
(void)({ Value t78707 = get(({ const Value t78705[] = {TX(4530)}; call(G.__4931, undefined, t78705, uint32_t(1)); }), NM(46), SITE(50581)); ({ const Value t78706 = add(Value(m3_37966), TX(4424)); set(t78707, NM(1756), t78706, SITE(50582)); t78706; }); });
}
}
}
}
if (idle5_37959) {
{
(void)({ const Value t78708[] = {G.slotA_5149, (less(get(t_37951, NM(1374), SITE(50583)), Value(0.0), 1) ? TX(4531) : TX(4532))}; call(G.text_5154, undefined, t78708, uint32_t(2)); });
(void)({ const bool t78709 = false; set(G.slotA_5149, NM(2250), Value(t78709), SITE(50584)); t78709; });
(void)({ const Value t78710 = get(G.slotA_5149, NM(43), SITE(50585)); ({ const Value t78711[] = {TX(4435), Value(!less(get(t_37951, NM(1374), SITE(50586)), Value(0.0), 1))}; invoke(t78710, NM(44), SITE(50587), t78711, uint32_t(2)); }); });
}
} else {
if ((st4_37952 && equal(ph_37953, Value(0.0)))) {
{
(void)({ const Value t78712[] = {G.slotA_5149, TX(4533)}; call(G.text_5154, undefined, t78712, uint32_t(2)); });
(void)({ Value t78714 = G.slotA_5149; ({ const bool t78713 = less(get(t_37951, NM(1780), SITE(50588)), Value(0.0), 2); set(t78714, NM(2250), Value(t78713), SITE(50589)); t78713; }); });
(void)({ const Value t78715 = get(G.slotA_5149, NM(43), SITE(50590)); ({ const Value t78716[] = {TX(4435), Value((!!truthy(tips_37956) && equal(({ const Value t78717[] = {t_37951}; call(G.warmth_4988, undefined, t78717, uint32_t(1)); }), Value(0.0))))}; invoke(t78715, NM(44), SITE(50591), t78716, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t78718[] = {G.slotA_5149, TX(4534)}; call(G.text_5154, undefined, t78718, uint32_t(2)); });
(void)({ const bool t78719 = st4_37952; set(G.slotA_5149, NM(2250), Value(t78719), SITE(50592)); t78719; });
(void)({ const Value t78720 = get(G.slotA_5149, NM(43), SITE(50593)); ({ const Value t78721[] = {TX(4435)}; invoke(t78720, NM(2240), SITE(50594), t78721, uint32_t(1)); }); });
}
}
}
if (((!idle5_37959 && !(st4_37952 && equal(ph_37953, Value(0.0)))) && less(get(t_37951, NM(1739), SITE(50595)), Value(4.0), 1))) {
{
(void)({ const Value t78722[] = {G.slotA_5149, call(G.handName_5008, undefined, nullptr, uint32_t(0))}; call(G.text_5154, undefined, t78722, uint32_t(2)); });
(void)({ const bool t78723 = false; set(G.slotA_5149, NM(2250), Value(t78723), SITE(50596)); t78723; });
}
}
(void)({ Value t78725 = G.slotA_5149; ({ const bool t78724 = ((((st4_37952 && less(ph_37953, Value(0.0), 1)) && !idle5_37959) || ((idle5_37959 && !truthy(get(G.S36_4958, NM(2213), SITE(50597)))) && !less(get(t_37951, NM(1374), SITE(50598)), Value(0.0), 1))) || (!!truthy(get(get(G.S36_4958, NM(907), SITE(50599)), NM(904), SITE(50600))) && less(get(t_37951, NM(1739), SITE(50601)), Value(4.0), 1))); set(t78725, NM(928), Value(t78724), SITE(50602)); t78724; }); });
Value am_37960 = call(G.auto2_5046, undefined, nullptr, uint32_t(0)); Value bot_37961 = ({ const bool t78726 = less(get(tn_37954, NM(1918), SITE(50603)), Value(0.0), 1); !t78726 ? Value(t78726) : call(G.nosNow_4996, undefined, nullptr, uint32_t(0)); });
(void)({ Value t78732 = G.up5_5151; ({ const Value t78731 = ({ const Value t78730 = ({ const bool t78729 = !!truthy(get(get(G.S36_4958, NM(907), SITE(50604)), NM(904), SITE(50605))); t78729 ? Value(t78729) : ({ const Value t78728 = ({ const Value t78727 = am_37960; !truthy(t78727) ? t78727 : Value(less(get(t_37951, NM(57), SITE(50606)), Value(0.0), 1)); }); !truthy(t78728) ? t78728 : Value(!truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0)))); }); }); truthy(t78730) ? t78730 : Value(((idle5_37959 && !truthy(G.cranking_5042)) && !truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))))); }); set(t78732, NM(928), t78731, SITE(50607)); t78731; }); });
bool ch2_37962 = (st4_37952 && less(get(get(get(G.S36_4958, NM(907), SITE(50608)), NM(1413), SITE(50609)), NM(2251), SITE(50610)), Value(0.0), 1));
if (truthy(get(G.pad_5144, NM(84), SITE(50611)))) {
{
(void)({ const Value t78733[] = {G.slotA_5149, (truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))) ? ((st4_37952 && equal(ph_37953, Value(0.0))) ? TX(4501) : TX(2806)) : (idle5_37959 ? TX(4288) : ((st4_37952 && equal(ph_37953, Value(0.0))) ? TX(4501) : (st4_37952 ? TX(26) : TX(4288)))))}; call(G.hint2_5146, undefined, t78733, uint32_t(2)); });
(void)({ const Value t78734[] = {G.slotB_5150, (truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))) ? TX(2544) : (idle5_37959 ? TX(4288) : (truthy(bot_37961) ? TX(4501) : ((ch2_37962 && less(ph_37953, Value(2.0), 3)) ? TX(2806) : TX(2544)))))}; call(G.hint2_5146, undefined, t78734, uint32_t(2)); });
}
}
if (idle5_37959) {
{
(void)({ const Value t78735[] = {G.slotB_5150, (less(get(t_37951, NM(2252), SITE(50612)), Value(0.0), 1) ? TX(4535) : (truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537)))}; call(G.text_5154, undefined, t78735, uint32_t(2)); });
(void)({ const bool t78736 = false; set(G.slotB_5150, NM(2250), Value(t78736), SITE(50613)); t78736; });
(void)({ const Value t78737 = get(G.slotB_5150, NM(43), SITE(50614)); ({ const Value t78738[] = {TX(1437)}; invoke(t78737, NM(573), SITE(50615), t78738, uint32_t(1)); }); });
}
} else {
if (truthy(bot_37961)) {
{
(void)({ const Value t78739[] = {G.slotB_5150, (less(get(t_37951, NM(189), SITE(50617)), Value(0.0), 1) ? (less(get(t_37951, NM(1918), SITE(50616)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540))}; call(G.text_5154, undefined, t78739, uint32_t(2)); });
(void)({ const bool t78740 = false; set(G.slotB_5150, NM(2250), Value(t78740), SITE(50618)); t78740; });
(void)({ const Value t78741 = get(G.slotB_5150, NM(43), SITE(50619)); ({ const Value t78742[] = {TX(1437), Value(less(get(t_37951, NM(1918), SITE(50620)), Value(0.1), 1))}; invoke(t78741, NM(44), SITE(50621), t78742, uint32_t(2)); }); });
(void)({ Value t78744 = get(get(G.slotB_5150, NM(2226), SITE(50623)), NM(46), SITE(50624)); ({ const Value t78743 = add(get(t_37951, NM(189), SITE(50622)), TX(4424)); set(t78744, NM(51), t78743, SITE(50625)); t78743; }); });
}
} else {
{
if (truthy(get(G.slotB_5150, NM(2226), SITE(50626)))) { (void)({ const double t78745 = 0.0; set(get(get(G.slotB_5150, NM(2226), SITE(50627)), NM(46), SITE(50628)), NM(51), Value(t78745), SITE(50629)); t78745; });
 }
(void)({ const Value t78746[] = {G.slotB_5150, ((ch2_37962 && less(ph_37953, Value(2.0), 3)) ? (equal(get(t_37951, NM(1630), SITE(50631)), Value(1.0)) ? TX(4541) : (equal(get(t_37951, NM(1630), SITE(50630)), Value(2.0)) ? TX(4542) : TX(4543))) : ({ const Value t78747[] = {t_37951, am_37960}; call(G.lower_5158, undefined, t78747, uint32_t(2)); }))}; call(G.text_5154, undefined, t78746, uint32_t(2)); });
(void)({ const Value t78748 = get(G.slotB_5150, NM(43), SITE(50632)); ({ const Value t78749[] = {TX(1437), Value(((((!!truthy(tips_37956) && ch2_37962) && equal(ph_37953, Value(3.0))) && equal(get(t_37951, NM(1630), SITE(50633)), Value(0.0))) && ({ Value t78750 = get(t_37951, NM(1739), SITE(50634)); less(t78750, get(get(get(G.S36_4958, NM(907), SITE(50635)), NM(1413), SITE(50636)), NM(2251), SITE(50637)), 0); })))}; invoke(t78748, NM(44), SITE(50638), t78749, uint32_t(2)); }); });
(void)({ Value t78754 = G.slotB_5150; ({ const Value t78753 = ({ const bool t78752 = ((ch2_37962 && less(ph_37953, Value(2.0), 3)) && less(get(t_37951, NM(1630), SITE(50639)), Value(0.0), 1)); t78752 ? Value(t78752) : ({ const Value t78751 = am_37960; !truthy(t78751) ? t78751 : Value(less(get(t_37951, NM(57), SITE(50640)), Value(0.0), 0)); }); }); set(t78754, NM(2250), t78753, SITE(50641)); t78753; }); });
}
}
}
if (truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0)))) {
{
Value k_37967 = ({ const Value t78755[] = {TX(4497)}; call(G.__4931, undefined, t78755, uint32_t(1)); }); bool pw_37968 = less(get(t_37951, NM(1374), SITE(50642)), Value(0.0), 1);
(void)({ const Value t78756[] = {k_37967, ((dead2_37958 && !truthy(get(G.S36_4958, NM(2158), SITE(50647)))) ? ((st4_37952 && less(get(get(G.S36_4958, NM(2184), SITE(50643)), NM(2185), SITE(50644)), Value(2.0), 0)) ? TX(4544) : TX(4545)) : (less(get(t_37951, NM(2252), SITE(50646)), Value(0.0), 1) ? TX(4535) : ((!pw_37968 && !truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0)))) ? TX(4546) : (less(get(t_37951, NM(2178), SITE(50645)), Value(0.0), 1) ? TX(4534) : (truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537))))))}; call(G.text_5154, undefined, t78756, uint32_t(2)); });
(void)({ const Value t78757 = get(k_37967, NM(43), SITE(50648)); ({ const Value t78758[] = {TX(4435), Value((!pw_37968 || !less(get(t_37951, NM(2178), SITE(50649)), Value(0.0), 1)))}; invoke(t78757, NM(44), SITE(50650), t78758, uint32_t(2)); }); });
(void)({ const Value t78759 = get(k_37967, NM(43), SITE(50651)); ({ const Value t78760[] = {TX(1437), Value(less(get(t_37951, NM(2252), SITE(50652)), Value(0.0), 1))}; invoke(t78759, NM(44), SITE(50653), t78760, uint32_t(2)); }); });
bool burn_37969 = ((st4_37952 && equal(ph_37953, Value(0.0))) && !truthy(call(G.weak_5040, undefined, nullptr, uint32_t(0))));
(void)({ Value t78762 = G.slotA_5149; ({ const bool t78761 = (!burn_37969 && !((ch2_37962 && less(ph_37953, Value(2.0), 3)) && less(ph_37953, Value(4.0), 0))); set(t78762, NM(928), Value(t78761), SITE(50654)); t78761; }); });
if (burn_37969) {
{
(void)({ const Value t78763[] = {G.slotA_5149, TX(4533)}; call(G.text_5154, undefined, t78763, uint32_t(2)); });
(void)({ Value t78765 = G.slotA_5149; ({ const bool t78764 = less(get(t_37951, NM(1780), SITE(50655)), Value(0.0), 2); set(t78765, NM(2250), Value(t78764), SITE(50656)); t78764; }); });
(void)({ const Value t78766 = get(G.slotA_5149, NM(43), SITE(50657)); ({ const Value t78767[] = {TX(4435), Value((!!truthy(tips_37956) && less(({ const Value t78768[] = {t_37951}; call(G.warmth_4988, undefined, t78768, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t78766, NM(44), SITE(50658), t78767, uint32_t(2)); }); });
(void)({ const Value t78769 = get(G.slotA_5149, NM(43), SITE(50659)); ({ const Value t78770[] = {TX(1957), Value(less(get(t_37951, NM(386), SITE(50660)), Value(0.2), 1))}; invoke(t78769, NM(44), SITE(50661), t78770, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5149, NM(928), SITE(50662)))) {
{
(void)({ const Value t78771[] = {G.slotA_5149, (equal(get(t_37951, NM(1630), SITE(50664)), Value(1.0)) ? TX(4541) : (equal(get(t_37951, NM(1630), SITE(50663)), Value(2.0)) ? TX(4542) : TX(4543)))}; call(G.text_5154, undefined, t78771, uint32_t(2)); });
(void)({ Value t78773 = G.slotA_5149; ({ const bool t78772 = less(get(t_37951, NM(1630), SITE(50665)), Value(0.0), 1); set(t78773, NM(2250), Value(t78772), SITE(50666)); t78772; }); });
(void)({ const Value t78774 = get(G.slotA_5149, NM(43), SITE(50667)); ({ const Value t78775[] = {TX(4435), Value((((!!truthy(tips_37956) && equal(ph_37953, Value(3.0))) && equal(get(t_37951, NM(1630), SITE(50668)), Value(0.0))) && ({ Value t78776 = get(t_37951, NM(1739), SITE(50669)); less(t78776, get(get(get(G.S36_4958, NM(907), SITE(50670)), NM(1413), SITE(50671)), NM(2251), SITE(50672)), 0); })))}; invoke(t78774, NM(44), SITE(50673), t78775, uint32_t(2)); }); });
}
}
}
(void)({ Value t78779 = ({ const Value t78777[] = {TX(4496)}; call(G.__4931, undefined, t78777, uint32_t(1)); }); ({ const bool t78778 = (!truthy(get(G.slotA_5149, NM(928), SITE(50674))) || !!truthy(get(get(G.S36_4958, NM(907), SITE(50675)), NM(904), SITE(50676)))); set(t78779, NM(928), Value(t78778), SITE(50677)); t78778; }); });
(void)({ Value t78781 = G.slotB_5150; ({ const bool t78780 = !!truthy(get(get(G.S36_4958, NM(907), SITE(50678)), NM(904), SITE(50679))); set(t78781, NM(928), Value(t78780), SITE(50680)); t78780; }); });
(void)({ const Value t78782[] = {G.slotB_5150, ({ const Value t78783[] = {t_37951, am_37960}; call(G.lower_5158, undefined, t78783, uint32_t(2)); })}; call(G.text_5154, undefined, t78782, uint32_t(2)); });
(void)({ Value t78786 = G.slotB_5150; ({ const Value t78785 = ({ const Value t78784 = am_37960; !truthy(t78784) ? t78784 : Value(less(get(t_37951, NM(57), SITE(50681)), Value(0.0), 0)); }); set(t78786, NM(2250), t78785, SITE(50682)); t78785; }); });
(void)({ const Value t78787 = get(G.slotB_5150, NM(43), SITE(50683)); ({ const Value t78788[] = {TX(1437)}; invoke(t78787, NM(2240), SITE(50684), t78788, uint32_t(1)); }); });
(void)({ const Value t78790 = get(({ const Value t78789[] = {TX(4529)}; call(G.__4931, undefined, t78789, uint32_t(1)); }), NM(43), SITE(50685)); ({ const Value t78791[] = {TX(2984)}; invoke(t78790, NM(2240), SITE(50686), t78791, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t78793 = true; set(({ const Value t78792[] = {TX(4496)}; call(G.__4931, undefined, t78792, uint32_t(1)); }), NM(928), Value(t78793), SITE(50687)); t78793; });
(void)({ const bool t78794 = false; set(G.slotB_5150, NM(928), Value(t78794), SITE(50688)); t78794; });
}
}
(void)({ Value t78797 = G.up5_5151; ({ const Value t78796 = ({ const Value t78795 = am_37960; !truthy(t78795) ? t78795 : Value(less(get(t_37951, NM(57), SITE(50689)), Value(0.0), 1)); }); set(t78797, NM(2250), t78796, SITE(50690)); t78796; }); });
(void)({ const Value t78798 = get(G.up5_5151, NM(43), SITE(50691)); ({ const Value t78799[] = {TX(4547), ({ const Value t78800 = am_37960; !truthy(t78800) ? t78800 : Value(less(get(t_37951, NM(57), SITE(50692)), Value(0.0), 1)); })}; invoke(t78798, NM(44), SITE(50693), t78799, uint32_t(2)); }); });
(void)({ Value t78803 = ({ const Value t78801[] = {TX(4497)}; call(G.__4931, undefined, t78801, uint32_t(1)); }); ({ const bool t78802 = !truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))); set(t78803, NM(928), Value(t78802), SITE(50694)); t78802; }); });
{
Value l_37970 = ({ const Value t78804[] = {TX(4548)}; call(G.__4931, undefined, t78804, uint32_t(1)); });
(void)({ const bool t78805 = ((!equal(get(G.S36_4958, NM(997), SITE(50695)), TX(2607)) || !!truthy(get(G.S36_4958, NM(2158), SITE(50696)))) || less(get(t_37951, NM(1739), SITE(50697)), Value(15.0), 1)); set(l_37970, NM(928), Value(t78805), SITE(50698)); t78805; });
if (({ Value t78807 = get(get(l_37970, NM(2224), SITE(50699)), NM(283), SITE(50700)); !equal(t78807, ({ Value t78806 = G.LANDS4_4082; element(t78806, get(get(G.tour_5121, NM(328), SITE(50701)), NM(287), SITE(50702))); })); })) {
{
(void)({ Value t78810 = get(l_37970, NM(2224), SITE(50705)); ({ const Value t78809 = ({ Value t78808 = G.LANDS4_4082; element(t78808, get(get(G.tour_5121, NM(328), SITE(50703)), NM(287), SITE(50704))); }); set(t78810, NM(283), t78809, SITE(50706)); t78809; }); });
(void)({ Value t78812 = get(l_37970, NM(2253), SITE(50709)); ({ const Value t78811 = get(get(l_37970, NM(2224), SITE(50707)), NM(283), SITE(50708)); set(t78812, NM(2172), t78811, SITE(50710)); t78811; }); });
}
}
}
(void)({ Value t78815 = ({ const Value t78813[] = {TX(4498)}; call(G.__4931, undefined, t78813, uint32_t(1)); }); ({ const bool t78814 = !!truthy(get(get(G.S36_4958, NM(907), SITE(50711)), NM(904), SITE(50712))); set(t78815, NM(928), Value(t78814), SITE(50713)); t78814; }); });
(void)({ const Value t78816[] = {({ const Value t78817[] = {TX(4496)}; call(G.__4931, undefined, t78817, uint32_t(1)); }), call(G.handName_5008, undefined, nullptr, uint32_t(0))}; call(G.text_5154, undefined, t78816, uint32_t(2)); });
(void)({ const Value t78819 = get(({ const Value t78818[] = {TX(4496)}; call(G.__4931, undefined, t78818, uint32_t(1)); }), NM(43), SITE(50714)); ({ const Value t78820[] = {TX(1957), G.handOn_5009}; invoke(t78819, NM(44), SITE(50715), t78820, uint32_t(2)); }); });
(void)({ const Value t78821 = get(G.slotA_5149, NM(43), SITE(50716)); ({ const Value t78822[] = {TX(1957), ({ const Value t78824 = ({ const bool t78823 = !truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0))); !t78823 ? Value(t78823) : G.handOn_5009; }); !truthy(t78824) ? t78824 : Value(!idle5_37959); })}; invoke(t78821, NM(44), SITE(50717), t78822, uint32_t(2)); }); });
if (({ Value t78828 = get(get(G.up5_5151, NM(2224), SITE(50718)), NM(283), SITE(50719)); !equal(t78828, ({ Value t78827 = get(G.up5_5151, NM(2224), SITE(50720)); ({ const Value t78826 = ({ const Value t78825[] = {t_37951, am_37960}; call(G.higher_5159, undefined, t78825, uint32_t(2)); }); set(t78827, NM(283), t78826, SITE(50721)); t78826; }); })); })) {
(void)({ Value t78830 = get(G.up5_5151, NM(2253), SITE(50724)); ({ const Value t78829 = get(get(G.up5_5151, NM(2224), SITE(50722)), NM(283), SITE(50723)); set(t78830, NM(2172), t78829, SITE(50725)); t78829; }); });
}
(void)({ const Value t78832 = get(({ const Value t78831[] = {TX(4500)}; call(G.__4931, undefined, t78831, uint32_t(1)); }), NM(43), SITE(50726)); ({ const Value t78833[] = {TX(1957), Value(less(get(t_37951, NM(386), SITE(50727)), Value(0.2), 1))}; invoke(t78832, NM(44), SITE(50728), t78833, uint32_t(2)); }); });
if (less(get(tn_37954, NM(1918), SITE(50729)), Value(0.0), 1)) {
{
Value g_37971 = ({ const Value t78834[] = {TX(4549)}; call(G.__4931, undefined, t78834, uint32_t(1)); }); Value s2_37972 = (truthy(({ const Value t78835 = call(G.live2_5007, undefined, nullptr, uint32_t(0)); !truthy(t78835) ? t78835 : bot_37961; })) ? (less(get(t_37951, NM(189), SITE(50731)), Value(0.0), 1) ? (less(get(t_37951, NM(1918), SITE(50730)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540)) : TX(4550));
if (!equal(get(g_37971, NM(2172), SITE(50732)), s2_37972)) {
(void)({ const Value t78836 = s2_37972; set(g_37971, NM(2172), t78836, SITE(50733)); t78836; });
}
}
}
(void)({ const Value t78837 = get(G.up5_5151, NM(43), SITE(50734)); ({ const Value t78838[] = {TX(4551), Value((((!!truthy(light4_37957) && less(get(t_37951, NM(2254), SITE(50735)), Value(0.0), 1)) && ({ Value t78840 = get(t_37951, NM(28), SITE(50736)); less(t78840, Value(({ Value t78839 = get(t_37951, NM(2254), SITE(50737)); (num(t78839) - (num(get(t_37951, NM(1749), SITE(50738))) * 0.02)); })), 1); })) && !truthy(get(t_37951, NM(2248), SITE(50739)))))}; invoke(t78837, NM(44), SITE(50740), t78838, uint32_t(2)); }); });
if (((!st4_37952 && equal(get(get(G.S36_4958, NM(2184), SITE(50741)), NM(2185), SITE(50742)), Value(0.0))) && ((dead2_37958 || less(get(t_37951, NM(1800), SITE(50743)), Value(0.0), 2)) || less(get(t_37951, NM(1939), SITE(50744)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_4958, NM(2255), SITE(50745)))) {
(void)({ Value t78842 = G.S36_4958; ({ const Value t78841 = get(t_37951, NM(89), SITE(50746)); set(t78842, NM(2255), t78841, SITE(50747)); t78841; }); });
} else {
if ((({ double t78844 = ({ Value t78843 = get(t_37951, NM(89), SITE(50748)); (num(t78843) - num(get(G.S36_4958, NM(2255), SITE(50749)))); }); (t78844 > (truthy(get(get(G.S36_4958, NM(1012), SITE(50750)), NM(2230), SITE(50751))) ? 14.0 : 4.0)); }) || ({ Value t78845 = get(t_37951, NM(89), SITE(50752)); less(t78845, get(G.S36_4958, NM(2255), SITE(50753)), 0); }))) {
{
(void)({ const double t78846 = 0.0; set(G.S36_4958, NM(2255), Value(t78846), SITE(50754)); t78846; });
(void)f5372();
if (dead2_37958) {
(void)({ const Value t78847 = G.host3_4939; ({ const Value t78848[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78847, NM(2174), SITE(50755), t78848, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t78849 = 0.0; set(G.S36_4958, NM(2255), Value(t78849), SITE(50756)); t78849; });
}
Value fixIt_37963 = (equal(get(get(G.S36_4958, NM(2184), SITE(50759)), NM(2185), SITE(50760)), Value(0.0)) ? TX(4552) : ((equal(get(get(G.S36_4958, NM(2184), SITE(50757)), NM(2185), SITE(50758)), Value(1.0)) && st4_37952) ? TX(4553) : TX(4554)));
if (st4_37952) {
{
if (less(get(t_37951, NM(1780), SITE(50761)), Value(0.0), 2)) {
(void)({ const Value t78850[] = {add(TX(4555), fixIt_37963), TX(2574)}; call(G.say3_6148, undefined, t78850, uint32_t(2)); });
} else {
if (less(get(t_37951, NM(1800), SITE(50762)), Value(0.0), 2)) {
(void)({ const Value t78851[] = {add(TX(4556), fixIt_37963), TX(2574)}; call(G.say3_6148, undefined, t78851, uint32_t(2)); });
} else {
if (truthy(({ const bool t78852 = (((equal(ph_37953, Value(0.0)) && !idle5_37959) && !equal(get(t_37951, NM(57), SITE(50763)), Value(1.0))) && !truthy(get(t_37951, NM(2248), SITE(50764)))); !t78852 ? Value(t78852) : call(G.pro_5003, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t78853[] = {TX(4557), TX(26)}; call(G.say3_6148, undefined, t78853, uint32_t(2)); });
} else {
if ((equal(ph_37953, Value(0.0)) && idle5_37959)) {
(void)({ const Value t78854[] = {({ const Value t78855[] = {t_37951}; call(G.wake4_5160, undefined, t78855, uint32_t(1)); }), (less(get(t_37951, NM(2252), SITE(50765)), Value(0.0), 1) ? TX(2606) : TX(26))}; call(G.say3_6148, undefined, t78854, uint32_t(2)); });
} else {
if ((idle5_37959 && less(ph_37953, Value(4.0), 0))) {
(void)({ const Value t78856[] = {(less(get(t_37951, NM(2243), SITE(50766)), Value(0.0), 2) ? TX(4558) : TX(4559)), TX(2574)}; call(G.say3_6148, undefined, t78856, uint32_t(2)); });
} else {
if (truthy(({ const bool t78858 = (equal(ph_37953, Value(0.0)) && less(get(t_37951, NM(386), SITE(50767)), Value(0.1), 0)); !t78858 ? Value(t78858) : ({ const Value t78857[] = {get(t_37951, NM(2256), SITE(50768)), get(get(G.S36_4958, NM(2184), SITE(50769)), NM(2186), SITE(50770))}; call(G.word_265, undefined, t78857, uint32_t(2)); }); }))) {
(void)({ Arr* t78859 = array(1); spread(t78859, ({ const Value t78860[] = {get(t_37951, NM(2256), SITE(50771)), get(get(G.S36_4958, NM(2184), SITE(50772)), NM(2186), SITE(50773))}; call(G.word_265, undefined, t78860, uint32_t(2)); })); const Value t78859r = call(G.say3_6148, undefined, t78859->a, uint32_t(t78859->n)); keep(t78859); t78859r; });
} else {
if (!truthy(tips_37956)) {
(void)({ const Value t78861[] = {(equal(ph_37953, Value(0.0)) ? glue({TX(4560), ({ const Value t78862 = G.U_106; ({ const Value t78863[] = {TX(4561), get(t_37951, NM(2257), SITE(50774))}; invoke(t78862, NM(283), SITE(50775), t78863, uint32_t(2)); }); })}) : ((equal(ph_37953, Value(3.0)) && less(get(t_37951, NM(961), SITE(50776)), Value(0.8), 0)) ? TX(4562) : TX(26))), (equal(ph_37953, Value(3.0)) ? TX(4563) : TX(26))}; call(G.say3_6148, undefined, t78861, uint32_t(2)); });
} else {
if (equal(ph_37953, Value(0.0))) {
{
Value w_37974 = ({ const Value t78864[] = {t_37951}; call(G.warmth_4988, undefined, t78864, uint32_t(1)); }); Value T4_37975 = glue({TX(4560), ({ const Value t78865 = G.U_106; ({ const Value t78866[] = {TX(4561), get(t_37951, NM(2257), SITE(50777))}; invoke(t78865, NM(283), SITE(50778), t78866, uint32_t(2)); }); })});
(void)({ const Value t78867[] = {(truthy(({ const bool t78871 = less(w_37974, Value(0.0), 0); !t78871 ? Value(t78871) : call(G.weak_5040, undefined, nullptr, uint32_t(0)); })) ? glue({T4_37975, TX(4564)}) : (less(w_37974, Value(0.0), 0) ? glue({T4_37975, TX(4565), ({ const Value t78868 = G.U_106; ({ const Value t78869[] = {TX(4561), Value(std::ceil(num(({ const Value t78870 = get(t_37951, NM(2258), SITE(50779)); !t78870.none() ? t78870 : Value(78.0); }))))}; invoke(t78868, NM(283), SITE(50780), t78869, uint32_t(2)); }); }), TX(4566)}) : (less(w_37974, Value(0.0), 1) ? glue({T4_37975, TX(4567)}) : glue({T4_37975, TX(4568)})))), (truthy(w_37974) ? TX(26) : TX(2606))}; call(G.say3_6148, undefined, t78867, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t78874 = equal(ph_37953, Value(1.0)); !t78874 ? Value(t78874) : ({ const Value t78872 = G.runs3_5127; ({ const Value t78873[] = {t_37951}; invoke(t78872, NM(1639), SITE(50781), t78873, uint32_t(1)); }); }); }))) {
(void)({ const Value t78875[] = {({ const Value t78876 = G.runs3_5127; ({ const Value t78877[] = {t_37951}; invoke(t78876, NM(1639), SITE(50782), t78877, uint32_t(1)); }); }), TX(4563)}; call(G.say3_6148, undefined, t78875, uint32_t(2)); });
} else {
if (equal(ph_37953, Value(1.0))) {
(void)({ const Value t78878[] = {TX(4569)}; call(G.say3_6148, undefined, t78878, uint32_t(1)); });
} else {
if (equal(ph_37953, Value(2.0))) {
(void)({ const Value t78879[] = {((equal(get(t_37951, NM(57), SITE(50783)), Value(0.0)) && !truthy(get(t_37951, NM(2248), SITE(50784)))) ? TX(4570) : TX(26))}; call(G.say3_6148, undefined, t78879, uint32_t(1)); });
} else {
if (equal(ph_37953, Value(3.0))) {
(void)({ const Value t78880[] = {((ch2_37962 && equal(get(t_37951, NM(1630), SITE(50798)), Value(0.0))) ? (({ Value t78883 = get(t_37951, NM(1739), SITE(50790)); less(t78883, get(get(get(G.S36_4958, NM(907), SITE(50791)), NM(1413), SITE(50792)), NM(2251), SITE(50793)), 1); }) ? glue({TX(4571), ({ const Value t78881 = G.U_106; ({ const Value t78882[] = {get(get(get(G.S36_4958, NM(907), SITE(50785)), NM(1413), SITE(50786)), NM(2251), SITE(50787))}; invoke(t78881, NM(321), SITE(50788), t78882, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(50789)), TX(4572)}) : TX(4573)) : (less(get(t_37951, NM(1939), SITE(50797)), Value(0.0), 1) ? TX(4574) : ((less(get(t_37951, NM(954), SITE(50795)), Value(0.4), 1) && !truthy(get(t_37951, NM(2259), SITE(50796)))) ? TX(4575) : (less(get(t_37951, NM(961), SITE(50794)), Value(0.8), 0) ? TX(4562) : TX(4576))))), ((less(get(t_37951, NM(954), SITE(50799)), Value(0.4), 1) || less(get(t_37951, NM(961), SITE(50800)), Value(0.8), 0)) ? TX(4563) : TX(26))}; call(G.say3_6148, undefined, t78880, uint32_t(2)); });
} else {
if (less(ph_37953, Value(4.0), 3)) {
(void)({ const Value t78884[] = {TX(26)}; call(G.say3_6148, undefined, t78884, uint32_t(1)); });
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
}
if ((equal(ph_37953, Value(0.0)) && !idle5_37959)) {
(void)({ const Value t78885 = G.pa_4940; ({ const Value t78886[] = {TX(217), TX(4577), TX(3796), (less(get(t_37951, NM(2179), SITE(50801)), Value(45.0), 0) ? TX(4578) : TX(4579))}; invoke(t78885, NM(1748), SITE(50802), t78886, uint32_t(4)); }); });
}
if ((((equal(ph_37953, Value(2.0)) && !truthy(get(get(G.S36_4958, NM(2201), SITE(50803)), NM(829), SITE(50804)))) && less(get(t_37951, NM(1621), SITE(50805)), Value(1.0), 1)) && less(get(t_37951, NM(1621), SITE(50806)), Value(25.0), 0))) {
{
if (less(get(t_37951, NM(1900), SITE(50807)), Value(0.6), 1)) {
{
(void)({ const double t78887 = 1.0; set(get(G.S36_4958, NM(2201), SITE(50808)), NM(829), Value(t78887), SITE(50809)); t78887; });
(void)({ const Value t78888 = G.pa_4940; ({ const Value t78889[] = {Value(0.0), TX(4580)}; invoke(t78888, NM(944), SITE(50810), t78889, uint32_t(2)); }); });
}
} else {
if ((({ Value t78890 = get(t_37951, NM(28), SITE(50811)); less(t78890, Value((num(get(get(G.S36_4958, NM(907), SITE(50812)), NM(1748), SITE(50813))) * 1.25)), 0); }) && less(get(t_37951, NM(653), SITE(50814)), Value(0.5), 1))) {
{
(void)({ const double t78891 = 1.0; set(get(G.S36_4958, NM(2201), SITE(50815)), NM(829), Value(t78891), SITE(50816)); t78891; });
(void)({ const Value t78892 = G.pa_4940; ({ const Value t78893[] = {Value(0.0), TX(4581)}; invoke(t78892, NM(944), SITE(50817), t78893, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_37953, Value(0.0)) && !idle5_37959) && !truthy(get(get(G.S36_4958, NM(2201), SITE(50818)), NM(275), SITE(50819)))) && less(get(G.S36_4958, NM(647), SITE(50820)), Value(0.3), 1)) && less(get(t_37951, NM(1621), SITE(50821)), Value((-3.0)), 1)) && less(get(t_37951, NM(1739), SITE(50822)), Value(0.3), 1))) {
{
(void)({ const double t78894 = 1.0; set(get(G.S36_4958, NM(2201), SITE(50823)), NM(275), Value(t78894), SITE(50824)); t78894; });
(void)({ const Value t78895 = G.pa_4940; ({ const Value t78896[] = {Value(0.0), TX(4582)}; invoke(t78895, NM(944), SITE(50825), t78896, uint32_t(2)); }); });
}
}
if (less(ph_37953, Value(1.0), 3)) {
(void)f5427(t_37951);
}
bool over18_37973 = (((less(ph_37953, Value(1.0), 3) && less(ph_37953, Value(4.0), 0)) && less(get(t_37951, NM(1739), SITE(50826)), Value(1.0), 0)) && ((dead2_37958 || less(get(t_37951, NM(1800), SITE(50827)), Value(0.0), 2)) || less(get(t_37951, NM(2243), SITE(50828)), Value(0.0), 2)));
if (((equal(ph_37953, Value(3.0)) && !truthy(get(get(G.S36_4958, NM(2201), SITE(50829)), NM(2260), SITE(50830)))) && !truthy(get(get(G.S36_4958, NM(100), SITE(50831)), NM(440), SITE(50832))))) {
{
double left_37976 = ({ Value t78898 = ({ Value t78897 = get(get(get(G.S36_4958, NM(907), SITE(50833)), NM(1413), SITE(50834)), NM(1609), SITE(50835)); add(t78897, get(get(get(G.S36_4958, NM(907), SITE(50836)), NM(1413), SITE(50837)), NM(2203), SITE(50838))); }); (num(t78898) - num(get(t_37951, NM(1621), SITE(50839)))); }); double v_37977 = (num(get(t_37951, NM(1739), SITE(50840))) / 3.6);
if ((((((v_37977 * v_37977) / 2.0) / Jmax(1.0, left_37976)) > ((less(get(get(get(G.S36_4958, NM(907), SITE(50841)), NM(1413), SITE(50842)), NM(2261), SITE(50843)), Value(1.0), 0) && !equal(get(t_37951, NM(1630), SITE(50844)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_37951, NM(1739), SITE(50845)), Value(60.0), 1))) {
{
(void)({ const double t78899 = 1.0; set(get(G.S36_4958, NM(2201), SITE(50846)), NM(2260), Value(t78899), SITE(50847)); t78899; });
(void)({ const Value t78900 = G.pa_4940; ({ const Value t78901[] = {Value(0.0), TX(3795)}; invoke(t78900, NM(944), SITE(50848), t78901, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t78903 = ({ const bool t78902 = equal(ph_37953, Value(2.0)); !t78902 ? Value(t78902) : get(G.S36_4958, NM(2204), SITE(50849)); }); !truthy(t78903) ? t78903 : Value(!looseEqual(get(get(G.S36_4958, NM(100), SITE(50850)), NM(425), SITE(50851)), null)); }))) {
{
double q2_37978 = ({ Value t78904 = get(t_37951, NM(1621), SITE(50852)); (num(t78904) / num(get(get(get(G.S36_4958, NM(907), SITE(50853)), NM(1413), SITE(50854)), NM(1609), SITE(50855)))); });
Value d0_37979 = get(get(G.S36_4958, NM(100), SITE(50856)), NM(425), SITE(50857)); double side7_37980 = ((std::fabs(num(d0_37979)) < 0.04) ? 0.0 : (less(d0_37979, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t78905 = side7_37980; !truthy(t78905) ? Value(t78905) : Value(less(get(t_37951, NM(1621), SITE(50858)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t78906 = get(get(G.S36_4958, NM(2201), SITE(50859)), NM(301), SITE(50860)); !truthy(t78906) ? t78906 : Value(!equal(get(get(G.S36_4958, NM(2201), SITE(50861)), NM(301), SITE(50862)), Value(side7_37980))); }))) {
(void)({ const Value t78907 = G.pa_4940; ({ const Value t78908[] = {Value(0.0), ((side7_37980 > 0.0) ? TX(4583) : TX(3085))}; invoke(t78907, NM(944), SITE(50863), t78908, uint32_t(2)); }); });
}
(void)({ const double t78909 = side7_37980; set(get(G.S36_4958, NM(2201), SITE(50864)), NM(301), Value(t78909), SITE(50865)); t78909; });
}
}
if (((q2_37978 > 0.8) && !truthy(get(get(G.S36_4958, NM(2201), SITE(50866)), NM(492), SITE(50867))))) {
{
(void)({ const double t78910 = 1.0; set(get(G.S36_4958, NM(2201), SITE(50868)), NM(492), Value(t78910), SITE(50869)); t78910; });
(void)({ const Value t78911 = G.pa_4940; ({ const Value t78912[] = {Value(0.0), TX(4584)}; invoke(t78911, NM(944), SITE(50870), t78912, uint32_t(2)); }); });
}
}
if (((q2_37978 > 0.5) && !truthy(get(get(G.S36_4958, NM(2201), SITE(50871)), NM(458), SITE(50872))))) {
{
(void)({ const double t78913 = 1.0; set(get(G.S36_4958, NM(2201), SITE(50873)), NM(458), Value(t78913), SITE(50874)); t78913; });
Value d_37981 = get(get(G.S36_4958, NM(100), SITE(50875)), NM(425), SITE(50876));
(void)({ const Value t78914 = G.pa_4940; ({ const Value t78915[] = {Value(0.0), ((std::fabs(num(d_37981)) < 0.08) ? TX(4585) : (less(d_37981, Value(0.0), 0) ? TX(4466) : TX(4521)))}; invoke(t78914, NM(944), SITE(50877), t78915, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_37953, Value(4.0), 3) || over18_37973) && !truthy(get(get(G.S36_4958, NM(100), SITE(50878)), NM(440), SITE(50879))))) {
{
(void)({ const Value t78917 = get(G.S36_4958, NM(100), SITE(50882)); Value t78916 = get(t78917, NM(831), SITE(50880)); if (!truthy(t78916)) { t78916 = ({ const Value t78918 = global(NM(1006), SITE(50883)); invoke(t78918, NM(916), SITE(50884), nullptr, uint32_t(0)); }); set(t78917, NM(831), t78916, SITE(50881)); } t78916; });
double w_37982 = ({ Value t78920 = ({ const Value t78919 = global(NM(1006), SITE(50885)); invoke(t78919, NM(916), SITE(50886), nullptr, uint32_t(0)); }); (num(t78920) - num(get(get(G.S36_4958, NM(100), SITE(50887)), NM(831), SITE(50888)))); });
if (((w_37982 > (truthy(({ const Value t78921 = get(get(G.S36_4958, NM(100), SITE(50889)), NM(2003), SITE(50890)); truthy(t78921) ? t78921 : Value(over18_37973); })) ? 4300.0 : 850.0)) && !truthy(({ const Value t78925 = ({ const bool t78924 = ({ Value t78922 = global(NM(34), SITE(50891)); less(t78922, global(NM(35), SITE(50892)), 1); }); !t78924 ? Value(t78924) : ({ const Value t78923 = G.strip3_4950; invoke(t78923, NM(900), SITE(50893), nullptr, uint32_t(0)); }); }); !truthy(t78925) ? t78925 : Value((w_37982 < 11000.0)); })))) {
(void)f5386(t_37951);
}
}
}
}
} else {
(void)f5428(t_37951);
}
{
bool o_37983 = (equal(get(G.S36_4958, NM(997), SITE(50894)), TX(2607)) && !!truthy(get(G.tour_5121, NM(901), SITE(50895))));
if (!(o_37983 == G.shut2_4968)) {
{
(void)(G.shut2_4968 = o_37983);
(void)({ const Value t78926 = get(G.body2_4932, NM(43), SITE(50896)); ({ const Value t78927[] = {TX(218), Value(o_37983)}; invoke(t78926, NM(44), SITE(50897), t78927, uint32_t(2)); }); });
if (!o_37983) {
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t78930 = ({ const Value t78929 = ({ const bool t78928 = (!o_37983 && G.handSelf_5012); !t78928 ? Value(t78928) : G.handOn_5009; }); !truthy(t78929) ? t78929 : Value(less(get(G.S36_4958, NM(1751), SITE(50898)), Value(0.05), 1)); }); !truthy(t78930) ? t78930 : Value(!truthy(G.aided_4990)); }))) {
{
(void)(G.handSelf_5012 = false);
(void)({ const Value t78931[] = {Value(false)}; call(G.hand4_5013, undefined, t78931, uint32_t(1)); });
}
}
}
Value place7_37964 = ({ const bool t78933 = equal(get(G.S36_4958, NM(997), SITE(50899)), TX(2607)); !t78933 ? Value(t78933) : ({ const Value t78932 = get(G.tour_5121, NM(901), SITE(50900)); truthy(t78932) ? t78932 : get(G.tour_5121, NM(2245), SITE(50901)); }); }); Value tw_37965 = (truthy(({ const bool t78937 = equal(get(G.S36_4958, NM(997), SITE(50903)), TX(2607)); !t78937 ? Value(t78937) : ({ const Value t78936 = place7_37964; truthy(t78936) ? t78936 : Value(((!idle5_37959 && !dead2_37958) && less(get(t_37951, NM(1800), SITE(50904)), Value(0.0), 1))); }); })) ? ({ const Value t78934 = G.tour_5121; ({ const Value t78935[] = {t_37951}; invoke(t78934, NM(1639), SITE(50902), t78935, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_4958, NM(997), SITE(50905)), TX(2607))) {
{
Value fs_37984 = get(get(G.tour_5121, NM(556), SITE(50906)), NM(633), SITE(50907)); bool rs_37985 = ((equal(({ Value t78939; t78939 = ({ const Value t78940 = get(get(G.tour_5121, NM(556), SITE(50908)), NM(635), SITE(50909)); if (t78940.none()) goto L78938; get(t78940, NM(9), SITE(50910)); }); L78938: t78939; }), TX(18)) && !equal(fs_37984, TX(341))) && less(get(t_37951, NM(2243), SITE(50911)), Value(0.0), 1)); Value w_37986 = (truthy(get(G.tour_5121, NM(901), SITE(50913))) ? TX(4586) : (truthy(get(G.tour_5121, NM(2245), SITE(50912))) ? TX(3359) : (rs_37985 ? TX(4587) : TX(4483)))); Value f3_37987 = ({ const Value t78941[] = {TX(4485)}; call(G.__4931, undefined, t78941, uint32_t(1)); });
if (!equal(get(f3_37987, NM(2172), SITE(50914)), w_37986)) {
(void)({ const Value t78942 = w_37986; set(f3_37987, NM(2172), t78942, SITE(50915)); t78942; });
}
bool on13_37988 = (!!truthy(({ Value t78944; t78944 = ({ const Value t78945 = get(G.tour_5121, NM(859), SITE(50916)); if (t78945.none()) goto L78943; get(t78945, NM(478), SITE(50917)); }); L78943: t78944; })) && !truthy(get(get(G.tour_5121, NM(859), SITE(50918)), NM(546), SITE(50919))));
if (!equal(({ const Value t78946 = get(f3_37987, NM(43), SITE(50920)); ({ const Value t78947[] = {TX(4588)}; invoke(t78946, NM(2207), SITE(50921), t78947, uint32_t(1)); }); }), Value(on13_37988))) {
{
(void)({ const Value t78948 = get(f3_37987, NM(43), SITE(50922)); ({ const Value t78949[] = {TX(4588), Value(on13_37988)}; invoke(t78948, NM(44), SITE(50923), t78949, uint32_t(2)); }); });
(void)({ const Value t78950 = f3_37987; ({ const Value t78951[] = {TX(4452), Value(on13_37988)}; invoke(t78950, NM(2217), SITE(50924), t78951, uint32_t(2)); }); });
}
}
(void)({ const Value t78952 = get(f3_37987, NM(43), SITE(50925)); ({ const Value t78953[] = {TX(4435), ({ const Value t78957 = ({ const Value t78956 = ({ const Value t78954 = listed({TX(343), TX(3), TX(342), TX(344), TX(2568), TX(669), TX(18)}); ({ const Value t78955[] = {fs_37984}; invoke(t78954, NM(401), SITE(50926), t78955, uint32_t(1)); }); }); truthy(t78956) ? t78956 : Value(!!truthy(get(G.tour_5121, NM(901), SITE(50927)))); }); truthy(t78957) ? t78957 : Value(less(get(t_37951, NM(2243), SITE(50928)), Value(0.0), 2)); })}; invoke(t78952, NM(44), SITE(50929), t78953, uint32_t(2)); }); });
}
}
if (truthy(tw_37965)) {
(void)({ const Value t78958[] = {element(tw_37965, 0.0), element(tw_37965, 1.0)}; call(G.say3_6148, undefined, t78958, uint32_t(2)); });
} else {
if (!st4_37952) {
(void)({ const Value t78959[] = {(equal(get(G.host3_4939, NM(1982), SITE(50945)), TX(4595)) ? TX(4589) : (less(get(t_37951, NM(1780), SITE(50944)), Value(0.0), 2) ? add(TX(4590), fixIt_37963) : (less(get(t_37951, NM(1800), SITE(50943)), Value(0.0), 2) ? add(TX(4591), fixIt_37963) : (truthy(get(get(G.S36_4958, NM(907), SITE(50941)), NM(904), SITE(50942))) ? TX(26) : (idle5_37959 ? ({ const Value t78960[] = {t_37951}; call(G.wake4_5160, undefined, t78960, uint32_t(1)); }) : (truthy(({ const Value t78972 = ({ const Value t78970 = tips_37956; !truthy(t78970) ? t78970 : Value(less(get(t_37951, NM(2179), SITE(50938)), Value(45.0), 0)); }); !truthy(t78972) ? t78972 : Value(({ Value t78971 = get(t_37951, NM(28), SITE(50939)); less(t78971, Value((num(get(t_37951, NM(1749), SITE(50940))) * 0.6)), 1); })); })) ? TX(4592) : (truthy(({ const Value t78969 = ({ const Value t78968 = ({ const Value t78967 = ({ const Value t78966 = tips_37956; !truthy(t78966) ? t78966 : Value(equal(get(t_37951, NM(57), SITE(50935)), Value(0.0))); }); !truthy(t78967) ? t78967 : get(t_37951, NM(2178), SITE(50936)); }); !truthy(t78968) ? t78968 : Value(!equal(call(G.boxNow_5001, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t78969) ? t78969 : Value(less(get(t_37951, NM(1739), SITE(50937)), Value(2.0), 0)); })) ? TX(4593) : (truthy(({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = ({ const Value t78962 = ({ const Value t78961 = tips_37956; !truthy(t78961) ? t78961 : Value(equal(get(t_37951, NM(57), SITE(50930)), Value(0.0))); }); !truthy(t78962) ? t78962 : get(t_37951, NM(2178), SITE(50931)); }); !truthy(t78963) ? t78963 : Value(less(get(t_37951, NM(1739), SITE(50932)), Value(2.0), 0)); }); !truthy(t78964) ? t78964 : Value(equal(get(G.S36_4958, NM(997), SITE(50933)), TX(1928))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(G.S36_4958, NM(2181), SITE(50934)))); })) ? TX(4594) : TX(26))))))))), ((less(get(t_37951, NM(1780), SITE(50946)), Value(0.0), 2) || less(get(t_37951, NM(1800), SITE(50947)), Value(0.0), 2)) ? TX(2574) : TX(26))}; call(G.say3_6148, undefined, t78959, uint32_t(2)); });
}
}
return undefined;
}
// no 9
Value f5439() { 
return undefined;
}
Value w5439(const Call& c) { (void)c;  return Value(f5439()); }
// pools 864
Value w5552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38374 = c[0]; Value q2_38375 = c[1]; 
for (Walk t80244(get(K_38374, NM(346), SITE(52086))); t80244.next();) { Value u_38376 = t80244.now();
{
if (((!equal(get(u_38376, NM(9), SITE(52087)), TX(212)) || ({ Value t80245 = get(u_38376, NM(85), SITE(52088)); less(t80245, get(K_38374, NM(306), SITE(52089)), 0); })) || ({ Value t80246 = get(u_38376, NM(283), SITE(52090)); less(t80246, get(K_38374, NM(307), SITE(52091)), 1); }))) {
continue;
}
const Value t80247 = K_38374; needObject(t80247); Value c2_38377 = get(t80247, NM(127), SITE(52092)); Value f3_38378 = get(t80247, NM(101), SITE(52093)); Value dz_38379 = get(t80247, NM(409), SITE(52094)); Value PX_38380 = get(t80247, NM(419), SITE(52095)); Value PY_38381 = get(t80247, NM(420), SITE(52096)); Value world_38382 = get(t80247, NM(308), SITE(52097)); double m3_38383 = (num(f3_38378) / num(add(Value(31.0), dz_38379))); double v_38384 = std::fabs(num(get(K_38374, NM(321), SITE(52098)))); double W6_38385 = ((3.0 + (v_38384 * 0.034)) * m3_38383); double H5_38386 = (({ double t80248 = ((1.5 * num(f3_38378)) * 3.4); (t80248 / Jpow(num(add(Value(31.0), dz_38379)), 2.0)); }) * 1.6); double a2_38387 = ({ double t80250 = (0.15 * num(q2_38375)); (t80250 * (1.0 - (0.5 * num(({ const Value t80249[] = {Value(v_38384), Value(20.0), Value(75.0)}; call(G.ease_27, undefined, t80249, uint32_t(3)); }))))); });
{ double X_38388 = ({ double t80252 = (std::ceil((num(get(u_38376, NM(283), SITE(52099))) / 12.0)) * 12.0); Jmax(t80252, (std::floor((num(get(K_38374, NM(306), SITE(52100))) / 12.0)) * 12.0)); });
for (; ({ double t80254 = X_38388; (t80254 < ({ Value t80253 = get(u_38376, NM(85), SITE(52101)); Jmin(num(t80253), num(get(K_38374, NM(307), SITE(52102)))); })); }); (void)(X_38388 = (X_38388 + 12.0))) {
{
Value x_38389 = ({ const Value t80255[] = {Value(X_38388), Value(31.0)}; call(PX_38380, undefined, t80255, uint32_t(2)); }); Value y_38390 = ({ const Value t80256[] = {({ const Value t80257 = world_38382; ({ const Value t80258[] = {Value(X_38388)}; invoke(t80257, NM(481), SITE(52103), t80258, uint32_t(1)); }); }), Value(31.0)}; call(PY_38381, undefined, t80256, uint32_t(2)); });
if ((({ Value t80259 = add(x_38389, Value(W6_38385)); less(t80259, get(get(K_38374, NM(259), SITE(52104)), NM(0), SITE(52105)), 0); }) || ({ double t80260 = (num(x_38389) - W6_38385); less(Value(t80260), get(K_38374, NM(422), SITE(52106)), 1); }))) {
continue;
}
(void)({ const Value t80261 = c2_38377; invoke(t80261, NM(54), SITE(52107), nullptr, uint32_t(0)); });
(void)({ const Value t80262 = c2_38377; ({ const Value t80263[] = {x_38389, y_38390}; invoke(t80262, NM(120), SITE(52108), t80263, uint32_t(2)); }); });
(void)({ const Value t80264 = c2_38377; ({ const Value t80265[] = {Value(W6_38385), Value(H5_38386)}; invoke(t80264, NM(122), SITE(52109), t80265, uint32_t(2)); }); });
Value g_38391 = ({ const Value t80266 = c2_38377; ({ const Value t80267[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t80266, NM(282), SITE(52110), t80267, uint32_t(6)); }); });
(void)({ const Value t80268 = g_38391; ({ const Value t80269[] = {Value(0.0), ({ const Value t80270 = K_38374; ({ const Value t80271[] = {get(K_38374, NM(715), SITE(52111)), Value(a2_38387)}; invoke(t80270, NM(359), SITE(52112), t80271, uint32_t(2)); }); })}; invoke(t80268, NM(68), SITE(52113), t80269, uint32_t(2)); }); });
(void)({ const Value t80272 = g_38391; ({ const Value t80273[] = {Value(1.0), ({ const Value t80274 = K_38374; ({ const Value t80275[] = {get(K_38374, NM(715), SITE(52114)), Value(0.0)}; invoke(t80274, NM(359), SITE(52115), t80275, uint32_t(2)); }); })}; invoke(t80272, NM(68), SITE(52116), t80273, uint32_t(2)); }); });
(void)({ const Value t80276 = g_38391; set(c2_38377, NM(49), t80276, SITE(52117)); t80276; });
(void)({ const Value t80277 = c2_38377; ({ const Value t80278[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t80277, NM(73), SITE(52118), t80278, uint32_t(4)); }); });
(void)({ const Value t80279 = c2_38377; invoke(t80279, NM(61), SITE(52119), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// whirlOf 911
Value w5556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_38419 = c[0]; Value r_38420 = c[1]; 
return (truthy(get(self, NM(1435), SITE(52169))) ? ({ const Value t80321[] = {Value(({ double t80325 = (std::fabs(num(v_38419)) / num(({ const Value t80322 = r_38420; truthy(t80322) ? t80322 : Value(0.33); }))); (t80325 * num(({ const Value t80323[] = {({ const Value t80324 = get(self, NM(934), SITE(52168)); truthy(t80324) ? t80324 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_24, undefined, t80323, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_27, undefined, t80321, uint32_t(3)); }) : Value(0.0));
}
// live 2977
Value w5766(const Call& c) { (void)c;   const Value num22_39110 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value DIN3_39113 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value water5_39106 = c.fn->held_()[4]; const Value clamp50_39103 = c.fn->held_()[5]; const Value clk2_39101 = c.fn->held_()[6];  Value p_39621 = c[0]; Value S37_39622 = c[1]; Value D9_39623 = c[2]; Value v_39624 = c[3]; 
Value t_39625 = get(v_39624, NM(89), SITE(54278)); bool hot3_39626 = ({ Value t83144 = get(v_39624, NM(28), SITE(54279)); less(t83144, get(S37_39622, NM(278), SITE(54280)), 1); }); Value W6_39627 = TX(5119);
if (truthy(({ const Value t83145 = get(v_39624, NM(84), SITE(54281)); !truthy(t83145) ? t83145 : Value(less(get(v_39624, NM(28), SITE(54282)), Value(30.0), 1)); }))) {
(void)({ const Value t83146 = p_39621; ({ const Value t83147[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_39626 ? TX(5120) : TX(4200)), ({ const Value t83148 = p_39621; ({ const Value t83149[] = {S37_39622, Value(0.0)}; invoke(t83148, NM(1361), SITE(54283), t83149, uint32_t(2)); }); }), ({ const Value t83150 = p_39621; ({ const Value t83151[] = {S37_39622, Value(({ Value t83152 = get(v_39624, NM(28), SITE(54284)); Jmin(num(t83152), num(get(S37_39622, NM(412), SITE(54285)))); }))}; invoke(t83150, NM(1361), SITE(54286), t83151, uint32_t(2)); }); })}; invoke(t83146, NM(450), SITE(54287), t83147, uint32_t(7)); }); });
}
{
Value w_39628 = ({ const Value t83153 = p_39621; ({ const Value t83154[] = {S37_39622, Value(({ Value t83155 = get(v_39624, NM(28), SITE(54288)); Jmin(num(t83155), num(get(S37_39622, NM(412), SITE(54289)))); }))}; invoke(t83153, NM(1361), SITE(54290), t83154, uint32_t(2)); }); }); double c2_39629 = std::cos(num(w_39628)); double s2_39630 = std::sin(num(w_39628));
if (truthy(get(v_39624, NM(84), SITE(54291)))) {
(void)({ const Value t83156 = p_39621; ({ const Value t83157[] = {TX(5120), Value(3.2), Value((38.0 + (c2_39629 * 58.0))), Value((s2_39630 * 58.0)), Value((38.0 + (c2_39629 * 89.0))), Value((s2_39630 * 89.0))}; invoke(t83156, NM(92), SITE(54292), t83157, uint32_t(6)); }); });
}
}
if (truthy(get(v_39624, NM(84), SITE(54293)))) {
{
(void)({ const Value t83158[] = {p_39621, get(v_39624, NM(876), SITE(54294)), Value(38.0), Value((-8.0)), Value(34.0), W6_39627, Value(82.0)}; call(num22_39110, undefined, t83158, uint32_t(7)); });
(void)({ const Value t83159 = p_39621; ({ const Value t83160[] = {get(U2_39112, NM(304), SITE(54295)), Value(38.0), Value(18.0), Value(8.6), TX(5117), made(SHAPE(98), {Value(5.0)})}; invoke(t83159, NM(696), SITE(54296), t83160, uint32_t(6)); }); });
(void)({ const Value t83161 = p_39621; ({ const Value t83162[] = {get(v_39624, NM(57), SITE(54297)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t83163 = v_39624; ({ const Value t83164[] = {TX(4807), TX(3607)}; invoke(t83163, NM(365), SITE(54298), t83164, uint32_t(2)); }); }), ({ Obj* t83165 = object(2); copyInto(t83165, DIN3_39113); t83165->put(NM(2399), Value(24.0)); Value{t83165}; })}; invoke(t83161, NM(2429), SITE(54299), t83162, uint32_t(6)); }); });
(void)({ const Value t83168 = listed({listed({Value(4.0), ({ const Value t83166[] = {t_39625, D9_39623}; call(fuel2_39107, undefined, t83166, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t83167[] = {t_39625}; call(water5_39106, undefined, t83167, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t83169[] = {Value(function(w5767, "", 1, {p_39621, clamp50_39103, W6_39627}, 2))}; invoke(t83168, NM(12), SITE(54300), t83169, uint32_t(1)); }); });
}
}
{
Value w_39635 = ({ const Value t83170[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t83171[] = {({ const Value t83172 = get(t_39625, NM(1803), SITE(54301)); !t83172.none() ? t83172 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp50_39103, undefined, t83171, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_39101, undefined, t83170, uint32_t(1)); });
(void)({ const Value t83173 = p_39621; ({ const Value t83174[] = {Value((-100.0)), Value((-8.0)), w_39635, TX(4797), Value(27.0), Value(3.0), TX(5121), Value(6.0)}; invoke(t83173, NM(657), SITE(54302), t83174, uint32_t(8)); }); });
(void)({ const Value t83175 = p_39621; ({ const Value t83176[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1541)}; invoke(t83175, NM(130), SITE(54303), t83176, uint32_t(4)); }); });
(void)({ const Value t83177 = p_39621; ({ const Value t83178[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4916)}; invoke(t83177, NM(450), SITE(54304), t83178, uint32_t(5)); }); });
}
return undefined;
}
// max 3554
Value w5815(const Call& c) { (void)c;     Value r_39992 = c[0]; 
return Value((std::ceil(((num(r_39992) * 1.1) / 1000.0)) * 1000.0));
}
// poly 4899
Value w5897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40576 = c[0]; Value r_40577 = c[1]; Value c2_40578 = c[2]; Value e_40579 = c[3]; Value t85209 = c[4]; if (t85209.undef()) t85209 = Value(1.0); Value ew_40580 = t85209; 
Value x_40581 = get(self, NM(0), SITE(55491));
(void)({ const Value t85210 = self; ({ const Value t85211[] = {q2_40576, r_40577}; invoke(t85210, NM(371), SITE(55492), t85211, uint32_t(2)); }); });
if (truthy(c2_40578)) {
{
(void)({ const Value t85212 = c2_40578; set(x_40581, NM(49), t85212, SITE(55493)); t85212; });
(void)({ const Value t85213 = x_40581; invoke(t85213, NM(74), SITE(55494), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40579)) {
{
(void)({ const Value t85214 = e_40579; set(x_40581, NM(146), t85214, SITE(55495)); t85214; });
(void)({ const Value t85215 = ew_40580; set(x_40581, NM(147), t85215, SITE(55496)); t85215; });
(void)({ const Value t85216 = x_40581; invoke(t85216, NM(150), SITE(55497), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 5384
Value w5950(const Call& c) { (void)c;     Value f3_40858 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_40858))));
}
// live 5469
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value p_40900 = c[0]; Value S37_40901 = c[1]; Value D9_40902 = c[2]; Value v_40903 = c[3]; 
(void)({ const Value t86050 = p_40900; ({ const Value t86051[] = {get(v_40903, NM(57), SITE(56037)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t86052 = v_40903; ({ const Value t86053[] = {TX(5517), TX(5518)}; invoke(t86052, NM(365), SITE(56038), t86053, uint32_t(2)); }); }), TX(5519), made(SHAPE(1024), {Value(18.0)})}; invoke(t86050, NM(2437), SITE(56039), t86051, uint32_t(7)); }); });
(void)({ const Value t86054 = p_40900; ({ const Value t86055[] = {get(v_40903, NM(876), SITE(56040)), Value((-31.0)), Value(60.5), Value(14.5), TX(5517), TX(5519), made(SHAPE(1025), {Value(3.0), Value(33.0)})}; invoke(t86054, NM(2437), SITE(56041), t86055, uint32_t(7)); }); });
(void)({ const Value t86056 = p_40900; ({ const Value t86057[] = {get(v_40903, NM(2438), SITE(56042)), Value((-31.0)), Value(72.8), Value(6.4), TX(5520), made(SHAPE(1026), {Value(1.0), Value(33.0)})}; invoke(t86056, NM(60), SITE(56043), t86057, uint32_t(6)); }); });
(void)({ const Value t86058 = p_40900; ({ const Value t86059[] = {Value((-44.0)), Value(0.0), ({ const Value t86060 = p_40900; ({ const Value t86061[] = {S37_40901, get(v_40903, NM(28), SITE(56044))}; invoke(t86060, NM(1361), SITE(56045), t86061, uint32_t(2)); }); }), TX(4797), Value(86.0), Value(5.6), TX(5521), Value(0.0)}; invoke(t86058, NM(657), SITE(56046), t86059, uint32_t(8)); }); });
(void)({ const Value t86062 = p_40900; ({ const Value t86063[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4844)}; invoke(t86062, NM(130), SITE(56047), t86063, uint32_t(4)); }); });
(void)({ const Value t86064 = p_40900; ({ const Value t86065[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5522)}; invoke(t86064, NM(450), SITE(56048), t86065, uint32_t(5)); }); });
(void)({ const Value t86066 = p_40900; ({ const Value t86067[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86068[] = {get(v_40903, NM(89), SITE(56049)), D9_40902}; call(G.press_178, undefined, t86068, uint32_t(2)); }), TX(5521)}; invoke(t86066, NM(2435), SITE(56050), t86067, uint32_t(7)); }); });
(void)({ const Value t86069 = p_40900; ({ const Value t86070[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86071[] = {get(v_40903, NM(89), SITE(56051))}; call(G.water_176, undefined, t86071, uint32_t(1)); }), TX(5521)}; invoke(t86069, NM(2435), SITE(56052), t86070, uint32_t(7)); }); });
(void)({ const Value t86072 = p_40900; ({ const Value t86073[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86074[] = {get(v_40903, NM(89), SITE(56053))}; call(G.oilP_174, undefined, t86074, uint32_t(1)); }), TX(5521)}; invoke(t86072, NM(2435), SITE(56054), t86073, uint32_t(7)); }); });
return undefined;
}
// back 5826
Value w5979(const Call& c) { (void)c;     Value p_41034 = c[0]; Value S37_41035 = c[1]; 
(void)({ const Value t86623 = p_41034; ({ const Value t86624[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5626), TX(5627)}; invoke(t86623, NM(714), SITE(56388), t86624, uint32_t(7)); }); });
(void)({ const Value t86625 = p_41034; ({ const Value t86626[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5628), Value(1.2)}; invoke(t86625, NM(259), SITE(56389), t86626, uint32_t(8)); }); });
for (Walk t86627(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86627.next();) { const Value t86628 = listOf(t86627.now()); Value a2_41037 = element(t86628, 0.0); Value b_41038 = element(t86628, 1.0);
(void)({ const Value t86629 = p_41034; ({ const Value t86630[] = {a2_41037, b_41038, Value(4.4), add(a2_41037, b_41038)}; invoke(t86629, NM(2445), SITE(56390), t86630, uint32_t(4)); }); });
}
(void)({ const Value t86631 = p_41034; ({ const Value t86632[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t86633 = p_41034; ({ const Value t86634[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t86633, NM(1025), SITE(56391), t86634, uint32_t(3)); }); })}; invoke(t86631, NM(130), SITE(56392), t86632, uint32_t(4)); }); });
(void)({ const Value t86635 = p_41034; ({ const Value t86636[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4804)}; invoke(t86635, NM(130), SITE(56393), t86636, uint32_t(4)); }); });
(void)({ const Value t86637 = p_41034; ({ const Value t86638[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5629), TX(5630)}; invoke(t86637, NM(196), SITE(56394), t86638, uint32_t(5)); }); });
Value S210_41036 = get(S37_41035, NM(278), SITE(56395));
(void)({ const Value t86639 = p_41034; ({ const Value t86640[] = {S37_41035, Value((num(S210_41036) * 0.47)), Value((num(S210_41036) * 0.72)), Value(77.5), Value(7.0), TX(5631)}; invoke(t86639, NM(878), SITE(56396), t86640, uint32_t(6)); }); });
(void)({ const Value t86641 = p_41034; ({ const Value t86642[] = {S37_41035, Value((num(S210_41036) * 0.72)), Value((num(S210_41036) * 0.93)), Value(77.5), Value(7.0), TX(5632)}; invoke(t86641, NM(878), SITE(56397), t86642, uint32_t(6)); }); });
(void)({ const Value t86643 = p_41034; ({ const Value t86644[] = {S37_41035, Value((num(S210_41036) * 0.93)), get(S37_41035, NM(412), SITE(56398)), Value(77.5), Value(7.0), TX(5633)}; invoke(t86643, NM(878), SITE(56399), t86644, uint32_t(6)); }); });
(void)({ const Value t86645 = p_41034; ({ const Value t86646[] = {S37_41035, Value(73.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5273), Value(0.0), TX(5634)})})}; invoke(t86645, NM(2430), SITE(56400), t86646, uint32_t(3)); }); });
(void)({ const Value t86647 = p_41034; ({ const Value t86648[] = {S37_41035, Value(49.0), Value(14.0), TX(5273), made(SHAPE(1034), {made(SHAPE(995), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t86647, NM(2431), SITE(56401), t86648, uint32_t(5)); }); });
(void)({ const Value t86649 = p_41034; ({ const Value t86650[] = {add(TX(5041), get(S37_41035, NM(2432), SITE(56402))), Value((-36.0)), Value(23.0), Value(8.5), TX(5635), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86649, NM(696), SITE(56403), t86650, uint32_t(6)); }); });
(void)({ const Value t86651 = p_41034; ({ const Value t86652[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86651, NM(259), SITE(56404), t86652, uint32_t(7)); }); });
(void)({ const Value t86653 = p_41034; ({ const Value t86654[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86653, NM(259), SITE(56405), t86654, uint32_t(7)); }); });
for (Walk t86655(listed({listed({Value((-60.0)), TX(3546)}), listed({Value(0.0), TX(4755)}), listed({Value(60.0), TX(4751)})})); t86655.next();) { const Value t86656 = listOf(t86655.now()); Value y_41039 = element(t86656, 0.0); Value n3_41040 = element(t86656, 1.0);
{
(void)({ const Value t86657 = p_41034; ({ const Value t86658[] = {Value(94.0), y_41039, Value(28.5), ({ const Value t86659 = p_41034; ({ const Value t86660[] = {Value(94.0), y_41039, Value(28.5)}; invoke(t86659, NM(1025), SITE(56406), t86660, uint32_t(3)); }); })}; invoke(t86657, NM(130), SITE(56407), t86658, uint32_t(4)); }); });
(void)({ const Value t86661 = p_41034; ({ const Value t86662[] = {Value(94.0), y_41039, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1080), {Value(4.0), n3_41040, TX(4804), (equal(y_41039, Value(0.0)) ? TX(5633) : null), Value(8.0)})}; invoke(t86661, NM(1148), SITE(56408), t86662, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6892
Value w6090(const Call& c) { Globals& G = *now_; (void)c;     Value p_41527 = c[0]; Value S37_41528 = c[1]; 
Value x_41529 = get(p_41527, NM(0), SITE(57384));
(void)({ const Value t88147 = x_41529; invoke(t88147, NM(148), SITE(57385), nullptr, uint32_t(0)); });
(void)({ const Value t88148 = x_41529; ({ const Value t88149[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_163)}; invoke(t88148, NM(170), SITE(57386), t88149, uint32_t(7)); }); });
(void)({ const Value t88152 = ({ const Value t88150 = p_41527; ({ const Value t88151[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5215), TX(4844)}; invoke(t88150, NM(1040), SITE(57387), t88151, uint32_t(6)); }); }); set(x_41529, NM(49), t88152, SITE(57388)); t88152; });
(void)({ const Value t88153 = x_41529; invoke(t88153, NM(74), SITE(57389), nullptr, uint32_t(0)); });
(void)({ const Value t88154 = TX(5450); set(x_41529, NM(146), t88154, SITE(57390)); t88154; });
(void)({ const double t88155 = 1.4; set(x_41529, NM(147), Value(t88155), SITE(57391)); t88155; });
(void)({ const Value t88156 = x_41529; invoke(t88156, NM(150), SITE(57392), nullptr, uint32_t(0)); });
(void)({ const Value t88157 = x_41529; invoke(t88157, NM(148), SITE(57393), nullptr, uint32_t(0)); });
(void)({ const Value t88158 = x_41529; ({ const Value t88159[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_163)}; invoke(t88158, NM(170), SITE(57394), t88159, uint32_t(7)); }); });
(void)({ const Value t88160 = TX(5057); set(x_41529, NM(49), t88160, SITE(57395)); t88160; });
(void)({ const Value t88161 = x_41529; invoke(t88161, NM(74), SITE(57396), nullptr, uint32_t(0)); });
for (Walk t88162(listed({Value((-1.0)), Value(1.0)})); t88162.next();) { Value m3_41530 = t88162.now();
{
(void)({ const Value t88163 = p_41527; ({ const Value t88164[] = {Value(((num(m3_41530) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5908), TX(5142), Value(1.2)}; invoke(t88163, NM(259), SITE(57397), t88164, uint32_t(8)); }); });
{ double i_41531 = 0.0;
for (; (i_41531 < 3.0); (i_41531 = (i_41531 + 1.0))) {
(void)({ const Value t88166 = p_41527; ({ const Value t88167[] = {Value(((num(m3_41530) * 146.0) - 8.0)), Value(((-34.0) + (i_41531 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_41531 == 1.0) ? TX(5909) : TX(3416))}; invoke(t88166, NM(259), SITE(57398), t88167, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88168 = p_41527; ({ const Value t88169[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4778)}; invoke(t88168, NM(130), SITE(57399), t88169, uint32_t(4)); }); });
(void)({ const Value t88170 = p_41527; ({ const Value t88171[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t88172 = p_41527; ({ const Value t88173[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t88172, NM(1025), SITE(57400), t88173, uint32_t(3)); }); })}; invoke(t88170, NM(450), SITE(57401), t88171, uint32_t(5)); }); });
(void)({ const Value t88174 = p_41527; ({ const Value t88175[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4778)}; invoke(t88174, NM(130), SITE(57402), t88175, uint32_t(4)); }); });
(void)({ const Value t88176 = p_41527; ({ const Value t88177[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t88178 = p_41527; ({ const Value t88179[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t88178, NM(1025), SITE(57403), t88179, uint32_t(3)); }); })}; invoke(t88176, NM(450), SITE(57404), t88177, uint32_t(5)); }); });
(void)({ const Value t88180 = p_41527; ({ const Value t88181[] = {add(TX(4888), get(S37_41528, NM(2432), SITE(57405))), Value((-50.0)), Value(45.0), Value(7.4), TX(5910)}; invoke(t88180, NM(696), SITE(57406), t88181, uint32_t(5)); }); });
return undefined;
}
// function 7009
Value w6102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_41582 = c[0]; 
return Value(({ Value t88348 = get(e_41582, NM(1), SITE(57515)); equal(t88348, get(self, NM(668), SITE(57516))); }));
}
// kneel 7740
Value w6182(const Call& c) { Globals& G = *now_; (void)c;     Value t_41861 = c[0]; 
return made(SHAPE(1111), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t88886[] = {Value((num(t_41861) * 6.0))}; call(G.sin_238, undefined, t88886, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t88887[] = {Value((num(t_41861) * 6.0))}; call(G.cos_239, undefined, t88887, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// squeeze 7792
Value w6206(const Call& c) { Globals& G = *now_; (void)c;     Value t_41894 = c[0]; 
double u_41895 = (0.5 + (0.5 * num(({ const Value t88948[] = {Value((num(t_41894) * 2.6))}; call(G.sin_238, undefined, t88948, uint32_t(1)); }))));
return made(SHAPE(1121), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_41895))), Value((-0.26))}), Value((0.08 * num(({ const Value t88949[] = {Value((num(t_41894) * 5.0))}; call(G.sin_238, undefined, t88949, uint32_t(1)); })))), Value((0.03 * num(({ const Value t88950[] = {Value((num(t_41894) * 2.6))}; call(G.sin_238, undefined, t88950, uint32_t(1)); }))))});
}
// trundle 7899
Value w6276(const Call& c) { Globals& G = *now_; (void)c;     Value t_41971 = c[0]; 
return made(SHAPE(1109), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t89071[] = {Value((num(t_41971) * 6.0))}; call(G.sin_238, undefined, t89071, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// step 8808
Value w6293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_42005 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_42011 = c[0]; Value pos_42012 = c[1]; Value phase2_42013 = c[2]; 
if ((less(pos_42012, Value((num(get(self, NM(1213), SITE(57997))) - 3.0)), 0) || less(phase2_42013, get(self, NM(2360), SITE(57998)), 0))) {
(void)({ const Value t89125 = self; invoke(t89125, NM(895), SITE(57999), nullptr, uint32_t(0)); });
}
(void)({ const Value t89126 = pos_42012; set(self, NM(1213), t89126, SITE(58000)); t89126; });
(void)({ const Value t89127 = phase2_42013; set(self, NM(2360), t89127, SITE(58001)); t89127; });
(void)({ const Value t89128 = self; const Value t89130 = get(t89128, NM(89), SITE(58002)); const Value t89131 = add(t89130, dt_42011); set(t89128, NM(89), t89131, SITE(58003)); t89131; });
Value what_42014 = ({ const Value t89133 = ({ const Value t89132[] = {pos_42012, phase2_42013}; call(G.call_266, undefined, t89132, uint32_t(2)); }); set(self, NM(286), t89133, SITE(58004)); t89133; }); Value Q_42016 = ({ const Value t89134 = _Helper_42005->v; ({ const Value t89135[] = {what_42014, get(self, NM(89), SITE(58005)), pos_42012}; invoke(t89134, NM(98), SITE(58006), t89135, uint32_t(3)); }); }); Value P14_42017 = ({ const Value t89137 = self; Value t89136 = get(t89137, NM(99), SITE(58007)); if (!truthy(t89136)) { t89136 = Q_42016; set(t89137, NM(99), t89136, SITE(58008)); } t89136; });
(void)({ const Value t89138 = get(Q_42016, NM(101), SITE(58009)); set(self, NM(101), t89138, SITE(58010)); t89138; });
(void)({ const Value t89144 = made(SHAPE(1147), {({ const Value t89139 = listed({Value(0.0), Value(1.0)}); ({ const Value t89140[] = {Value(function(w6295, "", 1, {P14_42017, Q_42016, dt_42011}, 2))}; invoke(t89139, NM(41), SITE(58011), t89140, uint32_t(1)); }); }), ({ const Value t89141 = listed({Value(0.0), Value(1.0)}); ({ const Value t89142[] = {Value(function(w6296, "", 1, {P14_42017, Q_42016, dt_42011}, 2))}; invoke(t89141, NM(41), SITE(58012), t89142, uint32_t(1)); }); }), ({ const Value t89143[] = {get(P14_42017, NM(285), SITE(58013)), get(Q_42016, NM(285), SITE(58014)), Value(f6294(8.0, dt_42011))}; call(G.mix4_258, undefined, t89143, uint32_t(3)); })}); set(self, NM(99), t89144, SITE(58015)); t89144; });
bool flee_42018 = less(pos_42012, Value((num(get(self, NM(283), SITE(58016))) - 1.9)), 1); double so_42019 = ((equal(what_42014, TX(207)) || flee_42018) ? 2.75 : 1.5); double ss_42020 = Jmax(3.4, num(add(pos_42012, Value(2.9)))); Value mo_42021 = ({ const Value t89145[] = {Value((so_42019 - num(get(self, NM(133), SITE(58017))))), Value(((-1.5) * num(dt_42011))), Value(((flee_42018 ? 3.4 : 1.5) * num(dt_42011)))}; call(G.clamp4_257, undefined, t89145, uint32_t(3)); }); Value ms_42022 = ({ const Value t89146[] = {Value((ss_42020 - num(get(self, NM(283), SITE(58018))))), Value(((-1.2) * num(dt_42011))), Value((1.8 * num(dt_42011)))}; call(G.clamp4_257, undefined, t89146, uint32_t(3)); });
(void)({ const Value t89147 = self; const Value t89149 = get(t89147, NM(133), SITE(58019)); const Value t89150 = add(t89149, mo_42021); set(t89147, NM(133), t89150, SITE(58020)); t89150; });
(void)({ const Value t89151 = self; const Value t89153 = get(t89151, NM(283), SITE(58021)); const Value t89154 = add(t89153, ms_42022); set(t89151, NM(283), t89154, SITE(58022)); t89154; });
(void)({ const Value t89157 = (((std::fabs(num(mo_42021)) + std::fabs(num(ms_42022))) > (0.3 * num(dt_42011))) ? ({ Value t89156 = ({ const Value t89155 = get(self, NM(93), SITE(58023)); truthy(t89155) ? t89155 : Value(0.0); }); add(t89156, Value((num(dt_42011) * 8.5))); }) : Value(0.0)); set(self, NM(93), t89157, SITE(58024)); t89157; });
(void)({ const bool t89158 = (std::fabs(num(mo_42021)) > (0.3 * num(dt_42011))); set(self, NM(301), Value(t89158), SITE(58025)); t89158; });
return undefined;
}
// function 9563
Value w6332(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42100 = c.fn->held_()[0]; const Value G14_42101 = c.fn->held_()[1]; const Value world_42099 = c.fn->held_()[2]; const Value key7_42103 = c.fn->held_()[3]; const Value n3_42102 = c.fn->held_()[4];  Value __42105 = c[0]; Value e_42106 = c[1]; 
double a2_42107 = std::ceil((num(add(get(t_42100, NM(283), SITE(58083)), Value(170.0))) / num(G14_42101))); double b_42108 = std::floor(((num(get(t_42100, NM(85), SITE(58084))) - 190.0) / num(G14_42101)));
return Value(std::floor((a2_42107 + (((b_42108 - a2_42107) * num(({ Value t89271 = add(e_42106, Value(0.2)); add(t89271, Value((0.6 * num(({ const Value t89270[] = {get(world_42099, NM(296), SITE(58085)), add(Value(1990.0), e_42106), key7_42103, Value(double(i32(num(get(t_42100, NM(283), SITE(58086)))) | i32(0.0)))}; call(G.hash_28, undefined, t89270, uint32_t(4)); }))))); }))) / num(n3_42102)))));
}
// function 10300
Value w6357(const Call& c) { (void)c;   const Value b_42238 = c.fn->held_()[0];  Value q2_42248 = c[0]; 
return ({ Value t89463 = get(b_42238, NM(283), SITE(58230)); add(t89463, Value((num(q2_42248) * num(get(b_42238, NM(458), SITE(58231)))))); });
}
// lines 10666
Value w6382(const Call& c) { (void)c;   const Value c2_42332 = c.fn->held_()[0]; const Value X_42333 = c.fn->held_()[1]; const Value Y_42334 = c.fn->held_()[2]; const Value x_42327 = c.fn->held_()[3]; const Value m3_42329 = c.fn->held_()[4]; const Value dir_42331 = c.fn->held_()[5]; const Value y_42328 = c.fn->held_()[6];  Value l_42344 = c[0]; Value col_42345 = c[1]; Value w_42346 = c[2]; 
(void)({ const Value t89656 = c2_42332; invoke(t89656, NM(148), SITE(58403), nullptr, uint32_t(0)); });
for (Walk t89657(l_42344); t89657.next();) { Value q2_42347 = t89657.now();
(void)({ const Value t89658 = q2_42347; ({ const Value t89659[] = {Value(function(w6383, "", 2, {c2_42332, X_42333, Y_42334, x_42327, m3_42329, dir_42331, y_42328}, 2))}; invoke(t89658, NM(12), SITE(58404), t89659, uint32_t(1)); }); });
}
(void)({ const Value t89660 = col_42345; set(c2_42332, NM(146), t89660, SITE(58405)); t89660; });
(void)({ const Value t89661 = w_42346; set(c2_42332, NM(147), t89661, SITE(58406)); t89661; });
(void)({ const Value t89662 = c2_42332; invoke(t89662, NM(150), SITE(58407), nullptr, uint32_t(0)); });
return undefined;
}
// function 11002
Value w6413(const Call& c) { (void)c;   const double X_42616 = num(c.fn->held_()[0]);  Value q2_42618 = c[0]; 
return Value(((equal(get(q2_42618, NM(9), SITE(58956)), TX(253)) && (X_42616 > (num(get(q2_42618, NM(283), SITE(58957))) - 40.0))) && less(Value(X_42616), add(get(q2_42618, NM(85), SITE(58958)), Value(40.0)), 0)));
}
// forester 13787
Value w6616(const Call& c) { Globals& G = *now_; (void)c;     Value K_43901 = c[0]; Value q2_43902 = c[1]; Value T4_43903 = c[2]; 
(void)({ const Value t94036 = G.littles2_469; ({ const Value t94037[] = {K_43901, q2_43902, T4_43903}; invoke(t94036, NM(2475), SITE(61397), t94037, uint32_t(3)); }); });
const Value t94038 = K_43901; needObject(t94038); Value c2_43904 = get(t94038, NM(127), SITE(61398)); const Value t94039 = T4_43903; needObject(t94039); Value m3_43905 = get(t94039, NM(361), SITE(61399));
{ double j_43906 = 0.0;
for (; (j_43906 < 4.0); (j_43906 = (j_43906 + 1.0))) {
{
const Value t94044 = listOf(({ const Value t94041 = T4_43903; ({ const Value t94042[] = {({ Value t94043 = add(get(q2_43902, NM(283), SITE(61400)), Value(5.0)); add(t94043, Value((Jmod(j_43906, 3.0) * 0.2))); })}; invoke(t94041, NM(6), SITE(61401), t94042, uint32_t(1)); }); })); Value x_43907 = element(t94044, 0.0); Value y_43908 = element(t94044, 1.0);
(void)({ const Value t94047 = ({ const Value t94045 = T4_43903; ({ const Value t94046[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t94045, NM(74), SITE(61402), t94046, uint32_t(1)); }); }); set(c2_43904, NM(146), t94047, SITE(61403)); t94047; });
(void)({ const double t94048 = Jmax(1.4, (0.34 * num(m3_43905))); set(c2_43904, NM(147), Value(t94048), SITE(61404)); t94048; });
(void)({ const Value t94049 = c2_43904; invoke(t94049, NM(148), SITE(61405), nullptr, uint32_t(0)); });
(void)({ const Value t94050 = c2_43904; ({ const Value t94051[] = {x_43907, Value((num(y_43908) - ((0.2 + (j_43906 * 0.34)) * num(m3_43905))))}; invoke(t94050, NM(149), SITE(61406), t94051, uint32_t(2)); }); });
(void)({ const Value t94052 = c2_43904; ({ const Value t94053[] = {add(x_43907, Value((6.0 * num(m3_43905)))), Value((num(y_43908) - ((0.2 + (j_43906 * 0.34)) * num(m3_43905))))}; invoke(t94052, NM(62), SITE(61407), t94053, uint32_t(2)); }); });
(void)({ const Value t94054 = c2_43904; invoke(t94054, NM(150), SITE(61408), nullptr, uint32_t(0)); });
(void)({ const Value t94057 = ({ const Value t94055 = T4_43903; ({ const Value t94056[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t94055, NM(74), SITE(61409), t94056, uint32_t(1)); }); }); set(c2_43904, NM(49), t94057, SITE(61410)); t94057; });
(void)({ const Value t94058 = get(T4_43903, NM(365), SITE(61411)); set(c2_43904, NM(146), t94058, SITE(61412)); t94058; });
(void)({ const double t94059 = 0.6; set(c2_43904, NM(147), Value(t94059), SITE(61413)); t94059; });
(void)({ const Value t94060 = c2_43904; invoke(t94060, NM(148), SITE(61414), nullptr, uint32_t(0)); });
(void)({ const Value t94061 = c2_43904; ({ const Value t94062[] = {x_43907, Value((num(y_43908) - ((0.2 + (j_43906 * 0.34)) * num(m3_43905)))), Value((0.1 * num(m3_43905))), Value((0.17 * num(m3_43905))), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t94061, NM(170), SITE(61415), t94062, uint32_t(7)); }); });
(void)({ const Value t94063 = c2_43904; invoke(t94063, NM(74), SITE(61416), nullptr, uint32_t(0)); });
(void)({ const Value t94064 = c2_43904; invoke(t94064, NM(150), SITE(61417), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t94065 = K_43901; ({ const Value t94066[] = {add(get(q2_43902, NM(283), SITE(61418)), Value(4.2)), get(q2_43902, NM(298), SITE(61419)), made(SHAPE(1176), {TX(6068), TX(6069), Value(1.0), TX(6070), TX(640), Value(1.0)})}; invoke(t94065, NM(312), SITE(61420), t94066, uint32_t(3)); }); });
return undefined;
}
// saw 15570
Value w6736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44929 = c[0]; Value r_44930 = c[1]; Value s2_44931 = c[2]; 
double n3_44932 = (4.0 + double(i32((num(({ const Value t97073[] = {Value(2.0)}; call(r_44930, undefined, t97073, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_44933 = 9.0; double a2_44934 = (((-n3_44932) * w_44933) / 2.0); Value q2_44935 = ({ Value t97075 = G.BRICKS_495; element(t97075, double(i32((num(({ const Value t97074[] = {Value(3.0)}; call(r_44930, undefined, t97074, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_44936 = 0.0;
for (; (e_44936 < n3_44932); (e_44936 = (e_44936 + 1.0))) {
{
(void)({ const Value t97077 = P14_44929; ({ const Value t97078[] = {listed({listed({Value((a2_44934 + (e_44936 * w_44933))), Value((-1.0))}), listed({Value((a2_44934 + (e_44936 * w_44933))), Value(11.0)}), listed({Value((a2_44934 + ((e_44936 + 1.0) * w_44933))), Value(7.0)}), listed({Value((a2_44934 + ((e_44936 + 1.0) * w_44933))), Value((-1.0))})}), q2_44935}; invoke(t97077, NM(129), SITE(63281), t97078, uint32_t(2)); }); });
(void)({ const Value t97079 = P14_44929; ({ const Value t97080[] = {Value(((a2_44934 + (e_44936 * w_44933)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_44931, Value(e_44936)), made(SHAPE(435), {Value(1.0)})}; invoke(t97079, NM(380), SITE(63282), t97080, uint32_t(10)); }); });
}
} }
if (less(({ const Value t97081[] = {Value(4.0)}; call(r_44930, undefined, t97081, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t97082 = P14_44929; ({ const Value t97083[] = {Value((a2_44934 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t97084[] = {Value(5.0)}; call(r_44930, undefined, t97084, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t97082, NM(381), SITE(63283), t97083, uint32_t(6)); }); });
if (less(({ const Value t97085[] = {Value(6.0)}; call(r_44930, undefined, t97085, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t97086 = P14_44929; ({ const Value t97087[] = {Value((a2_44934 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t97088[] = {Value(5.0)}; call(r_44930, undefined, t97088, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t97086, NM(386), SITE(63284), t97087, uint32_t(7)); }); });
}
}
}
return undefined;
}
// cyclists 16823
Value w6838(const Call& c) { Globals& G = *now_; (void)c;     Value K_45346 = c[0]; Value q2_45347 = c[1]; Value T4_45348 = c[2]; 
if (((less(get(get(K_45346, NM(97), SITE(63810)), NM(465), SITE(63811)), Value((-3.0)), 0) || less(get(get(K_45346, NM(309), SITE(63812)), NM(293), SITE(63813)), Value(0.3), 1)) || less(get(get(K_45346, NM(309), SITE(63814)), NM(294), SITE(63815)), Value(3.0), 0))) {
return undefined;
}
Value g_45349 = ({ const Value t97906[] = {K_45346, Value(110.0), Value(4.4), Value((num(({ const Value t97907 = T4_45348; ({ const Value t97908[] = {Value(1.0)}; invoke(t97907, NM(313), SITE(63816), t97908, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t97906, uint32_t(4)); });
{ double e_45350 = 0.0;
for (; ({ double t97912 = e_45350; (t97912 < (3.0 + double(i32((num(({ const Value t97910 = T4_45348; ({ const Value t97911[] = {Value(2.0)}; invoke(t97910, NM(313), SITE(63817), t97911, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_45350 = (e_45350 + 1.0))) {
(void)({ const Value t97913[] = {K_45346, q2_45347, Value(({ Value t97916 = ({ Value t97914 = get(q2_45347, NM(283), SITE(63818)); add(t97914, get(g_45349, NM(0), SITE(63819))); }); (num(t97916) - (({ Value t97915 = get(g_45349, NM(121), SITE(63820)); (num(t97915) * e_45350); }) * 3.4)); })), get(g_45349, NM(121), SITE(63821)), ({ Value t97917 = get(g_45349, NM(1212), SITE(63822)); add(t97917, Value(e_45350)); }), Value(({ double t97918 = e_45350; (t97918 + double(i32(num(get(q2_45347, NM(302), SITE(63823)))) & i32(3.0))); }))}; call(G.cyc_542, undefined, t97913, uint32_t(6)); });
} }
return undefined;
}
// function 17485
Value w6899(const Call& c) { (void)c;   const Value h4_45738 = c.fn->held_()[0];  Value s2_45739 = c[0]; 
Value m3_45740 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_45741 = (4.0 + double(i32((num(({ const Value t99008[] = {s2_45739, Value(1.0)}; call(h4_45738, undefined, t99008, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_45742 = 0.0;
for (; (i_45742 < n3_45741); (i_45742 = (i_45742 + 1.0))) {
{
double y_45743 = (0.56 + ((0.38 * i_45742) / (n3_45741 - 1.0))); double w_45744 = ({ double t99011 = (0.25 - ((0.15 * i_45742) / n3_45741)); (t99011 * (0.75 + (0.5 * num(({ const Value t99010[] = {s2_45739, Value(i_45742), Value(2.0)}; call(h4_45738, undefined, t99010, uint32_t(3)); }))))); }); double x_45745 = ({ double t99013 = ((num(({ const Value t99012[] = {s2_45739, Value(i_45742), Value(3.0)}; call(h4_45738, undefined, t99012, uint32_t(3)); })) - 0.5) * 0.2); (t99013 * (1.0 - (i_45742 / n3_45741))); }); Value l_45746 = Value(array());
{ double e_45747 = 0.0;
for (; (e_45747 < 14.0); (e_45747 = (e_45747 + 1.0))) {
{
double a2_45748 = (((e_45747 / 14.0) * M_PI) * 2.0); double r_45749 = (0.82 + (0.3 * num(({ const Value t99015[] = {s2_45739, Value(({ double t99016 = (i_45742 * 20.0); (t99016 + e_45747); }))}; call(h4_45738, undefined, t99015, uint32_t(2)); }))));
(void)({ const Value t99017 = l_45746; ({ const Value t99018[] = {listed({Value((x_45745 + ((std::cos(a2_45748) * w_45744) * r_45749))), Value((y_45743 + (((std::sin(a2_45748) * 0.09) * r_45749) * ((std::sin(a2_45748) < 0.0) ? 0.55 : 1.0))))})}; invoke(t99017, NM(5), SITE(64478), t99018, uint32_t(1)); }); });
}
} }
(void)({ const Value t99019 = m3_45740; ({ const Value t99020[] = {l_45746}; invoke(t99019, NM(5), SITE(64479), t99020, uint32_t(1)); }); });
}
} }
return ({ const Value t99021 = global(NM(2), SITE(64480)); ({ const Value t99022[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(465), {m3_45740})}; invoke(t99021, NM(542), SITE(64481), t99022, uint32_t(2)); }); });
}
// do 19819
Value w6980(const Call& c) { (void)c;     Value q2_45977 = c[0]; 
(void)({ const double t99545 = 0.7; set(q2_45977, NM(351), Value(t99545), SITE(64915)); t99545; });
return undefined;
}
// rnd 20476
Value w7046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t100268 = get(self, NM(807), SITE(65661)); invoke(t100268, NM(1282), SITE(65662), nullptr, uint32_t(0)); });
}
// constructor 20928
Value w7084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46457 = c[0]; 
(void)({ const Value t100835 = T4_46457; set(self, NM(807), t100835, SITE(66311)); t100835; });
(void)({ const double t100836 = 1.0; set(self, NM(113), Value(t100836), SITE(66312)); t100836; });
(void)({ const double t100837 = 0.95; set(self, NM(271), Value(t100837), SITE(66313)); t100837; });
return self;
}
// secs 20941
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46462 = c[0]; Value dz_46463 = c[1]; 
return Value((({ double t100849 = (std::fabs(num(dz_46463)) / G.LANE_31); (t100849 / num(({ const Value t100847 = self; ({ const Value t100848[] = {o_46462}; invoke(t100847, NM(1535), SITE(66320), t100848, uint32_t(1)); }); }))); }) + 0.16));
}
// test 20993
Value w7093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46499 = c[0]; Value z0_46500 = c[1]; Value z_46501 = c[2]; Value h4_46502 = c[3]; Value list4_46503 = c[4]; Value gap3_46504 = c[5]; 
double slack_46505 = 99.0; double first3_46506 = 0.0;
Value us_46507 = ({ const Value t100905 = list4_46503; ({ const Value t100906[] = {Value(function(w7094, "", 1, {self}, 2))}; invoke(t100905, NM(469), SITE(66380), t100906, uint32_t(1)); }); }); Value back4_46508 = (({ Value t100913 = ({ Value t100911; t100911 = ({ const Value t100912 = us_46507; if (t100912.none()) goto L100910; get(t100912, NM(85), SITE(66383)); }); L100910: t100911; }); equal(t100913, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t100909 = get(us_46507, NM(85), SITE(66381)); add(t100909, ({ const Value t100907 = self; ({ const Value t100908[] = {o_46499, Value((num(z_46501) - num(z0_46500)))}; invoke(t100907, NM(2443), SITE(66382), t100908, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t100914(list4_46503); t100914.next();) { Value e_46510 = t100914.now();
{
if ((!equal(e_46510, us_46507) && less(get(e_46510, NM(1153), SITE(66384)), back4_46508, 1))) {
continue;
}
bool free4_46511 = (({ double t100915 = (num(z_46501) - num(h4_46502)); (t100915 >= (num(add(get(e_46510, NM(343), SITE(66385)), gap3_46504)) - 0.01)); }) || ({ Value t100916 = add(z_46501, h4_46502); less(t100916, Value(((num(get(e_46510, NM(80), SITE(66386))) - num(gap3_46504)) + 0.01)), 2); })); bool up6_46512 = less(z_46501, Value((num(({ Value t100917 = get(e_46510, NM(80), SITE(66387)); add(t100917, get(e_46510, NM(343), SITE(66388))); })) / 2.0)), 1); double d_46513 = (up6_46512 ? (num(add(add(get(e_46510, NM(343), SITE(66389)), h4_46502), Value(0.05))) - num(z0_46500)) : (num(z0_46500) - ((num(get(e_46510, NM(80), SITE(66390))) - num(h4_46502)) - 0.05)));
if ((free4_46511 && (d_46513 <= 0.0))) {
continue;
}
if (free4_46511) {
{
double s2_46515 = ({ Value t100920 = get(e_46510, NM(1153), SITE(66391)); (num(t100920) - num(({ const Value t100918 = self; ({ const Value t100919[] = {o_46499, Value(d_46513)}; invoke(t100918, NM(2443), SITE(66392), t100919, uint32_t(2)); }); }))); });
if ((s2_46515 >= 0.0)) {
{
if ((s2_46515 < slack_46505)) {
(void)(slack_46505 = s2_46515);
}
continue;
}
}
}
}
if (equal(e_46510, us_46507)) {
return null;
}
double into2_46514 = (less(z_46501, z0_46500, 1) ? (((num(get(e_46510, NM(80), SITE(66393))) - num(h4_46502)) - 0.1) - num(z0_46500)) : (((num(z0_46500) - num(get(e_46510, NM(343), SITE(66394)))) - num(h4_46502)) - 0.1));
if ((into2_46514 <= 0.0)) {
return null;
}
(void)(first3_46506 = ({ double t100924 = first3_46506; Jmax(t100924, (({ Value t100923 = add(get(e_46510, NM(1154), SITE(66395)), Value(0.05)); (num(t100923) - num(({ const Value t100921 = self; ({ const Value t100922[] = {o_46499, Value(into2_46514)}; invoke(t100921, NM(2443), SITE(66396), t100922, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t100925 = first3_46506; set(self, NM(572), Value(t100925), SITE(66397)); t100925; });
return (((slack_46505 < 0.0) || ({ double t100926 = first3_46506; (t100926 > slack_46505); })) ? null : Value(slack_46505));
}
// ok2 21362
bool f7131(Value c3_46721, double top2_46711, Value no_46710, Value me_46693) { 
if ((less(c3_46721, Value((-0.1)), 0) || less(c3_46721, Value(top2_46711), 1))) {
return false;
}
{ double i_46722 = 0.0;
for (; ({ double t101456 = i_46722; less(Value(t101456), lengthOf(no_46710, SITE(66894)), 0); }); (void)(i_46722 = (i_46722 + 3.0))) {
{
if ((less(c3_46721, add(element(no_46710, i_46722), Value(0.000001)), 1) && less(c3_46721, Value((num(element(no_46710, (i_46722 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_46693, add(element(no_46710, i_46722), Value(0.05)), 2) && less(c3_46721, Value((num(element(no_46710, (i_46722 + 1.0))) - 0.000001)), 3)) && ({ Value t101457 = element(no_46710, (i_46722 + 2.0)); less(t101457, Value((((num(element(no_46710, (i_46722 + 1.0))) - num(me_46693)) / 1.6) + 0.15)), 0); })) || ((less(me_46693, Value((num(element(no_46710, (i_46722 + 1.0))) - 0.05)), 3) && less(c3_46721, add(element(no_46710, i_46722), Value(0.000001)), 2)) && ({ Value t101458 = element(no_46710, (i_46722 + 2.0)); less(t101458, Value((((num(me_46693) - num(element(no_46710, i_46722))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// function 21761
Value w7154(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t102023 = self; invoke(t102023, NM(1282), SITE(67498), nullptr, uint32_t(0)); });
}
// function 22470
Value w7186(const Call& c) { (void)c;   const Value m3_47190 = c.fn->held_()[0]; const Value o_47179 = c.fn->held_()[1];  Value h4_47201 = c[0]; 
return Value(((!truthy(({ const Value t103133 = get(h4_47201, NM(77), SITE(68944)); !truthy(t103133) ? t103133 : m3_47190; })) && (({ double t103135 = ({ Value t103134 = get(h4_47201, NM(283), SITE(68945)); (num(t103134) - num(get(o_47179, NM(283), SITE(68946)))); }); (t103135 * num(get(o_47179, NM(121), SITE(68947)))); }) > (-20.0))) && (({ double t103137 = ({ Value t103136 = get(h4_47201, NM(283), SITE(68948)); (num(t103136) - num(get(o_47179, NM(283), SITE(68949)))); }); (t103137 * num(get(o_47179, NM(121), SITE(68950)))); }) < 330.0)));
}
// front 27230
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value B8_47946 = c[0]; Value T4_47947 = c[1]; Value L2_47948 = c[2]; 
for (Walk t104842(L2_47948); t104842.next();) { const Value t104843 = listOf(t104842.now()); Value k_47949 = element(t104843, 0.0); Value x_47950 = element(t104843, 1.0);
{
if (equal(k_47949, TX(1630))) {
{
(void)({ const Value t104844 = B8_47946; ({ const Value t104845[] = {x_47950, Value(0.0), Value(1.3), Value(1.9), ({ const Value t104846 = T4_47947; ({ const Value t104847[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t104846, NM(99), SITE(70253), t104847, uint32_t(1)); }); })}; invoke(t104844, NM(391), SITE(70254), t104845, uint32_t(5)); }); });
(void)({ const Value t104848 = B8_47946; ({ const Value t104849[] = {add(x_47950, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t104850 = T4_47947; ({ const Value t104851[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t104850, NM(99), SITE(70255), t104851, uint32_t(1)); }); }), Value(false)}; invoke(t104848, NM(391), SITE(70256), t104849, uint32_t(6)); }); });
(void)({ const Value t104852 = B8_47946; ({ const Value t104853[] = {TX(6215), add(x_47950, Value(0.65)), Value(1.48), Value(0.3), TX(6216), Value(700.0), TX(34)}; invoke(t104852, NM(60), SITE(70257), t104853, uint32_t(7)); }); });
}
} else {
if (equal(k_47949, TX(4426))) {
{
(void)({ const Value t104854 = B8_47946; ({ const Value t104855[] = {x_47950, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t104854, NM(391), SITE(70258), t104855, uint32_t(5)); }); });
{ double e_47951 = 0.0;
for (; (e_47951 < 2.0); (e_47951 = (e_47951 + 1.0))) {
{ double q2_47952 = 0.0;
for (; (q2_47952 < 4.0); (q2_47952 = (q2_47952 + 1.0))) {
(void)({ const Value t104858 = B8_47946; ({ const Value t104859[] = {({ Value t104860 = add(x_47950, Value(0.08)); add(t104860, Value((q2_47952 * 0.35))); }), Value((0.06 + (e_47951 * 0.58))), Value(0.28), Value(0.46), ({ const Value t104861 = T4_47947; ({ const Value t104862[] = {(truthy(e_47951) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t104861, NM(99), SITE(70259), t104862, uint32_t(1)); }); }), Value(false)}; invoke(t104858, NM(391), SITE(70260), t104859, uint32_t(6)); }); });
} }
} }
(void)({ const Value t104863 = B8_47946; ({ const Value t104864[] = {listed({listed({listed({x_47950, Value(0.6)}), listed({add(x_47950, Value(1.5)), Value(0.6)})})})}; invoke(t104863, NM(372), SITE(70261), t104864, uint32_t(1)); }); });
}
} else {
if (equal(k_47949, TX(653))) {
{
(void)({ const Value t104865 = B8_47946; ({ const Value t104866[] = {x_47950, Value(0.0), Value(0.8), Value(1.25), ({ const Value t104867 = T4_47947; ({ const Value t104868[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t104867, NM(99), SITE(70262), t104868, uint32_t(1)); }); })}; invoke(t104865, NM(391), SITE(70263), t104866, uint32_t(5)); }); });
{ double e_47953 = 0.0;
for (; (e_47953 < 3.0); (e_47953 = (e_47953 + 1.0))) {
(void)({ const Value t104870 = B8_47946; ({ const Value t104871[] = {add(x_47950, Value(0.08)), Value((0.18 + (e_47953 * 0.36))), Value(0.64), Value(0.28), ({ const Value t104872 = T4_47947; ({ const Value t104873[] = {(truthy(double(i32(e_47953) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t104872, NM(99), SITE(70264), t104873, uint32_t(1)); }); }), Value(false)}; invoke(t104870, NM(391), SITE(70265), t104871, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_47949, TX(6217))) {
{
(void)({ const Value t104874 = B8_47946; ({ const Value t104875[] = {x_47950, Value(0.0), Value(0.6), Value(0.38), ({ const Value t104876 = T4_47947; ({ const Value t104877[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t104876, NM(99), SITE(70266), t104877, uint32_t(1)); }); })}; invoke(t104874, NM(391), SITE(70267), t104875, uint32_t(5)); }); });
{ double q2_47954 = 0.0;
for (; (q2_47954 < 5.0); (q2_47954 = (q2_47954 + 1.0))) {
(void)({ const Value t104879 = B8_47946; ({ const Value t104880[] = {({ Value t104881 = add(x_47950, Value(0.05)); add(t104881, Value((q2_47954 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_47954) & i32(1.0))))), Value(0.1), ({ const Value t104882 = T4_47947; ({ const Value t104883[] = {(truthy(Jmod(q2_47954, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t104884 = T4_47947; ({ const Value t104885[] = {Value(80.0)}; invoke(t104884, NM(313), SITE(70268), t104885, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t104882, NM(99), SITE(70269), t104883, uint32_t(1)); }); })}; invoke(t104879, NM(130), SITE(70270), t104880, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_47949, TX(941))) {
{
(void)({ const Value t104886 = B8_47946; ({ const Value t104887[] = {x_47950, Value(0.0), Value(0.42), Value(0.85), ({ const Value t104888 = T4_47947; ({ const Value t104889[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t104888, NM(99), SITE(70271), t104889, uint32_t(1)); }); })}; invoke(t104886, NM(391), SITE(70272), t104887, uint32_t(5)); }); });
(void)({ const Value t104890 = B8_47946; ({ const Value t104891[] = {Value((num(x_47950) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t104892 = T4_47947; ({ const Value t104893[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t104892, NM(99), SITE(70273), t104893, uint32_t(1)); }); })}; invoke(t104890, NM(391), SITE(70274), t104891, uint32_t(5)); }); });
}
} else {
if (equal(k_47949, TX(6218))) {
{
(void)({ const Value t104894 = B8_47946; ({ const Value t104895[] = {x_47950, Value(0.0), Value(0.95), Value(1.85), ({ const Value t104896 = T4_47947; ({ const Value t104897[] = {get(T4_47947, NM(842), SITE(70275))}; invoke(t104896, NM(99), SITE(70276), t104897, uint32_t(1)); }); })}; invoke(t104894, NM(391), SITE(70277), t104895, uint32_t(5)); }); });
(void)({ const Value t104898 = B8_47946; ({ const Value t104899[] = {add(x_47950, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t104900 = T4_47947; ({ const Value t104901[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t104900, NM(99), SITE(70278), t104901, uint32_t(1)); }); }), Value(false)}; invoke(t104898, NM(391), SITE(70279), t104899, uint32_t(6)); }); });
{ double e_47955 = 0.0;
for (; (e_47955 < 3.0); (e_47955 = (e_47955 + 1.0))) {
{ double q2_47956 = 0.0;
for (; (q2_47956 < 3.0); (q2_47956 = (q2_47956 + 1.0))) {
(void)({ const Value t104904 = B8_47946; ({ const Value t104905[] = {({ Value t104906 = add(x_47950, Value(0.14)); add(t104906, Value((q2_47956 * 0.17))); }), Value((0.64 + (e_47955 * 0.33))), Value(0.11), Value(0.22), ({ const Value t104907 = T4_47947; ({ const Value t104908[] = {({ Value t104910 = G.GOODS2_899; element(t104910, Jmod(({ double t104909 = (e_47955 * 3.0); (t104909 + q2_47956); }), 7.0)); })}; invoke(t104907, NM(99), SITE(70280), t104908, uint32_t(1)); }); }), Value(false)}; invoke(t104904, NM(391), SITE(70281), t104905, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 27678
Value w7427(const Call& c) { (void)c;   const Value K_48180 = c.fn->held_()[0]; const Value g_48182 = c.fn->held_()[1]; const Value z_48183 = c.fn->held_()[2];   
return ({ const Value t105755 = K_48180; ({ const Value t105756[] = {g_48182, z_48183}; invoke(t105755, NM(1449), SITE(71140), t105756, uint32_t(2)); }); });
}
// function 28184
Value w7457(const Call& c) { (void)c;     Value q2_48283 = c[0]; 
return Value(!truthy(get(q2_48283, NM(834), SITE(71465))));
}
// function 32179
static Sleeper g7501(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48390 = c[0]; 
Value a2_48391 = ({ const Value t106581 = S37_48390; ({ const Value t106582[] = {TX(695), ({ const Value t106583 = S37_48390; ({ const Value t106584[] = {TX(35), TX(32)}; invoke(t106583, NM(896), SITE(71753), t106584, uint32_t(2)); }); })}; invoke(t106581, NM(897), SITE(71754), t106582, uint32_t(2)); }); });
if (truthy(({ const Value t106585 = S37_48390; ({ const Value t106586[] = {Value(0.5)}; invoke(t106585, NM(702), SITE(71755), t106586, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106587 = a2_48391; ({ const Value t106588[] = {get(S37_48390, NM(0), SITE(71756))}; invoke(t106587, NM(895), SITE(71757), t106588, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106589[] = {S37_48390, a2_48391, ({ const Value t106590 = S37_48390; ({ const Value t106591[] = {Value(3.0), Value(9.0)}; invoke(t106590, NM(304), SITE(71758), t106591, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t106589, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t106592 = a2_48391; ({ const Value t106593[] = {Value((equal(get(a2_48391, NM(320), SITE(71759)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106592, NM(901), SITE(71760), t106593, uint32_t(1)); }); })});
co_return undefined;
}
Value w7501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 32264
static Sleeper g7509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48411 = c.fn->held_()[0]; const Value S37_48410 = c.fn->held_()[1]; const Value c2_48412 = c.fn->held_()[2]; Value x_48414 = c[0]; 
(void)({ const Value t106738 = TX(930); set(a2_48411, NM(94), t106738, SITE(71864)); t106738; });
double dir_48415 = (less(x_48414, get(a2_48411, NM(0), SITE(71865)), 0) ? (-1.0) : 1.0);
(void)({ const Value t106739 = S37_48410; ({ const Value t106740[] = {({ const Value t106741 = Value(function(w7510, "", 0, {a2_48411, c2_48412}, 0)); call(t106741, undefined, nullptr, uint32_t(0)); })}; invoke(t106739, NM(86), SITE(71866), t106740, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106742 = a2_48411; ({ const Value t106743[] = {x_48414, get(S37_48410, NM(298), SITE(71867)), made(SHAPE(176), {Value(true), Value(0.95)})}; invoke(t106742, NM(895), SITE(71868), t106743, uint32_t(3)); }); })});
co_return undefined;
}
Value w7509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 32505
static Sleeper g7526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48472 = c.fn->held_()[0]; const Value b_48473 = c.fn->held_()[1]; const Value S37_48470 = c.fn->held_()[2]; Value x_48475 = c[0]; Value end_48476 = c[1]; 
(void)({ const Value t107221 = TX(1739); set(a2_48472, NM(574), t107221, SITE(72219)); t107221; });
(void)({ const Value t107222 = TX(1739); set(a2_48472, NM(94), t107222, SITE(72220)); t107222; });
double dir_48477 = (less(x_48475, get(a2_48472, NM(0), SITE(72221)), 0) ? (-1.0) : 1.0);
(void)({ const double t107224 = ({ const double t107223 = dir_48477; set(b_48473, NM(121), Value(t107223), SITE(72222)); t107223; }); set(a2_48472, NM(121), Value(t107224), SITE(72223)); t107224; });
while ((((num(x_48475) - num(get(a2_48472, NM(0), SITE(72224)))) * dir_48477) > 0.0)) {
{
Value dt_48478 = (co_await Rest{undefined});
if (truthy(({ const Value t107225 = get(S37_48470, NM(848), SITE(72225)); ({ const Value t107226[] = {add(get(a2_48472, NM(0), SITE(72226)), Value((dir_48477 * 1.2))), get(a2_48472, NM(298), SITE(72227)), get(a2_48472, NM(0), SITE(72228)), get(a2_48472, NM(298), SITE(72229))}; invoke(t107225, NM(918), SITE(72230), t107226, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t107227 = a2_48472; const Value t107229 = get(t107227, NM(0), SITE(72231)); const Value t107230 = add(t107229, Value(((dir_48477 * 3.4) * num(dt_48478)))); set(t107227, NM(0), t107230, SITE(72232)); t107230; });
(void)({ const Value t107231 = add(get(a2_48472, NM(0), SITE(72233)), Value((dir_48477 * 0.1))); set(b_48473, NM(0), t107231, SITE(72234)); t107231; });
}
}
co_return undefined;
}
Value w7526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32966
Value w7572(const Call& c) { (void)c;     Value N8_48598 = c[0]; 
return Value(less(get(N8_48598, NM(445), SITE(72870)), Value(0.25), 1));
}
// function 32966
static Sleeper g7573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48599 = c[0]; 
Value a2_48600 = ({ const Value t108155 = S37_48599; ({ const Value t108156[] = {TX(955), TX(35)}; invoke(t108155, NM(897), SITE(72871), t108156, uint32_t(2)); }); }); Value b_48601 = ({ const Value t108157 = S37_48599; ({ const Value t108158[] = {({ const Value t108159 = S37_48599; ({ const Value t108160[] = {TX(732), TX(684), TX(729)}; invoke(t108159, NM(896), SITE(72872), t108160, uint32_t(3)); }); }), TX(32)}; invoke(t108157, NM(897), SITE(72873), t108158, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108161 = S37_48599; ({ const Value t108162[] = {({ const Value t108163 = a2_48600; ({ const Value t108164[] = {Value((num(get(S37_48599, NM(0), SITE(72874))) - 2.0)), get(S37_48599, NM(298), SITE(72875))}; invoke(t108163, NM(895), SITE(72876), t108164, uint32_t(2)); }); }), ({ const Value t108165 = b_48601; ({ const Value t108166[] = {add(get(S37_48599, NM(0), SITE(72877)), Value(2.0)), get(S37_48599, NM(298), SITE(72878))}; invoke(t108165, NM(895), SITE(72879), t108166, uint32_t(2)); }); })}; invoke(t108161, NM(396), SITE(72880), t108162, uint32_t(2)); }); })});
{ double i_48602 = 0.0;
for (; (i_48602 < 5.0); (i_48602 = (i_48602 + 1.0))) {
{
const Value t108168 = listOf((truthy(double(i32(i_48602) & i32(1.0))) ? listed({b_48601, a2_48600}) : listed({a2_48600, b_48601}))); Value p_48603 = element(t108168, 0.0); Value q2_48604 = element(t108168, 1.0);
(void)(co_await Each{({ const Value t108169 = p_48603; ({ const Value t108170[] = {TX(799), Value(1.0), made(SHAPE(173), {Value((equal(p_48603, a2_48600) ? 1.0 : (-1.0)))})}; invoke(t108169, NM(899), SITE(72881), t108170, uint32_t(3)); }); })});
Value s2_48605 = ({ const Value t108171 = S37_48599; ({ const Value t108172[] = {TX(956), get(p_48603, NM(0), SITE(72882)), get(S37_48599, NM(298), SITE(72883)), made(SHAPE(1304), {Value(true)})}; invoke(t108171, NM(904), SITE(72884), t108172, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t108173 = p_48603; ({ const Value t108174[] = {TX(946), Value(1.0)}; invoke(t108173, NM(899), SITE(72885), t108174, uint32_t(2)); }); })});
(void)({ const bool t108175 = false; set(s2_48605, NM(928), Value(t108175), SITE(72886)); t108175; });
double t_48606 = 0.0;
while ((t_48606 < 1.0)) {
{
(void)(t_48606 = ({ double t108176 = t_48606; (t108176 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t108180 = ({ Value t108179 = get(p_48603, NM(0), SITE(72887)); add(t108179, Value(({ double t108178 = ({ Value t108177 = get(q2_48604, NM(0), SITE(72888)); (num(t108177) - num(get(p_48603, NM(0), SITE(72889)))); }); (t108178 * t_48606); }))); }); set(s2_48605, NM(0), t108180, SITE(72890)); t108180; });
(void)({ const double t108183 = ({ double t108182 = (1.2 + ({ double t108181 = (1.4 * t_48606); (t108181 * (1.0 - t_48606)); })); (t108182 - (0.3 * t_48606)); }); set(s2_48605, NM(104), Value(t108183), SITE(72891)); t108183; });
}
}
(void)({ const bool t108184 = true; set(s2_48605, NM(905), Value(t108184), SITE(72892)); t108184; });
if (truthy(({ const Value t108185 = S37_48599; ({ const Value t108186[] = {Value(0.6)}; invoke(t108185, NM(702), SITE(72893), t108186, uint32_t(1)); }); }))) {
{
(void)({ const Value t108187 = S37_48599; ({ const Value t108188[] = {TX(969), Value((-18.0)), p_48603}; invoke(t108187, NM(879), SITE(72894), t108188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108189 = q2_48604; ({ const Value t108190[] = {(truthy(({ const Value t108191 = S37_48599; ({ const Value t108192[] = {Value(0.3)}; invoke(t108191, NM(702), SITE(72895), t108192, uint32_t(1)); }); })) ? TX(1016) : TX(697)), Value(1.8)}; invoke(t108189, NM(899), SITE(72896), t108190, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t108193 = S37_48599; ({ const Value t108194[] = {({ const Value t108195 = a2_48600; ({ const Value t108196[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t108195, NM(901), SITE(72897), t108196, uint32_t(2)); }); }), ({ const Value t108197 = b_48601; ({ const Value t108198[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t108197, NM(901), SITE(72898), t108198, uint32_t(2)); }); })}; invoke(t108193, NM(396), SITE(72899), t108194, uint32_t(2)); }); })});
co_return undefined;
}
Value w7573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 34156
Value w7626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(848), SITE(73541)), NM(433), SITE(73542));
}
// z 34319
Value w7654(const Call& c) { (void)c;   const Value g_48874 = c.fn->held_()[0];   
return Value(f7652(g_48874));
}
// snd 34353
Value w7663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48884 = c[0]; Value t109302 = c[1]; if (t109302.undef()) t109302 = Value((-14.0)); Value dB_48885 = t109302; Value t109303 = c[2]; if (t109303.undef()) t109303 = self; Value at11_48886 = t109303; Value t109304 = c[3]; if (t109304.undef()) t109304 = Value(0.0); Value wait_48887 = t109304; 
double dull_48888 = 0.0;
if (truthy(get(get(self, NM(848), SITE(73775)), NM(894), SITE(73776)))) {
{
(void)(dull_48888 = (truthy(({ const Value t109310 = ({ Value t109306; t109306 = ({ const Value t109307 = get(self, NM(866), SITE(73777)); if (t109307.none()) goto L109305; get(t109307, NM(1123), SITE(73778)); }); L109305: t109306; }); !truthy(t109310) ? t109310 : ({ const Value t109308 = G.DULL_1009; ({ const Value t109309[] = {k_48884}; invoke(t109308, NM(10), SITE(73779), t109309, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_48888) && !truthy(({ const Value t109311 = G.RADIO_1010; ({ const Value t109312[] = {k_48884}; invoke(t109311, NM(10), SITE(73780), t109312, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_48885 = Value(({ Value t109313 = dB_48885; (num(t109313) - (truthy(dull_48888) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t109314 = get(get(self, NM(848), SITE(73781)), NM(901), SITE(73782)); ({ const Value t109315[] = {made(SHAPE(1325), {k_48884, dB_48885, ({ const Value t109319 = ({ Value t109317; t109317 = ({ const Value t109318 = at11_48886; if (t109318.none()) goto L109316; get(t109318, NM(0), SITE(73783)); }); L109316: t109317; }); !t109319.none() ? t109319 : get(self, NM(0), SITE(73784)); }), ({ const Value t109323 = ({ Value t109321; t109321 = ({ const Value t109322 = at11_48886; if (t109322.none()) goto L109320; get(t109322, NM(298), SITE(73785)); }); L109320: t109321; }); !t109323.none() ? t109323 : get(self, NM(298), SITE(73786)); }), wait_48887, Value(dull_48888)})}; invoke(t109314, NM(5), SITE(73787), t109315, uint32_t(1)); }); });
return undefined;
}
// function 34844
Value w7746(const Call& c) { (void)c;     Value a2_49186 = c[0]; 
return ({ const Value t110160 = ({ const Value t110159 = get(a2_49186, NM(546), SITE(74595)); !truthy(t110159) ? t110159 : Value(!truthy(get(a2_49186, NM(928), SITE(74596)))); }); !truthy(t110160) ? t110160 : Value(!truthy(get(a2_49186, NM(905), SITE(74597)))); });
}
// function 34870
Value w7757(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_49198 = c.fn->held_()[0]; const Value a2_49202 = c.fn->held_()[1]; const Value x_49205 = c.fn->held_()[2]; const Value y_49206 = c.fn->held_()[3]; const double m3_49204 = num(c.fn->held_()[4]);   
return f1422(({ Obj* t110237 = object(2); copyInto(t110237, K_49198); t110237->put(NM(848), self); Value{t110237}; }), a2_49202, x_49205, y_49206, m3_49204);
}
// tyre 35176
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_49574 = c[0]; Value a2_49575 = c[1]; Value x_49576 = c[2]; Value y_49577 = c[3]; Value m3_49578 = c[4]; Value t_49579 = c[5]; Value line8_49580 = c[6]; 
Value P14_49581 = ({ const Value t110667[] = {K_49574, a2_49575, x_49576, y_49577, m3_49578, line8_49580}; call(G.pen2_1020, undefined, t110667, uint32_t(6)); });
(void)({ const Value t110668 = P14_49581; ({ const Value t110669[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t110670[] = {TX(171)}; call(t_49579, undefined, t110670, uint32_t(1)); })}; invoke(t110668, NM(130), SITE(74868), t110669, uint32_t(4)); }); });
(void)({ const Value t110671 = P14_49581; ({ const Value t110672[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t110673[] = {TX(103)}; call(t_49579, undefined, t110673, uint32_t(1)); }), Value(false)}; invoke(t110671, NM(130), SITE(74869), t110672, uint32_t(5)); }); });
return undefined;
}
// step 35422
Value w7842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49786 = c[0]; 
double dt_49787 = (({ Value t111049 = get(self, NM(90), SITE(75090)); equal(t111049, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t111048 = get(st4_49786, NM(90), SITE(75088)); (num(t111048) - num(get(self, NM(90), SITE(75089)))); })); bool jump_49788 = (((({ Value t111050 = get(self, NM(90), SITE(75091)); equal(t111050, ({ 0.0; undefined; })); }) || (dt_49787 < 0.0)) || (dt_49787 > 2.0)) || ({ double t111053 = std::fabs(({ double t111052 = ({ Value t111051 = get(st4_49786, NM(283), SITE(75092)); (num(t111051) - num(get(self, NM(283), SITE(75093)))); }); (t111052 - (num(get(st4_49786, NM(321), SITE(75094))) * dt_49787)); })); (t111053 > (60.0 + std::fabs(num(get(st4_49786, NM(321), SITE(75095)))))); }));
(void)({ const Value t111054 = get(st4_49786, NM(90), SITE(75096)); set(self, NM(90), t111054, SITE(75097)); t111054; });
(void)({ const Value t111055 = get(st4_49786, NM(283), SITE(75098)); set(self, NM(283), t111055, SITE(75099)); t111055; });
if (jump_49788) {
{
(void)({ const double t111056 = 0.0; set(get(self, NM(330), SITE(75100)), NM(7), Value(t111056), SITE(75101)); t111056; });
(void)({ const double t111058 = Jmod(std::fabs(({ double t111057 = (Jround(num(get(st4_49786, NM(283), SITE(75102)))) * 13.0); (t111057 + Jround(num(get(st4_49786, NM(90), SITE(75103))))); })), 1000000.0); set(self, NM(304), Value(t111058), SITE(75104)); t111058; });
(void)({ const double t111060 = (4.0 * num(({ const Value t111059 = self; invoke(t111059, NM(1282), SITE(75105), nullptr, uint32_t(0)); }))); set(self, NM(831), Value(t111060), SITE(75106)); t111060; });
if (less(({ const Value t111061 = self; invoke(t111061, NM(1282), SITE(75107), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t111062 = self; ({ const Value t111063[] = {st4_49786, Value(true)}; invoke(t111062, NM(2618), SITE(75108), t111063, uint32_t(2)); }); });
}
}
}
(void)({ const Value t111064 = self; const Value t111066 = get(t111064, NM(831), SITE(75109)); const double t111067 = (num(t111066) - num(({ const Value t111068[] = {Value(dt_49787), Value(0.0), Value(2.0)}; call(G.clamp_24, undefined, t111068, uint32_t(3)); }))); set(t111064, NM(831), Value(t111067), SITE(75110)); t111067; });
if (less(get(self, NM(831), SITE(75111)), Value(0.0), 0)) {
{
(void)({ const Value t111071 = ({ const Value t111069[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t111070 = self; invoke(t111070, NM(1282), SITE(75112), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_25, undefined, t111069, uint32_t(3)); }); set(self, NM(831), t111071, SITE(75113)); t111071; });
(void)({ const Value t111072 = self; ({ const Value t111073[] = {st4_49786, Value(false)}; invoke(t111072, NM(2618), SITE(75114), t111073, uint32_t(2)); }); });
}
}
{ double i_49789 = (num(lengthOf(get(self, NM(330), SITE(75115)), SITE(75116))) - 1.0);
for (; (i_49789 >= 0.0); (i_49789 = (i_49789 - 1.0))) {
{
Value g_49790 = ({ Value t111075 = get(self, NM(330), SITE(75117)); element(t111075, i_49789); });
(void)({ const Value t111076 = g_49790; const Value t111078 = get(t111076, NM(89), SITE(75118)); const Value t111079 = add(t111078, ({ const Value t111080[] = {Value(dt_49787), Value(0.0), Value(2.0)}; call(G.clamp_24, undefined, t111080, uint32_t(3)); })); set(t111076, NM(89), t111079, SITE(75119)); t111079; });
double blow3_49791 = (equal(get(get(g_49790, NM(965), SITE(75121)), NM(966), SITE(75122)), TX(6323)) ? 0.0 : ((-num(({ const Value t111081 = get(st4_49786, NM(398), SITE(75120)); truthy(t111081) ? t111081 : Value(0.0); }))) / 0.72));
if (less(get(g_49790, NM(89), SITE(75123)), Value(150.0), 1)) {
(void)({ const Value t111082 = g_49790; const Value t111084 = get(t111082, NM(321), SITE(75124)); const double t111085 = (num(t111084) * (1.0 + (0.02 * num(({ const Value t111086[] = {Value(dt_49787), Value(0.0), Value(2.0)}; call(G.clamp_24, undefined, t111086, uint32_t(3)); }))))); set(t111082, NM(321), Value(t111085), SITE(75125)); t111085; });
}
if (truthy(get(get(g_49790, NM(965), SITE(75126)), NM(968), SITE(75127)))) {
{
double c2_49793 = ((({ Value t111087 = get(g_49790, NM(89), SITE(75128)); less(t111087, get(g_49790, NM(546), SITE(75129)), 1); }) && ({ Value t111088 = get(g_49790, NM(89), SITE(75130)); less(t111088, get(g_49790, NM(901), SITE(75131)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t111089 = g_49790; const Value t111091 = get(t111089, NM(127), SITE(75132)); const Value t111092 = add(t111091, ({ const Value t111093[] = {Value((c2_49793 - num(get(g_49790, NM(127), SITE(75133))))), Value(((-dt_49787) * 0.5)), Value((dt_49787 * 0.5))}; call(G.clamp_24, undefined, t111093, uint32_t(3)); })); set(t111089, NM(127), t111092, SITE(75134)); t111092; });
(void)({ const Value t111094 = g_49790; const Value t111096 = get(t111094, NM(300), SITE(75135)); const Value t111097 = add(t111096, Value(((({ double t111099 = ({ Value t111098 = get(g_49790, NM(321), SITE(75136)); (num(t111098) * num(get(g_49790, NM(121), SITE(75137)))); }); (t111099 * (1.0 - num(get(g_49790, NM(127), SITE(75138))))); }) + blow3_49791) * dt_49787))); set(t111094, NM(300), t111097, SITE(75139)); t111097; });
(void)({ const Value t111100 = g_49790; const Value t111102 = get(t111100, NM(80), SITE(75140)); const Value t111103 = add(t111102, Value(({ double t111106 = ({ double t111105 = ({ double t111104 = (num(get(g_49790, NM(127), SITE(75141))) * dt_49787); (t111104 * num(get(g_49790, NM(321), SITE(75142)))); }); (t111105 / num(get(g_49790, NM(96), SITE(75143)))); }); (t111106 * num(get(g_49790, NM(644), SITE(75144)))); }))); set(t111100, NM(80), t111103, SITE(75145)); t111103; });
}
} else {
(void)({ const Value t111107 = g_49790; const Value t111109 = get(t111107, NM(300), SITE(75146)); const Value t111110 = add(t111109, Value((({ double t111114 = (({ Value t111111 = get(g_49790, NM(321), SITE(75147)); (num(t111111) * num(get(g_49790, NM(121), SITE(75148)))); }) + blow3_49791); (t111114 + (truthy(get(get(g_49790, NM(965), SITE(75153)), NM(478), SITE(75154))) ? (4.0 * std::sin(num(({ double t111113 = ({ Value t111112 = get(g_49790, NM(89), SITE(75149)); (num(t111112) * num(get(get(g_49790, NM(965), SITE(75150)), NM(478), SITE(75151)))); }); add(Value(t111113), get(g_49790, NM(2360), SITE(75152))); })))) : 0.0)); }) * dt_49787))); set(t111107, NM(300), t111110, SITE(75155)); t111110; });
}
double x_49792 = ({ double t111116 = ({ Value t111115 = get(g_49790, NM(300), SITE(75156)); (num(t111115) - num(get(st4_49786, NM(283), SITE(75157)))); }); (t111116 / num(get(g_49790, NM(298), SITE(75158)))); });
(void)({ const Value t111117 = g_49790; const Value t111119 = get(t111117, NM(349), SITE(75159)); const Value t111120 = add(t111119, Value((num(get(g_49790, NM(123), SITE(75160))) * dt_49787))); set(t111117, NM(349), t111120, SITE(75161)); t111120; });
if (less(get(g_49790, NM(123), SITE(75162)), Value(0.4), 1)) {
(void)({ const Value t111121 = g_49790; const Value t111123 = get(t111121, NM(123), SITE(75163)); const double t111124 = (num(t111123) - (dt_49787 * 0.25)); set(t111121, NM(123), Value(t111124), SITE(75164)); t111124; });
}
if ((less(Value(x_49792), add(({ Value t111126 = get(st4_49786, NM(422), SITE(75165)); add(t111126, Value(({ Value t111125 = get(g_49790, NM(253), SITE(75166)); (num(t111125) / num(get(g_49790, NM(298), SITE(75167)))); }))); }), Value(1.2)), 1) || (x_49792 < (({ double t111128 = (-num(get(st4_49786, NM(37), SITE(75168)))); (t111128 - ({ Value t111127 = get(g_49790, NM(253), SITE(75169)); (num(t111127) / num(get(g_49790, NM(298), SITE(75170)))); })); }) - 1.2)))) {
(void)({ const Value t111129 = get(self, NM(330), SITE(75171)); ({ const Value t111130[] = {Value(i_49789), Value(1.0)}; invoke(t111129, NM(87), SITE(75172), t111130, uint32_t(2)); }); });
}
}
} }
return self;
}
// other 38326
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value i_50312 = c[0]; Value t112414 = c[1]; if (t112414.undef()) t112414 = Value(0.0); Value id_50313 = t112414; Value t112415 = c[2]; if (t112415.undef()) t112415 = ({ const Value t112416[] = {i_50312}; call(G.worn_1101, undefined, t112416, uint32_t(1)); }); Value not_50314 = t112415; 
Value l_50315 = element(G.PAINTS_1091, i_50312);
double n3_50316 = ({ double t112418 = std::fabs((({ double t112417 = (num(id_50313) * 7.0); (t112417 + (num(i_50312) * 3.0)); }) + 1.0)); Jmod(t112418, num(lengthOf(l_50315, SITE(76133)))); });
if (equal(element(l_50315, n3_50316), not_50314)) {
(void)(n3_50316 = ({ double t112419 = (n3_50316 + 1.0); Jmod(t112419, num(lengthOf(l_50315, SITE(76134)))); }));
}
return element(l_50315, n3_50316);
}
// roll 43277
Value w8013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_50514 = c[0]; Value kind3_50515 = c[1]; Value X_50516 = c[2]; Value z_50517 = c[3]; Value v_50518 = c[4]; Value ds_50519 = c[5]; Value much2_50520 = c[6]; Value col_50521 = c[7]; Value dir_50522 = c[8]; 
Value rnd5_50523 = get(self, NM(1282), SITE(76386)); Value H5_50524 = element(G.HOW3_1166, kind3_50515); double a2_50525 = std::fabs(num(v_50518)); double q2_50526 = (num(({ const Value t112875[] = {Value(((a2_50525 - 3.0) / 16.0))}; call(G.clamp8_1162, undefined, t112875, uint32_t(1)); })) * num(much2_50520)); Value e_50527 = ({ const Value t112878 = ({ const Value t112876 = get(self, NM(2563), SITE(76387)); ({ const Value t112877[] = {who4_50514}; invoke(t112876, NM(325), SITE(76388), t112877, uint32_t(1)); }); }); truthy(t112878) ? t112878 : listed({call(rnd5_50523, undefined, nullptr, uint32_t(0)), call(rnd5_50523, undefined, nullptr, uint32_t(0))}); });
if ((q2_50526 <= 0.0)) {
return undefined;
}
(void)({ const Value t112879 = e_50527; const Value t112880 = Value(0.0); const Value t112881 = element(t112879, t112880); const Value t112882 = add(t112881, Value(((num(get(H5_50524, NM(179), SITE(76389))) * num(ds_50519)) * q2_50526))); put(t112879, t112880, t112882); t112882; });
(void)({ const Value t112883 = e_50527; const Value t112884 = Value(1.0); const Value t112885 = element(t112883, t112884); const Value t112886 = add(t112885, Value(((num(get(H5_50524, NM(2653), SITE(76390))) * num(ds_50519)) * q2_50526))); put(t112883, t112884, t112886); t112886; });
(void)({ const Value t112887 = get(self, NM(2563), SITE(76391)); ({ const Value t112888[] = {who4_50514, e_50527}; invoke(t112887, NM(328), SITE(76392), t112888, uint32_t(2)); }); });
if (less(get(get(self, NM(2563), SITE(76393)), NM(326), SITE(76394)), Value(80.0), 1)) {
(void)({ const Value t112889 = get(self, NM(2563), SITE(76395)); invoke(t112889, NM(327), SITE(76396), nullptr, uint32_t(0)); });
}
Value put5_50528 = Value(function(w8014, "put5", 2, {rnd5_50523, ds_50519, kind3_50515, Value(a2_50525), H5_50524, X_50516, dir_50522, z_50517, v_50518, col_50521, self}, 2));
for (Walk t112890(listed({Value(0.0), Value(1.0)})); t112890.next();) { Value i_50536 = t112890.now();
{
double n3_50537 = 0.0;
while (less(element(e_50527, i_50536), Value(0.0), 1)) {
{
(void)({ const Value t112891 = e_50527; const Value t112892 = i_50536; const Value t112893 = element(t112891, t112892); const double t112894 = (num(t112893) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_50523, undefined, nullptr, uint32_t(0))))))))); put(t112891, t112892, Value(t112894)); t112894; });
(n3_50537 = (n3_50537 + 1.0));
}
}
if (truthy(n3_50537)) {
(void)({ const Value t112895[] = {Value(equal(i_50536, Value(1.0))), Value(Jmin(n3_50537, 9.0))}; call(put5_50528, undefined, t112895, uint32_t(2)); });
}
}
}
return undefined;
}
// ageOf 43867
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value w_51079 = c[0]; 
Value a2_51080 = ({ const Value t113952 = G.own4_1192; ({ const Value t113953[] = {w_51079}; invoke(t113952, NM(325), SITE(76961), t113953, uint32_t(1)); }); });
if (!truthy(a2_51080)) {
(void)({ const Value t113954 = G.own4_1192; ({ const Value t113955[] = {w_51079, (a2_51080 = ({ const Value t113956[] = {w_51079}; construct(G.Age_1191, t113956, uint32_t(1)); }))}; invoke(t113954, NM(328), SITE(76962), t113955, uint32_t(2)); }); });
}
return a2_51080;
}
// news 46371
Value w8241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_51965 = c[0]; 
(void)({ const Value t115410 = d_51965; set(self, NM(766), t115410, SITE(77719)); t115410; });
if (({ Value t115411 = get(self, NM(2682), SITE(77720)); equal(t115411, Value(G.LIVE_1284)); })) {
(void)({ const Value t115412 = self; ({ const Value t115413[] = {(truthy(d_51965) ? TX(6432) : TX(6431)), Value((truthy(get(self, NM(1321), SITE(77721))) ? 0.0 : 20.0))}; invoke(t115412, NM(478), SITE(77722), t115413, uint32_t(2)); }); });
}
return undefined;
}
// begin 47853
Value w8354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52577 = c[0]; Value L2_52578 = c[1]; Value time_52579 = c[2]; Value s2_52580 = c[3]; 
Value dt_52581 = (equal(get(self, NM(90), SITE(79526)), null) ? Value(0.0) : ({ const Value t117601[] = {Value((num(time_52579) - num(get(self, NM(90), SITE(79525))))), Value(0.0), Value(0.2)}; call(G.clamp_24, undefined, t117601, uint32_t(3)); }));
if ((less(dt_52581, Value(0.0), 1) && less(dt_52581, Value(0.2), 0))) {
{
(void)({ const Value t117605 = ({ Value t117604 = ({ const Value t117602 = get(self, NM(934), SITE(79527)); !t117602.none() ? t117602 : Value((1.0 / 60.0)); }); add(t117604, Value(((num(dt_52581) - num(({ const Value t117603 = get(self, NM(934), SITE(79528)); !t117603.none() ? t117603 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(934), t117605, SITE(79529)); t117605; });
(void)({ const Value t117608 = ({ const Value t117606[] = {({ Value t117607 = get(self, NM(872), SITE(79530)); add(t117607, Value(((less(get(self, NM(934), SITE(79531)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_52581)))); }), Value(0.35), Value(1.0)}; call(G.clamp_24, undefined, t117606, uint32_t(3)); }); set(self, NM(872), t117608, SITE(79532)); t117608; });
}
}
(void)({ const Value t117609 = dt_52581; set(self, NM(2272), t117609, SITE(79533)); t117609; });
(void)({ const Value t117610 = time_52579; set(self, NM(90), t117610, SITE(79534)); t117610; });
(void)({ const Value t117611 = s2_52580; set(self, NM(283), t117611, SITE(79535)); t117611; });
(void)({ const Value t117612 = here3_52577; set(self, NM(309), t117612, SITE(79536)); t117612; });
(void)({ const Value t117613 = L2_52578; set(self, NM(97), t117613, SITE(79537)); t117613; });
(void)({ const Value t117614 = self; const Value t117616 = get(t117614, NM(1205), SITE(79538)); const Value t117617 = add(t117616, Value((num(get(here3_52577, NM(398), SITE(79539))) * num(dt_52581)))); set(t117614, NM(1205), t117617, SITE(79540)); t117617; });
(void)({ const Value t117618 = self; const Value t117620 = get(t117618, NM(1819), SITE(79541)); const Value t117621 = add(t117620, Value((num(dt_52581) * (less(get(here3_52577, NM(865), SITE(79544)), Value(0.5), 1) ? (1.3 + ({ double t117622 = (1.1 * num(get(here3_52577, NM(865), SITE(79542)))); (t117622 * num(get(here3_52577, NM(1195), SITE(79543)))); })) : 8.5)))); set(t117618, NM(1819), t117621, SITE(79545)); t117621; });
Value day17_52582 = get(L2_52578, NM(389), SITE(79546)); double r_52583 = ({ Value t117623 = get(here3_52577, NM(293), SITE(79547)); (num(t117623) * (1.0 - num(get(here3_52577, NM(865), SITE(79548))))); }); double sn_52584 = ({ Value t117624 = get(here3_52577, NM(293), SITE(79549)); (num(t117624) * num(get(here3_52577, NM(865), SITE(79550)))); });
Value heavy_52585 = ({ const Value t117625[] = {here3_52577}; call(G.heavyOf_1325, undefined, t117625, uint32_t(1)); }); Value sand3_52586 = get(here3_52577, NM(337), SITE(79551)); Value fog_52587 = ({ const Value t117626[] = {get(here3_52577, NM(1162), SITE(79552)), Value(0.15), Value(0.8)}; call(G.ease_27, undefined, t117626, uint32_t(3)); });
(void)({ const Value t117627 = heavy_52585; set(self, NM(693), t117627, SITE(79553)); t117627; });
(void)({ const Value t117628 = fog_52587; set(self, NM(814), t117628, SITE(79554)); t117628; });
(void)({ day17_52582; undefined; });
(void)({ r_52583; undefined; });
(void)({ sand3_52586; undefined; });
(void)({ const Value t117629 = get(here3_52577, NM(179), SITE(79555)); set(self, NM(2725), t117629, SITE(79556)); t117629; });
(void)({ const double t117633 = ({ double t117632 = Jpow(num(({ const Value t117630[] = {Value((({ double t117631 = std::fabs(num(get(here3_52577, NM(398), SITE(79557)))); Jmax(t117631, (0.5 * num(get(here3_52577, NM(430), SITE(79558))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_24, undefined, t117630, uint32_t(3)); })), 1.3); (t117632 * (less(get(here3_52577, NM(398), SITE(79559)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2137), Value(t117633), SITE(79560)); t117633; });
(void)({ const double t117634 = sn_52584; set(self, NM(2726), Value(t117634), SITE(79561)); t117634; });
(void)({ const Value t117636 = ({ const Value t117635 = get(here3_52577, NM(1183), SITE(79562)); truthy(t117635) ? t117635 : Value(0.0); }); set(self, NM(1183), t117636, SITE(79563)); t117636; });
{
Value q2_52588 = get(get(get(get(self, NM(32), SITE(79564)), NM(525), SITE(79565)), NM(479), SITE(79566)), NM(378), SITE(79567));
(void)({ const double t117638 = (1.0 + (num(({ const Value t117637[] = {q2_52588, Value(2.0), Value(22.0)}; call(G.ease_27, undefined, t117637, uint32_t(3)); })) * 0.9)); set(self, NM(1392), Value(t117638), SITE(79568)); t117638; });
(void)({ const double t117640 = (1.1 * num(({ const Value t117639[] = {q2_52588, Value(2.0), Value(24.0)}; call(G.ease_27, undefined, t117639, uint32_t(3)); }))); set(self, NM(497), Value(t117640), SITE(79569)); t117640; });
}
(void)({ const Value t117641 = get(self, NM(1019), SITE(79570)); ({ const Value t117642[] = {dt_52581, here3_52577}; invoke(t117641, NM(2270), SITE(79571), t117642, uint32_t(2)); }); });
(void)({ const bool t117643 = true; set(self, NM(1321), Value(t117643), SITE(79572)); t117643; });
return undefined;
}
// mixc 48687
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53428 = c[0]; Value b_53429 = c[1]; Value t_53430 = c[2]; 
return listed({({ const Value t119053[] = {element(a2_53428, 0.0), element(b_53429, 0.0), t_53430}; call(G.mix_25, undefined, t119053, uint32_t(3)); }), ({ const Value t119054[] = {element(a2_53428, 1.0), element(b_53429, 1.0), t_53430}; call(G.mix_25, undefined, t119054, uint32_t(3)); }), ({ const Value t119055[] = {element(a2_53428, 2.0), element(b_53429, 2.0), t_53430}; call(G.mix_25, undefined, t119055, uint32_t(3)); })});
}
// S5 49105
Value w8436(const Call& c) { (void)c;     Value u_53520 = c[0]; 
return Value(({ double t119199 = (num(u_53520) * num(u_53520)); (t119199 * (3.0 - (2.0 * num(u_53520)))); }));
}
// pick 54402
Value w8550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out7_54030 = c.fn->held_()[0]; const double TW_54025 = num(c.fn->held_()[1]); const double TH2_54026 = num(c.fn->held_()[2]); const double X02_54040 = num(c.fn->held_()[3]); const double sx_54042 = num(c.fn->held_()[4]); const double Y12_54041 = num(c.fn->held_()[5]); const double sy_54043 = num(c.fn->held_()[6]); Box* tone3_54015 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_54083 = c[0]; Value y_54084 = c[1]; 
Value d_54085 = get(({ const Value t120390 = self; Value t120389 = get(t120390, NM(800), SITE(81628)); if (!truthy(t120389)) { t120389 = ({ const Value t120391 = out7_54030; ({ const Value t120392[] = {Value(0.0), Value(0.0), Value(TW_54025), Value(TH2_54026)}; invoke(t120391, NM(1018), SITE(81630), t120392, uint32_t(4)); }); }); set(t120390, NM(800), t120389, SITE(81629)); } t120389; }), NM(724), SITE(81631)); Value x02_54086 = ({ const Value t120393[] = {Value((Jround(((num(x_54083) - X02_54040) * sx_54042)) - 1.0)), Value(0.0), Value((TW_54025 - 3.0))}; call(G.clamp_24, undefined, t120393, uint32_t(3)); }); Value y02_54087 = ({ const Value t120394[] = {Value((Jround(((Y12_54041 - num(y_54084)) * sy_54043)) - 1.0)), Value(0.0), Value((TH2_54026 - 3.0))}; call(G.clamp_24, undefined, t120394, uint32_t(3)); });
Value a2_54088 = Value(0.0); double r_54089 = 0.0; double g_54090 = 0.0; double b_54091 = 0.0;
{ double e_54092 = 0.0;
for (; (e_54092 < 9.0); (e_54092 = (e_54092 + 1.0))) {
{
double i_54093 = (num(({ Value t120396 = add(Value((num(add(y02_54087, Value(double(i32((e_54092 / 3.0)) | i32(0.0))))) * TW_54025)), x02_54086); add(t120396, Value(Jmod(e_54092, 3.0))); })) * 4.0); Value k2_54094 = element(d_54085, (i_54093 + 3.0));
(void)(a2_54088 = add(a2_54088, k2_54094));
(void)(r_54089 = ({ double t120397 = r_54089; (t120397 + (num(element(d_54085, i_54093)) * num(k2_54094))); }));
(void)(g_54090 = ({ double t120398 = g_54090; (t120398 + (num(element(d_54085, (i_54093 + 1.0))) * num(k2_54094))); }));
(void)(b_54091 = ({ double t120399 = b_54091; (t120399 + (num(element(d_54085, (i_54093 + 2.0))) * num(k2_54094))); }));
}
} }
return (truthy(a2_54088) ? listed({Value(({ double t120400 = r_54089; (t120400 / num(a2_54088)); })), Value(({ double t120401 = g_54090; (t120401 / num(a2_54088)); })), Value(({ double t120402 = b_54091; (t120402 / num(a2_54088)); }))}) : get(tone3_54015->v, NM(867), SITE(81632)));
}
// kilns 56980
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value K_55177 = c[0]; Value i_55178 = c[1]; Value T4_55179 = c[2]; 
const Value t122373 = T4_55179; needObject(t122373); Value r_55180 = get(t122373, NM(313), SITE(83002)); Value P14_55181 = ({ const Value t122374[] = {K_55177, get(T4_55179, NM(300), SITE(83003)), add(get(T4_55179, NM(33), SITE(83004)), Value(1.0)), get(T4_55179, NM(361), SITE(83005)), get(T4_55179, NM(92), SITE(83006))}; call(G.pen3_1566, undefined, t122374, uint32_t(5)); }); const Value t122375 = K_55177; needObject(t122375); Value c2_55182 = get(t122375, NM(127), SITE(83007)); Value time_55183 = get(t122375, NM(90), SITE(83008)); double n3_55184 = (3.0 + double(i32((num(({ const Value t122376[] = {Value(1.0)}; call(r_55180, undefined, t122376, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t122377 = 0.9; set(c2_55182, NM(147), Value(t122377), SITE(83009)); t122377; });
(void)({ const Value t122378 = P14_55181; ({ const Value t122379[] = {Value((((-n3_55184) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t122380 = T4_55179; ({ const Value t122381[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t122380, NM(366), SITE(83010), t122381, uint32_t(1)); }); })}; invoke(t122378, NM(259), SITE(83011), t122379, uint32_t(5)); }); });
(void)({ const Value t122382 = P14_55181; ({ const Value t122383[] = {listed({listed({Value((((-n3_55184) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_55184) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_55184) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t122384 = T4_55179; ({ const Value t122385[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t122384, NM(366), SITE(83012), t122385, uint32_t(1)); }); })}; invoke(t122382, NM(129), SITE(83013), t122383, uint32_t(2)); }); });
{ double j_55185 = 0.0;
for (; (j_55185 < n3_55184); (j_55185 = (j_55185 + 1.0))) {
{
double a2_55186 = (((j_55185 - (n3_55184 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t122387 = P14_55181; ({ const Value t122388[] = {listed({listed({Value((a2_55186 - 4.0)), Value(0.0)}), listed({Value((a2_55186 - 4.6)), Value(6.0), Value((a2_55186 - 1.0)), Value(10.6)}), listed({Value((a2_55186 - 0.9)), Value(12.0)}), listed({Value((a2_55186 + 0.9)), Value(12.0)}), listed({Value((a2_55186 + 1.0)), Value(10.6)}), listed({Value((a2_55186 + 4.6)), Value(6.0), Value((a2_55186 + 4.0)), Value(0.0)})}), ({ const Value t122389 = T4_55179; ({ const Value t122390[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t122389, NM(366), SITE(83014), t122390, uint32_t(1)); }); })}; invoke(t122387, NM(596), SITE(83015), t122388, uint32_t(2)); }); });
(void)({ const Value t122391 = P14_55181; ({ const Value t122392[] = {listed({listed({Value((a2_55186 - 1.0)), Value(0.0)}), listed({Value((a2_55186 - 1.0)), Value(2.2), Value(a2_55186), Value(2.3)}), listed({Value((a2_55186 + 1.0)), Value(2.2), Value((a2_55186 + 1.0)), Value(0.0)})}), ({ const Value t122393 = K_55177; ({ const Value t122394[] = {({ const Value t122395 = K_55177; ({ const Value t122396[] = {({ const Value t122397 = get(K_55177, NM(97), SITE(83016)); ({ const Value t122398[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t122397, NM(393), SITE(83017), t122398, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_55185, 2.0)) ? (0.9 * num(get(get(K_55177, NM(97), SITE(83018)), NM(79), SITE(83019)))) : 0.0))}; invoke(t122395, NM(360), SITE(83020), t122396, uint32_t(3)); }); })}; invoke(t122393, NM(359), SITE(83021), t122394, uint32_t(1)); }); })}; invoke(t122391, NM(596), SITE(83022), t122392, uint32_t(2)); }); });
if (less(get(T4_55179, NM(361), SITE(83023)), Value(1.6), 1)) {
(void)({ const Value t122399 = P14_55181; ({ const Value t122400[] = {({ const Value t122401 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t122402[] = {Value(function(w8744, "", 1, {Value(a2_55186)}, 2))}; invoke(t122401, NM(41), SITE(83024), t122402, uint32_t(1)); }); }), ({ const Value t122403 = K_55177; ({ const Value t122404[] = {G.BLACK7_1558, Value(0.22)}; invoke(t122403, NM(359), SITE(83025), t122404, uint32_t(2)); }); }), Value(0.7)}; invoke(t122399, NM(372), SITE(83026), t122400, uint32_t(3)); }); });
}
if ((Jmod(j_55185, 2.0) == 0.0)) {
{ double e_55188 = 0.0;
for (; (e_55188 < 6.0); (e_55188 = (e_55188 + 1.0))) {
{
Value u_55189 = ({ double t122406 = e_55188; f22(time_55183, 0.06, t122406, Value(6.0), Value((j_55185 * 0.2))); });
(void)({ Value t122414 = ({ const Value t122407 = P14_55181; ({ const Value t122408[] = {Value((a2_55186 + (num(u_55189) * 14.0)))}; invoke(t122407, NM(300), SITE(83027), t122408, uint32_t(1)); }); }); Value t122415 = ({ const Value t122409 = P14_55181; ({ const Value t122410[] = {Value((12.5 + (num(u_55189) * 13.0)))}; invoke(t122409, NM(367), SITE(83028), t122410, uint32_t(1)); }); }); double t122416 = ({ double t122411 = (0.7 + (num(u_55189) * 3.0)); (t122411 * num(get(T4_55179, NM(361), SITE(83029)))); }); Value t122417 = ({ const Value t122412 = K_55177; ({ const Value t122413[] = {get(get(K_55177, NM(97), SITE(83030)), NM(399), SITE(83031)), get(get(K_55177, NM(97), SITE(83032)), NM(92), SITE(83033)), Value(0.25)}; invoke(t122412, NM(360), SITE(83034), t122413, uint32_t(3)); }); }); double t122418 = (0.4 * (1.0 - num(u_55189))); f191(c2_55182, t122414, t122415, t122416, t122417, Value(t122418), Value(e_55188)); });
}
} }
}
if (truthy(({ const bool t122419 = less(get(get(K_55177, NM(97), SITE(83035)), NM(79), SITE(83036)), Value(0.01), 1); !t122419 ? Value(t122419) : Value(Jmod(j_55185, 2.0)); }))) {
(void)({ const Value t122420[] = {K_55177, ({ const Value t122421 = P14_55181; ({ const Value t122422[] = {Value(a2_55186)}; invoke(t122421, NM(300), SITE(83037), t122422, uint32_t(1)); }); }), ({ const Value t122423 = P14_55181; ({ const Value t122424[] = {Value(1.0)}; invoke(t122423, NM(367), SITE(83038), t122424, uint32_t(1)); }); }), Value((5.0 * num(get(T4_55179, NM(361), SITE(83039))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_55177, NM(97), SITE(83040)), NM(79), SITE(83041)))))}; call(G.glow_1567, undefined, t122420, uint32_t(6)); });
}
}
} }
return undefined;
}
// underlorry 57664
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_55665 = c[0]; Value q2_55666 = c[1]; Value T4_55667 = c[2]; 
const Value t123993 = T4_55667; needObject(t123993); Value r_55668 = get(t123993, NM(313), SITE(84050)); Value m3_55669 = get(t123993, NM(361), SITE(84051)); Value P14_55670 = ({ const Value t123994[] = {K_55665, get(T4_55667, NM(0), SITE(84052)), get(T4_55667, NM(33), SITE(84053)), m3_55669, get(T4_55667, NM(365), SITE(84054))}; call(G.pen3_1566, undefined, t123994, uint32_t(5)); }); Value f3_55671 = get(T4_55667, NM(74), SITE(84055)); Value H5_55672 = (less(get(q2_55666, NM(298), SITE(84058)), Value(52.0), 0) ? get(get(K_55665, NM(308), SITE(84056)), NM(481), SITE(84057)) : Value(function(w8792, "", 1, {K_55665, q2_55666}, 2)));
(void)({ const Value t123995 = K_55665; ({ const Value t123996[] = {made(SHAPE(1459), {TX(1779), get(q2_55666, NM(302), SITE(84059)), get(q2_55666, NM(283), SITE(84060)), Value(1.0), Value(0.0), Value(8.3), ({ Value t123997 = listed({TX(6482), TX(6493), TX(6494), TX(6495)}); element(t123997, double(i32(num(get(q2_55666, NM(302), SITE(84061)))) & i32(3.0))); }), TX(6496), Value(0.0), Value(1.0), Value(true)}), get(q2_55666, NM(298), SITE(84062)), H5_55672}; invoke(t123995, NM(1450), SITE(84063), t123996, uint32_t(3)); }); });
double sw_55673 = (0.05 * std::sin((num(get(K_55665, NM(90), SITE(84064))) * 0.8)));
(void)({ const Value t123998 = P14_55670; ({ const Value t123999[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_55673)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_55673)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t124000[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_55671, undefined, t124000, uint32_t(1)); })}; invoke(t123998, NM(596), SITE(84065), t123999, uint32_t(2)); }); });
(void)({ const Value t124001 = P14_55670; ({ const Value t124002[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_55673), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t124003[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_55671, undefined, t124003, uint32_t(1)); })}; invoke(t124001, NM(596), SITE(84066), t124002, uint32_t(3)); }); });
(void)({ const Value t124004 = P14_55670; ({ const Value t124005[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t124006[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_55671, undefined, t124006, uint32_t(1)); })}; invoke(t124004, NM(130), SITE(84067), t124005, uint32_t(4)); }); });
(void)({ const Value t124007 = P14_55670; ({ const Value t124008[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t124009[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_55671, undefined, t124009, uint32_t(1)); })}; invoke(t124007, NM(129), SITE(84068), t124008, uint32_t(2)); }); });
if (less(({ const Value t124010[] = {Value(1.0)}; call(r_55668, undefined, t124010, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t124011 = K_55665; ({ const Value t124012[] = {Value((num(get(q2_55666, NM(283), SITE(84069))) - 5.6)), get(q2_55666, NM(298), SITE(84070)), ({ Obj* t124013 = object(3); copyInto(t124013, ({ const Value t124014 = K_55665; ({ const Value t124015[] = {get(q2_55666, NM(302), SITE(84071))}; invoke(t124014, NM(466), SITE(84072), t124015, uint32_t(1)); }); })); t124013->put(NM(94), TX(877)); t124013->put(NM(649), TX(1055)); Value{t124013}; })}; invoke(t124011, NM(312), SITE(84073), t124012, uint32_t(3)); }); });
}
return undefined;
}
// lit3 58504
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value K_56099 = c[0]; Value q2_56100 = c[1]; Value t125110 = c[2]; if (t125110.undef()) t125110 = Value(1.0); Value on13_56101 = t125110; Value t125111 = c[3]; if (t125111.undef()) t125111 = Value(1.0); Value a2_56102 = t125111; 
const Value t125112 = K_56099; needObject(t125112); Value L2_56103 = get(t125112, NM(97), SITE(84863)); Value n3_56104 = ({ const Value t125113[] = {Value((num(({ const Value t125114[] = {K_56099}; call(G.eve_1652, undefined, t125114, uint32_t(1)); })) * num(on13_56101)))}; call(G.clamp_24, undefined, t125113, uint32_t(1)); });
return ({ const Value t125115 = K_56099; ({ const Value t125116[] = {({ const Value t125117 = K_56099; ({ const Value t125118[] = {({ const Value t125119 = K_56099; ({ const Value t125120[] = {({ const Value t125121 = L2_56103; ({ const Value t125122[] = {q2_56100}; invoke(t125121, NM(393), SITE(84864), t125122, uint32_t(1)); }); }), get(L2_56103, NM(287), SITE(84865)), Value(0.1)}; invoke(t125119, NM(360), SITE(84866), t125120, uint32_t(3)); }); }), ({ const Value t125123 = K_56099; ({ const Value t125124[] = {q2_56100, G.WHITE12_1632, Value(0.16)}; invoke(t125123, NM(360), SITE(84867), t125124, uint32_t(3)); }); }), n3_56104}; invoke(t125117, NM(360), SITE(84868), t125118, uint32_t(3)); }); }), a2_56102}; invoke(t125115, NM(359), SITE(84869), t125116, uint32_t(2)); }); });
}
// function 58555
Value w8876(const Call& c) { (void)c;     Value s2_56146 = c[0]; Value q3_56147 = c[1]; 
return add(s2_56146, Value((less(({ const Value t125210 = q3_56147; ({ const Value t125211[] = {Value(0.0)}; invoke(t125210, NM(318), SITE(84919), t125211, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 60639
Value w9001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value G14_56775 = c.fn->held_()[0]; const Value pick7_56774 = c.fn->held_()[1]; const Value K_56772 = c.fn->held_()[2];  Value c2_56776 = c[0]; 
Box* see3_56780 = box();
Value l_56777 = element(G14_56775, Jmod(num(pick7_56774), num(lengthOf(G14_56775, SITE(85439))))); Value sh2_56778 = ({ const Value t126268 = get(l_56777, NM(658), SITE(85440)); truthy(t126268) ? t126268 : l_56777; });
Box* W6_56779 = box(Value(1.0));
see3_56780->v = Value(function(w9002, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_56780), 0), Value(reinterpret_cast<uint64_t>(W6_56779), 0)}, 2));
(void)f9002(sh2_56778, see3_56780, W6_56779);
(void)({ const Value t126269 = W6_56779->v; set(self, NM(64), t126269, SITE(85441)); t126269; });
double k_56781 = (({ double t126270 = G.CELL9_1751; (t126270 / num(W6_56779->v)); }) * 0.97);
(void)({ const Value t126271 = c2_56776; ({ const Value t126272[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t126271, NM(1017), SITE(85442), t126272, uint32_t(6)); }); });
(void)({ const Value t126273 = c2_56776; invoke(t126273, NM(148), SITE(85443), nullptr, uint32_t(0)); });
(void)({ const Value t126274 = K_56772; ({ const Value t126275[] = {c2_56776, l_56777, Value((G.CELL9_1751 / 2.0)), Value((G.CELL9_1751 - 1.0)), Value(k_56781)}; invoke(t126274, NM(402), SITE(85444), t126275, uint32_t(5)); }); });
Value g_56782 = ({ const Value t126276 = c2_56776; ({ const Value t126277[] = {Value(0.0), Value(G.CELL9_1751), Value(0.0), Value((G.CELL9_1751 - k_56781))}; invoke(t126276, NM(66), SITE(85445), t126277, uint32_t(4)); }); });
(void)({ const Value t126278 = g_56782; ({ const Value t126279[] = {Value(0.0), TX(6558)}; invoke(t126278, NM(68), SITE(85446), t126279, uint32_t(2)); }); });
(void)({ const Value t126280 = g_56782; ({ const Value t126281[] = {Value(0.5), TX(6559)}; invoke(t126280, NM(68), SITE(85447), t126281, uint32_t(2)); }); });
(void)({ const Value t126282 = g_56782; ({ const Value t126283[] = {Value(1.0), TX(190)}; invoke(t126282, NM(68), SITE(85448), t126283, uint32_t(2)); }); });
(void)({ const Value t126284 = g_56782; set(c2_56776, NM(49), t126284, SITE(85449)); t126284; });
(void)({ const Value t126285 = c2_56776; invoke(t126285, NM(74), SITE(85450), nullptr, uint32_t(0)); });
if (!truthy(get(G14_56775, NM(136), SITE(85451)))) {
{
(void)({ const Value t126286 = TX(6560); set(c2_56776, NM(146), t126286, SITE(85452)); t126286; });
(void)({ const double t126287 = 1.0; set(c2_56776, NM(147), Value(t126287), SITE(85453)); t126287; });
(void)({ const Value t126288 = c2_56776; invoke(t126288, NM(150), SITE(85454), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61083
Value w9042(const Call& c) { (void)c;     Value i_56992 = c[0]; 
return Value(equal(get(i_56992, NM(9), SITE(85715)), TX(253)));
}
// bed 61918
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57551 = c[0]; Value w_57552 = c[1]; Value h4_57553 = c[2]; Value sd_57554 = c[3]; 
(void)({ const Value t127666 = B8_57551; ({ const Value t127667[] = {Value(((-num(w_57552)) / 2.0)), Value(0.0), w_57552, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t127666, NM(259), SITE(86206), t127667, uint32_t(5)); }); });
{ double i_57555 = 0.0;
for (; ({ double t127669 = i_57555; (t127669 < ((num(w_57552) / 0.5) - 0.5)); }); (i_57555 = (i_57555 + 1.0))) {
{
double x_57556 = ({ double t127670 = (((-num(w_57552)) / 2.0) + 0.3); (t127670 + (i_57555 * 0.5)); }); double k_57557 = Jmod(num(sd_57554), 4.0);
if ((k_57557 == 0.0)) {
{
(void)({ const Value t127671 = B8_57551; ({ const Value t127672[] = {Value(x_57556), Value(0.44), Value(0.2), element(G.LEAFS_1808, 1.0)}; invoke(t127671, NM(130), SITE(86207), t127672, uint32_t(4)); }); });
(void)({ const Value t127673 = B8_57551; ({ const Value t127674[] = {Value(x_57556), Value(0.5), Value(0.12), element(G.LEAFS_1808, 3.0)}; invoke(t127673, NM(130), SITE(86208), t127674, uint32_t(4)); }); });
}
} else {
if ((k_57557 == 1.0)) {
{
(void)({ const Value t127675 = B8_57551; ({ const Value t127676[] = {listed({listed({Value(x_57556), Value(0.3)}), listed({Value(x_57556), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t127675, NM(92), SITE(86209), t127676, uint32_t(3)); }); });
(void)({ const Value t127677 = B8_57551; ({ const Value t127678[] = {Value((x_57556 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_57554, Value(i_57555)), Value(1.0)}; invoke(t127677, NM(25), SITE(86210), t127678, uint32_t(6)); }); });
(void)({ const Value t127679 = B8_57551; ({ const Value t127680[] = {Value((x_57556 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t127679, NM(130), SITE(86211), t127680, uint32_t(4)); }); });
(void)({ const Value t127681 = B8_57551; ({ const Value t127682[] = {Value((x_57556 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t127681, NM(130), SITE(86212), t127682, uint32_t(4)); }); });
}
} else {
if ((k_57557 == 2.0)) {
{
(void)({ const Value t127683 = B8_57551; ({ const Value t127684[] = {listed({listed({Value(x_57556), Value(0.3)}), listed({Value((x_57556 - 0.12)), Value(0.75)})}), element(G.LEAFS_1808, 3.0), Value(0.06)}; invoke(t127683, NM(92), SITE(86213), t127684, uint32_t(3)); }); });
(void)({ const Value t127685 = B8_57551; ({ const Value t127686[] = {listed({listed({Value(x_57556), Value(0.3)}), listed({Value((x_57556 + 0.12)), Value(0.8)})}), element(G.LEAFS_1808, 3.0), Value(0.06)}; invoke(t127685, NM(92), SITE(86214), t127686, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t127687 = B8_57551; ({ const Value t127688[] = {Value(x_57556), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t127687, NM(130), SITE(86215), t127688, uint32_t(4)); }); });
(void)({ const Value t127689 = B8_57551; ({ const Value t127690[] = {Value((x_57556 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_1808, 0.0)}; invoke(t127689, NM(130), SITE(86216), t127690, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// function 65520
Value w9355(const Call& c) { (void)c;   const Value up6_58449 = c.fn->held_()[0]; const Value u_58454 = c.fn->held_()[1];  const Value t130085 = listOf(c[0]); Value x_58455 = element(t130085, 0.0); Value y_58456 = element(t130085, 1.0); Value i_58457 = c[1]; 
return listed({x_58455, add(y_58456, Value(((num(element(element(up6_58449, i_58457), 1.0)) - num(y_58456)) * num(u_58454))))});
}
// vents 66702
Value w9447(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58938 = c[0]; 
(void)({ const Value t131257[] = {B8_58938, G.HULL3_2038, G.DADO_2039}; call(G.base2_2037, undefined, t131257, uint32_t(3)); });
for (Walk t131258(listed({Value((-4.4)), Value(0.6)})); t131258.next();) { Value x_58939 = t131258.now();
{
(void)({ const Value t131259 = B8_58938; ({ const Value t131260[] = {x_58939, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t131259, NM(259), SITE(88464), t131260, uint32_t(6)); }); });
{ double y_58940 = 1.85;
for (; (y_58940 < 4.1); (void)(y_58940 = (y_58940 + 0.26))) {
(void)({ const Value t131262 = B8_58938; ({ const Value t131263[] = {add(x_58939, Value(0.14)), Value(y_58940), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t131262, NM(259), SITE(88465), t131263, uint32_t(6)); }); });
} }
(void)({ const Value t131264[] = {B8_58938, x_58939, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2041, undefined, t131264, uint32_t(5)); });
}
}
(void)({ const Value t131265[] = {B8_58938, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2040, undefined, t131265, uint32_t(4)); });
(void)({ const Value t131266[] = {B8_58938, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2040, undefined, t131266, uint32_t(4)); });
(void)({ const Value t131267[] = {B8_58938, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2036, undefined, t131267, uint32_t(2)); });
return undefined;
}
// tube 67956
Value w9635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59830 = c[0]; Value h4_59831 = c[1]; Value Q_59832 = c[2]; Value l_59833 = c[3]; const Value t132714 = c[4]; needObject(t132714); Value z_59834 = get(t132714, NM(298), SITE(89267)); Value H5_59835 = get(t132714, NM(349), SITE(89268)); Value a2_59836 = c[5]; Value b_59837 = c[6]; 
const Value t132715 = k_59830; needObject(t132715); Value L2_59838 = get(t132715, NM(97), SITE(89269)); Value F6_59839 = get(t132715, NM(407), SITE(89270)); Value pt_59840 = get(t132715, NM(2825), SITE(89271)); Value band5_59841 = get(t132715, NM(671), SITE(89272)); Value sc_59842 = get(t132715, NM(1161), SITE(89273)); Value fine_59843 = get(t132715, NM(810), SITE(89274)); Value o_59844 = Value(function(w9636, "o", 1, {Q_59832, z_59834, self}, 2)); Value m3_59845 = ({ const Value t132716 = l_59833; ({ const Value t132717[] = {Value(function(w9637, "", 1, {h4_59831}, 2))}; invoke(t132716, NM(4), SITE(89275), t132717, uint32_t(1)); }); }); Value st4_59846 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at11_59847 = Value(function(w9638, "at11", 3, {pt_59840}, 2));
if (less(lengthOf(m3_59845, SITE(89276)), Value(2.0), 0)) {
return undefined;
}
for (Walk t132718(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_59846}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_59846}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t132718.next();) { const Value t132719 = listOf(t132718.now()); Value e_59853 = element(t132719, 0.0); Value y02_59854 = element(t132719, 1.0); Value y12_59855 = element(t132719, 2.0); Value q2_59856 = element(t132719, 3.0);
(void)({ const Value t132720[] = {m3_59845, Value(function(w9639, "", 1, {o_59844, e_59853}, 2)), add(H5_59835, y02_59854), Value(function(w9640, "", 1, {o_59844, e_59853}, 2)), add(H5_59835, y12_59855), q2_59856, get(self, NM(2833), SITE(89277))}; call(band5_59841, undefined, t132720, uint32_t(7)); });
}
(void)({ const Value t132721[] = {m3_59845, Value(function(w9641, "", 1, {o_59844}, 2)), Value((num(H5_59835) - 0.5)), Value(function(w9642, "", 1, {o_59844}, 2)), Value((num(H5_59835) - 0.5)), ({ const Value t132722[] = {st4_59846, Value(0.5)}; call(G.dim3_2061, undefined, t132722, uint32_t(2)); }), get(self, NM(2833), SITE(89278))}; call(band5_59841, undefined, t132721, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(89279)))) {
{ double i_59861 = 0.0;
for (; ({ double t132724 = (i_59861 + 1.0); less(Value(t132724), lengthOf(m3_59845, SITE(89280)), 0); }); (i_59861 = (i_59861 + 1.0))) {
{
Value f3_59862 = ({ const Value t132725[] = {element(m3_59845, i_59861)}; call(F6_59839, undefined, t132725, uint32_t(1)); }); Value g_59863 = ({ const Value t132726[] = {element(m3_59845, (i_59861 + 1.0))}; call(F6_59839, undefined, t132726, uint32_t(1)); });
for (Walk t132727(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t132727.next();) { const Value t132728 = listOf(t132727.now()); Value x02_59864 = element(t132728, 0.0); Value y02_59865 = element(t132728, 1.0); Value x12_59866 = element(t132728, 2.0); Value y12_59867 = element(t132728, 3.0);
(void)({ const Value t132729 = self; ({ const Value t132730[] = {({ const Value t132731[] = {f3_59862, add(({ const Value t132732[] = {f3_59862}; call(o_59844, undefined, t132732, uint32_t(1)); }), x02_59864), add(H5_59835, y02_59865)}; call(pt_59840, undefined, t132731, uint32_t(3)); }), ({ const Value t132733[] = {g_59863, add(({ const Value t132734[] = {g_59863}; call(o_59844, undefined, t132734, uint32_t(1)); }), x02_59864), add(H5_59835, y02_59865)}; call(pt_59840, undefined, t132733, uint32_t(3)); }), ({ const Value t132735[] = {g_59863, add(({ const Value t132736[] = {g_59863}; call(o_59844, undefined, t132736, uint32_t(1)); }), x12_59866), add(H5_59835, y12_59867)}; call(pt_59840, undefined, t132735, uint32_t(3)); }), ({ const Value t132737[] = {f3_59862, add(({ const Value t132738[] = {f3_59862}; call(o_59844, undefined, t132738, uint32_t(1)); }), x12_59866), add(H5_59835, y12_59867)}; call(pt_59840, undefined, t132737, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t132729, NM(814), SITE(89281), t132730, uint32_t(6)); }); });
}
}
} }
}
{ double s2_59868 = (std::ceil((num(a2_59836) / 46.0)) * 46.0);
for (; less(Value(s2_59868), b_59837, 0); (void)(s2_59868 = (s2_59868 + 46.0))) {
if ((({ double t132740 = s2_59868; less(Value(t132740), add(get(h4_59831, NM(80), SITE(89282)), Value(14.0)), 1); }) && ({ double t132741 = s2_59868; (t132741 < (num(get(h4_59831, NM(343), SITE(89283))) - 14.0)); }))) {
{
Value p_59869 = ({ const Value t132742[] = {Value(s2_59868)}; call(F6_59839, undefined, t132742, uint32_t(1)); });
(void)({ const Value t132743 = sc_59842; ({ const Value t132744[] = {L2_59838, p_59869, at11_59847, ({ const Value t132745[] = {p_59869}; call(o_59844, undefined, t132745, uint32_t(1)); }), Value((truthy(fine_59843) ? 0.9 : 1.6)), Value(((num(H5_59835) - 0.5) + 0.4)), Value(0.9), st4_59846, Value((-0.4)), get(self, NM(2833), SITE(89284))}; invoke(t132743, NM(858), SITE(89285), t132744, uint32_t(10)); }); });
for (Walk t132746(listed({Value((-1.0)), Value(1.0)})); t132746.next();) { Value e_59870 = t132746.now();
(void)({ const Value t132747 = L2_59838; ({ const Value t132748[] = {({ const Value t132749[] = {p_59869, ({ const Value t132750[] = {p_59869}; call(o_59844, undefined, t132750, uint32_t(1)); }), Value((num(H5_59835) - 4.4))}; call(pt_59840, undefined, t132749, uint32_t(3)); }), ({ const Value t132751[] = {p_59869, ({ Value t132753 = ({ const Value t132752[] = {p_59869}; call(o_59844, undefined, t132752, uint32_t(1)); }); add(t132753, Value((num(e_59870) * 0.5))); }), Value((num(H5_59835) - 4.4))}; call(pt_59840, undefined, t132751, uint32_t(3)); }), ({ const Value t132754[] = {p_59869, ({ Value t132756 = ({ const Value t132755[] = {p_59869}; call(o_59844, undefined, t132755, uint32_t(1)); }); add(t132756, Value((num(e_59870) * 3.4))); }), Value((num(H5_59835) - 0.5))}; call(pt_59840, undefined, t132754, uint32_t(3)); }), ({ const Value t132757[] = {p_59869, ({ Value t132759 = ({ const Value t132758[] = {p_59869}; call(o_59844, undefined, t132758, uint32_t(1)); }); add(t132759, Value((num(e_59870) * 2.4))); }), Value((num(H5_59835) - 0.5))}; call(pt_59840, undefined, t132757, uint32_t(3)); }), ({ const Value t132760[] = {st4_59846, Value(0.8)}; call(G.dim3_2061, undefined, t132760, uint32_t(2)); }), get(self, NM(2833), SITE(89286))}; invoke(t132747, NM(1481), SITE(89287), t132748, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 67992
Value w9658(const Call& c) { (void)c;   const Value o_59919 = c.fn->held_()[0];  Value f3_59926 = c[0]; 
return Value((num(({ const Value t132838[] = {f3_59926}; call(o_59919, undefined, t132838, uint32_t(1)); })) - 0.7));
}
// function 68037
Value w9684(const Call& c) { (void)c;   const Value o_59995 = c.fn->held_()[0]; const Value x_60001 = c.fn->held_()[1];  Value f3_60002 = c[0]; 
return Value((num(add(({ const Value t132905[] = {f3_60002}; call(o_59995, undefined, t132905, uint32_t(1)); }), x_60001)) - 0.06));
}
// function 68217
Value w9718(const Call& c) { (void)c;     Value d_60185 = c[0]; 
return Value(!equal(get(d_60185, NM(388), SITE(89624)), Value(false)));
}
// Y 68324
Value f9728(double y_60246, double h4_60226, double q2_60223, Value d_60220) { 
return add(Value(((h4_60226 - y_60246) / q2_60223)), get(d_60220, NM(1032), SITE(89777)));
}
// area4 68518
Value w9762(const Call& c) { (void)c;     Value p_60444 = c[0]; 
double a2_60445 = 0.0;
{ double i_60446 = 0.0; double j_60447 = (num(lengthOf(p_60444, SITE(90016))) - 1.0);
for (; ({ double t133546 = i_60446; less(Value(t133546), lengthOf(p_60444, SITE(90017)), 0); }); (void)(j_60447 = ({ const double t133544 = i_60446; i_60446 = (t133544 + 1.0); t133544; }))) {
(void)(a2_60445 = ({ double t133550 = a2_60445; (t133550 + ({ double t133549 = ({ Value t133547 = element(element(p_60444, j_60447), 0.0); (num(t133547) * num(element(element(p_60444, i_60446), 1.0))); }); (t133549 - ({ Value t133548 = element(element(p_60444, i_60446), 0.0); (num(t133548) * num(element(element(p_60444, j_60447), 1.0))); })); })); }));
} }
return Value((a2_60445 / 2.0));
}
// far3 68549
Value w9768(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60470 = c[0]; Value b_60471 = c[1]; 
return (truthy(({ const Value t133581 = a2_60470; !truthy(t133581) ? t133581 : b_60471; })) ? ({ Value t133580 = ({ Value t133577 = ({ const Value t133573[] = {Value(({ Value t133574 = element(a2_60470, 0.0); (num(t133574) - num(element(b_60471, 0.0))); }))}; call(G.abs10_2081, undefined, t133573, uint32_t(1)); }); add(t133577, ({ const Value t133575[] = {Value(({ Value t133576 = element(a2_60470, 1.0); (num(t133576) - num(element(b_60471, 1.0))); }))}; call(G.abs10_2081, undefined, t133575, uint32_t(1)); })); }); add(t133580, ({ const Value t133578[] = {Value(({ Value t133579 = element(a2_60470, 2.0); (num(t133579) - num(element(b_60471, 2.0))); }))}; call(G.abs10_2081, undefined, t133578, uint32_t(1)); })); }) : Value(60.0));
}
// right 70739
Value w9864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60793 = c[0]; Value z_60794 = c[1]; 
Value h4_60795 = ({ const Value t134391 = self; ({ const Value t134392[] = {X_60793, z_60794}; invoke(t134391, NM(2860), SITE(90575), t134392, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(90577)), NM(288), SITE(90578))) ? ({ const Value t134393 = self; ({ const Value t134394[] = {X_60793, Value((num(z_60794) - 45.0)), h4_60795}; invoke(t134393, NM(2858), SITE(90576), t134394, uint32_t(3)); }); }) : h4_60795);
}
// R02 71044
Value w9932(const Call& c) { (void)c;   const Value at11_61117 = c.fn->held_()[0];  Value p_61131 = c[0]; Value o_61132 = c[1]; Value h4_61133 = c[2]; 
return ({ const Value t135216[] = {p_61131, o_61132, add(get(p_61131, NM(349), SITE(91279)), h4_61133)}; call(at11_61117, undefined, t135216, uint32_t(3)); });
}
// plant 71252
Value w9965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_61315 = c[0]; Value S03_61316 = c[1]; const Value t135409 = c[2]; needObject(t135409); Value tun_61317 = get(t135409, NM(2654), SITE(91444)); Value bri_61318 = get(t135409, NM(2655), SITE(91445)); Value town2_61319 = get(t135409, NM(290), SITE(91446)); Value stops2_61320 = get(t135409, NM(2829), SITE(91447)); 
Value w_61321 = get(self, NM(32), SITE(91448)); Value st4_61322 = get(self, NM(310), SITE(91449)); Value all6_61323 = ({ const Value t135411 = out7_61315; Value t135410 = get(t135411, NM(396), SITE(91450)); if (!truthy(t135410)) { t135410 = Value(array()); set(t135411, NM(396), t135410, SITE(91451)); } t135410; }); Value S110_61324 = add(S03_61316, Value(100.0)); Value Z5_61325 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_61326 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_61327 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_61328 = get(st4_61322, NM(287), SITE(91452));
if (!truthy(land_61328)) {
return undefined;
}
Value w2_61329 = get(st4_61322, NM(32), SITE(91453)); Value ch2_61330 = ({ const Value t135412 = w2_61329; ({ const Value t135413[] = {add(S03_61316, Value(50.0))}; invoke(t135412, NM(289), SITE(91454), t135413, uint32_t(1)); }); }); Value RGN_61332 = Value(function(w9967, "RGN", 1, {w_61321, self}, 2));
Value rl2_61333 = ({ const Value t135418 = ({ Value t135415; t135415 = ({ const Value t135416 = get(self, NM(1046), SITE(91455)); if (t135416.none()) goto L135414; ({ const Value t135417[] = {S03_61316, S110_61324}; invoke(t135416, NM(346), SITE(91456), t135417, uint32_t(2)); }); }); L135414: t135415; }); truthy(t135418) ? t135418 : Value(array()); });
for (Walk t135419(listed({Value((-1.0)), Value(1.0)})); t135419.next();) { Value side7_61340 = t135419.now();
{ double r_61341 = 0.0;
for (; (r_61341 < 5.0); (r_61341 = (r_61341 + 1.0))) {
{
Value n3_61342 = element(n0_61327, r_61341); Value z_61343 = element(Z5_61325, r_61341); Value slot_61344 = element(S37_61326, r_61341);
Value g_61345 = ({ const Value t135421 = st4_61322; ({ const Value t135422[] = {n3_61342, add(S03_61316, Value(50.0))}; invoke(t135421, NM(2869), SITE(91457), t135422, uint32_t(2)); }); });
if (!truthy(g_61345)) {
continue;
}
{ double i_61346 = std::ceil((num(S03_61316) / num(slot_61344)));
for (; less(Value((i_61346 * num(slot_61344))), S110_61324, 0); (i_61346 = (i_61346 + 1.0))) {
{ double e_61347 = 0.0;
for (; (e_61347 < 3.0); (e_61347 = (e_61347 + 1.0))) {
{
Value thick_61348 = ({ const Value t135425[] = {Value(((num(({ const Value t135426[] = {Value(f9966(i_61346, slot_61344))}; call(RGN_61332, undefined, t135426, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp_24, undefined, t135425, uint32_t(1)); }); bool more7_61349 = (e_61347 > 0.0);
if ((more7_61349 && less(({ const Value t135427[] = {get(w_61321, NM(296), SITE(91458)), Value(36.0), Value(i_61346), Value(({ double t135429 = ({ double t135428 = r_61341; (t135428 + (7.0 * e_61347)); }); (t135429 + (less(side7_61340, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_28, undefined, t135427, uint32_t(4)); }), thick_61348, 1))) {
continue;
}
double X02_61350 = ((i_61346 + 0.3) * num(slot_61344)); double mir2_61351 = ((less(side7_61340, Value(0.0), 1) || more7_61349) ? ({ double t135431 = Jround(((num(({ Value t135430 = get(ch2_61330, NM(467), SITE(91459)); add(t135430, get(ch2_61330, NM(85), SITE(91460))); })) - X02_61350) / num(slot_61344))); (t135431 + (e_61347 * 97.0)); }) : i_61346);
Value o_61352 = ({ const Value t135432[] = {Value(mir2_61351)}; call(g_61345, undefined, t135432, uint32_t(1)); });
if (!truthy(o_61352)) {
continue;
}
Value X_61353 = ((less(side7_61340, Value(0.0), 1) || more7_61349) ? Value((X02_61350 + ({ double t135435 = (num(slot_61344) * 0.6); (t135435 * num(({ const Value t135433[] = {get(w_61321, NM(296), SITE(91461)), Value(33.0), Value(i_61346), Value(({ double t135434 = r_61341; (t135434 + (9.0 * e_61347)); }))}; call(G.hash_28, undefined, t135433, uint32_t(4)); }))); }))) : get(o_61352, NM(300), SITE(91462)));
if (truthy(({ const Value t135448 = ({ const Value t135444 = ({ const Value t135441 = ({ const bool t135438 = (less(X_61353, S03_61316, 0) || less(X_61353, S110_61324, 3)); t135438 ? Value(t135438) : ({ const Value t135436 = tun_61317; ({ const Value t135437[] = {Value(function(w9968, "", 1, {X_61353}, 2))}; invoke(t135436, NM(8), SITE(91463), t135437, uint32_t(1)); }); }); }); truthy(t135441) ? t135441 : ({ const Value t135439 = bri_61318; ({ const Value t135440[] = {Value(function(w9969, "", 1, {X_61353, z_61343}, 2))}; invoke(t135439, NM(8), SITE(91464), t135440, uint32_t(1)); }); }); }); truthy(t135444) ? t135444 : ({ const Value t135442 = stops2_61320; ({ const Value t135443[] = {Value(function(w9970, "", 1, {X_61353, side7_61340, z_61343}, 2))}; invoke(t135442, NM(8), SITE(91465), t135443, uint32_t(1)); }); }); }); truthy(t135448) ? t135448 : ({ const bool t135447 = (r_61341 < 2.0); !t135447 ? Value(t135447) : ({ const Value t135445 = town2_61319; ({ const Value t135446[] = {Value(function(w9971, "", 1, {X_61353}, 2))}; invoke(t135445, NM(8), SITE(91466), t135446, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_61354 = ({ const Value t135449 = self; ({ const Value t135450[] = {X_61353, out7_61315}; invoke(t135449, NM(368), SITE(91467), t135450, uint32_t(2)); }); }); double wide3_61355 = ((num(element(Z5_61325, (r_61341 + 1.0))) - num(z_61343)) * 0.8); Value zz_61356 = add(z_61343, Value((wide3_61355 * num(({ const Value t135451[] = {get(w_61321, NM(296), SITE(91468)), Value((34.0 + (100.0 * e_61347))), Value(i_61346), Value(({ double t135452 = (r_61341 * 2.0); (t135452 + (less(side7_61340, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_28, undefined, t135451, uint32_t(4)); }))))); Value lat2_61357 = (less(side7_61340, Value(0.0), 0) ? Value((30.0 - num(zz_61356))) : ({ Value t135453 = get(p_61354, NM(1601), SITE(91469)); add(t135453, Value(Jmax(2.5, (num(zz_61356) - 47.5)))); }));
if (truthy(({ const Value t135456 = ({ const Value t135454 = get(w_61321, NM(288), SITE(91470)); !truthy(t135454) ? t135454 : Value((std::fabs(num(lat2_61357)) < 34.0)); }); !truthy(t135456) ? t135456 : ({ const Value t135455[] = {w_61321, X_61353}; call(G.near7_2172, undefined, t135455, uint32_t(2)); }); }))) {
continue;
}
Value zt_61358 = ({ const Value t135457 = self; ({ const Value t135458[] = {p_61354, lat2_61357}; invoke(t135457, NM(2775), SITE(91471), t135458, uint32_t(2)); }); }); Value h4_61359 = ({ const Value t135459 = self; ({ const Value t135460[] = {p_61354, side7_61340, Value(std::fabs(num(lat2_61357))), X_61353}; invoke(t135459, NM(1180), SITE(91472), t135460, uint32_t(4)); }); });
if (((less(side7_61340, Value(0.0), 0) && !equal(({ const Value t135461 = self; ({ const Value t135462[] = {X_61353, zt_61358, h4_61359}; invoke(t135461, NM(1447), SITE(91473), t135462, uint32_t(3)); }); }), null)) || less(h4_61359, Value((num(get(p_61354, NM(349), SITE(91474))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t135468 = (less(side7_61340, Value(0.0), 0) && ({ double t135463 = (-num(lat2_61357)); less(Value(t135463), add(get(p_61354, NM(1482), SITE(91475)), Value(3.0)), 0); })); t135468 ? Value(t135468) : ({ const Value t135467 = ({ const bool t135464 = less(side7_61340, Value(0.0), 0); !t135464 ? Value(t135464) : lengthOf(rl2_61333, SITE(91476)); }); !truthy(t135467) ? t135467 : Value(less(({ const Value t135465 = get(self, NM(1046), SITE(91477)); ({ const Value t135466[] = {rl2_61333, X_61353, Value((30.0 - num(lat2_61357)))}; invoke(t135465, NM(327), SITE(91478), t135466, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress7_61360 = ({ Value t135470 = (less(get(self, NM(445), SITE(91479)), Value(0.25), 1) ? TX(1850) : TX(26)); add(t135470, ({ const Value t135469 = get(st4_61322, NM(1317), SITE(91480)); truthy(t135469) ? t135469 : TX(26); })); }); Value q2_61361 = ({ const Value t135471 = st4_61322; ({ const Value t135472[] = {get(o_61352, NM(18), SITE(91481)), Value(std::floor((num(get(o_61352, NM(896), SITE(91482))) * 4.0))), Value(double(i32(num(get(o_61352, NM(470), SITE(91483)))) & i32(1.0))), dress7_61360}; invoke(t135471, NM(387), SITE(91484), t135472, uint32_t(4)); }); }); double T4_61362 = ({ Value t135473 = get(o_61352, NM(543), SITE(91485)); (num(t135473) * ((r_61341 < 2.0) ? 1.05 : 1.0)); }); double half5_61363 = ((T4_61362 * 0.5) / num(get(q2_61361, NM(326), SITE(91486)))); Value lb_61364 = ({ const Value t135474[] = {p_61354, lat2_61357}; call(G.bow2_1486, undefined, t135474, uint32_t(2)); }); Value x_61365 = ({ Value t135475 = get(p_61354, NM(0), SITE(91487)); add(t135475, Value((num(get(p_61354, NM(127), SITE(91488))) * num(lb_61364)))); }); Value zq_61366 = ({ Value t135476 = get(p_61354, NM(298), SITE(91489)); add(t135476, Value((num(get(p_61354, NM(304), SITE(91490))) * num(lb_61364)))); }); double y02_61367 = (({ double t135477 = (num(h4_61359) - num(get(out7_61315, NM(33), SITE(91491)))); (t135477 - ((T4_61362 * 0.06) / num(get(q2_61361, NM(326), SITE(91492))))); }) - 0.15); double y12_61368 = (y02_61367 + (T4_61362 / num(get(q2_61361, NM(326), SITE(91493))))); double fl_61369 = (less(({ const Value t135478[] = {get(w_61321, NM(296), SITE(91494)), Value(35.0), Value(i_61346), Value(r_61341)}; call(G.hash_28, undefined, t135478, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out7_61315, NM(2870), SITE(91495)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t135480 = add(({ const Value t135479 = get(out7_61315, NM(2870), SITE(91496)); truthy(t135479) ? t135479 : Value(0.0); }), Value(1.0)); set(out7_61315, NM(2870), t135480, SITE(91497)); t135480; });
Value a2_61370 = listed({Value((num(x_61365) - (num(get(p_61354, NM(127), SITE(91498))) * half5_61363))), Value(y02_61367), Value((num(zq_61366) - (num(get(p_61354, NM(304), SITE(91499))) * half5_61363)))}); Value b_61371 = listed({add(x_61365, Value((num(get(p_61354, NM(127), SITE(91500))) * half5_61363))), Value(y02_61367), add(zq_61366, Value((num(get(p_61354, NM(304), SITE(91501))) * half5_61363)))}); Value u0_61372 = add(get(q2_61361, NM(827), SITE(91502)), Value(((fl_61369 > 0.0) ? 0.001 : 0.124))); Value u1_61373 = add(get(q2_61361, NM(827), SITE(91503)), Value(((fl_61369 > 0.0) ? 0.124 : 0.001))); Value v0_61374 = add(get(q2_61361, NM(321), SITE(91504)), Value(0.124)); Value v1_61375 = add(get(q2_61361, NM(321), SITE(91505)), Value(0.001));
(void)({ const Value t135481 = all6_61323; ({ const Value t135482[] = {listed({X_61353, ({ Arr* t135483 = array(24); spread(t135483, a2_61370); t135483->push(u0_61372); t135483->push(v0_61374); spread(t135483, b_61371); t135483->push(u1_61373); t135483->push(v0_61374); t135483->push(element(b_61371, 0.0)); t135483->push(Value(y12_61368)); t135483->push(element(b_61371, 2.0)); t135483->push(u1_61373); t135483->push(v1_61375); spread(t135483, a2_61370); t135483->push(u0_61372); t135483->push(v0_61374); t135483->push(element(b_61371, 0.0)); t135483->push(Value(y12_61368)); t135483->push(element(b_61371, 2.0)); t135483->push(u1_61373); t135483->push(v1_61375); t135483->push(element(a2_61370, 0.0)); t135483->push(Value(y12_61368)); t135483->push(element(a2_61370, 2.0)); t135483->push(u0_61372); t135483->push(v1_61375); Value{t135483}; })})}; invoke(t135481, NM(5), SITE(91506), t135482, uint32_t(1)); }); });
if (((r_61341 < 3.0) && !truthy(get(self, NM(436), SITE(91507))))) {
{
double o1_61380 = std::fabs(num(lat2_61357)); double g1_61381 = (num(({ const Value t135484[] = {Value((({ Value t135489 = ({ const Value t135485 = self; ({ const Value t135486[] = {p_61354, side7_61340, Value((o1_61380 + 3.0)), X_61353}; invoke(t135485, NM(1180), SITE(91508), t135486, uint32_t(4)); }); }); (num(t135489) - num(({ const Value t135487 = self; ({ const Value t135488[] = {p_61354, side7_61340, Value(Jmax((o1_61380 - 3.0), 0.1)), X_61353}; invoke(t135487, NM(1180), SITE(91509), t135488, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp_24, undefined, t135484, uint32_t(3)); })) * num(side7_61340)); Value g2_61382 = ({ const Value t135490[] = {Value((({ Value t135495 = ({ const Value t135491 = w_61321; ({ const Value t135492[] = {add(X_61353, Value(6.0))}; invoke(t135491, NM(481), SITE(91510), t135492, uint32_t(1)); }); }); (num(t135495) - num(({ const Value t135493 = w_61321; ({ const Value t135494[] = {Value((num(X_61353) - 6.0))}; invoke(t135493, NM(481), SITE(91511), t135494, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_24, undefined, t135490, uint32_t(3)); }); double gx_61383 = ({ double t135496 = (num(get(p_61354, NM(127), SITE(91512))) * g1_61381); (t135496 + (num(get(p_61354, NM(304), SITE(91513))) * num(g2_61382))); }); double gz_61384 = ({ double t135497 = (num(get(p_61354, NM(304), SITE(91514))) * g1_61381); (t135497 - (num(get(p_61354, NM(127), SITE(91515))) * num(g2_61382))); }); double y_61385 = (num(h4_61359) - num(get(out7_61315, NM(33), SITE(91516)))); Value V3_61386 = ({ const Value t135499 = out7_61315; Value t135498 = get(t135499, NM(2856), SITE(91517)); if (!truthy(t135498)) { t135498 = Value(array()); set(t135499, NM(2856), t135498, SITE(91518)); } t135498; });
for (Walk t135500(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t135500.next();) { const Value t135501 = listOf(t135500.now()); Value m3_61387 = element(t135501, 0.0); Value t_61388 = element(t135501, 1.0);
(void)({ const Value t135502 = V3_61386; ({ const Value t135503[] = {x_61365, Value(y_61385), zq_61366, (less(m3_61387, Value(0.0), 0) ? u0_61372 : u1_61373), (truthy(t_61388) ? v1_61375 : v0_61374), Value((num(m3_61387) * half5_61363)), Value(({ double t135504 = (num(t_61388) * T4_61362); (t135504 / num(get(q2_61361, NM(326), SITE(91519)))); })), Value(gx_61383), Value(gz_61384)}; invoke(t135502, NM(5), SITE(91520), t135503, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 71469
Value w10006(const Call& c) { (void)c;   const Value w_61485 = c.fn->held_()[0]; const Value X2_61541 = c.fn->held_()[1]; const Value H6_61544 = c.fn->held_()[2];  Value x_61549 = c[0]; 
return Value((num(({ const Value t136034 = w_61485; ({ const Value t136035[] = {add(X2_61541, x_61549)}; invoke(t136034, NM(481), SITE(92198), t136035, uint32_t(1)); }); })) - num(H6_61544)));
}
// function 74014
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_63315 = c.fn->held_()[0];  Value K_63316 = c[0]; Value l_63317 = c[1]; Value T4_63318 = c[2]; 
for (Walk t140004(l_63317); t140004.next();) { Value p_63319 = t140004.now();
{
Value P14_63320 = ({ const Value t140005 = global(NM(2), SITE(95021)); ({ const Value t140006[] = {f228(K_63316, made(SHAPE(33), {get(p_63319, NM(0), SITE(95022)), get(p_63319, NM(33), SITE(95023)), get(T4_63318, NM(361), SITE(95024)), ({ const Value t140007[] = {K_63316, get(T4_63318, NM(298), SITE(95025))}; call(G.near23_2307, undefined, t140007, uint32_t(2)); }), get(T4_63318, NM(365), SITE(95026)), get(T4_63318, NM(313), SITE(95027))}), undefined), made(SHAPE(519), {K_63316})}; invoke(t140005, NM(542), SITE(95028), t140006, uint32_t(2)); }); });
(void)({ const Value t140008[] = {P14_63320, p_63319, T4_63318}; call(f3_63315, undefined, t140008, uint32_t(3)); });
}
}
return undefined;
}
// r 74207
Value f10283(Value n3_63441, Value o_63430) { Globals& G = *now_; 
return ({ const Value t140285[] = {get(o_63430, NM(296), SITE(95213)), n3_63441}; call(G.hash_28, undefined, t140285, uint32_t(2)); });
}
Value w10283(const Call& c) { (void)c; const Value o_63430 = c.fn->held_()[0]; return Value(f10283(c[0], o_63430)); }
// species 74465
Value w10307(const Call& c) { (void)c;     Value r_63494 = c[0]; 
return (less(r_63494, Value(0.5), 0) ? listed({TX(246), Value(9.0), Value(18.0)}) : (less(r_63494, Value(0.8), 0) ? listed({TX(1656), Value(9.0), Value(18.0)}) : (less(r_63494, Value(0.9), 0) ? listed({TX(6829), Value(0.9), Value(2.0)}) : listed({TX(251), Value(0.8), Value(2.6)}))));
}
// lungolago 74707
Value w10337(const Call& c) { Globals& G = *now_; (void)c;     Value K_63600 = c[0]; Value q2_63601 = c[1]; Value T4_63602 = c[2]; 
Value P14_63603 = ({ const Value t140510[] = {K_63600, T4_63602}; call(G.Pk_2346, undefined, t140510, uint32_t(2)); });
(void)({ const Value t140511 = P14_63603; ({ const Value t140512[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t140511, NM(259), SITE(95381), t140512, uint32_t(5)); }); });
for (Walk t140513(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t140513.next();) { const Value t140514 = listOf(t140513.now()); Value a2_63604 = element(t140514, 0.0); Value h4_63605 = element(t140514, 1.0);
(void)({ const Value t140515[] = {P14_63603, a2_63604, Value(0.4), h4_63605, Value(double(i32(num(add(get(q2_63601, NM(302), SITE(95382)), a2_63604))) & i32(15.0)))}; call(G.palm2_2257, undefined, t140515, uint32_t(5)); });
}
for (Walk t140516(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t140516.next();) { Value a2_63606 = t140516.now();
{
(void)({ const Value t140517 = P14_63603; ({ const Value t140518[] = {Value((num(a2_63606) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t140517, NM(259), SITE(95383), t140518, uint32_t(5)); }); });
(void)({ const Value t140519 = P14_63603; ({ const Value t140520[] = {a2_63606, Value(0.95), Value(1.35), TX(236), Value(double(i32(num(add(a2_63606, Value(9.0)))) | i32(0.0)))}; invoke(t140519, NM(387), SITE(95384), t140520, uint32_t(5)); }); });
if (less(get(K_63600, NM(136), SITE(95385)), Value(0.5), 0)) {
{ double e_63607 = 0.0;
for (; (e_63607 < 7.0); (e_63607 = (e_63607 + 1.0))) {
{
Value v_63608 = ({ const Value t140522[] = {Value(e_63607), add(a2_63606, Value(9.0)), Value(1.0)}; call(G.hash_28, undefined, t140522, uint32_t(3)); });
(void)({ const Value t140523 = P14_63603; ({ const Value t140524[] = {Value(({ double t140527 = (num(a2_63606) - (0.5 * (1.1 - num(v_63608)))); (t140527 + ({ Value t140526 = ({ const Value t140525[] = {Value(e_63607), add(a2_63606, Value(9.0))}; call(G.hash_28, undefined, t140525, uint32_t(2)); }); (num(t140526) * (1.1 - num(v_63608))); })); })), Value((1.25 + (0.8 * num(v_63608)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t140523, NM(130), SITE(95386), t140524, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t140528[] = {K_63600}; call(G.out3_2338, undefined, t140528, uint32_t(1)); }))) {
{
(void)({ const Value t140529[] = {K_63600, q2_63601, Value((-8.4)), made(SHAPE(1628), {TX(877), Value(1.0), TX(638)})}; call(G.one3_2341, undefined, t140529, uint32_t(4)); });
(void)({ const Value t140530[] = {K_63600, q2_63601, Value((-7.7)), made(SHAPE(7), {TX(877), Value((-1.0))}), Value(1.0)}; call(G.one3_2341, undefined, t140530, uint32_t(5)); });
(void)({ const Value t140531 = K_63600; ({ const Value t140532[] = {({ Obj* t140533 = object(2); copyInto(t140533, q2_63601); t140533->put(NM(283), add(get(q2_63601, NM(283), SITE(95387)), Value(3.0))); Value{t140533}; }), Value(10.0), Value(0.9), ({ const Value t140534 = K_63600; ({ const Value t140535[] = {add(get(q2_63601, NM(302), SITE(95388)), Value(5.0))}; invoke(t140534, NM(466), SITE(95389), t140535, uint32_t(1)); }); }), (less(({ const Value t140536 = T4_63602; ({ const Value t140537[] = {Value(3.0)}; invoke(t140536, NM(313), SITE(95390), t140537, uint32_t(1)); }); }), Value(0.4), 0) ? TX(527) : Value(0.0)), (less(({ const Value t140540 = T4_63602; ({ const Value t140541[] = {Value(4.0)}; invoke(t140540, NM(313), SITE(95393), t140541, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t140538 = K_63600; ({ const Value t140539[] = {add(get(q2_63601, NM(302), SITE(95391)), Value(6.0))}; invoke(t140538, NM(466), SITE(95392), t140539, uint32_t(1)); }); }) : Value(0.0))}; invoke(t140531, NM(1452), SITE(95394), t140532, uint32_t(6)); }); });
}
}
return undefined;
}
// function 76034
Value w10447(const Call& c) { (void)c;   const Value K_64085 = c.fn->held_()[0]; const Value z_64087 = c.fn->held_()[1];  Value X_64093 = c[0]; 
return ({ const Value t141509 = get(K_64085, NM(287), SITE(95943)); ({ const Value t141510[] = {X_64093, z_64087}; invoke(t141509, NM(6), SITE(95944), t141510, uint32_t(2)); }); });
}
// wood4 76178
Value f10459(Value q2_64166, Value T4_64159) { 
return ({ const Value t141828 = T4_64159; ({ const Value t141829[] = {({ Value t141830 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t141830, double(i32((num(q2_64166) * 4.0)) | i32(0.0))); })}; invoke(t141828, NM(366), SITE(96132), t141829, uint32_t(1)); }); });
}
// palmtree 77350
Value w10594(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143980[] = {Value(6.0), G.palmtree_2439}; call(G.set5_2433, undefined, t143980, uint32_t(2)); });
}
// share 77583
Value w10598(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64955 = c.fn->held_()[0]; const Value K_64946 = c.fn->held_()[1];  Value X_64956 = c[0]; Value zz_64957 = c[1]; 
return Value(({ Value t144032 = ({ const Value t144028[] = {sd_64955, X_64956, zz_64957}; call(G.mesa2_2427, undefined, t144028, uint32_t(3)); }); (num(t144032) * num(({ const Value t144030 = ({ const Value t144029[] = {K_64946, TX(6733)}; call(G.share2_2432, undefined, t144029, uint32_t(2)); }); ({ const Value t144031[] = {X_64956}; call(t144030, undefined, t144031, uint32_t(1)); }); }))); }));
}
// signName 77893
Value w10627(const Call& c) { Globals& G = *now_; (void)c;     Value n3_65066 = c[0]; 
(void)(n3_65066 = Value(Jmod((Jmod(num(n3_65066), 144.0) + 144.0), 144.0)));
return ({ Value t144193 = add(({ Value t144190 = G.FIRST3_2466; element(t144190, Jmod(num(n3_65066), 12.0)); }), TX(335)); add(t144193, ({ Value t144192 = G.SECOND_2467; element(t144192, Jmod(({ double t144191 = (num(n3_65066) * 5.0); (t144191 + double(i32((num(n3_65066) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// wintry 79016
Value w10679(const Call& c) { Globals& G = *now_; (void)c;     Value K_65182 = c[0]; 
Value d_65183 = ({ const Value t144347[] = {K_65182}; call(G.doyOf_348, undefined, t144347, uint32_t(1)); });
return ((less(d_65183, Value(312.0), 1) || less(d_65183, Value(105.0), 0)) ? ({ const Value t144348 = global(NM(2), SITE(97738)); ({ const Value t144349[] = {({ const Value t144350 = global(NM(2), SITE(97739)); ({ const Value t144351[] = {K_65182}; invoke(t144350, NM(1462), SITE(97740), t144351, uint32_t(1)); }); }), made(SHAPE(771), {Value(1.0)})}; invoke(t144348, NM(542), SITE(97741), t144349, uint32_t(2)); }); }) : K_65182);
}
// saltworks 79129
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_65298 = c[0]; Value i_65299 = c[1]; Value T4_65300 = c[2]; 
Value P14_65301 = ({ const Value t144566[] = {K_65298, T4_65300, made(SHAPE(1196), {({ const Value t144567 = K_65298; ({ const Value t144568[] = {Value(0.8), get(T4_65300, NM(361), SITE(97873))}; invoke(t144567, NM(492), SITE(97874), t144568, uint32_t(2)); }); }), Value((less(({ const Value t144569 = T4_65300; ({ const Value t144570[] = {Value(1.0)}; invoke(t144569, NM(313), SITE(97875), t144570, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t144566, uint32_t(3)); });
{ double e_65302 = 0.0;
for (; (e_65302 < 5.0); (e_65302 = (e_65302 + 1.0))) {
(void)({ const Value t144572 = P14_65301; ({ const Value t144573[] = {listed({listed({Value(((-96.0) + (e_65302 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_65302 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_65302 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_65302 * 34.0))), Value((-5.0))})}), ({ const Value t144574 = K_65298; ({ const Value t144575[] = {({ Value t144576 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t144576, e_65302); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t144574, NM(360), SITE(97876), t144575, uint32_t(3)); }); }), Value(false)}; invoke(t144572, NM(129), SITE(97877), t144573, uint32_t(3)); }); });
} }
for (Walk t144577(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t144577.next();) { const Value t144578 = listOf(t144577.now()); Value a2_65303 = element(t144578, 0.0); Value h4_65304 = element(t144578, 1.0);
{
(void)({ const Value t144579 = P14_65301; ({ const Value t144580[] = {listed({listed({Value((num(a2_65303) - (num(h4_65304) * 1.45))), Value((-1.0))}), listed({Value((num(a2_65303) - (num(h4_65304) * 0.3))), Value((num(h4_65304) * 0.86))}), listed({a2_65303, h4_65304}), listed({add(a2_65303, Value((num(h4_65304) * 0.34))), Value((num(h4_65304) * 0.84))}), listed({add(a2_65303, Value((num(h4_65304) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t144579, NM(129), SITE(97878), t144580, uint32_t(2)); }); });
(void)({ const Value t144581 = P14_65301; ({ const Value t144582[] = {listed({listed({a2_65303, h4_65304}), listed({add(a2_65303, Value((num(h4_65304) * 0.34))), Value((num(h4_65304) * 0.84))}), listed({add(a2_65303, Value((num(h4_65304) * 1.45))), Value((-1.0))}), listed({add(a2_65303, Value((num(h4_65304) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t144581, NM(376), SITE(97879), t144582, uint32_t(2)); }); });
}
}
(void)({ const Value t144583 = P14_65301; ({ const Value t144584[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t144583, NM(382), SITE(97880), t144584, uint32_t(5)); }); });
for (Walk t144585(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t144585.next();) { Value a2_65305 = t144585.now();
(void)({ const Value t144586 = P14_65301; ({ const Value t144587[] = {listed({listed({listed({Value((num(a2_65305) - 2.0)), Value(0.0)}), listed({a2_65305, Value((less(a2_65305, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_65305, Value(2.0)), Value(0.0)})})}), get(P14_65301, NM(365), SITE(97881)), Value(1.0)}; invoke(t144586, NM(372), SITE(97882), t144587, uint32_t(3)); }); });
}
(void)({ const Value t144588[] = {P14_65301, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2527, undefined, t144588, uint32_t(7)); });
(void)({ const Value t144589 = P14_65301; ({ const Value t144590[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_65299, NM(296), SITE(97883)), made(SHAPE(532), {Value(0.8)})}; invoke(t144589, NM(380), SITE(97884), t144590, uint32_t(10)); }); });
(void)({ const Value t144591 = P14_65301; ({ const Value t144592[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t144591, NM(381), SITE(97885), t144592, uint32_t(5)); }); });
(void)({ const Value t144593 = P14_65301; ({ const Value t144594[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t144593, NM(259), SITE(97886), t144594, uint32_t(5)); }); });
(void)({ const Value t144595 = P14_65301; ({ const Value t144596[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t144595, NM(259), SITE(97887), t144596, uint32_t(5)); }); });
for (Walk t144597(listed({Value((-12.6)), Value((-8.6))})); t144597.next();) { Value a2_65306 = t144597.now();
(void)({ const Value t144598 = P14_65301; ({ const Value t144599[] = {a2_65306, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t144598, NM(130), SITE(97888), t144599, uint32_t(4)); }); });
}
return undefined;
}
// trackcamp 79189
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_65339 = c[0]; Value i_65340 = c[1]; Value T4_65341 = c[2]; 
Value P14_65342 = ({ const Value t144682[] = {K_65339, T4_65341}; call(G.kit3_2511, undefined, t144682, uint32_t(2)); });
(void)({ const Value t144683 = P14_65342; ({ const Value t144684[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t144683, NM(382), SITE(97930), t144684, uint32_t(5)); }); });
(void)({ const Value t144685 = P14_65342; ({ const Value t144686[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t144685, NM(259), SITE(97931), t144686, uint32_t(5)); }); });
(void)({ const Value t144687 = P14_65342; ({ const Value t144688[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_65340, NM(296), SITE(97932)), made(SHAPE(435), {Value(1.0)})}; invoke(t144687, NM(380), SITE(97933), t144688, uint32_t(10)); }); });
(void)({ const Value t144689 = P14_65342; ({ const Value t144690[] = {TX(7214), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t144689, NM(60), SITE(97934), t144690, uint32_t(5)); }); });
{ double e_65343 = 0.0;
for (; (e_65343 < 3.0); (e_65343 = (e_65343 + 1.0))) {
{
Value a2_65344 = ({ Value t144692 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t144692, e_65343); });
(void)({ const Value t144693 = P14_65342; ({ const Value t144694[] = {a2_65344, Value(0.7), Value(11.0), Value(2.7), ({ Value t144695 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t144695, e_65343); })}; invoke(t144693, NM(259), SITE(97935), t144694, uint32_t(5)); }); });
for (Walk t144696(listed({Value(2.0), Value(3.4)})); t144696.next();) { Value b_65345 = t144696.now();
(void)({ const Value t144697 = P14_65342; ({ const Value t144698[] = {add(a2_65344, b_65345), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144697, NM(130), SITE(97936), t144698, uint32_t(4)); }); });
}
(void)({ const Value t144699 = P14_65342; ({ const Value t144700[] = {listed({listed({a2_65344, Value(3.4)}), listed({Value((num(a2_65344) - 4.6)), Value(2.5)}), listed({Value((num(a2_65344) - 4.6)), Value(2.3)}), listed({a2_65344, Value(3.0)})}), ({ Value t144701 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t144701, e_65343); })}; invoke(t144699, NM(129), SITE(97937), t144700, uint32_t(2)); }); });
(void)({ const Value t144702 = P14_65342; ({ const Value t144703[] = {listed({listed({listed({Value((num(a2_65344) - 4.5)), Value(0.0)}), listed({Value((num(a2_65344) - 4.5)), Value(2.4)})}), listed({listed({add(a2_65344, Value(0.8)), Value(0.0)}), listed({add(a2_65344, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_65344, Value(0.5)), Value(0.02)}), listed({add(a2_65344, Value(1.1)), Value(0.02)})})}), get(P14_65342, NM(365), SITE(97938)), Value(1.2)}; invoke(t144702, NM(372), SITE(97939), t144703, uint32_t(3)); }); });
(void)({ const Value t144704 = P14_65342; ({ const Value t144705[] = {Value((num(a2_65344) - 1.6)), Value(2.6), Value(2.0)}; invoke(t144704, NM(383), SITE(97940), t144705, uint32_t(3)); }); });
}
} }
(void)({ const Value t144706[] = {K_65339, i_65340, Value((num(get(i_65340, NM(298), SITE(97941))) - 1.0)), listed({listed({Value((-12.0)), TX(1297), element(G.PAINT_2521, 4.0)}), listed({Value(37.0), TX(449), TX(7215), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2518, undefined, t144706, uint32_t(4)); });
(void)({ const Value t144707[] = {K_65339, i_65340, Value((num(get(i_65340, NM(298), SITE(97942))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(7), {TX(640), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(7), {TX(640), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(200), {TX(638), Value(1.0)})}), listed({Value(5.0), made(SHAPE(7), {TX(877), Value((-1.0))})})})}; call(G.people3_2517, undefined, t144707, uint32_t(4)); });
if (truthy(({ const Value t144708[] = {K_65339}; call(G.day6_2512, undefined, t144708, uint32_t(1)); }))) {
{
(void)({ Value t144714 = get(K_65339, NM(127), SITE(97946)); ({ const Value t144713 = ({ const Value t144709 = K_65339; ({ const Value t144710[] = {({ const Value t144711 = get(K_65339, NM(97), SITE(97943)); ({ const Value t144712[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t144711, NM(393), SITE(97944), t144712, uint32_t(1)); }); })}; invoke(t144709, NM(359), SITE(97945), t144710, uint32_t(1)); }); }); set(t144714, NM(49), t144713, SITE(97947)); t144713; }); });
(void)({ const Value t144715 = P14_65342; ({ const Value t144716[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t144715, NM(129), SITE(97948), t144716, uint32_t(2)); }); });
}
}
return undefined;
}
// localcasino 79629
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_65608 = c[0]; Value i_65609 = c[1]; Value T4_65610 = c[2]; 
(void)({ const Value t145463[] = {K_65608, i_65609, Value(function(w10743, "", 0, {K_65608, T4_65610, i_65609}, 2))}; call(G.rooted_2520, undefined, t145463, uint32_t(3)); });
(void)({ const Value t145464[] = {K_65608, i_65609, Value(Jmax(53.0, (num(get(i_65609, NM(298), SITE(98401))) - 5.0))), ({ const Value t145465 = global(NM(319), SITE(98402)); ({ const Value t145466[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w10744, "", 2, {i_65609}, 2))}; invoke(t145465, NM(320), SITE(98403), t145466, uint32_t(2)); }); })}; call(G.cars2_2518, undefined, t145464, uint32_t(4)); });
return undefined;
}
// function 80405
Value w10816(const Call& c) { (void)c;   const Value K_66061 = c.fn->held_()[0]; const Value i_66062 = c.fn->held_()[1];  Value X_66072 = c[0]; 
return ({ const Value t146847 = get(K_66061, NM(287), SITE(99222)); ({ const Value t146848[] = {X_66072, Value((num(get(i_66062, NM(298), SITE(99223))) - 1.0))}; invoke(t146847, NM(6), SITE(99224), t146848, uint32_t(2)); }); });
}
// snowshoes 81213
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_66591 = c[0]; Value q2_66592 = c[1]; Value T4_66593 = c[2]; 
(void)({ const Value t148105[] = {K_66591, q2_66592, Value(2.0), Value(6.0), made(SHAPE(1712), {TX(634), Value(3.0)})}; call(G.walkers2_2551, undefined, t148105, uint32_t(5)); });
return undefined;
}
// minerstatue 81413
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_66720 = c[0]; Value q2_66721 = c[1]; Value T4_66722 = c[2]; 
Value P14_66723 = f228(K_66720, T4_66722, undefined); Value c2_66724 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t148389 = P14_66723; ({ const Value t148390[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t148389, NM(259), SITE(100220), t148390, uint32_t(5)); }); });
(void)({ const Value t148391 = P14_66723; ({ const Value t148392[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t148391, NM(259), SITE(100221), t148392, uint32_t(5)); }); });
{
Value b_66725 = TX(7325);
(void)({ const Value t148393[] = {K_66720, get(q2_66721, NM(298), SITE(100222)), ({ const Value t148394 = P14_66723; ({ const Value t148395[] = {Value((-0.2))}; invoke(t148394, NM(300), SITE(100223), t148395, uint32_t(1)); }); }), ({ const Value t148396 = P14_66723; ({ const Value t148397[] = {Value(1.4)}; invoke(t148396, NM(367), SITE(100224), t148397, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1718), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_66725, b_66725, b_66725, b_66725, Value(4.0), b_66725, made(SHAPE(1108), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2538, undefined, t148393, uint32_t(6)); });
}
(void)({ const Value t148398 = P14_66723; ({ const Value t148399[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_66724, Value(Jmax(1.6, (0.11 * num(get(T4_66722, NM(361), SITE(100225))))))}; invoke(t148398, NM(372), SITE(100226), t148399, uint32_t(3)); }); });
(void)({ const Value t148400 = P14_66723; ({ const Value t148401[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_66724, Value(Jmax(1.8, (0.13 * num(get(T4_66722, NM(361), SITE(100227))))))}; invoke(t148400, NM(372), SITE(100228), t148401, uint32_t(3)); }); });
return undefined;
}
// irrigator 81596
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value K_66848 = c[0]; Value q2_66849 = c[1]; Value T4_66850 = c[2]; 
Value P14_66851 = f228(K_66848, T4_66850, undefined);
(void)({ const Value t148701[] = {K_66848, P14_66851, Value((-7.6)), Value(7.6), get(q2_66849, NM(302), SITE(100408))}; call(G.creek_2540, undefined, t148701, uint32_t(5)); });
{ double e_66852 = 0.0;
for (; (e_66852 < 8.0); (e_66852 = (e_66852 + 1.0))) {
(void)({ const Value t148703 = P14_66851; ({ const Value t148704[] = {listed({listed({listed({Value(((-5.6) + (e_66852 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_66852 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_66852 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_66852 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t148703, NM(372), SITE(100409), t148704, uint32_t(3)); }); });
} }
if (truthy(({ const Value t148705[] = {K_66848}; call(G.out4_2534, undefined, t148705, uint32_t(1)); }))) {
(void)({ const Value t148706[] = {K_66848, q2_66849, Value(1.0), made(SHAPE(1725), {TX(640), Value((-1.0)), TX(641), Value(2.0), TX(6107), TX(7341)})}; call(G.one4_2537, undefined, t148706, uint32_t(4)); });
}
return undefined;
}
// h4 83143
Value f11076(double n4_67544, Value s2_67539) { Globals& G = *now_; 
return ({ const Value t150360[] = {s2_67539, Value(n4_67544)}; call(G.hash_28, undefined, t150360, uint32_t(2)); });
}
// sausage 83264
Value w11100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150493[] = {Value(5.0), Value(function(w11101, "", 1, {}, 2))}; call(G.set6_2586, undefined, t150493, uint32_t(2)); });
}
// r 83632
Value f11165(double e_67865, Value T4_67857, Box* j_67860) { 
return ({ const Value t150788 = T4_67857; ({ const Value t150789[] = {Value(((80.0 + (num(j_67860->v) * 5.0)) + e_67865))}; invoke(t150788, NM(313), SITE(101560), t150789, uint32_t(1)); }); });
}
// function 83644
Value w11167(const Call& c) { (void)c;   const Value T4_67870 = c.fn->held_()[0]; const Value K_67868 = c.fn->held_()[1]; const Value q2_67869 = c.fn->held_()[2]; const Value P14_67871 = c.fn->held_()[3];  const Value t150815 = listOf(c[0]); Value a2_67874 = element(t150815, 0.0); Value b_67875 = element(t150815, 1.0); Value j_67876 = c[1]; 
return ({ const bool t150823 = less(({ const Value t150816 = T4_67870; ({ const Value t150817[] = {add(Value(9.0), j_67876)}; invoke(t150816, NM(313), SITE(101584), t150817, uint32_t(1)); }); }), Value(0.85), 0); !t150823 ? Value(t150823) : ({ const Value t150818 = K_67868; ({ const Value t150819[] = {TX(7411), add(get(q2_67869, NM(283), SITE(101585)), a2_67874), get(q2_67869, NM(298), SITE(101586)), made(SHAPE(1749), {Value((truthy(double(i32(num(j_67876)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t150820 = P14_67871; ({ const Value t150821[] = {b_67875}; invoke(t150820, NM(367), SITE(101587), t150821, uint32_t(1)); }); }), Value(((std::sin(({ double t150822 = (num(get(K_67868, NM(90), SITE(101588))) * 0.5); (t150822 + (num(j_67876) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t150818, NM(923), SITE(101589), t150819, uint32_t(4)); }); }); });
}
// function 83823
Value w11202(const Call& c) { (void)c;   const Value T4_68032 = c.fn->held_()[0];  Value o_68038 = c[0]; 
return ({ const Value t151192 = T4_68032; ({ const Value t151193[] = {o_68038}; invoke(t151192, NM(74), SITE(101809), t151193, uint32_t(1)); }); });
}
// hens 83854
Value w11209(const Call& c) { (void)c;     Value K_68061 = c[0]; Value q2_68062 = c[1]; Value T4_68063 = c[2]; 
{ double j_68064 = 0.0;
for (; (j_68064 < 5.0); (j_68064 = (j_68064 + 1.0))) {
{
double t_68065 = ({ double t151283 = (num(get(K_68061, NM(90), SITE(101871))) * 0.35); (t151283 + (j_68064 * 1.7)); });
(void)({ const Value t151284 = K_68061; ({ const Value t151285[] = {TX(1039), add(({ Value t151286 = get(q2_68062, NM(283), SITE(101872)); add(t151286, Value((j_68064 * 0.9))); }), Value((std::sin(t_68065) * 0.7))), Value((num(({ Value t151287 = get(q2_68062, NM(298), SITE(101873)); add(t151287, Value((0.5 * Jmod(j_68064, 3.0)))); })) - 0.5)), made(SHAPE(1765), {Value(((std::cos(t_68065) > 0.0) ? 1.0 : (-1.0))), Value((t_68065 * 7.0)), Value(((std::sin(({ double t151288 = (num(get(K_68061, NM(90), SITE(101874))) * 2.0); (t151288 + (j_68064 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t151289 = listed({TX(7433), TX(7434), TX(7435)}); element(t151289, Jmod(j_68064, 3.0)); })})}; invoke(t151284, NM(923), SITE(101875), t151285, uint32_t(4)); }); });
}
} }
return undefined;
}
// dam 84183
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68268 = c[0]; Value P14_68269 = c[1]; Value mat5_68270 = c[2]; Value x_68271 = c[3]; Value w_68272 = c[4]; 
(void)({ const Value t151933 = P14_68269; ({ const Value t151934[] = {x_68271, Value(0.0), w_68272, Value(1.3), ({ const Value t151935[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_68270, undefined, t151935, uint32_t(1)); })}; invoke(t151933, NM(259), SITE(102284), t151934, uint32_t(5)); }); });
if (less(get(P14_68269, NM(361), SITE(102285)), Value(3.0), 1)) {
(void)({ const Value t151936 = P14_68269; ({ const Value t151937[] = {listed({listed({listed({x_68271, Value(0.65)}), listed({add(x_68271, w_68272), Value(0.65)})})}), ({ const Value t151938 = K_68268; ({ const Value t151939[] = {G.BLACK14_2620, Value(0.2)}; invoke(t151938, NM(359), SITE(102286), t151939, uint32_t(2)); }); }), Value(0.7)}; invoke(t151936, NM(372), SITE(102287), t151937, uint32_t(3)); }); });
}
(void)({ const Value t151940 = get(K_68268, NM(127), SITE(102288)); invoke(t151940, NM(148), SITE(102289), nullptr, uint32_t(0)); });
(void)({ const Value t151941 = get(K_68268, NM(127), SITE(102290)); ({ const Value t151942[] = {({ const Value t151943 = P14_68269; ({ const Value t151944[] = {add(x_68271, Value((num(w_68272) / 2.0)))}; invoke(t151943, NM(300), SITE(102291), t151944, uint32_t(1)); }); }), ({ const Value t151945 = P14_68269; ({ const Value t151946[] = {Value(1.3)}; invoke(t151945, NM(367), SITE(102292), t151946, uint32_t(1)); }); }), Value(({ double t151947 = (num(w_68272) / 2.0); (t151947 * num(get(P14_68269, NM(361), SITE(102293)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_68269, NM(361), SITE(102294)))))), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t151941, NM(170), SITE(102295), t151942, uint32_t(7)); }); });
(void)({ Value t151953 = get(K_68268, NM(127), SITE(102302)); ({ const Value t151952 = ({ const Value t151948 = K_68268; ({ const Value t151949[] = {({ const Value t151950 = K_68268; ({ const Value t151951[] = {get(get(K_68268, NM(97), SITE(102296)), NM(399), SITE(102297)), get(get(K_68268, NM(97), SITE(102298)), NM(38), SITE(102299)), Value(0.4)}; invoke(t151950, NM(360), SITE(102300), t151951, uint32_t(3)); }); })}; invoke(t151948, NM(359), SITE(102301), t151949, uint32_t(1)); }); }); set(t151953, NM(49), t151952, SITE(102303)); t151952; }); });
(void)({ const Value t151954 = get(K_68268, NM(127), SITE(102304)); invoke(t151954, NM(74), SITE(102305), nullptr, uint32_t(0)); });
(void)({ const Value t151955 = get(K_68268, NM(127), SITE(102306)); invoke(t151955, NM(150), SITE(102307), nullptr, uint32_t(0)); });
return undefined;
}
// school 84324
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_68382 = c[0]; Value i_68383 = c[1]; Value T4_68384 = c[2]; 
if (!truthy(({ const Value t152238[] = {K_68382, i_68383, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t152238, uint32_t(4)); }))) {
return undefined;
}
Value P14_68385 = ({ const Value t152239[] = {K_68382, i_68383, T4_68384}; call(G.at5_2650, undefined, t152239, uint32_t(3)); }); Value wall4_68386 = element(G.STRONG_2621, 7.0); double lit6_68387 = (num(({ const Value t152240[] = {K_68382}; call(G.lampOn2_2648, undefined, t152240, uint32_t(1)); })) * 0.3);
for (Walk t152241(listed({Value((-22.0)), Value(2.0)})); t152241.next();) { Value x_68388 = t152241.now();
{
(void)({ const Value t152242[] = {K_68382, P14_68385, get(T4_68384, NM(366), SITE(102489)), add(get(i_68383, NM(296), SITE(102490)), x_68388), made(SHAPE(1772), {x_68388, Value(19.0), Value(3.0), wall4_68386, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_68387), Value(true)})}; call(G.tinhouse_5718, undefined, t152242, uint32_t(5)); });
(void)({ const Value t152243 = P14_68385; ({ const Value t152244[] = {x_68388, Value(0.0), Value(19.0), Value(0.9), ({ const Value t152245 = T4_68384; ({ const Value t152246[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t152245, NM(366), SITE(102491), t152246, uint32_t(1)); }); }), Value(false)}; invoke(t152243, NM(259), SITE(102492), t152244, uint32_t(6)); }); });
}
}
(void)({ const Value t152247 = P14_68385; ({ const Value t152248[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_68384, NM(92), SITE(102493)), Value(1.2)}; invoke(t152247, NM(372), SITE(102494), t152248, uint32_t(3)); }); });
{
double w_68389 = (num(get(K_68382, NM(90), SITE(102495))) * 3.0); Value l_68390 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_68391 = 0.0;
for (; (e_68391 <= 6.0); (e_68391 = (e_68391 + 1.0))) {
(void)({ const Value t152250 = l_68390; ({ const Value t152251[] = {listed({Value((24.0 + (e_68391 * 0.45))), Value((7.8 + (0.16 * std::sin((w_68389 - e_68391)))))})}; invoke(t152250, NM(5), SITE(102496), t152251, uint32_t(1)); }); });
} }
{ double e_68392 = 6.0;
for (; (e_68392 >= 0.0); (e_68392 = (e_68392 - 1.0))) {
(void)({ const Value t152253 = l_68390; ({ const Value t152254[] = {listed({Value((24.0 + (e_68392 * 0.45))), Value((6.4 + (0.16 * std::sin((w_68389 - e_68392)))))})}; invoke(t152253, NM(5), SITE(102497), t152254, uint32_t(1)); }); });
} }
(void)({ const Value t152255 = P14_68385; ({ const Value t152256[] = {l_68390, ({ const Value t152257 = T4_68384; ({ const Value t152258[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t152257, NM(366), SITE(102498), t152258, uint32_t(1)); }); })}; invoke(t152255, NM(129), SITE(102499), t152256, uint32_t(2)); }); });
}
if (less(({ const Value t152259 = T4_68384; ({ const Value t152260[] = {Value(2.0)}; invoke(t152259, NM(313), SITE(102500), t152260, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t152261 = P14_68385; ({ const Value t152262[] = {TX(7454), Value(11.5), Value(3.2), Value(1.05), ({ const Value t152263 = K_68382; ({ const Value t152264[] = {G.WHITE22_2618, Value(0.85)}; invoke(t152263, NM(359), SITE(102501), t152264, uint32_t(2)); }); })}; invoke(t152261, NM(60), SITE(102502), t152262, uint32_t(5)); }); });
}
(void)f3414(K_68382, P14_68385, get(T4_68384, NM(366), SITE(102503)), (-25.0), 0.8);
(void)({ double t152265 = (num(get(i_68383, NM(283), SITE(102504))) - 1.4); double t152266 = (num(get(i_68383, NM(298), SITE(102505))) - 3.0); Value t152267 = get(i_68383, NM(296), SITE(102506)); f3420(K_68382, TX(2082), Value(t152265), Value(t152266), Value(7.0), t152267, get(T4_68384, NM(366), SITE(102507)), undefined, undefined); });
(void)({ const Value t152268[] = {K_68382, ({ const Value t152269[] = {K_68382, get(i_68383, NM(296), SITE(102508)), Value(1.4)}; call(G.day10_2613, undefined, t152269, uint32_t(3)); }), Value(function(w11268, "", 0, {K_68382, i_68383}, 2))}; call(G.show_2615, undefined, t152268, uint32_t(3)); });
return undefined;
}
// streetAll 85438
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value land_68900 = c[0]; Value t153877 = c[1]; if (t153877.undef()) t153877 = TX(26); Value own8_68901 = t153877; 
(void)(own8_68901 = ({ const Value t153878 = own8_68901; ({ const Value t153879[] = {TX(335)}; invoke(t153878, NM(45), SITE(103624), t153879, uint32_t(1)); }); }));
for (Walk t153880(({ const Value t153882 = global(NM(2), SITE(103625)); ({ const Value t153883[] = {get(land_68900, NM(1334), SITE(103626))}; invoke(t153882, NM(3), SITE(103627), t153883, uint32_t(1)); }); })); t153880.next();) { const Value t153881 = listOf(t153880.now()); Value k_68902 = element(t153881, 0.0); Value f3_68903 = element(t153881, 1.0);
{
Value b_68904 = ({ Value t153885; t153885 = ({ const Value t153886 = get(land_68900, NM(953), SITE(103628)); if (t153886.none()) goto L153884; element(t153886, k_68902); }); L153884: t153885; }); Value w_68905 = ({ const Value t153891 = ({ Value t153888; t153888 = ({ const Value t153890 = ({ const Value t153889 = b_68904; if (t153889.none()) goto L153887; get(t153889, NM(326), SITE(103629)); }); if (t153890.none()) goto L153887; element(t153890, 0.0); }); L153887: t153888; }); truthy(t153891) ? t153891 : Value(0.0); }); Value heap5_68906 = ({ const Value t153897 = ({ const Value t153894 = ({ const Value t153893 = ({ const Value t153892 = b_68904; !truthy(t153892) ? t153892 : Value(less(w_68905, Value(7.0), 1)); }); !truthy(t153893) ? t153893 : Value(less(w_68905, Value(130.0), 0)); }); !truthy(t153894) ? t153894 : Value(!equal(get(b_68904, NM(6), SITE(103630)), Value((-1.0)))); }); !truthy(t153897) ? t153897 : Value(!truthy(({ const Value t153895 = own8_68901; ({ const Value t153896[] = {k_68902}; invoke(t153895, NM(401), SITE(103631), t153896, uint32_t(1)); }); }))); });
(void)({ Value t153908 = get(land_68900, NM(1334), SITE(103634)); ({ const Value t153907 = ({ const Value t153898[] = {f3_68903, ({ const Value t153903 = ({ Value t153900; t153900 = ({ const Value t153901 = b_68904; if (t153901.none()) goto L153899; get(t153901, NM(335), SITE(103632)); }); L153899: t153900; }); truthy(t153903) ? t153903 : Value(((num(({ const Value t153902 = w_68905; truthy(t153902) ? t153902 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t153905; t153905 = ({ const Value t153906 = b_68904; if (t153906.none()) goto L153904; get(t153906, NM(537), SITE(103633)); }); L153904: t153905; }))), Value(function(w11365, "", 0, {heap5_68906, land_68900, k_68902}, 2))}; call(G.onStreet_2675, undefined, t153898, uint32_t(4)); }); put(t153908, k_68902, t153907); t153907; }); });
}
}
return undefined;
}
// species 89970
Value w11721(const Call& c) { (void)c;     Value r_71004 = c[0]; 
return (less(r_71004, Value(0.36), 0) ? listed({TX(7449), Value(7.0), Value(13.0)}) : (less(r_71004, Value(0.6), 0) ? listed({TX(7460), Value(12.0), Value(22.0)}) : (less(r_71004, Value(0.72), 0) ? listed({TX(7544), Value(1.0), Value(2.2)}) : (less(r_71004, Value(0.9), 0) ? listed({TX(236), Value(1.0), Value(2.4)}) : listed({TX(7450), Value(1.2), Value(2.4)})))));
}
// slashpine 91998
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71485 = c[0]; 
Value bark2_71486 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71487 = listed({bark2_71486}); double n3_71488 = 8.0;
{ double i_71490 = 0.0;
for (; (i_71490 < n3_71488); (i_71490 = (i_71490 + 1.0))) {
{
double u_71491 = (i_71490 / (n3_71488 - 1.0)); double y_71492 = (0.58 + (0.38 * u_71491)); double d_71493 = (truthy(double(i32(i_71490) & i32(1.0))) ? 1.0 : (-1.0)); double w_71494 = ((0.17 - (0.11 * u_71491)) * (0.6 + (0.6 * num(({ const Value t160778[] = {s2_71485, Value(i_71490)}; call(G.hash_28, undefined, t160778, uint32_t(2)); })))));
(void)({ const Value t160779 = m3_71487; ({ const Value t160780[] = {({ const Value t160781[] = {Value(0.0), Value((y_71492 - 0.03)), Value(((d_71493 * w_71494) * 0.8)), Value((y_71492 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick_1577, undefined, t160781, uint32_t(6)); })}; invoke(t160779, NM(5), SITE(107650), t160780, uint32_t(1)); }); });
(void)({ const Value t160782 = m3_71487; ({ const Value t160783[] = {({ const Value t160784[] = {Value(({ double t160785 = (num(s2_71485) * 17.0); (t160785 + i_71490); })), Value((d_71493 * w_71494)), Value((y_71492 + 0.03)), Value((0.085 - (0.03 * u_71491))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob_1580, undefined, t160784, uint32_t(7)); })}; invoke(t160782, NM(5), SITE(107651), t160783, uint32_t(1)); }); });
}
} }
(void)({ const Value t160786 = m3_71487; ({ const Value t160787[] = {({ const Value t160788[] = {Value((num(s2_71485) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob_1580, undefined, t160788, uint32_t(7)); })}; invoke(t160786, NM(5), SITE(107652), t160787, uint32_t(1)); }); });
Value g_71489 = ({ const Value t160789[] = {m3_71487}; call(G.many_1576, undefined, t160789, uint32_t(1)); });
(void)({ const Value t160790 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71489, NM(356), t160790, SITE(107653)); t160790; });
(void)({ const double t160791 = 16.0; set(g_71489, NM(1400), Value(t160791), SITE(107654)); t160791; });
(void)({ const Value t160792 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71489, NM(449), t160792, SITE(107655)); t160792; });
return g_71489;
}
// cinema 92798
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value K_71833 = c[0]; Value i_71834 = c[1]; Value T4_71835 = c[2]; 
Value P14_71836 = ({ const Value t161641[] = {K_71833, i_71834, T4_71835}; call(G.begin2_2871, undefined, t161641, uint32_t(3)); }); Value mat5_71837 = ({ const Value t161642[] = {K_71833}; call(G.near6_1563, undefined, t161642, uint32_t(1)); }); const Value t161643 = K_71833; needObject(t161643); Value c2_71838 = get(t161643, NM(127), SITE(108125)); Value L2_71839 = get(t161643, NM(97), SITE(108126)); Value time_71840 = get(t161643, NM(90), SITE(108127)); Value col_71841 = ({ Value t161645 = G.NEON2_1561; element(t161645, ({ Value t161644 = G.TUBES_2866; element(t161644, Jmod(num(get(i_71834, NM(296), SITE(108128))), 3.0)); })); }); Value wall4_71842 = ({ const Value t161646[] = {({ Value t161647 = G.PASTEL_2864; element(t161647, Jmod(double(i32(num(get(i_71834, NM(296), SITE(108129)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_71837, undefined, t161646, uint32_t(1)); });
(void)({ const Value t161648 = P14_71836; ({ const Value t161649[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_71842}; invoke(t161648, NM(259), SITE(108130), t161649, uint32_t(5)); }); });
(void)({ const Value t161650 = P14_71836; ({ const Value t161651[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_71842}; invoke(t161650, NM(129), SITE(108131), t161651, uint32_t(2)); }); });
(void)({ const Value t161652 = P14_71836; ({ const Value t161653[] = {({ const Value t161654 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161655[] = {Value(function(w11929, "", 1, {}, 2))}; invoke(t161654, NM(41), SITE(108132), t161655, uint32_t(1)); }); }), ({ const Value t161656[] = {({ Value t161657 = G.TRIM_2865; element(t161657, Jmod(num(get(i_71834, NM(296), SITE(108133))), 5.0)); })}; call(mat5_71837, undefined, t161656, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_71835, NM(361), SITE(108134))))))}; invoke(t161652, NM(372), SITE(108135), t161653, uint32_t(3)); }); });
(void)({ const Value t161658 = P14_71836; ({ const Value t161659[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161660[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_71837, undefined, t161660, uint32_t(1)); })}; invoke(t161658, NM(129), SITE(108136), t161659, uint32_t(2)); }); });
Value t_71843 = listed({TX(38), TX(2389), TX(2390), TX(2389), TX(2003), TX(38), TX(6196)}); double n3_71844 = 7.0;
{ double e_71846 = 0.0;
for (; (e_71846 < n3_71844); (e_71846 = (e_71846 + 1.0))) {
(void)({ const Value t161662[] = {K_71833, P14_71836, element(t_71843, e_71846), Value(0.0), Value((16.9 - (e_71846 * 1.75))), Value(1.5), col_71841, Value((({ double t161663 = Jmod(std::floor((num(time_71840) * 3.0)), 24.0); (t161663 == e_71846); }) ? 0.5 : 1.0))}; call(G.neonText_1569, undefined, t161662, uint32_t(8)); });
} }
(void)({ const Value t161664[] = {K_71833, P14_71836, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON2_1561, NM(873), SITE(108137)), Value(1.4)}; call(G.tube3_1568, undefined, t161664, uint32_t(5)); });
(void)({ const Value t161665 = P14_71836; ({ const Value t161666[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161667[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_71837, undefined, t161667, uint32_t(1)); })}; invoke(t161665, NM(259), SITE(108138), t161666, uint32_t(5)); }); });
(void)({ const Value t161670 = ({ const Value t161668 = K_71833; ({ const Value t161669[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_71839, NM(79), SITE(108139)))))}; invoke(t161668, NM(359), SITE(108140), t161669, uint32_t(2)); }); }); set(c2_71838, NM(49), t161670, SITE(108141)); t161670; });
(void)({ const Value t161671 = c2_71838; ({ const Value t161672[] = {({ const Value t161673 = P14_71836; ({ const Value t161674[] = {Value((-9.3))}; invoke(t161673, NM(300), SITE(108142), t161674, uint32_t(1)); }); }), ({ const Value t161675 = P14_71836; ({ const Value t161676[] = {Value(5.1)}; invoke(t161675, NM(367), SITE(108143), t161676, uint32_t(1)); }); }), Value((18.6 * num(get(T4_71835, NM(361), SITE(108144))))), Value((1.5 * num(get(T4_71835, NM(361), SITE(108145)))))}; invoke(t161671, NM(73), SITE(108146), t161672, uint32_t(4)); }); });
(void)({ const Value t161677 = P14_71836; ({ const Value t161678[] = {({ Value t161679 = listed({TX(7648), TX(7649), TX(7650)}); element(t161679, Jmod(num(get(i_71834, NM(296), SITE(108147))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161680 = K_71833; ({ const Value t161681[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161680, NM(359), SITE(108148), t161681, uint32_t(1)); }); })}; invoke(t161677, NM(60), SITE(108149), t161678, uint32_t(5)); }); });
(void)({ const Value t161682 = P14_71836; ({ const Value t161683[] = {TX(7651), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161684 = K_71833; ({ const Value t161685[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161684, NM(359), SITE(108150), t161685, uint32_t(1)); }); })}; invoke(t161682, NM(60), SITE(108151), t161683, uint32_t(5)); }); });
(void)({ const Value t161686[] = {K_71833, P14_71836, ({ const Value t161687 = global(NM(319), SITE(108152)); ({ const Value t161688[] = {made(SHAPE(14), {Value(20.0)}), Value(function(w11930, "", 2, {}, 2))}; invoke(t161687, NM(320), SITE(108153), t161688, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_71840) * 6.0))))), Value(0.5)}; call(G.lampRow_1616, undefined, t161686, uint32_t(6)); });
(void)({ const Value t161689 = P14_71836; ({ const Value t161690[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161691 = K_71833; ({ const Value t161692[] = {({ const Value t161693 = K_71833; ({ const Value t161694[] = {({ const Value t161695 = L2_71839; ({ const Value t161696[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161695, NM(393), SITE(108154), t161696, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_71839, NM(79), SITE(108155)))))}; invoke(t161693, NM(360), SITE(108156), t161694, uint32_t(3)); }); })}; invoke(t161691, NM(359), SITE(108157), t161692, uint32_t(1)); }); })}; invoke(t161689, NM(259), SITE(108158), t161690, uint32_t(5)); }); });
(void)({ const Value t161697 = P14_71836; ({ const Value t161698[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161699[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_71837, undefined, t161699, uint32_t(1)); })}; invoke(t161697, NM(259), SITE(108159), t161698, uint32_t(5)); }); });
{ double e_71849 = 0.0;
for (; (e_71849 < 4.0); (e_71849 = (e_71849 + 1.0))) {
(void)({ const Value t161701 = K_71833; ({ const Value t161702[] = {Value(({ double t161703 = (num(get(i_71834, NM(283), SITE(108160))) - 5.4); (t161703 + (e_71849 * 1.1)); })), Value((num(get(i_71834, NM(298), SITE(108161))) - 1.6)), ({ Obj* t161704 = object(2); copyInto(t161704, ({ const Value t161705 = K_71833; ({ const Value t161706[] = {Value(({ double t161707 = Jmod(num(get(i_71834, NM(296), SITE(108162))), 91.0); (t161707 + e_71849); }))}; invoke(t161705, NM(466), SITE(108163), t161706, uint32_t(1)); }); })); t161704->put(NM(121), Value(1.0)); Value{t161704}; })}; invoke(t161701, NM(312), SITE(108164), t161702, uint32_t(3)); }); });
} }
(void)({ const Value t161708[] = {K_71833, i_71834, Value((num(get(i_71834, NM(298), SITE(108165))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7652), Value(1.0)})})}; call(G.cars4_2874, undefined, t161708, uint32_t(4)); });
return undefined;
}
// bigorange 93043
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value K_71995 = c[0]; Value i_71996 = c[1]; Value T4_71997 = c[2]; 
Value P14_71998 = ({ const Value t162326[] = {K_71995, i_71996, T4_71997}; call(G.begin2_2871, undefined, t162326, uint32_t(3)); }); Value mat5_71999 = ({ const Value t162327[] = {K_71995}; call(G.near6_1563, undefined, t162327, uint32_t(1)); }); const Value t162328 = K_71995; needObject(t162328); Value c2_72000 = get(t162328, NM(127), SITE(108523)); Value L2_72001 = get(t162328, NM(97), SITE(108524)); Value q2_72002 = ({ const Value t162329[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_71999, undefined, t162329, uint32_t(1)); });
(void)({ const Value t162330 = P14_71998; ({ const Value t162331[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t162332[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_71999, undefined, t162332, uint32_t(1)); })}; invoke(t162330, NM(259), SITE(108525), t162331, uint32_t(5)); }); });
(void)({ const Value t162333 = P14_71998; ({ const Value t162334[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t162335[] = {listed({Value(92.0), Value(134.0), Value(80.0)})}; call(mat5_71999, undefined, t162335, uint32_t(1)); })}; invoke(t162333, NM(129), SITE(108526), t162334, uint32_t(2)); }); });
(void)({ const Value t162336 = P14_71998; ({ const Value t162337[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t162338 = K_71995; ({ const Value t162339[] = {({ const Value t162340 = K_71995; ({ const Value t162341[] = {({ const Value t162342 = L2_72001; ({ const Value t162343[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t162342, NM(393), SITE(108527), t162343, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_72001, NM(79), SITE(108528)))))}; invoke(t162340, NM(360), SITE(108529), t162341, uint32_t(3)); }); })}; invoke(t162338, NM(359), SITE(108530), t162339, uint32_t(1)); }); })}; invoke(t162336, NM(259), SITE(108531), t162337, uint32_t(5)); }); });
{ double e_72003 = 0.0;
for (; (e_72003 < 9.0); (e_72003 = (e_72003 + 1.0))) {
{ double v_72004 = 0.0;
for (; (v_72004 < 2.0); (v_72004 = (v_72004 + 1.0))) {
(void)({ const Value t162346 = P14_71998; ({ const Value t162347[] = {Value(((-15.4) + (e_72003 * 1.3))), Value((1.15 + (v_72004 * 0.5))), Value(0.24), ({ const Value t162348[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_71999, undefined, t162348, uint32_t(1)); }), Value(false)}; invoke(t162346, NM(130), SITE(108532), t162347, uint32_t(5)); }); });
} }
} }
(void)({ const Value t162349 = P14_71998; ({ const Value t162350[] = {TX(7665), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t162351 = K_71995; ({ const Value t162352[] = {G.WHITE26_2860, Value(0.96)}; invoke(t162351, NM(359), SITE(108533), t162352, uint32_t(2)); }); })}; invoke(t162349, NM(60), SITE(108534), t162350, uint32_t(5)); }); });
(void)({ const Value t162353 = c2_72000; invoke(t162353, NM(148), SITE(108535), nullptr, uint32_t(0)); });
(void)({ const Value t162354 = c2_72000; ({ const Value t162355[] = {({ const Value t162356 = P14_71998; ({ const Value t162357[] = {Value(5.0)}; invoke(t162356, NM(300), SITE(108536), t162357, uint32_t(1)); }); }), ({ const Value t162358 = P14_71998; ({ const Value t162359[] = {Value(5.6)}; invoke(t162358, NM(367), SITE(108537), t162359, uint32_t(1)); }); }), Value((6.2 * num(get(P14_71998, NM(361), SITE(108538))))), Value(0.0), Value(G.TAU52_2859)}; invoke(t162354, NM(162), SITE(108539), t162355, uint32_t(5)); }); });
(void)({ const Value t162360 = c2_72000; invoke(t162360, NM(54), SITE(108540), nullptr, uint32_t(0)); });
(void)({ const Value t162361 = c2_72000; invoke(t162361, NM(414), SITE(108541), nullptr, uint32_t(0)); });
(void)({ const Value t162362 = q2_72002; set(c2_72000, NM(49), t162362, SITE(108542)); t162362; });
(void)({ const Value t162363 = c2_72000; invoke(t162363, NM(74), SITE(108543), nullptr, uint32_t(0)); });
(void)({ const Value t162364 = P14_71998; ({ const Value t162365[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t162366 = K_71995; ({ const Value t162367[] = {({ const Value t162368 = K_71995; ({ const Value t162369[] = {({ const Value t162370 = L2_72001; ({ const Value t162371[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t162370, NM(393), SITE(108544), t162371, uint32_t(1)); }); }), get(L2_72001, NM(287), SITE(108545)), Value(0.05)}; invoke(t162368, NM(360), SITE(108546), t162369, uint32_t(3)); }); }), Value(0.55)}; invoke(t162366, NM(359), SITE(108547), t162367, uint32_t(2)); }); })}; invoke(t162364, NM(130), SITE(108548), t162365, uint32_t(4)); }); });
(void)({ const Value t162372 = P14_71998; ({ const Value t162373[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t162374[] = {listed({Value(120.0), Value(130.0), Value(80.0)})}; call(mat5_71999, undefined, t162374, uint32_t(1)); })}; invoke(t162372, NM(259), SITE(108549), t162373, uint32_t(5)); }); });
(void)({ const Value t162375 = c2_72000; invoke(t162375, NM(61), SITE(108550), nullptr, uint32_t(0)); });
(void)({ const Value t162376 = c2_72000; invoke(t162376, NM(148), SITE(108551), nullptr, uint32_t(0)); });
(void)({ const Value t162377 = c2_72000; ({ const Value t162378[] = {({ const Value t162379 = P14_71998; ({ const Value t162380[] = {Value(5.0)}; invoke(t162379, NM(300), SITE(108552), t162380, uint32_t(1)); }); }), ({ const Value t162381 = P14_71998; ({ const Value t162382[] = {Value(5.6)}; invoke(t162381, NM(367), SITE(108553), t162382, uint32_t(1)); }); }), Value((6.2 * num(get(P14_71998, NM(361), SITE(108554))))), Value(0.92), Value(((G.TAU52_2859 / 2.0) - 0.92)), Value(true)}; invoke(t162377, NM(162), SITE(108555), t162378, uint32_t(6)); }); });
(void)({ const Value t162383 = c2_72000; invoke(t162383, NM(150), SITE(108556), nullptr, uint32_t(0)); });
if (less(get(P14_71998, NM(361), SITE(108557)), Value(3.0), 1)) {
{ double e_72005 = 0.0;
for (; (e_72005 < 26.0); (e_72005 = (e_72005 + 1.0))) {
(void)({ const Value t162385 = P14_71998; ({ const Value t162386[] = {Value((5.0 + ({ double t162388 = (5.4 * std::sqrt(num(({ const Value t162387[] = {Value(e_72005), Value(1.0)}; call(G.hash_28, undefined, t162387, uint32_t(2)); })))); (t162388 * std::cos((e_72005 * 2.4))); }))), Value((6.0 + ({ double t162390 = (5.0 * std::sqrt(num(({ const Value t162389[] = {Value(e_72005), Value(1.0)}; call(G.hash_28, undefined, t162389, uint32_t(2)); })))); (t162390 * std::sin((e_72005 * 2.4))); }))), Value(0.09), ({ const Value t162391[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_71999, undefined, t162391, uint32_t(1)); }), Value(false)}; invoke(t162385, NM(130), SITE(108558), t162386, uint32_t(5)); }); });
} }
}
(void)({ const Value t162392 = P14_71998; ({ const Value t162393[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t162394[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(mat5_71999, undefined, t162394, uint32_t(1)); })}; invoke(t162392, NM(129), SITE(108559), t162393, uint32_t(2)); }); });
(void)({ const Value t162395 = P14_71998; ({ const Value t162396[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t162397 = K_71995; ({ const Value t162398[] = {({ const Value t162399 = K_71995; ({ const Value t162400[] = {({ const Value t162401 = L2_72001; ({ const Value t162402[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t162401, NM(393), SITE(108560), t162402, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L2_72001, NM(79), SITE(108561)))))}; invoke(t162399, NM(360), SITE(108562), t162400, uint32_t(3)); }); })}; invoke(t162397, NM(359), SITE(108563), t162398, uint32_t(1)); }); })}; invoke(t162395, NM(259), SITE(108564), t162396, uint32_t(5)); }); });
(void)({ const Value t162403 = P14_71998; ({ const Value t162404[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t162405[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_71999, undefined, t162405, uint32_t(1)); })}; invoke(t162403, NM(259), SITE(108565), t162404, uint32_t(5)); }); });
(void)({ const Value t162406 = K_71995; ({ const Value t162407[] = {add(get(i_71996, NM(283), SITE(108566)), Value(4.4)), add(get(i_71996, NM(298), SITE(108567)), Value(0.4)), ({ Obj* t162408 = object(2); copyInto(t162408, ({ const Value t162409 = K_71995; ({ const Value t162410[] = {get(i_71996, NM(296), SITE(108568))}; invoke(t162409, NM(466), SITE(108569), t162410, uint32_t(1)); }); })); t162408->put(NM(121), Value((-1.0))); Value{t162408}; })}; invoke(t162406, NM(312), SITE(108570), t162407, uint32_t(3)); }); });
(void)({ const Value t162411 = K_71995; ({ const Value t162412[] = {add(get(i_71996, NM(283), SITE(108571)), Value(0.6)), Value((num(get(i_71996, NM(298), SITE(108572))) - 1.8)), ({ Obj* t162413 = object(3); copyInto(t162413, ({ const Value t162414 = K_71995; ({ const Value t162415[] = {add(get(i_71996, NM(296), SITE(108573)), Value(3.0))}; invoke(t162414, NM(466), SITE(108574), t162415, uint32_t(1)); }); })); t162413->put(NM(121), Value(1.0)); t162413->put(NM(10), TX(638)); Value{t162413}; })}; invoke(t162411, NM(312), SITE(108575), t162412, uint32_t(3)); }); });
(void)({ const Value t162416 = P14_71998; ({ const Value t162417[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t162418[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_71999, undefined, t162418, uint32_t(1)); })}; invoke(t162416, NM(259), SITE(108576), t162417, uint32_t(5)); }); });
(void)({ const Value t162419 = P14_71998; ({ const Value t162420[] = {TX(7666), Value(5.0), Value(5.25), Value(1.02), ({ const Value t162421 = K_71995; ({ const Value t162422[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t162421, NM(359), SITE(108577), t162422, uint32_t(1)); }); })}; invoke(t162419, NM(60), SITE(108578), t162420, uint32_t(5)); }); });
(void)({ const Value t162423[] = {K_71995, P14_71998, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON2_1561, NM(25), SITE(108579)), Value(1.3)}; call(G.tube3_1568, undefined, t162423, uint32_t(5)); });
(void)({ const Value t162424[] = {K_71995, i_71996, Value((num(get(i_71996, NM(298), SITE(108580))) - 5.0)), listed({listed({Value((-13.0)), TX(1761), ({ Value t162425 = G.COATS5_2876; element(t162425, Jmod(num(get(i_71996, NM(296), SITE(108581))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(1763), ({ Value t162426 = G.COATS5_2876; element(t162426, Jmod(double(i32(num(get(i_71996, NM(296), SITE(108582)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2874, undefined, t162424, uint32_t(4)); });
(void)({ const Value t162427[] = {K_71995, P14_71998, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t162427, uint32_t(4)); });
return undefined;
}
// roof 94201
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_72709 = c[0]; Value i_72710 = c[1]; Value B8_72711 = c[2]; Value T4_72712 = c[3]; Value box10_72713 = c[4]; 
Value P14_72714 = ({ const Value t164536[] = {K_72709, ({ const Value t164537 = B8_72711; ({ const Value t164538[] = {Value(0.0)}; invoke(t164537, NM(300), SITE(109964), t164538, uint32_t(1)); }); }), ({ const Value t164539 = B8_72711; ({ const Value t164540[] = {Value(0.0)}; invoke(t164539, NM(367), SITE(109965), t164540, uint32_t(1)); }); }), get(B8_72711, NM(361), SITE(109966)), get(T4_72712, NM(365), SITE(109967))}; call(G.pen3_1566, undefined, t164536, uint32_t(5)); }); Value F6_72715 = ({ const Value t164541[] = {Value(22.0)}; call(box10_72713, undefined, t164541, uint32_t(1)); }); double y_72716 = 4.9; const Value t164542 = K_72709; needObject(t164542); Value c2_72718 = get(t164542, NM(127), SITE(109968)); Value L2_72719 = get(t164542, NM(97), SITE(109969));
for (Walk t164543(listed({Value((-11.5)), Value(11.5)})); t164543.next();) { Value a2_72721 = t164543.now();
(void)({ const Value t164544 = P14_72714; ({ const Value t164545[] = {Value((num(a2_72721) - 0.3)), Value(0.0), Value(0.6), Value(y_72716), f12054(listed({Value(238.0), Value(236.0), Value(228.0)}), K_72709, T4_72712)}; invoke(t164544, NM(259), SITE(109970), t164545, uint32_t(5)); }); });
}
(void)({ const Value t164546 = c2_72718; invoke(t164546, NM(148), SITE(109971), nullptr, uint32_t(0)); });
(void)({ const Value t164547 = c2_72718; ({ const Value t164548[] = {({ const Value t164549 = B8_72711; ({ const Value t164550[] = {Value((-13.0))}; invoke(t164549, NM(300), SITE(109972), t164550, uint32_t(1)); }); }), ({ const Value t164551 = B8_72711; ({ const Value t164552[] = {Value(y_72716)}; invoke(t164551, NM(367), SITE(109973), t164552, uint32_t(1)); }); })}; invoke(t164547, NM(149), SITE(109974), t164548, uint32_t(2)); }); });
(void)({ const Value t164553 = c2_72718; ({ const Value t164554[] = {({ const Value t164555 = B8_72711; ({ const Value t164556[] = {Value(13.0)}; invoke(t164555, NM(300), SITE(109975), t164556, uint32_t(1)); }); }), ({ const Value t164557 = B8_72711; ({ const Value t164558[] = {Value(y_72716)}; invoke(t164557, NM(367), SITE(109976), t164558, uint32_t(1)); }); })}; invoke(t164553, NM(62), SITE(109977), t164554, uint32_t(2)); }); });
(void)({ const Value t164559 = c2_72718; ({ const Value t164560[] = {({ const Value t164561 = F6_72715; ({ const Value t164562[] = {Value(13.0)}; invoke(t164561, NM(300), SITE(109978), t164562, uint32_t(1)); }); }), ({ const Value t164563 = F6_72715; ({ const Value t164564[] = {Value(y_72716)}; invoke(t164563, NM(367), SITE(109979), t164564, uint32_t(1)); }); })}; invoke(t164559, NM(62), SITE(109980), t164560, uint32_t(2)); }); });
(void)({ const Value t164565 = c2_72718; ({ const Value t164566[] = {({ const Value t164567 = F6_72715; ({ const Value t164568[] = {Value((-13.0))}; invoke(t164567, NM(300), SITE(109981), t164568, uint32_t(1)); }); }), ({ const Value t164569 = F6_72715; ({ const Value t164570[] = {Value(y_72716)}; invoke(t164569, NM(367), SITE(109982), t164570, uint32_t(1)); }); })}; invoke(t164565, NM(62), SITE(109983), t164566, uint32_t(2)); }); });
(void)({ const Value t164571 = c2_72718; invoke(t164571, NM(158), SITE(109984), nullptr, uint32_t(0)); });
(void)({ const Value t164578 = ({ const Value t164572 = K_72709; ({ const Value t164573[] = {({ const Value t164574 = K_72709; ({ const Value t164575[] = {({ const Value t164576 = T4_72712; ({ const Value t164577[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164576, NM(99), SITE(109985), t164577, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L2_72719, NM(79), SITE(109986)))))}; invoke(t164574, NM(360), SITE(109987), t164575, uint32_t(3)); }); })}; invoke(t164572, NM(359), SITE(109988), t164573, uint32_t(1)); }); }); set(c2_72718, NM(49), t164578, SITE(109989)); t164578; });
(void)({ const Value t164579 = c2_72718; invoke(t164579, NM(74), SITE(109990), nullptr, uint32_t(0)); });
(void)({ const Value t164580 = P14_72714; ({ const Value t164581[] = {Value((-13.6)), Value((y_72716 - 0.1)), Value(27.2), Value(1.4), f12054(listed({Value(242.0), Value(240.0), Value(232.0)}), K_72709, T4_72712)}; invoke(t164580, NM(259), SITE(109991), t164581, uint32_t(5)); }); });
(void)({ const Value t164582 = P14_72714; ({ const Value t164583[] = {Value((-13.6)), Value((y_72716 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164584 = K_72709; ({ const Value t164585[] = {({ const Value t164586 = T4_72712; ({ const Value t164587[] = {get(T4_72712, NM(842), SITE(109992))}; invoke(t164586, NM(99), SITE(109993), t164587, uint32_t(1)); }); })}; invoke(t164584, NM(359), SITE(109994), t164585, uint32_t(1)); }); }), Value(false)}; invoke(t164582, NM(259), SITE(109995), t164583, uint32_t(6)); }); });
(void)({ const Value t164588 = P14_72714; ({ const Value t164589[] = {Value((-13.6)), Value((y_72716 + 0.5)), Value(27.2), Value(0.28), f12054(listed({Value(92.0), Value(160.0), Value(164.0)}), K_72709, T4_72712), Value(false)}; invoke(t164588, NM(259), SITE(109996), t164589, uint32_t(6)); }); });
(void)({ const Value t164590 = P14_72714; ({ const Value t164591[] = {TX(3825), Value(0.0), Value((y_72716 + 0.16)), Value(0.9), ({ const Value t164592 = K_72709; ({ const Value t164593[] = {({ const Value t164594 = K_72709; ({ const Value t164595[] = {({ const Value t164596 = T4_72712; ({ const Value t164597[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164596, NM(99), SITE(109997), t164597, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164598[] = {get(L2_72719, NM(79), SITE(109998)), Value(0.02), Value(0.5)}; call(G.ease_27, undefined, t164598, uint32_t(3)); })}; invoke(t164594, NM(360), SITE(109999), t164595, uint32_t(3)); }); })}; invoke(t164592, NM(359), SITE(110000), t164593, uint32_t(1)); }); })}; invoke(t164590, NM(60), SITE(110001), t164591, uint32_t(5)); }); });
(void)({ const Value t164599[] = {K_72709, P14_72714, listed({listed({listed({Value((-13.6)), Value((y_72716 + 1.32))}), listed({Value(13.6), Value((y_72716 + 1.32))})})}), ({ Value t164601 = G.NEON2_1561; element(t164601, ({ Value t164600 = G.TUBES_2866; element(t164600, Jmod(num(get(i_72710, NM(296), SITE(110002))), 3.0)); })); }), Value(1.3)}; call(G.tube3_1568, undefined, t164599, uint32_t(5)); });
if (less(get(L2_72719, NM(79), SITE(110003)), Value(0.01), 1)) {
{
(void)({ const Value t164605 = ({ const Value t164602 = K_72709; ({ const Value t164603[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164604[] = {get(L2_72719, NM(79), SITE(110004)), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t164604, uint32_t(3)); }))))}; invoke(t164602, NM(359), SITE(110005), t164603, uint32_t(2)); }); }); set(c2_72718, NM(49), t164605, SITE(110006)); t164605; });
{ double e_72722 = (-10.0);
for (; (e_72722 <= 10.0); (void)(e_72722 = (e_72722 + 4.0))) {
(void)({ const Value t164607 = c2_72718; ({ const Value t164608[] = {({ const Value t164609 = B8_72711; ({ const Value t164610[] = {Value(e_72722)}; invoke(t164609, NM(300), SITE(110007), t164610, uint32_t(1)); }); }), ({ const Value t164611 = B8_72711; ({ const Value t164612[] = {Value((y_72716 - 0.16))}; invoke(t164611, NM(367), SITE(110008), t164612, uint32_t(1)); }); }), Value((1.8 * num(get(B8_72711, NM(361), SITE(110009))))), Value(1.7)}; invoke(t164607, NM(73), SITE(110010), t164608, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// glass 94362
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_72759 = c[0]; Value h4_72760 = c[1]; 
return ({ const Value t164660 = K_72759; ({ const Value t164661[] = {({ const Value t164662 = K_72759; ({ const Value t164663[] = {({ const Value t164664 = get(K_72759, NM(97), SITE(110056)); ({ const Value t164665[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164664, NM(393), SITE(110057), t164665, uint32_t(1)); }); }), G.WARM19_2928, Value(({ double t164666 = (0.75 * num(get(get(K_72759, NM(97), SITE(110058)), NM(79), SITE(110059)))); (t164666 * (less(h4_72760, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164662, NM(360), SITE(110060), t164663, uint32_t(3)); }); })}; invoke(t164660, NM(359), SITE(110061), t164661, uint32_t(1)); }); });
}
// swamp 94434
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value X_72845 = c[0]; Value z_72846 = c[1]; Value base9_72847 = c[2]; Value k_72848 = c[3]; Value sd_72849 = c[4]; 
double up6_72850 = Jmax(0.0, (num(base9_72847) - 5.5)); Value q2_72851 = ({ const Value t164799[] = {sd_72849, add(Value(1440.0), k_72848), Value((num(X_72845) / ((num(z_72846) * 0.3) + 60.0)))}; call(G.noise_29, undefined, t164799, uint32_t(3)); });
return Value((less(z_72846, Value(57.0), 0) ? ((G.SWAMP_2956 + up6_72850) + 0.65) : ((less(z_72846, Value(70.0), 0) && less(({ const Value t164803[] = {sd_72849, X_72845}; call(G.slough_2960, undefined, t164803, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2956 + up6_72850) - 0.5) : ({ double t164802 = (({ double t164801 = G.SWAMP_2956; (t164801 + (up6_72850 * num(({ const Value t164800[] = {z_72846, Value(700.0), Value(90.0)}; call(G.ease_27, undefined, t164800, uint32_t(3)); })))); }) + 0.74); (t164802 + (0.4 * num(q2_72851))); }))));
}
// sugarmill 95774
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value K_73458 = c[0]; Value i_73459 = c[1]; Value T4_73460 = c[2]; 
Value P14_73461 = ({ const Value t166710[] = {K_73458, T4_73460}; call(G.P04_2935, undefined, t166710, uint32_t(2)); }); const Value t166711 = T4_73460; needObject(t166711); Value mat5_73462 = get(t166711, NM(366), SITE(111119)); Value r_73463 = get(t166711, NM(313), SITE(111120)); Value m3_73464 = get(t166711, NM(361), SITE(111121)); Value w_73465 = ({ const Value t166712[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_73462, undefined, t166712, uint32_t(1)); }); Value dk_73466 = ({ const Value t166713[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_73462, undefined, t166713, uint32_t(1)); }); Value on13_73467 = ({ const Value t166714[] = {K_73458}; call(G.season3_2939, undefined, t166714, uint32_t(1)); });
(void)({ const Value t166715 = P14_73461; ({ const Value t166716[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_73465}; invoke(t166715, NM(259), SITE(111122), t166716, uint32_t(5)); }); });
(void)({ const Value t166717 = P14_73461; ({ const Value t166718[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_73466}; invoke(t166717, NM(129), SITE(111123), t166718, uint32_t(2)); }); });
(void)({ const Value t166719 = P14_73461; ({ const Value t166720[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_73465}; invoke(t166719, NM(259), SITE(111124), t166720, uint32_t(5)); }); });
(void)({ const Value t166721 = P14_73461; ({ const Value t166722[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_73466}; invoke(t166721, NM(259), SITE(111125), t166722, uint32_t(5)); }); });
(void)({ const Value t166723 = P14_73461; ({ const Value t166724[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t166725[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_73462, undefined, t166725, uint32_t(1)); })}; invoke(t166723, NM(259), SITE(111126), t166724, uint32_t(5)); }); });
(void)({ const Value t166726 = P14_73461; ({ const Value t166727[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_73466}; invoke(t166726, NM(129), SITE(111127), t166727, uint32_t(2)); }); });
{ double e_73468 = 0.0;
for (; (e_73468 < 14.0); (e_73468 = (e_73468 + 1.0))) {
(void)({ const Value t166729 = P14_73461; ({ const Value t166730[] = {Value(((-66.0) + (e_73468 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t166731[] = {K_73458, ({ const Value t166732[] = {Value(e_73468)}; call(r_73463, undefined, t166732, uint32_t(1)); })}; call(G.pane2_1565, undefined, t166731, uint32_t(2)); }), Value(less(m3_73464, Value(1.0), 1))}; invoke(t166729, NM(259), SITE(111128), t166730, uint32_t(6)); }); });
} }
(void)({ const Value t166733[] = {K_73458, P14_73461, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_73459, NM(296), SITE(111129)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2944, undefined, t166733, uint32_t(12)); });
for (Walk t166734(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t166734.next();) { const Value t166735 = listOf(t166734.now()); Value x_73469 = element(t166735, 0.0); Value H5_73470 = element(t166735, 1.0);
{
(void)({ const Value t166736 = P14_73461; ({ const Value t166737[] = {listed({listed({Value((num(x_73469) - 1.8)), Value(16.0)}), listed({Value((num(x_73469) - 1.4)), H5_73470}), listed({add(x_73469, Value(1.4)), H5_73470}), listed({add(x_73469, Value(1.8)), Value(16.0)})}), ({ const Value t166738[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_73462, undefined, t166738, uint32_t(1)); })}; invoke(t166736, NM(129), SITE(111130), t166737, uint32_t(2)); }); });
(void)({ const Value t166739 = P14_73461; ({ const Value t166740[] = {Value((num(x_73469) - 1.6)), Value((num(H5_73470) - 4.0)), Value(3.2), Value(2.0), ({ const Value t166741[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_73462, undefined, t166741, uint32_t(1)); }), Value(false)}; invoke(t166739, NM(259), SITE(111131), t166740, uint32_t(6)); }); });
if (less(on13_73467, Value(0.1), 1)) {
{ double e_73471 = 0.0;
for (; (e_73471 < 6.0); (e_73471 = (e_73471 + 1.0))) {
{
Value u_73472 = ({ Value t166743 = get(K_73458, NM(90), SITE(111132)); double t166744 = e_73471; f22(t166743, 0.05, t166744, Value(6.0), Value((num(x_73469) * 0.01))); });
(void)({ Value t166755 = get(K_73458, NM(127), SITE(111133)); Value t166756 = ({ Value t166747 = ({ const Value t166745 = P14_73461; ({ const Value t166746[] = {x_73469}; invoke(t166745, NM(300), SITE(111134), t166746, uint32_t(1)); }); }); add(t166747, Value((((num(u_73472) * 34.0) + 2.0) * num(m3_73464)))); }); Value t166757 = ({ const Value t166748 = P14_73461; ({ const Value t166749[] = {({ Value t166750 = add(H5_73470, Value(3.0)); add(t166750, Value((num(u_73472) * 20.0))); })}; invoke(t166748, NM(367), SITE(111135), t166749, uint32_t(1)); }); }); double t166758 = ((2.4 + (8.0 * num(u_73472))) * num(m3_73464)); Value t166759 = ({ const Value t166751 = K_73458; ({ const Value t166752[] = {get(get(K_73458, NM(97), SITE(111136)), NM(399), SITE(111137)), G.WHITE27_2927, Value((0.5 * num(get(get(K_73458, NM(97), SITE(111138)), NM(389), SITE(111139)))))}; invoke(t166751, NM(360), SITE(111140), t166752, uint32_t(3)); }); }); double t166760 = ({ double t166754 = ({ double t166753 = (0.46 * num(on13_73467)); (t166753 * (1.0 - num(u_73472))); }); (t166754 * Jmin(1.0, (num(u_73472) * 8.0))); }); f191(t166755, t166756, t166757, t166758, t166759, Value(t166760), Value(e_73471)); });
}
} }
}
}
}
(void)({ const Value t166761 = P14_73461; ({ const Value t166762[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_73466, Value(Jmax(1.4, (1.4 * num(m3_73464))))}; invoke(t166761, NM(372), SITE(111141), t166762, uint32_t(3)); }); });
(void)({ const Value t166763 = P14_73461; ({ const Value t166764[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t166765[] = {listed({Value(88.0), Value(134.0), Value(104.0)})}; call(mat5_73462, undefined, t166765, uint32_t(1)); })}; invoke(t166763, NM(259), SITE(111142), t166764, uint32_t(5)); }); });
(void)({ const Value t166766 = P14_73461; ({ const Value t166767[] = {TX(7776), Value(58.0), Value(5.7), Value(1.7), ({ const Value t166768 = K_73458; ({ const Value t166769[] = {G.WHITE27_2927, Value(0.95)}; invoke(t166768, NM(359), SITE(111143), t166769, uint32_t(2)); }); })}; invoke(t166766, NM(60), SITE(111144), t166767, uint32_t(5)); }); });
if (less(on13_73467, Value(0.3), 1)) {
{ double e_73473 = 0.0;
for (; (e_73473 < 3.0); (e_73473 = (e_73473 + 1.0))) {
{
double x_73474 = (84.0 + (e_73473 * 17.0));
(void)({ const Value t166771 = P14_73461; ({ const Value t166772[] = {Value((x_73474 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t166773[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_73462, undefined, t166773, uint32_t(1)); })}; invoke(t166771, NM(259), SITE(111145), t166772, uint32_t(5)); }); });
(void)({ const Value t166774 = P14_73461; ({ const Value t166775[] = {listed({listed({Value((x_73474 - 6.0)), Value(4.2)}), listed({Value((x_73474 - 3.0)), Value(5.2)}), listed({Value((x_73474 + 3.0)), Value(5.4)}), listed({Value((x_73474 + 6.0)), Value(4.2)})}), ({ const Value t166776[] = {listed({Value(146.0), Value(146.0), Value(84.0)})}; call(mat5_73462, undefined, t166776, uint32_t(1)); })}; invoke(t166774, NM(129), SITE(111146), t166775, uint32_t(2)); }); });
(void)({ const Value t166777 = P14_73461; ({ const Value t166778[] = {Value((x_73474 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t166779[] = {({ Value t166780 = G.SHADE_2867; element(t166780, e_73473); })}; call(mat5_73462, undefined, t166779, uint32_t(1)); })}; invoke(t166777, NM(259), SITE(111147), t166778, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t166781[] = {K_73458, P14_73461, ({ const Value t166782 = global(NM(319), SITE(111148)); ({ const Value t166783[] = {made(SHAPE(14), {Value(10.0)}), Value(function(w12165, "", 2, {}, 2))}; invoke(t166782, NM(320), SITE(111149), t166783, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t166781, uint32_t(6)); });
if (less(get(get(K_73458, NM(97), SITE(111150)), NM(79), SITE(111151)), Value(0.01), 1)) {
(void)({ const Value t166784[] = {K_73458, ({ const Value t166785 = P14_73461; ({ const Value t166786[] = {Value(8.0)}; invoke(t166785, NM(300), SITE(111152), t166786, uint32_t(1)); }); }), ({ const Value t166787 = P14_73461; ({ const Value t166788[] = {Value(16.0)}; invoke(t166787, NM(367), SITE(111153), t166788, uint32_t(1)); }); }), Value((40.0 * num(m3_73464))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_73458, NM(97), SITE(111154)), NM(79), SITE(111155)))))}; call(G.glow_1567, undefined, t166784, uint32_t(6)); });
}
return undefined;
}
// mareandfoal 96384
Value w12229(const Call& c) { (void)c;     Value K_73898 = c[0]; Value q2_73899 = c[1]; Value T4_73900 = c[2]; 
double d_73901 = (less(({ const Value t168141 = T4_73900; ({ const Value t168142[] = {Value(1.0)}; invoke(t168141, NM(313), SITE(111883), t168142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_73902 = ({ Value t168143 = listed({TX(6891), TX(6892), TX(7670), TX(2175)}); element(t168143, Jmod(double(i32(num(get(q2_73899, NM(302), SITE(111884)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t168144 = K_73898; ({ const Value t168145[] = {TX(988), get(q2_73899, NM(283), SITE(111885)), get(q2_73899, NM(298), SITE(111886)), made(SHAPE(1648), {Value(d_73901), Value(((std::sin((num(get(K_73898, NM(90), SITE(111887))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_73902, TX(585), get(K_73898, NM(90), SITE(111888))})}; invoke(t168144, NM(923), SITE(111889), t168145, uint32_t(4)); }); });
(void)({ const Value t168146 = K_73898; ({ const Value t168147[] = {TX(988), add(get(q2_73899, NM(283), SITE(111890)), Value((2.8 * d_73901))), Value((num(get(q2_73899, NM(298), SITE(111891))) - 0.6)), made(SHAPE(1832), {Value((-d_73901)), Value(0.0), Value(0.56), TX(7789), TX(7790), Value((num(get(K_73898, NM(90), SITE(111892))) * 2.0))})}; invoke(t168146, NM(923), SITE(111893), t168147, uint32_t(4)); }); });
if (less(({ const Value t168148 = T4_73900; ({ const Value t168149[] = {Value(3.0)}; invoke(t168148, NM(313), SITE(111894), t168149, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t168150 = K_73898; ({ const Value t168151[] = {TX(988), Value((num(get(q2_73899, NM(283), SITE(111895))) - (6.0 * d_73901))), add(get(q2_73899, NM(298), SITE(111896)), Value(5.0)), made(SHAPE(1648), {Value(d_73901), Value(1.0), TX(117), TX(497), add(get(K_73898, NM(90), SITE(111897)), Value(2.0))})}; invoke(t168150, NM(923), SITE(111898), t168151, uint32_t(4)); }); });
}
return undefined;
}
// function 97490
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value e_74167 = c[0]; 
return ({ const Value t168682 = ({ const Value t168681 = ({ const Value t168680[] = {e_74167}; call(G.night7_3011, undefined, t168680, uint32_t(1)); }); !truthy(t168681) ? t168681 : Value(less(get(e_74167, NM(446), SITE(112218)), Value(70.0), 1)); }); !truthy(t168682) ? t168682 : Value(less(get(e_74167, NM(446), SITE(112219)), Value(170.0), 0)); });
}
// function 97702
Value w12332(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74186 = c.fn->held_()[0]; const Value f3_74187 = c.fn->held_()[1]; const Value memo2_74175 = c.fn->held_()[2];  Value K_74188 = c[0]; Value q2_74189 = c[1]; Value T4_74190 = c[2]; 
if (truthy(({ const Value t168706 = ({ const bool t168705 = (less(get(q2_74189, NM(298), SITE(112243)), Value(58.0), 1) && !truthy(({ const Value t168700 = get(G.florida_3025, NM(1409), SITE(112244)); ({ const Value t168701[] = {k_74186}; invoke(t168700, NM(10), SITE(112245), t168701, uint32_t(1)); }); }))); !t168705 ? Value(t168705) : ({ const Value t168704 = get(({ Value t168702 = get(K_74188, NM(487), SITE(112246)); element(t168702, get(K_74188, NM(488), SITE(112247))); }), NM(2969), SITE(112248)); truthy(t168704) ? t168704 : get(({ Value t168703 = get(K_74188, NM(487), SITE(112249)); element(t168703, get(K_74188, NM(490), SITE(112250))); }), NM(2969), SITE(112251)); }); }); !truthy(t168706) ? t168706 : Value(!truthy(f12330(K_74188, q2_74189, memo2_74175))); }))) {
return undefined;
}
(void)({ const Value t168707[] = {K_74188, q2_74189, T4_74190}; call(f3_74187, undefined, t168707, uint32_t(3)); });
return undefined;
}
// function 99738
Value w12446(const Call& c) { (void)c;     Value __75005 = c[0]; Value e_75006 = c[1]; 
return listed({Value(((-13.0) + ((num(e_75006) * 13.0) / 6.0))), Value(f12445(Value(((-13.0) + ((num(e_75006) * 13.0) / 6.0)))))});
}
// limitOf 100153
Value w12484(const Call& c) { (void)c;     Value K_75249 = c[0]; Value X_75250 = c[1]; 
Value w_75251 = get(K_75249, NM(308), SITE(113624)); Value t_75252 = ({ const Value t171441 = w_75251; ({ const Value t171442[] = {X_75250}; invoke(t171441, NM(289), SITE(113625), t171442, uint32_t(1)); }); }); Value R3_75253 = get(t_75252, NM(96), SITE(113626));
return ({ const Value t171446 = get(R3_75253, NM(584), SITE(113627)); truthy(t171446) ? t171446 : (truthy(get(R3_75253, NM(290), SITE(113638))) ? get(get(get(w_75251, NM(287), SITE(113628)), NM(584), SITE(113629)), NM(290), SITE(113630)) : (equal(({ Value t171444; t171444 = ({ const Value t171445 = get(R3_75253, NM(527), SITE(113637)); if (t171445.none()) goto L171443; element(t171445, 0.0); }); L171443: t171444; }), TX(313)) ? get(get(get(w_75251, NM(287), SITE(113631)), NM(584), SITE(113632)), NM(585), SITE(113633)) : get(get(get(w_75251, NM(287), SITE(113634)), NM(584), SITE(113635)), NM(587), SITE(113636)))); });
}
// roadwork 100345
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value K_75379 = c[0]; Value q2_75380 = c[1]; Value T4_75381 = c[2]; 
Value P14_75382 = ({ const Value t171831[] = {K_75379, T4_75381}; call(G.at7_3092, undefined, t171831, uint32_t(2)); }); Value f3_75383 = ({ const Value t171832[] = {K_75379}; call(G.near6_1563, undefined, t171832, uint32_t(1)); }); const Value t171833 = K_75379; needObject(t171833); Value L2_75384 = get(t171833, NM(97), SITE(113850)); double on13_75385 = double(i32(std::floor((num(get(K_75379, NM(90), SITE(113851))) * 1.3))) & i32(1.0));
(void)({ const Value t171834 = T4_75381; ({ const Value t171835[] = {get(T4_75381, NM(0), SITE(113852)), get(T4_75381, NM(33), SITE(113853)), Value(2.4)}; invoke(t171834, NM(82), SITE(113854), t171835, uint32_t(3)); }); });
{ double e_75388 = 0.0;
for (; (e_75388 < 6.0); (e_75388 = (e_75388 + 1.0))) {
{
double a2_75389 = ((-3.4) + (e_75388 * 1.3));
(void)({ const Value t171837 = P14_75382; ({ const Value t171838[] = {listed({listed({Value((a2_75389 - 0.2)), Value(0.0)}), listed({Value((a2_75389 - 0.05)), Value(0.68)}), listed({Value((a2_75389 + 0.05)), Value(0.68)}), listed({Value((a2_75389 + 0.2)), Value(0.0)})}), ({ const Value t171839[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_75383, undefined, t171839, uint32_t(1)); })}; invoke(t171837, NM(129), SITE(113855), t171838, uint32_t(2)); }); });
(void)({ const Value t171840 = P14_75382; ({ const Value t171841[] = {Value((a2_75389 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t171842[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75383, undefined, t171842, uint32_t(1)); }), Value(false)}; invoke(t171840, NM(259), SITE(113856), t171841, uint32_t(6)); }); });
if (truthy(({ const bool t171844 = less(({ const Value t171843[] = {K_75379}; call(G.eve_1652, undefined, t171843, uint32_t(1)); }), Value(0.1), 1); !t171844 ? Value(t171844) : Value(double(i32((e_75388 + on13_75385)) & i32(1.0))); }))) {
{
(void)({ const Value t171845 = P14_75382; ({ const Value t171846[] = {Value(a2_75389), Value(0.76), Value(0.06), ({ const Value t171847 = K_75379; ({ const Value t171848[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t171847, NM(359), SITE(113857), t171848, uint32_t(1)); }); }), Value(false)}; invoke(t171845, NM(130), SITE(113858), t171846, uint32_t(5)); }); });
(void)({ const Value t171849[] = {K_75379, ({ const Value t171850 = P14_75382; ({ const Value t171851[] = {Value(a2_75389)}; invoke(t171850, NM(300), SITE(113859), t171851, uint32_t(1)); }); }), ({ const Value t171852 = P14_75382; ({ const Value t171853[] = {Value(0.76)}; invoke(t171852, NM(367), SITE(113860), t171853, uint32_t(1)); }); }), Value((0.8 * num(get(P14_75382, NM(361), SITE(113861))))), G.RED5_1636, Value((0.5 * num(({ const Value t171854[] = {K_75379}; call(G.eve_1652, undefined, t171854, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t171849, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t171855 = P14_75382; ({ const Value t171856[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t171857[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75383, undefined, t171857, uint32_t(1)); })}; invoke(t171855, NM(259), SITE(113862), t171856, uint32_t(5)); }); });
(void)({ const Value t171858 = P14_75382; ({ const Value t171859[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t171860[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_75383, undefined, t171860, uint32_t(1)); }), Value(false)}; invoke(t171858, NM(259), SITE(113863), t171859, uint32_t(6)); }); });
(void)({ const Value t171861 = P14_75382; ({ const Value t171862[] = {TX(7940), Value(0.0), Value(0.64), Value(0.42), ({ const Value t171863[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_75383, undefined, t171863, uint32_t(1)); })}; invoke(t171861, NM(60), SITE(113864), t171862, uint32_t(5)); }); });
(void)({ const Value t171864 = P14_75382; ({ const Value t171865[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t171866[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_75383, undefined, t171866, uint32_t(1)); }), Value(1.0)}; invoke(t171864, NM(372), SITE(113865), t171865, uint32_t(3)); }); });
double w_75386 = std::sin((num(get(K_75379, NM(90), SITE(113866))) * 2.6)); Value Q_75387 = ({ const Value t171867[] = {K_75379, ({ Value t171868 = get(T4_75381, NM(0), SITE(113867)); add(t171868, Value((4.2 * num(get(T4_75381, NM(361), SITE(113868)))))); }), get(T4_75381, NM(33), SITE(113869)), get(T4_75381, NM(361), SITE(113870)), get(T4_75381, NM(365), SITE(113871))}; call(G.pen4_1643, undefined, t171867, uint32_t(5)); });
(void)({ const Value t171869 = K_75379; ({ const Value t171870[] = {add(get(q2_75380, NM(283), SITE(113872)), Value(4.2)), get(q2_75380, NM(298), SITE(113873)), ({ Obj* t171871 = object(7); copyInto(t171871, ({ const Value t171872 = K_75379; ({ const Value t171873[] = {get(q2_75380, NM(302), SITE(113874))}; invoke(t171872, NM(466), SITE(113875), t171873, uint32_t(1)); }); })); t171871->put(NM(116), TX(7941)); t171871->put(NM(115), TX(7941)); t171871->put(NM(183), Value(4.0)); t171871->put(NM(168), TX(5997)); t171871->put(NM(121), Value((-1.0))); t171871->put(NM(94), TX(670)); Value{t171871}; })}; invoke(t171869, NM(312), SITE(113876), t171870, uint32_t(3)); }); });
(void)({ const Value t171874 = Q_75387; ({ const Value t171875[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t171876[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_75383, undefined, t171876, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_75382, NM(361), SITE(113877))))))}; invoke(t171874, NM(372), SITE(113878), t171875, uint32_t(3)); }); });
(void)({ const Value t171877 = Q_75387; ({ const Value t171878[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_75386 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_75386 * 0.7)))))})})}), ({ const Value t171879 = K_75379; ({ const Value t171880[] = {({ const Value t171881 = K_75379; ({ const Value t171882[] = {({ const Value t171883 = L2_75384; ({ const Value t171884[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t171883, NM(393), SITE(113879), t171884, uint32_t(1)); }); }), G.RED5_1636, ({ const Value t171885[] = {K_75379}; call(G.eve_1652, undefined, t171885, uint32_t(1)); })}; invoke(t171881, NM(360), SITE(113880), t171882, uint32_t(3)); }); })}; invoke(t171879, NM(359), SITE(113881), t171880, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_75382, NM(361), SITE(113882))))))}; invoke(t171877, NM(372), SITE(113883), t171878, uint32_t(3)); }); });
if (less(({ const Value t171886 = T4_75381; ({ const Value t171887[] = {Value(2.0)}; invoke(t171886, NM(313), SITE(113884), t171887, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_75390 = (-7.6);
(void)({ const Value t171888 = P14_75382; ({ const Value t171889[] = {Value(a2_75390), Value(0.3), Value(2.4), Value(0.9), ({ const Value t171890[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_75383, undefined, t171890, uint32_t(1)); })}; invoke(t171888, NM(259), SITE(113885), t171889, uint32_t(5)); }); });
(void)({ const Value t171891 = P14_75382; ({ const Value t171892[] = {Value((a2_75390 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t171893[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_75383, undefined, t171893, uint32_t(1)); })}; invoke(t171891, NM(259), SITE(113886), t171892, uint32_t(5)); }); });
(void)({ const Value t171894 = P14_75382; ({ const Value t171895[] = {Value((a2_75390 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t171896[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_75383, undefined, t171896, uint32_t(1)); }), Value(false)}; invoke(t171894, NM(259), SITE(113887), t171895, uint32_t(6)); }); });
(void)({ const Value t171897 = P14_75382; ({ const Value t171898[] = {Value((a2_75390 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t171899[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_75383, undefined, t171899, uint32_t(1)); })}; invoke(t171897, NM(259), SITE(113888), t171898, uint32_t(5)); }); });
(void)({ const Value t171900 = P14_75382; ({ const Value t171901[] = {({ const Value t171902 = listed({listed({Value((a2_75390 + 1.6)), Value(1.4)}), listed({Value((a2_75390 + 2.6)), Value(3.2), Value((a2_75390 + 3.4)), Value(2.6)}), listed({Value((a2_75390 + 4.0)), Value(1.4)}), listed({Value((a2_75390 + 3.8)), Value(1.3)}), listed({Value((a2_75390 + 3.2)), Value(2.3), Value((a2_75390 + 2.6)), Value(2.6)}), listed({Value((a2_75390 + 1.9)), Value(1.2)})}); ({ const Value t171903[] = {Value(function(w12509, "", 1, {}, 2))}; invoke(t171902, NM(41), SITE(113889), t171903, uint32_t(1)); }); }), ({ const Value t171904[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_75383, undefined, t171904, uint32_t(1)); })}; invoke(t171900, NM(596), SITE(113890), t171901, uint32_t(2)); }); });
(void)({ const Value t171905 = P14_75382; ({ const Value t171906[] = {listed({listed({Value((a2_75390 + 3.6)), Value(1.5)}), listed({Value((a2_75390 + 4.3)), Value(1.4)}), listed({Value((a2_75390 + 4.1)), Value(0.7)}), listed({Value((a2_75390 + 3.5)), Value(0.9)})}), ({ const Value t171907[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_75383, undefined, t171907, uint32_t(1)); })}; invoke(t171905, NM(129), SITE(113891), t171906, uint32_t(2)); }); });
}
}
return undefined;
}
// plain7 101576
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value X_76115 = c[0]; Value z_76116 = c[1]; Value base9_76117 = c[2]; Value k_76118 = c[3]; Value sd_76119 = c[4]; 
Value n3_76120 = ({ const Value t173911[] = {sd_76119, k_76118, X_76115, Value(((num(z_76116) * 0.42) + 230.0)), Value(((num(z_76116) * 0.15) + 70.0)), Value(((num(z_76116) * 0.05) + 22.0))}; call(G.N34_3140, undefined, t173911, uint32_t(6)); }); double low9_76121 = ({ double t173912 = (num(base9_76117) - 0.8); (t173912 + ((Jmin(num(z_76116), 900.0) * 0.001) * num(n3_76120))); });
if (less(z_76116, Value(1500.0), 0)) {
return Value(low9_76121);
}
Value on13_76122 = ({ const Value t173913[] = {({ const Value t173914[] = {sd_76119, add(k_76118, Value(160.0)), Value((num(X_76115) / 11000.0))}; call(G.noise_29, undefined, t173914, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_27, undefined, t173913, uint32_t(3)); });
return Value((low9_76121 + ({ double t173917 = (num(on13_76122) * (less(z_76116, Value(2500.0), 0) ? 60.0 : (less(z_76116, Value(5000.0), 0) ? 230.0 : (less(z_76116, Value(9000.0), 0) ? 480.0 : (less(z_76116, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t173917 * ({ double t173916 = (0.2 + (1.0 * num(({ const Value t173915[] = {sd_76119, add(k_76118, Value(100.0)), X_76115, Value(((num(z_76116) * 0.24) + 500.0))}; call(G.ribs2_3142, undefined, t173915, uint32_t(4)); })))); (t173916 + (0.16 * num(n3_76120))); })); })));
}
// species 101752
Value w12654(const Call& c) { (void)c;     Value r_76214 = c[0]; 
return (less(r_76214, Value(0.55), 0) ? listed({TX(1833), Value(5.0), Value(9.0)}) : (less(r_76214, Value(0.8), 0) ? listed({TX(1839), Value(6.0), Value(10.0)}) : listed({TX(2227), Value(5.0), Value(7.0)})));
}
// making 102329
static Sleeper g12675(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_76243 = c[0]; 
Box* kind3_76254 = box();
Value c2_76244 = get(self, NM(127), SITE(115067)); const Value t174051 = q2_76243; needObject(t174051); Value a2_76245 = get(t174051, NM(80), SITE(115068)); Value W6_76246 = get(t174051, NM(746), SITE(115069)); Value H5_76247 = get(t174051, NM(349), SITE(115070)); Value F6_76248 = get(t174051, NM(407), SITE(115071)); Value B8_76249 = (truthy(({ const Value t174054 = get(self, NM(808), SITE(115077)); !truthy(t174054) ? t174054 : Value((std::fabs(({ Value t174053 = get(get(q2_76243, NM(310), SITE(115078)), NM(283), SITE(115079)); (num(t174053) - num(get(get(self, NM(808), SITE(115080)), NM(6), SITE(115081)))); })) < 6000.0)); })) ? get(self, NM(808), SITE(115072)) : ({ const Value t174052 = made(SHAPE(1858), {a2_76245, Value(0.0), get(get(q2_76243, NM(310), SITE(115073)), NM(283), SITE(115074)), construct(global(NM(511), SITE(115075)), nullptr, uint32_t(0))}); set(self, NM(808), t174052, SITE(115076)); t174052; }));
(void)({ const Value t174055 = B8_76249; const Value t174057 = get(t174055, NM(1203), SITE(115082)); const Value t174058 = add(t174057, ({ const Value t174059[] = {Value((num(a2_76245) - num(get(B8_76249, NM(80), SITE(115083)))))}; call(G.wrap_3171, undefined, t174059, uint32_t(1)); })); set(t174055, NM(1203), t174058, SITE(115084)); t174058; });
(void)({ const Value t174060 = a2_76245; set(B8_76249, NM(80), t174060, SITE(115085)); t174060; });
(void)({ const Value t174061 = get(get(q2_76243, NM(310), SITE(115086)), NM(283), SITE(115087)); set(B8_76249, NM(6), t174061, SITE(115088)); t174061; });
Value stay_76250 = made(SHAPE(1859), {get(B8_76249, NM(283), SITE(115089)), get(B8_76249, NM(1203), SITE(115090)), get(get(q2_76243, NM(310), SITE(115091)), NM(283), SITE(115092)), get(B8_76249, NM(704), SITE(115093)), ({ const Value t174062 = get(get(q2_76243, NM(310), SITE(115094)), NM(90), SITE(115095)); truthy(t174062) ? t174062 : Value(0.0); }), Value(array())}); double low9_76251 = (({ double t174063 = (num(H5_76247) - (G.DOWN_3169 * num(F6_76248))); (t174063 + ((num(F6_76248) / 30.0) * 4.6)); }) / num(H5_76247));
if ((!equal(get(self, NM(746), SITE(115096)), W6_76246) || !equal(get(self, NM(349), SITE(115097)), H5_76247))) {
{
(void)({ const Value t174064 = W6_76246; set(self, NM(746), t174064, SITE(115098)); t174064; });
(void)({ const Value t174065 = H5_76247; set(self, NM(349), t174065, SITE(115099)); t174065; });
(void)({ const Value t174066 = W6_76246; set(get(c2_76244, NM(1468), SITE(115100)), NM(51), t174066, SITE(115101)); t174066; });
(void)({ const Value t174067 = H5_76247; set(get(c2_76244, NM(1468), SITE(115102)), NM(481), t174067, SITE(115103)); t174067; });
}
}
Box* r_76252 = box(undefined);
Value one7_76253 = Value(function(w12676, "one7", 1, {Value(reinterpret_cast<uint64_t>(kind3_76254), 0), stay_76250, c2_76244, W6_76246, H5_76247, q2_76243, F6_76248, a2_76245, Value(low9_76251), Value(reinterpret_cast<uint64_t>(r_76252), 0), self}, 2)); kind3_76254->v = get(({ const Value t174068[] = {get(self, NM(32), SITE(115104))}; call(G.heavenOf_1281, undefined, t174068, uint32_t(1)); }), NM(1167), SITE(115105));
Value d0_76255 = Value(0.0);
{ double i_76265 = 0.0;
for (; (i_76265 < 40.0); (i_76265 = (i_76265 + 1.0))) {
{
(void)({ const Value t174070[] = {Value(true)}; call(one7_76253, undefined, t174070, uint32_t(1)); });
if (((i_76265 > 1.0) && !truthy(get(({ const Value t174071[] = {get(self, NM(32), SITE(115106))}; call(G.heavenOf_1281, undefined, t174071, uint32_t(1)); }), NM(900), SITE(115107))))) {
break;
}
(void)({ Value t174072 = d0_76255; if (!truthy(t174072)) { t174072 = ({ const Value t174074 = get(({ const Value t174073[] = {get(self, NM(32), SITE(115108))}; call(G.heavenOf_1281, undefined, t174073, uint32_t(1)); }), NM(2670), SITE(115109)); truthy(t174074) ? t174074 : Value(1.0); }); d0_76255 = t174072; } t174072; });
(void)(co_await Rest{Value(({ double t174078 = (0.05 + (0.15 * (1.0 - ({ Value t174076 = get(({ const Value t174075[] = {get(self, NM(32), SITE(115110))}; call(G.heavenOf_1281, undefined, t174075, uint32_t(1)); }), NM(2670), SITE(115111)); (num(t174076) / num(d0_76255)); })))); (t174078 + ({ double t174077 = (0.3 * i_76265); (t174077 / (i_76265 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(32), SITE(115112)), NM(287), SITE(115113)), NM(1316), SITE(115114)))) {
{
(void)(co_await Each{({ const Value t174080 = ({ const Value t174079[] = {get(self, NM(32), SITE(115115))}; call(G.heavenOf_1281, undefined, t174079, uint32_t(1)); }); invoke(t174080, NM(2985), SITE(115116), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one7_76253, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t174083 = ({ const bool t174081 = !truthy(get(self, NM(1318), SITE(115117))); t174081 ? Value(t174081) : get(q2_76243, NM(1321), SITE(115118)); }); truthy(t174083) ? t174083 : Value((std::fabs(({ Value t174082 = get(get(q2_76243, NM(310), SITE(115119)), NM(283), SITE(115120)); (num(t174082) - num(get(get(self, NM(1318), SITE(115121)), NM(283), SITE(115122)))); })) > 5200.0)); }))) {
(void)({ const Value t174084 = made(SHAPE(1860), {get(get(q2_76243, NM(310), SITE(115123)), NM(283), SITE(115124)), a2_76245}); set(self, NM(1318), t174084, SITE(115125)); t174084; });
}
double off3_76256 = ((-num(({ const Value t174085[] = {Value((num(a2_76245) - num(get(get(self, NM(1318), SITE(115126)), NM(80), SITE(115127)))))}; call(G.wrap_3171, undefined, t174085, uint32_t(1)); }))) * num(F6_76248));
double top2_76257 = Jmax(0.0, std::floor(({ Value t174086 = get(r_76252->v, NM(705), SITE(115128)); (num(t174086) - (0.62 * num(F6_76248))); }))); double HH2_76258 = (num(H5_76247) - top2_76257); Value far6_76259 = ({ const Value t174088 = self; Value t174087 = get(t174088, NM(449), SITE(115129)); if (!truthy(t174087)) { t174087 = ({ const Value t174091 = ({ const Value t174089 = global(NM(30), SITE(115131)); ({ const Value t174090[] = {TX(453)}; invoke(t174089, NM(721), SITE(115132), t174090, uint32_t(1)); }); }); ({ const Value t174092[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t174091, NM(722), SITE(115133), t174092, uint32_t(2)); }); }); set(t174088, NM(449), t174087, SITE(115130)); } t174087; });
if ((!equal(get(get(far6_76259, NM(1468), SITE(115134)), NM(51), SITE(115135)), W6_76246) || !equal(get(get(far6_76259, NM(1468), SITE(115136)), NM(481), SITE(115137)), Value(HH2_76258)))) {
{
(void)({ const Value t174093 = W6_76246; set(get(far6_76259, NM(1468), SITE(115138)), NM(51), t174093, SITE(115139)); t174093; });
(void)({ const double t174094 = HH2_76258; set(get(far6_76259, NM(1468), SITE(115140)), NM(481), Value(t174094), SITE(115141)); t174094; });
}
} else {
{
(void)({ const Value t174095 = far6_76259; ({ const Value t174096[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t174095, NM(1017), SITE(115142), t174096, uint32_t(6)); }); });
(void)({ const Value t174097 = far6_76259; ({ const Value t174098[] = {Value(0.0), Value(0.0), W6_76246, Value(HH2_76258)}; invoke(t174097, NM(1628), SITE(115143), t174098, uint32_t(4)); }); });
}
}
(void)({ Value t174100 = made(SHAPE(1437), {Value(0.0), Value((-top2_76257)), W6_76246, H5_76247}); Value t174101 = get(self, NM(32), SITE(115144)); f1882(far6_76259, t174100, t174101, ({ Obj* t174099 = object(15); copyInto(t174099, get(q2_76243, NM(310), SITE(115145))); t174099->put(NM(90), get(self, NM(2456), SITE(115146))); t174099->put(NM(283), get(get(self, NM(1318), SITE(115147)), NM(283), SITE(115148))); t174099->put(NM(1310), null); t174099->put(NM(6), Value(0.5)); t174099->put(NM(122), Value((num(F6_76248) / 30.0))); t174099->put(NM(1311), Value(1.0)); t174099->put(NM(346), Value(0.0)); t174099->put(NM(494), Value(0.0)); t174099->put(NM(829), Value(0.0)); t174099->put(NM(433), a2_76245); t174099->put(NM(418), TX(1646)); t174099->put(NM(40), Value(true)); t174099->put(NM(255), Value(off3_76256)); t174099->put(NM(565), Value(low9_76251)); Value{t174099}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet9_76260 = Value(function(w12677, "sheet9", 2, {self}, 2));
Value all6_76261 = ({ const Value t174103 = self; Value t174102 = get(t174103, NM(2986), SITE(115149)); if (!truthy(t174102)) { t174102 = construct(global(NM(161), SITE(115151)), nullptr, uint32_t(0)); set(t174103, NM(2986), t174102, SITE(115150)); } t174102; }); Value clouds2_76262 = Value(array());
for (Walk t174104(get(stay_76250, NM(303), SITE(115152))); t174104.next();) { Value e_76271 = t174104.now();
{
Value p_76272 = get(e_76271, NM(659), SITE(115153));
if (!truthy(get(p_76272, NM(188), SITE(115154)))) {
continue;
}
if ((({ Value t174105 = get(p_76272, NM(2287), SITE(115155)); !equal(t174105, get(p_76272, NM(6), SITE(115156))); }) || !truthy(get(p_76272, NM(1291), SITE(115157))))) {
{
Value t_76273 = ({ const Value t174106 = get(self, NM(75), SITE(115158)); ({ const Value t174107[] = {get(p_76272, NM(712), SITE(115159)), get(p_76272, NM(1168), SITE(115160)), Value(false)}; invoke(t174106, NM(1291), SITE(115161), t174107, uint32_t(3)); }); });
(void)({ const Value t174108 = get(self, NM(75), SITE(115162)); ({ const Value t174109[] = {t_76273, get(p_76272, NM(188), SITE(115163)), Value(0.0), Value(0.0), Value(false)}; invoke(t174108, NM(74), SITE(115164), t174109, uint32_t(5)); }); });
if (truthy(get(p_76272, NM(1291), SITE(115165)))) {
(void)({ const Value t174110 = get(self, NM(75), SITE(115166)); ({ const Value t174111[] = {get(p_76272, NM(1291), SITE(115167))}; invoke(t174110, NM(905), SITE(115168), t174111, uint32_t(1)); }); });
}
(void)({ const Value t174112 = t_76273; set(p_76272, NM(1291), t174112, SITE(115169)); t174112; });
(void)({ const Value t174113 = get(p_76272, NM(6), SITE(115170)); set(p_76272, NM(2287), t174113, SITE(115171)); t174113; });
(void)({ const Value t174114 = all6_76261; ({ const Value t174115[] = {p_76272}; invoke(t174114, NM(573), SITE(115172), t174115, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_76262, SITE(115173))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t174116 = clouds2_76262; ({ const Value t174117[] = {made(SHAPE(1861), {get(e_76271, NM(1), SITE(115174)), get(get(p_76272, NM(1291), SITE(115175)), NM(1), SITE(115176)), get(e_76271, NM(1216), SITE(115177)), get(e_76271, NM(298), SITE(115178)), get(e_76271, NM(1210), SITE(115179)), get(e_76271, NM(32), SITE(115180)), get(e_76271, NM(103), SITE(115181)), get(e_76271, NM(397), SITE(115182)), get(e_76271, NM(702), SITE(115183)), get(e_76271, NM(322), SITE(115184)), get(e_76271, NM(1189), SITE(115185))})}; invoke(t174116, NM(5), SITE(115186), t174117, uint32_t(1)); }); });
}
}
for (Walk t174118(all6_76261); t174118.next();) { Value p_76274 = t174118.now();
if (!truthy(get(p_76274, NM(188), SITE(115187)))) {
{
(void)({ const Value t174119 = get(self, NM(75), SITE(115188)); ({ const Value t174120[] = {get(p_76274, NM(1291), SITE(115189))}; invoke(t174119, NM(905), SITE(115190), t174120, uint32_t(1)); }); });
(void)({ const Value t174121 = null; set(p_76274, NM(1291), t174121, SITE(115191)); t174121; });
(void)({ const Value t174122 = all6_76261; ({ const Value t174123[] = {p_76274}; invoke(t174122, NM(611), SITE(115192), t174123, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(1862), {({ const Value t174124[] = {get(self, NM(88), SITE(115193)), get(c2_76244, NM(1468), SITE(115194))}; call(sheet9_76260, undefined, t174124, uint32_t(2)); }), a2_76245, get(r_76252->v, NM(705), SITE(115195)), W6_76246, H5_76247, F6_76248, ({ const Value t174125[] = {({ const Value t174127 = self; Value t174126 = get(t174127, NM(2989), SITE(115196)); if (!truthy(t174126)) { t174126 = Value(array()); set(t174127, NM(2989), t174126, SITE(115197)); } t174126; }), get(far6_76259, NM(1468), SITE(115198))}; call(sheet9_76260, undefined, t174125, uint32_t(2)); }), Value(top2_76257), Value(HH2_76258), clouds2_76262, get(get(q2_76243, NM(310), SITE(115199)), NM(283), SITE(115200)), ({ const Value t174129 = get(({ const Value t174128[] = {get(self, NM(32), SITE(115201))}; call(G.heavenOf_1281, undefined, t174128, uint32_t(1)); }), NM(1269), SITE(115202)); truthy(t174129) ? t174129 : listed({Value(0.0), Value(0.0)}); })});
}
Value w12675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g12675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// discs 104901
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76815 = c[0]; Value x_76816 = c[1]; Value r_76817 = c[2]; Value l_76818 = c[3]; Value t175817 = c[4]; if (t175817.undef()) t175817 = TX(2304); Value rim4_76819 = t175817; 
for (Walk t175818(l_76818); t175818.next();) { const Value t175819 = listOf(t175818.now()); Value k_76820 = element(t175819, 0.0); Value y_76821 = element(t175819, 1.0);
{
(void)({ const Value t175820 = P14_76815; ({ const Value t175821[] = {({ const Value t175822[] = {x_76816, y_76821, add(r_76817, Value(1.3))}; call(G.ov_3205, undefined, t175822, uint32_t(3)); }), rim4_76819}; invoke(t175820, NM(343), SITE(116046), t175821, uint32_t(2)); }); });
(void)({ const Value t175823 = P14_76815; ({ const Value t175824[] = {k_76820, ({ const Value t175825[] = {x_76816, y_76821, r_76817}; call(G.ov_3205, undefined, t175825, uint32_t(3)); })}; invoke(t175823, NM(383), SITE(116047), t175824, uint32_t(2)); }); });
if (truthy(({ const Value t175826[] = {P14_76815}; call(G.dim4_3213, undefined, t175826, uint32_t(1)); }))) {
(void)({ const Value t175827 = P14_76815; ({ const Value t175828[] = {({ const Value t175829[] = {x_76816, y_76821, r_76817}; call(G.ov_3205, undefined, t175829, uint32_t(3)); }), Value((num(y_76821) - num(r_76817))), add(y_76821, r_76817), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.18)})})}; invoke(t175827, NM(1711), SITE(116048), t175828, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 107000
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77187 = c[0]; 
(void)({ const Value t178004 = P14_77187; ({ const Value t178005[] = {({ const Value t178006[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3204, undefined, t178006, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1435), Value(0.22)}), listed({Value(0.12), TX(1578), Value(0.1)}), listed({Value(0.5), TX(1435), Value(0.12)}), listed({Value(0.9), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1435), Value(0.24)})})}; invoke(t178004, NM(1709), SITE(116679), t178005, uint32_t(4)); }); });
(void)f4076(P14_77187, 121.0, 132.0, 395.0, made(SHAPE(1874), {listed({Value(30.0), Value(74.0)})}));
{ double y_77188 = 150.0;
for (; (y_77188 < 390.0); (void)(y_77188 = (y_77188 + 22.0))) {
(void)({ const Value t178008 = P14_77187; ({ const Value t178009[] = {glue({TX(8170), Value(y_77188), TX(8171), Value((y_77188 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t178008, NM(1710), SITE(116680), t178009, uint32_t(4)); }); });
} }
(void)f4077(P14_77187, 128.0, undefined);
(void)({ const Value t178010[] = {P14_77187, Value(138.0)}; call(G.sheets_3281, undefined, t178010, uint32_t(2)); });
(void)({ const Value t178011[] = {P14_77187, Value(118.0), Value(398.6)}; call(G.tops_3283, undefined, t178011, uint32_t(3)); });
return undefined;
}
// draw 110005
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77838 = c[0]; 
(void)({ const Value t182709 = P14_77838; ({ const Value t182710[] = {({ const Value t182711[] = {TX(8927)}; call(G.s_3333, undefined, t182711, uint32_t(1)); }), TX(1435), Value(0.0)}; invoke(t182709, NM(343), SITE(118243), t182710, uint32_t(3)); }); });
(void)({ const Value t182712 = P14_77838; ({ const Value t182713[] = {({ const Value t182714[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3336, undefined, t182714, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t182712, NM(330), SITE(118244), t182713, uint32_t(4)); }); });
(void)({ const Value t182715 = P14_77838; ({ const Value t182716[] = {({ const Value t182717[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3336, undefined, t182717, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t182715, NM(330), SITE(118245), t182716, uint32_t(4)); }); });
(void)({ const Value t182718 = P14_77838; ({ const Value t182719[] = {({ const Value t182720[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3336, undefined, t182720, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t182718, NM(330), SITE(118246), t182719, uint32_t(4)); }); });
(void)({ const Value t182721 = P14_77838; ({ const Value t182722[] = {({ const Value t182723[] = {TX(8928)}; call(G.s_3333, undefined, t182723, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t182721, NM(343), SITE(118247), t182722, uint32_t(2)); }); });
(void)({ const Value t182724 = P14_77838; ({ const Value t182725[] = {({ const Value t182726[] = {TX(8929)}; call(G.m_3334, undefined, t182726, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t182724, NM(101), SITE(118248), t182725, uint32_t(2)); }); });
(void)({ const Value t182727 = P14_77838; ({ const Value t182728[] = {({ const Value t182729[] = {TX(8930)}; call(G.m_3334, undefined, t182729, uint32_t(1)); }), TX(1435)}; invoke(t182727, NM(101), SITE(118249), t182728, uint32_t(2)); }); });
(void)({ const Value t182730 = P14_77838; ({ const Value t182731[] = {({ const Value t182732[] = {TX(8931)}; call(G.s_3333, undefined, t182732, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t182730, NM(1710), SITE(118250), t182731, uint32_t(4)); }); });
Value H5_77839 = ({ const Value t182733[] = {TX(8932)}; call(G.m_3334, undefined, t182733, uint32_t(1)); });
(void)({ const Value t182734 = P14_77838; ({ const Value t182735[] = {H5_77839, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t182734, NM(101), SITE(118251), t182735, uint32_t(2)); }); });
(void)({ const Value t182736 = P14_77838; ({ const Value t182737[] = {H5_77839, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t182736, NM(362), SITE(118252), t182737, uint32_t(4)); }); });
(void)({ const Value t182738 = P14_77838; ({ const Value t182739[] = {H5_77839, Value(0.35), TX(1435), Value(0.8)}; invoke(t182738, NM(330), SITE(118253), t182739, uint32_t(4)); }); });
(void)({ const Value t182740 = P14_77838; ({ const Value t182741[] = {({ const Value t182742[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3336, undefined, t182742, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t182740, NM(330), SITE(118254), t182741, uint32_t(4)); }); });
return undefined;
}
// function 111088
Value w13241(const Call& c) { (void)c;   const Value s2_78219 = c.fn->held_()[0];  const Value t184873 = listOf(c[0]); Value x_78227 = element(t184873, 0.0); Value y_78228 = element(t184873, 1.0); 
return glue({Value((num(x_78227) * num(s2_78219))), TX(25), y_78228, TX(1408)});
}
// back3 111116
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78253 = c[0]; Value d_78254 = c[1]; Value y02_78255 = c[2]; Value y12_78256 = c[3]; 
if (truthy(get(get(P14_78253, NM(133), SITE(119008)), NM(155), SITE(119009)))) {
return undefined;
}
(void)({ const Value t184919 = P14_78253; ({ const Value t184920[] = {d_78254, G.SUIT2_3375}; invoke(t184919, NM(101), SITE(119010), t184920, uint32_t(2)); }); });
(void)({ const Value t184921 = P14_78253; ({ const Value t184922[] = {d_78254, y02_78255, y12_78256, listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.5), TX(1435), Value(0.12)}), listed({Value(0.8), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t184921, NM(362), SITE(119011), t184922, uint32_t(4)); }); });
(void)({ const Value t184923 = P14_78253; ({ const Value t184924[] = {d_78254, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.2), TX(1435), Value(0.0)}), listed({Value(0.8), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t184923, NM(1709), SITE(119012), t184924, uint32_t(4)); }); });
(void)({ const Value t184925 = P14_78253; ({ const Value t184926[] = {d_78254, Value(0.4), TX(1435), Value(0.6)}; invoke(t184925, NM(330), SITE(119013), t184926, uint32_t(4)); }); });
return undefined;
}
// draw 112393
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78482 = c[0]; 
Value c2_78483 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t187624[] = {P14_78482, Value(5.0), Value(25.0)}; call(G.stalks_3372, undefined, t187624, uint32_t(3)); });
Value h4_78484 = ({ const Value t187625[] = {TX(9829)}; call(G.half2_3358, undefined, t187625, uint32_t(1)); });
(void)({ const Value t187626 = P14_78482; ({ const Value t187627[] = {h4_78484, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_78483}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t187626, NM(362), SITE(119911), t187627, uint32_t(4)); }); });
(void)({ const Value t187628 = P14_78482; ({ const Value t187629[] = {({ const Value t187630[] = {TX(9830)}; call(G.run4_3361, undefined, t187630, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.5)}; invoke(t187628, NM(1710), SITE(119912), t187629, uint32_t(4)); }); });
(void)({ const Value t187631 = P14_78482; ({ const Value t187632[] = {({ const Value t187633[] = {TX(9831)}; call(G.arch_3359, undefined, t187633, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.4)}; invoke(t187631, NM(330), SITE(119913), t187632, uint32_t(4)); }); });
(void)({ const Value t187634[] = {P14_78482, Value(18.8), Value(3.2), c2_78483}; call(G.rim2_3369, undefined, t187634, uint32_t(4)); });
(void)({ const Value t187635 = P14_78482; ({ const Value t187636[] = {({ const Value t187637[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3362, undefined, t187637, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t187635, NM(330), SITE(119914), t187636, uint32_t(4)); }); });
(void)({ const Value t187638 = P14_78482; ({ const Value t187639[] = {({ const Value t187640[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3362, undefined, t187640, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t187638, NM(362), SITE(119915), t187639, uint32_t(4)); }); });
return undefined;
}
// rear 112946
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78577 = c[0]; 
Value c2_78578 = ({ const Value t188722[] = {P14_78577}; call(G.under4_3387, undefined, t188722, uint32_t(1)); });
(void)({ const Value t188723 = P14_78577; ({ const Value t188724[] = {TX(10008), Value(1.8), TX(1435), Value(1.0)}; invoke(t188723, NM(1710), SITE(120271), t188724, uint32_t(4)); }); });
(void)({ const Value t188725 = P14_78577; ({ const Value t188726[] = {({ const Value t188727[] = {TX(10009)}; call(G.shut_3360, undefined, t188727, uint32_t(1)); }), TX(1435)}; invoke(t188725, NM(343), SITE(120272), t188726, uint32_t(2)); }); });
(void)({ const Value t188728 = P14_78577; ({ const Value t188729[] = {({ const Value t188730[] = {TX(10010)}; call(G.shut_3360, undefined, t188730, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t188728, NM(1711), SITE(120273), t188729, uint32_t(4)); }); });
(void)({ const Value t188731[] = {P14_78577, TX(10011), Value(3.2), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t188731, uint32_t(5)); });
Value l_78579 = ({ const Value t188732[] = {TX(10012)}; call(G.half2_3358, undefined, t188732, uint32_t(1)); });
(void)({ const Value t188733 = P14_78577; ({ const Value t188734[] = {l_78579, c2_78578}; invoke(t188733, NM(101), SITE(120274), t188734, uint32_t(2)); }); });
(void)({ const Value t188735 = P14_78577; ({ const Value t188736[] = {l_78579, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.5), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t188735, NM(362), SITE(120275), t188736, uint32_t(4)); }); });
Value u_78580 = ({ const Value t188737[] = {TX(10013)}; call(G.half2_3358, undefined, t188737, uint32_t(1)); });
(void)({ const Value t188738 = P14_78577; ({ const Value t188739[] = {u_78580}; invoke(t188738, NM(101), SITE(120276), t188739, uint32_t(1)); }); });
(void)({ const Value t188740 = P14_78577; ({ const Value t188741[] = {u_78580, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(1.0), TX(1648), Value(0.0)})})}; invoke(t188740, NM(362), SITE(120277), t188741, uint32_t(4)); }); });
(void)({ const Value t188742 = P14_78577; ({ const Value t188743[] = {({ const Value t188744[] = {TX(10014)}; call(G.half2_3358, undefined, t188744, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t188742, NM(101), SITE(120278), t188743, uint32_t(3)); }); });
(void)({ const Value t188745[] = {P14_78577, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188745, uint32_t(3)); });
(void)({ const Value t188746[] = {P14_78577, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3377, undefined, t188746, uint32_t(2)); });
(void)({ const Value t188747[] = {P14_78577, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3377, undefined, t188747, uint32_t(2)); });
(void)({ const Value t188748[] = {P14_78577, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188748, uint32_t(3)); });
(void)({ const Value t188749[] = {P14_78577, Value(122.4)}; call(G.hat2_3380, undefined, t188749, uint32_t(2)); });
(void)({ const Value t188750[] = {P14_78577, ({ const Value t188751[] = {TX(10015)}; call(G.half2_3358, undefined, t188751, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3378, undefined, t188750, uint32_t(4)); });
(void)({ const Value t188752 = P14_78577; ({ const Value t188753[] = {({ const Value t188754[] = {TX(10016)}; call(G.half2_3358, undefined, t188754, uint32_t(1)); }), TX(1435)}; invoke(t188752, NM(101), SITE(120279), t188753, uint32_t(2)); }); });
(void)({ const Value t188755 = P14_78577; ({ const Value t188756[] = {({ const Value t188757[] = {TX(10017)}; call(G.shut_3360, undefined, t188757, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188755, NM(343), SITE(120280), t188756, uint32_t(2)); }); });
(void)({ const Value t188758 = P14_78577; ({ const Value t188759[] = {({ const Value t188760[] = {TX(10017)}; call(G.shut_3360, undefined, t188760, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t188758, NM(1710), SITE(120281), t188759, uint32_t(4)); }); });
(void)({ const Value t188761 = P14_78577; ({ const Value t188762[] = {({ const Value t188763[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3362, undefined, t188763, uint32_t(3)); }), TX(2317)}; invoke(t188761, NM(343), SITE(120282), t188762, uint32_t(2)); }); });
(void)({ const Value t188764 = P14_78577; ({ const Value t188765[] = {({ const Value t188766[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box5_3363, undefined, t188766, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t188764, NM(101), SITE(120283), t188765, uint32_t(2)); }); });
Value e_78581 = ({ const Value t188767[] = {TX(10018)}; call(G.shut_3360, undefined, t188767, uint32_t(1)); });
(void)({ const Value t188768 = P14_78577; ({ const Value t188769[] = {e_78581, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t188768, NM(101), SITE(120284), t188769, uint32_t(2)); }); });
(void)({ const Value t188770 = P14_78577; ({ const Value t188771[] = {e_78581, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.6), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188770, NM(362), SITE(120285), t188771, uint32_t(4)); }); });
(void)({ const Value t188772 = P14_78577; ({ const Value t188773[] = {e_78581, Value(0.4), TX(1435), Value(0.7)}; invoke(t188772, NM(330), SITE(120286), t188773, uint32_t(4)); }); });
(void)({ const Value t188774 = P14_78577; ({ const Value t188775[] = {({ const Value t188776[] = {TX(10019)}; call(G.shut_3360, undefined, t188776, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t188774, NM(101), SITE(120287), t188775, uint32_t(2)); }); });
(void)({ const Value t188777 = P14_78577; ({ const Value t188778[] = {({ const Value t188779[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3362, undefined, t188779, uint32_t(3)); }), TX(2317)}; invoke(t188777, NM(101), SITE(120288), t188778, uint32_t(2)); }); });
(void)({ const Value t188780 = P14_78577; ({ const Value t188781[] = {({ const Value t188782[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3362, undefined, t188782, uint32_t(3)); }), TX(1435)}; invoke(t188780, NM(101), SITE(120289), t188781, uint32_t(2)); }); });
(void)({ const Value t188783[] = {P14_78577, Value(32.0), Value(19.0)}; call(G.tread_3384, undefined, t188783, uint32_t(3)); });
(void)({ const Value t188784 = P14_78577; ({ const Value t188785[] = {({ const Value t188786[] = {TX(10020)}; call(G.half2_3358, undefined, t188786, uint32_t(1)); }), TX(1435)}; invoke(t188784, NM(101), SITE(120290), t188785, uint32_t(2)); }); });
(void)({ const Value t188787 = P14_78577; ({ const Value t188788[] = {TX(10021), Value(1.3), TX(1435), Value(1.0)}; invoke(t188787, NM(1710), SITE(120291), t188788, uint32_t(4)); }); });
(void)({ const Value t188789 = P14_78577; ({ const Value t188790[] = {({ const Value t188791[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3362, undefined, t188791, uint32_t(4)); }), TX(1435)}; invoke(t188789, NM(343), SITE(120292), t188790, uint32_t(2)); }); });
(void)({ const Value t188792 = P14_78577; ({ const Value t188793[] = {TX(1738), ({ const Value t188794[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3362, undefined, t188794, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t188792, NM(383), SITE(120293), t188793, uint32_t(3)); }); });
(void)({ const Value t188795 = P14_78577; ({ const Value t188796[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t188795, NM(676), SITE(120294), t188796, uint32_t(4)); }); });
(void)({ const Value t188797 = P14_78577; ({ const Value t188798[] = {({ const Value t188799[] = {TX(10022)}; call(G.half2_3358, undefined, t188799, uint32_t(1)); }), TX(9963)}; invoke(t188797, NM(101), SITE(120295), t188798, uint32_t(2)); }); });
Value t_78582 = ({ const Value t188800[] = {TX(10023)}; call(G.half2_3358, undefined, t188800, uint32_t(1)); });
(void)({ const Value t188801 = P14_78577; ({ const Value t188802[] = {t_78582}; invoke(t188801, NM(101), SITE(120296), t188802, uint32_t(1)); }); });
(void)({ const Value t188803 = P14_78577; ({ const Value t188804[] = {t_78582, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t188803, NM(362), SITE(120297), t188804, uint32_t(4)); }); });
(void)({ const Value t188805 = P14_78577; ({ const Value t188806[] = {t_78582, Value(0.4), TX(2299), Value(0.7)}; invoke(t188805, NM(330), SITE(120298), t188806, uint32_t(4)); }); });
(void)({ const Value t188807 = P14_78577; ({ const Value t188808[] = {({ const Value t188809[] = {TX(10024)}; call(G.half2_3358, undefined, t188809, uint32_t(1)); }), TX(1435)}; invoke(t188807, NM(101), SITE(120299), t188808, uint32_t(2)); }); });
(void)({ const Value t188810 = P14_78577; ({ const Value t188811[] = {TX(23), ({ const Value t188812[] = {TX(10025)}; call(G.shut_3360, undefined, t188812, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t188810, NM(383), SITE(120300), t188811, uint32_t(3)); }); });
(void)({ const Value t188813 = P14_78577; ({ const Value t188814[] = {({ const Value t188815[] = {TX(10026)}; call(G.arch_3359, undefined, t188815, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t188813, NM(330), SITE(120301), t188814, uint32_t(4)); }); });
return undefined;
}
// cut2 113396
Value w13325(const Call& c) { (void)c;     Value d_78656 = c[0]; 
Value t_78657 = ({ const Value t189560 = d_78656; ({ const Value t189561[] = {regex(TX(10164), "g")}; invoke(t189560, NM(1023), SITE(120552), t189561, uint32_t(1)); }); }); Value out7_78658 = Value(array());
Value c2_78659 = TX(2295); Value p_78660 = Value(array());
for (Walk t189562(t_78657); t189562.next();) { Value q2_78661 = t189562.now();
{
if (truthy(({ const Value t189563 = regex(TX(10165), ""); ({ const Value t189564[] = {q2_78661}; invoke(t189563, NM(357), SITE(120553), t189564, uint32_t(1)); }); }))) {
{
(void)(c2_78659 = q2_78661);
continue;
}
}
(void)({ const Value t189565 = p_78660; ({ const Value t189566[] = {Value(num(q2_78661))}; invoke(t189565, NM(5), SITE(120554), t189566, uint32_t(1)); }); });
if (({ Value t189568 = lengthOf(p_78660, SITE(120555)); equal(t189568, ({ Value t189567 = made(SHAPE(1895), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t189567, c2_78659); })); })) {
{
(void)({ const Value t189569 = out7_78658; ({ const Value t189570[] = {listed({c2_78659, p_78660})}; invoke(t189569, NM(5), SITE(120556), t189570, uint32_t(1)); }); });
(void)(p_78660 = Value(array()));
if (equal(c2_78659, TX(2295))) {
(void)(c2_78659 = TX(2004));
}
}
}
}
}
return out7_78658;
}
// front 113546
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78758 = c[0]; 
Value D9_78759 = ({ const Value t189757[] = {G.F9_3421}; call(G.sym_3410, undefined, t189757, uint32_t(1)); });
(void)({ const Value t189758 = P14_78758; ({ const Value t189759[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t189758, NM(650), SITE(120624), t189759, uint32_t(3)); }); });
(void)({ const Value t189760 = P14_78758; ({ const Value t189761[] = {D9_78759}; invoke(t189760, NM(101), SITE(120625), t189761, uint32_t(1)); }); });
(void)({ const Value t189762[] = {P14_78758, D9_78759, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3414, undefined, t189762, uint32_t(5)); });
(void)({ const Value t189763[] = {P14_78758, TX(10187), TX(10188), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3417, undefined, t189763, uint32_t(6)); });
(void)({ const Value t189764 = P14_78758; ({ const Value t189765[] = {({ const Value t189766[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3413, undefined, t189766, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t189764, NM(101), SITE(120626), t189765, uint32_t(3)); }); });
(void)({ const Value t189767 = P14_78758; ({ const Value t189768[] = {TX(10189), Value(0.9), TX(1435), Value(1.0)}; invoke(t189767, NM(330), SITE(120627), t189768, uint32_t(4)); }); });
(void)({ const Value t189769 = P14_78758; ({ const Value t189770[] = {TX(10190), Value(0.9), TX(1435), Value(1.0)}; invoke(t189769, NM(330), SITE(120628), t189770, uint32_t(4)); }); });
Value N8_78760 = TX(10191);
(void)({ const Value t189771 = P14_78758; ({ const Value t189772[] = {N8_78760, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1368), Value(0.75)}), listed({Value(0.4), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.18)})})}; invoke(t189771, NM(362), SITE(120629), t189772, uint32_t(4)); }); });
(void)({ const Value t189773 = P14_78758; ({ const Value t189774[] = {TX(10192), Value(0.5), TX(2299), Value(0.8)}; invoke(t189773, NM(1710), SITE(120630), t189774, uint32_t(4)); }); });
(void)({ const Value t189775 = P14_78758; ({ const Value t189776[] = {TX(10193), Value(2.4), TX(1427), Value(0.13)}; invoke(t189775, NM(1710), SITE(120631), t189776, uint32_t(4)); }); });
(void)({ const Value t189777 = P14_78758; ({ const Value t189778[] = {({ const Value t189779[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3412, undefined, t189779, uint32_t(3)); }), TX(2299)}; invoke(t189777, NM(343), SITE(120632), t189778, uint32_t(2)); }); });
Value L2_78761 = TX(10194);
(void)({ const Value t189780 = P14_78758; ({ const Value t189781[] = {L2_78761, TX(1435)}; invoke(t189780, NM(343), SITE(120633), t189781, uint32_t(2)); }); });
(void)({ const Value t189782 = P14_78758; ({ const Value t189783[] = {TX(10195), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t189782, NM(343), SITE(120634), t189783, uint32_t(2)); }); });
(void)({ const Value t189784 = P14_78758; ({ const Value t189785[] = {TX(8019), TX(10196), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t189784, NM(383), SITE(120635), t189785, uint32_t(3)); }); });
(void)({ const Value t189786 = P14_78758; ({ const Value t189787[] = {({ const Value t189788[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3412, undefined, t189788, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t189786, NM(343), SITE(120636), t189787, uint32_t(2)); }); });
(void)({ const Value t189789 = P14_78758; ({ const Value t189790[] = {TX(318), ({ const Value t189791[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3412, undefined, t189791, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t189789, NM(383), SITE(120637), t189790, uint32_t(3)); }); });
(void)({ const Value t189792 = P14_78758; ({ const Value t189793[] = {TX(1738), TX(10197), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t189792, NM(383), SITE(120638), t189793, uint32_t(3)); }); });
(void)({ const Value t189794 = P14_78758; ({ const Value t189795[] = {({ const Value t189796[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3412, undefined, t189796, uint32_t(3)); }), TX(1618), Value(0.9)}; invoke(t189794, NM(343), SITE(120639), t189795, uint32_t(3)); }); });
for (Walk t189797(listed({Value(69.0), Value(71.0), Value(73.0)})); t189797.next();) { Value x_78764 = t189797.now();
(void)({ const Value t189798 = P14_78758; ({ const Value t189799[] = {glue({TX(2295), x_78764, TX(10198), add(x_78764, Value(1.6)), TX(10199)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189798, NM(1710), SITE(120640), t189799, uint32_t(4)); }); });
}
(void)({ const Value t189800 = P14_78758; ({ const Value t189801[] = {L2_78761, Value(0.5), TX(2299), Value(0.8)}; invoke(t189800, NM(1710), SITE(120641), t189801, uint32_t(4)); }); });
Value G14_78762 = TX(10200);
(void)({ const Value t189802 = P14_78758; ({ const Value t189803[] = {G14_78762, TX(1435)}; invoke(t189802, NM(101), SITE(120642), t189803, uint32_t(2)); }); });
{ double i_78765 = (-7.0);
for (; (i_78765 < 8.0); (i_78765 = (i_78765 + 1.0))) {
{
double x_78766 = (i_78765 * 4.0);
(void)({ const Value t189805 = P14_78758; ({ const Value t189806[] = {glue({TX(2295), Value((x_78766 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_78765) * 0.1))), TX(2296), Value((x_78766 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_78765) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t189805, NM(330), SITE(120643), t189806, uint32_t(4)); }); });
(void)({ const Value t189807 = P14_78758; ({ const Value t189808[] = {glue({TX(2295), Value((x_78766 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_78765) * 0.1))), TX(2296), Value((x_78766 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_78765) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t189807, NM(330), SITE(120644), t189808, uint32_t(4)); }); });
}
} }
(void)({ const Value t189809 = P14_78758; ({ const Value t189810[] = {G14_78762, Value(0.6), TX(2299), Value(0.8)}; invoke(t189809, NM(330), SITE(120645), t189810, uint32_t(4)); }); });
(void)({ const Value t189811 = P14_78758; ({ const Value t189812[] = {TX(10201), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1427), Value(0.4)})})}; invoke(t189811, NM(1711), SITE(120646), t189812, uint32_t(4)); }); });
(void)({ const Value t189813 = P14_78758; ({ const Value t189814[] = {TX(10202), Value(0.4), TX(2299), Value(0.5)}; invoke(t189813, NM(330), SITE(120647), t189814, uint32_t(4)); }); });
Value M6_78763 = TX(10203);
(void)({ const Value t189815 = P14_78758; ({ const Value t189816[] = {M6_78763, TX(1435)}; invoke(t189815, NM(101), SITE(120648), t189816, uint32_t(2)); }); });
(void)({ const Value t189817[] = {P14_78758, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3419, undefined, t189817, uint32_t(5)); });
(void)({ const Value t189818 = P14_78758; ({ const Value t189819[] = {({ const Value t189820[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3412, undefined, t189820, uint32_t(3)); }), TX(2304)}; invoke(t189818, NM(343), SITE(120649), t189819, uint32_t(2)); }); });
(void)({ const Value t189821 = P14_78758; ({ const Value t189822[] = {TX(8019), ({ const Value t189823[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3412, undefined, t189823, uint32_t(3)); })}; invoke(t189821, NM(383), SITE(120650), t189822, uint32_t(2)); }); });
(void)({ const Value t189824 = P14_78758; ({ const Value t189825[] = {M6_78763, Value(0.5), TX(2299), Value(0.7)}; invoke(t189824, NM(330), SITE(120651), t189825, uint32_t(4)); }); });
(void)({ const Value t189826 = P14_78758; ({ const Value t189827[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t189826, NM(676), SITE(120652), t189827, uint32_t(4)); }); });
(void)({ const Value t189828 = P14_78758; ({ const Value t189829[] = {TX(10204), Value(0.45), TX(2299), Value(0.6)}; invoke(t189828, NM(1710), SITE(120653), t189829, uint32_t(4)); }); });
(void)({ const Value t189830 = P14_78758; ({ const Value t189831[] = {TX(10205), TX(1435)}; invoke(t189830, NM(101), SITE(120654), t189831, uint32_t(2)); }); });
(void)({ const Value t189832 = P14_78758; ({ const Value t189833[] = {TX(10206), Value(0.4), TX(2299), Value(0.4)}; invoke(t189832, NM(1710), SITE(120655), t189833, uint32_t(4)); }); });
(void)({ const Value t189834 = P14_78758; ({ const Value t189835[] = {TX(10207), Value(0.4), TX(2299), Value(0.6)}; invoke(t189834, NM(1710), SITE(120656), t189835, uint32_t(4)); }); });
return undefined;
}
// front 115417
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79233 = c[0]; 
(void)({ const Value t192956 = P14_79233; ({ const Value t192957[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t192956, NM(650), SITE(121905), t192957, uint32_t(3)); }); });
(void)({ const Value t192958 = P14_79233; ({ const Value t192959[] = {TX(10882), TX(1435)}; invoke(t192958, NM(101), SITE(121906), t192959, uint32_t(2)); }); });
(void)({ const Value t192960 = P14_79233; ({ const Value t192961[] = {TX(10883), TX(1648)}; invoke(t192960, NM(101), SITE(121907), t192961, uint32_t(2)); }); });
(void)({ const Value t192962 = P14_79233; ({ const Value t192963[] = {TX(10884), TX(1427)}; invoke(t192962, NM(343), SITE(121908), t192963, uint32_t(2)); }); });
Value O2_79234 = ({ const Value t192964[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3442, undefined, t192964, uint32_t(1)); });
(void)({ const Value t192965[] = {P14_79233, O2_79234, Value(89.2), Value(136.0), made(SHAPE(1896), {Value(0.3)})}; call(G.shell3_3446, undefined, t192965, uint32_t(5)); });
(void)({ const Value t192966[] = {P14_79233, ({ const Value t192967[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3442, undefined, t192967, uint32_t(1)); }), ({ const Value t192968[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3442, undefined, t192968, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t192966, uint32_t(6)); });
(void)({ const Value t192969 = P14_79233; ({ const Value t192970[] = {TX(10885), Value(0.9), TX(1435)}; invoke(t192969, NM(330), SITE(121909), t192970, uint32_t(3)); }); });
(void)({ const Value t192971 = P14_79233; ({ const Value t192972[] = {TX(10886), Value(0.9), TX(1435)}; invoke(t192971, NM(330), SITE(121910), t192972, uint32_t(3)); }); });
(void)({ const Value t192973 = P14_79233; ({ const Value t192974[] = {({ const Value t192975[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3442, undefined, t192975, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.45), TX(1368), Value(0.28)}), listed({Value(1.0), TX(1427), Value(0.25)})})}; invoke(t192973, NM(362), SITE(121911), t192974, uint32_t(4)); }); });
(void)({ const Value t192976 = P14_79233; ({ const Value t192977[] = {TX(10887), Value(0.5), TX(2299), Value(0.8)}; invoke(t192976, NM(1710), SITE(121912), t192977, uint32_t(4)); }); });
(void)({ const Value t192978 = P14_79233; ({ const Value t192979[] = {TX(10888), TX(1427), Value(0.5)}; invoke(t192978, NM(343), SITE(121913), t192979, uint32_t(3)); }); });
(void)({ const Value t192980 = P14_79233; ({ const Value t192981[] = {TX(10889), Value(0.8), TX(1368), Value(0.6)}; invoke(t192980, NM(1710), SITE(121914), t192981, uint32_t(4)); }); });
(void)({ const Value t192982 = P14_79233; ({ const Value t192983[] = {TX(10890), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t192982, NM(1711), SITE(121915), t192983, uint32_t(4)); }); });
(void)({ const Value t192984 = P14_79233; ({ const Value t192985[] = {({ const Value t192986[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3442, undefined, t192986, uint32_t(1)); }), TX(1457)}; invoke(t192984, NM(101), SITE(121916), t192985, uint32_t(2)); }); });
(void)({ const Value t192987 = P14_79233; ({ const Value t192988[] = {({ const Value t192989[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3442, undefined, t192989, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.7), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t192987, NM(362), SITE(121917), t192988, uint32_t(4)); }); });
(void)({ const Value t192990 = P14_79233; ({ const Value t192991[] = {({ const Value t192993 = ({ const Value t192992[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3442, undefined, t192992, uint32_t(1)); }); ({ const Value t192994[] = {TX(3404), TX(26)}; invoke(t192993, NM(1653), SITE(121918), t192994, uint32_t(2)); }); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t192990, NM(330), SITE(121919), t192991, uint32_t(4)); }); });
Value g_79235 = ({ const Value t192995[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3442, undefined, t192995, uint32_t(1)); });
(void)({ const Value t192996 = P14_79233; ({ const Value t192997[] = {g_79235, TX(1435)}; invoke(t192996, NM(101), SITE(121920), t192997, uint32_t(2)); }); });
{ double y_79239 = 55.6;
for (; (y_79239 < 64.6); (void)(y_79239 = (y_79239 + 1.8))) {
(void)({ const Value t192999 = P14_79233; ({ const Value t193000[] = {glue({TX(2295), Value(((-37.0) - ((y_79239 - 56.0) * 0.2))), TX(25), Value(y_79239), TX(2296), Value((37.0 + ((y_79239 - 56.0) * 0.2))), TX(25), Value(y_79239)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t192999, NM(330), SITE(121921), t193000, uint32_t(4)); }); });
} }
(void)({ const Value t193001 = P14_79233; ({ const Value t193002[] = {g_79235, Value(0.4), TX(2299), Value(0.8)}; invoke(t193001, NM(330), SITE(121922), t193002, uint32_t(4)); }); });
Value L2_79236 = TX(10891);
(void)({ const Value t193003 = P14_79233; ({ const Value t193004[] = {L2_79236, TX(1435)}; invoke(t193003, NM(343), SITE(121923), t193004, uint32_t(2)); }); });
(void)({ const Value t193005 = P14_79233; ({ const Value t193006[] = {TX(318), L2_79236, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t193005, NM(383), SITE(121924), t193006, uint32_t(3)); }); });
if (!truthy(({ const Value t193007[] = {P14_79233, TX(318)}; call(G.on2_3448, undefined, t193007, uint32_t(2)); }))) {
{
(void)({ const Value t193008 = P14_79233; ({ const Value t193009[] = {L2_79236, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t193008, NM(1711), SITE(121925), t193009, uint32_t(4)); }); });
(void)({ const Value t193010 = P14_79233; ({ const Value t193011[] = {({ const Value t193012[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3445, undefined, t193012, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t193010, NM(343), SITE(121926), t193011, uint32_t(2)); }); });
(void)({ const Value t193013 = P14_79233; ({ const Value t193014[] = {({ const Value t193015[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3445, undefined, t193015, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1578), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t193013, NM(1711), SITE(121927), t193014, uint32_t(4)); }); });
(void)({ const Value t193016 = P14_79233; ({ const Value t193017[] = {({ const Value t193018[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3445, undefined, t193018, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t193016, NM(343), SITE(121928), t193017, uint32_t(2)); }); });
(void)({ const Value t193019 = P14_79233; ({ const Value t193020[] = {({ const Value t193021[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3445, undefined, t193021, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t193019, NM(343), SITE(121929), t193020, uint32_t(2)); }); });
(void)({ const Value t193022 = P14_79233; ({ const Value t193023[] = {({ const Value t193024[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3445, undefined, t193024, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1578), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t193022, NM(1711), SITE(121930), t193023, uint32_t(4)); }); });
(void)({ const Value t193025 = P14_79233; ({ const Value t193026[] = {({ const Value t193027[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3445, undefined, t193027, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t193025, NM(343), SITE(121931), t193026, uint32_t(2)); }); });
(void)({ const Value t193028 = P14_79233; ({ const Value t193029[] = {TX(10892), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t193028, NM(343), SITE(121932), t193029, uint32_t(3)); }); });
}
}
(void)({ const Value t193030 = P14_79233; ({ const Value t193031[] = {TX(10893), TX(1578), Value(0.3)}; invoke(t193030, NM(343), SITE(121933), t193031, uint32_t(3)); }); });
(void)({ const Value t193032 = P14_79233; ({ const Value t193033[] = {L2_79236, Value(0.5), TX(1435), Value(0.9)}; invoke(t193032, NM(1710), SITE(121934), t193033, uint32_t(4)); }); });
(void)({ const Value t193034 = P14_79233; ({ const Value t193035[] = {TX(10894), Value(0.5), TX(2299), Value(0.8)}; invoke(t193034, NM(1710), SITE(121935), t193035, uint32_t(4)); }); });
(void)({ const Value t193036 = P14_79233; ({ const Value t193037[] = {({ const Value t193038[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3442, undefined, t193038, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t193036, NM(362), SITE(121936), t193037, uint32_t(4)); }); });
(void)({ const Value t193039 = P14_79233; ({ const Value t193040[] = {TX(10895), TX(1427)}; invoke(t193039, NM(343), SITE(121937), t193040, uint32_t(2)); }); });
(void)({ const Value t193041 = P14_79233; ({ const Value t193042[] = {TX(10896), TX(1435)}; invoke(t193041, NM(343), SITE(121938), t193042, uint32_t(2)); }); });
(void)({ const Value t193043 = P14_79233; ({ const Value t193044[] = {TX(1738), TX(10897), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t193043, NM(383), SITE(121939), t193044, uint32_t(3)); }); });
{ double x_79240 = 70.4;
for (; (x_79240 < 79.0); (void)(x_79240 = (x_79240 + 1.5))) {
(void)({ const Value t193046 = P14_79233; ({ const Value t193047[] = {glue({TX(2295), Value(x_79240), TX(10898), Value(x_79240), TX(10899)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t193046, NM(1710), SITE(121940), t193047, uint32_t(4)); }); });
} }
(void)({ const Value t193048 = P14_79233; ({ const Value t193049[] = {TX(10900), TX(1435)}; invoke(t193048, NM(343), SITE(121941), t193049, uint32_t(2)); }); });
(void)({ const Value t193050 = P14_79233; ({ const Value t193051[] = {TX(10901), Value(0.4), TX(2299), Value(0.45)}; invoke(t193050, NM(1710), SITE(121942), t193051, uint32_t(4)); }); });
(void)({ const Value t193052 = P14_79233; ({ const Value t193053[] = {TX(10902), TX(1368), Value(0.3)}; invoke(t193052, NM(343), SITE(121943), t193053, uint32_t(3)); }); });
Value m3_79237 = TX(10903);
(void)({ const Value t193054 = P14_79233; ({ const Value t193055[] = {m3_79237, TX(1435)}; invoke(t193054, NM(101), SITE(121944), t193055, uint32_t(2)); }); });
(void)({ const Value t193056 = P14_79233; ({ const Value t193057[] = {TX(10904), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t193056, NM(362), SITE(121945), t193057, uint32_t(4)); }); });
{ double y_79241 = 29.8;
for (; (y_79241 < 42.6); (void)(y_79241 = (y_79241 + 1.7))) {
(void)({ const Value t193059 = P14_79233; ({ const Value t193060[] = {glue({TX(10905), Value(y_79241), TX(10906), Value(y_79241)}), Value(0.7), TX(1435), Value(0.75)}; invoke(t193059, NM(330), SITE(121946), t193060, uint32_t(4)); }); });
} }
(void)({ const Value t193061 = P14_79233; ({ const Value t193062[] = {TX(10907), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t193061, NM(343), SITE(121947), t193062, uint32_t(2)); }); });
(void)({ const Value t193063 = P14_79233; ({ const Value t193064[] = {m3_79237, Value(0.5), TX(2299), Value(0.8)}; invoke(t193063, NM(330), SITE(121948), t193064, uint32_t(4)); }); });
(void)({ const Value t193065 = P14_79233; ({ const Value t193066[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t193065, NM(676), SITE(121949), t193066, uint32_t(4)); }); });
(void)({ const Value t193067 = P14_79233; ({ const Value t193068[] = {TX(10908), TX(1435)}; invoke(t193067, NM(343), SITE(121950), t193068, uint32_t(2)); }); });
(void)({ const Value t193069 = P14_79233; ({ const Value t193070[] = {TX(10909), Value(0.8), TX(1427)}; invoke(t193069, NM(1710), SITE(121951), t193070, uint32_t(3)); }); });
(void)({ const Value t193071 = P14_79233; ({ const Value t193072[] = {TX(10910), Value(0.4), TX(2299), Value(0.5)}; invoke(t193071, NM(330), SITE(121952), t193072, uint32_t(4)); }); });
Value li_79238 = TX(10911);
(void)({ const Value t193073 = P14_79233; ({ const Value t193074[] = {li_79238, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t193073, NM(101), SITE(121953), t193074, uint32_t(2)); }); });
(void)({ const Value t193075 = P14_79233; ({ const Value t193076[] = {li_79238, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t193075, NM(362), SITE(121954), t193076, uint32_t(4)); }); });
(void)({ const Value t193077 = P14_79233; ({ const Value t193078[] = {TX(10912), Value(0.5), TX(2299), Value(0.5)}; invoke(t193077, NM(1710), SITE(121955), t193078, uint32_t(4)); }); });
return undefined;
}
// bonnet 115971
Value w13448(const Call& c) { (void)c;     Value P14_79342 = c[0]; 
Value m3_79343 = TX(11070); Value a2_79344 = TX(11071); Value b_79345 = TX(11072);
(void)({ const Value t193949 = P14_79342; ({ const Value t193950[] = {m3_79343, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.8), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t193949, NM(362), SITE(122280), t193950, uint32_t(4)); }); });
{ double i_79346 = 0.0;
for (; (i_79346 < 4.0); (i_79346 = (i_79346 + 1.0))) {
(void)({ const Value t193952 = P14_79342; ({ const Value t193953[] = {glue({TX(2295), Value((2.0 - (i_79346 * 2.0))), TX(25), Value(((-22.4) - (i_79346 * 1.1))), TX(2296), Value((54.0 + (i_79346 * 2.0))), TX(25), Value(((-22.4) - (i_79346 * 1.1)))}), Value(0.35), TX(1648), Value(0.7)}; invoke(t193952, NM(330), SITE(122281), t193953, uint32_t(4)); }); });
} }
for (Walk t193954(listed({a2_79344, b_79345})); t193954.next();) { Value d_79347 = t193954.now();
{
(void)({ const Value t193955 = P14_79342; ({ const Value t193956[] = {d_79347, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1648)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t193955, NM(362), SITE(122282), t193956, uint32_t(4)); }); });
(void)({ const Value t193957 = P14_79342; ({ const Value t193958[] = {d_79347, Value(0.4), TX(2299), Value(0.5)}; invoke(t193957, NM(330), SITE(122283), t193958, uint32_t(4)); }); });
}
}
(void)({ const Value t193959 = P14_79342; ({ const Value t193960[] = {TX(11073), Value(0.9), TX(1435), Value(0.95)}; invoke(t193959, NM(330), SITE(122284), t193960, uint32_t(4)); }); });
return undefined;
}
// lens2 118394
Value w13532(const Call& c) { (void)c;     Value P14_80012 = c[0]; Value d_80013 = c[1]; Value y02_80014 = c[2]; Value y12_80015 = c[3]; 
return ({ const Value t198119 = P14_80012; ({ const Value t198120[] = {d_80013, y02_80014, y12_80015, listed({listed({Value(0.0), TX(1435), Value(0.22)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t198119, NM(1711), SITE(123915), t198120, uint32_t(4)); }); });
}
// function 119698
Value w13578(const Call& c) { (void)c;     Value v_80280 = c[0]; 
return Value((num(v_80280) * 0.5));
}
// dash 120050
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80373 = c[0]; 
(void)({ const Value t201357 = P14_80373; ({ const Value t201358[] = {TX(12522), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201357, NM(101), SITE(125026), t201358, uint32_t(2)); }); });
(void)({ const Value t201359 = P14_80373; ({ const Value t201360[] = {TX(12523), Value(0.8), TX(1435), Value(1.0)}; invoke(t201359, NM(330), SITE(125027), t201360, uint32_t(4)); }); });
(void)({ const Value t201361 = P14_80373; ({ const Value t201362[] = {({ const Value t201363[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3363, undefined, t201363, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201361, NM(101), SITE(125028), t201362, uint32_t(2)); }); });
Value tube7_80374 = TX(12524);
(void)({ const Value t201364 = P14_80373; ({ const Value t201365[] = {tube7_80374, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t201364, NM(330), SITE(125029), t201365, uint32_t(4)); }); });
(void)({ const Value t201366 = P14_80373; ({ const Value t201367[] = {TX(12525), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t201366, NM(330), SITE(125030), t201367, uint32_t(4)); }); });
(void)({ const Value t201368 = P14_80373; ({ const Value t201369[] = {TX(12526), Value(1.2), TX(1435), Value(0.9)}; invoke(t201368, NM(330), SITE(125031), t201369, uint32_t(4)); }); });
(void)({ const Value t201370 = P14_80373; ({ const Value t201371[] = {TX(12527), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t201370, NM(101), SITE(125032), t201371, uint32_t(2)); }); });
(void)({ const Value t201372 = P14_80373; ({ const Value t201373[] = {TX(12528), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t201372, NM(101), SITE(125033), t201373, uint32_t(2)); }); });
Value A3_80375 = ({ const Value t201374[] = {TX(12529)}; call(G.shut_3360, undefined, t201374, uint32_t(1)); });
(void)({ const Value t201375 = P14_80373; ({ const Value t201376[] = {A3_80375, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t201375, NM(101), SITE(125034), t201376, uint32_t(2)); }); });
(void)({ const Value t201377 = P14_80373; ({ const Value t201378[] = {A3_80375, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.14)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201377, NM(362), SITE(125035), t201378, uint32_t(4)); }); });
(void)({ const Value t201379 = P14_80373; ({ const Value t201380[] = {({ const Value t201381[] = {TX(12530)}; call(G.run4_3361, undefined, t201381, uint32_t(1)); }), Value(0.4), TX(1578), Value(0.3)}; invoke(t201379, NM(330), SITE(125036), t201380, uint32_t(4)); }); });
{ double x_80380 = (-70.0);
for (; (x_80380 < 27.0); (void)(x_80380 = (x_80380 + 5.6))) {
{
(void)({ const Value t201383 = P14_80373; ({ const Value t201384[] = {({ const Value t201385[] = {Value(x_80380), Value((-38.0)), Value(0.5)}; call(G.ov2_3362, undefined, t201385, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t201383, NM(101), SITE(125037), t201384, uint32_t(2)); }); });
(void)({ const Value t201386 = P14_80373; ({ const Value t201387[] = {({ const Value t201388[] = {Value((x_80380 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3362, undefined, t201388, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t201386, NM(101), SITE(125038), t201387, uint32_t(2)); }); });
}
} }
for (Walk t201389(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t201389.next();) { const Value t201390 = listOf(t201389.now()); Value x_80381 = element(t201390, 0.0); Value y_80382 = element(t201390, 1.0);
(void)({ const Value t201391 = P14_80373; ({ const Value t201392[] = {({ const Value t201393[] = {x_80381, y_80382, Value(0.5)}; call(G.ov2_3362, undefined, t201393, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t201391, NM(101), SITE(125039), t201392, uint32_t(2)); }); });
}
(void)({ const Value t201394 = P14_80373; ({ const Value t201395[] = {({ const Value t201396[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3362, undefined, t201396, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t201394, NM(101), SITE(125040), t201395, uint32_t(2)); }); });
(void)({ const Value t201397 = P14_80373; ({ const Value t201398[] = {({ const Value t201399[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3362, undefined, t201399, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t201397, NM(362), SITE(125041), t201398, uint32_t(4)); }); });
{ double i_80383 = 0.0;
for (; (i_80383 < 6.0); (i_80383 = (i_80383 + 1.0))) {
{
double t_80384 = ((i_80383 * M_PI) / 3.0);
(void)({ const Value t201401 = P14_80373; ({ const Value t201402[] = {({ const Value t201403[] = {Value((30.6 + (std::cos(t_80384) * 2.7))), Value(((-42.8) + (std::sin(t_80384) * 2.7))), Value(0.6)}; call(G.ov2_3362, undefined, t201403, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t201401, NM(101), SITE(125042), t201402, uint32_t(2)); }); });
}
} }
(void)({ const Value t201404 = P14_80373; ({ const Value t201405[] = {({ const Value t201406[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3362, undefined, t201406, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t201404, NM(101), SITE(125043), t201405, uint32_t(2)); }); });
Value H5_80376 = ({ const Value t201407[] = {TX(12531)}; call(G.shut_3360, undefined, t201407, uint32_t(1)); });
(void)({ const Value t201408 = P14_80373; ({ const Value t201409[] = {H5_80376, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201408, NM(101), SITE(125044), t201409, uint32_t(2)); }); });
(void)({ const Value t201410 = P14_80373; ({ const Value t201411[] = {H5_80376, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t201410, NM(362), SITE(125045), t201411, uint32_t(4)); }); });
(void)({ const Value t201412 = P14_80373; ({ const Value t201413[] = {({ const Value t201414[] = {TX(12532)}; call(G.run4_3361, undefined, t201414, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t201412, NM(330), SITE(125046), t201413, uint32_t(4)); }); });
Value X_80377 = ({ const Value t201415[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box5_3363, undefined, t201415, uint32_t(5)); });
(void)({ const Value t201416 = P14_80373; ({ const Value t201417[] = {X_80377, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t201416, NM(101), SITE(125047), t201417, uint32_t(2)); }); });
(void)({ const Value t201418 = P14_80373; ({ const Value t201419[] = {X_80377, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t201418, NM(330), SITE(125048), t201419, uint32_t(4)); }); });
(void)({ const Value t201420 = P14_80373; ({ const Value t201421[] = {({ const Value t201422[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3362, undefined, t201422, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t201420, NM(101), SITE(125049), t201421, uint32_t(2)); }); });
(void)({ const Value t201423 = P14_80373; ({ const Value t201424[] = {({ const Value t201425[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3362, undefined, t201425, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t201423, NM(101), SITE(125050), t201424, uint32_t(2)); }); });
Value R3_80378 = ({ const Value t201426[] = {TX(12533)}; call(G.shut_3360, undefined, t201426, uint32_t(1)); });
(void)({ const Value t201427 = P14_80373; ({ const Value t201428[] = {R3_80378, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t201427, NM(101), SITE(125051), t201428, uint32_t(2)); }); });
(void)({ const Value t201429 = P14_80373; ({ const Value t201430[] = {R3_80378, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t201429, NM(362), SITE(125052), t201430, uint32_t(4)); }); });
(void)({ const Value t201431[] = {P14_80373, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3513, undefined, t201431, uint32_t(5)); });
(void)({ const Value t201432[] = {P14_80373, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3513, undefined, t201432, uint32_t(5)); });
(void)({ const Value t201433[] = {P14_80373, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3513, undefined, t201433, uint32_t(5)); });
(void)({ const Value t201434[] = {P14_80373, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3513, undefined, t201434, uint32_t(5)); });
(void)({ const Value t201435[] = {P14_80373, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3513, undefined, t201435, uint32_t(5)); });
for (Walk t201436(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t201436.next();) { Value x_80385 = t201436.now();
(void)({ const Value t201437[] = {P14_80373, x_80385, Value((-33.4))}; call(G.flick2_3514, undefined, t201437, uint32_t(3)); });
}
for (Walk t201438(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t201438.next();) { const Value t201439 = listOf(t201438.now()); Value x_80386 = element(t201439, 0.0); Value y_80387 = element(t201439, 1.0); Value w_80388 = element(t201439, 2.0);
{
(void)({ const Value t201440 = P14_80373; ({ const Value t201441[] = {({ const Value t201442[] = {Value((num(x_80386) - (num(w_80388) / 2.0))), Value((num(y_80387) - 0.55)), w_80388, Value(1.1), Value(0.2)}; call(G.box5_3363, undefined, t201442, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t201440, NM(101), SITE(125053), t201441, uint32_t(3)); }); });
(void)({ const Value t201443 = P14_80373; ({ const Value t201444[] = {glue({TX(2295), Value(((num(x_80386) - (num(w_80388) / 2.0)) + 0.7)), TX(25), y_80387, TX(8446), Value((num(add(x_80386, Value((num(w_80388) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t201443, NM(330), SITE(125054), t201444, uint32_t(4)); }); });
}
}
(void)({ const Value t201445[] = {P14_80373, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3512, undefined, t201445, uint32_t(2)); });
(void)({ const Value t201446 = P14_80373; ({ const Value t201447[] = {({ const Value t201448[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3362, undefined, t201448, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t201446, NM(101), SITE(125055), t201447, uint32_t(2)); }); });
(void)({ const Value t201449 = P14_80373; ({ const Value t201450[] = {({ const Value t201451[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3362, undefined, t201451, uint32_t(3)); }), TX(1435)}; invoke(t201449, NM(101), SITE(125056), t201450, uint32_t(2)); }); });
(void)({ const Value t201452 = P14_80373; ({ const Value t201453[] = {({ const Value t201454[] = {TX(12534)}; call(G.shut_3360, undefined, t201454, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t201452, NM(101), SITE(125057), t201453, uint32_t(2)); }); });
(void)({ const Value t201455 = P14_80373; ({ const Value t201456[] = {TX(12535), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t201455, NM(330), SITE(125058), t201456, uint32_t(4)); }); });
(void)({ const Value t201457 = P14_80373; ({ const Value t201458[] = {TX(12536), Value(0.5), TX(1578), Value(0.35)}; invoke(t201457, NM(330), SITE(125059), t201458, uint32_t(4)); }); });
Value K_80379 = ({ const Value t201459[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box5_3363, undefined, t201459, uint32_t(5)); });
(void)({ const Value t201460 = P14_80373; ({ const Value t201461[] = {K_80379, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t201460, NM(101), SITE(125060), t201461, uint32_t(2)); }); });
(void)({ const Value t201462 = P14_80373; ({ const Value t201463[] = {K_80379, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t201462, NM(362), SITE(125061), t201463, uint32_t(4)); }); });
return undefined;
}
// plain9 120374
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80527 = c[0]; Value L2_80528 = c[1]; Value X_80529 = c[2]; Value t201993 = c[3]; if (t201993.undef()) t201993 = Value(object()); Value o_80530 = t201993; 
const Value t201995 = listOf(({ const Value t201994[] = {P14_80527, L2_80528, X_80529, o_80530}; call(G.gap2_3525, undefined, t201994, uint32_t(4)); })); Value x_80531 = element(t201995, 0.0); Value y_80532 = element(t201995, 1.0); double a2_80533 = (num(x_80531) * num(({ const Value t201996 = get(o_80530, NM(2425), SITE(125242)); !t201996.none() ? t201996 : Value(0.66); }))); double b_80534 = (num(x_80531) * num(({ const Value t201997 = get(o_80530, NM(1585), SITE(125243)); !t201997.none() ? t201997 : Value(0.46); }))); Value q2_80535 = ({ const Value t201998 = get(o_80530, NM(728), SITE(125244)); !t201998.none() ? t201998 : Value(0.0); });
if (truthy(({ const Value t201999 = get(o_80530, NM(38), SITE(125245)); truthy(t201999) ? t201999 : get(get(P14_80527, NM(133), SITE(125246)), NM(498), SITE(125247)); }))) {
(void)({ const Value t202000[] = {P14_80527, ({ const Value t202001[] = {Value(a2_80533), q2_80535, Value(b_80534), Value((num(y_80532) - 2.0)), ({ const Value t202002 = get(o_80530, NM(3017), SITE(125248)); truthy(t202002) ? t202002 : Value(0.0); })}; call(G.between4_3535, undefined, t202001, uint32_t(5)); }), q2_80535, y_80532, ({ const Value t202003 = get(o_80530, NM(38), SITE(125249)); truthy(t202003) ? t202003 : Value(0.05); })}; call(G.raise_3528, undefined, t202000, uint32_t(5)); });
}
(void)({ const Value t202004[] = {P14_80527, ({ const Value t202005[] = {Value(a2_80533), q2_80535, Value(b_80534), Value((num(y_80532) - 2.0)), ({ const Value t202006 = get(o_80530, NM(3017), SITE(125250)); truthy(t202006) ? t202006 : Value(0.0); })}; call(G.two5_3533, undefined, t202005, uint32_t(5)); }), ({ const Value t202007 = get(o_80530, NM(101), SITE(125251)); !t202007.none() ? t202007 : Value(0.3); })}; call(G.fold_3527, undefined, t202004, uint32_t(3)); });
if (truthy(get(o_80530, NM(3018), SITE(125252)))) {
(void)({ const Value t202008[] = {P14_80527, Value((num(x_80531) * 0.42)), get(o_80530, NM(3018), SITE(125253))}; call(G.jets_3532, undefined, t202008, uint32_t(3)); });
}
return listed({x_80531, y_80532});
}
// draw 120697
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80740 = c[0]; Value L2_80741 = c[1]; Value X_80742 = c[2]; 
const Value t202573 = listOf(({ const Value t202572[] = {P14_80740, L2_80741, X_80742, made(SHAPE(1903), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3525, undefined, t202572, uint32_t(4)); })); Value x_80743 = element(t202573, 0.0); Value y_80744 = element(t202573, 1.0);
(void)({ const Value t202574[] = {P14_80740, Value((num(x_80743) * 1.12)), Value((num(x_80743) * 1.0)), Value(0.0), Value((num(y_80744) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3522, undefined, t202574, uint32_t(7)); });
(void)({ const Value t202575[] = {P14_80740, Value((num(({ const Value t202576[] = {Value(4.0)}; call(X_80742, undefined, t202576, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t202577[] = {Value((num(L2_80741) - 24.0))}; call(X_80742, undefined, t202577, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_80741, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1900), {Value(4.0)})}; call(G.wing_3523, undefined, t202575, uint32_t(8)); });
(void)({ const Value t202578[] = {P14_80740, Value(0.0), Value(4.0), Value(9.0), Value((num(x_80743) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3529, undefined, t202578, uint32_t(7)); });
Value q2_80745 = ({ const Value t202579[] = {Value((num(L2_80741) - 24.0))}; call(X_80742, undefined, t202579, uint32_t(1)); });
(void)({ const Value t202580[] = {P14_80740, Value((num(q2_80745) * 0.5)), Value((num(q2_80745) * 0.8)), Value((num(L2_80741) - 34.0)), Value((num(L2_80741) - 14.0))}; call(G.lid4_3531, undefined, t202580, uint32_t(5)); });
return undefined;
}
// d 120769
Value f13661(double e_80800, double w_80801, Value k_80802, double o_80803, Value P14_80791, double b_80797, double c2_80798, Value L2_80792, double a2_80796, double y_80794) { Globals& G = *now_; 
return ({ const Value t202727 = P14_80791; ({ const Value t202728[] = {glue({TX(2295), ({ const Value t202729[] = {Value((b_80797 - e_80800))}; call(G.N5_3521, undefined, t202729, uint32_t(1)); }), TX(8023), ({ const Value t202730[] = {Value(((((b_80797 + c2_80798) / 2.0) + 1.0) - e_80800))}; call(G.N5_3521, undefined, t202730, uint32_t(1)); }), TX(25), ({ const Value t202731[] = {Value((num(L2_80792) * 0.45))}; call(G.N5_3521, undefined, t202731, uint32_t(1)); }), TX(335), ({ const Value t202732[] = {Value((c2_80798 - e_80800))}; call(G.N5_3521, undefined, t202732, uint32_t(1)); }), TX(25), ({ const Value t202733[] = {Value(((num(L2_80792) - 36.0) - e_80800))}; call(G.N5_3521, undefined, t202733, uint32_t(1)); }), TX(2296), ({ const Value t202734[] = {Value(((a2_80796 - 1.4) - e_80800))}; call(G.N5_3521, undefined, t202734, uint32_t(1)); }), TX(25), ({ const Value t202735[] = {Value(((num(L2_80792) - 35.0) - e_80800))}; call(G.N5_3521, undefined, t202735, uint32_t(1)); }), TX(2296), ({ const Value t202736[] = {Value(((a2_80796 - 2.0) - e_80800))}; call(G.N5_3521, undefined, t202736, uint32_t(1)); }), TX(25), ({ const Value t202737[] = {Value(((y_80794 - 2.0) - e_80800))}; call(G.N5_3521, undefined, t202737, uint32_t(1)); }), TX(8021), ({ const Value t202738[] = {Value((a2_80796 * 0.5))}; call(G.N5_3521, undefined, t202738, uint32_t(1)); }), TX(25), ({ const Value t202739[] = {Value((y_80794 - e_80800))}; call(G.N5_3521, undefined, t202739, uint32_t(1)); }), TX(2344), ({ const Value t202740[] = {Value((y_80794 - e_80800))}; call(G.N5_3521, undefined, t202740, uint32_t(1)); })}), Value(w_80801), k_80802, Value(o_80803)}; invoke(t202727, NM(1710), SITE(125344), t202728, uint32_t(4)); }); });
}
// rested 121710
Value w13750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81181 = c[0]; Value K_81182 = c[1]; Value s2_81183 = c[2]; Value H5_81184 = c[3]; 
Value w_81185 = get(A3_81181, NM(32), SITE(126590)); Value t_81186 = get(A3_81181, NM(1413), SITE(126591));
for (Walk t204029(({ const Value t204030 = get(get(A3_81181, NM(1699), SITE(126592)), NM(346), SITE(126593)); invoke(t204030, NM(1122), SITE(126594), nullptr, uint32_t(0)); })); t204029.next();) { Value e_81187 = t204029.now();
for (Walk t204031(get(e_81187, NM(555), SITE(126595))); t204031.next();) { Value i_81188 = t204031.now();
{
Value v_81189 = ({ Value t204033; t204033 = ({ const Value t204034 = i_81188; if (t204034.none()) goto L204032; get(t204034, NM(766), SITE(126596)); }); L204032: t204033; });
if (((!truthy(({ Value t204036; t204036 = ({ const Value t204037 = v_81189; if (t204037.none()) goto L204035; get(t204037, NM(1360), SITE(126597)); }); L204035: t204036; })) || ({ Value t204038 = get(i_81188, NM(300), SITE(126598)); less(t204038, Value((num(s2_81183) - 30.0)), 0); })) || ({ Value t204039 = get(i_81188, NM(300), SITE(126599)); less(t204039, add(s2_81183, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t204040 = get(v_81189, NM(1854), SITE(126600)); (num(t204040) - num(get(self, NM(90), SITE(126601)))); })) < 0.4)) {
{
(void)({ const Value t204041 = get(self, NM(90), SITE(126602)); set(v_81189, NM(1854), t204041, SITE(126603)); t204041; });
Value was_81190 = ({ const Value t204042 = get(v_81189, NM(1371), SITE(126604)); truthy(t204042) ? t204042 : Value(array()); });
(void)({ const Value t204049 = ({ const Value t204047 = ({ const Value t204045 = ({ const Value t204043 = K_81182; ({ const Value t204044[] = {made(SHAPE(1452), {get(v_81189, NM(283), SITE(126605)), get(v_81189, NM(298), SITE(126606)), get(v_81189, NM(302), SITE(126607)), get(v_81189, NM(18), SITE(126608)), get(v_81189, NM(1360), SITE(126609)), Value(function(w13751, "r", 1, {w_81185, v_81189}, 2))})}; invoke(t204043, NM(1451), SITE(126610), t204044, uint32_t(1)); }); }); ({ const Value t204046[] = {Value(function(w13752, "", 1, {}, 2))}; invoke(t204045, NM(4), SITE(126611), t204046, uint32_t(1)); }); }); ({ const Value t204048[] = {Value(function(w13753, "", 2, {was_81190, i_81188, v_81189}, 2))}; invoke(t204047, NM(41), SITE(126612), t204048, uint32_t(1)); }); }); set(v_81189, NM(1371), t204049, SITE(126613)); t204049; });
}
}
for (Walk t204050(get(v_81189, NM(1371), SITE(126614))); t204050.next();) { Value o_81195 = t204050.now();
{
double d_81196 = (num(get(o_81195, NM(283), SITE(126615))) - num(s2_81183));
if ((d_81196 < (-14.0))) {
continue;
}
const Value t204054 = listOf(({ const Value t204052 = o_81195; Value t204051 = get(t204052, NM(3060), SITE(126616)); if (!truthy(t204051)) { t204051 = ({ const Value t204053[] = {o_81195, get(get(w_81185, NM(287), SITE(126618)), NM(1), SITE(126619))}; call(G.specOf_3543, undefined, t204053, uint32_t(2)); }); set(t204052, NM(3060), t204051, SITE(126617)); } t204051; })); Value key7_81197 = element(t204054, 0.0); Value spec_81198 = element(t204054, 1.0); Value parts3_81199 = ({ const Value t204055 = get(A3_81181, NM(1699), SITE(126620)); ({ const Value t204056[] = {key7_81197, spec_81198}; invoke(t204055, NM(907), SITE(126621), t204056, uint32_t(2)); }); });
if (!truthy(parts3_81199)) {
continue;
}
Value st4_81200 = ({ const Value t204057[] = {o_81195, Value(function(w13754, "", 0, {o_81195, H5_81184}, 2))}; call(G.sure_3571, undefined, t204057, uint32_t(2)); });
if (truthy(st4_81200)) {
(void)({ const Value t204058 = parts3_81199; ({ const Value t204059[] = {Value(function(w13755, "", 2, {st4_81200, o_81195, t_81186, s2_81183, v_81189, self}, 2))}; invoke(t204058, NM(12), SITE(126622), t204059, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 122050
Value w13793(const Call& c) { (void)c;   const double q2_81448 = num(c.fn->held_()[0]);  Value k_81450 = c[0]; 
return Value((num(k_81450) * q2_81448));
}
// O2 122213
Value f13801(Value q2_81564, Value ex_81515, Value ey_81516, Value ez_81517) { 
return listed({Value((num(get(q2_81564, NM(0), SITE(127689))) - num(ex_81515))), Value((num(get(q2_81564, NM(33), SITE(127690))) - num(ey_81516))), Value((num(get(q2_81564, NM(298), SITE(127691))) - num(ez_81517)))});
}
Value w13801(const Call& c) { (void)c; const Value ex_81515 = c.fn->held_()[0]; const Value ey_81516 = c.fn->held_()[1]; const Value ez_81517 = c.fn->held_()[2]; return Value(f13801(c[0], ex_81515, ey_81516, ez_81517)); }
// function 122248
Value w13806(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_81488 = c.fn->held_()[0]; const Value s2_81491 = c.fn->held_()[1]; const Value time_81496 = c.fn->held_()[2];   
return ({ const Value t205257 = get(self, NM(436), SITE(127699)); ({ const Value t205258[] = {st4_81488, s2_81491, time_81496}; invoke(t205257, NM(1914), SITE(127700), t205258, uint32_t(3)); }); });
}
// function 122316
Value w13814(const Call& c) { (void)c;   const Value s2_81491 = c.fn->held_()[0];  Value q3_81599 = c[0]; 
return ({ const Value t205305 = ({ const bool t205304 = less((truthy(get(q3_81599, NM(106), SITE(127736))) ? ({ Value t205303 = get(q3_81599, NM(300), SITE(127733)); add(t205303, get(q3_81599, NM(727), SITE(127734))); }) : get(q3_81599, NM(300), SITE(127735))), s2_81491, 1); !t205304 ? Value(t205304) : get(q3_81599, NM(89), SITE(127737)); }); !truthy(t205305) ? t205305 : get(q3_81599, NM(361), SITE(127738)); });
}
// v 122734
Value w13859(const Call& c) { (void)c;     Value t_81840 = c[0]; Value s2_81841 = c[1]; 
return Value(({ Value t205878 = ({ const Value t205872 = get(t_81840, NM(2243), SITE(128284)); truthy(t205872) ? t205872 : Value(0.0); }); (num(t205878) / num(({ const Value t205877 = ({ const Value t205876 = ({ Value t205874; t205874 = ({ const Value t205875 = get(s2_81841, NM(1938), SITE(128285)); if (t205875.none()) goto L205873; get(t205875, NM(412), SITE(128286)); }); L205873: t205874; }); truthy(t205876) ? t205876 : get(s2_81841, NM(1938), SITE(128287)); }); truthy(t205877) ? t205877 : Value(60.0); }))); }));
}
// oil 122777
Value w13874(const Call& c) { (void)c;     Value p_81886 = c[0]; Value x_81887 = c[1]; Value y_81888 = c[2]; Value h4_81889 = c[3]; Value c2_81890 = c[4]; Value w_81891 = c[5]; 
double q2_81892 = (num(h4_81889) / 2.0);
(void)({ const Value t205917 = p_81886; ({ const Value t205918[] = {c2_81890, w_81891, Value((num(x_81887) - q2_81892)), Value((num(y_81888) - (q2_81892 * 0.3))), Value((num(x_81887) - (q2_81892 * 0.6))), Value((num(y_81888) - (q2_81892 * 0.1))), Value((num(x_81887) - (q2_81892 * 0.6))), add(y_81888, Value((q2_81892 * 0.55))), add(x_81887, Value((q2_81892 * 0.35))), add(y_81888, Value((q2_81892 * 0.55))), add(x_81887, Value(q2_81892)), Value((num(y_81888) - (q2_81892 * 0.35))), add(x_81887, Value((q2_81892 * 0.45))), Value((num(y_81888) - (q2_81892 * 0.1))), Value((num(x_81887) - (q2_81892 * 0.6))), Value((num(y_81888) - (q2_81892 * 0.1)))}; invoke(t205917, NM(92), SITE(128310), t205918, uint32_t(16)); }); });
(void)({ const Value t205919 = p_81886; ({ const Value t205920[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.1))), Value((num(y_81888) - (q2_81892 * 0.1))), Value((num(x_81887) - (q2_81892 * 0.1))), Value((num(y_81888) - (q2_81892 * 0.45)))}; invoke(t205919, NM(92), SITE(128311), t205920, uint32_t(6)); }); });
(void)({ const Value t205921 = p_81886; ({ const Value t205922[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.35))), Value((num(y_81888) - (q2_81892 * 0.45))), add(x_81887, Value((q2_81892 * 0.15))), Value((num(y_81888) - (q2_81892 * 0.45)))}; invoke(t205921, NM(92), SITE(128312), t205922, uint32_t(6)); }); });
(void)({ const Value t205923 = p_81886; ({ const Value t205924[] = {add(x_81887, Value(q2_81892)), add(y_81888, Value((q2_81892 * 0.15))), Value((q2_81892 * 0.14)), c2_81890}; invoke(t205923, NM(130), SITE(128313), t205924, uint32_t(4)); }); });
return undefined;
}
// p 123787
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82458 = c[0]; Value t207103 = c[1]; if (t207103.undef()) t207103 = Value(true); Value shut3_82459 = t207103; 
return ({ const Value t207104[] = {({ const Value t207106 = (equal(Value(kindOf(t_82458)), TX(40)) ? ({ const Value t207105[] = {t_82458}; call(G.list2_3635, undefined, t207105, uint32_t(1)); }) : t_82458); ({ const Value t207107[] = {Value(function(w13975, "", 1, {self}, 2))}; invoke(t207106, NM(41), SITE(129392), t207107, uint32_t(1)); }); }), shut3_82459}; call(G.curve3_3636, undefined, t207104, uint32_t(2)); });
}
// function 123863
Value w13996(const Call& c) { (void)c;   const Value w_82550 = c.fn->held_()[0];  const Value t207270 = listOf(c[0]); Value u_82557 = element(t207270, 0.0); Value v_82558 = element(t207270, 1.0); Value c2_82559 = element(t207270, 2.0); 
return listed({add(u_82557, Value((num(w_82550) * 0.85))), Value((num(v_82558) - 0.3)), c2_82559});
}
// function 123871
Value w14004(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_82586 = c.fn->held_()[0];  Value p_82589 = c[0]; Value i_82590 = c[1]; 
return listed({Value(({ Value t207336 = element(p_82589, 0.0); (num(t207336) * num(get(self, NM(283), SITE(129506)))); })), element(p_82589, 1.0), Value((equal(i_82590, Value(0.0)) || equal(i_82590, Value((num(lengthOf(b_82586, SITE(129507))) - 1.0)))))});
}
// door 124503
Value w14049(const Call& c) { (void)c;     Value D9_82757 = c[0]; 
(void)({ const Value t208124 = D9_82757; ({ const Value t208125[] = {TX(12841), Value(0.4), TX(1435), Value(0.7)}; invoke(t208124, NM(330), SITE(129902), t208125, uint32_t(4)); }); });
(void)({ const Value t208126 = D9_82757; ({ const Value t208127[] = {TX(12842), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208126, NM(101), SITE(129903), t208127, uint32_t(2)); }); });
(void)({ const Value t208128 = D9_82757; ({ const Value t208129[] = {TX(12842), listed({listed({Value(0.0), TX(1578), Value(0.08)}), listed({Value(0.5), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t208128, NM(362), SITE(129904), t208129, uint32_t(2)); }); });
(void)({ const Value t208130 = D9_82757; ({ const Value t208131[] = {TX(12842), Value(0.4), TX(1435), Value(0.75)}; invoke(t208130, NM(450), SITE(129905), t208131, uint32_t(4)); }); });
(void)({ const Value t208132 = D9_82757; ({ const Value t208133[] = {TX(12843), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t208132, NM(101), SITE(129906), t208133, uint32_t(4)); }); });
(void)({ const Value t208134 = D9_82757; ({ const Value t208135[] = {TX(12844), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t208134, NM(101), SITE(129907), t208135, uint32_t(4)); }); });
(void)({ const Value t208136 = D9_82757; ({ const Value t208137[] = {TX(12845), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t208136, NM(330), SITE(129908), t208137, uint32_t(5)); }); });
(void)({ const Value t208138 = D9_82757; ({ const Value t208139[] = {TX(12846), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t208138, NM(330), SITE(129909), t208139, uint32_t(5)); }); });
(void)({ const Value t208140 = D9_82757; ({ const Value t208141[] = {({ const Value t208142 = D9_82757; ({ const Value t208143[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t208142, NM(40), SITE(129910), t208143, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208140, NM(101), SITE(129911), t208141, uint32_t(2)); }); });
for (Walk t208144(listed({Value(2.0), Value(3.6)})); t208144.next();) { Value r_82758 = t208144.now();
(void)({ const Value t208145 = D9_82757; ({ const Value t208146[] = {({ const Value t208147 = D9_82757; ({ const Value t208148[] = {Value(15.0), Value(24.6), r_82758}; invoke(t208147, NM(40), SITE(129912), t208148, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t208145, NM(450), SITE(129913), t208146, uint32_t(4)); }); });
}
(void)({ const Value t208149 = D9_82757; ({ const Value t208150[] = {TX(12847), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208149, NM(101), SITE(129914), t208150, uint32_t(2)); }); });
(void)({ const Value t208151 = D9_82757; ({ const Value t208152[] = {TX(12847), Value(0.35), TX(1435), Value(0.8)}; invoke(t208151, NM(450), SITE(129915), t208152, uint32_t(4)); }); });
return undefined;
}
// door 124848
Value w14076(const Call& c) { (void)c;     Value D9_82842 = c[0]; 
(void)({ const Value t208594 = D9_82842; ({ const Value t208595[] = {({ const Value t208596 = D9_82842; ({ const Value t208597[] = {Value(0.0), Value(60.0)}; invoke(t208596, NM(1183), SITE(130128), t208597, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.7), TX(1435), Value(0.42)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t208594, NM(362), SITE(130129), t208595, uint32_t(2)); }); });
Value I2_82843 = TX(12828);
(void)({ const Value t208598 = D9_82842; ({ const Value t208599[] = {I2_82843, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t208598, NM(101), SITE(130130), t208599, uint32_t(2)); }); });
(void)({ const Value t208600 = D9_82842; ({ const Value t208601[] = {I2_82843, listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.7), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t208600, NM(362), SITE(130131), t208601, uint32_t(2)); }); });
(void)({ const Value t208602 = D9_82842; ({ const Value t208603[] = {I2_82843, Value(0.5), TX(1435), Value(0.8)}; invoke(t208602, NM(450), SITE(130132), t208603, uint32_t(4)); }); });
(void)({ const Value t208604 = D9_82842; ({ const Value t208605[] = {TX(12898), Value(0.5), TX(1435), Value(0.7)}; invoke(t208604, NM(330), SITE(130133), t208605, uint32_t(4)); }); });
(void)({ const Value t208606 = D9_82842; ({ const Value t208607[] = {TX(12899), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t208606, NM(330), SITE(130134), t208607, uint32_t(4)); }); });
(void)({ const Value t208608 = D9_82842; ({ const Value t208609[] = {({ const Value t208610 = D9_82842; ({ const Value t208611[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t208610, NM(259), SITE(130135), t208611, uint32_t(5)); }); }), TX(1435)}; invoke(t208608, NM(101), SITE(130136), t208609, uint32_t(2)); }); });
(void)({ const Value t208612 = D9_82842; ({ const Value t208613[] = {TX(12900), Value(1.4), TX(2317), Value(1.0), Value(2.0)}; invoke(t208612, NM(330), SITE(130137), t208613, uint32_t(5)); }); });
(void)({ const Value t208614 = D9_82842; ({ const Value t208615[] = {TX(12901), Value(1.2), TX(1435), Value(1.0), Value(3.0)}; invoke(t208614, NM(330), SITE(130138), t208615, uint32_t(5)); }); });
return undefined;
}
// starSide 125988
Value w14174(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5916;
}
// jack 126028
Value w14209(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_3716;
}
// function 126833
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83493 = c.fn->held_()[0]; const Value f3_83494 = c.fn->held_()[1]; const Value d_83495 = c.fn->held_()[2]; const Value w_83496 = c.fn->held_()[3];  Value p2_83507 = c[0]; 
return ({ const Value t210718[] = {p2_83507, s2_83493, f3_83494, d_83495, w_83496}; call(G.head4_3753, undefined, t210718, uint32_t(5)); });
}
// plant3 126855
Value w14326(const Call& c) { (void)c;     Value p_83518 = c[0]; Value t210754 = c[1]; if (t210754.undef()) t210754 = Value(object()); Value s2_83519 = t210754; 
Value g_83520 = ({ const Value t210755 = get(s2_83519, NM(2127), SITE(131501)); !t210755.none() ? t210755 : Value(0.5); }); double n3_83521 = (4.0 + Jround((6.0 * num(g_83520))));
(void)({ const Value t210756 = p_83518; ({ const Value t210757[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210756, NM(82), SITE(131502), t210757, uint32_t(3)); }); });
(void)({ const Value t210758 = p_83518; ({ const Value t210759[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(13148)}; invoke(t210758, NM(702), SITE(131503), t210759, uint32_t(2)); }); });
{ double i_83522 = 0.0;
for (; (i_83522 < n3_83521); (i_83522 = (i_83522 + 1.0))) {
{
double a2_83523 = (((i_83522 / (n3_83521 - 1.0)) - 0.5) * 2.1); double L2_83524 = ({ double t210761 = ((0.35 + (0.55 * num(g_83520))) * (1.0 - (0.25 * std::fabs(a2_83523)))); (t210761 + (0.05 * Jmod(i_83522, 3.0))); }); double sw_83525 = (std::sin(({ double t210763 = (num(({ const Value t210762 = get(s2_83519, NM(89), SITE(131504)); truthy(t210762) ? t210762 : Value(0.0); })) * 0.9); (t210763 + i_83522); })) * 0.01); double x_83526 = ((std::sin(a2_83523) * L2_83524) + sw_83525); double y_83527 = (0.25 + (std::cos(a2_83523) * L2_83524));
(void)({ const Value t210764 = p_83518; ({ const Value t210765[] = {glue({TX(13149), ({ const Value t210766 = Value((x_83526 * 0.35)); ({ const Value t210767[] = {Value(3.0)}; invoke(t210766, NM(81), SITE(131505), t210767, uint32_t(1)); }); }), TX(335), ({ const Value t210768 = Value((y_83527 * 0.9)); ({ const Value t210769[] = {Value(3.0)}; invoke(t210768, NM(81), SITE(131506), t210769, uint32_t(1)); }); }), TX(335), ({ const Value t210770 = Value(x_83526); ({ const Value t210771[] = {Value(3.0)}; invoke(t210770, NM(81), SITE(131507), t210771, uint32_t(1)); }); }), TX(335), ({ const Value t210772 = Value(y_83527); ({ const Value t210773[] = {Value(3.0)}; invoke(t210772, NM(81), SITE(131508), t210773, uint32_t(1)); }); }), TX(1528), ({ const Value t210774 = Value((x_83526 * 0.7)); ({ const Value t210775[] = {Value(3.0)}; invoke(t210774, NM(81), SITE(131509), t210775, uint32_t(1)); }); }), TX(335), ({ const Value t210776 = Value((y_83527 * 0.62)); ({ const Value t210777[] = {Value(3.0)}; invoke(t210776, NM(81), SITE(131510), t210777, uint32_t(1)); }); }), TX(13150)}), (truthy(double(i32(i_83522) & i32(1.0))) ? TX(13151) : TX(13152)), TX(13153), Value(0.006)}; invoke(t210764, NM(285), SITE(131511), t210765, uint32_t(4)); }); });
}
} }
return undefined;
}
// script 127854
Value w14447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83928 = c[0]; 
(void)({ const Value t211615 = q2_83928; set(self, NM(659), t211615, SITE(131912)); t211615; });
(void)({ const double t211616 = (-1.0); set(self, NM(88), Value(t211616), SITE(131913)); t211616; });
(void)({ const Value t211617 = self; invoke(t211617, NM(609), SITE(131914), nullptr, uint32_t(0)); });
return undefined;
}
// end 130852
Value w14632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215759 = self; invoke(t215759, NM(740), SITE(135524), nullptr, uint32_t(0)); });
(void)({ Value t215761; t215761 = ({ const Value t215762 = get(self, NM(1361), SITE(135525)); if (t215762.none()) goto L215760; invoke(t215762, NM(85), SITE(135526), nullptr, uint32_t(0)); }); L215760: t215761; });
(void)({ const Value t215763 = null; set(self, NM(1361), t215763, SITE(135527)); t215763; });
(void)({ const double t215764 = 0.0; set(self, NM(88), Value(t215764), SITE(135528)); t215764; });
return undefined;
}
// skip 131075
Value w14657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216121 = get(self, NM(2108), SITE(135945)); invoke(t216121, NM(1511), SITE(135946), nullptr, uint32_t(0)); });
return undefined;
}
// function 133051
Value w14881(const Call& c) { (void)c;     Value o_86140 = c[0]; 
return get(o_86140, NM(355), SITE(138683));
}
// function 133105
Value w14886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_86149 = c.fn->held_()[0]; const Value m3_86148 = c.fn->held_()[1];  Value buf2_86151 = c[0]; 
(void)({ const bool t218845 = false; set(b_86149, NM(831), Value(t218845), SITE(138713)); t218845; });
if (truthy(({ const Value t218850 = ({ const Value t218848 = ({ const bool t218846 = !truthy(buf2_86151); t218846 ? Value(t218846) : get(b_86149, NM(1993), SITE(138714)); }); truthy(t218848) ? t218848 : Value(!truthy(({ const Value t218847 = self; invoke(t218847, NM(3379), SITE(138715), nullptr, uint32_t(0)); }))); }); truthy(t218850) ? t218850 : Value(({ Value t218849 = get(self, NM(3374), SITE(138716)); !equal(t218849, get(get(self, NM(103), SITE(138717)), NM(3374), SITE(138718))); })); }))) {
{
(void)({ const bool t218851 = true; set(b_86149, NM(1993), Value(t218851), SITE(138719)); t218851; });
return undefined;
}
}
Value c2_86152 = get(self, NM(3374), SITE(138720)); Value s2_86153 = ({ const Value t218852 = c2_86152; invoke(t218852, NM(3398), SITE(138721), nullptr, uint32_t(0)); }); Value g_86154 = ({ const Value t218853 = c2_86152; invoke(t218853, NM(3393), SITE(138722), nullptr, uint32_t(0)); });
(void)({ const Value t218854 = buf2_86151; set(s2_86153, NM(1479), t218854, SITE(138723)); t218854; });
(void)({ const bool t218855 = true; set(s2_86153, NM(914), Value(t218855), SITE(138724)); t218855; });
(void)({ const Value t218856 = element(get(m3_86148, NM(914), SITE(138725)), 0.0); set(s2_86153, NM(3407), t218856, SITE(138726)); t218856; });
(void)({ const Value t218857 = element(get(m3_86148, NM(914), SITE(138727)), 1.0); set(s2_86153, NM(3408), t218857, SITE(138728)); t218857; });
(void)({ const double t218858 = 0.0; set(get(g_86154, NM(720), SITE(138729)), NM(610), Value(t218858), SITE(138730)); t218858; });
(void)({ const Value t218859 = s2_86153; ({ const Value t218860[] = {g_86154}; invoke(t218859, NM(3385), SITE(138731), t218860, uint32_t(1)); }); });
(void)({ const Value t218861 = g_86154; ({ const Value t218862[] = {(equal(get(buf2_86151, NM(3404), SITE(138734)), Value(1.0)) ? get(self, NM(64), SITE(138732)) : get(self, NM(107), SITE(138733)))}; invoke(t218861, NM(3385), SITE(138735), t218862, uint32_t(1)); }); });
(void)({ const Value t218863 = Value(function(w14887, "", 0, {g_86154, s2_86153}, 2)); set(s2_86153, NM(3405), t218863, SITE(138736)); t218863; });
(void)({ const Value t218864 = s2_86153; ({ const Value t218865[] = {Value(0.0), ({ Value t218869 = element(get(m3_86148, NM(914), SITE(138737)), 0.0); add(t218869, Value(({ Value t218868 = ({ const Value t218866 = self; invoke(t218866, NM(1282), SITE(138738), nullptr, uint32_t(0)); }); (num(t218868) * ({ Value t218867 = element(get(m3_86148, NM(914), SITE(138739)), 1.0); (num(t218867) - num(element(get(m3_86148, NM(914), SITE(138740)), 0.0))); })); }))); })}; invoke(t218864, NM(909), SITE(138741), t218865, uint32_t(2)); }); });
(void)({ const Value t218870 = s2_86153; set(b_86149, NM(823), t218870, SITE(138742)); t218870; });
(void)({ const Value t218871 = g_86154; set(b_86149, NM(720), t218871, SITE(138743)); t218871; });
return undefined;
}
// function 133232
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value e_86210 = c[0]; 
return Value(({ double t219140 = ({ Value t219137 = ({ Value t219133 = ({ const Value t219132[] = {e_86210, TX(2111), TX(13489), TX(300)}; call(G.at9_3969, undefined, t219132, uint32_t(4)); }); add(t219133, Value((0.7 * num(get(e_86210, NM(1565), SITE(138932)))))); }); (num(t219137) * num(({ Value t219136 = ({ const Value t219134 = e_86210; ({ const Value t219135[] = {Value((-7.0)), Value(0.0)}; invoke(t219134, NM(493), SITE(138933), t219135, uint32_t(2)); }); }); add(t219136, Value((0.3 * num(get(e_86210, NM(437), SITE(138934)))))); }))); }); (t219140 * num(({ const Value t219138 = e_86210; ({ const Value t219139[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t219138, NM(510), SITE(138935), t219139, uint32_t(3)); }); }))); }));
}
// function 133374
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value e_86342 = c[0]; 
return Value((({ double t220136 = ({ double t220135 = ({ double t220132 = ({ Value t220130 = ({ Value t220128 = ({ const Value t220124 = e_86342; ({ const Value t220125[] = {Value(900.0)}; invoke(t220124, NM(346), SITE(139394), t220125, uint32_t(1)); }); }); add(t220128, Value((0.5 * num(({ const Value t220126 = e_86342; ({ const Value t220127[] = {TX(253)}; invoke(t220126, NM(6), SITE(139395), t220127, uint32_t(1)); }); }))))); }); (num(t220130) * num(({ const Value t220129[] = {e_86342, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_3970, undefined, t220129, uint32_t(4)); }))); }); (t220132 * num(({ const Value t220131[] = {get(e_86342, NM(294), SITE(139396)), Value(14.0), Value(19.0)}; call(G.up3_3967, undefined, t220131, uint32_t(3)); }))); }); (t220135 * num(((equal(get(e_86342, NM(287), SITE(139398)), TX(10)) || equal(get(e_86342, NM(287), SITE(139399)), TX(11))) ? Value(1.0) : ({ const Value t220133 = e_86342; ({ const Value t220134[] = {Value(125.0), Value(262.0)}; invoke(t220133, NM(510), SITE(139397), t220134, uint32_t(2)); }); })))); }); (t220136 * ((equal(get(e_86342, NM(1789), SITE(139400)), Value(6.0)) || equal(get(e_86342, NM(1789), SITE(139401)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 133388
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value e_86356 = c[0]; 
return Value((num(({ const Value t220241[] = {e_86356, TX(300), TX(13546), TX(2171)}; call(G.at9_3969, undefined, t220241, uint32_t(4)); })) * 0.7));
}
// function 133412
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value e_86379 = c[0]; 
return Value(({ double t220379 = ({ double t220376 = ({ double t220375 = ({ double t220372 = ({ Value t220370 = ({ const Value t220366 = e_86379; ({ const Value t220367[] = {Value(195.0), Value(272.0)}; invoke(t220366, NM(510), SITE(139515), t220367, uint32_t(2)); }); }); (num(t220370) * num(({ const Value t220368 = e_86379; ({ const Value t220369[] = {Value(16.0), Value(30.0)}; invoke(t220368, NM(493), SITE(139516), t220369, uint32_t(2)); }); }))); }); (t220372 * num(({ const Value t220371[] = {get(e_86379, NM(294), SITE(139517)), Value(14.0), Value(19.0)}; call(G.up3_3967, undefined, t220371, uint32_t(3)); }))); }); (t220375 * num(({ const Value t220373 = e_86379; ({ const Value t220374[] = {TX(1681), TX(13492)}; invoke(t220373, NM(6), SITE(139518), t220374, uint32_t(2)); }); }))); }); (t220376 * double(less(get(e_86379, NM(103), SITE(139519)), Value(2200.0), 0))); }); (t220379 * (0.4 + (0.6 * num(({ const Value t220377 = e_86379; ({ const Value t220378[] = {Value(37.0)}; invoke(t220377, NM(24), SITE(139520), t220378, uint32_t(1)); }); }))))); }));
}
// lim4 133468
Value w15120(const Call& c) { (void)c;     Value x_86420 = c[0]; Value t220466 = c[1]; if (t220466.undef()) t220466 = Value(0.0); Value a2_86421 = t220466; Value t220467 = c[2]; if (t220467.undef()) t220467 = Value(1.0); Value b_86422 = t220467; 
return (less(x_86420, a2_86421, 0) ? a2_86421 : (less(x_86420, b_86422, 1) ? b_86422 : x_86420));
}
// function 133582
Value w15190(const Call& c) { (void)c;     Value e_86495 = c[0]; 
return Value((({ double t220973 = ({ double t220971 = (num(({ const Value t220967 = e_86495; ({ const Value t220968[] = {TX(1644)}; invoke(t220967, NM(6), SITE(139822), t220968, uint32_t(1)); }); })) * 1.3); (t220971 + (0.3 * num(({ const Value t220969 = e_86495; ({ const Value t220970[] = {TX(2013), TX(236)}; invoke(t220969, NM(6), SITE(139823), t220970, uint32_t(2)); }); })))); }); (t220973 * num(({ Value t220972 = get(e_86495, NM(389), SITE(139824)); add(t220972, get(e_86495, NM(3414), SITE(139825))); }))); }) * 0.7));
}
// function 133638
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value e_86550 = c[0]; 
return Value(({ double t221359 = ({ double t221357 = ({ double t221356 = ({ Value t221353 = ({ const Value t221350 = e_86550; ({ const Value t221351[] = {Value(140.0), Value(215.0)}; invoke(t221350, NM(510), SITE(140038), t221351, uint32_t(2)); }); }); (num(t221353) * num(({ Value t221352 = get(e_86550, NM(3414), SITE(140039)); add(t221352, get(e_86550, NM(437), SITE(140040))); }))); }); (t221356 * num(({ const Value t221354 = e_86550; ({ const Value t221355[] = {TX(1681)}; invoke(t221354, NM(6), SITE(140041), t221355, uint32_t(1)); }); }))); }); (t221357 * double(less(get(e_86550, NM(103), SITE(140042)), Value(1400.0), 0))); }); (t221359 * num(({ const Value t221358[] = {get(e_86550, NM(294), SITE(140043)), Value(10.0), Value(15.0)}; call(G.up4_3989, undefined, t221358, uint32_t(3)); }))); }));
}
// function 133640
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value e_86553 = c[0]; 
return Value(({ double t221388 = ({ double t221385 = ({ Value t221382 = ({ const Value t221379[] = {get(e_86553, NM(294), SITE(140053)), Value(25.0), Value(31.0)}; call(G.up4_3989, undefined, t221379, uint32_t(3)); }); (num(t221382) * num(({ const Value t221380 = e_86553; ({ const Value t221381[] = {Value(15.0), Value(28.0)}; invoke(t221380, NM(493), SITE(140054), t221381, uint32_t(2)); }); }))); }); (t221385 * num(({ const Value t221383 = e_86553; ({ const Value t221384[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t221383, NM(510), SITE(140055), t221384, uint32_t(3)); }); }))); }); (t221388 * num(({ const Value t221386 = e_86553; ({ const Value t221387[] = {TX(236), TX(2013), TX(1735)}; invoke(t221386, NM(6), SITE(140056), t221387, uint32_t(3)); }); }))); }));
}
// function 133894
Value w15298(const Call& c) { (void)c;   const Value g_86686 = c.fn->held_()[0];  Value r4_86687 = c[0]; 
return Value(equal(get(r4_86687, NM(886), SITE(140566)), g_86686));
}
// function 133914
Value w15299(const Call& c) { (void)c;   const Value r_86682 = c.fn->held_()[0];  Value k_86688 = c[0]; 
return Value(({ Value t221998 = ({ const Value t221996 = k_86688; ({ const Value t221997[] = {regex(TX(13553), ""), TX(26)}; invoke(t221996, NM(1653), SITE(140567), t221997, uint32_t(2)); }); }); equal(t221998, get(r_86682, NM(886), SITE(140568))); }));
}
// live_ 134559
static Sleeper g15376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87003 = c[0]; Value b_87004 = c[1]; 
Value all6_87005 = ({ const Value t223144 = self; ({ const Value t223145[] = {get(q2_87003, NM(88), SITE(141653))}; invoke(t223144, NM(881), SITE(141654), t223145, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_87005, SITE(141655))) || !truthy(({ const Value t223146 = self; invoke(t223146, NM(3379), SITE(141656), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t223147 = self; invoke(t223147, NM(3207), SITE(141657), nullptr, uint32_t(0)); });
Value c2_87006 = get(self, NM(3374), SITE(141658)); Value buf2_87007 = (co_await Wait{({ const Value t223148 = self; ({ const Value t223149[] = {element(all6_87005, double(i32(({ Value t223151 = ({ const Value t223150 = self; invoke(t223150, NM(1282), SITE(141659), nullptr, uint32_t(0)); }); (num(t223151) * num(lengthOf(all6_87005, SITE(141660)))); })) | i32(0.0)))}; invoke(t223148, NM(3397), SITE(141661), t223149, uint32_t(1)); }); })});
if (truthy(({ const Value t223153 = ({ const bool t223152 = !truthy(buf2_87007); t223152 ? Value(t223152) : get(b_87004, NM(1993), SITE(141662)); }); truthy(t223153) ? t223153 : Value(!equal(c2_87006, get(self, NM(3374), SITE(141663)))); }))) {
co_return undefined;
}
Value s2_87008 = ({ const Value t223154 = c2_87006; invoke(t223154, NM(3398), SITE(141664), nullptr, uint32_t(0)); }); Value g_87009 = ({ const Value t223155 = c2_87006; invoke(t223155, NM(3393), SITE(141665), nullptr, uint32_t(0)); });
(void)({ const Value t223156 = buf2_87007; set(s2_87008, NM(1479), t223156, SITE(141666)); t223156; });
(void)({ const bool t223157 = true; set(s2_87008, NM(914), Value(t223157), SITE(141667)); t223157; });
(void)({ const double t223158 = 0.0; set(get(g_87009, NM(720), SITE(141668)), NM(610), Value(t223158), SITE(141669)); t223158; });
(void)({ const Value t223159 = s2_87008; ({ const Value t223160[] = {g_87009}; invoke(t223159, NM(3385), SITE(141670), t223160, uint32_t(1)); }); });
if (truthy(get(c2_87006, NM(3403), SITE(141671)))) {
{
(void)({ const Value t223162 = ({ const Value t223161 = c2_87006; invoke(t223161, NM(3403), SITE(141672), nullptr, uint32_t(0)); }); set(b_87004, NM(255), t223162, SITE(141673)); t223162; });
(void)({ const Value t223163 = g_87009; ({ const Value t223164[] = {get(b_87004, NM(255), SITE(141674))}; invoke(t223163, NM(3385), SITE(141675), t223164, uint32_t(1)); }); });
(void)({ const Value t223165 = get(b_87004, NM(255), SITE(141676)); ({ const Value t223166[] = {get(self, NM(408), SITE(141677))}; invoke(t223165, NM(3385), SITE(141678), t223166, uint32_t(1)); }); });
}
} else {
(void)({ const Value t223167 = g_87009; ({ const Value t223168[] = {get(self, NM(408), SITE(141679))}; invoke(t223167, NM(3385), SITE(141680), t223168, uint32_t(1)); }); });
}
(void)({ const Value t223169 = s2_87008; invoke(t223169, NM(909), SITE(141681), nullptr, uint32_t(0)); });
(void)({ const Value t223170 = s2_87008; set(b_87004, NM(823), t223170, SITE(141682)); t223170; });
(void)({ const Value t223171 = g_87009; set(b_87004, NM(720), t223171, SITE(141683)); t223171; });
co_return undefined;
}
Value w15376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 134739
Value w15388(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_87064 = c[0]; 
return Value(({ Value t223409 = get(element(get(self, NM(3458), SITE(141900)), k2_87064), NM(287), SITE(141901)); equal(t223409, get(self, NM(287), SITE(141902))); }));
}
// cue 134798
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87086 = c[0]; Value wait_87087 = c[1]; Value dB_87088 = c[2]; Value t223467 = c[3]; if (t223467.undef()) t223467 = Value(object()); const Value t223468 = t223467; needObject(t223468); Value t223469 = get(t223468, NM(255), SITE(141970)); if (t223469.undef()) t223469 = Value(0.0); Value pan3_87089 = t223469; Value t223470 = get(t223468, NM(449), SITE(141971)); if (t223470.undef()) t223470 = Value(0.0); Value far6_87090 = t223470; Value t223471 = get(t223468, NM(1535), SITE(141972)); if (t223471.undef()) t223471 = null; Value rate_87091 = t223471; Value t223472 = get(t223468, NM(1960), SITE(141973)); if (t223472.undef()) t223472 = TX(26); Value group6_87092 = t223472; Value t223473 = get(t223468, NM(3358), SITE(141974)); if (t223473.undef()) t223473 = Value(1.0); Value pri_87093 = t223473; Value t223474 = get(t223468, NM(285), SITE(141975)); if (t223474.undef()) t223474 = Value(0.0); Value d_87094 = t223474; Value t223475 = get(t223468, NM(553), SITE(141976)); if (t223475.undef()) t223475 = Value(0.0); Value bend3_87095 = t223475; Value t223476 = get(t223468, NM(2191), SITE(141977)); if (t223476.undef()) t223476 = Value(false); Value radio3_87096 = t223476; 
if ((!truthy(element(get(self, NM(3326), SITE(141978)), k_87086)) || less(get(self, NM(308), SITE(141979)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t223477 = get(self, NM(560), SITE(141980)); ({ const Value t223478[] = {made(SHAPE(2134), {k_87086, add(get(self, NM(89), SITE(141981)), wait_87087), dB_87088, ({ const Value t223479[] = {pan3_87089, Value((-1.0)), Value(1.0)}; call(G.lim5_4001, undefined, t223479, uint32_t(3)); }), far6_87090, ({ const Value t223481 = rate_87091; !t223481.none() ? t223481 : Value((0.985 + (0.03 * num(({ const Value t223480 = self; invoke(t223480, NM(1282), SITE(141982), nullptr, uint32_t(0)); }))))); }), group6_87092, pri_87093, d_87094, bend3_87095, radio3_87096})}; invoke(t223477, NM(5), SITE(141983), t223478, uint32_t(1)); }); });
if (truthy(({ const Value t223483 = ({ const Value t223482 = self; invoke(t223482, NM(3379), SITE(141984), nullptr, uint32_t(0)); }); !truthy(t223483) ? t223483 : Value(equal(get(get(get(self, NM(103), SITE(141985)), NM(3374), SITE(141986)), NM(633), SITE(141987)), TX(13484))); }))) {
(void)({ const Value t223484 = self; ({ const Value t223485[] = {k_87086}; invoke(t223484, NM(1221), SITE(141988), t223485, uint32_t(1)); }); });
}
return undefined;
}
// clock6 135478
Value w15464(const Call& c) { (void)c;      
return Value((num(({ const Value t224477 = global(NM(625), SITE(142959)); invoke(t224477, NM(916), SITE(142960), nullptr, uint32_t(0)); })) / 1000.0));
}
// stop 135550
Value w15477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_87417 = get(self, NM(916), SITE(143065));
(void)({ const Value t224571 = null; set(self, NM(916), t224571, SITE(143066)); t224571; });
if (!truthy(n3_87417)) {
return undefined;
}
(void)({ const bool t224572 = true; set(n3_87417, NM(1993), Value(t224572), SITE(143067)); t224572; });
{ try {
(void)({ Value t224575; t224575 = ({ const Value t224576 = get(n3_87417, NM(823), SITE(143068)); if (t224576.none()) goto L224574; invoke(t224576, NM(921), SITE(143069), nullptr, uint32_t(0)); }); L224574: t224575; });
(void)({ Value t224578; t224578 = ({ const Value t224579 = get(n3_87417, NM(823), SITE(143070)); if (t224579.none()) goto L224577; invoke(t224579, NM(3312), SITE(143071), nullptr, uint32_t(0)); }); L224577: t224578; });
}
 catch (Thrown& t224573) { (void)t224573; 
} }
return undefined;
}
// function 135827
Value w15531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_87586 = c.fn->held_()[0]; const Value told4_87587 = c.fn->held_()[1];  Value k2_87591 = c[0]; 
return ({ const Value t225019 = ({ const Value t225018 = ({ Value t225016 = get(get(self, NM(321), SITE(143437)), NM(314), SITE(143438)); element(t225016, add(TX(13618), k2_87591)); }); !truthy(t225018) ? t225018 : ({ Value t225017 = get(get(self, NM(321), SITE(143439)), NM(543), SITE(143440)); element(t225017, add(TX(13618), k2_87591)); }); }); !truthy(t225019) ? t225019 : Value(!((num(now3_87586) - num(element(told4_87587, k2_87591))) < 600000.0)); });
}
// one7 136652
Value w15597(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_87936 = c.fn->held_()[0]; const Value X_87927 = c.fn->held_()[1]; const Value o_87935 = c.fn->held_()[2]; const Value g_87928 = c.fn->held_()[3]; const Value k_87926 = c.fn->held_()[4]; const Value x_87925 = c.fn->held_()[5];  Value a2_87938 = c[0]; Value ya_87939 = c[1]; Value b_87940 = c[2]; Value far6_87941 = c[3]; 
double way2_87942 = (Jsign((num(a2_87938) - num(b_87940))) * num(u_87936)); double L2_87943 = Jhypot((num(a2_87938) - num(b_87940)), num(ya_87939)); double sag_87944 = ((way2_87942 < 0.0) ? std::sqrt(((0.375 * L2_87943) * (0.0015 - way2_87942))) : (0.024 * std::exp(((-way2_87942) * 90.0)))); Value tight2_87945 = ({ const Value t226049[] = {Value((way2_87942 / 0.05))}; call(G.clamp22_4038, undefined, t226049, uint32_t(1)); }); double hum2_87946 = ({ double t226051 = (num(tight2_87945) * 0.8); (t226051 * std::sin(({ double t226050 = (num(get(self, NM(90), SITE(144348))) * 173.0); (t226050 + (num(b_87940) * 9.0)); }))); }); Value xa_87947 = ({ const Value t226052[] = {add(a2_87938, o_87935)}; call(X_87927, undefined, t226052, uint32_t(1)); }); double y02_87948 = (num(g_87928) - (num(ya_87939) * num(k_87926))); Value xb_87949 = ({ const Value t226053[] = {b_87940}; call(X_87927, undefined, t226053, uint32_t(1)); }); double mx_87950 = (num(add(xa_87947, xb_87949)) / 2.0); double my_87951 = ({ Value t226055 = add(g_87928, Value(1.2)); Jmin(num(t226055), (({ double t226054 = (num(add(Value(y02_87948), g_87928)) / 2.0); (t226054 + ((2.0 * sag_87944) * num(k_87926))); }) + hum2_87946)); }); double q2_87952 = (((way2_87942 < 0.0) && less(Value(my_87951), g_87928, 1)) ? 1.1 : 1.0);
for (Walk t226056(listed({listed({TX(13659), Value((truthy(far6_87941) ? 2.4 : 3.2))}), listed({(truthy(far6_87941) ? TX(13660) : (less(tight2_87945, Value(0.5), 1) ? TX(13661) : TX(13662))), Value(((truthy(far6_87941) ? 1.2 : 1.8) * q2_87952))})})); t226056.next();) { const Value t226057 = listOf(t226056.now()); Value c2_87957 = element(t226057, 0.0); Value l_87958 = element(t226057, 1.0);
{
(void)({ const Value t226058 = c2_87957; set(x_87925, NM(146), t226058, SITE(144349)); t226058; });
(void)({ const Value t226059 = l_87958; set(x_87925, NM(147), t226059, SITE(144350)); t226059; });
(void)({ const Value t226060 = x_87925; invoke(t226060, NM(148), SITE(144351), nullptr, uint32_t(0)); });
(void)({ const Value t226061 = x_87925; ({ const Value t226062[] = {xa_87947, Value(y02_87948)}; invoke(t226061, NM(149), SITE(144352), t226062, uint32_t(2)); }); });
(void)({ const Value t226063 = x_87925; ({ const Value t226064[] = {Value(mx_87950), Value(my_87951), xb_87949, Value((num(g_87928) - 1.5))}; invoke(t226063, NM(157), SITE(144353), t226064, uint32_t(4)); }); });
(void)({ const Value t226065 = x_87925; invoke(t226065, NM(150), SITE(144354), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_87941)) {
return undefined;
}
double f3_87953 = 0.7; double h4_87954 = (1.0 - f3_87953); double rx_87955 = ({ double t226066 = (((h4_87954 * h4_87954) * num(xa_87947)) + (((2.0 * h4_87954) * f3_87953) * mx_87950)); (t226066 + ((f3_87953 * f3_87953) * num(xb_87949))); }); double ry_87956 = ((((h4_87954 * h4_87954) * y02_87948) + (((2.0 * h4_87954) * f3_87953) * my_87951)) + ((f3_87953 * f3_87953) * (num(g_87928) - 1.5)));
(void)({ const Value t226067 = x_87925; invoke(t226067, NM(54), SITE(144355), nullptr, uint32_t(0)); });
(void)({ const Value t226068 = x_87925; ({ const Value t226069[] = {Value(rx_87955), Value(ry_87956)}; invoke(t226068, NM(120), SITE(144356), t226069, uint32_t(2)); }); });
(void)({ const Value t226070 = x_87925; ({ const Value t226071[] = {Value(({ double t226073 = ((h4_87954 * (my_87951 - y02_87948)) + (f3_87953 * ((num(g_87928) - 1.5) - my_87951))); std::atan2(t226073, ({ double t226072 = (h4_87954 * (mx_87950 - num(xa_87947))); (t226072 + (f3_87953 * (num(xb_87949) - mx_87950))); })); }))}; invoke(t226070, NM(124), SITE(144357), t226071, uint32_t(1)); }); });
(void)({ const Value t226074 = TX(13259); set(x_87925, NM(49), t226074, SITE(144358)); t226074; });
(void)({ const Value t226075 = G.INK8_4041; set(x_87925, NM(146), t226075, SITE(144359)); t226075; });
(void)({ const double t226076 = 0.7; set(x_87925, NM(147), Value(t226076), SITE(144360)); t226076; });
(void)({ const Value t226077 = x_87925; invoke(t226077, NM(148), SITE(144361), nullptr, uint32_t(0)); });
(void)({ const Value t226078 = x_87925; ({ const Value t226079[] = {Value(((-0.08) * num(k_87926))), Value(((-0.055) * num(k_87926))), Value((0.16 * num(k_87926))), Value((0.1 * num(k_87926)))}; invoke(t226078, NM(391), SITE(144362), t226079, uint32_t(4)); }); });
(void)({ const Value t226080 = x_87925; invoke(t226080, NM(74), SITE(144363), nullptr, uint32_t(0)); });
(void)({ const Value t226081 = x_87925; invoke(t226081, NM(150), SITE(144364), nullptr, uint32_t(0)); });
(void)({ const Value t226082 = x_87925; invoke(t226082, NM(61), SITE(144365), nullptr, uint32_t(0)); });
(void)({ const Value t226083 = TX(13646); set(x_87925, NM(146), t226083, SITE(144366)); t226083; });
(void)({ const double t226084 = 1.4; set(x_87925, NM(147), Value(t226084), SITE(144367)); t226084; });
(void)({ const Value t226085 = x_87925; invoke(t226085, NM(148), SITE(144368), nullptr, uint32_t(0)); });
(void)({ const Value t226086 = x_87925; ({ const Value t226087[] = {xb_87949, Value((num(g_87928) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_87926)))), Value(M_PI), Value(G.TAU63_4039)}; invoke(t226086, NM(162), SITE(144369), t226087, uint32_t(5)); }); });
(void)({ const Value t226088 = x_87925; invoke(t226088, NM(150), SITE(144370), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 137051
Value w15618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88102 = c[0]; 
(void)({ const Value t226570 = tour2_88102; set(self, NM(3274), t226570, SITE(144760)); t226570; });
(void)({ const double t226571 = 0.0; set(self, NM(90), Value(t226571), SITE(144761)); t226571; });
(void)({ const Value t226572 = null; set(self, NM(309), t226572, SITE(144762)); t226572; });
(void)({ const Value t226573 = construct(G.Lamp_1384, nullptr, uint32_t(0)); set(self, NM(383), t226573, SITE(144763)); t226573; });
(void)({ const double t226574 = 0.0; set(self, NM(304), Value(t226574), SITE(144764)); t226574; });
(void)({ const Value t226575 = null; set(self, NM(433), t226575, SITE(144765)); t226575; });
(void)({ const bool t226576 = true; set(self, NM(1175), Value(t226576), SITE(144766)); t226576; });
(void)({ const double t226577 = 1.0; set(self, NM(2618), Value(t226577), SITE(144767)); t226577; });
return self;
}
// steer 138031
Value w15708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_88536 = c[0]; 
if (truthy(get(self, NM(2263), SITE(146071)))) {
(void)(side7_88536 = Value((-num(side7_88536))));
}
if (truthy(({ const bool t227832 = !truthy(get(self, NM(308), SITE(146072))); t227832 ? Value(t227832) : get(self, NM(2619), SITE(146073)); }))) {
return Value(false);
}
Value T4_88537 = get(({ const Value t227833[] = {get(self, NM(308), SITE(146074))}; call(G.liveOf_1445, undefined, t227833, uint32_t(1)); }), NM(686), SITE(146075)); Value H5_88538 = get(T4_88537, NM(657), SITE(146076)); Value D9_88539 = get(self, NM(859), SITE(146077)); Value hand5_88540 = ({ const Value t227836 = get(H5_88538, NM(84), SITE(146078)); !truthy(t227836) ? t227836 : ({ const Value t227835 = ({ const Value t227834 = get(self, NM(2236), SITE(146079)); !truthy(t227834) ? t227834 : get(self, NM(1449), SITE(146080)); }); truthy(t227835) ? t227835 : get(T4_88537, NM(271), SITE(146081)); }); }); Value over18_88541 = (truthy(hand5_88540) ? Value(less(get(H5_88538, NM(632), SITE(146082)), Value(0.5), 1)) : ({ const Value t227837 = self; invoke(t227837, NM(1747), SITE(146083), nullptr, uint32_t(0)); }));
Value q2_88542 = ({ const Value t227838[] = {D9_88539, side7_88536, over18_88541, hand5_88540}; call(G.wish_4062, undefined, t227838, uint32_t(4)); });
if (!equal(q2_88542, null)) {
{
if (truthy(q2_88542)) {
(void)({ const bool t227839 = true; set(self, NM(2244), Value(t227839), SITE(146084)); t227839; });
}
return q2_88542;
}
}
return ({ const Value t227840 = T4_88537; ({ const Value t227841[] = {side7_88536}; invoke(t227840, NM(631), SITE(146085), t227841, uint32_t(1)); }); });
}
// peak3 138451
Value f15753(Value X_88768, Value y2_88769, Value x_88689) { 
(void)f15751(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_88768, y2_88769, x_88689);
(void)f15751(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_88768, y2_88769, x_88689);
return undefined;
}
Value w15753(const Call& c) { (void)c; const Value x_88689 = c.fn->held_()[0]; return Value(f15753(c[0], c[1], x_88689)); }
// beat2 138868
Value w15810(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_88896 = c[0]; 
return Value((Jmod((num(get(self, NM(807), SITE(147514))) * num(f3_88896)), 1.0) < 0.5));
}
// function 138939
Value w15815(const Call& c) { (void)c;      
return undefined;
}
// a 139624
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value i_88980 = c[0]; 
return ({ Value t229188 = (truthy(({ const Value t229184 = regex(TX(13801), ""); ({ const Value t229185[] = {({ const Value t229186[] = {i_88980}; call(G.carName_4141, undefined, t229186, uint32_t(1)); })}; invoke(t229184, NM(357), SITE(147597), t229185, uint32_t(1)); }); })) ? TX(13797) : TX(13798)); add(t229188, ({ const Value t229187[] = {i_88980}; call(G.carName_4141, undefined, t229187, uint32_t(1)); })); });
}
// edgeOf3 139703
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value id_88992 = c[0]; Value m3_88993 = c[1]; Value s2_88994 = c[2]; 
return Value(({ double t229220 = ({ double t229218 = (num(element(G.EDGE3_4179, id_88992)) - 0.08); (t229218 + (0.07 * num(({ const Value t229217 = get(m3_88993, NM(2008), SITE(147619)); truthy(t229217) ? t229217 : Value(0.0); })))); }); (t229220 + (0.02 * Jmin(6.0, num(({ const Value t229219 = get(get(s2_88994, NM(1815), SITE(147620)), NM(1663), SITE(147621)); truthy(t229219) ? t229219 : Value(0.0); }))))); }));
}
// cap2 139711
Value w15856(const Call& c) { (void)c;     Value t_88998 = c[0]; 
return (truthy(t_88998) ? ({ Value t229224 = ({ const Value t229221 = element(t_88998, 0.0); invoke(t229221, NM(1500), SITE(147625), nullptr, uint32_t(0)); }); add(t229224, ({ const Value t229222 = t_88998; ({ const Value t229223[] = {Value(1.0)}; invoke(t229222, NM(358), SITE(147626), t229223, uint32_t(1)); }); })); }) : t_88998);
}
// function 139848
Value w15889(const Call& c) { (void)c;     Value x_89064 = c[0]; Value y_89065 = c[1]; 
return Value((num(x_89064) - num(y_89065)));
}
// learn 139968
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89116 = c[0]; Value k_89117 = c[1]; 
if (!truthy(get(car3_89116, NM(1842), SITE(147782)))) {
(void)({ const Value t229433 = ({ const Value t229428[] = {({ const Value t229429[] = {({ Value t229432 = ({ const Value t229430 = get(car3_89116, NM(1863), SITE(147783)); truthy(t229430) ? t229430 : Value(0.0); }); add(t229432, Value(((100.0 - num(({ const Value t229431 = get(car3_89116, NM(1863), SITE(147784)); truthy(t229431) ? t229431 : Value(0.0); }))) * num(k_89117)))); }), Value(0.0), Value(100.0)}; call(G.clamp28_4120, undefined, t229429, uint32_t(3)); })}; call(G.r2_4121, undefined, t229428, uint32_t(1)); }); set(car3_89116, NM(1863), t229433, SITE(147785)); t229433; });
}
return undefined;
}
// title 140361
Value w15967(const Call& c) { (void)c;      
return TX(13840);
}
// pits 142346
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89682 = c[0]; 
Value e_89683 = get(s2_89682, NM(1899), SITE(149388)); Value c2_89684 = ({ const Value t231260[] = {s2_89682}; call(G.carOf_4295, undefined, t231260, uint32_t(1)); }); Value g_89685 = Value(array()); Value l_89686 = ({ const Value t231261[] = {({ const Value t231262 = c2_89684; truthy(t231262) ? t231262 : made(SHAPE(738), {Value(array())}); }), get(e_89683, NM(1308), SITE(149389))}; call(G.lastRuns_4213, undefined, t231261, uint32_t(2)); }); Value facts_89687 = listed({listed({(truthy(get(e_89683, NM(939), SITE(149390))) ? TX(14201) : TX(14202)), (truthy(get(e_89683, NM(939), SITE(149396))) ? glue({Value(Jmax(1.0, num(get(e_89683, NM(40), SITE(149391))))), TX(2564), get(e_89683, NM(939), SITE(149392))}) : (equal(get(e_89683, NM(9), SITE(149395)), TX(3009)) ? glue({get(e_89683, NM(1431), SITE(149393)), TX(14203)}) : glue({get(e_89683, NM(1958), SITE(149394)), TX(14203)})))}), listed({TX(3361), ({ const Value t231263[] = {get(s2_89682, NM(861), SITE(149397))}; call(G.money_4124, undefined, t231263, uint32_t(1)); })})});
if (truthy(c2_89684)) {
(void)({ const Value t231264 = facts_89687; ({ const Value t231265[] = {listed({TX(2716), ({ const Value t231266[] = {get(c2_89684, NM(1780), SITE(149398))}; call(G.cond_4332, undefined, t231266, uint32_t(1)); })}), listed({TX(14204), add(Value(Jround(num(get(get(c2_89684, NM(1824), SITE(149399)), NM(37), SITE(149400))))), TX(4424))})}; invoke(t231264, NM(5), SITE(149401), t231265, uint32_t(2)); }); });
}
if (equal(get(e_89683, NM(1622), SITE(149402)), TX(3078))) {
return made(SHAPE(2267), {TX(3061), TX(14205), ({ const Value t231270 = glue({get(e_89683, NM(1994), SITE(149403)), TX(335), ({ const Value t231268 = ({ const Value t231267 = get(e_89683, NM(1948), SITE(149404)); truthy(t231267) ? t231267 : Value(array()); }); ({ const Value t231269[] = {TX(335)}; invoke(t231268, NM(42), SITE(149405), t231269, uint32_t(1)); }); })}); invoke(t231270, NM(1034), SITE(149406), nullptr, uint32_t(0)); }), ({ Arr* t231271 = array(2); spread(t231271, ({ const Value t231272[] = {e_89683}; call(G.ran_4330, undefined, t231272, uint32_t(1)); })); spread(t231271, facts_89687); Value{t231271}; }), listed({made(SHAPE(631), {TX(26), listed({({ const Value t231273[] = {TX(14206), listed({TX(4493)}), made(SHAPE(2268), {Value(true), ({ const Value t231274[] = {s2_89682, e_89683}; call(G.roundPay_4317, undefined, t231274, uint32_t(2)); })})}; call(G.ch_4333, undefined, t231273, uint32_t(3)); }), ({ const Value t231275[] = {TX(14207), listed({TX(3796)}), ({ Obj* t231276 = object(2); copyInto(t231276, ({ const Value t231277[] = {s2_89682}; call(G.homeSum_4316, undefined, t231277, uint32_t(1)); })); t231276->put(NM(592), TX(14208)); Value{t231276}; })}; call(G.ch_4333, undefined, t231275, uint32_t(3)); })})})})});
}
if ((equal(get(e_89683, NM(1622), SITE(149407)), TX(3085)) || equal(get(e_89683, NM(1622), SITE(149408)), TX(3086)))) {
return made(SHAPE(2267), {TX(3061), (truthy(get(e_89683, NM(1989), SITE(149409))) ? TX(14209) : TX(14210)), ({ const Value t231282 = glue({({ const Value t231278 = get(e_89683, NM(1994), SITE(149410)); truthy(t231278) ? t231278 : TX(26); }), TX(335), ({ const Value t231280 = ({ const Value t231279 = get(e_89683, NM(1948), SITE(149411)); truthy(t231279) ? t231279 : Value(array()); }); ({ const Value t231281[] = {TX(335)}; invoke(t231280, NM(42), SITE(149412), t231281, uint32_t(1)); }); })}); invoke(t231282, NM(1034), SITE(149413), nullptr, uint32_t(0)); }), ({ Arr* t231283 = array(2); spread(t231283, ({ const Value t231284[] = {e_89683}; call(G.ran_4330, undefined, t231284, uint32_t(1)); })); spread(t231283, facts_89687); Value{t231283}; }), listed({made(SHAPE(631), {TX(26), ({ Arr* t231285 = array(2); spread(t231285, (truthy(get(e_89683, NM(1995), SITE(149417))) ? listed({({ const Value t231286[] = {TX(14211), listed({TX(14212)}), made(SHAPE(2269), {get(e_89683, NM(1959), SITE(149414)), Value(({ Value t231287 = get(s2_89682, NM(861), SITE(149415)); less(t231287, get(e_89683, NM(1959), SITE(149416)), 3); })), TX(14213)})}; call(G.ch_4333, undefined, t231286, uint32_t(3)); })}) : Value(array()))); t231285->push(({ const Value t231288[] = {TX(14214), listed({TX(3796)}), ({ Obj* t231289 = object(2); copyInto(t231289, ({ const Value t231290[] = {s2_89682}; call(G.homeSum_4316, undefined, t231290, uint32_t(1)); })); t231289->put(NM(1852), Value((!truthy(get(e_89683, NM(1995), SITE(149418))) || ({ Value t231291 = get(s2_89682, NM(861), SITE(149419)); less(t231291, get(e_89683, NM(1959), SITE(149420)), 0); })))); Value{t231289}; })}; call(G.ch_4333, undefined, t231288, uint32_t(3)); })); Value{t231285}; })})})});
}
if (truthy(({ const Value t231292 = get(e_89683, NM(1967), SITE(149421)); !truthy(t231292) ? t231292 : get(e_89683, NM(1968), SITE(149422)); }))) {
{
Value p_89690 = (truthy(get(e_89683, NM(1976), SITE(149424))) ? null : ({ const Value t231293[] = {s2_89682, get(e_89683, NM(1967), SITE(149423))}; call(G.person5_4222, undefined, t231293, uint32_t(2)); })); Value r_89691 = ({ Value t231294 = G.RIVALS_4178; element(t231294, get(e_89683, NM(1967), SITE(149425))); }); Value m3_89692 = ({ Value t231295 = get(s2_89682, NM(1841), SITE(149426)); element(t231295, get(e_89683, NM(1967), SITE(149427))); });
(void)({ const Value t231296 = g_89685; ({ const Value t231297[] = {made(SHAPE(2270), {get(get(e_89683, NM(1968), SITE(149428)), NM(302), SITE(149429)), (truthy(get(e_89683, NM(1976), SITE(149432))) ? ({ const Value t231298[] = {get(e_89683, NM(1976), SITE(149430))}; call(G.carName_4141, undefined, t231298, uint32_t(1)); }) : ({ const Value t231299[] = {s2_89682, get(e_89683, NM(1967), SITE(149431))}; call(G.nameOf_4223, undefined, t231299, uint32_t(2)); })), (truthy(get(e_89683, NM(1976), SITE(149437))) ? ({ const Value t231300[] = {get(e_89683, NM(1976), SITE(149433))}; call(G.carName_4141, undefined, t231300, uint32_t(1)); }) : glue({({ const Value t231301[] = {s2_89682, get(e_89683, NM(1967), SITE(149434))}; call(G.nameOf_4223, undefined, t231301, uint32_t(2)); }), TX(2677), ({ const Value t231302[] = {get(get(e_89683, NM(1968), SITE(149435)), NM(302), SITE(149436))}; call(G.carName_4141, undefined, t231302, uint32_t(1)); })})), ({ const Value t231314 = glue({(truthy(r_89691) ? add(get(r_89691, NM(92), SITE(149438)), TX(335)) : TX(26)), (truthy(get(e_89683, NM(1920), SITE(149442))) ? glue({(truthy(get(e_89683, NM(59), SITE(149439))) ? TX(14215) : TX(14216)), TX(335), ({ const Value t231303[] = {get(get(e_89683, NM(1968), SITE(149440)), NM(1921), SITE(149441))}; call(G.sec4_4126, undefined, t231303, uint32_t(1)); }), TX(2582)}) : TX(26)), (truthy(({ const Value t231305 = m3_89692; !truthy(t231305) ? t231305 : ({ Value t231304 = get(m3_89692, NM(32), SITE(149446)); add(t231304, get(m3_89692, NM(330), SITE(149447))); }); })) ? glue({TX(14160), get(m3_89692, NM(330), SITE(149443)), TX(2677), (equal(get(r_89691, NM(3593), SITE(149444)), TX(1360)) ? TX(13804) : TX(13805)), TX(335), get(m3_89692, NM(32), SITE(149445)), TX(2582)}) : TX(26)), (truthy(({ const Value t231312 = ({ Value t231310; t231310 = ({ const Value t231311 = m3_89692; if (t231311.none()) goto L231309; get(t231311, NM(1912), SITE(149449)); }); L231309: t231310; }); !truthy(t231312) ? t231312 : get(e_89683, NM(1920), SITE(149450)); })) ? glue({({ const Value t231306[] = {({ const Value t231307[] = {r_89691}; call(G.he_4186, undefined, t231307, uint32_t(1)); })}; call(G.cap2_4188, undefined, t231306, uint32_t(1)); }), TX(14217), ({ const Value t231308[] = {r_89691}; call(G.he_4186, undefined, t231308, uint32_t(1)); }), TX(14218), (less(get(r_89691, NM(59), SITE(149448)), Value(0.04), 1) ? TX(1980) : TX(14219)), TX(2621)}) : TX(26)), ({ const Value t231313 = get(e_89683, NM(1980), SITE(149451)); truthy(t231313) ? t231313 : TX(26); })}); invoke(t231314, NM(1034), SITE(149452), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t231296, NM(5), SITE(149453), t231297, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t231318 = ({ const Value t231316 = ({ const Value t231315 = c2_89684; !truthy(t231315) ? t231315 : Value(!truthy(get(c2_89684, NM(1842), SITE(149454)))); }); !truthy(t231316) ? t231316 : Value(!truthy(get(e_89683, NM(1012), SITE(149455)))); }); !truthy(t231318) ? t231318 : ({ const Value t231317 = get(get(c2_89684, NM(645), SITE(149456)), NM(1918), SITE(149457)); truthy(t231317) ? t231317 : get(get(c2_89684, NM(645), SITE(149458)), NM(1803), SITE(149459)); }); }))) {
(void)({ const Value t231319 = g_89685; ({ const Value t231320[] = {made(SHAPE(2271), {TX(14220), TX(26), ({ const Value t231321[] = {c2_89684}; call(G.tuneLimits_4309, undefined, t231321, uint32_t(1)); }), ({ const Value t231322[] = {s2_89682, c2_89684}; call(G.dials_4322, undefined, t231322, uint32_t(2)); })})}; invoke(t231319, NM(5), SITE(149460), t231320, uint32_t(1)); }); });
}
if (less(get(e_89683, NM(1958), SITE(149461)), Value(0.0), 1)) {
(void)({ const Value t231323 = g_89685; ({ const Value t231324[] = {made(SHAPE(634), {(equal(get(e_89683, NM(9), SITE(149462)), TX(2981)) ? TX(14221) : TX(14222)), ({ const Value t231329 = get(e_89683, NM(1994), SITE(149463)); truthy(t231329) ? t231329 : (truthy(lengthOf(l_89686, SITE(149466))) ? glue({TX(14223), ({ const Value t231327 = ({ const Value t231325 = l_89686; ({ const Value t231326[] = {Value(function(w16212, "", 1, {}, 2))}; invoke(t231325, NM(41), SITE(149464), t231326, uint32_t(1)); }); }); ({ const Value t231328[] = {TX(2677)}; invoke(t231327, NM(42), SITE(149465), t231328, uint32_t(1)); }); }), TX(2621)}) : TX(14224)); }), listed({({ const Value t231330[] = {(equal(get(e_89683, NM(9), SITE(149467)), TX(2981)) ? TX(14225) : TX(14226)), listed({TX(3081)}), made(SHAPE(2259), {glue({get(e_89683, NM(1958), SITE(149468)), TX(14227)}), Value((equal(get(e_89683, NM(9), SITE(149469)), TX(2981)) || !truthy(lengthOf(l_89686, SITE(149470)))))})}; call(G.ch_4333, undefined, t231330, uint32_t(3)); })})})}; invoke(t231323, NM(5), SITE(149471), t231324, uint32_t(1)); }); });
}
Value byEar_89688 = ({ const Value t231335 = get(e_89683, NM(1294), SITE(149472)); !truthy(t231335) ? t231335 : Value(less(({ const Value t231334 = ({ Value t231332; t231332 = ({ const Value t231333 = c2_89684; if (t231333.none()) goto L231331; get(t231333, NM(1863), SITE(149473)); }); L231331: t231332; }); truthy(t231334) ? t231334 : Value(0.0); }), Value(45.0), 3)); }); Value look7_89689 = ({ const Value t231336[] = {TX(14228), listed({TX(14229), TX(1965)}), made(SHAPE(636), {glue({(less(({ const Value t231340 = ({ Value t231338; t231338 = ({ const Value t231339 = c2_89684; if (t231339.none()) goto L231337; get(t231339, NM(1863), SITE(149474)); }); L231337: t231338; }); truthy(t231340) ? t231340 : Value(0.0); }), Value(70.0), 3) ? TX(14230) : TX(14231)), TX(14232)})})}; call(G.ch_4333, undefined, t231336, uint32_t(3)); });
if (truthy(({ const Value t231341 = byEar_89688; !truthy(t231341) ? t231341 : Value(!truthy(get(e_89683, NM(1915), SITE(149475)))); }))) {
(void)({ const Value t231342 = g_89685; ({ const Value t231343[] = {made(SHAPE(634), {TX(14233), TX(14234), listed({look7_89689})})}; invoke(t231342, NM(5), SITE(149476), t231343, uint32_t(1)); }); });
}
if (truthy(({ const Value t231344 = get(e_89683, NM(1294), SITE(149477)); !truthy(t231344) ? t231344 : Value(!truthy(get(e_89683, NM(1791), SITE(149478)))); }))) {
(void)({ const Value t231345 = g_89685; ({ const Value t231346[] = {made(SHAPE(634), {TX(14235), TX(14236), ({ Arr* t231347 = array(4); t231347->push(({ const Value t231348[] = {TX(14237), listed({TX(14229), TX(14072)}), made(SHAPE(636), {TX(14238)})}; call(G.ch_4333, undefined, t231348, uint32_t(3)); })); spread(t231347, (truthy(byEar_89688) ? Value(array()) : listed({look7_89689}))); t231347->push(({ const Value t231349[] = {TX(14239), listed({TX(14229), TX(4661)}), made(SHAPE(636), {TX(14240)})}; call(G.ch_4333, undefined, t231349, uint32_t(3)); })); t231347->push(({ const Value t231350[] = {glue({TX(14241), element(({ const Value t231352 = ({ const Value t231351[] = {s2_89682, get(e_89683, NM(1967), SITE(149479))}; call(G.nameOf_4223, undefined, t231351, uint32_t(2)); }); ({ const Value t231353[] = {TX(335)}; invoke(t231352, NM(45), SITE(149480), t231353, uint32_t(1)); }); }), 0.0)}), listed({TX(14229), TX(13238)}), made(SHAPE(636), {TX(14242)})}; call(G.ch_4333, undefined, t231350, uint32_t(3)); })); Value{t231347}; })})}; invoke(t231345, NM(5), SITE(149481), t231346, uint32_t(1)); }); });
}
if (equal(get(e_89683, NM(9), SITE(149482)), TX(3009))) {
(void)({ const Value t231354 = g_89685; ({ const Value t231355[] = {made(SHAPE(634), {TX(14243), glue({({ const Value t231356[] = {get(e_89683, NM(733), SITE(149483)), Value(3.0)}; call(G.sec4_4126, undefined, t231356, uint32_t(2)); }), TX(2582), ({ const Value t231357 = get(e_89683, NM(1994), SITE(149484)); truthy(t231357) ? t231357 : TX(26); })}), listed({({ const Value t231358[] = {TX(14244), listed({TX(1931)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4333, undefined, t231358, uint32_t(3)); })})})}; invoke(t231354, NM(5), SITE(149485), t231355, uint32_t(1)); }); });
} else {
if (!equal(get(e_89683, NM(9), SITE(149486)), TX(2981))) {
{
if (truthy(get(e_89683, NM(59), SITE(149487)))) {
(void)({ const Value t231359 = g_89685; ({ const Value t231360[] = {made(SHAPE(634), {TX(14245), (truthy(({ const Value t231367 = lengthOf(l_89686, SITE(149500)); truthy(t231367) ? t231367 : Value(!truthy(get(e_89683, NM(1958), SITE(149501)))); })) ? glue({TX(14246), ({ const Value t231361[] = {get(e_89683, NM(1921), SITE(149488))}; call(G.sec4_4126, undefined, t231361, uint32_t(1)); }), TX(14247), ({ const Value t231362[] = {get(get(e_89683, NM(1968), SITE(149489)), NM(1921), SITE(149490))}; call(G.sec4_4126, undefined, t231362, uint32_t(1)); }), TX(2582), (({ Value t231366 = get(e_89683, NM(1921), SITE(149497)); equal(t231366, get(get(e_89683, NM(1968), SITE(149498)), NM(1921), SITE(149499))); }) ? TX(14248) : glue({(({ Value t231363 = get(e_89683, NM(1921), SITE(149491)); less(t231363, get(get(e_89683, NM(1968), SITE(149492)), NM(1921), SITE(149493)), 1); }) ? TX(14249) : TX(14250)), TX(335), ({ const Value t231364[] = {Value(std::fabs(({ Value t231365 = get(e_89683, NM(1921), SITE(149494)); (num(t231365) - num(get(get(e_89683, NM(1968), SITE(149495)), NM(1921), SITE(149496)))); })))}; call(G.sec4_4126, undefined, t231364, uint32_t(1)); }), TX(14251)}))}) : TX(14252)), listed({({ const Value t231368[] = {TX(14253), listed({TX(1931)}), made(SHAPE(2272), {Value((!!truthy(lengthOf(l_89686, SITE(149502))) || !truthy(get(e_89683, NM(1958), SITE(149503)))))})}; call(G.ch_4333, undefined, t231368, uint32_t(3)); })})})}; invoke(t231359, NM(5), SITE(149504), t231360, uint32_t(1)); }); });
} else {
if (truthy(get(e_89683, NM(1920), SITE(149505)))) {
{
Value x_89694 = ({ const Value t231369[] = {c2_89684, get(e_89683, NM(1308), SITE(149506))}; call(G.expected_4214, undefined, t231369, uint32_t(2)); }); double sp_89695 = (less(lengthOf(l_89686, SITE(149509)), Value(2.0), 1) ? std::sqrt(({ Value t231373 = ({ const Value t231370[] = {({ const Value t231371 = l_89686; ({ const Value t231372[] = {Value(function(w16213, "", 1, {l_89686}, 2))}; invoke(t231371, NM(41), SITE(149507), t231372, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t231370, uint32_t(1)); }); (num(t231373) / num(lengthOf(l_89686, SITE(149508)))); })) : 0.06);
(void)({ const Value t231374 = g_89685; ({ const Value t231375[] = {made(SHAPE(2273), {TX(14254), glue({(truthy(lengthOf(l_89686, SITE(149512))) ? glue({TX(14255), ({ const Value t231378 = ({ const Value t231376 = l_89686; ({ const Value t231377[] = {Value(function(w16215, "", 1, {}, 2))}; invoke(t231376, NM(41), SITE(149510), t231377, uint32_t(1)); }); }); ({ const Value t231379[] = {TX(2677)}; invoke(t231378, NM(42), SITE(149511), t231379, uint32_t(1)); }); }), TX(2621)}) : TX(14256)), TX(14257)}), made(SHAPE(2274), {get(e_89683, NM(1921), SITE(149513)), Value(0.01)}), listed({f16214(Value((num(x_89694) - (sp_89695 * 0.8))), TX(14258), TX(14259), e_89683), ({ Obj* t231380 = object(2); copyInto(t231380, f16214(x_89694, TX(14260), TX(14261), e_89683)); t231380->put(NM(1852), Value(true)); Value{t231380}; }), f16214(add(x_89694, Value((sp_89695 * 1.2))), TX(14262), TX(14263), e_89683)})})}; invoke(t231374, NM(5), SITE(149514), t231375, uint32_t(1)); }); });
}
} else {
(void)({ const Value t231381 = g_89685; ({ const Value t231382[] = {made(SHAPE(634), {TX(14264), (truthy(get(e_89683, NM(903), SITE(149518))) ? glue({(less(get(e_89683, NM(903), SITE(149516)), Value(0.0), 1) ? TX(14249) : glue({({ const Value t231383[] = {s2_89682, get(e_89683, NM(1967), SITE(149515))}; call(G.nameOf_4223, undefined, t231383, uint32_t(2)); }), TX(14265)})), TX(335), ({ const Value t231384[] = {Value(std::fabs(num(get(e_89683, NM(903), SITE(149517)))))}; call(G.sec4_4126, undefined, t231384, uint32_t(1)); }), TX(14251)}) : TX(14266)), listed({({ const Value t231385[] = {TX(14253), listed({TX(1931)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4333, undefined, t231385, uint32_t(3)); })})})}; invoke(t231381, NM(5), SITE(149519), t231382, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t231386 = g_89685; ({ const Value t231387[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231388[] = {(equal(get(e_89683, NM(9), SITE(149520)), TX(2981)) ? TX(14214) : TX(14267)), listed({TX(3796)}), ({ Obj* t231389 = object(2); copyInto(t231389, ({ const Value t231390[] = {s2_89682}; call(G.homeSum_4316, undefined, t231390, uint32_t(1)); })); t231389->put(NM(592), ((equal(get(e_89683, NM(9), SITE(149521)), TX(2981)) || !truthy(get(e_89683, NM(939), SITE(149522)))) ? TX(26) : TX(14268))); Value{t231389}; })}; call(G.ch_4333, undefined, t231388, uint32_t(3)); })})})}; invoke(t231386, NM(5), SITE(149523), t231387, uint32_t(1)); }); });
return made(SHAPE(2267), {TX(3061), get(e_89683, NM(18), SITE(149524)), ({ const Value t231395 = ({ Value t231392; t231392 = ({ const Value t231393 = get(e_89683, NM(1948), SITE(149525)); if (t231393.none()) goto L231391; ({ const Value t231394[] = {TX(335)}; invoke(t231393, NM(42), SITE(149526), t231394, uint32_t(1)); }); }); L231391: t231392; }); truthy(t231395) ? t231395 : TX(26); }), facts_89687, g_89685});
}
// function 142397
Value w16247(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89757 = c[0]; 
return ({ const Value t231613[] = {c3_89757}; call(G.winterCar_4321, undefined, t231613, uint32_t(1)); });
}
// one7 142446
Value f16282(Value v_89817, Value n3_89818, Value c2_89814, Value now3_89815, Value s2_89812) { Globals& G = *now_; 
return ({ const Value t231953[] = {n3_89818, listed({TX(777), get(c2_89814, NM(1), SITE(150041)), v_89817}), made(SHAPE(2299), {({ const Value t231954[] = {get(c2_89814, NM(302), SITE(150042)), v_89817}; call(G.sprayPrice_4205, undefined, t231954, uint32_t(2)); }), v_89817, (equal(v_89817, now3_89815) ? TX(13899) : (truthy(({ const Value t231957 = get(c2_89814, NM(1804), SITE(150043)); truthy(t231957) ? t231957 : Value(({ Value t231956 = get(c2_89814, NM(901), SITE(150044)); less(t231956, ({ const Value t231955[] = {s2_89812}; call(G.stamp2_4217, undefined, t231955, uint32_t(1)); }), 1); })); })) ? TX(2631) : TX(26)))})}; call(G.ch_4333, undefined, t231953, uint32_t(3)); });
}
// h2 142490
Value w16320(const Call& c) { (void)c;     Value s2_89878 = c[0]; 
return ({ const Value t232186 = Value(toStr(({ const Value t232185 = s2_89878; !t232185.none() ? t232185 : TX(26); }))); ({ const Value t232187[] = {regex(TX(13321), "g"), Value(function(w16321, "", 1, {}, 2))}; invoke(t232186, NM(1653), SITE(150297), t232187, uint32_t(2)); }); });
}
// function 142777
Value w16369(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_90031 = c.fn->held_()[0];   
return ({ const Value t232630 = get(self, NM(341), SITE(150920)); !truthy(t232630) ? t232630 : ({ const Value t232628 = host4_90031; ({ const Value t232629[] = {TX(1155), made(SHAPE(59), {Value(true)})}; invoke(t232628, NM(2174), SITE(150921), t232629, uint32_t(2)); }); }); });
}
// kettle 144039
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4440;
}
// state 144924
Value w16636(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90647 = c[0]; Value s2_90648 = c[1]; Value r_90649 = c[2]; Value touch2_90650 = c[3]; Value n3_90651 = c[4]; 
Value cold3_90652 = ({ const Value t234139 = ({ const Value t234138 = ({ const Value t234137 = get(get(shop2_90647, NM(659), SITE(152201)), NM(954), SITE(152202)); truthy(t234137) ? t234137 : get(get(shop2_90647, NM(321), SITE(152203)), NM(1592), SITE(152204)); }); truthy(t234138) ? t234138 : get(get(shop2_90647, NM(540), SITE(152205)), NM(1148), SITE(152206)); }); truthy(t234139) ? t234139 : Value(!truthy(get(get(shop2_90647, NM(540), SITE(152207)), NM(907), SITE(152208)))); }); Value G14_90653 = get(shop2_90647, NM(540), SITE(152209)); Value run9_90654 = get(shop2_90647, NM(100), SITE(152210)); double x_90655 = (truthy(get(G14_90653, NM(660), SITE(152215))) ? ({ Value t234140 = get(G14_90653, NM(1805), SITE(152211)); Jmax(num(t234140), num(add(get(G14_90653, NM(171), SITE(152212)), Value(0.3)))); }) : ({ Value t234141 = add(get(G14_90653, NM(1805), SITE(152213)), Value(0.1)); Jmin(num(t234141), (num(get(G14_90653, NM(646), SITE(152214))) - 0.35)); })); Value lid6_90656 = ({ const bool t234143 = (!truthy(cold3_90652) && !truthy(get(get(shop2_90647, NM(659), SITE(152216)), NM(567), SITE(152217)))); !t234143 ? Value(t234143) : ({ const Value t234142[] = {shop2_90647, Value(x_90655)}; call(G.lidAt_4462, undefined, t234142, uint32_t(2)); }); });
if (truthy(({ const Value t234144 = run9_90654; !truthy(t234144) ? t234144 : Value(!truthy(get(get(shop2_90647, NM(321), SITE(152218)), NM(1592), SITE(152219)))); }))) {
(void)({ const double t234145 = 1.0; set(get(shop2_90647, NM(321), SITE(152220)), NM(1592), Value(t234145), SITE(152221)); t234145; });
}
if ((equal(({ Value t234147; t234147 = ({ const Value t234148 = run9_90654; if (t234148.none()) goto L234146; get(t234148, NM(1), SITE(152222)); }); L234146: t234147; }), TX(2562)) && ({ Value t234149 = get(run9_90654, NM(827), SITE(152223)); less(t234149, Value((num(get(run9_90654, NM(11), SITE(152224))) - 0.5)), 1); }))) {
(void)({ const double t234150 = 0.0; set(get(shop2_90647, NM(321), SITE(152225)), NM(1592), Value(t234150), SITE(152226)); t234150; });
}
return made(SHAPE(2338), {(equal(r_90649, TX(14719)) ? TX(3660) : (truthy(({ const Value t234151 = lid6_90656; !truthy(t234151) ? t234151 : Value(!truthy(run9_90654)); })) ? TX(1120) : TX(3660))), ({ const Value t234153 = lid6_90656; !truthy(t234153) ? t234153 : ({ Arr* t234152 = array(2); t234152->push(Value(x_90655)); spread(t234152, lid6_90656); Value{t234152}; }); }), Value((less(({ const Value t234154[] = {TX(3660)}; call(touch2_90650, undefined, t234154, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t234155[] = {TX(921)}; call(touch2_90650, undefined, t234155, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t234156[] = {TX(3658)}; call(touch2_90650, undefined, t234156, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t234157[] = {TX(3650)}; call(touch2_90650, undefined, t234157, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t234158[] = {TX(14720)}; call(n3_90651, undefined, t234158, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t234159[] = {TX(14721)}; call(n3_90651, undefined, t234159, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t234160[] = {TX(14720)}; call(touch2_90650, undefined, t234160, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t234161[] = {TX(14721)}; call(touch2_90650, undefined, t234161, uint32_t(1)); })) / 4.0)))), Value((equal(r_90649, TX(32)) || (less(({ const Value t234162[] = {TX(3653)}; call(touch2_90650, undefined, t234162, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t234163[] = {TX(3653)}; call(n3_90651, undefined, t234163, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_90649, TX(1596))), (equal(r_90649, TX(6681)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_90649, TX(6727))), Value(equal(r_90649, TX(14719))), Value(equal(r_90649, TX(14722))), Value(less(({ const Value t234164[] = {TX(14723)}; call(touch2_90650, undefined, t234164, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_90649, TX(14722))), Value(equal(r_90649, TX(3614))), Value(equal(r_90649, TX(14724))), Value(equal(r_90649, TX(14725))), Value(0.0)});
}
// at 145142
Value w16671(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_90738 = c.fn->held_()[0]; const Value w_90737 = c.fn->held_()[1]; const Value P14_90735 = c.fn->held_()[2];  Value t_90739 = c[0]; 
double u_90740 = ({ Value t234367 = ({ const Value t234365[] = {t_90739, add(t0_90738, Value(0.2)), add(t0_90738, Value(0.9))}; call(G.S17_4419, undefined, t234365, uint32_t(3)); }); (num(t234367) * (1.0 - num(({ const Value t234366[] = {t_90739, add(t0_90738, Value(2.4)), add(t0_90738, Value(3.0))}; call(G.S17_4419, undefined, t234366, uint32_t(3)); })))); });
return made(SHAPE(2344), {({ const Value t234368 = w_90737; ({ const Value t234369[] = {t_90739}; invoke(t234368, NM(6), SITE(152373), t234369, uint32_t(1)); }); }), ((u_90740 > 0.02) ? listed({Value(function(w16672, "", 1, {P14_90735, Value(u_90740)}, 2))}) : Value(array()))});
}
// at 146707
Value w16899(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91197 = c.fn->held_()[0]; const Value w_91195 = c.fn->held_()[1]; const Value P14_91194 = c.fn->held_()[2];  Value t_91198 = c[0]; 
Value u_91199 = ({ const Value t235723[] = {Value(((num(t_91198) - num(t0_91197)) / 1.6))}; call(G.clamp36_4503, undefined, t235723, uint32_t(1)); }); double v_91200 = (num(t_91198) - num(t0_91197));
return made(SHAPE(2350), {({ const Value t235724 = w_91195; ({ const Value t235725[] = {t_91198}; invoke(t235724, NM(6), SITE(153390), t235725, uint32_t(1)); }); }), (truthy(({ const Value t235726[] = {t_91198, t0_91197, add(t0_91197, Value(2.2))}; call(G.on5_4509, undefined, t235726, uint32_t(3)); })) ? listed({Value(function(w16900, "", 1, {P14_91194, u_91199, Value(v_91200)}, 2))}) : Value(array()))});
}
// half3 146889
Value w16938(const Call& c) { Globals& G = *now_; (void)c;     Value p_91260 = c[0]; Value t235901 = c[1]; if (t235901.undef()) t235901 = Value(0.5); Value w_91261 = t235901; 
(void)({ const Value t235902 = p_91260; ({ const Value t235903[] = {glue({TX(2295), Value(((-num(w_91261)) / 2.0)), TX(13201), Value(((-num(w_91261)) / 2.0)), TX(335), Value((num(w_91261) * 0.5)), TX(14906), Value((num(w_91261) * 0.52)), TX(1528), Value((num(w_91261) / 2.0)), TX(335), Value((num(w_91261) * 0.5)), TX(335), Value((num(w_91261) / 2.0)), TX(6192)}), TX(4167), G.INK14_4555, Value(0.01)}; invoke(t235902, NM(285), SITE(153502), t235903, uint32_t(4)); }); });
(void)({ const Value t235904 = p_91260; ({ const Value t235905[] = {glue({TX(2295), Value(((-num(w_91261)) / 2.0)), TX(13201), Value(((-num(w_91261)) / 2.0)), TX(335), Value((num(w_91261) * 0.5)), TX(14906), Value((num(w_91261) * 0.52))}), Value(0.0), TX(3782), Value(0.02)}; invoke(t235904, NM(285), SITE(153503), t235905, uint32_t(4)); }); });
for (Walk t235906(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t235906.next();) { const Value t235907 = listOf(t235906.now()); Value a2_91262 = element(t235907, 0.0); Value b_91263 = element(t235907, 1.0); Value r_91264 = element(t235907, 2.0);
(void)({ const Value t235908 = p_91260; ({ const Value t235909[] = {Value(((num(a2_91262) * num(w_91261)) * 2.0)), Value(((num(b_91263) * num(w_91261)) * 2.0)), r_91264, Value((num(r_91264) * 0.8)), TX(14907), Value(0.0)}; invoke(t235908, NM(284), SITE(153504), t235909, uint32_t(6)); }); });
}
return undefined;
}
// still 147103
Value w16971(const Call& c) { Globals& G = *now_; (void)c;     Value x_91355 = c[0]; Value V3_91356 = c[1]; Value P14_91357 = c[2]; Value s2_91358 = c[3]; 
const Value t236233 = V3_91356; needObject(t236233); Value k_91359 = get(t236233, NM(88), SITE(153698)); Value X_91360 = get(t236233, NM(300), SITE(153699)); Value g_91361 = get(t236233, NM(33), SITE(153700)); Value w_91362 = get(t236233, NM(32), SITE(153701)); Value h4_91363 = get(t236233, NM(103), SITE(153702)); Value B8_91364 = get(V3_91356, NM(808), SITE(153703)); Value R3_91365 = ({ const Value t236234[] = {Value(31.0)}; call(G.rng6_4558, undefined, t236234, uint32_t(1)); }); Value p_91366 = ({ const Value t236235[] = {x_91355, k_91359}; construct(G.Pen4_3702, t236235, uint32_t(2)); }); double L2_91367 = (num(w_91362) / num(k_91359));
Value G14_91368 = ({ const Value t236236 = x_91355; ({ const Value t236237[] = {Value(0.0), Value(0.0), Value(0.0), B8_91364}; invoke(t236236, NM(66), SITE(153704), t236237, uint32_t(4)); }); });
(void)({ const Value t236238 = G14_91368; ({ const Value t236239[] = {Value(0.0), TX(14966)}; invoke(t236238, NM(68), SITE(153705), t236239, uint32_t(2)); }); });
(void)({ const Value t236240 = G14_91368; ({ const Value t236241[] = {Value(1.0), TX(14967)}; invoke(t236240, NM(68), SITE(153706), t236241, uint32_t(2)); }); });
(void)({ const Value t236242 = G14_91368; set(x_91355, NM(49), t236242, SITE(153707)); t236242; });
(void)({ const Value t236243 = x_91355; ({ const Value t236244[] = {Value(0.0), Value(0.0), w_91362, B8_91364}; invoke(t236243, NM(73), SITE(153708), t236244, uint32_t(4)); }); });
(void)({ const Value t236245 = p_91366; ({ const Value t236246[] = {Value(0.0), B8_91364, Value(function(w16972, "", 1, {Value(L2_91367), R3_91365}, 2))}; invoke(t236245, NM(6), SITE(153709), t236246, uint32_t(3)); }); });
(void)(G14_91368 = ({ const Value t236247 = x_91355; ({ const Value t236248[] = {Value(0.0), B8_91364, Value(0.0), g_91361}; invoke(t236247, NM(66), SITE(153710), t236248, uint32_t(4)); }); }));
(void)({ const Value t236249 = G14_91368; ({ const Value t236250[] = {Value(0.0), TX(14968)}; invoke(t236249, NM(68), SITE(153711), t236250, uint32_t(2)); }); });
(void)({ const Value t236251 = G14_91368; ({ const Value t236252[] = {Value(1.0), TX(14969)}; invoke(t236251, NM(68), SITE(153712), t236252, uint32_t(2)); }); });
(void)({ const Value t236253 = G14_91368; set(x_91355, NM(49), t236253, SITE(153713)); t236253; });
(void)({ const Value t236254 = x_91355; ({ const Value t236255[] = {Value(0.0), B8_91364, w_91362, Value((num(h4_91363) - num(B8_91364)))}; invoke(t236254, NM(73), SITE(153714), t236255, uint32_t(4)); }); });
{ double n3_91374 = 0.0;
for (; (n3_91374 < (L2_91367 * 110.0)); (n3_91374 = (n3_91374 + 1.0))) {
{
(void)({ const Value t236257 = (less(call(R3_91365, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14970) : TX(14971)); set(x_91355, NM(49), t236257, SITE(153715)); t236257; });
(void)({ const Value t236258 = x_91355; ({ const Value t236259[] = {Value((num(call(R3_91365, undefined, nullptr, uint32_t(0))) * num(w_91362))), add(B8_91364, Value(({ Value t236260 = call(R3_91365, undefined, nullptr, uint32_t(0)); (num(t236260) * (num(h4_91363) - num(B8_91364))); }))), Value(2.2), Value(1.5)}; invoke(t236258, NM(73), SITE(153716), t236259, uint32_t(4)); }); });
}
} }
(void)({ const Value t236261 = TX(14972); set(x_91355, NM(146), t236261, SITE(153717)); t236261; });
for (Walk t236262(listed({Value(0.2), Value(0.04)})); t236262.next();) { Value y_91375 = t236262.now();
{
(void)({ const double t236263 = (0.11 * num(k_91359)); set(x_91355, NM(147), Value(t236263), SITE(153718)); t236263; });
(void)({ const Value t236264 = x_91355; invoke(t236264, NM(148), SITE(153719), nullptr, uint32_t(0)); });
(void)({ const Value t236265 = x_91355; ({ const Value t236266[] = {({ const Value t236267[] = {add(get(P14_91357, NM(454), SITE(153720)), Value(0.3))}; call(X_91360, undefined, t236267, uint32_t(1)); }), Value((num(g_91361) - (num(y_91375) * num(k_91359))))}; invoke(t236265, NM(149), SITE(153721), t236266, uint32_t(2)); }); });
(void)({ const Value t236268 = x_91355; ({ const Value t236269[] = {({ const Value t236270[] = {add(get(P14_91357, NM(127), SITE(153722)), Value(1.0))}; call(X_91360, undefined, t236270, uint32_t(1)); }), Value((num(g_91361) - ((num(y_91375) - 0.05) * num(k_91359)))), add(w_91362, Value(9.0)), Value((num(g_91361) - ((num(y_91375) - 0.16) * num(k_91359))))}; invoke(t236268, NM(157), SITE(153723), t236269, uint32_t(4)); }); });
(void)({ const Value t236271 = x_91355; invoke(t236271, NM(150), SITE(153724), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236272 = TX(14783); set(x_91355, NM(49), t236272, SITE(153725)); t236272; });
(void)({ const Value t236273 = x_91355; ({ const Value t236274[] = {Value(0.0), B8_91364, w_91362, Value((0.03 * num(k_91359)))}; invoke(t236273, NM(73), SITE(153726), t236274, uint32_t(4)); }); });
return undefined;
}
// function 147611
Value w17051(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91597 = c.fn->held_()[0];  Value p2_91598 = c[0]; 
(void)({ const Value t236779 = p2_91598; ({ const Value t236780[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(13163), G.INK14_4555, Value(0.004)}; invoke(t236779, NM(284), SITE(153998), t236780, uint32_t(7)); }); });
(void)({ const Value t236781 = p2_91598; ({ const Value t236782[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15027), Value(0.0)}; invoke(t236781, NM(284), SITE(153999), t236782, uint32_t(6)); }); });
{ double n3_91599 = 0.0;
for (; (n3_91599 < 2.0); (n3_91599 = (n3_91599 + 1.0))) {
(void)({ const Value t236784 = p2_91598; ({ const Value t236785[] = {glue({TX(2295), Value(((-0.04) + (n3_91599 * 0.03))), TX(15028)}), Value(0.0), glue({TX(15029), Value((0.45 + (0.2 * std::sin(({ double t236786 = (num(t_91597) * 5.0); (t236786 + n3_91599); }))))), TX(43)}), Value(0.006)}; invoke(t236784, NM(285), SITE(154000), t236785, uint32_t(4)); }); });
} }
return undefined;
}
// onlooker 148470
Value w17074(const Call& c) { (void)c;     Value t_91685 = c[0]; Value c2_91686 = c[1]; Value d_91687 = c[2]; Value t236888 = c[3]; if (t236888.undef()) t236888 = Value(({ Value t236889 = get(get(c2_91686, NM(540), SITE(154083)), NM(127), SITE(154084)); (num(t236889) - (num(d_91687) * 0.9)); })); Value x_91688 = t236888; 
return ({ Value t236890 = (equal(get(c2_91686, NM(886), SITE(154085)), TX(2707)) ? TX(955) : TX(3060)); Value t236891 = (less(t_91685, Value(7.1), 0) ? listed({listed({Value(0.0), x_91688, TX(952)})}) : listed({listed({Value(7.1), x_91688, TX(952)}), listed({Value(8.9), x_91688, TX(208), Value(object())}), listed({Value(9.6), Value((num(x_91688) - (num(d_91687) * 0.6))), TX(203)}), listed({Value(11.3), Value((num(x_91688) - (num(d_91687) * 0.6))), TX(985)})})); f4697(t_91685, t236890, t236891, made(SHAPE(781), {d_91687, Value(1.0)})); });
}
// half4 148474
Value w17075(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91689 = c[0]; 
return ((!equal(get(a2_91689, NM(1), SITE(154099)), TX(2562)) || less(get(a2_91689, NM(11), SITE(154100)), Value(12.0), 0)) ? a2_91689 : ({ Obj* t236892 = object(9); copyInto(t236892, a2_91689); t236892->put(NM(11), Value(({ Value t236893 = get(a2_91689, NM(11), SITE(154086)); (num(t236893) - G.HALF7_4629); }))); t236892->put(NM(1603), ({ const Value t236894 = get(a2_91689, NM(1603), SITE(154087)); ({ const Value t236895[] = {Value(function(w17076, "", 1, {}, 2))}; invoke(t236894, NM(41), SITE(154088), t236895, uint32_t(1)); }); })); t236892->put(NM(909), ({ const Value t236896 = get(a2_91689, NM(909), SITE(154089)); ({ const Value t236897[] = {Value(function(w17077, "", 1, {}, 2))}; invoke(t236896, NM(41), SITE(154090), t236897, uint32_t(1)); }); })); t236892->put(NM(2051), ({ const Value t236900 = ({ const Value t236898 = get(a2_91689, NM(2051), SITE(154091)); ({ const Value t236899[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t236898, NM(4), SITE(154092), t236899, uint32_t(1)); }); }); ({ const Value t236901[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t236900, NM(41), SITE(154093), t236901, uint32_t(1)); }); })); t236892->put(NM(433), Value(function(w17080, "view", 1, {a2_91689}, 2))); t236892->put(NM(372), ({ const Value t236902 = get(a2_91689, NM(372), SITE(154094)); ({ const Value t236903[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t236902, NM(41), SITE(154095), t236903, uint32_t(1)); }); })); t236892->put(NM(2049), ({ const Value t236906 = ({ const Value t236904 = get(a2_91689, NM(2049), SITE(154096)); ({ const Value t236905[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t236904, NM(4), SITE(154097), t236905, uint32_t(1)); }); }); ({ const Value t236907[] = {Value(function(w17083, "", 1, {}, 2))}; invoke(t236906, NM(41), SITE(154098), t236907, uint32_t(1)); }); })); t236892->put(NM(6), Value(function(w17084, "at", 1, {a2_91689}, 2))); Value{t236892}; }));
}
// function 149593
Value w17258(const Call& c) { (void)c;   const Value I2_92137 = c.fn->held_()[0];  Value q2_92139 = c[0]; 
return element(I2_92137, q2_92139);
}
// function 150166
Value w17343(const Call& c) { (void)c;   const Value V3_92354 = c.fn->held_()[0];  Value q2_92362 = c[0]; 
return Value(((less(({ Value t238965 = get(q2_92362, NM(0), SITE(155953)); add(t238965, get(q2_92362, NM(32), SITE(155954))); }), Value(0.0), 1) && ({ Value t238966 = get(q2_92362, NM(0), SITE(155955)); less(t238966, get(V3_92354, NM(32), SITE(155956)), 0); })) && less(({ Value t238967 = get(q2_92362, NM(33), SITE(155957)); add(t238967, get(q2_92362, NM(103), SITE(155958))); }), Value(0.0), 1)));
}
// function 151349
Value w17551(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92932 = c[0]; 
(void)({ const Value t240523 = e_92932; invoke(t240523, NM(3321), SITE(157397), nullptr, uint32_t(0)); });
if (truthy(({ const Value t240528 = ({ const Value t240524 = get(e_92932, NM(3298), SITE(157398)); ({ const Value t240525[] = {TX(13329)}; invoke(t240524, NM(3299), SITE(157399), t240525, uint32_t(1)); }); }); truthy(t240528) ? t240528 : ({ const Value t240526 = get(e_92932, NM(3298), SITE(157400)); ({ const Value t240527[] = {TX(15124)}; invoke(t240526, NM(3299), SITE(157401), t240527, uint32_t(1)); }); }); }))) {
(void)({ const Value t240529 = self; invoke(t240529, NM(811), SITE(157402), nullptr, uint32_t(0)); });
}
return undefined;
}
// prepare 152531
Value w17708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_93543 = c[0]; 
for (Walk t242222((truthy(all6_93543) ? listed({TX(1089), TX(675), get(get(self, NM(1102), SITE(158575)), NM(906), SITE(158576))}) : listed({TX(1089), TX(675), TX(15394), TX(2783), TX(2782), TX(2785)}))); t242222.next();) { Value k_93544 = t242222.now();
if (!truthy(element(get(self, NM(3740), SITE(158577)), k_93544))) {
{
(void)({ const Value t242223 = self; ({ const Value t242224[] = {k_93544}; invoke(t242223, NM(3750), SITE(158578), t242224, uint32_t(1)); }); });
if (!truthy(all6_93543)) {
return undefined;
}
}
}
}
return undefined;
}
// begin 153221
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93987 = c[0]; Value P14_93988 = c[1]; Value runs4_93989 = c[2]; 
(void)({ const Value t243240 = d_93987; set(self, NM(285), t243240, SITE(159376)); t243240; });
(void)({ const Value t243241 = P14_93988; set(self, NM(99), t243241, SITE(159377)); t243241; });
(void)({ const Value t243243 = (truthy(({ const Value t243242 = runs4_93989; !truthy(t243242) ? t243242 : Value(!truthy(get(self, NM(636), SITE(159379)))); })) ? Value(0.0) : get(P14_93988, NM(85), SITE(159378))); set(self, NM(89), t243243, SITE(159380)); t243243; });
(void)({ const double t243244 = 0.0; set(self, NM(3371), Value(t243244), SITE(159381)); t243244; });
(void)({ const Value t243245 = get(P14_93988, NM(1982), SITE(159382)); ({ const Value t243246[] = {Value(function(w17799, "", 2, {}, 2))}; invoke(t243245, NM(21), SITE(159383), t243246, uint32_t(1)); }); });
(void)({ const Value t243247 = null; set(self, NM(808), t243247, SITE(159384)); t243247; });
(void)({ const bool t243248 = true; set(self, NM(1321), Value(t243248), SITE(159385)); t243248; });
(void)({ const Value t243249 = self; invoke(t243249, NM(2147), SITE(159386), nullptr, uint32_t(0)); });
return undefined;
}
// fore 154040
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value p_94478 = c[0]; Value w_94479 = c[1]; Value h4_94480 = c[2]; Value t244429 = c[3]; if (t244429.undef()) t244429 = Value(object()); Value o_94481 = t244429; 
(void)({ const Value t244430[] = {p_94478, w_94479, h4_94480, TX(15638), TX(15639)}; call(G.night9_4897, undefined, t244430, uint32_t(5)); });
{ double i_94483 = 0.0;
for (; (i_94483 < 14.0); (i_94483 = (i_94483 + 1.0))) {
(void)({ const Value t244432 = p_94478; ({ const Value t244433[] = {Value(({ double t244435 = ((i_94483 * 0.9) - 0.2); (t244435 + (0.4 * num(({ const Value t244434[] = {Value(6.0), Value(i_94483)}; call(G.hash_28, undefined, t244434, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t244436[] = {Value(7.0), Value(i_94483)}; call(G.hash_28, undefined, t244436, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t244437[] = {Value(8.0), Value(i_94483)}; call(G.hash_28, undefined, t244437, uint32_t(2)); }))))), TX(15640), Value(0.0)}; invoke(t244432, NM(133), SITE(160186), t244433, uint32_t(5)); }); });
} }
Value a2_94482 = ({ const Value t244438 = get(o_94481, NM(474), SITE(160187)); !t244438.none() ? t244438 : Value(6.2); });
(void)({ const Value t244439 = p_94478; ({ const Value t244440[] = {a2_94482, Value(0.0), Value(((num(w_94479) - num(a2_94482)) + 0.2)), h4_94480, TX(14556), G.INK21_4878}; invoke(t244439, NM(313), SITE(160188), t244440, uint32_t(6)); }); });
(void)({ const Value t244441 = p_94478; ({ const Value t244442[] = {a2_94482, Value(0.0), Value(((num(w_94479) - num(a2_94482)) + 0.2)), Value(0.5), TX(15641), Value(0.0)}; invoke(t244441, NM(313), SITE(160189), t244442, uint32_t(6)); }); });
(void)({ const Value t244443 = p_94478; ({ const Value t244444[] = {add(a2_94482, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(15642), G.INK21_4878}; invoke(t244443, NM(313), SITE(160190), t244444, uint32_t(6)); }); });
for (Walk t244445(listed({Value(0.6), Value(1.0), Value(1.4)})); t244445.next();) { Value y_94484 = t244445.now();
{
(void)({ const Value t244446 = p_94478; ({ const Value t244447[] = {add(a2_94482, Value(0.34)), y_94484, Value(2.82), Value(0.03), TX(3785), Value(0.0)}; invoke(t244446, NM(313), SITE(160191), t244447, uint32_t(6)); }); });
{ double i_94485 = 0.0;
for (; (i_94485 < 17.0); (i_94485 = (i_94485 + 1.0))) {
(void)({ const Value t244449 = p_94478; ({ const Value t244450[] = {({ Value t244451 = add(a2_94482, Value(0.38)); add(t244451, Value((i_94485 * 0.163))); }), add(y_94484, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t244452[] = {Value(double(i32((num(y_94484) * 9.0)) | i32(0.0))), Value(i_94485)}; call(G.hash_28, undefined, t244452, uint32_t(2)); }))))), ({ Value t244454 = listed({TX(15643), TX(15644), TX(14902), TX(15645), TX(3565), TX(15646)}); element(t244454, double(i32((num(({ const Value t244453[] = {Value(i_94485), Value(double(i32((num(y_94484) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_28, undefined, t244453, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t244449, NM(313), SITE(160192), t244450, uint32_t(6)); }); });
} }
}
}
for (Walk t244455(listed({Value(1.0), Value(2.0)})); t244455.next();) { Value b_94486 = t244455.now();
(void)({ const Value t244456 = p_94478; ({ const Value t244457[] = {add(add(a2_94482, Value(0.3)), b_94486), Value(0.55), Value(0.05), Value(1.5), TX(15647), Value(0.0)}; invoke(t244456, NM(313), SITE(160193), t244457, uint32_t(6)); }); });
}
(void)({ const Value t244458 = p_94478; ({ const Value t244459[] = {add(a2_94482, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(15648), G.INK21_4878}; invoke(t244458, NM(313), SITE(160194), t244459, uint32_t(6)); }); });
(void)({ const Value t244460 = p_94478; ({ const Value t244461[] = {add(a2_94482, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(15649), Value(0.0)}; invoke(t244460, NM(313), SITE(160195), t244461, uint32_t(6)); }); });
(void)({ const Value t244462 = p_94478; ({ const Value t244463[] = {add(a2_94482, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(15650), Value(0.0)}; invoke(t244462, NM(313), SITE(160196), t244463, uint32_t(6)); }); });
(void)({ const Value t244464 = p_94478; ({ const Value t244465[] = {TX(7221), add(a2_94482, Value(3.92)), Value(1.6), Value(0.16), TX(15217)}; invoke(t244464, NM(89), SITE(160197), t244465, uint32_t(5)); }); });
(void)({ const Value t244466[] = {p_94478, w_94479, TX(15651)}; call(G.tarmac2_4899, undefined, t244466, uint32_t(3)); });
for (Walk t244467(({ const Value t244468 = get(o_94481, NM(857), SITE(160198)); truthy(t244468) ? t244468 : listed({Value(2.05), Value(5.9)}); })); t244467.next();) { Value b_94487 = t244467.now();
{
(void)({ const Value t244469 = p_94478; ({ const Value t244470[] = {Value((num(b_94487) - 0.1)), Value((G.BACK5_4882 - 0.04)), Value(0.2), h4_94480, ({ const Value t244471 = p_94478; ({ const Value t244472[] = {Value((num(b_94487) - 0.1)), Value(0.0), add(b_94487, Value(0.1)), Value(0.0), listed({Value(0.0), TX(15652)}), listed({Value(0.4), TX(15653)}), listed({Value(1.0), TX(15654)})}; invoke(t244471, NM(362), SITE(160199), t244472, uint32_t(7)); }); }), G.INK21_4878}; invoke(t244469, NM(313), SITE(160200), t244470, uint32_t(6)); }); });
(void)({ const Value t244473 = p_94478; ({ const Value t244474[] = {Value((num(b_94487) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(15217), Value(0.0)}; invoke(t244473, NM(313), SITE(160201), t244474, uint32_t(6)); }); });
}
}
for (Walk t244475(({ const Value t244477 = get(o_94481, NM(854), SITE(160202)); truthy(t244477) ? t244477 : listed({listed({Value(3.0), Value(3.3)})}); })); t244475.next();) { const Value t244476 = listOf(t244475.now()); Value n3_94488 = element(t244476, 0.0); Value b_94489 = element(t244476, 1.0);
(void)({ const Value t244478[] = {p_94478, b_94489, n3_94488}; call(G.pumpAt_4901, undefined, t244478, uint32_t(3)); });
}
return undefined;
}
// clock 154260
Value w17932(const Call& c) { (void)c;     Value q2_94593 = c[0]; 
return made(SHAPE(2490), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3061), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13602), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4120), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1143), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3647), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3647), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(704), Value((-2.0)), Value(0.7)})}), Value(function(w17933, "back", 1, {}, 2)), Value(function(w17934, "live", 2, {}, 2))});
}
// tint 154976
Value w18058(const Call& c) { (void)c;     Value c2_94900 = c[0]; 
return c2_94900;
}
// function 155749
Value w18190(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95161 = c.fn->held_()[0];  Value q2_95178 = c[0]; 
return ({ const Value t246713 = ({ Value t246712 = get(e_95161, NM(1829), SITE(161617)); add(t246712, get(e_95161, NM(60), SITE(161618))); }); ({ const Value t246714[] = {get(element(G.RIVALS_4178, q2_95178), NM(304), SITE(161619))}; invoke(t246713, NM(401), SITE(161620), t246714, uint32_t(1)); }); });
}
// steps_ 155777
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95202 = c[0]; 
return glue({TX(15958), ({ const Value t246779[] = {get(g_95202, NM(1829), SITE(161683))}; call(G.h3_4923, undefined, t246779, uint32_t(1)); }), TX(15959), ({ const Value t246782 = ({ const Value t246780 = get(g_95202, NM(719), SITE(161684)); ({ const Value t246781[] = {Value(function(w18202, "", 1, {}, 2))}; invoke(t246780, NM(41), SITE(161685), t246781, uint32_t(1)); }); }); ({ const Value t246783[] = {TX(26)}; invoke(t246782, NM(42), SITE(161686), t246783, uint32_t(1)); }); }), TX(15960)});
}
// function 155804
Value w18215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95236 = c[0]; 
return glue({TX(16002), Value((num(({ const Value t246927 = get(self, NM(303), SITE(161840)); ({ const Value t246928[] = {c2_95236}; invoke(t246927, NM(5), SITE(161841), t246928, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95236, NM(829), SITE(161842))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246929[] = {get(c2_95236, NM(1844), SITE(161843))}; call(G.h3_4923, undefined, t246929, uint32_t(1)); }), (truthy(({ const Value t246931[] = {c2_95236}; call(G.sum4_4926, undefined, t246931, uint32_t(1)); })) ? glue({TX(15976), ({ const Value t246930[] = {c2_95236}; call(G.sum4_4926, undefined, t246930, uint32_t(1)); }), TX(4413)}) : TX(26)), TX(15923), ({ const Value t246932[] = {({ const Value t246933 = get(c2_95236, NM(829), SITE(161844)); truthy(t246933) ? t246933 : get(c2_95236, NM(592), SITE(161845)); })}; call(G.h3_4923, undefined, t246932, uint32_t(1)); }), TX(13406)});
}
// function 155817
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     const Value t246948 = listOf(c[0]); Value to_95248 = element(t246948, 0.0); Value a2_95249 = element(t246948, 1.0); Value b_95250 = element(t246948, 2.0); 
return glue({TX(16005), to_95248, TX(16006), ({ const Value t246949[] = {b_95250}; call(G.h3_4923, undefined, t246949, uint32_t(1)); }), TX(14548), ({ const Value t246950[] = {a2_95249}; call(G.h3_4923, undefined, t246950, uint32_t(1)); }), TX(4396)});
}
// function 155856
Value w18245(const Call& c) { (void)c;   const Value main_95270 = c.fn->held_()[0]; const Value home2_95272 = c.fn->held_()[1];  Value c2_95293 = c[0]; 
return Value((!equal(c2_95293, main_95270) && !equal(c2_95293, home2_95272)));
}
// function 156923
Value w18400(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5070, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5054, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 156931
Value w18403(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95512 = c.fn->held_()[0];   
return ({ const Value t248050 = G.tour_5121; ({ const Value t248051[] = {Value((truthy(i_95512) ? 1.0 : (-1.0)))}; invoke(t248050, NM(2605), SITE(162909), t248051, uint32_t(1)); }); });
}
// togTc 157054
Value w18428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248156[] = {TX(4460)}; call(G.flip3_5066, undefined, t248156, uint32_t(1)); });
}
// padPut 157280
Value w18499(const Call& c) { Globals& G = *now_; (void)c;     Value o_95639 = c[0]; 
(void)({ const Value t248559 = G.store4_3928; ({ const Value t248560[] = {TX(241), ({ Obj* t248561 = object(2); copyInto(t248561, ({ const Value t248562 = G.store4_3928; ({ const Value t248563[] = {TX(241), Value(object())}; invoke(t248562, NM(325), SITE(163436), t248563, uint32_t(2)); }); })); copyInto(t248561, o_95639); Value{t248561}; })}; invoke(t248559, NM(328), SITE(163437), t248560, uint32_t(2)); }); });
(void)f5424();
return undefined;
}
// close 157781
Value w18591(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248992 = G.host3_4939; ({ const Value t248993[] = {null}; invoke(t248992, NM(1359), SITE(163815), t248993, uint32_t(1)); }); });
(void)({ const Value t248994 = G.runs3_5127; ({ const Value t248995[] = {null}; invoke(t248994, NM(1859), SITE(163816), t248995, uint32_t(1)); }); });
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)w55, "figure.js:166 function"},
{(const void*)w120, "figure.js:197 knife"},
{(const void*)f200, "shadows.js:24 lie"},
{(const void*)w226, "leafwork.js:41 function"},
{(const void*)f360, "germanyland.js:80 area5"},
{(const void*)w371, "germanyland.js:126 function"},
{(const void*)w423, "road.js:138 function"},
{(const void*)f449, "road.js:26 journey"},
{(const void*)w480, "road.js:50 function"},
{(const void*)f644, "fauna.js:280 edge5"},
{(const void*)f679, "wildkin.js:119 legs"},
{(const void*)w726, "stationroom.js:92 function"},
{(const void*)f770, "roadstop.js:72 price"}, {(const void*)w770, "roadstop.js:72 price"},
{(const void*)w822, "restplace.js:75 function"},
{(const void*)w874, "stationlocal.js:70 function"},
{(const void*)w947, "stationlocal.js:121 function"},
{(const void*)g976, "stationlocal.js:132 function"}, {(const void*)w976, "stationlocal.js:132 function"},
{(const void*)w1110, "stationwild.js:47 function"},
{(const void*)w1226, "stationrest.js:63 function"},
{(const void*)g1256, "stationrest.js:74 function"}, {(const void*)w1256, "stationrest.js:74 function"},
{(const void*)g1272, "stationmoonrest.js:29 function"}, {(const void*)w1272, "stationmoonrest.js:29 function"},
{(const void*)g1289, "stationmoonrest.js:38 function"}, {(const void*)w1289, "stationmoonrest.js:38 function"},
{(const void*)f1327, "stationmoon.js:11 B8"},
{(const void*)g1390, "stationmoon.js:35 function"}, {(const void*)w1390, "stationmoon.js:35 function"},
{(const void*)f1400, "stationway.js:22 r"},
{(const void*)w1416, "stationway.js:57 function"},
{(const void*)w1464, "carforms.js:384 function"},
{(const void*)f1529, "carart.js:1235 f3"},
{(const void*)w1622, "carart.js:1453 function"},
{(const void*)w1638, "roadcut.js:19 function"},
{(const void*)w1684, "roadpaint.js:18 function"},
{(const void*)f1737, "roadpaint.js:73 mine4"},
{(const void*)f1904, "roadview.js:310 drifts"},
{(const void*)f1995, "roadview.js:466 at11"}, {(const void*)w1995, "roadview.js:466 at11"},
{(const void*)w2019, "roadview.js:507 function"},
{(const void*)w2110, "roadview.js:156 function"},
{(const void*)f2138, "roadview.js:174 go4"},
{(const void*)f2183, "roadview.js:523 land_2"},
{(const void*)f2255, "gallery.js:15 F6"},
{(const void*)f2383, "japankit.js:126 y"},
{(const void*)w2506, "japantokyo.js:179 function"},
{(const void*)f2556, "moonlock.js:58 downs"},
{(const void*)w2647, "mooncity.js:108 function"},
{(const void*)f2897, "moonlockview.js:86 section"},
{(const void*)f2922, "moonlockview.js:127 gateFace"},
{(const void*)w2935, "form3.js:24 function"},
{(const void*)f2945, "form3.js:62 clear"},
{(const void*)f2994, "form3.js:138 P32"},
{(const void*)f2996, "form3.js:103 nor"},
{(const void*)f3092, "houses.js:42 build4"},
{(const void*)w3456, "africaview.js:107 function"},
{(const void*)w3476, "stalls.js:27 function"},
{(const void*)f3615, "asiabazaar.js:44 q2"},
{(const void*)w3704, "floridaplaces.js:107 function"},
{(const void*)f3801, "japanplaces.js:11 W6"},
{(const void*)w3925, "solid.js:46 function"},
{(const void*)f4090, "traffic.js:395 stern"},
{(const void*)w4197, "order.js:10 function"},
{(const void*)w4263, "builder.js:76 function"},
{(const void*)w4289, "builder.js:127 function"},
{(const void*)w4326, "builder.js:45 begin"},
{(const void*)w4356, "builder.js:98 function"},
{(const void*)w4418, "career.js:339 phood"},
{(const void*)w4438, "career.js:386 function"},
{(const void*)w4501, "career.js:681 function"},
{(const void*)w4562, "career.js:841 function"},
{(const void*)f4608, "shopyard.js:7 dim6"}, {(const void*)w4608, "shopyard.js:7 dim6"},
{(const void*)w4750, "shopollie.js:65 function"},
{(const void*)w4840, "shopdrive.js:41 function"},
{(const void*)w4937, "shopshed.js:26 function"},
{(const void*)w4967, "shopshed.js:143 view"},
{(const void*)w5166, "shopacts.js:56 function"},
{(const void*)w5193, "shopacts.js:91 function"},
{(const void*)f5394, "main.js:189 at11"},
{(const void*)w5412, "main.js:381 function"},
{(const void*)f5429, "main.js:469 hud"},
{(const void*)f5439, "shim.js:2 no"}, {(const void*)w5439, "shim.js:2 no"},
{(const void*)w5552, "motion.js:92 pools"},
{(const void*)w5556, "motion.js:102 whirlOf"},
{(const void*)w5766, "dials2.js:197 live"},
{(const void*)w5815, "dials2.js:323 max"},
{(const void*)w5897, "dials.js:67 poly"},
{(const void*)w5950, "dials.js:171 X"},
{(const void*)w5957, "dials.js:189 live"},
{(const void*)w5979, "dials.js:251 back"},
{(const void*)w6090, "dials.js:408 back"},
{(const void*)w6102, "dials.js:429 function"},
{(const void*)w6182, "figure.js:35 kneel"},
{(const void*)w6206, "figure.js:60 squeeze"},
{(const void*)w6276, "figure.js:131 trundle"},
{(const void*)w6293, "lineup.js:34 step"},
{(const void*)w6332, "many.js:26 function"},
{(const void*)w6357, "water.js:57 function"},
{(const void*)w6382, "germanyview.js:6 lines"},
{(const void*)w6413, "germanyview.js:89 function"},
{(const void*)w6616, "alpsview.js:155 forester"},
{(const void*)w6736, "germanyland.js:36 saw"},
{(const void*)w6838, "germanylittles.js:38 cyclists"},
{(const void*)w6899, "europe.js:24 function"},
{(const void*)w6980, "roadhorn.js:63 do"},
{(const void*)w7046, "roadclose.js:11 rnd"},
{(const void*)w7084, "roadroom.js:10 constructor"},
{(const void*)w7087, "roadroom.js:14 secs"},
{(const void*)w7093, "roadroom.js:30 test"},
{(const void*)f7131, "roadhand.js:51 ok2"},
{(const void*)w7154, "traffic.js:15 function"},
{(const void*)w7186, "traffic.js:147 function"},
{(const void*)w7373, "roadstop.js:79 front"},
{(const void*)w7427, "roadstop.js:183 function"},
{(const void*)w7457, "stationlocal.js:26 function"},
{(const void*)g7501, "stationplays.js:68 function"}, {(const void*)w7501, "stationplays.js:68 function"},
{(const void*)g7509, "stationplays.js:75 push"}, {(const void*)w7509, "stationplays.js:75 push"},
{(const void*)g7526, "stationplays.js:86 roll4"}, {(const void*)w7526, "stationplays.js:86 roll4"},
{(const void*)w7572, "stationplays.js:112 when"},
{(const void*)g7573, "stationplays.js:112 function"}, {(const void*)w7573, "stationplays.js:112 function"},
{(const void*)w7626, "stationlife.js:72 view"},
{(const void*)w7654, "stationlife.js:105 z"},
{(const void*)w7663, "stationlife.js:107 snd"},
{(const void*)w7746, "stationlife.js:210 function"},
{(const void*)w7757, "stationlife.js:217 function"},
{(const void*)w7814, "stationlife.js:256 tyre"},
{(const void*)w7842, "roadsky.js:34 step"},
{(const void*)w7945, "paint.js:98 other"},
{(const void*)w8013, "roaddust.js:18 roll"},
{(const void*)w8120, "roadage.js:158 ageOf"},
{(const void*)w8241, "weather.js:59 news"},
{(const void*)w8354, "weatherview.js:32 begin"},
{(const void*)w8416, "light.js:10 mixc"},
{(const void*)w8436, "light.js:142 S5"},
{(const void*)w8550, "stamps.js:31 pick"},
{(const void*)w8743, "asiaview.js:231 kilns"},
{(const void*)w8791, "asiaview.js:319 underlorry"},
{(const void*)w8870, "japankit.js:45 lit3"},
{(const void*)w8876, "japankit.js:51 function"},
{(const void*)w9001, "close.js:19 function"},
{(const void*)w9042, "moonplace.js:17 function"},
{(const void*)w9143, "moontown.js:50 bed"},
{(const void*)w9355, "moonrest.js:9 function"},
{(const void*)w9447, "moonlockview.js:20 vents"},
{(const void*)w9635, "moon.js:140 tube"},
{(const void*)w9658, "moon.js:145 function"},
{(const void*)w9684, "moon.js:149 function"},
{(const void*)w9718, "moon.js:178 function"},
{(const void*)f9728, "moon.js:195 Y"},
{(const void*)w9762, "form3.js:7 area4"},
{(const void*)w9768, "form3.js:11 far3"},
{(const void*)w9864, "scene.js:37 right"},
{(const void*)w9932, "scene.js:101 R02"},
{(const void*)w9965, "scene.js:141 plant"},
{(const void*)w10006, "scene.js:178 function"},
{(const void*)w10261, "alpsland.js:18 function"},
{(const void*)f10283, "alpsland.js:61 r"}, {(const void*)w10283, "alpsland.js:61 r"},
{(const void*)w10307, "alpsregions.js:28 species"},
{(const void*)w10337, "alpslittles.js:29 lungolago"},
{(const void*)w10447, "nevadaview.js:137 function"},
{(const void*)f10459, "nevadaview.js:174 wood4"},
{(const void*)w10594, "nevadaland.js:31 palmtree"},
{(const void*)w10598, "nevadaland.js:71 share"},
{(const void*)w10627, "nevadaland.js:147 signName"},
{(const void*)w10679, "nevadasights.js:5 wintry"},
{(const void*)w10701, "nevadasights.js:27 saltworks"},
{(const void*)w10706, "nevadasights.js:33 trackcamp"},
{(const void*)w10742, "nevadasights.js:79 localcasino"},
{(const void*)w10816, "nevadasights.js:159 function"},
{(const void*)w10913, "nevadalittles.js:117 snowshoes"},
{(const void*)w10939, "nevadalittles.js:144 minerstatue"},
{(const void*)w10960, "nevadalittles.js:171 irrigator"},
{(const void*)f11076, "africaplants.js:18 h4"},
{(const void*)w11100, "africaplants.js:32 sausage"},
{(const void*)f11165, "africalittles.js:39 r"},
{(const void*)w11167, "africalittles.js:41 function"},
{(const void*)w11202, "africalittles.js:65 function"},
{(const void*)w11209, "africalittles.js:69 hens"},
{(const void*)w11246, "africaview.js:9 dam"},
{(const void*)w11267, "africaview.js:30 school"},
{(const void*)w11364, "stalls.js:24 streetAll"},
{(const void*)w11721, "africa.js:114 species"},
{(const void*)w11875, "floridaview.js:22 slashpine"},
{(const void*)w11928, "floridaview.js:164 cinema"},
{(const void*)w11951, "floridaview.js:190 bigorange"},
{(const void*)w12053, "floridaview.js:351 roof"},
{(const void*)w12066, "floridaplaces.js:14 glass"},
{(const void*)w12078, "floridaplaces.js:36 swamp"},
{(const void*)w12164, "floridaplaces.js:218 sugarmill"},
{(const void*)w12229, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12322, "florida.js:94 function"},
{(const void*)w12332, "florida.js:153 function"},
{(const void*)w12446, "japanplaces.js:80 function"},
{(const void*)w12484, "japanlittles.js:33 limitOf"},
{(const void*)w12508, "japanlittles.js:65 roadwork"},
{(const void*)w12634, "japan.js:10 plain7"},
{(const void*)w12654, "japan.js:55 species"},
{(const void*)g12675, "sky.js:13 making"}, {(const void*)w12675, "sky.js:13 making"},
{(const void*)w12833, "traffic.js:208 discs"},
{(const void*)w12996, "traffic.js:475 back"},
{(const void*)w13182, "eight.js:439 draw"},
{(const void*)w13241, "young.js:31 function"},
{(const void*)w13246, "young.js:36 back3"},
{(const void*)w13291, "young.js:490 draw"},
{(const void*)w13310, "young.js:654 rear"},
{(const void*)w13325, "street.js:3 cut2"},
{(const void*)w13341, "street.js:73 front"},
{(const void*)w13429, "icons.js:202 front"},
{(const void*)w13448, "icons.js:429 bonnet"},
{(const void*)w13532, "cars2.js:3 lens2"},
{(const void*)w13578, "groupc.js:5 function"},
{(const void*)w13591, "groupc.js:123 dash"},
{(const void*)w13612, "hoods.js:24 plain9"},
{(const void*)w13652, "hoods.js:83 draw"},
{(const void*)f13661, "hoods.js:93 d"},
{(const void*)w13750, "others.js:50 rested"},
{(const void*)w13793, "view.js:18 function"},
{(const void*)f13801, "view.js:46 O2"}, {(const void*)w13801, "view.js:46 O2"},
{(const void*)w13806, "view.js:49 function"},
{(const void*)w13814, "view.js:63 function"},
{(const void*)w13859, "clocks.js:15 v"},
{(const void*)w13874, "clocks.js:36 oil"},
{(const void*)w13974, "room.js:25 p"},
{(const void*)w13996, "room.js:45 function"},
{(const void*)w14004, "room.js:48 function"},
{(const void*)w14049, "eight.js:30 door"},
{(const void*)w14076, "icons.js:42 door"},
{(const void*)w14174, "shopwrecks.js:1 starSide"},
{(const void*)w14209, "shopthings.js:1 jack"},
{(const void*)w14321, "shopthings.js:128 function"},
{(const void*)w14326, "shopthings.js:132 plant3"},
{(const void*)w14447, "scene.js:159 script"},
{(const void*)w14632, "ride.js:12 end"},
{(const void*)w14657, "strip.js:15 skip"},
{(const void*)w14881, "crowd.js:282 function"},
{(const void*)w14886, "crowd.js:290 function"},
{(const void*)w14913, "surroundlife.js:25 function"},
{(const void*)w15045, "surroundlife.js:164 function"},
{(const void*)w15059, "surroundlife.js:178 function"},
{(const void*)w15082, "surroundlife.js:200 function"},
{(const void*)w15120, "surround.js:6 lim4"},
{(const void*)w15190, "surround.js:105 function"},
{(const void*)w15245, "surround.js:161 function"},
{(const void*)w15248, "surround.js:163 function"},
{(const void*)w15298, "surround.js:222 function"},
{(const void*)w15299, "surround.js:224 function"},
{(const void*)g15376, "station.js:87 live_"}, {(const void*)w15376, "station.js:87 live_"},
{(const void*)w15388, "station.js:126 function"},
{(const void*)w15401, "station.js:138 cue"},
{(const void*)w15464, "radio.js:28 clock6"},
{(const void*)w15477, "radio.js:46 stop"},
{(const void*)w15531, "announcer.js:71 function"},
{(const void*)w15597, "stage.js:132 one7"},
{(const void*)w15618, "venue.js:9 constructor"},
{(const void*)w15708, "tour.js:59 steer"},
{(const void*)f15753, "tour.js:171 peak3"}, {(const void*)w15753, "tour.js:171 peak3"},
{(const void*)w15810, "rumble.js:17 beat2"},
{(const void*)w15815, "rumble.js:39 function"},
{(const void*)w15843, "career.js:78 a"},
{(const void*)w15852, "career.js:156 edgeOf3"},
{(const void*)w15856, "career.js:160 cap2"},
{(const void*)w15889, "career.js:225 function"},
{(const void*)w15917, "career.js:293 learn"},
{(const void*)w15967, "career.js:448 title"},
{(const void*)w16211, "career.js:892 pits"},
{(const void*)w16247, "career.js:916 function"},
{(const void*)f16282, "career.js:938 one7"},
{(const void*)w16320, "careerrun.js:7 h2"},
{(const void*)w16369, "careerrun.js:102 function"},
{(const void*)w16526, "shopollie.js:1 kettle"},
{(const void*)w16636, "shopollie.js:121 state"},
{(const void*)w16671, "shopollie.js:181 at"},
{(const void*)w16899, "shophome.js:136 at"},
{(const void*)w16938, "shopshed.js:35 half3"},
{(const void*)w16971, "shopshed.js:67 still"},
{(const void*)w17051, "shopshed.js:213 function"},
{(const void*)w17074, "shopacts.js:167 onlooker"},
{(const void*)w17075, "shopacts.js:169 half4"},
{(const void*)w17258, "shopsound.js:18 function"},
{(const void*)w17343, "shop.js:57 function"},
{(const void*)w17551, "shopfilm.js:37 function"},
{(const void*)w17708, "firstevening.js:92 prepare"},
{(const void*)w17798, "tin.js:43 begin"},
{(const void*)w17909, "weekcard.js:38 fore"},
{(const void*)w17932, "weekcard.js:77 clock"},
{(const void*)w18058, "weekcard.js:163 tint"},
{(const void*)w18190, "careerview.js:139 function"},
{(const void*)w18201, "careerview.js:156 steps_"},
{(const void*)w18215, "careerview.js:170 function"},
{(const void*)w18223, "careerview.js:177 function"},
{(const void*)w18245, "careerview.js:193 function"},
{(const void*)w18400, "main.js:237 function"},
{(const void*)w18403, "main.js:237 function"},
{(const void*)w18428, "main.js:257 togTc"},
{(const void*)w18499, "main.js:325 padPut"},
{(const void*)w18591, "main.js:407 close"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
