#include "game.hpp"
// quick 633
Value f6(Value x_8188, Value t_8189, double v_8190, Value unit5_8191, Value l_8192, double y_8193, Value hot3_8194) { Globals& G = *now_; 
(void)({ const double t65 = 8.0; set(G.EYE_109, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8195 = call(G.pastel_110, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8188; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_109, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8188, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8188, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8189, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8189, NM(38), SITE(61))) ? TX(18) : get(t_8189, NM(38), SITE(60)))); Value t71 = add(l_8192, Value(9.0)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8188, t70, t71, Value(y_8193), t72, (truthy(hot3_8194) ? get(G.C_30, NM(32), SITE(63)) : soft9_8195), TX(11)); });
(void)({ Value t74 = add(l_8192, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8188, Value(v_8190), t74, Value(y_8193), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8188, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8195; set(x_8188, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8188, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8188, unit5_8191, add(l_8192, Value(90.0)), Value(y_8193)}; call(G.ink_54, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8188; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9993
Value f38(double e_8450, Value w_8417, Value side8_8421, double f3_8419, double j_8420) { Globals& G = *now_; 
return ({ const Value t475[] = {get(w_8417, NM(137), SITE(366)), Value(((5210.0 + e_8450) + (less(side8_8421, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_8419), Value(j_8420)}; call(G.hash_264, undefined, t475, uint32_t(4)); });
}
// by3 13224
Value f227(Value q2_9922, Value world_9899, Value dom_9910, Value c2_9907) { 
return ({ const Value t2815 = q2_9922; ({ const Value t2816[] = {Value(function(w228, "", 2, {world_9899, dom_9910, c2_9907}, 2))}; invoke(t2815, NM(68), SITE(1851), t2816, uint32_t(1)); }); });
}
// box11 16401
Value f280(double x_10352, double y_10353, Value u_10354, double v_10355, Value q2_10356, double up6_10357, Value P15_10323, Value a2_10324, Value b_10325, Value K2_10322, Value L5_10331, double on13_10333) { 
if ((less(u_10354, Value(0.02), 1) && (v_10355 > 0.02))) {
(void)({ const Value t3942 = P15_10323; ({ const Value t3943[] = {add(a2_10324, Value(x_10352)), add(b_10325, Value(y_10353)), u_10354, Value(v_10355), f277(q2_10356, up6_10357, K2_10322, L5_10331, on13_10333), Value(false)}; invoke(t3942, NM(113), SITE(2527), t3943, uint32_t(6)); }); });
}
return undefined;
}
// box11 16489
Value f286(double x_10412, double y_10413, double u_10414, double v_10415, Value q2_10416, double up6_10417, Value P15_10394, Value a2_10395, double b_10396, Value K2_10393, Value L5_10401, Value on13_10400) { 
return ({ const Value t4024 = P15_10394; ({ const Value t4025[] = {add(a2_10395, Value(x_10412)), Value((b_10396 + y_10413)), Value(u_10414), Value(v_10415), f283(q2_10416, up6_10417, K2_10393, L5_10401, on13_10400), Value(false)}; invoke(t4024, NM(113), SITE(2567), t4025, uint32_t(6)); }); });
}
// function 20422
Value w335(const Call& c) { (void)c;     Value q2_10705 = c[0]; 
return Value((((equal(get(q2_10705, NM(57), SITE(2939)), TX(48)) || equal(get(q2_10705, NM(57), SITE(2940)), TX(65))) || equal(get(q2_10705, NM(57), SITE(2941)), TX(49))) || equal(get(q2_10705, NM(57), SITE(2942)), TX(209))));
}
// function 20638
Value w352(const Call& c) { (void)c;     Value o_10916 = c[0]; 
return get(o_10916, NM(474), SITE(3261));
}
// function 20687
Value w361(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10775 = c.fn->held_()[0]; Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10965 = c[0]; Value q2_10966 = c[1]; 
return add(a2_10965, Value((truthy(({ const bool t5236 = ({ Value t5235 = get(q2_10966, NM(141), SITE(3302)); less(t5235, get(c2_10775, NM(141), SITE(3303)), 0); }); !t5236 ? Value(t5236) : f407(q2_10966, TX(61), REG_10709); })) ? Jmax(1.0, Jround((({ double t5234 = ({ Value t5232 = get(q2_10966, NM(192), SITE(3301)); (num(t5232) / G.KM_811); }); (t5234 / num(({ const Value t5233 = f407(q2_10966, TX(41), REG_10709); truthy(t5233) ? t5233 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// drawBody 23393
Value f572(Value c2_12133, Value L5_12134, Value wear5_12135, Value o_12136) { Globals& G = *now_; if (missing(o_12136)) o_12136 = Value(object()); 
if (truthy(get(o_12136, NM(582), SITE(4340)))) {
{
(void)({ const Value t6866 = get(o_12136, NM(582), SITE(4341)); set(c2_12133, NM(27), t6866, SITE(4342)); t6866; });
(void)({ const Value t6867 = c2_12133; ({ const Value t6868[] = {get(L5_12134, NM(300), SITE(4343))}; invoke(t6867, NM(182), SITE(4344), t6868, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t6869(get(L5_12134, NM(636), SITE(4345))); t6869.next();) { Value r_12137 = t6869.now();
{
(void)({ const Value t6870 = get(o_12136, NM(49), SITE(4346)); set(c2_12133, NM(27), t6870, SITE(4347)); t6870; });
(void)({ const Value t6871 = c2_12133; ({ const Value t6872[] = {({ const Value t6873[] = {r_12137, get(o_12136, NM(4), SITE(4348))}; call(G.edge2_968, undefined, t6873, uint32_t(2)); })}; invoke(t6871, NM(182), SITE(4349), t6872, uint32_t(1)); }); });
for (Walk t6874(get(r_12137, NM(132), SITE(4350))); t6874.next();) { Value q2_12138 = t6874.now();
{
Value half6_12139 = ({ const Value t6875 = get(o_12136, NM(305), SITE(4351)); !truthy(t6875) ? t6875 : get(q2_12138, NM(371), SITE(4352)); });
(void)({ const Value t6876 = (truthy(half6_12139) ? get(wear5_12135, NM(90), SITE(4353)) : element(wear5_12135, get(q2_12138, NM(329), SITE(4354)))); set(c2_12133, NM(27), t6876, SITE(4355)); t6876; });
(void)({ const Value t6877 = c2_12133; ({ const Value t6878[] = {get(q2_12138, NM(254), SITE(4356))}; invoke(t6877, NM(182), SITE(4357), t6878, uint32_t(1)); }); });
if (truthy(half6_12139)) {
{
(void)({ const Value t6879 = element(wear5_12135, get(q2_12138, NM(329), SITE(4358))); set(c2_12133, NM(27), t6879, SITE(4359)); t6879; });
(void)({ const Value t6880 = c2_12133; ({ const Value t6881[] = {get(q2_12138, NM(371), SITE(4360))}; invoke(t6880, NM(182), SITE(4361), t6881, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t6882 = get(r_12137, NM(225), SITE(4362)); !truthy(t6882) ? t6882 : get(o_12136, NM(242), SITE(4363)); }))) {
{
(void)({ const Value t6883 = get(o_12136, NM(242), SITE(4364)); set(c2_12133, NM(27), t6883, SITE(4365)); t6883; });
(void)({ const Value t6884 = c2_12133; ({ const Value t6885[] = {get(r_12137, NM(225), SITE(4366))}; invoke(t6884, NM(182), SITE(4367), t6885, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// tubeMesh 23422
Value f574(Value S03_12145, Value k0_12146, Value face7_12147, Value n0_12148, Value m0_12149, Value end2_12150) { if (missing(n0_12148)) n0_12148 = Value(8.0); if (missing(m0_12149)) m0_12149 = Value(1.0); if (missing(end2_12150)) end2_12150 = Value(0.7); 


(void)f577(S03_12145, k0_12146, n0_12148, m0_12149, face7_12147, end2_12150);
return undefined;
}
// function 23424
Value w576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_12155 = c.fn->held_()[0]; const double e_12156 = num(c.fn->held_()[1]);  Value v_12158 = c[0]; Value i_12159 = c[1]; 
Value a2_12160 = element(q2_12155, Jmax(0.0, (num(i_12159) - 1.0))); Value b_12161 = element(q2_12155, Jmin(e_12156, num(add(i_12159, Value(1.0))))); Value t_12162 = ({ const Value t6895[] = {listed({Value(({ Value t6896 = element(b_12161, 0.0); (num(t6896) - num(element(a2_12160, 0.0))); })), Value(({ Value t6897 = element(b_12161, 1.0); (num(t6897) - num(element(a2_12160, 1.0))); })), Value(({ Value t6898 = element(b_12161, 2.0); (num(t6898) - num(element(a2_12160, 2.0))); }))})}; call(G.unit_949, undefined, t6895, uint32_t(1)); });
Value w_12163 = ({ const Value t6899[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_12162, Value((-num(element(t_12162, 2.0))))}; call(G.add_945, undefined, t6899, uint32_t(3)); });
(void)(w_12163 = (less(({ const Value t6903[] = {w_12163}; call(G.len_948, undefined, t6903, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t6900[] = {({ const Value t6901[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_12162, Value((-num(element(t_12162, 0.0))))}; call(G.add_945, undefined, t6901, uint32_t(3)); })}; call(G.unit_949, undefined, t6900, uint32_t(1)); }) : ({ const Value t6902[] = {w_12163}; call(G.unit_949, undefined, t6902, uint32_t(1)); })));
return made(SHAPE(97), {v_12158, t_12162, w_12163, ({ const Value t6904[] = {t_12162, w_12163}; call(G.cross2_950, undefined, t6904, uint32_t(2)); })});
}
// M7 23465
Value f583(Value q2_12242, Value J4_12232, double ca_12236, double sa_12237) { 
return listed({Value(({ Value t6980 = ({ Value t6979 = element(get(J4_12232, NM(616), SITE(4395)), 0.0); add(t6979, Value((num(element(q2_12242, 0.0)) * ca_12236))); }); (num(t6980) - (num(element(q2_12242, 1.0)) * sa_12237)); })), ({ Value t6982 = ({ Value t6981 = element(get(J4_12232, NM(616), SITE(4396)), 1.0); add(t6981, Value((num(element(q2_12242, 0.0)) * sa_12237))); }); add(t6982, Value((num(element(q2_12242, 1.0)) * ca_12236))); }), ({ Value t6983 = element(get(J4_12232, NM(616), SITE(4397)), 2.0); add(t6983, element(q2_12242, 2.0)); })});
}
Value w583(const Call& c) { (void)c; const Value J4_12232 = c.fn->held_()[0]; const double ca_12236 = num(c.fn->held_()[1]); const double sa_12237 = num(c.fn->held_()[2]); return Value(f583(c[0], J4_12232, ca_12236, sa_12237)); }
// function 26368
Value w626(const Call& c) { Globals& G = *now_; (void)c;     Value t_12555 = c[0]; 
const Value t7594 = listOf(({ const Value t7593[] = {t_12555}; call(G.num3_1006, undefined, t7593, uint32_t(1)); })); Value at18_12556 = element(t7594, 0.0); Value wi_12557 = element(t7594, 1.0); Value wo2_12558 = element(t7594, 2.0); Value t7595 = element(t7594, 3.0); if (t7595.undef()) t7595 = Value(0.0); Value lean5_12559 = t7595; Value t7596 = element(t7594, 4.0); if (t7596.undef()) t7596 = Value(0.0); Value lin2_12560 = t7596; Value t7597 = element(t7594, 5.0); if (t7597.undef()) t7597 = Value(0.0); Value rk_12561 = t7597; Value t7598 = element(t7594, 6.0); if (t7598.undef()) t7598 = Value(0.0); Value mid5_12562 = t7598; Value t7599 = element(t7594, 7.0); if (t7599.undef()) t7599 = Value(0.0); Value wk_12563 = t7599;
return made(SHAPE(106), {at18_12556, wi_12557, wo2_12558, lean5_12559, lin2_12560, rk_12561, mid5_12562, wk_12563});
}
// edge7 26376
Value f628(Value s2_12571, double g_12572, Value r0_12544, Value r12_12545) { 
return listed({f627(s2_12571, r0_12544, ({ Value t7602 = get(s2_12571, NM(658), SITE(4839)); add(t7602, Value((g_12572 * num(get(s2_12571, NM(656), SITE(4840)))))); })), ({ double t7606 = std::sqrt(({ double t7604 = (num(r12_12545) * num(r12_12545)); (t7604 - Jpow(num(({ Value t7603 = get(s2_12571, NM(605), SITE(4841)); add(t7603, Value((g_12572 * num(get(s2_12571, NM(657), SITE(4842)))))); })), 2.0)); })); f627(s2_12571, Value(t7606), ({ Value t7605 = get(s2_12571, NM(605), SITE(4843)); add(t7605, Value((g_12572 * num(get(s2_12571, NM(657), SITE(4844)))))); })); })});
}
// grade 27301
Value f707(double r0_13052, double r12_13053, Value L5_13054, Value ctx_12832, Value tone3_12850) { 
Value g_13055 = ({ const Value t8981 = ctx_12832; ({ const Value t8982[] = {Value(0.0), Value(0.0), Value(r0_13052), Value(0.0), Value(0.0), Value(r12_13053)}; invoke(t8981, NM(44), SITE(5896), t8982, uint32_t(6)); }); });
for (Walk t8983(L5_13054); t8983.next();) { const Value t8984 = listOf(t8983.now()); Value t_13056 = element(t8984, 0.0); Value h4_13057 = element(t8984, 1.0);
(void)({ const Value t8985 = g_13055; ({ const Value t8986[] = {t_13056, ({ const Value t8987[] = {h4_13057}; call(tone3_12850, undefined, t8987, uint32_t(1)); })}; invoke(t8985, NM(45), SITE(5897), t8986, uint32_t(2)); }); });
}
return g_13055;
}
// rag 27747
double f726(double m3_13182) { 
double z_13183 = (std::sin(((m3_13182 * 127.1) + 3.7)) * 43758.5);
return (z_13183 - std::floor(z_13183));
}
// function 28106
Value w737(const Call& c) { (void)c;     Value v_13250 = c[0]; 
return Value((num(v_13250) * 100.0));
}
// function 34899
Value w839(const Call& c) { (void)c;   const Value c2_14035 = c.fn->held_()[0];  Value q2_14161 = c[0]; Value i_14162 = c[1]; 
return ({ const Value t11898 = c2_14035; const Value t11899 = element(t11898, (truthy(i_14162) ? TX(116) : TX(117))); ({ const Value t11900[] = {element(q2_14161, 0.0), element(q2_14161, 1.0)}; call(t11899, t11898, t11900, uint32_t(2)); }); });
}
// map 35359
Value w884(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3];   
return ({ const Value t12376[] = {listed({listed({Value((num(x_14211) - 0.06)), Value((num(y_14212) - 0.06))}), listed({add(x_14211, Value(0.16)), add(y_14212, Value(0.04))}), listed({add(x_14211, Value(0.18)), add(y_14212, Value(0.3))}), listed({Value((num(x_14211) - 0.06)), add(y_14212, Value(0.2))})}), ({ const Value t12377[] = {TX(735)}; call(tint4_14203, undefined, t12377, uint32_t(1)); })}; call(area5_14206, undefined, t12376, uint32_t(2)); });
}
// st7 36008
Value f954(Value l_14455, double w_14456, double w2_14457, bool near14_14308, double m3_14301, Box* c2_14292, bool close3_14309, Value q2_14298, Value rings4_14451) { Globals& G = *now_; if (missing(w2_14457)) w2_14457 = (w_14456 * 0.35); 
double n3_14458 = (near14_14308 ? 7.0 : 4.0); Value pts3_14460 = Value(array()); Value ws_14461 = Value(array());
{ double i_14464 = 0.0;
for (; (i_14464 <= n3_14458); (i_14464 = (i_14464 + 1.0))) {
{
(void)({ const Value t13234 = pts3_14460; ({ const Value t13235[] = {f955((i_14464 / n3_14458), l_14455)}; invoke(t13234, NM(2), SITE(8691), t13235, uint32_t(1)); }); });
(void)({ const Value t13236 = ws_14461; ({ const Value t13237[] = {Value((num(({ const Value t13238[] = {({ const Value t13239[] = {Value(w_14456), Value(w2_14457), Value((i_14464 / n3_14458))}; call(G.mix3_261, undefined, t13239, uint32_t(3)); }), Value((0.9 / m3_14301))}; call(G.max3_1324, undefined, t13238, uint32_t(2)); })) / 2.0))}; invoke(t13236, NM(2), SITE(8692), t13237, uint32_t(1)); }); });
}
} }
(void)f944(c2_14292->v, pts3_14460, ws_14461);
if ((((close3_14309 && !truthy(get(q2_14298, NM(947), SITE(8693)))) && !equal(get(q2_14298, NM(972), SITE(8694)), TX(840))) && !equal(get(q2_14298, NM(972), SITE(8695)), TX(809)))) {
{ double i_14465 = 1.0;
for (; (i_14465 < 8.0); (i_14465 = (i_14465 + 1.0))) {
{
double t_14466 = (i_14465 / 9.0); Value p_14467 = f955(t_14466, l_14455); double r_14468 = (num(({ const Value t13241[] = {Value(w_14456), Value(w2_14457), Value(t_14466)}; call(G.mix3_261, undefined, t13241, uint32_t(3)); })) * 0.42);
(void)({ const Value t13242 = rings4_14451; ({ const Value t13243[] = {listed({Value((num(element(p_14467, 0.0)) - r_14468)), Value((num(element(p_14467, 1.0)) - (r_14468 * 0.4))), add(element(p_14467, 0.0), Value(r_14468)), add(element(p_14467, 1.0), Value((r_14468 * 0.4)))})}; invoke(t13242, NM(2), SITE(8696), t13243, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 39574
Value w1071(const Call& c) { (void)c;   const Value r_15397 = c.fn->held_()[0]; Box* e_15451 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_15452 = c[0]; 
return Value((num(v_15452) * (0.78 + (0.34 * num(({ const Value t17020[] = {Value(70.0), e_15451->v}; call(r_15397, undefined, t17020, uint32_t(2)); }))))));
}
// empty 39585
Value f1074(double light5_15464, Value heap5_15425, Value c2_15383, Value G21_15396, Value css12_15384, Value I2_15399, Value T6_15377, Value n3_15389) { if (missing(light5_15464)) light5_15464 = 1.0; 
return ({ const Value t17028 = heap5_15425; ({ const Value t17029[] = {Value(function(w1075, "", 2, {c2_15383, G21_15396, Value(light5_15464), css12_15384, I2_15399, T6_15377, n3_15389}, 2))}; invoke(t17028, NM(21), SITE(11044), t17029, uint32_t(1)); }); });
}
// function 40208
Value w1090(const Call& c) { (void)c;   const Value d_15577 = c.fn->held_()[0];  const Value t17228 = listOf(c[0]); Value V5_15578 = element(t17228, 0.0); Value x_15579 = element(t17228, 1.0); Value y_15580 = element(t17228, 2.0); 
return listed({({ const Value t17229 = V5_15578; ({ const Value t17230[] = {x_15579}; invoke(t17229, NM(114), SITE(11208), t17230, uint32_t(1)); }); }), ({ const Value t17231 = V5_15578; ({ const Value t17232[] = {add(y_15580, d_15577)}; invoke(t17231, NM(271), SITE(11209), t17232, uint32_t(1)); }); })});
}
// function 40368
Value w1112(const Call& c) { (void)c;   const Value far8_15684 = c.fn->held_()[0]; const Value i_15667 = c.fn->held_()[1];  Value X_15705 = c[0]; 
return Value((num(f1108(X_15705, i_15667)) - 0.2));
}
// glow 40498
Value w1135(const Call& c) { (void)c;   const Value css12_15825 = c.fn->held_()[0]; const Value L5_15827 = c.fn->held_()[1];  Value t17635 = c[0]; if (t17635.undef()) t17635 = Value(1.0); Value al_15840 = t17635; 
return ({ const Value t17636[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_15827, NM(224), SITE(11477))))) * num(al_15840)))}; call(css12_15825, undefined, t17636, uint32_t(2)); });
}
// tint4 41110
Value f1149(Value q2_15913, Value K2_15888) { Globals& G = *now_; 
return ({ const Value t17846 = K2_15888; ({ const Value t17847[] = {({ const Value t17848 = K2_15888; ({ const Value t17849[] = {({ const Value t17850 = K2_15888; ({ const Value t17851[] = {({ const Value t17852 = get(K2_15888, NM(192), SITE(11628)); ({ const Value t17853[] = {({ const Value t17854[] = {q2_15913}; call(G.hx3_1534, undefined, t17854, uint32_t(1)); })}; invoke(t17852, NM(297), SITE(11629), t17853, uint32_t(1)); }); }), get(get(K2_15888, NM(192), SITE(11630)), NM(79), SITE(11631)), Value((0.25 * num(get(get(K2_15888, NM(192), SITE(11632)), NM(224), SITE(11633)))))}; invoke(t17850, NM(264), SITE(11634), t17851, uint32_t(3)); }); }), ({ const Value t17855[] = {({ const Value t17856[] = {q2_15913}; call(G.hx3_1534, undefined, t17856, uint32_t(1)); })}; call(G.lampOn_1537, undefined, t17855, uint32_t(1)); }), Value((0.8 * num(get(get(K2_15888, NM(192), SITE(11635)), NM(224), SITE(11636)))))}; invoke(t17848, NM(264), SITE(11637), t17849, uint32_t(3)); }); })}; invoke(t17846, NM(263), SITE(11638), t17847, uint32_t(1)); }); });
}
Value w1149(const Call& c) { (void)c; const Value K2_15888 = c.fn->held_()[0]; return Value(f1149(c[0], K2_15888)); }
// function 41948
Value w1248(const Call& c) { (void)c;     Value S38_16294 = c[0]; 
return ({ Obj* t19203 = object(4); copyInto(t19203, ({ const Value t19204 = S38_16294; ({ const Value t19205[] = {({ const Value t19206 = S38_16294; ({ const Value t19207[] = {TX(1023), TX(1246)}; invoke(t19206, NM(1090), SITE(12395), t19207, uint32_t(2)); }); })}; invoke(t19204, NM(731), SITE(12396), t19205, uint32_t(1)); }); })); t19203->put(NM(169), ({ const Value t19208 = S38_16294; ({ const Value t19209[] = {TX(790), TX(1319)}; invoke(t19208, NM(1090), SITE(12397), t19209, uint32_t(2)); }); })); t19203->put(NM(104), Value(4.0)); t19203->put(NM(105), ({ const Value t19210 = S38_16294; ({ const Value t19211[] = {TX(1187), TX(790)}; invoke(t19210, NM(1090), SITE(12398), t19211, uint32_t(2)); }); })); Value{t19203}; });
}
// function 42112
static Sleeper g1282(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16358 = c[0]; 
Value a2_16359 = ({ const Value t19549 = S37_16358; ({ const Value t19550[] = {({ Obj* t19551 = object(12); copyInto(t19551, ({ const Value t19552 = S37_16358; ({ const Value t19553[] = {TX(1023)}; invoke(t19552, NM(731), SITE(12626), t19553, uint32_t(1)); }); })); t19551->put(NM(92), TX(1351)); t19551->put(NM(98), TX(1351)); t19551->put(NM(849), TX(681)); t19551->put(NM(841), TX(1351)); t19551->put(NM(632), Value(1.0)); t19551->put(NM(162), TX(842)); t19551->put(NM(104), Value(0.0)); t19551->put(NM(858), Value(0.0)); t19551->put(NM(165), Value(0.0)); t19551->put(NM(101), Value(0.0)); t19551->put(NM(94), Value(0.0)); Value{t19551}; }), TX(254)}; invoke(t19549, NM(1091), SITE(12627), t19550, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19554 = a2_16359; ({ const Value t19555[] = {get(S37_16358, NM(7), SITE(12628)), get(S37_16358, NM(139), SITE(12629))}; invoke(t19554, NM(1089), SITE(12630), t19555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19556 = a2_16359; ({ const Value t19557[] = {TX(1333), Value(4.0)}; invoke(t19556, NM(1093), SITE(12631), t19557, uint32_t(2)); }); })});
(void)({ const Value t19558 = S37_16358; ({ const Value t19559[] = {TX(1089), Value((-14.0)), a2_16359}; invoke(t19558, NM(1075), SITE(12632), t19559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19560 = a2_16359; ({ const Value t19561[] = {TX(828), Value(1.6)}; invoke(t19560, NM(1093), SITE(12633), t19561, uint32_t(2)); }); })});
Value l_16360 = ({ const Value t19562[] = {S37_16358, listed({TX(1246), TX(1022), TX(1069)}), Value(2.0), TX(9)}; call(G.group2_1589, undefined, t19562, uint32_t(4)); });
(void)(co_await Each{({ const Value t19563 = S37_16358; ({ Arr* t19564 = array(1); spread(t19564, ({ const Value t19565 = l_16360; ({ const Value t19566[] = {Value(function(w1283, "", 2, {S37_16358}, 2))}; invoke(t19565, NM(16), SITE(12634), t19566, uint32_t(1)); }); })); const Value t19564r = invoke(t19563, NM(300), SITE(12635), t19564->a, uint32_t(t19564->n)); keep(t19564); t19564r; }); })});
(void)({ const Value t19567 = l_16360; ({ const Value t19568[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19567, NM(21), SITE(12636), t19568, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19569 = S37_16358; ({ Arr* t19570 = array(2); t19570->push(({ const Value t19571 = a2_16359; ({ const Value t19572[] = {TX(1088), Value(7.0), made(SHAPE(169), {TX(1352)})}; invoke(t19571, NM(1093), SITE(12637), t19572, uint32_t(3)); }); })); spread(t19570, ({ const Value t19573 = l_16360; ({ const Value t19574[] = {Value(function(w1285, "", 1, {S37_16358}, 2))}; invoke(t19573, NM(16), SITE(12638), t19574, uint32_t(1)); }); })); const Value t19570r = invoke(t19569, NM(300), SITE(12639), t19570->a, uint32_t(t19570->n)); keep(t19570); t19570r; }); })});
(void)({ const Value t19575 = S37_16358; ({ const Value t19576[] = {TX(1140), Value((-14.0)), element(l_16360, 0.0)}; invoke(t19575, NM(1075), SITE(12640), t19576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19577 = a2_16359; ({ const Value t19578[] = {TX(1268), Value(2.0)}; invoke(t19577, NM(1093), SITE(12641), t19578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19579 = S37_16358; ({ Arr* t19580 = array(2); t19580->push(({ const Value t19581 = a2_16359; ({ const Value t19582[] = {Value((-1.0))}; invoke(t19581, NM(590), SITE(12642), t19582, uint32_t(1)); }); })); spread(t19580, ({ const Value t19583 = l_16360; ({ const Value t19584[] = {Value(function(w1286, "", 1, {}, 2))}; invoke(t19583, NM(16), SITE(12643), t19584, uint32_t(1)); }); })); const Value t19580r = invoke(t19579, NM(300), SITE(12644), t19580->a, uint32_t(t19580->n)); keep(t19580); t19580r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42639
Value w1371(const Call& c) { (void)c;   const Value S37_16536 = c.fn->held_()[0];  Value a2_16540 = c[0]; Value i_16541 = c[1]; 
return ({ const Value t20689 = a2_16540; ({ const Value t20690[] = {add(Value((num(get(S37_16536, NM(7), SITE(13443))) - 1.0)), i_16541), get(S37_16536, NM(139), SITE(13444))}; invoke(t20689, NM(1089), SITE(13445), t20690, uint32_t(2)); }); });
}
// function 42946
Value w1419(const Call& c) { (void)c;     Value a2_16645 = c[0]; 
return ({ const Value t21389 = a2_16645; ({ const Value t21390[] = {Value(1.0)}; invoke(t21389, NM(590), SITE(13862), t21390, uint32_t(1)); }); });
}
// function 44382
Value w1580(const Call& c) { (void)c;   const Value S37_17020 = c.fn->held_()[0];  Value a2_17029 = c[0]; Value k_17030 = c[1]; 
return ({ const Value t24311 = a2_17029; ({ const Value t24312[] = {({ const Value t24313 = S37_17020; ({ const Value t24314[] = {TX(1033), TX(828), TX(1113), TX(1285)}; invoke(t24313, NM(1090), SITE(15851), t24314, uint32_t(4)); }); }), ({ const Value t24315 = S37_17020; ({ const Value t24316[] = {Value(3.0), Value(6.0)}; invoke(t24315, NM(146), SITE(15852), t24316, uint32_t(2)); }); }), made(SHAPE(169), {(truthy(k_17030) ? ({ 0.0; undefined; }) : ({ const Value t24317 = S37_17020; ({ const Value t24318[] = {({ 0.0; undefined; }), TX(1567)}; invoke(t24317, NM(1090), SITE(15853), t24318, uint32_t(2)); }); }))})}; invoke(t24311, NM(1093), SITE(15854), t24312, uint32_t(3)); }); });
}
// function 44796
static Sleeper g1629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17158 = c.fn->held_()[0]; const Value k_17159 = c.fn->held_()[1]; const Value l_17162 = c.fn->held_()[2];  
{ double i_17165 = 0.0;
for (; (i_17165 < 4.0); (i_17165 = (i_17165 + 1.0))) {
{
(void)(co_await Each{({ const Value t25248 = S37_17158; ({ const Value t25249[] = {({ const Value t25250 = S37_17158; ({ const Value t25251[] = {Value(4.0), Value(8.0)}; invoke(t25250, NM(146), SITE(16474), t25251, uint32_t(2)); }); })}; invoke(t25248, NM(1030), SITE(16475), t25249, uint32_t(1)); }); })});
(void)({ const Value t25252 = S37_17158; ({ const Value t25253[] = {k_17159, Value((-18.0)), ({ const Value t25254 = S37_17158; ({ const Value t25255[] = {l_17162}; invoke(t25254, NM(1090), SITE(16476), t25255, uint32_t(1)); }); })}; invoke(t25252, NM(1075), SITE(16477), t25253, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 45354
static Sleeper g1688(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17357 = c[0]; Value a2_17358 = c[1]; Value secs2_17359 = c[2]; 
if (equal(({ Value t26390; t26390 = ({ const Value t26392 = ({ const Value t26391 = get(S37_17357, NM(1044), SITE(17201)); if (t26391.none()) goto L26389; get(t26391, NM(586), SITE(17202)); }); if (t26392.none()) goto L26389; get(t26392, NM(79), SITE(17203)); }); L26389: t26390; }), TX(64))) {
{
(void)(co_await Each{({ const Value t26393 = a2_17358; ({ const Value t26394[] = {TX(1025), secs2_17359, made(SHAPE(169), {TX(977)})}; invoke(t26393, NM(1093), SITE(17204), t26394, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t26395 = S37_17357; ({ const Value t26396[] = {TX(642), Value((-28.0)), a2_17358}; invoke(t26395, NM(1075), SITE(17205), t26396, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26397 = a2_17358; ({ const Value t26398[] = {TX(1114), secs2_17359, made(SHAPE(169), {TX(1115)})}; invoke(t26397, NM(1093), SITE(17206), t26398, uint32_t(3)); }); })});
if (truthy(({ const Value t26399 = S37_17357; ({ const Value t26400[] = {Value(0.25)}; invoke(t26399, NM(254), SITE(17207), t26400, uint32_t(1)); }); }))) {
{
(void)({ const Value t26401 = S37_17357; ({ const Value t26402[] = {TX(1059), Value((-20.0)), a2_17358}; invoke(t26401, NM(1075), SITE(17208), t26402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26403 = a2_17358; ({ const Value t26404[] = {TX(1059), Value(1.6)}; invoke(t26403, NM(1093), SITE(17209), t26404, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26405 = a2_17358; ({ const Value t26406[] = {TX(1116), Value(0.9)}; invoke(t26405, NM(1093), SITE(17210), t26406, uint32_t(2)); }); })});
co_return undefined;
}
Value w1688(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1688(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46675
static Sleeper g1706(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17460 = c[0]; 
Value a2_17461 = ({ const Value t26974 = S37_17460; ({ const Value t26975[] = {TX(1030), TX(13)}; invoke(t26974, NM(1091), SITE(17572), t26975, uint32_t(2)); }); }); Value t_17462 = ({ const Value t26976 = S37_17460; ({ const Value t26977[] = {TX(1672), add(get(S37_17460, NM(7), SITE(17573)), Value(0.9)), get(S37_17460, NM(139), SITE(17574))}; invoke(t26976, NM(719), SITE(17575), t26977, uint32_t(3)); }); }); Value u_17463 = ({ const Value t26978 = S37_17460; ({ const Value t26979[] = {TX(1672), add(get(S37_17460, NM(7), SITE(17576)), Value(1.25)), add(get(S37_17460, NM(139), SITE(17577)), Value(0.02)), made(SHAPE(267), {TX(1673)})}; invoke(t26978, NM(719), SITE(17578), t26979, uint32_t(4)); }); });
(void)({ const bool t26981 = ({ const bool t26980 = true; set(u_17463, NM(1120), Value(t26980), SITE(17579)); t26980; }); set(t_17462, NM(1120), Value(t26981), SITE(17580)); t26981; });
(void)({ const Value t26982 = TX(60); set(a2_17461, NM(58), t26982, SITE(17581)); t26982; });
(void)({ const Value t26983 = TX(1289); set(a2_17461, NM(496), t26983, SITE(17582)); t26983; });
(void)(co_await Each{({ const Value t26984 = a2_17461; ({ const Value t26985[] = {add(get(S37_17460, NM(7), SITE(17583)), Value(0.4)), get(S37_17460, NM(139), SITE(17584)), ({ Obj* t26986 = object(2); copyInto(t26986, G.slow3_1619); t26986->put(NM(710), Value(true)); Value{t26986}; })}; invoke(t26984, NM(1089), SITE(17585), t26985, uint32_t(3)); }); })});
(void)({ const double t26987 = 0.0; set(a2_17461, NM(496), Value(t26987), SITE(17586)); t26987; });
(void)({ const Value t26988 = ({ 0.0; undefined; }); set(a2_17461, NM(58), t26988, SITE(17587)); t26988; });
(void)(co_await Each{({ const Value t26989 = a2_17461; ({ const Value t26990[] = {TX(1138), Value(1.6)}; invoke(t26989, NM(1093), SITE(17588), t26990, uint32_t(2)); }); })});
(void)({ const bool t26992 = ({ const bool t26991 = false; set(u_17463, NM(1120), Value(t26991), SITE(17589)); t26991; }); set(t_17462, NM(1120), Value(t26992), SITE(17590)); t26992; });
Value b_17464 = ({ const Value t26993 = S37_17460; ({ const Value t26994[] = {TX(1023), TX(9)}; invoke(t26993, NM(1091), SITE(17591), t26994, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26995 = b_17464; ({ const Value t26996[] = {add(get(S37_17460, NM(7), SITE(17592)), Value(1.9)), get(S37_17460, NM(139), SITE(17593)), G.slow3_1619}; invoke(t26995, NM(1089), SITE(17594), t26996, uint32_t(3)); }); })});
(void)({ const double t26997 = (-1.0); set(b_17464, NM(145), Value(t26997), SITE(17595)); t26997; });
(void)(co_await Each{({ const Value t26998 = S37_17460; ({ const Value t26999[] = {({ const Value t27000 = a2_17461; ({ const Value t27001[] = {TX(216), Value(4.0)}; invoke(t27000, NM(1093), SITE(17596), t27001, uint32_t(2)); }); }), ({ const Value t27002 = b_17464; ({ const Value t27003[] = {TX(1139), Value(5.0)}; invoke(t27002, NM(1093), SITE(17597), t27003, uint32_t(2)); }); })}; invoke(t26998, NM(300), SITE(17598), t26999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27004 = S37_17460; ({ const Value t27005[] = {({ const Value t27006 = a2_17461; ({ const Value t27007[] = {TX(1280), Value(4.0), made(SHAPE(169), {TX(1043)})}; invoke(t27006, NM(1093), SITE(17599), t27007, uint32_t(3)); }); }), ({ const Value t27008 = b_17464; ({ const Value t27009[] = {TX(1165), Value(2.0)}; invoke(t27008, NM(1093), SITE(17600), t27009, uint32_t(2)); }); })}; invoke(t27004, NM(300), SITE(17601), t27005, uint32_t(2)); }); })});
(void)({ const bool t27011 = ({ const bool t27010 = true; set(u_17463, NM(1097), Value(t27010), SITE(17602)); t27010; }); set(t_17462, NM(1097), Value(t27011), SITE(17603)); t27011; });
(void)({ const Value t27012 = TX(60); set(b_17464, NM(58), t27012, SITE(17604)); t27012; });
(void)({ const Value t27013 = TX(1289); set(b_17464, NM(496), t27013, SITE(17605)); t27013; });
(void)(co_await Each{({ const Value t27014 = S37_17460; ({ const Value t27015[] = {({ const Value t27016 = b_17464; ({ const Value t27017[] = {Value(1.0), ({ Obj* t27018 = object(2); copyInto(t27018, G.slow3_1619); t27018->put(NM(710), Value(true)); Value{t27018}; })}; invoke(t27016, NM(590), SITE(17606), t27017, uint32_t(2)); }); }), ({ const Value t27019 = a2_17461; ({ const Value t27020[] = {Value((-1.0)), G.slow3_1619}; invoke(t27019, NM(590), SITE(17607), t27020, uint32_t(2)); }); })}; invoke(t27014, NM(300), SITE(17608), t27015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1706(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1706(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46995
Value w1761(const Call& c) { (void)c;   const Value S37_17586 = c.fn->held_()[0];  Value a2_17593 = c[0]; 
return ({ const Value t27785 = a2_17593; ({ const Value t27786[] = {({ const Value t27787 = S37_17586; ({ const Value t27788[] = {TX(1472), TX(1139), TX(1682)}; invoke(t27787, NM(1090), SITE(18117), t27788, uint32_t(3)); }); }), Value(7.0)}; invoke(t27785, NM(1093), SITE(18118), t27786, uint32_t(2)); }); });
}
// function 52947
Value w1878(const Call& c) { (void)c;   const Value X_18872 = c.fn->held_()[0]; const Value gap3_18839 = c.fn->held_()[1]; const double m3_18838 = num(c.fn->held_()[2]);  Value q2_18874 = c[0]; 
return Value(({ double t30545 = (num(X_18872) - num(get(q2_18874, NM(114), SITE(20022)))); (t30545 < ((num(gap3_18839) * m3_18838) * 0.55)); }));
}
// Y 57539
Value f1979(Value u_19703, Value y_19696, Value y2_19699) { Globals& G = *now_; 
return ({ const Value t32048[] = {y_19696, y2_19699, u_19703}; call(G.mix3_261, undefined, t32048, uint32_t(3)); });
}
// function 61724
Value w2176(const Call& c) { (void)c;   const Value X_21126 = c.fn->held_()[0]; const double n3_21134 = num(c.fn->held_()[1]); const double e_21136 = num(c.fn->held_()[2]); const Value o_21128 = c.fn->held_()[3]; const bool whole3_21133 = truthy(c.fn->held_()[4]); const Value h4_21131 = c.fn->held_()[5]; const double w_21129 = num(c.fn->held_()[6]);  Value u_21144 = c[0]; Value k_21145 = c[1]; 
return listed({({ Value t34519 = add(X_21126, u_21144); add(t34519, Value((equal(k_21145, Value(n3_21134)) ? e_21136 : (truthy(k_21145) ? 0.0 : ((-e_21136) * 0.5))))); }), add(o_21128, Value(f2175(k_21145, 0.0, whole3_21133, h4_21131, w_21129)))});
}
// function 61856
Value w2196(const Call& c) { (void)c;   const Value out10_21055 = c.fn->held_()[0];  Value i_21273 = c[0]; Value X_21274 = c[1]; 
if ((less(X_21274, Value(6.0), 0) && less(X_21274, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t34650(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t34650.next();) { const Value t34651 = listOf(t34650.now()); Value o_21275 = element(t34651, 0.0); Value g_21276 = element(t34651, 1.0);
{
Value c2_21277 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_21278 = add(X_21274, Value(9.0));
(void)({ const Value t34652 = out10_21055; ({ const Value t34653[] = {made(SHAPE(410), {listed({listed({x_21278, Value((num(o_21275) - 0.09))}), listed({add(x_21278, Value(1.9)), Value((num(o_21275) - 0.09))}), listed({add(x_21278, Value(1.9)), add(o_21275, Value(0.09))}), listed({x_21278, add(o_21275, Value(0.09))})}), c2_21277})}; invoke(t34652, NM(2), SITE(22193), t34653, uint32_t(1)); }); });
(void)({ const Value t34654 = out10_21055; ({ const Value t34655[] = {made(SHAPE(410), {listed({listed({add(x_21278, Value(1.9)), Value((num(o_21275) - 0.32))}), listed({add(x_21278, Value(3.0)), o_21275}), listed({add(x_21278, Value(3.0)), o_21275}), listed({add(x_21278, Value(1.9)), add(o_21275, Value(0.32))})}), c2_21277})}; invoke(t34654, NM(2), SITE(22194), t34655, uint32_t(1)); }); });
(void)({ g_21276; undefined; });
}
}
return undefined;
}
// tape2 61870
Value f2197(double x_21281, double w_21282, double n3_21283, Value L5_21056, Value R5_21057, Value out10_21055) { 
{ double i_21284 = 0.0;
for (; (i_21284 < 24.0); (i_21284 = (i_21284 + 1.0))) {
{ double j_21285 = 0.0;
for (; (j_21285 < n3_21283); (j_21285 = (j_21285 + 1.0))) {
{
Value o_21286 = add(L5_21056, Value((({ double t34658 = (num(R5_21057) - num(L5_21056)); (t34658 * i_21284); }) / 24.0))); Value e_21287 = add(L5_21056, Value((({ double t34659 = (num(R5_21057) - num(L5_21056)); (t34659 * (i_21284 + 1.0)); }) / 24.0))); double u_21288 = (x_21281 + (j_21285 * w_21282));
(void)({ const Value t34660 = out10_21055; ({ const Value t34661[] = {made(SHAPE(410), {listed({listed({Value(u_21288), o_21286}), listed({Value((u_21288 + w_21282)), o_21286}), listed({Value((u_21288 + w_21282)), e_21287}), listed({Value(u_21288), e_21287})}), (truthy(double(i32(({ double t34662 = i_21284; (t34662 + j_21285); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t34660, NM(2), SITE(22195), t34661, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// H6 63899
double f2266(Value i_22114, Value P15_21799, Value V5_21800) { 
return ({ Value t37079 = element(P15_21799, i_22114); (num(t37079) - num(element(V5_21800, i_22114))); });
}
// function 64509
Value w2334(const Call& c) { (void)c;   const Value world_21663 = c.fn->held_()[0]; const Value x12_22624 = c.fn->held_()[1]; const double yj_22627 = num(c.fn->held_()[2]); const double m3_22609 = num(c.fn->held_()[3]); Box* i_22613 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_22602 = num(c.fn->held_()[5]); const Value z_22603 = c.fn->held_()[6]; const double X_22614 = num(c.fn->held_()[7]); const bool awake_22622 = truthy(c.fn->held_()[8]); const double on13_22621 = num(c.fn->held_()[9]); const Value r_22615 = c.fn->held_()[10]; const double p_22616 = num(c.fn->held_()[11]);  Value K2_22634 = c[0]; 
return ({ const Value t38072 = get(world_21663, NM(79), SITE(24257)); ({ const Value t38073[] = {K2_22634, x12_22624, Value((yj_22627 + 1.5)), Value(m3_22609), made(SHAPE(458), {i_22613->v, Value(n3_22602), z_22603, Value(X_22614), Value((awake_22622 ? on13_22621 : 0.0)), Value(less(r_22615, Value((p_22616 * 0.5)), 0))})}; invoke(t38072, NM(1526), SITE(24258), t38073, uint32_t(5)); }); });
}
// fill 65589
Value f2402(Value o_23167, Value a2_23168, Box* tone3_21761, Value z_23152, Box* L5_21718, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(a2_23168)) a2_23168 = Value(1.0); 
return ({ const Value t39852[] = {({ const Value t39853[] = {f2549(z_23152, ({ const Value t39854 = L5_21718->v; ({ const Value t39855[] = {o_23167}; invoke(t39854, NM(297), SITE(25301), t39855, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(25302)), Value((0.35 * num(get(L5_21718->v, NM(224), SITE(25303)))))}; call(G.mixc2_2024, undefined, t39853, uint32_t(3)); }), a2_23168}; call(G.css2_2023, undefined, t39852, uint32_t(2)); });
}
Value w2402(const Call& c) { (void)c; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23152 = c.fn->held_()[1]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_21664 = c.fn->held_()[5]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2402(c[0], c[1], tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); }
// stroll2 65769
Value f2411(Value q2_23251, Value reach9_23252, Value speed_23253, Value look7_23254, Value pet2_23255, Value friend2_23256, Box* time_21676, Box* folk4_21872, Box* animal_21874, Box* note2_21766, Box* c2_21661, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* WX_21719, Box* f3_21682, Box* dz_21674, Box* PY_21698, Value world_21663, Box* land2_21679, Box* tone3_21761, Box* L5_21718, Box* line10_21757, Box* airy2_21759, Box* carX_21692, Box* s2_21684, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* k_21681, Box* H0_21691, Box* yh_21694, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* lives_21868, Box* herd_21876, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { 
double T7_23257 = ((num(reach9_23252) * 2.0) / num(speed_23253)); double u_23258 = Jmod(num(({ double t39946 = (num(time_21676->v) / T7_23257); add(Value(t39946), ({ const Value t39944 = q2_23251; ({ const Value t39945[] = {Value(1.0)}; invoke(t39944, NM(158), SITE(25367), t39945, uint32_t(1)); }); })); })), 2.0); double go4_23259 = ((u_23258 < 1.0) ? u_23258 : (2.0 - u_23258)); double dir_23260 = ((u_23258 < 1.0) ? 1.0 : (-1.0)); Value X13_23261 = ({ Value t39947 = get(q2_23251, NM(78), SITE(25368)); add(t39947, Value((((go4_23259 - 0.5) * 2.0) * num(reach9_23252)))); }); double walk6_23262 = ({ double t39948 = ((((go4_23259 * num(reach9_23252)) * 2.0) / 0.72) * M_PI); (t39948 * (truthy(get(look7_23254, NM(164), SITE(25370))) ? (1.0 / num(get(look7_23254, NM(164), SITE(25369)))) : 1.0)); });
(void)({ Value t39950 = get(q2_23251, NM(139), SITE(25371)); f2409(X13_23261, t39950, ({ Obj* t39949 = object(5); copyInto(t39949, look7_23254); t39949->put(NM(142), Value(walk6_23262)); t39949->put(NM(145), Value(dir_23260)); t39949->put(NM(1092), pet2_23255); t39949->put(NM(50), add(Value(700000.0), get(q2_23251, NM(141), SITE(25372)))); Value{t39949}; }), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, time_21676, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
if (truthy(friend2_23256)) {
(void)({ double t39952 = (num(X13_23261) - (dir_23260 * 1.1)); Value t39953 = get(q2_23251, NM(139), SITE(25373)); f2409(Value(t39952), t39953, ({ Obj* t39951 = object(5); copyInto(t39951, friend2_23256); t39951->put(NM(142), Value((walk6_23262 + 1.0))); t39951->put(NM(145), Value(dir_23260)); t39951->put(NM(164), Value(0.97)); t39951->put(NM(50), add(Value(800000.0), get(q2_23251, NM(141), SITE(25374)))); Value{t39951}; }), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, time_21676, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
}
if (truthy(pet2_23255)) {
(void)({ Value t39957 = add(X13_23261, Value((dir_23260 * 1.5))); Value t39958 = get(q2_23251, NM(139), SITE(25375)); f2412(pet2_23255, t39957, t39958, made(SHAPE(472), {Value(dir_23260), Value((walk6_23262 * 1.8)), ({ Value t39956 = listed({TX(1962), TX(1963), TX(1964)}); element(t39956, double(i32((num(({ const Value t39954 = q2_23251; ({ const Value t39955[] = {Value(6.0)}; invoke(t39954, NM(158), SITE(25376), t39955, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_21676->v) * 5.0))}), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, airy2_21759, time_21676, line10_21757, WX_21719, here3_21689, carX_21692, s2_21684, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
}
return undefined;
}
Value w2411(const Call& c) { (void)c; Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_21662 = c.fn->held_()[6]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_21664 = c.fn->held_()[20]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2411(c[0], c[1], c[2], c[3], c[4], c[5], time_21676, folk4_21872, animal_21874, note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, lives_21868, herd_21876, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); }
// course2 67258
Value f2524(double u_24053, Value col_24054, double al_24055, double w2_24056, Box* c2_21661, Value XS_24043, Value world_21663, Value q2_23879, Value A4_24030, Value B14_24031, Box* PX_21697, double z_23897, Box* PY_21698, double m3_23898, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
(void)({ const Value t42092 = c2_21661->v; invoke(t42092, NM(180), SITE(26644), nullptr, uint32_t(0)); });
bool on13_24057 = false;
for (Walk t42093(XS_24043); t42093.next();) { Value X_24058 = t42093.now();
{
if ((f2522(X_24058, world_21663, q2_23879, A4_24030, B14_24031) > (u_24053 + 0.07))) {
{
(void)({ const Value t42094 = c2_21661->v; const Value t42095 = element(t42094, (on13_24057 ? TX(116) : TX(117))); ({ Arr* t42096 = array(1); spread(t42096, f2523(X_24058, Value(u_24053), PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); const Value t42096r = call(t42095, t42094, t42096->a, uint32_t(t42096->n)); keep(t42096); t42096r; }); });
(void)(on13_24057 = true);
}
} else {
(void)(on13_24057 = false);
}
}
}
(void)({ Value t42099 = c2_21661->v; ({ const Value t42098 = ({ const Value t42097[] = {col_24054, Value(al_24055)}; call(G.css2_2023, undefined, t42097, uint32_t(2)); }); set(t42099, NM(179), t42098, SITE(26645)); t42098; }); });
(void)({ const double t42100 = w2_24056; set(c2_21661->v, NM(183), Value(t42100), SITE(26646)); t42100; });
(void)({ const Value t42101 = c2_21661->v; invoke(t42101, NM(184), SITE(26647), nullptr, uint32_t(0)); });
return undefined;
}
// fan3 63035
Value f2532(Value x_24096, Value y_24097, Value ux_24098, Value uy_24099, Value most2_24100, Box* facing_21705, Box* sunX_21703, Box* yh_21694) { Globals& G = *now_; 
return ((less(facing_21705->v, Value(0.0), 1) && less(uy_24099, Value(0.0), 1)) ? ({ const Value t42116[] = {ux_24098, ({ const Value t42117[] = {Value(({ double t42118 = (num(uy_24099) * (num(x_24096) - num(sunX_21703->v))); (t42118 / Jmax(6.0, (num(y_24097) - num(yh_21694->v)))); })), Value((-num(most2_24100))), most2_24100}; call(G.clamp4_260, undefined, t42117, uint32_t(3)); }), facing_21705->v}; call(G.mix3_261, undefined, t42116, uint32_t(3)); }) : ux_24098);
}
// function 63576
Value w2585(const Call& c) { (void)c;   Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24276 = c[0]; 
return ({ const Value t42393 = get(element(RG_21675->v, q2_24276), NM(497), SITE(26830)); !truthy(t42393) ? t42393 : get(element(RG_21675->v, q2_24276), NM(464), SITE(26831)); });
}
// h4 72013
Value f2754(double n3_25249, Value sd_25243, double b_25244) { Globals& G = *now_; 
return ({ const Value t44075[] = {sd_25243, Value(1902.0), Value(((b_25244 * 40.0) + n3_25249))}; call(G.hash_264, undefined, t44075, uint32_t(3)); });
}
// bicycle 78715
Value f2929(Value K2_26467, double X_26468, Value z_26469, double dir_26470, double roll5_26471, Value load_26472, Value i_26473) { Globals& G = *now_; 
(void)({ const Value t46726 = K2_26467; ({ const Value t46727[] = {made(SHAPE(507), {TX(2110), Value(X_26468), Value(dir_26470), Value(4.0), Value(1.8), ({ Value t46728 = listed({TX(1946), TX(2111), TX(2112)}); element(t46728, Jmod(num(i_26473), 3.0)); }), Value(roll5_26471), Value(1.0), Value(true)}), z_26469, get(get(K2_26467, NM(150), SITE(29592)), NM(42), SITE(29593))}; invoke(t46726, NM(1583), SITE(29594), t46727, uint32_t(3)); }); });
Value P15_26474 = ({ const Value t46729[] = {K2_26467, Value(X_26468), z_26469, get(K2_26467, NM(269), SITE(29595)), Value(dir_26470)}; call(G.spot_2624, undefined, t46729, uint32_t(5)); }); Value o_26475 = ({ const Value t46730 = K2_26467; ({ const Value t46731[] = {Value(((num(i_26473) * 7.0) + 3.0))}; invoke(t46730, NM(379), SITE(29596), t46731, uint32_t(1)); }); }); Value tint4_26476 = Value(function(w2930, "tint4", 1, {K2_26467}, 2));
(void)({ Value t46734 = ({ Obj* t46732 = object(2); copyInto(t46732, o_26475); t46732->put(NM(162), TX(2108)); Value{t46732}; }); f2908(P15_26474, roll5_26471, t46734, tint4_26476, ({ const Value t46733 = load_26472; !truthy(t46733) ? t46733 : Value(function(w2931, "", 1, {K2_26467, load_26472}, 2)); })); });
return undefined;
}
// at18 81663
Value f3022(double a2_27124, double v_27125, Value l1_27109, Value r12_27110, Value l2_27111, Value r22_27112, Value ya_27113, Value yb_27114, Value yc_27115, Value yd_27116) { Globals& G = *now_; 
return listed({({ const Value t48092[] = {({ const Value t48093[] = {l1_27109, r12_27110, Value(a2_27124)}; call(G.mix3_261, undefined, t48093, uint32_t(3)); }), ({ const Value t48094[] = {l2_27111, r22_27112, Value(a2_27124)}; call(G.mix3_261, undefined, t48094, uint32_t(3)); }), Value(v_27125)}; call(G.mix3_261, undefined, t48092, uint32_t(3)); }), ({ const Value t48095[] = {({ const Value t48096[] = {ya_27113, yb_27114, Value(a2_27124)}; call(G.mix3_261, undefined, t48096, uint32_t(3)); }), ({ const Value t48097[] = {yc_27115, yd_27116, Value(a2_27124)}; call(G.mix3_261, undefined, t48097, uint32_t(3)); }), Value(v_27125)}; call(G.mix3_261, undefined, t48095, uint32_t(3)); })});
}
// plume 83988
Value f3096(Value K2_27748) { Globals& G = *now_; 
const Value t49480 = K2_27748; needObject(t49480); Value c2_27749 = get(t49480, NM(160), SITE(31235)); Value L5_27750 = get(t49480, NM(192), SITE(31236)); Value css12_27751 = get(t49480, NM(263), SITE(31237)); Value mixc17_27752 = get(t49480, NM(264), SITE(31238));
for (Walk t49481(({ const Value t49483[] = {get(get(K2_27748, NM(150), SITE(31239)), NM(137), SITE(31240)), get(K2_27748, NM(78), SITE(31241))}; call(G.cones_2793, undefined, t49483, uint32_t(2)); })); t49481.next();) { const Value t49482 = listOf(t49481.now()); Value cx_27753 = element(t49482, 0.0); Value H6_27754 = element(t49482, 1.0);
{
double on13_27755 = ({ Value t49488 = ({ const Value t49484 = get(K2_27748, NM(150), SITE(31242)); ({ const Value t49485[] = {({ const Value t49486[] = {cx_27753, Value((num(get(K2_27748, NM(78), SITE(31243))) - 9000.0)), add(get(K2_27748, NM(78), SITE(31244)), Value(9000.0))}; call(G.clamp4_260, undefined, t49486, uint32_t(3)); }), Value(function(w3097, "", 1, {}, 2))}; invoke(t49484, NM(329), SITE(31245), t49485, uint32_t(2)); }); }); (num(t49488) * num(({ const Value t49487[] = {Value(std::fabs((num(cx_27753) - num(get(K2_27748, NM(78), SITE(31246)))))), Value(13000.0), Value(9000.0)}; call(G.ease_263, undefined, t49487, uint32_t(3)); }))); }); Value x_27756 = ({ const Value t49489 = K2_27748; ({ const Value t49490[] = {cx_27753, Value(G.PEAK2_2792)}; invoke(t49489, NM(323), SITE(31247), t49490, uint32_t(2)); }); }); double m3_27757 = ({ Value t49492 = get(K2_27748, NM(202), SITE(31248)); (num(t49492) / num(({ double t49491 = G.PEAK2_2792; add(Value(t49491), get(K2_27748, NM(314), SITE(31249))); }))); });
if ((((on13_27755 < 0.02) || less(x_27756, Value((num(get(get(K2_27748, NM(113), SITE(31250)), NM(7), SITE(31251))) - 90.0)), 0)) || less(x_27756, add(get(K2_27748, NM(327), SITE(31252)), Value(90.0)), 1))) {
continue;
}
Value y_27758 = ({ const Value t49493 = K2_27748; ({ const Value t49494[] = {({ Value t49497 = ({ const Value t49495 = get(K2_27748, NM(79), SITE(31253)); ({ const Value t49496[] = {cx_27753, Value(G.PEAK2_2792)}; invoke(t49495, NM(54), SITE(31254), t49496, uint32_t(2)); }); }); add(t49497, Value((num(H6_27754) * 0.03))); }), Value(G.PEAK2_2792)}; invoke(t49493, NM(324), SITE(31255), t49494, uint32_t(2)); }); }); double T6_27759 = (num(get(K2_27748, NM(154), SITE(31256))) * 0.011); double burst_27760 = Jmod(num(({ Value t49499 = get(K2_27748, NM(154), SITE(31257)); add(t49499, Value((977.0 * num(({ const Value t49498[] = {get(get(K2_27748, NM(150), SITE(31258)), NM(137), SITE(31259)), Value(2305.0)}; call(G.hash_264, undefined, t49498, uint32_t(2)); }))))); })), 260.0); double k_27761 = ((burst_27760 < 26.0) ? std::sin(((burst_27760 / 26.0) * M_PI)) : 0.0);
{ double i_27763 = 0.0;
for (; (i_27763 < 17.0); (i_27763 = (i_27763 + 1.0))) {
{
double u_27764 = Jmod(((i_27763 / 17.0) + T6_27759), 1.0); double w_27765 = (2.0 * num(({ const Value t49501[] = {get(get(K2_27748, NM(150), SITE(31260)), NM(137), SITE(31261)), Value(2302.0), Value(((u_27764 * 3.0) + (i_27763 * 0.7)))}; call(G.noise_265, undefined, t49501, uint32_t(3)); }))); double X_27766 = (((90.0 * w_27765) + ((1500.0 * u_27764) * u_27764)) * m3_27757); double Y_27767 = ((90.0 + ((1150.0 * Jpow(u_27764, 0.8)) * (1.0 + (0.3 * k_27761)))) * m3_27757); double R5_27768 = (((120.0 + (430.0 * u_27764)) * m3_27757) * (1.0 + (0.25 * k_27761)));
(void)({ Value t49506 = add(x_27756, Value(X_27766)); double t49507 = (num(y_27758) - Y_27767); Value t49508 = ({ const Value t49502[] = {({ const Value t49503[] = {get(L5_27750, NM(303), SITE(31262)), G.WHITE16_2779, Value((0.5 * num(get(L5_27750, NM(293), SITE(31263)))))}; call(mixc17_27752, undefined, t49503, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_27761) * (1.0 - u_27764))))}; call(mixc17_27752, undefined, t49502, uint32_t(3)); }); double t49509 = ({ double t49505 = (((on13_27755 * 0.8) * (1.0 - u_27764)) * num(({ const Value t49504[] = {Value(u_27764), Value(0.0), Value(0.06)}; call(G.ease_263, undefined, t49504, uint32_t(3)); }))); (t49505 * ((0.5 + (0.5 * num(get(L5_27750, NM(293), SITE(31264))))) + (0.4 * k_27761))); }); f69(c2_27749, t49506, Value(t49507), R5_27768, t49508, Value(t49509), Value(i_27763)); });
}
} }
if (less(get(L5_27750, NM(224), SITE(31265)), Value(0.01), 1)) {
{
(void)({ const Value t49510[] = {K2_27748, x_27756, Value((num(y_27758) - (90.0 * m3_27757))), Value(((520.0 + (500.0 * k_27761)) * m3_27757)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t49511 = (on13_27755 * num(get(L5_27750, NM(224), SITE(31266)))); (t49511 * ((0.55 + (0.12 * std::sin((num(get(K2_27748, NM(154), SITE(31267))) * 0.9)))) + (0.3 * k_27761))); }))}; call(G.glow3_2708, undefined, t49510, uint32_t(6)); });
if ((k_27761 > 0.02)) {
{
(void)({ const Value t49512 = c2_27749; invoke(t49512, NM(180), SITE(31268), nullptr, uint32_t(0)); });
{ double i_27769 = 0.0;
for (; (i_27769 < 18.0); (i_27769 = (i_27769 + 1.0))) {
{
const Value t49515 = listOf(({ Value t49514 = get(K2_27748, NM(154), SITE(31269)); f62(t49514, Value(0.16), Value(i_27769), Value(23.0)); })); Value u_27770 = element(t49515, 0.0); Value r_27771 = element(t49515, 1.0); double a2_27772 = ((num(({ const Value t49516[] = {Value(1.0)}; call(r_27771, undefined, t49516, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_27773 = add(x_27756, Value((((a2_27772 * 520.0) * num(u_27770)) * m3_27757))); double py2_27774 = (num(y_27758) - ({ double t49519 = (({ double t49517 = (900.0 * num(u_27770)); (t49517 - ((1050.0 * num(u_27770)) * num(u_27770))); }) * m3_27757); (t49519 * (0.6 + (0.6 * num(({ const Value t49518[] = {Value(2.0)}; call(r_27771, undefined, t49518, uint32_t(1)); }))))); }));
(void)({ const Value t49520 = c2_27749; ({ const Value t49521[] = {px3_27773, Value(py2_27774), Value(1.3), Value(1.3)}; invoke(t49520, NM(245), SITE(31270), t49521, uint32_t(4)); }); });
}
} }
(void)({ const Value t49523 = ({ const Value t49522[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_27755 * k_27761) * num(get(L5_27750, NM(224), SITE(31271)))))}; call(css12_27751, undefined, t49522, uint32_t(2)); }); set(c2_27749, NM(27), t49523, SITE(31272)); t49523; });
(void)({ const Value t49524 = c2_27749; invoke(t49524, NM(182), SITE(31273), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// citystreet 84558
Value f3145(Value K2_28224) { Globals& G = *now_; 
const Value t50530 = K2_28224; needObject(t50530); Value world_28225 = get(t50530, NM(150), SITE(31788)); Value right2_28226 = get(t50530, NM(327), SITE(31789)); Value box11_28227 = get(t50530, NM(113), SITE(31790)); Value PX_28228 = get(t50530, NM(323), SITE(31791)); Value PY_28229 = get(t50530, NM(324), SITE(31792)); Value f3_28230 = get(t50530, NM(202), SITE(31793)); Value dz_28231 = get(t50530, NM(314), SITE(31794)); Value s2_28232 = get(t50530, NM(78), SITE(31795)); Value around2_28233 = get(t50530, NM(218), SITE(31796)); Value clearOf_28234 = get(t50530, NM(332), SITE(31797)); Value c2_28235 = get(t50530, NM(160), SITE(31798)); double z_28236 = 62.0; double m3_28237 = (num(f3_28230) / num(add(Value(z_28236), dz_28231))); double G21_28238 = 24.0; double a2_28239 = (std::floor(((num(s2_28232) - ((({ Value t50532 = ({ const Value t50531[] = {s2_28232, Value(z_28236)}; call(PX_28228, undefined, t50531, uint32_t(2)); }); (num(t50532) - num(get(box11_28227, NM(7), SITE(31799)))); }) + 40.0) / m3_28237)) / G21_28238)) - 1.0); double b_28240 = std::ceil((num(add(s2_28232, Value((((num(right2_28226) - num(({ const Value t50533[] = {s2_28232, Value(z_28236)}; call(PX_28228, undefined, t50533, uint32_t(2)); }))) + 40.0) / m3_28237)))) / G21_28238)); Value mat5_28241 = ({ const Value t50534[] = {K2_28224}; call(G.near6_2704, undefined, t50534, uint32_t(1)); }); Value ink2_28242 = ({ const Value t50535 = K2_28224; ({ const Value t50536[] = {get(K2_28224, NM(49), SITE(31800)), Value(0.6)}; invoke(t50535, NM(263), SITE(31801), t50536, uint32_t(2)); }); }); Value wide4_28243 = made(SHAPE(520), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t50537 = 0.9; set(c2_28235, NM(183), Value(t50537), SITE(31802)); t50537; });
{ Box* i_28245 = box(Value(a2_28239));
for (bool t50538 = false;; t50538 = true) { if (t50538) { i_28245 = box(i_28245->v); (i_28245->v = Value((num(i_28245->v) + 1.0)));
 } if (!less(i_28245->v, Value(b_28240), 2)) break;
{
double X_28246 = (num(i_28245->v) * G21_28238); Value r_28247 = Value(function(w3146, "r", 1, {world_28225, Value(reinterpret_cast<uint64_t>(i_28245), 0)}, 2)); Value t2_28248 = ({ const Value t50539[] = {K2_28224, Value(X_28246), Value((X_28246 + 18.0))}; call(G.homeAt_380, undefined, t50539, uint32_t(3)); });
if (truthy(({ const bool t50543 = ((!truthy(t2_28248) || less(f3146(Value(0.0), world_28225, i_28245), Value(0.97), 1)) || !truthy(({ const Value t50540[] = {Value((X_28246 + 11.0)), Value(27.0)}; call(clearOf_28234, undefined, t50540, uint32_t(2)); }))); t50543 ? Value(t50543) : ({ const Value t50541 = around2_28233; ({ const Value t50542[] = {Value(function(w3147, "", 1, {Value(X_28246), wide4_28243}, 2))}; invoke(t50541, NM(56), SITE(31803), t50542, uint32_t(1)); }); }); }))) {
continue;
}
Value x_28249 = ({ const Value t50544[] = {Value(X_28246), Value(z_28236)}; call(PX_28228, undefined, t50544, uint32_t(2)); }); Value y_28250 = add(({ const Value t50545[] = {({ const Value t50546 = world_28225; ({ const Value t50547[] = {Value((X_28246 + 11.0))}; invoke(t50546, NM(42), SITE(31804), t50547, uint32_t(1)); }); }), Value(z_28236)}; call(PY_28229, undefined, t50545, uint32_t(2)); }), Value(2.0));
(void)({ const Value t50548[] = {K2_28224, glue({TX(2158), i_28245->v}), x_28249, y_28250, Value(m3_28237), listed({Value((-6.0)), Value(130.0), Value((G21_28238 + 22.0)), Value(2.0)}), Value(function(w3148, "", 2, {r_28247, Value(reinterpret_cast<uint64_t>(i_28245), 0), Value(G21_28238), Value(X_28246)}, 2)), Value(function(w3149, "", 1, {x_28249, y_28250, Value(m3_28237), ink2_28242}, 2))}; call(G.kept4_2079, undefined, t50548, uint32_t(8)); });
}
} }
Value t_28244 = ({ const Value t50549 = around2_28233; ({ const Value t50550[] = {Value(function(w3150, "", 1, {s2_28232}, 2))}; invoke(t50549, NM(381), SITE(31805), t50550, uint32_t(1)); }); });
if (truthy(t_28244)) {
(void)f3139(K2_28224, t_28244);
}
return undefined;
}
// capehouse 85945
Value f3168(Value K2_28434, Value P15_28435, Value mat5_28436, Value r_28437, double w_28438, double kind3_28439) { Globals& G = *now_; 
Value white2_28440 = ({ const Value t50841[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_28436, undefined, t50841, uint32_t(1)); }); Value th2_28441 = ({ const Value t50842[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_28436, undefined, t50842, uint32_t(1)); }); Value sh3_28442 = ({ const Value t50843[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_28436, undefined, t50843, uint32_t(1)); }); bool big4_28443 = less(get(P15_28435, NM(265), SITE(31993)), Value(3.0), 1);
(void)({ const Value t50844 = P15_28435; ({ const Value t50845[] = {Value(((-w_28438) / 2.0)), Value(0.0), Value(w_28438), Value(3.2), white2_28440}; invoke(t50844, NM(113), SITE(31994), t50845, uint32_t(5)); }); });
(void)({ const Value t50846 = P15_28435; ({ const Value t50847[] = {listed({listed({Value((((-w_28438) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_28438) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_28438 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_28438 / 2.0) + 0.4)), Value(3.0)})}), th2_28441}; invoke(t50846, NM(275), SITE(31995), t50847, uint32_t(2)); }); });
Value G21_28444 = ((kind3_28439 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_28439 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t50848(listed({Value((-1.0)), Value(1.0)})); t50848.next();) { Value d_28446 = t50848.now();
(void)({ const Value t50849 = P15_28435; ({ const Value t50850[] = {listed({listed({Value(((num(d_28446) * w_28438) / 2.0)), Value(0.0)}), listed({Value(((num(d_28446) * w_28438) / 2.0)), Value(3.2)}), listed({Value((num(d_28446) * ((w_28438 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_28446) * ((w_28438 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_28446) * ((w_28438 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_28446) * ((w_28438 / 2.0) - 1.2))), Value(3.0)})}), white2_28440}; invoke(t50849, NM(275), SITE(31996), t50850, uint32_t(2)); }); });
}
(void)({ const Value t50851 = P15_28435; ({ const Value t50852[] = {G21_28444, white2_28440}; invoke(t50851, NM(275), SITE(31997), t50852, uint32_t(2)); }); });
(void)({ const Value t50853 = P15_28435; ({ const Value t50854[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t50855[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_28436, undefined, t50855, uint32_t(1)); })}; invoke(t50853, NM(113), SITE(31998), t50854, uint32_t(5)); }); });
(void)({ const Value t50856 = P15_28435; ({ const Value t50857[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t50858[] = {K2_28434, ({ const Value t50859[] = {Value(40.0)}; call(r_28437, undefined, t50859, uint32_t(1)); })}; call(G.pane3_2706, undefined, t50858, uint32_t(2)); })}; invoke(t50856, NM(113), SITE(31999), t50857, uint32_t(5)); }); });
double nw_28445 = std::floor((((w_28438 / 2.0) - 3.4) / 2.4));
for (Walk t50860(listed({Value((-1.0)), Value(1.0)})); t50860.next();) { Value d_28447 = t50860.now();
{ double e_28448 = 0.0;
for (; (e_28448 < nw_28445); (e_28448 = (e_28448 + 1.0))) {
{
double x_28449 = (num(d_28447) * (4.0 + (e_28448 * 2.4)));
(void)({ const Value t50862 = P15_28435; ({ const Value t50863[] = {Value((x_28449 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t50864[] = {K2_28434, ({ const Value t50865[] = {Value(({ double t50866 = (41.0 + e_28448); (t50866 + (less(d_28447, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_28437, undefined, t50865, uint32_t(1)); })}; call(G.pane3_2706, undefined, t50864, uint32_t(2)); })}; invoke(t50862, NM(113), SITE(32000), t50863, uint32_t(5)); }); });
if (big4_28443) {
{
(void)({ const Value t50867 = P15_28435; ({ const Value t50868[] = {Value((x_28449 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_28442}; invoke(t50867, NM(113), SITE(32001), t50868, uint32_t(5)); }); });
(void)({ const Value t50869 = P15_28435; ({ const Value t50870[] = {Value((x_28449 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_28442}; invoke(t50869, NM(113), SITE(32002), t50870, uint32_t(5)); }); });
(void)({ const Value t50871 = P15_28435; ({ const Value t50872[] = {listed({listed({listed({Value(x_28449), Value(1.0)}), listed({Value(x_28449), Value(2.5)})}), listed({listed({Value((x_28449 - 0.5)), Value(1.75)}), listed({Value((x_28449 + 0.5)), Value(1.75)})})}), white2_28440, Value(0.7)}; invoke(t50871, NM(276), SITE(32003), t50872, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t50873 = P15_28435; ({ const Value t50874[] = {Value((((-w_28438) / 2.0) - 0.8)), Value(0.0), Value((w_28438 + 1.6)), Value(0.3), ({ const Value t50875[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_28436, undefined, t50875, uint32_t(1)); })}; invoke(t50873, NM(113), SITE(32004), t50874, uint32_t(5)); }); });
return undefined;
}
// function 86161
Value w3192(const Call& c) { (void)c;   const Value r_28624 = c.fn->held_()[0];  Value a2_28634 = c[0]; 
return (equal(a2_28634, Value(1.0)) ? Value(0.5) : ({ const Value t51358[] = {a2_28634}; call(r_28624, undefined, t51358, uint32_t(1)); }));
}
// shoals 90042
Value f3203(Value K2_28702) { Globals& G = *now_; 
const Value t51550 = K2_28702; needObject(t51550); Value c2_28703 = get(t51550, NM(160), SITE(32312)); Value css12_28704 = get(t51550, NM(263), SITE(32313)); Value mixc17_28705 = get(t51550, NM(264), SITE(32314)); Value L5_28706 = get(t51550, NM(192), SITE(32315)); Value PX_28707 = get(t51550, NM(323), SITE(32316)); Value PY_28708 = get(t51550, NM(324), SITE(32317)); Value f3_28709 = get(t51550, NM(202), SITE(32318)); Value dz_28710 = get(t51550, NM(314), SITE(32319)); Value box11_28711 = get(t51550, NM(113), SITE(32320)); Value right2_28712 = get(t51550, NM(327), SITE(32321)); Value sd_28713 = get(get(K2_28702, NM(150), SITE(32322)), NM(137), SITE(32323));
if (less(get(L5_28706, NM(293), SITE(32324)), Value(0.02), 0)) {
return undefined;
}
Value pale2_28714 = ({ const Value t51551[] = {({ const Value t51552 = L5_28706; ({ const Value t51553[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t51552, NM(297), SITE(32325), t51553, uint32_t(1)); }); }), get(L5_28706, NM(303), SITE(32326)), Value(0.25)}; call(mixc17_28705, undefined, t51551, uint32_t(3)); }); Value dark5_28715 = ({ const Value t51554[] = {({ const Value t51555 = L5_28706; ({ const Value t51556[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t51555, NM(297), SITE(32327), t51556, uint32_t(1)); }); }), get(L5_28706, NM(79), SITE(32328)), Value(0.2)}; call(mixc17_28705, undefined, t51554, uint32_t(3)); });
{ Box* e_28716 = box(Value(0.0));
for (bool t51557 = false;; t51557 = true) { if (t51557) { e_28716 = box(e_28716->v); (e_28716->v = Value((num(e_28716->v) + 1.0)));
 } if (!less(e_28716->v, Value(7.0), 0)) break;
{
double z_28717 = (150.0 * Jpow(1.42, num(e_28716->v))); double G21_28718 = (z_28717 * 0.95); double m3_28719 = (num(f3_28709) / num(add(Value(z_28717), dz_28710))); Value y_28720 = ({ const Value t51558[] = {Value(0.0), Value(z_28717)}; call(PY_28708, undefined, t51558, uint32_t(2)); });
if ((less(y_28720, get(K2_28702, NM(321), SITE(32329)), 1) || less(y_28720, add(get(K2_28702, NM(814), SITE(32330)), Value(2.0)), 0))) {
continue;
}
{ Box* i_28721 = box(Value(std::floor((((({ Value t51561 = get(box11_28711, NM(7), SITE(32331)); (num(t51561) - num(({ const Value t51560[] = {Value(0.0), Value(z_28717)}; call(PX_28707, undefined, t51560, uint32_t(2)); }))); }) / m3_28719) - G21_28718) / G21_28718))));
for (bool t51559 = false;; t51559 = true) { if (t51559) { i_28721 = box(i_28721->v); (i_28721->v = Value((num(i_28721->v) + 1.0)));
 } if (!({ Value t51563 = i_28721->v; less(t51563, Value(((((num(right2_28712) - num(({ const Value t51562[] = {Value(0.0), Value(z_28717)}; call(PX_28707, undefined, t51562, uint32_t(2)); }))) / m3_28719) + G21_28718) / G21_28718)), 2); })) break;
{

if (less(f3204(0.0, sd_28713, e_28716, i_28721), Value(0.62), 1)) {
continue;
}
double X_28723 = (num(({ Value t51564 = i_28721->v; add(t51564, f3204(1.0, sd_28713, e_28716, i_28721)); })) * G21_28718); double a2_28724 = ({ double t51568 = ({ double t51567 = ({ Value t51565 = get(L5_28706, NM(293), SITE(32332)); (num(t51565) * (less(f3204(2.0, sd_28713, e_28716, i_28721), Value(0.55), 0) ? 0.3 : 0.26)); }); (t51567 * num(({ const Value t51566[] = {K2_28702, Value(X_28723), TX(237)}; call(G.share5_2977, undefined, t51566, uint32_t(3)); }))); }); (t51568 * (1.0 - (0.5 * num(get(get(K2_28702, NM(151), SITE(32333)), NM(207), SITE(32334)))))); });
if ((a2_28724 < 0.02)) {
continue;
}
Value x_28725 = ({ const Value t51569[] = {Value(X_28723), Value(z_28717)}; call(PX_28707, undefined, t51569, uint32_t(2)); }); double w_28726 = ((G21_28718 * m3_28719) * (0.3 + (0.4 * num(f3204(3.0, sd_28713, e_28716, i_28721))))); double h4_28727 = Jmax(1.0, ({ double t51571 = (num(({ const Value t51570[] = {Value(0.0), Value((z_28717 * 0.86))}; call(PY_28708, undefined, t51570, uint32_t(2)); })) - num(y_28720)); (t51571 * (0.5 + (0.7 * num(f3204(4.0, sd_28713, e_28716, i_28721))))); }));
(void)({ const Value t51573 = ({ const Value t51572[] = {(less(f3204(2.0, sd_28713, e_28716, i_28721), Value(0.55), 0) ? pale2_28714 : dark5_28715), Value(a2_28724)}; call(css12_28704, undefined, t51572, uint32_t(2)); }); set(c2_28703, NM(27), t51573, SITE(32335)); t51573; });
(void)({ const Value t51574 = c2_28703; invoke(t51574, NM(180), SITE(32336), nullptr, uint32_t(0)); });
(void)({ const Value t51575 = c2_28703; ({ const Value t51576[] = {x_28725, y_28720, Value(w_28726), Value(h4_28727), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t51575, NM(181), SITE(32337), t51576, uint32_t(7)); }); });
(void)({ const Value t51577 = c2_28703; ({ const Value t51578[] = {add(x_28725, Value((w_28726 * (0.5 - num(f3204(5.0, sd_28713, e_28716, i_28721)))))), add(y_28720, Value((h4_28727 * 0.5))), Value((w_28726 * 0.7)), Value((h4_28727 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t51577, NM(181), SITE(32338), t51578, uint32_t(7)); }); });
(void)({ const Value t51579 = c2_28703; invoke(t51579, NM(182), SITE(32339), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// mover 92786
Value f3294(Value K2_29628, Value t_29629) { Globals& G = *now_; 
const Value t53468 = K2_29628; needObject(t53468); Value PX_29630 = get(t53468, NM(323), SITE(33361)); Value PY_29631 = get(t53468, NM(324), SITE(33362)); Value f3_29632 = get(t53468, NM(202), SITE(33363)); Value dz_29633 = get(t53468, NM(314), SITE(33364)); Value s2_29634 = get(t53468, NM(78), SITE(33365)); Value box11_29635 = get(t53468, NM(113), SITE(33366)); Value right2_29636 = get(t53468, NM(327), SITE(33367)); Value world_29637 = get(t53468, NM(150), SITE(33368)); double z_29638 = 58.0; double m3_29639 = (num(f3_29632) / num(add(Value(z_29638), dz_29633))); Value a2_29640 = add(get(t_29629, NM(78), SITE(33369)), Value(160.0)); double b_29641 = (num(get(t_29629, NM(76), SITE(33370))) - 180.0);
if (((b_29641 - num(a2_29640)) < 200.0)) {
return undefined;
}
Value mat5_29642 = ({ const Value t53469[] = {K2_29628}; call(G.near6_2704, undefined, t53469, uint32_t(1)); }); Value con_29644 = ({ const Value t53470[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_29642, undefined, t53470, uint32_t(1)); }); double x02_29645 = Jmax(num(a2_29640), (num(add(s2_29634, Value((({ Value t53472 = get(box11_29635, NM(7), SITE(33371)); (num(t53472) - num(({ const Value t53471[] = {s2_29634, Value(z_29638)}; call(PX_29630, undefined, t53471, uint32_t(2)); }))); }) / m3_29639)))) - 10.0)); double x12_29646 = Jmin(b_29641, num(add(add(s2_29634, Value(((num(right2_29636) - num(({ const Value t53473[] = {s2_29634, Value(z_29638)}; call(PX_29630, undefined, t53473, uint32_t(2)); }))) / m3_29639))), Value(10.0))));
if ((x12_29646 <= x02_29645)) {
return undefined;
}
(void)({ const double t53474 = 0.9; set(get(K2_29628, NM(160), SITE(33372)), NM(183), Value(t53474), SITE(33373)); t53474; });
{ double i_29651 = std::ceil(((x02_29645 - 4.0) / 27.0));
for (; ((i_29651 * 27.0) < (x12_29646 + 4.0)); (i_29651 = (i_29651 + 1.0))) {
{
double X_29652 = (i_29651 * 27.0);
if (((less(Value(X_29652), a2_29640, 0) || (X_29652 > b_29641)) || !truthy(({ const Value t53476 = K2_29628; ({ const Value t53477[] = {Value(X_29652), Value(6.0)}; invoke(t53476, NM(332), SITE(33374), t53477, uint32_t(2)); }); })))) {
continue;
}
Value P15_29653 = ({ const Value t53478[] = {K2_29628, ({ const Value t53479[] = {Value(X_29652), Value(z_29638)}; call(PX_29630, undefined, t53479, uint32_t(2)); }), f3295(Value(X_29652), PY_29631, world_29637, z_29638), Value(m3_29639), ({ const Value t53480 = K2_29628; ({ const Value t53481[] = {get(K2_29628, NM(49), SITE(33375)), Value(0.7)}; invoke(t53480, NM(263), SITE(33376), t53481, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t53478, uint32_t(5)); });
(void)({ const Value t53482 = P15_29653; ({ const Value t53483[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3052 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3052 - 0.2))}), listed({Value(1.3), Value((G.LINE_3052 - 0.2))}), listed({Value(0.45), Value((G.LINE_3052 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_29644}; invoke(t53482, NM(275), SITE(33377), t53483, uint32_t(2)); }); });
(void)({ const Value t53484 = P15_29653; ({ const Value t53485[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3052 - 1.2))}), listed({Value(0.45), Value((G.LINE_3052 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t53486[] = {K2_29628, Value(0.13)}; call(G.dark2_3018, undefined, t53486, uint32_t(2)); }), Value(false)}; invoke(t53484, NM(275), SITE(33378), t53485, uint32_t(3)); }); });
}
} }
Value go4_29647 = ({ const Value t53487 = K2_29628; ({ const Value t53488[] = {Value(x02_29645), Value(x12_29646), Value(12.0)}; invoke(t53487, NM(394), SITE(33379), t53488, uint32_t(3)); }); }); const Value t53489 = K2_29628; needObject(t53489); Value c2_29648 = get(t53489, NM(160), SITE(33380));
for (Walk t53490(listed({Value(0.0), Value(1.0)})); t53490.next();) { Value k_29661 = t53490.now();
{
double L__29662 = ((b_29641 - num(a2_29640)) - 60.0); double u_29663 = Jmod(({ double t53492 = ({ double t53491 = (num(get(K2_29628, NM(154), SITE(33381))) * 9.0); (t53491 + (Jmod(num(get(t_29629, NM(78), SITE(33382))), 97.0) * 7.0)); }); (t53492 + (num(k_29661) * L__29662)); }), (2.0 * L__29662)); Value on13_29664 = ({ const Value t53493[] = {Value(((Jmin(u_29663, ((2.0 * L__29662) - u_29663)) > L__29662) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t53493, uint32_t(3)); }); Value X_29665 = add(add(a2_29640, Value(30.0)), Value(((u_29663 < L__29662) ? u_29663 : (-1000000.0)))); Value ends4_29666 = ({ const Value t53494[] = {Value(({ double t53495 = ((num(X_29665) - num(a2_29640)) - 30.0); Jmin(t53495, ((b_29641 - 30.0) - num(X_29665))); })), Value(0.0), Value(60.0)}; call(G.ease_263, undefined, t53494, uint32_t(3)); });
if (((u_29663 > L__29662) || less(ends4_29666, Value(0.0), 2))) {
continue;
}
Value g_29667 = get(c2_29648, NM(30), SITE(33383));
(void)({ const double t53496 = ((num(g_29667) * num(ends4_29666)) * num(on13_29664)); set(c2_29648, NM(30), Value(t53496), SITE(33384)); t53496; });
for (Walk t53497(listed({Value((-6.1)), Value(6.1)})); t53497.next();) { Value d_29668 = t53497.now();
{
Value P15_29669 = ({ const Value t53498[] = {K2_29628, ({ const Value t53499[] = {add(X_29665, d_29668), Value(z_29638)}; call(PX_29630, undefined, t53499, uint32_t(2)); }), f3295(add(X_29665, d_29668), PY_29631, world_29637, z_29638), Value(m3_29639), ({ const Value t53500 = K2_29628; ({ const Value t53501[] = {get(K2_29628, NM(49), SITE(33385)), Value(0.7)}; invoke(t53500, NM(263), SITE(33386), t53501, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t53498, uint32_t(5)); });
(void)({ const Value t53502 = P15_29669; ({ const Value t53503[] = {listed({listed({Value((-5.8)), Value((G.LINE_3052 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3052 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3052 + 3.5)), Value((-5.0)), Value((G.LINE_3052 + 3.5))}), listed({Value(5.0), Value((G.LINE_3052 + 3.5))}), listed({Value(5.6), Value((G.LINE_3052 + 3.5)), Value(5.8), Value((G.LINE_3052 + 2.9))}), listed({Value(5.8), Value((G.LINE_3052 + 0.3))})}), ({ const Value t53504[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_29642, undefined, t53504, uint32_t(1)); })}; invoke(t53502, NM(522), SITE(33387), t53503, uint32_t(2)); }); });
(void)({ const Value t53505 = P15_29669; ({ const Value t53506[] = {Value((-5.4)), Value((G.LINE_3052 + 1.4)), Value(10.8), Value(1.4), ({ const Value t53507 = K2_29628; ({ const Value t53508[] = {({ const Value t53509 = K2_29628; ({ const Value t53510[] = {({ const Value t53511 = get(K2_29628, NM(192), SITE(33388)); ({ const Value t53512[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t53511, NM(297), SITE(33389), t53512, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_29628, NM(192), SITE(33390)), NM(224), SITE(33391)))))}; invoke(t53509, NM(264), SITE(33392), t53510, uint32_t(3)); }); })}; invoke(t53507, NM(263), SITE(33393), t53508, uint32_t(1)); }); })}; invoke(t53505, NM(113), SITE(33394), t53506, uint32_t(5)); }); });
(void)({ const Value t53513 = P15_29669; ({ const Value t53514[] = {Value((-5.8)), Value((G.LINE_3052 + 0.6)), Value(11.6), Value(0.35), ({ const Value t53515[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_29661)}; call(mat5_29642, undefined, t53515, uint32_t(1)); }), Value(false)}; invoke(t53513, NM(113), SITE(33395), t53514, uint32_t(6)); }); });
{ double e_29670 = 0.0;
for (; (e_29670 < 4.0); (e_29670 = (e_29670 + 1.0))) {
if (less(({ const Value t53517[] = {Value(double(i32(num(get(t_29629, NM(78), SITE(33396)))) | i32(0.0))), k_29661, add(Value(e_29670), d_29668)}; call(G.hash_264, undefined, t53517, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t53518[] = {K2_29628, P15_29669, Value(((-4.0) + (e_29670 * 2.5))), Value((G.LINE_3052 + 1.3)), ({ const Value t53519[] = {({ Value t53521 = G.SHADE_2948; element(t53521, Jmod(({ double t53520 = e_29670; (t53520 + (num(k_29661) * 2.0)); }), 6.0)); })}; call(mat5_29642, undefined, t53519, uint32_t(1)); }), ({ const Value t53522[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29642, undefined, t53522, uint32_t(1)); }), Value(true)}; call(G.body_3026, undefined, t53518, uint32_t(7)); });
}
} }
(void)({ const Value t53523 = P15_29669; ({ const Value t53524[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3052 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3052 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3052 + 0.5))}), listed({Value(1.8), Value((G.LINE_3052 + 3.3))})})}), ({ const Value t53525[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_29642, undefined, t53525, uint32_t(1)); }), Value(1.4)}; invoke(t53523, NM(276), SITE(33397), t53524, uint32_t(3)); }); });
}
}
(void)({ const Value t53526 = g_29667; set(c2_29648, NM(30), t53526, SITE(33398)); t53526; });
}
}
(void)({ double t53527 = (G.LINE_3052 - 0.3); f3296(t53527, (G.LINE_3052 + 0.5), con_29644, Value(1.0), c2_29648, go4_29647, PX_29630, z_29638, m3_29639, K2_29628, PY_29631, world_29637); });
(void)({ double t53529 = (G.LINE_3052 - 0.3); double t53530 = (G.LINE_3052 - 0.05); f3296(t53529, t53530, ({ const Value t53528[] = {K2_29628, Value(0.16)}; call(G.dark2_3018, undefined, t53528, uint32_t(2)); }), undefined, c2_29648, go4_29647, PX_29630, z_29638, m3_29639, K2_29628, PY_29631, world_29637); });
return undefined;
}
// much2 95615
Value w3310(const Call& c) { (void)c;      
return Value(1.0);
}
// tram 98070
Value f3437(Value B13_30590, double end2_30591, Value j_30592) { Globals& G = *now_; 
Value q2_30593 = (truthy(j_30592) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t55736 = B13_30590; ({ const Value t55737[] = {(truthy(end2_30591) ? ({ const Value t55738 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t55739[] = {Value(function(w3438, "", 1, {Value(end2_30591)}, 2))}; invoke(t55738, NM(16), SITE(34877), t55739, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t55736, NM(275), SITE(34878), t55737, uint32_t(3)); }); });
(void)({ const Value t55740 = B13_30590; ({ const Value t55741[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_30593, Value(0.0)}; invoke(t55740, NM(113), SITE(34879), t55741, uint32_t(6)); }); });
(void)({ const Value t55742 = B13_30590; ({ const Value t55743[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_30591) ? 7.4 : 8.8)), Value(1.3), ({ const Value t55744 = B13_30590; ({ const Value t55745[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t55744, NM(132), SITE(34880), t55745, uint32_t(3)); }); }), Value(0.6)}; invoke(t55742, NM(113), SITE(34881), t55743, uint32_t(6)); }); });
{ double x_30595 = (-3.2);
for (; (x_30595 < 3.0); (void)(x_30595 = (x_30595 + 2.2))) {
(void)({ const Value t55747 = B13_30590; ({ const Value t55748[] = {listed({listed({Value(x_30595), Value(1.35)}), listed({Value(x_30595), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t55747, NM(49), SITE(34882), t55748, uint32_t(3)); }); });
} }
{ double i_30596 = 0.0;
for (; (i_30596 < 6.0); (i_30596 = (i_30596 + 1.0))) {
if (less(({ const Value t55750[] = {j_30592, Value((end2_30591 + 3.0)), Value(i_30596)}; call(G.hash_264, undefined, t55750, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_30597 = ((-3.8) + (i_30596 * 1.3));
(void)({ const Value t55751 = B13_30590; ({ const Value t55752[] = {Value(x_30597), Value(2.02), Value(0.16), (truthy(get(B13_30590, NM(146), SITE(34883))) ? ({ const Value t55753[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3236, undefined, t55753, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t55751, NM(262), SITE(34884), t55752, uint32_t(4)); }); });
(void)({ const Value t55754 = B13_30590; ({ const Value t55755[] = {Value((x_30597 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_30590, NM(146), SITE(34885))) ? ({ const Value t55756[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3236, undefined, t55756, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t55754, NM(113), SITE(34886), t55755, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_30591)) {
(void)({ const Value t55757 = B13_30590; ({ const Value t55758[] = {Value(((end2_30591 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_30590, NM(146), SITE(34887))) ? ({ const Value t55759[] = {((end2_30591 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3236, undefined, t55759, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t55757, NM(113), SITE(34888), t55758, uint32_t(6)); }); });
}
return undefined;
}
// function 99105
Value w3552(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t57552[] = {Value(0.014)}; call(G.space_3263, undefined, t57552, uint32_t(1)); });
}
// r 99127
Value f3558(Value i_31337, Value seed2_31328, Value k_31332, double n3_31333) { Globals& G = *now_; 
return ({ const Value t57567[] = {seed2_31328, add(Value((7900.0 + (num(k_31332) * 20.0))), i_31337), Value(n3_31333)}; call(G.hash_264, undefined, t57567, uint32_t(3)); });
}
Value w3558(const Call& c) { (void)c; const Value seed2_31328 = c.fn->held_()[0]; const Value k_31332 = c.fn->held_()[1]; const double n3_31333 = num(c.fn->held_()[2]); return Value(f3558(c[0], seed2_31328, k_31332, n3_31333)); }
// function 101246
Value w3645(const Call& c) { (void)c;     Value R6_32139 = c[0]; 
return Value((truthy(get(R6_32139, NM(130), SITE(37035))) ? 1.0 : 0.0));
}
// school2 105157
Value f3903(Value K2_34028, Value i_34029, Value T6_34030) { Globals& G = *now_; 
Value P15_34031 = ({ const Value t63833[] = {K2_34028, T6_34030}; call(G.at9_3543, undefined, t63833, uint32_t(2)); }); Value f3_34032 = ({ const Value t63834[] = {K2_34028}; call(G.near6_2704, undefined, t63834, uint32_t(1)); }); const Value t63835 = K2_34028; needObject(t63835); Value L5_34033 = get(t63835, NM(192), SITE(39355)); Value s2_34034 = get(i_34029, NM(137), SITE(39356));
(void)({ const Value t63836 = P15_34031; ({ const Value t63837[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t63838[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34032, undefined, t63838, uint32_t(1)); })}; invoke(t63836, NM(113), SITE(39357), t63837, uint32_t(5)); }); });
(void)({ const Value t63839[] = {K2_34028, P15_34031, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34034, made(SHAPE(603), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3443, undefined, t63839, uint32_t(10)); });
for (Walk t63840(listed({Value(3.7), Value(7.4), Value(11.1)})); t63840.next();) { Value y_34036 = t63840.now();
(void)({ const Value t63841 = P15_34031; ({ const Value t63842[] = {Value((-26.2)), y_34036, Value(40.4), Value(0.3), ({ const Value t63843[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34032, undefined, t63843, uint32_t(1)); }), Value(false)}; invoke(t63841, NM(113), SITE(39358), t63842, uint32_t(6)); }); });
}
(void)({ const Value t63844 = P15_34031; ({ const Value t63845[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t63846[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34032, undefined, t63846, uint32_t(1)); })}; invoke(t63844, NM(113), SITE(39359), t63845, uint32_t(5)); }); });
(void)({ const Value t63847 = P15_34031; ({ const Value t63848[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t63849 = K2_34028; ({ const Value t63850[] = {({ const Value t63851 = K2_34028; ({ const Value t63852[] = {({ const Value t63853 = L5_34033; ({ const Value t63854[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t63853, NM(297), SITE(39360), t63854, uint32_t(1)); }); }), G.WHITE26_3416, Value(0.3)}; invoke(t63851, NM(264), SITE(39361), t63852, uint32_t(3)); }); })}; invoke(t63849, NM(263), SITE(39362), t63850, uint32_t(1)); }); })}; invoke(t63847, NM(262), SITE(39363), t63848, uint32_t(4)); }); });
Value h4_34035 = ({ const Value t63855[] = {K2_34028}; call(G.hourOf_3425, undefined, t63855, uint32_t(1)); });
(void)({ const Value t63856 = P15_34031; ({ const Value t63857[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t63858 = (num(h4_34035) / 12.0); (t63858 * G.TAU54_3415); })) * 0.5))), Value((12.8 + (std::cos(({ double t63859 = (num(h4_34035) / 12.0); (t63859 * G.TAU54_3415); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t63860 = Jmod(num(h4_34035), 1.0); (t63860 * G.TAU54_3415); })) * 0.8))), Value((12.8 + (std::cos(({ double t63861 = Jmod(num(h4_34035), 1.0); (t63861 * G.TAU54_3415); })) * 0.8)))})})}), ({ const Value t63862[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34032, undefined, t63862, uint32_t(1)); }), Value(1.2)}; invoke(t63856, NM(276), SITE(39364), t63857, uint32_t(3)); }); });
(void)({ const Value t63863 = P15_34031; ({ const Value t63864[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t63865[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34032, undefined, t63865, uint32_t(1)); })}; invoke(t63863, NM(522), SITE(39365), t63864, uint32_t(2)); }); });
(void)({ const Value t63866 = P15_34031; ({ const Value t63867[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t63868[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34032, undefined, t63868, uint32_t(1)); })}; invoke(t63866, NM(113), SITE(39366), t63867, uint32_t(5)); }); });
(void)({ const Value t63869[] = {K2_34028, P15_34031, listed({listed({Value((-31.0)), Value(7.0), TX(1725)}), listed({Value((-27.0)), Value(6.4), TX(1725)}), listed({Value((-20.0)), Value(6.8), TX(1725)}), listed({Value((-13.0)), Value(6.2), TX(1725)}), listed({Value(2.0), Value(6.6), TX(1725)}), listed({Value(9.0), Value(6.4), TX(1725)})}), s2_34034}; call(G.trees_3548, undefined, t63869, uint32_t(4)); });
(void)({ const Value t63870 = P15_34031; ({ const Value t63871[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t63872[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34032, undefined, t63872, uint32_t(1)); })}; invoke(t63870, NM(113), SITE(39367), t63871, uint32_t(5)); }); });
if (((less(h4_34035, Value(8.0), 1) && less(h4_34035, Value(16.5), 0)) && less(get(get(K2_34028, NM(151), SITE(39368)), NM(134), SITE(39369)), Value(0.1), 0))) {
(void)({ const Value t63873[] = {K2_34028, add(get(i_34029, NM(78), SITE(39370)), Value(8.0)), Value((num(get(i_34029, NM(139), SITE(39371))) - 3.0)), Value(6.0), s2_34034, Value(20.0), made(SHAPE(633), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34034)) & i32(1.0))) ? TX(2469) : TX(1356)), TX(2470), TX(2471)})}; call(G.crowd3_3545, undefined, t63873, uint32_t(7)); });
}
return undefined;
}
Value w3903(const Call& c) { (void)c;  return Value(f3903(c[0], c[1], c[2])); }
// leaf4 109586
Value f3962(Value q2_34581) { 
return ({ const Value t65349 = ({ const Value t65346 = ({ const Value t65344 = q2_34581; !truthy(t65344) ? t65344 : Value(({ Value t65343 = element(q2_34581, 1.0); less(t65343, Value((num(element(q2_34581, 0.0)) * 1.12)), 1); })); }); !truthy(t65346) ? t65346 : Value(({ Value t65345 = element(q2_34581, 1.0); less(t65345, Value((num(element(q2_34581, 2.0)) * 1.3)), 1); })); }); !truthy(t65349) ? t65349 : Value(less(({ Value t65348 = ({ Value t65347 = element(q2_34581, 0.0); add(t65347, element(q2_34581, 1.0)); }); add(t65348, element(q2_34581, 2.0)); }), Value(330.0), 0)); });
}
// function 109671
Value w3972(const Call& c) { (void)c;     Value q2_34634 = c[0]; 
return ({ const Value t65422 = get(q2_34634, NM(1071), SITE(40161)); truthy(t65422) ? t65422 : Value(0.0); });
}
// sh3 109811
Value f3996(Value c2_34819, double k_34820) { 
return listed({Value((num(element(c2_34819, 0.0)) * k_34820)), Value((num(element(c2_34819, 1.0)) * k_34820)), Value((num(element(c2_34819, 2.0)) * k_34820))});
}
// function 110124
Value w4043(const Call& c) { (void)c;   const double X_35290 = num(c.fn->held_()[0]);  Value q2_35305 = c[0]; 
return Value(((X_35290 > (num(get(q2_35305, NM(78), SITE(40743))) - 14.0)) && less(Value(X_35290), add(get(q2_35305, NM(76), SITE(40744)), Value(14.0)), 0)));
}
// pumps2 111091
bool f4183(Value T6_36075, Value L5_36076, Value k_36077, Value dock_36078, double n3_36079) { Globals& G = *now_; 
const Value t67698 = T6_36075; needObject(t67698); Value box11_36080 = get(t67698, NM(113), SITE(41796)); Value a2_36081 = get(t67698, NM(126), SITE(41797)); Value q2_36082 = element(G.OLDPUMP_613, k_36077);
if (equal(k_36077, TX(1008))) {
{
for (Walk t67699(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t67699.next();) { const Value t67700 = listOf(t67699.now()); Value u_36091 = element(t67700, 0.0); Value e_36092 = element(t67700, 1.0);
{
Value s2_36093 = add(dock_36078, u_36091); double h4_36094 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t67701[] = {Value(n3_36079), e_36092, Value(7.0)}; call(G.hash_264, undefined, t67701, uint32_t(3)); }))))));
(void)({ double t67702 = G.P13_3773; f4181(L5_36076, a2_36081, s2_36093, t67702, 0.33, 0.15, 1.06, element(G.DRUMS_614, e_36092), 3.0, Value(1.0), MISSING); });
(void)({ double t67703 = G.P13_3773; Value t67704 = (truthy(e_36092) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4181(L5_36076, a2_36081, s2_36093, t67703, 0.15, 1.06, h4_36094, t67704, G.UNDER2_3776, undefined, MISSING); });
(void)({ double t67705 = G.P13_3773; f4181(L5_36076, a2_36081, s2_36093, t67705, 0.15, h4_36094, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t67706 = G.P13_3773; f4181(L5_36076, a2_36081, s2_36093, t67706, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_36082)) {
return false;
}
const Value t67707 = listOf(q2_36082); Value b_36083 = element(t67707, 0.0); Value c2_36084 = element(t67707, 1.0); double x02_36085 = (num(dock_36078) - 0.36); Value x12_36086 = add(dock_36078, Value(0.36)); double u0_36087 = (num(dock_36078) - 0.2); Value u1_36088 = add(dock_36078, Value(0.2)); double o0_36089 = (G.P13_3773 - 0.25); double o1_36090 = (G.P13_3773 + 0.25);
(void)({ const Value t67708[] = {Value(x02_36085), x12_36086, Value(o0_36089), Value(o1_36090), Value(0.15), Value(1.4), b_36083}; call(box11_36080, undefined, t67708, uint32_t(7)); });
(void)({ const Value t67709[] = {Value((num(dock_36078) - 0.375)), add(dock_36078, Value(0.375)), Value((G.P13_3773 - 0.265)), Value((G.P13_3773 + 0.265)), Value(0.5), Value(0.8), c2_36084}; call(box11_36080, undefined, t67709, uint32_t(7)); });
(void)({ const Value t67710 = L5_36076; ({ const Value t67711[] = {({ const Value t67712[] = {Value(x02_36085), Value(o0_36089), Value(1.4)}; call(a2_36081, undefined, t67712, uint32_t(3)); }), ({ const Value t67713[] = {Value(x02_36085), Value(o1_36090), Value(1.4)}; call(a2_36081, undefined, t67713, uint32_t(3)); }), ({ const Value t67714[] = {Value(u0_36087), Value((G.P13_3773 + 0.16)), Value(1.68)}; call(a2_36081, undefined, t67714, uint32_t(3)); }), ({ const Value t67715[] = {Value(u0_36087), Value((G.P13_3773 - 0.16)), Value(1.68)}; call(a2_36081, undefined, t67715, uint32_t(3)); }), ({ const Value t67716[] = {b_36083, Value(0.92)}; call(G.dim5_3774, undefined, t67716, uint32_t(2)); }), Value(3.0)}; invoke(t67710, NM(1437), SITE(41798), t67711, uint32_t(6)); }); });
(void)({ const Value t67717 = L5_36076; ({ const Value t67718[] = {({ const Value t67719[] = {x12_36086, Value(o1_36090), Value(1.4)}; call(a2_36081, undefined, t67719, uint32_t(3)); }), ({ const Value t67720[] = {x12_36086, Value(o0_36089), Value(1.4)}; call(a2_36081, undefined, t67720, uint32_t(3)); }), ({ const Value t67721[] = {u1_36088, Value((G.P13_3773 - 0.16)), Value(1.68)}; call(a2_36081, undefined, t67721, uint32_t(3)); }), ({ const Value t67722[] = {u1_36088, Value((G.P13_3773 + 0.16)), Value(1.68)}; call(a2_36081, undefined, t67722, uint32_t(3)); }), ({ const Value t67723[] = {b_36083, Value(0.75)}; call(G.dim5_3774, undefined, t67723, uint32_t(2)); }), Value(3.0)}; invoke(t67717, NM(1437), SITE(41799), t67718, uint32_t(6)); }); });
(void)({ const Value t67724 = L5_36076; ({ const Value t67725[] = {({ const Value t67726[] = {x12_36086, Value(o0_36089), Value(1.4)}; call(a2_36081, undefined, t67726, uint32_t(3)); }), ({ const Value t67727[] = {Value(x02_36085), Value(o0_36089), Value(1.4)}; call(a2_36081, undefined, t67727, uint32_t(3)); }), ({ const Value t67728[] = {Value(u0_36087), Value((G.P13_3773 - 0.16)), Value(1.68)}; call(a2_36081, undefined, t67728, uint32_t(3)); }), ({ const Value t67729[] = {u1_36088, Value((G.P13_3773 - 0.16)), Value(1.68)}; call(a2_36081, undefined, t67729, uint32_t(3)); }), ({ const Value t67730[] = {b_36083, Value(0.85)}; call(G.dim5_3774, undefined, t67730, uint32_t(2)); }), Value(3.0)}; invoke(t67724, NM(1437), SITE(41800), t67725, uint32_t(6)); }); });
(void)({ const Value t67731 = L5_36076; ({ const Value t67732[] = {({ const Value t67733[] = {Value(x02_36085), Value(o1_36090), Value(1.4)}; call(a2_36081, undefined, t67733, uint32_t(3)); }), ({ const Value t67734[] = {x12_36086, Value(o1_36090), Value(1.4)}; call(a2_36081, undefined, t67734, uint32_t(3)); }), ({ const Value t67735[] = {u1_36088, Value((G.P13_3773 + 0.16)), Value(1.68)}; call(a2_36081, undefined, t67735, uint32_t(3)); }), ({ const Value t67736[] = {Value(u0_36087), Value((G.P13_3773 + 0.16)), Value(1.68)}; call(a2_36081, undefined, t67736, uint32_t(3)); }), ({ const Value t67737[] = {b_36083, Value(0.95)}; call(G.dim5_3774, undefined, t67737, uint32_t(2)); }), Value(3.0)}; invoke(t67731, NM(1437), SITE(41801), t67732, uint32_t(6)); }); });
for (Walk t67738(listed({Value((-1.0)), Value(1.0)})); t67738.next();) { Value e_36095 = t67738.now();
{

(void)f4186((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_36095, a2_36081, dock_36078, L5_36076);
(void)f4186((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_36095, a2_36081, dock_36078, L5_36076);
(void)f4186(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_36095, a2_36081, dock_36078, L5_36076);
(void)f4186(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_36095, a2_36081, dock_36078, L5_36076);
Value H6_36098 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_36112 = 1.0;
for (; ({ double t67740 = n4_36112; less(Value(t67740), lengthOf(H6_36098, SITE(41802)), 0); }); (n4_36112 = (n4_36112 + 1.0))) {
{
const Value t67741 = listOf(element(H6_36098, (n4_36112 - 1.0))); Value p_36113 = element(t67741, 0.0); Value r_36114 = element(t67741, 1.0); const Value t67742 = listOf(element(H6_36098, n4_36112)); Value t_36115 = element(t67742, 0.0); Value w_36116 = element(t67742, 1.0); double g_36117 = ({ double t67743 = (num(t_36115) - num(p_36113)); Jhypot(t67743, (num(w_36116) - num(r_36114))); }); double u_36118 = (((num(w_36116) - num(r_36114)) / g_36117) * 0.02); double v_36119 = (((-(num(t_36115) - num(p_36113))) / g_36117) * 0.02);
(void)({ Value t67744 = listed({listed({Value((num(p_36113) - u_36118)), Value((num(r_36114) - v_36119))}), listed({add(p_36113, Value(u_36118)), add(r_36114, Value(v_36119))}), listed({add(t_36115, Value(u_36118)), add(w_36116, Value(v_36119))}), listed({Value((num(t_36115) - u_36118)), Value((num(w_36116) - v_36119))})}); f4184(t67744, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_36095, a2_36081, dock_36078, L5_36076); });
(void)({ Value t67745 = listed({listed({add(p_36113, Value(u_36118)), add(r_36114, Value(v_36119))}), listed({Value((num(p_36113) - u_36118)), Value((num(r_36114) - v_36119))}), listed({Value((num(t_36115) - u_36118)), Value((num(w_36116) - v_36119))}), listed({add(t_36115, Value(u_36118)), add(w_36116, Value(v_36119))})}); f4184(t67745, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_36095, a2_36081, dock_36078, L5_36076); });
}
} }
}
}
(void)({ double t67746 = G.P13_3773; Value t67747 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4181(L5_36076, a2_36081, dock_36078, t67746, 0.11, 1.68, 1.86, t67747, G.UNDER2_3776, Value(0.0), 0.23); });
(void)({ double t67748 = G.P13_3773; Value t67749 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4181(L5_36076, a2_36081, dock_36078, t67748, 0.23, 1.86, 2.08, t67749, G.UNDER2_3776, Value(1.0), 0.1); });
return true;
}
// V5 112162
Value f4254(Value p_36644, Value u_36645, Value d_36646, Value out10_36538) { 
double r_36647 = f4253(p_36644); double k_36648 = (M_PI * num(u_36645));
return ({ double t68967 = ({ double t68966 = f4252(p_36644); (t68966 - ((r_36647 - num(d_36646)) * std::cos(k_36648))); }); f4241(p_36644, Value(t68967), Value((2.75 + ((2.95 - num(d_36646)) * Jpow(Jmax(0.0, std::sin(k_36648)), 0.92)))), out10_36538); });
}
// on13 112443
Value f4280(Value s2_36911, Value o_36912, Value P15_36894, double S03_36896, double step5_36901, Value at18_36895) { Globals& G = *now_; 
Value i_36913 = ({ const Value t69076[] = {Value(0.0), ({ const Value t69077[] = {Value((num(lengthOf(P15_36894, SITE(42515))) - 2.0)), ({ const Value t69078[] = {Value(((num(s2_36911) - S03_36896) / step5_36901))}; call(G.floor7_3863, undefined, t69078, uint32_t(1)); })}; call(G.min10_3861, undefined, t69077, uint32_t(2)); })}; call(G.max10_3862, undefined, t69076, uint32_t(2)); }); double u_36914 = ((num(s2_36911) - num(get(element(P15_36894, i_36913), NM(78), SITE(42516)))) / step5_36901); Value a2_36915 = ({ const Value t69079[] = {element(P15_36894, i_36913), Value((-num(o_36912))), get(element(P15_36894, i_36913), NM(221), SITE(42517))}; call(at18_36895, undefined, t69079, uint32_t(3)); }); Value b_36916 = ({ const Value t69080[] = {element(P15_36894, add(i_36913, Value(1.0))), Value((-num(o_36912))), get(element(P15_36894, add(i_36913, Value(1.0))), NM(221), SITE(42518))}; call(at18_36895, undefined, t69080, uint32_t(3)); });
return listed({({ Value t69082 = element(a2_36915, 0.0); add(t69082, Value((({ Value t69081 = element(b_36916, 0.0); (num(t69081) - num(element(a2_36915, 0.0))); }) * u_36914))); }), ({ Value t69084 = element(a2_36915, 1.0); add(t69084, Value((({ Value t69083 = element(b_36916, 1.0); (num(t69083) - num(element(a2_36915, 1.0))); }) * u_36914))); }), ({ Value t69086 = element(a2_36915, 2.0); add(t69086, Value((({ Value t69085 = element(b_36916, 2.0); (num(t69085) - num(element(a2_36915, 2.0))); }) * u_36914))); })});
}
// function 112485
Value w4293(const Call& c) { (void)c;     Value x_36970 = c[0]; Value y_36971 = c[1]; 
return Value((num(x_36970) - num(y_36971)));
}
// place4 112902
Value f4332(Value T6_37374, Value L5_37375, Value sc_37376, Value i_37377, Value out10_37378) { Globals& G = *now_; 
const Value t69640 = T6_37374; needObject(t69640); Value a2_37379 = get(t69640, NM(126), SITE(42800)); Value up6_37380 = get(t69640, NM(614), SITE(42801)); Value flat12_37381 = get(t69640, NM(582), SITE(42802)); Value box11_37382 = get(t69640, NM(113), SITE(42803)); Value m3_37383 = get(i_37377, NM(78), SITE(42804)); Value R5_37384 = ({ const Value t69641[] = {get(sc_37376, NM(4), SITE(42805)), i_37377}; call(G.lookOf3_1572, undefined, t69641, uint32_t(2)); }); Value W9_37385 = ({ const Value t69642 = get(R5_37384, NM(823), SITE(42806)); truthy(t69642) ? t69642 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_37387 = f4335(W9_37385, 0.74); Value roof6_37388 = ({ const Value t69643 = get(R5_37384, NM(279), SITE(42807)); truthy(t69643) ? t69643 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_37389 = ({ const Value t69644 = sc_37376; ({ const Value t69645[] = {roof6_37388}; invoke(t69644, NM(310), SITE(42808), t69645, uint32_t(1)); }); }); double IN3_37390 = 0.05;

for (Walk t69646(({ Arr* t69648 = array(3); spread(t69648, ({ const Value t69649 = G.TABLES_1560; ({ const Value t69650[] = {Value(function(w4338, "", 1, {}, 2))}; invoke(t69649, NM(16), SITE(42809), t69650, uint32_t(1)); }); })); t69648->push(listed({Value((-30.0)), Value(26.0)})); t69648->push(listed({Value(21.0), Value(26.0)})); Value{t69648}; })); t69646.next();) { const Value t69647 = listOf(t69646.now()); Value q2_37436 = element(t69647, 0.0); Value o_37437 = element(t69647, 1.0);
{
Value s2_37438 = add(m3_37383, q2_37436); Value g_37439 = ({ const Value t69651[] = {s2_37438, o_37437}; call(up6_37380, undefined, t69651, uint32_t(2)); });
(void)({ const Value t69652[] = {Value((num(s2_37438) - 0.56)), add(s2_37438, Value(0.56)), Value((num(o_37437) - 0.9)), add(o_37437, Value(0.9)), add(g_37439, Value(0.7)), add(g_37439, Value(0.78)), W9_37385}; call(box11_37382, undefined, t69652, uint32_t(7)); });
for (Walk t69653(listed({Value((-0.62)), Value(0.62)})); t69653.next();) { Value e_37440 = t69653.now();
(void)({ const Value t69654[] = {Value((num(s2_37438) - 0.3)), add(s2_37438, Value(0.3)), Value((num(add(o_37437, e_37440)) - 0.06)), add(add(o_37437, e_37440), Value(0.06)), Value((num(g_37439) - IN3_37390)), add(g_37439, Value(0.7)), dark5_37387}; call(box11_37382, undefined, t69654, uint32_t(7)); });
}
for (Walk t69655(listed({Value((-1.05)), Value(1.05)})); t69655.next();) { Value e_37441 = t69655.now();
{
(void)({ const Value t69656[] = {Value((num(add(s2_37438, e_37441)) - 0.2)), add(add(s2_37438, e_37441), Value(0.2)), Value((num(o_37437) - 0.9)), add(o_37437, Value(0.9)), add(g_37439, Value(0.41)), add(g_37439, Value(0.48)), W9_37385}; call(box11_37382, undefined, t69656, uint32_t(7)); });
for (Walk t69657(listed({Value((-0.7)), Value(0.7)})); t69657.next();) { Value z_37442 = t69657.now();
(void)({ const Value t69658[] = {Value((num(add(s2_37438, e_37441)) - 0.14)), add(add(s2_37438, e_37441), Value(0.14)), Value((num(add(o_37437, z_37442)) - 0.05)), add(add(o_37437, z_37442), Value(0.05)), Value((num(g_37439) - IN3_37390)), add(g_37439, Value(0.41)), dark5_37387}; call(box11_37382, undefined, t69658, uint32_t(7)); });
}
}
}
if (truthy(get(R5_37384, NM(341), SITE(42810)))) {
(void)f4333(s2_37438, o_37437, g_37439, R5_37384, W9_37385, box11_37382, IN3_37390, L5_37375, a2_37379, roof6_37388, sc_37376, flat12_37381, top3_37389);
}
}
}
Value F7_37393 = get(G.WC_1563, NM(139), SITE(42811)); Value y02_37394 = add(({ const Value t69659[] = {add(m3_37383, get(G.WC_1563, NM(433), SITE(42812))), Value((num(F7_37393) - 0.5))}; call(up6_37380, undefined, t69659, uint32_t(2)); }), Value(0.03));
(void)({ const Value t69660[] = {Value((num(add(m3_37383, get(G.WC_1563, NM(126), SITE(42813)))) - 0.4)), add(add(m3_37383, get(G.WC_1563, NM(127), SITE(42814))), Value(0.4)), Value((num(F7_37393) - 1.6)), add(F7_37393, Value(0.1)), G.WALK2_3897, y02_37394, Value(5.0)}; call(flat12_37381, undefined, t69660, uint32_t(7)); });
(void)({ const Value t69661 = get(out10_37378, NM(418), SITE(42815)); ({ const Value t69662[] = {made(SHAPE(664), {TX(1015), i_37377, add(m3_37383, get(G.WC_1563, NM(433), SITE(42816))), add(m3_37383, get(G.WC_1563, NM(433), SITE(42817))), Value(1.0), listed({Value(({ double t69663 = (num(get(G.WC_1563, NM(126), SITE(42818))) - 0.4); (t69663 - num(get(G.WC_1563, NM(433), SITE(42819)))); })), Value(({ Value t69664 = add(get(G.WC_1563, NM(127), SITE(42820)), Value(0.4)); (num(t69664) - num(get(G.WC_1563, NM(433), SITE(42821)))); })), y02_37394}), Value(1.0)})}; invoke(t69661, NM(2), SITE(42822), t69662, uint32_t(1)); }); });
(void)({ const Value t69665 = get(out10_37378, NM(288), SITE(42823)); ({ const Value t69666[] = {made(SHAPE(417), {({ const Value t69667[] = {add(add(m3_37383, get(G.WC_1563, NM(1034), SITE(42824))), Value(0.8)), Value((num(F7_37393) - 0.6)), Value(2.5)}; call(a2_37379, undefined, t69667, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t69668[] = {add(add(m3_37383, get(G.WC_1563, NM(1034), SITE(42825))), Value(0.8)), Value((num(F7_37393) - 1.5)), Value(0.05)}; call(a2_37379, undefined, t69668, uint32_t(3)); })})}; invoke(t69665, NM(2), SITE(42826), t69666, uint32_t(1)); }); });
{
Value g_37443 = ({ const Value t69669[] = {add(m3_37383, Value(G.BIN_1565)), Value(24.5)}; call(up6_37380, undefined, t69669, uint32_t(2)); });
for (Walk t69670(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t69670.next();) { const Value t69671 = listOf(t69670.now()); Value x_37444 = element(t69671, 0.0); Value c2_37445 = element(t69671, 1.0);
{
(void)({ const Value t69672[] = {add(add(m3_37383, Value(G.BIN_1565)), x_37444), add(add(add(m3_37383, Value(G.BIN_1565)), x_37444), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_37443) - IN3_37390)), add(g_37443, Value(0.84)), c2_37445}; call(box11_37382, undefined, t69672, uint32_t(7)); });
(void)({ const Value t69673[] = {Value((num(add(add(m3_37383, Value(G.BIN_1565)), x_37444)) - 0.03)), add(add(add(m3_37383, Value(G.BIN_1565)), x_37444), Value(0.45)), Value(24.27), Value(24.75), add(g_37443, Value(0.84)), add(g_37443, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_37382, undefined, t69673, uint32_t(7)); });
}
}
}
{
Value s2_37446 = add(m3_37383, Value(G.BOARD2_1566)); double o_37447 = 25.4; Value g_37448 = ({ const Value t69674[] = {s2_37446, Value(o_37447)}; call(up6_37380, undefined, t69674, uint32_t(2)); });
for (Walk t69675(listed({Value((-0.95)), Value(0.95)})); t69675.next();) { Value q2_37453 = t69675.now();
(void)({ const Value t69676[] = {Value((num(add(s2_37446, q2_37453)) - 0.05)), add(add(s2_37446, q2_37453), Value(0.05)), Value((o_37447 - 0.05)), Value((o_37447 + 0.05)), Value((num(g_37448) - IN3_37390)), add(g_37448, Value(2.2)), dark5_37387}; call(box11_37382, undefined, t69676, uint32_t(7)); });
}
(void)({ const Value t69677[] = {Value((num(s2_37446) - 0.9)), add(s2_37446, Value(0.9)), Value((o_37447 - 0.04)), Value((o_37447 + 0.04)), add(g_37448, Value(0.75)), add(g_37448, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_37382, undefined, t69677, uint32_t(7)); });
(void)({ const Value t69678 = L5_37375; ({ const Value t69679[] = {f4339(0.8, (-0.05), 0.85, a2_37379, s2_37446, o_37447, g_37448), f4339((-0.8), (-0.05), 0.85, a2_37379, s2_37446, o_37447, g_37448), f4339((-0.8), (-0.05), 1.6, a2_37379, s2_37446, o_37447, g_37448), f4339(0.8, (-0.05), 1.6, a2_37379, s2_37446, o_37447, g_37448), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t69678, NM(1437), SITE(42827), t69679, uint32_t(6)); }); });
(void)({ const Value t69680 = L5_37375; ({ const Value t69681[] = {f4339(0.8, (-0.06), 1.1, a2_37379, s2_37446, o_37447, g_37448), f4339((-0.8), (-0.06), 1.16, a2_37379, s2_37446, o_37447, g_37448), f4339((-0.8), (-0.06), 1.2, a2_37379, s2_37446, o_37447, g_37448), f4339(0.8, (-0.06), 1.14, a2_37379, s2_37446, o_37447, g_37448), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t69680, NM(1437), SITE(42828), t69681, uint32_t(6)); }); });
for (Walk t69682(listed({Value((-1.0)), Value(1.0)})); t69682.next();) { Value k_37454 = t69682.now();
{
(void)({ const Value t69683 = L5_37375; ({ const Value t69684[] = {f4339((num(k_37454) * 1.2), (-0.36), 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339((num(k_37454) * 1.2), 0.36, 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339(0.0, 0.36, 2.55, a2_37379, s2_37446, o_37447, g_37448), f4339(0.0, (-0.36), 2.55, a2_37379, s2_37446, o_37447, g_37448), f4335(top3_37389, (less(k_37454, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t69683, NM(1437), SITE(42829), t69684, uint32_t(6)); }); });
(void)({ const Value t69685 = L5_37375; ({ const Value t69686[] = {f4339((-1.2), (num(k_37454) * 0.36), 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339(1.2, (num(k_37454) * 0.36), 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339(0.0, (num(k_37454) * 0.36), 2.55, a2_37379, s2_37446, o_37447, g_37448), f4339(0.0, (num(k_37454) * 0.36), 2.55, a2_37379, s2_37446, o_37447, g_37448), f4335(roof6_37388, 0.9), Value(3.0)}; invoke(t69685, NM(1437), SITE(42830), t69686, uint32_t(6)); }); });
}
}
(void)({ const Value t69687 = L5_37375; ({ const Value t69688[] = {f4339((-1.2), (-0.36), 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339((-1.2), 0.36, 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339(1.2, 0.36, 2.16, a2_37379, s2_37446, o_37447, g_37448), f4339(1.2, (-0.36), 2.16, a2_37379, s2_37446, o_37447, g_37448), f4335(roof6_37388, 0.55), Value(3.0)}; invoke(t69687, NM(1437), SITE(42831), t69688, uint32_t(6)); }); });
}
{
Value s2_37455 = add(m3_37383, Value(G.SCOPE_1567)); Value g_37456 = ({ const Value t69689[] = {s2_37455, Value(27.4)}; call(up6_37380, undefined, t69689, uint32_t(2)); });
(void)({ const Value t69690[] = {Value((num(s2_37455) - 0.06)), add(s2_37455, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_37456) - IN3_37390)), add(g_37456, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_37382, undefined, t69690, uint32_t(7)); });
(void)({ const Value t69691[] = {Value((num(s2_37455) - 0.14)), add(s2_37455, Value(0.14)), Value(27.1), Value(27.75), add(g_37456, Value(1.15)), add(g_37456, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_37382, undefined, t69691, uint32_t(7)); });
}
if (truthy(get(R5_37384, NM(1065), SITE(42832)))) {
{
double o_37457 = 26.6; Value g_37458 = ({ const Value t69692[] = {Value((num(m3_37383) - 21.0)), Value(o_37457)}; call(up6_37380, undefined, t69692, uint32_t(2)); }); Value wood5_37459 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_37460 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t69693(listed({Value((-23.8)), Value((-20.5))})); t69693.next();) { Value x_37461 = t69693.now();
for (Walk t69694(listed({Value((-0.6)), Value(0.6)})); t69694.next();) { Value z_37462 = t69694.now();
(void)({ Value t69696 = listed({x_37461, add(Value(o_37457), z_37462), Value((num(({ const Value t69695[] = {add(m3_37383, x_37461), add(Value(o_37457), z_37462)}; call(up6_37380, undefined, t69695, uint32_t(2)); })) - IN3_37390))}); f4336(t69696, listed({x_37461, Value(o_37457), add(g_37458, Value(2.2))}), 0.05, wood5_37459, a2_37379, m3_37383, L5_37375); });
}
}
(void)({ Value t69697 = listed({Value((-23.9)), Value(o_37457), add(g_37458, Value(2.2))}); f4336(t69697, listed({Value((-20.4)), Value(o_37457), add(g_37458, Value(2.2))}), 0.06, wood5_37459, a2_37379, m3_37383, L5_37375); });
for (Walk t69698(listed({Value((-22.9)), Value((-21.5))})); t69698.next();) { Value x_37463 = t69698.now();
{
for (Walk t69699(listed({Value((-0.2)), Value(0.2)})); t69699.next();) { Value q2_37464 = t69699.now();
(void)({ Value t69700 = listed({add(x_37463, q2_37464), Value(o_37457), add(g_37458, Value(2.2))}); Value t69701 = listed({add(x_37463, q2_37464), Value(o_37457), add(g_37458, Value(0.5))}); f4336(t69700, t69701, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_37379, m3_37383, L5_37375); });
}
(void)({ const Value t69702[] = {Value((num(add(m3_37383, x_37463)) - 0.24)), add(add(m3_37383, x_37463), Value(0.24)), Value((o_37457 - 0.1)), Value((o_37457 + 0.1)), add(g_37458, Value(0.46)), add(g_37458, Value(0.52)), red_37460}; call(box11_37382, undefined, t69702, uint32_t(7)); });
}
}
for (Walk t69703(listed({Value((-0.25)), Value(0.25)})); t69703.next();) { Value z_37465 = t69703.now();
(void)({ Value t69704 = listed({Value((-19.2)), add(Value(o_37457), z_37465), Value((num(g_37458) - IN3_37390))}); f4336(t69704, listed({Value((-18.75)), add(Value(o_37457), z_37465), add(g_37458, Value(1.7))}), 0.035, wood5_37459, a2_37379, m3_37383, L5_37375); });
}
for (Walk t69705(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t69705.next();) { Value h4_37466 = t69705.now();
(void)({ Value t69706 = listed({Value(((-19.2) + (0.27 * num(h4_37466)))), Value((o_37457 - 0.25)), add(g_37458, h4_37466)}); f4336(t69706, listed({Value(((-19.2) + (0.27 * num(h4_37466)))), Value((o_37457 + 0.25)), add(g_37458, h4_37466)}), 0.022, wood5_37459, a2_37379, m3_37383, L5_37375); });
}
for (Walk t69707(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t69707.next();) { const Value t69708 = listOf(t69707.now()); Value x02_37467 = element(t69708, 0.0); Value h0_37468 = element(t69708, 1.0); Value x12_37469 = element(t69708, 2.0); Value h1_37470 = element(t69708, 3.0);
{
(void)({ const Value t69709 = L5_37375; ({ const Value t69710[] = {({ const Value t69711[] = {add(m3_37383, x02_37467), Value((o_37457 - 0.25)), add(g_37458, h0_37468)}; call(a2_37379, undefined, t69711, uint32_t(3)); }), ({ const Value t69712[] = {add(m3_37383, x02_37467), Value((o_37457 + 0.25)), add(g_37458, h0_37468)}; call(a2_37379, undefined, t69712, uint32_t(3)); }), ({ const Value t69713[] = {add(m3_37383, x12_37469), Value((o_37457 + 0.25)), add(g_37458, h1_37470)}; call(a2_37379, undefined, t69713, uint32_t(3)); }), ({ const Value t69714[] = {add(m3_37383, x12_37469), Value((o_37457 - 0.25)), add(g_37458, h1_37470)}; call(a2_37379, undefined, t69714, uint32_t(3)); }), red_37460, Value(3.0)}; invoke(t69709, NM(1437), SITE(42833), t69710, uint32_t(6)); }); });
for (Walk t69715(listed({Value((-0.25)), Value(0.25)})); t69715.next();) { Value z_37471 = t69715.now();
(void)({ const Value t69716 = L5_37375; ({ const Value t69717[] = {({ const Value t69718[] = {add(m3_37383, x02_37467), add(Value(o_37457), z_37471), add(g_37458, h0_37468)}; call(a2_37379, undefined, t69718, uint32_t(3)); }), ({ const Value t69719[] = {add(m3_37383, x12_37469), add(Value(o_37457), z_37471), add(g_37458, h1_37470)}; call(a2_37379, undefined, t69719, uint32_t(3)); }), ({ const Value t69720[] = {add(m3_37383, x12_37469), add(Value(o_37457), z_37471), add(add(g_37458, h1_37470), Value(0.14))}; call(a2_37379, undefined, t69720, uint32_t(3)); }), ({ const Value t69721[] = {add(m3_37383, x02_37467), add(Value(o_37457), z_37471), add(add(g_37458, h0_37468), Value(0.14))}; call(a2_37379, undefined, t69721, uint32_t(3)); }), f4335(red_37460, 0.8), Value(3.0)}; invoke(t69716, NM(1437), SITE(42834), t69717, uint32_t(6)); }); });
}
}
}
(void)({ Value t69722 = listed({Value((-17.1)), Value(o_37457), Value((num(g_37458) - IN3_37390))}); f4336(t69722, listed({Value((-17.1)), Value(o_37457), add(g_37458, Value(0.28))}), 0.05, wood5_37459, a2_37379, m3_37383, L5_37375); });
(void)({ Value t69723 = listed({Value((-18.55)), Value(o_37457), Value((num(g_37458) - IN3_37390))}); f4336(t69723, listed({Value((-18.55)), Value(o_37457), add(g_37458, Value(1.66))}), 0.05, wood5_37459, a2_37379, m3_37383, L5_37375); });
}
}
if (truthy(get(R5_37384, NM(1066), SITE(42835)))) {
{
double o_37472 = 28.0;
{ double q2_37477 = 0.0;
for (; (q2_37477 < 10.0); (q2_37477 = (q2_37477 + 1.0))) {
{
Value s2_37478 = add(m3_37383, Value(f4340(q2_37477)));
(void)({ const Value t69725[] = {Value((num(s2_37478) - 0.06)), add(s2_37478, Value(0.06)), Value((o_37472 - 0.06)), Value((o_37472 + 0.06)), Value((num(f4341(q2_37477, up6_37380, m3_37383, o_37472)) - 0.1)), add(f4341(q2_37477, up6_37380, m3_37383, o_37472), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_37382, undefined, t69725, uint32_t(7)); });
if ((q2_37477 < 9.0)) {
for (Walk t69726(listed({Value(0.46), Value(0.84)})); t69726.next();) { Value h4_37479 = t69726.now();
(void)({ Value t69727 = listed({Value(f4340(q2_37477)), Value((o_37472 - 0.08)), add(f4341(q2_37477, up6_37380, m3_37383, o_37472), h4_37479)}); Value t69728 = listed({Value(f4340((q2_37477 + 1.0))), Value((o_37472 - 0.08)), add(f4341((q2_37477 + 1.0), up6_37380, m3_37383, o_37472), h4_37479)}); f4336(t69727, t69728, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_37379, m3_37383, L5_37375); });
}
}
}
} }
}
}
return undefined;
}
// beam2 112904
Value f4336(Value p_37426, Value q2_37427, double w_37428, Value c2_37429, Value a2_37379, Value m3_37383, Value L5_37375) { 

(void)({ const Value t69782 = L5_37375; ({ const Value t69783[] = {f4337(p_37426, 0.0, (-w_37428), 0.0, a2_37379, m3_37383), f4337(p_37426, 0.0, w_37428, 0.0, a2_37379, m3_37383), f4337(q2_37427, 0.0, w_37428, 0.0, a2_37379, m3_37383), f4337(q2_37427, 0.0, (-w_37428), 0.0, a2_37379, m3_37383), c2_37429, Value(3.0)}; invoke(t69782, NM(1437), SITE(42851), t69783, uint32_t(6)); }); });
(void)({ const Value t69784 = L5_37375; ({ const Value t69785[] = {f4337(p_37426, (-w_37428), 0.0, 0.0, a2_37379, m3_37383), f4337(p_37426, w_37428, 0.0, 0.0, a2_37379, m3_37383), f4337(q2_37427, w_37428, 0.0, 0.0, a2_37379, m3_37383), f4337(q2_37427, (-w_37428), 0.0, 0.0, a2_37379, m3_37383), f4335(c2_37429, 0.84), Value(3.0)}; invoke(t69784, NM(1437), SITE(42852), t69785, uint32_t(6)); }); });
(void)({ const Value t69786 = L5_37375; ({ const Value t69787[] = {f4337(p_37426, 0.0, 0.0, (-w_37428), a2_37379, m3_37383), f4337(p_37426, 0.0, 0.0, w_37428, a2_37379, m3_37383), f4337(q2_37427, 0.0, 0.0, w_37428, a2_37379, m3_37383), f4337(q2_37427, 0.0, 0.0, (-w_37428), a2_37379, m3_37383), f4335(c2_37429, 0.92), Value(3.0)}; invoke(t69786, NM(1437), SITE(42853), t69787, uint32_t(6)); }); });
return undefined;
}
// hw 115260
double f4418(Value x_37906, Value s2_37829, Box* D10_37842) { Globals& G = *now_; 
Value u_37907 = ({ const Value t71034[] = {Value(({ double t71035 = (num(x_37906) - num(get(s2_37829, NM(255), SITE(44061)))); (t71035 / num(get(s2_37829, NM(4), SITE(44062)))); }))}; call(G.clamp4_260, undefined, t71034, uint32_t(1)); });
return ({ double t71036 = (num(D10_37842->v) / 2.0); (t71036 * Jmin(1.0, (Jpow((Jmin(num(u_37907), ((1.0 - num(u_37907)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 115435
Value w4463(const Call& c) { Globals& G = *now_; (void)c;   const Value x_38120 = c.fn->held_()[0]; const Value y_38129 = c.fn->held_()[1]; const Value e2_38131 = c.fn->held_()[2];  Value q2_38143 = c[0]; 
return Value(((((less(({ const Value t71225[] = {Value((num(get(q2_38143, NM(7), SITE(44188))) - num(x_38120)))}; call(G.abs10_3952, undefined, t71225, uint32_t(1)); }), Value(1.5), 0) && ({ Value t71226 = get(q2_38143, NM(8), SITE(44189)); less(t71226, add(y_38129, Value(2.6)), 0); })) && ({ Value t71228 = ({ Value t71227 = get(q2_38143, NM(8), SITE(44190)); add(t71227, get(q2_38143, NM(203), SITE(44191))); }); less(t71228, add(y_38129, Value(1.5)), 1); })) && ({ Value t71229 = get(q2_38143, NM(127), SITE(44192)); less(t71229, add(e2_38131, Value(1.7)), 0); })) && ({ Value t71231 = ({ Value t71230 = get(q2_38143, NM(127), SITE(44193)); add(t71230, get(q2_38143, NM(4), SITE(44194))); }); less(t71231, Value((num(e2_38131) - 0.5)), 1); })));
}
// function 115483
Value w4470(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_37813 = c.fn->held_()[0]; const Value c1_37814 = c.fn->held_()[1];  Value v_38192 = c[0]; 
return ({ const Value t71240[] = {v_38192, c0_37813, c1_37814}; call(G.clamp4_260, undefined, t71240, uint32_t(3)); });
}
// function 116008
Value w4550(const Call& c) { (void)c;   const Value at18_38667 = c.fn->held_()[0]; const Value x_38662 = c.fn->held_()[1]; const Value q2_38661 = c.fn->held_()[2];  const Value t71947 = listOf(c[0]); Value b_38678 = element(t71947, 0.0); Value h4_38679 = element(t71947, 1.0); 
return ({ const Value t71948[] = {add(x_38662, get(q2_38661, NM(139), SITE(44843))), h4_38679, b_38678}; call(at18_38667, undefined, t71948, uint32_t(3)); });
}
// under14 117185
Value f4616(double X_39065, Value S37_39043, Value sc_39025) { 
return f4635(get(S37_39043, NM(848), SITE(45526)), sc_39025);
}
// r 117874
Value f4714(double n4_39724, Value w_39709, Box* i_39718) { Globals& G = *now_; 
return ({ const Value t73989[] = {get(w_39709, NM(137), SITE(46162)), Value((4700.0 + n4_39724)), i_39718->v}; call(G.hash_264, undefined, t73989, uint32_t(3)); });
}
// W9 117963
Value f4728(double i2_39820, double j_39821, double s0_39762, Value l_39774, Value P15_39757, Value N9_39808) { 
return listed({Value((f4726(i2_39820, s0_39762, l_39774, P15_39757) * 0.9)), Value((num(f4727(i2_39820, j_39821, l_39774, N9_39808)) * 1.5))});
}
// pond2 118010
Value f4749(double X_39920, double z_39921, Value side8_39922, double r_39923, double b_39924, Value c2_39925, Value rim4_39926, Value L5_39844, Value sc_39843, Value out10_39847) { 
double M7_39927 = 12.0; double y_39928 = (0.12 + (z_39921 * 0.0012)); Value s2_39929 = f4743(X_39920, Value(z_39921), side8_39922, sc_39843, out10_39847); Value mid5_39930 = ({ const Value t74252 = s2_39929; ({ const Value t74253[] = {add(add(get(s2_39929, NM(203), SITE(46301)), Value(y_39928)), Value(0.06))}; invoke(t74252, NM(247), SITE(46302), t74253, uint32_t(1)); }); }); Value edge7_39931 = ({ const Value t74254 = global(NM(175), SITE(46303)); ({ const Value t74255[] = {made(SHAPE(12), {Value(M7_39927)}), Value(function(w4750, "", 2, {Value(M7_39927), Value(X_39920), Value(r_39923), Value(z_39921), Value(b_39924), side8_39922, Value(y_39928), sc_39843, out10_39847}, 2))}; invoke(t74254, NM(131), SITE(46304), t74255, uint32_t(2)); }); }); double at0_39932 = Jmod(X_39920, 4000.0);
for (Walk t74256(listed({listed({Value(1.0), rim4_39926, Value(0.0)}), listed({Value(0.9), c2_39925, Value(1.0)})})); t74256.next();) { const Value t74257 = listOf(t74256.now()); Value k_39939 = element(t74257, 0.0); Value col_39940 = element(t74257, 1.0); Value kind3_39941 = element(t74257, 2.0);
{
Value l_39942 = ({ const Value t74258 = edge7_39931; ({ const Value t74259[] = {Value(function(w4751, "", 1, {k_39939, mid5_39930, Value(at0_39932), side8_39922, Value(z_39921)}, 2))}; invoke(t74258, NM(16), SITE(46305), t74259, uint32_t(1)); }); });
{ double i_39948 = 1.0;
for (; ((i_39948 + 2.0) < M7_39927); (void)(i_39948 = (i_39948 + 2.0))) {
(void)({ const Value t74261 = L5_39844; ({ const Value t74262[] = {element(element(l_39942, 0.0), 0.0), element(element(l_39942, i_39948), 0.0), element(element(l_39942, (i_39948 + 1.0)), 0.0), element(element(l_39942, (i_39948 + 2.0)), 0.0), col_39940, kind3_39941, element(element(l_39942, 0.0), 1.0), element(element(l_39942, i_39948), 1.0), element(element(l_39942, (i_39948 + 1.0)), 1.0), element(element(l_39942, (i_39948 + 2.0)), 1.0)}; invoke(t74261, NM(1437), SITE(46306), t74262, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// f3 121874
Value w4909(const Call& c) { (void)c;   const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value p_40822 = c[0]; 
return ({ double t76126 = (-num(element(p_40822, 0.0))); f4867(Value(t76126), element(p_40822, 1.0), Value(1.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// add_ 122239
Value f4988(Value wear5_41329, Value x03_41330, Value at__41317, Value V32_41318, Value N35_41319, Value put7_40446, Value names6_41313, Value c2_40411, double S37_40398, double TT_40400, Value V5_40445, Value len3_40404) { 
return Value(function(w4989, "", 7, {wear5_41329, at__41317, V32_41318, x03_41330, N35_41319, put7_40446, names6_41313, c2_40411, Value(S37_40398), Value(TT_40400), V5_40445, len3_40404}, 2));
}
// function 122240
Value w4991(const Call& c) { (void)c;   const Value M32_41341 = c.fn->held_()[0];  Value i_41346 = c[0]; 
return ({ Value t76400 = ({ Value t76399 = element(element(M32_41341, 0.0), i_41346); add(t76399, element(element(M32_41341, 1.0), i_41346)); }); add(t76400, element(element(M32_41341, 2.0), i_41346)); });
}
// function 122313
Value w5014(const Call& c) { (void)c;     Value q2_41436 = c[0]; 
return Value(equal(get(q2_41436, NM(57), SITE(47513)), TX(2648)));
}
// function 122811
Value w5029(const Call& c) { (void)c;   const Value r_41467 = c.fn->held_()[0];  Value p_41486 = c[0]; 
return ({ Arr* t76539 = array(2); spread(t76539, p_41486); t76539->push(r_41467); Value{t76539}; });
}
// function 122933
Value w5041(const Call& c) { (void)c;   const Value q2_41524 = c.fn->held_()[0]; const Value P15_41540 = c.fn->held_()[1];   
return ({ Value t76738; t76738 = ({ const Value t76739 = q2_41524; const Value t76740 = get(t76739, NM(838), SITE(47650)); if (t76740.none()) goto L76737; ({ const Value t76741[] = {P15_41540}; call(t76740, t76739, t76741, uint32_t(1)); }); }); L76737: t76738; });
}
// rolled 146987
Value f5185(double x_42572, double t_42573) { Globals& G = *now_; 
double q2_42574 = ((t_42573 > 0.0) ? G.HEEL_4868 : G.BALL_4872); double C1_42575 = std::cos(t_42573); double S110_42576 = std::sin(t_42573);
(void)({ Value t79067 = G._f_4882; ({ const double t79066 = (((x_42572 + q2_42574) - (q2_42574 * C1_42575)) - (G.AN_4863 * S110_42576)); put(t79067, Value(0.0), Value(t79066)); t79066; }); });
(void)({ Value t79069 = G._f_4882; ({ const double t79068 = ((G.AN_4863 * C1_42575) - (q2_42574 * S110_42576)); put(t79069, Value(1.0), Value(t79068)); t79068; }); });
(void)({ const double t79070 = t_42573; put(G._f_4882, Value(2.0), Value(t79070)); t79070; });
return undefined;
}
// stack3 158555
Value f5295(Value x_43225, Value L5_43226, double l_43227, Value e_43228, Value y_43229, Value grey2_43230, Value all6_43231) { Globals& G = *now_; 
Value A3_43232 = ({ const Value t80420 = listed({TX(2872), TX(2875), TX(2882)}); ({ const Value t80421[] = {Value(function(w5296, "", 1, {L5_43226}, 2))}; invoke(t80420, NM(16), SITE(49936), t80421, uint32_t(1)); }); });
(void)f5303(x_43225, A3_43232, Value(l_43227), e_43228, Value((num(y_43229) - 32.0)), Value(16.0), grey2_43230, undefined);
(void)({ const Value t80422[] = {x_43225, L5_43226, Value(l_43227), e_43228, Value((num(y_43229) - 52.0)), made(SHAPE(782), {Value(19.0), grey2_43230, Value(1.0)})}; call(G.curve5_7856, undefined, t80422, uint32_t(6)); });
if (truthy(all6_43231)) {
(void)({ const Value t80423[] = {x_43225, L5_43226, Value(l_43227), e_43228, Value((num(y_43229) - 77.0)), made(SHAPE(783), {Value(14.5), Value(27.0), grey2_43230, ({ const Value t80424[] = {L5_43226, TX(13)}; call(G.of3_5177, undefined, t80424, uint32_t(2)); })})}; call(G.big3_7855, undefined, t80423, uint32_t(6)); });
}
return undefined;
}
// coats 164287
Value f5359(Value cars6_43719, Value mine6_43720, Value r_43721) { 
Value has10_43722 = listed({get(mine6_43720, NM(160), SITE(50610))});
return ({ const Value t81218 = cars6_43719; ({ const Value t81219[] = {Value(function(w5360, "", 1, {has10_43722, r_43721}, 2))}; invoke(t81218, NM(16), SITE(50611), t81219, uint32_t(1)); }); });
}
// putBack 164692
Value f5365(Value c2_43828, Value kept16_43829, Box* FAULTS2_43743, Box* OWNED2_43800, Box* bodily_43801) { 
Value o_43830 = get(c2_43828, NM(87), SITE(50665)); Value box11_43831 = get(c2_43828, NM(1975), SITE(50666)); Value whine_43832 = ({ const Value t81237 = get(c2_43828, NM(2090), SITE(50667)); ({ const Value t81238[] = {Value(function(w5366, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), o_43830, c2_43828}, 2))}; invoke(t81237, NM(53), SITE(50668), t81238, uint32_t(1)); }); });
for (Walk t81239(OWNED2_43800->v); t81239.next();) { Value f3_43835 = t81239.now();
if (({ Value t81240 = element(o_43830, f3_43835); !equal(t81240, ({ 0.0; undefined; })); })) {
(void)({ const Value t81241 = element(o_43830, f3_43835); put(c2_43828, f3_43835, t81241); t81241; });
} else {
(void)eraseAt(c2_43828, f3_43835);
}
}
(void)({ const Value t81248 = ({ Arr* t81242 = array(2); spread(t81242, ({ const Value t81243 = get(c2_43828, NM(2090), SITE(50669)); ({ const Value t81244[] = {bodily_43801->v}; invoke(t81243, NM(53), SITE(50670), t81244, uint32_t(1)); }); })); spread(t81242, (truthy(kept16_43829) ? ({ Arr* t81245 = array(2); spread(t81245, ({ const Value t81246 = get(o_43830, NM(2090), SITE(50671)); ({ const Value t81247[] = {Value(function(w5368, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2))}; invoke(t81246, NM(53), SITE(50672), t81247, uint32_t(1)); }); })); spread(t81245, whine_43832); Value{t81245}; }) : get(o_43830, NM(2090), SITE(50673)))); Value{t81242}; }); set(c2_43828, NM(2090), t81248, SITE(50674)); t81248; });
if (truthy(kept16_43829)) {
(void)({ const Value t81249 = box11_43831; set(c2_43828, NM(1975), t81249, SITE(50675)); t81249; });
}
(void)({ const Value t81250 = get(o_43830, NM(2091), SITE(50676)); set(c2_43828, NM(2091), t81250, SITE(50677)); t81250; });
(void)eraseName(get(c2_43828, NM(751), SITE(50678)), NM(2043));
if (truthy(get(get(o_43830, NM(751), SITE(50679)), NM(2043), SITE(50680)))) {
(void)({ Value t81252 = get(c2_43828, NM(751), SITE(50683)); ({ const Value t81251 = get(get(o_43830, NM(751), SITE(50681)), NM(2043), SITE(50682)); set(t81252, NM(2043), t81251, SITE(50684)); t81251; }); });
}
(void)eraseName(c2_43828, NM(87));
(void)eraseName(c2_43828, NM(487));
(void)eraseName(c2_43828, NM(54));
(void)({ const Value t81253 = null; set(c2_43828, NM(2092), t81253, SITE(50685)); t81253; });
return undefined;
}
// function 164693
Value w5366(const Call& c) { (void)c;   Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_43830 = c.fn->held_()[1]; const Value c2_43828 = c.fn->held_()[2];  Value x_43833 = c[0]; 
return ({ const bool t81259 = equal(get(element(FAULTS2_43743->v, get(x_43833, NM(202), SITE(50686))), NM(1895), SITE(50687)), TX(60)); !t81259 ? Value(t81259) : ({ const Value t81258 = ({ const Value t81254 = get(o_43830, NM(2090), SITE(50688)); ({ const Value t81255[] = {Value(function(w5367, "", 1, {x_43833}, 2))}; invoke(t81254, NM(56), SITE(50689), t81255, uint32_t(1)); }); }); truthy(t81258) ? t81258 : Value(!truthy(({ const Value t81256 = get(get(c2_43828, NM(487), SITE(50690)), NM(1664), SITE(50691)); ({ const Value t81257[] = {get(x_43833, NM(202), SITE(50692))}; invoke(t81256, NM(306), SITE(50693), t81257, uint32_t(1)); }); }))); }); });
}
// function 165117
Value w5481(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_44142 = c[0]; 
return ({ const Value t82167[] = {get(({ Value t82168 = G.KITS_126; element(t82168, get(e2_44142, NM(164), SITE(51622))); }), NM(101), SITE(51623))}; call(cap5_43771->v, undefined, t82167, uint32_t(1)); });
}
// function 166323
Value w5537(const Call& c) { (void)c;     Value a2_44349 = c[0]; Value b_44350 = c[1]; 
return add(a2_44349, b_44350);
}
// eventInfo 168483
Value f5686(Value s2_44885, Value key7_44886) { Globals& G = *now_; 
const Value t84174 = listOf(({ const Value t84172 = key7_44886; ({ const Value t84173[] = {TX(129)}; invoke(t84172, NM(20), SITE(53449), t84173, uint32_t(1)); }); })); Value k_44887 = element(t84174, 0.0); Value x_44888 = element(t84174, 1.0); Value q2_44889 = made(SHAPE(911), {key7_44886, k_44887});
if (equal(k_44887, TX(3517))) {
return ({ Obj* t84175 = object(8); copyInto(t84175, q2_44889); t84175->put(NM(65), (equal(x_44888, TX(3524)) ? TX(3522) : TX(3523))); t84175->put(NM(293), TX(3199)); t84175->put(NM(2194), Value(G.FRIDAY_5510)); t84175->put(NM(1431), Value(2.0)); t84175->put(NM(2289), Value(6.0)); t84175->put(NM(1130), Value(0.0)); t84175->put(NM(39), (equal(x_44888, TX(3524)) ? TX(3525) : TX(3526))); Value{t84175}; });
}
if (equal(k_44887, TX(884))) {
{
Value c2_44890 = element(G.CLASSES_5499, x_44888);
return ({ Obj* t84176 = object(15); copyInto(t84176, q2_44889); t84176->put(NM(2258), x_44888); t84176->put(NM(65), glue({TX(3527), Value((num(get(s2_44885, NM(2079), SITE(53450))) / 2.0)), TX(2807), get(c2_44890, NM(65), SITE(53451))})); t84176->put(NM(293), TX(3198)); t84176->put(NM(2194), get(c2_44890, NM(2194), SITE(53452))); t84176->put(NM(2290), get(c2_44890, NM(2290), SITE(53453))); t84176->put(NM(2193), get(c2_44890, NM(2193), SITE(53454))); t84176->put(NM(1431), Value(2.0)); t84176->put(NM(2289), Value(1.0)); t84176->put(NM(1130), Value(4.0)); t84176->put(NM(2253), Value(true)); t84176->put(NM(432), get(c2_44890, NM(432), SITE(53455))); t84176->put(NM(431), get(c2_44890, NM(431), SITE(53456))); t84176->put(NM(614), get(c2_44890, NM(614), SITE(53457))); t84176->put(NM(39), glue({TX(3528), (less(get(c2_44890, NM(432), SITE(53459)), Value(8.0), 0) ? TX(2) : add(({ const Value t84177[] = {get(c2_44890, NM(432), SITE(53458))}; call(G.sec5_5454, undefined, t84177, uint32_t(1)); }), TX(3529))), (less(get(c2_44890, NM(431), SITE(53462)), Value(25.0), 0) ? add(({ Value t84179 = add((less(get(c2_44890, NM(432), SITE(53460)), Value(8.0), 0) ? TX(18) : TX(3530)), TX(3531)); add(t84179, ({ const Value t84178[] = {get(c2_44890, NM(431), SITE(53461))}; call(G.sec5_5454, undefined, t84178, uint32_t(1)); })); }), TX(2810)) : TX(2)), TX(2852)})); Value{t84176}; });
}
}
if (equal(k_44887, TX(3455))) {
{
Value g_44891 = element(G.GROUPS2_5501, x_44888);
return ({ Obj* t84180 = object(13); copyInto(t84180, q2_44889); t84180->put(NM(2291), x_44888); t84180->put(NM(65), glue({TX(3532), get(g_44891, NM(65), SITE(53463))})); t84180->put(NM(293), TX(3198)); t84180->put(NM(2194), get(g_44891, NM(2194), SITE(53464))); t84180->put(NM(2193), get(g_44891, NM(2193), SITE(53465))); t84180->put(NM(1431), Value(2.0)); t84180->put(NM(2289), Value(1.0)); t84180->put(NM(1130), Value(3.0)); t84180->put(NM(1503), get(g_44891, NM(1503), SITE(53466))); t84180->put(NM(1848), Value(true)); t84180->put(NM(614), get(g_44891, NM(614), SITE(53467))); t84180->put(NM(39), (equal(x_44888, TX(3538)) ? TX(3533) : glue({TX(3534), (equal(x_44888, TX(2700)) ? TX(3535) : TX(3536)), TX(3537), ({ const Value t84181[] = {Value((num(({ const Value t84182 = global(NM(14), SITE(53468)); ({ Arr* t84183 = array(1); spread(t84183, ({ const Value t84184 = get(g_44891, NM(1503), SITE(53469)); ({ const Value t84185[] = {Value(function(w5687, "", 1, {}, 2))}; invoke(t84184, NM(16), SITE(53470), t84185, uint32_t(1)); }); })); const Value t84183r = invoke(t84182, NM(252), SITE(53471), t84183->a, uint32_t(t84183->n)); keep(t84183); t84183r; }); })) * 0.985))}; call(G.sec5_5454, undefined, t84181, uint32_t(1)); }), TX(2907)}))); Value{t84180}; });
}
}
if (equal(k_44887, TX(227))) {
return ({ Obj* t84186 = object(15); copyInto(t84186, q2_44889); t84186->put(NM(57), TX(3319)); t84186->put(NM(1856), TX(227)); t84186->put(NM(392), TX(1897)); t84186->put(NM(65), element(get(G.SAY3_2111, NM(2292), SITE(53472)), 0.0)); t84186->put(NM(293), TX(3199)); t84186->put(NM(2194), Value(40.0)); t84186->put(NM(2193), listed({Value(500.0), Value(180.0), Value(70.0)})); t84186->put(NM(1431), Value(5.0)); t84186->put(NM(2289), Value(0.0)); t84186->put(NM(1130), Value(3.0)); t84186->put(NM(2253), Value(true)); t84186->put(NM(1400), Value(true)); t84186->put(NM(614), Value(2.0)); t84186->put(NM(39), TX(3539)); Value{t84186}; });
}
if (equal(k_44887, TX(3516))) {
return ({ Obj* t84187 = object(13); copyInto(t84187, q2_44889); t84187->put(NM(57), TX(3319)); t84187->put(NM(65), TX(3540)); t84187->put(NM(293), TX(3198)); t84187->put(NM(2194), Value(25.0)); t84187->put(NM(2193), listed({Value(200.0), Value(50.0), Value(0.0)})); t84187->put(NM(1431), Value(0.0)); t84187->put(NM(2289), Value(1.0)); t84187->put(NM(1130), Value(2.0)); t84187->put(NM(2253), Value(true)); t84187->put(NM(581), Value(true)); t84187->put(NM(614), Value(3.0)); t84187->put(NM(39), TX(3541)); Value{t84187}; });
}
if (equal(k_44887, TX(3319))) {
return ({ Obj* t84188 = object(12); copyInto(t84188, q2_44889); t84188->put(NM(65), TX(3542)); t84188->put(NM(293), TX(3198)); t84188->put(NM(2194), Value(50.0)); t84188->put(NM(2193), listed({Value(1000.0), Value(350.0), Value(140.0)})); t84188->put(NM(1431), Value(0.0)); t84188->put(NM(2289), Value(0.0)); t84188->put(NM(1130), Value(3.0)); t84188->put(NM(2253), Value(true)); t84188->put(NM(1400), Value(true)); t84188->put(NM(614), Value(5.0)); t84188->put(NM(39), TX(3543)); Value{t84188}; });
}
if (truthy(({ const bool t84189 = equal(k_44887, TX(3544)); !t84189 ? Value(t84189) : x_44888; }))) {
return ({ Obj* t84190 = object(14); copyInto(t84190, q2_44889); t84190->put(NM(65), TX(3545)); t84190->put(NM(293), TX(3198)); t84190->put(NM(2194), Value(600.0)); t84190->put(NM(2290), Value(150.0)); t84190->put(NM(2193), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t84190->put(NM(1431), Value(2.0)); t84190->put(NM(2289), Value(1.0)); t84190->put(NM(1130), Value(6.0)); t84190->put(NM(2253), Value(true)); t84190->put(NM(1545), Value(0.62)); t84190->put(NM(614), Value(25.0)); t84190->put(NM(2215), Value(200.0)); t84190->put(NM(39), TX(3546)); Value{t84190}; });
}
if (equal(k_44887, TX(3544))) {
return ({ Obj* t84191 = object(14); copyInto(t84191, q2_44889); t84191->put(NM(65), TX(3547)); t84191->put(NM(293), TX(3198)); t84191->put(NM(2194), Value(250.0)); t84191->put(NM(2290), Value(75.0)); t84191->put(NM(2193), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t84191->put(NM(1431), Value(2.0)); t84191->put(NM(2289), Value(1.0)); t84191->put(NM(1130), Value(5.0)); t84191->put(NM(2253), Value(true)); t84191->put(NM(1545), Value(0.8)); t84191->put(NM(614), Value(12.0)); t84191->put(NM(2215), Value(120.0)); t84191->put(NM(39), TX(3548)); Value{t84191}; });
}
if (equal(k_44887, TX(2552))) {
{
Value w_44893 = (equal(x_44888, TX(218)) ? G.VILLAGE_5598 : ({ Value t84193; t84193 = ({ const Value t84194 = element(G.LAND2_5597, x_44888); if (t84194.none()) goto L84192; get(t84194, NM(1558), SITE(53473)); }); L84192: t84193; }));
return ({ const Value t84208 = w_44893; !truthy(t84208) ? t84208 : ({ Obj* t84195 = object(18); copyInto(t84195, q2_44889); t84195->put(NM(57), TX(3544)); t84195->put(NM(1558), ({ const Value t84196 = get(w_44893, NM(79), SITE(53474)); truthy(t84196) ? t84196 : x_44888; })); t84195->put(NM(1856), ({ const Value t84197 = get(w_44893, NM(1856), SITE(53475)); truthy(t84197) ? t84197 : TX(2); })); t84195->put(NM(392), ({ const Value t84198 = get(w_44893, NM(392), SITE(53476)); truthy(t84198) ? t84198 : TX(2); })); t84195->put(NM(65), get(w_44893, NM(65), SITE(53477))); t84195->put(NM(293), TX(3198)); t84195->put(NM(2194), get(w_44893, NM(2194), SITE(53478))); t84195->put(NM(2193), ({ const Value t84200 = ({ Arr* t84199 = array(2); spread(t84199, get(w_44893, NM(2193), SITE(53479))); t84199->push(Value(0.0)); Value{t84199}; }); ({ const Value t84201[] = {Value(0.0), Value(5.0)}; invoke(t84200, NM(232), SITE(53480), t84201, uint32_t(2)); }); })); t84195->put(NM(1431), get(w_44893, NM(1431), SITE(53481))); t84195->put(NM(2289), Value(1.0)); t84195->put(NM(1130), Value(4.0)); t84195->put(NM(2253), Value(true)); t84195->put(NM(1545), Value(0.95)); t84195->put(NM(614), Value(8.0)); t84195->put(NM(1607), get(w_44893, NM(1607), SITE(53482))); t84195->put(NM(2215), ({ const Value t84202[] = {Value((80.0 + (num(get(w_44893, NM(1607), SITE(53483))) * 0.45)))}; call(G.round52_5453, undefined, t84202, uint32_t(1)); })); t84195->put(NM(39), glue({get(w_44893, NM(39), SITE(53484)), TX(235), (truthy(get(w_44893, NM(79), SITE(53493))) ? glue({TX(3549), get(w_44893, NM(1607), SITE(53485)), TX(1978)}) : (equal(x_44888, G.here_5624) ? glue({get(w_44893, NM(1607), SITE(53486)), TX(3550)}) : (truthy(({ const Value t84207 = ({ const Value t84203 = listed({TX(36), TX(43)}); ({ const Value t84204[] = {x_44888}; invoke(t84203, NM(306), SITE(53491), t84204, uint32_t(1)); }); }); !truthy(t84207) ? t84207 : ({ const Value t84205 = listed({TX(36), TX(43)}); ({ const Value t84206[] = {G.here_5624}; invoke(t84205, NM(306), SITE(53492), t84206, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5597, x_44888), NM(65), SITE(53487)), TX(2807), get(w_44893, NM(1607), SITE(53488)), TX(3550)}) : glue({get(element(G.LAND2_5597, x_44888), NM(65), SITE(53489)), TX(3551), get(w_44893, NM(1607), SITE(53490)), TX(1978)})))), TX(2852)})); Value{t84195}; }); });
}
}
if (equal(k_44887, TX(3515))) {
return ({ Obj* t84209 = object(9); copyInto(t84209, q2_44889); t84209->put(NM(65), TX(3552)); t84209->put(NM(293), TX(3198)); t84209->put(NM(2194), Value(150.0)); t84209->put(NM(1431), Value(num(x_44888))); t84209->put(NM(2289), Value(0.0)); t84209->put(NM(1130), Value(0.0)); t84209->put(NM(636), Value(2.0)); t84209->put(NM(39), glue({TX(3553), ({ Value t84210 = listed({TX(2), TX(2), TX(2), TX(3554), TX(3555)}); element(t84210, num(x_44888)); }), TX(3556)})); Value{t84209}; });
}
if (equal(k_44887, TX(670))) {
return ({ Obj* t84211 = object(12); copyInto(t84211, q2_44889); t84211->put(NM(65), (truthy(({ const Value t84217 = ({ const Value t84212 = G.GROUPC_5667; ({ const Value t84213[] = {Value(num(x_44888))}; invoke(t84212, NM(306), SITE(53494), t84213, uint32_t(1)); }); }); !truthy(t84217) ? t84217 : ({ const Value t84214 = G.GROUPC_5667; ({ const Value t84215[] = {({ const Value t84216[] = {Value(num(x_44888))}; call(G.foeOf_5668, undefined, t84216, uint32_t(1)); })}; invoke(t84214, NM(306), SITE(53495), t84215, uint32_t(1)); }); }); })) ? TX(3557) : TX(3558))); t84211->put(NM(293), TX(3198)); t84211->put(NM(2194), Value(0.0)); t84211->put(NM(1431), Value(2.0)); t84211->put(NM(2289), Value(1.0)); t84211->put(NM(1130), Value(1.0)); t84211->put(NM(1848), Value(true)); t84211->put(NM(1081), Value(num(x_44888))); t84211->put(NM(2193), listed({Value(2000.0), Value(1000.0)})); t84211->put(NM(614), Value(8.0)); t84211->put(NM(39), glue({TX(3559), ({ const Value t84218[] = {Value(num(x_44888))}; call(G.carName_5469, undefined, t84218, uint32_t(1)); }), TX(3560), ({ const Value t84219[] = {({ const Value t84220[] = {Value(num(x_44888))}; call(G.foeOf_5668, undefined, t84220, uint32_t(1)); })}; call(G.carName_5469, undefined, t84219, uint32_t(1)); }), TX(3561)})); Value{t84211}; });
}
if (equal(k_44887, TX(3518))) {
{
Value g_44894 = ({ Value t84221 = get(s2_44885, NM(2110), SITE(53496)); element(t84221, num(x_44888)); });
if (!truthy(g_44894)) {
return null;
}
return ({ Obj* t84222 = object(10); copyInto(t84222, q2_44889); t84222->put(NM(65), glue({TX(3562), get(({ Value t84223 = G.RIVALS_5516; element(t84223, get(g_44894, NM(1866), SITE(53497))); }), NM(146), SITE(53498))})); t84222->put(NM(293), TX(3199)); t84222->put(NM(2194), Value(0.0)); t84222->put(NM(1431), get(g_44894, NM(1431), SITE(53499))); t84222->put(NM(2289), Value(0.0)); t84222->put(NM(1130), Value(1.0)); t84222->put(NM(266), g_44894); t84222->put(NM(1848), Value(true)); t84222->put(NM(39), (truthy(get(g_44894, NM(988), SITE(53501))) ? TX(3563) : glue({({ const Value t84224[] = {get(g_44894, NM(2267), SITE(53500))}; call(G.money_5452, undefined, t84224, uint32_t(1)); }), TX(3564)}))); Value{t84222}; });
}
}
return null;
}
// function 169193
Value w5751(const Call& c) { (void)c;     Value x_45142 = c[0]; 
return ({ const Value t85473 = regex(TX(3779), ""); ({ const Value t85474[] = {x_45142}; invoke(t85473, NM(231), SITE(54851), t85474, uint32_t(1)); }); });
}
// upgrade 169450
Value f5782(Value s2_45237) { Globals& G = *now_; 
if (({ Value t85864 = ({ Value t85862; t85862 = ({ const Value t85863 = s2_45237; if (t85863.none()) goto L85861; get(t85863, NM(188), SITE(55229)); }); L85861: t85862; }); equal(t85864, Value(G.VERSION_5445)); })) {
return s2_45237;
}
if (!equal(({ Value t85866; t85866 = ({ const Value t85867 = s2_45237; if (t85867.none()) goto L85865; get(t85867, NM(188), SITE(55230)); }); L85865: t85866; }), Value(1.0))) {
return null;
}
(void)(s2_45237 = ({ const Value t85868[] = {s2_45237}; call(global(NM(2147), SITE(55231)), undefined, t85868, uint32_t(1)); }));
(void)({ const double t85869 = 2.0; set(s2_45237, NM(188), Value(t85869), SITE(55232)); t85869; });
(void)({ Value t85871 = s2_45237; ({ const Value t85870 = Value(array()); set(t85871, NM(456), t85870, SITE(55233)); t85870; }); });
(void)({ const Value t85873 = s2_45237; Value t85872 = get(t85873, NM(1558), SITE(55234)); if (!truthy(t85872)) { t85872 = TX(36); set(t85873, NM(1558), t85872, SITE(55235)); } t85872; });
Value car3_45238 = Value(function(w5783, "car3", 1, {}, 2));
(void)({ const Value t85874 = get(s2_45237, NM(1503), SITE(55236)); ({ const Value t85875[] = {car3_45238}; invoke(t85874, NM(21), SITE(55237), t85875, uint32_t(1)); }); });
(void)({ const Value t85876 = get(s2_45237, NM(1274), SITE(55238)); ({ const Value t85877[] = {Value(function(w5784, "", 1, {car3_45238}, 2))}; invoke(t85876, NM(21), SITE(55239), t85877, uint32_t(1)); }); });
return s2_45237;
}
// function 169491
Value w5794(const Call& c) { (void)c;     Value x_45272 = c[0]; 
return get(x_45272, NM(742), SITE(55409));
}
// function 169501
Value w5807(const Call& c) { (void)c;     Value r_45291 = c[0]; 
return Value((equal(get(get(r_45291, NM(763), SITE(55433)), NM(57), SITE(55434)), TX(3518)) && !truthy(get(r_45291, NM(742), SITE(55435)))));
}
// function 169502
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45242 = c.fn->held_()[0];  Value c2_45294 = c[0]; 
return ({ const Value t86095[] = {s2_45242, ({ Obj* t86096 = object(1); copyInto(t86096, c2_45294); Value{t86096}; })}; call(G.guard_5711, undefined, t86095, uint32_t(2)); });
}
// at 174778
Value w6185(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46575 = c.fn->held_()[0]; const Value y_46576 = c.fn->held_()[1]; const Value X_46574 = c.fn->held_()[2];  Value t_46578 = c[0]; 
Value u_46579 = ({ const Value t89511[] = {t_46578, Value(3.0), Value(4.2)}; call(G.S19_5938, undefined, t89511, uint32_t(3)); }); Value M7_46580 = listed({({ const Value t89512 = r_46575; ({ const Value t89513[] = {t_46578}; invoke(t89512, NM(54), SITE(57387), t89513, uint32_t(1)); }); }), ({ const Value t89514 = y_46576; ({ const Value t89515[] = {t_46578}; invoke(t89514, NM(54), SITE(57388), t89515, uint32_t(1)); }); })});
if (truthy(({ const Value t89516[] = {t_46578, Value(3.0), Value(4.2)}; call(G.on6_5939, undefined, t89516, uint32_t(3)); }))) {
(void)({ Value t89519 = element(M7_46580, 0.0); Value t89520 = ({ const Value t89517[] = {add(X_46574, Value(0.75)), add(X_46574, Value(1.0)), u_46579}; call(G.mix25_5933, undefined, t89517, uint32_t(3)); }); Value t89521 = ({ const Value t89518[] = {Value(1.0), Value(0.95), u_46579}; call(G.mix25_5933, undefined, t89518, uint32_t(3)); }); f5931(t89519, t89520, t89521, made(SHAPE(981), {Value(1.0)})); });
}
if (truthy(({ const Value t89522[] = {t_46578, Value(4.2), Value(10.6)}; call(G.on6_5939, undefined, t89522, uint32_t(3)); }))) {
(void)({ Value t89523 = element(M7_46580, 0.0); Value t89524 = add(X_46574, Value(1.02)); f5931(t89523, t89524, Value(0.95), made(SHAPE(981), {Value(1.0)})); });
}
if (truthy(({ const Value t89525[] = {t_46578, Value(10.7), Value(12.4)}; call(G.on6_5939, undefined, t89525, uint32_t(3)); }))) {
{
(void)({ const Value t89526 = TX(1374); set(element(M7_46580, 1.0), NM(144), t89526, SITE(57389)); t89526; });
(void)({ Value t89528 = element(M7_46580, 1.0); ({ const double t89527 = (num(t_46578) - 10.7); set(t89528, NM(153), Value(t89527), SITE(57390)); t89527; }); });
}
} else {
if (less(t_46578, Value(12.4), 1)) {
(void)({ const Value t89529 = TX(1346); set(element(M7_46580, 1.0), NM(144), t89529, SITE(57391)); t89529; });
}
}
return made(SHAPE(1012), {Value(1.0), M7_46580, listed({Value(function(w6186, "", 1, {X_46574}, 2))}), listed({Value(function(w6188, "", 1, {t_46578, X_46574, u_46579}, 2))})});
}
// function 174786
Value w6187(const Call& c) { (void)c;     Value p2_46582 = c[0]; 
return f6168(p2_46582, undefined);
}
// view 175123
Value w6280(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46857 = c.fn->held_()[0];  Value t_46866 = c[0]; 
return listed({({ const Value t90042[] = {add(get(P15_46857, NM(160), SITE(57736)), Value(0.6)), Value((num(get(P15_46857, NM(160), SITE(57737))) - 0.1)), ({ const Value t90043[] = {t_46866, Value(1.0), Value(3.0)}; call(G.S19_5938, undefined, t90043, uint32_t(3)); })}; call(G.mix25_5933, undefined, t90042, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// view 175418
Value w6358(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47113 = c.fn->held_()[0]; const double B13_47116 = num(c.fn->held_()[1]);  Value t_47132 = c[0]; 
return listed({({ Value t90507 = get(G21_47113, NM(160), SITE(58083)); add(t90507, Value((less(t_47132, Value(B13_47116), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t90509 = ({ const Value t90508[] = {G21_47113}; call(G.close2_5985, undefined, t90508, uint32_t(1)); }); (num(t90509) * (less(t_47132, Value(B13_47116), 0) ? 1.0 : 0.88)); }))});
}
// function 176670
Value w6481(const Call& c) { (void)c;   const Value R5_47608 = c.fn->held_()[0];  Value v_47633 = c[0]; Value i_47634 = c[1]; 
return Value((num(v_47633) - num(element(get(R5_47608, NM(635), SITE(58589)), i_47634))));
}
// view 178344
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47744 = c.fn->held_()[0]; const Value B13_47745 = c.fn->held_()[1]; const Value f3_47738 = c.fn->held_()[2]; const Value G21_47735 = c.fn->held_()[3]; const Value C7_47746 = c.fn->held_()[4]; const double sill3_47749 = num(c.fn->held_()[5]); const Value D10_47747 = c.fn->held_()[6]; const Value e_47739 = c.fn->held_()[7]; const Value P15_47734 = c.fn->held_()[8];  Value t_47750 = c[0]; 
return (truthy(({ const Value t91648[] = {t_47750, A3_47744, B13_47745}; call(G.on10_6083, undefined, t91648, uint32_t(3)); })) ? listed({({ const Value t91639[] = {add(get(f3_47738, NM(7), SITE(58766)), Value(0.28)), Value((num(get(G21_47735, NM(2093), SITE(58767))) - 0.1)), ({ const Value t91640[] = {t_47750, add(A3_47744, Value(0.6)), Value((num(B13_47745) - 0.3))}; call(G.S24_6082, undefined, t91640, uint32_t(3)); })}; call(G.mix30_6079, undefined, t91639, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t91647[] = {t_47750, B13_47745, C7_47746}; call(G.on10_6083, undefined, t91647, uint32_t(3)); })) ? listed({({ const Value t91641[] = {add(get(G21_47735, NM(160), SITE(58768)), Value(0.5)), Value((num(get(G21_47735, NM(160), SITE(58769))) - 0.45)), ({ const Value t91642[] = {t_47750, B13_47745, C7_47746}; call(G.S24_6082, undefined, t91642, uint32_t(3)); })}; call(G.mix30_6079, undefined, t91641, uint32_t(3)); }), Value(sill3_47749), Value(2.7)}) : (truthy(({ const Value t91646[] = {t_47750, C7_47746, D10_47747}; call(G.on10_6083, undefined, t91646, uint32_t(3)); })) ? listed({({ const Value t91643[] = {add(get(e_47739, NM(7), SITE(58770)), Value(0.5)), add(get(e_47739, NM(7), SITE(58771)), Value(0.12)), ({ const Value t91644[] = {t_47750, C7_47746, add(C7_47746, Value(1.6))}; call(G.S24_6082, undefined, t91644, uint32_t(3)); })}; call(G.mix30_6079, undefined, t91643, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t91645[] = {P15_47734, G21_47735}; call(G.look5_6093, undefined, t91645, uint32_t(2)); }))));
}
// function 178610
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47991 = c.fn->held_()[0]; const double B13_47987 = num(c.fn->held_()[1]); const Value d_47980 = c.fn->held_()[2];  Value p2_48010 = c[0]; 
(void)({ const Value t92049 = p2_48010; ({ const Value t92050[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t92049, NM(341), SITE(59081), t92050, uint32_t(3)); }); });
(void)({ const Value t92051 = p2_48010; ({ const Value t92052[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4881), G.INK16_6107, Value(0.012)}; invoke(t92051, NM(158), SITE(59082), t92052, uint32_t(7)); }); });
for (Walk t92053(listed({Value(0.12), Value(0.26), Value(0.4)})); t92053.next();) { Value y_48011 = t92053.now();
(void)({ const Value t92054 = p2_48010; ({ const Value t92055[] = {listed({listed({Value((-0.24)), y_48011}), listed({Value(0.24), y_48011})}), TX(4882), Value(0.012)}; invoke(t92054, NM(204), SITE(59083), t92055, uint32_t(3)); }); });
}
(void)({ const Value t92056 = p2_48010; ({ const Value t92057[] = {TX(4883), Value(0.0), Value(0.3), Value(0.07), TX(4884)}; invoke(t92056, NM(153), SITE(59084), t92057, uint32_t(5)); }); });
(void)({ const Value t92058 = p2_48010; ({ const Value t92059[] = {Value(0.0), Value(0.5), Value(function(w6571, "", 1, {t_47991, Value(B13_47987), d_47980}, 2))}; invoke(t92058, NM(419), SITE(59085), t92059, uint32_t(3)); }); });
if (less(t_47991, Value(B13_47987), 1)) {
(void)({ const Value t92060 = p2_48010; ({ const Value t92061[] = {Value(0.02), Value(0.0), Value(function(w6572, "", 1, {t_47991}, 2))}; invoke(t92060, NM(419), SITE(59086), t92061, uint32_t(3)); }); });
}
return undefined;
}
// function 187553
Value w6642(const Call& c) { Globals& G = *now_; (void)c;     const Value t92833 = listOf(c[0]); Value k_48298 = element(t92833, 0.0); Value v_48299 = element(t92833, 1.0); 
return ({ const Value t92834 = G.host4_6487; ({ const Value t92835[] = {TX(2972), made(SHAPE(1179), {k_48298, v_48299})}; invoke(t92834, NM(2494), SITE(59755), t92835, uint32_t(2)); }); });
}
// hud 190660
Value f6718(Value t_48529) { Globals& G = *now_; 
bool st6_48530 = equal(get(G.S36_6506, NM(1183), SITE(61036)), TX(39)); Value ph_48531 = get(t_48529, NM(1865), SITE(61037)); Value tn_48532 = get(get(G.S36_6506, NM(1099), SITE(61038)), NM(2309), SITE(61039)); Value moving_48533 = (st6_48530 ? ({ const bool t94023 = ((less(ph_48531, Value(1.0), 3) && less(ph_48531, Value(3.0), 2)) && !truthy(get(get(G.S36_6506, NM(362), SITE(61040)), NM(355), SITE(61041)))); t94023 ? Value(t94023) : ({ const Value t94022 = ({ const Value t94019 = ({ const bool t94015 = (!truthy(ph_48531) && !truthy(G.sheet9_6711)); !t94015 ? Value(t94015) : ({ const Value t94013 = get(G.body2_6480, NM(18), SITE(61042)); ({ const Value t94014[] = {TX(5023)}; invoke(t94013, NM(2520), SITE(61043), t94014, uint32_t(1)); }); }); }); !truthy(t94019) ? t94019 : Value(!truthy(({ Value t94017; t94017 = ({ const Value t94018 = get(G.S36_6506, NM(440), SITE(61044)); if (t94018.none()) goto L94016; get(t94018, NM(2568), SITE(61045)); }); L94016: t94017; }))); }); !truthy(t94022) ? t94022 : Value((({ Value t94021 = ({ const Value t94020 = global(NM(585), SITE(61046)); invoke(t94020, NM(586), SITE(61047), nullptr, uint32_t(0)); }); (num(t94021) - num(G.woke_6675)); }) > 5000.0)); }); }) : Value(((less(get(t_48529, NM(1959), SITE(61048)), Value(4.0), 1) || less(get(G.S36_6506, NM(1994), SITE(61049)), Value(0.1), 1)) || (((equal(get(G.S36_6506, NM(348), SITE(61050)), TX(3025)) && !truthy(G.sheet9_6711)) && (({ Value t94025 = ({ const Value t94024 = global(NM(585), SITE(61051)); invoke(t94024, NM(586), SITE(61052), nullptr, uint32_t(0)); }); (num(t94025) - num(G.woke_6675)); }) > 5000.0)) && !truthy(({ Value t94027; t94027 = ({ const Value t94028 = get(G.S36_6506, NM(440), SITE(61053)); if (t94028.none()) goto L94026; get(t94028, NM(2273), SITE(61054)); }); L94026: t94027; }))))));
(void)({ const Value t94029 = get(G.body2_6480, NM(18), SITE(61055)); ({ const Value t94030[] = {TX(5155), ({ const bool t94031 = !truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0))); !t94031 ? Value(t94031) : moving_48533; })}; invoke(t94029, NM(19), SITE(61056), t94030, uint32_t(2)); }); });
(void)({ const Value t94032 = get(G.body2_6480, NM(18), SITE(61057)); ({ const Value t94033[] = {TX(1941), Value(less(get(t_48529, NM(1959), SITE(61058)), Value(4.0), 1))}; invoke(t94032, NM(19), SITE(61059), t94033, uint32_t(2)); }); });
(void)({ const Value t94034 = get(G.body2_6480, NM(18), SITE(61060)); ({ const Value t94035[] = {TX(5197), Value((!less(get(t_48529, NM(2498), SITE(61061)), Value(0.0), 1) && !less(get(t_48529, NM(1959), SITE(61062)), Value(4.0), 1)))}; invoke(t94034, NM(19), SITE(61063), t94035, uint32_t(2)); }); });
(void)f6674();
(void)f6675();
(void)f6676();
(void)({ const Value t94036 = get(G.body2_6480, NM(18), SITE(61064)); ({ const Value t94037[] = {TX(5198), Value((equal(get(get(G.S36_6506, NM(2503), SITE(61065)), NM(2504), SITE(61066)), Value(0.0)) || ({ double t94042 = ({ Value t94038 = get(t_48529, NM(1968), SITE(61067)); Value t94039 = get(t_48529, NM(1975), SITE(61068)); Jmin(Jmin(num(t94038), num(t94039)), num(get(t_48529, NM(1422), SITE(61069)))); }); (t94042 > (truthy(({ const Value t94040 = get(G.body2_6480, NM(18), SITE(61070)); ({ const Value t94041[] = {TX(5198)}; invoke(t94040, NM(2520), SITE(61071), t94041, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t94036, NM(19), SITE(61072), t94037, uint32_t(2)); }); });
if ((!G.drove_6767 && less(get(t_48529, NM(1959), SITE(61073)), Value(20.0), 1))) {
{
(void)(G.drove_6767 = true);
Value k_48544 = ({ const Value t94043 = G.store4_4979; ({ const Value t94044[] = {TX(5199), Value(0.0)}; invoke(t94043, NM(197), SITE(61074), t94044, uint32_t(2)); }); });
if (less(k_48544, Value(G.LEARN_6765), 0)) {
(void)({ const Value t94045 = G.store4_4979; ({ const Value t94046[] = {TX(5199), add(k_48544, Value(1.0))}; invoke(t94045, NM(200), SITE(61075), t94046, uint32_t(2)); }); });
}
}
}
Value tips_48534 = get(get(G.S36_6506, NM(2503), SITE(61076)), NM(645), SITE(61077)); Value light5_48535 = get(get(G.S36_6506, NM(2503), SITE(61078)), NM(242), SITE(61079));
if (truthy(({ const Value t94047 = G.cranking_6652; !truthy(t94047) ? t94047 : Value(less(get(t_48529, NM(2498), SITE(61080)), Value(0.0), 1)); }))) {
(void)({ const Value t94048[] = {Value(false)}; call(G.crank7_6653, undefined, t94048, uint32_t(1)); });
}
if (((((((((st6_48530 && equal(ph_48531, Value(0.0))) && less(get(t_48529, NM(2498), SITE(61081)), Value(0.0), 1)) && !equal(get(t_48529, NM(38), SITE(61082)), Value(1.0))) && less(get(t_48529, NM(38), SITE(61083)), Value(0.0), 3)) && !truthy(get(t_48529, NM(2569), SITE(61084)))) && less(get(G.S36_6506, NM(704), SITE(61085)), Value(0.4), 1)) && !truthy(call(G.pro_6585, undefined, nullptr, uint32_t(0)))) && ({ Value t94051 = ({ const Value t94049 = global(NM(585), SITE(61086)); invoke(t94049, NM(586), SITE(61087), nullptr, uint32_t(0)); }); less(t94051, ({ const Value t94050 = get(G.S36_6506, NM(495), SITE(61088)); truthy(t94050) ? t94050 : Value(0.0); }), 1); }))) {
{
(void)({ Value t94054 = G.S36_6506; ({ const Value t94053 = add(({ const Value t94052 = global(NM(585), SITE(61089)); invoke(t94052, NM(586), SITE(61090), nullptr, uint32_t(0)); }), Value(600.0)); set(t94054, NM(495), t94053, SITE(61091)); t94053; }); });
(void)({ const Value t94055 = G.host4_6487; ({ const Value t94056[] = {TX(5159), made(SHAPE(69), {Value((less(get(t_48529, NM(38), SITE(61092)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t94055, NM(2494), SITE(61093), t94056, uint32_t(2)); }); });
}
}
bool dead2_48536 = less(get(t_48529, NM(1968), SITE(61094)), Value(0.0), 2); bool idle5_48537 = (!less(get(t_48529, NM(2498), SITE(61095)), Value(0.0), 1) && !dead2_48536);
(void)({ const Value t94057 = get(G.body2_6480, NM(18), SITE(61096)); ({ const Value t94058[] = {TX(5200), Value(dead2_48536)}; invoke(t94057, NM(19), SITE(61097), t94058, uint32_t(2)); }); });
(void)({ const Value t94059 = get(G.body2_6480, NM(18), SITE(61098)); ({ const Value t94060[] = {TX(5201), Value(!less(get(t_48529, NM(1506), SITE(61099)), Value(0.0), 1))}; invoke(t94059, NM(19), SITE(61100), t94060, uint32_t(2)); }); });
(void)({ const Value t94061 = get(G.body2_6480, NM(18), SITE(61101)); ({ const Value t94062[] = {TX(216), Value(((!st6_48530 && less(get(t_48529, NM(2570), SITE(61102)), Value(30.0), 0)) && less(get(t_48529, NM(1959), SITE(61103)), Value(3.0), 0)))}; invoke(t94061, NM(19), SITE(61104), t94062, uint32_t(2)); }); });
(void)({ const Value t94064 = get(({ const Value t94063[] = {TX(5065)}; call(G.__6479, undefined, t94063, uint32_t(1)); }), NM(18), SITE(61105)); ({ const Value t94065[] = {TX(3524), Value((idle5_48537 && !truthy(G.cranking_6652)))}; invoke(t94064, NM(19), SITE(61106), t94065, uint32_t(2)); }); });
if (less(get(t_48529, NM(539), SITE(61107)), Value(0.0), 1)) {
{
double m3_48545 = Jround((Jmin(0.97, num(get(t_48529, NM(539), SITE(61108)))) * 100.0));
if (!equal(Value(m3_48545), get(G.S36_6506, NM(946), SITE(61109)))) {
{
(void)({ const double t94066 = m3_48545; set(G.S36_6506, NM(946), Value(t94066), SITE(61110)); t94066; });
(void)({ Value t94069 = get(({ const Value t94067[] = {TX(5202)}; call(G.__6479, undefined, t94067, uint32_t(1)); }), NM(22), SITE(61111)); ({ const Value t94068 = add(Value(m3_48545), TX(5074)); set(t94069, NM(2022), t94068, SITE(61112)); t94068; }); });
}
}
}
}
if (idle5_48537) {
{
(void)({ Value t94070 = G.slotA_6852; f6715(t94070, (less(get(t_48529, NM(1506), SITE(61113)), Value(0.0), 1) ? TX(5203) : TX(5204))); });
(void)({ const bool t94071 = false; set(G.slotA_6852, NM(2571), Value(t94071), SITE(61114)); t94071; });
(void)({ const Value t94072 = get(G.slotA_6852, NM(18), SITE(61115)); ({ const Value t94073[] = {TX(5091), Value(!less(get(t_48529, NM(1506), SITE(61116)), Value(0.0), 1))}; invoke(t94072, NM(19), SITE(61117), t94073, uint32_t(2)); }); });
}
} else {
if ((st6_48530 && equal(ph_48531, Value(0.0)))) {
{
(void)f6715(G.slotA_6852, TX(5205));
(void)({ Value t94075 = G.slotA_6852; ({ const bool t94074 = less(get(t_48529, NM(1968), SITE(61118)), Value(0.0), 2); set(t94075, NM(2571), Value(t94074), SITE(61119)); t94074; }); });
(void)({ const Value t94076 = get(G.slotA_6852, NM(18), SITE(61120)); ({ const Value t94077[] = {TX(5091), Value((!!truthy(tips_48534) && equal(({ const Value t94078[] = {t_48529}; call(G.warmth_6546, undefined, t94078, uint32_t(1)); }), Value(0.0))))}; invoke(t94076, NM(19), SITE(61121), t94077, uint32_t(2)); }); });
}
} else {
{
(void)f6715(G.slotA_6852, TX(5206));
(void)({ const bool t94079 = st6_48530; set(G.slotA_6852, NM(2571), Value(t94079), SITE(61122)); t94079; });
(void)({ const Value t94080 = get(G.slotA_6852, NM(18), SITE(61123)); ({ const Value t94081[] = {TX(5091)}; invoke(t94080, NM(2549), SITE(61124), t94081, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t94083 = (!idle5_48537 && !(st6_48530 && equal(ph_48531, Value(0.0)))); !t94083 ? Value(t94083) : ({ const Value t94082[] = {t_48529}; call(G.isHand_6647, undefined, t94082, uint32_t(1)); }); }))) {
{
(void)({ Value t94084 = G.slotA_6852; f6715(t94084, call(G.handName_6598, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t94085 = false; set(G.slotA_6852, NM(2571), Value(t94085), SITE(61125)); t94085; });
}
}
(void)({ Value t94087 = G.slotA_6852; ({ const bool t94086 = (((st6_48530 && less(ph_48531, Value(0.0), 1)) && !idle5_48537) || (!!truthy(get(get(G.S36_6506, NM(1099), SITE(61126)), NM(719), SITE(61127))) && less(get(t_48529, NM(1959), SITE(61128)), Value(4.0), 1))); set(t94087, NM(1120), Value(t94086), SITE(61129)); t94086; }); });
Value am_48538 = call(G.auto2_6667, undefined, nullptr, uint32_t(0)); Value bot_48539 = ({ const bool t94088 = less(get(tn_48532, NM(2251), SITE(61130)), Value(0.0), 1); !t94088 ? Value(t94088) : call(G.nosNow_6566, undefined, nullptr, uint32_t(0)); });
(void)({ Value t94094 = G.up5_6854; ({ const Value t94093 = ({ const Value t94092 = ({ const bool t94091 = !!truthy(get(get(G.S36_6506, NM(1099), SITE(61131)), NM(719), SITE(61132))); t94091 ? Value(t94091) : ({ const Value t94090 = ({ const Value t94089 = am_48538; !truthy(t94089) ? t94089 : Value(less(get(t_48529, NM(38), SITE(61133)), Value(0.0), 1)); }); !truthy(t94090) ? t94090 : Value(!truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0)))); }); }); truthy(t94092) ? t94092 : Value(((idle5_48537 && !truthy(G.cranking_6652)) && !truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0))))); }); set(t94094, NM(1120), t94093, SITE(61134)); t94093; }); });
bool ch2_48540 = (st6_48530 && less(get(get(get(G.S36_6506, NM(1099), SITE(61135)), NM(1443), SITE(61136)), NM(2572), SITE(61137)), Value(0.0), 1));
if (truthy(get(G.pad2_6847, NM(132), SITE(61138)))) {
{
(void)({ const Value t94095[] = {G.slotA_6852, (truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0))) ? ((st6_48530 && equal(ph_48531, Value(0.0))) ? TX(5173) : TX(3328)) : (idle5_48537 ? TX(4843) : ((st6_48530 && equal(ph_48531, Value(0.0))) ? TX(5173) : (st6_48530 ? TX(2) : TX(4843)))))}; call(G.hint2_6849, undefined, t94095, uint32_t(2)); });
(void)({ const Value t94096[] = {G.slotB_6853, (truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0))) ? TX(2962) : (idle5_48537 ? TX(4843) : (truthy(bot_48539) ? TX(5173) : ((ch2_48540 && less(ph_48531, Value(2.0), 3)) ? TX(3328) : TX(2962)))))}; call(G.hint2_6849, undefined, t94096, uint32_t(2)); });
}
}
if (idle5_48537) {
{
(void)({ Value t94097 = G.slotB_6853; f6715(t94097, (less(get(t_48529, NM(2573), SITE(61139)), Value(0.0), 1) ? TX(5207) : (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0))) ? TX(5208) : TX(5209)))); });
(void)({ const bool t94098 = false; set(G.slotB_6853, NM(2571), Value(t94098), SITE(61140)); t94098; });
(void)({ const Value t94099 = get(G.slotB_6853, NM(18), SITE(61141)); ({ const Value t94100[] = {TX(380)}; invoke(t94099, NM(241), SITE(61142), t94100, uint32_t(1)); }); });
}
} else {
if (truthy(bot_48539)) {
{
(void)({ Value t94101 = G.slotB_6853; f6715(t94101, (less(get(t_48529, NM(867), SITE(61144)), Value(0.0), 1) ? (less(get(t_48529, NM(2251), SITE(61143)), Value(0.1), 1) ? TX(5210) : TX(5211)) : TX(5212))); });
(void)({ const bool t94102 = false; set(G.slotB_6853, NM(2571), Value(t94102), SITE(61145)); t94102; });
(void)({ const Value t94103 = get(G.slotB_6853, NM(18), SITE(61146)); ({ const Value t94104[] = {TX(380), Value(less(get(t_48529, NM(2251), SITE(61147)), Value(0.1), 1))}; invoke(t94103, NM(19), SITE(61148), t94104, uint32_t(2)); }); });
(void)({ Value t94106 = get(get(G.slotB_6853, NM(2538), SITE(61150)), NM(22), SITE(61151)); ({ const Value t94105 = add(get(t_48529, NM(867), SITE(61149)), TX(5074)); set(t94106, NM(29), t94105, SITE(61152)); t94105; }); });
}
} else {
{
if (truthy(get(G.slotB_6853, NM(2538), SITE(61153)))) { (void)({ const double t94107 = 0.0; set(get(get(G.slotB_6853, NM(2538), SITE(61154)), NM(22), SITE(61155)), NM(29), Value(t94107), SITE(61156)); t94107; });
 }
(void)({ Value t94109 = G.slotB_6853; f6715(t94109, ((ch2_48540 && less(ph_48531, Value(2.0), 3)) ? (equal(get(t_48529, NM(1882), SITE(61158)), Value(1.0)) ? TX(5213) : (equal(get(t_48529, NM(1882), SITE(61157)), Value(2.0)) ? TX(5214) : TX(5215))) : ({ const Value t94108[] = {t_48529, am_48538}; call(G.lower_6861, undefined, t94108, uint32_t(2)); }))); });
(void)({ const Value t94110 = get(G.slotB_6853, NM(18), SITE(61159)); ({ const Value t94111[] = {TX(380), Value(((((!!truthy(tips_48534) && ch2_48540) && equal(ph_48531, Value(3.0))) && equal(get(t_48529, NM(1882), SITE(61160)), Value(0.0))) && ({ Value t94112 = get(t_48529, NM(1959), SITE(61161)); less(t94112, get(get(get(G.S36_6506, NM(1099), SITE(61162)), NM(1443), SITE(61163)), NM(2572), SITE(61164)), 0); })))}; invoke(t94110, NM(19), SITE(61165), t94111, uint32_t(2)); }); });
(void)({ Value t94118 = G.slotB_6853; ({ const Value t94117 = ({ const Value t94116 = ({ const bool t94114 = ((ch2_48540 && less(ph_48531, Value(2.0), 3)) && less(get(t_48529, NM(1882), SITE(61166)), Value(0.0), 1)); t94114 ? Value(t94114) : ({ const Value t94113 = am_48538; !truthy(t94113) ? t94113 : Value(less(get(t_48529, NM(38), SITE(61167)), Value(0.0), 0)); }); }); truthy(t94116) ? t94116 : ({ const Value t94115[] = {t_48529}; call(G.noBack_6661, undefined, t94115, uint32_t(1)); }); }); set(t94118, NM(2571), t94117, SITE(61168)); t94117; }); });
}
}
}
if (truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0)))) {
{
Value k_48546 = ({ const Value t94119[] = {TX(5169)}; call(G.__6479, undefined, t94119, uint32_t(1)); }); bool pw_48547 = less(get(t_48529, NM(1506), SITE(61169)), Value(0.0), 1);
(void)f6715(k_48546, ((dead2_48536 && !truthy(get(G.S36_6506, NM(440), SITE(61174)))) ? ((st6_48530 && less(get(get(G.S36_6506, NM(2503), SITE(61170)), NM(2504), SITE(61171)), Value(2.0), 0)) ? TX(5216) : TX(5217)) : (less(get(t_48529, NM(2573), SITE(61173)), Value(0.0), 1) ? TX(5207) : ((!pw_48547 && !truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0)))) ? TX(5218) : (less(get(t_48529, NM(2498), SITE(61172)), Value(0.0), 1) ? TX(5206) : (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0))) ? TX(5208) : TX(5209)))))));
(void)({ const Value t94120 = get(k_48546, NM(18), SITE(61175)); ({ const Value t94121[] = {TX(5091), Value((!pw_48547 || !less(get(t_48529, NM(2498), SITE(61176)), Value(0.0), 1)))}; invoke(t94120, NM(19), SITE(61177), t94121, uint32_t(2)); }); });
(void)({ const Value t94122 = get(k_48546, NM(18), SITE(61178)); ({ const Value t94123[] = {TX(380), Value(less(get(t_48529, NM(2573), SITE(61179)), Value(0.0), 1))}; invoke(t94122, NM(19), SITE(61180), t94123, uint32_t(2)); }); });
bool burn2_48548 = ((st6_48530 && equal(ph_48531, Value(0.0))) && !truthy(call(G.weak_6650, undefined, nullptr, uint32_t(0))));
(void)({ Value t94125 = G.slotA_6852; ({ const bool t94124 = (!burn2_48548 && !((ch2_48540 && less(ph_48531, Value(2.0), 3)) && less(ph_48531, Value(4.0), 0))); set(t94125, NM(1120), Value(t94124), SITE(61181)); t94124; }); });
if (burn2_48548) {
{
(void)f6715(G.slotA_6852, TX(5205));
(void)({ Value t94127 = G.slotA_6852; ({ const bool t94126 = less(get(t_48529, NM(1968), SITE(61182)), Value(0.0), 2); set(t94127, NM(2571), Value(t94126), SITE(61183)); t94126; }); });
(void)({ const Value t94128 = get(G.slotA_6852, NM(18), SITE(61184)); ({ const Value t94129[] = {TX(5091), Value((!!truthy(tips_48534) && less(({ const Value t94130[] = {t_48529}; call(G.warmth_6546, undefined, t94130, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t94128, NM(19), SITE(61185), t94129, uint32_t(2)); }); });
(void)({ const Value t94131 = get(G.slotA_6852, NM(18), SITE(61186)); ({ const Value t94132[] = {TX(2519), Value(less(get(t_48529, NM(290), SITE(61187)), Value(0.2), 1))}; invoke(t94131, NM(19), SITE(61188), t94132, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6852, NM(1120), SITE(61189)))) {
{
(void)({ Value t94133 = G.slotA_6852; f6715(t94133, (equal(get(t_48529, NM(1882), SITE(61191)), Value(1.0)) ? TX(5213) : (equal(get(t_48529, NM(1882), SITE(61190)), Value(2.0)) ? TX(5214) : TX(5215)))); });
(void)({ Value t94135 = G.slotA_6852; ({ const bool t94134 = less(get(t_48529, NM(1882), SITE(61192)), Value(0.0), 1); set(t94135, NM(2571), Value(t94134), SITE(61193)); t94134; }); });
(void)({ const Value t94136 = get(G.slotA_6852, NM(18), SITE(61194)); ({ const Value t94137[] = {TX(5091), Value((((!!truthy(tips_48534) && equal(ph_48531, Value(3.0))) && equal(get(t_48529, NM(1882), SITE(61195)), Value(0.0))) && ({ Value t94138 = get(t_48529, NM(1959), SITE(61196)); less(t94138, get(get(get(G.S36_6506, NM(1099), SITE(61197)), NM(1443), SITE(61198)), NM(2572), SITE(61199)), 0); })))}; invoke(t94136, NM(19), SITE(61200), t94137, uint32_t(2)); }); });
}
}
}
(void)({ Value t94141 = ({ const Value t94139[] = {TX(5168)}; call(G.__6479, undefined, t94139, uint32_t(1)); }); ({ const bool t94140 = (!truthy(get(G.slotA_6852, NM(1120), SITE(61201))) || !!truthy(get(get(G.S36_6506, NM(1099), SITE(61202)), NM(719), SITE(61203)))); set(t94141, NM(1120), Value(t94140), SITE(61204)); t94140; }); });
(void)({ Value t94143 = G.slotB_6853; ({ const bool t94142 = !!truthy(get(get(G.S36_6506, NM(1099), SITE(61205)), NM(719), SITE(61206))); set(t94143, NM(1120), Value(t94142), SITE(61207)); t94142; }); });
(void)({ Value t94145 = G.slotB_6853; f6715(t94145, ({ const Value t94144[] = {t_48529, am_48538}; call(G.lower_6861, undefined, t94144, uint32_t(2)); })); });
(void)({ Value t94150 = G.slotB_6853; ({ const Value t94149 = ({ const Value t94148 = ({ const Value t94146 = am_48538; !truthy(t94146) ? t94146 : Value(less(get(t_48529, NM(38), SITE(61208)), Value(0.0), 0)); }); truthy(t94148) ? t94148 : ({ const Value t94147[] = {t_48529}; call(G.noBack_6661, undefined, t94147, uint32_t(1)); }); }); set(t94150, NM(2571), t94149, SITE(61209)); t94149; }); });
(void)({ const Value t94151 = get(G.slotB_6853, NM(18), SITE(61210)); ({ const Value t94152[] = {TX(380)}; invoke(t94151, NM(2549), SITE(61211), t94152, uint32_t(1)); }); });
(void)({ const Value t94154 = get(({ const Value t94153[] = {TX(5065)}; call(G.__6479, undefined, t94153, uint32_t(1)); }), NM(18), SITE(61212)); ({ const Value t94155[] = {TX(3524)}; invoke(t94154, NM(2549), SITE(61213), t94155, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t94157 = true; set(({ const Value t94156[] = {TX(5168)}; call(G.__6479, undefined, t94156, uint32_t(1)); }), NM(1120), Value(t94157), SITE(61214)); t94157; });
(void)({ const bool t94158 = false; set(G.slotB_6853, NM(1120), Value(t94158), SITE(61215)); t94158; });
}
}
(void)({ Value t94161 = G.up5_6854; ({ const Value t94160 = ({ const Value t94159 = am_48538; !truthy(t94159) ? t94159 : Value(less(get(t_48529, NM(38), SITE(61216)), Value(0.0), 1)); }); set(t94161, NM(2571), t94160, SITE(61217)); t94160; }); });
(void)({ const Value t94162 = get(G.up5_6854, NM(18), SITE(61218)); ({ const Value t94163[] = {TX(5219), ({ const Value t94164 = am_48538; !truthy(t94164) ? t94164 : Value(less(get(t_48529, NM(38), SITE(61219)), Value(0.0), 1)); })}; invoke(t94162, NM(19), SITE(61220), t94163, uint32_t(2)); }); });
(void)({ Value t94167 = ({ const Value t94165[] = {TX(5169)}; call(G.__6479, undefined, t94165, uint32_t(1)); }); ({ const bool t94166 = !truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0))); set(t94167, NM(1120), Value(t94166), SITE(61221)); t94166; }); });
{
Value l_48549 = ({ const Value t94168[] = {TX(5220)}; call(G.__6479, undefined, t94168, uint32_t(1)); });
(void)({ const bool t94169 = ((!equal(get(G.S36_6506, NM(1183), SITE(61222)), TX(3025)) || !!truthy(get(G.S36_6506, NM(440), SITE(61223)))) || less(get(t_48529, NM(1959), SITE(61224)), Value(15.0), 1)); set(l_48549, NM(1120), Value(t94169), SITE(61225)); t94169; });
if (({ Value t94171 = get(get(l_48549, NM(80), SITE(61226)), NM(78), SITE(61227)); !equal(t94171, ({ Value t94170 = G.LANDS6_5258; element(t94170, get(get(G.tour_6800, NM(200), SITE(61228)), NM(79), SITE(61229))); })); })) {
{
(void)({ Value t94174 = get(l_48549, NM(80), SITE(61232)); ({ const Value t94173 = ({ Value t94172 = G.LANDS6_5258; element(t94172, get(get(G.tour_6800, NM(200), SITE(61230)), NM(79), SITE(61231))); }); set(t94174, NM(78), t94173, SITE(61233)); t94173; }); });
(void)({ Value t94178 = get(l_48549, NM(2574), SITE(61237)); ({ const Value t94177 = ({ const Value t94175 = get(get(l_48549, NM(80), SITE(61234)), NM(78), SITE(61235)); ({ const Value t94176[] = {TX(5221), TX(2)}; invoke(t94175, NM(1642), SITE(61236), t94176, uint32_t(2)); }); }); set(t94178, NM(84), t94177, SITE(61238)); t94177; }); });
}
}
}
(void)({ Value t94181 = ({ const Value t94179[] = {TX(5170)}; call(G.__6479, undefined, t94179, uint32_t(1)); }); ({ const bool t94180 = !!truthy(get(get(G.S36_6506, NM(1099), SITE(61239)), NM(719), SITE(61240))); set(t94181, NM(1120), Value(t94180), SITE(61241)); t94180; }); });
(void)({ Value t94183 = ({ const Value t94182[] = {TX(5168)}; call(G.__6479, undefined, t94182, uint32_t(1)); }); f6715(t94183, call(G.handName_6598, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t94185 = get(({ const Value t94184[] = {TX(5168)}; call(G.__6479, undefined, t94184, uint32_t(1)); }), NM(18), SITE(61242)); ({ const Value t94186[] = {TX(2519), G.handOn_6599}; invoke(t94185, NM(19), SITE(61243), t94186, uint32_t(2)); }); });
(void)({ const Value t94187 = get(G.slotA_6852, NM(18), SITE(61244)); ({ const Value t94188[] = {TX(2519), ({ const Value t94193 = ({ const Value t94192 = ({ const Value t94191 = ({ const bool t94189 = !truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0))); !t94189 ? Value(t94189) : G.handOn_6599; }); !truthy(t94191) ? t94191 : ({ const Value t94190[] = {t_48529}; call(G.isHand_6647, undefined, t94190, uint32_t(1)); }); }); !truthy(t94192) ? t94192 : Value(!idle5_48537); }); !truthy(t94193) ? t94193 : Value(!(st6_48530 && equal(ph_48531, Value(0.0)))); })}; invoke(t94187, NM(19), SITE(61245), t94188, uint32_t(2)); }); });
if (({ Value t94197 = get(get(G.up5_6854, NM(80), SITE(61246)), NM(78), SITE(61247)); !equal(t94197, ({ Value t94196 = get(G.up5_6854, NM(80), SITE(61248)); ({ const Value t94195 = ({ const Value t94194[] = {t_48529, am_48538}; call(G.higher_6862, undefined, t94194, uint32_t(2)); }); set(t94196, NM(78), t94195, SITE(61249)); t94195; }); })); })) {
(void)({ Value t94199 = get(G.up5_6854, NM(2574), SITE(61252)); ({ const Value t94198 = get(get(G.up5_6854, NM(80), SITE(61250)), NM(78), SITE(61251)); set(t94199, NM(84), t94198, SITE(61253)); t94198; }); });
}
(void)({ const Value t94201 = get(({ const Value t94200[] = {TX(5172)}; call(G.__6479, undefined, t94200, uint32_t(1)); }), NM(18), SITE(61254)); ({ const Value t94202[] = {TX(2519), Value(less(get(t_48529, NM(290), SITE(61255)), Value(0.2), 1))}; invoke(t94201, NM(19), SITE(61256), t94202, uint32_t(2)); }); });
if (less(get(tn_48532, NM(2251), SITE(61257)), Value(0.0), 1)) {
{
Value g_48550 = ({ const Value t94203[] = {TX(5222)}; call(G.__6479, undefined, t94203, uint32_t(1)); }); Value s2_48551 = (truthy(({ const Value t94204 = call(G.live2_6597, undefined, nullptr, uint32_t(0)); !truthy(t94204) ? t94204 : bot_48539; })) ? (less(get(t_48529, NM(867), SITE(61259)), Value(0.0), 1) ? (less(get(t_48529, NM(2251), SITE(61258)), Value(0.1), 1) ? TX(5210) : TX(5211)) : TX(5212)) : TX(5223));
if (!equal(get(g_48550, NM(84), SITE(61260)), s2_48551)) {
(void)({ const Value t94205 = s2_48551; set(g_48550, NM(84), t94205, SITE(61261)); t94205; });
}
}
}
(void)({ const Value t94206 = get(G.up5_6854, NM(18), SITE(61262)); ({ const Value t94207[] = {TX(5224), Value((((!!truthy(light5_48535) && less(get(t_48529, NM(2575), SITE(61263)), Value(0.0), 1)) && ({ Value t94209 = get(t_48529, NM(0), SITE(61264)); less(t94209, Value(({ Value t94208 = get(t_48529, NM(2575), SITE(61265)); (num(t94208) - (num(get(t_48529, NM(1973), SITE(61266))) * 0.02)); })), 1); })) && !truthy(get(t_48529, NM(2569), SITE(61267)))))}; invoke(t94206, NM(19), SITE(61268), t94207, uint32_t(2)); }); });
if (((!st6_48530 && equal(get(get(G.S36_6506, NM(2503), SITE(61269)), NM(2504), SITE(61270)), Value(0.0))) && ((dead2_48536 || less(get(t_48529, NM(1975), SITE(61271)), Value(0.0), 2)) || less(get(t_48529, NM(2205), SITE(61272)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_6506, NM(2576), SITE(61273)))) {
(void)({ Value t94211 = G.S36_6506; ({ const Value t94210 = get(t_48529, NM(153), SITE(61274)); set(t94211, NM(2576), t94210, SITE(61275)); t94210; }); });
} else {
if ((({ double t94213 = ({ Value t94212 = get(t_48529, NM(153), SITE(61276)); (num(t94212) - num(get(G.S36_6506, NM(2576), SITE(61277)))); }); (t94213 > (truthy(get(get(G.S36_6506, NM(594), SITE(61278)), NM(2540), SITE(61279))) ? 14.0 : 4.0)); }) || ({ Value t94214 = get(t_48529, NM(153), SITE(61280)); less(t94214, get(G.S36_6506, NM(2576), SITE(61281)), 0); }))) {
{
(void)({ const double t94215 = 0.0; set(G.S36_6506, NM(2576), Value(t94215), SITE(61282)); t94215; });
(void)f6645();
if (dead2_48536) {
(void)({ const Value t94216 = G.host4_6487; ({ const Value t94217[] = {TX(3466), made(SHAPE(1180), {Value(false)})}; invoke(t94216, NM(2494), SITE(61283), t94217, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t94218 = 0.0; set(G.S36_6506, NM(2576), Value(t94218), SITE(61284)); t94218; });
}
Value fixIt_48541 = (equal(get(get(G.S36_6506, NM(2503), SITE(61287)), NM(2504), SITE(61288)), Value(0.0)) ? TX(5225) : ((equal(get(get(G.S36_6506, NM(2503), SITE(61285)), NM(2504), SITE(61286)), Value(1.0)) && st6_48530) ? TX(5226) : TX(5227)));
if (st6_48530) {
{
if (less(get(t_48529, NM(1968), SITE(61289)), Value(0.0), 2)) {
(void)({ const Value t94219[] = {add(TX(5228), fixIt_48541), TX(2993)}; call(G.say4_8108, undefined, t94219, uint32_t(2)); });
} else {
if (less(get(t_48529, NM(1975), SITE(61290)), Value(0.0), 2)) {
(void)({ const Value t94220[] = {add(TX(5229), fixIt_48541), TX(2993)}; call(G.say4_8108, undefined, t94220, uint32_t(2)); });
} else {
if (truthy(({ const Value t94221 = G.evening2_6722; ({ const Value t94222[] = {t_48529}; invoke(t94221, NM(1621), SITE(61291), t94222, uint32_t(1)); }); }))) {
(void)({ Arr* t94223 = array(1); spread(t94223, ({ const Value t94224 = G.evening2_6722; ({ const Value t94225[] = {t_48529}; invoke(t94224, NM(1621), SITE(61292), t94225, uint32_t(1)); }); })); const Value t94223r = call(G.say4_8108, undefined, t94223->a, uint32_t(t94223->n)); keep(t94223); t94223r; });
} else {
if (((equal(ph_48531, Value(0.0)) && ({ Value t94226 = get(t_48529, NM(2577), SITE(61293)); less(t94226, Value(G.ASTRAY_4003), 1); })) && less(get(t_48529, NM(1959), SITE(61294)), Value(1.0), 0))) {
{
(void)({ const Value t94227 = G.host4_6487; ({ const Value t94228[] = {TX(5062)}; invoke(t94227, NM(2494), SITE(61295), t94228, uint32_t(1)); }); });
(void)({ const Value t94229[] = {TX(5230), TX(2), Value(3000.0)}; call(G.say4_8108, undefined, t94229, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t94232 = ({ const bool t94230 = (((equal(ph_48531, Value(0.0)) && !idle5_48537) && !equal(get(t_48529, NM(38), SITE(61296)), Value(1.0))) && !truthy(get(t_48529, NM(2569), SITE(61297)))); !t94230 ? Value(t94230) : call(G.pro_6585, undefined, nullptr, uint32_t(0)); }); !truthy(t94232) ? t94232 : Value(!truthy(get(({ const Value t94231[] = {get(t_48529, NM(2577), SITE(61298))}; call(G.beams2_4004, undefined, t94231, uint32_t(1)); }), NM(520), SITE(61299)))); }))) {
(void)({ const Value t94233[] = {glue({TX(5231), (truthy(get(({ const Value t94234[] = {get(t_48529, NM(2577), SITE(61300))}; call(G.beams2_4004, undefined, t94234, uint32_t(1)); }), NM(1600), SITE(61301))) ? TX(2) : TX(5232))}), TX(2)}; call(G.say4_8108, undefined, t94233, uint32_t(2)); });
} else {
if ((equal(ph_48531, Value(0.0)) && idle5_48537)) {
(void)({ const Value t94235[] = {({ const Value t94236[] = {t_48529}; call(G.wake5_6869, undefined, t94236, uint32_t(1)); }), (less(get(t_48529, NM(2573), SITE(61302)), Value(0.0), 1) ? TX(3024) : TX(2))}; call(G.say4_8108, undefined, t94235, uint32_t(2)); });
} else {
if ((idle5_48537 && less(ph_48531, Value(4.0), 0))) {
(void)({ const Value t94237[] = {(less(get(t_48529, NM(2552), SITE(61303)), Value(0.0), 2) ? TX(5233) : TX(5234)), TX(2993)}; call(G.say4_8108, undefined, t94237, uint32_t(2)); });
} else {
if (truthy(({ const bool t94239 = (equal(ph_48531, Value(0.0)) && less(get(t_48529, NM(290), SITE(61304)), Value(0.1), 0)); !t94239 ? Value(t94239) : ({ const Value t94238[] = {get(t_48529, NM(2577), SITE(61305)), get(get(G.S36_6506, NM(2503), SITE(61306)), NM(1561), SITE(61307))}; call(G.word3_4005, undefined, t94238, uint32_t(2)); }); }))) {
(void)({ Arr* t94240 = array(1); spread(t94240, ({ const Value t94241[] = {get(t_48529, NM(2577), SITE(61308)), get(get(G.S36_6506, NM(2503), SITE(61309)), NM(1561), SITE(61310)), get(G.S36_6506, NM(1858), SITE(61311)), Value(equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4005, undefined, t94241, uint32_t(4)); })); const Value t94240r = call(G.say4_8108, undefined, t94240->a, uint32_t(t94240->n)); keep(t94240); t94240r; });
} else {
if (!truthy(tips_48534)) {
(void)({ const Value t94242[] = {(equal(ph_48531, Value(0.0)) ? glue({TX(5235), ({ const Value t94243 = G.U_21; ({ const Value t94244[] = {TX(5236), get(t_48529, NM(2578), SITE(61312))}; invoke(t94243, NM(78), SITE(61313), t94244, uint32_t(2)); }); })}) : ((equal(ph_48531, Value(3.0)) && less(get(t_48529, NM(1153), SITE(61314)), Value(0.8), 0)) ? TX(5237) : TX(2))), (equal(ph_48531, Value(3.0)) ? TX(5238) : TX(2))}; call(G.say4_8108, undefined, t94242, uint32_t(2)); });
} else {
if (truthy(({ const Value t94250 = ({ const Value t94249 = ({ const bool t94248 = equal(ph_48531, Value(0.0)); !t94248 ? Value(t94248) : ({ Value t94246; t94246 = ({ const Value t94247 = get(G.venue_6801, NM(595), SITE(61315)); if (t94247.none()) goto L94245; get(t94247, NM(1094), SITE(61316)); }); L94245: t94246; }); }); !truthy(t94249) ? t94249 : Value(less(get(t_48529, NM(1864), SITE(61317)), Value((-1.0)), 1)); }); !truthy(t94250) ? t94250 : Value(less(get(t_48529, NM(1959), SITE(61318)), Value(1.0), 0)); }))) {
(void)({ const Value t94251[] = {TX(5239), TX(5238)}; call(G.say4_8108, undefined, t94251, uint32_t(2)); });
} else {
if (equal(ph_48531, Value(0.0))) {
{
Value w_48553 = ({ const Value t94252[] = {t_48529}; call(G.warmth_6546, undefined, t94252, uint32_t(1)); }); Value T6_48554 = glue({TX(5235), ({ const Value t94253 = G.U_21; ({ const Value t94254[] = {TX(5236), get(t_48529, NM(2578), SITE(61319))}; invoke(t94253, NM(78), SITE(61320), t94254, uint32_t(2)); }); })});
(void)({ const Value t94255[] = {(truthy(({ const bool t94259 = less(w_48553, Value(0.0), 0); !t94259 ? Value(t94259) : call(G.weak_6650, undefined, nullptr, uint32_t(0)); })) ? glue({T6_48554, TX(5240)}) : (less(w_48553, Value(0.0), 0) ? glue({T6_48554, TX(5241), ({ const Value t94256 = G.U_21; ({ const Value t94257[] = {TX(5236), Value(std::ceil(num(({ const Value t94258 = get(t_48529, NM(2579), SITE(61321)); !t94258.none() ? t94258 : Value(78.0); }))))}; invoke(t94256, NM(78), SITE(61322), t94257, uint32_t(2)); }); }), TX(5242)}) : (less(w_48553, Value(0.0), 1) ? glue({T6_48554, TX(5243)}) : glue({T6_48554, TX(5244)})))), (truthy(w_48553) ? TX(2) : TX(3024))}; call(G.say4_8108, undefined, t94255, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t94262 = equal(ph_48531, Value(1.0)); !t94262 ? Value(t94262) : ({ const Value t94260 = G.runs4_6808; ({ const Value t94261[] = {t_48529}; invoke(t94260, NM(1621), SITE(61323), t94261, uint32_t(1)); }); }); }))) {
(void)({ const Value t94263[] = {({ const Value t94264 = G.runs4_6808; ({ const Value t94265[] = {t_48529}; invoke(t94264, NM(1621), SITE(61324), t94265, uint32_t(1)); }); }), TX(5238)}; call(G.say4_8108, undefined, t94263, uint32_t(2)); });
} else {
if ((equal(ph_48531, Value(1.0)) && less(get(t_48529, NM(72), SITE(61325)), Value(0.8), 1))) {
(void)({ const Value t94266[] = {((equal(get(t_48529, NM(38), SITE(61327)), Value(0.0)) && !truthy(get(t_48529, NM(2569), SITE(61328)))) ? TX(5245) : (less(get(G.S36_6506, NM(704), SITE(61326)), Value(0.05), 1) ? TX(5246) : TX(5247))), TX(5238)}; call(G.say4_8108, undefined, t94266, uint32_t(2)); });
} else {
if (equal(ph_48531, Value(1.0))) {
(void)({ const Value t94267[] = {(truthy(get(G.S36_6506, NM(1848), SITE(61329))) ? TX(5248) : TX(5249))}; call(G.say4_8108, undefined, t94267, uint32_t(1)); });
} else {
if (equal(ph_48531, Value(2.0))) {
(void)({ const Value t94268[] = {((equal(get(t_48529, NM(38), SITE(61330)), Value(0.0)) && !truthy(get(t_48529, NM(2569), SITE(61331)))) ? TX(5245) : TX(2))}; call(G.say4_8108, undefined, t94268, uint32_t(1)); });
} else {
if (equal(ph_48531, Value(3.0))) {
(void)({ const Value t94269[] = {((ch2_48540 && equal(get(t_48529, NM(1882), SITE(61345)), Value(0.0))) ? (({ Value t94272 = get(t_48529, NM(1959), SITE(61337)); less(t94272, get(get(get(G.S36_6506, NM(1099), SITE(61338)), NM(1443), SITE(61339)), NM(2572), SITE(61340)), 1); }) ? glue({TX(5250), ({ const Value t94270 = G.U_21; ({ const Value t94271[] = {get(get(get(G.S36_6506, NM(1099), SITE(61332)), NM(1443), SITE(61333)), NM(2572), SITE(61334))}; invoke(t94270, NM(188), SITE(61335), t94271, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(61336)), TX(5251)}) : TX(5252)) : (less(get(t_48529, NM(2205), SITE(61344)), Value(0.0), 1) ? TX(5253) : ((less(get(t_48529, NM(1146), SITE(61342)), Value(0.4), 1) && !truthy(get(t_48529, NM(1789), SITE(61343)))) ? TX(5254) : (less(get(t_48529, NM(1153), SITE(61341)), Value(0.8), 0) ? TX(5237) : TX(2))))), ((less(get(t_48529, NM(1146), SITE(61346)), Value(0.4), 1) || less(get(t_48529, NM(1153), SITE(61347)), Value(0.8), 0)) ? TX(5238) : TX(2))}; call(G.say4_8108, undefined, t94269, uint32_t(2)); });
} else {
if (less(ph_48531, Value(4.0), 3)) {
(void)({ const Value t94273[] = {TX(2)}; call(G.say4_8108, undefined, t94273, uint32_t(1)); });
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
}
}
}
}
if ((equal(ph_48531, Value(0.0)) && !idle5_48537)) {
(void)({ const Value t94274 = G.pa_6488; ({ const Value t94275[] = {TX(69), TX(5255), TX(3298), (less(get(t_48529, NM(2499), SITE(61348)), Value(45.0), 0) ? TX(5256) : TX(5257))}; invoke(t94274, NM(1992), SITE(61349), t94275, uint32_t(4)); }); });
}
if ((((equal(ph_48531, Value(2.0)) && !truthy(get(get(G.S36_6506, NM(2196), SITE(61350)), NM(742), SITE(61351)))) && less(get(t_48529, NM(1864), SITE(61352)), Value(1.0), 1)) && less(get(t_48529, NM(1864), SITE(61353)), Value(25.0), 0))) {
{
if (less(get(t_48529, NM(2166), SITE(61354)), Value(0.6), 1)) {
{
(void)({ const double t94276 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61355)), NM(742), Value(t94276), SITE(61356)); t94276; });
(void)({ const Value t94277 = G.pa_6488; ({ const Value t94278[] = {Value(0.0), TX(5258)}; invoke(t94277, NM(1135), SITE(61357), t94278, uint32_t(2)); }); });
}
} else {
if ((({ Value t94279 = get(t_48529, NM(0), SITE(61358)); less(t94279, Value((num(get(get(G.S36_6506, NM(1099), SITE(61359)), NM(1992), SITE(61360))) * 1.25)), 0); }) && less(get(t_48529, NM(760), SITE(61361)), Value(0.5), 1))) {
{
(void)({ const double t94280 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61362)), NM(742), Value(t94280), SITE(61363)); t94280; });
(void)({ const Value t94281 = G.pa_6488; ({ const Value t94282[] = {Value(0.0), TX(5259)}; invoke(t94281, NM(1135), SITE(61364), t94282, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_48531, Value(0.0)) && !idle5_48537) && !truthy(get(get(G.S36_6506, NM(2196), SITE(61365)), NM(478), SITE(61366)))) && ({ Value t94283 = get(t_48529, NM(2552), SITE(61367)); less(t94283, call(G.lasts_6516, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t94284 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61368)), NM(478), Value(t94284), SITE(61369)); t94284; });
(void)({ const Value t94285[] = {glue({TX(5260), ({ const Value t94286 = G.U_21; ({ const Value t94287[] = {TX(5261), get(t_48529, NM(2552), SITE(61370)), Value(1.0)}; invoke(t94286, NM(78), SITE(61371), t94287, uint32_t(3)); }); })}), TX(5238), Value(4000.0)}; call(G.say4_8108, undefined, t94285, uint32_t(3)); });
}
}
if ((((((equal(ph_48531, Value(0.0)) && !idle5_48537) && !truthy(get(get(G.S36_6506, NM(2196), SITE(61372)), NM(1600), SITE(61373)))) && less(get(G.S36_6506, NM(704), SITE(61374)), Value(0.3), 1)) && less(get(t_48529, NM(1864), SITE(61375)), Value((-3.0)), 1)) && less(get(t_48529, NM(1959), SITE(61376)), Value(0.3), 1))) {
{
(void)({ const double t94288 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61377)), NM(1600), Value(t94288), SITE(61378)); t94288; });
(void)({ const Value t94289 = G.pa_6488; ({ const Value t94290[] = {Value(0.0), TX(5262)}; invoke(t94289, NM(1135), SITE(61379), t94290, uint32_t(2)); }); });
}
}
(void)({ const Value t94291[] = {t_48529}; call(G.rein_6556, undefined, t94291, uint32_t(1)); });
(void)({ const Value t94292[] = {t_48529}; call(G.reach8_6660, undefined, t94292, uint32_t(1)); });
if (less(ph_48531, Value(1.0), 3)) {
(void)f6716(t_48529);
} else {
{
(void)({ Value t94295 = get(G.HUD_70, NM(362), SITE(61382)); ({ const Value t94294 = ({ const Value t94293 = TX(2); set(get(G.HUD_70, NM(362), SITE(61380)), NM(330), t94293, SITE(61381)); t94293; }); set(t94295, NM(154), t94294, SITE(61383)); t94294; }); });
(void)({ const Value t94296[] = {call(G.rivalData_6538, undefined, nullptr, uint32_t(0))}; call(G.beside6_6859, undefined, t94296, uint32_t(1)); });
}
}
bool over24_48552 = (((less(ph_48531, Value(1.0), 3) && less(ph_48531, Value(4.0), 0)) && less(get(t_48529, NM(1959), SITE(61384)), Value(1.0), 0)) && ((dead2_48536 || less(get(t_48529, NM(1975), SITE(61385)), Value(0.0), 2)) || less(get(t_48529, NM(2552), SITE(61386)), Value(0.0), 2)));
if (((equal(ph_48531, Value(3.0)) && !truthy(get(get(G.S36_6506, NM(2196), SITE(61387)), NM(2580), SITE(61388)))) && !truthy(get(get(G.S36_6506, NM(362), SITE(61389)), NM(355), SITE(61390))))) {
{
double left_48555 = ({ Value t94298 = ({ Value t94297 = get(get(get(G.S36_6506, NM(1099), SITE(61391)), NM(1443), SITE(61392)), NM(1808), SITE(61393)); add(t94297, get(get(get(G.S36_6506, NM(1099), SITE(61394)), NM(1443), SITE(61395)), NM(1991), SITE(61396))); }); (num(t94298) - num(get(t_48529, NM(1864), SITE(61397)))); }); double v_48556 = (num(get(t_48529, NM(1959), SITE(61398))) / 3.6);
if ((((((v_48556 * v_48556) / 2.0) / Jmax(1.0, left_48555)) > ((less(get(get(get(G.S36_6506, NM(1099), SITE(61399)), NM(1443), SITE(61400)), NM(2581), SITE(61401)), Value(1.0), 0) && !equal(get(t_48529, NM(1882), SITE(61402)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_48529, NM(1959), SITE(61403)), Value(60.0), 1))) {
{
(void)({ const double t94299 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61404)), NM(2580), Value(t94299), SITE(61405)); t94299; });
(void)({ const Value t94300 = G.pa_6488; ({ const Value t94301[] = {Value(0.0), TX(4359)}; invoke(t94300, NM(1135), SITE(61406), t94301, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t94303 = ({ const bool t94302 = equal(ph_48531, Value(2.0)); !t94302 ? Value(t94302) : get(G.S36_6506, NM(2517), SITE(61407)); }); !truthy(t94303) ? t94303 : Value(!looseEqual(get(get(G.S36_6506, NM(362), SITE(61408)), NM(330), SITE(61409)), null)); }))) {
{
double q2_48557 = ({ Value t94304 = get(t_48529, NM(1864), SITE(61410)); (num(t94304) / num(get(get(get(G.S36_6506, NM(1099), SITE(61411)), NM(1443), SITE(61412)), NM(1808), SITE(61413)))); });
Value d0_48558 = get(get(G.S36_6506, NM(362), SITE(61414)), NM(330), SITE(61415)); double side8_48559 = ((std::fabs(num(d0_48558)) < 0.04) ? 0.0 : (less(d0_48558, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t94305 = side8_48559; !truthy(t94305) ? Value(t94305) : Value(less(get(t_48529, NM(1864), SITE(61416)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t94306 = get(get(G.S36_6506, NM(2196), SITE(61417)), NM(115), SITE(61418)); !truthy(t94306) ? t94306 : Value(!equal(get(get(G.S36_6506, NM(2196), SITE(61419)), NM(115), SITE(61420)), Value(side8_48559))); }))) {
(void)({ const Value t94307 = G.pa_6488; ({ const Value t94308[] = {Value(0.0), ((side8_48559 > 0.0) ? TX(5263) : TX(3268))}; invoke(t94307, NM(1135), SITE(61421), t94308, uint32_t(2)); }); });
}
(void)({ const double t94309 = side8_48559; set(get(G.S36_6506, NM(2196), SITE(61422)), NM(115), Value(t94309), SITE(61423)); t94309; });
}
}
if (((q2_48557 > 0.8) && !truthy(get(get(G.S36_6506, NM(2196), SITE(61424)), NM(34), SITE(61425))))) {
{
(void)({ const double t94310 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61426)), NM(34), Value(t94310), SITE(61427)); t94310; });
(void)({ const Value t94311 = G.pa_6488; ({ const Value t94312[] = {Value(0.0), TX(5264)}; invoke(t94311, NM(1135), SITE(61428), t94312, uint32_t(2)); }); });
}
}
if (((q2_48557 > 0.5) && !truthy(get(get(G.S36_6506, NM(2196), SITE(61429)), NM(371), SITE(61430))))) {
{
(void)({ const double t94313 = 1.0; set(get(G.S36_6506, NM(2196), SITE(61431)), NM(371), Value(t94313), SITE(61432)); t94313; });
Value d_48560 = get(get(G.S36_6506, NM(362), SITE(61433)), NM(330), SITE(61434));
(void)({ const Value t94314 = G.pa_6488; ({ const Value t94315[] = {Value(0.0), ((std::fabs(num(d_48560)) < 0.08) ? TX(5265) : (less(d_48560, Value(0.0), 0) ? TX(2872) : TX(2875)))}; invoke(t94314, NM(1135), SITE(61435), t94315, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_48531, Value(4.0), 3) || over24_48552) && !truthy(get(get(G.S36_6506, NM(362), SITE(61436)), NM(355), SITE(61437))))) {
{
(void)({ const Value t94317 = get(G.S36_6506, NM(362), SITE(61440)); Value t94316 = get(t94317, NM(1030), SITE(61438)); if (!truthy(t94316)) { t94316 = ({ const Value t94318 = global(NM(585), SITE(61441)); invoke(t94318, NM(586), SITE(61442), nullptr, uint32_t(0)); }); set(t94317, NM(1030), t94316, SITE(61439)); } t94316; });
double w_48561 = ({ Value t94320 = ({ const Value t94319 = global(NM(585), SITE(61443)); invoke(t94319, NM(586), SITE(61444), nullptr, uint32_t(0)); }); (num(t94320) - num(get(get(G.S36_6506, NM(362), SITE(61445)), NM(1030), SITE(61446)))); });
if ((w_48561 > (over24_48552 ? 3000.0 : 850.0))) {
(void)f6660(t_48529);
}
}
}
if (truthy(({ const Value t94325 = ({ const Value t94322 = get(get(G.S36_6506, NM(362), SITE(61447)), NM(355), SITE(61448)); !truthy(t94322) ? t94322 : Value(({ Value t94321 = get(get(G.S36_6506, NM(362), SITE(61449)), NM(1794), SITE(61450)); equal(t94321, ({ 0.0; undefined; })); })); }); !truthy(t94325) ? t94325 : Value((({ Value t94324 = ({ const Value t94323 = global(NM(585), SITE(61451)); invoke(t94323, NM(586), SITE(61452), nullptr, uint32_t(0)); }); (num(t94324) - num(get(get(G.S36_6506, NM(362), SITE(61453)), NM(1030), SITE(61454)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip5_6498, NM(2161), SITE(61455)), NM(2582), SITE(61456)))) {
(void)f6659(true);
} else {
if (truthy(({ const bool t94329 = (({ Value t94327 = ({ const Value t94326 = global(NM(585), SITE(61457)); invoke(t94326, NM(586), SITE(61458), nullptr, uint32_t(0)); }); (num(t94327) - num(get(get(G.S36_6506, NM(362), SITE(61459)), NM(1030), SITE(61460)))); }) > 3500.0); !t94329 ? Value(t94329) : get(({ const Value t94328[] = {TX(5031)}; call(G.__6479, undefined, t94328, uint32_t(1)); }), NM(1120), SITE(61461)); }))) {
(void)({ const bool t94331 = false; set(({ const Value t94330[] = {TX(5031)}; call(G.__6479, undefined, t94330, uint32_t(1)); }), NM(1120), Value(t94331), SITE(61462)); t94331; });
}
}
}
}
}
} else {
(void)f6717(t_48529);
}
{
bool o_48562 = (equal(get(G.S36_6506, NM(1183), SITE(61463)), TX(3025)) && !!truthy(get(G.tour_6800, NM(590), SITE(61464))));
if (!(o_48562 == G.shut2_6521)) {
{
(void)(G.shut2_6521 = o_48562);
(void)({ const Value t94332 = get(G.body2_6480, NM(18), SITE(61465)); ({ const Value t94333[] = {TX(71), Value(o_48562)}; invoke(t94332, NM(19), SITE(61466), t94333, uint32_t(2)); }); });
if (!o_48562) {
{
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6804)) {
(void)({ const Value t94334 = G.host4_6487; ({ const Value t94335[] = {TX(5159), made(SHAPE(69), {Value(1.0)})}; invoke(t94334, NM(2494), SITE(61467), t94335, uint32_t(2)); }); });
}
(void)(G.inD_6804 = Value(false));
}
}
}
}
if (truthy(({ const Value t94338 = ({ const bool t94336 = equal(get(G.S36_6506, NM(1183), SITE(61468)), TX(3025)); !t94336 ? Value(t94336) : get(G.tour_6800, NM(150), SITE(61469)); }); !truthy(t94338) ? t94338 : Value(({ Value t94337 = G.parkedIn_6617; !equal(t94337, get(G.tour_6800, NM(150), SITE(61470))); })); }))) {
{
bool first4_48563 = !truthy(G.parkedIn_6617);
(void)(G.parkedIn_6617 = get(G.tour_6800, NM(150), SITE(61471)));
(void)({ const Value t94339[] = {Value(!first4_48563)}; call(G.parkIt_6618, undefined, t94339, uint32_t(1)); });
}
}
if (!o_48562) {
(void)({ const Value t94340[] = {t_48529}; call(G.unpark_6620, undefined, t94340, uint32_t(1)); });
}
}
(void)({ const Value t94341[] = {({ const Value t94342 = global(NM(585), SITE(61472)); invoke(t94342, NM(586), SITE(61473), nullptr, uint32_t(0)); })}; call(G.parks_6616, undefined, t94341, uint32_t(1)); });
(void)({ const Value t94343[] = {({ const Value t94344 = global(NM(585), SITE(61474)); invoke(t94344, NM(586), SITE(61475), nullptr, uint32_t(0)); })}; call(G.quickly_6796, undefined, t94343, uint32_t(1)); });
Value place9_48542 = ({ const bool t94346 = equal(get(G.S36_6506, NM(1183), SITE(61476)), TX(3025)); !t94346 ? Value(t94346) : ({ const Value t94345 = get(G.tour_6800, NM(590), SITE(61477)); truthy(t94345) ? t94345 : get(G.tour_6800, NM(2554), SITE(61478)); }); }); Value tw_48543 = (truthy(({ const bool t94350 = equal(get(G.S36_6506, NM(1183), SITE(61480)), TX(3025)); !t94350 ? Value(t94350) : ({ const Value t94349 = place9_48542; truthy(t94349) ? t94349 : Value(((!idle5_48537 && !dead2_48536) && less(get(t_48529, NM(1975), SITE(61481)), Value(0.0), 1))); }); })) ? ({ const Value t94347 = G.tour_6800; ({ const Value t94348[] = {t_48529}; invoke(t94347, NM(1621), SITE(61479), t94348, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_6506, NM(1183), SITE(61482)), TX(3025))) {
{
Value fs_48564 = get(get(G.tour_6800, NM(478), SITE(61483)), NM(559), SITE(61484)); bool rs_48565 = ((equal(({ Value t94352; t94352 = ({ const Value t94353 = get(get(G.tour_6800, NM(478), SITE(61485)), NM(561), SITE(61486)); if (t94353.none()) goto L94351; get(t94353, NM(57), SITE(61487)); }); L94351: t94352; }), TX(42)) && !equal(fs_48564, TX(241))) && less(get(t_48529, NM(2552), SITE(61488)), Value(0.0), 1)); Value w_48566 = (truthy(get(G.tour_6800, NM(590), SITE(61490))) ? TX(5266) : (truthy(get(G.tour_6800, NM(2554), SITE(61489))) ? TX(3927) : (rs_48565 ? TX(5267) : TX(5157)))); Value f3_48567 = ({ const Value t94354[] = {TX(5156)}; call(G.__6479, undefined, t94354, uint32_t(1)); });
(void)f26(f3_48567, w_48566, undefined);
Value on13_48568 = ({ const bool t94355 = (!!truthy(get(G.tour_6800, NM(1060), SITE(61491))) && !truthy(get(get(G.tour_6800, NM(1060), SITE(61492)), NM(419), SITE(61493)))); !t94355 ? Value(t94355) : get(get(G.tour_6800, NM(1060), SITE(61494)), NM(391), SITE(61495)); });
if (!equal(({ const Value t94356 = get(f3_48567, NM(18), SITE(61496)); ({ const Value t94357[] = {TX(5268)}; invoke(t94356, NM(2520), SITE(61497), t94357, uint32_t(1)); }); }), on13_48568)) {
{
(void)({ const Value t94358 = get(f3_48567, NM(18), SITE(61498)); ({ const Value t94359[] = {TX(5268), on13_48568}; invoke(t94358, NM(19), SITE(61499), t94359, uint32_t(2)); }); });
(void)({ const Value t94360 = f3_48567; ({ const Value t94361[] = {TX(5129), on13_48568}; invoke(t94360, NM(81), SITE(61500), t94361, uint32_t(2)); }); });
}
}
(void)({ const Value t94362 = get(f3_48567, NM(18), SITE(61501)); ({ const Value t94363[] = {TX(5091), ({ const Value t94367 = ({ const Value t94366 = ({ const Value t94364 = listed({TX(243), TX(27), TX(242), TX(50), TX(2987), TX(1006), TX(42)}); ({ const Value t94365[] = {fs_48564}; invoke(t94364, NM(306), SITE(61502), t94365, uint32_t(1)); }); }); truthy(t94366) ? t94366 : Value(!!truthy(get(G.tour_6800, NM(590), SITE(61503)))); }); truthy(t94367) ? t94367 : Value(less(get(t_48529, NM(2552), SITE(61504)), Value(0.0), 2)); })}; invoke(t94362, NM(19), SITE(61505), t94363, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_6506, NM(1183), SITE(61506)), TX(3025)) && !idle5_48537) && !dead2_48536) && less(get(t_48529, NM(38), SITE(61507)), Value(0.0), 3)) && less(get(t_48529, NM(1515), SITE(61508)), Value((-1.0)), 0)) && !G.shut2_6521)) {
(void)({ const Value t94368[] = {TX(5269), TX(5238)}; call(G.say4_8108, undefined, t94368, uint32_t(2)); });
} else {
if (truthy(({ const Value t94369[] = {t_48529}; call(G.pressed_6865, undefined, t94369, uint32_t(1)); }))) {
(void)({ const Value t94370[] = {TX(5270)}; call(G.say4_8108, undefined, t94370, uint32_t(1)); });
} else {
if (truthy(({ const Value t94371[] = {t_48529}; call(G.idleRev_6866, undefined, t94371, uint32_t(1)); }))) {
(void)({ const Value t94372[] = {(truthy(call(G.auto2_6667, undefined, nullptr, uint32_t(0))) ? TX(5271) : TX(5272)), TX(5238)}; call(G.say4_8108, undefined, t94372, uint32_t(2)); });
} else {
if (truthy(({ const Value t94374 = ({ const bool t94373 = equal(get(G.S36_6506, NM(1183), SITE(61509)), TX(3025)); !t94373 ? Value(t94373) : get(G.tour_6800, NM(2495), SITE(61510)); }); !truthy(t94374) ? t94374 : Value(!idle5_48537); }))) {
(void)({ Arr* t94375 = array(1); spread(t94375, ({ const Value t94377 = ({ const Value t94376[] = {get(G.tour_6800, NM(2495), SITE(61511))}; call(G.steady_5183, undefined, t94376, uint32_t(1)); }); truthy(t94377) ? t94377 : listed({TX(2), TX(2)}); })); const Value t94375r = call(G.say4_8108, undefined, t94375->a, uint32_t(t94375->n)); keep(t94375); t94375r; });
} else {
if (truthy(tw_48543)) {
(void)({ const Value t94378[] = {element(tw_48543, 0.0), element(tw_48543, 1.0)}; call(G.say4_8108, undefined, t94378, uint32_t(2)); });
} else {
if (truthy(({ const Value t94386 = ({ const Value t94385 = ({ const Value t94384 = ({ const Value t94383 = ({ const Value t94382 = ({ const Value t94381 = ({ const Value t94380 = ({ const bool t94379 = st6_48530; !t94379 ? Value(t94379) : G.handOn_6599; }); !truthy(t94380) ? t94380 : Value(!G.pulled_6604); }); !truthy(t94381) ? t94381 : Value(!idle5_48537); }); !truthy(t94382) ? t94382 : Value(!dead2_48536); }); !truthy(t94383) ? t94383 : Value(less(get(G.S36_6506, NM(1994), SITE(61512)), Value(0.2), 1)); }); !truthy(t94384) ? t94384 : Value(!equal(get(t_48529, NM(38), SITE(61513)), Value(0.0))); }); !truthy(t94385) ? t94385 : Value(less(get(t_48529, NM(1959), SITE(61514)), Value(2.0), 0)); }); !truthy(t94386) ? t94386 : Value(!less(get(t_48529, NM(290), SITE(61515)), Value(0.2), 1)); }))) {
(void)({ const Value t94387[] = {glue({call(G.handName_6598, undefined, nullptr, uint32_t(0)), TX(5273)}), TX(5238)}; call(G.say4_8108, undefined, t94387, uint32_t(2)); });
} else {
if (!st6_48530) {
(void)({ const Value t94388[] = {(equal(get(G.host4_6487, NM(2308), SITE(61535)), TX(5283)) ? TX(5274) : (less(get(t_48529, NM(1968), SITE(61534)), Value(0.0), 2) ? add(TX(5275), fixIt_48541) : (less(get(t_48529, NM(1975), SITE(61533)), Value(0.0), 2) ? add(TX(5276), fixIt_48541) : (truthy(get(get(G.S36_6506, NM(1099), SITE(61531)), NM(719), SITE(61532))) ? TX(2) : (idle5_48537 ? ({ const Value t94389[] = {t_48529}; call(G.wake5_6869, undefined, t94389, uint32_t(1)); }) : (truthy(({ const Value t94405 = ({ const Value t94403 = ({ const Value t94402 = G.handOn_6599; !truthy(t94402) ? t94402 : Value(((equal(get(G.S36_6506, NM(1183), SITE(61528)), TX(3025)) && G.handSelf_6602) || !G.pulled_6604)); }); !truthy(t94403) ? t94403 : Value(less(get(t_48529, NM(1959), SITE(61529)), Value(1.0), 0)); }); !truthy(t94405) ? t94405 : ({ const bool t94404 = (!truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0))) || !equal(get(t_48529, NM(38), SITE(61530)), Value(0.0))); t94404 ? Value(t94404) : call(G.auto2_6667, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6598, undefined, nullptr, uint32_t(0)), TX(5277)}) : (truthy(get(G.S36_6506, NM(1858), SITE(61516))) ? TX(5278) : glue({call(G.handName_6598, undefined, nullptr, uint32_t(0)), TX(5279)}))) : (truthy(({ const Value t94401 = ({ const Value t94399 = tips_48534; !truthy(t94399) ? t94399 : Value(less(get(t_48529, NM(2499), SITE(61525)), Value(45.0), 0)); }); !truthy(t94401) ? t94401 : Value(({ Value t94400 = get(t_48529, NM(0), SITE(61526)); less(t94400, Value((num(get(t_48529, NM(1973), SITE(61527))) * 0.6)), 1); })); })) ? TX(5280) : (truthy(({ const Value t94398 = ({ const Value t94397 = ({ const Value t94396 = ({ const Value t94395 = tips_48534; !truthy(t94395) ? t94395 : Value(equal(get(t_48529, NM(38), SITE(61522)), Value(0.0))); }); !truthy(t94396) ? t94396 : get(t_48529, NM(2498), SITE(61523)); }); !truthy(t94397) ? t94397 : Value(!equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t94398) ? t94398 : Value(less(get(t_48529, NM(1959), SITE(61524)), Value(2.0), 0)); })) ? TX(5281) : (truthy(({ const Value t94394 = ({ const Value t94393 = ({ const Value t94392 = ({ const Value t94391 = ({ const Value t94390 = tips_48534; !truthy(t94390) ? t94390 : Value(equal(get(t_48529, NM(38), SITE(61517)), Value(0.0))); }); !truthy(t94391) ? t94391 : get(t_48529, NM(2498), SITE(61518)); }); !truthy(t94392) ? t94392 : Value(less(get(t_48529, NM(1959), SITE(61519)), Value(2.0), 0)); }); !truthy(t94393) ? t94393 : Value(equal(get(G.S36_6506, NM(1183), SITE(61520)), TX(2335))); }); !truthy(t94394) ? t94394 : Value(!truthy(get(G.S36_6506, NM(2500), SITE(61521)))); })) ? TX(5282) : TX(2)))))))))), ((less(get(t_48529, NM(1968), SITE(61536)), Value(0.0), 2) || less(get(t_48529, NM(1975), SITE(61537)), Value(0.0), 2)) ? TX(2993) : TX(2))}; call(G.say4_8108, undefined, t94388, uint32_t(2)); });
}
}
}
}
}
}
}
return undefined;
}
// function 722
Value w6838(const Call& c) { (void)c;   const Value all6_48874 = c.fn->held_()[0];  Value k_48878 = c[0]; 
return element(all6_48874, k_48878);
}
// live 1798
Value w6997(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value oilP2_49429 = c.fn->held_()[1]; const Value fuel2_49432 = c.fn->held_()[2]; const Value oilT2_49430 = c.fn->held_()[3]; const Value volt2_49434 = c.fn->held_()[4]; const Value num22_49435 = c.fn->held_()[5]; const Value ITAL_49443 = c.fn->held_()[6];  Value p_49650 = c[0]; Value S37_49651 = c[1]; Value D10_49652 = c[2]; Value v_49653 = c[3]; 
Value t_49654 = get(v_49653, NM(153), SITE(64041));
(void)({ const Value t97188 = listed({({ const Value t97182[] = {t_49654}; call(water5_49431, undefined, t97182, uint32_t(1)); }), ({ const Value t97183[] = {t_49654}; call(oilP2_49429, undefined, t97183, uint32_t(1)); }), ({ const Value t97184[] = {t_49654, D10_49652}; call(fuel2_49432, undefined, t97184, uint32_t(2)); }), ({ const Value t97185[] = {t_49654}; call(oilT2_49430, undefined, t97185, uint32_t(1)); }), ({ const Value t97186[] = {t_49654}; call(volt2_49434, undefined, t97186, uint32_t(1)); }), Value((num(({ const Value t97187[] = {t_49654}; call(volt2_49434, undefined, t97187, uint32_t(1)); })) * 0.8))}); ({ const Value t97189[] = {Value(function(w6998, "", 2, {p_49650, self}, 2))}; invoke(t97188, NM(21), SITE(64042), t97189, uint32_t(1)); }); });
(void)({ const Value t97190[] = {p_49650, get(v_49653, NM(1072), SITE(64043)), Value(122.0), Value(9.0), Value(24.0), TX(5581), Value(60.0)}; call(num22_49435, undefined, t97190, uint32_t(7)); });
(void)({ const Value t97191 = p_49650; ({ const Value t97192[] = {get(v_49653, NM(2695), SITE(64044)), Value(122.0), Value(26.0), Value(7.8), TX(5585), made(SHAPE(1262), {Value(60.0)})}; invoke(t97191, NM(39), SITE(64045), t97192, uint32_t(6)); }); });
(void)({ const Value t97193 = p_49650; ({ const Value t97194[] = {get(v_49653, NM(38), SITE(64046)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t97195 = v_49653; ({ const Value t97196[] = {TX(5581), TX(5588)}; invoke(t97195, NM(269), SITE(64047), t97196, uint32_t(2)); }); }), ({ Obj* t97197 = object(2); copyInto(t97197, ITAL_49443); t97197->put(NM(1912), Value(24.0)); Value{t97197}; })}; invoke(t97193, NM(2687), SITE(64048), t97194, uint32_t(6)); }); });
(void)({ const Value t97198 = p_49650; ({ const Value t97199[] = {Value(0.0), Value((-8.0)), ({ const Value t97200 = p_49650; ({ const Value t97201[] = {S37_49651, get(v_49653, NM(0), SITE(64049))}; invoke(t97200, NM(1497), SITE(64050), t97201, uint32_t(2)); }); }), TX(5471), Value(69.0), Value(5.0), TX(5589), Value(14.0)}; invoke(t97198, NM(1508), SITE(64051), t97199, uint32_t(8)); }); });
(void)({ const Value t97202 = p_49650; ({ const Value t97203[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1820)}; invoke(t97202, NM(262), SITE(64052), t97203, uint32_t(4)); }); });
(void)({ const Value t97204 = p_49650; ({ const Value t97205[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5590)}; invoke(t97204, NM(48), SITE(64053), t97205, uint32_t(5)); }); });
return undefined;
}
// function 3537
Value w7141(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50703 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50708 = c.fn->held_()[3]; const Value hub2_50709 = c.fn->held_()[4];  Value f3_50710 = c[0]; Value i_50711 = c[1]; 
const Value t99815 = listOf(element(get(self, NM(1216), SITE(65569)), i_50711)); Value X_50712 = element(t99815, 0.0); Value y_50713 = element(t99815, 1.0); Value d_50714 = element(t99815, 2.0);
(void)({ const Value t99816 = p_50703; ({ const Value t99817[] = {X_50712, y_50713, ({ const Value t99818[] = {Value((num(d_50714) * (90.0 - (96.0 * num(({ const Value t99819[] = {f3_50710, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99819, uint32_t(3)); }))))))}; call(clk2_49426, undefined, t99818, uint32_t(1)); }), TX(5500), Value(26.0), Value(2.2), N9_50708, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99816, NM(1508), SITE(65570), t99817, uint32_t(9)); }); });
(void)({ const Value t99820 = p_50703; ({ const Value t99821[] = {X_50712, y_50713, Value(7.0), hub2_50709}; invoke(t99820, NM(262), SITE(65571), t99821, uint32_t(4)); }); });
return undefined;
}
// live 3593
Value w7144(const Call& c) { (void)c;   const Value clamp63_49428 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value W0_49451 = c.fn->held_()[2]; const Value SOFT10_49444 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value TOP16_49448 = c.fn->held_()[5]; const Value bodyOf3_49438 = c.fn->held_()[6]; const Value U2_49437 = c.fn->held_()[7];  Value p_50728 = c[0]; Value S37_50729 = c[1]; Value D10_50730 = c[2]; Value v_50731 = c[3]; 
Value t_50732 = get(v_50731, NM(153), SITE(65610)); Value f3_50733 = ({ const Value t99890[] = {({ const Value t99891[] = {t_50732, D10_50730}; call(fuel2_49432, undefined, t99891, uint32_t(2)); })}; call(clamp63_49428, undefined, t99890, uint32_t(1)); }); Value R5_50734 = TX(5609);
(void)({ const Value t99892 = p_50728; ({ const Value t99893[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_50733)))), Value(5.8), Value((68.0 * num(f3_50733))), TX(6054)}; invoke(t99892, NM(245), SITE(65611), t99893, uint32_t(5)); }); });
(void)({ const Value t99894 = p_50728; ({ const Value t99895[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_50733)))), Value(5.8), Value(1.6), TX(6055)}; invoke(t99894, NM(245), SITE(65612), t99895, uint32_t(5)); }); });
(void)({ const Value t99896 = p_50728; ({ const Value t99897[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6056), ({ const Value t99898 = get(v_50731, NM(132), SITE(65613)); !truthy(t99898) ? t99898 : Value(!truthy(get(t_50732, NM(2498), SITE(65614)))); }), TX(6047)}; invoke(t99896, NM(287), SITE(65615), t99897, uint32_t(6)); }); });
(void)f6961(p_50728, get(v_50731, NM(1072), SITE(65616)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99899 = p_50728; ({ const Value t99900[] = {get(v_50731, NM(38), SITE(65617)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t99901 = v_50731; ({ const Value t99902[] = {W0_49451, TX(6057)}; invoke(t99901, NM(269), SITE(65618), t99902, uint32_t(2)); }); }), ({ Obj* t99903 = object(2); copyInto(t99903, SOFT10_49444); t99903->put(NM(1912), Value(18.0)); Value{t99903}; })}; invoke(t99899, NM(2687), SITE(65619), t99900, uint32_t(6)); }); });
for (Walk t99904(listed({listed({Value((-64.0)), ({ const Value t99906[] = {Value(((-132.0) + (264.0 * num(f6966(v_50731, f6963(D10_50730, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99906, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t99907 = p_50728; ({ const Value t99908[] = {S37_50729, get(v_50731, NM(0), SITE(65620))}; invoke(t99907, NM(1497), SITE(65621), t99908, uint32_t(2)); }); }), Value(46.0)})})); t99904.next();) { const Value t99905 = listOf(t99904.now()); Value x_50735 = element(t99905, 0.0); Value w_50736 = element(t99905, 1.0); Value L5_50737 = element(t99905, 2.0);
{
(void)({ const Value t99909 = p_50728; ({ const Value t99910[] = {x_50735, Value(8.0), w_50736, TX(5471), L5_50737, Value(4.4), R5_50734, Value(12.0)}; invoke(t99909, NM(1508), SITE(65622), t99910, uint32_t(8)); }); });
(void)({ const Value t99911 = p_50728; ({ const Value t99912[] = {x_50735, Value(8.0), Value(7.4), TX(5711)}; invoke(t99911, NM(262), SITE(65623), t99912, uint32_t(4)); }); });
(void)({ const Value t99913 = p_50728; ({ const Value t99914[] = {x_50735, Value(8.0), Value(7.4), Value(1.0), TX(6057)}; invoke(t99913, NM(48), SITE(65624), t99914, uint32_t(5)); }); });
}
}
return undefined;
}
// amp 4273
Value w7160(const Call& c) { (void)c;     Value p_50791 = c[0]; Value x_50792 = c[1]; Value y_50793 = c[2]; Value h4_50794 = c[3]; Value c2_50795 = c[4]; Value w_50796 = c[5]; 
double q2_50797 = (num(h4_50794) / 2.0);
(void)({ const Value t99984 = p_50791; ({ const Value t99985[] = {c2_50795, w_50796, Value((num(x_50792) - (q2_50797 * 0.62))), add(y_50793, Value((q2_50797 * 0.85))), x_50792, Value((num(y_50793) - (q2_50797 * 0.85))), add(x_50792, Value((q2_50797 * 0.62))), add(y_50793, Value((q2_50797 * 0.85)))}; invoke(t99984, NM(49), SITE(65665), t99985, uint32_t(8)); }); });
(void)({ const Value t99986 = p_50791; ({ const Value t99987[] = {c2_50795, w_50796, Value((num(x_50792) - (q2_50797 * 0.38))), add(y_50793, Value((q2_50797 * 0.2))), add(x_50792, Value((q2_50797 * 0.38))), add(y_50793, Value((q2_50797 * 0.2)))}; invoke(t99986, NM(49), SITE(65666), t99987, uint32_t(6)); }); });
return undefined;
}
// volt 4894
Value w7244(const Call& c) { (void)c;     Value t_51286 = c[0]; 
return Value((truthy(get(t_51286, NM(2498), SITE(66243))) ? 0.72 : (truthy(get(t_51286, NM(1506), SITE(66242))) ? 0.52 : 0.0)));
}
// front 5662
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value p_51581 = c[0]; Value S37_51582 = c[1]; 
Value R5_51583 = get(S37_51582, NM(24), SITE(66991));
(void)({ const double t102022 = 0.9; set(get(p_51581, NM(7), SITE(66992)), NM(30), Value(t102022), SITE(66993)); t102022; });
(void)({ const Value t102023 = p_51581; ({ const Value t102024[] = {S37_51582, Value((num(R5_51583) * 0.54)), Value((num(R5_51583) * 0.86)), Value(81.6), Value(4.4), TX(6324)}; invoke(t102023, NM(1074), SITE(66994), t102024, uint32_t(6)); }); });
(void)({ const Value t102025 = p_51581; ({ const Value t102026[] = {S37_51582, Value((num(R5_51583) * 0.86)), R5_51583, Value(81.6), Value(4.4), TX(6325)}; invoke(t102025, NM(1074), SITE(66995), t102026, uint32_t(6)); }); });
Value a2_51584 = ({ const Value t102027 = p_51581; ({ const Value t102028[] = {S37_51582, R5_51583}; invoke(t102027, NM(1497), SITE(66996), t102028, uint32_t(2)); }); }); double c2_51585 = std::cos(num(a2_51584)); double s2_51586 = std::sin(num(a2_51584));
(void)({ const Value t102029 = p_51581; ({ const Value t102030[] = {TX(6326), Value(4.4), Value((c2_51585 * 64.0)), Value((s2_51586 * 64.0)), Value((c2_51585 * 84.0)), Value((s2_51586 * 84.0))}; invoke(t102029, NM(49), SITE(66997), t102030, uint32_t(6)); }); });
Value b_51587 = ({ const Value t102031[] = {Value((-149.0))}; call(G.clk_133, undefined, t102031, uint32_t(1)); }); double d_51588 = std::cos(num(b_51587)); double e_51589 = std::sin(num(b_51587));
(void)({ const Value t102032 = p_51581; ({ const Value t102033[] = {TX(6327), Value(2.6), Value((d_51588 * 78.0)), Value((e_51589 * 78.0)), Value((d_51588 * 92.0)), Value((e_51589 * 92.0))}; invoke(t102032, NM(49), SITE(66998), t102033, uint32_t(6)); }); });
(void)({ const double t102034 = 1.0; set(get(p_51581, NM(7), SITE(66999)), NM(30), Value(t102034), SITE(67000)); t102034; });
return undefined;
}
// rowOf 6088
Value w7332(const Call& c) { (void)c;     Value n3_51780 = c[0]; Value f3_51781 = c[1]; 
{ double i_51782 = 0.0;
for (; less(Value(i_51782), n3_51780, 0); (i_51782 = (i_51782 + 1.0))) {
(void)({ const Value t102634[] = {Value(i_51782), Value(((i_51782 + 0.5) / num(n3_51780)))}; call(f3_51781, undefined, t102634, uint32_t(2)); });
} }
return undefined;
}
// quiet 6861
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_52131 = get(self, NM(248), SITE(68101));
return ({ const bool t103703 = !truthy(get(self, NM(34), SITE(68102))); !t103703 ? Value(t103703) : ({ const Value t103702 = call(G.few_81, undefined, nullptr, uint32_t(0)); truthy(t103702) ? t103702 : Value(((((less(get(G.EYE_109, NM(34), SITE(68103)), Value(0.0), 1) && less(global(NM(10), SITE(68104)), Value(520.0), 2)) && !truthy(get(D10_52131, NM(2129), SITE(68105)))) && !truthy(get(D10_52131, NM(2712), SITE(68106)))) && !truthy(({ const Value t103698 = G.DIGITAL_178; ({ const Value t103699[] = {({ const Value t103700 = G.DIALS_170; ({ const Value t103701[] = {D10_52131}; invoke(t103700, NM(383), SITE(68107), t103701, uint32_t(1)); }); })}; invoke(t103698, NM(58), SITE(68108), t103699, uint32_t(1)); }); })))); }); });
}
// mix2 7349
Value w7463(const Call& c) { (void)c;     Value a2_52435 = c[0]; Value b_52436 = c[1]; Value f3_52437 = c[2]; 
return add(a2_52435, Value(((num(b_52436) - num(a2_52435)) * num(f3_52437))));
}
// X 7590
double f7503(double i_52573, double n3_52567) { 
return ((-13.2) + ((i_52573 / n3_52567) * 26.4));
}
// function 7885
Value w7530(const Call& c) { (void)c;     Value c2_52675 = c[0]; 
return Value((!truthy(get(c2_52675, NM(754), SITE(69227))) && (equal(get(c2_52675, NM(164), SITE(69228)), TX(5399)) || equal(get(c2_52675, NM(164), SITE(69229)), TX(41)))));
}
// shine 8120
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52810 = c[0]; Value glow4_52811 = c[1]; Value D10_52812 = c[2]; 
if (!less(glow4_52811, Value(0.02), 1)) {
return undefined;
}
Value l_52813 = ({ const Value t105117 = ({ const Value t105115 = get(self, NM(192), SITE(69578)); ({ const Value t105116[] = {Value(function(w7566, "", 1, {}, 2))}; invoke(t105115, NM(53), SITE(69579), t105116, uint32_t(1)); }); }); ({ const Value t105118[] = {Value(function(w7567, "", 1, {}, 2))}; invoke(t105117, NM(16), SITE(69580), t105118, uint32_t(1)); }); });
if (truthy(({ const Value t105119 = D10_52812; !truthy(t105119) ? t105119 : Value(!truthy(get(D10_52812, NM(754), SITE(69581)))); }))) {
(void)({ const Value t105120 = l_52813; ({ const Value t105121[] = {listed({get(D10_52812, NM(7), SITE(69582)), Value((-num(get(D10_52812, NM(8), SITE(69583))))), get(D10_52812, NM(158), SITE(69584)), ({ const Value t105130 = ({ const Value t105129 = ({ Value t105123; t105123 = ({ const Value t105124 = element(get(self, NM(192), SITE(69585)), 0.0); if (t105124.none()) goto L105122; get(t105124, NM(146), SITE(69586)); }); L105122: t105123; }); truthy(t105129) ? t105129 : ({ Value t105126; t105126 = ({ const Value t105128 = ({ const Value t105127 = element(get(self, NM(192), SITE(69587)), 0.0); if (t105127.none()) goto L105125; get(t105127, NM(2735), SITE(69588)); }); if (t105128.none()) goto L105125; element(t105128, 0.0); }); L105125: t105126; }); }); truthy(t105130) ? t105130 : TX(6527); })})}; invoke(t105120, NM(2), SITE(69589), t105121, uint32_t(1)); }); });
}
(void)({ const Value t105131 = x_52810; invoke(t105131, NM(35), SITE(69590), nullptr, uint32_t(0)); });
(void)({ const Value t105132 = TX(111); set(x_52810, NM(238), t105132, SITE(69591)); t105132; });
for (Walk t105133(l_52813); t105133.next();) { const Value t105134 = listOf(t105133.now()); Value X_52816 = element(t105134, 0.0); Value Y_52817 = element(t105134, 1.0); Value r_52818 = element(t105134, 2.0); Value n3_52819 = element(t105134, 3.0);
{
Value q2_52820 = ({ const Value t105135[] = {n3_52819}; call(G.rgb_188, undefined, t105135, uint32_t(1)); }); Value y_52821 = add(Y_52817, Value((num(r_52818) * 0.22))); double R5_52822 = (num(r_52818) * 1.9); Value g_52823 = ({ const Value t105136 = x_52810; ({ const Value t105137[] = {X_52816, y_52821, Value((num(r_52818) * 0.7)), X_52816, y_52821, Value(R5_52822)}; invoke(t105136, NM(44), SITE(69592), t105137, uint32_t(6)); }); });
for (Walk t105138(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t105138.next();) { const Value t105139 = listOf(t105138.now()); Value at18_52824 = element(t105139, 0.0); Value a2_52825 = element(t105139, 1.0);
(void)({ const Value t105140 = g_52823; ({ const Value t105141[] = {at18_52824, ({ const Value t105142[] = {q2_52820, Value((num(a2_52825) * num(glow4_52811)))}; call(G.css_189, undefined, t105142, uint32_t(2)); })}; invoke(t105140, NM(45), SITE(69593), t105141, uint32_t(2)); }); });
}
(void)({ const Value t105143 = x_52810; invoke(t105143, NM(35), SITE(69594), nullptr, uint32_t(0)); });
(void)({ const Value t105144 = x_52810; invoke(t105144, NM(180), SITE(69595), nullptr, uint32_t(0)); });
(void)({ const Value t105145 = x_52810; ({ const Value t105146[] = {Value((num(X_52816) - R5_52822)), Value((num(Y_52817) - (num(r_52818) * 1.36))), Value((2.0 * R5_52822)), Value((num(r_52818) * 3.6))}; invoke(t105145, NM(245), SITE(69596), t105146, uint32_t(4)); }); });
(void)({ const Value t105147 = x_52810; invoke(t105147, NM(317), SITE(69597), nullptr, uint32_t(0)); });
(void)({ const Value t105148 = g_52823; set(x_52810, NM(27), t105148, SITE(69598)); t105148; });
(void)({ const Value t105149 = x_52810; invoke(t105149, NM(180), SITE(69599), nullptr, uint32_t(0)); });
(void)({ const Value t105150 = x_52810; ({ const Value t105151[] = {X_52816, y_52821, Value(R5_52822), Value(0.0), Value(G.TAU3_183)}; invoke(t105150, NM(196), SITE(69600), t105151, uint32_t(5)); }); });
(void)({ const Value t105152 = x_52810; invoke(t105152, NM(182), SITE(69601), nullptr, uint32_t(0)); });
(void)({ const Value t105153 = x_52810; invoke(t105153, NM(40), SITE(69602), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105154 = x_52810; invoke(t105154, NM(40), SITE(69603), nullptr, uint32_t(0)); });
return undefined;
}
// function 8155
Value w7574(const Call& c) { (void)c;   const Value l_52834 = c.fn->held_()[0]; Box* n3_52835 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_52834, ({ const double t105200 = num(n3_52835->v); n3_52835->v = Value((t105200 + 1.0)); t105200; }));
}
// live 8368
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53017 = c[0]; Value t_53018 = c[1]; Value dt_53019 = c[2]; Value t105591 = c[3]; if (t105591.undef()) t105591 = Value(object()); const Value t105592 = t105591; needObject(t105592); Value hour_53020 = get(t105592, NM(133), SITE(70003)); Value kc_53021 = get(t105592, NM(2729), SITE(70004)); Value k_53022 = get(t105592, NM(164), SITE(70005)); Value only2_53023 = get(t105592, NM(322), SITE(70006)); Value hid_53024 = get(t105592, NM(1831), SITE(70007)); 
Value p_53025 = get(self, NM(254), SITE(70008));
(void)({ const Value t105593 = x_53017; set(p_53025, NM(7), t105593, SITE(70009)); t105593; });
(void)({ const Value t105594 = k_53022; set(p_53025, NM(164), t105594, SITE(70010)); t105594; });
(void)({ const Value t105595 = kc_53021; set(p_53025, NM(2729), t105595, SITE(70011)); t105595; });
(void)({ const Value t105599 = ({ const Value t105598 = hour_53020; !t105598.none() ? t105598 : ({ const Value t105596 = Value(function(w7593, "", 1, {}, 2)); ({ const Value t105597[] = {construct(global(NM(550), SITE(70012)), nullptr, uint32_t(0))}; call(t105596, undefined, t105597, uint32_t(1)); }); }); }); set(self, NM(133), t105599, SITE(70013)); t105599; });
if ((equal(only2_53023, ({ 0.0; undefined; })) || !truthy(only2_53023))) {
(void)({ const Value t105600 = self; ({ const Value t105601[] = {t_53018, dt_53019}; invoke(t105600, NM(441), SITE(70014), t105601, uint32_t(2)); }); });
}
Value on13_53026 = ({ const Value t105602[] = {t_53018}; call(G.lit_234, undefined, t105602, uint32_t(1)); });
for (Walk t105603(get(self, NM(192), SITE(70015))); t105603.next();) { Value c2_53028 = t105603.now();
{
if (truthy(({ const bool t105609 = (({ bool t105604 = !!truthy(get(c2_53028, NM(754), SITE(70016))); !(t105604 == !!truthy(only2_53023)); }) || (!truthy(get(c2_53028, NM(1244), SITE(70017))) && !equal(get(c2_53028, NM(164), SITE(70018)), TX(6676)))); t105609 ? Value(t105609) : ({ Value t105606; t105606 = ({ const Value t105607 = hid_53024; if (t105607.none()) goto L105605; ({ const Value t105608[] = {c2_53028}; call(t105607, undefined, t105608, uint32_t(1)); }); }); L105605: t105606; }); }))) {
continue;
}
if (equal(get(c2_53028, NM(164), SITE(70019)), TX(6675))) {
{
if (truthy(get(c2_53028, NM(754), SITE(70020)))) {
{
(void)({ const Value t105610 = p_53025; ({ const Value t105611[] = {Value(({ Value t105612 = get(c2_53028, NM(7), SITE(70021)); (num(t105612) - (num(get(c2_53028, NM(4), SITE(70022))) / 2.0)); })), Value(({ Value t105613 = get(c2_53028, NM(271), SITE(70023)); (num(t105613) - (num(get(c2_53028, NM(203), SITE(70024))) / 2.0)); })), get(c2_53028, NM(4), SITE(70025)), get(c2_53028, NM(203), SITE(70026)), Value(0.5), (truthy(on13_53026) ? element(get(c2_53028, NM(1244), SITE(70027)), 1.0) : element(get(c2_53028, NM(1244), SITE(70028)), 0.0))}; invoke(t105610, NM(113), SITE(70029), t105611, uint32_t(6)); }); });
}
}
if (!truthy(on13_53026)) {
continue;
}
(void)({ const Value t105614 = x_53017; invoke(t105614, NM(35), SITE(70030), nullptr, uint32_t(0)); });
(void)({ const Value t105615 = x_53017; ({ const Value t105616[] = {get(c2_53028, NM(7), SITE(70031)), get(c2_53028, NM(271), SITE(70032))}; invoke(t105615, NM(201), SITE(70033), t105616, uint32_t(2)); }); });
(void)({ const Value t105617 = c2_53028; ({ const Value t105618[] = {p_53025, get(self, NM(188), SITE(70034)), t_53018, c2_53028, self}; invoke(t105617, NM(132), SITE(70035), t105618, uint32_t(5)); }); });
(void)({ const Value t105619 = x_53017; invoke(t105619, NM(40), SITE(70036), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_53028, NM(164), SITE(70037)), TX(6676))) {
{
if (truthy(on13_53026)) {
(void)({ const Value t105620 = self; ({ const Value t105621[] = {p_53025, c2_53028}; invoke(t105620, NM(2715), SITE(70038), t105621, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_53028, NM(164), SITE(70039)), TX(5375))) {
{
Value h4_53029 = get(self, NM(133), SITE(70040)); double a2_53030 = (({ double t105622 = (Jmod(num(h4_53029), 12.0) / 12.0); (t105622 * G.TAU3_183); }) - (M_PI / 2.0)); double b_53031 = (({ double t105623 = Jmod(num(h4_53029), 1.0); (t105623 * G.TAU3_183); }) - (M_PI / 2.0));
for (Walk t105624(listed({listed({Value(a2_53030), Value(0.5), Value(0.1)}), listed({Value(b_53031), Value(0.78), Value(0.07)})})); t105624.next();) { const Value t105625 = listOf(t105624.now()); Value q2_53032 = element(t105625, 0.0); Value l_53033 = element(t105625, 1.0); Value w_53034 = element(t105625, 2.0);
(void)({ const Value t105626 = p_53025; ({ const Value t105627[] = {element(get(c2_53028, NM(1244), SITE(70041)), 0.0), Value(({ double t105628 = (num(get(c2_53028, NM(158), SITE(70042))) * num(w_53034)); Jmax(t105628, (1.2 / num(kc_53021))); })), get(c2_53028, NM(7), SITE(70043)), get(c2_53028, NM(271), SITE(70044)), ({ Value t105629 = get(c2_53028, NM(7), SITE(70045)); add(t105629, Value(((std::cos(num(q2_53032)) * num(get(c2_53028, NM(158), SITE(70046)))) * num(l_53033)))); }), ({ Value t105630 = get(c2_53028, NM(271), SITE(70047)); add(t105630, Value(((std::sin(num(q2_53032)) * num(get(c2_53028, NM(158), SITE(70048)))) * num(l_53033)))); })}; invoke(t105626, NM(49), SITE(70049), t105627, uint32_t(6)); }); });
}
(void)({ const Value t105631 = p_53025; ({ const Value t105632[] = {get(c2_53028, NM(7), SITE(70050)), get(c2_53028, NM(271), SITE(70051)), Value((num(get(c2_53028, NM(158), SITE(70052))) * 0.1)), element(get(c2_53028, NM(1244), SITE(70053)), 1.0)}; invoke(t105631, NM(262), SITE(70054), t105632, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_53028, NM(2739), SITE(70055)))) {
(void)({ const Value t105633 = self; ({ const Value t105634[] = {p_53025, c2_53028}; invoke(t105633, NM(2739), SITE(70056), t105634, uint32_t(2)); }); });
}
if (truthy(({ const Value t105635 = get(c2_53028, NM(299), SITE(70057)); !truthy(t105635) ? t105635 : on13_53026; }))) {
(void)({ const Value t105636 = self; ({ const Value t105637[] = {p_53025, get(c2_53028, NM(299), SITE(70058))}; invoke(t105636, NM(2715), SITE(70059), t105637, uint32_t(2)); }); });
}
if (truthy(({ const Value t105638 = get(c2_53028, NM(1975), SITE(70060)); !truthy(t105638) ? t105638 : on13_53026; }))) {
{
(void)({ const Value t105639 = p_53025; ({ const Value t105640[] = {({ Value t105641 = get(c2_53028, NM(7), SITE(70061)); add(t105641, Value((num(get(c2_53028, NM(158), SITE(70062))) * 0.12))); }), ({ Value t105642 = get(c2_53028, NM(271), SITE(70063)); add(t105642, Value((num(get(c2_53028, NM(158), SITE(70064))) * 0.16))); }), Value((num(get(c2_53028, NM(158), SITE(70065))) * 0.44)), Value((num(get(c2_53028, NM(158), SITE(70066))) * 0.46)), Value(0.3), TX(6151)}; invoke(t105639, NM(113), SITE(70067), t105640, uint32_t(6)); }); });
(void)({ const Value t105643 = p_53025; ({ const Value t105644[] = {get(get(self, NM(188), SITE(70068)), NM(38), SITE(70069)), ({ Value t105645 = get(c2_53028, NM(7), SITE(70070)); add(t105645, Value((num(get(c2_53028, NM(158), SITE(70071))) * 0.34))); }), ({ Value t105646 = get(c2_53028, NM(271), SITE(70072)); add(t105646, Value((num(get(c2_53028, NM(158), SITE(70073))) * 0.39))); }), Value((num(get(c2_53028, NM(158), SITE(70074))) * 0.32)), (equal(get(self, NM(1099), SITE(70075)), Value(2.0)) ? TX(6711) : TX(398)), G.WIDE2_196}; invoke(t105643, NM(2619), SITE(70076), t105644, uint32_t(6)); }); });
}
}
if (truthy(get(c2_53028, NM(113), SITE(70077)))) {
{
(void)({ const Value t105647 = x_53017; invoke(t105647, NM(35), SITE(70078), nullptr, uint32_t(0)); });
(void)({ const Value t105648 = x_53017; invoke(t105648, NM(180), SITE(70079), nullptr, uint32_t(0)); });
(void)({ const Value t105649 = x_53017; ({ const Value t105650[] = {Value((({ Value t105651 = get(c2_53028, NM(7), SITE(70080)); (num(t105651) - (num(element(get(c2_53028, NM(113), SITE(70081)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t105652 = get(c2_53028, NM(271), SITE(70082)); (num(t105652) - (num(element(get(c2_53028, NM(113), SITE(70083)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_53028, NM(113), SITE(70084)), 0.0)) - 0.4)), Value((num(element(get(c2_53028, NM(113), SITE(70085)), 1.0)) - 0.4))}; invoke(t105649, NM(245), SITE(70086), t105650, uint32_t(4)); }); });
(void)({ const Value t105653 = x_53017; invoke(t105653, NM(317), SITE(70087), nullptr, uint32_t(0)); });
(void)({ const Value t105654 = self; ({ const Value t105655[] = {p_53025, c2_53028, element(get(c2_53028, NM(1244), SITE(70088)), 0.0), ({ const Value t105656 = self; ({ const Value t105657[] = {c2_53028, get(c2_53028, NM(2733), SITE(70089))}; invoke(t105656, NM(2595), SITE(70090), t105657, uint32_t(2)); }); })}; invoke(t105654, NM(1614), SITE(70091), t105655, uint32_t(4)); }); });
(void)({ const Value t105658 = x_53017; invoke(t105658, NM(40), SITE(70092), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t105659 = self; ({ const Value t105660[] = {p_53025, c2_53028, element(get(c2_53028, NM(1244), SITE(70093)), 0.0), ({ const Value t105661 = self; ({ const Value t105662[] = {c2_53028, get(c2_53028, NM(2733), SITE(70094))}; invoke(t105661, NM(2595), SITE(70095), t105662, uint32_t(2)); }); })}; invoke(t105659, NM(1614), SITE(70096), t105660, uint32_t(4)); }); });
if (!equal(get(c2_53028, NM(672), SITE(70097)), Value(0.0))) {
{
double q2_53035 = ({ Value t105664 = get(c2_53028, NM(158), SITE(70098)); (num(t105664) * num(({ const Value t105663 = get(c2_53028, NM(672), SITE(70099)); truthy(t105663) ? t105663 : Value((truthy(get(c2_53028, NM(2135), SITE(70100))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t105665 = p_53025; ({ const Value t105666[] = {({ Value t105667 = get(c2_53028, NM(7), SITE(70101)); add(t105667, element(get(c2_53028, NM(742), SITE(70102)), 0.0)); }), ({ Value t105668 = get(c2_53028, NM(271), SITE(70103)); add(t105668, element(get(c2_53028, NM(742), SITE(70104)), 1.0)); }), Value(q2_53035), element(get(c2_53028, NM(1244), SITE(70105)), 1.0)}; invoke(t105665, NM(262), SITE(70106), t105666, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// homeAt 9902
Value w7770(const Call& c) { (void)c;     Value K2_53802 = c[0]; Value X_53803 = c[1]; Value t107322 = c[2]; if (t107322.undef()) t107322 = X_53803; Value X2_53804 = t107322; 
return ({ const Value t107323 = get(K2_53802, NM(218), SITE(71478)); ({ const Value t107324[] = {Value(function(w7771, "", 1, {K2_53802, X_53803, X2_53804}, 2))}; invoke(t107323, NM(381), SITE(71479), t107324, uint32_t(1)); }); });
}
// flush 11571
Value w7833(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_494) {
{
(void)(G.held_494 = false);
(void)({ const Value t107648 = get(G.P2_478, NM(186), SITE(71687)); ({ const Value t107649[] = {G.c_480, G.px_497, G.py_498}; invoke(t107648, NM(237), SITE(71688), t107649, uint32_t(3)); }); });
(void)(G.ax_495 = G.px_497);
(void)(G.ay_496 = G.py_498);
}
}
return undefined;
}
// roundRect 11748
Value w7850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_54089 = restArgs(c, 0); 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107715 = get(G.P2_478, NM(1613), SITE(71734)); ({ const Value t107716[] = {self, l_54089}; invoke(t107715, NM(239), SITE(71735), t107716, uint32_t(2)); }); });
return undefined;
}
// near 12100
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54241 = c[0]; Value b_54242 = c[1]; 
return ({ const Value t107993 = ({ const Value t107991 = self; ({ const Value t107992[] = {a2_54241, b_54242}; invoke(t107991, NM(75), SITE(72005), t107992, uint32_t(2)); }); }); ({ const Value t107994[] = {Value(function(w7885, "", 1, {}, 2))}; invoke(t107993, NM(56), SITE(72006), t107994, uint32_t(1)); }); });
}
// mat5 13369
Value f7984(Value q2_54839, Value a2_54840, Value base11_54836, Value made5_54837, Value mixc17_54834, Value K2_54829, Value T6_54830, Value L5_54832, Value css12_54833, Value v_54835, Value c2_54831) { Globals& G = *now_; 
if (!truthy(get(q2_54839, NM(1066), SITE(72957)))) {
return ({ const Value t109540[] = {q2_54839, a2_54840}; call(base11_54836, undefined, t109540, uint32_t(2)); });
}
Value key7_54841 = ({ const Value t109541 = q2_54839; invoke(t109541, NM(17), SITE(72958), nullptr, uint32_t(0)); });
Box* g_54842 = box(({ const Value t109542 = made5_54837; ({ const Value t109543[] = {key7_54841}; invoke(t109542, NM(197), SITE(72959), t109543, uint32_t(1)); }); }));
if (!truthy(g_54842->v)) {
{
double k_54843 = ({ Value t109544 = element(q2_54839, 0.0); (num(t109544) / num(element(G.STONE_583, 0.0))); }); Value b_54844 = ({ const Value t109545[] = {({ const Value t109546 = K2_54829; ({ const Value t109547[] = {get(T6_54830, NM(139), SITE(72960)), ({ const Value t109548 = L5_54832; ({ const Value t109549[] = {q2_54839}; invoke(t109548, NM(297), SITE(72961), t109549, uint32_t(1)); }); })}; invoke(t109546, NM(313), SITE(72962), t109547, uint32_t(2)); }); }), get(L5_54832, NM(79), SITE(72963)), Value((0.5 * (1.0 - num(get(L5_54832, NM(293), SITE(72964))))))}; call(mixc17_54834, undefined, t109545, uint32_t(3)); });
(void)(g_54842->v = ({ const Value t109550 = c2_54831; ({ const Value t109551[] = {Value(0.0), get(T6_54830, NM(8), SITE(72965)), Value(0.0), Value(({ Value t109552 = get(T6_54830, NM(8), SITE(72966)); (num(t109552) - (160.0 * num(get(T6_54830, NM(265), SITE(72967))))); }))}; invoke(t109550, NM(295), SITE(72968), t109551, uint32_t(4)); }); }));
(void)f7985(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_54842, css12_54833, mixc17_54834, b_54844, k_54843, v_54835);
(void)f7985(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_54842, css12_54833, mixc17_54834, b_54844, k_54843, v_54835);
(void)f7985(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_54842, css12_54833, mixc17_54834, b_54844, k_54843, v_54835);
(void)f7985(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_54842, css12_54833, mixc17_54834, b_54844, k_54843, v_54835);
(void)f7985(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_54842, css12_54833, mixc17_54834, b_54844, k_54843, v_54835);
(void)f7985(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_54842, css12_54833, mixc17_54834, b_54844, k_54843, v_54835);
(void)({ const Value t109553 = made5_54837; ({ const Value t109554[] = {key7_54841, g_54842->v}; invoke(t109553, NM(200), SITE(72969), t109554, uint32_t(2)); }); });
}
}
return g_54842->v;
}
Value w7984(const Call& c) { (void)c; const Value base11_54836 = c.fn->held_()[0]; const Value made5_54837 = c.fn->held_()[1]; const Value mixc17_54834 = c.fn->held_()[2]; const Value K2_54829 = c.fn->held_()[3]; const Value T6_54830 = c.fn->held_()[4]; const Value L5_54832 = c.fn->held_()[5]; const Value css12_54833 = c.fn->held_()[6]; const Value v_54835 = c.fn->held_()[7]; const Value c2_54831 = c.fn->held_()[8]; return Value(f7984(c[0], c[1], base11_54836, made5_54837, mixc17_54834, K2_54829, T6_54830, L5_54832, css12_54833, v_54835, c2_54831)); }
// function 14335
Value w8115(const Call& c) { (void)c;   const Value x_55418 = c.fn->held_()[0];  Value y_55421 = c[0]; 
return listed({listed({x_55418, y_55421}), listed({add(x_55418, Value(3.6)), y_55421})});
}
// gondola 15064
Value w8185(const Call& c) { (void)c;     Value K2_55786 = c[0]; Value i_55787 = c[1]; Value T6_55788 = c[2]; 
(void)f261(K2_55786, i_55787, T6_55788, 0.0);
return undefined;
}
// winding 16576
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56410 = c[0]; Value i_56411 = c[1]; Value T6_56412 = c[2]; 
Value P15_56413 = f139(K2_56410, T6_56412, made(SHAPE(1420), {Value((less(({ const Value t113982 = T6_56412; ({ const Value t113983[] = {Value(1.0)}; invoke(t113982, NM(158), SITE(76055), t113983, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_56414 = (48.0 + (12.0 * num(({ const Value t113984 = T6_56412; ({ const Value t113985[] = {Value(2.0)}; invoke(t113984, NM(158), SITE(76056), t113985, uint32_t(1)); }); })))); Value red_56415 = (less(({ const Value t113986 = T6_56412; ({ const Value t113987[] = {Value(3.0)}; invoke(t113986, NM(158), SITE(76057), t113987, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_56416 = Jmax(1.1, (1.3 * num(get(T6_56412, NM(265), SITE(76058))))); double t_56417 = (num(get(K2_56410, NM(154), SITE(76059))) * 0.5); bool turn7_56418 = less(get(get(K2_56410, NM(192), SITE(76060)), NM(378), SITE(76061)), Value((-3.0)), 1);
(void)({ const Value t113988 = P15_56413; ({ const Value t113989[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_468}; invoke(t113988, NM(113), SITE(76062), t113989, uint32_t(5)); }); });
(void)({ const Value t113990 = P15_56413; ({ const Value t113991[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t113990, NM(113), SITE(76063), t113991, uint32_t(5)); }); });
(void)({ const Value t113992 = P15_56413; ({ const Value t113993[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_56411, NM(137), SITE(76064))}; invoke(t113992, NM(284), SITE(76065), t113993, uint32_t(9)); }); });
(void)({ const Value t113994 = P15_56413; ({ const Value t113995[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_56411, NM(137), SITE(76066)), Value(3.0))}; invoke(t113994, NM(284), SITE(76067), t113995, uint32_t(9)); }); });
(void)({ const Value t113996 = P15_56413; ({ const Value t113997[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_468}; invoke(t113996, NM(113), SITE(76068), t113997, uint32_t(5)); }); });
(void)({ const Value t113998 = P15_56413; ({ const Value t113999[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_56411, NM(137), SITE(76069)), Value(5.0))}; invoke(t113998, NM(284), SITE(76070), t113999, uint32_t(9)); }); });
for (Walk t114000(listed({Value((-1.0)), Value(1.0)})); t114000.next();) { Value d_56419 = t114000.now();
{
(void)({ const Value t114001 = P15_56413; ({ const Value t114002[] = {listed({listed({listed({Value((num(d_56419) * 23.0)), Value(0.0)}), listed({Value((num(d_56419) * 3.4)), Value(h4_56414)})}), listed({listed({Value((num(d_56419) * 15.0)), Value(0.0)}), listed({Value((num(d_56419) * 3.0)), Value((h4_56414 - 5.0))})})}), red_56415, Value((w_56416 * 1.25))}; invoke(t114001, NM(276), SITE(76071), t114002, uint32_t(3)); }); });
(void)({ const Value t114003 = P15_56413; ({ const Value t114004[] = {listed({listed({Value((num(d_56419) * 23.0)), Value(0.0)}), listed({Value((num(d_56419) * 3.4)), Value(h4_56414)})}), listed({listed({Value((num(d_56419) * 15.0)), Value(0.0)}), listed({Value((num(d_56419) * 3.0)), Value((h4_56414 - 5.0))})}), Value(7.0), red_56415, Value((w_56416 * 0.5))}; invoke(t114003, NM(286), SITE(76072), t114004, uint32_t(5)); }); });
}
}
(void)({ const Value t114005 = P15_56413; ({ const Value t114006[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_56414)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_56414)})}), Value(9.0), red_56415, Value((w_56416 * 0.6))}; invoke(t114005, NM(286), SITE(76073), t114006, uint32_t(5)); }); });
(void)({ const Value t114007 = P15_56413; ({ const Value t114008[] = {listed({listed({listed({Value((-8.0)), Value((h4_56414 - 6.0))}), listed({Value(8.0), Value((h4_56414 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_56414 - 13.0))}), listed({Value(7.0), Value((h4_56414 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_56414)}), listed({Value(7.0), Value(h4_56414)})})}), red_56415, Value(w_56416)}; invoke(t114007, NM(276), SITE(76074), t114008, uint32_t(3)); }); });
for (Walk t114009(listed({listed({Value((-3.7)), Value((h4_56414 - 2.0))}), listed({Value(3.7), Value((h4_56414 - 2.0))}), listed({Value((-3.7)), Value((h4_56414 - 9.4))}), listed({Value(3.7), Value((h4_56414 - 9.4))})})); t114009.next();) { const Value t114010 = listOf(t114009.now()); Value a2_56420 = element(t114010, 0.0); Value b_56421 = element(t114010, 1.0);
{
(void)({ const Value t114011 = P15_56413; ({ const Value t114012[] = {a2_56420, b_56421, Value(3.4), null}; invoke(t114011, NM(262), SITE(76075), t114012, uint32_t(4)); }); });
Value l_56422 = Value(array());
{ double e_56423 = 0.0;
for (; (e_56423 < 4.0); (e_56423 = (e_56423 + 1.0))) {
{
double q2_56424 = ((({ double t114014 = e_56423; (t114014 * G.TAU7_464); }) / 8.0) + (turn7_56418 ? (t_56417 * Jsign(num(a2_56420))) : 0.0));
(void)({ const Value t114015 = l_56422; ({ const Value t114016[] = {listed({listed({Value((num(a2_56420) - (std::cos(q2_56424) * 3.4))), Value((num(b_56421) - (std::sin(q2_56424) * 3.4)))}), listed({add(a2_56420, Value((std::cos(q2_56424) * 3.4))), add(b_56421, Value((std::sin(q2_56424) * 3.4)))})})}; invoke(t114015, NM(2), SITE(76076), t114016, uint32_t(1)); }); });
}
} }
(void)({ const Value t114017 = P15_56413; ({ const Value t114018[] = {l_56422, get(P15_56413, NM(269), SITE(76077)), Value(0.6)}; invoke(t114017, NM(276), SITE(76078), t114018, uint32_t(3)); }); });
}
}
(void)({ const Value t114019 = P15_56413; ({ const Value t114020[] = {listed({listed({listed({Value((-7.0)), Value((h4_56414 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_56414 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_56413, NM(269), SITE(76079)), Value(0.7)}; invoke(t114019, NM(276), SITE(76080), t114020, uint32_t(3)); }); });
(void)({ const Value t114021 = P15_56413; ({ const Value t114022[] = {Value(0.0), Value((h4_56414 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t114021, NM(287), SITE(76081), t114022, uint32_t(6)); }); });
(void)({ const Value t114023 = P15_56413; ({ const Value t114024[] = {Value(0.0), Value((h4_56414 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t114023, NM(289), SITE(76082), t114024, uint32_t(5)); }); });
return undefined;
}
// marshchurch 16952
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56628 = c[0]; Value i_56629 = c[1]; Value T6_56630 = c[2]; 
Value P15_56631 = f139(K2_56628, T6_56630, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t114618 = T6_56630; ({ const Value t114619[] = {Value(1.0)}; invoke(t114618, NM(158), SITE(76437), t114619, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_56632 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t114620 = P15_56631; ({ const Value t114621[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_470, Value(0.0)}; invoke(t114620, NM(96), SITE(76438), t114621, uint32_t(8)); }); });
(void)({ const Value t114622 = P15_56631; ({ const Value t114623[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_56629, NM(137), SITE(76439)), made(SHAPE(1425), {Value(1.0), white2_56632})}; invoke(t114622, NM(284), SITE(76440), t114623, uint32_t(10)); }); });
(void)({ const Value t114624 = P15_56631; ({ const Value t114625[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t114624, NM(113), SITE(76441), t114625, uint32_t(5)); }); });
Value l_56633 = Value(array());
{ double e_56634 = 1.0;
for (; (e_56634 < 8.0); (e_56634 = (e_56634 + 1.0))) {
(void)({ const Value t114627 = l_56633; ({ const Value t114628[] = {listed({listed({Value(((-13.0) + e_56634)), Value(0.0)}), listed({Value(((-13.0) + e_56634)), Value(11.0)})})}; invoke(t114627, NM(2), SITE(76442), t114628, uint32_t(1)); }); });
} }
(void)({ const Value t114629 = P15_56631; ({ const Value t114630[] = {l_56633, get(P15_56631, NM(269), SITE(76443)), Value(0.5)}; invoke(t114629, NM(276), SITE(76444), t114630, uint32_t(3)); }); });
(void)({ const Value t114631 = P15_56631; ({ const Value t114632[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t114633 = P15_56631; ({ const Value t114634[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t114633, NM(279), SITE(76445), t114634, uint32_t(1)); }); })}; invoke(t114631, NM(275), SITE(76446), t114632, uint32_t(2)); }); });
(void)({ const Value t114635 = P15_56631; ({ const Value t114636[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_56631, NM(269), SITE(76447)), Value(0.9)}; invoke(t114635, NM(276), SITE(76448), t114636, uint32_t(3)); }); });
(void)({ const Value t114637 = P15_56631; ({ const Value t114638[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_56632, Value(false)}; invoke(t114637, NM(262), SITE(76449), t114638, uint32_t(5)); }); });
(void)({ const Value t114639 = P15_56631; ({ const Value t114640[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t114639, NM(282), SITE(76450), t114640, uint32_t(3)); }); });
(void)({ const Value t114641 = P15_56631; ({ const Value t114642[] = {Value(30.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t114641, NM(291), SITE(76451), t114642, uint32_t(5)); }); });
(void)({ const Value t114643 = P15_56631; ({ const Value t114644[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t114643, NM(291), SITE(76452), t114644, uint32_t(5)); }); });
return undefined;
}
// solarfield 17207
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56767 = c[0]; Value i_56768 = c[1]; Value T6_56769 = c[2]; 
double n3_56770 = 5.0;
{ double e_56772 = (n3_56770 - 1.0);
for (; (e_56772 >= 0.0); (e_56772 = (e_56772 - 1.0))) {
{
Value z_56773 = ({ Value t115091 = get(i_56768, NM(139), SITE(76707)); add(t115091, Value((e_56772 * 9.0))); }); double m3_56774 = ({ Value t115092 = get(K2_56767, NM(202), SITE(76708)); (num(t115092) / num(add(z_56773, get(K2_56767, NM(314), SITE(76709))))); }); Value y_56775 = ({ const Value t115093 = K2_56767; ({ const Value t115094[] = {({ const Value t115095 = get(K2_56767, NM(79), SITE(76710)); ({ const Value t115096[] = {get(i_56768, NM(78), SITE(76711)), z_56773}; invoke(t115095, NM(54), SITE(76712), t115096, uint32_t(2)); }); }), z_56773}; invoke(t115093, NM(324), SITE(76713), t115094, uint32_t(2)); }); }); Value P16_56776 = f139(K2_56767, ({ Obj* t115097 = object(4); copyInto(t115097, T6_56769); t115097->put(NM(265), Value(m3_56774)); t115097->put(NM(114), ({ const Value t115098 = K2_56767; ({ const Value t115099[] = {get(i_56768, NM(78), SITE(76714)), z_56773}; invoke(t115098, NM(323), SITE(76715), t115099, uint32_t(2)); }); })); t115097->put(NM(8), y_56775); Value{t115097}; }), undefined); double W9_56777 = (66.0 + (12.0 * num(({ const Value t115100 = T6_56769; ({ const Value t115101[] = {Value(1.0)}; invoke(t115100, NM(158), SITE(76716), t115101, uint32_t(1)); }); }))));
(void)({ const Value t115102 = P16_56776; ({ const Value t115103[] = {({ const Value t115104 = global(NM(175), SITE(76717)); ({ const Value t115105[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8307, "", 2, {Value(W9_56777)}, 2))}; invoke(t115104, NM(131), SITE(76718), t115105, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t115102, NM(276), SITE(76719), t115103, uint32_t(3)); }); });
Value g_56778 = ({ const Value t115106 = K2_56767; ({ const Value t115107[] = {({ const Value t115108 = K2_56767; ({ const Value t115109[] = {({ const Value t115110 = K2_56767; ({ const Value t115111[] = {({ const Value t115112 = get(K2_56767, NM(192), SITE(76720)); ({ const Value t115113[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t115112, NM(297), SITE(76721), t115113, uint32_t(1)); }); }), get(get(K2_56767, NM(192), SITE(76722)), NM(303), SITE(76723)), Value((0.22 + (0.3 * num(get(get(K2_56767, NM(192), SITE(76724)), NM(311), SITE(76725))))))}; invoke(t115110, NM(264), SITE(76726), t115111, uint32_t(3)); }); }), get(get(K2_56767, NM(192), SITE(76727)), NM(79), SITE(76728)), Value((0.4 * num(get(get(K2_56767, NM(192), SITE(76729)), NM(224), SITE(76730)))))}; invoke(t115108, NM(264), SITE(76731), t115109, uint32_t(3)); }); })}; invoke(t115106, NM(263), SITE(76732), t115107, uint32_t(1)); }); });
(void)({ const Value t115114 = P16_56776; ({ const Value t115115[] = {listed({listed({Value((-W9_56777)), Value(0.7)}), listed({Value(((-W9_56777) + 0.8)), Value(2.7)}), listed({Value((W9_56777 + 0.8)), Value(2.7)}), listed({Value(W9_56777), Value(0.7)})}), (less(get(K2_56767, NM(358), SITE(76733)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_56778)}; invoke(t115114, NM(275), SITE(76734), t115115, uint32_t(2)); }); });
if ((m3_56774 > 1.2)) {
(void)({ const Value t115116 = P16_56776; ({ const Value t115117[] = {({ Arr* t115118 = array(2); spread(t115118, ({ const Value t115119 = global(NM(175), SITE(76735)); ({ const Value t115120[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8308, "", 2, {Value(W9_56777)}, 2))}; invoke(t115119, NM(131), SITE(76736), t115120, uint32_t(2)); }); })); t115118->push(listed({listed({Value(((-W9_56777) + 0.4)), Value(1.7)}), listed({Value((W9_56777 + 0.4)), Value(1.7)})})); Value{t115118}; }), ({ const Value t115121 = K2_56767; ({ const Value t115122[] = {G.WHITE2_465, Value(0.28)}; invoke(t115121, NM(263), SITE(76737), t115122, uint32_t(2)); }); }), Value(0.6)}; invoke(t115116, NM(276), SITE(76738), t115117, uint32_t(3)); }); });
}
}
} }
Value P15_56771 = f139(K2_56767, T6_56769, undefined);
(void)({ const Value t115123 = P15_56771; ({ const Value t115124[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t115123, NM(113), SITE(76739), t115124, uint32_t(5)); }); });
return undefined;
}
// pit 17792
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57110 = c[0]; Value X_57111 = c[1]; 
return ({ const Value t116246[] = {({ const Value t116247[] = {sd_57110, Value(1680.0), Value((num(X_57111) / 2900.0))}; call(G.noise_265, undefined, t116247, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_263, undefined, t116246, uint32_t(3)); });
}
// has 18157
Value w8395(const Call& c) { (void)c;     Value R5_57410 = c[0]; 
return get(R5_57410, NM(2838), SITE(77792));
}
// function 18312
Value w8408(const Call& c) { (void)c;   const Value own9_57477 = c.fn->held_()[0];  Value q2_57480 = c[0]; 
return Value(!truthy(({ const Value t116949 = own9_57477; ({ const Value t116950[] = {q2_57480}; invoke(t116949, NM(306), SITE(77821), t116950, uint32_t(1)); }); })));
}
// function 19754
Value w8516(const Call& c) { (void)c;     Value e_57986 = c[0]; 
return listed({listed({Value(((-num(e_57986)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_57986) * 0.8))), Value(0.05)})});
}
// function 19968
Value w8536(const Call& c) { (void)c;   const Value h4_58098 = c.fn->held_()[0];  Value s2_58099 = c[0]; 
Value l_58100 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_58101 = (0.13 + (0.07 * num(({ const Value t118553[] = {s2_58099, Value(1.0)}; call(h4_58098, undefined, t118553, uint32_t(2)); }))));
{ double i_58102 = 1.0;
for (; (i_58102 < 7.0); (i_58102 = (i_58102 + 1.0))) {
(void)({ const Value t118555 = l_58100; ({ const Value t118556[] = {listed({Value(({ double t118558 = ((-w_58101) * std::sin((M_PI * (0.16 + ((0.84 * i_58102) / 7.0))))); (t118558 * (0.8 + (0.4 * num(({ const Value t118557[] = {s2_58099, Value(i_58102)}; call(h4_58098, undefined, t118557, uint32_t(2)); }))))); })), Value((i_58102 / 7.0))})}; invoke(t118555, NM(2), SITE(78850), t118556, uint32_t(1)); }); });
} }
(void)({ const Value t118559 = l_58100; ({ const Value t118560[] = {listed({Value(0.02), Value(1.0)})}; invoke(t118559, NM(2), SITE(78851), t118560, uint32_t(1)); }); });
{ double i_58103 = 6.0;
for (; (i_58103 > 0.0); (i_58103 = (i_58103 - 1.0))) {
(void)({ const Value t118562 = l_58100; ({ const Value t118563[] = {listed({Value(({ double t118565 = (w_58101 * std::sin((M_PI * (0.16 + ((0.84 * i_58103) / 7.0))))); (t118565 * (0.8 + (0.4 * num(({ const Value t118564[] = {s2_58099, Value(i_58103), Value(2.0)}; call(h4_58098, undefined, t118564, uint32_t(3)); }))))); })), Value((i_58103 / 7.0))})}; invoke(t118562, NM(2), SITE(78852), t118563, uint32_t(1)); }); });
} }
(void)({ const Value t118566 = l_58100; ({ const Value t118567[] = {listed({Value(0.06), Value(0.0)})}; invoke(t118566, NM(2), SITE(78853), t118567, uint32_t(1)); }); });
return l_58100;
}
// function 20415
Value w8557(const Call& c) { (void)c;   const Value r_58148 = c.fn->held_()[0]; const Value a2_58144 = c.fn->held_()[1]; const Value b_58145 = c.fn->held_()[2]; const Value c2_58146 = c.fn->held_()[3]; Box* n3_58147 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_58151 = c[0]; 
return element(l_58151, std::floor(({ Value t118609 = f8555(a2_58144, b_58145, c2_58146, n3_58147); (num(t118609) * num(lengthOf(l_58151, SITE(78871)))); })));
}
// draw 23040
Value w8645(const Call& c) { (void)c;     Value x_58499 = c[0]; Value w_58500 = c[1]; Value h4_58501 = c[2]; 
Value g_58502 = ({ const Value t119137 = x_58499; ({ const Value t119138[] = {Value(0.0), Value(0.0), w_58500, Value((num(h4_58501) * 0.8))}; invoke(t119137, NM(295), SITE(79082), t119138, uint32_t(4)); }); });
(void)({ const Value t119139 = listed({listed({TX(6989), Value(0.0)}), listed({TX(6990), Value(0.28)}), listed({TX(6991), Value(0.5)}), listed({TX(6992), Value(0.68)}), listed({TX(6993), Value(0.86)}), listed({TX(6994), Value(1.0)})}); ({ const Value t119140[] = {Value(function(w8646, "", 1, {g_58502}, 2))}; invoke(t119139, NM(21), SITE(79083), t119140, uint32_t(1)); }); });
(void)({ const Value t119141 = g_58502; set(x_58499, NM(27), t119141, SITE(79084)); t119141; });
(void)({ const Value t119142 = x_58499; ({ const Value t119143[] = {Value(0.0), Value(0.0), w_58500, h4_58501}; invoke(t119142, NM(46), SITE(79085), t119143, uint32_t(4)); }); });
return undefined;
}
// st 23262
Value w8680(const Call& c) { (void)c;     Value p_58650 = c[0]; Value r_58651 = c[1]; Value t119386 = c[2]; if (t119386.undef()) t119386 = r_58651; Value w_58652 = t119386; 
return listed({element(p_58650, 0.0), element(p_58650, 1.0), element(p_58650, 2.0), r_58651, w_58652});
}
// function 23543
Value w8712(const Call& c) { (void)c;   const Value g_58727 = c.fn->held_()[0];  Value v_58729 = c[0]; 
return listed({element(v_58729, 0.0), element(v_58729, 1.0), Value(0.0), add(element(v_58729, 3.0), g_58727), Value(0.0)});
}
// moveTo 26592
Value w8757(const Call& c) { (void)c;   Box* ox_58867 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58868 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58863 = c.fn->held_()[2]; const Value B13_58865 = c.fn->held_()[3]; const Value P15_58866 = c.fn->held_()[4];  Value x_58884 = c[0]; Value y_58885 = c[1]; 
(void)({ Value t119877 = add(x_58884, ox_58867->v); f8756(t119877, add(y_58885, oy_58868->v), B13_58865, P15_58866); });
(void)({ const Value t119878 = p_58863; ({ const Value t119879[] = {add(x_58884, ox_58867->v), add(y_58885, oy_58868->v)}; invoke(t119878, NM(187), SITE(79480), t119879, uint32_t(2)); }); });
return undefined;
}
// pickWay 29219
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value w_59180 = c[0]; Value r_59181 = c[1]; 
{ double i_59182 = 0.0;
for (; (i_59182 < 4.0); (i_59182 = (i_59182 + 1.0))) {
if (less((r_59181 = Value(({ Value t120502 = r_59181; (num(t120502) - num(element(w_59180, i_59182))); }))), Value(0.0), 0)) {
return Value(i_59182);
}
} }
return Value(G.SHORT4_1135);
}
// function 30071
Value w8947(const Call& c) { (void)c;   const Value T6_59440 = c.fn->held_()[0];  Value o_59445 = c[0]; 
return ({ const Value t121303 = get(T6_59440, NM(204), SITE(80690)); ({ const Value t121304[] = {o_59445}; invoke(t121303, NM(306), SITE(80691), t121304, uint32_t(1)); }); });
}
// halts 30608
Value w9008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59732 = c[0]; Value back6_59733 = c[1]; Value R5_59734 = c[2]; Value time_59735 = c[3]; 
Value T6_59736 = get(self, NM(571), SITE(81469)); Value w_59737 = get(T6_59736, NM(4), SITE(81470)); Value l_59738 = ({ const Value t122022 = ({ const Value t122020 = w_59737; ({ const Value t122021[] = {Value((num(s2_59732) - num(back6_59733))), add(s2_59732, R5_59734), TX(234)}; invoke(t122020, NM(75), SITE(81471), t122021, uint32_t(3)); }); }); set(self, NM(204), t122022, SITE(81472)); t122022; }); Value out10_59739 = Value(array());
for (Walk t122023(l_59738); t122023.next();) { Value i_59740 = t122023.now();
{
const Value t122024 = listOf(f23(i_59740, time_59735, get(w_59737, NM(79), SITE(81473)))); Value c2_59741 = element(t122024, 0.0); Value left_59742 = element(t122024, 1.0);
Value F7_59743 = ({ const Value t122025 = get(self, NM(508), SITE(81474)); ({ const Value t122026[] = {get(i_59740, NM(78), SITE(81475))}; invoke(t122025, NM(197), SITE(81476), t122026, uint32_t(1)); }); });
if (!truthy(F7_59743)) {
{
if (less(get(get(self, NM(508), SITE(81477)), NM(198), SITE(81478)), Value(30.0), 1)) {
(void)({ const Value t122027 = get(self, NM(508), SITE(81479)); invoke(t122027, NM(199), SITE(81480), nullptr, uint32_t(0)); });
}
(void)({ const Value t122028 = get(self, NM(508), SITE(81481)); ({ const Value t122029[] = {get(i_59740, NM(78), SITE(81482)), (F7_59743 = construct(global(NM(492), SITE(81483)), nullptr, uint32_t(0)))}; invoke(t122028, NM(200), SITE(81484), t122029, uint32_t(2)); }); });
}
}
if (equal(c2_59741, TX(44))) {
{
(void)({ const Value t122030 = F7_59743; invoke(t122030, NM(199), SITE(81485), nullptr, uint32_t(0)); });
(void)({ const bool t122031 = false; set(F7_59743, NM(24), Value(t122031), SITE(81486)); t122031; });
continue;
}
}
if (!truthy(get(F7_59743, NM(24), SITE(81487)))) {
{
(void)({ const bool t122032 = true; set(F7_59743, NM(24), Value(t122032), SITE(81488)); t122032; });
for (Walk t122033(get(T6_59736, NM(204), SITE(81489))); t122033.next();) { Value o_59744 = t122033.now();
{
double x_59745 = ({ double t122036 = (({ double t122035 = ({ Value t122034 = get(i_59740, NM(78), SITE(81490)); (num(t122034) - num(get(o_59744, NM(78), SITE(81491)))); }); (t122035 * num(get(o_59744, NM(145), SITE(81492)))); }) - 7.5); (t122036 - (num(get(o_59744, NM(59), SITE(81493))) / 2.0)); });
if (((x_59745 > (-2.0)) && (((({ Value t122037 = get(o_59744, NM(188), SITE(81494)); (num(t122037) * num(get(o_59744, NM(188), SITE(81495)))); }) / 2.0) / Jmax(0.1, (x_59745 - 1.0))) > 2.6))) {
(void)({ const Value t122038 = F7_59743; ({ const Value t122039[] = {o_59744}; invoke(t122038, NM(241), SITE(81496), t122039, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t122040 = out10_59739; ({ const Value t122041[] = {made(SHAPE(1525), {get(i_59740, NM(78), SITE(81497)), Value(1.0), Value(true), Value(true), F7_59743, Value(true), left_59742})}; invoke(t122040, NM(2), SITE(81498), t122041, uint32_t(1)); }); });
}
}
return out10_59739;
}
// m3 31236
Value w9067(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_60071 = c.fn->held_()[0]; const Value o_60061 = c.fn->held_()[1]; const Value h4_60073 = c.fn->held_()[2];  Value k_60080 = c[0]; 
return made(SHAPE(1536), {Value(({ double t122769 = (num(get(r_60071, NM(139), SITE(82194))) - num(k_60080)); Jmin(t122769, (num(({ const Value t122767 = self; ({ const Value t122768[] = {o_60061}; invoke(t122767, NM(139), SITE(82195), t122768, uint32_t(1)); }); })) - num(h4_60073))); })), Value(({ Value t122772 = add(get(r_60071, NM(139), SITE(82196)), k_60080); Jmax(num(t122772), num(add(({ const Value t122770 = self; ({ const Value t122771[] = {o_60061}; invoke(t122770, NM(139), SITE(82197), t122771, uint32_t(1)); }); }), h4_60073))); }))});
}
// hits 31957
Value w9125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60442 = c[0]; Value me_60443 = c[1]; Value t123753 = c[2]; if (t123753.undef()) t123753 = ({ const Value t123754 = get(get(self, NM(571), SITE(83189)), NM(4), SITE(83190)); ({ const Value t123755[] = {get(o_60442, NM(78), SITE(83191)), get(o_60442, NM(54), SITE(83192)), get(o_60442, NM(145), SITE(83193))}; invoke(t123754, NM(139), SITE(83194), t123755, uint32_t(3)); }); }); Value z_60444 = t123753; Value t123756 = c[3]; if (t123756.undef()) t123756 = Value(0.1); Value air_60445 = t123756; 
Value h4_60446 = add(({ const Value t123757[] = {o_60442}; call(G.halfOf_1216, undefined, t123757, uint32_t(1)); }), air_60445);
return Value((({ Value t123758 = add(z_60444, h4_60446); less(t123758, get(me_60443, NM(126), SITE(83195)), 1); }) && ({ double t123759 = (num(z_60444) - num(h4_60446)); less(Value(t123759), get(me_60443, NM(127), SITE(83196)), 0); })));
}
// want 33437
Value w9245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61078 = c[0]; Value v_61079 = c[1]; Value st6_61080 = c[2]; Value N9_61081 = c[3]; 
bool moto2_61082 = less(N9_61081, Value(1.0), 1);
if (less(get(self, NM(1116), SITE(85531)), Value((-0.2)), 1)) {
(void)({ const double t125831 = 0.0; set(self, NM(3015), Value(t125831), SITE(85532)); t125831; });
}
(void)({ const double t125832 = 99.0; set(self, NM(1278), Value(t125832), SITE(85533)); t125832; });
(void)({ const Value t125833 = null; set(self, NM(2015), t125833, SITE(85534)); t125833; });
(void)({ const bool t125834 = false; set(self, NM(1117), Value(t125834), SITE(85535)); t125834; });
if (truthy(get(st6_61080, NM(742), SITE(85536)))) {
{
(void)({ const double t125835 = 0.0; set(self, NM(1432), Value(t125835), SITE(85537)); t125835; });
(void)({ const bool t125836 = false; set(self, NM(12), Value(t125836), SITE(85538)); t125836; });
(void)({ const double t125837 = 0.0; set(self, NM(1089), Value(t125837), SITE(85539)); t125837; });
(void)({ const Value t125838 = null; set(self, NM(1621), t125838, SITE(85540)); t125838; });
(void)({ const Value t125839 = null; set(get(self, NM(1508), SITE(85541)), NM(164), t125839, SITE(85542)); t125839; });
(void)({ const double t125840 = 0.0; set(get(self, NM(1508), SITE(85543)), NM(204), Value(t125840), SITE(85544)); t125840; });
return Value(0.0);
}
}
if (truthy(({ const Value t125844 = ({ const Value t125841 = get(get(self, NM(1508), SITE(85545)), NM(132), SITE(85546)); !truthy(t125841) ? t125841 : get(get(self, NM(1508), SITE(85547)), NM(2943), SITE(85548)); }); !truthy(t125844) ? t125844 : Value(!truthy(({ const Value t125842 = get(self, NM(803), SITE(85549)); ({ const Value t125843[] = {s2_61078}; invoke(t125842, NM(2026), SITE(85550), t125843, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t125845 = false; set(self, NM(115), Value(t125845), SITE(85551)); t125845; });
return ({ const Value t125846 = get(self, NM(1508), SITE(85552)); ({ const Value t125847[] = {({ const Value t125848 = get(self, NM(2935), SITE(85553)); truthy(t125848) ? t125848 : Value(0.0); }), s2_61078, v_61079, N9_61081}; invoke(t125846, NM(2491), SITE(85554), t125847, uint32_t(4)); }); });
}
}
(void)({ const Value t125851 = ({ const Value t125849 = self; ({ const Value t125850[] = {v_61079}; invoke(t125849, NM(3016), SITE(85555), t125850, uint32_t(1)); }); }); set(self, NM(115), t125851, SITE(85556)); t125851; });
if ((less(v_61079, Value((-0.3)), 0) && !truthy(get(self, NM(115), SITE(85557))))) {
return ({ const Value t125852 = get(self, NM(1508), SITE(85558)); ({ const Value t125853[] = {({ const Value t125854 = get(self, NM(2935), SITE(85559)); truthy(t125854) ? t125854 : Value(0.0); }), s2_61078, v_61079, N9_61081}; invoke(t125852, NM(2491), SITE(85560), t125853, uint32_t(4)); }); });
}
if (truthy(({ const Value t125857 = get(self, NM(115), SITE(85561)); !truthy(t125857) ? t125857 : Value(!truthy(({ const Value t125855 = get(self, NM(803), SITE(85562)); ({ const Value t125856[] = {s2_61078}; invoke(t125855, NM(2026), SITE(85563), t125856, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(590), SITE(85564)), Value(0.3), 1)) {
{
for (Walk t125858(get(self, NM(204), SITE(85565))); t125858.next();) { Value o_61091 = t125858.now();
if ((((less(get(o_61091, NM(145), SITE(85566)), Value(0.0), 1) && !truthy(get(o_61091, NM(562), SITE(85567)))) && less(get(o_61091, NM(54), SITE(85568)), Value(0.6), 0)) && ({ double t125861 = std::fabs((num(get(o_61091, NM(78), SITE(85569))) - num(s2_61078))); (t125861 < ({ double t125860 = ((num(({ Value t125859 = get(o_61091, NM(59), SITE(85570)); add(t125859, get(self, NM(59), SITE(85571))); })) / 2.0) + 2.0); (t125860 + (num(get(o_61091, NM(188), SITE(85572))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_61090 = ({ const Value t125862 = self; ({ const Value t125863[] = {s2_61078, v_61079, ({ const Value t125866 = ({ const Value t125864 = self; ({ const Value t125865[] = {s2_61078, v_61079}; invoke(t125864, NM(392), SITE(85573), t125865, uint32_t(2)); }); }); set(self, NM(3012), t125866, SITE(85574)); t125866; })}; invoke(t125862, NM(2951), SITE(85575), t125863, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1508), SITE(85576)), NM(132), SITE(85577)))) {
(void)({ const Value t125867 = get(self, NM(1508), SITE(85578)); ({ const Value t125868[] = {({ const Value t125869 = get(self, NM(2935), SITE(85579)); truthy(t125869) ? t125869 : Value(0.0); }), s2_61078, v_61079, N9_61081, g_61090}; invoke(t125867, NM(2493), SITE(85580), t125868, uint32_t(5)); }); });
}
return g_61090;
}
}
if ((less(get(self, NM(590), SITE(85581)), Value((-0.35)), 0) && !truthy(({ const Value t125870 = get(self, NM(803), SITE(85582)); ({ const Value t125871[] = {s2_61078}; invoke(t125870, NM(2026), SITE(85583), t125871, uint32_t(1)); }); })))) {
{
for (Walk t125872(get(self, NM(204), SITE(85584))); t125872.next();) { Value o_61092 = t125872.now();
if (((less(get(o_61092, NM(145), SITE(85585)), Value(0.0), 1) && !truthy(get(o_61092, NM(562), SITE(85586)))) && (less(get(o_61092, NM(54), SITE(85587)), Value(0.5), 0) || equal(get(o_61092, NM(558), SITE(85588)), Value(0.0))))) {
{
double d_61093 = (num(get(o_61092, NM(78), SITE(85589))) - num(s2_61078)); double g_61094 = (std::fabs(d_61093) - (num(({ Value t125873 = get(o_61092, NM(59), SITE(85590)); add(t125873, get(self, NM(59), SITE(85591))); })) / 2.0));
if (((g_61094 < 3.0) || (((d_61093 < 0.0) && less(get(o_61092, NM(188), SITE(85592)), v_61079, 1)) && ((g_61094 / (num(get(o_61092, NM(188), SITE(85593))) - num(v_61079))) < 3.0)))) {
return Value(({ Value t125876 = get(self, NM(590), SITE(85594)); Jmax(num(t125876), num(({ const Value t125874 = self; ({ const Value t125875[] = {s2_61078, v_61079}; invoke(t125874, NM(392), SITE(85595), t125875, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t125877 = get(get(self, NM(1508), SITE(85596)), NM(132), SITE(85597)); truthy(t125877) ? t125877 : get(self, NM(1102), SITE(85598)); }))) {
return ({ const Value t125878 = get(self, NM(1508), SITE(85599)); ({ const Value t125879[] = {({ const Value t125880 = get(self, NM(2935), SITE(85600)); truthy(t125880) ? t125880 : Value(0.0); }), s2_61078, v_61079, N9_61081}; invoke(t125878, NM(2491), SITE(85601), t125879, uint32_t(4)); }); });
}
bool need3_61083 = false; bool slip3_61084 = less(get(self, NM(590), SITE(85602)), Value(0.6), 0); double t_61085 = 99.0; Value hit3_61086 = null;
for (Walk t125881(get(self, NM(204), SITE(85603))); t125881.next();) { Value o_61095 = t125881.now();
if (((((less(get(o_61095, NM(145), SITE(85604)), Value(0.0), 1) && !truthy(get(o_61095, NM(562), SITE(85605)))) && !less(get(o_61095, NM(2911), SITE(85606)), Value(1.0), 1)) && (less(get(o_61095, NM(54), SITE(85607)), Value(0.7), 0) || ((equal(get(o_61095, NM(558), SITE(85608)), Value(0.0)) && less(get(o_61095, NM(54), SITE(85609)), Value(1.1), 0)) && less(get(o_61095, NM(78), SITE(85610)), s2_61078, 1)))) && ((equal(get(o_61095, NM(558), SITE(85611)), Value(0.0)) || less(get(o_61095, NM(54), SITE(85612)), Value(0.3), 0)) || ((less(get(o_61095, NM(54), SITE(85613)), Value(0.62), 0) && ({ Value t125882 = get(o_61095, NM(78), SITE(85614)); less(t125882, Value((num(s2_61078) - 6.0)), 1); })) && ((num(get(o_61095, NM(78), SITE(85615))) - num(s2_61078)) < 14.0))))) {
{
double half6_61096 = (num(({ Value t125883 = get(o_61095, NM(59), SITE(85616)); add(t125883, get(self, NM(59), SITE(85617))); })) / 2.0); double gap3_61097 = ((num(get(o_61095, NM(78), SITE(85618))) - num(s2_61078)) - half6_61096); double rel_61098 = ({ double t125884 = Jmax(num(v_61079), num(get(self, NM(1186), SITE(85619)))); (t125884 - num(get(o_61095, NM(188), SITE(85620)))); });
if ((gap3_61097 > 0.0)) {
{
if ((rel_61098 > 0.6)) {
{
double q2_61099 = (gap3_61097 / rel_61098);
if (less(Value((q2_61099 - 2.8)), get(self, NM(1278), SITE(85621)), 0)) {
(void)({ const double t125885 = Jmax(0.0, (q2_61099 - 2.8)); set(self, NM(1278), Value(t125885), SITE(85622)); t125885; });
}
if ((gap3_61097 < ({ double t125886 = (rel_61098 * ((less(get(self, NM(1089), SITE(85623)), Value(0.0), 1) && !moto2_61082) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t125886), (truthy(get(self, NM(1186), SITE(85624))) ? (5.0 + (num(v_61079) * 2.2)) : 0.0)); }))) {
{
(void)(need3_61083 = true);
(void)(slip3_61084 = false);
if ((q2_61099 < t_61085)) {
{
(void)(t_61085 = q2_61099);
(void)(hit3_61086 = o_61095);
}
}
}
}
}
} else {
if ((((rel_61098 > 0.02) && (gap3_61097 < 2.5)) || (less(get(self, NM(590), SITE(85625)), Value(0.3), 1) && (gap3_61097 < (2.0 + (num(v_61079) * 0.05)))))) {
{
(void)(need3_61083 = true);
(void)(slip3_61084 = false);
}
}
}
}
} else {
if ((gap3_61097 > ((-2.0) * half6_61096))) {
{
if ((less(get(self, NM(590), SITE(85626)), Value(0.12), 1) || less(get(o_61095, NM(54), SITE(85627)), Value((-0.25)), 0))) {
{
(void)(need3_61083 = true);
(void)(t_61085 = 0.0);
(void)(hit3_61086 = o_61095);
}
}
}
} else {
if ((less(get(self, NM(590), SITE(85628)), Value(0.3), 1) && (gap3_61097 > ((((-2.0) * half6_61096) - 2.0) - (Jmax(0.0, num(v_61079)) * 0.08))))) {
(void)(need3_61083 = true);
}
}
}
}
}
}
if (truthy(({ const bool t125887 = !moto2_61082; t125887 ? Value(t125887) : get(self, NM(115), SITE(85629)); }))) {
(void)({ const bool t125888 = false; set(self, NM(12), Value(t125888), SITE(85630)); t125888; });
}
if ((less(v_61079, Value(3.0), 1) && !less(get(self, NM(1186), SITE(85631)), Value(0.0), 1))) {
{
Value a2_61100 = ({ const Value t125889 = get(self, NM(1010), SITE(85632)); ({ const Value t125890[] = {s2_61078, v_61079, N9_61081}; invoke(t125889, NM(1124), SITE(85633), t125890, uint32_t(3)); }); });
if (!equal(a2_61100, null)) {
return a2_61100;
}
}
}
if ((!need3_61083 && !truthy(get(self, NM(12), SITE(85634))))) {
return Value(0.0);
}
if (truthy(({ const bool t125894 = (need3_61083 && slip3_61084); !t125894 ? Value(t125894) : ({ const bool t125893 = less(get(self, NM(590), SITE(85635)), Value(0.3), 1); t125893 ? Value(t125893) : ({ const Value t125892 = ({ const Value t125891 = hit3_61086; !truthy(t125891) ? t125891 : Value(less(get(hit3_61086, NM(54), SITE(85636)), Value((-0.25)), 0)); }); !truthy(t125892) ? t125892 : Value((t_61085 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t125895 = hit3_61086; !truthy(t125895) ? t125895 : Value(less(get(hit3_61086, NM(54), SITE(85637)), Value((-0.2)), 0)); }))) {
(void)({ Value t125898 = hit3_61086; ({ const double t125897 = Jmax(num(({ const Value t125896 = get(hit3_61086, NM(2417), SITE(85638)); truthy(t125896) ? t125896 : Value(0.0); })), 0.5); set(t125898, NM(2417), Value(t125897), SITE(85639)); t125897; }); });
}
return Value(0.42);
}
}
bool over24_61087 = less(get(self, NM(590), SITE(85640)), Value(0.75), 1); double more8_61088 = (truthy(hit3_61086) ? Jmax(0.0, (num(({ const Value t125899 = get(get(self, NM(1508), SITE(85641)), NM(804), SITE(85642)); ({ const Value t125900[] = {hit3_61086, Value(1.85)}; invoke(t125899, NM(752), SITE(85643), t125900, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_61089 = false;
for (Walk t125901(get(self, NM(204), SITE(85644))); t125901.next();) { Value q2_61101 = t125901.now();
if (((less(get(q2_61101, NM(145), SITE(85645)), Value(0.0), 1) && !truthy(get(q2_61101, NM(562), SITE(85646)))) && ((less(get(q2_61101, NM(54), SITE(85647)), Value(0.45), 1) && less(get(q2_61101, NM(54), SITE(85648)), Value(1.5), 0)) || equal(get(q2_61101, NM(558), SITE(85649)), Value(1.0))))) {
{
double d_61102 = (num(get(q2_61101, NM(78), SITE(85650))) - num(s2_61078)); double g_61103 = (std::fabs(d_61102) - (num(({ Value t125902 = get(q2_61101, NM(59), SITE(85651)); add(t125902, get(self, NM(59), SITE(85652))); })) / 2.0)); double dv3_61104 = ((d_61102 > 0.0) ? (num(v_61079) - num(get(q2_61101, NM(188), SITE(85653)))) : (num(get(q2_61101, NM(188), SITE(85654))) - num(v_61079)));
if ((over24_61087 ? ((d_61102 > 0.0) && ((g_61103 < 0.8) || ((dv3_61104 > 0.0) && ((g_61103 / dv3_61104) < 1.5)))) : ((g_61103 < 2.5) || ((dv3_61104 > 0.0) && ((g_61103 / dv3_61104) < ((d_61102 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_61089 = true);
}
}
}
}
if ((!moto2_61082 && !over24_61087)) {
{
for (Walk t125903(get(self, NM(204), SITE(85655))); t125903.next();) { Value q2_61105 = t125903.now();
if ((((((less(get(q2_61105, NM(145), SITE(85656)), Value(0.0), 0) && !truthy(get(q2_61105, NM(562), SITE(85657)))) && less(get(q2_61105, NM(188), SITE(85658)), Value(4.0), 0)) && less(get(q2_61105, NM(54), SITE(85659)), Value((-1.45)), 1)) && ({ Value t125904 = get(q2_61105, NM(78), SITE(85660)); less(t125904, Value((num(s2_61078) - 6.0)), 1); })) && ({ double t125905 = (num(get(q2_61105, NM(78), SITE(85661))) - num(s2_61078)); (t125905 < (40.0 + (num(v_61079) * 7.0))); }))) {
(void)(block7_61089 = true);
}
}
}
}
if (truthy(({ const Value t125907 = ({ const bool t125906 = (less(get(self, NM(1085), SITE(85662)), Value(0.0), 1) && !moto2_61082); !t125906 ? Value(t125906) : hit3_61086; }); !truthy(t125907) ? t125907 : Value((t_61085 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_61082 && !over24_61087) && !block7_61089) && need3_61083) && less(get(self, NM(590), SITE(85663)), Value(0.3), 0)) && !less(get(self, NM(1089), SITE(85664)), Value(0.0), 1)) && !truthy(({ const Value t125908 = get(self, NM(1010), SITE(85665)); ({ const Value t125909[] = {s2_61078, (less(get(self, NM(1186), SITE(85667)), v_61079, 1) ? Value((num(add(v_61079, get(self, NM(1186), SITE(85666)))) / 2.0)) : v_61079), hit3_61086, Value(t_61085)}; invoke(t125908, NM(1435), SITE(85668), t125909, uint32_t(4)); }); })))) {
{
if ((t_61085 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t125916 = ({ const Value t125915 = ({ const Value t125914 = ({ const Value t125912 = ({ const Value t125911 = ({ const bool t125910 = moto2_61082; !t125910 ? Value(t125910) : hit3_61086; }); !truthy(t125911) ? t125911 : Value(less(get(hit3_61086, NM(558), SITE(85669)), Value(0.0), 1)); }); !truthy(t125912) ? t125912 : Value(less(get(hit3_61086, NM(54), SITE(85670)), Value(0.25), 1)); }); !truthy(t125914) ? t125914 : Value(({ Value t125913 = get(hit3_61086, NM(54), SITE(85671)); less(t125913, add(get(self, NM(590), SITE(85672)), Value(0.1)), 1); })); }); !truthy(t125915) ? t125915 : Value(less(get(self, NM(590), SITE(85673)), Value(0.5), 0)); }); !truthy(t125916) ? t125916 : Value((t_61085 < (1.7 + more8_61088))); }))) {
{
(void)({ const bool t125917 = true; set(self, NM(1117), Value(t125917), SITE(85674)); t125917; });
(void)({ const double t125918 = 1.0; set(hit3_61086, NM(2166), Value(t125918), SITE(85675)); t125918; });
(void)({ Value t125921 = hit3_61086; ({ const double t125920 = Jmax(num(({ const Value t125919 = get(hit3_61086, NM(2909), SITE(85676)); truthy(t125919) ? t125919 : Value(0.0); })), 0.5); set(t125921, NM(2909), Value(t125920), SITE(85677)); t125920; }); });
(void)({ const bool t125922 = true; set(hit3_61086, NM(1186), Value(t125922), SITE(85678)); t125922; });
return Value(0.0);
}
}
if (truthy(({ const Value t125924 = ({ const Value t125923 = hit3_61086; !truthy(t125923) ? t125923 : Value((less(get(self, NM(590), SITE(85679)), Value(0.6), 0) || block7_61089)); }); !truthy(t125924) ? t125924 : Value((t_61085 < (1.7 + more8_61088))); }))) {
{
(void)({ const bool t125925 = true; set(self, NM(1117), Value(t125925), SITE(85680)); t125925; });
for (Walk t125926(get(self, NM(204), SITE(85681))); t125926.next();) { Value o_61106 = t125926.now();
if (((((((less(get(o_61106, NM(145), SITE(85682)), Value(0.0), 1) && !truthy(get(o_61106, NM(562), SITE(85683)))) && less(get(o_61106, NM(54), SITE(85684)), Value(0.45), 0)) && less(get(o_61106, NM(54), SITE(85685)), Value((-0.45)), 1)) && less(get(o_61106, NM(78), SITE(85686)), s2_61078, 1)) && less(v_61079, get(o_61106, NM(188), SITE(85687)), 1)) && (({ double t125929 = ({ double t125928 = (num(get(o_61106, NM(78), SITE(85688))) - num(s2_61078)); (t125928 - (num(({ Value t125927 = get(o_61106, NM(59), SITE(85689)); add(t125927, get(self, NM(59), SITE(85690))); })) / 2.0)); }); (t125929 / (num(v_61079) - num(get(o_61106, NM(188), SITE(85691))))); }) < (1.7 + more8_61088)))) {
{
(void)({ const double t125930 = (-0.5); set(o_61106, NM(2166), Value(t125930), SITE(85692)); t125930; });
(void)({ const double t125932 = Jmax(num(({ const Value t125931 = get(o_61106, NM(2909), SITE(85693)); truthy(t125931) ? t125931 : Value(0.0); })), 0.5); set(o_61106, NM(2909), Value(t125932), SITE(85694)); t125932; });
(void)({ const bool t125933 = true; set(o_61106, NM(1186), Value(t125933), SITE(85695)); t125933; });
}
}
}
}
}
if (!block7_61089) {
return ((less(N9_61081, Value(2.0), 1) && need3_61083) ? ({ const Value t125934 = self; ({ const Value t125935[] = {s2_61078, v_61079}; invoke(t125934, NM(3017), SITE(85696), t125935, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N9_61081, Value(2.0), 1) && less(get(self, NM(590), SITE(85697)), Value(1.4), 1))) {
return ({ const Value t125936 = self; ({ const Value t125937[] = {s2_61078, v_61079}; invoke(t125936, NM(3017), SITE(85698), t125937, uint32_t(2)); }); });
}
if (!need3_61083) {
{
if (over24_61087) {
(void)({ const bool t125938 = false; set(self, NM(12), Value(t125938), SITE(85699)); t125938; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t125945 = !over24_61087; !t125945 ? Value(t125945) : ({ const bool t125944 = (t_61085 > 1.15); t125944 ? Value(t125944) : ({ const Value t125943 = ({ const bool t125939 = less(get(self, NM(1186), SITE(85700)), Value(0.0), 1); !t125939 ? Value(t125939) : hit3_61086; }); !truthy(t125943) ? t125943 : Value(({ double t125942 = ({ double t125941 = (num(get(hit3_61086, NM(78), SITE(85701))) - num(s2_61078)); (t125941 - (num(({ Value t125940 = get(hit3_61086, NM(59), SITE(85702)); add(t125940, get(self, NM(59), SITE(85703))); })) / 2.0)); }); (t125942 > (1.15 * (num(v_61079) - num(get(hit3_61086, NM(188), SITE(85704)))))); })); }); }); }))) {
return Value(0.0);
}
if (over24_61087) {
(void)({ const bool t125946 = true; set(self, NM(1117), Value(t125946), SITE(85705)); t125946; });
}
if (truthy(hit3_61086)) {
{
if (less(get(hit3_61086, NM(54), SITE(85706)), Value(0.45), 0)) {
(void)({ const double t125947 = 0.8; set(hit3_61086, NM(2417), Value(t125947), SITE(85707)); t125947; });
}
(void)({ const Value t125948 = hit3_61086; set(self, NM(2015), t125948, SITE(85708)); t125948; });
for (Walk t125949(get(self, NM(204), SITE(85709))); t125949.next();) { Value o_61107 = t125949.now();
if (((((((less(get(o_61107, NM(145), SITE(85710)), Value(0.0), 1) && !truthy(get(o_61107, NM(562), SITE(85711)))) && less(get(o_61107, NM(54), SITE(85712)), Value(0.45), 0)) && equal(get(o_61107, NM(558), SITE(85713)), Value(0.0))) && less(get(o_61107, NM(78), SITE(85714)), s2_61078, 1)) && less(v_61079, get(o_61107, NM(188), SITE(85715)), 1)) && (({ double t125952 = ({ double t125951 = (num(get(o_61107, NM(78), SITE(85716))) - num(s2_61078)); (t125951 - (num(({ Value t125950 = get(o_61107, NM(59), SITE(85717)); add(t125950, get(self, NM(59), SITE(85718))); })) / 2.0)); }); (t125952 / (num(v_61079) - num(get(o_61107, NM(188), SITE(85719))))); }) < 2.6))) {
(void)({ const double t125954 = Jmax(num(({ const Value t125953 = get(o_61107, NM(2417), SITE(85720)); truthy(t125953) ? t125953 : Value(0.0); })), 0.8); set(o_61107, NM(2417), Value(t125954), SITE(85721)); t125954; });
}
}
}
}
return Value(0.42);
}
// read 34604
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value t_61462 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t127123[] = {Value((num(t_61462) * 0.7))}; call(G.sin2_1299, undefined, t127123, uint32_t(1)); })))))});
}
// steady 34669
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value t_61510 = c[0]; 
return made(SHAPE(1606), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t127198[] = {Value((num(t_61510) * 3.0))}; call(G.sin2_1299, undefined, t127198, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// P7 38274
Value w9443(const Call& c) { Globals& G = *now_; (void)c;     Value t_61744 = c[0]; 
return (truthy(({ const Value t127575 = t_61744; !truthy(t127575) ? t127575 : Value(G.DOM5_1403); })) ? ({ const Value t127574[] = {t_61744}; construct(global(NM(397), SITE(87136)), t127574, uint32_t(1)); }) : t_61744);
}
// signOff 38692
Value w9463(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61811 = c[0]; Value side8_61812 = c[1]; Value rail4_61813 = c[2]; 
return (truthy(rail4_61813) ? add(({ const Value t127694[] = {q2_61811, side8_61812}; call(G.railOff_1437, undefined, t127694, uint32_t(2)); }), Value(0.5)) : add(({ const Value t127695[] = {q2_61811, side8_61812}; call(G.postOff_1438, undefined, t127695, uint32_t(2)); }), Value(0.2)));
}
// function 39114
Value w9529(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_62076 = c.fn->held_()[0];  Value q2_62078 = c[0]; Value n3_62079 = c[1]; 
return (truthy(n3_62079) ? q2_62078 : made(SHAPE(155), {({ const Value t128243[] = {mid5_62076, Value(11.8), Value(33.6), Value(1.7)}; call(G.box3_1472, undefined, t128243, uint32_t(4)); }), Value(true)}));
}
// function 40183
Value w9620(const Call& c) { (void)c;     Value __62492 = c[0]; Value e_62493 = c[1]; 
return listed({listed({Value((4.6 + (num(e_62493) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_62493) * 0.72))), Value(1.5)})});
}
// function 40818
Value w9666(const Call& c) { Globals& G = *now_; (void)c;   const Value x_62670 = c.fn->held_()[0]; const Value len3_62654 = c.fn->held_()[1]; const Value lane3_62653 = c.fn->held_()[2]; const bool rest5_62659 = truthy(c.fn->held_()[3]);  const Value t130199 = listOf(c[0]); Value s2_62671 = element(t130199, 0.0); Value n3_62672 = element(t130199, 1.0); Value t130200 = element(t130199, 2.0); if (t130200.undef()) t130200 = Value(0.0); Value in__62673 = t130200; 
return Value((less(s2_62671, x_62670, 1) ? ({ double t130204 = (num(s2_62671) - num(x_62670)); (t130204 >= (({ double t130203 = (num(add(n3_62672, len3_62654)) / 2.0); (t130203 + ({ double t130202 = G.KEEP4_1459; Jmax(Jmax(t130202, num(add(({ const Value t130201[] = {len3_62654}; call(G.need_1483, undefined, t130201, uint32_t(1)); }), Value(0.15)))), num(in__62673)); })); }) - 0.01)); }) : (({ double t130209 = (num(x_62670) - num(s2_62671)); (t130209 >= ({ double t130208 = (num(add(n3_62672, len3_62654)) / 2.0); (t130208 + ({ Value t130207 = ({ const Value t130205[] = {len3_62654}; call(G.into_1481, undefined, t130205, uint32_t(1)); }); Jmax(num(t130207), num(add(({ const Value t130206[] = {n3_62672}; call(G.need_1483, undefined, t130206, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_62653, TX(1465)) || rest5_62659) || less(len3_62654, Value(5.6), 0)))));
}
// beside7 40818
Value w9669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_62654 = c.fn->held_()[0]; const Value l_62661 = c.fn->held_()[1];  Value x_62676 = c[0]; 
return ({ const Value t130212 = get(self, NM(204), SITE(88915)); ({ const Value t130213[] = {Value(function(w9670, "", 1, {x_62676, len3_62654, l_62661}, 2))}; invoke(t130212, NM(56), SITE(88916), t130213, uint32_t(1)); }); });
}
// function 41679
Value w9741(const Call& c) { (void)c;   const Value S37_62950 = c.fn->held_()[0]; const Value who3_62951 = c.fn->held_()[1]; const Value from3_62953 = c.fn->held_()[2]; const Value gap3_62954 = c.fn->held_()[3];  Value __62955 = c[0]; Value i_62956 = c[1]; 
Value a2_62957 = ({ const Value t131352 = S37_62950; ({ const Value t131353[] = {(truthy(({ const Value t131357 = global(NM(175), SITE(89962)); ({ const Value t131358[] = {who3_62951}; invoke(t131357, NM(1574), SITE(89963), t131358, uint32_t(1)); }); })) ? ({ const Value t131354 = S37_62950; ({ const Value t131355[] = {who3_62951}; invoke(t131354, NM(1090), SITE(89961), t131355, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_62951)), TX(125)) ? ({ const Value t131356[] = {S37_62950, i_62956}; call(who3_62951, undefined, t131356, uint32_t(2)); }) : who3_62951)), from3_62953}; invoke(t131352, NM(1091), SITE(89964), t131353, uint32_t(2)); }); });
(void)({ const Value t131359 = a2_62957; const Value t131361 = get(t131359, NM(7), SITE(89965)); const double t131362 = (num(t131361) - ((num(get(a2_62957, NM(145), SITE(89966))) * num(i_62956)) * num(gap3_62954))); set(t131359, NM(7), Value(t131362), SITE(89967)); t131362; });
return a2_62957;
}
// packet 48497
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63933 = c[0]; Value a2_63934 = c[1]; Value x_63935 = c[2]; Value y_63936 = c[3]; Value m3_63937 = c[4]; Value t_63938 = c[5]; Value line10_63939 = c[6]; 
Value P15_63940 = ({ const Value t135446[] = {K2_63933, a2_63934, x_63935, y_63936, m3_63937, line10_63939}; call(G.pen2_1668, undefined, t135446, uint32_t(6)); });
(void)({ const Value t135447 = P15_63940; ({ const Value t135448[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t135449[] = {({ const Value t135450 = get(a2_63934, NM(171), SITE(93239)); truthy(t135450) ? t135450 : TX(1626); })}; call(t_63938, undefined, t135449, uint32_t(1)); })}; invoke(t135447, NM(113), SITE(93240), t135448, uint32_t(5)); }); });
(void)({ const Value t135451 = P15_63940; ({ const Value t135452[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t135453[] = {TX(701)}; call(t_63938, undefined, t135453, uint32_t(1)); }), Value(false)}; invoke(t135451, NM(113), SITE(93241), t135452, uint32_t(6)); }); });
(void)({ const Value t135454 = P15_63940; ({ const Value t135455[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t135456[] = {TX(701)}; call(t_63938, undefined, t135456, uint32_t(1)); }), Value(0.014)}; invoke(t135454, NM(49), SITE(93242), t135455, uint32_t(3)); }); });
return undefined;
}
// cooler 48611
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64100 = c[0]; Value a2_64101 = c[1]; Value x_64102 = c[2]; Value y_64103 = c[3]; Value m3_64104 = c[4]; Value t_64105 = c[5]; Value line10_64106 = c[6]; 
Value P15_64107 = ({ const Value t135652[] = {K2_64100, a2_64101, x_64102, y_64103, m3_64104, line10_64106}; call(G.pen2_1668, undefined, t135652, uint32_t(6)); });
(void)({ const Value t135653 = P15_64107; ({ const Value t135654[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t135655[] = {({ const Value t135656 = get(a2_64101, NM(171), SITE(93319)); truthy(t135656) ? t135656 : TX(1181); })}; call(t_64105, undefined, t135655, uint32_t(1)); })}; invoke(t135653, NM(113), SITE(93320), t135654, uint32_t(5)); }); });
(void)({ const Value t135657 = P15_64107; ({ const Value t135658[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t135659[] = {TX(1351)}; call(t_64105, undefined, t135659, uint32_t(1)); })}; invoke(t135657, NM(113), SITE(93321), t135658, uint32_t(5)); }); });
return undefined;
}
// helicopter 49211
Value w10128(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64517 = c[0]; Value x_64518 = c[1]; Value y_64519 = c[2]; Value m3_64520 = c[3]; Value d_64521 = c[4]; Value o_64522 = c[5]; 
double k_64523 = Jmax(num(m3_64520), 0.8);
(void)({ const Value t136579 = c2_64517; invoke(t136579, NM(35), SITE(93951), nullptr, uint32_t(0)); });
(void)({ const Value t136580 = c2_64517; ({ const Value t136581[] = {x_64518, y_64519}; invoke(t136580, NM(201), SITE(93952), t136581, uint32_t(2)); }); });
(void)({ const Value t136582 = c2_64517; ({ const Value t136583[] = {Value((num(d_64521) * 0.07))}; invoke(t136582, NM(629), SITE(93953), t136583, uint32_t(1)); }); });
(void)({ const Value t136584 = c2_64517; ({ const Value t136585[] = {Value((num(d_64521) * k_64523)), Value(k_64523)}; invoke(t136584, NM(176), SITE(93954), t136585, uint32_t(2)); }); });
(void)({ const Value t136588 = ({ const Value t136586 = o_64522; ({ const Value t136587[] = {(less(get(o_64522, NM(1159), SITE(93955)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t136586, NM(194), SITE(93956), t136587, uint32_t(1)); }); }); set(c2_64517, NM(27), t136588, SITE(93957)); t136588; });
(void)({ const Value t136589 = get(o_64522, NM(269), SITE(93958)); set(c2_64517, NM(179), t136589, SITE(93959)); t136589; });
(void)({ const double t136590 = (0.7 / k_64523); set(c2_64517, NM(183), Value(t136590), SITE(93960)); t136590; });
(void)({ const Value t136591 = c2_64517; invoke(t136591, NM(180), SITE(93961), nullptr, uint32_t(0)); });
(void)({ const Value t136592 = c2_64517; ({ const Value t136593[] = {Value(2.9), Value(0.5)}; invoke(t136592, NM(187), SITE(93962), t136593, uint32_t(2)); }); });
(void)({ const Value t136594 = c2_64517; ({ const Value t136595[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t136594, NM(243), SITE(93963), t136595, uint32_t(4)); }); });
(void)({ const Value t136596 = c2_64517; ({ const Value t136597[] = {Value((-1.2)), Value((-1.1))}; invoke(t136596, NM(186), SITE(93964), t136597, uint32_t(2)); }); });
(void)({ const Value t136598 = c2_64517; ({ const Value t136599[] = {Value((-6.0)), Value((-0.6))}; invoke(t136598, NM(186), SITE(93965), t136599, uint32_t(2)); }); });
(void)({ const Value t136600 = c2_64517; ({ const Value t136601[] = {Value((-6.6)), Value((-1.8))}; invoke(t136600, NM(186), SITE(93966), t136601, uint32_t(2)); }); });
(void)({ const Value t136602 = c2_64517; ({ const Value t136603[] = {Value((-6.1)), Value((-1.8))}; invoke(t136602, NM(186), SITE(93967), t136603, uint32_t(2)); }); });
(void)({ const Value t136604 = c2_64517; ({ const Value t136605[] = {Value((-5.4)), Value((-0.2))}; invoke(t136604, NM(186), SITE(93968), t136605, uint32_t(2)); }); });
(void)({ const Value t136606 = c2_64517; ({ const Value t136607[] = {Value((-1.3)), Value(0.7)}; invoke(t136606, NM(186), SITE(93969), t136607, uint32_t(2)); }); });
(void)({ const Value t136608 = c2_64517; ({ const Value t136609[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t136608, NM(243), SITE(93970), t136609, uint32_t(4)); }); });
(void)({ const Value t136610 = c2_64517; invoke(t136610, NM(182), SITE(93971), nullptr, uint32_t(0)); });
(void)({ const Value t136611 = c2_64517; invoke(t136611, NM(184), SITE(93972), nullptr, uint32_t(0)); });
(void)({ const Value t136614 = ({ const Value t136612 = o_64522; ({ const Value t136613[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t136612, NM(194), SITE(93973), t136613, uint32_t(1)); }); }); set(c2_64517, NM(27), t136614, SITE(93974)); t136614; });
(void)({ const Value t136615 = c2_64517; invoke(t136615, NM(180), SITE(93975), nullptr, uint32_t(0)); });
(void)({ const Value t136616 = c2_64517; ({ const Value t136617[] = {Value(2.6), Value((-0.1))}; invoke(t136616, NM(187), SITE(93976), t136617, uint32_t(2)); }); });
(void)({ const Value t136618 = c2_64517; ({ const Value t136619[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t136618, NM(243), SITE(93977), t136619, uint32_t(4)); }); });
(void)({ const Value t136620 = c2_64517; ({ const Value t136621[] = {Value(0.5), Value((-0.98))}; invoke(t136620, NM(186), SITE(93978), t136621, uint32_t(2)); }); });
(void)({ const Value t136622 = c2_64517; ({ const Value t136623[] = {Value(0.5), Value((-0.1))}; invoke(t136622, NM(186), SITE(93979), t136623, uint32_t(2)); }); });
(void)({ const Value t136624 = c2_64517; invoke(t136624, NM(185), SITE(93980), nullptr, uint32_t(0)); });
(void)({ const Value t136625 = c2_64517; ({ const Value t136626[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t136625, NM(245), SITE(93981), t136626, uint32_t(4)); }); });
(void)({ const Value t136627 = c2_64517; invoke(t136627, NM(182), SITE(93982), nullptr, uint32_t(0)); });
(void)({ const Value t136628 = c2_64517; invoke(t136628, NM(180), SITE(93983), nullptr, uint32_t(0)); });
(void)({ const Value t136629 = c2_64517; ({ const Value t136630[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_1674)}; invoke(t136629, NM(196), SITE(93984), t136630, uint32_t(5)); }); });
(void)({ const Value t136631 = c2_64517; ({ const Value t136632[] = {Value((-1.6)), Value(1.6)}; invoke(t136631, NM(187), SITE(93985), t136632, uint32_t(2)); }); });
(void)({ const Value t136633 = c2_64517; ({ const Value t136634[] = {Value(2.2), Value(1.6)}; invoke(t136633, NM(186), SITE(93986), t136634, uint32_t(2)); }); });
(void)({ const Value t136635 = c2_64517; ({ const Value t136636[] = {Value((-0.6)), Value(0.9)}; invoke(t136635, NM(187), SITE(93987), t136636, uint32_t(2)); }); });
(void)({ const Value t136637 = c2_64517; ({ const Value t136638[] = {Value((-0.7)), Value(1.6)}; invoke(t136637, NM(186), SITE(93988), t136638, uint32_t(2)); }); });
(void)({ const Value t136639 = c2_64517; ({ const Value t136640[] = {Value(1.2), Value(0.9)}; invoke(t136639, NM(187), SITE(93989), t136640, uint32_t(2)); }); });
(void)({ const Value t136641 = c2_64517; ({ const Value t136642[] = {Value(1.3), Value(1.6)}; invoke(t136641, NM(186), SITE(93990), t136642, uint32_t(2)); }); });
(void)({ const Value t136643 = c2_64517; ({ const Value t136644[] = {Value(0.0), Value((-1.2))}; invoke(t136643, NM(187), SITE(93991), t136644, uint32_t(2)); }); });
(void)({ const Value t136645 = c2_64517; ({ const Value t136646[] = {Value(0.0), Value((-1.8))}; invoke(t136645, NM(186), SITE(93992), t136646, uint32_t(2)); }); });
(void)({ const Value t136647 = c2_64517; invoke(t136647, NM(184), SITE(93993), nullptr, uint32_t(0)); });
double w_64524 = (5.4 * std::cos((num(get(o_64522, NM(154), SITE(93994))) * 31.0)));
(void)({ const double t136648 = 0.35; set(c2_64517, NM(30), Value(t136648), SITE(93995)); t136648; });
(void)({ const Value t136649 = get(o_64522, NM(269), SITE(93996)); set(c2_64517, NM(27), t136649, SITE(93997)); t136649; });
(void)({ const Value t136650 = c2_64517; ({ const Value t136651[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t136650, NM(46), SITE(93998), t136651, uint32_t(4)); }); });
(void)({ const double t136652 = 1.0; set(c2_64517, NM(30), Value(t136652), SITE(93999)); t136652; });
(void)({ const Value t136653 = c2_64517; invoke(t136653, NM(180), SITE(94000), nullptr, uint32_t(0)); });
(void)({ const Value t136654 = c2_64517; ({ const Value t136655[] = {Value((-w_64524)), Value((-1.85))}; invoke(t136654, NM(187), SITE(94001), t136655, uint32_t(2)); }); });
(void)({ const Value t136656 = c2_64517; ({ const Value t136657[] = {Value(w_64524), Value((-1.85))}; invoke(t136656, NM(186), SITE(94002), t136657, uint32_t(2)); }); });
(void)({ const Value t136658 = c2_64517; invoke(t136658, NM(184), SITE(94003), nullptr, uint32_t(0)); });
(void)({ const Value t136659 = c2_64517; invoke(t136659, NM(40), SITE(94004), nullptr, uint32_t(0)); });
if (less(get(o_64522, NM(224), SITE(94005)), Value(0.1), 1)) {
(void)({ const Value t136660[] = {c2_64517, x_64518, y_64519, o_64522}; call(G.blink_1677, undefined, t136660, uint32_t(4)); });
}
return undefined;
}
// net 49314
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value x02_64537 = c[0]; Value x12_64538 = c[1]; Value y02_64539 = c[2]; Value y12_64540 = c[3]; Value g_64541 = c[4]; Value sd_64542 = c[5]; 
Value t_64543 = TX(2);
{ double j_64544 = 0.0; Value y_64545 = y02_64539;
for (; less(y_64545, y12_64540, 0); (void)(y_64545 = ({ Value t136723 = y_64545; add(t136723, Value((num(g_64541) * 0.86))); })), (j_64544 = (j_64544 + 1.0))) {
{ double i_64546 = 0.0; Value x_64547 = add(x02_64537, Value(((double(i32(j_64544) & i32(1.0)) * num(g_64541)) / 2.0)));
for (; less(x_64547, x12_64538, 0); (void)(x_64547 = add(x_64547, g_64541)), (i_64546 = (i_64546 + 1.0))) {
{
Value p_64548 = TX(2);
{ double e_64549 = 0.0;
for (; (e_64549 < 6.0); (e_64549 = (e_64549 + 1.0))) {
{
double a2_64550 = ((({ double t136727 = e_64549; (t136727 * G.TAU22_1678); }) / 6.0) + 0.5); double r_64551 = (num(g_64541) * (0.41 + (0.12 * num(({ const Value t136728[] = {sd_64542, Value(i_64546), Value(j_64544), Value(e_64549)}; call(G.hash_264, undefined, t136728, uint32_t(4)); })))));
(void)(p_64548 = ({ Value t136738 = p_64548; add(t136738, ({ Value t136737 = add(({ Value t136734 = (truthy(e_64549) ? TX(2035) : TX(264)); add(t136734, ({ const Value t136732 = ({ Value t136731 = add(x_64547, Value((std::cos(a2_64550) * r_64551))); add(t136731, Value(({ double t136730 = (num(g_64541) * 0.12); (t136730 * (num(({ const Value t136729[] = {sd_64542, Value(i_64546), Value(j_64544)}; call(G.hash_264, undefined, t136729, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t136733[] = {Value(3.0)}; invoke(t136732, NM(195), SITE(94046), t136733, uint32_t(1)); }); })); }), TX(235)); add(t136737, ({ const Value t136735 = add(y_64545, Value((std::sin(a2_64550) * r_64551))); ({ const Value t136736[] = {Value(3.0)}; invoke(t136735, NM(195), SITE(94047), t136736, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_64543 = ({ Value t136739 = t_64543; add(t136739, add(p_64548, TX(3972))); }));
}
} }
} }
return t_64543;
}
// reach 50076
Value w10148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_64615 = Jmax(20.0, std::fabs(num(get(self, NM(188), SITE(94142)))));
return Value(((260.0 + (v_64615 * 8.0)) + ((v_64615 * v_64615) / 6.0)));
}
// someLane 50755
double f10296(Value X_64925, Value u_64926, Value w_64864) { Globals& G = *now_; 
const Value t137510 = listOf(f10295(X_64925, w_64864)); Value n3_64927 = element(t137510, 0.0); Value m3_64928 = element(t137510, 1.0); Value q2_64929 = element(t137510, 2.0); double k_64930 = ((num(u_64926) * num(({ Value t137511 = add(n3_64927, m3_64928); add(t137511, Value((0.7 * num(n3_64927)))); }))) - 0.7);
return (((k_64930 < 0.0) || (k_64930 < 1.0)) ? 0.0 : (less(Value(k_64930), n3_64927, 0) ? ({ double t137513 = G.LANE_268; (t137513 * num(({ const Value t137512[] = {Value(k_64930)}; call(G.floor4_1713, undefined, t137512, uint32_t(1)); }))); }) : ({ double t137519 = ({ Value t137515 = ({ const Value t137514[] = {q2_64929}; call(G.base_275, undefined, t137514, uint32_t(1)); }); (num(t137515) - G.OURS_269); }); (t137519 + ({ double t137518 = G.LANE_268; (t137518 * num(({ const Value t137516[] = {Value((num(m3_64928) - 1.0)), ({ const Value t137517[] = {Value((k_64930 - num(n3_64927)))}; call(G.floor4_1713, undefined, t137517, uint32_t(1)); })}; call(G.min9_1715, undefined, t137516, uint32_t(2)); }))); })); })));
}
Value w10296(const Call& c) { (void)c; const Value w_64864 = c.fn->held_()[0]; return Value(f10296(c[0], c[1], w_64864)); }
// place2 51912
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65938 = c[0]; 
double d_65939 = ({ Value t138995 = get(get(get(K2_65938, NM(347), SITE(94921)), NM(292), SITE(94922)), NM(353), SITE(94923)); (num(t138995) - num(get(K2_65938, NM(348), SITE(94924)))); });
(void)(d_65939 = ({ double t138998 = d_65939; (t138998 - ({ double t138997 = G.TAU25_1773; (t138997 * Jround(({ double t138996 = d_65939; (t138996 / G.TAU25_1773); }))); })); }));
Value q2_65940 = ({ const Value t138999[] = {Value(d_65939), Value((-1.25)), Value(1.25)}; call(G.clamp4_260, undefined, t138999, uint32_t(3)); }); Value round14_65941 = get(get(K2_65938, NM(152), SITE(94925)), NM(15), SITE(94926));
return made(SHAPE(1720), {Value(d_65939), ({ Value t139003 = ({ Value t139001 = get(get(K2_65938, NM(113), SITE(94927)), NM(7), SITE(94928)); add(t139001, Value((({ Value t139000 = get(K2_65938, NM(327), SITE(94929)); (num(t139000) - num(get(get(K2_65938, NM(113), SITE(94930)), NM(7), SITE(94931)))); }) / 2.0))); }); add(t139003, Value(({ Value t139002 = get(K2_65938, NM(202), SITE(94932)); (num(t139002) * (truthy(round14_65941) ? d_65939 : std::tan(num(q2_65940)))); }))); }), Value(({ Value t139007 = get(K2_65938, NM(814), SITE(94933)); (num(t139007) - ({ double t139006 = ({ Value t139005 = get(K2_65938, NM(202), SITE(94934)); (num(t139005) * std::tan(num(({ const Value t139004[] = {get(get(get(K2_65938, NM(347), SITE(94935)), NM(292), SITE(94936)), NM(350), SITE(94937)), Value((-0.1)), Value(1.3)}; call(G.clamp4_260, undefined, t139004, uint32_t(3)); })))); }); (t139006 / (truthy(round14_65941) ? 1.0 : std::cos(num(q2_65940)))); })); })), Value((1.0 - num(({ const Value t139008[] = {Value(std::fabs(d_65939)), Value(0.8), Value(1.35)}; call(G.ease_263, undefined, t139008, uint32_t(3)); }))))});
}
// formed 52576
Value w10455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66074 = c[0]; Value form2_66075 = c[1]; 
return (less(form2_66075, Value(G.FORMS2_1813), 0) ? ({ Obj* t139368 = object(2); copyInto(t139368, get(q2_66074, NM(254), SITE(95298))); t139368->put(NM(1011), Value((num(form2_66075) / G.FORMS2_1813))); Value{t139368}; }) : (less(form2_66075, Value(G.FORMS2_1813), 1) ? ({ Obj* t139369 = object(3); copyInto(t139369, get(q2_66074, NM(254), SITE(95299))); t139369->put(NM(1198), Value(1.9)); t139369->put(NM(87), Value(1.0)); Value{t139369}; }) : get(q2_66074, NM(254), SITE(95300))));
}
// low9 53550
Value w10499(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G21_66260 = num(c.fn->held_()[0]);  Value j_66264 = c[0]; 
Value v_66265 = ({ const Value t140140 = get(self, NM(3117), SITE(96082)); ({ const Value t140141[] = {j_66264}; invoke(t140140, NM(197), SITE(96083), t140141, uint32_t(1)); }); });
if (({ Value t140142 = v_66265; equal(t140142, ({ 0.0; undefined; })); })) {
{
(void)(v_66265 = Value(1000000000.0));
{ double q2_66266 = (-3000.0);
for (; (q2_66266 <= 3000.0); (void)(q2_66266 = (q2_66266 + 150.0))) {
(void)(v_66265 = Value(({ Value t140147 = v_66265; Jmin(num(t140147), num(({ const Value t140144 = get(self, NM(150), SITE(96084)); ({ const Value t140145[] = {Value(({ double t140146 = (num(j_66264) * G21_66260); (t140146 + q2_66266); }))}; invoke(t140144, NM(42), SITE(96085), t140145, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3117), SITE(96086)), NM(198), SITE(96087)), Value(300.0), 1)) {
(void)({ const Value t140148 = get(self, NM(3117), SITE(96088)); invoke(t140148, NM(199), SITE(96089), nullptr, uint32_t(0)); });
}
(void)({ const Value t140149 = get(self, NM(3117), SITE(96090)); ({ const Value t140150[] = {j_66264, v_66265}; invoke(t140149, NM(200), SITE(96091), t140150, uint32_t(2)); }); });
}
}
return v_66265;
}
// function 53794
Value w10512(const Call& c) { (void)c;   const double x_66377 = num(c.fn->held_()[0]); const Value wide4_66379 = c.fn->held_()[1];  Value q3_66384 = c[0]; 
return Value(({ double t140602 = std::fabs((num(get(q3_66384, NM(7), SITE(96518))) - x_66377)); less(Value(t140602), add(get(q3_66384, NM(4), SITE(96519)), wide4_66379), 0); }));
}
// gritted 53862
Value w10518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_66420 = get(self, NM(150), SITE(96590)); Value s2_66421 = get(self, NM(78), SITE(96591));
return (truthy(({ const Value t140700 = ({ const Value t140697 = get(self, NM(305), SITE(96594)); truthy(t140697) ? t140697 : Value(!truthy(({ Value t140695; t140695 = ({ const Value t140696 = w_66420; if (t140696.none()) goto L140694; get(t140696, NM(42), SITE(96595)); }); L140694: t140695; }))); }); truthy(t140700) ? t140700 : Value(!truthy(({ const Value t140698 = global(NM(640), SITE(96596)); ({ const Value t140699[] = {s2_66421}; invoke(t140698, NM(1299), SITE(96597), t140699, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t140688[] = {Value((std::fabs(({ Value t140693 = ({ const Value t140689 = w_66420; ({ const Value t140690[] = {add(s2_66421, Value(20.0))}; invoke(t140689, NM(42), SITE(96592), t140690, uint32_t(1)); }); }); (num(t140693) - num(({ const Value t140691 = w_66420; ({ const Value t140692[] = {Value((num(s2_66421) - 20.0))}; invoke(t140691, NM(42), SITE(96593), t140692, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_263, undefined, t140688, uint32_t(3)); }));
}
// tell 53867
Value w10519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_66422 = c[0]; Value t140701 = c[1]; if (t140701.undef()) t140701 = Value(object()); const Value t140702 = t140701; needObject(t140702); Value t140703 = get(t140702, NM(279), SITE(96598)); if (t140703.undef()) t140703 = Value(0.0); Value roof6_66423 = t140703; Value t140704 = get(t140702, NM(2972), SITE(96599)); if (t140704.undef()) t140704 = Value(false); Value easy2_66424 = t140704; Value volume_66425 = get(t140702, NM(2505), SITE(96600)); Value t140705 = get(t140702, NM(2357), SITE(96601)); if (t140705.undef()) t140705 = null; Value as_66426 = t140705; 
Value o_66427 = ({ const Value t140706 = as_66426; truthy(t140706) ? t140706 : get(self, NM(1250), SITE(96602)); });
if (!truthy(o_66427)) {
return undefined;
}
Value g_66428 = (truthy(as_66426) ? Value(0.0) : ({ const Value t140707 = self; invoke(t140707, NM(3134), SITE(96603), nullptr, uint32_t(0)); })); Value L5_66429 = listed({listed({Value(90.0), Value(({ Value t140709 = ({ const Value t140708 = get(o_66427, NM(1349), SITE(96604)); truthy(t140708) ? t140708 : Value(0.0); }); (num(t140709) * (1.0 - (0.45 * num(g_66428)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t140711 = ({ const Value t140710 = get(o_66427, NM(3099), SITE(96605)); truthy(t140710) ? t140710 : Value(0.0); }); (num(t140711) * (1.0 - (0.8 * num(g_66428)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t140712 = (truthy(as_66426) ? get(as_66426, NM(1985), SITE(96606)) : get(self, NM(3130), SITE(96607))); truthy(t140712) ? t140712 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t140715 = ({ const Value t140713 = get(o_66427, NM(134), SITE(96608)); truthy(t140713) ? t140713 : Value(0.0); }); (num(t140715) * (1.0 - num(({ const Value t140714 = get(o_66427, NM(1064), SITE(96609)); truthy(t140714) ? t140714 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t140716 = get(o_66427, NM(1332), SITE(96610)); truthy(t140716) ? t140716 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t140717 = get(o_66427, NM(210), SITE(96611)); truthy(t140717) ? t140717 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t140718 = get(o_66427, NM(115), SITE(96612)); truthy(t140718) ? t140718 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t140719[] = {Value(({ Value t140723 = ({ const Value t140720 = get(o_66427, NM(1333), SITE(96613)); truthy(t140720) ? t140720 : Value(0.0); }); (num(t140723) * num(({ const Value t140721[] = {Value((num(({ const Value t140722 = get(o_66427, NM(345), SITE(96614)); truthy(t140722) ? t140722 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_260, undefined, t140721, uint32_t(3)); }))); }))}; call(G.clamp4_260, undefined, t140719, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_66427, NM(491), SITE(96615))) ? Value(1.0) : roof6_66423), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_66424) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_66426) ? Value(0.0) : ({ const Value t140724 = self; invoke(t140724, NM(3133), SITE(96616), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t140727 = ({ const Value t140725 = get(o_66427, NM(134), SITE(96617)); truthy(t140725) ? t140725 : Value(0.0); }); (num(t140727) * num(({ const Value t140726 = get(o_66427, NM(1064), SITE(96618)); truthy(t140726) ? t140726 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(305), SITE(96620))) ? Value(0.0) : ({ const Value t140728 = get(o_66427, NM(345), SITE(96619)); truthy(t140728) ? t140728 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_66426) ? Value(0.0) : ({ const Value t140729 = get(self, NM(2493), SITE(96621)); truthy(t140729) ? t140729 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_66426) ? Value(0.0) : ({ const Value t140730 = get(self, NM(3132), SITE(96622)); truthy(t140730) ? t140730 : Value(0.0); })), Value(0.04)})});
if (truthy(as_66426)) {
(void)({ const Value t140731 = L5_66429; ({ const Value t140732[] = {listed({Value(102.0), ({ const Value t140733 = get(as_66426, NM(616), SITE(96623)); truthy(t140733) ? t140733 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t140734 = get(as_66426, NM(531), SITE(96624)); !t140734.none() ? t140734 : Value(20.0); }), Value(0.5)})}; invoke(t140731, NM(2), SITE(96625), t140732, uint32_t(2)); }); });
}
if (!equal(volume_66425, ({ 0.0; undefined; }))) {
(void)({ const Value t140735 = L5_66429; ({ const Value t140736[] = {listed({Value(98.0), volume_66425, Value(0.01)})}; invoke(t140735, NM(2), SITE(96626), t140736, uint32_t(1)); }); });
}
for (Walk t140737(L5_66429); t140737.next();) { const Value t140738 = listOf(t140737.now()); Value k_66430 = element(t140738, 0.0); Value v_66431 = element(t140738, 1.0); Value e_66432 = element(t140738, 2.0);
if (((({ Value t140739 = element(G.TOLD2_1846, k_66430); equal(t140739, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1846, k_66430)) - num(v_66431)))), e_66432, 3)) || (equal(v_66431, Value(0.0)) && !equal(element(G.TOLD2_1846, k_66430), Value(0.0))))) {
{
(void)({ const Value t140740 = v_66431; put(G.TOLD2_1846, k_66430, t140740); t140740; });
(void)({ const Value t140741[] = {k_66430, Value(num(({ const Value t140742 = v_66431; ({ const Value t140743[] = {Value(3.0)}; invoke(t140742, NM(195), SITE(96627), t140743, uint32_t(1)); }); })))}; call(send2_66422, undefined, t140741, uint32_t(2)); });
}
}
}
return undefined;
}
// draw 54422
Value w10564(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_66616 = c.fn->held_()[0]; const Value e_66619 = c.fn->held_()[1];   
return ({ const Value t141376 = self; ({ const Value t141377[] = {K2_66616, e_66619}; invoke(t141376, NM(1108), SITE(97132), t141377, uint32_t(2)); }); });
}
// function 54809
Value w10595(const Call& c) { (void)c;   const Value time_66759 = c.fn->held_()[0];  Value e_66765 = c[0]; 
return Value((({ double t141969 = (num(time_66759) - num(get(e_66765, NM(1200), SITE(97580)))); less(Value(t141969), get(e_66765, NM(571), SITE(97581)), 0); }) && less(time_66759, get(e_66765, NM(1200), SITE(97582)), 3)));
}
// radio 56593
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value p_68051 = c[0]; Value t144482 = c[1]; if (t144482.undef()) t144482 = Value(object()); Value s2_68052 = t144482; 
(void)({ const Value t144483 = p_68051; ({ const Value t144484[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1893, Value(0.014)}; invoke(t144483, NM(196), SITE(99541), t144484, uint32_t(7)); }); });
(void)({ const Value t144485 = p_68051; ({ const Value t144486[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7426), Value(0.008)}; invoke(t144485, NM(204), SITE(99542), t144486, uint32_t(3)); }); });
(void)({ const Value t144487 = p_68051; ({ const Value t144488[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t144489 = get(s2_68052, NM(160), SITE(99543)); truthy(t144489) ? t144489 : TX(7427); }), Value(1.0), Value(0.015)}; invoke(t144487, NM(158), SITE(99544), t144488, uint32_t(7)); }); });
(void)({ const Value t144490 = p_68051; ({ const Value t144491[] = {Value(0.085), Value(0.085), Value(0.062), TX(4607)}; invoke(t144490, NM(143), SITE(99545), t144491, uint32_t(4)); }); });
(void)({ const Value t144492 = p_68051; ({ const Value t144493[] = {Value(0.085), Value(0.085), Value(0.03), TX(7428), Value(0.0)}; invoke(t144492, NM(143), SITE(99546), t144493, uint32_t(5)); }); });
(void)({ const Value t144494 = p_68051; ({ const Value t144495[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_68052, NM(132), SITE(99547)), Value(false)) ? TX(7429) : TX(7430))}; invoke(t144494, NM(158), SITE(99548), t144495, uint32_t(5)); }); });
(void)({ const Value t144496 = p_68051; ({ const Value t144497[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t144498 = get(s2_68052, NM(2254), SITE(99549)); !t144498.none() ? t144498 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t144499 = get(s2_68052, NM(2254), SITE(99550)); !t144499.none() ? t144499 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1894, Value(0.006)}; invoke(t144496, NM(204), SITE(99551), t144497, uint32_t(3)); }); });
for (Walk t144500(listed({Value(0.185), Value(0.235)})); t144500.next();) { Value a2_68053 = t144500.now();
(void)({ const Value t144501 = p_68051; ({ const Value t144502[] = {a2_68053, Value(0.06), Value(0.016), TX(7426)}; invoke(t144501, NM(143), SITE(99552), t144502, uint32_t(4)); }); });
}
return undefined;
}
// function 56967
Value w10799(const Call& c) { (void)c;   const Value hx7_68189 = c.fn->held_()[0]; const Value G21_68185 = c.fn->held_()[1]; const Value hy2_68190 = c.fn->held_()[2]; const Value f3_68193 = c.fn->held_()[3];  Value p2_68194 = c[0]; 
return ({ const Value t144888 = p2_68194; ({ const Value t144889[] = {Value((-num(hx7_68189))), Value((num(get(G21_68185, NM(158), SITE(99761))) - num(hy2_68190))), f3_68193}; invoke(t144888, NM(419), SITE(99762), t144889, uint32_t(3)); }); });
}
// function 57031
Value w10819(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68257 = c.fn->held_()[0]; const Value t_68258 = c.fn->held_()[1]; const bool late3_68249 = truthy(c.fn->held_()[2]);  Value p3_68259 = c[0]; 
(void)({ const Value t145017 = p3_68259; ({ const Value t145018[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10817(c2_68257, TX(7563), late3_68249), G.INK5_1952, Value(0.008)}; invoke(t145017, NM(254), SITE(99848), t145018, uint32_t(4)); }); });
(void)({ const Value t145019 = p3_68259; ({ const Value t145020[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10817(TX(7564), TX(7565), late3_68249), G.INK5_1952, Value(0.008)}; invoke(t145019, NM(254), SITE(99849), t145020, uint32_t(4)); }); });
if (truthy(t_68258)) {
(void)({ const Value t145021 = p3_68259; ({ const Value t145022[] = {t_68258, Value(0.0), Value(0.1), Value(0.15), TX(7566)}; invoke(t145021, NM(153), SITE(99850), t145022, uint32_t(5)); }); });
}
return undefined;
}
// function 58706
Value w10910(const Call& c) { (void)c;     Value r_68760 = c[0]; 
return element(r_68760, 0.0);
}
// lampAt 59032
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value e_68772 = c[0]; Value r_68773 = c[1]; Value from3_68774 = c[2]; Value to2_68775 = c[3]; Value t146003 = c[4]; if (t146003.undef()) t146003 = Value(0.16); Value soft9_68776 = t146003; 
Value u_68777 = ({ const Value t146004[] = {Value(((num(({ const Value t146005[] = {from3_68774, to2_68775, r_68773}; call(G.mix3_261, undefined, t146005, uint32_t(3)); })) - num(e_68772)) / num(soft9_68776)))}; call(G.clamp4_260, undefined, t146004, uint32_t(1)); });
return (less(u_68777, Value(0.0), 2) ? Value(0.0) : (less(u_68777, Value(1.0), 3) ? Value(1.0) : ({ const Value t146006[] = {u_68777}; call(G.S6_2060, undefined, t146006, uint32_t(1)); })));
}
// function 59759
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value a2_68892 = c[0]; Value q2_68893 = c[1]; 
return add(add(a2_68892, ({ const Value t146297 = element(G.NARROW_2113, q2_68893); !t146297.none() ? t146297 : Value(4.0); })), Value(1.4));
}
// P15 60123
Value w11001(const Call& c) { (void)c;   const Value X_69205 = c.fn->held_()[0]; const Value r_69208 = c.fn->held_()[1]; const Value y_69206 = c.fn->held_()[2]; const Value flat12_69210 = c.fn->held_()[3]; const Value d_69207 = c.fn->held_()[4];  const Value t146860 = listOf(c[0]); Value w_69220 = element(t146860, 0.0); Value h4_69221 = element(t146860, 1.0); Value t_69222 = c[1]; 
return listed({add(X_69205, Value(((std::cos(num(t_69222)) * num(r_69208)) * num(w_69220)))), add(y_69206, Value(((num(h4_69221) * num(r_69208)) * num(flat12_69210)))), add(d_69207, Value(((std::sin(num(t_69222)) * num(r_69208)) * num(w_69220))))});
}
// reel 60330
Value w11014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69362 = c[0]; Value d_69363 = c[1]; Value t147203 = c[2]; if (t147203.undef()) t147203 = Value(0.0); Value turn7_69364 = t147203; 
Value i0_69365 = lengthOf(get(self, NM(202), SITE(101132)), SITE(101133));
(void)({ const Value t147204 = self; ({ const Value t147205[] = {X_69362, d_69363}; invoke(t147204, NM(54), SITE(101134), t147205, uint32_t(2)); }); });
for (Walk t147206(listed({d_69363, add(d_69363, Value(0.62))})); t147206.next();) { Value e_69366 = t147206.now();
{
(void)({ const Value t147207 = self; ({ const Value t147208[] = {add(X_69362, Value(0.62)), Value(0.62), Value(0.62), e_69366, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t147207, NM(262), SITE(101135), t147208, uint32_t(5)); }); });
(void)({ const Value t147209 = self; ({ const Value t147210[] = {add(X_69362, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_69366) - 0.02)), get(G.C2_2107, NM(224), SITE(101136))}; invoke(t147209, NM(262), SITE(101137), t147210, uint32_t(5)); }); });
}
}
(void)({ const Value t147211 = self; ({ const Value t147212[] = {add(X_69362, Value(0.27)), add(X_69362, Value(0.97)), add(d_69363, Value(0.05)), add(d_69363, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t147211, NM(113), SITE(101138), t147212, uint32_t(7)); }); });
(void)({ const Value t147213 = self; ({ const Value t147214[] = {add(X_69362, Value(0.02)), d_69363, add(d_69363, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t147213, NM(115), SITE(101139), t147214, uint32_t(6)); }); });
if (truthy(turn7_69364)) {
(void)({ const Value t147215 = self; ({ const Value t147216[] = {i0_69365, add(X_69362, Value(0.6)), add(d_69363, Value(0.3)), turn7_69364}; invoke(t147215, NM(391), SITE(101140), t147216, uint32_t(4)); }); });
}
return undefined;
}
// firm 62470
Value w11132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70084 = c[0]; Value z_70085 = c[1]; Value t149287 = c[2]; if (t149287.undef()) t149287 = Value(0.0); Value side8_70086 = t149287; 
Value id_70087 = add(add(Value((num(add(Value((Jround((num(X_70084) * 2.0)) * 1024.0)), z_70085)) * 3.0)), side8_70086), Value(1.0)); Value was_70088 = ({ const Value t149288 = get(self, NM(3200), SITE(102157)); ({ const Value t149289[] = {id_70087}; invoke(t149288, NM(197), SITE(102158), t149289, uint32_t(1)); }); });
if (!equal(was_70088, ({ 0.0; undefined; }))) {
return was_70088;
}
bool ok2_70089 = true;
if (less(get(get(self, NM(3200), SITE(102159)), NM(198), SITE(102160)), Value(3000.0), 1)) {
(void)({ const Value t149290 = get(self, NM(3200), SITE(102161)); invoke(t149290, NM(199), SITE(102162), nullptr, uint32_t(0)); });
}
for (Walk t149291(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t149291.next();) { const Value t149292 = listOf(t149291.now()); Value a2_70090 = element(t149292, 0.0); Value b_70091 = element(t149292, 1.0);
if (truthy(({ const bool t149298 = (ok2_70089 && less(add(z_70085, b_70091), Value(30.0), 1)); !t149298 ? Value(t149298) : ({ const bool t149297 = less(({ const Value t149293 = self; ({ const Value t149294[] = {add(X_70084, a2_70090), add(z_70085, b_70091), side8_70086}; invoke(t149293, NM(333), SITE(102163), t149294, uint32_t(3)); }); }), Value(0.6), 1); t149297 ? Value(t149297) : ({ const Value t149295 = get(self, NM(360), SITE(102164)); ({ const Value t149296[] = {add(X_70084, a2_70090), add(z_70085, b_70091)}; invoke(t149295, NM(529), SITE(102165), t149296, uint32_t(2)); }); }); }); }))) {
(void)(ok2_70089 = false);
}
}
(void)({ const Value t149299 = get(self, NM(3200), SITE(102166)); ({ const Value t149300[] = {id_70087, Value(ok2_70089)}; invoke(t149299, NM(200), SITE(102167), t149300, uint32_t(2)); }); });
return Value(ok2_70089);
}
// function 62760
Value w11160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_70296 = c.fn->held_()[0];  const Value t149730 = listOf(c[0]); Value x_70303 = element(t149730, 0.0); Value y_70304 = element(t149730, 1.0); Value i_70305 = c[1]; 
return listed({Value((num(x_70303) * 0.9)), Value(({ double t149732 = (num(y_70304) - 0.16); (t149732 - (0.1 * num(({ const Value t149731[] = {s2_70296, add(Value(30.0), i_70305)}; call(G.hash_264, undefined, t149731, uint32_t(2)); })))); }))});
}
// function 68956
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_71352 = c[0]; Value p_71353 = c[1]; Value T6_71354 = c[2]; 
if (less(({ const Value t152342 = T6_71354; ({ const Value t152343[] = {Value(1.0)}; invoke(t152342, NM(158), SITE(104014), t152343, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t152344[] = {P15_71352, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_71353, NM(203), SITE(104015)))))), Value(double(i32(num(({ Value t152345 = get(p_71353, NM(141), SITE(104016)); add(t152345, get(T6_71354, NM(266), SITE(104017))); }))) & i32(15.0)))}; call(G.palm2_2237, undefined, t152344, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_71353, NM(141), SITE(104018)))) & i32(1.0)))) {
(void)({ const Value t152346[] = {P15_71352, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_71353, NM(203), SITE(104019)))))), get(p_71353, NM(141), SITE(104020))}; call(G.cypress_2236, undefined, t152346, uint32_t(5)); });
} else {
{
double h4_71355 = (2.2 + (0.8 * num(get(p_71353, NM(203), SITE(104021))))); double w_71356 = (1.5 + (0.5 * num(get(p_71353, NM(203), SITE(104022)))));
(void)({ const Value t152347 = P15_71352; ({ const Value t152348[] = {Value(0.0), Value((-0.1)), Value(h4_71355), TX(97), get(p_71353, NM(141), SITE(104023))}; invoke(t152347, NM(291), SITE(104024), t152348, uint32_t(5)); }); });
bool day17_71357 = (less(get(get(P15_71352, NM(1157), SITE(104025)), NM(309), SITE(104026)), Value(0.6), 0) && less(get(get(P15_71352, NM(1157), SITE(104027)), NM(358), SITE(104028)), Value(0.3), 0));
if (day17_71357) {
{ double e_71358 = 0.0;
for (; (e_71358 < 11.0); (e_71358 = (e_71358 + 1.0))) {
{
Value u_71359 = ({ const Value t152350[] = {Value(e_71358), get(p_71353, NM(141), SITE(104029)), get(T6_71354, NM(266), SITE(104030))}; call(G.hash_264, undefined, t152350, uint32_t(3)); }); Value v_71360 = ({ const Value t152351[] = {Value(e_71358), get(p_71353, NM(141), SITE(104031)), add(get(T6_71354, NM(266), SITE(104032)), Value(1.0))}; call(G.hash_264, undefined, t152351, uint32_t(3)); }); double t_71361 = (num(u_71359) * G.TAU7_464);
(void)({ const Value t152352 = P15_71352; ({ const Value t152353[] = {Value((((std::cos(t_71361) * w_71356) * 0.55) * std::sqrt(num(v_71360)))), Value(((h4_71355 * 0.56) + (((std::sin(t_71361) * h4_71355) * 0.3) * std::sqrt(num(v_71360))))), Value((0.17 + (0.07 * num(u_71359)))), ({ Value t152354 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t152354, double(i32(num(get(T6_71354, NM(266), SITE(104033)))) & i32(1.0))); }), Value(false)}; invoke(t152352, NM(262), SITE(104034), t152353, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 69040
Value w11351(const Call& c) { (void)c;     Value R6_71437 = c[0]; 
return ({ const Value t152540 = get(R6_71437, NM(1071), SITE(104139)); truthy(t152540) ? t152540 : Value(0.0); });
}
// cheesefire 69763
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71705 = c[0]; Value q2_71706 = c[1]; Value T6_71707 = c[2]; 
Value P15_71708 = f139(K2_71705, T6_71707, undefined);
(void)({ const Value t153020 = P15_71708; ({ const Value t153021[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t153020, NM(276), SITE(104468), t153021, uint32_t(3)); }); });
(void)({ const Value t153022 = P15_71708; ({ const Value t153023[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t153022, NM(275), SITE(104469), t153023, uint32_t(2)); }); });
(void)({ const Value t153024 = P15_71708; ({ const Value t153025[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t153024, NM(113), SITE(104470), t153025, uint32_t(5)); }); });
(void)({ const Value t153026 = P15_71708; ({ const Value t153027[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t153026, NM(289), SITE(104471), t153027, uint32_t(6)); }); });
for (Walk t153028(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t153028.next();) { const Value t153029 = listOf(t153028.now()); Value w_71709 = element(t153029, 0.0); Value h4_71710 = element(t153029, 1.0); Value q3_71711 = element(t153029, 2.0);
{
double f3_71712 = (0.08 * std::sin(({ double t153030 = (num(get(K2_71705, NM(154), SITE(104472))) * 9.0); (t153030 + (num(w_71709) * 20.0)); })));
(void)({ const Value t153031 = P15_71708; ({ const Value t153032[] = {listed({listed({Value((-num(w_71709))), Value(0.06)}), listed({Value(((-num(w_71709)) * 0.8)), Value((num(h4_71710) * 0.55))}), listed({Value(((-num(w_71709)) * 0.35)), Value((num(h4_71710) * 0.4))}), listed({Value(f3_71712), h4_71710}), listed({Value((num(w_71709) * 0.4)), Value((num(h4_71710) * 0.45))}), listed({Value((num(w_71709) * 0.85)), Value(((num(h4_71710) * 0.7) + f3_71712))}), listed({w_71709, Value(0.06)})}), ({ const Value t153033 = K2_71705; ({ const Value t153034[] = {q3_71711, Value(0.9)}; invoke(t153033, NM(263), SITE(104473), t153034, uint32_t(2)); }); }), Value(false)}; invoke(t153031, NM(275), SITE(104474), t153032, uint32_t(3)); }); });
}
}
(void)({ const Value t153035 = P15_71708; ({ const Value t153036[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t153035, NM(290), SITE(104475), t153036, uint32_t(7)); }); });
(void)({ const Value t153037 = P15_71708; ({ const Value t153038[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t153037, NM(113), SITE(104476), t153038, uint32_t(5)); }); });
(void)({ const Value t153039 = P15_71708; ({ const Value t153040[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_71708, NM(269), SITE(104477)), Value(1.0)}; invoke(t153039, NM(276), SITE(104478), t153040, uint32_t(3)); }); });
{ double e_71713 = 0.0;
for (; (e_71713 < 3.0); (e_71713 = (e_71713 + 1.0))) {
{ double u_71714 = 0.0;
for (; (u_71714 < 2.0); (u_71714 = (u_71714 + 1.0))) {
(void)({ const Value t153043 = P15_71708; ({ const Value t153044[] = {Value((2.1 + (e_71713 * 0.82))), Value((0.84 + (u_71714 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t153043, NM(113), SITE(104479), t153044, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t153045[] = {K2_71705}; call(G.out4_2323, undefined, t153045, uint32_t(1)); }))) {
{
(void)({ const Value t153046[] = {K2_71705, q2_71706, Value(1.3), made(SHAPE(1818), {TX(979), Value((-1.0)), TX(1293)})}; call(G.one3_2326, undefined, t153046, uint32_t(4)); });
(void)({ const Value t153047[] = {K2_71705, q2_71706, Value(5.4), made(SHAPE(264), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2326, undefined, t153047, uint32_t(5)); });
(void)({ const Value t153048 = K2_71705; ({ const Value t153049[] = {add(get(q2_71706, NM(78), SITE(104480)), Value(6.3)), get(q2_71706, NM(139), SITE(104481)), ({ const Value t153050[] = {K2_71705, get(q2_71706, NM(141), SITE(104482))}; call(G.kids_475, undefined, t153050, uint32_t(2)); })}; invoke(t153048, NM(157), SITE(104483), t153049, uint32_t(3)); }); });
}
}
return undefined;
}
// species 70094
Value w11461(const Call& c) { (void)c;     Value r_71886 = c[0]; Value d_71887 = c[1]; Value H6_71888 = c[2]; 
return (less(r_71886, Value(0.45), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : (less(r_71886, Value(0.58), 0) ? listed({TX(1921), Value(12.0), Value(22.0)}) : (less(r_71886, Value(0.86), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// pad3 70597
Value f11513(double x_72091, double y_72092, double a2_72093, double r_72094, double deep4_72095, Value m3_72089, Value s2_72088) { Globals& G = *now_; 
Value l_72096 = Value(array()); double cx_72097 = (x_72091 + (std::sin(a2_72093) * r_72094)); double cy_72098 = (y_72092 + (std::cos(a2_72093) * r_72094));
{ double e_72099 = 0.0;
for (; (e_72099 < 8.0); (e_72099 = (e_72099 + 1.0))) {
{
double t_72100 = ({ double t153818 = (e_72099 / 8.0); (t153818 * G.TAU36_2351); });
(void)({ const Value t153819 = l_72096; ({ const Value t153820[] = {listed({Value(((cx_72097 + (((std::cos(t_72100) * r_72094) * 0.72) * std::cos(a2_72093))) + ((std::sin(t_72100) * r_72094) * std::sin(a2_72093)))), Value(Jmax(0.0, ((cy_72098 - (((std::cos(t_72100) * r_72094) * 0.72) * std::sin(a2_72093))) + ((std::sin(t_72100) * r_72094) * std::cos(a2_72093)))))})}; invoke(t153819, NM(2), SITE(104940), t153820, uint32_t(1)); }); });
}
} }
(void)({ const Value t153821 = m3_72089; ({ const Value t153822[] = {l_72096}; invoke(t153821, NM(2), SITE(104941), t153822, uint32_t(1)); }); });
if (truthy(deep4_72095)) {
{
for (Walk t153823(listed({Value((-1.0)), Value(1.0)})); t153823.next();) { Value d_72101 = t153823.now();
if (less(({ const Value t153824[] = {s2_72088, lengthOf(m3_72089, SITE(104942))}; call(G.hash_264, undefined, t153824, uint32_t(2)); }), Value(0.82), 0)) {
(void)f11513((x_72091 + ((std::sin(a2_72093) * r_72094) * 1.8)), (y_72092 + ((std::cos(a2_72093) * r_72094) * 1.8)), (a2_72093 + (num(d_72101) * (0.45 + (0.4 * num(({ const Value t153825[] = {s2_72088, lengthOf(m3_72089, SITE(104943)), Value(2.0)}; call(G.hash_264, undefined, t153825, uint32_t(3)); })))))), (r_72094 * 0.82), (deep4_72095 - 1.0), m3_72089, s2_72088);
}
}
}
}
return undefined;
}
// function 71522
Value w11565(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72417 = c.fn->held_()[0]; const Value i_72418 = c.fn->held_()[1];   
return ({ const Value t154958[] = {K2_72417, i_72418, Value(3.0), Value((num(get(i_72418, NM(139), SITE(105578))) - 3.0)), Value(Jmod(num(get(i_72418, NM(137), SITE(105579))), 71.0)), made(SHAPE(1448), {TX(70), TX(978), Value((-1.0))})}; call(G.people2_2393, undefined, t154958, uint32_t(6)); });
}
// cone3 72265
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72890 = c[0]; Value k_72891 = c[1]; Value X_72892 = c[2]; Value w_72893 = c[3]; 
double u_72894 = (num(X_72892) / num(w_72893)); double i_72895 = std::floor(u_72894);
double h4_72896 = 0.0;
{ double e_72897 = (i_72895 - 1.0);
for (; (e_72897 <= (i_72895 + 1.0)); (e_72897 = (e_72897 + 1.0))) {
{
double c2_72898 = ({ double t156328 = (e_72897 + 0.5); (t156328 + (0.5 * (num(({ const Value t156327[] = {sd_72890, k_72891, Value(e_72897)}; call(G.hash_264, undefined, t156327, uint32_t(3)); })) - 0.5))); }); double r_72899 = (0.55 + (0.4 * num(({ const Value t156329[] = {sd_72890, add(k_72891, Value(1.0)), Value(e_72897)}; call(G.hash_264, undefined, t156329, uint32_t(3)); })))); double d_72900 = (std::fabs((u_72894 - c2_72898)) / r_72899);
if ((d_72900 < 1.0)) {
(void)(h4_72896 = ({ double t156331 = h4_72896; Jmax(t156331, ((0.35 + (0.65 * num(({ const Value t156330[] = {sd_72890, add(k_72891, Value(2.0)), Value(e_72897)}; call(G.hash_264, undefined, t156330, uint32_t(3)); })))) * Jpow((1.0 - d_72900), 0.82))); }));
}
}
} }
return Value(h4_72896);
}
// function 74267
Value w11799(const Call& c) { (void)c;   const double x_73448 = num(c.fn->held_()[0]); const double d_73447 = num(c.fn->held_()[1]);  const Value t157174 = listOf(c[0]); Value a2_73454 = element(t157174, 0.0); Value b_73455 = element(t157174, 1.0); 
return listed({Value((x_73448 + (num(a2_73454) * d_73447))), Value((num(b_73455) - 0.4))});
}
// function 74777
Value w11847(const Call& c) { (void)c;     Value a2_73771 = c[0]; 
return listed({listed({a2_73771, Value(0.0)}), listed({a2_73771, Value(12.0)})});
}
// runwayjets 75184
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73996 = c[0]; Value i_73997 = c[1]; Value T6_73998 = c[2]; 
Value P15_73999 = ({ const Value t158749[] = {K2_73996, T6_73998, made(SHAPE(932), {({ const Value t158750 = K2_73996; ({ const Value t158751[] = {Value(1.1), get(T6_73998, NM(265), SITE(107950))}; invoke(t158750, NM(34), SITE(107951), t158751, uint32_t(2)); }); })})}; call(G.kit3_2511, undefined, t158749, uint32_t(3)); });
(void)({ const Value t158752 = P15_73999; ({ const Value t158753[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t158752, NM(113), SITE(107952), t158753, uint32_t(6)); }); });
{ double e_74001 = (-12.0);
for (; (e_74001 < 13.0); (e_74001 = (e_74001 + 1.0))) {
(void)({ const Value t158755 = P15_73999; ({ const Value t158756[] = {Value((e_74001 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_74001) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t158755, NM(287), SITE(107953), t158756, uint32_t(6)); }); });
} }
(void)({ const Value t158757 = P15_73999; ({ const Value t158758[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t158757, NM(113), SITE(107954), t158758, uint32_t(5)); }); });
(void)({ const Value t158759 = P15_73999; ({ const Value t158760[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_73997, NM(137), SITE(107955))}; invoke(t158759, NM(284), SITE(107956), t158760, uint32_t(9)); }); });
{ double e_74002 = 0.0;
for (; (e_74002 < 3.0); (e_74002 = (e_74002 + 1.0))) {
(void)({ const Value t158762[] = {P15_73999, Value((20.0 + (e_74002 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2526, undefined, t158762, uint32_t(4)); });
} }
if (!truthy(({ const Value t158763[] = {K2_73996}; call(G.day6_2512, undefined, t158763, uint32_t(1)); }))) {
return undefined;
}
double t_74000 = Jmod(num(get(K2_73996, NM(154), SITE(107957))), 34.0);
{ double e_74003 = 0.0;
for (; (e_74003 < 2.0); (e_74003 = (e_74003 + 1.0))) {
{
double u_74004 = (t_74000 - (e_74003 * 2.4));
if (((u_74004 < 0.0) || (u_74004 > 15.0))) {
continue;
}
double x_74005 = ((-230.0) + ((5.4 * u_74004) * u_74004)); double up6_74006 = Jmax(0.0, (x_74005 + 20.0)); double a2_74007 = (0.32 * num(({ const Value t158765[] = {Value(up6_74006), Value(0.0), Value(160.0)}; call(G.ease_263, undefined, t158765, uint32_t(3)); }))); double y_74008 = ((-0.4) + ((up6_74006 * up6_74006) * 0.00062)); double al_74009 = ({ Value t158768 = ({ const Value t158766[] = {Value(u_74004), Value(0.0), Value(0.7)}; call(G.ease_263, undefined, t158766, uint32_t(3)); }); (num(t158768) * (1.0 - num(({ const Value t158767[] = {Value(up6_74006), Value(520.0), Value(700.0)}; call(G.ease_263, undefined, t158767, uint32_t(3)); })))); });
if ((al_74009 < 0.02)) {
continue;
}
(void)({ const Value t158769 = get(K2_73996, NM(160), SITE(107958)); const Value t158771 = get(t158769, NM(30), SITE(107959)); const double t158772 = (num(t158771) * al_74009); set(t158769, NM(30), Value(t158772), SITE(107960)); t158772; });
{ double q2_74010 = 7.0;
for (; (q2_74010 > 0.0); (q2_74010 = (q2_74010 - 1.0))) {
(void)({ Value t158781 = get(K2_73996, NM(160), SITE(107961)); Value t158782 = ({ const Value t158774 = P15_73999; ({ const Value t158775[] = {Value(((x_74005 - 8.0) - (q2_74010 * 5.0)))}; invoke(t158774, NM(114), SITE(107962), t158775, uint32_t(1)); }); }); Value t158783 = ({ const Value t158776 = P15_73999; ({ const Value t158777[] = {Value(((y_74008 + 1.4) - ((a2_74007 * q2_74010) * 4.0)))}; invoke(t158776, NM(271), SITE(107963), t158777, uint32_t(1)); }); }); double t158784 = ({ double t158778 = (0.7 + (q2_74010 * 0.28)); (t158778 * num(get(P15_73999, NM(265), SITE(107964)))); }); Value t158785 = ({ const Value t158779 = K2_73996; ({ const Value t158780[] = {get(get(K2_73996, NM(192), SITE(107965)), NM(303), SITE(107966)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t158779, NM(264), SITE(107967), t158780, uint32_t(3)); }); }); double t158786 = (0.22 * (1.0 - (q2_74010 / 8.0))); f69(t158781, t158782, t158783, t158784, t158785, Value(t158786), Value(q2_74010)); });
} }
(void)({ const Value t158787[] = {P15_73999, Value(x_74005), Value(y_74008), Value(1.0), Value(a2_74007)}; call(G.fighter_2526, undefined, t158787, uint32_t(5)); });
(void)({ const Value t158788 = P15_73999; ({ const Value t158789[] = {Value((x_74005 - 9.0)), Value((y_74008 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t158788, NM(289), SITE(107968), t158789, uint32_t(5)); }); });
(void)({ const Value t158790 = P15_73999; ({ const Value t158791[] = {Value((x_74005 - (8.8 * std::cos(a2_74007)))), Value(((y_74008 + 1.5) - (8.8 * std::sin(a2_74007)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t158790, NM(262), SITE(107969), t158791, uint32_t(5)); }); });
(void)({ const Value t158792 = get(K2_73996, NM(160), SITE(107970)); const Value t158794 = get(t158792, NM(30), SITE(107971)); const double t158795 = (num(t158794) / al_74009); set(t158792, NM(30), Value(t158795), SITE(107972)); t158795; });
}
} }
return undefined;
}
// saltphoto 75742
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74402 = c[0]; Value q2_74403 = c[1]; Value T6_74404 = c[2]; 
(void)({ const Value t159793[] = {K2_74402, q2_74403, Value((-2.6)), made(SHAPE(286), {TX(978), Value(1.0)})}; call(G.one4_2537, undefined, t159793, uint32_t(4)); });
(void)({ const Value t159794[] = {K2_74402, q2_74403, Value(1.0), made(SHAPE(1445), {TX(1317), Value((-1.0)), Value(2.0), TX(6937)}), Value(1.0)}; call(G.one4_2537, undefined, t159794, uint32_t(5)); });
(void)({ const Value t159795[] = {K2_74402, q2_74403, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t159796 = (num(get(K2_74402, NM(154), SITE(108593))) * 0.4); add(Value(t159796), get(q2_74403, NM(141), SITE(108594))); }))) > 0.4) ? TX(1317) : TX(70)), Value((-1.0))}), Value(2.0)}; call(G.one4_2537, undefined, t159795, uint32_t(5)); });
(void)({ const Value t159797[] = {K2_74402, q2_74403, Value(9.0), TX(2194), Value(4.8), ({ Value t159798 = G.PAINT3_2541; element(t159798, Jmod(std::fabs(num(get(q2_74403, NM(141), SITE(108595)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2542, undefined, t159797, uint32_t(7)); });
return undefined;
}
// function 75908
Value w11968(const Call& c) { (void)c;     Value a2_74496 = c[0]; 
return listed({listed({a2_74496, Value(0.3)}), listed({a2_74496, Value(2.2)})});
}
// hoops 76150
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74640 = c[0]; Value q2_74641 = c[1]; Value T6_74642 = c[2]; 
Value P15_74643 = f139(K2_74640, T6_74642, undefined); double u_74644 = Jmod((num(get(K2_74640, NM(154), SITE(108959))) * 0.5), 1.0); Value a2_74645 = ({ const Value t160349[] = {Value((-1.6)), Value(2.3), ({ const Value t160350[] = {Value(u_74644), Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t160350, uint32_t(3)); })}; call(G.mix3_261, undefined, t160349, uint32_t(3)); }); double b_74646 = ((u_74644 < 0.5) ? (1.6 + ({ double t160353 = (7.4 * num(({ const Value t160351[] = {Value(u_74644), Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t160351, uint32_t(3)); }))); (t160353 * (1.0 - (0.62 * num(({ const Value t160352[] = {Value(u_74644), Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t160352, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_74644 - 0.5) * 9.0))) * 2.7) * (1.4 - u_74644)));
(void)({ const Value t160354 = P15_74643; ({ const Value t160355[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_74643, NM(269), SITE(108960)), Value(1.6)}; invoke(t160354, NM(276), SITE(108961), t160355, uint32_t(3)); }); });
(void)({ const Value t160356 = P15_74643; ({ const Value t160357[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t160356, NM(113), SITE(108962), t160357, uint32_t(5)); }); });
(void)({ const Value t160358 = P15_74643; ({ const Value t160359[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t160358, NM(276), SITE(108963), t160359, uint32_t(3)); }); });
(void)({ const Value t160360 = P15_74643; ({ const Value t160361[] = {a2_74645, Value(b_74646), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t160360, NM(262), SITE(108964), t160361, uint32_t(5)); }); });
(void)({ const Value t160362[] = {K2_74640, q2_74641, Value((-2.0)), made(SHAPE(1898), {Value(1.0), ((u_74644 < 0.3) ? TX(1317) : TX(70)), Value(0.9)})}; call(G.one4_2537, undefined, t160362, uint32_t(4)); });
(void)({ const Value t160363[] = {K2_74640, q2_74641, Value(0.6), made(SHAPE(1896), {Value((-1.0)), Value(0.86), TX(979)}), Value(1.0)}; call(G.one4_2537, undefined, t160363, uint32_t(5)); });
return undefined;
}
// boardwalk 76627
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74925 = c[0]; Value q2_74926 = c[1]; Value T6_74927 = c[2]; 
Value P15_74928 = f139(K2_74925, T6_74927, undefined); Value l_74929 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t161080 = P15_74928; ({ const Value t161081[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t161080, NM(113), SITE(109385), t161081, uint32_t(5)); }); });
{ double a2_74930 = (-9.0);
for (; (a2_74930 <= 9.0); (void)(a2_74930 = (a2_74930 + 2.25))) {
(void)({ const Value t161083 = l_74929; ({ const Value t161084[] = {listed({listed({Value(a2_74930), Value(0.0)}), listed({Value(a2_74930), Value(1.15)})})}; invoke(t161083, NM(2), SITE(109386), t161084, uint32_t(1)); }); });
} }
(void)({ const Value t161085 = P15_74928; ({ const Value t161086[] = {l_74929, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t161085, NM(276), SITE(109387), t161086, uint32_t(3)); }); });
if ((less(get(get(K2_74925, NM(151), SITE(109388)), NM(134), SITE(109389)), Value(0.3), 0) && less(get(get(K2_74925, NM(192), SITE(109390)), NM(378), SITE(109391)), Value((-4.0)), 1))) {
(void)({ const Value t161087 = K2_74925; ({ const Value t161088[] = {({ Obj* t161089 = object(1); copyInto(t161089, q2_74926); Value{t161089}; }), Value(7.0), Value(0.8), ({ const Value t161090 = K2_74925; ({ const Value t161091[] = {get(q2_74926, NM(141), SITE(109392))}; invoke(t161090, NM(379), SITE(109393), t161091, uint32_t(1)); }); }), Value(0.0), ({ const Value t161092 = K2_74925; ({ const Value t161093[] = {add(get(q2_74926, NM(141), SITE(109394)), Value(2.0))}; invoke(t161092, NM(379), SITE(109395), t161093, uint32_t(1)); }); })}; invoke(t161087, NM(1585), SITE(109396), t161088, uint32_t(6)); }); });
}
(void)({ const Value t161094[] = {P15_74928, TX(8271), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2543, undefined, t161094, uint32_t(7)); });
return undefined;
}
// show4 77021
Value f12093(double k_75203, Value K2_75184, Value c2_75188, Value x_75193, double r_75195, Value y_75194, Value i_75185, Value L5_75192, Value d_75191) { Globals& G = *now_; 
Value t_75204 = get(K2_75184, NM(154), SITE(109845));
(void)({ const Value t161771 = f12094(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_75203), MISSING, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(27), t161771, SITE(109846)); t161771; });
(void)({ const Value t161772 = c2_75188; ({ const Value t161773[] = {Value((num(x_75193) - r_75195)), Value((num(y_75194) - r_75195)), Value((2.0 * r_75195)), Value((2.0 * r_75195))}; invoke(t161772, NM(46), SITE(109847), t161773, uint32_t(4)); }); });
if ((k_75203 == 0.0)) {
{ double e_75205 = 0.0;
for (; (e_75205 < 16.0); (e_75205 = (e_75205 + 1.0))) {
{
double lon_75206 = ({ double t161777 = ({ Value t161776 = ({ const Value t161775[] = {Value(e_75205), Value(1.0)}; call(G.hash_264, undefined, t161775, uint32_t(2)); }); (num(t161776) * G.TAU7_464); }); (t161777 + (num(t_75204) * 0.16)); }); double lat2_75207 = ((num(({ const Value t161778[] = {Value(e_75205), Value(2.0)}; call(G.hash_264, undefined, t161778, uint32_t(2)); })) - 0.5) * 2.0); double s2_75208 = std::sin(lon_75206); double z_75209 = std::cos(lon_75206);
if ((z_75209 < 0.0)) {
continue;
}
double w_75210 = (r_75195 * (0.16 + (0.24 * num(({ const Value t161779[] = {Value(e_75205), Value(3.0)}; call(G.hash_264, undefined, t161779, uint32_t(2)); })))));
(void)({ const Value t161780 = c2_75188; invoke(t161780, NM(180), SITE(109848), nullptr, uint32_t(0)); });
{ double q2_75211 = 0.0;
for (; (q2_75211 < 14.0); (q2_75211 = (q2_75211 + 1.0))) {
{
double a2_75212 = ({ double t161782 = (q2_75211 / 14.0); (t161782 * G.TAU7_464); }); double rr2_75213 = ({ double t161783 = (1.0 + (0.3 * std::sin(((a2_75212 * 3.0) + e_75205)))); (t161783 + (0.16 * std::sin(((a2_75212 * 5.0) + (e_75205 * 2.0))))); });
(void)({ const Value t161784 = c2_75188; ({ const Value t161785[] = {add(add(x_75193, Value(((r_75195 * s2_75208) * std::cos(lat2_75207)))), Value((((std::cos(a2_75212) * w_75210) * rr2_75213) * Jmax(0.1, z_75209)))), Value(((num(y_75194) - (r_75195 * std::sin(lat2_75207))) + (((std::sin(a2_75212) * w_75210) * 0.7) * rr2_75213)))}; invoke(t161784, NM(186), SITE(109849), t161785, uint32_t(2)); }); });
}
} }
(void)({ const Value t161786 = c2_75188; invoke(t161786, NM(185), SITE(109850), nullptr, uint32_t(0)); });
(void)({ const Value t161788 = f12094(((Jmod(e_75205, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t161787 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t161787, Jmod(e_75205, 3.0)); })), (0.5 + (0.5 * z_75209)), K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(27), t161788, SITE(109851)); t161788; });
(void)({ const Value t161789 = c2_75188; invoke(t161789, NM(182), SITE(109852), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_75203 == 1.0)) {
{ double e_75214 = 0.0;
for (; (e_75214 < 26.0); (e_75214 = (e_75214 + 1.0))) {
{
double a2_75215 = ({ Value t161792 = ({ const Value t161791[] = {Value(e_75214), Value(5.0)}; call(G.hash_264, undefined, t161791, uint32_t(2)); }); (num(t161792) * G.TAU7_464); }); double q2_75216 = (std::sqrt(num(({ const Value t161793[] = {Value(e_75214), Value(6.0)}; call(G.hash_264, undefined, t161793, uint32_t(2)); }))) * 0.94); double w_75217 = (r_75195 * (0.04 + (0.13 * Jpow(num(({ const Value t161794[] = {Value(e_75214), Value(7.0)}; call(G.hash_264, undefined, t161794, uint32_t(2)); })), 2.0)))); double sq_75218 = std::sqrt((1.0 - ((q2_75216 * q2_75216) * 0.9)));
(void)({ const Value t161795 = c2_75188; invoke(t161795, NM(35), SITE(109853), nullptr, uint32_t(0)); });
(void)({ const Value t161796 = c2_75188; ({ const Value t161797[] = {add(x_75193, Value(((std::cos(a2_75215) * q2_75216) * r_75195))), add(y_75194, Value(((std::sin(a2_75215) * q2_75216) * r_75195)))}; invoke(t161796, NM(201), SITE(109854), t161797, uint32_t(2)); }); });
(void)({ const Value t161798 = c2_75188; ({ const Value t161799[] = {Value(a2_75215)}; invoke(t161798, NM(629), SITE(109855), t161799, uint32_t(1)); }); });
(void)({ const Value t161800 = c2_75188; invoke(t161800, NM(180), SITE(109856), nullptr, uint32_t(0)); });
(void)({ const Value t161801 = c2_75188; ({ const Value t161802[] = {Value(0.0), Value(0.0), Value((w_75217 * sq_75218)), Value(w_75217), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t161801, NM(181), SITE(109857), t161802, uint32_t(7)); }); });
(void)({ const Value t161803 = f12094((truthy(Jmod(e_75214, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(27), t161803, SITE(109858)); t161803; });
(void)({ const Value t161804 = c2_75188; invoke(t161804, NM(182), SITE(109859), nullptr, uint32_t(0)); });
(void)({ const Value t161805 = c2_75188; invoke(t161805, NM(180), SITE(109860), nullptr, uint32_t(0)); });
(void)({ const Value t161806 = c2_75188; ({ const Value t161807[] = {Value(((-w_75217) * 0.12)), Value(((-w_75217) * 0.1)), Value(((w_75217 * sq_75218) * 0.8)), Value((w_75217 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t161806, NM(181), SITE(109861), t161807, uint32_t(7)); }); });
(void)({ const Value t161808 = f12094(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(27), t161808, SITE(109862)); t161808; });
(void)({ const Value t161809 = c2_75188; invoke(t161809, NM(182), SITE(109863), nullptr, uint32_t(0)); });
(void)({ const Value t161810 = c2_75188; invoke(t161810, NM(40), SITE(109864), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_75203 == 2.0)) {
{ double j_75219 = 3.0;
for (; (j_75219 > 0.0); (j_75219 = (j_75219 - 1.0))) {
{ double e_75220 = 0.0;
for (; (e_75220 < 9.0); (e_75220 = (e_75220 + 1.0))) {
{
double a2_75221 = ({ double t161815 = ({ double t161814 = ({ double t161813 = (e_75220 / 9.0); (t161813 * G.TAU7_464); }); (t161814 + (j_75219 * 0.35)); }); (t161815 + (num(t_75204) * 0.05)); }); double w_75222 = ({ double t161817 = (r_75195 * (0.24 + (0.17 * j_75219))); (t161817 * (1.0 + (0.05 * std::sin(({ double t161816 = (num(t_75204) * 0.7); (t161816 + j_75219); }))))); });
(void)({ const Value t161818 = c2_75188; invoke(t161818, NM(180), SITE(109865), nullptr, uint32_t(0)); });
(void)({ const Value t161819 = c2_75188; ({ const Value t161820[] = {x_75193, Value((num(y_75194) - (r_75195 * 0.1)))}; invoke(t161819, NM(187), SITE(109866), t161820, uint32_t(2)); }); });
(void)({ const Value t161821 = c2_75188; ({ const Value t161822[] = {add(x_75193, Value(((std::cos((a2_75221 - 0.42)) * w_75222) * 1.2))), Value(((num(y_75194) - (r_75195 * 0.1)) + ((std::sin((a2_75221 - 0.42)) * w_75222) * 1.2))), add(x_75193, Value(((std::cos(a2_75221) * w_75222) * 1.5))), Value(((num(y_75194) - (r_75195 * 0.1)) + ((std::sin(a2_75221) * w_75222) * 1.5)))}; invoke(t161821, NM(243), SITE(109867), t161822, uint32_t(4)); }); });
(void)({ const Value t161823 = c2_75188; ({ const Value t161824[] = {add(x_75193, Value(((std::cos((a2_75221 + 0.42)) * w_75222) * 1.2))), Value(((num(y_75194) - (r_75195 * 0.1)) + ((std::sin((a2_75221 + 0.42)) * w_75222) * 1.2))), x_75193, Value((num(y_75194) - (r_75195 * 0.1)))}; invoke(t161823, NM(243), SITE(109868), t161824, uint32_t(4)); }); });
(void)({ const Value t161826 = f12094(({ Value t161825 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t161825, (j_75219 - 1.0)); }), 0.92, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(27), t161826, SITE(109869)); t161826; });
(void)({ const Value t161827 = c2_75188; invoke(t161827, NM(182), SITE(109870), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_75203 == 3.0)) {
{ double e_75223 = 0.0;
for (; (e_75223 < 9.0); (e_75223 = (e_75223 + 1.0))) {
{
(void)({ const Value t161829 = c2_75188; invoke(t161829, NM(180), SITE(109871), nullptr, uint32_t(0)); });
double b_75224 = ({ double t161830 = (num(y_75194) - (r_75195 * 0.8)); (t161830 + ((e_75223 * r_75195) * 0.2)); });
(void)({ const Value t161831 = c2_75188; ({ const Value t161832[] = {Value((num(x_75193) - r_75195)), add(y_75194, Value(r_75195))}; invoke(t161831, NM(187), SITE(109872), t161832, uint32_t(2)); }); });
{ double q2_75225 = 0.0;
for (; (q2_75225 <= 16.0); (q2_75225 = (q2_75225 + 1.0))) {
{
double v_75226 = (((q2_75225 / 16.0) * 2.0) - 1.0);
(void)({ const Value t161834 = c2_75188; ({ const Value t161835[] = {add(x_75193, Value((v_75226 * r_75195))), Value(((b_75224 + (r_75195 * ({ double t161838 = (0.06 * std::sin(({ double t161836 = ((v_75226 * 5.0) + (num(t_75204) * 0.8)); (t161836 + (e_75223 * 1.3)); }))); (t161838 + (0.03 * std::sin(({ double t161837 = ((v_75226 * 11.0) - (num(t_75204) * 0.6)); (t161837 + e_75223); })))); }))) + (((v_75226 * v_75226) * r_75195) * 0.08)))}; invoke(t161834, NM(186), SITE(109873), t161835, uint32_t(2)); }); });
}
} }
(void)({ const Value t161839 = c2_75188; ({ const Value t161840[] = {add(x_75193, Value(r_75195)), add(y_75194, Value(r_75195))}; invoke(t161839, NM(186), SITE(109874), t161840, uint32_t(2)); }); });
(void)({ const Value t161841 = c2_75188; invoke(t161841, NM(185), SITE(109875), nullptr, uint32_t(0)); });
(void)({ const Value t161844 = f12094(({ const Value t161842 = K2_75184; ({ const Value t161843[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_75223 / 9.0))}; invoke(t161842, NM(264), SITE(109876), t161843, uint32_t(3)); }); }), 0.62, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(27), t161844, SITE(109877)); t161844; });
(void)({ const Value t161845 = c2_75188; invoke(t161845, NM(182), SITE(109878), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_75203 == 4.0)) {
{
(void)({ const double t161846 = Jmax(1.2, (r_75195 * 0.02)); set(c2_75188, NM(183), Value(t161846), SITE(109879)); t161846; });
{ double e_75227 = 0.0;
for (; (e_75227 < 12.0); (e_75227 = (e_75227 + 1.0))) {
{
double v_75228 = (Jmod(({ double t161848 = e_75227; (t161848 + (num(t_75204) * 0.12)); }), 12.0) / 12.0); double a2_75229 = std::cos((v_75228 * M_PI));
(void)({ const Value t161849 = c2_75188; invoke(t161849, NM(180), SITE(109880), nullptr, uint32_t(0)); });
(void)({ const Value t161850 = c2_75188; ({ const Value t161851[] = {x_75193, y_75194, Value((std::fabs(a2_75229) * r_75195)), Value(r_75195), Value(0.0), Value(((a2_75229 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_75229 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t161850, NM(181), SITE(109881), t161851, uint32_t(7)); }); });
(void)({ const Value t161853 = f12094(({ const Value t161852[] = {K2_75184, Value(Jmod(e_75227, 7.0)), Value(18.0)}; call(G.hue2_2445, undefined, t161852, uint32_t(3)); }), 0.95, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(179), t161853, SITE(109882)); t161853; });
(void)({ const Value t161854 = c2_75188; invoke(t161854, NM(184), SITE(109883), nullptr, uint32_t(0)); });
}
} }
{ double e_75230 = (-4.0);
for (; (e_75230 <= 4.0); (e_75230 = (e_75230 + 1.0))) {
{
double q2_75231 = (std::sqrt((1.0 - Jpow((e_75230 / 5.0), 2.0))) * r_75195);
(void)({ const Value t161856 = c2_75188; invoke(t161856, NM(180), SITE(109884), nullptr, uint32_t(0)); });
(void)({ const Value t161857 = c2_75188; ({ const Value t161858[] = {Value((num(x_75193) - q2_75231)), Value((num(y_75194) - ((e_75230 / 5.0) * r_75195)))}; invoke(t161857, NM(187), SITE(109885), t161858, uint32_t(2)); }); });
(void)({ const Value t161859 = c2_75188; ({ const Value t161860[] = {add(x_75193, Value(q2_75231)), Value((num(y_75194) - ((e_75230 / 5.0) * r_75195)))}; invoke(t161859, NM(186), SITE(109886), t161860, uint32_t(2)); }); });
(void)({ const Value t161861 = f12094(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_75184, i_75185, L5_75192, d_75191); set(c2_75188, NM(179), t161861, SITE(109887)); t161861; });
(void)({ const Value t161862 = c2_75188; invoke(t161862, NM(184), SITE(109888), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_75232 = 0.0;
for (; (e_75232 < 60.0); (e_75232 = (e_75232 + 1.0))) {
{
Value q2_75233 = f61(t_75204, 0.05, e_75232, Value(60.0), undefined); Value X_75234 = ({ Value t161865 = add(x_75193, Value((((num(({ const Value t161864[] = {Value(e_75232), Value(8.0)}; call(G.hash_264, undefined, t161864, uint32_t(2)); })) * 2.0) - 1.0) * r_75195))); add(t161865, Value((9.0 * std::sin(num(add(t_75204, Value(e_75232))))))); }); double Y_75235 = ({ double t161866 = (num(y_75194) - r_75195); (t161866 + ((num(q2_75233) * 2.0) * r_75195)); }); double w_75236 = (r_75195 * (0.05 + (0.06 * num(({ const Value t161867[] = {Value(e_75232), Value(9.0)}; call(G.hash_264, undefined, t161867, uint32_t(2)); })))));
(void)({ const Value t161868 = c2_75188; invoke(t161868, NM(35), SITE(109889), nullptr, uint32_t(0)); });
(void)({ const Value t161869 = c2_75188; ({ const Value t161870[] = {X_75234, Value(Y_75235)}; invoke(t161869, NM(201), SITE(109890), t161870, uint32_t(2)); }); });
(void)({ const Value t161871 = c2_75188; ({ const Value t161872[] = {Value(({ double t161873 = (num(t_75204) * 0.5); (t161873 + e_75232); }))}; invoke(t161871, NM(629), SITE(109891), t161872, uint32_t(1)); }); });
(void)({ const Value t161874 = c2_75188; invoke(t161874, NM(180), SITE(109892), nullptr, uint32_t(0)); });
(void)({ const Value t161875 = c2_75188; ({ const Value t161876[] = {Value(0.0), Value(0.0), Value(w_75236), Value((w_75236 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t161875, NM(181), SITE(109893), t161876, uint32_t(7)); }); });
(void)({ const Value t161880 = ({ Value t161879 = ({ Value t161877 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t161877, double(i32(e_75232) & i32(3.0))); }); f12094(t161879, (0.95 * ({ double t161878 = (num(q2_75233) * 6.0); Jmin(Jmin(1.0, t161878), ((1.0 - num(q2_75233)) * 6.0)); })), K2_75184, i_75185, L5_75192, d_75191); }); set(c2_75188, NM(27), t161880, SITE(109894)); t161880; });
(void)({ const Value t161881 = c2_75188; invoke(t161881, NM(182), SITE(109895), nullptr, uint32_t(0)); });
(void)({ const Value t161882 = c2_75188; invoke(t161882, NM(40), SITE(109896), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// watchtower 77353
Value w12121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75406 = c[0]; Value i_75407 = c[1]; Value T6_75408 = c[2]; 
Value P15_75409 = ({ const Value t162395[] = {K2_75406, ({ const Value t162396[] = {K2_75406, i_75407, T6_75408}; call(G.atRoad_2555, undefined, t162396, uint32_t(3)); })}; call(G.kit4_2553, undefined, t162395, uint32_t(2)); }); Value q2_75410 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_75411 = 20.6; Value c2_75412 = get(K2_75406, NM(160), SITE(110189)); Value prof_75413 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_75411)}), listed({Value(3.9), Value(H6_75411)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t162397 = P15_75409; ({ const Value t162398[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t162397, NM(275), SITE(110190), t162398, uint32_t(2)); }); });
(void)({ const Value t162399 = P15_75409; ({ const Value t162400[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t162401 = P15_75409; ({ const Value t162402[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t162401, NM(279), SITE(110191), t162402, uint32_t(1)); }); })}; invoke(t162399, NM(275), SITE(110192), t162400, uint32_t(2)); }); });
{ double e_75414 = 0.0;
for (; (e_75414 < 5.0); (e_75414 = (e_75414 + 1.0))) {
(void)({ const Value t162404 = P15_75409; ({ const Value t162405[] = {Value((6.0 + (e_75414 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t162404, NM(262), SITE(110193), t162405, uint32_t(4)); }); });
} }
(void)({ const Value t162406 = P15_75409; ({ const Value t162407[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_75407, NM(137), SITE(110194)), made(SHAPE(500), {Value(1.0)})}; invoke(t162406, NM(284), SITE(110195), t162407, uint32_t(10)); }); });
(void)({ const Value t162408 = P15_75409; ({ const Value t162409[] = {prof_75413, q2_75410}; invoke(t162408, NM(275), SITE(110196), t162409, uint32_t(2)); }); });
(void)({ const Value t162410 = c2_75412; invoke(t162410, NM(35), SITE(110197), nullptr, uint32_t(0)); });
(void)({ const Value t162411 = P15_75409; ({ const Value t162412[] = {prof_75413}; invoke(t162411, NM(274), SITE(110198), t162412, uint32_t(1)); }); });
(void)({ const Value t162413 = c2_75412; invoke(t162413, NM(317), SITE(110199), nullptr, uint32_t(0)); });
{ double y_75415 = 0.0; double j_75416 = 0.0;
for (; (y_75415 < H6_75411); (void)(y_75415 = (y_75415 + 0.52)), (j_75416 = (j_75416 + 1.0))) {
{
double x_75417 = ((-5.0) + (0.4 * num(({ const Value t162415[] = {Value(j_75416), Value(1.0)}; call(G.hash_264, undefined, t162415, uint32_t(2)); }))));
while ((x_75417 < 5.0)) {
{
double w_75418 = (0.5 + (0.9 * num(({ const Value t162416[] = {Value(j_75416), Value(double(i32((x_75417 * 10.0)) | i32(0.0)))}; call(G.hash_264, undefined, t162416, uint32_t(2)); })))); Value v_75419 = ({ const Value t162417[] = {Value(j_75416), Value(double(i32((x_75417 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_264, undefined, t162417, uint32_t(3)); });
if (less(v_75419, Value(0.66), 0)) {
{
(void)({ const Value t162418 = P15_75409; ({ const Value t162419[] = {Value(x_75417), Value(y_75415), Value((w_75418 - 0.06)), Value(0.46), (less(v_75419, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_75419, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t162418, NM(113), SITE(110200), t162419, uint32_t(6)); }); });
}
}
(void)(x_75417 = (x_75417 + w_75418));
}
}
}
} }
(void)({ const Value t162420 = P15_75409; ({ const Value t162421[] = {({ const Value t162422 = global(NM(175), SITE(110201)); ({ const Value t162423[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w12122, "", 2, {}, 2))}; invoke(t162422, NM(131), SITE(110202), t162423, uint32_t(2)); }); }), ({ const Value t162424 = K2_75406; ({ const Value t162425[] = {get(get(K2_75406, NM(192), SITE(110203)), NM(79), SITE(110204)), Value(0.3)}; invoke(t162424, NM(263), SITE(110205), t162425, uint32_t(2)); }); }), Value(0.7)}; invoke(t162420, NM(276), SITE(110206), t162421, uint32_t(3)); }); });
(void)({ const Value t162426 = c2_75412; invoke(t162426, NM(40), SITE(110207), nullptr, uint32_t(0)); });
(void)({ const Value t162427 = P15_75409; ({ const Value t162428[] = {Value((-4.3)), Value((H6_75411 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t162427, NM(113), SITE(110208), t162428, uint32_t(5)); }); });
for (Walk t162429(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t162429.next();) { const Value t162430 = listOf(t162429.now()); Value a2_75422 = element(t162430, 0.0); Value b_75423 = element(t162430, 1.0); Value w_75424 = element(t162430, 2.0); Value h4_75425 = element(t162430, 3.0);
(void)({ const Value t162431 = P15_75409; ({ const Value t162432[] = {a2_75422, b_75423, w_75424, h4_75425, ({ const Value t162433 = K2_75406; ({ const Value t162434[] = {({ const Value t162435 = K2_75406; ({ const Value t162436[] = {({ const Value t162437 = get(K2_75406, NM(192), SITE(110209)); ({ const Value t162438[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t162437, NM(297), SITE(110210), t162438, uint32_t(1)); }); }), G.WARM4_466, Value((0.7 * num(({ const Value t162439 = get(K2_75406, NM(192), SITE(110211)); ({ const Value t162440[] = {({ const Value t162441[] = {b_75423, Value(1.0)}; call(G.hash_264, undefined, t162441, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t162439, NM(132), SITE(110212), t162440, uint32_t(4)); }); }))))}; invoke(t162435, NM(264), SITE(110213), t162436, uint32_t(3)); }); })}; invoke(t162433, NM(263), SITE(110214), t162434, uint32_t(1)); }); })}; invoke(t162431, NM(113), SITE(110215), t162432, uint32_t(5)); }); });
}
{ double e_75426 = 0.0;
for (; (e_75426 < 5.0); (e_75426 = (e_75426 + 1.0))) {
(void)({ const Value t162443 = P15_75409; ({ const Value t162444[] = {Value(((-3.4) + (e_75426 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t162445 = K2_75406; ({ const Value t162446[] = {({ const Value t162447 = K2_75406; ({ const Value t162448[] = {({ const Value t162449 = get(K2_75406, NM(192), SITE(110216)); ({ const Value t162450[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t162449, NM(297), SITE(110217), t162450, uint32_t(1)); }); }), G.WARM4_466, Value((0.7 * num(({ const Value t162451 = get(K2_75406, NM(192), SITE(110218)); ({ const Value t162452[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t162451, NM(132), SITE(110219), t162452, uint32_t(4)); }); }))))}; invoke(t162447, NM(264), SITE(110220), t162448, uint32_t(3)); }); })}; invoke(t162445, NM(263), SITE(110221), t162446, uint32_t(1)); }); })}; invoke(t162443, NM(113), SITE(110222), t162444, uint32_t(5)); }); });
} }
(void)({ const Value t162453 = P15_75409; ({ const Value t162454[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(123), Value(2.0)}; invoke(t162453, NM(291), SITE(110223), t162454, uint32_t(5)); }); });
(void)({ const Value t162455 = P15_75409; ({ const Value t162456[] = {Value(21.0), Value(0.0), Value(5.0), TX(123), Value(5.0)}; invoke(t162455, NM(291), SITE(110224), t162456, uint32_t(5)); }); });
(void)({ const Value t162457[] = {K2_75406, i_75407, Value((num(get(i_75407, NM(139), SITE(110225))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(264), {Value(1.0), TX(978)})}), listed({Value(1.2), made(SHAPE(260), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(260), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1814), {Value((-1.0)), Value(2.0), TX(8268)})})})}; call(G.people4_2556, undefined, t162457, uint32_t(4)); });
(void)({ const Value t162458[] = {K2_75406, i_75407, Value((num(get(i_75407, NM(139), SITE(110226))) - 0.4)), listed({listed({Value(27.0), TX(2194), TX(2104)}), listed({Value(33.0), TX(657), TX(8191), Value(1.0), Value(7.0)})})}; call(G.cars3_2557, undefined, t162458, uint32_t(4)); });
return undefined;
}
// LIGHTS 77652
Value w12138(const Call& c) { (void)c;      
return Value(function(w12139, "", 1, {}, 2));
}
// basin 78705
Value w12241(const Call& c) { (void)c;     Value P15_75939 = c[0]; Value col_75940 = c[1]; Value up6_75941 = c[2]; Value fill_75942 = c[3]; 
(void)({ const Value t163223 = P15_75939; ({ const Value t163224[] = {listed({listed({Value((-0.3)), add(up6_75941, Value(0.16))}), listed({Value((-0.2)), up6_75941}), listed({Value(0.2), up6_75941}), listed({Value(0.3), add(up6_75941, Value(0.16))})}), col_75940}; invoke(t163223, NM(275), SITE(110565), t163224, uint32_t(2)); }); });
if (truthy(fill_75942)) {
(void)({ const Value t163225 = P15_75939; ({ const Value t163226[] = {listed({listed({Value((-0.27)), add(up6_75941, Value(0.16))}), listed({Value((-0.1)), add(up6_75941, Value(0.32))}), listed({Value(0.12), add(up6_75941, Value(0.33))}), listed({Value(0.27), add(up6_75941, Value(0.16))})}), fill_75942}; invoke(t163225, NM(275), SITE(110566), t163226, uint32_t(2)); }); });
}
return undefined;
}
// parasol 78731
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75969 = c[0]; Value P15_75970 = c[1]; Value x_75971 = c[2]; Value col_75972 = c[3]; 
(void)({ const Value t163249 = P15_75970; ({ const Value t163250[] = {listed({listed({listed({x_75971, Value(0.0)}), listed({x_75971, Value(2.2)})})}), get(K2_75969, NM(269), SITE(110584)), Value(1.2)}; invoke(t163249, NM(276), SITE(110585), t163250, uint32_t(3)); }); });
(void)({ const Value t163251 = P15_75970; ({ const Value t163252[] = {listed({listed({Value((num(x_75971) - 1.2)), Value(1.9)}), listed({Value((num(x_75971) - 0.7)), Value(2.3)}), listed({x_75971, Value(2.45)}), listed({add(x_75971, Value(0.7)), Value(2.3)}), listed({add(x_75971, Value(1.2)), Value(1.9)})}), col_75972}; invoke(t163251, NM(275), SITE(110586), t163252, uint32_t(2)); }); });
(void)({ const Value t163253 = P15_75970; ({ const Value t163254[] = {listed({listed({Value((num(x_75971) - 0.4)), Value(1.92)}), listed({Value((num(x_75971) - 0.25)), Value(2.38)}), listed({x_75971, Value(2.45)}), listed({add(x_75971, Value(0.25)), Value(2.38)}), listed({add(x_75971, Value(0.4)), Value(1.92)})}), ({ const Value t163255 = K2_75969; ({ const Value t163256[] = {G.WHITE13_2618, Value(0.55)}; invoke(t163255, NM(263), SITE(110587), t163256, uint32_t(2)); }); }), Value(false)}; invoke(t163253, NM(275), SITE(110588), t163254, uint32_t(3)); }); });
return undefined;
}
// jackal 78831
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76076 = c[0]; Value q2_76077 = c[1]; Value T6_76078 = c[2]; 
(void)f2926(K2_76076, q2_76077, T6_76078, TX(8348), ({ const Value t163420[] = {T6_76078, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2631, undefined, t163420, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// desertlions 78844
Value w12279(const Call& c) { (void)c;     Value K2_76089 = c[0]; Value q2_76090 = c[1]; Value T6_76091 = c[2]; 
(void)f2926(K2_76089, q2_76090, T6_76091, TX(8351), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1931), {Value(function(w12280, "each", 1, {}, 2))}));
return undefined;
}
// fruits 81086
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77270 = c[0]; 
const Value t167114 = S37_77270; needObject(t167114); Value P15_77271 = get(t167114, NM(832), SITE(113085)); Value mat5_77272 = get(t167114, NM(270), SITE(113086)); Value r_77273 = get(t167114, NM(158), SITE(113087));
if (less(({ const Value t167115[] = {Value(1.0)}; call(r_77273, undefined, t167115, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t167116[] = {S37_77270, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t167119[] = {Value(2.0)}; call(r_77273, undefined, t167119, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t167117 = S37_77270; ({ const Value t167118[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t167117, NM(1090), SITE(113088), t167118, uint32_t(2)); }); }))}; call(G.tarp_7325, undefined, t167116, uint32_t(5)); });
} else {
(void)({ const Value t167120[] = {S37_77270, Value(0.0), ({ const Value t167121 = S37_77270; ({ const Value t167122[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t167121, NM(1090), SITE(113089), t167122, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t167120, uint32_t(3)); });
}
(void)({ const Value t167123[] = {S37_77270, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2676, undefined, t167123, uint32_t(4)); });
(void)({ const Value t167124 = S37_77270; ({ const Value t167125[] = {Value(function(w12526, "", 0, {S37_77270, r_77273, P15_77271, mat5_77272}, 2))}; invoke(t167124, NM(594), SITE(113090), t167125, uint32_t(1)); }); });
(void)({ const Value t167126[] = {S37_77270, Value(0.4)}; call(G.seller_2685, undefined, t167126, uint32_t(2)); });
(void)({ const Value t167127[] = {S37_77270, listed({Value(2.2)})}; call(G.buyers_2686, undefined, t167127, uint32_t(2)); });
return undefined;
}
// shopAt 82200
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77634 = c[0]; Value X_77635 = c[1]; Value i_77636 = c[2]; 
return ({ const Value t167834[] = {({ const Value t167836 = ({ const Value t167835[] = {get(K2_77634, NM(150), SITE(113439)), X_77635, TX(2119)}; call(G.wordAt_349, undefined, t167835, uint32_t(3)); }); truthy(t167836) ? t167836 : listed({TX(8431)}); }), i_77636}; call(G.pickOf_351, undefined, t167834, uint32_t(2)); });
}
// rainbow 84877
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79028 = c[0]; Value i_79029 = c[1]; Value T6_79030 = c[2]; 
const Value t171915 = T6_79030; needObject(t171915); Value r_79031 = get(t171915, NM(158), SITE(116098)); Value P15_79032 = ({ const Value t171916[] = {K2_79028, T6_79030, Value((less(({ const Value t171917[] = {Value(1.0)}; call(r_79031, undefined, t171917, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2783, undefined, t171916, uint32_t(4)); }); const Value t171918 = K2_79028; needObject(t171918); Value L5_79033 = get(t171918, NM(192), SITE(116099)); double rows5_79034 = 6.0; Value PAL_79035 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_79036 = Value(array());
(void)({ const Value t171919 = P15_79032; ({ const Value t171920[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t171921 = T6_79030; ({ const Value t171922[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t171921, NM(270), SITE(116100), t171922, uint32_t(1)); }); })}; invoke(t171919, NM(522), SITE(116101), t171920, uint32_t(2)); }); });
{ Box* y_79037 = box(Value((rows5_79034 - 1.0)));
for (bool t171923 = false;; t171923 = true) { if (t171923) { y_79037 = box(y_79037->v); (y_79037->v = Value((num(y_79037->v) - 1.0)));
 } if (!less(y_79037->v, Value(0.0), 3)) break;
{
double w_79038 = (38.0 - (num(y_79037->v) * 4.6));
{ Box* a2_79039 = box(Value(((-w_79038) + (2.0 * num(({ const Value t171927[] = {add(y_79037->v, Value(2.0))}; call(r_79031, undefined, t171927, uint32_t(1)); }))))));
for (bool t171926 = false;; t171926 = true) { if (t171926) { a2_79039 = box(a2_79039->v); (void)(a2_79039->v = ({ Value t171925 = a2_79039->v; add(t171925, Value((5.4 + (1.8 * num(({ const Value t171924[] = {get(i_79029, NM(137), SITE(116102)), y_79037->v, Value(double(i32(num(a2_79039->v)) | i32(0.0)))}; call(G.hash_264, undefined, t171924, uint32_t(3)); })))))); }));
 } if (!less(a2_79039->v, Value((w_79038 - 4.0)), 0)) break;
{
double b_79041 = (({ double t171928 = (num(y_79037->v) * 4.1); (t171928 + (0.8 * num(f12779(1.0, i_79029, y_79037, a2_79039)))); }) - 1.0); double ww_79042 = (4.4 + (1.4 * num(f12779(2.0, i_79029, y_79037, a2_79039)))); double h4_79043 = (less(f12779(3.0, i_79029, y_79037, a2_79039), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t171929 = P15_79032; ({ const Value t171930[] = {a2_79039->v, Value(b_79041), Value(ww_79042), Value(h4_79043), ({ const Value t171931 = T6_79030; ({ const Value t171932[] = {element(PAL_79035, double(i32((num(f12779(4.0, i_79029, y_79037, a2_79039)) * 9.0)) | i32(0.0)))}; invoke(t171931, NM(270), SITE(116103), t171932, uint32_t(1)); }); })}; invoke(t171929, NM(113), SITE(116104), t171930, uint32_t(5)); }); });
if (less(f12779(5.0, i_79029, y_79037, a2_79039), Value(0.6), 0)) {
(void)({ const Value t171933 = P15_79032; ({ const Value t171934[] = {listed({listed({Value((num(a2_79039->v) - 0.4)), Value(((b_79041 + h4_79043) - 0.1))}), listed({add(a2_79039->v, Value(0.5)), Value(((b_79041 + h4_79043) + 1.3))}), listed({Value((num(add(a2_79039->v, Value(ww_79042))) - 0.5)), Value(((b_79041 + h4_79043) + 1.3))}), listed({add(add(a2_79039->v, Value(ww_79042)), Value(0.4)), Value(((b_79041 + h4_79043) - 0.1))})}), ({ const Value t171935 = T6_79030; ({ const Value t171936[] = {({ Value t171937 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t171937, double(i32((num(f12779(6.0, i_79029, y_79037, a2_79039)) * 3.0)) | i32(0.0))); })}; invoke(t171935, NM(270), SITE(116105), t171936, uint32_t(1)); }); })}; invoke(t171933, NM(275), SITE(116106), t171934, uint32_t(2)); }); });
} else {
(void)({ const Value t171938 = P15_79032; ({ const Value t171939[] = {Value((num(a2_79039->v) - 0.1)), Value((b_79041 + h4_79043)), Value((ww_79042 + 0.2)), Value(0.4), ({ const Value t171940 = T6_79030; ({ const Value t171941[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t171940, NM(270), SITE(116107), t171941, uint32_t(1)); }); })}; invoke(t171938, NM(113), SITE(116108), t171939, uint32_t(5)); }); });
}
(void)({ const Value t171942 = P15_79032; ({ const Value t171943[] = {add(a2_79039->v, Value(0.6)), Value(((b_79041 + 0.5) + ((h4_79043 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t171944[] = {K2_79028, f12779(7.0, i_79029, y_79037, a2_79039), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171944, uint32_t(3)); })}; invoke(t171942, NM(113), SITE(116109), t171943, uint32_t(5)); }); });
(void)({ const Value t171945 = P15_79032; ({ const Value t171946[] = {Value((num(add(a2_79039->v, Value(ww_79042))) - 1.8)), Value((b_79041 + 0.5)), Value(1.0), Value(((h4_79043 > 4.0) ? 1.2 : 1.9)), ({ const Value t171947[] = {K2_79028, f12779(8.0, i_79029, y_79037, a2_79039), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171947, uint32_t(3)); })}; invoke(t171945, NM(113), SITE(116110), t171946, uint32_t(5)); }); });
if (less(f12779(9.0, i_79029, y_79037, a2_79039), Value(0.16), 0)) {
(void)({ const Value t171948 = P15_79032; ({ const Value t171949[] = {({ const Value t171950[] = {Value(double(i32((num(a2_79039->v) * 3.0)) | i32(0.0))), add(add(a2_79039->v, Value(ww_79042)), Value(0.6)), Value((b_79041 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2721, undefined, t171950, uint32_t(7)); }), ({ const Value t171951 = T6_79030; ({ const Value t171952[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t171951, NM(270), SITE(116111), t171952, uint32_t(1)); }); })}; invoke(t171948, NM(275), SITE(116112), t171949, uint32_t(2)); }); });
}
if (less(f12779(10.0, i_79029, y_79037, a2_79039), Value(0.3), 0)) {
(void)({ const Value t171953 = l_79036; ({ const Value t171954[] = {listed({add(a2_79039->v, Value((ww_79042 * 0.5))), Value(((b_79041 + h4_79043) - 0.4))})}; invoke(t171953, NM(2), SITE(116113), t171954, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t171955 = P15_79032; ({ const Value t171956[] = {listed({listed({listed({Value(((-3.0) + (num(y_79037->v) * 0.8))), Value(((num(y_79037->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_79037->v) * 0.8))), Value(((num(y_79037->v) * 4.1) + 2.1))})})}), ({ const Value t171957 = T6_79030; ({ const Value t171958[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t171957, NM(270), SITE(116114), t171958, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_79030, NM(265), SITE(116115))))))}; invoke(t171955, NM(276), SITE(116116), t171956, uint32_t(3)); }); });
}
} }
if (less(get(L5_79033, NM(224), SITE(116117)), Value(0.01), 1)) {
(void)({ const Value t171959[] = {K2_79028, P15_79032, l_79036, G.WARM15_2780, Value(0.9), Value(2.4)}; call(G.lampRow_2763, undefined, t171959, uint32_t(6)); });
}
return undefined;
}
// pounding 87024
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80336 = c[0]; Value q2_80337 = c[1]; Value T6_80338 = c[2]; 
Value P15_80339 = ({ const Value t175688[] = {K2_80336, get(T6_80338, NM(7), SITE(118363)), get(T6_80338, NM(8), SITE(118364)), get(T6_80338, NM(265), SITE(118365)), get(T6_80338, NM(269), SITE(118366))}; call(G.pen5_2707, undefined, t175688, uint32_t(5)); }); Value f3_80340 = get(T6_80338, NM(182), SITE(118367)); double w_80341 = (num(get(K2_80336, NM(154), SITE(118368))) * 4.4);
(void)({ const Value t175689 = P15_80339; ({ const Value t175690[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t175691[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_80340, undefined, t175691, uint32_t(1)); })}; invoke(t175689, NM(275), SITE(118369), t175690, uint32_t(2)); }); });
for (Walk t175692(listed({Value((-1.0)), Value(1.0)})); t175692.next();) { Value d_80342 = t175692.now();
{
double u_80343 = ((std::sin((w_80341 + (less(d_80342, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t175693 = K2_80336; ({ const Value t175694[] = {({ Value t175695 = get(q2_80337, NM(78), SITE(118370)); add(t175695, Value((num(d_80342) * 0.8))); }), get(q2_80337, NM(139), SITE(118371)), ({ Obj* t175696 = object(3); copyInto(t175696, ({ const Value t175697 = K2_80336; ({ const Value t175698[] = {add(get(q2_80337, NM(141), SITE(118372)), d_80342)}; invoke(t175697, NM(379), SITE(118373), t175698, uint32_t(1)); }); })); t175696->put(NM(144), TX(979)); t175696->put(NM(145), Value((-num(d_80342)))); Value{t175696}; })}; invoke(t175693, NM(157), SITE(118374), t175694, uint32_t(3)); }); });
(void)({ const Value t175699 = P15_80339; ({ const Value t175700[] = {listed({listed({listed({Value((num(d_80342) * 0.1)), Value((0.5 + (0.5 * u_80343)))}), listed({Value((num(d_80342) * 0.26)), Value((1.9 + (0.5 * u_80343)))})})}), ({ const Value t175701[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_80340, undefined, t175701, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_80338, NM(265), SITE(118375))))))}; invoke(t175699, NM(276), SITE(118376), t175700, uint32_t(3)); }); });
Value c0_80344 = ({ const Value t175702[] = {({ Value t175703 = G.STRONG_2621; element(t175703, Jmod(double(i32(num(add(add(get(q2_80337, NM(141), SITE(118377)), d_80342), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_80340, undefined, t175702, uint32_t(1)); });
(void)({ const Value t175704 = P15_80339; ({ const Value t175705[] = {listed({listed({Value(((num(d_80342) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_80342) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_80342) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_80342) * 0.8) + 0.2)), Value(1.0)})}), c0_80344}; invoke(t175704, NM(275), SITE(118378), t175705, uint32_t(2)); }); });
}
}
(void)({ const Value t175706 = P15_80339; ({ const Value t175707[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t175708[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_80340, undefined, t175708, uint32_t(1)); })}; invoke(t175706, NM(275), SITE(118379), t175707, uint32_t(2)); }); });
{ double e_80345 = 0.0;
for (; (e_80345 < 3.0); (e_80345 = (e_80345 + 1.0))) {
(void)({ const Value t175710 = K2_80336; ({ const Value t175711[] = {TX(1386), ({ Value t175712 = add(get(q2_80337, NM(78), SITE(118380)), Value(2.0)); add(t175712, Value((e_80345 * 0.7))); }), Value((num(get(q2_80337, NM(139), SITE(118381))) - 0.2)), made(SHAPE(2019), {Value((truthy(double(i32(e_80345) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t175713 = get(K2_80336, NM(154), SITE(118382)); add(t175713, Value(e_80345)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t175714 = listed({TX(8521), TX(8522), TX(8371)}); element(t175714, e_80345); })})}; invoke(t175710, NM(1114), SITE(118383), t175711, uint32_t(4)); }); });
} }
return undefined;
}
// capelight 90487
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81236 = c[0]; Value i_81237 = c[1]; Value T6_81238 = c[2]; 
const Value t177535 = T6_81238; needObject(t177535); Value r_81239 = get(t177535, NM(158), SITE(119364)); Value P15_81240 = ({ const Value t177536[] = {K2_81236, i_81237, T6_81238}; call(G.begin_2952, undefined, t177536, uint32_t(3)); }); const Value t177537 = K2_81236; needObject(t177537); Value c2_81241 = get(t177537, NM(160), SITE(119365)); Value L5_81242 = get(t177537, NM(192), SITE(119366)); Value time_81243 = get(t177537, NM(154), SITE(119367)); Value mat5_81244 = ({ const Value t177538[] = {K2_81236}; call(G.near6_2704, undefined, t177538, uint32_t(1)); }); double H6_81245 = 34.0; double red_81247 = double(i32(num(get(i_81237, NM(137), SITE(119368)))) & i32(1.0)); Value dark5_81248 = ({ const Value t177539[] = {(truthy(red_81247) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_81244, undefined, t177539, uint32_t(1)); }); Value l_81249 = Value(array());
(void)({ const Value t177540 = P15_81240; ({ const Value t177541[] = {listed({listed({Value((-num(f13215(0.0, H6_81245)))), Value(0.0)}), listed({Value((-num(f13215(H6_81245, H6_81245)))), Value(H6_81245)}), listed({f13215(H6_81245, H6_81245), Value(H6_81245)}), listed({f13215(0.0, H6_81245), Value(0.0)})}), ({ const Value t177542[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_81244, undefined, t177542, uint32_t(1)); })}; invoke(t177540, NM(275), SITE(119369), t177541, uint32_t(2)); }); });
{ double e_81251 = 0.0;
for (; (e_81251 < 5.0); (e_81251 = (e_81251 + 1.0))) {
{
double y_81252 = ((e_81251 * H6_81245) / 5.0); Value q2_81253 = Value(array());
{ double v_81254 = 0.0;
for (; (v_81254 <= 8.0); (v_81254 = (v_81254 + 1.0))) {
{
double u_81255 = (((v_81254 / 8.0) * 2.0) - 1.0); double y12_81256 = (y_81252 + ((((std::asin(u_81255) / M_PI) + 0.5) * H6_81245) / 5.0));
(void)({ const Value t177545 = q2_81253; ({ const Value t177546[] = {listed({Value((num(f13215(y12_81256, H6_81245)) * u_81255)), Value(y12_81256)})}; invoke(t177545, NM(2), SITE(119370), t177546, uint32_t(1)); }); });
}
} }
{ double v_81257 = 8.0;
for (; (v_81257 >= 0.0); (v_81257 = (v_81257 - 1.0))) {
{
double u_81258 = (((v_81257 / 8.0) * 2.0) - 1.0); double y12_81259 = Jmin(H6_81245, ((y_81252 + ((((std::asin(u_81258) / M_PI) + 0.5) * H6_81245) / 5.0)) + (H6_81245 / 10.0)));
(void)({ const Value t177548 = q2_81253; ({ const Value t177549[] = {listed({Value((num(f13215(y12_81259, H6_81245)) * u_81258)), Value(y12_81259)})}; invoke(t177548, NM(2), SITE(119371), t177549, uint32_t(1)); }); });
}
} }
(void)({ const Value t177550 = l_81249; ({ const Value t177551[] = {q2_81253}; invoke(t177550, NM(2), SITE(119372), t177551, uint32_t(1)); }); });
}
} }
for (Walk t177552(l_81249); t177552.next();) { Value q2_81260 = t177552.now();
(void)({ const Value t177553 = P15_81240; ({ const Value t177554[] = {q2_81260, dark5_81248, Value(false)}; invoke(t177553, NM(275), SITE(119373), t177554, uint32_t(3)); }); });
}
(void)({ const Value t177555 = P15_81240; ({ const Value t177556[] = {listed({listed({listed({Value((-num(f13215(0.0, H6_81245)))), Value(0.0)}), listed({Value((-num(f13215(H6_81245, H6_81245)))), Value(H6_81245)})}), listed({listed({f13215(0.0, H6_81245), Value(0.0)}), listed({f13215(H6_81245, H6_81245), Value(H6_81245)})})})}; invoke(t177555, NM(276), SITE(119374), t177556, uint32_t(1)); }); });
(void)({ const Value t177557 = P15_81240; ({ const Value t177558[] = {Value((-3.0)), Value(H6_81245), Value(6.0), Value(0.5), dark5_81248}; invoke(t177557, NM(113), SITE(119375), t177558, uint32_t(5)); }); });
(void)({ const Value t177559 = P15_81240; ({ const Value t177560[] = {({ Arr* t177561 = array(2); t177561->push(listed({listed({Value((-3.0)), Value((H6_81245 + 1.4))}), listed({Value(3.0), Value((H6_81245 + 1.4))})})); spread(t177561, ({ const Value t177562 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t177563[] = {Value(function(w13216, "", 1, {Value(H6_81245)}, 2))}; invoke(t177562, NM(16), SITE(119376), t177563, uint32_t(1)); }); })); Value{t177561}; })}; invoke(t177559, NM(276), SITE(119377), t177560, uint32_t(1)); }); });
(void)({ const Value t177564 = P15_81240; ({ const Value t177565[] = {Value((-1.5)), Value((H6_81245 + 0.5)), Value(3.0), Value(2.8), ({ const Value t177566 = K2_81236; ({ const Value t177567[] = {({ const Value t177568 = K2_81236; ({ const Value t177569[] = {({ const Value t177570 = L5_81242; ({ const Value t177571[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t177570, NM(297), SITE(119378), t177571, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_81242, NM(224), SITE(119379)))))}; invoke(t177568, NM(264), SITE(119380), t177569, uint32_t(3)); }); })}; invoke(t177566, NM(263), SITE(119381), t177567, uint32_t(1)); }); })}; invoke(t177564, NM(113), SITE(119382), t177565, uint32_t(5)); }); });
(void)({ const Value t177572 = P15_81240; ({ const Value t177573[] = {listed({listed({Value((-2.0)), Value((H6_81245 + 3.2))}), listed({Value(0.0), Value((H6_81245 + 5.2))}), listed({Value(2.0), Value((H6_81245 + 3.2))})}), dark5_81248}; invoke(t177572, NM(275), SITE(119383), t177573, uint32_t(2)); }); });
(void)({ const Value t177574 = P15_81240; ({ const Value t177575[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t177576[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_81244, undefined, t177576, uint32_t(1)); })}; invoke(t177574, NM(113), SITE(119384), t177575, uint32_t(5)); }); });
(void)({ const Value t177577 = P15_81240; ({ const Value t177578[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t177579[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_81244, undefined, t177579, uint32_t(1)); })}; invoke(t177577, NM(275), SITE(119385), t177578, uint32_t(2)); }); });
(void)({ const Value t177580 = P15_81240; ({ const Value t177581[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t177582[] = {K2_81236, ({ const Value t177583[] = {Value(1.0)}; call(r_81239, undefined, t177583, uint32_t(1)); })}; call(G.pane3_2706, undefined, t177582, uint32_t(2)); })}; invoke(t177580, NM(113), SITE(119386), t177581, uint32_t(5)); }); });
(void)({ const Value t177584 = P15_81240; ({ const Value t177585[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t177586[] = {K2_81236, ({ const Value t177587[] = {Value(2.0)}; call(r_81239, undefined, t177587, uint32_t(1)); })}; call(G.pane3_2706, undefined, t177586, uint32_t(2)); })}; invoke(t177584, NM(113), SITE(119387), t177585, uint32_t(5)); }); });
(void)({ const Value t177588 = P15_81240; ({ const Value t177589[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t177590[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_81244, undefined, t177590, uint32_t(1)); })}; invoke(t177588, NM(113), SITE(119388), t177589, uint32_t(5)); }); });
for (Walk t177591(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t177591.next();) { const Value t177592 = listOf(t177591.now()); Value x_81262 = element(t177592, 0.0); Value h4_81263 = element(t177592, 1.0);
(void)({ double t177594 = double(i32(num(add(get(i_81237, NM(137), SITE(119389)), x_81262))) | i32(0.0)); f3226(K2_81236, P15_81240, x_81262, h4_81263, Value(t177594), ({ const Value t177593[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_81244, undefined, t177593, uint32_t(1)); }), undefined); });
}
if (less(get(L5_81242, NM(224), SITE(119390)), Value(0.05), 1)) {
{
Value t_81264 = ({ double t177595 = (num(time_81243) * 0.52); add(Value(t177595), get(i_81237, NM(137), SITE(119391))); }); Value a2_81265 = get(L5_81242, NM(224), SITE(119392));
for (Walk t177596(listed({Value(0.0), Value(M_PI)})); t177596.next();) { Value d_81266 = t177596.now();
{
double u_81267 = std::cos(num(add(t_81264, d_81266))); double v_81268 = std::sin(num(add(t_81264, d_81266))); Value x_81269 = ({ const Value t177597 = P15_81240; ({ const Value t177598[] = {Value(0.0)}; invoke(t177597, NM(114), SITE(119393), t177598, uint32_t(1)); }); }); Value y_81270 = ({ const Value t177599 = P15_81240; ({ const Value t177600[] = {Value((H6_81245 + 1.9))}; invoke(t177599, NM(271), SITE(119394), t177600, uint32_t(1)); }); }); double L22_81271 = (260.0 * std::fabs(u_81267));
if (((v_81268 < (-0.05)) && (std::fabs(u_81267) < 0.4))) {
continue;
}
Value g_81272 = ({ const Value t177601 = c2_81241; ({ const Value t177602[] = {x_81269, y_81270, add(x_81269, Value((Jsign(u_81267) * L22_81271))), y_81270}; invoke(t177601, NM(295), SITE(119395), t177602, uint32_t(4)); }); });
(void)({ const Value t177603 = g_81272; ({ const Value t177604[] = {Value(0.0), ({ const Value t177605 = K2_81236; ({ const Value t177606[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_81265)))}; invoke(t177605, NM(263), SITE(119396), t177606, uint32_t(2)); }); })}; invoke(t177603, NM(45), SITE(119397), t177604, uint32_t(2)); }); });
(void)({ const Value t177607 = g_81272; ({ const Value t177608[] = {Value(1.0), ({ const Value t177609 = K2_81236; ({ const Value t177610[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t177609, NM(263), SITE(119398), t177610, uint32_t(2)); }); })}; invoke(t177607, NM(45), SITE(119399), t177608, uint32_t(2)); }); });
(void)({ const Value t177611 = g_81272; set(c2_81241, NM(27), t177611, SITE(119400)); t177611; });
(void)({ const Value t177612 = c2_81241; invoke(t177612, NM(180), SITE(119401), nullptr, uint32_t(0)); });
(void)({ const Value t177613 = c2_81241; ({ const Value t177614[] = {x_81269, y_81270}; invoke(t177613, NM(187), SITE(119402), t177614, uint32_t(2)); }); });
(void)({ const Value t177615 = c2_81241; ({ const Value t177616[] = {add(x_81269, Value((Jsign(u_81267) * L22_81271))), Value(((num(y_81270) - 5.0) - (12.0 * std::fabs(u_81267))))}; invoke(t177615, NM(186), SITE(119403), t177616, uint32_t(2)); }); });
(void)({ const Value t177617 = c2_81241; ({ const Value t177618[] = {add(x_81269, Value((Jsign(u_81267) * L22_81271))), add(add(y_81270, Value(5.0)), Value((12.0 * std::fabs(u_81267))))}; invoke(t177617, NM(186), SITE(119404), t177618, uint32_t(2)); }); });
(void)({ const Value t177619 = c2_81241; invoke(t177619, NM(185), SITE(119405), nullptr, uint32_t(0)); });
(void)({ const Value t177620 = c2_81241; invoke(t177620, NM(182), SITE(119406), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177621[] = {K2_81236, ({ const Value t177622 = P15_81240; ({ const Value t177623[] = {Value(0.0)}; invoke(t177622, NM(114), SITE(119407), t177623, uint32_t(1)); }); }), ({ const Value t177624 = P15_81240; ({ const Value t177625[] = {Value((H6_81245 + 1.9))}; invoke(t177624, NM(271), SITE(119408), t177625, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_81264))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_81264, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_81265)))}; call(G.glow3_2708, undefined, t177621, uint32_t(6)); });
}
}
return undefined;
}
// wave 90572
double f13219(double q2_81316, Value time_81298) { 
return (0.35 * std::sin(((q2_81316 * 0.5) + (num(time_81298) * 5.0))));
}
// spiraltower 90891
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81542 = c[0]; Value i_81543 = c[1]; Value T6_81544 = c[2]; 
Value P15_81545 = ({ const Value t178561[] = {K2_81542, i_81543, T6_81544}; call(G.begin_2952, undefined, t178561, uint32_t(3)); }); Value q2_81546 = ({ const Value t178562 = T6_81544; ({ const Value t178563[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t178562, NM(270), SITE(119953), t178563, uint32_t(1)); }); });
(void)({ const Value t178564 = P15_81545; ({ const Value t178565[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_81546, Value(Jmax(1.6, (0.9 * num(get(P15_81545, NM(265), SITE(119954))))))}; invoke(t178564, NM(276), SITE(119955), t178565, uint32_t(3)); }); });
(void)({ const Value t178566 = P15_81545; ({ const Value t178567[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_81546, Value(Jmax(1.1, (0.7 * num(get(P15_81545, NM(265), SITE(119956))))))}; invoke(t178566, NM(276), SITE(119957), t178567, uint32_t(3)); }); });
(void)({ const Value t178568 = P15_81545; ({ const Value t178569[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_81546}; invoke(t178568, NM(113), SITE(119958), t178569, uint32_t(5)); }); });
(void)({ const Value t178570 = P15_81545; ({ const Value t178571[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_81546}; invoke(t178570, NM(113), SITE(119959), t178571, uint32_t(5)); }); });
(void)({ const Value t178572 = P15_81545; ({ const Value t178573[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_81546}; invoke(t178572, NM(113), SITE(119960), t178573, uint32_t(5)); }); });
(void)({ const Value t178574 = P15_81545; ({ const Value t178575[] = {({ const Value t178576 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t178577[] = {Value(function(w13249, "", 1, {}, 2))}; invoke(t178576, NM(16), SITE(119961), t178577, uint32_t(1)); }); })}; invoke(t178574, NM(276), SITE(119962), t178575, uint32_t(1)); }); });
return undefined;
}
// shop 92064
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82268 = c[0]; Value i_82269 = c[1]; Value B13_82270 = c[2]; Value T6_82271 = c[3]; 
Value P15_82272 = ({ const Value t180803[] = {K2_82268, ({ const Value t180804 = B13_82270; ({ const Value t180805[] = {Value(0.0)}; invoke(t180804, NM(114), SITE(121425), t180805, uint32_t(1)); }); }), ({ const Value t180806 = B13_82270; ({ const Value t180807[] = {Value(0.0)}; invoke(t180806, NM(271), SITE(121426), t180807, uint32_t(1)); }); }), get(B13_82270, NM(265), SITE(121427)), get(T6_82271, NM(269), SITE(121428))}; call(G.pen5_2707, undefined, t180803, uint32_t(5)); }); const Value t180808 = K2_82268; needObject(t180808); Value c2_82273 = get(t180808, NM(160), SITE(121429)); Value L5_82274 = get(t180808, NM(192), SITE(121430)); Value mat5_82275 = Value(function(w13350, "mat5", 1, {K2_82268, T6_82271}, 2)); Value acc_82276 = f13350(get(T6_82271, NM(1040), SITE(121431)), K2_82268, T6_82271); Value r_82277 = Value(function(w13351, "r", 1, {i_82269}, 2));
(void)({ const double t180809 = 1.0; set(c2_82273, NM(183), Value(t180809), SITE(121432)); t180809; });
(void)({ const Value t180810 = P15_82272; ({ const Value t180811[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13350(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_82268, T6_82271)}; invoke(t180810, NM(113), SITE(121433), t180811, uint32_t(5)); }); });
(void)({ const Value t180812 = P15_82272; ({ const Value t180813[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f13350(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_82268, T6_82271)}; invoke(t180812, NM(275), SITE(121434), t180813, uint32_t(2)); }); });
(void)({ const Value t180814 = P15_82272; ({ const Value t180815[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_82276, Value(1.5)}; invoke(t180814, NM(276), SITE(121435), t180815, uint32_t(3)); }); });
(void)({ const Value t180816 = P15_82272; ({ const Value t180817[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_82276}; invoke(t180816, NM(113), SITE(121436), t180817, uint32_t(5)); }); });
(void)({ const Value t180818 = T6_82271; ({ const Value t180819[] = {B13_82270}; invoke(t180818, NM(430), SITE(121437), t180819, uint32_t(1)); }); });
(void)({ const Value t180820 = P15_82272; ({ const Value t180821[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f13350(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_82268, T6_82271)}; invoke(t180820, NM(113), SITE(121438), t180821, uint32_t(5)); }); });
(void)({ const Value t180822 = P15_82272; ({ const Value t180823[] = {TX(7162), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t180824 = K2_82268; ({ const Value t180825[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t180824, NM(263), SITE(121439), t180825, uint32_t(1)); }); })}; invoke(t180822, NM(39), SITE(121440), t180823, uint32_t(5)); }); });
(void)({ const Value t180826 = P15_82272; ({ const Value t180827[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f13350(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_82268, T6_82271)}; invoke(t180826, NM(113), SITE(121441), t180827, uint32_t(5)); }); });
(void)({ const Value t180828 = P15_82272; ({ const Value t180829[] = {TX(8719), Value(10.0), Value(1.3), Value(0.32), ({ const Value t180830 = K2_82268; ({ const Value t180831[] = {G.WHITE18_2941, Value(0.95)}; invoke(t180830, NM(263), SITE(121442), t180831, uint32_t(2)); }); })}; invoke(t180828, NM(39), SITE(121443), t180829, uint32_t(5)); }); });
(void)({ const Value t180832 = P15_82272; ({ const Value t180833[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f13350(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_82268, T6_82271)}; invoke(t180832, NM(113), SITE(121444), t180833, uint32_t(5)); }); });
{ double e_82280 = 0.0;
for (; (e_82280 < 8.0); (e_82280 = (e_82280 + 1.0))) {
(void)({ const Value t180835 = P15_82272; ({ const Value t180836[] = {Value((3.36 + (e_82280 * 0.32))), Value(0.5), Value(0.15), f13350((truthy(double(i32(e_82280) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_82268, T6_82271), Value(false)}; invoke(t180835, NM(262), SITE(121445), t180836, uint32_t(5)); }); });
} }
(void)({ const Value t180837 = P15_82272; ({ const Value t180838[] = {({ Value t180839 = listed({TX(8770), TX(8771), TX(8772)}); element(t180839, Jmod(num(get(i_82269, NM(137), SITE(121446))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t180840 = K2_82268; ({ const Value t180841[] = {G.BLACK15_2943, Value(0.0)}; invoke(t180840, NM(263), SITE(121447), t180841, uint32_t(2)); }); })}; invoke(t180837, NM(39), SITE(121448), t180838, uint32_t(5)); }); });
(void)({ const Value t180842[] = {K2_82268, P15_82272, ({ Value t180843 = listed({TX(8773), TX(8771), TX(8772)}); element(t180843, Jmod(num(get(i_82269, NM(137), SITE(121449))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t180845 = G.NEON3_2702; element(t180845, ({ Value t180844 = G.TUBES_2947; element(t180844, Jmod(num(get(i_82269, NM(137), SITE(121450))), 3.0)); })); })}; call(G.neonText2_2710, undefined, t180842, uint32_t(7)); });
(void)({ Value t180846 = get(i_82269, NM(137), SITE(121451)); f3226(K2_82268, P15_82272, Value((-12.0)), Value(8.6), t180846, f13350(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_82268, T6_82271), undefined); });
(void)({ Value t180847 = add(get(i_82269, NM(137), SITE(121452)), Value(1.0)); f3226(K2_82268, P15_82272, Value(13.0), Value(7.0), t180847, f13350(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_82268, T6_82271), undefined); });
(void)({ const Value t180848 = G.littles9_2991; ({ const Value t180849[] = {K2_82268, made(SHAPE(2002), {get(i_82269, NM(137), SITE(121453)), add(get(i_82269, NM(78), SITE(121454)), Value(11.4)), Value(45.0)}), made(SHAPE(2003), {({ const Value t180850 = P15_82272; ({ const Value t180851[] = {Value(11.6)}; invoke(t180850, NM(114), SITE(121455), t180851, uint32_t(1)); }); }), ({ const Value t180852 = P15_82272; ({ const Value t180853[] = {Value(0.0)}; invoke(t180852, NM(271), SITE(121456), t180853, uint32_t(1)); }); }), get(B13_82270, NM(265), SITE(121457)), get(T6_82271, NM(269), SITE(121458)), mat5_82275, Value(function(w13352, "shade", 0, {}, 0)), r_82277})}; invoke(t180848, NM(3278), SITE(121459), t180849, uint32_t(3)); }); });
return undefined;
}
// function 94509
Value w13549(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83567 = c.fn->held_()[0];  Value i_83569 = c[0]; Value X_83570 = c[1]; Value m3_83571 = c[2]; 
double b_83572 = std::floor(({ Value t184686 = add(X_83570, Value(18.0)); (num(t184686) / G.BLOCK_3071); })); Value kind3_83573 = ({ const Value t184687[] = {get(get(K2_83567, NM(150), SITE(123514)), NM(137), SITE(123515)), Value(b_83572)}; call(G.kindOf5_3073, undefined, t184687, uint32_t(2)); });
if (((((!truthy(({ const Value t184688[] = {K2_83567, add(X_83570, Value(18.0))}; call(G.isCity_3075, undefined, t184688, uint32_t(2)); })) || !truthy(({ const Value t184689[] = {K2_83567, add(X_83570, Value(18.0)), Value(130.0)}; call(G.inTown_3074, undefined, t184689, uint32_t(3)); }))) || equal(kind3_83573, TX(8812))) || ({ Value t184690 = f13550(1.0, K2_83567, i_83569); less(t184690, Value((equal(kind3_83573, TX(103)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t184691[] = {K2_83567, add(X_83570, Value(18.0)), Value(10.0)}; call(G.free_3077, undefined, t184691, uint32_t(3)); })))) {
return undefined;
}
double w_83575 = (17.0 + (10.0 * num(f13550(2.0, K2_83567, i_83569))));
(void)({ const double t184692 = 0.9; set(get(K2_83567, NM(160), SITE(123516)), NM(183), Value(t184692), SITE(123517)); t184692; });
(void)({ Value t184705 = ({ const Value t184693[] = {K2_83567, ({ const Value t184694 = K2_83567; ({ const Value t184695[] = {add(X_83570, Value((4.0 * num(f13550(3.0, K2_83567, i_83569))))), Value(88.0)}; invoke(t184694, NM(323), SITE(123518), t184695, uint32_t(2)); }); }), add(({ const Value t184696 = K2_83567; ({ const Value t184697[] = {({ const Value t184698 = get(K2_83567, NM(79), SITE(123519)); ({ const Value t184699[] = {add(X_83570, Value(18.0)), Value(88.0)}; invoke(t184698, NM(54), SITE(123520), t184699, uint32_t(2)); }); }), Value(88.0)}; invoke(t184696, NM(324), SITE(123521), t184697, uint32_t(2)); }); }), Value(1.0)), m3_83571, ({ const Value t184700 = K2_83567; ({ const Value t184701[] = {({ const Value t184702 = K2_83567; ({ const Value t184703[] = {get(K2_83567, NM(49), SITE(123522)), get(get(K2_83567, NM(192), SITE(123523)), NM(303), SITE(123524)), Value(0.12)}; invoke(t184702, NM(264), SITE(123525), t184703, uint32_t(3)); }); }), Value(0.6)}; invoke(t184700, NM(263), SITE(123526), t184701, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t184693, uint32_t(5)); }); double t184706 = double(i32(num(i_83569)) & i32(4095.0)); f3302(K2_83567, t184705, t184706, w_83575, (8.0 + double(i32(({ double t184704 = Jpow(num(f13550(4.0, K2_83567, i_83569)), 1.3); (t184704 * (equal(kind3_83573, TX(103)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// night6 94719
Value w13574(const Call& c) { (void)c;     Value e_83656 = c[0]; 
return Value(less(get(e_83656, NM(224), SITE(123670)), Value(0.7), 1));
}
// function 95335
Value w13621(const Call& c) { (void)c;     Value e_83738 = c[0]; 
return Value(less(get(e_83738, NM(224), SITE(123720)), Value(0.1), 1));
}
// function 97416
Value w13838(const Call& c) { (void)c;   const Value h4_84710 = c.fn->held_()[0]; const Value w_84709 = c.fn->held_()[1];   

return made(SHAPE(2085), {h4_84710, add(TX(878), get(h4_84710, NM(137), SITE(124829))), get(h4_84710, NM(137), SITE(124830)), get(h4_84710, NM(57), SITE(124831)), Value(true), f13839(0.0, h4_84710), f13839(1.0, h4_84710), Value(function(w13841, "ground", 1, {w_84709, h4_84710}, 2)), Value(function(w13842, "roof", 2, {h4_84710, w_84709}, 2)), Value(function(w13843, "top", 1, {h4_84710}, 2)), Value(function(w13844, "may", 2, {h4_84710, w_84709}, 2))});
}
// x 100403
double f13975(double q2_85206, double d_85197) { 
return (q2_85206 * d_85197);
}
// sacks 100974
Value w14016(const Call& c) { Globals& G = *now_; (void)c;     Value B13_85488 = c[0]; Value P15_85489 = c[1]; Value line10_85490 = c[2]; Value h4_85491 = c[3]; Value sd_85492 = c[4]; 
Value p_85493 = line10_85490; Value up6_85494 = ({ const Value t189041 = p_85493; ({ const Value t189042[] = {Value(function(w14017, "", 2, {h4_85491, p_85493}, 2))}; invoke(t189041, NM(16), SITE(126035), t189042, uint32_t(1)); }); });
(void)({ const Value t189043 = B13_85488; ({ const Value t189044[] = {({ Arr* t189045 = array(2); spread(t189045, p_85493); spread(t189045, ({ const Value t189047 = ({ const Value t189046 = up6_85494; invoke(t189046, NM(232), SITE(126036), nullptr, uint32_t(0)); }); invoke(t189047, NM(222), SITE(126037), nullptr, uint32_t(0)); })); Value{t189045}; }), ({ const Value t189048[] = {G.GREY3_3349}; call(P15_85489, undefined, t189048, uint32_t(1)); })}; invoke(t189043, NM(307), SITE(126038), t189044, uint32_t(2)); }); });
Value l_85495 = Value(array());
for (Walk t189049(listed({Value(0.36), Value(0.68)})); t189049.next();) { Value u_85499 = t189049.now();
(void)({ const Value t189050 = l_85495; ({ const Value t189051[] = {({ const Value t189052 = p_85493; ({ const Value t189053[] = {Value(function(w14018, "", 2, {up6_85494, u_85499}, 2))}; invoke(t189052, NM(16), SITE(126039), t189053, uint32_t(1)); }); })}; invoke(t189050, NM(2), SITE(126040), t189051, uint32_t(1)); }); });
}
{ double i_85503 = 1.0;
for (; ({ double t189055 = i_85503; (t189055 < (num(lengthOf(p_85493, SITE(126041))) - 1.0)); }); (i_85503 = (i_85503 + 1.0))) {
{ double r_85504 = 0.0;
for (; (r_85504 < 3.0); (r_85504 = (r_85504 + 1.0))) {
{
double v_85505 = ({ double t189059 = ({ double t189058 = ({ double t189057 = i_85503; (t189057 + (double(i32(r_85504) & i32(1.0)) * 0.5)); }); (t189058 / (num(lengthOf(p_85493, SITE(126042))) - 1.0)); }); (t189059 * (num(lengthOf(p_85493, SITE(126043))) - 1.0)); }); double a2_85506 = Jmin((num(lengthOf(p_85493, SITE(126044))) - 2.0), std::floor(v_85505)); double f3_85507 = (v_85505 - a2_85506); Value x_85508 = ({ Value t189061 = element(element(p_85493, a2_85506), 0.0); add(t189061, Value((({ Value t189060 = element(element(p_85493, (a2_85506 + 1.0)), 0.0); (num(t189060) - num(element(element(p_85493, a2_85506), 0.0))); }) * f3_85507))); }); Value y_85509 = ({ Value t189063 = element(element(p_85493, a2_85506), 1.0); add(t189063, Value((({ Value t189062 = element(element(p_85493, (a2_85506 + 1.0)), 1.0); (num(t189062) - num(element(element(p_85493, a2_85506), 1.0))); }) * f3_85507))); }); double H6_85510 = ({ Value t189064 = element(element(up6_85494, a2_85506), 1.0); (num(t189064) - num(element(element(p_85493, a2_85506), 1.0))); });
(void)({ const Value t189065 = l_85495; ({ const Value t189066[] = {listed({listed({x_85508, add(y_85509, Value((H6_85510 * num(({ Value t189067 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t189067, r_85504); })))))}), listed({add(x_85508, Value((0.02 * (num(({ const Value t189068[] = {sd_85492, Value(i_85503)}; call(G.hash_264, undefined, t189068, uint32_t(2)); })) - 0.5)))), add(y_85509, Value((H6_85510 * num(({ Value t189069 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t189069, r_85504); })))))})})}; invoke(t189065, NM(2), SITE(126045), t189066, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t189070 = B13_85488; ({ const Value t189071[] = {l_85495, Value(0.7), Value(0.42)}; invoke(t189070, NM(276), SITE(126046), t189071, uint32_t(3)); }); });
return undefined;
}
// blinker 101495
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85576 = c[0]; Value P15_85577 = c[1]; Value x_85578 = c[2]; Value y_85579 = c[3]; Value t189162 = c[4]; if (t189162.undef()) t189162 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_85580 = t189162; Value t189163 = c[5]; if (t189163.undef()) t189163 = Value(2.6); Value per_85581 = t189163; Value t189164 = c[6]; if (t189164.undef()) t189164 = Value(0.0); Value off3_85582 = t189164; 
double on__85583 = ((Jmod((num(add(get(K2_85576, NM(154), SITE(126138)), off3_85582)) / num(per_85581)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t189165[] = {K2_85576, P15_85577, x_85578, y_85579, col_85580, Value(on__85583)}; call(G.c4_3389, undefined, t189165, uint32_t(6)); });
return undefined;
}
// function 102156
Value w14106(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_85988 = c.fn->held_()[0];  Value X_85989 = c[0]; Value z_85990 = c[1]; Value base11_85991 = c[2]; Value k_85992 = c[3]; Value sd_85993 = c[4]; Value w_85994 = c[5]; 
Value h4_85995 = ({ const Value t190247[] = {X_85989, z_85990, base11_85991, k_85992, sd_85993}; call(f3_85988, undefined, t190247, uint32_t(5)); });
if (!truthy(w_85994)) {
return h4_85995;
}
Value q2_85996 = (less(z_85990, Value(2400.0), 0) ? ({ const Value t190248[] = {w_85994, X_85989, ((equal(k_85992, Value(706.0)) || equal(k_85992, Value(711.0))) ? Value((63.7 - num(z_85990))) : z_85990)}; call(G.levelled_3150, undefined, t190248, uint32_t(3)); }) : Value(0.0));
if (less(q2_85996, Value(0.0), 1)) {
(void)(h4_85995 = ({ const Value t190249[] = {h4_85995, Value((num(base11_85991) - 0.35)), q2_85996}; call(G.mix3_261, undefined, t190249, uint32_t(3)); }));
}
Value m3_85997 = ({ const Value t190250[] = {w_85994, X_85989}; call(G.massifAt_3151, undefined, t190250, uint32_t(2)); });
if (less(m3_85997, Value(0.0), 1)) {
{
Value t_85998 = ({ const Value t190251[] = {w_85994, X_85989}; call(G.underAt_3138, undefined, t190251, uint32_t(2)); }); double d_85999 = (truthy(t_85998) ? ({ double t190252 = (num(X_85989) - num(get(t_85998, NM(78), SITE(126785)))); Jmin(t190252, (num(get(t_85998, NM(76), SITE(126786))) - num(X_85989))); }) : ((-1400.0) * (1.0 - num(m3_85997)))); double u_86000 = ((d_85999 + ({ double t190254 = (num(z_85990) - 34.0); (t190254 * (0.7 + (0.5 * num(({ const Value t190253[] = {sd_85993, Value(1810.0), add(Value((num(X_85989) / 700.0)), z_85990)}; call(G.noise_265, undefined, t190253, uint32_t(3)); }))))); })) - 14.0);
if ((u_86000 > 0.0)) {
(void)(h4_85995 = Value(({ Value t190260 = h4_85995; Jmax(num(t190260), num(add(base11_85991, Value(({ double t190259 = (num(({ const Value t190255[] = {m3_85997, Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t190255, uint32_t(3)); })) * Jmin((u_86000 * 0.82), (240.0 + (Jmin(num(z_85990), 1800.0) * 0.42)))); (t190259 * ({ double t190258 = (0.8 + (0.3 * num(({ const Value t190256[] = {sd_85993, add(k_85992, Value(1820.0)), Value((num(X_85989) / ((num(z_85990) * 0.2) + 60.0)))}; call(G.noise_265, undefined, t190256, uint32_t(3)); })))); (t190258 + (0.08 * num(({ const Value t190257[] = {sd_85993, add(k_85992, Value(1821.0)), Value((num(X_85989) / ((num(z_85990) * 0.05) + 14.0)))}; call(G.noise_265, undefined, t190257, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_85995;
}
// shinkansen 105571
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86950 = c[0]; Value i_86951 = c[1]; Value T6_86952 = c[2]; 
Value w_86953 = ({ const Value t191865 = G.SLOPES_3560; ({ const Value t191866[] = {get(K2_86950, NM(150), SITE(127532))}; invoke(t191865, NM(197), SITE(127533), t191866, uint32_t(1)); }); });
if (!truthy(w_86953)) {
(void)({ const Value t191867 = G.SLOPES_3560; ({ const Value t191868[] = {get(K2_86950, NM(150), SITE(127534)), (w_86953 = construct(global(NM(439), SITE(127535)), nullptr, uint32_t(0)))}; invoke(t191867, NM(200), SITE(127536), t191868, uint32_t(2)); }); });
}
Box* l_86954 = box(({ const Value t191869 = w_86953; ({ const Value t191870[] = {get(i_86951, NM(78), SITE(127537))}; invoke(t191869, NM(197), SITE(127538), t191870, uint32_t(1)); }); }));
if (!truthy(l_86954->v)) {
{
Value g_86957 = Value(array());
{ double e_86959 = (-15.0);
for (; (e_86959 <= 15.0); (e_86959 = (e_86959 + 1.0))) {
(void)({ const Value t191872 = g_86957; ({ const Value t191873[] = {Value(({ Value t191879 = ({ const Value t191874 = get(K2_86950, NM(79), SITE(127539)); ({ const Value t191875[] = {({ Value t191876 = get(i_86951, NM(78), SITE(127540)); add(t191876, Value((e_86959 * 100.0))); }), get(i_86951, NM(139), SITE(127541))}; invoke(t191874, NM(54), SITE(127542), t191875, uint32_t(2)); }); }); (num(t191879) - num(({ const Value t191877 = get(K2_86950, NM(79), SITE(127543)); ({ const Value t191878[] = {get(i_86951, NM(78), SITE(127544)), get(i_86951, NM(139), SITE(127545))}; invoke(t191877, NM(54), SITE(127546), t191878, uint32_t(2)); }); }))); }))}; invoke(t191872, NM(2), SITE(127547), t191873, uint32_t(1)); }); });
} }
Value k_86958 = ({ const Value t191880[] = {Value((({ Value t191881 = element(g_86957, 30.0); (num(t191881) - num(element(g_86957, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_260, undefined, t191880, uint32_t(3)); });
(void)({ const Value t191882 = w_86953; ({ const Value t191883[] = {get(i_86951, NM(78), SITE(127548)), (l_86954->v = made(SHAPE(2125), {g_86957, k_86958, ({ const Value t191884 = global(NM(14), SITE(127549)); ({ Arr* t191885 = array(2); t191885->push(Value(0.0)); spread(t191885, ({ const Value t191886 = g_86957; ({ const Value t191887[] = {Value(function(w14289, "", 2, {k_86958}, 2))}; invoke(t191886, NM(16), SITE(127550), t191887, uint32_t(1)); }); })); const Value t191885r = invoke(t191884, NM(251), SITE(127551), t191885->a, uint32_t(t191885->n)); keep(t191885); t191885r; }); })}))}; invoke(t191882, NM(200), SITE(127552), t191883, uint32_t(2)); }); });
}
}
Value low9_86955 = Value(function(w14290, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_86954), 0)}, 2)); Value c0_86956 = get(K2_86950, NM(160), SITE(127553));
(void)({ const Value t191888 = c0_86956; invoke(t191888, NM(35), SITE(127554), nullptr, uint32_t(0)); });
(void)({ const Value t191889 = c0_86956; ({ const Value t191890[] = {Value(1.0), Value((-num(get(l_86954->v, NM(164), SITE(127555))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t191893 = ({ Value t191891 = get(l_86954->v, NM(164), SITE(127556)); (num(t191891) * num(get(T6_86952, NM(114), SITE(127557)))); }); (t191893 - ({ Value t191892 = get(l_86954->v, NM(614), SITE(127558)); (num(t191892) * num(get(T6_86952, NM(265), SITE(127559)))); })); }))}; invoke(t191889, NM(1605), SITE(127560), t191890, uint32_t(6)); }); });
(void)({ const Value t191894[] = {K2_86950, i_86951, T6_86952, low9_86955}; call(G.line3_3561, undefined, t191894, uint32_t(4)); });
(void)({ const Value t191895 = c0_86956; invoke(t191895, NM(40), SITE(127561), nullptr, uint32_t(0)); });
return undefined;
}
// garden 106147
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87373 = c[0]; Value i_87374 = c[1]; Value T6_87375 = c[2]; 
Value P15_87376 = ({ const Value t193195[] = {K2_87373, T6_87375}; call(G.at9_3543, undefined, t193195, uint32_t(2)); }); Value f3_87377 = ({ const Value t193196[] = {K2_87373}; call(G.near6_2704, undefined, t193196, uint32_t(1)); }); Value s2_87378 = get(i_87374, NM(137), SITE(128238));
(void)({ const Value t193197 = P15_87376; ({ const Value t193198[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t193199 = K2_87373; ({ const Value t193200[] = {({ const Value t193201 = K2_87373; ({ const Value t193202[] = {get(get(K2_87373, NM(192), SITE(128239)), NM(303), SITE(128240)), ({ const Value t193203 = get(K2_87373, NM(192), SITE(128241)); ({ const Value t193204[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t193203, NM(297), SITE(128242), t193204, uint32_t(1)); }); }), Value(0.45)}; invoke(t193201, NM(264), SITE(128243), t193202, uint32_t(3)); }); })}; invoke(t193199, NM(263), SITE(128244), t193200, uint32_t(1)); }); }), Value(false)}; invoke(t193197, NM(275), SITE(128245), t193198, uint32_t(3)); }); });
(void)({ const Value t193205 = P15_87376; ({ const Value t193206[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t193207 = K2_87373; ({ const Value t193208[] = {({ const Value t193209 = K2_87373; ({ const Value t193210[] = {get(get(K2_87373, NM(192), SITE(128246)), NM(303), SITE(128247)), G.WHITE26_3416, Value(0.4)}; invoke(t193209, NM(264), SITE(128248), t193210, uint32_t(3)); }); }), Value(0.6)}; invoke(t193207, NM(263), SITE(128249), t193208, uint32_t(2)); }); }), Value(1.0)}; invoke(t193205, NM(276), SITE(128250), t193206, uint32_t(3)); }); });
(void)({ const Value t193211[] = {K2_87373, P15_87376, listed({listed({Value((-17.0)), Value(7.0), TX(2386)}), listed({Value(15.0), Value(8.0), TX(2425)}), listed({Value((-11.0)), Value(5.0), TX(2425)}), listed({Value(19.0), Value(6.0), TX(2386)})}), s2_87378}; call(G.trees_3548, undefined, t193211, uint32_t(4)); });
(void)({ const Value t193212 = P15_87376; ({ const Value t193213[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t193214[] = {G.VERM_3421}; call(f3_87377, undefined, t193214, uint32_t(1)); })}; invoke(t193212, NM(522), SITE(128251), t193213, uint32_t(2)); }); });
(void)({ const Value t193215 = P15_87376; ({ const Value t193216[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t193217[] = {G.VERM_3421}; call(f3_87377, undefined, t193217, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_87376, NM(265), SITE(128252))))))}; invoke(t193215, NM(276), SITE(128253), t193216, uint32_t(3)); }); });
(void)({ const Value t193218[] = {K2_87373, P15_87376, Value(9.6), Value(2.0)}; call(G.lantern_3537, undefined, t193218, uint32_t(4)); });
for (Walk t193219(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t193219.next();) { const Value t193220 = listOf(t193219.now()); Value a2_87379 = element(t193220, 0.0); Value r_87380 = element(t193220, 1.0);
(void)({ const Value t193221 = P15_87376; ({ const Value t193222[] = {({ const Value t193223[] = {add(s2_87378, a2_87379), a2_87379, Value(0.2), Value((num(r_87380) * 1.3)), r_87380, Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t193223, uint32_t(7)); }), ({ const Value t193224[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_87377, undefined, t193224, uint32_t(1)); })}; invoke(t193221, NM(275), SITE(128254), t193222, uint32_t(2)); }); });
}
{ double e_87381 = 0.0;
for (; (e_87381 < 7.0); (e_87381 = (e_87381 + 1.0))) {
(void)({ const Value t193226 = P15_87376; ({ const Value t193227[] = {({ const Value t193228[] = {add(s2_87378, Value((e_87381 * 5.0))), Value(((-18.0) + (e_87381 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2721, undefined, t193228, uint32_t(7)); }), ({ const Value t193229[] = {(less(({ const Value t193230 = G.WHEN_3429; ({ const Value t193231[] = {Value((num(({ const Value t193232[] = {K2_87373}; call(G.dayOf2_3424, undefined, t193232, uint32_t(1)); })) - 30.0))}; invoke(t193230, NM(3301), SITE(128255), t193231, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_87377, undefined, t193229, uint32_t(1)); }), Value(false)}; invoke(t193226, NM(275), SITE(128256), t193227, uint32_t(3)); }); });
} }
{ double e_87382 = 0.0;
for (; (e_87382 < 4.0); (e_87382 = (e_87382 + 1.0))) {
{
double u_87383 = ({ double t193234 = (num(get(K2_87373, NM(154), SITE(128257))) * 0.18); (t193234 + (e_87382 * 1.7)); });
(void)({ const Value t193235 = P15_87376; ({ const Value t193236[] = {({ const Value t193237[] = {Value(e_87382), Value((((-7.0) + (14.0 * num(({ const Value t193238 = T6_87375; ({ const Value t193239[] = {Value(e_87382)}; invoke(t193238, NM(158), SITE(128258), t193239, uint32_t(1)); }); })))) + (2.4 * std::sin(u_87383)))), Value(((-0.5) + (0.2 * std::cos((u_87383 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2721, undefined, t193237, uint32_t(7)); }), ({ const Value t193240[] = {({ Value t193241 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t193241, Jmod(e_87382, 3.0)); })}; call(f3_87377, undefined, t193240, uint32_t(1)); }), Value(false)}; invoke(t193235, NM(275), SITE(128259), t193236, uint32_t(3)); }); });
}
} }
(void)({ const Value t193242 = K2_87373; ({ const Value t193243[] = {Value(({ double t193244 = (num(get(i_87374, NM(78), SITE(128260))) - 1.0); (t193244 + (2.0 * std::sin((num(get(K2_87373, NM(154), SITE(128261))) * 0.1)))); })), Value((num(get(i_87374, NM(139), SITE(128262))) - 0.1)), ({ Obj* t193245 = object(3); copyInto(t193245, ({ const Value t193246 = K2_87373; ({ const Value t193247[] = {s2_87378}; invoke(t193246, NM(379), SITE(128263), t193247, uint32_t(1)); }); })); t193245->put(NM(92), TX(9044)); t193245->put(NM(98), TX(9044)); Value{t193245}; })}; invoke(t193242, NM(157), SITE(128264), t193243, uint32_t(3)); }); });
return undefined;
}
// monkeybath 106284
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87475 = c[0]; Value i_87476 = c[1]; Value T6_87477 = c[2]; 
Value P15_87478 = ({ const Value t193505[] = {K2_87475, T6_87477}; call(G.at9_3543, undefined, t193505, uint32_t(2)); }); Value f3_87479 = ({ const Value t193506[] = {K2_87475}; call(G.near6_2704, undefined, t193506, uint32_t(1)); }); Value s2_87480 = get(i_87476, NM(137), SITE(128400));
{ double e_87481 = 0.0;
for (; (e_87481 < 9.0); (e_87481 = (e_87481 + 1.0))) {
(void)({ const Value t193508 = P15_87478; ({ const Value t193509[] = {({ const Value t193510[] = {add(s2_87480, Value(e_87481)), Value(((-6.0) + (e_87481 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_87481 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2721, undefined, t193510, uint32_t(7)); }), ({ const Value t193511[] = {(truthy(({ const bool t193512 = less(get(K2_87475, NM(358), SITE(128401)), Value(0.4), 1); !t193512 ? Value(t193512) : Value(double(i32(e_87481) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_87479, undefined, t193511, uint32_t(1)); })}; invoke(t193508, NM(275), SITE(128402), t193509, uint32_t(2)); }); });
} }
(void)({ const Value t193513 = P15_87478; ({ const Value t193514[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t193515 = K2_87475; ({ const Value t193516[] = {({ const Value t193517 = K2_87475; ({ const Value t193518[] = {get(get(K2_87475, NM(192), SITE(128403)), NM(303), SITE(128404)), ({ const Value t193519 = get(K2_87475, NM(192), SITE(128405)); ({ const Value t193520[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t193519, NM(297), SITE(128406), t193520, uint32_t(1)); }); }), Value(0.5)}; invoke(t193517, NM(264), SITE(128407), t193518, uint32_t(3)); }); })}; invoke(t193515, NM(263), SITE(128408), t193516, uint32_t(1)); }); }), Value(false)}; invoke(t193513, NM(275), SITE(128409), t193514, uint32_t(3)); }); });
{ double e_87482 = 0.0;
for (; (e_87482 < 6.0); (e_87482 = (e_87482 + 1.0))) {
{
double a2_87483 = ((-4.0) + (e_87482 * 1.7));
if ((Jmod(e_87482, 3.0) < 2.0)) {
{
(void)({ const Value t193522 = P15_87478; ({ const Value t193523[] = {Value(a2_87483), Value(0.5), Value(0.26), ({ const Value t193524[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_87479, undefined, t193524, uint32_t(1)); })}; invoke(t193522, NM(262), SITE(128410), t193523, uint32_t(4)); }); });
(void)({ const Value t193525 = P15_87478; ({ const Value t193526[] = {Value((a2_87483 + 0.06)), Value(0.5), Value(0.15), ({ const Value t193527[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_87479, undefined, t193527, uint32_t(1)); }), Value(false)}; invoke(t193525, NM(262), SITE(128411), t193526, uint32_t(5)); }); });
}
} else {
(void)({ const Value t193528 = K2_87475; ({ const Value t193529[] = {TX(934), add(get(i_87476, NM(78), SITE(128412)), Value(a2_87483)), get(i_87476, NM(139), SITE(128413)), made(SHAPE(2135), {Value((truthy(double(i32(e_87482) & i32(1.0))) ? 1.0 : (-1.0))), TX(9049), TX(9050)})}; invoke(t193528, NM(1114), SITE(128414), t193529, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t193530[] = {K2_87475, P15_87478, Value((-5.2)), Value(6.2), Value((-0.62)), s2_87480, Value(9.0)}; call(G.rim_3566, undefined, t193530, uint32_t(7)); });
{ double e_87484 = 0.0;
for (; (e_87484 < 3.0); (e_87484 = (e_87484 + 1.0))) {
(void)({ const Value t193532[] = {K2_87475, P15_87478, Value(((-3.0) + (e_87484 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_87480, Value(e_87484))}; call(G.steam_3485, undefined, t193532, uint32_t(8)); });
} }
(void)({ const Value t193533[] = {K2_87475, P15_87478, listed({listed({Value((-9.0)), Value(9.0), TX(2425)}), listed({Value(9.0), Value(13.0), TX(2461)}), listed({Value(12.0), Value(11.0), TX(2461)})}), s2_87480}; call(G.trees_3548, undefined, t193533, uint32_t(4)); });
return undefined;
}
// skihill 106299
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87485 = c[0]; Value i_87486 = c[1]; Value T6_87487 = c[2]; 
Value P15_87488 = ({ const Value t193534[] = {K2_87485, T6_87487}; call(G.at9_3543, undefined, t193534, uint32_t(2)); }); Value q2_87489 = get(T6_87487, NM(270), SITE(128415)); bool white2_87490 = less(get(K2_87485, NM(358), SITE(128416)), Value(0.3), 1); Value s2_87491 = get(i_87486, NM(137), SITE(128417)); Value col_87492 = ({ const Value t193535 = K2_87485; ({ const Value t193536[] = {({ const Value t193537 = K2_87485; ({ const Value t193538[] = {get(i_87486, NM(139), SITE(128418)), ({ const Value t193539 = get(K2_87485, NM(192), SITE(128419)); ({ const Value t193540[] = {(white2_87490 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t193539, NM(297), SITE(128420), t193540, uint32_t(1)); }); })}; invoke(t193537, NM(313), SITE(128421), t193538, uint32_t(2)); }); })}; invoke(t193535, NM(263), SITE(128422), t193536, uint32_t(1)); }); }); Value out10_87494 = Value(array());
{ double e_87498 = 0.0;
for (; (e_87498 <= 30.0); (e_87498 = (e_87498 + 1.0))) {
(void)({ const Value t193542 = out10_87494; ({ const Value t193543[] = {listed({Value(((-100.0) + (e_87498 * 6.6))), Value(f14358(((-100.0) + (e_87498 * 6.6))))})}; invoke(t193542, NM(2), SITE(128423), t193543, uint32_t(1)); }); });
} }
(void)({ const Value t193544 = P15_87488; ({ const Value t193545[] = {({ Arr* t193546 = array(3); t193546->push(listed({Value((-100.0)), Value((-6.0))})); spread(t193546, out10_87494); t193546->push(listed({Value(98.0), Value((-6.0))})); Value{t193546}; }), ({ const Value t193547[] = {(white2_87490 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_87489, undefined, t193547, uint32_t(1)); }), Value(false)}; invoke(t193544, NM(275), SITE(128424), t193545, uint32_t(3)); }); });
{ double y_87499 = 0.0;
for (; (y_87499 < 5.0); (y_87499 = (y_87499 + 1.0))) {
{ double e_87500 = 0.0;
for (; (e_87500 < 38.0); (e_87500 = (e_87500 + 1.0))) {
{
double x_87501 = ({ double t193550 = ((-96.0) + (e_87500 * 5.0)); (t193550 + (2.4 * double(i32(y_87499) & i32(1.0)))); }); double h4_87502 = ({ double t193551 = f14358(x_87501); (t193551 * (1.0 - (y_87499 * 0.2))); });
if ((h4_87502 > 3.0)) {
(void)({ const Value t193552[] = {K2_87485, P15_87488, Value(x_87501), Value((9.0 + (4.0 * num(({ const Value t193553[] = {s2_87491, Value(e_87500), Value(y_87499)}; call(G.hash_264, undefined, t193553, uint32_t(3)); }))))), (less(({ const Value t193554[] = {s2_87491, Value(e_87500), Value((y_87499 + 9.0))}; call(G.hash_264, undefined, t193554, uint32_t(3)); }), Value(0.7), 0) ? TX(2461) : TX(8983)), ({ const Value t193555[] = {Value(({ double t193556 = e_87500; (t193556 + y_87499); })), Value(6.0)}; call(G.mod2_3490, undefined, t193555, uint32_t(2)); }), (white2_87490 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_87502 - 3.0))}; call(G.grow2_3477, undefined, t193552, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t193557 = P15_87488; ({ const Value t193558[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_87492, Value(false)}; invoke(t193557, NM(275), SITE(128425), t193558, uint32_t(3)); }); });
(void)({ const Value t193559 = P15_87488; ({ const Value t193560[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_87492, Value(false)}; invoke(t193559, NM(275), SITE(128426), t193560, uint32_t(3)); }); });
Value l_87495 = Value(array()); double n3_87496 = 7.0;
{ double e_87503 = 0.0;
for (; (e_87503 <= n3_87496); (e_87503 = (e_87503 + 1.0))) {
{
double u_87504 = (e_87503 / n3_87496);
(void)({ const Value t193562 = l_87495; ({ const Value t193563[] = {listed({listed({Value(((-30.0) + (25.0 * u_87504))), Value(((62.0 * u_87504) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_87504))), Value(((62.0 * u_87504) + 6.0))})})}; invoke(t193562, NM(2), SITE(128427), t193563, uint32_t(1)); }); });
}
} }
(void)({ const Value t193564 = P15_87488; ({ const Value t193565[] = {l_87495, ({ const Value t193566[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_87489, undefined, t193566, uint32_t(1)); }), Value(1.0)}; invoke(t193564, NM(276), SITE(128428), t193565, uint32_t(3)); }); });
(void)({ const Value t193567 = P15_87488; ({ const Value t193568[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_87487, NM(49), SITE(128429)), Value(0.7)}; invoke(t193567, NM(276), SITE(128430), t193568, uint32_t(3)); }); });
{ double e_87505 = 0.0;
for (; (e_87505 < 9.0); (e_87505 = (e_87505 + 1.0))) {
{
double u_87506 = Jmod(({ double t193570 = (num(get(K2_87485, NM(154), SITE(128431))) * 0.008); (t193570 + (e_87505 / 9.0)); }), 1.0);
(void)({ const Value t193571 = P15_87488; ({ const Value t193572[] = {Value(((-31.0) + (25.0 * u_87506))), Value(((62.0 * u_87506) + 2.4)), Value(1.8), Value(1.4), ({ const Value t193573[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_87489, undefined, t193573, uint32_t(1)); }), Value(false)}; invoke(t193571, NM(113), SITE(128432), t193572, uint32_t(6)); }); });
}
} }
(void)({ const Value t193574 = P15_87488; ({ const Value t193575[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t193576[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_87489, undefined, t193576, uint32_t(1)); })}; invoke(t193574, NM(113), SITE(128433), t193575, uint32_t(5)); }); });
(void)({ const Value t193577 = P15_87488; ({ const Value t193578[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t193579[] = {(white2_87490 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_87489, undefined, t193579, uint32_t(1)); })}; invoke(t193577, NM(275), SITE(128434), t193578, uint32_t(2)); }); });
if ((white2_87490 && less(get(get(K2_87485, NM(192), SITE(128435)), NM(293), SITE(128436)), Value(0.3), 1))) {
{ double e_87507 = 0.0;
for (; (e_87507 < 14.0); (e_87507 = (e_87507 + 1.0))) {
{
const Value t193582 = listOf(({ Value t193581 = get(K2_87485, NM(154), SITE(128437)); f62(t193581, Value(0.022), Value(e_87507), Value(47.0)); })); Value u_87508 = element(t193582, 0.0); Value r_87509 = element(t193582, 1.0); double a2_87510 = ({ double t193583 = (num(u_87508) * 10.0); Jmin(Jmin(1.0, t193583), ((1.0 - num(u_87508)) * 10.0)); });
(void)({ const Value t193584 = P15_87488; ({ const Value t193585[] = {({ Value t193592 = ({ const Value t193586[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t193587[] = {Value(1.0)}; call(r_87509, undefined, t193587, uint32_t(1)); }))))), u_87508}; call(G.mix3_261, undefined, t193586, uint32_t(3)); }); add(t193592, Value(({ double t193591 = (2.5 + (3.0 * num(({ const Value t193588[] = {Value(2.0)}; call(r_87509, undefined, t193588, uint32_t(1)); })))); (t193591 * std::sin(({ double t193590 = (num(u_87508) * (24.0 + (12.0 * num(({ const Value t193589[] = {Value(3.0)}; call(r_87509, undefined, t193589, uint32_t(1)); }))))); (t193590 + e_87507); }))); }))); }), Value((58.0 - (56.0 * num(u_87508)))), Value(0.7), ({ const Value t193593 = K2_87485; ({ const Value t193594[] = {({ const Value t193595 = K2_87485; ({ const Value t193596[] = {get(({ const Value t193597 = K2_87485; ({ const Value t193598[] = {Value(e_87507)}; invoke(t193597, NM(379), SITE(128438), t193598, uint32_t(1)); }); }), NM(92), SITE(128439))}; invoke(t193595, NM(1581), SITE(128440), t193596, uint32_t(1)); }); }), Value(a2_87510)}; invoke(t193593, NM(263), SITE(128441), t193594, uint32_t(2)); }); }), Value(false)}; invoke(t193584, NM(262), SITE(128442), t193585, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t193599[] = {K2_87485}; call(G.eve3_3436, undefined, t193599, uint32_t(1)); }), Value(0.2), 1) && white2_87490) && less(({ const Value t193600[] = {K2_87485}; call(G.hourOf_3425, undefined, t193600, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t193601[] = {K2_87485}; call(G.hourOf_3425, undefined, t193601, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_87511 = 0.0;
for (; (e_87511 < 7.0); (e_87511 = (e_87511 + 1.0))) {
(void)({ const Value t193603 = T6_87487; ({ const Value t193604[] = {({ const Value t193605 = P15_87488; ({ const Value t193606[] = {Value(((-28.0) + (4.0 * e_87511)))}; invoke(t193605, NM(114), SITE(128443), t193606, uint32_t(1)); }); }), ({ const Value t193607 = P15_87488; ({ const Value t193608[] = {Value((6.0 + (9.0 * e_87511)))}; invoke(t193607, NM(271), SITE(128444), t193608, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t193603, NM(225), SITE(128445), t193604, uint32_t(4)); }); });
} }
}
return undefined;
}
// yukatas 107137
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88036 = c[0]; Value q2_88037 = c[1]; Value T6_88038 = c[2]; 
double n3_88039 = (2.0 + double(i32((num(({ const Value t195013 = T6_88038; ({ const Value t195014[] = {Value(3.0)}; invoke(t195013, NM(158), SITE(129235), t195014, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t195015[] = {K2_88036, q2_88037, T6_88038, Value(n3_88039), Value(40.0), Value(0.7), Value(function(w14443, "", 4, {K2_88036, q2_88037, T6_88038}, 2))}; call(G.walkers3_3586, undefined, t195015, uint32_t(7)); });
return undefined;
}
// squiddry 107415
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88228 = c[0]; Value q2_88229 = c[1]; Value T6_88230 = c[2]; 
Value P15_88231 = ({ const Value t195658[] = {K2_88228, T6_88230}; call(G.at10_3582, undefined, t195658, uint32_t(2)); }); Value f3_88232 = ({ const Value t195659[] = {K2_88228}; call(G.near6_2704, undefined, t195659, uint32_t(1)); });
for (Walk t195660(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t195660.next();) { Value a2_88233 = t195660.now();
(void)({ const Value t195661 = P15_88231; ({ const Value t195662[] = {listed({listed({listed({a2_88233, Value(0.0)}), listed({a2_88233, Value(1.9)})})}), ({ const Value t195663[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_88232, undefined, t195663, uint32_t(1)); }), Value(1.4)}; invoke(t195661, NM(276), SITE(129642), t195662, uint32_t(3)); }); });
}
(void)({ const Value t195664 = P15_88231; ({ const Value t195665[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_88230, NM(269), SITE(129643)), Value(0.8)}; invoke(t195664, NM(276), SITE(129644), t195665, uint32_t(3)); }); });
{ double e_88234 = 0.0;
for (; (e_88234 < 26.0); (e_88234 = (e_88234 + 1.0))) {
{
double a2_88235 = ((-2.9) + (Jmod(e_88234, 13.0) * 0.47)); double y_88236 = ((e_88234 < 13.0) ? 1.8 : 1.1); double sw_88237 = (0.05 * std::sin(({ double t195667 = (num(get(K2_88228, NM(154), SITE(129645))) * 2.2); (t195667 + e_88234); })));
(void)({ const Value t195668 = P15_88231; ({ const Value t195669[] = {listed({listed({Value((a2_88235 - 0.1)), Value(y_88236)}), listed({Value((a2_88235 + 0.1)), Value(y_88236)}), listed({Value(((a2_88235 + 0.16) + sw_88237)), Value((y_88236 - 0.14))}), listed({Value(((a2_88235 + 0.07) + sw_88237)), Value((y_88236 - 0.42))}), listed({Value(((a2_88235 - 0.05) + sw_88237)), Value((y_88236 - 0.42))}), listed({Value(((a2_88235 - 0.14) + sw_88237)), Value((y_88236 - 0.14))})}), ({ const Value t195670[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_88232, undefined, t195670, uint32_t(1)); }), Value(false)}; invoke(t195668, NM(275), SITE(129646), t195669, uint32_t(3)); }); });
}
} }
return undefined;
}
// netpile 107424
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88238 = c[0]; Value q2_88239 = c[1]; Value T6_88240 = c[2]; 
Value P15_88241 = ({ const Value t195671[] = {K2_88238, T6_88240}; call(G.at10_3582, undefined, t195671, uint32_t(2)); }); Value f3_88242 = ({ const Value t195672[] = {K2_88238}; call(G.near6_2704, undefined, t195672, uint32_t(1)); });
(void)({ const Value t195673 = T6_88240; ({ const Value t195674[] = {get(T6_88240, NM(7), SITE(129647)), get(T6_88240, NM(8), SITE(129648)), Value(1.6)}; invoke(t195673, NM(341), SITE(129649), t195674, uint32_t(3)); }); });
(void)({ const Value t195675 = P15_88241; ({ const Value t195676[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t195677[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_88242, undefined, t195677, uint32_t(1)); })}; invoke(t195675, NM(522), SITE(129650), t195676, uint32_t(2)); }); });
(void)({ const Value t195678 = P15_88241; ({ const Value t195679[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t195680[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_88242, undefined, t195680, uint32_t(1)); }), Value(0.8)}; invoke(t195678, NM(276), SITE(129651), t195679, uint32_t(3)); }); });
{ double e_88243 = 0.0;
for (; (e_88243 < 5.0); (e_88243 = (e_88243 + 1.0))) {
(void)({ const Value t195682 = P15_88241; ({ const Value t195683[] = {Value(((-1.0) + (e_88243 * 0.5))), Value((0.5 + (0.2 * double(i32(e_88243) & i32(1.0))))), Value(0.13), ({ const Value t195684[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_88242, undefined, t195684, uint32_t(1)); }), Value(false)}; invoke(t195682, NM(262), SITE(129652), t195683, uint32_t(5)); }); });
} }
{ double e_88244 = 0.0;
for (; (e_88244 < 3.0); (e_88244 = (e_88244 + 1.0))) {
(void)({ const Value t195686 = P15_88241; ({ const Value t195687[] = {Value((1.8 + (e_88244 * 0.1))), Value((e_88244 * 0.3)), Value(0.8), Value(0.28), ({ const Value t195688[] = {({ Value t195689 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t195689, e_88244); })}; call(f3_88242, undefined, t195688, uint32_t(1)); })}; invoke(t195686, NM(113), SITE(129653), t195687, uint32_t(5)); }); });
} }
(void)({ const Value t195690 = P15_88241; ({ const Value t195691[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t195692[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_88242, undefined, t195692, uint32_t(1)); })}; invoke(t195690, NM(262), SITE(129654), t195691, uint32_t(4)); }); });
return undefined;
}
// steamvent 107586
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88366 = c[0]; Value q2_88367 = c[1]; Value T6_88368 = c[2]; 
Value P15_88369 = ({ const Value t196011[] = {K2_88366, T6_88368}; call(G.at10_3582, undefined, t196011, uint32_t(2)); }); Value f3_88370 = ({ const Value t196012[] = {K2_88366}; call(G.near6_2704, undefined, t196012, uint32_t(1)); });
(void)({ const Value t196013 = T6_88368; ({ const Value t196014[] = {get(T6_88368, NM(7), SITE(129799)), get(T6_88368, NM(8), SITE(129800)), Value(0.8)}; invoke(t196013, NM(341), SITE(129801), t196014, uint32_t(3)); }); });
(void)({ const Value t196015 = P15_88369; ({ const Value t196016[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t196017[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_88370, undefined, t196017, uint32_t(1)); })}; invoke(t196015, NM(113), SITE(129802), t196016, uint32_t(5)); }); });
(void)({ const Value t196018 = P15_88369; ({ const Value t196019[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t196020[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_88370, undefined, t196020, uint32_t(1)); }), Value(2.2)}; invoke(t196018, NM(276), SITE(129803), t196019, uint32_t(3)); }); });
{ double e_88371 = 0.0;
for (; (e_88371 < 3.0); (e_88371 = (e_88371 + 1.0))) {
(void)({ const Value t196022 = P15_88369; ({ const Value t196023[] = {Value(((-0.6) + (e_88371 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t196024[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_88370, undefined, t196024, uint32_t(1)); }), Value(false)}; invoke(t196022, NM(113), SITE(129804), t196023, uint32_t(6)); }); });
} }
(void)({ const Value t196025[] = {K2_88366, P15_88369, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_88367, NM(141), SITE(129805))}; call(G.steam_3485, undefined, t196025, uint32_t(8)); });
return undefined;
}
// function 107673
Value w14505(const Call& c) { (void)c;   const Value P15_88430 = c.fn->held_()[0]; const Value f3_88431 = c.fn->held_()[1];   
(void)({ const Value t196203 = P15_88430; ({ const Value t196204[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t196205[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_88431, undefined, t196205, uint32_t(1)); }), Value(1.6)}; invoke(t196203, NM(276), SITE(129907), t196204, uint32_t(3)); }); });
return undefined;
}
// turn3 108841
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value k0_88698 = c[0]; Value a0_88699 = c[1]; Value want_88700 = c[2]; Value was_88701 = c[3]; 
Value k_88702 = ({ const Value t196623[] = {({ double t196626 = ({ double t196624 = (num(want_88700) - num(was_88701)); (t196624 / G.STEP9_3660); }); add(Value(t196626), ({ const Value t196625[] = {Value(((num(want_88700) - num(a0_88699)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_260, undefined, t196625, uint32_t(3)); })); }), Value((-G.BEND2_3665)), Value(G.BEND2_3665)}; call(G.clamp4_260, undefined, t196623, uint32_t(3)); });
return add(k0_88698, ({ const Value t196627[] = {Value((num(k_88702) - num(k0_88698))), Value(((-0.000022) * G.STEP9_3660)), Value((0.000022 * G.STEP9_3660))}; call(G.clamp4_260, undefined, t196627, uint32_t(3)); }));
}
// frost 111610
Value f14804(Value q2_89839, Value c2_89832) { 
return ({ const Value t198640 = c2_89832; ({ const Value t198641[] = {q2_89839}; invoke(t198640, NM(310), SITE(131415), t198641, uint32_t(1)); }); });
}
// box 112819
Value w14870(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_90201 = c.fn->held_()[0]; const Value a2_90204 = c.fn->held_()[1]; const Value sc_90200 = c.fn->held_()[2]; const Value out10_90203 = c.fn->held_()[3]; const Value at18_90202 = c.fn->held_()[4];  Value s0_90226 = c[0]; Value s1_90227 = c[1]; Value o0_90228 = c[2]; Value o1_90229 = c[3]; Value y02_90230 = c[4]; Value y12_90231 = c[5]; Value c2_90232 = c[6]; Value t198977 = c[7]; if (t198977.undef()) t198977 = Value(3.0); Value k_90233 = t198977; Value t198978 = c[8]; if (t198978.undef()) t198978 = Value(0.0); Value lamps4_90234 = t198978; 
(void)({ const Value t198979 = L5_90201; ({ const Value t198980[] = {f14866(s0_90226, o0_90228, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o1_90229, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o1_90229, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o0_90228, y12_90231, sc_90200, out10_90203, at18_90202), f14868(c2_90232, 0.86, k_90233), k_90233}; invoke(t198979, NM(1437), SITE(131670), t198980, uint32_t(6)); }); });
(void)({ const Value t198981 = L5_90201; ({ const Value t198982[] = {f14866(s1_90227, o1_90229, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o0_90228, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o0_90228, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o1_90229, y12_90231, sc_90200, out10_90203, at18_90202), f14868(c2_90232, 0.7, k_90233), k_90233}; invoke(t198981, NM(1437), SITE(131671), t198982, uint32_t(6)); }); });
(void)({ const Value t198983 = L5_90201; ({ const Value t198984[] = {f14866(s1_90227, o0_90228, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o0_90228, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o0_90228, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o0_90228, y12_90231, sc_90200, out10_90203, at18_90202), f14868(c2_90232, 0.76, k_90233), k_90233}; invoke(t198983, NM(1437), SITE(131672), t198984, uint32_t(6)); }); });
if (less(y12_90231, Value(0.5), 1)) {
(void)({ const Value t198985 = L5_90201; ({ const Value t198986[] = {f14866(s0_90226, o1_90229, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o1_90229, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o1_90229, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o1_90229, y12_90231, sc_90200, out10_90203, at18_90202), f14868(c2_90232, 0.92, k_90233), k_90233}; invoke(t198985, NM(1437), SITE(131673), t198986, uint32_t(6)); }); });
}
(void)({ const Value t198987 = L5_90201; ({ const Value t198988[] = {f14866(s0_90226, o0_90228, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o1_90229, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o1_90229, y12_90231, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o0_90228, y12_90231, sc_90200, out10_90203, at18_90202), f14868(c2_90232, 1.05, k_90233), k_90233}; invoke(t198987, NM(1437), SITE(131674), t198988, uint32_t(6)); }); });
if (truthy(({ const bool t198989 = less(y02_90230, Value(1.0), 1); !t198989 ? Value(t198989) : lamps4_90234; }))) {
{
double x_90235 = ((num(s1_90227) - num(s0_90226)) / 2.0);
(void)({ const Value t198990[] = {made(SHAPE(2165), {a2_90204}), L5_90201, add(s0_90226, Value(x_90235)), listed({listed({Value(x_90235), o0_90228}), listed({Value(x_90235), o1_90229}), listed({Value((-x_90235)), o1_90229}), listed({Value((-x_90235)), o0_90228})}), Value(function(w14871, "", 0, {y02_90230}, 2)), c2_90232, listed({Value((-x_90235)), Value(x_90235), o0_90228, o1_90229}), lamps4_90234}; call(G.soffit_3779, undefined, t198990, uint32_t(8)); });
}
} else {
if (less(y02_90230, Value(1.0), 1)) {
(void)({ const Value t198991 = L5_90201; ({ const Value t198992[] = {f14866(s1_90227, o0_90228, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s1_90227, o1_90229, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o1_90229, y02_90230, sc_90200, out10_90203, at18_90202), f14866(s0_90226, o0_90228, y02_90230, sc_90200, out10_90203, at18_90202), f14868(c2_90232, (equal(k_90233, Value(3.0)) ? 0.95 : 0.55), k_90233), (equal(k_90233, Value(3.0)) ? Value(G.CEIL_3778) : k_90233)}; invoke(t198991, NM(1437), SITE(131675), t198992, uint32_t(6)); }); });
}
}
return undefined;
}
// fix 113305
Value w14903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_90324 = c[0]; Value pick7_90325 = c[1]; 
Value q2_90326 = ({ const Value t199207 = get(self, NM(1716), SITE(131824)); ({ const Value t199208[] = {add(add(TX(1883), name_90324), pick7_90325)}; invoke(t199207, NM(197), SITE(131825), t199208, uint32_t(1)); }); });
if (truthy(({ const Value t199209 = q2_90326; !truthy(t199209) ? t199209 : Value(!truthy(get(q2_90326, NM(1292), SITE(131826)))); }))) {
{
(void)({ const bool t199210 = true; set(q2_90326, NM(1292), Value(t199210), SITE(131827)); t199210; });
(void)({ const double t199212 = ({ const double t199211 = (num(get(self, NM(326), SITE(131828))) / 0.97); set(q2_90326, NM(203), Value(t199211), SITE(131829)); t199211; }); set(q2_90326, NM(4), Value(t199212), SITE(131830)); t199212; });
}
}
return q2_90326;
}
// E2 113822
Value f15007(Value q2_90908, Value pt_90780, Value o_90897, double R5_90898) { 
return Value(function(w15008, "", 2, {pt_90780, q2_90908, o_90897, Value(R5_90898)}, 2));
}
// stale 114292
Value w15143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91587 = c[0]; 
return Value((std::fabs(({ Value t201007 = ({ const Value t201003 = get(i_91587, NM(146), SITE(132973)); !t201003.none() ? t201003 : Value(0.0); }); (num(t201007) - num(({ const Value t201006 = ({ const Value t201004 = self; ({ const Value t201005[] = {get(i_91587, NM(114), SITE(132974))}; invoke(t201004, NM(3367), SITE(132975), t201005, uint32_t(1)); }); }); !t201006.none() ? t201006 : Value(0.0); }))); })) > 0.05));
}
// left 118275
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92393 = c[0]; Value z_92394 = c[1]; 
Value h4_92395 = ({ const Value t202697 = self; ({ const Value t202698[] = {X_92393, z_92394}; invoke(t202697, NM(3393), SITE(134366), t202698, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(134368)), NM(123), SITE(134369))) ? ({ const Value t202699 = self; ({ const Value t202700[] = {X_92393, Value((num(z_92394) - 30.0)), h4_92395}; invoke(t202699, NM(3394), SITE(134367), t202700, uint32_t(3)); }); }) : h4_92395);
}
// a2 118299
double f15370(Value q2_92412, Value l_92409, Value X_92406, Value H6_92410) { 
return ({ Value t202760 = ({ const Value t202757 = l_92409; ({ const Value t202758[] = {X_92406, q2_92412}; invoke(t202757, NM(54), SITE(134405), t202758, uint32_t(2)); }); }); Jmin(num(t202760), num(({ Value t202759 = add(H6_92410, Value(5.0)); add(t202759, Value(((num(q2_92412) - 45.0) * 1.05))); }))); });
}
// floor 118706
Value w15418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_92747 = c[0]; Value x_92748 = c[1]; Value z_92749 = c[2]; Value s2_92750 = c[3]; 
const Value t203387 = listOf(({ const Value t203385 = get(self, NM(153), SITE(134880)); ({ const Value t203386[] = {add(x_92748, get(out10_92747, NM(7), SITE(134881))), add(z_92749, get(out10_92747, NM(139), SITE(134882))), s2_92750}; invoke(t203385, NM(2493), SITE(134883), t203386, uint32_t(3)); }); })); Value X_92751 = element(t203387, 0.0); Value l_92752 = element(t203387, 1.0); Value p_92753 = ({ const Value t203388 = self; ({ const Value t203389[] = {X_92751, out10_92747}; invoke(t203388, NM(194), SITE(134884), t203389, uint32_t(2)); }); }); Value o_92754 = ({ const Value t203390[] = {p_92753, l_92752}; call(G.unbow_3683, undefined, t203390, uint32_t(2)); }); double side8_92755 = (less(o_92754, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_92754))), add(((side8_92755 < 0.0) ? get(p_92753, NM(1764), SITE(134887)) : get(p_92753, NM(1765), SITE(134888))), Value(0.1)), 0) ? get(p_92753, NM(221), SITE(134885)) : ({ const Value t203391 = self; ({ const Value t203392[] = {p_92753, Value(side8_92755), Value(std::fabs(num(o_92754))), X_92751}; invoke(t203391, NM(1228), SITE(134886), t203392, uint32_t(4)); }); }));
}
// U3 119044
Value f15478(Value q2_93111) { 
return listed({element(get(q2_93111, NM(254), SITE(135686)), 0.0), add(element(get(q2_93111, NM(254), SITE(135687)), 1.0), Value(0.7)), element(get(q2_93111, NM(254), SITE(135688)), 2.0)});
}
// function 119424
Value w15548(const Call& c) { (void)c;   const Value X_93423 = c.fn->held_()[0];  Value t_93426 = c[0]; 
return Value((less(X_93423, get(t_93426, NM(78), SITE(136109)), 1) && less(X_93423, get(t_93426, NM(76), SITE(136110)), 0)));
}
// function 119424
Value w15550(const Call& c) { (void)c;   const Value X_93423 = c.fn->held_()[0];  Value q2_93428 = c[0]; 
return Value((less(X_93423, get(q2_93428, NM(78), SITE(136113)), 1) && less(X_93423, get(q2_93428, NM(76), SITE(136114)), 0)));
}
// stand 120124
Value w15651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94049 = c[0]; Value out10_94050 = c[1]; Value p_94051 = c[2]; Value o_94052 = c[3]; Value H6_94053 = c[4]; Value flip4_94054 = c[5]; Value t206148 = c[6]; if (t206148.undef()) t206148 = Value(0.0); Value down5_94055 = t206148; 
Value far0_94056 = o_94052;
(void)(p_94051 = ({ const Value t206149[] = {p_94051, o_94052}; call(G.square_3679, undefined, t206149, uint32_t(2)); }));
(void)(o_94052 = ({ const Value t206150[] = {p_94051, o_94052}; call(G.bow2_3681, undefined, t206150, uint32_t(2)); }));
Value c2_94057 = get(i_94049, NM(1794), SITE(137622)); Value y02_94058 = ({ double t206151 = (num(H6_94053) - num(get(out10_94050, NM(8), SITE(137623)))); add(Value(t206151), get(c2_94057, NM(257), SITE(137624))); }); Value y12_94059 = ({ double t206152 = (num(H6_94053) - num(get(out10_94050, NM(8), SITE(137625)))); add(Value(t206152), get(c2_94057, NM(258), SITE(137626))); }); Value a2_94060 = listed({({ Value t206155 = get(p_94051, NM(7), SITE(137627)); add(t206155, Value(({ Value t206154 = get(p_94051, NM(160), SITE(137628)); (num(t206154) * num(({ Value t206153 = o_94052; add(t206153, get(c2_94057, NM(255), SITE(137629))); }))); }))); }), ({ Value t206158 = get(p_94051, NM(139), SITE(137630)); add(t206158, Value(({ Value t206157 = get(p_94051, NM(146), SITE(137631)); (num(t206157) * num(({ Value t206156 = o_94052; add(t206156, get(c2_94057, NM(255), SITE(137632))); }))); }))); })}); Value b_94061 = listed({({ Value t206161 = get(p_94051, NM(7), SITE(137633)); add(t206161, Value(({ Value t206160 = get(p_94051, NM(160), SITE(137634)); (num(t206160) * num(({ Value t206159 = o_94052; add(t206159, get(c2_94057, NM(256), SITE(137635))); }))); }))); }), ({ Value t206164 = get(p_94051, NM(139), SITE(137636)); add(t206164, Value(({ Value t206163 = get(p_94051, NM(146), SITE(137637)); (num(t206163) * num(({ Value t206162 = o_94052; add(t206162, get(c2_94057, NM(256), SITE(137638))); }))); }))); })}); double u0_94062 = (truthy(flip4_94054) ? 1.0 : 0.0); double u1_94063 = (1.0 - u0_94062);
(void)({ const Value t206165 = self; ({ const Value t206166[] = {i_94049, out10_94050, p_94051, far0_94056, H6_94053, a2_94060, b_94061, y02_94058, Value(u0_94062), Value(u1_94063)}; invoke(t206165, NM(3445), SITE(137639), t206166, uint32_t(10)); }); });
Value V5_94064 = listed({element(a2_94060, 0.0), y02_94058, element(a2_94060, 1.0), Value(u0_94062), Value(1.0), element(b_94061, 0.0), y02_94058, element(b_94061, 1.0), Value(u1_94063), Value(1.0), element(b_94061, 0.0), y12_94059, element(b_94061, 1.0), Value(u1_94063), Value(0.0), element(a2_94060, 0.0), y02_94058, element(a2_94060, 1.0), Value(u0_94062), Value(1.0), element(b_94061, 0.0), y12_94059, element(b_94061, 1.0), Value(u1_94063), Value(0.0), element(a2_94060, 0.0), y12_94059, element(a2_94060, 1.0), Value(u0_94062), Value(0.0)});
if ((less(down5_94055, Value((-0.04)), 0) || (equal(get(i_94049, NM(57), SITE(137640)), TX(1583)) && less(get(c2_94057, NM(257), SITE(137641)), Value(0.04), 1)))) {
(void)({ const Value t206167 = self; ({ const Value t206168[] = {V5_94064, element(a2_94060, 0.0), element(a2_94060, 1.0), Value(u0_94062), element(b_94061, 0.0), element(b_94061, 1.0), Value(u1_94063), Value((num(H6_94053) - num(get(out10_94050, NM(8), SITE(137642))))), y02_94058, Value((num(down5_94055) - 0.2)), c2_94057}; invoke(t206167, NM(98), SITE(137643), t206168, uint32_t(11)); }); });
}
(void)({ const Value t206172 = ({ const Value t206169 = get(self, NM(339), SITE(137644)); ({ const Value t206170[] = {TX(2524), ({ const Value t206171[] = {V5_94064}; construct(global(NM(549), SITE(137645)), t206171, uint32_t(1)); })}; invoke(t206169, NM(1440), SITE(137646), t206170, uint32_t(2)); }); }); set(i_94049, NM(265), t206172, SITE(137647)); t206172; });
return undefined;
}
// cut3 120864
Value f15725(Value e_94598, Value yaw_94561) { Globals& G = *now_; 
return listed({({ const Value t207427[] = {Value((num(yaw_94561) - num(get(e_94598, NM(126), SITE(138941)))))}; call(G.wrap_4158, undefined, t207427, uint32_t(1)); }), Value(0.0), Value(({ Value t207428 = get(e_94598, NM(312), SITE(138942)); (num(t207428) / num(get(e_94598, NM(957), SITE(138943)))); })), Value(({ Value t207429 = get(e_94598, NM(312), SITE(138944)); (num(t207429) / num(get(e_94598, NM(3453), SITE(138945)))); }))});
}
// function 122323
Value w15776(const Call& c) { (void)c;   const double g_94778 = num(c.fn->held_()[0]);  Value t_94779 = c[0]; 
return Value((num(t_94779) / g_94778));
}
// one6 123500
Value w15903(const Call& c) { (void)c;     Value P15_95214 = c[0]; Value d_95215 = c[1]; Value y02_95216 = c[2]; Value y12_95217 = c[3]; Value t208832 = c[4]; if (t208832.undef()) t208832 = Value(1.4); Value f3_95218 = t208832; 
return f5022(P15_95214, d_95215, y02_95216, y12_95217, f3_95218);
}
// back 123715
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95262 = c[0]; 
(void)({ const Value t209020 = P15_95262; ({ const Value t209021[] = {({ const Value t209022[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_4223, undefined, t209022, uint32_t(5)); }), Value(0.6), TX(2656), Value(0.5)}; invoke(t209020, NM(204), SITE(139556), t209021, uint32_t(4)); }); });
(void)({ const Value t209023[] = {P15_95262, ({ const Value t209024[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_4223, undefined, t209024, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_4266, undefined, t209023, uint32_t(5)); });
(void)({ const Value t209025 = P15_95262; ({ const Value t209026[] = {({ const Value t209027[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_4223, undefined, t209027, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t209025, NM(202), SITE(139557), t209026, uint32_t(3)); }); });
(void)({ const Value t209028 = P15_95262; ({ const Value t209029[] = {TX(9300), Value(0.5), TX(246), Value(0.3)}; invoke(t209028, NM(204), SITE(139558), t209029, uint32_t(4)); }); });
(void)({ const Value t209030 = P15_95262; ({ const Value t209031[] = {({ const Value t209032[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_4223, undefined, t209032, uint32_t(5)); }), Value(0.8), TX(2656), Value(0.7)}; invoke(t209030, NM(204), SITE(139559), t209031, uint32_t(4)); }); });
(void)({ const Value t209033 = P15_95262; ({ const Value t209034[] = {({ const Value t209035[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_4223, undefined, t209035, uint32_t(5)); }), TX(2634)}; invoke(t209033, NM(202), SITE(139560), t209034, uint32_t(2)); }); });
(void)({ const Value t209036[] = {P15_95262, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_4267, undefined, t209036, uint32_t(6)); });
for (Walk t209037(listed({Value(146.0), Value(164.0)})); t209037.next();) { Value y_95263 = t209037.now();
{
(void)({ const Value t209038 = P15_95262; ({ const Value t209039[] = {glue({TX(9301), y_95263, TX(9302), y_95263}), Value(2.4), TX(2672), Value(1.0)}; invoke(t209038, NM(204), SITE(139561), t209039, uint32_t(4)); }); });
(void)({ const Value t209040 = P15_95262; ({ const Value t209041[] = {glue({TX(9301), Value((num(y_95263) - 1.0)), TX(9302), Value((num(y_95263) - 1.0))}), Value(0.5), TX(246), Value(0.4)}; invoke(t209040, NM(204), SITE(139562), t209041, uint32_t(4)); }); });
}
}
(void)({ const Value t209042[] = {P15_95262, Value(48.0), Value(74.0), TX(2656), Value(114.0), Value(104.0)}; call(G.bump2_7766, undefined, t209042, uint32_t(6)); });
for (Walk t209043(listed({listed({TX(1999), Value(103.0)}), listed({TX(47), Value(92.0)}), listed({TX(2648), Value(81.0)})})); t209043.next();) { const Value t209044 = listOf(t209043.now()); Value k_95264 = element(t209044, 0.0); Value y_95265 = element(t209044, 1.0);
(void)({ const Value t209045 = P15_95262; ({ const Value t209046[] = {k_95264, ({ const Value t209047[] = {Value(103.0), y_95265, Value(4.6)}; call(G.ov3_4224, undefined, t209047, uint32_t(3)); })}; invoke(t209045, NM(287), SITE(139563), t209046, uint32_t(2)); }); });
}
for (Walk t209048(listed({Value(103.0), Value(92.0), Value(81.0)})); t209048.next();) { Value y_95266 = t209048.now();
(void)({ const Value t209049 = P15_95262; ({ const Value t209050[] = {({ const Value t209051[] = {Value(103.0), y_95266, Value(5.4)}; call(G.ov3_4224, undefined, t209051, uint32_t(3)); }), Value(0.9), TX(2634), Value(0.9)}; invoke(t209049, NM(579), SITE(139564), t209050, uint32_t(4)); }); });
}
(void)({ const Value t209052[] = {P15_95262, Value(62.0), TX(2650)}; call(G.plate5_7767, undefined, t209052, uint32_t(3)); });
(void)({ const Value t209053 = P15_95262; ({ const Value t209054[] = {({ const Value t209055[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_4223, undefined, t209055, uint32_t(5)); }), TX(9213)}; invoke(t209053, NM(127), SITE(139565), t209054, uint32_t(2)); }); });
(void)({ const Value t209056 = P15_95262; ({ const Value t209057[] = {TX(377), ({ const Value t209058[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_4223, undefined, t209058, uint32_t(5)); })}; invoke(t209056, NM(287), SITE(139566), t209057, uint32_t(2)); }); });
(void)({ const Value t209059 = P15_95262; ({ const Value t209060[] = {({ const Value t209061[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_4223, undefined, t209061, uint32_t(5)); }), TX(46)}; invoke(t209059, NM(127), SITE(139567), t209060, uint32_t(2)); }); });
(void)({ const Value t209062[] = {P15_95262, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_4238, undefined, t209062, uint32_t(4)); });
return undefined;
}
// nose 123783
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95273 = c[0]; 
Value roof6_95274 = ({ const Value t209122[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t209122, uint32_t(7)); });
(void)({ const Value t209123 = P15_95273; ({ const Value t209124[] = {roof6_95274, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t209123, NM(266), SITE(139584), t209124, uint32_t(4)); }); });
(void)({ const Value t209125[] = {P15_95273, ({ const Value t209126[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t209126, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_4266, undefined, t209125, uint32_t(5)); });
Value c2_95275 = ({ const Value t209127[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4222, undefined, t209127, uint32_t(8)); });
(void)({ const Value t209128 = P15_95273; ({ const Value t209129[] = {TX(9303), Value(1.4), TX(246), Value(0.35)}; invoke(t209128, NM(579), SITE(139585), t209129, uint32_t(4)); }); });
(void)({ const Value t209130 = P15_95273; ({ const Value t209131[] = {c2_95275, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_4231, Value(0.45)}), listed({Value(0.3), G.SH_4231, Value(0.0)})})}; invoke(t209130, NM(266), SITE(139586), t209131, uint32_t(4)); }); });
(void)f5051(P15_95273, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t209132 = P15_95273; ({ const Value t209133[] = {({ const Value t209134[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4225, undefined, t209134, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t209132, NM(266), SITE(139587), t209133, uint32_t(4)); }); });
(void)({ const Value t209135[] = {P15_95273, TX(9304), TX(9305)}; call(G.line5_4246, undefined, t209135, uint32_t(3)); });
(void)({ const Value t209136[] = {P15_95273, Value(90.0)}; call(G.vanface_4276, undefined, t209136, uint32_t(2)); });
(void)({ const Value t209137[] = {P15_95273, ({ const Value t209138[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t209138, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4248, undefined, t209137, uint32_t(4)); });
(void)({ const Value t209139[] = {P15_95273, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2672), Value(0.7), Value(1.2)}; call(G.slats_4247, undefined, t209139, uint32_t(9)); });
(void)({ const Value t209140[] = {P15_95273, Value(38.0), Value(70.0), TX(2634), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7766, undefined, t209140, uint32_t(7)); });
(void)({ const Value t209141[] = {P15_95273, Value(56.0), TX(2650)}; call(G.plate5_7767, undefined, t209141, uint32_t(3)); });
return undefined;
}
// first 124621
Value w15982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95412 = c[0]; 
(void)({ const Value t210158 = P15_95412; ({ const Value t210159[] = {({ const Value t210160[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4225, undefined, t210160, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t210158, NM(202), SITE(139874), t210159, uint32_t(2)); }); });
(void)({ const Value t210161 = P15_95412; ({ const Value t210162[] = {({ const Value t210163[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4225, undefined, t210163, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t210161, NM(266), SITE(139875), t210162, uint32_t(4)); }); });
for (Walk t210164(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t210164.next();) { Value x_95413 = t210164.now();
{
(void)({ const Value t210165 = P15_95412; ({ const Value t210166[] = {({ const Value t210167[] = {Value((num(x_95413) - 11.0)), Value(301.0), add(x_95413, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_4223, undefined, t210167, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t210165, NM(202), SITE(139876), t210166, uint32_t(2)); }); });
(void)({ const Value t210168 = P15_95412; ({ const Value t210169[] = {({ const Value t210170[] = {Value((num(x_95413) - 11.0)), Value(301.0), add(x_95413, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_4223, undefined, t210170, uint32_t(5)); }), Value(0.8), TX(2685), Value(0.8)}; invoke(t210168, NM(204), SITE(139877), t210169, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 125668
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95595 = c[0]; 
(void)f5066(P15_95595, made(SHAPE(2272), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(378), listed({Value(92.0), Value(118.0), TX(378)}), Value(function(w16058, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_95596 = ({ const Value t211115[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_4222, undefined, t211115, uint32_t(8)); });
(void)({ const Value t211116 = P15_95595; ({ const Value t211117[] = {b_95596, TX(378)}; invoke(t211116, NM(202), SITE(140161), t211117, uint32_t(2)); }); });
(void)({ const Value t211118 = P15_95595; ({ const Value t211119[] = {b_95596, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.25), TX(267), Value(0.35)}), listed({Value(0.42), TX(246), Value(0.3)}), listed({Value(0.7), TX(267), Value(0.45)}), listed({Value(0.85), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t211118, NM(266), SITE(140162), t211119, uint32_t(4)); }); });
(void)({ const Value t211120 = P15_95595; ({ const Value t211121[] = {b_95596, Value(0.9), TX(246), Value(0.6)}; invoke(t211120, NM(204), SITE(140163), t211121, uint32_t(4)); }); });
for (Walk t211122(listed({Value(44.0), Value(70.0)})); t211122.next();) { Value y_95599 = t211122.now();
(void)({ const Value t211123 = P15_95595; ({ const Value t211124[] = {glue({TX(9420), y_95599, TX(9421), y_95599}), Value(0.9), TX(246), Value(0.4)}; invoke(t211123, NM(204), SITE(140164), t211124, uint32_t(4)); }); });
}
{ double x_95600 = 12.0;
for (; (x_95600 < 130.0); (void)(x_95600 = (x_95600 + 20.0))) {
(void)({ const Value t211126 = P15_95595; ({ const Value t211127[] = {({ const Value t211128[] = {Value(x_95600), Value(80.0), Value(3.6)}; call(G.ov3_4224, undefined, t211128, uint32_t(3)); }), TX(380)}; invoke(t211126, NM(127), SITE(140165), t211127, uint32_t(2)); }); });
} }
(void)({ const Value t211129 = P15_95595; ({ const Value t211130[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t211129, NM(670), SITE(140166), t211130, uint32_t(4)); }); });
(void)({ const Value t211131 = P15_95595; ({ const Value t211132[] = {({ const Value t211133[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_4223, undefined, t211133, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t211131, NM(202), SITE(140167), t211132, uint32_t(2)); }); });
{ double x_95601 = 9.0;
for (; (x_95601 < 120.0); (void)(x_95601 = (x_95601 + 18.0))) {
(void)({ const Value t211135 = P15_95595; ({ const Value t211136[] = {({ const Value t211137[] = {Value(x_95601), Value(312.0), Value(3.0)}; call(G.ov3_4224, undefined, t211137, uint32_t(3)); }), TX(380)}; invoke(t211135, NM(127), SITE(140168), t211136, uint32_t(2)); }); });
} }
(void)({ const Value t211138 = P15_95595; ({ const Value t211139[] = {({ const Value t211140[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_4223, undefined, t211140, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t211138, NM(202), SITE(140169), t211139, uint32_t(2)); }); });
(void)({ const Value t211141 = P15_95595; ({ const Value t211142[] = {({ const Value t211143[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_4223, undefined, t211143, uint32_t(5)); }), Value(2.0), TX(378), Value(0.9)}; invoke(t211141, NM(204), SITE(140170), t211142, uint32_t(4)); }); });
(void)({ const Value t211144 = P15_95595; ({ const Value t211145[] = {({ const Value t211146[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_4224, undefined, t211146, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t211144, NM(202), SITE(140171), t211145, uint32_t(2)); }); });
for (Walk t211147(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t211147.next();) { const Value t211148 = listOf(t211147.now()); Value x_95602 = element(t211148, 0.0); Value y_95603 = element(t211148, 1.0);
(void)({ const Value t211149 = P15_95595; ({ const Value t211150[] = {glue({TX(264), Value((num(x_95602) - 14.0)), TX(1), y_95603, TX(2652), Value((num(x_95602) - 7.0)), TX(1), add(y_95603, Value(10.0)), TX(235), x_95602, TX(1), add(y_95603, Value(2.0)), TX(235), add(x_95602, Value(14.0)), TX(1), add(y_95603, Value(6.0))}), Value(2.4), TX(267), Value(0.8)}; invoke(t211149, NM(204), SITE(140172), t211150, uint32_t(4)); }); });
}
for (Walk t211151(listed({Value(92.0), Value(114.0)})); t211151.next();) { Value x_95604 = t211151.now();
{
(void)({ const Value t211152 = P15_95595; ({ const Value t211153[] = {({ const Value t211154[] = {x_95604, Value(348.0), Value(9.4)}; call(G.ov3_4224, undefined, t211154, uint32_t(3)); }), TX(378)}; invoke(t211152, NM(127), SITE(140173), t211153, uint32_t(2)); }); });
(void)({ const Value t211155 = P15_95595; ({ const Value t211156[] = {({ const Value t211157[] = {x_95604, Value(348.0), Value(7.0)}; call(G.ov3_4224, undefined, t211157, uint32_t(3)); }), TX(380)}; invoke(t211155, NM(127), SITE(140174), t211156, uint32_t(2)); }); });
}
}
(void)({ const Value t211158 = P15_95595; ({ const Value t211159[] = {TX(9422), Value(5.0), TX(378), Value(1.0)}; invoke(t211158, NM(579), SITE(140175), t211159, uint32_t(4)); }); });
return undefined;
}
// vannose 125964
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95658 = c[0]; 
(void)({ const Value t211408 = P15_95658; ({ const Value t211409[] = {({ const Value t211410[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_4223, undefined, t211410, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t211408, NM(202), SITE(140249), t211409, uint32_t(3)); }); });
(void)({ const Value t211411[] = {P15_95658, ({ const Value t211412[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_4225, undefined, t211412, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_4266, undefined, t211411, uint32_t(5)); });
(void)({ const Value t211413 = P15_95658; ({ const Value t211414[] = {TX(9431), Value(2.6), TX(246), Value(1.0)}; invoke(t211413, NM(579), SITE(140250), t211414, uint32_t(4)); }); });
Value d_95659 = ({ const Value t211415[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t211415, uint32_t(7)); });
(void)({ const Value t211416 = P15_95658; ({ const Value t211417[] = {d_95659, Value(0.7), TX(2629), Value(0.7)}; invoke(t211416, NM(204), SITE(140251), t211417, uint32_t(4)); }); });
(void)({ const Value t211418 = P15_95658; ({ const Value t211419[] = {d_95659, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(246), Value(0.16)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t211418, NM(266), SITE(140252), t211419, uint32_t(4)); }); });
(void)({ const Value t211420 = P15_95658; ({ const Value t211421[] = {({ const Value t211422[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_4223, undefined, t211422, uint32_t(5)); }), TX(2634)}; invoke(t211420, NM(127), SITE(140253), t211421, uint32_t(2)); }); });
(void)({ const Value t211423 = P15_95658; ({ const Value t211424[] = {({ const Value t211425[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_4223, undefined, t211425, uint32_t(5)); }), TX(1705)}; invoke(t211423, NM(127), SITE(140254), t211424, uint32_t(2)); }); });
(void)({ const Value t211426 = P15_95658; ({ const Value t211427[] = {({ const Value t211428[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_4223, undefined, t211428, uint32_t(5)); }), TX(1705)}; invoke(t211426, NM(127), SITE(140255), t211427, uint32_t(2)); }); });
(void)({ const Value t211429[] = {P15_95658}; call(G.drawbar_4319, undefined, t211429, uint32_t(1)); });
return undefined;
}
// nose 126031
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95677 = c[0]; 
(void)({ Value t211495 = ({ const Value t211494[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_4222, undefined, t211494, uint32_t(4)); }); f5033(P15_95677, t211495, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t211496 = P15_95677; ({ const Value t211497[] = {TX(1999), ({ const Value t211498[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_4222, undefined, t211498, uint32_t(4)); })}; invoke(t211496, NM(287), SITE(140275), t211497, uint32_t(2)); }); });
Value d_95678 = ({ const Value t211499[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_4225, undefined, t211499, uint32_t(7)); });
(void)({ const Value t211500[] = {P15_95677, d_95678, Value(58.0), Value(67.0)}; call(G.hole2_4248, undefined, t211500, uint32_t(4)); });
(void)({ const Value t211501[] = {P15_95677, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_4247, undefined, t211501, uint32_t(6)); });
(void)({ const Value t211502[] = {P15_95677, ({ const Value t211503[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_4225, undefined, t211503, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_4248, undefined, t211502, uint32_t(4)); });
(void)({ const Value t211504 = P15_95677; ({ const Value t211505[] = {({ const Value t211506[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_4223, undefined, t211506, uint32_t(5)); }), TX(2634)}; invoke(t211504, NM(127), SITE(140276), t211505, uint32_t(2)); }); });
(void)({ const Value t211507 = P15_95677; ({ const Value t211508[] = {TX(9435), Value(3.4), TX(2656), Value(1.0)}; invoke(t211507, NM(579), SITE(140277), t211508, uint32_t(4)); }); });
(void)({ const Value t211509 = P15_95677; ({ const Value t211510[] = {({ const Value t211511[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_4223, undefined, t211511, uint32_t(5)); }), TX(2634)}; invoke(t211509, NM(202), SITE(140278), t211510, uint32_t(2)); }); });
(void)({ const Value t211512 = P15_95677; ({ const Value t211513[] = {({ const Value t211514[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_4223, undefined, t211514, uint32_t(5)); }), TX(2634)}; invoke(t211512, NM(202), SITE(140279), t211513, uint32_t(2)); }); });
return undefined;
}
// nose 126069
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95683 = c[0]; 
(void)({ const Value t211535 = P15_95683; ({ const Value t211536[] = {({ const Value t211537[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_4223, undefined, t211537, uint32_t(5)); }), TX(1705)}; invoke(t211535, NM(127), SITE(140286), t211536, uint32_t(2)); }); });
(void)({ const Value t211538[] = {P15_95683, Value(60.0), Value(60.0)}; call(G.drawbar_4319, undefined, t211538, uint32_t(3)); });
return undefined;
}
// function 127337
Value w16183(const Call& c) { (void)c;   const Value P15_95933 = c.fn->held_()[0];   
return f5068(P15_95933, 46.0, 58.0, 82.0);
}
// dash 133122
Value w16448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97340 = c[0]; 
(void)({ const Value t224073 = P15_97340; ({ const Value t224074[] = {TX(11633), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t224073, NM(202), SITE(144642), t224074, uint32_t(2)); }); });
(void)({ const Value t224075 = P15_97340; ({ const Value t224076[] = {TX(11634), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t224075, NM(266), SITE(144643), t224076, uint32_t(4)); }); });
Value A3_97341 = TX(11635); Value M7_97342 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t224077 = P15_97340; ({ const Value t224078[] = {A3_97341, Value((-36.0)), Value((-18.0)), M7_97342}; invoke(t224077, NM(266), SITE(144644), t224078, uint32_t(4)); }); });
(void)({ const Value t224079 = P15_97340; ({ const Value t224080[] = {A3_97341, Value(0.6), TX(2672), Value(0.8)}; invoke(t224079, NM(204), SITE(144645), t224080, uint32_t(4)); }); });
(void)({ const Value t224081[] = {P15_97340, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2672)}; call(G.slats2_4459, undefined, t224081, uint32_t(7)); });
(void)({ const Value t224082 = P15_97340; ({ const Value t224083[] = {TX(11636), Value((-35.0)), Value((-20.0)), M7_97342}; invoke(t224082, NM(266), SITE(144646), t224083, uint32_t(4)); }); });
(void)({ const Value t224084 = P15_97340; ({ const Value t224085[] = {TX(11637), Value(0.6), TX(2672), Value(0.7)}; invoke(t224084, NM(204), SITE(144647), t224085, uint32_t(4)); }); });
(void)({ const Value t224086 = P15_97340; ({ const Value t224087[] = {TX(11638), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t224086, NM(202), SITE(144648), t224087, uint32_t(2)); }); });
(void)({ const Value t224088 = P15_97340; ({ const Value t224089[] = {TX(11639), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t224088, NM(202), SITE(144649), t224089, uint32_t(2)); }); });
(void)({ const Value t224090 = P15_97340; ({ const Value t224091[] = {TX(11640), Value(0.7), TX(2672), Value(0.7)}; invoke(t224090, NM(204), SITE(144650), t224091, uint32_t(4)); }); });
(void)({ const Value t224092 = P15_97340; ({ const Value t224093[] = {({ const Value t224094[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box8_4433, undefined, t224094, uint32_t(5)); }), TX(246)}; invoke(t224092, NM(202), SITE(144651), t224093, uint32_t(2)); }); });
(void)({ const Value t224095 = P15_97340; ({ const Value t224096[] = {({ const Value t224097[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box8_4433, undefined, t224097, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t224095, NM(202), SITE(144652), t224096, uint32_t(2)); }); });
for (Walk t224098(listed({Value(33.6), Value(48.4)})); t224098.next();) { Value x_97343 = t224098.now();
{
(void)({ const Value t224099 = P15_97340; ({ const Value t224100[] = {({ const Value t224101[] = {x_97343, Value((-35.6)), Value(1.7)}; call(G.ell_4432, undefined, t224101, uint32_t(3)); }), TX(2672)}; invoke(t224099, NM(202), SITE(144653), t224100, uint32_t(2)); }); });
(void)({ const Value t224102 = P15_97340; ({ const Value t224103[] = {({ const Value t224104[] = {x_97343, Value((-35.6)), Value(0.8)}; call(G.ell_4432, undefined, t224104, uint32_t(3)); }), TX(2656)}; invoke(t224102, NM(202), SITE(144654), t224103, uint32_t(2)); }); });
}
}
(void)({ const Value t224105 = P15_97340; ({ const Value t224106[] = {({ const Value t224107[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box8_4433, undefined, t224107, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t224105, NM(202), SITE(144655), t224106, uint32_t(3)); }); });
{ double x_97344 = 34.6;
for (; (x_97344 < 48.0); (void)(x_97344 = (x_97344 + 1.6))) {
(void)({ const Value t224109 = P15_97340; ({ const Value t224110[] = {glue({TX(264), Value(x_97344), TX(11641)}), Value(0.4), TX(2656), Value(0.6)}; invoke(t224109, NM(204), SITE(144656), t224110, uint32_t(4)); }); });
} }
(void)({ const Value t224111[] = {P15_97340, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4438, undefined, t224111, uint32_t(5)); });
return undefined;
}
// front 133212
Value w16453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97363 = c[0]; 
Value D10_97364 = ({ const Value t224222[] = {G.F35_4451}; call(G.sym_4430, undefined, t224222, uint32_t(1)); });
(void)({ const Value t224223 = P15_97363; ({ const Value t224224[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t224223, NM(754), SITE(144702), t224224, uint32_t(3)); }); });
(void)({ const Value t224225 = P15_97363; ({ const Value t224226[] = {D10_97364}; invoke(t224225, NM(202), SITE(144703), t224226, uint32_t(1)); }); });
(void)({ const Value t224227[] = {P15_97363, D10_97364, Value(84.7), Value(19.0), Value(137.5)}; call(G.round12_4434, undefined, t224227, uint32_t(5)); });
(void)({ const Value t224228[] = {P15_97363, D10_97364, Value(21.0), Value(25.0), Value(30.0), TX(293), Value(0.2)}; call(G.band6_4435, undefined, t224228, uint32_t(7)); });
Value W9_97365 = TX(11659);
(void)({ const Value t224229[] = {P15_97363, W9_97365, TX(11660), Value(92.0), Value(129.0)}; call(G.pane7_4437, undefined, t224229, uint32_t(5)); });
(void)({ const Value t224230 = P15_97363; ({ const Value t224231[] = {TX(11661), Value(0.9), TX(246), Value(1.0)}; invoke(t224230, NM(204), SITE(144704), t224231, uint32_t(4)); }); });
(void)({ const Value t224232 = P15_97363; ({ const Value t224233[] = {TX(11662), Value(0.9), TX(246), Value(1.0)}; invoke(t224232, NM(204), SITE(144705), t224233, uint32_t(4)); }); });
Value N9_97366 = TX(11663);
(void)({ const Value t224234 = P15_97363; ({ const Value t224235[] = {N9_97366, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(293), Value(0.65)}), listed({Value(0.45), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.18)})})}; invoke(t224234, NM(266), SITE(144706), t224235, uint32_t(4)); }); });
(void)({ const Value t224236 = P15_97363; ({ const Value t224237[] = {TX(11664), Value(0.5), TX(2629), Value(0.8)}; invoke(t224236, NM(579), SITE(144707), t224237, uint32_t(4)); }); });
(void)({ const Value t224238 = P15_97363; ({ const Value t224239[] = {TX(11665), Value(1.5), TX(371), Value(0.28)}; invoke(t224238, NM(579), SITE(144708), t224239, uint32_t(4)); }); });
(void)({ const Value t224240 = P15_97363; ({ const Value t224241[] = {({ const Value t224242[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4432, undefined, t224242, uint32_t(4)); }), TX(246), Value(0.8)}; invoke(t224240, NM(127), SITE(144709), t224241, uint32_t(3)); }); });
Value G21_97367 = TX(11666);
(void)({ const Value t224243 = P15_97363; ({ const Value t224244[] = {G21_97367, TX(2672)}; invoke(t224243, NM(202), SITE(144710), t224244, uint32_t(2)); }); });
(void)({ const Value t224245 = P15_97363; ({ const Value t224246[] = {G21_97367, Value(0.4), TX(2629), Value(0.8)}; invoke(t224245, NM(204), SITE(144711), t224246, uint32_t(4)); }); });
(void)({ const Value t224247 = P15_97363; ({ const Value t224248[] = {TX(11667), TX(246)}; invoke(t224247, NM(202), SITE(144712), t224248, uint32_t(2)); }); });
for (Walk t224249(listed({Value(67.2), Value(70.8)})); t224249.next();) { Value y_97371 = t224249.now();
(void)({ const Value t224250 = P15_97363; ({ const Value t224251[] = {glue({TX(11668), y_97371, TX(11669), add(y_97371, Value(0.5)), TX(11670), add(y_97371, Value(0.5)), TX(11671), y_97371}), Value(1.1), TX(2656), Value(0.8)}; invoke(t224250, NM(204), SITE(144713), t224251, uint32_t(4)); }); });
}
Value L5_97368 = TX(11672);
(void)({ const Value t224252 = P15_97363; ({ const Value t224253[] = {L5_97368, TX(246)}; invoke(t224252, NM(127), SITE(144714), t224253, uint32_t(2)); }); });
(void)({ const Value t224254 = P15_97363; ({ const Value t224255[] = {TX(11673), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t224254, NM(127), SITE(144715), t224255, uint32_t(2)); }); });
(void)({ const Value t224256 = P15_97363; ({ const Value t224257[] = {({ const Value t224258[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4432, undefined, t224258, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t224256, NM(127), SITE(144716), t224257, uint32_t(2)); }); });
(void)({ const Value t224259 = P15_97363; ({ const Value t224260[] = {TX(216), ({ const Value t224261[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4432, undefined, t224261, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t224259, NM(287), SITE(144717), t224260, uint32_t(3)); }); });
(void)({ const Value t224262 = P15_97363; ({ const Value t224263[] = {TX(11674), Value(0.35), TX(2656), Value(0.7)}; invoke(t224262, NM(579), SITE(144718), t224263, uint32_t(4)); }); });
(void)({ const Value t224264 = P15_97363; ({ const Value t224265[] = {TX(1999), TX(11675), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t224264, NM(287), SITE(144719), t224265, uint32_t(3)); }); });
{ double x_97372 = 66.0;
for (; (x_97372 < 79.0); (void)(x_97372 = (x_97372 + 1.7))) {
(void)({ const Value t224267 = P15_97363; ({ const Value t224268[] = {glue({TX(264), Value(x_97372), TX(11676), Value(x_97372), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_97372 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2656), Value(0.55)}; invoke(t224267, NM(579), SITE(144720), t224268, uint32_t(4)); }); });
} }
(void)({ const Value t224269 = P15_97363; ({ const Value t224270[] = {L5_97368, Value(0.45), TX(2629), Value(0.8)}; invoke(t224269, NM(579), SITE(144721), t224270, uint32_t(4)); }); });
(void)({ const Value t224271 = P15_97363; ({ const Value t224272[] = {TX(11677), Value(0.4), TX(2629), Value(0.6)}; invoke(t224271, NM(579), SITE(144722), t224272, uint32_t(4)); }); });
(void)({ const Value t224273 = P15_97363; ({ const Value t224274[] = {TX(11678), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t224273, NM(266), SITE(144723), t224274, uint32_t(4)); }); });
Value K2_97369 = TX(11679);
(void)({ const Value t224275 = P15_97363; ({ const Value t224276[] = {K2_97369, TX(2634)}; invoke(t224275, NM(127), SITE(144724), t224276, uint32_t(2)); }); });
(void)({ const Value t224277 = P15_97363; ({ const Value t224278[] = {K2_97369, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t224277, NM(1923), SITE(144725), t224278, uint32_t(4)); }); });
(void)({ const Value t224279 = P15_97363; ({ const Value t224280[] = {K2_97369, Value(0.4), TX(2629), Value(0.7)}; invoke(t224279, NM(579), SITE(144726), t224280, uint32_t(4)); }); });
Value M7_97370 = TX(11680);
(void)({ const Value t224281 = P15_97363; ({ const Value t224282[] = {M7_97370, TX(246)}; invoke(t224281, NM(202), SITE(144727), t224282, uint32_t(2)); }); });
for (Walk t224283(listed({Value(31.6), Value(35.0)})); t224283.next();) { Value y_97373 = t224283.now();
(void)({ const Value t224284 = P15_97363; ({ const Value t224285[] = {glue({TX(11681), y_97373, TX(11682), y_97373}), Value(0.7), TX(2656), Value(0.5)}; invoke(t224284, NM(204), SITE(144728), t224285, uint32_t(4)); }); });
}
(void)({ const Value t224286 = P15_97363; ({ const Value t224287[] = {M7_97370, Value(0.45), TX(2629), Value(0.7)}; invoke(t224286, NM(204), SITE(144729), t224287, uint32_t(4)); }); });
(void)({ const Value t224288 = P15_97363; ({ const Value t224289[] = {({ const Value t224290[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box8_4433, undefined, t224290, uint32_t(5)); }), TX(246)}; invoke(t224288, NM(202), SITE(144730), t224289, uint32_t(2)); }); });
(void)({ const Value t224291 = P15_97363; ({ const Value t224292[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t224291, NM(670), SITE(144731), t224292, uint32_t(4)); }); });
return undefined;
}
// draw 137578
Value w16630(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98527 = c[0]; 
Value c2_98528 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_98529 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t231796[] = {P15_98527, Value(4.0), Value(25.0)}; call(G.stalks_4393, undefined, t231796, uint32_t(3)); });
for (Walk t231797(listed({Value((-1.0)), Value(1.0)})); t231797.next();) { Value k_98531 = t231797.now();
{
(void)({ const Value t231798[] = {P15_98527, listed({listed({Value((num(k_98531) * 4.0)), Value(0.4)}), listed({Value((num(k_98531) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_98528}; call(G.spoke2_4391, undefined, t231798, uint32_t(5)); });
(void)({ const Value t231799[] = {P15_98527, listed({listed({Value((num(k_98531) * 3.0)), Value((-3.0))}), listed({Value((num(k_98531) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_98528}; call(G.spoke2_4391, undefined, t231799, uint32_t(5)); });
(void)({ const Value t231800 = P15_98527; ({ const Value t231801[] = {glue({TX(264), Value((num(k_98531) * 7.0)), TX(13171), Value((num(k_98531) * 17.0)), TX(13172)}), Value(0.8), e_98529, Value(0.9)}; invoke(t231800, NM(204), SITE(147637), t231801, uint32_t(4)); }); });
(void)({ const Value t231802 = P15_98527; ({ const Value t231803[] = {glue({TX(264), Value((num(k_98531) * 5.6)), TX(13173), Value((num(k_98531) * 10.4)), TX(13174)}), Value(0.8), e_98529, Value(0.9)}; invoke(t231802, NM(204), SITE(147638), t231803, uint32_t(4)); }); });
}
}
(void)({ const Value t231804[] = {P15_98527, Value(19.4), Value(2.5), c2_98528}; call(G.rim2_4390, undefined, t231804, uint32_t(4)); });
Value h4_98530 = ({ const Value t231805[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_4383, undefined, t231805, uint32_t(3)); });
(void)({ const Value t231806 = P15_98527; ({ const Value t231807[] = {h4_98530, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t231806, NM(266), SITE(147639), t231807, uint32_t(4)); }); });
(void)({ const Value t231808 = P15_98527; ({ const Value t231809[] = {h4_98530, Value(0.4), TX(246), Value(0.8)}; invoke(t231808, NM(204), SITE(147640), t231809, uint32_t(4)); }); });
(void)({ const Value t231810 = P15_98527; ({ const Value t231811[] = {({ const Value t231812[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_4383, undefined, t231812, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t231810, NM(204), SITE(147641), t231811, uint32_t(4)); }); });
return undefined;
}
// rgb9 138521
Value w16671(const Call& c) { (void)c;     Value h4_98738 = c[0]; 
return ({ const Value t233677 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t233678[] = {Value(function(w16672, "", 1, {h4_98738}, 2))}; invoke(t233677, NM(16), SITE(148278), t233678, uint32_t(1)); }); });
}
// draw 139299
Value w16719(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99062 = c[0]; Value L5_99063 = c[1]; Value X_99064 = c[2]; 
(void)({ const Value t235102[] = {P15_99062, L5_99063, X_99064, made(SHAPE(2292), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4565, undefined, t235102, uint32_t(4)); });
return undefined;
}
// weld 139719
Value w16784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_99371 = construct(global(NM(439), SITE(148891)), nullptr, uint32_t(0));
for (Walk t235786(get(self, NM(75), SITE(148892))); t235786.next();) { const Value t235787 = listOf(t235786.now()); Value p_99375 = element(t235787, 0.0); Value n3_99376 = element(t235787, 1.0);
{
Value k_99377 = f16785(p_99375); Value l_99378 = ({ const Value t235788 = m3_99371; ({ const Value t235789[] = {k_99377}; invoke(t235788, NM(197), SITE(148893), t235789, uint32_t(1)); }); });
if (!truthy(l_99378)) {
(void)({ const Value t235790 = m3_99371; ({ const Value t235791[] = {k_99377, listed({n3_99376})}; invoke(t235790, NM(200), SITE(148894), t235791, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t235792 = l_99378; ({ const Value t235793[] = {Value(function(w16787, "", 1, {n3_99376}, 2))}; invoke(t235792, NM(331), SITE(148895), t235793, uint32_t(1)); }); }))) {
(void)({ const Value t235794 = l_99378; ({ const Value t235795[] = {n3_99376}; invoke(t235794, NM(2), SITE(148896), t235795, uint32_t(1)); }); });
}
}
}
}
for (Walk t235796(get(self, NM(75), SITE(148897))); t235796.next();) { const Value t235797 = listOf(t235796.now()); Value p_99380 = element(t235797, 0.0); Value uv_99381 = element(t235797, 2.0); Value k_99382 = element(t235797, 3.0);
(void)({ const Value t235798 = get(self, NM(153), SITE(148898)); ({ const Value t235799[] = {p_99380, uv_99381, k_99382, Value(0.0), ({ const Value t235800[] = {({ const Value t235803 = ({ const Value t235801 = m3_99371; ({ const Value t235802[] = {f16785(p_99380)}; invoke(t235801, NM(197), SITE(148899), t235802, uint32_t(1)); }); }); ({ const Value t235804[] = {Value(function(w16788, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t235803, NM(429), SITE(148900), t235804, uint32_t(2)); }); })}; call(G.unit3_4575, undefined, t235800, uint32_t(1)); })}; invoke(t235798, NM(486), SITE(148901), t235799, uint32_t(5)); }); });
}
(void)({ const double t235805 = 0.0; set(get(self, NM(75), SITE(148902)), NM(55), Value(t235805), SITE(148903)); t235805; });
return undefined;
}
// function 139763
Value w16804(const Call& c) { (void)c;   const double a2_99441 = num(c.fn->held_()[0]);  Value v_99442 = c[0]; 
return Value((num(v_99442) * std::cos(a2_99441)));
}
// function 139855
Value w16827(const Call& c) { Globals& G = *now_; (void)c;   const double y_99534 = num(c.fn->held_()[0]);  const Value t236054 = listOf(c[0]); Value u_99565 = element(t236054, 0.0); 
return ({ const Value t236055[] = {Value(14.0), Value((y_99534 + 74.0)), Value((y_99534 + 95.0)), Value(f16823(u_99565)), Value(0.35)}; call(G.rounded_4579, undefined, t236055, uint32_t(5)); });
}
// function 139864
Value w16830(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_99573 = c.fn->held_()[0]; const Value tail3_99574 = c.fn->held_()[1];  Value t_99575 = c[0]; 
return ({ const Value t236058 = G.SHAPES3_4580; const Value t236059 = element(t236058, element(element(G.OUT2_1974, place9_99573), 0.0)); ({ const Value t236060[] = {({ const Value t236061[] = {t_99575}; construct(G.Shape_4577, t236061, uint32_t(1)); }), t_99575, tail3_99574}; call(t236059, t236058, t236060, uint32_t(3)); }); });
}
// add11 140579
Value w16912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_99784 = c.fn->held_()[0]; const Value T6_99787 = c.fn->held_()[1]; const Value w_99789 = c.fn->held_()[2]; const Value eye5_99788 = c.fn->held_()[3]; const Value A3_99782 = c.fn->held_()[4]; const Value l_99790 = c.fn->held_()[5];  Value id_99796 = c[0]; Value X_99797 = c[1]; Value z_99798 = c[2]; Value wide4_99799 = c[3]; Value up6_99800 = c[4]; Value down5_99801 = c[5]; Value paint4_99802 = c[6]; Value still12_99803 = c[7]; 
double d2_99804 = (num(X_99797) - num(s2_99784));
if (((d2_99804 < (-5.0)) || (d2_99804 > G.FAR10_4619))) {
return undefined;
}
Value q2_99805 = ({ const Value t236878 = get(self, NM(763), SITE(149881)); ({ const Value t236879[] = {id_99796}; invoke(t236878, NM(197), SITE(149882), t236879, uint32_t(1)); }); });
if (!truthy(q2_99805)) {
(void)({ const Value t236880 = get(self, NM(763), SITE(149883)); ({ const Value t236881[] = {id_99796, (q2_99805 = made(SHAPE(2331), {Value(1000000000.0), null, z_99798}))}; invoke(t236880, NM(200), SITE(149884), t236881, uint32_t(2)); }); });
}
(void)({ Value t236883 = q2_99805; ({ const Value t236882 = get(self, NM(146), SITE(149885)); set(t236883, NM(586), t236882, SITE(149886)); t236882; }); });
(void)({ const Value t236884 = X_99797; set(q2_99805, NM(114), t236884, SITE(149887)); t236884; });
if ((std::fabs((num(z_99798) - num(get(q2_99805, NM(139), SITE(149888))))) > 0.004)) {
{
(void)({ Value t236886 = q2_99805; ({ const double t236885 = (less(z_99798, get(q2_99805, NM(139), SITE(149889)), 1) ? (-1.0) : 1.0); set(t236886, NM(543), Value(t236885), SITE(149890)); t236885; }); });
(void)({ const Value t236887 = z_99798; set(q2_99805, NM(139), t236887, SITE(149891)); t236887; });
}
}
Value p_99806 = ({ const Value t236888 = T6_99787; ({ const Value t236889[] = {X_99797, Value((30.0 - num(z_99798)))}; invoke(t236888, NM(1005), SITE(149892), t236889, uint32_t(2)); }); });
(void)({ Value t236891 = q2_99805; ({ const Value t236890 = element(p_99806, 0.0); set(t236891, NM(7), t236890, SITE(149893)); t236890; }); });
(void)({ Value t236895 = q2_99805; ({ const Value t236894 = ({ const Value t236892 = w_99789; ({ const Value t236893[] = {X_99797}; invoke(t236892, NM(42), SITE(149894), t236893, uint32_t(1)); }); }); set(t236895, NM(8), t236894, SITE(149895)); t236894; }); });
(void)({ Value t236897 = q2_99805; ({ const Value t236896 = element(p_99806, 2.0); set(t236897, NM(4), t236896, SITE(149896)); t236896; }); });
(void)({ Value t236902 = q2_99805; ({ const double t236901 = Jmax(3.0, ({ double t236900 = ({ Value t236898 = get(q2_99805, NM(7), SITE(149897)); (num(t236898) - num(element(eye5_99788, 0.0))); }); Jhypot(t236900, ({ Value t236899 = get(q2_99805, NM(4), SITE(149898)); (num(t236899) - num(element(eye5_99788, 2.0))); })); })); set(t236902, NM(363), Value(t236901), SITE(149899)); t236901; }); });
(void)({ const Value t236903 = global(NM(51), SITE(149900)); ({ const Value t236904[] = {q2_99805, made(SHAPE(2332), {wide4_99799, up6_99800, down5_99801, paint4_99802, still12_99803})}; invoke(t236903, NM(470), SITE(149901), t236904, uint32_t(2)); }); });
({ const Value t236905 = q2_99805; const Value t236907 = get(t236905, NM(1198), SITE(149902)); const double t236908 = (num(t236907) + 1.0); set(t236905, NM(1198), Value(t236908), SITE(149903)); t236908; });
(void)({ Value t236911 = q2_99805; ({ const double t236910 = ({ double t236909 = (Jmax(num(up6_99800), num(wide4_99799)) / num(get(q2_99805, NM(363), SITE(149904)))); (t236909 * num(get(get(A3_99782, NM(830), SITE(149905)), NM(42), SITE(149906)))); }); set(t236911, NM(1934), Value(t236910), SITE(149907)); t236910; }); });
(void)({ const Value t236912 = l_99790; ({ const Value t236913[] = {q2_99805}; invoke(t236912, NM(2), SITE(149908), t236913, uint32_t(1)); }); });
return q2_99805;
}
// function 141073
Value w16970(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100175 = c.fn->held_()[0]; const Value S37_100191 = c.fn->held_()[1]; const Value time_100178 = c.fn->held_()[2]; const Value spot6_100179 = c.fn->held_()[3]; const double jr_100192 = num(c.fn->held_()[4]);  Value g_100193 = c[0]; Value k_100194 = c[1]; 
if ((less(g_100193, Value((num(s2_100175) - 4.0)), 0) || less(g_100193, add(s2_100175, Value(900.0)), 1))) {
return undefined;
}
Value o_100195 = element(get(S37_100191, NM(143), SITE(150455)), k_100194); bool move3_100196 = (std::fabs(num(element(get(S37_100191, NM(188), SITE(150456)), k_100194))) > 0.01); double n3_100197 = (less(o_100195, Value(0.97), 1) ? 0.0 : ((move3_100196 || less(o_100195, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_100198 = (!(n3_100197 == 1.0) || (Jmod((num(time_100178) * 3.0), 1.0) < 0.6)); Value C7_100199 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_100197); double near14_100200 = (1.0 - num(({ const Value t237642[] = {Value((num(g_100193) - num(s2_100175))), Value(40.0), Value(300.0)}; call(G.ease_263, undefined, t237642, uint32_t(3)); })));
{ double j_100201 = 0.0;
for (; (j_100201 < 3.0); (j_100201 = (j_100201 + 1.0))) {
{
bool lit8_100202 = ((j_100201 == n3_100197) && on13_100198); Value c2_100203 = ({ Value t237644 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t237644, j_100201); });
(void)({ const Value t237645[] = {Value((num(g_100193) - 1.17)), Value(((j_100201 - 1.0) * 0.58)), Value(5.9), Value((lit8_100202 ? 0.24 : 0.17)), c2_100203, Value((lit8_100202 ? 1.0 : 0.1))}; call(spot6_100179, undefined, t237645, uint32_t(6)); });
(void)({ const Value t237646[] = {Value((num(g_100193) - 1.06)), Value((jr_100192 - 0.02)), Value((2.4 + (j_100201 * 0.56))), Value((lit8_100202 ? 0.22 : 0.15)), c2_100203, Value((lit8_100202 ? 1.0 : 0.1))}; call(spot6_100179, undefined, t237646, uint32_t(6)); });
if (lit8_100202) {
{
(void)({ const Value t237647[] = {Value((num(g_100193) - 1.2)), Value(((j_100201 - 1.0) * 0.58)), Value(5.9), ({ const Value t237648[] = {Value(1.6), Value(0.8), Value(near14_100200)}; call(G.mix3_261, undefined, t237648, uint32_t(3)); }), c2_100203, Value(0.5)}; call(spot6_100179, undefined, t237647, uint32_t(6)); });
(void)({ const Value t237649[] = {Value((num(g_100193) - 1.1)), Value((jr_100192 - 0.02)), Value((2.4 + (j_100201 * 0.56))), Value(1.1), c2_100203, Value(0.4)}; call(spot6_100179, undefined, t237649, uint32_t(6)); });
}
}
}
} }
(void)({ C7_100199; undefined; });
return undefined;
}
// function 143116
Value w17087(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4746;
}
// function 144047
Value w17189(const Call& c) { (void)c;     Value q2_101579 = c[0]; 
return ({ const Value t241624 = ({ const Value t241622 = ({ const Value t241621 = ({ const bool t241620 = equal(get(q2_101579, NM(146), SITE(153985)), Value(0.0)); !t241620 ? Value(t241620) : get(q2_101579, NM(143), SITE(153986)); }); !truthy(t241621) ? t241621 : Value(!truthy(get(get(q2_101579, NM(143), SITE(153987)), NM(562), SITE(153988)))); }); !truthy(t241622) ? t241622 : Value(less(get(q2_101579, NM(248), SITE(153989)), Value(0.0), 1)); }); !truthy(t241624) ? t241624 : Value(({ Value t241623 = get(q2_101579, NM(248), SITE(153990)); less(t241623, Value((less(get(get(q2_101579, NM(143), SITE(153991)), NM(145), SITE(153992)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// door 144793
Value w17278(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102043 = c[0]; 
Value L5_102044 = TX(13863);
(void)({ const Value t242789 = D10_102043; ({ const Value t242790[] = {L5_102044, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t242789, NM(202), SITE(154648), t242790, uint32_t(2)); }); });
(void)({ const Value t242791 = D10_102043; ({ const Value t242792[] = {L5_102044, listed({listed({Value(0.0), TX(246), Value(0.72)}), listed({Value(0.6), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t242791, NM(266), SITE(154649), t242792, uint32_t(2)); }); });
(void)({ const Value t242793 = D10_102043; ({ const Value t242794[] = {TX(13864), Value(0.5), TX(246), Value(0.8)}; invoke(t242793, NM(204), SITE(154650), t242794, uint32_t(4)); }); });
(void)({ const Value t242795 = D10_102043; ({ const Value t242796[] = {TX(13865), Value(0.45), TX(246), Value(0.7)}; invoke(t242795, NM(204), SITE(154651), t242796, uint32_t(4)); }); });
Value I2_102045 = TX(13866);
(void)({ const Value t242797 = D10_102043; ({ const Value t242798[] = {I2_102045, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t242797, NM(202), SITE(154652), t242798, uint32_t(2)); }); });
(void)({ const Value t242799 = D10_102043; ({ const Value t242800[] = {I2_102045, listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), TX(246), Value(0.06)})})}; invoke(t242799, NM(266), SITE(154653), t242800, uint32_t(2)); }); });
(void)({ const Value t242801 = D10_102043; ({ const Value t242802[] = {I2_102045, Value(0.4), TX(246), Value(0.7)}; invoke(t242801, NM(48), SITE(154654), t242802, uint32_t(4)); }); });
(void)({ const Value t242803[] = {D10_102043, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4777, undefined, t242803, uint32_t(4)); });
(void)({ const Value t242804 = D10_102043; ({ const Value t242805[] = {({ const Value t242806 = D10_102043; ({ const Value t242807[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t242806, NM(15), SITE(154655), t242807, uint32_t(3)); }); }), TX(246)}; invoke(t242804, NM(202), SITE(154656), t242805, uint32_t(2)); }); });
(void)({ const Value t242808 = D10_102043; ({ const Value t242809[] = {({ const Value t242810 = D10_102043; ({ const Value t242811[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t242810, NM(15), SITE(154657), t242811, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.8)}; invoke(t242808, NM(48), SITE(154658), t242809, uint32_t(4)); }); });
(void)({ const Value t242812 = D10_102043; ({ const Value t242813[] = {TX(13867), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t242812, NM(202), SITE(154659), t242813, uint32_t(4)); }); });
(void)({ const Value t242814 = D10_102043; ({ const Value t242815[] = {TX(13868), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t242814, NM(204), SITE(154660), t242815, uint32_t(5)); }); });
(void)({ const Value t242816[] = {D10_102043, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4776, undefined, t242816, uint32_t(5)); });
return undefined;
}
// also 144950
Value w17285(const Call& c) { (void)c;     Value P15_102065 = c[0]; Value near14_102066 = c[1]; Value far8_102067 = c[2]; 
Value r_102068 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t242955 = P15_102065; ({ const Value t242956[] = {({ const Value t242957 = far8_102067; ({ const Value t242958[] = {({ const Value t242961 = ({ const Value t242959 = far8_102067; ({ const Value t242960[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t242959, NM(15), SITE(154725), t242960, uint32_t(3)); }); }); ({ const Value t242962[] = {Value(function(w17286, "", 2, {r_102068}, 2))}; invoke(t242961, NM(16), SITE(154726), t242962, uint32_t(1)); }); })}; invoke(t242957, NM(254), SITE(154727), t242958, uint32_t(1)); }); }), TX(2672)}; invoke(t242955, NM(202), SITE(154728), t242956, uint32_t(2)); }); });
(void)({ const Value t242963 = P15_102065; ({ const Value t242964[] = {({ const Value t242965 = far8_102067; ({ const Value t242966[] = {({ const Value t242969 = ({ const Value t242967 = far8_102067; ({ const Value t242968[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t242967, NM(15), SITE(154729), t242968, uint32_t(3)); }); }); ({ const Value t242970[] = {Value(function(w17287, "", 2, {r_102068}, 2))}; invoke(t242969, NM(16), SITE(154730), t242970, uint32_t(1)); }); })}; invoke(t242965, NM(254), SITE(154731), t242966, uint32_t(1)); }); }), TX(246)}; invoke(t242963, NM(202), SITE(154732), t242964, uint32_t(2)); }); });
for (Walk t242971(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t242971.next();) { Value y_102073 = t242971.now();
(void)({ const Value t242972 = P15_102065; ({ const Value t242973[] = {({ const Value t242974 = far8_102067; ({ const Value t242975[] = {listed({listed({Value(({ Value t242976 = element(r_102068, 0.0); (num(t242976) - std::sqrt((9.6 - (num(y_102073) * num(y_102073))))); })), add(element(r_102068, 1.0), y_102073)}), listed({({ Value t242977 = element(r_102068, 0.0); add(t242977, Value(std::sqrt((9.6 - (num(y_102073) * num(y_102073)))))); }), add(element(r_102068, 1.0), y_102073)})}), Value(false)}; invoke(t242974, NM(254), SITE(154733), t242975, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t242972, NM(204), SITE(154734), t242973, uint32_t(4)); }); });
}
return undefined;
}
// function 146456
Value w17409(const Call& c) { (void)c;   const Value x_102530 = c.fn->held_()[0];  Value a2_102556 = c[0]; Value b_102557 = c[1]; Value r_102558 = c[2]; Value s2_102559 = c[3]; 
if (less(r_102558, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t245005 = x_102530; ({ const Value t245006[] = {add(a2_102556, Value((num(r_102558) * std::cos((-2.9))))), add(b_102557, Value((num(s2_102559) * std::sin((-2.9)))))}; invoke(t245005, NM(187), SITE(156100), t245006, uint32_t(2)); }); });
(void)({ const Value t245007 = x_102530; ({ const Value t245008[] = {a2_102556, b_102557, r_102558, s2_102559, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t245007, NM(181), SITE(156101), t245008, uint32_t(7)); }); });
return undefined;
}
// bag 146655
Value w17416(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7831;
}
// function 146760
Value w17428(const Call& c) { (void)c;     Value q2_102601 = c[0]; 
return Value(({ Value t245079 = get(q2_102601, NM(1198), SITE(156153)); less(t245079, get(q2_102601, NM(1044), SITE(156154)), 0); }));
}
// options 147746
Value w17500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102921 = c[0]; 
if (({ Value t245727 = get(o_102921, NM(465), SITE(156517)); !equal(t245727, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t245728 = get(o_102921, NM(465), SITE(156518)); set(self, NM(465), t245728, SITE(156519)); t245728; });
if (!truthy(get(self, NM(465), SITE(156520)))) {
(void)({ const Value t245729 = self; invoke(t245729, NM(1738), SITE(156521), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hit 147935
Value w17514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102989 = c[0]; 
if (truthy(({ const Value t246033 = get(self, NM(76), SITE(156857)); !truthy(t246033) ? t246033 : Value((std::fabs(({ Value t246032 = get(self, NM(76), SITE(156858)); (num(t246032) - num(get(self, NM(752), SITE(156859)))); })) < 6.0)); }))) {
(void)({ const Value t246034 = get(self, NM(76), SITE(156860)); set(self, NM(752), t246034, SITE(156861)); t246034; });
}
bool bike3_102990 = equal(get(self, NM(57), SITE(156862)), TX(675));
(void)({ const Value t246037 = ({ Obj* t246035 = object(7); copyInto(t246035, ({ const Value t246036[] = {kmh_102989, get(self, NM(57), SITE(156863))}; call(G.blow_4033, undefined, t246036, uint32_t(2)); })); t246035->put(NM(3114), Value(0.0)); t246035->put(NM(137), listed({call(G.bi_4020, undefined, nullptr, uint32_t(0)), call(G.bi_4020, undefined, nullptr, uint32_t(0)), call(G.bi_4020, undefined, nullptr, uint32_t(0)), call(G.bi_4020, undefined, nullptr, uint32_t(0)), call(G.bi_4020, undefined, nullptr, uint32_t(0)), call(G.bi_4020, undefined, nullptr, uint32_t(0))})); t246035->put(NM(3170), Value(false)); t246035->put(NM(953), Value(false)); t246035->put(NM(109), Value((-1.0))); t246035->put(NM(581), Value((bike3_102990 || equal(get(self, NM(57), SITE(156864)), TX(4162))))); Value{t246035}; }); set(self, NM(2154), t246037, SITE(156865)); t246037; });
if (truthy(({ const bool t246038 = bike3_102990; !t246038 ? Value(t246038) : get(get(self, NM(2154), SITE(156866)), NM(2122), SITE(156867)); }))) {
(void)({ const Value t246039 = self; invoke(t246039, NM(3697), SITE(156868), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 150092
Value w17651(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_104217 = c.fn->held_()[0]; const double turn7_104222 = num(c.fn->held_()[1]); const double W9_104219 = num(c.fn->held_()[2]); const double H6_104220 = num(c.fn->held_()[3]); const double m3_104218 = num(c.fn->held_()[4]);  Value c2_104223 = c[0]; 
Value f3_104224 = get(a2_104217, NM(838), SITE(159962)); Value L5_104225 = get(a2_104217, NM(122), SITE(159963)); Value hm_104226 = get(a2_104217, NM(642), SITE(159964));
(void)({ const Value t249653 = add(f3_104224, Value(turn7_104222)); set(a2_104217, NM(838), t249653, SITE(159965)); t249653; });
(void)({ const Value t249654 = get(a2_104217, NM(119), SITE(159966)); set(a2_104217, NM(122), t249654, SITE(159967)); t249654; });
(void)({ const Value t249655 = G.people7_4906; ({ const Value t249656[] = {c2_104223, Value((W9_104219 / 2.0)), Value((H6_104220 - 10.0)), Value(m3_104218), a2_104217}; invoke(t249655, NM(1593), SITE(159968), t249656, uint32_t(5)); }); });
(void)({ const Value t249657 = f3_104224; set(a2_104217, NM(838), t249657, SITE(159969)); t249657; });
(void)({ const Value t249658 = L5_104225; set(a2_104217, NM(122), t249658, SITE(159970)); t249658; });
(void)({ const Value t249659 = hm_104226; set(a2_104217, NM(642), t249659, SITE(159971)); t249659; });
return undefined;
}
// clocks 150373
Value w17676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_104278 = c[0]; 
Value i_104279 = get(self, NM(1099), SITE(160133));
if (!truthy(({ Value t249804; t249804 = ({ const Value t249805 = element(G.ENDS2_4567, i_104279); if (t249805.none()) goto L249803; get(t249805, NM(1560), SITE(160134)); }); L249803: t249804; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_104280 = ({ const Value t249806[] = {box11_104278}; call(G.scaleOf_4938, undefined, t249806, uint32_t(1)); }); Value m3_104281 = ({ const Value t249807[] = {i_104279, box11_104278, k_104280}; call(G.aside5_4799, undefined, t249807, uint32_t(3)); }); Value D10_104282 = ({ const Value t249808[] = {i_104279, get(element(G.ENDS2_4567, i_104279), NM(1560), SITE(160135))}; call(G.chief_232, undefined, t249808, uint32_t(2)); }); Value l_104283 = ({ const Value t249810 = ({ const Value t249809[] = {i_104279}; call(G.reach_224, undefined, t249809, uint32_t(1)); }); truthy(t249810) ? t249810 : listed({get(D10_104282, NM(7), SITE(160136)), get(D10_104282, NM(7), SITE(160137))}); });
return listed({Value(f17677(({ Value t249812 = element(l_104283, 0.0); Jmin(num(t249812), ({ Value t249811 = get(D10_104282, NM(7), SITE(160138)); (num(t249811) - num(get(D10_104282, NM(158), SITE(160139)))); })); }), box11_104278, m3_104281, k_104280)), Value(f17677(({ Value t249814 = element(l_104283, 1.0); Jmax(num(t249814), num(({ Value t249813 = get(D10_104282, NM(7), SITE(160140)); add(t249813, get(D10_104282, NM(158), SITE(160141))); }))); }), box11_104278, m3_104281, k_104280))});
}
// floor 150925
Value w17726(const Call& c) { (void)c;   const Value f3_104457 = c.fn->held_()[0];   
return Value((truthy(get(f3_104457, NM(619), SITE(161417))) ? 0.797 : 0.715));
}
// function 151359
Value w17777(const Call& c) { Globals& G = *now_; (void)c;     Value p_104746 = c[0]; 
return Value(({ Value t251417 = get(p_104746, NM(50), SITE(161781)); equal(t251417, get(G.D8_4978, NM(586), SITE(161782))); }));
}
// copy 151396
Value w17785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t251464 = global(NM(1444), SITE(161827)); ({ const Value t251465[] = {made(SHAPE(2463), {TX(14171), Value(1.0), get(get(self, NM(586), SITE(161828)), NM(65), SITE(161829)), ({ const Value t251466 = global(NM(51), SITE(161830)); ({ const Value t251467[] = {({ const Value t251469 = ({ const Value t251468[] = {get(G.D8_4978, NM(586), SITE(161831))}; call(G.keys3_4976, undefined, t251468, uint32_t(1)); }); ({ const Value t251470[] = {Value(function(w17786, "", 1, {}, 2))}; invoke(t251469, NM(16), SITE(161832), t251470, uint32_t(1)); }); })}; invoke(t251466, NM(1344), SITE(161833), t251467, uint32_t(1)); }); })})}; invoke(t251464, NM(1445), SITE(161834), t251465, uint32_t(1)); }); });
}
// clean2 151427
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value v_104766 = c[0]; 
return ({ const Value t251517 = ({ const Value t251515 = ({ const Value t251514 = ({ const Value t251512 = ({ const Value t251510 = Value(toStr(({ const Value t251509 = v_104766; !t251509.none() ? t251509 : TX(2); }))); ({ const Value t251511[] = {regex(TX(14174), "g"), TX(235)}; invoke(t251510, NM(1642), SITE(161864), t251511, uint32_t(2)); }); }); ({ const Value t251513[] = {regex(TX(338), "g"), TX(235)}; invoke(t251512, NM(1642), SITE(161865), t251513, uint32_t(2)); }); }); invoke(t251514, NM(652), SITE(161866), nullptr, uint32_t(0)); }); ({ const Value t251516[] = {Value(0.0), Value(G.LONG9_4982)}; invoke(t251515, NM(232), SITE(161867), t251516, uint32_t(2)); }); }); invoke(t251517, NM(652), SITE(161868), nullptr, uint32_t(0)); });
}
// headStart 152106
Value w17867(const Call& c) { (void)c;     Value host5_104975 = c[0]; Value guest_104976 = c[1]; 
return ((less(host5_104975, Value(0.0), 1) && less(guest_104976, Value(0.0), 1)) ? ({ const Value t252132 = listed({Value(Jmax(0.0, (num(guest_104976) - num(host5_104975)))), Value(Jmax(0.0, (num(host5_104975) - num(guest_104976))))}); ({ const Value t252133[] = {Value(function(w17868, "", 1, {}, 2))}; invoke(t252132, NM(16), SITE(162514), t252133, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// verdict 152694
Value w17921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t252766 = c[0]; needObject(t252766); Value t252767 = get(t252766, NM(2256), SITE(163230)); if (t252767.undef()) t252767 = null; Value margin_105121 = t252767; Value t252768 = get(t252766, NM(2524), SITE(163231)); if (t252768.undef()) t252768 = Value(false); Value record_105122 = t252768; Value t252769 = get(t252766, NM(2179), SITE(163232)); if (t252769.undef()) t252769 = null; Value best2_105123 = t252769; Value t252770 = get(t252766, NM(2252), SITE(163233)); if (t252770.undef()) t252770 = get(get(self, NM(586), SITE(163234)), NM(2252), SITE(163235)); Value et_105124 = t252770; Value t252771 = get(t252766, NM(1863), SITE(163236)); if (t252771.undef()) t252771 = Value(false); Value foul_105125 = t252771; 
Value n3_105126 = get(self, NM(586), SITE(163237)); Value p_105127 = get(self, NM(2940), SITE(163238)); Value L5_105128 = get(self, NM(3880), SITE(163239)); Value W9_105129 = get(self, NM(604), SITE(163240)); Value I2_105130 = get(self, NM(3864), SITE(163241));
if (truthy(get(n3_105126, NM(3896), SITE(163242)))) {
return undefined;
}
(void)({ const bool t252772 = true; set(n3_105126, NM(3896), Value(t252772), SITE(163243)); t252772; });
(void)({ const double t252773 = 0.0; set(p_105127, NM(1656), Value(t252773), SITE(163244)); t252773; });
(void)({ const double t252774 = 0.0; set(self, NM(3869), Value(t252774), SITE(163245)); t252774; });
if (truthy(foul_105125)) {
{
(void)({ const Value t252775 = self; ({ const Value t252776[] = {Value(0.5), Value(1.0), listed({TX(14417), TX(14418), TX(1332)}), made(SHAPE(2480), {Value(0.2)})}; invoke(t252775, NM(3882), SITE(163246), t252776, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t252777 = 0.0; set(p_105127, NM(3871), Value(t252777), SITE(163247)); t252777; });
(void)({ const double t252778 = 0.0; set(p_105127, NM(3873), Value(t252778), SITE(163248)); t252778; });
bool close3_105131 = (!looseEqual(margin_105121, null) && (std::fabs(num(margin_105121)) < 0.12)); bool won_105132 = (!looseEqual(margin_105121, null) && less(margin_105121, Value(0.0), 1));
if (!looseEqual(margin_105121, null)) {
(void)({ const Value t252779 = (won_105132 ? add(get(p_105127, NM(2241), SITE(163249)), Value(1.0)) : Value(0.0)); set(p_105127, NM(2241), t252779, SITE(163250)); t252779; });
}
Value big4_105133 = ({ const Value t252780[] = {Value(({ double t252785 = ({ double t252784 = ({ double t252781 = (((truthy(record_105122) ? 0.55 : 0.0) + (close3_105131 ? 0.4 : 0.0)) + (won_105132 ? 0.25 : 0.0)); (t252781 + (num(L5_105128) * 0.3)); }); (t252784 + (truthy(({ const Value t252783 = ({ const Value t252782 = best2_105123; !truthy(t252782) ? t252782 : et_105124; }); !truthy(t252783) ? t252783 : Value(less(et_105124, Value((num(best2_105123) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t252785 + (num(get(n3_105126, NM(1501), SITE(163251))) * 0.1)); }))}; call(G.lim2_5046, undefined, t252780, uint32_t(1)); });
if (truthy(get(n3_105126, NM(1282), SITE(163252)))) {
return undefined;
}
if (truthy(get(n3_105126, NM(1122), SITE(163253)))) {
{
(void)({ const Value t252786 = self; ({ const Value t252787[] = {Value(0.6), Value(2.0), TX(1332), made(SHAPE(2485), {Value(0.3), Value(1.5)})}; invoke(t252786, NM(3882), SITE(163254), t252787, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_105126, NM(1524), SITE(163255)))) {
{
bool kept16_105134 = false;
for (Walk t252788(({ Arr* t252789 = array(1); spread(t252789, get(self, NM(1470), SITE(163256))); Value{t252789}; })); t252788.next();) { Value v_105135 = t252788.now();
if (equal(get(v_105135, NM(2291), SITE(163257)), TX(1140))) {
{
(void)({ const Value t252790 = self; ({ const Value t252791[] = {v_105135, Value((kept16_105134 ? 0.5 : 0.95))}; invoke(t252790, NM(1084), SITE(163258), t252791, uint32_t(2)); }); });
(void)(kept16_105134 = true);
}
}
}
}
} else {
(void)({ const Value t252792 = self; ({ const Value t252793[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t252792, NM(2298), SITE(163259), t252793, uint32_t(3)); }); });
}
if (truthy(({ const Value t252794 = get(n3_105126, NM(2106), SITE(163260)); !truthy(t252794) ? t252794 : Value(!truthy(record_105122)); }))) {
{
(void)({ const Value t252795 = self; ({ const Value t252796[] = {Value(2.0), listed({TX(1332), TX(1140)}), made(SHAPE(2480), {Value(0.5)})}; invoke(t252795, NM(2960), SITE(163261), t252796, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_105133, Value(0.75), 1)) {
{
(void)({ const double t252797 = 1.0; set(self, NM(3868), Value(t252797), SITE(163262)); t252797; });
(void)({ const Value t252798 = self; ({ const Value t252799[] = {Value(2.0), TX(1140), made(SHAPE(2486), {big4_105133, Value((truthy(get(n3_105126, NM(1524), SITE(163263))) ? 0.0 : 1.0))})}; invoke(t252798, NM(2960), SITE(163264), t252799, uint32_t(3)); }); });
(void)({ const Value t252800 = self; ({ const Value t252801[] = {Value(0.75), Value(2.0), listed({TX(1140), TX(1332)}), made(SHAPE(2485), {big4_105133, Value((1.6 + (num(({ const Value t252802 = self; invoke(t252802, NM(1347), SITE(163265), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t252800, NM(3882), SITE(163266), t252801, uint32_t(4)); }); });
(void)({ const Value t252803 = self; ({ const Value t252804[] = {Value(0.7), Value(2.0), TX(14424), made(SHAPE(2482), {Value((2.6 + (1.6 * num(({ const Value t252805 = self; invoke(t252805, NM(1347), SITE(163267), nullptr, uint32_t(0)); })))))})}; invoke(t252803, NM(3882), SITE(163268), t252804, uint32_t(4)); }); });
(void)({ const Value t252806 = self; ({ const Value t252807[] = {Value((truthy(({ const Value t252808 = record_105122; truthy(t252808) ? t252808 : Value(close3_105131); })) ? 0.9 : 0.3)), Value(2.0), TX(14415), made(SHAPE(2482), {Value((7.0 + (2.5 * num(({ const Value t252809 = self; invoke(t252809, NM(1347), SITE(163269), nullptr, uint32_t(0)); })))))})}; invoke(t252806, NM(3882), SITE(163270), t252807, uint32_t(4)); }); });
(void)({ const Value t252810 = self; ({ const Value t252811[] = {Value((0.3 + (num(W9_105129) * 0.6))), Value(2.0), listed({TX(677), TX(1576), TX(14413), TX(14425)}), made(SHAPE(2482), {add(Value(1.2), ({ const Value t252812 = self; invoke(t252812, NM(1347), SITE(163271), nullptr, uint32_t(0)); }))})}; invoke(t252810, NM(3882), SITE(163272), t252811, uint32_t(4)); }); });
if (truthy(record_105122)) {
{
(void)({ const Value t252813 = self; ({ const Value t252814[] = {Value((num(W9_105129) * 0.8)), Value(2.0), listed({TX(677), TX(14425), TX(1576)}), made(SHAPE(2482), {Value((3.6 + (num(({ const Value t252815 = self; invoke(t252815, NM(1347), SITE(163273), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t252813, NM(3882), SITE(163274), t252814, uint32_t(4)); }); });
if ((({ Value t252816 = get(self, NM(362), SITE(163275)); (num(t252816) - num(get(p_105127, NM(3874), SITE(163276)))); }) > 4.0)) {
{
(void)({ const Value t252817 = get(self, NM(362), SITE(163277)); set(p_105127, NM(3874), t252817, SITE(163278)); t252817; });
(void)({ const Value t252818 = self; ({ const Value t252819[] = {Value((num(W9_105129) * 0.5)), Value(2.0), TX(14423), made(SHAPE(2484), {Value(7.0), Value(0.7)})}; invoke(t252818, NM(3882), SITE(163279), t252819, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_105133, Value(0.35), 1)) {
{
(void)({ const double t252820 = Jmax(num(get(self, NM(3868), SITE(163280))), 0.75); set(self, NM(3868), Value(t252820), SITE(163281)); t252820; });
(void)({ const Value t252821 = self; ({ const Value t252822[] = {Value(2.0), ((close3_105131 && !won_105132) ? listed({TX(1140), TX(14414)}) : listed({TX(1140), TX(1140), TX(1332)})), made(SHAPE(2480), {big4_105133})}; invoke(t252821, NM(2960), SITE(163282), t252822, uint32_t(3)); }); });
(void)({ const Value t252823 = self; ({ const Value t252824[] = {Value(0.4), Value(2.0), TX(1332), made(SHAPE(2485), {Value((num(big4_105133) * 0.8)), Value(2.4)})}; invoke(t252823, NM(3882), SITE(163283), t252824, uint32_t(4)); }); });
if ((won_105132 || looseEqual(margin_105121, null))) {
(void)({ const Value t252825 = self; ({ const Value t252826[] = {Value(0.2), Value(2.0), TX(14424), made(SHAPE(2482), {Value((2.6 + (1.6 * num(({ const Value t252827 = self; invoke(t252827, NM(1347), SITE(163284), nullptr, uint32_t(0)); })))))})}; invoke(t252825, NM(3882), SITE(163285), t252826, uint32_t(4)); }); });
} else {
(void)({ const Value t252828 = self; ({ const Value t252829[] = {Value((close3_105131 ? 0.4 : 0.15)), Value(2.0), TX(14421), made(SHAPE(2482), {Value((2.6 + (1.4 * num(({ const Value t252830 = self; invoke(t252830, NM(1347), SITE(163286), nullptr, uint32_t(0)); })))))})}; invoke(t252828, NM(3882), SITE(163287), t252829, uint32_t(4)); }); });
}
(void)({ const Value t252831 = self; ({ const Value t252832[] = {Value((num(W9_105129) * 0.4)), Value(2.0), listed({TX(1576), TX(14413), TX(677)}), made(SHAPE(2482), {Value((1.0 + (num(({ const Value t252833 = self; invoke(t252833, NM(1347), SITE(163288), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t252831, NM(3882), SITE(163289), t252832, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t252834 = get(self, NM(3885), SITE(163290)); !truthy(t252834) ? t252834 : Value(less(I2_105130, Value(0.2), 1)); }))) {
{
(void)({ const Value t252835 = self; ({ const Value t252836[] = {Value(2.0), listed({TX(1083), TX(1140), TX(1332)}), made(SHAPE(2480), {Value(0.4)})}; invoke(t252835, NM(2960), SITE(163291), t252836, uint32_t(3)); }); });
(void)({ const Value t252837 = self; ({ const Value t252838[] = {Value(0.4), Value(2.0), TX(1332), made(SHAPE(2485), {Value(0.2), Value(2.0)})}; invoke(t252837, NM(3882), SITE(163292), t252838, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_105121, null) && less(margin_105121, Value((-0.8)), 0))) {
{
(void)({ const Value t252839 = self; ({ const Value t252840[] = {Value(0.6), Value(1.0), listed({TX(1332), TX(14418), TX(1332)}), made(SHAPE(2480), {Value(0.15)})}; invoke(t252839, NM(3882), SITE(163293), t252840, uint32_t(4)); }); });
(void)({ const Value t252841 = self; ({ const Value t252842[] = {Value(0.12), Value(1.0), TX(14421), made(SHAPE(2482), {Value(1.2)})}; invoke(t252841, NM(3882), SITE(163294), t252842, uint32_t(4)); }); });
}
} else {
if (won_105132) {
(void)({ const Value t252843 = self; ({ const Value t252844[] = {Value(2.0), listed({TX(1332), TX(1332), TX(1140)}), made(SHAPE(2480), {Value(0.2)})}; invoke(t252843, NM(2960), SITE(163295), t252844, uint32_t(3)); }); });
} else {
(void)({ const Value t252845 = self; ({ const Value t252846[] = {Value(0.7), Value(1.0), listed({TX(1332), TX(1332), TX(1140)}), made(SHAPE(2480), {Value(0.2)})}; invoke(t252845, NM(3882), SITE(163296), t252846, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// alarmed 152774
Value w17923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t252868 = get(self, NM(586), SITE(163320)); ({ const Value t252867 = ({ Value t252866 = add(get(self, NM(153), SITE(163318)), Value(4.0)); add(t252866, Value((3.0 * num(({ const Value t252865 = self; invoke(t252865, NM(1347), SITE(163319), nullptr, uint32_t(0)); }))))); }); set(t252868, NM(3898), t252867, SITE(163321)); t252867; }); });
(void)({ const double t252869 = 0.0; set(get(self, NM(586), SITE(163322)), NM(3899), Value(t252869), SITE(163323)); t252869; });
return undefined;
}
// function 153523
Value w18083(const Call& c) { Globals& G = *now_; (void)c;     Value e_105493 = c[0]; 
return Value(({ Value t254561 = ({ const Value t254558[] = {e_105493, TX(14456), TX(2044)}; call(G.at15_5054, undefined, t254558, uint32_t(3)); }); (num(t254561) * ({ double t254560 = ({ double t254559 = (num(get(e_105493, NM(3949), SITE(164707))) * 1.5); (t254559 + (num(get(e_105493, NM(732), SITE(164708))) * 1.2)); }); (t254560 + (0.12 * num(get(e_105493, NM(293), SITE(164709))))); })); }));
}
// function 153773
Value w18267(const Call& c) { (void)c;     Value e_105685 = c[0]; 
return Value(({ double t255725 = ({ double t255724 = ({ Value t255721 = ({ const Value t255717 = e_105685; ({ const Value t255718[] = {TX(1996), TX(666)}; invoke(t255717, NM(54), SITE(165253), t255718, uint32_t(2)); }); }); (num(t255721) * num(({ const Value t255719 = e_105685; ({ const Value t255720[] = {Value(4.0), Value(9.0)}; invoke(t255719, NM(405), SITE(165254), t255720, uint32_t(2)); }); }))); }); (t255724 * num(({ const Value t255722 = e_105685; ({ const Value t255723[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t255722, NM(438), SITE(165255), t255723, uint32_t(3)); }); }))); }); (t255725 * (truthy(get(e_105685, NM(3951), SITE(165256))) ? 0.0 : 0.55)); }));
}
// function 153819
Value w18309(const Call& c) { (void)c;     Value e_105727 = c[0]; 
return Value((({ double t255997 = ({ Value t255996 = ({ Value t255993 = get(e_105727, NM(352), SITE(165408)); add(t255993, Value((0.6 * num(get(e_105727, NM(732), SITE(165409)))))); }); (num(t255996) * num(({ const Value t255994 = e_105727; ({ const Value t255995[] = {TX(8632), TX(218), TX(3617), TX(61)}; invoke(t255994, NM(54), SITE(165410), t255995, uint32_t(4)); }); }))); }); (t255997 * double(less(get(e_105727, NM(135), SITE(165411)), Value(18.0), 1))); }) * 1.4));
}
// function 153820
Value w18310(const Call& c) { (void)c;     Value e_105728 = c[0]; 
return Value(({ Value t256003 = ({ const Value t255998 = e_105728; ({ const Value t255999[] = {TX(3617), TX(218), TX(61), TX(8632), TX(66)}; invoke(t255998, NM(54), SITE(165412), t255999, uint32_t(5)); }); }); (num(t256003) * ({ double t256002 = ({ double t256001 = ({ double t256000 = (num(get(e_105728, NM(3949), SITE(165413))) * 2.0); (t256000 + (0.5 * num(get(e_105728, NM(293), SITE(165414))))); }); (t256001 + (0.7 * num(get(e_105728, NM(732), SITE(165415))))); }); (t256002 + (0.08 * num(get(e_105728, NM(352), SITE(165416))))); })); }));
}
// function 153825
Value w18315(const Call& c) { (void)c;     Value e_105733 = c[0]; 
return Value(({ Value t256029 = ({ const Value t256025 = e_105733; ({ const Value t256026[] = {TX(3617), TX(218), TX(61), TX(8632)}; invoke(t256025, NM(54), SITE(165428), t256026, uint32_t(4)); }); }); (num(t256029) * num(({ const Value t256027 = e_105733; ({ const Value t256028[] = {Value((-2.0)), Value(3.0)}; invoke(t256027, NM(405), SITE(165429), t256028, uint32_t(2)); }); }))); }));
}
// function 153868
Value w18357(const Call& c) { (void)c;     Value e_105775 = c[0]; 
return Value(({ double t256335 = ({ double t256334 = ({ Value t256331 = ({ const Value t256327 = e_105775; ({ const Value t256328[] = {Value(90.0), Value(195.0)}; invoke(t256327, NM(438), SITE(165596), t256328, uint32_t(2)); }); }); (num(t256331) * num(({ const Value t256329 = e_105775; ({ const Value t256330[] = {Value((-3.0)), Value(3.0)}; invoke(t256329, NM(405), SITE(165597), t256330, uint32_t(2)); }); }))); }); (t256334 * num(({ const Value t256332 = e_105775; ({ const Value t256333[] = {TX(1996)}; invoke(t256332, NM(54), SITE(165598), t256333, uint32_t(1)); }); }))); }); (t256335 * double(less(get(e_105775, NM(203), SITE(165599)), Value(1700.0), 0))); }));
}
// call 154149
Value w18413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105915 = c[0]; Value t256985 = c[1]; if (t256985.undef()) t256985 = Value(false); Value forced_105916 = t256985; 
Value t_105917 = get(self, NM(153), SITE(166131)); Value m3_105918 = element(get(r_105915, NM(570), SITE(166132)), 7.0); Value e_105919 = get(self, NM(247), SITE(166133));
if ((!truthy(forced_105916) && less(({ const Value t256986 = self; ({ const Value t256987[] = {get(r_105915, NM(188), SITE(166134))}; invoke(t256986, NM(2067), SITE(166135), t256987, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t256988 = 0.0; set(r_105915, NM(146), Value(t256988), SITE(166136)); t256988; });
(void)({ const Value t256989 = add(t_105917, Value(20.0)); set(r_105915, NM(535), t256989, SITE(166137)); t256989; });
return undefined;
}
}
if (((((!truthy(forced_105916) && less(t_105917, ({ const Value t256990 = get(self, NM(2298), SITE(166138)); !t256990.none() ? t256990 : Value(0.0); }), 0)) && !truthy(({ const Value t256991 = get(m3_105918, NM(3696), SITE(166139)); !truthy(t256991) ? t256991 : Value(less(get(r_105915, NM(146), SITE(166140)), Value(0.0), 1)); }))) && ({ Value t256992 = get(r_105915, NM(3112), SITE(166141)); !equal(t256992, get(self, NM(2298), SITE(166142))); })) && ({ ({ const Value t256993 = get(self, NM(2298), SITE(166143)); set(r_105915, NM(3112), t256993, SITE(166144)); t256993; }); (less(({ const Value t256994 = self; invoke(t256994, NM(1347), SITE(166145), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t256997 = ({ Value t256996 = get(self, NM(2298), SITE(166146)); add(t256996, Value((7.0 * Jpow(num(({ const Value t256995 = self; invoke(t256995, NM(1347), SITE(166147), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_105915, NM(535), t256997, SITE(166148)); t256997; });
return undefined;
}
}
Value L5_105920 = ({ const Value t257000 = ({ const Value t256998 = self; ({ const Value t256999[] = {get(r_105915, NM(188), SITE(166149))}; invoke(t256998, NM(3029), SITE(166150), t256999, uint32_t(1)); }); }); ({ const Value t257001[] = {Value(function(w18414, "", 1, {r_105915}, 2))}; invoke(t257000, NM(53), SITE(166151), t257001, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_105920, SITE(166152)))) {
{
(void)({ const Value t257002 = add(t_105917, Value(99.0)); set(r_105915, NM(535), t257002, SITE(166153)); t257002; });
return undefined;
}
}
Value on13_105921 = ({ const Value t257003 = get(self, NM(143), SITE(166154)); invoke(t257003, NM(3973), SITE(166155), nullptr, uint32_t(0)); }); Value spl_105922 = ({ const Value t257004 = self; ({ const Value t257005[] = {element(get(r_105915, NM(570), SITE(166156)), 1.0), get(r_105915, NM(7), SITE(166157)), get(r_105915, NM(139), SITE(166158)), get(r_105915, NM(203), SITE(166159))}; invoke(t257004, NM(3974), SITE(166160), t257005, uint32_t(4)); }); });
if (truthy(({ const bool t257013 = !truthy(forced_105916); !t257013 ? Value(t257013) : ({ const Value t257012 = ({ const bool t257009 = ({ Value t257006 = lengthOf(on13_105921, SITE(166161)); less(t257006, Value(((less(get(e_105919, NM(3949), SITE(166162)), Value(0.5), 1) || less(get(e_105919, NM(732), SITE(166163)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t257009 ? Value(t257009) : ({ const Value t257007 = on13_105921; ({ const Value t257008[] = {Value(function(w18415, "", 1, {r_105915, m3_105918}, 2))}; invoke(t257007, NM(56), SITE(166164), t257008, uint32_t(1)); }); }); }); truthy(t257012) ? t257012 : Value(less(lengthOf(({ const Value t257010 = on13_105921; ({ const Value t257011[] = {Value(function(w18416, "", 1, {spl_105922}, 2))}; invoke(t257010, NM(53), SITE(166165), t257011, uint32_t(1)); }); }), SITE(166166)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t257016 = ({ Value t257015 = add(t_105917, Value(0.6)); add(t257015, Value((3.0 * num(({ const Value t257014 = self; invoke(t257014, NM(1347), SITE(166167), nullptr, uint32_t(0)); }))))); }); set(r_105915, NM(535), t257016, SITE(166168)); t257016; });
return undefined;
}
}
if (!truthy(forced_105916)) {
{
while (({ Value t257017 = element(get(self, NM(229), SITE(166169)), 0.0); less(t257017, Value((num(t_105917) - 60.0)), 0); })) {
(void)({ const Value t257018 = get(self, NM(229), SITE(166170)); invoke(t257018, NM(272), SITE(166171), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(229), SITE(166172)), SITE(166173)), Value(17.0), 1)) {
{
(void)({ const Value t257021 = ({ Value t257020 = add(t_105917, Value(4.0)); add(t257020, Value((12.0 * num(({ const Value t257019 = self; invoke(t257019, NM(1347), SITE(166174), nullptr, uint32_t(0)); }))))); }); set(r_105915, NM(535), t257021, SITE(166175)); t257021; });
return undefined;
}
}
(void)({ const Value t257022 = get(self, NM(229), SITE(166176)); ({ const Value t257023[] = {t_105917}; invoke(t257022, NM(2), SITE(166177), t257023, uint32_t(1)); }); });
}
}
if (!truthy(get(r_105915, NM(146), SITE(166178)))) {
(void)({ const double t257026 = Jround(num(({ const Value t257024 = self; ({ const Value t257025[] = {element(get(r_105915, NM(570), SITE(166179)), 3.0)}; invoke(t257024, NM(1488), SITE(166180), t257025, uint32_t(1)); }); }))); set(r_105915, NM(146), Value(t257026), SITE(166181)); t257026; });
}
Value old3_105923 = Value(function(w18417, "old3", 1, {t_105917, self}, 2)); Value P15_105924 = ({ const Value t257029 = ({ const Value t257027 = L5_105920; ({ const Value t257028[] = {Value(function(w18418, "", 1, {old3_105923, self}, 2))}; invoke(t257027, NM(16), SITE(166182), t257028, uint32_t(1)); }); }); ({ const Value t257030[] = {Value(function(w18419, "", 2, {}, 2))}; invoke(t257029, NM(68), SITE(166183), t257030, uint32_t(1)); }); }); Value k_105925 = element(element(P15_105924, 0.0), 1.0); double least_105926 = (truthy(({ const Value t257034 = get(m3_105918, NM(1650), SITE(166188)); truthy(t257034) ? t257034 : get(r_105915, NM(731), SITE(166189)); })) ? (truthy(({ const Value t257033 = get(r_105915, NM(731), SITE(166186)); !truthy(t257033) ? t257033 : Value(less(lengthOf(L5_105920, SITE(166187)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t257031 = get(self, NM(143), SITE(166184)); ({ const Value t257032[] = {k_105925}; invoke(t257031, NM(96), SITE(166185), t257032, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t257035[] = {k_105925}; call(old3_105923, undefined, t257035, uint32_t(1)); }), Value(least_105926), 0)) {
{
(void)({ const double t257036 = 0.0; set(r_105915, NM(146), Value(t257036), SITE(166190)); t257036; });
(void)({ const Value t257039 = ({ Value t257038 = add(t_105917, Value((truthy(get(m3_105918, NM(1650), SITE(166191))) ? 6.0 : 24.0))); add(t257038, Value((22.0 * num(({ const Value t257037 = self; invoke(t257037, NM(1347), SITE(166192), nullptr, uint32_t(0)); }))))); }); set(r_105915, NM(535), t257039, SITE(166193)); t257039; });
return undefined;
}
}
(void)({ const Value t257040 = get(self, NM(3094), SITE(166194)); ({ const Value t257041[] = {k_105925, t_105917}; invoke(t257040, NM(200), SITE(166195), t257041, uint32_t(2)); }); });
double rate_105927 = ({ Value t257043 = get(r_105915, NM(190), SITE(166196)); (num(t257043) * (1.0 + (0.006 * ((2.0 * num(({ const Value t257042 = self; invoke(t257042, NM(1347), SITE(166197), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_105928 = (num(({ const Value t257044 = get(self, NM(143), SITE(166198)); ({ const Value t257045[] = {k_105925}; invoke(t257044, NM(96), SITE(166199), t257045, uint32_t(1)); }); })) / rate_105927);
(void)({ const Value t257049 = ({ const Value t257046 = get(self, NM(143), SITE(166200)); ({ const Value t257047[] = {made(SHAPE(2506), {k_105925, get(r_105915, NM(188), SITE(166201)), get(r_105915, NM(7), SITE(166202)), get(r_105915, NM(139), SITE(166203)), get(r_105915, NM(203), SITE(166204)), get(r_105915, NM(2817), SITE(166205)), Value((num(spl_105922) - (2.5 * num(({ const Value t257048 = self; invoke(t257048, NM(1347), SITE(166206), nullptr, uint32_t(0)); }))))), Value(rate_105927), r_105915, Value((truthy(get(m3_105918, NM(3696), SITE(166207))) ? 0.45 : 0.0))})}; invoke(t257046, NM(1065), SITE(166208), t257047, uint32_t(1)); }); }); set(r_105915, NM(1469), t257049, SITE(166209)); t257049; });
(void)({ Value t257051; t257051 = ({ const Value t257052 = self; const Value t257053 = get(t257052, NM(2091), SITE(166210)); if (t257053.none()) goto L257050; ({ const Value t257054[] = {made(SHAPE(2507), {t_105917, k_105925, get(r_105915, NM(188), SITE(166211)), spl_105922, Value(({ Value t257055 = get(r_105915, NM(7), SITE(166212)); (num(t257055) - num(get(self, NM(1864), SITE(166213)))); })), get(r_105915, NM(139), SITE(166214)), Value(long4_105928), get(e_105919, NM(1959), SITE(166215))})}; call(t257053, t257052, t257054, uint32_t(1)); }); }); L257050: t257051; });
({ const Value t257056 = r_105915; const Value t257058 = get(t257056, NM(146), SITE(166216)); const double t257059 = (num(t257058) - 1.0); set(t257056, NM(146), Value(t257059), SITE(166217)); t257059; });
(void)({ const Value t257065 = ({ Value t257064 = add(t_105917, Value(long4_105928)); add(t257064, Value(({ Value t257063 = ({ const Value t257060 = self; ({ const Value t257061[] = {(less(get(r_105915, NM(146), SITE(166220)), Value(0.0), 1) ? element(get(r_105915, NM(570), SITE(166218)), 4.0) : element(get(r_105915, NM(570), SITE(166219)), 5.0))}; invoke(t257060, NM(1488), SITE(166221), t257061, uint32_t(1)); }); }); (num(t257063) * (less(get(r_105915, NM(146), SITE(166224)), Value(0.0), 1) ? 1.0 : ({ double t257062 = (less(get(e_105919, NM(352), SITE(166222)), Value(0.5), 1) ? 1.4 : 1.35); (t257062 * (1.0 + (1.2 * num(get(e_105919, NM(757), SITE(166223)))))); }))); }))); }); set(r_105915, NM(535), t257065, SITE(166225)); t257065; });
if (truthy(({ const Value t257067 = ({ const bool t257066 = less(get(r_105915, NM(146), SITE(166226)), Value(0.0), 2); !t257066 ? Value(t257066) : get(m3_105918, NM(1108), SITE(166227)); }); !truthy(t257067) ? t257067 : Value((std::fabs(num(get(r_105915, NM(2817), SITE(166228)))) > 5.0)); }))) {
(void)({ const double t257069 = ({ Value t257068 = get(r_105915, NM(1042), SITE(166229)); Jmin(num(t257068), num(add(t_105917, Value(long4_105928)))); }); set(r_105915, NM(1042), Value(t257069), SITE(166230)); t257069; });
}
Value chat2_105929 = ({ const Value t257071 = get(self, NM(3955), SITE(166231)); const Value t257072 = get(r_105915, NM(188), SITE(166232)); Value t257070 = element(t257071, t257072); if (!truthy(t257070)) { t257070 = made(SHAPE(1357), {Value(0.0), Value((-99.0))}); put(t257071, t257072, t257070); } t257070; });
if (((num(t_105917) - num(get(chat2_105929, NM(153), SITE(166233)))) > 50.0)) {
(void)({ const double t257073 = 0.0; set(chat2_105929, NM(146), Value(t257073), SITE(166234)); t257073; });
}
({ const Value t257074 = chat2_105929; const Value t257076 = get(t257074, NM(146), SITE(166235)); const double t257077 = (num(t257076) + 1.0); set(t257074, NM(146), Value(t257077), SITE(166236)); t257077; });
(void)({ const Value t257078 = t_105917; set(chat2_105929, NM(153), t257078, SITE(166237)); t257078; });
if (truthy(({ const Value t257083 = get(m3_105918, NM(3971), SITE(166238)); !truthy(t257083) ? t257083 : Value(({ Value t257082 = ({ const Value t257079 = self; invoke(t257079, NM(1347), SITE(166239), nullptr, uint32_t(0)); }); less(t257082, Value(({ Value t257081 = get(m3_105918, NM(3971), SITE(166240)); (num(t257081) * std::exp(({ double t257080 = (-(num(get(chat2_105929, NM(146), SITE(166241))) - 1.0)); (t257080 / (truthy(get(m3_105918, NM(731), SITE(166242))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_105937 = ({ const Value t257084 = get(self, NM(975), SITE(166243)); ({ const Value t257085[] = {Value(function(w18420, "", 1, {r_105915, t_105917, Value(long4_105928)}, 2))}; invoke(t257084, NM(53), SITE(166244), t257085, uint32_t(1)); }); });
if (truthy(lengthOf(o_105937, SITE(166245)))) {
{
Value q2_105939 = element(o_105937, double(i32(({ Value t257087 = ({ const Value t257086 = self; invoke(t257086, NM(1347), SITE(166246), nullptr, uint32_t(0)); }); (num(t257087) * num(lengthOf(o_105937, SITE(166247)))); })) | i32(0.0)));
(void)({ const double t257089 = (1.0 + double(i32((2.0 * num(({ const Value t257088 = self; invoke(t257088, NM(1347), SITE(166248), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_105939, NM(146), Value(t257089), SITE(166249)); t257089; });
(void)({ const Value t257095 = ({ Value t257094 = ({ Value t257092 = add(add(t_105917, Value((long4_105928 * (truthy(get(m3_105918, NM(731), SITE(166251))) ? (0.5 + (0.6 * num(({ const Value t257090 = self; invoke(t257090, NM(1347), SITE(166250), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t257092, Value((2.6 * num(({ const Value t257091 = self; invoke(t257091, NM(1347), SITE(166252), nullptr, uint32_t(0)); }))))); }); add(t257094, Value((std::fabs(({ Value t257093 = get(q2_105939, NM(7), SITE(166253)); (num(t257093) - num(get(r_105915, NM(7), SITE(166254)))); })) / 343.0))); }); set(q2_105939, NM(535), t257095, SITE(166255)); t257095; });
}
} else {
if (truthy(({ const Value t257100 = ({ const Value t257098 = get(m3_105918, NM(731), SITE(166256)); !truthy(t257098) ? t257098 : Value(less(lengthOf(({ const Value t257096 = get(self, NM(975), SITE(166257)); ({ const Value t257097[] = {Value(function(w18421, "", 1, {r_105915}, 2))}; invoke(t257096, NM(53), SITE(166258), t257097, uint32_t(1)); }); }), SITE(166259)), Value(2.0), 0)); }); !truthy(t257100) ? t257100 : Value(less(({ const Value t257099 = self; invoke(t257099, NM(1347), SITE(166260), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t257101 = self; ({ const Value t257102[] = {get(r_105915, NM(188), SITE(166261)), Value(((long4_105928 + 1.0) + (3.0 * num(({ const Value t257103 = self; invoke(t257103, NM(1347), SITE(166262), nullptr, uint32_t(0)); })))))}; invoke(t257101, NM(17), SITE(166263), t257102, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 154251
Value w18428(const Call& c) { (void)c;   const Value v_105974 = c.fn->held_()[0];  Value r_105977 = c[0]; 
return Value(equal(get(r_105977, NM(188), SITE(166370)), v_105974));
}
// own9 154283
Value w18437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_105985 = c.fn->held_()[0];  Value k_106007 = c[0]; Value n4_106008 = c[1]; 
Value B13_106009 = ({ const Value t257295 = self; ({ const Value t257296[] = {k_106007}; invoke(t257295, NM(3975), SITE(166434), t257296, uint32_t(1)); }); });
return element(B13_106009, ({ double t257299 = double(i32(({ Value t257298 = ({ const Value t257297[] = {get(C7_105985, NM(137), SITE(166435)), n4_106008}; call(G.hash_264, undefined, t257297, uint32_t(2)); }); (num(t257298) * num(lengthOf(B13_106009, SITE(166436)))); })) | i32(0.0)); Jmod(t257299, num(lengthOf(B13_106009, SITE(166437)))); }));
}
// function 154467
Value w18451(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106066 = c.fn->held_()[0];  const Value t257598 = listOf(c[0]); Value k_106086 = element(t257598, 0.0); Value L5_106087 = element(t257598, 1.0); Value f3_106088 = element(t257598, 2.0); 
return listed({k_106086, L5_106087, Value(({ Value t257605 = ({ const Value t257599[] = {({ const Value t257600[] = {e_106066}; call(f3_106088, undefined, t257600, uint32_t(1)); })}; call(G.lim4_5073, undefined, t257599, uint32_t(1)); }); (num(t257605) * (equal(k_106086, TX(1166)) ? 1.0 : ({ double t257604 = ({ double t257603 = (1.0 - num(({ const Value t257601[] = {Value((num(get(e_106066, NM(302), SITE(166723))) / 14.0))}; call(G.lim4_5073, undefined, t257601, uint32_t(1)); }))); (t257603 * ((((less(get(e_106066, NM(134), SITE(166725)), Value(0.1), 1) && !equal(k_106086, TX(14520))) && !equal(k_106086, TX(14521))) && !equal(k_106086, TX(14522))) ? (1.0 - (0.85 * num(({ const Value t257602[] = {Value((num(get(e_106066, NM(134), SITE(166724))) * 2.0))}; call(G.lim4_5073, undefined, t257602, uint32_t(1)); })))) : 1.0)); }); (t257604 * (1.0 - num(get(e_106066, NM(1024), SITE(166726))))); }))); }))});
}
// function 154701
Value w18479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_106185 = c.fn->held_()[0];  Value k_106187 = c[0]; 
return ({ const Value t257969 = ({ const bool t257961 = equal(k_106187, name_106185); t257961 ? Value(t257961) : ({ const Value t257960 = ({ const Value t257954 = k_106187; ({ const Value t257955[] = {name_106185}; invoke(t257954, NM(380), SITE(167062), t257955, uint32_t(1)); }); }); !truthy(t257960) ? t257960 : ({ const Value t257956 = regex(TX(14531), ""); ({ const Value t257957[] = {({ const Value t257958 = k_106187; ({ const Value t257959[] = {lengthOf(name_106185, SITE(167063))}; invoke(t257958, NM(232), SITE(167064), t257959, uint32_t(1)); }); })}; invoke(t257956, NM(231), SITE(167065), t257957, uint32_t(1)); }); }); }); }); !truthy(t257969) ? t257969 : ({ const Value t257968 = ({ const Value t257963 = ({ const Value t257962 = get(element(get(self, NM(3863), SITE(167066)), k_106187), NM(1073), SITE(167067)); truthy(t257962) ? t257962 : listed({get(self, NM(79), SITE(167068))}); }); ({ const Value t257964[] = {get(self, NM(79), SITE(167069))}; invoke(t257963, NM(306), SITE(167070), t257964, uint32_t(1)); }); }); truthy(t257968) ? t257968 : ({ const bool t257967 = equal(get(self, NM(79), SITE(167071)), TX(536)); !t257967 ? Value(t257967) : ({ const Value t257965 = G.UNDER_GLASS_5098; ({ const Value t257966[] = {name_106185}; invoke(t257965, NM(58), SITE(167072), t257966, uint32_t(1)); }); }); }); }); });
}
// recall 155024
Value w18513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106311 = c[0]; 
(void)({ const Value t258450 = get(self, NM(3990), SITE(167526)); ({ const Value t258451[] = {k_106311}; invoke(t258450, NM(2), SITE(167527), t258451, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3990), SITE(167528)), SITE(167529)), Value(2.0), 1)) {
(void)({ const Value t258452 = get(self, NM(3990), SITE(167530)); invoke(t258452, NM(272), SITE(167531), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 155741
Value w18585(const Call& c) { (void)c;   const Value r_106625 = c.fn->held_()[0];  Value k_106632 = c[0]; 
return element(r_106625, k_106632);
}
// function 157165
Value w18767(const Call& c) { (void)c;   const Value x_107321 = c.fn->held_()[0]; const Value m3_107345 = c.fn->held_()[1]; const double y2_107346 = num(c.fn->held_()[2]); const Value k_107323 = c.fn->held_()[3]; const double shake_107330 = num(c.fn->held_()[4]);   
(void)({ const Value t261645 = x_107321; invoke(t261645, NM(180), SITE(170349), nullptr, uint32_t(0)); });
(void)({ const Value t261646 = x_107321; ({ const Value t261647[] = {m3_107345, Value((y2_107346 - (0.34 * num(k_107323))))}; invoke(t261646, NM(187), SITE(170350), t261647, uint32_t(2)); }); });
(void)({ const Value t261648 = x_107321; ({ const Value t261649[] = {add(m3_107345, Value(shake_107330)), Value((-9.0))}; invoke(t261648, NM(186), SITE(170351), t261649, uint32_t(2)); }); });
return undefined;
}
// tone3 157838
Value f18834(Value q2_107692, Value a2_107693, Value L5_107668, Value lit8_107672, double hazy2_107676) { Globals& G = *now_; if (missing(a2_107693)) a2_107693 = Value(0.0); 
return ({ const Value t262835[] = {({ const Value t262836[] = {({ const Value t262837[] = {({ const Value t262838 = L5_107668; ({ const Value t262839[] = {q2_107692}; invoke(t262838, NM(297), SITE(171364), t262839, uint32_t(1)); }); }), q2_107692, Value((0.42 * num(lit8_107672)))}; call(G.mixc2_2024, undefined, t262837, uint32_t(3)); }), get(L5_107668, NM(303), SITE(171365)), ({ const Value t262840[] = {add(Value(hazy2_107676), a2_107693)}; call(G.clamp4_260, undefined, t262840, uint32_t(1)); })}; call(G.mixc2_2024, undefined, t262836, uint32_t(3)); })}; call(G.css2_2023, undefined, t262835, uint32_t(1)); });
}
Value w18834(const Call& c) { (void)c; const Value L5_107668 = c.fn->held_()[0]; const Value lit8_107672 = c.fn->held_()[1]; const double hazy2_107676 = num(c.fn->held_()[2]); return Value(f18834(c[0], c[1], L5_107668, lit8_107672, hazy2_107676)); }
// function 158232
Value w18886(const Call& c) { (void)c;   const Value n3_108026 = c.fn->held_()[0];  Value q2_108030 = c[0]; 
double X_108031 = num(({ const Value t263390 = global(NM(14), SITE(171825)); ({ Arr* t263391 = array(1); spread(t263391, ({ const Value t263393 = ({ const Value t263392 = get(q2_108030, NM(254), SITE(171826)); truthy(t263392) ? t263392 : get(q2_108030, NM(204), SITE(171827)); }); ({ const Value t263394[] = {Value(function(w18887, "", 1, {}, 2))}; invoke(t263393, NM(16), SITE(171828), t263394, uint32_t(1)); }); })); const Value t263391r = invoke(t263390, NM(252), SITE(171829), t263391->a, uint32_t(t263391->n)); keep(t263391); t263391r; }); }));
return Value(((X_108031 >= (num(n3_108026) * 50.0)) && (X_108031 < ((num(n3_108026) * 50.0) + 50.0))));
}
// deep3 159320
Value w18987(const Call& c) { (void)c;     Value q2_108480 = c[0]; 
return Value((less(q2_108480, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_108480)) / 16.0)))) : (0.35 * std::exp((num(q2_108480) / 9.0)))));
}
// m3 161133
Value f19139(Value q2_109128) { Globals& G = *now_; 
return (less(get(G.U_21, NM(164), SITE(175676)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_109128)) * 3.2808)))), TX(1984)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_109128))))), TX(1867)));
}
// function 162255
Value w19265(const Call& c) { (void)c;   const Value on13_109711 = c.fn->held_()[0]; const Value a2_109710 = c.fn->held_()[1];  Value p_109713 = c[0]; Value i_109714 = c[1]; 
Value s2_109715 = ({ const Value t268684[] = {i_109714}; call(on13_109711, undefined, t268684, uint32_t(1)); });
if (equal(get(p_109713, NM(1120), SITE(177399)), s2_109715)) {
(void)({ const bool t268685 = !truthy(s2_109715); set(p_109713, NM(1120), Value(t268685), SITE(177400)); t268685; });
}
if (!truthy(s2_109715)) {
return undefined;
}
Value t_109716 = ((std::fabs((num(i_109714) - num(a2_109710))) < 0.0001) ? TX(241) : glue({TX(14190), ({ const Value t268686 = Value(((num(i_109714) - num(a2_109710)) * 100.0)); ({ const Value t268687[] = {Value(3.0)}; invoke(t268686, NM(195), SITE(177401), t268687, uint32_t(1)); }); }), TX(14821)}));
if (!equal(get(get(p_109713, NM(80), SITE(177402)), NM(153), SITE(177403)), t_109716)) {
{
(void)({ const Value t268688 = t_109716; set(get(p_109713, NM(80), SITE(177404)), NM(153), t268688, SITE(177405)); t268688; });
(void)({ const Value t268689 = t_109716; set(get(p_109713, NM(22), SITE(177406)), NM(1605), t268689, SITE(177407)); t268689; });
}
}
return undefined;
}
// hit 162964
Value w19333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_109998 = c[0]; Value s2_109999 = c[1]; Value w_110000 = c[2]; Value t269509 = c[3]; if (t269509.undef()) t269509 = Value(0.0); Value after_110001 = t269509; 
(void)({ const Value t269510 = get(self, NM(1952), SITE(178144)); ({ const Value t269511[] = {made(SHAPE(2691), {({ Value t269512 = get(self, NM(571), SITE(178145)); add(t269512, Value((num(after_110001) / 1000.0))); }), ({ Value t269513 = get(self, NM(571), SITE(178146)); add(t269513, Value((num(add(after_110001, ms_109998)) / 1000.0))); }), s2_109999, w_110000})}; invoke(t269510, NM(2), SITE(178147), t269511, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1952), SITE(178148)), SITE(178149)), Value(12.0), 1)) {
(void)({ const Value t269514 = get(self, NM(1952), SITE(178150)); invoke(t269514, NM(272), SITE(178151), nullptr, uint32_t(0)); });
}
return undefined;
}
// aside 163925
Value w19387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110249 = c[0]; Value x_110250 = c[1]; Value v_110251 = c[2]; Value goal_110252 = c[3]; 
Value X_110253 = get(self, NM(1443), SITE(178730)); Value far8_110254 = ({ const Value t270180 = X_110253; ({ const Value t270181[] = {get(self, NM(483), SITE(178731)), ({ Value t270182 = add(x_110250, Value((num(v_110251) * 1.1))); add(t270182, Value(((num(v_110251) * num(v_110251)) * 0.035))); })}; invoke(t270180, NM(329), SITE(178732), t270181, uint32_t(2)); }); });
if (less(far8_110254, Value((num(v_110251) - 2.0)), 1)) {
return null;
}
Value b_110255 = null; double gap3_110256 = 1000000000.0;
{ double i_110264 = 0.0;
for (; ({ double t270184 = i_110264; less(Value(t270184), get(H6_110249, NM(146), SITE(178733)), 0); }); (i_110264 = (i_110264 + 1.0))) {
{
Value o_110265 = ({ Value t270185 = get(H6_110249, NM(300), SITE(178734)); element(t270185, i_110264); }); double g_110266 = ({ double t270188 = ({ Value t270186 = get(o_110265, NM(78), SITE(178735)); (num(t270186) - num(get(self, NM(78), SITE(178736)))); }); (t270188 - (num(({ Value t270187 = get(o_110265, NM(59), SITE(178737)); add(t270187, get(self, NM(59), SITE(178738))); })) / 2.0)); });
if (truthy(({ const Value t270198 = ({ const Value t270192 = ({ const Value t270191 = ({ const Value t270190 = ({ const bool t270189 = (equal(o_110265, self) || !truthy(get(o_110265, NM(4073), SITE(178739)))); t270189 ? Value(t270189) : get(o_110265, NM(590), SITE(178740)); }); truthy(t270190) ? t270190 : Value((g_110266 < (-1.0))); }); truthy(t270191) ? t270191 : Value((g_110266 > Jmin(45.0, (4.0 + (0.6 * num(v_110251)))))); }); truthy(t270192) ? t270192 : Value((g_110266 > gap3_110256)); }); truthy(t270198) ? t270198 : Value((({ double t270194 = std::fabs((num(get(o_110265, NM(8), SITE(178741))) - num(goal_110252))); (t270194 > ((num(({ Value t270193 = get(o_110265, NM(4), SITE(178742)); add(t270193, get(self, NM(4), SITE(178743))); })) / 2.0) + 0.25)); }) && ({ double t270197 = std::fabs(({ Value t270195 = get(o_110265, NM(8), SITE(178744)); (num(t270195) - num(get(self, NM(8), SITE(178745)))); })); (t270197 > ((num(({ Value t270196 = get(o_110265, NM(4), SITE(178746)); add(t270196, get(self, NM(4), SITE(178747))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_110255 = o_110265);
(void)(gap3_110256 = g_110266);
}
} }
if (!truthy(b_110255)) {
return null;
}
Value k_110257 = ({ const Value t270199 = X_110253; ({ const Value t270200[] = {add(x_110250, Value((num(v_110251) * 0.8)))}; invoke(t270199, NM(164), SITE(178748), t270200, uint32_t(1)); }); }); double lo_110258 = ({ Value t270207 = ({ const Value t270201 = self; ({ const Value t270202[] = {k_110257}; invoke(t270201, NM(4181), SITE(178749), t270202, uint32_t(1)); }); }); Jmax(num(t270207), num(({ const Value t270203 = self; ({ const Value t270204[] = {({ const Value t270205 = X_110253; ({ const Value t270206[] = {x_110250}; invoke(t270205, NM(164), SITE(178750), t270206, uint32_t(1)); }); })}; invoke(t270203, NM(4181), SITE(178751), t270204, uint32_t(1)); }); }))); }); double hi_110259 = ({ Value t270214 = ({ const Value t270208 = self; ({ const Value t270209[] = {k_110257}; invoke(t270208, NM(4182), SITE(178752), t270209, uint32_t(1)); }); }); Jmin(num(t270214), num(({ const Value t270210 = self; ({ const Value t270211[] = {({ const Value t270212 = X_110253; ({ const Value t270213[] = {x_110250}; invoke(t270212, NM(164), SITE(178753), t270213, uint32_t(1)); }); })}; invoke(t270210, NM(4182), SITE(178754), t270211, uint32_t(1)); }); }))); }); double full_110260 = ((num(({ Value t270215 = get(b_110255, NM(4), SITE(178755)); add(t270215, get(self, NM(4), SITE(178756))); })) / 2.0) + 0.4); Value c2_110261 = ({ const Value t270216 = X_110253; ({ const Value t270217[] = {get(X_110253, NM(522), SITE(178757)), ({ Value t270218 = add(x_110250, Value((num(v_110251) * 1.1))); add(t270218, Value(((num(v_110251) * num(v_110251)) * 0.035))); })}; invoke(t270216, NM(329), SITE(178758), t270217, uint32_t(2)); }); }); double d_110262 = ({ Value t270219 = get(self, NM(8), SITE(178759)); (num(t270219) - num(get(b_110255, NM(8), SITE(178760)))); }); double one9_110263 = ((std::fabs(d_110262) > 0.25) ? Jsign(d_110262) : (less(c2_110261, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t270220(listed({Value(full_110260), Value((full_110260 * 0.5))})); t270220.next();) { Value m3_110267 = t270220.now();
for (Walk t270221(listed({Value(one9_110263), Value((-one9_110263))})); t270221.next();) { Value q2_110268 = t270221.now();
{
Value y_110269 = ({ Value t270222 = get(b_110255, NM(8), SITE(178761)); add(t270222, Value((num(q2_110268) * num(m3_110267)))); });
if (truthy(({ const bool t270225 = (less(y_110269, Value(lo_110258), 3) && less(y_110269, Value(hi_110259), 2)); !t270225 ? Value(t270225) : ({ const Value t270223 = self; ({ const Value t270224[] = {H6_110249, y_110269, v_110251, get(self, NM(8), SITE(178762)), b_110255}; invoke(t270223, NM(199), SITE(178763), t270224, uint32_t(5)); }); }); }))) {
return y_110269;
}
}
}
}
return ((std::fabs(d_110262) > 0.5) ? ({ const Value t270226[] = {get(self, NM(8), SITE(178764)), Value(lo_110258), Value(hi_110259)}; call(G.clamp4_260, undefined, t270226, uint32_t(3)); }) : null);
}
// met 164384
Value w19412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110496 = c[0]; Value b_110497 = c[1]; Value u_110498 = c[2]; Value side8_110499 = c[3]; Value fresh5_110500 = c[4]; 
({ const Value t270816 = self; const Value t270818 = get(t270816, NM(3113), SITE(179408)); const double t270819 = (num(t270818) + 1.0); set(t270816, NM(3113), Value(t270819), SITE(179409)); t270819; });
if ((!truthy(side8_110499) && !(less(get(a2_110496, NM(154), SITE(179410)), Value(0.0), 1) || less(get(b_110497, NM(154), SITE(179411)), Value(0.0), 1)))) {
{
Value q2_110505 = (({ Value t270820 = get(a2_110496, NM(78), SITE(179412)); less(t270820, get(b_110497, NM(78), SITE(179413)), 0); }) ? a2_110496 : b_110497); Value f3_110506 = (equal(q2_110505, a2_110496) ? b_110497 : a2_110496); Value z_110507 = get(self, NM(758), SITE(179414));
if (truthy(({ const Value t270821 = get(q2_110505, NM(4073), SITE(179415)); !truthy(t270821) ? t270821 : Value(!truthy(get(q2_110505, NM(590), SITE(179416)))); }))) {
{
if (!truthy(get(f3_110506, NM(4073), SITE(179417)))) {
({ const Value t270822 = z_110507; const Value t270824 = get(t270822, NM(456), SITE(179418)); const double t270825 = (num(t270824) + 1.0); set(t270822, NM(456), Value(t270825), SITE(179419)); t270825; });
} else {
if (truthy(get(f3_110506, NM(1023), SITE(179420)))) {
{
if (((std::fabs(({ Value t270826 = get(f3_110506, NM(8), SITE(179421)); (num(t270826) - num(get(self, NM(1126), SITE(179422)))); })) > 0.9) || (std::fabs(num(get(f3_110506, NM(808), SITE(179423)))) > 0.9))) {
({ const Value t270827 = z_110507; const Value t270829 = get(t270827, NM(128), SITE(179424)); const double t270830 = (num(t270829) + 1.0); set(t270827, NM(128), Value(t270830), SITE(179425)); t270830; });
} else {
{
({ const Value t270831 = z_110507; const Value t270833 = get(t270831, NM(2620), SITE(179426)); const double t270834 = (num(t270833) + 1.0); set(t270831, NM(2620), Value(t270834), SITE(179427)); t270834; });
if (less(u_110498, Value(1.5), 1)) {
({ const Value t270835 = z_110507; const Value t270837 = get(t270835, NM(421), SITE(179428)); const double t270838 = (num(t270837) + 1.0); set(t270835, NM(421), Value(t270838), SITE(179429)); t270838; });
}
}
}
}
} else {
if (truthy(get(q2_110505, NM(1023), SITE(179430)))) {
({ const Value t270839 = z_110507; const Value t270841 = get(t270839, NM(4187), SITE(179431)); const double t270842 = (num(t270841) + 1.0); set(t270839, NM(4187), Value(t270842), SITE(179432)); t270842; });
} else {
({ const Value t270843 = z_110507; const Value t270845 = get(t270843, NM(2155), SITE(179433)); const double t270846 = (num(t270845) + 1.0); set(t270843, NM(2155), Value(t270846), SITE(179434)); t270846; });
}
}
}
}
}
}
}
Value m3_110501 = (truthy(get(a2_110496, NM(1023), SITE(179436))) ? a2_110496 : (truthy(get(b_110497, NM(1023), SITE(179435))) ? b_110497 : null));
Value all6_110502 = ({ Value t270847 = get(a2_110496, NM(1978), SITE(179437)); add(t270847, get(b_110497, NM(1978), SITE(179438))); });
if (!truthy(get(b_110497, NM(4073), SITE(179439)))) {
(void)({ const Value t270848 = b_110497; const Value t270850 = get(t270848, NM(3715), SITE(179440)); const Value t270851 = add(t270850, Value((2.0 * Jpow(((num(u_110498) * num(get(a2_110496, NM(1978), SITE(179441)))) / num(all6_110502)), 2.0)))); set(t270848, NM(3715), t270851, SITE(179442)); t270851; });
}
if (!truthy(get(a2_110496, NM(4073), SITE(179443)))) {
(void)({ const Value t270852 = a2_110496; const Value t270854 = get(t270852, NM(3715), SITE(179444)); const Value t270855 = add(t270854, Value((2.0 * Jpow(((num(u_110498) * num(get(b_110497, NM(1978), SITE(179445)))) / num(all6_110502)), 2.0)))); set(t270852, NM(3715), t270855, SITE(179446)); t270855; });
}
if (truthy(get(a2_110496, NM(4073), SITE(179447)))) {
(void)({ const Value t270856 = u_110498; set(a2_110496, NM(1250), t270856, SITE(179448)); t270856; });
}
if (truthy(get(b_110497, NM(4073), SITE(179449)))) {
(void)({ const Value t270857 = u_110498; set(b_110497, NM(1250), t270857, SITE(179450)); t270857; });
}
if (!truthy(m3_110501)) {
return undefined;
}
Value o_110503 = (equal(m3_110501, a2_110496) ? b_110497 : a2_110496); Value h4_110504 = get(self, NM(1031), SITE(179451));
if (truthy(fresh5_110500)) {
({ const Value t270858 = h4_110504; const Value t270860 = get(t270858, NM(146), SITE(179452)); const double t270861 = (num(t270860) + 1.0); set(t270858, NM(146), Value(t270861), SITE(179453)); t270861; });
}
if (less(u_110498, get(h4_110504, NM(2908), SITE(179454)), 3)) {
{
(void)({ const double t270862 = Jmax(num(u_110498), 0.05); set(h4_110504, NM(2908), Value(t270862), SITE(179455)); t270862; });
(void)({ const double t270864 = (truthy(side8_110499) ? Jsign(({ Value t270863 = get(o_110503, NM(8), SITE(179456)); (num(t270863) - num(get(m3_110501, NM(8), SITE(179457)))); })) : 0.0); set(h4_110504, NM(115), Value(t270864), SITE(179458)); t270864; });
(void)({ const Value t270865 = (truthy(get(o_110503, NM(4073), SITE(179460))) ? get(o_110503, NM(65), SITE(179459)) : G.NONE10_5392); set(h4_110504, NM(731), t270865, SITE(179461)); t270865; });
}
}
return undefined;
}
// monthOf 164661
Value w19428(const Call& c) { Globals& G = *now_; (void)c;     Value week2_110598 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t271146[] = {week2_110598}; call(G.yearDay_5397, undefined, t271146, uint32_t(1)); })) - 1.0) / 30.44))));
}
// tease 165261
Value w19467(const Call& c) { (void)c;      
return TX(15027);
}
// lines 165337
Value w19492(const Call& c) { (void)c;     Value x_110658 = c[0]; 
return listed({listed({TX(2), TX(15106)}), listed({TX(15107), (({ Value t271174 = get(get(get(x_110658, NM(78), SITE(179880)), NM(2091), SITE(179881)), NM(1130), SITE(179882)); less(t271174, get(get(get(x_110658, NM(78), SITE(179883)), NM(2091), SITE(179884)), NM(2180), SITE(179885)), 1); }) ? TX(15108) : TX(15109)), TX(15110)}), listed({TX(15111), TX(15112), TX(5028)}), listed({TX(15107), TX(15113), TX(15110)}), listed({TX(342), TX(974)}), listed({TX(2), TX(15114)}), listed({TX(15111), TX(15115), TX(15116)}), listed({TX(342), TX(15117)}), listed({TX(2), TX(15118)}), listed({TX(15107), TX(15119), TX(15120)})});
}
// cap3 166760
Value w19775(const Call& c) { (void)c;     Value t_110978 = c[0]; 
return (truthy(t_110978) ? ({ Value t271479 = ({ const Value t271476 = element(t_110978, 0.0); invoke(t271476, NM(1670), SITE(180288), nullptr, uint32_t(0)); }); add(t271479, ({ const Value t271477 = t_110978; ({ const Value t271478[] = {Value(1.0)}; invoke(t271477, NM(232), SITE(180289), t271478, uint32_t(1)); }); })); }) : t_110978);
}
// rounds 167402
Value w19897(const Call& c) { (void)c;     Value s2_111199 = c[0]; Value t271901 = c[1]; if (t271901.undef()) t271901 = Value(8.0); Value n3_111200 = t271901; 
return made(SHAPE(2735), {TX(3464), n3_111200, glue({TX(15939), n3_111200, TX(15940)})});
}
// ok 167480
Value w19936(const Call& c) { (void)c;      
return Value(true);
}
// mixture 167951
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111434 = c[0]; Value id_111435 = c[1]; Value k_111436 = c[2]; Value who3_111437 = c[3]; 
(void)({ const Value t272615[] = {s2_111434}; call(G.free2_5640, undefined, t272615, uint32_t(1)); });
Value c2_111438 = ({ const Value t272616[] = {s2_111434, id_111435}; call(G.own8_5567, undefined, t272616, uint32_t(2)); }); Value q2_111439 = ({ const Value t272617[] = {s2_111434, c2_111438, who3_111437}; call(G.mixJob_5647, undefined, t272617, uint32_t(3)); });
(void)({ const Value t272618[] = {Value(!truthy(({ Value t272620; t272620 = ({ const Value t272621 = c2_111438; if (t272621.none()) goto L272619; get(t272621, NM(2105), SITE(181122)); }); L272619: t272620; }))), TX(16079)}; call(G.need2_5639, undefined, t272618, uint32_t(2)); });
(void)({ const Value t272622[] = {({ const Value t272633 = ({ const Value t272627 = ({ const Value t272624 = c2_111438; !truthy(t272624) ? t272624 : ({ const Value t272623[] = {s2_111434, c2_111438}; call(G.ready6_5564, undefined, t272623, uint32_t(2)); }); }); !truthy(t272627) ? t272627 : ({ const Value t272625 = listed({TX(15131), TX(14427)}); ({ const Value t272626[] = {k_111436}; invoke(t272625, NM(306), SITE(181123), t272626, uint32_t(1)); }); }); }); !truthy(t272633) ? t272633 : Value(!truthy(({ const Value t272632 = ({ const bool t272631 = equal(({ Value t272629; t272629 = ({ const Value t272630 = get(c2_111438, NM(787), SITE(181124)); if (t272630.none()) goto L272628; get(t272630, NM(164), SITE(181125)); }); L272628: t272629; }), k_111436); !t272631 ? Value(t272631) : get(get(c2_111438, NM(787), SITE(181126)), NM(1292), SITE(181127)); }); !truthy(t272632) ? t272632 : get(get(c2_111438, NM(787), SITE(181128)), NM(2196), SITE(181129)); }))); }), TX(16080)}; call(G.need2_5639, undefined, t272622, uint32_t(2)); });
(void)({ const Value t272634[] = {s2_111434, get(q2_111439, NM(564), SITE(181130))}; call(G.cash_5642, undefined, t272634, uint32_t(2)); });
if (equal(who3_111437, TX(3117))) {
{
(void)({ const Value t272635[] = {s2_111434}; call(G.evening_5641, undefined, t272635, uint32_t(1)); });
(void)({ const Value t272638 = ({ const Value t272636[] = {({ Value t272637 = get(s2_111434, NM(619), SITE(181131)); add(t272637, Value(((100.0 - num(get(s2_111434, NM(619), SITE(181132)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp39_5448, undefined, t272636, uint32_t(3)); }); set(s2_111434, NM(619), t272638, SITE(181133)); t272638; });
}
}
if (truthy(get(q2_111439, NM(564), SITE(181134)))) {
(void)f5589(s2_111434, Value((-num(get(q2_111439, NM(564), SITE(181135))))), TX(3168));
}
(void)({ const Value t272640 = made(SHAPE(2744), {k_111436, Value(!truthy(({ const Value t272639[] = {s2_111434, get(q2_111439, NM(1087), SITE(181136))}; call(G.hit_5459, undefined, t272639, uint32_t(2)); }))), Value((equal(who3_111437, TX(3123)) || !!truthy(get(c2_111438, NM(2039), SITE(181137)))))}); set(c2_111438, NM(787), t272640, SITE(181138)); t272640; });
return undefined;
}
// trial 168315
Value w20076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111532 = c[0]; 
Value e_111533 = get(s2_111532, NM(2200), SITE(181516));
(void)({ const Value t273130[] = {({ const Value t273132 = ({ const Value t273131 = e_111533; !truthy(t273131) ? t273131 : Value(equal(get(e_111533, NM(1865), SITE(181517)), TX(3601))); }); !truthy(t273132) ? t273132 : Value(less(get(e_111533, NM(2289), SITE(181518)), Value(0.0), 1)); }), TX(16191)}; call(G.need2_5639, undefined, t273130, uint32_t(2)); });
(void)({ const Value t273133 = TX(3620); set(e_111533, NM(1183), t273133, SITE(181519)); t273133; });
(void)({ const Value t273134 = TX(868); set(e_111533, NM(1865), t273134, SITE(181520)); t273134; });
return undefined;
}
// suits3 169485
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111706 = c[0]; Value q2_111707 = c[1]; 
return Value((truthy(get(c2_111706, NM(2126), SITE(181872))) ? 1000000.0 : (truthy(({ const Value t273508 = get(q2_111707, NM(2253), SITE(181870)); truthy(t273508) ? t273508 : get(q2_111707, NM(581), SITE(181871)); })) ? ({ double t273506 = ({ Value t273502 = get(c2_111706, NM(1968), SITE(181862)); Value t273503 = get(c2_111706, NM(1975), SITE(181863)); Value t273504 = get(c2_111706, NM(2096), SITE(181864)); Jmin(Jmin(Jmin(Jmin(num(t273502), num(t273503)), num(t273504)), (num(get(get(c2_111706, NM(1422), SITE(181865)), NM(12), SITE(181866))) * 2.0)), 85.0); }); (t273506 + (num(({ const Value t273505 = get(c2_111706, NM(2145), SITE(181867)); truthy(t273505) ? t273505 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t273507[] = {c2_111706, get(q2_111707, NM(1431), SITE(181868)), get(q2_111707, NM(392), SITE(181869))}; call(G.expected_5560, undefined, t273507, uint32_t(3)); })) * 10.0)))));
}
// function 169690
Value w20253(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value t_111900 = c[0]; 
return ({ const Value t274552[] = {({ const Value t274553[] = {get(c2_111871, NM(141), SITE(182932)), t_111900}; call(G.tyreName_5483, undefined, t274553, uint32_t(2)); }), listed({TX(3265), get(c2_111871, NM(50), SITE(182933)), t_111900}), made(SHAPE(2798), {({ const Value t274554[] = {get(c2_111871, NM(141), SITE(182934)), t_111900, get(get(c2_111871, NM(751), SITE(182935)), NM(326), SITE(182936))}; call(G.tyrePrice_5645, undefined, t274554, uint32_t(3)); }), glue({get(element(G.TYRES2_5482, t_111900), NM(516), SITE(182937)), TX(16575), get(element(G.TYRES2_5482, t_111900), NM(1044), SITE(182938)), TX(16576)})})}; call(G.ch_5709, undefined, t274552, uint32_t(3)); });
}
// function 169763
Value w20303(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111986 = c.fn->held_()[0];  Value c2_111988 = c[0]; 
return Value(f5593(({ const Value t274881[] = {s2_111986, c2_111988}; call(G.asLeft_5715, undefined, t274881, uint32_t(2)); })));
}
// sheet10 170981
Value f20471(Value a2_112378, Value b_112379, Value c2_112380, Value d_112381, Value main_112382, Value u_112383, Value paper2_112370, Value p_112376) { 
if (!truthy(paper2_112370)) {
{
(void)({ const Value t275989 = p_112376; ({ const Value t275990[] = {a2_112378, b_112379, Value((num(c2_112380) - num(a2_112378))), Value((num(d_112381) - num(b_112379))), TX(16770), Value(0.0)}; invoke(t275989, NM(158), SITE(184649), t275990, uint32_t(6)); }); });
{ Value y_112384 = add(b_112379, Value(0.09));
for (; less(y_112384, d_112381, 0); (void)(y_112384 = add(y_112384, Value(0.13)))) {
(void)({ const Value t275992 = p_112376; ({ const Value t275993[] = {listed({listed({a2_112378, y_112384}), listed({c2_112380, add(y_112384, Value(0.015))})}), TX(16774), Value(0.006)}; invoke(t275992, NM(204), SITE(184650), t275993, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t275994 = p_112376; ({ const Value t275995[] = {a2_112378, b_112379, Value((num(c2_112380) - num(a2_112378))), Value((num(d_112381) - num(b_112379))), (truthy(double(i32(num(u_112383)) & i32(1.0))) ? TX(16775) : TX(16769)), Value(0.0)}; invoke(t275994, NM(158), SITE(184651), t275995, uint32_t(6)); }); });
{ double y_112385 = (num(d_112381) - 0.05);
for (; less(Value(y_112385), b_112379, 1); (void)(y_112385 = (y_112385 - 0.034))) {
{ Value q2_112386 = add(a2_112378, Value(0.03));
for (; less(q2_112386, c2_112380, 0); (void)(q2_112386 = add(q2_112386, Value(0.15)))) {
if ((((!truthy(main_112382) || ({ double t275998 = y_112385; (t275998 < (num(element(main_112382, 1.0)) - 0.02)); })) || ({ double t275999 = y_112385; less(Value(t275999), add(element(main_112382, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t276000 = add(q2_112386, Value(0.06)); (num(t276000) - num(element(main_112382, 0.0))); })) > 0.36))) {
(void)({ const Value t276001 = p_112376; ({ const Value t276002[] = {listed({listed({q2_112386, Value(y_112385)}), listed({add(q2_112386, Value(0.12)), Value(y_112385)})}), TX(16776), Value(0.009)}; invoke(t276001, NM(204), SITE(184652), t276002, uint32_t(3)); }); });
}
} }
} }
{ Value q2_112387 = add(a2_112378, Value(0.5));
for (; less(q2_112387, c2_112380, 0); (void)(q2_112387 = add(q2_112387, Value(0.5)))) {
(void)({ const Value t276004 = p_112376; ({ const Value t276005[] = {listed({listed({q2_112387, b_112379}), listed({add(q2_112387, Value(0.02)), d_112381})}), TX(16777), Value(0.008)}; invoke(t276004, NM(204), SITE(184653), t276005, uint32_t(3)); }); });
} }
if (truthy(main_112382)) {
{
(void)({ const Value t276006 = p_112376; ({ const Value t276007[] = {Value((num(element(main_112382, 0.0)) - 0.34)), Value((num(element(main_112382, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16769), Value(0.0)}; invoke(t276006, NM(158), SITE(184654), t276007, uint32_t(6)); }); });
(void)({ const Value t276008 = p_112376; ({ const Value t276009[] = {TX(16778), element(main_112382, 0.0), add(element(main_112382, 1.0), Value(0.092)), Value(0.086), TX(7459)}; invoke(t276008, NM(153), SITE(184655), t276009, uint32_t(5)); }); });
(void)({ const Value t276010 = p_112376; ({ const Value t276011[] = {TX(16779), element(main_112382, 0.0), add(element(main_112382, 1.0), Value(0.012)), Value(0.086), TX(7459)}; invoke(t276010, NM(153), SITE(184656), t276011, uint32_t(5)); }); });
}
}
return undefined;
}
// tugs 171392
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112526 = c[0]; Value b_112527 = c[1]; 
Value l_112528 = Value(array());
{ double q2_112529 = (M_PI / 14.0);
for (; ({ double t276304 = q2_112529; (t276304 < (num(b_112527) - 0.3)); }); (void)(q2_112529 = ({ double t276302 = q2_112529; (t276302 + (G.TAU29_1879 / 7.0)); }))) {
if (less(Value(q2_112529), a2_112526, 3)) {
(void)({ const Value t276305 = l_112528; ({ const Value t276306[] = {Value(q2_112529)}; invoke(t276305, NM(2), SITE(184936), t276306, uint32_t(1)); }); });
}
} }
return l_112528;
}
// RARE 171455
Value w20542(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5860;
}
// function 171775
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112641 = c[0]; 
return ({ const Value t276591[] = {p2_112641}; call(G.star2_5823, undefined, t276591, uint32_t(1)); });
}
// S18 173233
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value t_113119 = c[0]; Value a2_113120 = c[1]; Value b_113121 = c[2]; 
return ({ const Value t277790[] = {Value(({ double t277791 = (num(t_113119) - num(a2_113120)); (t277791 / (num(b_113121) - num(a2_113120))); }))}; call(G.ease19_5887, undefined, t277790, uint32_t(1)); });
}
// function 173243
Value w20820(const Call& c) { (void)c;     Value e_113128 = c[0]; 
return get(e_113128, NM(164), SITE(186076));
}
// whoFor 175934
Value w21115(const Call& c) { (void)c;     Value a2_113907 = c[0]; 
Value w_113908 = ({ Value t279854 = made(SHAPE(2886), {element(a2_113907, 3.0), element(a2_113907, 2.0), element(a2_113907, 3.0), element(a2_113907, 3.0)}); element(t279854, element(a2_113907, 0.0)); });
return (equal(w_113908, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_113908);
}
// function 176242
Value w21124(const Call& c) { (void)c;     Value c2_113922 = c[0]; 
const Value t279865 = c2_113922; needObject(t279865); Value P15_113923 = get(t279865, NM(832), SITE(187376)); Value a2_113924 = add(get(P15_113923, NM(158), SITE(187377)), Value(1.34)); double hole5_113925 = (num(get(P15_113923, NM(204), SITE(187378))) - 1.72); double z_113926 = 5.5;

return made(SHAPE(2887), {Value(13.0), Value(array()), Value(array()), Value(function(w21126, "view", 1, {P15_113923, Value(hole5_113925), a2_113924}, 2)), Value(function(w21127, "at", 1, {Value(hole5_113925), a2_113924}, 0))});
}
// function 176587
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value k_114228 = c[0]; 
return Value(equal(element(element(G.STORIES3_6027, k_114228), 0.0), TX(3121)));
}
// put7 177077
Value w21300(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_114347 = c.fn->held_()[0]; Box* miss_114358 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_114373 = c[0]; Value b_114374 = c[1]; 
if (truthy(({ const Value t281074 = b_114374; !truthy(t281074) ? t281074 : Value(equal(get(self, NM(2137), SITE(188394)), c2_114347)); }))) {
{
(void)({ const Value t281075 = get(self, NM(4288), SITE(188395)); ({ const Value t281076[] = {k_114373, b_114374}; invoke(t281075, NM(200), SITE(188396), t281076, uint32_t(2)); }); });
(void)({ const Value t281077 = self; ({ const Value t281078[] = {k_114373, b_114374}; invoke(t281077, NM(2309), SITE(188397), t281078, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t281079 = get(self, NM(2214), SITE(188398)); ({ const Value t281080[] = {k_114373}; invoke(t281079, NM(537), SITE(188399), t281080, uint32_t(1)); }); });
(miss_114358->v = Value((num(miss_114358->v) + 1.0)));
}
}
return undefined;
}
// function 177098
Value w21302(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_114351 = c.fn->held_()[0];  Value k_114378 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t281093[] = {I2_114351, k_114378}; call(G.takes_6059, undefined, t281093, uint32_t(2)); }), SITE(188407))));
}
// function 177680
Value w21384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_114611 = c[0]; 
return ({ const Value t282109 = ({ Value t282107; t282107 = ({ const Value t282108 = element(get(self, NM(1402), SITE(189446)), id_114611); if (t282108.none()) goto L282106; get(t282108, NM(146), SITE(189447)); }); L282106: t282107; }); truthy(t282109) ? t282109 : Value(0.0); });
}
// bonnet 177894
Value w21416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114745 = c[0]; Value V5_114746 = c[1]; Value G21_114747 = c[2]; Value rudy_114748 = c[3]; Value R5_114749 = c[4]; 
Value L5_114750 = get(get(get(self, NM(1099), SITE(189860)), NM(1208), SITE(189861)), NM(1028), SITE(189862)); Value q2_114751 = ({ const Value t282533 = L5_114750; !truthy(t282533) ? t282533 : (truthy(get(G21_114747, NM(758), SITE(189865))) ? get(L5_114750, NM(718), SITE(189863)) : get(L5_114750, NM(1359), SITE(189864))); });
if ((!truthy(q2_114751) || less(lengthOf(q2_114751, SITE(189866)), Value(3.0), 0))) {
return undefined;
}
double w_114752 = ({ Value t282536 = element(({ const Value t282534 = q2_114751; ({ const Value t282535[] = {Value((-1.0))}; invoke(t282534, NM(54), SITE(189867), t282535, uint32_t(1)); }); }), 0.0); (num(t282536) - num(element(element(q2_114751, 0.0), 0.0))); }); Value m3_114753 = (truthy(R5_114749) ? get(get(self, NM(483), SITE(189868)), NM(861), SITE(189869)) : (truthy(rudy_114748) ? Value((num(get(get(get(get(self, NM(483), SITE(189870)), NM(54), SITE(189871)), NM(1599), SITE(189872)), NM(7), SITE(189873))) - 0.02)) : add(get(get(get(get(self, NM(483), SITE(189874)), NM(54), SITE(189875)), NM(831), SITE(189876)), NM(7), SITE(189877)), Value(0.1))));
(void)({ const Value t282537 = p_114745; ({ const Value t282538[] = {({ const Value t282539 = V5_114746; ({ const Value t282540[] = {m3_114753}; invoke(t282539, NM(114), SITE(189878), t282540, uint32_t(1)); }); }), ({ Value t282541 = get(V5_114746, NM(119), SITE(189879)); add(t282541, Value((0.05 * num(get(V5_114746, NM(164), SITE(189880)))))); }), Value(function(w21417, "", 1, {Value(w_114752), self}, 2))}; invoke(t282537, NM(54), SITE(189881), t282538, uint32_t(3)); }); });
return undefined;
}
// function 177898
Value w21417(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_114752 = num(c.fn->held_()[0]);  Value p2_114754 = c[0]; 
return ({ const Value t282542 = p2_114754; ({ const Value t282543[] = {Value(0.0), Value(0.02), Value(function(w21418, "", 1, {Value(w_114752), self}, 2)), Value(0.13)}; invoke(t282542, NM(419), SITE(189882), t282543, uint32_t(4)); }); });
}
// hold 177992
Value w21441(const Call& c) { (void)c;   const Value snd_114807 = c.fn->held_()[0];  Value q2_114811 = restArgs(c, 0); 
return ({ const Value t282695 = snd_114807; ({ Arr* t282696 = array(1); spread(t282696, q2_114811); const Value t282696r = invoke(t282695, NM(539), SITE(190008), t282696->a, uint32_t(t282696->n)); keep(t282696); t282696r; }); });
}
// function 178934
Value w21609(const Call& c) { Globals& G = *now_; (void)c;   const Value p_115223 = c.fn->held_()[0]; const Value r_115227 = c.fn->held_()[1]; const Value a2_115225 = c.fn->held_()[2]; const Value y_115226 = c.fn->held_()[3];   
(void)({ const Value t283707 = get(p_115223, NM(7), SITE(190866)); invoke(t283707, NM(180), SITE(190867), nullptr, uint32_t(0)); });
{ double i_115228 = 0.0;
for (; (i_115228 <= 28.0); (i_115228 = (i_115228 + 1.0))) {
{
double e_115229 = ({ double t283709 = (i_115228 / 28.0); (t283709 * num(G.TAU82_6133)); }); double q2_115230 = (num(r_115227) * ({ double t283710 = (1.0 + (0.12 * std::sin(num(add(Value((e_115229 * 3.0)), a2_115225))))); (t283710 + (0.07 * std::sin(((e_115229 * 5.0) + (num(r_115227) * 9.0))))); }));
(void)({ const Value t283711 = get(p_115223, NM(7), SITE(190868)); ({ const Value t283712[] = {add(a2_115225, Value((std::cos(e_115229) * q2_115230))), add(y_115226, Value(((std::sin(e_115229) * q2_115230) * 0.13)))}; invoke(t283711, NM(186), SITE(190869), t283712, uint32_t(2)); }); });
}
} }
(void)({ const Value t283713 = get(p_115223, NM(7), SITE(190870)); invoke(t283713, NM(185), SITE(190871), nullptr, uint32_t(0)); });
(void)({ const Value t283714 = TX(17403); set(get(p_115223, NM(7), SITE(190872)), NM(27), t283714, SITE(190873)); t283714; });
(void)({ const Value t283715 = get(p_115223, NM(7), SITE(190874)); invoke(t283715, NM(182), SITE(190875), nullptr, uint32_t(0)); });
return undefined;
}
// function 179558
Value w21684(const Call& c) { Globals& G = *now_; (void)c;   const Value w_115601 = c.fn->held_()[0]; const double rear2_115604 = num(c.fn->held_()[1]); const Value r_115605 = c.fn->held_()[2]; const double a2_115603 = num(c.fn->held_()[3]); const Value c2_115600 = c.fn->held_()[4];  Value p2_115607 = c[0]; 
if (truthy(get(w_115601, NM(745), SITE(191371)))) {
(void)({ const Value t284660 = p2_115607; ({ const Value t284661[] = {get(w_115601, NM(114), SITE(191372)), Value(0.0), Value(function(w21685, "", 1, {w_115601}, 2))}; invoke(t284660, NM(419), SITE(191373), t284661, uint32_t(3)); }); });
}
(void)({ const Value t284662 = p2_115607; ({ const Value t284663[] = {Value((rear2_115604 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t284662, NM(341), SITE(191374), t284663, uint32_t(4)); }); });
(void)({ const Value t284664[] = {p2_115607, Value(rear2_115604), Value(0.0), Value(function(w21686, "", 2, {r_115605, Value(a2_115603), c2_115600, w_115601}, 2))}; call(G.px2_6145, undefined, t284664, uint32_t(4)); });
return undefined;
}
// curve6 179662
Value w21700(const Call& c) { (void)c;     Value f3_115652 = c[0]; 
return ({ const Value t284757 = global(NM(175), SITE(191439)); ({ const Value t284758[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w21701, "", 2, {f3_115652}, 2))}; invoke(t284757, NM(131), SITE(191440), t284758, uint32_t(2)); }); });
}
// frame 179828
Value w21724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115686 = c[0]; 
if (truthy(({ const Value t284985 = ({ const bool t284980 = !truthy(get(get(self, NM(113), SITE(191653)), NM(1984), SITE(191654))); t284980 ? Value(t284980) : get(global(NM(5), SITE(191655)), NM(1120), SITE(191656)); }); truthy(t284985) ? t284985 : ({ Value t284982; t284982 = ({ const Value t284983 = get(self, NM(3778), SITE(191657)); const Value t284984 = get(t284983, NM(3072), SITE(191658)); if (t284984.none()) goto L284981; call(t284984, t284983, nullptr, uint32_t(0)); }); L284981: t284982; }); }))) {
return undefined;
}
Value w_115687 = get(get(self, NM(160), SITE(191659)), NM(3767), SITE(191660)); Value h4_115688 = get(get(self, NM(160), SITE(191661)), NM(3810), SITE(191662));
if (((!truthy(w_115687) || !truthy(h4_115688)) || !truthy(get(self, NM(248), SITE(191663))))) {
return undefined;
}
if (((!equal(w_115687, get(self, NM(4), SITE(191664))) || !equal(h4_115688, get(self, NM(203), SITE(191665)))) || ({ Value t284986 = get(self, NM(2765), SITE(191666)); !equal(t284986, global(NM(729), SITE(191667))); }))) {
{
(void)({ const Value t284987 = self; ({ const Value t284988[] = {w_115687, h4_115688}; invoke(t284987, NM(4156), SITE(191668), t284988, uint32_t(2)); }); });
(void)({ const bool t284989 = true; set(self, NM(1354), Value(t284989), SITE(191669)); t284989; });
}
}
if (({ Value t284994 = get(self, NM(479), SITE(191670)); !equal(t284994, Value(!!truthy(({ Value t284991; t284991 = get(({ const Value t284992 = get(self, NM(3778), SITE(191671)); const Value t284993 = get(t284992, NM(4323), SITE(191672)); if (t284993.none()) goto L284990; call(t284993, t284992, nullptr, uint32_t(0)); }), NM(479), SITE(191673)); L284990: t284991; })))); })) {
(void)({ const Value t284995 = self; invoke(t284995, NM(2128), SITE(191674), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(562), SITE(191675)))) {
{
if (truthy(({ const Value t284998 = get(self, NM(132), SITE(191676)); !truthy(t284998) ? t284998 : Value(({ Value t284997 = get(self, NM(153), SITE(191677)); less(t284997, ({ Value t284996 = G.END_6200; element(t284996, get(self, NM(132), SITE(191678))); }), 0); })); }))) {
(void)({ const Value t284999 = self; invoke(t284999, NM(1738), SITE(191679), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2093), SITE(191680)))) {
(void)({ const Value t285000 = self; invoke(t285000, NM(1968), SITE(191681), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1354), SITE(191682)))) {
return undefined;
}
(void)({ const bool t285001 = false; set(self, NM(1354), Value(t285001), SITE(191683)); t285001; });
(void)({ const Value t285002 = self; invoke(t285002, NM(2190), SITE(191684), nullptr, uint32_t(0)); });
(void)({ const Value t285003 = self; invoke(t285003, NM(334), SITE(191685), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t285005 = self; Value t285004 = get(t285005, NM(134), SITE(191686)); if (!truthy(t285004)) { t285004 = ({ Value t285007; t285007 = ({ const Value t285008 = get(self, NM(3778), SITE(191688)); const Value t285009 = get(t285008, NM(4324), SITE(191689)); if (t285009.none()) goto L285006; ({ const Value t285010[] = {TX(7324), Value((-45.0))}; call(t285009, t285008, t285010, uint32_t(2)); }); }); L285006: t285007; }); set(t285005, NM(134), t285004, SITE(191687)); } t285004; });
(void)({ Value t285012; t285012 = ({ const Value t285013 = get(get(self, NM(3778), SITE(191690)), NM(1075), SITE(191691)); if (t285013.none()) goto L285011; ({ const Value t285014[] = {TX(3085), G.HEARD_6206}; invoke(t285013, NM(399), SITE(191692), t285014, uint32_t(2)); }); }); L285011: t285012; });
(void)({ Value t285016; t285016 = ({ const Value t285017 = get(get(self, NM(3778), SITE(191693)), NM(1075), SITE(191694)); if (t285017.none()) goto L285015; ({ const Value t285018[] = {Value(array())}; invoke(t285017, NM(1271), SITE(191695), t285018, uint32_t(1)); }); }); L285015: t285016; });
Value wait_115689 = ({ const Value t285020 = add(({ const Value t285019 = get(self, NM(1030), SITE(191696)); truthy(t285019) ? t285019 : Value(0.0); }), dt_115686); set(self, NM(1030), t285020, SITE(191697)); t285020; });
if (less(wait_115689, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t285021 = 0.0; set(self, NM(1030), Value(t285021), SITE(191698)); t285021; });
(void)({ const Value t285022 = self; ({ const Value t285023[] = {Value(Jmin(num(wait_115689), 0.1))}; invoke(t285022, NM(441), SITE(191699), t285023, uint32_t(1)); }); });
(void)({ const Value t285024 = self; invoke(t285024, NM(334), SITE(191700), nullptr, uint32_t(0)); });
return undefined;
}
// function 180503
Value w21800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_116126 = c[0]; 
return ({ const Value t286089 = self; ({ const Value t286090[] = {p2_116126, Value(true)}; invoke(t286089, NM(516), SITE(192625), t286090, uint32_t(2)); }); });
}
// function 180527
Value w21808(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_116170 = c.fn->held_()[0]; const Value up6_116142 = c.fn->held_()[1];  Value v_116171 = c[0]; Value i_116172 = c[1]; 
return ({ const Value t286152[] = {v_116171, element(b2_116170, i_116172), up6_116142}; call(G.mix35_6192, undefined, t286152, uint32_t(3)); });
}
// function 180844
Value w21848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_116277 = c.fn->held_()[0]; const Value k_116276 = c.fn->held_()[1];  Value p2_116280 = c[0]; 
for (Walk t286461(listed({Value(0.16), Value(0.84)})); t286461.next();) { Value a2_116281 = t286461.now();
{
(void)({ const Value t286462 = p2_116280; ({ const Value t286463[] = {Value((num(a2_116281) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7387)}; invoke(t286462, NM(158), SITE(192927), t286463, uint32_t(5)); }); });
}
}
(void)({ const Value t286464 = p2_116280; ({ const Value t286465[] = {Value(0.0), Value((-0.046)), Value(G.WIDE15_6222), Value(0.03), TX(17727), Value(0.0)}; invoke(t286464, NM(158), SITE(192928), t286465, uint32_t(6)); }); });
(void)({ const Value t286466 = self; ({ const Value t286467[] = {p2_116280}; invoke(t286466, NM(1823), SITE(192929), t286467, uint32_t(1)); }); });
for (Walk t286468(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17728), TX(17638)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17729), TX(17638)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17730), TX(17638)})})); t286468.next();) { const Value t286469 = listOf(t286468.now()); Value a2_116282 = element(t286469, 0.0); Value w_116283 = element(t286469, 1.0); Value h4_116284 = element(t286469, 2.0); Value c2_116285 = element(t286469, 3.0); Value e_116286 = element(t286469, 4.0);
(void)({ const Value t286470 = p2_116280; ({ const Value t286471[] = {a2_116282, Value(0.0), Value(function(w21849, "", 1, {w_116283, h4_116284, c2_116285, e_116286}, 2))}; invoke(t286470, NM(419), SITE(192930), t286471, uint32_t(3)); }); });
}
(void)({ const Value t286472 = self; ({ const Value t286473[] = {p2_116280}; invoke(t286472, NM(4330), SITE(192931), t286473, uint32_t(1)); }); });
(void)({ const Value t286474 = TX(91); set(x_116277, NM(178), t286474, SITE(192932)); t286474; });
(void)({ const Value t286475 = x_116277; invoke(t286475, NM(180), SITE(192933), nullptr, uint32_t(0)); });
{ double i_116288 = 0.0;
for (; (i_116288 <= 30.0); (i_116288 = (i_116288 + 1.0))) {
(void)({ const Value t286477 = x_116277; ({ const Value t286478[] = {Value(({ double t286479 = (i_116288 / 30.0); (t286479 * G.WIDE15_6222); })), ({ const Value t286480 = self; ({ const Value t286481[] = {Value((i_116288 / 30.0))}; invoke(t286480, NM(49), SITE(192934), t286481, uint32_t(1)); }); })}; invoke(t286477, NM(186), SITE(192935), t286478, uint32_t(2)); }); });
} }
(void)({ const Value t286482 = TX(17731); set(x_116277, NM(179), t286482, SITE(192936)); t286482; });
(void)({ const double t286483 = ((0.0036 * num(k_116276)) / num(k_116276)); set(x_116277, NM(183), Value(t286483), SITE(192937)); t286483; });
(void)({ const Value t286484 = x_116277; invoke(t286484, NM(184), SITE(192938), nullptr, uint32_t(0)); });
return undefined;
}
// function 182405
Value w22081(const Call& c) { (void)c;   const double u_117097 = num(c.fn->held_()[0]); const Value k_117096 = c.fn->held_()[1];  Value x_117098 = c[0]; Value m3_117099 = c[1]; 
{ double i_117100 = 0.0;
for (; (i_117100 < 5.0); (i_117100 = (i_117100 + 1.0))) {
{
double v_117101 = (u_117097 - (i_117100 * 0.05));
if ((v_117101 > 0.0)) {
(void)({ double t288571 = ((-(0.12 + ((v_117101 * 1.0) * num(k_117096)))) * num(m3_117099)); double t288572 = ((-((0.1 * i_117100) + ((0.7 * v_117101) * v_117101))) * num(m3_117099)); double t288573 = (((0.06 + (0.24 * v_117101)) * num(k_117096)) * num(m3_117099)); Value t288574 = listed({Value(222.0), Value(224.0), Value(222.0)}); f69(x_117098, Value(t288571), Value(t288572), t288573, t288574, Value(((0.7 * (1.0 - u_117097)) * Jmin(1.0, (v_117101 * 9.0)))), Value(i_117100)); });
}
}
} }
return undefined;
}
// live 182550
Value w22106(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117160 = c.fn->held_()[0];  Value p_117167 = c[0]; Value t_117168 = c[1]; 
Value u_117169 = ({ const Value t288774[] = {t_117168, Value(0.3), Value(1.2)}; call(G.st5_6220, undefined, t288774, uint32_t(3)); });
(void)({ const Value t288775[] = {p_117167, get(q2_117160, NM(1023), SITE(194041)), Value((6.6 + (num(({ const Value t288776[] = {get(q2_117160, NM(1023), SITE(194042))}; call(G.long3_6275, undefined, t288776, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6277, undefined, t288775, uint32_t(4)); });
if (equal(get(q2_117160, NM(1612), SITE(194043)), TX(3014))) {
(void)({ const Value t288777[] = {p_117167, t_117168, TX(3014), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t288778 = object(2); t288778->put(NM(144), TX(1300)); copyInto(t288778, (less(t_117168, Value(4.6), 1) ? made(SHAPE(1009), {made(SHAPE(1568), {listed({({ const Value t288779[] = {Value(0.2), Value(0.4), ({ const Value t288780[] = {t_117168, Value(4.6), Value(5.1)}; call(G.st5_6220, undefined, t288780, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288779, uint32_t(3)); }), ({ const Value t288781[] = {Value((-0.22)), Value((-0.14)), ({ const Value t288782[] = {t_117168, Value(4.6), Value(5.1)}; call(G.st5_6220, undefined, t288782, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288781, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t288783[] = {Value((num(t_117168) * 3.0))}; call(G.sin9_6268, undefined, t288783, uint32_t(1)); }))))})}) : Value(0.0))); Value{t288778}; })}; call(G.walk4_6274, undefined, t288777, uint32_t(5)); });
} else {
(void)({ const Value t288784[] = {p_117167, t_117168, TX(3033), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(623), {TX(67)})}; call(G.walk4_6274, undefined, t288784, uint32_t(5)); });
}
(void)({ const Value t288785[] = {p_117167, Value(4.45), TX(3117), made(SHAPE(2996), {add(t_117168, Value(2.0)), Value((-1.0)), (less(t_117168, Value(4.0), 0) ? TX(70) : TX(1300)), (less(t_117168, Value(4.0), 0) ? TX(1131) : Value(0.0))})}; call(G.man2_6273, undefined, t288785, uint32_t(4)); });
return undefined;
}
// palm5 183077
Value w22157(const Call& c) { Globals& G = *now_; (void)c;     Value p_117320 = c[0]; Value k_117321 = c[1]; 
return ({ const Value t289143 = p_117320; ({ const Value t289144[] = {TX(18088), k_117321, G.INK4_1883, Value(0.002)}; invoke(t289143, NM(248), SITE(194294), t289144, uint32_t(4)); }); });
}
// w 183173
double f22174(double u_117412, Value t_117409) { Globals& G = *now_; 
return ((0.11 * u_117412) * num(({ const Value t289297[] = {Value(((num(t_117409) * 4.2) - (u_117412 * 3.4)))}; call(G.sin11_6321, undefined, t289297, uint32_t(1)); })));
}
// FENCE2 183420
Value w22219(const Call& c) { (void)c;     Value o_117578 = c[0]; 
return made(SHAPE(3040), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t289688 = get(o_117578, NM(1206), SITE(194554)); truthy(t289688) ? t289688 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_117578, NM(288), SITE(194555)), ({ const Value t289689 = get(o_117578, NM(2308), SITE(194556)); truthy(t289689) ? t289689 : listed({listed({Value(0.8), TX(4996), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4995), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22220, "back", 3, {o_117578}, 2)), Value(function(w22221, "live", 3, {o_117578}, 2))});
}
// kitchen 183511
Value w22233(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6348, undefined, nullptr, uint32_t(0));
}
// railheld 183948
Value w22313(const Call& c) { (void)c;      
return f6606(1.0);
}
// outside 183950
Value w22315(const Call& c) { (void)c;     Value q2_117789 = c[0]; 
return made(SHAPE(3058), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4862), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1484), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18311), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22316, "back", 3, {}, 2)), Value(function(w22317, "live", 3, {}, 2))});
}
// linenight 184041
Value w22331(const Call& c) { (void)c;     Value q2_117829 = c[0]; 
return made(SHAPE(1162), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7324), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18343), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18344), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1907), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w22332, "back", 3, {q2_117829}, 2)), Value(function(w22333, "live", 3, {}, 2)), Value(function(w22334, "over", 3, {}, 2))});
}
// MUG 184447
Value w22389(const Call& c) { (void)c;     Value p_118003 = c[0]; Value a2_118004 = c[1]; Value b_118005 = c[2]; Value c2_118006 = c[3]; Value t291034 = c[4]; if (t291034.undef()) t291034 = Value(1.0); Value s2_118007 = t291034; 
return ({ const Value t291035 = p_118003; ({ const Value t291036[] = {a2_118004, b_118005, Value(function(w22390, "", 1, {c2_118006}, 2)), Value(0.0), s2_118007}; invoke(t291035, NM(419), SITE(195137), t291036, uint32_t(5)); }); });
}
// function 184456
Value w22392(const Call& c) { (void)c;     Value p_118010 = c[0]; Value w_118011 = c[1]; Value h4_118012 = c[2]; 
(void)({ const Value t291048 = p_118010; ({ const Value t291049[] = {Value((-0.1)), Value((-0.2)), add(w_118011, Value(0.2)), add(h4_118012, Value(0.4)), ({ const Value t291050 = p_118010; ({ const Value t291051[] = {Value(0.0), Value(0.0), Value(0.0), h4_118012, listed({Value(0.0), TX(18399)}), listed({Value(1.0), TX(18400)})}; invoke(t291050, NM(266), SITE(195144), t291051, uint32_t(6)); }); }), Value(0.0)}; invoke(t291048, NM(158), SITE(195145), t291049, uint32_t(6)); }); });
{ double a2_118013 = 0.02;
for (; less(Value(a2_118013), w_118011, 0); (void)(a2_118013 = (a2_118013 + 0.15))) {
(void)({ const Value t291053 = p_118010; ({ const Value t291054[] = {Value(a2_118013), Value((-0.1)), Value(0.06), add(h4_118012, Value(0.2)), TX(18401), Value(0.0)}; invoke(t291053, NM(158), SITE(195146), t291054, uint32_t(6)); }); });
} }
return undefined;
}
// carlanear 184469
Value w22394(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118023 = c[0]; 
return ({ const Value t291067[] = {Value(2.0), Value(0.0), Value(function(w22395, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4996), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4995), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w22397, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291067, uint32_t(4)); });
}
// live 184487
Value w22402(const Call& c) { Globals& G = *now_; (void)c;     Value p_118041 = c[0]; Value t_118042 = c[1]; Value q3_118043 = c[2]; 
bool away3_118044 = (equal(get(q3_118043, NM(1090), SITE(195167)), TX(15361)) && less(({ const Value t291100[] = {q3_118043, t_118042}; call(G.now3_6368, undefined, t291100, uint32_t(2)); }), Value(0.4), 1)); Value b_118045 = add(({ const Value t291101[] = {q3_118043, Value(1.9)}; call(G.pit2_6366, undefined, t291101, uint32_t(2)); }), Value(0.06));
if (away3_118044) {
(void)({ const Value t291102 = p_118041; ({ const Value t291103[] = {Value(0.1), Value(((num(get(q3_118043, NM(221), SITE(195168))) * 0.3) - 0.04)), Value(function(w22403, "", 1, {}, 2))}; invoke(t291102, NM(419), SITE(195169), t291103, uint32_t(3)); }); });
}
(void)f6593(p_118041, TX(2557), (away3_118044 ? 0.74 : 0.4), b_118045, 1.9, made(SHAPE(3097), {t_118042, TX(2249), Value((away3_118044 ? (-1.0) : 1.0)), Value(((({ Value t291107 = ({ Value t291105; t291105 = ({ const Value t291106 = get(q3_118043, NM(495), SITE(195170)); if (t291106.none()) goto L291104; get(t291106, NM(2174), SITE(195171)); }); L291104: t291105; }); !equal(t291107, ({ 0.0; undefined; })); }) && !away3_118044) ? 0.06 : 0.0)), ({ const Value t291108 = q3_118043; ({ const Value t291109[] = {TX(2557), t_118042}; invoke(t291108, NM(2467), SITE(195172), t291109, uint32_t(2)); }); }), (truthy(get(q3_118043, NM(1090), SITE(195173))) ? TX(2) : TX(4921)), (away3_118044 ? TX(2) : (((Jmod(num(t_118042), 9.0) > 6.6) && (Jmod(num(t_118042), 9.0) < 7.4)) ? TX(4902) : TX(2))), Value((!truthy(get(q3_118043, NM(1090), SITE(195174))) && !truthy(get(q3_118043, NM(562), SITE(195175))))), Value(0.4)}));
return undefined;
}
// function 184934
Value w22503(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_118356 = c.fn->held_()[0];  Value p2_118357 = c[0]; 
(void)({ const Value t291860 = p2_118357; ({ const Value t291861[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18114), G.INK22_6318, Value(0.003), Value(0.002)}; invoke(t291860, NM(158), SITE(195526), t291861, uint32_t(8)); }); });
if (equal(get(q3_118356, NM(1090), SITE(195527)), TX(3021))) {
{
(void)({ const Value t291862 = p2_118357; ({ const Value t291863[] = {TX(18542), Value(0.0), Value(0.15), Value(0.044), TX(4097)}; invoke(t291862, NM(153), SITE(195528), t291863, uint32_t(5)); }); });
for (Walk t291864(listed({listed({Value(0.0), TX(18543)}), listed({Value(1.0), TX(18544)}), listed({Value(2.0), TX(18545)}), listed({Value(3.0), TX(18239)})})); t291864.next();) { const Value t291865 = listOf(t291864.now()); Value i_118358 = element(t291865, 0.0); Value s2_118359 = element(t291865, 1.0);
{
(void)({ const Value t291866 = p2_118357; ({ const Value t291867[] = {s2_118359, Value((-0.13)), Value((0.09 - (num(i_118358) * 0.05))), Value(0.03), TX(17723), TX(13)}; invoke(t291866, NM(153), SITE(195529), t291867, uint32_t(6)); }); });
(void)({ const Value t291868 = p2_118357; ({ const Value t291869[] = {TX(18546), Value(0.13), Value((0.09 - (num(i_118358) * 0.05))), Value(0.03), TX(17723), TX(9)}; invoke(t291868, NM(153), SITE(195530), t291869, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t291870 = p2_118357; ({ const Value t291871[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17723), Value(0.003)}; invoke(t291870, NM(204), SITE(195531), t291871, uint32_t(3)); }); });
(void)({ const Value t291872 = p2_118357; ({ const Value t291873[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17723), Value(0.003)}; invoke(t291872, NM(204), SITE(195532), t291873, uint32_t(3)); }); });
for (Walk t291874(listed({listed({Value((-0.02)), TX(18216), TX(17723)}), listed({Value(0.09), TX(18547), TX(4097)})})); t291874.next();) { const Value t291875 = listOf(t291874.now()); Value a2_118360 = element(t291875, 0.0); Value s2_118361 = element(t291875, 1.0); Value c2_118362 = element(t291875, 2.0);
{
(void)({ const Value t291876 = p2_118357; ({ const Value t291877[] = {listed({listed({a2_118360, Value(0.06)}), listed({a2_118360, Value((-0.09))})}), c2_118362, Value(0.004)}; invoke(t291876, NM(204), SITE(195533), t291877, uint32_t(3)); }); });
(void)({ const Value t291878[] = {p2_118357, s2_118361, Value((num(a2_118360) - 0.022)), Value(0.075), Value(0.026), c2_118362}; call(G.hand5_6362, undefined, t291878, uint32_t(6)); });
}
}
(void)({ const Value t291879 = p2_118357; ({ const Value t291880[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4097), Value(0.0025)}; invoke(t291879, NM(204), SITE(195534), t291880, uint32_t(3)); }); });
(void)({ const Value t291881 = p2_118357; ({ const Value t291882[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4097), Value(0.0025)}; invoke(t291881, NM(204), SITE(195535), t291882, uint32_t(3)); }); });
(void)({ const Value t291883[] = {p2_118357, TX(18548), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18186)}; call(G.hand5_6362, undefined, t291883, uint32_t(6)); });
(void)({ const Value t291884[] = {p2_118357, TX(18549), Value(0.03), Value((-0.13)), Value(0.026), TX(18186)}; call(G.hand5_6362, undefined, t291884, uint32_t(6)); });
(void)({ const Value t291885 = p2_118357; ({ const Value t291886[] = {Value((-0.09)), Value(0.13), Value(function(w22504, "", 1, {}, 2))}; invoke(t291885, NM(419), SITE(195536), t291886, uint32_t(3)); }); });
if (equal(get(q3_118356, NM(1090), SITE(195537)), TX(3201))) {
{
(void)({ const Value t291887 = p2_118357; ({ const Value t291888[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18186), Value(0.003)}; invoke(t291887, NM(196), SITE(195538), t291888, uint32_t(7)); }); });
{ double i_118364 = 0.0;
for (; (i_118364 < 5.0); (i_118364 = (i_118364 + 1.0))) {
(void)({ const Value t291890 = p2_118357; ({ const Value t291891[] = {listed({listed({Value((0.04 + (i_118364 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_118364 * 0.024))), Value(0.105)})}), TX(18186), Value(0.0025)}; invoke(t291890, NM(204), SITE(195539), t291891, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_118356, NM(1090), SITE(195540)), TX(3200))) {
{
(void)({ const Value t291892 = p2_118357; ({ const Value t291893[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18198), Value(0.003)}; invoke(t291892, NM(143), SITE(195541), t291893, uint32_t(6)); }); });
{ double i_118365 = 0.0;
for (; (i_118365 < 8.0); (i_118365 = (i_118365 + 1.0))) {
(void)({ const Value t291895 = p2_118357; ({ const Value t291896[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t291897[] = {Value((i_118365 * 0.785))}; call(G.cos10_6322, undefined, t291897, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t291898[] = {Value((i_118365 * 0.785))}; call(G.sin11_6321, undefined, t291898, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t291899[] = {Value((i_118365 * 0.785))}; call(G.cos10_6322, undefined, t291899, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t291900[] = {Value((i_118365 * 0.785))}; call(G.sin11_6321, undefined, t291900, uint32_t(1)); })))))})}), TX(18198), Value(0.003)}; invoke(t291895, NM(204), SITE(195542), t291896, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_118356, NM(1090), SITE(195543)), TX(1884))) {
{
(void)({ const Value t291901[] = {p2_118357, TX(15334), Value(0.03), Value(0.14), Value(0.034), TX(18198)}; call(G.hand5_6362, undefined, t291901, uint32_t(6)); });
(void)({ const Value t291902 = p2_118357; ({ const Value t291903[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18198), Value(0.003)}; invoke(t291902, NM(204), SITE(195544), t291903, uint32_t(3)); }); });
}
}
return undefined;
}
// matchbox 185090
Value w22530(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118448 = c[0]; 
return ({ const Value t292098[] = {Value(0.52), Value(0.0), Value(function(w22531, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1043), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4996), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w22532, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292098, uint32_t(4)); });
}
// key 185199
Value w22556(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118523 = c[0]; 
return ({ const Value t292255[] = {Value(0.7), Value(0.0), Value(function(w22557, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1309), Value((-14.0)), Value(0.5)})}), Value(function(w22558, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292255, uint32_t(4)); });
}
// put 185250
Value w22566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_118552 = c[0]; 
if (({ Value t292322 = ({ Value t292320; t292320 = ({ const Value t292321 = get(self, NM(248), SITE(195744)); if (t292321.none()) goto L292319; get(t292321, NM(214), SITE(195745)); }); L292319: t292320; }); equal(t292322, get(d_118552, NM(214), SITE(195746))); })) {
return undefined;
}
(void)({ const Value t292323 = d_118552; set(self, NM(248), t292323, SITE(195747)); t292323; });
(void)({ const Value t292324 = get(d_118552, NM(7), SITE(195748)); set(self, NM(329), t292324, SITE(195749)); t292324; });
(void)({ const Value t292325 = get(d_118552, NM(1023), SITE(195750)); set(self, NM(1023), t292325, SITE(195751)); t292325; });
(void)({ const Value t292326 = get(d_118552, NM(595), SITE(195752)); set(self, NM(595), t292326, SITE(195753)); t292326; });
(void)({ const Value t292327 = null; set(self, NM(1090), t292327, SITE(195754)); t292327; });
(void)({ const double t292328 = 0.0; set(self, NM(4338), Value(t292328), SITE(195755)); t292328; });
(void)({ const Value t292329 = get(self, NM(113), SITE(195756)); ({ const Value t292330[] = {TX(51), ({ const Value t292331 = get(d_118552, NM(39), SITE(195757)); truthy(t292331) ? t292331 : TX(2); })}; invoke(t292329, NM(81), SITE(195758), t292330, uint32_t(2)); }); });
(void)({ const Value t292332 = self; ({ const Value t292333[] = {get(d_118552, NM(1913), SITE(195759))}; invoke(t292332, NM(1913), SITE(195760), t292333, uint32_t(1)); }); });
return undefined;
}
// function 185668
Value w22619(const Call& c) { (void)c;     Value p_118693 = c[0]; 
return element(p_118693, 0.0);
}
// back 185910
Value w22674(const Call& c) { (void)c;     Value p_118917 = c[0]; Value w_118918 = c[1]; Value h4_118919 = c[2]; Value o_118920 = c[3]; 
(void)({ const Value t293405 = p_118917; ({ const Value t293406[] = {Value((-0.1)), Value(0.4), add(w_118918, Value(0.2)), Value(0.72), ({ const Value t293407 = p_118917; ({ const Value t293408[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18759)}), listed({Value(1.0), TX(18760)})}; invoke(t293407, NM(266), SITE(196774), t293408, uint32_t(6)); }); }), Value(0.0)}; invoke(t293405, NM(158), SITE(196775), t293406, uint32_t(6)); }); });
for (Walk t293409(listed({listed({Value((num(w_118918) * 0.98)), Value(0.8), Value(1.5), TX(18761)}), listed({Value((num(w_118918) * 0.5)), Value(0.55), Value(1.25), TX(18761)}), listed({Value((num(w_118918) * 0.36)), Value(0.5), Value(1.75), TX(18762)}), listed({Value((num(w_118918) * 0.68)), Value(0.7), Value(2.0), TX(18763)}), listed({Value((num(w_118918) * 0.88)), Value(0.45), Value(1.5), TX(18762)})})); t293409.next();) { const Value t293410 = listOf(t293409.now()); Value a2_118921 = element(t293410, 0.0); Value r_118922 = element(t293410, 1.0); Value t_118923 = element(t293410, 2.0); Value c2_118924 = element(t293410, 3.0);
{
(void)({ const Value t293411 = p_118917; ({ const Value t293412[] = {glue({TX(264), Value((num(a2_118921) - num(r_118922))), TX(18764), Value((num(a2_118921) - (num(r_118922) * 0.95))), TX(235), Value((0.9 + (num(t_118923) * 0.7))), TX(235), Value((num(a2_118921) - (num(r_118922) * 0.4))), TX(235), Value((0.95 + (num(t_118923) * 0.92))), TX(480), add(a2_118921, Value((num(r_118922) * 0.1))), TX(235), add(Value(1.0), t_118923), TX(235), add(a2_118921, Value((num(r_118922) * 0.5))), TX(235), Value((0.9 + (num(t_118923) * 0.82))), TX(480), add(a2_118921, Value((num(r_118922) * 0.95))), TX(235), Value((0.9 + (num(t_118923) * 0.5))), TX(235), add(a2_118921, r_118922), TX(18765)}), c2_118924, Value(0.0)}; invoke(t293411, NM(248), SITE(196776), t293412, uint32_t(3)); }); });
(void)({ const Value t293413 = p_118917; ({ const Value t293414[] = {glue({TX(264), add(a2_118921, Value((num(r_118922) * 0.1))), TX(18764), add(a2_118921, Value((num(r_118922) * 0.3))), TX(235), Value((0.9 + (num(t_118923) * 0.5))), TX(235), add(a2_118921, Value((num(r_118922) * 0.5))), TX(235), Value((0.9 + (num(t_118923) * 0.82))), TX(480), add(a2_118921, Value((num(r_118922) * 0.95))), TX(235), Value((0.9 + (num(t_118923) * 0.5))), TX(235), add(a2_118921, r_118922), TX(18765)}), TX(18766), Value(0.0)}; invoke(t293413, NM(248), SITE(196777), t293414, uint32_t(3)); }); });
(void)({ const Value t293415 = p_118917; ({ const Value t293416[] = {Value((num(a2_118921) - num(r_118922))), Value(0.9), Value((2.0 * num(r_118922))), Value(0.06), TX(18767), Value(0.0)}; invoke(t293415, NM(158), SITE(196778), t293416, uint32_t(6)); }); });
}
}
(void)({ const Value t293417 = p_118917; ({ const Value t293418[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18768), TX(18769), Value(0.012)}; invoke(t293417, NM(158), SITE(196779), t293418, uint32_t(7)); }); });
return undefined;
}
// inUnits 186474
Value w22787(const Call& c) { Globals& G = *now_; (void)c;     Value t_119248 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(763), SITE(197119)), NM(1072), SITE(197120)), 0.0), Value(1.0))) {
(void)(t_119248 = ({ const Value t294153 = t_119248; ({ const Value t294154[] = {regex(TX(18858), "g"), Value(function(w22788, "", 2, {}, 2))}; invoke(t294153, NM(1642), SITE(197121), t294154, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(763), SITE(197122)), NM(456), SITE(197123)), 0.0), Value(1.0))) {
(void)(t_119248 = ({ const Value t294157 = ({ const Value t294155 = t_119248; ({ const Value t294156[] = {regex(TX(18859), "g"), Value(function(w22789, "", 2, {}, 2))}; invoke(t294155, NM(1642), SITE(197124), t294156, uint32_t(2)); }); }); ({ const Value t294158[] = {regex(TX(18860), "g"), Value(function(w22790, "", 2, {}, 2))}; invoke(t294157, NM(1642), SITE(197125), t294158, uint32_t(2)); }); }));
}
return t_119248;
}
// function 186479
Value w22792(const Call& c) { Globals& G = *now_; (void)c;     Value __119256 = c[0]; Value n3_119257 = c[1]; 
return glue({TX(15901), ({ const Value t294167 = Value(({ double t294166 = num(n3_119257); (t294166 / num(element(get(get(G.U_21, NM(763), SITE(197133)), NM(2506), SITE(197134)), 0.0))); })); ({ const Value t294168[] = {Value(2.0)}; invoke(t294167, NM(195), SITE(197135), t294168, uint32_t(1)); }); }), TX(18866)});
}
// slip 187181
Value w22963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119610 = c[0]; 
if (truthy(get(get(get(self, NM(78), SITE(198648)), NM(2166), SITE(198649)), NM(456), SITE(198650)))) {
return ({ const Value t295592 = self; ({ const Value t295593[] = {v_119610}; invoke(t295592, NM(2992), SITE(198651), t295593, uint32_t(1)); }); });
}
Value p_119611 = get(get(self, NM(78), SITE(198652)), NM(2166), SITE(198653)); Value sum5_119612 = element(get(v_119610, NM(2130), SITE(198654)), 0.0); const Value t295596 = listOf(({ const Value t295594 = self; ({ const Value t295595[] = {v_119610}; invoke(t295594, NM(4370), SITE(198655), t295595, uint32_t(1)); }); })); Value tin_119613 = element(t295596, 0.0); Value facts_119614 = element(t295596, 1.0);
return made(SHAPE(3138), {get(p_119611, NM(65), SITE(198656)), (truthy(get(p_119611, NM(2211), SITE(198657))) ? TX(16479) : TX(2)), glue({(truthy(({ const Value t295601 = get(p_119611, NM(2211), SITE(198661)); truthy(t295601) ? t295601 : ({ const Value t295599 = get(p_119611, NM(2091), SITE(198662)); ({ const Value t295600[] = {Value(function(w22964, "", 1, {}, 2))}; invoke(t295599, NM(56), SITE(198663), t295600, uint32_t(1)); }); }); })) ? ({ const Value t295597 = self; ({ const Value t295598[] = {(truthy(get(p_119611, NM(2211), SITE(198658))) ? TX(18990) : TX(2983)), Value(object()), made(SHAPE(3180), {get(p_119611, NM(2154), SITE(198659))})}; invoke(t295597, NM(4345), SITE(198660), t295598, uint32_t(3)); }); }) : TX(2)), TX(19082), (truthy(get(p_119611, NM(2211), SITE(198664))) ? TX(3024) : TX(2)), TX(5058), (truthy(get(p_119611, NM(616), SITE(198672))) ? get(p_119611, NM(616), SITE(198665)) : (truthy(get(p_119611, NM(2211), SITE(198671))) ? TX(19083) : (truthy(get(p_119611, NM(2180), SITE(198670))) ? glue({get(p_119611, NM(2180), SITE(198666)), TX(19084), (less(get(p_119611, NM(2180), SITE(198667)), Value(1.0), 1) ? TX(387) : TX(2)), TX(2855)}) : (truthy(({ const Value t295602 = get(p_119611, NM(2091), SITE(198668)); ({ const Value t295603[] = {Value(function(w22965, "", 1, {}, 2))}; invoke(t295602, NM(56), SITE(198669), t295603, uint32_t(1)); }); })) ? TX(19085) : TX(3111))))), TX(2821), tin_119613, (truthy(lengthOf(facts_119614, SITE(198674))) ? ({ const Value t295604 = self; ({ const Value t295605[] = {facts_119614}; invoke(t295604, NM(1965), SITE(198673), t295605, uint32_t(1)); }); }) : TX(2)), TX(18666), ({ const Value t295606[] = {get(v_119610, NM(39), SITE(198675))}; call(G.h3_6465, undefined, t295606, uint32_t(1)); }), TX(2776), (truthy(lengthOf(get(p_119611, NM(2091), SITE(198679)), SITE(198680))) ? glue({TX(19086), ({ const Value t295609 = ({ const Value t295607 = get(p_119611, NM(2091), SITE(198676)); ({ const Value t295608[] = {Value(function(w22966, "", 2, {}, 2))}; invoke(t295607, NM(16), SITE(198677), t295608, uint32_t(1)); }); }); ({ const Value t295610[] = {TX(2)}; invoke(t295609, NM(17), SITE(198678), t295610, uint32_t(1)); }); }), TX(2832)}) : TX(2)), TX(19087), ({ const Value t295611[] = {get(sum5_119612, NM(39), SITE(198681))}; call(G.h3_6465, undefined, t295611, uint32_t(1)); }), TX(2776)}), ({ const Value t295612 = self; ({ const Value t295613[] = {element(get(sum5_119612, NM(2127), SITE(198682)), 0.0)}; invoke(t295612, NM(2135), SITE(198683), t295613, uint32_t(1)); }); })});
}
// function 187490
Value w23042(const Call& c) { (void)c;   const Value c2_119756 = c.fn->held_()[0];  Value b_119757 = c[0]; 
return Value(({ Value t296107 = get(b_119757, NM(141), SITE(199159)); equal(t296107, get(c2_119756, NM(141), SITE(199160))); }));
}
// horn2 188562
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value v_119882 = c[0]; 
if (equal(v_119882, G.honking_6623)) {
return undefined;
}
Value none2_119883 = ({ const Value t296812 = v_119882; !truthy(t296812) ? t296812 : ({ Value t296808; t296808 = ({ const Value t296810 = ({ const Value t296809 = G.hornBook_6625; if (t296809.none()) goto L296807; get(t296809, NM(1503), SITE(199840)); }); if (t296810.none()) goto L296807; element(t296810, ({ const Value t296811[] = {get(G.S36_6506, NM(141), SITE(199841))}; call(G.bodyOf_123, undefined, t296811, uint32_t(1)); })); }); L296807: t296808; }); });
if (truthy(({ Value t296814; t296814 = ({ const Value t296815 = none2_119883; if (t296815.none()) goto L296813; get(t296815, NM(39), SITE(199842)); }); L296813: t296814; }))) {
(void)({ const Value t296816[] = {get(none2_119883, NM(39), SITE(199843)), TX(2), Value(2200.0)}; call(G.say4_8108, undefined, t296816, uint32_t(3)); });
}
(void)(G.honking_6623 = v_119882);
(void)({ const Value t296817 = G.host4_6487; ({ const Value t296818[] = {TX(2972), made(SHAPE(1179), {Value(75.0), Value(num(v_119882))})}; invoke(t296817, NM(2494), SITE(199844), t296818, uint32_t(2)); }); });
(void)({ Value t296820; t296820 = ({ const Value t296821 = G.tour_6800; if (t296821.none()) goto L296819; const Value t296822 = get(t296821, NM(972), SITE(199845)); if (t296822.none()) goto L296819; ({ const Value t296823[] = {v_119882}; call(t296822, t296821, t296823, uint32_t(1)); }); }); L296819: t296820; });
return undefined;
}
// function 188570
Value w23137(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296825[] = {Value(false)}; call(G.horn2_6626, undefined, t296825, uint32_t(1)); });
}
// bUp 188766
Value w23177(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6666, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t296992 = G.cranking_6652; !truthy(t296992) ? t296992 : Value(!truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t296993[] = {Value(false)}; call(G.crank7_6653, undefined, t296993, uint32_t(1)); });
}
if (truthy(G.spraying_6567)) {
(void)f6673(Value(false));
}
return undefined;
}
// nextMuch 188899
Value w23208(const Call& c) { Globals& G = *now_; (void)c;      
Value k_119935 = call(G.muchKey_6685, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t297150 = !truthy(k_119935); t297150 ? Value(t297150) : call(G.away2_6799, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t297152 = get(G.S36_6506, NM(594), SITE(200152)); ({ const double t297151 = Jmod(num(add(element(get(G.S36_6506, NM(594), SITE(200151)), k_119935), Value(1.0))), 4.0); put(t297152, k_119935, Value(t297151)); t297151; }); });
(void)({ const Value t297153 = G.store4_4979; ({ const Value t297154[] = {TX(670), get(G.S36_6506, NM(594), SITE(200153))}; invoke(t297153, NM(200), SITE(200154), t297154, uint32_t(2)); }); });
(void)f6674();
(void)({ const Value t297155[] = {({ Value t297156 = G.MUCH_6684; element(t297156, element(get(G.S36_6506, NM(594), SITE(200155)), k_119935)); }), TX(19257)}; call(G.showEar_6680, undefined, t297155, uint32_t(2)); });
if ((equal(G.sheet9_6711, TX(19258)) || equal(G.sheet9_6711, TX(5053)))) {
(void)f6683(G.sheet9_6711, Value(true));
}
return undefined;
}
// cycMic 188979
Value w23216(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t297166 = G.S36_6506; ({ const double t297165 = Jmod(num(add(get(G.S36_6506, NM(915), SITE(200181)), Value(1.0))), 3.0); set(t297166, NM(915), Value(t297165), SITE(200182)); t297165; }); });
(void)({ const Value t297167 = G.store4_4979; ({ const Value t297168[] = {TX(1352), get(G.S36_6506, NM(915), SITE(200183))}; invoke(t297167, NM(200), SITE(200184), t297168, uint32_t(2)); }); });
(void)f6646();
(void)f6687();
(void)call(G.showEar_6680, undefined, nullptr, uint32_t(0));
return undefined;
}
// race 189262
Value w23302(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_6506, NM(440), SITE(200503)))) {
return glue({TX(19399), ({ const Value t297568 = G.U_21; ({ const Value t297569[] = {TX(2544), get(({ const Value t297570[] = {get(G.S36_6506, NM(141), SITE(200504))}; call(G.track2_6511, undefined, t297570, uint32_t(1)); }), NM(1991), SITE(200505))}; invoke(t297568, NM(78), SITE(200506), t297569, uint32_t(2)); }); }), TX(14209)});
}
Value tr_120075 = ({ const Value t297571[] = {get(G.S36_6506, NM(141), SITE(200507))}; call(G.track2_6511, undefined, t297571, uint32_t(1)); }); Value b_120076 = ({ const Value t297572[] = {get(G.S36_6506, NM(141), SITE(200508))}; call(G.best_6536, undefined, t297572, uint32_t(1)); }); Value bk_120077 = ({ Value t297573 = G.SKILL2_6539; element(t297573, get(G.S36_6506, NM(2519), SITE(200509))); });

Value against_120079 = ({ const Value t297574[] = {TX(3039), TX(19400), ({ Arr* t297575 = array(4); spread(t297575, (truthy(b_120076) ? listed({listed({TX(5019), TX(5020)})}) : Value(array()))); t297575->push(listed({TX(19401), TX(5021)})); t297575->push(listed({TX(3524), TX(19402)})); spread(t297575, ({ const Value t297576 = G.evening2_6722; invoke(t297576, NM(2127), SITE(200510), nullptr, uint32_t(0)); })); Value{t297575}; }), ({ const Value t297577 = get(G.evening2_6722, NM(2491), SITE(200511)); truthy(t297577) ? t297577 : ((equal(get(G.S36_6506, NM(1866), SITE(200513)), TX(5019)) && !truthy(b_120076)) ? TX(19401) : get(G.S36_6506, NM(1866), SITE(200512))); })}; call(G.ask_6733, undefined, t297574, uint32_t(4)); });
if (truthy(get(G.evening2_6722, NM(2491), SITE(200514)))) {
return ({ const Value t297578 = G.evening2_6722; ({ const Value t297579[] = {against_120079}; invoke(t297578, NM(2083), SITE(200515), t297579, uint32_t(1)); }); });
}
return glue({({ const Value t297580[] = {({ const Value t297581[] = {TX(14350), call(G.placeRow_6748, undefined, nullptr, uint32_t(0)), ({ const Value t297582[] = {TX(14356)}; call(G.distance_6744, undefined, t297582, uint32_t(1)); }), against_120079, ((equal(get(G.S36_6506, NM(1866), SITE(200517)), TX(19401)) || (equal(get(G.S36_6506, NM(1866), SITE(200518)), TX(5019)) && !truthy(b_120076))) ? ({ const Value t297583[] = {TX(19269), TX(19403), listed({TX(19404), TX(19405), TX(19406)}), get(G.S36_6506, NM(2519), SITE(200516))}; call(G.ask_6733, undefined, t297583, uint32_t(4)); }) : TX(2))}; call(G.group7_6736, undefined, t297581, uint32_t(5)); }), ({ const Value t297584[] = {TX(19407), ({ const Value t297585[] = {TX(3618), TX(14361), listed({TX(14353), TX(14354)}), get(G.S36_6506, NM(1848), SITE(200519)), (truthy(get(G.S36_6506, NM(1848), SITE(200520))) ? TX(19408) : TX(19409))}; call(G.ask_6733, undefined, t297585, uint32_t(5)); }), ({ const Value t297586[] = {TX(19410), TX(19411), element(f23303(TX(868)), 2.0), get(get(G.S36_6506, NM(2503), SITE(200521)), NM(49), SITE(200522)), element(f23303(TX(868)), 4.0)}; call(G.ask_6733, undefined, t297586, uint32_t(5)); }), ({ const Value t297587[] = {TX(19412), TX(19413), element(f23303(TX(15426)), 2.0), get(get(G.S36_6506, NM(2503), SITE(200523)), NM(1561), SITE(200524)), TX(19414)}; call(G.ask_6733, undefined, t297587, uint32_t(5)); })}; call(G.group7_6736, undefined, t297584, uint32_t(4)); })}; call(G.cols2_6737, undefined, t297580, uint32_t(2)); }), TX(19415), (truthy(get(get(G.S36_6506, NM(2503), SITE(200534)), NM(478), SITE(200535))) ? ({ const Value t297588[] = {TX(41), TX(14221), get(get(get(G.S36_6506, NM(1099), SITE(200525)), NM(2309), SITE(200526)), NM(478), SITE(200527)), get(get(get(G.S36_6506, NM(1099), SITE(200528)), NM(557), SITE(200529)), NM(251), SITE(200530)), glue({TX(19416), ({ const Value t297589 = G.U_21; ({ const Value t297590[] = {TX(5261), get(tr_120075, NM(1394), SITE(200531)), Value((less(get(tr_120075, NM(1394), SITE(200532)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t297589, NM(78), SITE(200533), t297590, uint32_t(3)); }); }), TX(19417)})}; call(G.slide3_6747, undefined, t297588, uint32_t(5)); }) : TX(2)), TX(19418), ({ const Value t297591 = Value((num(get(tr_120075, NM(1989), SITE(200536))) / num(bk_120077))); ({ const Value t297592[] = {Value(2.0)}; invoke(t297591, NM(195), SITE(200537), t297592, uint32_t(1)); }); }), TX(14241), ({ const Value t297593 = G.U_21; ({ const Value t297594[] = {Value((num(get(tr_120075, NM(1990), SITE(200538))) * num(bk_120077)))}; invoke(t297593, NM(188), SITE(200539), t297594, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(200540)), TX(2829), (truthy(({ const Value t297599 = ({ const Value t297598[] = {get(G.S36_6506, NM(141), SITE(200544))}; call(G.oldBest_6537, undefined, t297598, uint32_t(1)); }); !truthy(t297599) ? t297599 : Value(less(global(NM(10), SITE(200545)), Value(800.0), 1)); })) ? glue({TX(19419), ({ const Value t297596 = get(({ const Value t297595[] = {get(G.S36_6506, NM(141), SITE(200541))}; call(G.oldBest_6537, undefined, t297595, uint32_t(1)); }), NM(2252), SITE(200542)); ({ const Value t297597[] = {Value(2.0)}; invoke(t297596, NM(195), SITE(200543), t297597, uint32_t(1)); }); }), TX(19420)}) : TX(2)), TX(19421), ({ const Value t297600[] = {get(G.S36_6506, NM(465), SITE(200546)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.levelName_4611, undefined, t297600, uint32_t(2)); }), TX(2828), (truthy(b_120076) ? glue({({ const Value t297601 = get(b_120076, NM(2252), SITE(200547)); ({ const Value t297602[] = {Value(2.0)}; invoke(t297601, NM(195), SITE(200548), t297602, uint32_t(1)); }); }), TX(14241), ({ const Value t297603 = G.U_21; ({ const Value t297604[] = {get(b_120076, NM(1990), SITE(200549))}; invoke(t297603, NM(188), SITE(200550), t297604, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(200551))}) : TX(14208)), TX(2829), (less(global(NM(10), SITE(200554)), Value(800.0), 1) ? glue({TX(19422), ({ const Value t297605 = G.U_21; ({ const Value t297606[] = {TX(2544), get(tr_120075, NM(1991), SITE(200552))}; invoke(t297605, NM(78), SITE(200553), t297606, uint32_t(2)); }); }), TX(2829)}) : TX(2)), TX(2917)});
}
// function 189374
Value w23350(const Call& c) { (void)c;   const Value base11_120149 = c.fn->held_()[0];  const Value t297908 = listOf(c[0]); Value a2_120150 = element(t297908, 0.0); Value q2_120151 = element(t297908, 1.0); 
return Value(!equal(q2_120151, element(base11_120149, a2_120150)));
}
// function 190092
Value w23477(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_120265 = c.fn->held_()[0];  Value c2_120269 = c[0]; 
return ({ Value t298571 = ({ const Value t298570[] = {c2_120269}; call(G.aboutOf_6816, undefined, t298570, uint32_t(1)); }); f5329(c2_120269, t298571, equal(c2_120269, on13_120265)); });
}
// function 190358
Value w23524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t298790 = equal(get(G.S36_6506, NM(1183), SITE(201524)), TX(3025)); !t298790 ? Value(t298790) : call(G.togDemo_6696, undefined, nullptr, uint32_t(0)); });
}
// function 190405
Value w23556(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120320 = c.fn->held_()[0];  Value v_120323 = c[0]; 
return ({ const Value t298849[] = {v_120323, get(q2_120320, NM(132), SITE(201565))}; call(G.isOn_6727, undefined, t298849, uint32_t(2)); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)f38, "townfolk.js:32 h4"},
{(const void*)f227, "germanchurches.js:49 by3"},
{(const void*)f280, "window.js:9 box11"},
{(const void*)f286, "window.js:20 box11"},
{(const void*)w335, "road.js:10 function"},
{(const void*)w352, "road.js:106 function"},
{(const void*)w361, "road.js:128 function"},
{(const void*)f572, "bones.js:61 drawBody"},
{(const void*)f574, "bones.js:71 tubeMesh"},
{(const void*)w576, "bones.js:72 function"},
{(const void*)f583, "bones.js:86 M7"}, {(const void*)w583, "bones.js:86 M7"},
{(const void*)w626, "carart.js:1218 function"},
{(const void*)f628, "carart.js:1220 edge7"},
{(const void*)f707, "carart.js:1414 grade"},
{(const void*)f726, "carart.js:1449 rag"},
{(const void*)w737, "carart.js:1503 function"},
{(const void*)w839, "figure.js:171 function"},
{(const void*)w884, "figure.js:211 map"},
{(const void*)f954, "fauna.js:159 st7"},
{(const void*)w1071, "stationroom.js:81 function"},
{(const void*)f1074, "stationroom.js:83 empty"},
{(const void*)w1090, "stationkinds.js:138 function"},
{(const void*)w1112, "roadstop.js:20 function"},
{(const void*)w1135, "roadstop.js:52 glow"},
{(const void*)f1149, "roadstop.js:197 tint4"}, {(const void*)w1149, "roadstop.js:197 tint4"},
{(const void*)w1248, "stationlocal.js:71 function"},
{(const void*)g1282, "stationlocal.js:95 function"}, {(const void*)w1282, "stationlocal.js:95 function"},
{(const void*)w1371, "stationlocal.js:149 function"},
{(const void*)w1419, "stationwild.js:17 function"},
{(const void*)w1580, "stationrest.js:54 function"},
{(const void*)g1629, "stationrest.js:74 function"}, {(const void*)w1629, "stationrest.js:74 function"},
{(const void*)g1688, "stationplays.js:27 smoker"}, {(const void*)w1688, "stationplays.js:27 smoker"},
{(const void*)g1706, "stationmoon.js:14 function"}, {(const void*)w1706, "stationmoon.js:14 function"},
{(const void*)w1761, "stationmoon.js:33 function"},
{(const void*)w1878, "clouds.js:243 function"},
{(const void*)f1979, "groundwork.js:16 Y"},
{(const void*)w2176, "sites.js:318 function"},
{(const void*)w2196, "sites.js:342 function"},
{(const void*)f2197, "sites.js:344 tape2"},
{(const void*)f2266, "roadview.js:360 H6"},
{(const void*)w2334, "roadview.js:450 function"},
{(const void*)f2402, "roadview.js:571 fill"}, {(const void*)w2402, "roadview.js:571 fill"},
{(const void*)f2411, "roadview.js:592 stroll2"}, {(const void*)w2411, "roadview.js:592 stroll2"},
{(const void*)f2524, "roadview.js:827 course2"},
{(const void*)f2532, "roadview.js:194 fan3"},
{(const void*)w2585, "roadview.js:303 function"},
{(const void*)f2754, "nevadaview.js:309 h4"},
{(const void*)f2929, "africalittles.js:20 bicycle"},
{(const void*)f3022, "asiaview.js:99 at18"},
{(const void*)f3096, "asiaplaces.js:32 plume"},
{(const void*)f3145, "asiaplaces.js:137 citystreet"},
{(const void*)f3168, "africaplaces.js:69 capehouse"},
{(const void*)w3192, "africaplaces.js:113 function"},
{(const void*)f3203, "floridaview.js:65 shoals"},
{(const void*)f3294, "floridaplaces.js:125 mover"},
{(const void*)w3310, "grains.js:7 much2"},
{(const void*)f3437, "mooncity.js:117 tram"},
{(const void*)w3552, "moonsky.js:16 function"},
{(const void*)f3558, "moonsky.js:24 r"}, {(const void*)w3558, "moonsky.js:24 r"},
{(const void*)w3645, "dreamview.js:38 function"},
{(const void*)f3903, "japansights.js:64 school2"}, {(const void*)w3903, "japansights.js:64 school2"},
{(const void*)f3962, "stamps.js:71 leaf4"},
{(const void*)w3972, "coarse.js:28 function"},
{(const void*)f3996, "coarse.js:80 sh3"},
{(const void*)w4043, "gorge.js:81 function"},
{(const void*)f4183, "roofs.js:100 pumps2"},
{(const void*)f4254, "borewall.js:28 V5"},
{(const void*)f4280, "mend.js:14 on13"},
{(const void*)w4293, "mend.js:20 function"},
{(const void*)f4332, "stop.js:34 place4"},
{(const void*)f4336, "stop.js:37 beam2"},
{(const void*)f4418, "form3.js:152 hw"},
{(const void*)w4463, "form3.js:136 function"},
{(const void*)w4470, "form3.js:139 function"},
{(const void*)w4550, "houses.js:52 function"},
{(const void*)f4616, "meet.js:39 under14"},
{(const void*)f4714, "tokyo.js:42 r"},
{(const void*)f4728, "cliffs.js:15 W9"},
{(const void*)f4749, "wetland.js:16 pond2"},
{(const void*)w4909, "solid.js:80 f3"},
{(const void*)f4988, "solid.js:145 add_"},
{(const void*)w4991, "solid.js:145 function"},
{(const void*)w5014, "solid.js:161 function"},
{(const void*)w5029, "traffic.js:27 function"},
{(const void*)w5041, "traffic.js:56 function"},
{(const void*)f5185, "scene.js:111 rolled"},
{(const void*)f5295, "board.js:53 stack3"},
{(const void*)f5359, "heat.js:22 coats"},
{(const void*)f5365, "builder.js:22 putBack"},
{(const void*)w5366, "builder.js:23 function"},
{(const void*)w5481, "builder.js:135 function"},
{(const void*)w5537, "careerroad.js:21 function"},
{(const void*)f5686, "career.js:675 eventInfo"},
{(const void*)w5751, "career.js:845 function"},
{(const void*)f5782, "career.js:906 upgrade"},
{(const void*)w5794, "career.js:927 function"},
{(const void*)w5807, "career.js:932 function"},
{(const void*)w5810, "career.js:933 function"},
{(const void*)w6185, "shopshed.js:128 at"},
{(const void*)w6187, "shopshed.js:130 function"},
{(const void*)w6280, "shopshed.js:251 view"},
{(const void*)w6358, "shoppaint.js:44 view"},
{(const void*)w6481, "shopvoice.js:22 function"},
{(const void*)w6501, "shopdeal.js:66 view"},
{(const void*)w6570, "shopbig.js:54 function"},
{(const void*)w6642, "main.js:75 function"},
{(const void*)f6718, "main.js:636 hud"},
{(const void*)w6838, "draw.js:191 function"},
{(const void*)w6997, "dials2.js:72 live"},
{(const void*)w7141, "dials2.js:438 function"},
{(const void*)w7144, "dials2.js:449 live"},
{(const void*)w7160, "dials.js:30 amp"},
{(const void*)w7244, "dials.js:151 volt"},
{(const void*)w7299, "dials.js:304 front"},
{(const void*)w7332, "dials.js:375 rowOf"},
{(const void*)w7424, "dials.js:499 quiet"},
{(const void*)w7463, "clocks.js:6 mix2"},
{(const void*)f7503, "clocks.js:95 X"},
{(const void*)w7530, "clocks.js:211 function"},
{(const void*)w7565, "clocks.js:263 shine"},
{(const void*)w7574, "clocks.js:271 function"},
{(const void*)w7592, "clocks.js:323 live"},
{(const void*)w7770, "built.js:21 homeAt"},
{(const void*)w7833, "form.js:10 flush"},
{(const void*)w7850, "form.js:43 roundRect"},
{(const void*)w7884, "water.js:86 near"},
{(const void*)f7984, "germanydom.js:20 mat5"}, {(const void*)w7984, "germanydom.js:20 mat5"},
{(const void*)w8115, "germanystation.js:63 function"},
{(const void*)w8185, "alpsview.js:77 gondola"},
{(const void*)w8271, "germanysights.js:18 winding"},
{(const void*)w8290, "germanysights.js:73 marshchurch"},
{(const void*)w8306, "germanysights.js:99 solarfield"},
{(const void*)w8352, "germanyland.js:7 pit"},
{(const void*)w8395, "germanyland.js:66 has"},
{(const void*)w8408, "germanyland.js:109 function"},
{(const void*)w8516, "germanylittles.js:101 function"},
{(const void*)w8536, "europe.js:23 function"},
{(const void*)w8557, "road.js:7 function"},
{(const void*)w8645, "paint.js:77 draw"},
{(const void*)w8680, "bones.js:19 st"},
{(const void*)w8712, "dusk.js:19 function"},
{(const void*)w8757, "carart.js:1268 moveTo"},
{(const void*)w8886, "roadhorn.js:13 pickWay"},
{(const void*)w8947, "roadfast.js:55 function"},
{(const void*)w9008, "roadclose.js:92 halts"},
{(const void*)w9067, "roadroom.js:68 m3"},
{(const void*)w9125, "roadhand.js:142 hits"},
{(const void*)w9245, "traffic.js:160 want"},
{(const void*)w9351, "figure.js:94 read"},
{(const void*)w9391, "figure.js:135 steady"},
{(const void*)w9443, "roadbeasts.js:5 P7"},
{(const void*)w9463, "roadside.js:16 signOff"},
{(const void*)w9529, "roadyard.js:65 function"},
{(const void*)w9620, "stationkinds.js:129 function"},
{(const void*)w9666, "roadstop.js:134 function"},
{(const void*)w9669, "roadstop.js:134 beside7"},
{(const void*)w9741, "stationlocal.js:40 function"},
{(const void*)w10051, "stationlife.js:253 packet"},
{(const void*)w10070, "stationlife.js:263 cooler"},
{(const void*)w10128, "roadsky.js:75 helicopter"},
{(const void*)w10132, "africabeasts.js:8 net"},
{(const void*)w10148, "roadherd.js:20 reach"},
{(const void*)f10296, "roadage.js:92 someLane"}, {(const void*)w10296, "roadage.js:92 someLane"},
{(const void*)w10427, "skylight.js:7 place2"},
{(const void*)w10455, "clouds.js:170 formed"},
{(const void*)w10499, "weather.js:132 low9"},
{(const void*)w10512, "weather.js:203 function"},
{(const void*)w10518, "weather.js:220 gritted"},
{(const void*)w10519, "weather.js:221 tell"},
{(const void*)w10564, "wild.js:79 draw"},
{(const void*)w10595, "wild.js:135 function"},
{(const void*)w10744, "shopthings.js:113 radio"},
{(const void*)w10799, "shopwrecks.js:67 function"},
{(const void*)w10819, "shopwrecks.js:87 function"},
{(const void*)w10910, "light.js:47 function"},
{(const void*)w10916, "light.js:147 lampAt"},
{(const void*)w10952, "sites.js:16 function"},
{(const void*)w11001, "sites.js:78 P15"},
{(const void*)w11014, "sites.js:103 reel"},
{(const void*)w11132, "roadview.js:68 firm"},
{(const void*)w11160, "roadview.js:136 function"},
{(const void*)w11336, "alpsland.js:24 function"},
{(const void*)w11351, "alpsland.js:40 function"},
{(const void*)w11424, "alpslittles.js:43 cheesefire"},
{(const void*)w11461, "alps.js:29 species"},
{(const void*)f11513, "nevadaview.js:34 pad3"},
{(const void*)w11565, "nevadaview.js:225 function"},
{(const void*)w11655, "nevadaland.js:7 cone3"},
{(const void*)w11799, "nevadasights.js:29 function"},
{(const void*)w11847, "nevadasights.js:81 function"},
{(const void*)w11881, "nevadasights.js:125 runwayjets"},
{(const void*)w11951, "nevadalittles.js:34 saltphoto"},
{(const void*)w11968, "nevadalittles.js:62 function"},
{(const void*)w11994, "nevadalittles.js:96 hoops"},
{(const void*)w12048, "nevadalittles.js:156 boardwalk"},
{(const void*)f12093, "nevadacity.js:36 show4"},
{(const void*)w12121, "nevadacity.js:93 watchtower"},
{(const void*)w12138, "nevadacity.js:146 LIGHTS"},
{(const void*)w12241, "africalittles.js:17 basin"},
{(const void*)w12247, "africalittles.js:24 parasol"},
{(const void*)w12274, "africalittles.js:44 jackal"},
{(const void*)w12279, "africalittles.js:47 desertlions"},
{(const void*)w12525, "africamarket.js:46 fruits"},
{(const void*)w12612, "asiaview.js:190 shopAt"},
{(const void*)w12778, "asiaplaces.js:181 rainbow"},
{(const void*)w12957, "africaplaces.js:221 pounding"},
{(const void*)w13214, "floridaview.js:147 capelight"},
{(const void*)f13219, "floridaview.js:154 wave"},
{(const void*)w13248, "floridaview.js:189 spiraltower"},
{(const void*)w13349, "floridaview.js:353 shop"},
{(const void*)w13549, "floridacity.js:23 function"},
{(const void*)w13574, "florida.js:5 night6"},
{(const void*)w13621, "florida.js:89 function"},
{(const void*)w13838, "mooncity.js:15 function"},
{(const void*)f13975, "moonsights.js:25 x"},
{(const void*)w14016, "moonrest.js:9 sacks"},
{(const void*)w14043, "dreamview.js:99 blinker"},
{(const void*)w14106, "dream.js:17 function"},
{(const void*)w14288, "japanplaces.js:20 shinkansen"},
{(const void*)w14340, "japanplaces.js:73 garden"},
{(const void*)w14356, "japanplaces.js:84 monkeybath"},
{(const void*)w14357, "japanplaces.js:85 skihill"},
{(const void*)w14442, "japanlittles.js:90 yukatas"},
{(const void*)w14472, "japanlittles.js:120 squiddry"},
{(const void*)w14473, "japanlittles.js:121 netpile"},
{(const void*)w14494, "japanlittles.js:143 steamvent"},
{(const void*)w14505, "japanlittles.js:152 function"},
{(const void*)w14580, "track.js:5 turn3"},
{(const void*)f14804, "rails.js:28 frost"},
{(const void*)w14870, "stop.js:16 box"},
{(const void*)w14903, "close.js:20 fix"},
{(const void*)f15007, "moon.js:101 E2"},
{(const void*)w15143, "moon.js:179 stale"},
{(const void*)w15366, "scene.js:47 left"},
{(const void*)f15370, "scene.js:51 a2"},
{(const void*)w15418, "scene.js:146 floor"},
{(const void*)f15478, "scene.js:204 U3"},
{(const void*)w15548, "scene.js:276 function"},
{(const void*)w15550, "scene.js:276 function"},
{(const void*)w15651, "scene.js:396 stand"},
{(const void*)f15725, "sky.js:74 cut3"},
{(const void*)w15776, "solid.js:164 function"},
{(const void*)w15903, "traffic.js:149 one6"},
{(const void*)w15917, "traffic.js:186 back"},
{(const void*)w15921, "traffic.js:192 nose"},
{(const void*)w15982, "traffic.js:293 first"},
{(const void*)w16057, "traffic.js:436 nose"},
{(const void*)w16086, "traffic.js:487 vannose"},
{(const void*)w16092, "traffic.js:497 nose"},
{(const void*)w16095, "traffic.js:500 nose"},
{(const void*)w16183, "traffic.js:650 function"},
{(const void*)w16448, "street.js:305 dash"},
{(const void*)w16453, "street.js:340 front"},
{(const void*)w16630, "cars2.js:137 draw"},
{(const void*)w16671, "groupc.js:13 rgb9"},
{(const void*)w16719, "hoods.js:47 draw"},
{(const void*)w16784, "out.js:17 weld"},
{(const void*)w16804, "out.js:29 function"},
{(const void*)w16827, "out.js:65 function"},
{(const void*)w16830, "out.js:71 function"},
{(const void*)w16912, "herd.js:13 add11"},
{(const void*)w16970, "moonview.js:96 function"},
{(const void*)w17087, "hall.js:9 function"},
{(const void*)w17189, "view.js:164 function"},
{(const void*)w17278, "street.js:29 door"},
{(const void*)w17285, "eight.js:8 also"},
{(const void*)w17409, "glass.js:21 function"},
{(const void*)w17416, "crash.js:1 bag"},
{(const void*)w17428, "heat.js:12 function"},
{(const void*)w17500, "scene.js:272 options"},
{(const void*)w17514, "scene.js:327 hit"},
{(const void*)w17651, "crash.js:122 function"},
{(const void*)w17676, "ride.js:47 clocks"},
{(const void*)w17726, "strip.js:71 floor"},
{(const void*)w17777, "profile.js:12 function"},
{(const void*)w17785, "profile.js:18 copy"},
{(const void*)w17789, "names.js:4 clean2"},
{(const void*)w17867, "evening.js:16 headStart"},
{(const void*)w17921, "crowd.js:111 verdict"},
{(const void*)w17923, "crowd.js:131 alarmed"},
{(const void*)w18083, "surroundlife.js:85 function"},
{(const void*)w18267, "surround.js:67 function"},
{(const void*)w18309, "surround.js:112 function"},
{(const void*)w18310, "surround.js:113 function"},
{(const void*)w18315, "surround.js:118 function"},
{(const void*)w18357, "surround.js:161 function"},
{(const void*)w18413, "surround.js:227 call"},
{(const void*)w18428, "surround.js:246 function"},
{(const void*)w18437, "surround.js:253 own9"},
{(const void*)w18451, "surround.js:288 function"},
{(const void*)w18479, "station.js:67 function"},
{(const void*)w18513, "station.js:137 recall"},
{(const void*)w18585, "radio.js:35 function"},
{(const void*)w18767, "stage.js:144 function"},
{(const void*)f18834, "venue.js:103 tone3"}, {(const void*)w18834, "venue.js:103 tone3"},
{(const void*)w18886, "venue.js:161 function"},
{(const void*)w18987, "echo.js:8 deep3"},
{(const void*)f19139, "tour.js:161 m3"},
{(const void*)w19265, "hello.js:43 function"},
{(const void*)w19333, "rumble.js:11 hit"},
{(const void*)w19387, "rivals.js:89 aside"},
{(const void*)w19412, "heat.js:41 met"},
{(const void*)w19428, "yearday.js:4 monthOf"},
{(const void*)w19467, "story.js:86 tease"},
{(const void*)w19492, "story.js:128 lines"},
{(const void*)w19775, "career.js:170 cap3"},
{(const void*)w19897, "career.js:457 rounds"},
{(const void*)w19936, "career.js:492 ok"},
{(const void*)w20041, "career.js:582 mixture"},
{(const void*)w20076, "career.js:625 trial"},
{(const void*)w20159, "career.js:922 suits3"},
{(const void*)w20253, "career.js:1023 function"},
{(const void*)w20303, "career.js:1054 function"},
{(const void*)f20471, "shopcar.js:28 sheet10"},
{(const void*)w20519, "shopway.js:15 tugs"},
{(const void*)w20542, "shopollie.js:1 RARE"},
{(const void*)w20594, "shopollie.js:36 function"},
{(const void*)w20814, "shophome.js:5 S18"},
{(const void*)w20820, "shophome.js:8 function"},
{(const void*)w21115, "shopacts.js:185 whoFor"},
{(const void*)w21124, "shoplife.js:20 function"},
{(const void*)w21230, "shoplife.js:52 function"},
{(const void*)w21300, "shopsound.js:31 put7"},
{(const void*)w21302, "shopsound.js:33 function"},
{(const void*)w21384, "shop.js:73 function"},
{(const void*)w21416, "shop.js:107 bonnet"},
{(const void*)w21417, "shop.js:107 function"},
{(const void*)w21441, "shopview.js:18 hold"},
{(const void*)w21609, "firstplaces.js:17 function"},
{(const void*)w21684, "firstplaces.js:158 function"},
{(const void*)w21700, "firstevening.js:29 curve6"},
{(const void*)w21724, "firstevening.js:61 frame"},
{(const void*)w21800, "firstevening.js:182 function"},
{(const void*)w21808, "firstevening.js:189 function"},
{(const void*)w21848, "tin.js:77 function"},
{(const void*)w22081, "weekcard.js:161 function"},
{(const void*)w22106, "weekcard.js:179 live"},
{(const void*)w22157, "storynear.js:100 palm5"},
{(const void*)f22174, "storyart.js:32 w"},
{(const void*)w22219, "storyart.js:74 FENCE2"},
{(const void*)w22233, "storyart.js:90 kitchen"},
{(const void*)w22313, "storyart.js:125 railheld"},
{(const void*)w22315, "storyart.js:126 outside"},
{(const void*)w22331, "storyart.js:133 linenight"},
{(const void*)w22389, "storyart.js:169 MUG"},
{(const void*)w22392, "storyart.js:172 function"},
{(const void*)w22394, "storyart.js:174 carlanear"},
{(const void*)w22402, "storyart.js:176 live"},
{(const void*)w22503, "storyart.js:212 function"},
{(const void*)w22530, "storyart.js:222 matchbox"},
{(const void*)w22556, "storyart.js:231 key"},
{(const void*)w22566, "storyart.js:246 put"},
{(const void*)w22619, "roadpages.js:19 function"},
{(const void*)w22674, "roadcards.js:36 back"},
{(const void*)w22787, "careerview.js:12 inUnits"},
{(const void*)w22792, "careerview.js:13 function"},
{(const void*)w22963, "careerview.js:255 slip"},
{(const void*)w23042, "main.js:57 function"},
{(const void*)w23135, "main.js:273 horn2"},
{(const void*)w23137, "main.js:273 function"},
{(const void*)w23177, "main.js:300 bUp"},
{(const void*)w23208, "main.js:317 nextMuch"},
{(const void*)w23216, "main.js:329 cycMic"},
{(const void*)w23302, "main.js:409 race"},
{(const void*)w23350, "main.js:445 function"},
{(const void*)w23477, "main.js:542 function"},
{(const void*)w23524, "main.js:588 function"},
{(const void*)w23556, "main.js:591 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
