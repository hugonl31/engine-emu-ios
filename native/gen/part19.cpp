#include "game.hpp"
// h4 9396
Value f48(double e_7340, Value n3_7329, Value land_7328) { Globals& G = *now_; 
return ({ const Value t476[] = {Value((5300.0 + e_7340)), n3_7329, ({ double t479 = (num(lengthOf(get(land_7328, NM(49), SITE(366)), SITE(367))) * 7.0); add(Value(t479), ({ const Value t477 = get(land_7328, NM(49), SITE(368)); ({ const Value t478[] = {Value(1.0)}; invoke(t477, NM(150), SITE(369), t478, uint32_t(1)); }); })); })}; call(G.hash_226, undefined, t476, uint32_t(3)); });
}
// Y 10417
double f128(Value b_7941, double y_7929, double m3_7926) { 
return (y_7929 - (num(b_7941) * m3_7926));
}
Value w128(const Call& c) { (void)c; const double y_7929 = num(c.fn->held_()[0]); const double m3_7926 = num(c.fn->held_()[1]); return Value(f128(c[0], y_7929, m3_7926)); }
// function 10586
Value w151(const Call& c) { (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value r_8070 = c.fn->held_()[1]; const Value css12_7922 = c.fn->held_()[2]; const Value q2_8071 = c.fn->held_()[3];  Value g_8080 = c[0]; Value e_8081 = c[1]; 
(void)({ const Value t1395 = c2_7921; invoke(t1395, NM(159), SITE(892), nullptr, uint32_t(0)); });
{ double k_8082 = 0.0;
for (; ({ double t1397 = k_8082; less(Value(t1397), lengthOf(g_8080, SITE(893)), 0); }); (void)(k_8082 = (k_8082 + 2.0))) {
(void)({ const Value t1398 = c2_7921; ({ const Value t1399[] = {element(g_8080, k_8082), element(g_8080, (k_8082 + 1.0)), r_8070, r_8070}; invoke(t1398, NM(214), SITE(894), t1399, uint32_t(4)); }); });
} }
(void)({ const Value t1401 = ({ const Value t1400[] = {q2_8071, Value((num(e_8081) / 20.0))}; call(css12_7922, undefined, t1400, uint32_t(2)); }); set(c2_7921, NM(25), t1401, SITE(895)); t1401; });
(void)({ const Value t1402 = c2_7921; invoke(t1402, NM(161), SITE(896), nullptr, uint32_t(0)); });
return undefined;
}
// function 12130
Value w204(const Call& c) { (void)c;     Value R3_8636 = c[0]; 
return Value((truthy(get(R3_8636, NM(63), SITE(1644))) ? 1.0 : 0.0));
}
// foot8 14094
double f248(double q2_8999, Value a2_8993, Value y_8947, double W8_8951, Value m3_8945, double H6_8952, Value i_8939) { 
return ((({ Value t3391 = element(a2_8993, 1.0); (num(t3391) - (num(y_8947) - (f244((1.0 + (q2_8999 / W8_8951)), H6_8952, i_8939) * num(m3_8945)))); }) / num(m3_8945)) - 2.0);
}
// function 17077
Value w286(const Call& c) { (void)c;   const double a2_9316 = num(c.fn->held_()[0]); const double g0_9266 = num(c.fn->held_()[1]); Box* f3_9315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9267 = num(c.fn->held_()[3]);  Value e_9317 = c[0]; 
return listed({listed({Value(((a2_9316 + 0.1) + (num(e_9317) * 0.457))), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 0.2))}), listed({Value(((a2_9316 + 0.1) + (num(e_9317) * 0.457))), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))})});
}
// grade 19134
Value f315(double m3_9514, Value H6_9518, Value X_9512, Value G16_9519) { 
{ double i_9585 = 0.0;
for (; (i_9585 < m3_9514); (i_9585 = (i_9585 + 1.0))) {
(void)({ double t4794 = i_9585; ({ const double t4793 = ({ double t4792 = ({ Value t4790 = element(H6_9518, (i_9585 + 1.0)); (num(t4790) - num(element(H6_9518, i_9585))); }); (t4792 / ({ Value t4791 = element(X_9512, (i_9585 + 1.0)); (num(t4791) - num(element(X_9512, i_9585))); })); }); put(G16_9519, Value(t4794), Value(t4793)); t4793; }); });
} }
return undefined;
}
// function 19406
Value w352(const Call& c) { (void)c;   const Value out10_9501 = c.fn->held_()[0]; const Value L3_9498 = c.fn->held_()[1]; const Value zones_9549 = c.fn->held_()[2];  Value q2_9762 = c[0]; Value i_9763 = c[1]; 
if ((equal(get(q2_9762, NM(64), SITE(3086)), TX(194)) || equal(get(q2_9762, NM(64), SITE(3087)), TX(28)))) {
(void)({ Value t4947 = get(q2_9762, NM(7), SITE(3088)); f351(t4947, ({ const Value t4946 = ({ Value t4943; t4943 = ({ const Value t4945 = ({ Value t4944 = get(out10_9501, NM(463), SITE(3089)); element(t4944, add(i_9763, Value(1.0))); }); if (t4945.none()) goto L4942; get(t4945, NM(7), SITE(3090)); }); L4942: t4943; }); !t4946.none() ? t4946 : L3_9498; }), 80.0, zones_9549); });
}
return undefined;
}
// function 19433
Value w360(const Call& c) { (void)c;   Box* x_9783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9785 = c[0]; 
return Value(((((((equal(get(i_9785, NM(56), SITE(3109)), TX(56)) || equal(get(i_9785, NM(56), SITE(3110)), TX(47))) || equal(get(i_9785, NM(56), SITE(3111)), TX(40))) || equal(get(i_9785, NM(56), SITE(3112)), TX(41))) && ({ Value t4969 = x_9783->v; less(t4969, Value((num(get(i_9785, NM(7), SITE(3113))) - 260.0)), 1); })) && ({ Value t4972 = x_9783->v; less(t4972, add(({ Value t4971 = get(i_9785, NM(7), SITE(3114)); add(t4971, ({ const Value t4970 = get(i_9785, NM(58), SITE(3115)); truthy(t4970) ? t4970 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9785, NM(56), SITE(3116)), TX(172)) || equal(get(i_9785, NM(56), SITE(3117)), TX(176))) && (std::fabs(({ Value t4973 = x_9783->v; (num(t4973) - num(get(i_9785, NM(7), SITE(3118)))); })) < 90.0))));
}
// function 19035
Value w371(const Call& c) { (void)c;     Value a2_9834 = c[0]; Value b_9835 = c[1]; 
return add(a2_9834, b_9835);
}
// classOf2 19465
Value f409(Value c2_9918, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
Value R3_9919 = element(REG_9429->v, get(c2_9918, NM(89), SITE(3268)));
return (truthy(get(R3_9919, NM(414), SITE(3273))) ? TX(174) : ({ const Value t5157 = ({ const Value t5156[] = {seed2_9426->v, add(Value(100.0), get(c2_9918, NM(110), SITE(3269))), get(c2_9918, NM(356), SITE(3270))}; call(G.dice2_662, undefined, t5156, uint32_t(3)); }); ({ const Value t5158[] = {get(R3_9919, NM(412), SITE(3271))}; invoke(t5157, NM(302), SITE(3272), t5158, uint32_t(1)); }); }));
}
// function 19557
Value w428(const Call& c) { (void)c;     Value R3_10000 = c[0]; 
return Value((truthy(get(R3_10000, NM(459), SITE(3386))) ? 1.0 : 0.0));
}
// hare 28501
Value f730(Value c2_11814, Value x_11815, Value y_11816, Value m0_11817, Value o_11818) { Globals& G = *now_; 
Value K_11819 = f705(c2_11814, x_11815, y_11816, m0_11817, o_11818); const Value t11232 = K_11819; needObject(t11232); Value id_11820 = get(t11232, NM(49), SITE(7165)); Value T4_11821 = get(t11232, NM(830), SITE(7166)); Value base10_11822 = get(t11232, NM(88), SITE(7167)); Value near13_11823 = get(t11232, NM(197), SITE(7168)); Value fine_11824 = get(t11232, NM(832), SITE(7169)); Value close3_11825 = get(t11232, NM(833), SITE(7170)); Value al_11826 = get(t11232, NM(272), SITE(7171)); Value eat_11827 = get(t11232, NM(761), SITE(7172)); Value far7_11828 = get(t11232, NM(337), SITE(7173)); bool go4_11829 = ({ Value t11233 = get(o_11818, NM(111), SITE(7174)); !equal(t11233, ({ 0.0; undefined; })); }); double f3_11830 = (go4_11829 ? Jmod((Jmod(({ Value t11234 = get(o_11818, NM(111), SITE(7175)); (num(t11234) / G.TAU17_919); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11831 = (truthy(get(o_11818, NM(336), SITE(7176))) ? 1.0 : 0.62); Value tall2_11832 = (truthy(({ const Value t11236 = get(K_11819, NM(760), SITE(7178)); truthy(t11236) ? t11236 : eat_11827; })) ? Value(0.0) : (truthy(get(o_11818, NM(91), SITE(7177))) ? Value(0.0) : ({ const Value t11235[] = {T4_11821, id_11820, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_907, undefined, t11235, uint32_t(8)); }))); Value belly_11833 = ({ const Value t11237[] = {base10_11822, TX(605), Value(0.7)}; call(G.blend3_882, undefined, t11237, uint32_t(3)); }); Value tip2_11834 = ({ const Value t11238[] = {base10_11822, TX(606), Value(0.86)}; call(G.blend3_882, undefined, t11238, uint32_t(3)); });
Value s2_11835 = (go4_11829 ? ({ const Value t11239[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11240[] = {Value((f3_11830 * G.TAU17_919))}; call(G.cos4_921, undefined, t11240, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11831)))}; call(G.mix3_223, undefined, t11239, uint32_t(3)); }) : Value(0.0)); double E2_11836 = (go4_11829 ? (0.5 - (0.5 * num(({ const Value t11241[] = {Value((f3_11830 * G.TAU17_919))}; call(G.cos4_921, undefined, t11241, uint32_t(1)); })))) : 0.0); double air_11837 = (go4_11829 ? (big3_11831 * (0.05 + (0.034 * num(({ const Value t11242[] = {Value(((f3_11830 * G.TAU17_919) * 2.0))}; call(G.cos4_921, undefined, t11242, uint32_t(1)); }))))) : 0.0); Value B12_11838 = ({ const Value t11246 = (go4_11829 ? ({ const Value t11243[] = {get(G.H__946, NM(709), SITE(7179)), get(G.H__946, NM(151), SITE(7180)), Value((E2_11836 * (0.45 + (0.55 * big3_11831))))}; call(G.between_930, undefined, t11243, uint32_t(3)); }) : (truthy(eat_11827) ? ({ const Value t11244[] = {get(G.H__946, NM(769), SITE(7181)), get(G.H__946, NM(450), SITE(7182)), eat_11827}; call(G.between_930, undefined, t11244, uint32_t(3)); }) : ({ const Value t11245[] = {get(G.H__946, NM(769), SITE(7183)), get(G.H__946, NM(635), SITE(7184)), tall2_11832}; call(G.between_930, undefined, t11245, uint32_t(3)); }))); ({ const Value t11247[] = {Value(function(w731, "", 1, {Value(air_11837)}, 2))}; invoke(t11246, NM(16), SITE(7185), t11247, uint32_t(1)); }); }); Value st4_11839 = element(B12_11838, 3.0); Value fr_11840 = element(B12_11838, 7.0);


(void)f733(1.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11248 = K_11819; invoke(t11248, NM(47), SITE(7186), nullptr, uint32_t(0)); });
(void)({ const Value t11249 = K_11819; ({ const Value t11250[] = {far7_11828}; invoke(t11249, NM(161), SITE(7187), t11250, uint32_t(1)); }); });
Value t_11843 = listed({Value((num(({ const Value t11251[] = {element(element(B12_11838, 1.0), 0.0), element(element(B12_11838, 2.0), 0.0), Value(0.3)}; call(G.mix3_223, undefined, t11251, uint32_t(3)); })) - 0.012)), ({ const Value t11252[] = {element(element(B12_11838, 1.0), 1.0), element(element(B12_11838, 2.0), 1.0), Value(0.3)}; call(G.mix3_223, undefined, t11252, uint32_t(3)); })});
(void)({ const Value t11253 = c2_11814; invoke(t11253, NM(159), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const Value t11254 = c2_11814; ({ const Value t11255[] = {element(t_11843, 0.0), element(t_11843, 1.0), Value(0.04), Value(0.024), Value((go4_11829 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_919)}; invoke(t11254, NM(160), SITE(7189), t11255, uint32_t(7)); }); });
(void)({ const Value t11256 = K_11819; invoke(t11256, NM(47), SITE(7190), nullptr, uint32_t(0)); });
(void)({ const Value t11257 = K_11819; ({ const Value t11258[] = {belly_11833}; invoke(t11257, NM(161), SITE(7191), t11258, uint32_t(1)); }); });
(void)({ const Value t11259 = c2_11814; invoke(t11259, NM(159), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11260 = c2_11814; ({ const Value t11261[] = {Value((num(element(t_11843, 0.0)) - 0.002)), add(element(t_11843, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11829 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_919)}; invoke(t11260, NM(160), SITE(7193), t11261, uint32_t(7)); }); });
(void)({ const Value t11262 = K_11819; ({ const Value t11263[] = {tip2_11834}; invoke(t11262, NM(161), SITE(7194), t11263, uint32_t(1)); }); });
Value N8_11844 = (go4_11829 ? listed({Value((num(element(fr_11840, 0.0)) - 0.012)), add(element(fr_11840, 1.0), Value(0.015))}) : listed({({ const Value t11264[] = {({ const Value t11265[] = {Value(0.128), Value(0.178), eat_11827}; call(G.mix3_223, undefined, t11265, uint32_t(3)); }), Value(0.042), tall2_11832}; call(G.mix3_223, undefined, t11264, uint32_t(3)); }), ({ const Value t11266[] = {({ const Value t11267[] = {Value(0.275), Value(0.165), eat_11827}; call(G.mix3_223, undefined, t11267, uint32_t(3)); }), Value(0.405), tall2_11832}; call(G.mix3_223, undefined, t11266, uint32_t(3)); })})); Value turn5_11845 = (go4_11829 ? Value(((-0.12) + (0.1 * E2_11836))) : ({ Value t11269 = ({ const Value t11268[] = {Value((-0.12)), Value((-0.72)), eat_11827}; call(G.mix3_223, undefined, t11268, uint32_t(3)); }); add(t11269, Value((0.06 * num(tall2_11832)))); }));
if ((go4_11829 || less(tall2_11832, Value(0.3), 0))) {
{
(void)f733((go4_11829 ? 0.0 : 2.0), c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11270 = K_11819; invoke(t11270, NM(47), SITE(7195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11271 = c2_11814; invoke(t11271, NM(159), SITE(7196), nullptr, uint32_t(0)); });
(void)({ const Value t11272[] = {c2_11814, B12_11838}; call(G.trace_929, undefined, t11272, uint32_t(2)); });
(void)({ const Value t11273 = K_11819; invoke(t11273, NM(47), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t11274 = K_11819; ({ const Value t11275[] = {base10_11822}; invoke(t11274, NM(161), SITE(7198), t11275, uint32_t(1)); }); });
(void)({ const Value t11276 = K_11819; ({ const Value t11277[] = {Value(((0.3 + air_11837) + (num(tall2_11832) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11276, NM(836), SITE(7199), t11277, uint32_t(3)); }); });
if (truthy(fine_11824)) {
{
(void)({ const Value t11278 = c2_11814; invoke(t11278, NM(159), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11279[] = {c2_11814, listed({element(B12_11838, 9.0), listed({Value((num(({ const Value t11280[] = {element(element(B12_11838, 9.0), 0.0), element(element(B12_11838, 8.0), 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11280, uint32_t(3)); })) - 0.012)), add(({ const Value t11281[] = {element(element(B12_11838, 9.0), 1.0), element(element(B12_11838, 8.0), 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11281, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11282[] = {element(element(B12_11838, 9.0), 0.0), element(element(B12_11838, 10.0), 0.0), Value(0.4)}; call(G.mix3_223, undefined, t11282, uint32_t(3)); }), add(({ const Value t11283[] = {element(element(B12_11838, 9.0), 1.0), element(element(B12_11838, 10.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11283, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11284[] = {element(element(B12_11838, 10.0), 0.0), element(element(B12_11838, 11.0), 0.0), Value(0.4)}; call(G.mix3_223, undefined, t11284, uint32_t(3)); }), add(({ const Value t11285[] = {element(element(B12_11838, 10.0), 1.0), element(element(B12_11838, 11.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11285, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11838, 11.0), 0.0)) - 0.05)), add(element(element(B12_11838, 11.0), 1.0), Value(0.012))}), element(B12_11838, 11.0), element(B12_11838, 10.0)})}; call(G.trace_929, undefined, t11279, uint32_t(2)); });
(void)({ const Value t11286 = K_11819; ({ const Value t11287[] = {({ const Value t11288[] = {base10_11822, TX(605), Value(0.55)}; call(G.blend3_882, undefined, t11288, uint32_t(3)); })}; invoke(t11286, NM(161), SITE(7201), t11287, uint32_t(1)); }); });
}
}
if (!go4_11829) {
{
(void)({ const Value t11289 = c2_11814; invoke(t11289, NM(159), SITE(7202), nullptr, uint32_t(0)); });
(void)({ const Value t11290[] = {c2_11814, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_929, undefined, t11290, uint32_t(2)); });
(void)({ const Value t11291 = K_11819; ({ const Value t11292[] = {base10_11822}; invoke(t11291, NM(161), SITE(7203), t11292, uint32_t(1)); }); });
(void)({ const Value t11293 = K_11819; ({ const Value t11294[] = {Value(0.24), Value(0.22)}; invoke(t11293, NM(836), SITE(7204), t11294, uint32_t(2)); }); });
if (truthy(near13_11823)) {
{
(void)({ const Value t11295 = c2_11814; invoke(t11295, NM(159), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t11296 = c2_11814; ({ const Value t11297[] = {Value((-0.2)), Value(0.195)}; invoke(t11296, NM(166), SITE(7206), t11297, uint32_t(2)); }); });
(void)({ const Value t11298 = c2_11814; ({ const Value t11299[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11298, NM(213), SITE(7207), t11299, uint32_t(6)); }); });
(void)({ const Value t11300 = c2_11814; ({ const Value t11301[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11300, NM(212), SITE(7208), t11301, uint32_t(4)); }); });
(void)({ const Value t11302 = K_11819; ({ const Value t11303[] = {TX(607), Value(0.006)}; invoke(t11302, NM(307), SITE(7209), t11303, uint32_t(2)); }); });
}
}
}
}
if (!go4_11829) {
{
(void)f733(2.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
if (less(tall2_11832, Value(0.3), 3)) {
(void)({ const Value t11304 = K_11819; invoke(t11304, NM(47), SITE(7210), nullptr, uint32_t(0)); });
}
(void)({ const Value t11305 = K_11819; ({ const Value t11306[] = {base10_11822}; invoke(t11305, NM(161), SITE(7211), t11306, uint32_t(1)); }); });
(void)({ const Value t11307 = K_11819; ({ const Value t11308[] = {Value((0.24 + (num(tall2_11832) * 0.16))), Value(0.16)}; invoke(t11307, NM(836), SITE(7212), t11308, uint32_t(2)); }); });
(void)f733(0.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11309 = K_11819; invoke(t11309, NM(47), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11310 = K_11819; ({ const Value t11311[] = {({ const Value t11312[] = {base10_11822, TX(605), Value(0.12)}; call(G.blend3_882, undefined, t11312, uint32_t(3)); })}; invoke(t11310, NM(161), SITE(7214), t11311, uint32_t(1)); }); });
if (truthy(({ const Value t11313 = near13_11823; !truthy(t11313) ? t11313 : Value(less(tall2_11832, Value(0.3), 0)); }))) {
{
(void)({ const Value t11314 = c2_11814; invoke(t11314, NM(159), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_11814; ({ const Value t11316[] = {Value(0.085), Value(0.1)}; invoke(t11315, NM(166), SITE(7216), t11316, uint32_t(2)); }); });
(void)({ const Value t11317 = c2_11814; ({ const Value t11318[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11317, NM(212), SITE(7217), t11318, uint32_t(4)); }); });
(void)({ const Value t11319 = K_11819; ({ const Value t11320[] = {TX(608), Value(0.006)}; invoke(t11319, NM(307), SITE(7218), t11320, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f733(0.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11321 = K_11819; ({ const Value t11322[] = {base10_11822}; invoke(t11321, NM(161), SITE(7219), t11322, uint32_t(1)); }); });
(void)({ const Value t11323 = K_11819; ({ const Value t11324[] = {Value((0.24 + air_11837)), Value(0.16)}; invoke(t11323, NM(836), SITE(7220), t11324, uint32_t(2)); }); });
}
}
(void)({ const Value t11325 = c2_11814; invoke(t11325, NM(159), SITE(7221), nullptr, uint32_t(0)); });
(void)({ Value t11330 = listed({listed({({ const Value t11326[] = {element(element(B12_11838, 5.0), 0.0), element(element(B12_11838, 7.0), 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11326, uint32_t(3)); }), ({ const Value t11327[] = {element(element(B12_11838, 5.0), 1.0), element(element(B12_11838, 8.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11327, uint32_t(3)); })}), listed({Value((num(({ const Value t11328[] = {element(fr_11840, 0.0), element(N8_11844, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11328, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11329[] = {element(fr_11840, 1.0), element(N8_11844, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11329, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11844, 0.0), Value(0.004)), add(element(N8_11844, 1.0), Value(0.018))})}); f652(c2_11814, t11330, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11331 = K_11819; ({ const Value t11332[] = {base10_11822}; invoke(t11331, NM(161), SITE(7222), t11332, uint32_t(1)); }); });
(void)({ const Value t11333 = c2_11814; invoke(t11333, NM(31), SITE(7223), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_11814; ({ const Value t11335[] = {element(N8_11844, 0.0), element(N8_11844, 1.0)}; invoke(t11334, NM(180), SITE(7224), t11335, uint32_t(2)); }); });
(void)({ const Value t11336 = c2_11814; ({ const Value t11337[] = {turn5_11845}; invoke(t11336, NM(556), SITE(7225), t11337, uint32_t(1)); }); });
double hs_11846 = (truthy(get(K_11819, NM(834), SITE(7226))) ? 1.2 : 1.0);
(void)({ const Value t11338 = c2_11814; ({ const Value t11339[] = {Value(hs_11846), Value(hs_11846)}; invoke(t11338, NM(155), SITE(7227), t11339, uint32_t(2)); }); });
double fl_11847 = (truthy(near13_11823) ? (({ Value t11342 = ({ const Value t11340[] = {T4_11821, id_11820, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_907, undefined, t11340, uint32_t(8)); }); (num(t11342) * num(({ const Value t11341[] = {Value((num(T4_11821) * 30.0))}; call(G.sin4_920, undefined, t11341, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11849 = (go4_11829 ? (2.62 - (0.25 * E2_11836)) : ({ double t11345 = ({ Value t11344 = ({ const Value t11343[] = {Value(1.92), Value(2.15), eat_11827}; call(G.mix3_223, undefined, t11343, uint32_t(3)); }); (num(t11344) - (0.14 * num(tall2_11832))); }); (t11345 - (num(turn5_11845) * 0.8)); }));
(void)f734(((A3_11849 - 0.26) - fl_11847), 0.016, K_11819, o_11818, c2_11814, base10_11822, fine_11824, tip2_11834, near13_11823);
if (truthy(fine_11824)) {
{
(void)({ const double t11346 = (num(al_11826) * num(get(K_11819, NM(187), SITE(7228)))); set(c2_11814, NM(45), Value(t11346), SITE(7229)); t11346; });
(void)({ const Value t11347 = get(K_11819, NM(48), SITE(7230)); set(c2_11814, NM(158), t11347, SITE(7231)); t11347; });
(void)({ const double t11348 = (num(get(K_11819, NM(831), SITE(7232))) * 2.0); set(c2_11814, NM(162), Value(t11348), SITE(7233)); t11348; });
(void)({ const Value t11349 = c2_11814; ({ const Value t11350[] = {G.HH_947}; invoke(t11349, NM(163), SITE(7234), t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = al_11826; set(c2_11814, NM(45), t11351, SITE(7235)); t11351; });
}
}
(void)({ const Value t11352 = base10_11822; set(c2_11814, NM(25), t11352, SITE(7236)); t11352; });
(void)({ const Value t11353 = c2_11814; ({ const Value t11354[] = {G.HH_947}; invoke(t11353, NM(161), SITE(7237), t11354, uint32_t(1)); }); });
if (truthy(fine_11824)) {
{
(void)({ const Value t11355 = c2_11814; invoke(t11355, NM(159), SITE(7238), nullptr, uint32_t(0)); });
(void)({ const Value t11356[] = {c2_11814, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_929, undefined, t11356, uint32_t(2)); });
(void)({ const Value t11357 = K_11819; ({ const Value t11358[] = {belly_11833}; invoke(t11357, NM(161), SITE(7239), t11358, uint32_t(1)); }); });
(void)({ const Value t11359 = c2_11814; invoke(t11359, NM(159), SITE(7240), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_11814; ({ const Value t11361[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_919)}; invoke(t11360, NM(160), SITE(7241), t11361, uint32_t(7)); }); });
(void)({ const Value t11362 = K_11819; ({ const Value t11363[] = {({ const Value t11364[] = {base10_11822, TX(605), Value(0.42)}; call(G.blend3_882, undefined, t11364, uint32_t(3)); })}; invoke(t11362, NM(161), SITE(7242), t11363, uint32_t(1)); }); });
}
}
(void)f734((A3_11849 + fl_11847), 0.0, K_11819, o_11818, c2_11814, base10_11822, fine_11824, tip2_11834, near13_11823);
(void)({ const Value t11365 = K_11819; ({ const Value t11366[] = {Value(0.052), Value(0.036), Value(0.0132), TX(609)}; invoke(t11365, NM(805), SITE(7243), t11366, uint32_t(4)); }); });
if (truthy(near13_11823)) {
{
(void)({ const Value t11367 = c2_11814; invoke(t11367, NM(159), SITE(7244), nullptr, uint32_t(0)); });
(void)({ const Value t11368 = c2_11814; ({ const Value t11369[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_919)}; invoke(t11368, NM(160), SITE(7245), t11369, uint32_t(7)); }); });
(void)({ const Value t11370 = K_11819; ({ const Value t11371[] = {TX(610)}; invoke(t11370, NM(161), SITE(7246), t11371, uint32_t(1)); }); });
(void)({ const Value t11372 = c2_11814; invoke(t11372, NM(159), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11373 = c2_11814; ({ const Value t11374[] = {Value(0.119), Value(0.004)}; invoke(t11373, NM(166), SITE(7248), t11374, uint32_t(2)); }); });
(void)({ const Value t11375 = c2_11814; ({ const Value t11376[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11827) ? (0.004 * num(({ const Value t11377[] = {Value((num(T4_11821) * 22.0))}; call(G.sin4_920, undefined, t11377, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11375, NM(212), SITE(7249), t11376, uint32_t(4)); }); });
(void)({ const Value t11378 = K_11819; ({ const Value t11379[] = {TX(611), Value(0.004)}; invoke(t11378, NM(307), SITE(7250), t11379, uint32_t(2)); }); });
if (truthy(close3_11825)) {
{
(void)({ const Value t11380 = c2_11814; invoke(t11380, NM(159), SITE(7251), nullptr, uint32_t(0)); });
for (Walk t11381(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11381.next();) { Value e_11892 = t11381.now();
{
(void)({ const Value t11382 = c2_11814; ({ const Value t11383[] = {Value(0.1), Value((0.0 + (num(e_11892) * 0.3)))}; invoke(t11382, NM(166), SITE(7252), t11383, uint32_t(2)); }); });
(void)({ const Value t11384 = c2_11814; ({ const Value t11385[] = {Value(0.12), add(Value((-0.012)), e_11892), Value(0.15), Value(((-0.016) + (num(e_11892) * 1.8)))}; invoke(t11384, NM(212), SITE(7253), t11385, uint32_t(4)); }); });
}
}
(void)({ const Value t11386 = K_11819; ({ const Value t11387[] = {TX(612), Value(0.0025)}; invoke(t11386, NM(307), SITE(7254), t11387, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11388 = c2_11814; invoke(t11388, NM(38), SITE(7255), nullptr, uint32_t(0)); });
(void)({ const Value t11389 = c2_11814; invoke(t11389, NM(38), SITE(7256), nullptr, uint32_t(0)); });
return undefined;
}
Value w730(const Call& c) { (void)c;  return Value(f730(c[0], c[1], c[2], c[3], c[4])); }
// tameLeaves 29050
Value f745(Value t_12004) { 
for (Keys t11794(t_12004); t11794.next();) { Value k_12005 = t11794.now();
(void)({ const Value t11795 = f743(element(t_12004, k_12005), false); put(t_12004, k_12005, t11795); t11795; });
}
return t_12004;
}
// mirrorAt 29094
Value f751(Value w_12028, Value l_12029, Value X_12030, Value z_12031, Value moon3_12032) { Globals& G = *now_; 
double n3_12033 = 0.0;
while ((({ double t11842 = n3_12033; (t11842 < (num(lengthOf(G.RIGHTS_986, SITE(7595))) - 1.0)); }) && less(({ Value t11843 = G.RIGHTS_986; element(t11843, (n3_12033 + 1.0)); }), z_12031, 2))) {
(n3_12033 = (n3_12033 + 1.0));
}
double a2_12034 = f750(w_12028, l_12029, X_12030, ({ Value t11844 = G.RIGHTS_986; element(t11844, n3_12033); }), moon3_12032);
return ((({ double t11852 = (n3_12033 + 1.0); less(Value(t11852), lengthOf(G.RIGHTS_986, SITE(7596)), 0); }) && less(z_12031, add(({ Value t11853 = G.RIGHTS_986; element(t11853, n3_12033); }), Value(0.01)), 1)) ? ({ const Value t11845[] = {Value(a2_12034), Value(f750(w_12028, l_12029, X_12030, ({ Value t11846 = G.RIGHTS_986; element(t11846, (n3_12033 + 1.0)); }), moon3_12032)), Value(({ double t11851 = (num(z_12031) - num(({ Value t11847 = G.RIGHTS_986; element(t11847, n3_12033); }))); (t11851 / ({ Value t11850 = ({ Value t11848 = G.RIGHTS_986; element(t11848, (n3_12033 + 1.0)); }); (num(t11850) - num(({ Value t11849 = G.RIGHTS_986; element(t11849, n3_12033); }))); })); }))}; call(G.mix3_223, undefined, t11845, uint32_t(3)); }) : Value(a2_12034));
}
// r 30291
Value w826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12488 = c.fn->held_()[0];  Value n3_12509 = c[0]; 
return ({ const Value t12939[] = {({ const Value t12940 = get(i_12488, NM(106), SITE(8299)); truthy(t12940) ? t12940 : Value(1.0); }), n3_12509}; call(G.hash_226, undefined, t12939, uint32_t(2)); });
}
// function 30354
Value w834(const Call& c) { (void)c;   const Value B12_12538 = c.fn->held_()[0]; const Value K_12536 = c.fn->held_()[1]; const bool m3_12541 = truthy(c.fn->held_()[2]); const Value x_12540 = c.fn->held_()[3];  Value p_12543 = c[0]; Value n3_12544 = c[1]; 
return ({ const Value t13065 = B12_12538; ({ const Value t13066[] = {({ const Value t13074 = ({ Value t13068; t13068 = ({ const Value t13069 = get(get(K_12536, NM(119), SITE(8382)), NM(78), SITE(8383)); const Value t13070 = get(t13069, NM(885), SITE(8384)); if (t13070.none()) goto L13067; ({ const Value t13071[] = {p_12543}; call(t13070, t13069, t13071, uint32_t(1)); }); }); L13067: t13068; }); !t13074.none() ? t13074 : ({ const Value t13072 = (m3_12541 ? Value((num(p_12543) * 1.9)) : p_12543); ({ const Value t13073[] = {Value(2.0)}; invoke(t13072, NM(174), SITE(8385), t13073, uint32_t(1)); }); }); }), x_12540, Value((4.55 - (num(n3_12544) * 0.72))), Value(0.62), ({ const Value t13075 = K_12536; ({ const Value t13076[] = {(truthy(n3_12544) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13075, NM(233), SITE(8386), t13076, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13065, NM(37), SITE(8387), t13066, uint32_t(7)); }); });
}
// far7 30888
Value f841(Value X_12598, Value i_12571) { Globals& G = *now_; 
double d_12599 = std::fabs((num(X_12598) - num(get(i_12571, NM(77), SITE(8507)))));
return ({ const Value t13209[] = {Value(G.KERB2_1093), Value(Jmin(28.1, num(({ Value t13212 = ({ const Value t13210[] = {Value(d_12599)}; call(G.laneZ2_1092, undefined, t13210, uint32_t(1)); }); add(t13212, ({ const Value t13211[] = {Value(d_12599)}; call(G.inner_1006, undefined, t13211, uint32_t(1)); })); })))), ({ const Value t13213[] = {Value(d_12599), Value(44.0), Value(78.0)}; call(G.ease_225, undefined, t13213, uint32_t(3)); })}; call(G.mix3_223, undefined, t13209, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_12571 = c.fn->held_()[0]; return Value(f841(c[0], i_12571)); }
// function 31946
Value w983(const Call& c) { (void)c;     Value S37_13036 = c[0]; 
return ({ Obj* t15013 = object(5); copyInto(t15013, ({ const Value t15014 = S37_13036; ({ const Value t15015[] = {TX(718)}; invoke(t15014, NM(909), SITE(9562), t15015, uint32_t(1)); }); })); t15013->put(NM(141), Value(1.0)); t15013->put(NM(140), Value(1.0)); t15013->put(NM(151), Value((truthy(({ const Value t15016 = S37_13036; ({ const Value t15017[] = {Value(0.5)}; invoke(t15016, NM(221), SITE(9563), t15017, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15013->put(NM(132), TX(1002)); Value{t15013}; });
}
// function 32087
Value w1000(const Call& c) { (void)c;     Value S37_13078 = c[0]; 
return ({ Obj* t15278 = object(5); copyInto(t15278, ({ const Value t15279 = S37_13078; ({ const Value t15280[] = {TX(672)}; invoke(t15279, NM(909), SITE(9765), t15280, uint32_t(1)); }); })); t15278->put(NM(143), Value(2.0)); t15278->put(NM(144), TX(1023)); t15278->put(NM(667), Value(1.0)); t15278->put(NM(653), TX(1024)); Value{t15278}; });
}
// function 32158
Value w1020(const Call& c) { (void)c;     Value a2_13114 = c[0]; 
return ({ const Value t15472 = ({ 0.0; undefined; }); set(a2_13114, NM(57), t15472, SITE(9887)); t15472; });
}
// function 32318
Value w1047(const Call& c) { (void)c;   Box* i_13170 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13171 = c[0]; 
return ({ const Value t15828 = a2_13171; ({ const Value t15829[] = {(truthy(Jmod(num(i_13170->v), 2.0)) ? TX(974) : TX(973)), Value(8.0)}; invoke(t15828, NM(922), SITE(10143), t15829, uint32_t(2)); }); });
}
// function 33254
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13455 = c[0]; 
Value a2_13456 = ({ const Value t17858 = S37_13455; ({ const Value t17859[] = {TX(684), TX(12)}; invoke(t17858, NM(920), SITE(11495), t17859, uint32_t(2)); }); }); Value b_13457 = ({ const Value t17860 = S37_13455; ({ const Value t17861[] = {TX(684), TX(9)}; invoke(t17860, NM(920), SITE(11496), t17861, uint32_t(2)); }); }); Value d_13458 = ({ const Value t17862 = S37_13455; ({ const Value t17863[] = {({ const Value t17864 = S37_13455; ({ const Value t17865[] = {TX(1134), TX(956), TX(513)}; invoke(t17864, NM(919), SITE(11497), t17865, uint32_t(3)); }); }), a2_13456}; invoke(t17862, NM(921), SITE(11498), t17863, uint32_t(2)); }); }); Value e_13459 = ({ const Value t17866 = S37_13455; ({ const Value t17867[] = {({ const Value t17868[] = {S37_13455}; call(G.breed_1130, undefined, t17868, uint32_t(1)); }), b_13457}; invoke(t17866, NM(921), SITE(11499), t17867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17869 = S37_13455; ({ const Value t17870[] = {({ const Value t17871 = a2_13456; ({ const Value t17872[] = {Value((num(get(S37_13455, NM(7), SITE(11500))) - 1.8)), get(S37_13455, NM(108), SITE(11501))}; invoke(t17871, NM(918), SITE(11502), t17872, uint32_t(2)); }); }), ({ const Value t17873 = b_13457; ({ const Value t17874[] = {add(get(S37_13455, NM(7), SITE(11503)), Value(1.8)), get(S37_13455, NM(108), SITE(11504))}; invoke(t17873, NM(918), SITE(11505), t17874, uint32_t(2)); }); })}; invoke(t17869, NM(270), SITE(11506), t17870, uint32_t(2)); }); })});
(void)({ const bool t17876 = ({ const bool t17875 = true; set(e_13459, NM(923), Value(t17875), SITE(11507)); t17875; }); set(d_13458, NM(923), Value(t17876), SITE(11508)); t17876; });
(void)({ const Value t17877 = S37_13455; ({ const Value t17878[] = {TX(1145), Value((-10.0)), d_13458}; invoke(t17877, NM(902), SITE(11509), t17878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17879 = S37_13455; ({ const Value t17880[] = {Value(1.6)}; invoke(t17879, NM(856), SITE(11510), t17880, uint32_t(1)); }); })});
(void)({ const Value t17881[] = {S37_13455, e_13459, Value((-10.0))}; call(G.bark_1131, undefined, t17881, uint32_t(3)); });
(void)({ const bool t17882 = false; set(d_13458, NM(926), Value(t17882), SITE(11511)); t17882; });
(void)({ const bool t17883 = true; set(d_13458, NM(470), Value(t17883), SITE(11512)); t17883; });
(void)(co_await Each{({ const Value t17884 = d_13458; ({ const Value t17885[] = {Value((num(get(e_13459, NM(7), SITE(11513))) - 0.4)), Value((num(get(S37_13455, NM(108), SITE(11514))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t17884, NM(918), SITE(11515), t17885, uint32_t(3)); }); })});
(void)({ const Value t17886 = S37_13455; ({ const Value t17887[] = {TX(1090), Value((-6.0)), d_13458}; invoke(t17886, NM(902), SITE(11516), t17887, uint32_t(3)); }); });
Value f3_13460 = ({ const Value t17888 = S37_13455; ({ const Value t17889[] = {TX(1133), get(e_13459, NM(7), SITE(11517)), Value((num(get(S37_13455, NM(108), SITE(11518))) - 0.15))}; invoke(t17888, NM(927), SITE(11519), t17889, uint32_t(3)); }); }); Value x02_13461 = get(e_13459, NM(7), SITE(11520));
(void)({ const bool t17890 = false; set(e_13459, NM(926), Value(t17890), SITE(11521)); t17890; });
(void)({ const bool t17891 = true; set(e_13459, NM(470), Value(t17891), SITE(11522)); t17891; });
(void)({ const Value t17892 = S37_13455; ({ const Value t17893[] = {({ const Value t17894 = a2_13456; ({ const Value t17895[] = {Value((num(x02_13461) - 1.0)), get(S37_13455, NM(108), SITE(11523)), made(SHAPE(191), {Value(true)})}; invoke(t17894, NM(918), SITE(11524), t17895, uint32_t(3)); }); })}; invoke(t17892, NM(317), SITE(11525), t17893, uint32_t(1)); }); });
Value t_13462 = Value(0.0);
while (less(t_13462, Value(3.2), 0)) {
{
(void)(t_13462 = ({ Value t17896 = t_13462; add(t17896, (co_await Rest{undefined})); }));
(void)({ const double t17898 = ({ double t17897 = (num(x02_13461) - 0.25); (t17897 + (0.25 * std::sin((num(t_13462) * 13.0)))); }); set(d_13458, NM(7), Value(t17898), SITE(11526)); t17898; });
(void)({ const Value t17900 = ({ Value t17899 = add(x02_13461, Value(0.25)); add(t17899, Value((0.22 * std::sin(((num(t_13462) * 11.0) + 1.0))))); }); set(e_13459, NM(7), t17900, SITE(11527)); t17900; });
(void)({ const double t17901 = Jmax(0.0, (0.15 * std::sin((num(t_13462) * 19.0)))); set(d_13458, NM(635), Value(t17901), SITE(11528)); t17901; });
(void)({ const double t17902 = ((std::sin((num(t_13462) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_13458, NM(114), Value(t17902), SITE(11529)); t17902; });
(void)({ const double t17903 = (-num(get(d_13458, NM(114), SITE(11530)))); set(e_13459, NM(114), Value(t17903), SITE(11531)); t17903; });
if (less(t_13462, Value(1.0), 1)) {
{
(void)({ const Value t17905 = ({ const Value t17904 = TX(927); set(b_13457, NM(113), t17904, SITE(11532)); t17904; }); set(a2_13456, NM(113), t17905, SITE(11533)); t17905; });
}
}
}
}
(void)({ const double t17906 = 0.0; set(d_13458, NM(635), Value(t17906), SITE(11534)); t17906; });
(void)({ const bool t17907 = true; set(f3_13460, NM(928), Value(t17907), SITE(11535)); t17907; });
(void)({ const Value t17908 = S37_13455; ({ const Value t17909[] = {TX(1146), Value((-14.0)), e_13459}; invoke(t17908, NM(902), SITE(11536), t17909, uint32_t(3)); }); });
(void)({ const Value t17910 = S37_13455; ({ const Value t17911[] = {({ const Value t17912 = d_13458; ({ const Value t17913[] = {Value((num(x02_13461) - 2.0)), Value((num(get(S37_13455, NM(108), SITE(11537))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t17912, NM(918), SITE(11538), t17913, uint32_t(3)); }); })}; invoke(t17910, NM(317), SITE(11539), t17911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17914 = e_13459; ({ const Value t17915[] = {add(x02_13461, Value(1.6)), Value((num(get(S37_13455, NM(108), SITE(11540))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t17914, NM(918), SITE(11541), t17915, uint32_t(3)); }); })});
(void)({ const Value t17916 = S37_13455; ({ const Value t17917[] = {TX(1053), Value((-12.0)), b_13457}; invoke(t17916, NM(902), SITE(11542), t17917, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17918 = S37_13455; ({ const Value t17919[] = {({ const Value t17920 = a2_13456; ({ const Value t17921[] = {TX(927), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17920, NM(922), SITE(11543), t17921, uint32_t(3)); }); }), ({ const Value t17922 = b_13457; ({ const Value t17923[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17922, NM(922), SITE(11544), t17923, uint32_t(3)); }); })}; invoke(t17918, NM(270), SITE(11545), t17919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17924 = S37_13455; ({ const Value t17925[] = {({ const Value t17926 = a2_13456; ({ const Value t17927[] = {TX(792), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17926, NM(922), SITE(11546), t17927, uint32_t(3)); }); }), ({ const Value t17928 = b_13457; ({ const Value t17929[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17928, NM(922), SITE(11547), t17929, uint32_t(3)); }); })}; invoke(t17924, NM(270), SITE(11548), t17925, uint32_t(2)); }); })});
(void)({ const bool t17933 = ({ const bool t17932 = ({ const bool t17931 = ({ const bool t17930 = false; set(e_13459, NM(923), Value(t17930), SITE(11549)); t17930; }); set(d_13458, NM(923), Value(t17931), SITE(11550)); t17931; }); set(e_13459, NM(470), Value(t17932), SITE(11551)); t17932; }); set(d_13458, NM(470), Value(t17933), SITE(11552)); t17933; });
(void)({ const bool t17935 = ({ const bool t17934 = true; set(e_13459, NM(926), Value(t17934), SITE(11553)); t17934; }); set(d_13458, NM(926), Value(t17935), SITE(11554)); t17935; });
(void)(co_await Each{({ const Value t17936 = S37_13455; ({ const Value t17937[] = {({ const Value t17938 = a2_13456; ({ const Value t17939[] = {Value((-1.0)), made(SHAPE(181), {Value(1.8)})}; invoke(t17938, NM(924), SITE(11555), t17939, uint32_t(2)); }); }), ({ const Value t17940 = b_13457; ({ const Value t17941[] = {Value(1.0)}; invoke(t17940, NM(924), SITE(11556), t17941, uint32_t(1)); }); })}; invoke(t17936, NM(270), SITE(11557), t17937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33574
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13521 = c[0]; 
Value D9_13522 = ({ const Value t18563[] = {S37_13521}; call(G.door_1111, undefined, t18563, uint32_t(1)); }); Value g_13523 = ({ const Value t18564 = S37_13521; ({ const Value t18565[] = {TX(996), null, made(SHAPE(199), {Value((num(element(get(S37_13521, NM(322), SITE(11993)), 0.0)) - 3.0)), get(G.Z_1127, NM(111), SITE(11994)), Value(1.15), Value(3.0)})}; invoke(t18564, NM(921), SITE(11995), t18565, uint32_t(3)); }); });
(void)({ const double t18566 = 1.0; set(g_13523, NM(114), Value(t18566), SITE(11996)); t18566; });
(void)({ const Value t18567 = S37_13521; ({ const Value t18568[] = {({ const Value t18569 = g_13523; ({ const Value t18570[] = {Value((num(D9_13522) - 2.2)), get(G.Z_1127, NM(111), SITE(11997)), made(SHAPE(181), {Value(0.8)})}; invoke(t18569, NM(918), SITE(11998), t18570, uint32_t(3)); }); })}; invoke(t18567, NM(317), SITE(11999), t18568, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18571 = S37_13521; ({ const Value t18572[] = {Value(6.0)}; invoke(t18571, NM(856), SITE(12000), t18572, uint32_t(1)); }); })});
Value a2_13524 = ({ const Value t18573 = S37_13521; ({ const Value t18574[] = {TX(684), TX(687)}; invoke(t18573, NM(920), SITE(12001), t18574, uint32_t(2)); }); });
(void)({ const Value t18575 = TX(623); set(a2_13524, NM(57), t18575, SITE(12002)); t18575; });
(void)(co_await Each{({ const Value t18576 = a2_13524; ({ const Value t18577[] = {D9_13522, get(G.Z_1127, NM(111), SITE(12003))}; invoke(t18576, NM(918), SITE(12004), t18577, uint32_t(2)); }); })});
(void)({ const double t18578 = (-1.0); set(a2_13524, NM(114), Value(t18578), SITE(12005)); t18578; });
(void)(co_await Each{({ const Value t18579 = a2_13524; ({ const Value t18580[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(623)})}; invoke(t18579, NM(922), SITE(12006), t18580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18581 = S37_13521; ({ const Value t18582[] = {Value(function(w1206, "", 0, {g_13523}, 2)), Value(40.0)}; invoke(t18581, NM(935), SITE(12007), t18582, uint32_t(2)); }); })});
(void)({ const Value t18583 = S37_13521; ({ const Value t18584[] = {TX(996), Value((-8.0)), g_13523}; invoke(t18583, NM(902), SITE(12008), t18584, uint32_t(3)); }); });
(void)({ const Value t18585 = ({ 0.0; undefined; }); set(a2_13524, NM(57), t18585, SITE(12009)); t18585; });
(void)({ const Value t18586 = S37_13521; ({ const Value t18587[] = {TX(986), Value((-8.0)), a2_13524}; invoke(t18586, NM(902), SITE(12010), t18587, uint32_t(3)); }); });
(void)({ const Value t18588 = TX(950); set(a2_13524, NM(113), t18588, SITE(12011)); t18588; });
(void)(co_await Each{({ const Value t18589 = S37_13521; ({ const Value t18590[] = {Value(0.8)}; invoke(t18589, NM(856), SITE(12012), t18590, uint32_t(1)); }); })});
if (truthy(get(get(S37_13521, NM(873), SITE(12013)), NM(419), SITE(12014)))) {
(void)({ const Value t18591 = S37_13521; ({ const Value t18592[] = {({ const Value t18593 = Value(function(w1207, "", 0, {a2_13524, D9_13522}, 0)); call(t18593, undefined, nullptr, uint32_t(0)); })}; invoke(t18591, NM(317), SITE(12015), t18592, uint32_t(1)); }); });
} else {
(void)({ const bool t18594 = true; set(a2_13524, NM(952), Value(t18594), SITE(12016)); t18594; });
}
(void)({ const Value t18595 = S37_13521; ({ const Value t18596[] = {TX(1136), Value((-12.0)), a2_13524}; invoke(t18595, NM(902), SITE(12017), t18596, uint32_t(3)); }); });
Value l_13525 = listed({({ const Value t18597 = S37_13521; ({ const Value t18598[] = {TX(684), TX(9)}; invoke(t18597, NM(920), SITE(12018), t18598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18599 = element(l_13525, 0.0); ({ const Value t18600[] = {add(D9_13522, Value(4.0)), get(G.Z_1127, NM(111), SITE(12019))}; invoke(t18599, NM(918), SITE(12020), t18600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18601 = element(l_13525, 0.0); ({ const Value t18602[] = {TX(620), Value(4.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18601, NM(922), SITE(12021), t18602, uint32_t(3)); }); })});
Value w_13526 = ({ const Value t18603 = S37_13521; ({ const Value t18604[] = {({ Obj* t18605 = object(6); copyInto(t18605, ({ const Value t18606 = S37_13521; ({ const Value t18607[] = {TX(672)}; invoke(t18606, NM(909), SITE(12022), t18607, uint32_t(1)); }); })); t18605->put(NM(130), TX(1152)); t18605->put(NM(131), TX(1153)); t18605->put(NM(143), Value(2.0)); t18605->put(NM(144), TX(1153)); t18605->put(NM(139), Value(1.0)); Value{t18605}; }), TX(12)}; invoke(t18603, NM(920), SITE(12023), t18604, uint32_t(2)); }); });
(void)({ const Value t18608 = TX(825); set(w_13526, NM(57), t18608, SITE(12024)); t18608; });
(void)(co_await Each{({ const Value t18609 = w_13526; ({ const Value t18610[] = {Value((num(get(g_13523, NM(7), SITE(12025))) - 2.4)), get(G.Z_1127, NM(111), SITE(12026))}; invoke(t18609, NM(918), SITE(12027), t18610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18611 = w_13526; ({ const Value t18612[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18611, NM(922), SITE(12028), t18612, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18613 = w_13526; ({ const Value t18614[] = {TX(927), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18613, NM(922), SITE(12029), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_13521; ({ const Value t18616[] = {TX(1145), Value((-12.0)), g_13523}; invoke(t18615, NM(902), SITE(12030), t18616, uint32_t(3)); }); });
(void)({ const double t18617 = (-1.0); set(g_13523, NM(114), Value(t18617), SITE(12031)); t18617; });
(void)(co_await Each{({ const Value t18618 = S37_13521; ({ const Value t18619[] = {({ const Value t18620 = w_13526; ({ const Value t18621[] = {Value((num(element(get(S37_13521, NM(322), SITE(12032)), 0.0)) - 4.0)), get(G.Z_1127, NM(111), SITE(12033)), made(SHAPE(181), {Value(0.9)})}; invoke(t18620, NM(918), SITE(12034), t18621, uint32_t(3)); }); }), ({ const Value t18622 = Value(function(w1208, "", 0, {S37_13521, g_13523}, 0)); call(t18622, undefined, nullptr, uint32_t(0)); })}; invoke(t18618, NM(270), SITE(12035), t18619, uint32_t(2)); }); })});
(void)({ const bool t18624 = ({ const bool t18623 = true; set(w_13526, NM(928), Value(t18623), SITE(12036)); t18623; }); set(g_13523, NM(928), Value(t18624), SITE(12037)); t18624; });
(void)({ const bool t18625 = false; set(a2_13524, NM(952), Value(t18625), SITE(12038)); t18625; });
(void)({ const double t18626 = 0.0; set(a2_13524, NM(458), Value(t18626), SITE(12039)); t18626; });
(void)(co_await Each{({ const Value t18627 = a2_13524; ({ const Value t18628[] = {add(D9_13522, Value(0.6)), get(G.Z_1127, NM(111), SITE(12040))}; invoke(t18627, NM(918), SITE(12041), t18628, uint32_t(2)); }); })});
(void)({ const Value t18629 = S37_13521; ({ const Value t18630[] = {TX(965), Value((-14.0)), a2_13524}; invoke(t18629, NM(902), SITE(12042), t18630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18631 = S37_13521; ({ const Value t18632[] = {({ const Value t18633 = a2_13524; ({ const Value t18634[] = {TX(974), Value(3.0)}; invoke(t18633, NM(922), SITE(12043), t18634, uint32_t(2)); }); }), ({ const Value t18635 = element(l_13525, 0.0); ({ const Value t18636[] = {TX(816), Value(2.0)}; invoke(t18635, NM(922), SITE(12044), t18636, uint32_t(2)); }); })}; invoke(t18631, NM(270), SITE(12045), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18637 = S37_13521; ({ const Value t18638[] = {({ const Value t18639 = a2_13524; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(924), SITE(12046), t18640, uint32_t(1)); }); }), ({ const Value t18641 = element(l_13525, 0.0); ({ const Value t18642[] = {Value(1.0)}; invoke(t18641, NM(924), SITE(12047), t18642, uint32_t(1)); }); })}; invoke(t18637, NM(270), SITE(12048), t18638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33590
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13524 = c.fn->held_()[0]; const Value D9_13522 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18644 = a2_13524; ({ const Value t18645[] = {add(D9_13522, Value(0.4)), Value(25.6), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t18644, NM(918), SITE(12050), t18645, uint32_t(3)); }); })});
(void)({ const double t18646 = (-1.0); set(a2_13524, NM(114), Value(t18646), SITE(12051)); t18646; });
(void)({ const Value t18648 = ({ const Value t18647 = TX(926); set(a2_13524, NM(458), t18647, SITE(12052)); t18647; }); set(a2_13524, NM(113), t18648, SITE(12053)); t18648; });
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33681
Value w1216(const Call& c) { (void)c;     Value a2_13545 = c[0]; 
return ({ const Value t18828 = a2_13545; ({ const Value t18829[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18828, NM(924), SITE(12195), t18829, uint32_t(2)); }); });
}
// function 34712
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13886 = c[0]; 
Value T4_13887 = ({ const Value t20859 = get(S37_13886, NM(873), SITE(13493)); ({ const Value t20860[] = {S37_13886, get(S37_13886, NM(7), SITE(13494))}; invoke(t20859, NM(959), SITE(13495), t20860, uint32_t(2)); }); });
if (!truthy(T4_13887)) {
co_return undefined;
}
Value m3_13888 = ({ const Value t20861 = S37_13886; ({ const Value t20862[] = {({ const Value t20863 = S37_13886; ({ const Value t20864[] = {TX(886), TX(672)}; invoke(t20863, NM(919), SITE(13496), t20864, uint32_t(2)); }); }), TX(12)}; invoke(t20861, NM(920), SITE(13497), t20862, uint32_t(2)); }); }); Value k_13889 = ({ const Value t20865 = S37_13886; ({ const Value t20866[] = {TX(1121), TX(12)}; invoke(t20865, NM(920), SITE(13498), t20866, uint32_t(2)); }); }); const Value t20868 = listOf(({ const Value t20867[] = {T4_13887}; call(G.seats_1115, undefined, t20867, uint32_t(1)); })); Value p_13890 = element(t20868, 0.0); Value q2_13891 = element(t20868, 1.0);
(void)({ const Value t20869 = ({ 0.0; undefined; }); set(m3_13888, NM(57), t20869, SITE(13499)); t20869; });
(void)({ const Value t20870 = k_13889; const Value t20872 = get(t20870, NM(7), SITE(13500)); const double t20873 = (num(t20872) - 0.7); set(t20870, NM(7), Value(t20873), SITE(13501)); t20873; });
(void)(co_await Each{({ const Value t20874 = S37_13886; ({ const Value t20875[] = {({ const Value t20876 = m3_13888; ({ const Value t20877[] = {element(p_13890, 0.0), element(p_13890, 1.0), G.slow2_1121}; invoke(t20876, NM(918), SITE(13502), t20877, uint32_t(3)); }); }), ({ const Value t20878 = k_13889; ({ const Value t20879[] = {add(get(T4_13887, NM(7), SITE(13503)), Value(1.7)), Value((G.TZ_1084 - 0.3)), G.slow2_1121}; invoke(t20878, NM(918), SITE(13504), t20879, uint32_t(3)); }); })}; invoke(t20874, NM(270), SITE(13505), t20875, uint32_t(2)); }); })});
(void)({ const Value t20880 = element(p_13890, 2.0); set(m3_13888, NM(114), t20880, SITE(13506)); t20880; });
(void)({ const Value t20882 = ({ const Value t20881 = TX(866); set(m3_13888, NM(113), t20881, SITE(13507)); t20881; }); set(m3_13888, NM(458), t20882, SITE(13508)); t20882; });
(void)({ const double t20883 = (-1.0); set(k_13889, NM(114), Value(t20883), SITE(13509)); t20883; });
{ double i_13892 = 0.0;
for (; (i_13892 < 4.0); (i_13892 = (i_13892 + 1.0))) {
{
(void)(co_await Each{({ const Value t20885 = S37_13886; ({ const Value t20886[] = {({ const Value t20887 = m3_13888; ({ const Value t20888[] = {({ const Value t20889 = S37_13886; ({ const Value t20890[] = {TX(1274), TX(1010), TX(866)}; invoke(t20889, NM(919), SITE(13510), t20890, uint32_t(3)); }); }), Value(4.0), made(SHAPE(107), {TX(694), TX(1275)})}; invoke(t20887, NM(922), SITE(13511), t20888, uint32_t(3)); }); }), ({ const Value t20891 = k_13889; ({ const Value t20892[] = {({ const Value t20893 = S37_13886; ({ const Value t20894[] = {TX(950), TX(621), TX(791), TX(180)}; invoke(t20893, NM(919), SITE(13512), t20894, uint32_t(4)); }); }), Value(4.0), made(SHAPE(107), {(truthy(({ const Value t20895 = S37_13886; ({ const Value t20896[] = {Value(0.5)}; invoke(t20895, NM(221), SITE(13513), t20896, uint32_t(1)); }); })) ? TX(694) : ({ 0.0; undefined; })), TX(1276)})}; invoke(t20891, NM(922), SITE(13514), t20892, uint32_t(3)); }); })}; invoke(t20885, NM(270), SITE(13515), t20886, uint32_t(2)); }); })});
if (truthy(({ const Value t20897 = S37_13886; ({ const Value t20898[] = {Value(0.6)}; invoke(t20897, NM(221), SITE(13516), t20898, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20899[] = {S37_13886, k_13889, ({ Value t20902 = get(T4_13887, NM(7), SITE(13517)); add(t20902, ({ const Value t20900 = S37_13886; ({ const Value t20901[] = {Value(1.7), Value(3.2)}; invoke(t20900, NM(115), SITE(13518), t20901, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6071, undefined, t20899, uint32_t(4)); })});
}
}
} }
(void)({ q2_13891; undefined; });
(void)({ const double t20903 = 0.0; set(m3_13888, NM(458), Value(t20903), SITE(13519)); t20903; });
(void)({ const Value t20904 = TX(61); set(m3_13888, NM(113), t20904, SITE(13520)); t20904; });
(void)(co_await Each{({ const Value t20905 = m3_13888; ({ const Value t20906[] = {add(get(T4_13887, NM(7), SITE(13521)), Value(1.2)), Value(24.2), G.slow2_1121}; invoke(t20905, NM(918), SITE(13522), t20906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20907 = S37_13886; ({ const Value t20908[] = {({ const Value t20909 = m3_13888; ({ const Value t20910[] = {Value(1.0), G.slow2_1121}; invoke(t20909, NM(924), SITE(13523), t20910, uint32_t(2)); }); }), ({ const Value t20911 = k_13889; ({ const Value t20912[] = {Value(1.0), G.slow2_1121}; invoke(t20911, NM(924), SITE(13524), t20912, uint32_t(2)); }); })}; invoke(t20907, NM(270), SITE(13525), t20908, uint32_t(2)); }); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36437
Value w1399(const Call& c) { (void)c;   const Value S37_14114 = c.fn->held_()[0];  Value a2_14121 = c[0]; 
return ({ const Value t22384 = a2_14121; ({ const Value t22385[] = {({ const Value t22386 = S37_14114; ({ const Value t22387[] = {TX(959), TX(816), TX(762), TX(790)}; invoke(t22386, NM(919), SITE(14458), t22387, uint32_t(4)); }); }), Value(2.6)}; invoke(t22384, NM(922), SITE(14459), t22385, uint32_t(2)); }); });
}
// beside2 36908
Value f1476(Value L3_14334, Value a2_14335, Value x_14336, Value z_14337, Value sit2_14338) { Globals& G = *now_; if (missing(sit2_14338)) sit2_14338 = Value(false); 
const Value t23301 = listOf(({ const Value t23300 = f1462(a2_14335); truthy(t23300) ? t23300 : listed({Value(0.2), Value(0.15)}); })); Value w_14339 = element(t23301, 0.0); Value d_14340 = element(t23301, 1.0);
Value first3_14342 = f1477(x_14336, z_14337, L3_14334, a2_14335, sit2_14338, w_14339, d_14340);
if (!truthy(first3_14342)) {
return listed({x_14336, z_14337});
}
if ((equal(get(first3_14342, NM(64), SITE(15083)), TX(1332)) && !truthy(get(a2_14335, NM(946), SITE(15084))))) {
return listed({x_14336, z_14337});
}
Value P14_14343 = get(L3_14334, NM(929), SITE(15085)); double top2_14344 = (equal(get(P14_14343, NM(56), SITE(15086)), TX(41)) ? 27.8 : 24.2); double away3_14345 = ({ const double t23302 = Jsign((num(get(a2_14335, NM(7), SITE(15087))) - num(x_14336))); truthy(t23302) ? t23302 : 1.0; });
if (equal(get(first3_14342, NM(64), SITE(15088)), TX(660))) {
return f1476(L3_14334, a2_14335, x_14336, Value(24.45), sit2_14338);
}
for (Walk t23303(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t23303.next();) { Value r_14349 = t23303.now();
for (Walk t23304(listed({listed({Value(away3_14345), Value(0.0)}), listed({Value((-away3_14345)), Value(0.0)}), listed({Value((away3_14345 * 0.7)), Value((-0.45))}), listed({Value(((-away3_14345) * 0.7)), Value((-0.45))}), listed({Value((away3_14345 * 0.7)), Value(0.4)}), listed({Value(((-away3_14345) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t23304.next();) { const Value t23305 = listOf(t23304.now()); Value u_14350 = element(t23305, 0.0); Value v_14351 = element(t23305, 1.0);
{
Value X_14352 = add(x_14336, Value((num(u_14350) * num(r_14349)))); Value Z6_14353 = add(z_14337, Value((num(v_14351) * num(r_14349))));
if ((less(Z6_14353, ({ const Value t23306[] = {Value(top2_14344), z_14337}; call(G.max7_1146, undefined, t23306, uint32_t(2)); }), 1) || less(Z6_14353, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1477(X_14352, Z6_14353, L3_14334, a2_14335, sit2_14338, w_14339, d_14340)) && !truthy(({ const Value t23307 = L3_14334; ({ const Value t23308[] = {X_14352, Z6_14353, X_14352, add(Z6_14353, Value(9.0))}; invoke(t23307, NM(941), SITE(15089), t23308, uint32_t(4)); }); }))) && !truthy(({ const Value t23309 = L3_14334; ({ const Value t23310[] = {X_14352, Z6_14353}; invoke(t23309, NM(981), SITE(15090), t23310, uint32_t(2)); }); }))) && !truthy(({ const Value t23311[] = {L3_14334, X_14352, Z6_14353}; call(G.ours_1159, undefined, t23311, uint32_t(3)); })))) {
return listed({X_14352, Z6_14353});
}
}
}
}
return listed({x_14336, z_14337});
}
// col 38677
Value f1494(Value o_14472, Value css12_14460, Value mixc16_14461, Value L3_14462, double air_14468) { 
return ({ const Value t23705[] = {({ const Value t23706[] = {({ const Value t23707[] = {({ const Value t23708 = L3_14462; ({ const Value t23709[] = {o_14472}; invoke(t23708, NM(267), SITE(15464), t23709, uint32_t(1)); }); }), get(L3_14462, NM(274), SITE(15465)), Value((air_14468 * 0.8))}; call(mixc16_14461, undefined, t23707, uint32_t(3)); }), get(L3_14462, NM(78), SITE(15466)), Value((0.35 * num(get(L3_14462, NM(203), SITE(15467)))))}; call(mixc16_14461, undefined, t23706, uint32_t(3)); })}; call(css12_14460, undefined, t23705, uint32_t(1)); });
}
Value w1494(const Call& c) { (void)c; const Value css12_14460 = c.fn->held_()[0]; const Value mixc16_14461 = c.fn->held_()[1]; const Value L3_14462 = c.fn->held_()[2]; const double air_14468 = num(c.fn->held_()[3]); return Value(f1494(c[0], css12_14460, mixc16_14461, L3_14462, air_14468)); }
// edge5 44321
Value f1585(Value s2_15300, double g_15301, Value r0_15273, Value r12_15274) { 
return listed({f1584(s2_15300, r0_15273, ({ Value t25397 = get(s2_15300, NM(1062), SITE(16684)); add(t25397, Value((g_15301 * num(get(s2_15300, NM(1060), SITE(16685)))))); })), ({ double t25401 = std::sqrt(({ double t25399 = (num(r12_15274) * num(r12_15274)); (t25399 - Jpow(num(({ Value t25398 = get(s2_15300, NM(639), SITE(16686)); add(t25398, Value((g_15301 * num(get(s2_15300, NM(1061), SITE(16687)))))); })), 2.0)); })); f1584(s2_15300, Value(t25401), ({ Value t25400 = get(s2_15300, NM(639), SITE(16688)); add(t25400, Value((g_15301 * num(get(s2_15300, NM(1061), SITE(16689)))))); })); })});
}
// moto 44573
Value f1606(Value st4_15455) { Globals& G = *now_; 
const Value t25673 = listOf(({ const Value t25671 = ({ const Value t25669 = ({ const Value t25667 = st4_15455; ({ const Value t25668[] = {Value(5.0)}; invoke(t25667, NM(211), SITE(16807), t25668, uint32_t(1)); }); }); ({ const Value t25670[] = {TX(1397)}; invoke(t25669, NM(20), SITE(16808), t25670, uint32_t(1)); }); }); ({ const Value t25672[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t25671, NM(16), SITE(16809), t25672, uint32_t(1)); }); })); Value a2_15456 = element(t25673, 0.0); Value rim4_15457 = element(t25673, 1.0); Value disc_15458 = element(t25673, 2.0); Value hub2_15459 = element(t25673, 3.0); Value laced_15460 = ({ const Value t25674 = a2_15456; ({ const Value t25675[] = {TX(1407)}; invoke(t25674, NM(354), SITE(16810), t25675, uint32_t(1)); }); }); double n3_15461 = (truthy(laced_15460) ? num(element(({ const Value t25676 = a2_15456; ({ const Value t25677[] = {TX(197)}; invoke(t25676, NM(20), SITE(16811), t25677, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_15462 = construct(global(NM(369), SITE(16812)), nullptr, uint32_t(0)); Value hole5_15463 = construct(global(NM(369), SITE(16813)), nullptr, uint32_t(0)); const Value t25681 = listOf(({ const Value t25679 = ({ const Value t25678 = hub2_15459; truthy(t25678) ? t25678 : TX(1408); }); ({ const Value t25680[] = {TX(1)}; invoke(t25679, NM(20), SITE(16814), t25680, uint32_t(1)); }); })); Value hr_15464 = element(t25681, 0.0); Value t25682 = element(t25681, 1.0); if (t25682.undef()) t25682 = TX(1409); Value hm_15465 = t25682; Value p_15466 = construct(global(NM(369), SITE(16815)), nullptr, uint32_t(0)); Value q2_15467 = construct(global(NM(369), SITE(16816)), nullptr, uint32_t(0));
if (truthy(laced_15460)) {
{ double i_15469 = 0.0;
for (; (i_15469 < n3_15461); (i_15469 = (i_15469 + 1.0))) {
{
double t_15470 = (({ double t25684 = i_15469; (t25684 * G.TAU22_1286); }) / n3_15461); double g_15471 = ((Jmod(i_15469, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_15472 = 0.2; double b_15473 = (t_15470 + (g_15471 * 0.98));
(void)({ const Value t25685 = p_15466; ({ const Value t25686[] = {Value((h4_15472 * std::cos(b_15473))), Value((h4_15472 * std::sin(b_15473)))}; invoke(t25685, NM(166), SITE(16817), t25686, uint32_t(2)); }); });
(void)({ const Value t25687 = p_15466; ({ const Value t25688[] = {Value((0.95 * std::cos(t_15470))), Value((0.95 * std::sin(t_15470)))}; invoke(t25687, NM(165), SITE(16818), t25688, uint32_t(2)); }); });
if ((Jmod(i_15469, 4.0) == 0.0)) {
{
(void)({ const Value t25689 = q2_15467; ({ const Value t25690[] = {Value((0.1 * std::cos(t_15470))), Value((0.1 * std::sin(t_15470)))}; invoke(t25689, NM(166), SITE(16819), t25690, uint32_t(2)); }); });
(void)({ const Value t25691 = q2_15467; ({ const Value t25692[] = {Value((0.95 * std::cos(t_15470))), Value((0.95 * std::sin(t_15470)))}; invoke(t25691, NM(165), SITE(16820), t25692, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25693 = plate5_15462; ({ const Value t25694[] = {Value(1.0), Value(0.0)}; invoke(t25693, NM(166), SITE(16821), t25694, uint32_t(2)); }); });
(void)({ const Value t25695 = plate5_15462; ({ const Value t25696[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t25695, NM(175), SITE(16822), t25696, uint32_t(5)); }); });
(void)({ const Value t25697 = plate5_15462; invoke(t25697, NM(164), SITE(16823), nullptr, uint32_t(0)); });
(void)f1581(plate5_15462, hole5_15463, element(({ const Value t25700 = ({ const Value t25698 = a2_15456; ({ const Value t25699[] = {Value(5.0)}; invoke(t25698, NM(211), SITE(16824), t25699, uint32_t(1)); }); }); ({ const Value t25701[] = {TX(488)}; invoke(t25700, NM(20), SITE(16825), t25701, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1581(p_15466, q2_15467, ({ const Value t25702 = a2_15456; ({ const Value t25703[] = {Value(5.0)}; invoke(t25702, NM(211), SITE(16826), t25703, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25704 = global(NM(50), SITE(16827)); ({ const Value t25705[] = {listed({p_15466, q2_15467, Value(0.0)}), made(SHAPE(304), {made(SHAPE(305), {laced_15460, Value(n3_15461), plate5_15462, ({ const Value t25707 = ({ const Value t25706[] = {rim4_15457}; call(global(NM(228), SITE(16828)), undefined, t25706, uint32_t(1)); }); truthy(t25707) ? t25707 : Value(1.6); }), element(({ const Value t25709 = ({ const Value t25708 = rim4_15457; truthy(t25708) ? t25708 : TX(2); }); ({ const Value t25710[] = {TX(1)}; invoke(t25709, NM(20), SITE(16829), t25710, uint32_t(1)); }); }), 1.0), (truthy(disc_15458) ? ({ const Value t25713 = ({ const Value t25711 = disc_15458; ({ const Value t25712[] = {TX(1)}; invoke(t25711, NM(20), SITE(16830), t25712, uint32_t(1)); }); }); ({ const Value t25714[] = {global(NM(1043), SITE(16831))}; invoke(t25713, NM(16), SITE(16832), t25714, uint32_t(1)); }); }) : null), Value(num(hr_15464)), hm_15465})})}; invoke(t25704, NM(427), SITE(16833), t25705, uint32_t(2)); }); });
}
// coatOf2 44889
Value f1648(Value q2_15668, Value whole3_15669, Value P14_15580, Value d_15570, Value ctx_15563, Value base10_15591, Value tone3_15581, Value p_15571, Value lv_15576, Value o_15568, double px3_15573, Value a2_15569, Value i_15564, Value lit6_15598, Value topL_15594, Value footL_15595, Value lum2_15584, Value rgb10_15601, Value sun_15585) { Globals& G = *now_; 
if (truthy(({ const Value t26258 = whole3_15669; !truthy(t26258) ? t26258 : ({ const Value t26257 = get(P14_15580, NM(1041), SITE(17319)); truthy(t26257) ? t26257 : get(P14_15580, NM(13), SITE(17320)); }); }))) {
{
double l_15678 = (num(element(get(d_15570, NM(503), SITE(17321)), 0.0)) - 4.0); double w_15679 = ((num(element(get(d_15570, NM(503), SITE(17322)), 1.0)) - l_15678) + 4.0); Value h4_15680 = add(({ const Value t26259 = get(d_15570, NM(1001), SITE(17323)); truthy(t26259) ? t26259 : get(d_15570, NM(428), SITE(17324)); }), Value(4.0));
(void)({ const Value t26260 = ctx_15563; invoke(t26260, NM(31), SITE(17325), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_15563; ({ const Value t26262[] = {q2_15668}; invoke(t26261, NM(290), SITE(17326), t26262, uint32_t(1)); }); });
(void)({ const Value t26263 = base10_15591; set(ctx_15563, NM(45), t26263, SITE(17327)); t26263; });
if (truthy(get(P14_15580, NM(1041), SITE(17328)))) {
{
(void)({ const Value t26264 = ctx_15563; invoke(t26264, NM(31), SITE(17329), nullptr, uint32_t(0)); });
(void)({ const Value t26265 = ctx_15563; ({ const Value t26266[] = {Value(l_15678), h4_15680}; invoke(t26265, NM(180), SITE(17330), t26266, uint32_t(2)); }); });
(void)({ const Value t26267 = ctx_15563; ({ const Value t26268[] = {Value(1.0), Value((-1.0))}; invoke(t26267, NM(155), SITE(17331), t26268, uint32_t(2)); }); });
(void)({ const Value t26269 = ctx_15563; ({ const Value t26270[] = {f1550(P14_15580, w_15679, h4_15680), Value(0.0), Value(0.0), Value(w_15679), h4_15680}; invoke(t26269, NM(46), SITE(17332), t26270, uint32_t(5)); }); });
(void)({ const Value t26271 = ctx_15563; invoke(t26271, NM(38), SITE(17333), nullptr, uint32_t(0)); });
double f4_15681 = (num(({ const Value t26272[] = {({ const Value t26273[] = {TX(544)}; call(tone3_15581, undefined, t26273, uint32_t(1)); })}; call(G.lumOf_1330, undefined, t26272, uint32_t(1)); })) / 0.502);
if ((f4_15681 < 0.99)) {
{
(void)({ const Value t26274 = glue({TX(1493), Value((1.0 - f4_15681)), TX(21)}); set(ctx_15563, NM(25), t26274, SITE(17334)); t26274; });
(void)({ const Value t26275 = ctx_15563; ({ const Value t26276[] = {Value(l_15678), Value(0.0), Value(w_15679), h4_15680}; invoke(t26275, NM(44), SITE(17335), t26276, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t26278 = ({ const Value t26277[] = {get(P14_15580, NM(13), SITE(17336))}; call(tone3_15581, undefined, t26277, uint32_t(1)); }); set(ctx_15563, NM(25), t26278, SITE(17337)); t26278; });
Value Y2_15682 = ({ const Value t26279 = get(d_15570, NM(1032), SITE(17338)); truthy(t26279) ? t26279 : Value((num(get(d_15570, NM(428), SITE(17339))) * 0.56)); });
(void)({ const Value t26280 = ctx_15563; invoke(t26280, NM(159), SITE(17340), nullptr, uint32_t(0)); });
if (truthy(get(p_15571, NM(20), SITE(17341)))) {
(void)({ const Value t26281 = ctx_15563; ({ const Value t26282[] = {get(p_15571, NM(20), SITE(17342))}; invoke(t26281, NM(161), SITE(17343), t26282, uint32_t(1)); }); });
} else {
if (truthy(get(P14_15580, NM(1088), SITE(17344)))) {
{
(void)({ const Value t26283 = ctx_15563; ({ const Value t26284[] = {Value(l_15678), Value((num(Y2_15682) * 0.2))}; invoke(t26283, NM(166), SITE(17345), t26284, uint32_t(2)); }); });
(void)({ const Value t26285 = ctx_15563; ({ const Value t26286[] = {Value((l_15678 + (w_15679 * 0.42))), Value((num(Y2_15682) * 0.2))}; invoke(t26285, NM(165), SITE(17346), t26286, uint32_t(2)); }); });
(void)({ const Value t26287 = ctx_15563; ({ const Value t26288[] = {Value((l_15678 + (w_15679 * 0.62))), h4_15680}; invoke(t26287, NM(165), SITE(17347), t26288, uint32_t(2)); }); });
(void)({ const Value t26289 = ctx_15563; ({ const Value t26290[] = {Value(l_15678), h4_15680}; invoke(t26289, NM(165), SITE(17348), t26290, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26291 = ctx_15563; ({ const Value t26292[] = {Value(l_15678), Y2_15682, Value(w_15679), h4_15680}; invoke(t26291, NM(214), SITE(17349), t26292, uint32_t(4)); }); });
for (Walk t26293(({ const Value t26295 = get(d_15570, NM(568), SITE(17350)); truthy(t26295) ? t26295 : Value(array()); })); t26293.next();) { const Value t26294 = listOf(t26293.now()); Value a3_15683 = element(t26294, 0.0); Value b2_15684 = element(t26294, 1.0); Value y2_15685 = element(t26294, 2.0);
(void)({ const Value t26296 = ctx_15563; ({ const Value t26297[] = {a3_15683, y2_15685, Value((num(b2_15684) - num(a3_15683))), Value((num(Y2_15682) - num(y2_15685)))}; invoke(t26296, NM(214), SITE(17351), t26297, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t26298 = ctx_15563; invoke(t26298, NM(161), SITE(17352), nullptr, uint32_t(0)); });
(void)({ Value t26300; t26300 = ({ const Value t26301 = get(P14_15580, NM(436), SITE(17353)); if (t26301.none()) goto L26299; ({ const Value t26302[] = {Value(function(w1649, "", 2, {p_15571, tone3_15581, ctx_15563}, 2))}; invoke(t26301, NM(21), SITE(17354), t26302, uint32_t(1)); }); }); L26299: t26300; });
}
}
(void)({ const Value t26303 = ctx_15563; invoke(t26303, NM(38), SITE(17355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26305 = ({ const Value t26304 = whole3_15669; !truthy(t26304) ? t26304 : get(P14_15580, NM(1109), SITE(17356)); }); !truthy(t26305) ? t26305 : get(p_15571, NM(1109), SITE(17357)); }))) {
{
(void)({ const Value t26306 = ctx_15563; invoke(t26306, NM(31), SITE(17358), nullptr, uint32_t(0)); });
(void)({ const Value t26307 = ctx_15563; ({ const Value t26308[] = {q2_15668}; invoke(t26307, NM(290), SITE(17359), t26308, uint32_t(1)); }); });
(void)({ const Value t26309 = base10_15591; set(ctx_15563, NM(45), t26309, SITE(17360)); t26309; });
(void)({ const Value t26311 = ({ const Value t26310[] = {get(P14_15580, NM(1109), SITE(17361))}; call(tone3_15581, undefined, t26310, uint32_t(1)); }); set(ctx_15563, NM(25), t26311, SITE(17362)); t26311; });
(void)({ const Value t26312 = ctx_15563; ({ const Value t26313[] = {get(p_15571, NM(1109), SITE(17363))}; invoke(t26312, NM(161), SITE(17364), t26313, uint32_t(1)); }); });
(void)({ const Value t26314 = ctx_15563; invoke(t26314, NM(38), SITE(17365), nullptr, uint32_t(0)); });
}
}
Value m3_15670 = (truthy(({ const Value t26328 = ({ const bool t26327 = (!truthy(whole3_15669) || !truthy(lv_15576)); t26327 ? Value(t26327) : get(o_15568, NM(107), SITE(17383)); }); truthy(t26328) ? t26328 : Value((px3_15573 <= 56.0)); })) ? null : (truthy(({ const Value t26326 = get(o_15568, NM(1034), SITE(17381)); !truthy(t26326) ? t26326 : get(d_15570, NM(271), SITE(17382)); })) ? ({ double t26316 = Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17366))))); Value t26317 = ({ const Value t26315 = get(d_15570, NM(1110), SITE(17367)); truthy(t26315) ? t26315 : Value(((less(get(d_15570, NM(58), SITE(17368)), Value(800.0), 1) && !truthy(get(d_15570, NM(769), SITE(17369)))) ? 3.0 : 1.0)); }); f1548(q2_15668, d_15570, t26316, t26317, (truthy(get(d_15570, NM(769), SITE(17371))) ? 0.8 : (truthy(get(d_15570, NM(1110), SITE(17370))) ? 0.72 : 1.0))); }) : ({ const Value t26325 = ({ const Value t26318 = get(o_15568, NM(1034), SITE(17372)); truthy(t26318) ? t26318 : Value((!truthy(get(d_15570, NM(271), SITE(17373))) && !truthy(get(a2_15569, NM(371), SITE(17374))))); }); !truthy(t26325) ? t26325 : ({ Value t26322 = ({ const Value t26319[] = {i_15564}; call(G.lowOf_1324, undefined, t26319, uint32_t(1)); }); double t26323 = (truthy(get(o_15568, NM(1034), SITE(17377))) ? 3.0 : (((px3_15573 * num(({ const Value t26320 = get(global(NM(1111), SITE(17375)), NM(1112), SITE(17376)); truthy(t26320) ? t26320 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t26324 = ({ const Value t26321 = get(o_15568, NM(1034), SITE(17378)); truthy(t26321) ? t26321 : get(o_15568, NM(1113), SITE(17379)); }); f1536(i_15564, d_15570, p_15571, t26322, t26323, t26324, get(o_15568, NM(1034), SITE(17380))); }); }))); double f3_15671 = (truthy(m3_15670) ? (Jmin(1.0, ((px3_15573 - 56.0) / 16.0)) * num(get(m3_15670, NM(101), SITE(17384)))) : 0.0);
if ((f3_15671 < 1.0)) {
(void)f1646(q2_15668, (1.0 - f3_15671), ctx_15563, topL_15594, footL_15595, P14_15580, o_15568, rgb10_15601, lum2_15584, base10_15591);
}
if ((f3_15671 > 0.0)) {
(void)f1647(m3_15670, f3_15671, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
}
if (truthy(({ const Value t26329 = whole3_15669; !truthy(t26329) ? t26329 : element(lit6_15598, 1.0); }))) {
{
const Value t26330 = listOf(element(lit6_15598, 1.0)); Value lx2_15688 = element(t26330, 0.0); Value ly2_15689 = element(t26330, 1.0); Value a__15690 = element(t26330, 2.0); Value c2_15691 = element(t26330, 4.0); Value X02_15692 = element(get(d_15570, NM(503), SITE(17385)), 0.0); Value X12_15693 = element(get(d_15570, NM(503), SITE(17386)), 1.0); double x__15694 = (num(add(X02_15692, X12_15693)) / 2.0); double y__15695 = (num(add(topL_15594, footL_15595)) / 2.0); double h__15696 = ({ double t26331 = ((std::fabs(num(lx2_15688)) * (num(X12_15693) - num(X02_15692))) / 2.0); (t26331 + ((std::fabs(num(ly2_15689)) * (num(topL_15594) - num(footL_15595))) / 2.0)); }); Value g2_15697 = ({ const Value t26332 = ctx_15563; ({ const Value t26333[] = {Value((x__15694 + (num(lx2_15688) * h__15696))), Value((y__15695 + (num(ly2_15689) * h__15696))), Value((x__15694 - (num(lx2_15688) * h__15696))), Value((y__15695 - (num(ly2_15689) * h__15696)))}; invoke(t26332, NM(265), SITE(17387), t26333, uint32_t(4)); }); }); Value n3_15698 = ({ const Value t26336 = ({ const Value t26334 = c2_15691; ({ const Value t26335[] = {regex(TX(1444), "gi")}; invoke(t26334, NM(1045), SITE(17388), t26335, uint32_t(1)); }); }); ({ const Value t26337[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26336, NM(16), SITE(17389), t26337, uint32_t(1)); }); });
for (Walk t26338(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t26338.next();) { const Value t26339 = listOf(t26338.now()); Value t_15700 = element(t26339, 0.0); Value v2_15701 = element(t26339, 1.0);
(void)({ const Value t26340 = g2_15697; ({ const Value t26341[] = {t_15700, glue({TX(85), n3_15698, TX(1), Value(({ double t26342 = (num(v2_15701) * num(a__15690)); (t26342 * (0.35 + (0.65 * num(lum2_15584)))); })), TX(21)})}; invoke(t26340, NM(43), SITE(17390), t26341, uint32_t(2)); }); });
}
(void)({ const Value t26343 = base10_15591; set(ctx_15563, NM(45), t26343, SITE(17391)); t26343; });
(void)({ const Value t26344 = g2_15697; set(ctx_15563, NM(25), t26344, SITE(17392)); t26344; });
(void)({ const Value t26345 = ctx_15563; ({ const Value t26346[] = {q2_15668}; invoke(t26345, NM(161), SITE(17393), t26346, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_15669) || !truthy(lv_15576)) || (f3_15671 >= 1.0))) {
return undefined;
}
(void)({ const Value t26347 = ctx_15563; invoke(t26347, NM(31), SITE(17394), nullptr, uint32_t(0)); });
(void)({ const Value t26348 = ctx_15563; ({ const Value t26349[] = {q2_15668}; invoke(t26348, NM(290), SITE(17395), t26349, uint32_t(1)); }); });
double N8_15672 = (equal(lv_15576, Value(2.0)) ? 12.0 : 3.0); Value g_15673 = ({ const Value t26350 = ctx_15563; ({ const Value t26351[] = {Value(0.0), topL_15594, Value(0.0), Value((truthy(get(d_15570, NM(271), SITE(17397))) ? (num(topL_15594) - ((num(topL_15594) - num(footL_15595)) * 0.5)) : (num(get(d_15570, NM(428), SITE(17396))) * 0.54)))}; invoke(t26350, NM(265), SITE(17398), t26351, uint32_t(4)); }); }); double v_15674 = (({ double t26353 = ({ double t26352 = (truthy(get(P14_15580, NM(1107), SITE(17400))) ? 0.16 : (truthy(get(o_15568, NM(1034), SITE(17399))) ? 0.46 : 0.26)); (t26352 * (less(lum2_15584, Value(0.2), 0) ? 0.7 : 1.0)); }); (t26353 * (truthy(get(d_15570, NM(271), SITE(17401))) ? 0.5 : 1.0)); }) / N8_15672);
(void)({ const Value t26354 = g_15673; ({ const Value t26355[] = {Value(0.0), glue({TX(85), rgb10_15601, TX(1), Value(v_15674), TX(21)})}; invoke(t26354, NM(43), SITE(17402), t26355, uint32_t(2)); }); });
(void)({ const Value t26356 = g_15673; ({ const Value t26357[] = {Value(0.6), glue({TX(85), rgb10_15601, TX(1), Value((v_15674 * 0.7)), TX(21)})}; invoke(t26356, NM(43), SITE(17403), t26357, uint32_t(2)); }); });
(void)({ const Value t26358 = g_15673; ({ const Value t26359[] = {Value(1.0), TX(1494)}; invoke(t26358, NM(43), SITE(17404), t26359, uint32_t(2)); }); });
(void)({ const Value t26360 = g_15673; set(ctx_15563, NM(158), t26360, SITE(17405)); t26360; });
(void)({ const double t26361 = (num(base10_15591) * (1.0 - f3_15671)); set(ctx_15563, NM(45), Value(t26361), SITE(17406)); t26361; });
{ double e_15702 = 1.0;
for (; (e_15702 <= N8_15672); (e_15702 = (e_15702 + 1.0))) {
{
(void)({ const double t26364 = (({ double t26363 = (truthy(get(d_15570, NM(271), SITE(17407))) ? 7.0 : 18.0); (t26363 * e_15702); }) / N8_15672); set(ctx_15563, NM(162), Value(t26364), SITE(17408)); t26364; });
(void)({ const Value t26365 = ctx_15563; ({ const Value t26366[] = {q2_15668}; invoke(t26365, NM(163), SITE(17409), t26366, uint32_t(1)); }); });
}
} }
if (truthy(get(d_15570, NM(271), SITE(17410)))) {
{
(void)({ const Value t26367 = ctx_15563; invoke(t26367, NM(38), SITE(17411), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15675 = ({ const Value t26368[] = {i_15564}; call(G.lowOf_1324, undefined, t26368, uint32_t(1)); }); double M7_15676 = (equal(lv_15576, Value(2.0)) ? 8.0 : 3.0); Value b_15677 = ({ const Value t26369 = ctx_15563; ({ const Value t26370[] = {Value(0.0), add(Y_15675, Value(((num(get(d_15570, NM(428), SITE(17412))) - num(Y_15675)) * 0.5))), Value(0.0), Y_15675}; invoke(t26369, NM(265), SITE(17413), t26370, uint32_t(4)); }); });
(void)({ const Value t26371 = b_15677; ({ const Value t26372[] = {Value(0.0), TX(1495)}; invoke(t26371, NM(43), SITE(17414), t26372, uint32_t(2)); }); });
(void)({ const Value t26373 = b_15677; ({ const Value t26374[] = {Value(0.6), glue({TX(251), Value((0.5 / M7_15676)), TX(21)})}; invoke(t26373, NM(43), SITE(17415), t26374, uint32_t(2)); }); });
(void)({ const Value t26375 = b_15677; ({ const Value t26376[] = {Value(1.0), glue({TX(251), Value((0.9 / M7_15676)), TX(21)})}; invoke(t26375, NM(43), SITE(17416), t26376, uint32_t(2)); }); });
(void)({ const Value t26377 = b_15677; set(ctx_15563, NM(158), t26377, SITE(17417)); t26377; });
{ double e_15703 = 1.0;
for (; (e_15703 <= M7_15676); (e_15703 = (e_15703 + 1.0))) {
{
(void)({ const double t26379 = ((15.0 * e_15703) / M7_15676); set(ctx_15563, NM(162), Value(t26379), SITE(17418)); t26379; });
(void)({ const Value t26380 = ctx_15563; ({ const Value t26381[] = {q2_15668}; invoke(t26380, NM(163), SITE(17419), t26381, uint32_t(1)); }); });
}
} }
(void)({ const Value t26382 = ctx_15563; invoke(t26382, NM(38), SITE(17420), nullptr, uint32_t(0)); });
return undefined;
}
// strong 53152
double f1874(Value p_17765) { 
return (0.36 + (0.64 * num(p_17765)));
}
// some2 53219
Value f1881(Value f3_17819, bool uniform_17742, Value Q2_17733, Value M7_17734) { 
return (uniform_17742 ? ({ const Value t30791[] = {element(Q2_17733, 0.0)}; call(f3_17819, undefined, t30791, uint32_t(1)); }) : ({ const Value t30792 = Q2_17733; ({ const Value t30793[] = {Value(function(w1882, "", 2, {M7_17734, f3_17819}, 2))}; invoke(t30792, NM(55), SITE(20026), t30793, uint32_t(1)); }); }));
}
// step4 56522
double f2046(double i_19451, Value l_19432) { 
return Jmin(5.0, std::ceil(((num(element(l_19432, (i_19451 + 3.0))) - 28.0) / 4.4)));
}
// stroll2 57419
Value f2099(Value q2_19870, Value reach7_19871, Value speed_19872, Value look7_19873, Value pet2_19874, Value friend_19875, Box* time_18588, Box* folk3_18777, Box* animal_18779, Box* note2_18677, Box* c2_18573, Box* PX_18609, Value box10_18574, Box* right_18608, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* PY_18610, Value world_18575, Box* land_18591, Box* tone3_18672, Box* L3_18630, Box* line8_18668, Box* airy2_18670, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* lives_18773, Box* herd_18781, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 
double T5_19876 = ((num(reach7_19871) * 2.0) / num(speed_19872)); double u_19877 = Jmod(num(({ double t36313 = (num(time_18588->v) / T5_19876); add(Value(t36313), ({ const Value t36311 = q2_19870; ({ const Value t36312[] = {Value(1.0)}; invoke(t36311, NM(126), SITE(23288), t36312, uint32_t(1)); }); })); })), 2.0); double go4_19878 = ((u_19877 < 1.0) ? u_19877 : (2.0 - u_19877)); double dir_19879 = ((u_19877 < 1.0) ? 1.0 : (-1.0)); Value X13_19880 = ({ Value t36314 = get(q2_19870, NM(77), SITE(23289)); add(t36314, Value((((go4_19878 - 0.5) * 2.0) * num(reach7_19871)))); }); double walk5_19881 = ({ double t36315 = ((((go4_19878 * num(reach7_19871)) * 2.0) / 0.72) * M_PI); (t36315 * (truthy(get(look7_19873, NM(135), SITE(23291))) ? (1.0 / num(get(look7_19873, NM(135), SITE(23290)))) : 1.0)); });
(void)({ Value t36317 = get(q2_19870, NM(108), SITE(23292)); f2097(X13_19880, t36317, ({ Obj* t36316 = object(5); copyInto(t36316, look7_19873); t36316->put(NM(111), Value(walk5_19881)); t36316->put(NM(114), Value(dir_19879)); t36316->put(NM(921), pet2_19874); t36316->put(NM(49), add(Value(700000.0), get(q2_19870, NM(110), SITE(23293)))); Value{t36316}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if (truthy(friend_19875)) {
(void)({ double t36319 = (num(X13_19880) - (dir_19879 * 1.1)); Value t36320 = get(q2_19870, NM(108), SITE(23294)); f2097(Value(t36319), t36320, ({ Obj* t36318 = object(5); copyInto(t36318, friend_19875); t36318->put(NM(111), Value((walk5_19881 + 1.0))); t36318->put(NM(114), Value(dir_19879)); t36318->put(NM(135), Value(0.97)); t36318->put(NM(49), add(Value(800000.0), get(q2_19870, NM(110), SITE(23295)))); Value{t36318}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
if (truthy(pet2_19874)) {
(void)({ Value t36324 = add(X13_19880, Value((dir_19879 * 1.5))); Value t36325 = get(q2_19870, NM(108), SITE(23296)); f2100(pet2_19874, t36324, t36325, made(SHAPE(399), {Value(dir_19879), Value((walk5_19881 * 1.8)), ({ Value t36323 = listed({TX(1817), TX(1818), TX(1819)}); element(t36323, double(i32((num(({ const Value t36321 = q2_19870; ({ const Value t36322[] = {Value(6.0)}; invoke(t36321, NM(126), SITE(23297), t36322, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_18588->v) * 5.0))}), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
return undefined;
}
Value w2099(const Call& c) { (void)c; Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18574 = c.fn->held_()[6]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_18576 = c.fn->held_()[20]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2099(c[0], c[1], c[2], c[3], c[4], c[5], time_18588, folk3_18777, animal_18779, note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// banks2 57781
Value f2115(Box* FARS2_18702, Box* f3_18594, Box* dz_18586, Value world_18575, Box* white2_18624, Box* near13_18715, Box* blocked_18721, Value bridges_18716, Box* stop2_18719, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* X02_18707, Box* X12_18708, Box* tunnels_18717, Box* stations_18718, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
Value z_20005 = add(FARS2_18702->v, Value(0.75)); double m3_20007 = (num(f3_18594->v) / num(add(z_20005, dz_18586->v)));
double step4_20010 = 1.5; Value up6_20011 = ({ const Value t36648[] = {get(L3_18630->v, NM(78), SITE(23486)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36649 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23487))))); (t36649 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23488))))); }))}; call(G.mixc2_1629, undefined, t36648, uint32_t(3)); }); Value low9_20012 = ({ const Value t36650[] = {up6_20011, ({ const Value t36651[] = {get(L3_18630->v, NM(78), SITE(23489)), get(L3_18630->v, NM(13), SITE(23490)), Value(0.5)}; call(G.mixc2_1629, undefined, t36651, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1629, undefined, t36650, uint32_t(3)); });
Box* l_20013 = box(Value(array()));

{ double X_20035 = (std::floor((num(X02_18707->v) / step4_20010)) * step4_20010);
for (; ({ double t36653 = X_20035; less(Value(t36653), add(X12_18708->v, Value(step4_20010)), 2); }); (void)(X_20035 = (X_20035 + step4_20010))) {
{
if (f2118(X_20035, near13_18715, blocked_18721, bridges_18716, stop2_18719, tunnels_18717, stations_18718)) {
(void)({ const Value t36654 = l_20013->v; ({ const Value t36655[] = {listed({Value(X_20035), Value(Jmax(0.06, f2117(X_20035, world_18575, white2_18624)))})}; invoke(t36654, NM(2), SITE(23491), t36655, uint32_t(1)); }); });
} else {
(void)f2122(l_20013, c2_18573, PX_18609, PY_18610, world_18575, low9_20012, up6_20011, m3_20007, z_20005, L3_18630, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
} }
(void)f2122(l_20013, c2_18573, PX_18609, PY_18610, world_18575, low9_20012, up6_20011, m3_20007, z_20005, L3_18630, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
return undefined;
}
// course 58904
Value f2212(double u_20677, Value col_20678, double al_20679, double w2_20680, Box* c2_18573, Value XS_20667, Value world_18575, Value q2_20504, Value A4_20654, Value B13_20655, Box* PX_18609, double z_20521, Box* PY_18610, double m3_20522, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t38492 = c2_18573->v; invoke(t38492, NM(159), SITE(24568), nullptr, uint32_t(0)); });
bool on13_20681 = false;
for (Walk t38493(XS_20667); t38493.next();) { Value X_20682 = t38493.now();
{
if ((f2210(X_20682, world_18575, q2_20504, A4_20654, B13_20655) > (u_20677 + 0.07))) {
{
(void)({ const Value t38494 = c2_18573->v; const Value t38495 = element(t38494, (on13_20681 ? TX(102) : TX(103))); ({ Arr* t38496 = array(1); spread(t38496, f2211(X_20682, Value(u_20677), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38496r = call(t38495, t38494, t38496->a, uint32_t(t38496->n)); keep(t38496); t38496r; }); });
(void)(on13_20681 = true);
}
} else {
(void)(on13_20681 = false);
}
}
}
(void)({ Value t38499 = c2_18573->v; ({ const Value t38498 = ({ const Value t38497[] = {col_20678, Value(al_20679)}; call(G.css2_1628, undefined, t38497, uint32_t(2)); }); set(t38499, NM(158), t38498, SITE(24569)); t38498; }); });
(void)({ const double t38500 = w2_20680; set(c2_18573->v, NM(162), Value(t38500), SITE(24570)); t38500; });
(void)({ const Value t38501 = c2_18573->v; invoke(t38501, NM(163), SITE(24571), nullptr, uint32_t(0)); });
return undefined;
}
// PX 55011
Value f2216(Value X_20714, Value z_20715, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { 
return add(carX_18604->v, Value(({ double t38511 = ((num(X_20714) - num(s2_18596->v)) * num(f3_18594->v)); (t38511 / num(add(z_20715, dz_18586->v))); })));
}
Value w2216(const Call& c) { (void)c; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2216(c[0], c[1], carX_18604, s2_18596, f3_18594, dz_18586)); }
// function 69300
Value w2591(const Call& c) { (void)c;   const Value K_22861 = c.fn->held_()[0];  Value X_22888 = c[0]; 
return listed({Value((num(X_22888) - num(get(K_22861, NM(77), SITE(27284))))), Value(({ double t42706 = f2589(X_22888, K_22861); (t42706 + f2587(X_22888, K_22861)); }))});
}
// function 72722
Value w2696(const Call& c) { (void)c;   const Value K_23632 = c.fn->held_()[0]; const Value X_23638 = c.fn->held_()[1]; const Value i_23636 = c.fn->held_()[2];   
{ double j_23685 = 0.0;
for (; (j_23685 < 4.0); (j_23685 = (j_23685 + 1.0))) {
(void)({ const Value t44340 = K_23632; ({ const Value t44341[] = {({ Value t44342 = add(X_23638, Value(2.0)); add(t44342, Value((j_23685 * 1.5))); }), Value(59.4), ({ Obj* t44343 = object(4); copyInto(t44343, ({ const Value t44344 = K_23632; ({ const Value t44345[] = {Value(double(i32(num(add(i_23636, Value(j_23685)))) & i32(1023.0)))}; invoke(t44344, NM(353), SITE(28273), t44345, uint32_t(1)); }); })); t44343->put(NM(113), (truthy(double(i32(j_23685) & i32(1.0))) ? TX(866) : TX(61))); t44343->put(NM(538), TX(928)); t44343->put(NM(114), Value((truthy(double(i32(j_23685) & i32(1.0))) ? (-1.0) : 1.0))); Value{t44343}; })}; invoke(t44340, NM(125), SITE(28274), t44341, uint32_t(3)); }); });
} }
return undefined;
}
// function 75802
Value w2811(const Call& c) { (void)c;   const double w_24670 = num(c.fn->held_()[0]);  Value __24686 = c[0]; Value e_24687 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24687) * (w_24670 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_24687) * (w_24670 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 83368
Value w2920(const Call& c) { (void)c;   const Value dim12_25755 = c.fn->held_()[0]; const Value c2_25754 = c.fn->held_()[1];  Value p_25758 = c[0]; Value v_25759 = c[1]; Value t48690 = c[2]; if (t48690.undef()) t48690 = Value(true); Value s2_25760 = t48690; 
(void)({ const Value t48692 = ({ const Value t48691[] = {v_25759}; call(dim12_25755, undefined, t48691, uint32_t(1)); }); set(c2_25754, NM(25), t48692, SITE(30771)); t48692; });
(void)({ const Value t48693 = c2_25754; ({ const Value t48694[] = {p_25758}; invoke(t48693, NM(161), SITE(30772), t48694, uint32_t(1)); }); });
if (truthy(s2_25760)) {
(void)({ const Value t48695 = c2_25754; ({ const Value t48696[] = {p_25758}; invoke(t48695, NM(163), SITE(30773), t48696, uint32_t(1)); }); });
}
return undefined;
}
// kiosk 88804
Value w3036(const Call& c) { (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]); const Value kiosk2_26698 = c.fn->held_()[3];  Value k_26730 = c[0]; 
return ({ const Value t50978 = U2_26692; ({ const Value t50979[] = {TX(2110), Value(X_26694), Value(z_26695), Value(3.0), Value(3.0), k_26730, kiosk2_26698}; invoke(t50978, NM(936), SITE(32059), t50979, uint32_t(7)); }); });
}
// r 88945
Value f3046(double n3_26815, Value Q2_26800, Value z_26801, Box* i_26809) { Globals& G = *now_; 
return ({ const Value t51183[] = {get(Q2_26800, NM(106), SITE(32209)), Value((7120.0 + n3_26815)), Value(double(i32(num(z_26801)) | i32(0.0))), i_26809->v}; call(G.hash_226, undefined, t51183, uint32_t(4)); });
}
// function 90607
Value w3242(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54024[] = {Value(0.014)}; call(G.space_2790, undefined, t54024, uint32_t(1)); });
}
// canopy 92585
Value f3317(Value K_28668, Value B12_28669, Value look7_28670, Value P14_28671, Value x_28672, Value front6_28673) { Globals& G = *now_; 
Value n3_28674 = get(get(K_28668, NM(171), SITE(34822)), NM(203), SITE(34823)); const Value t55475 = K_28668; needObject(t55475); Value c2_28675 = get(t55475, NM(128), SITE(34824)); double N8_28676 = 9.0; Value arch4_28677 = ({ const Value t55476 = global(NM(154), SITE(34825)); ({ const Value t55477[] = {made(SHAPE(11), {Value(N8_28676)}), Value(function(w3318, "", 2, {Value(N8_28676), x_28672}, 2))}; invoke(t55476, NM(100), SITE(34826), t55477, uint32_t(2)); }); });
if (!truthy(front6_28673)) {
{
for (Walk t55478(listed({Value((-0.92)), Value(0.92)})); t55478.next();) { Value q2_28683 = t55478.now();
(void)f3319(q2_28683, B12_28669, x_28672, P14_28671);
}
return undefined;
}
}
for (Walk t55479(listed({Value((-1.0)), Value(1.0)})); t55479.next();) { Value q2_28684 = t55479.now();
(void)f3319(q2_28684, B12_28669, x_28672, P14_28671);
}
(void)({ const Value t55480[] = {B12_28669, P14_28671, arch4_28677, Value(0.36), Value(double(i32((num(x_28672) * 7.0)) | i32(0.0)))}; call(G.sacks_2881, undefined, t55480, uint32_t(5)); });
(void)({ const Value t55481 = B12_28669; ({ const Value t55482[] = {listed({arch4_28677}), Value(Jmax(1.4, (0.06 * num(get(B12_28669, NM(235), SITE(34827)))))), Value(1.0), ({ const Value t55483[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_28671, undefined, t55483, uint32_t(1)); })}; invoke(t55481, NM(246), SITE(34828), t55482, uint32_t(4)); }); });
if (less(n3_28674, Value(0.01), 1)) {
{
(void)({ const Value t55484 = c2_28675; invoke(t55484, NM(159), SITE(34829), nullptr, uint32_t(0)); });
(void)({ const Value t55485 = c2_28675; ({ const Value t55486[] = {({ const Value t55487 = B12_28669; ({ const Value t55488[] = {Value((num(x_28672) - 1.1))}; invoke(t55487, NM(83), SITE(34830), t55488, uint32_t(1)); }); }), ({ const Value t55489 = B12_28669; ({ const Value t55490[] = {Value(2.4), x_28672}; invoke(t55489, NM(241), SITE(34831), t55490, uint32_t(2)); }); })}; invoke(t55485, NM(166), SITE(34832), t55486, uint32_t(2)); }); });
(void)({ const Value t55491 = c2_28675; ({ const Value t55492[] = {({ const Value t55493 = B12_28669; ({ const Value t55494[] = {add(x_28672, Value(1.1))}; invoke(t55493, NM(83), SITE(34833), t55494, uint32_t(1)); }); }), ({ const Value t55495 = B12_28669; ({ const Value t55496[] = {Value(2.4), x_28672}; invoke(t55495, NM(241), SITE(34834), t55496, uint32_t(2)); }); })}; invoke(t55491, NM(165), SITE(34835), t55492, uint32_t(2)); }); });
(void)({ const Value t55499 = ({ const Value t55497 = K_28668; ({ const Value t55498[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_28674)))}; invoke(t55497, NM(233), SITE(34836), t55498, uint32_t(2)); }); }); set(c2_28675, NM(158), t55499, SITE(34837)); t55499; });
(void)({ const double t55500 = Jmax(1.4, (0.05 * num(get(B12_28669, NM(235), SITE(34838))))); set(c2_28675, NM(162), Value(t55500), SITE(34839)); t55500; });
(void)({ const Value t55501 = c2_28675; invoke(t55501, NM(163), SITE(34840), nullptr, uint32_t(0)); });
(void)({ const Value t55502[] = {K_28668, ({ const Value t55503 = B12_28669; ({ const Value t55504[] = {x_28672}; invoke(t55503, NM(83), SITE(34841), t55504, uint32_t(1)); }); }), ({ const Value t55505 = B12_28669; ({ const Value t55506[] = {Value(2.2), x_28672}; invoke(t55505, NM(241), SITE(34842), t55506, uint32_t(2)); }); }), Value((2.4 * num(get(B12_28669, NM(235), SITE(34843))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_28674)))}; call(G.glowAt_2880, undefined, t55502, uint32_t(6)); });
}
}
return undefined;
}
Value w3317(const Call& c) { (void)c;  return Value(f3317(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 95848
Value f3520(double n3_30205, Value world_30187, Box* i_30199) { Globals& G = *now_; 
return ({ const Value t58993[] = {get(world_30187, NM(106), SITE(36731)), Value((4700.0 + n3_30205)), i_30199->v}; call(G.hash_226, undefined, t58993, uint32_t(3)); });
}
// function 95974
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30314 = c[0]; 
return ({ Value t59210; t59210 = ({ const Value t59212 = ({ const Value t59211[] = {K_30310, X_30314}; call(G.lookAt2_3022, undefined, t59211, uint32_t(2)); }); if (t59212.none()) goto L59209; get(t59212, NM(91), SITE(36885)); }); L59209: t59210; });
}
// function 96516
Value w3576(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30570 = c.fn->held_()[1]; const Value P14_30573 = c.fn->held_()[2]; const Value d_30585 = c.fn->held_()[3]; const double k_30583 = num(c.fn->held_()[4]); const double y_30584 = num(c.fn->held_()[5]); const Value s2_30577 = c.fn->held_()[6];   
if (!truthy(q2_30582->v)) {
return undefined;
}
(void)({ const Value t60028[] = {K_30570, P14_30573, Value((((num(d_30585) * 4.5) * k_30583) - (0.8 * k_30583))), Value(((3.4 * k_30583) + y_30584)), Value((1.6 * k_30583)), Value((1.0 * k_30583)), ({ const Value t60029[] = {({ const Value t60030 = get(G.WORD_2962, NM(861), SITE(37252)); ({ const Value t60031[] = {Value(function(w3577, "", 1, {}, 2))}; invoke(t60030, NM(52), SITE(37253), t60031, uint32_t(1)); }); }), ({ const Value t60032[] = {s2_30577, q2_30582->v, add(d_30585, Value(2.0))}; call(G.hash_226, undefined, t60032, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t60029, uint32_t(2)); }), ({ Value t60034 = G.BAND_2952; element(t60034, ({ const Value t60033[] = {add(add(s2_30577, Value((num(q2_30582->v) * 2.0))), d_30585), Value(8.0)}; call(G.mod2_3019, undefined, t60033, uint32_t(2)); })); }), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2971, undefined, t60028, uint32_t(9)); });
if (less(q2_30582->v, Value(5.0), 0)) {
(void)({ const Value t60035[] = {K_30570, P14_30573, Value(((num(d_30585) * 2.4) * k_30583)), Value(((6.0 * k_30583) + y_30584)), Value((0.7 * k_30583)), Value((0.9 * k_30583)), TX(2)}; call(G.chochin_2978, undefined, t60035, uint32_t(7)); });
}
return undefined;
}
// r 97004
Value f3616(double n3_30952, Value s2_30945) { Globals& G = *now_; 
return ({ const Value t61194[] = {s2_30945, Value(n3_30952), Value(85.0)}; call(G.hash_226, undefined, t61194, uint32_t(3)); });
}
// function 100997
Value w3672(const Call& c) { (void)c;   const double sun_31398 = num(c.fn->held_()[0]); Box* e_31394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_31395 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_31370 = c.fn->held_()[3];  Value v_31401 = c[0]; 
return Value(({ double t62028 = (num(v_31401) * sun_31398); (t62028 * (0.94 + (0.12 * num(({ Value t62027 = add(Value(30.0), e_31394->v); f3669(t62027, i_31395->v, seed2_31370); }))))); }));
}
// vapour 101254
Value f3692(Value A3_31569, Value st4_31570, Value light4_31571) { Globals& G = *now_; 
Value l_31572 = Value(array()); Value e_31573 = get(A3_31569, NM(805), SITE(38362)); Value s2_31574 = get(st4_31570, NM(77), SITE(38363)); Value time_31575 = ({ const Value t62255 = get(st4_31570, NM(123), SITE(38364)); truthy(t62255) ? t62255 : Value(0.0); });
for (Walk t62256(({ const Value t62257 = get(get(A3_31569, NM(1668), SITE(38365)), NM(197), SITE(38366)); invoke(t62257, NM(1296), SITE(38367), nullptr, uint32_t(0)); })); t62256.next();) { Value q2_31582 = t62256.now();
if ((({ Value t62258 = get(q2_31582, NM(77), SITE(38368)); less(t62258, Value((num(s2_31574) - 130.0)), 1); }) && ({ Value t62259 = get(q2_31582, NM(77), SITE(38369)); less(t62259, add(s2_31574, Value(1500.0)), 0); }))) {
{
for (Walk t62260(get(q2_31582, NM(440), SITE(38370))); t62260.next();) { Value i_31583 = t62260.now();
if (truthy(({ Value t62262; t62262 = ({ const Value t62263 = i_31583; if (t62263.none()) goto L62261; get(t62263, NM(1669), SITE(38371)); }); L62261: t62262; }))) {
for (Walk t62264(get(i_31583, NM(1669), SITE(38372))); t62264.next();) { Value p_31584 = t62264.now();
{
double x_31585 = ({ Value t62266 = ({ Value t62265 = element(p_31584, 0.0); add(t62265, get(q2_31582, NM(7), SITE(38373))); }); (num(t62266) - num(element(e_31573, 0.0))); }); double z_31586 = ({ Value t62268 = ({ Value t62267 = element(p_31584, 2.0); add(t62267, get(q2_31582, NM(108), SITE(38374))); }); (num(t62268) - num(element(e_31573, 2.0))); }); double d_31587 = Jhypot(x_31585, z_31586);
Value far7_31588 = ({ const Value t62269[] = {p_31584}; call(G.FAR7_3219, undefined, t62269, uint32_t(1)); });
if ((less(Value(d_31587), far7_31588, 0) && ({ double t62271 = ({ double t62270 = (x_31585 * num(element(get(A3_31569, NM(1670), SITE(38375)), 0.0))); (t62270 + (z_31586 * num(element(get(A3_31569, NM(1670), SITE(38376)), 2.0)))); }); (t62271 > (-num(element(p_31584, 7.0)))); }))) {
(void)({ const Value t62272 = l_31572; ({ const Value t62273[] = {listed({Value((d_31587 / num(far7_31588))), Value(x_31585), Value(({ Value t62275 = ({ Value t62274 = element(p_31584, 1.0); add(t62274, get(q2_31582, NM(8), SITE(38377))); }); (num(t62275) - num(element(e_31573, 1.0))); })), Value(z_31586), p_31584, get(i_31583, NM(204), SITE(38378)), Value(d_31587)})}; invoke(t62272, NM(2), SITE(38379), t62273, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t62276 = 0.0; set(A3_31569, NM(1671), Value(t62276), SITE(38380)); t62276; });
if (!truthy(lengthOf(l_31572, SITE(38381)))) {
return undefined;
}
(void)({ const Value t62277 = l_31572; ({ const Value t62278[] = {Value(function(w3693, "", 2, {}, 2))}; invoke(t62277, NM(67), SITE(38382), t62278, uint32_t(1)); }); });
double n3_31576 = 0.0; double k_31577 = 0.0;
{ for (; (({ double t62280 = k_31577; less(Value(t62280), lengthOf(l_31572, SITE(38383)), 0); }) && ({ double t62281 = n3_31576; (t62281 < G.MOST10_3218); })); (k_31577 = (k_31577 + 1.0))) {
(void)(n3_31576 = ({ double t62282 = n3_31576; (t62282 + (less(element(element(l_31572, k_31577), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t62283 = k_31577; set(l_31572, NM(54), Value(t62283), SITE(38384)); t62283; });
Value g_31578 = get(get(A3_31569, NM(312), SITE(38385)), NM(236), SITE(38386)); Value X_31579 = get(A3_31569, NM(1471), SITE(38387)); Value b_31580 = ({ const Value t62285 = A3_31569; Value t62284 = get(t62285, NM(1672), SITE(38388)); if (!truthy(t62284)) { t62284 = ({ const Value t62286[] = {Value(((9.0 * 6.0) * (G.MOST10_3218 + 8.0)))}; construct(global(NM(510), SITE(38390)), t62286, uint32_t(1)); }); set(t62285, NM(1672), t62284, SITE(38389)); } t62284; });
double j_31581 = 0.0;
{ Value i_31591 = lengthOf(l_31572, SITE(38391));
for (; truthy(({ const double t62288 = num(i_31591); i_31591 = Value((t62288 - 1.0)); t62288; })); ) {
{
const Value t62289 = listOf(element(l_31572, i_31591)); Value part_31592 = element(t62289, 0.0); Value x_31593 = element(t62289, 1.0); Value y_31594 = element(t62289, 2.0); Value z_31595 = element(t62289, 3.0); Value p_31596 = element(t62289, 4.0); Value lit6_31597 = element(t62289, 5.0); Value d_31598 = element(t62289, 6.0); double N8_31599 = (less(d_31598, Value(90.0), 0) ? 8.0 : 5.0); double dx_31600 = ({ Value t62290 = element(p_31596, 3.0); (num(t62290) - num(element(p_31596, 0.0))); }); double dy_31601 = ({ Value t62291 = element(p_31596, 4.0); (num(t62291) - num(element(p_31596, 1.0))); }); double dz_31602 = ({ Value t62292 = element(p_31596, 5.0); (num(t62292) - num(element(p_31596, 2.0))); }); double long5_31603 = Jhypot({dx_31600, dy_31601, dz_31602}); double seed2_31604 = std::fabs(Jround(({ double t62293 = (num(element(p_31596, 0.0)) * 7.0); (t62293 + (num(element(p_31596, 2.0)) * 13.0)); }))); double rate_31605 = ((1.1 + (0.5 * num(({ const Value t62294[] = {Value(seed2_31604), Value(1.0)}; call(G.hash_226, undefined, t62294, uint32_t(2)); })))) / Jmax(2.2, long5_31603)); double near13_31606 = (1.0 - num(({ const Value t62295[] = {part_31592, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t62295, uint32_t(3)); }))); Value was_31607 = (truthy(({ const Value t62298 = lit6_31597; !truthy(t62298) ? t62298 : Value(less(element(lit6_31597, 0.0), Value(0.0), 3)); })) ? ({ const Value t62296 = light4_31571; ({ const Value t62297[] = {Value(function(w3694, "", 2, {lit6_31597}, 2))}; invoke(t62296, NM(16), SITE(38392), t62297, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_31610 = 0.0;
for (; (o_31610 < N8_31599); (o_31610 = (o_31610 + 1.0))) {
{
double u_31611 = Jmod(num(({ double t62304 = ({ double t62302 = (num(time_31575) * rate_31605); (t62302 + (({ double t62301 = o_31610; (t62301 + (0.5 * num(({ const Value t62300[] = {Value(seed2_31604), Value(2.0), Value(o_31610)}; call(G.hash_226, undefined, t62300, uint32_t(3)); })))); }) / N8_31599)); }); add(Value(t62304), ({ const Value t62303[] = {Value(seed2_31604), Value(3.0)}; call(G.hash_226, undefined, t62303, uint32_t(2)); })); })), 1.0); Value r_31612 = ({ const Value t62305[] = {element(p_31596, 6.0), element(p_31596, 7.0), Value(Jpow(u_31611, 0.8))}; call(G.mix3_223, undefined, t62305, uint32_t(3)); }); double a2_31613 = ({ double t62310 = (({ double t62308 = ((num(({ const Value t62306[] = {Value((num(element(p_31596, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_222, undefined, t62306, uint32_t(3)); })) * Jpow((8.0 / N8_31599), 0.5)) * Jpow((1.0 - u_31611), 1.4)); (t62308 * num(({ const Value t62307[] = {Value(u_31611), Value(0.0), Value(0.14)}; call(G.ease_225, undefined, t62307, uint32_t(3)); }))); }) * near13_31606); (t62310 * num(({ const Value t62309[] = {d_31598, Value(0.8), Value(3.4)}; call(G.ease_225, undefined, t62309, uint32_t(3)); }))); });
if ((a2_31613 < 0.006)) {
continue;
}
double w_31614 = ((((0.22 * long5_31603) * u_31611) * std::sin((({ double t62311 = ((u_31611 * 4.0) + (num(time_31575) * 0.5)); (t62311 + (o_31610 * 2.4)); }) + seed2_31604))) * 0.4); Value cx_31615 = ({ Value t62312 = add(x_31593, Value((dx_31600 * Jpow(u_31611, 1.4)))); add(t62312, Value((num(element(X_31579, 0.0)) * w_31614))); }); Value cy_31616 = add(y_31594, Value((dy_31601 * u_31611))); Value cz_31617 = ({ Value t62313 = add(z_31595, Value((dz_31602 * Jpow(u_31611, 1.4)))); add(t62313, Value((num(element(X_31579, 2.0)) * w_31614))); });
for (Walk t62314(G.CORNER_3217); t62314.next();) { const Value t62315 = listOf(t62314.now()); Value U2_31618 = element(t62315, 0.0); Value V3_31619 = element(t62315, 1.0);
{
(void)({ double t62318 = ({ const double t62316 = j_31581; j_31581 = (t62316 + 1.0); t62316; }); ({ const Value t62317 = add(cx_31615, Value(((num(element(X_31579, 0.0)) * num(U2_31618)) * num(r_31612)))); put(b_31580, Value(t62318), t62317); t62317; }); });
(void)({ double t62321 = ({ const double t62319 = j_31581; j_31581 = (t62319 + 1.0); t62319; }); ({ const Value t62320 = add(cy_31616, Value((num(V3_31619) * num(r_31612)))); put(b_31580, Value(t62321), t62320); t62320; }); });
(void)({ double t62324 = ({ const double t62322 = j_31581; j_31581 = (t62322 + 1.0); t62322; }); ({ const Value t62323 = add(cz_31617, Value(((num(element(X_31579, 2.0)) * num(U2_31618)) * num(r_31612)))); put(b_31580, Value(t62324), t62323); t62323; }); });
(void)({ const Value t62326 = U2_31618; put(b_31580, Value(({ const double t62325 = j_31581; j_31581 = (t62325 + 1.0); t62325; })), t62326); t62326; });
(void)({ const Value t62328 = V3_31619; put(b_31580, Value(({ const double t62327 = j_31581; j_31581 = (t62327 + 1.0); t62327; })), t62328); t62328; });
{ double c2_31620 = 0.0;
for (; (c2_31620 < 3.0); (c2_31620 = (c2_31620 + 1.0))) {
(void)({ double t62334 = ({ const double t62332 = j_31581; j_31581 = (t62332 + 1.0); t62332; }); ({ const double t62333 = Jmin(1.2, ({ double t62331 = (num(({ Value t62330 = element(p_31596, 8.0); element(t62330, c2_31620); })) / 255.0); (t62331 * num(element(was_31607, c2_31620))); })); put(b_31580, Value(t62334), Value(t62333)); t62333; }); });
} }
(void)({ const double t62336 = a2_31613; put(b_31580, Value(({ const double t62335 = j_31581; j_31581 = (t62335 + 1.0); t62335; })), Value(t62336)); t62336; });
}
}
}
} }
}
} }
(void)({ const double t62337 = (j_31581 / 54.0); set(A3_31569, NM(1671), Value(t62337), SITE(38393)); t62337; });
if (!truthy(j_31581)) {
return undefined;
}
(void)({ const Value t62338 = g_31578; ({ const Value t62339[] = {get(g_31578, NM(1673), SITE(38394))}; invoke(t62338, NM(1674), SITE(38395), t62339, uint32_t(1)); }); });
(void)({ const Value t62340 = g_31578; ({ const Value t62341[] = {Value(false)}; invoke(t62340, NM(1675), SITE(38396), t62341, uint32_t(1)); }); });
(void)({ const Value t62342 = get(A3_31569, NM(312), SITE(38397)); ({ const Value t62343[] = {TX(2379)}; invoke(t62342, NM(599), SITE(38398), t62343, uint32_t(1)); }); });
(void)({ const Value t62344 = g_31578; ({ const Value t62345[] = {element(get(get(get(get(get(A3_31569, NM(312), SITE(38399)), NM(221), SITE(38400)), NM(857), SITE(38401)), NM(853), SITE(38402)), NM(53), SITE(38403)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62344, NM(1676), SITE(38404), t62345, uint32_t(4)); }); });
(void)({ const Value t62346 = get(A3_31569, NM(312), SITE(38405)); ({ const Value t62347[] = {TX(2379), b_31580, Value(j_31581)}; invoke(t62346, NM(790), SITE(38406), t62347, uint32_t(3)); }); });
(void)({ const Value t62348 = g_31578; ({ const Value t62349[] = {Value(true)}; invoke(t62348, NM(1675), SITE(38407), t62349, uint32_t(1)); }); });
return undefined;
}
// function 101357
Value w3707(const Call& c) { (void)c;   const Value lo_31648 = c.fn->held_()[0];  Value p2_31676 = c[0]; 
return Value((f3699(p2_31676) - 1.3));
}
// hill 101796
Value f3711(Value w_31701, Value X_31702, Value d_31703, Value h4_31704, Value side7_31705) { Globals& G = *now_; 
for (Walk t62461(({ const Value t62462[] = {w_31701, X_31702}; call(G.near9_3258, undefined, t62462, uint32_t(2)); })); t62461.next();) { Value t_31706 = t62461.now();
{
double e0_31707 = ({ double t62463 = (num(X_31702) - num(get(t_31706, NM(77), SITE(38460)))); Jmin(t62463, (num(get(t_31706, NM(75), SITE(38461))) - num(X_31702))); });
if (((((e0_31707 < (-G.REACH5_3252)) || less(d_31703, Value(300.0), 1)) || (less(d_31703, Value(0.0), 0) && (e0_31707 < 0.0))) || ((e0_31707 < 0.0) && less(d_31703, Value((num(({ const Value t62464[] = {Value(e0_31707)}; call(G.wing_3259, undefined, t62464, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_31708 = ({ const Value t62465 = w_31701; ({ const Value t62466[] = {X_31702}; invoke(t62465, NM(40), SITE(38462), t62466, uint32_t(1)); }); }); Value far7_31709 = ({ const Value t62467[] = {Value(std::fabs(num(d_31703))), Value(7.0), Value(46.0)}; call(G.ease_225, undefined, t62467, uint32_t(3)); }); double n3_31710 = (({ double t62468 = (num(X_31702) - num(get(t_31706, NM(77), SITE(38463)))); (t62468 < (num(get(t_31706, NM(75), SITE(38464))) - num(X_31702))); }) ? 0.0 : 5.0); double e_31711 = (e0_31707 + (num(far7_31709) * ({ double t62471 = (9.0 * num(({ const Value t62469[] = {get(w_31701, NM(106), SITE(38465)), add(Value((1180.0 + n3_31710)), side7_31705), Value((num(d_31703) / 34.0))}; call(G.noise_227, undefined, t62469, uint32_t(3)); }))); (t62471 + (3.0 * num(({ const Value t62470[] = {get(w_31701, NM(106), SITE(38466)), add(Value((1190.0 + n3_31710)), side7_31705), Value((num(d_31703) / 9.0))}; call(G.noise_227, undefined, t62470, uint32_t(3)); })))); }))); double most_31712 = Jmin(64.0, (14.0 + (0.16 * ({ Value t62472 = get(t_31706, NM(75), SITE(38467)); (num(t62472) - num(get(t_31706, NM(77), SITE(38468)))); }))));
double y_31713 = ((e_31711 >= 0.0) ? ({ double t62480 = (G.TOP5_3251 + (most_31712 * (1.0 - std::exp((((-e_31711) * 0.72) / most_31712))))); (t62480 + ({ Value t62479 = ({ const Value t62473[] = {Value(e_31711), Value(4.0), Value(40.0)}; call(G.ease_225, undefined, t62473, uint32_t(3)); }); (num(t62479) * ({ double t62478 = (4.0 * num(({ const Value t62474[] = {get(w_31701, NM(106), SITE(38469)), add(Value(1200.0), side7_31705), Value(({ double t62475 = (num(X_31702) / 47.0); (t62475 + (num(d_31703) / 60.0)); }))}; call(G.noise_227, undefined, t62474, uint32_t(3)); }))); (t62478 + (1.3 * num(({ const Value t62476[] = {get(w_31701, NM(106), SITE(38470)), Value(1203.0), Value(({ double t62477 = (num(X_31702) / 15.0); (t62477 + (num(d_31703) / 11.0)); }))}; call(G.noise_227, undefined, t62476, uint32_t(3)); })))); })); })); }) : ({ double t62481 = G.TOP5_3251; (t62481 * Jpow(Jmax(0.0, (1.0 + (e_31711 / G.RUN2_3250))), 1.12)); }));
if ((y_31713 <= 0.0)) {
continue;
}
Value up6_31714 = ({ const Value t62482[] = {add(H6_31708, Value(y_31713)), Value(({ Value t62483 = h4_31704; Jmin(num(t62483), num(add(H6_31708, Value(y_31713)))); })), ({ const Value t62484[] = {Value(std::fabs(num(d_31703))), Value(60.0), Value(250.0)}; call(G.ease_225, undefined, t62484, uint32_t(3)); })}; call(G.mix3_223, undefined, t62482, uint32_t(3)); });
(void)(h4_31704 = Value((((e_31711 >= 0.0) && (e0_31707 >= 0.0)) ? Jmax(num(up6_31714), num(({ const Value t62485[] = {up6_31714, h4_31704, ({ const Value t62486[] = {Value(std::fabs(num(d_31703))), Value(60.0), Value(250.0)}; call(G.ease_225, undefined, t62486, uint32_t(3)); })}; call(G.mix3_223, undefined, t62485, uint32_t(3)); }))) : ({ Value t62489 = h4_31704; Jmax(num(t62489), num(({ const Value t62487[] = {h4_31704, up6_31714, ({ const Value t62488[] = {Value(y_31713), Value(0.0), Value(2.4)}; call(G.ease_225, undefined, t62488, uint32_t(3)); })}; call(G.mix3_223, undefined, t62487, uint32_t(3)); }))); }))));
}
}
return h4_31704;
}
// bend3 102394
double f3786(Value z_32394, double turn5_32387) { Globals& G = *now_; 
return (less(z_32394, Value(60.0), 1) ? (((turn5_32387 * 9.0) * std::sin((std::log(num(z_32394)) * 3.4))) * num(({ const Value t63543[] = {z_32394, Value(60.0), Value(140.0)}; call(G.ease_225, undefined, t63543, uint32_t(3)); }))) : 0.0);
}
// on_ 105100
Value f3892(Value l_33088, Value w_32935) { 
return ({ const Value t64522 = l_33088; ({ const Value t64523[] = {Value(function(w3893, "", 1, {w_32935}, 2))}; invoke(t64522, NM(16), SITE(39399), t64523, uint32_t(1)); }); });
}
// solid3 107038
bool f3922(Value q2_33408) { 
return ((((!truthy(get(q2_33408, NM(851), SITE(39890))) && !truthy(get(q2_33408, NM(1274), SITE(39891)))) && less(get(q2_33408, NM(4), SITE(39892)), Value(1.7), 3)) && less(get(q2_33408, NM(161), SITE(39893)), Value(0.42), 1)) && (less(get(q2_33408, NM(182), SITE(39894)), Value(1.5), 3) || ((less(get(q2_33408, NM(182), SITE(39895)), Value(0.6), 1) && less(get(q2_33408, NM(4), SITE(39896)), Value(5.0), 1)) && ({ Value t65280 = get(q2_33408, NM(13), SITE(39897)); less(t65280, Value((1.03 * num(get(q2_33408, NM(450), SITE(39898))))), 1); }))));
}
// function 107296
Value w3944(const Call& c) { (void)c;   const Value l_33503 = c.fn->held_()[0];  Value i_33518 = c[0]; 
return Value(equal(get(element(l_33503, i_33518), NM(56), SITE(40249)), TX(2416)));
}
// function 107533
Value w3959(const Call& c) { (void)c;     Value q2_33583 = c[0]; 
return element(q2_33583, 0.0);
}
// spread2 107855
Value f4048(Value free4_33982, Value T4_33983) { 
{ bool go4_34019 = true;
for (; go4_34019; ) {
{
(void)(go4_34019 = false);
for (Walk t66372(free4_33982); t66372.next();) { Value p_34020 = t66372.now();
if (truthy(({ const bool t66377 = !truthy(get(p_34020, NM(1215), SITE(40986))); !t66377 ? Value(t66377) : ({ const Value t66375 = ({ const Value t66373 = T4_33983; ({ const Value t66374[] = {p_34020}; invoke(t66373, NM(176), SITE(40987), t66374, uint32_t(1)); }); }); ({ const Value t66376[] = {Value(function(w4049, "", 1, {p_34020}, 2))}; invoke(t66375, NM(55), SITE(40988), t66376, uint32_t(1)); }); }); }))) {
(void)({ const bool t66378 = (go4_34019 = true); set(p_34020, NM(1215), Value(t66378), SITE(40989)); t66378; });
}
}
}
} }
return undefined;
}
// function 108018
Value w4064(const Call& c) { (void)c;   Box* b_34104 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_34105 = num(c.fn->held_()[1]); const double low9_34101 = num(c.fn->held_()[2]);  Value s2_34156 = c[0]; 
return Value(((((({ Value t66550 = get(s2_34156, NM(96), SITE(41097)); less(t66550, add(b_34104->v, Value(1.0)), 0); }) && (mid5_34105 > (num(get(s2_34156, NM(222), SITE(41098))) - 0.9))) && less(Value(mid5_34105), add(get(s2_34156, NM(223), SITE(41099)), Value(0.9)), 0)) && less(get(s2_34156, NM(224), SITE(41100)), Value((low9_34101 + 2.0)), 0)) && !equal(get(s2_34156, NM(1714), SITE(41101)), TX(2414))));
}
// deep4 108211
double f4090(Value s2_34319, Value off3_34287, Value sg_34291, Value sc_34283, Value M7_34292, Value cols_34293, Value out10_34285) { 
double v_34320 = 1000000000.0;
for (Walk t66760(listed({get(s2_34319, NM(222), SITE(41289)), Value((num(({ Value t66761 = get(s2_34319, NM(222), SITE(41290)); add(t66761, get(s2_34319, NM(223), SITE(41291))); })) / 2.0)), get(s2_34319, NM(223), SITE(41292))})); t66760.next();) { Value x_34321 = t66760.now();
for (Walk t66762(listed({get(s2_34319, NM(96), SITE(41293)), ({ Value t66763 = get(s2_34319, NM(96), SITE(41294)); add(t66763, Value((num(get(s2_34319, NM(862), SITE(41295))) / 2.0))); }), ({ Value t66764 = get(s2_34319, NM(96), SITE(41296)); add(t66764, get(s2_34319, NM(862), SITE(41297))); })})); t66762.next();) { Value b_34322 = t66762.now();
{
Value p_34323 = f4086(x_34321, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); double o_34324 = std::fabs(num(({ Value t66766 = ({ const Value t66765[] = {p_34323}; call(off3_34287, undefined, t66765, uint32_t(1)); }); add(t66766, Value((num(sg_34291) * num(b_34322)))); }))); Value e_34325 = (less(sg_34291, Value(0.0), 0) ? get(p_34323, NM(1665), SITE(41298)) : get(p_34323, NM(1666), SITE(41299)));
(void)(v_34320 = ({ double t66769 = v_34320; Jmin(t66769, num((less(Value(o_34324), add(e_34325, Value(0.3)), 0) ? get(p_34323, NM(200), SITE(41300)) : ({ const Value t66767 = sc_34283; ({ const Value t66768[] = {p_34323, sg_34291, Value(o_34324), Value((num(M7_34292) - (num(sg_34291) * num(x_34321))))}; invoke(t66767, NM(1166), SITE(41301), t66768, uint32_t(4)); }); })))); }));
}
}
}
return v_34320;
}
// lamp8 108404
Value f4117(Value px3_34480, Value py2_34481, Value lit6_34482, Value c2_34483, double k_34484, Value x_34463, double r_34470) { Globals& G = *now_; if (missing(k_34484)) k_34484 = 1.0; 
if (truthy(lit6_34482)) {
{
Value g_34485 = ({ const Value t67000 = x_34463; ({ const Value t67001[] = {px3_34480, py2_34481, Value(0.0), px3_34480, py2_34481, Value(((r_34470 * 2.1) * k_34484))}; invoke(t67000, NM(42), SITE(41505), t67001, uint32_t(6)); }); });
(void)({ const Value t67002 = g_34485; ({ const Value t67003[] = {Value(0.0), add(c2_34483, TX(2432))}; invoke(t67002, NM(43), SITE(41506), t67003, uint32_t(2)); }); });
(void)({ const Value t67004 = g_34485; ({ const Value t67005[] = {Value(1.0), add(c2_34483, TX(2433))}; invoke(t67004, NM(43), SITE(41507), t67005, uint32_t(2)); }); });
(void)({ const Value t67006 = g_34485; set(x_34463, NM(25), t67006, SITE(41508)); t67006; });
(void)({ const Value t67007 = x_34463; invoke(t67007, NM(159), SITE(41509), nullptr, uint32_t(0)); });
(void)({ const Value t67008 = x_34463; ({ const Value t67009[] = {px3_34480, py2_34481, Value(((r_34470 * 2.1) * k_34484)), Value(0.0), Value(G.TAU55_3447)}; invoke(t67008, NM(175), SITE(41510), t67009, uint32_t(5)); }); });
(void)({ const Value t67010 = x_34463; invoke(t67010, NM(161), SITE(41511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67011 = x_34463; invoke(t67011, NM(159), SITE(41512), nullptr, uint32_t(0)); });
(void)({ const Value t67012 = x_34463; ({ const Value t67013[] = {px3_34480, py2_34481, Value((r_34470 * k_34484)), Value(0.0), Value(G.TAU55_3447)}; invoke(t67012, NM(175), SITE(41513), t67013, uint32_t(5)); }); });
(void)({ const Value t67014 = (truthy(lit6_34482) ? c2_34483 : TX(249)); set(x_34463, NM(25), t67014, SITE(41514)); t67014; });
(void)({ const Value t67015 = x_34463; invoke(t67015, NM(161), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67016 = (truthy(lit6_34482) ? TX(1357) : TX(2434)); set(x_34463, NM(158), t67016, SITE(41516)); t67016; });
(void)({ const double t67017 = (truthy(lit6_34482) ? 0.8 : 1.1); set(x_34463, NM(162), Value(t67017), SITE(41517)); t67017; });
(void)({ const Value t67018 = x_34463; invoke(t67018, NM(163), SITE(41518), nullptr, uint32_t(0)); });
return undefined;
}
// own8 109401
bool f4190(Value X_34890, double a2_34767, Value b_34768) { 
return (less(X_34890, Value(a2_34767), 3) && less(X_34890, b_34768, 0));
}
// s2 110009
Value f4247(double k_35308, double y_35309, Value e_35302, Value dx_35304, double r_35306, Value dz_35305) { 
return listed({({ Value t68696 = element(e_35302, 0.0); add(t68696, Value(((num(dx_35304) * k_35308) * r_35306))); }), add(element(e_35302, 1.0), Value(y_35309)), ({ Value t68697 = element(e_35302, 2.0); add(t68697, Value(((num(dz_35305) * k_35308) * r_35306))); })});
}
// lev 110276
Value f4300(Value p_35632, Value sc_35568) { Globals& G = *now_; 
return add(({ const Value t69138[] = {sc_35568, get(p_35632, NM(77), SITE(42843))}; call(G.levelOf_3562, undefined, t69138, uint32_t(2)); }), Value(0.02));
}
// function 112755
Value w4327(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35764 = c.fn->held_()[0]; const double k_35767 = num(c.fn->held_()[1]);  Value e_35771 = c[0]; Value j_35772 = c[1]; 
return ({ const Value t69229[] = {e_35771, element(get(r_35764, NM(115), SITE(42892)), j_35772), Value(k_35767)}; call(G.mix3_223, undefined, t69229, uint32_t(3)); });
}
// function 112980
Value w4367(const Call& c) { (void)c;   const Value n3_36025 = c.fn->held_()[0]; const Value K_36003 = c.fn->held_()[1]; const double back5_36005 = num(c.fn->held_()[2]);  Value w_36026 = c[0]; 
return made(SHAPE(643), {Value(((num(({ Value t69557 = (truthy(n3_36025) ? element(get(element(get(K_36003, NM(531), SITE(43100)), 0.0), NM(436), SITE(43101)), 0.0) : Value(0.0)); add(t69557, element(w_36026, 0.0)); })) * 100.0) - back5_36005)), Value((num(element(w_36026, 1.0)) * 100.0))});
}
// function 113280
Value w4419(const Call& c) { (void)c;   const Value P05_36285 = c.fn->held_()[0];  Value a2_36296 = c[0]; Value i_36297 = c[1]; 
return Value(std::fabs((num(a2_36296) - num(element(P05_36285, i_36297)))));
}
// uR 113308
Value f4421(Value x_36317, Value y_36318, Value r_36319, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return listed({Value((((tw_36116 / 2.0) + (num(x_36317) * kE_36118)) / S37_36106)), Value((({ double t70641 = (((sideY_36115 + (num(r_36319) * th2_36117)) + th2_36117) - 2.0); (t70641 - (num(y_36318) * kE_36118)); }) / TT_36108))});
}
// roofglass 118880
Value f4618(Value P14_37391) { Globals& G = *now_; 
Value d_37392 = TX(2568);
(void)({ const Value t72269 = P14_37391; ({ const Value t72270[] = {d_37392, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t72269, NM(181), SITE(44402), t72270, uint32_t(2)); }); });
(void)({ const Value t72271 = P14_37391; ({ const Value t72272[] = {d_37392, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t72271, NM(236), SITE(44403), t72272, uint32_t(4)); }); });
for (Walk t72273(listed({Value(0.0), Value(40.0), Value(80.0)})); t72273.next();) { Value x_37393 = t72273.now();
(void)({ const Value t72274 = P14_37391; ({ const Value t72275[] = {glue({TX(1643), Value((num(x_37393) * 1.2)), TX(2569), ({ const Value t72276[] = {Value((num(x_37393) * 0.95))}; call(G.N4_3625, undefined, t72276, uint32_t(1)); }), TX(2570)}), Value(2.4), TX(1355), Value(1.0)}; invoke(t72274, NM(1805), SITE(44404), t72275, uint32_t(4)); }); });
}
return undefined;
}
// h4 132151
Value f4659(double e_37608, Value w_37589, Value side7_37606, Box* i_37602) { Globals& G = *now_; 
return ({ const Value t72609[] = {get(w_37589, NM(106), SITE(44616)), Value(((7900.0 + e_37608) + (less(side7_37606, Value(0.0), 1) ? 40.0 : 0.0))), i_37602->v}; call(G.hash_226, undefined, t72609, uint32_t(3)); });
}
// stride2 137659
Value f4707(Value p_37966, Value amp_37967, Value run9_37968, Value o_37969) { Globals& G = *now_; 
double L3_37970 = ((truthy(run9_37968) ? G.RUNLONG_4232 : G.LONG6_4231) * num(amp_37967));
(void)({ const Value t73321 = (truthy(run9_37968) ? Value((0.855 - (0.03 * std::cos(({ double t73318 = ((num(p_37966) - 0.14) * 2.0); (t73318 * G.TAU62_4201); }))))) : ({ const Value t73319[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t73320 = ((num(p_37966) - 0.3) * 2.0); (t73320 * G.TAU62_4201); }))))), Value(Jmin(1.0, num(amp_37967)))}; call(G.mix13_4207, undefined, t73319, uint32_t(3)); })); put(o_37969, Value(0.0), t73321); t73321; });
{ double s2_37971 = 0.0;
for (; (s2_37971 < 2.0); (s2_37971 = (s2_37971 + 1.0))) {
{
Value c2_37972 = add(p_37966, Value((s2_37971 * 0.5))); double b_37973 = (3.0 + (s2_37971 * 3.0));
(void)f4705(c2_37972, Value(L3_37970), amp_37967, run9_37968);
(void)({ const Value t73323 = element(G._f_4243, 0.0); put(o_37969, Value(b_37973), t73323); t73323; });
(void)({ const Value t73324 = element(G._f_4243, 1.0); put(o_37969, Value((b_37973 + 1.0)), t73324); t73324; });
(void)({ const Value t73325 = element(G._f_4243, 2.0); put(o_37969, Value((b_37973 + 2.0)), t73325); t73325; });
double w_37974 = std::cos(({ Value t73326 = add(c2_37972, Value(0.53)); (num(t73326) * G.TAU62_4201); })); double ua_37975 = ({ double t73327 = (truthy(run9_37968) ? (5.0 + (34.0 * w_37974)) : ((-4.0) + ((17.0 * w_37974) * num(amp_37967)))); (t73327 * G.D5_4202); }); double el2_37976 = ({ double t73328 = (truthy(run9_37968) ? (88.0 + (14.0 * w_37974)) : (20.0 + ((11.0 * w_37974) * num(amp_37967)))); (t73328 * G.D5_4202); }); double h4_37977 = (9.0 + (s2_37971 * 2.0));
(void)({ const double t73330 = ({ double t73329 = (G.UA_4225 * std::sin(ua_37975)); (t73329 + (G.FA_4226 * std::sin((ua_37975 + el2_37976)))); }); put(o_37969, Value(h4_37977), Value(t73330)); t73330; });
(void)({ const double t73332 = ({ double t73331 = ((-G.UA_4225) * std::cos(ua_37975)); (t73331 - (G.FA_4226 * std::cos((ua_37975 + el2_37976)))); }); put(o_37969, Value((h4_37977 + 1.0)), Value(t73332)); t73332; });
}
} }
(void)({ const double t73334 = ({ double t73333 = (truthy(run9_37968) ? 12.0 : 2.5); (t73333 * G.D5_4202); }); put(o_37969, Value(1.0), Value(t73334)); t73334; });
(void)({ const double t73335 = 0.0; put(o_37969, Value(2.0), Value(t73335)); t73335; });
return undefined;
}
Value w4707(const Call& c) { (void)c;  return Value(f4707(c[0], c[1], c[2], c[3])); }
// function 140922
Value w4735(const Call& c) { (void)c;     Value v_38231 = c[0]; 
return Value((num(v_38231) * 0.86));
}
// function 145962
Value w4788(const Call& c) { (void)c;   const Value was_38472 = c.fn->held_()[0];  Value q3_38479 = c[0]; 
return Value(({ Value t74425 = get(q3_38479, NM(1506), SITE(45794)); !equal(t74425, ({ Value t74423; t74423 = ({ const Value t74424 = was_38472; if (t74424.none()) goto L74422; get(t74424, NM(1506), SITE(45795)); }); L74422: t74423; })); }));
}
// standing 152645
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2];  Value s2_39123 = c[0]; Value o_39124 = c[1]; 
return ({ const Value t75817[] = {f4951(s2_39123, n3_38984, D9_38983), o_39124}; call(G.standing2_6762, undefined, t75817, uint32_t(2)); });
}
// phood 153271
Value w5020(const Call& c) { (void)c;      
return TX(3090);
}
// eventInfo 154602
Value f5078(Value s2_39525, Value key7_39526) { Globals& G = *now_; 
const Value t77091 = listOf(({ const Value t77089 = key7_39526; ({ const Value t77090[] = {TX(115)}; invoke(t77089, NM(20), SITE(48301), t77090, uint32_t(1)); }); })); Value k_39527 = element(t77091, 0.0); Value x_39528 = element(t77091, 1.0); Value q2_39529 = made(SHAPE(786), {key7_39526, k_39527});
if (equal(k_39527, TX(3228))) {
return ({ Obj* t77092 = object(8); copyInto(t77092, q2_39529); t77092->put(NM(64), (equal(x_39528, TX(3235)) ? TX(3233) : TX(3234))); t77092->put(NM(263), TX(2962)); t77092->put(NM(2018), Value(G.FRIDAY_4662)); t77092->put(NM(1337), Value(2.0)); t77092->put(NM(2091), Value(6.0)); t77092->put(NM(962), Value(0.0)); t77092->put(NM(37), (equal(x_39528, TX(3235)) ? TX(3236) : TX(3237))); Value{t77092}; });
}
if (equal(k_39527, TX(528))) {
{
Value c2_39530 = element(G.CLASSES_4651, x_39528);
return ({ Obj* t77093 = object(15); copyInto(t77093, q2_39529); t77093->put(NM(2058), x_39528); t77093->put(NM(64), glue({TX(3238), Value((num(get(s2_39525, NM(1901), SITE(48302))) / 2.0)), TX(2680), get(c2_39530, NM(64), SITE(48303))})); t77093->put(NM(263), TX(2961)); t77093->put(NM(2018), get(c2_39530, NM(2018), SITE(48304))); t77093->put(NM(2092), get(c2_39530, NM(2092), SITE(48305))); t77093->put(NM(2019), get(c2_39530, NM(2019), SITE(48306))); t77093->put(NM(1337), Value(2.0)); t77093->put(NM(2091), Value(1.0)); t77093->put(NM(962), Value(4.0)); t77093->put(NM(2053), Value(true)); t77093->put(NM(1054), get(c2_39530, NM(1054), SITE(48307))); t77093->put(NM(624), get(c2_39530, NM(624), SITE(48308))); t77093->put(NM(635), get(c2_39530, NM(635), SITE(48309))); t77093->put(NM(37), glue({TX(3239), (less(get(c2_39530, NM(1054), SITE(48311)), Value(8.0), 0) ? TX(2) : add(({ const Value t77094[] = {get(c2_39530, NM(1054), SITE(48310))}; call(G.sec5_4606, undefined, t77094, uint32_t(1)); }), TX(3240))), (less(get(c2_39530, NM(624), SITE(48314)), Value(25.0), 0) ? add(({ Value t77096 = add((less(get(c2_39530, NM(1054), SITE(48312)), Value(8.0), 0) ? TX(17) : TX(3241)), TX(3242)); add(t77096, ({ const Value t77095[] = {get(c2_39530, NM(624), SITE(48313))}; call(G.sec5_4606, undefined, t77095, uint32_t(1)); })); }), TX(2683)) : TX(2)), TX(2801)})); Value{t77093}; });
}
}
if (equal(k_39527, TX(3165))) {
{
Value g_39531 = element(G.GROUPS2_4653, x_39528);
return ({ Obj* t77097 = object(13); copyInto(t77097, q2_39529); t77097->put(NM(2093), x_39528); t77097->put(NM(64), glue({TX(3243), get(g_39531, NM(64), SITE(48315))})); t77097->put(NM(263), TX(2961)); t77097->put(NM(2018), get(g_39531, NM(2018), SITE(48316))); t77097->put(NM(2019), get(g_39531, NM(2019), SITE(48317))); t77097->put(NM(1337), Value(2.0)); t77097->put(NM(2091), Value(1.0)); t77097->put(NM(962), Value(3.0)); t77097->put(NM(1391), get(g_39531, NM(1391), SITE(48318))); t77097->put(NM(1738), Value(true)); t77097->put(NM(635), get(g_39531, NM(635), SITE(48319))); t77097->put(NM(37), (equal(x_39528, TX(3250)) ? TX(3244) : glue({TX(3245), (equal(x_39528, TX(2578)) ? TX(3246) : TX(3247)), TX(3248), ({ const Value t77098[] = {Value((num(({ const Value t77099 = global(NM(14), SITE(48320)); ({ Arr* t77100 = array(1); spread(t77100, ({ const Value t77101 = get(g_39531, NM(1391), SITE(48321)); ({ const Value t77102[] = {Value(function(w5079, "", 1, {}, 2))}; invoke(t77101, NM(16), SITE(48322), t77102, uint32_t(1)); }); })); const Value t77100r = invoke(t77099, NM(287), SITE(48323), t77100->a, uint32_t(t77100->n)); keep(t77100); t77100r; }); })) * 0.985))}; call(G.sec5_4606, undefined, t77098, uint32_t(1)); }), TX(3249)}))); Value{t77097}; });
}
}
if (equal(k_39527, TX(192))) {
return ({ Obj* t77103 = object(15); copyInto(t77103, q2_39529); t77103->put(NM(56), TX(3026)); t77103->put(NM(1746), TX(192)); t77103->put(NM(364), TX(2409)); t77103->put(NM(64), element(get(G.SAY2_3312, NM(2094), SITE(48324)), 0.0)); t77103->put(NM(263), TX(2962)); t77103->put(NM(2018), Value(40.0)); t77103->put(NM(2019), listed({Value(500.0), Value(180.0), Value(70.0)})); t77103->put(NM(1337), Value(5.0)); t77103->put(NM(2091), Value(0.0)); t77103->put(NM(962), Value(3.0)); t77103->put(NM(2053), Value(true)); t77103->put(NM(1324), Value(true)); t77103->put(NM(635), Value(2.0)); t77103->put(NM(37), TX(3251)); Value{t77103}; });
}
if (equal(k_39527, TX(3227))) {
return ({ Obj* t77104 = object(13); copyInto(t77104, q2_39529); t77104->put(NM(56), TX(3026)); t77104->put(NM(64), TX(3252)); t77104->put(NM(263), TX(2961)); t77104->put(NM(2018), Value(25.0)); t77104->put(NM(2019), listed({Value(200.0), Value(50.0), Value(0.0)})); t77104->put(NM(1337), Value(0.0)); t77104->put(NM(2091), Value(1.0)); t77104->put(NM(962), Value(2.0)); t77104->put(NM(2053), Value(true)); t77104->put(NM(857), Value(true)); t77104->put(NM(635), Value(3.0)); t77104->put(NM(37), TX(3253)); Value{t77104}; });
}
if (equal(k_39527, TX(3026))) {
return ({ Obj* t77105 = object(12); copyInto(t77105, q2_39529); t77105->put(NM(64), TX(3254)); t77105->put(NM(263), TX(2961)); t77105->put(NM(2018), Value(50.0)); t77105->put(NM(2019), listed({Value(1000.0), Value(350.0), Value(140.0)})); t77105->put(NM(1337), Value(0.0)); t77105->put(NM(2091), Value(0.0)); t77105->put(NM(962), Value(3.0)); t77105->put(NM(2053), Value(true)); t77105->put(NM(1324), Value(true)); t77105->put(NM(635), Value(5.0)); t77105->put(NM(37), TX(3255)); Value{t77105}; });
}
if (truthy(({ const bool t77106 = equal(k_39527, TX(3256)); !t77106 ? Value(t77106) : x_39528; }))) {
return ({ Obj* t77107 = object(14); copyInto(t77107, q2_39529); t77107->put(NM(64), TX(3257)); t77107->put(NM(263), TX(2961)); t77107->put(NM(2018), Value(600.0)); t77107->put(NM(2092), Value(150.0)); t77107->put(NM(2019), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t77107->put(NM(1337), Value(2.0)); t77107->put(NM(2091), Value(1.0)); t77107->put(NM(962), Value(6.0)); t77107->put(NM(2053), Value(true)); t77107->put(NM(1435), Value(0.62)); t77107->put(NM(635), Value(25.0)); t77107->put(NM(2095), Value(200.0)); t77107->put(NM(37), TX(3258)); Value{t77107}; });
}
if (equal(k_39527, TX(3256))) {
return ({ Obj* t77108 = object(14); copyInto(t77108, q2_39529); t77108->put(NM(64), TX(3259)); t77108->put(NM(263), TX(2961)); t77108->put(NM(2018), Value(250.0)); t77108->put(NM(2092), Value(75.0)); t77108->put(NM(2019), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t77108->put(NM(1337), Value(2.0)); t77108->put(NM(2091), Value(1.0)); t77108->put(NM(962), Value(5.0)); t77108->put(NM(2053), Value(true)); t77108->put(NM(1435), Value(0.8)); t77108->put(NM(635), Value(12.0)); t77108->put(NM(2095), Value(120.0)); t77108->put(NM(37), TX(3260)); Value{t77108}; });
}
if (equal(k_39527, TX(2448))) {
{
Value w_39533 = (equal(x_39528, TX(182)) ? G.VILLAGE_4750 : ({ Value t77110; t77110 = ({ const Value t77111 = element(G.LAND_4749, x_39528); if (t77111.none()) goto L77109; get(t77111, NM(1448), SITE(48325)); }); L77109: t77110; }));
return ({ const Value t77125 = w_39533; !truthy(t77125) ? t77125 : ({ Obj* t77112 = object(18); copyInto(t77112, q2_39529); t77112->put(NM(56), TX(3256)); t77112->put(NM(1448), ({ const Value t77113 = get(w_39533, NM(78), SITE(48326)); truthy(t77113) ? t77113 : x_39528; })); t77112->put(NM(1746), ({ const Value t77114 = get(w_39533, NM(1746), SITE(48327)); truthy(t77114) ? t77114 : TX(2); })); t77112->put(NM(364), ({ const Value t77115 = get(w_39533, NM(364), SITE(48328)); truthy(t77115) ? t77115 : TX(2); })); t77112->put(NM(64), get(w_39533, NM(64), SITE(48329))); t77112->put(NM(263), TX(2961)); t77112->put(NM(2018), get(w_39533, NM(2018), SITE(48330))); t77112->put(NM(2019), ({ const Value t77117 = ({ Arr* t77116 = array(2); spread(t77116, get(w_39533, NM(2019), SITE(48331))); t77116->push(Value(0.0)); Value{t77116}; }); ({ const Value t77118[] = {Value(0.0), Value(5.0)}; invoke(t77117, NM(211), SITE(48332), t77118, uint32_t(2)); }); })); t77112->put(NM(1337), get(w_39533, NM(1337), SITE(48333))); t77112->put(NM(2091), Value(1.0)); t77112->put(NM(962), Value(4.0)); t77112->put(NM(2053), Value(true)); t77112->put(NM(1435), Value(0.95)); t77112->put(NM(635), Value(8.0)); t77112->put(NM(1501), get(w_39533, NM(1501), SITE(48334))); t77112->put(NM(2095), ({ const Value t77119[] = {Value((80.0 + (num(get(w_39533, NM(1501), SITE(48335))) * 0.45)))}; call(G.round52_4605, undefined, t77119, uint32_t(1)); })); t77112->put(NM(37), glue({get(w_39533, NM(37), SITE(48336)), TX(197), (truthy(get(w_39533, NM(78), SITE(48345))) ? glue({TX(3261), get(w_39533, NM(1501), SITE(48337)), TX(1834)}) : (equal(x_39528, G.here_4776) ? glue({get(w_39533, NM(1501), SITE(48338)), TX(3262)}) : (truthy(({ const Value t77124 = ({ const Value t77120 = listed({TX(35), TX(42)}); ({ const Value t77121[] = {x_39528}; invoke(t77120, NM(277), SITE(48343), t77121, uint32_t(1)); }); }); !truthy(t77124) ? t77124 : ({ const Value t77122 = listed({TX(35), TX(42)}); ({ const Value t77123[] = {G.here_4776}; invoke(t77122, NM(277), SITE(48344), t77123, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4749, x_39528), NM(64), SITE(48339)), TX(2680), get(w_39533, NM(1501), SITE(48340)), TX(3262)}) : glue({get(element(G.LAND_4749, x_39528), NM(64), SITE(48341)), TX(3263), get(w_39533, NM(1501), SITE(48342)), TX(1834)})))), TX(2801)})); Value{t77112}; }); });
}
}
if (equal(k_39527, TX(3226))) {
return ({ Obj* t77126 = object(9); copyInto(t77126, q2_39529); t77126->put(NM(64), TX(3264)); t77126->put(NM(263), TX(2961)); t77126->put(NM(2018), Value(150.0)); t77126->put(NM(1337), Value(num(x_39528))); t77126->put(NM(2091), Value(0.0)); t77126->put(NM(962), Value(0.0)); t77126->put(NM(1450), Value(2.0)); t77126->put(NM(37), glue({TX(3265), ({ Value t77127 = listed({TX(2), TX(2), TX(2), TX(3266), TX(3267)}); element(t77127, num(x_39528)); }), TX(3268)})); Value{t77126}; });
}
if (equal(k_39527, TX(3172))) {
return ({ Obj* t77128 = object(12); copyInto(t77128, q2_39529); t77128->put(NM(64), (truthy(({ const Value t77134 = ({ const Value t77129 = G.GROUPC_4819; ({ const Value t77130[] = {Value(num(x_39528))}; invoke(t77129, NM(277), SITE(48346), t77130, uint32_t(1)); }); }); !truthy(t77134) ? t77134 : ({ const Value t77131 = G.GROUPC_4819; ({ const Value t77132[] = {({ const Value t77133[] = {Value(num(x_39528))}; call(G.foeOf_4820, undefined, t77133, uint32_t(1)); })}; invoke(t77131, NM(277), SITE(48347), t77132, uint32_t(1)); }); }); })) ? TX(3269) : TX(3270))); t77128->put(NM(263), TX(2961)); t77128->put(NM(2018), Value(0.0)); t77128->put(NM(1337), Value(2.0)); t77128->put(NM(2091), Value(1.0)); t77128->put(NM(962), Value(1.0)); t77128->put(NM(1738), Value(true)); t77128->put(NM(910), Value(num(x_39528))); t77128->put(NM(2019), listed({Value(2000.0), Value(1000.0)})); t77128->put(NM(635), Value(8.0)); t77128->put(NM(37), glue({TX(3271), ({ const Value t77135[] = {Value(num(x_39528))}; call(G.carName_4621, undefined, t77135, uint32_t(1)); }), TX(3272), ({ const Value t77136[] = {({ const Value t77137[] = {Value(num(x_39528))}; call(G.foeOf_4820, undefined, t77137, uint32_t(1)); })}; call(G.carName_4621, undefined, t77136, uint32_t(1)); }), TX(3273)})); Value{t77128}; });
}
if (equal(k_39527, TX(3229))) {
{
Value g_39534 = ({ Value t77138 = get(s2_39525, NM(1935), SITE(48348)); element(t77138, num(x_39528)); });
if (!truthy(g_39534)) {
return null;
}
return ({ Obj* t77139 = object(10); copyInto(t77139, q2_39529); t77139->put(NM(64), glue({TX(3274), get(({ Value t77140 = G.RIVALS_4668; element(t77140, get(g_39534, NM(1757), SITE(48349))); }), NM(115), SITE(48350))})); t77139->put(NM(263), TX(2962)); t77139->put(NM(2018), Value(0.0)); t77139->put(NM(1337), get(g_39534, NM(1337), SITE(48351))); t77139->put(NM(2091), Value(0.0)); t77139->put(NM(962), Value(1.0)); t77139->put(NM(236), g_39534); t77139->put(NM(1738), Value(true)); t77139->put(NM(37), (truthy(get(g_39534, NM(808), SITE(48353))) ? TX(3275) : glue({({ const Value t77141[] = {get(g_39534, NM(2067), SITE(48352))}; call(G.money_4604, undefined, t77141, uint32_t(1)); }), TX(3276)}))); Value{t77139}; });
}
}
return null;
}
// function 155288
Value w5140(const Call& c) { (void)c;     Value x_39777 = c[0]; 
return ({ const Value t78377 = regex(TX(3502), ""); ({ const Value t78378[] = {x_39777}; invoke(t78377, NM(210), SITE(49694), t78378, uint32_t(1)); }); });
}
// seasonEnd 155423
Value f5155(Value s2_39834) { Globals& G = *now_; 
Value o_39835 = made(SHAPE(818), {get(s2_39834, NM(395), SITE(49874)), Value(array()), get(s2_39834, NM(1949), SITE(49875)), Value(array())});
for (Walk t78567(({ const Value t78568 = global(NM(50), SITE(49876)); ({ const Value t78569[] = {G.CLASSES_4651}; invoke(t78568, NM(442), SITE(49877), t78569, uint32_t(1)); }); })); t78567.next();) { Value c2_39837 = t78567.now();
{
Value l_39838 = f4997(s2_39834, c2_39837); Value k_39839 = ({ const Value t78570 = l_39838; ({ const Value t78571[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t78570, NM(500), SITE(49878), t78571, uint32_t(1)); }); });
if ((less(k_39839, Value(0.0), 3) && less(get(element(l_39838, k_39839), NM(2031), SITE(49879)), Value(16.0), 1))) {
{
(void)({ const Value t78572 = get(o_39835, NM(2152), SITE(49880)); ({ const Value t78573[] = {made(SHAPE(819), {c2_39837, lengthOf(({ const Value t78577 = ({ const Value t78574 = global(NM(50), SITE(49881)); ({ const Value t78575[] = {({ const Value t78576 = get(element(get(s2_39834, NM(2031), SITE(49882)), c2_39837), NM(2059), SITE(49883)); truthy(t78576) ? t78576 : Value(object()); })}; invoke(t78574, NM(1296), SITE(49884), t78575, uint32_t(1)); }); }); ({ const Value t78578[] = {global(NM(501), SITE(49885))}; invoke(t78577, NM(52), SITE(49886), t78578, uint32_t(1)); }); }), SITE(49887)), add(k_39839, Value(1.0)), get(element(l_39838, k_39839), NM(2031), SITE(49888)), get(element(l_39838, 0.0), NM(64), SITE(49889))})}; invoke(t78572, NM(2), SITE(49890), t78573, uint32_t(1)); }); });
if (equal(k_39839, Value(0.0))) {
{
(void)({ const Value t78579 = get(o_39835, NM(1939), SITE(49891)); ({ const Value t78580[] = {c2_39837}; invoke(t78579, NM(2), SITE(49892), t78580, uint32_t(1)); }); });
(void)({ const Value t78581 = get(s2_39834, NM(2037), SITE(49893)); ({ const Value t78582[] = {made(SHAPE(820), {get(s2_39834, NM(395), SITE(49894)), c2_39837})}; invoke(t78581, NM(2), SITE(49895), t78582, uint32_t(1)); }); });
if (!equal(c2_39837, TX(3581))) {
(void)({ Value t78586 = ({ const Value t78584 = get(s2_39834, NM(1926), SITE(49899)); Value t78583 = get(t78584, NM(635), SITE(49897)); if (!truthy(t78583)) { t78583 = Value(object()); set(t78584, NM(635), t78583, SITE(49898)); } t78583; }); ({ const Value t78585 = get(s2_39834, NM(395), SITE(49896)); put(t78586, c2_39837, t78585); t78585; }); });
}
(void)({ const Value t78587[] = {s2_39834, Value(10.0)}; call(G.known2_4685, undefined, t78587, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4652, k_39839))) {
(void)({ const Value t78591 = ({ Value t78590 = ({ const Value t78588 = get(o_39835, NM(2154), SITE(49900)); truthy(t78588) ? t78588 : Value(0.0); }); add(t78590, f4982(s2_39834, Value(({ Value t78589 = get(element(G.CLASSES_4651, c2_39837), NM(1939), SITE(49901)); (num(t78589) * num(element(G.FUND_4652, k_39839))); })), TX(3022), Value(false))); }); set(o_39835, NM(2154), t78591, SITE(49902)); t78591; });
}
}
}
}
}
(void)({ const Value t78595 = ({ const Value t78594 = ({ const Value t78592 = get(o_39835, NM(1939), SITE(49903)); ({ const Value t78593[] = {TX(3581)}; invoke(t78592, NM(277), SITE(49904), t78593, uint32_t(1)); }); }); !truthy(t78594) ? t78594 : Value(!truthy(get(get(s2_39834, NM(1926), SITE(49905)), NM(1801), SITE(49906)))); }); set(o_39835, NM(2155), t78595, SITE(49907)); t78595; });
if (truthy(get(o_39835, NM(2155), SITE(49908)))) {
(void)({ Value t78597 = get(s2_39834, NM(1926), SITE(49910)); ({ const Value t78596 = get(s2_39834, NM(395), SITE(49909)); set(t78597, NM(1801), t78596, SITE(49911)); t78596; }); });
}
(void)({ const Value t78600 = (truthy(lengthOf(get(o_39835, NM(2152), SITE(49914)), SITE(49915))) ? ({ const Value t78598 = get(o_39835, NM(2152), SITE(49912)); ({ const Value t78599[] = {Value(function(w5157, "", 1, {}, 2))}; invoke(t78598, NM(16), SITE(49913), t78599, uint32_t(1)); }); }) : listed({TX(3582)})); set(o_39835, NM(246), t78600, SITE(49916)); t78600; });
Value main_39836 = ({ const Value t78601 = get(o_39835, NM(2152), SITE(49917)); ({ const Value t78602[] = {Value(function(w5158, "", 1, {}, 2))}; invoke(t78601, NM(52), SITE(49918), t78602, uint32_t(1)); }); });
for (Walk t78603((truthy(lengthOf(main_39836, SITE(49921))) ? main_39836 : ({ const Value t78604 = get(o_39835, NM(2152), SITE(49919)); ({ const Value t78605[] = {Value(0.0), Value(1.0)}; invoke(t78604, NM(211), SITE(49920), t78605, uint32_t(2)); }); }))); t78603.next();) { Value p_39843 = t78603.now();
(void)({ const Value t78606[] = {s2_39834, glue({TX(3583), (equal(get(p_39843, NM(929), SITE(49928)), Value(1.0)) ? glue({get(({ Value t78607 = G.CLASSES_4651; element(t78607, get(p_39843, NM(2058), SITE(49922))); }), NM(64), SITE(49923)), TX(3584)}) : glue({({ const Value t78608[] = {({ const Value t78609[] = {get(p_39843, NM(929), SITE(49924))}; call(G.nth_4836, undefined, t78609, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78608, uint32_t(1)); }), TX(3474), get(({ Value t78610 = G.CLASSES_4651; element(t78610, get(p_39843, NM(2058), SITE(49925))); }), NM(64), SITE(49926)), TX(2762), get(p_39843, NM(457), SITE(49927)), TX(3585)}))}), (equal(get(p_39843, NM(929), SITE(49929)), Value(1.0)) ? TX(2786) : TX(2))}; call(G.note_4681, undefined, t78606, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_39835, NM(2152), SITE(49930)), SITE(49931)))) {
(void)({ const Value t78611[] = {s2_39834, TX(3586)}; call(G.note_4681, undefined, t78611, uint32_t(2)); });
}
if (truthy(get(o_39835, NM(2155), SITE(49932)))) {
(void)({ const Value t78612[] = {s2_39834, TX(3587), TX(2786)}; call(G.note_4681, undefined, t78612, uint32_t(3)); });
}
if (f5159(s2_39834, o_39835)) {
(void)({ const Value t78613 = get(o_39835, NM(246), SITE(49933)); ({ const Value t78614[] = {glue({TX(3588), ({ const Value t78615[] = {Value(33.0)}; call(G.carName_4621, undefined, t78615, uint32_t(1)); }), TX(3589)})}; invoke(t78613, NM(2), SITE(49934), t78614, uint32_t(1)); }); });
}
(void)({ const Value t78616 = o_39835; set(s2_39834, NM(479), t78616, SITE(49935)); t78616; });
return undefined;
}
// function 155608
Value w5182(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0]; const Value q2_39904 = c.fn->held_()[1];  Value r_39908 = c[0]; 
return f5086(s2_39882, get(q2_39904, NM(193), SITE(50247)), r_39908);
}
// function 155608
Value w5184(const Call& c) { (void)c;     Value x_39910 = c[0]; 
return ({ const Value t78983 = ({ Value t78979; t78979 = ({ const Value t78980 = get(x_39910, NM(1888), SITE(50249)); if (t78980.none()) goto L78978; lengthOf(t78980, SITE(50250)); }); L78978: t78979; }); !truthy(t78983) ? t78983 : ({ const Value t78981 = regex(TX(3657), ""); ({ const Value t78982[] = {get(x_39910, NM(854), SITE(50251))}; invoke(t78981, NM(210), SITE(50252), t78982, uint32_t(1)); }); }); });
}
// wreck 156522
Value w5239(const Call& c) { Globals& G = *now_; (void)c;     Value p_40097 = c[0]; Value x_40098 = c[1]; Value y_40099 = c[2]; Value k_40100 = c[3]; const Value t79437 = listOf(c[4]); Value i_40101 = element(t79437, 0.0); Value coat3_40102 = element(t79437, 1.0); Value u_40103 = element(t79437, 2.0); Value hollow_40104 = c[5]; 
Value A3_40105 = element(G.ART_1315, i_40101); Value n3_40106 = lengthOf(get(A3_40105, NM(583), SITE(50577)), SITE(50578)); Value off3_40107 = (less(u_40103, Value(0.25), 1) ? (less(u_40103, Value(0.5), 1) ? ({ const Value t79438 = get(A3_40105, NM(583), SITE(50579)); ({ const Value t79439[] = {Value(function(w5240, "", 2, {}, 2))}; invoke(t79438, NM(16), SITE(50580), t79439, uint32_t(1)); }); }) : listed({Value((num(n3_40106) - 1.0))})) : null);
(void)({ const Value t79440 = p_40097; ({ const Value t79441[] = {i_40101, x_40098, y_40099, k_40100, made(SHAPE(836), {coat3_40102, Value(1.0), off3_40107, hollow_40104})}; invoke(t79440, NM(930), SITE(50581), t79441, uint32_t(5)); }); });
if (truthy(off3_40107)) {
for (Walk t79442(off3_40107); t79442.next();) { Value q2_40110 = t79442.now();
(void)({ const Value t79443 = p_40097; ({ const Value t79444[] = {Value((num(add(x_40098, Value((num(get(element(get(A3_40105, NM(583), SITE(50582)), q2_40110), NM(7), SITE(50583))) * num(k_40100))))) - 0.02)), y_40099, Value(0.04), Value(((num(get(element(get(A3_40105, NM(583), SITE(50584)), q2_40110), NM(8), SITE(50585))) * num(k_40100)) * 0.8)), TX(3778), Value(0.0)}; invoke(t79443, NM(126), SITE(50586), t79444, uint32_t(6)); }); });
}
}
if (less(u_40103, Value(0.75), 1)) {
(void)({ const Value t79445 = p_40097; ({ const Value t79446[] = {add(x_40098, Value((0.1 * num(k_40100)))), add(y_40099, Value((0.3 * num(k_40100)))), Value((0.5 * num(k_40100))), Value((0.5 * num(k_40100))), TX(3779), Value(0.0)}; invoke(t79445, NM(126), SITE(50587), t79446, uint32_t(6)); }); });
}
return undefined;
}
// function 156523
Value w5240(const Call& c) { (void)c;     Value __40108 = c[0]; Value q2_40109 = c[1]; 
return q2_40109;
}
// at14 156645
Value f5248(Value id_40167, Value P14_40131) { 
return element(get(P14_40131, NM(53), SITE(50667)), id_40167);
}
// function 157264
Value w5316(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40354 = c[0]; 
return f5319(p2_40354, ({ const Value t79980 = get(s2_40335, NM(1838), SITE(50953)); !t79980.none() ? t79980 : Value(0.4); }));
}
// function 158497
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40723 = truthy(c.fn->held_()[0]); const bool fresh4_40729 = truthy(c.fn->held_()[1]);  Value p2_40736 = c[0]; 
return (clu_40723 ? ({ const Value t80831[] = {p2_40736, made(SHAPE(851), {Value(fresh4_40729)})}; call(G.clutch_1518, undefined, t80831, uint32_t(2)); }) : ({ const Value t80832[] = {p2_40736}; call(G.gears_1555, undefined, t80832, uint32_t(1)); }));
}
// at 160863
Value w5593(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41243 = c.fn->held_()[0]; const Value y_41244 = c.fn->held_()[1]; const Value X_41242 = c.fn->held_()[2];  Value t_41246 = c[0]; 
Value u_41247 = ({ const Value t82543[] = {t_41246, Value(3.0), Value(4.2)}; call(G.S19_5088, undefined, t82543, uint32_t(3)); }); Value M7_41248 = listed({({ const Value t82544 = r_41243; ({ const Value t82545[] = {t_41246}; invoke(t82544, NM(53), SITE(52276), t82545, uint32_t(1)); }); }), ({ const Value t82546 = y_41244; ({ const Value t82547[] = {t_41246}; invoke(t82546, NM(53), SITE(52277), t82547, uint32_t(1)); }); })});
if (truthy(({ const Value t82548[] = {t_41246, Value(3.0), Value(4.2)}; call(G.on6_5089, undefined, t82548, uint32_t(3)); }))) {
(void)({ Value t82551 = element(M7_41248, 0.0); Value t82552 = ({ const Value t82549[] = {add(X_41242, Value(0.55)), add(X_41242, Value(0.82)), u_41247}; call(G.mix25_5083, undefined, t82549, uint32_t(3)); }); Value t82553 = ({ const Value t82550[] = {Value(0.95), Value(0.92), u_41247}; call(G.mix25_5083, undefined, t82550, uint32_t(3)); }); f5323(t82551, t82552, t82553, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82554[] = {t_41246, Value(4.2), Value(12.2)}; call(G.on6_5089, undefined, t82554, uint32_t(3)); }))) {
(void)({ Value t82555 = element(M7_41248, 0.0); Value t82556 = add(X_41242, Value(0.84)); f5323(t82555, t82556, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41246, Value(12.3), 1)) {
(void)({ const Value t82557 = TX(988); set(element(M7_41248, 1.0), NM(113), t82557, SITE(52278)); t82557; });
}
return made(SHAPE(886), {Value(1.0), M7_41248, listed({Value(function(w5594, "", 1, {X_41242}, 2))}), listed({Value(function(w5596, "", 1, {t_41246, X_41242, u_41247}, 2))})});
}
// function 161031
Value w5622(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41336 = c.fn->held_()[0]; const double t1_41331 = num(c.fn->held_()[1]); const Value G16_41328 = c.fn->held_()[2]; const Value f3_41333 = c.fn->held_()[3];  Value p_41347 = c[0]; 
double j_41348 = (0.012 * std::sin((num(t_41336) * 34.0)));
if (less(t_41336, Value(t1_41331), 1)) {
{
for (Walk t82723(listed({listed({add(get(G16_41328, NM(532), SITE(52404)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G16_41328, NM(532), SITE(52405))) - 0.1)), Value(0.015)}), listed({add(get(f3_41333, NM(7), SITE(52406)), Value(0.5)), Value(0.018)})})); t82723.next();) { const Value t82724 = listOf(t82723.now()); Value q2_41349 = element(t82724, 0.0); Value b_41350 = element(t82724, 1.0);
(void)({ const Value t82725 = p_41347; ({ const Value t82726[] = {listed({listed({q2_41349, Value(0.0)}), listed({add(q2_41349, Value(0.06)), Value(0.0)}), listed({add(q2_41349, Value(0.04)), Value((num(b_41350) * 2.0))})}), TX(1624), G.INK13_5087, Value(0.006)}; invoke(t82725, NM(221), SITE(52407), t82726, uint32_t(4)); }); });
}
(void)({ const Value t82727 = p_41347; ({ const Value t82728[] = {Value((({ Value t82729 = get(f3_41333, NM(7), SITE(52408)); (num(t82729) - num(get(f3_41333, NM(126), SITE(52409)))); }) - 0.1)), Value(0.03), Value(function(w5623, "", 1, {}, 2))}; invoke(t82727, NM(431), SITE(52410), t82728, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82730[] = {t_41336, Value(1.0), Value(12.4)}; call(G.on6_5089, undefined, t82730, uint32_t(3)); }))) {
(void)({ const Value t82731 = p_41347; ({ const Value t82732[] = {Value((num(get(G16_41328, NM(532), SITE(52411))) - 0.5)), add(get(G16_41328, NM(2181), SITE(52412)), Value(0.02)), Value(function(w5624, "", 1, {Value(j_41348)}, 2))}; invoke(t82731, NM(431), SITE(52413), t82732, uint32_t(3)); }); });
}
return undefined;
}
// function 161275
Value w5714(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41616 = c[0]; 
(void)({ const Value t83142 = p2_41616; ({ const Value t83143[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4141), G.INK13_5087, Value(0.03)}; invoke(t83142, NM(126), SITE(52725), t83143, uint32_t(7)); }); });
(void)({ const Value t83144 = p2_41616; ({ const Value t83145[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1661)}; invoke(t83144, NM(126), SITE(52726), t83145, uint32_t(5)); }); });
return undefined;
}
// function 164415
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42399 = c.fn->held_()[0]; const Value t_42411 = c.fn->held_()[1]; const Value in__42409 = c.fn->held_()[2]; const Value d_42398 = c.fn->held_()[3];  Value p_42420 = c[0]; 
return ({ const Value t84614[] = {p_42420, Value(({ double t84616 = (num(get(P14_42399, NM(128), SITE(53666))) - 0.1); (t84616 + (0.3 * num(({ const Value t84615[] = {t_42411, add(in__42409, Value(3.0)), add(in__42409, Value(3.6))}; call(G.S24_5232, undefined, t84615, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t84618 = ({ Value t84617 = listed({listed({TX(4564), TX(4565)}), listed({TX(4566), TX(4567)}), listed({TX(4568), TX(4569)})}); element(t84617, get(d_42398, NM(100), SITE(53667))); }); truthy(t84618) ? t84618 : listed({TX(4568), TX(4569)}); }), Value((-0.12))}; call(G.card_5238, undefined, t84614, uint32_t(6)); });
}
// function 164509
Value w5923(const Call& c) { (void)c;   const Value n3_42491 = c.fn->held_()[0];  Value c2_42504 = c[0]; 
return Value(!truthy(({ const Value t84800 = get(n3_42491, NM(1391), SITE(53816)); ({ const Value t84801[] = {Value(function(w5924, "", 1, {c2_42504}, 2))}; invoke(t84800, NM(55), SITE(53817), t84801, uint32_t(1)); }); })));
}
// dx 164567
double f5935(Value t_42544, double stop2_42539) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t84841[] = {Value((num(t_42544) / stop2_42539))}; call(G.clamp44_5254, undefined, t84841, uint32_t(1)); }))), 2.0));
}
// function 164722
Value w5968(const Call& c) { (void)c;   const Value c2_42666 = c.fn->held_()[0];  Value q2_42669 = c[0]; 
return Value(({ Value t85047 = get(q2_42669, NM(49), SITE(54018)); equal(t85047, ({ Value t85045; t85045 = ({ const Value t85046 = c2_42666; if (t85046.none()) goto L85044; get(t85046, NM(49), SITE(54019)); }); L85044: t85045; })); }));
}
// bust2 169006
Value f5985(Value p_42778, Value who4_42779, double a2_42780, Value b_42781, double s2_42782, Value o_42783) { Globals& G = *now_; if (missing(o_42783)) o_42783 = Value(object()); 
Value f3_42784 = ({ const Value t85319 = element(G.FACES_5456, who4_42779); truthy(t85319) ? t85319 : get(G.FACES_5456, NM(2002), SITE(54227)); }); Value t_42785 = ({ Value t85321 = ({ const Value t85320 = get(o_42783, NM(122), SITE(54228)); truthy(t85320) ? t85320 : Value(0.0); }); add(t85321, Value((num(lengthOf(who4_42779, SITE(54229))) * 1.3))); }); double breath_42786 = (0.004 * num(({ const Value t85322[] = {Value((num(t_42785) * 1.7))}; call(G.sin10_5453, undefined, t85322, uint32_t(1)); }))); Value d_42787 = ({ const Value t85323 = get(o_42783, NM(114), SITE(54230)); truthy(t85323) ? t85323 : Value(1.0); }); Value old3_42788 = ({ const Value t85324[] = {Value(((num(get(f3_42784, NM(1136), SITE(54231))) * 1.2) - 0.3))}; call(G.clamp8_1489, undefined, t85324, uint32_t(1)); }); Value fat_42789 = ({ const Value t85325 = get(f3_42784, NM(142), SITE(54232)); truthy(t85325) ? t85325 : Value(0.0); }); double W8_42790 = (truthy(get(f3_42784, NM(181), SITE(54234))) ? 0.92 : (truthy(get(f3_42784, NM(344), SITE(54233))) ? 0.94 : 1.04)); Value c2_42791 = ({ const Value t85326 = get(o_42783, NM(1021), SITE(54235)); truthy(t85326) ? t85326 : get(f3_42784, NM(1021), SITE(54236)); }); double lw_42792 = 0.0042; double sway2_42793 = ({ double t85328 = (truthy(get(o_42783, NM(523), SITE(54237))) ? 0.0 : 0.012); (t85328 * num(({ const Value t85327[] = {Value((num(t_42785) * 0.55))}; call(G.sin10_5453, undefined, t85327, uint32_t(1)); }))); });
(void)({ const Value t85329 = p_42778; ({ const Value t85330[] = {Value(a2_42780), b_42781, Value(function(w5986, "", 1, {f3_42784, c2_42791, d_42787, o_42783, Value(W8_42790), fat_42789, Value(lw_42792), Value(breath_42786), old3_42788, Value(sway2_42793)}, 2)), Value(0.0), Value((num(d_42787) * s2_42782)), Value(s2_42782)}; invoke(t85329, NM(431), SITE(54238), t85330, uint32_t(6)); }); });
return undefined;
}
// CRASH 170367
Value f5998(double held5_42841) { 
return made(SHAPE(1036), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4416), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5999, "back", 3, {Value(held5_42841)}, 2)), Value(function(w6002, "live", 3, {Value(held5_42841)}, 2)), Value(function(w6004, "over", 1, {Value(held5_42841)}, 2))});
}
// restage 173211
Value f6044() { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54904)))) {
{
if (truthy(({ Value t85984; t85984 = ({ const Value t85985 = get(G.S36_5584, NM(336), SITE(54905)); if (t85985.none()) goto L85983; get(t85985, NM(329), SITE(54906)); }); L85983: t85984; }))) {
(void)f6068(TX(4802), undefined);
}
return undefined;
}
}
(void)({ Value t85988 = G.S36_5584; ({ const double t85987 = ({ const double t85986 = 0.0; set(G.S36_5584, NM(1866), Value(t85986), SITE(54907)); t85986; }); set(t85988, NM(535), Value(t85987), SITE(54908)); t85987; }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
Value t_42986 = get(G.host3_5565, NM(939), SITE(54909)); bool dead2_42987 = less(get(t_42986, NM(1840), SITE(54910)), Value(0.0), 2);
(void)({ const Value t85989 = G.host3_5565; ({ const Value t85990[] = {TX(4803)}; invoke(t85989, NM(2318), SITE(54911), t85990, uint32_t(1)); }); });
if ((less(get(get(G.S36_5584, NM(2327), SITE(54912)), NM(2328), SITE(54913)), Value(2.0), 0) && (((less(get(t_42986, NM(1840), SITE(54914)), Value(100.0), 0) || less(get(t_42986, NM(1847), SITE(54915)), Value(100.0), 0)) || less(get(t_42986, NM(1696), SITE(54916)), Value(100.0), 0)) || less(get(t_42986, NM(1921), SITE(54917)), Value(0.0), 1)))) {
{
(void)f6024();
if ((equal(get(get(G.S36_5584, NM(2327), SITE(54918)), NM(2328), SITE(54919)), Value(0.0)) && dead2_42987)) {
(void)({ const Value t85991 = G.host3_5565; ({ const Value t85992[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85991, NM(2318), SITE(54920), t85992, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5584, NM(2327), SITE(54921)), NM(2328), SITE(54922)), Value(0.0)) && !dead2_42987) && equal(get(t_42986, NM(1756), SITE(54923)), Value(5.0))) && !less(get(t_42986, NM(1394), SITE(54924)), Value(0.0), 1))) {
(void)({ const Value t85993 = G.host3_5565; ({ const Value t85994[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85993, NM(2318), SITE(54925), t85994, uint32_t(2)); }); });
}
(void)f6033();
if (({ ({ Value t85997 = G.S36_5584; ({ const Value t85996 = add(({ const Value t85995 = get(G.S36_5584, NM(1450), SITE(54926)); truthy(t85995) ? t85995 : Value(0.0); }), Value(1.0)); set(t85997, NM(1450), t85996, SITE(54927)); t85996; }); }); ((Jmod(num(get(G.S36_5584, NM(1450), SITE(54928))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t85999; t85999 = ({ const Value t86000 = get(G.S36_5584, NM(2342), SITE(54929)); if (t86000.none()) goto L85998; get(t86000, NM(110), SITE(54930)); }); L85998: t85999; }), null) && ({ Value t86001 = get(get(G.S36_5584, NM(2342), SITE(54931)), NM(110), SITE(54932)); !equal(t86001, get(G.S36_5584, NM(110), SITE(54933))); }))) {
{
(void)({ const Value t86002 = G.pa_5566; ({ const Value t86003[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86004[] = {get(G.S36_5584, NM(110), SITE(54934))}; call(G.engineOf_90, undefined, t86004, uint32_t(1)); }))}; invoke(t86002, NM(967), SITE(54935), t86003, uint32_t(4)); }); });
(void)({ const Value t86005 = G.pa_5566; ({ const Value t86006[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86007[] = {get(get(G.S36_5584, NM(2342), SITE(54936)), NM(110), SITE(54937))}; call(G.engineOf_90, undefined, t86007, uint32_t(1)); }))}; invoke(t86005, NM(967), SITE(54938), t86006, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t86010 = Jmod(num(get(G.S36_5584, NM(1450), SITE(54939))), 2.0); !truthy(t86010) ? Value(t86010) : ({ const Value t86008 = G.pa_5566; ({ const Value t86009[] = {add(TX(4805), get(G.S36_5584, NM(110), SITE(54940)))}; invoke(t86008, NM(57), SITE(54941), t86009, uint32_t(1)); }); }); }))) {
(void)({ const Value t86011 = G.pa_5566; ({ const Value t86012[] = {Value(1.0), Value(0.4), add(TX(4805), get(G.S36_5584, NM(110), SITE(54942)))}; invoke(t86011, NM(967), SITE(54943), t86012, uint32_t(3)); }); });
} else {
(void)({ const Value t86013 = G.pa_5566; ({ const Value t86014[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86015[] = {get(G.S36_5584, NM(110), SITE(54944))}; call(G.engineOf_90, undefined, t86015, uint32_t(1)); }))}; invoke(t86013, NM(967), SITE(54945), t86014, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6044(const Call& c) { (void)c;  return Value(f6044()); }
// spray 173316
Value f6052(Value v_43015) { Globals& G = *now_; 
(void)(v_43015 = ({ const Value t86066 = v_43015; !truthy(t86066) ? t86066 : call(G.nosOn_5639, undefined, nullptr, uint32_t(0)); }));
if (({ Value t86067 = v_43015; equal(t86067, G.spraying_5641); })) {
return undefined;
}
(void)(G.spraying_5641 = v_43015);
(void)({ const Value t86068 = G.host3_5565; ({ const Value t86069[] = {TX(2732), made(SHAPE(1052), {Value(11.0), Value(num(v_43015))})}; invoke(t86068, NM(2318), SITE(54995), t86069, uint32_t(2)); }); });
if (truthy(v_43015)) {
(void)({ const Value t86070[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86070, uint32_t(1)); });
}
return undefined;
}
// live 1909
Value w6323(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value TAU87_43708 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44156 = c[0]; Value S37_44157 = c[1]; Value D9_44158 = c[2]; Value v_44159 = c[3]; 
Value t_44160 = get(v_44159, NM(122), SITE(58355)); Value N8_44161 = TX(5459); Value d_44162 = construct(global(NM(511), SITE(58356)), nullptr, uint32_t(0));
(void)({ const Value t89805 = listed({({ const Value t89802[] = {t_44160}; call(water5_43703, undefined, t89802, uint32_t(1)); }), ({ const Value t89803[] = {t_44160}; call(oilP2_43701, undefined, t89803, uint32_t(1)); }), ({ const Value t89804[] = {t_44160, D9_44158}; call(fuel2_43704, undefined, t89804, uint32_t(2)); }), Value((truthy(get(t_44160, NM(2322), SITE(58358))) ? 0.56 : (truthy(get(v_44159, NM(101), SITE(58357))) ? 0.36 : 0.5)))}); ({ const Value t89806[] = {Value(function(w6324, "", 2, {p_44156, N8_44161, self}, 2))}; invoke(t89805, NM(21), SITE(58359), t89806, uint32_t(1)); }); });
double h4_44163 = ({ double t89809 = Jmod(num(({ const Value t89807 = d_44162; invoke(t89807, NM(1267), SITE(58360), nullptr, uint32_t(0)); })), 12.0); (t89809 + (num(({ const Value t89808 = d_44162; invoke(t89808, NM(1268), SITE(58361), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44164 = ({ const Value t89810 = d_44162; invoke(t89810, NM(1268), SITE(58362), nullptr, uint32_t(0)); });
(void)({ const Value t89811 = p_44156; ({ const Value t89812[] = {Value(70.0), Value(6.0), Value((((h4_44163 / 12.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(8.4), Value(2.0), N8_44161, Value(0.0)}; invoke(t89811, NM(552), SITE(58363), t89812, uint32_t(8)); }); });
(void)({ const Value t89813 = p_44156; ({ const Value t89814[] = {Value(70.0), Value(6.0), Value((((num(m3_44164) / 60.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(12.6), Value(1.6), N8_44161, Value(0.0)}; invoke(t89813, NM(552), SITE(58364), t89814, uint32_t(8)); }); });
(void)f6257(p_44156, get(v_44159, NM(899), SITE(58365)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89817 = get(v_44159, NM(35), SITE(58366)); f6257(p_44156, t89817, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t89815 = v_44159; ({ const Value t89816[] = {TX(5156), TX(5177)}; invoke(t89815, NM(239), SITE(58367), t89816, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t89818(listed({listed({Value((-70.0)), ({ const Value t89820[] = {Value(((-130.0) + (260.0 * num(f6262(v_44159, f6258(D9_44158, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89820, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t89821 = p_44156; ({ const Value t89822[] = {S37_44157, get(v_44159, NM(0), SITE(58368))}; invoke(t89821, NM(1385), SITE(58369), t89822, uint32_t(2)); }); })})})); t89818.next();) { const Value t89819 = listOf(t89818.now()); Value X_44167 = element(t89819, 0.0); Value w_44168 = element(t89819, 1.0);
{
(void)({ const Value t89823 = p_44156; ({ const Value t89824[] = {X_44167, Value((-30.0)), w_44168, TX(5253), Value(54.0), Value(3.4), N8_44161, Value(10.0)}; invoke(t89823, NM(552), SITE(58370), t89824, uint32_t(8)); }); });
(void)({ const Value t89825 = p_44156; ({ const Value t89826[] = {X_44167, Value((-30.0)), Value(7.4), TX(5460)}; invoke(t89825, NM(231), SITE(58371), t89826, uint32_t(4)); }); });
(void)({ const Value t89827 = p_44156; ({ const Value t89828[] = {X_44167, Value((-30.0)), Value(3.0), TX(5461)}; invoke(t89827, NM(231), SITE(58372), t89828, uint32_t(4)); }); });
}
}
return undefined;
}
// max 2656
Value w6386(const Call& c) { (void)c;     Value r_44628 = c[0]; 
return Value((std::ceil(((num(r_44628) * 1.1) / 1000.0)) * 1000.0));
}
// function 2815
Value w6401(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44736 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44741 = c.fn->held_()[3]; const Value hub2_44742 = c.fn->held_()[4];  Value f3_44743 = c[0]; Value i_44744 = c[1]; 
const Value t91225 = listOf(element(get(self, NM(1154), SITE(59178)), i_44744)); Value X_44745 = element(t91225, 0.0); Value y_44746 = element(t91225, 1.0);
(void)({ const Value t91226 = p_44736; ({ const Value t91227[] = {X_44745, y_44746, ({ const Value t91228[] = {Value(((-120.0) + (240.0 * num(({ const Value t91229[] = {f3_44743, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91229, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91228, uint32_t(1)); }), TX(5178), Value(22.0), Value(2.0), N8_44741, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91226, NM(552), SITE(59179), t91227, uint32_t(9)); }); });
(void)({ const Value t91230 = p_44736; ({ const Value t91231[] = {X_44745, y_44746, Value(5.0), hub2_44742}; invoke(t91230, NM(231), SITE(59180), t91231, uint32_t(4)); }); });
(void)({ const Value t91232 = p_44736; ({ const Value t91233[] = {X_44745, y_44746, Value(5.0), Value(0.7), TX(5596)}; invoke(t91232, NM(47), SITE(59181), t91233, uint32_t(5)); }); });
return undefined;
}
// live 2928
Value w6412(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44806 = c[0]; Value S37_44807 = c[1]; Value D9_44808 = c[2]; Value v_44809 = c[3]; 
Value t_44810 = get(v_44809, NM(122), SITE(59262)); Value N8_44811 = TX(5707); Value hub2_44812 = TX(5184);
(void)({ const Value t91378 = listed({({ const Value t91375[] = {t_44810, D9_44808}; call(fuel2_43704, undefined, t91375, uint32_t(2)); }), ({ const Value t91376[] = {t_44810}; call(water5_43703, undefined, t91376, uint32_t(1)); }), ({ const Value t91377[] = {t_44810}; call(oilP2_43701, undefined, t91377, uint32_t(1)); })}); ({ const Value t91379[] = {Value(function(w6413, "", 2, {p_44806, clk2_43698, clamp52_43700, N8_44811, hub2_44812, self}, 2))}; invoke(t91378, NM(21), SITE(59263), t91379, uint32_t(1)); }); });
(void)({ const Value t91383 = listed({listed({TX(5473), ({ const Value t91381 = get(v_44809, NM(101), SITE(59264)); !truthy(t91381) ? t91381 : Value((!truthy(get(t_44810, NM(2322), SITE(59265))) || less(({ const Value t91380 = get(t_44810, NM(2481), SITE(59266)); truthy(t91380) ? t91380 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5198), ({ const Value t91382 = get(v_44809, NM(101), SITE(59267)); !truthy(t91382) ? t91382 : Value(!!truthy(get(t_44810, NM(2522), SITE(59268)))); })}), listed({TX(5473), Value(!!truthy(get(t_44810, NM(552), SITE(59269))))})}); ({ const Value t91384[] = {Value(function(w6414, "", 2, {p_44806}, 2))}; invoke(t91383, NM(21), SITE(59270), t91384, uint32_t(1)); }); });
(void)f6257(p_44806, get(v_44809, NM(899), SITE(59271)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91385 = p_44806; ({ const Value t91386[] = {get(v_44809, NM(35), SITE(59272)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t91387 = v_44809; ({ const Value t91388[] = {TX(5703), TX(5484)}; invoke(t91387, NM(239), SITE(59273), t91388, uint32_t(2)); }); }), ({ Obj* t91389 = object(2); copyInto(t91389, SANS3_43712); t91389->put(NM(2461), Value(14.0)); Value{t91389}; })}; invoke(t91385, NM(2508), SITE(59274), t91386, uint32_t(6)); }); });
for (Walk t91390(listed({listed({Value((-60.0)), ({ const Value t91392 = p_44806; ({ const Value t91393[] = {S37_44807, get(v_44809, NM(0), SITE(59275))}; invoke(t91392, NM(1385), SITE(59276), t91393, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t91394[] = {Value(((-140.0) + (280.0 * num(f6262(v_44809, f6258(D9_44808, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91394, uint32_t(1)); })})})); t91390.next();) { const Value t91391 = listOf(t91390.now()); Value X_44820 = element(t91391, 0.0); Value w_44821 = element(t91391, 1.0);
{
(void)({ const Value t91395 = p_44806; ({ const Value t91396[] = {X_44820, Value(8.0), w_44821, TX(5207), Value(50.0), Value(3.0), N8_44811, Value(15.0)}; invoke(t91395, NM(552), SITE(59277), t91396, uint32_t(8)); }); });
(void)({ const Value t91397 = p_44806; ({ const Value t91398[] = {X_44820, Value(8.0), Value(11.0), hub2_44812}; invoke(t91397, NM(231), SITE(59278), t91398, uint32_t(4)); }); });
(void)({ const Value t91399 = p_44806; ({ const Value t91400[] = {X_44820, Value(8.0), Value(11.0), Value(0.9), TX(5596)}; invoke(t91399, NM(47), SITE(59279), t91400, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3807
Value w6446(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_45010 = c.fn->held_()[0];  Value k_45011 = c[0]; 
return Value(equal(get(element(G.DOOMED_93, k_45011), NM(929), SITE(59537)), place9_45010));
}
// zone 4328
Value w6499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45366 = c[0]; Value f3_45367 = c[1]; Value t_45368 = c[2]; Value r_45369 = c[3]; Value w_45370 = c[4]; Value c2_45371 = c[5]; 
(void)({ const Value t92430 = self; ({ const Value t92431[] = {get(S37_45366, NM(7), SITE(59928)), get(S37_45366, NM(8), SITE(59929)), r_45369, w_45370, c2_45371, ({ const Value t92432 = self; ({ const Value t92433[] = {S37_45366, f3_45367}; invoke(t92432, NM(1385), SITE(59930), t92433, uint32_t(2)); }); }), ({ const Value t92434 = self; ({ const Value t92435[] = {S37_45366, t_45368}; invoke(t92434, NM(1385), SITE(59931), t92435, uint32_t(2)); }); })}; invoke(t92430, NM(47), SITE(59932), t92431, uint32_t(7)); }); });
return undefined;
}
// point 4392
Value w6507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45441 = c[0]; Value py2_45442 = c[1]; Value r_45443 = c[2]; Value a0_45444 = c[3]; Value a1_45445 = c[4]; Value f3_45446 = c[5]; Value c2_45447 = c[6]; Value t92564 = c[7]; if (t92564.undef()) t92564 = Value(0.09); Value w_45448 = t92564; Value t92565 = c[8]; if (t92565.undef()) t92565 = Value(object()); Value o_45449 = t92565; 
(void)({ const Value t92566 = self; ({ const Value t92567[] = {px3_45441, py2_45442, ({ const Value t92568[] = {({ const Value t92569[] = {a0_45444, a1_45445, ({ const Value t92570[] = {f3_45446, Value((-0.02)), Value(1.02)}; call(G.clamp2_98, undefined, t92570, uint32_t(3)); })}; call(G.mix_100, undefined, t92569, uint32_t(3)); })}; call(G.clk_99, undefined, t92568, uint32_t(1)); }), ({ const Value t92571 = get(o_45449, NM(135), SITE(60036)); truthy(t92571) ? t92571 : TX(5178); }), Value((num(r_45443) * 0.76)), Value(((num(r_45443) * num(w_45448)) * 1.5)), c2_45447, Value((num(r_45443) * 0.16)), made(SHAPE(1124), {Value(less(r_45443, Value(24.0), 0))})}; invoke(t92566, NM(552), SITE(60037), t92567, uint32_t(9)); }); });
(void)({ const Value t92572 = self; ({ const Value t92573[] = {px3_45441, py2_45442, Value((num(r_45443) * 0.13)), ({ const Value t92574 = get(o_45449, NM(1073), SITE(60038)); truthy(t92574) ? t92574 : TX(5308); })}; invoke(t92572, NM(231), SITE(60039), t92573, uint32_t(4)); }); });
return undefined;
}
// function 5711
Value w6630(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46047 = c.fn->held_()[0];  Value i_46053 = c[0]; Value f3_46054 = c[1]; 
return ({ const Value t94563 = self; ({ const Value t94564[] = {p_46047, f3_46054, TX(6150)}; invoke(t94563, NM(450), SITE(61282), t94564, uint32_t(3)); }); });
}
// pos 6118
Value w6685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46257 = c[0]; Value r_46258 = c[1]; 
return listed({({ const Value t95143 = self; ({ const Value t95144[] = {({ const Value t95145[] = {Value((num(r_46258) / num(get(S37_46257, NM(288), SITE(61673)))))}; call(G.clamp2_98, undefined, t95145, uint32_t(1)); })}; invoke(t95143, NM(83), SITE(61674), t95144, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// worn 6754
Value w6741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46562 = c[0]; Value t_46563 = c[1]; 
if (truthy(call(G.eights_70, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_46564 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_46565 = (truthy(({ const Value t96026 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t96026) ? t96026 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(62470)))); })) ? 40.0 : 0.0); double y_46566 = ((((num(get(get(self, NM(77), SITE(62471)), NM(182), SITE(62472))) - hi_46565) / 4.0) - 6.0) + hi_46565); double l0_46567 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? ({ Value t96027 = get(get(self, NM(77), SITE(62473)), NM(4), SITE(62474)); (num(t96027) - num(call(G.slim_67, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at14_46568 = listed({Value(l0_46567), Value(((l0_46567 + w_46564) + 8.0))});
(void)({ const Value t96028 = listed({listed({TX(5100), get(t_46563, NM(1840), SITE(62475))}), listed({TX(5101), get(t_46563, NM(1847), SITE(62476))})}); ({ const Value t96029[] = {Value(function(w6742, "", 2, {x_46562, at14_46568, Value(y_46566), Value(w_46564), self}, 2))}; invoke(t96028, NM(21), SITE(62477), t96029, uint32_t(1)); }); });
return undefined;
}
// wedge 6989
Value w6781(const Call& c) { (void)c;     Value p_46728 = c[0]; Value x_46729 = c[1]; Value y_46730 = c[2]; Value r0_46731 = c[3]; Value r12_46732 = c[4]; Value a2_46733 = c[5]; Value b_46734 = c[6]; Value c2_46735 = c[7]; 
Value q2_46736 = get(p_46728, NM(7), SITE(62714));
(void)({ const Value t96284 = c2_46735; set(q2_46736, NM(25), t96284, SITE(62715)); t96284; });
(void)({ const Value t96285 = q2_46736; invoke(t96285, NM(159), SITE(62716), nullptr, uint32_t(0)); });
(void)({ const Value t96286 = q2_46736; ({ const Value t96287[] = {x_46729, y_46730, r12_46732, a2_46733, b_46734}; invoke(t96286, NM(175), SITE(62717), t96287, uint32_t(5)); }); });
(void)({ const Value t96288 = q2_46736; ({ const Value t96289[] = {x_46729, y_46730, r0_46731, b_46734, a2_46733, Value(true)}; invoke(t96288, NM(175), SITE(62718), t96289, uint32_t(6)); }); });
(void)({ const Value t96290 = q2_46736; invoke(t96290, NM(164), SITE(62719), nullptr, uint32_t(0)); });
(void)({ const Value t96291 = q2_46736; invoke(t96291, NM(161), SITE(62720), nullptr, uint32_t(0)); });
return undefined;
}
// on 7303
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value p_46847 = c[0]; Value v_46848 = c[1]; 
Value I2_46849 = TX(6382);
(void)({ const Value t96491 = p_46847; ({ const Value t96492[] = {TX(204), Value((-7.2)), Value(0.0), Value(1.9), I2_46849}; invoke(t96491, NM(1503), SITE(62887), t96492, uint32_t(5)); }); });
(void)({ const Value t96493[] = {p_46847, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_46848, NM(441), SITE(62888)), I2_46849, TX(6383)}; call(G.bar_176, undefined, t96493, uint32_t(8)); });
(void)({ const Value t96494 = p_46847; ({ const Value t96495[] = {TX(5615), Value(1.2), Value(0.0), Value(1.9), I2_46849}; invoke(t96494, NM(1503), SITE(62889), t96495, uint32_t(5)); }); });
(void)({ const Value t96496[] = {p_46847, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_46848, NM(1472), SITE(62890))) - 40.0) / 90.0)), (less(get(v_46848, NM(1472), SITE(62891)), Value(116.0), 1) ? TX(6384) : I2_46849), TX(6383)}; call(G.bar_176, undefined, t96496, uint32_t(8)); });
return undefined;
}
// live 7907
Value w6880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47224 = c[0]; Value t_47225 = c[1]; Value dt_47226 = c[2]; Value t97377 = c[3]; if (t97377.undef()) t97377 = Value(object()); const Value t97378 = t97377; needObject(t97378); Value hour_47227 = get(t97378, NM(102), SITE(63731)); Value kc_47228 = get(t97378, NM(2551), SITE(63732)); Value k_47229 = get(t97378, NM(135), SITE(63733)); Value only2_47230 = get(t97378, NM(295), SITE(63734)); Value hid_47231 = get(t97378, NM(1720), SITE(63735)); 
Value p_47232 = get(self, NM(221), SITE(63736));
(void)({ const Value t97379 = x_47224; set(p_47232, NM(7), t97379, SITE(63737)); t97379; });
(void)({ const Value t97380 = k_47229; set(p_47232, NM(135), t97380, SITE(63738)); t97380; });
(void)({ const Value t97381 = kc_47228; set(p_47232, NM(2551), t97381, SITE(63739)); t97381; });
(void)({ const Value t97385 = ({ const Value t97384 = hour_47227; !t97384.none() ? t97384 : ({ const Value t97382 = Value(function(w6881, "", 1, {}, 2)); ({ const Value t97383[] = {construct(global(NM(511), SITE(63740)), nullptr, uint32_t(0))}; call(t97382, undefined, t97383, uint32_t(1)); }); }); }); set(self, NM(102), t97385, SITE(63741)); t97385; });
if ((equal(only2_47230, ({ 0.0; undefined; })) || !truthy(only2_47230))) {
(void)({ const Value t97386 = self; ({ const Value t97387[] = {t_47225, dt_47226}; invoke(t97386, NM(397), SITE(63742), t97387, uint32_t(2)); }); });
}
Value on13_47233 = ({ const Value t97388[] = {t_47225}; call(G.lit_196, undefined, t97388, uint32_t(1)); });
for (Walk t97389(get(self, NM(171), SITE(63743))); t97389.next();) { Value c2_47235 = t97389.now();
{
if (truthy(({ const bool t97395 = (({ bool t97390 = !!truthy(get(c2_47235, NM(539), SITE(63744))); !(t97390 == !!truthy(only2_47230)); }) || (!truthy(get(c2_47235, NM(1183), SITE(63745))) && !equal(get(c2_47235, NM(135), SITE(63746)), TX(6389)))); t97395 ? Value(t97395) : ({ Value t97392; t97392 = ({ const Value t97393 = hid_47231; if (t97393.none()) goto L97391; ({ const Value t97394[] = {c2_47235}; call(t97393, undefined, t97394, uint32_t(1)); }); }); L97391: t97392; }); }))) {
continue;
}
if (equal(get(c2_47235, NM(135), SITE(63747)), TX(6388))) {
{
if (truthy(get(c2_47235, NM(539), SITE(63748)))) {
{
(void)({ const Value t97396 = p_47232; ({ const Value t97397[] = {Value(({ Value t97398 = get(c2_47235, NM(7), SITE(63749)); (num(t97398) - (num(get(c2_47235, NM(4), SITE(63750))) / 2.0)); })), Value(({ Value t97399 = get(c2_47235, NM(241), SITE(63751)); (num(t97399) - (num(get(c2_47235, NM(182), SITE(63752))) / 2.0)); })), get(c2_47235, NM(4), SITE(63753)), get(c2_47235, NM(182), SITE(63754)), Value(0.5), (truthy(on13_47233) ? element(get(c2_47235, NM(1183), SITE(63755)), 1.0) : element(get(c2_47235, NM(1183), SITE(63756)), 0.0))}; invoke(t97396, NM(82), SITE(63757), t97397, uint32_t(6)); }); });
}
}
if (!truthy(on13_47233)) {
continue;
}
(void)({ const Value t97400 = x_47224; invoke(t97400, NM(31), SITE(63758), nullptr, uint32_t(0)); });
(void)({ const Value t97401 = x_47224; ({ const Value t97402[] = {get(c2_47235, NM(7), SITE(63759)), get(c2_47235, NM(241), SITE(63760))}; invoke(t97401, NM(180), SITE(63761), t97402, uint32_t(2)); }); });
(void)({ const Value t97403 = c2_47235; ({ const Value t97404[] = {p_47232, get(self, NM(167), SITE(63762)), t_47225, c2_47235, self}; invoke(t97403, NM(101), SITE(63763), t97404, uint32_t(5)); }); });
(void)({ const Value t97405 = x_47224; invoke(t97405, NM(38), SITE(63764), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_47235, NM(135), SITE(63765)), TX(6389))) {
{
if (truthy(on13_47233)) {
(void)({ const Value t97406 = self; ({ const Value t97407[] = {p_47232, c2_47235}; invoke(t97406, NM(2539), SITE(63766), t97407, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_47235, NM(135), SITE(63767)), TX(6352))) {
{
Value h4_47236 = get(self, NM(102), SITE(63768)); double a2_47237 = (({ double t97408 = (Jmod(num(h4_47236), 12.0) / 12.0); (t97408 * G.TAU3_149); }) - (M_PI / 2.0)); double b_47238 = (({ double t97409 = Jmod(num(h4_47236), 1.0); (t97409 * G.TAU3_149); }) - (M_PI / 2.0));
for (Walk t97410(listed({listed({Value(a2_47237), Value(0.5), Value(0.1)}), listed({Value(b_47238), Value(0.78), Value(0.07)})})); t97410.next();) { const Value t97411 = listOf(t97410.now()); Value q2_47239 = element(t97411, 0.0); Value l_47240 = element(t97411, 1.0); Value w_47241 = element(t97411, 2.0);
(void)({ const Value t97412 = p_47232; ({ const Value t97413[] = {element(get(c2_47235, NM(1183), SITE(63769)), 0.0), Value(({ double t97414 = (num(get(c2_47235, NM(126), SITE(63770))) * num(w_47241)); Jmax(t97414, (1.2 / num(kc_47228))); })), get(c2_47235, NM(7), SITE(63771)), get(c2_47235, NM(241), SITE(63772)), ({ Value t97415 = get(c2_47235, NM(7), SITE(63773)); add(t97415, Value(((std::cos(num(q2_47239)) * num(get(c2_47235, NM(126), SITE(63774)))) * num(l_47240)))); }), ({ Value t97416 = get(c2_47235, NM(241), SITE(63775)); add(t97416, Value(((std::sin(num(q2_47239)) * num(get(c2_47235, NM(126), SITE(63776)))) * num(l_47240)))); })}; invoke(t97412, NM(48), SITE(63777), t97413, uint32_t(6)); }); });
}
(void)({ const Value t97417 = p_47232; ({ const Value t97418[] = {get(c2_47235, NM(7), SITE(63778)), get(c2_47235, NM(241), SITE(63779)), Value((num(get(c2_47235, NM(126), SITE(63780))) * 0.1)), element(get(c2_47235, NM(1183), SITE(63781)), 1.0)}; invoke(t97417, NM(231), SITE(63782), t97418, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_47235, NM(2562), SITE(63783)))) {
(void)({ const Value t97419 = self; ({ const Value t97420[] = {p_47232, c2_47235}; invoke(t97419, NM(2562), SITE(63784), t97420, uint32_t(2)); }); });
}
if (truthy(({ const Value t97421 = get(c2_47235, NM(269), SITE(63785)); !truthy(t97421) ? t97421 : on13_47233; }))) {
(void)({ const Value t97422 = self; ({ const Value t97423[] = {p_47232, get(c2_47235, NM(269), SITE(63786))}; invoke(t97422, NM(2539), SITE(63787), t97423, uint32_t(2)); }); });
}
if (truthy(({ const Value t97424 = get(c2_47235, NM(1847), SITE(63788)); !truthy(t97424) ? t97424 : on13_47233; }))) {
{
(void)({ const Value t97425 = p_47232; ({ const Value t97426[] = {({ Value t97427 = get(c2_47235, NM(7), SITE(63789)); add(t97427, Value((num(get(c2_47235, NM(126), SITE(63790))) * 0.12))); }), ({ Value t97428 = get(c2_47235, NM(241), SITE(63791)); add(t97428, Value((num(get(c2_47235, NM(126), SITE(63792))) * 0.16))); }), Value((num(get(c2_47235, NM(126), SITE(63793))) * 0.44)), Value((num(get(c2_47235, NM(126), SITE(63794))) * 0.46)), Value(0.3), TX(5858)}; invoke(t97425, NM(82), SITE(63795), t97426, uint32_t(6)); }); });
(void)({ const Value t97429 = p_47232; ({ const Value t97430[] = {get(get(self, NM(167), SITE(63796)), NM(35), SITE(63797)), ({ Value t97431 = get(c2_47235, NM(7), SITE(63798)); add(t97431, Value((num(get(c2_47235, NM(126), SITE(63799))) * 0.34))); }), ({ Value t97432 = get(c2_47235, NM(241), SITE(63800)); add(t97432, Value((num(get(c2_47235, NM(126), SITE(63801))) * 0.39))); }), Value((num(get(c2_47235, NM(126), SITE(63802))) * 0.32)), (equal(get(self, NM(930), SITE(63803)), Value(2.0)) ? TX(6424) : TX(265)), G.WIDE2_162}; invoke(t97429, NM(2438), SITE(63804), t97430, uint32_t(6)); }); });
}
}
if (truthy(get(c2_47235, NM(82), SITE(63805)))) {
{
(void)({ const Value t97433 = x_47224; invoke(t97433, NM(31), SITE(63806), nullptr, uint32_t(0)); });
(void)({ const Value t97434 = x_47224; invoke(t97434, NM(159), SITE(63807), nullptr, uint32_t(0)); });
(void)({ const Value t97435 = x_47224; ({ const Value t97436[] = {Value((({ Value t97437 = get(c2_47235, NM(7), SITE(63808)); (num(t97437) - (num(element(get(c2_47235, NM(82), SITE(63809)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t97438 = get(c2_47235, NM(241), SITE(63810)); (num(t97438) - (num(element(get(c2_47235, NM(82), SITE(63811)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_47235, NM(82), SITE(63812)), 0.0)) - 0.4)), Value((num(element(get(c2_47235, NM(82), SITE(63813)), 1.0)) - 0.4))}; invoke(t97435, NM(214), SITE(63814), t97436, uint32_t(4)); }); });
(void)({ const Value t97439 = x_47224; invoke(t97439, NM(290), SITE(63815), nullptr, uint32_t(0)); });
(void)({ const Value t97440 = self; ({ const Value t97441[] = {p_47232, c2_47235, element(get(c2_47235, NM(1183), SITE(63816)), 0.0), ({ const Value t97442 = self; ({ const Value t97443[] = {c2_47235, get(c2_47235, NM(2555), SITE(63817))}; invoke(t97442, NM(2563), SITE(63818), t97443, uint32_t(2)); }); })}; invoke(t97440, NM(1509), SITE(63819), t97441, uint32_t(4)); }); });
(void)({ const Value t97444 = x_47224; invoke(t97444, NM(38), SITE(63820), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t97445 = self; ({ const Value t97446[] = {p_47232, c2_47235, element(get(c2_47235, NM(1183), SITE(63821)), 0.0), ({ const Value t97447 = self; ({ const Value t97448[] = {c2_47235, get(c2_47235, NM(2555), SITE(63822))}; invoke(t97447, NM(2563), SITE(63823), t97448, uint32_t(2)); }); })}; invoke(t97445, NM(1509), SITE(63824), t97446, uint32_t(4)); }); });
if (!equal(get(c2_47235, NM(1073), SITE(63825)), Value(0.0))) {
{
double q2_47242 = ({ Value t97450 = get(c2_47235, NM(126), SITE(63826)); (num(t97450) * num(({ const Value t97449 = get(c2_47235, NM(1073), SITE(63827)); truthy(t97449) ? t97449 : Value((truthy(get(c2_47235, NM(1962), SITE(63828))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t97451 = p_47232; ({ const Value t97452[] = {({ Value t97453 = get(c2_47235, NM(7), SITE(63829)); add(t97453, element(get(c2_47235, NM(854), SITE(63830)), 0.0)); }), ({ Value t97454 = get(c2_47235, NM(241), SITE(63831)); add(t97454, element(get(c2_47235, NM(854), SITE(63832)), 1.0)); }), Value(q2_47242), element(get(c2_47235, NM(1183), SITE(63833)), 1.0)}; invoke(t97451, NM(231), SITE(63834), t97452, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 8380
Value w6950(const Call& c) { (void)c;   const Value b_47408 = c.fn->held_()[0]; const Value k_47409 = c.fn->held_()[1];  Value v_47410 = c[0]; Value i_47411 = c[1]; 
return add(v_47410, Value(((num(element(b_47408, i_47411)) - num(v_47410)) * num(k_47409))));
}
// lanesOf 8500
Value w6971(const Call& c) { (void)c;     Value q2_47495 = c[0]; Value dir_47496 = c[1]; 
return Value(std::floor(num(add((less(dir_47496, Value(0.0), 1) ? get(q2_47495, NM(115), SITE(64480)) : get(q2_47495, NM(235), SITE(64481))), Value(0.02)))));
}
// taper 8585
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47512 = c[0]; Value b_47513 = c[1]; 
return Value(((({ Value t98228 = ({ const Value t98224 = G.WIDE3_253; ({ const Value t98225[] = {a2_47512}; invoke(t98224, NM(57), SITE(64505), t98225, uint32_t(1)); }); }); !equal(t98228, ({ const Value t98226 = G.WIDE3_253; ({ const Value t98227[] = {b_47513}; invoke(t98226, NM(57), SITE(64506), t98227, uint32_t(1)); }); })); }) || (equal(a2_47512, TX(6456)) || equal(b_47513, TX(6456)))) ? 130.0 : 75.0));
}
// fields 8960
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47716 = c[0]; 
Value q2_47717 = ({ const Value t98679[] = {Value(std::fabs(num(get(K_47716, NM(167), SITE(64880))))), Value(9.0), Value(40.0)}; call(G.ease_225, undefined, t98679, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64881))) || less(q2_47717, Value(0.02), 0))) {
return undefined;
}
const Value t98680 = K_47716; needObject(t98680); Value c2_47718 = get(t98680, NM(128), SITE(64882)); Value f3_47719 = get(t98680, NM(181), SITE(64883)); Value dz_47720 = get(t98680, NM(285), SITE(64884)); Value PX_47721 = get(t98680, NM(296), SITE(64885)); Value PY_47722 = get(t98680, NM(297), SITE(64886)); Value world_47723 = get(t98680, NM(119), SITE(64887)); Value s2_47724 = get(t98680, NM(77), SITE(64888)); Value L3_47725 = get(t98680, NM(171), SITE(64889)); Value css12_47726 = get(t98680, NM(233), SITE(64890)); Value mixc16_47727 = get(t98680, NM(234), SITE(64891)); Value right_47728 = get(t98680, NM(300), SITE(64892)); Value box10_47729 = get(t98680, NM(82), SITE(64893)); Value here3_47730 = get(t98680, NM(120), SITE(64894)); Value R3_47731 = ({ Value t98681 = get(K_47716, NM(372), SITE(64895)); element(t98681, get(here3_47730, NM(376), SITE(64896))); });
if (truthy(({ const Value t98683 = get(R3_47731, NM(99), SITE(64897)); truthy(t98683) ? t98683 : ({ const Value t98682 = get(K_47716, NM(1472), SITE(64898)); !truthy(t98682) ? t98682 : Value(less(get(L3_47725, NM(263), SITE(64899)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_47732 = ({ const Value t98684 = K_47716; ({ const Value t98685[] = {({ const Value t98686 = L3_47725; ({ const Value t98687[] = {({ const Value t98688 = K_47716; ({ const Value t98689[] = {({ const Value t98692 = ({ const Value t98690 = K_47716; ({ const Value t98691[] = {get(R3_47731, NM(1407), SITE(64900))}; invoke(t98690, NM(939), SITE(64901), t98691, uint32_t(1)); }); }); truthy(t98692) ? t98692 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98688, NM(350), SITE(64902), t98689, uint32_t(1)); }); })}; invoke(t98686, NM(267), SITE(64903), t98687, uint32_t(1)); }); })}; invoke(t98684, NM(281), SITE(64904), t98685, uint32_t(1)); }); }); double sm_47733 = (std::fabs(num(get(K_47716, NM(167), SITE(64905)))) * 0.034); Value z0_47734 = add(get(K_47716, NM(1473), SITE(64906)), Value(2.2)); Value cx_47735 = ({ const Value t98693[] = {s2_47724, Value(1000000000.0)}; call(PX_47721, undefined, t98693, uint32_t(2)); });
for (Walk t98694(listed({Value(0.0), Value(1.0)})); t98694.next();) { Value two7_47736 = t98694.now();
{
(void)({ const Value t98695 = c2_47718; invoke(t98695, NM(159), SITE(64907), nullptr, uint32_t(0)); });
{ Value e_47737 = two7_47736;
for (; less(e_47737, Value(8.0), 0); (void)(e_47737 = add(e_47737, Value(2.0)))) {
{
Value z_47738 = ({ Value t98698 = add(z0_47734, Value((num(e_47737) * 1.9))); add(t98698, Value((({ Value t98697 = e_47737; (num(t98697) * num(e_47737)); }) * 0.12))); }); double gap3_47739 = (5.3 + (num(e_47737) * 0.9)); double k_47740 = (num(add(z_47738, dz_47720)) / num(f3_47719)); double a2_47741 = (num(s2_47724) - ((num(cx_47735) - num(get(box10_47729, NM(7), SITE(64908)))) * k_47740)); Value b_47742 = add(s2_47724, Value(((num(right_47728) - num(cx_47735)) * k_47740)));
{ double i_47743 = (std::floor(((a2_47741 - sm_47733) / gap3_47739)) - 1.0);
for (; ({ double t98700 = (i_47743 * gap3_47739); less(Value(t98700), add(b_47742, Value(sm_47733)), 0); }); (i_47743 = (i_47743 + 1.0))) {
{
Value r_47744 = ({ const Value t98701[] = {get(world_47723, NM(106), SITE(64909)), add(Value(1580.0), e_47737), Value(i_47743)}; call(G.hash_226, undefined, t98701, uint32_t(3)); });
if (less(r_47744, Value(0.66), 1)) {
continue;
}
double X_47745 = (({ double t98702 = i_47743; (t98702 + (num(r_47744) / 0.66)); }) * gap3_47739); double l_47746 = (0.3 + (sm_47733 * (0.5 + (0.8 * num(({ const Value t98703[] = {get(world_47723, NM(106), SITE(64910)), add(Value(1590.0), e_47737), Value(i_47743)}; call(G.hash_226, undefined, t98703, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_47743, 5.0)) && !truthy(({ const Value t98704 = self; ({ const Value t98705[] = {K_47716, Value(X_47745)}; invoke(t98704, NM(371), SITE(64911), t98705, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t98706 = c2_47718; ({ const Value t98707[] = {({ const Value t98708[] = {Value((X_47745 - l_47746)), z_47738}; call(PX_47721, undefined, t98708, uint32_t(2)); }), ({ const Value t98709[] = {({ const Value t98710 = world_47723; ({ const Value t98711[] = {Value((X_47745 - l_47746))}; invoke(t98710, NM(40), SITE(64912), t98711, uint32_t(1)); }); }), z_47738}; call(PY_47722, undefined, t98709, uint32_t(2)); })}; invoke(t98706, NM(166), SITE(64913), t98707, uint32_t(2)); }); });
(void)({ const Value t98712 = c2_47718; ({ const Value t98713[] = {({ const Value t98714[] = {Value((X_47745 + l_47746)), z_47738}; call(PX_47721, undefined, t98714, uint32_t(2)); }), ({ const Value t98715[] = {({ const Value t98716 = world_47723; ({ const Value t98717[] = {Value((X_47745 + l_47746))}; invoke(t98716, NM(40), SITE(64914), t98717, uint32_t(1)); }); }), z_47738}; call(PY_47722, undefined, t98715, uint32_t(2)); })}; invoke(t98712, NM(165), SITE(64915), t98713, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98722 = ({ const Value t98718[] = {(truthy(two7_47736) ? ({ const Value t98719[] = {leaf4_47732, G.WHITE_263, Value((0.16 * num(get(L3_47725, NM(263), SITE(64916)))))}; call(mixc16_47727, undefined, t98719, uint32_t(3)); }) : ({ const Value t98720[] = {leaf4_47732, G.BLACK_262, Value(0.45)}; call(mixc16_47727, undefined, t98720, uint32_t(3)); })), Value(({ double t98721 = ((truthy(two7_47736) ? 0.34 : 0.5) * num(q2_47717)); (t98721 * (0.35 + (0.65 * num(get(L3_47725, NM(263), SITE(64917)))))); }))}; call(css12_47726, undefined, t98718, uint32_t(2)); }); set(c2_47718, NM(158), t98722, SITE(64918)); t98722; });
(void)({ const double t98723 = 1.2; set(c2_47718, NM(162), Value(t98723), SITE(64919)); t98723; });
(void)({ const Value t98724 = c2_47718; invoke(t98724, NM(163), SITE(64920), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// whiteship 11792
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value K_48496 = c[0]; Value i_48497 = c[1]; Value T4_48498 = c[2]; 
const Value t100020 = T4_48498; needObject(t100020); Value r_48499 = get(t100020, NM(126), SITE(65908)); Value R3_48500 = ({ const Value t100021[] = {K_48496}; call(G.river_469, undefined, t100021, uint32_t(1)); });
if (!truthy(R3_48500)) {
return undefined;
}
double dir_48501 = (less(({ const Value t100022[] = {Value(2.0)}; call(r_48499, undefined, t100022, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48502 = ({ Value t100025 = get(i_48497, NM(77), SITE(65909)); add(t100025, ({ const Value t100023[] = {K_48496, Value(480.0), Value(4.4), ({ const Value t100024[] = {Value(3.0)}; call(r_48499, undefined, t100024, uint32_t(1)); }), Value(dir_48501)}; call(G.run2_470, undefined, t100023, uint32_t(5)); })); }); Value z_48503 = get(i_48497, NM(108), SITE(65910)); double m3_48504 = ({ Value t100026 = get(K_48496, NM(181), SITE(65911)); (num(t100026) / num(add(z_48503, get(K_48496, NM(285), SITE(65912))))); }); Value X_48505 = ({ const Value t100027 = K_48496; ({ const Value t100028[] = {x_48502, z_48503}; invoke(t100027, NM(296), SITE(65913), t100028, uint32_t(2)); }); });
if ((less(X_48505, Value((num(get(get(K_48496, NM(82), SITE(65914)), NM(7), SITE(65915))) - (60.0 * m3_48504))), 0) || less(X_48505, add(get(K_48496, NM(300), SITE(65916)), Value((60.0 * m3_48504))), 1))) {
return undefined;
}
Value y_48506 = ({ const Value t100029 = K_48496; ({ const Value t100030[] = {get(R3_48500, NM(422), SITE(65917)), z_48503}; invoke(t100029, NM(297), SITE(65918), t100030, uint32_t(2)); }); }); Value P14_48507 = ({ const Value t100031[] = {K_48496, X_48505, y_48506, Value(m3_48504), get(T4_48498, NM(48), SITE(65919)), Value(dir_48501)}; call(G.pen_465, undefined, t100031, uint32_t(6)); }); Value wh_48508 = ({ const Value t100032 = T4_48498; ({ const Value t100033[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t100032, NM(240), SITE(65920), t100033, uint32_t(1)); }); });
(void)({ const double t100034 = 0.9; set(get(K_48496, NM(128), SITE(65921)), NM(162), Value(t100034), SITE(65922)); t100034; });
(void)({ const Value t100035[] = {K_48496, Value((num(X_48505) - ((dir_48501 * 25.0) * m3_48504))), y_48506, Value(m3_48504), Value(dir_48501), Value(22.0)}; call(G.wake_471, undefined, t100035, uint32_t(6)); });
(void)({ const Value t100036 = P14_48507; ({ const Value t100037[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t100038 = T4_48498; ({ const Value t100039[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t100038, NM(240), SITE(65923), t100039, uint32_t(1)); }); })}; invoke(t100036, NM(245), SITE(65924), t100037, uint32_t(2)); }); });
(void)({ const Value t100040 = P14_48507; ({ const Value t100041[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_48508}; invoke(t100040, NM(245), SITE(65925), t100041, uint32_t(2)); }); });
(void)({ const Value t100042 = P14_48507; ({ const Value t100043[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_48508}; invoke(t100042, NM(245), SITE(65926), t100043, uint32_t(2)); }); });
{ double a2_48509 = (-22.6);
for (; (a2_48509 < 16.0); (void)(a2_48509 = (a2_48509 + 2.6))) {
(void)({ const Value t100045 = P14_48507; ({ const Value t100046[] = {Value(a2_48509), Value(2.6), Value(2.0), Value(1.1), ({ const Value t100047[] = {K_48496, Value(0.1)}; call(G.pane_466, undefined, t100047, uint32_t(2)); }), Value(false)}; invoke(t100045, NM(82), SITE(65927), t100046, uint32_t(6)); }); });
} }
{ double a2_48510 = (-20.6);
for (; (a2_48510 < 8.0); (void)(a2_48510 = (a2_48510 + 2.6))) {
(void)({ const Value t100049 = P14_48507; ({ const Value t100050[] = {Value(a2_48510), Value(5.1), Value(2.0), Value(1.1), ({ const Value t100051[] = {K_48496, Value(0.1)}; call(G.pane_466, undefined, t100051, uint32_t(2)); }), Value(false)}; invoke(t100049, NM(82), SITE(65928), t100050, uint32_t(6)); }); });
} }
(void)({ const Value t100052 = P14_48507; ({ const Value t100053[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_48498, NM(48), SITE(65929)), Value(0.7)}; invoke(t100052, NM(246), SITE(65930), t100053, uint32_t(3)); }); });
{ double e_48511 = 0.0;
for (; (e_48511 < 14.0); (e_48511 = (e_48511 + 1.0))) {
if (((less(({ const Value t100055[] = {Value(10.0), Value(e_48511)}; call(r_48499, undefined, t100055, uint32_t(2)); }), Value(0.7), 0) && ({ Value t100057 = get(get(K_48496, NM(171), SITE(65931)), NM(352), SITE(65932)); less(t100057, Value((1.0 - (5.0 * num(({ const Value t100056[] = {Value(12.0), Value(e_48511)}; call(r_48499, undefined, t100056, uint32_t(2)); }))))), 1); })) && ({ Value t100059 = get(get(K_48496, NM(120), SITE(65933)), NM(103), SITE(65934)); less(t100059, Value((0.05 + (0.1 * num(({ const Value t100058[] = {Value(13.0), Value(e_48511)}; call(r_48499, undefined, t100058, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t100065 = get(K_48496, NM(128), SITE(65936)); ({ const Value t100064 = ({ const Value t100060 = T4_48498; ({ const Value t100061[] = {({ Value t100063 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t100063, double(i32((num(({ const Value t100062[] = {Value(11.0), Value(e_48511)}; call(r_48499, undefined, t100062, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t100060, NM(240), SITE(65935), t100061, uint32_t(1)); }); }); set(t100065, NM(25), t100064, SITE(65937)); t100064; }); });
(void)({ const Value t100066 = get(K_48496, NM(128), SITE(65938)); ({ const Value t100067[] = {({ const Value t100068 = P14_48507; ({ const Value t100069[] = {Value(((-20.5) + (e_48511 * 2.1)))}; invoke(t100068, NM(83), SITE(65939), t100069, uint32_t(1)); }); }), ({ const Value t100070 = P14_48507; ({ const Value t100071[] = {Value(8.0)}; invoke(t100070, NM(241), SITE(65940), t100071, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_48504))), Value(Jmax(1.2, (1.1 * m3_48504)))}; invoke(t100066, NM(44), SITE(65941), t100067, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100072 = P14_48507; ({ const Value t100073[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_48508}; invoke(t100072, NM(82), SITE(65942), t100073, uint32_t(5)); }); });
(void)({ const Value t100074[] = {K_48496, Value((num(X_48505) - (25.0 * m3_48504))), add(X_48505, Value((25.0 * m3_48504))), y_48506, Value((1.4 * m3_48504))}; call(G.mirror2_472, undefined, t100074, uint32_t(5)); });
return undefined;
}
// promenade 12795
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value K_49018 = c[0]; Value l_49019 = c[1]; Value T4_49020 = c[2]; 
Value P14_49021 = f126(K_49018, made(SHAPE(33), {get(element(l_49019, 0.0), NM(7), SITE(66723)), get(element(l_49019, 0.0), NM(8), SITE(66724)), get(T4_49020, NM(235), SITE(66725)), ({ const Value t101335[] = {K_49018, get(T4_49020, NM(108), SITE(66726))}; call(G.matAt_513, undefined, t101335, uint32_t(2)); }), get(T4_49020, NM(239), SITE(66727)), get(T4_49020, NM(126), SITE(66728))}), undefined); double w_49022 = ({ double t101339 = ({ Value t101338 = get(({ const Value t101336 = l_49019; ({ const Value t101337[] = {Value((-1.0))}; invoke(t101336, NM(53), SITE(66729), t101337, uint32_t(1)); }); }), NM(7), SITE(66730)); (num(t101338) - num(get(element(l_49019, 0.0), NM(7), SITE(66731)))); }); (t101339 / num(get(T4_49020, NM(235), SITE(66732)))); });
(void)({ const Value t101340 = P14_49021; ({ const Value t101341[] = {({ Arr* t101342 = array(3); t101342->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_49022), Value(1.05)})})); t101342->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_49022), Value(0.6)})})); spread(t101342, ({ const Value t101343 = l_49019; ({ const Value t101344[] = {Value(function(w7251, "", 1, {l_49019, T4_49020}, 2))}; invoke(t101343, NM(16), SITE(66733), t101344, uint32_t(1)); }); })); Value{t101342}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t101340, NM(246), SITE(66734), t101341, uint32_t(3)); }); });
for (Walk t101345(l_49019); t101345.next();) { Value p_49026 = t101345.now();
{
if ((Jmod(num(get(p_49026, NM(110), SITE(66735))), 7.0) == 3.0)) {
{
double u_49027 = f7250(p_49026, l_49019, T4_49020);
(void)({ const Value t101346 = P14_49021; ({ const Value t101347[] = {listed({listed({listed({Value(u_49027), Value(0.0)}), listed({Value(u_49027), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101346, NM(246), SITE(66736), t101347, uint32_t(3)); }); });
(void)({ const Value t101348 = P14_49021; ({ const Value t101349[] = {Value((u_49027 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101348, NM(82), SITE(66737), t101349, uint32_t(5)); }); });
(void)({ const Value t101350 = P14_49021; ({ const Value t101351[] = {Value(u_49027), Value(4.8), Value(3.0), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t101350, NM(257), SITE(66738), t101351, uint32_t(6)); }); });
(void)({ const Value t101352 = P14_49021; ({ const Value t101353[] = {Value(u_49027), Value(4.7), Value(3.6), G.WARM4_394, Value(0.2), Value(0.4)}; invoke(t101352, NM(259), SITE(66739), t101353, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t101354 = (Jmod(num(get(p_49026, NM(110), SITE(66740))), 7.0) == 6.0); !t101354 ? Value(t101354) : Value(double(i32(num(get(T4_49020, NM(236), SITE(66741)))) & i32(1.0))); }))) {
(void)({ const Value t101355 = P14_49021; ({ const Value t101356[] = {Value(f7250(p_49026, l_49019, T4_49020)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_49026, NM(182), SITE(66742)))))), TX(82), Value(double(i32(num(({ Value t101357 = get(p_49026, NM(110), SITE(66743)); add(t101357, get(T4_49020, NM(236), SITE(66744))); }))) & i32(7.0)))}; invoke(t101355, NM(261), SITE(66745), t101356, uint32_t(5)); }); });
}
}
}
return undefined;
}
// stationhall 12974
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value K_49173 = c[0]; Value i_49174 = c[1]; Value T4_49175 = c[2]; 
Value P14_49176 = f126(K_49173, T4_49175, made(SHAPE(1240), {Value(1.0)})); double W8_49177 = 92.0; double H6_49178 = 24.0; Value gl_49179 = ({ const Value t101661 = K_49173; ({ const Value t101662[] = {({ const Value t101663 = K_49173; ({ const Value t101664[] = {({ const Value t101665 = K_49173; ({ const Value t101666[] = {({ const Value t101667 = get(K_49173, NM(171), SITE(66940)); ({ const Value t101668[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t101667, NM(267), SITE(66941), t101668, uint32_t(1)); }); }), get(get(K_49173, NM(171), SITE(66942)), NM(274), SITE(66943)), Value(0.3)}; invoke(t101665, NM(234), SITE(66944), t101666, uint32_t(3)); }); }), G.WARM4_394, Value((0.35 * num(({ const Value t101669 = get(K_49173, NM(171), SITE(66945)); ({ const Value t101670[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101669, NM(101), SITE(66946), t101670, uint32_t(4)); }); }))))}; invoke(t101663, NM(234), SITE(66947), t101664, uint32_t(3)); }); }), Value(0.96)}; invoke(t101661, NM(233), SITE(66948), t101662, uint32_t(2)); }); }); Value q2_49180 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t101671 = P14_49176; ({ const Value t101672[] = {Value((-W8_49177)), Value((-2.0)), Value((2.0 * W8_49177)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t101671, NM(82), SITE(66949), t101672, uint32_t(5)); }); });
{ double e_49182 = 0.0;
for (; (e_49182 < 12.0); (e_49182 = (e_49182 + 1.0))) {
(void)({ const Value t101674 = P14_49176; ({ const Value t101675[] = {listed({listed({Value((((-W8_49177) + 4.0) + (e_49182 * 15.4))), Value(0.0)}), listed({Value((((-W8_49177) + 4.0) + (e_49182 * 15.4))), Value(2.7)}), listed({Value((((-W8_49177) + 4.7) + (e_49182 * 15.4))), Value(4.0)}), listed({Value((((-W8_49177) + 6.4) + (e_49182 * 15.4))), Value(5.0)}), listed({Value((((-W8_49177) + 8.5) + (e_49182 * 15.4))), Value(5.3)}), listed({Value((((-W8_49177) + 10.6) + (e_49182 * 15.4))), Value(5.0)}), listed({Value((((-W8_49177) + 12.3) + (e_49182 * 15.4))), Value(4.0)}), listed({Value((((-W8_49177) + 13.0) + (e_49182 * 15.4))), Value(2.7)}), listed({Value((((-W8_49177) + 13.0) + (e_49182 * 15.4))), Value(0.0)})}), ({ const Value t101676 = K_49173; ({ const Value t101677[] = {({ const Value t101678 = K_49173; ({ const Value t101679[] = {({ const Value t101680 = get(K_49173, NM(171), SITE(66950)); ({ const Value t101681[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t101680, NM(267), SITE(66951), t101681, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t101682 = get(K_49173, NM(171), SITE(66952)); ({ const Value t101683[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t101682, NM(101), SITE(66953), t101683, uint32_t(4)); }); }))))}; invoke(t101678, NM(234), SITE(66954), t101679, uint32_t(3)); }); })}; invoke(t101676, NM(233), SITE(66955), t101677, uint32_t(1)); }); })}; invoke(t101674, NM(245), SITE(66956), t101675, uint32_t(2)); }); });
} }
for (Walk t101684(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t101684.next();) { const Value t101685 = listOf(t101684.now()); Value v_49183 = element(t101685, 0.0); Value k_49184 = element(t101685, 1.0);
{
Value x_49185 = ({ const Value t101686[] = {K_49173, v_49183, Value(9.0), add(k_49184, Value((num(get(i_49174, NM(106), SITE(66957))) * 0.01))), Value((less(k_49184, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t101686, uint32_t(5)); });
{ double e_49186 = 0.0;
for (; (e_49186 < 7.0); (e_49186 = (e_49186 + 1.0))) {
{
Value a2_49187 = add(x_49185, Value(((e_49186 - 3.5) * 25.0)));
if ((std::fabs(num(a2_49187)) > 330.0)) {
continue;
}
bool red_49188 = less(k_49184, Value(0.5), 0);
(void)({ const Value t101688 = P14_49176; ({ const Value t101689[] = {a2_49187, Value(5.6), Value(24.4), Value(3.9), (red_49188 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t101688, NM(82), SITE(66958), t101689, uint32_t(5)); }); });
(void)({ const Value t101690 = P14_49176; ({ const Value t101691[] = {a2_49187, Value(6.2), Value(24.4), Value(0.5), (red_49188 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t101690, NM(82), SITE(66959), t101691, uint32_t(6)); }); });
(void)({ const Value t101692 = P14_49176; ({ const Value t101693[] = {add(a2_49187, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(427), {Value(1.0)})}; invoke(t101692, NM(254), SITE(66960), t101693, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t101694 = P14_49176; ({ const Value t101695[] = {listed({listed({Value((-W8_49177)), Value(9.8)}), listed({Value((-W8_49177)), Value(15.0)}), listed({Value(((-W8_49177) + 3.0)), Value(20.0)}), listed({Value(((-W8_49177) + 8.0)), Value(H6_49178)}), listed({Value((W8_49177 - 8.0)), Value(H6_49178)}), listed({Value((W8_49177 - 3.0)), Value(20.0)}), listed({Value(W8_49177), Value(15.0)}), listed({Value(W8_49177), Value(9.8)})}), gl_49179}; invoke(t101694, NM(245), SITE(66961), t101695, uint32_t(2)); }); });
(void)({ const Value t101696 = P14_49176; ({ const Value t101697[] = {listed({listed({Value(((-W8_49177) + 6.0)), Value(H6_49178)}), listed({Value(((-W8_49177) + 9.0)), Value((H6_49178 + 3.0))}), listed({Value((W8_49177 - 9.0)), Value((H6_49178 + 3.0))}), listed({Value((W8_49177 - 6.0)), Value(H6_49178)})}), ({ const Value t101698 = P14_49176; ({ const Value t101699[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t101698, NM(249), SITE(66962), t101699, uint32_t(1)); }); })}; invoke(t101696, NM(245), SITE(66963), t101697, uint32_t(2)); }); });
Value l_49181 = Value(array());
{ double e_49189 = 0.0;
for (; (e_49189 <= 20.0); (e_49189 = (e_49189 + 1.0))) {
{
double a2_49190 = ((-W8_49177) + ((e_49189 * W8_49177) / 10.0));
(void)({ const Value t101701 = l_49181; ({ const Value t101702[] = {listed({listed({Value(a2_49190), Value(9.8)}), listed({Value(a2_49190), Value(15.4)}), listed({({ const Value t101703[] = {Value(a2_49190), Value(0.0), Value(0.02)}; call(G.mix3_223, undefined, t101703, uint32_t(3)); }), Value(H6_49178)})})}; invoke(t101701, NM(2), SITE(66964), t101702, uint32_t(1)); }); });
}
} }
(void)({ const Value t101704 = l_49181; ({ const Value t101705[] = {listed({listed({Value((-W8_49177)), Value(13.0)}), listed({Value(W8_49177), Value(13.0)})}), listed({listed({Value(((-W8_49177) + 1.6)), Value(17.6)}), listed({Value((W8_49177 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_49177) + 5.0)), Value(21.4)}), listed({Value((W8_49177 - 5.0)), Value(21.4)})})}; invoke(t101704, NM(2), SITE(66965), t101705, uint32_t(3)); }); });
(void)({ const Value t101706 = P14_49176; ({ const Value t101707[] = {l_49181, q2_49180, Value(Jmax(1.0, (0.34 * num(get(T4_49175, NM(235), SITE(66966))))))}; invoke(t101706, NM(246), SITE(66967), t101707, uint32_t(3)); }); });
(void)({ const Value t101708 = P14_49176; ({ const Value t101709[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t101710 = K_49173; ({ const Value t101711[] = {({ const Value t101712 = K_49173; ({ const Value t101713[] = {({ const Value t101714 = K_49173; ({ const Value t101715[] = {get(i_49174, NM(108), SITE(66968)), ({ const Value t101716 = get(K_49173, NM(171), SITE(66969)); ({ const Value t101717[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t101716, NM(267), SITE(66970), t101717, uint32_t(1)); }); })}; invoke(t101714, NM(284), SITE(66971), t101715, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t101718 = get(K_49173, NM(171), SITE(66972)); ({ const Value t101719[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101718, NM(101), SITE(66973), t101719, uint32_t(4)); }); }))))}; invoke(t101712, NM(234), SITE(66974), t101713, uint32_t(3)); }); })}; invoke(t101710, NM(233), SITE(66975), t101711, uint32_t(1)); }); })}; invoke(t101708, NM(231), SITE(66976), t101709, uint32_t(4)); }); });
(void)({ const Value t101720 = P14_49176; ({ const Value t101721[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t101722 = (num(get(get(K_49173, NM(121), SITE(66977)), NM(122), SITE(66978))) / 12.0); (t101722 * G.TAU7_392); })) * 1.4)), Value((28.6 + (std::cos(({ double t101723 = (num(get(get(K_49173, NM(121), SITE(66979)), NM(122), SITE(66980))) / 12.0); (t101723 * G.TAU7_392); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t101724 = get(get(K_49173, NM(121), SITE(66981)), NM(122), SITE(66982)); (num(t101724) * G.TAU7_392); })) * 2.1)), Value((28.6 + (std::cos(({ Value t101725 = get(get(K_49173, NM(121), SITE(66983)), NM(122), SITE(66984)); (num(t101725) * G.TAU7_392); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t101720, NM(246), SITE(66985), t101721, uint32_t(3)); }); });
(void)({ const Value t101726 = P14_49176; ({ const Value t101727[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_394, Value(0.22)}; invoke(t101726, NM(259), SITE(66986), t101727, uint32_t(5)); }); });
return undefined;
}
// at14 13004
Value f7279(Value x_49204, double y_49205, Value u_49206) { 
return listed({Value((num(x_49204) * (1.0 - num(u_49206)))), Value((3.1 + ((y_49205 - 3.1) * (1.0 - num(u_49206)))))});
}
// function 13748
Value w7329(const Call& c) { (void)c;     Value p_49529 = c[0]; 
return element(p_49529, 0.0);
}
// alphorn 14487
Value w7371(const Call& c) { (void)c;     Value K_49839 = c[0]; Value q2_49840 = c[1]; Value T4_49841 = c[2]; 
const Value t103601 = K_49839; needObject(t103601); Value c2_49842 = get(t103601, NM(128), SITE(68340)); const Value t103602 = T4_49841; needObject(t103602); Value m3_49843 = get(t103602, NM(235), SITE(68341));
{ double j_49844 = 0.0;
for (; (j_49844 < 3.0); (j_49844 = (j_49844 + 1.0))) {
{
double X_49845 = (num(({ Value t103604 = get(q2_49840, NM(77), SITE(68342)); add(t103604, Value((j_49844 * 4.6))); })) - 4.0); const Value t103607 = listOf(({ const Value t103605 = T4_49841; ({ const Value t103606[] = {Value(X_49845)}; invoke(t103605, NM(53), SITE(68343), t103606, uint32_t(1)); }); })); Value x_49846 = element(t103607, 0.0); Value y_49847 = element(t103607, 1.0);
(void)({ const Value t103608 = K_49839; ({ const Value t103609[] = {Value(X_49845), get(q2_49840, NM(108), SITE(68344)), made(SHAPE(1258), {TX(6543), TX(971), Value(2.0), TX(971), TX(623), Value(1.0)})}; invoke(t103608, NM(125), SITE(68345), t103609, uint32_t(3)); }); });
(void)({ const Value t103612 = ({ const Value t103610 = T4_49841; ({ const Value t103611[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t103610, NM(161), SITE(68346), t103611, uint32_t(1)); }); }); set(c2_49842, NM(158), t103612, SITE(68347)); t103612; });
(void)({ const Value t103613 = TX(82); set(c2_49842, NM(157), t103613, SITE(68348)); t103613; });
(void)({ const double t103614 = Jmax(1.2, (0.09 * num(m3_49843))); set(c2_49842, NM(162), Value(t103614), SITE(68349)); t103614; });
(void)({ const Value t103615 = c2_49842; invoke(t103615, NM(159), SITE(68350), nullptr, uint32_t(0)); });
(void)({ const Value t103616 = c2_49842; ({ const Value t103617[] = {add(x_49846, Value((0.2 * num(m3_49843)))), Value((num(y_49847) - (1.48 * num(m3_49843))))}; invoke(t103616, NM(166), SITE(68351), t103617, uint32_t(2)); }); });
(void)({ const Value t103618 = c2_49842; ({ const Value t103619[] = {add(x_49846, Value((2.9 * num(m3_49843)))), Value((num(y_49847) - (0.2 * num(m3_49843))))}; invoke(t103618, NM(165), SITE(68352), t103619, uint32_t(2)); }); });
(void)({ const Value t103620 = c2_49842; invoke(t103620, NM(163), SITE(68353), nullptr, uint32_t(0)); });
(void)({ const double t103621 = Jmax(1.8, (0.2 * num(m3_49843))); set(c2_49842, NM(162), Value(t103621), SITE(68354)); t103621; });
(void)({ const Value t103622 = c2_49842; invoke(t103622, NM(159), SITE(68355), nullptr, uint32_t(0)); });
(void)({ const Value t103623 = c2_49842; ({ const Value t103624[] = {add(x_49846, Value((2.5 * num(m3_49843)))), Value((num(y_49847) - (0.32 * num(m3_49843))))}; invoke(t103623, NM(166), SITE(68356), t103624, uint32_t(2)); }); });
(void)({ const Value t103625 = c2_49842; ({ const Value t103626[] = {add(x_49846, Value((3.1 * num(m3_49843)))), y_49847, add(x_49846, Value((3.4 * num(m3_49843)))), Value((num(y_49847) - (0.42 * num(m3_49843))))}; invoke(t103625, NM(212), SITE(68357), t103626, uint32_t(4)); }); });
(void)({ const Value t103627 = c2_49842; invoke(t103627, NM(163), SITE(68358), nullptr, uint32_t(0)); });
(void)({ const Value t103628 = TX(666); set(c2_49842, NM(157), t103628, SITE(68359)); t103628; });
}
} }
(void)({ double t103630 = ({ Value t103629 = get(T4_49841, NM(7), SITE(68360)); (num(t103629) - (7.0 * num(m3_49843))); }); Value t103631 = get(T4_49841, NM(8), SITE(68361)); f230(K_49839, Value(t103630), t103631, m3_49843, 5.0, get(q2_49840, NM(110), SITE(68362))); });
return undefined;
}
// function 15204
Value w7403(const Call& c) { (void)c;   const Value a2_50072 = c.fn->held_()[0]; const double d_50083 = num(c.fn->held_()[1]); const Value w_50073 = c.fn->held_()[2];  const Value t104494 = listOf(c[0]); Value b_50084 = element(t104494, 0.0); Value q2_50085 = element(t104494, 1.0); 
return listed({add(a2_50072, Value(((d_50083 * num(q2_50085)) * num(w_50073)))), b_50084});
}
// heap 15314
Value w7413(const Call& c) { (void)c;     Value K_50172 = c[0]; Value i_50173 = c[1]; Value T4_50174 = c[2]; 
Value P14_50175 = f126(K_50172, T4_50174, made(SHAPE(1267), {Value(1.0), Value(0.0)})); double h4_50176 = (62.0 + (26.0 * num(({ const Value t104665 = T4_50174; ({ const Value t104666[] = {Value(1.0)}; invoke(t104665, NM(126), SITE(69122), t104666, uint32_t(1)); }); })))); double W8_50177 = (270.0 + (90.0 * num(({ const Value t104667 = T4_50174; ({ const Value t104668[] = {Value(2.0)}; invoke(t104667, NM(126), SITE(69123), t104668, uint32_t(1)); }); })))); Value l_50178 = listed({listed({Value((-W8_50177)), Value((-14.0))}), listed({Value(((-W8_50177) * 0.72)), Value((h4_50176 * 0.28))}), listed({Value(((-W8_50177) * 0.55)), Value((h4_50176 * 0.3))}), listed({Value(((-W8_50177) * 0.3)), Value((h4_50176 * 0.82))}), listed({Value(((-W8_50177) * 0.2)), Value((h4_50176 * 0.97))}), listed({Value((-20.0)), Value(h4_50176)}), listed({Value((W8_50177 * 0.16)), Value(h4_50176)}), listed({Value((W8_50177 * 0.34)), Value((h4_50176 * 0.7))}), listed({Value((W8_50177 * 0.5)), Value((h4_50176 * 0.66))}), listed({Value((W8_50177 * 0.76)), Value((h4_50176 * 0.2))}), listed({Value(W8_50177), Value((-14.0))})});
(void)({ const Value t104669 = P14_50175; ({ const Value t104670[] = {l_50178, ({ const Value t104671 = K_50172; ({ const Value t104672[] = {({ const Value t104673 = K_50172; ({ const Value t104674[] = {({ const Value t104675 = K_50172; ({ const Value t104676[] = {get(i_50173, NM(108), SITE(69124)), ({ const Value t104677 = K_50172; ({ const Value t104678[] = {({ const Value t104679 = get(K_50172, NM(171), SITE(69125)); ({ const Value t104680[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t104679, NM(267), SITE(69126), t104680, uint32_t(1)); }); })}; invoke(t104677, NM(281), SITE(69127), t104678, uint32_t(1)); }); })}; invoke(t104675, NM(284), SITE(69128), t104676, uint32_t(2)); }); }), get(get(K_50172, NM(171), SITE(69129)), NM(78), SITE(69130)), Value((0.5 * (1.0 - num(get(get(K_50172, NM(171), SITE(69131)), NM(263), SITE(69132))))))}; invoke(t104673, NM(234), SITE(69133), t104674, uint32_t(3)); }); })}; invoke(t104671, NM(233), SITE(69134), t104672, uint32_t(1)); }); })}; invoke(t104669, NM(245), SITE(69135), t104670, uint32_t(2)); }); });
(void)({ const Value t104681 = P14_50175; ({ const Value t104682[] = {listed({listed({Value((W8_50177 * 0.16)), Value(h4_50176)}), listed({Value((W8_50177 * 0.34)), Value((h4_50176 * 0.7))}), listed({Value((W8_50177 * 0.5)), Value((h4_50176 * 0.66))}), listed({Value((W8_50177 * 0.76)), Value((h4_50176 * 0.2))}), listed({Value(W8_50177), Value((-14.0))}), listed({Value((W8_50177 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t104681, NM(250), SITE(69136), t104682, uint32_t(2)); }); });
(void)({ const Value t104683 = P14_50175; ({ const Value t104684[] = {listed({listed({listed({Value(((-W8_50177) * 0.72)), Value((h4_50176 * 0.2))}), listed({Value(((-W8_50177) * 0.1)), Value((h4_50176 * 0.5))}), listed({Value((W8_50177 * 0.3)), Value((h4_50176 * 0.5))})}), listed({listed({Value((W8_50177 * 0.5)), Value((h4_50176 * 0.4))}), listed({Value(((-W8_50177) * 0.05)), Value((h4_50176 * 0.72))}), listed({Value(((-W8_50177) * 0.2)), Value((h4_50176 * 0.95))})})}), ({ const Value t104685 = K_50172; ({ const Value t104686[] = {({ const Value t104687 = K_50172; ({ const Value t104688[] = {get(i_50173, NM(108), SITE(69137)), ({ const Value t104689 = get(K_50172, NM(171), SITE(69138)); ({ const Value t104690[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t104689, NM(267), SITE(69139), t104690, uint32_t(1)); }); })}; invoke(t104687, NM(284), SITE(69140), t104688, uint32_t(2)); }); }), Value(0.8)}; invoke(t104685, NM(233), SITE(69141), t104686, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_50174, NM(235), SITE(69142))))))}; invoke(t104683, NM(246), SITE(69143), t104684, uint32_t(3)); }); });
double k_50179 = double(i32((num(({ const Value t104691 = T4_50174; ({ const Value t104692[] = {Value(3.0)}; invoke(t104691, NM(126), SITE(69144), t104692, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_50180 = (-6.0);
if ((k_50179 == 0.0)) {
{
(void)({ const Value t104693 = P14_50175; ({ const Value t104694[] = {listed({listed({Value((a2_50180 - 28.0)), Value(h4_50176)}), listed({Value(a2_50180), Value((h4_50176 + 50.0))})}), listed({listed({Value((a2_50180 + 28.0)), Value(h4_50176)}), listed({Value(a2_50180), Value((h4_50176 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t104693, NM(256), SITE(69145), t104694, uint32_t(5)); }); });
(void)({ const Value t104695 = P14_50175; ({ const Value t104696[] = {listed({listed({listed({Value((a2_50180 - 28.0)), Value(h4_50176)}), listed({Value(a2_50180), Value((h4_50176 + 50.0))}), listed({Value((a2_50180 + 28.0)), Value(h4_50176)}), listed({Value((a2_50180 - 28.0)), Value(h4_50176)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_50174, NM(235), SITE(69146))))))}; invoke(t104695, NM(246), SITE(69147), t104696, uint32_t(3)); }); });
}
} else {
if ((k_50179 == 1.0)) {
{
(void)({ const Value t104697 = P14_50175; ({ const Value t104698[] = {listed({listed({Value((a2_50180 - 8.0)), Value((h4_50176 - 2.0))}), listed({Value((a2_50180 - 8.6)), Value((h4_50176 + 15.0))}), listed({Value((a2_50180 + 8.0)), Value((h4_50176 + 14.0))}), listed({Value((a2_50180 + 8.4)), Value((h4_50176 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t104697, NM(245), SITE(69148), t104698, uint32_t(2)); }); });
}
} else {
{
Value q2_50181 = Value(array());
{ double e_50182 = 0.0;
for (; (e_50182 <= 26.0); (e_50182 = (e_50182 + 1.0))) {
{
double u_50183 = (e_50182 / 26.0);
(void)({ const Value t104700 = q2_50181; ({ const Value t104701[] = {listed({Value(((a2_50180 - 21.0) + (42.0 * u_50183))), Value(((h4_50176 + 3.0) + ((15.0 * std::fabs(std::sin((u_50183 * 7.2)))) * (0.4 + (0.6 * u_50183)))))})}; invoke(t104700, NM(2), SITE(69149), t104701, uint32_t(1)); }); });
}
} }
(void)({ const Value t104702 = P14_50175; ({ const Value t104703[] = {listed({q2_50181, ({ const Value t104704 = q2_50181; ({ const Value t104705[] = {Value(function(w7414, "", 1, {}, 2))}; invoke(t104704, NM(16), SITE(69150), t104705, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50174, NM(235), SITE(69151))))))}; invoke(t104702, NM(246), SITE(69152), t104703, uint32_t(3)); }); });
(void)({ const Value t104706 = P14_50175; ({ const Value t104707[] = {listed({listed({listed({Value((a2_50180 - 14.0)), Value(h4_50176)}), listed({Value((a2_50180 - 14.0)), Value((h4_50176 + 11.0))})}), listed({listed({Value((a2_50180 + 2.0)), Value(h4_50176)}), listed({Value((a2_50180 + 2.0)), Value((h4_50176 + 10.0))})}), listed({listed({Value((a2_50180 + 17.0)), Value(h4_50176)}), listed({Value((a2_50180 + 17.0)), Value((h4_50176 + 15.0))})})}), get(P14_50175, NM(239), SITE(69153)), Value(0.7)}; invoke(t104706, NM(246), SITE(69154), t104707, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_50172, NM(171), SITE(69155)), NM(352), SITE(69156)), Value((-4.0)), 1) && less(get(T4_50174, NM(235), SITE(69157)), Value(0.3), 1))) {
{ double e_50186 = 0.0;
for (; (e_50186 < 5.0); (e_50186 = (e_50186 + 1.0))) {
{
(void)({ Value t104713 = get(K_50172, NM(128), SITE(69159)); ({ const Value t104712 = ({ const Value t104709 = T4_50174; ({ const Value t104710[] = {({ Value t104711 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t104711, Jmod(e_50186, 3.0)); })}; invoke(t104709, NM(240), SITE(69158), t104710, uint32_t(1)); }); }); set(t104713, NM(25), t104712, SITE(69160)); t104712; }); });
(void)({ const Value t104714 = get(K_50172, NM(128), SITE(69161)); ({ const Value t104715[] = {({ const Value t104716 = P14_50175; ({ const Value t104717[] = {Value(({ double t104719 = ((-40.0) + (e_50186 * 13.0)); (t104719 + (5.0 * std::sin(({ double t104718 = (num(get(K_50172, NM(123), SITE(69162))) * 0.05); (t104718 + (e_50186 * 2.0)); })))); }))}; invoke(t104716, NM(83), SITE(69163), t104717, uint32_t(1)); }); }), ({ const Value t104720 = P14_50175; ({ const Value t104721[] = {Value((h4_50176 + 1.8))}; invoke(t104720, NM(241), SITE(69164), t104721, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_50174, NM(235), SITE(69165)))))), Value(Jmax(1.5, (1.8 * num(get(T4_50174, NM(235), SITE(69166))))))}; invoke(t104714, NM(44), SITE(69167), t104715, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t104722 = P14_50175; ({ const Value t104723[] = {Value(a2_50180), Value((h4_50176 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t104722, NM(259), SITE(69168), t104723, uint32_t(5)); }); });
return undefined;
}
// conveyor 15859
Value w7442(const Call& c) { Globals& G = *now_; (void)c;     Value K_50470 = c[0]; Value i_50471 = c[1]; Value T4_50472 = c[2]; 
Value P14_50473 = f126(K_50470, T4_50472, made(SHAPE(183), {Value((less(({ const Value t105631 = T4_50472; ({ const Value t105632[] = {Value(1.0)}; invoke(t105631, NM(126), SITE(69699), t105632, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50474 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_50476 = 26.0; double a0_50477 = (-250.0); double a1_50478 = 250.0; Value up6_50479 = Value(array()); Value lo_50480 = Value(array());
{ double e_50482 = 0.0;
for (; (e_50482 <= n3_50476); (e_50482 = (e_50482 + 1.0))) {
{
Value a2_50483 = ({ const Value t105634[] = {Value(a0_50477), Value(a1_50478), Value((e_50482 / n3_50476))}; call(G.mix3_223, undefined, t105634, uint32_t(3)); });
(void)({ const Value t105635 = up6_50479; ({ const Value t105636[] = {listed({a2_50483, Value((f7443(a2_50483) + 11.0))})}; invoke(t105635, NM(2), SITE(69700), t105636, uint32_t(1)); }); });
(void)({ const Value t105637 = lo_50480; ({ const Value t105638[] = {listed({a2_50483, Value((f7443(a2_50483) - 3.0))})}; invoke(t105637, NM(2), SITE(69701), t105638, uint32_t(1)); }); });
}
} }
(void)({ const Value t105639 = P14_50473; ({ const Value t105640[] = {up6_50479, lo_50480, Value(40.0), q2_50474, Value(0.9)}; invoke(t105639, NM(256), SITE(69702), t105640, uint32_t(5)); }); });
(void)({ const Value t105641 = P14_50473; ({ const Value t105642[] = {listed({up6_50479, lo_50480, ({ const Value t105643 = up6_50479; ({ const Value t105644[] = {Value(function(w7444, "", 1, {}, 2))}; invoke(t105643, NM(16), SITE(69703), t105644, uint32_t(1)); }); })}), q2_50474, Value(Jmax(1.1, (2.0 * num(get(T4_50472, NM(235), SITE(69704))))))}; invoke(t105641, NM(246), SITE(69705), t105642, uint32_t(3)); }); });
for (Walk t105645(listed({Value((-140.0)), Value(110.0)})); t105645.next();) { Value a2_50486 = t105645.now();
{
(void)({ const Value t105646 = P14_50473; ({ const Value t105647[] = {listed({listed({Value((num(a2_50486) - 24.0)), Value(0.0)}), listed({Value((num(a2_50486) - 4.0)), Value((f7443(a2_50486) - 3.0))})}), listed({listed({add(a2_50486, Value(24.0)), Value(0.0)}), listed({add(a2_50486, Value(4.0)), Value((f7443(a2_50486) - 3.0))})}), Value(5.0), q2_50474, Value(1.2)}; invoke(t105646, NM(256), SITE(69706), t105647, uint32_t(5)); }); });
(void)({ const Value t105648 = P14_50473; ({ const Value t105649[] = {Value((num(a2_50486) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t105648, NM(82), SITE(69707), t105649, uint32_t(5)); }); });
}
}
(void)({ const Value t105650 = P14_50473; ({ const Value t105651[] = {Value(250.0), Value((f7443(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_50474}; invoke(t105650, NM(247), SITE(69708), t105651, uint32_t(6)); }); });
(void)({ const Value t105652 = P14_50473; ({ const Value t105653[] = {Value((a0_50477 - 20.0)), Value((f7443(Value(a0_50477)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t105652, NM(82), SITE(69709), t105653, uint32_t(5)); }); });
(void)({ const Value t105654 = P14_50473; ({ const Value t105655[] = {Value((a0_50477 - 18.0)), Value((f7443(Value(a0_50477)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_50471, NM(106), SITE(69710)), made(SHAPE(427), {Value(1.0)})}; invoke(t105654, NM(254), SITE(69711), t105655, uint32_t(10)); }); });
(void)({ const Value t105656 = P14_50473; ({ const Value t105657[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t105656, NM(245), SITE(69712), t105657, uint32_t(2)); }); });
{ double e_50487 = 0.0;
for (; (e_50487 < 12.0); (e_50487 = (e_50487 + 1.0))) {
(void)({ const Value t105659 = P14_50473; ({ const Value t105660[] = {({ const Value t105661[] = {Value(a0_50477), Value(a1_50478), Value((e_50487 / 11.0))}; call(G.mix3_223, undefined, t105661, uint32_t(3)); }), Value((f7443(({ const Value t105662[] = {Value(a0_50477), Value(a1_50478), Value((e_50487 / 11.0))}; call(G.mix3_223, undefined, t105662, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t105659, NM(257), SITE(69713), t105660, uint32_t(6)); }); });
} }
(void)({ const Value t105663 = P14_50473; ({ const Value t105664[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105663, NM(257), SITE(69714), t105664, uint32_t(4)); }); });
return undefined;
}
// function 16985
Value w7547(const Call& c) { (void)c;   const Value own8_51198 = c.fn->held_()[0];  Value q2_51201 = c[0]; 
return Value(!truthy(({ const Value t107525 = own8_51198; ({ const Value t107526[] = {q2_51201}; invoke(t107525, NM(277), SITE(70829), t107526, uint32_t(1)); }); })));
}
// flowerfield 18418
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value K_51701 = c[0]; Value q2_51702 = c[1]; Value T4_51703 = c[2]; 
Value doy_51704 = ({ const Value t108765[] = {K_51701}; call(G.doyOf_402, undefined, t108765, uint32_t(1)); }); Value P14_51705 = f126(K_51701, T4_51703, undefined);
if ((less(doy_51704, Value(334.0), 1) && less(doy_51704, Value(359.0), 0))) {
{
(void)({ const Value t108766 = P14_51705; ({ const Value t108767[] = {({ Arr* t108768 = array(2); t108768->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t108768, ({ const Value t108769 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t108770[] = {Value(function(w7653, "", 1, {}, 2))}; invoke(t108769, NM(16), SITE(71658), t108770, uint32_t(1)); }); })); Value{t108768}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t108766, NM(246), SITE(71659), t108767, uint32_t(3)); }); });
{ double e_51708 = 0.0;
for (; (e_51708 < 11.0); (e_51708 = (e_51708 + 1.0))) {
(void)({ const Value t108772 = P14_51705; ({ const Value t108773[] = {Value(((-6.4) + (e_51708 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t108774 = T4_51703; ({ const Value t108775[] = {Value(e_51708)}; invoke(t108774, NM(126), SITE(71660), t108775, uint32_t(1)); }); }))))), TX(105), Value(e_51708)}; invoke(t108772, NM(261), SITE(71661), t108773, uint32_t(5)); }); });
} }
(void)({ const Value t108776 = P14_51705; ({ const Value t108777[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t108776, NM(82), SITE(71662), t108777, uint32_t(5)); }); });
(void)({ const Value t108778 = P14_51705; ({ const Value t108779[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t108780 = global(NM(154), SITE(71663)); ({ const Value t108781[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w7654, "", 2, {}, 2))}; invoke(t108780, NM(100), SITE(71664), t108781, uint32_t(2)); }); })}), get(P14_51705, NM(239), SITE(71665)), Value(0.9)}; invoke(t108778, NM(246), SITE(71666), t108779, uint32_t(3)); }); });
(void)({ const Value t108782 = P14_51705; ({ const Value t108783[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t108782, NM(82), SITE(71667), t108783, uint32_t(5)); }); });
(void)({ const Value t108784 = P14_51705; ({ const Value t108785[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_51705, NM(239), SITE(71668)), Value(1.0)}; invoke(t108784, NM(246), SITE(71669), t108785, uint32_t(3)); }); });
(void)({ const Value t108786 = P14_51705; ({ const Value t108787[] = {TX(6624), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t108786, NM(37), SITE(71670), t108787, uint32_t(5)); }); });
{ double e_51711 = 0.0;
for (; (e_51711 <= 12.0); (e_51711 = (e_51711 + 1.0))) {
(void)({ const Value t108789 = P14_51705; ({ const Value t108790[] = {Value(((-7.0) + ((e_51711 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_51711 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t108789, NM(257), SITE(71671), t108790, uint32_t(6)); }); });
} }
(void)({ const Value t108791[] = {K_51701, q2_51702, Value(1.0), made(SHAPE(1301), {Value(3.0), TX(238), Value((-1.0))})}; call(G.one2_644, undefined, t108791, uint32_t(4)); });
(void)({ const Value t108792[] = {K_51701, q2_51702, Value(3.4), made(SHAPE(1302), {Value(3.0), TX(6597), TX(625), Value(1.0)}), Value(1.0)}; call(G.one2_644, undefined, t108792, uint32_t(5)); });
(void)({ const Value t108793 = K_51701; ({ const Value t108794[] = {Value((num(get(q2_51702, NM(77), SITE(71672))) - 1.0)), get(q2_51702, NM(108), SITE(71673)), ({ const Value t108795[] = {K_51701, add(get(q2_51702, NM(110), SITE(71674)), Value(2.0)), made(SHAPE(1303), {TX(959), Value(3.0), TX(6598)})}; call(G.kids_403, undefined, t108795, uint32_t(3)); })}; invoke(t108793, NM(125), SITE(71675), t108794, uint32_t(3)); }); });
return undefined;
}
}
double on13_51706 = ({ Value t108798 = ({ const Value t108796[] = {doy_51704, Value(176.0), Value(200.0)}; call(G.ease_225, undefined, t108796, uint32_t(3)); }); (num(t108798) * (1.0 - num(({ const Value t108797[] = {doy_51704, Value(276.0), Value(296.0)}; call(G.ease_225, undefined, t108797, uint32_t(3)); })))); });
(void)({ const Value t108799 = P14_51705; ({ const Value t108800[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t108799, NM(82), SITE(71676), t108800, uint32_t(5)); }); });
(void)({ const Value t108801 = P14_51705; ({ const Value t108802[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_51705, NM(239), SITE(71677)), Value(1.1)}; invoke(t108801, NM(246), SITE(71678), t108802, uint32_t(3)); }); });
(void)({ const Value t108803 = P14_51705; ({ const Value t108804[] = {TX(147), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t108803, NM(37), SITE(71679), t108804, uint32_t(5)); }); });
if ((on13_51706 > 0.1)) {
{ double e_51712 = 0.0;
for (; (e_51712 < 26.0); (e_51712 = (e_51712 + 1.0))) {
{
double a2_51713 = ((-2.4) + (e_51712 * 0.42)); double h4_51714 = ((1.1 + (0.7 * num(({ const Value t108806 = T4_51703; ({ const Value t108807[] = {Value(e_51712)}; invoke(t108806, NM(126), SITE(71680), t108807, uint32_t(1)); }); })))) * on13_51706);
(void)({ const Value t108808 = P14_51705; ({ const Value t108809[] = {listed({listed({listed({Value(a2_51713), Value(0.0)}), listed({Value(a2_51713), Value(h4_51714)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t108808, NM(246), SITE(71681), t108809, uint32_t(3)); }); });
(void)({ const Value t108810 = P14_51705; ({ const Value t108811[] = {Value(a2_51713), Value(h4_51714), Value(0.24), ({ Value t108812 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t108812, double(i32(e_51712) & i32(3.0))); }), Value(false)}; invoke(t108810, NM(231), SITE(71682), t108811, uint32_t(5)); }); });
if (!truthy(double(i32(e_51712) & i32(2.0)))) {
(void)({ const Value t108813 = P14_51705; ({ const Value t108814[] = {Value(a2_51713), Value(h4_51714), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t108813, NM(231), SITE(71683), t108814, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t108816 = (on13_51706 > 0.5); !t108816 ? Value(t108816) : ({ const Value t108815[] = {K_51701}; call(G.out_642, undefined, t108815, uint32_t(1)); }); }))) {
(void)({ const Value t108817[] = {K_51701, q2_51702, Value(3.0), made(SHAPE(1303), {TX(625), Value(2.0), TX(6625)})}; call(G.one2_644, undefined, t108817, uint32_t(4)); });
}
return undefined;
}
// species 18855
Value w7681(const Call& c) { (void)c;     Value r_51844 = c[0]; 
return (less(r_51844, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51844, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// constructor 21994
Value w7856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52514 = c[0]; 
(void)({ const Value t110861 = T4_52514; set(self, NM(830), t110861, SITE(73566)); t110861; });
(void)({ const Value t110862 = construct(global(NM(396), SITE(73567)), nullptr, uint32_t(0)); set(self, NM(470), t110862, SITE(73568)); t110862; });
(void)({ const Value t110863 = Value(array()); set(self, NM(183), t110863, SITE(73569)); t110863; });
Value w_52515 = get(T4_52514, NM(4), SITE(73570));
(void)({ const Value t110864 = Value(function(w7857, "", 1, {w_52515, T4_52514}, 2)); set(w_52515, NM(1655), t110864, SITE(73571)); t110864; });
return self;
}
// feel 22347
Value w7883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52657 = c[0]; Value white2_52658 = c[1]; Value made4_52659 = c[2]; 
(void)({ const double t111223 = Jmax(0.45, ({ double t111222 = ({ double t111221 = (1.0 - (0.32 * Jmin(1.0, ({ Value t111219 = ({ const Value t111217 = get(here3_52657, NM(103), SITE(73949)); truthy(t111217) ? t111217 : Value(0.0); }); Jmax(num(t111219), (num(({ const Value t111218 = get(here3_52657, NM(488), SITE(73950)); truthy(t111218) ? t111218 : Value(0.0); })) * 0.8)); })))); (t111221 - (0.5 * num(({ const Value t111220 = white2_52658; truthy(t111220) ? t111220 : Value(0.0); })))); }); (t111222 * (equal(made4_52659, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(642), Value(t111223), SITE(73951)); t111223; });
return undefined;
}
// test 22426
Value w7895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52718 = c[0]; Value z0_52719 = c[1]; Value z_52720 = c[2]; Value h4_52721 = c[3]; Value list5_52722 = c[4]; Value gap3_52723 = c[5]; 
double slack_52724 = 99.0; double first3_52725 = 0.0;
Value us_52726 = ({ const Value t111309 = list5_52722; ({ const Value t111310[] = {Value(function(w7896, "", 1, {self}, 2))}; invoke(t111309, NM(355), SITE(74026), t111310, uint32_t(1)); }); }); Value back5_52727 = (({ Value t111317 = ({ Value t111315; t111315 = ({ const Value t111316 = us_52726; if (t111316.none()) goto L111314; get(t111316, NM(75), SITE(74029)); }); L111314: t111315; }); equal(t111317, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t111313 = get(us_52726, NM(75), SITE(74027)); add(t111313, ({ const Value t111311 = self; ({ const Value t111312[] = {o_52718, Value((num(z_52720) - num(z0_52719)))}; invoke(t111311, NM(2521), SITE(74028), t111312, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t111318(list5_52722); t111318.next();) { Value e_52729 = t111318.now();
{
if ((!equal(e_52729, us_52726) && less(get(e_52729, NM(1138), SITE(74030)), back5_52727, 1))) {
continue;
}
bool free4_52730 = (({ double t111319 = (num(z_52720) - num(h4_52721)); (t111319 >= (num(add(get(e_52729, NM(96), SITE(74031)), gap3_52723)) - 0.01)); }) || ({ Value t111320 = add(z_52720, h4_52721); less(t111320, Value(((num(get(e_52729, NM(95), SITE(74032))) - num(gap3_52723)) + 0.01)), 2); })); bool up6_52731 = less(z_52720, Value((num(({ Value t111321 = get(e_52729, NM(95), SITE(74033)); add(t111321, get(e_52729, NM(96), SITE(74034))); })) / 2.0)), 1); double d_52732 = (up6_52731 ? (num(add(add(get(e_52729, NM(96), SITE(74035)), h4_52721), Value(0.05))) - num(z0_52719)) : (num(z0_52719) - ((num(get(e_52729, NM(95), SITE(74036))) - num(h4_52721)) - 0.05)));
if ((free4_52730 && (d_52732 <= 0.0))) {
continue;
}
if (free4_52730) {
{
double s2_52734 = ({ double t111326 = ({ Value t111324 = get(e_52729, NM(1138), SITE(74037)); (num(t111324) - num(({ const Value t111322 = self; ({ const Value t111323[] = {o_52718, Value(d_52732), Value((num(z_52720) - num(z0_52719)))}; invoke(t111322, NM(2757), SITE(74038), t111323, uint32_t(3)); }); }))); }); (t111326 - num(({ const Value t111325[] = {o_52718}; call(G.tailOf_791, undefined, t111325, uint32_t(1)); }))); });
if ((s2_52734 >= 0.0)) {
{
if ((s2_52734 < slack_52724)) {
(void)(slack_52724 = s2_52734);
}
continue;
}
}
}
}
if (equal(e_52729, us_52726)) {
return null;
}
double into2_52733 = (less(z_52720, z0_52719, 1) ? (((num(get(e_52729, NM(95), SITE(74039))) - num(h4_52721)) - 0.1) - num(z0_52719)) : (((num(z0_52719) - num(get(e_52729, NM(96), SITE(74040)))) - num(h4_52721)) - 0.1));
if ((into2_52733 <= 0.0)) {
return null;
}
(void)(first3_52725 = ({ double t111330 = first3_52725; Jmax(t111330, (({ Value t111329 = add(get(e_52729, NM(1139), SITE(74041)), Value(0.05)); (num(t111329) - num(({ const Value t111327 = self; ({ const Value t111328[] = {o_52718, Value(into2_52733), Value((num(z_52720) - num(z0_52719)))}; invoke(t111327, NM(2757), SITE(74042), t111328, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t111331 = first3_52725; set(self, NM(457), Value(t111331), SITE(74043)); t111331; });
return (((slack_52724 < 0.0) || ({ double t111332 = first3_52725; (t111332 > slack_52724); })) ? null : Value(slack_52724));
}
// function 22526
Value w7906(const Call& c) { (void)c;   const Value o_52797 = c.fn->held_()[0];  Value q2_52804 = c[0]; 
return Value((((!equal(q2_52804, o_52797) && ({ Value t111484 = get(q2_52804, NM(114), SITE(74161)); equal(t111484, get(o_52797, NM(114), SITE(74162))); })) && !truthy(get(q2_52804, NM(523), SITE(74163)))) && ({ double t111487 = std::fabs(({ Value t111485 = get(q2_52804, NM(77), SITE(74164)); (num(t111485) - num(get(o_52797, NM(77), SITE(74165)))); })); (t111487 < ((num(({ Value t111486 = get(q2_52804, NM(58), SITE(74166)); add(t111486, get(o_52797, NM(58), SITE(74167))); })) / 2.0) + 3.0)); })));
}
// nerve 22897
Value w7945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53000 = c[0]; 
return ({ const Value t111958 = o_53000; Value t111957 = get(t111958, NM(2771), SITE(74642)); if (t111957.none()) { t111957 = Value((0.04 + (0.34 * num(({ const Value t111959 = get(self, NM(830), SITE(74644)); invoke(t111959, NM(1269), SITE(74645), nullptr, uint32_t(0)); }))))); set(t111958, NM(2771), t111957, SITE(74643)); } t111957; });
}
// board 25051
Value w8154(const Call& c) { (void)c;     Value t_53873 = c[0]; 
return made(SHAPE(608), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// seedOf 26179
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value o_53987 = c[0]; 
return Value((truthy(({ const Value t114984 = ({ const Value t114982 = global(NM(1043), SITE(77763)); ({ const Value t114983[] = {Value(num(get(o_53987, NM(49), SITE(77764))))}; invoke(t114982, NM(1222), SITE(77765), t114983, uint32_t(1)); }); }); !truthy(t114984) ? t114984 : Value(!equal(get(o_53987, NM(49), SITE(77766)), null)); })) ? Jmod(num(({ const Value t114973[] = {({ const Value t114974[] = {get(o_53987, NM(49), SITE(77759))}; call(G.abs2_872, undefined, t114974, uint32_t(1)); })}; call(G.floor_876, undefined, t114973, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t114975[] = {({ double t114981 = (num(({ const Value t114976 = get(o_53987, NM(135), SITE(77760)); truthy(t114976) ? t114976 : Value(1.0); })) * 7919.0); add(Value(t114981), ({ const Value t114979 = ({ const Value t114977[] = {({ const Value t114978 = get(o_53987, NM(161), SITE(77761)); truthy(t114978) ? t114978 : TX(269); })}; call(G.rgb3_880, undefined, t114977, uint32_t(1)); }); ({ const Value t114980[] = {Value(function(w8187, "", 2, {}, 2)), Value(0.0)}; invoke(t114979, NM(498), SITE(77762), t114980, uint32_t(2)); }); })); })}; call(G.floor_876, undefined, t114975, uint32_t(1)); })), 9973.0)));
}
// function 29512
Value w8299(const Call& c) { (void)c;   const Value q3_54442 = c.fn->held_()[0]; const double mid5_54435 = num(c.fn->held_()[1]); const Value T4_54441 = c.fn->held_()[2]; const double far7_54443 = num(c.fn->held_()[3]);  Value q5_54456 = c[0]; 
return listed({q5_54456, get(f8297(q5_54456, q3_54442, mid5_54435, T4_54441, far7_54443), NM(470), SITE(78349))});
}
// spot 29645
Value w8324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_54503 = c[0]; 
Value p_54504 = get(self, NM(221), SITE(78444)); Value l_54505 = ({ const Value t115957 = ({ const Value t115955 = get(p_54504, NM(865), SITE(78445)); ({ const Value t115956[] = {Value(function(w8325, "", 1, {}, 2))}; invoke(t115955, NM(52), SITE(78446), t115956, uint32_t(1)); }); }); ({ const Value t115958[] = {Value(function(w8326, "", 1, {}, 2))}; invoke(t115957, NM(16), SITE(78447), t115958, uint32_t(1)); }); });
if (truthy(get(p_54504, NM(425), SITE(78448)))) {
{ Value x_54509 = add(element(get(p_54504, NM(425), SITE(78449)), 0.0), Value(0.3));
for (; ({ Value t115960 = x_54509; less(t115960, element(get(p_54504, NM(425), SITE(78450)), 1.0), 0); }); (void)(x_54509 = add(x_54509, Value(0.9)))) {
(void)({ const Value t115961 = l_54505; ({ const Value t115962[] = {made(SHAPE(185), {x_54509, get(G.IN_1051, NM(359), SITE(78451)), TX(150)}), made(SHAPE(185), {x_54509, get(G.IN_1051, NM(533), SITE(78452)), TX(150)})}; invoke(t115961, NM(2), SITE(78453), t115962, uint32_t(2)); }); });
} }
}
Value f3_54506 = ({ const Value t115963 = l_54505; ({ const Value t115964[] = {Value(function(w8327, "", 1, {self}, 2))}; invoke(t115963, NM(52), SITE(78454), t115964, uint32_t(1)); }); });
return ({ const Value t115965 = S37_54503; ({ const Value t115966[] = {(truthy(lengthOf(f3_54506, SITE(78455))) ? f3_54506 : l_54505)}; invoke(t115965, NM(919), SITE(78456), t115966, uint32_t(1)); }); });
}
// shop 30436
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value K_54629 = c[0]; Value i_54630 = c[1]; Value B12_54631 = c[2]; Value T4_54632 = c[3]; 
(void)({ const Value t116513 = B12_54631; ({ const Value t116514[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t116515 = T4_54632; ({ const Value t116516[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t116515, NM(633), SITE(78855), t116516, uint32_t(1)); }); })}; invoke(t116513, NM(214), SITE(78856), t116514, uint32_t(5)); }); });
(void)({ const Value t116517 = B12_54631; ({ const Value t116518[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t116519 = T4_54632; ({ const Value t116520[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t116519, NM(633), SITE(78857), t116520, uint32_t(1)); }); })}; invoke(t116517, NM(214), SITE(78858), t116518, uint32_t(5)); }); });
(void)({ const Value t116521 = T4_54632; ({ const Value t116522[] = {B12_54631}; invoke(t116521, NM(419), SITE(78859), t116522, uint32_t(1)); }); });
(void)({ const Value t116523 = B12_54631; ({ const Value t116524[] = {TX(6719), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t116525 = K_54629; ({ const Value t116526[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t116525, NM(233), SITE(78860), t116526, uint32_t(2)); }); })}; invoke(t116523, NM(37), SITE(78861), t116524, uint32_t(5)); }); });
(void)({ const Value t116527[] = {B12_54631, T4_54632, listed({listed({TX(4817), Value((-8.8))}), listed({TX(641), Value(5.1)}), listed({TX(930), Value(7.95)}), listed({TX(6717), Value(8.6)}), listed({TX(6718), Value(12.9)})})}; call(G.front_1063, undefined, t116527, uint32_t(3)); });
return undefined;
}
// move 30597
Value w8392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54734 = c[0]; Value i_54735 = c[1]; Value st4_54736 = c[2]; Value f3_54737 = c[3]; Value dt_54738 = c[4]; Value n3_54739 = c[5]; Value walkers4_54740 = c[6]; 
if (truthy(({ const Value t116910 = get(g_54734, NM(2823), SITE(79207)); truthy(t116910) ? t116910 : Value(!truthy(dt_54738)); }))) {
return undefined;
}
double hot3_54741 = (truthy(get(g_54734, NM(949), SITE(79208))) ? 2.6 : 1.0); bool still12_54742 = (less(get(g_54734, NM(122), SITE(79209)), Value(0.0), 3) && !truthy(get(g_54734, NM(928), SITE(79210)))); double d_54743 = ({ Value t116911 = get(g_54734, NM(77), SITE(79211)); (num(t116911) - num(get(i_54735, NM(77), SITE(79212)))); }); bool rest5_54744 = equal(get(i_54735, NM(56), SITE(79213)), TX(41)); Value home2_54745 = (rest5_54744 ? TX(16) : get(g_54734, NM(447), SITE(79214)));
if (still12_54742) {
{
(void)({ const Value t116912 = g_54734; const Value t116914 = get(t116912, NM(122), SITE(79215)); const Value t116915 = add(t116914, dt_54738); set(t116912, NM(122), t116915, SITE(79216)); t116915; });
(void)({ const bool t116916 = (!truthy(get(g_54734, NM(960), SITE(79217))) && less(get(g_54734, NM(122), SITE(79218)), Value(0.8), 1)); set(g_54734, NM(540), Value(t116916), SITE(79219)); t116916; });
if ((!truthy(get(g_54734, NM(499), SITE(79220))) && ({ Value t116917 = get(g_54734, NM(122), SITE(79221)); less(t116917, get(g_54734, NM(75), SITE(79222)), 1); }))) {
{
(void)({ const bool t116918 = true; set(g_54734, NM(928), Value(t116918), SITE(79223)); t116918; });
(void)({ const bool t116919 = false; set(g_54734, NM(540), Value(t116919), SITE(79224)); t116919; });
(void)({ const double t116923 = ({ const double t116922 = ({ const double t116921 = ({ const double t116920 = 0.0; set(g_54734, NM(855), Value(t116920), SITE(79225)); t116920; }); set(g_54734, NM(1721), Value(t116921), SITE(79226)); t116921; }); set(g_54734, NM(2826), Value(t116922), SITE(79227)); t116922; }); set(g_54734, NM(856), Value(t116923), SITE(79228)); t116923; });
}
}
(void)({ const double t116924 = 0.0; set(g_54734, NM(167), Value(t116924), SITE(79229)); t116924; });
(void)({ const double t116925 = (less(get(g_54734, NM(122), SITE(79230)), Value(0.8), 0) ? 1.0 : 0.0); set(g_54734, NM(535), Value(t116925), SITE(79231)); t116925; });
(void)({ const bool t116926 = false; set(g_54734, NM(379), Value(t116926), SITE(79232)); t116926; });
return undefined;
}
}
Value bodies7_54746 = ({ Arr* t116927 = array(1); spread(t116927, get(self, NM(756), SITE(79233))); Value{t116927}; }); Value own8_54747 = Value(array());
double ahead3_54748 = 1000000000.0;
for (Walk t116928(get(self, NM(183), SITE(79234))); t116928.next();) { Value q2_54764 = t116928.now();
{
if (equal(q2_54764, g_54734)) {
continue;
}
Value same_54765 = ({ const bool t116929 = ((std::fabs(d_54743) > 60.0) && !truthy(get(q2_54764, NM(2823), SITE(79235)))); !t116929 ? Value(t116929) : ((d_54743 > 0.0) ? get(q2_54764, NM(928), SITE(79236)) : Value((!truthy(get(q2_54764, NM(928), SITE(79237))) && less(get(q2_54764, NM(122), SITE(79238)), Value(0.0), 0)))); }); bool first3_54766 = (({ Value t116930 = get(q2_54764, NM(77), SITE(79239)); less(t116930, get(g_54734, NM(77), SITE(79240)), 1); }) || (({ Value t116931 = get(q2_54764, NM(77), SITE(79241)); equal(t116931, get(g_54734, NM(77), SITE(79242))); }) && ({ Value t116932 = get(q2_54764, NM(106), SITE(79243)); less(t116932, get(g_54734, NM(106), SITE(79244)), 1); })));
if (truthy(({ const Value t116933 = same_54765; !truthy(t116933) ? t116933 : Value(first3_54766); }))) {
(void)(ahead3_54748 = ({ double t116937 = ahead3_54748; Jmin(t116937, (({ double t116936 = ({ Value t116934 = get(q2_54764, NM(77), SITE(79245)); (num(t116934) - num(get(g_54734, NM(77), SITE(79246)))); }); (t116936 - (num(({ Value t116935 = get(q2_54764, NM(58), SITE(79247)); add(t116935, get(g_54734, NM(58), SITE(79248))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t116939 = ({ const Value t116938 = same_54765; !truthy(t116938) ? t116938 : Value(!first3_54766); }); !truthy(t116939) ? t116939 : Value(!less(get(g_54734, NM(533), SITE(79249)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t116940 = bodies7_54746; ({ const Value t116941[] = {q2_54764}; invoke(t116940, NM(2), SITE(79250), t116941, uint32_t(1)); }); });
if (truthy(get(q2_54764, NM(363), SITE(79251)))) {
for (Walk t116942(get(get(q2_54764, NM(363), SITE(79252)), NM(183), SITE(79253))); t116942.next();) { Value e_54767 = t116942.now();
(void)({ const Value t116943 = own8_54747; ({ const Value t116944[] = {e_54767}; invoke(t116943, NM(2), SITE(79254), t116944, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(846), SITE(79255)))) {
(void)({ const Value t116945 = bodies7_54746; ({ const Value t116946[] = {get(self, NM(846), SITE(79256))}; invoke(t116945, NM(2), SITE(79257), t116946, uint32_t(1)); }); });
}
Value all6_54749 = ({ Arr* t116947 = array(2); spread(t116947, bodies7_54746); spread(t116947, walkers4_54740); Value{t116947}; }); Value U2_54750 = ({ Value t116948 = G.YARD_1002; element(t116948, get(g_54734, NM(504), SITE(79258))); }); bool straight3_54751 = ((!truthy(get(g_54734, NM(363), SITE(79259))) && (std::fabs((num(get(g_54734, NM(854), SITE(79260))) - num(U2_54750))) < 0.21)) && (std::fabs(num(get(g_54734, NM(602), SITE(79261)))) < 0.065)); Value goal_54752 = (truthy(get(g_54734, NM(928), SITE(79265))) ? add(({ Value t116949 = get(i_54735, NM(77), SITE(79262)); add(t116949, get(G.STOP_674, NM(100), SITE(79263))); }), Value(300.0)) : get(g_54734, NM(914), SITE(79264))); double near13_54753 = Jmax(0.0, (num(goal_54752) - num(get(g_54734, NM(77), SITE(79266)))));
if (less(get(g_54734, NM(533), SITE(79267)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t116950 = self; ({ const Value t116951[] = {g_54734, i_54735, all6_54749, Value(0.7)}; invoke(t116950, NM(542), SITE(79268), t116951, uint32_t(4)); }); }))) {
{
(void)({ const double t116952 = 0.0; set(g_54734, NM(533), Value(t116952), SITE(79269)); t116952; });
(void)({ const double t116953 = 0.0; set(g_54734, NM(167), Value(t116953), SITE(79270)); t116953; });
(void)({ const double t116954 = 0.3; set(g_54734, NM(2827), Value(t116954), SITE(79271)); t116954; });
}
} else {
{
(void)({ const double t116957 = ({ double t116956 = ({ Value t116955 = get(g_54734, NM(167), SITE(79272)); (num(t116955) - (1.2 * num(dt_54738))); }); Jmax(Jmax((-1.1), t116956), (-std::sqrt(((2.0 * 0.9) * num(get(g_54734, NM(533), SITE(79273))))))); }); set(g_54734, NM(167), Value(t116957), SITE(79274)); t116957; });
double q2_54768 = (num(get(g_54734, NM(167), SITE(79275))) * num(dt_54738));
(void)({ const Value t116958 = g_54734; const Value t116960 = get(t116958, NM(533), SITE(79276)); const Value t116961 = add(t116960, Value(q2_54768)); set(t116958, NM(533), t116961, SITE(79277)); t116961; });
(void)({ const double t116962 = 0.0; set(g_54734, NM(535), Value(t116962), SITE(79278)); t116962; });
if (!truthy(({ const Value t116963 = self; ({ const Value t116964[] = {g_54734, get(g_54734, NM(854), SITE(79279)), Value(q2_54768), Value(1.0), i_54735, all6_54749, dt_54738}; invoke(t116963, NM(448), SITE(79280), t116964, uint32_t(7)); }); }))) {
{
(void)({ const double t116965 = 0.0; set(g_54734, NM(533), Value(t116965), SITE(79281)); t116965; });
(void)({ const double t116966 = 0.0; set(g_54734, NM(167), Value(t116966), SITE(79282)); t116966; });
(void)({ const double t116967 = 0.4; set(g_54734, NM(2827), Value(t116967), SITE(79283)); t116967; });
return undefined;
}
}
if (less(get(g_54734, NM(533), SITE(79284)), Value(0.03), 0)) {
{
(void)({ const double t116968 = 0.0; set(g_54734, NM(533), Value(t116968), SITE(79285)); t116968; });
(void)({ const double t116969 = 0.0; set(g_54734, NM(167), Value(t116969), SITE(79286)); t116969; });
(void)({ const double t116970 = 0.0; set(g_54734, NM(2827), Value(t116970), SITE(79287)); t116970; });
}
}
return undefined;
}
}
}
}
Value p_54754 = (truthy(get(g_54734, NM(363), SITE(79296))) ? ({ Value t116971 = get(i_54735, NM(77), SITE(79288)); f757(g_54734, U2_54750, t116971, all6_54749, Value(9.0), 0.0, get(get(g_54734, NM(363), SITE(79289)), NM(2518), SITE(79290)), null, Value(true)); }) : (straight3_54751 ? ({ Value t116975 = get(i_54735, NM(77), SITE(79291)); Value t116976 = ({ Arr* t116972 = array(3); spread(t116972, bodies7_54746); spread(t116972, own8_54747); spread(t116972, walkers4_54740); Value{t116972}; }); Value t116977 = ({ const Value t116973[] = {Value(((({ Value t116974 = get(g_54734, NM(167), SITE(79292)); (num(t116974) * num(get(g_54734, NM(167), SITE(79293)))); }) / (3.0 * hot3_54741)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_222, undefined, t116973, uint32_t(3)); }); Value t116978 = ({ 0.0; undefined; }); f757(g_54734, U2_54750, t116975, t116976, t116977, 0.0, t116978, null, Value(less(get(g_54734, NM(855), SITE(79294)), Value(3.0), 1))); }) : made(SHAPE(1428), {Value(0.0), ({ const Value t116979 = get(g_54734, NM(858), SITE(79295)); truthy(t116979) ? t116979 : null; })})));
Value hit2_54755 = get(p_54754, NM(858), SITE(79297)); Value stands5_54756 = ({ const Value t116981 = hit2_54755; !truthy(t116981) ? t116981 : Value((std::fabs(num(({ const Value t116980 = get(hit2_54755, NM(167), SITE(79298)); truthy(t116980) ? t116980 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t116982 = get(p_54754, NM(470), SITE(79299)); set(g_54734, NM(470), t116982, SITE(79300)); t116982; });
(void)({ const Value t116983 = hit2_54755; set(g_54734, NM(858), t116983, SITE(79301)); t116983; });
(void)({ const Value t116988 = (truthy(({ const bool t116987 = !straight3_54751; t116987 ? Value(t116987) : ({ const Value t116986 = ({ const Value t116985 = hit2_54755; !truthy(t116985) ? t116985 : Value(less(get(p_54754, NM(470), SITE(79303)), Value(Jmin(near13_54753, 26.0)), 0)); }); !truthy(t116986) ? t116986 : stands5_54756; }); })) ? add(({ const Value t116984 = get(g_54734, NM(1721), SITE(79302)); truthy(t116984) ? t116984 : Value(0.0); }), dt_54738) : Value(0.0)); set(g_54734, NM(1721), t116988, SITE(79304)); t116988; });
(void)({ const double t116990 = (num(({ const Value t116989 = get(g_54734, NM(2827), SITE(79305)); truthy(t116989) ? t116989 : Value(0.0); })) - num(dt_54738)); set(g_54734, NM(2827), Value(t116990), SITE(79306)); t116990; });
if ((less(get(g_54734, NM(1721), SITE(79307)), Value(0.1), 1) && less(get(g_54734, NM(167), SITE(79308)), Value(0.5), 0))) {
{
(void)({ const Value t116992 = add(({ const Value t116991 = get(g_54734, NM(855), SITE(79309)); truthy(t116991) ? t116991 : Value(0.0); }), dt_54738); set(g_54734, NM(855), t116992, SITE(79310)); t116992; });
(void)({ const Value t116994 = g_54734; Value t116993 = get(t116994, NM(2828), SITE(79311)); if (t116993.none()) { t116993 = get(g_54734, NM(544), SITE(79313)); set(t116994, NM(2828), t116993, SITE(79312)); } t116993; });
}
} else {
if ((({ Value t116995 = get(g_54734, NM(2828), SITE(79314)); equal(t116995, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t116996 = get(g_54734, NM(544), SITE(79315)); (num(t116996) - num(get(g_54734, NM(2828), SITE(79316)))); })) > 3.0))) {
{
(void)({ const double t116997 = 0.0; set(g_54734, NM(855), Value(t116997), SITE(79317)); t116997; });
(void)({ const Value t116998 = ({ 0.0; undefined; }); set(g_54734, NM(2828), t116998, SITE(79318)); t116998; });
}
}
}
if (truthy(get(g_54734, NM(363), SITE(79319)))) {
{
if (truthy(({ const Value t117004 = ({ const Value t117000 = ({ const bool t116999 = less(get(g_54734, NM(167), SITE(79320)), Value(0.05), 0); !t116999 ? Value(t116999) : stands5_54756; }); !truthy(t117000) ? t117000 : Value(!truthy(get(hit2_54755, NM(857), SITE(79321)))); }); !truthy(t117004) ? t117004 : Value(less(({ Value t117003 = get(g_54734, NM(363), SITE(79324)); ({ const Value t117002 = add(({ const Value t117001 = get(get(g_54734, NM(363), SITE(79322)), NM(1444), SITE(79323)); truthy(t117001) ? t117001 : Value(0.0); }), dt_54738); set(t117003, NM(1444), t117002, SITE(79325)); t117002; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t117005 = null; set(g_54734, NM(363), t117005, SITE(79326)); t117005; });
(void)({ const double t117006 = 0.0; set(g_54734, NM(2827), Value(t117006), SITE(79327)); t117006; });
}
}
}
} else {
if (((less(get(g_54734, NM(2827), SITE(79328)), Value(0.0), 2) && less(get(g_54734, NM(167), SITE(79329)), Value(3.4), 0)) && (std::fabs(d_54743) < 170.0))) {
{
(void)({ const double t117007 = 0.2; set(g_54734, NM(2827), Value(t117007), SITE(79330)); t117007; });
(void)({ const Value t117008 = null; set(g_54734, NM(1396), t117008, SITE(79331)); t117008; });
Value solid3_54769 = ({ Arr* t117009 = array(2); spread(t117009, bodies7_54746); spread(t117009, own8_54747); Value{t117009}; }); Value l_54770 = (rest5_54744 ? listed({TX(16), TX(1643)}) : (equal(get(g_54734, NM(447), SITE(79334)), TX(6696)) ? listed({TX(6696), TX(1524)}) : ((equal(get(g_54734, NM(447), SITE(79332)), TX(932)) && !truthy(get(g_54734, NM(928), SITE(79333)))) ? listed({TX(932)}) : listed({TX(1108), TX(932)}))));
if (truthy(({ const Value t117012 = ({ const Value t117011 = ({ const bool t117010 = (std::fabs(d_54743) > (num(get(G.STOP_674, NM(504), SITE(79335))) - 20.0)); !t117010 ? Value(t117010) : get(g_54734, NM(928), SITE(79336)); }); !truthy(t117011) ? t117011 : Value(!rest5_54744); }); truthy(t117012) ? t117012 : Value((rest5_54744 && (d_54743 > 30.0))); }))) {
(void)({ const Value t117013 = l_54770; ({ const Value t117014[] = {TX(6696), TX(1524)}; invoke(t117013, NM(2), SITE(79337), t117014, uint32_t(2)); }); });
}
if ((less(get(g_54734, NM(2826), SITE(79338)), Value(11.0), 1) && (equal(get(g_54734, NM(447), SITE(79339)), TX(6696)) || (std::fabs(d_54743) > (num(get(G.STOP_674, NM(504), SITE(79340))) - 20.0))))) {
(void)({ const bool t117015 = true; set(g_54734, NM(187), Value(t117015), SITE(79341)); t117015; });
}
if (truthy(get(g_54734, NM(187), SITE(79342)))) {
(void)({ const Value t117016 = l_54770; ({ const Value t117017[] = {TX(1641), TX(6723)}; invoke(t117016, NM(2), SITE(79343), t117017, uint32_t(2)); }); });
}

Box* plan8_54772 = box(null);
double far__54773 = Jmax(24.0, (3.5 * num(get(g_54734, NM(58), SITE(79344)))));
if ((!truthy(get(g_54734, NM(928), SITE(79345))) && !equal(get(g_54734, NM(504), SITE(79346)), home2_54745))) {
{
Value q2_54780 = f8393(home2_54745, 40.0, 0.0, undefined, g_54734, i_54735, solid3_54769);
if (truthy(({ const Value t117024 = ({ const Value t117019 = q2_54780; !truthy(t117019) ? t117019 : Value(({ Value t117018 = get(get(q2_54780, NM(183), SITE(79347)), NM(75), SITE(79348)); less(t117018, add(get(g_54734, NM(914), SITE(79349)), Value(1.2)), 2); })); }); !truthy(t117024) ? t117024 : Value(!truthy(({ const Value t117023 = get(q2_54780, NM(858), SITE(79350)); !truthy(t117023) ? t117023 : Value(({ Value t117022 = get(q2_54780, NM(470), SITE(79351)); less(t117022, Value(({ double t117021 = ({ Value t117020 = get(g_54734, NM(914), SITE(79352)); Jmax(num(t117020), num(get(get(q2_54780, NM(183), SITE(79353)), NM(75), SITE(79354)))); }); (t117021 - num(get(g_54734, NM(77), SITE(79355)))); })), 0); })); }))); }))) {
{
(void)(plan8_54772->v = q2_54780);
(void)({ Value t117027 = plan8_54772->v; ({ const double t117026 = ({ Value t117025 = get(g_54734, NM(914), SITE(79356)); Jmax(num(t117025), num(add(get(get(q2_54780, NM(183), SITE(79357)), NM(75), SITE(79358)), Value(0.1)))); }); set(t117027, NM(914), Value(t117026), SITE(79359)); t117026; }); });
}
}
}
}
if ((!truthy(plan8_54772->v) && ((!straight3_54751 || less(get(g_54734, NM(1721), SITE(79360)), Value(0.5), 1)) || less(get(g_54734, NM(2826), SITE(79361)), Value(3.0), 1)))) {
{
Value tights_54782 = (less(get(g_54734, NM(855), SITE(79363)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t117028[] = {get(g_54734, NM(58), SITE(79362))}; call(G.tight_1016, undefined, t117028, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_54783 = (truthy(({ const bool t117032 = less(get(g_54734, NM(167), SITE(79364)), Value(0.1), 0); !t117032 ? Value(t117032) : ({ const Value t117031 = ({ const Value t117030 = ({ const Value t117029 = get(g_54734, NM(928), SITE(79365)); truthy(t117029) ? t117029 : Value(!straight3_54751); }); truthy(t117030) ? t117030 : Value(!equal(get(g_54734, NM(504), SITE(79366)), home2_54745)); }); truthy(t117031) ? t117031 : Value(less(get(g_54734, NM(1721), SITE(79367)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_54785 = box(Value(0.0));
for (bool t117033 = false;; t117033 = true) { if (t117033) { r_54785 = box(r_54785->v); (void)(r_54785->v = add(r_54785->v, Value(0.4)));
 } if (!(less(r_54785->v, Value(reach7_54783), 0) && !truthy(plan8_54772->v))) break;
{
if (truthy(({ const Value t117036 = r_54785->v; !truthy(t117036) ? t117036 : Value(!truthy(({ const Value t117034 = self; ({ const Value t117035[] = {g_54734, i_54735, all6_54749, add(r_54785->v, Value(0.5))}; invoke(t117034, NM(542), SITE(79368), t117035, uint32_t(4)); }); }))); }))) {
{
Value q2_54786 = ({ const bool t117039 = (less(r_54785->v, Value(2.0), 0) && less(get(g_54734, NM(855), SITE(79369)), Value(8.0), 1)); !t117039 ? Value(t117039) : ({ const Value t117037 = get(self, NM(183), SITE(79370)); ({ const Value t117038[] = {Value(function(w8395, "", 1, {g_54734, i_54735, Value(reinterpret_cast<uint64_t>(r_54785), 0), self}, 2))}; invoke(t117037, NM(355), SITE(79371), t117038, uint32_t(1)); }); }); });
if (truthy(({ const Value t117045 = q2_54786; !truthy(t117045) ? t117045 : ({ const Value t117040 = self; ({ const Value t117041[] = {q2_54786, i_54735, ({ Arr* t117042 = array(4); spread(t117042, get(self, NM(756), SITE(79372))); spread(t117042, ({ const Value t117043 = get(self, NM(183), SITE(79373)); ({ const Value t117044[] = {Value(function(w8396, "", 1, {q2_54786}, 2))}; invoke(t117043, NM(52), SITE(79374), t117044, uint32_t(1)); }); })); spread(t117042, walkers4_54740); spread(t117042, (truthy(get(self, NM(846), SITE(79376))) ? listed({get(self, NM(846), SITE(79375))}) : Value(array()))); Value{t117042}; }), Value(2.2)}; invoke(t117040, NM(542), SITE(79377), t117041, uint32_t(4)); }); }); }))) {
{
(void)({ const double t117046 = 1.7; set(q2_54786, NM(533), Value(t117046), SITE(79378)); t117046; });
(void)({ const double t117047 = 0.0; set(q2_54786, NM(167), Value(t117047), SITE(79379)); t117047; });
}
}
break;
}
}
for (Walk t117048(({ const Value t117049[] = {l_54770}; construct(global(NM(454), SITE(79380)), t117049, uint32_t(1)); })); t117048.next();) { Value V3_54789 = t117048.now();
{
if ((equal(V3_54789, get(g_54734, NM(504), SITE(79381))) && straight3_54751)) {
continue;
}
for (Walk t117050(tights_54782); t117050.next();) { Value T4_54790 = t117050.now();
if (!truthy(plan8_54772->v)) {
{
Value q2_54791 = f8393(V3_54789, far__54773, num(r_54785->v), T4_54790, g_54734, i_54735, solid3_54769);
if (truthy(({ const Value t117054 = ({ const Value t117051 = q2_54791; !truthy(t117051) ? t117051 : Value(f8394(q2_54791, hit2_54755, g_54734)); }); !truthy(t117054) ? t117054 : ({ const Value t117052 = self; ({ const Value t117053[] = {g_54734, element(G.YARD_1002, V3_54789)}; invoke(t117052, NM(303), SITE(79382), t117053, uint32_t(2)); }); }); }))) {
(void)(plan8_54772->v = q2_54791);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_54772->v) && !straight3_54751)) {
{
for (Walk t117055(({ const Value t117056[] = {l_54770}; construct(global(NM(454), SITE(79383)), t117056, uint32_t(1)); })); t117055.next();) { Value V3_54792 = t117055.now();
if (!truthy(plan8_54772->v)) {
{
Value q2_54793 = f8393(V3_54792, far__54773, 0.0, undefined, g_54734, i_54735, solid3_54769);
if (truthy(({ const Value t117062 = ({ const Value t117059 = q2_54793; !truthy(t117059) ? t117059 : Value((!truthy(get(q2_54793, NM(858), SITE(79384))) || ({ Value t117058 = get(q2_54793, NM(470), SITE(79385)); less(t117058, add(({ Value t117057 = get(q2_54793, NM(860), SITE(79386)); add(t117057, Value(G.KEEP3_1004)); }), Value(0.6)), 1); }))); }); !truthy(t117062) ? t117062 : ({ const Value t117060 = self; ({ const Value t117061[] = {g_54734, element(G.YARD_1002, V3_54792)}; invoke(t117060, NM(303), SITE(79387), t117061, uint32_t(2)); }); }); }))) {
(void)(plan8_54772->v = q2_54793);
}
}
}
}
}
}
}
}
if (truthy(plan8_54772->v)) {
{
Value on13_54794 = ({ const Value t117063 = walkers4_54740; ({ const Value t117064[] = {Value(function(w8397, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_54772), 0), g_54734}, 2))}; invoke(t117063, NM(52), SITE(79388), t117064, uint32_t(1)); }); });
for (Walk t117065(on13_54794); t117065.next();) { Value t_54797 = t117065.now();
(void)({ Value t117067; t117067 = ({ const Value t117068 = self; const Value t117069 = get(t117068, NM(2233), SITE(79389)); if (t117069.none()) goto L117066; ({ const Value t117070[] = {get(t_54797, NM(95), SITE(79390)), Value((30.0 - num(({ const Value t117071[] = {Value(d_54743), ({ Value t117072 = G.YARD_1002; element(t117072, get(plan8_54772->v, NM(504), SITE(79391))); })}; call(G.lat_1007, undefined, t117071, uint32_t(2)); })))), Value(0.2), Value(less(get(g_54734, NM(855), SITE(79392)), Value(6.0), 1)), Value((30.0 - num(({ const Value t117073[] = {Value(d_54743), get(g_54734, NM(854), SITE(79393))}; call(G.lat_1007, undefined, t117073, uint32_t(2)); }))))}; call(t117069, t117068, t117070, uint32_t(5)); }); }); L117066: t117067; });
}
if (truthy(({ const Value t117074 = lengthOf(on13_54794, SITE(79394)); !truthy(t117074) ? t117074 : Value(less(get(g_54734, NM(855), SITE(79395)), Value(15.0), 0)); }))) {
{
(void)({ const Value t117075 = plan8_54772->v; set(g_54734, NM(1396), t117075, SITE(79396)); t117075; });
(void)({ const Value t117076 = element(on13_54794, 0.0); set(g_54734, NM(2159), t117076, SITE(79397)); t117076; });
}
} else {
if (truthy(get(plan8_54772->v, NM(533), SITE(79398)))) {
(void)({ const Value t117077 = get(plan8_54772->v, NM(533), SITE(79399)); set(g_54734, NM(533), t117077, SITE(79400)); t117077; });
} else {
{
(void)({ const Value t117078 = made(SHAPE(1429), {get(plan8_54772->v, NM(183), SITE(79401)), get(plan8_54772->v, NM(2518), SITE(79402)), get(g_54734, NM(544), SITE(79403))}); set(g_54734, NM(363), t117078, SITE(79404)); t117078; });
(void)({ const Value t117079 = get(plan8_54772->v, NM(504), SITE(79405)); set(g_54734, NM(504), t117079, SITE(79406)); t117079; });
if (truthy(get(plan8_54772->v, NM(914), SITE(79407)))) {
(void)({ const Value t117080 = get(plan8_54772->v, NM(914), SITE(79408)); set(g_54734, NM(914), t117080, SITE(79409)); t117080; });
}
(void)({ const double t117081 = 0.0; set(g_54734, NM(1721), Value(t117081), SITE(79410)); t117081; });
(void)({ const double t117082 = 0.0; set(g_54734, NM(855), Value(t117082), SITE(79411)); t117082; });
(void)({ const Value t117083 = ({ 0.0; undefined; }); set(g_54734, NM(2828), t117083, SITE(79412)); t117083; });
(void)(p_54754 = ({ Value t117085 = ({ Value t117084 = G.YARD_1002; element(t117084, get(g_54734, NM(504), SITE(79413))); }); Value t117086 = get(i_54735, NM(77), SITE(79414)); f757(g_54734, t117085, t117086, all6_54749, Value(9.0), 0.0, get(plan8_54772->v, NM(2518), SITE(79415)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_54757 = (!truthy(get(p_54754, NM(858), SITE(79432))) ? 0.0 : (truthy(get(get(p_54754, NM(858), SITE(79430)), NM(857), SITE(79431))) ? 0.6 : (truthy(({ const Value t117094 = get(g_54734, NM(363), SITE(79427)); truthy(t117094) ? t117094 : get(get(p_54754, NM(858), SITE(79428)), NM(341), SITE(79429)); })) ? 0.1 : (truthy(({ const Value t117093 = ({ const bool t117091 = less(get(get(p_54754, NM(858), SITE(79419)), NM(122), SITE(79420)), Value(0.0), 3); t117091 ? Value(t117091) : get(get(p_54754, NM(858), SITE(79421)), NM(846), SITE(79422)); }); truthy(t117093) ? t117093 : Value((!truthy(get(get(p_54754, NM(858), SITE(79423)), NM(363), SITE(79424))) && (std::fabs(num(({ const Value t117092 = get(get(p_54754, NM(858), SITE(79425)), NM(167), SITE(79426)); truthy(t117092) ? t117092 : Value(0.0); }))) < 0.3))); })) ? ({ double t117090 = ({ double t117089 = ({ double t117088 = G.KEEP3_1004; Jmax(t117088, num(add(({ const Value t117087[] = {get(g_54734, NM(58), SITE(79416))}; call(G.need_1025, undefined, t117087, uint32_t(1)); }), Value(0.1)))); }); (t117089 + (truthy(get(g_54734, NM(928), SITE(79417))) ? 0.5 : 0.0)); }); (t117090 + ((std::fabs(d_54743) > 60.0) ? (0.7 * num(get(g_54734, NM(58), SITE(79418)))) : 0.0)); }) : 1.6))));
double left_54758 = ({ double t117096 = (truthy(({ const Value t117095 = get(g_54734, NM(363), SITE(79433)); truthy(t117095) ? t117095 : Value(!equal(get(g_54734, NM(504), SITE(79434)), home2_54745)); })) ? 1000000000.0 : near13_54753); double t117097 = (num(get(p_54754, NM(470), SITE(79435))) - keep4_54757); Jmin(Jmin(t117096, t117097), ahead3_54748); });
if (truthy(({ const Value t117102 = ({ const Value t117101 = ({ const Value t117100 = ({ const Value t117099 = ({ const Value t117098 = get(g_54734, NM(928), SITE(79436)); !truthy(t117098) ? t117098 : Value(!truthy(get(g_54734, NM(363), SITE(79437)))); }); !truthy(t117099) ? t117099 : Value(less(get(g_54734, NM(167), SITE(79438)), Value(0.1), 0)); }); !truthy(t117100) ? t117100 : stands5_54756; }); !truthy(t117101) ? t117101 : Value(!truthy(get(hit2_54755, NM(857), SITE(79439)))); }); !truthy(t117102) ? t117102 : Value((left_54758 < 2.0)); }))) {
(void)(left_54758 = 0.0);
}
if (truthy(({ const bool t117105 = !truthy(get(g_54734, NM(363), SITE(79440))); !t117105 ? Value(t117105) : ({ const bool t117104 = !straight3_54751; t117104 ? Value(t117104) : ({ const Value t117103 = get(g_54734, NM(1396), SITE(79441)); !truthy(t117103) ? t117103 : stands5_54756; }); }); }))) {
(void)(left_54758 = 0.0);
}
if (truthy(({ const Value t117109 = ({ const Value t117106 = get(g_54734, NM(928), SITE(79442)); !truthy(t117106) ? t117106 : Value((d_54743 > 120.0)); }); !truthy(t117109) ? t117109 : Value(equal(({ const Value t117107 = self; ({ const Value t117108[] = {g_54734, i_54735, dt_54738}; invoke(t117107, NM(2829), SITE(79443), t117108, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_54758 = ({ double t117119 = left_54758; Jmin(t117119, ({ double t117118 = ({ Value t117117 = add(get(i_54735, NM(77), SITE(79444)), Value(152.0)); Jmin(num(t117117), (truthy(({ const Value t117116 = ({ const Value t117114 = get(self, NM(846), SITE(79451)); !truthy(t117114) ? t117114 : Value(({ Value t117113 = get(get(self, NM(846), SITE(79452)), NM(77), SITE(79453)); less(t117113, add(get(i_54735, NM(77), SITE(79454)), Value(100.0)), 1); })); }); !truthy(t117116) ? t117116 : Value(({ Value t117115 = get(get(self, NM(846), SITE(79455)), NM(77), SITE(79456)); less(t117115, get(g_54734, NM(77), SITE(79457)), 1); })); })) ? (({ double t117112 = ({ Value t117111 = get(get(self, NM(846), SITE(79445)), NM(77), SITE(79446)); (num(t117111) - (num(({ Value t117110 = get(get(self, NM(846), SITE(79447)), NM(58), SITE(79448)); add(t117110, get(g_54734, NM(58), SITE(79449))); })) / 2.0)); }); (t117112 - (1.3 * num(get(g_54734, NM(58), SITE(79450))))); }) - 3.0) : 1000000000000.0)); }); (t117118 - num(get(g_54734, NM(77), SITE(79458)))); })); }));
}
Value slow5_54759 = ({ const Value t117124 = ({ const Value t117120 = get(g_54734, NM(363), SITE(79459)); truthy(t117120) ? t117120 : Value((!truthy(get(g_54734, NM(928), SITE(79460))) && !equal(get(g_54734, NM(504), SITE(79461)), home2_54745))); }); truthy(t117124) ? t117124 : ({ const Value t117123 = ({ const Value t117122 = ({ const Value t117121 = hit2_54755; !truthy(t117121) ? t117121 : stands5_54756; }); !truthy(t117122) ? t117122 : Value(!truthy(get(hit2_54755, NM(857), SITE(79462)))); }); !truthy(t117123) ? t117123 : Value((d_54743 > (-num(get(G.STOP_674, NM(504), SITE(79463)))))); }); }); double top2_54760 = ({ double t117130 = (truthy(({ const bool t117128 = (d_54743 < (-num(get(G.STOP_674, NM(504), SITE(79466))))); t117128 ? Value(t117128) : ({ const Value t117127 = get(g_54734, NM(928), SITE(79467)); !truthy(t117127) ? t117127 : Value((d_54743 > 20.0)); }); })) ? ({ double t117126 = (truthy(({ const Value t117125 = get(g_54734, NM(928), SITE(79464)); !truthy(t117125) ? t117125 : Value((d_54743 > 150.0)); })) ? 24.0 : 15.0); (t117126 * (truthy(get(g_54734, NM(949), SITE(79465))) ? 1.7 : 1.0)); }) : (5.5 * hot3_54741)); double t117131 = (truthy(({ const Value t117129 = slow5_54759; !truthy(t117129) ? t117129 : Value((std::fabs(d_54743) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_54734, NM(58), SITE(79468))))) : 99.0); Jmin(Jmin(t117130, t117131), std::sqrt((((2.0 * 1.6) * hot3_54741) * Jmax(0.0, left_54758)))); }); Value was_54761 = get(g_54734, NM(167), SITE(79469));
(void)({ const double t117137 = Jmax(0.0, num(({ Value t117136 = get(g_54734, NM(167), SITE(79470)); add(t117136, ({ const Value t117132[] = {Value((top2_54760 - num(get(g_54734, NM(167), SITE(79471))))), Value((((-(({ Value t117134 = get(p_54754, NM(470), SITE(79472)); less(t117134, Value((1.0 + (({ Value t117133 = get(g_54734, NM(167), SITE(79473)); (num(t117133) * num(get(g_54734, NM(167), SITE(79474)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_54741) * num(dt_54738))), Value((((truthy(({ const Value t117135 = get(g_54734, NM(928), SITE(79475)); !truthy(t117135) ? t117135 : Value((d_54743 > 150.0)); })) ? 2.6 : 1.7) * hot3_54741) * num(dt_54738)))}; call(G.clamp4_222, undefined, t117132, uint32_t(3)); })); }))); set(g_54734, NM(167), Value(t117137), SITE(79476)); t117137; });
if ((left_54758 < 0.05)) {
(void)({ const double t117138 = 0.0; set(g_54734, NM(167), Value(t117138), SITE(79477)); t117138; });
}
double go4_54762 = ({ double t117139 = (num(get(g_54734, NM(167), SITE(79478))) * num(dt_54738)); Jmin(t117139, Jmax(0.0, num(get(p_54754, NM(470), SITE(79479))))); });
if (((go4_54762 > 0.0) && !truthy(({ const Value t117140 = self; ({ const Value t117141[] = {g_54734, ({ Value t117142 = G.YARD_1002; element(t117142, get(g_54734, NM(504), SITE(79480))); }), Value(go4_54762), get(g_54734, NM(167), SITE(79481)), i_54735, all6_54749, dt_54738}; invoke(t117140, NM(448), SITE(79482), t117141, uint32_t(7)); }); })))) {
(void)({ const double t117143 = 0.0; set(g_54734, NM(167), Value(t117143), SITE(79483)); t117143; });
}
(void)({ const double t117145 = ((({ Value t117144 = get(g_54734, NM(167), SITE(79484)); less(t117144, Value((num(was_54761) - (0.4 * num(dt_54738)))), 0); }) || (!truthy(get(g_54734, NM(928), SITE(79485))) && less(get(g_54734, NM(167), SITE(79486)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_54734, NM(535), Value(t117145), SITE(79487)); t117145; });
(void)({ const Value t117149 = ({ const Value t117148 = ({ const bool t117147 = (d_54743 < ((-num(get(G.STOP_674, NM(504), SITE(79488)))) - 20.0)); t117147 ? Value(t117147) : ({ const Value t117146 = get(g_54734, NM(928), SITE(79489)); !truthy(t117146) ? t117146 : Value(less(Value(d_54743), get(G.STOP_674, NM(504), SITE(79490)), 1)); }); }); truthy(t117148) ? t117148 : Value(!!truthy(get(g_54734, NM(363), SITE(79491)))); }); set(g_54734, NM(379), t117149, SITE(79492)); t117149; });
if (truthy(get(g_54734, NM(363), SITE(79493)))) {
{
double gone2_54798 = ({ Value t117150 = get(g_54734, NM(544), SITE(79494)); (num(t117150) - num(get(get(g_54734, NM(363), SITE(79495)), NM(100), SITE(79496)))); });
(void)({ Value t117154 = get(g_54734, NM(363), SITE(79500)); ({ const Value t117153 = ({ const Value t117151 = get(get(g_54734, NM(363), SITE(79497)), NM(183), SITE(79498)); ({ const Value t117152[] = {Value(function(w8399, "", 1, {Value(gone2_54798)}, 2))}; invoke(t117151, NM(52), SITE(79499), t117152, uint32_t(1)); }); }); set(t117154, NM(183), t117153, SITE(79501)); t117153; }); });
if (truthy(({ const Value t117155[] = {Value(({ Value t117157 = get(g_54734, NM(854), SITE(79502)); (num(t117157) - num(({ Value t117156 = G.YARD_1002; element(t117156, get(g_54734, NM(504), SITE(79503))); }))); })), get(g_54734, NM(602), SITE(79504))}; call(G.inLane_1021, undefined, t117155, uint32_t(2)); }))) {
(void)({ const Value t117158 = null; set(g_54734, NM(363), t117158, SITE(79505)); t117158; });
}
}
}
bool waits_54763 = less(get(g_54734, NM(167), SITE(79506)), Value(0.1), 0);
(void)({ const Value t117160 = (waits_54763 ? add(({ const Value t117159 = get(g_54734, NM(856), SITE(79507)); truthy(t117159) ? t117159 : Value(0.0); }), dt_54738) : Value(0.0)); set(g_54734, NM(856), t117160, SITE(79508)); t117160; });
(void)({ const Value t117169 = (truthy(({ const bool t117168 = waits_54763; !t117168 ? Value(t117168) : ({ Value t117166; t117166 = ({ const Value t117167 = get(p_54754, NM(858), SITE(79512)); if (t117167.none()) goto L117165; get(t117167, NM(846), SITE(79513)); }); L117165: t117166; }); })) ? add(({ const Value t117161 = get(g_54734, NM(2826), SITE(79509)); truthy(t117161) ? t117161 : Value(0.0); }), dt_54738) : (waits_54763 ? ({ const Value t117162 = get(g_54734, NM(2826), SITE(79510)); truthy(t117162) ? t117162 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t117164 = ({ const Value t117163 = get(g_54734, NM(2826), SITE(79511)); truthy(t117163) ? t117163 : Value(0.0); }); (num(t117164) - (num(dt_54738) * 0.5)); }))))); set(g_54734, NM(2826), t117169, SITE(79514)); t117169; });
if (truthy(({ const Value t117181 = ({ const Value t117180 = ({ const Value t117178 = ({ const Value t117174 = ({ const Value t117173 = ({ Value t117171; t117171 = ({ const Value t117172 = get(p_54754, NM(858), SITE(79515)); if (t117172.none()) goto L117170; get(t117172, NM(846), SITE(79516)); }); L117170: t117171; }); !truthy(t117173) ? t117173 : Value(waits_54763); }); !truthy(t117174) ? t117174 : Value(!truthy(get(g_54734, NM(2830), SITE(79517)))); }); !truthy(t117178) ? t117178 : Value(({ Value t117177 = get(g_54734, NM(2826), SITE(79518)); less(t117177, ({ const Value t117176 = ({ Value t117175 = G.PATIENCE2_1078; element(t117175, get(get(get(self, NM(4), SITE(79519)), NM(78), SITE(79520)), NM(49), SITE(79521))); }); truthy(t117176) ? t117176 : Value(4.0); }), 1); })); }); !truthy(t117180) ? t117180 : Value(({ Value t117179 = get(self, NM(123), SITE(79522)); less(t117179, get(self, NM(2103), SITE(79523)), 1); })); }); !truthy(t117181) ? t117181 : Value((std::fabs(num(get(get(self, NM(846), SITE(79524)), NM(167), SITE(79525)))) < 0.5)); }))) {
{
if (!equal(({ Value t117183; t117183 = ({ const Value t117184 = self; const Value t117185 = get(t117184, NM(787), SITE(79526)); if (t117185.none()) goto L117182; ({ const Value t117186[] = {g_54734, Value((30.0 - num(({ const Value t117187[] = {Value(d_54743), get(g_54734, NM(854), SITE(79527))}; call(G.lat_1007, undefined, t117187, uint32_t(2)); }))))}; call(t117185, t117184, t117186, uint32_t(2)); }); }); L117182: t117183; }), Value(false))) {
{
(void)({ const bool t117188 = true; set(g_54734, NM(2830), Value(t117188), SITE(79528)); t117188; });
(void)({ const Value t117189 = add(get(self, NM(123), SITE(79529)), Value(9.0)); set(self, NM(2103), t117189, SITE(79530)); t117189; });
}
}
}
}
if (waits_54763) {
{
for (Walk t117190(walkers4_54740); t117190.next();) { Value t_54800 = t117190.now();
if (({ Value t117191 = get(g_54734, NM(82), SITE(79531)); f755(t117191, get(t_54800, NM(82), SITE(79532)), Value((-0.1)), undefined); })) {
(void)({ Value t117193; t117193 = ({ const Value t117194 = self; const Value t117195 = get(t117194, NM(2233), SITE(79533)); if (t117195.none()) goto L117192; ({ const Value t117196[] = {get(t_54800, NM(95), SITE(79534)), Value((30.0 - num(({ const Value t117197[] = {Value(d_54743), get(g_54734, NM(854), SITE(79535))}; call(G.lat_1007, undefined, t117197, uint32_t(2)); })))), dt_54738, Value(true)}; call(t117195, t117194, t117196, uint32_t(4)); }); }); L117192: t117193; });
}
}
if (truthy(({ const Value t117203 = ({ const Value t117202 = ({ Value t117199; t117199 = ({ const Value t117200 = get(p_54754, NM(858), SITE(79536)); if (t117200.none()) goto L117198; get(t117200, NM(857), SITE(79537)); }); L117198: t117199; }); !truthy(t117202) ? t117202 : Value(({ Value t117201 = get(g_54734, NM(856), SITE(79538)); less(t117201, Value((truthy(get(g_54734, NM(363), SITE(79539))) ? 0.3 : 2.5)), 1); })); }); !truthy(t117203) ? t117203 : get(get(p_54754, NM(858), SITE(79540)), NM(95), SITE(79541)); }))) {
(void)({ Value t117205; t117205 = ({ const Value t117206 = self; const Value t117207 = get(t117206, NM(2233), SITE(79542)); if (t117207.none()) goto L117204; ({ const Value t117208[] = {get(get(p_54754, NM(858), SITE(79543)), NM(95), SITE(79544)), Value((30.0 - num(({ const Value t117209[] = {Value(d_54743), ({ Value t117210 = G.YARD_1002; element(t117210, get(g_54734, NM(504), SITE(79545))); })}; call(G.lat_1007, undefined, t117209, uint32_t(2)); })))), dt_54738, Value(less(get(g_54734, NM(855), SITE(79546)), Value(8.0), 1)), Value((30.0 - num(({ const Value t117211[] = {Value(d_54743), get(g_54734, NM(854), SITE(79547))}; call(G.lat_1007, undefined, t117211, uint32_t(2)); }))))}; call(t117207, t117206, t117208, uint32_t(5)); }); }); L117204: t117205; });
}
}
}
if ((!truthy(get(g_54734, NM(928), SITE(79548))) && !truthy(get(g_54734, NM(363), SITE(79549))))) {
{
bool row7_54801 = (equal(get(g_54734, NM(504), SITE(79550)), home2_54745) && straight3_54751);
if (((row7_54801 && less(get(g_54734, NM(167), SITE(79551)), Value(0.05), 0)) && (({ Value t117212 = get(g_54734, NM(914), SITE(79552)); (num(t117212) - num(get(g_54734, NM(77), SITE(79553)))); }) < 0.4))) {
{
(void)({ const double t117213 = 0.0; set(g_54734, NM(122), Value(t117213), SITE(79554)); t117213; });
(void)({ const bool t117214 = false; set(g_54734, NM(949), Value(t117214), SITE(79555)); t117214; });
(void)({ const double t117215 = 0.0; set(g_54734, NM(856), Value(t117215), SITE(79556)); t117215; });
}
} else {
if ((!equal(get(g_54734, NM(519), SITE(79557)), TX(932)) && ((!equal(get(g_54734, NM(504), SITE(79558)), home2_54745) && (near13_54753 < 2.5)) || less(get(g_54734, NM(856), SITE(79559)), Value(3.0), 1)))) {
{
Value q2_54803 = ({ const Value t117216 = self; ({ const Value t117217[] = {get(g_54734, NM(519), SITE(79560)), get(g_54734, NM(58), SITE(79561)), Value(true), g_54734}; invoke(t117216, NM(2825), SITE(79562), t117217, uint32_t(4)); }); });
if ((row7_54801 && (std::fabs(({ Value t117218 = get(g_54734, NM(914), SITE(79563)); (num(t117218) - num(get(g_54734, NM(77), SITE(79564)))); })) < 2.4))) {
(void)({ const Value t117219 = get(g_54734, NM(77), SITE(79565)); set(g_54734, NM(914), t117219, SITE(79566)); t117219; });
} else {
if (truthy(({ const Value t117226 = ({ const Value t117224 = q2_54803; !truthy(t117224) ? t117224 : Value(({ Value t117223 = get(q2_54803, NM(914), SITE(79567)); less(t117223, ({ Value t117222 = get(g_54734, NM(77), SITE(79568)); add(t117222, (row7_54801 ? Value((-0.3)) : ({ Value t117221 = get(g_54734, NM(58), SITE(79569)); add(t117221, ({ const Value t117220[] = {get(g_54734, NM(58), SITE(79570))}; call(G.into_1023, undefined, t117220, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t117226) ? t117226 : Value((std::fabs(({ Value t117225 = get(q2_54803, NM(914), SITE(79571)); (num(t117225) - num(get(g_54734, NM(914), SITE(79572)))); })) > 0.3)); }))) {
{
(void)({ const Value t117227 = get(q2_54803, NM(914), SITE(79573)); set(g_54734, NM(914), t117227, SITE(79574)); t117227; });
(void)({ const Value t117228 = get(q2_54803, NM(883), SITE(79575)); set(g_54734, NM(883), t117228, SITE(79576)); t117228; });
}
} else {
if ((!equal(get(g_54734, NM(504), SITE(79577)), home2_54745) || less(get(g_54734, NM(856), SITE(79578)), Value(25.0), 1))) {
(void)f8400(g_54734);
}
}
}
}
} else {
if ((equal(get(g_54734, NM(519), SITE(79579)), TX(932)) && less(get(g_54734, NM(856), SITE(79580)), Value(25.0), 1))) {
(void)({ const Value t117229 = get(g_54734, NM(77), SITE(79581)); set(g_54734, NM(914), t117229, SITE(79582)); t117229; });
}
}
}
(void)({ const bool t117230 = false; set(g_54734, NM(540), Value(t117230), SITE(79583)); t117230; });
}
}
if (({ Value t117232 = get(g_54734, NM(77), SITE(79584)); less(t117232, add(({ Value t117231 = get(i_54735, NM(77), SITE(79585)); add(t117231, get(G.STOP_674, NM(100), SITE(79586))); }), Value(90.0)), 1); })) {
(void)({ const Value t117233 = get(self, NM(183), SITE(79587)); ({ const Value t117234[] = {n3_54739, Value(1.0)}; invoke(t117233, NM(318), SITE(79588), t117234, uint32_t(2)); }); });
}
return undefined;
}
// reach3 31038
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54857 = c[0]; Value name_54858 = c[1]; 
Value w_54859 = ({ const Value t117363 = G.WIDE4_1097; ({ const Value t117364[] = {element(S37_54857, name_54858)}; invoke(t117363, NM(176), SITE(79731), t117364, uint32_t(1)); }); });
if (({ Value t117365 = w_54859; equal(t117365, ({ 0.0; undefined; })); })) {
{
(void)(w_54859 = Value(0.6));
for (Walk t117366(listed({element(S37_54857, name_54858), element(S37_54857, add(name_54858, TX(104)))})); t117366.next();) { Value l_54860 = t117366.now();
for (Walk t117367(({ const Value t117368 = l_54860; truthy(t117368) ? t117368 : Value(array()); })); t117367.next();) { Value g_54861 = t117367.now();
for (Walk t117369((truthy(get(g_54861, NM(208), SITE(79733))) ? get(g_54861, NM(208), SITE(79732)) : listed({g_54861}))); t117369.next();) { Value q2_54862 = t117369.now();
for (Walk t117370(q2_54862); t117370.next();) { Value p_54863 = t117370.now();
(void)(w_54859 = Value(({ Value t117371 = w_54859; double t117372 = (std::fabs(num(element(p_54863, 0.0))) + 0.02); Jmax(Jmax(num(t117371), t117372), (less(lengthOf(p_54863, SITE(79734)), Value(2.0), 1) ? (std::fabs(num(element(p_54863, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t117373 = G.WIDE4_1097; ({ const Value t117374[] = {element(S37_54857, name_54858), w_54859}; invoke(t117373, NM(179), SITE(79735), t117374, uint32_t(2)); }); });
}
}
return w_54859;
}
// function 35969
Value w8535(const Call& c) { (void)c;   const Value S37_55200 = c.fn->held_()[0];  Value a2_55209 = c[0]; 
return ({ const Value t119434 = a2_55209; ({ const Value t119435[] = {({ const Value t119436 = S37_55200; ({ const Value t119437[] = {TX(790), TX(959), TX(816), TX(731)}; invoke(t119436, NM(919), SITE(81214), t119437, uint32_t(4)); }); }), Value(2.6)}; invoke(t119434, NM(922), SITE(81215), t119435, uint32_t(2)); }); });
}
// function 36151
static Sleeper g8557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55269 = c[0]; 
Value a2_55270 = ({ const Value t119779 = S37_55269; ({ const Value t119780[] = {TX(684)}; invoke(t119779, NM(920), SITE(81461), t119780, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119781 = a2_55270; ({ const Value t119782[] = {get(S37_55269, NM(7), SITE(81462)), get(S37_55269, NM(108), SITE(81463))}; invoke(t119781, NM(918), SITE(81464), t119782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119783 = a2_55270; ({ const Value t119784[] = {TX(682), Value(6.0)}; invoke(t119783, NM(922), SITE(81465), t119784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119785 = a2_55270; ({ const Value t119786[] = {TX(797), ({ const Value t119787 = S37_55269; ({ const Value t119788[] = {Value(6.0), Value(12.0)}; invoke(t119787, NM(115), SITE(81466), t119788, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t119791 = S37_55269; ({ const Value t119792[] = {Value(0.4)}; invoke(t119791, NM(221), SITE(81468), t119792, uint32_t(1)); }); })) ? TX(1012) : (truthy(({ const Value t119789 = S37_55269; ({ const Value t119790[] = {Value(0.5)}; invoke(t119789, NM(221), SITE(81467), t119790, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; })))})}; invoke(t119785, NM(922), SITE(81469), t119786, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119793 = a2_55270; ({ const Value t119794[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t119793, NM(922), SITE(81470), t119794, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119795 = a2_55270; invoke(t119795, NM(924), SITE(81471), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 37121
static Sleeper g8592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_55395 = c[0]; 
const Value t120358 = self; needObject(t120358); Value S37_55396 = get(t120358, NM(601), SITE(81895)); Value D9_55397 = get(get(get(self, NM(873), SITE(81896)), NM(929), SITE(81897)), NM(861), SITE(81898)); Value X_55398 = add(D9_55397, Value(((Jmod(num(get(self, NM(49), SITE(81899))), 3.0) - 1.0) * 0.22))); Value step4_55399 = Value(function(w8593, "step4", 2, {}, 0)); Value R3_55400 = get(get(self, NM(873), SITE(81900)), NM(419), SITE(81901));
if (!truthy(into2_55395)) {
{
(void)({ const bool t120359 = false; set(self, NM(431), Value(t120359), SITE(81902)); t120359; });
(void)({ const double t120360 = 1.0; set(self, NM(977), Value(t120360), SITE(81903)); t120360; });
(void)({ const Value t120361 = X_55398; set(self, NM(7), t120361, SITE(81904)); t120361; });
(void)({ const double t120362 = 25.5; set(self, NM(108), Value(t120362), SITE(81905)); t120362; });
(void)({ const Value t120363 = self; invoke(t120363, NM(523), SITE(81906), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t120364 = S37_55396; ({ const Value t120365[] = {Value(2.6)}; invoke(t120364, NM(856), SITE(81907), t120365, uint32_t(1)); }); })});
}
}
(void)({ const double t120366 = 2.0; set(self, NM(977), Value(t120366), SITE(81908)); t120366; });
(void)(co_await Each{({ const Value t120367 = S37_55396; ({ const Value t120368[] = {Value(function(w8594, "", 0, {R3_55400}, 2)), Value(4.0)}; invoke(t120367, NM(935), SITE(81909), t120368, uint32_t(2)); }); })});
if (truthy(into2_55395)) {
{
(void)(co_await Each{({ const Value t120369[] = {self, Value(25.5)}; call(step4_55399, undefined, t120369, uint32_t(2)); })});
(void)({ const double t120370 = 1.0; set(self, NM(977), Value(t120370), SITE(81910)); t120370; });
(void)({ const Value t120371 = X_55398; set(self, NM(7), t120371, SITE(81911)); t120371; });
(void)({ const double t120372 = 1.0; set(self, NM(114), Value(t120372), SITE(81912)); t120372; });
(void)(co_await Each{({ const Value t120373 = S37_55396; ({ const Value t120374[] = {Value(function(w8595, "", 0, {R3_55400}, 2)), Value(6.0)}; invoke(t120373, NM(935), SITE(81913), t120374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120375 = S37_55396; ({ const Value t120376[] = {Value(2.6)}; invoke(t120375, NM(856), SITE(81914), t120376, uint32_t(1)); }); })});
(void)({ const bool t120377 = true; set(self, NM(431), Value(t120377), SITE(81915)); t120377; });
(void)({ const Value t120378 = D9_55397; set(self, NM(7), t120378, SITE(81916)); t120378; });
(void)({ const Value t120379 = get(G.IN_1051, NM(359), SITE(81917)); set(self, NM(108), t120379, SITE(81918)); t120379; });
}
} else {
(void)(co_await Each{({ const Value t120380[] = {self, Value(24.35)}; call(step4_55399, undefined, t120380, uint32_t(2)); })});
}
(void)({ const double t120381 = 0.0; set(self, NM(977), Value(t120381), SITE(81919)); t120381; });
co_return undefined;
}
Value w8592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38004
Value w8726(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55817 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55816 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_55818 = c.fn->held_()[2];  const Value t121788 = listOf(c[0]); Value zb_55839 = element(t121788, 0.0); Value a3_55840 = element(t121788, 1.0); Value b_55841 = element(t121788, 2.0); 
return Value((less(({ const Value t121789[] = {Value((num(zb_55839) - num(z0_55817->v)))}; call(G.abs7_1164, undefined, t121789, uint32_t(1)); }), Value(0.85), 0) && (less(x02_55816->v, a3_55840, 2) ? (({ Value t121790 = x02_55816->v; less(t121790, Value((num(a3_55840) - 1.0)), 1); }) && less(x12_55818, a3_55840, 1)) : (({ Value t121791 = x02_55816->v; less(t121791, add(b_55841, Value(1.0)), 0); }) && less(x12_55818, b_55841, 0)))));
}
// function 39349
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     const Value t123340 = listOf(c[0]); Value w_56594 = element(t123340, 0.0); Value h4_56595 = element(t123340, 1.0); Value p_56596 = element(t123340, 2.0); Value col_56597 = element(t123340, 3.0); Value T4_56598 = element(t123340, 4.0); 
return listed({w_56594, h4_56595, ({ const Value t123341[] = {p_56596}; call(G.P9_1198, undefined, t123341, uint32_t(1)); }), col_56597, T4_56598});
}
// formsOf 40799
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value i_56795 = c[0]; 
return ({ const Value t123718 = G.kept2_1230; const Value t123719 = i_56795; Value t123717 = element(t123718, t123719); if (t123717.none()) { t123717 = ({ const Value t123721 = ({ const Value t123720 = element(G.FORMS_1229, i_56795); truthy(t123720) ? t123720 : Value(array()); }); ({ const Value t123722[] = {Value(function(w8893, "", 1, {i_56795}, 2))}; invoke(t123721, NM(16), SITE(84599), t123722, uint32_t(1)); }); }); put(t123718, t123719, t123717); } t123717; });
}
// cloudy 41321
Value w8905(const Call& c) { (void)c;     Value x_56850 = c[0]; Value w_56851 = c[1]; Value h4_56852 = c[2]; Value r_56853 = c[3]; Value cols_56854 = c[4]; Value n3_56855 = c[5]; Value s2_56856 = c[6]; 
{ double i_56857 = 0.0;
for (; less(Value(i_56857), n3_56855, 0); (i_56857 = (i_56857 + 1.0))) {
{
double X_56858 = (num(call(r_56853, undefined, nullptr, uint32_t(0))) * num(w_56851)); double Y_56859 = (num(call(r_56853, undefined, nullptr, uint32_t(0))) * num(h4_56852)); double R3_56860 = (num(add(s2_56856, Value((num(call(r_56853, undefined, nullptr, uint32_t(0))) * num(s2_56856))))) * num(h4_56852)); Value g_56861 = ({ const Value t123818 = x_56850; ({ const Value t123819[] = {Value(X_56858), Value(Y_56859), Value(0.0), Value(X_56858), Value(Y_56859), Value(R3_56860)}; invoke(t123818, NM(42), SITE(84637), t123819, uint32_t(6)); }); }); Value c2_56862 = element(cols_56854, ({ double t123820 = i_56857; Jmod(t123820, num(lengthOf(cols_56854, SITE(84638)))); }));
(void)({ const Value t123821 = g_56861; ({ const Value t123822[] = {Value(0.0), add(c2_56862, TX(6848))}; invoke(t123821, NM(43), SITE(84639), t123822, uint32_t(2)); }); });
(void)({ const Value t123823 = g_56861; ({ const Value t123824[] = {Value(1.0), add(c2_56862, TX(2433))}; invoke(t123823, NM(43), SITE(84640), t123824, uint32_t(2)); }); });
(void)({ const Value t123825 = g_56861; set(x_56850, NM(25), t123825, SITE(84641)); t123825; });
(void)({ const Value t123826 = x_56850; ({ const Value t123827[] = {Value((X_56858 - R3_56860)), Value((Y_56859 - R3_56860)), Value((2.0 * R3_56860)), Value((2.0 * R3_56860))}; invoke(t123826, NM(44), SITE(84642), t123827, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 41583
Value w8934(const Call& c) { (void)c;     Value q2_57005 = c[0]; 
return ({ const Value t124088 = q2_57005; ({ const Value t124089[] = {TX(1387)}; invoke(t124088, NM(20), SITE(84764), t124089, uint32_t(1)); }); });
}
// function 44778
Value w8995(const Call& c) { (void)c;     Value t_57192 = c[0]; 
return ({ const Value t124526 = regex(TX(1591), ""); ({ const Value t124527[] = {t_57192}; invoke(t124526, NM(210), SITE(85017), t124527, uint32_t(1)); }); });
}
// apart2 44790
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57205 = c[0]; Value b_57206 = c[1]; 
Value p_57207 = ({ const Value t124574[] = {a2_57205}; call(G.rgb4_1332, undefined, t124574, uint32_t(1)); }); Value q2_57208 = ({ const Value t124575[] = {b_57206}; call(G.rgb4_1332, undefined, t124575, uint32_t(1)); });
return Value(({ double t124579 = ({ Value t124576 = element(p_57207, 0.0); (num(t124576) - num(element(q2_57208, 0.0))); }); double t124580 = ({ Value t124577 = element(p_57207, 1.0); (num(t124577) - num(element(q2_57208, 1.0))); }); Jhypot({t124579, t124580, ({ Value t124578 = element(p_57207, 2.0); (num(t124578) - num(element(q2_57208, 2.0))); })}); }));
}
// hub 46181
Value w9065(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1508;
}
// things 46294
Value w9104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57291 = c[0]; 
Value k_57292 = ({ const Value t124702[] = {Value((num(s2_57291) / 1000.0))}; call(G.floor4_1344, undefined, t124702, uint32_t(1)); });
return ({ const Value t124703 = self; ({ const Value t124704[] = {get(self, NM(2507), SITE(85113)), k_57292, Value(function(w9105, "", 0, {k_57292, self}, 2)), Value(40.0)}; invoke(t124703, NM(638), SITE(85114), t124704, uint32_t(4)); }); });
}
// function 46643
Value w9183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_57671 = c.fn->held_()[0]; const Value on13_57678 = c.fn->held_()[1]; const Value near13_57676 = c.fn->held_()[2]; const Value far7_57677 = c.fn->held_()[3]; const Value j_57670 = c.fn->held_()[4]; const Value area5_57674 = c.fn->held_()[5]; const Value k_57672 = c.fn->held_()[6];  Value h4_57690 = c[0]; 
Value X_57691 = add(S03_57671, Value(({ Value t125473 = ({ const Value t125472[] = {Value(0.0)}; call(h4_57690, undefined, t125472, uint32_t(1)); }); (num(t125473) * G.CELL7_1340); }))); double l_57692 = (7.0 + (24.0 * Jpow(num(({ const Value t125474[] = {Value(1.0)}; call(h4_57690, undefined, t125474, uint32_t(1)); })), 1.4))); double side7_57693 = (less(({ const Value t125475[] = {Value(2.0)}; call(h4_57690, undefined, t125475, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t125476[] = {X_57691, add(X_57691, Value(l_57692))}; call(on13_57678, undefined, t125476, uint32_t(2)); }))) {
(void)({ const Value t125477 = self; ({ const Value t125478[] = {X_57691, Value(l_57692), Value((0.3 + (0.8 * num(({ const Value t125479[] = {Value(3.0)}; call(h4_57690, undefined, t125479, uint32_t(1)); }))))), Value(side7_57693), near13_57676, far7_57677, j_57670, ({ const Value t125480[] = {Value(4.0)}; call(h4_57690, undefined, t125480, uint32_t(1)); }), Value(function(w9184, "", 1, {area5_57674, k_57672}, 2))}; invoke(t125477, NM(2863), SITE(85420), t125478, uint32_t(9)); }); });
}
return undefined;
}
// function 47220
Value w9238(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58139 = c.fn->held_()[0]; const Value ph_58138 = c.fn->held_()[1]; const Value s22_58140 = c.fn->held_()[2]; const Value W8_58136 = c.fn->held_()[3];  Value x_58141 = c[0]; Value y_58142 = c[1]; 
Value m3_58143 = ({ const Value t126075[] = {add(Value((num(x_58141) * 0.24)), s2_58139), Value(({ double t126076 = (num(y_58142) * 0.3); (t126076 + (num(ph_58138) * 0.02)); }))}; call(G.fb_1378, undefined, t126075, uint32_t(2)); }); Value f3_58144 = ({ const Value t126077[] = {add(Value((num(x_58141) * 0.7)), s22_58140), Value(({ double t126078 = (num(y_58142) * 1.1); (t126078 + (num(ph_58138) * 0.03)); }))}; call(G.fb_1378, undefined, t126077, uint32_t(2)); }); double u_58145 = (((num(x_58141) / num(W8_58136)) - 0.5) * 2.0); double top2_58146 = ({ double t126079 = ((0.72 - ((0.45 * u_58145) * u_58145)) * (0.78 + (0.75 * num(m3_58143)))); (t126079 + (0.1 * num(f3_58144))); });
(void)(G.A_1380 = Value(({ double t126085 = ({ double t126084 = ({ double t126082 = (1.0 - num(({ const Value t126080[] = {y_58142, Value((top2_58146 * 0.35)), Value((top2_58146 + 0.1))}; call(G.ease_225, undefined, t126080, uint32_t(3)); }))); (t126082 * num(({ const Value t126081[] = {y_58142, Value((-0.02)), Value(0.16)}; call(G.ease_225, undefined, t126081, uint32_t(3)); }))); }); (t126084 * (1.0 - num(({ const Value t126083[] = {Value((std::fabs(u_58145) + (0.3 * num(m3_58143)))), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t126083, uint32_t(3)); })))); }); (t126085 * (0.82 + (0.5 * num(f3_58144)))); })));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value(({ double t126086 = (0.3 * (1.0 - num(y_58142))); (t126086 + (0.1 * num(f3_58144))); })));
return undefined;
}
// DOM7 47500
Value w9262(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85514)), NM(39), SITE(85515)))), TX(111))));
}
// seeing 48548
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value base10_58502 = c[0]; Value rain2_58503 = c[1]; Value snowy7_58504 = c[2]; Value fog_58505 = c[3]; Value sand3_58506 = c[4]; 
Value i_58507 = ({ const Value t126809[] = {rain2_58503}; call(G.mmh_1458, undefined, t126809, uint32_t(1)); });
double k_58508 = ({ double t126811 = ({ double t126810 = (3.912 / num(base10_58502)); (t126810 + (((1.0 - num(snowy7_58504)) * 0.00036) * Jpow(num(i_58507), 0.63))); }); (t126811 + ((num(snowy7_58504) * 0.009) * Jpow(num(rain2_58503), 1.5))); });
if (less(fog_58505, Value(0.0), 1)) {
(void)(k_58508 = ({ double t126815 = k_58508; (t126815 + ({ double t126814 = (num(({ const Value t126812[] = {fog_58505, Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126812, uint32_t(3)); })) * 3.912); (t126814 / std::exp(num(({ const Value t126813[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_58505), 0.55))}; call(G.mix3_223, undefined, t126813, uint32_t(3)); })))); })); }));
}
if (less(sand3_58506, Value(0.0), 1)) {
(void)(k_58508 = ({ double t126819 = k_58508; (t126819 + ({ double t126818 = (num(({ const Value t126816[] = {sand3_58506, Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126816, uint32_t(3)); })) * 3.912); (t126818 / std::exp(num(({ const Value t126817[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_58506), 0.6))}; call(G.mix3_223, undefined, t126817, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_58508));
}
// function 49578
Value w9381(const Call& c) { (void)c;   const Value P14_58899 = c.fn->held_()[0]; const bool west_58903 = truthy(c.fn->held_()[1]); const Value h4_58901 = c.fn->held_()[2]; const Value c2_58894 = c.fn->held_()[3]; const bool white2_58909 = truthy(c.fn->held_()[4]); const Value snow2_58910 = c.fn->held_()[5]; const Value L3_58896 = c.fn->held_()[6]; const Value K_58890 = c.fn->held_()[7];   
Value wall4_58922 = ({ const Value t128351[] = {(west_58903 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t128353 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t128353, double(i32((num(({ const Value t128352[] = {Value(1.0)}; call(h4_58901, undefined, t128352, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_58899, undefined, t128351, uint32_t(1)); });
(void)({ const Value t128354 = wall4_58922; set(c2_58894, NM(25), t128354, SITE(87397)); t128354; });
if (west_58903) {
{
(void)({ const Value t128355 = c2_58894; invoke(t128355, NM(159), SITE(87398), nullptr, uint32_t(0)); });
(void)({ const Value t128356 = c2_58894; ({ const Value t128357[] = {Value((-3.4)), Value(0.5)}; invoke(t128356, NM(166), SITE(87399), t128357, uint32_t(2)); }); });
(void)({ const Value t128358 = c2_58894; ({ const Value t128359[] = {Value((-3.4)), Value(2.3)}; invoke(t128358, NM(165), SITE(87400), t128359, uint32_t(2)); }); });
(void)({ const Value t128360 = c2_58894; ({ const Value t128361[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t128360, NM(212), SITE(87401), t128361, uint32_t(4)); }); });
(void)({ const Value t128362 = c2_58894; ({ const Value t128363[] = {Value(2.7), Value(2.8)}; invoke(t128362, NM(165), SITE(87402), t128363, uint32_t(2)); }); });
(void)({ const Value t128364 = c2_58894; ({ const Value t128365[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t128364, NM(212), SITE(87403), t128365, uint32_t(4)); }); });
(void)({ const Value t128366 = c2_58894; ({ const Value t128367[] = {Value(3.4), Value(0.5)}; invoke(t128366, NM(165), SITE(87404), t128367, uint32_t(2)); }); });
(void)({ const Value t128368 = c2_58894; invoke(t128368, NM(164), SITE(87405), nullptr, uint32_t(0)); });
(void)({ const Value t128369 = c2_58894; invoke(t128369, NM(161), SITE(87406), nullptr, uint32_t(0)); });
(void)({ const Value t128370 = c2_58894; invoke(t128370, NM(163), SITE(87407), nullptr, uint32_t(0)); });
(void)({ const Value t128372 = ({ const Value t128371[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_58899, undefined, t128371, uint32_t(1)); }); set(c2_58894, NM(25), t128372, SITE(87408)); t128372; });
(void)({ const Value t128373 = c2_58894; ({ const Value t128374[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128373, NM(44), SITE(87409), t128374, uint32_t(4)); }); });
(void)({ const Value t128375 = c2_58894; ({ const Value t128376[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128375, NM(44), SITE(87410), t128376, uint32_t(4)); }); });
(void)({ const Value t128377 = c2_58894; ({ const Value t128378[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t128377, NM(361), SITE(87411), t128378, uint32_t(4)); }); });
if (white2_58909) {
{
(void)({ const Value t128379 = snow2_58910; set(c2_58894, NM(25), t128379, SITE(87412)); t128379; });
(void)({ const Value t128380 = c2_58894; ({ const Value t128381[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t128380, NM(44), SITE(87413), t128381, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t128382 = c2_58894; invoke(t128382, NM(159), SITE(87414), nullptr, uint32_t(0)); });
(void)({ const Value t128383 = c2_58894; ({ const Value t128384[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t128383, NM(214), SITE(87415), t128384, uint32_t(4)); }); });
(void)({ const Value t128385 = c2_58894; invoke(t128385, NM(161), SITE(87416), nullptr, uint32_t(0)); });
(void)({ const Value t128386 = c2_58894; invoke(t128386, NM(163), SITE(87417), nullptr, uint32_t(0)); });
(void)({ const Value t128388 = ({ const Value t128387[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_58899, undefined, t128387, uint32_t(1)); }); set(c2_58894, NM(25), t128388, SITE(87418)); t128388; });
(void)({ const Value t128389 = c2_58894; invoke(t128389, NM(159), SITE(87419), nullptr, uint32_t(0)); });
(void)({ const Value t128390 = c2_58894; ({ const Value t128391[] = {Value((-2.0)), Value(2.05)}; invoke(t128390, NM(166), SITE(87420), t128391, uint32_t(2)); }); });
(void)({ const Value t128392 = c2_58894; ({ const Value t128393[] = {Value(0.0), Value(3.1)}; invoke(t128392, NM(165), SITE(87421), t128393, uint32_t(2)); }); });
(void)({ const Value t128394 = c2_58894; ({ const Value t128395[] = {Value(2.0), Value(2.05)}; invoke(t128394, NM(165), SITE(87422), t128395, uint32_t(2)); }); });
(void)({ const Value t128396 = c2_58894; invoke(t128396, NM(164), SITE(87423), nullptr, uint32_t(0)); });
(void)({ const Value t128397 = c2_58894; invoke(t128397, NM(161), SITE(87424), nullptr, uint32_t(0)); });
(void)({ const Value t128398 = snow2_58910; set(c2_58894, NM(25), t128398, SITE(87425)); t128398; });
(void)({ const Value t128399 = c2_58894; invoke(t128399, NM(161), SITE(87426), nullptr, uint32_t(0)); });
(void)({ const Value t128400 = c2_58894; invoke(t128400, NM(163), SITE(87427), nullptr, uint32_t(0)); });
(void)({ const Value t128405 = ((less(get(L3_58896, NM(203), SITE(87430)), Value(0.4), 1) && less(({ const Value t128404[] = {Value(2.0)}; call(h4_58901, undefined, t128404, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t128401 = K_58890; ({ const Value t128402[] = {get(K_58890, NM(622), SITE(87428)), Value(0.9)}; invoke(t128401, NM(233), SITE(87429), t128402, uint32_t(2)); }); }) : ({ const Value t128403[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_58899, undefined, t128403, uint32_t(1)); })); set(c2_58894, NM(25), t128405, SITE(87431)); t128405; });
(void)({ const Value t128406 = c2_58894; ({ const Value t128407[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128406, NM(44), SITE(87432), t128407, uint32_t(4)); }); });
(void)({ const Value t128408 = c2_58894; ({ const Value t128409[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128408, NM(361), SITE(87433), t128409, uint32_t(4)); }); });
(void)({ const Value t128410 = c2_58894; ({ const Value t128411[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t128410, NM(361), SITE(87434), t128411, uint32_t(4)); }); });
}
}
return undefined;
}
// band5 50407
Value f9447(Value a2_59353, Value b_59354, Value c2_59329, Value R3_59328) { 
(void)({ const Value t129636 = c2_59329; invoke(t129636, NM(159), SITE(88464), nullptr, uint32_t(0)); });
(void)({ const Value t129637 = R3_59328; ({ const Value t129638[] = {a2_59353}; invoke(t129637, NM(187), SITE(88465), t129638, uint32_t(1)); }); });
(void)({ const Value t129639 = R3_59328; ({ const Value t129640[] = {b_59354}; invoke(t129639, NM(533), SITE(88466), t129640, uint32_t(1)); }); });
(void)({ const Value t129641 = c2_59329; invoke(t129641, NM(164), SITE(88467), nullptr, uint32_t(0)); });
return undefined;
}
// t 51191
Value w9508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_60025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_60108 = c[0]; Value a2_60109 = c[1]; Value b_60110 = c[2]; Value size2_60111 = c[3]; Value col_60112 = c[4]; Value t130795 = c[5]; if (t130795.undef()) t130795 = TX(11); Value al_60113 = t130795; Value t130796 = c[6]; if (t130796.undef()) t130796 = Value(700.0); Value w_60114 = t130796; 
Value x_60115 = get(self, NM(7), SITE(89405)); double z_60116 = ({ double t130797 = (num(get(self, NM(135), SITE(89406))) * num(size2_60111)); (t130797 * num(get(_Pen_60025->v, NM(108), SITE(89407)))); });
if ((z_60116 < 2.2)) {
{
if ((z_60116 > 1.1)) {
{
double l_60117 = ((num(lengthOf(text2_60108, SITE(89408))) * num(size2_60111)) * 0.4);
(void)({ const Value t130798 = self; ({ const Value t130799[] = {(equal(al_60113, TX(12)) ? a2_60109 : Value((equal(al_60113, TX(9)) ? (num(a2_60109) - l_60117) : (num(a2_60109) - (l_60117 / 2.0))))), add(b_60110, Value((num(size2_60111) * 0.18))), Value(l_60117), Value((num(size2_60111) * 0.3)), col_60112, Value(0.0)}; invoke(t130798, NM(126), SITE(89409), t130799, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t130800 = x_60115; invoke(t130800, NM(31), SITE(89410), nullptr, uint32_t(0)); });
(void)({ const Value t130801 = x_60115; ({ const Value t130802[] = {a2_60109, b_60110}; invoke(t130801, NM(180), SITE(89411), t130802, uint32_t(2)); }); });
(void)({ const Value t130803 = x_60115; ({ const Value t130804[] = {Value((num(size2_60111) / 20.0)), Value(((-num(size2_60111)) / 20.0))}; invoke(t130803, NM(155), SITE(89412), t130804, uint32_t(2)); }); });
(void)({ const Value t130805 = glue({w_60114, TX(6970)}); set(x_60115, NM(24), t130805, SITE(89413)); t130805; });
(void)({ const Value t130806 = al_60113; set(x_60115, NM(28), t130806, SITE(89414)); t130806; });
(void)({ const Value t130807 = col_60112; set(x_60115, NM(25), t130807, SITE(89415)); t130807; });
(void)({ const Value t130808 = x_60115; ({ const Value t130809[] = {text2_60108, Value(0.0), Value(0.0)}; invoke(t130808, NM(29), SITE(89416), t130809, uint32_t(3)); }); });
(void)({ const Value t130810 = x_60115; invoke(t130810, NM(38), SITE(89417), nullptr, uint32_t(0)); });
return undefined;
}
// band 52922
Value w9679(const Call& c) { (void)c;     Value K_60748 = c[0]; Value R3_60749 = c[1]; Value za_60750 = c[2]; Value zb_60751 = c[3]; Value a2_60752 = c[4]; Value b_60753 = c[5]; 
const Value t132405 = K_60748; needObject(t132405); Value c2_60754 = get(t132405, NM(128), SITE(90399)); Value PX_60755 = get(t132405, NM(296), SITE(90400)); Value PY_60756 = get(t132405, NM(297), SITE(90401)); Value world_60757 = get(t132405, NM(119), SITE(90402)); Value XS_60758 = ({ const Value t132406 = K_60748; ({ const Value t132407[] = {a2_60752, b_60753, get(R3_60749, NM(1299), SITE(90403))}; invoke(t132406, NM(366), SITE(90404), t132407, uint32_t(3)); }); }); double n3_60759 = (num(lengthOf(XS_60758, SITE(90405))) - 1.0);
(void)({ const Value t132408 = c2_60754; invoke(t132408, NM(159), SITE(90406), nullptr, uint32_t(0)); });
{ double k_60763 = 0.0;
for (; (k_60763 <= n3_60759); (k_60763 = (k_60763 + 1.0))) {
{
Value X_60764 = element(XS_60758, k_60763); Value z_60765 = f9680(za_60750, X_60764);
(void)({ const Value t132410 = c2_60754; ({ const Value t132411[] = {({ const Value t132412[] = {X_60764, z_60765}; call(PX_60755, undefined, t132412, uint32_t(2)); }), ({ const Value t132413[] = {({ const Value t132414 = world_60757; ({ const Value t132415[] = {X_60764}; invoke(t132414, NM(40), SITE(90407), t132415, uint32_t(1)); }); }), z_60765}; call(PY_60756, undefined, t132413, uint32_t(2)); })}; invoke(t132410, NM(165), SITE(90408), t132411, uint32_t(2)); }); });
}
} }
{ double k_60766 = n3_60759;
for (; (k_60766 >= 0.0); (k_60766 = (k_60766 - 1.0))) {
{
Value X_60767 = element(XS_60758, k_60766); Value z_60768 = f9680(zb_60751, X_60767);
(void)({ const Value t132417 = c2_60754; ({ const Value t132418[] = {({ const Value t132419[] = {X_60767, z_60768}; call(PX_60755, undefined, t132419, uint32_t(2)); }), ({ const Value t132420[] = {({ const Value t132421 = world_60757; ({ const Value t132422[] = {X_60767}; invoke(t132421, NM(40), SITE(90409), t132422, uint32_t(1)); }); }), z_60768}; call(PY_60756, undefined, t132420, uint32_t(2)); })}; invoke(t132417, NM(165), SITE(90410), t132418, uint32_t(2)); }); });
}
} }
(void)({ const Value t132423 = c2_60754; invoke(t132423, NM(164), SITE(90411), nullptr, uint32_t(0)); });
return undefined;
}
// rgb5 53520
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60828 = c[0]; Value a2_60829 = c[1]; Value b_60830 = c[2]; 
double l_60831 = Jpow(num(({ Value t132498 = add(L3_60828, Value((0.3963377774 * num(a2_60829)))); add(t132498, Value((0.2158037573 * num(b_60830)))); })), 3.0); double m3_60832 = Jpow(({ double t132499 = (num(L3_60828) - (0.1055613458 * num(a2_60829))); (t132499 - (0.0638541728 * num(b_60830))); }), 3.0); double s2_60833 = Jpow(({ double t132500 = (num(L3_60828) - (0.0894841775 * num(a2_60829))); (t132500 - (1.291485548 * num(b_60830))); }), 3.0);
return listed({({ const Value t132501[] = {Value((((4.0767416621 * l_60831) - (3.3077115913 * m3_60832)) + (0.2309699292 * s2_60833)))}; call(G.s8_1638, undefined, t132501, uint32_t(1)); }), ({ const Value t132502[] = {Value(((((-1.2684380046) * l_60831) + (2.6097574011 * m3_60832)) - (0.3413193965 * s2_60833)))}; call(G.s8_1638, undefined, t132502, uint32_t(1)); }), ({ const Value t132503[] = {Value(((((-0.0041960863) * l_60831) - (0.7034186147 * m3_60832)) + (1.707614701 * s2_60833)))}; call(G.s8_1638, undefined, t132503, uint32_t(1)); })});
}
// stage 54592
Value w9755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61115 = c[0]; Value eye4_61116 = c[1]; 
if (truthy(({ Value t133155; t133155 = ({ const Value t133156 = get(get(get(self, NM(4), SITE(90866)), NM(78), SITE(90867)), NM(359), SITE(90868)); if (t133156.none()) goto L133154; ({ const Value t133157[] = {get(i_61115, NM(85), SITE(90869))}; invoke(t133156, NM(277), SITE(90870), t133157, uint32_t(1)); }); }); L133154: t133155; }))) {
{
Value m4_61119 = ({ const Value t133159 = self; Value t133158 = get(t133159, NM(2964), SITE(90871)); if (!truthy(t133158)) { t133158 = construct(global(NM(396), SITE(90873)), nullptr, uint32_t(0)); set(t133159, NM(2964), t133158, SITE(90872)); } t133158; });
Value g2_61120 = ({ const Value t133160 = m4_61119; ({ const Value t133161[] = {get(i_61115, NM(77), SITE(90874))}; invoke(t133160, NM(176), SITE(90875), t133161, uint32_t(1)); }); });
if (!truthy(g2_61120)) {
{
Value H6_61121 = add(({ const Value t133162 = get(self, NM(4), SITE(90876)); ({ const Value t133163[] = {get(i_61115, NM(77), SITE(90877))}; invoke(t133162, NM(40), SITE(90878), t133163, uint32_t(1)); }); }), eye4_61116); Value tan_61122 = Value(function(w9756, "tan", 1, {i_61115, H6_61121, self}, 2));
Value z_61123 = Value((less(get(i_61115, NM(108), SITE(90879)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_61125 = get(i_61115, NM(108), SITE(90880));
for (; ({ Value t133165 = q2_61125; less(t133165, z_61123, 1); }); (void)(q2_61125 = Value((num(q2_61125) * 0.94)))) {
{
bool ok2_61126 = true;
{ double p_61127 = 53.0;
for (; (({ double t133167 = p_61127; (t133167 < (num(q2_61125) - 1.0)); }) && ok2_61126); (void)(p_61127 = (p_61127 * 1.06))) {
if (({ Value t133170 = ({ const Value t133168[] = {Value(p_61127)}; call(tan_61122, undefined, t133168, uint32_t(1)); }); less(t133170, add(({ const Value t133169[] = {q2_61125}; call(tan_61122, undefined, t133169, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_61126 = false);
}
} }
if (ok2_61126) {
{
(void)(z_61123 = q2_61125);
break;
}
}
}
} }
if (less(get(m4_61119, NM(177), SITE(90881)), Value(300.0), 1)) {
(void)({ const Value t133171 = m4_61119; invoke(t133171, NM(178), SITE(90882), nullptr, uint32_t(0)); });
}
(void)({ const Value t133172 = m4_61119; ({ const Value t133173[] = {get(i_61115, NM(77), SITE(90883)), (g2_61120 = ({ Obj* t133174 = object(2); copyInto(t133174, i_61115); t133174->put(NM(108), z_61123); Value{t133174}; }))}; invoke(t133172, NM(179), SITE(90884), t133173, uint32_t(2)); }); });
}
}
return g2_61120;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(90885)), NM(78), SITE(90886)), NM(610), SITE(90887))) || equal(get(i_61115, NM(85), SITE(90888)), TX(181))) || less(get(i_61115, NM(108), SITE(90889)), Value(130.0), 0))) {
return i_61115;
}
Value m3_61117 = ({ const Value t133176 = self; Value t133175 = get(t133176, NM(2964), SITE(90890)); if (!truthy(t133175)) { t133175 = construct(global(NM(396), SITE(90892)), nullptr, uint32_t(0)); set(t133176, NM(2964), t133175, SITE(90891)); } t133175; });
Value g_61118 = ({ const Value t133177 = m3_61117; ({ const Value t133178[] = {get(i_61115, NM(77), SITE(90893))}; invoke(t133177, NM(176), SITE(90894), t133178, uint32_t(1)); }); });
if (!truthy(g_61118)) {
{
Value z_61128 = undefined; Value what_61129 = get(i_61115, NM(85), SITE(90895));
Value H6_61130 = add(({ const Value t133179 = get(self, NM(4), SITE(90896)); ({ const Value t133180[] = {get(i_61115, NM(77), SITE(90897))}; invoke(t133179, NM(40), SITE(90898), t133180, uint32_t(1)); }); }), eye4_61116); Value tan_61131 = Value(function(w9757, "tan", 1, {i_61115, H6_61130, self}, 2)); Value tall2_61132 = ({ const Value t133186 = ({ const Value t133185 = ({ Value t133182; t133182 = ({ const Value t133183 = get(get(get(self, NM(4), SITE(90899)), NM(78), SITE(90900)), NM(1001), SITE(90901)); if (t133183.none()) goto L133181; element(t133183, get(i_61115, NM(85), SITE(90902))); }); L133181: t133182; }); truthy(t133185) ? t133185 : ({ Value t133184 = made(SHAPE(1577), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t133184, get(i_61115, NM(85), SITE(90903))); }); }); truthy(t133186) ? t133186 : Value(60.0); });
{ Value q2_61139 = get(i_61115, NM(108), SITE(90904));
for (; ({ Value t133188 = q2_61139; less(t133188, Value(Jmax(120.0, (num(get(i_61115, NM(108), SITE(90905))) * 0.36))), 3); }); (void)(q2_61139 = Value((num(q2_61139) * 0.93)))) {
if (f9758(q2_61139, tall2_61132, tan_61131)) {
{
(void)(z_61128 = q2_61139);
break;
}
}
} }
if (!truthy(z_61128)) {
{
{ double q2_61140 = 140.0;
for (; (q2_61140 >= 60.0); (void)(q2_61140 = (q2_61140 * 0.95))) {
if (f9758(Value(q2_61140), Value(2.0), tan_61131)) {
{
(void)(z_61128 = Value(q2_61140));
(void)(what_61129 = (less(({ const Value t133190[] = {get(get(self, NM(4), SITE(90906)), NM(106), SITE(90907)), Value(990.0), get(i_61115, NM(106), SITE(90908))}; call(G.hash_226, undefined, t133190, uint32_t(3)); }), Value(0.75), 0) ? TX(7232) : TX(1799)));
break;
}
}
} }
}
}
if (less(get(m3_61117, NM(177), SITE(90909)), Value(300.0), 1)) {
(void)({ const Value t133191 = m3_61117; invoke(t133191, NM(178), SITE(90910), nullptr, uint32_t(0)); });
}
(void)({ const Value t133192 = m3_61117; ({ const Value t133193[] = {get(i_61115, NM(77), SITE(90911)), (g_61118 = ({ Obj* t133194 = object(3); copyInto(t133194, i_61115); t133194->put(NM(108), ({ const Value t133195 = z_61128; truthy(t133195) ? t133195 : get(i_61115, NM(108), SITE(90912)); })); t133194->put(NM(85), (truthy(z_61128) ? what_61129 : get(i_61115, NM(85), SITE(90913)))); Value{t133194}; }))}; invoke(t133192, NM(179), SITE(90914), t133193, uint32_t(2)); }); });
}
}
return g_61118;
}
// lakeferry 59457
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_61552 = c[0]; Value i_61553 = c[1]; Value T4_61554 = c[2]; 
for (Walk t134007(listed({Value(0.0), Value(1.0)})); t134007.next();) { Value e_61555 = t134007.now();
{
(void)({ const Value t134008 = get(K_61552, NM(128), SITE(91327)); invoke(t134008, NM(31), SITE(91328), nullptr, uint32_t(0)); });
Value A3_61556 = ({ const Value t134009[] = {K_61552, i_61553, ({ Obj* t134010 = object(2); copyInto(t134010, T4_61554); t134010->put(NM(126), Value(function(w9825, "r", 1, {T4_61554, e_61555}, 2))); Value{t134010}; }), Value((truthy(e_61555) ? 5.0 : 5.4)), Value(680.0), Value(({ double t134011 = Jmax(150.0, num(get(i_61553, NM(108), SITE(91329)))); (t134011 + (num(e_61555) * 34.0)); }))}; call(G.afloat2_1770, undefined, t134009, uint32_t(6)); });
if (truthy(A3_61556)) {
{
Value P14_61558 = ({ Value t134013 = get(A3_61556, NM(830), SITE(91330)); f126(K_61552, t134013, made(SHAPE(183), {Value(({ Value t134012 = get(A3_61556, NM(114), SITE(91331)); (num(t134012) * (truthy(e_61555) ? (-1.0) : 1.0)); }))})); }); Value w_61559 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_61555)) {
{
(void)({ const Value t134014 = P14_61558; ({ const Value t134015[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t134014, NM(245), SITE(91332), t134015, uint32_t(2)); }); });
(void)({ const Value t134016 = P14_61558; ({ const Value t134017[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t134016, NM(246), SITE(91333), t134017, uint32_t(3)); }); });
(void)({ const Value t134018 = P14_61558; ({ const Value t134019[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_61559}; invoke(t134018, NM(245), SITE(91334), t134019, uint32_t(2)); }); });
(void)({ const Value t134020 = P14_61558; ({ const Value t134021[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_61553, NM(106), SITE(91335)), Value(4.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134020, NM(254), SITE(91336), t134021, uint32_t(10)); }); });
(void)({ const Value t134022 = get(K_61552, NM(128), SITE(91337)); invoke(t134022, NM(38), SITE(91338), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t134023[] = {K_61552, P14_61558, Value((-26.0)), Value(40.0)}; call(G.wake3_1771, undefined, t134023, uint32_t(4)); });
(void)({ const Value t134024 = P14_61558; ({ const Value t134025[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_61559}; invoke(t134024, NM(245), SITE(91339), t134025, uint32_t(2)); }); });
(void)({ const Value t134026 = P14_61558; ({ const Value t134027[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_61556, NM(235), SITE(91340))))))}; invoke(t134026, NM(246), SITE(91341), t134027, uint32_t(3)); }); });
(void)({ const Value t134028 = P14_61558; ({ const Value t134029[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_61559}; invoke(t134028, NM(82), SITE(91342), t134029, uint32_t(5)); }); });
(void)({ const Value t134030 = P14_61558; ({ const Value t134031[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_61553, NM(106), SITE(91343)), made(SHAPE(427), {Value(1.0)})}; invoke(t134030, NM(254), SITE(91344), t134031, uint32_t(10)); }); });
(void)({ const Value t134032 = P14_61558; ({ const Value t134033[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_61559}; invoke(t134032, NM(82), SITE(91345), t134033, uint32_t(5)); }); });
(void)({ const Value t134034 = P14_61558; ({ const Value t134035[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_61553, NM(106), SITE(91346)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134034, NM(254), SITE(91347), t134035, uint32_t(10)); }); });
(void)({ const Value t134036 = P14_61558; ({ const Value t134037[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_61559}; invoke(t134036, NM(245), SITE(91348), t134037, uint32_t(2)); }); });
(void)({ const Value t134038 = P14_61558; ({ const Value t134039[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t134038, NM(82), SITE(91349), t134039, uint32_t(5)); }); });
(void)({ const Value t134040 = P14_61558; ({ const Value t134041[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_61558, NM(239), SITE(91350)), Value(0.9)}; invoke(t134040, NM(246), SITE(91351), t134041, uint32_t(3)); }); });
if ((less(get(get(K_61552, NM(171), SITE(91352)), NM(352), SITE(91353)), Value((-2.0)), 1) && less(get(get(K_61552, NM(120), SITE(91354)), NM(103), SITE(91355)), Value(0.2), 0))) {
{ double q2_61560 = 0.0;
for (; (q2_61560 < 8.0); (q2_61560 = (q2_61560 + 1.0))) {
(void)({ const Value t134043 = P14_61558; ({ const Value t134044[] = {Value(((-16.0) + (q2_61560 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t134045 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t134045, Jmod(q2_61560, 3.0)); }), Value(false)}; invoke(t134043, NM(82), SITE(91356), t134044, uint32_t(6)); }); });
} }
}
(void)({ const Value t134046[] = {K_61552, P14_61558, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_405, undefined, t134046, uint32_t(5)); });
}
}
(void)({ const Value t134047 = get(K_61552, NM(128), SITE(91357)); invoke(t134047, NM(38), SITE(91358), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60480
Value w9922(const Call& c) { (void)c;   const double a2_62174 = num(c.fn->held_()[0]);  Value __62175 = c[0]; Value e_62176 = c[1]; 
return listed({listed({Value(((a2_62174 + 0.3) + (num(e_62176) * 0.3))), Value(0.0)}), listed({Value(((a2_62174 + 0.22) + (num(e_62176) * 0.31))), Value(1.74)})});
}
// function 60518
Value w9932(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_62198 = c.fn->held_()[0]; const Value soft9_62201 = c.fn->held_()[1]; const Value low9_62199 = c.fn->held_()[2]; const Value more7_62200 = c.fn->held_()[3];  Value X_62202 = c[0]; Value z_62203 = c[1]; Value base10_62204 = c[2]; Value k_62205 = c[3]; Value sd_62206 = c[4]; Value w_62207 = c[5]; 
Value B12_62208 = ({ const Value t135872[] = {w_62207, X_62202}; call(G.far2_477, undefined, t135872, uint32_t(2)); }); double R3_62209 = (0.5 + (0.5 * num(({ const Value t135873[] = {sd_62206, add(Value(1430.0), k_62205), Value((num(X_62202) / ((num(z_62203) * 0.9) + 400.0)))}; call(G.noise_227, undefined, t135873, uint32_t(3)); })))); Value q2_62210 = ({ const Value t135874[] = {sd_62206, add(Value(1440.0), k_62205), Value((num(X_62202) / ((num(z_62203) * 0.16) + 80.0)))}; call(G.noise_227, undefined, t135874, uint32_t(3)); });
if (less(z_62203, Value(62.0), 0)) {
return Value(({ Value t135876 = add(V3_62198, Value(1.6)); Jmax(num(t135876), ({ double t135875 = (num(base10_62204) - 1.4); (t135875 + (0.3 * num(q2_62210))); })); }));
}
if (less(z_62203, Value(78.0), 0)) {
return Value((less(B12_62208, Value(90.0), 0) ? ({ Value t135877 = add(V3_62198, Value(1.4)); Jmax(num(t135877), (num(base10_62204) - 2.0)); }) : ({ Value t135878 = add(V3_62198, Value(0.9)); Jmax(num(t135878), (num(base10_62204) - 3.4)); })));
}
double d_62211 = Jmax(0.0, ((num(z_62203) - Jmax(70.0, num(B12_62208))) - 20.0)); Value up6_62212 = ({ Value t135883 = ({ Value t135882 = ({ const Value t135879[] = {Value((num(base10_62204) - 1.5)), add(V3_62198, Value(3.0)), ({ const Value t135880[] = {B12_62208, Value(80.0), Value(200.0)}; call(G.ease_225, undefined, t135880, uint32_t(3)); })}; call(G.mix3_223, undefined, t135879, uint32_t(3)); }); add(t135882, Value(({ double t135881 = (1.0 - std::exp(((-d_62211) / num(soft9_62201)))); (t135881 * num(add(low9_62199, Value((num(more7_62200) * R3_62209))))); }))); }); add(t135883, Value(((2.0 + (num(z_62203) * 0.003)) * num(q2_62210)))); });
return ({ const Value t135884[] = {Value((num(V3_62198) - 3.0)), up6_62212, ({ const Value t135885[] = {Value((num(z_62203) - num(B12_62208))), Value(((-12.0) - (num(z_62203) * 0.05))), Value((8.0 + (num(z_62203) * 0.05)))}; call(G.ease_225, undefined, t135885, uint32_t(3)); })}; call(G.mix3_223, undefined, t135884, uint32_t(3)); });
}
// function 61130
Value w10003(const Call& c) { (void)c;     Value e_62472 = c[0]; 
return Value(less(get(e_62472, NM(332), SITE(92804)), Value(0.5), 1));
}
// pane2 62063
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62871 = c[0]; Value h4_62872 = c[1]; 
return ({ const Value t137206 = K_62871; ({ const Value t137207[] = {({ const Value t137208 = K_62871; ({ const Value t137209[] = {({ const Value t137210 = K_62871; ({ const Value t137211[] = {({ const Value t137212 = get(K_62871, NM(171), SITE(93337)); ({ const Value t137213[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t137212, NM(267), SITE(93338), t137213, uint32_t(1)); }); }), get(get(K_62871, NM(171), SITE(93339)), NM(78), SITE(93340)), Value(0.3)}; invoke(t137210, NM(234), SITE(93341), t137211, uint32_t(3)); }); }), G.WARM9_1886, Value((0.92 * num(({ const Value t137214 = get(K_62871, NM(171), SITE(93342)); ({ const Value t137215[] = {h4_62872, Value(Jmod((num(h4_62872) * 7.31), 1.0))}; invoke(t137214, NM(269), SITE(93343), t137215, uint32_t(2)); }); }))))}; invoke(t137208, NM(234), SITE(93344), t137209, uint32_t(3)); }); })}; invoke(t137206, NM(233), SITE(93345), t137207, uint32_t(1)); }); });
}
// add 62300
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value name_63062 = c[0]; Value q2_63063 = c[1]; 
for (Walk t137489(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t137489.next();) { Value k_63064 = t137489.now();
if (equal(Value(kindOf(element(q2_63063, k_63064))), TX(100))) {
(void)({ const Value t137491 = ({ const Value t137490[] = {element(q2_63063, k_63064)}; call(G.P24_1888, undefined, t137490, uint32_t(1)); }); put(q2_63063, k_63064, t137491); t137491; });
}
}
(void)({ const Value t137493 = G.CARS_725; const Value t137494 = name_63062; Value t137492 = element(t137493, t137494); if (!truthy(t137492)) { t137492 = q2_63063; put(t137493, t137494, t137492); } t137492; });
return undefined;
}
// cutColor 63771
Value w10240(const Call& c) { (void)c;     Value col_63729 = c[0]; 
Value q2_63730 = ({ const Value t139683 = col_63729; ({ const Value t139684[] = {regex(TX(7510), "g")}; invoke(t139683, NM(1045), SITE(94905), t139684, uint32_t(1)); }); });
return ({ const Value t139687 = q2_63730; !truthy(t139687) ? t139687 : Value((({ double t139686 = ({ double t139685 = num(element(q2_63730, 0.0)); (t139685 + num(element(q2_63730, 1.0))); }); (t139686 + num(element(q2_63730, 2.0))); }) > 330.0)); });
}
// function 63781
Value w10241(const Call& c) { (void)c;     const Value t139688 = listOf(c[0]); Value k_63731 = element(t139688, 0.0); Value g_63732 = element(t139688, 1.0); 
return listed({k_63731, Value(function(w10242, "", 3, {g_63732}, 2))});
}
// ponderosa 63957
Value w10282(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139973[] = {Value(6.0), G.jeffrey_1962}; call(G.set4_1957, undefined, t139973, uint32_t(2)); });
}
// function 64433
Value w10304(const Call& c) { (void)c;   const Value busy3_64002 = c.fn->held_()[0];  Value q2_64013 = c[0]; Value i_64014 = c[1]; Value a2_64015 = c[2]; 
return Value((!truthy(({ const Value t140144 = busy3_64002; ({ const Value t140145[] = {Value(function(w10305, "", 1, {q2_64013}, 2))}; invoke(t140144, NM(55), SITE(95108), t140145, uint32_t(1)); }); })) && (!truthy(i_64014) || (({ Value t140146 = get(q2_64013, NM(77), SITE(95109)); (num(t140146) - num(get(element(a2_64015, (num(i_64014) - 1.0)), NM(77), SITE(95110)))); }) > 200.0))));
}
// function 66333
Value w10446(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64644 = c.fn->held_()[0]; const Value T4_64646 = c.fn->held_()[1]; const Value i_64645 = c.fn->held_()[2];   
Value P14_64647 = ({ const Value t141567[] = {K_64644, T4_64646}; call(G.kit3_2042, undefined, t141567, uint32_t(2)); });
(void)({ const Value t141568 = P14_64647; ({ const Value t141569[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t141568, NM(245), SITE(95978), t141569, uint32_t(2)); }); });
(void)({ const Value t141570 = P14_64647; ({ const Value t141571[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t141572 = P14_64647; ({ const Value t141573[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t141572, NM(249), SITE(95979), t141573, uint32_t(1)); }); })}; invoke(t141570, NM(245), SITE(95980), t141571, uint32_t(2)); }); });
(void)({ const Value t141574 = P14_64647; ({ const Value t141575[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t141576 = K_64644; ({ const Value t141577[] = {({ const Value t141578 = K_64644; ({ const Value t141579[] = {({ const Value t141580 = get(K_64644, NM(171), SITE(95981)); ({ const Value t141581[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t141580, NM(267), SITE(95982), t141581, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t141582 = get(K_64644, NM(171), SITE(95983)); ({ const Value t141583[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t141582, NM(101), SITE(95984), t141583, uint32_t(4)); }); }))))}; invoke(t141578, NM(234), SITE(95985), t141579, uint32_t(3)); }); })}; invoke(t141576, NM(233), SITE(95986), t141577, uint32_t(1)); }); })}; invoke(t141574, NM(245), SITE(95987), t141575, uint32_t(2)); }); });
(void)({ const Value t141584 = P14_64647; ({ const Value t141585[] = {({ const Value t141586 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t141587[] = {Value(function(w10447, "", 1, {}, 2))}; invoke(t141586, NM(16), SITE(95988), t141587, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t141584, NM(246), SITE(95989), t141585, uint32_t(3)); }); });
(void)({ const Value t141588 = P14_64647; ({ const Value t141589[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t141588, NM(245), SITE(95990), t141589, uint32_t(2)); }); });
(void)({ const Value t141590 = P14_64647; ({ const Value t141591[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t141590, NM(246), SITE(95991), t141591, uint32_t(3)); }); });
(void)({ const Value t141592 = P14_64647; ({ const Value t141593[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_64645, NM(106), SITE(95992))}; invoke(t141592, NM(254), SITE(95993), t141593, uint32_t(9)); }); });
for (Walk t141594(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t141594.next();) { Value a2_64649 = t141594.now();
(void)({ const Value t141595[] = {P14_64647, a2_64649, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_64649)) & i32(15.0)))}; call(G.palm_1773, undefined, t141595, uint32_t(5)); });
}
return undefined;
}
// function 66338
Value w10447(const Call& c) { (void)c;     Value a2_64648 = c[0]; 
return listed({listed({a2_64648, Value(0.0)}), listed({a2_64648, Value(12.0)})});
}
// L3 67175
Value f10524(Value l_65141, double w_65142, Value k_65143, Value c2_65135, Value x_65137, Value d_65133, double m3_65136, Value y_65138, Value K_65130) { 
(void)({ const Value t143048 = c2_65135; invoke(t143048, NM(159), SITE(96860), nullptr, uint32_t(0)); });
(void)({ const Value t143049 = l_65141; ({ const Value t143050[] = {Value(function(w10525, "", 2, {c2_65135, x_65137, d_65133, Value(m3_65136), y_65138}, 2))}; invoke(t143049, NM(21), SITE(96861), t143050, uint32_t(1)); }); });
(void)({ const double t143051 = w_65142; set(c2_65135, NM(162), Value(t143051), SITE(96862)); t143051; });
(void)({ const Value t143056 = ({ const Value t143052 = K_65130; ({ const Value t143053[] = {({ const Value t143054 = get(K_65130, NM(171), SITE(96863)); ({ const Value t143055[] = {k_65143}; invoke(t143054, NM(267), SITE(96864), t143055, uint32_t(1)); }); })}; invoke(t143052, NM(233), SITE(96865), t143053, uint32_t(1)); }); }); set(c2_65135, NM(158), t143056, SITE(96866)); t143056; });
(void)({ const Value t143057 = c2_65135; invoke(t143057, NM(163), SITE(96867), nullptr, uint32_t(0)); });
return undefined;
}
// hoops 67711
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65517 = c[0]; Value q2_65518 = c[1]; Value T4_65519 = c[2]; 
Value P14_65520 = f126(K_65517, T4_65519, undefined); double u_65521 = Jmod((num(get(K_65517, NM(123), SITE(97422))) * 0.5), 1.0); Value a2_65522 = ({ const Value t143853[] = {Value((-1.6)), Value(2.3), ({ const Value t143854[] = {Value(u_65521), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143854, uint32_t(3)); })}; call(G.mix3_223, undefined, t143853, uint32_t(3)); }); double b_65523 = ((u_65521 < 0.5) ? (1.6 + ({ double t143857 = (7.4 * num(({ const Value t143855[] = {Value(u_65521), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143855, uint32_t(3)); }))); (t143857 * (1.0 - (0.62 * num(({ const Value t143856[] = {Value(u_65521), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143856, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_65521 - 0.5) * 9.0))) * 2.7) * (1.4 - u_65521)));
(void)({ const Value t143858 = P14_65520; ({ const Value t143859[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_65520, NM(239), SITE(97423)), Value(1.6)}; invoke(t143858, NM(246), SITE(97424), t143859, uint32_t(3)); }); });
(void)({ const Value t143860 = P14_65520; ({ const Value t143861[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143860, NM(82), SITE(97425), t143861, uint32_t(5)); }); });
(void)({ const Value t143862 = P14_65520; ({ const Value t143863[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t143862, NM(246), SITE(97426), t143863, uint32_t(3)); }); });
(void)({ const Value t143864 = P14_65520; ({ const Value t143865[] = {a2_65522, Value(b_65523), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t143864, NM(231), SITE(97427), t143865, uint32_t(5)); }); });
(void)({ const Value t143866[] = {K_65517, q2_65518, Value((-2.0)), made(SHAPE(1680), {Value(1.0), ((u_65521 < 0.3) ? TX(959) : TX(61)), Value(0.9)})}; call(G.one4_2068, undefined, t143866, uint32_t(4)); });
(void)({ const Value t143867[] = {K_65517, q2_65518, Value(0.6), made(SHAPE(1678), {Value((-1.0)), Value(0.86), TX(625)}), Value(1.0)}; call(G.one4_2068, undefined, t143867, uint32_t(5)); });
return undefined;
}
// boardwalk 68188
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_65802 = c[0]; Value q2_65803 = c[1]; Value T4_65804 = c[2]; 
Value P14_65805 = f126(K_65802, T4_65804, undefined); Value l_65806 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t144584 = P14_65805; ({ const Value t144585[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t144584, NM(82), SITE(97848), t144585, uint32_t(5)); }); });
{ double a2_65807 = (-9.0);
for (; (a2_65807 <= 9.0); (void)(a2_65807 = (a2_65807 + 2.25))) {
(void)({ const Value t144587 = l_65806; ({ const Value t144588[] = {listed({listed({Value(a2_65807), Value(0.0)}), listed({Value(a2_65807), Value(1.15)})})}; invoke(t144587, NM(2), SITE(97849), t144588, uint32_t(1)); }); });
} }
(void)({ const Value t144589 = P14_65805; ({ const Value t144590[] = {l_65806, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t144589, NM(246), SITE(97850), t144590, uint32_t(3)); }); });
if ((less(get(get(K_65802, NM(120), SITE(97851)), NM(103), SITE(97852)), Value(0.3), 0) && less(get(get(K_65802, NM(171), SITE(97853)), NM(352), SITE(97854)), Value((-4.0)), 1))) {
(void)({ const Value t144591 = K_65802; ({ const Value t144592[] = {({ Obj* t144593 = object(1); copyInto(t144593, q2_65803); Value{t144593}; }), Value(7.0), Value(0.8), ({ const Value t144594 = K_65802; ({ const Value t144595[] = {get(q2_65803, NM(110), SITE(97855))}; invoke(t144594, NM(353), SITE(97856), t144595, uint32_t(1)); }); }), Value(0.0), ({ const Value t144596 = K_65802; ({ const Value t144597[] = {add(get(q2_65803, NM(110), SITE(97857)), Value(2.0))}; invoke(t144596, NM(353), SITE(97858), t144597, uint32_t(1)); }); })}; invoke(t144591, NM(1478), SITE(97859), t144592, uint32_t(6)); }); });
}
(void)({ const Value t144598[] = {P14_65805, TX(7870), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144598, uint32_t(7)); });
return undefined;
}
// roping 68245
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65849 = c[0]; Value q2_65850 = c[1]; Value T4_65851 = c[2]; 
Value g_65852 = ({ const Value t144691[] = {K_65849, Value(60.0), Value(5.4), Value((num(({ const Value t144692 = T4_65851; ({ const Value t144693[] = {Value(1.0)}; invoke(t144692, NM(126), SITE(97911), t144693, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144691, uint32_t(4)); }); Value d_65853 = ({ const Value t144694 = get(g_65852, NM(114), SITE(97912)); truthy(t144694) ? t144694 : Value(1.0); });
(void)({ const Value t144695 = K_65849; ({ const Value t144696[] = {TX(1826), ({ Value t144698 = ({ Value t144697 = get(q2_65850, NM(77), SITE(97913)); add(t144697, get(g_65852, NM(7), SITE(97914))); }); add(t144698, Value((num(d_65853) * 6.0))); }), get(q2_65850, NM(108), SITE(97915)), made(SHAPE(428), {d_65853, Value((num(get(K_65849, NM(123), SITE(97916))) * 9.0)), TX(7783), TX(7447)})}; invoke(t144695, NM(946), SITE(97917), t144696, uint32_t(4)); }); });
{ double e_65857 = 0.0;
for (; (e_65857 < 2.0); (e_65857 = (e_65857 + 1.0))) {
(void)({ double t144701 = ({ Value t144700 = get(g_65852, NM(7), SITE(97918)); (num(t144700) - ((num(d_65853) * e_65857) * 4.0)); }); f2557(K_65849, q2_65850, t144701, d_65853, 5.4, T4_65851, e_65857); });
} }
Value P14_65854 = f126(K_65849, T4_65851, made(SHAPE(183), {Value(1.0)})); Value a2_65855 = ({ Value t144702 = get(g_65852, NM(7), SITE(97919)); add(t144702, Value((0.42 * num(d_65853)))); }); double w_65856 = (num(get(K_65849, NM(123), SITE(97920))) * 7.0);
(void)({ const Value t144703 = P14_65854; ({ const Value t144704[] = {listed({listed({listed({({ Value t144705 = get(g_65852, NM(7), SITE(97921)); add(t144705, Value((0.02 * num(d_65853)))); }), Value(2.1)}), listed({({ Value t144706 = get(g_65852, NM(7), SITE(97922)); add(t144706, Value((0.3 * num(d_65853)))); }), Value(2.24)}), listed({a2_65855, Value(2.62)})})}), get(P14_65854, NM(239), SITE(97923)), Value(Jmax(2.0, (0.15 * num(get(T4_65851, NM(235), SITE(97924))))))}; invoke(t144703, NM(246), SITE(97925), t144704, uint32_t(3)); }); });
(void)({ const Value t144707 = P14_65854; ({ const Value t144708[] = {listed({listed({listed({({ Value t144709 = get(g_65852, NM(7), SITE(97926)); add(t144709, Value((0.02 * num(d_65853)))); }), Value(2.1)}), listed({({ Value t144710 = get(g_65852, NM(7), SITE(97927)); add(t144710, Value((0.3 * num(d_65853)))); }), Value(2.24)}), listed({a2_65855, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65851, NM(235), SITE(97928))))))}; invoke(t144707, NM(246), SITE(97929), t144708, uint32_t(3)); }); });
(void)({ const Value t144711 = P14_65854; ({ const Value t144712[] = {listed({listed({listed({a2_65855, Value(2.62)}), listed({add(a2_65855, Value((0.4 * num(d_65853)))), Value(3.0)})}), ({ const Value t144713 = global(NM(154), SITE(97930)); ({ const Value t144714[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10657, "", 2, {a2_65855, d_65853, Value(w_65856)}, 2))}; invoke(t144713, NM(100), SITE(97931), t144714, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t144711, NM(246), SITE(97932), t144712, uint32_t(3)); }); });
return undefined;
}
// function 68678
Value w10700(const Call& c) { (void)c;   const double s2_66135 = num(c.fn->held_()[0]);  Value u_66138 = c[0]; 
return listed({Value((s2_66135 * num(f10698((num(u_66138) * 56.0))))), Value(({ double t145494 = (num(u_66138) * 56.0); (t145494 - (truthy(u_66138) ? 0.0 : 8.0)); }))});
}
// rafts 69060
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_66374 = c[0]; Value q2_66375 = c[1]; Value T4_66376 = c[2]; 
Value R3_66377 = ({ const Value t146172 = get(({ Value t146170 = get(K_66374, NM(372), SITE(98827)); element(t146170, get(K_66374, NM(373), SITE(98828))); }), NM(421), SITE(98829)); truthy(t146172) ? t146172 : get(({ Value t146171 = get(K_66374, NM(372), SITE(98830)); element(t146171, get(K_66374, NM(375), SITE(98831))); }), NM(421), SITE(98832)); });
if (!truthy(R3_66377)) {
return undefined;
}
{ double b_66378 = 0.0;
for (; (b_66378 < 2.0); (b_66378 = (b_66378 + 1.0))) {
{
Value x_66379 = ({ double t146178 = ({ double t146174 = (num(get(q2_66375, NM(77), SITE(98833))) - 60.0); (t146174 + (b_66378 * 13.0)); }); add(Value(t146178), ({ const Value t146175[] = {K_66374, Value(460.0), Value(2.2), ({ const Value t146176 = T4_66376; ({ const Value t146177[] = {Value(1.0)}; invoke(t146176, NM(126), SITE(98834), t146177, uint32_t(1)); }); }), Value(1.0)}; call(G.run_400, undefined, t146175, uint32_t(5)); })); }); Value z_66380 = ({ Value t146179 = get(q2_66375, NM(108), SITE(98835)); add(t146179, Value((b_66378 * 5.0))); }); double m3_66381 = ({ Value t146180 = get(K_66374, NM(181), SITE(98836)); (num(t146180) / num(add(z_66380, get(K_66374, NM(285), SITE(98837))))); }); Value X_66382 = ({ const Value t146181 = K_66374; ({ const Value t146182[] = {x_66379, z_66380}; invoke(t146181, NM(296), SITE(98838), t146182, uint32_t(2)); }); });
if (((({ Value t146185 = ({ const Value t146183 = get(K_66374, NM(78), SITE(98839)); ({ const Value t146184[] = {x_66379, z_66380}; invoke(t146183, NM(53), SITE(98840), t146184, uint32_t(2)); }); }); less(t146185, Value((num(get(R3_66377, NM(422), SITE(98841))) - 0.5)), 1); }) || less(X_66382, Value((num(get(get(K_66374, NM(82), SITE(98842)), NM(7), SITE(98843))) - 90.0)), 0)) || less(X_66382, add(get(K_66374, NM(300), SITE(98844)), Value(90.0)), 1))) {
continue;
}
double w_66383 = ({ double t146186 = (num(get(K_66374, NM(123), SITE(98845))) * 1.5); (t146186 + (b_66378 * 2.0)); }); Value P14_66384 = ({ const Value t146187 = global(NM(50), SITE(98846)); ({ const Value t146188[] = {f126(K_66374, ({ Obj* t146189 = object(4); copyInto(t146189, T4_66376); t146189->put(NM(7), X_66382); t146189->put(NM(8), ({ const Value t146190 = K_66374; ({ const Value t146191[] = {add(get(R3_66377, NM(422), SITE(98847)), Value((0.14 * std::sin(w_66383)))), z_66380}; invoke(t146190, NM(297), SITE(98848), t146191, uint32_t(2)); }); })); t146189->put(NM(235), Value(m3_66381)); Value{t146189}; }), undefined), made(SHAPE(421), {K_66374})}; invoke(t146187, NM(427), SITE(98849), t146188, uint32_t(2)); }); }); Value c2_66385 = ({ const Value t146194 = ({ Value t146193 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t146193, double(i32(Jmod(num(({ Value t146192 = get(q2_66375, NM(110), SITE(98850)); add(t146192, Value(b_66378)); })), 3.0)) & i32(3.0))); }); truthy(t146194) ? t146194 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t146195 = P14_66384; ({ const Value t146196[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_66385}; invoke(t146195, NM(245), SITE(98851), t146196, uint32_t(2)); }); });
(void)({ const Value t146197 = P14_66384; ({ const Value t146198[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t146197, NM(246), SITE(98852), t146198, uint32_t(3)); }); });
for (Walk t146199(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t146199.next();) { const Value t146200 = listOf(t146199.now()); Value a2_66386 = element(t146200, 0.0); Value o_66387 = element(t146200, 1.0);
{
(void)({ const Value t146201 = P14_66384; ({ const Value t146202[] = {Value((num(a2_66386) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_66387) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t146201, NM(82), SITE(98853), t146202, uint32_t(6)); }); });
(void)({ const Value t146203 = P14_66384; ({ const Value t146204[] = {a2_66386, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146203, NM(231), SITE(98854), t146204, uint32_t(5)); }); });
(void)({ const Value t146205 = P14_66384; ({ const Value t146206[] = {Value((num(a2_66386) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_66387) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t146205, NM(82), SITE(98855), t146206, uint32_t(6)); }); });
}
}
(void)({ const Value t146207 = P14_66384; ({ const Value t146208[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t146209 = K_66374; ({ const Value t146210[] = {({ const Value t146211 = K_66374; ({ const Value t146212[] = {get(get(K_66374, NM(171), SITE(98856)), NM(78), SITE(98857)), G.WHITE2_393, Value((0.5 * num(get(get(K_66374, NM(171), SITE(98858)), NM(263), SITE(98859)))))}; invoke(t146211, NM(234), SITE(98860), t146212, uint32_t(3)); }); }), Value(0.5)}; invoke(t146209, NM(233), SITE(98861), t146210, uint32_t(2)); }); }), Value(1.0)}; invoke(t146207, NM(246), SITE(98862), t146208, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 69327
Value w10746(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_66411 = c.fn->held_()[0]; const Value rough_66410 = c.fn->held_()[1]; const Value fan3_66408 = c.fn->held_()[2]; const Value crag2_66412 = c.fn->held_()[3]; const Value near13_66406 = c.fn->held_()[4]; const Value far7_66407 = c.fn->held_()[5]; const Value w_66409 = c.fn->held_()[6];  Value X_66413 = c[0]; Value z_66414 = c[1]; Value base10_66415 = c[2]; Value k_66416 = c[3]; Value sd_66417 = c[4]; 
double off3_66418 = Jmax(0.0, (num(z_66414) - 40.0)); double n3_66419 = ({ double t146233 = ({ double t146231 = (num(({ const Value t146229[] = {sd_66417, k_66416, Value((num(X_66413) / ((num(z_66414) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t146229, uint32_t(3)); })) * 0.6); (t146231 + (num(({ const Value t146230[] = {sd_66417, add(k_66416, Value(40.0)), Value((num(X_66413) / ((num(z_66414) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t146230, uint32_t(3)); })) * 0.28)); }); (t146233 + (num(({ const Value t146232[] = {sd_66417, add(k_66416, Value(80.0)), Value((num(X_66413) / ((num(z_66414) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t146232, uint32_t(3)); })) * 0.12)); });
if (less(z_66414, Value(60.0), 0)) {
return base10_66415;
}
double s2_66420 = (truthy(side7_66411) ? (num(({ const Value t146234[] = {Value((num(({ const Value t146235[] = {sd_66417, Value(610.0), Value((num(X_66413) / 2300.0))}; call(G.noise_227, undefined, t146235, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t146234, uint32_t(3)); })) * num(side7_66411)) : 0.0); Value low9_66421 = ({ Value t146238 = ({ Value t146237 = add(base10_66415, Value((Jmin(off3_66418, 460.0) * s2_66420))); add(t146237, Value(((num(({ const Value t146236[] = {Value(off3_66418), Value(20.0), Value(160.0)}; call(G.ease_225, undefined, t146236, uint32_t(3)); })) * num(rough_66410)) * ((1.6 * n3_66419) - 0.5)))); }); add(t146238, Value(((Jmax(0.0, (Jmin(num(z_66414), 5200.0) - 260.0)) * num(fan3_66408)) * ((0.55 + (0.75 * n3_66419)) + 0.3)))); });
if ((less(z_66414, Value(3000.0), 0) && !truthy(crag2_66412))) {
return low9_66421;
}
if (less(z_66414, Value(5000.0), 0)) {
{
double e_66428 = ((num(z_66414) * 0.2) + 60.0); double a2_66429 = (1.0 - std::fabs(num(({ const Value t146239[] = {sd_66417, add(k_66416, Value(180.0)), Value((num(X_66413) / (e_66428 * 2.6)))}; call(G.noise_227, undefined, t146239, uint32_t(3)); })))); double b_66430 = (1.0 - std::fabs(num(({ const Value t146240[] = {sd_66417, add(k_66416, Value(190.0)), Value((num(X_66413) / e_66428))}; call(G.noise_227, undefined, t146240, uint32_t(3)); })))); double d_66431 = (1.0 - std::fabs(num(({ const Value t146241[] = {sd_66417, add(k_66416, Value(195.0)), Value((num(X_66413) / (e_66428 * 0.34)))}; call(G.noise_227, undefined, t146241, uint32_t(3)); }))));
return add(low9_66421, Value(((truthy(crag2_66412) ? ({ double t146243 = (num(z_66414) * num(crag2_66412)); (t146243 * num(({ const Value t146242[] = {z_66414, Value(230.0), Value(800.0)}; call(G.ease_225, undefined, t146242, uint32_t(3)); }))); }) : ({ double t146246 = (num(near13_66406) * 0.24); (t146246 * num(({ const Value t146244[] = {({ const Value t146245[] = {sd_66417, add(k_66416, Value(185.0)), Value((num(X_66413) / 3400.0))}; call(G.noise_227, undefined, t146245, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_225, undefined, t146244, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_66429, 3.0))) + (((0.26 * b_66430) * b_66430) * a2_66429)) + ((0.1 * d_66431) * b_66430)))));
}
}
Value top2_66422 = (less(z_66414, Value(9000.0), 0) ? near13_66406 : (less(z_66414, Value(20000.0), 0) ? far7_66407 : Value((num(far7_66407) * 1.6)))); double u_66423 = ({ double t146247 = (num(w_66409) * 0.34); (t146247 + (num(z_66414) * 0.06)); }); double ridge7_66424 = (1.0 - std::fabs(num(({ const Value t146248[] = {sd_66417, add(k_66416, Value(100.0)), Value((num(X_66413) / u_66423))}; call(G.noise_227, undefined, t146248, uint32_t(3)); })))); double r22_66425 = (1.0 - std::fabs(num(({ const Value t146249[] = {sd_66417, add(k_66416, Value(120.0)), Value((num(X_66413) / (u_66423 * 0.36)))}; call(G.noise_227, undefined, t146249, uint32_t(3)); })))); double r32_66426 = (1.0 - std::fabs(num(({ const Value t146250[] = {sd_66417, add(k_66416, Value(140.0)), Value((num(X_66413) / (u_66423 * 0.13)))}; call(G.noise_227, undefined, t146250, uint32_t(3)); })))); Value on13_66427 = ({ const Value t146251[] = {({ const Value t146252[] = {sd_66417, add(k_66416, Value(160.0)), Value((num(X_66413) / (num(w_66409) * 1.4)))}; call(G.noise_227, undefined, t146252, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_225, undefined, t146251, uint32_t(3)); });
return add(low9_66421, Value(((num(top2_66422) * num(on13_66427)) * (((0.16 + (0.58 * Jpow(ridge7_66424, 3.0))) + (((0.3 * r22_66425) * r22_66425) * ridge7_66424)) + ((0.13 * r32_66426) * r22_66425)))));
}
// h4 69834
Value f10778(double n3_66578, Value s2_66574) { Globals& G = *now_; 
return ({ const Value t146424[] = {s2_66574, Value(n3_66578)}; call(G.hash_226, undefined, t146424, uint32_t(2)); });
}
// h4 69921
Value f10791(Value n3_66664, Value s2_66659) { Globals& G = *now_; 
return ({ const Value t146516[] = {s2_66659, n3_66664}; call(G.hash_226, undefined, t146516, uint32_t(2)); });
}
// day10 69966
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value K_66689 = c[0]; Value s2_66690 = c[1]; Value t146562 = c[2]; if (t146562.undef()) t146562 = Value((-0.6)); Value c2_66691 = t146562; 
return Value((1.0 - num(({ const Value t146563 = get(K_66689, NM(171), SITE(98951)); ({ const Value t146564[] = {({ const Value t146565[] = {s2_66690, Value(771.0)}; call(G.hash_226, undefined, t146565, uint32_t(2)); }), add(c2_66691, Value(1.3)), Value((num(c2_66691) - 1.7)), Value(1.0)}; invoke(t146563, NM(101), SITE(98952), t146564, uint32_t(4)); }); }))));
}
// craft 70585
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67103 = c[0]; Value q2_67104 = c[1]; Value T4_67105 = c[2]; 
Value P14_67106 = ({ const Value t147401[] = {K_67103, q2_67104, T4_67105}; call(G.straight2_2161, undefined, t147401, uint32_t(3)); }); Value wood4_67107 = ({ const Value t147402 = T4_67105; ({ const Value t147403[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147402, NM(161), SITE(99448), t147403, uint32_t(1)); }); });
(void)({ const Value t147404[] = {K_67103, P14_67106, Value(0.0), Value(4.4), Value(2.2), ({ const Value t147405 = T4_67105; ({ const Value t147406[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t147405, NM(161), SITE(99449), t147406, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147404, uint32_t(6)); });
(void)({ const Value t147407 = P14_67106; ({ const Value t147408[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_67107, Value(1.4)}; invoke(t147407, NM(246), SITE(99450), t147408, uint32_t(3)); }); });
{ double e_67108 = 0.0;
for (; (e_67108 < 6.0); (e_67108 = (e_67108 + 1.0))) {
{
double a2_67109 = ((-1.85) + (e_67108 * 0.66)); Value col_67110 = ({ const Value t147410 = T4_67105; ({ const Value t147411[] = {({ Value t147414 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t147414, double(i32((num(({ const Value t147412 = T4_67105; ({ const Value t147413[] = {Value((10.0 + e_67108))}; invoke(t147412, NM(126), SITE(99451), t147413, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t147410, NM(161), SITE(99452), t147411, uint32_t(1)); }); });
(void)({ const Value t147415 = P14_67106; ({ const Value t147416[] = {listed({listed({Value(a2_67109), Value(1.56)}), listed({Value(a2_67109), Value(0.86)}), listed({Value((a2_67109 + 0.5)), Value(0.88)}), listed({Value((a2_67109 + 0.5)), Value(1.58)})}), col_67110}; invoke(t147415, NM(245), SITE(99453), t147416, uint32_t(2)); }); });
(void)({ const Value t147417 = P14_67106; ({ const Value t147418[] = {listed({listed({listed({Value(a2_67109), Value(1.34)}), listed({Value((a2_67109 + 0.25)), Value(1.12)}), listed({Value((a2_67109 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_67109), Value(1.16)}), listed({Value((a2_67109 + 0.25)), Value(0.94)}), listed({Value((a2_67109 + 0.5)), Value(1.16)})})}), ({ const Value t147419 = K_67103; ({ const Value t147420[] = {G.BLACK9_2151, Value(0.4)}; invoke(t147419, NM(233), SITE(99454), t147420, uint32_t(2)); }); }), Value(0.9)}; invoke(t147417, NM(246), SITE(99455), t147418, uint32_t(3)); }); });
}
} }
{ double e_67111 = 0.0;
for (; (e_67111 < 5.0); (e_67111 = (e_67111 + 1.0))) {
{
double a2_67112 = ((-1.7) + (e_67111 * 0.8));
(void)({ const Value t147422 = P14_67106; ({ const Value t147423[] = {listed({listed({Value((a2_67112 - 0.2)), Value(0.0)}), listed({Value((a2_67112 - 0.28)), Value(0.2)}), listed({Value((a2_67112 - 0.12)), Value(0.42)}), listed({Value((a2_67112 + 0.12)), Value(0.42)}), listed({Value((a2_67112 + 0.28)), Value(0.2)}), listed({Value((a2_67112 + 0.2)), Value(0.0)})}), ({ const Value t147424 = T4_67105; ({ const Value t147425[] = {({ Value t147426 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t147426, Jmod(e_67111, 3.0)); })}; invoke(t147424, NM(161), SITE(99456), t147425, uint32_t(1)); }); })}; invoke(t147422, NM(245), SITE(99457), t147423, uint32_t(2)); }); });
}
} }
(void)({ Value t147427 = add(get(q2_67104, NM(77), SITE(99458)), Value(2.9)); Value t147428 = get(q2_67104, NM(108), SITE(99459)); Value t147429 = get(q2_67104, NM(110), SITE(99460)); f2612(K_67103, t147427, t147428, t147429, made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))})); });
if (less(({ const Value t147430 = T4_67105; ({ const Value t147431[] = {Value(4.0)}; invoke(t147430, NM(126), SITE(99461), t147431, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147432 = K_67103; ({ const Value t147433[] = {Value((num(get(q2_67104, NM(77), SITE(99462))) - 2.9)), Value((num(get(q2_67104, NM(108), SITE(99463))) - 0.4)), ({ Obj* t147434 = object(4); copyInto(t147434, ({ const Value t147435 = K_67103; ({ const Value t147436[] = {add(get(q2_67104, NM(110), SITE(99464)), Value(5.0))}; invoke(t147435, NM(353), SITE(99465), t147436, uint32_t(1)); }); })); t147434->put(NM(133), TX(1815)); t147434->put(NM(132), TX(7973)); t147434->put(NM(57), TX(624)); Value{t147434}; })}; invoke(t147432, NM(125), SITE(99466), t147433, uint32_t(3)); }); });
}
return undefined;
}
// bathing 71253
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_67552 = c[0]; Value i_67553 = c[1]; Value T4_67554 = c[2]; 
if (!truthy(({ const Value t148828[] = {K_67552, i_67553, Value((-20.0)), Value(20.0)}; call(G.wide2_2182, undefined, t148828, uint32_t(4)); }))) {
return undefined;
}
Value y_67555 = ({ const Value t148829 = K_67552; ({ const Value t148830[] = {Value(G.RIVER2_2190), get(i_67553, NM(108), SITE(100420))}; invoke(t148829, NM(297), SITE(100421), t148830, uint32_t(2)); }); }); Value P14_67556 = ({ const Value t148831[] = {K_67552, get(T4_67554, NM(83), SITE(100422)), y_67555, get(T4_67554, NM(235), SITE(100423)), get(T4_67554, NM(48), SITE(100424))}; call(G.pen4_1892, undefined, t148831, uint32_t(5)); });
Value lit6_67557 = ({ const Value t148832[] = {K_67552, get(i_67553, NM(106), SITE(100425)), Value((-1.0))}; call(G.day10_2144, undefined, t148832, uint32_t(3)); });
(void)({ const Value t148833[] = {K_67552, Value((1.0 - num(lit6_67557))), Value(function(w10993, "", 0, {K_67552, i_67553, T4_67554}, 2))}; call(G.show_2146, undefined, t148833, uint32_t(3)); });
(void)({ const Value t148834[] = {K_67552, lit6_67557, Value(function(w10994, "", 0, {i_67553, K_67552, y_67555, T4_67554, P14_67556}, 2))}; call(G.show_2146, undefined, t148834, uint32_t(3)); });
return undefined;
}
// seller 72281
Value w11068(const Call& c) { (void)c;     Value S37_67940 = c[0]; Value t149980 = c[1]; if (t149980.undef()) t149980 = Value(0.0); Value x_67941 = t149980; Value t149981 = c[2]; if (t149981.undef()) t149981 = Value(0.0); Value e_67942 = t149981; 
return ({ const Value t149982 = S37_67940; ({ const Value t149983[] = {Value(function(w11069, "", 0, {S37_67940, x_67941, e_67942}, 2))}; invoke(t149982, NM(1034), SITE(101190), t149983, uint32_t(1)); }); });
}
// function 74427
Value w11244(const Call& c) { (void)c;   const double a2_68932 = num(c.fn->held_()[0]); const double h4_68933 = num(c.fn->held_()[1]);  Value __68935 = c[0]; Value e_68936 = c[1]; 
return listed({listed({Value((a2_68932 - 12.0)), Value(((h4_68933 * num(e_68936)) / 7.0))}), listed({Value((a2_68932 + 12.0)), Value(((h4_68933 * num(e_68936)) / 7.0))})});
}
// function 76452
Value w11365(const Call& c) { (void)c;     Value a2_69844 = c[0]; 
return listed({a2_69844, Value(3.4)});
}
// function 76751
Value w11389(const Call& c) { (void)c;     Value __70071 = c[0]; Value e_70072 = c[1]; 
return listed({Value(((-22.0) + (num(e_70072) * 4.4))), Value(2.0)});
}
// g 76761
Value f11391(Value e_70083, Value i_70074, Value P14_70078, Value T4_70075) { Globals& G = *now_; 
Value a2_70084 = e_70083; double h4_70085 = (5.4 + (2.0 * num(({ const Value t156135[] = {get(i_70074, NM(106), SITE(105023)), Value(double(i32((num(e_70083) * 3.0)) | i32(0.0)))}; call(G.hash_226, undefined, t156135, uint32_t(2)); }))));
{ double q2_70086 = 0.0;
for (; (q2_70086 < 7.0); (q2_70086 = (q2_70086 + 1.0))) {
{
double u_70087 = (((q2_70086 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156137 = P14_70078; ({ const Value t156138[] = {({ const Value t156140 = ({ const Value t156139[] = {a2_70084, Value(0.0), Value(((M_PI / 2.0) - (u_70087 * 0.75))), Value(h4_70085), Value((0.4 + (1.2 * std::fabs(u_70087)))), Value(0.62), Value(4.0)}; call(G.frond_2256, undefined, t156139, uint32_t(7)); }); ({ const Value t156141[] = {Value(function(w11392, "", 1, {}, 2))}; invoke(t156140, NM(16), SITE(105024), t156141, uint32_t(1)); }); }), ({ const Value t156142 = T4_70075; ({ const Value t156143[] = {(truthy(double(i32(q2_70086) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t156142, NM(240), SITE(105025), t156143, uint32_t(1)); }); }), Value(false)}; invoke(t156137, NM(245), SITE(105026), t156138, uint32_t(3)); }); });
}
} }
return undefined;
}
// dunes 78665
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value X_71227 = c[0]; Value z_71228 = c[1]; Value base10_71229 = c[2]; Value k_71230 = c[3]; Value sd_71231 = c[4]; 
if (less(z_71228, Value(60.0), 0)) {
return base10_71229;
}
Value n3_71232 = ({ const Value t159284[] = {sd_71231, k_71230, X_71227, z_71228}; call(G.roll2_2393, undefined, t159284, uint32_t(4)); }); double W8_71233 = 410.0; double u_71234 = (({ double t159289 = ({ double t159287 = ({ double t159285 = (num(z_71228) * 0.86); (t159285 + (num(X_71227) * 0.62)); }); (t159287 + (60.0 * num(({ const Value t159286[] = {sd_71231, Value(612.0), Value((num(X_71227) / 900.0))}; call(G.noise_227, undefined, t159286, uint32_t(3)); })))); }); (t159289 + (46.0 * num(({ const Value t159288[] = {sd_71231, Value(613.0), Value((num(z_71228) / 700.0))}; call(G.noise_227, undefined, t159288, uint32_t(3)); })))); }) / W8_71233); double a2_71235 = (1.0 - std::fabs((((u_71234 - std::floor(u_71234)) * 2.0) - 1.0))); double tall2_71236 = (14.0 + (7.0 * num(({ const Value t159290[] = {sd_71231, Value(614.0), Value(((std::floor(u_71234) * 3.7) + (num(X_71227) / 5200.0)))}; call(G.noise_227, undefined, t159290, uint32_t(3)); })))); double far7_71237 = (less(z_71228, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159295 = (num(add(base10_71229, Value(({ double t159294 = ({ double t159293 = ((tall2_71236 * far7_71237) * num(({ const Value t159291[] = {z_71228, Value(60.0), Value(130.0)}; call(G.ease_225, undefined, t159291, uint32_t(3)); }))); (t159293 * num(({ const Value t159292[] = {Value(a2_71235), Value(0.16), Value(1.0)}; call(G.ease_225, undefined, t159292, uint32_t(3)); }))); }); (t159294 * (0.84 + (0.22 * num(n3_71232)))); })))) - 2.0); (t159295 + (less(z_71228, Value(9000.0), 1) ? (30.0 * num(n3_71232)) : 0.0)); }));
}
// mesas 78670
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value X_71238 = c[0]; Value z_71239 = c[1]; Value base10_71240 = c[2]; Value k_71241 = c[3]; Value sd_71242 = c[4]; 
Value n3_71243 = ({ const Value t159296[] = {sd_71242, k_71241, X_71238, z_71239}; call(G.roll2_2393, undefined, t159296, uint32_t(4)); }); double off3_71244 = Jmax(0.0, (num(z_71239) - 45.0)); Value low9_71245 = add(add(base10_71240, Value(({ double t159298 = (num(({ const Value t159297[] = {Value(off3_71244), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t159297, uint32_t(3)); })) * 1.8); (t159298 * (num(n3_71243) - 0.1)); }))), Value((Jmin(off3_71244, 5000.0) * 0.004)));
if (less(z_71239, Value(1200.0), 0)) {
return low9_71245;
}
Value q2_71246 = ({ Value t159301 = ({ const Value t159299[] = {sd_71242, add(k_71241, Value(300.0)), Value((num(X_71238) / ((num(z_71239) * 0.17) + 520.0)))}; call(G.noise_227, undefined, t159299, uint32_t(3)); }); add(t159301, Value((0.1 * num(({ const Value t159300[] = {sd_71242, add(k_71241, Value(310.0)), Value((num(X_71238) / ((num(z_71239) * 0.03) + 90.0)))}; call(G.noise_227, undefined, t159300, uint32_t(3)); }))))); }); double sheet10_71247 = (less(z_71239, Value(2600.0), 0) ? 120.0 : (less(z_71239, Value(5000.0), 0) ? 190.0 : (less(z_71239, Value(9000.0), 0) ? 330.0 : (less(z_71239, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_71248 = ({ double t159304 = (0.6 * num(({ const Value t159302[] = {q2_71246, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t159302, uint32_t(3)); }))); (t159304 + (0.4 * num(({ const Value t159303[] = {q2_71246, Value(0.27), Value(0.315)}; call(G.ease_225, undefined, t159303, uint32_t(3)); })))); }); Value butte_71249 = ({ const Value t159305[] = {sd_71242, add(k_71241, Value(330.0)), Value((num(X_71238) / ((num(z_71239) * 0.05) + 160.0)))}; call(G.noise_227, undefined, t159305, uint32_t(3)); }); double b2_71250 = ({ double t159308 = (0.52 * num(({ const Value t159306[] = {butte_71249, Value(0.34), Value(0.6)}; call(G.ease_225, undefined, t159306, uint32_t(3)); }))); (t159308 + (0.3 * num(({ const Value t159307[] = {butte_71249, Value(0.58), Value(0.63)}; call(G.ease_225, undefined, t159307, uint32_t(3)); })))); });
return ({ Value t159309 = add(low9_71245, Value((sheet10_71247 * Jmax(step4_71248, (b2_71250 * 0.8))))); add(t159309, Value(((step4_71248 > 0.98) ? (3.0 * num(n3_71243)) : 0.0))); });
}
// species 79073
Value w11586(const Call& c) { (void)c;     Value r_71327 = c[0]; 
return (less(r_71327, Value(0.26), 0) ? listed({TX(7988), Value(1.6), Value(3.4)}) : (less(r_71327, Value(0.5), 0) ? listed({TX(8129), Value(1.0), Value(2.4)}) : (less(r_71327, Value(0.74), 0) ? listed({TX(8123), Value(1.6), Value(3.4)}) : (less(r_71327, Value(0.86), 0) ? listed({TX(7987), Value(4.0), Value(8.0)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// species 79804
Value w11608(const Call& c) { (void)c;     Value r_71351 = c[0]; 
return (less(r_71351, Value(0.8), 0) ? listed({TX(2048), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(6.0), Value(9.0)}));
}
// function 79961
Value w11614(const Call& c) { (void)c;     Value p_71364 = c[0]; 
return ({ const Value t159408 = Value((num(p_71364) * 15.7)); ({ const Value t159409[] = {Value(2.0)}; invoke(t159408, NM(174), SITE(106962), t159409, uint32_t(1)); }); });
}
// small6 81330
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_71754 = c[0]; Value T4_71755 = c[1]; 
(void)({ const double t160343 = 0.9; set(get(K_71754, NM(128), SITE(107495)), NM(162), Value(t160343), SITE(107496)); t160343; });
return ({ const Value t160344[] = {K_71754, get(T4_71755, NM(7), SITE(107497)), get(T4_71755, NM(8), SITE(107498)), get(T4_71755, NM(235), SITE(107499)), get(T4_71755, NM(239), SITE(107500))}; call(G.pen5_2241, undefined, t160344, uint32_t(5)); });
}
// walk 81343
Value w11742(const Call& c) { (void)c;     Value K_71774 = c[0]; Value x_71775 = c[1]; Value z_71776 = c[2]; Value seed2_71777 = c[3]; Value dir_71778 = c[4]; Value u_71779 = c[5]; Value t160363 = c[6]; if (t160363.undef()) t160363 = Value(object()); Value o_71780 = t160363; 
return ({ const Value t160364 = K_71774; ({ const Value t160365[] = {add(x_71775, Value((num(dir_71778) * num(u_71779)))), z_71776, ({ Obj* t160366 = object(4); copyInto(t160366, ({ const Value t160367 = K_71774; ({ const Value t160368[] = {seed2_71777}; invoke(t160367, NM(353), SITE(107516), t160368, uint32_t(1)); }); })); t160366->put(NM(114), dir_71778); t160366->put(NM(111), Value((num(add(Value((num(get(K_71774, NM(123), SITE(107517))) * 1.15)), seed2_71777)) * 4.6))); copyInto(t160366, o_71780); Value{t160366}; })}; invoke(t160364, NM(125), SITE(107518), t160365, uint32_t(3)); }); });
}
// slashpine 81493
Value w11759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160544[] = {Value(6.0), ({ const Value t160545[] = {G.slashpine_2489}; call(G.mid3_2266, undefined, t160545, uint32_t(1)); })}; call(G.set6_2249, undefined, t160544, uint32_t(2)); });
}
// wave 82070
double f11790(double q2_72071, Value time_72053) { 
return (0.35 * std::sin(((q2_72071 * 0.5) + (num(time_72053) * 5.0))));
}
// function 82165
Value w11798(const Call& c) { (void)c;   const Value x_72149 = c.fn->held_()[0]; const Value w_72150 = c.fn->held_()[1];  Value __72155 = c[0]; Value v_72156 = c[1]; 
return listed({listed({x_72149, Value((5.0 + (num(v_72156) * 6.0)))}), listed({add(x_72149, w_72150), Value((5.0 + (num(v_72156) * 6.0)))})});
}
// panther 83192
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K_72883 = c[0]; Value q2_72884 = c[1]; Value T4_72885 = c[2]; 
const Value t163671 = listOf(({ const Value t163667[] = {({ Value t163670 = get(K_72883, NM(123), SITE(109498)); add(t163670, Value((60.0 * num(({ const Value t163668 = T4_72885; ({ const Value t163669[] = {Value(1.0)}; invoke(t163668, NM(126), SITE(109499), t163669, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2512, undefined, t163667, uint32_t(3)); })); Value at14_72886 = element(t163671, 0.0); Value dir_72887 = element(t163671, 1.0);
(void)({ const Value t163672 = K_72883; ({ const Value t163673[] = {TX(8316), add(get(q2_72884, NM(77), SITE(109500)), at14_72886), get(q2_72884, NM(108), SITE(109501)), made(SHAPE(1821), {dir_72887, Value((num(get(K_72883, NM(123), SITE(109502))) * 5.0)), TX(8317), Value(0.2)})}; invoke(t163672, NM(946), SITE(109503), t163673, uint32_t(4)); }); });
return undefined;
}
// function 83304
Value w11911(const Call& c) { (void)c;   const double k_72986 = num(c.fn->held_()[0]);  Value v_72991 = c[0]; 
return Value((num(v_72991) * k_72986));
}
// at14 85393
Value f12055(double a2_73946, double k_73947, double R3_73939, double H6_73940) { if (missing(k_73947)) k_73947 = 1.0; 
return listed({Value(((std::cos(a2_73946) * R3_73939) * k_73947)), Value((H6_73940 + ((std::sin(a2_73946) * R3_73939) * k_73947)))});
}
// front2 86094
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74358 = c[0]; 
Value sd_74359 = get(get(K_74358, NM(119), SITE(111961)), NM(106), SITE(111962)); double z_74360 = 60.0;
(void)({ const Value t168068[] = {K_74358, Value(64.0), Value(G.BLOCK_2598), Value(function(w12132, "", 2, {K_74358, sd_74359}, 2))}; call(G.each3_2605, undefined, t168068, uint32_t(4)); });
(void)({ const Value t168069[] = {K_74358, Value(z_74360), Value(18.0), Value(function(w12133, "", 3, {sd_74359, K_74358, Value(z_74360)}, 2))}; call(G.each3_2605, undefined, t168069, uint32_t(4)); });
return undefined;
}
// regions8 86168
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value base10_74406 = c[0]; Value deco_74407 = c[1]; 
return made(SHAPE(1829), {({ Obj* t168237 = object(42); copyInto(t168237, base10_74406); t168237->put(NM(64), TX(8379)); t168237->put(NM(1415), listed({Value(150.0), Value(140.0), Value(126.0)})); t168237->put(NM(422), Value(5.4)); t168237->put(NM(70), Value(4000.0)); t168237->put(NM(474), Value(0.4)); t168237->put(NM(397), listed({Value(360.0), Value(480.0)})); t168237->put(NM(475), Value(0.3)); t168237->put(NM(288), Value(3.0)); t168237->put(NM(415), Value(60.0)); t168237->put(NM(416), Value(28.0)); t168237->put(NM(126), listed({Value(900.0), Value(3400.0)})); t168237->put(NM(437), Value(0.75)); t168237->put(NM(441), Value(5.0)); t168237->put(NM(273), Value(3.0)); t168237->put(NM(412), listed({TX(52)})); t168237->put(NM(99), Value(true)); t168237->put(NM(60), Value(2.2)); t168237->put(NM(480), Value(9.0)); t168237->put(NM(588), TX(156)); t168237->put(NM(464), Value(false)); t168237->put(NM(457), listed({Value(900.0), Value(1300.0)})); t168237->put(NM(459), Value(true)); t168237->put(NM(3036), Value(true)); t168237->put(NM(421), made(SHAPE(1067), {Value(0.0)})); t168237->put(NM(423), Value(4.0)); t168237->put(NM(461), Value(false)); t168237->put(NM(462), Value(true)); t168237->put(NM(537), G.city_2599); t168237->put(NM(449), Value(array())); t168237->put(NM(1292), Value(0.0)); t168237->put(NM(3037), Value(1.0)); t168237->put(NM(455), listed({listed({TX(8380), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8381), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8382), Value(1900.0), Value(4200.0)}), listed({TX(8383), Value(330.0), Value(520.0)}), listed({TX(7261), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8384), Value(420.0), Value(800.0)}), listed({TX(8385), Value(380.0), Value(700.0)})})); t168237->put(NM(364), listed({Value(156.0), Value(150.0), Value(118.0)})); t168237->put(NM(850), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168237->put(NM(78), listed({Value(0.002), Value(8.0)})); t168237->put(NM(219), Value(0.0)); t168237->put(NM(86), Value(0.0)); t168237->put(NM(892), get(deco_74407, NM(892), SITE(112049))); t168237->put(NM(490), listed({listed({TX(6498), Value(5.0)}), listed({TX(8386), Value(3.0)}), listed({TX(6823), Value(0.8)}), listed({TX(6499), Value(1.0)}), listed({TX(7525), Value(0.5)})})); t168237->put(NM(1133), listed({listed({TX(8387), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(8388), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(8389), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12142, "", 1, {}, 2))}), listed({TX(8390), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2614}), listed({TX(8391), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8392), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8393), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2614}), listed({TX(8394), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168237->put(NM(1431), listed({listed({TX(8395), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8396), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168237}; })});
}
// green 87672
Value w12264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74761 = c[0]; Value y_74762 = c[1]; Value w_74763 = c[2]; Value h4_74764 = c[3]; Value sd_74765 = c[4]; Value t168721 = c[5]; if (t168721.undef()) t168721 = Value(1.0); Value dense_74766 = t168721; 
const Value t168722 = self; needObject(t168722); Value c2_74767 = get(t168722, NM(128), SITE(112429)); double n3_74768 = Jmax(2.0, Jround((((num(w_74763) / Jmax(num(h4_74764), 0.8)) * 1.5) * num(dense_74766))));
{ double e_74769 = 0.0;
for (; (e_74769 < 2.0); (e_74769 = (e_74769 + 1.0))) {
{
(void)({ const Value t168724 = c2_74767; invoke(t168724, NM(159), SITE(112430), nullptr, uint32_t(0)); });
{ double i_74770 = 0.0;
for (; (i_74770 < n3_74768); (i_74770 = (i_74770 + 1.0))) {
{
double r_74771 = (num(h4_74764) * (0.42 + (0.3 * num(({ const Value t168726[] = {sd_74765, Value(i_74770), Value(e_74769)}; call(G.hash_226, undefined, t168726, uint32_t(3)); }))))); Value X_74772 = add(x_74761, Value(((({ double t168728 = (i_74770 + 0.2); (t168728 + (0.6 * num(({ const Value t168727[] = {sd_74765, Value(i_74770), Value((e_74769 + 3.0))}; call(G.hash_226, undefined, t168727, uint32_t(3)); })))); }) * num(w_74763)) / n3_74768))); Value Y_74773 = ({ Value t168732 = add(y_74762, Value((r_74771 * 0.6))); add(t168732, Value(({ double t168731 = ({ double t168730 = (num(h4_74764) * 0.3); (t168730 * num(({ const Value t168729[] = {sd_74765, Value(i_74770), Value((e_74769 + 5.0))}; call(G.hash_226, undefined, t168729, uint32_t(3)); }))); }); (t168731 * (truthy(e_74769) ? 1.0 : 0.4)); }))); });
(void)({ const Value t168733 = c2_74767; ({ const Value t168734[] = {add(X_74772, Value(r_74771)), Y_74773}; invoke(t168733, NM(166), SITE(112431), t168734, uint32_t(2)); }); });
(void)({ const Value t168735 = c2_74767; ({ const Value t168736[] = {X_74772, Y_74773, Value(r_74771), Value(0.0), Value(G.TAU45_2679)}; invoke(t168735, NM(175), SITE(112432), t168736, uint32_t(5)); }); });
}
} }
(void)({ const Value t168740 = ({ const Value t168737 = self; ({ const Value t168738[] = {({ Value t168739 = G.LEAFS_2689; element(t168739, double(i32(num(add(sd_74765, Value(e_74769)))) & i32(3.0))); })}; invoke(t168737, NM(554), SITE(112433), t168738, uint32_t(1)); }); }); set(c2_74767, NM(25), t168740, SITE(112434)); t168740; });
(void)({ const Value t168741 = c2_74767; invoke(t168741, NM(161), SITE(112435), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// yoga 88677
Value w12383(const Call& c) { (void)c;     Value E2_75382 = c[0]; 
if (less(get(E2_75382, NM(923), SITE(113100)), Value(0.3), 0)) {
return undefined;
}
Value p_75383 = ({ Value t170097 = listed({TX(1035), TX(256), TX(7798), TX(8490)}); element(t170097, std::floor(double(i32(num(({ double t170096 = (num(get(E2_75382, NM(122), SITE(113101))) / 9.0); add(Value(t170096), get(E2_75382, NM(110), SITE(113102))); }))) & i32(3.0)))); });
{ double k_75384 = 0.0;
for (; (k_75384 < 5.0); (k_75384 = (k_75384 + 1.0))) {
{
(void)({ const Value t170099 = get(E2_75382, NM(633), SITE(113103)); ({ const Value t170100[] = {Value(((-3.6) + (k_75384 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t170101 = E2_75382; ({ const Value t170102[] = {({ Value t170103 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t170103, Jmod(k_75384, 3.0)); })}; invoke(t170101, NM(173), SITE(113104), t170102, uint32_t(1)); }); }), Value(false)}; invoke(t170099, NM(82), SITE(113105), t170100, uint32_t(6)); }); });
(void)({ const Value t170104 = E2_75382; ({ const Value t170105[] = {Value((1.0 + k_75384)), Value(((-3.0) + (k_75384 * 1.8))), made(SHAPE(1860), {p_75383, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170104, NM(909), SITE(113106), t170105, uint32_t(3)); }); });
}
} }
return undefined;
}
// cliffhomes 91837
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75897 = c[0]; Value i_75898 = c[1]; Value T4_75899 = c[2]; 
Value P14_75900 = ({ const Value t171164[] = {K_75897, i_75898, T4_75899}; call(G.begin2_2900, undefined, t171164, uint32_t(3)); }); Value mat5_75901 = ({ const Value t171165[] = {K_75897, T4_75899}; call(G.matOf_2917, undefined, t171165, uint32_t(2)); }); const Value t171166 = K_75897; needObject(t171166); Value c2_75902 = get(t171166, NM(128), SITE(113756)); Value L3_75903 = get(t171166, NM(171), SITE(113757)); Value r_75904 = get(T4_75899, NM(126), SITE(113758)); Value rock3_75905 = ({ const Value t171167 = K_75897; ({ const Value t171168[] = {get(i_75898, NM(108), SITE(113759)), get(K_75897, NM(364), SITE(113760))}; invoke(t171167, NM(284), SITE(113761), t171168, uint32_t(2)); }); }); Value edge5_75906 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t171169 = P14_75900; ({ const Value t171170[] = {edge5_75906, ({ const Value t171171 = K_75897; ({ const Value t171172[] = {({ const Value t171173 = K_75897; ({ const Value t171174[] = {rock3_75905, G.BLACK18_2845, Value(0.05)}; invoke(t171173, NM(234), SITE(113762), t171174, uint32_t(3)); }); })}; invoke(t171171, NM(233), SITE(113763), t171172, uint32_t(1)); }); }), Value(false)}; invoke(t171169, NM(481), SITE(113764), t171170, uint32_t(3)); }); });
(void)({ const Value t171175 = P14_75900; ({ const Value t171176[] = {edge5_75906, null}; invoke(t171175, NM(481), SITE(113765), t171176, uint32_t(2)); }); });
(void)({ const Value t171177 = P14_75900; ({ const Value t171178[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t171179 = K_75897; ({ const Value t171180[] = {({ const Value t171181 = K_75897; ({ const Value t171182[] = {rock3_75905, G.BLACK18_2845, Value(((0.3 * num(get(L3_75903, NM(263), SITE(113766)))) + 0.1))}; invoke(t171181, NM(234), SITE(113767), t171182, uint32_t(3)); }); })}; invoke(t171179, NM(233), SITE(113768), t171180, uint32_t(1)); }); }), Value(false)}; invoke(t171177, NM(481), SITE(113769), t171178, uint32_t(3)); }); });
{ double j_75909 = 0.0;
for (; (j_75909 < 4.0); (j_75909 = (j_75909 + 1.0))) {
{
double y_75910 = (7.0 + (j_75909 * 11.0)); double a2_75911 = ({ double t171185 = ((-70.0) + (9.0 * j_75909)); (t171185 + (8.0 * num(({ const Value t171184[] = {Value(j_75909)}; call(r_75904, undefined, t171184, uint32_t(1)); })))); }); double b_75912 = ({ double t171187 = (66.0 - (9.0 * j_75909)); (t171187 - (9.0 * num(({ const Value t171186[] = {Value((j_75909 + 4.0))}; call(r_75904, undefined, t171186, uint32_t(1)); })))); });
(void)({ const Value t171188 = P14_75900; ({ const Value t171189[] = {Value(a2_75911), Value((y_75910 - 1.2)), Value((b_75912 - a2_75911)), Value(1.2), ({ const Value t171190[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_75901, undefined, t171190, uint32_t(1)); })}; invoke(t171188, NM(82), SITE(113770), t171189, uint32_t(5)); }); });
{ double x_75913 = (a2_75911 + 1.0);
for (; (x_75913 < (b_75912 - 5.0)); (void)(x_75913 = (x_75913 + 7.4))) {
{
Value q2_75914 = ({ const Value t171192[] = {get(i_75898, NM(106), SITE(113771)), Value(j_75909), Value(double(i32(x_75913) | i32(0.0)))}; call(G.hash_226, undefined, t171192, uint32_t(3)); });
if (less(q2_75914, Value(0.24), 0)) {
continue;
}
(void)({ const Value t171193 = P14_75900; ({ const Value t171194[] = {listed({listed({Value(x_75913), Value(y_75910)}), listed({Value(x_75913), Value((y_75910 + 5.4)), Value((x_75913 + 2.8)), Value((y_75910 + 5.6))}), listed({Value((x_75913 + 5.6)), Value((y_75910 + 5.4)), Value((x_75913 + 5.6)), Value(y_75910)})}), ({ const Value t171195 = K_75897; ({ const Value t171196[] = {({ const Value t171197 = K_75897; ({ const Value t171198[] = {({ const Value t171199 = mat5_75901; ({ const Value t171200[] = {(less(q2_75914, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t171199, NM(1631), SITE(113772), t171200, uint32_t(1)); }); }), (less(q2_75914, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM18_2683), Value((0.75 * num(({ const Value t171201 = L3_75903; ({ const Value t171202[] = {q2_75914, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t171201, NM(101), SITE(113773), t171202, uint32_t(4)); }); }))))}; invoke(t171197, NM(234), SITE(113774), t171198, uint32_t(3)); }); })}; invoke(t171195, NM(233), SITE(113775), t171196, uint32_t(1)); }); })}; invoke(t171193, NM(481), SITE(113776), t171194, uint32_t(2)); }); });
}
} }
}
} }
double u_75907 = Jmod(num(({ double t171204 = (num(get(K_75897, NM(123), SITE(113777))) * 0.06); add(Value(t171204), ({ const Value t171203[] = {Value(9.0)}; call(r_75904, undefined, t171203, uint32_t(1)); })); })), 2.0); double h4_75908 = (44.0 * num(({ const Value t171205[] = {Value(((u_75907 < 1.0) ? u_75907 : (2.0 - u_75907))), Value(0.15), Value(0.85)}; call(G.ease_225, undefined, t171205, uint32_t(3)); })));
(void)({ const Value t171206 = P14_75900; ({ const Value t171207[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t171208[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_75901, undefined, t171208, uint32_t(1)); }), Value(1.4)}; invoke(t171206, NM(246), SITE(113778), t171207, uint32_t(3)); }); });
(void)({ const Value t171209 = P14_75900; ({ const Value t171210[] = {Value(6.4), Value(h4_75908), Value(3.2), Value(3.6), ({ const Value t171211 = K_75897; ({ const Value t171212[] = {G.WARM18_2683, Value(0.9)}; invoke(t171211, NM(233), SITE(113779), t171212, uint32_t(2)); }); })}; invoke(t171209, NM(82), SITE(113780), t171210, uint32_t(5)); }); });
if (less(get(L3_75903, NM(203), SITE(113781)), Value(0.02), 1)) {
(void)({ const Value t171213[] = {K_75897, ({ const Value t171214 = P14_75900; ({ const Value t171215[] = {Value(0.0)}; invoke(t171214, NM(83), SITE(113782), t171215, uint32_t(1)); }); }), ({ const Value t171216 = P14_75900; ({ const Value t171217[] = {Value(22.0)}; invoke(t171216, NM(241), SITE(113783), t171217, uint32_t(1)); }); }), Value((80.0 * num(get(P14_75900, NM(235), SITE(113784))))), G.WARM18_2683, Value((0.2 * num(get(L3_75903, NM(203), SITE(113785)))))}; call(G.glow2_2242, undefined, t171213, uint32_t(6)); });
}
(void)({ const double t171218 = 1.0; set(c2_75902, NM(45), Value(t171218), SITE(113786)); t171218; });
return undefined;
}
// sunmast 91858
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_75915 = c[0]; Value i_75916 = c[1]; Value T4_75917 = c[2]; 
Value P14_75918 = ({ const Value t171219[] = {K_75915, i_75916, T4_75917}; call(G.begin2_2900, undefined, t171219, uint32_t(3)); }); Value mat5_75919 = ({ const Value t171220[] = {K_75915, T4_75917}; call(G.matOf_2917, undefined, t171220, uint32_t(2)); }); double n3_75920 = (3.0 + Jmod(num(get(i_75916, NM(106), SITE(113787))), 3.0));
{ double e_75921 = 0.0;
for (; (e_75921 < n3_75920); (e_75921 = (e_75921 + 1.0))) {
{
double x_75922 = ((e_75921 - ((n3_75920 - 1.0) / 2.0)) * 27.0); double h4_75923 = (24.0 + (5.0 * num(({ const Value t171222[] = {get(i_75916, NM(106), SITE(113788)), Value(e_75921)}; call(G.hash_226, undefined, t171222, uint32_t(2)); })))); double a2_75924 = (0.35 + (0.65 * std::fabs(std::cos(({ double t171226 = ({ Value t171225 = get(get(get(K_75915, NM(321), SITE(113789)), NM(262), SITE(113790)), NM(327), SITE(113791)); (num(t171225) - num(({ const Value t171223 = get(K_75915, NM(119), SITE(113792)); ({ const Value t171224[] = {get(i_75916, NM(77), SITE(113793))}; invoke(t171223, NM(411), SITE(113794), t171224, uint32_t(1)); }); }))); }); (t171226 + (e_75921 * 0.04)); }))))); double w_75925 = (4.4 * a2_75924);
(void)({ const Value t171227 = P14_75918; ({ const Value t171228[] = {listed({listed({listed({Value((x_75922 - 3.4)), Value(0.0)}), listed({Value(x_75922), Value(4.0)})}), listed({listed({Value((x_75922 + 3.4)), Value(0.0)}), listed({Value(x_75922), Value(4.0)})}), listed({listed({Value(x_75922), Value(0.0)}), listed({Value(x_75922), Value((h4_75923 + 1.4))})})}), ({ const Value t171229[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_75919, undefined, t171229, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75918, NM(235), SITE(113795))))))}; invoke(t171227, NM(246), SITE(113796), t171228, uint32_t(3)); }); });
(void)({ const Value t171230 = P14_75918; ({ const Value t171231[] = {Value((x_75922 - w_75925)), Value(5.4), Value((2.0 * w_75925)), Value((h4_75923 - 5.4)), ({ const Value t171232[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_75919, undefined, t171232, uint32_t(1)); })}; invoke(t171230, NM(82), SITE(113797), t171231, uint32_t(5)); }); });
Value l_75926 = listed({listed({listed({Value(x_75922), Value(5.4)}), listed({Value(x_75922), Value(h4_75923)})})});
{ double y_75927 = 8.0;
for (; (y_75927 < h4_75923); (void)(y_75927 = (y_75927 + 3.0))) {
(void)({ const Value t171234 = l_75926; ({ const Value t171235[] = {listed({listed({Value((x_75922 - w_75925)), Value(y_75927)}), listed({Value((x_75922 + w_75925)), Value(y_75927)})})}; invoke(t171234, NM(2), SITE(113798), t171235, uint32_t(1)); }); });
} }
(void)({ const Value t171236 = P14_75918; ({ const Value t171237[] = {l_75926, ({ const Value t171238[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_75919, undefined, t171238, uint32_t(1)); }), Value(0.7)}; invoke(t171236, NM(246), SITE(113799), t171237, uint32_t(3)); }); });
if (less(get(get(K_75915, NM(171), SITE(113800)), NM(282), SITE(113801)), Value(0.1), 1)) {
{
(void)({ const Value t171239 = get(K_75915, NM(128), SITE(113802)); const Value t171241 = get(t171239, NM(45), SITE(113803)); const double t171242 = (num(t171241) * (0.3 * num(get(get(K_75915, NM(171), SITE(113804)), NM(282), SITE(113805))))); set(t171239, NM(45), Value(t171242), SITE(113806)); t171242; });
(void)({ const Value t171243 = P14_75918; ({ const Value t171244[] = {listed({listed({Value((x_75922 - w_75925)), Value(9.0)}), listed({Value((x_75922 + w_75925)), Value(14.0)}), listed({Value((x_75922 + w_75925)), Value(19.0)}), listed({Value((x_75922 - w_75925)), Value(14.0)})}), ({ const Value t171245[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_75919, undefined, t171245, uint32_t(1)); }), Value(false)}; invoke(t171243, NM(245), SITE(113807), t171244, uint32_t(3)); }); });
(void)({ const Value t171246 = get(K_75915, NM(128), SITE(113808)); const Value t171248 = get(t171246, NM(45), SITE(113809)); const double t171249 = (num(t171248) / (0.3 * num(get(get(K_75915, NM(171), SITE(113810)), NM(282), SITE(113811))))); set(t171246, NM(45), Value(t171249), SITE(113812)); t171249; });
}
}
(void)({ const Value t171250[] = {K_75915, P14_75918, Value(x_75922), Value((h4_75923 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_75921 * 0.7))}; call(G.blinker_2918, undefined, t171250, uint32_t(7)); });
}
} }
return undefined;
}
// robot 93457
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_76620 = c[0]; Value q2_76621 = c[1]; Value T4_76622 = c[2]; 
const Value t173257 = listOf(({ const Value t173253[] = {({ Value t173256 = get(K_76620, NM(123), SITE(115001)); add(t173256, Value((200.0 * num(({ const Value t173254 = q2_76621; ({ const Value t173255[] = {Value(1.0)}; invoke(t173254, NM(126), SITE(115002), t173255, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2903, undefined, t173253, uint32_t(3)); })); Value u_76623 = element(t173257, 0.0); Value dir_76624 = element(t173257, 1.0); Value X_76625 = add(get(q2_76621, NM(77), SITE(115003)), u_76623); Value m3_76626 = get(T4_76622, NM(235), SITE(115004)); Value x_76627 = ({ const Value t173258 = K_76620; ({ const Value t173259[] = {X_76625, get(q2_76621, NM(108), SITE(115005))}; invoke(t173258, NM(296), SITE(115006), t173259, uint32_t(2)); }); }); Value y_76628 = add(({ const Value t173260 = K_76620; ({ const Value t173261[] = {(less(get(q2_76621, NM(108), SITE(115012)), Value(52.0), 0) ? ({ const Value t173262 = get(K_76620, NM(119), SITE(115007)); ({ const Value t173263[] = {X_76625}; invoke(t173262, NM(40), SITE(115008), t173263, uint32_t(1)); }); }) : ({ const Value t173264 = get(K_76620, NM(78), SITE(115009)); ({ const Value t173265[] = {X_76625, get(q2_76621, NM(108), SITE(115010))}; invoke(t173264, NM(53), SITE(115011), t173265, uint32_t(2)); }); })), get(q2_76621, NM(108), SITE(115013))}; invoke(t173260, NM(297), SITE(115014), t173261, uint32_t(2)); }); }), Value(1.0)); Value P14_76629 = ({ const Value t173266[] = {K_76620, x_76627, y_76628, m3_76626, get(T4_76622, NM(239), SITE(115015)), dir_76624}; call(G.pen5_2241, undefined, t173266, uint32_t(6)); }); Value f3_76630 = get(T4_76622, NM(161), SITE(115016)); bool hi_76631 = (std::fabs((num(X_76625) - num(get(K_76620, NM(77), SITE(115017))))) < 16.0); Value t_76632 = get(K_76620, NM(123), SITE(115018));
(void)({ const double t173267 = 0.9; set(get(K_76620, NM(128), SITE(115019)), NM(162), Value(t173267), SITE(115020)); t173267; });
(void)({ const Value t173268 = T4_76622; ({ const Value t173269[] = {x_76627, y_76628, Value(0.8)}; invoke(t173268, NM(315), SITE(115021), t173269, uint32_t(3)); }); });
for (Walk t173270(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t173270.next();) { Value e_76634 = t173270.now();
(void)({ const Value t173271 = P14_76629; ({ const Value t173272[] = {e_76634, Value(0.17), Value(0.17), ({ const Value t173273[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76630, undefined, t173273, uint32_t(1)); }), Value(true)}; invoke(t173271, NM(231), SITE(115022), t173272, uint32_t(5)); }); });
}
(void)({ const Value t173274 = P14_76629; ({ const Value t173275[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t173276[] = {({ Value t173277 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t173277, Jmod(num(get(q2_76621, NM(110), SITE(115023))), 3.0)); })}; call(f3_76630, undefined, t173276, uint32_t(1)); })}; invoke(t173274, NM(481), SITE(115024), t173275, uint32_t(2)); }); });
(void)({ const Value t173278 = P14_76629; ({ const Value t173279[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t173278, NM(246), SITE(115025), t173279, uint32_t(3)); }); });
(void)({ const Value t173280 = P14_76629; ({ const Value t173281[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t173282[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_76630, undefined, t173282, uint32_t(1)); })}; invoke(t173280, NM(82), SITE(115026), t173281, uint32_t(5)); }); });
double w_76633 = (std::sin(num(({ double t173283 = (num(t_76632) * 0.7); add(Value(t173283), get(q2_76621, NM(110), SITE(115027))); }))) * 0.06);
(void)({ const Value t173284 = P14_76629; ({ const Value t173285[] = {Value((0.1 + w_76633)), Value(1.63), Value(0.08), ({ const Value t173286 = K_76620; ({ const Value t173287[] = {G.CYAN2_2892, Value(0.95)}; invoke(t173286, NM(233), SITE(115028), t173287, uint32_t(2)); }); }), Value(false)}; invoke(t173284, NM(231), SITE(115029), t173285, uint32_t(5)); }); });
(void)({ const Value t173288 = P14_76629; ({ const Value t173289[] = {Value((0.3 + w_76633)), Value(1.63), Value(0.08), ({ const Value t173290 = K_76620; ({ const Value t173291[] = {G.CYAN2_2892, Value(0.95)}; invoke(t173290, NM(233), SITE(115030), t173291, uint32_t(2)); }); }), Value(false)}; invoke(t173288, NM(231), SITE(115031), t173289, uint32_t(5)); }); });
(void)({ const Value t173292 = P14_76629; ({ const Value t173293[] = {listed({(hi_76631 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_76632) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t173292, NM(246), SITE(115032), t173293, uint32_t(3)); }); });
return undefined;
}
// function 93542
Value w12659(const Call& c) { (void)c;   const Value K_76680 = c.fn->held_()[0];  Value X_76685 = c[0]; 
return ({ const Value t173453 = get(K_76680, NM(119), SITE(115154)); ({ const Value t173454[] = {X_76685}; invoke(t173453, NM(40), SITE(115155), t173454, uint32_t(1)); }); });
}
// function 93917
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value o_76756 = c[0]; Value w_76757 = c[1]; Value s2_76758 = c[2]; 
for (Walk t173555(G.NONE_2943); t173555.next();) { Value k_76759 = t173555.now();
if (equal(Value(kindOf(element(o_76756, k_76759))), TX(1754))) {
(void)({ const double t173556 = 0.0; put(o_76756, k_76759, Value(t173556)); t173556; });
}
}
(void)({ const bool t173557 = false; set(o_76756, NM(243), Value(t173557), SITE(115170)); t173557; });
(void)({ const double t173558 = 4000000.0; set(o_76756, NM(184), Value(t173558), SITE(115171)); t173558; });
(void)({ const Value t173560 = ({ const Value t173559[] = {w_76757, s2_76758}; call(G.roofOver_2668, undefined, t173559, uint32_t(2)); }); set(o_76756, NM(249), t173560, SITE(115172)); t173560; });
(void)({ const bool t173561 = !!truthy(get(o_76756, NM(249), SITE(115173))); set(o_76756, NM(490), Value(t173561), SITE(115174)); t173561; });
return undefined;
}
// quarter 95496
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_77399 = c[0]; Value P14_77400 = c[1]; Value r_77401 = c[2]; Value i_77402 = c[3]; Value G16_77403 = c[4]; Value X_77404 = c[5]; 
Value u_77405 = ({ const Value t174616[] = {Value(1.0)}; call(r_77401, undefined, t174616, uint32_t(1)); }); double n3_77406 = ((std::fabs(num(i_77402)) * 4.0) + 3.0);
if (less(u_77405, Value(0.07), 0)) {
{
(void)({ const Value t174617[] = {K_77399, P14_77400, r_77401, i_77402, G16_77403, X_77404}; call(G.cornershrineOr_3049, undefined, t174617, uint32_t(6)); });
return undefined;
}
}
if (less(u_77405, Value(0.62), 0)) {
{
(void)({ const Value t174618[] = {K_77399, P14_77400, Value(0.0), Value((num(G16_77403) * 0.5)), Value(n3_77406), X_77404}; call(G.oldshop_3046, undefined, t174618, uint32_t(6)); });
(void)({ const Value t174619[] = {K_77399, P14_77400, Value((num(G16_77403) * 0.5)), Value((num(G16_77403) * 0.5)), Value((n3_77406 + 1.0)), X_77404}; call(G.oldshop_3046, undefined, t174619, uint32_t(6)); });
}
} else {
if (less(u_77405, Value(0.82), 0)) {
{
(void)({ const Value t174620[] = {K_77399, P14_77400, Value(0.0), Value((num(G16_77403) * 0.46)), Value(n3_77406), X_77404, made(SHAPE(1902), {Value((2.0 + double(i32((num(({ const Value t174621[] = {Value(2.0)}; call(r_77401, undefined, t174621, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t174622[] = {Value(3.0)}; call(r_77401, undefined, t174622, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3043, undefined, t174620, uint32_t(7)); });
(void)({ const Value t174623[] = {K_77399, P14_77400, Value((num(G16_77403) * 0.46)), Value((num(G16_77403) * 0.54)), Value((n3_77406 + 1.0)), X_77404}; call(G.oldshop_3046, undefined, t174623, uint32_t(6)); });
}
} else {
(void)({ const Value t174624[] = {K_77399, P14_77400, Value(0.0), G16_77403, Value(n3_77406), X_77404, Value((4.0 + double(i32((num(({ const Value t174625[] = {Value(4.0)}; call(r_77401, undefined, t174625, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174624, uint32_t(7)); });
}
}
return undefined;
}
// farmhouse 97088
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value K_77678 = c[0]; Value i_77679 = c[1]; Value T4_77680 = c[2]; 
(void)({ Value t175135 = ({ const Value t175134[] = {K_77678, T4_77680}; call(G.at6_3072, undefined, t175134, uint32_t(2)); }); f3615(K_77678, t175135, 0.0, get(i_77679, NM(106), SITE(115905)), undefined); });
if (less(({ const Value t175136 = T4_77680; ({ const Value t175137[] = {Value(1.0)}; invoke(t175136, NM(126), SITE(115906), t175137, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t175138[] = {K_77678, Value((num(get(i_77679, NM(77), SITE(115907))) - 9.0)), Value((num(get(i_77679, NM(108), SITE(115908))) - 3.0)), (less(({ const Value t175139 = T4_77680; ({ const Value t175140[] = {Value(2.0)}; invoke(t175139, NM(126), SITE(115909), t175140, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2346) : TX(2252)), Value(1.0), get(i_77679, NM(106), SITE(115910))}; call(G.park3_3075, undefined, t175138, uint32_t(6)); });
}
return undefined;
}
// function 97701
Value w12911(const Call& c) { (void)c;   const double w_78128 = num(c.fn->held_()[0]);  Value __78133 = c[0]; Value e_78134 = c[1]; 
return listed({listed({Value((((-w_78128) / 2.0) + ((num(e_78134) * w_78128) / 5.0))), Value(4.1)}), listed({Value((((-w_78128) / 2.0) + ((num(e_78134) * w_78128) / 5.0))), Value(7.1)})});
}
// foxes 97943
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value K_78312 = c[0]; Value P14_78313 = c[1]; Value x_78314 = c[2]; Value d_78315 = c[3]; 
for (Walk t177059(listed({Value((-1.0)), Value(1.0)})); t177059.next();) { Value e_78316 = t177059.now();
{
Value a2_78317 = add(x_78314, Value((num(e_78316) * 1.5))); Value f3_78318 = ({ const Value t177061 = ({ const Value t177060[] = {K_78312}; call(G.near6_2238, undefined, t177060, uint32_t(1)); }); ({ const Value t177062[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t177061, undefined, t177062, uint32_t(1)); }); });
(void)({ const Value t177063 = P14_78313; ({ const Value t177064[] = {Value((num(a2_78317) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t177066 = ({ const Value t177065[] = {K_78312}; call(G.near6_2238, undefined, t177065, uint32_t(1)); }); ({ const Value t177067[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t177066, undefined, t177067, uint32_t(1)); }); })}; invoke(t177063, NM(82), SITE(116898), t177064, uint32_t(5)); }); });
(void)({ const Value t177068 = P14_78313; ({ const Value t177069[] = {listed({listed({Value((num(a2_78317) - ((0.3 * num(e_78316)) * num(d_78315)))), Value(0.9)}), listed({Value((num(a2_78317) - ((0.5 * num(e_78316)) * num(d_78315)))), Value(1.5)}), listed({Value((num(a2_78317) - ((0.3 * num(e_78316)) * num(d_78315)))), Value(1.9)}), listed({Value((num(a2_78317) - ((0.16 * num(e_78316)) * num(d_78315)))), Value(1.5)}), listed({a2_78317, Value(1.7)}), listed({add(a2_78317, Value(((0.06 * num(e_78316)) * num(d_78315)))), Value(2.05)}), listed({add(a2_78317, Value(((0.14 * num(e_78316)) * num(d_78315)))), Value(1.94)}), listed({add(a2_78317, Value(((0.24 * num(e_78316)) * num(d_78315)))), Value(2.04)}), listed({add(a2_78317, Value(((0.4 * num(e_78316)) * num(d_78315)))), Value(1.76)}), listed({add(a2_78317, Value(((0.2 * num(e_78316)) * num(d_78315)))), Value(1.6)}), listed({add(a2_78317, Value(((0.24 * num(e_78316)) * num(d_78315)))), Value(0.9)})}), f3_78318}; invoke(t177068, NM(245), SITE(116899), t177069, uint32_t(2)); }); });
(void)({ const Value t177070 = P14_78313; ({ const Value t177071[] = {Value((num(a2_78317) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t177073 = ({ const Value t177072[] = {K_78312}; call(G.near6_2238, undefined, t177072, uint32_t(1)); }); ({ const Value t177074[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t177073, undefined, t177074, uint32_t(1)); }); }), Value(false)}; invoke(t177070, NM(82), SITE(116900), t177071, uint32_t(6)); }); });
}
}
return undefined;
}
// keitruckpark 98319
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K_78492 = c[0]; Value q2_78493 = c[1]; Value T4_78494 = c[2]; 
(void)({ const Value t177492[] = {K_78492, get(q2_78493, NM(77), SITE(117133)), get(q2_78493, NM(108), SITE(117134)), TX(2346), Value((less(({ const Value t177493 = T4_78494; ({ const Value t177494[] = {Value(1.0)}; invoke(t177493, NM(126), SITE(117135), t177494, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_78493, NM(110), SITE(117136))}; call(G.park3_3075, undefined, t177492, uint32_t(6)); });
Value P14_78495 = ({ const Value t177495[] = {K_78492, T4_78494}; call(G.at7_3111, undefined, t177495, uint32_t(2)); }); Value f3_78496 = ({ const Value t177496[] = {K_78492}; call(G.near6_2238, undefined, t177496, uint32_t(1)); });
{ double e_78497 = 0.0;
for (; (e_78497 < 3.0); (e_78497 = (e_78497 + 1.0))) {
(void)({ const Value t177498 = P14_78495; ({ const Value t177499[] = {Value((2.2 + (e_78497 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t177500[] = {({ Value t177501 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t177501, e_78497); })}; call(f3_78496, undefined, t177500, uint32_t(1)); })}; invoke(t177498, NM(82), SITE(117137), t177499, uint32_t(5)); }); });
} }
if (less(get(get(K_78492, NM(171), SITE(117138)), NM(263), SITE(117139)), Value(0.3), 1)) {
(void)({ const Value t177502 = K_78492; ({ const Value t177503[] = {Value((num(get(q2_78493, NM(77), SITE(117140))) - 2.4)), get(q2_78493, NM(108), SITE(117141)), ({ Obj* t177504 = object(6); copyInto(t177504, ({ const Value t177505 = K_78492; ({ const Value t177506[] = {get(q2_78493, NM(110), SITE(117142))}; invoke(t177505, NM(353), SITE(117143), t177506, uint32_t(1)); }); })); t177504->put(NM(143), Value(2.0)); t177504->put(NM(144), TX(8008)); t177504->put(NM(113), TX(625)); t177504->put(NM(114), Value(1.0)); t177504->put(NM(123), Value((num(get(K_78492, NM(123), SITE(117144))) * 0.3))); Value{t177504}; })}; invoke(t177502, NM(125), SITE(117145), t177503, uint32_t(3)); }); });
}
return undefined;
}
// inside 100427
Value w13152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79458 = c[0]; Value o_79459 = c[1]; 
double u_79460 = ((num(s2_79458) - num(get(self, NM(98), SITE(118559)))) / 50.0); double i_79461 = std::floor(u_79460); double t_79462 = (u_79460 - i_79461); Value get_79463 = Value(function(w13153, "get", 1, {self}, 2)); Value a2_79464 = ({ const Value t180011[] = {Value(i_79461)}; call(get_79463, undefined, t180011, uint32_t(1)); }); Value b_79465 = ({ const Value t180012[] = {Value((i_79461 + 1.0))}; call(get_79463, undefined, t180012, uint32_t(1)); });
(void)({ const Value t180015 = ({ Value t180014 = element(a2_79464, 0.0); add(t180014, Value((({ Value t180013 = element(b_79465, 0.0); (num(t180013) - num(element(a2_79464, 0.0))); }) * t_79462))); }); set(o_79459, NM(3082), t180015, SITE(118560)); t180015; });
(void)({ const Value t180018 = ({ Value t180017 = element(a2_79464, 1.0); add(t180017, Value((({ Value t180016 = element(b_79465, 1.0); (num(t180016) - num(element(a2_79464, 1.0))); }) * t_79462))); }); set(o_79459, NM(1412), t180018, SITE(118561)); t180018; });
return o_79459;
}
// dim3 101773
Value w13269(const Call& c) { (void)c;     Value c2_80094 = c[0]; Value k_80095 = c[1]; 
return listed({Value((num(element(c2_80094, 0.0)) * num(k_80095))), Value((num(element(c2_80094, 1.0)) * num(k_80095))), Value((num(element(c2_80094, 2.0)) * num(k_80095)))});
}
// sheet 103423
Value w13358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80662 = c[0]; Value d_80663 = c[1]; Value w_80664 = c[2]; Value deep4_80665 = c[3]; Value c2_80666 = c[4]; Value t182003 = c[5]; if (t182003.undef()) t182003 = Value(2.3); Value y_80667 = t182003; 
(void)({ const Value t182004 = self; ({ const Value t182005[] = {add(X_80662, Value((num(w_80664) / 2.0))), d_80663}; invoke(t182004, NM(53), SITE(119799), t182005, uint32_t(2)); }); });
Value h4_80668 = listed({y_80667, add(y_80667, Value((0.25 * num(({ const Value t182006 = self; invoke(t182006, NM(126), SITE(119800), nullptr, uint32_t(0)); }))))), add(y_80667, Value(0.5)), add(y_80667, Value(0.35))}); Value bam_80669 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t182007 = self; ({ const Value t182008[] = {X_80662, d_80663, Value(0.0), element(h4_80668, 0.0), Value(0.07), bam_80669}; invoke(t182007, NM(460), SITE(119801), t182008, uint32_t(6)); }); });
(void)({ const Value t182009 = self; ({ const Value t182010[] = {add(X_80662, w_80664), d_80663, Value(0.0), element(h4_80668, 1.0), Value(0.07), bam_80669}; invoke(t182009, NM(460), SITE(119802), t182010, uint32_t(6)); }); });
(void)({ const Value t182011 = self; ({ const Value t182012[] = {X_80662, add(d_80663, deep4_80665), Value(0.0), element(h4_80668, 3.0), Value(0.07), bam_80669}; invoke(t182011, NM(460), SITE(119803), t182012, uint32_t(6)); }); });
(void)({ const Value t182013 = self; ({ const Value t182014[] = {add(X_80662, w_80664), add(d_80663, deep4_80665), Value(0.0), element(h4_80668, 2.0), Value(0.07), bam_80669}; invoke(t182013, NM(460), SITE(119804), t182014, uint32_t(6)); }); });
double m3_80670 = (({ Value t182015 = element(h4_80668, 0.0); Jmin(num(t182015), num(element(h4_80668, 1.0))); }) - 0.22);
(void)({ const Value t182016 = self; ({ const Value t182017[] = {listed({listed({Value((num(X_80662) - 0.15)), element(h4_80668, 0.0), Value((num(d_80663) - 0.1))}), listed({add(X_80662, Value((num(w_80664) / 2.0))), Value(m3_80670), Value((num(d_80663) - 0.15))}), listed({add(X_80662, Value((num(w_80664) / 2.0))), Value((m3_80670 + 0.3)), add(d_80663, deep4_80665)}), listed({Value((num(X_80662) - 0.15)), element(h4_80668, 3.0), add(d_80663, deep4_80665)})}), c2_80666, Value(3.0), Value(1.0)}; invoke(t182016, NM(644), SITE(119805), t182017, uint32_t(4)); }); });
(void)({ const Value t182018 = self; ({ const Value t182019[] = {listed({listed({add(X_80662, Value((num(w_80664) / 2.0))), Value(m3_80670), Value((num(d_80663) - 0.15))}), listed({add(add(X_80662, w_80664), Value(0.15)), element(h4_80668, 1.0), Value((num(d_80663) - 0.1))}), listed({add(add(X_80662, w_80664), Value(0.15)), element(h4_80668, 2.0), add(d_80663, deep4_80665)}), listed({add(X_80662, Value((num(w_80664) / 2.0))), Value((m3_80670 + 0.3)), add(d_80663, deep4_80665)})}), ({ const Value t182020[] = {c2_80666, Value(0.92)}; call(G.dim6_3307, undefined, t182020, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182018, NM(644), SITE(119806), t182019, uint32_t(4)); }); });
(void)({ const Value t182021 = self; ({ const Value t182022[] = {listed({listed({Value((num(X_80662) - 0.15)), Value((num(element(h4_80668, 0.0)) - 0.22)), Value((num(d_80663) - 0.1))}), listed({add(X_80662, Value((num(w_80664) / 2.0))), Value((m3_80670 - 0.16)), Value((num(d_80663) - 0.15))}), listed({add(X_80662, Value((num(w_80664) / 2.0))), Value(m3_80670), Value((num(d_80663) - 0.15))}), listed({Value((num(X_80662) - 0.15)), element(h4_80668, 0.0), Value((num(d_80663) - 0.1))})}), ({ const Value t182023[] = {c2_80666, Value(0.8)}; call(G.dim6_3307, undefined, t182023, uint32_t(2)); })}; invoke(t182021, NM(644), SITE(119807), t182022, uint32_t(2)); }); });
(void)({ const Value t182024 = self; ({ const Value t182025[] = {listed({listed({add(X_80662, Value((num(w_80664) / 2.0))), Value((m3_80670 - 0.16)), Value((num(d_80663) - 0.15))}), listed({add(add(X_80662, w_80664), Value(0.15)), Value((num(element(h4_80668, 1.0)) - 0.2)), Value((num(d_80663) - 0.1))}), listed({add(add(X_80662, w_80664), Value(0.15)), element(h4_80668, 1.0), Value((num(d_80663) - 0.1))}), listed({add(X_80662, Value((num(w_80664) / 2.0))), Value(m3_80670), Value((num(d_80663) - 0.15))})}), ({ const Value t182026[] = {c2_80666, Value(0.76)}; call(G.dim6_3307, undefined, t182026, uint32_t(2)); })}; invoke(t182024, NM(644), SITE(119808), t182025, uint32_t(2)); }); });
return undefined;
}
// function 103592
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80777 = c.fn->held_()[0];  Value X_80820 = c[0]; Value i_80821 = c[1]; Value h4_80822 = c[2]; 
double rows3_80823 = (less(({ const Value t182267[] = {Value(9.0)}; call(h4_80822, undefined, t182267, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t182266[] = {Value(9.0)}; call(h4_80822, undefined, t182266, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_80824 = 0.0;
for (; (y_80824 < rows3_80823); (y_80824 = (y_80824 + 1.0))) {
{
double e_80825 = (truthy(double(i32(y_80824) & i32(1.0))) ? 0.5 : 0.0); Value c2_80826 = ({ const Value t182269[] = {get(G.C2_3308, NM(3105), SITE(119915)), Value((0.82 + (0.3 * num(({ const Value t182270[] = {Value(y_80824)}; call(h4_80822, undefined, t182270, uint32_t(1)); })))))}; call(G.dim6_3307, undefined, t182269, uint32_t(2)); }); double k_80827 = (0.12 * (num(({ const Value t182271[] = {Value(y_80824), Value(1.0)}; call(h4_80822, undefined, t182271, uint32_t(2)); })) - 0.5));
(void)({ Value t182272 = add(X_80820, Value(e_80825)); Value t182273 = add(add(X_80820, Value(e_80825)), Value(1.05)); double t182274 = (y_80824 * 0.45); double t182275 = ((y_80824 * 0.45) + 0.43); f13378(t182272, t182273, (0.06 + k_80827), (0.54 + k_80827), t182274, t182275, c2_80826, Value((y_80824 == (rows3_80823 - 1.0))), K_80777); });
for (Walk t182276(listed({Value(0.12), Value(0.3)})); t182276.next();) { Value q2_80828 = t182276.now();
(void)({ const Value t182277 = K_80777; ({ const Value t182278[] = {add(X_80820, Value(e_80825)), add(add(X_80820, Value(e_80825)), Value(1.05)), add(Value((y_80824 * 0.45)), q2_80828), add(add(Value((y_80824 * 0.45)), q2_80828), Value(0.025)), Value((0.045 + k_80827)), ({ const Value t182279[] = {c2_80826, Value(0.66)}; call(G.dim6_3307, undefined, t182279, uint32_t(2)); })}; invoke(t182277, NM(341), SITE(119916), t182278, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 103659
Value w13396(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value bam_80782 = c.fn->held_()[1];  Value X_80889 = c[0]; Value i_80890 = c[1]; Value h4_80891 = c[2]; 
Value c2_80892 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_80893 = add(X_80889, Value(1.9));
(void)f13379(X_80889, 0.22, 1.5, 0.04, K_80777, bam_80782);
{ double e_80894 = 0.0;
for (; (e_80894 < 4.0); (e_80894 = (e_80894 + 1.0))) {
{
Value u_80895 = add(X_80889, Value((e_80894 * 0.475))); double y_80896 = (0.12 + (0.06 * std::sin((num(u_80895) * 2.1))));
(void)({ const Value t182391 = K_80777; ({ const Value t182392[] = {listed({listed({u_80895, Value(y_80896), Value((0.2 + (0.05 * double(i32(e_80894) & i32(1.0)))))}), listed({add(u_80895, Value(0.475)), Value((y_80896 + 0.02)), Value((0.25 - (0.05 * double(i32(e_80894) & i32(1.0)))))}), listed({add(u_80895, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_80894) & i32(1.0)))))}), listed({u_80895, Value(1.2), Value((0.2 + (0.05 * double(i32(e_80894) & i32(1.0)))))})}), element(c2_80892, Jmod(({ double t182393 = (num(i_80890) * 4.0); (t182393 + e_80894); }), 4.0))}; invoke(t182391, NM(644), SITE(119943), t182392, uint32_t(2)); }); });
}
} }
(void)({ const Value t182394 = K_80777; ({ const Value t182395[] = {X_80889, E2_80893, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t182394, NM(341), SITE(119944), t182395, uint32_t(6)); }); });
return undefined;
}
// function 104257
Value w13435(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value SHEET3_81076 = c.fn->held_()[1]; const Value CHAIR_81079 = c.fn->held_()[2];  Value a2_81124 = c[0]; 
(void)({ const Value t183399 = K_81068; ({ const Value t183400[] = {a2_81124, Value(3.6), Value(4.0), Value(3.0), ({ const Value t183401 = K_81068; ({ const Value t183402[] = {SHEET3_81076}; invoke(t183401, NM(919), SITE(120464), t183402, uint32_t(1)); }); })}; invoke(t183399, NM(1166), SITE(120465), t183400, uint32_t(5)); }); });
{ double i_81125 = 0.0;
for (; (i_81125 < 4.0); (i_81125 = (i_81125 + 1.0))) {
(void)({ const Value t183404 = K_81068; ({ const Value t183405[] = {({ Value t183406 = add(a2_81124, Value(0.5)); add(t183406, Value((i_81125 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t183407 = K_81068; invoke(t183407, NM(126), SITE(120466), nullptr, uint32_t(0)); }))))), ({ const Value t183408 = K_81068; ({ const Value t183409[] = {CHAIR_81079}; invoke(t183408, NM(919), SITE(120467), t183409, uint32_t(1)); }); })}; invoke(t183404, NM(538), SITE(120468), t183405, uint32_t(3)); }); });
} }
return undefined;
}
// coat2 104968
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value w_81241 = c[0]; Value a2_81242 = c[1]; Value b_81243 = c[2]; 
if (truthy(get(w_81241, NM(92), SITE(120669)))) {
{
Value t2_81250 = ({ const Value t183765 = get(({ const Value t183764[] = {w_81241}; call(G.siteOf_3331, undefined, t183764, uint32_t(1)); }), NM(291), SITE(120670)); truthy(t183765) ? t183765 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t183766 = array(2); spread(t183766, t2_81250); t183766->push(Value(250.0)); const Value t183766r = call(G.four_3340, undefined, t183766->a, uint32_t(t183766->n)); keep(t183766); t183766r; }), ({ Arr* t183767 = array(2); spread(t183767, t2_81250); t183767->push(Value(100.0)); const Value t183767r = call(G.four_3340, undefined, t183767->a, uint32_t(t183767->n)); keep(t183767); t183767r; }), ({ const Value t183768[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3340, undefined, t183768, uint32_t(4)); })});
}
}
Value A3_81244 = ({ const Value t183769[] = {w_81241}; call(G.ageOf_1365, undefined, t183769, uint32_t(1)); }); double m3_81245 = (num(add(a2_81242, b_81243)) / 2.0); Value k_81246 = ({ const Value t183770 = A3_81244; ({ const Value t183771[] = {Value(m3_81245)}; invoke(t183770, NM(91), SITE(120671), t183771, uint32_t(1)); }); }); Value t_81247 = (less(get(({ const Value t183774 = w_81241; ({ const Value t183775[] = {Value(m3_81245)}; invoke(t183774, NM(116), SITE(120673), t183775, uint32_t(1)); }); }), NM(505), SITE(120674)), Value(0.5), 1) ? ({ const Value t183772 = A3_81244; ({ const Value t183773[] = {Value(m3_81245), Value((-1.0))}; invoke(t183772, NM(91), SITE(120672), t183773, uint32_t(2)); }); }) : k_81246); Value s2_81248 = ({ const Value t183778 = ({ const Value t183776 = A3_81244; ({ const Value t183777[] = {a2_81242, b_81243}; invoke(t183776, NM(1293), SITE(120675), t183777, uint32_t(2)); }); }); ({ const Value t183779[] = {Value(function(w13461, "", 1, {}, 2))}; invoke(t183778, NM(355), SITE(120676), t183779, uint32_t(1)); }); }); Value f3_81249 = (truthy(s2_81248) ? get(s2_81248, NM(181), SITE(120677)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t183780 = array(2); spread(t183780, get(k_81246, NM(291), SITE(120678))); t183780->push(Value((250.0 * num(get(k_81246, NM(267), SITE(120679)))))); const Value t183780r = call(G.four_3340, undefined, t183780->a, uint32_t(t183780->n)); keep(t183780); t183780r; }), ({ Arr* t183781 = array(2); spread(t183781, get(t_81247, NM(291), SITE(120680))); t183781->push(Value((160.0 * num(get(k_81246, NM(539), SITE(120681)))))); const Value t183781r = call(G.four_3340, undefined, t183781->a, uint32_t(t183781->n)); keep(t183781); t183781r; }), ({ const Value t183782[] = {Value((128.0 * num(element(f3_81249, 0.0)))), Value((128.0 * num(element(f3_81249, 1.0)))), Value((128.0 * num(element(f3_81249, 2.0)))), Value((truthy(s2_81248) ? 200.0 : 0.0))}; call(G.four_3340, undefined, t183782, uint32_t(4)); })});
}
// zed 105862
Value w13538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81608 = c[0]; Value f3_81609 = c[1]; Value lat2_81610 = c[2]; 
return Value((less(side7_81608, Value(0.0), 0) ? (30.0 - num(lat2_81610)) : ((num(lat2_81610) - num(get(f3_81609, NM(1678), SITE(121194)))) + 35.6)));
}
// F6 105890
Value f13544(Value s2_81648, Value cache2_81637, Value sc_81628, Value out10_81630) { 
Value f3_81649 = ({ const Value t184494 = cache2_81637; ({ const Value t184495[] = {s2_81648}; invoke(t184494, NM(176), SITE(121276), t184495, uint32_t(1)); }); });
if (!truthy(f3_81649)) {
(void)({ const Value t184496 = cache2_81637; ({ const Value t184497[] = {s2_81648, (f3_81649 = ({ const Value t184498 = sc_81628; ({ const Value t184499[] = {s2_81648, out10_81630}; invoke(t184498, NM(173), SITE(121277), t184499, uint32_t(2)); }); }))}; invoke(t184496, NM(179), SITE(121278), t184497, uint32_t(2)); }); });
}
return f3_81649;
}
Value w13544(const Call& c) { (void)c; const Value cache2_81637 = c.fn->held_()[0]; const Value sc_81628 = c.fn->held_()[1]; const Value out10_81630 = c.fn->held_()[2]; return Value(f13544(c[0], cache2_81637, sc_81628, out10_81630)); }
// stopNear 106085
Value f13592(Value s2_81877, Value stops2_81872) { 
return ({ const Value t184973 = stops2_81872; ({ const Value t184974[] = {Value(function(w13593, "", 1, {s2_81877}, 2))}; invoke(t184973, NM(55), SITE(121475), t184974, uint32_t(1)); }); });
}
Value w13592(const Call& c) { (void)c; const Value stops2_81872 = c.fn->held_()[0]; return Value(f13592(c[0], stops2_81872)); }
// o 106149
Value w13605(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_81965 = c.fn->held_()[0]; const Value z_81966 = c.fn->held_()[1];  Value q2_81986 = c[0]; 
return ({ const Value t185018 = self; ({ const Value t185019[] = {side7_81965, q2_81986, z_81966}; invoke(t185018, NM(394), SITE(121489), t185019, uint32_t(3)); }); });
}
// function 106171
Value w13609(const Call& c) { (void)c;   const Value hits2_82004 = c.fn->held_()[0];  Value what_82005 = c[0]; Value e_82006 = c[1]; 
if ((!equal(what_82005, TX(2108)) && !equal(what_82005, TX(178)))) {
(void)({ const Value t185041 = hits2_82004; ({ const Value t185042[] = {listed({what_82005, e_82006})}; invoke(t185041, NM(2), SITE(121501), t185042, uint32_t(1)); }); });
}
return undefined;
}
// function 106722
Value w13754(const Call& c) { (void)c;     Value d_82700 = c[0]; 
return get(d_82700, NM(82), SITE(122211));
}
// paint 106738
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82707 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82708 = c[0]; 
return ({ const Value t186003[] = {i_82707->v, B12_82708}; call(G.bystander_2840, undefined, t186003, uint32_t(2)); });
}
// bit 108788
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83201 = c[0]; Value x_83202 = c[1]; Value y_83203 = c[2]; Value vx_83204 = c[3]; Value vy_83205 = c[4]; Value a2_83206 = c[5]; Value b_83207 = c[6]; Value t186745 = c[7]; if (t186745.undef()) t186745 = Value(0.0); Value spin_83208 = t186745; 
Value s2_83209 = get(self, NM(799), SITE(122844)); double i_83210 = (num(get(self, NM(3154), SITE(122845))) * 11.0);
(void)({ const double t186747 = ({ Value t186746 = add(get(self, NM(3154), SITE(122846)), Value(1.0)); Jmod(num(t186746), G.NB_3473); }); set(self, NM(3154), Value(t186747), SITE(122847)); t186747; });
(void)({ const Value t186748 = x_83202; put(s2_83209, Value(i_83210), t186748); t186748; });
(void)({ const Value t186749 = y_83203; put(s2_83209, Value((i_83210 + 1.0)), t186749); t186749; });
(void)({ const Value t186750 = vx_83204; put(s2_83209, Value((i_83210 + 2.0)), t186750); t186750; });
(void)({ const Value t186751 = vy_83205; put(s2_83209, Value((i_83210 + 3.0)), t186751); t186751; });
(void)({ const double t186753 = ({ Value t186752 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t186752) * G.TAU56_3462); }); put(s2_83209, Value((i_83210 + 4.0)), Value(t186753)); t186753; });
(void)({ const Value t186755 = ({ const Value t186754 = spin_83208; truthy(t186754) ? t186754 : Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_83209, Value((i_83210 + 5.0)), t186755); t186755; });
(void)({ const Value t186756 = a2_83206; put(s2_83209, Value((i_83210 + 6.0)), t186756); t186756; });
(void)({ const Value t186757 = b_83207; put(s2_83209, Value((i_83210 + 7.0)), t186757); t186757; });
(void)({ const Value t186758 = type_83201; put(s2_83209, Value((i_83210 + 8.0)), t186758); t186758; });
(void)({ const double t186759 = 1.0; put(s2_83209, Value((i_83210 + 9.0)), Value(t186759)); t186759; });
(void)({ const double t186760 = 0.0; put(s2_83209, Value((i_83210 + 10.0)), Value(t186760)); t186760; });
{
Value Z6_83211 = get(self, NM(623), SITE(122848)); double j_83212 = ((i_83210 / 11.0) * 3.0); Value q2_83213 = ({ const Value t186761[] = {({ const Value t186763 = add(({ const Value t186762 = get(self, NM(2278), SITE(122849)); truthy(t186762) ? t186762 : Value(0.0); }), Value(1.0)); set(self, NM(2278), t186763, SITE(122850)); t186763; })}; call(G.aside2_3479, undefined, t186761, uint32_t(1)); });
(void)({ const Value t186764 = element(q2_83213, 0.0); put(Z6_83211, Value(j_83212), t186764); t186764; });
(void)({ const double t186767 = ({ Value t186766 = element(q2_83213, 1.0); (num(t186766) * num(({ const Value t186765 = element(G.WIDE10_3478, type_83201); truthy(t186765) ? t186765 : Value(1.0); }))); }); put(Z6_83211, Value((j_83212 + 1.0)), Value(t186767)); t186767; });
(void)({ const Value t186768 = element(q2_83213, 2.0); put(Z6_83211, Value((j_83212 + 2.0)), t186768); t186768; });
}
return Value(i_83210);
}
// f3 110582
Value f13966(Value X_83504, Value f0_83492, double out10_83496, Value H8_83497) { Globals& G = *now_; 
Value h4_83505 = ({ const Value t187605[] = {X_83504}; call(f0_83492, undefined, t187605, uint32_t(1)); });
return (((out10_83496 > 0.0) && less(h4_83505, H8_83497, 1)) ? ({ const Value t187606[] = {h4_83505, H8_83497, Value(out10_83496)}; call(G.mix3_223, undefined, t187606, uint32_t(3)); }) : h4_83505);
}
// function 110977
Value w14049(const Call& c) { (void)c;     Value i_83902 = c[0]; 
return Value((equal(get(i_83902, NM(56), SITE(124263)), TX(40)) || (equal(get(i_83902, NM(56), SITE(124264)), TX(41)) && ({ Value t188405 = get(i_83902, NM(106), SITE(124265)); !equal(t188405, ({ 0.0; undefined; })); }))));
}
// function 112550
Value w14264(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85256 = c.fn->held_()[0]; const Value t_85257 = c.fn->held_()[1];  Value q2_85258 = c[0]; Value i_85259 = c[1]; 
return ({ const Value t191336[] = {q2_85258, element(b_85256, i_85259), t_85257}; call(G.mix10_3608, undefined, t191336, uint32_t(3)); });
}
// function 114460
Value w14359(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85587 = c.fn->held_()[0]; const Value P14_85585 = c.fn->held_()[1];   
for (Walk t192094((equal(Value(kindOf(k_85587)), TX(100)) ? ({ const Value t192096 = element(G.LIV_3660, k_85587); truthy(t192096) ? t192096 : Value(array()); }) : k_85587)); t192094.next();) { const Value t192095 = listOf(t192094.now()); Value a2_85588 = element(t192095, 0.0); Value b_85589 = element(t192095, 1.0); Value col_85590 = element(t192095, 2.0);
(void)({ const Value t192097 = P14_85585; ({ const Value t192098[] = {({ const Value t192099[] = {Value((-110.0)), a2_85588, Value(110.0), b_85589}; call(G.bx_3628, undefined, t192099, uint32_t(4)); }), col_85590}; invoke(t192097, NM(181), SITE(127622), t192098, uint32_t(2)); }); });
}
return undefined;
}
// spare 114735
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85654 = c[0]; Value x_85655 = c[1]; Value y_85656 = c[2]; Value r_85657 = c[3]; Value t192334 = c[4]; if (t192334.undef()) t192334 = TX(2549); Value hub2_85658 = t192334; 
(void)({ const Value t192335 = P14_85654; ({ const Value t192336[] = {({ const Value t192337[] = {x_85655, y_85656, r_85657}; call(G.ov_3629, undefined, t192337, uint32_t(3)); }), TX(2551)}; invoke(t192335, NM(181), SITE(127697), t192336, uint32_t(2)); }); });
(void)({ const Value t192338 = P14_85654; ({ const Value t192339[] = {({ const Value t192340[] = {x_85655, y_85656, Value((num(r_85657) * 0.97))}; call(G.ov_3629, undefined, t192340, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t192338, NM(183), SITE(127698), t192339, uint32_t(4)); }); });
(void)({ const Value t192341 = P14_85654; ({ const Value t192342[] = {({ const Value t192343[] = {x_85655, y_85656, Value((num(r_85657) * 0.8))}; call(G.ov_3629, undefined, t192343, uint32_t(3)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t192341, NM(183), SITE(127699), t192342, uint32_t(4)); }); });
(void)({ const Value t192344 = P14_85654; ({ const Value t192345[] = {({ const Value t192346[] = {x_85655, y_85656, Value((num(r_85657) * 0.6))}; call(G.ov_3629, undefined, t192346, uint32_t(3)); }), hub2_85658}; invoke(t192344, NM(181), SITE(127700), t192345, uint32_t(2)); }); });
(void)({ const Value t192347 = P14_85654; ({ const Value t192348[] = {({ const Value t192349[] = {x_85655, y_85656, Value((num(r_85657) * 0.6))}; call(G.ov_3629, undefined, t192349, uint32_t(3)); }), Value((num(y_85656) - (num(r_85657) * 0.6))), add(y_85656, Value((num(r_85657) * 0.6))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t192347, NM(236), SITE(127701), t192348, uint32_t(4)); }); });
(void)({ const Value t192350 = P14_85654; ({ const Value t192351[] = {({ const Value t192352[] = {x_85655, y_85656, Value((num(r_85657) * 0.2))}; call(G.ov_3629, undefined, t192352, uint32_t(3)); }), TX(2510)}; invoke(t192350, NM(181), SITE(127702), t192351, uint32_t(2)); }); });
{ double i_85659 = 0.0;
for (; (i_85659 < 5.0); (i_85659 = (i_85659 + 1.0))) {
{
double a2_85660 = ((i_85659 * 1.2566) + 0.3);
(void)({ const Value t192354 = P14_85654; ({ const Value t192355[] = {({ const Value t192356[] = {add(x_85655, Value(((std::cos(a2_85660) * num(r_85657)) * 0.34))), add(y_85656, Value(((std::sin(a2_85660) * num(r_85657)) * 0.34))), Value((num(r_85657) * 0.055))}; call(G.ov_3629, undefined, t192356, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t192354, NM(181), SITE(127703), t192355, uint32_t(3)); }); });
}
} }
return undefined;
}
// lid 115061
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85719 = c[0]; 
(void)({ const Value t192702 = P14_85719; ({ const Value t192703[] = {({ const Value t192704[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3627, undefined, t192704, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192702, NM(181), SITE(127791), t192703, uint32_t(3)); }); });
(void)({ const Value t192705 = P14_85719; ({ const Value t192706[] = {({ const Value t192707[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3627, undefined, t192707, uint32_t(4)); }), TX(2562), Value(0.5)}; invoke(t192705, NM(181), SITE(127792), t192706, uint32_t(3)); }); });
(void)({ const Value t192708 = P14_85719; ({ const Value t192709[] = {({ const Value t192710[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3628, undefined, t192710, uint32_t(4)); }), TX(2510), Value(0.75)}; invoke(t192708, NM(181), SITE(127793), t192709, uint32_t(3)); }); });
return undefined;
}
// face 115667
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85813 = c[0]; 
(void)({ const Value t193476 = P14_85813; ({ const Value t193477[] = {({ const Value t193478[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3628, undefined, t193478, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193476, NM(181), SITE(128010), t193477, uint32_t(3)); }); });
(void)({ const Value t193479 = P14_85813; ({ const Value t193480[] = {({ const Value t193481[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3628, undefined, t193481, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193479, NM(181), SITE(128011), t193480, uint32_t(3)); }); });
return undefined;
}
// function 115831
Value w14467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85839 = c.fn->held_()[0];   
(void)({ const Value t193712 = P14_85839; ({ const Value t193713[] = {({ const Value t193714[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193714, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193712, NM(181), SITE(128073), t193713, uint32_t(2)); }); });
(void)({ const Value t193715 = P14_85839; ({ const Value t193716[] = {({ const Value t193717[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193717, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193715, NM(236), SITE(128074), t193716, uint32_t(4)); }); });
return undefined;
}
// first 116255
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85909 = c[0]; 
(void)({ const Value t194074[] = {P14_85909, Value(118.0), Value(122.0)}; call(G.deck3_3712, undefined, t194074, uint32_t(3)); });
return undefined;
}
// over 117188
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86089 = c[0]; Value back5_86090 = c[1]; 
if (!truthy(back5_86090)) {
return undefined;
}
for (Walk t194952(listed({Value(34.0)})); t194952.next();) { Value x_86091 = t194952.now();
{
(void)({ const Value t194953 = P14_86089; ({ const Value t194954[] = {glue({TX(1643), x_86091, TX(9025), x_86091, TX(9026)}), Value(3.0), TX(2549), Value(1.0)}; invoke(t194953, NM(1805), SITE(128444), t194954, uint32_t(4)); }); });
(void)({ const Value t194955 = P14_86089; ({ const Value t194956[] = {glue({TX(1643), add(x_86091, Value(1.0)), TX(9025), add(x_86091, Value(1.0)), TX(9026)}), Value(0.8), TX(1424), Value(0.4)}; invoke(t194955, NM(1805), SITE(128445), t194956, uint32_t(4)); }); });
}
}
(void)({ const Value t194957 = P14_86089; ({ const Value t194958[] = {({ const Value t194959[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3628, undefined, t194959, uint32_t(5)); }), TX(2549)}; invoke(t194957, NM(181), SITE(128446), t194958, uint32_t(2)); }); });
(void)({ const Value t194960 = P14_86089; ({ const Value t194961[] = {({ const Value t194962[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3628, undefined, t194962, uint32_t(5)); }), TX(2532)}; invoke(t194960, NM(181), SITE(128447), t194961, uint32_t(2)); }); });
for (Walk t194963(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t194963.next();) { const Value t194964 = listOf(t194963.now()); Value dx_86092 = element(t194964, 0.0); Value y_86093 = element(t194964, 1.0); Value c2_86094 = element(t194964, 2.0);
{
for (Walk t194965(listed({add(Value((-52.0)), dx_86092), add(Value(52.0), dx_86092)})); t194965.next();) { Value x_86096 = t194965.now();
{
(void)({ const Value t194966 = P14_86089; ({ const Value t194967[] = {({ const Value t194968[] = {x_86096, add(y_86093, Value(33.0)), Value(32.0)}; call(G.ov_3629, undefined, t194968, uint32_t(3)); }), Value(2.4), TX(2551), Value(1.0)}; invoke(t194966, NM(183), SITE(128448), t194967, uint32_t(4)); }); });
(void)({ const Value t194969 = P14_86089; ({ const Value t194970[] = {({ const Value t194971[] = {x_86096, add(y_86093, Value(33.0)), Value(29.6)}; call(G.ov_3629, undefined, t194971, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t194969, NM(183), SITE(128449), t194970, uint32_t(4)); }); });
(void)({ const Value t194972 = P14_86089; ({ const Value t194973[] = {({ const Value t194974[] = {x_86096, add(y_86093, Value(33.0)), Value(2.6)}; call(G.ov_3629, undefined, t194974, uint32_t(3)); }), TX(2531)}; invoke(t194972, NM(181), SITE(128450), t194973, uint32_t(2)); }); });
{ double i_86097 = 0.0;
for (; (i_86097 < 9.0); (i_86097 = (i_86097 + 1.0))) {
(void)({ const Value t194976 = P14_86089; ({ const Value t194977[] = {glue({TX(1643), x_86096, TX(1), add(y_86093, Value(33.0)), TX(2502), ({ const Value t194978[] = {add(x_86096, Value((29.0 * std::cos((i_86097 * 0.698)))))}; call(G.N4_3625, undefined, t194978, uint32_t(1)); }), TX(1), ({ const Value t194979[] = {({ Value t194980 = add(y_86093, Value(33.0)); add(t194980, Value((29.0 * std::sin((i_86097 * 0.698))))); })}; call(G.N4_3625, undefined, t194979, uint32_t(1)); })}), Value(0.25), TX(2549), Value(0.5)}; invoke(t194976, NM(183), SITE(128451), t194977, uint32_t(4)); }); });
} }
}
}
Value L3_86095 = Value(function(w14572, "L3", 0, {P14_86089, dx_86092, y_86093, c2_86094}, 2));
(void)({ const Value t194981[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_86095, undefined, t194981, uint32_t(4)); });
(void)({ const Value t194982[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_86095, undefined, t194982, uint32_t(3)); });
(void)({ const Value t194983[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_86095, undefined, t194983, uint32_t(3)); });
(void)({ const Value t194984 = P14_86089; ({ const Value t194985[] = {glue({TX(1643), add(Value(33.0), dx_86092), TX(1), add(y_86093, Value(86.0)), TX(2502), add(Value(42.0), dx_86092), TX(1), add(y_86093, Value(90.0))}), Value(2.4), TX(2510), Value(1.0)}; invoke(t194984, NM(183), SITE(128452), t194985, uint32_t(4)); }); });
(void)({ const Value t194986 = P14_86089; ({ const Value t194987[] = {({ const Value t194988[] = {add(Value((-31.0)), dx_86092), add(y_86093, Value(78.0)), add(Value((-12.0)), dx_86092), add(y_86093, Value(82.0)), Value(1.6)}; call(G.bx_3628, undefined, t194988, uint32_t(5)); }), TX(2510)}; invoke(t194986, NM(181), SITE(128453), t194987, uint32_t(2)); }); });
(void)({ const Value t194989 = P14_86089; ({ const Value t194990[] = {glue({TX(1643), add(Value((-20.0)), dx_86092), TX(1), add(y_86093, Value(74.0)), TX(2502), add(Value((-21.0)), dx_86092), TX(1), add(y_86093, Value(79.0))}), Value(2.2), TX(2549), Value(1.0)}; invoke(t194989, NM(183), SITE(128454), t194990, uint32_t(4)); }); });
(void)({ const Value t194991 = P14_86089; ({ const Value t194992[] = {({ const Value t194993[] = {add(Value((-10.0)), dx_86092), add(y_86093, Value(30.0)), Value(8.0)}; call(G.ov_3629, undefined, t194993, uint32_t(3)); }), Value(2.0), TX(2531), Value(1.0)}; invoke(t194991, NM(183), SITE(128455), t194992, uint32_t(4)); }); });
}
}
(void)f4607(P14_86089);
return undefined;
}
// front 117717
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86206 = c[0]; 
Value c2_86207 = ({ const Value t195643[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3628, undefined, t195643, uint32_t(5)); });
(void)({ const Value t195644 = P14_86206; ({ const Value t195645[] = {c2_86207, TX(1446)}; invoke(t195644, NM(96), SITE(128676), t195645, uint32_t(2)); }); });
(void)({ const Value t195646 = P14_86206; ({ const Value t195647[] = {c2_86207, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195646, NM(1806), SITE(128677), t195647, uint32_t(4)); }); });
(void)({ const Value t195648[] = {P14_86206, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195648, uint32_t(5)); });
(void)({ const Value t195649[] = {P14_86206, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195649, uint32_t(5)); });
(void)({ const Value t195650[] = {P14_86206, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195650, uint32_t(6)); });
(void)({ const Value t195651 = P14_86206; ({ const Value t195652[] = {TX(9068), Value(0.8), TX(1424), Value(0.7)}; invoke(t195651, NM(183), SITE(128678), t195652, uint32_t(4)); }); });
(void)({ const Value t195653 = P14_86206; ({ const Value t195654[] = {({ const Value t195655[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3629, undefined, t195655, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195653, NM(96), SITE(128679), t195654, uint32_t(2)); }); });
(void)({ const Value t195656 = P14_86206; ({ const Value t195657[] = {({ const Value t195658[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3629, undefined, t195658, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.7)}; invoke(t195656, NM(1805), SITE(128680), t195657, uint32_t(4)); }); });
(void)({ const Value t195659[] = {P14_86206, Value(33.0), Value(13.0)}; call(G.tyre_3729, undefined, t195659, uint32_t(3)); });
(void)({ const Value t195660 = P14_86206; ({ const Value t195661[] = {TX(9069), Value(4.8), TX(2531), Value(1.0)}; invoke(t195660, NM(1805), SITE(128681), t195661, uint32_t(4)); }); });
(void)({ const Value t195662 = P14_86206; ({ const Value t195663[] = {TX(9070), Value(1.2), TX(1424), Value(0.4)}; invoke(t195662, NM(1805), SITE(128682), t195663, uint32_t(4)); }); });
(void)({ const Value t195664 = P14_86206; ({ const Value t195665[] = {({ const Value t195666[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3628, undefined, t195666, uint32_t(5)); }), TX(2549)}; invoke(t195664, NM(96), SITE(128683), t195665, uint32_t(2)); }); });
(void)({ const Value t195667 = P14_86206; ({ const Value t195668[] = {({ const Value t195669[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3628, undefined, t195669, uint32_t(5)); }), TX(2510)}; invoke(t195667, NM(96), SITE(128684), t195668, uint32_t(2)); }); });
(void)({ const Value t195670 = P14_86206; ({ const Value t195671[] = {TX(9071), TX(1446)}; invoke(t195670, NM(181), SITE(128685), t195671, uint32_t(2)); }); });
(void)({ const Value t195672[] = {P14_86206, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3738, undefined, t195672, uint32_t(4)); });
Value f3_86208 = ({ const Value t195673[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3627, undefined, t195673, uint32_t(6)); });
(void)({ const Value t195674 = P14_86206; ({ const Value t195675[] = {f3_86208, TX(1446)}; invoke(t195674, NM(181), SITE(128686), t195675, uint32_t(2)); }); });
(void)({ const Value t195676 = P14_86206; ({ const Value t195677[] = {f3_86208, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195676, NM(236), SITE(128687), t195677, uint32_t(4)); }); });
(void)({ const Value t195678 = P14_86206; ({ const Value t195679[] = {f3_86208, Value(0.6), TX(2505), Value(0.7)}; invoke(t195678, NM(183), SITE(128688), t195679, uint32_t(4)); }); });
(void)({ const Value t195680 = P14_86206; ({ const Value t195681[] = {({ const Value t195682[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195682, uint32_t(7)); }), G.SKY3_3638, Value(0.55)}; invoke(t195680, NM(181), SITE(128689), t195681, uint32_t(3)); }); });
(void)({ const Value t195683 = P14_86206; ({ const Value t195684[] = {({ const Value t195685[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195685, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195683, NM(236), SITE(128690), t195684, uint32_t(4)); }); });
(void)({ const Value t195686 = P14_86206; ({ const Value t195687[] = {({ const Value t195688[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195688, uint32_t(7)); }), Value(0.8), TX(2510), Value(0.9)}; invoke(t195686, NM(183), SITE(128691), t195687, uint32_t(4)); }); });
(void)({ const Value t195689 = P14_86206; ({ const Value t195690[] = {({ const Value t195691[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3629, undefined, t195691, uint32_t(4)); }), TX(1424)}; invoke(t195689, NM(181), SITE(128692), t195690, uint32_t(2)); }); });
(void)({ const Value t195692 = P14_86206; ({ const Value t195693[] = {TX(180), ({ const Value t195694[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3627, undefined, t195694, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195692, NM(257), SITE(128693), t195693, uint32_t(3)); }); });
(void)({ const Value t195695 = P14_86206; ({ const Value t195696[] = {TX(1857), ({ const Value t195697[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3627, undefined, t195697, uint32_t(4)); })}; invoke(t195695, NM(257), SITE(128694), t195696, uint32_t(2)); }); });
Value g_86209 = ({ const Value t195698[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3628, undefined, t195698, uint32_t(5)); });
(void)({ const Value t195699 = P14_86206; ({ const Value t195700[] = {g_86209, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195699, NM(96), SITE(128695), t195700, uint32_t(2)); }); });
(void)({ const Value t195701 = P14_86206; ({ const Value t195702[] = {g_86209, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195701, NM(1806), SITE(128696), t195702, uint32_t(4)); }); });
(void)({ const Value t195703[] = {P14_86206, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3735, undefined, t195703, uint32_t(4)); });
return undefined;
}
// pane6 123530
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87583 = c[0]; Value frame5_87584 = c[1]; Value glass3_87585 = c[2]; Value y02_87586 = c[3]; Value y12_87587 = c[4]; Value t206373 = c[5]; if (t206373.undef()) t206373 = Value(array()); Value heads2_87588 = t206373; 
(void)({ const Value t206374 = P14_87583; ({ const Value t206375[] = {frame5_87584, TX(1424)}; invoke(t206374, NM(181), SITE(132286), t206375, uint32_t(2)); }); });
(void)({ const Value t206376 = P14_87583; ({ const Value t206377[] = {glass3_87585, y02_87586, y12_87587, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t206376, NM(236), SITE(132287), t206377, uint32_t(4)); }); });
for (Walk t206378(heads2_87588); t206378.next();) { const Value t206379 = listOf(t206378.now()); Value x_87589 = element(t206379, 0.0); Value y_87590 = element(t206379, 1.0); Value w_87591 = element(t206379, 2.0); Value h4_87592 = element(t206379, 3.0);
(void)({ const Value t206380 = P14_87583; ({ const Value t206381[] = {({ const Value t206382[] = {x_87589, y_87590, w_87591, h4_87592, Value((Jmin(num(w_87591), num(h4_87592)) * 0.3))}; call(G.box7_3836, undefined, t206382, uint32_t(5)); }), TX(1424), Value(0.34)}; invoke(t206380, NM(96), SITE(132288), t206381, uint32_t(3)); }); });
}
return undefined;
}
// f3 124263
Value f14927(double d_87740, Value x_87738) { 
return glue({TX(1643), Value((num(add(x_87738, Value(0.2))) - d_87740)), TX(1), Value((66.6 - d_87740)), TX(2502), add(add(x_87738, Value(6.2)), Value(d_87740)), TX(1), Value((66.6 - d_87740)), TX(2526), add(add(x_87738, Value(6.8)), Value(d_87740)), TX(1), Value((66.6 - d_87740)), TX(197), add(add(x_87738, Value(7.0)), Value(d_87740)), TX(1), Value((67.0 - d_87740)), TX(197), add(add(x_87738, Value(7.0)), Value(d_87740)), TX(1), Value(67.6), TX(2526), add(add(x_87738, Value(6.8)), Value(d_87740)), TX(11228), add(add(x_87738, Value(7.6)), Value(d_87740)), TX(11229), add(add(x_87738, Value(8.6)), Value(d_87740)), TX(1), Value(78.6), TX(2526), add(add(x_87738, Value(8.8)), Value(d_87740)), TX(1), Value((79.4 + d_87740)), TX(197), add(add(x_87738, Value(8.4)), Value(d_87740)), TX(1), Value((79.8 + d_87740)), TX(197), add(add(x_87738, Value(7.6)), Value(d_87740)), TX(1), Value((79.8 + d_87740)), TX(2502), Value((num(add(x_87738, Value(2.6))) - d_87740)), TX(1), Value((79.8 + d_87740)), TX(2526), Value((num(add(x_87738, Value(1.8))) - d_87740)), TX(1), Value((79.8 + d_87740)), TX(197), Value((num(add(x_87738, Value(1.4))) - d_87740)), TX(1), Value((79.4 + d_87740)), TX(197), Value((num(add(x_87738, Value(1.2))) - d_87740)), TX(11230), Value((num(add(x_87738, Value(0.2))) - d_87740)), TX(11229), Value(((num(x_87738) - 0.6) - d_87740)), TX(11228), Value(((num(x_87738) - 0.6) - d_87740)), TX(11231), Value(((num(x_87738) - 0.6) - d_87740)), TX(1), Value((67.0 - d_87740)), TX(197), Value(((num(x_87738) - 0.4) - d_87740)), TX(1), Value((66.6 - d_87740)), TX(197), Value((num(add(x_87738, Value(0.2))) - d_87740)), TX(1), Value((66.6 - d_87740)), TX(2503)});
}
// front 124603
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87809 = c[0]; 
Value D9_87810 = ({ const Value t208130[] = {G.F22_3856}; call(G.sym_3833, undefined, t208130, uint32_t(1)); }); Value R3_87811 = ({ const Value t208131[] = {TX(11345)}; call(G.sym_3833, undefined, t208131, uint32_t(1)); });
(void)({ const Value t208132 = P14_87809; ({ const Value t208133[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t208132, NM(539), SITE(132990), t208133, uint32_t(3)); }); });
(void)({ const Value t208134[] = {P14_87809, Value(123.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t208134, uint32_t(4)); });
(void)({ const Value t208135 = P14_87809; ({ const Value t208136[] = {D9_87810}; invoke(t208135, NM(181), SITE(132991), t208136, uint32_t(1)); }); });
(void)({ const Value t208137[] = {P14_87809, D9_87810, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3837, undefined, t208137, uint32_t(5)); });
(void)({ const Value t208138[] = {P14_87809, D9_87810, Value(88.0), Value(104.0), Value(126.0), TX(1355), Value(0.2)}; call(G.band4_3838, undefined, t208138, uint32_t(7)); });
(void)({ const Value t208139 = P14_87809; ({ const Value t208140[] = {R3_87811, TX(2562)}; invoke(t208139, NM(181), SITE(132992), t208140, uint32_t(2)); }); });
(void)({ const Value t208141 = P14_87809; ({ const Value t208142[] = {R3_87811, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208141, NM(236), SITE(132993), t208142, uint32_t(4)); }); });
(void)({ const Value t208143 = P14_87809; ({ const Value t208144[] = {TX(11346), Value(0.8), TX(2505), Value(0.6)}; invoke(t208143, NM(183), SITE(132994), t208144, uint32_t(4)); }); });
Value W8_87812 = TX(11347);
(void)({ const Value t208145[] = {P14_87809, W8_87812, TX(11348), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3840, undefined, t208145, uint32_t(6)); });
(void)({ const Value t208146 = P14_87809; ({ const Value t208147[] = {W8_87812, Value(0.6), TX(2549), Value(0.7)}; invoke(t208146, NM(183), SITE(132995), t208147, uint32_t(4)); }); });
(void)({ const Value t208148 = P14_87809; ({ const Value t208149[] = {W8_87812, Value(0.25), TX(2505), Value(0.4)}; invoke(t208148, NM(183), SITE(132996), t208149, uint32_t(4)); }); });
(void)({ const Value t208150 = P14_87809; ({ const Value t208151[] = {({ const Value t208152[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3836, undefined, t208152, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208150, NM(181), SITE(132997), t208151, uint32_t(3)); }); });
(void)({ const Value t208153 = P14_87809; ({ const Value t208154[] = {TX(11349), Value(0.9), TX(2549), Value(0.95)}; invoke(t208153, NM(183), SITE(132998), t208154, uint32_t(4)); }); });
(void)({ const Value t208155 = P14_87809; ({ const Value t208156[] = {TX(11350), Value(0.9), TX(2549), Value(0.95)}; invoke(t208155, NM(183), SITE(132999), t208156, uint32_t(4)); }); });
for (Walk t208157(listed({Value(11.0), Value(57.0)})); t208157.next();) { Value x_87816 = t208157.now();
(void)({ const Value t208158 = P14_87809; ({ const Value t208159[] = {({ const Value t208160[] = {x_87816, Value(131.6), Value(1.3)}; call(G.ell_3835, undefined, t208160, uint32_t(3)); }), TX(2549)}; invoke(t208158, NM(181), SITE(133000), t208159, uint32_t(2)); }); });
}
(void)({ const Value t208161 = P14_87809; ({ const Value t208162[] = {TX(11351), Value(0.45), TX(2505), Value(0.45)}; invoke(t208161, NM(1805), SITE(133001), t208162, uint32_t(4)); }); });
(void)({ const Value t208163 = P14_87809; ({ const Value t208164[] = {TX(11352), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208163, NM(236), SITE(133002), t208164, uint32_t(4)); }); });
(void)({ const Value t208165 = P14_87809; ({ const Value t208166[] = {TX(11353), Value(0.45), TX(1416), Value(0.6)}; invoke(t208165, NM(183), SITE(133003), t208166, uint32_t(4)); }); });
(void)({ const Value t208167 = P14_87809; ({ const Value t208168[] = {TX(11354), Value(0.4), TX(1416), Value(0.55)}; invoke(t208167, NM(183), SITE(133004), t208168, uint32_t(4)); }); });
Value G16_87813 = TX(11355);
(void)({ const Value t208169 = P14_87809; ({ const Value t208170[] = {G16_87813}; invoke(t208169, NM(181), SITE(133005), t208170, uint32_t(1)); }); });
(void)({ const Value t208171 = P14_87809; ({ const Value t208172[] = {G16_87813, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t208171, NM(236), SITE(133006), t208172, uint32_t(4)); }); });
(void)({ const Value t208173 = P14_87809; ({ const Value t208174[] = {G16_87813, Value(0.8), TX(2549), Value(0.8)}; invoke(t208173, NM(183), SITE(133007), t208174, uint32_t(4)); }); });
(void)({ const Value t208175 = P14_87809; ({ const Value t208176[] = {G16_87813, Value(0.3), TX(2505), Value(0.5)}; invoke(t208175, NM(183), SITE(133008), t208176, uint32_t(4)); }); });
{ double x_87817 = 6.0;
for (; (x_87817 < 58.0); (void)(x_87817 = (x_87817 + 2.3))) {
(void)({ const Value t208178 = P14_87809; ({ const Value t208179[] = {glue({TX(1643), Value(x_87817), TX(11356), Value(x_87817), TX(8960)}), Value(1.2), TX(1424), Value(1.0)}; invoke(t208178, NM(1805), SITE(133009), t208179, uint32_t(4)); }); });
} }
(void)({ const Value t208180 = P14_87809; ({ const Value t208181[] = {({ const Value t208182[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3835, undefined, t208182, uint32_t(3)); }), TX(1416), Value(0.35)}; invoke(t208180, NM(181), SITE(133010), t208181, uint32_t(3)); }); });
(void)({ const Value t208183 = P14_87809; ({ const Value t208184[] = {({ const Value t208185[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3835, undefined, t208185, uint32_t(3)); })}; invoke(t208183, NM(181), SITE(133011), t208184, uint32_t(1)); }); });
(void)({ const Value t208186 = P14_87809; ({ const Value t208187[] = {({ const Value t208188[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3835, undefined, t208188, uint32_t(3)); }), Value(1.6), TX(2549), Value(0.95)}; invoke(t208186, NM(183), SITE(133012), t208187, uint32_t(4)); }); });
(void)({ const Value t208189 = P14_87809; ({ const Value t208190[] = {({ const Value t208191[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3835, undefined, t208191, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t208189, NM(183), SITE(133013), t208190, uint32_t(4)); }); });
(void)({ const Value t208192 = P14_87809; ({ const Value t208193[] = {({ const Value t208194[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3835, undefined, t208194, uint32_t(4)); }), TX(1416), Value(0.5)}; invoke(t208192, NM(96), SITE(133014), t208193, uint32_t(3)); }); });
(void)({ const Value t208195 = P14_87809; ({ const Value t208196[] = {({ const Value t208197[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3835, undefined, t208197, uint32_t(3)); }), TX(1423)}; invoke(t208195, NM(96), SITE(133015), t208196, uint32_t(2)); }); });
(void)({ const Value t208198 = P14_87809; ({ const Value t208199[] = {({ const Value t208200[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3835, undefined, t208200, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t208198, NM(1805), SITE(133016), t208199, uint32_t(4)); }); });
(void)({ const Value t208201 = P14_87809; ({ const Value t208202[] = {({ const Value t208203[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3835, undefined, t208203, uint32_t(3)); }), TX(2532)}; invoke(t208201, NM(96), SITE(133017), t208202, uint32_t(2)); }); });
(void)({ const Value t208204 = P14_87809; ({ const Value t208205[] = {TX(180), ({ const Value t208206[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3835, undefined, t208206, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t208204, NM(257), SITE(133018), t208205, uint32_t(3)); }); });
{ double x_87818 = 55.6;
for (; (x_87818 < 70.0); (void)(x_87818 = (x_87818 + 1.9))) {
(void)({ const Value t208208 = P14_87809; ({ const Value t208209[] = {glue({TX(1643), Value(x_87818), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_87818 - 62.4), 2.0))))), TX(2502), Value(x_87818), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_87818 - 62.4), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208208, NM(1805), SITE(133019), t208209, uint32_t(4)); }); });
} }
Value V3_87814 = ({ const Value t208210[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3836, undefined, t208210, uint32_t(5)); });
(void)({ const Value t208211 = P14_87809; ({ const Value t208212[] = {V3_87814, TX(2549)}; invoke(t208211, NM(96), SITE(133020), t208212, uint32_t(2)); }); });
(void)({ const Value t208213 = P14_87809; ({ const Value t208214[] = {V3_87814, Value(0.35), TX(2505), Value(0.7)}; invoke(t208213, NM(1805), SITE(133021), t208214, uint32_t(4)); }); });
(void)({ const Value t208215 = P14_87809; ({ const Value t208216[] = {TX(1857), ({ const Value t208217[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3836, undefined, t208217, uint32_t(5)); }), TX(1426)}; invoke(t208215, NM(257), SITE(133022), t208216, uint32_t(3)); }); });
{ double x_87819 = 55.0;
for (; (x_87819 < 72.0); (void)(x_87819 = (x_87819 + 2.0))) {
(void)({ const Value t208219 = P14_87809; ({ const Value t208220[] = {glue({TX(1643), Value(x_87819), TX(11357)}), Value(0.25), TX(2505), Value(0.25)}; invoke(t208219, NM(1805), SITE(133023), t208220, uint32_t(4)); }); });
} }
Value K_87815 = ({ const Value t208221[] = {TX(11358)}; call(G.sym_3833, undefined, t208221, uint32_t(1)); });
(void)({ const Value t208222 = P14_87809; ({ const Value t208223[] = {K_87815, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208222, NM(181), SITE(133024), t208223, uint32_t(2)); }); });
(void)({ const Value t208224 = P14_87809; ({ const Value t208225[] = {K_87815, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.68), TX(1575), Value(0.5)}), listed({Value(0.82), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208224, NM(236), SITE(133025), t208225, uint32_t(4)); }); });
(void)({ const Value t208226 = P14_87809; ({ const Value t208227[] = {K_87815, Value(0.4), TX(2505), Value(0.7)}; invoke(t208226, NM(183), SITE(133026), t208227, uint32_t(4)); }); });
(void)({ const Value t208228 = P14_87809; ({ const Value t208229[] = {TX(11359), Value(0.4), TX(2505), Value(0.6)}; invoke(t208228, NM(1805), SITE(133027), t208229, uint32_t(4)); }); });
(void)({ const Value t208230 = P14_87809; ({ const Value t208231[] = {({ const Value t208232[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t208232, uint32_t(5)); }), TX(1424)}; invoke(t208230, NM(181), SITE(133028), t208231, uint32_t(2)); }); });
(void)({ const Value t208233 = P14_87809; ({ const Value t208234[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t208233, NM(573), SITE(133029), t208234, uint32_t(4)); }); });
return undefined;
}
// dash 125390
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88082 = c[0]; 
(void)({ const Value t209521[] = {P14_88082, TX(11621), Value((-28.0)), Value((-15.4))}; call(G.lid3_3879, undefined, t209521, uint32_t(4)); });
(void)({ const Value t209522 = P14_88082; ({ const Value t209523[] = {TX(11622), TX(1424)}; invoke(t209522, NM(181), SITE(133540), t209523, uint32_t(2)); }); });
(void)({ const Value t209524 = P14_88082; ({ const Value t209525[] = {TX(11623), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t209524, NM(236), SITE(133541), t209525, uint32_t(4)); }); });
(void)({ const Value t209526 = P14_88082; ({ const Value t209527[] = {TX(11624), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209526, NM(181), SITE(133542), t209527, uint32_t(2)); }); });
(void)({ const Value t209528 = P14_88082; ({ const Value t209529[] = {({ const Value t209530[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3867, undefined, t209530, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t209528, NM(181), SITE(133543), t209529, uint32_t(2)); }); });
(void)({ const Value t209531 = P14_88082; ({ const Value t209532[] = {({ const Value t209533[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3867, undefined, t209533, uint32_t(5)); }), TX(1424)}; invoke(t209531, NM(181), SITE(133544), t209532, uint32_t(2)); }); });
(void)({ const Value t209534 = P14_88082; ({ const Value t209535[] = {({ const Value t209536[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3867, undefined, t209536, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t209534, NM(181), SITE(133545), t209535, uint32_t(2)); }); });
{ double i_88083 = 0.0;
for (; (i_88083 < 9.0); (i_88083 = (i_88083 + 1.0))) {
(void)({ const Value t209538 = P14_88082; ({ const Value t209539[] = {({ const Value t209540[] = {Value((34.0 + (Jmod(i_88083, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_88083 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3867, undefined, t209540, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t209538, NM(181), SITE(133546), t209539, uint32_t(2)); }); });
} }
(void)({ const Value t209541[] = {P14_88082, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209541, uint32_t(7)); });
(void)({ const Value t209542[] = {P14_88082, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209542, uint32_t(7)); });
(void)({ const Value t209543 = P14_88082; ({ const Value t209544[] = {TX(11625), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209543, NM(181), SITE(133547), t209544, uint32_t(2)); }); });
(void)({ const Value t209545 = P14_88082; ({ const Value t209546[] = {TX(11626), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t209545, NM(183), SITE(133548), t209546, uint32_t(4)); }); });
(void)({ const Value t209547 = P14_88082; ({ const Value t209548[] = {({ const Value t209549[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3867, undefined, t209549, uint32_t(5)); }), TX(1424)}; invoke(t209547, NM(181), SITE(133549), t209548, uint32_t(2)); }); });
for (Walk t209550(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t209550.next();) { Value x_88084 = t209550.now();
(void)({ const Value t209551 = P14_88082; ({ const Value t209552[] = {({ const Value t209553[] = {x_88084, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3867, undefined, t209553, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t209551, NM(181), SITE(133550), t209552, uint32_t(2)); }); });
}
(void)({ const Value t209554[] = {P14_88082, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209554, uint32_t(7)); });
(void)({ const Value t209555 = P14_88082; ({ const Value t209556[] = {TX(11627), Value(0.5), TX(1424), Value(0.8)}; invoke(t209555, NM(183), SITE(133551), t209556, uint32_t(4)); }); });
(void)({ const Value t209557[] = {P14_88082, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3877, undefined, t209557, uint32_t(4)); });
(void)({ const Value t209558 = P14_88082; ({ const Value t209559[] = {TX(11628), Value(0.5), TX(1424), Value(0.8)}; invoke(t209558, NM(183), SITE(133552), t209559, uint32_t(4)); }); });
(void)({ const Value t209560[] = {P14_88082, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_3876, undefined, t209560, uint32_t(7)); });
(void)({ const Value t209561 = P14_88082; ({ const Value t209562[] = {TX(11629), Value(0.5), TX(1424), Value(0.7)}; invoke(t209561, NM(183), SITE(133553), t209562, uint32_t(4)); }); });
(void)({ const Value t209563[] = {P14_88082, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3880, undefined, t209563, uint32_t(5)); });
return undefined;
}
// rgb8 129801
Value w15154(const Call& c) { (void)c;     Value h4_89165 = c[0]; 
return ({ const Value t217466 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217467[] = {Value(function(w15155, "", 1, {h4_89165}, 2))}; invoke(t217466, NM(16), SITE(136508), t217467, uint32_t(1)); }); });
}
// fill 131318
Value w15321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90017 = c[0]; Value canvas2_90018 = c[1]; Value t219877 = c[2]; if (t219877.undef()) t219877 = Value(0.0); Value x_90019 = t219877; Value t219878 = c[3]; if (t219878.undef()) t219878 = Value(0.0); Value y_90020 = t219878; Value t219879 = c[4]; if (t219879.undef()) t219879 = Value(true); Value mips_90021 = t219879; 
Value w_90022 = get(canvas2_90018, NM(27), SITE(137281)); Value h4_90023 = get(canvas2_90018, NM(40), SITE(137282)); Value c2_90024 = ({ const Value t219880 = canvas2_90018; ({ const Value t219881[] = {TX(19)}; invoke(t219880, NM(41), SITE(137283), t219881, uint32_t(1)); }); }); double row7_90025 = Jmax(1.0, std::floor((262144.0 / num(w_90022))));
{ double a2_90026 = 0.0;
for (; less(Value(a2_90026), h4_90023, 0); (void)(a2_90026 = (a2_90026 + row7_90025))) {
{
double n3_90027 = Jmin(row7_90025, (num(h4_90023) - a2_90026)); Value d_90028 = get(({ const Value t219883 = c2_90024; ({ const Value t219884[] = {Value(0.0), Value(a2_90026), w_90022, Value(n3_90027)}; invoke(t219883, NM(1040), SITE(137284), t219884, uint32_t(4)); }); }), NM(629), SITE(137285)); Value u_90029 = ({ const Value t219885[] = {get(d_90028, NM(1662), SITE(137286))}; construct(global(NM(1663), SITE(137287)), t219885, uint32_t(1)); });
{ double i_90030 = 0.0; double j_90031 = 3.0;
for (; ({ double t219887 = i_90030; less(Value(t219887), lengthOf(u_90029, SITE(137288)), 0); }); (i_90030 = (i_90030 + 1.0)), (void)(j_90031 = (j_90031 + 4.0))) {
{
Value k_90032 = element(d_90028, j_90031);
if (equal(k_90032, Value(255.0))) {
continue;
}
if (equal(k_90032, Value(0.0))) {
{
(void)({ const double t219888 = 0.0; put(u_90029, Value(i_90030), Value(t219888)); t219888; });
continue;
}
}
(void)({ double t219890 = (j_90031 - 3.0); ({ const double t219889 = ((num(element(d_90028, (j_90031 - 3.0))) * num(k_90032)) / 255.0); put(d_90028, Value(t219890), Value(t219889)); t219889; }); });
(void)({ double t219892 = (j_90031 - 2.0); ({ const double t219891 = ((num(element(d_90028, (j_90031 - 2.0))) * num(k_90032)) / 255.0); put(d_90028, Value(t219892), Value(t219891)); t219891; }); });
(void)({ double t219894 = (j_90031 - 1.0); ({ const double t219893 = ((num(element(d_90028, (j_90031 - 1.0))) * num(k_90032)) / 255.0); put(d_90028, Value(t219894), Value(t219893)); t219893; }); });
}
} }
(void)({ const Value t219895 = self; ({ const Value t219896[] = {TX(657), get(t_90017, NM(49), SITE(137289)), ({ const Value t219897[] = {get(d_90028, NM(1662), SITE(137290))}; construct(global(NM(1137), SITE(137291)), t219897, uint32_t(1)); }), w_90022, Value(n3_90027), x_90019, add(y_90020, Value(a2_90026))}; invoke(t219895, NM(967), SITE(137292), t219896, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t219898 = get(t_90017, NM(3091), SITE(137293)); !truthy(t219898) ? t219898 : mips_90021; }))) {
(void)({ const Value t219899 = self; ({ const Value t219900[] = {TX(13382), get(t_90017, NM(49), SITE(137294))}; invoke(t219899, NM(967), SITE(137295), t219900, uint32_t(2)); }); });
}
return undefined;
}
// mod3 133399
Value w15518(const Call& c) { (void)c;     Value a2_91135 = c[0]; Value b_91136 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_91135), num(b_91136))), b_91136)), num(b_91136)));
}
// function 134410
Value w15612(const Call& c) { (void)c;   const double gust2_91560 = num(c.fn->held_()[0]); const Value here3_91525 = c.fn->held_()[1]; const Value fwd_91558 = c.fn->held_()[2]; const Value rgt_91559 = c.fn->held_()[3];  Value i_91622 = c[0]; 
return Value(((-gust2_91560) * ({ double t224352 = ({ Value t224349 = ({ const Value t224348 = get(here3_91525, NM(273), SITE(141298)); truthy(t224348) ? t224348 : Value(0.0); }); (num(t224349) * num(element(fwd_91558, i_91622))); }); (t224352 + ({ Value t224351 = ({ const Value t224350 = get(here3_91525, NM(84), SITE(141299)); truthy(t224350) ? t224350 : Value(0.0); }); (num(t224351) * num(element(rgt_91559, i_91622))); })); })));
}
// U 135008
Value w15686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92091 = c[0]; Value k_92092 = c[1]; 
Value q2_92093 = get(self, NM(554), SITE(142060)); const Value t225322 = listOf(get(q2_92093, NM(188), SITE(142061))); Value uf_92094 = element(t225322, 0.0); Value vf_92095 = element(t225322, 1.0); const Value t225323 = listOf(get(q2_92093, NM(13), SITE(142062))); Value ut_92096 = element(t225323, 0.0); Value vt_92097 = element(t225323, 1.0); const Value t225325 = listOf(({ const Value t225324 = get(q2_92093, NM(299), SITE(142063)); truthy(t225324) ? t225324 : listed({Value(9.0), Value(12.0)}); })); Value wf_92098 = element(t225325, 0.0); Value wt_92099 = element(t225325, 1.0);
return listed({Value(({ Value t225331 = ({ Value t225329 = ({ const Value t225326[] = {uf_92094, ut_92096, t_92091}; call(G.mix11_4125, undefined, t225326, uint32_t(3)); }); add(t225329, Value(({ Value t225328 = ({ const Value t225327[] = {wf_92098, wt_92099, t_92091}; call(G.mix11_4125, undefined, t225327, uint32_t(3)); }); (num(t225328) * (0.3 + (0.7 * num(k_92092)))); }))); }); (num(t225331) - (num(({ const Value t225330 = get(q2_92093, NM(1799), SITE(142064)); truthy(t225330) ? t225330 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_92091)))))); })), add(vf_92095, Value(((num(vt_92097) - num(vf_92095)) * num(t_92091))))});
}
// crank2 135364
Value w15718(const Call& c) { (void)c;     Value D9_92241 = c[0]; Value b_92242 = c[1]; Value h4_92243 = c[2]; Value t225846 = c[3]; if (t225846.undef()) t225846 = Value(4.0); Value x_92244 = t225846; Value t225847 = c[4]; if (t225847.undef()) t225847 = Value(8.6); Value y_92245 = t225847; 
double l_92246 = Jhypot(num(x_92244), num(y_92245)); Value e_92247 = listed({add(b_92242, Value((num(x_92244) * (1.0 + (0.6 / l_92246))))), add(h4_92243, Value((num(y_92245) * (1.0 + (0.6 / l_92246)))))});
(void)({ const Value t225848 = D9_92241; ({ const Value t225849[] = {({ const Value t225850 = D9_92241; ({ const Value t225851[] = {b_92242, h4_92243, Value(2.4)}; invoke(t225850, NM(15), SITE(142349), t225851, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225848, NM(181), SITE(142350), t225849, uint32_t(4)); }); });
(void)({ const Value t225852 = D9_92241; ({ const Value t225853[] = {({ const Value t225854 = D9_92241; ({ const Value t225855[] = {b_92242, h4_92243, Value(2.4)}; invoke(t225854, NM(15), SITE(142351), t225855, uint32_t(3)); }); }), Value(0.35), TX(2549), Value(0.8), Value(1.0)}; invoke(t225852, NM(47), SITE(142352), t225853, uint32_t(5)); }); });
(void)({ const Value t225856 = D9_92241; ({ const Value t225857[] = {listed({listed({b_92242, h4_92243}), listed({add(b_92242, x_92244), add(h4_92243, y_92245)})}), Value(1.7), TX(2549), Value(0.95), Value(3.0)}; invoke(t225856, NM(183), SITE(142353), t225857, uint32_t(5)); }); });
(void)({ const Value t225858 = D9_92241; ({ const Value t225859[] = {listed({listed({Value((num(b_92242) - 0.3)), h4_92243}), listed({Value((num(add(b_92242, x_92244)) - 0.3)), add(h4_92243, y_92245)})}), Value(0.35), TX(1575), Value(0.4), Value(3.0)}; invoke(t225858, NM(183), SITE(142354), t225859, uint32_t(5)); }); });
(void)({ const Value t225860 = D9_92241; ({ const Value t225861[] = {({ const Value t225862 = D9_92241; ({ Arr* t225863 = array(2); spread(t225863, e_92247); t225863->push(Value(2.0)); const Value t225863r = invoke(t225862, NM(15), SITE(142355), t225863->a, uint32_t(t225863->n)); keep(t225863); t225863r; }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225860, NM(181), SITE(142356), t225861, uint32_t(4)); }); });
(void)({ const Value t225864 = D9_92241; ({ const Value t225865[] = {({ const Value t225866 = D9_92241; ({ Arr* t225867 = array(2); spread(t225867, e_92247); t225867->push(Value(2.0)); const Value t225867r = invoke(t225866, NM(15), SITE(142357), t225867->a, uint32_t(t225867->n)); keep(t225867); t225867r; }); }), Value(0.3), TX(2532), Value(0.8), Value(6.0)}; invoke(t225864, NM(47), SITE(142358), t225865, uint32_t(5)); }); });
return undefined;
}
// door 135570
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92278 = c[0]; 
(void)({ const Value t226078 = D9_92278; ({ const Value t226079[] = {TX(13516), Value(0.45), TX(1424), Value(0.6)}; invoke(t226078, NM(183), SITE(142456), t226079, uint32_t(4)); }); });
(void)({ const Value t226080 = D9_92278; ({ const Value t226081[] = {({ const Value t226082 = D9_92278; ({ const Value t226083[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226082, NM(15), SITE(142457), t226083, uint32_t(3)); }); }), TX(1424)}; invoke(t226080, NM(181), SITE(142458), t226081, uint32_t(2)); }); });
(void)({ const Value t226084 = D9_92278; ({ const Value t226085[] = {({ const Value t226086 = D9_92278; ({ const Value t226087[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226086, NM(15), SITE(142459), t226087, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t226084, NM(47), SITE(142460), t226085, uint32_t(4)); }); });
(void)({ const Value t226088[] = {D9_92278, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4135, undefined, t226088, uint32_t(4)); });
Value I2_92279 = TX(13537);
(void)({ const Value t226089 = D9_92278; ({ const Value t226090[] = {I2_92279, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t226089, NM(181), SITE(142461), t226090, uint32_t(2)); }); });
(void)({ const Value t226091 = D9_92278; ({ const Value t226092[] = {I2_92279, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226091, NM(236), SITE(142462), t226092, uint32_t(2)); }); });
(void)({ const Value t226093 = D9_92278; ({ const Value t226094[] = {I2_92279, Value(0.4), TX(1424), Value(0.7)}; invoke(t226093, NM(47), SITE(142463), t226094, uint32_t(4)); }); });
(void)({ const Value t226095 = D9_92278; ({ const Value t226096[] = {TX(13538), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t226095, NM(181), SITE(142464), t226096, uint32_t(4)); }); });
(void)({ const Value t226097 = D9_92278; ({ const Value t226098[] = {TX(13539), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t226097, NM(183), SITE(142465), t226098, uint32_t(5)); }); });
(void)({ const Value t226099 = D9_92278; ({ const Value t226100[] = {({ const Value t226101 = D9_92278; ({ const Value t226102[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t226101, NM(82), SITE(142466), t226102, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226099, NM(181), SITE(142467), t226100, uint32_t(4)); }); });
(void)({ const Value t226103[] = {D9_92278, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4134, undefined, t226103, uint32_t(5)); });
return undefined;
}
// door 135706
Value w15738(const Call& c) { (void)c;     Value D9_92308 = c[0]; 
(void)({ const Value t226256 = D9_92308; ({ const Value t226257[] = {TX(13563), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t226256, NM(181), SITE(142537), t226257, uint32_t(2)); }); });
(void)({ const Value t226258 = D9_92308; ({ const Value t226259[] = {TX(13563), Value(0.4), TX(1424), Value(0.7)}; invoke(t226258, NM(47), SITE(142538), t226259, uint32_t(4)); }); });
(void)({ const Value t226260 = D9_92308; ({ const Value t226261[] = {TX(13564), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t226260, NM(183), SITE(142539), t226261, uint32_t(4)); }); });
(void)({ const Value t226262 = D9_92308; ({ const Value t226263[] = {TX(13565), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t226262, NM(181), SITE(142540), t226263, uint32_t(4)); }); });
(void)({ const Value t226264 = D9_92308; ({ const Value t226265[] = {TX(13566), TX(1424), Value(0.85), Value(1.5)}; invoke(t226264, NM(181), SITE(142541), t226265, uint32_t(4)); }); });
(void)({ const Value t226266 = D9_92308; ({ const Value t226267[] = {TX(13567), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t226266, NM(181), SITE(142542), t226267, uint32_t(4)); }); });
(void)({ const Value t226268 = D9_92308; ({ const Value t226269[] = {TX(13567), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(3.0)}; invoke(t226268, NM(236), SITE(142543), t226269, uint32_t(3)); }); });
(void)({ const Value t226270 = D9_92308; ({ const Value t226271[] = {TX(13568), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t226270, NM(181), SITE(142544), t226271, uint32_t(2)); }); });
(void)({ const Value t226272 = D9_92308; ({ const Value t226273[] = {TX(13568), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t226272, NM(47), SITE(142545), t226273, uint32_t(4)); }); });
return undefined;
}
// far5 135892
Value w15755(const Call& c) { (void)c;     Value v_92366 = c[0]; Value t226548 = c[1]; if (t226548.undef()) t226548 = Value(0.0); Value x_92367 = t226548; 
return made(SHAPE(2177), {listed({add(Value(71.0), x_92367), v_92366}), listed({add(Value(98.0), x_92367), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_92367), Value((num(v_92366) - 0.8))}), Value((num(v_92366) - 1.6)), Value(128.0)});
}
// door 136291
Value w15775(const Call& c) { (void)c;     Value D9_92423 = c[0]; 
(void)({ const Value t226997 = D9_92423; ({ const Value t226998[] = {TX(13653), Value(0.4), TX(1424), Value(0.6)}; invoke(t226997, NM(183), SITE(142891), t226998, uint32_t(4)); }); });
Value I2_92424 = TX(13668);
(void)({ const Value t226999 = D9_92423; ({ const Value t227000[] = {I2_92424, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t226999, NM(181), SITE(142892), t227000, uint32_t(2)); }); });
(void)({ const Value t227001 = D9_92423; ({ const Value t227002[] = {I2_92424, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.07)})})}; invoke(t227001, NM(236), SITE(142893), t227002, uint32_t(2)); }); });
(void)({ const Value t227003 = D9_92423; ({ const Value t227004[] = {I2_92424, Value(0.4), TX(1424), Value(0.7)}; invoke(t227003, NM(47), SITE(142894), t227004, uint32_t(4)); }); });
(void)({ const Value t227005 = D9_92423; ({ const Value t227006[] = {TX(13669), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t227005, NM(181), SITE(142895), t227006, uint32_t(4)); }); });
(void)({ const Value t227007 = D9_92423; ({ const Value t227008[] = {TX(13670), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t227007, NM(183), SITE(142896), t227008, uint32_t(5)); }); });
(void)({ const Value t227009 = D9_92423; ({ const Value t227010[] = {TX(13671), TX(1424), Value(1.0), Value(1.4)}; invoke(t227009, NM(181), SITE(142897), t227010, uint32_t(4)); }); });
(void)({ const Value t227011 = D9_92423; ({ const Value t227012[] = {TX(13672), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t227011, NM(183), SITE(142898), t227012, uint32_t(5)); }); });
for (Walk t227013(listed({Value(16.0), Value(22.0), Value(28.0)})); t227013.next();) { Value x_92425 = t227013.now();
(void)({ const Value t227014 = D9_92423; ({ const Value t227015[] = {({ const Value t227016 = D9_92423; ({ const Value t227017[] = {x_92425, Value(23.4), add(x_92425, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t227016, NM(82), SITE(142899), t227017, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t227014, NM(181), SITE(142900), t227015, uint32_t(4)); }); });
}
(void)({ const Value t227018 = D9_92423; ({ const Value t227019[] = {({ const Value t227020 = D9_92423; ({ const Value t227021[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t227020, NM(15), SITE(142901), t227021, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t227018, NM(181), SITE(142902), t227019, uint32_t(4)); }); });
(void)({ const Value t227022 = D9_92423; ({ const Value t227023[] = {({ const Value t227024 = D9_92423; ({ const Value t227025[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t227024, NM(15), SITE(142903), t227025, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t227022, NM(47), SITE(142904), t227023, uint32_t(5)); }); });
return undefined;
}
// crank5 136314
Value w15777(const Call& c) { (void)c;     Value D9_92431 = c[0]; Value b_92432 = c[1]; Value h4_92433 = c[2]; Value x_92434 = c[3]; Value y_92435 = c[4]; Value t227039 = c[5]; if (t227039.undef()) t227039 = TX(2549); Value col_92436 = t227039; 
(void)({ const Value t227040 = D9_92431; ({ const Value t227041[] = {({ const Value t227042 = D9_92431; ({ const Value t227043[] = {b_92432, h4_92433, Value(2.4)}; invoke(t227042, NM(15), SITE(142911), t227043, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t227040, NM(181), SITE(142912), t227041, uint32_t(4)); }); });
(void)({ const Value t227044 = D9_92431; ({ const Value t227045[] = {({ const Value t227046 = D9_92431; ({ const Value t227047[] = {b_92432, h4_92433, Value(2.4)}; invoke(t227046, NM(15), SITE(142913), t227047, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t227044, NM(47), SITE(142914), t227045, uint32_t(5)); }); });
(void)({ const Value t227048 = D9_92431; ({ const Value t227049[] = {listed({listed({b_92432, h4_92433}), listed({add(b_92432, x_92434), add(h4_92433, y_92435)})}), Value(1.7), col_92436, Value(1.0), Value(3.0)}; invoke(t227048, NM(183), SITE(142915), t227049, uint32_t(5)); }); });
(void)({ const Value t227050 = D9_92431; ({ const Value t227051[] = {({ const Value t227052 = D9_92431; ({ const Value t227053[] = {add(b_92432, x_92434), add(h4_92433, y_92435), Value(2.0)}; invoke(t227052, NM(15), SITE(142916), t227053, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t227050, NM(181), SITE(142917), t227051, uint32_t(4)); }); });
(void)({ const Value t227054 = D9_92431; ({ const Value t227055[] = {({ const Value t227056 = D9_92431; ({ const Value t227057[] = {add(b_92432, x_92434), add(h4_92433, y_92435), Value(2.0)}; invoke(t227056, NM(15), SITE(142918), t227057, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t227054, NM(47), SITE(142919), t227055, uint32_t(5)); }); });
return undefined;
}
// clamp14 136605
Value w15790(const Call& c) { (void)c;     Value x_92479 = c[0]; Value t227363 = c[1]; if (t227363.undef()) t227363 = Value(0.0); Value a2_92480 = t227363; Value t227364 = c[2]; if (t227364.undef()) t227364 = Value(1.0); Value b_92481 = t227364; 
return (less(x_92479, a2_92480, 0) ? a2_92480 : (less(x_92479, b_92481, 1) ? b_92481 : x_92479));
}
// seat2 136652
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value i_92521 = c[0]; 
Value C5_92522 = ({ Value t227421; t227421 = ({ const Value t227422 = element(G.ENDS_3971, i_92521); if (t227422.none()) goto L227420; get(t227422, NM(1451), SITE(143107)); }); L227420: t227421; });
return Value((truthy(({ const bool t227423 = !truthy(C5_92522); t227423 ? Value(t227423) : get(element(G.ENDS_3971, i_92521), NM(637), SITE(143110)); })) ? 0.0 : (equal(get(C5_92522, NM(84), SITE(143109)), TX(12)) ? (-0.35) : (equal(get(C5_92522, NM(84), SITE(143108)), TX(9)) ? 0.35 : 0.0))));
}
// function 136958
Value w15836(const Call& c) { (void)c;   const Value cx_92662 = c.fn->held_()[0]; const Value D9_92629 = c.fn->held_()[1]; Box* q2_92626 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92663 = num(c.fn->held_()[3]);  const Value t227987 = listOf(c[0]); Value X_92684 = element(t227987, 0.0); Value Y_92685 = element(t227987, 1.0); Value R4_92686 = element(t227987, 2.0); 
return listed({add(cx_92662, Value(({ double t227988 = (num(X_92684) - num(get(D9_92629, NM(7), SITE(143720)))); (t227988 * num(get(q2_92626->v, NM(135), SITE(143721)))); }))), Value((cy_92663 - ({ double t227989 = (num(Y_92685) - num(get(D9_92629, NM(8), SITE(143722)))); (t227989 * num(get(q2_92626->v, NM(135), SITE(143723)))); }))), Value((num(R4_92686) * num(get(q2_92626->v, NM(135), SITE(143724)))))});
}
// ease9 137517
Value w15879(const Call& c) { (void)c;     Value x_92912 = c[0]; 
return Value((less(x_92912, Value(0.0), 2) ? 0.0 : (less(x_92912, Value(1.0), 3) ? 1.0 : ({ double t228361 = (num(x_92912) * num(x_92912)); (t228361 * (3.0 - (2.0 * num(x_92912)))); }))));
}
// step 138842
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93375 = c[0]; Value dt_93376 = c[1]; Value t229811 = c[2]; if (t229811.undef()) t229811 = ({ const Value t229812 = get(t_93375, NM(1755), SITE(144948)); truthy(t229812) ? t229812 : Value(0.0); }); Value nose_93377 = t229811; 
(void)({ const Value t229813 = t_93375; set(self, NM(939), t229813, SITE(144949)); t229813; });
if (!truthy(get(self, NM(3158), SITE(144950)))) {
return undefined;
}
(void)(dt_93376 = Value(Jmin(num(dt_93376), 0.05)));
if (!less(dt_93376, Value(0.0), 1)) {
return undefined;
}
Value g_93378 = get(self, NM(3158), SITE(144951)); Value ps_93379 = get(self, NM(2408), SITE(144952)); double v_93380 = (num(({ const Value t229814 = get(t_93375, NM(1830), SITE(144953)); truthy(t229814) ? t229814 : Value(0.0); })) / 3.6);
if (truthy(get(g_93378, NM(769), SITE(144954)))) {
(void)({ const Value t229815 = self; const Value t229817 = get(t229815, NM(1003), SITE(144955)); const Value t229818 = add(t229817, Value(({ double t229821 = ({ Value t229820 = ({ const Value t229819[] = {Value(((v_93380 - 14.0) / 12.0))}; call(G.ease9_4208, undefined, t229819, uint32_t(1)); }); (num(t229820) - num(get(self, NM(1003), SITE(144956)))); }); (t229821 * Jmin(1.0, (num(dt_93376) * 3.0))); }))); set(t229815, NM(1003), t229818, SITE(144957)); t229818; });
}
double w_93381 = (num(({ const Value t229822 = get(t_93375, NM(2550), SITE(144958)); truthy(t229822) ? t229822 : Value(0.0); })) / 3.6); Value ph_93382 = ({ const Value t229823 = get(t_93375, NM(1756), SITE(144959)); truthy(t229823) ? t229823 : Value(0.0); });
(void)({ const double t229824 = v_93380; set(self, NM(167), Value(t229824), SITE(144960)); t229824; });
if ((!equal(get(self, NM(3418), SITE(144961)), null) && (less(nose_93377, Value((num(get(self, NM(3418), SITE(144962))) - 4.0)), 0) || (less(ph_93382, get(self, NM(3419), SITE(144963)), 0) && less(ph_93382, Value(2.0), 0))))) {
{
(void)({ const Value t229825 = nose_93377; set(self, NM(532), t229825, SITE(144964)); t229825; });
(void)({ const Value t229826 = self; invoke(t229826, NM(1638), SITE(144965), nullptr, uint32_t(0)); });
}
}
bool hurt_93383 = (((less(get(t_93375, NM(1840), SITE(144966)), Value(0.0), 2) || less(get(t_93375, NM(1847), SITE(144967)), Value(0.0), 2)) || less(get(t_93375, NM(2071), SITE(144968)), Value(0.0), 1)) || less(get(t_93375, NM(2378), SITE(144969)), Value(0.0), 2));
if (truthy(({ const Value t229829 = ({ const Value t229828 = ({ const Value t229827 = get(self, NM(3468), SITE(144970)); !truthy(t229827) ? t229827 : Value(!hurt_93383); }); !truthy(t229828) ? t229828 : Value((v_93380 < 1.0)); }); !truthy(t229829) ? t229829 : Value(!truthy(get(self, NM(1982), SITE(144971)))); }))) {
{
(void)({ const Value t229830 = nose_93377; set(self, NM(532), t229830, SITE(144972)); t229830; });
(void)({ const Value t229831 = self; invoke(t229831, NM(1638), SITE(144973), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t229832 = hurt_93383; set(self, NM(3468), Value(t229832), SITE(144974)); t229832; });
if (truthy(({ const Value t229834 = ({ const Value t229833 = get(self, NM(2071), SITE(144975)); !truthy(t229833) ? t229833 : Value(!less(get(t_93375, NM(2071), SITE(144976)), Value(0.0), 1)); }); !truthy(t229834) ? t229834 : Value(less(get(get(self, NM(2071), SITE(144977)), NM(122), SITE(144978)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229835 = null; set(self, NM(2071), t229835, SITE(144979)); t229835; });
(void)({ const Value t229836 = get(self, NM(988), SITE(144980)); ({ const Value t229837[] = {Value(0.0)}; invoke(t229836, NM(161), SITE(144981), t229837, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229839 = ({ const Value t229838 = get(self, NM(82), SITE(144982)); !truthy(t229838) ? t229838 : Value(less(get(t_93375, NM(1847), SITE(144983)), Value(0.0), 1)); }); !truthy(t229839) ? t229839 : Value(less(get(get(self, NM(82), SITE(144984)), NM(122), SITE(144985)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229840 = null; set(self, NM(82), t229840, SITE(144986)); t229840; });
(void)({ const Value t229841 = get(self, NM(988), SITE(144987)); ({ const Value t229842[] = {Value(0.0)}; invoke(t229841, NM(161), SITE(144988), t229842, uint32_t(1)); }); });
}
}
(void)({ const Value t229843 = nose_93377; set(self, NM(3418), t229843, SITE(144989)); t229843; });
(void)({ const Value t229844 = ph_93382; set(self, NM(3419), t229844, SITE(144990)); t229844; });
(void)({ const Value t229845 = nose_93377; set(self, NM(532), t229845, SITE(144991)); t229845; });
(void)({ const Value t229846 = self; const Value t229848 = get(t229846, NM(123), SITE(144992)); const Value t229849 = add(t229848, dt_93376); set(t229846, NM(123), t229849, SITE(144993)); t229849; });
Value R3_93384 = ({ const Value t229850 = get(self, NM(3447), SITE(144994)); truthy(t229850) ? t229850 : Value(0.0); });
(void)({ const Value t229851 = ps_93379; const Value t229853 = get(t229851, NM(544), SITE(144995)); const Value t229854 = add(t229853, Value(({ double t229856 = ({ Value t229855 = (equal(get(self, NM(1848), SITE(144996)), Value(1.0)) ? Value(v_93380) : add(Value(w_93381), R3_93384)); (num(t229855) * num(dt_93376)); }); (t229856 / num(get(g_93378, NM(126), SITE(144997)))); }))); set(t229851, NM(544), t229854, SITE(144998)); t229854; });
(void)({ const Value t229857 = ps_93379; const Value t229859 = get(t229857, NM(470), SITE(144999)); const Value t229860 = add(t229859, Value(({ double t229862 = ({ Value t229861 = (truthy(get(self, NM(1848), SITE(145000))) ? add(Value(w_93381), R3_93384) : Value(v_93380)); (num(t229861) * num(dt_93376)); }); (t229862 / num(get(g_93378, NM(3162), SITE(145001)))); }))); set(t229857, NM(470), t229860, SITE(145002)); t229860; });
if ((equal(get(self, NM(56), SITE(145003)), TX(8796)) && !truthy(get(self, NM(1982), SITE(145004))))) {
(void)({ const Value t229863 = ps_93379; const Value t229865 = get(t229863, NM(927), SITE(145005)); const Value t229866 = add(t229865, Value(({ double t229869 = (({ double t229868 = (num(({ const Value t229867 = get(t_93375, NM(0), SITE(145006)); truthy(t229867) ? t229867 : Value(0.0); })) * 0.45); (t229868 * G.TAU62_4201); }) / 60.0); (t229869 * num(dt_93376)); }))); set(t229863, NM(927), t229866, SITE(145007)); t229866; });
}
if (!truthy(get(self, NM(422), SITE(145008)))) {
{
Value c2_93385 = get(self, NM(1343), SITE(145009));
(void)({ const double t229870 = 1.0; set(c2_93385, NM(1340), Value(t229870), SITE(145010)); t229870; });
(void)({ const Value t229871 = nose_93377; set(c2_93385, NM(3415), t229871, SITE(145011)); t229871; });
(void)({ const double t229872 = 0.36; set(c2_93385, NM(53), Value(t229872), SITE(145012)); t229872; });
(void)({ const double t229873 = 0.0; set(c2_93385, NM(1001), Value(t229873), SITE(145013)); t229873; });
return undefined;
}
}
(void)({ const double t229875 = ({ double t229874 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(123), SITE(145014))) * 0.31)))); (t229874 + (0.2 * std::sin((num(get(self, NM(123), SITE(145015))) * 0.83)))); }); set(self, NM(273), Value(t229875), SITE(145016)); t229875; });
if (truthy(get(self, NM(1982), SITE(145017)))) {
(void)({ const Value t229876 = self; ({ const Value t229877[] = {dt_93376, t_93375}; invoke(t229876, NM(3469), SITE(145018), t229877, uint32_t(2)); }); });
} else {
(void)({ const double t229878 = 0.0; set(self, NM(237), Value(t229878), SITE(145019)); t229878; });
}
if (less(get(self, NM(422), SITE(145020)), Value(1.0), 1)) {
(void)({ const Value t229879 = get(self, NM(2319), SITE(145021)); ({ const Value t229880[] = {t_93375, dt_93376, add(Value(std::fabs(v_93380)), ({ const Value t229881 = get(self, NM(3470), SITE(145022)); truthy(t229881) ? t229881 : Value(0.0); }))}; invoke(t229879, NM(397), SITE(145023), t229880, uint32_t(3)); }); });
}
(void)({ const Value t229882 = self; ({ const Value t229883[] = {t_93375, dt_93376, Value(v_93380), Value(w_93381)}; invoke(t229882, NM(6), SITE(145024), t229883, uint32_t(4)); }); });
(void)({ const Value t229884 = self; ({ const Value t229885[] = {t_93375, dt_93376, Value(v_93380), Value(w_93381)}; invoke(t229884, NM(1696), SITE(145025), t229885, uint32_t(4)); }); });
(void)({ const Value t229886 = self; ({ const Value t229887[] = {t_93375, dt_93376, Value(v_93380)}; invoke(t229886, NM(2925), SITE(145026), t229887, uint32_t(3)); }); });
(void)({ const Value t229888 = self; ({ const Value t229889[] = {t_93375, dt_93376, Value(v_93380)}; invoke(t229888, NM(465), SITE(145027), t229889, uint32_t(3)); }); });
(void)({ const Value t229890 = self; ({ const Value t229891[] = {dt_93376}; invoke(t229890, NM(2504), SITE(145028), t229891, uint32_t(1)); }); });
(void)({ const Value t229892 = self; ({ const Value t229893[] = {t_93375, dt_93376, Value(v_93380)}; invoke(t229892, NM(893), SITE(145029), t229893, uint32_t(3)); }); });
(void)({ const Value t229894 = self; const Value t229896 = get(t229894, NM(3428), SITE(145030)); const Value t229897 = add(t229896, Value(({ double t229899 = ({ Value t229898 = get(self, NM(3427), SITE(145031)); (num(t229898) - num(get(self, NM(3428), SITE(145032)))); }); (t229899 * Jmin(1.0, (num(dt_93376) * 5.0))); }))); set(t229894, NM(3428), t229897, SITE(145033)); t229897; });
if (truthy(({ const Value t229900 = get(self, NM(1408), SITE(145034)); !truthy(t229900) ? t229900 : Value(less(get(self, NM(3428), SITE(145035)), Value(0.985), 1)); }))) {
{
Value was_93386 = get(self, NM(945), SITE(145036));
(void)({ const Value t229901 = self; const Value t229903 = get(t229901, NM(945), SITE(145037)); const Value t229904 = add(t229903, dt_93376); set(t229901, NM(945), t229904, SITE(145038)); t229904; });
if ((less(was_93386, Value(0.5), 0) && less(get(self, NM(945), SITE(145039)), Value(0.5), 3))) {
{
{ double n3_93387 = 0.0;
for (; (n3_93387 < 7.0); (n3_93387 = (n3_93387 + 1.0))) {
(void)({ const Value t229906 = self; ({ const Value t229907[] = {Value(5.0), Value(({ Value t229909 = ({ Value t229908 = get(self, NM(222), SITE(145040)); add(t229908, get(get(self, NM(851), SITE(145041)), NM(1828), SITE(145042))); }); (num(t229909) - (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t229906, NM(795), SITE(145043), t229907, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t229910 = self; const Value t229912 = get(t229910, NM(1279), SITE(145044)); const Value t229913 = add(t229912, Value(({ double t229915 = ({ Value t229914 = get(self, NM(3426), SITE(145045)); (num(t229914) - num(get(self, NM(1279), SITE(145046)))); }); (t229915 * Jmin(1.0, (num(dt_93376) * 4.0))); }))); set(t229910, NM(1279), t229913, SITE(145047)); t229913; });
(void)({ const double t229916 = 0.0; set(self, NM(2241), Value(t229916), SITE(145048)); t229916; });
{ Value i_93388 = lengthOf(get(self, NM(129), SITE(145049)), SITE(145050));
for (; truthy(({ const double t229918 = num(i_93388); i_93388 = Value((t229918 - 1.0)); t229918; })); ) {
{
Value a2_93389 = ({ Value t229919 = get(self, NM(129), SITE(145051)); element(t229919, i_93388); }); Value u_93390 = get(a2_93389, NM(122), SITE(145052));
(void)({ const Value t229920 = a2_93389; const Value t229922 = get(t229920, NM(1136), SITE(145053)); const Value t229923 = add(t229922, dt_93376); set(t229920, NM(1136), t229923, SITE(145054)); t229923; });
(void)({ const Value t229924 = a2_93389; ({ const Value t229925[] = {dt_93376}; invoke(t229924, NM(397), SITE(145055), t229925, uint32_t(1)); }); });
Value n3_93391 = ({ const Value t229926 = get(a2_93389, NM(221), SITE(145056)); !truthy(t229926) ? t229926 : get(get(a2_93389, NM(221), SITE(145057)), NM(115), SITE(145058)); });
if (equal(n3_93391, TX(766))) {
(void)({ const Value t229927 = self; ({ const Value t229928[] = {a2_93389, dt_93376}; invoke(t229927, NM(3471), SITE(145059), t229928, uint32_t(2)); }); });
}
if (((equal(n3_93391, TX(765)) && less(u_93390, Value(0.5), 2)) && less(get(a2_93389, NM(122), SITE(145060)), Value(0.5), 1))) {
{
(void)({ const Value t229929 = ps_93379; const Value t229931 = get(t229929, NM(3442), SITE(145061)); const Value t229932 = add(t229931, Value(0.22)); set(t229929, NM(3442), t229932, SITE(145062)); t229932; });
(void)({ const Value t229933 = ps_93379; const Value t229935 = get(t229933, NM(3441), SITE(145063)); const double t229936 = (num(t229935) - 0.15); set(t229933, NM(3441), Value(t229936), SITE(145064)); t229936; });
(void)({ const Value t229937 = self; ({ const Value t229938[] = {a2_93389}; invoke(t229937, NM(2271), SITE(145065), t229938, uint32_t(1)); }); });
}
}
if (truthy(get(a2_93389, NM(860), SITE(145066)))) {
(void)({ const Value t229939 = get(self, NM(129), SITE(145067)); ({ const Value t229940[] = {i_93388, Value(1.0)}; invoke(t229939, NM(318), SITE(145068), t229940, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_93382, Value(4.0), 3) || (((less(ph_93382, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(145069)))) && (v_93380 < 0.3)) && (((less(get(t_93375, NM(1840), SITE(145070)), Value(0.0), 2) || less(get(t_93375, NM(1847), SITE(145071)), Value(0.0), 2)) || less(get(t_93375, NM(2378), SITE(145072)), Value(0.0), 2)) || ((less(get(t_93375, NM(2071), SITE(145073)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(145074)))) && !less(({ const Value t229942 = ({ const Value t229941 = get(t_93375, NM(547), SITE(145075)); !t229941.none() ? t229941 : get(t_93375, NM(2646), SITE(145076)); }); !t229942.none() ? t229942 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1982), SITE(145077)))) && !truthy(get(self, NM(2340), SITE(145078)))) && !truthy(get(self, NM(1444), SITE(145079)))) && less(({ const Value t229943 = self; const Value t229945 = get(t229943, NM(3425), SITE(145080)); const Value t229946 = add(t229945, dt_93376); set(t229943, NM(3425), t229946, SITE(145081)); t229946; }), Value(0.7), 1))) {
{
(void)({ const bool t229947 = true; set(self, NM(2340), Value(t229947), SITE(145082)); t229947; });
(void)({ const Value t229948 = self; ({ const Value t229949[] = {t_93375}; invoke(t229948, NM(458), SITE(145083), t229949, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229954 = get(self, NM(2857), SITE(145084)); !truthy(t229954) ? t229954 : Value(less(({ const Value t229950 = get(self, NM(2857), SITE(145085)); const Value t229952 = get(t229950, NM(122), SITE(145086)); const Value t229953 = add(t229952, dt_93376); set(t229950, NM(122), t229953, SITE(145087)); t229953; }), Value(4.2), 1)); }))) {
(void)({ const Value t229955 = null; set(self, NM(2857), t229955, SITE(145088)); t229955; });
}
if (truthy(({ const Value t229964 = ({ const Value t229961 = ({ const Value t229960 = ({ const Value t229959 = ({ const Value t229958 = ({ const Value t229957 = ({ const Value t229956 = get(self, NM(1659), SITE(145089)); !truthy(t229956) ? t229956 : Value(!truthy(get(self, NM(1982), SITE(145090)))); }); !truthy(t229957) ? t229957 : Value(!truthy(get(self, NM(75), SITE(145091)))); }); !truthy(t229958) ? t229958 : Value(less(get(t_93375, NM(2071), SITE(145092)), Value(0.0), 1)); }); !truthy(t229959) ? t229959 : Value(less(get(t_93375, NM(1840), SITE(145093)), Value(0.0), 1)); }); !truthy(t229960) ? t229960 : Value(less(get(t_93375, NM(1847), SITE(145094)), Value(0.0), 1)); }); !truthy(t229961) ? t229961 : Value(less(get(t_93375, NM(2378), SITE(145095)), Value(0.0), 1)); }); !truthy(t229964) ? t229964 : Value(less(({ const Value t229963 = ({ const Value t229962 = get(t_93375, NM(547), SITE(145096)); !t229962.none() ? t229962 : get(t_93375, NM(2646), SITE(145097)); }); !t229963.none() ? t229963 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t229965 = 0.0; set(get(self, NM(129), SITE(145098)), NM(54), Value(t229965), SITE(145099)); t229965; });
(void)({ const Value t229966 = null; set(self, NM(1659), t229966, SITE(145100)); t229966; });
(void)({ const bool t229967 = true; set(ps_93379, NM(1102), Value(t229967), SITE(145101)); t229967; });
(void)({ const double t229969 = ({ const double t229968 = 0.0; set(self, NM(3428), Value(t229968), SITE(145102)); t229968; }); set(self, NM(3427), Value(t229969), SITE(145103)); t229969; });
(void)({ const bool t229970 = false; set(self, NM(2340), Value(t229970), SITE(145104)); t229970; });
(void)({ const double t229971 = 0.0; set(self, NM(3425), Value(t229971), SITE(145105)); t229971; });
}
}
if (truthy(({ const Value t229977 = ({ const Value t229973 = ({ const bool t229972 = less(get(self, NM(422), SITE(145106)), Value(1.0), 1); !t229972 ? Value(t229972) : get(self, NM(1659), SITE(145107)); }); !truthy(t229973) ? t229973 : Value(!truthy(get(self, NM(872), SITE(145108)))); }); !truthy(t229977) ? t229977 : ({ const Value t229976 = get(self, NM(2095), SITE(145109)); truthy(t229976) ? t229976 : ({ const Value t229974 = self; ({ const Value t229975[] = {t_93375}; invoke(t229974, NM(1721), SITE(145110), t229975, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t229978 = self; ({ const Value t229979[] = {dt_93376}; invoke(t229978, NM(3472), SITE(145111), t229979, uint32_t(1)); }); });
}
(void)({ const Value t229980 = self; ({ const Value t229981[] = {t_93375, dt_93376}; invoke(t229980, NM(687), SITE(145112), t229981, uint32_t(2)); }); });
return undefined;
}
// pen7 139882
Value w16049(const Call& c) { (void)c;   const Value k_93871 = c.fn->held_()[0]; const double more7_93905 = num(c.fn->held_()[1]); const Value x_93868 = c.fn->held_()[2]; const Value col_93906 = c.fn->held_()[3]; const Value at14_93895 = c.fn->held_()[4];  Value r_93908 = c[0]; Value l2_93909 = restArgs(c, 1); 
(void)({ const double t231448 = ((num(r_93908) * num(k_93871)) + more7_93905); set(x_93868, NM(162), Value(t231448), SITE(146470)); t231448; });
(void)({ const Value t231449 = col_93906; set(x_93868, NM(158), t231449, SITE(146471)); t231449; });
(void)({ const Value t231450 = x_93868; invoke(t231450, NM(159), SITE(146472), nullptr, uint32_t(0)); });
(void)({ const Value t231451 = l2_93909; ({ const Value t231452[] = {Value(function(w16050, "", 2, {x_93868, at14_93895}, 2))}; invoke(t231451, NM(21), SITE(146473), t231452, uint32_t(1)); }); });
(void)({ const Value t231453 = x_93868; invoke(t231453, NM(163), SITE(146474), nullptr, uint32_t(0)); });
return undefined;
}
// bits 140644
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94298 = c[0]; Value q2_94299 = c[1]; 
Value f3_94300 = get(self, NM(509), SITE(147462)); Value B12_94301 = ({ Value t232590; t232590 = ({ const Value t232591 = f3_94300; if (t232591.none()) goto L232589; get(t232591, NM(799), SITE(147463)); }); L232589: t232590; });
if (!truthy(B12_94301)) {
return undefined;
}
Value H6_94302 = ({ const Value t232593 = self; Value t232592 = get(t232593, NM(2880), SITE(147464)); if (!truthy(t232592)) { t232592 = ({ const Value t232594[] = {Value(1500.0)}; construct(G.Heap_3588, t232594, uint32_t(1)); }); set(t232593, NM(2880), t232592, SITE(147465)); } t232592; }); Value e_94303 = get(A3_94298, NM(805), SITE(147466));
(void)({ const double t232595 = 0.0; set(H6_94302, NM(115), Value(t232595), SITE(147467)); t232595; });
Value body3_94304 = get(self, NM(267), SITE(147468)); Value COL2_94305 = made(SHAPE(2220), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_94306 = 0.0;
for (; ({ double t232597 = i_94306; less(Value(t232597), lengthOf(B12_94301, SITE(147469)), 0); }); (void)(i_94306 = (i_94306 + 11.0))) {
if (less(element(B12_94301, (i_94306 + 9.0)), Value(0.0), 1)) {
{
double j_94307 = ((i_94306 / 11.0) * 3.0); Value ty_94308 = element(B12_94301, (i_94306 + 8.0)); Value o_94309 = ({ const Value t232598 = self; ({ const Value t232599[] = {A3_94298, q2_94299, element(B12_94301, i_94306), element(get(f3_94300, NM(623), SITE(147470)), j_94307), element(B12_94301, (i_94306 + 1.0))}; invoke(t232598, NM(53), SITE(147471), t232599, uint32_t(5)); }); }); double dx_94310 = ({ Value t232600 = element(o_94309, 0.0); (num(t232600) - num(element(e_94303, 0.0))); }); double dy_94311 = ({ Value t232601 = element(o_94309, 1.0); (num(t232601) - num(element(e_94303, 1.0))); }); double dz_94312 = ({ Value t232602 = element(o_94309, 2.0); (num(t232602) - num(element(e_94303, 2.0))); }); double d_94313 = ((dx_94310 * dx_94310) + (dz_94312 * dz_94312));
if (((d_94313 > 14400.0) || (d_94313 < 1.4))) {
continue;
}
Value a2_94314 = element(B12_94301, (i_94306 + 6.0)); Value b_94315 = element(B12_94301, (i_94306 + 7.0)); Value c2_94316 = ({ const Value t232603 = element(COL2_94305, ty_94308); truthy(t232603) ? t232603 : body3_94304; }); Value h4_94317 = get(({ const Value t232604 = get(A3_94298, NM(1433), SITE(147472)); ({ const Value t232605[] = {({ Value t232606 = get(q2_94299, NM(53), SITE(147473)); add(t232606, element(B12_94301, i_94306)); }), Value(object())}; invoke(t232604, NM(53), SITE(147474), t232605, uint32_t(2)); }); }), NM(95), SITE(147475)); Value y_94318 = add(h4_94317, ((equal(ty_94308, get(G.BIT_3475, NM(539), SITE(147480))) || equal(ty_94308, get(G.BIT_3475, NM(750), SITE(147481)))) ? Value(({ double t232608 = (0.25 * std::sin(num(element(get(f3_94300, NM(623), SITE(147476)), (j_94307 + 2.0))))); (t232608 + (equal(ty_94308, get(G.BIT_3475, NM(750), SITE(147478))) ? (0.6 * std::sin(num(({ double t232607 = (num(element(B12_94301, (i_94306 + 4.0))) * 0.35); add(Value(t232607), element(get(f3_94300, NM(623), SITE(147477)), (j_94307 + 2.0))); })))) : 0.0)); })) : element(get(f3_94300, NM(623), SITE(147479)), (j_94307 + 2.0)))); Value F6_94319 = listed({Value(std::sin(num(y_94318))), Value(0.0), Value((-std::cos(num(y_94318))))}); Value R3_94320 = listed({Value(std::cos(num(y_94318))), Value(0.0), Value(std::sin(num(y_94318)))});
Value st4_94321 = element(B12_94301, (i_94306 + 9.0)); bool lying5_94322 = less(st4_94321, Value(1.0), 1); bool disc_94323 = (((equal(ty_94308, get(G.BIT_3475, NM(539), SITE(147482))) || equal(ty_94308, get(G.BIT_3475, NM(750), SITE(147483)))) || equal(ty_94308, get(G.BIT_3475, NM(596), SITE(147484)))) || equal(ty_94308, get(G.BIT_3475, NM(35), SITE(147485))));

if (disc_94323) {
{
double wide4_94344 = ((equal(ty_94308, get(G.BIT_3475, NM(596), SITE(147487))) || equal(ty_94308, get(G.BIT_3475, NM(35), SITE(147488)))) ? 0.015 : (equal(ty_94308, get(G.BIT_3475, NM(539), SITE(147486))) ? 0.1 : 0.08)); double N8_94345 = 10.0; Value E12_94346 = F6_94319; Value E2_94347 = (lying5_94322 ? R3_94320 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_94348 = (lying5_94322 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_94320); Value rim4_94349 = (equal(ty_94308, get(G.BIT_3475, NM(539), SITE(147490))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_94308, get(G.BIT_3475, NM(750), SITE(147489))) ? null : c2_94316));
{ double n3_94350 = 0.0;
for (; (n3_94350 < N8_94345); (n3_94350 = (n3_94350 + 1.0))) {
{
double t0_94351 = ({ double t232611 = (-num(element(B12_94301, (i_94306 + 4.0)))); (t232611 + (({ double t232610 = n3_94350; (t232610 * G.TAU63_4285); }) / N8_94345)); }); double t1_94352 = (t0_94351 + (G.TAU63_4285 / N8_94345)); double c0_94353 = (std::cos(t0_94351) * num(a2_94314)); double s0_94354 = (std::sin(t0_94351) * num(a2_94314)); double c1_94355 = (std::cos(t1_94352) * num(a2_94314)); double s1_94356 = (std::sin(t1_94352) * num(a2_94314));
(void)({ const Value t232612 = H6_94302; ({ const Value t232613[] = {f16098(c0_94353, s0_94354, (-wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098(c1_94355, s1_94356, (-wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098(c1_94355, s1_94356, wide4_94344, E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098(c0_94353, s0_94354, wide4_94344, E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16099(c2_94316, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_94351))))))}; invoke(t232612, NM(1626), SITE(147491), t232613, uint32_t(5)); }); });
double m3_94357 = (equal(ty_94308, get(G.BIT_3475, NM(750), SITE(147493))) ? 0.58 : (equal(ty_94308, get(G.BIT_3475, NM(539), SITE(147492))) ? 0.66 : 0.02));
for (Walk t232614(listed({Value((-1.0)), Value(1.0)})); t232614.next();) { Value s2_94358 = t232614.now();
{
(void)({ const Value t232615 = H6_94302; ({ const Value t232616[] = {f16098(c0_94353, s0_94354, (num(s2_94358) * wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098(c1_94355, s1_94356, (num(s2_94358) * wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098((c1_94355 * m3_94357), (s1_94356 * m3_94357), (num(s2_94358) * wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098((c0_94353 * m3_94357), (s0_94354 * m3_94357), (num(s2_94358) * wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16099(c2_94316, Value(((equal(ty_94308, get(G.BIT_3475, NM(596), SITE(147494))) || equal(ty_94308, get(G.BIT_3475, NM(35), SITE(147495)))) ? (truthy(double(i32(n3_94350) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t232615, NM(1626), SITE(147496), t232616, uint32_t(5)); }); });
if (truthy(({ const Value t232617 = rim4_94349; !truthy(t232617) ? t232617 : Value(equal(ty_94308, get(G.BIT_3475, NM(539), SITE(147497)))); }))) {
(void)({ const Value t232618 = H6_94302; ({ const Value t232619[] = {f16098((c0_94353 * m3_94357), (s0_94354 * m3_94357), (num(s2_94358) * wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098((c1_94355 * m3_94357), (s1_94356 * m3_94357), (num(s2_94358) * wide4_94344), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098((c1_94355 * 0.05), (s1_94356 * 0.05), ((num(s2_94358) * wide4_94344) * 0.7), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16098((c0_94353 * 0.05), (s0_94354 * 0.05), ((num(s2_94358) * wide4_94344) * 0.7), E12_94346, E2_94347, E32_94348, dx_94310, dy_94311, dz_94312), f16099(rim4_94349, Value((truthy(double(i32(n3_94350) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t232618, NM(1626), SITE(147498), t232619, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_94326 = std::sin(num(element(B12_94301, (i_94306 + 4.0)))); double K_94327 = std::cos(num(element(B12_94301, (i_94306 + 4.0)))); Value E1_94328 = listed({Value((num(element(F6_94319, 0.0)) * K_94327)), Value(S37_94326), Value((num(element(F6_94319, 2.0)) * K_94327))}); Value E3_94329 = listed({Value(((-num(element(F6_94319, 0.0))) * S37_94326)), Value(K_94327), Value(((-num(element(F6_94319, 2.0))) * S37_94326))}); double across2_94330 = (equal(ty_94308, get(G.BIT_3475, NM(3161), SITE(147507))) ? (num(get(get(self, NM(128), SITE(147499)), NM(4), SITE(147500))) * 0.46) : (equal(ty_94308, get(G.BIT_3475, NM(581), SITE(147506))) ? 0.8 : ((((equal(ty_94308, get(G.BIT_3475, NM(715), SITE(147502))) || equal(ty_94308, get(G.BIT_3475, NM(3160), SITE(147503)))) || equal(ty_94308, get(G.BIT_3475, NM(3449), SITE(147504)))) || equal(ty_94308, get(G.BIT_3475, NM(1407), SITE(147505)))) ? (num(b_94315) * 0.7) : (equal(ty_94308, get(G.BIT_3475, NM(1169), SITE(147501))) ? 0.07 : (num(a2_94314) * 0.42))))); double L1_94331 = (equal(ty_94308, get(G.BIT_3475, NM(3161), SITE(147508))) ? 0.1 : (num(a2_94314) * 0.5)); double t_94332 = (equal(ty_94308, get(G.BIT_3475, NM(266), SITE(147510))) ? 0.003 : (equal(ty_94308, get(G.BIT_3475, NM(3156), SITE(147509))) ? 0.008 : Jmin(0.05, (num(b_94315) * 0.5)))); Value tone3_94333 = ({ const Value t232620[] = {Value((0.86 + (0.2 * num(element(E3_94329, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4282, undefined, t232620, uint32_t(3)); });
double skew_94334 = ((equal(ty_94308, get(G.BIT_3475, NM(3156), SITE(147511))) || equal(ty_94308, get(G.BIT_3475, NM(266), SITE(147512)))) ? 0.45 : 0.0);
(void)({ const Value t232621 = H6_94302; ({ const Value t232622[] = {f16098((-L1_94331), (-across2_94330), t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(L1_94331, ((-across2_94330) * (1.0 - skew_94334)), t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098((L1_94331 * (1.0 - skew_94334)), across2_94330, t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(((-L1_94331) * 0.8), (across2_94330 * 0.8), t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16099(c2_94316, tone3_94333)}; invoke(t232621, NM(1626), SITE(147513), t232622, uint32_t(5)); }); });
if (!equal(ty_94308, get(G.BIT_3475, NM(266), SITE(147514)))) {
{
(void)({ const Value t232623 = H6_94302; ({ const Value t232624[] = {f16098((-L1_94331), (-across2_94330), (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(L1_94331, ((-across2_94330) * (1.0 - skew_94334)), (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098((L1_94331 * (1.0 - skew_94334)), across2_94330, (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(((-L1_94331) * 0.8), (across2_94330 * 0.8), (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), ({ Value t232625 = (equal(ty_94308, get(G.BIT_3475, NM(3156), SITE(147515))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_94316); f16099(t232625, Value((num(tone3_94333) * 0.7))); })}; invoke(t232623, NM(1626), SITE(147516), t232624, uint32_t(5)); }); });
if ((t_94332 > 0.01)) {
{
(void)({ const Value t232626 = H6_94302; ({ const Value t232627[] = {f16098((-L1_94331), (-across2_94330), (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098((-L1_94331), (-across2_94330), t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(((-L1_94331) * 0.8), (across2_94330 * 0.8), t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(((-L1_94331) * 0.8), (across2_94330 * 0.8), (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16099(c2_94316, Value(0.8))}; invoke(t232626, NM(1626), SITE(147517), t232627, uint32_t(5)); }); });
(void)({ const Value t232628 = H6_94302; ({ const Value t232629[] = {f16098(L1_94331, ((-across2_94330) * (1.0 - skew_94334)), (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098(L1_94331, ((-across2_94330) * (1.0 - skew_94334)), t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098((L1_94331 * (1.0 - skew_94334)), across2_94330, t_94332, E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16098((L1_94331 * (1.0 - skew_94334)), across2_94330, (-t_94332), E1_94328, R3_94320, E3_94329, dx_94310, dy_94311, dz_94312), f16099(c2_94316, Value(0.7))}; invoke(t232628, NM(1626), SITE(147518), t232629, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_94302, NM(115), SITE(147519)))) {
return undefined;
}
(void)({ const Value t232630 = get(A3_94298, NM(312), SITE(147520)); ({ const Value t232631[] = {TX(1763)}; invoke(t232630, NM(599), SITE(147521), t232631, uint32_t(1)); }); });
(void)({ const Value t232632 = get(A3_94298, NM(312), SITE(147522)); ({ const Value t232633[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232632, NM(179), SITE(147523), t232633, uint32_t(2)); }); });
(void)({ const Value t232634 = get(A3_94298, NM(312), SITE(147524)); ({ const Value t232635[] = {TX(2490), Value(1.0)}; invoke(t232634, NM(179), SITE(147525), t232635, uint32_t(2)); }); });
(void)({ const Value t232636 = get(A3_94298, NM(312), SITE(147526)); ({ const Value t232637[] = {TX(1763), get(H6_94302, NM(181), SITE(147527)), Value((num(get(H6_94302, NM(115), SITE(147528))) * 6.0))}; invoke(t232636, NM(790), SITE(147529), t232637, uint32_t(3)); }); });
return undefined;
}
// speaks 141202
Value w16153(const Call& c) { (void)c;      
Value c2_94631 = ({ const Value t233349 = global(NM(5), SITE(148232)); ({ const Value t233350[] = {TX(13782)}; invoke(t233349, NM(2369), SITE(148233), t233350, uint32_t(1)); }); });
return Value((!truthy(get(c2_94631, NM(952), SITE(148234))) && !!truthy(get(c2_94631, NM(2317), SITE(148235)))));
}
// inPlay 141915
Value w16202(const Call& c) { (void)c;     Value cars6_94917 = c[0]; 
return ({ const Value t234395 = ({ Arr* t234394 = array(1); spread(t234394, cars6_94917); Value{t234394}; }); ({ const Value t234396[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t234395, NM(52), SITE(149270), t234396, uint32_t(1)); }); });
}
// clean2 142034
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value v_94969 = c[0]; 
return ({ const Value t234562 = ({ const Value t234560 = ({ const Value t234559 = ({ const Value t234557 = ({ const Value t234555 = Value(toStr(({ const Value t234554 = v_94969; !t234554.none() ? t234554 : TX(2); }))); ({ const Value t234556[] = {regex(TX(13829), "g"), TX(197)}; invoke(t234555, NM(1537), SITE(149404), t234556, uint32_t(2)); }); }); ({ const Value t234558[] = {regex(TX(1388), "g"), TX(197)}; invoke(t234557, NM(1537), SITE(149405), t234558, uint32_t(2)); }); }); invoke(t234559, NM(1056), SITE(149406), nullptr, uint32_t(0)); }); ({ const Value t234561[] = {Value(0.0), Value(G.LONG7_4342)}; invoke(t234560, NM(211), SITE(149407), t234561, uint32_t(2)); }); }); invoke(t234562, NM(1056), SITE(149408), nullptr, uint32_t(0)); });
}
// function 143826
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value e_95599 = c[0]; 
return Value((({ Value t237365 = ({ Value t237362 = ({ const Value t237359 = e_95599; ({ const Value t237360[] = {TX(8154)}; invoke(t237359, NM(53), SITE(151838), t237360, uint32_t(1)); }); }); add(t237362, Value((0.5 * num(({ const Value t237361[] = {e_95599, TX(1985), TX(8206)}; call(G.at12_4391, undefined, t237361, uint32_t(3)); }))))); }); (num(t237365) * num(({ const Value t237363 = e_95599; ({ const Value t237364[] = {Value((-4.0)), Value(1.0)}; invoke(t237363, NM(377), SITE(151839), t237364, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143892
Value w16580(const Call& c) { Globals& G = *now_; (void)c;     Value e_95661 = c[0]; 
return Value((({ Value t237874 = ({ const Value t237869 = ({ const Value t237862 = e_95661; ({ const Value t237863[] = {TX(14059), Value(800.0)}; invoke(t237862, NM(2193), SITE(152054), t237863, uint32_t(2)); }); }); truthy(t237869) ? t237869 : Value((0.5 * num(({ const Value t237868 = ({ const Value t237864 = e_95661; ({ const Value t237865[] = {TX(7590), Value(800.0)}; invoke(t237864, NM(2193), SITE(152055), t237865, uint32_t(2)); }); }); truthy(t237868) ? t237868 : ({ const Value t237866 = e_95661; ({ const Value t237867[] = {TX(1014), Value(800.0)}; invoke(t237866, NM(2193), SITE(152056), t237867, uint32_t(2)); }); }); })))); }); (num(t237874) * num(({ Value t237873 = get(e_95661, NM(263), SITE(152057)); add(t237873, (equal(get(e_95661, NM(78), SITE(152060)), TX(653)) ? ({ Value t237872 = get(e_95661, NM(3664), SITE(152058)); add(t237872, Value(({ double t237871 = (0.7 * num(get(e_95661, NM(326), SITE(152059)))); (t237871 * num(({ const Value t237870[] = {e_95661, Value(18.0), Value(21.5)}; call(G.hours_4392, undefined, t237870, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 143893
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value e_95662 = c[0]; 
return Value((({ double t237887 = ({ Value t237885 = ({ Value t237881 = ({ const Value t237875[] = {e_95662, TX(1906), TX(52), TX(8428), TX(14014)}; call(G.at12_4391, undefined, t237875, uint32_t(5)); }); add(t237881, ({ const Value t237880 = ({ const Value t237876 = e_95662; ({ const Value t237877[] = {TX(7590), Value(700.0)}; invoke(t237876, NM(2193), SITE(152061), t237877, uint32_t(2)); }); }); truthy(t237880) ? t237880 : ({ const Value t237878 = e_95662; ({ const Value t237879[] = {TX(1014), Value(700.0)}; invoke(t237878, NM(2193), SITE(152062), t237879, uint32_t(2)); }); }); })); }); (num(t237885) * num(({ Value t237884 = ({ const Value t237882[] = {e_95662, Value(4.8), Value(8.2)}; call(G.hours_4392, undefined, t237882, uint32_t(3)); }); add(t237884, ({ const Value t237883[] = {e_95662, Value(19.0), Value(22.0)}; call(G.hours_4392, undefined, t237883, uint32_t(3)); })); }))); }); (t237887 * num(({ const Value t237886[] = {get(e_95662, NM(104), SITE(152063)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t237886, uint32_t(3)); }))); }) * 0.6));
}
// function 143905
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value e_95673 = c[0]; 
return Value(({ double t237965 = ({ Value t237962 = ({ const Value t237959 = e_95673; ({ const Value t237960[] = {TX(182), TX(3334)}; invoke(t237959, NM(53), SITE(152102), t237960, uint32_t(2)); }); }); (num(t237962) * num(({ const Value t237961[] = {e_95673, Value(18.6), Value(21.0)}; call(G.hours_4392, undefined, t237961, uint32_t(3)); }))); }); (t237965 * num(({ const Value t237963 = e_95673; ({ const Value t237964[] = {Value(186.0), Value(236.0)}; invoke(t237963, NM(395), SITE(152103), t237964, uint32_t(2)); }); }))); }));
}
// function 143918
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value e_95683 = c[0]; 
return Value(({ double t237989 = ({ double t237986 = ({ double t237983 = ({ Value t237981 = ({ const Value t237977 = e_95683; ({ const Value t237978[] = {Value(186.0), Value(276.0)}; invoke(t237977, NM(395), SITE(152121), t237978, uint32_t(2)); }); }); (num(t237981) * num(({ const Value t237979 = e_95683; ({ const Value t237980[] = {Value(14.0), Value(28.0)}; invoke(t237979, NM(377), SITE(152122), t237980, uint32_t(2)); }); }))); }); (t237983 * num(({ const Value t237982[] = {get(e_95683, NM(104), SITE(152123)), Value(17.0), Value(22.0)}; call(G.up3_4389, undefined, t237982, uint32_t(3)); }))); }); (t237986 * num(({ const Value t237984 = e_95683; ({ const Value t237985[] = {TX(205), TX(14005), TX(14001), TX(1799)}; invoke(t237984, NM(53), SITE(152124), t237985, uint32_t(4)); }); }))); }); (t237989 * (0.4 + (0.6 * num(({ const Value t237987 = e_95683; ({ const Value t237988[] = {Value(37.0)}; invoke(t237987, NM(70), SITE(152125), t237988, uint32_t(1)); }); }))))); }));
}
// dry5 143928
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value e_95698 = c[0]; 
return Value((1.0 - num(({ const Value t238077[] = {Value((num(get(e_95698, NM(103), SITE(152168))) * 4.0))}; call(G.lim3_4388, undefined, t238077, uint32_t(1)); }))));
}
// function 144146
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value e_95859 = c[0]; 
return Value(({ double t239020 = ({ double t239017 = ({ Value t239014 = ({ const Value t239011 = e_95859; ({ const Value t239012[] = {Value(150.0), Value(262.0)}; invoke(t239011, NM(395), SITE(152666), t239012, uint32_t(2)); }); }); (num(t239014) * num(({ const Value t239013[] = {get(e_95859, NM(104), SITE(152667)), Value(26.0), Value(32.0)}; call(G.up4_4411, undefined, t239013, uint32_t(3)); }))); }); (t239017 * num(({ const Value t239015 = e_95859; ({ const Value t239016[] = {Value(12.0), Value(25.0)}; invoke(t239015, NM(377), SITE(152668), t239016, uint32_t(2)); }); }))); }); (t239020 * num(({ const Value t239018 = e_95859; ({ const Value t239019[] = {TX(14008), TX(191)}; invoke(t239018, NM(53), SITE(152669), t239019, uint32_t(2)); }); }))); }));
}
// function 144147
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value e_95862 = c[0]; 
return Value(({ double t239045 = ({ Value t239042 = ({ Value t239040 = get(e_95862, NM(326), SITE(152679)); add(t239040, Value((0.6 * num(get(e_95862, NM(3664), SITE(152680)))))); }); (num(t239042) * num(({ const Value t239041[] = {get(e_95862, NM(104), SITE(152681)), Value(11.0), Value(17.0)}; call(G.up4_4411, undefined, t239041, uint32_t(3)); }))); }); (t239045 * num(({ const Value t239043 = e_95862; ({ const Value t239044[] = {TX(88), TX(1903), TX(1799), TX(182), TX(52), TX(7993)}; invoke(t239043, NM(53), SITE(152682), t239044, uint32_t(6)); }); }))); }));
}
// drone 144676
Value w16857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96138 = c[0]; Value k_96139 = c[1]; Value x_96140 = c[2]; Value z_96141 = c[3]; Value L3_96142 = c[4]; Value t240112 = c[5]; if (t240112.undef()) t240112 = Value(1.0); Value on13_96143 = t240112; Value t240113 = c[6]; if (t240113.undef()) t240113 = Value(object()); Value more7_96144 = t240113; 
Value T4_96145 = (equal(k_96139, TX(3782)) ? listed({TX(3782)}) : ({ const Value t240114 = self; ({ const Value t240115[] = {k_96139}; invoke(t240114, NM(3692), SITE(153630), t240115, uint32_t(1)); }); }));
if ((less(on13_96143, Value(0.02), 2) || !truthy(lengthOf(T4_96145, SITE(153631))))) {
return ({ ({ const Value t240116 = get(self, NM(3667), SITE(153632)); ({ const Value t240117[] = {id_96138}; invoke(t240116, NM(496), SITE(153633), t240117, uint32_t(1)); }); }); undefined; });
}
double spl_96146 = ({ Value t240122 = ({ const Value t240118 = get(more7_96144, NM(13), SITE(153634)); !t240118.none() ? t240118 : Value(99.0); }); Jmin(num(t240122), num(add(({ const Value t240119 = self; ({ const Value t240120[] = {L3_96142, x_96140, z_96141, ({ const Value t240121 = get(more7_96144, NM(182), SITE(153635)); truthy(t240121) ? t240121 : Value(6.0); })}; invoke(t240119, NM(3691), SITE(153636), t240120, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_96143))))))); });
if ((spl_96146 < 17.0)) {
return ({ ({ const Value t240123 = get(self, NM(3667), SITE(153637)); ({ const Value t240124[] = {id_96138}; invoke(t240123, NM(496), SITE(153638), t240124, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t240125 = get(self, NM(1125), SITE(153639)); ({ const Value t240126[] = {id_96138}; invoke(t240125, NM(232), SITE(153640), t240126, uint32_t(1)); }); });
Value d_96147 = ({ const Value t240127 = get(self, NM(3667), SITE(153641)); ({ const Value t240128[] = {id_96138}; invoke(t240127, NM(176), SITE(153642), t240128, uint32_t(1)); }); });
if (truthy(d_96147)) {
(void)({ const Value t240129 = global(NM(50), SITE(153643)); ({ const Value t240130[] = {d_96147, made(SHAPE(2306), {x_96140, z_96141, Value(spl_96146), ({ const Value t240131 = get(more7_96144, NM(2648), SITE(153644)); truthy(t240131) ? t240131 : Value(0.0); }), ({ const Value t240132 = get(more7_96144, NM(299), SITE(153645)); truthy(t240132) ? t240132 : Value(0.0); })})}; invoke(t240129, NM(427), SITE(153646), t240130, uint32_t(2)); }); });
} else {
(void)({ const Value t240133 = get(self, NM(3667), SITE(153647)); ({ const Value t240134[] = {id_96138, made(SHAPE(2307), {id_96138, element(T4_96145, ({ double t240137 = double(i32(({ Value t240136 = ({ const Value t240135[] = {Value(double(i32(Jround(num(x_96140))) & i32(65535.0))), Value(48.0)}; call(G.hash_226, undefined, t240135, uint32_t(2)); }); (num(t240136) * num(lengthOf(T4_96145, SITE(153648)))); })) | i32(0.0)); Jmod(t240137, num(lengthOf(T4_96145, SITE(153649)))); })), x_96140, z_96141, ({ const Value t240138 = get(more7_96144, NM(182), SITE(153650)); truthy(t240138) ? t240138 : Value(6.0); }), Value(spl_96146), ({ const Value t240139 = get(more7_96144, NM(2648), SITE(153651)); truthy(t240139) ? t240139 : Value(0.0); }), ({ const Value t240140 = get(more7_96144, NM(299), SITE(153652)); truthy(t240140) ? t240140 : Value(0.0); }), ({ const Value t240141 = get(more7_96144, NM(1590), SITE(153653)); truthy(t240141) ? t240141 : Value(1.0); }), ({ const Value t240142 = get(more7_96144, NM(284), SITE(153654)); truthy(t240142) ? t240142 : Value(0.0); })})}; invoke(t240133, NM(179), SITE(153655), t240134, uint32_t(2)); }); });
}
return undefined;
}
// function 144971
Value w16888(const Call& c) { (void)c;     Value v_96265 = c[0]; 
return Value((less(get(v_96265, NM(56), SITE(154112)), Value(10.0), 3) && less(get(v_96265, NM(56), SITE(154113)), Value(13.0), 2)));
}
// mix15 145946
Value w16986(const Call& c) { (void)c;     Value l_96696 = c[0]; Value rnd5_96697 = c[1]; 
(void)(l_96696 = ({ Arr* t242108 = array(1); spread(t242108, l_96696); Value{t242108}; }));
{ Value i_96698 = lengthOf(l_96696, SITE(155571));
for (; less(i_96698, Value(1.0), 1); ) {
{
double j_96699 = double(i32(({ Value t242111 = call(rnd5_96697, undefined, nullptr, uint32_t(0)); (num(t242111) * ({ const double t242110 = num(i_96698); i_96698 = Value((t242110 - 1.0)); t242110; })); })) | i32(0.0));
(void)({ const Value t242112 = listed({element(l_96696, j_96699), ({ Value t242117 = l_96696; element(t242117, i_96698); })}); const Value t242113 = listOf(t242112); ({ Value t242115 = l_96696; ({ const Value t242114 = element(t242113, 0.0); put(t242115, i_96698, t242114); t242114; }); }); ({ const Value t242116 = element(t242113, 1.0); put(l_96696, Value(j_96699), t242116); t242116; }); t242112; });
}
} }
return l_96696;
}
// idle 146521
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_97028 = restArgs(c, 0); 
if (truthy(({ const Value t243103 = ({ const bool t243096 = (!truthy(get(self, NM(1879), SITE(156360))) || !truthy(get(get(self, NM(179), SITE(156361)), NM(2286), SITE(156362)))); t243096 ? Value(t243096) : ({ const Value t243095 = self; invoke(t243095, NM(923), SITE(156363), nullptr, uint32_t(0)); }); }); truthy(t243103) ? t243103 : Value(({ double t243102 = ({ Value t243098 = ({ const Value t243097 = global(NM(1028), SITE(156364)); invoke(t243097, NM(939), SITE(156365), nullptr, uint32_t(0)); }); (num(t243098) - num(get(self, NM(2103), SITE(156366)))); }); (t243102 < ({ double t243101 = (num(({ Value t243099 = G.IDLE2_4455; element(t243099, get(get(self, NM(179), SITE(156367)), NM(2286), SITE(156368))); })) * 1000.0); (t243101 * (0.7 + (num(({ const Value t243100 = self; invoke(t243100, NM(1269), SITE(156369), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t243108 = ({ const Value t243104 = groups_97028; ({ const Value t243105[] = {TX(60)}; invoke(t243104, NM(277), SITE(156370), t243105, uint32_t(1)); }); }); !truthy(t243108) ? t243108 : ({ const Value t243106 = self; ({ const Value t243107[] = {TX(60), Value(0.3)}; invoke(t243106, NM(3761), SITE(156371), t243107, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t243113 = ({ Value t243110; t243110 = get(({ const Value t243111 = get(self, NM(633), SITE(156372)); if (t243111.none()) goto L243109; get(t243111, NM(2206), SITE(156373)); }), NM(2068), SITE(156374)); L243109: t243110; }); !truthy(t243113) ? t243113 : Value(less(({ const Value t243112 = self; invoke(t243112, NM(1269), SITE(156375), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_97030 = ({ const Value t243114 = self; ({ const Value t243115[] = {TX(14136)}; invoke(t243114, NM(3261), SITE(156376), t243115, uint32_t(1)); }); });
if (truthy(c2_97030)) {
{
(void)({ const Value t243116 = self; ({ const Value t243117[] = {listed({c2_97030}), Value(false), get(get(self, NM(633), SITE(156377)), NM(49), SITE(156378))}; invoke(t243116, NM(890), SITE(156379), t243117, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_97029 = ({ const Value t243118 = groups_97028; ({ const Value t243119[] = {Value(function(w17109, "", 1, {self}, 2))}; invoke(t243118, NM(52), SITE(156380), t243119, uint32_t(1)); }); });
if (truthy(lengthOf(g_97029, SITE(156381)))) {
{
Value n3_97032 = ({ const Value t243120 = g_97029; ({ const Value t243121[] = {Value(function(w17110, "", 1, {self}, 2))}; invoke(t243120, NM(16), SITE(156382), t243121, uint32_t(1)); }); });
double r_97033 = ({ Value t243125 = ({ const Value t243122 = self; invoke(t243122, NM(1269), SITE(156383), nullptr, uint32_t(0)); }); (num(t243125) * num(({ const Value t243123 = n3_97032; ({ const Value t243124[] = {Value(function(w17113, "", 2, {}, 2)), Value(0.0)}; invoke(t243123, NM(498), SITE(156384), t243124, uint32_t(2)); }); }))); }); double j_97034 = 0.0;
while ((({ double t243126 = j_97034; (t243126 < (num(lengthOf(g_97029, SITE(156385))) - 1.0)); }) && ((r_97033 = ({ double t243127 = r_97033; (t243127 - num(element(n3_97032, j_97034))); })) > 0.0))) {
(j_97034 = (j_97034 + 1.0));
}
Value k_97035 = element(g_97029, j_97034); Value who4_97036 = ({ const Value t243128 = self; ({ const Value t243129[] = {k_97035}; invoke(t243128, NM(3760), SITE(156386), t243129, uint32_t(1)); }); }); Value c2_97037 = ({ const Value t243130 = self; ({ const Value t243131[] = {who4_97036, k_97035}; invoke(t243130, NM(919), SITE(156387), t243131, uint32_t(2)); }); });
if (truthy(c2_97037)) {
(void)({ const Value t243132 = self; ({ const Value t243133[] = {listed({c2_97037}), Value(false), who4_97036}; invoke(t243132, NM(890), SITE(156388), t243133, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t243135 = ({ const Value t243134 = global(NM(1028), SITE(156389)); invoke(t243134, NM(939), SITE(156390), nullptr, uint32_t(0)); }); set(self, NM(2103), t243135, SITE(156391)); t243135; });
}
return undefined;
}
// function 147238
Value w17168(const Call& c) { (void)c;     Value q2_97340 = c[0]; 
return Value(less(element(q2_97340, 0.0), Value(300.0), 1));
}
// wires 147942
Value w17221(const Call& c) { (void)c;      
return null;
}
// Y 148450
Value f17290(Value o_98075, Value at14_98064, Value y02_98054, Value y12_98055) { Globals& G = *now_; 
return (less(o_98075, Value((-3.7)), 0) ? ({ const Value t246030[] = {({ Value t246032 = element(at14_98064, 0.0); add(t246032, Value((({ Value t246031 = add(o_98075, Value(3.7)); (num(t246031) * (num(element(at14_98064, 0.0)) - num(y02_98054))); }) / 3.25))); }), y02_98054, y12_98055}; call(G.clamp4_222, undefined, t246030, uint32_t(3)); }) : ({ const Value t246033[] = {({ Value t246035 = element(at14_98064, 1.0); add(t246035, Value(((num(o_98075) * ({ Value t246034 = element(at14_98064, 1.0); (num(t246034) - num(element(at14_98064, 0.0))); })) / 3.7))); }), y02_98054, y12_98055}; call(G.clamp4_222, undefined, t246033, uint32_t(3)); }));
}
// then 151562
Value w17562(const Call& c) { (void)c;     Value x_99125 = c[0]; Value k_99126 = c[1]; 
return (equal(k_99126, TX(9)) ? listed({listed({TX(1392), TX(14375)}), listed({TX(2), TX(14376)})}) : listed({listed({TX(1392), TX(14375)}), listed({TX(2), TX(14377)})}));
}
// ask 151945
Value w17678(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13978), TX(14843), TX(14844)}), listed({TX(60), TX(14845), TX(14846)})})});
}
// only 151976
Value w17691(const Call& c) { Globals& G = *now_; (void)c;     Value x_99242 = c[0]; 
return Value(!truthy(({ const Value t249436[] = {x_99242}; call(G.know_4582, undefined, t249436, uint32_t(1)); })));
}
// act 152187
Value w17744(const Call& c) { (void)c;     Value x_99295 = c[0]; Value k_99296 = c[1]; Value D9_99297 = c[2]; 
(void)({ const Value t249480 = TX(2397); set(get(get(x_99295, NM(77), SITE(162616)), NM(1984), SITE(162617)), NM(75), t249480, SITE(162618)); t249480; });
(void)({ const double t249481 = 1.0; set(get(x_99295, NM(181), SITE(162619)), NM(2002), Value(t249481), SITE(162620)); t249481; });
(void)({ const Value t249482 = D9_99297; ({ const Value t249483[] = {get(x_99295, NM(77), SITE(162621))}; invoke(t249482, NM(2504), SITE(162622), t249483, uint32_t(1)); }); });
return undefined;
}
// total 153121
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value l_99608 = c[0]; 
return ({ const Value t249908[] = {({ const Value t249914 = ({ const Value t249912 = ({ const Value t249910 = ({ Arr* t249909 = array(1); spread(t249909, l_99608); Value{t249909}; }); ({ const Value t249911[] = {Value(function(w17944, "", 1, {}, 2))}; invoke(t249910, NM(52), SITE(163025), t249911, uint32_t(1)); }); }); ({ const Value t249913[] = {Value(function(w17945, "", 2, {}, 2))}; invoke(t249912, NM(67), SITE(163026), t249913, uint32_t(1)); }); }); ({ const Value t249915[] = {Value(0.0), Value(8.0)}; invoke(t249914, NM(211), SITE(163027), t249915, uint32_t(2)); }); })}; call(G.sum3_4603, undefined, t249908, uint32_t(1)); });
}
// title 153609
Value w18052(const Call& c) { (void)c;      
return TX(15406);
}
// function 153616
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99757 = c.fn->held_()[0];  Value c2_99758 = c[0]; 
return ({ const Value t250205 = ({ const Value t250202[] = {s2_99757, c2_99758}; call(G.fit_4783, undefined, t250202, uint32_t(2)); }); !truthy(t250205) ? t250205 : ({ const Value t250203 = get(c2_99758, NM(1912), SITE(163254)); ({ const Value t250204[] = {Value(function(w18078, "", 1, {}, 2))}; invoke(t250203, NM(55), SITE(163255), t250204, uint32_t(1)); }); }); });
}
// weekText 154549
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100087 = c[0]; 
return ({ const Value t251469 = ({ const Value t251468[] = {s2_100087}; call(G.weekSum_4803, undefined, t251468, uint32_t(1)); }); ({ const Value t251470[] = {Value(function(w18210, "", 1, {s2_100087}, 2))}; invoke(t251469, NM(16), SITE(164217), t251470, uint32_t(1)); }); });
}
// refsOf 155604
Value w18266(const Call& c) { (void)c;     Value s2_100207 = c[0]; 
return ({ Arr* t251712 = array(3); spread(t251712, (truthy(get(s2_100207, NM(2027), SITE(164439))) ? listed({TX(3290)}) : Value(array()))); spread(t251712, ({ const Value t251713 = get(s2_100207, NM(1391), SITE(164440)); ({ const Value t251714[] = {Value(function(w18267, "", 1, {}, 2))}; invoke(t251713, NM(16), SITE(164441), t251714, uint32_t(1)); }); })); spread(t251712, ({ const Value t251715 = get(s2_100207, NM(2033), SITE(164442)); ({ const Value t251716[] = {Value(function(w18268, "", 2, {}, 2))}; invoke(t251715, NM(16), SITE(164443), t251716, uint32_t(1)); }); })); Value{t251712}; });
}
// function 155778
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     const Value t252435 = listOf(c[0]); Value n3_100355 = element(t252435, 0.0); Value v_100356 = element(t252435, 1.0); 
return listed({({ const Value t252436[] = {n3_100355}; call(G.cap3_4678, undefined, t252436, uint32_t(1)); }), ({ const Value t252437[] = {v_100356}; call(G.money_4604, undefined, t252437, uint32_t(1)); })});
}
// still 156287
Value w18499(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6839;
}
// function 157320
Value w18584(const Call& c) { (void)c;   const Value c2_100933 = c.fn->held_()[0];  Value p_100934 = c[0]; 
(void)({ const Value t254285 = p_100934; ({ const Value t254286[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_100933, NM(77), SITE(167220)), NM(2332), SITE(167221)), Value(false)) ? TX(16241) : TX(16242)), Value(0.0)}; invoke(t254285, NM(126), SITE(167222), t254286, uint32_t(6)); }); });
(void)({ const Value t254287 = p_100934; ({ const Value t254288[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100933, NM(122), SITE(167223))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100933, NM(122), SITE(167224))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3909), Value(0.006)}; invoke(t254287, NM(183), SITE(167225), t254288, uint32_t(3)); }); });
if (!equal(get(get(c2_100933, NM(77), SITE(167226)), NM(2332), SITE(167227)), Value(false))) {
{
double f3_100935 = Jmod((num(get(c2_100933, NM(122), SITE(167228))) * 0.7), 1.0);
(void)({ const Value t254289 = p_100934; ({ const Value t254290[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_100935 * 0.1))), Value(0.5), Value(1.3), glue({TX(16243), Value((0.5 * (1.0 - f3_100935))), TX(21)}), Value(0.008)}; invoke(t254289, NM(175), SITE(167229), t254290, uint32_t(7)); }); });
}
}
return undefined;
}
// drawing 157392
Value w18602(const Call& c) { (void)c;     Value p_100970 = c[0]; Value t254374 = c[1]; if (t254374.undef()) t254374 = Value(0.0); Value askew_100971 = t254374; 
return ({ const Value t254375 = p_100970; ({ const Value t254376[] = {Value(0.21), Value(0.3), Value(function(w18603, "", 1, {}, 2)), askew_100971}; invoke(t254375, NM(431), SITE(167346), t254376, uint32_t(4)); }); });
}
// STORIES 157503
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5009;
}
// cat 157506
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4977;
}
// star 157519
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4973;
}
// function 158619
Value w18790(const Call& c) { (void)c;   const double u_101399 = num(c.fn->held_()[0]);  Value p3_101402 = c[0]; 
(void)({ const Value t255410 = p3_101402; ({ const Value t255411[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_101399)), TX(16279)}; invoke(t255410, NM(126), SITE(168066), t255411, uint32_t(5)); }); });
{ double n3_101403 = 0.0;
for (; (n3_101403 < 4.0); (n3_101403 = (n3_101403 + 1.0))) {
(void)({ const Value t255413 = p3_101402; ({ const Value t255414[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_101403 * 0.022) * u_101399)))}), listed({Value(0.055), Value((0.015 + ((n3_101403 * 0.022) * u_101399)))})}), TX(1661), Value(0.006)}; invoke(t255413, NM(183), SITE(168067), t255414, uint32_t(3)); }); });
} }
return undefined;
}
// function 158703
Value w18818(const Call& c) { (void)c;     Value c2_101462 = c[0]; 
return Value(!less(get(c2_101462, NM(488), SITE(168209)), Value(0.0), 1));
}
// function 159140
Value w18879(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101495 = c.fn->held_()[0];  Value p_101496 = c[0]; 
Value s2_101497 = get(c2_101495, NM(77), SITE(168275)); Value d_101498 = ({ const Value t255683[] = {({ const Value t255684 = get(s2_101497, NM(102), SITE(168276)); !t255684.none() ? t255684 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255683, uint32_t(1)); }); Value lit6_101499 = ({ const bool t255685 = less(d_101498, Value(0.5), 0); t255685 ? Value(t255685) : get(s2_101497, NM(488), SITE(168277)); }); double j_101500 = (truthy(get(s2_101497, NM(111), SITE(168279))) ? (std::sin((num(get(c2_101495, NM(122), SITE(168278))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t255686 = p_101496; ({ const Value t255687[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_101499) ? TX(16391) : TX(16392))}; invoke(t255686, NM(126), SITE(168280), t255687, uint32_t(5)); }); });
(void)({ const Value t255688 = p_101496; ({ const Value t255689[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_101499) ? TX(4612) : TX(16393)), Value(0.0)}; invoke(t255688, NM(126), SITE(168281), t255689, uint32_t(6)); }); });
(void)({ const Value t255690 = listed({listed({TX(4073), Value(0.16)}), listed({TX(3856), Value(0.36)}), listed({TX(3831), Value(0.56)}), listed({TX(4282), Value(0.78)}), listed({TX(16309), Value(1.0)})}); ({ const Value t255691[] = {Value(function(w18880, "", 2, {s2_101497, p_101496, Value(j_101500)}, 2))}; invoke(t255690, NM(21), SITE(168282), t255691, uint32_t(1)); }); });
(void)({ const Value t255692 = p_101496; ({ const Value t255693[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_101499) ? TX(16394) : TX(16395)), Value(0.0)}; invoke(t255692, NM(126), SITE(168283), t255693, uint32_t(6)); }); });
(void)({ const Value t255694 = p_101496; ({ const Value t255695[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_101499) ? TX(16309) : TX(16396)), Value(0.0)}; invoke(t255694, NM(112), SITE(168284), t255695, uint32_t(5)); }); });
(void)({ const Value t255696 = p_101496; ({ const Value t255697[] = {glue({TX(16397), Value(0.3), TX(16398), Value((0.18 + (truthy(get(s2_101497, NM(2234), SITE(168285))) ? 0.1 : 0.0))), TX(16399)}), TX(16400), Value(0.0)}; invoke(t255696, NM(217), SITE(168286), t255697, uint32_t(3)); }); });
(void)({ const Value t255698 = p_101496; ({ const Value t255699[] = {TX(16401), TX(16400), Value(0.0)}; invoke(t255698, NM(217), SITE(168287), t255699, uint32_t(3)); }); });
if (truthy(get(s2_101497, NM(2234), SITE(168288)))) {
{
(void)({ const Value t255700 = p_101496; ({ const Value t255701[] = {TX(16402), TX(4273), G.INK11_5017, Value(0.01)}; invoke(t255700, NM(217), SITE(168289), t255701, uint32_t(4)); }); });
(void)({ const Value t255702 = p_101496; ({ const Value t255703[] = {Value(0.36), Value(0.38), Value(0.1), TX(4142), G.INK11_5017, Value(0.01)}; invoke(t255702, NM(112), SITE(168290), t255703, uint32_t(6)); }); });
(void)({ const Value t255704 = p_101496; ({ const Value t255705[] = {TX(16403), TX(6156), Value(0.0)}; invoke(t255704, NM(217), SITE(168291), t255705, uint32_t(3)); }); });
}
}
(void)({ const Value t255706 = p_101496; ({ const Value t255707[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4117), Value(0.0)}; invoke(t255706, NM(126), SITE(168292), t255707, uint32_t(6)); }); });
(void)({ const Value t255708 = p_101496; ({ const Value t255709[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4469), Value(0.05)}; invoke(t255708, NM(183), SITE(168293), t255709, uint32_t(3)); }); });
return undefined;
}
// at 160154
Value w19005(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101833 = c.fn->held_()[0]; const Value t0_101835 = c.fn->held_()[1];  Value t_101836 = c[0]; 
return made(SHAPE(2592), {({ const Value t256682 = w_101833; ({ const Value t256683[] = {t_101836}; invoke(t256682, NM(53), SITE(169025), t256683, uint32_t(1)); }); }), made(SHAPE(2603), {({ const Value t256684[] = {t_101836, add(t0_101835, Value(0.2)), add(t0_101835, Value(3.5))}; call(G.on5_5041, undefined, t256684, uint32_t(3)); })})});
}
// function 160559
Value w19082(const Call& c) { (void)c;     Value c2_102008 = c[0]; 
{ double n3_102009 = 0.0;
for (; (n3_102009 < 9.0); (n3_102009 = (n3_102009 + 1.0))) {
{
Value u_102010 = ({ Value t257255 = get(c2_102008, NM(122), SITE(169368)); f58(t257255, 0.05, n3_102009, Value(9.0), undefined); });
(void)({ const Value t257256 = get(c2_102008, NM(221), SITE(169369)); ({ const Value t257257[] = {({ const Value t257258 = c2_102008; ({ const Value t257259[] = {Value(({ double t257262 = ({ double t257260 = (num(get(get(c2_102008, NM(633), SITE(169370)), NM(128), SITE(169371))) - 0.9); (t257260 + (n3_102009 * 0.22)); }); (t257262 + (0.1 * std::sin(num(({ Value t257261 = get(c2_102008, NM(122), SITE(169372)); add(t257261, Value(n3_102009)); }))))); }))}; invoke(t257258, NM(83), SITE(169373), t257259, uint32_t(1)); }); }), Value(({ Value t257264 = get(get(c2_102008, NM(2206), SITE(169374)), NM(8), SITE(169375)); (num(t257264) - ({ double t257263 = (0.4 + (num(u_102010) * 1.7)); (t257263 * num(get(get(c2_102008, NM(2206), SITE(169376)), NM(135), SITE(169377)))); })); })), Value(function(w19083, "", 1, {u_102010}, 2))}; invoke(t257256, NM(53), SITE(169378), t257257, uint32_t(3)); }); });
}
} }
return undefined;
}
// play 160795
Value w19140(const Call& c) { (void)c;   const Value d_102182 = c.fn->held_()[0];  Value c2_102184 = c[0]; 
return f5716(c2_102184, d_102182);
}
// function 162636
Value w19323(const Call& c) { (void)c;      
return Value(1.0);
}
// clock3 162951
Value w19368(const Call& c) { (void)c;      
return Value((num(({ const Value t259042 = global(NM(1028), SITE(170695)); invoke(t259042, NM(939), SITE(170696), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 163967
Value w19513(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103245 = c[0]; 
return ({ const Value t260716[] = {p3_103245}; call(G.brick_1557, undefined, t260716, uint32_t(1)); });
}
// back 164310
Value w19585(const Call& c) { (void)c;     Value p_103406 = c[0]; Value P14_103407 = c[1]; 
(void)({ const Value t261177 = p_103406; ({ const Value t261178[] = {add(get(P14_103407, NM(126), SITE(172803)), Value(0.1)), Value(0.02), Value(function(w19586, "", 1, {}, 2))}; invoke(t261177, NM(431), SITE(172804), t261178, uint32_t(3)); }); });
return undefined;
}
// S35 164519
Value w19624(const Call& c) { Globals& G = *now_; (void)c;     Value t_103490 = c[0]; Value a2_103491 = c[1]; Value b_103492 = c[2]; 
return ({ const Value t261301[] = {Value(({ double t261302 = (num(t_103490) - num(a2_103491)); (t261302 / (num(b_103492) - num(a2_103491))); }))}; call(G.ease22_5256, undefined, t261301, uint32_t(1)); });
}
// kept15 164941
Value w19684(const Call& c) { Globals& G = *now_; (void)c;     Value store5_103628 = c[0]; Value s2_103629 = c[1]; Value l_103630 = c[2]; 
return ({ const Value t261753 = ({ Value t261752 = ({ const Value t261749 = store5_103628; ({ const Value t261750[] = {TX(4621), Value(object())}; invoke(t261749, NM(176), SITE(173264), t261750, uint32_t(2)); }); }); element(t261752, ({ const Value t261751[] = {s2_103629, l_103630}; call(G.line7_5281, undefined, t261751, uint32_t(2)); })); }); truthy(t261753) ? t261753 : Value(array()); });
}
// function 166373
Value w19853(const Call& c) { Globals& G = *now_; (void)c;   Box* i_104439 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_104441 = num(c.fn->held_()[1]); const double b_104442 = num(c.fn->held_()[2]);  Value v_104445 = c[0]; 
Value e_104446 = ({ double t263889 = (1.1 + (num(v_104445) * 6.9)); add(Value(t263889), ({ const Value t263888[] = {Value(2.0), i_104439->v}; call(G.hash_226, undefined, t263888, uint32_t(2)); })); });
return listed({Value((a2_104441 + (std::cos(num(e_104446)) * ({ double t263891 = (0.088 + (0.008 * num(({ const Value t263890[] = {Value(3.0), i_104439->v}; call(G.hash_226, undefined, t263890, uint32_t(2)); })))); (t263891 - (0.01 * num(v_104445))); })))), Value(({ double t263894 = (b_104442 + (std::sin(num(e_104446)) * ({ double t263893 = (0.078 + (0.01 * num(({ const Value t263892[] = {Value(4.0), i_104439->v}; call(G.hash_226, undefined, t263892, uint32_t(2)); })))); (t263893 - (0.007 * num(v_104445))); }))); (t263894 + (0.008 * (num(v_104445) - 0.5))); }))});
}
// function 166471
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value p2_104507 = c[0]; 
(void)({ const Value t264040 = p2_104507; ({ const Value t264041[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t264042 = p2_104507; ({ const Value t264043[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5674)}), listed({Value(0.5), TX(17122)}), listed({Value(1.0), TX(1633)})}; invoke(t264042, NM(236), SITE(174977), t264043, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t264040, NM(221), SITE(174978), t264041, uint32_t(4)); }); });
{ double i_104508 = 0.0;
for (; (i_104508 < 5.0); (i_104508 = (i_104508 + 1.0))) {
(void)({ const Value t264045 = p2_104507; ({ const Value t264046[] = {listed({listed({Value((0.036 + (i_104508 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_104508 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_104508, 2.0))))}), listed({Value((0.041 + (i_104508 * 0.0075))), Value((-0.0048))})}), TX(7018), Value(0.0)}; invoke(t264045, NM(221), SITE(174979), t264046, uint32_t(3)); }); });
} }
(void)({ const Value t264047 = p2_104507; ({ const Value t264048[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1698), Value(0.0014)}; invoke(t264047, NM(183), SITE(174980), t264048, uint32_t(3)); }); });
(void)({ const Value t264049 = p2_104507; ({ const Value t264050[] = {TX(17123), TX(210)}; invoke(t264049, NM(217), SITE(174981), t264050, uint32_t(2)); }); });
(void)({ const Value t264051 = p2_104507; ({ const Value t264052[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7018), G.INK17_5340, Value(0.001)}; invoke(t264051, NM(112), SITE(174982), t264052, uint32_t(6)); }); });
(void)({ const Value t264053 = p2_104507; ({ const Value t264054[] = {TX(17124), TX(5865), Value(0.0)}; invoke(t264053, NM(217), SITE(174983), t264054, uint32_t(3)); }); });
(void)({ const Value t264055 = p2_104507; ({ const Value t264056[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17125), Value(0.0014)}; invoke(t264055, NM(183), SITE(174984), t264056, uint32_t(3)); }); });
return undefined;
}
// bake 167174
Value w19975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264906 = listOf(({ const Value t264904 = self; ({ const Value t264905[] = {Value(G.HIGH11_5394), Value(G.LOW14_5395)}; invoke(t264904, NM(2576), SITE(175586), t264905, uint32_t(2)); }); })); Value b_104851 = element(t264906, 0.0); Value l_104852 = element(t264906, 1.0); Value d_104853 = element(t264906, 2.0); Value k_104854 = get(self, NM(135), SITE(175587)); Value x_104855 = ({ const Value t264907 = b_104851; ({ const Value t264908[] = {TX(19)}; invoke(t264907, NM(41), SITE(175588), t264908, uint32_t(1)); }); }); Value p_104856 = ({ const Value t264909[] = {x_104855, k_104854}; construct(G.Pen7_5389, t264909, uint32_t(2)); }); const Value t264910 = listOf(G.PANE3_5396); Value a2_104857 = element(t264910, 0.0); Value y02_104858 = element(t264910, 1.0); Value w_104859 = element(t264910, 2.0); Value h4_104860 = element(t264910, 3.0); double f3_104861 = 0.026; double g_104862 = 0.018;
(void)({ const bool t264911 = true; set(p_104856, NM(832), Value(t264911), SITE(175589)); t264911; });
(void)({ const Value t264912 = self; ({ const Value t264913[] = {x_104855, b_104851, d_104853}; invoke(t264912, NM(341), SITE(175590), t264913, uint32_t(3)); }); });
(void)({ const Value t264914 = p_104856; ({ const Value t264915[] = {Value(0.0), get(self, NM(224), SITE(175591)), Value(function(w19976, "", 1, {a2_104857, Value(f3_104861), Value(g_104862), y02_104858, w_104859, h4_104860, self}, 2))}; invoke(t264914, NM(53), SITE(175592), t264915, uint32_t(3)); }); });
(void)({ const Value t264916 = x_104855; ({ const Value t264917[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264916, NM(1039), SITE(175593), t264917, uint32_t(6)); }); });
(void)({ const Value t264918 = x_104855; ({ const Value t264919[] = {Value((num(a2_104857) * num(k_104854))), Value(({ Value t264920 = get(self, NM(224), SITE(175594)); (num(t264920) - (num(add(y02_104858, h4_104860)) * num(k_104854))); })), Value((num(w_104859) * num(k_104854))), Value((num(h4_104860) * num(k_104854)))}; invoke(t264918, NM(1771), SITE(175595), t264919, uint32_t(4)); }); });
Value y_104863 = ({ const Value t264921 = l_104852; ({ const Value t264922[] = {TX(19)}; invoke(t264921, NM(41), SITE(175596), t264922, uint32_t(1)); }); });
(void)({ const Value t264923 = TX(17238); set(y_104863, NM(25), t264923, SITE(175597)); t264923; });
(void)({ const Value t264924 = y_104863; ({ const Value t264925[] = {Value(0.0), Value(0.0), get(l_104852, NM(27), SITE(175598)), get(l_104852, NM(40), SITE(175599))}; invoke(t264924, NM(44), SITE(175600), t264925, uint32_t(4)); }); });
(void)({ const Value t264926 = TX(296); set(y_104863, NM(220), t264926, SITE(175601)); t264926; });
(void)({ double t264927 = (num(get(l_104852, NM(27), SITE(175602))) * 0.66); double t264928 = (num(get(l_104852, NM(40), SITE(175603))) * 0.1); double t264929 = (num(get(l_104852, NM(27), SITE(175604))) * 0.72); double t264930 = (num(get(l_104852, NM(40), SITE(175605))) * 1.1); f1760(y_104863, Value(t264927), Value(t264928), Value(t264929), Value(t264930), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t264931 = (num(get(l_104852, NM(27), SITE(175606))) * 0.74); double t264932 = (num(get(l_104852, NM(40), SITE(175607))) * 0.4); double t264933 = (num(get(l_104852, NM(27), SITE(175608))) * 0.4); double t264934 = (num(get(l_104852, NM(40), SITE(175609))) * 0.7); f1760(y_104863, Value(t264931), Value(t264932), Value(t264933), Value(t264934), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t264935 = TX(97); set(y_104863, NM(220), t264935, SITE(175610)); t264935; });
(void)({ const Value t264936 = TX(17239); set(y_104863, NM(25), t264936, SITE(175611)); t264936; });
(void)({ const Value t264937 = y_104863; ({ const Value t264938[] = {Value((num(a2_104857) * num(k_104854))), Value(({ Value t264939 = get(self, NM(224), SITE(175612)); (num(t264939) - (num(add(y02_104858, h4_104860)) * num(k_104854))); })), Value((num(w_104859) * num(k_104854))), Value((num(h4_104860) * num(k_104854)))}; invoke(t264937, NM(44), SITE(175613), t264938, uint32_t(4)); }); });
(void)({ const Value t264940 = self; invoke(t264940, NM(2924), SITE(175614), nullptr, uint32_t(0)); });
return undefined;
}
// bands 167372
Value w20001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105017 = c[0]; Value a2_105018 = c[1]; Value b_105019 = c[2]; Value sway2_105020 = c[3]; 
double n3_105021 = Jmin(10.0, num(lengthOf(get(get(self, NM(217), SITE(175784)), NM(2276), SITE(175785)), SITE(175786))));
(void)({ const Value t265269 = p_105017; ({ const Value t265270[] = {a2_105018, b_105019, Value(function(w20002, "", 1, {Value(n3_105021)}, 2)), sway2_105020}; invoke(t265269, NM(431), SITE(175787), t265270, uint32_t(4)); }); });
return undefined;
}
// starter 167755
Value w20050(const Call& c) { (void)c;     Value q2_105266 = c[0]; 
return made(SHAPE(2726), {Value(10.5), Value(8.4), listed({TX(3316), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(627), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(627), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(627), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4377), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1220), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4593), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20051, "back", 1, {}, 2)), Value(function(w20052, "live", 2, {}, 2))});
}
// function 169357
Value w20287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105980 = c[0]; 
(void)({ const Value t267636 = p2_105980; ({ const Value t267637[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17598), G.INK21_5468, Value(0.01)}; invoke(t267636, NM(126), SITE(176869), t267637, uint32_t(7)); }); });
(void)({ const Value t267638 = p2_105980; ({ const Value t267639[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4480), Value(0.0)}; invoke(t267638, NM(126), SITE(176870), t267639, uint32_t(6)); }); });
return undefined;
}
// function 169627
Value w20336(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106088 = c.fn->held_()[0];  Value p2_106098 = c[0]; 
(void)({ const Value t267997 = p2_106098; ({ const Value t267998[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4395), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267997, NM(126), SITE(177063), t267998, uint32_t(8)); }); });
(void)({ const Value t267999 = p2_106098; ({ const Value t268000[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t268001 = p2_106098; ({ const Value t268002[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17609)}), listed({Value(0.4), TX(17662)}), listed({Value(1.0), TX(17663)})}; invoke(t268001, NM(236), SITE(177064), t268002, uint32_t(7)); }); }), Value(0.0)}; invoke(t267999, NM(126), SITE(177065), t268000, uint32_t(6)); }); });
(void)({ const Value t268003 = p2_106098; ({ const Value t268004[] = {Value(0.15), Value(0.055), Value(function(w20337, "", 1, {q2_106088}, 2))}; invoke(t268003, NM(431), SITE(177066), t268004, uint32_t(3)); }); });
(void)({ const Value t268005[] = {p2_106098, Value(0.15), Value(0.225), TX(17570)}; call(G.magnet_5513, undefined, t268005, uint32_t(4)); });
return undefined;
}
// back 170256
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value p_106343 = c[0]; Value w_106344 = c[1]; Value h4_106345 = c[2]; 
(void)({ const Value t268854[] = {p_106343, w_106344, h4_106345, TX(17816), TX(17817)}; call(G.night10_5432, undefined, t268854, uint32_t(5)); });
Value l_106346 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_106347 = 0.0;
for (; (i_106347 <= 14.0); (i_106347 = (i_106347 + 1.0))) {
(void)({ const Value t268856 = l_106346; ({ const Value t268857[] = {listed({Value((({ double t268858 = (i_106347 / 14.0); (t268858 * num(add(w_106344, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t268859[] = {Value(i_106347), Value(11.0)}; call(G.hash_226, undefined, t268859, uint32_t(2)); })))))})}; invoke(t268856, NM(2), SITE(177416), t268857, uint32_t(1)); }); });
} }
(void)({ const Value t268860 = l_106346; ({ const Value t268861[] = {listed({add(w_106344, Value(0.2)), Value(0.3)})}; invoke(t268860, NM(2), SITE(177417), t268861, uint32_t(1)); }); });
(void)({ const Value t268862 = p_106343; ({ const Value t268863[] = {l_106346, TX(17818), Value(0.0)}; invoke(t268862, NM(221), SITE(177418), t268863, uint32_t(3)); }); });
(void)({ const Value t268864 = p_106343; ({ const Value t268865[] = {Value((-0.1)), Value((-2.0)), add(w_106344, Value(0.2)), Value(2.42), ({ const Value t268866 = p_106343; ({ const Value t268867[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17819)}), listed({Value(1.0), TX(17820)})}; invoke(t268866, NM(236), SITE(177419), t268867, uint32_t(6)); }); }), Value(0.0)}; invoke(t268864, NM(126), SITE(177420), t268865, uint32_t(6)); }); });
{ double i_106348 = 0.0;
for (; (i_106348 < 34.0); (i_106348 = (i_106348 + 1.0))) {
{
double a2_106349 = (num(({ const Value t268869[] = {Value(i_106348), Value(1.0)}; call(G.hash_226, undefined, t268869, uint32_t(2)); })) * num(w_106344)); double b_106350 = (0.34 - (0.95 * Jpow(num(({ const Value t268870[] = {Value(i_106348), Value(2.0)}; call(G.hash_226, undefined, t268870, uint32_t(2)); })), 1.4))); double s2_106351 = (0.12 + (0.3 * (0.4 - b_106350)));
(void)({ const Value t268871 = p_106343; ({ const Value t268872[] = {listed({listed({Value(a2_106349), Value(b_106350)}), listed({Value((a2_106349 + s2_106351)), Value((b_106350 + 0.03))}), listed({Value((a2_106349 + (s2_106351 * 1.8))), Value((b_106350 - 0.01))})}), TX(17821), Value(0.008)}; invoke(t268871, NM(183), SITE(177421), t268872, uint32_t(3)); }); });
}
} }
(void)({ const Value t268873 = p_106343; ({ const Value t268874[] = {Value((-0.1)), Value(0.3), add(w_106344, Value(0.2)), Value(0.02), TX(4480), Value(0.0)}; invoke(t268873, NM(126), SITE(177422), t268874, uint32_t(6)); }); });
return undefined;
}
// live 170321
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value p_106373 = c[0]; Value t_106374 = c[1]; Value q3_106375 = c[2]; 
(void)({ const Value t268946[] = {p_106373, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t268948; t268948 = ({ const Value t268950 = ({ const Value t268949 = get(q3_106375, NM(302), SITE(177454)); if (t268949.none()) goto L268947; get(t268949, NM(181), SITE(177455)); }); if (t268950.none()) goto L268947; get(t268950, NM(1194), SITE(177456)); }); L268947: t268948; })) ? 7.0 : 0.0)), made(SHAPE(2770), {TX(17296), t_106374})}; call(G.clockface_5487, undefined, t268946, uint32_t(7)); });
Value back5_106376 = ({ const Value t268951 = listed({TX(2973), TX(2960), TX(14645), TX(14551), TX(2885), TX(2886), TX(14385)}); ({ const Value t268952[] = {Value(function(w20455, "", 1, {q3_106375}, 2))}; invoke(t268951, NM(52), SITE(177457), t268952, uint32_t(1)); }); }); Value C5_106378 = listed({TX(17303), TX(17710), TX(16857), TX(1661), TX(17714), TX(4236), TX(5572)});
(void)({ const Value t268953 = back5_106376; ({ const Value t268954[] = {Value(function(w20457, "", 2, {p_106373, C5_106378, q3_106375, t_106374, back5_106376}, 2))}; invoke(t268953, NM(21), SITE(177458), t268954, uint32_t(1)); }); });
(void)({ const Value t268955 = p_106373; ({ const Value t268956[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3753)}; invoke(t268955, NM(126), SITE(177459), t268956, uint32_t(5)); }); });
(void)({ const Value t268957 = p_106373; ({ const Value t268958[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17833)}; invoke(t268957, NM(221), SITE(177460), t268958, uint32_t(2)); }); });
{ double i_106385 = 0.0;
for (; (i_106385 < 10.0); (i_106385 = (i_106385 + 1.0))) {
{
double a2_106386 = (1.25 + (i_106385 * 0.53));
if (((a2_106386 > 3.2) && (a2_106386 < 4.1))) {
continue;
}
(void)({ const Value t268960 = p_106373; ({ const Value t268961[] = {Value(a2_106386), Value(0.755), Value(0.15), Value(0.02), TX(16316)}; invoke(t268960, NM(216), SITE(177461), t268961, uint32_t(5)); }); });
(void)({ const Value t268962 = p_106373; ({ const Value t268963[] = {Value(a2_106386), Value(0.765), Value(0.09), Value(0.015), ({ Value t268964 = listed({TX(17280), TX(3852), TX(17282)}); element(t268964, Jmod(i_106385, 3.0)); }), Value(0.0)}; invoke(t268962, NM(216), SITE(177462), t268963, uint32_t(6)); }); });
(void)({ const Value t268965 = p_106373; ({ const Value t268966[] = {Value((a2_106386 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_106385, 2.0)) ? TX(17834) : TX(17361)), G.INK21_5468, Value(0.01)}; invoke(t268965, NM(126), SITE(177463), t268966, uint32_t(7)); }); });
}
} }
(void)({ const Value t268967 = p_106373; ({ const Value t268968[] = {Value(3.65), Value(0.74), Value(function(w20459, "", 1, {}, 2))}; invoke(t268967, NM(431), SITE(177464), t268968, uint32_t(3)); }); });
for (Walk t268969(listed({Value(2.95), Value(4.35)})); t268969.next();) { Value a2_106388 = t268969.now();
(void)({ const Value t268970 = p_106373; ({ const Value t268971[] = {a2_106388, Value(0.74), Value(function(w20460, "", 1, {}, 2))}; invoke(t268970, NM(431), SITE(177465), t268971, uint32_t(3)); }); });
}
(void)({ const Value t268972 = p_106373; ({ const Value t268973[] = {TX(17835), TX(17836), G.INK21_5468}; invoke(t268972, NM(217), SITE(177466), t268973, uint32_t(3)); }); });
(void)({ const Value t268974[] = {p_106373, t_106374, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5431, undefined, t268974, uint32_t(5)); });
for (Walk t268975(listed({listed({TX(2452), Value(0.5), Value(1.0), TX(17303)}), listed({TX(14362), Value(5.2), Value((-1.0)), TX(4618)}), listed({TX(2776), Value(1.75), Value(1.0), TX(1636)})})); t268975.next();) { const Value t268976 = listOf(t268975.now()); Value who4_106390 = element(t268976, 0.0); Value a2_106391 = element(t268976, 1.0); Value dir_106392 = element(t268976, 2.0); Value c2_106393 = element(t268976, 3.0);
if (truthy(({ const Value t268977 = q3_106375; ({ const Value t268978[] = {who4_106390}; invoke(t268977, NM(57), SITE(177467), t268978, uint32_t(1)); }); }))) {
{
double y_106394 = (equal(who4_106390, TX(2452)) ? 0.0 : (-0.14));
(void)({ const Value t268979 = p_106373; ({ const Value t268980[] = {Value(0.0), Value(y_106394), Value(function(w20461, "", 1, {a2_106391, dir_106392, c2_106393}, 2))}; invoke(t268979, NM(431), SITE(177468), t268980, uint32_t(3)); }); });
(void)({ const Value t268981 = q3_106375; ({ const Value t268982[] = {p_106373, t_106374, who4_106390, a2_106391, ({ Obj* t268983 = object(5); t268983->put(NM(114), dir_106392); t268983->put(NM(538), Value(1.0)); t268983->put(NM(113), (equal(who4_106390, TX(14362)) ? TX(866) : TX(1009))); copyInto(t268983, (equal(who4_106390, TX(14362)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268983->put(NM(1682), Value(1.0)); Value{t268983}; }), Value(y_106394)}; invoke(t268981, NM(1977), SITE(177469), t268982, uint32_t(6)); }); });
}
}
}
(void)({ const Value t268984[] = {p_106373, Value(6.8), Value((-1.0)), TX(3852)}; call(G.chair2_5493, undefined, t268984, uint32_t(4)); });
(void)({ const Value t268985 = q3_106375; ({ const Value t268986[] = {p_106373, t_106374, TX(2453), Value(6.8), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268985, NM(1977), SITE(177470), t268986, uint32_t(5)); }); });
return undefined;
}
// function 170800
Value w20548(const Call& c) { (void)c;   const double spin_106679 = num(c.fn->held_()[0]);  Value p2_106680 = c[0]; 
return ({ const Value t269680 = p2_106680; ({ const Value t269681[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2840), {Value(1.0), Value(1.0), Value(false), Value(spin_106679), Value(0.0)})}; invoke(t269680, NM(930), SITE(177797), t269681, uint32_t(5)); }); });
}
// counter 171181
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106924 = c[0]; 
return ({ const Value t270255[] = {Value(0.72), Value(0.0), Value(function(w20630, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-4.0)), Value(0.5)})}), Value(function(w20631, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270255, uint32_t(4)); });
}
// keys 171614
Value w20696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107122 = get(self, NM(182), SITE(178636)); Value f3_107123 = get(self, NM(188), SITE(178637)); Value more7_107124 = lengthOf(get(self, NM(246), SITE(178638)), SITE(178639));
(void)({ const Value t270886 = get(f3_107123, NM(18), SITE(178640)); ({ const Value t270887[] = {TX(18085), Value(((!truthy(more7_107124) && !truthy(get(self, NM(2340), SITE(178641)))) && less(({ const Value t270891 = ({ Value t270889; t270889 = lengthOf(({ const Value t270890 = get(self, NM(517), SITE(178642)); if (t270890.none()) goto L270888; get(t270890, NM(1953), SITE(178643)); }), SITE(178644)); L270888: t270889; }); truthy(t270891) ? t270891 : Value(0.0); }), Value(2.0), 1)))}; invoke(t270886, NM(19), SITE(178645), t270887, uint32_t(2)); }); });
if (truthy(more7_107124)) {
{
if (!equal(get(get(f3_107123, NM(2362), SITE(178646)), NM(4016), SITE(178647)), TX(18086))) {
(void)({ const Value t270892 = glue({TX(18087), get(self, NM(49), SITE(178648)), TX(18088)}); set(f3_107123, NM(2351), t270892, SITE(178649)); t270892; });
}
(void)({ const Value t270893 = TX(18086); set(get(f3_107123, NM(2362), SITE(178650)), NM(4016), t270893, SITE(178651)); t270893; });
return undefined;
}
}
(void)({ const Value t270894 = TX(2); set(get(f3_107123, NM(2362), SITE(178652)), NM(4016), t270894, SITE(178653)); t270894; });
(void)({ const Value t270896 = ({ const Value t270895 = global(NM(1028), SITE(178654)); invoke(t270895, NM(939), SITE(178655), nullptr, uint32_t(0)); }); set(self, NM(1964), t270896, SITE(178656)); t270896; });
if (truthy(get(self, NM(2340), SITE(178657)))) {
(void)({ const Value t270897 = TX(18089); set(f3_107123, NM(2351), t270897, SITE(178658)); t270897; });
} else {
(void)({ const Value t270903 = glue({(truthy(get(get(self, NM(517), SITE(178661)), NM(37), SITE(178662))) ? glue({TX(2707), ({ const Value t270898[] = {get(get(self, NM(517), SITE(178659)), NM(37), SITE(178660))}; call(h4_107122, undefined, t270898, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(18090), ({ const Value t270901 = ({ const Value t270899 = get(get(self, NM(517), SITE(178663)), NM(1953), SITE(178664)); ({ const Value t270900[] = {Value(function(w20697, "", 1, {h4_107122}, 2))}; invoke(t270899, NM(16), SITE(178665), t270900, uint32_t(1)); }); }); ({ const Value t270902[] = {TX(2)}; invoke(t270901, NM(17), SITE(178666), t270902, uint32_t(1)); }); }), TX(2694)}); set(f3_107123, NM(2351), t270903, SITE(178667)); t270903; });
}
(void)({ Value t270905 = get(self, NM(2088), SITE(178670)); ({ const Value t270904 = get(get(self, NM(2088), SITE(178668)), NM(4024), SITE(178669)); set(t270905, NM(2370), t270904, SITE(178671)); t270904; }); });
(void)({ const Value t270906 = self; invoke(t270906, NM(2514), SITE(178672), nullptr, uint32_t(0)); });
return undefined;
}
// function 172144
Value w20782(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107245 = c.fn->held_()[0];  Value q2_107262 = c[0]; 
return ({ const Value t271654 = ({ Value t271653 = get(e_107245, NM(1939), SITE(179518)); add(t271653, get(e_107245, NM(37), SITE(179519))); }); ({ const Value t271655[] = {get(element(G.RIVALS_4668, q2_107262), NM(115), SITE(179520))}; invoke(t271654, NM(277), SITE(179521), t271655, uint32_t(1)); }); });
}
// steps 172297
Value w20852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107418 = c[0]; 
Value c2_107419 = ({ const Value t272172 = ({ Value t272169; t272169 = ({ const Value t272170 = get(self, NM(3526), SITE(180019)); const Value t272171 = get(t272170, NM(4003), SITE(180020)); if (t272171.none()) goto L272168; call(t272171, t272170, nullptr, uint32_t(0)); }); L272168: t272169; }); truthy(t272172) ? t272172 : Value(object()); }); Value it_107420 = ({ const Value t272173[] = {get(get(r_107418, NM(930), SITE(180021)), NM(110), SITE(180022))}; call(G.ride4_4630, undefined, t272173, uint32_t(1)); }); bool foot8_107421 = equal(get(c2_107419, NM(82), SITE(180023)), Value(2.0)); Value keys4_107422 = get(c2_107419, NM(442), SITE(180024)); Value k_107423 = (truthy(keys4_107422) ? Value(function(w20853, "", 1, {keys4_107422}, 2)) : Value(function(w20854, "", 0, {}, 2))); bool pro2_107424 = equal(get(r_107418, NM(261), SITE(180025)), TX(3336)); bool shift_107425 = less(get(c2_107419, NM(82), SITE(180026)), Value(0.0), 1); Value live3_107426 = ({ Value t272175; t272175 = get(({ const Value t272177 = ({ Value t272176 = G.LEVELS3_4009; element(t272176, get(r_107418, NM(422), SITE(180027))); }); if (t272177.none()) goto L272174; get(t272177, NM(179), SITE(180028)); }), NM(790), SITE(180029)); L272174: t272175; }); Value l_107427 = ({ Arr* t272178 = array(6); spread(t272178, (truthy(live3_107426) ? listed({listed({TX(4574), glue({TX(18263), (equal(get(c2_107419, NM(82), SITE(180030)), Value(2.0)) ? glue({TX(18264), ({ const Value t272179[] = {TX(790)}; call(k_107423, undefined, t272179, uint32_t(1)); }), TX(18265)}) : TX(2))})})}) : Value(array()))); t272178->push(listed({TX(13990), glue({TX(18266), ({ const Value t272180[] = {TX(13990)}; call(k_107423, undefined, t272180, uint32_t(1)); }), TX(18267)})})); spread(t272178, (truthy(get(c2_107419, NM(48), SITE(180032))) ? listed({listed({TX(1797), glue({TX(18268), (foot8_107421 ? glue({TX(18269), ({ const Value t272181[] = {TX(790)}; call(k_107423, undefined, t272181, uint32_t(1)); }), TX(18270)}) : glue({TX(18271), ({ const Value t272182[] = {TX(4817)}; call(k_107423, undefined, t272182, uint32_t(1)); }), TX(18272)})), (equal(get(c2_107419, NM(1452), SITE(180031)), Value(2.0)) ? glue({TX(18273), it_107420, TX(18274)}) : glue({TX(18275), (equal(it_107420, TX(1226)) ? TX(8790) : TX(6655)), TX(2801)}))})})}) : Value(array()))); t272178->push(listed({TX(46), glue({TX(18276), ({ const Value t272183[] = {TX(4892)}; call(k_107423, undefined, t272183, uint32_t(1)); }), TX(18277), ({ const Value t272184[] = {TX(4817)}; call(k_107423, undefined, t272184, uint32_t(1)); }), TX(18278), it_107420, TX(197), (truthy(get(c2_107419, NM(48), SITE(180033))) ? TX(18279) : TX(18280)), TX(18281), (foot8_107421 ? (truthy(get(c2_107419, NM(48), SITE(180034))) ? TX(18282) : glue({TX(18283), ({ const Value t272185[] = {TX(790)}; call(k_107423, undefined, t272185, uint32_t(1)); }), TX(18284)})) : TX(2))})})); t272178->push(listed({TX(13978), glue({TX(18285), (pro2_107424 ? TX(18286) : TX(18287)), TX(18288), (foot8_107421 ? glue({TX(18289)}) : TX(2))})})); t272178->push(listed({TX(2447), glue({(shift_107425 ? glue({TX(18290), ({ const Value t272186[] = {TX(790)}; call(k_107423, undefined, t272186, uint32_t(1)); }), TX(18291), (foot8_107421 ? TX(18292) : TX(2)), TX(2762)}) : TX(2)), TX(18293), (!truthy(({ const Value t272187[] = {get(r_107418, NM(422), SITE(180035))}; call(G.stopsFor_4012, undefined, t272187, uint32_t(1)); })) ? TX(2) : glue({TX(18294), it_107420, TX(18295)})), TX(2801)})})); Value{t272178}; });
return glue({TX(18296), ({ const Value t272190 = ({ const Value t272188 = l_107427; ({ const Value t272189[] = {Value(function(w20855, "", 1, {keys4_107422, c2_107419, Value(shift_107425), self}, 2))}; invoke(t272188, NM(16), SITE(180036), t272189, uint32_t(1)); }); }); ({ const Value t272191[] = {TX(2)}; invoke(t272190, NM(17), SITE(180037), t272191, uint32_t(1)); }); }), TX(2694)});
}
// function 172764
Value w20960(const Call& c) { (void)c;   const Value e_107621 = c.fn->held_()[0];   
(void)({ const bool t272843 = true; set(e_107621, NM(952), Value(t272843), SITE(180704)); t272843; });
return undefined;
}
// function 173132
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value t_107654 = c[0]; Value k_107655 = c[1]; 
Value r_107656 = get(G.S36_5584, NM(336), SITE(180894));
if (truthy(({ const Value t273099 = ({ const Value t273098 = r_107656; !truthy(t273098) ? t273098 : Value(less(get(t_107654, NM(1756), SITE(180895)), Value(1.0), 3)); }); !truthy(t273099) ? t273099 : Value(less(get(t_107654, NM(1756), SITE(180896)), Value(3.0), 2)); }))) {
{
Value q2_107657 = ({ const Value t273101 = r_107656; Value t273100 = get(t273101, NM(4052), SITE(180897)); if (!truthy(t273100)) { t273100 = listed({({ const Value t273102[] = {get(r_107656, NM(982), SITE(180899)), Value(10.0), Value(3.0)}; construct(G.Tape_4365, t273102, uint32_t(3)); }), ({ const Value t273103[] = {get(r_107656, NM(0), SITE(180900)), Value(20.0), Value(0.0)}; construct(G.Tape_4365, t273103, uint32_t(3)); }), ({ const Value t273104[] = {get(r_107656, NM(1866), SITE(180901)), Value(20.0), Value(2.0)}; construct(G.Tape_4365, t273104, uint32_t(3)); })}); set(t273101, NM(4052), t273100, SITE(180898)); } t273100; });
(void)({ const Value t273105 = element(q2_107657, 0.0); ({ const Value t273106[] = {get(t_107654, NM(71), SITE(180902)), get(t_107654, NM(1755), SITE(180903)), Value(1400.0)}; invoke(t273105, NM(232), SITE(180904), t273106, uint32_t(3)); }); });
(void)({ const Value t273107 = element(q2_107657, 1.0); ({ const Value t273108[] = {get(t_107654, NM(71), SITE(180905)), get(t_107654, NM(0), SITE(180906)), Value(2800.0)}; invoke(t273107, NM(232), SITE(180907), t273108, uint32_t(3)); }); });
(void)({ const Value t273109 = element(q2_107657, 2.0); ({ const Value t273110[] = {get(t_107654, NM(71), SITE(180908)), get(t_107654, NM(547), SITE(180909)), Value(2800.0)}; invoke(t273109, NM(232), SITE(180910), t273110, uint32_t(3)); }); });
}
}
return undefined;
}
// function 174188
Value w21126(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5584, NM(1019), SITE(181665)), TX(2787)) && equal(get(G.S36_5584, NM(322), SITE(181666)), TX(2787))) && !truthy(G.sheet9_5780)) && !truthy(({ const Value t273842 = get(G.body2_5558, NM(18), SITE(181667)); ({ const Value t273843[] = {TX(62)}; invoke(t273842, NM(2345), SITE(181668), t273843, uint32_t(1)); }); }))));
}
// function 174232
Value w21152(const Call& c) { (void)c;   const Value k_107832 = c.fn->held_()[0];  Value r_107836 = c[0]; 
return Value(equal(element(r_107836, 0.0), k_107832));
}
// doing 174262
Value w21171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107859 = c[0]; 
return ({ const Value t274126 = ({ const Value t274124 = G.ACTIONS_4550; ({ const Value t274125[] = {Value(function(w21172, "", 1, {c2_107859}, 2))}; invoke(t274124, NM(52), SITE(181974), t274125, uint32_t(1)); }); }); ({ const Value t274127[] = {Value(function(w21173, "", 1, {}, 2))}; invoke(t274126, NM(16), SITE(181975), t274127, uint32_t(1)); }); });
}
// function 174262
Value w21172(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107859 = c.fn->held_()[0];  const Value t274128 = listOf(c[0]); Value a2_107860 = element(t274128, 0.0); 
return ({ const Value t274130 = ({ const Value t274129[] = {element(get(G.pad2_5854, NM(16), SITE(181976)), a2_107860)}; call(G.codes_4551, undefined, t274129, uint32_t(1)); }); ({ const Value t274131[] = {c2_107859}; invoke(t274130, NM(277), SITE(181977), t274131, uint32_t(1)); }); });
}
// function 174737
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2907), {get(G.S36_5584, NM(726), SITE(182428))});
}
// turn 174840
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value v_107986 = c[0]; 
return ({ const Value t274732 = G.host3_5565; ({ const Value t274733[] = {TX(1144), made(SHAPE(61), {v_107986})}; invoke(t274732, NM(2318), SITE(182489), t274733, uint32_t(2)); }); });
}
// here2 174931
Value w21306(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107997 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t274829 = G.focusOn_5844; !truthy(t274829) ? t274829 : ({ const Value t274827 = l_107997; ({ const Value t274828[] = {G.focusOn_5844}; invoke(t274827, NM(277), SITE(182554), t274828, uint32_t(1)); }); }); })) ? G.focusOn_5844 : null);
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f48, "townfolk.js:57 h4"},
{(const void*)f128, "germanykit.js:7 Y"}, {(const void*)w128, "germanykit.js:7 Y"},
{(const void*)w151, "germanykit.js:31 function"},
{(const void*)w204, "germanyview.js:113 function"},
{(const void*)f248, "alpsview.js:114 foot8"},
{(const void*)w286, "germanyland.js:128 function"},
{(const void*)f315, "road.js:75 grade"},
{(const void*)w352, "road.js:154 function"},
{(const void*)w360, "road.js:161 function"},
{(const void*)w371, "road.js:27 function"},
{(const void*)f409, "road.js:172 classOf2"},
{(const void*)w428, "road.js:192 function"},
{(const void*)f730, "wildkin.js:114 hare"}, {(const void*)w730, "wildkin.js:114 hare"},
{(const void*)f745, "nature.js:19 tameLeaves"},
{(const void*)f751, "roadside.js:19 mirrorAt"},
{(const void*)w826, "roadstop.js:52 r"},
{(const void*)w834, "roadstop.js:73 function"},
{(const void*)f841, "restplace.js:20 far7"}, {(const void*)w841, "restplace.js:20 far7"},
{(const void*)w983, "stationlocal.js:107 function"},
{(const void*)w1000, "stationlocal.js:114 function"},
{(const void*)w1020, "stationlocal.js:123 function"},
{(const void*)w1047, "stationlocal.js:137 function"},
{(const void*)g1177, "stationwild.js:48 function"}, {(const void*)w1177, "stationwild.js:48 function"},
{(const void*)g1205, "stationwild.js:57 function"}, {(const void*)w1205, "stationwild.js:57 function"},
{(const void*)g1207, "stationwild.js:57 function"}, {(const void*)w1207, "stationwild.js:57 function"},
{(const void*)w1216, "stationwild.js:60 function"},
{(const void*)g1334, "stationmoonrest.js:23 function"}, {(const void*)w1334, "stationmoonrest.js:23 function"},
{(const void*)w1399, "stationmoon.js:16 function"},
{(const void*)f1476, "stationway.js:42 beside2"},
{(const void*)f1494, "roadsky.js:54 col"}, {(const void*)w1494, "roadsky.js:54 col"},
{(const void*)f1585, "carart.js:1220 edge5"},
{(const void*)f1606, "carart.js:1275 moto"},
{(const void*)f1648, "carart.js:1367 coatOf2"},
{(const void*)f1874, "roadpaint.js:60 strong"},
{(const void*)f1881, "roadpaint.js:64 some2"},
{(const void*)f2046, "roadview.js:423 step4"},
{(const void*)f2099, "roadview.js:511 stroll2"}, {(const void*)w2099, "roadview.js:511 stroll2"},
{(const void*)f2115, "roadview.js:579 banks2"},
{(const void*)f2212, "roadview.js:743 course"},
{(const void*)f2216, "roadview.js:160 PX"}, {(const void*)w2216, "roadview.js:160 PX"},
{(const void*)w2591, "nevadacity.js:161 function"},
{(const void*)w2696, "africamarket.js:69 function"},
{(const void*)w2811, "asiaplaces.js:91 function"},
{(const void*)w2920, "floridaview.js:305 function"},
{(const void*)w3036, "moontown.js:142 kiosk"},
{(const void*)f3046, "mooncity.js:31 r"},
{(const void*)w3242, "moonsky.js:17 function"},
{(const void*)f3317, "moonrest.js:30 canopy"}, {(const void*)w3317, "moonrest.js:30 canopy"},
{(const void*)f3520, "japantokyo.js:206 r"},
{(const void*)w3534, "japantokyo.js:231 function"},
{(const void*)w3576, "japansights.js:39 function"},
{(const void*)f3616, "japanplaces.js:9 r"},
{(const void*)w3672, "coarse.js:47 function"},
{(const void*)f3692, "steam.js:5 vapour"},
{(const void*)w3707, "gallery.js:17 function"},
{(const void*)f3711, "portal.js:11 hill"},
{(const void*)f3786, "bridges.js:37 bend3"},
{(const void*)f3892, "mend.js:26 on_"},
{(const void*)f3922, "form3.js:19 solid3"},
{(const void*)w3944, "form3.js:69 function"},
{(const void*)w3959, "form3.js:106 function"},
{(const void*)f4048, "form3.js:172 spread2"},
{(const void*)w4064, "form3.js:196 function"},
{(const void*)f4090, "houses.js:34 deep4"},
{(const void*)f4117, "lineup.js:13 lamp8"},
{(const void*)f4190, "meet.js:17 own8"},
{(const void*)f4247, "lines.js:26 s2"},
{(const void*)f4300, "wetland.js:13 lev"},
{(const void*)w4327, "skin.js:15 function"},
{(const void*)w4367, "solid.js:10 function"},
{(const void*)w4419, "solid.js:53 function"},
{(const void*)f4421, "solid.js:57 uR"},
{(const void*)f4618, "traffic.js:677 roofglass"},
{(const void*)f4659, "moonview.js:39 h4"},
{(const void*)f4707, "scene.js:114 stride2"}, {(const void*)w4707, "scene.js:114 stride2"},
{(const void*)w4735, "crash.js:143 function"},
{(const void*)w4788, "radio.js:22 function"},
{(const void*)w4968, "story.js:588 standing"},
{(const void*)w5020, "career.js:363 phood"},
{(const void*)f5078, "career.js:672 eventInfo"},
{(const void*)w5140, "career.js:837 function"},
{(const void*)f5155, "career.js:871 seasonEnd"},
{(const void*)w5182, "career.js:923 function"},
{(const void*)w5184, "career.js:923 function"},
{(const void*)w5239, "shopyard.js:29 wreck"},
{(const void*)w5240, "shopyard.js:29 function"},
{(const void*)f5248, "shoprudy.js:30 at14"},
{(const void*)w5316, "shopmarta.js:22 function"},
{(const void*)w5428, "shopollie.js:144 function"},
{(const void*)w5593, "shopshed.js:143 at"},
{(const void*)w5622, "shopshed.js:193 function"},
{(const void*)w5714, "shopshed.js:280 function"},
{(const void*)w5900, "shopdeal.js:77 function"},
{(const void*)w5923, "shopdeal.js:115 function"},
{(const void*)f5935, "shopbig.js:23 dx"},
{(const void*)w5968, "shopbig.js:72 function"},
{(const void*)f5985, "storynear.js:67 bust2"},
{(const void*)f5998, "storyart.js:152 CRASH"},
{(const void*)f6044, "main.js:193 restage"}, {(const void*)w6044, "main.js:193 restage"},
{(const void*)f6052, "main.js:218 spray"},
{(const void*)w6323, "dials2.js:171 live"},
{(const void*)w6386, "dials2.js:332 max"},
{(const void*)w6401, "dials2.js:364 function"},
{(const void*)w6412, "dials2.js:388 live"},
{(const void*)w6446, "swaps.js:420 function"},
{(const void*)w6499, "dials.js:111 zone"},
{(const void*)w6507, "dials.js:125 point"},
{(const void*)w6630, "dials.js:379 function"},
{(const void*)w6685, "dials.js:433 pos"},
{(const void*)w6741, "dials.js:564 worn"},
{(const void*)w6781, "clocks.js:41 wedge"},
{(const void*)w6805, "clocks.js:159 on"},
{(const void*)w6880, "clocks.js:320 live"},
{(const void*)w6950, "ready.js:26 function"},
{(const void*)w6971, "roadshape.js:22 lanesOf"},
{(const void*)w6976, "roadshape.js:62 taper"},
{(const void*)w7007, "motion.js:106 fields"},
{(const void*)w7162, "germanyview.js:52 whiteship"},
{(const void*)w7249, "germanydom.js:42 promenade"},
{(const void*)w7276, "germanydom.js:77 stationhall"},
{(const void*)f7279, "germanydom.js:81 at14"},
{(const void*)w7329, "alpsview.js:72 function"},
{(const void*)w7371, "alpsview.js:140 alphorn"},
{(const void*)w7403, "germanysights.js:6 function"},
{(const void*)w7413, "germanysights.js:31 heap"},
{(const void*)w7442, "germanysights.js:97 conveyor"},
{(const void*)w7547, "germanyland.js:109 function"},
{(const void*)w7652, "germanylittles.js:103 flowerfield"},
{(const void*)w7681, "europe.js:56 species"},
{(const void*)w7856, "roadclose.js:91 constructor"},
{(const void*)w7883, "roadroom.js:14 feel"},
{(const void*)w7895, "roadroom.js:37 test"},
{(const void*)w7906, "roadroom.js:60 function"},
{(const void*)w7945, "roadhand.js:69 nerve"},
{(const void*)w8154, "figure.js:124 board"},
{(const void*)w8186, "fauna.js:114 seedOf"},
{(const void*)w8299, "roadyard.js:66 function"},
{(const void*)w8324, "stationroom.js:26 spot"},
{(const void*)w8359, "roadstop.js:96 shop"},
{(const void*)w8392, "roadstop.js:143 move"},
{(const void*)w8419, "restplace.js:59 reach3"},
{(const void*)w8535, "stationplays.js:101 function"},
{(const void*)g8557, "stationplays.js:113 function"}, {(const void*)w8557, "stationplays.js:113 function"},
{(const void*)g8592, "stationlife.js:45 through"}, {(const void*)w8592, "stationlife.js:45 through"},
{(const void*)w8726, "stationlife.js:209 function"},
{(const void*)w8849, "africabeasts.js:78 function"},
{(const void*)w8892, "carforms.js:378 formsOf"},
{(const void*)w8905, "paint.js:73 cloudy"},
{(const void*)w8934, "carvents.js:37 function"},
{(const void*)w8995, "carart.js:1335 function"},
{(const void*)w9006, "carart.js:1339 apart2"},
{(const void*)w9065, "shopthings.js:1 hub"},
{(const void*)w9104, "roadage.js:53 things"},
{(const void*)w9183, "roadage.js:150 function"},
{(const void*)w9238, "cloudpaint.js:157 function"},
{(const void*)w9262, "skylight.js:14 DOM7"},
{(const void*)w9294, "weather.js:48 seeing"},
{(const void*)w9381, "wild.js:85 function"},
{(const void*)f9447, "weatherview.js:77 band5"},
{(const void*)w9508, "shopthings.js:34 t"},
{(const void*)w9679, "roadpaint.js:9 band"},
{(const void*)w9695, "light.js:18 rgb5"},
{(const void*)w9755, "roadview.js:85 stage"},
{(const void*)w9824, "alpssights.js:35 lakeferry"},
{(const void*)w9922, "alpsvillage.js:82 function"},
{(const void*)w9932, "alpsland.js:10 function"},
{(const void*)w10003, "alpsregions.js:53 function"},
{(const void*)w10095, "nevadaview.js:9 pane2"},
{(const void*)w10136, "nevadaview.js:63 add"},
{(const void*)w10240, "nevadaview.js:336 cutColor"},
{(const void*)w10241, "nevadaview.js:338 function"},
{(const void*)w10282, "nevadaland.js:31 ponderosa"},
{(const void*)w10304, "nevadaland.js:125 function"},
{(const void*)w10446, "nevadasights.js:81 function"},
{(const void*)w10447, "nevadasights.js:81 function"},
{(const void*)f10524, "nevadalittles.js:9 L3"},
{(const void*)w10594, "nevadalittles.js:96 hoops"},
{(const void*)w10648, "nevadalittles.js:156 boardwalk"},
{(const void*)w10656, "nevadalittles.js:166 roping"},
{(const void*)w10700, "nevadacity.js:51 function"},
{(const void*)w10734, "nevadacity.js:121 rafts"},
{(const void*)w10746, "nevada.js:7 function"},
{(const void*)f10778, "africaplants.js:19 h4"},
{(const void*)f10791, "africaplants.js:29 h4"},
{(const void*)w10820, "africahouses.js:6 day10"},
{(const void*)w10912, "africalittles.js:74 craft"},
{(const void*)w10992, "africaview.js:54 bathing"},
{(const void*)w11068, "africamarket.js:5 seller"},
{(const void*)w11244, "asiaview.js:291 function"},
{(const void*)w11365, "asiaplaces.js:187 function"},
{(const void*)w11389, "asiaplaces.js:212 function"},
{(const void*)f11391, "asiaplaces.js:214 g"},
{(const void*)w11560, "africa.js:16 dunes"},
{(const void*)w11561, "africa.js:18 mesas"},
{(const void*)w11586, "africa.js:80 species"},
{(const void*)w11608, "africa.js:166 species"},
{(const void*)w11614, "africa.js:216 function"},
{(const void*)w11737, "floridaview.js:12 small6"},
{(const void*)w11742, "floridaview.js:15 walk"},
{(const void*)w11759, "floridaview.js:31 slashpine"},
{(const void*)f11790, "floridaview.js:154 wave"},
{(const void*)w11798, "floridaview.js:166 function"},
{(const void*)w11895, "floridaview.js:275 panther"},
{(const void*)w11911, "floridaview.js:293 function"},
{(const void*)f12055, "floridaplaces.js:238 at14"},
{(const void*)w12131, "floridacity.js:43 front2"},
{(const void*)w12141, "floridacity.js:58 regions8"},
{(const void*)w12264, "moonstamp.js:29 green"},
{(const void*)w12383, "moontown.js:107 yoga"},
{(const void*)w12541, "moonsights.js:18 cliffhomes"},
{(const void*)w12542, "moonsights.js:20 sunmast"},
{(const void*)w12651, "dreamview.js:154 robot"},
{(const void*)w12659, "dreamview.js:163 function"},
{(const void*)w12680, "dream.js:67 function"},
{(const void*)w12807, "japantokyo.js:155 quarter"},
{(const void*)w12853, "japanplaces.js:17 farmhouse"},
{(const void*)w12911, "japanplaces.js:74 function"},
{(const void*)w12934, "japanplaces.js:101 foxes"},
{(const void*)w12971, "japanlittles.js:55 keitruckpark"},
{(const void*)w13152, "track.js:28 inside"},
{(const void*)w13269, "portal.js:6 dim3"},
{(const void*)w13358, "sites.js:113 sheet"},
{(const void*)w13382, "sites.js:140 function"},
{(const void*)w13396, "sites.js:147 function"},
{(const void*)w13435, "sites.js:230 function"},
{(const void*)w13460, "mend.js:9 coat2"},
{(const void*)w13538, "moon.js:36 zed"},
{(const void*)f13544, "moon.js:45 F6"}, {(const void*)w13544, "moon.js:45 F6"},
{(const void*)f13592, "moon.js:89 stopNear"}, {(const void*)w13592, "moon.js:89 stopNear"},
{(const void*)w13605, "moon.js:101 o"},
{(const void*)w13609, "moon.js:108 function"},
{(const void*)w13754, "moon.js:196 function"},
{(const void*)w13756, "moon.js:201 paint"},
{(const void*)w13891, "loose.js:45 bit"},
{(const void*)f13966, "scene.js:55 f3"},
{(const void*)w14049, "scene.js:134 function"},
{(const void*)w14264, "pen.js:14 function"},
{(const void*)w14359, "traffic.js:113 function"},
{(const void*)w14382, "traffic.js:161 spare"},
{(const void*)w14404, "traffic.js:216 lid"},
{(const void*)w14447, "traffic.js:278 face"},
{(const void*)w14467, "traffic.js:294 function"},
{(const void*)w14499, "traffic.js:362 first"},
{(const void*)w14571, "traffic.js:492 over"},
{(const void*)w14607, "traffic.js:553 front"},
{(const void*)w14900, "street.js:15 pane6"},
{(const void*)f14927, "street.js:277 f3"},
{(const void*)w14941, "street.js:392 front"},
{(const void*)w14991, "icons.js:158 dash"},
{(const void*)w15154, "groupc.js:13 rgb8"},
{(const void*)w15321, "maker.js:8 fill"},
{(const void*)w15518, "fall.js:5 mod3"},
{(const void*)w15612, "view.js:75 function"},
{(const void*)w15686, "room.js:47 U"},
{(const void*)w15718, "street.js:3 crank2"},
{(const void*)w15728, "street.js:53 door"},
{(const void*)w15738, "eight.js:39 door"},
{(const void*)w15755, "icons.js:4 far5"},
{(const void*)w15775, "cars3.js:44 door"},
{(const void*)w15777, "cars2.js:3 crank5"},
{(const void*)w15790, "cab.js:6 clamp14"},
{(const void*)w15800, "cab.js:19 seat2"},
{(const void*)w15836, "cab.js:72 function"},
{(const void*)w15879, "scene.js:15 ease9"},
{(const void*)w15996, "scene.js:414 step"},
{(const void*)w16049, "scene.js:627 pen7"},
{(const void*)w16097, "crash.js:92 bits"},
{(const void*)w16153, "strip.js:4 speaks"},
{(const void*)w16202, "order.js:3 inPlay"},
{(const void*)w16242, "names.js:4 clean2"},
{(const void*)w16518, "surroundlife.js:110 function"},
{(const void*)w16580, "surroundlife.js:175 function"},
{(const void*)w16581, "surroundlife.js:176 function"},
{(const void*)w16592, "surroundlife.js:188 function"},
{(const void*)w16602, "surroundlife.js:199 function"},
{(const void*)w16615, "surroundlife.js:206 dry5"},
{(const void*)w16770, "surround.js:162 function"},
{(const void*)w16773, "surround.js:163 function"},
{(const void*)w16857, "surround.js:278 drone"},
{(const void*)w16888, "station.js:62 function"},
{(const void*)w16986, "radio.js:19 mix15"},
{(const void*)w17108, "announcer.js:117 idle"},
{(const void*)w17168, "stage.js:120 function"},
{(const void*)w17221, "venue.js:54 wires"},
{(const void*)f17290, "venue.js:156 Y"},
{(const void*)w17562, "story.js:38 then"},
{(const void*)w17678, "story.js:257 ask"},
{(const void*)w17691, "story.js:275 only"},
{(const void*)w17744, "story.js:361 act"},
{(const void*)w17943, "career.js:287 total"},
{(const void*)w18052, "career.js:494 title"},
{(const void*)w18077, "career.js:501 function"},
{(const void*)w18209, "career.js:647 weekText"},
{(const void*)w18266, "career.js:920 refsOf"},
{(const void*)w18335, "career.js:1007 function"},
{(const void*)w18499, "shoprudy.js:1 still"},
{(const void*)w18584, "shopmarta.js:36 function"},
{(const void*)w18602, "shopmarta.js:50 drawing"},
{(const void*)w18633, "shopollie.js:1 STORIES"},
{(const void*)w18636, "shopollie.js:1 cat"},
{(const void*)w18649, "shopollie.js:1 star"},
{(const void*)w18790, "shopollie.js:181 function"},
{(const void*)w18818, "shopollie.js:191 function"},
{(const void*)w18879, "shopdrive.js:60 function"},
{(const void*)w19005, "shophome.js:133 at"},
{(const void*)w19082, "shopshed.js:59 function"},
{(const void*)w19140, "shopshed.js:115 play"},
{(const void*)w19323, "shoplife.js:55 function"},
{(const void*)w19368, "shopvoice.js:75 clock3"},
{(const void*)w19513, "shop.js:112 function"},
{(const void*)w19585, "shopdeal.js:43 back"},
{(const void*)w19624, "shopbig.js:4 S35"},
{(const void*)w19684, "shopfilm.js:59 kept15"},
{(const void*)w19853, "firstevening.js:151 function"},
{(const void*)w19868, "firstevening.js:169 function"},
{(const void*)w19975, "lastweek.js:28 bake"},
{(const void*)w20001, "lastweek.js:79 bands"},
{(const void*)w20050, "weekcard.js:76 starter"},
{(const void*)w20287, "storyart.js:57 function"},
{(const void*)w20336, "storyart.js:93 function"},
{(const void*)w20445, "storyart.js:142 back"},
{(const void*)w20454, "storyart.js:145 live"},
{(const void*)w20548, "storyart.js:195 function"},
{(const void*)w20629, "storyart.js:225 counter"},
{(const void*)w20696, "storyview.js:56 keys"},
{(const void*)w20782, "careerview.js:141 function"},
{(const void*)w20852, "careerview.js:216 steps"},
{(const void*)w20960, "main.js:90 function"},
{(const void*)w20980, "main.js:167 function"},
{(const void*)w21126, "main.js:345 function"},
{(const void*)w21152, "main.js:366 function"},
{(const void*)w21171, "main.js:379 doing"},
{(const void*)w21172, "main.js:379 function"},
{(const void*)w21262, "main.js:465 function"},
{(const void*)w21288, "main.js:479 turn"},
{(const void*)w21306, "main.js:494 here2"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
