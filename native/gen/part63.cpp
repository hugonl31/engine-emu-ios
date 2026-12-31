#include "game.hpp"
// function 9032
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7771 = num(c.fn->held_()[0]); const double a2_7770 = num(c.fn->held_()[1]);  Value i_7776 = c[0]; 
return ({ const Value t226 = ({ const Value t223 = ({ const Value t222 = ({ const Value t221 = ({ const Value t219 = G.HARD_284; ({ const Value t220[] = {get(i_7776, NM(57), SITE(139))}; invoke(t219, NM(58), SITE(140), t220, uint32_t(1)); }); }); truthy(t221) ? t221 : Value(equal(get(i_7776, NM(57), SITE(141)), TX(41))); }); truthy(t222) ? t222 : Value(equal(get(i_7776, NM(57), SITE(142)), TX(42))); }); !truthy(t223) ? t223 : Value(less(get(i_7776, NM(7), SITE(143)), Value((b_7771 + 320.0)), 0)); }); !truthy(t226) ? t226 : Value(less(({ Value t225 = get(i_7776, NM(7), SITE(144)); add(t225, ({ const Value t224 = get(i_7776, NM(59), SITE(145)); truthy(t224) ? t224 : Value(0.0); })); }), Value((a2_7770 - 320.0)), 1)); });
}
// function 9040
Value w22(const Call& c) { (void)c;     Value p_7781 = c[0]; Value q2_7782 = c[1]; 
return Value(({ Value t228 = get(p_7781, NM(7), SITE(149)); (num(t228) - num(get(q2_7782, NM(7), SITE(150)))); }));
}
// function 10024
Value w40(const Call& c) { (void)c;   const double x02_7917 = num(c.fn->held_()[0]); const double x12_7918 = num(c.fn->held_()[1]);  Value t_7936 = c[0]; 
return Value(((x02_7917 > (num(get(t_7936, NM(134), SITE(389))) - 4.0)) && less(Value(x12_7918), add(get(t_7936, NM(135), SITE(390)), Value(4.0)), 0)));
}
// lies 10576
Value f82(Value D10_8196, Value S37_8197, Value o_8198, Value ground5_8199, Value z_8200, Value T5_8201, double m3_8202, Value prof_8203, double near13_8204, double reach8_8205, double k_8206) { Globals& G = *now_; 
Value q2_8207 = ({ const Value t827 = o_8198; Value t826 = get(t827, NM(222), SITE(657)); if (!truthy(t826)) { t826 = Value(object()); set(t827, NM(222), t826, SITE(658)); } t826; }); double high4_8208 = (num(T5_8201) / m3_8202); double ray_8209 = Jhypot(1.0, num(get(D10_8196, NM(210), SITE(659)))); Value es_8210 = ({ const Value t828[] = {Value((num(({ Value t829 = get(S37_8197, NM(215), SITE(660)); add(t829, Value(((num(get(S37_8197, NM(214), SITE(661))) * high4_8208) * ray_8209))); })) * m3_8202))}; call(G.rings_441, undefined, t828, uint32_t(1)); });
if (truthy(({ const Value t843 = ({ const Value t835 = ({ const Value t834 = ({ const Value t833 = ({ const Value t832 = ({ const Value t831 = ({ const Value t830 = get(q2_8207, NM(129), SITE(662)); !truthy(t830) ? t830 : get(G.KEPT_444, NM(81), SITE(663)); }); !truthy(t831) ? t831 : Value(equal(get(q2_8207, NM(223), SITE(664)), es_8210)); }); !truthy(t832) ? t832 : Value(equal(get(q2_8207, NM(217), SITE(665)), prof_8203)); }); !truthy(t833) ? t833 : Value(equal(get(q2_8207, NM(224), SITE(666)), Value(near13_8204))); }); !truthy(t834) ? t834 : Value(equal(get(q2_8207, NM(225), SITE(667)), Value(reach8_8205))); }); !truthy(t835) ? t835 : Value(equal(get(q2_8207, NM(87), SITE(668)), Value(k_8206))); }); !truthy(t843) ? t843 : Value((({ double t842 = (({ double t840 = ({ double t838 = std::fabs(({ Value t836 = get(q2_8207, NM(7), SITE(669)); (num(t836) - num(get(D10_8196, NM(7), SITE(670)))); })); (t838 + std::fabs(({ Value t837 = get(q2_8207, NM(146), SITE(671)); (num(t837) - num(get(D10_8196, NM(146), SITE(672)))); }))); }); (t840 + (std::fabs(({ Value t839 = get(q2_8207, NM(214), SITE(673)); (num(t839) - num(get(S37_8197, NM(214), SITE(674)))); })) * ray_8209)); }) * num(T5_8201)); (t842 + (std::fabs(({ Value t841 = get(q2_8207, NM(215), SITE(675)); (num(t841) - num(get(S37_8197, NM(215), SITE(676)))); })) * m3_8202)); }) < 0.06)); }))) {
return get(q2_8207, NM(129), SITE(677));
}
Value R5_8211 = ({ const Value t844 = es_8210; ({ const Value t845[] = {Value(function(w83, "", 1, {D10_8196, ground5_8199, o_8198, z_8200, Value(high4_8208), prof_8203, Value(near13_8204), Value(reach8_8205), q2_8207, Value(k_8206), S37_8197}, 2))}; invoke(t844, NM(16), SITE(678), t845, uint32_t(1)); }); });
double end_8212 = 1000000000.0;
for (Walk t846(R5_8211); t846.next();) { Value l_8214 = t846.now();
(void)(end_8212 = ({ double t847 = end_8212; Jmin(t847, num(get(l_8214, NM(76), SITE(679)))); }));
}
(void)({ const Value t848 = es_8210; set(q2_8207, NM(223), t848, SITE(680)); t848; });
(void)({ const Value t849 = prof_8203; set(q2_8207, NM(217), t849, SITE(681)); t849; });
(void)({ const double t850 = near13_8204; set(q2_8207, NM(224), Value(t850), SITE(682)); t850; });
(void)({ const double t851 = reach8_8205; set(q2_8207, NM(225), Value(t851), SITE(683)); t851; });
(void)({ const double t852 = k_8206; set(q2_8207, NM(87), Value(t852), SITE(684)); t852; });
(void)({ const Value t853 = get(D10_8196, NM(7), SITE(685)); set(q2_8207, NM(7), t853, SITE(686)); t853; });
(void)({ const Value t854 = get(D10_8196, NM(146), SITE(687)); set(q2_8207, NM(146), t854, SITE(688)); t854; });
(void)({ const Value t855 = get(S37_8197, NM(214), SITE(689)); set(q2_8207, NM(214), t855, SITE(690)); t855; });
(void)({ const Value t856 = get(S37_8197, NM(215), SITE(691)); set(q2_8207, NM(215), t856, SITE(692)); t856; });
return ({ const Value t857 = made(SHAPE(17), {R5_8211, Value(end_8212)}); set(q2_8207, NM(129), t857, SITE(693)); t857; });
}
// there2 10709
Value f93(Value x_8270, Value y_8271, Box* y02_8260, Value leafy_8256) { 
return ({ const bool t1040 = less(y_8271, y02_8260->v, 1); !t1040 ? Value(t1040) : ({ const Value t1038 = leafy_8256; ({ const Value t1039[] = {Value(function(w94, "", 1, {x_8270, y_8271}, 2))}; invoke(t1038, NM(56), SITE(767), t1039, uint32_t(1)); }); }); });
}
// dimBox 11245
Value w154(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8668 = c[0]; Value b_8669 = c[1]; Value w_8670 = c[2]; Value h4_8671 = c[3]; Value t1425 = c[4]; if (t1425.undef()) t1425 = Value(0.2); Value q2_8672 = t1425; 
(void)({ const Value t1426 = P16_8623->v; ({ const Value t1427[] = {listed({listed({a2_8668, b_8669}), listed({add(a2_8668, w_8670), b_8669}), listed({add(a2_8668, w_8670), add(b_8669, h4_8671)}), listed({a2_8668, add(b_8669, h4_8671)})}), q2_8672}; invoke(t1426, NM(285), SITE(972), t1427, uint32_t(2)); }); });
return undefined;
}
// done 11892
Value f183() { Globals& G = *now_; 
if (!truthy(G.c_493)) {
return Value(0.0);
}
if (equal(get(G.c_493, NM(344), SITE(1339)), Value(true))) {
{
(void)(G.n_500 = ({ const Value t2022 = global(NM(347), SITE(1340)); ({ const Value t2023[] = {G.c_493}; invoke(t2022, NM(76), SITE(1341), t2023, uint32_t(1)); }); }));
(void)(G.c_493 = null);
return G.n_500;
}
}
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
for (Walk t2024(G.NAMES2_492); t2024.next();) { Value k_8951 = t2024.now();
(void)eraseAt(G.c_493, k_8951);
}
(void)(G.c_493 = null);
return G.n_500;
}
// tower 13345
Value f232(Value K_9413, Value P16_9414, double x_9415, double w_9416, double H6_9417, Value s2_9418) { Globals& G = *now_; 
Value glass3_9419 = ({ const Value t2851[] = {K_9413}; call(G.windowsLit_603, undefined, t2851, uint32_t(1)); }); Value S210_9420 = ({ const Value t2852[] = {Value((({ Value t2853 = element(s2_9418, 0.0); (num(t2853) / num(element(G.STONE_596, 0.0))); }) * 0.86))}; call(G.stone_605, undefined, t2852, uint32_t(1)); }); Value lv_9421 = listed({listed({Value(0.0), Value(26.0), Value(w_9416)}), listed({Value(26.0), Value(48.0), Value((w_9416 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_9416 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_9416 * 0.7))})}); double mid5_9422 = (x_9415 + (w_9416 / 2.0));
for (Walk t2854(lv_9421); t2854.next();) { const Value t2855 = listOf(t2854.now()); Value b2_9426 = element(t2855, 0.0); Value t_9427 = element(t2855, 1.0); Value ww_9428 = element(t2855, 2.0);
{
(void)({ const Value t2856 = P16_9414; ({ const Value t2857[] = {listed({listed({Value((mid5_9422 - (num(ww_9428) / 2.0))), b2_9426}), listed({Value((mid5_9422 - (num(ww_9428) / 2.0))), t_9427}), listed({Value((mid5_9422 + (num(ww_9428) / 2.0))), t_9427}), listed({Value((mid5_9422 + (num(ww_9428) / 2.0))), b2_9426})}), s2_9418}; invoke(t2856, NM(280), SITE(1879), t2857, uint32_t(2)); }); });
Value l_9429 = Value(array()); double n3_9430 = (less(b2_9426, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_9432 = 0.0;
for (; (e_9432 < n3_9430); (e_9432 = (e_9432 + 1.0))) {
{
double u_9433 = ({ double t2859 = (mid5_9422 - (num(ww_9428) / 2.0)); (t2859 + (num(ww_9428) * (0.13 + (e_9432 * 0.42)))); }); double v_9434 = (num(ww_9428) * ((n3_9430 > 1.0) ? 0.32 : 0.5)); double a0_9435 = ((n3_9430 > 1.0) ? u_9433 : (mid5_9422 - (v_9434 / 2.0)));
if (less(get(P16_9414, NM(270), SITE(1880)), Value(0.9), 1)) {
{
(void)({ const Value t2860 = l_9429; ({ const Value t2861[] = {listed({Value(a0_9435), add(b2_9426, Value(3.0)), Value((v_9434 * 0.44)), Value(((num(t_9427) - num(b2_9426)) - 6.0))}), listed({Value((a0_9435 + (v_9434 * 0.54))), add(b2_9426, Value(3.0)), Value((v_9434 * 0.44)), Value(((num(t_9427) - num(b2_9426)) - 6.0))})}; invoke(t2860, NM(2), SITE(1881), t2861, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2862 = l_9429; ({ const Value t2863[] = {listed({Value(a0_9435), add(b2_9426, Value(3.0)), Value(v_9434), Value(((num(t_9427) - num(b2_9426)) - 6.0))})}; invoke(t2862, NM(2), SITE(1882), t2863, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2864[] = {P16_9414, l_9429, glass3_9419}; call(G.arches_601, undefined, t2864, uint32_t(3)); });
(void)({ const Value t2865 = P16_9414; ({ const Value t2866[] = {listed({listed({Value((mid5_9422 + (num(ww_9428) * 0.3))), b2_9426}), listed({Value((mid5_9422 + (num(ww_9428) * 0.3))), t_9427}), listed({Value((mid5_9422 + (num(ww_9428) / 2.0))), t_9427}), listed({Value((mid5_9422 + (num(ww_9428) / 2.0))), b2_9426})}), Value(0.18)}; invoke(t2865, NM(285), SITE(1883), t2866, uint32_t(2)); }); });
if (less(get(P16_9414, NM(270), SITE(1884)), Value(0.8), 1)) {
(void)({ const Value t2867 = P16_9414; ({ const Value t2868[] = {listed({listed({listed({Value((mid5_9422 - (num(ww_9428) / 2.0))), t_9427}), listed({Value((mid5_9422 + (num(ww_9428) / 2.0))), t_9427})}), listed({listed({Value((mid5_9422 - (num(ww_9428) * 0.02))), b2_9426}), listed({Value((mid5_9422 - (num(ww_9428) * 0.02))), t_9427})})}), S210_9420, Value(Jmax(1.0, (0.7 * num(get(P16_9414, NM(270), SITE(1885))))))}; invoke(t2867, NM(281), SITE(1886), t2868, uint32_t(3)); }); });
}
Value pin_9431 = Value(array());
for (Walk t2869(listed({Value((-1.0)), Value(1.0)})); t2869.next();) { Value d_9436 = t2869.now();
{
(void)({ const Value t2870 = pin_9431; ({ const Value t2871[] = {listed({Value((mid5_9422 + ((num(d_9436) * num(ww_9428)) * 0.5))), Value((num(t_9427) - 9.0)), Value((num(ww_9428) * 0.11)), Value(17.0)}), listed({Value((mid5_9422 + ((num(d_9436) * num(ww_9428)) * 0.36))), Value((num(t_9427) - 4.0)), Value((num(ww_9428) * 0.07)), Value(11.0)})}; invoke(t2870, NM(2), SITE(1887), t2871, uint32_t(2)); }); });
(void)({ const Value t2872 = P16_9414; ({ const Value t2873[] = {Value(({ double t2874 = (mid5_9422 + ((num(d_9436) * num(ww_9428)) * 0.5)); (t2874 - (num(ww_9428) * 0.05)); })), b2_9426, Value((num(ww_9428) * 0.1)), Value(((num(t_9427) - num(b2_9426)) - 6.0)), s2_9418, Value(less(get(P16_9414, NM(270), SITE(1888)), Value(1.2), 1))}; invoke(t2872, NM(84), SITE(1889), t2873, uint32_t(6)); }); });
}
}
(void)({ const Value t2875[] = {P16_9414, pin_9431, S210_9420}; call(G.spikes_602, undefined, t2875, uint32_t(3)); });
}
}
double o_9423 = (w_9416 * 0.46); double b_9424 = 98.0;
(void)({ const Value t2876 = P16_9414; ({ const Value t2877[] = {listed({listed({Value((mid5_9422 - (o_9423 / 2.0))), Value((b_9424 - 4.0))}), listed({Value((mid5_9422 - (o_9423 / 2.0))), Value((b_9424 + 5.0))}), listed({Value((mid5_9422 + (o_9423 / 2.0))), Value((b_9424 + 5.0))}), listed({Value((mid5_9422 + (o_9423 / 2.0))), Value((b_9424 - 4.0))})}), s2_9418}; invoke(t2876, NM(280), SITE(1890), t2877, uint32_t(2)); }); });
(void)({ const Value t2878[] = {P16_9414, ({ const Value t2879 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2880[] = {Value(function(w233, "", 1, {Value(mid5_9422), Value(o_9423), Value(b_9424)}, 2))}; invoke(t2879, NM(16), SITE(1891), t2880, uint32_t(1)); }); }), S210_9420}; call(G.spikes_602, undefined, t2878, uint32_t(3)); });
Value top3_9425 = Value(array());
{ double e_9438 = 0.0;
for (; (e_9438 <= 16.0); (e_9438 = (e_9438 + 1.0))) {
{
double u_9439 = (e_9438 / 16.0);
(void)({ const Value t2882 = top3_9425; ({ const Value t2883[] = {listed({Value((mid5_9422 - ((o_9423 * 0.5) * (1.0 - u_9439)))), Value(((b_9424 + 5.0) + (((H6_9417 - b_9424) - 5.0) * u_9439)))})}; invoke(t2882, NM(2), SITE(1892), t2883, uint32_t(1)); }); });
}
} }
(void)({ const Value t2884 = P16_9414; ({ const Value t2885[] = {listed({listed({Value((mid5_9422 - (o_9423 / 2.0))), Value((b_9424 + 5.0))}), listed({Value(mid5_9422), Value(H6_9417)}), listed({Value((mid5_9422 + (o_9423 / 2.0))), Value((b_9424 + 5.0))})}), s2_9418}; invoke(t2884, NM(280), SITE(1893), t2885, uint32_t(2)); }); });
if (less(get(P16_9414, NM(270), SITE(1894)), Value(0.8), 1)) {
{
Value holes2_9440 = Value(array());
{ double e_9441 = 0.0;
for (; (e_9441 < 7.0); (e_9441 = (e_9441 + 1.0))) {
{
double u_9442 = (0.05 + (e_9441 * 0.115)); double y_9443 = ((b_9424 + 5.0) + (((H6_9417 - b_9424) - 5.0) * u_9442)); double r_9444 = ((o_9423 * 0.5) * (1.0 - u_9442));
(void)({ const Value t2887 = holes2_9440; ({ const Value t2888[] = {listed({Value((mid5_9422 - (r_9444 * 0.62))), Value(y_9443), Value((r_9444 * 0.5)), Value((4.6 * (1.0 - (u_9442 * 0.6))))}), listed({Value((mid5_9422 + (r_9444 * 0.12))), Value(y_9443), Value((r_9444 * 0.5)), Value((4.6 * (1.0 - (u_9442 * 0.6))))})}; invoke(t2887, NM(2), SITE(1895), t2888, uint32_t(2)); }); });
}
} }
(void)({ const Value t2889[] = {P16_9414, holes2_9440, ({ const Value t2890 = K_9413; ({ const Value t2891[] = {({ const Value t2892 = K_9413; ({ const Value t2893[] = {get(get(K_9413, NM(198), SITE(1896)), NM(308), SITE(1897)), get(get(K_9413, NM(198), SITE(1898)), NM(79), SITE(1899)), Value((0.35 + (0.3 * num(get(get(K_9413, NM(198), SITE(1900)), NM(298), SITE(1901))))))}; invoke(t2892, NM(269), SITE(1902), t2893, uint32_t(3)); }); }), Value(0.8)}; invoke(t2890, NM(268), SITE(1903), t2891, uint32_t(2)); }); })}; call(G.arches_601, undefined, t2889, uint32_t(3)); });
if (less(get(P16_9414, NM(270), SITE(1904)), Value(1.4), 1)) {
{
Value cr_9445 = Value(array());
{ double e_9446 = 1.0;
for (; (e_9446 < 15.0); (e_9446 = (e_9446 + 1.0))) {
{
const Value t2895 = listOf(element(top3_9425, e_9446)); Value a2_9447 = element(t2895, 0.0); Value y_9448 = element(t2895, 1.0);
(void)({ const Value t2896 = cr_9445; ({ const Value t2897[] = {listed({listed({a2_9447, y_9448}), listed({Value((num(a2_9447) - 0.9)), add(y_9448, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_9422) - num(a2_9447))), y_9448}), listed({Value((((2.0 * mid5_9422) - num(a2_9447)) + 0.9)), add(y_9448, Value(0.7))})})}; invoke(t2896, NM(2), SITE(1905), t2897, uint32_t(2)); }); });
}
} }
(void)({ const Value t2898 = P16_9414; ({ const Value t2899[] = {cr_9445, S210_9420, Value(1.2)}; invoke(t2898, NM(281), SITE(1906), t2899, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2900 = P16_9414; ({ const Value t2901[] = {listed({listed({Value((mid5_9422 + (o_9423 * 0.12))), Value((b_9424 + 5.0))}), listed({Value(mid5_9422), Value(H6_9417)}), listed({Value((mid5_9422 + (o_9423 / 2.0))), Value((b_9424 + 5.0))})}), Value(0.08)}; invoke(t2900, NM(285), SITE(1907), t2901, uint32_t(2)); }); });
(void)({ const Value t2902 = P16_9414; ({ const Value t2903[] = {listed({listed({listed({Value(mid5_9422), Value((H6_9417 - 1.0))}), listed({Value(mid5_9422), Value((H6_9417 + 6.0))})}), listed({listed({Value((mid5_9422 - 1.4)), Value((H6_9417 + 3.4))}), listed({Value((mid5_9422 + 1.4)), Value((H6_9417 + 3.4))})})}), s2_9418, Value(Jmax(1.0, (0.5 * num(get(P16_9414, NM(270), SITE(1908))))))}; invoke(t2902, NM(281), SITE(1909), t2903, uint32_t(3)); }); });
(void)({ const Value t2904 = P16_9414; ({ const Value t2905[] = {Value(mid5_9422), Value((H6_9417 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2904, NM(292), SITE(1910), t2905, uint32_t(5)); }); });
return undefined;
}
// made4 20926
Value f449(Value s2_10716, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { 
Value c2_10717 = f437(s2_10716, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); Value l_10718 = get(c2_10717, NM(497), SITE(3629)); double x_10719 = (num(s2_10716) - num(get(c2_10717, NM(137), SITE(3630))));
double i_10720 = (num(lengthOf(l_10718, SITE(3631))) - 1.0);
while (((i_10720 > 0.0) && less(get(element(l_10718, i_10720), NM(7), SITE(3632)), Value(x_10719), 1))) {
(i_10720 = (i_10720 - 1.0));
}
return ({ const Value t5574 = get(element(l_10718, i_10720), NM(67), SITE(3633)); truthy(t5574) ? t5574 : (equal(get(element(l_10718, i_10720), NM(65), SITE(3634)), TX(245)) ? TX(245) : TX(30)); });
}
Value w449(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f449(c[0], find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// function 20948
Value w456(const Call& c) { (void)c;     Value R5_10738 = c[0]; 
return ({ const Value t5611 = get(R5_10738, NM(540), SITE(3649)); truthy(t5611) ? t5611 : Value(0.0); });
}
// build 22602
Value f534(Value d_11311, Value p_11312, Value foot8_11313, double s2_11314, Value gloss_11315) { Globals& G = *now_; 
double x02_11316 = (num(element(get(d_11311, NM(538), SITE(4061)), 0.0)) - 4.0); Value high4_11317 = add(({ const Value t6318 = get(d_11311, NM(584), SITE(4062)); truthy(t6318) ? t6318 : get(d_11311, NM(460), SITE(4063)); }), Value(4.0)); double W9_11318 = std::ceil((((num(element(get(d_11311, NM(538), SITE(4064)), 1.0)) - x02_11316) + 4.0) * s2_11314)); double H6_11319 = std::ceil((num(high4_11317) * s2_11314)); double cm_11320 = (1.0 / s2_11314);
Value M7_11322 = f535(get(p_11312, NM(585), SITE(4065)), W9_11318, H6_11319, s2_11314, x02_11316, high4_11317); Value G17_11323 = f535(get(p_11312, NM(301), SITE(4066)), W9_11318, H6_11319, s2_11314, x02_11316, high4_11317);
Value top3_11325 = ({ const Value t6319[] = {Value(W9_11318)}; construct(global(NM(544), SITE(4067)), t6319, uint32_t(1)); }); Value sill3_11326 = ({ const Value t6320[] = {Value(W9_11318)}; construct(global(NM(544), SITE(4068)), t6320, uint32_t(1)); }); Value S37_11327 = ({ const Value t6321[] = {Value(W9_11318)}; construct(global(NM(544), SITE(4069)), t6321, uint32_t(1)); }); Value ledge_11328 = ({ const Value t6322[] = {Value(W9_11318)}; construct(global(NM(544), SITE(4070)), t6322, uint32_t(1)); });
bool any2_11329 = false; double a0_11330 = W9_11318; double a1_11331 = 0.0;
{ double x_11364 = 0.0;
for (; (x_11364 < W9_11318); (x_11364 = (x_11364 + 1.0))) {
{
double t_11365 = (-1.0); double g_11366 = (-1.0); double any__11367 = 0.0;
{ double y_11368 = 0.0;
for (; (y_11368 < H6_11319); (y_11368 = (y_11368 + 1.0))) {
{
double n3_11369 = ((({ double t6325 = (y_11368 * W9_11318); (t6325 + x_11364); }) * 4.0) + 3.0);
if (less(element(M7_11322, n3_11369), Value(128.0), 1)) {
{
if ((t_11365 < 0.0)) {
(void)(t_11365 = y_11368);
}
}
}
if (less(element(G17_11323, n3_11369), Value(128.0), 1)) {
{
(void)(g_11366 = y_11368);
(any__11367 = (any__11367 + 1.0));
}
}
}
} }
(void)({ double t6327 = x_11364; ({ const Value t6326 = ((t_11365 < 0.0) ? foot8_11313 : Value(f536(t_11365, high4_11317, cm_11320))); put(top3_11325, Value(t6327), t6326); t6326; }); });
if ((t_11365 >= 0.0)) {
{
(void)(any2_11329 = true);
(void)(a0_11330 = ({ double t6328 = a0_11330; Jmin(t6328, x_11364); }));
(void)(a1_11331 = x_11364);
}
}
(void)({ double t6331 = x_11364; ({ const double t6330 = (((g_11366 >= 0.0) && (any__11367 > (3.0 * s2_11314))) ? ({ Value t6329 = element(top3_11325, x_11364); Jmin(num(t6329), (f536(g_11366, high4_11317, cm_11320) - 2.5)); }) : (-1.0)); put(S37_11327, Value(t6331), Value(t6330)); t6330; }); });
(void)({ double t6333 = x_11364; ({ const double t6332 = (less(element(S37_11327, x_11364), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_11328, Value(t6333), Value(t6332)); t6332; }); });
}
} }
if (!any2_11329) {
return null;
}
{ double x_11370 = 0.0;
for (; ({ double t6335 = x_11370; (t6335 < a0_11330); }); (x_11370 = (x_11370 + 1.0))) {
(void)({ double t6337 = x_11370; ({ const Value t6336 = element(top3_11325, a0_11330); put(top3_11325, Value(t6337), t6336); t6336; }); });
} }
{ double x_11371 = (a1_11331 + 1.0);
for (; (x_11371 < W9_11318); (x_11371 = (x_11371 + 1.0))) {
(void)({ double t6340 = x_11371; ({ const Value t6339 = element(top3_11325, a1_11331); put(top3_11325, Value(t6340), t6339); t6339; }); });
} }
{
Value R5_11372 = Value(array());
{ double x_11373 = 0.0;
for (; (x_11373 < W9_11318); (x_11373 = (x_11373 + 1.0))) {
if (truthy(element(ledge_11328, x_11373))) {
{
double b_11374 = x_11373;
while (truthy(({ const bool t6342 = (b_11374 < W9_11318); !t6342 ? Value(t6342) : element(ledge_11328, b_11374); }))) {
(b_11374 = (b_11374 + 1.0));
}
if (truthy(({ const Value t6346 = lengthOf(R5_11372, SITE(4071)); !truthy(t6346) ? t6346 : Value((({ double t6345 = x_11373; (t6345 - num(element(({ const Value t6343 = R5_11372; ({ const Value t6344[] = {Value((-1.0))}; invoke(t6343, NM(54), SITE(4072), t6344, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_11314))); }))) {
(void)({ Value t6350 = ({ const Value t6347 = R5_11372; ({ const Value t6348[] = {Value((-1.0))}; invoke(t6347, NM(54), SITE(4073), t6348, uint32_t(1)); }); }); ({ const double t6349 = b_11374; put(t6350, Value(1.0), Value(t6349)); t6349; }); });
} else {
(void)({ const Value t6351 = R5_11372; ({ const Value t6352[] = {listed({Value(x_11373), Value(b_11374)})}; invoke(t6351, NM(2), SITE(4074), t6352, uint32_t(1)); }); });
}
(void)(x_11373 = b_11374);
}
}
} }
if (less(lengthOf(R5_11372, SITE(4075)), Value(1.0), 1)) {
{
Value main_11375 = ({ const Value t6353 = R5_11372; ({ const Value t6354[] = {Value(function(w537, "", 2, {}, 2))}; invoke(t6353, NM(475), SITE(4076), t6354, uint32_t(1)); }); });
for (Walk t6355(R5_11372); t6355.next();) { Value r_11378 = t6355.now();
if (!equal(r_11378, main_11375)) {
{ Value x_11379 = element(r_11378, 0.0);
for (; ({ Value t6357 = x_11379; less(t6357, element(r_11378, 1.0), 0); }); (x_11379 = Value((num(x_11379) + 1.0)))) {
{
(void)({ const double t6358 = 0.0; put(ledge_11328, x_11379, Value(t6358)); t6358; });
(void)({ const double t6359 = (-1.0); put(S37_11327, x_11379, Value(t6359)); t6359; });
}
} }
}
}
}
}
}
Value g0_11332 = ({ const Value t6360 = ledge_11328; ({ const Value t6361[] = {Value(1.0)}; invoke(t6360, NM(388), SITE(4077), t6361, uint32_t(1)); }); }); Value g1_11333 = ({ const Value t6362 = ledge_11328; ({ const Value t6363[] = {Value(1.0)}; invoke(t6362, NM(586), SITE(4078), t6363, uint32_t(1)); }); });
if (less(g0_11332, Value(0.0), 3)) {
{
{ Value x_11380 = g0_11332;
for (; less(x_11380, g1_11333, 2); (x_11380 = Value((num(x_11380) + 1.0)))) {
if (!truthy(element(ledge_11328, x_11380))) {
{
Value b_11381 = x_11380;
while (!truthy(element(ledge_11328, b_11381))) {
(b_11381 = Value((num(b_11381) + 1.0)));
}
{ Value e_11382 = x_11380;
for (; ({ Value t6366 = e_11382; less(t6366, b_11381, 0); }); (e_11382 = Value((num(e_11382) + 1.0)))) {
{
(void)({ Value t6374 = e_11382; ({ const Value t6373 = ({ Value t6372 = element(S37_11327, (num(x_11380) - 1.0)); add(t6372, Value(({ double t6371 = ({ double t6369 = ({ Value t6367 = element(S37_11327, b_11381); (num(t6367) - num(element(S37_11327, (num(x_11380) - 1.0)))); }); (t6369 * (({ Value t6368 = e_11382; (num(t6368) - num(x_11380)); }) + 1.0)); }); (t6371 / (({ Value t6370 = b_11381; (num(t6370) - num(x_11380)); }) + 1.0)); }))); }); put(S37_11327, t6374, t6373); t6373; }); });
(void)({ const double t6375 = 1.0; put(ledge_11328, e_11382, Value(t6375)); t6375; });
}
} }
}
}
} }
}
}
Value waist_11334 = ({ const Value t6376 = get(d_11311, NM(587), SITE(4079)); truthy(t6376) ? t6376 : Value((num(get(d_11311, NM(460), SITE(4080))) * 0.62)); });
{ double x_11383 = 0.0;
for (; (x_11383 < W9_11318); (x_11383 = (x_11383 + 1.0))) {
if (less(element(S37_11327, x_11383), Value(0.0), 0)) {
{
Value g_11384 = (less(g0_11332, Value(0.0), 3) ? element(S37_11327, (less(Value(x_11383), g0_11332, 0) ? g0_11332 : g1_11333)) : waist_11334);
(void)({ double t6381 = x_11383; ({ const double t6380 = ({ Value t6379 = element(top3_11325, x_11383); Jmin(num(t6379), num((({ Value t6378 = element(top3_11325, x_11383); less(t6378, add(g_11384, Value(14.0)), 1); }) ? g_11384 : Value(Jmax(num(waist_11334), num(g_11384)))))); }); put(S37_11327, Value(t6381), Value(t6380)); t6380; }); });
}
}
} }
(void)({ const Value t6382[] = {S37_11327, Value(W9_11318), Value(Jround(((truthy(gloss_11315) ? 24.0 : 12.0) * s2_11314)))}; call(G.blur_914, undefined, t6382, uint32_t(3)); });
(void)({ const Value t6383[] = {ledge_11328, Value(W9_11318), Value(Jround(((truthy(gloss_11315) ? 14.0 : 8.0) * s2_11314)))}; call(G.blur_914, undefined, t6383, uint32_t(3)); });
Value roof5_11335 = ({ const Value t6384[] = {({ const Value t6385 = global(NM(544), SITE(4081)); ({ const Value t6386[] = {top3_11325}; invoke(t6385, NM(139), SITE(4082), t6386, uint32_t(1)); }); }), Value(W9_11318), Value(Jround((2.0 * s2_11314)))}; call(G.blur_914, undefined, t6384, uint32_t(3)); }); Value lean5_11336 = ({ const Value t6387[] = {Value(W9_11318)}; construct(global(NM(544), SITE(4083)), t6387, uint32_t(1)); });
{ double x_11385 = 0.0;
for (; (x_11385 < W9_11318); (x_11385 = (x_11385 + 1.0))) {
{
double e_11386 = Jround((3.0 * s2_11314)); double a2_11387 = Jmax(0.0, (x_11385 - e_11386)); double b_11388 = Jmin((W9_11318 - 1.0), (x_11385 + e_11386));
(void)({ double t6391 = x_11385; ({ const double t6390 = (({ Value t6389 = element(roof5_11335, b_11388); (num(t6389) - num(element(roof5_11335, a2_11387))); }) / ((b_11388 - a2_11387) * cm_11320)); put(lean5_11336, Value(t6391), Value(t6390)); t6390; }); });
(void)({ double t6394 = x_11385; ({ const double t6393 = ({ Value t6392 = element(S37_11327, x_11385); Jmin(num(t6392), num(element(top3_11325, x_11385))); }); put(S37_11327, Value(t6394), Value(t6393)); t6393; }); });
}
} }
Value row7_11337 = ({ const Value t6395[] = {Value(W9_11318)}; construct(global(NM(544), SITE(4084)), t6395, uint32_t(1)); }); Value light5_11338 = ({ const Value t6396[] = {Value(W9_11318), Value(H6_11319)}; construct(global(NM(588), SITE(4085)), t6396, uint32_t(2)); }); Value gleam_11339 = (truthy(({ const Value t6403 = gloss_11315; !truthy(t6403) ? t6403 : ({ Value t6399; t6399 = ({ const Value t6401 = ({ const Value t6400 = get(p_11312, NM(589), SITE(4087)); if (t6400.none()) goto L6398; get(t6400, NM(590), SITE(4088)); }); if (t6401.none()) goto L6398; ({ const Value t6402[] = {Value(function(w538, "", 1, {}, 2))}; invoke(t6401, NM(56), SITE(4089), t6402, uint32_t(1)); }); }); L6398: t6399; }); })) ? ({ const Value t6397[] = {Value(W9_11318), Value(H6_11319)}; construct(global(NM(588), SITE(4086)), t6397, uint32_t(2)); }) : null); Value shade8_11340 = ({ const Value t6404[] = {Value(W9_11318), Value(H6_11319)}; construct(global(NM(588), SITE(4090)), t6404, uint32_t(2)); }); Value L3_11341 = get(light5_11338, NM(591), SITE(4091)); Value D10_11342 = get(shade8_11340, NM(591), SITE(4092)); double norm3_11343 = std::sin((48.0 * G.RAD3_907)); Value wheels2_11344 = ({ const Value t6405 = get(d_11311, NM(592), SITE(4093)); ({ const Value t6406[] = {Value(function(w539, "", 1, {}, 2))}; invoke(t6405, NM(16), SITE(4094), t6406, uint32_t(1)); }); }); Value e0_11345 = element(get(d_11311, NM(538), SITE(4095)), 0.0); Value e1_11346 = element(get(d_11311, NM(538), SITE(4096)), 1.0);
Value F7_11347 = ({ const Value t6407[] = {Value((W9_11318 * H6_11319))}; construct(global(NM(544), SITE(4097)), t6407, uint32_t(1)); }); Value Q6_11348 = ({ const Value t6408[] = {Value((W9_11318 * H6_11319))}; construct(global(NM(544), SITE(4098)), t6408, uint32_t(1)); });
Value COS2_11349 = ({ const Value t6409[] = {Value(W9_11318)}; construct(global(NM(456), SITE(4099)), t6409, uint32_t(1)); }); Value BACK7_11350 = ({ const Value t6410[] = {Value(W9_11318)}; construct(global(NM(456), SITE(4100)), t6410, uint32_t(1)); }); Value PIL_11351 = ({ const Value t6411[] = {Value(W9_11318)}; construct(global(NM(456), SITE(4101)), t6411, uint32_t(1)); }); Value TURN3_11352 = ({ const Value t6412[] = {Value(W9_11318)}; construct(global(NM(456), SITE(4102)), t6412, uint32_t(1)); }); Value FLAT4_11353 = ({ const Value t6413[] = {Value(W9_11318)}; construct(global(NM(456), SITE(4103)), t6413, uint32_t(1)); }); Value NEAR6_11354 = ({ const Value t6414 = wheels2_11344; ({ const Value t6415[] = {Value(function(w540, "", 1, {Value(x02_11316), Value(cm_11320), Value(W9_11318)}, 2))}; invoke(t6414, NM(16), SITE(4104), t6415, uint32_t(1)); }); });
{ double x_11393 = 0.0;
for (; (x_11393 < W9_11318); (x_11393 = (x_11393 + 1.0))) {
{
double xc_11394 = (x02_11316 + (x_11393 * cm_11320));
(void)({ double t6419 = x_11393; ({ const double t6418 = (1.0 / std::sqrt((1.0 + ({ Value t6417 = element(lean5_11336, x_11393); (num(t6417) * num(element(lean5_11336, x_11393))); })))); put(COS2_11349, Value(t6419), Value(t6418)); t6418; }); });
(void)({ double t6421 = x_11393; ({ const double t6420 = Jmax(12.0, (num(element(S37_11327, x_11393)) - num(foot8_11313))); put(BACK7_11350, Value(t6421), Value(t6420)); t6420; }); });
(void)({ double t6427 = x_11393; ({ const double t6426 = ({ double t6425 = ({ Value t6422 = element(ledge_11328, x_11393); (num(t6422) * (1.0 - num(element(ledge_11328, x_11393)))); }); (t6425 * num(({ const Value t6423[] = {Value(4.0), Value(14.0), Value(({ Value t6424 = element(top3_11325, x_11393); (num(t6424) - num(element(S37_11327, x_11393))); }))}; call(G.soft2_909, undefined, t6423, uint32_t(3)); }))); }); put(PIL_11351, Value(t6427), Value(t6426)); t6426; }); });
(void)({ double t6433 = x_11393; ({ const double t6432 = (less(g0_11332, Value(0.0), 3) ? ({ double t6431 = (1.0 - num(({ const Value t6428[] = {Value(0.1), Value(0.9), element(ledge_11328, x_11393)}; call(G.soft2_909, undefined, t6428, uint32_t(3)); }))); (t6431 * num(({ const Value t6429[] = {Value(10.0), Value(30.0), Value(({ Value t6430 = element(top3_11325, x_11393); (num(t6430) - num(element(S37_11327, x_11393))); }))}; call(G.soft2_909, undefined, t6429, uint32_t(3)); }))); }) : 0.0); put(FLAT4_11353, Value(t6433), Value(t6432)); t6432; }); });
(void)({ double t6438 = x_11393; ({ const double t6437 = (58.0 * ({ double t6436 = (1.0 - num(({ const Value t6434[] = {Value(0.0), Value(42.0), Value((num(e1_11346) - xc_11394))}; call(G.soft2_909, undefined, t6434, uint32_t(3)); }))); (t6436 - (1.0 - num(({ const Value t6435[] = {Value(0.0), Value(34.0), Value((xc_11394 - num(e0_11345)))}; call(G.soft2_909, undefined, t6435, uint32_t(3)); })))); })); put(TURN3_11352, Value(t6438), Value(t6437)); t6437; }); });
}
} }
{ double y_11395 = 0.0;
for (; (y_11395 < H6_11319); (y_11395 = (y_11395 + 1.0))) {
{ double x_11396 = 0.0;
for (; (x_11396 < W9_11318); (x_11396 = (x_11396 + 1.0))) {
{
double yc_11397 = f536(y_11395, high4_11317, cm_11320); Value T5_11398 = element(top3_11325, x_11396); Value sh3_11399 = element(S37_11327, x_11396); Value c2_11400 = element(COS2_11349, x_11396);
Value f3_11401 = undefined;
if (less(Value(yc_11397), sh3_11399, 2)) {
{
Value u_11404 = ({ const Value t6441[] = {Value(({ double t6442 = (num(sh3_11399) - yc_11397); (t6442 / num(element(BACK7_11350, x_11396))); }))}; call(G.clamp5_908, undefined, t6441, uint32_t(1)); });
(void)(f3_11401 = (less(u_11404, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_11404)) / 0.07))) : ({ const Value t6443[] = {u_11404}; call(G.side_912, undefined, t6443, uint32_t(1)); })));
}
} else {
(void)(f3_11401 = Value(({ double t6447 = (30.0 - (12.0 * num(({ const Value t6444[] = {Value(0.0), Value(7.0), Value((yc_11397 - num(sh3_11399)))}; call(G.soft2_909, undefined, t6444, uint32_t(3)); })))); (t6447 + (6.0 * num(({ const Value t6445[] = {Value(({ double t6446 = (yc_11397 - num(sh3_11399)); (t6446 / Jmax(10.0, (num(T5_11398) - num(sh3_11399)))); }))}; call(G.clamp5_908, undefined, t6445, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_11353, x_11396))) {
{
double u_11405 = ({ double t6448 = (num(sh3_11399) - yc_11397); (t6448 / num(element(BACK7_11350, x_11396))); }); Value v_11406 = ((u_11405 > 0.17) ? ({ const Value t6449[] = {({ const Value t6450[] = {Value(u_11405)}; call(G.clamp5_908, undefined, t6450, uint32_t(1)); })}; call(G.side_912, undefined, t6449, uint32_t(1)); }) : Value(({ double t6454 = (12.0 + (5.0 * num(({ const Value t6451[] = {Value(0.0), Value(0.17), Value((0.17 - u_11405))}; call(G.soft2_909, undefined, t6451, uint32_t(3)); })))); (t6454 + (5.0 * num(({ const Value t6452[] = {Value(({ double t6453 = (yc_11397 - num(sh3_11399)); (t6453 / Jmax(10.0, (num(T5_11398) - num(sh3_11399)))); }))}; call(G.clamp5_908, undefined, t6452, uint32_t(1)); })))); })));
(void)(f3_11401 = ({ Value t6456 = f3_11401; add(t6456, Value(({ double t6455 = (num(v_11406) - num(f3_11401)); (t6455 * num(element(FLAT4_11353, x_11396))); }))); }));
}
}
if (truthy(element(PIL_11351, x_11396))) {
(void)(f3_11401 = Value(({ Value t6459 = f3_11401; (num(t6459) - ({ double t6458 = (({ double t6457 = (truthy(gloss_11315) ? 3.0 : 13.0); (t6457 * std::exp((-Jpow(((yc_11397 - num(sh3_11399)) / 9.0), 2.0)))); }) * 4.0); (t6458 * num(element(PIL_11351, x_11396))); })); })));
}
double deep4_11402 = (((num(T5_11398) - yc_11397) * num(c2_11400)) - 0.5);
if ((deep4_11402 < 130.0)) {
{
double near13_11407 = ((deep4_11402 > 0.0) ? std::exp(((-deep4_11402) / 3.4)) : 1.0);
(void)(f3_11401 = ({ Value t6461 = f3_11401; add(t6461, Value(((({ double t6460 = (74.0 * num(c2_11400)); (t6460 - num(f3_11401)); }) * near13_11407) * 0.85))); }));
}
}
Value turn6_11403 = element(TURN3_11352, x_11396);
{ double i_11408 = 0.0;
for (; ({ double t6463 = i_11408; less(Value(t6463), lengthOf(wheels2_11344, SITE(4105)), 0); }); (i_11408 = (i_11408 + 1.0))) {
{
Value at15_11409 = element(NEAR6_11354, i_11408);
if ((({ double t6464 = x_11396; less(Value(t6464), element(at15_11409, 0.0), 0); }) || ({ double t6465 = x_11396; less(Value(t6465), element(at15_11409, 1.0), 3); }))) {
continue;
}
Value w_11410 = element(wheels2_11344, i_11408); Value wx_11411 = element(w_11410, 0.0); Value wy_11412 = element(w_11410, 1.0); Value r_11413 = element(w_11410, 2.0); double dx_11414 = ((x02_11316 + (x_11396 * cm_11320)) - num(wx_11411)); double dy_11415 = (yc_11397 - num(wy_11412)); double q2_11416 = (Jhypot(dx_11414, dy_11415) - num(r_11413));
if (((q2_11416 > 44.0) || (q2_11416 < (-6.0)))) {
continue;
}
double b_11417 = (6.0 * std::exp((-Jpow(((q2_11416 - 14.0) / 11.0), 2.0)))); Value l_11418 = ({ const Value t6466 = add(Value(q2_11416), r_11413); truthy(t6466) ? t6466 : Value(1.0); });
(void)(f3_11401 = ({ Value t6467 = f3_11401; add(t6467, Value(((b_11417 * dy_11415) / num(l_11418)))); }));
(void)(turn6_11403 = ({ Value t6468 = turn6_11403; add(t6468, Value((((0.8 * b_11417) * dx_11414) / num(l_11418)))); }));
}
} }
(void)({ double t6472 = ({ double t6470 = (y_11395 * W9_11318); (t6470 + x_11396); }); ({ const Value t6471 = ({ const Value t6469[] = {f3_11401, Value((-78.0)), Value(82.0)}; call(G.clamp5_908, undefined, t6469, uint32_t(3)); }); put(F7_11347, Value(t6472), t6471); t6471; }); });
(void)({ double t6475 = ({ double t6473 = (y_11395 * W9_11318); (t6473 + x_11396); }); ({ const Value t6474 = turn6_11403; put(Q6_11348, Value(t6475), t6474); t6474; }); });
}
} }
} }
{ double y_11419 = 0.0;
for (; (y_11419 < H6_11319); (y_11419 = (y_11419 + 1.0))) {
for (Walk t6477(listed({F7_11347, Q6_11348})); t6477.next();) { Value f3_11420 = t6477.now();
{
Value q2_11421 = ({ const Value t6478 = f3_11420; ({ const Value t6479[] = {Value((y_11419 * W9_11318)), Value(((y_11419 * W9_11318) + W9_11318))}; invoke(t6478, NM(320), SITE(4106), t6479, uint32_t(2)); }); });
(void)({ const Value t6480 = row7_11337; ({ const Value t6481[] = {q2_11421}; invoke(t6480, NM(206), SITE(4107), t6481, uint32_t(1)); }); });
(void)({ const Value t6482[] = {row7_11337, Value(W9_11318), Value(Jround(((truthy(gloss_11315) ? 6.0 : 2.0) * s2_11314)))}; call(G.blur_914, undefined, t6482, uint32_t(3)); });
(void)({ const Value t6483 = q2_11421; ({ const Value t6484[] = {row7_11337}; invoke(t6483, NM(206), SITE(4108), t6484, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t6488 = gloss_11315; !truthy(t6488) ? t6488 : ({ Value t6486; t6486 = lengthOf(({ const Value t6487 = get(p_11312, NM(589), SITE(4109)); if (t6487.none()) goto L6485; get(t6487, NM(593), SITE(4110)); }), SITE(4111)); L6485: t6486; }); }))) {
{
Value E2_11422 = ({ Value t6489 = get(get(p_11312, NM(589), SITE(4112)), NM(593), SITE(4113)); f513(t6489, get(d_11311, NM(592), SITE(4114)), W9_11318, H6_11319, s2_11314, x02_11316, high4_11317); });
{ double n3_11423 = 0.0;
for (; ({ double t6491 = n3_11423; less(Value(t6491), lengthOf(F7_11347, SITE(4115)), 0); }); (n3_11423 = (n3_11423 + 1.0))) {
(void)({ double t6495 = n3_11423; ({ const Value t6494 = ({ const Value t6492[] = {({ Value t6493 = element(F7_11347, n3_11423); add(t6493, element(E2_11422, n3_11423)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_908, undefined, t6492, uint32_t(3)); }); put(F7_11347, Value(t6495), t6494); t6494; }); });
} }
}
}
const Value t6501 = listOf((truthy(({ const Value t6500 = gloss_11315; !truthy(t6500) ? t6500 : ({ Value t6497; t6497 = ({ const Value t6499 = ({ const Value t6498 = get(p_11312, NM(589), SITE(4118)); if (t6498.none()) goto L6496; get(t6498, NM(590), SITE(4119)); }); if (t6499.none()) goto L6496; lengthOf(t6499, SITE(4120)); }); L6496: t6497; }); })) ? f527(get(get(p_11312, NM(589), SITE(4116)), NM(590), SITE(4117)), W9_11318, H6_11319, s2_11314, x02_11316, high4_11317) : Value(array()))); Value CD_11355 = element(t6501, 0.0); Value CL_11356 = element(t6501, 1.0); Value CG2_11357 = element(t6501, 2.0); Value OWN11_11358 = element(t6501, 3.0);
{ double y_11424 = 0.0;
for (; (y_11424 < H6_11319); (y_11424 = (y_11424 + 1.0))) {
{ double x_11425 = 0.0;
for (; (x_11425 < W9_11318); (x_11425 = (x_11425 + 1.0))) {
{
double n3_11426 = (({ double t6504 = (y_11424 * W9_11318); (t6504 + x_11425); }) * 4.0); Value a2_11427 = element(M7_11322, (n3_11426 + 3.0));
if (!truthy(a2_11427)) {
continue;
}
Value f3_11428 = element(F7_11347, ({ double t6505 = (y_11424 * W9_11318); (t6505 + x_11425); })); Value turn6_11429 = element(Q6_11348, ({ double t6506 = (y_11424 * W9_11318); (t6506 + x_11425); })); double yc_11430 = f536(y_11424, high4_11317, cm_11320);
double up6_11431 = ({ double t6509 = (std::sin(({ Value t6508 = ({ const Value t6507[] = {add(f3_11428, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_908, undefined, t6507, uint32_t(3)); }); (num(t6508) * G.RAD3_907); })) / norm3_11343); (t6509 * (0.72 + (0.28 * std::cos((num(turn6_11429) * G.RAD3_907))))); });
Value dark5_11432 = Value(((up6_11431 < 1.0) ? (1.0 - up6_11431) : 0.0)); double bright3_11433 = ({ double t6511 = (0.19 * num(({ const Value t6510[] = {Value(4.0), Value(62.0), f3_11428}; call(G.soft2_909, undefined, t6510, uint32_t(3)); }))); (t6511 * (0.55 + (0.45 * std::cos((num(turn6_11429) * G.RAD3_907))))); });
if (truthy(gloss_11315)) {
{
double coat3_11434 = ({ double t6515 = ({ double t6514 = (0.055 + (0.17 * num(({ const Value t6512[] = {Value(5.0), Value(14.0), f3_11428}; call(G.soft2_909, undefined, t6512, uint32_t(3)); })))); (t6514 + (0.34 * Jpow(std::sin(({ double t6513 = Jmax(0.0, (num(f3_11428) - 3.0)); (t6513 * G.RAD3_907); })), 2.0))); }); (t6515 + (0.1 * Jpow(std::sin((num(turn6_11429) * G.RAD3_907)), 2.0))); }); Value seen2_11435 = ({ const Value t6516[] = {Value((2.0 * num(f3_11428)))}; call(G.round3_913, undefined, t6516, uint32_t(1)); });
(void)(bright3_11433 = ({ double t6518 = (coat3_11434 * num(seen2_11435)); (t6518 + (0.1 * num(({ const Value t6517[] = {Value(20.0), Value(70.0), f3_11428}; call(G.soft2_909, undefined, t6517, uint32_t(3)); })))); }));
(void)(dark5_11432 = Value(({ double t6522 = (num(dark5_11432) * 1.06); (t6522 + ({ double t6521 = (0.12 * (1.0 - num(({ const Value t6519[] = {Value(0.03), Value(0.3), seen2_11435}; call(G.soft2_909, undefined, t6519, uint32_t(3)); })))); (t6521 * num(({ const Value t6520[] = {Value((-24.0)), Value((-4.0)), f3_11428}; call(G.soft2_909, undefined, t6520, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_11432 = ({ const Value t6523[] = {Value(({ double t6524 = (num(dark5_11432) * 0.98); (t6524 + (0.4 * std::exp(((-Jmax(0.0, (yc_11430 - num(foot8_11313)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_908, undefined, t6523, uint32_t(3)); }));
if (truthy(OWN11_11358)) {
{
(void)(dark5_11432 = Value(({ Value t6525 = dark5_11432; (num(t6525) * num(element(OWN11_11358, 0.0))); })));
(void)(bright3_11433 = ({ double t6526 = bright3_11433; (t6526 * num(element(OWN11_11358, 1.0))); }));
}
}
if (truthy(CD_11355)) {
{
Value h4_11436 = element(CD_11355, ({ double t6527 = (y_11424 * W9_11318); (t6527 + x_11425); })); Value l_11437 = element(CL_11356, ({ double t6528 = (y_11424 * W9_11318); (t6528 + x_11425); }));
(void)(bright3_11433 = ({ double t6530 = ({ double t6529 = bright3_11433; (t6529 * (1.0 - num(h4_11436))); }); (t6530 + (((1.0 - bright3_11433) * num(l_11437)) * 0.5)); }));
(void)(dark5_11432 = Value(({ Value t6532 = ({ Value t6531 = dark5_11432; add(t6531, Value(((1.0 - num(dark5_11432)) * num(h4_11436)))); }); (num(t6532) * (1.0 - Jmin(1.0, (num(l_11437) * 1.7)))); })));
(void)(dark5_11432 = Value(Jmin(num(dark5_11432), 0.95)));
}
}
(void)({ const double t6535 = ({ const double t6534 = ({ const double t6533 = 255.0; put(L3_11341, Value((n3_11426 + 2.0)), Value(t6533)); t6533; }); put(L3_11341, Value((n3_11426 + 1.0)), Value(t6534)); t6534; }); put(L3_11341, Value(n3_11426), Value(t6535)); t6535; });
(void)({ const double t6537 = (num(a2_11427) * num(({ const Value t6536[] = {Value(bright3_11433), Value(0.0), Value(0.75)}; call(G.clamp5_908, undefined, t6536, uint32_t(3)); }))); put(L3_11341, Value((n3_11426 + 3.0)), Value(t6537)); t6537; });
(void)({ const double t6538 = 3.0; put(D10_11342, Value(n3_11426), Value(t6538)); t6538; });
(void)({ const double t6539 = 5.0; put(D10_11342, Value((n3_11426 + 1.0)), Value(t6539)); t6539; });
(void)({ const double t6540 = 8.0; put(D10_11342, Value((n3_11426 + 2.0)), Value(t6540)); t6540; });
(void)({ const double t6541 = (num(a2_11427) * num(dark5_11432)); put(D10_11342, Value((n3_11426 + 3.0)), Value(t6541)); t6541; });
if (truthy(CG2_11357)) {
{
Value G18_11438 = get(gleam_11339, NM(591), SITE(4121));
(void)({ const double t6542 = 255.0; put(G18_11438, Value(n3_11426), Value(t6542)); t6542; });
(void)({ const double t6544 = ({ const double t6543 = 238.0; put(G18_11438, Value((n3_11426 + 2.0)), Value(t6543)); t6543; }); put(G18_11438, Value((n3_11426 + 1.0)), Value(t6544)); t6544; });
(void)({ const double t6546 = (num(a2_11427) * num(element(CG2_11357, ({ double t6545 = (y_11424 * W9_11318); (t6545 + x_11425); })))); put(G18_11438, Value((n3_11426 + 3.0)), Value(t6546)); t6546; });
}
}
}
} }
} }

(G.made2_919 = (G.made2_919 + 1.0));
return made(SHAPE(84), {f541(light5_11338, W9_11318, H6_11319), f541(shade8_11340, W9_11318, H6_11319), ({ const Value t6547 = gleam_11339; !truthy(t6547) ? t6547 : f541(gleam_11339, W9_11318, H6_11319); }), Value(x02_11316), high4_11317, Value((W9_11318 * cm_11320)), Value((H6_11319 * cm_11320))});
}
// wheels2 27475
Value f680(Value a2_12050, Value wheel6_12109, Value P16_12061, Value lv_12057, Value d_12051, Value o_12049, Value ctx_12044, Value base10_12072, double fin_12058) { 
(void)({ const Value t9304 = get(a2_12050, NM(592), SITE(6131)); ({ const Value t9305[] = {wheel6_12109}; invoke(t9304, NM(21), SITE(6132), t9305, uint32_t(1)); }); });
if (truthy(({ const Value t9307 = ({ const bool t9306 = (!truthy(P16_12061) || !truthy(lv_12057)); t9306 ? Value(t9306) : get(a2_12050, NM(404), SITE(6133)); }); truthy(t9307) ? t9307 : get(d_12051, NM(247), SITE(6134)); }))) {
return undefined;
}
(void)({ const Value t9308 = get(a2_12050, NM(592), SITE(6135)); ({ const Value t9309[] = {Value(function(w681, "", 2, {o_12049, ctx_12044, base10_12072, Value(fin_12058)}, 2))}; invoke(t9308, NM(21), SITE(6136), t9309, uint32_t(1)); }); });
return undefined;
}
// beacon 28572
Value f723(Value kind3_12760, Value time_12761, Value id_12762) { if (missing(id_12762)) id_12762 = Value(0.0); 
double t_12763 = ({ double t10101 = (num(time_12761) * (equal(kind3_12760, TX(639)) ? 2.3 : 2.0)); (t10101 + (num(id_12762) * 0.37)); });
return listed({Value(f724(0.0, t_12763)), Value(f724((equal(kind3_12760, TX(46)) ? 0.4 : 0.5), t_12763))});
}
// t 32836
Value f755(Value q2_13041, Value mixc17_13006, Value L3_13007, Value air_13015) { 
return ({ const Value t10930[] = {({ const Value t10931 = L3_13007; ({ const Value t10932[] = {q2_13041}; invoke(t10931, NM(302), SITE(7480), t10932, uint32_t(1)); }); }), get(L3_13007, NM(368), SITE(7481)), air_13015}; call(mixc17_13006, undefined, t10930, uint32_t(3)); });
}
// at15 33553
Value f786(double q2_13315, double d_13316, Value hx7_13209, Value ls_13211, Value lc_13212, Value h4_13208) { 
return listed({({ Value t11447 = add(hx7_13209, Value((num(ls_13211) * q2_13315))); add(t11447, Value((num(lc_13212) * d_13316))); }), Value(({ Value t11448 = add(h4_13208, Value((num(lc_13212) * q2_13315))); (num(t11448) - (num(ls_13211) * d_13316)); }))});
}
// bubble 33599
Value w793(const Call& c) { Globals& G = *now_; (void)c;     Value K_13323 = c[0]; const Value t11458 = listOf(c[1]); Value X_13324 = element(t11458, 0.0); Value Y_13325 = element(t11458, 1.0); Value R5_13326 = c[2]; Value col_13327 = c[3]; Value n3_13328 = c[4]; Value dark5_13329 = c[5]; 
const Value t11459 = K_13323; needObject(t11459); Value c2_13330 = get(t11459, NM(167), SITE(7810)); Value w_13331 = get(t11459, NM(4), SITE(7811)); bool big4_13332 = less(w_13331, Value(0.11), 0);
(void)({ const Value t11460 = c2_13330; invoke(t11460, NM(186), SITE(7812), nullptr, uint32_t(0)); });
(void)({ const Value t11461 = c2_13330; ({ const Value t11462[] = {Value((num(X_13324) - (num(R5_13326) * 0.62))), Value((num(Y_13325) - (num(R5_13326) * 0.86)))}; invoke(t11461, NM(193), SITE(7813), t11462, uint32_t(2)); }); });
(void)({ const Value t11463 = c2_13330; ({ const Value t11464[] = {add(X_13324, Value((num(R5_13326) * 0.56))), Value((num(Y_13325) - (num(R5_13326) * 0.9)))}; invoke(t11463, NM(192), SITE(7814), t11464, uint32_t(2)); }); });
(void)({ const Value t11465 = col_13327; set(c2_13330, NM(185), t11465, SITE(7815)); t11465; });
(void)({ const Value t11467 = ({ const Value t11466[] = {Value(0.05), Value((1.1 * num(w_13331)))}; call(G.max2_1214, undefined, t11466, uint32_t(2)); }); set(c2_13330, NM(189), t11467, SITE(7816)); t11467; });
(void)({ const Value t11468 = c2_13330; invoke(t11468, NM(190), SITE(7817), nullptr, uint32_t(0)); });
(void)({ const Value t11469 = c2_13330; invoke(t11469, NM(186), SITE(7818), nullptr, uint32_t(0)); });
(void)({ const Value t11470 = c2_13330; ({ const Value t11471[] = {X_13324, Y_13325, R5_13326, Value(0.0), Value(G.TAU16_1210)}; invoke(t11470, NM(202), SITE(7819), t11471, uint32_t(5)); }); });
(void)({ const Value t11474 = (truthy(dark5_13329) ? TX(672) : glue({TX(112), Value(double(i32((178.0 + (77.0 * num(n3_13328)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_13328)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_13328)))) | i32(0.0))), TX(1), ({ const Value t11472 = Value((0.15 + (0.16 * num(n3_13328)))); ({ const Value t11473[] = {Value(3.0)}; invoke(t11472, NM(201), SITE(7820), t11473, uint32_t(1)); }); }), TX(22)})); set(c2_13330, NM(27), t11474, SITE(7821)); t11474; });
(void)({ const Value t11475 = c2_13330; invoke(t11475, NM(188), SITE(7822), nullptr, uint32_t(0)); });
(void)({ const Value t11476 = TX(673); set(c2_13330, NM(185), t11476, SITE(7823)); t11476; });
(void)({ const Value t11478 = ({ const Value t11477[] = {Value(0.011), Value((0.8 * num(w_13331)))}; call(G.max2_1214, undefined, t11477, uint32_t(2)); }); set(c2_13330, NM(189), t11478, SITE(7824)); t11478; });
(void)({ const Value t11479 = c2_13330; invoke(t11479, NM(190), SITE(7825), nullptr, uint32_t(0)); });
if (big4_13332) {
{
(void)({ const Value t11480 = c2_13330; invoke(t11480, NM(186), SITE(7826), nullptr, uint32_t(0)); });
(void)({ const Value t11481 = c2_13330; ({ const Value t11482[] = {X_13324, Y_13325, Value((num(R5_13326) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11481, NM(202), SITE(7827), t11482, uint32_t(5)); }); });
(void)({ const Value t11483 = TX(674); set(c2_13330, NM(185), t11483, SITE(7828)); t11483; });
(void)({ const Value t11485 = ({ const Value t11484[] = {Value(0.018), Value((0.9 * num(w_13331)))}; call(G.max2_1214, undefined, t11484, uint32_t(2)); }); set(c2_13330, NM(189), t11485, SITE(7829)); t11485; });
(void)({ const Value t11486 = c2_13330; invoke(t11486, NM(190), SITE(7830), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hose 33999
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value w_13360 = c.fn->held_()[4]; const Value time_13369 = c.fn->held_()[5]; const Value line9_13363 = c.fn->held_()[6];   
(void)({ Value t11914 = listed({listed({Value((num(x_13370) - 0.4)), Value(0.02)}), listed({Value((num(x_13370) - 0.2)), Value((num(y_13371) - 0.4))}), listed({x_13370, y_13371}), listed({add(x_13370, Value(0.1)), add(y_13371, Value(0.04))})}); f797(t11914, 0.035, ({ const Value t11913[] = {TX(722)}; call(tint4_13362, undefined, t11913, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t11916 = ({ const Value t11915[] = {TX(696)}; call(tint4_13362, undefined, t11915, uint32_t(1)); }); set(c2_13359, NM(185), t11916, SITE(8089)); t11916; });
(void)({ const Value t11918 = ({ const Value t11917[] = {Value(0.02), Value((0.9 * num(w_13360)))}; call(G.max2_1214, undefined, t11917, uint32_t(2)); }); set(c2_13359, NM(189), t11918, SITE(8090)); t11918; });
(void)({ const Value t11919 = c2_13359; invoke(t11919, NM(186), SITE(8091), nullptr, uint32_t(0)); });
{ double i_13405 = 0.0;
for (; (i_13405 < 6.0); (i_13405 = (i_13405 + 1.0))) {
{
Value u_13406 = f62(time_13369, 2.2, i_13405, Value(6.0), undefined); Value X_13407 = ({ Value t11921 = add(x_13370, Value(0.12)); add(t11921, Value((num(u_13406) * 1.3))); }); double Y_13408 = ({ Value t11923 = ({ Value t11922 = add(y_13371, Value(0.05)); add(t11922, Value((num(u_13406) * 0.25))); }); (num(t11923) - ((num(u_13406) * num(u_13406)) * 0.8)); });
(void)({ const Value t11924 = c2_13359; ({ const Value t11925[] = {X_13407, Value(Y_13408)}; invoke(t11924, NM(193), SITE(8092), t11925, uint32_t(2)); }); });
(void)({ const Value t11926 = c2_13359; ({ const Value t11927[] = {add(X_13407, Value(0.1)), Value((Y_13408 - 0.02))}; invoke(t11926, NM(192), SITE(8093), t11927, uint32_t(2)); }); });
}
} }
(void)({ const Value t11928 = c2_13359; invoke(t11928, NM(190), SITE(8094), nullptr, uint32_t(0)); });
return undefined;
}
// function 37300
Value w985(const Call& c) { (void)c;   Box* day17_14380 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_14381 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_14378 = c.fn->held_()[2]; const bool dry6_14379 = truthy(c.fn->held_()[3]);  Value d_14382 = c[0]; 
if ((!equal(d_14382, day17_14380->v) || !truthy(was_14381->v))) {
{
(void)(day17_14380->v = d_14382);
(void)(was_14381->v = f983(({ const Value t15801[] = {d_14382}; call(q2_14378, undefined, t15801, uint32_t(1)); }), Value(dry6_14379)));
}
}
return was_14381->v;
}
// function 38331
Value w1036(const Call& c) { (void)c;   const Value x_14696 = c.fn->held_()[0]; const Value w_14698 = c.fn->held_()[1]; const Value m3_14700 = c.fn->held_()[2]; const Value y_14697 = c.fn->held_()[3]; const Value h4_14699 = c.fn->held_()[4];  Value __14701 = c[0]; Value e_14702 = c[1]; 
return listed({listed({add(x_14696, Value(((num(add(e_14702, Value(1.0))) * num(w_14698)) / num(m3_14700)))), y_14697}), listed({add(x_14696, Value(((num(add(e_14702, Value(1.0))) * num(w_14698)) / num(m3_14700)))), add(y_14697, h4_14699)})});
}
// trace3 38927
Value f1058(Value z_14852, Value back5_14853, double n3_14841, Value XS_14840, Value c2_14827, Value PX_14832, Value PY_14833, Value world_14828) { 
{ double q2_14854 = 0.0;
for (; (q2_14854 <= n3_14841); (q2_14854 = (q2_14854 + 1.0))) {
{
Value X_14855 = element(XS_14840, (truthy(back5_14853) ? (n3_14841 - q2_14854) : q2_14854)); Value Z6_14856 = ({ const Value t16953[] = {X_14855}; call(z_14852, undefined, t16953, uint32_t(1)); });
(void)({ const Value t16954 = c2_14827; ({ const Value t16955[] = {({ const Value t16956[] = {X_14855, Z6_14856}; call(PX_14832, undefined, t16956, uint32_t(2)); }), ({ const Value t16957[] = {({ const Value t16958 = world_14828; ({ const Value t16959[] = {X_14855}; invoke(t16958, NM(42), SITE(11068), t16959, uint32_t(1)); }); }), Z6_14856}; call(PY_14833, undefined, t16957, uint32_t(2)); })}; invoke(t16954, NM(192), SITE(11069), t16955, uint32_t(2)); }); });
}
} }
return undefined;
}
// restFront 39785
Value f1109(Value K_15128, Value i_15129) { Globals& G = *now_; 
const Value t17535 = K_15128; needObject(t17535); Value c2_15130 = get(t17535, NM(167), SITE(11472)); Value world_15131 = get(t17535, NM(157), SITE(11473)); Value css12_15132 = get(t17535, NM(268), SITE(11474)); Value mixc17_15133 = get(t17535, NM(269), SITE(11475)); Value L3_15134 = get(t17535, NM(198), SITE(11476)); Value dz_15135 = get(t17535, NM(319), SITE(11477)); Value line9_15136 = get(t17535, NM(49), SITE(11478)); Value ink2_15137 = ({ const Value t17536[] = {({ const Value t17537[] = {line9_15136, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15133, undefined, t17537, uint32_t(3)); }), Value(0.9)}; call(css12_15132, undefined, t17536, uint32_t(2)); }); Value box10_15138 = f1066(K_15128, i_15129, ink2_15137, undefined); Value out10_15139 = Value(array()); Value look7_15140 = ({ Obj* t17538 = object(3); copyInto(t17538, ({ const Value t17539[] = {world_15131, i_15129}; call(G.lookOf3_1476, undefined, t17539, uint32_t(2)); })); t17538->put(NM(278), get(K_15128, NM(363), SITE(11479))); t17538->put(NM(1039), ({ const Value t17540[] = {get(L3_15134, NM(79), SITE(11480)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17541 = (0.2 + (0.16 * num(get(L3_15134, NM(356), SITE(11481))))); (t17541 + (0.64 * num(get(L3_15134, NM(298), SITE(11482))))); }))}; call(mixc17_15133, undefined, t17540, uint32_t(3)); })); Value{t17538}; }); Value P16_15141 = ({ const Value t17542[] = {K_15128}; call(G.paintOf2_1479, undefined, t17542, uint32_t(1)); }); Value r_15142 = Value(function(w1110, "r", 1, {i_15129}, 2)); Value n3_15143 = get(L3_15134, NM(230), SITE(11483));
Value warm16_15146 = Value(function(w1117, "warm16", 0, {css12_15132, n3_15143}, 2));
(void)({ Value t17543 = get(G.WC_1467, NM(146), SITE(11484)); double t17544 = (num(get(G.WC_1467, NM(134), SITE(11485))) - 1.0); Value t17545 = add(get(G.WC_1467, NM(135), SITE(11486)), Value(1.0)); f1113(TX(1000), t17543, t17544, t17545, 8.0, Value(function(w1118, "", 2, {look7_15140, P16_15141, warm16_15146, i_15129}, 2)), 3.2, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137); });
(void)({ const Value t17546 = G.TABLES_1464; ({ const Value t17547[] = {Value(function(w1119, "", 2, {look7_15140, P16_15141, r_15142, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137}, 2))}; invoke(t17546, NM(21), SITE(11487), t17547, uint32_t(1)); }); });
(void)({ const Value t17548 = G.LAMPS3_1468; ({ const Value t17549[] = {Value(function(w1123, "", 2, {P16_15141, css12_15132, mixc17_15133, n3_15143, c2_15130, look7_15140, K_15128, box10_15138, out10_15139}, 2))}; invoke(t17548, NM(21), SITE(11488), t17549, uint32_t(1)); }); });
(void)({ double t17550 = (G.BIN_1469 - 0.4); double t17551 = (G.BIN_1469 + 1.2); f1111(24.5, t17550, Value(t17551), Value(function(w1125, "", 1, {P16_15141}, 2)), box10_15138, out10_15139, c2_15130); });
(void)({ double t17552 = (G.BOARD2_1470 - 1.4); double t17553 = (G.BOARD2_1470 + 1.4); f1113(TX(1001), Value(25.4), t17552, Value(t17553), 4.0, Value(function(w1126, "", 2, {look7_15140, P16_15141, r_15142}, 2)), MISSING, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137); });
(void)({ double t17554 = (G.SCOPE_1471 - 0.6); double t17555 = (G.SCOPE_1471 + 0.6); f1111(27.4, t17554, Value(t17555), Value(function(w1127, "", 1, {P16_15141}, 2)), box10_15138, out10_15139, c2_15130); });
if (truthy(get(look7_15140, NM(1040), SITE(11489)))) {
(void)f1111(26.6, (-24.5), Value((-17.0)), Value(function(w1128, "", 1, {K_15128, P16_15141, r_15142}, 2)), box10_15138, out10_15139, c2_15130);
}
if (truthy(get(look7_15140, NM(739), SITE(11490)))) {
(void)f1111(26.6, (-25.0), Value((-16.8)), Value(function(w1129, "", 1, {look7_15140, K_15128, P16_15141, r_15142}, 2)), box10_15138, out10_15139, c2_15130);
}
if (truthy(get(look7_15140, NM(1041), SITE(11491)))) {
(void)f1111(27.6, (-16.0), Value(6.0), Value(function(w1130, "", 1, {P16_15141}, 2)), box10_15138, out10_15139, c2_15130);
}
Value kinds4_15147 = (truthy(get(look7_15140, NM(255), SITE(11499))) ? ({ const Value t17556 = get(look7_15140, NM(255), SITE(11492)); ({ const Value t17557[] = {Value(function(w1131, "", 1, {K_15128}, 2))}; invoke(t17556, NM(53), SITE(11493), t17557, uint32_t(1)); }); }) : (truthy(({ Value t17563; t17563 = ({ const Value t17565 = ({ Value t17564 = get(K_15128, NM(405), SITE(11496)); element(t17564, get(K_15128, NM(406), SITE(11497))); }); if (t17565.none()) goto L17562; get(t17565, NM(1042), SITE(11498)); }); L17562: t17563; })) ? ({ const Value t17560 = ({ const Value t17558 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t17559[] = {Value(function(w1132, "", 2, {K_15128, r_15142, i_15129}, 2))}; invoke(t17558, NM(16), SITE(11494), t17559, uint32_t(1)); }); }); ({ const Value t17561[] = {Value(function(w1133, "", 1, {K_15128}, 2))}; invoke(t17560, NM(53), SITE(11495), t17561, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_15147, SITE(11500)))) {
(void)({ const Value t17566 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t17567[] = {Value(function(w1134, "", 2, {r_15142, look7_15140, kinds4_15147, K_15128, i_15129, box10_15138, out10_15139, c2_15130, ink2_15137}, 2))}; invoke(t17566, NM(21), SITE(11501), t17567, uint32_t(1)); }); });
}
return out10_15139;
}
// function 40396
static Sleeper g1173(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15399 = c[0]; 
const Value t18465 = listOf(({ const Value t18464[] = {S37_15399, listed({TX(1013), TX(1020), TX(40)}), Value(2.0)}; call(G.group2_1494, undefined, t18464, uint32_t(3)); })); Value a2_15400 = element(t18465, 0.0); Value b_15401 = element(t18465, 1.0);
(void)(co_await Each{({ const Value t18466 = S37_15399; ({ const Value t18467[] = {({ const Value t18468 = a2_15400; ({ const Value t18469[] = {add(get(S37_15399, NM(7), SITE(11946)), Value(0.5)), get(S37_15399, NM(146), SITE(11947))}; invoke(t18468, NM(1065), SITE(11948), t18469, uint32_t(2)); }); }), ({ const Value t18470 = b_15401; ({ const Value t18471[] = {Value((num(get(S37_15399, NM(7), SITE(11949))) - 0.5)), get(S37_15399, NM(146), SITE(11950))}; invoke(t18470, NM(1065), SITE(11951), t18471, uint32_t(2)); }); })}; invoke(t18466, NM(305), SITE(11952), t18467, uint32_t(2)); }); })});
(void)({ const double t18472 = (-1.0); set(a2_15400, NM(152), Value(t18472), SITE(11953)); t18472; });
(void)({ const double t18473 = 1.0; set(b_15401, NM(152), Value(t18473), SITE(11954)); t18473; });
(void)({ const Value t18474 = S37_15399; ({ const Value t18475[] = {TX(1280), Value((-20.0)), a2_15400}; invoke(t18474, NM(1051), SITE(11955), t18475, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18476 = S37_15399; ({ const Value t18477[] = {({ const Value t18478 = a2_15400; ({ const Value t18479[] = {TX(1284), Value(1.0), made(SHAPE(140), {TX(1042)})}; invoke(t18478, NM(1069), SITE(11956), t18479, uint32_t(3)); }); }), ({ const Value t18480 = b_15401; ({ const Value t18481[] = {TX(1284), Value(1.0), made(SHAPE(140), {TX(1042)})}; invoke(t18480, NM(1069), SITE(11957), t18481, uint32_t(3)); }); })}; invoke(t18476, NM(305), SITE(11958), t18477, uint32_t(2)); }); })});
{ double i_15402 = 0.0;
for (; (i_15402 < 4.0); (i_15402 = (i_15402 + 1.0))) {
{
(void)(co_await Each{({ const Value t18483 = S37_15399; ({ const Value t18484[] = {({ const Value t18485 = a2_15400; ({ const Value t18486[] = {(truthy(double(i32(i_15402) & i32(1.0))) ? TX(1073) : TX(1015)), ({ const Value t18487 = S37_15399; ({ const Value t18488[] = {Value(3.0), Value(6.0)}; invoke(t18487, NM(153), SITE(11959), t18488, uint32_t(2)); }); }), made(SHAPE(140), {TX(1042)})}; invoke(t18485, NM(1069), SITE(11960), t18486, uint32_t(3)); }); }), ({ const Value t18489 = b_15401; ({ const Value t18490[] = {(truthy(double(i32(i_15402) & i32(1.0))) ? TX(1015) : TX(85)), ({ const Value t18491 = S37_15399; ({ const Value t18492[] = {Value(3.0), Value(6.0)}; invoke(t18491, NM(153), SITE(11961), t18492, uint32_t(2)); }); }), made(SHAPE(140), {TX(1042)})}; invoke(t18489, NM(1069), SITE(11962), t18490, uint32_t(3)); }); })}; invoke(t18483, NM(305), SITE(11963), t18484, uint32_t(2)); }); })});
if (truthy(({ const Value t18493 = S37_15399; ({ const Value t18494[] = {Value(0.4)}; invoke(t18493, NM(259), SITE(11964), t18494, uint32_t(1)); }); }))) {
(void)({ const Value t18495 = S37_15399; ({ const Value t18496[] = {TX(1074), Value((-20.0)), a2_15400}; invoke(t18495, NM(1051), SITE(11965), t18496, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t18497 = a2_15400; ({ const Value t18498[] = {TX(1015), Value(3.0), made(SHAPE(140), {TX(1042)})}; invoke(t18497, NM(1069), SITE(11966), t18498, uint32_t(3)); }); })});
(void)({ const Value t18499 = S37_15399; ({ const Value t18500[] = {TX(1285), Value((-20.0)), a2_15400}; invoke(t18499, NM(1051), SITE(11967), t18500, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18501 = S37_15399; ({ const Value t18502[] = {({ const Value t18503 = a2_15400; ({ const Value t18504[] = {Value(1.0)}; invoke(t18503, NM(585), SITE(11968), t18504, uint32_t(1)); }); }), ({ const Value t18505 = b_15401; ({ const Value t18506[] = {Value((-1.0))}; invoke(t18505, NM(585), SITE(11969), t18506, uint32_t(1)); }); })}; invoke(t18501, NM(305), SITE(11970), t18502, uint32_t(2)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40684
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15516 = c[0]; 
Value a2_15517 = ({ const Value t19105 = S37_15516; ({ const Value t19106[] = {({ Obj* t19107 = object(12); copyInto(t19107, ({ const Value t19108 = S37_15516; ({ const Value t19109[] = {TX(1013)}; invoke(t19108, NM(700), SITE(12372), t19109, uint32_t(1)); }); })); t19107->put(NM(101), TX(1342)); t19107->put(NM(107), TX(1342)); t19107->put(NM(815), TX(669)); t19107->put(NM(807), TX(1342)); t19107->put(NM(826), Value(1.0)); t19107->put(NM(169), TX(831)); t19107->put(NM(113), Value(0.0)); t19107->put(NM(825), Value(0.0)); t19107->put(NM(171), Value(0.0)); t19107->put(NM(110), Value(0.0)); t19107->put(NM(103), Value(0.0)); Value{t19107}; }), TX(268)}; invoke(t19105, NM(1067), SITE(12373), t19106, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19110 = a2_15517; ({ const Value t19111[] = {get(S37_15516, NM(7), SITE(12374)), get(S37_15516, NM(146), SITE(12375))}; invoke(t19110, NM(1065), SITE(12376), t19111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19112 = a2_15517; ({ const Value t19113[] = {TX(1324), Value(4.0)}; invoke(t19112, NM(1069), SITE(12377), t19113, uint32_t(2)); }); })});
(void)({ const Value t19114 = S37_15516; ({ const Value t19115[] = {TX(1079), Value((-14.0)), a2_15517}; invoke(t19114, NM(1051), SITE(12378), t19115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19116 = a2_15517; ({ const Value t19117[] = {TX(817), Value(1.6)}; invoke(t19116, NM(1069), SITE(12379), t19117, uint32_t(2)); }); })});
Value l_15518 = ({ const Value t19118[] = {S37_15516, listed({TX(1236), TX(1012), TX(1059)}), Value(2.0), TX(9)}; call(G.group2_1494, undefined, t19118, uint32_t(4)); });
(void)(co_await Each{({ const Value t19119 = S37_15516; ({ Arr* t19120 = array(1); spread(t19120, ({ const Value t19121 = l_15518; ({ const Value t19122[] = {Value(function(w1232, "", 2, {S37_15516}, 2))}; invoke(t19121, NM(16), SITE(12380), t19122, uint32_t(1)); }); })); const Value t19120r = invoke(t19119, NM(305), SITE(12381), t19120->a, uint32_t(t19120->n)); keep(t19120); t19120r; }); })});
(void)({ const Value t19123 = l_15518; ({ const Value t19124[] = {Value(function(w1233, "", 1, {}, 2))}; invoke(t19123, NM(21), SITE(12382), t19124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19125 = S37_15516; ({ Arr* t19126 = array(2); t19126->push(({ const Value t19127 = a2_15517; ({ const Value t19128[] = {TX(1078), Value(7.0), made(SHAPE(140), {TX(1343)})}; invoke(t19127, NM(1069), SITE(12383), t19128, uint32_t(3)); }); })); spread(t19126, ({ const Value t19129 = l_15518; ({ const Value t19130[] = {Value(function(w1234, "", 1, {S37_15516}, 2))}; invoke(t19129, NM(16), SITE(12384), t19130, uint32_t(1)); }); })); const Value t19126r = invoke(t19125, NM(305), SITE(12385), t19126->a, uint32_t(t19126->n)); keep(t19126); t19126r; }); })});
(void)({ const Value t19131 = S37_15516; ({ const Value t19132[] = {TX(1130), Value((-14.0)), element(l_15518, 0.0)}; invoke(t19131, NM(1051), SITE(12386), t19132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19133 = a2_15517; ({ const Value t19134[] = {TX(1258), Value(2.0)}; invoke(t19133, NM(1069), SITE(12387), t19134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19135 = S37_15516; ({ Arr* t19136 = array(2); t19136->push(({ const Value t19137 = a2_15517; ({ const Value t19138[] = {Value((-1.0))}; invoke(t19137, NM(585), SITE(12388), t19138, uint32_t(1)); }); })); spread(t19136, ({ const Value t19139 = l_15518; ({ const Value t19140[] = {Value(function(w1235, "", 1, {}, 2))}; invoke(t19139, NM(16), SITE(12389), t19140, uint32_t(1)); }); })); const Value t19136r = invoke(t19135, NM(305), SITE(12390), t19136->a, uint32_t(t19136->n)); keep(t19136); t19136r; }); })});
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42245
Value w1443(const Call& c) { (void)c;     Value a2_15992 = c[0]; 
(void)({ const Value t22554 = TX(201); set(a2_15992, NM(58), t22554, SITE(14717)); t22554; });
(void)({ const Value t22555 = TX(731); set(a2_15992, NM(177), t22555, SITE(14718)); t22555; });
return undefined;
}
// each 42801
static Sleeper g1507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16126 = c[0]; Value l_16127 = c[1]; 
Value a2_16128 = ({ const Value t23559 = S37_16126; ({ const Value t23560[] = {l_16127}; invoke(t23559, NM(1066), SITE(15398), t23560, uint32_t(1)); }); });
(void)({ const Value t23561 = S37_16126; ({ const Value t23562[] = {TX(1401), Value((-26.0)), a2_16128}; invoke(t23561, NM(1051), SITE(15399), t23562, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23563 = a2_16128; ({ const Value t23564[] = {TX(1359), Value(2.0)}; invoke(t23563, NM(1069), SITE(15400), t23564, uint32_t(2)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43304
Value w1568(const Call& c) { (void)c;   const Value S37_16297 = c.fn->held_()[0];  Value a2_16304 = c[0]; 
return ({ const Value t24683 = a2_16304; ({ const Value t24684[] = {get(a2_16304, NM(80), SITE(16139)), get(S37_16297, NM(146), SITE(16140))}; invoke(t24683, NM(1065), SITE(16141), t24684, uint32_t(2)); }); });
}
// moon 45233
Value f1650(Value P16_16598) { Globals& G = *now_; 
Value MO_16599 = listed({TX(82)});
(void)({ Value t26463 = made(SHAPE(308), {TX(89), Value(3.0)}); f1651(TX(1645), 0.0, t26463, Value(function(w1654, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26464 = made(SHAPE(308), {listed({TX(89), TX(1019)}), Value(3.0)}); f1651(TX(1646), 0.0, t26464, Value(function(w1655, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26465 = made(SHAPE(308), {listed({TX(1010), TX(1019)}), Value(6.0)}); f1651(TX(1647), 0.0, t26465, Value(function(w1656, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26466 = made(SHAPE(308), {listed({TX(1019), TX(1010), TX(89)}), Value(5.0)}); f1651(TX(1648), 0.0, t26466, Value(function(w1657, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26467 = made(SHAPE(308), {listed({TX(1019), TX(1010)}), Value(7.0)}); f1651(TX(1649), 0.0, t26467, Value(function(w1663, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26468 = made(SHAPE(308), {listed({TX(89), TX(1019)}), Value(4.0)}); f1651(TX(1650), 2.0, t26468, Value(function(w1668, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26469 = made(SHAPE(308), {listed({TX(1019), TX(89)}), Value(4.0)}); f1651(TX(1651), 1.0, t26469, Value(function(w1669, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26470 = made(SHAPE(322), {listed({TX(89), TX(1019)}), Value(6.0), TX(1614)}); f1651(TX(1652), 2.0, t26470, Value(function(w1672, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26471 = made(SHAPE(322), {listed({TX(1019), TX(89)}), Value(6.0), TX(1614)}); f1651(TX(1653), 3.0, t26471, Value(function(w1677, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26472 = made(SHAPE(323), {TX(1010), Value(1.0), TX(1614), Value(true)}); f1651(TX(1654), 3.0, t26472, Value(function(w1680, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26473 = made(SHAPE(308), {listed({TX(1010), TX(1019)}), Value(5.0)}); f1652(TX(1655), 0.0, t26473, Value(function(w1681, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26474 = made(SHAPE(308), {listed({TX(89), TX(1019), TX(1010)}), Value(3.4)}); f1652(TX(1656), 0.0, t26474, Value(function(w1688, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26475 = made(SHAPE(308), {listed({TX(89), TX(1019)}), Value(3.0)}); f1653(TX(1657), 0.0, t26475, Value(function(w1689, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26476 = made(SHAPE(311), {TX(89), Value(1.0), TX(1599)}); f1653(TX(1658), 0.0, t26476, Value(function(w1690, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26477 = made(SHAPE(308), {listed({TX(1019), TX(1010)}), Value(5.0)}); f1652(TX(1659), 1.0, t26477, Value(function(w1691, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26478 = made(SHAPE(308), {listed({TX(89), TX(1019), TX(1010)}), Value(6.0)}); f1652(TX(1660), 1.0, t26478, Value(function(w1692, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26479 = made(SHAPE(308), {listed({TX(89), TX(1019)}), Value(6.0)}); f1652(TX(1661), 1.0, t26479, Value(function(w1699, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26480 = made(SHAPE(308), {listed({TX(1019), TX(1010)}), Value(5.0)}); f1652(TX(1662), 1.0, t26480, Value(function(w1706, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26481 = made(SHAPE(322), {TX(89), Value(6.0), TX(1614)}); f1652(TX(1663), 2.0, t26481, Value(function(w1707, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26482 = made(SHAPE(308), {listed({TX(89), TX(1019)}), Value(4.0)}); f1652(TX(1664), 2.0, t26482, Value(function(w1713, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ Value t26483 = made(SHAPE(322), {listed({TX(89), TX(1019)}), Value(6.0), TX(1614)}); f1652(TX(1665), 3.0, t26483, Value(function(w1716, "", 1, {}, 0)), P16_16598, MO_16599); });
(void)({ G.idle_6655; undefined; });
return undefined;
}
// paint4 48873
Value f1781(Value col2_17190, Value dark5_17191, Value mixc17_17176, Value kind3_17166, Value L3_17177, double g_17171) { if (missing(dark5_17191)) dark5_17191 = Value(0.55); 
return ({ const Value t28534[] = {((equal(kind3_17166, TX(658)) || equal(kind3_17166, TX(662))) ? ({ const Value t28535 = L3_17177; ({ const Value t28536[] = {col2_17190}; invoke(t28535, NM(302), SITE(18983), t28536, uint32_t(1)); }); }) : col2_17190), get(L3_17177, NM(79), SITE(18984)), Value(((num(dark5_17191) * num(get(L3_17177, NM(230), SITE(18985)))) * (1.0 - Jmin(1.0, g_17171))))}; call(mixc17_17176, undefined, t28534, uint32_t(3)); });
}
Value w1781(const Call& c) { (void)c; const Value mixc17_17176 = c.fn->held_()[0]; const Value kind3_17166 = c.fn->held_()[1]; const Value L3_17177 = c.fn->held_()[2]; const double g_17171 = num(c.fn->held_()[3]); return Value(f1781(c[0], c[1], mixc17_17176, kind3_17166, L3_17177, g_17171)); }
// alone 51231
double f1822(Value r_17949, Value X_17950, Value u_17951, Value near13_17926, Value f3_17900, Value dz_17901, Value H6_17908, Value st4_17903, Value stay_17914, Value S03_17915, Value carX_17907, Value a2_17909, Value STILL2_17917, Value da_17916) { Globals& G = *now_; 
if ((equal(r_17949, near13_17926) || !truthy(near13_17926))) {
return 1.0;
}
Value N8_17952 = f1818(near13_17926, MISSING, stay_17914, STILL2_17917, da_17916, dz_17901, H6_17908); double M7_17953 = (num(f3_17900) / num(add(get(N8_17952, NM(790), SITE(19574)), dz_17901))); Value G17_17954 = get(near13_17926, NM(335), SITE(19575)); Value d_17955 = ({ Value t29914 = ({ Value t29912 = element(get(H6_17908, NM(1231), SITE(19576)), 0.0); add(t29912, Value(({ double t29911 = (({ Value t29910 = get(st4_17903, NM(160), SITE(19577)); (num(t29910) * num(get(near13_17926, NM(146), SITE(19578)))); }) * 0.4); (t29911 * (truthy(stay_17914) ? 0.12 : 1.0)); }))); }); add(t29914, Value((num(G17_17954) * num(({ const Value t29913[] = {get(H6_17908, NM(144), SITE(19579)), add(Value(3100.0), get(near13_17926, NM(1225), SITE(19580)))}; call(G.hash_260, undefined, t29913, uint32_t(2)); }))))); }); double mid5_17956 = Jround((({ Value t29915 = add(add(S03_17915, get(N8_17952, NM(150), SITE(19581))), d_17955); (num(t29915) - ((num(carX_17907) - num(X_17950)) / M7_17953)); }) / num(G17_17954)));
double k_17957 = 1.0;
{ Box* i_17958 = box(Value((mid5_17956 - 1.0)));
for (bool t29916 = false;; t29916 = true) { if (t29916) { i_17958 = box(i_17958->v); (i_17958->v = Value((num(i_17958->v) + 1.0)));
 } if (!less(i_17958->v, Value((mid5_17956 + 1.0)), 2)) break;
{
double die2_17960 = ({ Value t29917 = f1823(0.0, H6_17908, near13_17926, i_17958, N8_17952); (num(t29917) / num(get(near13_17926, NM(61), SITE(19582)))); });
if ((die2_17960 > 1.0)) {
continue;
}
Value on13_17961 = ({ const Value t29918[] = {Value((((num(get(a2_17909, NM(1214), SITE(19583))) * 1.12) - die2_17960) / 0.16))}; call(G.clamp4_256, undefined, t29918, uint32_t(1)); }); Value x_17962 = add(carX_17907, Value((({ double t29920 = ((({ double t29919 = (num(i_17958->v) * num(G17_17954)); (t29919 + (((num(f1823(1.0, H6_17908, near13_17926, i_17958, N8_17952)) - 0.5) * num(G17_17954)) * 0.42)); }) - num(d_17955)) - num(S03_17915)); (t29920 - num(get(N8_17952, NM(150), SITE(19584)))); }) * M7_17953))); double half6_17963 = ({ double t29924 = ((num(({ const Value t29921[] = {element(get(near13_17926, NM(4), SITE(19585)), 0.0), element(get(near13_17926, NM(4), SITE(19586)), 1.0), Value(Jpow(num(f1823(2.0, H6_17908, near13_17926, i_17958, N8_17952)), 1.5))}; call(G.mix3_257, undefined, t29921, uint32_t(3)); })) * M7_17953) * 0.78); (t29924 + (({ double t29923 = (num(({ const Value t29922[] = {element(get(r_17949, NM(4), SITE(19587)), 0.0), element(get(r_17949, NM(4), SITE(19588)), 1.0), Value(Jpow(num(u_17951), 1.5))}; call(G.mix3_257, undefined, t29922, uint32_t(3)); })) * num(f3_17900)); (t29923 / num(add(get(r_17949, NM(146), SITE(19589)), dz_17901))); }) * 0.6)); });
(void)(k_17957 = ({ double t29925 = k_17957; (t29925 * (1.0 - (num(on13_17961) * std::exp((-Jpow(((num(X_17950) - num(x_17962)) / half6_17963), 6.0)))))); }));
}
} }
return k_17957;
}
// shape11 55506
Value f1897(Value l_18513, Value c2_18455) { 
return ({ const Value t31153 = l_18513; ({ const Value t31154[] = {Value(function(w1898, "", 2, {c2_18455}, 2))}; invoke(t31153, NM(21), SITE(20284), t31154, uint32_t(1)); }); });
}
// mean 57066
Value f2049(double ve_19622) { Globals& G = *now_; 
double l_19623 = 0.0; double a2_19624 = 0.0; double b_19625 = 0.0;
{ double k_19626 = 0.0;
for (; (k_19626 < 9.0); (k_19626 = (k_19626 + 1.0))) {
{
Value p_19627 = f2048((({ double t32961 = Jround(({ double t32960 = ((k_19626 + 0.5) / 9.0); (t32960 * (G.TX_1946 - 1.0)); })); (t32961 * num(G.NV_1920)); }) * 3.0), Value(ve_19622), undefined);
(void)(l_19623 = ({ double t32962 = l_19623; (t32962 + (num(element(p_19627, 0.0)) / 9.0)); }));
(void)(a2_19624 = ({ double t32963 = a2_19624; (t32963 + (num(element(p_19627, 1.0)) / 9.0)); }));
(void)(b_19625 = ({ double t32964 = b_19625; (t32964 + (num(element(p_19627, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_19623), Value(a2_19624), Value(b_19625)});
}
// sunLines 57475
Value f2071(Value K_19796) { Globals& G = *now_; 
double d_19797 = ({ Value t33208 = get(get(get(K_19796, NM(352), SITE(21379)), NM(297), SITE(21380)), NM(358), SITE(21381)); (num(t33208) - num(get(K_19796, NM(353), SITE(21382)))); });
(void)(d_19797 = ({ double t33211 = d_19797; (t33211 - ({ double t33210 = G.TAU33_1975; (t33210 * Jround(({ double t33209 = d_19797; (t33209 / G.TAU33_1975); }))); })); }));
Value el2_19798 = get(get(get(K_19796, NM(352), SITE(21383)), NM(297), SITE(21384)), NM(355), SITE(21385)); double co_19799 = std::cos(d_19797); double near13_19800 = (Jsign(({ const double t33212 = co_19799; truthy(t33212) ? t33212 : 1.0; })) * Jmax(0.04, std::fabs(co_19799)));
return made(SHAPE(372), {({ Value t33216 = ({ Value t33214 = get(get(K_19796, NM(84), SITE(21386)), NM(7), SITE(21387)); add(t33214, Value((({ Value t33213 = get(K_19796, NM(332), SITE(21388)); (num(t33213) - num(get(get(K_19796, NM(84), SITE(21389)), NM(7), SITE(21390)))); }) / 2.0))); }); add(t33216, Value((({ Value t33215 = get(K_19796, NM(208), SITE(21391)); (num(t33215) * std::sin(d_19797)); }) / near13_19800))); }), Value(({ Value t33219 = get(K_19796, NM(779), SITE(21392)); (num(t33219) - (({ Value t33218 = get(K_19796, NM(208), SITE(21393)); (num(t33218) * std::tan(num(({ const Value t33217[] = {el2_19798, Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t33217, uint32_t(3)); })))); }) / near13_19800)); })), Value((near13_19800 * std::cos(num(el2_19798)))), el2_19798});
}
// function 58248
Value w2080(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19922 = c.fn->held_()[0];  Value q2_19924 = c[0]; 
return ({ const Value t33396 = ({ const Value t33393 = G.DOGGY_2028; ({ const Value t33394[] = {get(q2_19924, NM(65), SITE(21537))}; invoke(t33393, NM(58), SITE(21538), t33394, uint32_t(1)); }); }); !truthy(t33396) ? t33396 : Value((std::fabs(({ Value t33395 = get(q2_19924, NM(78), SITE(21539)); (num(t33395) - num(get(get(l_19922, NM(751), SITE(21540)), NM(78), SITE(21541)))); })) < 130.0)); });
}
// rainbow 58733
Value f2094(Value turn7_20307, Box* sky2_19974, Box* here3_19963, Box* L3_19992, Box* sunEl_19975, Value world_19937, Box* s2_19958, Value st4_19938, Box* f3_19956, Box* c2_19935) { Globals& G = *now_; 
Value el2_20308 = get(get(sky2_19974->v, NM(297), SITE(22694)), NM(355), SITE(22695)); double a2_20309 = ({ double t35026 = ({ double t35022 = ({ double t35020 = ({ double t35018 = ({ double t35016 = (1.3 * num(get(here3_19963->v, NM(525), SITE(22696)))); (t35016 * (1.0 - (0.93 * num(({ const Value t35015[] = {get(L3_19992->v, NM(1187), SITE(22697)), Value(0.08), Value(0.5)}; call(G.ease_259, undefined, t35015, uint32_t(3)); }))))); }); (t35018 * (1.0 - num(({ const Value t35017[] = {get(here3_19963->v, NM(141), SITE(22698)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t35017, uint32_t(3)); })))); }); (t35020 * num(({ const Value t35019[] = {sunEl_19975->v, Value(1.0), Value(5.0)}; call(G.ease_259, undefined, t35019, uint32_t(3)); }))); }); (t35022 * (1.0 - num(({ const Value t35021[] = {sunEl_19975->v, Value(36.0), Value(41.0)}; call(G.ease_259, undefined, t35021, uint32_t(3)); })))); }); (t35026 * num(({ const Value t35023[] = {({ const Value t35024[] = {get(world_19937, NM(144), SITE(22699)), Value(880.0), Value(({ double t35025 = (num(s2_19958->v) / 60000.0); (t35025 + (num(get(st4_19938, NM(160), SITE(22700))) * 0.1)); }))}; call(G.noise_261, undefined, t35024, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_259, undefined, t35023, uint32_t(3)); }))); });
if ((a2_20309 < 0.03)) {
return undefined;
}
Value az_20310 = add(get(get(sky2_19974->v, NM(297), SITE(22701)), NM(358), SITE(22702)), Value(M_PI)); Value band7_20311 = listed({listed({Value(42.4), TX(1868)}), listed({Value(41.9), TX(1869)}), listed({Value(41.4), TX(1870)}), listed({Value(40.9), TX(1871)}), listed({Value(40.4), TX(1872)}), listed({Value(39.9), TX(1873)})});
double N8_20312 = 24.0;
(void)({ Value t35028 = c2_19935->v; ({ const double t35027 = Jmax(1.0, ((((num(f3_19956->v) * G.RAD7_1979) * 2.5) / N8_20312) * 1.9)); set(t35028, NM(189), Value(t35027), SITE(22703)); t35027; }); });
{ double n3_20319 = 0.0;
for (; (n3_20319 <= N8_20312); (n3_20319 = (n3_20319 + 1.0))) {
{
const Value t35030 = listOf(f2095(n3_20319, N8_20312, band7_20311)); Value r_20320 = element(t35030, 0.0); Value q2_20321 = element(t35030, 1.0); Value dim15_20322 = element(t35030, 2.0);
(void)({ const Value t35031 = c2_19935->v; invoke(t35031, NM(186), SITE(22704), nullptr, uint32_t(0)); });
bool pen7_20323 = false;
{ double i_20324 = 0.0;
for (; (i_20324 <= 40.0); (i_20324 = (i_20324 + 1.0))) {
{
double t_20325 = ((-1.6) + ((3.2 * i_20324) / 40.0)); double R5_20326 = (num(r_20320) * G.RAD7_1979); double e_20327 = std::asin(num(({ const Value t35033[] = {Value((((-std::sin(num(el2_20308))) * std::cos(R5_20326)) + ((std::cos(num(el2_20308)) * std::sin(R5_20326)) * std::cos(t_20325)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t35033, uint32_t(3)); }))); double da_20328 = std::atan2((std::sin(R5_20326) * std::sin(t_20325)), ((std::cos(R5_20326) * std::cos(num(el2_20308))) + ((std::sin(R5_20326) * std::sin(num(el2_20308))) * std::cos(t_20325)))); Value p_20329 = ((e_20327 > (-0.01)) ? ({ const Value t35034[] = {add(az_20310, Value(da_20328)), Value(e_20327)}; call(turn7_20307, undefined, t35034, uint32_t(2)); }) : null);
if (!truthy(p_20329)) {
{
(void)(pen7_20323 = false);
continue;
}
}
if (pen7_20323) { (void)({ const Value t35035 = c2_19935->v; ({ const Value t35036[] = {element(p_20329, 0.0), element(p_20329, 1.0)}; invoke(t35035, NM(192), SITE(22705), t35036, uint32_t(2)); }); });
 } else { (void)({ const Value t35037 = c2_19935->v; ({ const Value t35038[] = {element(p_20329, 0.0), element(p_20329, 1.0)}; invoke(t35037, NM(193), SITE(22706), t35038, uint32_t(2)); }); });
 }
(void)(pen7_20323 = true);
}
} }
(void)({ Value t35041 = c2_19935->v; ({ const Value t35040 = ({ const Value t35039[] = {q2_20321, Value(((0.22 * a2_20309) * num(dim15_20322)))}; call(G.css2_1915, undefined, t35039, uint32_t(2)); }); set(t35041, NM(185), t35040, SITE(22707)); t35040; }); });
(void)({ const Value t35042 = c2_19935->v; invoke(t35042, NM(190), SITE(22708), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 60853
Value w2233(const Call& c) { (void)c;     Value q2_21412 = c[0]; 
return Value(equal(get(q2_21412, NM(57), SITE(24211)), TX(79)));
}
// paved3 62322
bool f2350(double X_22179, bool town2_22154, Value open__22155, Box* stop2_20083) { 
return (town2_22154 && !truthy(({ const Value t40249 = open__22155; !truthy(t40249) ? t40249 : Value(less(Value(std::fabs((X_22179 - num(get(stop2_20083->v, NM(78), SITE(25664)))))), open__22155, 0)); })));
}
// function 59183
Value w2446(const Call& c) { (void)c;   Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22591 = c.fn->held_()[1];  Value X_22678 = c[0]; 
return ({ const Value t40683 = land2_19953->v; ({ const Value t40684[] = {X_22678, z_22591}; invoke(t40683, NM(54), SITE(25922), t40684, uint32_t(2)); }); });
}
// function 68251
Value w2667(const Call& c) { (void)c;     Value q2_24076 = c[0]; 
return Value(equal(get(q2_24076, NM(57), SITE(27714)), TX(79)));
}
// function 68375
Value w2676(const Call& c) { Globals& G = *now_; (void)c;   const Value i_24083 = c.fn->held_()[0];  Value K3_24128 = c[0]; Value P17_24129 = c[1]; 
return ({ const Value t43582 = P17_24129; ({ const Value t43583[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t43584 = K3_24128; ({ const Value t43585[] = {({ const Value t43586 = K3_24128; ({ const Value t43587[] = {({ const Value t43588 = get(K3_24128, NM(198), SITE(27800)); ({ const Value t43589[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t43588, NM(302), SITE(27801), t43589, uint32_t(1)); }); }), ({ const Value t43590[] = {K3_24128, Value(double(i32(num(i_24083)) & i32(7.0))), Value(11.0)}; call(G.hue2_2270, undefined, t43590, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_24128, NM(198), SITE(27802)), NM(230), SITE(27803))))))}; invoke(t43586, NM(269), SITE(27804), t43587, uint32_t(3)); }); })}; invoke(t43584, NM(268), SITE(27805), t43585, uint32_t(1)); }); })}; invoke(t43582, NM(84), SITE(27806), t43583, uint32_t(5)); }); });
}
// mk 73012
Value f2726(Value K2_24495, Value x_24491, Value y_24492, double m3_24474, Value z_24469, Value L3_24467, Value zr_24463, Value r_24486) { Globals& G = *now_; 
return f140(K2_24495, made(SHAPE(38), {x_24491, y_24492, Value(m3_24474), ({ const Value t44420[] = {K2_24495, z_24469}; call(G.near23_2115, undefined, t44420, uint32_t(2)); }), ({ const Value t44421 = K2_24495; ({ const Value t44422[] = {({ const Value t44423 = K2_24495; ({ const Value t44424[] = {get(K2_24495, NM(49), SITE(28333)), get(L3_24467, NM(308), SITE(28334)), ({ const Value t44425 = K2_24495; ({ const Value t44426[] = {z_24469}; invoke(t44425, NM(324), SITE(28335), t44426, uint32_t(1)); }); })}; invoke(t44423, NM(269), SITE(28336), t44424, uint32_t(3)); }); }), Value((less(zr_24463, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t44421, NM(268), SITE(28337), t44422, uint32_t(2)); }); }), r_24486}), undefined);
}
Value w2726(const Call& c) { (void)c; const Value x_24491 = c.fn->held_()[0]; const Value y_24492 = c.fn->held_()[1]; const double m3_24474 = num(c.fn->held_()[2]); const Value z_24469 = c.fn->held_()[3]; const Value L3_24467 = c.fn->held_()[4]; const Value zr_24463 = c.fn->held_()[5]; const Value r_24486 = c.fn->held_()[6]; return Value(f2726(c[0], x_24491, y_24492, m3_24474, z_24469, L3_24467, zr_24463, r_24486)); }
// T5 75550
Value f2799(double i_24960, Value T_2_24956) { 
return element(T_2_24956, i_24960);
}
// hall5 76428
Value f2836(double a2_25282, double b_25283, double h4_25284, double n3_25285, Value P16_25257, Value K_25256, Value L3_25264, Value r_25258, bool big4_25270, Value mat5_25259, Value q22_25268, Value i_25260) { Globals& G = *now_; 
(void)({ const Value t46103 = P16_25257; ({ const Value t46104[] = {Value(a2_25282), Value(0.15), Value(b_25283), Value(h4_25284), ({ const Value t46105 = K_25256; ({ const Value t46106[] = {({ const Value t46107 = K_25256; ({ const Value t46108[] = {({ const Value t46109 = L3_25264; ({ const Value t46110[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t46109, NM(302), SITE(29356), t46110, uint32_t(1)); }); }), G.WARM13_2492, Value(({ double t46115 = (0.72 * num(get(L3_25264, NM(230), SITE(29357)))); (t46115 * num(({ const Value t46111 = L3_25264; ({ const Value t46112[] = {({ const Value t46113[] = {Value((30.0 + n3_25285))}; call(r_25258, undefined, t46113, uint32_t(1)); }), ({ const Value t46114[] = {Value((33.0 + n3_25285))}; call(r_25258, undefined, t46114, uint32_t(1)); })}; invoke(t46111, NM(304), SITE(29358), t46112, uint32_t(2)); }); }))); }))}; invoke(t46107, NM(269), SITE(29359), t46108, uint32_t(3)); }); })}; invoke(t46105, NM(268), SITE(29360), t46106, uint32_t(1)); }); })}; invoke(t46103, NM(84), SITE(29361), t46104, uint32_t(5)); }); });
if (big4_25270) {
{
(void)({ const Value t46116 = P16_25257; ({ const Value t46117[] = {Value(a2_25282), Value(0.15), Value((b_25283 * 0.16)), Value(h4_25284), ({ const Value t46118[] = {({ const Value t46119 = q22_25268; ({ const Value t46120[] = {Value(function(w2837, "", 1, {}, 2))}; invoke(t46119, NM(16), SITE(29362), t46120, uint32_t(1)); }); })}; call(mat5_25259, undefined, t46118, uint32_t(1)); })}; invoke(t46116, NM(84), SITE(29363), t46117, uint32_t(5)); }); });
(void)({ const Value t46121 = P16_25257; ({ const Value t46122[] = {Value((a2_25282 + (b_25283 * 0.84))), Value(0.15), Value((b_25283 * 0.16)), Value(h4_25284), ({ const Value t46123[] = {({ const Value t46124 = q22_25268; ({ const Value t46125[] = {Value(function(w2838, "", 1, {}, 2))}; invoke(t46124, NM(16), SITE(29364), t46125, uint32_t(1)); }); })}; call(mat5_25259, undefined, t46123, uint32_t(1)); })}; invoke(t46121, NM(84), SITE(29365), t46122, uint32_t(5)); }); });
{ double e_25288 = 0.0;
for (; (e_25288 < 3.0); (e_25288 = (e_25288 + 1.0))) {
(void)({ const Value t46127 = P16_25257; ({ const Value t46128[] = {Value((a2_25282 + (b_25283 * (0.24 + (0.2 * e_25288))))), Value(0.2), Value((b_25283 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t46129[] = {i_25260, Value(e_25288), Value(n3_25285)}; call(G.hash_260, undefined, t46129, uint32_t(3)); }))))), ({ const Value t46130[] = {({ Value t46131 = G.CLOTHS_2496; element(t46131, Jmod(double(i32(num(add(Value(((e_25288 * 3.0) + n3_25285)), i_25260))) & i32(1023.0)), 10.0)); })}; call(mat5_25259, undefined, t46130, uint32_t(1)); }), Value(false)}; invoke(t46127, NM(84), SITE(29366), t46128, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// path4 76953
Value f2858(double a0_25396, double a1_25397, double v0_25398, double v1_25399, Value c2_25350, Value l1_25379, Value r12_25380, Value l2_25381, Value r22_25382, Value ya_25383, Value yb_25384, Value yc_25385, Value yd_25386) { 
(void)({ const Value t46298 = c2_25350; invoke(t46298, NM(186), SITE(29483), nullptr, uint32_t(0)); });
(void)({ const Value t46299 = c2_25350; ({ Arr* t46300 = array(1); spread(t46300, f2857(a0_25396, v0_25398, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)); const Value t46300r = invoke(t46299, NM(193), SITE(29484), t46300->a, uint32_t(t46300->n)); keep(t46300); t46300r; }); });
(void)({ const Value t46301 = c2_25350; ({ Arr* t46302 = array(1); spread(t46302, f2857(a1_25397, v0_25398, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)); const Value t46302r = invoke(t46301, NM(192), SITE(29485), t46302->a, uint32_t(t46302->n)); keep(t46302); t46302r; }); });
(void)({ const Value t46303 = c2_25350; ({ Arr* t46304 = array(1); spread(t46304, f2857(a1_25397, v1_25399, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)); const Value t46304r = invoke(t46303, NM(192), SITE(29486), t46304->a, uint32_t(t46304->n)); keep(t46304); t46304r; }); });
(void)({ const Value t46305 = c2_25350; ({ Arr* t46306 = array(1); spread(t46306, f2857(a0_25396, v1_25399, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)); const Value t46306r = invoke(t46305, NM(192), SITE(29487), t46306->a, uint32_t(t46306->n)); keep(t46306); t46306r; }); });
(void)({ const Value t46307 = c2_25350; invoke(t46307, NM(191), SITE(29488), nullptr, uint32_t(0)); });
return undefined;
}
// function 76973
Value w2861(const Call& c) { (void)c;   const Value c2_25350 = c.fn->held_()[0];   
return ({ const Value t46310 = c2_25350; invoke(t46310, NM(188), SITE(29491), nullptr, uint32_t(0)); });
}
// function 77183
Value w2879(const Call& c) { (void)c;   const Value c2_25499 = c.fn->held_()[0]; const Value q2_25555 = c.fn->held_()[1]; const double a2_25553 = num(c.fn->held_()[2]);  Value p_25556 = c[0]; Value i_25557 = c[1]; 
return ({ const Value t46604 = c2_25499; const Value t46605 = element(t46604, (truthy(i_25557) ? TX(134) : TX(135))); ({ const Value t46606[] = {element(p_25556, 0.0), Value(({ Value t46609 = element(p_25556, 1.0); (num(t46609) - (({ double t46608 = (truthy(({ const Value t46607 = i_25557; !truthy(t46607) ? t46607 : Value(less(i_25557, Value((num(lengthOf(q2_25555, SITE(29658))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t46608 * Jmin(num(element(p_25556, 3.0)), 11.0)); }) * a2_25553)); }))}; call(t46605, t46604, t46606, uint32_t(2)); }); });
}
// r 85522
Value f3055(double e_27189, Value world_27175, Value n3_27162, Box* i_27182) { Globals& G = *now_; 
return ({ const Value t50133[] = {get(world_27175, NM(144), SITE(31637)), Value(((1700.0 + e_27189) + (num(n3_27162) * 11.0))), i_27182->v}; call(G.hash_260, undefined, t50133, uint32_t(3)); });
}
// function 92773
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28450 = c.fn->held_()[0];  Value B13_28452 = c[0]; 
return ({ const Value t52972 = G.TOWER2_2998; const Value t52973 = element(t52972, get(D10_28450, NM(57), SITE(33309))); ({ const Value t52974[] = {B13_28452, get(D10_28450, NM(4), SITE(33310)), get(D10_28450, NM(209), SITE(33311)), get(D10_28450, NM(1638), SITE(33312))}; call(t52973, t52972, t52974, uint32_t(4)); }); });
}
// function 93262
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28715 = c.fn->held_()[0]; const Value seen2_28723 = c.fn->held_()[1]; const Value at15_28727 = c.fn->held_()[2]; const Value K_28713 = c.fn->held_()[3]; const Value Q6_28714 = c.fn->held_()[4]; const Value U2_28728 = c.fn->held_()[5]; const Value thing2_28725 = c.fn->held_()[6]; const Value busy3_28720 = c.fn->held_()[7]; const Value time_28718 = c.fn->held_()[8]; const Value c2_28716 = c.fn->held_()[9]; const Value row7_28726 = c.fn->held_()[10];  Value i_28799 = c[0]; Value r_28800 = c[1]; 
double X_28801 = (num(({ Value t53801 = add(i_28799, Value(0.5)); add(t53801, Value((0.5 * (num(({ const Value t53800[] = {Value(1.0)}; call(r_28800, undefined, t53800, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_28802 = ({ const Value t53802[] = {Value(0.0)}; call(r_28800, undefined, t53802, uint32_t(1)); }); double z_28803 = (52.0 + (3.0 * num(({ const Value t53803[] = {Value(2.0)}; call(r_28800, undefined, t53803, uint32_t(1)); })))); double sd_28804 = std::floor((num(({ const Value t53804[] = {Value(3.0)}; call(r_28800, undefined, t53804, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_28715, NM(472), SITE(33843)))) {
{
double g_28805 = Jmod((Jmod(num(i_28799), 24.0) + 24.0), 24.0); double C6_28806 = (num(add(i_28799, Value(0.5))) * 9.0);
if (truthy(({ const Value t53806 = ({ const Value t53805 = get(st4_28715, NM(34), SITE(33844)); !truthy(t53805) ? t53805 : Value((g_28805 > 9.0)); }); !truthy(t53806) ? t53806 : Value((g_28805 < 13.0)); }))) {
{
if (((g_28805 == 11.0) && f3235(Value(C6_28806), Value(54.0), Value(16.0), K_28713, Q6_28714))) {
(void)f3244(Value(54.0), Value(function(w3248, "", 0, {K_28713, Q6_28714, U2_28728, st4_28715, Value(C6_28806), r_28800, i_28799}, 2)), row7_28726);
}
return undefined;
}
}
if (truthy(double(i32(num(i_28799)) & i32(1.0)))) {
{
Value own9_28807 = ({ const Value t53807[] = {st4_28715, get(Q6_28714, NM(144), SITE(33845)), i_28799}; call(G.landmark_3031, undefined, t53807, uint32_t(3)); });
if (truthy(({ const Value t53809 = ({ const Value t53808 = own9_28807; truthy(t53808) ? t53808 : Value(less(q2_28802, get(st4_28715, NM(61), SITE(33846)), 0)); }); !truthy(t53809) ? t53809 : Value(f3235(Value(C6_28806), Value(z_28803), Value(6.0), K_28713, Q6_28714)); }))) {
{
Value it_28808 = ({ const Value t53812 = own9_28807; truthy(t53812) ? t53812 : ({ const Value t53810[] = {st4_28715, ({ const Value t53811[] = {Value(4.0)}; call(r_28800, undefined, t53811, uint32_t(1)); })}; call(G.pickItem_3032, undefined, t53810, uint32_t(2)); }); });
(void)f3244(Value(z_28803), Value(function(w3249, "", 0, {K_28713, Q6_28714, U2_28728, it_28808, Value(C6_28806), Value(z_28803), r_28800, i_28799}, 2)), row7_28726);
return undefined;
}
}
}
}
}
}
if (!f3235(Value(X_28801), Value(z_28803), undefined, K_28713, Q6_28714)) {
return undefined;
}
if (less(q2_28802, get(st4_28715, NM(255), SITE(33847)), 0)) {
(void)f3244(Value(z_28803), Value(function(w3250, "", 0, {st4_28715, thing2_28725, Value(X_28801), Value(z_28803), Value(sd_28804), seen2_28723, K_28713, Q6_28714}, 2)), row7_28726);
} else {
if ((less(q2_28802, add(get(st4_28715, NM(255), SITE(33848)), Value(0.1)), 0) && !equal(get(Q6_28714, NM(57), SITE(33849)), TX(1885)))) {
(void)f3244(Value(z_28803), Value(function(w3251, "", 0, {thing2_28725, Value(X_28801), Value(z_28803), Value(sd_28804), seen2_28723, K_28713, Q6_28714}, 2)), row7_28726);
} else {
if (truthy(({ const bool t53813 = less(q2_28802, add(get(st4_28715, NM(255), SITE(33850)), Value(0.18)), 0); !t53813 ? Value(t53813) : get(st4_28715, NM(1558), SITE(33851)); }))) {
(void)f3244(Value(z_28803), Value(function(w3252, "", 0, {Value(X_28801), K_28713, Q6_28714, Value(z_28803), r_28800, busy3_28720}, 2)), row7_28726);
} else {
if (truthy(({ const bool t53814 = less(q2_28802, add(get(st4_28715, NM(255), SITE(33852)), Value(0.24)), 0); !t53814 ? Value(t53814) : get(st4_28715, NM(1558), SITE(33853)); }))) {
(void)f3244(Value(z_28803), Value(function(w3253, "", 0, {thing2_28725, Value(X_28801), Value(z_28803), Value(sd_28804), seen2_28723, K_28713, Q6_28714}, 2)), row7_28726);
} else {
if (truthy(({ const bool t53815 = less(q2_28802, add(get(st4_28715, NM(255), SITE(33854)), Value(0.27)), 0); !t53815 ? Value(t53815) : get(st4_28715, NM(1040), SITE(33855)); }))) {
(void)f3244(Value(z_28803), Value(function(w3254, "", 0, {thing2_28725, Value(X_28801), Value(z_28803), busy3_28720, time_28718, r_28800, K_28713, seen2_28723, Q6_28714}, 2)), row7_28726);
} else {
if (truthy(({ const bool t53816 = less(q2_28802, add(get(st4_28715, NM(255), SITE(33856)), Value(0.3)), 0); !t53816 ? Value(t53816) : get(st4_28715, NM(1040), SITE(33857)); }))) {
(void)f3244(Value(z_28803), Value(function(w3255, "", 0, {thing2_28725, Value(X_28801), Value(z_28803), K_28713, c2_28716, time_28718, Q6_28714, seen2_28723}, 2)), row7_28726);
}
}
}
}
}
}
if ((less(({ const Value t53817[] = {Value(20.0)}; call(r_28800, undefined, t53817, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_28714, NM(57), SITE(33858)), TX(1885)))) {
(void)f3244(Value(43.0), Value(function(w3256, "", 0, {seen2_28723, Value(X_28801), thing2_28725, r_28800, busy3_28720, K_28713, i_28799, Q6_28714}, 2)), row7_28726);
}
return undefined;
}
// function 93328
Value w3265(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1];   
return f3187(K_28713, Q6_28714, 46.3);
}
// function 93427
Value w3280(const Call& c) { (void)c;   const Value U2_28894 = c.fn->held_()[0]; const Value out10_28896 = c.fn->held_()[1]; const Value K_28892 = c.fn->held_()[2]; const Value Q6_28893 = c.fn->held_()[3];  Value i_28897 = c[0]; Value r_28898 = c[1]; 
double X_28899 = (num(add(i_28897, Value(0.5))) * 26.0);
if (!truthy(({ const Value t54040 = U2_28894; ({ const Value t54041[] = {Value(X_28899), Value(56.0), Value(16.0)}; invoke(t54040, NM(713), SITE(33974), t54041, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t54042[] = {Value(0.0)}; call(r_28898, undefined, t54042, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t54043 = out10_28896; ({ const Value t54044[] = {listed({Value(56.0), Value(function(w3281, "", 0, {U2_28894, Value(X_28899), r_28898}, 2))})}; invoke(t54043, NM(2), SITE(33975), t54044, uint32_t(1)); }); });
} else {
if (less(({ const Value t54045[] = {Value(0.0)}; call(r_28898, undefined, t54045, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t54046 = out10_28896; ({ const Value t54047[] = {listed({Value(55.0), Value(function(w3282, "", 0, {r_28898, K_28892, Q6_28893, U2_28894, Value(X_28899), i_28897}, 2))})}; invoke(t54046, NM(2), SITE(33976), t54047, uint32_t(1)); }); });
} else {
(void)({ const Value t54048 = out10_28896; ({ const Value t54049[] = {listed({Value(55.0), Value(function(w3283, "", 0, {K_28892, Q6_28893, U2_28894, Value(X_28899), i_28897}, 2))})}; invoke(t54048, NM(2), SITE(33977), t54049, uint32_t(1)); }); });
}
}
return undefined;
}
// before 94374
Value w3386(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_29579 = c.fn->held_()[0]; const double v_29576 = num(c.fn->held_()[1]);  Value q2_29580 = c[0]; 
return ({ Obj* t55696 = object(13); copyInto(t55696, q2_29580); t55696->put(NM(470), ({ 0.0; undefined; })); t55696->put(NM(1662), get(q2_29580, NM(355), SITE(34987))); t55696->put(NM(355), ({ const Value t55697[] = {({ const Value t55698[] = {Value((-12.0)), Value(Jmax(num(get(q2_29580, NM(355), SITE(34988))), 34.0)), ({ const Value t55699[] = {get(q2_29580, NM(355), SITE(34989)), Value((-1.5)), Value(1.1)}; call(G.ease_259, undefined, t55699, uint32_t(3)); })}; call(G.mix3_257, undefined, t55698, uint32_t(3)); }), sun_29579, Value(v_29576)}; call(G.mix3_257, undefined, t55697, uint32_t(3)); })); t55696->put(NM(213), Value((0.9 * v_29576))); t55696->put(NM(398), Value(0.1)); t55696->put(NM(141), Value(0.0)); t55696->put(NM(525), Value(0.0)); t55696->put(NM(1187), Value(0.0)); t55696->put(NM(216), Value(0.0)); t55696->put(NM(460), Value(0.0)); t55696->put(NM(356), ({ const Value t55700[] = {Value(Jmax(num(({ const Value t55701 = get(q2_29580, NM(356), SITE(34990)); truthy(t55701) ? t55701 : Value(0.0); })), 0.85)), Value(0.7), Value(v_29576)}; call(G.mix3_257, undefined, t55700, uint32_t(3)); })); t55696->put(NM(211), get(q2_29580, NM(211), SITE(34991))); Value{t55696}; });
}
// kerb 95336
Value f3436(Value K_30055, Value q2_30056) { Globals& G = *now_; 
const Value t56697 = K_30055; needObject(t56697); Value c2_30057 = get(t56697, NM(167), SITE(35577)); Value PX_30058 = get(t56697, NM(328), SITE(35578)); Value PY_30059 = get(t56697, NM(329), SITE(35579)); Value f3_30060 = get(t56697, NM(208), SITE(35580)); Value dz_30061 = get(t56697, NM(319), SITE(35581)); double a2_30063 = ({ Value t56698 = get(q2_30056, NM(134), SITE(35582)); Jmax(num(t56698), (num(get(K_30055, NM(155), SITE(35583))) - 3.0)); }); double b_30064 = ({ Value t56699 = get(q2_30056, NM(135), SITE(35584)); Jmin(num(t56699), num(add(get(K_30055, NM(156), SITE(35585)), Value(3.0)))); });
if ((b_30064 <= a2_30063)) {
return undefined;
}
(void)({ double t56702 = (num(G.Z0_3104) - 0.1); f3438(t56702, 0.0, Value(26.9), 0.0, ({ const Value t56700[] = {K_30055, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t56701[] = {K_30055}; call(G.soft5_3113, undefined, t56701, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56700, uint32_t(3)); }), c2_30057, PX_30058, a2_30063, PY_30059, b_30064, K_30055); });
(void)f3438(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t56703[] = {K_30055, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3114, undefined, t56703, uint32_t(3)); }), c2_30057, PX_30058, a2_30063, PY_30059, b_30064, K_30055);
(void)({ const Value t56704 = c2_30057; invoke(t56704, NM(186), SITE(35586), nullptr, uint32_t(0)); });
{ double X_30074 = std::ceil(a2_30063);
for (; (X_30074 < b_30064); (void)(X_30074 = (X_30074 + 1.0))) {
{
(void)({ const Value t56706 = c2_30057; ({ const Value t56707[] = {({ const Value t56708[] = {Value(X_30074), Value(28.0)}; call(PX_30058, undefined, t56708, uint32_t(2)); }), ({ const Value t56709[] = {f3437(X_30074, K_30055), Value(28.0)}; call(PY_30059, undefined, t56709, uint32_t(2)); })}; invoke(t56706, NM(193), SITE(35587), t56707, uint32_t(2)); }); });
(void)({ const Value t56710 = c2_30057; ({ const Value t56711[] = {({ const Value t56712[] = {Value((X_30074 + 0.6)), Value(27.0)}; call(PX_30058, undefined, t56712, uint32_t(2)); }), ({ const Value t56713[] = {f3437(X_30074, K_30055), Value(27.0)}; call(PY_30059, undefined, t56713, uint32_t(2)); })}; invoke(t56710, NM(192), SITE(35588), t56711, uint32_t(2)); }); });
}
} }
(void)({ const Value t56717 = ({ const Value t56714 = K_30055; ({ const Value t56715[] = {G.BLACK17_3109, Value((0.35 * (1.0 - (0.8 * num(({ const Value t56716[] = {get(K_30055, NM(403), SITE(35589))}; call(G.clamp4_256, undefined, t56716, uint32_t(1)); }))))))}; invoke(t56714, NM(268), SITE(35590), t56715, uint32_t(2)); }); }); set(c2_30057, NM(185), t56717, SITE(35591)); t56717; });
(void)({ const double t56718 = 1.0; set(c2_30057, NM(189), Value(t56718), SITE(35592)); t56718; });
(void)({ const Value t56719 = c2_30057; invoke(t56719, NM(190), SITE(35593), nullptr, uint32_t(0)); });
(void)({ Value t56722 = G.Z1_3105; f3438(36.3, 0.22, t56722, 0.22, ({ const Value t56720[] = {K_30055, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t56721[] = {K_30055}; call(G.soft5_3113, undefined, t56721, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56720, uint32_t(3)); }), c2_30057, PX_30058, a2_30063, PY_30059, b_30064, K_30055); });
(void)f3438(36.3, 0.0, Value(36.3), 0.22, ({ const Value t56723[] = {K_30055, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t56724[] = {K_30055}; call(G.soft5_3113, undefined, t56724, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56723, uint32_t(3)); }), c2_30057, PX_30058, a2_30063, PY_30059, b_30064, K_30055);
double m3_30066 = (num(f3_30060) / num(add(Value(36.4), dz_30061))); double calm2_30067 = (1.0 - (0.8 * num(({ const Value t56725[] = {get(K_30055, NM(403), SITE(35594))}; call(G.clamp4_256, undefined, t56725, uint32_t(1)); }))));
(void)({ const Value t56726 = c2_30057; invoke(t56726, NM(186), SITE(35595), nullptr, uint32_t(0)); });
for (Walk t56727(listed({Value(0.8), Value(1.25)})); t56727.next();) { Value h4_30075 = t56727.now();
{
(void)({ const Value t56728 = c2_30057; ({ const Value t56729[] = {({ const Value t56730[] = {Value(a2_30063), Value(36.4)}; call(PX_30058, undefined, t56730, uint32_t(2)); }), ({ const Value t56731[] = {add(f3437(a2_30063, K_30055), h4_30075), Value(36.4)}; call(PY_30059, undefined, t56731, uint32_t(2)); })}; invoke(t56728, NM(193), SITE(35596), t56729, uint32_t(2)); }); });
(void)({ const Value t56732 = c2_30057; ({ const Value t56733[] = {({ const Value t56734[] = {Value(b_30064), Value(36.4)}; call(PX_30058, undefined, t56734, uint32_t(2)); }), ({ const Value t56735[] = {add(f3437(b_30064, K_30055), h4_30075), Value(36.4)}; call(PY_30059, undefined, t56735, uint32_t(2)); })}; invoke(t56732, NM(192), SITE(35597), t56733, uint32_t(2)); }); });
}
}
{ double X_30076 = (std::ceil((a2_30063 / 2.4)) * 2.4);
for (; (X_30076 < b_30064); (void)(X_30076 = (X_30076 + 2.4))) {
{
(void)({ const Value t56737 = c2_30057; ({ const Value t56738[] = {({ const Value t56739[] = {Value(X_30076), Value(36.4)}; call(PX_30058, undefined, t56739, uint32_t(2)); }), ({ const Value t56740[] = {add(f3437(X_30076, K_30055), Value(0.2)), Value(36.4)}; call(PY_30059, undefined, t56740, uint32_t(2)); })}; invoke(t56737, NM(193), SITE(35598), t56738, uint32_t(2)); }); });
(void)({ const Value t56741 = c2_30057; ({ const Value t56742[] = {({ const Value t56743[] = {Value(X_30076), Value(36.4)}; call(PX_30058, undefined, t56743, uint32_t(2)); }), ({ const Value t56744[] = {add(f3437(X_30076, K_30055), Value(1.25)), Value(36.4)}; call(PY_30059, undefined, t56744, uint32_t(2)); })}; invoke(t56741, NM(192), SITE(35599), t56742, uint32_t(2)); }); });
}
} }
(void)({ const Value t56747 = ({ const Value t56745[] = {K_30055, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t56746[] = {K_30055}; call(G.soft5_3113, undefined, t56746, uint32_t(1)); })))), null, Value((0.8 * calm2_30067))}; call(G.lit5_3114, undefined, t56745, uint32_t(5)); }); set(c2_30057, NM(185), t56747, SITE(35600)); t56747; });
(void)({ const double t56748 = Jmax(1.0, (0.05 * m3_30066)); set(c2_30057, NM(189), Value(t56748), SITE(35601)); t56748; });
(void)({ const Value t56749 = c2_30057; invoke(t56749, NM(190), SITE(35602), nullptr, uint32_t(0)); });
return undefined;
}
// r 98745
Value f3573(Value e_31138, Value sd_31086, Value z_31105, Box* i_31109) { Globals& G = *now_; 
return ({ const Value t58899[] = {sd_31086, add(add(Value(4300.0), z_31105), e_31138), i_31109->v}; call(G.hash_260, undefined, t58899, uint32_t(3)); });
}
Value w3573(const Call& c) { (void)c; const Value sd_31086 = c.fn->held_()[0]; const Value z_31105 = c.fn->held_()[1]; Box* i_31109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3573(c[0], sd_31086, z_31105, i_31109)); }
// function 98745
Value w3574(const Call& c) { (void)c;   const Value key7_31082 = c.fn->held_()[0];  Value q2_31139 = c[0]; 
return ({ const Value t58900 = element(q2_31139, key7_31082); truthy(t58900) ? t58900 : Value(0.0); });
}
// function 98773
Value w3580(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31154 = c.fn->held_()[0]; const Value mixc17_31155 = c.fn->held_()[1]; const Value tone3_31156 = c.fn->held_()[2]; const Value z_31144 = c.fn->held_()[3]; const Value L3_31153 = c.fn->held_()[4]; const double dim15_31162 = num(c.fn->held_()[5]); const Value shone_31165 = c.fn->held_()[6]; const double sun_31164 = num(c.fn->held_()[7]);  Value d_31176 = c[0]; 
return ({ const Value t59062 = G.BODY2_3331; ({ const Value t59063[] = {Value(function(w3581, "", 2, {css12_31154, mixc17_31155, tone3_31156, z_31144, L3_31153, Value(dim15_31162), shone_31165, d_31176, Value(sun_31164)}, 2))}; invoke(t59062, NM(16), SITE(37068), t59063, uint32_t(1)); }); });
}
// function 98813
Value w3583(const Call& c) { (void)c;   const Value c2_31152 = c.fn->held_()[0];   
return ({ const Value t59078 = c2_31152; invoke(t59078, NM(188), SITE(37075), nullptr, uint32_t(0)); });
}
// function 99093
Value w3606(const Call& c) { (void)c;     Value v_31409 = c[0]; 
return Value((num(v_31409) * 0.86));
}
// function 99157
Value w3620(const Call& c) { (void)c;     Value v_31475 = c[0]; 
return Value((num(v_31475) * 0.9));
}
// function 99741
Value w3683(const Call& c) { (void)c;   const Value q2_31901 = c.fn->held_()[0];  Value e_31902 = c[0]; 
return ({ const Value t60894 = q2_31901; ({ const Value t60895[] = {e_31902}; invoke(t60894, NM(311), SITE(37902), t60895, uint32_t(1)); }); });
}
// belltower 100392
Value f3733(Value K_32246, Value P16_32247, double x_32248, Value s2_32249) { Globals& G = *now_; 
Value f3_32250 = ({ const Value t61910[] = {K_32246}; call(G.near6_2529, undefined, t61910, uint32_t(1)); }); Value wood4_32251 = ({ const Value t61911[] = {element(G.WOOD4_3357, 1.0)}; call(f3_32250, undefined, t61911, uint32_t(1)); });
(void)({ const Value t61912 = P16_32247; ({ const Value t61913[] = {Value((x_32248 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t61914[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_32250, undefined, t61914, uint32_t(1)); })}; invoke(t61912, NM(84), SITE(38360), t61913, uint32_t(5)); }); });
(void)({ const Value t61915 = P16_32247; ({ const Value t61916[] = {listed({listed({listed({Value((x_32248 - 2.2)), Value(0.8)}), listed({Value((x_32248 - 1.8)), Value(4.2)})}), listed({listed({Value((x_32248 + 2.2)), Value(0.8)}), listed({Value((x_32248 + 1.8)), Value(4.2)})}), listed({listed({Value((x_32248 - 2.0)), Value(3.6)}), listed({Value((x_32248 + 2.0)), Value(3.6)})})}), wood4_32251, Value(Jmax(1.4, (0.3 * num(get(P16_32247, NM(270), SITE(38361))))))}; invoke(t61915, NM(281), SITE(38362), t61916, uint32_t(3)); }); });
(void)({ const Value t61917 = P16_32247; ({ const Value t61918[] = {listed({listed({Value((x_32248 - 0.75)), Value(1.7)}), listed({Value((x_32248 - 0.7)), Value(3.0), Value((x_32248 - 0.4)), Value(3.4)}), listed({Value(x_32248), Value(3.6), Value((x_32248 + 0.4)), Value(3.4)}), listed({Value((x_32248 + 0.7)), Value(3.0), Value((x_32248 + 0.75)), Value(1.7)})}), ({ const Value t61919[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_32250, undefined, t61919, uint32_t(1)); })}; invoke(t61917, NM(518), SITE(38363), t61918, uint32_t(2)); }); });
double u_32252 = Jmod(num(({ double t61921 = (num(get(K_32246, NM(161), SITE(38364))) / 24.0); add(Value(t61921), ({ const Value t61920[] = {s2_32249, Value(3.0)}; call(G.hash_260, undefined, t61920, uint32_t(2)); })); })), 1.0); double sw_32253 = ((u_32252 < 0.05) ? (std::sin(((u_32252 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t61922 = P16_32247; ({ const Value t61923[] = {listed({listed({listed({Value(((x_32248 - 2.6) + sw_32253)), Value(2.2)}), listed({Value(((x_32248 - 1.2) + sw_32253)), Value(2.2)})})}), ({ const Value t61924[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_32250, undefined, t61924, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P16_32247, NM(270), SITE(38365))))))}; invoke(t61922, NM(281), SITE(38366), t61923, uint32_t(3)); }); });
(void)({ const Value t61925[] = {K_32246, P16_32247, Value(x_32248), Value(4.4), Value(4.1), Value(2.1), ({ const Value t61926[] = {({ Value t61928 = G.TILE5_3356; element(t61928, ({ const Value t61927[] = {s2_32249, Value(3.0)}; call(G.mod2_3315, undefined, t61927, uint32_t(2)); })); })}; call(f3_32250, undefined, t61926, uint32_t(1)); }), made(SHAPE(565), {Value(1.1)})}; call(G.roof2_3270, undefined, t61925, uint32_t(8)); });
return undefined;
}
// fieldAt 104895
Value f3826(Value sc_33016, Value X_33017, Value z_33018, Value side7_33019) { Globals& G = *now_; 
Value n3_33020 = ({ const Value t63740[] = {z_33018}; call(G.rowOf2_3508, undefined, t63740, uint32_t(1)); }); Value w_33021 = get(sc_33016, NM(4), SITE(39258)); Value RG_33022 = get(get(sc_33016, NM(79), SITE(39259)), NM(405), SITE(39260)); Value T5_33023 = ({ const Value t63741 = f3803(sc_33016, X_33017, z_33018, n3_33020, side7_33019); truthy(t63741) ? t63741 : f3822(sc_33016, X_33017, z_33018, side7_33019); });
if (truthy(T5_33023)) {
return T5_33023;
}
Value r_33024 = f3800(sc_33016, X_33017, n3_33020, side7_33019);
if (truthy(r_33024)) {
return made(SHAPE(596), {element(r_33024, 0.0), element(r_33024, 1.0), Value(1.0), element(r_33024, 2.0), element(r_33024, 3.0), ({ Value t63742 = add(Value(((Jround((num(element(r_33024, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_33020); add(t63742, Value((less(side7_33019, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3503, n3_33020), Value(1000.0), 3)) {
return null;
}
double W9_33025 = ((num(element(G.Z4_3503, n3_33020)) * 0.42) + 26.0); double off3_33026 = (W9_33025 * num(({ const Value t63743[] = {get(w_33021, NM(144), SITE(39261)), Value(949.0), n3_33020}; call(G.hash_260, undefined, t63743, uint32_t(3)); }))); double i_33027 = std::floor(((num(X_33017) - off3_33026) / W9_33025)); double k_33028 = (i_33027 + (less(side7_33019, Value(0.0), 1) ? G.OTHER_3504 : 0.0)); double X02_33029 = ((i_33027 * W9_33025) + off3_33026); const Value t63746 = listOf(({ const Value t63744 = w_33021; ({ const Value t63745[] = {Value(X02_33029)}; invoke(t63744, NM(432), SITE(39262), t63745, uint32_t(1)); }); })); Value ka_33030 = element(t63746, 0.0); Value kb_33031 = element(t63746, 1.0); Value t_33032 = element(t63746, 2.0); Value R5_33033 = element(RG_33022, (less(({ const Value t63747[] = {get(w_33021, NM(144), SITE(39263)), Value(951.0), Value(k_33028), n3_33020}; call(G.hash_260, undefined, t63747, uint32_t(4)); }), t_33032, 0) ? kb_33031 : ka_33030)); Value l_33034 = get(R5_33033, NM(1001), SITE(39264));
if ((!truthy(({ Value t63749; t63749 = ({ const Value t63750 = l_33034; if (t63750.none()) goto L63748; lengthOf(t63750, SITE(39265)); }); L63748: t63749; })) || ({ Value t63752 = ({ const Value t63751[] = {get(w_33021, NM(144), SITE(39266)), add(Value(950.0), n3_33020), Value(k_33028)}; call(G.hash_260, undefined, t63751, uint32_t(3)); }); less(t63752, get(R5_33033, NM(1452), SITE(39267)), 1); }))) {
return null;
}
if (({ double t63754 = (num(X_33017) - X02_33029); (t63754 > (W9_33025 * (less(({ const Value t63753[] = {get(w_33021, NM(144), SITE(39268)), Value(955.0), Value(k_33028), n3_33020}; call(G.hash_260, undefined, t63753, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_33035 = ({ const Value t63755 = sc_33016; ({ const Value t63756[] = {element(l_33034, double(i32(({ Value t63758 = ({ const Value t63757[] = {get(w_33021, NM(144), SITE(39269)), Value(952.0), Value(k_33028), n3_33020}; call(G.hash_260, undefined, t63757, uint32_t(4)); }); (num(t63758) * num(lengthOf(l_33034, SITE(39270)))); })) | i32(0.0)))}; invoke(t63755, NM(581), SITE(39271), t63756, uint32_t(1)); }); });
return (truthy(({ const Value t63766 = global(NM(181), SITE(39279)); ({ const Value t63767[] = {q2_33035}; invoke(t63766, NM(1506), SITE(39280), t63767, uint32_t(1)); }); })) ? made(SHAPE(597), {({ const Value t63759[] = {get(get(w_33021, NM(79), SITE(39272)), NM(50), SITE(39273)), ({ const Value t63760 = sc_33016; ({ const Value t63761[] = {q2_33035}; invoke(t63760, NM(381), SITE(39274), t63761, uint32_t(1)); }); }), ({ const Value t63762 = get(sc_33016, NM(364), SITE(39275)); !t63762.none() ? t63762 : Value(200.0); }), ({ const Value t63763[] = {get(w_33021, NM(144), SITE(39276)), Value(956.0), Value(k_33028), n3_33020}; call(G.hash_260, undefined, t63763, uint32_t(4)); }), ({ const Value t63764[] = {get(w_33021, NM(144), SITE(39277)), Value(957.0), Value(k_33028), n3_33020}; call(G.hash_260, undefined, t63764, uint32_t(4)); })}; call(G.mown_855, undefined, t63759, uint32_t(5)); }), Value(X02_33029), Value((X02_33029 + (W9_33025 * (less(({ const Value t63765[] = {get(w_33021, NM(144), SITE(39278)), Value(955.0), Value(k_33028), n3_33020}; call(G.hash_260, undefined, t63765, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_33028 + 50000.0) * 64.0)), n3_33020)}) : null);
}
// function 105238
Value w3863(const Call& c) { (void)c;   const Value r_33414 = c.fn->held_()[0]; Box* m3_33436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33400 = c.fn->held_()[2]; Box* i_33413 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33409 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33411 = c.fn->held_()[5];  Value e_33441 = c[0]; 
return f3858(add(e_33441, Value((60.0 * num(m3_33436->v)))), sd_33400, i_33413, j_33409, side7_33411);
}
// function 106527
Value w4037(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_34513 = c.fn->held_()[0];  Value v_34524 = c[0]; Value k2_34525 = c[1]; 
return ({ const Value t66222[] = {Value((num(v_34524) / Jmax(0.04, num(element(lit7_34513, k2_34525))))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t66222, uint32_t(3)); });
}
// F7 107223
Value f4076(Value s2_34845, Value C6_34811, Value sc_34803, Value out10_34805) { 
Value p_34846 = ({ const Value t67133 = C6_34811; ({ const Value t67134[] = {s2_34845}; invoke(t67133, NM(203), SITE(41461), t67134, uint32_t(1)); }); });
if (!truthy(p_34846)) {
(void)({ const Value t67135 = C6_34811; ({ const Value t67136[] = {s2_34845, (p_34846 = ({ const Value t67137 = sc_34803; ({ const Value t67138[] = {s2_34845, out10_34805}; invoke(t67137, NM(200), SITE(41462), t67138, uint32_t(2)); }); }))}; invoke(t67135, NM(206), SITE(41463), t67136, uint32_t(2)); }); });
}
return p_34846;
}
// on_ 110176
Value f4204(Value l_35788, Value w_35635) { 
return ({ const Value t68124 = l_35788; ({ const Value t68125[] = {Value(function(w4205, "", 1, {w_35635}, 2))}; invoke(t68124, NM(16), SITE(41862), t68125, uint32_t(1)); }); });
}
// lit7 112926
Value f4342(Value q2_36734, Value card4_36538, Value tone3_36540) { Globals& G = *now_; 
return ({ const Value t69985[] = {q2_36734, card4_36538, tone3_36540}; call(G.lamplit_3831, undefined, t69985, uint32_t(3)); });
}
// function 112979
Value w4349(const Call& c) { (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36795 = c[0]; 
return listed({element(q2_36795, 0.0), element(q2_36795, 1.0), add(B13_36571->v, D10_36572->v)});
}
// at15 114998
Value f4548(double X_38007, Value o_38008, double h4_38009, Value d_38010, Value mid5_38001, double ca_37999, double sa_38000) { 
double n3_38011 = std::exp((-Jpow(((num(o_38008) - num(mid5_38001)) / 1.7), 4.0))); double Q6_38012 = (X_38007 + (num(d_38010) * n3_38011));
return listed({Value(((ca_37999 * num(o_38008)) + (sa_38000 * Q6_38012))), Value(h4_38009), Value(((sa_38000 * num(o_38008)) - (ca_37999 * Q6_38012)))});
}
// wire2 115296
Value f4590(Value V5_38253, Value a2_38254, Value b_38255, Value sag_38256, double n3_38257) { Globals& G = *now_; 

{ double e_38263 = 0.0;
for (; (e_38263 < n3_38257); (e_38263 = (e_38263 + 1.0))) {
{
Value p_38264 = f4591((e_38263 / n3_38257), a2_38254, b_38255, sag_38256); Value q2_38265 = f4591(((e_38263 + 1.0) / n3_38257), a2_38254, b_38255, sag_38256);
(void)({ const Value t72611[] = {V5_38253, f4592(p_38264, (-0.26)), f4592(q2_38265, (-0.26)), f4592(q2_38265, 0.26), f4592(p_38264, 0.26), element(G.WIRE_3942, 0.0), Value(0.3), element(G.WIRE_3942, 1.0), Value(0.7)}; call(G.quad_3945, undefined, t72611, uint32_t(9)); });
}
} }
return undefined;
}
// smooth3 118669
Value f4686(Value l_38849, double r_38850) { 
Value have2_38851 = ({ const Value t73472 = ({ const Value t73470 = l_38849; ({ const Value t73471[] = {Value(function(w4687, "", 2, {}, 2))}; invoke(t73470, NM(16), SITE(45764), t73471, uint32_t(1)); }); }); ({ const Value t73473[] = {Value(function(w4688, "", 1, {}, 2))}; invoke(t73472, NM(53), SITE(45765), t73473, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_38851, SITE(45766)))) {
return null;
}
return ({ const Value t73474 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t73475[] = {Value(function(w4689, "", 1, {l_38849, have2_38851, Value(r_38850)}, 2))}; invoke(t73474, NM(16), SITE(45767), t73475, uint32_t(1)); }); });
}
// function 118790
Value w4704(const Call& c) { (void)c;   const Value q2_38973 = c.fn->held_()[0];  Value x_38976 = c[0]; 
return Value((Jround((num(x_38976) - num(element(get(q2_38973, NM(7), SITE(45779)), 0.0)))) * 4.0));
}
// function 119669
Value w4881(const Call& c) { (void)c;   const Value s2_39973 = c.fn->held_()[0]; const double N8_39958 = num(c.fn->held_()[1]);  const Value t75128 = listOf(c[0]); Value a2_39989 = element(t75128, 0.0); Value b_39990 = element(t75128, 1.0); 
return f4879(a2_39989, b_39990, s2_39973, N8_39958);
}
// function 119744
Value w4895(const Call& c) { (void)c;     Value a2_40068 = c[0]; Value b_40069 = c[1]; 
return (({ double t75175 = ({ double t75173 = std::fabs(num(get(b_40069, NM(7), SITE(46696)))); (t75173 * num(get(b_40069, NM(165), SITE(46697)))); }); (t75175 > ({ double t75174 = std::fabs(num(get(a2_40068, NM(7), SITE(46698)))); (t75174 * num(get(a2_40068, NM(165), SITE(46699)))); })); }) ? b_40069 : a2_40068);
}
// monowheel 124188
Value f4961(Value P16_40379, double front6_40380) { Globals& G = *now_; 
double r_40381 = 98.0; Value d_40382 = ({ const Value t76181[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_40381)), Value(7.5)}; call(G.bx2_4044, undefined, t76181, uint32_t(5)); });
Value b_40383 = ({ const Value t76182[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_4043, undefined, t76182, uint32_t(6)); });
if (!truthy(get(get(P16_40379, NM(150), SITE(47131)), NM(724), SITE(47132)))) {
{
Value c2_40384 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t76183 = P16_40379; ({ const Value t76184[] = {TX(2651), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t76183, NM(574), SITE(47133), t76184, uint32_t(4)); }); });
(void)({ const Value t76185 = P16_40379; ({ const Value t76186[] = {({ const Value t76187[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx2_4044, undefined, t76187, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t76185, NM(135), SITE(47134), t76186, uint32_t(2)); }); });
(void)({ const Value t76188 = P16_40379; ({ const Value t76189[] = {({ const Value t76190[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_4043, undefined, t76190, uint32_t(4)); }), c2_40384}; invoke(t76188, NM(135), SITE(47135), t76189, uint32_t(2)); }); });
(void)({ const Value t76191 = P16_40379; ({ const Value t76192[] = {TX(2652), Value(8.0), c2_40384, Value(1.0)}; invoke(t76191, NM(574), SITE(47136), t76192, uint32_t(4)); }); });
(void)({ const Value t76193 = P16_40379; ({ const Value t76194[] = {({ const Value t76195[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov2_4045, undefined, t76195, uint32_t(3)); }), TX(2598)}; invoke(t76193, NM(135), SITE(47137), t76194, uint32_t(2)); }); });
}
}
(void)({ const Value t76196 = P16_40379; ({ const Value t76197[] = {b_40383, TX(404)}; invoke(t76196, NM(208), SITE(47138), t76197, uint32_t(2)); }); });
(void)({ const Value t76198 = P16_40379; ({ const Value t76199[] = {b_40383, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4052, Value(0.45)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t76198, NM(271), SITE(47139), t76199, uint32_t(4)); }); });
(void)({ const Value t76200 = P16_40379; ({ const Value t76201[] = {b_40383, Value(0.6), TX(2593), Value(0.7)}; invoke(t76200, NM(210), SITE(47140), t76201, uint32_t(4)); }); });
if (!truthy(get(get(P16_40379, NM(150), SITE(47141)), NM(724), SITE(47142)))) {
{
(void)({ const Value t76202 = P16_40379; ({ const Value t76203[] = {({ const Value t76204[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4045, undefined, t76204, uint32_t(4)); }), TX(2649)}; invoke(t76202, NM(208), SITE(47143), t76203, uint32_t(2)); }); });
if (truthy(front6_40380)) {
(void)({ const Value t76205 = P16_40379; ({ const Value t76206[] = {({ const Value t76207[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov2_4045, undefined, t76207, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t76205, NM(208), SITE(47144), t76206, uint32_t(2)); }); });
}
(void)({ const Value t76208 = P16_40379; ({ const Value t76209[] = {({ const Value t76210[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4045, undefined, t76210, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t76208, NM(271), SITE(47145), t76209, uint32_t(4)); }); });
(void)({ const Value t76211 = P16_40379; ({ const Value t76212[] = {({ const Value t76213[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4045, undefined, t76213, uint32_t(4)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t76211, NM(210), SITE(47146), t76212, uint32_t(4)); }); });
}
}
(void)({ const Value t76214 = P16_40379; ({ const Value t76215[] = {d_40382, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t76214, NM(208), SITE(47147), t76215, uint32_t(2)); }); });
(void)({ const Value t76216 = P16_40379; ({ const Value t76217[] = {d_40382, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.02)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t76216, NM(1870), SITE(47148), t76217, uint32_t(4)); }); });
{ double y_40385 = 8.0;
for (; (y_40385 < 192.0); (void)(y_40385 = (y_40385 + 9.0))) {
(void)({ const Value t76219 = P16_40379; ({ const Value t76220[] = {glue({TX(2653), Value(y_40385), TX(2618), Value((y_40385 + 4.0)), TX(2654), Value(y_40385)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t76219, NM(210), SITE(47149), t76220, uint32_t(4)); }); });
} }
(void)({ const Value t76221 = P16_40379; ({ const Value t76222[] = {d_40382, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.3), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t76221, NM(271), SITE(47150), t76222, uint32_t(4)); }); });
(void)({ const Value t76223 = P16_40379; ({ const Value t76224[] = {d_40382, Value(0.7), TX(260), Value(0.8)}; invoke(t76223, NM(210), SITE(47151), t76224, uint32_t(4)); }); });
(void)({ const Value t76225 = P16_40379; ({ const Value t76226[] = {({ const Value t76227[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx2_4044, undefined, t76227, uint32_t(5)); }), TX(260)}; invoke(t76225, NM(135), SITE(47152), t76226, uint32_t(2)); }); });
if (truthy(front6_40380)) {
(void)({ const Value t76228 = P16_40379; ({ const Value t76229[] = {TX(230), ({ const Value t76230[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4044, undefined, t76230, uint32_t(5)); })}; invoke(t76228, NM(292), SITE(47153), t76229, uint32_t(2)); }); });
} else {
(void)({ const Value t76231 = P16_40379; ({ const Value t76232[] = {TX(47), ({ const Value t76233[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4044, undefined, t76233, uint32_t(5)); })}; invoke(t76231, NM(292), SITE(47154), t76232, uint32_t(2)); }); });
}
(void)({ const Value t76234 = P16_40379; ({ const Value t76235[] = {TX(1954), ({ const Value t76236[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx2_4044, undefined, t76236, uint32_t(5)); })}; invoke(t76234, NM(292), SITE(47155), t76235, uint32_t(2)); }); });
return undefined;
}
// function 148382
Value w5109(const Call& c) { (void)c;   const Value l_41490 = c.fn->held_()[0];  Value head6_41506 = c[0]; 
return made(SHAPE(720), {head6_41506, ({ const Value t78464 = ({ const Value t78462 = l_41490; ({ const Value t78463[] = {Value(function(w5110, "", 1, {head6_41506}, 2))}; invoke(t78462, NM(53), SITE(48646), t78463, uint32_t(1)); }); }); ({ const Value t78465[] = {f5104(TX(2798))}; invoke(t78464, NM(68), SITE(48647), t78465, uint32_t(1)); }); })});
}
// function 152439
Value w5147(const Call& c) { (void)c;   const Value k_41713 = c.fn->held_()[0];  Value q2_41714 = c[0]; 
return Value(equal(q2_41714, k_41713));
}
// function 158743
Value w5193(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41982 = c.fn->held_()[0]; const Value s2_41981 = c.fn->held_()[1];  Value k2_41990 = c[0]; 
return Value(((({ Value t79336 = get(element(G.KITS_122, k2_41990), NM(6), SITE(49377)); equal(t79336, get(c2_41982, NM(148), SITE(49378))); }) && !truthy(element(f5219(s2_41981), k2_41990))) && f5220(s2_41981, k2_41990)));
}
// you 160366
Value f5346(Value k_42459, Value s2_42447, Value out10_42455) { 
if (!truthy(element(get(s2_42447, NM(38), SITE(50545)), k_42459))) {
(void)({ const Value t80570 = out10_42455; ({ const Value t80571[] = {k_42459}; invoke(t80570, NM(2), SITE(50546), t80571, uint32_t(1)); }); });
}
return undefined;
}
// function 160527
Value w5363(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42520 = c.fn->held_()[0];  Value c2_42527 = c[0]; 
return ({ const Value t80750 = ({ const Value t80748[] = {get(c2_42527, NM(148), SITE(50657))}; call(G.roadable_5165, undefined, t80748, uint32_t(1)); }); !truthy(t80750) ? t80750 : ({ const Value t80749[] = {s2_42520, c2_42527}; call(G.ready6_5190, undefined, t80749, uint32_t(2)); }); });
}
// function 160736
Value w5395(const Call& c) { (void)c;     Value l_42630 = c[0]; 
return get(l_42630, NM(139), SITE(51010));
}
// function 162060
Value w5454(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42810 = c.fn->held_()[0]; const bool low__42828 = truthy(c.fn->held_()[1]);  Value id_42832 = c[0]; 
return Value((({ Value t81917 = get(element(get(s2_42810, NM(2031), SITE(51738)), id_42832), NM(585), SITE(51739)); less(t81917, ({ const Value t81916[] = {s2_42810}; call(G.stamp2_5192, undefined, t81916, uint32_t(1)); }), 2); }) && !truthy(({ const bool t81920 = low__42828; !t81920 ? Value(t81920) : ({ const Value t81919 = ({ const Value t81918[] = {get(element(G.RIVALS_5142, id_42832), NM(148), SITE(51740))}; call(G.noRoof_5296, undefined, t81918, uint32_t(1)); }); truthy(t81919) ? t81919 : Value(equal(id_42832, TX(2545))); }); }))));
}
// rick 163812
Value f5595(Value p_43336, double g_43337, bool out10_43338, Value dim15_43339) { Globals& G = *now_; 
double k_43340 = 0.13; double x_43341 = ((out10_43338 ? 0.17 : 0.05) - (num(get(element(G.ART_990, 22.0), NM(669), SITE(53648))) * k_43340)); double y_43342 = (g_43337 * 0.55); double tail3_43343 = (x_43341 + (num(get(element(G.ART_990, 22.0), NM(669), SITE(53649))) * k_43340));
(void)({ const Value t83886 = p_43336; ({ const Value t83887[] = {Value(22.0), Value(x_43341), Value(y_43342), Value(k_43340), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t83886, NM(1075), SITE(53650), t83887, uint32_t(5)); }); });
if (!out10_43338) {
return undefined;
}
(void)({ const Value t83888 = p_43336; ({ const Value t83889[] = {listed({listed({Value((tail3_43343 - 0.002)), Value((y_43342 + 0.034))}), listed({Value((tail3_43343 + 0.012)), Value((y_43342 + 0.034))}), listed({Value((tail3_43343 + 0.01)), Value((y_43342 + 0.088))}), listed({Value((tail3_43343 + 0.002)), Value((y_43342 + 0.092))})}), TX(489), Value(0.0)}; invoke(t83888, NM(259), SITE(53651), t83889, uint32_t(3)); }); });
(void)({ const Value t83890 = p_43336; ({ const Value t83891[] = {listed({listed({Value((tail3_43343 + 0.003)), Value((y_43342 + 0.092))}), listed({Value((tail3_43343 - 0.05)), Value((y_43342 + 0.112))})}), ({ const Value t83892[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_43339, undefined, t83892, uint32_t(1)); }), Value(0.008)}; invoke(t83890, NM(210), SITE(53652), t83891, uint32_t(3)); }); });
(void)({ const Value t83893 = p_43336; ({ const Value t83894[] = {listed({listed({Value((tail3_43343 + 0.012)), Value((y_43342 + 0.088))}), listed({Value((tail3_43343 - 0.03)), Value((y_43342 + 0.105))})}), TX(505), Value(0.003)}; invoke(t83893, NM(210), SITE(53653), t83894, uint32_t(3)); }); });
(void)({ const Value t83895 = p_43336; ({ const Value t83896[] = {Value((tail3_43343 - 0.115)), Value((y_43342 - 0.004)), Value(0.085), Value(0.012), ({ const Value t83897[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_43339, undefined, t83897, uint32_t(1)); }), Value(0.0)}; invoke(t83895, NM(165), SITE(53654), t83896, uint32_t(6)); }); });
(void)({ const Value t83898 = p_43336; ({ const Value t83899[] = {Value((tail3_43343 - 0.073)), Value((y_43342 + 0.008)), Value(function(w5596, "", 1, {}, 2)), Value(0.0), Value(k_43340)}; invoke(t83898, NM(463), SITE(53655), t83899, uint32_t(5)); }); });
return undefined;
}
// function 164896
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43672 = c.fn->held_()[0];  Value p2_43681 = c[0]; 
return ({ const Value t84590[] = {p2_43681, made(SHAPE(893), {get(G17_43672, NM(154), SITE(54120)), Value(1.0)})}; call(G.gearbox_1804, undefined, t84590, uint32_t(2)); });
}
// put7 164995
Value f5718(Value id_43769, double x_43770, double y_43771, Value on13_43772, Value more8_43773, Value W9_43766) { Globals& G = *now_; 
const Value t84732 = listOf(({ const Value t84731 = ({ const Value t84730 = ({ Value t84723; t84723 = ({ const Value t84724 = more8_43773; if (t84724.none()) goto L84722; get(t84724, NM(204), SITE(54193)); }); L84722: t84723; }); truthy(t84730) ? t84730 : ({ Value t84729 = G.SIZE5_5424; element(t84729, ({ const Value t84728 = ({ Value t84726; t84726 = ({ const Value t84727 = more8_43773; if (t84727.none()) goto L84725; get(t84727, NM(2246), SITE(54194)); }); L84725: t84726; }); truthy(t84728) ? t84728 : id_43769; })); }); }); truthy(t84731) ? t84731 : listed({Value(0.3), Value(0.3)}); })); Value w_43774 = element(t84732, 0.0); Value h5_43775 = element(t84732, 1.0);
(void)({ const Value t84733 = W9_43766; ({ const Value t84734[] = {({ Obj* t84735 = object(7); t84735->put(NM(50), id_43769); t84735->put(NM(7), Value(x_43770)); t84735->put(NM(8), Value(y_43771)); t84735->put(NM(4), w_43774); t84735->put(NM(209), h5_43775); t84735->put(NM(81), on13_43772); copyInto(t84735, more8_43773); Value{t84735}; })}; invoke(t84733, NM(2), SITE(54195), t84734, uint32_t(1)); }); });
return undefined;
}
// function 165209
Value w5723(const Call& c) { (void)c;     Value p2_43806 = c[0]; 
(void)({ const Value t84850 = p2_43806; ({ const Value t84851[] = {TX(4055), TX(4056)}; invoke(t84850, NM(253), SITE(54261), t84851, uint32_t(2)); }); });
{ double n3_43807 = 0.0;
for (; (n3_43807 < 11.0); (n3_43807 = (n3_43807 + 1.0))) {
(void)({ const Value t84853 = p2_43806; ({ const Value t84854[] = {listed({listed({Value((0.15 + (n3_43807 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_43807 * 0.3))), Value(0.33)})}), TX(4057), Value(0.01)}; invoke(t84853, NM(210), SITE(54262), t84854, uint32_t(3)); }); });
} }
(void)({ const Value t84855 = p2_43806; ({ const Value t84856[] = {Value(2.7), Value(0.18), Value(0.1), TX(4058), Value(0.0)}; invoke(t84855, NM(150), SITE(54263), t84856, uint32_t(5)); }); });
(void)({ const Value t84857 = p2_43806; ({ const Value t84858[] = {Value(2.7), Value(0.18), Value(0.06), TX(2537), Value(0.0)}; invoke(t84857, NM(150), SITE(54264), t84858, uint32_t(5)); }); });
(void)({ const Value t84859 = p2_43806; ({ const Value t84860[] = {Value(2.7), Value(0.18), Value(0.025), TX(4059), Value(0.0)}; invoke(t84859, NM(150), SITE(54265), t84860, uint32_t(5)); }); });
return undefined;
}
// function 166848
Value w5843(const Call& c) { (void)c;   const Value w_44221 = c.fn->held_()[0]; const Value k_44218 = c.fn->held_()[1]; const double top3_44227 = num(c.fn->held_()[2]); const Value X_44219 = c.fn->held_()[3]; const Value P16_44215 = c.fn->held_()[4];  Value p2_44241 = c[0]; 
double L3_44242 = (num(w_44221) / num(k_44218)); double up6_44243 = (top3_44227 / num(k_44218));
{ double y_44244 = 0.2;
for (; (y_44244 < up6_44243); (void)(y_44244 = (y_44244 + 0.16))) {
(void)({ const Value t86193 = p2_44241; ({ const Value t86194[] = {listed({listed({Value(0.0), Value(y_44244)}), listed({Value(L3_44242), Value(y_44244)})}), TX(4293), Value(0.012)}; invoke(t86193, NM(210), SITE(54956), t86194, uint32_t(3)); }); });
} }
{ double a2_44245 = (Jmod((num(({ const Value t86196[] = {get(P16_44215, NM(167), SITE(54957))}; call(X_44219, undefined, t86196, uint32_t(1)); })) / num(k_44218)), 1.2) - 1.2);
for (; (a2_44245 < L3_44242); (void)(a2_44245 = (a2_44245 + 1.2))) {
{
(void)({ const Value t86197 = p2_44241; ({ const Value t86198[] = {Value(a2_44245), Value(0.1), Value(0.07), Value(up6_44243), TX(4294), Value(0.0)}; invoke(t86197, NM(165), SITE(54958), t86198, uint32_t(6)); }); });
(void)({ const Value t86199 = p2_44241; ({ const Value t86200[] = {listed({listed({Value((a2_44245 + 0.07)), Value((0.1 + (up6_44243 * 0.55)))}), listed({Value((a2_44245 + 0.6)), Value(0.1)})}), TX(4294), Value(0.05)}; invoke(t86199, NM(210), SITE(54959), t86200, uint32_t(3)); }); });
}
} }
{ double n3_44246 = 0.0;
for (; (n3_44246 < 5.0); (n3_44246 = (n3_44246 + 1.0))) {
(void)({ const Value t86202 = p2_44241; ({ const Value t86203[] = {Value(Jmod(((n3_44246 * 1.73) + 0.4), L3_44242)), Value((up6_44243 * (0.35 + (0.13 * Jmod(n3_44246, 4.0))))), Value(0.05), Value(0.012), TX(4295), Value(0.0)}; invoke(t86202, NM(165), SITE(54960), t86203, uint32_t(6)); }); });
} }
return undefined;
}
// function 167373
Value w5908(const Call& c) { (void)c;   const Value t_44352 = c.fn->held_()[0];  Value p2_44371 = c[0]; 
double a2_44372 = (0.16 * std::sin((num(t_44352) * 0.5)));
(void)({ const Value t86622 = p2_44371; ({ const Value t86623[] = {Value(a2_44372), Value(0.0), Value(function(w5909, "", 1, {t_44352}, 2)), Value(0.0), Value(((std::cos((num(t_44352) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t86622, NM(463), SITE(55191), t86623, uint32_t(6)); }); });
return undefined;
}
// v10 167558
Value f5912(Value p_44382, Value s2_44383) { Globals& G = *now_; if (missing(s2_44383)) s2_44383 = Value(object()); 
(void)f1864(p_44382, Value(5.0), made(SHAPE(359), {Value(0.0), TX(481)}));
double a2_44384 = (-0.4175);
(void)({ const Value t86642 = p_44382; ({ const Value t86643[] = {Value((a2_44384 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4421), Value(0.0)}; invoke(t86642, NM(165), SITE(55201), t86643, uint32_t(6)); }); });
for (Walk t86644(listed({Value(1.0), Value(0.0)})); t86644.next();) { Value far7_44388 = t86644.now();
{ double q2_44389 = 0.0;
for (; (q2_44389 < 5.0); (q2_44389 = (q2_44389 + 1.0))) {
{
double x_44390 = ({ double t86646 = f5913(q2_44389, a2_44384); (t86646 + (truthy(far7_44388) ? 0.05 : 0.0)); }); double y_44391 = (truthy(far7_44388) ? 0.515 : 0.49); Value c2_44392 = (truthy(far7_44388) ? TX(4422) : TX(1764)); double h4_44393 = 0.115;
(void)({ const Value t86647 = p_44382; ({ const Value t86648[] = {glue({TX(278), Value((x_44390 - 0.02)), TX(249), Value(y_44391), TX(479), Value((x_44390 - 0.02)), TX(249), Value((y_44391 + (h4_44393 * 0.6))), TX(249), Value((x_44390 - 0.036)), TX(249), Value((y_44391 + h4_44393)), TX(1987), Value((x_44390 + 0.036)), TX(479), Value((x_44390 + 0.02)), TX(249), Value((y_44391 + (h4_44393 * 0.6))), TX(249), Value((x_44390 + 0.02)), TX(249), Value(y_44391), TX(3780)}), ({ const Value t86649 = p_44382; ({ const Value t86650[] = {Value((x_44390 - 0.036)), Value(0.0), Value((x_44390 + 0.036)), Value(0.0), listed({Value(0.0), TX(1761)}), listed({Value(0.45), c2_44392}), listed({Value(1.0), TX(1782)})}; invoke(t86649, NM(271), SITE(55202), t86650, uint32_t(7)); }); }), G.INK14_5561, Value(0.005)}; invoke(t86647, NM(253), SITE(55203), t86648, uint32_t(4)); }); });
(void)({ const Value t86651 = p_44382; ({ const Value t86652[] = {Value(x_44390), Value((y_44391 + h4_44393)), Value(0.036), Value(0.009), TX(1794), G.INK14_5561, Value(0.004)}; invoke(t86651, NM(252), SITE(55204), t86652, uint32_t(7)); }); });
if ((!truthy(far7_44388) && ((q2_44389 == 1.0) || (q2_44389 == 3.0)))) {
{
(void)({ const Value t86653 = p_44382; ({ const Value t86654[] = {glue({TX(278), Value((x_44390 - 0.031)), TX(249), Value((y_44391 + h4_44393)), TX(479), Value((x_44390 - 0.02)), TX(249), Value(((y_44391 + h4_44393) + 0.02)), TX(249), Value((x_44390 - 0.006)), TX(249), Value(((y_44391 + h4_44393) + 0.012)), TX(479), Value((x_44390 + 0.008)), TX(249), Value(((y_44391 + h4_44393) + 0.026)), TX(249), Value((x_44390 + 0.031)), TX(249), Value((y_44391 + h4_44393)), TX(479), Value(x_44390), TX(249), Value(((y_44391 + h4_44393) - 0.012)), TX(249), Value((x_44390 - 0.031)), TX(249), Value((y_44391 + h4_44393)), TX(3780)}), TX(4423), Value(0.0)}; invoke(t86653, NM(253), SITE(55205), t86654, uint32_t(3)); }); });
(void)({ const Value t86655 = p_44382; ({ const Value t86656[] = {Value((x_44390 + 0.01)), Value(((y_44391 + h4_44393) + 0.008)), Value(0.005), TX(4424), Value(0.0)}; invoke(t86655, NM(150), SITE(55206), t86656, uint32_t(5)); }); });
if ((q2_44389 == 3.0)) {
{
(void)({ const Value t86657 = p_44382; ({ const Value t86658[] = {glue({TX(278), Value(x_44390), TX(249), Value(((y_44391 + h4_44393) + 0.012)), TX(479), Value((x_44390 - 0.006)), TX(249), Value(((y_44391 + h4_44393) + 0.05)), TX(249), Value((x_44390 - 0.024)), TX(249), Value(((y_44391 + h4_44393) + 0.062)), TX(278), Value(x_44390), TX(249), Value(((y_44391 + h4_44393) + 0.012)), TX(479), Value((x_44390 + 0.004)), TX(249), Value(((y_44391 + h4_44393) + 0.04)), TX(249), Value((x_44390 + 0.02)), TX(249), Value(((y_44391 + h4_44393) + 0.046))}), Value(0.0), TX(4425), Value(0.005)}; invoke(t86657, NM(253), SITE(55207), t86658, uint32_t(4)); }); });
}
}
(void)({ const Value t86659 = p_44382; ({ const Value t86660[] = {glue({TX(278), Value((x_44390 - 0.024)), TX(249), Value(((y_44391 + h4_44393) - 0.02)), TX(4426)}), Value(0.0), TX(4423), Value(0.006)}; invoke(t86659, NM(253), SITE(55208), t86660, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t86661 = p_44382; ({ const Value t86662[] = {Value((a2_44384 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1779), Value(0.0)}; invoke(t86661, NM(165), SITE(55209), t86662, uint32_t(6)); }); });
Value R5_44386 = ({ const Value t86663[] = {Value(5.0)}; call(G.rng6_5564, undefined, t86663, uint32_t(1)); });
{ double n3_44394 = 0.0;
for (; (n3_44394 < 16.0); (n3_44394 = (n3_44394 + 1.0))) {
{
double x_44395 = ((a2_44384 + 0.06) + (num(call(R5_44386, undefined, nullptr, uint32_t(0))) * 0.66)); double y_44396 = (0.274 + (num(call(R5_44386, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t86665 = p_44382; ({ const Value t86666[] = {listed({listed({Value(x_44395), Value(y_44396)}), listed({Value(((x_44395 + 0.02) + (num(call(R5_44386, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_44396 + ((num(call(R5_44386, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1815), Value(0.0025)}; invoke(t86665, NM(210), SITE(55210), t86666, uint32_t(3)); }); });
}
} }
for (Walk t86667(listed({listed({Value(0.0), Value((a2_44384 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_44384 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_44384 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_44384 + 0.15)), Value(0.135)})})); t86667.next();) { const Value t86668 = listOf(t86667.now()); Value n3_44397 = element(t86668, 0.0); Value x_44398 = element(t86668, 1.0); Value y_44399 = element(t86668, 2.0);
(void)({ const Value t86669 = p_44382; ({ const Value t86670[] = {x_44398, y_44399, Value(function(w5914, "", 1, {n3_44397}, 2))}; invoke(t86669, NM(463), SITE(55211), t86670, uint32_t(3)); }); });
}
(void)({ const Value t86671 = p_44382; ({ const Value t86672[] = {Value((a2_44384 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1768), Value(0.0), Value(0.008)}; invoke(t86671, NM(165), SITE(55212), t86672, uint32_t(7)); }); });
(void)({ const Value t86673 = p_44382; ({ const Value t86674[] = {Value((a2_44384 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4141), Value(0.0)}; invoke(t86673, NM(165), SITE(55213), t86674, uint32_t(6)); }); });
(void)({ const Value t86675 = p_44382; ({ const Value t86676[] = {glue({TX(278), Value((a2_44384 + 0.31)), TX(4427), Value((a2_44384 + 0.42)), TX(4428)}), Value(0.0), TX(1768), Value(0.007)}; invoke(t86675, NM(253), SITE(55214), t86676, uint32_t(4)); }); });
if ((({ Value t86677 = get(p_44382, NM(87), SITE(55215)); (num(t86677) * num(get(G.Pen2_1783, NM(146), SITE(55216)))); }) > 190.0)) {
(void)({ const Value t86678 = p_44382; ({ const Value t86679[] = {TX(4429), Value((a2_44384 + 0.37)), Value(0.172), Value(0.034), TX(1771), TX(11), Value(600.0)}; invoke(t86678, NM(160), SITE(55217), t86679, uint32_t(7)); }); });
}
return undefined;
}
Value w5912(const Call& c) { (void)c;  return Value(f5912(c[0], c[1])); }
// X 167560
double f5913(double q2_44387, double a2_44384) { 
return ((a2_44384 + 0.1) + (q2_44387 * 0.135));
}
// function 168112
Value w5930(const Call& c) { (void)c;   const Value t_44453 = c.fn->held_()[0]; const Value X_44448 = c.fn->held_()[1]; const Value u_44454 = c.fn->held_()[2];  Value p_44458 = c[0]; 
if (less(t_44453, Value(12.9), 1)) {
(void)({ const Value t86843 = p_44458; ({ const Value t86844[] = {add(X_44448, Value(1.35)), Value(0.0), Value(function(w5931, "", 1, {}, 2))}; invoke(t86843, NM(463), SITE(55287), t86844, uint32_t(3)); }); });
} else {
(void)({ const Value t86845 = p_44458; ({ const Value t86846[] = {X_44448, Value(0.122), Value(function(w5932, "", 1, {u_44454, t_44453}, 2))}; invoke(t86845, NM(463), SITE(55288), t86846, uint32_t(3)); }); });
}
return undefined;
}
// shedTruck 168121
Value w5933(const Call& c) { Globals& G = *now_; (void)c;     const Value t86851 = c[0]; needObject(t86851); Value P16_44461 = get(t86851, NM(797), SITE(55291)); 
Value X_44462 = add(get(P16_44461, NM(167), SITE(55292)), Value(0.1)); Value r_44463 = ({ const Value t86852[] = {TX(2863), add(X_44462, Value(1.3))}; construct(G.Way2_5403, t86852, uint32_t(2)); }); Value y_44464 = ({ const Value t86853[] = {TX(2967), Value((num(X_44462) - 2.3))}; construct(G.Way2_5403, t86853, uint32_t(2)); });
(void)({ const Value t86864 = ({ const Value t86862 = ({ const Value t86860 = ({ const Value t86858 = ({ const Value t86856 = ({ const Value t86854 = r_44463; ({ const Value t86855[] = {Value((-1.0))}; invoke(t86854, NM(804), SITE(55293), t86855, uint32_t(1)); }); }); ({ const Value t86857[] = {TX(1103), Value(3.0)}; invoke(t86856, NM(1069), SITE(55294), t86857, uint32_t(2)); }); }); ({ const Value t86859[] = {TX(4018), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86858, NM(1069), SITE(55295), t86859, uint32_t(3)); }); }); ({ const Value t86861[] = {TX(1269), Value(9.0)}; invoke(t86860, NM(1069), SITE(55296), t86861, uint32_t(2)); }); }); ({ const Value t86863[] = {TX(1131), Value(40.0)}; invoke(t86862, NM(1069), SITE(55297), t86863, uint32_t(2)); }); }); invoke(t86864, NM(76), SITE(55298), nullptr, uint32_t(0)); });
(void)({ const Value t86875 = ({ const Value t86873 = ({ const Value t86871 = ({ const Value t86869 = ({ const Value t86867 = ({ const Value t86865 = y_44464; ({ const Value t86866[] = {Value((num(X_44462) - 1.42)), Value(0.9)}; invoke(t86865, NM(1065), SITE(55299), t86866, uint32_t(2)); }); }); ({ const Value t86868[] = {Value(1.0)}; invoke(t86867, NM(804), SITE(55300), t86868, uint32_t(1)); }); }); ({ const Value t86870[] = {TX(88), Value(4.0)}; invoke(t86869, NM(1069), SITE(55301), t86870, uint32_t(2)); }); }); ({ const Value t86872[] = {TX(378), Value(1.2), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t86871, NM(1069), SITE(55302), t86872, uint32_t(3)); }); }); ({ const Value t86874[] = {TX(4445), Value(40.0)}; invoke(t86873, NM(1069), SITE(55303), t86874, uint32_t(2)); }); }); invoke(t86875, NM(76), SITE(55304), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5934, "view", 1, {X_44462}, 2)), listed({listed({Value(0.3), TX(2863), TX(4451)}), listed({Value(7.7), TX(2863), TX(4452)}), listed({Value(12.2), TX(2863), TX(4453)})}), listed({listed({Value(3.02), TX(969), Value(5.0)}), listed({Value(11.73), TX(1365), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(798), Value(0.0), Value(0.1)})}), Value(function(w5935, "at", 1, {r_44463, y_44464, X_44462}, 0))});
}
// at 168163
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44491 = c.fn->held_()[0]; const Value y_44492 = c.fn->held_()[1]; const Value X_44490 = c.fn->held_()[2];  Value t_44494 = c[0]; 
Value u_44495 = ({ const Value t87006[] = {t_44494, Value(3.0), Value(4.2)}; call(G.S19_5562, undefined, t87006, uint32_t(3)); }); Value M7_44496 = listed({({ const Value t87007 = r_44491; ({ const Value t87008[] = {t_44494}; invoke(t87007, NM(54), SITE(55355), t87008, uint32_t(1)); }); }), ({ const Value t87009 = y_44492; ({ const Value t87010[] = {t_44494}; invoke(t87009, NM(54), SITE(55356), t87010, uint32_t(1)); }); })});
if (truthy(({ const Value t87011[] = {t_44494, Value(3.0), Value(4.2)}; call(G.on6_5563, undefined, t87011, uint32_t(3)); }))) {
(void)({ Value t87014 = element(M7_44496, 0.0); Value t87015 = ({ const Value t87012[] = {add(X_44490, Value(0.55)), add(X_44490, Value(0.82)), u_44495}; call(G.mix25_5557, undefined, t87012, uint32_t(3)); }); Value t87016 = ({ const Value t87013[] = {Value(0.95), Value(0.92), u_44495}; call(G.mix25_5557, undefined, t87013, uint32_t(3)); }); f5681(t87014, t87015, t87016, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t87017[] = {t_44494, Value(4.2), Value(12.2)}; call(G.on6_5563, undefined, t87017, uint32_t(3)); }))) {
(void)({ Value t87018 = element(M7_44496, 0.0); Value t87019 = add(X_44490, Value(0.84)); f5681(t87018, t87019, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44494, Value(12.3), 1)) {
(void)({ const Value t87020 = TX(1337); set(element(M7_44496, 1.0), NM(151), t87020, SITE(55357)); t87020; });
}
return made(SHAPE(930), {Value(1.0), M7_44496, listed({Value(function(w5952, "", 1, {X_44490}, 2))}), listed({Value(function(w5954, "", 1, {t_44494, X_44490, u_44495}, 2))})});
}
// push 168530
Value f6054(Value t_44815, double hit3_44809) { Globals& G = *now_; 
return (less(t_44815, Value(hit3_44809), 0) ? Value(0.0) : ({ const Value t87525[] = {Value(((f6053(t_44815, hit3_44809) * 1.6) + 0.05))}; call(G.clamp40_5558, undefined, t87525, uint32_t(1)); }));
}
// function 168912
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45081 = c.fn->held_()[0]; const Value n3_45082 = c.fn->held_()[1]; const Value nx_45107 = c.fn->held_()[2]; const double wait_45090 = num(c.fn->held_()[3]); const Value r_45087 = c.fn->held_()[4]; const Value c2_45080 = c.fn->held_()[5];  Value p2_45120 = c[0]; 
return ({ const Value t88108[] = {p2_45120, get(G17_45081, NM(148), SITE(56123)), n3_45082, Value(((-(num(nx_45107) - wait_45090)) / num(r_45087))), get(c2_45080, NM(1163), SITE(56124))}; call(G.wheel4_1791, undefined, t88108, uint32_t(5)); });
}
// patch4 169175
Value f6194(Value c2_45350) { Globals& G = *now_; 
if (truthy(({ const Value t88500 = ({ const Value t88497 = G.NOSTEEL_5630; ({ const Value t88498[] = {({ const Value t88499[] = {get(get(c2_45350, NM(457), SITE(56332)), NM(148), SITE(56333))}; call(G.bodyOf_119, undefined, t88499, uint32_t(1)); })}; invoke(t88497, NM(58), SITE(56334), t88498, uint32_t(1)); }); }); truthy(t88500) ? t88500 : get(get(c2_45350, NM(457), SITE(56335)), NM(102), SITE(56336)); }))) {
return f6191(c2_45350);
}
const Value t88501 = c2_45350; needObject(t88501); Value G17_45351 = get(t88501, NM(457), SITE(56337)); Value wx_45352 = add(get(G17_45351, NM(167), SITE(56338)), Value(0.1)); Value wy_45353 = add(get(G17_45351, NM(717), SITE(56339)), Value(0.07)); double mx_45354 = (num(wx_45352) - 0.62);
return made(SHAPE(891), {TX(805), listed({wx_45352, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45350, NM(700), SITE(56340)), TX(805)})}), listed({listed({Value(0.5), TX(2231), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2231), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4605), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6195, "at", 1, {wx_45352, c2_45350, Value(mx_45354), wy_45353}, 0))});
}
Value w6194(const Call& c) { (void)c;  return Value(f6194(c[0])); }
// function 172027
Value w6327(const Call& c) { (void)c;   const Value e_45913 = c.fn->held_()[0];  Value c2_45922 = c[0]; 
return Value(({ Value t89511 = get(c2_45922, NM(50), SITE(57099)); equal(t89511, Value(num(get(e_45913, NM(2178), SITE(57100))))); }));
}
// function 176311
Value w6347(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_46032 = c.fn->held_()[0];  Value p3_46051 = c[0]; 
return ({ const Value t89846[] = {p3_46051, Value(0.0), Value(0.0), Value(0.043), get(f3_46032, NM(820), SITE(57372)), Value(less(get(f3_46032, NM(1176), SITE(57373)), Value(0.3), 1))}; call(G.patch5_5937, undefined, t89846, uint32_t(6)); });
}
// function 176370
Value w6355(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_46058 = c.fn->held_()[0]; const Value k_46064 = c.fn->held_()[1]; const Value o_46063 = c.fn->held_()[2]; const double w_46066 = num(c.fn->held_()[3]); const Value p_46057 = c.fn->held_()[4];  Value p2_46076 = c[0]; 
if (equal(kind3_46058, TX(817))) {
{
(void)f6352(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_46066, p_46057, k_46064);
(void)f6352(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_46066, p_46057, k_46064);
(void)({ const Value t89871[] = {p2_46076, k_46064}; call(G.palm5_5938, undefined, t89871, uint32_t(2)); });
(void)f6352(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_46066, p_46057, k_46064);
(void)f6353(Value(0.184), Value(0.028), p_46057);
(void)f6354(0.125, Value(0.031), p_46057);
(void)f6352(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_46066, p_46057, k_46064);
}
} else {
if (equal(kind3_46058, TX(4761))) {
{
(void)({ const Value t89872[] = {p2_46076, k_46064}; call(G.palm5_5938, undefined, t89872, uint32_t(2)); });
for (Walk t89873(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t89873.next();) { const Value t89874 = listOf(t89873.now()); Value y_46077 = element(t89874, 0.0); Value l_46078 = element(t89874, 1.0);
{
(void)f6352(listed({listed({Value(0.07), y_46077}), listed({l_46078, add(y_46077, Value(0.002))}), listed({Value((num(l_46078) - 0.02)), Value((num(y_46077) - 0.006))})}), MISSING, w_46066, p_46057, k_46064);
(void)({ double t89875 = (num(l_46078) - 0.022); f6354(t89875, add(y_46077, Value(0.004)), p_46057); });
}
}
(void)f6352(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_46066, p_46057, k_46064);
(void)f6353(Value(0.115), Value(0.053), p_46057);
}
} else {
if (equal(kind3_46058, TX(4793))) {
{
(void)f6352(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_46066, p_46057, k_46064);
(void)f6352(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_46066, p_46057, k_46064);
(void)({ const Value t89876[] = {p2_46076, k_46064}; call(G.palm5_5938, undefined, t89876, uint32_t(2)); });
(void)f6352(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_46066, p_46057, k_46064);
(void)f6353(Value(0.169), Value(0.006), p_46057);
(void)f6354(0.13, Value(0.033), p_46057);
(void)f6352(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_46066, p_46057, k_46064);
(void)f6353(Value(0.16), Value((-0.004)), p_46057);
}
} else {
if (equal(kind3_46058, TX(257))) {
{
(void)({ const Value t89877[] = {p2_46076, k_46064}; call(G.palm5_5938, undefined, t89877, uint32_t(2)); });
for (Walk t89878(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t89878.next();) { const Value t89879 = listOf(t89878.now()); Value y_46079 = element(t89879, 0.0); Value u_46080 = element(t89879, 1.0); Value v_46081 = element(t89879, 2.0);
{
(void)f6352(listed({listed({Value(0.07), y_46079}), listed({Value(((num(add(Value(0.07), u_46080)) / 2.0) + 0.01)), Value(((num(add(y_46079, v_46081)) / 2.0) + 0.004))}), listed({u_46080, v_46081})}), MISSING, w_46066, p_46057, k_46064);
(void)f6353(add(u_46080, Value(0.002)), v_46081, p_46057);
}
}
(void)f6352(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_46066, p_46057, k_46064);
}
} else {
{
(void)f6352(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_46066, p_46057, k_46064);
(void)({ const Value t89880[] = {p2_46076, k_46064}; call(G.palm5_5938, undefined, t89880, uint32_t(2)); });
for (Walk t89881(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t89881.next();) { const Value t89882 = listOf(t89881.now()); Value y_46082 = element(t89882, 0.0); Value l_46083 = element(t89882, 1.0);
{
(void)f6352(listed({listed({Value(0.07), y_46082}), listed({Value(0.12), Value(((num(y_46082) * 0.9) + 0.002))}), listed({l_46083, Value((num(y_46082) * 0.7))})}), MISSING, w_46066, p_46057, k_46064);
(void)({ Value t89883 = add(l_46083, Value(0.002)); f6353(t89883, Value((num(y_46082) * 0.7)), p_46057); });
(void)f6354(0.118, Value((num(y_46082) * 0.9)), p_46057);
}
}
}
}
}
}
}
if (less(get(o_46063, NM(96), SITE(57393)), Value(0.5), 1)) {
{
for (Walk t89884(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t89884.next();) { const Value t89885 = listOf(t89884.now()); Value u_46084 = element(t89885, 0.0); Value v_46085 = element(t89885, 1.0);
(void)({ const Value t89886 = p2_46076; ({ const Value t89887[] = {u_46084, v_46085, Value(0.005), Value(0.004), TX(4794), Value(0.0)}; invoke(t89886, NM(252), SITE(57394), t89887, uint32_t(6)); }); });
}
for (Walk t89888(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t89888.next();) { Value v_46086 = t89888.now();
(void)({ const Value t89889 = p2_46076; ({ const Value t89890[] = {listed({listed({Value(0.02), Value((num(v_46086) * 0.7))}), listed({Value(0.066), v_46086})}), TX(4795), Value(0.003)}; invoke(t89889, NM(210), SITE(57395), t89890, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_46063, NM(106), SITE(57396)))) {
{
(void)({ const Value t89891 = p2_46076; ({ const Value t89892[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_46063, NM(106), SITE(57397)), Value(1.0), Value(0.003)}; invoke(t89891, NM(259), SITE(57398), t89892, uint32_t(4)); }); });
(void)({ const Value t89893 = p2_46076; ({ const Value t89894[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4796), Value(0.0)}; invoke(t89893, NM(259), SITE(57399), t89894, uint32_t(3)); }); });
(void)({ const Value t89895 = p2_46076; ({ const Value t89896[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t89897 = get(o_46063, NM(2370), SITE(57400)); truthy(t89897) ? t89897 : get(o_46063, NM(106), SITE(57401)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t89895, NM(165), SITE(57402), t89896, uint32_t(8)); }); });
for (Walk t89898(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t89898.next();) { const Value t89899 = listOf(t89898.now()); Value u_46087 = element(t89899, 0.0); Value v_46088 = element(t89899, 1.0);
(void)({ const Value t89900 = p2_46076; ({ const Value t89901[] = {listed({listed({u_46087, v_46088}), listed({Value((num(u_46087) - 0.03)), Value((num(v_46088) - 0.04))})}), TX(4797), Value(0.003)}; invoke(t89900, NM(210), SITE(57403), t89901, uint32_t(3)); }); });
}
}
}
return undefined;
}
// DAWN 177685
Value f6363(double go4_46100) { 
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_46100 == 1.0) ? listed({listed({Value(0.3), TX(1478), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4807), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4807), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4808), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4809), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6364, "back", 3, {}, 2)), Value(function(w6365, "live", 3, {Value(go4_46100)}, 2))});
}
// function 181466
Value w6415(const Call& c) { Globals& G = *now_; (void)c;     Value k_46286 = c[0]; 
return listed({k_46286, element(get(G.S36_6058, NM(2398), SITE(58235)), k_46286)});
}
// layer 385
Value w6519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_46540 = c[0]; 
if (truthy(({ const bool t92313 = !truthy(get(self, NM(657), SITE(60040))); t92313 ? Value(t92313) : get(self, NM(2432), SITE(60041)); }))) {
{
Value b_46541 = ({ const Value t92315 = self; Value t92314 = get(t92315, NM(657), SITE(60042)); if (!truthy(t92314)) { t92314 = ({ const Value t92316 = global(NM(5), SITE(60044)); ({ const Value t92317[] = {TX(19)}; invoke(t92316, NM(41), SITE(60045), t92317, uint32_t(1)); }); }); set(t92315, NM(657), t92314, SITE(60043)); } t92314; });
(void)({ const Value t92318 = get(get(self, NM(355), SITE(60046)), NM(29), SITE(60047)); set(b_46541, NM(29), t92318, SITE(60048)); t92318; });
(void)({ const Value t92319 = get(get(self, NM(355), SITE(60049)), NM(42), SITE(60050)); set(b_46541, NM(42), t92319, SITE(60051)); t92319; });
Value x_46542 = ({ const Value t92320 = b_46541; ({ const Value t92321[] = {TX(20), get(self, NM(945), SITE(60052))}; invoke(t92320, NM(43), SITE(60053), t92321, uint32_t(2)); }); });
(void)({ const Value t92322 = x_46542; invoke(t92322, NM(35), SITE(60054), nullptr, uint32_t(0)); });
(void)({ const Value t92323 = x_46542; ({ const Value t92324[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92323, NM(572), SITE(60055), t92324, uint32_t(6)); }); });
(void)({ const Value t92325 = x_46542; ({ const Value t92326[] = {Value(0.0), Value(0.0), get(b_46541, NM(29), SITE(60056)), get(b_46541, NM(42), SITE(60057))}; invoke(t92325, NM(1837), SITE(60058), t92326, uint32_t(4)); }); });
(void)({ const Value t92327 = x_46542; ({ const Value t92328[] = {get(self, NM(253), SITE(60059)), Value(0.0), Value(0.0), get(self, NM(253), SITE(60060)), Value(0.0), Value(0.0)}; invoke(t92327, NM(572), SITE(60061), t92328, uint32_t(6)); }); });
(void)({ const Value t92329[] = {x_46542}; call(paint4_46540, undefined, t92329, uint32_t(1)); });
(void)({ const Value t92330 = x_46542; invoke(t92330, NM(40), SITE(60062), nullptr, uint32_t(0)); });
(void)({ const bool t92331 = false; set(self, NM(2432), Value(t92331), SITE(60063)); t92331; });
}
}
(void)({ const Value t92332 = get(self, NM(7), SITE(60064)); invoke(t92332, NM(35), SITE(60065), nullptr, uint32_t(0)); });
(void)({ const Value t92333 = get(self, NM(7), SITE(60066)); ({ const Value t92334[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92333, NM(572), SITE(60067), t92334, uint32_t(6)); }); });
(void)({ const Value t92335 = get(self, NM(7), SITE(60068)); ({ const Value t92336[] = {get(self, NM(657), SITE(60069)), Value(0.0), Value(0.0)}; invoke(t92335, NM(47), SITE(60070), t92336, uint32_t(3)); }); });
(void)({ const Value t92337 = get(self, NM(7), SITE(60071)); invoke(t92337, NM(40), SITE(60072), nullptr, uint32_t(0)); });
return undefined;
}
// roundel 828
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value x_46784 = c[0]; Value X_46785 = c[1]; Value y_46786 = c[2]; Value r_46787 = c[3]; Value v_46788 = c[4]; Value us_46789 = c[5]; Value over23_46790 = c[6]; 
Value s2_46791 = Value(toStr(v_46788)); Value b_46792 = get(x_46784, NM(25), SITE(60488)); Value c2_46793 = (truthy(over23_46790) ? G.OVER_96 : TX(5192));
if (truthy(us_46789)) {
{
double w_46794 = (num(r_46787) * 0.92);
(void)({ const Value t92831 = TX(5193); set(x_46784, NM(27), t92831, SITE(60489)); t92831; });
(void)({ const Value t92832 = x_46784; invoke(t92832, NM(186), SITE(60490), nullptr, uint32_t(0)); });
(void)({ const Value t92833 = x_46784; ({ const Value t92834[] = {Value((num(X_46785) - w_46794)), Value((num(y_46786) - num(r_46787)))}; invoke(t92833, NM(193), SITE(60491), t92834, uint32_t(2)); }); });
(void)({ const Value t92835 = x_46784; ({ const Value t92836[] = {add(X_46785, Value(w_46794)), Value((num(y_46786) - num(r_46787)))}; invoke(t92835, NM(192), SITE(60492), t92836, uint32_t(2)); }); });
(void)({ const Value t92837 = x_46784; ({ const Value t92838[] = {add(X_46785, Value(w_46794)), add(y_46786, r_46787)}; invoke(t92837, NM(192), SITE(60493), t92838, uint32_t(2)); }); });
(void)({ const Value t92839 = x_46784; ({ const Value t92840[] = {Value((num(X_46785) - w_46794)), add(y_46786, r_46787)}; invoke(t92839, NM(192), SITE(60494), t92840, uint32_t(2)); }); });
(void)({ const Value t92841 = x_46784; invoke(t92841, NM(191), SITE(60495), nullptr, uint32_t(0)); });
(void)({ const Value t92842 = x_46784; invoke(t92842, NM(188), SITE(60496), nullptr, uint32_t(0)); });
(void)({ const double t92843 = 0.0; set(x_46784, NM(25), Value(t92843), SITE(60497)); t92843; });
(void)({ const Value t92844 = TX(5192); set(x_46784, NM(185), t92844, SITE(60498)); t92844; });
(void)({ const double t92845 = 1.2; set(x_46784, NM(189), Value(t92845), SITE(60499)); t92845; });
(void)({ const Value t92846 = x_46784; ({ const Value t92847[] = {Value(((num(X_46785) - (num(r_46787) * 0.92)) + 1.8)), Value(((num(y_46786) - num(r_46787)) + 1.8)), Value(((num(r_46787) * 1.84) - 3.6)), Value(((num(r_46787) * 2.0) - 3.6))}; invoke(t92846, NM(394), SITE(60500), t92847, uint32_t(4)); }); });
(void)({ const Value t92849 = ({ const Value t92848[] = {Value((num(r_46787) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t92848, uint32_t(2)); }); set(x_46784, NM(26), t92849, SITE(60501)); t92849; });
(void)({ const Value t92850 = TX(11); set(x_46784, NM(31), t92850, SITE(60502)); t92850; });
(void)({ const Value t92851 = TX(5192); set(x_46784, NM(27), t92851, SITE(60503)); t92851; });
(void)({ const Value t92852 = x_46784; ({ const Value t92853[] = {TX(1937), X_46785, Value((num(y_46786) - (num(r_46787) * 0.3)))}; invoke(t92852, NM(33), SITE(60504), t92853, uint32_t(3)); }); });
(void)({ const Value t92854 = TX(13); set(x_46784, NM(31), t92854, SITE(60505)); t92854; });
(void)({ Value t92856 = add(y_46786, Value((num(r_46787) * 0.72))); f4(x_46784, s2_46791, X_46785, t92856, ({ const Value t92855[] = {Value((num(r_46787) * (less(lengthOf(s2_46791, SITE(60506)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t92855, uint32_t(2)); }), c2_46793, TX(11)); });
}
} else {
{
(void)({ const Value t92857 = TX(5194); set(x_46784, NM(27), t92857, SITE(60507)); t92857; });
(void)({ const Value t92858 = x_46784; invoke(t92858, NM(186), SITE(60508), nullptr, uint32_t(0)); });
(void)({ const Value t92859 = x_46784; ({ const Value t92860[] = {X_46785, y_46786, r_46787, Value(0.0), Value(G.TAU_33)}; invoke(t92859, NM(202), SITE(60509), t92860, uint32_t(5)); }); });
(void)({ const Value t92861 = x_46784; invoke(t92861, NM(188), SITE(60510), nullptr, uint32_t(0)); });
(void)({ const double t92862 = 0.0; set(x_46784, NM(25), Value(t92862), SITE(60511)); t92862; });
(void)({ const Value t92863 = TX(5193); set(x_46784, NM(27), t92863, SITE(60512)); t92863; });
(void)({ const Value t92864 = x_46784; invoke(t92864, NM(186), SITE(60513), nullptr, uint32_t(0)); });
(void)({ const Value t92865 = x_46784; ({ const Value t92866[] = {X_46785, y_46786, Value((num(r_46787) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t92865, NM(202), SITE(60514), t92866, uint32_t(5)); }); });
(void)({ const Value t92867 = x_46784; invoke(t92867, NM(188), SITE(60515), nullptr, uint32_t(0)); });
double z_46795 = (num(r_46787) * (less(lengthOf(s2_46791, SITE(60516)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t92869 = add(y_46786, Value((z_46795 * 0.36))); f4(x_46784, s2_46791, X_46785, t92869, ({ const Value t92868[] = {Value(z_46795), Value(700.0)}; call(G.F_31, undefined, t92868, uint32_t(2)); }), c2_46793, TX(11)); });
}
}
(void)({ const Value t92870 = b_46792; set(x_46784, NM(25), t92870, SITE(60517)); t92870; });
return undefined;
}
// function 1586
Value w6702(const Call& c) { (void)c;   const Value p_47370 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1];  const Value t93985 = listOf(c[0]); Value n3_47377 = element(t93985, 0.0); Value s2_47378 = element(t93985, 1.0); Value f3_47379 = element(t93985, 2.0); Value c2_47380 = element(t93985, 3.0); Value i_47381 = c[1]; 
double y_47382 = ((-53.0) + (num(i_47381) * 21.5));
(void)({ const Value t93986 = p_47370; ({ const Value t93987[] = {n3_47377, Value(60.0), Value(y_47382), Value(8.0), TX(5319), made(SHAPE(1172), {TX(13), Value(40.0), Value(1.0)})}; invoke(t93986, NM(39), SITE(61490), t93987, uint32_t(6)); }); });
(void)({ const Value t93988 = p_47370; ({ const Value t93989[] = {s2_47378, Value(138.0), Value(y_47382), Value(9.6), TX(5320), made(SHAPE(1173), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t93988, NM(39), SITE(61491), t93989, uint32_t(6)); }); });
(void)({ const Value t93990 = p_47370; ({ const Value t93991[] = {Value(60.0), Value((y_47382 + 6.0)), Value(78.0), Value(6.0), TX(5321)}; invoke(t93990, NM(250), SITE(61492), t93991, uint32_t(5)); }); });
(void)({ const Value t93992 = p_47370; ({ const Value t93993[] = {Value(60.0), Value((y_47382 + 6.0)), Value((78.0 * num(({ const Value t93994[] = {f3_47379}; call(clamp54_47230, undefined, t93994, uint32_t(1)); })))), Value(6.0), c2_47380}; invoke(t93992, NM(250), SITE(61493), t93993, uint32_t(5)); }); });
return undefined;
}
// max 2823
Value w6794(const Call& c) { (void)c;     Value r_48046 = c[0]; 
return Value((std::ceil(((num(r_48046) * 1.1) / 1000.0)) * 1000.0));
}
// function 3391
Value w6849(const Call& c) { (void)c;   const Value p_48404 = c.fn->held_()[0];  const Value t96703 = listOf(c[0]); Value c2_48415 = element(t96703, 0.0); Value on13_48416 = element(t96703, 1.0); Value i_48417 = c[1]; 
(void)({ const Value t96704 = p_48404; ({ const Value t96705[] = {Value((-6.0)), Value(((-64.0) + (num(i_48417) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_48416) ? c2_48415 : TX(585))}; invoke(t96704, NM(84), SITE(63059), t96705, uint32_t(6)); }); });
return undefined;
}
// max 3409
Value w6850(const Call& c) { (void)c;     Value r_48420 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_48420) * 1.1) / 1000.0)) * 1000.0)));
}
// rect 4487
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48783 = c[0]; Value t_48784 = c[1]; Value w_48785 = c[2]; Value h4_48786 = c[3]; Value c2_48787 = c[4]; 
(void)({ const Value t97341 = c2_48787; set(get(self, NM(7), SITE(63459)), NM(27), t97341, SITE(63460)); t97341; });
(void)({ const Value t97342 = get(self, NM(7), SITE(63461)); ({ const Value t97343[] = {l_48783, t_48784, w_48785, h4_48786}; invoke(t97342, NM(46), SITE(63462), t97343, uint32_t(4)); }); });
return undefined;
}
// ticks 4784
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_49009 = c[0]; Value r_49010 = c[1]; Value t97747 = c[2]; if (t97747.undef()) t97747 = Value(object()); Value o_49011 = t97747; 
(void)({ const Value t97748[] = {S37_49009, r_49010, ({ Obj* t97749 = object(2); copyInto(t97749, o_49011); t97749->put(NM(167), ({ const Value t97751 = ({ const Value t97750 = get(o_49011, NM(167), SITE(63745)); truthy(t97750) ? t97750 : listed({TX(309), TX(309), TX(5885)}); }); ({ const Value t97752[] = {Value(function(w6942, "", 1, {self}, 2))}; invoke(t97751, NM(16), SITE(63746), t97752, uint32_t(1)); }); })); Value{t97749}; })}; call(superGet(HOMECLASS, NM(2585), false, self), self, t97748, uint32_t(3)); });
return undefined;
}
// live 5121
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49186 = c[0]; Value S37_49187 = c[1]; Value D10_49188 = c[2]; Value v_49189 = c[3]; 
{ double i_49190 = 0.0;
for (; (i_49190 < 9.0); (i_49190 = (i_49190 + 1.0))) {
{
Value c2_49191 = ((i_49190 < 3.0) ? TX(5983) : ((i_49190 < 6.0) ? TX(5984) : TX(5985))); Value on13_49192 = ({ const bool t98266 = ({ Value t98265 = get(v_49189, NM(188), SITE(64071)); less(t98265, Value(((i_49190 + 0.5) / 9.0)), 1); }); t98266 ? Value(t98266) : get(v_49189, NM(277), SITE(64072)); });
(void)({ const Value t98267 = p_49186; ({ const Value t98268[] = {Value(((-72.0) + (i_49190 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_49192) ? c2_49191 : TX(5986))}; invoke(t98267, NM(267), SITE(64073), t98268, uint32_t(4)); }); });
if (truthy(on13_49192)) {
(void)({ const Value t98269 = p_49186; ({ const Value t98270[] = {Value(((-73.4) + (i_49190 * 18.0))), Value((-83.6)), Value(2.0), TX(674)}; invoke(t98269, NM(267), SITE(64074), t98270, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98271 = TX(5987); set(get(p_49186, NM(7), SITE(64075)), NM(27), t98271, SITE(64076)); t98271; });
{ double i_49193 = 0.0;
for (; (i_49193 < 44.0); (i_49193 = (i_49193 + 1.0))) {
if (truthy(({ const Value t98273 = v_49189; ({ const Value t98274[] = {Value(({ double t98275 = ((i_49193 + 0.5) / 44.0); (t98275 * num(get(S37_49187, NM(256), SITE(64077)))); }))}; invoke(t98273, NM(231), SITE(64078), t98274, uint32_t(1)); }); }))) {
(void)({ const Value t98276 = get(p_49186, NM(7), SITE(64079)); ({ const Value t98277[] = {({ const Value t98278 = self; ({ const Value t98279[] = {Value((i_49193 / 44.0))}; invoke(t98278, NM(122), SITE(64080), t98279, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t98276, NM(46), SITE(64081), t98277, uint32_t(4)); }); });
}
} }
if (({ Value t98280 = get(p_49186, NM(87), SITE(64082)); less(t98280, Value(G.SMALL_176), 0); })) {
{
(void)({ const Value t98281 = p_49186; ({ const Value t98282[] = {get(v_49189, NM(38), SITE(64083)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t98283 = v_49189; ({ const Value t98284[] = {TX(5987), TX(5988)}; invoke(t98283, NM(274), SITE(64084), t98284, uint32_t(2)); }); }), TX(5717), made(SHAPE(1169), {Value(44.0)})}; invoke(t98281, NM(2591), SITE(64085), t98282, uint32_t(7)); }); });
if (truthy(get(p_49186, NM(2183), SITE(64086)))) {
(void)({ const Value t98285 = p_49186; ({ const Value t98286[] = {get(v_49189, NM(2612), SITE(64087)), Value((truthy(get(p_49186, NM(1800), SITE(64088))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(5987), TX(5717), made(SHAPE(1170), {Value(5.0), Value((truthy(get(p_49186, NM(1800), SITE(64089))) ? 130.0 : 84.0))})}; invoke(t98285, NM(2591), SITE(64090), t98286, uint32_t(7)); }); });
} else {
(void)({ const Value t98287 = p_49186; ({ const Value t98288[] = {get(v_49189, NM(1048), SITE(64091)), Value((-36.0)), Value(3.0), Value(36.0), TX(5987), TX(5717), made(SHAPE(1170), {Value(3.0), Value(78.0)})}; invoke(t98287, NM(2591), SITE(64092), t98288, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t98289 = p_49186; ({ const Value t98290[] = {get(v_49189, NM(38), SITE(64093)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t98291 = v_49189; ({ const Value t98292[] = {TX(5987), TX(5988)}; invoke(t98291, NM(274), SITE(64094), t98292, uint32_t(2)); }); }), TX(5717), made(SHAPE(1169), {Value(44.0)})}; invoke(t98289, NM(2591), SITE(64095), t98290, uint32_t(7)); }); });
(void)({ const Value t98293 = p_49186; ({ const Value t98294[] = {get(v_49189, NM(1048), SITE(64096)), Value((-54.0)), Value(6.0), Value(30.0), TX(5987), TX(5717), made(SHAPE(1170), {Value(3.0), Value(54.0)})}; invoke(t98293, NM(2591), SITE(64097), t98294, uint32_t(7)); }); });
(void)({ const Value t98295 = p_49186; ({ const Value t98296[] = {get(v_49189, NM(2612), SITE(64098)), Value(54.0), Value(7.0), Value(21.0), TX(5987), TX(5717), made(SHAPE(1170), {Value(5.0), Value(54.0)})}; invoke(t98295, NM(2591), SITE(64099), t98296, uint32_t(7)); }); });
return undefined;
}
// back 6203
Value w7070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49648 = c[0]; Value S37_49649 = c[1]; Value D10_49650 = c[2]; 
(void)({ const Value t99862 = p_49648; ({ const Value t99863[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1813), TX(5632), Value(1.2)}; invoke(t99862, NM(84), SITE(65079), t99863, uint32_t(8)); }); });
for (Walk t99864(listed({Value((-1.0)), Value(1.0)})); t99864.next();) { Value m3_49654 = t99864.now();
{
(void)({ const Value t99865 = p_49648; ({ const Value t99866[] = {Value((num(m3_49654) * 78.0)), Value(0.0), Value(81.0), TX(5632)}; invoke(t99865, NM(267), SITE(65080), t99866, uint32_t(4)); }); });
(void)({ const Value t99867 = p_49648; ({ const Value t99868[] = {Value((num(m3_49654) * 78.0)), Value(0.0), Value(79.6), ({ const Value t99869 = p_49648; ({ const Value t99870[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5300), TX(5733), TX(6284)}; invoke(t99869, NM(622), SITE(65081), t99870, uint32_t(7)); }); })}; invoke(t99867, NM(267), SITE(65082), t99868, uint32_t(4)); }); });
(void)({ const Value t99871 = p_49648; ({ const Value t99872[] = {Value((num(m3_49654) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6285)}; invoke(t99871, NM(48), SITE(65083), t99872, uint32_t(5)); }); });
(void)({ const Value t99873 = p_49648; ({ const Value t99874[] = {Value((num(m3_49654) * 78.0)), Value(0.0), Value(69.0), TX(5266)}; invoke(t99873, NM(267), SITE(65084), t99874, uint32_t(4)); }); });
(void)({ const Value t99875 = p_49648; ({ const Value t99876[] = {Value((num(m3_49654) * 78.0)), Value(0.0), Value(67.0), TX(6286), TX(5265)}; invoke(t99875, NM(841), SITE(65085), t99876, uint32_t(5)); }); });
}
}
(void)({ const Value t99877 = p_49648; ({ const Value t99878[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5266), TX(6287), Value(1.2)}; invoke(t99877, NM(84), SITE(65086), t99878, uint32_t(8)); }); });
(void)({ const Value t99879 = p_49648; ({ const Value t99880[] = {S37_49649, Value(65.0), made(SHAPE(1207), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6288), TX(6288), Value(0.0)}), TX(6282)})}; invoke(t99879, NM(2585), SITE(65087), t99880, uint32_t(3)); }); });
(void)({ const Value t99881 = p_49648; ({ const Value t99882[] = {S37_49649, get(S37_49649, NM(24), SITE(65088)), get(S37_49649, NM(256), SITE(65089)), Value(64.0), Value(5.0), TX(6282)}; invoke(t99881, NM(1050), SITE(65090), t99882, uint32_t(6)); }); });
(void)({ const Value t99883 = p_49648; ({ const Value t99884[] = {S37_49649, Value(44.0), Value(13.0), TX(6288), made(SHAPE(1166), {G.TALL_156, TX(6289)})}; invoke(t99883, NM(2586), SITE(65091), t99884, uint32_t(5)); }); });
(void)({ const Value t99885 = p_49648; ({ const Value t99886[] = {add(TX(5398), get(S37_49649, NM(2587), SITE(65092))), Value((-78.0)), Value(26.0), Value(7.6), TX(6290)}; invoke(t99885, NM(118), SITE(65093), t99886, uint32_t(5)); }); });
double top3_49651 = ({ Value t99887 = get(get(D10_49650, NM(1075), SITE(65094)), NM(2383), SITE(65095)); (num(t99887) * num(get(G.U_21, NM(87), SITE(65096)))); }); Value st4_49652 = ({ const Value t99890 = ({ const Value t99888 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t99889[] = {Value(function(w7071, "", 1, {Value(top3_49651)}, 2))}; invoke(t99888, NM(386), SITE(65097), t99889, uint32_t(1)); }); }); truthy(t99890) ? t99890 : Value(200.0); }); Value V5_49653 = made(SHAPE(1232), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_49651 / num(st4_49652))) * num(st4_49652))), st4_49652, Value(1.0), Value(1000000000.0)});
(void)({ const Value t99891 = V5_49653; set(self, NM(565), t99891, SITE(65098)); t99891; });
(void)({ const Value t99892 = p_49648; ({ const Value t99893[] = {V5_49653, Value(65.0), made(SHAPE(1221), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6288), TX(6288), Value(0.0)})})}; invoke(t99892, NM(2585), SITE(65099), t99893, uint32_t(3)); }); });
(void)({ const Value t99894 = p_49648; ({ const Value t99895[] = {V5_49653, Value(45.0), Value(12.0), TX(6288), made(SHAPE(1179), {G.TALL_156})}; invoke(t99894, NM(2586), SITE(65100), t99895, uint32_t(5)); }); });
(void)({ const Value t99896 = p_49648; ({ const Value t99897[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5266), TX(6291)}; invoke(t99896, NM(84), SITE(65101), t99897, uint32_t(7)); }); });
return undefined;
}
// P 6313
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value m3_49699 = c[0]; Value f3_49700 = c[1]; 
return listed({Value((num(m3_49699) * num(({ const Value t100043[] = {Value(92.0), Value(26.0), f3_49700}; call(G.mix_130, undefined, t100043, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_49700))))});
}
// function 6727
Value w7133(const Call& c) { (void)c;   const Value S37_49897 = c.fn->held_()[0];  Value f3_49898 = c[0]; 
return (less(f3_49898, get(S37_49897, NM(24), SITE(65612)), 3) ? TX(6416) : TX(6417));
}
// mid5 6852
double f7148(double half7_49971, Value edge5_49962, Value sl_49951, Value w_49947, Value sr_49952) { 
return (truthy(edge5_49962) ? (half7_49971 + 2.0) : ({ double t100805 = ((num(add(sl_49951, w_49947)) - num(sr_49952)) / 2.0); (t100805 + (truthy(({ const Value t100804 = sl_49951; !truthy(t100804) ? t100804 : Value(!truthy(sr_49952)); })) ? 4.0 : 0.0)); }));
}
// function 7032
Value w7160(const Call& c) { (void)c;     Value l_50068 = c[0]; 
return ({ Value t101110; t101110 = ({ const Value t101111 = l_50068; if (t101111.none()) goto L101109; lengthOf(t101111, SITE(66143)); }); L101109: t101110; });
}
// on 7659
Value w7231(const Call& c) { Globals& G = *now_; (void)c;     Value p_50409 = c[0]; Value v_50410 = c[1]; 
(void)({ const Value t101704[] = {p_50409, v_50410, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4155), TX(6468), Value(2.9)}; call(G.TEMPS_208, undefined, t101704, uint32_t(8)); });
return undefined;
}
// chief 7876
Value w7261(const Call& c) { Globals& G = *now_; (void)c;     Value i_50503 = c[0]; Value C6_50504 = c[1]; 
Value dial_50505 = ({ const Value t101882 = ({ Value t101880; t101880 = ({ const Value t101881 = C6_50504; if (t101881.none()) goto L101879; get(t101881, NM(2134), SITE(66876)); }); L101879: t101880; }); truthy(t101882) ? t101882 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_50506 = ({ const Value t101883[] = {i_50503}; call(G.norm_217, undefined, t101883, uint32_t(1)); }); Value put7_50507 = element(G.ADDED_227, i_50503);
if (truthy(put7_50507)) {
return made(SHAPE(1253), {element(put7_50507, 0.0), element(put7_50507, 1.0), element(put7_50507, 2.0), (truthy(element(put7_50507, 3.0)) ? ({ const Value t101884 = L3_50506; ({ const Value t101885[] = {Value(function(w7262, "", 1, {put7_50507}, 2))}; invoke(t101884, NM(476), SITE(66877), t101885, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_50508 = ({ const Value t101886 = L3_50506; ({ const Value t101887[] = {Value(function(w7263, "", 1, {}, 2))}; invoke(t101886, NM(476), SITE(66878), t101887, uint32_t(1)); }); });
if ((less(on13_50508, Value(0.0), 3) && !equal(get(element(L3_50506, on13_50508), NM(2042), SITE(66879)), TX(5213)))) {
{
Value c3_50513 = element(L3_50506, on13_50508);
return made(SHAPE(1254), {(truthy(get(c3_50513, NM(723), SITE(66884))) ? ({ Value t101888 = get(get(C6_50504, NM(723), SITE(66880)), NM(7), SITE(66881)); add(t101888, get(c3_50513, NM(7), SITE(66882))); }) : get(c3_50513, NM(7), SITE(66883))), (truthy(get(c3_50513, NM(723), SITE(66889))) ? ({ Value t101889 = get(get(C6_50504, NM(723), SITE(66885)), NM(8), SITE(66886)); add(t101889, get(c3_50513, NM(8), SITE(66887))); }) : get(c3_50513, NM(8), SITE(66888))), Value((({ double t101891 = (truthy(get(c3_50513, NM(723), SITE(66891))) ? 99.0 : (num(get(c3_50513, NM(4), SITE(66890))) / 2.0)); Jmin(t101891, ({ Value t101890 = get(c3_50513, NM(209), SITE(66892)); (num(t101890) * (truthy(get(c3_50513, NM(723), SITE(66893))) ? 1.5 : (equal(i_50503, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_50513, NM(2629), SITE(66894))) ? Value((-1.0)) : on13_50508), get(c3_50513, NM(723), SITE(66895)), Value(1.0)});
}
}
Box* n3_50509 = box(({ const Value t101892 = L3_50506; ({ const Value t101893[] = {Value(function(w7264, "", 1, {}, 2))}; invoke(t101892, NM(476), SITE(66896), t101893, uint32_t(1)); }); }));
if (less(n3_50509->v, Value(0.0), 0)) {
{
Box* best2_50515 = box(Value(INFINITY));
(void)({ const Value t101894 = L3_50506; ({ const Value t101895[] = {Value(function(w7265, "", 2, {dial_50505, Value(reinterpret_cast<uint64_t>(best2_50515), 0), Value(reinterpret_cast<uint64_t>(n3_50509), 0)}, 2))}; invoke(t101894, NM(21), SITE(66897), t101895, uint32_t(1)); }); });
}
}
Value c2_50510 = element(L3_50506, n3_50509->v);
return (!truthy(c2_50510) ? made(SHAPE(1253), {element(dial_50505, 0.0), element(dial_50505, 1.0), element(dial_50505, 2.0), Value((-1.0))}) : made(SHAPE(1255), {(truthy(get(c2_50510, NM(2042), SITE(66899))) ? get(c2_50510, NM(7), SITE(66898)) : element(dial_50505, 0.0)), (truthy(get(c2_50510, NM(2042), SITE(66901))) ? get(c2_50510, NM(8), SITE(66900)) : element(dial_50505, 1.0)), (truthy(get(c2_50510, NM(2042), SITE(66904))) ? Value(({ Value t101897 = get(c2_50510, NM(165), SITE(66902)); Jmax(num(t101897), ({ Value t101896 = element(dial_50505, 2.0); Jmin(num(t101896), (num(get(c2_50510, NM(165), SITE(66903))) * 1.1)); })); })) : element(dial_50505, 2.0)), n3_50509->v, get(c2_50510, NM(723), SITE(66905))}));
}
// fault 8516
Value w7341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50881 = c[0]; Value t_50882 = c[1]; 
(void)(t_50882 = ({ const Value t102898 = Value(toStr(t_50882)); ({ const Value t102899[] = {Value(0.0), Value(900.0)}; invoke(t102898, NM(237), SITE(67869), t102899, uint32_t(2)); }); }));
Value id_50883 = ({ const Value t102900 = t_50882; ({ const Value t102901[] = {Value(0.0), Value(120.0)}; invoke(t102900, NM(237), SITE(67870), t102901, uint32_t(2)); }); }); Value n3_50884 = add(({ const Value t102904 = ({ const Value t102902 = get(self, NM(2411), SITE(67871)); ({ const Value t102903[] = {id_50883}; invoke(t102902, NM(203), SITE(67872), t102903, uint32_t(1)); }); }); truthy(t102904) ? t102904 : Value(0.0); }), Value(1.0));
(void)({ const Value t102905 = get(self, NM(2411), SITE(67873)); ({ const Value t102906[] = {id_50883, n3_50884}; invoke(t102905, NM(206), SITE(67874), t102906, uint32_t(2)); }); });
if ((((equal(n3_50884, Value(1.0)) || equal(n3_50884, Value(10.0))) || equal(n3_50884, Value(100.0))) || equal(n3_50884, Value(1000.0)))) {
(void)({ const Value t102907 = self; ({ const Value t102908[] = {k_50881, made(SHAPE(1262), {n3_50884, t_50882})}; invoke(t102907, NM(2115), SITE(67875), t102908, uint32_t(2)); }); });
}
return undefined;
}
// parts2 8753
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value A3_50969 = c[0]; Value s2_50970 = c[1]; Value key7_50971 = c[2]; 
if (!truthy(A3_50969)) {
return G.START_244;
}
Value M7_50972 = get(A3_50969, NM(1733), SITE(68176)); Value sky2_50973 = get(M7_50972, NM(352), SITE(68177)); double land2_50974 = ({ double t103206 = (0.67 * num(({ const Value t103204[] = {get(M7_50972, NM(224), SITE(68178)), Value((num(s2_50970) - 30.0)), add(s2_50970, Value(700.0)), Value(100.0)}; call(G.span_248, undefined, t103204, uint32_t(4)); }))); (t103206 + (0.33 * num(({ const Value t103205[] = {get(M7_50972, NM(788), SITE(68179)), Value((num(s2_50970) - 30.0)), add(s2_50970, Value(700.0)), Value(200.0)}; call(G.span_248, undefined, t103205, uint32_t(4)); })))); }); bool up6_50975 = less(get(M7_50972, NM(1891), SITE(68180)), Value(0.0), 1);
Value v_50976 = listed({Value((equal(get(M7_50972, NM(2707), SITE(68181)), null) ? 0.0 : 1.0)), Value((up6_50975 ? land2_50974 : 0.0)), (up6_50975 ? ({ const Value t103207[] = {get(M7_50972, NM(224), SITE(68182)), Value((num(s2_50970) - 30.0)), add(s2_50970, Value(260.0)), Value(100.0), G.built_249}; call(G.span_248, undefined, t103207, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_50973) ? 0.0 : (truthy(element(get(sky2_50973, NM(87), SITE(68184)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t103208 = get(sky2_50973, NM(2708), SITE(68183)); truthy(t103208) ? t103208 : Value(0.0); })))))), Value((truthy(({ Value t103210; t103210 = ({ const Value t103213 = ({ const Value t103211 = get(M7_50972, NM(1434), SITE(68185)); ({ const Value t103212[] = {key7_50971}; invoke(t103211, NM(203), SITE(68186), t103212, uint32_t(1)); }); }); if (t103213.none()) goto L103209; get(t103213, NM(719), SITE(68187)); }); L103209: t103210; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_50969, NM(4), SITE(68188)), NM(131), SITE(68189)))) {
return ({ const Value t103214 = G.WORDS_243; ({ const Value t103215[] = {Value(function(w7371, "", 2, {v_50976}, 2))}; invoke(t103214, NM(16), SITE(68190), t103215, uint32_t(1)); }); });
}
return ({ const Value t103216 = G.WORDS_243; ({ const Value t103217[] = {Value(function(w7372, "", 2, {v_50976}, 2))}; invoke(t103216, NM(16), SITE(68191), t103217, uint32_t(1)); }); });
}
// kids 11434
Value w7552(const Call& c) { (void)c;     Value K_51823 = c[0]; Value i_51824 = c[1]; Value o_51825 = c[2]; 
return ({ Obj* t104656 = object(3); copyInto(t104656, ({ const Value t104657 = K_51823; ({ const Value t104658[] = {i_51824}; invoke(t104657, NM(384), SITE(69243), t104658, uint32_t(1)); }); })); t104656->put(NM(87), Value(0.7)); copyInto(t104656, o_51825); Value{t104656}; });
}
// see 11581
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value x_51851 = c[0]; Value y_51852 = c[1]; 
if (less(x_51851, G.x0_494, 0)) {
(void)(G.x0_494 = x_51851);
}
if (less(x_51851, G.x1_496, 1)) {
(void)(G.x1_496 = x_51851);
}
if (less(y_51852, G.y0_495, 0)) {
(void)(G.y0_495 = y_51852);
}
if (less(y_51852, G.y1_497, 1)) {
(void)(G.y1_497 = y_51852);
}
return undefined;
}
// rowers 12561
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value K_52180 = c[0]; Value i_52181 = c[1]; Value T5_52182 = c[2]; 
const Value t105414 = T5_52182; needObject(t105414); Value r_52183 = get(t105414, NM(165), SITE(69817)); Value R5_52184 = ({ const Value t105415[] = {K_52180}; call(G.river_554, undefined, t105415, uint32_t(1)); });
if (((!truthy(R5_52184) || less(get(get(K_52180, NM(198), SITE(69818)), NM(383), SITE(69819)), Value((-2.5)), 0)) || less(get(get(K_52180, NM(158), SITE(69820)), NM(142), SITE(69821)), Value(8.0), 0))) {
return undefined;
}
double z_52185 = (130.0 + (30.0 * num(({ const Value t105416[] = {Value(1.0)}; call(r_52183, undefined, t105416, uint32_t(1)); })))); double dir_52186 = (less(({ const Value t105417[] = {Value(2.0)}; call(r_52183, undefined, t105417, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_52187 = ({ Value t105418 = get(K_52180, NM(208), SITE(69822)); (num(t105418) / num(add(Value(z_52185), get(K_52180, NM(319), SITE(69823))))); }); Value y_52188 = ({ const Value t105419 = K_52180; ({ const Value t105420[] = {get(R5_52184, NM(454), SITE(69824)), Value(z_52185)}; invoke(t105419, NM(329), SITE(69825), t105420, uint32_t(2)); }); }); double h4_52189 = Jmod(num(get(get(K_52180, NM(159), SITE(69826)), NM(160), SITE(69827))), 24.0); bool eight_52190 = ((h4_52189 < 10.0) || (h4_52189 > 16.5)); Value x_52191 = ({ Value t105423 = get(i_52181, NM(78), SITE(69828)); add(t105423, ({ const Value t105421[] = {K_52180, Value(400.0), Value((eight_52190 ? 4.6 : 1.4)), ({ const Value t105422[] = {Value(3.0)}; call(r_52183, undefined, t105422, uint32_t(1)); }), Value(dir_52186)}; call(G.run2_555, undefined, t105421, uint32_t(5)); })); }); const Value t105424 = K_52180; needObject(t105424); Value c2_52192 = get(t105424, NM(167), SITE(69829));
{ double b_52193 = 0.0;
for (; (b_52193 < (eight_52190 ? 1.0 : 4.0)); (b_52193 = (b_52193 + 1.0))) {
{
Value X_52194 = ({ const Value t105426 = K_52180; ({ const Value t105427[] = {Value((num(add(x_52191, Value((b_52193 * 9.0)))) - 12.0)), Value((z_52185 + (b_52193 * 3.0)))}; invoke(t105426, NM(328), SITE(69830), t105427, uint32_t(2)); }); }); double L3_52195 = (eight_52190 ? 17.6 : 4.4); double n3_52196 = (eight_52190 ? 9.0 : 1.0);
if ((less(X_52194, Value((num(get(get(K_52180, NM(84), SITE(69831)), NM(7), SITE(69832))) - 40.0)), 0) || less(X_52194, add(get(K_52180, NM(332), SITE(69833)), Value(40.0)), 1))) {
continue;
}
Value P16_52197 = ({ const Value t105428[] = {K_52180, X_52194, y_52188, Value(m3_52187), get(T5_52182, NM(49), SITE(69834)), Value(dir_52186)}; call(G.pen_550, undefined, t105428, uint32_t(6)); });
(void)({ const double t105429 = 0.7; set(get(K_52180, NM(167), SITE(69835)), NM(189), Value(t105429), SITE(69836)); t105429; });
(void)({ const Value t105430 = P16_52197; ({ const Value t105431[] = {listed({listed({Value(((-L3_52195) / 2.0)), Value(0.05)}), listed({Value((((-L3_52195) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_52195 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_52195 / 2.0)), Value(0.05)})}), ({ const Value t105432 = T5_52182; ({ const Value t105433[] = {(eight_52190 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t105434 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t105434, Jmod(b_52193, 3.0)); }))}; invoke(t105432, NM(275), SITE(69837), t105433, uint32_t(1)); }); })}; invoke(t105430, NM(280), SITE(69838), t105431, uint32_t(2)); }); });
double beat3_52198 = (({ Value t105435 = get(K_52180, NM(161), SITE(69839)); (num(t105435) * G.TAU10_545); }) / (eight_52190 ? 2.0 : 2.6)); double lean5_52199 = (0.34 * std::sin(beat3_52198));
{ double e_52200 = 0.0;
for (; (e_52200 < n3_52196); (e_52200 = (e_52200 + 1.0))) {
{
double a2_52201 = (eight_52190 ? ((-6.6) + (e_52200 * 1.55)) : 0.0);
(void)({ const Value t105437 = P16_52197; ({ const Value t105438[] = {listed({listed({listed({Value(a2_52201), Value(0.3)}), listed({Value((a2_52201 + lean5_52199)), Value(1.1)})})}), ({ const Value t105439 = T5_52182; ({ const Value t105440[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t105439, NM(275), SITE(69840), t105440, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_52187)))}; invoke(t105437, NM(281), SITE(69841), t105438, uint32_t(3)); }); });
(void)({ const Value t105443 = ({ const Value t105441 = T5_52182; ({ const Value t105442[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t105441, NM(275), SITE(69842), t105442, uint32_t(1)); }); }); set(c2_52192, NM(27), t105443, SITE(69843)); t105443; });
(void)({ const Value t105444 = c2_52192; invoke(t105444, NM(186), SITE(69844), nullptr, uint32_t(0)); });
(void)({ const Value t105445 = c2_52192; ({ const Value t105446[] = {({ const Value t105447 = P16_52197; ({ const Value t105448[] = {Value((a2_52201 + (lean5_52199 * 1.1)))}; invoke(t105447, NM(122), SITE(69845), t105448, uint32_t(1)); }); }), ({ const Value t105449 = P16_52197; ({ const Value t105450[] = {Value(1.28)}; invoke(t105449, NM(276), SITE(69846), t105450, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_52187))), Value(0.0), Value(G.TAU10_545)}; invoke(t105445, NM(202), SITE(69847), t105446, uint32_t(5)); }); });
(void)({ const Value t105451 = c2_52192; invoke(t105451, NM(188), SITE(69848), nullptr, uint32_t(0)); });
if ((e_52200 < 8.0)) {
{
double q2_52202 = (std::cos(beat3_52198) * 1.3);
(void)({ const Value t105452 = P16_52197; ({ const Value t105453[] = {listed({listed({listed({Value((a2_52201 + lean5_52199)), Value(0.75)}), listed({Value((a2_52201 + q2_52202)), Value((0.02 + ((std::sin(beat3_52198) > 0.0) ? 0.5 : 0.0)))})})}), get(T5_52182, NM(49), SITE(69849)), Value(0.7)}; invoke(t105452, NM(281), SITE(69850), t105453, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// h4 13506
Value f7713(double q2_52671, Value T5_52663, Box* e_52668) { Globals& G = *now_; 
return ({ const Value t106649[] = {get(T5_52663, NM(271), SITE(70574)), e_52668->v, Value((q2_52671 + 60.0))}; call(G.hash_260, undefined, t106649, uint32_t(3)); });
}
// function 14141
Value w7807(const Call& c) { (void)c;   const Value c2_53038 = c.fn->held_()[0]; const Value B13_53027 = c.fn->held_()[1];  const Value t107608 = listOf(c[0]); Value x_53059 = element(t107608, 0.0); Value y2_53060 = element(t107608, 1.0); Value n3_53061 = c[1]; 
return ({ const Value t107609 = c2_53038; const Value t107610 = element(t107609, (truthy(n3_53061) ? TX(134) : TX(135))); ({ const Value t107611[] = {({ const Value t107612 = B13_53027; ({ const Value t107613[] = {x_53059}; invoke(t107612, NM(122), SITE(71231), t107613, uint32_t(1)); }); }), ({ const Value t107614 = B13_53027; ({ const Value t107615[] = {y2_53060}; invoke(t107614, NM(276), SITE(71232), t107615, uint32_t(1)); }); })}; call(t107610, t107609, t107611, uint32_t(2)); }); });
}
// word 14209
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_53102 = c[0]; Value B13_53103 = c[1]; Value T5_53104 = c[2]; Value t_53105 = c[3]; Value x_53106 = c[4]; Value y_53107 = c[5]; Value h4_53108 = c[6]; Value c2_53109 = c[7]; Value t107721 = c[8]; if (t107721.undef()) t107721 = G.WARM6_684; Value lit7_53110 = t107721; 
return ({ const Value t107722 = B13_53103; ({ const Value t107723[] = {t_53105, x_53106, y_53107, h4_53108, ({ const Value t107724 = K_53102; ({ const Value t107725[] = {(less(get(get(K_53102, NM(198), SITE(71321)), NM(230), SITE(71322)), Value(0.01), 1) ? ({ const Value t107726 = K_53102; ({ const Value t107727[] = {({ const Value t107728 = T5_53104; ({ const Value t107729[] = {c2_53109}; invoke(t107728, NM(797), SITE(71316), t107729, uint32_t(1)); }); }), lit7_53110, Value((0.85 * num(get(get(K_53102, NM(198), SITE(71317)), NM(230), SITE(71318)))))}; invoke(t107726, NM(269), SITE(71319), t107727, uint32_t(3)); }); }) : ({ const Value t107730 = T5_53104; ({ const Value t107731[] = {c2_53109}; invoke(t107730, NM(797), SITE(71320), t107731, uint32_t(1)); }); })), Value(0.97)}; invoke(t107724, NM(268), SITE(71323), t107725, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t107722, NM(39), SITE(71324), t107723, uint32_t(7)); }); });
}
// foot8 15156
double f7921(Value a2_53671, Value i_53645, Value K_53644, double w_53655) { Globals& G = *now_; 
return (({ double t109309 = f7920(a2_53671, K_53644, i_53645, w_53655); (t109309 + (1.5 * num(({ const Value t109308[] = {get(i_53645, NM(144), SITE(72329)), Value(7.0), Value((num(a2_53671) * 6.0))}; call(G.noise_261, undefined, t109308, uint32_t(3)); })))); }) - 1.0);
}
Value w7921(const Call& c) { (void)c; const Value i_53645 = c.fn->held_()[0]; const Value K_53644 = c.fn->held_()[1]; const double w_53655 = num(c.fn->held_()[2]); return Value(f7921(c[0], i_53645, K_53644, w_53655)); }
// busstop 15986
Value w7965(const Call& c) { Globals& G = *now_; (void)c;     Value K_54001 = c[0]; Value q2_54002 = c[1]; Value T5_54003 = c[2]; 
const Value t110365 = K_54001; needObject(t110365); Value c2_54004 = get(t110365, NM(167), SITE(73129)); Value css12_54005 = get(t110365, NM(268), SITE(73130)); Value L3_54006 = get(t110365, NM(198), SITE(73131)); const Value t110366 = T5_54003; needObject(t110366); Value x_54007 = get(t110366, NM(7), SITE(73132)); Value y_54008 = get(t110366, NM(8), SITE(73133)); Value m3_54009 = get(t110366, NM(270), SITE(73134)); Value ink2_54010 = get(t110366, NM(274), SITE(73135));
(void)({ const Value t110367 = ink2_54010; set(c2_54004, NM(185), t110367, SITE(73136)); t110367; });
(void)({ const double t110368 = 1.0; set(c2_54004, NM(189), Value(t110368), SITE(73137)); t110368; });
(void)({ const Value t110371 = ({ const Value t110369 = T5_54003; ({ const Value t110370[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t110369, NM(188), SITE(73138), t110370, uint32_t(1)); }); }); set(c2_54004, NM(27), t110371, SITE(73139)); t110371; });
(void)({ const Value t110372 = c2_54004; invoke(t110372, NM(186), SITE(73140), nullptr, uint32_t(0)); });
(void)({ const Value t110373 = c2_54004; ({ const Value t110374[] = {Value((num(x_54007) - (1.8 * num(m3_54009)))), Value((num(y_54008) - (2.3 * num(m3_54009)))), Value((3.4 * num(m3_54009))), Value((2.3 * num(m3_54009)))}; invoke(t110373, NM(250), SITE(73141), t110374, uint32_t(4)); }); });
(void)({ const Value t110375 = c2_54004; invoke(t110375, NM(188), SITE(73142), nullptr, uint32_t(0)); });
(void)({ const Value t110376 = c2_54004; invoke(t110376, NM(190), SITE(73143), nullptr, uint32_t(0)); });
(void)({ const Value t110382 = ({ const Value t110377[] = {({ const Value t110378 = K_54001; ({ const Value t110379[] = {({ const Value t110380 = L3_54006; ({ const Value t110381[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t110380, NM(302), SITE(73144), t110381, uint32_t(1)); }); }), G.WARM7_697, Value((0.3 * num(get(L3_54006, NM(230), SITE(73145)))))}; invoke(t110378, NM(269), SITE(73146), t110379, uint32_t(3)); }); })}; call(css12_54005, undefined, t110377, uint32_t(1)); }); set(c2_54004, NM(27), t110382, SITE(73147)); t110382; });
(void)({ const Value t110383 = c2_54004; ({ const Value t110384[] = {Value((num(x_54007) - (1.6 * num(m3_54009)))), Value((num(y_54008) - (2.0 * num(m3_54009)))), Value((3.0 * num(m3_54009))), Value((1.9 * num(m3_54009)))}; invoke(t110383, NM(46), SITE(73148), t110384, uint32_t(4)); }); });
(void)({ const Value t110385 = c2_54004; invoke(t110385, NM(186), SITE(73149), nullptr, uint32_t(0)); });
(void)({ const Value t110386 = c2_54004; ({ const Value t110387[] = {Value((num(x_54007) - (2.2 * num(m3_54009)))), Value((num(y_54008) - (2.25 * num(m3_54009))))}; invoke(t110386, NM(193), SITE(73150), t110387, uint32_t(2)); }); });
(void)({ const Value t110388 = c2_54004; ({ const Value t110389[] = {add(x_54007, Value((2.0 * num(m3_54009)))), Value((num(y_54008) - (2.25 * num(m3_54009))))}; invoke(t110388, NM(192), SITE(73151), t110389, uint32_t(2)); }); });
(void)({ const Value t110390 = c2_54004; ({ const Value t110391[] = {add(x_54007, Value((1.6 * num(m3_54009)))), Value((num(y_54008) - (3.0 * num(m3_54009))))}; invoke(t110390, NM(192), SITE(73152), t110391, uint32_t(2)); }); });
(void)({ const Value t110392 = c2_54004; ({ const Value t110393[] = {Value((num(x_54007) - (1.8 * num(m3_54009)))), Value((num(y_54008) - (3.0 * num(m3_54009))))}; invoke(t110392, NM(192), SITE(73153), t110393, uint32_t(2)); }); });
(void)({ const Value t110394 = c2_54004; invoke(t110394, NM(191), SITE(73154), nullptr, uint32_t(0)); });
(void)({ const Value t110397 = ({ const Value t110395 = T5_54003; ({ const Value t110396[] = {(less(get(K_54001, NM(363), SITE(73155)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t110395, NM(188), SITE(73156), t110396, uint32_t(1)); }); }); set(c2_54004, NM(27), t110397, SITE(73157)); t110397; });
(void)({ const Value t110398 = c2_54004; invoke(t110398, NM(188), SITE(73158), nullptr, uint32_t(0)); });
(void)({ const Value t110399 = c2_54004; invoke(t110399, NM(190), SITE(73159), nullptr, uint32_t(0)); });
(void)({ const Value t110400 = c2_54004; invoke(t110400, NM(186), SITE(73160), nullptr, uint32_t(0)); });
(void)({ const Value t110401 = c2_54004; ({ const Value t110402[] = {add(x_54007, Value((2.8 * num(m3_54009)))), y_54008}; invoke(t110401, NM(193), SITE(73161), t110402, uint32_t(2)); }); });
(void)({ const Value t110403 = c2_54004; ({ const Value t110404[] = {add(x_54007, Value((2.8 * num(m3_54009)))), Value((num(y_54008) - (2.4 * num(m3_54009))))}; invoke(t110403, NM(192), SITE(73162), t110404, uint32_t(2)); }); });
(void)({ const Value t110405 = c2_54004; invoke(t110405, NM(190), SITE(73163), nullptr, uint32_t(0)); });
(void)({ const Value t110406 = c2_54004; invoke(t110406, NM(186), SITE(73164), nullptr, uint32_t(0)); });
(void)({ const Value t110407 = c2_54004; ({ const Value t110408[] = {add(x_54007, Value((2.8 * num(m3_54009)))), Value((num(y_54008) - (2.7 * num(m3_54009)))), Value((0.34 * num(m3_54009))), Value(0.0), Value(G.TAU11_695)}; invoke(t110407, NM(202), SITE(73165), t110408, uint32_t(5)); }); });
(void)({ const Value t110411 = ({ const Value t110409 = T5_54003; ({ const Value t110410[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t110409, NM(188), SITE(73166), t110410, uint32_t(1)); }); }); set(c2_54004, NM(27), t110411, SITE(73167)); t110411; });
(void)({ const Value t110412 = c2_54004; invoke(t110412, NM(188), SITE(73168), nullptr, uint32_t(0)); });
(void)({ const Value t110413 = c2_54004; invoke(t110413, NM(190), SITE(73169), nullptr, uint32_t(0)); });
(void)({ const Value t110416 = ({ const Value t110414 = T5_54003; ({ const Value t110415[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t110414, NM(188), SITE(73170), t110415, uint32_t(1)); }); }); set(c2_54004, NM(27), t110416, SITE(73171)); t110416; });
(void)({ const Value t110417 = c2_54004; ({ const Value t110418[] = {Value((num(x_54007) - (1.5 * num(m3_54009)))), Value((num(y_54008) - (0.46 * num(m3_54009)))), Value((2.8 * num(m3_54009))), Value((0.09 * num(m3_54009)))}; invoke(t110417, NM(46), SITE(73172), t110418, uint32_t(4)); }); });
for (Walk t110419(listed({Value((-1.35)), Value(1.05)})); t110419.next();) { Value a2_54011 = t110419.now();
(void)({ const Value t110420 = c2_54004; ({ const Value t110421[] = {add(x_54007, Value((num(a2_54011) * num(m3_54009)))), Value((num(y_54008) - (0.4 * num(m3_54009)))), Value((0.1 * num(m3_54009))), Value((0.4 * num(m3_54009)))}; invoke(t110420, NM(46), SITE(73173), t110421, uint32_t(4)); }); });
}
if (less(get(L3_54006, NM(383), SITE(73174)), Value((-4.0)), 1)) {
{
(void)({ const Value t110422 = K_54001; ({ const Value t110423[] = {Value((num(get(q2_54002, NM(78), SITE(73175))) - 0.8)), get(q2_54002, NM(146), SITE(73176)), ({ Obj* t110424 = object(2); copyInto(t110424, ({ const Value t110425 = K_54001; ({ const Value t110426[] = {get(q2_54002, NM(148), SITE(73177))}; invoke(t110425, NM(384), SITE(73178), t110426, uint32_t(1)); }); })); t110424->put(NM(151), TX(1214)); Value{t110424}; })}; invoke(t110422, NM(164), SITE(73179), t110423, uint32_t(3)); }); });
if (less(({ const Value t110427 = T5_54003; ({ const Value t110428[] = {Value(1.0)}; invoke(t110427, NM(165), SITE(73180), t110428, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t110429 = K_54001; ({ const Value t110430[] = {add(get(q2_54002, NM(78), SITE(73181)), Value(0.9)), get(q2_54002, NM(146), SITE(73182)), ({ Obj* t110431 = object(3); copyInto(t110431, ({ const Value t110432 = K_54001; ({ const Value t110433[] = {add(get(q2_54002, NM(148), SITE(73183)), Value(2.0))}; invoke(t110432, NM(384), SITE(73184), t110433, uint32_t(1)); }); })); t110431->put(NM(151), TX(86)); t110431->put(NM(58), ({ 0.0; undefined; })); Value{t110431}; })}; invoke(t110429, NM(164), SITE(73185), t110430, uint32_t(3)); }); });
}
}
}
return undefined;
}
// boxship 16781
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value K_54324 = c[0]; Value i_54325 = c[1]; Value T5_54326 = c[2]; 
Value A3_54327 = ({ const Value t111350[] = {K_54324, i_54325, T5_54326, Value(4.2), Value(2400.0)}; call(G.afloat_732, undefined, t111350, uint32_t(5)); });
if ((!truthy(A3_54327) || ({ double t111352 = std::fabs((({ Value t111351 = get(A3_54327, NM(122), SITE(73825)); (num(t111351) - num(get(get(K_54324, NM(84), SITE(73826)), NM(7), SITE(73827)))); }) - 200.0)); (t111352 > (1100.0 + (240.0 * num(get(A3_54327, NM(270), SITE(73828)))))); }))) {
return undefined;
}
Value P16_54328 = ({ Value t111353 = get(A3_54327, NM(566), SITE(73829)); f140(K_54324, t111353, made(SHAPE(231), {get(A3_54327, NM(152), SITE(73830))})); }); double len2_54329 = 366.0; Value col_54330 = ({ Value t111356 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t111356, double(i32((num(({ const Value t111354 = T5_54326; ({ const Value t111355[] = {Value(4.0)}; invoke(t111354, NM(165), SITE(73831), t111355, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_54331 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111357[] = {P16_54328, Value(len2_54329), Value(17.0), col_54330, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_730, undefined, t111357, uint32_t(5)); });
(void)({ const Value t111358[] = {K_54324, P16_54328, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_731, undefined, t111358, uint32_t(5)); });
{ double e_54332 = 0.0;
for (; (e_54332 < 21.0); (e_54332 = (e_54332 + 1.0))) {
{
double a2_54333 = ((-168.0) + (e_54332 * 15.4));
if (((e_54332 == 4.0) || (e_54332 == 14.0))) {
{
(void)({ const Value t111360 = P16_54328; ({ const Value t111361[] = {Value(a2_54333), Value(17.0), Value(13.0), Value(((e_54332 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111360, NM(84), SITE(73832), t111361, uint32_t(5)); }); });
if ((e_54332 == 14.0)) {
{
(void)({ const Value t111362 = P16_54328; ({ const Value t111363[] = {Value((a2_54333 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t111362, NM(84), SITE(73833), t111363, uint32_t(5)); }); });
(void)({ const Value t111364 = P16_54328; ({ const Value t111365[] = {Value((a2_54333 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_54325, NM(144), SITE(73834))}; invoke(t111364, NM(289), SITE(73835), t111365, uint32_t(9)); }); });
(void)({ const Value t111366 = P16_54328; ({ const Value t111367[] = {Value((a2_54333 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_54325, NM(144), SITE(73836)), Value(1.0))}; invoke(t111366, NM(289), SITE(73837), t111367, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_54334 = (5.0 + double(i32((num(({ const Value t111368 = T5_54326; ({ const Value t111369[] = {Value(5.0), Value(e_54332)}; invoke(t111368, NM(165), SITE(73838), t111369, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54335 = 0.0;
for (; (q2_54335 < hh_54334); (q2_54335 = (q2_54335 + 1.0))) {
(void)({ const Value t111371 = P16_54328; ({ const Value t111372[] = {Value(a2_54333), Value((17.4 + (q2_54335 * 2.6))), Value(14.0), Value(2.6), element(BOX6_54331, double(i32((num(({ const Value t111373 = T5_54326; ({ const Value t111374[] = {Value(6.0), Value(({ double t111375 = (e_54332 * 11.0); (t111375 + q2_54335); }))}; invoke(t111373, NM(165), SITE(73839), t111374, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_54327, NM(270), SITE(73840)), Value(1.6), 1))}; invoke(t111371, NM(84), SITE(73841), t111372, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t111376 = P16_54328; ({ const Value t111377[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_478, Value(0.9)}; invoke(t111376, NM(292), SITE(73842), t111377, uint32_t(5)); }); });
(void)({ const Value t111378 = P16_54328; ({ const Value t111379[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_478, Value(0.9)}; invoke(t111378, NM(292), SITE(73843), t111379, uint32_t(5)); }); });
(void)({ const Value t111380[] = {K_54324, P16_54328, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_490, undefined, t111380, uint32_t(5)); });
for (Walk t111381(listed({Value(212.0), Value((-205.0))})); t111381.next();) { Value d_54336 = t111381.now();
{
(void)({ const Value t111382 = P16_54328; ({ const Value t111383[] = {listed({listed({Value((num(d_54336) - 14.0)), Value(0.0)}), listed({Value((num(d_54336) - 14.0)), Value(3.0)}), listed({add(d_54336, Value(9.0)), Value(3.0)}), listed({add(d_54336, Value(14.0)), Value(4.4)}), listed({add(d_54336, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t111382, NM(280), SITE(73844), t111383, uint32_t(2)); }); });
(void)({ const Value t111384 = P16_54328; ({ const Value t111385[] = {Value((num(d_54336) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t111384, NM(84), SITE(73845), t111385, uint32_t(5)); }); });
(void)({ const Value t111386 = P16_54328; ({ const Value t111387[] = {add(d_54336, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t111386, NM(84), SITE(73846), t111387, uint32_t(5)); }); });
(void)({ const Value t111388 = P16_54328; ({ const Value t111389[] = {listed({listed({listed({Value((num(d_54336) - 2.0)), Value(3.0)}), listed({Value((num(d_54336) - 2.0)), Value(12.0)})})}), get(P16_54328, NM(274), SITE(73847)), Value(0.8)}; invoke(t111388, NM(281), SITE(73848), t111389, uint32_t(3)); }); });
}
}
(void)({ const Value t111390 = P16_54328; ({ const Value t111391[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P16_54328, NM(274), SITE(73849)), Value(0.7)}; invoke(t111390, NM(281), SITE(73850), t111391, uint32_t(3)); }); });
return undefined;
}
// function 18200
Value w8125(const Call& c) { (void)c;   const Value c2_55237 = c.fn->held_()[0];  const Value t113954 = listOf(c[0]); Value x_55242 = element(t113954, 0.0); Value y_55243 = element(t113954, 1.0); Value e_55244 = c[1]; 
return ({ const Value t113955 = c2_55237; const Value t113956 = element(t113955, (truthy(e_55244) ? TX(134) : TX(135))); ({ const Value t113957[] = {x_55242, y_55243}; call(t113956, t113955, t113957, uint32_t(2)); }); });
}
// function 18216
Value w8129(const Call& c) { (void)c;   const Value barns_55258 = c.fn->held_()[0]; const Value gate3_55260 = c.fn->held_()[1]; const Value pane10_55259 = c.fn->held_()[2];  const Value t113978 = listOf(c[0]); Value a2_55261 = element(t113978, 0.0); Value w_55262 = element(t113978, 1.0); Value H6_55263 = element(t113978, 2.0); Value R5_55264 = element(t113978, 3.0); Value e_55265 = c[1]; 
if (truthy(({ const Value t113979 = e_55265; !truthy(t113979) ? t113979 : barns_55258; }))) {
{
(void)({ const Value t113980 = gate3_55260; ({ const Value t113981[] = {listed({add(a2_55261, Value((num(w_55262) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_55262) * 0.4))), Value(Jmin(3.6, (num(H6_55263) - 0.8)))})}; invoke(t113980, NM(2), SITE(75388), t113981, uint32_t(1)); }); });
if (less(w_55262, Value(10.0), 1)) {
(void)({ const Value t113982 = pane10_55259; ({ const Value t113983[] = {listed({add(a2_55261, Value((num(w_55262) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_55261, Value((num(w_55262) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t113982, NM(2), SITE(75389), t113983, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_55266 = Jmax(2.0, Jround((num(w_55262) / 2.9))); double d_55267 = (num(w_55262) / n3_55266); double q2_55268 = double(i32((n3_55266 / 2.0)) | i32(0.0));
{ double g_55269 = 0.0;
for (; (g_55269 < n3_55266); (g_55269 = (g_55269 + 1.0))) {
{
Value u_55270 = add(a2_55261, Value((d_55267 * (g_55269 + 0.5))));
if ((g_55269 == q2_55268)) {
(void)({ const Value t113985 = gate3_55260; ({ const Value t113986[] = {listed({Value((num(u_55270) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t113985, NM(2), SITE(75390), t113986, uint32_t(1)); }); });
} else {
(void)({ const Value t113987 = pane10_55259; ({ const Value t113988[] = {listed({Value((num(u_55270) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t113987, NM(2), SITE(75391), t113988, uint32_t(1)); }); });
}
{ double b_55271 = 3.5;
for (; less(Value((b_55271 + 1.6)), H6_55263, 0); (void)(b_55271 = (b_55271 + 2.8))) {
(void)({ const Value t113990 = pane10_55259; ({ const Value t113991[] = {listed({Value((num(u_55270) - 0.5)), Value(b_55271), Value(1.0), Value(1.2)})}; invoke(t113990, NM(2), SITE(75392), t113991, uint32_t(1)); }); });
} }
}
} }
if (less(R5_55264, Value(3.6), 1)) {
(void)({ const Value t113992 = pane10_55259; ({ const Value t113993[] = {listed({Value((num(add(a2_55261, Value((num(w_55262) / 2.0)))) - 0.5)), add(H6_55263, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t113992, NM(2), SITE(75393), t113993, uint32_t(1)); }); });
}
return undefined;
}
// r 18621
Value w8143(const Call& c) { (void)c;   const Value h4_55323 = c.fn->held_()[0];   
return h4_55323;
}
// allotment 19230
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value K_55475 = c[0]; Value q2_55476 = c[1]; Value T5_55477 = c[2]; 
{ double e_55478 = 0.0;
for (; (e_55478 < 3.0); (e_55478 = (e_55478 + 1.0))) {
{
const Value t114352 = listOf(({ const Value t114349 = T5_55477; ({ const Value t114350[] = {({ Value t114351 = get(q2_55476, NM(78), SITE(75651)); add(t114351, Value(((e_55478 - 1.0) * 9.0))); })}; invoke(t114349, NM(54), SITE(75652), t114350, uint32_t(1)); }); })); Value x_55479 = element(t114352, 0.0); Value y_55480 = element(t114352, 1.0); Value P16_55481 = f140(K_55475, ({ Obj* t114353 = object(3); copyInto(t114353, T5_55477); t114353->put(NM(7), x_55479); t114353->put(NM(8), y_55480); Value{t114353}; }), undefined); double s2_55482 = ({ double t114354 = (num(get(q2_55476, NM(148), SITE(75653))) * 5.0); (t114354 + e_55478); }); Value sum5_55483 = ({ const Value t114355 = get(K_55475, NM(1400), SITE(75654)); !t114355.none() ? t114355 : Value((1.0 - num(get(K_55475, NM(310), SITE(75655))))); });
(void)({ const Value t114356 = P16_55481; ({ const Value t114357[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t114359 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t114359, double(i32((num(({ const Value t114358[] = {Value(s2_55482), Value(1.0)}; call(G.hash_260, undefined, t114358, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t114356, NM(288), SITE(75656), t114357, uint32_t(8)); }); });
(void)({ const Value t114360 = P16_55481; ({ const Value t114361[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_55482)}; invoke(t114360, NM(289), SITE(75657), t114361, uint32_t(9)); }); });
(void)({ const Value t114362 = P16_55481; ({ const Value t114363[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t114362, NM(84), SITE(75658), t114363, uint32_t(5)); }); });
if (less(sum5_55483, Value(0.4), 1)) {
{
{ double u_55484 = 0.0;
for (; (u_55484 < 5.0); (u_55484 = (u_55484 + 1.0))) {
{
(void)({ const Value t114365 = P16_55481; ({ const Value t114366[] = {listed({listed({listed({Value((2.2 + (u_55484 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_55484 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t114365, NM(281), SITE(75659), t114366, uint32_t(3)); }); });
(void)({ const Value t114367 = P16_55481; ({ const Value t114368[] = {Value((2.2 + (u_55484 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t114367, NM(283), SITE(75660), t114368, uint32_t(6)); }); });
}
} }
(void)({ const Value t114369[] = {P16_55481, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_807, undefined, t114369, uint32_t(5)); });
}
}
(void)({ const Value t114370 = P16_55481; ({ const Value t114371[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t114370, NM(84), SITE(75661), t114371, uint32_t(5)); }); });
if (less(({ const Value t114372[] = {Value(s2_55482), Value(2.0)}; call(G.hash_260, undefined, t114372, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t114373 = P16_55481; ({ const Value t114374[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P16_55481, NM(274), SITE(75662)), Value(1.0)}; invoke(t114373, NM(281), SITE(75663), t114374, uint32_t(3)); }); });
(void)({ const Value t114375 = P16_55481; ({ const Value t114376[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t114377 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t114377, double(i32(e_55478) & i32(1.0))); })}; invoke(t114375, NM(280), SITE(75664), t114376, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t114380 = ({ const Value t114378[] = {K_55475}; call(G.out_800, undefined, t114378, uint32_t(1)); }); !truthy(t114380) ? t114380 : ({ const Value t114379[] = {K_55475}; call(G.warm3_801, undefined, t114379, uint32_t(1)); }); }))) {
{
(void)({ const Value t114381[] = {K_55475, q2_55476, Value((2.9 - 9.0)), made(SHAPE(1348), {TX(968), TX(1283), Value(2.0), TX(6737)})}; call(G.one2_802, undefined, t114381, uint32_t(4)); });
(void)({ const Value t114382[] = {K_55475, q2_55476, Value(6.0), made(SHAPE(1349), {TX(1214), TX(1392)}), Value(1.0)}; call(G.one2_802, undefined, t114382, uint32_t(5)); });
}
}
return undefined;
}
// whitegate 19396
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value K_55556 = c[0]; Value q2_55557 = c[1]; Value T5_55558 = c[2]; 
Value P16_55559 = f140(K_55556, T5_55558, undefined); Value w_55560 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_55561 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t114592(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t114592.next();) { Value a2_55562 = t114592.now();
(void)({ const Value t114593 = P16_55559; ({ const Value t114594[] = {Value((num(a2_55562) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_55562, Value(2.4)) || equal(a2_55562, Value((-2.6)))) ? 4.0 : 3.4)), w_55560}; invoke(t114593, NM(84), SITE(75809), t114594, uint32_t(5)); }); });
}
(void)({ const Value t114595 = P16_55559; ({ const Value t114596[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_55560}; invoke(t114595, NM(280), SITE(75810), t114596, uint32_t(2)); }); });
(void)({ const Value t114597 = P16_55559; ({ const Value t114598[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_55561}; invoke(t114597, NM(84), SITE(75811), t114598, uint32_t(5)); }); });
(void)({ const Value t114599 = P16_55559; ({ const Value t114600[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_55561}; invoke(t114599, NM(84), SITE(75812), t114600, uint32_t(5)); }); });
(void)({ const Value t114601 = P16_55559; ({ const Value t114602[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_55560, Value(1.2)}; invoke(t114601, NM(281), SITE(75813), t114602, uint32_t(3)); }); });
(void)({ const Value t114603 = P16_55559; ({ const Value t114604[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t114603, NM(267), SITE(75814), t114604, uint32_t(4)); }); });
if (less(get(K_55556, NM(310), SITE(75815)), Value(0.4), 0)) {
(void)({ const Value t114605[] = {P16_55559, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_807, undefined, t114605, uint32_t(7)); });
(void)({ const Value t114606[] = {P16_55559, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_807, undefined, t114606, uint32_t(7)); });
}
return undefined;
}
// function 19783
Value w8239(const Call& c) { (void)c;     Value e_55794 = c[0]; 
return listed({listed({Value(((-num(e_55794)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_55794) * 0.8))), Value(0.05)})});
}
// function 26148
Value w8409(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_56487 = c.fn->held_()[0];  Value s2_56488 = c[0]; 
Value m3_56489 = ({ const Value t116568 = s2_56488; ({ const Value t116569[] = {regex(TX(6877), "")}; invoke(t116568, NM(602), SITE(76832), t116569, uint32_t(1)); }); });
if (!truthy(m3_56489)) {
throw Thrown{({ const Value t116570[] = {add(TX(6878), ({ const Value t116571 = s2_56488; ({ const Value t116572[] = {Value(0.0), Value(60.0)}; invoke(t116571, NM(237), SITE(76834), t116572, uint32_t(2)); }); }))}; call(global(NM(1530), SITE(76833)), undefined, t116570, uint32_t(1)); })};
}
Value p_56490 = construct(global(NM(402), SITE(76835)), nullptr, uint32_t(0)); double n3_56491 = ({ const double t116573 = num(element(m3_56489, 6.0)); truthy(t116573) ? t116573 : 1.0; }); Value B13_56492 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P16_56493 = Value(array());
Box* ox_56494 = box(Value(0.0)); Box* oy_56495 = box(Value(0.0));
Value q2_56497 = made(SHAPE(96), {Value(function(w8411, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_56494), 0), Value(reinterpret_cast<uint64_t>(oy_56495), 0), p_56490, B13_56492, P16_56493}, 0)), Value(function(w8412, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_56494), 0), Value(reinterpret_cast<uint64_t>(oy_56495), 0), p_56490, B13_56492, P16_56493}, 0)), Value(function(w8413, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_56494), 0), Value(reinterpret_cast<uint64_t>(oy_56495), 0), p_56490, B13_56492, P16_56493}, 0)), Value(function(w8414, "closePath", 0, {p_56490}, 0)), Value(function(w8415, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_56494), 0), Value(reinterpret_cast<uint64_t>(oy_56495), 0), p_56490, B13_56492, P16_56493}, 0))});
{ double i_56529 = 0.0;
for (; (i_56529 < n3_56491); (i_56529 = (i_56529 + 1.0))) {
{
(void)(ox_56494->v = Value(({ double t116576 = i_56529; (t116576 * ({ const double t116575 = num(element(m3_56489, 7.0)); truthy(t116575) ? t116575 : 0.0; })); })));
(void)(oy_56495->v = Value(({ double t116578 = i_56529; (t116578 * ({ const double t116577 = num(element(m3_56489, 8.0)); truthy(t116577) ? t116577 : 0.0; })); })));
(void)f564(q2_56497, element(m3_56489, 9.0), ax2_56487, undefined);
}
} }
double w_56498 = ({ const double t116579 = num(element(m3_56489, 4.0)); truthy(t116579) ? t116579 : 0.0; }); double t_56499 = (({ double t116581 = ({ const double t116580 = num(element(m3_56489, 3.0)); truthy(t116580) ? t116580 : 0.0; }); (t116581 * G.TAU12_961); }) / 360.0); Value U2_56500 = listed({Value((-std::sin(t_56499))), Value(std::cos(t_56499))}); Value H6_56501 = ({ const Value t116582 = P16_56493; ({ const Value t116583[] = {Value(function(w8416, "", 1, {U2_56500}, 2))}; invoke(t116582, NM(16), SITE(76836), t116583, uint32_t(1)); }); }); double h0_56502 = num(({ const Value t116584 = global(NM(14), SITE(76837)); ({ Arr* t116585 = array(1); spread(t116585, H6_56501); const Value t116585r = invoke(t116584, NM(257), SITE(76838), t116585->a, uint32_t(t116585->n)); keep(t116585); t116585r; }); })); double h1_56503 = num(({ const Value t116586 = global(NM(14), SITE(76839)); ({ Arr* t116587 = array(1); spread(t116587, H6_56501); const Value t116587r = invoke(t116586, NM(256), SITE(76840), t116587->a, uint32_t(t116587->n)); keep(t116587); t116587r; }); })); Value a2_56504 = element(P16_56493, 0.0); Value b_56505 = element(P16_56493, ({ double t116588 = (num(lengthOf(P16_56493, SITE(76841))) - 1.0); Jmin(t116588, Jmax(1.0, (Jround((num(lengthOf(P16_56493, SITE(76842))) / n3_56491)) - 1.0))); })); double l_56506 = ({ const double t116592 = ({ double t116591 = ({ Value t116589 = element(b_56505, 0.0); (num(t116589) - num(element(a2_56504, 0.0))); }); Jhypot(t116591, ({ Value t116590 = element(b_56505, 1.0); (num(t116590) - num(element(a2_56504, 1.0))); })); }); truthy(t116592) ? t116592 : 1.0; });
double nx_56507 = ((-({ Value t116593 = element(b_56505, 1.0); (num(t116593) - num(element(a2_56504, 1.0))); })) / l_56506); double ny_56508 = (({ Value t116594 = element(b_56505, 0.0); (num(t116594) - num(element(a2_56504, 0.0))); }) / l_56506);
if (((ny_56508 < (-0.05)) || ((std::fabs(ny_56508) <= 0.05) && (nx_56507 > 0.0)))) {
{
(void)(nx_56507 = (-nx_56507));
(void)(ny_56508 = (-ny_56508));
}
}
return made(SHAPE(1376), {p_56490, Value(w_56498), Value(equal(element(m3_56489, 5.0), TX(343))), Value((equal(element(m3_56489, 1.0), TX(2)) ? 1.0 : num(element(m3_56489, 1.0)))), element(m3_56489, 2.0), (truthy(t_56499) ? listed({Value((num(element(U2_56500, 0.0)) * h1_56503)), Value((num(element(U2_56500, 1.0)) * h1_56503))}) : listed({Value(0.0), element(B13_56492, 3.0)})), (truthy(t_56499) ? listed({Value((num(element(U2_56500, 0.0)) * h0_56502)), Value((num(element(U2_56500, 1.0)) * h0_56502))}) : listed({Value(0.0), element(B13_56492, 1.0)})), listed({Value(nx_56507), Value(ny_56508)}), P16_56493, B13_56492});
}
// function 29572
Value w8571(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P16_56982 = c.fn->held_()[0];  Value o_57011 = c[0]; 
(void)({ const Value t117849 = self; ({ const Value t117850[] = {o_57011}; invoke(t117849, NM(817), SITE(77891), t117850, uint32_t(1)); }); });
(void)({ const Value t117851 = TX(654); set(o_57011, NM(768), t117851, SITE(77892)); t117851; });
(void)({ const bool t117852 = true; set(o_57011, NM(746), Value(t117852), SITE(77893)); t117852; });
(void)({ const Value t117853 = get(P16_56982, NM(746), SITE(77894)); set(o_57011, NM(1051), t117853, SITE(77895)); t117853; });
return undefined;
}
// lane 29780
Value w8604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57126 = c[0]; 
return (equal(o_57126, get(self, NM(566), SITE(78223))) ? Value(({ Value t118170 = get(o_57126, NM(585), SITE(78215)); Jmax(num(t118170), num((less(get(o_57126, NM(585), SITE(78217)), Value(0.0), 0) ? get(o_57126, NM(585), SITE(78216)) : Value(0.0)))); })) : (less(get(o_57126, NM(152), SITE(78222)), Value(0.0), 1) ? get(o_57126, NM(54), SITE(78218)) : ({ Value t118171 = get(o_57126, NM(54), SITE(78219)); add(t118171, get(get(o_57126, NM(730), SITE(78220)), NM(270), SITE(78221))); })));
}
// lag 30505
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57470 = c[0]; Value dz_57471 = c[1]; Value a2_57472 = c[2]; 
double u_57473 = (({ Value t119036 = ({ const Value t119035 = get(o_57470, NM(561), SITE(79157)); truthy(t119035) ? t119035 : Value(0.0); }); (num(t119036) * num(get(o_57470, NM(152), SITE(79158)))); }) * Jsign(num(dz_57471)));
return Value(((u_57473 < (-0.05)) ? (((-2.0) * u_57473) / num(a2_57472)) : 0.0));
}
// most 30652
Value w8682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57588 = c[0]; Value to2_57589 = c[1]; 
Value z0_57590 = ({ const Value t119221 = self; ({ const Value t119222[] = {o_57588}; invoke(t119221, NM(146), SITE(79324), t119222, uint32_t(1)); }); }); Value h4_57591 = ({ const Value t119223[] = {o_57588}; call(G.halfOf_1155, undefined, t119223, uint32_t(1)); });
for (Walk t119224(({ const Value t119225 = self; ({ const Value t119226[] = {o_57588, Value(1.0)}; invoke(t119225, NM(1124), SITE(79325), t119226, uint32_t(2)); }); })); t119224.next();) { Value e_57592 = t119224.now();
if (less(get(e_57592, NM(1178), SITE(79326)), Value(1.0), 0)) {
{
if ((less(to2_57589, z0_57590, 1) && ({ Value t119227 = get(e_57592, NM(134), SITE(79327)); less(t119227, Value((num(z0_57590) - 0.3)), 1); }))) {
(void)(to2_57589 = Value(Jmax(num(z0_57590), ({ Value t119229 = to2_57589; Jmin(num(t119229), ({ double t119228 = (num(get(e_57592, NM(134), SITE(79328))) - num(h4_57591)); (t119228 - G.TIGHT2_1157); })); }))));
} else {
if ((less(to2_57589, z0_57590, 0) && ({ Value t119230 = get(e_57592, NM(135), SITE(79329)); less(t119230, add(z0_57590, Value(0.3)), 0); }))) {
(void)(to2_57589 = Value(Jmin(num(z0_57590), ({ Value t119232 = to2_57589; Jmax(num(t119232), num(({ Value t119231 = add(get(e_57592, NM(135), SITE(79330)), h4_57591); add(t119231, Value(G.TIGHT2_1157)); }))); }))));
}
}
}
}
}
return to2_57589;
}
// fresh 31414
Value w8744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120350 = null; set(self, NM(700), t120350, SITE(80504)); t120350; });
(void)({ const bool t120351 = false; set(self, NM(1680), Value(t120351), SITE(80505)); t120351; });
(void)({ const Value t120352 = made(SHAPE(1429), {Value(0.0), Value(0.0)}); set(self, NM(1890), t120352, SITE(80506)); t120352; });
return undefined;
}
// back_ 31860
Value w8793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58196 = c[0]; 
return ({ Value t121045 = ({ Value t121043 = ({ Value t121042 = get(self, NM(78), SITE(81177)); add(t121042, Value((num(({ Value t121041 = get(self, NM(59), SITE(81178)); add(t121041, get(o_58196, NM(59), SITE(81179))); })) / 2.0))); }); add(t121043, Value(G.CLEAR2_1188)); }); add(t121045, Value((truthy(({ const Value t121044[] = {o_58196}; call(G.two2_864, undefined, t121044, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// beasts 32069
Value w8811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_58299 = null;
for (Walk t121374(get(self, NM(2805), SITE(81603))); t121374.next();) { Value h4_58300 = t121374.now();
if (truthy(({ const Value t121376 = ({ const Value t121375 = get(h4_58300, NM(143), SITE(81604)); !truthy(t121375) ? t121375 : Value(!truthy(get(h4_58300, NM(247), SITE(81605)))); }); !truthy(t121376) ? t121376 : get(h4_58300, NM(1158), SITE(81606)); }))) {
{
double d_58301 = (({ double t121379 = ({ double t121378 = ({ Value t121377 = get(h4_58300, NM(78), SITE(81607)); (num(t121377) - num(get(h4_58300, NM(376), SITE(81608)))); }); (t121378 - num(get(self, NM(78), SITE(81609)))); }); (t121379 - (num(get(self, NM(59), SITE(81610))) / 2.0)); }) - 4.0);
if ((((d_58301 > (-3.0)) && (d_58301 < 520.0)) && (!truthy(r_58299) || less(Value(d_58301), get(r_58299, NM(253), SITE(81611)), 0)))) {
(void)(r_58299 = made(SHAPE(1434), {Value(Jmax(d_58301, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_58299;
}
// yawn 33145
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value t_58629 = c[0]; 
double a2_58630 = ({ Value t122612 = ({ const Value t122610[] = {t_58629, Value(0.2), Value(0.9)}; call(G.ease3_1221, undefined, t122610, uint32_t(3)); }); (num(t122612) * (1.0 - num(({ const Value t122611[] = {t_58629, Value(2.4), Value(3.2)}; call(G.ease3_1221, undefined, t122611, uint32_t(3)); })))); });
return made(SHAPE(1442), {Value(((-0.1) * a2_58630)), ({ const Value t122613[] = {G.D4_1224, listed({Value(0.13), Value(0.08)}), Value(a2_58630)}; call(G.mid2_1223, undefined, t122613, uint32_t(3)); }), ({ const Value t122614[] = {G.E_1225, listed({Value((-0.22)), Value(0.4)}), Value(a2_58630)}; call(G.mid2_1223, undefined, t122614, uint32_t(3)); }), Value(((-0.35) * a2_58630))});
}
// ground 33187
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value t_58654 = c[0]; 
return made(SHAPE(1452), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t122648[] = {Value((num(t_58654) * 0.6))}; call(G.sin2_1211, undefined, t122648, uint32_t(1)); }))))});
}
// cheer 33229
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value t_58682 = c[0]; 
return made(SHAPE(1463), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t122710[] = {Value((num(t_58682) * 12.0))}; call(G.sin2_1211, undefined, t122710, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t122711[] = {({ const Value t122712[] = {Value((num(t_58682) * 7.0))}; call(G.sin2_1211, undefined, t122712, uint32_t(1)); })}; call(G.abs_1213, undefined, t122711, uint32_t(1)); }))))});
}
// N0 38009
bool f9132(Value S37_59405) { 
return less(get(get(S37_59405, NM(581), SITE(84022)), NM(230), SITE(84023)), Value(0.6), 1);
}
// function 38545
Value w9159(const Call& c) { (void)c;   const Value q2_59541 = c.fn->held_()[0]; const Value B13_59518 = c.fn->held_()[1]; const Value x_59540 = c.fn->held_()[2]; const double w_59534 = num(c.fn->held_()[3]); const Value P16_59520 = c.fn->held_()[4]; const double t_59535 = num(c.fn->held_()[5]); const Value n3_59542 = c.fn->held_()[6];  Value c2_59553 = c[0]; Value e_59554 = c[1]; 
double h4_59555 = (1.2 / num(lengthOf(q2_59541, SITE(84305)))); double y_59556 = (7.25 - (h4_59555 * num(add(e_59554, Value(1.0)))));
(void)f9157(0.0, 0.9, y_59556, (y_59556 + h4_59555), c2_59553, B13_59518, x_59540, w_59534, P16_59520, t_59535, n3_59542);
(void)f9157(0.9, 1.8, y_59556, (y_59556 + h4_59555), c2_59553, B13_59518, x_59540, w_59534, P16_59520, t_59535, n3_59542);
return undefined;
}
// glow 39077
Value w9189(const Call& c) { (void)c;   const Value css12_59730 = c.fn->held_()[0]; const Value L3_59732 = c.fn->held_()[1];  Value t125197 = c[0]; if (t125197.undef()) t125197 = Value(1.0); Value al_59736 = t125197; 
return ({ const Value t125198[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_59732, NM(230), SITE(84550))))) * num(al_59736)))}; call(css12_59730, undefined, t125198, uint32_t(2)); });
}
// past 39514
bool f9235(Value q2_59946, Value hit3_59917, Value g_59896) { 
return (!truthy(get(q2_59946, NM(1005), SITE(85374))) || ({ Value t126103 = get(q2_59946, NM(504), SITE(85375)); less(t126103, Value(({ double t126102 = ({ double t126101 = (truthy(hit3_59917) ? ({ Value t126100 = ({ Value t126099 = get(get(hit3_59917, NM(84), SITE(85376)), NM(7), SITE(85377)); add(t126099, get(get(hit3_59917, NM(84), SITE(85378)), NM(134), SITE(85379))); }); (num(t126100) - num(get(g_59896, NM(78), SITE(85380)))); }) : 5.0); (t126101 + (num(get(g_59896, NM(59), SITE(85381))) / 2.0)); }); (t126102 + (truthy(get(get(q2_59946, NM(1005), SITE(85382)), NM(372), SITE(85383))) ? 4.0 : 1.0)); })), 1); }));
}
// function 45069
static Sleeper g9405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60451 = c[0]; 
Value c2_60452 = ({ const Value t128807 = S37_60451; ({ const Value t128808[] = {TX(1616), null, made(SHAPE(254), {add(get(S37_60451, NM(7), SITE(87365)), Value(0.7)), Value((num(get(S37_60451, NM(146), SITE(87366))) - 0.05)), Value((-1.0))})}; invoke(t128807, NM(1068), SITE(87367), t128808, uint32_t(3)); }); }); Value a2_60453 = ({ const Value t128809 = S37_60451; ({ const Value t128810[] = {TX(1025), ({ const Value t128811 = S37_60451; ({ const Value t128812[] = {TX(13), TX(9)}; invoke(t128811, NM(1066), SITE(87368), t128812, uint32_t(2)); }); })}; invoke(t128809, NM(1067), SITE(87369), t128810, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128813 = a2_60453; ({ const Value t128814[] = {Value((num(get(S37_60451, NM(7), SITE(87370))) - 0.5)), get(S37_60451, NM(146), SITE(87371))}; invoke(t128813, NM(1065), SITE(87372), t128814, uint32_t(2)); }); })});
(void)({ const double t128815 = 1.0; set(a2_60453, NM(152), Value(t128815), SITE(87373)); t128815; });
(void)(co_await Each{({ const Value t128816 = a2_60453; ({ const Value t128817[] = {TX(1129), ({ const Value t128818 = S37_60451; ({ const Value t128819[] = {Value(5.0), Value(10.0)}; invoke(t128818, NM(153), SITE(87374), t128819, uint32_t(2)); }); })}; invoke(t128816, NM(1069), SITE(87375), t128817, uint32_t(2)); }); })});
(void)({ const Value t128820 = S37_60451; ({ const Value t128821[] = {TX(7009), Value((-22.0)), c2_60452}; invoke(t128820, NM(1051), SITE(87376), t128821, uint32_t(3)); }); });
(void)({ const double t128822 = 0.5; set(c2_60452, NM(919), Value(t128822), SITE(87377)); t128822; });
(void)(co_await Each{({ const Value t128823 = a2_60453; ({ const Value t128824[] = {TX(1129), Value(4.0)}; invoke(t128823, NM(1069), SITE(87378), t128824, uint32_t(2)); }); })});
if (truthy(({ const Value t128825 = S37_60451; ({ const Value t128826[] = {Value(0.25)}; invoke(t128825, NM(259), SITE(87379), t128826, uint32_t(1)); }); }))) {
{
(void)({ const Value t128827 = S37_60451; ({ const Value t128828[] = {TX(1480), Value((-18.0)), c2_60452}; invoke(t128827, NM(1051), SITE(87380), t128828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128829 = a2_60453; ({ const Value t128830[] = {TX(1276), Value(1.4)}; invoke(t128829, NM(1069), SITE(87381), t128830, uint32_t(2)); }); })});
}
}
(void)({ const Value t128831 = TX(1260); set(c2_60452, NM(1090), t128831, SITE(87382)); t128831; });
(void)({ const Value t128832 = S37_60451; ({ const Value t128833[] = {({ const Value t128834 = Value(function(w9406, "", 0, {c2_60452, S37_60451}, 0)); call(t128834, undefined, nullptr, uint32_t(0)); })}; invoke(t128832, NM(348), SITE(87383), t128833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128835 = a2_60453; invoke(t128835, NM(585), SITE(87384), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46638
Value w9520(const Call& c) { (void)c;     Value g_60824 = c[0]; 
return ({ const Value t130214 = get(g_60824, NM(1316), SITE(88600)); !truthy(t130214) ? t130214 : Value(!truthy(get(g_60824, NM(1073), SITE(88601)))); });
}
// bench 47158
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value K_61257 = c[0]; Value a2_61258 = c[1]; Value x_61259 = c[2]; Value y_61260 = c[3]; Value m3_61261 = c[4]; Value t_61262 = c[5]; Value line9_61263 = c[6]; 
Value P16_61264 = ({ const Value t131079[] = {K_61257, a2_61258, x_61259, y_61260, m3_61261, line9_61263}; call(G.pen2_1573, undefined, t131079, uint32_t(6)); }); Value q2_61265 = ({ const Value t131080[] = {TX(7072)}; call(t_61262, undefined, t131080, uint32_t(1)); });
(void)({ const Value t131081 = P16_61264; ({ const Value t131082[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_61265}; invoke(t131081, NM(84), SITE(89269), t131082, uint32_t(5)); }); });
(void)({ const Value t131083 = P16_61264; ({ const Value t131084[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_61265, Value(0.06)}; invoke(t131083, NM(49), SITE(89270), t131084, uint32_t(3)); }); });
(void)({ const Value t131085 = P16_61264; ({ const Value t131086[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_61265, Value(0.06)}; invoke(t131085, NM(49), SITE(89271), t131086, uint32_t(3)); }); });
return undefined;
}
// cart 47306
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value K_61486 = c[0]; Value a2_61487 = c[1]; Value x_61488 = c[2]; Value y_61489 = c[3]; Value m3_61490 = c[4]; Value t_61491 = c[5]; Value line9_61492 = c[6]; 
Value P16_61493 = ({ const Value t131354[] = {K_61486, a2_61487, x_61488, y_61489, m3_61490, line9_61492}; call(G.pen2_1573, undefined, t131354, uint32_t(6)); }); Value q2_61494 = ({ const Value t131355[] = {({ const Value t131356 = get(a2_61487, NM(177), SITE(89389)); truthy(t131356) ? t131356 : TX(1178); })}; call(t_61491, undefined, t131355, uint32_t(1)); });
(void)({ const Value t131357[] = {P16_61493, t_61491, Value((-0.6)), Value(0.24)}; call(G.wheel3_1574, undefined, t131357, uint32_t(4)); });
(void)({ const Value t131358[] = {P16_61493, t_61491, Value(0.6), Value(0.24)}; call(G.wheel3_1574, undefined, t131358, uint32_t(4)); });
(void)({ const Value t131359 = P16_61493; ({ const Value t131360[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t131361[] = {TX(752)}; call(t_61491, undefined, t131361, uint32_t(1)); })}; invoke(t131359, NM(84), SITE(89390), t131360, uint32_t(5)); }); });
(void)({ const Value t131362 = P16_61493; ({ const Value t131363[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_61494, Value(false)}; invoke(t131362, NM(84), SITE(89391), t131363, uint32_t(6)); }); });
(void)({ const Value t131364 = P16_61493; ({ const Value t131365[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t131366[] = {TX(108)}; call(t_61491, undefined, t131366, uint32_t(1)); })}; invoke(t131364, NM(49), SITE(89392), t131365, uint32_t(2)); }); });
(void)({ const Value t131367 = P16_61493; ({ const Value t131368[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t131369[] = {TX(108)}; call(t_61491, undefined, t131369, uint32_t(1)); })}; invoke(t131367, NM(49), SITE(89393), t131368, uint32_t(2)); }); });
(void)({ const Value t131370 = P16_61493; ({ const Value t131371[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_61494}; invoke(t131370, NM(312), SITE(89394), t131371, uint32_t(2)); }); });
{ double i_61495 = 0.0;
for (; (i_61495 < 4.0); (i_61495 = (i_61495 + 1.0))) {
(void)({ const Value t131373 = P16_61493; ({ const Value t131374[] = {Value(((-0.92) + (i_61495 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t131375[] = {TX(1342)}; call(t_61491, undefined, t131375, uint32_t(1)); }), Value(false)}; invoke(t131373, NM(84), SITE(89395), t131374, uint32_t(6)); }); });
} }
{ double i_61496 = 0.0;
for (; (i_61496 < 6.0); (i_61496 = (i_61496 + 1.0))) {
(void)({ const Value t131377 = P16_61493; ({ const Value t131378[] = {Value(((-0.65) + (i_61496 * 0.22))), Value(1.0), Value(0.07), ({ const Value t131379[] = {(truthy(get(a2_61487, NM(1059), SITE(89399))) ? ({ Value t131381 = get(a2_61487, NM(1059), SITE(89396)); element(t131381, ({ double t131380 = i_61496; Jmod(t131380, num(lengthOf(get(a2_61487, NM(1059), SITE(89397)), SITE(89398)))); })); }) : ({ Value t131382 = listed({TX(754), TX(756)}); element(t131382, double(i32(i_61496) & i32(1.0))); }))}; call(t_61491, undefined, t131379, uint32_t(1)); }), Value(false)}; invoke(t131377, NM(267), SITE(89400), t131378, uint32_t(5)); }); });
} }
if (truthy(get(a2_61487, NM(1058), SITE(89401)))) {
{
(void)({ const Value t131383 = get(K_61486, NM(167), SITE(89402)); invoke(t131383, NM(35), SITE(89403), nullptr, uint32_t(0)); });
{ double i_61497 = 0.0;
for (; (i_61497 < 4.0); (i_61497 = (i_61497 + 1.0))) {
{
Value u_61498 = ({ Value t131385 = get(K_61486, NM(161), SITE(89404)); f62(t131385, 0.35, i_61497, Value(4.0), undefined); });
(void)({ Value t131387 = get(K_61486, NM(167), SITE(89405)); ({ const double t131386 = (0.28 * (1.0 - num(u_61498))); set(t131387, NM(30), Value(t131386), SITE(89406)); t131386; }); });
(void)({ const Value t131388 = P16_61493; ({ const Value t131389[] = {Value((0.1 + (0.15 * std::sin(({ double t131390 = (num(u_61498) * 6.0); (t131390 + i_61497); }))))), Value((1.1 + (num(u_61498) * 1.1))), Value((0.08 + (0.16 * num(u_61498)))), ({ const Value t131391[] = {TX(7082)}; call(t_61491, undefined, t131391, uint32_t(1)); }), Value(false)}; invoke(t131388, NM(267), SITE(89407), t131389, uint32_t(5)); }); });
}
} }
(void)({ const Value t131392 = get(K_61486, NM(167), SITE(89408)); invoke(t131392, NM(40), SITE(89409), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_61487, NM(39), SITE(89410)))) {
{
(void)({ Value t131398 = get(P16_61493, NM(167), SITE(89413)); ({ const Value t131397 = ({ const Value t131393 = K_61486; ({ const Value t131394[] = {({ const Value t131395[] = {Value(7.0), Value((num(({ const Value t131396[] = {get(a2_61487, NM(39), SITE(89411)), Value(1.5), Value(0.22)}; call(G.fitOf_371, undefined, t131396, uint32_t(3)); })) * num(m3_61490)))}; call(G.max8_1550, undefined, t131395, uint32_t(2)); }), Value(700.0)}; invoke(t131393, NM(317), SITE(89412), t131394, uint32_t(2)); }); }); set(t131398, NM(26), t131397, SITE(89414)); t131397; }); });
(void)({ const Value t131399 = TX(11); set(get(P16_61493, NM(167), SITE(89415)), NM(31), t131399, SITE(89416)); t131399; });
(void)({ Value t131402 = get(P16_61493, NM(167), SITE(89417)); ({ const Value t131401 = ({ const Value t131400[] = {TX(1319)}; call(t_61491, undefined, t131400, uint32_t(1)); }); set(t131402, NM(27), t131401, SITE(89418)); t131401; }); });
(void)({ const Value t131403 = get(P16_61493, NM(167), SITE(89419)); ({ const Value t131404[] = {get(a2_61487, NM(39), SITE(89420)), ({ const Value t131405 = P16_61493; ({ const Value t131406[] = {Value(0.0)}; invoke(t131405, NM(122), SITE(89421), t131406, uint32_t(1)); }); }), ({ const Value t131407 = P16_61493; ({ const Value t131408[] = {Value(0.62)}; invoke(t131407, NM(276), SITE(89422), t131408, uint32_t(1)); }); })}; invoke(t131403, NM(33), SITE(89423), t131404, uint32_t(3)); }); });
(void)({ const Value t131409 = TX(13); set(get(P16_61493, NM(167), SITE(89424)), NM(31), t131409, SITE(89425)); t131409; });
}
}
return undefined;
}
// glider 47595
Value w9679(const Call& c) { (void)c;     Value c2_61668 = c[0]; Value x_61669 = c[1]; Value y_61670 = c[2]; Value m3_61671 = c[3]; Value d_61672 = c[4]; Value o_61673 = c[5]; 
double k_61674 = Jmax(num(m3_61671), 0.55);
(void)({ const Value t131774 = ({ const Value t131772 = o_61673; ({ const Value t131773[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t131772, NM(200), SITE(89732), t131773, uint32_t(1)); }); }); set(c2_61668, NM(27), t131774, SITE(89733)); t131774; });
(void)({ const Value t131775 = get(o_61673, NM(274), SITE(89734)); set(c2_61668, NM(185), t131775, SITE(89735)); t131775; });
(void)({ const double t131776 = 0.7; set(c2_61668, NM(189), Value(t131776), SITE(89736)); t131776; });
(void)({ const Value t131777 = c2_61668; invoke(t131777, NM(35), SITE(89737), nullptr, uint32_t(0)); });
(void)({ const Value t131778 = c2_61668; ({ const Value t131779[] = {x_61669, y_61670}; invoke(t131778, NM(207), SITE(89738), t131779, uint32_t(2)); }); });
(void)({ const Value t131780 = c2_61668; ({ const Value t131781[] = {Value((num(d_61672) * k_61674)), Value(k_61674)}; invoke(t131780, NM(182), SITE(89739), t131781, uint32_t(2)); }); });
(void)({ const Value t131782 = c2_61668; invoke(t131782, NM(186), SITE(89740), nullptr, uint32_t(0)); });
(void)({ const Value t131783 = c2_61668; ({ const Value t131784[] = {Value(3.2), Value(0.0)}; invoke(t131783, NM(193), SITE(89741), t131784, uint32_t(2)); }); });
(void)({ const Value t131785 = c2_61668; ({ const Value t131786[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t131785, NM(248), SITE(89742), t131786, uint32_t(4)); }); });
(void)({ const Value t131787 = c2_61668; ({ const Value t131788[] = {Value((-3.6)), Value((-0.1))}; invoke(t131787, NM(192), SITE(89743), t131788, uint32_t(2)); }); });
(void)({ const Value t131789 = c2_61668; ({ const Value t131790[] = {Value((-4.0)), Value((-1.3))}; invoke(t131789, NM(192), SITE(89744), t131790, uint32_t(2)); }); });
(void)({ const Value t131791 = c2_61668; ({ const Value t131792[] = {Value((-3.3)), Value((-1.3))}; invoke(t131791, NM(192), SITE(89745), t131792, uint32_t(2)); }); });
(void)({ const Value t131793 = c2_61668; ({ const Value t131794[] = {Value((-2.9)), Value(0.1)}; invoke(t131793, NM(192), SITE(89746), t131794, uint32_t(2)); }); });
(void)({ const Value t131795 = c2_61668; ({ const Value t131796[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t131795, NM(248), SITE(89747), t131796, uint32_t(4)); }); });
(void)({ const Value t131797 = c2_61668; invoke(t131797, NM(188), SITE(89748), nullptr, uint32_t(0)); });
(void)({ const Value t131798 = c2_61668; invoke(t131798, NM(186), SITE(89749), nullptr, uint32_t(0)); });
double w_61675 = (2.0 + (7.0 * num(({ const Value t131799 = get(o_61673, NM(396), SITE(89750)); truthy(t131799) ? t131799 : Value(0.15); }))));
(void)({ const Value t131800 = c2_61668; ({ const Value t131801[] = {Value(0.9), Value((-0.3))}; invoke(t131800, NM(193), SITE(89751), t131801, uint32_t(2)); }); });
(void)({ const Value t131802 = c2_61668; ({ const Value t131803[] = {Value((0.6 - (w_61675 * 0.15))), Value(((-0.3) - (w_61675 * 0.35)))}; invoke(t131802, NM(192), SITE(89752), t131803, uint32_t(2)); }); });
(void)({ const Value t131804 = c2_61668; ({ const Value t131805[] = {Value(0.0), Value((-0.2))}; invoke(t131804, NM(192), SITE(89753), t131805, uint32_t(2)); }); });
(void)({ const Value t131806 = c2_61668; ({ const Value t131807[] = {Value((0.2 + (w_61675 * 0.1))), Value((w_61675 * 0.28))}; invoke(t131806, NM(192), SITE(89754), t131807, uint32_t(2)); }); });
(void)({ const Value t131808 = c2_61668; invoke(t131808, NM(191), SITE(89755), nullptr, uint32_t(0)); });
(void)({ const Value t131809 = c2_61668; invoke(t131809, NM(188), SITE(89756), nullptr, uint32_t(0)); });
(void)({ const Value t131810 = c2_61668; invoke(t131810, NM(40), SITE(89757), nullptr, uint32_t(0)); });
return undefined;
}
// herds 48780
Value w9718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61905 = c[0]; Value b_61906 = c[1]; 
Value l_61907 = Value(array());
for (Walk t132521(({ const Value t132522 = get(self, NM(945), SITE(90322)); invoke(t132522, NM(1336), SITE(90323), nullptr, uint32_t(0)); })); t132521.next();) { Value g_61908 = t132521.now();
if (truthy(({ const Value t132527 = ({ const Value t132525 = ({ const Value t132523 = get(g_61908, NM(143), SITE(90324)); truthy(t132523) ? t132523 : get(g_61908, NM(1633), SITE(90325)); }); !truthy(t132525) ? t132525 : Value(less(({ Value t132524 = get(g_61908, NM(78), SITE(90326)); add(t132524, get(g_61908, NM(376), SITE(90327))); }), a2_61905, 1)); }); !truthy(t132527) ? t132527 : Value(less(Value(({ Value t132526 = get(g_61908, NM(78), SITE(90328)); (num(t132526) - num(get(g_61908, NM(376), SITE(90329)))); })), b_61906, 0)); }))) {
(void)({ const Value t132528 = l_61907; ({ const Value t132529[] = {made(SHAPE(1565), {get(g_61908, NM(78), SITE(90330)), get(g_61908, NM(376), SITE(90331)), get(g_61908, NM(143), SITE(90332)), get(g_61908, NM(1633), SITE(90333)), Value(true)})}; invoke(t132528, NM(2), SITE(90334), t132529, uint32_t(1)); }); });
}
}
return l_61907;
}
// lane 49238
Value w9824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61996 = c[0]; Value side7_61997 = c[1]; Value l_61998 = c[2]; 
Value q2_61999 = ({ const Value t132709 = get(self, NM(4), SITE(90489)); ({ const Value t132710[] = {s2_61996}; invoke(t132709, NM(154), SITE(90490), t132710, uint32_t(1)); }); });
return (less(l_61998, Value((num((less(side7_61997, Value(0.0), 1) ? get(q2_61999, NM(153), SITE(90491)) : get(q2_61999, NM(270), SITE(90492)))) - 0.98)), 1) ? null : Value((less(side7_61997, Value(0.0), 1) ? (G.LANE_264 * num(l_61998)) : ({ double t132713 = ({ Value t132712 = ({ const Value t132711[] = {q2_61999}; call(G.base_271, undefined, t132711, uint32_t(1)); }); (num(t132712) - G.OURS_265); }); (t132713 + (G.LANE_264 * num(l_61998))); }))));
}
// function 49375
Value w9863(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62056 = num(c.fn->held_()[0]); const Value on13_62082 = c.fn->held_()[1]; const Value w_62054 = c.fn->held_()[2]; const Value near13_62065 = c.fn->held_()[3]; const Value far7_62066 = c.fn->held_()[4]; const Value area5_62062 = c.fn->held_()[5]; const Value free4_62064 = c.fn->held_()[6]; const Value N8_62057 = c.fn->held_()[7]; const bool fresh4_62077 = truthy(c.fn->held_()[8]); const Value D10_62079 = c.fn->held_()[9]; const Value out10_62053 = c.fn->held_()[10];  Value h4_62185 = c[0]; 
double l_62186 = (0.55 + (0.7 * num(({ const Value t133056[] = {Value(0.0)}; call(h4_62185, undefined, t133056, uint32_t(1)); })))); double X_62187 = (S03_62056 + ({ Value t133058 = ({ const Value t133057[] = {Value(1.0)}; call(h4_62185, undefined, t133057, uint32_t(1)); }); (num(t133058) * G.CELL7_1613); }));
if (!truthy(f9859(Value((X_62187 - 3.0)), Value(((X_62187 + l_62186) + 3.0)), free4_62064, N8_62057))) {
return undefined;
}
Value Q6_62188 = ({ const Value t133059 = w_62054; ({ const Value t133060[] = {Value(X_62187)}; invoke(t133059, NM(154), SITE(90667), t133060, uint32_t(1)); }); }); bool all6_62189 = less(get(Q6_62188, NM(539), SITE(90668)), Value(0.5), 0); double n3_62190 = f9845(Value(X_62187), w_62054); double e_62191 = (all6_62189 ? (less(({ const Value t133062[] = {Value(2.0)}; call(h4_62185, undefined, t133062, uint32_t(1)); }), Value(0.3), 0) ? ({ double t133061 = G.LANE_264; (t133061 * (num(get(Q6_62188, NM(153), SITE(90669))) - 0.5)); }) : f9846(Value(X_62187), w_62054)) : ({ double t133063 = G.LANE_264; (t133063 * (num(get(Q6_62188, NM(153), SITE(90670))) - 0.5)); })); double k_62192 = ((num(({ const Value t133064[] = {Value(3.0)}; call(h4_62185, undefined, t133064, uint32_t(1)); })) - 0.5) * 1.4); Value f3_62193 = f9858(({ const Value t133065[] = {Value(4.0)}; call(h4_62185, undefined, t133065, uint32_t(1)); }), fresh4_62077, D10_62079);
(void)({ Value t133066 = listed({listed({Value(X_62187), Value(n3_62190)}), listed({Value((X_62187 + l_62186)), Value(n3_62190)}), listed({Value(((X_62187 + l_62186) + k_62192)), Value(e_62191)}), listed({Value((X_62187 + k_62192)), Value(e_62191)})}); f9842(t133066, f3_62193, made(SHAPE(1578), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_62053); });
return undefined;
}
// function 49548
Value w9889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_62357 = c.fn->held_()[0]; const Value near13_62362 = c.fn->held_()[1]; const Value far7_62363 = c.fn->held_()[2]; const Value dirt2_62364 = c.fn->held_()[3]; const Value area5_62360 = c.fn->held_()[4]; const Value j_62356 = c.fn->held_()[5];  Value h4_62378 = c[0]; Value i_62379 = c[1]; 
Value X_62380 = add(S03_62357, Value(({ Value t133378 = ({ const Value t133377[] = {Value(0.0)}; call(h4_62378, undefined, t133377, uint32_t(1)); }); (num(t133378) * G.CELL7_1613); }))); Value o_62381 = ({ Value t133382 = listed({add(({ const Value t133379[] = {X_62380}; call(near13_62362, undefined, t133379, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t133380[] = {X_62380}; call(far7_62363, undefined, t133380, uint32_t(1)); })) - 0.6))}); element(t133382, double(i32((num(({ const Value t133381[] = {Value(1.0)}; call(h4_62378, undefined, t133381, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t133383[] = {X_62380}; call(dirt2_62364, undefined, t133383, uint32_t(1)); }))) {
{ double e_62382 = 0.0;
for (; (e_62382 < 3.0); (e_62382 = (e_62382 + 1.0))) {
(void)({ const Value t133385[] = {({ const Value t133386 = self; ({ const Value t133387[] = {add(X_62380, Value(({ double t133389 = (e_62382 - 1.0); (t133389 * (0.5 + (1.2 * num(({ const Value t133388[] = {Value(2.0)}; call(h4_62378, undefined, t133388, uint32_t(1)); }))))); }))), add(o_62381, Value(((num(({ const Value t133390 = self; ({ const Value t133391[] = {Value(210.0), add(Value((num(j_62356) * 8.0)), i_62379), Value(e_62382)}; invoke(t133390, NM(209), SITE(90732), t133391, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t133392 = self; ({ const Value t133393[] = {Value(211.0), add(Value((num(j_62356) * 8.0)), i_62379), Value(e_62382)}; invoke(t133392, NM(209), SITE(90733), t133393, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t133395 = ({ double t133394 = (num(j_62356) * 64.0); (t133394 + (num(i_62379) * 4.0)); }); (t133395 + e_62382); }))}; invoke(t133386, NM(1861), SITE(90734), t133387, uint32_t(5)); }); }), Value((truthy(double(i32(e_62382) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(245), {Value(0.3)})}; call(area5_62360, undefined, t133385, uint32_t(3)); });
} }
}
return undefined;
}
// function 49602
Value w9902(const Call& c) { (void)c;   const Value G17_62434 = c.fn->held_()[0];  Value v_62438 = c[0]; Value i_62439 = c[1]; 
return Value(({ double t133499 = (num(v_62438) * 0.45); (t133499 + (num(element(G17_62434, i_62439)) * 0.55)); }));
}
// fb 49712
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value x_62520 = c[0]; Value y_62521 = c[1]; 
return ({ const Value t133597[] = {G.F3_1643, x_62520, y_62521}; call(G.read2_1650, undefined, t133597, uint32_t(3)); });
}
// function 50101
Value w9946(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_62773 = c.fn->held_()[0]; const Value ph_62768 = c.fn->held_()[1]; const Value l_62770 = c.fn->held_()[2];  Value x_62775 = c[0]; Value y_62776 = c[1]; 
Value m3_62777 = ({ const Value t133995[] = {add(Value((num(x_62775) * 0.1)), q0_62773), Value(({ double t133996 = (num(y_62776) * 0.1); (t133996 + (num(ph_62768) * 0.008)); }))}; call(G.fb_1651, undefined, t133995, uint32_t(2)); }); Value m22_62778 = ({ const Value t133997[] = {Value((num(x_62775) * 0.5)), add(Value((num(y_62776) * 0.5)), q0_62773)}; call(G.fb_1651, undefined, t133997, uint32_t(2)); });
double a2_62779 = 0.0;
for (Walk t133998(l_62770); t133998.next();) { const Value t133999 = listOf(t133998.now()); Value cx_62780 = element(t133999, 0.0); Value cy_62781 = element(t133999, 1.0); Value L3_62782 = element(t133999, 2.0); Value w_62783 = element(t133999, 3.0); Value an2_62784 = element(t133999, 4.0); Value bow4_62785 = element(t133999, 5.0); Value k_62786 = element(t133999, 6.0); Value s2_62787 = element(t133999, 7.0); Value fan3_62788 = element(t133999, 8.0);
{
double dx_62789 = (num(x_62775) - num(cx_62780)); double dy_62790 = (num(y_62776) - num(cy_62781)); double c2_62791 = std::cos(num(an2_62784)); double q2_62792 = std::sin(num(an2_62784)); double u_62793 = (((dx_62789 * c2_62791) + (dy_62790 * q2_62792)) / num(L3_62782));
if (((u_62793 < (-1.2)) || (u_62793 > 1.2))) {
continue;
}
double v_62794 = ({ double t134001 = ({ double t134000 = ((((-dx_62789) * q2_62792) + (dy_62790 * c2_62791)) - (((num(bow4_62785) * num(w_62783)) * 1.6) * ((u_62793 * u_62793) - 0.3))); (t134000 + (0.05 * num(m3_62777))); }); (t134001 / (num(w_62783) * (1.0 + (num(fan3_62788) * u_62793)))); });
if (((v_62794 < (-2.4)) || (v_62794 > 2.4))) {
continue;
}
Value th2_62795 = ({ const Value t134002[] = {add(Value((u_62793 * 0.055)), s2_62787), Value(((v_62794 * 0.16) + (num(s2_62787) * 0.7)))}; call(G.fb_1651, undefined, t134002, uint32_t(2)); }); Value t2_62796 = ({ const Value t134003[] = {Value(((u_62793 * 0.08) - num(s2_62787))), Value(((v_62794 * 0.46) + (0.012 * num(m22_62778))))}; call(G.fb_1651, undefined, t134003, uint32_t(2)); }); Value t3_62797 = ({ const Value t134004[] = {add(Value((u_62793 * 0.13)), s2_62787), Value(((v_62794 * 1.05) + (0.02 * num(m22_62778))))}; call(G.fb_1651, undefined, t134004, uint32_t(2)); }); double e_62798 = (std::exp((((-v_62794) * v_62794) * 1.3)) * (1.0 - num(({ const Value t134005[] = {Value(({ double t134006 = (std::fabs(u_62793) + (0.5 * num(th2_62795))); (t134006 + (0.35 * num(m22_62778))); })), Value(0.3), Value(1.0)}; call(G.ease_259, undefined, t134005, uint32_t(3)); }))));
(void)(a2_62779 = ({ double t134012 = a2_62779; (t134012 + ({ double t134011 = (e_62798 * num(k_62786)); (t134011 * num(({ const Value t134007[] = {Value(({ double t134010 = ({ double t134009 = ({ double t134008 = (0.3 + (1.15 * num(th2_62795))); (t134008 + (0.85 * num(t2_62796))); }); (t134009 + (0.5 * num(t3_62797))); }); (t134010 + (0.35 * num(m22_62778))); }))}; call(G.clamp4_256, undefined, t134007, uint32_t(1)); }))); })); }));
}
}
(void)(a2_62779 = (1.0 - std::exp(((-1.7) * a2_62779))));
(void)(G.A_1653 = Value(a2_62779));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.22 * (1.0 - a2_62779))));
return undefined;
}
// function 50165
Value w9954(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62878 = c.fn->held_()[0]; const Value s2_62876 = c.fn->held_()[1]; const Value ph_62874 = c.fn->held_()[2]; const Value s22_62877 = c.fn->held_()[3]; const Value W9_62872 = c.fn->held_()[4];  Value x_62879 = c[0]; Value y_62880 = c[1]; 
double X_62881 = (num(x_62879) - (num(lean5_62878) * (num(y_62880) - 0.5))); Value m3_62882 = ({ const Value t134101[] = {add(Value((X_62881 * 0.55)), s2_62876), Value(({ double t134102 = (num(y_62880) * 0.8); (t134102 + (num(ph_62874) * 0.05)); }))}; call(G.fb_1651, undefined, t134101, uint32_t(2)); }); Value f3_62883 = ({ const Value t134103[] = {add(Value((X_62881 * 1.6)), s22_62877), Value(({ double t134104 = (num(y_62880) * 2.6); (t134104 + (num(ph_62874) * 0.08)); }))}; call(G.fb_1651, undefined, t134103, uint32_t(2)); }); Value g_62884 = ({ const Value t134105[] = {add(Value((X_62881 * 4.2)), s2_62876), Value((num(y_62880) * 5.5))}; call(G.fb_1651, undefined, t134105, uint32_t(2)); }); double u_62885 = (((num(x_62879) / num(W9_62872)) - 0.5) * 2.0); double v_62886 = ((num(y_62880) - 0.48) * 2.0);
(void)(G.A_1653 = ({ const Value t134106[] = {Value(({ double t134108 = ({ double t134107 = (((0.62 - ((0.62 * u_62885) * u_62885)) - ((0.95 * v_62886) * v_62886)) + (1.05 * num(m3_62882))); (t134107 + (0.55 * num(f3_62883))); }); (t134108 + (0.22 * num(g_62884))); })), Value(0.16), Value(0.95)}; call(G.ease_259, undefined, t134106, uint32_t(3)); }));
(void)(G.H2_1654 = Value(({ double t134109 = (0.1 * num(m3_62882)); (t134109 + (0.05 * num(f3_62883))); })));
(void)(G.O_1655 = Value(((0.42 - (0.25 * v_62886)) + (0.3 * num(f3_62883)))));
return undefined;
}
// byHand 50886
Value w9996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63135 = c[0]; Value W9_63136 = c[1]; Value dt_63137 = c[2]; Value here3_63138 = c[3]; 
if ((equal(({ Value t134464; t134464 = ({ const Value t134465 = W9_63136; if (t134465.none()) goto L134463; get(t134465, NM(581), SITE(90997)); }); L134463: t134464; }), TX(7109)) && !truthy(kind3_63135))) {
{
Value e2_63146 = ({ const Value t134466[] = {Value(1.0), ({ const Value t134467[] = {get(get(W9_63136, NM(2957), SITE(90998)), NM(998), SITE(90999)), Value(0.0), Value(0.14)}; call(G.ease_259, undefined, t134467, uint32_t(3)); }), ({ const Value t134468 = get(W9_63136, NM(573), SITE(91000)); !t134468.none() ? t134468 : Value(1.0); })}; call(G.mix3_257, undefined, t134466, uint32_t(3)); });
if (less(e2_63146, Value(1.0), 0)) {
for (Walk t134469(G.OF2_1692); t134469.next();) { Value k_63147 = t134469.now();
(void)({ const Value t134470 = get(get(self, NM(129), SITE(91001)), NM(134), SITE(91002)); const Value t134471 = k_63147; const Value t134472 = element(t134470, t134471); const double t134473 = (num(t134472) * num(e2_63146)); put(t134470, t134471, Value(t134473)); t134473; });
}
}
}
}
Value q2_63139 = ({ const Value t134475 = self; Value t134474 = get(t134475, NM(685), SITE(91003)); if (!truthy(t134474)) { t134474 = made(SHAPE(1601), {Value(0.0), Value(object())}); set(t134475, NM(685), t134474, SITE(91004)); } t134474; }); bool first3_63140 = less(get(self, NM(153), SITE(91005)), Value(2.0), 0); double e_63141 = (first3_63140 ? 1.0 : (1.0 - std::exp(((-num(dt_63137)) / 1.6)))); Value to2_63142 = (truthy(kind3_63135) ? element(G.SKIES_1690, kind3_63135) : null);
(void)({ const Value t134476 = q2_63139; const Value t134478 = get(t134476, NM(81), SITE(91006)); const Value t134479 = add(t134478, Value((({ double t134480 = (truthy(to2_63142) ? 1.0 : 0.0); (t134480 - num(get(q2_63139, NM(81), SITE(91007)))); }) * e_63141))); set(t134476, NM(81), t134479, SITE(91008)); t134479; });
if (less(get(q2_63139, NM(81), SITE(91009)), Value(0.001), 0)) {
{
(void)({ const double t134481 = 0.0; set(q2_63139, NM(81), Value(t134481), SITE(91010)); t134481; });
(void)({ const Value t134482 = Value(object()); set(q2_63139, NM(134), t134482, SITE(91011)); t134482; });
return undefined;
}
}
Value size2_63143 = (truthy(({ const Value t134486 = ({ const Value t134485 = to2_63142; !truthy(t134485) ? t134485 : Value(equal(get(W9_63136, NM(581), SITE(91015)), TX(7109))); }); !truthy(t134486) ? t134486 : Value(less(element(get(to2_63142, NM(167), SITE(91016)), 0.0), Value(0.1), 1)); })) ? ({ const Value t134483[] = {Value((0.25 + ({ double t134484 = (0.75 * num(get(get(W9_63136, NM(2957), SITE(91012)), NM(998), SITE(91013)))); (t134484 / num(element(get(to2_63142, NM(167), SITE(91014)), 0.0))); })))}; call(G.clamp4_256, undefined, t134483, uint32_t(1)); }) : Value(1.0)); double on13_63144 = ({ double t134492 = ({ Value t134489 = get(q2_63139, NM(81), SITE(91017)); (num(t134489) * (1.0 - num(({ const Value t134487[] = {({ const Value t134488 = get(here3_63138, NM(141), SITE(91018)); truthy(t134488) ? t134488 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t134487, uint32_t(3)); })))); }); (t134492 * (1.0 - num(({ const Value t134490[] = {({ const Value t134491 = get(here3_63138, NM(216), SITE(91019)); truthy(t134491) ? t134491 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t134490, uint32_t(3)); })))); }); Value a2_63145 = get(get(self, NM(129), SITE(91020)), NM(134), SITE(91021));
for (Walk t134493(G.OF2_1692); t134493.next();) { Value k_63148 = t134493.now();
{
if (truthy(to2_63142)) {
(void)({ Value t134501 = get(q2_63139, NM(134), SITE(91025)); ({ const Value t134500 = ({ Value t134499 = ({ const Value t134494 = element(get(q2_63139, NM(134), SITE(91022)), k_63148); truthy(t134494) ? t134494 : Value(0.0); }); add(t134499, Value(({ double t134498 = ({ double t134497 = (num(({ const Value t134495 = element(to2_63142, k_63148); truthy(t134495) ? t134495 : Value(0.0); })) * num(size2_63143)); (t134497 - num(({ const Value t134496 = element(get(q2_63139, NM(134), SITE(91023)), k_63148); truthy(t134496) ? t134496 : Value(0.0); }))); }); (t134498 * (less(get(q2_63139, NM(81), SITE(91024)), Value(0.02), 0) ? 1.0 : e_63141)); }))); }); put(t134501, k_63148, t134500); t134500; }); });
}
(void)({ const Value t134504 = ({ const Value t134502[] = {element(a2_63145, k_63148), ({ const Value t134503 = element(get(q2_63139, NM(134), SITE(91026)), k_63148); truthy(t134503) ? t134503 : Value(0.0); }), Value(on13_63144)}; call(G.mix3_257, undefined, t134502, uint32_t(3)); }); put(a2_63145, k_63148, t134504); t134504; });
}
}
return undefined;
}
// mine 51591
Value w10017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_63272 = c[0]; 
for (Keys t134931(G.OWN4_1719); t134931.next();) { Value k_63273 = t134931.now();
if (({ Value t134932 = element(own9_63272, k_63273); !equal(t134932, ({ 0.0; undefined; })); })) {
(void)({ Value t134934 = get(self, NM(133), SITE(91532)); ({ const Value t134933 = element(own9_63272, k_63273); put(t134934, k_63273, t134933); t134933; }); });
}
}
return undefined;
}
// pools 52001
Value w10044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63423 = c[0]; Value b_63424 = c[1]; 
Value pool4_63425 = get(get(self, NM(397), SITE(92178)), NM(1729), SITE(92179)); Value out10_63426 = Value(array());
if ((less(pool4_63425, Value(0.8), 0) || less(({ const Value t135641 = ({ Value t135639; t135639 = ({ const Value t135640 = get(self, NM(1314), SITE(92180)); if (t135640.none()) goto L135638; get(t135640, NM(1310), SITE(92181)); }); L135638: t135639; }); truthy(t135641) ? t135641 : Value(0.0); }), Value(0.5), 1))) {
return out10_63426;
}
{ double i_63427 = std::floor(({ double t135643 = (num(a2_63423) - 8.0); (t135643 / G.CELL8_1733); }));
for (; ({ double t135645 = i_63427; (t135645 <= std::floor(({ Value t135644 = add(b_63424, Value(8.0)); (num(t135644) / G.CELL8_1733); }))); }); (i_63427 = (i_63427 + 1.0))) {
{
Value q2_63428 = ({ const Value t135646 = get(self, NM(2978), SITE(92182)); ({ const Value t135647[] = {Value(i_63427)}; invoke(t135646, NM(203), SITE(92183), t135647, uint32_t(1)); }); });
if (({ Value t135648 = q2_63428; equal(t135648, ({ 0.0; undefined; })); })) {
{
(void)(q2_63428 = ({ const Value t135649 = self; ({ const Value t135650[] = {Value(i_63427)}; invoke(t135649, NM(643), SITE(92184), t135650, uint32_t(1)); }); }));
if (less(get(get(self, NM(2978), SITE(92185)), NM(204), SITE(92186)), Value(400.0), 1)) {
(void)({ const Value t135651 = get(self, NM(2978), SITE(92187)); invoke(t135651, NM(205), SITE(92188), nullptr, uint32_t(0)); });
}
(void)({ const Value t135652 = get(self, NM(2978), SITE(92189)); ({ const Value t135653[] = {Value(i_63427), q2_63428}; invoke(t135652, NM(206), SITE(92190), t135653, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_63428) || less(pool4_63425, get(q2_63428, NM(1246), SITE(92191)), 2)) || less(({ Value t135654 = get(q2_63428, NM(78), SITE(92192)); add(t135654, get(q2_63428, NM(59), SITE(92193))); }), a2_63423, 0)) || less(Value(({ Value t135655 = get(q2_63428, NM(78), SITE(92194)); (num(t135655) - num(get(q2_63428, NM(59), SITE(92195)))); })), b_63424, 1))) {
continue;
}
(void)f1837(q2_63428, pool4_63425, MISSING);
(void)({ const Value t135656 = out10_63426; ({ const Value t135657[] = {q2_63428}; invoke(t135656, NM(2), SITE(92196), t135657, uint32_t(1)); }); });
}
} }
for (Walk t135658(({ const Value t135659 = self; ({ const Value t135660[] = {a2_63423, b_63424}; invoke(t135659, NM(2993), SITE(92197), t135660, uint32_t(2)); }); })); t135658.next();) { Value q2_63429 = t135658.now();
{
(void)f1837(q2_63429, pool4_63425, 0.78);
(void)({ const Value t135661 = out10_63426; ({ const Value t135662[] = {q2_63429}; invoke(t135661, NM(2), SITE(92198), t135662, uint32_t(1)); }); });
}
}
return out10_63426;
}
// when 52269
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63525 = c[0]; 
return Value(({ Value t135881 = ({ const Value t135880[] = {get(q2_63525, NM(159), SITE(92351)), Value(0.45), Value(0.8)}; call(G.ease_259, undefined, t135880, uint32_t(3)); }); (num(t135881) * (1.0 - num(get(q2_63525, NM(278), SITE(92352))))); }));
}
// begin 53309
Value w10156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63988 = c[0]; Value L3_63989 = c[1]; Value time_63990 = c[2]; Value s2_63991 = c[3]; 
Value dt_63992 = (equal(get(self, NM(161), SITE(93536)), null) ? Value(0.0) : ({ const Value t137405[] = {Value((num(time_63990) - num(get(self, NM(161), SITE(93535))))), Value(0.0), Value(0.2)}; call(G.clamp4_256, undefined, t137405, uint32_t(3)); }));
if ((less(dt_63992, Value(0.0), 1) && less(dt_63992, Value(0.2), 0))) {
{
(void)({ const Value t137409 = ({ Value t137408 = ({ const Value t137406 = get(self, NM(1102), SITE(93537)); !t137406.none() ? t137406 : Value((1.0 / 60.0)); }); add(t137408, Value(((num(dt_63992) - num(({ const Value t137407 = get(self, NM(1102), SITE(93538)); !t137407.none() ? t137407 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1102), t137409, SITE(93539)); t137409; });
(void)({ const Value t137412 = ({ const Value t137410[] = {({ Value t137411 = get(self, NM(1044), SITE(93540)); add(t137411, Value(((less(get(self, NM(1102), SITE(93541)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_63992)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_256, undefined, t137410, uint32_t(3)); }); set(self, NM(1044), t137412, SITE(93542)); t137412; });
}
}
(void)({ const Value t137413 = dt_63992; set(self, NM(2483), t137413, SITE(93543)); t137413; });
(void)({ const Value t137414 = time_63990; set(self, NM(161), t137414, SITE(93544)); t137414; });
(void)({ const Value t137415 = s2_63991; set(self, NM(78), t137415, SITE(93545)); t137415; });
(void)({ const Value t137416 = here3_63988; set(self, NM(158), t137416, SITE(93546)); t137416; });
(void)({ const Value t137417 = L3_63989; set(self, NM(198), t137417, SITE(93547)); t137417; });
(void)({ const Value t137418 = self; const Value t137420 = get(t137418, NM(1231), SITE(93548)); const Value t137421 = add(t137420, Value((num(get(here3_63988, NM(307), SITE(93549))) * num(dt_63992)))); set(t137418, NM(1231), t137421, SITE(93550)); t137421; });
(void)({ const Value t137422 = self; const Value t137424 = get(t137422, NM(1723), SITE(93551)); const Value t137425 = add(t137424, Value((num(dt_63992) * (less(get(here3_63988, NM(1039), SITE(93554)), Value(0.5), 1) ? (1.3 + ({ double t137426 = (1.1 * num(get(here3_63988, NM(1039), SITE(93552)))); (t137426 * num(get(here3_63988, NM(1220), SITE(93553)))); })) : 8.5)))); set(t137422, NM(1723), t137425, SITE(93555)); t137425; });
Value day17_63993 = get(L3_63989, NM(298), SITE(93556)); double r_63994 = ({ Value t137427 = get(here3_63988, NM(141), SITE(93557)); (num(t137427) * (1.0 - num(get(here3_63988, NM(1039), SITE(93558))))); }); double sn_63995 = ({ Value t137428 = get(here3_63988, NM(141), SITE(93559)); (num(t137428) * num(get(here3_63988, NM(1039), SITE(93560)))); });
Value heavy_63996 = ({ const Value t137429[] = {here3_63988}; call(G.heavyOf_1773, undefined, t137429, uint32_t(1)); }); Value sand3_63997 = get(here3_63988, NM(216), SITE(93561)); Value fog_63998 = ({ const Value t137430[] = {get(here3_63988, NM(1187), SITE(93562)), Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t137430, uint32_t(3)); });
(void)({ const Value t137431 = heavy_63996; set(self, NM(758), t137431, SITE(93563)); t137431; });
(void)({ const Value t137432 = fog_63998; set(self, NM(987), t137432, SITE(93564)); t137432; });
(void)({ day17_63993; undefined; });
(void)({ r_63994; undefined; });
(void)({ sand3_63997; undefined; });
(void)({ const Value t137433 = get(here3_63988, NM(824), SITE(93565)); set(self, NM(3015), t137433, SITE(93566)); t137433; });
(void)({ const double t137437 = ({ double t137436 = Jpow(num(({ const Value t137434[] = {Value((({ double t137435 = std::fabs(num(get(here3_63988, NM(307), SITE(93567)))); Jmax(t137435, (0.5 * num(get(here3_63988, NM(350), SITE(93568))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_256, undefined, t137434, uint32_t(3)); })), 1.3); (t137436 * (less(get(here3_63988, NM(307), SITE(93569)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2343), Value(t137437), SITE(93570)); t137437; });
(void)({ const double t137438 = sn_63995; set(self, NM(3016), Value(t137438), SITE(93571)); t137438; });
(void)({ const Value t137440 = ({ const Value t137439 = get(here3_63988, NM(1208), SITE(93572)); truthy(t137439) ? t137439 : Value(0.0); }); set(self, NM(1208), t137440, SITE(93573)); t137440; });
{
Value q2_63999 = get(get(get(get(self, NM(4), SITE(93574)), NM(442), SITE(93575)), NM(397), SITE(93576)), NM(287), SITE(93577));
(void)({ const double t137442 = (1.0 + (num(({ const Value t137441[] = {q2_63999, Value(2.0), Value(22.0)}; call(G.ease_259, undefined, t137441, uint32_t(3)); })) * 0.9)); set(self, NM(1454), Value(t137442), SITE(93578)); t137442; });
(void)({ const double t137444 = (1.1 * num(({ const Value t137443[] = {q2_63999, Value(2.0), Value(24.0)}; call(G.ease_259, undefined, t137443, uint32_t(3)); }))); set(self, NM(413), Value(t137444), SITE(93579)); t137444; });
}
{
double a2_64000 = ({ const double t137446 = (-std::cos(num(({ const Value t137445 = get(get(self, NM(927), SITE(93580)), NM(139), SITE(93581)); !t137445.none() ? t137445 : Value(0.0); })))); set(self, NM(922), Value(t137446), SITE(93582)); t137446; }); Value b_64001 = ({ const Value t137447 = get(self, NM(2976), SITE(93583)); !t137447.none() ? t137447 : Value(0.0); });
(void)({ const Value t137450 = add(b_64001, Value(({ double t137449 = ((Jsign(({ const double t137448 = a2_64000; truthy(t137448) ? t137448 : 1.0; })) * Jmax(std::fabs(a2_64000), 0.45)) - num(b_64001)); (t137449 * (truthy(dt_63992) ? (1.0 - std::exp(((-num(dt_63992)) / 2.0))) : 1.0)); }))); set(self, NM(2976), t137450, SITE(93584)); t137450; });
}
(void)({ const Value t137451 = get(self, NM(599), SITE(93585)); ({ const Value t137452[] = {dt_63992, here3_63988}; invoke(t137451, NM(2480), SITE(93586), t137452, uint32_t(2)); }); });
(void)({ const bool t137453 = true; set(self, NM(1316), Value(t137453), SITE(93587)); t137453; });
return undefined;
}
// glow 54363
Value w10238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64957 = c[0]; Value b_64958 = c[1]; Value r_64959 = c[2]; Value c2_64960 = c[3]; Value al_64961 = c[4]; Value t139039 = c[5]; if (t139039.undef()) t139039 = r_64959; Value q2_64962 = t139039; 
(void)f1857(get(self, NM(7), SITE(94938)), a2_64957, b_64958, r_64959, q2_64962, c2_64960, al_64961);
return undefined;
}
// hubclock 54893
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value p_65165 = c[0]; Value d_65166 = c[1]; Value t139720 = c[2]; if (t139720.undef()) t139720 = Value(object()); Value s2_65167 = t139720; 
(void)({ const Value t139721 = p_65165; ({ const Value t139722[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t139723 = p_65165; ({ const Value t139724[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7261)}), listed({Value(0.5), TX(1800)}), listed({Value(1.0), TX(1788)})}; invoke(t139723, NM(271), SITE(95310), t139724, uint32_t(7)); }); })}; invoke(t139721, NM(150), SITE(95311), t139722, uint32_t(4)); }); });
(void)({ const Value t139725 = p_65165; ({ const Value t139726[] = {Value(0.0), Value(0.0), Value(0.14), TX(2537)}; invoke(t139725, NM(150), SITE(95312), t139726, uint32_t(4)); }); });
double h4_65168 = ({ double t139729 = Jmod(num(({ const Value t139727 = d_65166; invoke(t139727, NM(1306), SITE(95313), nullptr, uint32_t(0)); })), 12.0); (t139729 + (num(({ const Value t139728 = d_65166; invoke(t139728, NM(1307), SITE(95314), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_65169 = ({ const Value t139730 = d_65166; invoke(t139730, NM(1307), SITE(95315), nullptr, uint32_t(0)); });
{ double n3_65175 = 0.0;
for (; (n3_65175 < 12.0); (n3_65175 = (n3_65175 + 1.0))) {
(void)({ const Value t139732 = p_65165; ({ const Value t139733[] = {listed({listed({Value((std::sin((({ double t139734 = n3_65175; (t139734 * G.TAU29_1775); }) / 12.0)) * 0.115)), Value((std::cos((({ double t139735 = n3_65175; (t139735 * G.TAU29_1775); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t139736 = n3_65175; (t139736 * G.TAU29_1775); }) / 12.0)) * 0.13)), Value((std::cos((({ double t139737 = n3_65175; (t139737 * G.TAU29_1775); }) / 12.0)) * 0.13))})}), G.INK4_1779, Value(0.008)}; invoke(t139732, NM(210), SITE(95316), t139733, uint32_t(3)); }); });
} }
(void)f10295((h4_65168 / 12.0), 0.07, 0.014, undefined, p_65165);
(void)f10295((num(m3_65169) / 60.0), 0.105, 0.01, undefined, p_65165);
(void)({ double t139738 = (num(get(s2_65167, NM(1856), SITE(95317))) / 60.0); f10295(t139738, 0.11, 0.005, G.RED7_1790, p_65165); });
return undefined;
}
// function 55266
Value w10356(const Call& c) { (void)c;   const double L3_65325 = num(c.fn->held_()[0]); const Value R5_65323 = c.fn->held_()[1]; const bool late3_65326 = truthy(c.fn->held_()[2]);  Value p2_65331 = c[0]; 
{ double a2_65332 = (-0.3);
for (; (a2_65332 < (L3_65325 + 0.4)); (void)(a2_65332 = (a2_65332 + 0.55))) {
(void)({ const Value t140112 = p2_65331; ({ const Value t140113[] = {Value(a2_65332), Value((0.12 + (num(call(R5_65323, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10355(TX(7365), TX(7366), late3_65326), Value(0.0)}; invoke(t140112, NM(150), SITE(95543), t140113, uint32_t(5)); }); });
} }
(void)({ const Value t140114 = p2_65331; ({ const Value t140115[] = {Value(0.0), Value(0.0), Value(L3_65325), Value(0.2), f10355(TX(7367), TX(7368), late3_65326), Value(0.0)}; invoke(t140114, NM(165), SITE(95544), t140115, uint32_t(6)); }); });
for (Walk t140116(listed({listed({Value(0.5), TX(7369), TX(7370)}), listed({Value(1.35), TX(1841), TX(2)}), listed({Value(2.2), TX(4682), TX(7371)})})); t140116.next();) { const Value t140117 = listOf(t140116.now()); Value a2_65333 = element(t140117, 0.0); Value c2_65334 = element(t140117, 1.0); Value t_65335 = element(t140117, 2.0);
(void)({ const Value t140118 = p2_65331; ({ const Value t140119[] = {a2_65333, Value(0.18), Value(function(w10357, "", 1, {c2_65334, t_65335, Value(late3_65326)}, 2))}; invoke(t140118, NM(463), SITE(95545), t140119, uint32_t(3)); }); });
}
(void)({ const Value t140120 = p2_65331; ({ const Value t140121[] = {Value((L3_65325 * 0.56)), Value(0.2), Value(function(w10358, "", 1, {Value(late3_65326)}, 2))}; invoke(t140120, NM(463), SITE(95546), t140121, uint32_t(3)); }); });
(void)({ const Value t140122 = p2_65331; ({ const Value t140123[] = {Value((L3_65325 - 0.75)), Value(0.2), Value(function(w10359, "", 1, {}, 2))}; invoke(t140122, NM(463), SITE(95547), t140123, uint32_t(3)); }); });
{ double a2_65339 = 0.0;
for (; (a2_65339 < L3_65325); (void)(a2_65339 = (a2_65339 + 0.28))) {
{
Value c2_65340 = ({ Value t140125 = listed({TX(7369), TX(4755), TX(4682)}); element(t140125, Jmod(Jround((a2_65339 / 0.28)), 3.0)); });
(void)({ const Value t140126 = p2_65331; ({ const Value t140127[] = {listed({listed({Value(a2_65339), Value((1.52 + (0.05 * std::sin((a2_65339 * 2.0)))))}), listed({Value((a2_65339 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_65339 * 2.0)))))}), listed({Value((a2_65339 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_65339 * 2.0)))))})}), f10355(c2_65340, TX(7372), late3_65326), Value(0.0)}; invoke(t140126, NM(259), SITE(95548), t140127, uint32_t(3)); }); });
}
} }
return undefined;
}
// packed 55421
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value p_65397 = c[0]; Value t140270 = c[1]; if (t140270.undef()) t140270 = Value(0.34); Value w_65398 = t140270; 
(void)({ const Value t140271 = p_65397; ({ const Value t140272[] = {Value(((-num(w_65398)) / 2.0)), Value(0.0), w_65398, Value((num(w_65398) * 0.72)), TX(7380), G.INK5_1848, Value(0.05)}; invoke(t140271, NM(165), SITE(95620), t140272, uint32_t(7)); }); });
(void)({ const Value t140273 = p_65397; ({ const Value t140274[] = {listed({listed({Value(((-num(w_65398)) / 2.0)), Value((num(w_65398) * 0.5))}), listed({Value((num(w_65398) / 2.0)), Value((num(w_65398) * 0.5))})}), TX(7404), Value(0.012)}; invoke(t140273, NM(210), SITE(95621), t140274, uint32_t(3)); }); });
for (Walk t140275(listed({Value((-0.28)), Value(0.28)})); t140275.next();) { Value a2_65399 = t140275.now();
(void)({ const Value t140276 = p_65397; ({ const Value t140277[] = {Value(((num(a2_65399) * num(w_65398)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_65398) * 0.72)), TX(7404), Value(0.0)}; invoke(t140276, NM(165), SITE(95622), t140277, uint32_t(6)); }); });
}
(void)({ const Value t140278 = p_65397; ({ const Value t140279[] = {Value(((-num(w_65398)) * 0.2)), Value((num(w_65398) * 0.16)), Value((num(w_65398) * 0.4)), Value((num(w_65398) * 0.2)), TX(4476), G.INK5_1848, Value(0.004)}; invoke(t140278, NM(165), SITE(95623), t140279, uint32_t(7)); }); });
(void)({ const Value t140280 = p_65397; ({ const Value t140281[] = {TX(7405), Value(0.0), Value((num(w_65398) * 0.2)), Value((num(w_65398) * 0.13)), TX(1732)}; invoke(t140280, NM(160), SITE(95624), t140281, uint32_t(5)); }); });
(void)({ const Value t140282 = p_65397; ({ const Value t140283[] = {glue({TX(278), Value((num(w_65398) * 0.5)), TX(249), Value((num(w_65398) * 0.3)), TX(7406)}), Value(0.0), TX(1822), Value(0.012)}; invoke(t140282, NM(253), SITE(95625), t140283, uint32_t(4)); }); });
return undefined;
}
// function 55439
Value w10377(const Call& c) { (void)c;     Value n3_65401 = c[0]; 
return made(SHAPE(93), {Value((2.44 + (num(n3_65401) * 0.228))), Value(1.02)});
}
// mixc2 56729
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65667 = c[0]; Value b_65668 = c[1]; Value t_65669 = c[2]; 
return listed({({ const Value t140736[] = {element(a2_65667, 0.0), element(b_65668, 0.0), t_65669}; call(G.mix3_257, undefined, t140736, uint32_t(3)); }), ({ const Value t140737[] = {element(a2_65667, 1.0), element(b_65668, 1.0), t_65669}; call(G.mix3_257, undefined, t140737, uint32_t(3)); }), ({ const Value t140738[] = {element(a2_65667, 2.0), element(b_65668, 2.0), t_65669}; call(G.mix3_257, undefined, t140738, uint32_t(3)); })});
}
// row 57906
Value w10494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66052 = c[0]; Value f3_66053 = c[1]; Value i_66054 = c[2]; 
Value r_66055 = element(get(self, NM(778), SITE(96492)), n3_66052); double q2_66056 = double(i32(num(i_66054)) & i32(1023.0));
if (!equal(element(get(r_66055, NM(148), SITE(96493)), q2_66056), i_66054)) {
{
const Value t141612 = listOf(({ const Value t141609 = self; ({ const Value t141610[] = {Value((({ double t141611 = (num(i_66054) * G.STEP7_1985); (t141611 * num(element(G.Z3_1984, n3_66052))); }) / num(f3_66053))), element(G.Z3_1984, n3_66052), add(Value(700.0), n3_66052)}; invoke(t141609, NM(42), SITE(96494), t141610, uint32_t(3)); }); })); Value h4_66057 = element(t141612, 0.0); Value s2_66058 = element(t141612, 1.0);
(void)({ const Value t141613 = i_66054; put(get(r_66055, NM(148), SITE(96495)), Value(q2_66056), t141613); t141613; });
(void)({ const Value t141614 = h4_66057; put(get(r_66055, NM(209), SITE(96496)), Value(q2_66056), t141614); t141614; });
(void)({ const Value t141615 = s2_66058; put(get(r_66055, NM(493), SITE(96497)), Value(q2_66056), t141615); t141615; });
}
}
return Value(q2_66056);
}
// arm3 58123
Value f10518(double x_66215, double y_66216, double a2_66217, double len2_66218, double w_66219, double deep4_66220, Value m3_66213, Value s2_66212) { Globals& G = *now_; 
double x12_66221 = (x_66215 + (std::sin(a2_66217) * len2_66218)); double y12_66222 = (y_66216 + (std::cos(a2_66217) * len2_66218)); double u_66223 = (std::cos(a2_66217) * w_66219); double v_66224 = ((-std::sin(a2_66217)) * w_66219);
(void)({ const Value t141854 = m3_66213; ({ const Value t141855[] = {listed({listed({Value((x_66215 - u_66223)), Value((y_66216 - v_66224))}), listed({Value((x12_66221 - (u_66223 * 0.8))), Value((y12_66222 - (v_66224 * 0.8)))}), listed({Value((x12_66221 + (u_66223 * 0.8))), Value((y12_66222 + (v_66224 * 0.8)))}), listed({Value((x_66215 + u_66223)), Value((y_66216 + v_66224))})})}; invoke(t141854, NM(2), SITE(96653), t141855, uint32_t(1)); }); });
if (!truthy(deep4_66220)) {
{
(void)({ const Value t141856 = m3_66213; ({ const Value t141857[] = {({ const Value t141858[] = {Value(x12_66221), Value((y12_66222 + 0.03)), Value(0.1), add(s2_66212, lengthOf(m3_66213, SITE(96654)))}; call(G.spiky_2012, undefined, t141858, uint32_t(4)); })}; invoke(t141856, NM(2), SITE(96655), t141857, uint32_t(1)); }); });
return undefined;
}
}
double n3_66225 = (2.0 + (less(({ const Value t141859[] = {s2_66212, add(Value(40.0), lengthOf(m3_66213, SITE(96656)))}; call(G.hash_260, undefined, t141859, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_66226 = 0.0;
for (; (i_66226 < n3_66225); (i_66226 = (i_66226 + 1.0))) {
(void)({ double t141864 = ((a2_66217 * 0.4) + ({ double t141862 = (i_66226 - ((n3_66225 - 1.0) / 2.0)); (t141862 * (0.75 + (0.4 * num(({ const Value t141861[] = {s2_66212, add(Value(50.0), lengthOf(m3_66213, SITE(96657)))}; call(G.hash_260, undefined, t141861, uint32_t(2)); }))))); })); f10518(x12_66221, (y12_66222 - 0.02), t141864, (len2_66218 * (0.55 + (0.25 * num(({ const Value t141863[] = {s2_66212, add(Value(60.0), lengthOf(m3_66213, SITE(96658)))}; call(G.hash_260, undefined, t141863, uint32_t(2)); }))))), (w_66219 * 0.75), (deep4_66220 - 1.0), m3_66213, s2_66212); });
} }
return undefined;
}
// shape5 63814
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value X_66928 = c[0]; Value z_66929 = c[1]; Value base10_66930 = c[2]; Value k_66931 = c[3]; Value sd_66932 = c[4]; 
Value n3_66933 = ({ const Value t143736[] = {sd_66932, add(Value(1460.0), k_66931), Value((num(X_66928) / ((num(z_66929) * 0.4) + 160.0)))}; call(G.noise_261, undefined, t143736, uint32_t(3)); }); Value g_66934 = ({ const Value t143737[] = {sd_66932, add(Value(1461.0), k_66931), Value((num(X_66928) / ((num(z_66929) * 0.1) + 40.0)))}; call(G.noise_261, undefined, t143737, uint32_t(3)); }); double off3_66935 = Jmax(0.0, (num(z_66929) - 62.0)); double a2_66936 = ((0.185 * Jmin(off3_66935, 170.0)) + ((1.4 * num(n3_66933)) * Jmin(1.0, (off3_66935 / 60.0)))); double b_66937 = ({ double t143739 = ({ double t143738 = Jmax(0.0, (num(z_66929) - 250.0)); (t143738 * (0.15 + (0.09 * num(n3_66933)))); }); (t143739 + ((0.02 * Jmin(num(z_66929), 900.0)) * num(g_66934))); });
return (less(z_66929, Value(62.0), 0) ? base10_66930 : ({ Value t143740 = add(base10_66930, Value(a2_66936)); add(t143740, Value(Jmin(b_66937, (90.0 + (40.0 * num(n3_66933)))))); }));
}
// rider3 63907
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_67026 = c[0]; Value x_67027 = c[1]; Value y_67028 = c[2]; Value h4_67029 = c[3]; Value lean5_67030 = c[4]; Value col_67031 = c[5]; Value board10_67032 = c[6]; 
const Value t143928 = K_67026; needObject(t143928); Value c2_67033 = get(t143928, NM(167), SITE(97892));
(void)({ const Value t143929 = c2_67033; invoke(t143929, NM(35), SITE(97893), nullptr, uint32_t(0)); });
(void)({ const Value t143930 = c2_67033; ({ const Value t143931[] = {x_67027, y_67028}; invoke(t143930, NM(207), SITE(97894), t143931, uint32_t(2)); }); });
(void)({ const Value t143932 = c2_67033; ({ const Value t143933[] = {Value((num(lean5_67030) * 0.34))}; invoke(t143932, NM(654), SITE(97895), t143933, uint32_t(1)); }); });
(void)({ const Value t143936 = ({ const Value t143934 = K_67026; ({ const Value t143935[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t143934, NM(268), SITE(97896), t143935, uint32_t(2)); }); }); set(c2_67033, NM(185), t143936, SITE(97897)); t143936; });
(void)({ const double t143937 = Jmax(0.8, (num(h4_67029) * 0.055)); set(c2_67033, NM(189), Value(t143937), SITE(97898)); t143937; });
(void)({ const Value t143938 = c2_67033; invoke(t143938, NM(186), SITE(97899), nullptr, uint32_t(0)); });
if (truthy(board10_67032)) {
{
(void)({ const Value t143939 = c2_67033; ({ const Value t143940[] = {Value(((-num(h4_67029)) * 0.42)), Value(0.0)}; invoke(t143939, NM(193), SITE(97900), t143940, uint32_t(2)); }); });
(void)({ const Value t143941 = c2_67033; ({ const Value t143942[] = {Value((num(h4_67029) * 0.42)), Value(0.0)}; invoke(t143941, NM(192), SITE(97901), t143942, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t143943 = c2_67033; ({ const Value t143944[] = {Value(((-num(h4_67029)) * 0.46)), Value(((-num(h4_67029)) * 0.02))}; invoke(t143943, NM(193), SITE(97902), t143944, uint32_t(2)); }); });
(void)({ const Value t143945 = c2_67033; ({ const Value t143946[] = {Value((num(h4_67029) * 0.5)), Value(((-num(h4_67029)) * 0.02))}; invoke(t143945, NM(192), SITE(97903), t143946, uint32_t(2)); }); });
(void)({ const Value t143947 = c2_67033; ({ const Value t143948[] = {Value(((-num(h4_67029)) * 0.34)), Value((num(h4_67029) * 0.05))}; invoke(t143947, NM(193), SITE(97904), t143948, uint32_t(2)); }); });
(void)({ const Value t143949 = c2_67033; ({ const Value t143950[] = {Value((num(h4_67029) * 0.56)), Value((num(h4_67029) * 0.05))}; invoke(t143949, NM(192), SITE(97905), t143950, uint32_t(2)); }); });
}
}
(void)({ const Value t143951 = c2_67033; invoke(t143951, NM(190), SITE(97906), nullptr, uint32_t(0)); });
(void)({ const Value t143956 = ({ const Value t143952 = K_67026; ({ const Value t143953[] = {({ const Value t143954 = get(K_67026, NM(198), SITE(97907)); ({ const Value t143955[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t143954, NM(302), SITE(97908), t143955, uint32_t(1)); }); })}; invoke(t143952, NM(268), SITE(97909), t143953, uint32_t(1)); }); }); set(c2_67033, NM(27), t143956, SITE(97910)); t143956; });
(void)({ const Value t143957 = c2_67033; ({ const Value t143958[] = {Value(((-num(h4_67029)) * 0.1)), Value(((-num(h4_67029)) * 0.45)), Value((num(h4_67029) * 0.2)), Value((num(h4_67029) * 0.45))}; invoke(t143957, NM(46), SITE(97911), t143958, uint32_t(4)); }); });
(void)({ const Value t143959 = col_67031; set(c2_67033, NM(27), t143959, SITE(97912)); t143959; });
(void)({ const Value t143960 = c2_67033; invoke(t143960, NM(186), SITE(97913), nullptr, uint32_t(0)); });
(void)({ const Value t143961 = c2_67033; ({ const Value t143962[] = {Value(0.0), Value(((-num(h4_67029)) * 0.6)), Value((num(h4_67029) * 0.15)), Value((num(h4_67029) * 0.23)), Value((num(lean5_67030) * 0.3)), Value(0.0), Value(G.TAU7_477)}; invoke(t143961, NM(187), SITE(97914), t143962, uint32_t(7)); }); });
(void)({ const Value t143963 = c2_67033; invoke(t143963, NM(188), SITE(97915), nullptr, uint32_t(0)); });
(void)({ const Value t143964 = c2_67033; invoke(t143964, NM(186), SITE(97916), nullptr, uint32_t(0)); });
(void)({ const Value t143965 = c2_67033; ({ const Value t143966[] = {Value(((num(h4_67029) * 0.03) * num(lean5_67030))), Value(((-num(h4_67029)) * 0.9)), Value((num(h4_67029) * 0.1)), Value(0.0), Value(G.TAU7_477)}; invoke(t143965, NM(202), SITE(97917), t143966, uint32_t(5)); }); });
(void)({ const Value t143972 = ({ const Value t143967 = K_67026; ({ const Value t143968[] = {({ const Value t143969 = get(K_67026, NM(198), SITE(97918)); ({ const Value t143970[] = {({ Value t143971 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t143971, double(i32(Jmod((num(h4_67029) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t143969, NM(302), SITE(97919), t143970, uint32_t(1)); }); })}; invoke(t143967, NM(268), SITE(97920), t143968, uint32_t(1)); }); }); set(c2_67033, NM(27), t143972, SITE(97921)); t143972; });
(void)({ const Value t143973 = c2_67033; invoke(t143973, NM(188), SITE(97922), nullptr, uint32_t(0)); });
(void)({ const Value t143974 = c2_67033; invoke(t143974, NM(40), SITE(97923), nullptr, uint32_t(0)); });
return undefined;
}
// people2 66384
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value K_68053 = c[0]; Value i_68054 = c[1]; Value x_68055 = c[2]; Value z_68056 = c[3]; Value seed2_68057 = c[4]; Value t146019 = c[5]; if (t146019.undef()) t146019 = Value(object()); Value o_68058 = t146019; 
return ({ const Value t146020 = K_68053; ({ const Value t146021[] = {add(get(i_68054, NM(78), SITE(99138)), x_68055), z_68056, ({ Obj* t146022 = object(4); copyInto(t146022, ({ const Value t146023 = K_68053; ({ const Value t146024[] = {seed2_68057}; invoke(t146023, NM(384), SITE(99139), t146024, uint32_t(1)); }); })); t146022->put(NM(113), Value((less(({ const Value t146025[] = {seed2_68057, Value(4.0)}; call(G.hash_260, undefined, t146025, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t146022->put(NM(114), ({ Value t146026 = listed({TX(7582), TX(7583), TX(7584)}); element(t146026, Jmod(num(seed2_68057), 3.0)); })); copyInto(t146022, o_68058); Value{t146022}; })}; invoke(t146020, NM(164), SITE(99140), t146021, uint32_t(3)); }); });
}
// ghosttown 66491
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_68111 = c[0]; Value i_68112 = c[1]; Value T5_68113 = c[2]; 
const Value t146269 = T5_68113; needObject(t146269); Value r_68114 = get(t146269, NM(165), SITE(99281)); double n3_68115 = (6.0 + double(i32((num(({ const Value t146270[] = {Value(1.0)}; call(r_68114, undefined, t146270, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_68117 = ({ const Value t146271 = T5_68113; ({ const Value t146272[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t146271, NM(275), SITE(99282), t146272, uint32_t(1)); }); }); Value P16_68118 = ({ const Value t146273[] = {K_68111, get(T5_68113, NM(122), SITE(99283)), add(get(T5_68113, NM(8), SITE(99284)), Value(1.0)), get(T5_68113, NM(270), SITE(99285)), get(T5_68113, NM(49), SITE(99286))}; call(G.pen4_2184, undefined, t146273, uint32_t(5)); });
(void)({ const double t146274 = 0.9; set(get(K_68111, NM(167), SITE(99287)), NM(189), Value(t146274), SITE(99288)); t146274; });
double a2_68119 = ((-n3_68115) * 5.6);
{ double j_68121 = 0.0;
for (; (j_68121 < n3_68115); (j_68121 = (j_68121 + 1.0))) {
{
double w_68122 = (6.0 + (4.0 * num(({ const Value t146276[] = {Value((10.0 + j_68121))}; call(r_68114, undefined, t146276, uint32_t(1)); })))); double h4_68123 = (3.0 + (1.6 * num(({ const Value t146277[] = {Value((20.0 + j_68121))}; call(r_68114, undefined, t146277, uint32_t(1)); })))); double lean5_68124 = ((num(({ const Value t146278[] = {Value((30.0 + j_68121))}; call(r_68114, undefined, t146278, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_68125 = ({ const Value t146279[] = {Value((40.0 + j_68121))}; call(r_68114, undefined, t146279, uint32_t(1)); }); Value f3_68126 = f10898(({ const Value t146280[] = {Value((50.0 + j_68121))}; call(r_68114, undefined, t146280, uint32_t(1)); }), T5_68113);
if ((j_68121 == double(i32(n3_68115) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t146281 = P16_68118; ({ const Value t146282[] = {Value(a2_68119), Value(0.0), Value(7.0), Value(4.0), f3_68126}; invoke(t146281, NM(84), SITE(99289), t146282, uint32_t(5)); }); });
(void)({ const Value t146283 = P16_68118; ({ const Value t146284[] = {listed({listed({Value((a2_68119 - 0.4)), Value(3.9)}), listed({Value((a2_68119 + 3.5)), Value(7.4)}), listed({Value((a2_68119 + 7.4)), Value(3.9)})}), f3_68126}; invoke(t146283, NM(280), SITE(99290), t146284, uint32_t(2)); }); });
(void)({ const Value t146285 = P16_68118; ({ const Value t146286[] = {Value((a2_68119 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_68126}; invoke(t146285, NM(84), SITE(99291), t146286, uint32_t(5)); }); });
(void)({ const Value t146287 = P16_68118; ({ const Value t146288[] = {listed({listed({Value((a2_68119 + 2.2)), Value(9.6)}), listed({Value((a2_68119 + 3.5)), Value(13.6)}), listed({Value((a2_68119 + 4.8)), Value(9.6)})}), ({ const Value t146289 = T5_68113; ({ const Value t146290[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t146289, NM(275), SITE(99292), t146290, uint32_t(1)); }); })}; invoke(t146287, NM(280), SITE(99293), t146288, uint32_t(2)); }); });
(void)({ const Value t146291 = P16_68118; ({ const Value t146292[] = {Value((a2_68119 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_68117}; invoke(t146291, NM(84), SITE(99294), t146292, uint32_t(5)); }); });
(void)({ const Value t146293 = P16_68118; ({ const Value t146294[] = {listed({listed({listed({Value((a2_68119 + 3.5)), Value(13.6)}), listed({Value((a2_68119 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_68119 + 3.1)), Value(14.2)}), listed({Value((a2_68119 + 3.9)), Value(14.2)})})})}; invoke(t146293, NM(281), SITE(99295), t146294, uint32_t(1)); }); });
(void)(a2_68119 = (a2_68119 + 11.0));
continue;
}
}
(void)({ const Value t146295 = P16_68118; ({ const Value t146296[] = {listed({listed({Value(a2_68119), Value(0.0)}), listed({Value((a2_68119 + lean5_68124)), Value(h4_68123)}), listed({Value(((a2_68119 + w_68122) + lean5_68124)), Value(h4_68123)}), listed({Value((a2_68119 + w_68122)), Value(0.0)})}), f3_68126}; invoke(t146295, NM(280), SITE(99296), t146296, uint32_t(2)); }); });
if (less(kind3_68125, Value(0.45), 0)) {
(void)({ const Value t146297 = P16_68118; ({ const Value t146298[] = {listed({listed({Value(((a2_68119 + lean5_68124) - 0.3)), Value((h4_68123 - 0.3))}), listed({Value(((a2_68119 + lean5_68124) - 0.3)), Value((h4_68123 + 2.0))}), listed({Value(((a2_68119 + (w_68122 * 0.5)) + lean5_68124)), Value((h4_68123 + 2.5))}), listed({Value((((a2_68119 + w_68122) + lean5_68124) + 0.3)), Value((h4_68123 + 1.8))}), listed({Value((((a2_68119 + w_68122) + lean5_68124) + 0.3)), Value((h4_68123 - 0.3))})}), f3_68126}; invoke(t146297, NM(280), SITE(99297), t146298, uint32_t(2)); }); });
} else {
{
(void)({ const Value t146299 = P16_68118; ({ const Value t146300[] = {listed({listed({Value(((a2_68119 + lean5_68124) - 0.5)), Value(h4_68123)}), listed({Value(((a2_68119 + (w_68122 * 0.5)) + lean5_68124)), Value((h4_68123 + 2.4))}), listed({Value((((a2_68119 + w_68122) + lean5_68124) + 0.5)), Value(h4_68123)})}), f3_68126}; invoke(t146299, NM(280), SITE(99298), t146300, uint32_t(2)); }); });
if (less(({ const Value t146301[] = {Value((60.0 + j_68121))}; call(r_68114, undefined, t146301, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146302 = P16_68118; ({ const Value t146303[] = {listed({listed({Value(((a2_68119 + (w_68122 * 0.55)) + lean5_68124)), Value((h4_68123 + 0.4))}), listed({Value(((a2_68119 + (w_68122 * 0.6)) + lean5_68124)), Value((h4_68123 + 1.7))}), listed({Value(((a2_68119 + (w_68122 * 0.8)) + lean5_68124)), Value((h4_68123 + 0.6))})}), hole5_68117, Value(false)}; invoke(t146302, NM(280), SITE(99299), t146303, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146304 = P16_68118; ({ const Value t146305[] = {Value((a2_68119 + (w_68122 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_68117}; invoke(t146304, NM(84), SITE(99300), t146305, uint32_t(5)); }); });
(void)({ const Value t146306 = P16_68118; ({ const Value t146307[] = {Value((a2_68119 + (w_68122 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_68117}; invoke(t146306, NM(84), SITE(99301), t146307, uint32_t(5)); }); });
if (less(get(T5_68113, NM(270), SITE(99302)), Value(1.8), 1)) {
{
Value l_68127 = Value(array());
{ double e_68128 = 1.0;
for (; (e_68128 < 6.0); (e_68128 = (e_68128 + 1.0))) {
(void)({ const Value t146309 = l_68127; ({ const Value t146310[] = {listed({listed({Value(({ double t146311 = a2_68119; (t146311 + ((w_68122 * e_68128) / 6.0)); })), Value(0.1)}), listed({Value((({ double t146312 = a2_68119; (t146312 + ((w_68122 * e_68128) / 6.0)); }) + lean5_68124)), Value((h4_68123 - 0.1))})})}; invoke(t146309, NM(2), SITE(99303), t146310, uint32_t(1)); }); });
} }
(void)({ const Value t146313 = P16_68118; ({ const Value t146314[] = {l_68127, ({ const Value t146315 = K_68111; ({ const Value t146316[] = {G.BLACK8_2179, Value(0.16)}; invoke(t146315, NM(268), SITE(99304), t146316, uint32_t(2)); }); }), Value(0.6)}; invoke(t146313, NM(281), SITE(99305), t146314, uint32_t(3)); }); });
(void)({ const Value t146317 = P16_68118; ({ const Value t146318[] = {listed({listed({listed({Value((a2_68119 + (w_68122 * 0.5))), Value(0.9)}), listed({Value((a2_68119 + (w_68122 * 0.82))), Value(2.3)})})}), f3_68126, Value(1.4)}; invoke(t146317, NM(281), SITE(99306), t146318, uint32_t(3)); }); });
}
}
(void)(a2_68119 = ({ double t146320 = a2_68119; (t146320 + ((w_68122 + 1.5) + (4.0 * num(({ const Value t146319[] = {Value((70.0 + j_68121))}; call(r_68114, undefined, t146319, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t146321[] = {Value(3.0)}; call(r_68114, undefined, t146321, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t146322 = P16_68118; ({ const Value t146323[] = {listed({listed({listed({Value((a2_68119 + 3.0)), Value(0.0)}), listed({Value((a2_68119 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_68119 + 7.0)), Value(0.0)}), listed({Value((a2_68119 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_68119 + 3.0)), Value(0.0)}), listed({Value((a2_68119 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_68119 + 7.0)), Value(0.0)}), listed({Value((a2_68119 + 3.6)), Value(7.0)})})})}; invoke(t146322, NM(281), SITE(99307), t146323, uint32_t(1)); }); });
(void)({ const Value t146324 = P16_68118; ({ const Value t146325[] = {Value((a2_68119 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10898(Value(0.5), T5_68113)}; invoke(t146324, NM(84), SITE(99308), t146325, uint32_t(5)); }); });
}
}
(void)({ const Value t146326 = P16_68118; ({ const Value t146327[] = {listed({listed({listed({Value((((-n3_68115) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_68115) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_68115) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_68115) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t146326, NM(281), SITE(99309), t146327, uint32_t(1)); }); });
if ((less(get(get(K_68111, NM(198), SITE(99310)), NM(357), SITE(99311)), Value(0.4), 1) && (Jmod(num(get(i_68112, NM(144), SITE(99312))), 5.0) == 0.0))) {
{
(void)({ Value t146331 = get(K_68111, NM(167), SITE(99314)); ({ const Value t146330 = ({ const Value t146328 = T5_68113; ({ const Value t146329[] = {Value(0.8)}; invoke(t146328, NM(231), SITE(99313), t146329, uint32_t(1)); }); }); set(t146331, NM(27), t146330, SITE(99315)); t146330; }); });
(void)({ const Value t146332 = get(K_68111, NM(167), SITE(99316)); ({ const Value t146333[] = {({ const Value t146334 = P16_68118; ({ const Value t146335[] = {Value((((-n3_68115) * 5.6) + 5.0))}; invoke(t146334, NM(122), SITE(99317), t146335, uint32_t(1)); }); }), ({ const Value t146336 = P16_68118; ({ const Value t146337[] = {Value(1.8)}; invoke(t146336, NM(276), SITE(99318), t146337, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t146332, NM(46), SITE(99319), t146333, uint32_t(4)); }); });
}
}
return undefined;
}
// sweptShop 67483
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value K_68701 = c[0]; Value i_68702 = c[1]; Value B13_68703 = c[2]; Value T5_68704 = c[3]; 
Value P16_68705 = ({ const Value t148200[] = {K_68701, ({ const Value t148201 = B13_68703; ({ const Value t148202[] = {Value(0.0)}; invoke(t148201, NM(122), SITE(100566), t148202, uint32_t(1)); }); }), ({ const Value t148203 = B13_68703; ({ const Value t148204[] = {Value(0.0)}; invoke(t148203, NM(276), SITE(100567), t148204, uint32_t(1)); }); }), get(B13_68703, NM(270), SITE(100568)), get(T5_68704, NM(274), SITE(100569))}; call(G.pen4_2184, undefined, t148200, uint32_t(5)); }); const Value t148205 = K_68701; needObject(t148205); Value c2_68707 = get(t148205, NM(167), SITE(100570)); Value L3_68708 = get(t148205, NM(198), SITE(100571)); Value n3_68709 = ({ const Value t148206 = get(i_68702, NM(65), SITE(100572)); truthy(t148206) ? t148206 : TX(5037); });
(void)({ const double t148207 = 1.0; set(c2_68707, NM(189), Value(t148207), SITE(100573)); t148207; });
(void)({ const Value t148208 = P16_68705; ({ const Value t148209[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f10988(listed({Value(232.0), Value(224.0), Value(204.0)}), K_68701, T5_68704)}; invoke(t148208, NM(84), SITE(100574), t148209, uint32_t(5)); }); });
(void)({ const Value t148210 = T5_68704; ({ const Value t148211[] = {B13_68703}; invoke(t148210, NM(451), SITE(100575), t148211, uint32_t(1)); }); });
(void)({ const Value t148212 = P16_68705; ({ const Value t148213[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f10988(listed({Value(239.0), Value(232.0), Value(216.0)}), K_68701, T5_68704)}; invoke(t148212, NM(84), SITE(100576), t148213, uint32_t(5)); }); });
(void)({ const Value t148214 = P16_68705; ({ const Value t148215[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t148216 = K_68701; ({ const Value t148217[] = {({ const Value t148218 = K_68701; ({ const Value t148219[] = {({ const Value t148220 = T5_68704; ({ const Value t148221[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t148220, NM(797), SITE(100577), t148221, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L3_68708, NM(230), SITE(100578)))))}; invoke(t148218, NM(269), SITE(100579), t148219, uint32_t(3)); }); })}; invoke(t148216, NM(268), SITE(100580), t148217, uint32_t(1)); }); }), Value(false)}; invoke(t148214, NM(84), SITE(100581), t148215, uint32_t(6)); }); });
double size2_68710 = Jmin(0.74, (15.0 / num(lengthOf(n3_68709, SITE(100582)))));
if (less(get(L3_68708, NM(230), SITE(100583)), Value(0.25), 1)) {
(void)({ const Value t148222[] = {K_68701, P16_68705, n3_68709, Value((-1.7)), Value(3.86), Value(size2_68710), get(G.NEON2_2181, NM(1045), SITE(100584)), ({ const Value t148223[] = {K_68701, get(i_68702, NM(144), SITE(100585))}; call(G.flick_2188, undefined, t148223, uint32_t(2)); })}; call(G.neonText_2187, undefined, t148222, uint32_t(8)); });
} else {
(void)({ const Value t148224 = P16_68705; ({ const Value t148225[] = {n3_68709, Value((-1.7)), Value(3.86), Value(size2_68710), f10988(listed({Value(128.0), Value(50.0), Value(36.0)}), K_68701, T5_68704)}; invoke(t148224, NM(39), SITE(100586), t148225, uint32_t(5)); }); });
}
(void)({ const Value t148226 = P16_68705; ({ const Value t148227[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f10988(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68701, T5_68704)}; invoke(t148226, NM(84), SITE(100587), t148227, uint32_t(5)); }); });
(void)({ const Value t148228 = P16_68705; ({ const Value t148229[] = {TX(6971), Value(8.95), Value(0.6), Value(0.56), ({ const Value t148230 = K_68701; ({ const Value t148231[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t148230, NM(268), SITE(100588), t148231, uint32_t(2)); }); })}; invoke(t148228, NM(39), SITE(100589), t148229, uint32_t(5)); }); });
(void)({ const Value t148232 = P16_68705; ({ const Value t148233[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10988(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68701, T5_68704)}; invoke(t148232, NM(84), SITE(100590), t148233, uint32_t(5)); }); });
(void)({ const Value t148234 = P16_68705; ({ const Value t148235[] = {TX(7684), Value(10.35), Value(1.2), Value(0.38), ({ const Value t148236 = K_68701; ({ const Value t148237[] = {G.WHITE10_2177, Value(0.9)}; invoke(t148236, NM(268), SITE(100591), t148237, uint32_t(2)); }); })}; invoke(t148234, NM(39), SITE(100592), t148235, uint32_t(5)); }); });
return undefined;
}
// typeOf 68248
Value w11059(const Call& c) { (void)c;     Value K_69009 = c[0]; Value t_69010 = c[1]; 
return get(({ const Value t148731 = get(K_69009, NM(157), SITE(100835)); ({ const Value t148732[] = {Value((num(({ Value t148733 = get(t_69010, NM(78), SITE(100836)); add(t148733, get(t_69010, NM(76), SITE(100837))); })) / 2.0))}; invoke(t148731, NM(126), SITE(100838), t148732, uint32_t(1)); }); }), NM(128), SITE(100839));
}
// h0 69894
double f11179(double k_69538, double on13_69531, Value t_69530) { 
return (on13_69531 * (7.0 + ({ double t149846 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_69530) * 0.8) + (k_69538 * 0.42)))))); (t149846 * (0.5 + (0.5 * std::sin(((num(t_69530) * 0.27) + (k_69538 * 0.13)))))); })));
}
// L3 70922
Value f11274(Value l_70136, double w_70137, Value k_70138, Value c2_70130, Value x_70132, Value d_70128, double m3_70131, Value y_70133, Value K_70125) { 
(void)({ const Value t151625 = c2_70130; invoke(t151625, NM(186), SITE(102552), nullptr, uint32_t(0)); });
(void)({ const Value t151626 = l_70136; ({ const Value t151627[] = {Value(function(w11275, "", 2, {c2_70130, x_70132, d_70128, Value(m3_70131), y_70133}, 2))}; invoke(t151626, NM(21), SITE(102553), t151627, uint32_t(1)); }); });
(void)({ const double t151628 = w_70137; set(c2_70130, NM(189), Value(t151628), SITE(102554)); t151628; });
(void)({ const Value t151633 = ({ const Value t151629 = K_70125; ({ const Value t151630[] = {({ const Value t151631 = get(K_70125, NM(198), SITE(102555)); ({ const Value t151632[] = {k_70138}; invoke(t151631, NM(302), SITE(102556), t151632, uint32_t(1)); }); })}; invoke(t151629, NM(268), SITE(102557), t151630, uint32_t(1)); }); }); set(c2_70130, NM(185), t151633, SITE(102558)); t151633; });
(void)({ const Value t151634 = c2_70130; invoke(t151634, NM(190), SITE(102559), nullptr, uint32_t(0)); });
return undefined;
}
// orecarts 71829
Value w11388(const Call& c) { (void)c;     Value K_70733 = c[0]; Value q2_70734 = c[1]; Value T5_70735 = c[2]; 
Value P16_70736 = f140(K_70733, T5_70735, undefined);
(void)({ const Value t153002 = P16_70736; ({ const Value t153003[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t153002, NM(281), SITE(103447), t153003, uint32_t(3)); }); });
{ double e_70737 = 0.0;
for (; (e_70737 < 3.0); (e_70737 = (e_70737 + 1.0))) {
{
double a2_70738 = ((-2.8) + (e_70737 * 2.3));
(void)({ const Value t153005 = P16_70736; ({ const Value t153006[] = {listed({listed({Value((a2_70738 - 0.9)), Value(0.5)}), listed({Value((a2_70738 - 1.0)), Value(1.4)}), listed({Value((a2_70738 + 1.0)), Value(1.4)}), listed({Value((a2_70738 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t153005, NM(280), SITE(103448), t153006, uint32_t(2)); }); });
(void)({ const Value t153007 = P16_70736; ({ const Value t153008[] = {listed({listed({Value((a2_70738 - 0.9)), Value(1.4)}), listed({Value((a2_70738 - 0.3)), Value(1.8)}), listed({Value((a2_70738 + 0.5)), Value(1.7)}), listed({Value((a2_70738 + 0.9)), Value(1.4)})}), ({ Value t153009 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t153009, e_70737); })}; invoke(t153007, NM(280), SITE(103449), t153008, uint32_t(2)); }); });
for (Walk t153010(listed({Value((-0.5)), Value(0.5)})); t153010.next();) { Value b_70739 = t153010.now();
(void)({ const Value t153011 = P16_70736; ({ const Value t153012[] = {add(Value(a2_70738), b_70739), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t153011, NM(267), SITE(103450), t153012, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// swather 71964
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70827 = c[0]; Value q2_70828 = c[1]; Value T5_70829 = c[2]; 
Value g_70830 = ({ const Value t153223[] = {K_70827, Value(150.0), Value(1.9), Value((num(({ const Value t153224 = T5_70829; ({ const Value t153225[] = {Value(1.0)}; invoke(t153224, NM(165), SITE(103583), t153225, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t153223, uint32_t(4)); }); Value d_70831 = ({ const Value t153226 = get(g_70830, NM(152), SITE(103584)); truthy(t153226) ? t153226 : Value(1.0); }); Value X_70832 = ({ Value t153227 = get(q2_70828, NM(78), SITE(103585)); add(t153227, get(g_70830, NM(7), SITE(103586))); }); const Value t153230 = listOf(({ const Value t153228 = T5_70829; ({ const Value t153229[] = {X_70832}; invoke(t153228, NM(54), SITE(103587), t153229, uint32_t(1)); }); })); Value x_70833 = element(t153230, 0.0); Value y_70834 = element(t153230, 1.0); Value P16_70835 = ({ Value t153232 = ({ Obj* t153231 = object(3); copyInto(t153231, T5_70829); t153231->put(NM(7), x_70833); t153231->put(NM(8), y_70834); Value{t153231}; }); f140(K_70827, t153232, made(SHAPE(231), {d_70831})); });
(void)({ const Value t153233 = T5_70829; ({ const Value t153234[] = {x_70833, y_70834, Value(3.0)}; invoke(t153233, NM(346), SITE(103588), t153234, uint32_t(3)); }); });
(void)({ const Value t153235 = P16_70835; ({ const Value t153236[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t153235, NM(84), SITE(103589), t153236, uint32_t(5)); }); });
(void)({ const Value t153237 = P16_70835; ({ const Value t153238[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t153237, NM(84), SITE(103590), t153238, uint32_t(5)); }); });
(void)({ const Value t153239 = P16_70835; ({ const Value t153240[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t153239, NM(84), SITE(103591), t153240, uint32_t(5)); }); });
(void)({ const Value t153241 = P16_70835; ({ const Value t153242[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153241, NM(267), SITE(103592), t153242, uint32_t(4)); }); });
(void)({ const Value t153243 = P16_70835; ({ const Value t153244[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153243, NM(267), SITE(103593), t153244, uint32_t(4)); }); });
(void)({ const Value t153245 = P16_70835; ({ const Value t153246[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t153245, NM(84), SITE(103594), t153246, uint32_t(5)); }); });
double w_70836 = (num(get(K_70827, NM(161), SITE(103595))) * 3.0);
(void)({ const Value t153247 = P16_70835; ({ const Value t153248[] = {({ const Value t153249 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153250[] = {Value(function(w11404, "", 1, {Value(w_70836)}, 2))}; invoke(t153249, NM(16), SITE(103596), t153250, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t153247, NM(281), SITE(103597), t153248, uint32_t(3)); }); });
return undefined;
}
// function 72653
Value w11470(const Call& c) { (void)c;     Value __71276 = c[0]; Value e_71277 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_71277) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_71277) * 1.8))), Value(1.05)})});
}
// function 72697
Value w11475(const Call& c) { (void)c;   const double a2_71307 = num(c.fn->held_()[0]); const double w_71308 = num(c.fn->held_()[1]);  Value __71310 = c[0]; Value e_71311 = c[1]; 
return listed({listed({Value(a2_71307), Value((3.0 + (num(e_71311) * 0.5)))}), listed({Value((a2_71307 + w_71308)), Value((3.0 + (num(e_71311) * 0.5)))})});
}
// day10 73717
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value K_71684 = c[0]; Value s2_71685 = c[1]; Value t155139 = c[2]; if (t155139.undef()) t155139 = Value((-0.6)); Value c2_71686 = t155139; 
return Value((1.0 - num(({ const Value t155140 = get(K_71684, NM(198), SITE(104643)); ({ const Value t155141[] = {({ const Value t155142[] = {s2_71685, Value(771.0)}; call(G.hash_260, undefined, t155142, uint32_t(2)); }), add(c2_71686, Value(1.3)), Value((num(c2_71686) - 1.7)), Value(1.0)}; invoke(t155140, NM(81), SITE(104644), t155141, uint32_t(4)); }); }))));
}
// function 74773
Value w11716(const Call& c) { (void)c;   const Value T5_72392 = c.fn->held_()[0]; const Value K_72390 = c.fn->held_()[1]; const Value i_72391 = c.fn->held_()[2];   
return f11713(listed({listed({TX(1499), Value((-27.0)), Value(1.0)}), listed({TX(1500), Value((-22.0)), Value(1.0)}), listed({TX(1689), Value(22.0), Value((-1.0))}), listed({TX(1689), Value(25.0), Value((-1.0))}), listed({TX(1689), Value(29.0), Value((-1.0))}), listed({TX(8125), Value(12.0), Value((-1.0))}), listed({TX(8125), Value(14.5), Value((-1.0))}), listed({TX(1688), Value(36.0), Value((-1.0))}), listed({TX(8124), Value((-13.0)), Value(1.0)}), listed({TX(8124), Value((-10.0)), Value(1.0)}), listed({TX(1223), Value(3.0), Value(1.0)}), listed({TX(1225), Value((-38.0)), Value(1.0)})}), T5_72392, K_72390, i_72391);
}
// function 75814
Value w11789(const Call& c) { (void)c;   const double y_72830 = num(c.fn->held_()[0]);  Value a2_72844 = c[0]; 
return listed({listed({Value((num(a2_72844) * 0.62)), Value((y_72830 + 2.7))}), listed({Value((num(a2_72844) * 1.08)), Value(y_72830)})});
}
// function 76640
Value w11905(const Call& c) { (void)c;   const Value P16_73227 = c.fn->held_()[0];  const Value t159478 = listOf(c[0]); Value x_73235 = element(t159478, 0.0); Value y_73236 = element(t159478, 1.0); 
return listed({({ const Value t159479 = P16_73227; ({ const Value t159480[] = {x_73235}; invoke(t159479, NM(122), SITE(107429), t159480, uint32_t(1)); }); }), ({ const Value t159481 = P16_73227; ({ const Value t159482[] = {y_73236}; invoke(t159481, NM(276), SITE(107430), t159482, uint32_t(1)); }); })});
}
// banana2 76745
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73337 = c[0]; 
Value m3_73338 = Value(array()); double n3_73339 = (2.0 + double(i32((num(({ const Value t159625[] = {s2_73337, Value(1.0)}; call(G.hash_260, undefined, t159625, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_73341 = 0.0;
for (; (q2_73341 < n3_73339); (q2_73341 = (q2_73341 + 1.0))) {
{
double x_73342 = ((q2_73341 - ((n3_73339 - 1.0) / 2.0)) * 0.3); double h4_73343 = (0.42 + (0.16 * num(({ const Value t159627[] = {s2_73337, Value(q2_73341), Value(2.0)}; call(G.hash_260, undefined, t159627, uint32_t(3)); }))));
(void)({ const Value t159628 = m3_73338; ({ const Value t159629[] = {({ const Value t159630[] = {Value((x_73342 * 0.7)), Value(0.0), Value(x_73342), Value(h4_73343), Value(0.05), Value(0.035)}; call(G.stick3_2543, undefined, t159630, uint32_t(6)); })}; invoke(t159628, NM(2), SITE(107492), t159629, uint32_t(1)); }); });
{ double i_73344 = 0.0;
for (; (i_73344 < 6.0); (i_73344 = (i_73344 + 1.0))) {
{
Value a2_73345 = ({ Value t159634 = ({ const Value t159632[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_73344 / 5.0))}; call(G.mix3_257, undefined, t159632, uint32_t(3)); }); add(t159634, Value((0.2 * (num(({ const Value t159633[] = {s2_73337, Value(q2_73341), Value(i_73344)}; call(G.hash_260, undefined, t159633, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159635 = m3_73338; ({ const Value t159636[] = {({ const Value t159637[] = {Value(x_73342), Value(h4_73343), a2_73345, Value((0.42 + (0.12 * num(({ const Value t159638[] = {s2_73337, Value(i_73344), Value((q2_73341 + 5.0))}; call(G.hash_260, undefined, t159638, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_73345)))))), Value(0.1), Value(0.0)}; call(G.frond_2547, undefined, t159637, uint32_t(7)); })}; invoke(t159635, NM(2), SITE(107493), t159636, uint32_t(1)); }); });
}
} }
}
} }
Value g_73340 = ({ const Value t159639[] = {m3_73338}; call(G.many3_2542, undefined, t159639, uint32_t(1)); });
(void)({ const Value t159640 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_73340, NM(368), t159640, SITE(107494)); t159640; });
return g_73340;
}
// jungle 76775
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73361 = c[0]; 
double lean5_73362 = ((num(({ const Value t159664[] = {s2_73361, Value(1.0)}; call(G.hash_260, undefined, t159664, uint32_t(2)); })) - 0.5) * 0.16); Value m3_73363 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f11925(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_73363, s2_73361, lean5_73362);
(void)f11925(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_73363, s2_73361, lean5_73362);
(void)f11925(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_73363, s2_73361, lean5_73362);
(void)f11925(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_73363, s2_73361, lean5_73362);
if (less(({ const Value t159665[] = {s2_73361, Value(2.0)}; call(G.hash_260, undefined, t159665, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t159666 = m3_73363; ({ const Value t159667[] = {({ const Value t159668[] = {Value((num(s2_73361) * 5.0)), Value(((lean5_73362 * 0.6) + ((num(({ const Value t159669[] = {s2_73361, Value(3.0)}; call(G.hash_260, undefined, t159669, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2546, undefined, t159668, uint32_t(7)); })}; invoke(t159666, NM(2), SITE(107500), t159667, uint32_t(1)); }); });
}
Value bark2_73365 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_73366 = Value(array());
{ double i_73376 = 0.0;
for (; (i_73376 < 3.0); (i_73376 = (i_73376 + 1.0))) {
{
double x_73377 = ((num(({ const Value t159671[] = {s2_73361, Value((30.0 + i_73376))}; call(G.hash_260, undefined, t159671, uint32_t(2)); })) - 0.5) * 0.56); double y02_73378 = 0.42;
(void)({ const Value t159672 = ropes_73366; ({ const Value t159673[] = {({ const Value t159674[] = {Value(x_73377), Value(y02_73378), Value((x_73377 + (0.02 * (num(({ const Value t159675[] = {s2_73361, Value((40.0 + i_73376))}; call(G.hash_260, undefined, t159675, uint32_t(2)); })) - 0.5)))), Value(((y02_73378 - 0.1) - (0.2 * num(({ const Value t159676[] = {s2_73361, Value((50.0 + i_73376))}; call(G.hash_260, undefined, t159676, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2543, undefined, t159674, uint32_t(5)); })}; invoke(t159672, NM(2), SITE(107501), t159673, uint32_t(1)); }); });
}
} }
Value g_73367 = ({ const Value t159677[] = {({ Arr* t159678 = array(2); spread(t159678, m3_73363); spread(t159678, ropes_73366); Value{t159678}; })}; call(G.many3_2542, undefined, t159677, uint32_t(1)); });
(void)({ const Value t159680 = ({ const Value t159679[] = {m3_73363}; call(G.many3_2542, undefined, t159679, uint32_t(1)); }); set(g_73367, NM(1869), t159680, SITE(107502)); t159680; });
(void)({ const Value t159682 = ({ const Value t159681 = bark2_73365; set(get(g_73367, NM(1869), SITE(107503)), NM(236), t159681, SITE(107504)); t159681; }); set(g_73367, NM(236), t159682, SITE(107505)); t159682; });
(void)({ const double t159683 = 24.0; set(g_73367, NM(1462), Value(t159683), SITE(107506)); t159683; });
(void)({ const Value t159684 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_73367, NM(368), t159684, SITE(107507)); t159684; });
return g_73367;
}
// taro 76904
Value w11945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159834[] = {Value(5.0), G.taro_2555}; call(G.set7_2540, undefined, t159834, uint32_t(2)); });
}
// chir 76904
Value w11947(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159836[] = {Value(6.0), ({ const Value t159837[] = {G.chir_2557}; call(G.mid3_2561, undefined, t159837, uint32_t(1)); })}; call(G.set7_2540, undefined, t159836, uint32_t(2)); });
}
// spirit 78378
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_74131 = c[0]; Value q2_74132 = c[1]; Value T5_74133 = c[2]; 
const Value t161908 = T5_74133; needObject(t161908); Value m3_74134 = get(t161908, NM(270), SITE(108897)); Value P16_74135 = ({ const Value t161909[] = {K_74131, get(T5_74133, NM(7), SITE(108898)), get(T5_74133, NM(8), SITE(108899)), m3_74134, get(T5_74133, NM(274), SITE(108900))}; call(G.pen5_2532, undefined, t161909, uint32_t(5)); }); Value f3_74136 = get(T5_74133, NM(188), SITE(108901)); const Value t161910 = K_74131; needObject(t161910); Value c2_74137 = get(t161910, NM(167), SITE(108902)); Value time_74138 = get(t161910, NM(161), SITE(108903));
(void)({ const Value t161911 = T5_74133; ({ const Value t161912[] = {get(T5_74133, NM(7), SITE(108904)), get(T5_74133, NM(8), SITE(108905)), Value(0.7)}; invoke(t161911, NM(346), SITE(108906), t161912, uint32_t(3)); }); });
(void)({ const double t161913 = 0.9; set(c2_74137, NM(189), Value(t161913), SITE(108907)); t161913; });
(void)({ const Value t161914 = P16_74135; ({ const Value t161915[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t161916[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_74136, undefined, t161916, uint32_t(1)); })}; invoke(t161914, NM(84), SITE(108908), t161915, uint32_t(5)); }); });
(void)({ const Value t161917 = P16_74135; ({ const Value t161918[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t161919[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_74136, undefined, t161919, uint32_t(1)); })}; invoke(t161917, NM(84), SITE(108909), t161918, uint32_t(5)); }); });
(void)({ const Value t161920 = P16_74135; ({ const Value t161921[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t161922[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_74136, undefined, t161922, uint32_t(1)); })}; invoke(t161920, NM(84), SITE(108910), t161921, uint32_t(5)); }); });
(void)({ const Value t161923 = P16_74135; ({ const Value t161924[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t161925 = K_74131; ({ const Value t161926[] = {({ const Value t161927 = K_74131; ({ const Value t161928[] = {({ const Value t161929 = get(K_74131, NM(198), SITE(108911)); ({ const Value t161930[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t161929, NM(302), SITE(108912), t161930, uint32_t(1)); }); }), G.WARM14_2523, Value((0.8 * num(get(get(K_74131, NM(198), SITE(108913)), NM(230), SITE(108914)))))}; invoke(t161927, NM(269), SITE(108915), t161928, uint32_t(3)); }); })}; invoke(t161925, NM(268), SITE(108916), t161926, uint32_t(1)); }); })}; invoke(t161923, NM(84), SITE(108917), t161924, uint32_t(5)); }); });
(void)({ const Value t161931 = P16_74135; ({ const Value t161932[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t161933[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_74136, undefined, t161933, uint32_t(1)); })}; invoke(t161931, NM(518), SITE(108918), t161932, uint32_t(2)); }); });
(void)({ const Value t161934 = P16_74135; ({ const Value t161935[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t161936[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_74136, undefined, t161936, uint32_t(1)); })}; invoke(t161934, NM(518), SITE(108919), t161935, uint32_t(3)); }); });
(void)({ const Value t161937 = P16_74135; ({ const Value t161938[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t161939[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_74136, undefined, t161939, uint32_t(1)); }), Value(false)}; invoke(t161937, NM(267), SITE(108920), t161938, uint32_t(5)); }); });
if (less(get(get(K_74131, NM(198), SITE(108921)), NM(230), SITE(108922)), Value(0.01), 1)) {
(void)({ const Value t161940[] = {K_74131, ({ const Value t161941 = P16_74135; ({ const Value t161942[] = {Value(0.0)}; invoke(t161941, NM(122), SITE(108923), t161942, uint32_t(1)); }); }), ({ const Value t161943 = P16_74135; ({ const Value t161944[] = {Value(1.6)}; invoke(t161943, NM(276), SITE(108924), t161944, uint32_t(1)); }); }), Value((1.6 * num(m3_74134))), G.WARM14_2523, Value((0.4 * num(get(get(K_74131, NM(198), SITE(108925)), NM(230), SITE(108926)))))}; call(G.glow3_2533, undefined, t161940, uint32_t(6)); });
}
{ double e_74139 = 0.0;
for (; (e_74139 < 3.0); (e_74139 = (e_74139 + 1.0))) {
{
Value u_74140 = f62(time_74138, 0.2, e_74139, Value(3.0), undefined);
(void)({ Value t161953 = ({ const Value t161946 = P16_74135; ({ const Value t161947[] = {Value((0.55 + (std::sin(({ double t161948 = (num(u_74140) * 6.0); (t161948 + e_74139); })) * 0.1)))}; invoke(t161946, NM(122), SITE(108927), t161947, uint32_t(1)); }); }); Value t161954 = ({ const Value t161949 = P16_74135; ({ const Value t161950[] = {Value((1.4 + (num(u_74140) * 1.5)))}; invoke(t161949, NM(276), SITE(108928), t161950, uint32_t(1)); }); }); double t161955 = ((0.05 + (num(u_74140) * 0.18)) * num(m3_74134)); Value t161956 = ({ const Value t161951 = K_74131; ({ const Value t161952[] = {get(get(K_74131, NM(198), SITE(108929)), NM(308), SITE(108930)), G.WHITE13_2522, Value(0.3)}; invoke(t161951, NM(269), SITE(108931), t161952, uint32_t(3)); }); }); double t161957 = (0.3 * (1.0 - num(u_74140))); f70(c2_74137, t161953, t161954, t161955, t161956, Value(t161957), Value(e_74139)); });
}
} }
return undefined;
}
// washing 78620
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_74334 = c[0]; Value q2_74335 = c[1]; Value T5_74336 = c[2]; 
Value P16_74337 = ({ const Value t162445[] = {K_74334, get(T5_74336, NM(7), SITE(109284)), get(T5_74336, NM(8), SITE(109285)), get(T5_74336, NM(270), SITE(109286)), get(T5_74336, NM(274), SITE(109287))}; call(G.pen5_2532, undefined, t162445, uint32_t(5)); });
(void)({ const double t162446 = 0.9; set(get(K_74334, NM(167), SITE(109288)), NM(189), Value(t162446), SITE(109289)); t162446; });
(void)({ const Value t162447[] = {K_74334, P16_74337, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t162448 = T5_74336; ({ const Value t162449[] = {Value(1.0)}; invoke(t162448, NM(165), SITE(109290), t162449, uint32_t(1)); }); }))))), Value(1.9), get(q2_74335, NM(148), SITE(109291)), get(T5_74336, NM(188), SITE(109292))}; call(G.washing_2583, undefined, t162447, uint32_t(7)); });
if (less(({ const Value t162450 = T5_74336; ({ const Value t162451[] = {Value(2.0)}; invoke(t162450, NM(165), SITE(109293), t162451, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t162452 = K_74334; ({ const Value t162453[] = {Value((num(get(q2_74335, NM(78), SITE(109294))) - 3.8)), get(q2_74335, NM(146), SITE(109295)), ({ Obj* t162454 = object(3); copyInto(t162454, ({ const Value t162455 = K_74334; ({ const Value t162456[] = {get(q2_74335, NM(148), SITE(109296))}; invoke(t162455, NM(384), SITE(109297), t162456, uint32_t(1)); }); })); t162454->put(NM(151), TX(968)); t162454->put(NM(152), Value(1.0)); Value{t162454}; })}; invoke(t162452, NM(164), SITE(109298), t162453, uint32_t(3)); }); });
}
return undefined;
}
// function 80225
Value w12132(const Call& c) { (void)c;     Value __74921 = c[0]; Value e_74922 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_74922) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_74922) * 4.05))), Value(16.4)})});
}
// tinlake 80408
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value K_75057 = c[0]; Value i_75058 = c[1]; Value T5_75059 = c[2]; 
const Value t164543 = K_75057; needObject(t164543); Value c2_75060 = get(t164543, NM(167), SITE(110583)); Value L3_75061 = get(t164543, NM(198), SITE(110584)); Value css12_75062 = get(t164543, NM(268), SITE(110585)); Value mixc17_75063 = get(t164543, NM(269), SITE(110586)); const Value t164544 = T5_75059; needObject(t164544); Value r_75064 = get(t164544, NM(165), SITE(110587)); Value X_75065 = get(i_75058, NM(78), SITE(110588)); double zf_75066 = 118.0; double zn_75067 = 57.0; Value H6_75068 = ({ const Value t164545 = get(K_75057, NM(79), SITE(110589)); ({ const Value t164546[] = {X_75065, Value(72.0)}; invoke(t164545, NM(54), SITE(110590), t164546, uint32_t(2)); }); }); Value sd_75069 = get(get(K_75057, NM(157), SITE(110591)), NM(144), SITE(110592)); Value pale2_75072 = ({ const Value t164547 = T5_75059; ({ const Value t164548[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t164547, NM(275), SITE(110593), t164548, uint32_t(1)); }); }); Value y02_75073 = element(f12152(0.0, Value(zf_75066), K_75057, X_75065, H6_75068), 1.0); Value y12_75074 = element(f12152(0.0, Value(zn_75067), K_75057, X_75065, H6_75068), 1.0); double m3_75075 = ({ Value t164549 = get(K_75057, NM(208), SITE(110594)); (num(t164549) / num(add(Value(zf_75066), get(K_75057, NM(319), SITE(110595))))); });
{
Value Q6_75091 = ({ const Value t164550[] = {K_75057, ({ const Value t164551 = K_75057; ({ const Value t164552[] = {X_75065, Value(zf_75066)}; invoke(t164551, NM(328), SITE(110596), t164552, uint32_t(2)); }); }), y02_75073, Value(m3_75075), get(T5_75059, NM(49), SITE(110597))}; call(G.pen5_2532, undefined, t164550, uint32_t(5)); });
(void)({ const double t164553 = 0.8; set(c2_75060, NM(189), Value(t164553), SITE(110598)); t164553; });
for (Walk t164554(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t164554.next();) { const Value t164555 = listOf(t164554.now()); Value a2_75092 = element(t164555, 0.0); Value w_75093 = element(t164555, 1.0); Value h4_75094 = element(t164555, 2.0);
{
double h1_75095 = (num(h4_75094) * (0.7 + (0.5 * num(({ const Value t164556[] = {add(a2_75092, Value(90.0))}; call(r_75064, undefined, t164556, uint32_t(1)); })))));
(void)({ const Value t164557 = Q6_75091; ({ const Value t164558[] = {listed({listed({Value((num(a2_75092) - num(w_75093))), Value((-1.0))}), listed({Value((num(a2_75092) - (num(w_75093) * 0.3))), Value((h1_75095 * 0.8))}), listed({a2_75092, Value(h1_75095)}), listed({add(a2_75092, Value((num(w_75093) * 0.4))), Value((h1_75095 * 0.7))}), listed({add(a2_75092, w_75093), Value((-1.0))})}), pale2_75072}; invoke(t164557, NM(280), SITE(110599), t164558, uint32_t(2)); }); });
(void)({ const Value t164559 = Q6_75091; ({ const Value t164560[] = {listed({listed({a2_75092, Value(h1_75095)}), listed({add(a2_75092, Value((num(w_75093) * 0.4))), Value((h1_75095 * 0.7))}), listed({add(a2_75092, w_75093), Value((-1.0))}), listed({add(a2_75092, Value((num(w_75093) * 0.3))), Value((-1.0))}), listed({add(a2_75092, Value((num(w_75093) * 0.16))), Value((h1_75095 * 0.5))})}), ({ const Value t164561[] = {K_75057, Value(0.1)}; call(G.shade5_2609, undefined, t164561, uint32_t(2)); }), Value(false)}; invoke(t164559, NM(280), SITE(110600), t164560, uint32_t(3)); }); });
(void)({ const Value t164562 = Q6_75091; ({ const Value t164563[] = {listed({listed({listed({Value((num(a2_75092) - (num(w_75093) * 0.2))), Value((h1_75095 * 0.7))}), listed({Value((num(a2_75092) - (num(w_75093) * 0.4))), Value((h1_75095 * 0.2))})}), listed({listed({add(a2_75092, Value((num(w_75093) * 0.1))), Value((h1_75095 * 0.75))}), listed({a2_75092, Value((h1_75095 * 0.25))})})}), ({ const Value t164564[] = {K_75057, Value(0.16)}; call(G.shade5_2609, undefined, t164564, uint32_t(2)); }), Value(0.7)}; invoke(t164562, NM(281), SITE(110601), t164563, uint32_t(3)); }); });
}
}
}
(void)f12153(1.1, c2_75060, sd_75069, i_75058, zn_75067, zf_75066, K_75057, X_75065, H6_75068);
(void)({ const Value t164565 = pale2_75072; set(c2_75060, NM(27), t164565, SITE(110602)); t164565; });
(void)({ const Value t164566 = c2_75060; invoke(t164566, NM(188), SITE(110603), nullptr, uint32_t(0)); });
(void)f12153(1.0, c2_75060, sd_75069, i_75058, zn_75067, zf_75066, K_75057, X_75065, H6_75068);
Value g_75076 = ({ const Value t164567 = c2_75060; ({ const Value t164568[] = {Value(0.0), y02_75073, Value(0.0), y12_75074}; invoke(t164567, NM(300), SITE(110604), t164568, uint32_t(4)); }); }); Value deep4_75077 = ({ const Value t164569[] = {({ const Value t164570 = L3_75061; ({ const Value t164571[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t164570, NM(302), SITE(110605), t164571, uint32_t(1)); }); }), get(L3_75061, NM(79), SITE(110606)), Value((0.1 + (0.6 * (1.0 - num(get(L3_75061, NM(298), SITE(110607)))))))}; call(mixc17_75063, undefined, t164569, uint32_t(3)); });
(void)({ const Value t164572 = g_75076; ({ const Value t164573[] = {Value(0.0), ({ const Value t164574[] = {({ const Value t164575[] = {deep4_75077, get(L3_75061, NM(308), SITE(110608)), Value(0.4)}; call(mixc17_75063, undefined, t164575, uint32_t(3)); })}; call(css12_75062, undefined, t164574, uint32_t(1)); })}; invoke(t164572, NM(45), SITE(110609), t164573, uint32_t(2)); }); });
(void)({ const Value t164576 = g_75076; ({ const Value t164577[] = {Value(1.0), ({ const Value t164578[] = {deep4_75077}; call(css12_75062, undefined, t164578, uint32_t(1)); })}; invoke(t164576, NM(45), SITE(110610), t164577, uint32_t(2)); }); });
(void)({ const Value t164579 = g_75076; set(c2_75060, NM(27), t164579, SITE(110611)); t164579; });
(void)({ const Value t164580 = c2_75060; invoke(t164580, NM(188), SITE(110612), nullptr, uint32_t(0)); });
(void)({ const Value t164582 = ({ const Value t164581[] = {get(K_75057, NM(49), SITE(110613)), Value(0.4)}; call(css12_75062, undefined, t164581, uint32_t(2)); }); set(c2_75060, NM(185), t164582, SITE(110614)); t164582; });
(void)({ const Value t164583 = c2_75060; invoke(t164583, NM(190), SITE(110615), nullptr, uint32_t(0)); });
{ double e_75096 = 0.0;
for (; (e_75096 < 14.0); (e_75096 = (e_75096 + 1.0))) {
{
const Value t164589 = listOf(({ double t164588 = ((num(({ const Value t164585[] = {Value(e_75096)}; call(r_75064, undefined, t164585, uint32_t(1)); })) - 0.5) * 80.0); f12152(t164588, ({ const Value t164586[] = {Value((zn_75067 + 9.0)), Value((zf_75066 - 16.0)), ({ const Value t164587[] = {Value((e_75096 + 10.0))}; call(r_75064, undefined, t164587, uint32_t(1)); })}; call(G.mix3_257, undefined, t164586, uint32_t(3)); }), K_75057, X_75065, H6_75068); })); Value px4_75097 = element(t164589, 0.0); Value py3_75098 = element(t164589, 1.0);
(void)({ const Value t164592 = ({ const Value t164590[] = {({ const Value t164591[] = {get(L3_75061, NM(49), SITE(110616)), G.WHITE14_2604, Value((0.5 * num(get(L3_75061, NM(298), SITE(110617)))))}; call(mixc17_75063, undefined, t164591, uint32_t(3)); }), Value(0.34)}; call(css12_75062, undefined, t164590, uint32_t(2)); }); set(c2_75060, NM(27), t164592, SITE(110618)); t164592; });
(void)({ const Value t164593 = c2_75060; ({ const Value t164594[] = {add(px4_75097, Value((2.0 * std::sin(({ double t164595 = (num(get(K_75057, NM(161), SITE(110619))) * 0.6); (t164595 + e_75096); }))))), py3_75098, Value((6.0 + (9.0 * num(({ const Value t164596[] = {Value((e_75096 + 20.0))}; call(r_75064, undefined, t164596, uint32_t(1)); }))))), Value(0.9)}; invoke(t164593, NM(46), SITE(110620), t164594, uint32_t(4)); }); });
}
} }
double zz_75078 = 84.0; const Value t164598 = listOf(f12152(((num(({ const Value t164597[] = {Value(30.0)}; call(r_75064, undefined, t164597, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_75078), K_75057, X_75065, H6_75068)); Value px3_75079 = element(t164598, 0.0); Value py2_75080 = element(t164598, 1.0); Value P16_75081 = ({ const Value t164599[] = {K_75057, px3_75079, py2_75080, Value(({ Value t164600 = get(K_75057, NM(208), SITE(110621)); (num(t164600) / num(add(Value(zz_75078), get(K_75057, NM(319), SITE(110622))))); })), get(T5_75059, NM(49), SITE(110623)), Value((less(({ const Value t164601[] = {Value(31.0)}; call(r_75064, undefined, t164601, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t164599, uint32_t(6)); }); Value rust2_75082 = ({ const Value t164602 = T5_75059; ({ const Value t164603[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t164602, NM(275), SITE(110624), t164603, uint32_t(1)); }); });
(void)({ const Value t164604[] = {K_75057, px3_75079, py2_75080, Value((10.0 * num(get(P16_75081, NM(270), SITE(110625))))), Value((1.6 * num(get(P16_75081, NM(270), SITE(110626)))))}; call(G.mirrorOf_2585, undefined, t164604, uint32_t(5)); });
(void)({ const Value t164605 = P16_75081; ({ const Value t164606[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_75082}; invoke(t164605, NM(84), SITE(110627), t164606, uint32_t(5)); }); });
(void)({ const Value t164607 = P16_75081; ({ const Value t164608[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t164609 = T5_75059; ({ const Value t164610[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164609, NM(275), SITE(110628), t164610, uint32_t(1)); }); })}; invoke(t164607, NM(84), SITE(110629), t164608, uint32_t(5)); }); });
(void)({ const Value t164611 = P16_75081; ({ const Value t164612[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_75082}; invoke(t164611, NM(280), SITE(110630), t164612, uint32_t(2)); }); });
(void)({ const Value t164613 = P16_75081; ({ const Value t164614[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_75082, Value(Jmax(1.1, (0.36 * num(get(P16_75081, NM(270), SITE(110631))))))}; invoke(t164613, NM(281), SITE(110632), t164614, uint32_t(3)); }); });
{ double e_75099 = 0.0;
for (; (e_75099 < 4.0); (e_75099 = (e_75099 + 1.0))) {
(void)({ const Value t164616 = P16_75081; ({ const Value t164617[] = {Value(((-5.0) + (e_75099 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t164618[] = {K_75057, Value(0.5)}; call(G.shade5_2609, undefined, t164618, uint32_t(2)); }), Value(false)}; invoke(t164616, NM(84), SITE(110633), t164617, uint32_t(6)); }); });
} }
if (less(get(L3_75061, NM(230), SITE(110634)), Value(0.01), 1)) {
(void)({ const Value t164619[] = {K_75057, P16_75081, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2605, Value(0.7), Value(2.0)}; call(G.lampRow_2588, undefined, t164619, uint32_t(6)); });
}
return undefined;
}
// berrystall 80713
Value w12172(const Call& c) { Globals& G = *now_; (void)c;     Value K_75282 = c[0]; Value q2_75283 = c[1]; Value T5_75284 = c[2]; 
Value P16_75285 = ({ const Value t165170[] = {K_75282, get(T5_75284, NM(7), SITE(110958)), get(T5_75284, NM(8), SITE(110959)), get(T5_75284, NM(270), SITE(110960)), get(T5_75284, NM(274), SITE(110961))}; call(G.pen5_2532, undefined, t165170, uint32_t(5)); }); Value f3_75286 = get(T5_75284, NM(188), SITE(110962)); const Value t165171 = K_75282; needObject(t165171); Value L3_75287 = get(t165171, NM(198), SITE(110963));
(void)({ const Value t165172 = T5_75284; ({ const Value t165173[] = {get(T5_75284, NM(7), SITE(110964)), get(T5_75284, NM(8), SITE(110965)), Value(2.4)}; invoke(t165172, NM(346), SITE(110966), t165173, uint32_t(3)); }); });
(void)({ const double t165174 = 0.9; set(get(K_75282, NM(167), SITE(110967)), NM(189), Value(t165174), SITE(110968)); t165174; });
(void)({ const Value t165175 = P16_75285; ({ const Value t165176[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t165177[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_75286, undefined, t165177, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75284, NM(270), SITE(110969))))))}; invoke(t165175, NM(281), SITE(110970), t165176, uint32_t(3)); }); });
{ double e_75288 = 0.0;
for (; (e_75288 < 8.0); (e_75288 = (e_75288 + 1.0))) {
(void)({ const Value t165179 = P16_75285; ({ const Value t165180[] = {listed({listed({Value(((-2.6) + (e_75288 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_75288 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_75288 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_75288 * 0.65))), Value(2.3)})}), ({ const Value t165181[] = {(truthy(double(i32(e_75288) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_75286, undefined, t165181, uint32_t(1)); }), Value(false)}; invoke(t165179, NM(280), SITE(110971), t165180, uint32_t(3)); }); });
} }
(void)({ const Value t165182 = P16_75285; ({ const Value t165183[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t165182, NM(281), SITE(110972), t165183, uint32_t(1)); }); });
(void)({ const Value t165184 = K_75282; ({ const Value t165185[] = {add(get(q2_75283, NM(78), SITE(110973)), Value(0.5)), add(get(q2_75283, NM(146), SITE(110974)), Value(0.4)), ({ Obj* t165186 = object(4); copyInto(t165186, ({ const Value t165187 = K_75282; ({ const Value t165188[] = {get(q2_75283, NM(148), SITE(110975))}; invoke(t165187, NM(384), SITE(110976), t165188, uint32_t(1)); }); })); t165186->put(NM(152), Value((-1.0))); t165186->put(NM(113), Value(3.0)); t165186->put(NM(151), TX(88)); Value{t165186}; })}; invoke(t165184, NM(164), SITE(110977), t165185, uint32_t(3)); }); });
(void)({ const Value t165189 = P16_75285; ({ const Value t165190[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t165191[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_75286, undefined, t165191, uint32_t(1)); })}; invoke(t165189, NM(84), SITE(110978), t165190, uint32_t(5)); }); });
{ double j_75289 = 0.0;
for (; (j_75289 < 4.0); (j_75289 = (j_75289 + 1.0))) {
{
(void)({ const Value t165193 = P16_75285; ({ const Value t165194[] = {Value(((-1.9) + j_75289)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t165195[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_75286, undefined, t165195, uint32_t(1)); })}; invoke(t165193, NM(84), SITE(110979), t165194, uint32_t(5)); }); });
{ double e_75290 = 0.0;
for (; (e_75290 < 5.0); (e_75290 = (e_75290 + 1.0))) {
(void)({ const Value t165197 = P16_75285; ({ const Value t165198[] = {Value(({ double t165199 = ((-1.76) + j_75289); (t165199 + (e_75290 * 0.13)); })), Value((1.02 + (double(i32(e_75290) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t165200[] = {((j_75289 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_75289 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_75286, undefined, t165200, uint32_t(1)); }), Value(false)}; invoke(t165197, NM(267), SITE(110980), t165198, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t165201 = T5_75284; ({ const Value t165202[] = {Value(1.0)}; invoke(t165201, NM(165), SITE(110981), t165202, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165203 = K_75282; ({ const Value t165204[] = {Value((num(get(q2_75283, NM(78), SITE(110982))) - 3.0)), get(q2_75283, NM(146), SITE(110983)), ({ Obj* t165205 = object(3); copyInto(t165205, ({ const Value t165206 = K_75282; ({ const Value t165207[] = {add(get(q2_75283, NM(148), SITE(110984)), Value(2.0))}; invoke(t165206, NM(384), SITE(110985), t165207, uint32_t(1)); }); })); t165205->put(NM(152), Value(1.0)); t165205->put(NM(58), TX(966)); Value{t165205}; })}; invoke(t165203, NM(164), SITE(110986), t165204, uint32_t(3)); }); });
}
if (less(get(L3_75287, NM(230), SITE(110987)), Value(0.01), 1)) {
(void)({ const Value t165208[] = {K_75282, P16_75285, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2605, Value(1.0), Value(1.8)}; call(G.lampRow_2588, undefined, t165208, uint32_t(6)); });
}
return undefined;
}
// function 81013
Value w12206(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_75494 = c.fn->held_()[0]; const Value high4_75493 = c.fn->held_()[1];  Value X_75495 = c[0]; Value z_75496 = c[1]; Value base10_75497 = c[2]; Value k_75498 = c[3]; Value sd_75499 = c[4]; 
Value shore6_75500 = ({ const Value t165716[] = {sd_75499, X_75495}; call(G.SHORE_2537, undefined, t165716, uint32_t(2)); }); Value n3_75501 = ({ const Value t165717[] = {sd_75499, k_75498, X_75495, z_75496}; call(G.roll_2653, undefined, t165717, uint32_t(4)); });
if (less(z_75496, shore6_75500, 0)) {
return ({ Value t165722 = ({ const Value t165718[] = {Value((num(base10_75497) - 0.6)), ({ const Value t165719[] = {Value(Jmax(2.2, (num(base10_75497) - 3.4))), Value(0.9), ({ const Value t165720[] = {z_75496, Value(58.0), shore6_75500}; call(G.ease_259, undefined, t165720, uint32_t(3)); })}; call(G.mix3_257, undefined, t165719, uint32_t(3)); }), ({ const Value t165721[] = {z_75496, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t165721, uint32_t(3)); })}; call(G.mix3_257, undefined, t165718, uint32_t(3)); }); add(t165722, Value((0.2 * num(n3_75501)))); });
}
double c2_75502 = (less(z_75496, far7_75494, 1) ? (num(({ const Value t165723[] = {sd_75499, add(k_75498, Value(200.0)), Value((num(X_75495) / ((num(z_75496) * 0.4) + 900.0)))}; call(G.noise_261, undefined, t165723, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_75502 > 0.0) ? ({ double t165726 = ((1.0 - std::exp(((-c2_75502) * 3.0))) * num(add(high4_75493, Value(((num(z_75496) * num(high4_75493)) * 0.0003))))); (t165726 * ({ double t165725 = (0.55 + (0.5 * num(({ const Value t165724[] = {sd_75499, add(k_75498, Value(60.0)), Value((num(X_75495) / ((num(z_75496) * 0.1) + 300.0)))}; call(G.ridge4_2654, undefined, t165724, uint32_t(3)); })))); (t165725 + (0.3 * num(n3_75501))); })); }) : (-8.0)));
}
// w 81611
double f12229(double y_75670) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_75670 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t166159[] = {Value(y_75670), Value(74.0), Value(100.0)}; call(G.ease_259, undefined, t166159, uint32_t(3)); }))));
}
// species 82718
Value w12352(const Call& c) { (void)c;     Value r_76408 = c[0]; 
return (less(r_76408, Value(0.8), 0) ? listed({TX(8296), Value(0.4), Value(1.0)}) : (less(r_76408, Value(0.9), 0) ? listed({TX(275), Value(0.4), Value(0.9)}) : (less(r_76408, Value(0.94), 0) ? listed({TX(8157), Value(1.2), Value(2.6)}) : (less(r_76408, Value(0.98), 0) ? listed({TX(2129), Value(1.8), Value(3.6)}) : listed({TX(8182), Value(3.0), Value(5.5)})))));
}
// dry 83179
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value d_76422 = c[0]; 
return Value(((0.2 * num(({ const Value t168149[] = {d_76422}; call(G.capeGreen_2700, undefined, t168149, uint32_t(1)); }))) - 0.04));
}
// snow 84321
Value w12484(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 84608
Value w12493(const Call& c) { (void)c;     Value r_76802 = c[0]; 
return (less(r_76802, Value(0.74), 0) ? listed({TX(7690), Value(7.0), Value(14.0)}) : (less(r_76802, Value(0.86), 0) ? listed({TX(1385), Value(2.4), Value(4.0)}) : listed({TX(8402), Value(5.0), Value(9.0)})));
}
// roof 87376
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value K_78125 = c[0]; Value i_78126 = c[1]; Value B13_78127 = c[2]; Value T5_78128 = c[3]; Value box10_78129 = c[4]; 
Value P16_78130 = ({ const Value t172925[] = {K_78125, ({ const Value t172926 = B13_78127; ({ const Value t172927[] = {Value(0.0)}; invoke(t172926, NM(122), SITE(115613), t172927, uint32_t(1)); }); }), ({ const Value t172928 = B13_78127; ({ const Value t172929[] = {Value(0.0)}; invoke(t172928, NM(276), SITE(115614), t172929, uint32_t(1)); }); }), get(B13_78127, NM(270), SITE(115615)), get(T5_78128, NM(274), SITE(115616))}; call(G.pen5_2532, undefined, t172925, uint32_t(5)); }); Value F7_78131 = ({ const Value t172930[] = {Value(22.0)}; call(box10_78129, undefined, t172930, uint32_t(1)); }); double y_78132 = 4.9; const Value t172931 = K_78125; needObject(t172931); Value c2_78134 = get(t172931, NM(167), SITE(115617)); Value L3_78135 = get(t172931, NM(198), SITE(115618));
for (Walk t172932(listed({Value((-11.5)), Value(11.5)})); t172932.next();) { Value a2_78137 = t172932.now();
(void)({ const Value t172933 = P16_78130; ({ const Value t172934[] = {Value((num(a2_78137) - 0.3)), Value(0.0), Value(0.6), Value(y_78132), f12702(listed({Value(238.0), Value(236.0), Value(228.0)}), K_78125, T5_78128)}; invoke(t172933, NM(84), SITE(115619), t172934, uint32_t(5)); }); });
}
(void)({ const Value t172935 = c2_78134; invoke(t172935, NM(186), SITE(115620), nullptr, uint32_t(0)); });
(void)({ const Value t172936 = c2_78134; ({ const Value t172937[] = {({ const Value t172938 = B13_78127; ({ const Value t172939[] = {Value((-13.0))}; invoke(t172938, NM(122), SITE(115621), t172939, uint32_t(1)); }); }), ({ const Value t172940 = B13_78127; ({ const Value t172941[] = {Value(y_78132)}; invoke(t172940, NM(276), SITE(115622), t172941, uint32_t(1)); }); })}; invoke(t172936, NM(193), SITE(115623), t172937, uint32_t(2)); }); });
(void)({ const Value t172942 = c2_78134; ({ const Value t172943[] = {({ const Value t172944 = B13_78127; ({ const Value t172945[] = {Value(13.0)}; invoke(t172944, NM(122), SITE(115624), t172945, uint32_t(1)); }); }), ({ const Value t172946 = B13_78127; ({ const Value t172947[] = {Value(y_78132)}; invoke(t172946, NM(276), SITE(115625), t172947, uint32_t(1)); }); })}; invoke(t172942, NM(192), SITE(115626), t172943, uint32_t(2)); }); });
(void)({ const Value t172948 = c2_78134; ({ const Value t172949[] = {({ const Value t172950 = F7_78131; ({ const Value t172951[] = {Value(13.0)}; invoke(t172950, NM(122), SITE(115627), t172951, uint32_t(1)); }); }), ({ const Value t172952 = F7_78131; ({ const Value t172953[] = {Value(y_78132)}; invoke(t172952, NM(276), SITE(115628), t172953, uint32_t(1)); }); })}; invoke(t172948, NM(192), SITE(115629), t172949, uint32_t(2)); }); });
(void)({ const Value t172954 = c2_78134; ({ const Value t172955[] = {({ const Value t172956 = F7_78131; ({ const Value t172957[] = {Value((-13.0))}; invoke(t172956, NM(122), SITE(115630), t172957, uint32_t(1)); }); }), ({ const Value t172958 = F7_78131; ({ const Value t172959[] = {Value(y_78132)}; invoke(t172958, NM(276), SITE(115631), t172959, uint32_t(1)); }); })}; invoke(t172954, NM(192), SITE(115632), t172955, uint32_t(2)); }); });
(void)({ const Value t172960 = c2_78134; invoke(t172960, NM(191), SITE(115633), nullptr, uint32_t(0)); });
(void)({ const Value t172967 = ({ const Value t172961 = K_78125; ({ const Value t172962[] = {({ const Value t172963 = K_78125; ({ const Value t172964[] = {({ const Value t172965 = T5_78128; ({ const Value t172966[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t172965, NM(797), SITE(115634), t172966, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_78135, NM(230), SITE(115635)))))}; invoke(t172963, NM(269), SITE(115636), t172964, uint32_t(3)); }); })}; invoke(t172961, NM(268), SITE(115637), t172962, uint32_t(1)); }); }); set(c2_78134, NM(27), t172967, SITE(115638)); t172967; });
(void)({ const Value t172968 = c2_78134; invoke(t172968, NM(188), SITE(115639), nullptr, uint32_t(0)); });
(void)({ const Value t172969 = P16_78130; ({ const Value t172970[] = {Value((-13.6)), Value((y_78132 - 0.1)), Value(27.2), Value(1.4), f12702(listed({Value(242.0), Value(240.0), Value(232.0)}), K_78125, T5_78128)}; invoke(t172969, NM(84), SITE(115640), t172970, uint32_t(5)); }); });
(void)({ const Value t172971 = P16_78130; ({ const Value t172972[] = {Value((-13.6)), Value((y_78132 + 0.1)), Value(27.2), Value(0.28), ({ const Value t172973 = K_78125; ({ const Value t172974[] = {({ const Value t172975 = T5_78128; ({ const Value t172976[] = {get(T5_78128, NM(1014), SITE(115641))}; invoke(t172975, NM(797), SITE(115642), t172976, uint32_t(1)); }); })}; invoke(t172973, NM(268), SITE(115643), t172974, uint32_t(1)); }); }), Value(false)}; invoke(t172971, NM(84), SITE(115644), t172972, uint32_t(6)); }); });
(void)({ const Value t172977 = P16_78130; ({ const Value t172978[] = {Value((-13.6)), Value((y_78132 + 0.5)), Value(27.2), Value(0.28), f12702(listed({Value(92.0), Value(160.0), Value(164.0)}), K_78125, T5_78128), Value(false)}; invoke(t172977, NM(84), SITE(115645), t172978, uint32_t(6)); }); });
(void)({ const Value t172979 = P16_78130; ({ const Value t172980[] = {TX(151), Value(0.0), Value((y_78132 + 0.16)), Value(0.9), ({ const Value t172981 = K_78125; ({ const Value t172982[] = {({ const Value t172983 = K_78125; ({ const Value t172984[] = {({ const Value t172985 = T5_78128; ({ const Value t172986[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t172985, NM(797), SITE(115646), t172986, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t172987[] = {get(L3_78135, NM(230), SITE(115647)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t172987, uint32_t(3)); })}; invoke(t172983, NM(269), SITE(115648), t172984, uint32_t(3)); }); })}; invoke(t172981, NM(268), SITE(115649), t172982, uint32_t(1)); }); })}; invoke(t172979, NM(39), SITE(115650), t172980, uint32_t(5)); }); });
(void)({ const Value t172988[] = {K_78125, P16_78130, listed({listed({listed({Value((-13.6)), Value((y_78132 + 1.32))}), listed({Value(13.6), Value((y_78132 + 1.32))})})}), ({ Value t172990 = G.NEON3_2527; element(t172990, ({ Value t172989 = G.TUBES_2772; element(t172989, Jmod(num(get(i_78126, NM(144), SITE(115651))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2534, undefined, t172988, uint32_t(5)); });
if (less(get(L3_78135, NM(230), SITE(115652)), Value(0.01), 1)) {
{
(void)({ const Value t172994 = ({ const Value t172991 = K_78125; ({ const Value t172992[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t172993[] = {get(L3_78135, NM(230), SITE(115653)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t172993, uint32_t(3)); }))))}; invoke(t172991, NM(268), SITE(115654), t172992, uint32_t(2)); }); }); set(c2_78134, NM(27), t172994, SITE(115655)); t172994; });
{ double e_78138 = (-10.0);
for (; (e_78138 <= 10.0); (void)(e_78138 = (e_78138 + 4.0))) {
(void)({ const Value t172996 = c2_78134; ({ const Value t172997[] = {({ const Value t172998 = B13_78127; ({ const Value t172999[] = {Value(e_78138)}; invoke(t172998, NM(122), SITE(115656), t172999, uint32_t(1)); }); }), ({ const Value t173000 = B13_78127; ({ const Value t173001[] = {Value((y_78132 - 0.16))}; invoke(t173000, NM(276), SITE(115657), t173001, uint32_t(1)); }); }), Value((1.8 * num(get(B13_78127, NM(270), SITE(115658))))), Value(1.7)}; invoke(t172996, NM(46), SITE(115659), t172997, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// f3 88418
Value f12762(Value q2_78496, bool s2_78497, Value mat5_78492) { 
return listed({({ const Value t173892[] = {q2_78496}; call(mat5_78492, undefined, t173892, uint32_t(1)); }), Value(s2_78497)});
}
// spongeboats 88895
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value K_78834 = c[0]; Value i_78835 = c[1]; Value T5_78836 = c[2]; 
Value F7_78837 = ({ const Value t174956[] = {K_78834, i_78835, T5_78836}; call(G.float_2779, undefined, t174956, uint32_t(3)); }); Value P16_78838 = ({ const Value t174957[] = {K_78834, ({ const Value t174958 = F7_78837; ({ const Value t174959[] = {Value(0.0)}; invoke(t174958, NM(122), SITE(116698), t174959, uint32_t(1)); }); }), ({ const Value t174960 = F7_78837; ({ const Value t174961[] = {Value(1.0)}; invoke(t174960, NM(276), SITE(116699), t174961, uint32_t(1)); }); }), get(F7_78837, NM(270), SITE(116700)), get(T5_78836, NM(49), SITE(116701))}; call(G.pen5_2532, undefined, t174957, uint32_t(5)); }); const Value t174962 = T5_78836; needObject(t174962); Value mat5_78839 = get(t174962, NM(275), SITE(116702)); Value r_78840 = get(t174962, NM(165), SITE(116703));
(void)({ const Value t174963 = P16_78838; ({ const Value t174964[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t174965[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_78839, undefined, t174965, uint32_t(1)); })}; invoke(t174963, NM(84), SITE(116704), t174964, uint32_t(5)); }); });
(void)({ const Value t174966 = P16_78838; ({ const Value t174967[] = {({ const Value t174968[] = {P16_78838, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2881, undefined, t174968, uint32_t(6)); }), ({ const Value t174969[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78839, undefined, t174969, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P16_78838, NM(270), SITE(116705))))))}; invoke(t174966, NM(281), SITE(116706), t174967, uint32_t(3)); }); });
{ double e_78841 = 0.0;
for (; (e_78841 < 3.0); (e_78841 = (e_78841 + 1.0))) {
{
Value z_78842 = add(get(i_78835, NM(146), SITE(116707)), Value(5.0)); double X_78843 = ({ double t174971 = (num(get(i_78835, NM(78), SITE(116708))) - 17.0); (t174971 + (e_78841 * 16.5)); }); Value Q6_78844 = ({ const Value t174972[] = {K_78834, ({ const Value t174973 = K_78834; ({ const Value t174974[] = {Value(X_78843), z_78842}; invoke(t174973, NM(328), SITE(116709), t174974, uint32_t(2)); }); }), ({ const Value t174975 = K_78834; ({ const Value t174976[] = {Value((0.07 * std::sin(({ double t174977 = (num(get(K_78834, NM(161), SITE(116710))) * 0.9); (t174977 + e_78841); })))), z_78842}; invoke(t174975, NM(329), SITE(116711), t174976, uint32_t(2)); }); }), Value(({ Value t174978 = get(K_78834, NM(208), SITE(116712)); (num(t174978) / num(add(z_78842, get(K_78834, NM(319), SITE(116713))))); })), get(T5_78836, NM(49), SITE(116714)), Value((truthy(double(i32(e_78841) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2532, undefined, t174972, uint32_t(6)); }); Value blue2_78845 = ({ const Value t174979[] = {({ Value t174981 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t174981, Jmod(num(({ double t174980 = e_78841; add(Value(t174980), get(i_78835, NM(144), SITE(116715))); })), 3.0)); })}; call(mat5_78839, undefined, t174979, uint32_t(1)); });
(void)({ const Value t174982 = Q6_78844; ({ const Value t174983[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t174984[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78839, undefined, t174984, uint32_t(1)); })}; invoke(t174982, NM(518), SITE(116716), t174983, uint32_t(2)); }); });
(void)({ const Value t174985 = Q6_78844; ({ const Value t174986[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_78845, Value(false)}; invoke(t174985, NM(518), SITE(116717), t174986, uint32_t(3)); }); });
(void)({ const Value t174987 = Q6_78844; ({ const Value t174988[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t174989[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78839, undefined, t174989, uint32_t(1)); })}; invoke(t174987, NM(84), SITE(116718), t174988, uint32_t(5)); }); });
(void)({ const Value t174990 = Q6_78844; ({ const Value t174991[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_78845}; invoke(t174990, NM(84), SITE(116719), t174991, uint32_t(5)); }); });
(void)({ const Value t174992 = Q6_78844; ({ const Value t174993[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t174994[] = {K_78834, Value(0.3)}; call(G.glass_2849, undefined, t174994, uint32_t(2)); })}; invoke(t174992, NM(84), SITE(116720), t174993, uint32_t(5)); }); });
(void)({ const Value t174995 = Q6_78844; ({ const Value t174996[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t174997[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_78839, undefined, t174997, uint32_t(1)); }), Value(1.7)}; invoke(t174995, NM(281), SITE(116721), t174996, uint32_t(3)); }); });
(void)({ const Value t174998 = Q6_78844; ({ const Value t174999[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t175000[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78839, undefined, t175000, uint32_t(1)); }), Value(0.9)}; invoke(t174998, NM(281), SITE(116722), t174999, uint32_t(3)); }); });
{ double k_78846 = 0.0;
for (; (k_78846 < 9.0); (k_78846 = (k_78846 + 1.0))) {
(void)({ const Value t175002 = Q6_78844; ({ const Value t175003[] = {({ const Value t175004[] = {Value(double(i32(num(({ Value t175005 = get(i_78835, NM(144), SITE(116723)); add(t175005, Value(k_78846)); }))) & i32(1023.0))), Value(((-4.2) + (k_78846 * 0.66))), Value((5.3 + (k_78846 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2546, undefined, t175004, uint32_t(7)); }), ({ const Value t175006[] = {(truthy(double(i32(k_78846) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_78839, undefined, t175006, uint32_t(1)); }), Value(false)}; invoke(t175002, NM(280), SITE(116724), t175003, uint32_t(3)); }); });
} }
}
} }
{ double e_78847 = 0.0;
for (; (e_78847 < 10.0); (e_78847 = (e_78847 + 1.0))) {
(void)({ const Value t175008 = P16_78838; ({ const Value t175009[] = {({ const Value t175010[] = {Value(e_78847), Value((18.0 + (Jmod(e_78847, 4.0) * 1.0))), Value((1.4 + (double(i32(e_78847) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2546, undefined, t175010, uint32_t(7)); }), ({ const Value t175011[] = {(truthy(double(i32(e_78847) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_78839, undefined, t175011, uint32_t(1)); })}; invoke(t175008, NM(280), SITE(116725), t175009, uint32_t(2)); }); });
} }
if (truthy(({ const Value t175012[] = {K_78834}; call(G.day13_2846, undefined, t175012, uint32_t(1)); }))) {
{
(void)({ const Value t175013[] = {K_78834, P16_78838, Value(16.0), Value(1.1), ({ const Value t175014[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_78839, undefined, t175014, uint32_t(1)); }), ({ const Value t175015[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78839, undefined, t175015, uint32_t(1)); }), Value(0.0)}; call(G.body_2851, undefined, t175013, uint32_t(7)); });
(void)({ const Value t175016[] = {K_78834, P16_78838, Value((-22.0)), Value(1.1), ({ const Value t175017[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_78839, undefined, t175017, uint32_t(1)); }), ({ const Value t175018[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78839, undefined, t175018, uint32_t(1)); }), Value(1.0)}; call(G.body_2851, undefined, t175016, uint32_t(7)); });
}
}
(void)({ const Value t175019[] = {K_78834, P16_78838, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t175019, uint32_t(6)); });
return undefined;
}
// pace3 89314
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_79114 = c[0]; Value T5_79115 = c[1]; Value v_79116 = c[2]; Value far7_79117 = c[3]; Value t175983 = c[4]; if (t175983.undef()) t175983 = Value(3.0); Value n3_79118 = t175983; 
double u_79119 = (({ double t175990 = ({ double t175989 = ({ double t175988 = ({ double t175987 = (num(get(K_79114, NM(161), SITE(117230))) * num(v_79116)); (t175987 + ({ double t175986 = (num(far7_79117) * 2.0); (t175986 * num(({ const Value t175984 = T5_79115; ({ const Value t175985[] = {n3_79118}; invoke(t175984, NM(165), SITE(117231), t175985, uint32_t(1)); }); }))); })); }); Jmod(t175988, (num(far7_79117) * 2.0)); }); (t175989 + (num(far7_79117) * 2.0)); }); Jmod(t175990, (num(far7_79117) * 2.0)); }) - num(far7_79117));
return listed({Value(u_79119), ({ const Value t175991[] = {Value(std::fabs(u_79119)), far7_79117, Value((num(far7_79117) * 0.85))}; call(G.ease_259, undefined, t175991, uint32_t(3)); })});
}
// function 89742
Value w12894(const Call& c) { Globals& G = *now_; (void)c;   const Value X_79400 = c.fn->held_()[0]; const Value w_79401 = c.fn->held_()[1];  Value q2_79402 = c[0]; 
return ({ const Value t176739 = ({ const bool t176736 = equal(get(q2_79402, NM(57), SITE(117649)), TX(222)); !t176736 ? Value(t176736) : ({ Value t176735 = G.ROOM8_2901; element(t176735, get(q2_79402, NM(124), SITE(117650))); }); }); !truthy(t176739) ? t176739 : Value(({ double t176738 = std::fabs((num(X_79400) - num(get(q2_79402, NM(78), SITE(117651))))); less(Value(t176738), add(({ Value t176737 = G.ROOM8_2901; element(t176737, get(q2_79402, NM(124), SITE(117652))); }), w_79401), 0); })); });
}
// function 90457
Value w12956(const Call& c) { (void)c;     Value e_79569 = c[0]; 
return Value(less(get(get(e_79569, NM(158), SITE(117854)), NM(141), SITE(117855)), Value(0.2), 0));
}
// species 90713
Value w12972(const Call& c) { (void)c;     Value r_79585 = c[0]; 
return (less(r_79585, Value(0.4), 0) ? listed({TX(2151), Value(6.0), Value(11.0)}) : (less(r_79585, Value(0.66), 0) ? listed({TX(8604), Value(3.0), Value(5.5)}) : (less(r_79585, Value(0.86), 0) ? listed({TX(2140), Value(7.0), Value(11.0)}) : listed({TX(2142), Value(7.0), Value(11.0)}))));
}
// terrace 91592
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79893 = c[0]; Value w_79894 = c[1]; Value h4_79895 = c[2]; Value sd_79896 = c[3]; 
Value st4_79898 = ({ Value t177580 = G.STONE3_2988; element(t177580, Jmod(num(add(sd_79896, Value(2.0))), 5.0)); }); double n3_79899 = Jmax(3.0, Jround((num(h4_79895) / 9.0))); double side7_79900 = (less(f13054(1.0, sd_79896), Value(0.33), 0) ? 0.0 : (less(f13054(1.0, sd_79896), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_79902 = 0.0;
for (; (i_79902 < n3_79899); (i_79902 = (i_79902 + 1.0))) {
{
double u_79903 = (i_79902 / n3_79899); double W9_79904 = (num(w_79894) * (1.0 - (0.74 * Jpow(u_79903, 1.1)))); double x_79905 = ((side7_79900 * (num(w_79894) - W9_79904)) * 0.42); double y_79906 = (num(h4_79895) * u_79903); double hh_79907 = (num(h4_79895) / n3_79899);
(void)({ const Value t177582 = B13_79893; ({ const Value t177583[] = {Value((x_79905 - (W9_79904 / 2.0))), Value(y_79906), Value(W9_79904), Value(hh_79907), (truthy(double(i32(i_79902) & i32(1.0))) ? ({ const Value t177584[] = {st4_79898, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2980, undefined, t177584, uint32_t(3)); }) : st4_79898), Value(0.26)}; invoke(t177582, NM(84), SITE(118237), t177583, uint32_t(6)); }); });
(void)({ const Value t177585 = B13_79893; ({ const Value t177586[] = {Value(((x_79905 - (W9_79904 / 2.0)) + 1.0)), Value(((x_79905 + (W9_79904 / 2.0)) - 1.0)), Value((y_79906 + 0.6)), Value(((y_79906 + hh_79907) - 0.4)), Value(3.0), Value((hh_79907 / Jmax(1.0, Jround((hh_79907 / 3.6))))), Value(0.74), Value(0.56), add(sd_79896, Value((i_79902 * 7.0))), Value(0.6)}; invoke(t177585, NM(1645), SITE(118238), t177586, uint32_t(10)); }); });
(void)({ const Value t177587 = B13_79893; ({ const Value t177588[] = {Value((x_79905 - (W9_79904 / 2.0))), Value(((y_79906 + hh_79907) - 0.2)), Value(W9_79904), Value(1.5), add(sd_79896, Value(i_79902)), Value(0.8)}; invoke(t177587, NM(72), SITE(118239), t177588, uint32_t(6)); }); });
}
} }
return undefined;
}
// lawn 92363
Value w13150(const Call& c) { (void)c;     Value E2_80410 = c[0]; 
if (less(get(E2_80410, NM(1070), SITE(118757)), Value(0.25), 0)) {
return undefined;
}
Value p_80411 = listed({TX(972), TX(1275), TX(1563), TX(972), TX(8697)});
{ double k_80412 = 0.0;
for (; (k_80412 < 4.0); (k_80412 = (k_80412 + 1.0))) {
if (less(({ const Value t178728 = E2_80410; ({ const Value t178729[] = {Value((5.0 + k_80412))}; invoke(t178728, NM(165), SITE(118758), t178729, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t178730 = E2_80410; ({ const Value t178731[] = {Value((1.0 + k_80412)), Value(((-2.4) + (k_80412 * 1.5))), made(SHAPE(1913), {element(p_80411, Jmod((({ double t178732 = k_80412; (t178732 + Jmod(num(get(E2_80410, NM(148), SITE(118759))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_80412) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t178730, NM(700), SITE(118760), t178731, uint32_t(3)); }); });
}
} }
return undefined;
}
// pumps 94928
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80794 = c[0]; Value w_80795 = c[1]; Value h4_80796 = c[2]; Value sd_80797 = c[3]; 
(void)({ const Value t179468[] = {B13_80794, G.HULL2_3121, G.DADO_3122}; call(G.base5_3120, undefined, t179468, uint32_t(3)); });
(void)({ const Value t179469 = B13_80794; ({ const Value t179470[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t179471 = B13_80794; ({ const Value t179472[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t179471, NM(81), SITE(119274), t179472, uint32_t(3)); }); }), Value(0.7)}; invoke(t179469, NM(84), SITE(119275), t179470, uint32_t(6)); }); });
for (Walk t179473(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t179473.next();) { Value x_80798 = t179473.now();
{
(void)({ const Value t179474 = B13_80794; ({ const Value t179475[] = {listed({listed({Value((num(x_80798) - 1.2)), Value(1.5)}), listed({Value((num(x_80798) - 1.2)), Value(2.6)}), listed({Value((num(x_80798) - 1.2)), Value(3.4), x_80798, Value(3.4)}), listed({add(x_80798, Value(1.2)), Value(3.4), add(x_80798, Value(1.2)), Value(2.6)}), listed({add(x_80798, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t179474, NM(280), SITE(119276), t179475, uint32_t(3)); }); });
(void)({ const Value t179476 = B13_80794; ({ const Value t179477[] = {x_80798, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t179476, NM(267), SITE(119277), t179477, uint32_t(5)); }); });
(void)({ const Value t179478 = B13_80794; ({ const Value t179479[] = {x_80798, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t179478, NM(267), SITE(119278), t179479, uint32_t(4)); }); });
(void)({ const Value t179480 = B13_80794; ({ const Value t179481[] = {listed({listed({x_80798, Value(3.4)}), listed({x_80798, Value(4.3)}), listed({add(x_80798, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t179480, NM(49), SITE(119279), t179481, uint32_t(3)); }); });
}
}
for (Walk t179482(listed({Value((-1.7)), Value(1.7)})); t179482.next();) { Value x_80799 = t179482.now();
(void)({ const Value t179483 = B13_80794; ({ const Value t179484[] = {listed({listed({x_80799, Value(1.5)}), listed({x_80799, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t179483, NM(49), SITE(119280), t179484, uint32_t(3)); }); });
}
(void)({ const Value t179485 = B13_80794; ({ const Value t179486[] = {TX(8722), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179485, NM(39), SITE(119281), t179486, uint32_t(5)); }); });
(void)({ const Value t179487[] = {B13_80794, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3123, undefined, t179487, uint32_t(4)); });
(void)({ const Value t179488[] = {B13_80794, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3119, undefined, t179488, uint32_t(2)); });
(void)({ sd_80797; undefined; });
return undefined;
}
// brushes 95034
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80834 = c[0]; Value w_80835 = c[1]; Value h4_80836 = c[2]; Value sd_80837 = c[3]; 
(void)({ const Value t179632[] = {B13_80834, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3120, undefined, t179632, uint32_t(3)); });
for (Walk t179633(listed({Value((-3.6)), Value(3.6)})); t179633.next();) { Value x_80838 = t179633.now();
{
(void)({ const Value t179634 = B13_80834; ({ const Value t179635[] = {Value((num(x_80838) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t179634, NM(84), SITE(119341), t179635, uint32_t(6)); }); });
{ double y_80839 = 0.3;
for (; (y_80839 < 5.4); (void)(y_80839 = (y_80839 + 0.3))) {
(void)({ const Value t179637 = B13_80834; ({ const Value t179638[] = {Value((num(x_80838) - 0.8)), Value(y_80839), Value(1.6), Value(0.16), ({ Value t179639 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t179639, double(i32(std::floor((y_80839 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t179637, NM(84), SITE(119342), t179638, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t179640 = B13_80834; ({ const Value t179641[] = {TX(8729), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t179640, NM(39), SITE(119343), t179641, uint32_t(5)); }); });
(void)({ const Value t179642 = B13_80834; ({ const Value t179643[] = {(truthy(Jmod(num(sd_80837), 2.0)) ? TX(8730) : TX(8731)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t179642, NM(39), SITE(119344), t179643, uint32_t(5)); }); });
{ double e_80840 = 0.0;
for (; (e_80840 < 6.0); (e_80840 = (e_80840 + 1.0))) {
(void)({ const Value t179645 = B13_80834; ({ const Value t179646[] = {Value(((-1.7) + (e_80840 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t179645, NM(267), SITE(119345), t179646, uint32_t(5)); }); });
} }
(void)({ const Value t179647[] = {B13_80834, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3119, undefined, t179647, uint32_t(2)); });
return undefined;
}
// icecart 95882
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K_81127 = c[0]; Value q2_81128 = c[1]; Value T5_81129 = c[2]; 
double u_81130 = (std::sin(num(({ double t180416 = (num(get(K_81127, NM(161), SITE(119832))) * 0.08); add(Value(t180416), get(q2_81128, NM(148), SITE(119833))); }))) * 9.0); double d_81131 = ((std::cos(num(({ double t180417 = (num(get(K_81127, NM(161), SITE(119834))) * 0.08); add(Value(t180417), get(q2_81128, NM(148), SITE(119835))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_81132 = ({ const Value t180418 = K_81127; ({ const Value t180419[] = {add(get(q2_81128, NM(78), SITE(119836)), Value(u_81130)), get(q2_81128, NM(146), SITE(119837))}; invoke(t180418, NM(328), SITE(119838), t180419, uint32_t(2)); }); }); Value P16_81133 = ({ const Value t180420[] = {K_81127, x_81132, add(({ const Value t180421 = K_81127; ({ const Value t180422[] = {({ const Value t180423 = get(K_81127, NM(79), SITE(119839)); ({ const Value t180424[] = {add(get(q2_81128, NM(78), SITE(119840)), Value(u_81130)), get(q2_81128, NM(146), SITE(119841))}; invoke(t180423, NM(54), SITE(119842), t180424, uint32_t(2)); }); }), get(q2_81128, NM(146), SITE(119843))}; invoke(t180421, NM(329), SITE(119844), t180422, uint32_t(2)); }); }), Value(1.0)), get(T5_81129, NM(270), SITE(119845)), get(T5_81129, NM(274), SITE(119846)), Value(d_81131)}; call(G.pen5_2532, undefined, t180420, uint32_t(6)); }); Value f3_81134 = get(T5_81129, NM(188), SITE(119847));
(void)({ const double t180425 = 0.9; set(get(K_81127, NM(167), SITE(119848)), NM(189), Value(t180425), SITE(119849)); t180425; });
(void)({ const Value t180426 = T5_81129; ({ const Value t180427[] = {x_81132, ({ const Value t180428 = P16_81133; ({ const Value t180429[] = {Value(0.0)}; invoke(t180428, NM(276), SITE(119850), t180429, uint32_t(1)); }); }), Value(2.6)}; invoke(t180426, NM(346), SITE(119851), t180427, uint32_t(3)); }); });
(void)({ const Value t180430 = P16_81133; ({ const Value t180431[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t180432[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_81134, undefined, t180432, uint32_t(1)); })}; invoke(t180430, NM(84), SITE(119852), t180431, uint32_t(5)); }); });
{ double e_81135 = 0.0;
for (; (e_81135 < 3.0); (e_81135 = (e_81135 + 1.0))) {
(void)({ const Value t180434 = P16_81133; ({ const Value t180435[] = {Value(((-2.9) + (e_81135 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t180436[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_81134, undefined, t180436, uint32_t(1)); })}; invoke(t180434, NM(84), SITE(119853), t180435, uint32_t(5)); }); });
} }
(void)({ const Value t180437 = P16_81133; ({ const Value t180438[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t180439[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_81134, undefined, t180439, uint32_t(1)); })}; invoke(t180437, NM(84), SITE(119854), t180438, uint32_t(5)); }); });
(void)({ const Value t180440 = P16_81133; ({ const Value t180441[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t180440, NM(281), SITE(119855), t180441, uint32_t(3)); }); });
for (Walk t180442(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t180442.next();) { Value X_81136 = t180442.now();
(void)({ const Value t180443 = P16_81133; ({ const Value t180444[] = {X_81136, Value(0.36), Value(0.36), ({ const Value t180445[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_81134, undefined, t180445, uint32_t(1)); }), Value(true)}; invoke(t180443, NM(267), SITE(119856), t180444, uint32_t(5)); }); });
}
return undefined;
}
// vine 95992
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K_81163 = c[0]; Value P16_81164 = c[1]; Value x_81165 = c[2]; Value y_81166 = c[3]; Value l_81167 = c[4]; Value sd_81168 = c[5]; Value mat5_81169 = c[6]; 
const Value t180508 = K_81163; needObject(t180508); Value c2_81170 = get(t180508, NM(167), SITE(119875));
(void)({ const Value t180511 = ({ const Value t180509[] = {({ Value t180510 = G.LEAF4_3158; element(t180510, Jmod(num(sd_81168), 3.0)); })}; call(mat5_81169, undefined, t180509, uint32_t(1)); }); set(c2_81170, NM(27), t180511, SITE(119876)); t180511; });
(void)({ const Value t180512 = c2_81170; invoke(t180512, NM(186), SITE(119877), nullptr, uint32_t(0)); });
{ double e_81171 = 0.0;
for (; ({ double t180514 = e_81171; (t180514 < (num(l_81167) / 0.24)); }); (e_81171 = (e_81171 + 1.0))) {
{
Value u_81172 = add(x_81165, Value((0.12 * std::sin(num(add(Value((e_81171 * 1.3)), sd_81168)))))); double v_81173 = (num(y_81166) - (e_81171 * 0.24)); double r_81174 = (0.15 - (0.02 * double(i32(e_81171) & i32(1.0))));
(void)({ const Value t180515 = c2_81170; ({ const Value t180516[] = {({ Value t180519 = ({ const Value t180517 = P16_81164; ({ const Value t180518[] = {u_81172}; invoke(t180517, NM(122), SITE(119878), t180518, uint32_t(1)); }); }); add(t180519, Value((r_81174 * num(get(P16_81164, NM(270), SITE(119879)))))); }), ({ const Value t180520 = P16_81164; ({ const Value t180521[] = {Value(v_81173)}; invoke(t180520, NM(276), SITE(119880), t180521, uint32_t(1)); }); })}; invoke(t180515, NM(193), SITE(119881), t180516, uint32_t(2)); }); });
(void)({ const Value t180522 = c2_81170; ({ const Value t180523[] = {({ const Value t180524 = P16_81164; ({ const Value t180525[] = {u_81172}; invoke(t180524, NM(122), SITE(119882), t180525, uint32_t(1)); }); }), ({ const Value t180526 = P16_81164; ({ const Value t180527[] = {Value(v_81173)}; invoke(t180526, NM(276), SITE(119883), t180527, uint32_t(1)); }); }), Value((r_81174 * num(get(P16_81164, NM(270), SITE(119884))))), Value(0.0), Value(G.TAU51_3150)}; invoke(t180522, NM(202), SITE(119885), t180523, uint32_t(5)); }); });
}
} }
(void)({ const Value t180528 = c2_81170; invoke(t180528, NM(188), SITE(119886), nullptr, uint32_t(0)); });
return undefined;
}
// function 96023
Value w13343(const Call& c) { (void)c;     Value v_81186 = c[0]; 
return Value((num(v_81186) * 0.84));
}
// lampsUnder 96226
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K_81299 = c[0]; Value B13_81300 = c[1]; Value H6_81301 = c[2]; Value w_81302 = c[3]; Value t181040 = c[4]; if (t181040.undef()) t181040 = G.COOL3_3152; Value q2_81303 = t181040; 
if (less(get(get(K_81299, NM(198), SITE(120147)), NM(230), SITE(120148)), Value(0.01), 0)) {
return undefined;
}
const Value t181041 = K_81299; needObject(t181041); Value c2_81304 = get(t181041, NM(167), SITE(120149));
(void)({ const Value t181047 = ({ const Value t181042 = K_81299; ({ const Value t181043[] = {({ const Value t181044 = K_81299; ({ const Value t181045[] = {q2_81303, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t181044, NM(269), SITE(120150), t181045, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t181046[] = {get(get(K_81299, NM(198), SITE(120151)), NM(230), SITE(120152)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t181046, uint32_t(3)); }))))}; invoke(t181042, NM(268), SITE(120153), t181043, uint32_t(2)); }); }); set(c2_81304, NM(27), t181047, SITE(120154)); t181047; });
{ double e_81305 = (-10.0);
for (; (e_81305 <= 10.0); (void)(e_81305 = (e_81305 + 4.0))) {
(void)({ const Value t181049 = c2_81304; ({ const Value t181050[] = {({ const Value t181051 = B13_81300; ({ const Value t181052[] = {Value(e_81305)}; invoke(t181051, NM(122), SITE(120155), t181052, uint32_t(1)); }); }), ({ const Value t181053 = B13_81300; ({ const Value t181054[] = {Value((num(({ const Value t181055[] = {Value((e_81305 / num(w_81302)))}; call(H6_81301, undefined, t181055, uint32_t(1)); })) - 0.12))}; invoke(t181053, NM(276), SITE(120156), t181054, uint32_t(1)); }); }), Value((1.7 * num(get(B13_81300, NM(270), SITE(120157))))), Value(1.7)}; invoke(t181049, NM(46), SITE(120158), t181050, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 96242
Value f13358(Value q2_81313, Value K_81307, Value T5_81310) { 
return ({ const Value t181070 = K_81307; ({ const Value t181071[] = {({ const Value t181072 = T5_81310; ({ const Value t181073[] = {q2_81313}; invoke(t181072, NM(797), SITE(120166), t181073, uint32_t(1)); }); })}; invoke(t181070, NM(268), SITE(120167), t181071, uint32_t(1)); }); });
}
Value w13358(const Call& c) { (void)c; const Value K_81307 = c.fn->held_()[0]; const Value T5_81310 = c.fn->held_()[1]; return Value(f13358(c[0], K_81307, T5_81310)); }
// flat7 97448
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value X_81826 = c[0]; Value z_81827 = c[1]; Value base10_81828 = c[2]; Value k_81829 = c[3]; Value sd_81830 = c[4]; 
Value n3_81831 = ({ const Value t182305[] = {sd_81830, k_81829, X_81826, Value(((num(z_81827) * 0.42) + 230.0)), Value(((num(z_81827) * 0.15) + 70.0)), Value(((num(z_81827) * 0.05) + 22.0))}; call(G.N33_3224, undefined, t182305, uint32_t(6)); });
return Value(({ double t182312 = ({ double t182308 = ({ double t182307 = (num(base10_81828) - 0.3); (t182307 - (2.5 * num(({ const Value t182306[] = {z_81827, Value(70.0), Value(200.0)}; call(G.ease_259, undefined, t182306, uint32_t(3)); })))); }); (t182308 + ((Jmin(num(z_81827), 1600.0) * 0.006) * num(n3_81831))); }); (t182312 + (less(z_81827, Value(3000.0), 1) ? ({ double t182311 = (num(z_81827) * 0.05); (t182311 * num(({ const Value t182309[] = {({ const Value t182310[] = {n3_81831, Value((-0.3)), Value(0.7)}; call(G.ease_259, undefined, t182310, uint32_t(3)); })}; call(G.S12_3225, undefined, t182309, uint32_t(1)); }))); }) : 0.0)); }));
}
// wood 97720
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value d_81887 = c[0]; 
return ({ const Value t182367[] = {d_81887, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3253, undefined, t182367, uint32_t(5)); });
}
// meadow2 97736
Value w13487(const Call& c) { (void)c;     Value t182378 = c[0]; if (t182378.undef()) t182378 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_81904 = t182378; Value t182379 = c[1]; if (t182379.undef()) t182379 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_81905 = t182379; 
return Value(function(w13488, "", 1, {g_81904, w_81905}, 2));
}
// farmhouse 100855
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value K_82786 = c[0]; Value i_82787 = c[1]; Value T5_82788 = c[2]; 
(void)({ Value t183921 = ({ const Value t183920[] = {K_82786, T5_82788}; call(G.at7_3368, undefined, t183920, uint32_t(2)); }); f3762(K_82786, t183921, 0.0, get(i_82787, NM(144), SITE(121675)), undefined); });
if (less(({ const Value t183922 = T5_82788; ({ const Value t183923[] = {Value(1.0)}; invoke(t183922, NM(165), SITE(121676), t183923, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t183924[] = {K_82786, Value((num(get(i_82787, NM(78), SITE(121677))) - 9.0)), Value((num(get(i_82787, NM(146), SITE(121678))) - 3.0)), (less(({ const Value t183925 = T5_82788; ({ const Value t183926[] = {Value(2.0)}; invoke(t183925, NM(165), SITE(121679), t183926, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2434) : TX(2341)), Value(1.0), get(i_82787, NM(144), SITE(121680))}; call(G.park3_3371, undefined, t183924, uint32_t(6)); });
}
return undefined;
}
// localtrain 100887
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value K_82809 = c[0]; Value i_82810 = c[1]; Value T5_82811 = c[2]; 
const Value t183966 = K_82809; needObject(t183966); Value c2_82812 = get(t183966, NM(167), SITE(121716)); Value L3_82813 = get(t183966, NM(198), SITE(121717)); Value z_82814 = get(i_82810, NM(146), SITE(121718)); double A3_82815 = 900.0; double m3_82816 = ({ Value t183967 = get(K_82809, NM(208), SITE(121719)); (num(t183967) / num(add(z_82814, get(K_82809, NM(319), SITE(121720))))); }); Value f3_82818 = get(T5_82811, NM(275), SITE(121721)); double xa_82819 = ({ double t183972 = (num(get(i_82810, NM(78), SITE(121722))) - A3_82815); Jmax(t183972, (({ Value t183971 = get(K_82809, NM(78), SITE(121723)); (num(t183971) - (({ Value t183970 = ({ const Value t183968 = K_82809; ({ const Value t183969[] = {get(K_82809, NM(78), SITE(121724)), z_82814}; invoke(t183968, NM(328), SITE(121725), t183969, uint32_t(2)); }); }); (num(t183970) - num(get(get(K_82809, NM(84), SITE(121726)), NM(7), SITE(121727)))); }) / m3_82816)); }) - 12.0)); }); double xb_82820 = ({ Value t183977 = add(get(i_82810, NM(78), SITE(121728)), Value(A3_82815)); Jmin(num(t183977), num(add(({ Value t183976 = get(K_82809, NM(78), SITE(121729)); add(t183976, Value((({ Value t183975 = get(K_82809, NM(332), SITE(121730)); (num(t183975) - num(({ const Value t183973 = K_82809; ({ const Value t183974[] = {get(K_82809, NM(78), SITE(121731)), z_82814}; invoke(t183973, NM(328), SITE(121732), t183974, uint32_t(2)); }); }))); }) / m3_82816))); }), Value(12.0)))); });
double n3_82821 = 14.0;
if ((xb_82820 > xa_82819)) {
{
(void)({ const Value t183978 = c2_82812; invoke(t183978, NM(186), SITE(121733), nullptr, uint32_t(0)); });
{ double e_82827 = 0.0;
for (; (e_82827 <= n3_82821); (e_82827 = (e_82827 + 1.0))) {
(void)({ const Value t183980 = c2_82812; ({ const Value t183981[] = {f13641(({ const Value t183982[] = {Value(xa_82819), Value(xb_82820), Value((e_82827 / n3_82821))}; call(G.mix3_257, undefined, t183982, uint32_t(3)); }), K_82809, z_82814), f13640(({ const Value t183983[] = {Value(xa_82819), Value(xb_82820), Value((e_82827 / n3_82821))}; call(G.mix3_257, undefined, t183983, uint32_t(3)); }), K_82809, z_82814)}; invoke(t183980, NM(192), SITE(121734), t183981, uint32_t(2)); }); });
} }
{ double e_82828 = n3_82821;
for (; (e_82828 >= 0.0); (e_82828 = (e_82828 - 1.0))) {
(void)({ const Value t183985 = c2_82812; ({ const Value t183986[] = {f13641(({ const Value t183987[] = {Value(xa_82819), Value(xb_82820), Value((e_82828 / n3_82821))}; call(G.mix3_257, undefined, t183987, uint32_t(3)); }), K_82809, z_82814), add(f13640(({ const Value t183988[] = {Value(xa_82819), Value(xb_82820), Value((e_82828 / n3_82821))}; call(G.mix3_257, undefined, t183988, uint32_t(3)); }), K_82809, z_82814), Value((2.4 * m3_82816)))}; invoke(t183985, NM(192), SITE(121735), t183986, uint32_t(2)); }); });
} }
(void)({ const Value t183989 = c2_82812; invoke(t183989, NM(191), SITE(121736), nullptr, uint32_t(0)); });
(void)({ const Value t183991 = ({ const Value t183990[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_82818, undefined, t183990, uint32_t(1)); }); set(c2_82812, NM(27), t183991, SITE(121737)); t183991; });
(void)({ const Value t183992 = c2_82812; invoke(t183992, NM(188), SITE(121738), nullptr, uint32_t(0)); });
(void)({ const Value t183993 = c2_82812; invoke(t183993, NM(186), SITE(121739), nullptr, uint32_t(0)); });
{ double e_82829 = 0.0;
for (; (e_82829 <= n3_82821); (e_82829 = (e_82829 + 1.0))) {
(void)({ const Value t183995 = c2_82812; ({ const Value t183996[] = {f13641(({ const Value t183997[] = {Value(xa_82819), Value(xb_82820), Value((e_82829 / n3_82821))}; call(G.mix3_257, undefined, t183997, uint32_t(3)); }), K_82809, z_82814), Value((num(f13640(({ const Value t183998[] = {Value(xa_82819), Value(xb_82820), Value((e_82829 / n3_82821))}; call(G.mix3_257, undefined, t183998, uint32_t(3)); }), K_82809, z_82814)) - 1.0))}; invoke(t183995, NM(192), SITE(121740), t183996, uint32_t(2)); }); });
} }
(void)({ const Value t184000 = ({ const Value t183999[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_82818, undefined, t183999, uint32_t(1)); }); set(c2_82812, NM(185), t184000, SITE(121741)); t184000; });
(void)({ const double t184001 = Jmax(1.2, (0.3 * m3_82816)); set(c2_82812, NM(189), Value(t184001), SITE(121742)); t184001; });
(void)({ const Value t184002 = c2_82812; invoke(t184002, NM(190), SITE(121743), nullptr, uint32_t(0)); });
Value t_82825 = f67(i_82810, get(K_82809, NM(161), SITE(121744))); Value col_82826 = ({ Value t184004 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t184004, ({ const Value t184003[] = {get(i_82810, NM(144), SITE(121745)), Value(4.0)}; call(G.mod2_3315, undefined, t184003, uint32_t(2)); })); });
if (truthy(t_82825)) {
{ double e_82830 = 0.0;
for (; ({ double t184006 = e_82830; less(Value(t184006), get(t_82825, NM(153), SITE(121746)), 0); }); (e_82830 = (e_82830 + 1.0))) {
{
double X_82831 = ({ Value t184009 = get(t_82825, NM(7), SITE(121747)); (num(t184009) - ({ Value t184008 = get(t_82825, NM(152), SITE(121748)); (num(t184008) * (10.0 + ({ double t184007 = e_82830; (t184007 * num(get(t_82825, NM(196), SITE(121749)))); }))); })); });
if (((((X_82831 < (num(get(i_82810, NM(78), SITE(121750))) - A3_82815)) || less(Value(X_82831), add(get(i_82810, NM(78), SITE(121751)), Value(A3_82815)), 1)) || (X_82831 < (xa_82819 - 10.0))) || (X_82831 > (xb_82820 + 10.0)))) {
continue;
}
(void)({ const Value t184010 = c2_82812; invoke(t184010, NM(35), SITE(121752), nullptr, uint32_t(0)); });
(void)({ const Value t184011 = c2_82812; ({ const Value t184012[] = {f13641(Value(X_82831), K_82809, z_82814), Value((num(f13640(Value(X_82831), K_82809, z_82814)) - 1.5))}; invoke(t184011, NM(207), SITE(121753), t184012, uint32_t(2)); }); });
(void)({ const Value t184013 = c2_82812; ({ const Value t184014[] = {Value((-std::atan((({ Value t184019 = ({ const Value t184015 = get(K_82809, NM(79), SITE(121754)); ({ const Value t184016[] = {Value((X_82831 + 6.0)), z_82814}; invoke(t184015, NM(54), SITE(121755), t184016, uint32_t(2)); }); }); (num(t184019) - num(({ const Value t184017 = get(K_82809, NM(79), SITE(121756)); ({ const Value t184018[] = {Value((X_82831 - 6.0)), z_82814}; invoke(t184017, NM(54), SITE(121757), t184018, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t184013, NM(654), SITE(121758), t184014, uint32_t(1)); }); });
Value P16_82832 = ({ const Value t184020[] = {K_82809, Value(0.0), Value(0.0), Value(m3_82816), get(T5_82811, NM(49), SITE(121759))}; call(G.pen6_3252, undefined, t184020, uint32_t(5)); });
(void)({ const Value t184021 = P16_82832; ({ const Value t184022[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t184023[] = {col_82826}; call(f3_82818, undefined, t184023, uint32_t(1)); })}; invoke(t184021, NM(84), SITE(121760), t184022, uint32_t(5)); }); });
(void)({ const Value t184024 = P16_82832; ({ const Value t184025[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t184026[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_82818, undefined, t184026, uint32_t(1)); }), Value(false)}; invoke(t184024, NM(84), SITE(121761), t184025, uint32_t(6)); }); });
(void)({ const Value t184027 = P16_82832; ({ const Value t184028[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t184029[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_82818, undefined, t184029, uint32_t(1)); })}; invoke(t184027, NM(84), SITE(121762), t184028, uint32_t(5)); }); });
{ double q2_82833 = 0.0;
for (; (q2_82833 < 7.0); (q2_82833 = (q2_82833 + 1.0))) {
(void)({ const Value t184031 = P16_82832; ({ const Value t184032[] = {Value(((-7.0) + (q2_82833 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t184033 = K_82809; ({ const Value t184034[] = {({ const Value t184035 = K_82809; ({ const Value t184036[] = {({ const Value t184037 = L3_82813; ({ const Value t184038[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t184037, NM(302), SITE(121763), t184038, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t184039[] = {K_82809}; call(G.eve3_3261, undefined, t184039, uint32_t(1)); })}; invoke(t184035, NM(269), SITE(121764), t184036, uint32_t(3)); }); })}; invoke(t184033, NM(268), SITE(121765), t184034, uint32_t(1)); }); }), Value(false)}; invoke(t184031, NM(84), SITE(121766), t184032, uint32_t(6)); }); });
} }
for (Walk t184040(listed({Value((-9.0)), Value(7.8)})); t184040.next();) { Value q2_82834 = t184040.now();
(void)({ const Value t184041 = P16_82832; ({ const Value t184042[] = {q2_82834, Value(1.1), Value(1.2), Value(2.2), ({ const Value t184043[] = {({ const Value t184044 = K_82809; ({ const Value t184045[] = {col_82826, G.WHITE24_3241, Value(0.25)}; invoke(t184044, NM(269), SITE(121767), t184045, uint32_t(3)); }); })}; call(f3_82818, undefined, t184043, uint32_t(1)); })}; invoke(t184041, NM(84), SITE(121768), t184042, uint32_t(5)); }); });
}
(void)({ const Value t184046 = P16_82832; ({ const Value t184047[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t184048[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82818, undefined, t184048, uint32_t(1)); })}; invoke(t184046, NM(84), SITE(121769), t184047, uint32_t(5)); }); });
(void)({ const Value t184049 = P16_82832; ({ const Value t184050[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t184051[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82818, undefined, t184051, uint32_t(1)); })}; invoke(t184049, NM(84), SITE(121770), t184050, uint32_t(5)); }); });
if ((e_82830 == 0.0)) {
(void)({ const Value t184052[] = {K_82809, ({ const Value t184053 = P16_82832; ({ const Value t184054[] = {Value((num(get(t_82825, NM(152), SITE(121771))) * 9.6))}; invoke(t184053, NM(122), SITE(121772), t184054, uint32_t(1)); }); }), ({ const Value t184055 = P16_82832; ({ const Value t184056[] = {Value(1.6)}; invoke(t184055, NM(276), SITE(121773), t184056, uint32_t(1)); }); }), Value((3.0 * m3_82816)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t184057[] = {K_82809}; call(G.eve3_3261, undefined, t184057, uint32_t(1)); })))))}; call(G.glow3_2533, undefined, t184052, uint32_t(6)); });
}
(void)({ const Value t184058 = c2_82812; invoke(t184058, NM(40), SITE(121774), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t184059(listed({Value((-1.0)), Value(1.0)})); t184059.next();) { Value e_82835 = t184059.now();
{
Value X_82836 = ({ Value t184060 = get(i_82810, NM(78), SITE(121775)); add(t184060, Value((num(e_82835) * A3_82815))); }); Value x_82837 = f13641(X_82836, K_82809, z_82814);
if ((less(x_82837, Value((num(get(get(K_82809, NM(84), SITE(121776)), NM(7), SITE(121777))) - (60.0 * m3_82816))), 0) || less(x_82837, add(get(K_82809, NM(332), SITE(121778)), Value((60.0 * m3_82816))), 1))) {
continue;
}
Value P16_82838 = ({ const Value t184061[] = {K_82809, x_82837, add(f13640(X_82836, K_82809, z_82814), Value((2.0 * m3_82816))), Value(m3_82816), get(T5_82811, NM(49), SITE(121779))}; call(G.pen6_3252, undefined, t184061, uint32_t(5)); });
{ double k_82839 = 0.0;
for (; (k_82839 < 14.0); (k_82839 = (k_82839 + 1.0))) {
(void)({ const Value t184063[] = {K_82809, P16_82838, Value(((-26.0) + (k_82839 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t184064 = T5_82811; ({ const Value t184065[] = {Value((70.0 + k_82839))}; invoke(t184064, NM(165), SITE(121780), t184065, uint32_t(1)); }); }))))), ({ Value t184066 = listed({TX(2418), TX(8753), TX(8754)}); element(t184066, Jmod(k_82839, 3.0)); }), ({ const Value t184067[] = {({ Value t184068 = get(i_82810, NM(144), SITE(121781)); add(t184068, Value(k_82839)); }), Value(6.0)}; call(G.mod2_3315, undefined, t184067, uint32_t(2)); })}; call(G.grow2_3302, undefined, t184063, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 102139
Value w13762(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83650 = c.fn->held_()[0]; const Value q2_83651 = c.fn->held_()[1]; const Value T5_83652 = c.fn->held_()[2];  Value X_83653 = c[0]; Value d_83654 = c[1]; Value u_83655 = c[2]; 
(void)({ const Value t186403 = K_83650; ({ const Value t186404[] = {X_83653, get(q2_83651, NM(146), SITE(122988)), ({ Obj* t186405 = object(9); copyInto(t186405, ({ const Value t186406 = K_83650; ({ const Value t186407[] = {get(q2_83651, NM(148), SITE(122989))}; invoke(t186406, NM(384), SITE(122990), t186407, uint32_t(1)); }); })); t186405->put(NM(87), Value(0.84)); t186405->put(NM(151), TX(89)); t186405->put(NM(149), ({ const Value t186408[] = {u_83655}; call(G.step3_3412, undefined, t186408, uint32_t(1)); })); t186405->put(NM(152), d_83654); t186405->put(NM(169), TX(8839)); t186405->put(NM(113), Value(2.0)); t186405->put(NM(114), TX(8840)); t186405->put(NM(101), ({ Value t186409 = listed({TX(8841), TX(8842), TX(8843)}); element(t186409, double(i32(Jmod(num(get(q2_83651, NM(148), SITE(122991))), 3.0)) | i32(0.0))); })); Value{t186405}; })}; invoke(t186403, NM(164), SITE(122992), t186404, uint32_t(3)); }); });
Value P16_83656 = ({ const Value t186410[] = {K_83650, ({ const Value t186411 = K_83650; ({ const Value t186412[] = {X_83653, get(q2_83651, NM(146), SITE(122993))}; invoke(t186411, NM(328), SITE(122994), t186412, uint32_t(2)); }); }), ({ const Value t186413 = K_83650; ({ const Value t186414[] = {({ const Value t186415 = get(K_83650, NM(157), SITE(122995)); ({ const Value t186416[] = {X_83653}; invoke(t186415, NM(42), SITE(122996), t186416, uint32_t(1)); }); }), get(q2_83651, NM(146), SITE(122997))}; invoke(t186413, NM(329), SITE(122998), t186414, uint32_t(2)); }); }), get(T5_83652, NM(270), SITE(122999)), get(T5_83652, NM(274), SITE(123000)), d_83654}; call(G.pen6_3252, undefined, t186410, uint32_t(6)); }); Value f3_83657 = ({ const Value t186417[] = {K_83650}; call(G.near6_2529, undefined, t186417, uint32_t(1)); });
(void)({ const Value t186418 = P16_83656; ({ const Value t186419[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t186420[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_83657, undefined, t186420, uint32_t(1)); })}; invoke(t186418, NM(84), SITE(123001), t186419, uint32_t(5)); }); });
(void)({ const Value t186421 = P16_83656; ({ const Value t186422[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t186423[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_83657, undefined, t186423, uint32_t(1)); }), Value(1.0)}; invoke(t186421, NM(281), SITE(123002), t186422, uint32_t(3)); }); });
(void)({ const Value t186424 = P16_83656; ({ const Value t186425[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t186426[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83657, undefined, t186426, uint32_t(1)); }), Value(false)}; invoke(t186424, NM(267), SITE(123003), t186425, uint32_t(5)); }); });
(void)({ const Value t186427 = P16_83656; ({ const Value t186428[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t186429[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83657, undefined, t186429, uint32_t(1)); }), Value(false)}; invoke(t186427, NM(267), SITE(123004), t186428, uint32_t(5)); }); });
return undefined;
}
// mikoshi 102303
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K_83770 = c[0]; Value q2_83771 = c[1]; Value T5_83772 = c[2]; 
double dir_83773 = (less(({ const Value t186772 = T5_83772; ({ const Value t186773[] = {Value(1.0)}; invoke(t186772, NM(165), SITE(123196), t186773, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186777 = listOf(({ const Value t186774[] = {get(K_83770, NM(161), SITE(123197)), Value(0.55), Value(60.0), Value((num(({ const Value t186775 = T5_83772; ({ const Value t186776[] = {Value(2.0)}; invoke(t186775, NM(165), SITE(123198), t186776, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3312, undefined, t186774, uint32_t(5)); })); Value u_83774 = element(t186777, 0.0); Value a2_83775 = element(t186777, 1.0); Value g_83776 = get(get(K_83770, NM(167), SITE(123199)), NM(30), SITE(123200)); double bob_83777 = (0.07 * std::sin((num(get(K_83770, NM(161), SITE(123201))) * 6.2))); Value X_83778 = ({ Value t186778 = get(q2_83771, NM(78), SITE(123202)); add(t186778, Value((dir_83773 * num(u_83774)))); }); Value x_83779 = ({ const Value t186779 = K_83770; ({ const Value t186780[] = {X_83778, get(q2_83771, NM(146), SITE(123203))}; invoke(t186779, NM(328), SITE(123204), t186780, uint32_t(2)); }); }); Value y_83780 = ({ const Value t186781 = K_83770; ({ const Value t186782[] = {({ const Value t186783 = get(K_83770, NM(157), SITE(123205)); ({ const Value t186784[] = {X_83778}; invoke(t186783, NM(42), SITE(123206), t186784, uint32_t(1)); }); }), get(q2_83771, NM(146), SITE(123207))}; invoke(t186781, NM(329), SITE(123208), t186782, uint32_t(2)); }); }); Value P16_83781 = ({ const Value t186785[] = {K_83770, x_83779, Value((num(y_83780) - (bob_83777 * num(get(T5_83772, NM(270), SITE(123209)))))), get(T5_83772, NM(270), SITE(123210)), get(T5_83772, NM(274), SITE(123211)), Value(dir_83773)}; call(G.pen6_3252, undefined, t186785, uint32_t(6)); }); Value f3_83782 = ({ const Value t186786[] = {K_83770}; call(G.near6_2529, undefined, t186786, uint32_t(1)); }); Value gold2_83783 = ({ const Value t186787[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_83782, undefined, t186787, uint32_t(1)); });
if (less(a2_83775, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t186789 = get(K_83770, NM(167), SITE(123212)); ({ const double t186788 = (num(g_83776) * num(a2_83775)); set(t186789, NM(30), Value(t186788), SITE(123213)); t186788; }); });
(void)({ const double t186790 = 0.9; set(get(K_83770, NM(167), SITE(123214)), NM(189), Value(t186790), SITE(123215)); t186790; });
Value coat3_83784 = ({ Value t186792 = listed({listed({TX(8850), TX(689)}), listed({TX(8851), TX(689)}), listed({TX(8852), TX(689)})}); element(t186792, ({ const Value t186791[] = {get(q2_83771, NM(148), SITE(123216)), Value(3.0)}; call(G.mod2_3315, undefined, t186791, uint32_t(2)); })); });
{ double j_83785 = 0.0;
for (; (j_83785 < 12.0); (j_83785 = (j_83785 + 1.0))) {
{
double e_83786 = ((-3.6) + (j_83785 * 0.62));
(void)({ const Value t186794 = K_83770; ({ const Value t186795[] = {add(X_83778, Value(e_83786)), add(get(q2_83771, NM(146), SITE(123217)), Value(0.5)), ({ Obj* t186796 = object(6); copyInto(t186796, ({ const Value t186797 = K_83770; ({ const Value t186798[] = {({ Value t186799 = get(q2_83771, NM(148), SITE(123218)); add(t186799, Value(j_83785)); })}; invoke(t186797, NM(384), SITE(123219), t186798, uint32_t(1)); }); })); t186796->put(NM(101), element(coat3_83784, 0.0)); t186796->put(NM(107), element(coat3_83784, 1.0)); t186796->put(NM(152), Value(dir_83773)); t186796->put(NM(149), Value(({ double t186800 = (num(get(K_83770, NM(161), SITE(123220))) * 3.1); (t186800 + (j_83785 * 0.9)); }))); t186796->put(NM(169), TX(107)); Value{t186796}; })}; invoke(t186794, NM(164), SITE(123221), t186795, uint32_t(3)); }); });
}
} }
(void)({ const Value t186801 = P16_83781; ({ const Value t186802[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t186803[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83782, undefined, t186803, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P16_83781, NM(270), SITE(123222))))))}; invoke(t186801, NM(281), SITE(123223), t186802, uint32_t(3)); }); });
(void)({ const Value t186804 = P16_83781; ({ const Value t186805[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t186806[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83782, undefined, t186806, uint32_t(1)); })}; invoke(t186804, NM(84), SITE(123224), t186805, uint32_t(5)); }); });
(void)({ const Value t186807 = P16_83781; ({ const Value t186808[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_83783}; invoke(t186807, NM(84), SITE(123225), t186808, uint32_t(5)); }); });
(void)({ const Value t186809 = P16_83781; ({ const Value t186810[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t186811[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83782, undefined, t186811, uint32_t(1)); }), Value(1.2)}; invoke(t186809, NM(281), SITE(123226), t186810, uint32_t(3)); }); });
(void)({ const Value t186812 = P16_83781; ({ const Value t186813[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t186814[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_83782, undefined, t186814, uint32_t(1)); })}; invoke(t186812, NM(518), SITE(123227), t186813, uint32_t(2)); }); });
(void)({ const Value t186815 = P16_83781; ({ const Value t186816[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_83783}; invoke(t186815, NM(518), SITE(123228), t186816, uint32_t(2)); }); });
(void)({ const Value t186817 = P16_83781; ({ const Value t186818[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t186819[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_83782, undefined, t186819, uint32_t(1)); }), Value(1.4)}; invoke(t186817, NM(281), SITE(123229), t186818, uint32_t(3)); }); });
{ double j_83787 = 0.0;
for (; (j_83787 < 12.0); (j_83787 = (j_83787 + 1.0))) {
{
double e_83788 = ((-3.4) + (j_83787 * 0.62));
(void)({ const Value t186821 = K_83770; ({ const Value t186822[] = {add(X_83778, Value(e_83788)), Value((num(get(q2_83771, NM(146), SITE(123230))) - 0.3)), ({ Obj* t186823 = object(6); copyInto(t186823, ({ const Value t186824 = K_83770; ({ const Value t186825[] = {({ Value t186826 = add(get(q2_83771, NM(148), SITE(123231)), Value(30.0)); add(t186826, Value(j_83787)); })}; invoke(t186824, NM(384), SITE(123232), t186825, uint32_t(1)); }); })); t186823->put(NM(101), element(coat3_83784, 0.0)); t186823->put(NM(107), element(coat3_83784, 1.0)); t186823->put(NM(152), Value(dir_83773)); t186823->put(NM(149), Value(({ double t186827 = (num(get(K_83770, NM(161), SITE(123233))) * 3.1); (t186827 + (j_83787 * 1.1)); }))); t186823->put(NM(169), TX(107)); Value{t186823}; })}; invoke(t186821, NM(164), SITE(123234), t186822, uint32_t(3)); }); });
}
} }
(void)({ const Value t186828 = K_83770; ({ const Value t186829[] = {add(X_83778, Value((dir_83773 * 5.0))), get(q2_83771, NM(146), SITE(123235)), ({ Obj* t186830 = object(6); copyInto(t186830, ({ const Value t186831 = K_83770; ({ const Value t186832[] = {add(get(q2_83771, NM(148), SITE(123236)), Value(60.0))}; invoke(t186831, NM(384), SITE(123237), t186832, uint32_t(1)); }); })); t186830->put(NM(101), element(coat3_83784, 0.0)); t186830->put(NM(107), element(coat3_83784, 1.0)); t186830->put(NM(152), Value((-dir_83773))); t186830->put(NM(151), TX(1308)); t186830->put(NM(161), Value((num(get(K_83770, NM(161), SITE(123238))) * 0.7))); Value{t186830}; })}; invoke(t186828, NM(164), SITE(123239), t186829, uint32_t(3)); }); });
for (Walk t186833(listed({Value((-3.9)), Value(3.9)})); t186833.next();) { Value a3_83789 = t186833.now();
{
(void)({ const Value t186834 = P16_83781; ({ const Value t186835[] = {listed({listed({listed({a3_83789, Value(1.5)}), listed({a3_83789, Value(2.7)})})}), ({ const Value t186836[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83782, undefined, t186836, uint32_t(1)); }), Value(1.2)}; invoke(t186834, NM(281), SITE(123240), t186835, uint32_t(3)); }); });
(void)({ const Value t186837[] = {K_83770, P16_83781, a3_83789, Value(2.0), Value(0.42), Value(0.66), TX(2337)}; call(G.chochin_3274, undefined, t186837, uint32_t(7)); });
}
}
if (less(({ const Value t186838[] = {K_83770}; call(G.eve3_3261, undefined, t186838, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t186839[] = {K_83770, ({ const Value t186840 = P16_83781; ({ const Value t186841[] = {Value(0.0)}; invoke(t186840, NM(122), SITE(123241), t186841, uint32_t(1)); }); }), ({ const Value t186842 = P16_83781; ({ const Value t186843[] = {Value(1.9)}; invoke(t186842, NM(276), SITE(123242), t186843, uint32_t(1)); }); }), Value((6.0 * num(get(P16_83781, NM(270), SITE(123243))))), G.WARM24_3242, Value((0.7 * num(({ const Value t186844[] = {K_83770}; call(G.eve3_3261, undefined, t186844, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t186839, uint32_t(6)); });
}
(void)({ const Value t186845[] = {K_83770, P16_83781, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2337)}; call(G.chochin_3274, undefined, t186845, uint32_t(7)); });
(void)({ const Value t186846 = P16_83781; ({ const Value t186847[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t186848[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83782, undefined, t186848, uint32_t(1)); }), Value(1.2)}; invoke(t186846, NM(281), SITE(123244), t186847, uint32_t(3)); }); });
(void)({ const Value t186849 = g_83776; set(get(K_83770, NM(167), SITE(123245)), NM(30), t186849, SITE(123246)); t186849; });
return undefined;
}
// logs 102823
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value K_84160 = c[0]; Value q2_84161 = c[1]; Value T5_84162 = c[2]; 
Value P16_84163 = ({ const Value t187961[] = {K_84160, T5_84162}; call(G.at8_3407, undefined, t187961, uint32_t(2)); }); Value f3_84164 = ({ const Value t187962[] = {K_84160}; call(G.near6_2529, undefined, t187962, uint32_t(1)); });
(void)({ const Value t187963 = T5_84162; ({ const Value t187964[] = {get(T5_84162, NM(7), SITE(123897)), get(T5_84162, NM(8), SITE(123898)), Value(2.4)}; invoke(t187963, NM(346), SITE(123899), t187964, uint32_t(3)); }); });
{ double y_84165 = 0.0;
for (; (y_84165 < 3.0); (y_84165 = (y_84165 + 1.0))) {
{ double e_84166 = 0.0;
for (; ({ double t187967 = e_84166; (t187967 < (5.0 - y_84165)); }); (e_84166 = (e_84166 + 1.0))) {
(void)({ const Value t187968 = P16_84163; ({ const Value t187969[] = {Value(({ double t187970 = ((-1.8) + (e_84166 * 0.82)); (t187970 + (y_84165 * 0.41)); })), Value((0.4 + (y_84165 * 0.7))), Value(0.4), ({ const Value t187971[] = {({ const Value t187972[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t187973[] = {get(q2_84161, NM(148), SITE(123900)), Value(e_84166), Value(y_84165)}; call(G.hash_260, undefined, t187973, uint32_t(3)); })}; call(G.rgb7_3256, undefined, t187972, uint32_t(3)); })}; call(f3_84164, undefined, t187971, uint32_t(1)); })}; invoke(t187968, NM(267), SITE(123901), t187969, uint32_t(4)); }); });
} }
} }
(void)({ const Value t187974 = P16_84163; ({ const Value t187975[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t187976[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_84164, undefined, t187976, uint32_t(1)); }), Value(1.8)}; invoke(t187974, NM(281), SITE(123902), t187975, uint32_t(3)); }); });
return undefined;
}
// tools 104368
Value w13954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84660 = c[0]; Value f3_84661 = c[1]; Value t188976 = c[2]; if (t188976.undef()) t188976 = Value(900.0); Value w_84662 = t188976; Value t188977 = c[3]; if (t188977.undef()) t188977 = Value(3.0); Value scale_84663 = t188977; 
(void)({ const Value t188978 = get(self, NM(130), SITE(124456)); invoke(t188978, NM(35), SITE(124457), nullptr, uint32_t(0)); });
{ Finally fin_188979([&] {
(void)({ const Value t188980 = get(self, NM(130), SITE(124458)); invoke(t188980, NM(40), SITE(124459), nullptr, uint32_t(0)); });
});
{
return ({ const Value t188981 = self; ({ const Value t188982[] = {get(self, NM(130), SITE(124460)), w_84662, Value(300.0), made(SHAPE(1992), {s2_84660, scale_84663}), f3_84661}; invoke(t188981, NM(2090), SITE(124461), t188982, uint32_t(5)); }); });
}
}
}
// R_ 105662
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84987 = c[0]; Value K_84988 = c[1]; 
return ({ const Value t189467 = K_84988; Value t189466 = get(t189467, NM(648), SITE(124889)); if (t189466.none()) { t189466 = ({ const Value t189468[] = {({ const Value t189469 = sc_84987; ({ const Value t189470[] = {get(K_84988, NM(370), SITE(124891)), Value(0.7)}; invoke(t189469, NM(315), SITE(124892), t189470, uint32_t(2)); }); }), get(K_84988, NM(663), SITE(124893))}; call(G.dim3_3555, undefined, t189468, uint32_t(2)); }); set(t189467, NM(648), t189466, SITE(124890)); } t189466; });
}
// pane4 105944
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value L3_85035 = c[0]; Value p_85036 = c[1]; Value t189534 = c[2]; if (t189534.undef()) t189534 = G.LAMP6_3588; Value col_85037 = t189534; 
for (Walk t189535(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t189535.next();) { Value n3_85038 = t189535.now();
(void)({ const Value t189536 = L3_85035; ({ const Value t189537[] = {element(p_85036, n3_85038), col_85037, Value(G.CEIL_3591), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t189536, NM(482), SITE(124927), t189537, uint32_t(7)); }); });
}
return undefined;
}
// back5 106129
Value f14084(Value x_85316, Value W9_85305) { Globals& G = *now_; 
return ({ const Value t190038[] = {Value(18.6), Value(16.2), Value(({ double t190040 = (num(x_85316) - num(get(W9_85305, NM(6), SITE(125176)))); (t190040 / ({ Value t190039 = get(W9_85305, NM(666), SITE(125177)); (num(t190039) - num(get(W9_85305, NM(6), SITE(125178)))); })); }))}; call(G.mix3_257, undefined, t190038, uint32_t(3)); });
}
// up 109459
Value w14335(const Call& c) { (void)c;      
return TX(3058);
}
// function 111197
Value w14458(const Call& c) { (void)c;     Value p_87430 = c[0]; Value q3_87431 = c[1]; 
return Value(({ Value t194267 = get(p_87430, NM(134), SITE(127608)); (num(t194267) - num(get(q3_87431, NM(134), SITE(127609)))); }));
}
// MOUTH 111248
Value w14467(const Call& c) { (void)c;   Box* _Moon_87283 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87470 = c[0]; Value t194302 = c[1]; if (t194302.undef()) t194302 = Value(24.0); Value n3_87471 = t194302; 
Value l_87472 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_87473 = 0.0;
for (; less(Value(j_87473), n3_87471, 2); (j_87473 = (j_87473 + 1.0))) {
(void)({ const Value t194304 = l_87472; ({ const Value t194305[] = {({ const Value t194306 = _Moon_87283->v; ({ const Value t194307[] = {f3_87470, Value((j_87473 / num(n3_87471)))}; invoke(t194306, NM(3220), SITE(127627), t194307, uint32_t(2)); }); })}; invoke(t194304, NM(2), SITE(127628), t194305, uint32_t(1)); }); });
} }
(void)({ const Value t194308 = l_87472; ({ const Value t194309[] = {listed({add(get(f3_87470, NM(1716), SITE(127629)), Value(1.4)), Value((-0.02))})}; invoke(t194308, NM(2), SITE(127630), t194309, uint32_t(1)); }); });
return l_87472;
}
// function 111391
Value w14504(const Call& c) { (void)c;     Value p_87664 = c[0]; 
return element(p_87664, 0.0);
}
// function 111699
Value w14576(const Call& c) { (void)c;   const Value o_88077 = c.fn->held_()[0]; const Value e_88086 = c.fn->held_()[1];  Value f3_88090 = c[0]; 
return add(({ const Value t195242[] = {f3_88090}; call(o_88077, undefined, t195242, uint32_t(1)); }), e_88086);
}
// rails 111780
Value w14623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88237 = c[0]; Value h4_88238 = c[1]; Value Q6_88239 = c[2]; Value l_88240 = c[3]; const Value t195385 = c[4]; needObject(t195385); Value z_88241 = get(t195385, NM(146), SITE(128184)); 
const Value t195386 = k_88237; needObject(t195386); Value band7_88242 = get(t195386, NM(694), SITE(128185)); Value fine_88243 = get(t195386, NM(983), SITE(128186)); Value m3_88244 = ({ const Value t195387 = l_88240; ({ const Value t195388[] = {Value(function(w14624, "", 1, {h4_88238}, 2))}; invoke(t195387, NM(53), SITE(128187), t195388, uint32_t(1)); }); });
if ((!truthy(fine_88243) || less(lengthOf(m3_88244, SITE(128188)), Value(2.0), 0))) {
return undefined;
}
Value o_88245 = Value(function(w14625, "o", 1, {Q6_88239, z_88241, self}, 2));
for (Walk t195389(listed({Value(0.85), Value(1.35)})); t195389.next();) { Value u_88249 = t195389.now();
(void)({ const Value t195390[] = {m3_88244, o_88245, u_88249, o_88245, add(u_88249, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3223), SITE(128189))}; call(band7_88242, undefined, t195390, uint32_t(7)); });
}
(void)({ const Value t195391[] = {m3_88244, o_88245, Value(0.1), o_88245, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3223), SITE(128190))}; call(band7_88242, undefined, t195391, uint32_t(7)); });
double s0_88246 = (std::ceil((num(element(m3_88244, 0.0)) / 5.0)) * 5.0);
{ Value s2_88250 = (less(Value(s0_88246), ({ const Value t195393 = m3_88244; ({ const Value t195394[] = {Value((-1.0))}; invoke(t195393, NM(54), SITE(128191), t195394, uint32_t(1)); }); }), 0) ? Value(s0_88246) : element(m3_88244, 0.0));
for (; ({ Value t195397 = s2_88250; less(t195397, ({ const Value t195395 = m3_88244; ({ const Value t195396[] = {Value((-1.0))}; invoke(t195395, NM(54), SITE(128192), t195396, uint32_t(1)); }); }), 0); }); (void)(s2_88250 = add(s2_88250, Value(5.0)))) {
(void)({ const Value t195398 = get(k_88237, NM(1186), SITE(128193)); ({ const Value t195399[] = {get(k_88237, NM(198), SITE(128194)), ({ const Value t195400 = k_88237; ({ const Value t195401[] = {s2_88250}; invoke(t195400, NM(317), SITE(128195), t195401, uint32_t(1)); }); }), Value(function(w14626, "", 3, {k_88237}, 2)), ({ const Value t195402[] = {({ const Value t195403 = k_88237; ({ const Value t195404[] = {s2_88250}; invoke(t195403, NM(317), SITE(128196), t195404, uint32_t(1)); }); })}; call(o_88245, undefined, t195402, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3223), SITE(128197))}; invoke(t195398, NM(1034), SITE(128198), t195399, uint32_t(10)); }); });
} }
return undefined;
}
// function 111829
Value w14635(const Call& c) { (void)c;   const Value h4_88319 = c.fn->held_()[0];  Value s2_88341 = c[0]; 
return Value((less(s2_88341, add(get(h4_88319, NM(134), SITE(128272)), Value(18.0)), 1) && less(s2_88341, Value((num(get(h4_88319, NM(135), SITE(128273))) - 18.0)), 0)));
}
// function 112821
Value w14730(const Call& c) { (void)c;     Value a2_88802 = c[0]; Value b_88803 = c[1]; 
return Value((num(a2_88802) - num(b_88803)));
}
// canopy 113682
Value w14757(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3938;
}
// call 113808
Value w14774(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88863 = c[0]; Value phase2_88864 = c[1]; 
return (less(phase2_88864, Value(1.0), 3) ? TX(2540) : (less(pos_88863, Value(G.WIDE10_3855), 3) ? TX(365) : (less(pos_88863, Value((-G.EARLY_3856)), 3) ? TX(2539) : (less(pos_88863, Value((-1.5)), 1) ? TX(1019) : TX(1691)))));
}
// hang 115291
Value w14820(const Call& c) { (void)c;     Value sc_89076 = c[0]; Value out10_89077 = c[1]; Value V5_89078 = c[2]; 
if (truthy(lengthOf(V5_89078, SITE(129455)))) {
(void)({ const Value t196967 = get(out10_89077, NM(472), SITE(129456)); ({ const Value t196968[] = {made(SHAPE(2065), {TX(857), get(out10_89077, NM(78), SITE(129457)), Value(true), Value(true), ({ const Value t196969 = get(sc_89076, NM(344), SITE(129458)); ({ const Value t196970[] = {TX(2512), ({ const Value t196971[] = {V5_89078}; construct(global(NM(544), SITE(129459)), t196971, uint32_t(1)); })}; invoke(t196969, NM(1799), SITE(129460), t196970, uint32_t(2)); }); }), made(SHAPE(2048), {f4589(sc_89076), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w14821, "free", 0, {}, 0))})})}; invoke(t196967, NM(2), SITE(129461), t196968, uint32_t(1)); }); });
}
return undefined;
}
// cuts 115365
Value w14826(const Call& c) { (void)c;     Value sc_89098 = c[0]; Value out10_89099 = c[1]; Value a2_89100 = c[2]; Value b_89101 = c[3]; 
Value l_89102 = listed({a2_89100});
{ double X_89103 = ((std::floor(((num(a2_89100) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t196982 = X_89103; (t196982 < (num(b_89101) - 0.01)); }); (void)(X_89103 = (X_89103 + 10.0))) {
(void)({ const Value t196983 = l_89102; ({ const Value t196984[] = {Value(X_89103)}; invoke(t196983, NM(2), SITE(129470), t196984, uint32_t(1)); }); });
} }
(void)({ const Value t196985 = l_89102; ({ const Value t196986[] = {b_89101}; invoke(t196985, NM(2), SITE(129471), t196986, uint32_t(1)); }); });
return ({ const Value t196987 = l_89102; ({ const Value t196988[] = {Value(function(w14827, "", 1, {sc_89098, out10_89099}, 2))}; invoke(t196987, NM(16), SITE(129472), t196988, uint32_t(1)); }); });
}
// function 116413
Value w14949(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89740 = c.fn->held_()[0];  Value i_89741 = c[0]; 
return Value(({ double t198618 = std::fabs((num(s2_89740) - num(get(i_89741, NM(78), SITE(130825))))); less(Value(t198618), add(get(G.STOP_832, NM(139), SITE(130826)), Value(40.0)), 0); }));
}
// structures 116906
Value w15037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90113 = c[0]; Value P16_90114 = c[1]; Value at15_90115 = c[2]; Value out10_90116 = c[3]; const Value t199082 = c[4]; needObject(t199082); Value tun_90117 = get(t199082, NM(1712), SITE(131307)); Value bri_90118 = get(t199082, NM(1713), SITE(131308)); Value town2_90119 = get(t199082, NM(138), SITE(131309)); Value stops2_90120 = get(t199082, NM(1714), SITE(131310)); Value step4_90121 = get(t199082, NM(429), SITE(131311)); Value N8_90122 = get(t199082, NM(199), SITE(131312)); Value M7_90123 = get(t199082, NM(1341), SITE(131313)); 
Value w_90124 = get(self, NM(4), SITE(131314)); Value R02_90125 = Value(function(w15038, "R02", 3, {at15_90115}, 2));
if (truthy(get(w_90124, NM(131), SITE(131315)))) {
{
(void)f4517(self, L3_90113, out10_90116);
return undefined;
}
}
{ double i_90129 = 0.0;
for (; less(Value(i_90129), N8_90122, 0); (i_90129 = (i_90129 + 1.0))) {
{
Value a2_90130 = element(P16_90114, i_90129); Value b_90131 = element(P16_90114, (i_90129 + 1.0));
if ((less(get(get(a2_90130, NM(730), SITE(131316)), NM(539), SITE(131317)), Value(0.6), 1) && !truthy(get(a2_90130, NM(1712), SITE(131318))))) {
for (Walk t199084(listed({Value((-0.35)), Value(0.35)})); t199084.next();) { Value e_90139 = t199084.now();
{

(void)({ Value t199085 = f15040(a2_90130, e_90139); Value t199086 = f15040(b_90131, e_90139); f15039(t199085, t199086, 0.42, 0.74, G.STEEL8_3989, MISSING, L3_90113, R02_90125, a2_90130, b_90131); });
(void)({ Value t199087 = f15040(a2_90130, e_90139); Value t199088 = f15040(b_90131, e_90139); f15039(t199087, t199088, 0.74, 0.78, G.WHITE30_3991, MISSING, L3_90113, R02_90125, a2_90130, b_90131); });
if (less(e_90139, Value(0.0), 1)) {
(void)({ const Value t199089 = self; ({ const Value t199090[] = {L3_90113, a2_90130, at15_90115, f15040(a2_90130, e_90139), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3990}; invoke(t199089, NM(1034), SITE(131319), t199090, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3886(self, L3_90113, P16_90114, at15_90115, out10_90116, step4_90121);
if (!truthy(M7_90123)) {
{
for (Walk t199091(tun_90117); t199091.next();) { Value t_90142 = t199091.now();
if ((({ Value t199092 = get(t_90142, NM(76), SITE(131320)); less(t199092, get(out10_90116, NM(78), SITE(131321)), 1); }) && ({ Value t199094 = get(t_90142, NM(78), SITE(131322)); less(t199094, ({ Value t199093 = get(out10_90116, NM(78), SITE(131323)); add(t199093, get(out10_90116, NM(59), SITE(131324))); }), 0); }))) {
(void)f4075(self, L3_90113, out10_90116, t_90142);
}
}
(void)f4057(self, L3_90113, out10_90116);
}
}
if (truthy(M7_90123)) {
{
for (Walk t199095(tun_90117); t199095.next();) { Value t_90143 = t199095.now();
for (Walk t199096(listed({listed({get(t_90143, NM(78), SITE(131325)), Value(1.0)}), listed({get(t_90143, NM(76), SITE(131326)), Value((-1.0))})})); t199096.next();) { const Value t199097 = listOf(t199096.now()); Value s2_90144 = element(t199097, 0.0); Value dir_90145 = element(t199097, 1.0);
if ((less(s2_90144, get(out10_90116, NM(78), SITE(131327)), 3) && less(s2_90144, ({ Value t199098 = get(out10_90116, NM(78), SITE(131328)); add(t199098, get(out10_90116, NM(59), SITE(131329))); }), 0))) {
{
Value c2_90146 = ({ const Value t199099 = get(self, NM(160), SITE(131330)); ({ const Value t199100[] = {s2_90144, Value(object())}; invoke(t199099, NM(54), SITE(131331), t199100, uint32_t(2)); }); }); Value q2_90147 = ({ const Value t199101 = w_90124; ({ const Value t199102[] = {s2_90144}; invoke(t199101, NM(154), SITE(131332), t199102, uint32_t(1)); }); }); Value p_90148 = made(SHAPE(2083), {s2_90144, Value(({ Value t199103 = get(c2_90146, NM(7), SITE(131333)); (num(t199103) - num(get(out10_90116, NM(7), SITE(131334)))); })), Value(({ Value t199104 = get(c2_90146, NM(8), SITE(131335)); (num(t199104) - num(get(out10_90116, NM(8), SITE(131336)))); })), Value(({ Value t199105 = get(c2_90146, NM(146), SITE(131337)); (num(t199105) - num(get(out10_90116, NM(146), SITE(131338)))); })), Value(std::cos(num(get(c2_90146, NM(134), SITE(131339))))), Value(std::sin(num(get(c2_90146, NM(134), SITE(131340))))), get(c2_90146, NM(8), SITE(131341))}); double eL_90149 = (num(({ const Value t199106[] = {q2_90147}; call(G.farOf_275, undefined, t199106, uint32_t(1)); })) - 30.0); double eR_90150 = (30.0 - num(({ const Value t199107[] = {q2_90147}; call(G.nearOf_274, undefined, t199107, uint32_t(1)); }))); Value col_90151 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_90152 = 10.6;
double l_90154 = (-8.3); double r_90155 = (eR_90150 + 1.4);
(void)({ eL_90149; undefined; });
(void)({ dir_90145; undefined; });
(void)f15041((l_90154 - 0.7), l_90154, (-1.0), top3_90152, undefined, col_90151, L3_90113, R02_90125, p_90148);
(void)f15041(r_90155, (r_90155 + 0.7), (-1.0), top3_90152, undefined, col_90151, L3_90113, R02_90125, p_90148);
for (Walk t199108(listed({listed({Value((l_90154 - 0.7)), Value((-1.0))}), listed({Value((r_90155 + 0.7)), Value(1.0)})})); t199108.next();) { const Value t199109 = listOf(t199108.now()); Value o_90163 = element(t199109, 0.0); Value d_90164 = element(t199109, 1.0);
{
Value b2_90165 = ({ const Value t199110 = self; ({ const Value t199111[] = {p_90148, Value((num(dir_90145) * 5.0))}; invoke(t199110, NM(657), SITE(131342), t199111, uint32_t(2)); }); }); Value e_90166 = add(o_90163, Value((num(d_90164) * 4.6))); double y12_90167 = (top3_90152 - 0.5); double y2_90168 = (top3_90152 - 2.6); Value f3_90169 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_90170 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t199116 = ({ const Value t199112[] = {p_90148, o_90163, Value((-1.0))}; call(R02_90125, undefined, t199112, uint32_t(3)); }); Value t199117 = ({ const Value t199113[] = {p_90148, e_90166, Value((-1.0))}; call(R02_90125, undefined, t199113, uint32_t(3)); }); Value t199118 = ({ const Value t199114[] = {p_90148, e_90166, Value(y2_90168)}; call(R02_90125, undefined, t199114, uint32_t(3)); }); f15042(t199116, t199117, t199118, ({ const Value t199115[] = {p_90148, o_90163, Value(y12_90167)}; call(R02_90125, undefined, t199115, uint32_t(3)); }), f3_90169, d_90164, L3_90113); });
(void)({ Value t199123 = ({ const Value t199119[] = {p_90148, o_90163, Value(y12_90167)}; call(R02_90125, undefined, t199119, uint32_t(3)); }); Value t199124 = ({ const Value t199120[] = {p_90148, e_90166, Value(y2_90168)}; call(R02_90125, undefined, t199120, uint32_t(3)); }); Value t199125 = ({ const Value t199121[] = {b2_90165, e_90166, Value(y2_90168)}; call(R02_90125, undefined, t199121, uint32_t(3)); }); f15042(t199123, t199124, t199125, ({ const Value t199122[] = {b2_90165, o_90163, Value(y12_90167)}; call(R02_90125, undefined, t199122, uint32_t(3)); }), k_90170, d_90164, L3_90113); });
(void)({ Value t199130 = ({ const Value t199126[] = {p_90148, e_90166, Value((-1.0))}; call(R02_90125, undefined, t199126, uint32_t(3)); }); Value t199131 = ({ const Value t199127[] = {b2_90165, e_90166, Value((-1.0))}; call(R02_90125, undefined, t199127, uint32_t(3)); }); Value t199132 = ({ const Value t199128[] = {b2_90165, e_90166, Value(y2_90168)}; call(R02_90125, undefined, t199128, uint32_t(3)); }); f15042(t199130, t199131, t199132, ({ const Value t199129[] = {p_90148, e_90166, Value(y2_90168)}; call(R02_90125, undefined, t199129, uint32_t(3)); }), f3_90169, d_90164, L3_90113); });
for (Walk t199133(listed({Value(0.36), Value(0.7)})); t199133.next();) { Value u_90177 = t199133.now();
{
Value x_90178 = ({ const Value t199134[] = {o_90163, e_90166, u_90177}; call(G.mix3_257, undefined, t199134, uint32_t(3)); }); Value h4_90179 = ({ const Value t199135[] = {Value(y12_90167), Value(y2_90168), u_90177}; call(G.mix3_257, undefined, t199135, uint32_t(3)); });
Value p1_90180 = ({ const Value t199136 = self; ({ const Value t199137[] = {p_90148, Value((num(dir_90145) * 0.06))}; invoke(t199136, NM(657), SITE(131343), t199137, uint32_t(2)); }); });
(void)({ Value t199142 = ({ const Value t199138[] = {p1_90180, Value((num(x_90178) - 0.05)), Value((-1.0))}; call(R02_90125, undefined, t199138, uint32_t(3)); }); Value t199143 = ({ const Value t199139[] = {p1_90180, add(x_90178, Value(0.05)), Value((-1.0))}; call(R02_90125, undefined, t199139, uint32_t(3)); }); Value t199144 = ({ const Value t199140[] = {p1_90180, add(x_90178, Value(0.05)), Value((num(h4_90179) - 0.3))}; call(R02_90125, undefined, t199140, uint32_t(3)); }); Value t199145 = ({ const Value t199141[] = {p1_90180, Value((num(x_90178) - 0.05)), Value((num(h4_90179) - 0.3))}; call(R02_90125, undefined, t199141, uint32_t(3)); }); f15042(t199142, t199143, t199144, t199145, listed({Value(104.0), Value(101.0), Value(95.0)}), d_90164, L3_90113); });
}
}
}
}
Value m3_90156 = ({ const Value t199146 = G.Moon_3803; ({ const Value t199147[] = {made(SHAPE(2084), {Value(eR_90150)})}; invoke(t199146, NM(3221), SITE(131344), t199147, uint32_t(1)); }); }); Value b_90157 = ({ const Value t199148 = self; ({ const Value t199149[] = {p_90148, Value((num(dir_90145) * 0.5))}; invoke(t199148, NM(657), SITE(131345), t199149, uint32_t(2)); }); });
(void)({ const Value t199150 = G.Moon_3803; ({ const Value t199151[] = {m3_90156, Value(top3_90152), Value(function(w15043, "", 4, {L3_90113, R02_90125, p_90148, col_90151}, 2))}; invoke(t199150, NM(3224), SITE(131346), t199151, uint32_t(3)); }); });
{ double j_90185 = 0.0;
for (; ({ double t199153 = (j_90185 + 1.0); less(Value(t199153), lengthOf(m3_90156, SITE(131347)), 0); }); (j_90185 = (j_90185 + 1.0))) {
{
Value A3_90187 = element(m3_90156, j_90185); Value B13_90188 = element(m3_90156, (j_90185 + 1.0)); Value C6_90189 = f15044(B13_90188, (j_90185 + 1.0), m3_90156); Value D10_90190 = f15044(A3_90187, j_90185, m3_90156);
(void)({ const Value t199154 = L3_90113; ({ const Value t199155[] = {({ Arr* t199156 = array(2); t199156->push(b_90157); spread(t199156, A3_90187); const Value t199156r = call(R02_90125, undefined, t199156->a, uint32_t(t199156->n)); keep(t199156); t199156r; }), ({ Arr* t199157 = array(2); t199157->push(b_90157); spread(t199157, B13_90188); const Value t199157r = call(R02_90125, undefined, t199157->a, uint32_t(t199157->n)); keep(t199157); t199157r; }), ({ Arr* t199158 = array(2); t199158->push(b_90157); spread(t199158, C6_90189); const Value t199158r = call(R02_90125, undefined, t199158->a, uint32_t(t199158->n)); keep(t199158); t199158r; }), ({ Arr* t199159 = array(2); t199159->push(b_90157); spread(t199159, D10_90190); const Value t199159r = call(R02_90125, undefined, t199159->a, uint32_t(t199159->n)); keep(t199159); t199159r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t199154, NM(1665), SITE(131348), t199155, uint32_t(6)); }); });
(void)({ const Value t199160 = L3_90113; ({ const Value t199161[] = {({ Arr* t199162 = array(2); t199162->push(b_90157); spread(t199162, D10_90190); const Value t199162r = call(R02_90125, undefined, t199162->a, uint32_t(t199162->n)); keep(t199162); t199162r; }), ({ Arr* t199163 = array(2); t199163->push(b_90157); spread(t199163, C6_90189); const Value t199163r = call(R02_90125, undefined, t199163->a, uint32_t(t199163->n)); keep(t199163); t199163r; }), ({ Arr* t199164 = array(2); t199164->push(p_90148); spread(t199164, C6_90189); const Value t199164r = call(R02_90125, undefined, t199164->a, uint32_t(t199164->n)); keep(t199164); t199164r; }), ({ Arr* t199165 = array(2); t199165->push(p_90148); spread(t199165, D10_90190); const Value t199165r = call(R02_90125, undefined, t199165->a, uint32_t(t199165->n)); keep(t199165); t199165r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t199160, NM(1665), SITE(131349), t199161, uint32_t(6)); }); });
(void)({ const Value t199166 = L3_90113; ({ const Value t199167[] = {({ Arr* t199168 = array(2); t199168->push(p_90148); spread(t199168, A3_90187); const Value t199168r = call(R02_90125, undefined, t199168->a, uint32_t(t199168->n)); keep(t199168); t199168r; }), ({ Arr* t199169 = array(2); t199169->push(p_90148); spread(t199169, B13_90188); const Value t199169r = call(R02_90125, undefined, t199169->a, uint32_t(t199169->n)); keep(t199169); t199169r; }), ({ Arr* t199170 = array(2); t199170->push(b_90157); spread(t199170, B13_90188); const Value t199170r = call(R02_90125, undefined, t199170->a, uint32_t(t199170->n)); keep(t199170); t199170r; }), ({ Arr* t199171 = array(2); t199171->push(b_90157); spread(t199171, A3_90187); const Value t199171r = call(R02_90125, undefined, t199171->a, uint32_t(t199171->n)); keep(t199171); t199171r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t199166, NM(1665), SITE(131350), t199167, uint32_t(6)); }); });
}
} }
(void)f15041((l_90154 - 1.0), (r_90155 + 1.0), top3_90152, (top3_90152 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_90151, L3_90113, R02_90125, p_90148);
(void)({ const Value t199172 = L3_90113; ({ const Value t199173[] = {({ const Value t199174[] = {p_90148, Value((l_90154 - 1.0)), Value((top3_90152 + 0.8))}; call(R02_90125, undefined, t199174, uint32_t(3)); }), ({ const Value t199175[] = {p_90148, Value((r_90155 + 1.0)), Value((top3_90152 + 0.8))}; call(R02_90125, undefined, t199175, uint32_t(3)); }), ({ const Value t199176[] = {({ const Value t199177 = self; ({ const Value t199178[] = {p_90148, Value((num(dir_90145) * 3.0))}; invoke(t199177, NM(657), SITE(131351), t199178, uint32_t(2)); }); }), Value((r_90155 + 1.0)), Value((top3_90152 + 0.8))}; call(R02_90125, undefined, t199176, uint32_t(3)); }), ({ const Value t199179[] = {({ const Value t199180 = self; ({ const Value t199181[] = {p_90148, Value((num(dir_90145) * 3.0))}; invoke(t199180, NM(657), SITE(131352), t199181, uint32_t(2)); }); }), Value((l_90154 - 1.0)), Value((top3_90152 + 0.8))}; call(R02_90125, undefined, t199179, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t199172, NM(1665), SITE(131353), t199173, uint32_t(5)); }); });
for (Walk t199182(listed({Value((l_90154 + 0.7)), Value(((l_90154 + r_90155) / 2.0)), Value((r_90155 - 0.7))})); t199182.next();) { Value o_90194 = t199182.now();
{
Value p1_90195 = ({ const Value t199183 = self; ({ const Value t199184[] = {p_90148, Value((num(dir_90145) * 0.06))}; invoke(t199183, NM(657), SITE(131354), t199184, uint32_t(2)); }); });
(void)({ const Value t199185 = L3_90113; ({ const Value t199186[] = {({ const Value t199187[] = {p1_90195, Value((num(o_90194) - 0.12)), Value(7.7)}; call(R02_90125, undefined, t199187, uint32_t(3)); }), ({ const Value t199188[] = {p1_90195, add(o_90194, Value(0.12)), Value(7.7)}; call(R02_90125, undefined, t199188, uint32_t(3)); }), ({ const Value t199189[] = {p1_90195, add(o_90194, Value(0.12)), Value(top3_90152)}; call(R02_90125, undefined, t199189, uint32_t(3)); }), ({ const Value t199190[] = {p1_90195, Value((num(o_90194) - 0.12)), Value(top3_90152)}; call(R02_90125, undefined, t199190, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t199185, NM(1665), SITE(131355), t199186, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t199191(town2_90119); t199191.next();) { Value t_90196 = t199191.now();
{ Box* X_90197 = box(Value((std::ceil((({ Value t199194 = ({ const Value t199193[] = {t_90196, town2_90119, Value(20.0)}; call(G.begins_395, undefined, t199193, uint32_t(3)); }); Jmax(num(t199194), num(get(out10_90116, NM(78), SITE(131356)))); }) / 35.0)) * 35.0)));
for (bool t199192 = false;; t199192 = true) { if (t199192) { X_90197 = box(X_90197->v); (void)(X_90197->v = add(X_90197->v, Value(35.0)));
 } if (!({ Value t199197 = X_90197->v; less(t199197, Value(({ double t199196 = (num(get(t_90196, NM(76), SITE(131357))) - 20.0); Jmin(t199196, num(({ Value t199195 = get(out10_90116, NM(78), SITE(131358)); add(t199195, get(out10_90116, NM(59), SITE(131359))); }))); })), 0); })) break;
{
if (truthy(({ const Value t199202 = ({ const Value t199198 = tun_90117; ({ const Value t199199[] = {Value(function(w15045, "", 1, {Value(reinterpret_cast<uint64_t>(X_90197), 0)}, 2))}; invoke(t199198, NM(56), SITE(131360), t199199, uint32_t(1)); }); }); truthy(t199202) ? t199202 : ({ const Value t199200 = bri_90118; ({ const Value t199201[] = {Value(function(w15046, "", 1, {Value(reinterpret_cast<uint64_t>(X_90197), 0)}, 2))}; invoke(t199200, NM(56), SITE(131361), t199201, uint32_t(1)); }); }); }))) {
continue;
}
Value p_90198 = ({ const Value t199203 = self; ({ const Value t199204[] = {X_90197->v, out10_90116}; invoke(t199203, NM(200), SITE(131362), t199204, uint32_t(2)); }); });
for (Walk t199205(listed({Value((-1.0)), Value(1.0)})); t199205.next();) { Value side7_90201 = t199205.now();
{
double o_90202 = (num(side7_90201) * num(add(({ Value t199206 = (less(side7_90201, Value(0.0), 0) ? get(p_90198, NM(1700), SITE(131363)) : get(p_90198, NM(1701), SITE(131364))); add(t199206, Value(G.KERB_1346)); }), Value(0.08))));
if ((less(side7_90201, Value(0.0), 1) && less(get(p_90198, NM(1701), SITE(131365)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t199207 = self; ({ const Value t199208[] = {L3_90113, p_90198, at15_90115, Value(o_90202), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3990}; invoke(t199207, NM(1034), SITE(131366), t199208, uint32_t(8)); }); });
{
Value e_90203 = ({ const Value t199209[] = {Value((({ Value t199214 = ({ const Value t199210 = w_90124; ({ const Value t199211[] = {add(X_90197->v, Value(6.0))}; invoke(t199210, NM(42), SITE(131367), t199211, uint32_t(1)); }); }); (num(t199214) - num(({ const Value t199212 = w_90124; ({ const Value t199213[] = {Value((num(X_90197->v) - 6.0))}; invoke(t199212, NM(42), SITE(131368), t199213, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t199209, uint32_t(3)); }); Value V5_90204 = ({ const Value t199216 = out10_90116; Value t199215 = get(t199216, NM(3251), SITE(131369)); if (!truthy(t199215)) { t199215 = Value(array()); set(t199216, NM(3251), t199215, SITE(131370)); } t199215; }); Value f3_90205 = ({ const Value t199217[] = {p_90198, Value(o_90202), get(p_90198, NM(227), SITE(131371))}; call(at15_90115, undefined, t199217, uint32_t(3)); });
for (Walk t199218(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199218.next();) { const Value t199219 = listOf(t199218.now()); Value m3_90206 = element(t199219, 0.0); Value t2_90207 = element(t199219, 1.0);
(void)({ const Value t199220 = V5_90204; ({ Arr* t199221 = array(7); spread(t199221, f3_90205); t199221->push(Value((-1.0))); t199221->push(Value((-1.0))); t199221->push(Value((num(m3_90206) * 0.09))); t199221->push(Value((num(t2_90207) * 8.0))); t199221->push(Value((num(get(p_90198, NM(153), SITE(131372))) * num(e_90203)))); t199221->push(Value(((-num(get(p_90198, NM(167), SITE(131373)))) * num(e_90203)))); const Value t199221r = invoke(t199220, NM(2), SITE(131374), t199221->a, uint32_t(t199221->n)); keep(t199221); t199221r; }); });
}
}
(void)({ const Value t199222 = self; ({ const Value t199223[] = {L3_90113, p_90198, at15_90115, Value((o_90202 - (num(side7_90201) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3990, Value(7.95)}; invoke(t199222, NM(1034), SITE(131375), t199223, uint32_t(9)); }); });
(void)({ const Value t199224 = self; ({ const Value t199225[] = {L3_90113, p_90198, at15_90115, Value((o_90202 - (num(side7_90201) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t199224, NM(1034), SITE(131376), t199225, uint32_t(9)); }); });
(void)({ const Value t199226 = get(out10_90116, NM(293), SITE(131377)); ({ const Value t199227[] = {made(SHAPE(607), {({ const Value t199228[] = {p_90198, Value((o_90202 - (num(side7_90201) * 1.7))), add(get(p_90198, NM(227), SITE(131378)), Value(7.8))}; call(at15_90115, undefined, t199228, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t199229 = (Jround((num(X_90197->v) / 35.0)) * 2.0); (t199229 + (less(side7_90201, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t199230[] = {p_90198, Value((o_90202 - (num(side7_90201) * 1.7))), add(get(p_90198, NM(227), SITE(131379)), Value(0.05))}; call(at15_90115, undefined, t199230, uint32_t(3)); })})}; invoke(t199226, NM(2), SITE(131380), t199227, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t199231 = self; ({ const Value t199232[] = {L3_90113, at15_90115, out10_90116}; invoke(t199231, NM(1507), SITE(131381), t199232, uint32_t(3)); }); });
if (({ Value t199233 = get(out10_90116, NM(59), SITE(131382)); less(t199233, Value(G.PIECE_3969), 2); })) {
for (Walk t199234(f738(w_90124, std::floor((({ Value t199235 = get(out10_90116, NM(78), SITE(131383)); (num(t199235) / G.PIECE_3969); }) + 0.5)))); t199234.next();) { Value e_90208 = t199234.now();
{
Value X_90209 = get(e_90208, NM(122), SITE(131384));
if (truthy(({ const Value t199257 = ({ const Value t199254 = ({ const Value t199252 = ({ const Value t199249 = ({ const Value t199243 = ({ const Value t199236 = town2_90119; ({ const Value t199237[] = {Value(function(w15047, "", 1, {X_90209}, 2))}; invoke(t199236, NM(56), SITE(131385), t199237, uint32_t(1)); }); }); truthy(t199243) ? t199243 : ({ Value t199239; t199239 = ({ const Value t199241 = ({ const Value t199240 = M7_90123; if (t199240.none()) goto L199238; get(t199240, NM(3123), SITE(131386)); }); ({ const Value t199242[] = {Value(function(w15048, "", 1, {X_90209}, 2))}; invoke(t199241, NM(56), SITE(131387), t199242, uint32_t(1)); }); }); L199238: t199239; }); }); truthy(t199249) ? t199249 : ({ Value t199245; t199245 = ({ const Value t199247 = ({ const Value t199246 = M7_90123; if (t199246.none()) goto L199244; get(t199246, NM(3212), SITE(131388)); }); ({ const Value t199248[] = {Value(function(w15049, "", 1, {X_90209}, 2))}; invoke(t199247, NM(56), SITE(131389), t199248, uint32_t(1)); }); }); L199244: t199245; }); }); truthy(t199252) ? t199252 : ({ const Value t199250 = tun_90117; ({ const Value t199251[] = {Value(function(w15050, "", 1, {X_90209}, 2))}; invoke(t199250, NM(56), SITE(131390), t199251, uint32_t(1)); }); }); }); truthy(t199254) ? t199254 : ({ const Value t199253[] = {w_90124, X_90209}; call(G.roofed_3625, undefined, t199253, uint32_t(2)); }); }); truthy(t199257) ? t199257 : ({ const Value t199255 = bri_90118; ({ const Value t199256[] = {Value(function(w15051, "", 1, {X_90209}, 2))}; invoke(t199255, NM(56), SITE(131391), t199256, uint32_t(1)); }); }); }))) {
continue;
}
Value p_90210 = ({ const Value t199258 = self; ({ const Value t199259[] = {X_90209, out10_90116}; invoke(t199258, NM(200), SITE(131392), t199259, uint32_t(2)); }); }); Value Q6_90211 = ({ const Value t199260 = w_90124; ({ const Value t199261[] = {X_90209}; invoke(t199260, NM(154), SITE(131393), t199261, uint32_t(1)); }); });
for (Walk t199262(listed({Value((-1.0)), Value(1.0)})); t199262.next();) { Value side7_90217 = t199262.now();
{
if (truthy(({ const Value t199267 = ({ const bool t199264 = (less(side7_90217, Value(0.0), 1) && less(get(p_90210, NM(1701), SITE(131394)), Value(8.0), 1)); t199264 ? Value(t199264) : ({ const Value t199263 = get(e_90208, NM(123), SITE(131395)); !truthy(t199263) ? t199263 : Value(!equal(get(e_90208, NM(123), SITE(131396)), side7_90217)); }); }); truthy(t199267) ? t199267 : Value(less(({ const Value t199265 = get(self, NM(123), SITE(131397)); ({ const Value t199266[] = {X_90209, side7_90217}; invoke(t199265, NM(1426), SITE(131398), t199266, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_90218 = ({ const Value t199268 = get(self, NM(123), SITE(131399)); ({ const Value t199269[] = {X_90209, side7_90217}; invoke(t199268, NM(539), SITE(131400), t199269, uint32_t(2)); }); });
if (truthy(({ const Value t199270 = on13_90218; !truthy(t199270) ? t199270 : Value(equal(get(e_90208, NM(57), SITE(131401)), TX(662))); }))) {
continue;
}
(void)({ double t199274 = (num(side7_90217) * num(({ Value t199273 = (less(side7_90217, Value(0.0), 0) ? get(p_90210, NM(1700), SITE(131402)) : get(p_90210, NM(1701), SITE(131403))); add(t199273, (truthy(on13_90218) ? Value((num(({ const Value t199271[] = {Q6_90211, side7_90217}; call(G.railOff_1348, undefined, t199271, uint32_t(2)); })) - 0.12)) : ({ const Value t199272[] = {Q6_90211, side7_90217}; call(G.postOff_1349, undefined, t199272, uint32_t(2)); }))); }))); f4224(self, L3_90113, p_90210, at15_90115, t199274, side7_90217, get(e_90208, NM(57), SITE(131404)), out10_90116); });
}
}
}
}
}
for (Walk t199275(stops2_90120); t199275.next();) { Value i_90219 = t199275.now();
{
if (({ double t199279 = std::fabs(({ double t199277 = ({ Value t199276 = get(i_90219, NM(78), SITE(131405)); (num(t199276) - num(get(out10_90116, NM(78), SITE(131406)))); }); (t199277 - (num(get(out10_90116, NM(59), SITE(131407))) / 2.0)); })); less(Value(t199279), ({ Value t199278 = add(get(G.STOP_832, NM(139), SITE(131408)), Value(40.0)); add(t199278, Value((num(get(out10_90116, NM(59), SITE(131409))) / 2.0))); }), 0); })) {
(void)f4230(self, L3_90113, i_90219, at15_90115, out10_90116);
}
if ((({ Value t199280 = get(i_90219, NM(78), SITE(131410)); less(t199280, get(out10_90116, NM(78), SITE(131411)), 3); }) && ({ Value t199282 = get(i_90219, NM(78), SITE(131412)); less(t199282, ({ Value t199281 = get(out10_90116, NM(78), SITE(131413)); add(t199281, get(out10_90116, NM(59), SITE(131414))); }), 0); }))) {
(void)f4246(self, L3_90113, i_90219, at15_90115, out10_90116);
}
}
}
for (Walk t199283(({ const Value t199284 = w_90124; ({ const Value t199285[] = {get(out10_90116, NM(78), SITE(131415)), ({ Value t199286 = get(out10_90116, NM(78), SITE(131416)); add(t199286, get(out10_90116, NM(59), SITE(131417))); }), TX(248)}; invoke(t199284, NM(75), SITE(131418), t199285, uint32_t(3)); }); })); t199283.next();) { Value i_90220 = t199283.now();
(void)({ const Value t199287 = self; ({ const Value t199288[] = {L3_90113, i_90220, at15_90115, out10_90116}; invoke(t199287, NM(1250), SITE(131419), t199288, uint32_t(4)); }); });
}
return undefined;
}
// f3 117065
Value w15075(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C6_90245 = c.fn->held_()[0]; const Value o_90278 = c.fn->held_()[1];  Value X_90312 = c[0]; 
Value p_90313 = ({ const Value t199523[] = {X_90312}; call(C6_90245, undefined, t199523, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t199524 = self; ({ const Value t199525[] = {p_90313, ({ const Value t199526[] = {p_90313}; call(o_90278, undefined, t199526, uint32_t(1)); })}; invoke(t199524, NM(2247), SITE(131617), t199525, uint32_t(2)); }); })) - 0.15)));
}
// rise 117757
Value w15164(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_90973 = c.fn->held_()[0]; const Value out10_90965 = c.fn->held_()[1]; const double lat2_90972 = num(c.fn->held_()[2]); const Value sg_90971 = c.fn->held_()[3]; const Value i_90964 = c.fn->held_()[4];  Value X_90984 = c[0]; 
(void)(X_90984 = Value(Jround(num(X_90984))));
Value v_90985 = ({ const Value t200871 = hs_90973; ({ const Value t200872[] = {X_90984}; invoke(t200871, NM(203), SITE(133150), t200872, uint32_t(1)); }); });
if (({ Value t200873 = v_90985; equal(t200873, ({ 0.0; undefined; })); })) {
{
Value p_90986 = ({ const Value t200874 = self; ({ const Value t200875[] = {X_90984, out10_90965}; invoke(t200874, NM(200), SITE(133151), t200875, uint32_t(2)); }); }); double o_90987 = std::fabs(lat2_90972);
(void)(v_90985 = Value(({ Value t200887 = ({ const Value t200876 = self; ({ const Value t200877[] = {({ Obj* t200878 = object(2); copyInto(t200878, p_90986); t200878->put(NM(78), X_90984); Value{t200878}; }), sg_90971, Value(o_90987), ({ const Value t200879 = self; ({ const Value t200880[] = {p_90986, Value(lat2_90972)}; invoke(t200879, NM(1709), SITE(133152), t200880, uint32_t(2)); }); })}; invoke(t200876, NM(918), SITE(133153), t200877, uint32_t(4)); }); }); (num(t200887) - num(({ const Value t200881 = get(self, NM(3177), SITE(133154)); ({ const Value t200882[] = {({ Value t200886 = get(i_90964, NM(1843), SITE(133155)); add(t200886, Value(({ double t200885 = ({ double t200884 = ({ Value t200883 = X_90984; (num(t200883) - num(get(i_90964, NM(122), SITE(133156)))); }); (t200884 - (num(get(i_90964, NM(927), SITE(133157))) / 2.0)); }); (t200885 * (-num(sg_90971))); }))); }), get(i_90964, NM(146), SITE(133158))}; invoke(t200881, NM(54), SITE(133159), t200882, uint32_t(2)); }); }))); })));
(void)({ const Value t200888 = hs_90973; ({ const Value t200889[] = {X_90984, v_90985}; invoke(t200888, NM(206), SITE(133160), t200889, uint32_t(2)); }); });
}
}
return v_90985;
}
// move 118274
Value w15213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91303 = c[0]; Value ds_91304 = c[1]; Value dt_91305 = c[2]; Value a2_91306 = c[3]; 
double z_91307 = Jmax(600.0, (num(get(e_91303, NM(146), SITE(133974))) - num(ds_91304))); Value d_91308 = ({ const Value t201639[] = {Value((num(get(e_91303, NM(1428), SITE(133975))) - num(a2_91306)))}; call(G.wrap_4009, undefined, t201639, uint32_t(1)); });
if ((std::fabs(num(d_91308)) < 1.45)) {
(void)({ const Value t201640 = e_91303; const Value t201642 = get(t201640, NM(1428), SITE(133976)); const Value t201643 = add(t201642, Value((num(d_91308) * ((num(get(e_91303, NM(146), SITE(133977))) / z_91307) - 1.0)))); set(t201640, NM(1428), t201643, SITE(133978)); t201643; });
}
(void)({ const Value t201644 = e_91303; const Value t201646 = get(t201644, NM(1428), SITE(133979)); const double t201647 = (num(t201646) - ((num(({ const Value t201651 = ({ Value t201649; t201649 = ({ const Value t201650 = get(self, NM(1295), SITE(133980)); if (t201650.none()) goto L201648; element(t201650, 0.0); }); L201648: t201649; }); truthy(t201651) ? t201651 : Value(0.0); })) * num(dt_91305)) / z_91307)); set(t201644, NM(1428), Value(t201647), SITE(133981)); t201647; });
(void)({ const double t201652 = z_91307; set(e_91303, NM(146), Value(t201652), SITE(133982)); t201652; });
(void)({ const Value t201653 = e_91303; const Value t201655 = get(t201653, NM(78), SITE(133983)); const Value t201656 = add(t201655, ds_91304); set(t201653, NM(78), t201656, SITE(133984)); t201656; });
return undefined;
}
// dim12 119830
Value w15294(const Call& c) { (void)c;     Value P16_91643 = c[0]; 
return Value(!truthy(get(get(P16_91643, NM(150), SITE(134458)), NM(231), SITE(134459))));
}
// slats 119998
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91674 = c[0]; Value y02_91675 = c[1]; Value y12_91676 = c[2]; Value n3_91677 = c[3]; Value w_91678 = c[4]; Value t202396 = c[5]; if (t202396.undef()) t202396 = w_91678; Value w1_91679 = t202396; Value t202397 = c[6]; if (t202397.undef()) t202397 = TX(2620); Value col_91680 = t202397; Value t202398 = c[7]; if (t202398.undef()) t202398 = Value(0.7); Value a2_91681 = t202398; Value t202399 = c[8]; if (t202399.undef()) t202399 = Value(0.8); Value t_91682 = t202399; 
{ double i_91683 = 0.0;
for (; less(Value(i_91683), n3_91677, 0); (i_91683 = (i_91683 + 1.0))) {
{
Value y_91684 = ({ const Value t202401[] = {y02_91675, y12_91676, Value(((i_91683 + 0.5) / num(n3_91677)))}; call(G.I_4042, undefined, t202401, uint32_t(3)); }); Value x_91685 = ({ const Value t202402[] = {w_91678, w1_91679, Value(((i_91683 + 0.5) / num(n3_91677)))}; call(G.I_4042, undefined, t202402, uint32_t(3)); });
(void)({ const Value t202403 = P16_91674; ({ const Value t202404[] = {glue({TX(278), ({ const Value t202405[] = {Value((-num(x_91685)))}; call(G.N4_4041, undefined, t202405, uint32_t(1)); }), TX(1), ({ const Value t202406[] = {y_91684}; call(G.N4_4041, undefined, t202406, uint32_t(1)); }), TX(259), ({ const Value t202407[] = {x_91685}; call(G.N4_4041, undefined, t202407, uint32_t(1)); }), TX(1), ({ const Value t202408[] = {y_91684}; call(G.N4_4041, undefined, t202408, uint32_t(1)); })}), t_91682, col_91680, a2_91681}; invoke(t202403, NM(210), SITE(134477), t202404, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 121562
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91953 = c[0]; 
(void)({ const Value t204084 = P16_91953; ({ const Value t204085[] = {({ const Value t204086[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4044, undefined, t204086, uint32_t(4)); }), TX(2649)}; invoke(t204084, NM(208), SITE(134964), t204085, uint32_t(2)); }); });
(void)({ const Value t204087 = P16_91953; ({ const Value t204088[] = {({ const Value t204089[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4044, undefined, t204089, uint32_t(4)); }), TX(2649), Value(0.8)}; invoke(t204087, NM(208), SITE(134965), t204088, uint32_t(3)); }); });
return undefined;
}
// face 121622
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91961 = c[0]; 
(void)({ const Value t204168 = P16_91961; ({ const Value t204169[] = {({ const Value t204170[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4044, undefined, t204170, uint32_t(4)); }), TX(2649), Value(0.85)}; invoke(t204168, NM(208), SITE(134989), t204169, uint32_t(3)); }); });
return undefined;
}
// rigbox 122836
Value w15506(const Call& c) { Globals& G = *now_; (void)c;     Value h4_92173 = c[0]; Value more8_92174 = c[1]; 
return f4925(({ Obj* t205267 = object(9); t205267->put(NM(87), Value(0.2)); t205267->put(NM(479), G.BOX5_4066); t205267->put(NM(160), G.DUAL_4130); t205267->put(NM(815), Value(260.0)); t205267->put(NM(455), Value(80.0)); t205267->put(NM(1022), Value(26.0)); t205267->put(NM(78), ({ const Value t205268[] = {Value(129.5), h4_92173, Value(114.0), Value(2.0)}; call(G.TR_4125, undefined, t205268, uint32_t(4)); })); t205267->put(NM(720), Value(function(w15507, "nose", 1, {}, 0))); copyInto(t205267, more8_92174); Value{t205267}; }));
}
// lid 123216
Value w15544(const Call& c) { (void)c;     Value P16_92252 = c[0]; 
(void)({ const Value t205721 = P16_92252; ({ const Value t205722[] = {TX(9242), TX(2649), Value(0.92)}; invoke(t205721, NM(208), SITE(135457), t205722, uint32_t(3)); }); });
(void)({ const Value t205723 = P16_92252; ({ const Value t205724[] = {TX(9243), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205723, NM(208), SITE(135458), t205724, uint32_t(3)); }); });
return undefined;
}
// nose 124369
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92492 = c[0]; 
(void)({ const Value t207172 = P16_92492; ({ const Value t207173[] = {({ const Value t207174[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4044, undefined, t207174, uint32_t(5)); }), TX(2636)}; invoke(t207172, NM(208), SITE(135994), t207173, uint32_t(2)); }); });
(void)({ const Value t207175 = P16_92492; ({ const Value t207176[] = {({ const Value t207177[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4044, undefined, t207177, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t207175, NM(271), SITE(135995), t207176, uint32_t(4)); }); });
(void)({ Value t207179 = ({ const Value t207178[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx2_4044, undefined, t207178, uint32_t(5)); }); f4913(P16_92492, t207179, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t207180 = P16_92492; ({ const Value t207181[] = {TX(1954), ({ const Value t207182[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx2_4044, undefined, t207182, uint32_t(5)); })}; invoke(t207180, NM(292), SITE(135996), t207181, uint32_t(2)); }); });
(void)({ const Value t207183 = P16_92492; ({ const Value t207184[] = {({ const Value t207185[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx2_4044, undefined, t207185, uint32_t(5)); }), TX(2649), Value(0.9)}; invoke(t207183, NM(208), SITE(135997), t207184, uint32_t(3)); }); });
return undefined;
}
// rear 125319
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92685 = c[0]; 
Value B13_92686 = ({ const Value t208692[] = {G.S32_4185, TX(9627)}; call(G.hull4_4177, undefined, t208692, uint32_t(2)); });
(void)({ const Value t208693 = P16_92685; ({ const Value t208694[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t208693, NM(723), SITE(136495), t208694, uint32_t(3)); }); });
(void)({ const Value t208695 = P16_92685; ({ const Value t208696[] = {({ const Value t208697[] = {TX(9628)}; call(G.m_4176, undefined, t208697, uint32_t(1)); }), TX(260)}; invoke(t208695, NM(208), SITE(136496), t208696, uint32_t(2)); }); });
(void)({ const Value t208698 = P16_92685; ({ const Value t208699[] = {B13_92686}; invoke(t208698, NM(208), SITE(136497), t208699, uint32_t(1)); }); });
(void)({ const Value t208700[] = {P16_92685, B13_92686, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round12_4180, undefined, t208700, uint32_t(6)); });
(void)({ const Value t208701[] = {P16_92685, B13_92686, Value(100.0), Value(117.0), TX(307), Value(0.12)}; call(G.band5_4181, undefined, t208701, uint32_t(6)); });
(void)({ const Value t208702 = P16_92685; ({ const Value t208703[] = {({ const Value t208704[] = {TX(9629)}; call(G.s_4175, undefined, t208704, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.5), TX(373), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.32)})})}; invoke(t208702, NM(1871), SITE(136498), t208703, uint32_t(4)); }); });
Value K_92687 = ({ const Value t208705[] = {TX(9630)}; call(G.m_4176, undefined, t208705, uint32_t(1)); });
(void)({ const Value t208706 = P16_92685; ({ const Value t208707[] = {K_92687, TX(260)}; invoke(t208706, NM(208), SITE(136499), t208707, uint32_t(2)); }); });
(void)({ const Value t208708 = P16_92685; ({ const Value t208709[] = {K_92687, Value(0.4), TX(2593), Value(0.8)}; invoke(t208708, NM(210), SITE(136500), t208709, uint32_t(4)); }); });
{ double i_92692 = 0.0;
for (; (i_92692 < 5.0); (i_92692 = (i_92692 + 1.0))) {
{
double y_92693 = (90.8 + (i_92692 * 3.6)); double x_92694 = (34.0 + (i_92692 * 0.4)); Value L5_92695 = ({ const Value t208711[] = {glue({TX(9631), Value(y_92693), TX(9411), Value(x_92694), TX(1), Value((y_92693 - 0.1)), TX(9411), Value((47.4 + (i_92692 * 0.3))), TX(1), Value((y_92693 - 1.0)), TX(9411), Value((48.0 + (i_92692 * 0.3))), TX(1), Value((y_92693 + 1.0)), TX(9411), Value(x_92694), TX(1), Value((y_92693 + 2.3)), TX(9632), Value((y_92693 + 2.5)), TX(350)})}; call(G.m_4176, undefined, t208711, uint32_t(1)); });
(void)({ const Value t208712 = P16_92685; ({ const Value t208713[] = {L5_92695, Value(y_92693), Value((y_92693 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t208712, NM(271), SITE(136501), t208713, uint32_t(4)); }); });
(void)({ const Value t208714 = P16_92685; ({ const Value t208715[] = {glue({TX(278), Value(x_92694), TX(1), Value(y_92693), TX(259), Value(x_92694), TX(1), Value((y_92693 + 2.3))}), Value(0.3), TX(260), Value(0.8)}; invoke(t208714, NM(574), SITE(136502), t208715, uint32_t(4)); }); });
}
} }
(void)({ const Value t208716 = P16_92685; ({ const Value t208717[] = {({ const Value t208718[] = {TX(9633)}; call(G.s_4175, undefined, t208718, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t208716, NM(1871), SITE(136503), t208717, uint32_t(4)); }); });
Value L3_92688 = ({ const Value t208719[] = {TX(9634)}; call(G.m_4176, undefined, t208719, uint32_t(1)); });
(void)({ const Value t208720 = P16_92685; ({ const Value t208721[] = {L3_92688}; invoke(t208720, NM(208), SITE(136504), t208721, uint32_t(1)); }); });
(void)({ const Value t208722 = P16_92685; ({ const Value t208723[] = {L3_92688, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.7), TX(373), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t208722, NM(271), SITE(136505), t208723, uint32_t(4)); }); });
(void)({ const Value t208724 = P16_92685; ({ const Value t208725[] = {TX(9635), Value(0.5), TX(2593), Value(0.85)}; invoke(t208724, NM(574), SITE(136506), t208725, uint32_t(4)); }); });
(void)({ const Value t208726 = P16_92685; ({ const Value t208727[] = {({ const Value t208728[] = {TX(9636)}; call(G.s_4175, undefined, t208728, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.5)}; invoke(t208726, NM(210), SITE(136507), t208727, uint32_t(4)); }); });
(void)({ const Value t208729 = P16_92685; ({ const Value t208730[] = {({ const Value t208731[] = {TX(9637)}; call(G.m_4176, undefined, t208731, uint32_t(1)); }), TX(260)}; invoke(t208729, NM(208), SITE(136508), t208730, uint32_t(2)); }); });
(void)({ const Value t208732 = P16_92685; ({ const Value t208733[] = {TX(379), ({ const Value t208734[] = {TX(9638)}; call(G.m_4176, undefined, t208734, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t208732, NM(292), SITE(136509), t208733, uint32_t(3)); }); });
Value G17_92689 = ({ const Value t208735[] = {TX(9639)}; call(G.m_4176, undefined, t208735, uint32_t(1)); });
(void)({ const Value t208736 = P16_92685; ({ const Value t208737[] = {G17_92689, TX(260)}; invoke(t208736, NM(208), SITE(136510), t208737, uint32_t(2)); }); });
(void)({ const Value t208738 = P16_92685; ({ const Value t208739[] = {G17_92689, Value(0.4), TX(2593), Value(0.8)}; invoke(t208738, NM(210), SITE(136511), t208739, uint32_t(4)); }); });
{ double r_92696 = 0.0;
for (; (r_92696 < 4.0); (r_92696 = (r_92696 + 1.0))) {
{ double q2_92697 = 0.0;
for (; (q2_92697 < 18.0); (q2_92697 = (q2_92697 + 1.0))) {
{
double x_92698 = (q2_92697 * 4.4); double y_92699 = ({ double t208742 = (68.4 + (r_92696 * 2.7)); (t208742 + (truthy(double(i32(q2_92697) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_92699 < (70.8 - (Jmax(0.0, (x_92698 - 40.0)) * 0.27))) || (x_92698 > (74.5 - (Jmax(0.0, (y_92699 - 70.0)) * 1.1)))) || (y_92699 > (77.4 - (Jmax(0.0, (x_92698 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t208743 = P16_92685; const Value t208744 = element(t208743, (truthy(x_92698) ? TX(9027) : TX(2467))); ({ const Value t208745[] = {glue({TX(278), Value((x_92698 - 1.6)), TX(1), Value((y_92699 + 1.35)), TX(259), Value((x_92698 + 1.6)), TX(1), Value((y_92699 + 1.35)), TX(259), Value((x_92698 + 2.8)), TX(1), Value(y_92699), TX(259), Value((x_92698 + 1.6)), TX(1), Value((y_92699 - 1.35)), TX(259), Value((x_92698 - 1.6)), TX(1), Value((y_92699 - 1.35)), TX(259), Value((x_92698 - 2.8)), TX(1), Value(y_92699), TX(280)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t208744, t208743, t208745, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208746 = P16_92685; ({ const Value t208747[] = {({ const Value t208748[] = {TX(9640)}; call(G.s_4175, undefined, t208748, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208746, NM(574), SITE(136512), t208747, uint32_t(4)); }); });
(void)({ const Value t208749 = P16_92685; ({ const Value t208750[] = {({ const Value t208751[] = {TX(9641)}; call(G.s_4175, undefined, t208751, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t208749, NM(135), SITE(136513), t208750, uint32_t(2)); }); });
(void)({ const Value t208752 = P16_92685; ({ const Value t208753[] = {({ const Value t208754[] = {TX(9641)}; call(G.s_4175, undefined, t208754, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t208752, NM(1871), SITE(136514), t208753, uint32_t(4)); }); });
(void)({ const Value t208755 = P16_92685; ({ const Value t208756[] = {TX(2612), ({ const Value t208757[] = {TX(9642)}; call(G.s_4175, undefined, t208757, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t208755, NM(292), SITE(136515), t208756, uint32_t(3)); }); });
(void)({ const Value t208758 = P16_92685; ({ const Value t208759[] = {TX(1954), ({ const Value t208760[] = {TX(9643)}; call(G.s_4175, undefined, t208760, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t208758, NM(292), SITE(136516), t208759, uint32_t(3)); }); });
(void)({ const Value t208761 = P16_92685; ({ const Value t208762[] = {TX(47), ({ const Value t208763[] = {TX(9644)}; call(G.s_4175, undefined, t208763, uint32_t(1)); })}; invoke(t208761, NM(292), SITE(136517), t208762, uint32_t(2)); }); });
(void)({ const Value t208764 = P16_92685; ({ const Value t208765[] = {({ const Value t208766[] = {TX(9644)}; call(G.s_4175, undefined, t208766, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(9022), Value(0.6)}), listed({Value(0.5), TX(9022), Value(0.0)}), listed({Value(1.0), TX(9022), Value(0.45)})})}; invoke(t208764, NM(1871), SITE(136518), t208765, uint32_t(4)); }); });
(void)({ const Value t208767 = P16_92685; ({ const Value t208768[] = {({ const Value t208769[] = {TX(9645)}; call(G.s_4175, undefined, t208769, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(373), Value(0.02)}), listed({Value(1.0), TX(373), Value(0.16)})})}; invoke(t208767, NM(1871), SITE(136519), t208768, uint32_t(4)); }); });
(void)({ const Value t208770 = P16_92685; ({ const Value t208771[] = {({ const Value t208772[] = {TX(9646)}; call(G.s_4175, undefined, t208772, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(373), Value(0.06)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t208770, NM(1871), SITE(136520), t208771, uint32_t(4)); }); });
(void)({ const Value t208773[] = {P16_92685, B13_92686, Value(55.0), Value(68.0), TX(307), Value(0.22)}; call(G.band5_4181, undefined, t208773, uint32_t(6)); });
(void)({ const Value t208774 = P16_92685; ({ const Value t208775[] = {({ const Value t208776[] = {TX(9647)}; call(G.s_4175, undefined, t208776, uint32_t(1)); }), Value(0.4), TX(307), Value(0.55)}; invoke(t208774, NM(210), SITE(136521), t208775, uint32_t(4)); }); });
(void)({ const Value t208777 = P16_92685; ({ const Value t208778[] = {({ const Value t208779[] = {TX(9648)}; call(G.s_4175, undefined, t208779, uint32_t(1)); }), TX(9022)}; invoke(t208777, NM(135), SITE(136522), t208778, uint32_t(2)); }); });
(void)({ const Value t208780 = P16_92685; ({ const Value t208781[] = {({ const Value t208782[] = {TX(9648)}; call(G.s_4175, undefined, t208782, uint32_t(1)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t208780, NM(574), SITE(136523), t208781, uint32_t(4)); }); });
Value D10_92690 = ({ const Value t208783[] = {TX(9649)}; call(G.m_4176, undefined, t208783, uint32_t(1)); });
(void)({ const Value t208784 = P16_92685; ({ const Value t208785[] = {D10_92690, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t208784, NM(208), SITE(136524), t208785, uint32_t(2)); }); });
(void)({ const Value t208786 = P16_92685; ({ const Value t208787[] = {D10_92690, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.55), TX(260), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t208786, NM(271), SITE(136525), t208787, uint32_t(4)); }); });
(void)({ const Value t208788 = P16_92685; ({ const Value t208789[] = {({ const Value t208790[] = {TX(9650)}; call(G.s_4175, undefined, t208790, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.85)}; invoke(t208788, NM(210), SITE(136526), t208789, uint32_t(4)); }); });
(void)({ const Value t208791 = P16_92685; ({ const Value t208792[] = {({ const Value t208793[] = {TX(9651)}; call(G.s_4175, undefined, t208793, uint32_t(1)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t208791, NM(574), SITE(136527), t208792, uint32_t(4)); }); });
(void)({ const Value t208794 = P16_92685; ({ const Value t208795[] = {({ const Value t208796[] = {TX(9652)}; call(G.m_4176, undefined, t208796, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t208794, NM(208), SITE(136528), t208795, uint32_t(2)); }); });
(void)({ const Value t208797 = P16_92685; ({ const Value t208798[] = {({ const Value t208799[] = {TX(9653)}; call(G.m_4176, undefined, t208799, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t208797, NM(271), SITE(136529), t208798, uint32_t(4)); }); });
(void)({ const Value t208800 = P16_92685; ({ const Value t208801[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t208800, NM(635), SITE(136530), t208801, uint32_t(4)); }); });
(void)({ const Value t208802 = P16_92685; ({ const Value t208803[] = {({ const Value t208804[] = {TX(9654)}; call(G.s_4175, undefined, t208804, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208802, NM(135), SITE(136531), t208803, uint32_t(2)); }); });
(void)({ const Value t208805 = P16_92685; ({ const Value t208806[] = {({ const Value t208807[] = {TX(9654)}; call(G.s_4175, undefined, t208807, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t208805, NM(1871), SITE(136532), t208806, uint32_t(4)); }); });
(void)({ const Value t208808 = P16_92685; ({ const Value t208809[] = {({ const Value t208810[] = {TX(9655)}; call(G.s_4175, undefined, t208810, uint32_t(1)); }), TX(260)}; invoke(t208808, NM(135), SITE(136533), t208809, uint32_t(2)); }); });
(void)({ const Value t208811 = P16_92685; ({ const Value t208812[] = {({ const Value t208813[] = {TX(9656)}; call(G.s_4175, undefined, t208813, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208811, NM(574), SITE(136534), t208812, uint32_t(4)); }); });
(void)({ const Value t208814 = P16_92685; ({ const Value t208815[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t208814, NM(901), SITE(136535), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = P16_92685; ({ const Value t208817[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t208816, NM(901), SITE(136536), t208817, uint32_t(4)); }); });
(void)({ const Value t208818 = P16_92685; ({ const Value t208819[] = {({ const Value t208820[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4178, undefined, t208820, uint32_t(4)); }), Value(0.7), TX(380), Value(0.9)}; invoke(t208818, NM(574), SITE(136537), t208819, uint32_t(4)); }); });
(void)({ const Value t208821 = P16_92685; ({ const Value t208822[] = {({ const Value t208823[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4178, undefined, t208823, uint32_t(4)); }), Value(0.7), TX(380), Value(0.9)}; invoke(t208821, NM(574), SITE(136538), t208822, uint32_t(4)); }); });
Value U2_92691 = ({ const Value t208824[] = {TX(9657)}; call(G.m_4176, undefined, t208824, uint32_t(1)); });
(void)({ const Value t208825 = P16_92685; ({ const Value t208826[] = {U2_92691, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t208825, NM(208), SITE(136539), t208826, uint32_t(2)); }); });
(void)({ const Value t208827 = P16_92685; ({ const Value t208828[] = {U2_92691, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.8), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t208827, NM(271), SITE(136540), t208828, uint32_t(4)); }); });
for (Walk t208829(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t208829.next();) { const Value t208830 = listOf(t208829.now()); Value x_92700 = element(t208830, 0.0); Value y_92701 = element(t208830, 1.0);
{
(void)({ const Value t208831 = P16_92685; ({ const Value t208832[] = {glue({TX(278), x_92700, TX(1), y_92701, TX(9658)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t208831, NM(574), SITE(136541), t208832, uint32_t(4)); }); });
(void)({ const Value t208833 = P16_92685; ({ const Value t208834[] = {glue({TX(278), add(x_92700, Value(0.8)), TX(1), y_92701, TX(9658)}), Value(0.5), TX(260), Value(0.9)}; invoke(t208833, NM(574), SITE(136542), t208834, uint32_t(4)); }); });
(void)({ const Value t208835 = P16_92685; ({ const Value t208836[] = {glue({TX(278), Value((num(x_92700) - 0.7)), TX(1), y_92701, TX(9658)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208835, NM(574), SITE(136543), t208836, uint32_t(4)); }); });
}
}
for (Walk t208837(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t208837.next();) { const Value t208838 = listOf(t208837.now()); Value x_92702 = element(t208838, 0.0); Value y_92703 = element(t208838, 1.0);
(void)({ const Value t208839 = P16_92685; ({ const Value t208840[] = {({ const Value t208841[] = {x_92702, y_92703, Value(0.9)}; call(G.ring4_4178, undefined, t208841, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t208839, NM(574), SITE(136544), t208840, uint32_t(4)); }); });
}
return undefined;
}
// rear 134061
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94959 = c[0]; 
Value D10_94960 = ({ const Value t224857[] = {G.B43_4335}; call(G.sym_4251, undefined, t224857, uint32_t(1)); });
(void)({ const Value t224858 = P16_94959; ({ const Value t224859[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t224858, NM(723), SITE(142416), t224859, uint32_t(3)); }); });
(void)({ const Value t224860[] = {P16_94959, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4257, undefined, t224860, uint32_t(4)); });
(void)({ const Value t224861 = P16_94959; ({ const Value t224862[] = {D10_94960}; invoke(t224861, NM(208), SITE(142417), t224862, uint32_t(1)); }); });
(void)({ const Value t224863[] = {P16_94959, D10_94960, Value(94.7), Value(16.0), Value(121.8)}; call(G.round13_4255, undefined, t224863, uint32_t(5)); });
(void)({ const Value t224864 = P16_94959; ({ const Value t224865[] = {TX(12767), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224864, NM(135), SITE(142418), t224865, uint32_t(2)); }); });
(void)({ const Value t224866 = P16_94959; ({ const Value t224867[] = {TX(12768), Value(0.5), TX(2593), Value(0.5)}; invoke(t224866, NM(574), SITE(142419), t224867, uint32_t(4)); }); });
Value W9_94961 = TX(12769);
(void)({ const Value t224868[] = {P16_94959, W9_94961, TX(12770), Value(97.0), Value(117.0)}; call(G.pane7_4258, undefined, t224868, uint32_t(5)); });
(void)({ const Value t224869 = P16_94959; ({ const Value t224870[] = {W9_94961, Value(0.5), TX(2598), Value(0.85)}; invoke(t224869, NM(210), SITE(142420), t224870, uint32_t(4)); }); });
{ double y_94968 = 99.4;
for (; (y_94968 < 115.0); (void)(y_94968 = (y_94968 + 2.4))) {
(void)({ const Value t224872 = P16_94959; ({ const Value t224873[] = {glue({TX(278), Value((-(54.0 - ((y_94968 - 97.0) * 0.7)))), TX(1), Value(y_94968), TX(2617), Value((y_94968 + 1.4)), TX(249), Value((54.0 - ((y_94968 - 97.0) * 0.7))), TX(1), Value(y_94968)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t224872, NM(210), SITE(142421), t224873, uint32_t(4)); }); });
} }
(void)({ const Value t224874 = P16_94959; ({ const Value t224875[] = {TX(12771), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(373), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t224874, NM(271), SITE(142422), t224875, uint32_t(4)); }); });
(void)({ const Value t224876 = P16_94959; ({ const Value t224877[] = {TX(12772), Value(0.9), TX(260), Value(0.85)}; invoke(t224876, NM(210), SITE(142423), t224877, uint32_t(4)); }); });
(void)({ const Value t224878 = P16_94959; ({ const Value t224879[] = {TX(12773), Value(0.5), TX(2593), Value(0.7)}; invoke(t224878, NM(574), SITE(142424), t224879, uint32_t(4)); }); });
(void)({ const Value t224880 = P16_94959; ({ const Value t224881[] = {TX(379), TX(12774), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t224880, NM(292), SITE(142425), t224881, uint32_t(3)); }); });
(void)({ const Value t224882 = P16_94959; ({ const Value t224883[] = {TX(12775), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t224882, NM(1871), SITE(142426), t224883, uint32_t(4)); }); });
(void)({ const Value t224884 = P16_94959; ({ const Value t224885[] = {TX(12776), Value(0.5), TX(2593), Value(0.6)}; invoke(t224884, NM(574), SITE(142427), t224885, uint32_t(4)); }); });
(void)({ const Value t224886 = P16_94959; ({ const Value t224887[] = {({ const Value t224888[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4253, undefined, t224888, uint32_t(4)); }), TX(380)}; invoke(t224886, NM(208), SITE(142428), t224887, uint32_t(2)); }); });
(void)({ const Value t224889 = P16_94959; ({ const Value t224890[] = {({ const Value t224891[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4253, undefined, t224891, uint32_t(4)); }), TX(404)}; invoke(t224889, NM(208), SITE(142429), t224890, uint32_t(2)); }); });
(void)({ const Value t224892 = P16_94959; ({ const Value t224893[] = {({ const Value t224894[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4253, undefined, t224894, uint32_t(4)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t224892, NM(210), SITE(142430), t224893, uint32_t(4)); }); });
(void)({ const Value t224895 = P16_94959; ({ const Value t224896[] = {({ const Value t224897[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4253, undefined, t224897, uint32_t(4)); }), TX(380)}; invoke(t224895, NM(208), SITE(142431), t224896, uint32_t(2)); }); });
Value R5_94962 = TX(12777);
(void)({ const Value t224898 = P16_94959; ({ const Value t224899[] = {R5_94962, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.7), TX(373), Value(0.14)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t224898, NM(271), SITE(142432), t224899, uint32_t(4)); }); });
(void)({ const Value t224900 = P16_94959; ({ const Value t224901[] = {R5_94962, Value(0.4), TX(2593), Value(0.45)}; invoke(t224900, NM(210), SITE(142433), t224901, uint32_t(4)); }); });
(void)({ const Value t224902 = P16_94959; ({ const Value t224903[] = {({ const Value t224904[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_4254, undefined, t224904, uint32_t(5)); }), TX(260), Value(0.85)}; invoke(t224902, NM(208), SITE(142434), t224903, uint32_t(3)); }); });
(void)({ const Value t224905 = P16_94959; ({ const Value t224906[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224905, NM(635), SITE(142435), t224906, uint32_t(4)); }); });
(void)({ const Value t224907 = P16_94959; ({ const Value t224908[] = {TX(12778), Value(0.4), TX(2593), Value(0.5)}; invoke(t224907, NM(210), SITE(142436), t224908, uint32_t(4)); }); });
(void)({ const Value t224909 = P16_94959; ({ const Value t224910[] = {TX(12779), Value(0.35), TX(2593), Value(0.4)}; invoke(t224909, NM(574), SITE(142437), t224910, uint32_t(4)); }); });
Value L3_94963 = TX(12780);
(void)({ const Value t224911 = P16_94959; ({ const Value t224912[] = {L3_94963, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t224911, NM(135), SITE(142438), t224912, uint32_t(2)); }); });
(void)({ const Value t224913 = P16_94959; ({ const Value t224914[] = {TX(47), TX(12781), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t224913, NM(292), SITE(142439), t224914, uint32_t(3)); }); });
(void)({ const Value t224915 = P16_94959; ({ const Value t224916[] = {TX(47), TX(12782), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t224915, NM(292), SITE(142440), t224916, uint32_t(3)); }); });
(void)({ const Value t224917 = P16_94959; ({ const Value t224918[] = {TX(1954), TX(12783), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t224917, NM(292), SITE(142441), t224918, uint32_t(3)); }); });
{ double x_94969 = 57.0;
for (; (x_94969 < 80.0); (void)(x_94969 = (x_94969 + 2.2))) {
(void)({ const Value t224920 = P16_94959; ({ const Value t224921[] = {glue({TX(278), Value(x_94969), TX(12784), Value((x_94969 - 0.6)), TX(12785)}), Value(0.22), TX(260), Value(0.4)}; invoke(t224920, NM(574), SITE(142442), t224921, uint32_t(4)); }); });
} }
(void)({ const Value t224922 = P16_94959; ({ const Value t224923[] = {L3_94963, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(0.55), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t224922, NM(1871), SITE(142443), t224923, uint32_t(4)); }); });
(void)({ const Value t224924 = P16_94959; ({ const Value t224925[] = {L3_94963, Value(0.5), TX(2593), Value(0.85)}; invoke(t224924, NM(574), SITE(142444), t224925, uint32_t(4)); }); });
Value M7_94964 = TX(12786);
(void)({ const Value t224926 = P16_94959; ({ const Value t224927[] = {M7_94964, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224926, NM(135), SITE(142445), t224927, uint32_t(2)); }); });
for (Walk t224928(listed({M7_94964})); t224928.next();) { Value q2_94970 = t224928.now();
{
(void)({ const Value t224929[] = {P16_94959, q2_94970, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4337, undefined, t224929, uint32_t(10)); });
}
}
if (truthy(({ const bool t224930 = !truthy(get(get(P16_94959, NM(150), SITE(142446)), NM(1123), SITE(142447))); t224930 ? Value(t224930) : Value(1.0); }))) {
{
Value N8_94971 = TX(12787);
(void)({ const Value t224931[] = {P16_94959, N8_94971, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4337, undefined, t224931, uint32_t(10)); });
}
}
(void)({ const Value t224932 = P16_94959; ({ const Value t224933[] = {TX(12788), TX(260)}; invoke(t224932, NM(135), SITE(142448), t224933, uint32_t(2)); }); });
(void)({ const Value t224934 = P16_94959; ({ const Value t224935[] = {TX(12788), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t224934, NM(574), SITE(142449), t224935, uint32_t(4)); }); });
(void)({ const Value t224936 = P16_94959; ({ const Value t224937[] = {M7_94964, Value(0.55), TX(2593), Value(0.85)}; invoke(t224936, NM(574), SITE(142450), t224937, uint32_t(4)); }); });
Value U2_94965 = ({ const Value t224938[] = {TX(12789)}; call(G.sym_4251, undefined, t224938, uint32_t(1)); });
(void)({ const Value t224939 = P16_94959; ({ const Value t224940[] = {U2_94965, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224939, NM(208), SITE(142451), t224940, uint32_t(2)); }); });
(void)({ const Value t224941[] = {P16_94959, U2_94965, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4337, undefined, t224941, uint32_t(10)); });
(void)({ const Value t224942 = P16_94959; ({ const Value t224943[] = {U2_94965, Value(0.5), TX(2593), Value(0.8)}; invoke(t224942, NM(210), SITE(142452), t224943, uint32_t(4)); }); });
Value T5_94966 = ({ const Value t224944[] = {TX(12790)}; call(G.sym_4251, undefined, t224944, uint32_t(1)); });
(void)({ const Value t224945 = P16_94959; ({ const Value t224946[] = {T5_94966, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224945, NM(208), SITE(142453), t224946, uint32_t(2)); }); });
(void)({ const Value t224947 = P16_94959; ({ const Value t224948[] = {T5_94966, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t224947, NM(271), SITE(142454), t224948, uint32_t(4)); }); });
(void)({ const Value t224949 = P16_94959; ({ const Value t224950[] = {T5_94966, Value(0.35), TX(260), Value(0.9)}; invoke(t224949, NM(210), SITE(142455), t224950, uint32_t(4)); }); });
(void)({ const Value t224951 = P16_94959; ({ const Value t224952[] = {TX(2612), TX(12791), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t224951, NM(292), SITE(142456), t224952, uint32_t(3)); }); });
(void)({ const Value t224953 = P16_94959; ({ const Value t224954[] = {TX(12791), Value(0.35), TX(260), Value(0.9)}; invoke(t224953, NM(574), SITE(142457), t224954, uint32_t(4)); }); });
Value Q6_94967 = TX(12792);
(void)({ const Value t224955 = P16_94959; ({ const Value t224956[] = {Q6_94967, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224955, NM(208), SITE(142458), t224956, uint32_t(2)); }); });
(void)({ const Value t224957 = P16_94959; ({ const Value t224958[] = {Q6_94967, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t224957, NM(271), SITE(142459), t224958, uint32_t(4)); }); });
(void)({ const Value t224959 = P16_94959; ({ const Value t224960[] = {Q6_94967, Value(0.4), TX(260), Value(0.9)}; invoke(t224959, NM(210), SITE(142460), t224960, uint32_t(4)); }); });
for (Walk t224961(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t224961.next();) { const Value t224962 = listOf(t224961.now()); Value x_94972 = element(t224962, 0.0); Value y_94973 = element(t224962, 1.0);
(void)({ const Value t224963 = P16_94959; ({ const Value t224964[] = {x_94972, y_94973, Value(4.7), Value(4.7), Value(false)}; invoke(t224963, NM(901), SITE(142461), t224964, uint32_t(5)); }); });
}
(void)({ const Value t224965 = P16_94959; ({ const Value t224966[] = {TX(12793), Value(0.4), TX(2593), Value(0.26)}; invoke(t224965, NM(574), SITE(142462), t224966, uint32_t(4)); }); });
return undefined;
}
// dash 135309
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95217 = c[0]; 
(void)({ const Value t227264 = P16_95217; ({ const Value t227265[] = {({ const Value t227266[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_4205, undefined, t227266, uint32_t(5)); }), TX(260)}; invoke(t227264, NM(208), SITE(143250), t227265, uint32_t(2)); }); });
(void)({ const Value t227267 = P16_95217; ({ const Value t227268[] = {({ const Value t227269[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_4205, undefined, t227269, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227267, NM(271), SITE(143251), t227268, uint32_t(4)); }); });
(void)({ const Value t227270 = P16_95217; ({ const Value t227271[] = {({ const Value t227272[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4205, undefined, t227272, uint32_t(4)); }), TX(260)}; invoke(t227270, NM(208), SITE(143252), t227271, uint32_t(2)); }); });
Value T5_95218 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_95219 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_95220 = ({ const Value t227273[] = {TX(13226)}; call(G.shut_4202, undefined, t227273, uint32_t(1)); });
(void)({ const Value t227274 = P16_95217; ({ const Value t227275[] = {d_95220, K_95219}; invoke(t227274, NM(208), SITE(143253), t227275, uint32_t(2)); }); });
(void)({ const Value t227276 = P16_95217; ({ const Value t227277[] = {d_95220, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t227276, NM(271), SITE(143254), t227277, uint32_t(4)); }); });
for (Walk t227278(listed({Value(58.0), Value(78.0), Value(98.0)})); t227278.next();) { Value x_95224 = t227278.now();
{
(void)({ const Value t227279 = P16_95217; ({ const Value t227280[] = {({ const Value t227281[] = {x_95224, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_4205, undefined, t227281, uint32_t(5)); }), TX(260)}; invoke(t227279, NM(208), SITE(143255), t227280, uint32_t(2)); }); });
(void)({ const Value t227282 = P16_95217; ({ const Value t227283[] = {glue({TX(278), x_95224, TX(13227), add(x_95224, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t227282, NM(210), SITE(143256), t227283, uint32_t(4)); }); });
}
}
Value L3_95221 = ({ const Value t227284[] = {TX(13228)}; call(G.shut_4202, undefined, t227284, uint32_t(1)); });
(void)({ const Value t227285 = P16_95217; ({ const Value t227286[] = {L3_95221, T5_95218}; invoke(t227285, NM(208), SITE(143257), t227286, uint32_t(2)); }); });
(void)({ const Value t227287 = P16_95217; ({ const Value t227288[] = {L3_95221, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t227287, NM(271), SITE(143258), t227288, uint32_t(4)); }); });
(void)({ const Value t227289 = P16_95217; ({ const Value t227290[] = {({ const Value t227291[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_4205, undefined, t227291, uint32_t(5)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t227289, NM(210), SITE(143259), t227290, uint32_t(4)); }); });
(void)({ const Value t227292 = P16_95217; ({ const Value t227293[] = {TX(13229), Value(0.5), TX(260), Value(0.7)}; invoke(t227292, NM(210), SITE(143260), t227293, uint32_t(4)); }); });
(void)({ const Value t227294[] = {P16_95217, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4213, undefined, t227294, uint32_t(7)); });
(void)({ const Value t227295 = P16_95217; ({ const Value t227296[] = {({ const Value t227297[] = {TX(13230)}; call(G.shut_4202, undefined, t227297, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t227295, NM(208), SITE(143261), t227296, uint32_t(2)); }); });
(void)({ const Value t227298 = P16_95217; ({ const Value t227299[] = {({ const Value t227300[] = {TX(13231)}; call(G.shut_4202, undefined, t227300, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t227298, NM(208), SITE(143262), t227299, uint32_t(2)); }); });
(void)({ const Value t227301 = P16_95217; ({ const Value t227302[] = {({ const Value t227303[] = {TX(13232)}; call(G.shut_4202, undefined, t227303, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T5_95218})})}; invoke(t227301, NM(271), SITE(143263), t227302, uint32_t(4)); }); });
(void)({ const Value t227304[] = {P16_95217, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4213, undefined, t227304, uint32_t(7)); });
Value H6_95222 = ({ const Value t227305[] = {TX(13233)}; call(G.shut_4202, undefined, t227305, uint32_t(1)); });
(void)({ const Value t227306 = P16_95217; ({ const Value t227307[] = {H6_95222, K_95219}; invoke(t227306, NM(208), SITE(143264), t227307, uint32_t(2)); }); });
(void)({ const Value t227308 = P16_95217; ({ const Value t227309[] = {H6_95222, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t227308, NM(271), SITE(143265), t227309, uint32_t(4)); }); });
(void)({ const Value t227310 = P16_95217; ({ const Value t227311[] = {({ const Value t227312[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4205, undefined, t227312, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t227310, NM(208), SITE(143266), t227311, uint32_t(2)); }); });
(void)({ const Value t227313 = P16_95217; ({ const Value t227314[] = {({ const Value t227315[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_4205, undefined, t227315, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t227313, NM(210), SITE(143267), t227314, uint32_t(4)); }); });
(void)({ const Value t227316 = P16_95217; ({ const Value t227317[] = {({ const Value t227318[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4205, undefined, t227318, uint32_t(5)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t227316, NM(210), SITE(143268), t227317, uint32_t(4)); }); });
(void)({ const Value t227319 = P16_95217; ({ const Value t227320[] = {({ const Value t227321[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4205, undefined, t227321, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227319, NM(208), SITE(143269), t227320, uint32_t(2)); }); });
(void)({ const Value t227322 = P16_95217; ({ const Value t227323[] = {({ const Value t227324[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4205, undefined, t227324, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227322, NM(208), SITE(143270), t227323, uint32_t(2)); }); });
for (Walk t227325(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t227325.next();) { const Value t227326 = listOf(t227325.now()); Value x_95225 = element(t227326, 0.0); Value c2_95226 = element(t227326, 1.0);
(void)({ const Value t227327 = P16_95217; ({ const Value t227328[] = {({ const Value t227329[] = {x_95225, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_4205, undefined, t227329, uint32_t(5)); }), c2_95226, Value(0.75)}; invoke(t227327, NM(208), SITE(143271), t227328, uint32_t(3)); }); });
}
(void)({ const Value t227330 = P16_95217; ({ const Value t227331[] = {({ const Value t227332[] = {TX(13234)}; call(G.shut_4202, undefined, t227332, uint32_t(1)); }), T5_95218}; invoke(t227330, NM(208), SITE(143272), t227331, uint32_t(2)); }); });
(void)({ const Value t227333 = P16_95217; ({ const Value t227334[] = {({ const Value t227335[] = {TX(13234)}; call(G.shut_4202, undefined, t227335, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t227333, NM(271), SITE(143273), t227334, uint32_t(4)); }); });
for (Walk t227336(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t227336.next();) { const Value t227337 = listOf(t227336.now()); Value k_95227 = element(t227337, 0.0); Value c2_95228 = element(t227337, 1.0);
(void)({ const Value t227338 = P16_95217; ({ const Value t227339[] = {({ const Value t227340[] = {k_95227, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_4205, undefined, t227340, uint32_t(5)); }), c2_95228}; invoke(t227338, NM(208), SITE(143274), t227339, uint32_t(2)); }); });
}
(void)({ const Value t227341 = P16_95217; ({ const Value t227342[] = {({ const Value t227343[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_4205, undefined, t227343, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227341, NM(208), SITE(143275), t227342, uint32_t(2)); }); });
(void)({ const Value t227344 = P16_95217; ({ const Value t227345[] = {({ const Value t227346[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_4205, undefined, t227346, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t227344, NM(208), SITE(143276), t227345, uint32_t(3)); }); });
for (Walk t227347(listed({Value(50.6), Value(65.4)})); t227347.next();) { Value x_95229 = t227347.now();
(void)({ const Value t227348 = P16_95217; ({ const Value t227349[] = {({ const Value t227350[] = {x_95229, Value((-41.4)), Value(1.3)}; call(G.ov3_4204, undefined, t227350, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227348, NM(208), SITE(143277), t227349, uint32_t(2)); }); });
}
Value C6_95223 = ({ const Value t227351[] = {TX(13235)}; call(G.shut_4202, undefined, t227351, uint32_t(1)); });
(void)({ const Value t227352 = P16_95217; ({ const Value t227353[] = {C6_95223, T5_95218}; invoke(t227352, NM(208), SITE(143278), t227353, uint32_t(2)); }); });
(void)({ const Value t227354 = P16_95217; ({ const Value t227355[] = {C6_95223, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t227354, NM(271), SITE(143279), t227355, uint32_t(4)); }); });
(void)({ const Value t227356 = P16_95217; ({ const Value t227357[] = {({ const Value t227358[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_4205, undefined, t227358, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227356, NM(208), SITE(143280), t227357, uint32_t(2)); }); });
{ double k_95230 = 0.0;
for (; (k_95230 < 5.0); (k_95230 = (k_95230 + 1.0))) {
(void)({ const Value t227360 = P16_95217; ({ const Value t227361[] = {({ const Value t227362[] = {Value((49.8 + (k_95230 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_4205, undefined, t227362, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t227360, NM(208), SITE(143281), t227361, uint32_t(2)); }); });
} }
(void)({ const Value t227363 = P16_95217; ({ const Value t227364[] = {({ const Value t227365[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4204, undefined, t227365, uint32_t(4)); }), TX(2619)}; invoke(t227363, NM(208), SITE(143282), t227364, uint32_t(2)); }); });
(void)({ const Value t227366 = P16_95217; ({ const Value t227367[] = {({ const Value t227368[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4204, undefined, t227368, uint32_t(4)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t227366, NM(210), SITE(143283), t227367, uint32_t(4)); }); });
for (Walk t227369(listed({Value(52.4), Value(56.0), Value(59.6)})); t227369.next();) { Value x_95231 = t227369.now();
(void)({ const Value t227370 = P16_95217; ({ const Value t227371[] = {glue({TX(278), x_95231, TX(13236)}), Value(1.1), TX(260), Value(1.0)}; invoke(t227370, NM(210), SITE(143284), t227371, uint32_t(4)); }); });
}
(void)({ const Value t227372 = P16_95217; ({ const Value t227373[] = {TX(13237), Value(0.9), TX(260), Value(1.0)}; invoke(t227372, NM(210), SITE(143285), t227373, uint32_t(4)); }); });
(void)({ const Value t227374 = P16_95217; ({ const Value t227375[] = {TX(13238), Value(1.1), TX(380), Value(1.0)}; invoke(t227374, NM(210), SITE(143286), t227375, uint32_t(4)); }); });
(void)({ const Value t227376 = P16_95217; ({ const Value t227377[] = {({ const Value t227378[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov3_4204, undefined, t227378, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t227376, NM(271), SITE(143287), t227377, uint32_t(4)); }); });
return undefined;
}
// function 135570
Value w16115(const Call& c) { (void)c;   const Value h4_95290 = c.fn->held_()[0];  Value n3_95291 = c[0]; 
return ({ const Value t227775[] = {({ const Value t227776 = h4_95290; ({ const Value t227777[] = {n3_95291, add(n3_95291, Value(2.0))}; invoke(t227776, NM(237), SITE(143427), t227777, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(143426)), undefined, t227775, uint32_t(2)); });
}
// cut3 136217
Value f16144(double y_95505, Value pts3_95492) { 
Value c2_95506 = Value(array());
{ double i_95507 = 0.0;
for (; ({ double t228993 = i_95507; less(Value(t228993), lengthOf(pts3_95492, SITE(143888)), 0); }); (i_95507 = (i_95507 + 1.0))) {
{
Value a2_95508 = element(pts3_95492, i_95507); Value b_95509 = element(pts3_95492, ({ double t228994 = (i_95507 + 1.0); Jmod(t228994, num(lengthOf(pts3_95492, SITE(143889)))); }));
if (({ bool t228995 = less(element(a2_95508, 1.0), Value(y_95505), 2); !(t228995 == less(element(b_95509, 1.0), Value(y_95505), 2)); })) {
(void)({ const Value t228996 = c2_95506; ({ const Value t228997[] = {({ Value t229002 = element(a2_95508, 0.0); add(t229002, Value(({ double t229001 = ({ double t228999 = ({ Value t228998 = element(b_95509, 0.0); (num(t228998) - num(element(a2_95508, 0.0))); }); (t228999 * (y_95505 - num(element(a2_95508, 1.0)))); }); (t229001 / ({ Value t229000 = element(b_95509, 1.0); (num(t229000) - num(element(a2_95508, 1.0))); })); }))); })}; invoke(t228996, NM(2), SITE(143890), t228997, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_95506, SITE(143895)), Value(2.0), 0) ? null : listed({({ const Value t229003 = global(NM(14), SITE(143891)); ({ Arr* t229004 = array(1); spread(t229004, c2_95506); const Value t229004r = invoke(t229003, NM(257), SITE(143892), t229004->a, uint32_t(t229004->n)); keep(t229004); t229004r; }); }), ({ const Value t229005 = global(NM(14), SITE(143893)); ({ Arr* t229006 = array(1); spread(t229006, c2_95506); const Value t229006r = invoke(t229005, NM(256), SITE(143894), t229006->a, uint32_t(t229006->n)); keep(t229006); t229006r; }); })}));
}
// function 138175
Value w16412(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96725 = c.fn->held_()[0]; const Value S37_96741 = c.fn->held_()[1]; const Value time_96728 = c.fn->held_()[2]; const Value spot6_96729 = c.fn->held_()[3]; const double jr_96742 = num(c.fn->held_()[4]);  Value g_96743 = c[0]; Value k_96744 = c[1]; 
if ((less(g_96743, Value((num(s2_96725) - 4.0)), 0) || less(g_96743, add(s2_96725, Value(900.0)), 1))) {
return undefined;
}
Value o_96745 = element(get(S37_96741, NM(150), SITE(145589)), k_96744); bool move3_96746 = (std::fabs(num(element(get(S37_96741, NM(194), SITE(145590)), k_96744))) > 0.01); double n3_96747 = (less(o_96745, Value(0.97), 1) ? 0.0 : ((move3_96746 || less(o_96745, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_96748 = (!(n3_96747 == 1.0) || (Jmod((num(time_96728) * 3.0), 1.0) < 0.6)); Value C6_96749 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_96747); double near13_96750 = (1.0 - num(({ const Value t231726[] = {Value((num(g_96743) - num(s2_96725))), Value(40.0), Value(300.0)}; call(G.ease_259, undefined, t231726, uint32_t(3)); })));
{ double j_96751 = 0.0;
for (; (j_96751 < 3.0); (j_96751 = (j_96751 + 1.0))) {
{
bool lit7_96752 = ((j_96751 == n3_96747) && on13_96748); Value c2_96753 = ({ Value t231728 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t231728, j_96751); });
(void)({ const Value t231729[] = {Value((num(g_96743) - 1.17)), Value(((j_96751 - 1.0) * 0.58)), Value(5.9), Value((lit7_96752 ? 0.24 : 0.17)), c2_96753, Value((lit7_96752 ? 1.0 : 0.1))}; call(spot6_96729, undefined, t231729, uint32_t(6)); });
(void)({ const Value t231730[] = {Value((num(g_96743) - 1.06)), Value((jr_96742 - 0.02)), Value((2.4 + (j_96751 * 0.56))), Value((lit7_96752 ? 0.22 : 0.15)), c2_96753, Value((lit7_96752 ? 1.0 : 0.1))}; call(spot6_96729, undefined, t231730, uint32_t(6)); });
if (lit7_96752) {
{
(void)({ const Value t231731[] = {Value((num(g_96743) - 1.2)), Value(((j_96751 - 1.0) * 0.58)), Value(5.9), ({ const Value t231732[] = {Value(1.6), Value(0.8), Value(near13_96750)}; call(G.mix3_257, undefined, t231732, uint32_t(3)); }), c2_96753, Value(0.5)}; call(spot6_96729, undefined, t231731, uint32_t(6)); });
(void)({ const Value t231733[] = {Value((num(g_96743) - 1.1)), Value((jr_96742 - 0.02)), Value((2.4 + (j_96751 * 0.56))), Value(1.1), c2_96753, Value(0.4)}; call(spot6_96729, undefined, t231733, uint32_t(6)); });
}
}
}
} }
(void)({ C6_96749; undefined; });
return undefined;
}
// P16 138292
Value f16419(Value X_96801, Value o_96802, Value u_96803, Value v_96804, Value c2_96805, Value a2_96806, Value T5_96795, Box* n3_96798, Value eye4_96796, Value F7_96797, Value w_96794, Value dark5_96790) { 
Value e_96807 = ({ const Value t231866 = T5_96795; ({ const Value t231867[] = {X_96801, Value(object())}; invoke(t231866, NM(54), SITE(145700), t231867, uint32_t(2)); }); }); double i_96808 = (num(n3_96798->v) * 9.0);
(void)({ const double t231870 = ({ Value t231869 = ({ Value t231868 = get(e_96807, NM(7), SITE(145701)); add(t231868, Value((std::cos(num(get(e_96807, NM(134), SITE(145702)))) * num(o_96802)))); }); (num(t231869) - num(element(eye4_96796, 0.0))); }); put(F7_96797, Value(i_96808), Value(t231870)); t231870; });
(void)({ const double t231874 = ({ Value t231873 = add(({ const Value t231871 = w_96794; ({ const Value t231872[] = {X_96801}; invoke(t231871, NM(42), SITE(145703), t231872, uint32_t(1)); }); }), Value(0.2)); (num(t231873) - num(element(eye4_96796, 1.0))); }); put(F7_96797, Value((i_96808 + 1.0)), Value(t231874)); t231874; });
(void)({ const double t231877 = ({ Value t231876 = ({ Value t231875 = get(e_96807, NM(146), SITE(145704)); add(t231875, Value((std::sin(num(get(e_96807, NM(134), SITE(145705)))) * num(o_96802)))); }); (num(t231876) - num(element(eye4_96796, 2.0))); }); put(F7_96797, Value((i_96808 + 2.0)), Value(t231877)); t231877; });
(void)({ const Value t231878 = u_96803; put(F7_96797, Value((i_96808 + 3.0)), t231878); t231878; });
(void)({ const Value t231879 = v_96804; put(F7_96797, Value((i_96808 + 4.0)), t231879); t231879; });
{ double k_96809 = 0.0;
for (; (k_96809 < 3.0); (k_96809 = (k_96809 + 1.0))) {
(void)({ double t231882 = ((i_96808 + 5.0) + k_96809); ({ const double t231881 = (num(element(c2_96805, k_96809)) / 255.0); put(F7_96797, Value(t231882), Value(t231881)); t231881; }); });
} }
(void)({ const double t231883 = (num(a2_96806) * num(dark5_96790)); put(F7_96797, Value((i_96808 + 8.0)), Value(t231883)); t231883; });
(n3_96798->v = Value((num(n3_96798->v) + 1.0)));
return undefined;
}
// h4 139741
double f16506(double q3_97427, Box* i_97416, Value seed2_97410) { 
double s2_97428 = (std::sin(({ double t233552 = ((num(add(i_97416->v, Value(1.0))) * 12.99) + (q3_97427 * 78.23)); (t233552 + (num(seed2_97410) * 3.7)); })) * 43758.5);
return (s2_97428 - std::floor(s2_97428));
}
// css6 139871
Value w16517(const Call& c) { (void)c;     Value c2_97473 = c[0]; Value t233653 = c[1]; if (t233653.undef()) t233653 = Value(1.0); Value a2_97474 = t233653; 
return glue({TX(112), Value(double(i32(num(element(c2_97473, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97473, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97473, 2.0))) | i32(0.0))), TX(1), a2_97474, TX(22)});
}
// function 143493
Value w16845(const Call& c) { (void)c;   const Value x_99042 = c.fn->held_()[0];  Value a2_99064 = c[0]; Value b_99065 = c[1]; Value r_99066 = c[2]; Value s2_99067 = c[3]; 
(void)({ const Value t238953 = x_99042; ({ const Value t238954[] = {add(a2_99064, Value((num(r_99066) * 0.8))), add(b_99065, Value((num(s2_99067) * 0.1)))}; invoke(t238953, NM(193), SITE(151119), t238954, uint32_t(2)); }); });
(void)({ const Value t238955 = x_99042; ({ const Value t238956[] = {a2_99064, add(b_99065, Value((num(s2_99067) * 0.1))), Value((num(r_99066) * 0.8)), Value((num(s2_99067) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t238955, NM(187), SITE(151120), t238956, uint32_t(7)); }); });
return undefined;
}
// clamp17 143534
Value w16850(const Call& c) { (void)c;     Value x_99085 = c[0]; Value t238961 = c[1]; if (t238961.undef()) t238961 = Value(0.0); Value a2_99086 = t238961; Value t238962 = c[2]; if (t238962.undef()) t238962 = Value(1.0); Value b_99087 = t238962; 
return (less(x_99085, a2_99086, 0) ? a2_99086 : (less(x_99085, b_99087, 1) ? b_99087 : x_99085));
}
// pen7 146253
Value w17035(const Call& c) { (void)c;   const Value k_100169 = c.fn->held_()[0]; const double more8_100198 = num(c.fn->held_()[1]); const Value x_100166 = c.fn->held_()[2]; const Value col_100199 = c.fn->held_()[3]; const Value at15_100191 = c.fn->held_()[4];  Value r_100201 = c[0]; Value l2_100202 = restArgs(c, 1); 
(void)({ const double t242186 = ((num(r_100201) * num(k_100169)) + more8_100198); set(x_100166, NM(189), Value(t242186), SITE(153737)); t242186; });
(void)({ const Value t242187 = col_100199; set(x_100166, NM(185), t242187, SITE(153738)); t242187; });
(void)({ const Value t242188 = x_100166; invoke(t242188, NM(186), SITE(153739), nullptr, uint32_t(0)); });
(void)({ const Value t242189 = l2_100202; ({ const Value t242190[] = {Value(function(w17036, "", 2, {x_100166, at15_100191}, 2))}; invoke(t242189, NM(21), SITE(153740), t242190, uint32_t(1)); }); });
(void)({ const Value t242191 = x_100166; invoke(t242191, NM(190), SITE(153741), nullptr, uint32_t(0)); });
return undefined;
}
// base8 148353
Value w17192(const Call& c) { Globals& G = *now_; (void)c;     Value i_101250 = c[0]; 
return Value(({ const double t245294 = (num(({ Value t245292; t245292 = ({ const Value t245293 = element(G.BOOK_4770, i_101250); if (t245293.none()) goto L245291; get(t245293, NM(127), SITE(156715)); }); L245291: t245292; })) / 1000.0); truthy(t245294) ? t245294 : 0.0; }));
}
// set8 148717
Value f17262(Value k_101381, Value name_101382, double lo_101383, Value hi_101384, double st4_101385, Value note2_101386, Value open11_101372) { 
return glue({TX(14075), name_101382, TX(14076), k_101381, TX(14077), k_101381, TX(14078), Value(lo_101383), TX(14079), hi_101384, TX(14080), Value(st4_101385), TX(14081), (equal(k_101381, TX(41)) ? TX(2) : (truthy(open11_101372) ? TX(2) : TX(14082))), TX(14083), note2_101386, TX(14084)});
}
// maybe 149748
Value w17346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101616 = c[0]; Value pri_101617 = c[1]; Value g_101618 = c[2]; Value o_101619 = c[3]; 
if (({ Value t246809 = ({ const Value t246806 = self; invoke(t246806, NM(1308), SITE(158196), nullptr, uint32_t(0)); }); less(t246809, Value((1.0 - ({ double t246808 = (1.0 - num(({ const Value t246807[] = {p_101616, Value(0.0), Value(0.98)}; call(G.lim2_4841, undefined, t246807, uint32_t(3)); }))); Jpow(t246808, (2.0 * num(get(self, NM(3689), SITE(158197))))); }))), 0); })) {
return ({ const Value t246810 = self; ({ const Value t246811[] = {pri_101617, g_101618, o_101619}; invoke(t246810, NM(1040), SITE(158198), t246811, uint32_t(3)); }); });
}
return undefined;
}
// function 150244
Value w17471(const Call& c) { Globals& G = *now_; (void)c;     Value e_101896 = c[0]; 
return Value((({ double t248047 = ({ double t248044 = ({ Value t248041 = ({ const Value t248038 = e_101896; ({ const Value t248039[] = {TX(2139), TX(79), TX(14175)}; invoke(t248038, NM(54), SITE(159182), t248039, uint32_t(3)); }); }); (num(t248041) * (truthy(({ const Value t248040[] = {e_101896, TX(2147), TX(14177), TX(81)}; call(G.at13_4849, undefined, t248040, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t248044 * num(({ const Value t248042 = e_101896; ({ const Value t248043[] = {Value((-3.0)), Value(2.0)}; invoke(t248042, NM(410), SITE(159183), t248043, uint32_t(2)); }); }))); }); (t248047 * (0.5 + (0.5 * num(({ const Value t248045 = e_101896; ({ const Value t248046[] = {Value(40.0), Value(230.0)}; invoke(t248045, NM(427), SITE(159184), t248046, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 150249
Value w17476(const Call& c) { Globals& G = *now_; (void)c;     Value e_101901 = c[0]; 
return Value((({ Value t248073 = ({ const Value t248070[] = {e_101901, TX(14177), TX(14179), TX(2147), TX(81)}; call(G.at13_4849, undefined, t248070, uint32_t(5)); }); (num(t248073) * num(({ const Value t248071 = e_101901; ({ const Value t248072[] = {Value(0.0), Value(5.0)}; invoke(t248071, NM(410), SITE(159195), t248072, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150288
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value e_101937 = c[0]; 
return Value((({ Value t248294 = ({ Value t248291 = ({ const Value t248288[] = {e_101937, TX(8352)}; call(G.at13_4849, undefined, t248288, uint32_t(2)); }); add(t248291, Value((0.7 * num(({ const Value t248289 = e_101937; ({ const Value t248290[] = {TX(8402)}; invoke(t248289, NM(54), SITE(159301), t248290, uint32_t(1)); }); }))))); }); (num(t248294) * num(({ const Value t248292 = e_101937; ({ const Value t248293[] = {Value(0.0), Value(6.0)}; invoke(t248292, NM(410), SITE(159302), t248293, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150296
Value w17520(const Call& c) { (void)c;     Value e_101945 = c[0]; 
return Value(({ Value t248334 = ({ const Value t248330 = e_101945; ({ const Value t248331[] = {TX(8402)}; invoke(t248330, NM(54), SITE(159319), t248331, uint32_t(1)); }); }); (num(t248334) * ({ double t248333 = ({ double t248332 = (num(get(e_101945, NM(3774), SITE(159320))) * 1.6); (t248332 + (0.2 * num(get(e_101945, NM(298), SITE(159321))))); }); (t248333 + (0.4 * num(get(e_101945, NM(3775), SITE(159322))))); })); }));
}
// function 150346
Value w17566(const Call& c) { Globals& G = *now_; (void)c;     Value e_101991 = c[0]; 
return Value(({ double t248743 = ({ Value t248742 = (equal(get(e_101991, NM(79), SITE(159494)), TX(80)) ? ({ const Value t248734[] = {e_101991, TX(14182), TX(8162), TX(14185)}; call(G.at13_4849, undefined, t248734, uint32_t(4)); }) : (equal(get(e_101991, NM(79), SITE(159493)), TX(164)) ? Value(({ Value t248739 = ({ const Value t248735 = e_101991; ({ const Value t248736[] = {TX(3419)}; invoke(t248735, NM(54), SITE(159491), t248736, uint32_t(1)); }); }); (num(t248739) * num(({ const Value t248737 = e_101991; ({ const Value t248738[] = {Value(100.0), Value(300.0)}; invoke(t248737, NM(427), SITE(159492), t248738, uint32_t(2)); }); }))); })) : ({ const Value t248740[] = {e_101991, TX(2005), TX(8633), TX(6963)}; call(G.at13_4849, undefined, t248740, uint32_t(4)); }))); (num(t248742) * num(({ const Value t248741[] = {e_101991, Value(7.0), Value(17.5)}; call(G.hours_4850, undefined, t248741, uint32_t(3)); }))); }); (t248743 * (equal(get(e_101991, NM(1983), SITE(159495)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 150357
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value e_102002 = c[0]; 
return Value((({ Value t248817 = (equal(get(e_102002, NM(79), SITE(159526)), TX(80)) ? ({ const Value t248809[] = {e_102002, TX(14198), TX(14184)}; call(G.at13_4849, undefined, t248809, uint32_t(3)); }) : ({ Value t248815 = ({ const Value t248810 = e_102002; ({ const Value t248811[] = {TX(205)}; invoke(t248810, NM(54), SITE(159522), t248811, uint32_t(1)); }); }); add(t248815, Value((equal(get(e_102002, NM(79), SITE(159525)), TX(164)) ? ({ Value t248814 = ({ const Value t248812 = e_102002; ({ const Value t248813[] = {TX(251)}; invoke(t248812, NM(54), SITE(159523), t248813, uint32_t(1)); }); }); (num(t248814) * (equal(get(e_102002, NM(409), SITE(159524)), TX(2177)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t248817) * num(({ const Value t248816[] = {get(e_102002, NM(1187), SITE(159527)), Value(0.35), Value(0.6)}; call(G.up3_4847, undefined, t248816, uint32_t(3)); }))); }) * 2.0));
}
// function 150360
Value w17579(const Call& c) { (void)c;     Value e_102004 = c[0]; 
return Value(({ double t248828 = ({ double t248827 = ({ Value t248824 = ({ const Value t248822 = e_102004; ({ const Value t248823[] = {TX(1951), TX(1899), TX(257)}; invoke(t248822, NM(54), SITE(159531), t248823, uint32_t(3)); }); }); (num(t248824) * num(get(e_102004, NM(357), SITE(159532)))); }); (t248827 * num(({ const Value t248825 = e_102004; ({ const Value t248826[] = {Value(345.0), Value(55.0)}; invoke(t248825, NM(427), SITE(159533), t248826, uint32_t(2)); }); }))); }); (t248828 * double(less(get(e_102004, NM(209), SITE(159534)), Value(1800.0), 0))); }));
}
// function 150376
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value e_102018 = c[0]; 
return Value(({ double t248890 = ({ Value t248889 = ({ const Value t248886[] = {e_102018}; call(G.wet4_4857, undefined, t248886, uint32_t(1)); }); (num(t248889) * num(({ const Value t248887 = e_102018; ({ const Value t248888[] = {TX(1951), TX(8402), TX(2139), TX(1899), TX(14175), TX(14163)}; invoke(t248887, NM(54), SITE(159575), t248888, uint32_t(6)); }); }))); }); (t248890 * double(less(get(e_102018, NM(142), SITE(159576)), Value(1.0), 1))); }));
}
// function 150385
Value w17604(const Call& c) { (void)c;     Value e_102029 = c[0]; 
return Value(((equal(get(e_102029, NM(451), SITE(159620)), TX(206)) || equal(get(e_102029, NM(451), SITE(159621)), TX(1885))) ? 1.0 : (equal(get(e_102029, NM(451), SITE(159619)), TX(366)) ? 0.5 : (equal(get(e_102029, NM(451), SITE(159618)), TX(994)) ? 0.8 : (truthy(get(e_102029, NM(451), SITE(159617))) ? 0.3 : 0.0)))));
}
// function 150483
Value w17643(const Call& c) { (void)c;     Value e_102076 = c[0]; 
return Value((({ double t249087 = ({ Value t249084 = ({ const Value t249080 = e_102076; ({ const Value t249081[] = {TX(1951), TX(1899), TX(79), TX(14163)}; invoke(t249080, NM(54), SITE(159660), t249081, uint32_t(4)); }); }); (num(t249084) * num(({ const Value t249082 = e_102076; ({ const Value t249083[] = {Value((-2.0)), Value(3.0)}; invoke(t249082, NM(410), SITE(159661), t249083, uint32_t(2)); }); }))); }); (t249087 * num(add(({ const Value t249085 = e_102076; ({ const Value t249086[] = {Value(20.0), Value(170.0)}; invoke(t249085, NM(427), SITE(159662), t249086, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 150497
Value w17657(const Call& c) { (void)c;     Value e_102090 = c[0]; 
return Value((({ double t249191 = ({ Value t249188 = ({ const Value t249185 = e_102090; ({ const Value t249186[] = {TX(1951), TX(1899)}; invoke(t249185, NM(54), SITE(159707), t249186, uint32_t(2)); }); }); (num(t249188) * num(({ Value t249187 = get(e_102090, NM(357), SITE(159708)); add(t249187, get(e_102090, NM(3775), SITE(159709))); }))); }); (t249191 * num(({ const Value t249189 = e_102090; ({ const Value t249190[] = {Value(120.0), Value(235.0)}; invoke(t249189, NM(427), SITE(159710), t249190, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150609
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value e_102206 = c[0]; 
return Value(({ double t250007 = ({ double t250004 = ({ double t250003 = ({ double t250000 = ({ Value t249997 = ({ const Value t249994 = e_102206; ({ const Value t249995[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t249994, NM(427), SITE(160160), t249995, uint32_t(3)); }); }); (num(t249997) * num(({ const Value t249996[] = {get(e_102206, NM(142), SITE(160161)), Value(23.0), Value(28.0)}; call(G.up4_4869, undefined, t249996, uint32_t(3)); }))); }); (t250000 * num(({ const Value t249998 = e_102206; ({ const Value t249999[] = {Value(2.0), Value(12.0)}; invoke(t249998, NM(410), SITE(160162), t249999, uint32_t(2)); }); }))); }); (t250003 * num(({ const Value t250001 = e_102206; ({ const Value t250002[] = {TX(1951), TX(232), TX(79)}; invoke(t250001, NM(54), SITE(160163), t250002, uint32_t(3)); }); }))); }); (t250004 * (equal(get(e_102206, NM(409), SITE(160164)), TX(14194)) ? 0.3 : 1.0)); }); (t250007 * num(({ const Value t250005 = e_102206; ({ const Value t250006[] = {Value(41.0)}; invoke(t250005, NM(71), SITE(160165), t250006, uint32_t(1)); }); }))); }));
}
// join 150860
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102310 = c[0]; Value t250466 = c[1]; if (t250466.undef()) t250466 = null; Value wait_102311 = t250466; 
Value V5_102312 = element(G.VOX_4875, v_102310); Value m3_102313 = element(V5_102312, 7.0); const Value t250467 = listOf(element(V5_102312, 2.0)); Value a2_102314 = element(t250467, 0.0); Value b_102315 = element(t250467, 1.0); Value spot6_102316 = ({ const Value t250472 = get(m3_102313, NM(978), SITE(160567)); !truthy(t250472) ? t250472 : ({ Value t250469; t250469 = element(({ const Value t250470 = get(self, NM(489), SITE(160568)); if (t250470.none()) goto L250468; ({ const Value t250471[] = {Value(function(w17810, "", 1, {m3_102313, b_102315, self}, 2))}; invoke(t250470, NM(53), SITE(160569), t250471, uint32_t(1)); }); }), 0.0); L250468: t250469; }); }); Value home2_102317 = ({ const Value t250475 = get(m3_102313, NM(481), SITE(160570)); !truthy(t250475) ? t250475 : ({ const Value t250473 = get(self, NM(125), SITE(160571)); ({ const Value t250474[] = {Value(function(w17811, "", 1, {b_102315, self}, 2))}; invoke(t250473, NM(53), SITE(160572), t250474, uint32_t(1)); }); }); }); Value at15_102318 = (truthy(({ Value t250479; t250479 = ({ const Value t250480 = home2_102317; if (t250480.none()) goto L250478; lengthOf(t250480, SITE(160575)); }); L250478: t250479; })) ? element(home2_102317, double(i32(({ Value t250477 = ({ const Value t250476 = self; invoke(t250476, NM(1308), SITE(160573), nullptr, uint32_t(0)); }); (num(t250477) * num(lengthOf(home2_102317, SITE(160574)))); })) | i32(0.0))) : null); Value all6_102319 = ({ const Value t250481 = self; ({ const Value t250482[] = {v_102310}; invoke(t250481, NM(2892), SITE(160576), t250482, uint32_t(1)); }); }); Value who3_102320 = (truthy(get(m3_102313, NM(700), SITE(160580))) ? ({ const Value t250487 = ({ Arr* t250483 = array(1); spread(t250483, ({ const Value t250484[] = {({ const Value t250485 = all6_102319; ({ const Value t250486[] = {Value(function(w17812, "", 1, {}, 2))}; invoke(t250485, NM(16), SITE(160577), t250486, uint32_t(1)); }); })}; construct(global(NM(488), SITE(160578)), t250484, uint32_t(1)); })); Value{t250483}; }); ({ const Value t250488[] = {Value(function(w17813, "", 1, {self}, 2))}; invoke(t250487, NM(53), SITE(160579), t250488, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_102313, NM(1997), SITE(160581)))) {
(void)({ const Value t250491 = ({ Value t250490 = add(get(self, NM(160), SITE(160582)), Value(150.0)); add(t250490, Value((150.0 * num(({ const Value t250489 = self; invoke(t250489, NM(1308), SITE(160583), nullptr, uint32_t(0)); }))))); }); set(self, NM(3782), t250491, SITE(160584)); t250491; });
}
Value z_102321 = undefined; Value x_102322 = undefined; double vx_102323 = 0.0;
if (truthy(spot6_102316)) {
{
(void)(z_102321 = Value(({ double t250492 = (num(a2_102314) * 0.6); Jmax(t250492, num(get(spot6_102316, NM(146), SITE(160585)))); })));
(void)(x_102322 = get(spot6_102316, NM(78), SITE(160586)));
}
} else {
if (truthy(at15_102318)) {
{
(void)(z_102321 = Value(({ double t250495 = (num(a2_102314) * 0.6); Jmax(t250495, num(({ Value t250494 = get(at15_102318, NM(146), SITE(160587)); add(t250494, Value((120.0 * (num(({ const Value t250493 = self; invoke(t250493, NM(1308), SITE(160588), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_102322 = ({ Value t250497 = get(at15_102318, NM(78), SITE(160589)); add(t250497, Value((340.0 * (num(({ const Value t250496 = self; invoke(t250496, NM(1308), SITE(160590), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_102321 = Value((num(a2_102314) * ({ double t250499 = (num(b_102315) / num(a2_102314)); Jpow(t250499, num(({ const Value t250498 = self; invoke(t250498, NM(1308), SITE(160591), nullptr, uint32_t(0)); }))); }))));
(void)(x_102322 = ({ Value t250506 = ({ Value t250502 = get(self, NM(1821), SITE(160592)); add(t250502, Value(({ Value t250501 = z_102321; (num(t250501) * ((2.2 * num(({ const Value t250500 = self; invoke(t250500, NM(1308), SITE(160593), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t250506, Value(({ double t250505 = Jmin(400.0, (num(({ const Value t250503 = get(get(self, NM(252), SITE(160594)), NM(1909), SITE(160595)); truthy(t250503) ? t250503 : Value(0.0); })) * 8.0)); (t250505 * num(({ const Value t250504 = self; invoke(t250504, NM(1308), SITE(160596), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_102313, NM(1084), SITE(160597)))) {
{
(void)(vx_102323 = ({ Value t250510 = ({ const Value t250507 = self; ({ const Value t250508[] = {get(m3_102313, NM(1084), SITE(160598))}; invoke(t250507, NM(1417), SITE(160599), t250508, uint32_t(1)); }); }); (num(t250510) * (less(({ const Value t250509 = self; invoke(t250509, NM(1308), SITE(160600), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_102322 = Value(({ Value t250514 = get(self, NM(1821), SITE(160601)); (num(t250514) - ({ double t250513 = ({ double t250511 = Jsign(vx_102323); (t250511 * num(z_102321)); }); (t250513 * (1.1 + (0.5 * num(({ const Value t250512 = self; invoke(t250512, NM(1308), SITE(160602), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_102324 = ({ const Value t250515 = self; invoke(t250515, NM(1308), SITE(160603), nullptr, uint32_t(0)); }); Value t_102325 = get(self, NM(160), SITE(160604)); Value r_102326 = made(SHAPE(2364), {v_102310, V5_102312, x_102322, z_102321, ({ const Value t250516 = get(m3_102313, NM(209), SITE(160605)); truthy(t250516) ? t250516 : Value(0.0); }), Value(vx_102323), Value((1.0 + ({ double t250518 = (equal(v_102310, TX(14216)) ? 0.1 : (truthy(({ const bool t250517 = equal(v_102310, TX(1387)); t250517 ? Value(t250517) : get(m3_102313, NM(700), SITE(160606)); })) ? 0.05 : 0.035)); (t250518 * ((2.0 * num(sd_102324)) - 1.0)); }))), (truthy(lengthOf(who3_102320, SITE(160609))) ? element(who3_102320, double(i32(({ Value t250520 = ({ const Value t250519 = self; invoke(t250519, NM(1308), SITE(160607), nullptr, uint32_t(0)); }); (num(t250520) * num(lengthOf(who3_102320, SITE(160608)))); })) | i32(0.0))) : null), Value(0.0), add(t_102325, Value((truthy(({ const Value t250522 = get(m3_102313, NM(1084), SITE(160611)); !truthy(t250522) ? t250522 : Value((std::fabs(vx_102323) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t250521 = self; invoke(t250521, NM(1308), SITE(160610), nullptr, uint32_t(0)); }))))))), add(t_102325, ({ const Value t250529 = wait_102311; !t250529.none() ? t250529 : Value(({ double t250528 = (less(lengthOf(get(self, NM(945), SITE(160614)), SITE(160615)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t250523 = self; invoke(t250523, NM(1308), SITE(160612), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t250524 = self; invoke(t250524, NM(1308), SITE(160613), nullptr, uint32_t(0)); }))))); (t250528 + ({ Value t250527 = ({ const Value t250525 = get(m3_102313, NM(3797), SITE(160616)); truthy(t250525) ? t250525 : Value(0.0); }); (num(t250527) * (less(get(self, NM(557), SITE(160618)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t250526 = self; invoke(t250526, NM(1308), SITE(160617), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t250530 = get(m3_102313, NM(3797), SITE(160619)); !truthy(t250530) ? t250530 : Value(less(get(self, NM(2902), SITE(160620)), t_102325, 1)); }))) {
(void)({ const double t250534 = ({ Value t250533 = get(r_102326, NM(531), SITE(160621)); Jmax(num(t250533), num(({ Value t250532 = get(self, NM(2902), SITE(160622)); add(t250532, Value((12.0 * num(({ const Value t250531 = self; invoke(t250531, NM(1308), SITE(160623), nullptr, uint32_t(0)); }))))); }))); }); set(r_102326, NM(531), Value(t250534), SITE(160624)); t250534; });
}
(void)({ const Value t250535 = get(self, NM(945), SITE(160625)); ({ const Value t250536[] = {r_102326}; invoke(t250535, NM(2), SITE(160626), t250536, uint32_t(1)); }); });
(void)({ Value t250538; t250538 = ({ const Value t250539 = get(self, NM(150), SITE(160627)); const Value t250540 = get(t250539, NM(542), SITE(160628)); if (t250540.none()) goto L250537; ({ const Value t250541[] = {(truthy(get(r_102326, NM(700), SITE(160630))) ? ({ const Value t250542 = all6_102319; ({ const Value t250543[] = {Value(function(w17815, "", 1, {r_102326}, 2))}; invoke(t250542, NM(53), SITE(160629), t250543, uint32_t(1)); }); }) : all6_102319)}; call(t250540, t250539, t250541, uint32_t(1)); }); }); L250537: t250538; });
(void)({ Value t250545; t250545 = ({ const Value t250546 = self; const Value t250547 = get(t250546, NM(1995), SITE(160631)); if (t250547.none()) goto L250544; ({ const Value t250548[] = {made(SHAPE(2365), {t_102325, v_102310, Value(({ Value t250549 = x_102322; (num(t250549) - num(get(self, NM(1821), SITE(160632)))); })), z_102321})}; call(t250547, t250546, t250548, uint32_t(1)); }); }); L250544: t250545; });
return r_102326;
}
// spread 151146
Value w17850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_102484 = get(self, NM(252), SITE(161112)); Value S37_102485 = ({ const Value t251057 = construct(global(NM(488), SITE(161113)), nullptr, uint32_t(0)); set(self, NM(713), t251057, SITE(161114)); t251057; }); Value wind_102486 = ({ const Value t251058[] = {get(e_102484, NM(307), SITE(161115)), Value(1.8), Value(5.0)}; call(G.up4_4869, undefined, t251058, uint32_t(3)); });
for (Walk t251059(get(self, NM(3778), SITE(161116))); t251059.next();) { const Value t251060 = listOf(t251059.now()); Value id_102489 = element(t251060, 0.0);
if (truthy(({ const Value t251061 = regex(TX(14230), ""); ({ const Value t251062[] = {id_102489}; invoke(t251061, NM(88), SITE(161117), t251062, uint32_t(1)); }); }))) {
(void)({ const Value t251063 = S37_102485; ({ const Value t251064[] = {id_102489}; invoke(t251063, NM(246), SITE(161118), t251064, uint32_t(1)); }); });
}
}
for (Walk t251065(get(self, NM(489), SITE(161119))); t251065.next();) { Value i_102490 = t251065.now();
{
double d_102491 = ({ double t251067 = ({ Value t251066 = get(i_102490, NM(78), SITE(161120)); (num(t251066) - num(get(self, NM(1821), SITE(161121)))); }); Jhypot(t251067, num(get(i_102490, NM(146), SITE(161122)))); }); Value id_102492 = ({ Value t251068 = get(i_102490, NM(124), SITE(161123)); add(t251068, Value(double(i32(num(get(i_102490, NM(78), SITE(161124)))) | i32(0.0)))); });
if ((d_102491 > 3200.0)) {
continue;
}
{ const Value t251069 = get(i_102490, NM(124), SITE(161125)); int t251070 = -1; if (t251070 < 0 && equal(t251069, TX(1879))) t251070 = 0; if (t251070 < 0 && equal(t251069, TX(7409))) t251070 = 1; if (t251070 < 0 && equal(t251069, TX(14231))) t251070 = 2; if (t251070 < 0 && equal(t251069, TX(14232))) t251070 = 3; if (t251070 < 0 && equal(t251069, TX(14233))) t251070 = 4; if (t251070 < 0 && equal(t251069, TX(8586))) t251070 = 5; if (t251070 < 0 && equal(t251069, TX(14234))) t251070 = 6; if (t251070 < 0 && equal(t251069, TX(14235))) t251070 = 7; if (t251070 < 0 && equal(t251069, TX(6653))) t251070 = 8; if (t251070 < 0 && equal(t251069, TX(14236))) t251070 = 9; if (t251070 < 0 && equal(t251069, TX(7842))) t251070 = 10; if (t251070 < 0 && equal(t251069, TX(14237))) t251070 = 11; if (t251070 < 0 && equal(t251069, TX(7720))) t251070 = 12; if (t251070 < 0 && equal(t251069, TX(14238))) t251070 = 13; if (t251070 < 0 && equal(t251069, TX(236))) t251070 = 14; if (t251070 < 0 && equal(t251069, TX(237))) t251070 = 15; if (t251070 < 0 && equal(t251069, TX(14239))) t251070 = 16; if (t251070 < 0 && equal(t251069, TX(7780))) t251070 = 17; if (t251070 < 0 && equal(t251069, TX(14240))) t251070 = 18; switch (t251070) {
case 0: {
(void)({ const Value t251071 = self; ({ const Value t251072[] = {id_102492, TX(1890), get(i_102490, NM(78), SITE(161126)), get(i_102490, NM(146), SITE(161127)), Value(97.0), Value((num(wind_102486) * double(less(get(e_102484, NM(142), SITE(161128)), Value((-20.0)), 1)))), made(SHAPE(2383), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t251073[] = {get(i_102490, NM(144), SITE(161129)), Value(50.0)}; call(G.hash_260, undefined, t251073, uint32_t(2)); })))))})}; invoke(t251071, NM(3810), SITE(161130), t251072, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t251074 = self; ({ const Value t251075[] = {id_102492, TX(7409), get(i_102490, NM(78), SITE(161131)), get(i_102490, NM(146), SITE(161132)), Value(101.0), Value((less(get(e_102484, NM(142), SITE(161133)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t251074, NM(3810), SITE(161134), t251075, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t251076 = self; ({ const Value t251077[] = {id_102492, TX(3866), get(i_102490, NM(78), SITE(161135)), get(i_102490, NM(146), SITE(161136)), Value(82.0), Value(({ Value t251079 = ({ Value t251078 = get(e_102484, NM(3775), SITE(161137)); add(t251078, get(e_102484, NM(357), SITE(161138))); }); (num(t251079) * double((less(get(e_102484, NM(140), SITE(161139)), Value(4.0), 1) || less(get(e_102484, NM(140), SITE(161140)), Value(1.0), 0)))); })), made(SHAPE(262), {Value(2.0)})}; invoke(t251076, NM(3810), SITE(161141), t251077, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t251080 = self; ({ const Value t251081[] = {id_102492, TX(2007), get(i_102490, NM(78), SITE(161142)), get(i_102490, NM(146), SITE(161143)), Value(78.0), get(e_102484, NM(357), SITE(161144)), made(SHAPE(262), {Value(5.0)})}; invoke(t251080, NM(3810), SITE(161145), t251081, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t251082 = self; ({ const Value t251083[] = {id_102492, TX(2007), get(i_102490, NM(78), SITE(161146)), get(i_102490, NM(146), SITE(161147)), Value(78.0), get(e_102484, NM(357), SITE(161148)), made(SHAPE(262), {Value(5.0)})}; invoke(t251082, NM(3810), SITE(161149), t251083, uint32_t(7)); }); });
if (!equal(get(i_102490, NM(124), SITE(161150)), TX(14234))) {
(void)({ const Value t251084 = self; ({ const Value t251085[] = {add(id_102492, TX(343)), TX(3866), add(get(i_102490, NM(78), SITE(161151)), Value(14.0)), get(i_102490, NM(146), SITE(161152)), Value(80.0), Value(({ Value t251087 = ({ Value t251086 = get(e_102484, NM(357), SITE(161153)); add(t251086, get(e_102484, NM(3775), SITE(161154))); }); (num(t251087) * double((less(get(e_102484, NM(140), SITE(161155)), Value(4.0), 1) || less(get(e_102484, NM(140), SITE(161156)), Value(1.0), 0)))); })), made(SHAPE(262), {Value(2.0)})}; invoke(t251084, NM(3810), SITE(161157), t251085, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t251088 = self; ({ const Value t251089[] = {id_102492, TX(3866), get(i_102490, NM(78), SITE(161158)), get(i_102490, NM(146), SITE(161159)), Value(80.0), ({ const Value t251090[] = {({ Value t251093 = ({ Value t251091 = get(e_102484, NM(3775), SITE(161160)); add(t251091, Value((num(get(e_102484, NM(298), SITE(161161))) * 0.8))); }); add(t251093, Value(({ Value t251092 = get(e_102484, NM(357), SITE(161162)); (num(t251092) * double(less(get(e_102484, NM(140), SITE(161163)), Value(18.0), 1))); }))); })}; call(G.lim4_4868, undefined, t251090, uint32_t(1)); }), made(SHAPE(262), {Value(2.0)})}; invoke(t251088, NM(3810), SITE(161164), t251089, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t251094 = self; ({ const Value t251095[] = {id_102492, TX(4485), get(i_102490, NM(78), SITE(161165)), get(i_102490, NM(146), SITE(161166)), Value(84.0), Value((num(wind_102486) * (0.4 + (0.6 * num(({ const Value t251096 = e_102484; ({ const Value t251097[] = {Value(9.0)}; invoke(t251096, NM(71), SITE(161167), t251097, uint32_t(1)); }); })))))), made(SHAPE(2384), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t251098[] = {get(i_102490, NM(144), SITE(161168)), Value(51.0)}; call(G.hash_260, undefined, t251098, uint32_t(2)); })))))})}; invoke(t251094, NM(3810), SITE(161169), t251095, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t251099 = self; ({ const Value t251100[] = {id_102492, TX(14241), get(i_102490, NM(78), SITE(161170)), get(i_102490, NM(146), SITE(161171)), Value(88.0), ({ const Value t251101[] = {get(e_102484, NM(307), SITE(161172)), Value(2.5), Value(6.0)}; call(G.up4_4869, undefined, t251101, uint32_t(3)); }), made(SHAPE(2385), {Value(8.0), Value(60.0)})}; invoke(t251099, NM(3810), SITE(161173), t251100, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t251102 = self; ({ const Value t251103[] = {id_102492, TX(14240), get(i_102490, NM(78), SITE(161174)), get(i_102490, NM(146), SITE(161175)), Value(98.0), Value(1.0), made(SHAPE(283), {Value(80.0)})}; invoke(t251102, NM(3810), SITE(161176), t251103, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t251104 = G.SEEN7_4867; element(t251104, get(i_102490, NM(124), SITE(161177))); }))) {
for (Walk t251105(({ Value t251107 = G.SEEN7_4867; element(t251107, get(i_102490, NM(124), SITE(161178))); })); t251105.next();) { const Value t251106 = listOf(t251105.now()); Value k_102493 = element(t251106, 0.0); Value L3_102494 = element(t251106, 1.0); Value on13_102495 = element(t251106, 2.0); Value more8_102496 = element(t251106, 3.0);
(void)({ const Value t251108 = self; ({ const Value t251109[] = {add(add(TX(14242), k_102493), id_102492), k_102493, get(i_102490, NM(78), SITE(161179)), get(i_102490, NM(146), SITE(161180)), L3_102494, ({ const Value t251110[] = {({ const Value t251111[] = {e_102484}; call(on13_102495, undefined, t251111, uint32_t(1)); })}; call(G.lim4_4868, undefined, t251110, uint32_t(1)); }), ({ Obj* t251112 = object(3); t251112->put(NM(209), Value(3.0)); t251112->put(NM(13), Value(33.0)); copyInto(t251112, more8_102496); Value{t251112}; })}; invoke(t251108, NM(3810), SITE(161181), t251109, uint32_t(7)); }); });
}
}
}
}
Value see3_102487 = ({ const Value t251117 = ({ const Value t251115 = ({ Arr* t251113 = array(1); spread(t251113, ({ const Value t251114 = get(self, NM(3778), SITE(161182)); invoke(t251114, NM(1336), SITE(161183), nullptr, uint32_t(0)); })); Value{t251113}; }); ({ const Value t251116[] = {Value(function(w17851, "", 1, {}, 2))}; invoke(t251115, NM(53), SITE(161184), t251116, uint32_t(1)); }); }); ({ const Value t251118[] = {Value(function(w17852, "", 2, {}, 2))}; invoke(t251117, NM(68), SITE(161185), t251118, uint32_t(1)); }); }); Value kinds4_102488 = construct(global(NM(488), SITE(161186)), nullptr, uint32_t(0));
for (Walk t251119(see3_102487); t251119.next();) { Value d_102500 = t251119.now();
{
if (truthy(({ const bool t251122 = less(get(kinds4_102488, NM(204), SITE(161187)), Value(1.0), 1); t251122 ? Value(t251122) : ({ const Value t251120 = kinds4_102488; ({ const Value t251121[] = {get(d_102500, NM(87), SITE(161188))}; invoke(t251120, NM(58), SITE(161189), t251121, uint32_t(1)); }); }); }))) {
(void)({ const Value t251123 = S37_102485; ({ const Value t251124[] = {get(d_102500, NM(50), SITE(161190))}; invoke(t251123, NM(533), SITE(161191), t251124, uint32_t(1)); }); });
} else {
(void)({ const Value t251125 = kinds4_102488; ({ const Value t251126[] = {get(d_102500, NM(87), SITE(161192))}; invoke(t251125, NM(246), SITE(161193), t251126, uint32_t(1)); }); });
}
}
}
for (Walk t251127(({ const Value t251128 = get(self, NM(486), SITE(161194)); truthy(t251128) ? t251128 : Value(array()); })); t251127.next();) { Value i_102501 = t251127.now();
if ((equal(get(e_102484, NM(79), SITE(161195)), TX(36)) || equal(get(e_102484, NM(79), SITE(161196)), TX(43)))) {
(void)({ const Value t251129 = self; ({ const Value t251130[] = {add(TX(160), Value(double(i32(num(get(i_102501, NM(78), SITE(161197)))) | i32(0.0)))), TX(160), ({ const Value t251131[] = {get(self, NM(1821), SITE(161198)), get(i_102501, NM(78), SITE(161199)), get(i_102501, NM(76), SITE(161200))}; call(G.lim4_4868, undefined, t251131, uint32_t(3)); }), add(Value(30.0), ({ const Value t251132 = get(i_102501, NM(485), SITE(161201)); truthy(t251132) ? t251132 : Value(12.0); })), Value(84.0), Value((truthy(get(e_102484, NM(3787), SITE(161202))) ? 0.5 : 1.0))}; invoke(t251129, NM(3810), SITE(161203), t251130, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t251135 = ({ const Value t251133 = get(e_102484, NM(3784), SITE(161204)); ({ const Value t251134[] = {TX(84)}; invoke(t251133, NM(58), SITE(161205), t251134, uint32_t(1)); }); }); !truthy(t251135) ? t251135 : Value(equal(get(e_102484, NM(79), SITE(161206)), TX(43))); }))) {
(void)({ const Value t251136 = self; ({ const Value t251137[] = {TX(160), TX(160), ({ const Value t251139 = self; Value t251138 = get(t251139, NM(3811), SITE(161207)); if (t251138.none()) { t251138 = get(self, NM(1821), SITE(161209)); set(t251139, NM(3811), t251138, SITE(161208)); } t251138; }), Value(60.0), Value(86.0), Value((truthy(get(e_102484, NM(3787), SITE(161210))) ? 0.5 : 1.0))}; invoke(t251136, NM(3810), SITE(161211), t251137, uint32_t(6)); }); });
}
if (truthy(({ const bool t251143 = (equal(get(e_102484, NM(409), SITE(161212)), TX(205)) && equal(get(e_102484, NM(79), SITE(161213)), TX(36))); t251143 ? Value(t251143) : ({ const bool t251142 = equal(get(e_102484, NM(79), SITE(161214)), TX(34)); !t251142 ? Value(t251142) : ({ const Value t251140 = e_102484; ({ const Value t251141[] = {TX(251)}; invoke(t251140, NM(54), SITE(161215), t251141, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251144 = self; ({ const Value t251145[] = {TX(14243), TX(14241), Value(((Jround((num(get(self, NM(1821), SITE(161216))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t251148 = ({ const Value t251146[] = {get(e_102484, NM(307), SITE(161217)), Value(3.0), Value(7.0)}; call(G.up4_4869, undefined, t251146, uint32_t(3)); }); (num(t251148) * double(less(({ const Value t251147[] = {Value(Jround((num(get(self, NM(1821), SITE(161218))) / 900.0))), Value(7.0)}; call(G.hash_260, undefined, t251147, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2385), {Value(8.0), Value(50.0)})}; invoke(t251144, NM(3810), SITE(161219), t251145, uint32_t(7)); }); });
}
for (Walk t251149(({ Arr* t251150 = array(1); spread(t251150, ({ const Value t251151 = get(self, NM(3778), SITE(161220)); invoke(t251151, NM(474), SITE(161221), nullptr, uint32_t(0)); })); Value{t251150}; })); t251149.next();) { Value id_102502 = t251149.now();
if (!truthy(({ const Value t251152 = S37_102485; ({ const Value t251153[] = {id_102502}; invoke(t251152, NM(58), SITE(161222), t251153, uint32_t(1)); }); }))) {
(void)({ const Value t251154 = get(self, NM(3778), SITE(161223)); ({ const Value t251155[] = {id_102502}; invoke(t251154, NM(533), SITE(161224), t251155, uint32_t(1)); }); });
}
}
(void)({ const Value t251170 = ({ const Value t251168 = ({ const Value t251166 = ({ const Value t251164 = ({ const Value t251162 = ({ const Value t251160 = ({ const Value t251158 = ({ const Value t251157 = ({ Value t251156 = G.CARPET_4876; element(t251156, get(e_102484, NM(79), SITE(161225))); }); truthy(t251157) ? t251157 : Value(array()); }); ({ const Value t251159[] = {Value(function(w17853, "", 1, {self}, 2))}; invoke(t251158, NM(53), SITE(161226), t251159, uint32_t(1)); }); }); ({ const Value t251161[] = {Value(function(w17854, "", 1, {e_102484}, 2))}; invoke(t251160, NM(16), SITE(161227), t251161, uint32_t(1)); }); }); ({ const Value t251163[] = {Value(function(w17855, "", 1, {}, 2))}; invoke(t251162, NM(53), SITE(161228), t251163, uint32_t(1)); }); }); ({ const Value t251165[] = {Value(function(w17856, "", 2, {}, 2))}; invoke(t251164, NM(68), SITE(161229), t251165, uint32_t(1)); }); }); ({ const Value t251167[] = {Value(0.0), Value(2.0)}; invoke(t251166, NM(237), SITE(161230), t251167, uint32_t(2)); }); }); ({ const Value t251169[] = {Value(function(w17857, "", 1, {}, 2))}; invoke(t251168, NM(16), SITE(161231), t251169, uint32_t(1)); }); }); set(self, NM(3779), t251170, SITE(161232)); t251170; });
return undefined;
}
// function 151780
Value w17919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_102746 = c.fn->held_()[0]; const Value c2_102745 = c.fn->held_()[1]; const Value l_102744 = c.fn->held_()[2]; const Value top3_102743 = c.fn->held_()[3]; const Value dB_102742 = c.fn->held_()[4];  Value buf2_102747 = c[0]; 
if (truthy(({ const Value t252064 = ({ const bool t252063 = !truthy(buf2_102747); t252063 ? Value(t252063) : get(b_102746, NM(2212), SITE(162079)); }); truthy(t252064) ? t252064 : Value(!equal(c2_102745, get(self, NM(2072), SITE(162080)))); }))) {
return undefined;
}
Value s2_102748 = ({ const Value t252065 = c2_102745; invoke(t252065, NM(3759), SITE(162081), nullptr, uint32_t(0)); }); Value f3_102749 = ({ const Value t252066 = c2_102745; invoke(t252066, NM(3755), SITE(162082), nullptr, uint32_t(0)); }); Value g_102750 = ({ const Value t252067 = c2_102745; invoke(t252067, NM(3754), SITE(162083), nullptr, uint32_t(0)); }); const Value t252070 = listOf(({ const Value t252069 = get(({ Value t252068 = get(self, NM(3688), SITE(162084)); element(t252068, element(l_102744, 0.0)); }), NM(1082), SITE(162085)); truthy(t252069) ? t252069 : listed({Value(0.0), get(buf2_102747, NM(3763), SITE(162086))}); })); Value u_102751 = element(t252070, 0.0); Value v_102752 = element(t252070, 1.0);
(void)({ const Value t252071 = buf2_102747; set(s2_102748, NM(1697), t252071, SITE(162087)); t252071; });
(void)({ const bool t252072 = true; set(s2_102748, NM(1082), Value(t252072), SITE(162088)); t252072; });
(void)({ const Value t252073 = u_102751; set(s2_102748, NM(3768), t252073, SITE(162089)); t252073; });
(void)({ const Value t252074 = v_102752; set(s2_102748, NM(3769), t252074, SITE(162090)); t252074; });
(void)({ const Value t252075 = TX(14159); set(f3_102749, NM(128), t252075, SITE(162091)); t252075; });
(void)({ const Value t252076 = top3_102743; set(get(f3_102749, NM(3756), SITE(162092)), NM(532), t252076, SITE(162093)); t252076; });
(void)({ const double t252077 = 0.5; set(get(f3_102749, NM(1194), SITE(162094)), NM(532), Value(t252077), SITE(162095)); t252077; });
(void)({ const double t252078 = 0.0; set(get(g_102750, NM(793), SITE(162096)), NM(532), Value(t252078), SITE(162097)); t252078; });
(void)({ const Value t252079 = get(g_102750, NM(793), SITE(162098)); ({ const Value t252080[] = {Value(({ double t252083 = (({ Value t252082 = ({ const Value t252081[] = {add(dB_102742, Value(20.0))}; call(G.db2_4882, undefined, t252081, uint32_t(1)); }); (num(t252082) * num(get(self, NM(157), SITE(162099)))); }) / 0.8); (t252083 * num(get(self, NM(2400), SITE(162100)))); })), get(c2_102745, NM(3736), SITE(162101)), Value(0.5)}; invoke(t252079, NM(3738), SITE(162102), t252080, uint32_t(3)); }); });
(void)({ const Value t252084 = s2_102748; ({ const Value t252085[] = {f3_102749}; invoke(t252084, NM(3746), SITE(162103), t252085, uint32_t(1)); }); });
(void)({ const Value t252086 = f3_102749; ({ const Value t252087[] = {g_102750}; invoke(t252086, NM(3746), SITE(162104), t252087, uint32_t(1)); }); });
(void)({ const Value t252088 = g_102750; ({ const Value t252089[] = {get(c2_102745, NM(3744), SITE(162105))}; invoke(t252088, NM(3746), SITE(162106), t252089, uint32_t(1)); }); });
(void)({ const Value t252090 = Value(function(w17920, "", 0, {s2_102748, f3_102749, g_102750}, 2)); set(s2_102748, NM(3766), t252090, SITE(162107)); t252090; });
(void)({ const Value t252091 = s2_102748; ({ const Value t252092[] = {Value(0.0), u_102751}; invoke(t252091, NM(1077), SITE(162108), t252092, uint32_t(2)); }); });
(void)({ const Value t252093 = s2_102748; set(b_102746, NM(996), t252093, SITE(162109)); t252093; });
(void)({ const Value t252094 = g_102750; set(b_102746, NM(793), t252094, SITE(162110)); t252094; });
return undefined;
}
// G17 152256
Value f17962(Value n4_102940, double v_102941, double s2_102942, Value a2_102927) { if (missing(s2_102942)) s2_102942 = 0.5; 
return ({ const Value t252799 = get(n4_102940, NM(793), SITE(162817)); ({ const Value t252800[] = {Value(v_102941), a2_102927, Value(s2_102942)}; invoke(t252799, NM(3738), SITE(162818), t252800, uint32_t(3)); }); });
}
// function 152866
Value w18063(const Call& c) { (void)c;     Value a2_103279 = c[0]; Value b_103280 = c[1]; 
return add(a2_103279, b_103280);
}
// function 152892
Value w18069(const Call& c) { (void)c;     Value w_103300 = c[0]; 
return Value(equal(Value(kindOf(w_103300)), TX(130)));
}
// list 154402
Value w18214(const Call& c) { (void)c;   const Value w_103935 = c.fn->held_()[0];  Value p_103942 = c[0]; Value q2_103943 = c[1]; Value kind3_103944 = c[2]; 
return (truthy(({ const Value t255907 = kind3_103944; !truthy(t255907) ? t255907 : Value(!equal(kind3_103944, TX(222))); })) ? Value(array()) : ({ const Value t255905 = w_103935; ({ const Value t255906[] = {p_103942, q2_103943, TX(222)}; invoke(t255905, NM(75), SITE(165421), t255906, uint32_t(3)); }); }));
}
// function 154830
Value w18271(const Call& c) { (void)c;     Value v_104330 = c[0]; 
return Value((num(v_104330) * 255.0));
}
// constructor 155173
Value w18316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104584 = c[0]; 
(void)({ const Value t257211 = world_104584; set(self, NM(4), t257211, SITE(166554)); t257211; });
(void)({ const double t257212 = 0.0; set(self, NM(710), Value(t257212), SITE(166555)); t257212; });
(void)({ const double t257213 = 0.0; set(self, NM(127), Value(t257213), SITE(166556)); t257213; });
(void)({ const double t257214 = 0.0; set(self, NM(573), Value(t257214), SITE(166557)); t257214; });
(void)({ const double t257215 = 0.0; set(self, NM(774), Value(t257215), SITE(166558)); t257215; });
(void)({ const double t257216 = 0.0; set(self, NM(1330), Value(t257216), SITE(166559)); t257216; });
(void)({ const Value t257217 = construct(G.Aside_1393, nullptr, uint32_t(0)); set(self, NM(2309), t257217, SITE(166560)); t257217; });
(void)({ const bool t257218 = false; set(self, NM(463), Value(t257218), SITE(166561)); t257218; });
(void)({ const bool t257219 = false; set(self, NM(1225), Value(t257219), SITE(166562)); t257219; });
(void)({ const bool t257220 = false; set(self, NM(396), Value(t257220), SITE(166563)); t257220; });
(void)({ const bool t257221 = false; set(self, NM(1238), Value(t257221), SITE(166564)); t257221; });
(void)({ const bool t257222 = false; set(self, NM(2952), Value(t257222), SITE(166565)); t257222; });
(void)({ const Value t257223 = null; set(self, NM(531), t257223, SITE(166566)); t257223; });
(void)({ const double t257224 = 0.0; set(self, NM(160), Value(t257224), SITE(166567)); t257224; });
(void)({ const Value t257225 = null; set(self, NM(1314), t257225, SITE(166568)); t257225; });
(void)({ const Value t257226 = null; set(self, NM(54), t257226, SITE(166569)); t257226; });
(void)({ const double t257227 = 0.0; set(self, NM(1426), Value(t257227), SITE(166570)); t257227; });
(void)({ const Value t257228 = made(SHAPE(2473), {TX(255), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(473), t257228, SITE(166571)); t257228; });
return self;
}
// picture 157554
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_105581 = c[0]; 
(void)({ const Value t260549 = get(self, NM(972), SITE(170268)); ({ const Value t260550[] = {now4_105581}; invoke(t260549, NM(2480), SITE(170269), t260550, uint32_t(1)); }); });
Value still12_105582 = ({ const Value t260551 = get(self, NM(150), SITE(170270)); invoke(t260551, NM(557), SITE(170271), nullptr, uint32_t(0)); }); double dt_105583 = Jmin(0.05, (num(get(get(self, NM(972), SITE(170272)), NM(2483), SITE(170273))) / 1000.0));
(void)({ const double t260552 = (truthy(still12_105582) ? 0.0 : dt_105583); set(self, NM(2483), Value(t260552), SITE(170274)); t260552; });
Value to2_105584 = ({ const Value t260553 = get(self, NM(82), SITE(170275)); !t260553.none() ? t260553 : get(self, NM(1987), SITE(170276)); }); Value was_105585 = get(self, NM(54), SITE(170277));
if (truthy(({ const bool t260555 = ({ Value t260554 = get(self, NM(82), SITE(170278)); !equal(t260554, ({ 0.0; undefined; })); }); t260555 ? Value(t260555) : still12_105582; }))) {
(void)({ const Value t260556 = to2_105584; set(self, NM(54), t260556, SITE(170279)); t260556; });
} else {
{
(void)({ const Value t260557 = self; const Value t260559 = get(t260557, NM(54), SITE(170280)); const Value t260560 = add(t260559, Value(((num(to2_105584) - num(get(self, NM(54), SITE(170281)))) * (1.0 - std::exp(((-dt_105583) / 0.075)))))); set(t260557, NM(54), t260560, SITE(170282)); t260560; });
if ((std::fabs((num(to2_105584) - num(get(self, NM(54), SITE(170283))))) < 0.0015)) {
(void)({ const Value t260561 = to2_105584; set(self, NM(54), t260561, SITE(170284)); t260561; });
}
}
}
if (!equal(get(self, NM(54), SITE(170285)), was_105585)) {
(void)({ const Value t260562 = self; invoke(t260562, NM(1232), SITE(170286), nullptr, uint32_t(0)); });
}
(void)({ const Value t260563 = self; invoke(t260563, NM(3961), SITE(170287), nullptr, uint32_t(0)); });
(void)({ const Value t260564 = self; invoke(t260564, NM(2435), SITE(170288), nullptr, uint32_t(0)); });
if (equal(get(self, NM(54), SITE(170289)), to2_105584)) {
{
if (truthy(get(self, NM(2787), SITE(170290)))) {
{
(void)({ const bool t260565 = false; set(self, NM(2787), Value(t260565), SITE(170291)); t260565; });
(void)({ Value t260567; t260567 = ({ const Value t260568 = get(self, NM(150), SITE(170292)); const Value t260569 = get(t260568, NM(1787), SITE(170293)); if (t260569.none()) goto L260566; call(t260569, t260568, nullptr, uint32_t(0)); }); L260566: t260567; });
}
}
(void)({ const Value t260570 = self; ({ const Value t260571[] = {({ const Value t260572[] = {Value((num(get(get(self, NM(972), SITE(170294)), NM(2483), SITE(170295))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp28_5007, undefined, t260572, uint32_t(3)); })}; invoke(t260570, NM(3962), SITE(170296), t260571, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(3958), SITE(170297)), 0.0), NM(1096), SITE(170298)))) {
return undefined;
}
(void)({ const Value t260573 = self; const Value t260575 = get(t260573, NM(160), SITE(170299)); const Value t260576 = add(t260575, Value((truthy(still12_105582) ? 0.0 : dt_105583))); set(t260573, NM(160), t260576, SITE(170300)); t260576; });
Value m3_105586 = ((equal(get(self, NM(1161), SITE(170302)), TX(3257)) || equal(get(self, NM(1161), SITE(170303)), TX(14519))) ? f5159((truthy(still12_105582) ? Value(1.5) : get(self, NM(160), SITE(170301)))) : null); Value A3_105587 = ({ const Value t260577 = get(get(get(self, NM(150), SITE(170304)), NM(1168), SITE(170305)), NM(2493), SITE(170306)); truthy(t260577) ? t260577 : Value(0.0); });
Value turn6_105588 = Value(0.0);
if (truthy(m3_105586)) {
{
(void)(turn6_105588 = get(m3_105586, NM(396), SITE(170307)));
(void)({ const Value t260578 = get(m3_105586, NM(553), SITE(170308)); set(self, NM(7), t260578, SITE(170309)); t260578; });
(void)({ const double t260579 = 0.0; set(self, NM(2718), Value(t260579), SITE(170310)); t260579; });
Value q2_105589 = f5159(add((truthy(still12_105582) ? Value(1.5) : get(self, NM(160), SITE(170311))), Value(0.05)));
(void)({ const double t260581 = (({ Value t260580 = get(q2_105589, NM(553), SITE(170312)); (num(t260580) - num(get(m3_105586, NM(553), SITE(170313)))); }) / 0.05); set(self, NM(770), Value(t260581), SITE(170314)); t260581; });
}
} else {
{
(void)(turn6_105588 = (equal(get(self, NM(1161), SITE(170317)), TX(4912)) ? ({ const Value t260582[] = {A3_105587, Value((-50.0)), Value(50.0)}; call(G.clamp28_5007, undefined, t260582, uint32_t(3)); }) : Value((({ Value t260583 = get(self, NM(553), SITE(170315)); (num(t260583) - num(get(self, NM(7), SITE(170316)))); }) * 16.0))));
if (((equal(get(self, NM(1161), SITE(170318)), TX(4912)) && (std::fabs(num(A3_105587)) < 6.0)) && equal(get(self, NM(2411), SITE(170319)), TX(2830)))) {
(void)({ const Value t260584 = self; ({ const Value t260585[] = {TX(365)}; invoke(t260584, NM(2192), SITE(170320), t260585, uint32_t(1)); }); });
}
double near13_105590 = ((equal(get(self, NM(1161), SITE(170321)), TX(4912)) && (std::fabs(num(A3_105587)) < G.MARK3_5012)) ? ((num(A3_105587) / G.MARK3_5012) * 0.1) : 0.0); Value goal_105591 = ({ Value t260587 = ({ const Value t260586[] = {add(get(self, NM(553), SITE(170322)), Value(near13_105590)), Value((-0.05)), Value(2.05)}; call(G.clamp28_5007, undefined, t260586, uint32_t(3)); }); add(t260587, Value((num(get(self, NM(2621), SITE(170323))) * 0.16))); });
(void)({ const Value t260588 = self; const Value t260590 = get(t260588, NM(2621), SITE(170324)); const double t260591 = (num(t260590) * std::exp(((-dt_105583) / 0.12))); set(t260588, NM(2621), Value(t260591), SITE(170325)); t260591; });
if (truthy(still12_105582)) {
{
(void)({ const Value t260592 = get(self, NM(553), SITE(170326)); set(self, NM(7), t260592, SITE(170327)); t260592; });
(void)({ const double t260593 = 0.0; set(self, NM(2718), Value(t260593), SITE(170328)); t260593; });
}
} else {
{ double i_105592 = 0.0;
for (; (i_105592 < 4.0); (i_105592 = (i_105592 + 1.0))) {
{
double d_105593 = (dt_105583 / 4.0);
(void)({ const Value t260595 = self; const Value t260597 = get(t260595, NM(2718), SITE(170329)); const Value t260598 = add(t260597, Value((({ double t260599 = ((num(goal_105591) - num(get(self, NM(7), SITE(170330)))) * 34.0); (t260599 - (num(get(self, NM(2718), SITE(170331))) * 11.0)); }) * d_105593))); set(t260595, NM(2718), t260598, SITE(170332)); t260598; });
(void)({ const Value t260600 = self; const Value t260602 = get(t260600, NM(7), SITE(170333)); const Value t260603 = add(t260602, Value((num(get(self, NM(2718), SITE(170334))) * d_105593))); set(t260600, NM(7), t260603, SITE(170335)); t260603; });
}
} }
}
(void)({ const Value t260604 = get(self, NM(2718), SITE(170336)); set(self, NM(770), t260604, SITE(170337)); t260604; });
}
}
if (!truthy(still12_105582)) {
(void)({ const Value t260605 = self; const Value t260607 = get(t260605, NM(120), SITE(170338)); const Value t260608 = add(t260607, Value((33.0 * dt_105583))); set(t260605, NM(120), t260608, SITE(170339)); t260608; });
}
(void)({ const Value t260609 = turn6_105588; set(self, NM(1907), t260609, SITE(170340)); t260609; });
(void)({ const Value t260610 = self; ({ const Value t260611[] = {turn6_105588}; invoke(t260610, NM(339), SITE(170341), t260611, uint32_t(1)); }); });
return undefined;
}
// log 158866
Value w18637(const Call& c) { (void)c;     Value x_105886 = c[0]; Value k_105887 = c[1]; 
return glue({TX(14620), (equal(k_105887, TX(9)) ? TX(14621) : TX(14622)), TX(14623)});
}
// ask 159178
Value w18728(const Call& c) { (void)c;      
return listed({TX(15018), listed({listed({TX(2545), TX(15019), TX(15020)}), listed({TX(2543), TX(15021), TX(15022)}), listed({TX(3251), TX(15023), TX(15024)}), listed({TX(3051), TX(15025), TX(15026)})})});
}
// none 159648
Value w18870(const Call& c) { (void)c;      
return TX(15556);
}
// useNames 160069
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106195 = c[0]; 
(void)(G.given_5096 = f3_106195);
return undefined;
}
// function 160123
Value w18946(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106220 = c.fn->held_()[0];  Value f3_106221 = c[0]; 
return Value((((!equal(f3_106221, TX(3303)) && !truthy(({ const Value t261629 = ({ const Value t261628 = get(element(G.FAULTS_5111, f3_106221), NM(1094), SITE(171352)); truthy(t261628) ? t261628 : Value(array()); }); ({ const Value t261630[] = {({ const Value t261631[] = {i_106220, f3_106221}; call(G.whose_5112, undefined, t261631, uint32_t(2)); })}; invoke(t261629, NM(311), SITE(171353), t261630, uint32_t(1)); }); }))) && !truthy(({ const Value t261635 = get(element(G.FAULTS_5111, f3_106221), NM(327), SITE(171354)); !truthy(t261635) ? t261635 : Value(!truthy(({ const Value t261632 = get(element(G.FAULTS_5111, f3_106221), NM(327), SITE(171355)); ({ const Value t261633[] = {({ const Value t261634[] = {i_106220, f3_106221}; call(G.whose_5112, undefined, t261634, uint32_t(2)); })}; invoke(t261632, NM(311), SITE(171356), t261633, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5111, f3_106221), NM(1851), SITE(171357)), TX(2839)) && !truthy(get(element(G.CARS4_5089, i_106220), NM(2000), SITE(171358))))));
}
// landOf3 160504
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value id_106409 = c[0]; 
Value t_106410 = ({ const Value t261968 = Value(toStr(({ const Value t261967 = id_106409; !t261967.none() ? t261967 : TX(2); }))); invoke(t261968, NM(2060), SITE(171595), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5223, t_106410)) ? t_106410 : (truthy(({ const Value t261979 = regex(TX(15608), ""); ({ const Value t261980[] = {t_106410}; invoke(t261979, NM(88), SITE(171601), t261980, uint32_t(1)); }); })) ? TX(43) : (truthy(({ const Value t261977 = regex(TX(15607), ""); ({ const Value t261978[] = {t_106410}; invoke(t261977, NM(88), SITE(171600), t261978, uint32_t(1)); }); })) ? TX(35) : (truthy(({ const Value t261975 = regex(TX(15606), ""); ({ const Value t261976[] = {t_106410}; invoke(t261975, NM(88), SITE(171599), t261976, uint32_t(1)); }); })) ? TX(97) : (truthy(({ const Value t261973 = regex(TX(15605), ""); ({ const Value t261974[] = {t_106410}; invoke(t261973, NM(88), SITE(171598), t261974, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t261971 = regex(TX(15604), ""); ({ const Value t261972[] = {t_106410}; invoke(t261971, NM(88), SITE(171597), t261972, uint32_t(1)); }); })) ? TX(164) : (truthy(({ const Value t261969 = regex(TX(15603), ""); ({ const Value t261970[] = {t_106410}; invoke(t261969, NM(88), SITE(171596), t261970, uint32_t(1)); }); })) ? TX(82) : TX(36))))))));
}
// wet5 160724
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106426 = c[0]; 
return ({ const bool t262032 = equal(get(q2_106426, NM(87), SITE(171624)), TX(1572)); t262032 ? Value(t262032) : ({ const Value t262030 = G.OPEN5_5240; ({ const Value t262031[] = {get(q2_106426, NM(148), SITE(171625))}; invoke(t262030, NM(311), SITE(171626), t262031, uint32_t(1)); }); }); });
}
// tier 160741
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106447 = c[0]; 
return Value((truthy(({ const Value t262067 = ({ const Value t262066 = ({ const Value t262065 = get(get(s2_106447, NM(2118), SITE(171666)), NM(2185), SITE(171667)); truthy(t262065) ? t262065 : get(get(s2_106447, NM(2118), SITE(171668)), NM(2789), SITE(171669)); }); truthy(t262066) ? t262066 : get(get(s2_106447, NM(2118), SITE(171670)), NM(404), SITE(171671)); }); truthy(t262067) ? t262067 : Value(less(get(s2_106447, NM(65), SITE(171672)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t262064 = ({ const Value t262063 = ({ const Value t262062 = ({ const Value t262061 = get(get(s2_106447, NM(2118), SITE(171657)), NM(1804), SITE(171658)); truthy(t262061) ? t262061 : get(get(s2_106447, NM(2118), SITE(171659)), NM(3222), SITE(171660)); }); truthy(t262062) ? t262062 : get(get(s2_106447, NM(2118), SITE(171661)), NM(1655), SITE(171662)); }); truthy(t262063) ? t262063 : get(get(s2_106447, NM(2118), SITE(171663)), NM(34), SITE(171664)); }); truthy(t262064) ? t262064 : Value(less(get(s2_106447, NM(65), SITE(171665)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t262060 = ({ const Value t262057[] = {({ const Value t262058 = global(NM(51), SITE(171653)); ({ const Value t262059[] = {get(s2_106447, NM(2118), SITE(171654))}; invoke(t262058, NM(1336), SITE(171655), t262059, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t262057, uint32_t(1)); }); truthy(t262060) ? t262060 : Value(less(get(s2_106447, NM(65), SITE(171656)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// title 160898
Value w19097(const Call& c) { (void)c;      
return TX(15625);
}
// cash 161038
Value w19175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106541 = c[0]; Value v_106542 = c[1]; 
return ({ const Value t262217[] = {Value((less(v_106542, Value(0.0), 2) || less(get(s2_106541, NM(1968), SITE(171797)), v_106542, 3))), TX(3286)}; call(G.need2_5265, undefined, t262217, uint32_t(2)); });
}
// wet 161749
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106793 = c[0]; 
Value e_106794 = get(s2_106793, NM(2115), SITE(172602));
(void)({ const Value t263312[] = {({ const bool t263320 = ((equal(({ Value t263314; t263314 = ({ const Value t263315 = e_106794; if (t263315.none()) goto L263313; get(t263315, NM(57), SITE(172603)); }); L263313: t263314; }), TX(3314)) && equal(get(e_106794, NM(1822), SITE(172604)), TX(3401))) && equal(({ Value t263317; t263317 = ({ const Value t263318 = get(e_106794, NM(352), SITE(172605)); if (t263318.none()) goto L263316; get(t263318, NM(141), SITE(172606)); }); L263316: t263317; }), TX(3315))); !t263320 ? Value(t263320) : ({ const Value t263319[] = {s2_106793, e_106794}; call(G.roadRubber_5288, undefined, t263319, uint32_t(2)); }); }), TX(15866)}; call(G.need2_5265, undefined, t263312, uint32_t(2)); });
(void)({ const bool t263321 = true; set(e_106794, NM(525), Value(t263321), SITE(172607)); t263321; });
if (!looseEqual(get(get(e_106794, NM(2063), SITE(172608)), NM(2132), SITE(172609)), null)) {
(void)({ Value t263326 = get(e_106794, NM(2063), SITE(172615)); ({ const Value t263325 = ({ const Value t263322[] = {Value(({ Value t263324 = get(get(e_106794, NM(2063), SITE(172610)), NM(2132), SITE(172611)); (num(t263324) * num(({ const Value t263323[] = {get(get(e_106794, NM(2063), SITE(172612)), NM(148), SITE(172613)), get(e_106794, NM(1377), SITE(172614)), TX(14349)}; call(G.over20_5178, undefined, t263323, uint32_t(3)); }))); }))}; call(G.r3_5076, undefined, t263322, uint32_t(1)); }); set(t263326, NM(2132), t263325, SITE(172616)); t263325; }); });
}
(void)({ const Value t263327 = G.A2_5269; ({ const Value t263328[] = {s2_106793}; invoke(t263327, NM(1532), SITE(172617), t263328, uint32_t(1)); }); });
return undefined;
}
// function 162888
Value w19329(const Call& c) { (void)c;     Value x_106945 = c[0]; 
return get(x_106945, NM(2139), SITE(172883));
}
// function 163022
Value w19376(const Call& c) { (void)c;   const Value c2_107042 = c.fn->held_()[0];  Value x_107043 = c[0]; 
return Value(({ Value t263999 = get(x_107043, NM(50), SITE(173349)); equal(t263999, get(c2_107042, NM(50), SITE(173350))); }));
}
// function 163100
Value w19431(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value t_107153 = c[0]; 
return ({ const Value t264713[] = {({ const Value t264714[] = {get(c2_107124, NM(148), SITE(173997)), t_107153}; call(G.tyreName_5109, undefined, t264714, uint32_t(2)); }), listed({TX(3179), get(c2_107124, NM(50), SITE(173998)), t_107153}), made(SHAPE(2614), {({ const Value t264715[] = {get(c2_107124, NM(148), SITE(173999)), t_107153, get(get(c2_107124, NM(719), SITE(174000)), NM(331), SITE(174001))}; call(G.tyrePrice_5271, undefined, t264715, uint32_t(3)); }), glue({get(element(G.TYRES2_5108, t_107153), NM(512), SITE(174002)), TX(16260), get(element(G.TYRES2_5108, t_107153), NM(1018), SITE(174003)), TX(16261)})})}; call(G.ch_5335, undefined, t264713, uint32_t(3)); });
}
// function 163109
Value w19437(const Call& c) { (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value f3_107164 = c[0]; 
return Value(!equal(f3_107164, get(c2_107124, NM(2004), SITE(174024))));
}
// function 163166
Value w19478(const Call& c) { Globals& G = *now_; (void)c;     Value t_107234 = c[0]; 
return glue({get(({ Value t264994 = G.CLASSES_5125; element(t264994, get(t_107234, NM(167), SITE(174321))); }), NM(65), SITE(174322)), TX(16349), get(t_107234, NM(8), SITE(174323))});
}
// tick 163355
Value w19529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265307 = get(self, NM(3637), SITE(174660)); needObject(t265307); Value S37_107343 = get(t265307, NM(769), SITE(174661)); Value host4_107344 = get(t265307, NM(2269), SITE(174662)); Value r_107345 = get(S37_107343, NM(1849), SITE(174663)); Value t_107346 = get(host4_107344, NM(581), SITE(174664));
if ((!truthy(r_107345) || ({ Value t265308 = get(t_107346, NM(2449), SITE(174665)); equal(t265308, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t265309 = self; ({ const Value t265310[] = {r_107345, t_107346}; invoke(t265309, NM(1890), SITE(174666), t265310, uint32_t(2)); }); });
if ((less(get(t_107346, NM(2393), SITE(174667)), Value(0.0), 1) && less(get(t_107346, NM(1909), SITE(174668)), Value(5.0), 1))) {
{
({ const Value t265311 = r_107345; const Value t265313 = get(t265311, NM(153), SITE(174669)); const double t265314 = (num(t265313) + 1.0); set(t265311, NM(153), Value(t265314), SITE(174670)); t265314; });
if (({ Value t265315 = get(t_107346, NM(0), SITE(174671)); less(t265315, Value((num(get(t_107346, NM(1924), SITE(174672))) * 0.82)), 1); })) {
({ const Value t265316 = r_107345; const Value t265318 = get(t265316, NM(1347), SITE(174673)); const double t265319 = (num(t265318) + 1.0); set(t265316, NM(1347), Value(t265319), SITE(174674)); t265319; });
}
}
}
if (truthy(({ const bool t265322 = ((!truthy(get(r_107345, NM(2457), SITE(174675))) && !truthy(get(r_107345, NM(2411), SITE(174676)))) && less(get(t_107346, NM(1822), SITE(174677)), Value(1.0), 0)); !t265322 ? Value(t265322) : ({ const Value t265320 = self; ({ const Value t265321[] = {r_107345, t_107346}; invoke(t265320, NM(516), SITE(174678), t265321, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t265323 = true; set(r_107345, NM(2457), Value(t265323), SITE(174679)); t265323; });
(void)({ const Value t265324 = get(self, NM(3637), SITE(174680)); ({ const Value t265325[] = {TX(16401), TX(5052), Value(9000.0)}; invoke(t265324, NM(1111), SITE(174681), t265325, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_107345, NM(444), SITE(174682))) && !truthy(get(r_107345, NM(2972), SITE(174683)))) && !truthy(get(r_107345, NM(2411), SITE(174684)))) && less(get(t_107346, NM(1822), SITE(174685)), Value(1.0), 3)) && (({ Value t265327 = ({ const Value t265326 = global(NM(580), SITE(174686)); invoke(t265326, NM(581), SITE(174687), nullptr, uint32_t(0)); }); (num(t265327) - num(get(S37_107343, NM(2396), SITE(174688)))); }) > 600.0))) {
{
(void)({ const bool t265328 = true; set(r_107345, NM(2972), Value(t265328), SITE(174689)); t265328; });
(void)({ Value t265330; t265330 = ({ const Value t265331 = r_107345; const Value t265332 = get(t265331, NM(2863), SITE(174690)); if (t265332.none()) goto L265329; call(t265332, t265331, nullptr, uint32_t(0)); }); L265329: t265330; });
}
}
if (truthy(({ const Value t265335 = get(r_107345, NM(1985), SITE(174691)); !truthy(t265335) ? t265335 : Value((({ Value t265334 = ({ const Value t265333 = global(NM(580), SITE(174692)); invoke(t265333, NM(581), SITE(174693), nullptr, uint32_t(0)); }); (num(t265334) - num(get(S37_107343, NM(2396), SITE(174694)))); }) > 1500.0)); }))) {
(void)({ const Value t265336 = self; ({ const Value t265337[] = {r_107345, t_107346}; invoke(t265336, NM(2053), SITE(174695), t265337, uint32_t(2)); }); });
}
return undefined;
}
// plan 163584
Value w19569(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7447;
}
// until 164773
Value w19691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107767 = c[0]; 
if (less(t_107767, get(self, NM(160), SITE(175901)), 1)) {
(void)({ const Value t266412 = self; ({ const Value t266413[] = {TX(88), Value((num(t_107767) - num(get(self, NM(160), SITE(175902)))))}; invoke(t266412, NM(1069), SITE(175903), t266413, uint32_t(2)); }); });
}
return self;
}
// at 164781
Value w19693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107769 = c[0]; 
Value m3_107770 = ({ Value t266416 = get(self, NM(700), SITE(175909)); Value t266417 = get(self, NM(87), SITE(175910)); f5680(t_107769, t266416, t266417, get(get(self, NM(150), SITE(175911)), NM(127), SITE(175912))); });
if (truthy(get(m3_107770, NM(1073), SITE(175913)))) {
return null;
}
if (truthy(({ const Value t266419 = get(m3_107770, NM(58), SITE(175914)); !truthy(t266419) ? t266419 : Value(({ Value t266418 = get(m3_107770, NM(149), SITE(175915)); !equal(t266418, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t266420 = 1.0; set(m3_107770, NM(677), Value(t266420), SITE(175916)); t266420; });
}
return m3_107770;
}
// function 165600
Value w19803(const Call& c) { (void)c;   const Value c2_107985 = c.fn->held_()[0];  Value p_107987 = c[0]; 
(void)({ const Value t267004 = p_107987; ({ const Value t267005[] = {Value(0.02), Value(0.0), Value(function(w19804, "", 1, {}, 2))}; invoke(t267004, NM(463), SITE(176272), t267005, uint32_t(3)); }); });
{ double n3_107989 = 0.0;
for (; (n3_107989 < 3.0); (n3_107989 = (n3_107989 + 1.0))) {
{
Value f3_107990 = ({ Value t267007 = get(c2_107985, NM(160), SITE(176273)); f62(t267007, 0.3, n3_107989, Value(3.0), undefined); });
(void)({ const Value t267008 = p_107987; ({ const Value t267009[] = {Value((0.02 + (0.02 * std::sin(({ double t267010 = (num(get(c2_107985, NM(160), SITE(176274))) * 1.6); (t267010 + (n3_107989 * 2.0)); }))))), Value((0.11 + (num(f3_107990) * 0.3))), Value((0.025 + (num(f3_107990) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_107990) * M_PI))))}; invoke(t267008, NM(245), SITE(176275), t267009, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165657
Value w19817(const Call& c) { (void)c;   const double u_108019 = num(c.fn->held_()[0]);  Value p_108021 = c[0]; 
double L3_108022 = (0.25 + (0.75 * u_108019));
(void)({ const Value t267083 = p_108021; ({ const Value t267084[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_108022))})}), TX(16591), Value(0.003)}; invoke(t267083, NM(210), SITE(176359), t267084, uint32_t(3)); }); });
(void)({ const Value t267085 = p_108021; ({ const Value t267086[] = {Value(0.0), Value((-L3_108022)), Value(0.012), TX(16592), Value(0.0)}; invoke(t267085, NM(150), SITE(176360), t267086, uint32_t(5)); }); });
for (Walk t267087(listed({Value((-1.0)), Value(1.0)})); t267087.next();) { Value d_108023 = t267087.now();
{ double n3_108024 = 0.0;
for (; (n3_108024 < 3.0); (n3_108024 = (n3_108024 + 1.0))) {
(void)({ const Value t267089 = p_108021; ({ const Value t267090[] = {listed({listed({Value(0.0), Value((-L3_108022))}), listed({Value((num(d_108023) * 0.02)), Value((((-L3_108022) + 0.012) - (n3_108024 * 0.01)))}), listed({Value((num(d_108023) * 0.028)), Value((((-L3_108022) - 0.008) - (n3_108024 * 0.01)))})}), TX(16592), Value(0.003)}; invoke(t267089, NM(210), SITE(176361), t267090, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 166000
Value w19888(const Call& c) { (void)c;      
return Value(1.0);
}
// key 166032
Value w19914(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5541;
}
// under11 166718
Value w19998(const Call& c) { (void)c;     Value p_108386 = c[0]; 
return ({ const Value t268038 = listed({listed({Value(0.5), TX(4152), TX(16690)}), listed({Value(0.72), TX(16691), TX(16692)}), listed({Value(0.94), TX(4256), TX(16693)})}); ({ const Value t268039[] = {Value(function(w19999, "", 2, {p_108386}, 2))}; invoke(t268038, NM(21), SITE(177090), t268039, uint32_t(1)); }); });
}
// function 167217
Value w20035(const Call& c) { (void)c;     Value c2_108488 = c[0]; 
return ({ const Value t268354 = c2_108488; ({ const Value t268355[] = {TX(4269), Value(function(w20036, "", 1, {c2_108488}, 2))}; invoke(t268354, NM(2288), SITE(177275), t268355, uint32_t(2)); }); });
}
// rgb10 168676
Value w20247(const Call& c) { (void)c;     Value c2_109030 = c[0]; 
return ({ const Value t269802 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269803[] = {Value(function(w20248, "", 1, {c2_109030}, 2))}; invoke(t269802, NM(16), SITE(178204), t269803, uint32_t(1)); }); });
}
// nutAt 168871
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value n3_109067 = c[0]; Value t269859 = c[1]; if (t269859.undef()) t269859 = Value(0.054); Value r_109068 = t269859; 
return listed({Value((std::cos((((num(n3_109067) * num(G.TAU76_5619)) / 5.0) + 0.3)) * num(r_109068))), Value((std::sin((((num(n3_109067) * num(G.TAU76_5619)) / 5.0) + 0.3)) * num(r_109068)))});
}
// whoFor 169281
Value w20278(const Call& c) { (void)c;     Value a2_109125 = c[0]; 
Value w_109126 = ({ Value t269922 = made(SHAPE(2699), {element(a2_109125, 3.0), element(a2_109125, 2.0), element(a2_109125, 3.0), element(a2_109125, 3.0)}); element(t269922, element(a2_109125, 0.0)); });
return (equal(w_109126, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_109126);
}
// function 169926
Value w20391(const Call& c) { (void)c;     Value q2_109442 = c[0]; 
return listed({q2_109442, TX(4016), Value((-3.0)), Value(0.15)});
}
// function 169943
Value w20403(const Call& c) { (void)c;     Value c2_109452 = c[0]; 
return get(c2_109452, NM(1314), SITE(178926));
}
// part 170105
Value w20427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109486 = c[0]; 
return ({ const Value t270799 = get(self, NM(1070), SITE(179021)); const Value t270800 = k_109486; Value t270798 = element(t270799, t270800); if (!truthy(t270798)) { t270798 = ({ const Value t270801 = self; ({ const Value t270802[] = {get(self, NM(16), SITE(179022)), element(get(get(self, NM(16), SITE(179023)), NM(719), SITE(179024)), k_109486), k_109486}; invoke(t270801, NM(600), SITE(179025), t270802, uint32_t(3)); }); }); put(t270799, t270800, t270798); } t270798; });
}
// line 170896
Value w20519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109758 = c[0]; Value id_109759 = c[1]; 
Value w_109760 = who3_109758; Value got_109761 = (truthy(element(G.BY_5641, id_109759)) ? id_109759 : ({ Value t271877 = ({ const Value t271876 = get(self, NM(2696), SITE(180044)); Value t271875 = get(t271876, NM(2119), SITE(180042)); if (!truthy(t271875)) { t271875 = Value(object()); set(t271876, NM(2119), t271875, SITE(180043)); } t271875; }); f6220(t271877, who3_109758, id_109759, get(get(self, NM(194), SITE(180045)), NM(153), SITE(180046)), undefined); }));
if (truthy(got_109761)) {
(void)({ const Value t271878 = self; ({ const Value t271879[] = {w_109760, got_109761}; invoke(t271878, NM(4061), SITE(180047), t271879, uint32_t(2)); }); });
}
return undefined;
}
// function 171132
Value w20568(const Call& c) { (void)c;   const Value G17_109848 = c.fn->held_()[0]; const double up6_109856 = num(c.fn->held_()[1]);  Value p2_109908 = c[0]; 
return f5659(p2_109908, G17_109848, Value(up6_109856), Value(true));
}
// function 171276
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110004 = c[0]; 
return ({ const Value t272688[] = {p3_110004, TX(16990)}; call(G.brick_1844, undefined, t272688, uint32_t(2)); });
}
// function 171447
Value w20636(const Call& c) { (void)c;   const Value step4_110092 = c.fn->held_()[0];  Value q2_110103 = c[0]; 
return Value(equal(get(q2_110103, NM(50), SITE(181173)), step4_110092));
}
// rng8 172953
Value w20857(const Call& c) { (void)c;     Box* s2_110850 = box(c[0]); 
return Value(function(w20858, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110850), 0)}, 2));
}
// function 172972
Value w20859(const Call& c) { (void)c;     Value t_110851 = c[0]; Value n3_110852 = c[1]; 
return listed({listed({Value((num(t_110851) - 0.45)), TX(1033), Value((-3.0)), Value((0.3 + (num(n3_110852) * 0.1))), Value(0.0)}), listed({t_110851, TX(1559), Value((-3.0)), Value((0.15 + (num(n3_110852) * 0.16))), Value(0.6)})});
}
// function 173252
Value w20892(const Call& c) { (void)c;   const Value t_110928 = c.fn->held_()[0];  const Value t275179 = listOf(c[0]); Value a2_110931 = element(t275179, 0.0); Value d_110932 = element(t275179, 1.0); 
return Value((less(t_110928, a2_110931, 3) && less(t_110928, add(a2_110931, d_110932), 0)));
}
// goal 173314
Value w20898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275251 = self; needObject(t275251); Value w_110962 = get(t275251, NM(4), SITE(182802)); Value L3_110963 = get(t275251, NM(198), SITE(182803)); Value low9_110964 = get(t275251, NM(484), SITE(182804)); Value on13_110965 = get(t275251, NM(81), SITE(182805)); Value t_110966 = get(self, NM(160), SITE(182806)); Value P16_110968 = get(L3_110963, NM(2751), SITE(182807)); Value rest5_110969 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_110965)) {
return rest5_110969;
}
if (truthy(low9_110964)) {
return ({ Obj* t275252 = object(2); copyInto(t275252, rest5_110969); t275252->put(NM(573), Value(1.0)); Value{t275252}; });
}
if ((equal(on13_110965, TX(3099)) && less(t_110966, Value((G.RING3_5827 - 1.1)), 1))) {
{
if (less(t_110966, Value((num(get(G.END_5824, NM(2040), SITE(182808))) - 1.1)), 1)) {
return rest5_110969;
}
Value c2_110975 = get(L3_110963, NM(707), SITE(182809)); double s2_110976 = ({ double t275253 = (num(w_110962) * 0.6); (t275253 / num(get(c2_110975, NM(4), SITE(182810)))); });
Value g_110977 = ({ Value t275256 = ({ Value t275254 = get(c2_110975, NM(7), SITE(182811)); add(t275254, Value((num(get(c2_110975, NM(4), SITE(182812))) / 2.0))); }); Value t275257 = ({ Value t275255 = get(c2_110975, NM(8), SITE(182813)); add(t275255, Value((num(get(c2_110975, NM(4), SITE(182814))) * 0.71))); }); double t275258 = (num(w_110962) / 2.0); f20899(Value(s2_110976), t275256, t275257, t275258, (num(get(L3_110963, NM(566), SITE(182815))) * 0.53)); });
return ({ Obj* t275259 = object(3); copyInto(t275259, g_110977); t275259->put(NM(7), Value(({ Value t275260 = get(g_110977, NM(7), SITE(182816)); Jmax(num(t275260), (num(w_110962) - (num(w_110962) * s2_110976))); }))); t275259->put(NM(573), Value(1.0)); Value{t275259}; });
}
}
return ({ Obj* t275261 = object(2); copyInto(t275261, ({ Value t275264 = get(L3_110963, NM(2), SITE(182817)); Value t275265 = ({ Value t275262 = get(P16_110968, NM(7), SITE(182818)); add(t275262, Value((num(get(P16_110968, NM(4), SITE(182819))) / 2.0))); }); Value t275266 = ({ Value t275263 = get(P16_110968, NM(8), SITE(182820)); add(t275263, get(P16_110968, NM(209), SITE(182821))); }); double t275267 = (num(w_110962) / 2.0); f20899(t275264, t275265, t275266, t275267, (num(get(L3_110963, NM(566), SITE(182822))) - 16.0)); })); t275261->put(NM(573), Value(1.0)); Value{t275261}; });
}
// function 174511
Value w21052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_111632 = c.fn->held_()[0];  Value p2_111633 = c[0]; 
(void)({ const Value t276959 = p2_111633; ({ const Value t276960[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17479), G.INK20_5865, Value(0.006)}; invoke(t276959, NM(165), SITE(184156), t276960, uint32_t(7)); }); });
(void)({ const Value t276961 = p2_111633; ({ const Value t276962[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17331), G.INK20_5865, Value(0.006)}; invoke(t276961, NM(165), SITE(184157), t276962, uint32_t(7)); }); });
(void)({ const Value t276963 = self; ({ const Value t276964[] = {p2_111633, TX(17332), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17333), Value(700.0)}; invoke(t276963, NM(39), SITE(184158), t276964, uint32_t(8)); }); });
(void)({ const Value t276965 = p2_111633; ({ const Value t276966[] = {Value(0.5), Value(1.4), Value(0.016), TX(7179), G.INK20_5865, Value(0.006)}; invoke(t276965, NM(150), SITE(184159), t276966, uint32_t(6)); }); });
double W9_111634 = (0.92 / 4.0); double H6_111635 = (1.06 / 5.0);
{ double n3_111636 = 0.0;
for (; ({ double t276968 = n3_111636; (t276968 < G.WEEKS2_5877); }); (n3_111636 = (n3_111636 + 1.0))) {
{
double u_111637 = (0.04 + (Jmod(n3_111636, 4.0) * W9_111634)); double v_111638 = (1.1 - ((double(i32((n3_111636 / 4.0)) | i32(0.0)) + 1.0) * H6_111635));
if (truthy(({ const Value t276969 = raced3_111632; ({ const Value t276970[] = {Value((n3_111636 + 1.0))}; invoke(t276969, NM(58), SITE(184160), t276970, uint32_t(1)); }); }))) {
(void)({ const Value t276971 = p2_111633; ({ const Value t276972[] = {Value(u_111637), Value(v_111638), Value(W9_111634), Value(H6_111635), TX(17480), Value(0.0)}; invoke(t276971, NM(165), SITE(184161), t276972, uint32_t(6)); }); });
}
(void)({ const Value t276973 = p2_111633; ({ const Value t276974[] = {Value(u_111637), Value(v_111638), Value(W9_111634), Value(H6_111635), Value(0.0), TX(17334), Value(0.0), Value(0.007)}; invoke(t276973, NM(165), SITE(184162), t276974, uint32_t(8)); }); });
(void)({ const Value t276975 = p2_111633; ({ const Value t276976[] = {Value(toStr(Value((n3_111636 + 1.0)))), Value((u_111637 + (W9_111634 / 2.0))), Value(((v_111638 + (H6_111635 * 0.5)) - 0.042)), Value(0.118), TX(17335)}; invoke(t276975, NM(160), SITE(184163), t276976, uint32_t(5)); }); });
}
} }
return undefined;
}
// before 175498
Value w21200(const Call& c) { (void)c;     Value q2_112214 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(9.0), listed({TX(3420), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4480), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4485), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6995), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21201, "live", 2, {q2_112214}, 2))});
}
// function 175718
Value w21240(const Call& c) { (void)c;     Value p2_112306 = c[0]; 
(void)({ const Value t278593 = p2_112306; ({ const Value t278594[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t278593, NM(346), SITE(184883), t278594, uint32_t(3)); }); });
(void)({ const Value t278595 = p2_112306; ({ const Value t278596[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5681), Value(0.035)}; invoke(t278595, NM(210), SITE(184884), t278596, uint32_t(3)); }); });
for (Walk t278597(listed({Value((-0.3)), Value(0.3)})); t278597.next();) { Value d_112307 = t278597.now();
(void)({ const Value t278598 = p2_112306; ({ const Value t278599[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_112307, Value(0.0)})}), TX(5681), Value(0.03)}; invoke(t278598, NM(210), SITE(184885), t278599, uint32_t(3)); }); });
}
(void)({ const Value t278600 = p2_112306; ({ const Value t278601[] = {Value(0.02), Value(2.02), Value(function(w21241, "", 1, {}, 2)), Value((-0.3))}; invoke(t278600, NM(463), SITE(184886), t278601, uint32_t(4)); }); });
return undefined;
}
// function 175956
Value w21277(const Call& c) { (void)c;     Value p3_112415 = c[0]; 
(void)({ const Value t278933 = p3_112415; ({ const Value t278934[] = {TX(17720), TX(4441)}; invoke(t278933, NM(253), SITE(185000), t278934, uint32_t(2)); }); });
(void)({ const Value t278935 = p3_112415; ({ const Value t278936[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4442), Value(0.026)}; invoke(t278935, NM(210), SITE(185001), t278936, uint32_t(3)); }); });
return undefined;
}
// moth 176425
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_112540 = c[0]; Value t_112541 = c[1]; Value a2_112542 = c[2]; Value b_112543 = c[3]; Value t279213 = c[4]; if (t279213.undef()) t279213 = Value(0.16); Value r_112544 = t279213; Value t279214 = c[5]; if (t279214.undef()) t279214 = Value(1.0); Value k_112545 = t279214; 
double q2_112546 = (num(t_112541) * 2.1); Value x_112547 = add(a2_112542, Value((num(r_112544) * num(({ Value t279217 = ({ const Value t279215[] = {Value(q2_112546)}; call(G.sin10_5927, undefined, t279215, uint32_t(1)); }); add(t279217, Value((0.35 * num(({ const Value t279216[] = {Value(((q2_112546 * 2.7) + 1.0))}; call(G.sin10_5927, undefined, t279216, uint32_t(1)); }))))); }))))); Value y_112548 = add(b_112543, Value(({ double t279221 = (num(r_112544) * 0.7); (t279221 * num(({ Value t279220 = ({ const Value t279218[] = {Value((q2_112546 * 1.3))}; call(G.cos9_5928, undefined, t279218, uint32_t(1)); }); add(t279220, Value((0.3 * num(({ const Value t279219[] = {Value((q2_112546 * 3.1))}; call(G.sin10_5927, undefined, t279219, uint32_t(1)); }))))); }))); }))); double f3_112549 = (0.35 + (0.65 * num(({ const Value t279222[] = {({ const Value t279223[] = {Value((num(t_112541) * 31.0))}; call(G.sin10_5927, undefined, t279223, uint32_t(1)); })}; call(G.abs12_5929, undefined, t279222, uint32_t(1)); }))));
(void)({ const Value t279224 = p_112540; ({ const Value t279225[] = {x_112547, y_112548, Value(function(w21322, "", 1, {Value(f3_112549)}, 2)), Value((0.4 * num(({ const Value t279226[] = {Value((q2_112546 * 1.7))}; call(G.sin10_5927, undefined, t279226, uint32_t(1)); })))), k_112545}; invoke(t279224, NM(463), SITE(185222), t279225, uint32_t(5)); }); });
return undefined;
}
// function 176670
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112751 = c[0]; 
return ({ const Value t279645[] = {p2_112751}; call(G.bench_1815, undefined, t279645, uint32_t(1)); });
}
// back 176774
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112796 = c.fn->held_()[0];  Value p_112797 = c[0]; Value w_112798 = c[1]; Value h4_112799 = c[2]; 
(void)({ const Value t279758[] = {p_112797, w_112798, h4_112799, ({ Obj* t279759 = object(4); t279759->put(NM(213), Value(1.0)); t279759->put(NM(2372), Value(0.8)); t279759->put(NM(2373), Value(0.2)); copyInto(t279759, o_112796); Value{t279759}; })}; call(G.strip3_5979, undefined, t279758, uint32_t(4)); });
(void)({ const Value t279760[] = {p_112797, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1081), {get(o_112796, NM(96), SITE(185484))})}; call(G.rail2_5955, undefined, t279760, uint32_t(5)); });
(void)({ const Value t279761[] = {p_112797, Value(4.15), Value(0.42)}; call(G.eye3_5956, undefined, t279761, uint32_t(3)); });
(void)({ const Value t279762[] = {p_112797, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5957, undefined, t279762, uint32_t(4)); });
(void)({ const Value t279763[] = {p_112797, w_112798, Value(0.06), TX(17860), TX(17861), Value(70.0)}; call(G.grass2_5950, undefined, t279763, uint32_t(6)); });
return undefined;
}
// back 176982
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value p_112887 = c[0]; Value w_112888 = c[1]; Value h4_112889 = c[2]; 
(void)({ const Value t280063[] = {p_112887, w_112888, h4_112889, TX(17914), TX(17915)}; call(G.night10_5906, undefined, t280063, uint32_t(5)); });
(void)({ const Value t280064[] = {p_112887, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5953, undefined, t280064, uint32_t(5)); });
(void)({ const Value t280065[] = {p_112887, w_112888, Value(0.72)}; call(G.hills4_5951, undefined, t280065, uint32_t(3)); });
(void)({ const Value t280066[] = {p_112887, w_112888, Value(0.62)}; call(G.trees2_5952, undefined, t280066, uint32_t(3)); });
(void)({ const Value t280067 = p_112887; ({ const Value t280068[] = {Value((-0.1)), Value(0.2), add(w_112888, Value(0.2)), Value(0.46), TX(17516), Value(0.0)}; invoke(t280067, NM(165), SITE(185616), t280068, uint32_t(6)); }); });
(void)({ const Value t280069[] = {p_112887, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5962, undefined, t280069, uint32_t(4)); });
(void)({ const Value t280070[] = {p_112887, w_112888, Value(0.2), TX(17916), TX(17917), Value(40.0)}; call(G.grass2_5950, undefined, t280070, uint32_t(6)); });
(void)({ const Value t280071 = p_112887; ({ const Value t280072[] = {Value(1.85), Value(0.0), Value(function(w21422, "", 1, {}, 2)), Value(0.022)}; invoke(t280071, NM(463), SITE(185617), t280072, uint32_t(4)); }); });
return undefined;
}
// back 177393
Value w21495(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113047 = c.fn->held_()[0];  Value p_113048 = c[0]; Value w_113049 = c[1]; Value h4_113050 = c[2]; 
(void)({ const Value t280622[] = {p_113048, w_113049, h4_113050, ({ Obj* t280623 = object(3); copyInto(t280623, G.NIGHTFIELD_5984); t280623->put(NM(2372), Value(0.9)); t280623->put(NM(2373), Value(0.26)); Value{t280623}; })}; call(G.strip3_5979, undefined, t280622, uint32_t(4)); });
(void)({ const Value t280624[] = {p_113048, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280626; t280626 = ({ const Value t280628 = ({ const Value t280627 = get(q2_113047, NM(334), SITE(185842)); if (t280627.none()) goto L280625; get(t280627, NM(208), SITE(185843)); }); if (t280628.none()) goto L280625; get(t280628, NM(75), SITE(185844)); }); L280625: t280626; })))})}; call(G.rail2_5955, undefined, t280624, uint32_t(5)); });
(void)({ const Value t280629[] = {p_113048, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5957, undefined, t280629, uint32_t(4)); });
for (Walk t280630(listed({Value(3.0), Value(3.22)})); t280630.next();) { Value a2_113051 = t280630.now();
(void)({ const Value t280631[] = {p_113048, a2_113051, Value(0.0), Value(0.0)}; call(G.hole4_5965, undefined, t280631, uint32_t(4)); });
}
return undefined;
}
// function 178108
Value w21624(const Call& c) { Globals& G = *now_; (void)c;     Value p_113450 = c[0]; Value w_113451 = c[1]; Value h4_113452 = c[2]; 
(void)({ const Value t281660[] = {p_113450, w_113451, h4_113452, TX(4803)}; call(G.speck2_5996, undefined, t281660, uint32_t(4)); });
{ double i_113453 = 0.0;
for (; (i_113453 < 90.0); (i_113453 = (i_113453 + 1.0))) {
{
double a2_113454 = (num(({ const Value t281662[] = {Value(1.0), Value(i_113453)}; call(G.hash_260, undefined, t281662, uint32_t(2)); })) * num(w_113451)); double b_113455 = (num(({ const Value t281663[] = {Value(2.0), Value(i_113453)}; call(G.hash_260, undefined, t281663, uint32_t(2)); })) * num(h4_113452));
(void)({ const Value t281664 = p_113450; ({ const Value t281665[] = {listed({listed({Value(a2_113454), Value((b_113455 - 0.04))}), listed({Value((a2_113454 + (0.03 * (num(({ const Value t281666[] = {Value(3.0), Value(i_113453)}; call(G.hash_260, undefined, t281666, uint32_t(2)); })) - 0.5)))), Value((b_113455 + 0.05))})}), (truthy(Jmod(i_113453, 3.0)) ? TX(18192) : TX(18193)), Value(0.005)}; invoke(t281664, NM(210), SITE(186316), t281665, uint32_t(3)); }); });
}
} }
(void)({ const Value t281667 = p_113450; ({ const Value t281668[] = {Value(0.12), Value((num(h4_113452) * 0.72)), Value(function(w21625, "", 1, {}, 2)), Value((-0.3))}; invoke(t281667, NM(463), SITE(186317), t281668, uint32_t(4)); }); });
return undefined;
}
// function 179248
Value w21828(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_113966 = c[0]; 
return Value(({ Value t283382 = get(l2_113966, NM(50), SITE(187714)); equal(t283382, Value(num(element(get(self, NM(54), SITE(187715)), 1.0)))); }));
}
// load 179730
Value w21989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_114319 = c[0]; 
Value x_114320 = ({ const Value t284590 = self; invoke(t284590, NM(139), SITE(188982), nullptr, uint32_t(0)); });
return (truthy(x_114320) ? ({ const Value t284591 = get(self, NM(194), SITE(188983)); ({ const Value t284592[] = {x_114320, ({ Arr* t284593 = array(1); spread(t284593, people9_114319); Value{t284593}; })}; invoke(t284591, NM(742), SITE(188984), t284592, uint32_t(2)); }); }) : ({ const Value t284594 = global(NM(3031), SITE(188985)); ({ const Value t284595[] = {Value(false)}; invoke(t284594, NM(3032), SITE(188986), t284595, uint32_t(1)); }); }));
}
// function 180747
Value w22084(const Call& c) { Globals& G = *now_; (void)c;     Value e_114478 = c[0]; 
if (truthy(({ const Value t285292 = ({ const Value t285288 = G.maybe_6126; !truthy(t285288) ? t285288 : Value(({ Value t285287 = get(e_114478, NM(2427), SITE(189620)); equal(t285287, get(get(G.maybe_6126, NM(252), SITE(189621)), NM(2427), SITE(189622))); })); }); !truthy(t285292) ? t285292 : Value((({ double t285291 = ({ Value t285289 = get(e_114478, NM(2422), SITE(189623)); (num(t285289) - num(get(get(G.maybe_6126, NM(252), SITE(189624)), NM(2422), SITE(189625)))); }); Jhypot(t285291, ({ Value t285290 = get(e_114478, NM(2423), SITE(189626)); (num(t285290) - num(get(get(G.maybe_6126, NM(252), SITE(189627)), NM(2423), SITE(189628)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t285293 = e_114478; set(G.maybe_6126, NM(252), t285293, SITE(189629)); t285293; });
(void)call(G.stays_6133, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// live2 180869
Value w22097(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_6058, NM(2398), SITE(189756)), NM(945), SITE(189757))));
}
// function 181004
Value w22119(const Call& c) { (void)c;     Value c3_114513 = c[0]; 
return Value(equal(get(c3_114513, NM(87), SITE(189836)), TX(5212)));
}
// function 181255
Value w22176(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285688 = get(G.S36_6058, NM(1849), SITE(190022)); truthy(t285688) ? t285688 : f6427(TX(241), undefined); });
}
// race 181864
Value w22344(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_6058, NM(368), SITE(190811)), Value(2.0)) && !truthy(get(G.S36_6058, NM(1812), SITE(190812)))) && equal(get(G.S36_6058, NM(1823), SITE(190813)), TX(4831))) && equal(get(G.S36_6058, NM(2414), SITE(190814)), Value(1.0))) && !truthy(get(G.S36_6058, NM(1804), SITE(190815)))));
}
// function 181959
Value w22370(const Call& c) { Globals& G = *now_; (void)c;     Value e_114811 = c[0]; 
if (truthy(({ const Value t286782 = ({ const Value t286779 = G.openK_6267; !truthy(t286779) ? t286779 : Value(!equal(G.sheet9_6262, TX(3262))); }); !truthy(t286782) ? t286782 : Value(!truthy(({ const Value t286780 = get(e_114811, NM(3659), SITE(190972)); ({ const Value t286781[] = {TX(4916)}; invoke(t286780, NM(3660), SITE(190973), t286781, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6267 = TX(2));
return f6420(G.sheet9_6262, Value(true));
}
}
Value b_114812 = ({ const Value t286783 = get(e_114811, NM(3659), SITE(190974)); ({ const Value t286784[] = {TX(19173)}; invoke(t286783, NM(3660), SITE(190975), t286784, uint32_t(1)); }); });
if (!truthy(b_114812)) {
return undefined;
}
const Value t286785 = get(b_114812, NM(86), SITE(190976)); needObject(t286785); Value p_114813 = get(t286785, NM(259), SITE(190977)); Value v_114814 = get(t286785, NM(194), SITE(190978)); const Value t286788 = listOf(({ const Value t286786 = p_114813; ({ const Value t286787[] = {TX(2888)}; invoke(t286786, NM(20), SITE(190979), t286787, uint32_t(1)); }); })); Value g_114815 = element(t286788, 0.0); Value k_114816 = element(t286788, 1.0);
if (equal(p_114813, TX(257))) {
{
if ((equal(G.sheet9_6262, TX(3262)) && equal(G.openK_6267, v_114814))) {
{
(void)(G.openK_6267 = TX(2));
return f6420(G.sheet9_6262, Value(true));
}
}
(void)(G.openK_6267 = v_114814);
(void)(G.openG_6268 = ({ const Value t286789[] = {v_114814, get(element(G.OPT_6269, v_114814), NM(81), SITE(190980))}; call(G.groupOf_6290, undefined, t286789, uint32_t(2)); }));
return f6420(G.sheet9_6262, Value(true));
}
}
if (equal(p_114813, TX(2301))) {
{
(void)(G.openG_6268 = (equal(G.openG_6268, v_114814) ? TX(2) : v_114814));
return f6420(G.sheet9_6262, Value(true));
}
}
if (equal(p_114813, TX(18320))) {
{
(void)({ const Value t286790 = G.more7_6270; ({ const Value t286791[] = {v_114814}; invoke(t286790, NM(246), SITE(190981), t286791, uint32_t(1)); }); });
return f6420(G.sheet9_6262, Value(true));
}
}
if (!equal(p_114813, TX(269))) {
(void)(G.openK_6267 = TX(2));
}
if (equal(p_114813, TX(5079))) {
{
(void)(G.asking_6299 = (G.chosen_6300 = null));
(void)({ const Value t286792 = null; set(G.pad2_6376, NM(1004), t286792, SITE(190982)); t286792; });
return f6420(G.sheet9_6262, undefined);
}
}
if (equal(p_114813, TX(19174))) {
{
(void)(G.asking_6299 = (equal(G.asking_6299, v_114814) ? null : v_114814));
(void)({ const Value t286793 = null; set(G.pad2_6376, NM(1004), t286793, SITE(190983)); t286793; });
if (truthy(G.asking_6299)) {
(void)({ const Value t286794 = G.pad2_6376; ({ const Value t286795[] = {Value(function(w22371, "", 1, {}, 2))}; invoke(t286794, NM(1959), SITE(190984), t286795, uint32_t(1)); }); });
}
}
}
if (equal(p_114813, TX(19175))) {
{
(void)({ Value t286799 = G.rum_6375; ({ const Value t286798 = ({ const Value t286797 = ({ Value t286796 = G.POWER2_5037; element(t286796, get(get(G.S36_6058, NM(2429), SITE(190985)), NM(3404), SITE(190986))); }); truthy(t286797) ? t286797 : Value(1.0); }); set(t286799, NM(1437), t286798, SITE(190987)); t286798; }); });
(void)({ const Value t286800 = G.rum_6375; invoke(t286800, NM(88), SITE(190988), nullptr, uint32_t(0)); });
(void)({ const bool t286801 = true; set(G.rum_6375, NM(2162), Value(t286801), SITE(190989)); t286801; });
}
}
if (equal(p_114813, TX(19176))) {
{
Value c2_114822 = ({ const Value t286802 = G.store4_4797; ({ const Value t286803[] = {TX(120), Value(object())}; invoke(t286802, NM(203), SITE(190990), t286803, uint32_t(2)); }); });
(void)eraseName(c2_114822, NM(16));
(void)({ const Value t286804 = G.store4_4797; ({ const Value t286805[] = {TX(120), c2_114822}; invoke(t286804, NM(206), SITE(190991), t286805, uint32_t(2)); }); });
(void)f6438();
}
}
if (equal(p_114813, TX(2582))) {
(void)(G.chosen_6300 = (equal(G.chosen_6300, v_114814) ? null : v_114814));
}
if (equal(p_114813, TX(19177))) {
{
Value m3_114823 = ({ const Value t286806 = global(NM(51), SITE(190992)); ({ const Value t286807[] = {({ const Value t286810 = ({ const Value t286808 = global(NM(51), SITE(190993)); ({ const Value t286809[] = {get(G.pad2_6376, NM(16), SITE(190994))}; invoke(t286808, NM(52), SITE(190995), t286809, uint32_t(1)); }); }); ({ const Value t286811[] = {Value(function(w22374, "", 1, {}, 2))}; invoke(t286810, NM(16), SITE(190996), t286811, uint32_t(1)); }); })}; invoke(t286806, NM(646), SITE(190997), t286807, uint32_t(1)); }); });
if (truthy(v_114814)) {
(void)({ const Value t286815 = ({ const Value t286814 = ({ Arr* t286812 = array(2); spread(t286812, ({ const Value t286813[] = {element(m3_114823, v_114814)}; call(G.codes_5025, undefined, t286813, uint32_t(1)); })); t286812->push(G.chosen_6300); Value{t286812}; }); invoke(t286814, NM(17), SITE(190998), nullptr, uint32_t(0)); }); put(m3_114823, v_114814, t286815); t286815; });
}
(void)({ const Value t286816[] = {made(SHAPE(2988), {m3_114823})}; call(G.padPut_6327, undefined, t286816, uint32_t(1)); });
}
}
if (equal(g_114815, TX(120))) {
{
if ((equal(k_114816, TX(19178)) || equal(k_114816, TX(19179)))) {
(void)({ const Value t286817[] = {({ Obj* t286818 = object(2); { const Name k_ = nameOf(k_114816); t286818->put(k_, Value(num(v_114814))); } t286818->put(NM(16), Value(object())); Value{t286818}; })}; call(G.padPut_6327, undefined, t286817, uint32_t(1)); });
} else {
(void)({ const Value t286819[] = {({ Obj* t286820 = object(1); { const Name k_ = nameOf(k_114816); t286820->put(k_, (equal(k_114816, TX(2800)) ? v_114814 : Value(num(v_114814)))); } Value{t286820}; })}; call(G.padPut_6327, undefined, t286819, uint32_t(1)); });
}
}
}
if (equal(p_114813, TX(3061))) {
return ({ const Value t286824 = f6420(v_114814, Value(true)); truthy(t286824) ? t286824 : Value(({ const double t286823 = 0.0; set(({ const Value t286821 = G.shEl_6264; ({ const Value t286822[] = {TX(4917)}; invoke(t286821, NM(2439), SITE(190999), t286822, uint32_t(1)); }); }), NM(2440), Value(t286823), SITE(191000)); t286823; })); });
}
if (equal(p_114813, TX(19180))) {
{
if (truthy(({ const Value t286825 = G.shown2_6266; ({ const Value t286826[] = {v_114814}; invoke(t286825, NM(58), SITE(191001), t286826, uint32_t(1)); }); }))) { (void)({ const Value t286827 = G.shown2_6266; ({ const Value t286828[] = {v_114814}; invoke(t286827, NM(533), SITE(191002), t286828, uint32_t(1)); }); });
 } else { (void)({ const Value t286829 = G.shown2_6266; ({ const Value t286830[] = {v_114814}; invoke(t286829, NM(246), SITE(191003), t286830, uint32_t(1)); }); });
 }
Value n3_114827 = ({ const Value t286831 = G.shEl_6264; ({ const Value t286832[] = {glue({TX(19181), v_114814, TX(14126)})}; invoke(t286831, NM(2439), SITE(191004), t286832, uint32_t(1)); }); });
(void)({ const bool t286835 = !truthy(({ const Value t286833 = G.shown2_6266; ({ const Value t286834[] = {v_114814}; invoke(t286833, NM(58), SITE(191005), t286834, uint32_t(1)); }); })); set(n3_114827, NM(1096), Value(t286835), SITE(191006)); t286835; });
(void)({ const Value t286836 = b_114812; ({ const Value t286837[] = {TX(19182), ({ const Value t286838 = G.shown2_6266; ({ const Value t286839[] = {v_114814}; invoke(t286838, NM(58), SITE(191007), t286839, uint32_t(1)); }); })}; invoke(t286836, NM(90), SITE(191008), t286837, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_114815, TX(85))) {
{
(void)({ Value t286841 = get(G.S36_6058, NM(2359), SITE(191009)); ({ const double t286840 = num(v_114814); put(t286841, k_114816, Value(t286840)); t286840; }); });
(void)({ const Value t286842 = G.store4_4797; ({ const Value t286843[] = {TX(85), get(G.S36_6058, NM(2359), SITE(191010))}; invoke(t286842, NM(206), SITE(191011), t286843, uint32_t(2)); }); });
(void)({ const Value t286844 = G.pa_6040; ({ const Value t286845[] = {get(G.S36_6058, NM(2359), SITE(191012))}; invoke(t286844, NM(2438), SITE(191013), t286845, uint32_t(1)); }); });
(void)f6383();
if (!equal(k_114816, TX(4674))) {
(void)({ const Value t286846[] = {Value(function(w22376, "", 0, {}, 2)), Value(250.0)}; call(global(NM(583), SITE(191014)), undefined, t286846, uint32_t(2)); });
}
}
}
if ((equal(p_114813, TX(19183)) && !truthy(({ const Value t286847 = get(b_114812, NM(18), SITE(191015)); ({ const Value t286848[] = {TX(2507)}; invoke(t286847, NM(2416), SITE(191016), t286848, uint32_t(1)); }); })))) {
{
(void)f6381();
(void)({ const Value t286849 = G.drivers_4799; ({ const Value t286850[] = {Value(num(v_114814))}; invoke(t286849, NM(763), SITE(191017), t286850, uint32_t(1)); }); });
return ({ const Value t286851 = global(NM(2653), SITE(191018)); invoke(t286851, NM(4167), SITE(191019), nullptr, uint32_t(0)); });
}
}
if (equal(p_114813, TX(19184))) {
{
(void)f6381();
(void)({ const Value t286852 = G.drivers_4799; ({ const Value t286853[] = {TX(2)}; invoke(t286852, NM(246), SITE(191020), t286853, uint32_t(1)); }); });
return ({ const Value t286854 = global(NM(2653), SITE(191021)); invoke(t286854, NM(4167), SITE(191022), nullptr, uint32_t(0)); });
}
}
if (equal(p_114813, TX(19185))) {
{
if (!truthy(G.sureD_6338)) {
(void)(G.sureD_6338 = ({ const Value t286855[] = {Value(function(w22377, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(583), SITE(191023)), undefined, t286855, uint32_t(2)); }));
} else {
{
(void)({ const Value t286856[] = {G.sureD_6338}; call(global(NM(1253), SITE(191024)), undefined, t286856, uint32_t(1)); });
(void)(G.sureD_6338 = Value(0.0));
(void)({ Value t286858 = G.S36_6058; ({ const Value t286857 = ({ 0.0; undefined; }); set(t286858, NM(2392), t286857, SITE(191025)); t286857; }); });
(void)({ const Value t286859 = G.drivers_4799; ({ const Value t286860[] = {get(get(G.drivers_4799, NM(581), SITE(191026)), NM(50), SITE(191027))}; invoke(t286859, NM(2446), SITE(191028), t286860, uint32_t(1)); }); });
return ({ const Value t286861 = global(NM(2653), SITE(191029)); invoke(t286861, NM(4167), SITE(191030), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_114813, TX(2510))) {
{
(void)({ const Value t286862[] = {glue({TX(19186), get(get(G.drivers_4799, NM(581), SITE(191032)), NM(65), SITE(191033)), TX(14282)}), ({ const Value t286863 = G.drivers_4799; invoke(t286863, NM(3462), SITE(191034), nullptr, uint32_t(0)); })}; call(global(NM(4186), SITE(191031)), undefined, t286862, uint32_t(2)); });
}
}
if (equal(p_114813, TX(19187))) {
{
(void)({ const Value t286864[] = {Value(function(w22378, "", 1, {b_114812}, 2))}; call(global(NM(4187), SITE(191035)), undefined, t286864, uint32_t(1)); });
return undefined;
}
}
if (equal(p_114813, TX(18953))) {
{
(void)({ Value t286866 = G.S36_6058; ({ const double t286865 = num(v_114814); set(t286866, NM(2407), Value(t286865), SITE(191036)); t286865; }); });
(void)({ const Value t286867 = G.store4_4797; ({ const Value t286868[] = {TX(18953), get(G.S36_6058, NM(2407), SITE(191037))}; invoke(t286867, NM(206), SITE(191038), t286868, uint32_t(2)); }); });
if (!truthy(get(G.S36_6058, NM(2407), SITE(191039)))) {
(void)f6387(Value(true));
}
(void)f6383();
}
}
if (equal(p_114813, TX(3060))) {
(void)f6417(Value(num(v_114814)), undefined);
}
if (equal(g_114815, TX(19188))) {
(void)f6416(k_114816, Value(num(v_114814)));
}
if (truthy(({ const Value t286874 = ({ const Value t286873 = ({ const Value t286872 = ({ const Value t286871 = get(G.S36_6058, NM(1849), SITE(191040)); !truthy(t286871) ? t286871 : ({ const Value t286869 = listed({TX(2532), TX(2889), TX(18748), TX(3421), TX(4883), TX(19189)}); ({ const Value t286870[] = {p_114813}; invoke(t286869, NM(311), SITE(191041), t286870, uint32_t(1)); }); }); }); !truthy(t286872) ? t286872 : Value(!equal(v_114814, TX(4707))); }); !truthy(t286873) ? t286873 : Value(!equal(v_114814, TX(18736))); }); !truthy(t286874) ? t286874 : Value(!equal(v_114814, TX(18826))); }))) {
return undefined;
}
if ((equal(p_114813, TX(4820)) && !truthy(get(G.S36_6058, NM(1849), SITE(191042))))) {
(void)f6370(v_114814, undefined);
}
if (equal(p_114813, TX(2532))) {
{
(void)({ Value t286878 = G.S36_6058; ({ const double t286877 = ({ Value t286876 = G.S36_6058; ({ const double t286875 = num(v_114814); set(t286876, NM(1377), Value(t286875), SITE(191043)); t286875; }); }); set(t286878, NM(368), Value(t286877), SITE(191044)); t286877; }); });
(void)({ const Value t286879 = G.store4_4797; ({ const Value t286880[] = {TX(2532), get(G.S36_6058, NM(368), SITE(191045))}; invoke(t286879, NM(206), SITE(191046), t286880, uint32_t(2)); }); });
(void)f6375(undefined);
if (equal(get(G.S36_6058, NM(353), SITE(191047)), TX(241))) {
(void)({ const Value t286881 = G.garage2_6356; ({ const Value t286882[] = {call(G.mineNow_6075, undefined, nullptr, uint32_t(0))}; invoke(t286881, NM(404), SITE(191048), t286882, uint32_t(1)); }); });
}
}
}
if (equal(p_114813, TX(2889))) {
{
(void)({ const Value t286883 = v_114814; set(G.S36_6058, NM(1823), t286883, SITE(191049)); t286883; });
(void)({ const Value t286884 = G.store4_4797; ({ const Value t286885[] = {TX(2889), v_114814}; invoke(t286884, NM(206), SITE(191050), t286885, uint32_t(2)); }); });
(void)f6392();
}
}
if (equal(p_114813, TX(18748))) {
{
(void)({ Value t286887 = G.S36_6058; ({ const double t286886 = num(v_114814); set(t286887, NM(2414), Value(t286886), SITE(191051)); t286886; }); });
(void)({ const Value t286888 = G.store4_4797; ({ const Value t286889[] = {TX(18748), Value(num(v_114814))}; invoke(t286888, NM(206), SITE(191052), t286889, uint32_t(2)); }); });
(void)f6392();
}
}
if (equal(p_114813, TX(3421))) {
{
(void)({ Value t286891 = G.S36_6058; ({ const double t286890 = num(v_114814); set(t286891, NM(1804), Value(t286890), SITE(191053)); t286890; }); });
(void)({ const Value t286892 = G.store4_4797; ({ const Value t286893[] = {TX(3421), Value(num(v_114814))}; invoke(t286892, NM(206), SITE(191054), t286893, uint32_t(2)); }); });
(void)f6383();
(void)({ Value t286895 = G.strip4_6050; ({ const Value t286894 = get(G.S36_6058, NM(1804), SITE(191055)); set(t286895, NM(1804), t286894, SITE(191056)); t286894; }); });
}
}
if (equal(p_114813, TX(1343))) {
{
(void)({ Value t286897 = G.S36_6058; ({ const double t286896 = num(v_114814); set(t286897, NM(884), Value(t286896), SITE(191057)); t286896; }); });
(void)({ const Value t286898 = G.store4_4797; ({ const Value t286899[] = {TX(1343), get(G.S36_6058, NM(884), SITE(191058))}; invoke(t286898, NM(206), SITE(191059), t286899, uint32_t(2)); }); });
(void)f6383();
}
}
if (equal(g_114815, TX(14366))) {
{
(void)({ const Value t286900 = G.tour_6350; ({ const Value t286901[] = {k_114816, Value(num(v_114814))}; invoke(t286900, NM(482), SITE(191060), t286901, uint32_t(2)); }); });
(void)({ const Value t286902 = G.tour_6350; invoke(t286902, NM(404), SITE(191061), nullptr, uint32_t(0)); });
if (equal(k_114816, TX(1864))) {
(void)call(G.homeland_6224, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114816, TX(14370)) && ({ double t286903 = num(v_114814); (t286903 == G.MINE_1718); }))) {
return ({ f6420(TX(1614), Value(true)); (f6423()); });
}
}
}
if ((equal(p_114813, TX(18780)) && !truthy(get(G.S36_6058, NM(1849), SITE(191062))))) {
{
Value n3_114829 = ({ const Value t286904 = G.tour_6350; ({ const Value t286905[] = {v_114814}; invoke(t286904, NM(4188), SITE(191063), t286905, uint32_t(1)); }); });
if (truthy(n3_114829)) {
{
(void)({ const Value t286906 = G.tour_6350; invoke(t286906, NM(404), SITE(191064), nullptr, uint32_t(0)); });
if (equal(get(G.S36_6058, NM(1161), SITE(191065)), TX(2874))) {
{
(void)({ const Value t286907 = G.host3_6039; ({ const Value t286908[] = {TX(4883)}; invoke(t286907, NM(2389), SITE(191066), t286908, uint32_t(1)); }); });
(void)({ const Value t286909[] = {add(n3_114829, TX(19190)), TX(2), Value(4000.0)}; call(G.say4_7585, undefined, t286909, uint32_t(3)); });
}
}
(void)f6420(G.sheet9_6262, undefined);
if (!equal(get(G.S36_6058, NM(353), SITE(191067)), TX(2874))) {
(void)f6427(TX(2874), undefined);
}
return undefined;
}
}
}
}
if (equal(p_114813, TX(19191))) {
{
(void)({ const Value t286910 = G.tour_6350; invoke(t286910, NM(1316), SITE(191068), nullptr, uint32_t(0)); });
(void)({ const Value t286911 = G.tour_6350; invoke(t286911, NM(404), SITE(191069), nullptr, uint32_t(0)); });
}
}
if (equal(g_114815, TX(3257))) {
{
(void)({ Value t286913 = get(G.S36_6058, NM(589), SITE(191070)); ({ const double t286912 = num(v_114814); put(t286913, k_114816, Value(t286912)); t286912; }); });
(void)({ const Value t286914 = G.store4_4797; ({ const Value t286915[] = {TX(3257), get(G.S36_6058, NM(589), SITE(191071))}; invoke(t286914, NM(206), SITE(191072), t286915, uint32_t(2)); }); });
if (equal(k_114816, TX(19192))) {
(void)({ const Value t286916 = G.report_239; ({ const Value t286917[] = {Value(num(v_114814))}; invoke(t286916, NM(396), SITE(191073), t286917, uint32_t(1)); }); });
}
(void)f6419();
if (equal(get(G.S36_6058, NM(353), SITE(191074)), TX(241))) {
(void)({ const Value t286918 = G.garage2_6356; ({ const Value t286919[] = {call(G.mineNow_6075, undefined, nullptr, uint32_t(0))}; invoke(t286918, NM(404), SITE(191075), t286919, uint32_t(1)); }); });
}
}
}
if (equal(g_114815, TX(19193))) {
{
(void)({ Value t286921 = get(G.S36_6058, NM(2429), SITE(191076)); ({ const double t286920 = num(v_114814); put(t286921, k_114816, Value(t286920)); t286920; }); });
(void)({ const Value t286922 = G.store4_4797; ({ const Value t286923[] = {TX(19193), get(G.S36_6058, NM(2429), SITE(191077))}; invoke(t286922, NM(206), SITE(191078), t286923, uint32_t(2)); }); });
(void)f6419();
if (equal(k_114816, TX(19194))) {
{
(void)({ const Value t286924 = TX(2); set(G.tilt_6260, NM(554), t286924, SITE(191079)); t286924; });
(void)call(G.tiltNow_6261, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_114813, TX(269))) {
{
Value l_114830 = ({ Arr* t286925 = array(1); spread(t286925, ({ const Value t286926 = get(get(G.S36_6058, NM(589), SITE(191080)), NM(123), SITE(191081)); truthy(t286926) ? t286926 : G.SIDE_STD_109; })); Value{t286925}; });
if (!truthy(v_114814)) {
(void)(l_114830 = null);
} else {
if (truthy(({ const Value t286927 = l_114830; ({ const Value t286928[] = {v_114814}; invoke(t286927, NM(311), SITE(191082), t286928, uint32_t(1)); }); }))) {
(void)(l_114830 = ({ const Value t286929 = l_114830; ({ const Value t286930[] = {Value(function(w22379, "", 1, {v_114814}, 2))}; invoke(t286929, NM(53), SITE(191083), t286930, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_114830, SITE(191084)), Value(8.0), 0)) {
(void)({ const Value t286931 = l_114830; ({ const Value t286932[] = {v_114814}; invoke(t286931, NM(2), SITE(191085), t286932, uint32_t(1)); }); });
}
}
}
(void)({ Value t286934 = get(G.S36_6058, NM(589), SITE(191086)); ({ const Value t286933 = l_114830; set(t286934, NM(123), t286933, SITE(191087)); t286933; }); });
(void)({ const Value t286935 = G.store4_4797; ({ const Value t286936[] = {TX(3257), get(G.S36_6058, NM(589), SITE(191088))}; invoke(t286935, NM(206), SITE(191089), t286936, uint32_t(2)); }); });
(void)f6419();
}
}
if (equal(p_114813, TX(4621))) {
return f6456(Value(true));
}
if (equal(p_114813, TX(4883))) {
(void)({ const Value t286937 = G.RESET_6335; const Value t286938 = element(t286937, v_114814); call(t286938, t286937, nullptr, uint32_t(0)); });
}
if (equal(p_114813, TX(19189))) {
{
if (!truthy(G.sure2_6337)) {
{
(void)(G.sure2_6337 = ({ const Value t286939[] = {Value(function(w22380, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(583), SITE(191090)), undefined, t286939, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t286940[] = {G.sure2_6337}; call(global(NM(1253), SITE(191091)), undefined, t286940, uint32_t(1)); });
(void)(G.sure2_6337 = Value(0.0));
(void)({ const double t286941 = 0.0; set(G.S36_6058, NM(454), Value(t286941), SITE(191092)); t286941; });
for (Walk t286942(({ const Value t286943 = global(NM(51), SITE(191093)); ({ const Value t286944[] = {G.RESET_6335}; invoke(t286943, NM(1336), SITE(191094), t286944, uint32_t(1)); }); })); t286942.next();) { Value f3_114832 = t286942.now();
(void)call(f3_114832, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6420(G.sheet9_6262, Value(true));
(void)f6423();
return undefined;
}
// function 182150
Value w22379(const Call& c) { (void)c;   const Value v_114814 = c.fn->held_()[0];  Value x_114831 = c[0]; 
return Value(!equal(x_114831, v_114814));
}
// function 183517
Value w22538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287523 = G.tour_6350; invoke(t287523, NM(542), SITE(191635), nullptr, uint32_t(0)); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w19, "roadshape.js:67 function"},
{(const void*)w22, "roadshape.js:68 function"},
{(const void*)w40, "townfolk.js:32 function"},
{(const void*)f82, "shadows.js:34 lies"},
{(const void*)f93, "leafwork.js:18 there2"},
{(const void*)w154, "germanykit.js:18 dimBox"},
{(const void*)f183, "form.js:56 done"},
{(const void*)f232, "germanydom.js:13 tower"},
{(const void*)f449, "road.js:192 made4"}, {(const void*)w449, "road.js:192 made4"},
{(const void*)w456, "road.js:199 function"},
{(const void*)f534, "bodylight.js:22 build"},
{(const void*)f680, "carart.js:1466 wheels2"},
{(const void*)f723, "roadcars.js:136 beacon"},
{(const void*)f755, "massif.js:22 t"},
{(const void*)f786, "figure.js:171 at15"},
{(const void*)w793, "figure.js:179 bubble"},
{(const void*)w830, "figure.js:210 hose"},
{(const void*)w985, "nature.js:18 function"},
{(const void*)w1036, "stationroom.js:106 function"},
{(const void*)f1058, "roadstop.js:16 trace3"},
{(const void*)f1109, "restplace.js:36 restFront"},
{(const void*)g1173, "stationlocal.js:59 function"}, {(const void*)w1173, "stationlocal.js:59 function"},
{(const void*)g1231, "stationlocal.js:95 function"}, {(const void*)w1231, "stationlocal.js:95 function"},
{(const void*)w1443, "stationwild.js:53 function"},
{(const void*)g1507, "stationrest.js:44 each"}, {(const void*)w1507, "stationrest.js:44 each"},
{(const void*)w1568, "stationrest.js:71 function"},
{(const void*)f1650, "stationmoon.js:10 moon"},
{(const void*)f1781, "roadposts.js:6 paint4"}, {(const void*)w1781, "roadposts.js:6 paint4"},
{(const void*)f1822, "clouds.js:193 alone"},
{(const void*)f1897, "roadcut.js:21 shape11"},
{(const void*)f2049, "light.js:109 mean"},
{(const void*)f2071, "lightview.js:16 sunLines"},
{(const void*)w2080, "roadview.js:166 function"},
{(const void*)f2094, "roadview.js:268 rainbow"},
{(const void*)w2233, "roadview.js:563 function"},
{(const void*)f2350, "roadview.js:807 paved3"},
{(const void*)w2446, "roadview.js:345 function"},
{(const void*)w2667, "nevadaland.js:146 function"},
{(const void*)w2676, "nevadaland.js:164 function"},
{(const void*)f2726, "nevadacity.js:154 mk"}, {(const void*)w2726, "nevadacity.js:154 mk"},
{(const void*)f2799, "africaview.js:126 T5"},
{(const void*)f2836, "africamarket.js:63 hall5"},
{(const void*)f2858, "asiaview.js:93 path4"},
{(const void*)w2861, "asiaview.js:95 function"},
{(const void*)w2879, "asiaview.js:127 function"},
{(const void*)f3055, "floridaview.js:100 r"},
{(const void*)w3202, "mooncity.js:38 function"},
{(const void*)w3247, "mooncity.js:107 function"},
{(const void*)w3265, "mooncity.js:112 function"},
{(const void*)w3280, "mooncity.js:128 function"},
{(const void*)w3386, "moonsky.js:11 before"},
{(const void*)f3436, "moonlockview.js:95 kerb"},
{(const void*)f3573, "japantokyo.js:51 r"}, {(const void*)w3573, "japantokyo.js:51 r"},
{(const void*)w3574, "japantokyo.js:51 function"},
{(const void*)w3580, "japantokyo.js:58 function"},
{(const void*)w3583, "japantokyo.js:62 function"},
{(const void*)w3606, "japantokyo.js:126 function"},
{(const void*)w3620, "japantokyo.js:139 function"},
{(const void*)w3683, "japantokyo.js:231 function"},
{(const void*)f3733, "japansights.js:54 belltower"},
{(const void*)f3826, "coarse.js:60 fieldAt"},
{(const void*)w3863, "gorge.js:59 function"},
{(const void*)w4037, "steam.js:9 function"},
{(const void*)f4076, "borewall.js:6 F7"},
{(const void*)f4204, "mend.js:26 on_"},
{(const void*)f4342, "form3.js:116 lit7"},
{(const void*)w4349, "form3.js:127 function"},
{(const void*)f4548, "meet.js:82 at15"},
{(const void*)f4590, "lines.js:17 wire2"},
{(const void*)f4686, "skin.js:22 smooth3"},
{(const void*)w4704, "skin.js:37 function"},
{(const void*)w4881, "solid.js:138 function"},
{(const void*)w4895, "solid.js:152 function"},
{(const void*)f4961, "traffic.js:624 monowheel"},
{(const void*)w5109, "order.js:13 function"},
{(const void*)w5147, "radio.js:24 function"},
{(const void*)w5193, "builder.js:104 function"},
{(const void*)f5346, "career.js:256 you"},
{(const void*)w5363, "career.js:350 function"},
{(const void*)w5395, "career.js:413 function"},
{(const void*)w5454, "career.js:717 function"},
{(const void*)f5595, "shopyard.js:23 rick"},
{(const void*)w5693, "shopunder.js:28 function"},
{(const void*)f5718, "shopollie.js:16 put7"},
{(const void*)w5723, "shopollie.js:55 function"},
{(const void*)w5843, "shophome.js:48 function"},
{(const void*)w5908, "shophome.js:116 function"},
{(const void*)f5912, "shopshed.js:10 v10"}, {(const void*)w5912, "shopshed.js:10 v10"},
{(const void*)f5913, "shopshed.js:11 X"},
{(const void*)w5930, "shopshed.js:123 function"},
{(const void*)w5933, "shopshed.js:126 shedTruck"},
{(const void*)w5951, "shopshed.js:143 at"},
{(const void*)f6054, "shopshed.js:268 push"},
{(const void*)w6127, "shopacts.js:23 function"},
{(const void*)f6194, "shopacts.js:128 patch4"}, {(const void*)w6194, "shopacts.js:128 patch4"},
{(const void*)w6327, "shopbig.js:74 function"},
{(const void*)w6347, "storynear.js:70 function"},
{(const void*)w6355, "storynear.js:90 function"},
{(const void*)f6363, "storyart.js:153 DAWN"},
{(const void*)w6415, "main.js:333 function"},
{(const void*)w6519, "draw.js:61 layer"},
{(const void*)w6589, "draw.js:224 roundel"},
{(const void*)w6702, "dials2.js:38 function"},
{(const void*)w6794, "dials2.js:293 max"},
{(const void*)w6849, "dials2.js:414 function"},
{(const void*)w6850, "dials2.js:417 max"},
{(const void*)w6902, "dials.js:80 rect"},
{(const void*)w6941, "dials.js:137 ticks"},
{(const void*)w6988, "dials.js:212 live"},
{(const void*)w7070, "dials.js:398 back"},
{(const void*)w7085, "dials.js:413 P"},
{(const void*)w7133, "dials.js:462 function"},
{(const void*)f7148, "dials.js:512 mid5"},
{(const void*)w7160, "dials.js:551 function"},
{(const void*)w7231, "clocks.js:138 on"},
{(const void*)w7261, "clocks.js:223 chief"},
{(const void*)w7341, "report.js:23 fault"},
{(const void*)w7370, "ready.js:10 parts2"},
{(const void*)w7552, "germanykit.js:44 kids"},
{(const void*)w7555, "form.js:6 see"},
{(const void*)w7630, "germanyview.js:57 rowers"},
{(const void*)f7713, "germanydom.js:36 h4"},
{(const void*)w7807, "pumproofs.js:67 function"},
{(const void*)w7814, "germanystation.js:14 word"},
{(const void*)f7921, "alpsview.js:85 foot8"}, {(const void*)w7921, "alpsview.js:85 foot8"},
{(const void*)w7965, "alpsview.js:156 busstop"},
{(const void*)w8003, "germanysights.js:53 boxship"},
{(const void*)w8125, "germanyland.js:70 function"},
{(const void*)w8129, "germanyland.js:78 function"},
{(const void*)w8143, "germanyland.js:162 r"},
{(const void*)w8194, "germanylittles.js:20 allotment"},
{(const void*)w8206, "germanylittles.js:45 whitegate"},
{(const void*)w8239, "germanylittles.js:101 function"},
{(const void*)w8409, "carart.js:1266 function"},
{(const void*)w8571, "roadfast.js:50 function"},
{(const void*)w8604, "roadclose.js:13 lane"},
{(const void*)w8666, "roadroom.js:21 lag"},
{(const void*)w8682, "roadroom.js:58 most"},
{(const void*)w8744, "roadround.js:8 fresh"},
{(const void*)w8793, "traffic.js:82 back_"},
{(const void*)w8811, "traffic.js:130 beasts"},
{(const void*)w8858, "figure.js:30 yawn"},
{(const void*)w8875, "figure.js:48 ground"},
{(const void*)w8896, "figure.js:69 cheer"},
{(const void*)f9132, "stationroom.js:46 N0"},
{(const void*)w9159, "stationkinds.js:60 function"},
{(const void*)w9189, "roadstop.js:48 glow"},
{(const void*)f9235, "roadstop.js:160 past"},
{(const void*)g9405, "stationplays.js:123 function"}, {(const void*)w9405, "stationplays.js:123 function"},
{(const void*)w9520, "stationlife.js:151 function"},
{(const void*)w9622, "stationlife.js:262 bench"},
{(const void*)w9651, "stationlife.js:266 cart"},
{(const void*)w9679, "roadsky.js:69 glider"},
{(const void*)w9718, "roadherd.js:56 herds"},
{(const void*)w9824, "roadage.js:69 lane"},
{(const void*)w9863, "roadage.js:112 function"},
{(const void*)w9889, "roadage.js:152 function"},
{(const void*)w9902, "roadage.js:168 function"},
{(const void*)w9921, "cloudpaint.js:19 fb"},
{(const void*)w9946, "cloudpaint.js:139 function"},
{(const void*)w9954, "cloudpaint.js:155 function"},
{(const void*)w9996, "clouds.js:123 byHand"},
{(const void*)w10017, "weather.js:71 mine"},
{(const void*)w10044, "weather.js:184 pools"},
{(const void*)w10068, "wild.js:16 when"},
{(const void*)w10156, "weatherview.js:32 begin"},
{(const void*)w10238, "shopthings.js:36 glow"},
{(const void*)w10294, "shopthings.js:120 hubclock"},
{(const void*)w10356, "shopwrecks.js:86 function"},
{(const void*)w10374, "shopwrecks.js:118 packed"},
{(const void*)w10377, "outside.js:10 function"},
{(const void*)w10424, "light.js:10 mixc2"},
{(const void*)w10494, "roadview.js:110 row"},
{(const void*)f10518, "roadview.js:146 arm3"},
{(const void*)w10621, "alpsvillage.js:9 shape5"},
{(const void*)w10642, "alpsvillage.js:31 rider3"},
{(const void*)w10888, "nevadaview.js:152 people2"},
{(const void*)w10897, "nevadaview.js:176 ghosttown"},
{(const void*)w10987, "nevadaview.js:341 sweptShop"},
{(const void*)w11059, "nevadaland.js:144 typeOf"},
{(const void*)f11179, "nevadasights.js:62 h0"},
{(const void*)f11274, "nevadalittles.js:9 L3"},
{(const void*)w11388, "nevadalittles.js:142 orecarts"},
{(const void*)w11403, "nevadalittles.js:162 swather"},
{(const void*)w11470, "nevadacity.js:89 function"},
{(const void*)w11475, "nevadacity.js:101 function"},
{(const void*)w11570, "africahouses.js:6 day10"},
{(const void*)w11716, "africaview.js:30 function"},
{(const void*)w11789, "africaview.js:163 function"},
{(const void*)w11905, "asiaview.js:19 function"},
{(const void*)w11922, "asiaview.js:44 banana2"},
{(const void*)w11924, "asiaview.js:47 jungle"},
{(const void*)w11945, "asiaview.js:61 taro"},
{(const void*)w11947, "asiaview.js:61 chir"},
{(const void*)w12028, "asiaview.js:320 spirit"},
{(const void*)w12048, "asiaview.js:351 washing"},
{(const void*)w12132, "asiaplaces.js:187 function"},
{(const void*)w12151, "asiaplaces.js:203 tinlake"},
{(const void*)w12172, "asiaplaces.js:233 berrystall"},
{(const void*)w12206, "africaplaces.js:22 function"},
{(const void*)f12229, "africaplaces.js:134 w"},
{(const void*)w12352, "africa.js:65 species"},
{(const void*)w12366, "africa.js:117 dry"},
{(const void*)w12484, "asia.js:39 snow"},
{(const void*)w12493, "asia.js:69 species"},
{(const void*)w12701, "floridaview.js:354 roof"},
{(const void*)f12762, "floridaplaces.js:167 f3"},
{(const void*)w12810, "floridaplaces.js:213 spongeboats"},
{(const void*)w12847, "floridaplaces.js:251 pace3"},
{(const void*)w12894, "floridacity.js:9 function"},
{(const void*)w12956, "florida.js:71 function"},
{(const void*)w12972, "florida.js:98 species"},
{(const void*)w13053, "moonstamp.js:56 terrace"},
{(const void*)w13150, "moontown.js:95 lawn"},
{(const void*)w13274, "moonlockview.js:24 pumps"},
{(const void*)w13281, "moonlockview.js:31 brushes"},
{(const void*)w13334, "moonsights.js:60 icecart"},
{(const void*)w13341, "moonstation.js:16 vine"},
{(const void*)w13343, "moonstation.js:23 function"},
{(const void*)w13355, "moonstation.js:68 lampsUnder"},
{(const void*)f13358, "moonstation.js:71 mat5"}, {(const void*)w13358, "moonstation.js:71 mat5"},
{(const void*)w13452, "dream.js:15 flat7"},
{(const void*)w13475, "japankit.js:16 wood"},
{(const void*)w13487, "japankit.js:21 meadow2"},
{(const void*)w13634, "japanplaces.js:17 farmhouse"},
{(const void*)w13639, "japanplaces.js:25 localtrain"},
{(const void*)w13762, "japanlittles.js:62 function"},
{(const void*)w13775, "japanlittles.js:78 mikoshi"},
{(const void*)w13834, "japanlittles.js:134 logs"},
{(const void*)w13954, "stamps.js:17 tools"},
{(const void*)w14038, "earth.js:50 R_"},
{(const void*)w14050, "roofs.js:11 pane4"},
{(const void*)f14084, "roofs.js:68 back5"},
{(const void*)w14335, "sites.js:251 up"},
{(const void*)w14458, "moon.js:52 function"},
{(const void*)w14467, "moon.js:66 MOUTH"},
{(const void*)w14504, "moon.js:96 function"},
{(const void*)w14576, "moon.js:152 function"},
{(const void*)w14623, "moon.js:162 rails"},
{(const void*)w14635, "moon.js:167 function"},
{(const void*)w14730, "form3.js:106 function"},
{(const void*)w14757, "meet.js:1 canopy"},
{(const void*)w14774, "lineup.js:25 call"},
{(const void*)w14820, "lines.js:14 hang"},
{(const void*)w14826, "tokyo.js:12 cuts"},
{(const void*)w14949, "scene.js:180 function"},
{(const void*)w15037, "scene.js:258 structures"},
{(const void*)w15075, "scene.js:287 f3"},
{(const void*)w15164, "scene.js:415 rise"},
{(const void*)w15213, "sky.js:50 move"},
{(const void*)w15294, "traffic.js:18 dim12"},
{(const void*)w15302, "traffic.js:60 slats"},
{(const void*)w15415, "traffic.js:282 lid"},
{(const void*)w15421, "traffic.js:287 face"},
{(const void*)w15506, "traffic.js:459 rigbox"},
{(const void*)w15544, "traffic.js:508 lid"},
{(const void*)w15622, "traffic.js:646 nose"},
{(const void*)w15690, "eight.js:224 rear"},
{(const void*)w16056, "cars3.js:405 rear"},
{(const void*)w16099, "cars2.js:373 dash"},
{(const void*)w16115, "groupc.js:13 function"},
{(const void*)f16144, "hoods.js:17 cut3"},
{(const void*)w16412, "moonview.js:96 function"},
{(const void*)f16419, "folk.js:16 P16"},
{(const void*)f16506, "fall.js:37 h4"},
{(const void*)w16517, "rear.js:31 css6"},
{(const void*)w16845, "glass.js:21 function"},
{(const void*)w16850, "fork.js:3 clamp17"},
{(const void*)w17035, "scene.js:625 pen7"},
{(const void*)w17192, "carbook.js:16 base8"},
{(const void*)f17262, "garage.js:50 set8"},
{(const void*)w17346, "crowd.js:210 maybe"},
{(const void*)w17471, "surroundlife.js:69 function"},
{(const void*)w17476, "surroundlife.js:74 function"},
{(const void*)w17512, "surroundlife.js:112 function"},
{(const void*)w17520, "surroundlife.js:120 function"},
{(const void*)w17566, "surroundlife.js:169 function"},
{(const void*)w17577, "surroundlife.js:180 function"},
{(const void*)w17579, "surroundlife.js:183 function"},
{(const void*)w17593, "surroundlife.js:197 function"},
{(const void*)w17604, "surroundlife.js:203 function"},
{(const void*)w17643, "surround.js:40 function"},
{(const void*)w17657, "surround.js:54 function"},
{(const void*)w17773, "surround.js:165 function"},
{(const void*)w17809, "surround.js:221 join"},
{(const void*)w17850, "surround.js:279 spread"},
{(const void*)w17919, "station.js:142 function"},
{(const void*)f17962, "station.js:217 G17"},
{(const void*)w18063, "announcer.js:82 function"},
{(const void*)w18069, "announcer.js:91 function"},
{(const void*)w18214, "venue.js:54 list"},
{(const void*)w18271, "venue.js:139 function"},
{(const void*)w18316, "roaddock.js:21 constructor"},
{(const void*)w18555, "hello.js:62 picture"},
{(const void*)w18637, "story.js:40 log"},
{(const void*)w18728, "story.js:220 ask"},
{(const void*)w18870, "story.js:442 none"},
{(const void*)w18929, "career.js:79 useNames"},
{(const void*)w18946, "career.js:113 function"},
{(const void*)w19045, "career.js:339 landOf3"},
{(const void*)w19055, "career.js:404 wet5"},
{(const void*)w19073, "career.js:415 tier"},
{(const void*)w19097, "career.js:486 title"},
{(const void*)w19175, "career.js:546 cash"},
{(const void*)w19258, "career.js:627 wet"},
{(const void*)w19329, "career.js:907 function"},
{(const void*)w19376, "career.js:980 function"},
{(const void*)w19431, "career.js:1017 function"},
{(const void*)w19437, "career.js:1020 function"},
{(const void*)w19478, "career.js:1047 function"},
{(const void*)w19529, "careerrun.js:54 tick"},
{(const void*)w19569, "shoprudy.js:1 plan"},
{(const void*)w19691, "shopway.js:24 until"},
{(const void*)w19693, "shopway.js:26 at"},
{(const void*)w19803, "shopollie.js:107 function"},
{(const void*)w19817, "shopollie.js:112 function"},
{(const void*)w19888, "shopollie.js:191 function"},
{(const void*)w19914, "shophome.js:1 key"},
{(const void*)w19998, "shophome.js:30 under11"},
{(const void*)w20035, "shophome.js:92 function"},
{(const void*)w20247, "shoppaint.js:8 rgb10"},
{(const void*)w20256, "shopacts.js:9 nutAt"},
{(const void*)w20278, "shopacts.js:185 whoFor"},
{(const void*)w20391, "shoplife.js:49 function"},
{(const void*)w20403, "shoplife.js:56 function"},
{(const void*)w20427, "shopvoice.js:44 part"},
{(const void*)w20519, "shop.js:50 line"},
{(const void*)w20568, "shop.js:92 function"},
{(const void*)w20588, "shop.js:112 function"},
{(const void*)w20636, "shopview.js:47 function"},
{(const void*)w20857, "firstevening.js:7 rng8"},
{(const void*)w20859, "firstevening.js:23 function"},
{(const void*)w20892, "firstevening.js:76 function"},
{(const void*)w20898, "firstevening.js:88 goal"},
{(const void*)w21052, "lastweek.js:41 function"},
{(const void*)w21200, "weekcard.js:132 before"},
{(const void*)w21240, "weekcard.js:157 function"},
{(const void*)w21277, "weekcard.js:182 function"},
{(const void*)w21321, "storynear.js:102 moth"},
{(const void*)w21365, "storyart.js:60 function"},
{(const void*)w21383, "storyart.js:75 back"},
{(const void*)w21421, "storyart.js:97 back"},
{(const void*)w21495, "storyart.js:132 back"},
{(const void*)w21624, "storyart.js:196 function"},
{(const void*)w21828, "careerview.js:107 function"},
{(const void*)w21989, "storyvoice.js:17 load"},
{(const void*)w22084, "main.js:234 function"},
{(const void*)w22097, "main.js:260 live2"},
{(const void*)w22119, "main.js:272 function"},
{(const void*)w22176, "main.js:302 function"},
{(const void*)w22344, "main.js:452 race"},
{(const void*)w22370, "main.js:473 function"},
{(const void*)w22379, "main.js:488 function"},
{(const void*)w22538, "main.js:728 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
