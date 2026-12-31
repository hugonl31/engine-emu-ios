#include "game.hpp"
// function 10899
Value w111(const Call& c) { (void)c; Value self = c.self;  const Value O2_8327 = c.fn->held_()[0]; const Value soft9_8329 = c.fn->held_()[1];  Value a2_8342 = restArgs(c, 0); 
Value g_8343 = ({ const Value t1128 = get(O2_8327, NM(44), SITE(795)); ({ const Value t1129[] = {self, a2_8342}; invoke(t1128, NM(238), SITE(796), t1129, uint32_t(2)); }); }); Value add10_8344 = get(g_8343, NM(45), SITE(797));
(void)({ const Value t1130 = Value(function(w112, "", 2, {soft9_8329, add10_8344}, 0)); set(g_8343, NM(45), t1130, SITE(798)); t1130; });
return g_8343;
}
// l 11231
Value f159(double u_8619, double v_8620, Value a2_8611, Value w_8613, Value b_8612, double e_8617, Value w1_8616, Value h4_8614) { 
return listed({listed({add(a2_8611, Value((num(w_8613) * u_8619))), b_8612}), listed({({ Value t1499 = add(a2_8611, Value(e_8617)); add(t1499, Value((num(w1_8616) * u_8619))); }), add(b_8612, h4_8614)}), listed({({ Value t1500 = add(a2_8611, Value(e_8617)); add(t1500, Value((num(w1_8616) * v_8620))); }), add(b_8612, h4_8614)}), listed({add(a2_8611, Value((num(w_8613) * v_8620))), b_8612})});
}
// truss 11243
Value w160(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8621 = c[0]; Value q2_8622 = c[1]; Value n3_8623 = c[2]; Value colour2_8624 = c[3]; Value t1501 = c[4]; if (t1501.undef()) t1501 = Value(0.8); Value w_8625 = t1501; 
Value l_8626 = listed({p_8621, q2_8622});
{ double e_8632 = 0.0;
for (; less(Value(e_8632), n3_8623, 0); (e_8632 = (e_8632 + 1.0))) {
(void)({ const Value t1503 = l_8626; ({ const Value t1504[] = {listed({f161(p_8621, (e_8632 / num(n3_8623))), f161(q2_8622, ((e_8632 + 1.0) / num(n3_8623)))}), listed({f161(q2_8622, (e_8632 / num(n3_8623))), f161(p_8621, ((e_8632 + 1.0) / num(n3_8623)))})}; invoke(t1503, NM(2), SITE(998), t1504, uint32_t(2)); }); });
} }
(void)({ const Value t1505 = P15_8511->v; ({ const Value t1506[] = {l_8626, colour2_8624, w_8625}; invoke(t1505, NM(275), SITE(999), t1506, uint32_t(3)); }); });
return undefined;
}
// y 12843
double f221(double a2_9245, Value T5_9224, Value X_9230, Value d_9240, Value m3_9229) { 
return ({ Value t2777 = element(({ const Value t2775 = T5_9224; ({ const Value t2776[] = {add(X_9230, Value(a2_9245))}; invoke(t2775, NM(54), SITE(1825), t2776, uint32_t(1)); }); }), 1.0); (num(t2777) - ((num(d_9240) * 0.3) * num(m3_9229))); });
}
// cut3 20708
Value f374(Value a2_10370, Value b_10371, double v_10372, Value zones_10156) { 
return ({ const Value t5224 = zones_10156; ({ const Value t5225[] = {listed({a2_10370, Value(v_10372), b_10371})}; invoke(t5224, NM(2), SITE(3308), t5225, uint32_t(1)); }); });
}
// function 27226
Value w592(const Call& c) { (void)c;     Value q2_11822 = c[0]; 
return element(q2_11822, 2.0);
}
// function 27249
Value w598(const Call& c) { (void)c;   const Value c2_11747 = c.fn->held_()[0];  Value q2_11831 = c[0]; Value i_11832 = c[1]; 
return ({ const Value t8077 = c2_11747; const Value t8078 = element(t8077, (truthy(i_11832) ? TX(116) : TX(117))); ({ const Value t8079[] = {element(q2_11831, 0.0), element(q2_11831, 1.0)}; call(t8078, t8077, t8079, uint32_t(2)); }); });
}
// function 27372
Value w610(const Call& c) { (void)c;   const Value c2_11747 = c.fn->held_()[0];  Value q2_11873 = c[0]; Value i_11874 = c[1]; 
return ({ const Value t8175 = c2_11747; const Value t8176 = element(t8175, (truthy(i_11874) ? TX(116) : TX(117))); ({ const Value t8177[] = {element(q2_11873, 0.0), element(q2_11873, 1.0)}; call(t8176, t8175, t8177, uint32_t(2)); }); });
}
// ticket 27923
Value w681(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8748 = (num(y_11924) - 0.02); f618(x_11923, Value(t8748), 0.08, 0.13, ({ const Value t8747[] = {TX(499)}; call(tint4_11915, undefined, t8747, uint32_t(1)); }), undefined, area5_11918); });
}
// legs 30587
Value f796(double d_12792, Value c2_12746, bool go4_12761, Value B13_12770, Value fr_12772, Value tall2_12764, Value eat_12759, double f3_12762, double big3_12763) { Globals& G = *now_; 
(void)({ const Value t12121 = c2_12746; invoke(t12121, NM(179), SITE(7772), nullptr, uint32_t(0)); });
double e_12793 = ((d_12792 == 1.0) ? 0.035 : 0.0);
if (go4_12761) {
{
Value h4_12794 = f795((truthy(e_12793) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_12762, big3_12763); Value a2_12795 = f795((truthy(e_12793) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_12762, big3_12763); Value hip_12796 = listed({add(add(({ const Value t12122[] = {element(element(B13_12770, 2.0), 0.0), element(element(B13_12770, 4.0), 0.0), Value(0.42)}; call(G.mix3_256, undefined, t12122, uint32_t(3)); }), Value(0.02)), Value((e_12793 * 0.5))), Value((num(element(element(B13_12770, 2.0), 1.0)) - 0.035))}); Value sh3_12797 = listed({Value(((num(element(fr_12772, 0.0)) - 0.06) + (e_12793 * 0.5))), Value((num(element(fr_12772, 1.0)) - 0.06))}); Value toe_12798 = listed({({ Value t12123 = add(element(hip_12796, 0.0), Value(0.02)); add(t12123, element(h4_12794, 0.0)); }), add(Value(0.012), element(h4_12794, 1.0))}); double up6_12799 = (less(element(h4_12794, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_12794, 2.0)))) : (Jpow(num(element(h4_12794, 2.0)), 1.5) * 1.15)); Value hk_12800 = listed({Value(({ Value t12125 = element(toe_12798, 0.0); (num(t12125) - (num(({ const Value t12124[] = {Value(up6_12799)}; call(G.cos4_1140, undefined, t12124, uint32_t(1)); })) * 0.125)); })), add(({ Value t12127 = element(toe_12798, 1.0); add(t12127, Value((num(({ const Value t12126[] = {Value(up6_12799)}; call(G.sin4_1139, undefined, t12126, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_12801 = ({ const Value t12128[] = {element(hip_12796, 0.0), element(hip_12796, 1.0), element(hk_12800, 0.0), element(hk_12800, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1119, undefined, t12128, uint32_t(7)); });
(void)({ Value t12131 = listed({hip_12796, listed({({ const Value t12129[] = {element(hip_12796, 0.0), element(kn_12801, 0.0), Value(0.55)}; call(G.mix3_256, undefined, t12129, uint32_t(3)); }), ({ const Value t12130[] = {element(hip_12796, 1.0), element(kn_12801, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t12130, uint32_t(3)); })}), kn_12801}); f715(c2_12746, t12131, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t12134 = listed({kn_12801, listed({({ const Value t12132[] = {element(kn_12801, 0.0), element(hk_12800, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t12132, uint32_t(3)); }), ({ const Value t12133[] = {element(kn_12801, 1.0), element(hk_12800, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t12133, uint32_t(3)); })}), hk_12800}); f715(c2_12746, t12134, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t12137 = listed({hk_12800, listed({({ const Value t12135[] = {element(hk_12800, 0.0), element(toe_12798, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t12135, uint32_t(3)); }), ({ const Value t12136[] = {element(hk_12800, 1.0), element(toe_12798, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t12136, uint32_t(3)); })}), toe_12798}); f715(c2_12746, t12137, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_12802 = listed({({ Value t12138 = add(element(sh3_12797, 0.0), Value(0.02)); add(t12138, element(a2_12795, 0.0)); }), add(Value(0.012), element(a2_12795, 1.0))}); Value el2_12803 = ({ const Value t12139[] = {element(sh3_12797, 0.0), element(sh3_12797, 1.0), element(paw_12802, 0.0), element(paw_12802, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_12795, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1119, undefined, t12139, uint32_t(7)); });
(void)({ Value t12142 = listed({sh3_12797, el2_12803, listed({({ const Value t12140[] = {element(el2_12803, 0.0), element(paw_12802, 0.0), Value(0.7)}; call(G.mix3_256, undefined, t12140, uint32_t(3)); }), ({ const Value t12141[] = {element(el2_12803, 1.0), element(paw_12802, 1.0), Value(0.7)}; call(G.mix3_256, undefined, t12141, uint32_t(3)); })}), paw_12802}); f715(c2_12746, t12142, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_12792 == 2.0)) {
(void)({ Value t12143 = listed({listed({Value(((-0.2) + e_12793)), Value(0.022)}), listed({Value(((-0.12) + e_12793)), Value(0.02)}), listed({Value((((-0.02) + e_12793) - (0.02 * num(tall2_12764)))), Value(0.013)})}); f715(c2_12746, t12143, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_12792 == 0.0)) {
return undefined;
}
if (less(tall2_12764, Value(0.98), 0)) {
{
Value k_12804 = tall2_12764; Value a2_12805 = listed({add(({ const Value t12144[] = {Value(0.115), Value(0.06), k_12804}; call(G.mix3_256, undefined, t12144, uint32_t(3)); }), Value(e_12793)), Value(({ Value t12146 = ({ const Value t12145[] = {Value(0.17), Value(0.3), k_12804}; call(G.mix3_256, undefined, t12145, uint32_t(3)); }); (num(t12146) - (0.05 * num(eat_12759))); }))}); Value w_12806 = listed({add(({ const Value t12147[] = {Value(0.135), Value(0.1), k_12804}; call(G.mix3_256, undefined, t12147, uint32_t(3)); }), Value(e_12793)), Value(({ Value t12149 = ({ const Value t12148[] = {Value(0.08), Value(0.235), k_12804}; call(G.mix3_256, undefined, t12148, uint32_t(3)); }); (num(t12149) - (0.03 * num(eat_12759))); }))}); Value p_12807 = listed({add(({ const Value t12150[] = {Value(0.15), Value(0.118), k_12804}; call(G.mix3_256, undefined, t12150, uint32_t(3)); }), Value(e_12793)), ({ const Value t12151[] = {Value(0.013), Value(0.2), k_12804}; call(G.mix3_256, undefined, t12151, uint32_t(3)); })});
(void)({ Value t12152 = listed({a2_12805, w_12806, p_12807}); f715(c2_12746, t12152, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t12153 = listed({listed({Value((0.055 + e_12793)), Value(0.3)}), listed({Value((0.1 + e_12793)), Value(0.235)}), listed({Value((0.118 + e_12793)), Value(0.2)})}); f715(c2_12746, t12153, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 31977
Value w841(const Call& c) { (void)c;   const Value a2_13134 = c.fn->held_()[0]; const Value H6_13133 = c.fn->held_()[1];  Value __13160 = c[0]; Value e_13161 = c[1]; 
return listed({listed({add(a2_13134, Value((num(add(e_13161, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_13134, Value((num(add(e_13161, Value(1.0))) * 1.4))), H6_13133})});
}
// function 32661
Value w870(const Call& c) { (void)c;   const Value c2_13272 = c.fn->held_()[0];  const Value t13555 = listOf(c[0]); Value x_13326 = element(t13555, 0.0); Value u_13327 = element(t13555, 1.0); Value e_13328 = c[1]; 
return ({ const Value t13556 = c2_13272; const Value t13557 = element(t13556, (truthy(e_13328) ? TX(116) : TX(117))); ({ const Value t13558[] = {x_13326, u_13327}; call(t13557, t13556, t13558, uint32_t(2)); }); });
}
// function 33564
Value w929(const Call& c) { (void)c;   const Value c2_13629 = c.fn->held_()[0];   
return ({ const Value t14248 = c2_13629; invoke(t14248, NM(181), SITE(9234), nullptr, uint32_t(0)); });
}
// function 33656
Value w951(const Call& c) { (void)c;   const Value K_13683 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value r_13697 = c.fn->held_()[2];  Value B13_13747 = c[0]; 
return f975(K_13683, B13_13747, P15_13696, r_13697);
}
// function 34491
Value w1050(const Call& c) { (void)c;   const Value S37_14063 = c.fn->held_()[0];  Value b_14066 = c[0]; Value i_14067 = c[1]; 
return ({ const Value t15820 = b_14066; ({ const Value t15821[] = {({ Value t15822 = add(get(S37_14063, NM(7), SITE(10133)), Value(0.8)); add(t15822, Value((num(i_14067) * 0.7))); }), get(S37_14063, NM(138), SITE(10134))}; invoke(t15820, NM(958), SITE(10135), t15821, uint32_t(2)); }); });
}
// function 35033
Value w1145(const Call& c) { (void)c;     Value a2_14256 = c[0]; 
return ({ const Value t16973 = a2_14256; ({ const Value t16974[] = {Value(1.0)}; invoke(t16973, NM(964), SITE(10960), t16974, uint32_t(1)); }); });
}
// function 35629
Value w1222(const Call& c) { (void)c;     Value a2_14441 = c[0]; 
return Value(({ const double t18342 = 0.0; set(a2_14441, NM(486), Value(t18342), SITE(11831)); t18342; }));
}
// function 36404
Value w1309(const Call& c) { (void)c;     Value a2_14625 = c[0]; 
return get(a2_14625, NM(968), SITE(12966));
}
// function 39176
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15222 = c[0]; 
const Value t23555 = listOf(({ const Value t23554[] = {S37_15222, TX(773), Value(2.0), TX(13), Value(1.7)}; call(G.group5_1379, undefined, t23554, uint32_t(5)); })); Value a2_15223 = element(t23555, 0.0); Value b_15224 = element(t23555, 1.0); Value c2_15225 = ({ const Value t23556 = S37_15222; ({ const Value t23557[] = {TX(766), TX(13)}; invoke(t23556, NM(960), SITE(15278), t23557, uint32_t(2)); }); }); Value g_15226 = ({ const Value t23558 = S37_15222; ({ const Value t23559[] = {TX(1425), Value((num(get(a2_15223, NM(7), SITE(15279))) - 0.85)), get(S37_15222, NM(138), SITE(15280)), made(SHAPE(273), {Value(0.5)})}; invoke(t23558, NM(967), SITE(15281), t23559, uint32_t(4)); }); });
(void)({ const Value t23563 = ({ const Value t23562 = ({ const Value t23561 = ({ const Value t23560 = TX(1024); set(b_15224, NM(143), t23560, SITE(15282)); t23560; }); set(a2_15223, NM(143), t23561, SITE(15283)); t23561; }); set(b_15224, NM(486), t23562, SITE(15284)); t23562; }); set(a2_15223, NM(486), t23563, SITE(15285)); t23563; });
(void)({ const Value t23564 = c2_15225; const Value t23566 = get(t23564, NM(7), SITE(15286)); const double t23567 = (num(t23566) - 5.0); set(t23564, NM(7), Value(t23567), SITE(15287)); t23567; });
Value tie_15227 = ({ const Value t23568 = S37_15222; ({ const Value t23569[] = {({ const Value t23570 = Value(function(w1501, "", 0, {g_15226, a2_15223, b_15224}, 0)); call(t23570, undefined, nullptr, uint32_t(0)); })}; invoke(t23568, NM(342), SITE(15288), t23569, uint32_t(1)); }); });
(void)({ tie_15227; undefined; });
(void)(co_await Each{({ const Value t23571 = S37_15222; ({ const Value t23572[] = {({ const Value t23573 = a2_15223; ({ const Value t23574[] = {add(get(S37_15222, NM(7), SITE(15289)), Value(0.85)), get(S37_15222, NM(138), SITE(15290)), made(SHAPE(230), {Value(0.6), Value(true)})}; invoke(t23573, NM(958), SITE(15291), t23574, uint32_t(3)); }); }), ({ const Value t23575 = b_15224; ({ const Value t23576[] = {Value((num(get(S37_15222, NM(7), SITE(15292))) - 0.85)), get(S37_15222, NM(138), SITE(15293)), made(SHAPE(230), {Value(0.6), Value(true)})}; invoke(t23575, NM(958), SITE(15294), t23576, uint32_t(3)); }); })}; invoke(t23571, NM(299), SITE(15295), t23572, uint32_t(2)); }); })});
(void)({ const double t23577 = 0.02; set(g_15226, NM(679), Value(t23577), SITE(15296)); t23577; });
(void)({ const double t23579 = ({ const double t23578 = 0.0; set(b_15224, NM(486), Value(t23578), SITE(15297)); t23578; }); set(a2_15223, NM(486), Value(t23579), SITE(15298)); t23579; });
(void)(co_await Each{({ const Value t23580 = S37_15222; ({ const Value t23581[] = {({ const Value t23582 = a2_15223; ({ const Value t23583[] = {TX(1157), Value(3.0)}; invoke(t23582, NM(962), SITE(15299), t23583, uint32_t(2)); }); }), ({ const Value t23584 = b_15224; ({ const Value t23585[] = {TX(776), Value(3.0)}; invoke(t23584, NM(962), SITE(15300), t23585, uint32_t(2)); }); })}; invoke(t23580, NM(299), SITE(15301), t23581, uint32_t(2)); }); })});
(void)({ const Value t23586 = S37_15222; ({ const Value t23587[] = {({ const Value t23588 = c2_15225; ({ const Value t23589[] = {Value((num(get(S37_15222, NM(7), SITE(15302))) - 2.4)), get(S37_15222, NM(138), SITE(15303)), G.slow3_1378}; invoke(t23588, NM(958), SITE(15304), t23589, uint32_t(3)); }); })}; invoke(t23586, NM(342), SITE(15305), t23587, uint32_t(1)); }); });
(void)({ const double t23590 = 1.0; set(g_15226, NM(224), Value(t23590), SITE(15306)); t23590; });
(void)({ const Value t23591 = S37_15222; ({ const Value t23592[] = {TX(1233), Value((-20.0)), g_15226}; invoke(t23591, NM(943), SITE(15307), t23592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23593 = S37_15222; ({ const Value t23594[] = {({ const Value t23595 = a2_15223; ({ const Value t23596[] = {TX(884), Value(1.6)}; invoke(t23595, NM(962), SITE(15308), t23596, uint32_t(2)); }); }), ({ const Value t23597 = b_15224; ({ const Value t23598[] = {TX(884), Value(1.6)}; invoke(t23597, NM(962), SITE(15309), t23598, uint32_t(2)); }); })}; invoke(t23593, NM(299), SITE(15310), t23594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23599 = c2_15225; ({ const Value t23600[] = {TX(565), Value(2.0), made(SHAPE(210), {Value(1.0)})}; invoke(t23599, NM(962), SITE(15311), t23600, uint32_t(3)); }); })});
(void)({ const double t23601 = 0.0; set(g_15226, NM(224), Value(t23601), SITE(15312)); t23601; });
(void)({ const double t23602 = 0.5; set(g_15226, NM(679), Value(t23602), SITE(15313)); t23602; });
(void)({ const Value t23604 = ({ const Value t23603 = TX(1024); set(b_15224, NM(486), t23603, SITE(15314)); t23603; }); set(a2_15223, NM(486), t23604, SITE(15315)); t23604; });
(void)(co_await Each{({ const Value t23605 = S37_15222; ({ const Value t23606[] = {({ const Value t23607 = a2_15223; ({ const Value t23608[] = {add(element(get(S37_15222, NM(347), SITE(15316)), 1.0), Value(4.0)), get(S37_15222, NM(138), SITE(15317)), made(SHAPE(230), {Value(1.0), Value(true)})}; invoke(t23607, NM(958), SITE(15318), t23608, uint32_t(3)); }); }), ({ const Value t23609 = b_15224; ({ const Value t23610[] = {add(element(get(S37_15222, NM(347), SITE(15319)), 1.0), Value(2.3)), get(S37_15222, NM(138), SITE(15320)), made(SHAPE(230), {Value(1.0), Value(true)})}; invoke(t23609, NM(958), SITE(15321), t23610, uint32_t(3)); }); }), ({ const Value t23611 = Value(function(w1502, "", 0, {S37_15222, c2_15225}, 0)); call(t23611, undefined, nullptr, uint32_t(0)); })}; invoke(t23605, NM(299), SITE(15322), t23606, uint32_t(3)); }); })});
(void)({ const bool t23614 = ({ const bool t23613 = ({ const bool t23612 = true; set(b_15224, NM(968), Value(t23612), SITE(15323)); t23612; }); set(a2_15223, NM(968), Value(t23613), SITE(15324)); t23613; }); set(g_15226, NM(968), Value(t23614), SITE(15325)); t23614; });
(void)(co_await Each{({ const Value t23615 = c2_15225; ({ const Value t23616[] = {Value(1.0), G.slow3_1378}; invoke(t23615, NM(964), SITE(15326), t23616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39390
static Sleeper g1536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15309 = c[0]; 
Value a2_15310 = ({ const Value t24075 = S37_15309; ({ const Value t24076[] = {TX(1048), TX(13)}; invoke(t24075, NM(960), SITE(15635), t24076, uint32_t(2)); }); }); Value b_15311 = ({ const Value t24077 = S37_15309; ({ const Value t24078[] = {TX(765), TX(13)}; invoke(t24077, NM(960), SITE(15636), t24078, uint32_t(2)); }); }); Value c2_15312 = ({ const Value t24079 = S37_15309; ({ const Value t24080[] = {TX(1015), null, made(SHAPE(225), {add(element(get(S37_15309, NM(347), SITE(15637)), 1.0), Value(1.0)), get(S37_15309, NM(138), SITE(15638))})}; invoke(t24079, NM(961), SITE(15639), t24080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24081 = S37_15309; ({ const Value t24082[] = {({ const Value t24083 = a2_15310; ({ const Value t24084[] = {Value((num(get(S37_15309, NM(7), SITE(15640))) - 0.8)), get(S37_15309, NM(138), SITE(15641))}; invoke(t24083, NM(958), SITE(15642), t24084, uint32_t(2)); }); }), ({ const Value t24085 = b_15311; ({ const Value t24086[] = {Value((num(get(S37_15309, NM(7), SITE(15643))) - 1.9)), get(S37_15309, NM(138), SITE(15644))}; invoke(t24085, NM(958), SITE(15645), t24086, uint32_t(2)); }); })}; invoke(t24081, NM(299), SITE(15646), t24082, uint32_t(2)); }); })});
(void)({ const double t24088 = ({ const double t24087 = 1.0; set(b_15311, NM(144), Value(t24087), SITE(15647)); t24087; }); set(a2_15310, NM(144), Value(t24088), SITE(15648)); t24088; });
(void)({ const double t24089 = (-1.0); set(c2_15312, NM(144), Value(t24089), SITE(15649)); t24089; });
(void)(co_await Each{({ const Value t24090 = c2_15312; ({ const Value t24091[] = {add(get(S37_15309, NM(7), SITE(15650)), Value(1.6)), get(S37_15309, NM(138), SITE(15651)), made(SHAPE(208), {Value(1.0)})}; invoke(t24090, NM(958), SITE(15652), t24091, uint32_t(3)); }); })});
double t_15313 = 0.0;
Value x02_15314 = get(c2_15312, NM(7), SITE(15653));
while ((t_15313 < 1.0)) {
{
(void)(t_15313 = Jmin(1.0, ({ double t24092 = t_15313; (t24092 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t24093 = (num(x02_15314) - (1.7 * t_15313)); set(c2_15312, NM(7), Value(t24093), SITE(15654)); t24093; });
(void)({ const double t24095 = ({ double t24094 = ((4.0 * 1.35) * t_15313); (t24094 * (1.0 - t_15313)); }); set(c2_15312, NM(679), Value(t24095), SITE(15655)); t24095; });
}
}
(void)({ const double t24096 = 0.0; set(c2_15312, NM(679), Value(t24096), SITE(15656)); t24096; });
(void)({ const Value t24097 = S37_15309; ({ const Value t24098[] = {TX(1090), Value((-22.0)), b_15311}; invoke(t24097, NM(943), SITE(15657), t24098, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24099 = S37_15309; ({ const Value t24100[] = {({ const Value t24101 = a2_15310; ({ const Value t24102[] = {TX(1078), Value(2.0)}; invoke(t24101, NM(962), SITE(15658), t24102, uint32_t(2)); }); }), ({ const Value t24103 = b_15311; ({ const Value t24104[] = {TX(1031), Value(2.0)}; invoke(t24103, NM(962), SITE(15659), t24104, uint32_t(2)); }); })}; invoke(t24099, NM(299), SITE(15660), t24100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24105 = a2_15310; ({ const Value t24106[] = {TX(883), Value(4.0)}; invoke(t24105, NM(962), SITE(15661), t24106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24107 = S37_15309; ({ const Value t24108[] = {({ const Value t24109 = c2_15312; ({ const Value t24110[] = {Value((num(element(get(S37_15309, NM(347), SITE(15662)), 0.0)) - 2.0)), get(S37_15309, NM(138), SITE(15663)), made(SHAPE(208), {Value(2.0)})}; invoke(t24109, NM(958), SITE(15664), t24110, uint32_t(3)); }); }), ({ const Value t24111 = Value(function(w1537, "", 0, {S37_15309, a2_15310}, 0)); call(t24111, undefined, nullptr, uint32_t(0)); }), ({ const Value t24112 = Value(function(w1538, "", 0, {S37_15309, b_15311}, 0)); call(t24112, undefined, nullptr, uint32_t(0)); })}; invoke(t24107, NM(299), SITE(15665), t24108, uint32_t(3)); }); })});
(void)({ const bool t24113 = true; set(c2_15312, NM(968), Value(t24113), SITE(15666)); t24113; });
co_return undefined;
}
Value w1536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40762
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_15493 = c.fn->held_()[0];  Value x2_15500 = c[0]; 
return ({ const Value t24559[] = {Value((1.5 - (num(({ const Value t24560[] = {Value((num(get(a2_15493, NM(7), SITE(16020))) - num(x2_15500)))}; call(G.abs7_1405, undefined, t24560, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1409, undefined, t24559, uint32_t(1)); });
}
// tone 40781
Value w1574(const Call& c) { (void)c;   const Value tint4_15498 = c.fn->held_()[0];  Value v_15505 = c[0]; 
return ({ const Value t24561[] = {add(TX(1442), ({ const Value t24564 = ({ const Value t24562 = v_15505; ({ const Value t24563[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t24562, NM(16), SITE(16021), t24563, uint32_t(1)); }); }); ({ const Value t24565[] = {TX(2)}; invoke(t24564, NM(17), SITE(16022), t24565, uint32_t(1)); }); }))}; call(tint4_15498, undefined, t24561, uint32_t(1)); });
}
// vent2 44427
Value f1643(Value c2_16167, Value q2_16168, Value A3_16169, Value sun_16170, bool fine_16171) { 
const Value t26003 = listOf(get(q2_16168, NM(126), SITE(17097))); Value x02_16172 = element(t26003, 0.0); Value y02_16173 = element(t26003, 1.0); Value x12_16174 = element(t26003, 2.0); Value y12_16175 = element(t26003, 3.0); double w_16176 = (num(x12_16174) - num(x02_16172)); double h4_16177 = (num(y12_16175) - num(y02_16173)); double a2_16178 = ((num(({ const Value t26004 = get(q2_16168, NM(125), SITE(17098)); truthy(t26004) ? t26004 : Value(0.0); })) * M_PI) / 180.0); double ux_16179 = std::cos(a2_16178); double uy_16180 = std::sin(a2_16178); double r_16181 = (((std::fabs(ux_16179) * w_16176) + (std::fabs(uy_16180) * h4_16177)) / 2.0); double X_16182 = (num(add(x02_16172, x12_16174)) / 2.0); double Y_16183 = (num(add(y02_16173, y12_16175)) / 2.0);
(void)({ const Value t26005 = c2_16167; invoke(t26005, NM(35), SITE(17099), nullptr, uint32_t(0)); });
(void)({ const Value t26006 = A3_16169; set(c2_16167, NM(30), t26006, SITE(17100)); t26006; });
if (equal(get(q2_16168, NM(57), SITE(17101)), TX(1459))) {
{
Value g2_16190 = ({ const Value t26007 = c2_16167; ({ const Value t26008[] = {Value((X_16182 - (ux_16179 * r_16181))), Value((Y_16183 - (uy_16180 * r_16181))), Value((X_16182 + (ux_16179 * r_16181))), Value((Y_16183 + (uy_16180 * r_16181)))}; invoke(t26007, NM(294), SITE(17102), t26008, uint32_t(4)); }); });
(void)({ const Value t26009 = g2_16190; ({ const Value t26010[] = {Value(0.0), f1644(Value(0.0))}; invoke(t26009, NM(45), SITE(17103), t26010, uint32_t(2)); }); });
(void)({ const Value t26011 = g2_16190; ({ const Value t26012[] = {Value(0.5), f1644(Value(0.22))}; invoke(t26011, NM(45), SITE(17104), t26012, uint32_t(2)); }); });
(void)({ const Value t26013 = g2_16190; ({ const Value t26014[] = {Value(1.0), f1644(get(q2_16168, NM(163), SITE(17105)))}; invoke(t26013, NM(45), SITE(17106), t26014, uint32_t(2)); }); });
(void)({ const Value t26015 = g2_16190; set(c2_16167, NM(27), t26015, SITE(17107)); t26015; });
(void)({ const Value t26016 = c2_16167; ({ const Value t26017[] = {get(q2_16168, NM(253), SITE(17108))}; invoke(t26016, NM(181), SITE(17109), t26017, uint32_t(1)); }); });
(void)({ const Value t26018 = c2_16167; invoke(t26018, NM(40), SITE(17110), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_16185 = (equal(get(q2_16168, NM(57), SITE(17113)), TX(1460)) ? ({ const Value t26019 = c2_16167; ({ const Value t26020[] = {Value((X_16182 - (ux_16179 * r_16181))), Value((Y_16183 - (uy_16180 * r_16181))), Value((X_16182 + (ux_16179 * r_16181))), Value((Y_16183 + (uy_16180 * r_16181)))}; invoke(t26019, NM(294), SITE(17111), t26020, uint32_t(4)); }); }) : ({ const Value t26021 = c2_16167; ({ const Value t26022[] = {Value(0.0), y12_16175, Value(0.0), y02_16173}; invoke(t26021, NM(294), SITE(17112), t26022, uint32_t(4)); }); }));
if (equal(get(q2_16168, NM(57), SITE(17114)), TX(1460))) {
{
Value m3_16191 = get(q2_16168, NM(264), SITE(17115));
(void)({ const Value t26023 = g_16185; ({ const Value t26024[] = {Value(0.0), f1644(Value(((fine_16171 ? 0.1 : 0.3) * num(m3_16191))))}; invoke(t26023, NM(45), SITE(17116), t26024, uint32_t(2)); }); });
(void)({ const Value t26025 = g_16185; ({ const Value t26026[] = {Value((num(get(q2_16168, NM(163), SITE(17117))) * 0.55)), f1644(Value(((fine_16171 ? 0.34 : 0.5) * num(m3_16191))))}; invoke(t26025, NM(45), SITE(17118), t26026, uint32_t(2)); }); });
(void)({ const Value t26027 = g_16185; ({ const Value t26028[] = {Value((num(get(q2_16168, NM(163), SITE(17119))) * 0.9)), f1644(Value((0.72 * num(m3_16191))))}; invoke(t26027, NM(45), SITE(17120), t26028, uint32_t(2)); }); });
(void)({ const Value t26029 = g_16185; ({ const Value t26030[] = {({ Value t26031 = get(q2_16168, NM(163), SITE(17121)); add(t26031, Value(((1.0 - num(get(q2_16168, NM(163), SITE(17122)))) * 0.25))); }), f1644(Value((0.96 * num(m3_16191))))}; invoke(t26029, NM(45), SITE(17123), t26030, uint32_t(2)); }); });
(void)({ const Value t26032 = g_16185; ({ const Value t26033[] = {Value(1.0), f1644(m3_16191)}; invoke(t26032, NM(45), SITE(17124), t26033, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26034 = g_16185; ({ const Value t26035[] = {Value(0.0), f1644(Value(1.0))}; invoke(t26034, NM(45), SITE(17125), t26035, uint32_t(2)); }); });
(void)({ const Value t26036 = g_16185; ({ const Value t26037[] = {Value(0.6), f1644(Value(0.97))}; invoke(t26036, NM(45), SITE(17126), t26037, uint32_t(2)); }); });
(void)({ const Value t26038 = g_16185; ({ const Value t26039[] = {Value(1.0), f1644(Value((fine_16171 ? 0.9 : 0.97)))}; invoke(t26038, NM(45), SITE(17127), t26039, uint32_t(2)); }); });
}
}
(void)({ const Value t26040 = g_16185; set(c2_16167, NM(27), t26040, SITE(17128)); t26040; });
(void)({ const Value t26041 = c2_16167; ({ const Value t26042[] = {get(q2_16168, NM(253), SITE(17129))}; invoke(t26041, NM(181), SITE(17130), t26042, uint32_t(1)); }); });
if (!fine_16171) {
{
(void)({ const Value t26043 = c2_16167; invoke(t26043, NM(40), SITE(17131), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26044 = c2_16167; invoke(t26044, NM(35), SITE(17132), nullptr, uint32_t(0)); });
(void)({ const Value t26045 = c2_16167; ({ const Value t26046[] = {get(q2_16168, NM(253), SITE(17133))}; invoke(t26045, NM(316), SITE(17134), t26046, uint32_t(1)); }); });
Value t_16187 = get(q2_16168, NM(152), SITE(17135));
if (equal(get(q2_16168, NM(57), SITE(17136)), TX(1461))) {
{
{ double n3_16196 = 0.0;
for (; ({ double t26048 = n3_16196; less(Value(t26048), get(q2_16168, NM(145), SITE(17137)), 0); }); (n3_16196 = (n3_16196 + 1.0))) {
{
Value y_16197 = add(y02_16173, Value(({ double t26049 = (h4_16177 * (n3_16196 + 0.5)); (t26049 / num(get(q2_16168, NM(145), SITE(17138)))); }))); double z_16198 = Jmin(num(t_16187), ((h4_16177 / num(get(q2_16168, NM(145), SITE(17139)))) * 0.5)); Value b_16199 = ({ const Value t26050 = c2_16167; ({ const Value t26051[] = {Value(0.0), add(y_16197, Value((z_16198 / 2.0))), Value(0.0), Value((num(y_16197) - (z_16198 / 2.0)))}; invoke(t26050, NM(294), SITE(17140), t26051, uint32_t(4)); }); });
(void)({ const Value t26052 = b_16199; ({ const Value t26053[] = {Value(0.0), TX(1462)}; invoke(t26052, NM(45), SITE(17141), t26053, uint32_t(2)); }); });
(void)({ const Value t26054 = b_16199; ({ const Value t26055[] = {Value(0.3), TX(1463)}; invoke(t26054, NM(45), SITE(17142), t26055, uint32_t(2)); }); });
(void)({ const Value t26056 = b_16199; ({ const Value t26057[] = {Value(1.0), TX(1464)}; invoke(t26056, NM(45), SITE(17143), t26057, uint32_t(2)); }); });
(void)({ const Value t26058 = b_16199; set(c2_16167, NM(27), t26058, SITE(17144)); t26058; });
(void)({ const Value t26059 = c2_16167; ({ const Value t26060[] = {Value((num(x02_16172) - 1.0)), Value((num(y_16197) - (z_16198 / 2.0))), Value((w_16176 + 2.0)), Value(z_16198)}; invoke(t26059, NM(46), SITE(17145), t26060, uint32_t(4)); }); });
}
} }
(void)({ double t26061 = ((-num(t_16187)) * 0.8); f1645(0.0, t26061, f1644(Value(0.6)), MISSING, c2_16167, A3_16169, q2_16168); });
}
} else {
if (equal(get(q2_16168, NM(57), SITE(17146)), TX(1460))) {
{
(void)({ double t26062 = ((-num(t_16187)) * 1.5); f1645(0.0, t26062, f1644(Value(0.2)), MISSING, c2_16167, A3_16169, q2_16168); });
(void)({ double t26063 = ((-num(t_16187)) * 0.8); f1645(0.0, t26063, f1644(Value(0.42)), MISSING, c2_16167, A3_16169, q2_16168); });
Value s2_16200 = ({ const Value t26064 = c2_16167; ({ const Value t26065[] = {Value((X_16182 - (ux_16179 * r_16181))), Value((Y_16183 - (uy_16180 * r_16181))), Value((X_16182 + (ux_16179 * r_16181))), Value((Y_16183 + (uy_16180 * r_16181)))}; invoke(t26064, NM(294), SITE(17147), t26065, uint32_t(4)); }); });
(void)({ const Value t26066 = s2_16200; ({ const Value t26067[] = {Value(0.0), glue({TX(94), sun_16170, TX(1465)})}; invoke(t26066, NM(45), SITE(17148), t26067, uint32_t(2)); }); });
(void)({ const Value t26068 = s2_16200; ({ const Value t26069[] = {Value((num(get(q2_16168, NM(163), SITE(17149))) * 0.7)), glue({TX(94), sun_16170, TX(1466)})}; invoke(t26068, NM(45), SITE(17150), t26069, uint32_t(2)); }); });
(void)({ const Value t26070 = s2_16200; ({ const Value t26071[] = {Value(Jmin(1.0, num(add(get(q2_16168, NM(163), SITE(17151)), Value(0.12))))), glue({TX(94), sun_16170, TX(1467)})}; invoke(t26070, NM(45), SITE(17152), t26071, uint32_t(2)); }); });
(void)({ const Value t26072 = s2_16200; ({ const Value t26073[] = {Value(1.0), glue({TX(94), sun_16170, TX(1468)})}; invoke(t26072, NM(45), SITE(17153), t26073, uint32_t(2)); }); });
(void)f1645(0.0, (num(t_16187) * 0.75), s2_16200, MISSING, c2_16167, A3_16169, q2_16168);
}
} else {
{
Value s2_16201 = ({ const Value t26074 = c2_16167; ({ const Value t26075[] = {Value(0.0), y12_16175, Value(0.0), y02_16173}; invoke(t26074, NM(294), SITE(17154), t26075, uint32_t(4)); }); });
(void)({ const Value t26076 = s2_16201; ({ const Value t26077[] = {Value(0.0), TX(1469)}; invoke(t26076, NM(45), SITE(17155), t26077, uint32_t(2)); }); });
(void)({ const Value t26078 = s2_16201; ({ const Value t26079[] = {Value(1.0), TX(1470)}; invoke(t26078, NM(45), SITE(17156), t26079, uint32_t(2)); }); });
(void)({ double t26080 = (num(t_16187) * 0.8); f1645(t26080, (num(t_16187) * 0.55), s2_16201, MISSING, c2_16167, A3_16169, q2_16168); });
(void)({ double t26081 = (num(t_16187) * 0.28); double t26082 = (num(t_16187) * 0.2); f1645(t26081, t26082, f1644(Value(0.35)), MISSING, c2_16167, A3_16169, q2_16168); });
}
}
}
(void)({ const Value t26083 = c2_16167; invoke(t26083, NM(40), SITE(17157), nullptr, uint32_t(0)); });
(void)({ const Value t26084 = c2_16167; invoke(t26084, NM(35), SITE(17158), nullptr, uint32_t(0)); });
(void)({ const Value t26085 = c2_16167; ({ const Value t26086[] = {get(q2_16168, NM(142), SITE(17159)), TX(284)}; invoke(t26085, NM(316), SITE(17160), t26086, uint32_t(2)); }); });
(void)({ const Value t26087 = TX(91); set(c2_16167, NM(176), t26087, SITE(17161)); t26087; });
Value e_16188 = ({ const Value t26088 = c2_16167; ({ const Value t26089[] = {Value(0.0), y12_16175, Value(0.0), y02_16173}; invoke(t26088, NM(294), SITE(17162), t26089, uint32_t(4)); }); });
(void)({ const Value t26090 = e_16188; ({ const Value t26091[] = {Value(0.0), f1644(Value(0.55))}; invoke(t26090, NM(45), SITE(17163), t26091, uint32_t(2)); }); });
(void)({ const Value t26092 = e_16188; ({ const Value t26093[] = {Value(0.35), f1644(Value(0.22))}; invoke(t26092, NM(45), SITE(17164), t26093, uint32_t(2)); }); });
(void)({ const Value t26094 = e_16188; ({ const Value t26095[] = {Value(0.6), glue({TX(94), sun_16170, TX(1467)})}; invoke(t26094, NM(45), SITE(17165), t26095, uint32_t(2)); }); });
(void)({ const Value t26096 = e_16188; ({ const Value t26097[] = {Value(1.0), glue({TX(94), sun_16170, TX(1471)})}; invoke(t26096, NM(45), SITE(17166), t26097, uint32_t(2)); }); });
(void)({ const Value t26098 = e_16188; set(c2_16167, NM(178), t26098, SITE(17167)); t26098; });
(void)({ const double t26099 = Jmin(1.1, (0.4 + (num(t_16187) * 0.5))); set(c2_16167, NM(182), Value(t26099), SITE(17168)); t26099; });
(void)({ const Value t26100 = c2_16167; ({ const Value t26101[] = {get(q2_16168, NM(253), SITE(17169))}; invoke(t26100, NM(183), SITE(17170), t26101, uint32_t(1)); }); });
(void)({ const Value t26102 = c2_16167; invoke(t26102, NM(40), SITE(17171), nullptr, uint32_t(0)); });
(void)({ const Value t26103 = c2_16167; invoke(t26103, NM(40), SITE(17172), nullptr, uint32_t(0)); });
return undefined;
}
// f3 47209
Value f1685(Value x_16522, Value y_16523, double c2_16519, double d_16520) { 
return listed({Value(({ double t26736 = (num(x_16522) * c2_16519); (t26736 - (num(y_16523) * d_16520)); })), Value(({ double t26737 = (num(x_16522) * d_16520); (t26737 + (num(y_16523) * c2_16519)); }))});
}
// function 47480
Value w1710(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16656 = c.fn->held_()[0];  Value q2_16672 = c[0]; 
Value P15_16673 = construct(G.Points_1468, nullptr, uint32_t(0));
(void)f1661(P15_16673, get(q2_16672, NM(273), SITE(17751)), ax2_16656, undefined);
Value n3_16674 = ({ const Value t27009 = get(P15_16673, NM(299), SITE(17752)); invoke(t27009, NM(681), SITE(17753), nullptr, uint32_t(0)); }); Value X_16675 = ({ const Value t27010 = n3_16674; ({ const Value t27011[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t27010, NM(16), SITE(17754), t27011, uint32_t(1)); }); }); Value Y_16676 = ({ const Value t27012 = n3_16674; ({ const Value t27013[] = {Value(function(w1712, "", 1, {}, 2))}; invoke(t27012, NM(16), SITE(17755), t27013, uint32_t(1)); }); }); Value b_16677 = listed({({ const Value t27014 = global(NM(14), SITE(17756)); ({ Arr* t27015 = array(1); spread(t27015, X_16675); const Value t27015r = invoke(t27014, NM(251), SITE(17757), t27015->a, uint32_t(t27015->n)); keep(t27015); t27015r; }); }), ({ const Value t27016 = global(NM(14), SITE(17758)); ({ Arr* t27017 = array(1); spread(t27017, Y_16676); const Value t27017r = invoke(t27016, NM(251), SITE(17759), t27017->a, uint32_t(t27017->n)); keep(t27017); t27017r; }); }), ({ const Value t27018 = global(NM(14), SITE(17760)); ({ Arr* t27019 = array(1); spread(t27019, X_16675); const Value t27019r = invoke(t27018, NM(250), SITE(17761), t27019->a, uint32_t(t27019->n)); keep(t27019); t27019r; }); }), ({ const Value t27020 = global(NM(14), SITE(17762)); ({ Arr* t27021 = array(1); spread(t27021, Y_16676); const Value t27021r = invoke(t27020, NM(250), SITE(17763), t27021->a, uint32_t(t27021->n)); keep(t27021); t27021r; }); })}); Value p_16678 = f1705(get(q2_16672, NM(273), SITE(17764)), ax2_16656); Value o_16679 = ({ const Value t27022[] = {p_16678}; construct(global(NM(396), SITE(17765)), t27022, uint32_t(1)); });
(void)({ const Value t27023 = o_16679; ({ const Value t27024[] = {Value((num(element(b_16677, 0.0)) - 60.0)), Value((num(element(b_16677, 1.0)) - 60.0)), Value((({ Value t27025 = element(b_16677, 2.0); (num(t27025) - num(element(b_16677, 0.0))); }) + 120.0)), Value((({ Value t27026 = element(b_16677, 3.0); (num(t27026) - num(element(b_16677, 1.0))); }) + 120.0))}; invoke(t27023, NM(244), SITE(17766), t27024, uint32_t(4)); }); });
return ({ Obj* t27027 = object(4); copyInto(t27027, q2_16672); t27027->put(NM(253), p_16678); t27027->put(NM(142), o_16679); t27027->put(NM(126), b_16677); Value{t27027}; });
}
// laced 48055
Value f1756(Value sp_16921, Value m3_16922, double l_16923, Value blur3_16924, Value ctx_16713, Value tone3_16731, Value base10_16741, Value o_16718, Value roll4_16740, Value dir_16722) { Globals& G = *now_; 
double q2_16925 = (num(get(sp_16921, NM(1110), SITE(18516))) - 0.03);
(void)({ const Value t27847 = base10_16741; set(ctx_16713, NM(30), t27847, SITE(18517)); t27847; });
(void)f1757(0.0, 1.0, ({ const Value t27848[] = {TX(1630)}; call(tone3_16731, undefined, t27848, uint32_t(1)); }), ctx_16713);
(void)f1757(0.0, 0.5, ({ const Value t27849[] = {TX(1631)}; call(tone3_16731, undefined, t27849, uint32_t(1)); }), ctx_16713);
if (less(blur3_16924, Value(1.0), 0)) {
for (Walk t27850(listed({listed({Value(0.034), TX(1632), Value(0.7)}), listed({Value(0.021), ({ const Value t27852[] = {m3_16922, TX(1590), Value(0.3)}; call(G.mix5_1562, undefined, t27852, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t27853[] = {m3_16922, TX(342), Value(0.5)}; call(G.mix5_1562, undefined, t27853, uint32_t(3)); }), Value(1.0)})})); t27850.next();) { const Value t27851 = listOf(t27850.now()); Value w_16937 = element(t27851, 0.0); Value h4_16938 = element(t27851, 1.0); Value v_16939 = element(t27851, 2.0);
{
(void)({ const double t27854 = Jmax(num(w_16937), (less(w_16937, Value(0.03), 1) ? 0.0 : (0.5 * l_16923))); set(ctx_16713, NM(182), Value(t27854), SITE(18518)); t27854; });
(void)({ const Value t27856 = ({ const Value t27855[] = {h4_16938}; call(tone3_16731, undefined, t27855, uint32_t(1)); }); set(ctx_16713, NM(178), t27856, SITE(18519)); t27856; });
(void)({ const double t27858 = ({ double t27857 = (num(base10_16741) * num(v_16939)); (t27857 * (1.0 - (0.85 * num(blur3_16924)))); }); set(ctx_16713, NM(30), Value(t27858), SITE(18520)); t27858; });
(void)({ const Value t27859 = ctx_16713; ({ const Value t27860[] = {element(sp_16921, 0.0)}; invoke(t27859, NM(183), SITE(18521), t27860, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_16924)) {
{
(void)({ const double t27861 = ((num(base10_16741) * 0.34) * num(blur3_16924)); set(ctx_16713, NM(30), Value(t27861), SITE(18522)); t27861; });
(void)f1757(0.16, q2_16925, ({ const Value t27862[] = {m3_16922}; call(tone3_16731, undefined, t27862, uint32_t(1)); }), ctx_16713);
}
}
(void)({ const Value t27863 = base10_16741; set(ctx_16713, NM(30), t27863, SITE(18523)); t27863; });
(void)f1757(q2_16925, 1.0, f1758(q2_16925, 1.0, listed({listed({Value(0.0), ({ const Value t27864[] = {m3_16922, TX(1590), Value(0.6)}; call(G.mix5_1562, undefined, t27864, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t27865[] = {m3_16922, TX(1590), Value(0.25)}; call(G.mix5_1562, undefined, t27865, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t27866[] = {m3_16922, TX(342), Value(0.12)}; call(G.mix5_1562, undefined, t27866, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t27867[] = {m3_16922, TX(1590), Value(0.34)}; call(G.mix5_1562, undefined, t27867, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t27868[] = {m3_16922, TX(342), Value(0.6)}; call(G.mix5_1562, undefined, t27868, uint32_t(3)); })}), listed({Value(0.9), m3_16922}), listed({Value(1.0), ({ const Value t27869[] = {m3_16922, TX(1590), Value(0.55)}; call(G.mix5_1562, undefined, t27869, uint32_t(3)); })})}), ctx_16713, tone3_16731), ctx_16713);
if (truthy(({ const Value t27870 = get(o_16718, NM(1077), SITE(18524)); !truthy(t27870) ? t27870 : get(ctx_16713, NM(1158), SITE(18525)); }))) {
(void)f1757(q2_16925, 1.0, f1755((num(roll4_16740) * num(dir_16722)), 0.7, ctx_16713), ctx_16713);
}
(void)f1757(0.0, 0.17, f1758(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t27871[] = {m3_16922, TX(342), Value(0.4)}; call(G.mix5_1562, undefined, t27871, uint32_t(3)); })}), listed({Value(0.6), m3_16922}), listed({Value(1.0), ({ const Value t27872[] = {m3_16922, TX(1590), Value(0.55)}; call(G.mix5_1562, undefined, t27872, uint32_t(3)); })})}), ctx_16713, tone3_16731), ctx_16713);
(void)({ const Value t27873 = ctx_16713; invoke(t27873, NM(179), SITE(18526), nullptr, uint32_t(0)); });
for (Walk t27874(listed({Value(1.0), Value((-1.0))})); t27874.next();) { Value s2_16940 = t27874.now();
{
(void)({ const Value t27875 = ctx_16713; ({ const Value t27876[] = {Value(0.0), Value((0.085 * num(s2_16940)))}; invoke(t27875, NM(186), SITE(18527), t27876, uint32_t(2)); }); });
(void)({ const Value t27877 = ctx_16713; ({ const Value t27878[] = {Value((0.2 * num(s2_16940))), Value((0.1 * num(s2_16940))), Value((0.33 * num(s2_16940))), Value((0.055 * num(s2_16940)))}; invoke(t27877, NM(242), SITE(18528), t27878, uint32_t(4)); }); });
(void)({ const Value t27879 = ctx_16713; ({ const Value t27880[] = {Value((0.36 * num(s2_16940))), Value(0.0), Value((0.3 * num(s2_16940))), Value(((-0.03) * num(s2_16940)))}; invoke(t27879, NM(242), SITE(18529), t27880, uint32_t(4)); }); });
(void)({ const Value t27881 = ctx_16713; ({ const Value t27882[] = {Value((0.16 * num(s2_16940))), Value(((-0.02) * num(s2_16940))), Value(0.0), Value(((-0.085) * num(s2_16940)))}; invoke(t27881, NM(242), SITE(18530), t27882, uint32_t(4)); }); });
}
}
(void)({ const Value t27885 = ({ const Value t27883[] = {({ const Value t27884[] = {m3_16922, TX(342), Value(0.35)}; call(G.mix5_1562, undefined, t27884, uint32_t(3)); })}; call(tone3_16731, undefined, t27883, uint32_t(1)); }); set(ctx_16713, NM(27), t27885, SITE(18531)); t27885; });
(void)({ const double t27886 = (num(base10_16741) * (1.0 - (0.8 * num(blur3_16924)))); set(ctx_16713, NM(30), Value(t27886), SITE(18532)); t27886; });
(void)({ const Value t27887 = ctx_16713; invoke(t27887, NM(181), SITE(18533), nullptr, uint32_t(0)); });
(void)({ const double t27888 = (0.7 * l_16923); set(ctx_16713, NM(182), Value(t27888), SITE(18534)); t27888; });
(void)({ const Value t27889 = TX(1633); set(ctx_16713, NM(178), t27889, SITE(18535)); t27889; });
(void)({ const Value t27890 = ctx_16713; invoke(t27890, NM(183), SITE(18536), nullptr, uint32_t(0)); });
(void)({ const Value t27891 = base10_16741; set(ctx_16713, NM(30), t27891, SITE(18537)); t27891; });
(void)f1757(0.0, 0.08, f1758(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t27892[] = {m3_16922, TX(342), Value(0.7)}; call(G.mix5_1562, undefined, t27892, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t27893[] = {m3_16922, TX(1590), Value(0.2)}; call(G.mix5_1562, undefined, t27893, uint32_t(3)); })})}), ctx_16713, tone3_16731), ctx_16713);
return undefined;
}
// spot6 51072
Value f1817(Value r_17801, double gen_17802, Value stay_17785, Value STILL_17788, Value da_17787, Value dz_17772, Value H6_17779) { Globals& G = *now_; if (missing(gen_17802)) gen_17802 = 0.0; 
if (truthy(({ const bool t29907 = !truthy(stay_17785); t29907 ? Value(t29907) : get(r_17801, NM(1204), SITE(19573)); }))) {
{
(void)({ const Value t29908 = get(r_17801, NM(138), SITE(19574)); set(STILL_17788, NM(667), t29908, SITE(19575)); t29908; });
(void)({ const double t29910 = (num(da_17787) * num(add(({ const Value t29909 = get(r_17801, NM(138), SITE(19576)); truthy(t29909) ? t29909 : Value(0.0); }), dz_17772))); set(STILL_17788, NM(142), Value(t29910), SITE(19577)); t29910; });
return STILL_17788;
}
}
double span7_17803 = (num(get(r_17801, NM(138), SITE(19578))) * 0.5); Value u_17804 = ({ double t29914 = ({ double t29912 = (num(({ Value t29911 = get(stay_17785, NM(110), SITE(19579)); add(t29911, element(get(H6_17779, NM(1229), SITE(19580)), 2.0)); })) / span7_17803); (t29912 + (num(get(r_17801, NM(1223), SITE(19581))) * 0.618)); }); add(Value(t29914), ({ const Value t29913[] = {get(H6_17779, NM(136), SITE(19582)), Value(3150.0)}; call(G.hash_259, undefined, t29913, uint32_t(2)); })); }); double n3_17805 = (std::floor(num(u_17804)) + gen_17802); double p_17806 = (num(u_17804) - n3_17805); double Z6_17807 = (num(get(r_17801, NM(138), SITE(19583))) * (1.25 - (0.5 * p_17806))); double key7_17808 = ((num(get(r_17801, NM(1223), SITE(19584))) * 4.0) + double(i32(n3_17805) & i32(3.0)));
Value q2_17809 = ({ const Value t29915 = get(stay_17785, NM(655), SITE(19585)); ({ const Value t29916[] = {Value(key7_17808)}; invoke(t29915, NM(196), SITE(19586), t29916, uint32_t(1)); }); });
if ((!truthy(q2_17809) || !equal(get(q2_17809, NM(145), SITE(19587)), Value(n3_17805)))) {
(void)({ const Value t29917 = get(stay_17785, NM(655), SITE(19588)); ({ const Value t29918[] = {Value(key7_17808), (q2_17809 = made(SHAPE(347), {Value(n3_17805), Value(Z6_17807), Value(0.0), Value(span7_17803)}))}; invoke(t29917, NM(199), SITE(19589), t29918, uint32_t(2)); }); });
}
if (!equal(get(q2_17809, NM(667), SITE(19590)), Value(Z6_17807))) {
{
(void)({ const Value t29919 = q2_17809; const Value t29921 = get(t29919, NM(1236), SITE(19591)); const Value t29922 = add(t29921, Value((num(da_17787) * (num(get(q2_17809, NM(667), SITE(19592))) - Z6_17807)))); set(t29919, NM(1236), t29922, SITE(19593)); t29922; });
(void)({ const double t29923 = Z6_17807; set(q2_17809, NM(667), Value(t29923), SITE(19594)); t29923; });
}
}
(void)({ Value t29926 = q2_17809; ({ const Value t29925 = ({ Value t29924 = get(q2_17809, NM(1236), SITE(19595)); add(t29924, Value((num(da_17787) * num(add(Value(Z6_17807), dz_17772))))); }); set(t29926, NM(142), t29925, SITE(19596)); t29925; }); });
(void)({ const double t29927 = p_17806; set(q2_17809, NM(253), Value(t29927), SITE(19597)); t29927; });
return q2_17809;
}
// startAt 52019
Value w1848(const Call& c) { Globals& G = *now_; (void)c;     Value world_18117 = c[0]; Value kind3_18118 = c[1]; Value t30288 = c[2]; if (t30288.undef()) t30288 = Value(object()); const Value t30289 = t30288; needObject(t30289); Value t30290 = get(t30289, NM(1305), SITE(19898)); if (t30290.undef()) t30290 = get(global(NM(14), SITE(19899)), NM(1306), SITE(19900)); Value rnd5_18119 = t30290; Value t30291 = get(t30289, NM(979), SITE(19901)); if (t30291.undef()) t30291 = null; Value now4_18120 = t30291; 
const Value t30292 = listOf(f1845(world_18117, 0.0, 0.0)); Value up6_18121 = element(t30292, 0.0); Value down5_18122 = element(t30292, 1.0); Value a2_18123 = ({ const Value t30293 = up6_18121; !t30293.none() ? t30293 : Value(6.5); }); Value b_18124 = ({ const Value t30294 = down5_18122; !t30294.none() ? t30294 : Value(18.5); });
if (equal(kind3_18118, Value(7.0))) {
(void)(kind3_18118 = Value((1.0 + std::floor((num(call(rnd5_18119, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_18118, Value(1.0)) ? Value((num(a2_18123) - 0.35)) : (equal(kind3_18118, Value(2.0)) ? ({ const Value t30295[] = {a2_18123, Value(12.0), Value(0.42)}; call(G.mix3_256, undefined, t30295, uint32_t(3)); }) : (equal(kind3_18118, Value(3.0)) ? Value(12.4) : (equal(kind3_18118, Value(4.0)) ? ({ const Value t30296[] = {Value(12.4), b_18124, Value(0.6)}; call(G.mix3_256, undefined, t30296, uint32_t(3)); }) : (equal(kind3_18118, Value(5.0)) ? Value((num(b_18124) - 0.15)) : (equal(kind3_18118, Value(6.0)) ? Value(23.2) : ({ const Value t30299 = now4_18120; !t30299.none() ? t30299 : ({ const Value t30297 = Value(function(w1849, "", 1, {}, 2)); ({ const Value t30298[] = {construct(global(NM(540), SITE(19902)), nullptr, uint32_t(0))}; call(t30297, undefined, t30298, uint32_t(1)); }); }); })))))));
}
// function 54885
Value w1875(const Call& c) { (void)c;     Value p2_18250 = c[0]; 
return ({ const Value t30663 = p2_18250; ({ const Value t30664[] = {TX(1776), Value(0.0), TX(1777), Value(0.012)}; invoke(t30663, NM(247), SITE(20074), t30664, uint32_t(4)); }); });
}
// Yb 55244
double f1894(Value e_18357, Value X_18358, Value q2_18291, double mid5_18317, Value dip2_18316, Value sd_18314) { Globals& G = *now_; 
return ({ double t31123 = ({ double t31120 = ({ double t31119 = (num(e_18357) * 1.35); (t31119 + (0.7 * num(({ const Value t31118[] = {get(q2_18291, NM(140), SITE(20284)), e_18357}; call(G.hash_259, undefined, t31118, uint32_t(2)); })))); }); (t31120 + ((num(X_18358) - mid5_18317) * num(dip2_18316))); }); (t31123 + (0.5 * num(({ const Value t31121[] = {sd_18314, Value(995.0), Value(({ double t31122 = (num(X_18358) / 14.0); (t31122 + (num(e_18357) * 0.3)); }))}; call(G.noise_260, undefined, t31121, uint32_t(3)); })))); });
}
// Y 55513
Value f1917(Value u_18606, Value y_18599, Value y2_18602) { Globals& G = *now_; 
return ({ const Value t31362[] = {y_18599, y2_18602, u_18606}; call(G.mix3_256, undefined, t31362, uint32_t(3)); });
}
// solid3 56057
Value f1968(Value z_18935, Value k_18936, double a2_18937, double W9_18938, Value on13_18939, double w_18940, Value parts4_18910, Value c2_18882, Value M7_18895, Value bare6_18908, Value Q5_18894, Value PX_18883, Value PY_18884, Value H6_18900, Value X02_18896, Value dX_18898, Value css12_18886, Value smear_18891, Value A_3_18909, Value mixc17_18887, Value WHITE34_18889, Value L3_18888, Value BLACK22_18890, Value white2_18905) { Globals& G = *now_; if (missing(w_18940)) w_18940 = 1.0; 
for (Walk t31916(parts4_18910); t31916.next();) { Value q2_18941 = t31916.now();
{
if (equal(get(get(q2_18941, NM(163), SITE(20826)), NM(57), SITE(20827)), TX(29))) {
continue;
}
Value l_18942 = ({ Value t31917 = get(q2_18941, NM(125), SITE(20828)); f1967(w_18940, t31917, get(q2_18941, NM(126), SITE(20829)), smear_18891, A_3_18909); });
Value from3_18943 = get(q2_18941, NM(125), SITE(20830)); Box* any2_18944 = box(Value(false));
(void)({ const Value t31918 = c2_18882; invoke(t31918, NM(179), SITE(20831), nullptr, uint32_t(0)); });
for (Walk t31919(({ Arr* t31921 = array(2); spread(t31921, l_18942); t31921->push(listed({get(q2_18941, NM(126), SITE(20832)), get(q2_18941, NM(126), SITE(20833))})); Value{t31921}; })); t31919.next();) { const Value t31920 = listOf(t31919.now()); Value g0_18945 = element(t31920, 0.0); Value g1_18946 = element(t31920, 1.0);
{
if (less(g0_18945, add(from3_18943, Value(0.05)), 1)) {
{
Box* pen7_18947 = box(Value(false));
double i0_18949 = (std::floor(((num(from3_18943) - num(X02_18896)) / num(dX_18898))) + 1.0); double i1_18950 = (std::ceil(((num(g0_18945) - num(X02_18896)) / num(dX_18898))) - 1.0);
(void)({ Value t31923 = from3_18943; f1969(t31923, ({ const Value t31922[] = {Value((i0_18949 - 1.0)), Value(0.0), M7_18895}; call(G.clamp11_1857, undefined, t31922, uint32_t(3)); }), M7_18895, bare6_18908, on13_18939, Q5_18894, pen7_18947, z_18935, PX_18883, PY_18884, H6_18900, c2_18882, any2_18944); });
{ double i_18956 = i0_18949;
for (; (i_18956 <= i1_18950); (i_18956 = (i_18956 + 1.0))) {
(void)({ Value t31925 = add(X02_18896, Value((i_18956 * num(dX_18898)))); f1969(t31925, Value(i_18956), M7_18895, bare6_18908, on13_18939, Q5_18894, pen7_18947, z_18935, PX_18883, PY_18884, H6_18900, c2_18882, any2_18944); });
} }
(void)f1969(g0_18945, ({ const Value t31926[] = {Value((i1_18950 + 1.0)), Value(0.0), M7_18895}; call(G.clamp11_1857, undefined, t31926, uint32_t(3)); }), M7_18895, bare6_18908, on13_18939, Q5_18894, pen7_18947, z_18935, PX_18883, PY_18884, H6_18900, c2_18882, any2_18944);
}
}
(void)(from3_18943 = Value(Jmax(num(from3_18943), num(g1_18946))));
}
}
if (!truthy(any2_18944->v)) {
continue;
}
(void)({ const Value t31928 = ({ const Value t31927[] = {f1964(k_18936, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905), Value((a2_18937 * f1966(get(get(q2_18941, NM(163), SITE(20834)), NM(296), SITE(20835)))))}; call(css12_18886, undefined, t31927, uint32_t(2)); }); set(c2_18882, NM(178), t31928, SITE(20836)); t31928; });
(void)({ const double t31929 = W9_18938; set(c2_18882, NM(182), Value(t31929), SITE(20837)); t31929; });
(void)({ const Value t31930 = c2_18882; invoke(t31930, NM(183), SITE(20838), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56183
Value w2009(const Call& c) { (void)c;   const Value Q5_18894 = c.fn->held_()[0];  Value i_19052 = c[0]; 
return Value(f2006(element(Q5_18894, i_19052)));
}
// wall5 56205
bool f2015(Value q2_19068) { 
return (less(get(q2_19068, NM(534), SITE(20909)), Value(0.55), 1) && less(get(q2_19068, NM(1341), SITE(20910)), Value(3.4), 2));
}
Value w2015(const Call& c) { (void)c;  return Value(f2015(c[0])); }
// lightning 57946
Value f2073(Value world_19745, Value land2_19746, Value time_19747, Value here3_19748) { 
double often_19749 = (({ Value t33298 = get(here3_19748, NM(1202), SITE(21492)); !equal(t33298, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_19748, NM(1202), SITE(21488)))) : ((less(get(here3_19748, NM(133), SITE(21490)), Value(0.75), 0) || less(get(here3_19748, NM(134), SITE(21491)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_19748, NM(133), SITE(21489))) - 0.55))));
if ((often_19749 <= 0.0)) {
return null;
}
double n3_19750 = std::floor((num(time_19747) / 11.0));
if (less(f2074(1300.0, world_19745, n3_19750), Value(often_19749), 1)) {
return null;
}
double u_19752 = ({ double t33299 = (num(time_19747) - (n3_19750 * 11.0)); (t33299 - (9.0 * num(f2074(1301.0, world_19745, n3_19750)))); });
if (((u_19752 < 0.0) || (u_19752 > 0.55))) {
return null;
}
double dist_19753 = (700.0 + (7000.0 * Jpow(num(f2074(1302.0, world_19745, n3_19750)), 1.4)));
if (!equal(get(land2_19746, NM(1371), SITE(21493)), Value(n3_19750))) {
{
(void)({ const double t33300 = n3_19750; set(land2_19746, NM(1371), Value(t33300), SITE(21494)); t33300; });
(void)({ const Value t33303 = ({ const Value t33302 = land2_19746; Value t33301 = get(t33302, NM(1369), SITE(21495)); if (!truthy(t33301)) { t33301 = Value(array()); set(t33302, NM(1369), t33301, SITE(21496)); } t33301; }); ({ const Value t33304[] = {made(SHAPE(373), {TX(1851), Value(dist_19753), Value(((num(f2074(1303.0, world_19745, n3_19750)) * 1.6) - 0.8))})}; invoke(t33303, NM(2), SITE(21497), t33304, uint32_t(1)); }); });
}
}
return made(SHAPE(374), {f2074(1303.0, world_19745, n3_19750), Value(dist_19753), Value((std::exp(((-u_19752) * 7.0)) * (((u_19752 > 0.12) && (u_19752 < 0.2)) ? 0.25 : 1.0))), Value(n3_19750)});
}
// function 59475
Value w2155(const Call& c) { (void)c;   const Value l_20633 = c.fn->held_()[0];  Value v2_20672 = c[0]; Value i_20673 = c[1]; 
return Value(({ double t36035 = (2.0 * num(v2_20672)); (t36035 - num(element(element(l_20633, 2.0), i_20673))); }));
}
// strip5 59477
Value f2157(double k2_20676, double rough_20677, Value l_20633, Value T6_20632, bool tip2_20622, double hide_20631, Box* from__20630, Value b_20612, Value n3_20607, Box* c2_19755) { Globals& G = *now_; 
Value R4_20678 = Value(array()); Value S37_20679 = Value(array());
{ double q2_20680 = 1.0;
for (; ({ double t36038 = q2_20680; (t36038 < (num(lengthOf(l_20633, SITE(23166))) - 1.0)); }); (q2_20680 = (q2_20680 + 1.0))) {
{
double w__20681 = (num(element(T6_20632, (q2_20680 - 1.0))) * 8.0); Value p_20682 = element(l_20633, q2_20680); double tx_20683 = ({ Value t36039 = element(element(l_20633, (q2_20680 + 1.0)), 0.0); (num(t36039) - num(element(element(l_20633, (q2_20680 - 1.0)), 0.0))); }); double ty_20684 = ({ Value t36040 = element(element(l_20633, (q2_20680 + 1.0)), 1.0); (num(t36040) - num(element(element(l_20633, (q2_20680 - 1.0)), 1.0))); }); double w2_20685 = ({ double t36043 = (num(element(p_20682, 2.0)) * k2_20676); (t36043 * num((tip2_20622 ? ({ const Value t36041[] = {Value((w__20681 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_258, undefined, t36041, uint32_t(3)); }) : Value((1.0 - (hide_20631 * (1.0 - num(({ const Value t36042[] = {Value(((w__20681 / 8.0) - num(from__20630->v))), Value((-0.12)), Value(0.22)}; call(G.ease_258, undefined, t36042, uint32_t(3)); }))))))))); }); double h5_20686 = (w2_20685 * 0.38); double u_20687 = ({ const double t36044 = Jhypot((w2_20685 * ty_20684), (h5_20686 * tx_20683)); truthy(t36044) ? t36044 : 1.0; }); double nx2_20688 = (((w2_20685 * w2_20685) * ty_20684) / u_20687); double ny_20689 = ((((-h5_20686) * h5_20686) * tx_20683) / u_20687); double r12_20690 = (1.0 + (rough_20677 * num(({ const Value t36045[] = {Value(double(i32(num(get(b_20612, NM(78), SITE(23167)))) | i32(0.0))), Value(1748.0), Value(((num(n3_20607) * 8.0) + w__20681))}; call(G.noise_260, undefined, t36045, uint32_t(3)); })))); double r22_20691 = (1.0 + (rough_20677 * num(({ const Value t36046[] = {Value(double(i32(num(get(b_20612, NM(78), SITE(23168)))) | i32(0.0))), Value(1749.0), Value(((num(n3_20607) * 8.0) + w__20681))}; call(G.noise_260, undefined, t36046, uint32_t(3)); }))));
(void)({ const Value t36047 = R4_20678; ({ const Value t36048[] = {listed({Value((num(element(p_20682, 0.0)) - (nx2_20688 * r12_20690))), Value((num(element(p_20682, 1.0)) - (ny_20689 * r12_20690)))})}; invoke(t36047, NM(2), SITE(23169), t36048, uint32_t(1)); }); });
(void)({ const Value t36049 = S37_20679; ({ const Value t36050[] = {listed({add(element(p_20682, 0.0), Value((nx2_20688 * r22_20691))), add(element(p_20682, 1.0), Value((ny_20689 * r22_20691)))})}; invoke(t36049, NM(2), SITE(23170), t36050, uint32_t(1)); }); });
}
} }
(void)({ const Value t36051 = c2_19755->v; invoke(t36051, NM(179), SITE(23171), nullptr, uint32_t(0)); });
(void)({ const Value t36052 = R4_20678; ({ const Value t36053[] = {Value(function(w2158, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t36052, NM(21), SITE(23172), t36053, uint32_t(1)); }); });
for (Walk t36054(({ const Value t36055 = S37_20679; invoke(t36055, NM(221), SITE(23173), nullptr, uint32_t(0)); })); t36054.next();) { Value p_20694 = t36054.now();
(void)({ const Value t36056 = c2_19755->v; ({ const Value t36057[] = {element(p_20694, 0.0), element(p_20694, 1.0)}; invoke(t36056, NM(185), SITE(23174), t36057, uint32_t(2)); }); });
}
(void)({ const Value t36058 = c2_19755->v; invoke(t36058, NM(184), SITE(23175), nullptr, uint32_t(0)); });
return undefined;
}
// thing2 60036
Value f2206(Value i_21039, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value world_19757, Box* airy2_19853, Box* tone3_19855, Box* L3_19812, Value MATS_19842, Value line__19852, Box* win3_19834, Box* c2_19755, Box* time_19770, Box* bot_19789, Box* big3_19859, Box* here3_19783, Box* land2_19773, Box* turn6_19772, Value box10_19756, Box* right_19790, Box* hour_19830, Box* k_19775, Box* carX_19786, Box* s2_19778, Value st4_19758, Box* yh_19788, Box* H0_19785, Box* ground5_19848, Box* gone__19771, Box* keep4_19866, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* X02_19890, Box* X12_19891, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
double m3_21040 = (num(f3_19776->v) / num(add(get(i_21039, NM(138), SITE(23702)), dz_19768->v)));
Box* X_21041 = box(({ Value t36916 = get(i_21039, NM(78), SITE(23703)); f2357(t36916, get(i_21039, NM(138), SITE(23704)), carX_19786, s2_19778, f3_19776, dz_19768); })); Box* y_21042 = box(Value(({ Value t36925 = (truthy(({ Value t36922; t36922 = ({ const Value t36923 = get(get(world_19757, NM(79), SITE(23710)), NM(1460), SITE(23711)); if (t36923.none()) goto L36921; ({ const Value t36924[] = {get(i_21039, NM(115), SITE(23712))}; invoke(t36923, NM(58), SITE(23713), t36924, uint32_t(1)); }); }); L36921: t36922; })) ? ({ const Value t36917 = world_19757; ({ const Value t36918[] = {get(i_21039, NM(78), SITE(23705))}; invoke(t36917, NM(42), SITE(23706), t36918, uint32_t(1)); }); }) : ({ Value t36919 = get(i_21039, NM(115), SITE(23707)); Value t36920 = get(i_21039, NM(78), SITE(23708)); f2205(t36919, t36920, get(i_21039, NM(138), SITE(23709)), st4_19758, land2_19773); })); f2358(t36925, get(i_21039, NM(138), SITE(23714)), yh_19788, H0_19785, f3_19776, dz_19768); })));
Value r_21043 = Value(function(w2207, "r", 1, {i_21039}, 2)); double haze2_21044 = f2376(get(i_21039, NM(138), SITE(23715)), st4_19758, here3_19783); Value mat5_21045 = Value(function(w2208, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_19855), 0), i_21039, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); Value sunny_21046 = ({ const Value t36926 = Value(function(w2209, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_19855), 0), i_21039, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); set(mat5_21045, NM(291), t36926, SITE(23716)); t36926; }); Value col_21047 = (truthy(element(MATS_19842, get(i_21039, NM(115), SITE(23720)))) ? f2208(element(MATS_19842, get(i_21039, NM(115), SITE(23717))), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783) : ({ const Value t36927[] = {({ const Value t36928[] = {f2378(get(i_21039, NM(138), SITE(23718)), undefined, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23719)), Value(0.5)}; call(G.mixc2_1876, undefined, t36928, uint32_t(3)); })}; call(G.css2_1875, undefined, t36927, uint32_t(1)); })); Value soil_21048 = ({ const Value t36929[] = {f2378(get(i_21039, NM(138), SITE(23721)), undefined, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t36929, uint32_t(1)); }); Value line9_21049 = ({ const Value t36930[] = {({ const Value t36931[] = {line__19852, get(L3_19812->v, NM(302), SITE(23722)), Value(haze2_21044)}; call(G.mixc2_1876, undefined, t36931, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_21044)))}; call(G.css2_1875, undefined, t36930, uint32_t(2)); }); Value lit7_21050 = Value(function(w2210, "lit7", 0, {Value(reinterpret_cast<uint64_t>(L3_19812), 0), r_21043, Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(haze2_21044), i_21039}, 2)); Value flood__21051 = ({ const Value t36932 = L3_19812->v; ({ const Value t36933[] = {f2207(Value(59.0), undefined, i_21039)}; invoke(t36932, NM(293), SITE(23723), t36933, uint32_t(1)); }); }); Value box__21052 = Value(function(w2211, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X_21041), 0), Value(m3_21040), Value(reinterpret_cast<uint64_t>(y_21042), 0)}, 2));
(void)({ const double t36934 = 0.8; set(c2_19755->v, NM(182), Value(t36934), SITE(23724)); t36934; });
(void)({ const Value t36935 = line9_21049; set(c2_19755->v, NM(178), t36935, SITE(23725)); t36935; });
(void)({ const Value t36936 = col_21047; set(c2_19755->v, NM(27), t36936, SITE(23726)); t36936; });
Value done2_21053 = Value(function(w2212, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2)); double blink2_21054 = ((std::sin(((num(time_19770->v) * G.TAU34_1938) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_21055 = Value(function(w2213, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(m3_21040), Value(haze2_21044), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X_21041), 0), Value(reinterpret_cast<uint64_t>(y_21042), 0)}, 2));
if ((({ Value t36937 = y_21042->v; less(t36937, add(bot_19789->v, Value(60.0)), 1); }) && !equal(get(i_21039, NM(115), SITE(23727)), TX(1866)))) {
return undefined;
}
{ const Value t36938 = get(i_21039, NM(115), SITE(23728)); int t36939 = -1; if (t36939 < 0 && equal(t36938, TX(214))) t36939 = 0; if (t36939 < 0 && equal(t36938, TX(1867))) t36939 = 1; if (t36939 < 0 && equal(t36938, TX(1868))) t36939 = 2; if (t36939 < 0 && equal(t36938, TX(216))) t36939 = 3; if (t36939 < 0 && equal(t36938, TX(1869))) t36939 = 4; if (t36939 < 0 && equal(t36938, TX(1870))) t36939 = 5; if (t36939 < 0 && equal(t36938, TX(1871))) t36939 = 6; if (t36939 < 0 && equal(t36938, TX(1872))) t36939 = 7; if (t36939 < 0 && equal(t36938, TX(1873))) t36939 = 8; if (t36939 < 0 && equal(t36938, TX(1393))) t36939 = 9; if (t36939 < 0 && equal(t36938, TX(1874))) t36939 = 10; if (t36939 < 0 && equal(t36938, TX(1875))) t36939 = 11; if (t36939 < 0 && equal(t36938, TX(1876))) t36939 = 12; if (t36939 < 0 && equal(t36938, TX(1866))) t36939 = 13; if (t36939 < 0 && equal(t36938, TX(218))) t36939 = 14; if (t36939 < 0 && equal(t36938, TX(1877))) t36939 = 15; if (t36939 < 0 && equal(t36938, TX(1878))) t36939 = 16; if (t36939 < 0 && equal(t36938, TX(1879))) t36939 = 17; if (t36939 < 0 && equal(t36938, TX(213))) t36939 = 18; if (t36939 < 0) t36939 = 19; switch (t36939) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_21071 = (equal(get(i_21039, NM(115), SITE(23730)), TX(214)) ? (9.0 + double(i32((num(f2207(Value(1.0), undefined, i_21039)) * 7.0)) | i32(0.0))) : (equal(get(i_21039, NM(115), SITE(23729)), TX(1868)) ? 2.0 : 1.0)); Value g_21072 = f2379(Value(0.42), Value(m3_21040), undefined, st4_19758, f3_19776); Value win4_21073 = Value(array());
{ double j_21074 = 0.0;
for (; (j_21074 < n3_21071); (j_21074 = (j_21074 + 1.0))) {
{
double a2_21075 = ({ double t36941 = (((j_21074 - (n3_21071 / 2.0)) * 15.0) * num(g_21072)); (t36941 + ((num(f2207(Value(2.0), Value(j_21074), i_21039)) * 9.0) * num(g_21072))); }); double W9_21076 = ((9.0 + (6.0 * num(f2207(Value(3.0), Value(j_21074), i_21039)))) * num(g_21072)); double hh_21077 = ((4.0 + (2.5 * num(f2207(Value(4.0), Value(j_21074), i_21039)))) * num(g_21072)); double rf_21078 = (3.2 * num(g_21072)); double up6_21079 = ((num(f2207(Value(5.0), Value(j_21074), i_21039)) * 5.0) * num(g_21072));
if (((std::fabs(a2_21075) < (9.0 * num(g_21072))) && (n3_21071 > 4.0))) {
continue;
}
(void)({ const Value t36942 = c2_19755->v; invoke(t36942, NM(179), SITE(23731), nullptr, uint32_t(0)); });
(void)({ const Value t36943 = c2_19755->v; ({ const Value t36944[] = {add(X_21041->v, Value((a2_21075 * m3_21040))), add(y_21042->v, Value(3.0))}; invoke(t36943, NM(186), SITE(23732), t36944, uint32_t(2)); }); });
(void)({ const Value t36945 = c2_19755->v; ({ const Value t36946[] = {add(X_21041->v, Value((a2_21075 * m3_21040))), Value((num(y_21042->v) - ((up6_21079 + hh_21077) * m3_21040)))}; invoke(t36945, NM(185), SITE(23733), t36946, uint32_t(2)); }); });
(void)({ const Value t36947 = c2_19755->v; ({ const Value t36948[] = {add(X_21041->v, Value(((a2_21075 + (W9_21076 * 0.5)) * m3_21040))), Value((num(y_21042->v) - (((up6_21079 + hh_21077) + rf_21078) * m3_21040)))}; invoke(t36947, NM(185), SITE(23734), t36948, uint32_t(2)); }); });
(void)({ const Value t36949 = c2_19755->v; ({ const Value t36950[] = {add(X_21041->v, Value(((a2_21075 + W9_21076) * m3_21040))), Value((num(y_21042->v) - ((up6_21079 + hh_21077) * m3_21040)))}; invoke(t36949, NM(185), SITE(23735), t36950, uint32_t(2)); }); });
(void)({ const Value t36951 = c2_19755->v; ({ const Value t36952[] = {add(X_21041->v, Value(((a2_21075 + W9_21076) * m3_21040))), add(y_21042->v, Value(3.0))}; invoke(t36951, NM(185), SITE(23736), t36952, uint32_t(2)); }); });
(void)f2212(c2_19755);
if (less(get(L3_19812->v, NM(292), SITE(23737)), Value(0.1), 1)) {
{
(void)({ const Value t36953 = c2_19755->v; invoke(t36953, NM(179), SITE(23738), nullptr, uint32_t(0)); });
(void)({ const Value t36954 = c2_19755->v; ({ const Value t36955[] = {add(X_21041->v, Value(((a2_21075 - 0.4) * m3_21040))), Value((num(y_21042->v) - ((up6_21079 + hh_21077) * m3_21040)))}; invoke(t36954, NM(186), SITE(23739), t36955, uint32_t(2)); }); });
(void)({ const Value t36956 = c2_19755->v; ({ const Value t36957[] = {add(X_21041->v, Value(((a2_21075 + (W9_21076 * 0.5)) * m3_21040))), Value((num(y_21042->v) - (((up6_21079 + hh_21077) + rf_21078) * m3_21040)))}; invoke(t36956, NM(185), SITE(23740), t36957, uint32_t(2)); }); });
(void)({ const Value t36958 = c2_19755->v; ({ const Value t36959[] = {add(X_21041->v, Value((((a2_21075 + W9_21076) + 0.4) * m3_21040))), Value((num(y_21042->v) - ((up6_21079 + hh_21077) * m3_21040)))}; invoke(t36958, NM(185), SITE(23741), t36959, uint32_t(2)); }); });
(void)({ const Value t36960 = c2_19755->v; invoke(t36960, NM(184), SITE(23742), nullptr, uint32_t(0)); });
(void)({ Value t36963 = c2_19755->v; ({ const Value t36962 = ({ const Value t36961[] = {(equal(get(i_21039, NM(115), SITE(23743)), TX(1868)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_21074, 3.0)) ? G.ROOF_1957 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_21046, undefined, t36961, uint32_t(1)); }); set(t36963, NM(27), t36962, SITE(23744)); t36962; }); });
(void)f2212(c2_19755);
(void)({ const Value t36964 = col_21047; set(c2_19755->v, NM(27), t36964, SITE(23745)); t36964; });
}
}
if (less(f2207(Value(6.0), Value(j_21074), i_21039), Value(0.7), 0)) {
(void)({ const Value t36965 = win4_21073; ({ const Value t36966[] = {listed({Value((a2_21075 + (W9_21076 * (0.2 + (0.5 * num(f2207(Value(7.0), Value(j_21074), i_21039))))))), Value((up6_21079 + (hh_21077 * 0.45)))})}; invoke(t36965, NM(2), SITE(23746), t36966, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_21039, NM(115), SITE(23747)), TX(1868))) {
{
double q2_21080 = (equal(get(i_21039, NM(115), SITE(23748)), TX(214)) ? (num(g_21072) * (1.0 + (0.3 * num(f2207(Value(8.0), undefined, i_21039))))) : 1.1);
(void)({ const Value t36967 = c2_19755->v; invoke(t36967, NM(179), SITE(23749), nullptr, uint32_t(0)); });
(void)f2211(Value(0.0), Value(0.0), Value((13.0 * q2_21080)), Value((8.0 * q2_21080)), c2_19755, X_21041, m3_21040, y_21042);
(void)f2211(Value(((-5.0) * q2_21080)), Value(0.0), Value((5.0 * q2_21080)), Value((17.0 * q2_21080)), c2_19755, X_21041, m3_21040, y_21042);
(void)f2212(c2_19755);
(void)({ const Value t36968 = c2_19755->v; invoke(t36968, NM(179), SITE(23750), nullptr, uint32_t(0)); });
(void)({ Value t36970 = c2_19755->v; ({ const Value t36969 = f2208(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t36970, NM(27), t36969, SITE(23751)); t36969; }); });
(void)({ const Value t36971 = c2_19755->v; ({ const Value t36972[] = {Value((num(X_21041->v) - ((5.6 * q2_21080) * m3_21040))), Value((num(y_21042->v) - ((17.0 * q2_21080) * m3_21040)))}; invoke(t36971, NM(186), SITE(23752), t36972, uint32_t(2)); }); });
(void)({ const Value t36973 = c2_19755->v; ({ const Value t36974[] = {Value((num(X_21041->v) - ((2.5 * q2_21080) * m3_21040))), Value(({ Value t36975 = y_21042->v; (num(t36975) - (((less(f2207(Value(9.0), undefined, i_21039), Value(0.6), 0) ? 33.0 : 25.0) * q2_21080) * m3_21040)); }))}; invoke(t36973, NM(185), SITE(23753), t36974, uint32_t(2)); }); });
(void)({ const Value t36976 = c2_19755->v; ({ const Value t36977[] = {add(X_21041->v, Value(((0.6 * q2_21080) * m3_21040))), Value((num(y_21042->v) - ((17.0 * q2_21080) * m3_21040)))}; invoke(t36976, NM(185), SITE(23754), t36977, uint32_t(2)); }); });
(void)f2212(c2_19755);
(void)({ Value t36979 = c2_19755->v; ({ const Value t36978 = f2208(G.ROOF_1957, undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t36979, NM(27), t36978, SITE(23755)); t36978; }); });
(void)({ const Value t36980 = c2_19755->v; invoke(t36980, NM(179), SITE(23756), nullptr, uint32_t(0)); });
(void)({ const Value t36981 = c2_19755->v; ({ const Value t36982[] = {X_21041->v, Value((num(y_21042->v) - ((8.0 * q2_21080) * m3_21040)))}; invoke(t36981, NM(186), SITE(23757), t36982, uint32_t(2)); }); });
(void)({ const Value t36983 = c2_19755->v; ({ const Value t36984[] = {add(X_21041->v, Value(((6.5 * q2_21080) * m3_21040))), Value((num(y_21042->v) - ((13.0 * q2_21080) * m3_21040)))}; invoke(t36983, NM(185), SITE(23758), t36984, uint32_t(2)); }); });
(void)({ const Value t36985 = c2_19755->v; ({ const Value t36986[] = {add(X_21041->v, Value(((13.0 * q2_21080) * m3_21040))), Value((num(y_21042->v) - ((8.0 * q2_21080) * m3_21040)))}; invoke(t36985, NM(185), SITE(23759), t36986, uint32_t(2)); }); });
(void)f2212(c2_19755);
(void)({ const Value t36987 = win4_21073; ({ const Value t36988[] = {listed({Value((5.0 * q2_21080)), Value((4.0 * q2_21080))})}; invoke(t36987, NM(2), SITE(23760), t36988, uint32_t(1)); }); });
}
}
(void)({ const Value t36989 = win4_21073; ({ const Value t36990[] = {Value(function(w2214, "", 2, {Value(m3_21040), lit7_21050, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X_21041), 0), Value(reinterpret_cast<uint64_t>(y_21042), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), r_21043, Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(haze2_21044), i_21039}, 2))}; invoke(t36989, NM(21), SITE(23761), t36990, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_21085 = 1.5;
(void)({ const Value t36991 = soil_21048; set(c2_19755->v, NM(27), t36991, SITE(23762)); t36991; });
(void)({ const Value t36992 = c2_19755->v; invoke(t36992, NM(179), SITE(23763), nullptr, uint32_t(0)); });
(void)({ const Value t36993 = c2_19755->v; ({ const Value t36994[] = {Value((num(X_21041->v) - (95.0 * m3_21040))), add(y_21042->v, Value(4.0))}; invoke(t36993, NM(186), SITE(23764), t36994, uint32_t(2)); }); });
(void)({ const Value t36995 = c2_19755->v; ({ const Value t36996[] = {Value((num(X_21041->v) - (45.0 * m3_21040))), Value((num(y_21042->v) - (22.0 * m3_21040))), Value((num(X_21041->v) - (34.0 * m3_21040))), Value((num(y_21042->v) - (26.0 * m3_21040)))}; invoke(t36995, NM(242), SITE(23765), t36996, uint32_t(4)); }); });
(void)({ const Value t36997 = c2_19755->v; ({ const Value t36998[] = {add(X_21041->v, Value((40.0 * m3_21040))), Value((num(y_21042->v) - (26.0 * m3_21040)))}; invoke(t36997, NM(185), SITE(23766), t36998, uint32_t(2)); }); });
(void)({ const Value t36999 = c2_19755->v; ({ const Value t37000[] = {add(X_21041->v, Value((60.0 * m3_21040))), Value((num(y_21042->v) - (18.0 * m3_21040))), add(X_21041->v, Value((105.0 * m3_21040))), add(y_21042->v, Value(4.0))}; invoke(t36999, NM(242), SITE(23767), t37000, uint32_t(4)); }); });
(void)f2212(c2_19755);
(void)(y_21042->v = Value((num(y_21042->v) - (25.0 * m3_21040))));
(void)({ Value t37008 = c2_19755->v; ({ const Value t37007 = ({ const Value t37001[] = {({ const Value t37002[] = {({ const Value t37003[] = {({ Value t37006 = get(i_21039, NM(138), SITE(23768)); f2378(t37006, ({ const Value t37004 = L3_19812->v; ({ const Value t37005[] = {get(MATS_19842, NM(1461), SITE(23769))}; invoke(t37004, NM(296), SITE(23770), t37005, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); }), get(L3_19812->v, NM(79), SITE(23771)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23772))))))}; call(G.mixc2_1876, undefined, t37003, uint32_t(3)); }), G.WARM10_1950, Value((0.16 * num(flood__21051)))}; call(G.mixc2_1876, undefined, t37002, uint32_t(3)); })}; call(G.css2_1875, undefined, t37001, uint32_t(1)); }); set(t37008, NM(27), t37007, SITE(23773)); t37007; }); });
(void)({ const Value t37009 = c2_19755->v; invoke(t37009, NM(179), SITE(23774), nullptr, uint32_t(0)); });
for (Walk t37010(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t37010.next();) { const Value t37011 = listOf(t37010.now()); Value a2_21086 = element(t37011, 0.0); Value b_21087 = element(t37011, 1.0); Value W9_21088 = element(t37011, 2.0);
(void)({ double t37012 = ((num(a2_21086) * q2_21085) * 0.8); double t37013 = ((num(W9_21088) * q2_21085) * 0.8); f2211(Value(t37012), Value(0.0), Value(t37013), Value(((num(b_21087) * q2_21085) * 0.8)), c2_19755, X_21041, m3_21040, y_21042); });
}
(void)f2212(c2_19755);
(void)({ Value t37015 = c2_19755->v; ({ const Value t37014 = f2208(G.ROOF_1957, undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37015, NM(27), t37014, SITE(23775)); t37014; }); });
(void)({ const Value t37016 = c2_19755->v; invoke(t37016, NM(179), SITE(23776), nullptr, uint32_t(0)); });
(void)({ const Value t37017 = c2_19755->v; ({ const Value t37018[] = {Value((num(X_21041->v) - ((34.5 * 1.2) * m3_21040))), Value((num(y_21042->v) - ((22.0 * 1.2) * m3_21040)))}; invoke(t37017, NM(186), SITE(23777), t37018, uint32_t(2)); }); });
(void)({ const Value t37019 = c2_19755->v; ({ const Value t37020[] = {Value((num(X_21041->v) - ((29.5 * 1.2) * m3_21040))), Value((num(y_21042->v) - ((32.0 * 1.2) * m3_21040)))}; invoke(t37019, NM(185), SITE(23778), t37020, uint32_t(2)); }); });
(void)({ const Value t37021 = c2_19755->v; ({ const Value t37022[] = {Value((num(X_21041->v) - ((24.5 * 1.2) * m3_21040))), Value((num(y_21042->v) - ((22.0 * 1.2) * m3_21040)))}; invoke(t37021, NM(185), SITE(23779), t37022, uint32_t(2)); }); });
(void)f2212(c2_19755);
(void)({ const Value t37023 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t37024[] = {Value(function(w2215, "", 2, {lit7_21050, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X_21041), 0), Value(m3_21040), Value(reinterpret_cast<uint64_t>(y_21042), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), r_21043, Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(haze2_21044), i_21039}, 2))}; invoke(t37023, NM(21), SITE(23780), t37024, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_21092 = (3.0 + double(i32((num(f2207(Value(1.0), undefined, i_21039)) * 5.0)) | i32(0.0))); Value wind_21093 = get(here3_19783->v, NM(344), SITE(23781));
{ double j_21094 = 0.0;
for (; (j_21094 < n3_21092); (j_21094 = (j_21094 + 1.0))) {
{
double zz_21095 = ({ Value t37026 = get(i_21039, NM(138), SITE(23782)); (num(t37026) * (1.0 + (0.35 * num(f2207(Value(2.0), Value(j_21094), i_21039))))); }); double mm_21096 = (num(f3_19776->v) / num(add(Value(zz_21095), dz_19768->v))); Value gx_21097 = f2357(({ Value t37028 = ({ Value t37027 = get(i_21039, NM(78), SITE(23783)); add(t37027, Value(((j_21094 - (n3_21092 / 2.0)) * 430.0))); }); add(t37028, Value((num(f2207(Value(3.0), Value(j_21094), i_21039)) * 160.0))); }), Value(zz_21095), carX_19786, s2_19778, f3_19776, dz_19768); double gy_21098 = (less(get(i_21039, NM(138), SITE(23786)), Value(4500.0), 1) ? f2358(Value(0.0), Value(zz_21095), yh_19788, H0_19785, f3_19776, dz_19768) : f2358(({ const Value t37029 = land2_19773->v; ({ const Value t37030[] = {({ Value t37031 = get(i_21039, NM(78), SITE(23784)); add(t37031, Value(((j_21094 - (n3_21092 / 2.0)) * 430.0))); }), Value(zz_21095)}; invoke(t37029, NM(54), SITE(23785), t37030, uint32_t(2)); }); }), Value(zz_21095), yh_19788, H0_19785, f3_19776, dz_19768)); double hub2_21099 = ((105.0 + (25.0 * num(f2207(Value(4.0), undefined, i_21039)))) * mm_21096); double R4_21100 = ((56.0 + (10.0 * num(f2207(Value(4.0), undefined, i_21039)))) * mm_21096); double a2_21101 = ({ double t37035 = ({ Value t37033 = f2356(TX(1880), Value((num(({ const Value t37032[] = {wind_21093, Value(3.0), Value(11.0)}; call(G.clamp4_255, undefined, t37032, uint32_t(3)); })) * 0.115)), gone__19771); (num(t37033) * (0.9 + (0.2 * num(f2207(Value(6.0), Value(j_21094), i_21039))))); }); (t37035 + ({ Value t37034 = f2207(Value(5.0), Value(j_21094), i_21039); (num(t37034) * G.TAU34_1938); })); });
if ((less(gx_21097, Value((num(get(box10_19756, NM(7), SITE(23787))) - 60.0)), 0) || less(gx_21097, add(right_19790->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t37040 = c2_19755->v; ({ const Value t37039 = ({ const Value t37036[] = {({ const Value t37037[] = {({ const Value t37038[] = {get(L3_19812->v, NM(49), SITE(23788)), G.WHITE9_1951, Value(0.12)}; call(G.mixc2_1876, undefined, t37038, uint32_t(3)); }), get(L3_19812->v, NM(302), SITE(23789)), Value(f2376(Value(zz_21095), st4_19758, here3_19783))}; call(G.mixc2_1876, undefined, t37037, uint32_t(3)); }), Value(0.95)}; call(G.css2_1875, undefined, t37036, uint32_t(2)); }); set(t37040, NM(178), t37039, SITE(23790)); t37039; }); });
(void)({ Value t37043 = c2_19755->v; ({ const Value t37042 = ({ const Value t37041[] = {Value((3.4 * mm_21096)), Value(0.9), Value(1.8)}; call(G.clamp4_255, undefined, t37041, uint32_t(3)); }); set(t37043, NM(182), t37042, SITE(23791)); t37042; }); });
(void)({ const Value t37044 = c2_19755->v; invoke(t37044, NM(179), SITE(23792), nullptr, uint32_t(0)); });
(void)({ const Value t37045 = c2_19755->v; ({ const Value t37046[] = {gx_21097, Value((gy_21098 + 2.0))}; invoke(t37045, NM(186), SITE(23793), t37046, uint32_t(2)); }); });
(void)({ const Value t37047 = c2_19755->v; ({ const Value t37048[] = {gx_21097, Value((gy_21098 - hub2_21099))}; invoke(t37047, NM(185), SITE(23794), t37048, uint32_t(2)); }); });
(void)({ const Value t37049 = c2_19755->v; invoke(t37049, NM(183), SITE(23795), nullptr, uint32_t(0)); });
(void)({ Value t37052 = c2_19755->v; ({ const Value t37051 = ({ const Value t37050[] = {Value((2.0 * mm_21096)), Value(0.7), Value(1.3)}; call(G.clamp4_255, undefined, t37050, uint32_t(3)); }); set(t37052, NM(182), t37051, SITE(23796)); t37051; }); });
(void)({ const Value t37053 = c2_19755->v; invoke(t37053, NM(179), SITE(23797), nullptr, uint32_t(0)); });
{ double b_21102 = 0.0;
for (; (b_21102 < 3.0); (b_21102 = (b_21102 + 1.0))) {
{
(void)({ const Value t37055 = c2_19755->v; ({ const Value t37056[] = {gx_21097, Value((gy_21098 - hub2_21099))}; invoke(t37055, NM(186), SITE(23798), t37056, uint32_t(2)); }); });
(void)({ const Value t37057 = c2_19755->v; ({ const Value t37058[] = {add(gx_21097, Value((std::sin((a2_21101 + (({ double t37059 = b_21102; (t37059 * G.TAU34_1938); }) / 3.0))) * R4_21100))), Value(((gy_21098 - hub2_21099) - (std::cos((a2_21101 + (({ double t37060 = b_21102; (t37060 * G.TAU34_1938); }) / 3.0))) * R4_21100)))}; invoke(t37057, NM(185), SITE(23799), t37058, uint32_t(2)); }); });
}
} }
(void)({ const Value t37061 = c2_19755->v; invoke(t37061, NM(183), SITE(23800), nullptr, uint32_t(0)); });
(void)(X_21041->v = gx_21097);
(void)(y_21042->v = Value(gy_21098));
if (less(get(L3_19812->v, NM(223), SITE(23801)), Value(0.02), 1)) {
{
(void)({ Value t37065 = c2_19755->v; ({ const Value t37064 = ({ const Value t37062[] = {G.RED8_1952, Value(({ double t37063 = (num(get(L3_19812->v, NM(223), SITE(23802))) * blink2_21054); (t37063 * (0.95 - (0.5 * f2376(Value(zz_21095), st4_19758, here3_19783)))); }))}; call(G.css2_1875, undefined, t37062, uint32_t(2)); }); set(t37065, NM(27), t37064, SITE(23803)); t37064; }); });
(void)({ const Value t37066 = c2_19755->v; ({ const Value t37067[] = {Value((num(gx_21097) - 1.0)), Value(((gy_21098 - hub2_21099) - 1.0)), Value(2.2), Value(2.2)}; invoke(t37066, NM(46), SITE(23804), t37067, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T6_21103 = (150.0 + (90.0 * num(f2207(Value(1.0), undefined, i_21039))));
(void)({ const Value t37068 = c2_19755->v; invoke(t37068, NM(179), SITE(23805), nullptr, uint32_t(0)); });
(void)({ const Value t37069 = c2_19755->v; ({ const Value t37070[] = {Value((num(X_21041->v) - (1.4 * m3_21040))), add(y_21042->v, Value(2.0))}; invoke(t37069, NM(186), SITE(23806), t37070, uint32_t(2)); }); });
(void)({ const Value t37071 = c2_19755->v; ({ const Value t37072[] = {X_21041->v, Value((num(y_21042->v) - (T6_21103 * m3_21040)))}; invoke(t37071, NM(185), SITE(23807), t37072, uint32_t(2)); }); });
(void)({ const Value t37073 = c2_19755->v; ({ const Value t37074[] = {add(X_21041->v, Value((1.4 * m3_21040))), add(y_21042->v, Value(2.0))}; invoke(t37073, NM(185), SITE(23808), t37074, uint32_t(2)); }); });
(void)({ const Value t37075 = c2_19755->v; ({ const Value t37076[] = {X_21041->v, Value((num(y_21042->v) - ((T6_21103 * 0.9) * m3_21040)))}; invoke(t37075, NM(186), SITE(23809), t37076, uint32_t(2)); }); });
(void)({ const Value t37077 = c2_19755->v; ({ const Value t37078[] = {Value((num(X_21041->v) - ((T6_21103 * 0.4) * m3_21040))), y_21042->v}; invoke(t37077, NM(185), SITE(23810), t37078, uint32_t(2)); }); });
(void)({ const Value t37079 = c2_19755->v; ({ const Value t37080[] = {X_21041->v, Value((num(y_21042->v) - ((T6_21103 * 0.9) * m3_21040)))}; invoke(t37079, NM(186), SITE(23811), t37080, uint32_t(2)); }); });
(void)({ const Value t37081 = c2_19755->v; ({ const Value t37082[] = {add(X_21041->v, Value(((T6_21103 * 0.4) * m3_21040))), y_21042->v}; invoke(t37081, NM(185), SITE(23812), t37082, uint32_t(2)); }); });
(void)({ const Value t37083 = c2_19755->v; invoke(t37083, NM(35), SITE(23813), nullptr, uint32_t(0)); });
(void)({ const double t37084 = 0.55; set(c2_19755->v, NM(30), Value(t37084), SITE(23814)); t37084; });
(void)({ const Value t37085 = c2_19755->v; invoke(t37085, NM(183), SITE(23815), nullptr, uint32_t(0)); });
(void)({ const Value t37086 = c2_19755->v; invoke(t37086, NM(40), SITE(23816), nullptr, uint32_t(0)); });
(void)({ const Value t37087 = c2_19755->v; invoke(t37087, NM(179), SITE(23817), nullptr, uint32_t(0)); });
(void)({ const Value t37088 = c2_19755->v; ({ const Value t37089[] = {X_21041->v, y_21042->v}; invoke(t37088, NM(186), SITE(23818), t37089, uint32_t(2)); }); });
(void)({ const Value t37090 = c2_19755->v; ({ const Value t37091[] = {X_21041->v, Value((num(y_21042->v) - (T6_21103 * m3_21040)))}; invoke(t37090, NM(185), SITE(23819), t37091, uint32_t(2)); }); });
(void)({ const Value t37092 = c2_19755->v; invoke(t37092, NM(183), SITE(23820), nullptr, uint32_t(0)); });
(void)f2213(Value(0.0), Value(T6_21103), Value(blink2_21054), L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
(void)f2213(Value(0.0), Value((T6_21103 * 0.66)), undefined, L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
(void)f2213(Value(0.0), Value((T6_21103 * 0.33)), undefined, L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
break;
}
}
case 6: {
{
(void)({ const Value t37093 = c2_19755->v; invoke(t37093, NM(179), SITE(23821), nullptr, uint32_t(0)); });
{ double j_21104 = 0.0;
for (; (j_21104 < 5.0); (j_21104 = (j_21104 + 1.0))) {
(void)f2211(Value((j_21104 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_19755, X_21041, m3_21040, y_21042);
} }
(void)f2211(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2211(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2212(c2_19755);
(void)({ Value t37096 = c2_19755->v; ({ const Value t37095 = f2210(Value(0.8), undefined, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37096, NM(27), t37095, SITE(23822)); t37095; }); });
(void)({ const Value t37097 = c2_19755->v; ({ const Value t37098[] = {add(X_21041->v, Value((50.0 * m3_21040))), Value((num(y_21042->v) - (5.0 * m3_21040))), Value(1.6), Value(1.4)}; invoke(t37097, NM(46), SITE(23823), t37098, uint32_t(4)); }); });
(void)f2213(Value(15.0), Value(33.0), undefined, L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
break;
}
}
case 7: {
{
(void)({ const Value t37099 = c2_19755->v; invoke(t37099, NM(179), SITE(23824), nullptr, uint32_t(0)); });
(void)({ const Value t37100 = c2_19755->v; ({ const Value t37101[] = {Value((num(X_21041->v) - (6.0 * m3_21040))), add(y_21042->v, Value(2.0))}; invoke(t37100, NM(186), SITE(23825), t37101, uint32_t(2)); }); });
(void)({ const Value t37102 = c2_19755->v; ({ const Value t37103[] = {Value((num(X_21041->v) - (4.5 * m3_21040))), Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37102, NM(185), SITE(23826), t37103, uint32_t(2)); }); });
(void)({ const Value t37104 = c2_19755->v; ({ const Value t37105[] = {add(X_21041->v, Value((6.0 * m3_21040))), add(y_21042->v, Value(2.0))}; invoke(t37104, NM(186), SITE(23827), t37105, uint32_t(2)); }); });
(void)({ const Value t37106 = c2_19755->v; ({ const Value t37107[] = {add(X_21041->v, Value((4.5 * m3_21040))), Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37106, NM(185), SITE(23828), t37107, uint32_t(2)); }); });
(void)({ const Value t37108 = c2_19755->v; ({ const Value t37109[] = {X_21041->v, add(y_21042->v, Value(2.0))}; invoke(t37108, NM(186), SITE(23829), t37109, uint32_t(2)); }); });
(void)({ const Value t37110 = c2_19755->v; ({ const Value t37111[] = {X_21041->v, Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37110, NM(185), SITE(23830), t37111, uint32_t(2)); }); });
(void)({ const Value t37112 = c2_19755->v; ({ const Value t37113[] = {Value((num(X_21041->v) - (5.4 * m3_21040))), Value((num(y_21042->v) - (9.0 * m3_21040)))}; invoke(t37112, NM(186), SITE(23831), t37113, uint32_t(2)); }); });
(void)({ const Value t37114 = c2_19755->v; ({ const Value t37115[] = {add(X_21041->v, Value((5.4 * m3_21040))), Value((num(y_21042->v) - (9.0 * m3_21040)))}; invoke(t37114, NM(185), SITE(23832), t37115, uint32_t(2)); }); });
(void)({ const Value t37116 = c2_19755->v; invoke(t37116, NM(183), SITE(23833), nullptr, uint32_t(0)); });
(void)({ const Value t37117 = c2_19755->v; invoke(t37117, NM(179), SITE(23834), nullptr, uint32_t(0)); });
(void)({ const Value t37118 = c2_19755->v; ({ const Value t37119[] = {Value((num(X_21041->v) - (7.0 * m3_21040))), Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37118, NM(186), SITE(23835), t37119, uint32_t(2)); }); });
(void)({ const Value t37120 = c2_19755->v; ({ const Value t37121[] = {Value((num(X_21041->v) - (7.0 * m3_21040))), Value((num(y_21042->v) - (33.0 * m3_21040)))}; invoke(t37120, NM(185), SITE(23836), t37121, uint32_t(2)); }); });
(void)({ const Value t37122 = c2_19755->v; ({ const Value t37123[] = {X_21041->v, Value((num(y_21042->v) - (38.0 * m3_21040)))}; invoke(t37122, NM(185), SITE(23837), t37123, uint32_t(2)); }); });
(void)({ const Value t37124 = c2_19755->v; ({ const Value t37125[] = {add(X_21041->v, Value((7.0 * m3_21040))), Value((num(y_21042->v) - (33.0 * m3_21040)))}; invoke(t37124, NM(185), SITE(23838), t37125, uint32_t(2)); }); });
(void)({ const Value t37126 = c2_19755->v; ({ const Value t37127[] = {add(X_21041->v, Value((7.0 * m3_21040))), Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37126, NM(185), SITE(23839), t37127, uint32_t(2)); }); });
(void)({ const Value t37128 = c2_19755->v; ({ const Value t37129[] = {X_21041->v, Value((num(y_21042->v) - (20.0 * m3_21040))), Value((num(X_21041->v) - (7.0 * m3_21040))), Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37128, NM(242), SITE(23840), t37129, uint32_t(4)); }); });
(void)f2212(c2_19755);
(void)f2213(Value(0.0), Value(39.0), undefined, L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
break;
}
}
case 8: {
{
const Value t37130 = f66(i_21039, time_19770->v); needObject(t37130); Value X03_21105 = get(t37130, NM(7), SITE(23841)); Value dir_21106 = get(t37130, NM(144), SITE(23842)); Value n3_21107 = get(t37130, NM(145), SITE(23843)); double L1_21108 = 26.0;
{ double j_21109 = 0.0;
for (; less(Value(j_21109), n3_21107, 0); (j_21109 = (j_21109 + 1.0))) {
{
double wx_21110 = (num(X03_21105) - ((num(dir_21106) * j_21109) * (L1_21108 + 1.0))); double q2_21111 = (1.0 - num(({ const Value t37132[] = {Value(std::fabs((wx_21110 - num(get(i_21039, NM(78), SITE(23844)))))), Value(2500.0), Value(2900.0)}; call(G.ease_258, undefined, t37132, uint32_t(3)); }))); Value xa_21112 = f2357(Value(wx_21110), get(i_21039, NM(138), SITE(23845)), carX_19786, s2_19778, f3_19776, dz_19768); double W9_21113 = (L1_21108 * m3_21040);
if ((((q2_21111 <= 0.0) || less(xa_21112, Value((num(get(box10_19756, NM(7), SITE(23846))) - W9_21113)), 0)) || less(xa_21112, add(right_19790->v, Value(W9_21113)), 1))) {
continue;
}
double yy_21114 = (({ Value t37135 = ({ const Value t37133 = land2_19773->v; ({ const Value t37134[] = {Value(wx_21110), get(i_21039, NM(138), SITE(23847))}; invoke(t37133, NM(54), SITE(23848), t37134, uint32_t(2)); }); }); f2358(t37135, get(i_21039, NM(138), SITE(23849)), yh_19788, H0_19785, f3_19776, dz_19768); }) - (2.2 * m3_21040)); double hh_21115 = (3.7 * m3_21040);
(void)({ const double t37136 = q2_21111; set(c2_19755->v, NM(30), Value(t37136), SITE(23850)); t37136; });
(void)({ const Value t37137 = col_21047; set(c2_19755->v, NM(27), t37137, SITE(23851)); t37137; });
(void)({ const Value t37138 = line9_21049; set(c2_19755->v, NM(178), t37138, SITE(23852)); t37138; });
(void)({ const Value t37139 = c2_19755->v; invoke(t37139, NM(179), SITE(23853), nullptr, uint32_t(0)); });
if (truthy(j_21109)) {
(void)({ const Value t37140 = c2_19755->v; ({ const Value t37141[] = {Value((num(xa_21112) - (W9_21113 / 2.0))), Value((yy_21114 - hh_21115)), Value(W9_21113), Value(hh_21115)}; invoke(t37140, NM(244), SITE(23854), t37141, uint32_t(4)); }); });
} else {
{
(void)({ const Value t37142 = c2_19755->v; ({ const Value t37143[] = {Value((num(xa_21112) - ((num(dir_21106) * W9_21113) / 2.0))), Value(yy_21114)}; invoke(t37142, NM(186), SITE(23855), t37143, uint32_t(2)); }); });
(void)({ const Value t37144 = c2_19755->v; ({ const Value t37145[] = {Value((num(xa_21112) - ((num(dir_21106) * W9_21113) / 2.0))), Value((yy_21114 - hh_21115))}; invoke(t37144, NM(185), SITE(23856), t37145, uint32_t(2)); }); });
(void)({ const Value t37146 = c2_19755->v; ({ const Value t37147[] = {add(xa_21112, Value(((num(dir_21106) * W9_21113) * 0.28))), Value((yy_21114 - hh_21115))}; invoke(t37146, NM(185), SITE(23857), t37147, uint32_t(2)); }); });
(void)({ const Value t37148 = c2_19755->v; ({ const Value t37149[] = {add(xa_21112, Value(((num(dir_21106) * W9_21113) / 2.0))), Value((yy_21114 - (hh_21115 * 0.25)))}; invoke(t37148, NM(185), SITE(23858), t37149, uint32_t(2)); }); });
(void)({ const Value t37150 = c2_19755->v; ({ const Value t37151[] = {add(xa_21112, Value(((num(dir_21106) * W9_21113) / 2.0))), Value(yy_21114)}; invoke(t37150, NM(185), SITE(23859), t37151, uint32_t(2)); }); });
(void)({ const Value t37152 = c2_19755->v; invoke(t37152, NM(184), SITE(23860), nullptr, uint32_t(0)); });
}
}
(void)f2212(c2_19755);
double wins2_21116 = Jmax(3.0, Jmin(8.0, double(i32((W9_21113 / 3.4)) | i32(0.0))));
(void)({ Value t37157 = c2_19755->v; ({ const Value t37156 = ({ const Value t37153[] = {({ const Value t37154[] = {get(L3_19812->v, NM(302), SITE(23861)), G.WARM10_1950, ({ const Value t37155[] = {get(L3_19812->v, NM(223), SITE(23862)), Value(0.15), Value(0.8)}; call(G.ease_258, undefined, t37155, uint32_t(3)); })}; call(G.mixc2_1876, undefined, t37154, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_19812->v, NM(223), SITE(23863))))))}; call(G.css2_1875, undefined, t37153, uint32_t(2)); }); set(t37157, NM(27), t37156, SITE(23864)); t37156; }); });
{ double e_21117 = 0.0;
for (; (e_21117 < wins2_21116); (e_21117 = (e_21117 + 1.0))) {
(void)({ const Value t37159 = c2_19755->v; ({ const Value t37160[] = {Value(({ double t37162 = (num(xa_21112) - (W9_21113 * 0.42)); (t37162 + ({ double t37161 = (((e_21117 * W9_21113) * 0.84) / wins2_21116); (t37161 * (truthy(j_21109) ? 1.0 : 0.7)); })); })), Value((yy_21114 - (hh_21115 * 0.72))), Value((((W9_21113 * 0.84) / wins2_21116) * 0.6)), Value(Jmax(1.0, (hh_21115 * 0.3)))}; invoke(t37159, NM(46), SITE(23865), t37160, uint32_t(4)); }); });
} }
if (!truthy(j_21109)) {
{
(void)({ Value t37165 = c2_19755->v; ({ const Value t37164 = ({ const Value t37163[] = {G.LAMP4_1953, Value((0.4 + (0.5 * num(get(L3_19812->v, NM(223), SITE(23866))))))}; call(G.css2_1875, undefined, t37163, uint32_t(2)); }); set(t37165, NM(27), t37164, SITE(23867)); t37164; }); });
(void)({ const Value t37166 = c2_19755->v; ({ const Value t37167[] = {Value((num(add(xa_21112, Value(((num(dir_21106) * W9_21113) / 2.0)))) - 1.0)), Value((yy_21114 - 1.6)), Value(2.0), Value(1.6)}; invoke(t37166, NM(46), SITE(23868), t37167, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t37168 = 1.0; set(c2_19755->v, NM(30), Value(t37168), SITE(23869)); t37168; });
break;
}
}
case 9: {
{
double float2_21118 = ({ double t37171 = (1.0 - num(({ const Value t37169[] = {get(L3_19812->v, NM(223), SITE(23870)), Value(0.35), Value(0.8)}; call(G.ease_258, undefined, t37169, uint32_t(3)); }))); (t37171 * (1.0 - num(({ const Value t37170[] = {get(here3_19783->v, NM(133), SITE(23871)), Value(0.05), Value(0.14)}; call(G.ease_258, undefined, t37170, uint32_t(3)); })))); });
if ((float2_21118 <= 0.0)) {
break;
}
(void)({ const double t37172 = float2_21118; set(c2_19755->v, NM(30), Value(t37172), SITE(23872)); t37172; });
double Y02_21119 = ({ double t37175 = ({ Value t37173 = y_21042->v; (num(t37173) - ((90.0 + (120.0 * num(f2207(Value(1.0), undefined, i_21039)))) * m3_21040)); }); (t37175 - (std::sin(num(({ double t37174 = (num(time_19770->v) * 0.07); add(Value(t37174), get(i_21039, NM(136), SITE(23873))); }))) * 6.0)); }); Value x12_21120 = ({ Value t37177 = X_21041->v; add(t37177, Value(((140.0 * std::sin(num(({ double t37176 = (num(time_19770->v) * 0.009); add(Value(t37176), get(i_21039, NM(136), SITE(23874))); })))) * m3_21040))); }); double R4_21121 = ((9.5 * m3_21040) * 1.4);
(void)({ const Value t37178 = c2_19755->v; invoke(t37178, NM(179), SITE(23875), nullptr, uint32_t(0)); });
(void)({ const Value t37179 = c2_19755->v; ({ const Value t37180[] = {x12_21120, Value(Y02_21119), Value(R4_21121), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t37179, NM(195), SITE(23876), t37180, uint32_t(5)); }); });
(void)({ const Value t37181 = c2_19755->v; ({ const Value t37182[] = {add(x12_21120, Value((R4_21121 * 0.5))), Value((Y02_21119 + (R4_21121 * 1.1))), add(x12_21120, Value((R4_21121 * 0.16))), Value((Y02_21119 + (R4_21121 * 1.45)))}; invoke(t37181, NM(242), SITE(23877), t37182, uint32_t(4)); }); });
(void)({ const Value t37183 = c2_19755->v; ({ const Value t37184[] = {Value((num(x12_21120) - (R4_21121 * 0.16))), Value((Y02_21119 + (R4_21121 * 1.45)))}; invoke(t37183, NM(185), SITE(23878), t37184, uint32_t(2)); }); });
(void)({ const Value t37185 = c2_19755->v; ({ const Value t37186[] = {Value((num(x12_21120) - (R4_21121 * 0.5))), Value((Y02_21119 + (R4_21121 * 1.1))), Value((num(x12_21120) - (R4_21121 * 0.93))), Value((Y02_21119 + (R4_21121 * 0.36)))}; invoke(t37185, NM(242), SITE(23879), t37186, uint32_t(4)); }); });
(void)f2212(c2_19755);
(void)({ const Value t37187 = c2_19755->v; invoke(t37187, NM(179), SITE(23880), nullptr, uint32_t(0)); });
(void)({ const Value t37188 = c2_19755->v; ({ const Value t37189[] = {x12_21120, Value(Y02_21119), Value((R4_21121 * 0.42)), Value(R4_21121), Value(0.0), Value(0.0), Value(G.TAU34_1938)}; invoke(t37188, NM(180), SITE(23881), t37189, uint32_t(7)); }); });
(void)({ Value t37191 = c2_19755->v; ({ const Value t37190 = f2208(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37191, NM(27), t37190, SITE(23882)); t37190; }); });
(void)({ const Value t37192 = c2_19755->v; invoke(t37192, NM(181), SITE(23883), nullptr, uint32_t(0)); });
(void)({ const Value t37193 = c2_19755->v; ({ const Value t37194[] = {x12_21120, Value((Y02_21119 - R4_21121))}; invoke(t37193, NM(186), SITE(23884), t37194, uint32_t(2)); }); });
(void)({ const Value t37195 = c2_19755->v; ({ const Value t37196[] = {x12_21120, Value((Y02_21119 + (R4_21121 * 1.4)))}; invoke(t37195, NM(185), SITE(23885), t37196, uint32_t(2)); }); });
(void)({ const Value t37197 = c2_19755->v; ({ const Value t37198[] = {Value((num(x12_21120) - 1.4)), Value((Y02_21119 + (R4_21121 * 1.75))), Value(2.8), Value(2.0)}; invoke(t37197, NM(244), SITE(23886), t37198, uint32_t(4)); }); });
(void)({ const Value t37199 = c2_19755->v; invoke(t37199, NM(183), SITE(23887), nullptr, uint32_t(0)); });
(void)({ const double t37200 = 1.0; set(c2_19755->v, NM(30), Value(t37200), SITE(23888)); t37200; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_21039, NM(115), SITE(23889)), TX(1875))) {
{
(void)({ const Value t37201 = c2_19755->v; invoke(t37201, NM(179), SITE(23890), nullptr, uint32_t(0)); });
(void)f2211(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2211(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2211(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2212(c2_19755);
for (Walk t37202(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t37202.next();) { const Value t37203 = listOf(t37202.now()); Value a2_21125 = element(t37203, 0.0); Value T6_21126 = element(t37203, 1.0);
{
(void)({ const Value t37204 = col_21047; set(c2_19755->v, NM(27), t37204, SITE(23891)); t37204; });
(void)({ const Value t37205 = c2_19755->v; invoke(t37205, NM(179), SITE(23892), nullptr, uint32_t(0)); });
(void)({ const Value t37206 = c2_19755->v; ({ const Value t37207[] = {({ Value t37208 = X_21041->v; add(t37208, Value(((num(a2_21125) - 2.8) * m3_21040))); }), y_21042->v}; invoke(t37206, NM(186), SITE(23893), t37207, uint32_t(2)); }); });
(void)({ const Value t37209 = c2_19755->v; ({ const Value t37210[] = {({ Value t37211 = X_21041->v; add(t37211, Value(((num(a2_21125) - 1.7) * m3_21040))); }), Value(({ Value t37212 = y_21042->v; (num(t37212) - (num(T6_21126) * m3_21040)); }))}; invoke(t37209, NM(185), SITE(23894), t37210, uint32_t(2)); }); });
(void)({ const Value t37213 = c2_19755->v; ({ const Value t37214[] = {({ Value t37215 = X_21041->v; add(t37215, Value((num(add(a2_21125, Value(1.7))) * m3_21040))); }), Value(({ Value t37216 = y_21042->v; (num(t37216) - (num(T6_21126) * m3_21040)); }))}; invoke(t37213, NM(185), SITE(23895), t37214, uint32_t(2)); }); });
(void)({ const Value t37217 = c2_19755->v; ({ const Value t37218[] = {({ Value t37219 = X_21041->v; add(t37219, Value((num(add(a2_21125, Value(2.8))) * m3_21040))); }), y_21042->v}; invoke(t37217, NM(185), SITE(23896), t37218, uint32_t(2)); }); });
(void)f2212(c2_19755);
{ double e_21127 = 0.0;
for (; (e_21127 < 14.0); (e_21127 = (e_21127 + 1.0))) {
{
Value u_21128 = f61(time_19770->v, 0.05, e_21127, Value(14.0), undefined);
(void)({ Value t37228 = c2_19755->v; Value t37229 = ({ Value t37223 = ({ Value t37221 = X_21041->v; add(t37221, Value((num(a2_21125) * m3_21040))); }); add(t37223, Value(({ double t37222 = (num(u_21128) * 46.0); (t37222 * Jsign((num(get(here3_19783->v, NM(344), SITE(23897))) - 0.0))); }))); }); double t37230 = (({ double t37225 = ({ Value t37224 = y_21042->v; (num(t37224) - (num(T6_21126) * m3_21040)); }); (t37225 - (num(u_21128) * 13.0)); }) - 1.0); double t37231 = (1.6 + (num(u_21128) * 7.0)); Value t37232 = ({ const Value t37226[] = {get(L3_19812->v, NM(302), SITE(23898)), G.WHITE9_1951, Value(0.3)}; call(G.mixc2_1876, undefined, t37226, uint32_t(3)); }); double t37233 = ({ double t37227 = (0.55 * (1.0 - num(u_21128))); (t37227 * Jmin(1.0, ((num(u_21128) * 9.0) + 0.4))); }); f69(t37228, t37229, Value(t37230), t37231, t37232, Value(t37233), Value(e_21127)); });
}
} }
(void)f2213(a2_21125, T6_21126, undefined, L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
}
}
{ double e_21129 = 0.0;
for (; (e_21129 < 12.0); (e_21129 = (e_21129 + 1.0)), (void)({ Value t37235 = c2_19755->v; ({ const Value t37234 = f2210(Value((0.8 * (truthy(Jmod(e_21129, 3.0)) ? 1.0 : 0.8))), undefined, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37235, NM(27), t37234, SITE(23899)); t37234; }); })) {
(void)({ const Value t37237 = c2_19755->v; ({ const Value t37238[] = {({ Value t37239 = X_21041->v; add(t37239, Value((((-55.0) + (e_21129 * 9.0)) * m3_21040))); }), Value(({ Value t37240 = y_21042->v; (num(t37240) - ((6.0 + (8.0 * num(f2207(Value(3.0), Value(e_21129), i_21039)))) * m3_21040)); })), Value(1.4), Value(1.2)}; invoke(t37237, NM(46), SITE(23900), t37238, uint32_t(4)); }); });
} }
break;
}
}
double n3_21122 = 22.0; Value q2_21123 = f2379(Value(0.17), Value(m3_21040), undefined, st4_19758, f3_19776); Value win4_21124 = Value(array());
(void)({ const Value t37241 = c2_19755->v; invoke(t37241, NM(179), SITE(23901), nullptr, uint32_t(0)); });
{ double j_21130 = 0.0;
for (; (j_21130 < n3_21122); (j_21130 = (j_21130 + 1.0))) {
{
double a2_21131 = ({ double t37243 = ((j_21130 - (n3_21122 / 2.0)) * 46.0); (t37243 + (num(f2207(Value(1.0), Value(j_21130), i_21039)) * 24.0)); }); double mid5_21132 = (1.0 - (std::fabs((j_21130 - (n3_21122 / 2.0))) / (n3_21122 / 2.0))); double hh_21133 = (({ double t37244 = (14.0 + (26.0 * num(f2207(Value(2.0), Value(j_21130), i_21039)))); (t37244 + (((90.0 * mid5_21132) * mid5_21132) * num(f2207(Value(3.0), Value(j_21130), i_21039)))); }) * num(q2_21123)); double W9_21134 = ((22.0 + (26.0 * num(f2207(Value(4.0), Value(j_21130), i_21039)))) * num(q2_21123));
(void)f2211(Value(a2_21131), Value(0.0), Value(W9_21134), Value(hh_21133), c2_19755, X_21041, m3_21040, y_21042);
{ double e_21135 = 0.0;
for (; (e_21135 < 9.0); (e_21135 = (e_21135 + 1.0))) {
if (less(({ double t37246 = (20.0 + e_21135); f2207(Value(t37246), Value(j_21130), i_21039); }), Value(0.55), 0)) {
(void)({ const Value t37247 = win4_21124; ({ const Value t37248[] = {listed({Value(((a2_21131 + ((W9_21134 * num(({ double t37249 = (30.0 + e_21135); f2207(Value(t37249), Value(j_21130), i_21039); }))) * 0.85)) + 2.0)), Value((hh_21133 * (0.12 + (0.8 * num(({ double t37250 = (40.0 + e_21135); f2207(Value(t37250), Value(j_21130), i_21039); }))))))})}; invoke(t37247, NM(2), SITE(23902), t37248, uint32_t(1)); }); });
}
} }
if ((hh_21133 > (85.0 * num(q2_21123)))) {
(void)f2213(Value((a2_21131 + (W9_21134 / 2.0))), Value((hh_21133 + 2.0)), Value(0.9), L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
}
(void)({ const Value t37251 = col_21047; set(c2_19755->v, NM(27), t37251, SITE(23903)); t37251; });
}
} }
(void)f2212(c2_19755);
{ double e_21136 = 0.0;
for (; (e_21136 < 5.0); (e_21136 = (e_21136 + 1.0))) {
{
(void)({ Value t37257 = c2_19755->v; ({ const Value t37256 = ({ const Value t37253[] = {G.WARM10_1950, Value(((({ Value t37255 = ({ const Value t37254[] = {get(L3_19812->v, NM(377), SITE(23904)), Value(((e_21136 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1911, undefined, t37254, uint32_t(5)); }); (num(t37255) * (less(hour_19830->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_21044))) * 0.8))}; call(G.css2_1875, undefined, t37253, uint32_t(2)); }); set(t37257, NM(27), t37256, SITE(23905)); t37256; }); });
{ double j_21137 = e_21136;
for (; ({ double t37259 = j_21137; less(Value(t37259), lengthOf(win4_21124, SITE(23906)), 0); }); (void)(j_21137 = (j_21137 + 5.0))) {
(void)({ const Value t37260 = c2_19755->v; ({ const Value t37261[] = {({ Value t37262 = X_21041->v; add(t37262, Value((num(element(element(win4_21124, j_21137), 0.0)) * m3_21040))); }), Value(({ Value t37263 = y_21042->v; (num(t37263) - (num(element(element(win4_21124, j_21137), 1.0)) * m3_21040)); })), Value(1.1), Value(1.1)}; invoke(t37260, NM(46), SITE(23907), t37261, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_21138 = ({ Value t37264 = y_21042->v; Jmin(num(t37264), f2358(Value(6.0), get(i_21039, NM(138), SITE(23908)), yh_19788, H0_19785, f3_19776, dz_19768)); }); double T6_21139 = 34.0; Value tw_21140 = X_21041->v; double ty_21141 = gy_21138;
(void)(y_21042->v = Value(gy_21138));
(void)({ const Value t37265 = soil_21048; set(c2_19755->v, NM(27), t37265, SITE(23909)); t37265; });
(void)({ const Value t37266 = c2_19755->v; invoke(t37266, NM(179), SITE(23910), nullptr, uint32_t(0)); });
(void)({ const Value t37267 = c2_19755->v; ({ const Value t37268[] = {Value((num(X_21041->v) - (95.0 * m3_21040))), add(y_21042->v, Value((7.0 * m3_21040)))}; invoke(t37267, NM(186), SITE(23911), t37268, uint32_t(2)); }); });
(void)({ const Value t37269 = c2_19755->v; ({ const Value t37270[] = {Value((num(X_21041->v) - (40.0 * m3_21040))), Value((num(y_21042->v) - (1.0 * m3_21040))), X_21041->v, y_21042->v}; invoke(t37269, NM(242), SITE(23912), t37270, uint32_t(4)); }); });
(void)({ const Value t37271 = c2_19755->v; ({ const Value t37272[] = {add(X_21041->v, Value((60.0 * m3_21040))), y_21042->v, add(X_21041->v, Value((120.0 * m3_21040))), add(y_21042->v, Value((7.0 * m3_21040)))}; invoke(t37271, NM(242), SITE(23913), t37272, uint32_t(4)); }); });
(void)f2212(c2_19755);
(void)({ const Value t37273 = col_21047; set(c2_19755->v, NM(27), t37273, SITE(23914)); t37273; });
(void)({ const Value t37274 = c2_19755->v; invoke(t37274, NM(179), SITE(23915), nullptr, uint32_t(0)); });
(void)({ const Value t37275 = c2_19755->v; ({ const Value t37276[] = {Value((num(X_21041->v) - (3.6 * m3_21040))), y_21042->v}; invoke(t37275, NM(186), SITE(23916), t37276, uint32_t(2)); }); });
(void)({ const Value t37277 = c2_19755->v; ({ const Value t37278[] = {Value((num(X_21041->v) - (2.2 * m3_21040))), Value((num(y_21042->v) - (T6_21139 * m3_21040)))}; invoke(t37277, NM(185), SITE(23917), t37278, uint32_t(2)); }); });
(void)({ const Value t37279 = c2_19755->v; ({ const Value t37280[] = {add(X_21041->v, Value((2.2 * m3_21040))), Value((num(y_21042->v) - (T6_21139 * m3_21040)))}; invoke(t37279, NM(185), SITE(23918), t37280, uint32_t(2)); }); });
(void)({ const Value t37281 = c2_19755->v; ({ const Value t37282[] = {add(X_21041->v, Value((3.6 * m3_21040))), y_21042->v}; invoke(t37281, NM(185), SITE(23919), t37282, uint32_t(2)); }); });
(void)f2212(c2_19755);
(void)({ Value t37284 = c2_19755->v; ({ const Value t37283 = f2208(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37284, NM(27), t37283, SITE(23920)); t37283; }); });
(void)({ const Value t37285 = c2_19755->v; invoke(t37285, NM(179), SITE(23921), nullptr, uint32_t(0)); });
for (Walk t37286(listed({Value(0.24), Value(0.62)})); t37286.next();) { Value u_21142 = t37286.now();
{
double a2_21143 = (3.6 - (1.4 * num(u_21142))); double b_21144 = (3.6 - (1.4 * num(add(u_21142, Value(0.19)))));
(void)({ const Value t37287 = c2_19755->v; ({ const Value t37288[] = {Value((num(X_21041->v) - (a2_21143 * m3_21040))), Value(({ Value t37289 = y_21042->v; (num(t37289) - ((T6_21139 * num(u_21142)) * m3_21040)); }))}; invoke(t37287, NM(186), SITE(23922), t37288, uint32_t(2)); }); });
(void)({ const Value t37290 = c2_19755->v; ({ const Value t37291[] = {Value((num(X_21041->v) - (b_21144 * m3_21040))), Value(({ Value t37292 = y_21042->v; (num(t37292) - ((T6_21139 * num(add(u_21142, Value(0.19)))) * m3_21040)); }))}; invoke(t37290, NM(185), SITE(23923), t37291, uint32_t(2)); }); });
(void)({ const Value t37293 = c2_19755->v; ({ const Value t37294[] = {add(X_21041->v, Value((b_21144 * m3_21040))), Value(({ Value t37295 = y_21042->v; (num(t37295) - ((T6_21139 * num(add(u_21142, Value(0.19)))) * m3_21040)); }))}; invoke(t37293, NM(185), SITE(23924), t37294, uint32_t(2)); }); });
(void)({ const Value t37296 = c2_19755->v; ({ const Value t37297[] = {add(X_21041->v, Value((a2_21143 * m3_21040))), Value(({ Value t37298 = y_21042->v; (num(t37298) - ((T6_21139 * num(u_21142)) * m3_21040)); }))}; invoke(t37296, NM(185), SITE(23925), t37297, uint32_t(2)); }); });
}
}
(void)({ const Value t37299 = c2_19755->v; invoke(t37299, NM(181), SITE(23926), nullptr, uint32_t(0)); });
(void)({ const Value t37300 = c2_19755->v; invoke(t37300, NM(179), SITE(23927), nullptr, uint32_t(0)); });
(void)f2211(Value((-1.8)), Value(T6_21139), Value(3.6), Value(3.6), c2_19755, X_21041, m3_21040, y_21042);
(void)f2211(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2212(c2_19755);
if (less(get(L3_19812->v, NM(223), SITE(23928)), Value(0.02), 1)) {
{
Value a2_21145 = ({ double t37301 = ((num(time_19770->v) * G.TAU34_1938) / 10.0); add(Value(t37301), get(i_21039, NM(136), SITE(23929))); }); double A4_21146 = ({ Value t37303 = ({ const Value t37302[] = {get(L3_19812->v, NM(377), SITE(23930)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1911, undefined, t37302, uint32_t(5)); }); (num(t37303) * (1.0 - (0.3 * num(get(here3_19783->v, NM(206), SITE(23931)))))); });
for (Walk t37304(listed({Value(0.0), Value(M_PI)})); t37304.next();) { Value q2_21148 = t37304.now();
{
double reach7_21149 = std::cos(num(add(a2_21145, q2_21148))); double len3_21150 = (((190.0 * std::fabs(reach7_21149)) * num(k_19775->v)) / 6.0); double to_21151 = std::sin(num(add(a2_21145, q2_21148)));
Value gg_21152 = ({ const Value t37305 = c2_19755->v; ({ const Value t37306[] = {tw_21140, Value(0.0), add(tw_21140, Value((Jsign(reach7_21149) * Jmax(8.0, len3_21150)))), Value(0.0)}; invoke(t37305, NM(294), SITE(23932), t37306, uint32_t(4)); }); });
(void)({ const Value t37307 = gg_21152; ({ const Value t37308[] = {Value(0.0), ({ const Value t37309[] = {G.LAMP4_1953, Value(((A4_21146 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_19783->v, NM(204), SITE(23933))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_21151)))))}; call(G.css2_1875, undefined, t37309, uint32_t(2)); })}; invoke(t37307, NM(45), SITE(23934), t37308, uint32_t(2)); }); });
(void)({ const Value t37310 = gg_21152; ({ const Value t37311[] = {Value(1.0), ({ const Value t37312[] = {G.LAMP4_1953, Value(0.0)}; call(G.css2_1875, undefined, t37312, uint32_t(2)); })}; invoke(t37310, NM(45), SITE(23935), t37311, uint32_t(2)); }); });
(void)({ const Value t37313 = gg_21152; set(c2_19755->v, NM(27), t37313, SITE(23936)); t37313; });
(void)({ const Value t37314 = c2_19755->v; invoke(t37314, NM(179), SITE(23937), nullptr, uint32_t(0)); });
(void)({ const Value t37315 = c2_19755->v; ({ const Value t37316[] = {tw_21140, Value((ty_21141 - ((T6_21139 + 1.8) * m3_21040)))}; invoke(t37315, NM(186), SITE(23938), t37316, uint32_t(2)); }); });
(void)({ const Value t37317 = c2_19755->v; ({ const Value t37318[] = {add(tw_21140, Value((Jsign(reach7_21149) * len3_21150))), Value((((ty_21141 - ((T6_21139 + 1.8) * m3_21040)) - 5.0) - (to_21151 * 3.0)))}; invoke(t37317, NM(185), SITE(23939), t37318, uint32_t(2)); }); });
(void)({ const Value t37319 = c2_19755->v; ({ const Value t37320[] = {add(tw_21140, Value((Jsign(reach7_21149) * len3_21150))), Value((((ty_21141 - ((T6_21139 + 1.8) * m3_21040)) + 5.0) - (to_21151 * 3.0)))}; invoke(t37319, NM(185), SITE(23940), t37320, uint32_t(2)); }); });
(void)({ const Value t37321 = c2_19755->v; invoke(t37321, NM(181), SITE(23941), nullptr, uint32_t(0)); });
}
}
double flash4_21147 = (Jpow(Jmax(0.0, std::sin(num(a2_21145))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_21145)))), 24.0));
(void)({ Value t37324 = c2_19755->v; ({ const Value t37323 = ({ const Value t37322[] = {G.LAMP4_1953, Value((A4_21146 * (0.45 + (0.55 * flash4_21147))))}; call(G.css2_1875, undefined, t37322, uint32_t(2)); }); set(t37324, NM(27), t37323, SITE(23942)); t37323; }); });
(void)({ const Value t37325 = c2_19755->v; invoke(t37325, NM(179), SITE(23943), nullptr, uint32_t(0)); });
(void)({ const Value t37326 = c2_19755->v; ({ const Value t37327[] = {tw_21140, Value((ty_21141 - ((T6_21139 + 1.8) * m3_21040))), Value((1.4 + (2.4 * flash4_21147))), Value(0.0), Value(G.TAU34_1938)}; invoke(t37326, NM(195), SITE(23944), t37327, uint32_t(5)); }); });
(void)({ const Value t37328 = c2_19755->v; invoke(t37328, NM(181), SITE(23945), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_21153 = ((less(f2207(Value(1.0), undefined, i_21039), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_21154 = ({ Value t37330 = ({ Value t37329 = get(i_21039, NM(78), SITE(23946)); add(t37329, Value(((Jmod(num(time_19770->v), 3600.0) * u_21153) * 0.5))); }); f2357(t37330, get(i_21039, NM(138), SITE(23947)), carX_19786, s2_19778, f3_19776, dz_19768); }); double W9_21155 = Jmax((210.0 * m3_21040), 13.0); double y02_21156 = f2358(Value(0.0), get(i_21039, NM(138), SITE(23948)), yh_19788, H0_19785, f3_19776, dz_19768); double d_21157 = Jsign(u_21153); double q2_21158 = (W9_21155 / 210.0);
if (less(Value(y02_21156), bot_19789->v, 1)) {
break;
}
(void)(X_21041->v = x12_21154);
(void)({ const Value t37331 = c2_19755->v; invoke(t37331, NM(179), SITE(23949), nullptr, uint32_t(0)); });
(void)({ const Value t37332 = c2_19755->v; ({ const Value t37333[] = {Value((num(X_21041->v) - ((d_21157 * W9_21155) / 2.0))), Value(y02_21156)}; invoke(t37332, NM(186), SITE(23950), t37333, uint32_t(2)); }); });
(void)({ const Value t37334 = c2_19755->v; ({ const Value t37335[] = {Value((num(X_21041->v) - ((d_21157 * W9_21155) * 0.53))), Value((y02_21156 - (14.0 * q2_21158)))}; invoke(t37334, NM(185), SITE(23951), t37335, uint32_t(2)); }); });
(void)({ const Value t37336 = c2_19755->v; ({ const Value t37337[] = {add(X_21041->v, Value(((d_21157 * W9_21155) * 0.56))), Value((y02_21156 - (16.0 * q2_21158)))}; invoke(t37336, NM(185), SITE(23952), t37337, uint32_t(2)); }); });
(void)({ const Value t37338 = c2_19755->v; ({ const Value t37339[] = {add(X_21041->v, Value(((d_21157 * W9_21155) / 2.0))), Value(y02_21156)}; invoke(t37338, NM(185), SITE(23953), t37339, uint32_t(2)); }); });
(void)({ const Value t37340 = c2_19755->v; invoke(t37340, NM(184), SITE(23954), nullptr, uint32_t(0)); });
(void)f2212(c2_19755);
(void)({ Value t37342 = c2_19755->v; ({ const Value t37341 = f2208(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37342, NM(27), t37341, SITE(23955)); t37341; }); });
(void)({ const Value t37343 = c2_19755->v; invoke(t37343, NM(179), SITE(23956), nullptr, uint32_t(0)); });
(void)({ const Value t37344 = c2_19755->v; ({ const Value t37345[] = {Value(({ double t37346 = (num(X_21041->v) - ((d_21157 * W9_21155) * 0.47)); Jmin(t37346, (num(X_21041->v) - ((d_21157 * W9_21155) * 0.36))); })), Value((y02_21156 - (38.0 * q2_21158))), Value((W9_21155 * 0.11)), Value((24.0 * q2_21158))}; invoke(t37344, NM(244), SITE(23957), t37345, uint32_t(4)); }); });
if (less(f2207(Value(2.0), undefined, i_21039), Value(0.6), 0)) {
{ double e_21159 = 0.0;
for (; (e_21159 < 6.0); (e_21159 = (e_21159 + 1.0))) {
(void)({ const Value t37348 = c2_19755->v; ({ const Value t37349[] = {Value((num(({ Value t37350 = X_21041->v; add(t37350, Value(((d_21157 * W9_21155) * ((-0.3) + (e_21159 * 0.125))))); })) - (W9_21155 * 0.05))), Value((y02_21156 - ((22.0 + (9.0 * num(f2207(Value(3.0), Value(e_21159), i_21039)))) * q2_21158))), Value((W9_21155 * 0.1)), Value(((8.0 + (9.0 * num(f2207(Value(3.0), Value(e_21159), i_21039)))) * q2_21158))}; invoke(t37348, NM(244), SITE(23958), t37349, uint32_t(4)); }); });
} }
}
(void)f2212(c2_19755);
(void)({ Value t37352 = c2_19755->v; ({ const Value t37351 = f2210(Value(0.9), undefined, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37352, NM(27), t37351, SITE(23959)); t37351; }); });
(void)({ const Value t37353 = c2_19755->v; ({ const Value t37354[] = {Value((num(X_21041->v) - ((d_21157 * W9_21155) * 0.43))), Value((y02_21156 - (33.0 * q2_21158))), Value(1.4), Value(1.2)}; invoke(t37353, NM(46), SITE(23960), t37354, uint32_t(4)); }); });
(void)({ Value t37357 = c2_19755->v; ({ const Value t37356 = ({ const Value t37355[] = {G.WHITE9_1951, Value((num(get(L3_19812->v, NM(351), SITE(23961))) * 0.8))}; call(G.css2_1875, undefined, t37355, uint32_t(2)); }); set(t37357, NM(27), t37356, SITE(23962)); t37356; }); });
(void)({ const Value t37358 = c2_19755->v; ({ const Value t37359[] = {add(X_21041->v, Value(((d_21157 * W9_21155) * 0.46))), Value((y02_21156 - (30.0 * q2_21158))), Value(1.2), Value(1.2)}; invoke(t37358, NM(46), SITE(23963), t37359, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_21042->v = Value(f2358(Value(3.0), get(i_21039, NM(138), SITE(23964)), yh_19788, H0_19785, f3_19776, dz_19768)));
(void)({ const double t37360 = Jmax(1.0, (1.5 * m3_21040)); set(c2_19755->v, NM(182), Value(t37360), SITE(23965)); t37360; });
(void)({ Value t37362 = c2_19755->v; ({ const Value t37361 = f2208(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37362, NM(178), t37361, SITE(23966)); t37361; }); });
(void)({ const Value t37363 = c2_19755->v; invoke(t37363, NM(179), SITE(23967), nullptr, uint32_t(0)); });
(void)f2211(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_19755, X_21041, m3_21040, y_21042);
(void)f2212(c2_19755);
for (Walk t37364(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t37364.next();) { Value a2_21160 = t37364.now();
{
double up6_21161 = (less(f2207(Value(1.0), add(a2_21160, Value(200.0)), i_21039), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t37365 = c2_19755->v; invoke(t37365, NM(179), SITE(23968), nullptr, uint32_t(0)); });
(void)({ const Value t37366 = c2_19755->v; ({ const Value t37367[] = {({ Value t37368 = X_21041->v; add(t37368, Value(((num(a2_21160) - 9.0) * m3_21040))); }), y_21042->v}; invoke(t37366, NM(186), SITE(23969), t37367, uint32_t(2)); }); });
(void)({ const Value t37369 = c2_19755->v; ({ const Value t37370[] = {({ Value t37371 = X_21041->v; add(t37371, Value(((num(a2_21160) - 7.0) * m3_21040))); }), Value((num(y_21042->v) - (42.0 * m3_21040)))}; invoke(t37369, NM(185), SITE(23970), t37370, uint32_t(2)); }); });
(void)({ const Value t37372 = c2_19755->v; ({ const Value t37373[] = {({ Value t37374 = X_21041->v; add(t37374, Value((num(add(a2_21160, Value(9.0))) * m3_21040))); }), Value((num(y_21042->v) - (42.0 * m3_21040)))}; invoke(t37372, NM(185), SITE(23971), t37373, uint32_t(2)); }); });
(void)({ const Value t37375 = c2_19755->v; ({ const Value t37376[] = {({ Value t37377 = X_21041->v; add(t37377, Value((num(add(a2_21160, Value(11.0))) * m3_21040))); }), y_21042->v}; invoke(t37375, NM(185), SITE(23972), t37376, uint32_t(2)); }); });
(void)({ const Value t37378 = c2_19755->v; ({ const Value t37379[] = {({ Value t37380 = X_21041->v; add(t37380, Value(((num(a2_21160) - 30.0) * m3_21040))); }), Value((num(y_21042->v) - (42.0 * m3_21040)))}; invoke(t37378, NM(186), SITE(23973), t37379, uint32_t(2)); }); });
(void)({ const Value t37381 = c2_19755->v; ({ const Value t37382[] = {({ Value t37383 = X_21041->v; add(t37383, Value((num(add(a2_21160, Value(9.0))) * m3_21040))); }), Value((num(y_21042->v) - (42.0 * m3_21040)))}; invoke(t37381, NM(185), SITE(23974), t37382, uint32_t(2)); }); });
(void)({ const Value t37384 = c2_19755->v; ({ const Value t37385[] = {({ Value t37386 = X_21041->v; add(t37386, Value((num(add(a2_21160, Value((truthy(up6_21161) ? 26.0 : 58.0)))) * m3_21040))); }), Value((num(y_21042->v) - ((truthy(up6_21161) ? 88.0 : 42.0) * m3_21040)))}; invoke(t37384, NM(185), SITE(23975), t37385, uint32_t(2)); }); });
(void)({ const Value t37387 = c2_19755->v; ({ const Value t37388[] = {({ Value t37389 = X_21041->v; add(t37389, Value((num(add(a2_21160, Value(1.0))) * m3_21040))); }), Value((num(y_21042->v) - (42.0 * m3_21040)))}; invoke(t37387, NM(186), SITE(23976), t37388, uint32_t(2)); }); });
(void)({ const Value t37390 = c2_19755->v; ({ const Value t37391[] = {({ Value t37392 = X_21041->v; add(t37392, Value((num(add(a2_21160, Value(3.0))) * m3_21040))); }), Value((num(y_21042->v) - (62.0 * m3_21040)))}; invoke(t37390, NM(185), SITE(23977), t37391, uint32_t(2)); }); });
(void)({ const Value t37393 = c2_19755->v; ({ const Value t37394[] = {({ Value t37395 = X_21041->v; add(t37395, Value((num(add(a2_21160, Value((truthy(up6_21161) ? 20.0 : 40.0)))) * m3_21040))); }), Value((num(y_21042->v) - ((truthy(up6_21161) ? 72.0 : 42.0) * m3_21040)))}; invoke(t37393, NM(185), SITE(23978), t37394, uint32_t(2)); }); });
(void)({ const Value t37396 = c2_19755->v; invoke(t37396, NM(183), SITE(23979), nullptr, uint32_t(0)); });
(void)f2213(add(a2_21160, Value(3.0)), Value(63.0), Value(0.8), L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
}
}
(void)({ Value t37398 = c2_19755->v; ({ const Value t37397 = f2210(Value(0.85), undefined, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37398, NM(27), t37397, SITE(23980)); t37397; }); });
{ double e_21162 = 0.0;
for (; (e_21162 < 16.0); (e_21162 = (e_21162 + 1.0))) {
(void)({ const Value t37400 = c2_19755->v; ({ const Value t37401[] = {({ Value t37402 = X_21041->v; add(t37402, Value((((-150.0) + (e_21162 * 20.0)) * m3_21040))); }), Value(({ Value t37403 = y_21042->v; (num(t37403) - ((4.0 + (9.0 * num(f2207(Value(5.0), Value(e_21162), i_21039)))) * m3_21040)); })), Value(1.3), Value(1.2)}; invoke(t37400, NM(46), SITE(23981), t37401, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_21163 = listed({Value((num(X_21041->v) - (130.0 * m3_21040))), Value((num(y_21042->v) - (20.0 * m3_21040)))}); double gy_21164 = ({ Value t37406 = ({ const Value t37404 = land2_19773->v; ({ const Value t37405[] = {add(get(i_21039, NM(78), SITE(23982)), Value(190.0)), get(i_21039, NM(138), SITE(23983))}; invoke(t37404, NM(54), SITE(23984), t37405, uint32_t(2)); }); }); f2358(t37406, get(i_21039, NM(138), SITE(23985)), yh_19788, H0_19785, f3_19776, dz_19768); }); Value M1_21165 = listed({add(X_21041->v, Value((190.0 * m3_21040))), Value(Jmin((gy_21164 - (46.0 * m3_21040)), (num(y_21042->v) - (60.0 * m3_21040))))}); Value M22_21166 = listed({add(X_21041->v, Value((520.0 * m3_21040))), Value((num(element(M1_21165, 1.0)) - (250.0 * m3_21040)))}); Value ga0_21168 = get(c2_19755->v, NM(30), SITE(23986));
(void)({ const Value t37407 = c2_19755->v; invoke(t37407, NM(179), SITE(23987), nullptr, uint32_t(0)); });
for (Walk t37408(listed({Value((-3.4)), Value(3.4)})); t37408.next();) { Value e_21175 = t37408.now();
{
(void)({ const Value t37409 = c2_19755->v; ({ const Value t37410[] = {({ Value t37411 = element(M1_21165, 0.0); add(t37411, Value((num(e_21175) * m3_21040))); }), Value((gy_21164 + (2.0 * m3_21040)))}; invoke(t37409, NM(186), SITE(23988), t37410, uint32_t(2)); }); });
(void)({ const Value t37412 = c2_19755->v; ({ const Value t37413[] = {add(element(M1_21165, 0.0), Value(((Jsign(num(e_21175)) * 0.9) * m3_21040))), Value((num(element(M1_21165, 1.0)) - (2.0 * m3_21040)))}; invoke(t37412, NM(185), SITE(23989), t37413, uint32_t(2)); }); });
}
}
{ double e_21176 = 0.0;
for (; (e_21176 < 5.0); (e_21176 = (e_21176 + 1.0))) {
{
double k0_21179 = (e_21176 / 5.0); double k1_21180 = ((e_21176 + 1.0) / 5.0);
(void)({ const Value t37415 = c2_19755->v; ({ const Value t37416[] = {Value(({ Value t37417 = element(M1_21165, 0.0); (num(t37417) - f2217(k0_21179, m3_21040)); })), Value(f2218(k0_21179, gy_21164, M1_21165))}; invoke(t37415, NM(186), SITE(23990), t37416, uint32_t(2)); }); });
(void)({ const Value t37418 = c2_19755->v; ({ const Value t37419[] = {({ Value t37420 = element(M1_21165, 0.0); add(t37420, Value(f2217(k1_21180, m3_21040))); }), Value(f2218(k1_21180, gy_21164, M1_21165))}; invoke(t37418, NM(185), SITE(23991), t37419, uint32_t(2)); }); });
(void)({ const Value t37421 = c2_19755->v; ({ const Value t37422[] = {({ Value t37423 = element(M1_21165, 0.0); add(t37423, Value(f2217(k0_21179, m3_21040))); }), Value(f2218(k0_21179, gy_21164, M1_21165))}; invoke(t37421, NM(186), SITE(23992), t37422, uint32_t(2)); }); });
(void)({ const Value t37424 = c2_19755->v; ({ const Value t37425[] = {Value(({ Value t37426 = element(M1_21165, 0.0); (num(t37426) - f2217(k1_21180, m3_21040)); })), Value(f2218(k1_21180, gy_21164, M1_21165))}; invoke(t37424, NM(185), SITE(23993), t37425, uint32_t(2)); }); });
}
} }
(void)({ const Value t37427 = c2_19755->v; ({ const Value t37428[] = {Value((num(element(M1_21165, 0.0)) - (4.0 * m3_21040))), element(M1_21165, 1.0)}; invoke(t37427, NM(186), SITE(23994), t37428, uint32_t(2)); }); });
(void)({ const Value t37429 = c2_19755->v; ({ const Value t37430[] = {add(element(M1_21165, 0.0), Value((4.0 * m3_21040))), element(M1_21165, 1.0)}; invoke(t37429, NM(185), SITE(23995), t37430, uint32_t(2)); }); });
(void)({ const Value t37431 = c2_19755->v; invoke(t37431, NM(183), SITE(23996), nullptr, uint32_t(0)); });
(void)({ const Value t37432 = c2_19755->v; invoke(t37432, NM(179), SITE(23997), nullptr, uint32_t(0)); });
{ double e_21183 = 0.0;
for (; (e_21183 <= 10.0); (e_21183 = (e_21183 + 1.0))) {
(void)({ const Value t37434 = c2_19755->v; ({ Arr* t37435 = array(1); spread(t37435, f2216(M0_21163, M1_21165, 12.0, (e_21183 / 10.0), m3_21040)); const Value t37435r = invoke(t37434, NM(185), SITE(23998), t37435->a, uint32_t(t37435->n)); keep(t37435); t37435r; }); });
} }
(void)({ const Value t37436 = c2_19755->v; invoke(t37436, NM(183), SITE(23999), nullptr, uint32_t(0)); });
{ double e_21184 = 0.0;
for (; (e_21184 < 12.0); (e_21184 = (e_21184 + 1.0))) {
{
(void)({ Value t37439 = c2_19755->v; ({ const double t37438 = (num(ga0_21168) * (1.0 - ((e_21184 + 0.5) / 12.0))); set(t37439, NM(30), Value(t37438), SITE(24000)); t37438; }); });
(void)({ const Value t37440 = c2_19755->v; invoke(t37440, NM(179), SITE(24001), nullptr, uint32_t(0)); });
(void)({ const Value t37441 = c2_19755->v; ({ Arr* t37442 = array(1); spread(t37442, f2216(M1_21165, M22_21166, 20.0, (e_21184 / 12.0), m3_21040)); const Value t37442r = invoke(t37441, NM(186), SITE(24002), t37442->a, uint32_t(t37442->n)); keep(t37442); t37442r; }); });
(void)({ const Value t37443 = c2_19755->v; ({ Arr* t37444 = array(1); spread(t37444, f2216(M1_21165, M22_21166, 20.0, ((e_21184 + 1.0) / 12.0), m3_21040)); const Value t37444r = invoke(t37443, NM(185), SITE(24003), t37444->a, uint32_t(t37444->n)); keep(t37444); t37444r; }); });
(void)({ const Value t37445 = c2_19755->v; invoke(t37445, NM(183), SITE(24004), nullptr, uint32_t(0)); });
}
} }
for (Walk t37446(listed({Value(0.0), Value(0.5)})); t37446.next();) { Value p_21185 = t37446.now();
{
double u_21186 = std::fabs(((Jmod(num(add(Value((num(time_19770->v) / 240.0)), p_21185)), 1.0) * 2.0) - 1.0)); const Value t37447 = listOf(((u_21186 < 0.5) ? f2216(M0_21163, M1_21165, 12.0, (u_21186 * 2.0), m3_21040) : f2216(M1_21165, M22_21166, 20.0, ((u_21186 * 2.0) - 1.0), m3_21040))); Value gx_21187 = element(t37447, 0.0); Value g1_21188 = element(t37447, 1.0);
(void)({ Value t37450 = c2_19755->v; ({ const double t37449 = (num(ga0_21168) * (1.0 - num(({ const Value t37448[] = {Value(u_21186), Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t37448, uint32_t(3)); })))); set(t37450, NM(30), Value(t37449), SITE(24005)); t37449; }); });
if (less(get(c2_19755->v, NM(30), SITE(24006)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t37451 = col_21047; set(c2_19755->v, NM(27), t37451, SITE(24007)); t37451; });
(void)({ const Value t37452 = c2_19755->v; invoke(t37452, NM(179), SITE(24008), nullptr, uint32_t(0)); });
(void)({ const Value t37453 = c2_19755->v; ({ const Value t37454[] = {gx_21187, g1_21188}; invoke(t37453, NM(186), SITE(24009), t37454, uint32_t(2)); }); });
(void)({ const Value t37455 = c2_19755->v; ({ const Value t37456[] = {gx_21187, add(g1_21188, Value(4.0))}; invoke(t37455, NM(185), SITE(24010), t37456, uint32_t(2)); }); });
(void)({ const Value t37457 = c2_19755->v; ({ const Value t37458[] = {Value((num(gx_21187) - 3.0)), add(g1_21188, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t37457, NM(244), SITE(24011), t37458, uint32_t(4)); }); });
(void)f2212(c2_19755);
(void)({ Value t37460 = c2_19755->v; ({ const Value t37459 = f2210(Value(0.9), undefined, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37460, NM(27), t37459, SITE(24012)); t37459; }); });
(void)({ const Value t37461 = c2_19755->v; ({ const Value t37462[] = {Value((num(gx_21187) - 2.0)), add(g1_21188, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t37461, NM(46), SITE(24013), t37462, uint32_t(4)); }); });
}
}
(void)({ const Value t37463 = ga0_21168; set(c2_19755->v, NM(30), t37463, SITE(24014)); t37463; });
{
double yb_21189 = (({ double t37467 = ({ Value t37466 = ({ const Value t37464 = land2_19773->v; ({ const Value t37465[] = {Value((num(get(i_21039, NM(78), SITE(24015))) - 131.0)), get(i_21039, NM(138), SITE(24016))}; invoke(t37464, NM(54), SITE(24017), t37465, uint32_t(2)); }); }); f2358(t37466, get(i_21039, NM(138), SITE(24018)), yh_19788, H0_19785, f3_19776, dz_19768); }); (t37467 - num(y_21042->v)); }) + 2.0);
(void)({ const Value t37468 = c2_19755->v; invoke(t37468, NM(179), SITE(24019), nullptr, uint32_t(0)); });
(void)({ Value t37470 = c2_19755->v; ({ const Value t37469 = f2208(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37470, NM(27), t37469, SITE(24020)); t37469; }); });
(void)f2211(Value((-142.0)), Value(((-yb_21189) / m3_21040)), Value(24.0), Value((17.0 + (yb_21189 / m3_21040))), c2_19755, X_21041, m3_21040, y_21042);
(void)f2212(c2_19755);
(void)({ const Value t37471 = c2_19755->v; invoke(t37471, NM(179), SITE(24021), nullptr, uint32_t(0)); });
(void)({ const Value t37472 = c2_19755->v; ({ const Value t37473[] = {Value((num(X_21041->v) - (145.0 * m3_21040))), Value((num(y_21042->v) - (17.0 * m3_21040)))}; invoke(t37472, NM(186), SITE(24022), t37473, uint32_t(2)); }); });
(void)({ const Value t37474 = c2_19755->v; ({ const Value t37475[] = {Value((num(X_21041->v) - (139.0 * m3_21040))), Value((num(y_21042->v) - (24.0 * m3_21040)))}; invoke(t37474, NM(185), SITE(24023), t37475, uint32_t(2)); }); });
(void)({ const Value t37476 = c2_19755->v; ({ const Value t37477[] = {Value((num(X_21041->v) - (115.0 * m3_21040))), Value((num(y_21042->v) - (21.0 * m3_21040)))}; invoke(t37476, NM(185), SITE(24024), t37477, uint32_t(2)); }); });
(void)({ const Value t37478 = c2_19755->v; ({ const Value t37479[] = {Value((num(X_21041->v) - (115.0 * m3_21040))), Value((num(y_21042->v) - (17.0 * m3_21040)))}; invoke(t37478, NM(185), SITE(24025), t37479, uint32_t(2)); }); });
(void)({ Value t37481 = c2_19755->v; ({ const Value t37480 = f2208(get(G.MAT_1956, NM(1462), SITE(24026)), undefined, tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t37481, NM(27), t37480, SITE(24027)); t37480; }); });
(void)f2212(c2_19755);
(void)({ Value t37483 = c2_19755->v; ({ const Value t37482 = f2210(Value(0.8), undefined, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37483, NM(27), t37482, SITE(24028)); t37482; }); });
{ double e_21190 = 0.0;
for (; (e_21190 < 4.0); (e_21190 = (e_21190 + 1.0))) {
(void)({ const Value t37485 = c2_19755->v; ({ const Value t37486[] = {Value(({ Value t37487 = X_21041->v; (num(t37487) - ((138.0 - (e_21190 * 5.0)) * m3_21040)); })), Value((num(y_21042->v) - (8.0 * m3_21040))), Value((2.6 * m3_21040)), Value((2.4 * m3_21040))}; invoke(t37485, NM(46), SITE(24029), t37486, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_21191 = (260.0 + (420.0 * num(f2207(Value(1.0), undefined, i_21039)))); double T6_21192 = ({ double t37488 = (150.0 + (130.0 * num(f2207(Value(2.0), undefined, i_21039)))); (t37488 * (less(f2207(Value(3.0), undefined, i_21039), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_21193 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t37489 = c2_19755->v; invoke(t37489, NM(179), SITE(24030), nullptr, uint32_t(0)); });
(void)({ const Value t37490 = l_21193; ({ const Value t37491[] = {Value(function(w2219, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X_21041), 0), Value(W9_21191), Value(m3_21040), Value(reinterpret_cast<uint64_t>(y_21042), 0), Value(T6_21192)}, 2))}; invoke(t37490, NM(21), SITE(24031), t37491, uint32_t(1)); }); });
(void)f2212(c2_19755);
(void)({ const Value t37492 = c2_19755->v; invoke(t37492, NM(35), SITE(24032), nullptr, uint32_t(0)); });
(void)({ const double t37493 = 0.4; set(c2_19755->v, NM(30), Value(t37493), SITE(24033)); t37493; });
(void)({ const Value t37494 = c2_19755->v; invoke(t37494, NM(179), SITE(24034), nullptr, uint32_t(0)); });
(void)({ const Value t37495 = c2_19755->v; ({ const Value t37496[] = {Value((num(X_21041->v) - (((0.8 * W9_21191) * 0.5) * m3_21040))), Value((num(y_21042->v) - ((0.8 * T6_21192) * m3_21040)))}; invoke(t37495, NM(186), SITE(24035), t37496, uint32_t(2)); }); });
(void)({ const Value t37497 = c2_19755->v; ({ const Value t37498[] = {add(X_21041->v, Value((((0.66 * W9_21191) * 0.5) * m3_21040))), Value((num(y_21042->v) - ((0.79 * T6_21192) * m3_21040)))}; invoke(t37497, NM(185), SITE(24036), t37498, uint32_t(2)); }); });
{ double e_21197 = 0.0;
for (; (e_21197 < 7.0); (e_21197 = (e_21197 + 1.0))) {
{
double a2_21198 = ((-0.7) + (1.3 * num(f2207(Value(5.0), Value(e_21197), i_21039))));
(void)({ const Value t37500 = c2_19755->v; ({ const Value t37501[] = {add(X_21041->v, Value((((a2_21198 * W9_21191) * 0.5) * m3_21040))), Value((num(y_21042->v) - ((0.78 * T6_21192) * m3_21040)))}; invoke(t37500, NM(186), SITE(24037), t37501, uint32_t(2)); }); });
(void)({ const Value t37502 = c2_19755->v; ({ const Value t37503[] = {add(X_21041->v, Value((((a2_21198 * W9_21191) * 0.5) * m3_21040))), Value(({ Value t37504 = y_21042->v; (num(t37504) - (((0.45 + (0.15 * num(f2207(Value(6.0), Value(e_21197), i_21039)))) * T6_21192) * m3_21040)); }))}; invoke(t37502, NM(185), SITE(24038), t37503, uint32_t(2)); }); });
}
} }
(void)({ const Value t37505 = c2_19755->v; invoke(t37505, NM(183), SITE(24039), nullptr, uint32_t(0)); });
(void)({ const Value t37506 = c2_19755->v; invoke(t37506, NM(40), SITE(24040), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_21199 = 0.0;
for (; (j_21199 < 4.0); (j_21199 = (j_21199 + 1.0))) {
{
double a2_21200 = ((j_21199 - 1.5) * 70.0); double R4_21201 = (12.5 * m3_21040);
(void)({ const Value t37508 = c2_19755->v; invoke(t37508, NM(179), SITE(24041), nullptr, uint32_t(0)); });
(void)({ const Value t37509 = c2_19755->v; ({ const Value t37510[] = {add(X_21041->v, Value(((a2_21200 - 5.0) * m3_21040))), add(y_21042->v, Value(2.0))}; invoke(t37509, NM(186), SITE(24042), t37510, uint32_t(2)); }); });
(void)({ const Value t37511 = c2_19755->v; ({ const Value t37512[] = {add(X_21041->v, Value((a2_21200 * m3_21040))), Value((num(y_21042->v) - (13.0 * m3_21040)))}; invoke(t37511, NM(185), SITE(24043), t37512, uint32_t(2)); }); });
(void)({ const Value t37513 = c2_19755->v; ({ const Value t37514[] = {add(X_21041->v, Value(((a2_21200 + 5.0) * m3_21040))), add(y_21042->v, Value(2.0))}; invoke(t37513, NM(185), SITE(24044), t37514, uint32_t(2)); }); });
(void)({ const Value t37515 = c2_19755->v; invoke(t37515, NM(183), SITE(24045), nullptr, uint32_t(0)); });
(void)({ const Value t37516 = c2_19755->v; invoke(t37516, NM(179), SITE(24046), nullptr, uint32_t(0)); });
(void)({ const Value t37517 = c2_19755->v; ({ const Value t37518[] = {add(X_21041->v, Value((a2_21200 * m3_21040))), Value((num(y_21042->v) - (17.0 * m3_21040))), Value(R4_21201), Value((R4_21201 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t37517, NM(180), SITE(24047), t37518, uint32_t(7)); }); });
(void)({ const Value t37519 = c2_19755->v; invoke(t37519, NM(184), SITE(24048), nullptr, uint32_t(0)); });
(void)f2212(c2_19755);
(void)({ const Value t37520 = c2_19755->v; invoke(t37520, NM(179), SITE(24049), nullptr, uint32_t(0)); });
(void)({ const Value t37521 = c2_19755->v; ({ const Value t37522[] = {add(X_21041->v, Value((a2_21200 * m3_21040))), Value((num(y_21042->v) - (17.0 * m3_21040)))}; invoke(t37521, NM(186), SITE(24050), t37522, uint32_t(2)); }); });
(void)({ const Value t37523 = c2_19755->v; ({ const Value t37524[] = {add(X_21041->v, Value(((a2_21200 - 7.0) * m3_21040))), Value((num(y_21042->v) - (25.0 * m3_21040)))}; invoke(t37523, NM(185), SITE(24051), t37524, uint32_t(2)); }); });
(void)({ const Value t37525 = c2_19755->v; invoke(t37525, NM(183), SITE(24052), nullptr, uint32_t(0)); });
}
} }
(void)f2213(Value((-105.0)), Value(30.0), undefined, L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t37527; t37527 = ({ const Value t37528 = get(get(world_19757, NM(79), SITE(24053)), NM(1395), SITE(24054)); if (t37528.none()) goto L37526; const Value t37529 = element(t37528, get(i_21039, NM(115), SITE(24055))); if (t37529.none()) goto L37526; ({ const Value t37530[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), i_21039, made(SHAPE(416), {X_21041->v, y_21042->v, Value(m3_21040), r_21043, Value(haze2_21044), mat5_21045, line9_21049, soil_21048, lit7_21050, done2_21053, red_21055, box__21052, Value(blink2_21054)})}; call(t37529, t37528, t37530, uint32_t(3)); }); }); L37526: t37527; });
}
} }
return undefined;
}
// field4 60606
Value f2234(Value X2_21272, Value z_21245, Value world_19757, Box* land2_19773) { 
return (less(z_21245, Value(52.0), 0) ? ({ const Value t37970 = world_19757; ({ const Value t37971[] = {X2_21272}; invoke(t37970, NM(42), SITE(24299), t37971, uint32_t(1)); }); }) : ({ const Value t37972 = land2_19773->v; ({ const Value t37973[] = {X2_21272, z_21245}; invoke(t37972, NM(54), SITE(24300), t37973, uint32_t(2)); }); }));
}
Value w2234(const Call& c) { (void)c; const Value z_21245 = c.fn->held_()[0]; const Value world_19757 = c.fn->held_()[1]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2234(c[0], z_21245, world_19757, land2_19773)); }
// dim22 60797
Value f2244(Value q2_21370, Box* L3_19812) { Globals& G = *now_; 
return ({ const Value t38117 = L3_19812->v; ({ const Value t38118[] = {({ const Value t38119[] = {q2_21370}; call(G.hex3_1874, undefined, t38119, uint32_t(1)); })}; invoke(t38117, NM(296), SITE(24408), t38118, uint32_t(1)); }); });
}
// stones 61199
Value f2267(Value g_21514, Value zf_21515, Box* X02_19890, Box* X12_19891, Box* f3_19776, Box* dz_19768, Box* smear_19856, Box* PX_19791, Box* PY_19792, Value world_19757, Box* c2_19755, Box* along3_19973, Box* L3_19812, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double a2_21516 = ({ Value t38480 = get(g_21514, NM(125), SITE(24610)); Jmax(num(t38480), (num(X02_19890->v) - 6.0)); }); double b_21517 = ({ Value t38481 = get(g_21514, NM(126), SITE(24611)); Jmin(num(t38481), num(add(X12_19891->v, Value(6.0)))); });
if ((b_21517 <= a2_21516)) {
return undefined;
}
double m3_21518 = (num(f3_19776->v) / num(add(({ const Value t38482[] = {Value(((a2_21516 + b_21517) / 2.0))}; call(zf_21515, undefined, t38482, uint32_t(1)); }), dz_19768->v))); double fade2_21519 = (1.0 - (0.7 * num(({ const Value t38483[] = {Value(((num(smear_19856->v) * m3_21518) / 16.0))}; call(G.clamp4_255, undefined, t38483, uint32_t(1)); })))); bool wall5_21520 = equal(get(g_21514, NM(57), SITE(24612)), Value(1.0));
(void)({ const Value t38484 = c2_19755->v; invoke(t38484, NM(179), SITE(24613), nullptr, uint32_t(0)); });
if (wall5_21520) {
{
Value XS_21525 = f2249(Value(a2_21516), Value(b_21517), Value(3.0));
(void)({ const Value t38485 = XS_21525; ({ const Value t38486[] = {Value(function(w2270, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), zf_21515, Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), g_21514, Value(m3_21518)}, 2))}; invoke(t38485, NM(21), SITE(24614), t38486, uint32_t(1)); }); });
{ double i_21530 = (num(lengthOf(XS_21525, SITE(24615))) - 1.0);
for (; (i_21530 >= 0.0); (i_21530 = (i_21530 - 1.0))) {
(void)({ const Value t38488 = c2_19755->v; ({ Arr* t38489 = array(1); spread(t38489, f2268(element(XS_21525, i_21530), PX_19791, zf_21515, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); const Value t38489r = invoke(t38488, NM(185), SITE(24616), t38489->a, uint32_t(t38489->n)); keep(t38489); t38489r; }); });
} }
(void)({ const Value t38490 = c2_19755->v; invoke(t38490, NM(184), SITE(24617), nullptr, uint32_t(0)); });
}
} else {
{ double X_21531 = (std::ceil(((a2_21516 + 0.9) / 5.0)) * 5.0);
for (; (X_21531 < (b_21517 - 0.9)); (void)(X_21531 = (X_21531 + 5.0))) {
{
const Value t38492 = listOf(f2268(Value(X_21531), PX_19791, zf_21515, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); Value x_21532 = element(t38492, 0.0); Value y_21533 = element(t38492, 1.0); double W9_21534 = ((1.7 * m3_21518) + ((num(smear_19856->v) * m3_21518) * 0.5));
(void)({ const Value t38493 = c2_19755->v; ({ const Value t38494[] = {x_21532, Value((num(y_21533) - (0.55 * m3_21518))), Value(W9_21534), Value(((0.55 * m3_21518) + 1.0))}; invoke(t38493, NM(244), SITE(24618), t38494, uint32_t(4)); }); });
}
} }
}
(void)({ Value t38499 = c2_19755->v; ({ const Value t38498 = ({ const Value t38495[] = {({ const Value t38496 = L3_19812->v; ({ const Value t38497[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38496, NM(296), SITE(24619), t38497, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t38495, uint32_t(1)); }); set(t38499, NM(27), t38498, SITE(24620)); t38498; }); });
(void)({ const Value t38500 = c2_19755->v; invoke(t38500, NM(181), SITE(24621), nullptr, uint32_t(0)); });
(void)({ Value t38506 = c2_19755->v; ({ const Value t38505 = ({ const Value t38501[] = {({ const Value t38502[] = {({ const Value t38503 = L3_19812->v; ({ const Value t38504[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38503, NM(296), SITE(24622), t38504, uint32_t(1)); }); }), G.BLACK7_1954, Value(0.42)}; call(G.mixc2_1876, undefined, t38502, uint32_t(3)); }), Value(0.6)}; call(G.css2_1875, undefined, t38501, uint32_t(2)); }); set(t38506, NM(178), t38505, SITE(24623)); t38505; }); });
(void)({ const double t38507 = 0.9; set(c2_19755->v, NM(182), Value(t38507), SITE(24624)); t38507; });
(void)({ const Value t38508 = c2_19755->v; invoke(t38508, NM(183), SITE(24625), nullptr, uint32_t(0)); });
if ((wall5_21520 && (fade2_21519 > 0.35))) {
{
(void)({ const Value t38509 = c2_19755->v; invoke(t38509, NM(179), SITE(24626), nullptr, uint32_t(0)); });
{ double X_21535 = (std::ceil((a2_21516 / 1.1)) * 1.1);
for (; (X_21535 < b_21517); (void)(X_21535 = (X_21535 + 1.1))) {
{
double j_21536 = Jround((X_21535 / 1.1)); const Value t38511 = listOf(f2268(Value(X_21535), PX_19791, zf_21515, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); Value x_21537 = element(t38511, 0.0); Value y_21538 = element(t38511, 1.0); double h5_21539 = (f2269(Value(X_21535), g_21514, m3_21518) / 0.78); double u_21540 = (truthy(double(i32(j_21536) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t38512 = c2_19755->v; ({ const Value t38513[] = {x_21537, Value((num(y_21538) - (u_21540 * h5_21539)))}; invoke(t38512, NM(186), SITE(24627), t38513, uint32_t(2)); }); });
(void)({ const Value t38514 = c2_19755->v; ({ const Value t38515[] = {x_21537, Value((num(y_21538) - (Jmin(0.78, (u_21540 + 0.38)) * h5_21539)))}; invoke(t38514, NM(185), SITE(24628), t38515, uint32_t(2)); }); });
}
} }
(void)({ const Value t38516 = f2249(Value(a2_21516), Value(b_21517), Value(3.0)); ({ const Value t38517[] = {Value(function(w2271, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), zf_21515, Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), g_21514, Value(m3_21518)}, 2))}; invoke(t38516, NM(21), SITE(24629), t38517, uint32_t(1)); }); });
(void)({ Value t38522 = c2_19755->v; ({ const Value t38521 = ({ const Value t38518[] = {({ const Value t38519 = L3_19812->v; ({ const Value t38520[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t38519, NM(296), SITE(24630), t38520, uint32_t(1)); }); }), Value((0.8 * fade2_21519))}; call(G.css2_1875, undefined, t38518, uint32_t(2)); }); set(t38522, NM(178), t38521, SITE(24631)); t38521; }); });
(void)({ const double t38523 = 0.7; set(c2_19755->v, NM(182), Value(t38523), SITE(24632)); t38523; });
(void)({ const Value t38524 = c2_19755->v; invoke(t38524, NM(183), SITE(24633), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61260
Value w2278(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19757 = c.fn->held_()[3]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_21567 = c[0]; Value i_21568 = c[1]; 
return ({ const Value t38595 = c2_19755->v; const Value t38596 = element(t38595, (truthy(i_21568) ? TX(116) : TX(117))); ({ const Value t38597[] = {f2357(X_21567, Value(f2276(X_21567, world_19757)), carX_19786, s2_19778, f3_19776, dz_19768), Value(({ Value t38600 = ({ const Value t38598 = world_19757; ({ const Value t38599[] = {X_21567}; invoke(t38598, NM(42), SITE(24671), t38599, uint32_t(1)); }); }); f2358(t38600, Value(f2276(X_21567, world_19757)), yh_19788, H0_19785, f3_19776, dz_19768); }))}; call(t38596, t38595, t38597, uint32_t(2)); }); });
}
// function 58587
Value w2415(const Call& c) { (void)c;   Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_19784 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22370 = c[0]; 
return ({ const Value t40495 = land2_19773->v; ({ const Value t40496[] = {i_22370, eye4_19784->v}; invoke(t40495, NM(1527), SITE(25819), t40496, uint32_t(2)); }); });
}
// e 63624
Value f2504(double d_22854, Value zs_22845, Value K_22837, Value R4_22843) { 
return ({ const Value t41269 = zs_22845; ({ const Value t41270[] = {Value(function(w2505, "", 1, {K_22837, R4_22843, Value(d_22854)}, 2))}; invoke(t41269, NM(16), SITE(26404), t41270, uint32_t(1)); }); });
}
// on 65428
Value f2537(Value K_23012, Value o_23013, Value z_23014, Value H6_23015, double n3_23016, Value draw4_23017) { 
const Value t41520 = K_23012; needObject(t41520); Value c2_23018 = get(t41520, NM(159), SITE(26573)); Value L3_23019 = get(t41520, NM(191), SITE(26574)); Value l_23020 = ({ Value t41522 = get(o_23013, NM(163), SITE(26575)); Value t41523 = ({ const Value t41521 = get(o_23013, NM(596), SITE(26576)); truthy(t41521) ? t41521 : TX(2); }); Value t41524 = get(o_23013, NM(78), SITE(26577)); f529(t41522, t41523, t41524, get(o_23013, NM(144), SITE(26578)), H6_23015); }); Value p_23021 = element(l_23020, n3_23016);
if (!truthy(p_23021)) {
return undefined;
}
double m3_23022 = ({ Value t41525 = get(K_23012, NM(201), SITE(26579)); (num(t41525) / num(add(z_23014, get(K_23012, NM(313), SITE(26580))))); }); Value dim15_23023 = Value(function(w2538, "dim15", 1, {K_23012, L3_23019}, 2));
(void)({ const Value t41526 = c2_23018; invoke(t41526, NM(35), SITE(26581), nullptr, uint32_t(0)); });
(void)({ const Value t41527 = c2_23018; ({ const Value t41528[] = {({ const Value t41529 = K_23012; ({ const Value t41530[] = {get(p_23021, NM(113), SITE(26582)), z_23014}; invoke(t41529, NM(322), SITE(26583), t41530, uint32_t(2)); }); }), ({ const Value t41531 = K_23012; ({ const Value t41532[] = {get(p_23021, NM(202), SITE(26584)), z_23014}; invoke(t41531, NM(323), SITE(26585), t41532, uint32_t(2)); }); })}; invoke(t41527, NM(200), SITE(26586), t41528, uint32_t(2)); }); });
(void)({ const Value t41533 = c2_23018; ({ const Value t41534[] = {Value((-num(get(p_23021, NM(125), SITE(26587)))))}; invoke(t41533, NM(597), SITE(26588), t41534, uint32_t(1)); }); });
(void)({ const Value t41535 = c2_23018; ({ const Value t41536[] = {Value((num(get(o_23013, NM(144), SITE(26589))) * m3_23022)), Value((-m3_23022))}; invoke(t41535, NM(175), SITE(26590), t41536, uint32_t(2)); }); });
(void)({ const Value t41537 = TX(91); set(c2_23018, NM(176), t41537, SITE(26591)); t41537; });
(void)({ const Value t41540 = ({ const Value t41538 = K_23012; ({ const Value t41539[] = {get(K_23012, NM(49), SITE(26592)), Value(0.8)}; invoke(t41538, NM(262), SITE(26593), t41539, uint32_t(2)); }); }); set(c2_23018, NM(178), t41540, SITE(26594)); t41540; });
(void)({ const double t41541 = (0.9 / m3_23022); set(c2_23018, NM(182), Value(t41541), SITE(26595)); t41541; });
(void)({ const Value t41542[] = {c2_23018, dim15_23023, (truthy(n3_23016) ? element(get(get(element(l_23020, 0.0), NM(595), SITE(26596)), NM(462), SITE(26597)), 0.0) : Value(0.0)), get(p_23021, NM(595), SITE(26598))}; call(draw4_23017, undefined, t41542, uint32_t(4)); });
(void)({ const Value t41543 = c2_23018; invoke(t41543, NM(40), SITE(26599), nullptr, uint32_t(0)); });
return undefined;
}
// carpet 72657
Value f2714(Value K_24264) { Globals& G = *now_; 
Value v_24265 = get(get(K_24264, NM(191), SITE(28174)), NM(223), SITE(28175));
if (less(v_24265, Value(0.05), 0)) {
return undefined;
}
const Value t44211 = K_24264; needObject(t44211); Value c2_24266 = get(t44211, NM(159), SITE(28176)); double z_24267 = 47.0; double m3_24268 = ({ Value t44212 = get(K_24264, NM(201), SITE(28177)); (num(t44212) / num(add(Value(z_24267), get(K_24264, NM(313), SITE(28178))))); }); Value xl_24269 = ({ const Value t44213 = K_24264; ({ const Value t44214[] = {get(K_24264, NM(78), SITE(28179)), Value(z_24267)}; invoke(t44213, NM(322), SITE(28180), t44214, uint32_t(2)); }); }); double G17_24270 = 19.0; double a2_24271 = (std::floor((({ Value t44215 = get(K_24264, NM(78), SITE(28181)); (num(t44215) - ((num(xl_24269) - num(get(get(K_24264, NM(112), SITE(28182)), NM(7), SITE(28183)))) / m3_24268)); }) / G17_24270)) - 1.0); double b_24272 = (std::ceil((num(({ Value t44216 = get(K_24264, NM(78), SITE(28184)); add(t44216, Value(((num(get(K_24264, NM(326), SITE(28185))) - num(xl_24269)) / m3_24268))); })) / G17_24270)) + 1.0); double wet7_24273 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t44217 = get(get(K_24264, NM(150), SITE(28186)), NM(519), SITE(28187)); truthy(t44217) ? t44217 : Value(0.0); })))));
(void)({ const Value t44218 = c2_24266; invoke(t44218, NM(35), SITE(28188), nullptr, uint32_t(0)); });
(void)({ const Value t44219 = TX(386); set(c2_24266, NM(237), t44219, SITE(28189)); t44219; });
{ double i_24274 = a2_24271;
for (; (i_24274 <= b_24272); (i_24274 = (i_24274 + 1.0))) {
{
double X_24275 = (({ double t44222 = i_24274; (t44222 + (0.5 * num(({ const Value t44221[] = {get(get(K_24264, NM(149), SITE(28190)), NM(136), SITE(28191)), Value(1935.0), Value(i_24274)}; call(G.hash_259, undefined, t44221, uint32_t(3)); })))); }) * G17_24270); Value on13_24276 = ({ const Value t44223 = get(K_24264, NM(149), SITE(28192)); ({ const Value t44224[] = {Value(X_24275), call(G.LIGHTS_2357, undefined, nullptr, uint32_t(0))}; invoke(t44223, NM(328), SITE(28193), t44224, uint32_t(2)); }); });
if (less(on13_24276, Value(0.1), 0)) {
continue;
}
Value x_24277 = ({ const Value t44225 = K_24264; ({ const Value t44226[] = {Value(X_24275), Value(z_24267)}; invoke(t44225, NM(322), SITE(28194), t44226, uint32_t(2)); }); }); Value y_24278 = add(({ const Value t44227 = K_24264; ({ const Value t44228[] = {({ const Value t44229 = get(K_24264, NM(149), SITE(28195)); ({ const Value t44230[] = {Value(X_24275)}; invoke(t44229, NM(42), SITE(28196), t44230, uint32_t(1)); }); }), Value(z_24267)}; invoke(t44227, NM(323), SITE(28197), t44228, uint32_t(2)); }); }), Value(2.0)); double R4_24279 = ((9.0 + (7.0 * num(({ const Value t44231[] = {get(get(K_24264, NM(149), SITE(28198)), NM(136), SITE(28199)), Value(1936.0), Value(i_24274)}; call(G.hash_259, undefined, t44231, uint32_t(3)); })))) * m3_24268); Value q2_24280 = (truthy(double(i32(i_24274) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t44232[] = {K_24264, Value(double(i32(i_24274) & i32(31.0))), Value(24.0)}; call(G.hue2_2230, undefined, t44232, uint32_t(3)); })); Value g_24281 = ({ const Value t44233 = c2_24266; ({ const Value t44234[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R4_24279)}; invoke(t44233, NM(44), SITE(28200), t44234, uint32_t(6)); }); });
(void)({ const Value t44235 = g_24281; ({ const Value t44236[] = {Value(0.0), ({ const Value t44237 = K_24264; ({ const Value t44238[] = {q2_24280, Value((((0.3 * num(v_24265)) * num(on13_24276)) * wet7_24273))}; invoke(t44237, NM(262), SITE(28201), t44238, uint32_t(2)); }); })}; invoke(t44235, NM(45), SITE(28202), t44236, uint32_t(2)); }); });
(void)({ const Value t44239 = g_24281; ({ const Value t44240[] = {Value(1.0), ({ const Value t44241 = K_24264; ({ const Value t44242[] = {q2_24280, Value(0.0)}; invoke(t44241, NM(262), SITE(28203), t44242, uint32_t(2)); }); })}; invoke(t44239, NM(45), SITE(28204), t44240, uint32_t(2)); }); });
(void)({ const Value t44243 = c2_24266; invoke(t44243, NM(35), SITE(28205), nullptr, uint32_t(0)); });
(void)({ const Value t44244 = c2_24266; ({ const Value t44245[] = {x_24277, y_24278}; invoke(t44244, NM(200), SITE(28206), t44245, uint32_t(2)); }); });
(void)({ const Value t44246 = c2_24266; ({ const Value t44247[] = {Value(1.0), Value(0.17)}; invoke(t44246, NM(175), SITE(28207), t44247, uint32_t(2)); }); });
(void)({ const Value t44248 = g_24281; set(c2_24266, NM(27), t44248, SITE(28208)); t44248; });
(void)({ const Value t44249 = c2_24266; ({ const Value t44250[] = {Value((-R4_24279)), Value((-R4_24279)), Value((2.0 * R4_24279)), Value((2.0 * R4_24279))}; invoke(t44249, NM(46), SITE(28209), t44250, uint32_t(4)); }); });
(void)({ const Value t44251 = c2_24266; invoke(t44251, NM(40), SITE(28210), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44252 = c2_24266; invoke(t44252, NM(40), SITE(28211), nullptr, uint32_t(0)); });
return undefined;
}
// mk 72697
Value f2718(Value K2_24315, Value x_24311, Value y_24312, double m3_24294, Value z_24289, Value L3_24287, Value zr_24283, Value r_24306) { Globals& G = *now_; 
return f139(K2_24315, made(SHAPE(38), {x_24311, y_24312, Value(m3_24294), ({ const Value t44319[] = {K2_24315, z_24289}; call(G.near23_2075, undefined, t44319, uint32_t(2)); }), ({ const Value t44320 = K2_24315; ({ const Value t44321[] = {({ const Value t44322 = K2_24315; ({ const Value t44323[] = {get(K2_24315, NM(49), SITE(28277)), get(L3_24287, NM(302), SITE(28278)), ({ const Value t44324 = K2_24315; ({ const Value t44325[] = {z_24289}; invoke(t44324, NM(318), SITE(28279), t44325, uint32_t(1)); }); })}; invoke(t44322, NM(263), SITE(28280), t44323, uint32_t(3)); }); }), Value((less(zr_24283, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t44320, NM(262), SITE(28281), t44321, uint32_t(2)); }); }), r_24306}), undefined);
}
Value w2718(const Call& c) { (void)c; const Value x_24311 = c.fn->held_()[0]; const Value y_24312 = c.fn->held_()[1]; const double m3_24294 = num(c.fn->held_()[2]); const Value z_24289 = c.fn->held_()[3]; const Value L3_24287 = c.fn->held_()[4]; const Value zr_24283 = c.fn->held_()[5]; const Value r_24306 = c.fn->held_()[6]; return Value(f2718(c[0], x_24311, y_24312, m3_24294, z_24289, L3_24287, zr_24283, r_24306)); }
// function 76799
Value w2866(const Call& c) { (void)c;     Value q2_25346 = c[0]; 
return Value((truthy(get(q2_25346, NM(1588), SITE(29589))) ? 1.0 : (truthy(get(q2_25346, NM(1589), SITE(29588))) ? 0.0 : 1.0)));
}
// strip5 76865
Value f2870(Value l_25372, double a2_25373, double b_25374, Value c2_25319) { 
(void)({ const Value t46491 = c2_25319; invoke(t46491, NM(179), SITE(29596), nullptr, uint32_t(0)); });
for (Walk t46492(l_25372); t46492.next();) { Value q2_25375 = t46492.now();
{
(void)({ const Value t46493 = q2_25375; ({ const Value t46494[] = {Value(function(w2871, "", 2, {c2_25319, q2_25375, Value(a2_25373)}, 2))}; invoke(t46493, NM(21), SITE(29597), t46494, uint32_t(1)); }); });
{ double i_25378 = (num(lengthOf(q2_25375, SITE(29598))) - 1.0);
for (; (i_25378 >= 0.0); (i_25378 = (i_25378 - 1.0))) {
(void)({ const Value t46496 = c2_25319; ({ const Value t46497[] = {element(element(q2_25375, i_25378), 0.0), ({ Value t46501 = element(element(q2_25375, i_25378), 1.0); add(t46501, Value(({ double t46500 = Jmin(num(element(element(q2_25375, i_25378), 3.0)), 11.0); (t46500 * (truthy(({ const double t46499 = i_25378; !truthy(t46499) ? Value(t46499) : Value(({ double t46498 = i_25378; (t46498 < (num(lengthOf(q2_25375, SITE(29599))) - 1.0)); })); })) ? b_25374 : 0.0)); }))); })}; invoke(t46496, NM(185), SITE(29600), t46497, uint32_t(2)); }); });
} }
(void)({ const Value t46502 = c2_25319; invoke(t46502, NM(184), SITE(29601), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pick7 81057
double f3005(Value u_26645, Value i_26631) { 
return ({ double t49246 = (double(i32((num(u_26645) * 2.0)) | i32(0.0)) * 2.0); (t49246 + double(i32(num(i_26631)) & i32(1.0))); });
}
// function 81192
Value w3022(const Call& c) { (void)c;     Value v_26759 = c[0]; 
return Value((num(v_26759) * 0.94));
}
// function 93130
Value w3271(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28734 = c.fn->held_()[0]; const double z_28736 = num(c.fn->held_()[1]); const Value Q5_28735 = c.fn->held_()[2]; const Value U2_28737 = c.fn->held_()[3];   
const Value t53947 = K_28734; needObject(t53947); Value c2_28738 = get(t53947, NM(159), SITE(33926)); const Value t53949 = listOf(({ const Value t53948[] = {K_28734, Value(z_28736), Value(3.0)}; call(G.span3_2998, undefined, t53948, uint32_t(3)); })); Value x02_28739 = element(t53949, 0.0); Value x12_28740 = element(t53949, 1.0); double a2_28741 = Jmax(num(x02_28739), num(({ const Value t53950 = Q5_28735; ({ const Value t53951[] = {Value(z_28736)}; invoke(t53950, NM(125), SITE(33927), t53951, uint32_t(1)); }); }))); double b_28742 = Jmin(num(x12_28740), num(({ const Value t53952 = Q5_28735; ({ const Value t53953[] = {Value(z_28736)}; invoke(t53952, NM(126), SITE(33928), t53953, uint32_t(1)); }); })));
if ((b_28742 <= a2_28741)) {
return undefined;
}
(void)({ const Value t53954 = c2_28738; invoke(t53954, NM(179), SITE(33929), nullptr, uint32_t(0)); });
{ double X_28743 = (std::ceil((a2_28741 / 2.4)) * 2.4);
for (; (X_28743 < b_28742); (void)(X_28743 = (X_28743 + 2.4))) {
{
(void)({ const Value t53956 = c2_28738; ({ const Value t53957[] = {({ const Value t53958 = K_28734; ({ const Value t53959[] = {Value(X_28743), Value(z_28736)}; invoke(t53958, NM(322), SITE(33930), t53959, uint32_t(2)); }); }), ({ const Value t53960 = K_28734; ({ const Value t53961[] = {add(({ const Value t53962 = Q5_28735; ({ const Value t53963[] = {Value(X_28743)}; invoke(t53962, NM(391), SITE(33931), t53963, uint32_t(1)); }); }), Value(0.3)), Value(z_28736)}; invoke(t53960, NM(323), SITE(33932), t53961, uint32_t(2)); }); })}; invoke(t53956, NM(186), SITE(33933), t53957, uint32_t(2)); }); });
(void)({ const Value t53964 = c2_28738; ({ const Value t53965[] = {({ const Value t53966 = K_28734; ({ const Value t53967[] = {Value(X_28743), Value(z_28736)}; invoke(t53966, NM(322), SITE(33934), t53967, uint32_t(2)); }); }), ({ const Value t53968 = K_28734; ({ const Value t53969[] = {add(({ const Value t53970 = Q5_28735; ({ const Value t53971[] = {Value(X_28743)}; invoke(t53970, NM(391), SITE(33935), t53971, uint32_t(1)); }); }), Value(1.4)), Value(z_28736)}; invoke(t53968, NM(323), SITE(33936), t53969, uint32_t(2)); }); })}; invoke(t53964, NM(185), SITE(33937), t53965, uint32_t(2)); }); });
}
} }
for (Walk t53972(listed({Value(0.85), Value(1.4)})); t53972.next();) { Value h4_28744 = t53972.now();
{
(void)({ const Value t53973 = c2_28738; ({ const Value t53974[] = {({ const Value t53975 = K_28734; ({ const Value t53976[] = {Value(a2_28741), Value(z_28736)}; invoke(t53975, NM(322), SITE(33938), t53976, uint32_t(2)); }); }), ({ const Value t53977 = K_28734; ({ const Value t53978[] = {add(({ const Value t53979 = Q5_28735; ({ const Value t53980[] = {Value(a2_28741)}; invoke(t53979, NM(391), SITE(33939), t53980, uint32_t(1)); }); }), h4_28744), Value(z_28736)}; invoke(t53977, NM(323), SITE(33940), t53978, uint32_t(2)); }); })}; invoke(t53973, NM(186), SITE(33941), t53974, uint32_t(2)); }); });
{ double X_28745 = (std::ceil((a2_28741 / 12.0)) * 12.0);
for (; (X_28745 < b_28742); (void)(X_28745 = (X_28745 + 12.0))) {
(void)({ const Value t53982 = c2_28738; ({ const Value t53983[] = {({ const Value t53984 = K_28734; ({ const Value t53985[] = {Value(X_28745), Value(z_28736)}; invoke(t53984, NM(322), SITE(33942), t53985, uint32_t(2)); }); }), ({ const Value t53986 = K_28734; ({ const Value t53987[] = {add(({ const Value t53988 = Q5_28735; ({ const Value t53989[] = {Value(X_28745)}; invoke(t53988, NM(391), SITE(33943), t53989, uint32_t(1)); }); }), h4_28744), Value(z_28736)}; invoke(t53986, NM(323), SITE(33944), t53987, uint32_t(2)); }); })}; invoke(t53982, NM(185), SITE(33945), t53983, uint32_t(2)); }); });
} }
(void)({ const Value t53990 = c2_28738; ({ const Value t53991[] = {({ const Value t53992 = K_28734; ({ const Value t53993[] = {Value(b_28742), Value(z_28736)}; invoke(t53992, NM(322), SITE(33946), t53993, uint32_t(2)); }); }), ({ const Value t53994 = K_28734; ({ const Value t53995[] = {add(({ const Value t53996 = Q5_28735; ({ const Value t53997[] = {Value(b_28742)}; invoke(t53996, NM(391), SITE(33947), t53997, uint32_t(1)); }); }), h4_28744), Value(z_28736)}; invoke(t53994, NM(323), SITE(33948), t53995, uint32_t(2)); }); })}; invoke(t53990, NM(185), SITE(33949), t53991, uint32_t(2)); }); });
}
}
(void)({ const Value t54002 = ({ const Value t53998 = K_28734; ({ const Value t53999[] = {({ const Value t54000 = U2_28737; ({ const Value t54001[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t54000, NM(677), SITE(33950), t54001, uint32_t(1)); }); }), Value(0.85)}; invoke(t53998, NM(262), SITE(33951), t53999, uint32_t(2)); }); }); set(c2_28738, NM(178), t54002, SITE(33952)); t54002; });
(void)({ const double t54003 = 1.0; set(c2_28738, NM(182), Value(t54003), SITE(33953)); t54003; });
(void)({ const Value t54004 = c2_28738; invoke(t54004, NM(183), SITE(33954), nullptr, uint32_t(0)); });
return undefined;
}
// function 93170
Value w3278(const Call& c) { (void)c;   const Value K_28746 = c.fn->held_()[0]; const Value Q5_28747 = c.fn->held_()[1]; const Value U2_28748 = c.fn->held_()[2]; const double X_28756 = num(c.fn->held_()[3]); const Value r_28755 = c.fn->held_()[4];   
return f3287(K_28746, Q5_28747, U2_28748, Value(X_28756), ({ const Value t54032[] = {Value(3.0)}; call(r_28755, undefined, t54032, uint32_t(1)); }));
}
// gems 93431
Value f3302(double z_28932, double cell3_28933, double a2_28934, double b_28935, double share8_28936, Value K_28886, Value Q5_28887) { 
return f3188(K_28886, Q5_28887, Value(z_28932), made(SHAPE(515), {TX(2190), Value(cell3_28933), Value(share8_28936), listed({Value(a2_28934), Value(b_28935)}), Value(8.0)}));
}
// P15 94000
Value f3353(Value q2_29341, Value K_29334, Value L3_29339) { 
return ({ const Value t55533 = K_29334; ({ const Value t55534[] = {({ const Value t55535 = L3_29339; ({ const Value t55536[] = {q2_29341}; invoke(t55535, NM(296), SITE(34855), t55536, uint32_t(1)); }); }), get(L3_29339, NM(79), SITE(34856)), Value(0.12)}; invoke(t55533, NM(263), SITE(34857), t55534, uint32_t(3)); }); });
}
Value w3353(const Call& c) { (void)c; const Value K_29334 = c.fn->held_()[0]; const Value L3_29339 = c.fn->held_()[1]; return Value(f3353(c[0], K_29334, L3_29339)); }
// lightOn 94191
Value f3391(Value E2_29485, double az_29486, double el2_29487, Value body3_29488) { Globals& G = *now_; 
Value s2_29489 = ({ const Value t55780 = body3_29488; truthy(t55780) ? t55780 : get(get(E2_29485, NM(346), SITE(35065)), NM(291), SITE(35066)); }); double da_29490 = (num(get(s2_29489, NM(352), SITE(35067))) - az_29486); double x_29491 = (std::cos(num(get(s2_29489, NM(349), SITE(35068)))) * std::sin(da_29490)); double z_29492 = (std::cos(num(get(s2_29489, NM(349), SITE(35069)))) * std::cos(da_29490)); double y_29493 = std::sin(num(get(s2_29489, NM(349), SITE(35070)))); double up6_29494 = ((y_29493 * std::cos(el2_29487)) - (z_29492 * std::sin(el2_29487))); double to_29495 = ((y_29493 * std::sin(el2_29487)) + (z_29492 * std::cos(el2_29487)));
return listed({Value(({ double t55781 = (Jround(((std::atan2((-up6_29494), x_29491) / G.TAU49_3043) * 40.0)) / 40.0); (t55781 * G.TAU49_3043); })), Value((Jround((num(({ const Value t55782[] = {Value(((1.0 - to_29495) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_255, undefined, t55782, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// own9 97099
double f3511(double j_30527, Value K_30510) { Globals& G = *now_; 
return double(i32((num(({ const Value t58051[] = {get(get(K_30510, NM(149), SITE(36421)), NM(136), SITE(36422)), Value(3701.0), Value(j_30527)}; call(G.hash_259, undefined, t58051, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// paddies2 98044
Value f3527(Value K_30622, Value n3_30623, Value z_30624, Value i0_30625, Value N8_30626, Value x02_30627, Value dx_30628, Value SP_30629, Value Y_30630) { Globals& G = *now_; 
const Value t58247 = K_30622; needObject(t58247); Value c2_30631 = get(t58247, NM(159), SITE(36569)); Value L3_30632 = get(t58247, NM(191), SITE(36570)); Value css12_30633 = get(t58247, NM(262), SITE(36571)); Value mixc17_30634 = get(t58247, NM(263), SITE(36572)); Value world_30635 = get(t58247, NM(149), SITE(36573)); Value land2_30636 = get(t58247, NM(79), SITE(36574)); Value PX_30637 = get(t58247, NM(322), SITE(36575)); Value PY_30638 = get(t58247, NM(323), SITE(36576)); Value tone3_30639 = get(t58247, NM(312), SITE(36577)); Value W9_30640 = element(G.PLOT2_3270, z_30624); Value z2_30641 = ({ Value t58248 = G.ROWS5_3210; element(t58248, add(n3_30623, Value(1.0))); }); Value sd_30642 = get(world_30635, NM(136), SITE(36578)); Value d0_30643 = ({ const Value t58249[] = {K_30622}; call(G.dayOf2_3212, undefined, t58249, uint32_t(1)); }); double dx2_30644 = ({ double t58250 = (num(get(K_30622, NM(1503), SITE(36579))) * num(z2_30641)); (t58250 / num(get(K_30622, NM(201), SITE(36580)))); }); Value bunds_30647 = Value(array()); Value rows4_30648 = Value(object()); double m3_30649 = ({ Value t58251 = get(K_30622, NM(201), SITE(36581)); (num(t58251) / num(add(z2_30641, get(K_30622, NM(313), SITE(36582))))); }); bool white2_30650 = less(get(K_30622, NM(357), SITE(36583)), Value(0.35), 1);
{ Box* i_30655 = box(Value((std::floor(((num(i0_30625) * num(dx_30628)) / num(W9_30640))) - 1.0))); double b_30656 = (std::ceil(((num(add(i0_30625, N8_30626)) * num(dx_30628)) / num(W9_30640))) + 1.0);
for (bool t58252 = false;; t58252 = true) { if (t58252) { i_30655 = box(i_30655->v); (i_30655->v = Value((num(i_30655->v) + 1.0)));
 } if (!less(i_30655->v, Value(b_30656), 2)) break;
{
double X_30658 = (num(({ Value t58253 = i_30655->v; add(t58253, Value((0.1 * num(f3530(9.0, sd_30642, i_30655, n3_30623))))); })) * num(W9_30640)); double xb_30659 = (num(({ Value t58255 = add(i_30655->v, Value(1.0)); add(t58255, Value((0.1 * num(({ const Value t58254[] = {sd_30642, Value(3409.0), add(i_30655->v, Value(1.0)), n3_30623}; call(G.hash_259, undefined, t58254, uint32_t(4)); }))))); })) * num(W9_30640)); Value kind3_30660 = ({ const Value t58256 = world_30635; ({ const Value t58257[] = {Value(((X_30658 + xb_30659) / 2.0)), Value(function(w3531, "", 1, {}, 2))}; invoke(t58256, NM(328), SITE(36584), t58257, uint32_t(2)); }); });
if ((((less(kind3_30660, Value(0.75), 0) || less(f3530(0.0, sd_30642, i_30655, n3_30623), Value(0.9), 1)) || less(({ const Value t58258 = land2_30636; ({ const Value t58259[] = {Value(X_30658), z_30624}; invoke(t58258, NM(332), SITE(36585), t58259, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t58265 = ({ Value t58264 = ({ const Value t58260 = land2_30636; ({ const Value t58261[] = {Value(((X_30658 + xb_30659) / 2.0)), z_30624}; invoke(t58260, NM(54), SITE(36586), t58261, uint32_t(2)); }); }); (num(t58264) - num(({ const Value t58262 = world_30635; ({ const Value t58263[] = {Value(X_30658)}; invoke(t58262, NM(42), SITE(36587), t58263, uint32_t(1)); }); }))); }); (t58265 > (5.0 + (3.0 * num(f3530(8.0, sd_30642, i_30655, n3_30623))))); }))) {
continue;
}
Value l1_30661 = ({ const Value t58266[] = {Value(X_30658), z_30624}; call(PX_30637, undefined, t58266, uint32_t(2)); }); Value r12_30662 = ({ const Value t58267[] = {Value(xb_30659), z_30624}; call(PX_30637, undefined, t58267, uint32_t(2)); }); Value l2_30663 = ({ const Value t58268[] = {Value(X_30658), z2_30641}; call(PX_30637, undefined, t58268, uint32_t(2)); }); Value r22_30664 = ({ const Value t58269[] = {Value(xb_30659), z2_30641}; call(PX_30637, undefined, t58269, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_30662), num(r22_30664))), get(get(K_30622, NM(112), SITE(36588)), NM(7), SITE(36589)), 0) || less(Value(Jmin(num(l1_30661), num(l2_30663))), get(K_30622, NM(326), SITE(36590)), 1))) {
continue;
}
Value ya_30665 = f3528(X_30658, dx_30628, i0_30625, N8_30626, Y_30630); Value yb_30666 = f3528(xb_30659, dx_30628, i0_30625, N8_30626, Y_30630); Value yc_30667 = f3529(X_30658, PY_30638, land2_30636, n3_30623, K_30622, dx2_30644, z2_30641); Value yd_30668 = f3529(xb_30659, PY_30638, land2_30636, n3_30623, K_30622, dx2_30644, z2_30641);
if ((less(yc_30667, add(ya_30665, Value(0.8)), 0) && less(yd_30668, add(yb_30666, Value(0.8)), 0))) {
continue;
}

const Value t58271 = listOf(({ const Value t58270[] = {add(d0_30643, Value(((num(f3530(1.0, sd_30642, i_30655, n3_30623)) - 0.5) * 16.0)))}; call(G.crop2_3218, undefined, t58270, uint32_t(1)); })); Value k_30671 = element(t58271, 0.0); Value u_30672 = element(t58271, 1.0);
if (less(f3530(7.0, sd_30642, i_30655, n3_30623), Value(0.1), 0)) {
(void)(k_30671 = TX(2286));
}
bool wet7_30673 = ((equal(k_30671, TX(66)) || equal(k_30671, TX(37))) || ((equal(k_30671, TX(2074)) && less(get(get(K_30622, NM(150), SITE(36591)), NM(519), SITE(36592)), Value(0.5), 1)) && less(f3530(2.0, sd_30642, i_30655, n3_30623), Value(0.4), 0)));
(void)f3533(c2_30631, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668);
if ((wet7_30673 && !white2_30650)) {
{
(void)({ const Value t58273 = ({ const Value t58272[] = {K_30622}; call(G.sheen_2525, undefined, t58272, uint32_t(1)); }); set(c2_30631, NM(27), t58273, SITE(36593)); t58273; });
(void)({ const Value t58274 = c2_30631; invoke(t58274, NM(181), SITE(36594), nullptr, uint32_t(0)); });
if (equal(k_30671, TX(37))) {
{
(void)({ const Value t58279 = ({ const Value t58275[] = {({ const Value t58276[] = {z_30624, ({ const Value t58277 = L3_30632; ({ const Value t58278[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t58277, NM(296), SITE(36595), t58278, uint32_t(1)); }); })}; call(tone3_30639, undefined, t58276, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_30672))))}; call(css12_30633, undefined, t58275, uint32_t(2)); }); set(c2_30631, NM(27), t58279, SITE(36596)); t58279; });
(void)({ const Value t58280 = c2_30631; invoke(t58280, NM(181), SITE(36597), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_30678 = (equal(k_30671, TX(2286)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_30671, TX(44)) ? ({ const Value t58281[] = {({ const Value t58282[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t58283[] = {u_30672, Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t58283, uint32_t(3)); })}; call(mixc17_30634, undefined, t58282, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t58285 = (num(({ const Value t58284[] = {u_30672, Value(0.7), Value(1.0)}; call(G.ease_258, undefined, t58284, uint32_t(3)); })) * 0.7); (t58285 + (num(f3530(3.0, sd_30642, i_30655, n3_30623)) * 0.12)); }))}; call(mixc17_30634, undefined, t58281, uint32_t(3)); }) : (equal(k_30671, TX(2073)) ? ({ const Value t58286[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t58287[] = {add(u_30672, Value((0.3 * (num(f3530(3.0, sd_30642, i_30655, n3_30623)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t58287, uint32_t(3)); })}; call(mixc17_30634, undefined, t58286, uint32_t(3)); }) : ({ const Value t58288[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3530(4.0, sd_30642, i_30655, n3_30623)}; call(mixc17_30634, undefined, t58288, uint32_t(3)); }))));
(void)({ const Value t58295 = ({ const Value t58289[] = {({ const Value t58290[] = {z_30624, ({ const Value t58291 = K_30622; ({ const Value t58292[] = {({ const Value t58293 = L3_30632; ({ const Value t58294[] = {q2_30678}; invoke(t58293, NM(296), SITE(36598), t58294, uint32_t(1)); }); }), Value(1.0)}; invoke(t58291, NM(309), SITE(36599), t58292, uint32_t(2)); }); })}; call(tone3_30639, undefined, t58290, uint32_t(2)); })}; call(css12_30633, undefined, t58289, uint32_t(1)); }); set(c2_30631, NM(27), t58295, SITE(36600)); t58295; });
(void)({ const Value t58296 = c2_30631; invoke(t58296, NM(181), SITE(36601), nullptr, uint32_t(0)); });
}
}
if (((less(z_30624, Value(260.0), 2) && less(get(L3_30632, NM(292), SITE(36602)), Value(0.05), 1)) && !white2_30650)) {
{
Value e1_30679 = ({ const Value t58297[] = {Value(Jround(({ double t58298 = (num(r22_30664) - num(l2_30663)); (t58298 / (equal(k_30671, TX(37)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_255, undefined, t58297, uint32_t(3)); }); Value G17_30680 = ({ const Value t58300 = rows4_30648; const Value t58301 = k_30671; Value t58299 = element(t58300, t58301); if (!truthy(t58299)) { t58299 = made(SHAPE(546), {({ Value t58302 = made(SHAPE(547), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t58302, k_30671); }), Value(array())}); put(t58300, t58301, t58299); } t58299; });
if (!equal(k_30671, TX(66))) {
{ double e_30681 = 1.0;
for (; less(Value(e_30681), e1_30679, 0); (e_30681 = (e_30681 + 1.0))) {
(void)({ const Value t58304 = get(G17_30680, NM(203), SITE(36603)); ({ const Value t58305[] = {listed({f3532((e_30681 / num(e1_30679)), 0.04, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668), f3532(({ double t58306 = (e_30681 / num(e1_30679)); (t58306 + (0.004 * (num(f3530(6.0, sd_30642, i_30655, n3_30623)) - 0.5))); }), 0.97, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)})}; invoke(t58304, NM(2), SITE(36604), t58305, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t58307 = bunds_30647; ({ const Value t58308[] = {listed({f3532(0.0, 0.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668), f3532(0.0, 1.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)}), listed({f3532(0.0, 1.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668), f3532(1.0, 1.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)})}; invoke(t58307, NM(2), SITE(36605), t58308, uint32_t(2)); }); });
}
} }
for (Keys t58309(rows4_30648); t58309.next();) { Value k_30682 = t58309.now();
{
Value q2_30683 = element(rows4_30648, k_30682);
(void)({ const Value t58310 = c2_30631; invoke(t58310, NM(179), SITE(36606), nullptr, uint32_t(0)); });
for (Walk t58311(get(q2_30683, NM(203), SITE(36607))); t58311.next();) { const Value t58312 = listOf(t58311.now()); Value a2_30684 = element(t58312, 0.0); Value b_30685 = element(t58312, 1.0);
{
(void)({ const Value t58313 = c2_30631; ({ const Value t58314[] = {element(a2_30684, 0.0), element(a2_30684, 1.0)}; invoke(t58313, NM(186), SITE(36608), t58314, uint32_t(2)); }); });
(void)({ const Value t58315 = c2_30631; ({ const Value t58316[] = {element(b_30685, 0.0), element(b_30685, 1.0)}; invoke(t58315, NM(185), SITE(36609), t58316, uint32_t(2)); }); });
}
}
if (equal(k_30682, TX(37))) {
(void)({ const Value t58317 = c2_30631; ({ const Value t58318[] = {listed({Value(1.3), Value(2.4)})}; invoke(t58317, NM(1163), SITE(36610), t58318, uint32_t(1)); }); });
}
if (equal(k_30682, TX(2074))) {
(void)({ const Value t58319 = c2_30631; ({ const Value t58320[] = {listed({Value(1.6), Value(1.8)})}; invoke(t58319, NM(1163), SITE(36611), t58320, uint32_t(1)); }); });
}
(void)({ const Value t58324 = ({ const Value t58321[] = {({ const Value t58322 = L3_30632; ({ const Value t58323[] = {get(q2_30683, NM(595), SITE(36612))}; invoke(t58322, NM(296), SITE(36613), t58323, uint32_t(1)); }); }), Value((equal(k_30682, TX(37)) ? 0.8 : 0.28))}; call(css12_30633, undefined, t58321, uint32_t(2)); }); set(c2_30631, NM(178), t58324, SITE(36614)); t58324; });
(void)({ const double t58325 = (equal(k_30682, TX(37)) ? 1.1 : 0.7); set(c2_30631, NM(182), Value(t58325), SITE(36615)); t58325; });
(void)({ const Value t58326 = c2_30631; invoke(t58326, NM(183), SITE(36616), nullptr, uint32_t(0)); });
(void)({ const Value t58327 = c2_30631; ({ const Value t58328[] = {Value(array())}; invoke(t58327, NM(1163), SITE(36617), t58328, uint32_t(1)); }); });
}
}
(void)({ const Value t58329 = c2_30631; invoke(t58329, NM(179), SITE(36618), nullptr, uint32_t(0)); });
for (Walk t58330(bunds_30647); t58330.next();) { const Value t58331 = listOf(t58330.now()); Value a2_30686 = element(t58331, 0.0); Value b_30687 = element(t58331, 1.0);
{
(void)({ const Value t58332 = c2_30631; ({ const Value t58333[] = {element(a2_30686, 0.0), element(a2_30686, 1.0)}; invoke(t58332, NM(186), SITE(36619), t58333, uint32_t(2)); }); });
(void)({ const Value t58334 = c2_30631; ({ const Value t58335[] = {element(b_30687, 0.0), element(b_30687, 1.0)}; invoke(t58334, NM(185), SITE(36620), t58335, uint32_t(2)); }); });
}
}
(void)({ const Value t58343 = ({ const Value t58336[] = {({ const Value t58337[] = {({ const Value t58338[] = {z_30624, ({ const Value t58339 = K_30622; ({ const Value t58340[] = {({ const Value t58341 = L3_30632; ({ const Value t58342[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t58341, NM(296), SITE(36621), t58342, uint32_t(1)); }); }), Value(1.0)}; invoke(t58339, NM(309), SITE(36622), t58340, uint32_t(2)); }); })}; call(tone3_30639, undefined, t58338, uint32_t(2)); }), get(L3_30632, NM(79), SITE(36623)), Value(0.2)}; call(mixc17_30634, undefined, t58337, uint32_t(3)); }), Value(0.95)}; call(css12_30633, undefined, t58336, uint32_t(2)); }); set(c2_30631, NM(178), t58343, SITE(36624)); t58343; });
(void)({ const Value t58345 = ({ const Value t58344[] = {Value((0.42 * m3_30649)), Value(0.8), Value(3.0)}; call(G.clamp4_255, undefined, t58344, uint32_t(3)); }); set(c2_30631, NM(182), t58345, SITE(36625)); t58345; });
(void)({ const Value t58346 = c2_30631; invoke(t58346, NM(183), SITE(36626), nullptr, uint32_t(0)); });
return undefined;
}
// function 98564
Value w3578(const Call& c) { (void)c;   const Value c2_31020 = c.fn->held_()[0];   
return ({ const Value t59106 = c2_31020; invoke(t59106, NM(181), SITE(37105), nullptr, uint32_t(0)); });
}
// half5 98634
Value f3582(double h4_31100) { Globals& G = *now_; 
return ((h4_31100 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_31100 / 145.0)), 1.7)) + 11.0)) : ((h4_31100 < 250.0) ? ({ const Value t59164[] = {Value(9.0), Value(3.6), Value(((h4_31100 - 145.0) / 105.0))}; call(G.mix3_256, undefined, t59164, uint32_t(3)); }) : ({ const Value t59165[] = {Value(2.6), Value(0.8), Value(((h4_31100 - 250.0) / 83.0))}; call(G.mix3_256, undefined, t59165, uint32_t(3)); })));
}
// function 99925
Value w3713(const Call& c) { (void)c;   const double a2_31965 = num(c.fn->held_()[0]); const double w_31966 = num(c.fn->held_()[1]);  Value __31983 = c[0]; Value e_31984 = c[1]; 
return listed({listed({Value(((a2_31965 + 0.3) + ((num(e_31984) * (w_31966 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_31965 + 0.3) + ((num(e_31984) * (w_31966 - 0.6)) / 8.0))), Value(2.6)})});
}
// f3 102802
Value f3785(Value q2_32612, double d_32613, Value K_32596) { Globals& G = *now_; if (missing(d_32613)) d_32613 = 0.3; 
return ({ const Value t63466 = K_32596; ({ const Value t63467[] = {({ const Value t63468 = K_32596; ({ const Value t63469[] = {({ const Value t63470 = get(K_32596, NM(191), SITE(39174)); ({ const Value t63471[] = {q2_32612}; invoke(t63470, NM(296), SITE(39175), t63471, uint32_t(1)); }); }), G.BLACK20_3207, Value(d_32613)}; invoke(t63468, NM(263), SITE(39176), t63469, uint32_t(3)); }); })}; invoke(t63466, NM(262), SITE(39177), t63467, uint32_t(1)); }); });
}
// function 104476
Value w3792(const Call& c) { (void)c;   const double n3_32677 = num(c.fn->held_()[0]); const Value top3_32674 = c.fn->held_()[1];  Value __32686 = c[0]; Value i_32687 = c[1]; 
double v_32688 = 1000000000.0;
{ Value e_32689 = i_32687;
for (; ({ Value t63539 = e_32689; less(t63539, add(i_32687, Value(n3_32677)), 0); }); (e_32689 = Value((num(e_32689) + 1.0)))) {
(void)(v_32688 = ({ double t63541 = v_32688; Jmin(t63541, num(element(top3_32674, ({ Value t63540 = e_32689; Jmin(num(t63540), (num(lengthOf(top3_32674, SITE(39206))) - 1.0)); })))); }));
} }
return Value(v_32688);
}
// function 104747
Value w3829(const Call& c) { (void)c;     Value R5_32992 = c[0]; 
return get(R5_32992, NM(116), SITE(39388));
}
// function 105563
Value w3972(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33951 = c[0]; 
return ({ const Value t65575[] = {sc_33873, get(e_33951, NM(1029), SITE(40586))}; call(G.A__3535, undefined, t65575, uint32_t(2)); });
}
// function 106380
Value w4046(const Call& c) { (void)c;   const Value lo_34430 = c.fn->held_()[0];  Value p2_34459 = c[0]; 
return Value((f4037(p2_34459) + 0.45));
}
// P15 107359
Value f4118(double u_35097, double v_35098, double x02_35092, double d_35050, double y12_35094, Box* frame5_35028) { 
return listed({Value((x02_35092 - ((d_35050 * u_35097) * 0.52))), Value((((y12_35094 - 0.02) - (v_35098 * 0.32)) + (0.05 * std::sin(num(add(Value((u_35097 * 5.0)), frame5_35028->v))))))});
}
// function 109597
Value w4151(const Call& c) { (void)c;   const Value h4_35328 = c.fn->held_()[0]; const Value j_35331 = c.fn->held_()[1];  Value e_35334 = restArgs(c, 0); 
return ({ Arr* t67752 = array(3); t67752->push(j_35331); t67752->push(Value(7.0)); spread(t67752, e_35334); const Value t67752r = call(h4_35328, undefined, t67752->a, uint32_t(t67752->n)); keep(t67752); t67752r; });
}
// under7 109967
double f4202(Value v_35660, double d_35661, double across3_35662) { Globals& G = *now_; 
double W9_35663 = ((2.0 * G.ROWS6_3687) + 1.0); double u_35664 = Jmax(0.0, ({ double t68155 = ((2.0 * G.FEET_3685) - 0.001); Jmin(t68155, ({ double t68154 = (d_35661 / G.STEP10_3686); (t68154 + G.FEET_3685); })); })); double q2_35665 = Jmax(0.0, ({ double t68157 = ((2.0 * G.ROWS6_3687) - 0.001); Jmin(t68157, ({ double t68156 = (across3_35662 / G.APART2_3688); (t68156 + G.ROWS6_3687); })); })); double i_35666 = std::floor(u_35664); double j_35667 = std::floor(q2_35665); double a2_35668 = (u_35664 - i_35666); double b_35669 = (q2_35665 - j_35667); Value F6_35670 = get(v_35660, NM(1764), SITE(41891)); double n3_35671 = ((i_35666 * W9_35663) + j_35667);
return ({ double t68160 = (({ double t68158 = (num(element(F6_35670, n3_35671)) * (1.0 - b_35669)); (t68158 + (num(element(F6_35670, (n3_35671 + 1.0))) * b_35669)); }) * (1.0 - a2_35668)); (t68160 + (({ double t68159 = (num(element(F6_35670, (n3_35671 + W9_35663))) * (1.0 - b_35669)); (t68159 + (num(element(F6_35670, ((n3_35671 + W9_35663) + 1.0))) * b_35669)); }) * a2_35668)); });
}
// function 112658
Value w4323(const Call& c) { (void)c;     Value v_36555 = c[0]; 
return element(v_36555, 1.0);
}
// hold2 112876
Value f4368(Value f3_36788, Value lumps_36789, double near13_36790, double near24_36791) { Globals& G = *now_; 

Value all6_36795 = ({ Arr* t70172 = array(2); spread(t70172, ({ const Value t70173 = get(f3_36788, NM(203), SITE(43519)); ({ const Value t70174[] = {Value(function(w4373, "", 1, {}, 2))}; invoke(t70173, NM(16), SITE(43520), t70174, uint32_t(1)); }); })); spread(t70172, ({ const Value t70175 = lumps_36789; ({ const Value t70176[] = {Value(function(w4374, "", 1, {}, 2))}; invoke(t70175, NM(16), SITE(43521), t70176, uint32_t(1)); }); })); Value{t70172}; });



Value free4_36803 = ({ const Value t70177 = all6_36795; ({ const Value t70178[] = {Value(function(w4382, "", 1, {}, 2))}; invoke(t70177, NM(53), SITE(43522), t70178, uint32_t(1)); }); }); Value T5_36804 = construct(global(NM(422), SITE(43523)), nullptr, uint32_t(0));
for (Walk t70179(free4_36803); t70179.next();) { Value p_36831 = t70179.now();
(void)({ const Value t70180 = T5_36804; ({ const Value t70181[] = {p_36831, Value(array())}; invoke(t70180, NM(199), SITE(43524), t70181, uint32_t(2)); }); });
}
for (Walk t70182(free4_36803); t70182.next();) { Value p_36832 = t70182.now();
for (Walk t70183(all6_36795); t70183.next();) { Value q2_36833 = t70183.now();
if ((!equal(p_36832, q2_36833) && !truthy(({ const Value t70190 = ({ const Value t70184 = T5_36804; ({ const Value t70185[] = {q2_36833}; invoke(t70184, NM(58), SITE(43525), t70185, uint32_t(1)); }); }); !truthy(t70190) ? t70190 : ({ const Value t70188 = ({ const Value t70186 = T5_36804; ({ const Value t70187[] = {q2_36833}; invoke(t70186, NM(196), SITE(43526), t70187, uint32_t(1)); }); }); ({ const Value t70189[] = {Value(function(w4383, "", 1, {p_36832}, 2))}; invoke(t70188, NM(56), SITE(43527), t70189, uint32_t(1)); }); }); })))) {
{
double g_36835 = f4378(p_36832, q2_36833, near24_36791, near13_36790);
if ((g_36835 < 1000000000.0)) {
{
(void)({ const Value t70193 = ({ const Value t70191 = T5_36804; ({ const Value t70192[] = {p_36832}; invoke(t70191, NM(196), SITE(43528), t70192, uint32_t(1)); }); }); ({ const Value t70194[] = {listed({q2_36833, Value(g_36835)})}; invoke(t70193, NM(2), SITE(43529), t70194, uint32_t(1)); }); });
(void)({ Value t70196; t70196 = ({ const Value t70199 = ({ const Value t70197 = T5_36804; ({ const Value t70198[] = {q2_36833}; invoke(t70197, NM(196), SITE(43530), t70198, uint32_t(1)); }); }); if (t70199.none()) goto L70195; ({ const Value t70200[] = {listed({p_36832, Value(g_36835)})}; invoke(t70199, NM(2), SITE(43531), t70200, uint32_t(1)); }); }); L70195: t70196; });
}
}
}
}
}
}
for (Walk t70201(({ const Value t70202 = T5_36804; invoke(t70202, NM(1329), SITE(43532), nullptr, uint32_t(0)); })); t70201.next();) { Value l_36836 = t70201.now();
{
double g_36837 = num(add(({ const Value t70203 = global(NM(14), SITE(43533)); ({ Arr* t70204 = array(1); spread(t70204, ({ const Value t70205 = l_36836; ({ const Value t70206[] = {Value(function(w4384, "", 1, {}, 2))}; invoke(t70205, NM(16), SITE(43534), t70206, uint32_t(1)); }); })); const Value t70204r = invoke(t70203, NM(251), SITE(43535), t70204->a, uint32_t(t70204->n)); keep(t70204); t70204r; }); }), Value(0.8)));
for (Walk t70207(l_36836); t70207.next();) { Value e_36839 = t70207.now();
(void)({ const bool t70208 = less(element(e_36839, 1.0), Value(g_36837), 2); put(e_36839, Value(2.0), Value(t70208)); t70208; });
}
}
}

{ (void)f4385(free4_36803, T5_36804);
for (; ; ) {
{
Value best2_36844 = null;
for (Walk t70210(free4_36803); t70210.next();) { Value p2_36853 = t70210.now();
if (!truthy(get(p2_36853, NM(1251), SITE(43536)))) {
{
for (Walk t70211(({ const Value t70213 = T5_36804; ({ const Value t70214[] = {p2_36853}; invoke(t70213, NM(196), SITE(43537), t70214, uint32_t(1)); }); })); t70211.next();) { const Value t70212 = listOf(t70211.now()); Value q3_36854 = element(t70212, 0.0); Value g_36855 = element(t70212, 1.0);
if (truthy(get(q3_36854, NM(1251), SITE(43538)))) {
{
double k_36856 = ({ Value t70216 = add(g_36855, Value((f4381(p2_36853, q3_36854) * 0.002))); (num(t70216) - Jmin(0.05, (({ Value t70215 = element(get(q3_36854, NM(7), SITE(43539)), 2.0); (num(t70215) - num(element(get(q3_36854, NM(7), SITE(43540)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_36844) || less(Value(k_36856), element(best2_36844, 0.0), 0))) {
(void)(best2_36844 = listed({Value(k_36856), p2_36853, q3_36854}));
}
}
}
}
}
}
}
if (!truthy(best2_36844)) {
break;
}
const Value t70217 = listOf(best2_36844); Value p_36845 = element(t70217, 1.0); Value q2_36846 = element(t70217, 2.0); Value D10_36847 = (truthy(get(p_36845, NM(78), SITE(43543))) ? get(get(p_36845, NM(78), SITE(43541)), NM(900), SITE(43542)) : Value(0.0)); double y_36848 = (num(({ Value t70218 = element(get(p_36845, NM(7), SITE(43544)), 1.0); add(t70218, element(get(p_36845, NM(7), SITE(43545)), 3.0)); })) / 2.0); Value s2_36849 = get(q2_36846, NM(78), SITE(43546));
Value to_36850 = undefined;
if (!truthy(s2_36849)) {
(void)(to_36850 = Value(({ Value t70219 = get(get(q2_36846, NM(264), SITE(43547)), NM(126), SITE(43548)); (num(t70219) - (num(D10_36847) / 2.0)); })));
} else {
if (((equal(get(s2_36849, NM(57), SITE(43549)), TX(1946)) || equal(get(s2_36849, NM(57), SITE(43550)), TX(2504))) || ({ Value t70220 = element(get(p_36845, NM(7), SITE(43551)), 1.0); less(t70220, Value((num(element(get(q2_36846, NM(7), SITE(43552)), 3.0)) - near13_36790)), 1); }))) {
(void)(to_36850 = ({ Value t70221 = get(s2_36849, NM(126), SITE(43553)); add(t70221, Value(((num(get(s2_36849, NM(900), SITE(43554))) - num(D10_36847)) / 2.0))); }));
} else {
{
Value face5_36857 = ({ const Value t70222[] = {s2_36849, ({ const Value t70223[] = {Value(y_36848), element(get(q2_36846, NM(7), SITE(43555)), 1.0), element(get(q2_36846, NM(7), SITE(43556)), 3.0)}; call(G.clamp4_255, undefined, t70223, uint32_t(3)); })}; call(G.lean2_3781, undefined, t70222, uint32_t(2)); });
(void)(to_36850 = (truthy(({ const Value t70227 = D10_36847; !truthy(t70227) ? t70227 : Value(({ Value t70226 = ({ const Value t70224[] = {element(get(p_36845, NM(7), SITE(43557)), 0.0), element(get(p_36845, NM(7), SITE(43558)), 2.0), get(s2_36849, NM(254), SITE(43559)), get(s2_36849, NM(255), SITE(43560))}; call(G.cross3_3775, undefined, t70224, uint32_t(4)); }); less(t70226, Value((0.5 * ({ Value t70225 = element(get(p_36845, NM(7), SITE(43561)), 2.0); (num(t70225) - num(element(get(p_36845, NM(7), SITE(43562)), 0.0))); }))), 0); })); })) ? add(face5_36857, Value(0.07)) : Value((num(face5_36857) - (truthy(D10_36847) ? (num(D10_36847) - 0.02) : 0.1)))));
}
}
}
double by3_36851 = ({ Value t70228 = to_36850; (num(t70228) - num(f4376(p_36845))); }); Value group7_36852 = ({ const Value t70229[] = {listed({p_36845})}; construct(global(NM(482), SITE(43563)), t70229, uint32_t(1)); });
for (Walk t70230(group7_36852); t70230.next();) { Value e_36858 = t70230.now();
for (Walk t70231(({ const Value t70233 = T5_36804; ({ const Value t70234[] = {e_36858}; invoke(t70233, NM(196), SITE(43564), t70234, uint32_t(1)); }); })); t70231.next();) { const Value t70232 = listOf(t70231.now()); Value o_36859 = element(t70232, 0.0);
if ((!truthy(get(o_36859, NM(1251), SITE(43565))) && (f4381(e_36858, o_36859) < 0.7))) {
(void)({ const Value t70235 = group7_36852; ({ const Value t70236[] = {o_36859}; invoke(t70235, NM(240), SITE(43566), t70236, uint32_t(1)); }); });
}
}
}
for (Walk t70237(group7_36852); t70237.next();) { Value e_36860 = t70237.now();
{
(void)({ const bool t70238 = true; set(e_36860, NM(1251), Value(t70238), SITE(43567)); t70238; });
if (truthy(get(e_36860, NM(78), SITE(43568)))) {
{
(void)({ const Value t70239 = get(e_36860, NM(78), SITE(43569)); const Value t70241 = get(t70239, NM(126), SITE(43570)); const Value t70242 = add(t70241, Value(by3_36851)); set(t70239, NM(126), t70242, SITE(43571)); t70242; });
}
} else {
{
(void)({ const Value t70243 = get(e_36860, NM(264), SITE(43572)); const Value t70245 = get(t70243, NM(126), SITE(43573)); const Value t70246 = add(t70245, Value(by3_36851)); set(t70243, NM(126), t70246, SITE(43574)); t70246; });
for (Walk t70247(get(get(e_36860, NM(264), SITE(43575)), NM(203), SITE(43576))); t70247.next();) { Value l_36861 = t70247.now();
(void)({ const Value t70248 = l_36861; const Value t70249 = Value(4.0); const Value t70250 = element(t70248, t70249); const Value t70251 = add(t70250, Value(by3_36851)); put(t70248, t70249, t70251); t70251; });
}
}
}
}
}
(void)f4385(free4_36803, T5_36804);
}
} }
for (Walk t70252(free4_36803); t70252.next();) { Value p_36862 = t70252.now();
if (truthy(({ const Value t70254 = ({ const bool t70253 = !truthy(get(p_36862, NM(1251), SITE(43577))); !t70253 ? Value(t70253) : get(p_36862, NM(78), SITE(43578)); }); !truthy(t70254) ? t70254 : Value(less(get(get(p_36862, NM(78), SITE(43579)), NM(256), SITE(43580)), Value(4.0), 1)); }))) {
(void)({ const bool t70255 = true; set(get(p_36862, NM(78), SITE(43581)), NM(1790), Value(t70255), SITE(43582)); t70255; });
}
}
for (Walk t70256(all6_36795); t70256.next();) { Value p_36863 = t70256.now();
if (truthy(get(p_36863, NM(264), SITE(43583)))) {
{
for (Walk t70257(all6_36795); t70257.next();) { Value q2_36864 = t70257.now();
if (truthy(({ const Value t70260 = ({ const Value t70259 = get(q2_36864, NM(78), SITE(43584)); !truthy(t70259) ? t70259 : Value(less(({ const Value t70258[] = {get(p_36863, NM(7), SITE(43585)), get(q2_36864, NM(7), SITE(43586))}; call(G.apartX_3802, undefined, t70258, uint32_t(2)); }), Value(near13_36790), 0)); }); !truthy(t70260) ? t70260 : Value((f4381(p_36863, q2_36864) < 1.0)); }))) {
for (Walk t70261(get(get(p_36863, NM(264), SITE(43587)), NM(203), SITE(43588))); t70261.next();) { Value l_36865 = t70261.now();
for (Walk t70262(listed({get(get(q2_36864, NM(78), SITE(43589)), NM(253), SITE(43590)), ({ Value t70264; t70264 = ({ const Value t70265 = get(get(q2_36864, NM(78), SITE(43591)), NM(278), SITE(43592)); if (t70265.none()) goto L70263; get(t70265, NM(253), SITE(43593)); }); L70263: t70264; })})); t70262.next();) { Value e_36866 = t70262.now();
{
if (!truthy(e_36866)) {
continue;
}
Value g_36867 = ({ const bool t70268 = equal(element(l_36865, 5.0), null); !t70268 ? Value(t70268) : ({ const Value t70266[] = {e_36866, Value((num(({ Value t70267 = element(l_36865, 1.0); add(t70267, element(l_36865, 3.0)); })) / 2.0))}; call(G.span5_3768, undefined, t70266, uint32_t(2)); }); });
if (truthy(g_36867)) {
{
if ((({ Value t70269 = element(l_36865, 0.0); less(t70269, element(g_36867, 1.0), 3); }) && (({ Value t70270 = element(l_36865, 0.0); (num(t70270) - num(element(g_36867, 1.0))); }) < near13_36790))) {
(void)({ const double t70271 = (num(element(g_36867, 1.0)) - 0.03); put(l_36865, Value(0.0), Value(t70271)); t70271; });
} else {
if ((({ Value t70272 = element(l_36865, 2.0); less(t70272, element(g_36867, 0.0), 2); }) && (({ Value t70273 = element(g_36867, 0.0); (num(t70273) - num(element(l_36865, 2.0))); }) < near13_36790))) {
(void)({ const Value t70274 = add(element(g_36867, 0.0), Value(0.03)); put(l_36865, Value(2.0), t70274); t70274; });
}
}
}
}
Value h4_36868 = ({ const Value t70275[] = {e_36866, ({ const Value t70276[] = {Value((num(({ Value t70277 = element(l_36865, 0.0); add(t70277, element(l_36865, 2.0)); })) / 2.0)), add(element(get(q2_36864, NM(7), SITE(43594)), 0.0), Value(0.02)), Value((num(element(get(q2_36864, NM(7), SITE(43595)), 2.0)) - 0.02))}; call(G.clamp4_255, undefined, t70276, uint32_t(3)); })}; call(G.span22_3769, undefined, t70275, uint32_t(2)); });
if (truthy(h4_36868)) {
{
if ((({ Value t70278 = element(l_36865, 1.0); less(t70278, element(h4_36868, 1.0), 3); }) && (({ Value t70279 = element(l_36865, 1.0); (num(t70279) - num(element(h4_36868, 1.0))); }) < near13_36790))) {
(void)({ const double t70280 = (num(element(h4_36868, 1.0)) - 0.05); put(l_36865, Value(1.0), Value(t70280)); t70280; });
} else {
if ((({ Value t70281 = element(l_36865, 3.0); less(t70281, element(h4_36868, 0.0), 2); }) && (({ Value t70282 = element(h4_36868, 0.0); (num(t70282) - num(element(l_36865, 3.0))); }) < near13_36790))) {
(void)({ const Value t70283 = add(element(h4_36868, 0.0), Value(0.05)); put(l_36865, Value(3.0), t70283); t70283; });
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
(void)({ const Value t70288 = ({ const Value t70284 = global(NM(14), SITE(43596)); ({ Arr* t70285 = array(2); t70285->push(Value(0.0)); spread(t70285, ({ const Value t70286 = get(f3_36788, NM(203), SITE(43597)); ({ const Value t70287[] = {Value(function(w4387, "", 1, {}, 2))}; invoke(t70286, NM(16), SITE(43598), t70287, uint32_t(1)); }); })); const Value t70285r = invoke(t70284, NM(251), SITE(43599), t70285->a, uint32_t(t70285->n)); keep(t70285); t70285r; }); }); set(f3_36788, NM(1779), t70288, SITE(43600)); t70288; });
(void)({ const Value t70293 = ({ const Value t70289 = global(NM(14), SITE(43601)); ({ Arr* t70290 = array(2); t70290->push(Value(0.0)); spread(t70290, ({ const Value t70291 = get(f3_36788, NM(203), SITE(43602)); ({ const Value t70292[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t70291, NM(16), SITE(43603), t70292, uint32_t(1)); }); })); const Value t70290r = invoke(t70289, NM(250), SITE(43604), t70290->a, uint32_t(t70290->n)); keep(t70290); t70290r; }); }); set(f3_36788, NM(1780), t70293, SITE(43605)); t70293; });
return undefined;
}
// steam2 114841
Value f4554(Value A3_37957, Value st4_37958) { Globals& G = *now_; 
Value m3_37959 = get(get(A3_37957, NM(4), SITE(45048)), NM(122), SITE(45049)); Value S37_37960 = ({ const Value t72313[] = {get(A3_37957, NM(4), SITE(45050))}; call(G.siteOf_3672, undefined, t72313, uint32_t(1)); });
if ((!equal(get(S37_37960, NM(514), SITE(45051)), TX(553)) || !truthy(get(st4_37958, NM(832), SITE(45052))))) {
return undefined;
}
if (!equal(get(A3_37957, NM(1825), SITE(45053)), m3_37959)) {
{
(void)({ const Value t72314 = m3_37959; set(A3_37957, NM(1825), t72314, SITE(45054)); t72314; });
(void)({ const Value t72315 = construct(global(NM(422), SITE(45055)), nullptr, uint32_t(0)); set(A3_37957, NM(1826), t72315, SITE(45056)); t72315; });
}
}
double n0_37961 = std::floor(({ double t72317 = (({ Value t72316 = get(st4_37958, NM(78), SITE(45057)); (num(t72316) - num(get(m3_37959, NM(78), SITE(45058)))); }) - 8.0); (t72317 / G.G13_3878); })); Value l_37962 = Value(array()); Value e_37963 = get(A3_37957, NM(846), SITE(45059)); Value L3_37964 = ({ Value t72319; t72319 = ({ const Value t72320 = get(A3_37957, NM(1029), SITE(45060)); if (t72320.none()) goto L72318; get(t72320, NM(191), SITE(45061)); }); L72318: t72319; });
double made4_37966 = 0.0;
{ double n3_37973 = n0_37961;
for (; (n3_37973 < (n0_37961 + 4.0)); (n3_37973 = (n3_37973 + 1.0))) {
for (Walk t72322(listed({Value((-1.0)), Value(1.0)})); t72322.next();) { Value s2_37974 = t72322.now();
{
double k_37975 = ({ double t72323 = (n3_37973 * 2.0); (t72323 + double(less(s2_37974, Value(0.0), 1))); });
Value q2_37976 = ({ const Value t72324 = get(A3_37957, NM(1826), SITE(45062)); ({ const Value t72325[] = {Value(k_37975)}; invoke(t72324, NM(196), SITE(45063), t72325, uint32_t(1)); }); });
if (!truthy(q2_37976)) {
{
if (truthy(({ const double t72326 = made4_37966; made4_37966 = (t72326 + 1.0); t72326; }))) {
continue;
}
(void)({ const Value t72327 = get(A3_37957, NM(1826), SITE(45064)); ({ const Value t72328[] = {Value(k_37975), (q2_37976 = get(({ double t72329 = n3_37973; f4131(S37_37960, Value(t72329), s2_37974, get(m3_37959, NM(1763), SITE(45065)), MISSING); }), NM(1827), SITE(45066)))}; invoke(t72327, NM(199), SITE(45067), t72328, uint32_t(2)); }); });
}
}
for (Walk t72330(q2_37976); t72330.next();) { Value p_37977 = t72330.now();
for (Walk t72331(({ const Value t72333[] = {p_37977, get(st4_37958, NM(153), SITE(45068)), Value(0.0)}; call(G.puffs3_3670, undefined, t72333, uint32_t(3)); })); t72331.next();) { const Value t72332 = listOf(t72331.now()); Value dx_37978 = element(t72332, 0.0); Value y_37979 = element(t72332, 1.0); Value r_37980 = element(t72332, 2.0); Value a2_37981 = element(t72332, 3.0);
{
Value w_37982 = ({ const Value t72334 = get(A3_37957, NM(1468), SITE(45069)); ({ const Value t72335[] = {add(({ Value t72336 = get(m3_37959, NM(78), SITE(45070)); add(t72336, get(p_37977, NM(113), SITE(45071))); }), dx_37978), (less(s2_37974, Value(0.0), 0) ? Value(({ double t72337 = (G.EL2_3870 - 0.15); (t72337 - num(get(p_37977, NM(247), SITE(45072)))); })) : ({ double t72338 = (G.ER2_3871 + 0.15); add(Value(t72338), get(p_37977, NM(247), SITE(45073))); })), y_37979}; invoke(t72334, NM(867), SITE(45074), t72335, uint32_t(3)); }); });
(void)({ const Value t72339 = l_37962; ({ const Value t72340[] = {listed({Value(({ Value t72341 = element(w_37982, 0.0); (num(t72341) - num(element(e_37963, 0.0))); })), Value(({ Value t72342 = element(w_37982, 1.0); (num(t72342) - num(element(e_37963, 1.0))); })), Value(({ Value t72343 = element(w_37982, 2.0); (num(t72343) - num(element(e_37963, 2.0))); })), r_37980, f4555(get(p_37977, NM(159), SITE(45075)), L3_37964), a2_37981})}; invoke(t72339, NM(2), SITE(45076), t72340, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_37962, SITE(45077)))) {
return undefined;
}
Value g_37967 = get(get(A3_37957, NM(338), SITE(45078)), NM(265), SITE(45079)); Value X_37968 = get(A3_37957, NM(1505), SITE(45080)); Value b_37969 = ({ const Value t72345 = A3_37957; Value t72344 = get(t72345, NM(1828), SITE(45081)); if (!truthy(t72344)) { t72344 = ({ const Value t72346[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(539), SITE(45083)), t72346, uint32_t(1)); }); set(t72345, NM(1828), t72344, SITE(45082)); } t72344; });
double j_37970 = 0.0;
for (Walk t72347(({ const Value t72349 = l_37962; ({ const Value t72350[] = {Value(0.0), Value(160.0)}; invoke(t72349, NM(231), SITE(45084), t72350, uint32_t(2)); }); })); t72347.next();) { const Value t72348 = listOf(t72347.now()); Value x_37983 = element(t72348, 0.0); Value y_37984 = element(t72348, 1.0); Value z_37985 = element(t72348, 2.0); Value r_37986 = element(t72348, 3.0); Value c2_37987 = element(t72348, 4.0); Value a2_37988 = element(t72348, 5.0);
for (Walk t72351(G.CORNER2_3868); t72351.next();) { const Value t72352 = listOf(t72351.now()); Value u_37989 = element(t72352, 0.0); Value v_37990 = element(t72352, 1.0);
{
(void)({ double t72355 = ({ const double t72353 = j_37970; j_37970 = (t72353 + 1.0); t72353; }); ({ const Value t72354 = add(x_37983, Value(((num(element(X_37968, 0.0)) * num(u_37989)) * num(r_37986)))); put(b_37969, Value(t72355), t72354); t72354; }); });
(void)({ double t72358 = ({ const double t72356 = j_37970; j_37970 = (t72356 + 1.0); t72356; }); ({ const Value t72357 = add(y_37984, Value((num(v_37990) * num(r_37986)))); put(b_37969, Value(t72358), t72357); t72357; }); });
(void)({ double t72361 = ({ const double t72359 = j_37970; j_37970 = (t72359 + 1.0); t72359; }); ({ const Value t72360 = add(z_37985, Value(((num(element(X_37968, 2.0)) * num(u_37989)) * num(r_37986)))); put(b_37969, Value(t72361), t72360); t72360; }); });
(void)({ const Value t72363 = u_37989; put(b_37969, Value(({ const double t72362 = j_37970; j_37970 = (t72362 + 1.0); t72362; })), t72363); t72363; });
(void)({ const Value t72365 = v_37990; put(b_37969, Value(({ const double t72364 = j_37970; j_37970 = (t72364 + 1.0); t72364; })), t72365); t72365; });
(void)({ double t72368 = ({ const double t72366 = j_37970; j_37970 = (t72366 + 1.0); t72366; }); ({ const Value t72367 = element(c2_37987, 0.0); put(b_37969, Value(t72368), t72367); t72367; }); });
(void)({ double t72371 = ({ const double t72369 = j_37970; j_37970 = (t72369 + 1.0); t72369; }); ({ const Value t72370 = element(c2_37987, 1.0); put(b_37969, Value(t72371), t72370); t72370; }); });
(void)({ double t72374 = ({ const double t72372 = j_37970; j_37970 = (t72372 + 1.0); t72372; }); ({ const Value t72373 = element(c2_37987, 2.0); put(b_37969, Value(t72374), t72373); t72373; }); });
(void)({ const Value t72376 = a2_37988; put(b_37969, Value(({ const double t72375 = j_37970; j_37970 = (t72375 + 1.0); t72375; })), t72376); t72376; });
}
}
}
(void)({ const Value t72377 = g_37967; ({ const Value t72378[] = {get(g_37967, NM(1736), SITE(45085))}; invoke(t72377, NM(1737), SITE(45086), t72378, uint32_t(1)); }); });
(void)({ const Value t72379 = g_37967; ({ const Value t72380[] = {Value(false)}; invoke(t72379, NM(1738), SITE(45087), t72380, uint32_t(1)); }); });
(void)({ const Value t72381 = get(A3_37957, NM(338), SITE(45088)); ({ const Value t72382[] = {TX(2464)}; invoke(t72381, NM(639), SITE(45089), t72382, uint32_t(1)); }); });
(void)({ const Value t72383 = g_37967; ({ const Value t72384[] = {element(get(get(get(get(get(A3_37957, NM(338), SITE(45090)), NM(253), SITE(45091)), NM(895), SITE(45092)), NM(568), SITE(45093)), NM(54), SITE(45094)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72383, NM(1739), SITE(45095), t72384, uint32_t(4)); }); });
(void)({ const Value t72385 = get(A3_37957, NM(338), SITE(45096)); ({ const Value t72386[] = {TX(2464), b_37969, Value(j_37970)}; invoke(t72385, NM(832), SITE(45097), t72386, uint32_t(3)); }); });
(void)({ const Value t72387 = g_37967; ({ const Value t72388[] = {Value(true)}; invoke(t72387, NM(1738), SITE(45098), t72388, uint32_t(1)); }); });
return undefined;
}
Value w4554(const Call& c) { (void)c;  return Value(f4554(c[0], c[1])); }
// function 119073
Value w4801(const Call& c) { (void)c;     Value q2_39381 = c[0]; 
return element(get(q2_39381, NM(253), SITE(46601)), 2.0);
}
// function 119487
Value w4889(const Call& c) { (void)c;     Value v_39933 = c[0]; 
return Value((num(v_39933) / 255.0));
}
// rear 120312
Value w4923(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40055 = c.fn->held_()[0]; const Value low9_40059 = c.fn->held_()[1]; const Value s2_40056 = c.fn->held_()[2];  Value P15_40061 = c[0]; 
for (Walk t75593(get(q2_40055, NM(152), SITE(46897))); t75593.next();) { Value t_40062 = t75593.now();
(void)({ const Value t75594 = P15_40061; ({ Arr* t75595 = array(1); spread(t75595, t_40062); const Value t75595r = invoke(t75594, NM(582), SITE(46898), t75595->a, uint32_t(t75595->n)); keep(t75595); t75595r; }); });
}
if (truthy(element(get(q2_40055, NM(152), SITE(46899)), 0.0))) {
(void)({ const Value t75596[] = {P15_40061, Value(({ Value t75597 = element(element(get(q2_40055, NM(152), SITE(46900)), 0.0), 0.0); (num(t75597) - (num(element(element(get(q2_40055, NM(152), SITE(46901)), 0.0), 2.0)) * 0.3)); })), ({ const Value t75598 = get(q2_40055, NM(449), SITE(46902)); !t75598.none() ? t75598 : Value((num(low9_40059) - 8.0)); }), ({ const Value t75599 = get(q2_40055, NM(913), SITE(46903)); !t75599.none() ? t75599 : Value(12.0); })}; call(G.below3_4017, undefined, t75596, uint32_t(4)); });
}
if (truthy(get(q2_40055, NM(1731), SITE(46904)))) {
(void)({ Arr* t75600 = array(4); t75600->push(P15_40061); spread(t75600, ({ const Value t75601 = get(q2_40055, NM(1731), SITE(46905)); ({ const Value t75602[] = {Value(0.0), Value(4.0)}; invoke(t75601, NM(231), SITE(46906), t75602, uint32_t(2)); }); })); t75600->push(Value(true)); t75600->push(element(get(q2_40055, NM(1731), SITE(46907)), 4.0)); const Value t75600r = call(G.bigear_4048, undefined, t75600->a, uint32_t(t75600->n)); keep(t75600); t75600r; });
}
(void)({ Value t75604; t75604 = ({ const Value t75605 = q2_40055; const Value t75606 = get(t75605, NM(485), SITE(46908)); if (t75606.none()) goto L75603; ({ const Value t75607[] = {P15_40061, Value(1.0)}; call(t75606, t75605, t75607, uint32_t(2)); }); }); L75603: t75604; });
(void)({ const Value t75608 = P15_40061; ({ const Value t75609[] = {({ const Value t75610[] = {s2_40056}; call(G.shell2_4008, undefined, t75610, uint32_t(1)); }), get(q2_40055, NM(193), SITE(46909))}; invoke(t75608, NM(201), SITE(46910), t75609, uint32_t(2)); }); });
(void)({ const Value t75611[] = {P15_40061, ({ const Value t75612[] = {s2_40056}; call(G.shell2_4008, undefined, t75612, uint32_t(1)); }), Value(function(w4924, "", 0, {q2_40055, P15_40061}, 2))}; call(G.inside10_4010, undefined, t75611, uint32_t(3)); });
(void)f4893(P15_40061, s2_40056, ({ const Value t75613 = get(q2_40055, NM(163), SITE(46911)); !t75613.none() ? t75613 : Value(0.35); }));
(void)({ const Value t75614 = q2_40055; ({ const Value t75615[] = {P15_40061}; invoke(t75614, NM(576), SITE(46912), t75615, uint32_t(1)); }); });
(void)({ const Value t75616 = P15_40061; ({ const Value t75617[] = {({ const Value t75618[] = {s2_40056}; call(G.shell2_4008, undefined, t75618, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t75616, NM(203), SITE(46913), t75617, uint32_t(4)); }); });
(void)({ Value t75620; t75620 = ({ const Value t75621 = q2_40055; const Value t75622 = get(t75621, NM(510), SITE(46914)); if (t75622.none()) goto L75619; ({ const Value t75623[] = {P15_40061, Value(1.0)}; call(t75622, t75621, t75623, uint32_t(2)); }); }); L75619: t75620; });
return undefined;
}
// put7 137773
Value f4995(double X2_40454, double z2_40455, Value o_40456, Value side7_40434, Value w_40417, Value out10_40422, double id_40450, double dir_40446) { Globals& G = *now_; 
double near13_40457 = (less(side7_40434, Value(0.0), 0) ? (z2_40455 - 30.0) : (((30.0 - num(({ const Value t76645[] = {({ const Value t76646 = w_40417; ({ const Value t76647[] = {Value(X2_40454)}; invoke(t76646, NM(146), SITE(47395), t76647, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t76645, uint32_t(1)); }))) + z2_40455) - 35.6));
(void)({ const Value t76648 = out10_40422; ({ const Value t76649[] = {({ Obj* t76650 = object(7); t76650->put(NM(113), Value(X2_40454)); t76650->put(NM(114), side7_40434); t76650->put(NM(138), Value(z2_40455)); t76650->put(NM(142), Value((num(side7_40434) * near13_40457))); t76650->put(NM(140), Value(id_40450)); t76650->put(NM(144), Value(dir_40446)); copyInto(t76650, o_40456); Value{t76650}; })}; invoke(t76648, NM(2), SITE(47396), t76649, uint32_t(1)); }); });
return undefined;
}
// function 148135
Value w5097(const Call& c) { (void)c;     Value a2_41317 = c[0]; Value b_41318 = c[1]; 
return Value(({ Value t78446 = get(b_41318, NM(1916), SITE(48611)); (num(t78446) - num(get(a2_41317, NM(1916), SITE(48612)))); }));
}
// echo 155133
Value f5149(Value world_41569, Value s2_41570) { Globals& G = *now_; 
Value room8_41571 = (truthy(get(get(world_41569, NM(79), SITE(48895)), NM(1941), SITE(48896))) ? ({ const Value t78922 = get(world_41569, NM(79), SITE(48893)); ({ const Value t78923[] = {world_41569, s2_41570}; invoke(t78922, NM(1941), SITE(48894), t78923, uint32_t(2)); }); }) : null);
if (equal(room8_41571, TX(2))) {
return G.none_4915;
}
if (truthy(room8_41571)) {
{
Value h4_41573 = (equal(room8_41571, TX(745)) ? null : ({ Value t78925; t78925 = ({ const Value t78930 = ({ const Value t78929 = ({ const Value t78926 = get(world_41569, NM(79), SITE(48897)); const Value t78927 = get(t78926, NM(1942), SITE(48898)); if (t78927.none()) goto L78924; ({ const Value t78928[] = {world_41569, s2_41570}; call(t78927, t78926, t78928, uint32_t(2)); }); }); if (t78929.none()) goto L78924; get(t78929, NM(77), SITE(48899)); }); ({ const Value t78931[] = {Value(function(w5150, "", 1, {s2_41570}, 2))}; invoke(t78930, NM(380), SITE(48900), t78931, uint32_t(1)); }); }); L78924: t78925; })); Value q2_41574 = ({ const Value t78932 = element(G.HALL2_4914, room8_41571); truthy(t78932) ? t78932 : get(G.HALL2_4914, NM(415), SITE(48901)); });
return (truthy(h4_41573) ? listed({element(q2_41574, 3.0), element(q2_41574, 2.0), ({ const Value t78933[] = {({ const Value t78934 = get(h4_41573, NM(158), SITE(48902)); truthy(t78934) ? t78934 : element(q2_41574, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_255, undefined, t78933, uint32_t(3)); }), ({ const Value t78935[] = {({ const Value t78936 = get(h4_41573, NM(454), SITE(48903)); truthy(t78936) ? t78936 : element(q2_41574, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_255, undefined, t78935, uint32_t(3)); })}) : listed({Value(({ Value t78944 = element(q2_41574, 3.0); (num(t78944) * num((equal(room8_41571, TX(745)) ? ({ const Value t78937[] = {({ const Value t78943 = ({ Value t78939; t78939 = ({ const Value t78940 = get(world_41569, NM(79), SITE(48904)); const Value t78941 = get(t78940, NM(1943), SITE(48905)); if (t78941.none()) goto L78938; ({ const Value t78942[] = {world_41569, s2_41570}; call(t78941, t78940, t78942, uint32_t(2)); }); }); L78938: t78939; }); !t78943.none() ? t78943 : Value(1.0); })}; call(G.clamp4_255, undefined, t78937, uint32_t(1)); }) : Value(1.0)))); })), element(q2_41574, 2.0), element(q2_41574, 0.0), element(q2_41574, 1.0)}));
}
}
Value best2_41572 = G.none_4915;
for (Walk t78945(({ const Value t78946 = world_41569; ({ const Value t78947[] = {Value((num(s2_41570) - 60.0)), add(s2_41570, Value(60.0))}; invoke(t78946, NM(75), SITE(48906), t78947, uint32_t(2)); }); })); t78945.next();) { Value i_41576 = t78945.now();
{
if ((!equal(get(i_41576, NM(57), SITE(48907)), TX(48)) && !equal(get(i_41576, NM(57), SITE(48908)), TX(49)))) {
continue;
}
bool open11_41577 = equal(get(i_41576, NM(57), SITE(48909)), TX(49)); double k_41578 = (({ Value t78950 = ({ const Value t78948[] = {Value((num(s2_41570) - num(get(i_41576, NM(78), SITE(48910)))))}; call(G.deep3_4916, undefined, t78948, uint32_t(1)); }); (num(t78950) * num(({ const Value t78949[] = {Value((num(get(i_41576, NM(76), SITE(48911))) - num(s2_41570)))}; call(G.deep3_4916, undefined, t78949, uint32_t(1)); }))); }) * (open11_41577 ? 0.65 : 1.0));
if (((k_41578 < 0.004) || less(Value(k_41578), element(best2_41572, 0.0), 2))) {
continue;
}
const Value t78955 = listOf(({ const Value t78954 = ({ Value t78953 = G.SIZE2_4913; element(t78953, get(({ const Value t78951 = world_41569; ({ const Value t78952[] = {get(i_41576, NM(78), SITE(48912))}; invoke(t78951, NM(54), SITE(48913), t78952, uint32_t(1)); }); }), NM(438), SITE(48914))); }); truthy(t78954) ? t78954 : get(G.SIZE2_4913, NM(499), SITE(48915)); })); Value w_41579 = element(t78955, 0.0); Value h4_41580 = element(t78955, 1.0);
(void)(best2_41572 = listed({Value(k_41578), ({ const Value t78956[] = {Value(({ Value t78957 = get(i_41576, NM(76), SITE(48916)); (num(t78957) - num(get(i_41576, NM(78), SITE(48917)))); })), w_41579, h4_41580, Value((open11_41577 ? 0.2 : G.WALL5_4909))}; call(G.fades_4912, undefined, t78956, uint32_t(4)); }), w_41579, h4_41580, Value((open11_41577 ? G.BAY4_4911 : 0.0))}));
}
}
return best2_41572;
}
// put8 158443
Value f5183(Value t2_41802, Value R4_41796, Box* he2_41663, Box* his2_41664) { 
return (truthy(R4_41796) ? ({ const Value t79295 = ({ const Value t79292 = ({ const Value t79290 = t2_41802; ({ const Value t79291[] = {TX(2891), get(R4_41796, NM(145), SITE(49321))}; invoke(t79290, NM(1570), SITE(49322), t79291, uint32_t(2)); }); }); ({ const Value t79293[] = {TX(2892), ({ const Value t79294[] = {R4_41796}; call(he2_41663->v, undefined, t79294, uint32_t(1)); })}; invoke(t79292, NM(1570), SITE(49323), t79293, uint32_t(2)); }); }); ({ const Value t79296[] = {TX(2893), ({ const Value t79297[] = {R4_41796}; call(his2_41664->v, undefined, t79297, uint32_t(1)); })}; invoke(t79295, NM(1570), SITE(49324), t79296, uint32_t(2)); }); }) : t2_41802);
}
// function 160305
Value w5377(const Call& c) { (void)c;   const Value trip4_42374 = c.fn->held_()[0];  Value k2_42407 = c[0]; 
return ({ const Value t81065 = ({ const Value t81064 = get(trip4_42374, NM(1980), SITE(50943)); truthy(t81064) ? t81064 : Value(array()); }); ({ const Value t81066[] = {k2_42407}; invoke(t81065, NM(305), SITE(50944), t81066, uint32_t(1)); }); });
}
// function 163731
Value w5627(const Call& c) { (void)c;     Value p2_43273 = c[0]; 
(void)({ const Value t84107 = p2_43273; ({ const Value t84108[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84107, NM(340), SITE(53766), t84108, uint32_t(3)); }); });
(void)({ const Value t84109 = p2_43273; ({ const Value t84110[] = {Value(0.32), Value(0.0), Value(function(w5628, "", 1, {}, 2))}; invoke(t84109, NM(457), SITE(53767), t84110, uint32_t(3)); }); });
return undefined;
}
// function 163737
Value w5632(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43278 = c[0]; 
return ({ const Value t84117 = p2_43278; ({ const Value t84118[] = {Value(0.04), Value(0.0), Value(function(w5633, "", 1, {s2_43202}, 2))}; invoke(t84117, NM(457), SITE(53770), t84118, uint32_t(3)); }); });
}
// function 165830
Value w5790(const Call& c) { (void)c;     Value q3_43874 = c[0]; 
return listed({get(q3_43874, NM(50), SITE(54519)), q3_43874});
}
// function 165849
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_43890 = c.fn->held_()[0];  Value p2_43903 = c[0]; 
(void)({ const Value t85500 = p2_43903; ({ const Value t85501[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t85500, NM(239), SITE(54598), t85501, uint32_t(5)); }); });
(void)({ const Value t85502 = p2_43903; ({ const Value t85503[] = {Value(0.0), Value(0.0), Value(0.14), TX(4181), Value(0.0)}; invoke(t85502, NM(142), SITE(54599), t85503, uint32_t(5)); }); });
(void)({ const Value t85504 = p2_43903; ({ const Value t85505[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t85506[] = {up6_43890}; call(G.css11_5448, undefined, t85506, uint32_t(1)); }), Value(0.0)}; invoke(t85504, NM(142), SITE(54600), t85505, uint32_t(5)); }); });
return undefined;
}
// function 165854
Value w5793(const Call& c) { (void)c;   const double L3_43892 = num(c.fn->held_()[0]); const Value dim15_43889 = c.fn->held_()[1]; const bool sn_43893 = truthy(c.fn->held_()[2]); const Value d_43888 = c.fn->held_()[3]; const Value R4_43886 = c.fn->held_()[4]; const Value hz_43894 = c.fn->held_()[5];  Value p2_43904 = c[0]; 
Value roofs_43905 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4182)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4183)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4184)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4182)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4183)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4184)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4182)})});
for (Walk t85507(roofs_43905); t85507.next();) { const Value t85508 = listOf(t85507.now()); Value a2_43907 = element(t85508, 0.0); Value b_43908 = element(t85508, 1.0); Value z_43909 = element(t85508, 2.0); Value c2_43910 = element(t85508, 3.0);
if (less(a2_43907, Value(L3_43892), 0)) {
{
(void)({ const Value t85509 = p2_43904; ({ const Value t85510[] = {a2_43907, Value(0.0), b_43908, Value((num(z_43909) * 0.62)), ({ const Value t85511[] = {c2_43910}; call(dim15_43889, undefined, t85511, uint32_t(1)); }), Value(0.0)}; invoke(t85509, NM(157), SITE(54601), t85510, uint32_t(6)); }); });
(void)({ const Value t85512 = p2_43904; ({ const Value t85513[] = {listed({listed({Value((num(a2_43907) - 0.1)), Value((num(z_43909) * 0.62))}), listed({add(a2_43907, Value((num(b_43908) * 0.5))), z_43909}), listed({add(add(a2_43907, b_43908), Value(0.1)), Value((num(z_43909) * 0.62))})}), ({ const Value t85514[] = {(sn_43893 ? TX(4185) : TX(4186))}; call(dim15_43889, undefined, t85514, uint32_t(1)); }), Value(0.0)}; invoke(t85512, NM(253), SITE(54602), t85513, uint32_t(3)); }); });
{ double n3_43911 = 0.0;
for (; (n3_43911 < 2.0); (n3_43911 = (n3_43911 + 1.0))) {
(void)({ const Value t85516 = p2_43904; ({ const Value t85517[] = {({ Value t85519 = add(a2_43907, Value(0.2)); add(t85519, Value(({ double t85518 = n3_43911; (t85518 * (num(b_43908) - 0.65)); }))); }), Value((num(z_43909) * 0.3)), Value(0.22), Value(0.26), ((less(d_43888, Value(0.5), 0) && less(call(R4_43886, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3855) : ({ const Value t85520[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_43889, undefined, t85520, uint32_t(1)); })), Value(0.0)}; invoke(t85516, NM(157), SITE(54603), t85517, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_43906 = (equal(hz_43894, TX(4143)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_43894, TX(4144)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_43894, TX(4141)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_43912 = 0.0;
for (; (a2_43912 < L3_43892); (void)(a2_43912 = (a2_43912 + 0.16))) {
{
double y_43913 = ({ double t85522 = (0.88 + (0.05 * std::sin((a2_43912 * 9.0)))); (t85522 + (0.04 * num(call(R4_43886, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t85523 = p2_43904; ({ const Value t85524[] = {Value(a2_43912), Value((y_43913 - 0.1)), Value(0.14), ({ const Value t85525[] = {({ const Value t85526 = leaf4_43906; ({ const Value t85527[] = {Value(function(w5794, "", 1, {R4_43886}, 2))}; invoke(t85526, NM(16), SITE(54604), t85527, uint32_t(1)); }); })}; call(dim15_43889, undefined, t85525, uint32_t(1)); }), Value(0.0)}; invoke(t85523, NM(142), SITE(54605), t85524, uint32_t(5)); }); });
}
} }
(void)({ const Value t85528 = p2_43904; ({ const Value t85529[] = {Value(0.0), Value(0.0), Value(L3_43892), Value(0.82), ({ const Value t85530[] = {({ const Value t85531 = leaf4_43906; ({ const Value t85532[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t85531, NM(16), SITE(54606), t85532, uint32_t(1)); }); })}; call(dim15_43889, undefined, t85530, uint32_t(1)); }), Value(0.0)}; invoke(t85528, NM(157), SITE(54607), t85529, uint32_t(6)); }); });
{ double n3_43916 = 0.0;
for (; (n3_43916 < (L3_43892 * 12.0)); (n3_43916 = (n3_43916 + 1.0))) {
(void)({ const Value t85534 = p2_43904; ({ const Value t85535[] = {Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * L3_43892)), Value((0.1 + (num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R4_43886, undefined, nullptr, uint32_t(0)))))), ({ const Value t85536[] = {({ const Value t85537 = leaf4_43906; ({ const Value t85538[] = {Value(function(w5796, "", 1, {R4_43886}, 2))}; invoke(t85537, NM(16), SITE(54608), t85538, uint32_t(1)); }); })}; call(dim15_43889, undefined, t85536, uint32_t(1)); }), Value(0.0)}; invoke(t85534, NM(142), SITE(54609), t85535, uint32_t(5)); }); });
} }
if (sn_43893) {
{ double a2_43918 = 0.0;
for (; (a2_43918 < L3_43892); (void)(a2_43918 = (a2_43918 + 0.16))) {
(void)({ const Value t85540 = p2_43904; ({ const Value t85541[] = {Value(a2_43918), Value((0.86 + (0.05 * std::sin((a2_43918 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t85542[] = {TX(4152)}; call(dim15_43889, undefined, t85542, uint32_t(1)); }), Value(0.0)}; invoke(t85540, NM(246), SITE(54610), t85541, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 168036
Value w5969(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44383 = c.fn->held_()[0]; const double x02_44379 = num(c.fn->held_()[1]);  Value p_44392 = c[0]; 
if (less(t_44383, Value(6.6), 1)) {
{
Value q2_44393 = ({ const Value t87147[] = {t_44383, Value(6.6), Value(9.6)}; call(G.S19_5512, undefined, t87147, uint32_t(3)); });
(void)({ const Value t87148[] = {p_44392, Value(x02_44379), q2_44393, t_44383}; call(G.glitter_5543, undefined, t87148, uint32_t(4)); });
double f3_44394 = Jmod((num(t_44383) * 1.1), 1.0);
if (less(t_44383, Value(12.0), 0)) {
(void)({ const Value t87149 = p_44392; ({ const Value t87150[] = {Value((x02_44379 + 0.01)), ({ const Value t87151[] = {Value(0.21), Value(0.015), Value((f3_44394 * f3_44394))}; call(G.mix25_5507, undefined, t87151, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4478), Value(0.0)}; invoke(t87149, NM(246), SITE(55435), t87150, uint32_t(6)); }); });
}
}
}
return undefined;
}
// tells 168181
Value f6020(Value c2_44556, Value d_44557) { Globals& G = *now_; 
const Value t87354 = c2_44556; needObject(t87354); Value P15_44558 = get(t87354, NM(677), SITE(55597)); Value G17_44559 = get(t87354, NM(451), SITE(55598)); bool v_44560 = equal(get(d_44557, NM(163), SITE(55599)), TX(4458)); Value X_44561 = add(get(P15_44558, NM(157), SITE(55600)), Value(0.15)); Value r_44562 = ({ const Value t87355[] = {TX(2859), add(get(P15_44558, NM(326), SITE(55601)), Value(0.4))}; construct(G.Way2_5353, t87355, uint32_t(2)); }); Value z_44563 = ({ const Value t87356[] = {TX(2878), add(get(P15_44558, NM(326), SITE(55602)), Value(1.0))}; construct(G.Way2_5353, t87356, uint32_t(2)); });
(void)({ const Value t87365 = ({ const Value t87363 = ({ const Value t87361 = ({ const Value t87359 = ({ const Value t87357 = r_44562; ({ const Value t87358[] = {add(X_44561, Value(0.95)), Value(1.2)}; invoke(t87357, NM(958), SITE(55603), t87358, uint32_t(2)); }); }); ({ const Value t87360[] = {Value((-1.0))}; invoke(t87359, NM(688), SITE(55604), t87360, uint32_t(1)); }); }); ({ const Value t87362[] = {TX(70), Value(2.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.2)})})}; invoke(t87361, NM(962), SITE(55605), t87362, uint32_t(3)); }); }); ({ const Value t87364[] = {TX(67), Value(9.0)}; invoke(t87363, NM(962), SITE(55606), t87364, uint32_t(2)); }); }); invoke(t87365, NM(76), SITE(55607), nullptr, uint32_t(0)); });
(void)({ const Value t87372 = ({ const Value t87370 = ({ const Value t87368 = ({ const Value t87366 = z_44563; ({ const Value t87367[] = {add(X_44561, Value(1.6)), Value(1.2)}; invoke(t87366, NM(958), SITE(55608), t87367, uint32_t(2)); }); }); ({ const Value t87369[] = {Value((-1.0))}; invoke(t87368, NM(688), SITE(55609), t87369, uint32_t(1)); }); }); ({ const Value t87371[] = {TX(70), Value(20.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t87370, NM(962), SITE(55610), t87371, uint32_t(3)); }); }); invoke(t87372, NM(76), SITE(55611), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(6.2), listed({add(X_44561, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2859), (truthy(({ const Value t87373[] = {d_44557}; call(G.eased_5548, undefined, t87373, uint32_t(1)); })) ? TX(4490) : TX(4491))})}), listed({listed({Value(0.1), TX(4477), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6021, "at", 1, {r_44562, Value(v_44560), d_44557, G17_44559, z_44563, X_44561}, 2))});
}
// at 168491
Value w6103(const Call& c) { Globals& G = *now_; (void)c;   const double B13_44826 = num(c.fn->held_()[0]); const Value way3_44827 = c.fn->held_()[1]; const Value base10_44829 = c.fn->held_()[2]; const double A3_44825 = num(c.fn->held_()[3]); const Value from3_44821 = c.fn->held_()[4]; const Value scene3_44834 = c.fn->held_()[5]; const Value host4_44833 = c.fn->held_()[6]; const Value G17_44823 = c.fn->held_()[7]; const Value col_44824 = c.fn->held_()[8]; const Value lx2_44832 = c.fn->held_()[9];  Value t_44843 = c[0]; 
if (less(t_44843, Value(B13_44826), 0)) {
{
Value q2_44850 = ({ Obj* t87866 = object(2); copyInto(t87866, ({ const Value t87867 = way3_44827; ({ const Value t87868[] = {t_44843}; invoke(t87867, NM(54), SITE(55975), t87868, uint32_t(1)); }); })); t87866->put(NM(152), t_44843); Value{t87866}; }); Value m4_44851 = f6090(TX(1180), q2_44850, t_44843, 0.0, base10_44829); Value go4_44852 = ({ const Value t87871 = ({ const Value t87869[] = {t_44843, Value(0.14), Value((A3_44825 - 0.02))}; call(G.on7_5558, undefined, t87869, uint32_t(3)); }); truthy(t87871) ? t87871 : ({ const Value t87870[] = {t_44843, Value((A3_44825 + 0.06)), Value((B13_44826 - 0.06))}; call(G.on7_5558, undefined, t87870, uint32_t(3)); }); });
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44821, get(q2_44850, NM(878), SITE(55976)), made(SHAPE(1003), {Value(2.0)})})}), scene3_44834, listed({host4_44833, m4_44851}), listed({({ const Value t87872[] = {m4_44851, Value((num(get(G17_44823, NM(577), SITE(55977))) - 2.4)), Value(1.1), TX(4056)}; call(G.hose_5565, undefined, t87872, uint32_t(4)); })}), (truthy(go4_44852) ? ({ const Value t87873[] = {q2_44850, col_44824, Value(true)}; call(G.mist4_5564, undefined, t87873, uint32_t(3)); }) : null)});
}
}
double u_44844 = (num(t_44843) - B13_44826); Value r_44845 = ({ const Value t87874[] = {Value(u_44844), Value(0.1), Value(0.85)}; call(G.S20_5557, undefined, t87874, uint32_t(3)); }); Value hot3_44846 = ({ const Value t87875[] = {Value(u_44844), Value(0.95), Value(1.35)}; call(G.S20_5557, undefined, t87875, uint32_t(3)); }); Value X_44847 = ({ const Value t87876[] = {add(lx2_44832, Value(0.5)), lx2_44832, r_44845}; call(G.mix26_5554, undefined, t87876, uint32_t(3)); }); double py2_44848 = (truthy(get(G17_44823, NM(92), SITE(55980))) ? ((num(get(G17_44823, NM(454), SITE(55978))) * 0.95) + 0.42) : Jmax(num(add(get(G17_44823, NM(2256), SITE(55979)), Value(0.55))), 1.35)); Value m3_44849 = ({ Value t87878 = listed({listed({Value(0.0), add(lx2_44832, Value(1.06)), TX(1032)}), listed({Value(0.9), add(lx2_44832, Value(0.56)), TX(1032)}), listed({Value(1.05), add(lx2_44832, Value(0.56)), TX(856)})}); f5674(Value(u_44844), TX(1180), t87878, ({ Obj* t87877 = object(3); copyInto(t87877, base10_44829); t87877->put(NM(144), Value((-1.0))); t87877->put(NM(58), null); Value{t87877}; })); });
if ((u_44844 < 1.0)) {
{
(void)({ const double t87879 = (-1.0); set(m3_44849, NM(144), Value(t87879), SITE(55981)); t87879; });
(void)({ Value t87880 = add(X_44847, Value(0.06)); f5675(m3_44849, t87880, Value(1.05), made(SHAPE(899), {Value(1.0)})); });
(void)({ const Value t87881 = ((u_44844 < 0.85) ? Value((num(get(m3_44849, NM(7), SITE(55982))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_44849, NM(141), t87881, SITE(55983)); t87881; });
if (({ Value t87882 = get(m3_44849, NM(141), SITE(55984)); !equal(t87882, ({ 0.0; undefined; })); })) {
(void)({ const double t87883 = 1.0; set(m3_44849, NM(682), Value(t87883), SITE(55985)); t87883; });
}
}
}
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44821, null, made(SHAPE(1003), {Value(2.0)})})}), scene3_44834, listed({host4_44833, m3_44849}), listed({Value(function(w6104, "", 1, {X_44847, Value(py2_44848), hot3_44846, G17_44823}, 2))}), (less(hot3_44846, Value(0.02), 1) ? Value(function(w6105, "", 3, {X_44847, Value(py2_44848), hot3_44846}, 2)) : null)});
}
// at 168757
Value w6154(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45050 = num(c.fn->held_()[0]); const Value clear2_45051 = c.fn->held_()[1]; const Value c2_45048 = c.fn->held_()[2]; const Value G17_45049 = c.fn->held_()[3]; const Value d_45052 = c.fn->held_()[4]; const Value i_45053 = c.fn->held_()[5];  Value t_45054 = c[0]; 
Value y_45055 = ({ const Value t88295[] = {Value(y02_45050), clear2_45051, ({ const Value t88296[] = {t_45054, Value(0.25), Value(2.5)}; call(G.S21_5570, undefined, t88296, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88295, uint32_t(3)); }); double dx_45056 = (1.05 * num(({ const Value t88297[] = {t_45054, Value(2.9), Value(4.3)}; call(G.S21_5570, undefined, t88297, uint32_t(3)); }))); Value h4_45057 = f6149(c2_45048, G17_45049, y_45055, dx_45056, (less(t_45054, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_45054) * 9.0)))) : 0.0)); double swing3_45058 = (less(t_45054, Value(2.9), 1) ? ({ double t88298 = (0.05 * std::sin(((num(t_45054) - 2.9) * 5.0))); (t88298 * std::exp(((-(num(t_45054) - 2.9)) * 0.7))); }) : 0.0); Value m3_45059 = ({ Value t88302 = get(c2_45048, NM(949), SITE(56203)); Value t88303 = listed({listed({Value(0.0), ({ Value t88301 = get(h4_45057, NM(113), SITE(56204)); add(t88301, Value((num(d_45052) * num(({ const Value t88299[] = {Value(0.72), Value(0.62), ({ const Value t88300[] = {t_45054, Value(2.5), Value(2.9)}; call(G.S21_5570, undefined, t88300, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88299, uint32_t(3)); }))))); }), (less(t_45054, Value(2.6), 0) ? TX(238) : TX(1032))})}); f5674(t_45054, t88302, t88303, made(SHAPE(210), {Value((-num(d_45052)))})); });
if (less(t_45054, Value(2.6), 0)) {
(void)({ Value t88305 = ({ Value t88304 = get(h4_45057, NM(113), SITE(56205)); add(t88304, Value((num(d_45052) * 0.42))); }); f5675(m3_45059, t88305, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45054) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t88306 = ((less(t_45054, Value(2.9), 1) && less(t_45054, Value(4.3), 0)) ? Value(((-num(t_45054)) * 6.0)) : ({ 0.0; undefined; })); set(m3_45059, NM(141), t88306, SITE(56206)); t88306; });
if (less(t_45054, Value(4.4), 1)) {
{
(void)({ const Value t88307 = TX(856); set(m3_45059, NM(143), t88307, SITE(56207)); t88307; });
}
}
}
}
return made(SHAPE(1020), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(891)}), listed({m3_45059}), listed({Value(function(w6155, "", 1, {h4_45057, i_45053, Value(swing3_45058), c2_45048}, 2))}), Value(less(y_45055, Value((num(clear2_45051) - 0.02)), 0))});
}
// function 171535
Value w6276(const Call& c) { (void)c;   const Value c2_45574 = c.fn->held_()[0];  Value q2_45575 = c[0]; 
return Value(({ Value t89254 = get(q2_45575, NM(50), SITE(56870)); equal(t89254, get(c2_45574, NM(50), SITE(56871))); }));
}
// street8 171573
Value f6282(Value c2_45586, Value d_45587) { Globals& G = *now_; 
const Value t89268 = c2_45586; needObject(t89268); Value P15_45588 = get(t89268, NM(677), SITE(56887)); Value G17_45589 = get(t89268, NM(451), SITE(56888)); Value e_45590 = ({ const Value t89273 = ({ Value t89270; t89270 = ({ const Value t89272 = get(({ Value t89271 = G.ART_1559; element(t89271, get(G17_45589, NM(140), SITE(56889))); }), NM(1090), SITE(56890)); if (t89272.none()) goto L89269; element(t89272, 0.0); }); L89269: t89270; }); truthy(t89273) ? t89273 : made(SHAPE(89), {get(G17_45589, NM(577), SITE(56891)), Value(0.3)}); }); Value a2_45591 = ({ const Value t89274[] = {P15_45588, Value(1.9)}; call(G.spot5_5688, undefined, t89274, uint32_t(2)); }); Value b_45592 = ({ const Value t89276 = get(d_45587, NM(593), SITE(56892)); truthy(t89276) ? t89276 : ({ const Value t89275[] = {get(d_45587, NM(445), SITE(56893))}; call(G.HOST_5643, undefined, t89275, uint32_t(1)); }); }); double cut3_45593 = 1.9; double len2_45594 = 6.4;
return made(SHAPE(938), {Value(len2_45594), listed({Value(cut3_45593)}), listed({Value(0.62)}), Value((len2_45594 - 0.1)), Value(function(w6283, "view", 1, {Value(cut3_45593), e_45590, G17_45589, a2_45591}, 2)), listed({listed({Value((cut3_45593 + 0.9)), TX(4417), TX(4489)})}), listed({listed({Value((cut3_45593 + 0.3)), TX(4457), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1069), Value(0.0), Value(0.1)})}), Value(function(w6284, "at", 1, {a2_45591, b_45592, Value(cut3_45593), e_45590}, 0))});
}
// filmOf3 171745
Value f6318(Value a2_45727, Value s2_45728, Value n3_45729, Value coat3_45730, Value classes_45731, Value show4_45732, Value homeOf2_45733) { Globals& G = *now_; 
Value w_45734 = made(SHAPE(1074), {get(n3_45729, NM(1978), SITE(56983)), ({ double t89429 = ((num(get(n3_45729, NM(421), SITE(56984))) - 1.0) * 20.0); add(Value(t89429), get(n3_45729, NM(1978), SITE(56985))); })});
if ((equal(({ Value t89431; t89431 = ({ const Value t89432 = show4_45732; if (t89432.none()) goto L89430; get(t89432, NM(2053), SITE(56986)); }); L89430: t89431; }), TX(2825)) && !equal(a2_45727, TX(2905)))) {
{
Value c2_45736 = ({ const Value t89433 = get(n3_45729, NM(1427), SITE(56987)); ({ const Value t89434[] = {Value(function(w6319, "", 1, {show4_45732}, 2))}; invoke(t89433, NM(380), SITE(56988), t89434, uint32_t(1)); }); }); Value b_45737 = ({ const Value t89435 = get(s2_45728, NM(1427), SITE(56989)); ({ const Value t89436[] = {Value(function(w6320, "", 1, {c2_45736}, 2))}; invoke(t89435, NM(380), SITE(56990), t89436, uint32_t(1)); }); });
if (truthy(({ const Value t89440 = ({ const Value t89439 = ({ const Value t89437 = c2_45736; !truthy(t89437) ? t89437 : b_45737; }); !truthy(t89439) ? t89439 : Value(({ Value t89438 = get(b_45737, NM(140), SITE(56991)); !equal(t89438, get(c2_45736, NM(140), SITE(56992))); })); }); !truthy(t89440) ? t89440 : Value(less(get(c2_45736, NM(140), SITE(56993)), Value(0.0), 0)); }))) {
return made(SHAPE(982), {TX(2833), ({ Obj* t89441 = object(8); copyInto(t89441, w_45734); t89441->put(NM(140), get(c2_45736, NM(140), SITE(56994))); t89441->put(NM(1062), ({ const Value t89442[] = {c2_45736}; call(coat3_45730, undefined, t89442, uint32_t(1)); })); t89441->put(NM(445), get(show4_45732, NM(445), SITE(56995))); t89441->put(NM(593), ({ const Value t89443 = get(get(show4_45732, NM(142), SITE(56996)), NM(593), SITE(56997)); truthy(t89443) ? t89443 : null; })); t89441->put(NM(2271), get(get(show4_45732, NM(142), SITE(56998)), NM(2271), SITE(56999))); t89441->put(NM(2272), get(get(show4_45732, NM(142), SITE(57000)), NM(2272), SITE(57001))); copyInto(t89441, (equal(get(show4_45732, NM(445), SITE(57002)), TX(3417)) ? made(SHAPE(1075), {({ const Value t89444[] = {n3_45729}; call(homeOf2_45733, undefined, t89444, uint32_t(1)); })}) : Value(0.0))); Value{t89441}; })});
}
}
}
Value e_45735 = get(s2_45728, NM(2111), SITE(57003));
if (truthy(({ const Value t89449 = ({ const bool t89445 = equal(a2_45727, TX(3108)); !t89445 ? Value(t89445) : e_45735; }); !truthy(t89449) ? t89449 : ({ Value t89447; t89447 = ({ const Value t89448 = get(n3_45729, NM(2070), SITE(57004)); if (t89448.none()) goto L89446; get(t89448, NM(2199), SITE(57005)); }); L89446: t89447; }); }))) {
{
Value l_45740 = ({ const Value t89450 = get(get(n3_45729, NM(2070), SITE(57006)), NM(1990), SITE(57007)); ({ const Value t89451[] = {Value((-1.0))}; invoke(t89450, NM(54), SITE(57008), t89451, uint32_t(1)); }); }); Value car3_45741 = (equal(get(e_45735, NM(2174), SITE(57013)), TX(3372)) ? get(s2_45728, NM(2103), SITE(57009)) : ({ const Value t89454 = ({ const Value t89452 = get(s2_45728, NM(1427), SITE(57010)); ({ const Value t89453[] = {Value(function(w6321, "", 1, {e_45735}, 2))}; invoke(t89452, NM(380), SITE(57011), t89453, uint32_t(1)); }); }); truthy(t89454) ? t89454 : element(get(s2_45728, NM(1427), SITE(57012)), 0.0); })); Value q2_45742 = ({ const Value t89458 = car3_45741; !truthy(t89458) ? t89458 : ({ Obj* t89455 = object(5); copyInto(t89455, w_45734); t89455->put(NM(140), get(car3_45741, NM(140), SITE(57014))); t89455->put(NM(1062), ((looseEqual(get(car3_45741, NM(1062), SITE(57015)), null) && equal(get(e_45735, NM(2174), SITE(57016)), TX(3372))) ? Value(0.0) : ({ const Value t89456[] = {car3_45741}; call(coat3_45730, undefined, t89456, uint32_t(1)); }))); t89455->put(NM(421), get(s2_45728, NM(421), SITE(57017))); t89455->put(NM(132), ({ const Value t89457[] = {e_45735}; call(G.hourOf2_5694, undefined, t89457, uint32_t(1)); })); Value{t89455}; }); });
if (truthy(({ const bool t89461 = ((!truthy(q2_45742) || !truthy(l_45740)) || !less(get(l_45740, NM(2128), SITE(57018)), Value(0.0), 1)); t89461 ? Value(t89461) : ({ const Value t89459 = listed({TX(3310), TX(3311), TX(3254)}); ({ const Value t89460[] = {get(e_45735, NM(57), SITE(57019))}; invoke(t89459, NM(305), SITE(57020), t89460, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_45735, NM(57), SITE(57021)), TX(3308))) {
{
Value m3_45745 = ({ Value t89462 = get(n3_45729, NM(1053), SITE(57022)); element(t89462, glue({get(car3_45741, NM(140), SITE(57023)), TX(2884), get(e_45735, NM(1370), SITE(57024))})); });
return (truthy(m3_45745) ? made(SHAPE(982), {TX(3415), ({ Obj* t89463 = object(5); copyInto(t89463, q2_45742); t89463->put(NM(57), TX(3308)); t89463->put(NM(2128), get(m3_45745, NM(2128), SITE(57025))); t89463->put(NM(1236), get(e_45735, NM(800), SITE(57026))); t89463->put(NM(2350), Value(equal(get(e_45735, NM(1370), SITE(57027)), Value(4.0)))); Value{t89463}; })}) : null);
}
}
Value key7_45743 = ({ const Value t89465 = ({ const Value t89464 = get(e_45735, NM(2134), SITE(57028)); truthy(t89464) ? t89464 : get(e_45735, NM(2169), SITE(57029)); }); truthy(t89465) ? t89465 : (truthy(get(e_45735, NM(1483), SITE(57031))) ? TX(2535) : get(e_45735, NM(57), SITE(57030))); });
if (truthy(({ Value t89467; t89467 = ({ const Value t89468 = get(get(n3_45729, NM(2070), SITE(57032)), NM(2058), SITE(57033)); if (t89468.none()) goto L89466; get(t89468, NM(1340), SITE(57034)); }); L89466: t89467; }))) {
return null;
}
if (truthy(({ const bool t89473 = !truthy(({ const Value t89471 = ({ const Value t89469 = global(NM(51), SITE(57035)); ({ const Value t89470[] = {get(s2_45728, NM(2114), SITE(57036))}; invoke(t89469, NM(1329), SITE(57037), t89470, uint32_t(1)); }); }); ({ const Value t89472[] = {global(NM(530), SITE(57038))}; invoke(t89471, NM(56), SITE(57039), t89472, uint32_t(1)); }); })); t89473 ? Value(t89473) : get(get(s2_45728, NM(2003), SITE(57040)), NM(2222), SITE(57041)); }))) {
return made(SHAPE(982), {TX(3415), ({ Obj* t89474 = object(4); copyInto(t89474, q2_45742); t89474->put(NM(57), TX(4670)); t89474->put(NM(1678), Value((truthy(get(get(s2_45728, NM(2003), SITE(57042)), NM(2222), SITE(57043))) ? 1.0 : 0.0))); t89474->put(NM(2128), ({ const Value t89475 = get(l_45740, NM(2128), SITE(57044)); ({ const Value t89476[] = {Value(3.0)}; invoke(t89475, NM(194), SITE(57045), t89476, uint32_t(1)); }); })); Value{t89474}; })});
}
if (truthy(({ const Value t89477 = get(e_45735, NM(2134), SITE(57046)); !truthy(t89477) ? t89477 : Value(!truthy(element(get(s2_45728, NM(2114), SITE(57047)), key7_45743))); }))) {
return made(SHAPE(982), {TX(3415), ({ Obj* t89478 = object(4); copyInto(t89478, q2_45742); t89478->put(NM(57), TX(4610)); t89478->put(NM(2134), ({ Value t89480; t89480 = ({ const Value t89481 = element(classes_45731, get(e_45735, NM(2134), SITE(57048))); if (t89481.none()) goto L89479; get(t89481, NM(65), SITE(57049)); }); L89479: t89480; })); t89478->put(NM(2128), ({ const Value t89482 = get(l_45740, NM(2128), SITE(57050)); ({ const Value t89483[] = {Value(3.0)}; invoke(t89482, NM(194), SITE(57051), t89483, uint32_t(1)); }); })); Value{t89478}; })});
}
}
}
if (truthy(({ const Value t89488 = ({ Value t89485; t89485 = ({ const Value t89487 = ({ const Value t89486 = get(n3_45729, NM(510), SITE(57052)); if (t89486.none()) goto L89484; get(t89486, NM(2015), SITE(57053)); }); if (t89487.none()) goto L89484; lengthOf(t89487, SITE(57054)); }); L89484: t89485; }); !truthy(t89488) ? t89488 : Value(!truthy(get(s2_45728, NM(510), SITE(57055)))); }))) {
{
Value k_45746 = ({ const Value t89489 = get(get(n3_45729, NM(510), SITE(57056)), NM(2015), SITE(57057)); ({ const Value t89490[] = {Value((-1.0))}; invoke(t89489, NM(54), SITE(57058), t89490, uint32_t(1)); }); }); Value p_45747 = get(n3_45729, NM(510), SITE(57059)); Value c2_45748 = element(({ const Value t89491 = get(n3_45729, NM(1427), SITE(57060)); ({ const Value t89492[] = {Value(function(w6322, "", 1, {}, 2))}; invoke(t89491, NM(53), SITE(57061), t89492, uint32_t(1)); }); }), 0.0);
if (truthy(c2_45748)) {
return made(SHAPE(982), {TX(4697), ({ Obj* t89493 = object(7); copyInto(t89493, w_45734); t89493->put(NM(140), get(c2_45748, NM(140), SITE(57062))); t89493->put(NM(1062), ({ const Value t89494[] = {c2_45748}; call(coat3_45730, undefined, t89494, uint32_t(1)); })); t89493->put(NM(2134), get(element(classes_45731, k_45746), NM(65), SITE(57063))); t89493->put(NM(800), element(get(element(classes_45731, k_45746), NM(65), SITE(57064)), 0.0)); t89493->put(NM(421), get(p_45747, NM(421), SITE(57065))); t89493->put(NM(145), lengthOf(get(n3_45729, NM(2113), SITE(57066)), SITE(57067))); Value{t89493}; })});
}
}
}
return null;
}
// end 365
Value w6511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_46351 = get(G.CHIP_43, NM(311), SITE(59958));
if (equal(({ Value t92235; t92235 = ({ const Value t92236 = F6_46351; if (t92236.none()) goto L92234; get(t92236, NM(2266), SITE(59959)); }); L92234: t92235; }), self)) {
(void)({ const Value t92237 = F6_46351; invoke(t92237, NM(76), SITE(59960), nullptr, uint32_t(0)); });
}
return undefined;
}
// ink 406
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value x_46360 = c[0]; Value s2_46361 = c[1]; Value X_46362 = c[2]; Value y_46363 = c[3]; Value t92282 = c[4]; if (t92282.undef()) t92282 = Value(1.0); Value n3_46364 = t92282; 
(void)({ const Value t92283 = x_46360; ({ const Value t92284[] = {s2_46361, X_46362, y_46363}; invoke(t92283, NM(33), SITE(60032), t92284, uint32_t(3)); }); });
Value more7_46365 = ({ const Value t92285[] = {x_46360}; call(G.firm_49, undefined, t92285, uint32_t(1)); });
if (less(more7_46365, Value(0.0), 1)) {
{
Value a2_46366 = get(x_46360, NM(30), SITE(60033));
(void)({ const double t92286 = (num(a2_46366) * num(more7_46365)); set(x_46360, NM(30), Value(t92286), SITE(60034)); t92286; });
{ double i_46367 = 0.0;
for (; less(Value(i_46367), n3_46364, 0); (i_46367 = (i_46367 + 1.0))) {
(void)({ const Value t92288 = x_46360; ({ const Value t92289[] = {s2_46361, X_46362, y_46363}; invoke(t92288, NM(33), SITE(60035), t92289, uint32_t(3)); }); });
} }
(void)({ const Value t92290 = a2_46366; set(x_46360, NM(30), t92290, SITE(60036)); t92290; });
}
}
return undefined;
}
// there 653
Value w6545(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(60217)), NM(6), SITE(60218)), NM(80), SITE(60219)), NM(347), SITE(60220)), TX(2284)));
}
// group 749
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value w_46537 = c[0]; Value h4_46538 = c[1]; Value plate6_46539 = c[2]; 
if (truthy(get(G.upright_62, NM(2428), SITE(60367)))) {
{
(void)(h4_46538 = Value(Jmax(num(h4_46538), 60.0)));
double d2_46543 = Jmax(40.0, (truthy(plate6_46539) ? (num(w_46537) * 0.32) : Jmin(104.0, (num(w_46537) * 0.32)))); double side7_46544 = (((num(w_46537) / 2.0) - (d2_46543 / 2.0)) - 8.0);
return made(SHAPE(1132), {Value(1.0), Value(d2_46543), Value((num(h4_46538) - 16.0)), Value((num(w_46537) / 2.0)), Value(({ double t92661 = (num(h4_46538) - 2.0); (t92661 - ((num(h4_46538) - 16.0) / 2.0)); })), Value(side7_46544), Value((((num(w_46537) / 2.0) + (d2_46543 / 2.0)) + 10.0))});
}
}
Value room8_46540 = (less(get(G.HUD_66, NM(445), SITE(60369)), Value(0.0), 1) ? Value(Jmin(num(w_46537), num(get(G.HUD_66, NM(445), SITE(60368))))) : w_46537); bool tight2_46541 = less(room8_46540, Value(200.0), 0); Value d_46542 = (tight2_46541 ? ({ const Value t92662[] = {Value((num(room8_46540) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t92662, uint32_t(3)); }) : (truthy(plate6_46539) ? ({ const Value t92663[] = {Value((num(room8_46540) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t92663, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1133), {Value(0.0), Value(tight2_46541), d_46542, Value(Jmin(num(d_46542), 96.0)), Value(((num(d_46542) / 2.0) + 1.0)), Value(((num(h4_46538) - 17.0) - (Jmin(num(d_46542), 96.0) / 2.0))), add(d_46542, Value(9.0)), room8_46540});
}
// told 948
Value w6606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46677 = c[0]; Value n3_46678 = c[1]; Value l_46679 = c[2]; Value y_46680 = c[3]; Value v_46681 = c[4]; Value grey2_46682 = c[5]; Value close3_46683 = c[6]; 
(void)({ const Value t92942[] = {x_46677, n3_46678, l_46679, y_46680, Value(11.5), grey2_46682}; call(G.label_55, undefined, t92942, uint32_t(6)); });
(void)({ Value t92944 = add(l_46679, Value((truthy(close3_46683) ? 21.0 : 25.0))); Value t92945 = ({ const Value t92943[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t92943, uint32_t(2)); }); f4(x_46677, Value(std::ceil(num(v_46681))), t92944, y_46680, t92945, (less(v_46681, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(60574)) : (less(v_46681, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60575)) : get(G.C_30, NM(24), SITE(60576)))), TX(13)); });
return undefined;
}
// topOf2 1456
Value f6676(Value km_47083, Value U2_47046) { 
return (f6675(U2_47046) ? Value((std::ceil((((num(km_47083) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_47083);
}
// function 2317
Value w6744(const Call& c) { (void)c;   const Value p_47524 = c.fn->held_()[0];  const Value t94967 = listOf(c[0]); Value c2_47535 = element(t94967, 0.0); Value on13_47536 = element(t94967, 1.0); Value i_47537 = c[1]; 
return ({ const Value t94968 = p_47524; ({ const Value t94969[] = {Value(((-64.0) + (num(i_47537) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_47536) ? c2_47535 : TX(5577))}; invoke(t94968, NM(112), SITE(62044), t94969, uint32_t(6)); }); });
}
// live 3494
Value w6850(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value SANS3_47049 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value U2_47046 = c.fn->held_()[6];  Value p_48306 = c[0]; Value S37_48307 = c[1]; Value D10_48308 = c[2]; Value v_48309 = c[3]; 
Value t_48310 = get(v_48309, NM(152), SITE(63075)); Value N8_48311 = TX(5847); Value hub2_48312 = TX(1803);
(void)({ const Value t96761 = listed({({ const Value t96759[] = {t_48310, D10_48308}; call(fuel2_47041, undefined, t96759, uint32_t(2)); }), ({ const Value t96760[] = {t_48310}; call(water5_47040, undefined, t96760, uint32_t(1)); })}); ({ const Value t96762[] = {Value(function(w6851, "", 2, {p_48306, clk2_47035, clamp54_47037, N8_48311, hub2_48312, self}, 2))}; invoke(t96761, NM(21), SITE(63076), t96762, uint32_t(1)); }); });
(void)({ const Value t96768 = listed({listed({TX(5575), ({ const Value t96763 = get(v_48309, NM(131), SITE(63077)); !truthy(t96763) ? t96763 : Value(!truthy(get(t_48310, NM(2390), SITE(63078)))); })}), listed({TX(5575), ({ const Value t96766 = ({ const Value t96764 = get(v_48309, NM(131), SITE(63079)); !truthy(t96764) ? t96764 : get(t_48310, NM(2390), SITE(63080)); }); !truthy(t96766) ? t96766 : Value(less(({ const Value t96765 = get(t_48310, NM(2539), SITE(63081)); truthy(t96765) ? t96765 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t96767 = get(v_48309, NM(131), SITE(63082)); !truthy(t96767) ? t96767 : Value(!!truthy(get(t_48310, NM(2540), SITE(63083)))); })}), listed({TX(5575), Value(!!truthy(get(t_48310, NM(593), SITE(63084))))})}); ({ const Value t96769[] = {Value(function(w6852, "", 2, {p_48306}, 2))}; invoke(t96768, NM(21), SITE(63085), t96769, uint32_t(1)); }); });
(void)f6672(p_48306, get(v_48309, NM(940), SITE(63086)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t96770 = p_48306; ({ const Value t96771[] = {get(v_48309, NM(38), SITE(63087)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t96772 = v_48309; ({ const Value t96773[] = {TX(5843), TX(5586)}; invoke(t96772, NM(268), SITE(63088), t96773, uint32_t(2)); }); }), ({ Obj* t96774 = object(2); copyInto(t96774, SANS3_47049); t96774->put(NM(2432), Value(14.0)); Value{t96774}; })}; invoke(t96770, NM(2580), SITE(63089), t96771, uint32_t(6)); }); });
for (Walk t96775(listed({listed({Value((-62.0)), ({ const Value t96777[] = {Value(((-110.0) + (220.0 * num(f6677(v_48309, Value(240.0), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96777, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t96778 = p_48306; ({ const Value t96779[] = {S37_48307, get(v_48309, NM(0), SITE(63090))}; invoke(t96778, NM(1421), SITE(63091), t96779, uint32_t(2)); }); })})})); t96775.next();) { const Value t96776 = listOf(t96775.now()); Value X_48321 = element(t96776, 0.0); Value w_48322 = element(t96776, 1.0);
{
(void)({ const Value t96780 = p_48306; ({ const Value t96781[] = {X_48321, Value(14.0), w_48322, TX(5309), Value(52.0), Value(2.6), N8_48311, Value(0.0)}; invoke(t96780, NM(593), SITE(63092), t96781, uint32_t(8)); }); });
(void)({ const Value t96782 = p_48306; ({ const Value t96783[] = {X_48321, Value(14.0), Value(10.5), hub2_48312}; invoke(t96782, NM(261), SITE(63093), t96783, uint32_t(4)); }); });
(void)({ const Value t96784 = p_48306; ({ const Value t96785[] = {X_48321, Value(14.0), Value(10.5), Value(0.8), TX(5462)}; invoke(t96784, NM(48), SITE(63094), t96785, uint32_t(5)); }); });
}
}
return undefined;
}
// pump 4189
Value w6865(const Call& c) { (void)c;     Value p_48356 = c[0]; Value x_48357 = c[1]; Value y_48358 = c[2]; Value h4_48359 = c[3]; Value c2_48360 = c[4]; Value w_48361 = c[5]; 
double q2_48362 = (num(h4_48359) / 2.0);
(void)({ const Value t96905 = p_48356; ({ const Value t96906[] = {c2_48360, w_48361, Value((num(x_48357) - (q2_48362 * 0.62))), add(y_48358, Value(q2_48362)), add(x_48357, Value((q2_48362 * 0.3))), add(y_48358, Value(q2_48362))}; invoke(t96905, NM(49), SITE(63162), t96906, uint32_t(6)); }); });
(void)({ const Value t96907 = get(p_48356, NM(7), SITE(63163)); ({ const Value t96908[] = {Value((num(x_48357) - (q2_48362 * 0.5))), Value((num(y_48358) - q2_48362)), Value((q2_48362 * 0.68)), Value((q2_48362 * 2.0))}; invoke(t96907, NM(388), SITE(63164), t96908, uint32_t(4)); }); });
(void)({ const Value t96909 = p_48356; ({ const Value t96910[] = {c2_48360, w_48361, Value((num(x_48357) - (q2_48362 * 0.5))), Value((num(y_48358) - (q2_48362 * 0.2))), add(x_48357, Value((q2_48362 * 0.18))), Value((num(y_48358) - (q2_48362 * 0.2)))}; invoke(t96909, NM(49), SITE(63165), t96910, uint32_t(6)); }); });
(void)({ const Value t96911 = p_48356; ({ const Value t96912[] = {c2_48360, w_48361, add(x_48357, Value((q2_48362 * 0.18))), Value((num(y_48358) - (q2_48362 * 0.1))), add(x_48357, Value((q2_48362 * 0.5))), y_48358, add(x_48357, Value((q2_48362 * 0.5))), add(y_48358, Value((q2_48362 * 0.6))), add(x_48357, Value((q2_48362 * 0.82))), add(y_48358, Value((q2_48362 * 0.6))), add(x_48357, Value((q2_48362 * 0.82))), Value((num(y_48358) - (q2_48362 * 0.45))), add(x_48357, Value((q2_48362 * 0.45))), Value((num(y_48358) - (q2_48362 * 0.85)))}; invoke(t96911, NM(49), SITE(63166), t96912, uint32_t(14)); }); });
return undefined;
}
// band 5471
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49120 = c[0]; Value f0_49121 = c[1]; Value f1_49122 = c[2]; Value c2_49123 = c[3]; 
Value x_49124 = get(p_49120, NM(7), SITE(64365));
if (less(f1_49122, f0_49121, 2)) {
return undefined;
}
(void)({ const Value t98753 = x_49124; invoke(t98753, NM(179), SITE(64366), nullptr, uint32_t(0)); });
double n3_49125 = Jmax(2.0, std::ceil(((num(f1_49122) - num(f0_49121)) * 34.0)));
{ double i_49126 = 0.0;
for (; (i_49126 <= n3_49125); (i_49126 = (i_49126 + 1.0))) {
{
Value f3_49127 = ({ const Value t98755[] = {f0_49121, f1_49122, Value((i_49126 / n3_49125))}; call(G.mix_129, undefined, t98755, uint32_t(3)); });
(void)({ const Value t98756 = x_49124; ({ const Value t98757[] = {({ const Value t98758 = self; ({ const Value t98759[] = {f3_49127}; invoke(t98758, NM(113), SITE(64367), t98759, uint32_t(1)); }); }), ({ const Value t98760 = self; ({ const Value t98761[] = {f3_49127}; invoke(t98760, NM(13), SITE(64368), t98761, uint32_t(1)); }); })}; invoke(t98756, NM(185), SITE(64369), t98757, uint32_t(2)); }); });
}
} }
{ double i_49128 = n3_49125;
for (; (i_49128 >= 0.0); (i_49128 = (i_49128 - 1.0))) {
{
Value f3_49129 = ({ const Value t98763[] = {f0_49121, f1_49122, Value((i_49128 / n3_49125))}; call(G.mix_129, undefined, t98763, uint32_t(3)); });
(void)({ const Value t98764 = x_49124; ({ const Value t98765[] = {Value((num(({ const Value t98766 = self; ({ const Value t98767[] = {f3_49129}; invoke(t98766, NM(113), SITE(64370), t98767, uint32_t(1)); }); })) - 3.0)), ({ Value t98771 = add(({ const Value t98768 = self; ({ const Value t98769[] = {f3_49129}; invoke(t98768, NM(13), SITE(64371), t98769, uint32_t(1)); }); }), Value(11.0)); add(t98771, Value((9.0 * num(({ const Value t98770[] = {Value((num(f3_49129) * 3.0))}; call(G.clamp2_127, undefined, t98770, uint32_t(1)); }))))); })}; invoke(t98764, NM(185), SITE(64372), t98765, uint32_t(2)); }); });
}
} }
(void)({ const Value t98772 = x_49124; invoke(t98772, NM(184), SITE(64373), nullptr, uint32_t(0)); });
(void)({ const Value t98773 = c2_49123; set(x_49124, NM(27), t98773, SITE(64374)); t98773; });
(void)({ const Value t98774 = x_49124; invoke(t98774, NM(181), SITE(64375), nullptr, uint32_t(0)); });
return undefined;
}
// pos 5545
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49157 = c[0]; Value r_49158 = c[1]; 
Value f3_49159 = ({ const Value t98877[] = {Value((num(r_49158) / num(get(S37_49157, NM(250), SITE(64447)))))}; call(G.clamp2_127, undefined, t98877, uint32_t(1)); });
return listed({({ const Value t98878 = self; ({ const Value t98879[] = {f3_49159}; invoke(t98878, NM(113), SITE(64448), t98879, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t98880 = self; ({ const Value t98881[] = {f3_49159}; invoke(t98880, NM(679), SITE(64449), t98881, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// at 5853
Value w7026(const Call& c) { (void)c;     Value f3_49280 = c[0]; Value m3_49281 = c[1]; 
double u_49282 = Jmin(1.0, (num(f3_49280) / 0.34)); double w_49283 = Jmax(0.0, ((num(f3_49280) - 0.34) / 0.66));
return listed({Value((num(m3_49281) * ((36.0 + (u_49282 * 12.0)) + (w_49283 * 66.0)))), Value(((60.0 - (u_49282 * 62.0)) - (w_49283 * 46.0)))});
}
// function 6437
Value w7097(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49582 = c.fn->held_()[0]; const Value S37_49580 = c.fn->held_()[1]; const Value p_49579 = c.fn->held_()[2];  Value i_49583 = c[0]; Value f3_49584 = c[1]; 
if (truthy(({ const Value t100156 = v_49582; ({ const Value t100157[] = {Value((num(f3_49584) * num(get(S37_49580, NM(250), SITE(65273)))))}; invoke(t100156, NM(224), SITE(65274), t100157, uint32_t(1)); }); }))) {
(void)({ const Value t100158 = self; ({ const Value t100159[] = {p_49579, f3_49584, (({ double t100161 = (num(f3_49584) * num(get(S37_49580, NM(250), SITE(65277)))); less(Value(t100161), get(S37_49580, NM(24), SITE(65278)), 3); }) ? TX(6345) : (({ double t100160 = (num(f3_49584) * num(get(S37_49580, NM(250), SITE(65275)))); (t100160 > (num(get(S37_49580, NM(24), SITE(65276))) * 0.78)); }) ? TX(6340) : TX(6343)))}; invoke(t100158, NM(1636), SITE(65279), t100159, uint32_t(3)); }); });
}
return undefined;
}
// worn 7148
Value w7158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49933 = c[0]; Value t_49934 = c[1]; 
if (truthy(call(G.eights_99, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_49935 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_49936 = (truthy(({ const Value t101152 = call(G.roomy_70, undefined, nullptr, uint32_t(0)); !truthy(t101152) ? t101152 : Value(!truthy(get(G.EYE_104, NM(1847), SITE(66207)))); })) ? 40.0 : 0.0); double y_49937 = (((truthy(({ const double t101153 = hi_49936; !truthy(t101153) ? Value(t101153) : Value(less(get(G.HUD_66, NM(2544), SITE(66210)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(78), SITE(66208)), NM(202), SITE(66209))) - hi_49936) / 4.0)) - 6.0) + hi_49936); double l0_49938 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? ({ Value t101154 = get(get(self, NM(78), SITE(66211)), NM(4), SITE(66212)); (num(t101154) - num(call(G.slim_72, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at15_49939 = listed({Value(l0_49938), Value(((l0_49938 + w_49935) + 8.0))});
(void)({ const Value t101155 = listed({listed({TX(5196), get(t_49934, NM(1914), SITE(66213))}), listed({TX(5197), get(t_49934, NM(1921), SITE(66214))})}); ({ const Value t101156[] = {Value(function(w7159, "", 2, {x_49933, at15_49939, Value(y_49937), Value(w_49935), self}, 2))}; invoke(t101155, NM(21), SITE(66215), t101156, uint32_t(1)); }); });
return undefined;
}
// wear 7155
Value w7160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49943 = c[0]; Value a2_49944 = restArgs(c, 1); 
(void)({ const Value t101160 = x_49943; invoke(t101160, NM(35), SITE(66217), nullptr, uint32_t(0)); });
(void)({ const Value t101161 = TX(1960); set(x_49943, NM(37), t101161, SITE(66218)); t101161; });
(void)({ const double t101162 = (4.0 * num(get(get(self, NM(78), SITE(66219)), NM(247), SITE(66220)))); set(x_49943, NM(25), Value(t101162), SITE(66221)); t101162; });
(void)({ Arr* t101163 = array(2); t101163->push(x_49943); spread(t101163, a2_49944); const Value t101163r = call(G.wear_103, undefined, t101163->a, uint32_t(t101163->n)); keep(t101163); t101163r; });
(void)({ const Value t101164 = x_49943; invoke(t101164, NM(40), SITE(66222), nullptr, uint32_t(0)); });
return undefined;
}
// icon 7385
Value w7197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50101 = c[0]; Value x_50102 = c[1]; Value y_50103 = c[2]; Value h4_50104 = c[3]; Value c2_50105 = c[4]; 
if (((num(h4_50104) * num(get(self, NM(2622), SITE(66476)))) < 6.5)) {
return undefined;
}
(void)({ Value t101430 = get(self, NM(7), SITE(66479)); ({ const Value t101429 = ({ const Value t101428 = TX(91); set(get(self, NM(7), SITE(66477)), NM(176), t101428, SITE(66478)); t101428; }); set(t101430, NM(177), t101429, SITE(66480)); t101429; }); });
(void)({ const Value t101431 = c2_50105; set(get(self, NM(7), SITE(66481)), NM(178), t101431, SITE(66482)); t101431; });
(void)({ Value t101434 = get(self, NM(7), SITE(66484)); ({ const double t101433 = ({ double t101432 = (num(h4_50104) * 0.1); Jmax(t101432, (0.7 / num(get(self, NM(2622), SITE(66483))))); }); set(t101434, NM(182), Value(t101433), SITE(66485)); t101433; }); });
(void)({ const Value t101435 = G.icons_136; const Value t101436 = element(t101435, k_50101); ({ const Value t101437[] = {self, x_50102, y_50103, h4_50104, c2_50105, Value(({ double t101438 = (num(h4_50104) * 0.1); Jmax(t101438, (0.7 / num(get(self, NM(2622), SITE(66486))))); }))}; call(t101436, t101435, t101437, uint32_t(6)); }); });
(void)({ const Value t101439 = TX(757); set(get(self, NM(7), SITE(66487)), NM(177), t101439, SITE(66488)); t101439; });
(void)({ const Value t101440 = TX(1443); set(get(self, NM(7), SITE(66489)), NM(176), t101440, SITE(66490)); t101440; });
return undefined;
}
// side7 7694
Value f7224(Value v_50219, Value p_50218) { 
(void)({ const Value t101657 = listed({listed({TX(5717), Value(((num(get(v_50219, NM(1506), SITE(66673))) - 40.0) / 90.0)), Value(less(get(v_50219, NM(1506), SITE(66674)), Value(116.0), 1)), Value((-1.0))}), listed({TX(238), get(v_50219, NM(467), SITE(66675)), Value(less(get(v_50219, NM(467), SITE(66676)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t101658[] = {Value(function(w7225, "", 1, {p_50218}, 2))}; invoke(t101657, NM(21), SITE(66677), t101658, uint32_t(1)); }); });
return undefined;
}
// reel 8402
Value w7306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50653 = c[0]; Value c2_50654 = c[1]; 
Value q2_50655 = get(c2_50654, NM(2632), SITE(67663)); Value s2_50656 = ({ const Value t102674 = Value(toStr(Value(Jmod(std::floor((({ Value t102673 = get(self, NM(110), SITE(67664)); (num(t102673) * num(get(G.U_21, NM(163), SITE(67665)))); }) * 10.0)), 10000.0)))); ({ const Value t102675[] = {Value(4.0), TX(10)}; invoke(t102674, NM(1028), SITE(67666), t102675, uint32_t(2)); }); }); double w_50657 = (num(get(q2_50655, NM(202), SITE(67667))) * 0.92); double X_50658 = (num(get(c2_50654, NM(7), SITE(67668))) - (w_50657 * 2.0));
(void)({ const Value t102676 = p_50653; ({ const Value t102677[] = {Value((X_50658 - (w_50657 * 0.12))), Value(({ Value t102678 = get(q2_50655, NM(8), SITE(67669)); (num(t102678) - (num(get(q2_50655, NM(202), SITE(67670))) * 0.72)); })), Value((w_50657 * 4.24)), Value((num(get(q2_50655, NM(202), SITE(67671))) * 1.44)), element(get(q2_50655, NM(193), SITE(67672)), 0.0)}; invoke(t102676, NM(244), SITE(67673), t102677, uint32_t(5)); }); });
(void)({ const Value t102679 = p_50653; ({ const Value t102680[] = {Value((X_50658 + (w_50657 * 3.0))), Value(({ Value t102681 = get(q2_50655, NM(8), SITE(67674)); (num(t102681) - (num(get(q2_50655, NM(202), SITE(67675))) * 0.72)); })), Value((w_50657 * 1.1)), Value((num(get(q2_50655, NM(202), SITE(67676))) * 1.44)), element(get(q2_50655, NM(193), SITE(67677)), 2.0)}; invoke(t102679, NM(244), SITE(67678), t102680, uint32_t(5)); }); });
{ double i_50659 = 0.0;
for (; (i_50659 < 4.0); (i_50659 = (i_50659 + 1.0))) {
(void)({ const Value t102683 = p_50653; ({ const Value t102684[] = {element(s2_50656, i_50659), Value((X_50658 + (w_50657 * (i_50659 + 0.5)))), get(q2_50655, NM(8), SITE(67679)), get(q2_50655, NM(202), SITE(67680)), element(get(q2_50655, NM(193), SITE(67681)), 1.0), G.DIN2_190}; invoke(t102683, NM(2506), SITE(67682), t102684, uint32_t(6)); }); });
} }
return undefined;
}
// function 8485
Value w7327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102813 = self; invoke(t102813, NM(49), SITE(67803), nullptr, uint32_t(0)); });
(void)({ const Value t102814 = self; ({ const Value t102815[] = {Value(true)}; invoke(t102814, NM(2386), SITE(67804), t102815, uint32_t(1)); }); });
return undefined;
}
// off 8762
Value w7365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103152 = 0.0; set(self, NM(152), Value(t103152), SITE(68141)); t103152; });
(void)({ const double t103153 = 0.0; set(self, NM(163), Value(t103153), SITE(68142)); t103153; });
(void)({ const double t103154 = 0.0; set(self, NM(1549), Value(t103154), SITE(68143)); t103154; });
(void)({ const bool t103155 = false; set(self, NM(1077), Value(t103155), SITE(68144)); t103155; });
(void)({ const double t103156 = 0.0; set(self, NM(552), Value(t103156), SITE(68145)); t103156; });
(void)({ const Value t103157 = TX(2); set(self, NM(39), t103157, SITE(68146)); t103157; });
return undefined;
}
// S2 8866
Value w7381(const Call& c) { (void)c;     Value t_50853 = c[0]; 
return Value(({ double t103331 = (num(t_50853) * num(t_50853)); (t103331 * (3.0 - (2.0 * num(t_50853)))); }));
}
// noise2 8879
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_50866 = c[0]; Value k_50867 = c[1]; Value x_50868 = c[2]; Value y_50869 = c[3]; 
double i_50870 = std::floor(num(x_50868)); double j_50871 = std::floor(num(y_50869)); Value u_50872 = ({ const Value t103349[] = {Value((num(x_50868) - i_50870))}; call(G.S2_257, undefined, t103349, uint32_t(1)); });
return Value(((num(({ const Value t103350[] = {({ const Value t103351[] = {({ const Value t103352[] = {seed2_50866, k_50867, Value(i_50870), Value(j_50871)}; call(G.hash_259, undefined, t103352, uint32_t(4)); }), ({ const Value t103353[] = {seed2_50866, k_50867, Value((i_50870 + 1.0)), Value(j_50871)}; call(G.hash_259, undefined, t103353, uint32_t(4)); }), u_50872}; call(G.mix3_256, undefined, t103351, uint32_t(3)); }), ({ const Value t103354[] = {({ const Value t103355[] = {seed2_50866, k_50867, Value(i_50870), Value((j_50871 + 1.0))}; call(G.hash_259, undefined, t103355, uint32_t(4)); }), ({ const Value t103356[] = {seed2_50866, k_50867, Value((i_50870 + 1.0)), Value((j_50871 + 1.0))}; call(G.hash_259, undefined, t103356, uint32_t(4)); }), u_50872}; call(G.mix3_256, undefined, t103354, uint32_t(3)); }), ({ const Value t103357[] = {Value((num(y_50869) - j_50871))}; call(G.S2_257, undefined, t103357, uint32_t(1)); })}; call(G.mix3_256, undefined, t103350, uint32_t(3)); })) * 2.0) - 1.0));
}
// busy 9900
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51426 = c[0]; Value late3_51427 = c[1]; 
double u_51428 = Jmod((Jmod(num(h4_51426), 24.0) + 24.0), 24.0); double day17_51429 = ({ Value t104313 = ({ const Value t104311[] = {Value(u_51428), Value(5.4), Value(9.0)}; call(G.ease_258, undefined, t104311, uint32_t(3)); }); (num(t104313) * (1.0 - num(({ const Value t104312[] = {Value(u_51428), Value(18.5), Value((truthy(late3_51427) ? 27.0 : 23.5))}; call(G.ease_258, undefined, t104312, uint32_t(3)); })))); }); double eve6_51430 = (truthy(late3_51427) ? ((num(({ const Value t104314[] = {Value(u_51428), Value(17.0), Value(20.5)}; call(G.ease_258, undefined, t104314, uint32_t(3)); })) * 0.5) + ((u_51428 < 3.0) ? (0.6 * (1.0 - (u_51428 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t104315[] = {Value(((0.05 + (0.95 * day17_51429)) + eve6_51430)), Value(0.04), Value(1.3)}; call(G.clamp4_255, undefined, t104315, uint32_t(3)); });
}
// winter 12073
Value w7595(const Call& c) { Globals& G = *now_; (void)c;     Value doy_51850 = c[0]; 
return ({ const Value t104971[] = {Value(std::cos(({ double t104972 = ((num(doy_51850) - 28.0) / 365.0); (t104972 * G.TAU9_515); }))), Value(0.72), Value(0.93)}; call(G.ease_258, undefined, t104971, uint32_t(3)); });
}
// function 12400
Value w7612(const Call& c) { (void)c;     Value p_51920 = c[0]; Value q2_51921 = c[1]; 
return Value(({ Value t105108 = element(q2_51921, 1.0); (num(t105108) - num(element(p_51920, 1.0))); }));
}
// squares 13527
Value w7717(const Call& c) { Globals& G = *now_; (void)c;     Value K_52541 = c[0]; 
for (Walk t106705(get(K_52541, NM(217), SITE(70627))); t106705.next();) { Value i_52542 = t106705.now();
if (equal(get(i_52542, NM(57), SITE(70628)), TX(204))) {
{
if (equal(get(i_52542, NM(115), SITE(70629)), TX(130))) {
(void)({ const Value t106706[] = {K_52541, i_52542, Value(63.0), Value(150.0)}; call(G.before_593, undefined, t106706, uint32_t(4)); });
} else {
if (equal(get(i_52542, NM(115), SITE(70630)), TX(6581))) {
(void)({ const Value t106707[] = {K_52541, i_52542, Value(63.0), Value(142.0), Value(function(w7718, "", 1, {K_52541, i_52542}, 2))}; call(G.before_593, undefined, t106707, uint32_t(5)); });
} else {
if (equal(get(i_52542, NM(115), SITE(70631)), TX(6582))) {
(void)({ const Value t106708[] = {K_52541, i_52542, Value(63.0), Value(118.0), Value(function(w7720, "", 1, {i_52542, K_52541}, 2))}; call(G.before_593, undefined, t106708, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 14015
Value w7784(const Call& c) { (void)c;      
return Value(4.97);
}
// function 14350
Value w7833(const Call& c) { (void)c;     Value __53070 = c[0]; Value e_53071 = c[1]; 
return listed({listed({add(Value((-8.8)), e_53071), Value(3.2)}), listed({add(Value((-8.8)), e_53071), Value(5.2)})});
}
// near2 14494
Value w7846(const Call& c) { (void)c;     Value K_53137 = c[0]; 
return ({ const Value t108387 = global(NM(51), SITE(71681)); ({ const Value t108388[] = {Value(function(w7847, "", 1, {K_53137}, 2)), made(SHAPE(528), {Value(function(w7848, "sun", 1, {K_53137}, 2))})}; invoke(t108387, NM(453), SITE(71682), t108388, uint32_t(2)); }); });
}
// veil4 15160
Value f7911(double a2_53489, double b0_53490, double b1_53491, double w0_53492, double w1_53493, Value c2_53441, Value X_53445, Value r_53447, Value m3_53444, Value y_53446) { Globals& G = *now_; 
(void)({ const Value t109250 = c2_53441; invoke(t109250, NM(179), SITE(72286), nullptr, uint32_t(0)); });
{ double e_53494 = 0.0;
for (; (e_53494 <= 6.0); (e_53494 = (e_53494 + 1.0))) {
{
double u_53495 = (e_53494 / 6.0);
(void)({ const Value t109252 = c2_53441; ({ const Value t109253[] = {add(X_53445, Value(((((a2_53489 - (w0_53492 / 2.0)) - (((w1_53493 - w0_53492) / 2.0) * u_53495)) - (0.5 * num(({ const Value t109254[] = {Value(50.0), Value(e_53494)}; call(r_53447, undefined, t109254, uint32_t(2)); })))) * num(m3_53444)))), Value((num(y_53446) - (num(({ const Value t109255[] = {Value(b0_53490), Value(b1_53491), Value(u_53495)}; call(G.mix3_256, undefined, t109255, uint32_t(3)); })) * num(m3_53444))))}; invoke(t109252, NM(185), SITE(72287), t109253, uint32_t(2)); }); });
}
} }
{ double e_53496 = 6.0;
for (; (e_53496 >= 0.0); (e_53496 = (e_53496 - 1.0))) {
{
double u_53497 = (e_53496 / 6.0);
(void)({ const Value t109257 = c2_53441; ({ const Value t109258[] = {add(X_53445, Value(((((a2_53489 + (w0_53492 / 2.0)) + (((w1_53493 - w0_53492) / 2.0) * u_53497)) + (0.5 * num(({ const Value t109259[] = {Value(51.0), Value(e_53496)}; call(r_53447, undefined, t109259, uint32_t(2)); })))) * num(m3_53444)))), Value((num(y_53446) - (num(({ const Value t109260[] = {Value(b0_53490), Value(b1_53491), Value(u_53497)}; call(G.mix3_256, undefined, t109260, uint32_t(3)); })) * num(m3_53444))))}; invoke(t109257, NM(185), SITE(72288), t109258, uint32_t(2)); }); });
}
} }
(void)({ const Value t109261 = c2_53441; invoke(t109261, NM(184), SITE(72289), nullptr, uint32_t(0)); });
(void)({ const Value t109262 = c2_53441; invoke(t109262, NM(181), SITE(72290), nullptr, uint32_t(0)); });
return undefined;
}
// sandstone 17749
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54708 = c[0]; Value X_54709 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t113227[] = {sd_54708, Value(1424.0), Value((num(X_54709) / 1800.0))}; call(G.noise_260, undefined, t113227, uint32_t(3)); })))));
}
// heap 19134
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55256 = c[0]; Value a2_55257 = c[1]; Value b_55258 = c[2]; Value n3_55259 = c[3]; Value cols2_55260 = c[4]; Value t114232 = c[5]; if (t114232.undef()) t114232 = Value(0.16); Value s2_55261 = t114232; 
{ double e_55262 = 0.0;
for (; less(Value(e_55262), n3_55259, 0); (e_55262 = (e_55262 + 1.0))) {
(void)({ const Value t114234 = P15_55256; ({ const Value t114235[] = {add(a2_55257, Value((num(({ const Value t114236[] = {Value(e_55262), n3_55259}; call(G.hash_259, undefined, t114236, uint32_t(2)); })) * num(b_55258)))), Value((0.35 + (0.35 * num(({ const Value t114237[] = {Value(e_55262), n3_55259, Value(2.0)}; call(G.hash_259, undefined, t114237, uint32_t(3)); }))))), s2_55261, element(cols2_55260, ({ double t114238 = e_55262; Jmod(t114238, num(lengthOf(cols2_55260, SITE(75579)))); })), Value(false)}; invoke(t114234, NM(261), SITE(75580), t114235, uint32_t(5)); }); });
} }
return undefined;
}
// adcolumn 19545
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value K_55482 = c[0]; Value q2_55483 = c[1]; Value T5_55484 = c[2]; 
Value P15_55485 = f139(K_55482, T5_55484, undefined);
(void)({ const Value t114867 = T5_55484; ({ const Value t114868[] = {get(T5_55484, NM(7), SITE(75964)), get(T5_55484, NM(8), SITE(75965)), Value(1.0)}; invoke(t114867, NM(340), SITE(75966), t114868, uint32_t(3)); }); });
(void)({ const Value t114869 = P15_55485; ({ const Value t114870[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t114869, NM(284), SITE(75967), t114870, uint32_t(5)); }); });
{ double e_55486 = 0.0;
for (; (e_55486 < 5.0); (e_55486 = (e_55486 + 1.0))) {
(void)({ const Value t114872 = P15_55485; ({ const Value t114873[] = {Value(((-0.62) + (Jmod(e_55486, 2.0) * 0.6))), Value((0.35 + (double(i32(e_55486) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t114875 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t114875, Jmod(double(i32(num(({ double t114874 = e_55486; add(Value(t114874), get(q2_55483, NM(140), SITE(75968))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t114872, NM(112), SITE(75969), t114873, uint32_t(6)); }); });
} }
(void)({ const Value t114876 = P15_55485; ({ const Value t114877[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t114876, NM(274), SITE(75970), t114877, uint32_t(2)); }); });
if (truthy(({ const Value t114878[] = {K_55482}; call(G.out_779, undefined, t114878, uint32_t(1)); }))) {
(void)({ const Value t114879 = K_55482; ({ const Value t114880[] = {({ Obj* t114881 = object(2); copyInto(t114881, q2_55483); t114881->put(NM(78), add(get(q2_55483, NM(78), SITE(75971)), Value(3.0))); Value{t114881}; }), Value(26.0), Value(1.2), ({ const Value t114882 = K_55482; ({ const Value t114883[] = {get(q2_55483, NM(140), SITE(75972))}; invoke(t114882, NM(378), SITE(75973), t114883, uint32_t(1)); }); }), TX(608), null}; invoke(t114879, NM(1512), SITE(75974), t114880, uint32_t(6)); }); });
}
return undefined;
}
// heather 19894
Value w8237(const Call& c) { (void)c;     Value i_55676 = c[0]; 
return Value(function(w8238, "", 1, {i_55676}, 2));
}
// function 23290
Value w8410(const Call& c) { (void)c;   const Value art2_56222 = c.fn->held_()[0];  Value e_56224 = c[0]; 
return ({ const bool t116568 = less(element(e_56224, 1.0), Value(0.0), 1); !t116568 ? Value(t116568) : ({ const bool t116567 = (!equal(Value(kindOf(element(e_56224, 0.0))), TX(1846)) || !truthy(art2_56222)); t116567 ? Value(t116567) : element(art2_56222, element(e_56224, 0.0)); }); });
}
// function 23403
Value w8418(const Call& c) { (void)c;   const Value prep_56304 = c.fn->held_()[0]; const Value L3_56295 = c.fn->held_()[1]; const Value V4_56289 = c.fn->held_()[2]; const Value moto2_56286 = c.fn->held_()[3];  Value o2_56306 = c[0]; 
(void)({ const Value t116798[] = {o2_56306}; call(prep_56304, undefined, t116798, uint32_t(1)); });
(void)({ const Value t116799 = L3_56295; set(o2_56306, NM(168), t116799, SITE(77336)); t116799; });
(void)({ const double t116800 = 1200.0; set(o2_56306, NM(362), Value(t116800), SITE(77337)); t116800; });
(void)({ const double t116801 = 9.0; set(o2_56306, NM(510), Value(t116801), SITE(77338)); t116801; });
(void)({ const double t116802 = 9.0; set(o2_56306, NM(1083), Value(t116802), SITE(77339)); t116802; });
(void)({ const Value t116804 = ({ const Value t116803 = V4_56289; set(o2_56306, NM(108), t116803, SITE(77340)); t116803; }); set(o2_56306, NM(498), t116804, SITE(77341)); t116804; });
(void)({ const double t116805 = 7.5; set(o2_56306, NM(114), Value(t116805), SITE(77342)); t116805; });
(void)({ const bool t116806 = !truthy(moto2_56286); set(o2_56306, NM(2791), Value(t116806), SITE(77343)); t116806; });
(void)({ const double t116807 = 3.4; set(o2_56306, NM(2792), Value(t116807), SITE(77344)); t116807; });
(void)({ const double t116808 = 3.4; set(o2_56306, NM(640), Value(t116808), SITE(77345)); t116808; });
(void)({ const double t116809 = 0.4; set(o2_56306, NM(329), Value(t116809), SITE(77346)); t116809; });
(void)({ const double t116810 = Jmax(num(get(o2_56306, NM(13), SITE(77347))), 72.0); set(o2_56306, NM(13), Value(t116810), SITE(77348)); t116810; });
(void)({ const double t116811 = Jmax(num(get(o2_56306, NM(635), SITE(77349))), 190.0); set(o2_56306, NM(635), Value(t116811), SITE(77350)); t116811; });
return undefined;
}
// function 23448
Value w8424(const Call& c) { (void)c;     Value o_56321 = c[0]; 
return get(o_56321, NM(619), SITE(77450));
}
// function 23550
Value w8436(const Call& c) { (void)c;   const Value S37_56369 = c.fn->held_()[0]; const Value T5_56366 = c.fn->held_()[1];  Value o_56377 = c[0]; 
return ({ const Value t117042 = ({ const Value t117039 = ({ const Value t117036 = get(o_56377, NM(943), SITE(77589)); !truthy(t117036) ? t117036 : Value(!truthy(get(o_56377, NM(552), SITE(77590)))); }); !truthy(t117039) ? t117039 : Value(!truthy(({ const Value t117037 = S37_56369; ({ const Value t117038[] = {o_56377}; invoke(t117037, NM(58), SITE(77591), t117038, uint32_t(1)); }); }))); }); !truthy(t117042) ? t117042 : Value(({ double t117041 = std::fabs(({ Value t117040 = get(o_56377, NM(78), SITE(77592)); (num(t117040) - num(get(T5_56366, NM(78), SITE(77593)))); })); (t117041 < f8435(o_56377)); })); });
}
// sit 26983
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value t_57917 = c[0]; 
return made(SHAPE(1432), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t121542[] = {Value((num(t_57917) * 0.5))}; call(G.sin2_1065, undefined, t121542, uint32_t(1)); }))))});
}
// foot_ 28246
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value ph_58112 = c[0]; Value S37_58113 = c[1]; Value duty_58114 = c[2]; Value up6_58115 = c[3]; 
double p_58116 = (num(ph_58112) - num(({ const Value t121885[] = {ph_58112}; call(G.floor_1095, undefined, t121885, uint32_t(1)); })));
if (less(Value(p_58116), duty_58114, 0)) {
return listed({Value((num(S37_58113) * (1.0 - ((2.0 * p_58116) / num(duty_58114))))), Value(0.0)});
}
double q2_58117 = ({ double t121886 = (p_58116 - num(duty_58114)); (t121886 / (1.0 - num(duty_58114))); }); double e_58118 = ((q2_58117 * q2_58117) * (3.0 - (2.0 * q2_58117)));
return listed({Value((num(S37_58113) * ((-1.0) + (2.0 * e_58118)))), Value((num(up6_58115) * Jpow(num(({ const Value t121887[] = {Value((q2_58117 * num(G.PI4_1096)))}; call(G.sin3_1087, undefined, t121887, uint32_t(1)); })), 1.2)))});
}
// function 30405
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value X_58235 = c[0]; 
return ({ const Value t122100[] = {G.TOP2_1159, X_58235}; call(G.at3_1161, undefined, t122100, uint32_t(2)); });
}
// cell 31251
Value w8885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_58377 = c[0]; Value side7_58378 = c[1]; 
return ({ const Value t122313[] = {({ Value t122314 = get(self, NM(120), SITE(82849)); element(t122314, (less(side7_58378, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_58377, Value(function(w8886, "", 0, {n3_58377, side7_58378, self}, 2))}; call(G.keep_1211, undefined, t122313, uint32_t(3)); });
}
// hx3 32735
Value w9028(const Call& c) { (void)c;     Value s2_58997 = c[0]; 
return ({ const Value t124093 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124094[] = {Value(function(w9029, "", 1, {s2_58997}, 2))}; invoke(t124093, NM(16), SITE(83963), t124094, uint32_t(1)); }); });
}
// rear 33442
Value w9087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59253 = c[0]; Value i_59254 = c[1]; Value m3_59255 = c[2]; 
double x_59256 = ({ Value t125057 = get(g_59253, NM(78), SITE(84857)); (num(t125057) - (({ double t125056 = std::cos(num(get(g_59253, NM(646), SITE(84858)))); (t125056 * num(add(get(g_59253, NM(59), SITE(84859)), m3_59255))); }) / 2.0)); }); Value y_59257 = ({ const Value t125058[] = {Value((x_59256 - num(get(i_59254, NM(78), SITE(84860))))), Value(({ Value t125060 = get(g_59253, NM(892), SITE(84861)); (num(t125060) - (({ double t125059 = std::sin(num(get(g_59253, NM(646), SITE(84862)))); (t125059 * num(add(get(g_59253, NM(59), SITE(84863)), m3_59255))); }) / 2.0)); }))}; call(G.lat_1226, undefined, t125058, uint32_t(2)); });
return ({ const Value t125061[] = {Value(x_59256), y_59257, m3_59255, ({ const Value t125062[] = {g_59253}; call(G.width_1232, undefined, t125062, uint32_t(1)); }), get(g_59253, NM(646), SITE(84864))}; call(G.box3_1233, undefined, t125061, uint32_t(5)); });
}
// beastBy 33867
Value w9108(const Call& c) { (void)c;     Value kind3_59329 = c[0]; Value t125218 = c[1]; if (t125218.undef()) t125218 = Value(object()); Value o_59330 = t125218; 
return Value(function(w9109, "", 1, {o_59330, kind3_59329}, 0));
}
// function 33972
static Sleeper g9124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_59368 = c.fn->held_()[0]; const double i_59379 = num(c.fn->held_()[1]); const Value o_59367 = c.fn->held_()[2]; const Value h4_59372 = c.fn->held_()[3];  
Value b_59380 = ({ const Value t125518 = S37_59368; ({ const Value t125519[] = {TX(778), ({ const Value t125520 = S37_59368; ({ const Value t125521[] = {TX(13), TX(9)}; invoke(t125520, NM(959), SITE(85227), t125521, uint32_t(2)); }); })}; invoke(t125518, NM(960), SITE(85228), t125519, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125522 = b_59380; ({ const Value t125523[] = {add(add(get(S37_59368, NM(7), SITE(85229)), Value(1.5)), Value((Jmod(i_59379, 4.0) * 0.75))), get(S37_59368, NM(138), SITE(85230))}; invoke(t125522, NM(958), SITE(85231), t125523, uint32_t(2)); }); })});
(void)({ const double t125524 = (-1.0); set(b_59380, NM(144), Value(t125524), SITE(85232)); t125524; });
Value how_59381 = ({ const Value t125525 = S37_59368; ({ const Value t125526[] = {TX(1078), TX(1077), TX(831), TX(69), TX(1080), TX(714), TX(1079)}; invoke(t125525, NM(959), SITE(85233), t125526, uint32_t(7)); }); });
if (truthy(({ const bool t125527 = equal(how_59381, TX(831)); !t125527 ? Value(t125527) : get(o_59367, NM(955), SITE(85234)); }))) {
(void)({ const Value t125528 = S37_59368; ({ const Value t125529[] = {TX(827), Value((-26.0)), b_59380}; invoke(t125528, NM(943), SITE(85235), t125529, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125530 = b_59380; ({ const Value t125531[] = {how_59381, ({ const Value t125532 = S37_59368; ({ const Value t125533[] = {Value(6.0), Value(18.0)}; invoke(t125532, NM(145), SITE(85236), t125533, uint32_t(2)); }); }), made(SHAPE(119), {(equal(how_59381, TX(714)) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t125530, NM(962), SITE(85237), t125531, uint32_t(3)); }); })});
if (truthy(({ const Value t125534 = S37_59368; ({ const Value t125535[] = {Value(0.6)}; invoke(t125534, NM(253), SITE(85238), t125535, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125536 = b_59380; ({ const Value t125537[] = {add(get(h4_59372, NM(7), SITE(85239)), Value(0.5)), get(S37_59368, NM(138), SITE(85240))}; invoke(t125536, NM(958), SITE(85241), t125537, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125538 = b_59380; ({ const Value t125539[] = {TX(882), Value(1.2), made(SHAPE(210), {Value((-1.0))})}; invoke(t125538, NM(962), SITE(85242), t125539, uint32_t(3)); }); })});
(void)({ const Value t125540 = S37_59368; ({ const Value t125541[] = {TX(1055), Value((-22.0)), h4_59372}; invoke(t125540, NM(943), SITE(85243), t125541, uint32_t(3)); }); });
({ const Value t125542 = h4_59372; const Value t125544 = get(t125542, NM(2909), SITE(85244)); const double t125545 = (num(t125544) + 1.0); set(t125542, NM(2909), Value(t125545), SITE(85245)); t125545; });
}
}
if (truthy(({ const Value t125546 = S37_59368; ({ const Value t125547[] = {Value(0.4)}; invoke(t125546, NM(253), SITE(85246), t125547, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125548 = b_59380; ({ const Value t125549[] = {TX(910), Value(1.3)}; invoke(t125548, NM(962), SITE(85247), t125549, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t125550 = b_59380; invoke(t125550, NM(964), SITE(85248), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38100
static Sleeper g9180(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_59514 = c.fn->held_()[0]; const Value c2_59515 = c.fn->held_()[1];  
while ((!truthy(get(a2_59514, NM(968), SITE(85661))) && !truthy(get(a2_59514, NM(992), SITE(85662))))) {
{
(void)({ const Value t126125 = ({ Value t126124 = get(a2_59514, NM(7), SITE(85663)); add(t126124, Value((num(get(a2_59514, NM(144), SITE(85664))) * 0.5))); }); set(c2_59515, NM(7), t126125, SITE(85665)); t126125; });
(void)({ const Value t126126 = get(a2_59514, NM(144), SITE(85666)); set(c2_59515, NM(144), t126126, SITE(85667)); t126126; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 38800
Value w9242(const Call& c) { (void)c;     Value N8_59701 = c[0]; 
return Value(less(get(N8_59701, NM(357), SITE(86660)), Value(0.25), 1));
}
// loop 40204
Value w9335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59996 = c[0]; Value a2_59997 = c[1]; Value t128709 = c[2]; if (t128709.undef()) t128709 = Value((-16.0)); Value dB_59998 = t128709; 
Value q2_59999 = made(SHAPE(1514), {k_59996, dB_59998, a2_59997, self});
(void)({ const Value t128710 = get(get(self, NM(909), SITE(87581)), NM(2923), SITE(87582)); ({ const Value t128711[] = {q2_59999}; invoke(t128710, NM(240), SITE(87583), t128711, uint32_t(1)); }); });
return Value(function(w9336, "", 0, {q2_59999, self}, 2));
}
// function 47622
Value w9704(const Call& c) { (void)c;     Value z_61694 = c[0]; 
return ({ const Value t132455 = z_61694; ({ const Value t132456[] = {Value(2.0)}; invoke(t132455, NM(194), SITE(90326), t132456, uint32_t(1)); }); });
}
// hoist 48995
Value w9752(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1770;
}
// pan 49007
Value w9764(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1801;
}
// throwN 49230
Value w9834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_61849 = num(c.fn->held_()[0]); const Value j_61842 = c.fn->held_()[1];  Value rate2_61893 = c[0]; Value e_61894 = c[1]; Value f3_61895 = c[2]; 
double u_61896 = (((num(rate2_61893) * G.CELL7_1584) / 100.0) * busy3_61849); Value n3_61897 = ({ const Value t132852[] = {add(Value(u_61896), ({ const Value t132853 = self; ({ const Value t132854[] = {add(Value(60.0), e_61894), j_61842}; invoke(t132853, NM(202), SITE(90580), t132854, uint32_t(2)); }); }))}; call(G.floor4_1588, undefined, t132852, uint32_t(1)); });
{ Box* i_61898 = box(Value(0.0));
for (bool t132855 = false;; t132855 = true) { if (t132855) { i_61898 = box(i_61898->v); (i_61898->v = Value((num(i_61898->v) + 1.0)));
 } if (!({ Value t132857 = i_61898->v; less(t132857, ({ const Value t132856[] = {n3_61897, Value(6.0)}; call(G.min9_1590, undefined, t132856, uint32_t(2)); }), 0); })) break;
(void)({ const Value t132858[] = {Value(function(w9835, "", 1, {e_61894, j_61842, Value(reinterpret_cast<uint64_t>(i_61898), 0), self}, 2)), i_61898->v}; call(f3_61895, undefined, t132858, uint32_t(2)); });
} }
return undefined;
}
// function 49345
Value w9852(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value on13_61869 = c.fn->held_()[1]; const Value near13_61855 = c.fn->held_()[2]; const Value far7_61856 = c.fn->held_()[3]; const Value j_61842 = c.fn->held_()[4]; const Value area5_61852 = c.fn->held_()[5]; const Value rubble2_61941 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_62003 = c[0]; 
double X_62004 = (S03_61846 + ({ Value t133053 = ({ const Value t133052[] = {Value(0.0)}; call(h4_62003, undefined, t133052, uint32_t(1)); }); (num(t133053) * G.CELL7_1584); })); double l_62005 = (2.5 + (9.0 * Jpow(num(({ const Value t133054[] = {Value(1.0)}; call(h4_62003, undefined, t133054, uint32_t(1)); })), 1.5))); double side7_62006 = (less(({ const Value t133055[] = {Value(2.0)}; call(h4_62003, undefined, t133055, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_62007 = (0.16 + (0.36 * num(({ const Value t133056[] = {Value(3.0)}; call(h4_62003, undefined, t133056, uint32_t(1)); }))));
if (truthy(f9839(Value(X_62004), Value((X_62004 + l_62005)), free4_61854, N8_61847))) {
(void)({ const Value t133057 = self; ({ const Value t133058[] = {Value(X_62004), Value(l_62005), Value(d_62007), Value(side7_62006), near13_61855, far7_61856, j_61842, ({ const Value t133059[] = {Value(4.0)}; call(h4_62003, undefined, t133059, uint32_t(1)); }), Value(function(w9853, "", 1, {area5_61852, rubble2_61941, out10_61843}, 2))}; invoke(t133057, NM(2940), SITE(90616), t133058, uint32_t(9)); }); });
}
return undefined;
}
// soak 51812
Value w10014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63104 = c[0]; Value o_63105 = c[1]; Value rate_63106 = c[2]; 
Value g_63107 = get(self, NM(391), SITE(91965)); Value T5_63108 = get(o_63105, NM(134), SITE(91966)); double m3_63109 = ({ double t135337 = (num(dt_63104) / 60.0); (t135337 * num(({ const Value t135336[] = {rate_63106, Value(12.0), Value(90.0)}; call(G.clamp4_255, undefined, t135336, uint32_t(3)); }))); }); bool dry6_63110 = !!truthy(get(o_63105, NM(481), SITE(91967))); Value r_63111 = (dry6_63110 ? Value(0.0) : get(o_63105, NM(133), SITE(91968))); double liquid_63112 = ({ Value t135339 = ({ const Value t135338[] = {r_63111}; call(G.mmh_1702, undefined, t135338, uint32_t(1)); }); (num(t135339) * (1.0 - num(get(o_63105, NM(931), SITE(91969))))); }); double I2_63113 = (liquid_63112 + Jmin(2.6, (({ Value t135340 = get(g_63107, NM(2971), SITE(91970)); (num(t135340) * Jmax(0.0, (num(T5_63108) - 0.5))); }) * 0.3))); Value was_63114 = ({ const Value t135342 = ({ const bool t135341 = equal(get(self, NM(979), SITE(91971)), TX(3305)); !t135341 ? Value(t135341) : get(o_63105, NM(523), SITE(91972)); }); truthy(t135342) ? t135342 : Value(0.0); });
double aim2_63115 = ({ Value t135344 = ({ const Value t135343[] = {Value(I2_63113)}; call(G.film_1708, undefined, t135343, uint32_t(1)); }); double t135345 = (num(was_63114) * 0.2); double t135346 = ((less(get(o_63105, NM(1185), SITE(91974)), Value(0.5), 1) && less(T5_63108, Value(0.0), 1)) ? (0.02 * num(get(o_63105, NM(1185), SITE(91973)))) : 0.0); Jmax(Jmax(Jmax(num(t135344), t135345), t135346), ((less(get(g_63107, NM(272), SITE(91976)), Value(0.1), 1) && less(T5_63108, Value((-4.0)), 1)) ? (0.1 * num(get(g_63107, NM(272), SITE(91975)))) : 0.0)); });
if (less(Value(aim2_63115), get(g_63107, NM(538), SITE(91977)), 1)) {
(void)({ const Value t135347 = g_63107; const Value t135349 = get(t135347, NM(538), SITE(91978)); const Value t135350 = add(t135349, Value(({ double t135351 = (aim2_63115 - num(get(g_63107, NM(538), SITE(91979)))); (t135351 * (1.0 - std::exp(((-num(dt_63104)) / 11.0)))); }))); set(t135347, NM(538), t135350, SITE(91980)); t135350; });
} else {
{
if (less(get(g_63107, NM(538), SITE(91981)), Value(0.25), 1)) {
(void)({ const Value t135352 = g_63107; const Value t135354 = get(t135352, NM(538), SITE(91982)); const double t135355 = (num(t135354) - ({ double t135356 = ((num(get(g_63107, NM(538), SITE(91983))) - Jmax(0.25, aim2_63115)) + 0.01); (t135356 * (1.0 - std::exp(((-num(dt_63104)) / 22.0)))); })); set(t135352, NM(538), Value(t135355), SITE(91984)); t135355; });
}
(void)({ const double t135360 = Jmax(aim2_63115, ({ Value t135359 = get(g_63107, NM(538), SITE(91985)); (num(t135359) - ({ double t135358 = (({ double t135357 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T5_63108))))) * (1.0 + (0.1 * num(get(o_63105, NM(344), SITE(91986)))))); (t135357 * (1.0 - (0.5 * num(get(o_63105, NM(206), SITE(91987)))))); }) * m3_63109); (t135358 * (less(get(self, NM(989), SITE(91988)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_63107, NM(538), Value(t135360), SITE(91989)); t135360; });
}
}
(void)({ const Value t135364 = ({ const Value t135361[] = {Value(({ Value t135363 = ({ Value t135362 = get(g_63107, NM(1727), SITE(91990)); add(t135362, Value(((((I2_63113 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_63107, NM(1727), SITE(91991))) - 1.2)))) * m3_63109))); }); (num(t135363) - (((0.004 + (0.0004 * Jmax(0.0, num(T5_63108)))) * (less(get(g_63107, NM(1727), SITE(91992)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_63109)); })), Value(0.0), Value(12.0)}; call(G.clamp4_255, undefined, t135361, uint32_t(3)); }); set(g_63107, NM(1727), t135364, SITE(91993)); t135364; });
(void)({ const Value t135366 = ({ const Value t135365[] = {add(get(g_63107, NM(281), SITE(91994)), Value((((Jmax(0.0, (I2_63113 - 24.0)) / 60.0) - 0.12) * m3_63109))), Value(0.0), Value(26.0)}; call(G.clamp4_255, undefined, t135365, uint32_t(3)); }); set(g_63107, NM(281), t135366, SITE(91995)); t135366; });
double fall3_63116 = ((5.0 * Jpow(num(r_63111), 1.4)) * num(get(o_63105, NM(931), SITE(91996))));
(void)({ const Value t135372 = ({ const Value t135367[] = {Value((({ double t135371 = ({ Value t135368 = add(get(g_63107, NM(2971), SITE(91997)), Value(((fall3_63116 / 60.0) * m3_63109))); (num(t135368) - ((Jmax(0.0, (num(T5_63108) - 0.5)) * 0.06) * m3_63109)); }); (t135371 - ((({ Value t135370 = get(g_63107, NM(2971), SITE(91998)); (num(t135370) * num(({ const Value t135369[] = {T5_63108, Value(1.0), Value(9.0)}; call(G.ease_258, undefined, t135369, uint32_t(3)); }))); }) * num(dt_63104)) / 22.0)); }) - (truthy(liquid_63112) ? ((liquid_63112 * 0.004) * m3_63109) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_255, undefined, t135367, uint32_t(3)); }); set(g_63107, NM(2971), t135372, SITE(91999)); t135372; });
(void)({ const Value t135376 = ({ const Value t135373[] = {({ Value t135375 = get(g_63107, NM(272), SITE(92000)); add(t135375, Value((((((fall3_63116 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t135374[] = {Value((num(T5_63108) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_255, undefined, t135374, uint32_t(3)); })) / 25.0)) * num(dt_63104)))); })}; call(G.clamp4_255, undefined, t135373, uint32_t(1)); }); set(g_63107, NM(272), t135376, SITE(92001)); t135376; });
(void)({ const Value t135380 = ({ const Value t135377[] = {({ Value t135379 = get(g_63107, NM(2958), SITE(92002)); add(t135379, Value(((equal(get(self, NM(979), SITE(92003)), TX(7092)) && less(T5_63108, Value(0.0), 0)) ? (num(dt_63104) / 40.0) : ({ double t135378 = ((-num(dt_63104)) / 90.0); (t135378 - ((Jmax(0.0, num(T5_63108)) * num(dt_63104)) / 60.0)); })))); })}; call(G.clamp4_255, undefined, t135377, uint32_t(1)); }); set(g_63107, NM(2958), t135380, SITE(92004)); t135380; });
double most_63117 = (less(get(g_63107, NM(2958), SITE(92006)), Value(0.3), 1) ? 0.34 : (less(get(g_63107, NM(272), SITE(92005)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t135387 = ({ const Value t135381[] = {Value(((less(T5_63108, Value((-0.5)), 0) && less(get(g_63107, NM(2956), SITE(92014)), Value(most_63117), 1)) ? Jmax(most_63117, ({ Value t135382 = get(g_63107, NM(2956), SITE(92007)); (num(t135382) - (num(dt_63104) / 40.0)); })) : ({ double t135386 = Jmax(most_63117, num(get(g_63107, NM(2956), SITE(92008)))); Jmin(t135386, num(({ Value t135385 = get(g_63107, NM(2956), SITE(92009)); add(t135385, Value((less(T5_63108, Value((-0.5)), 0) ? (((less(get(g_63107, NM(538), SITE(92011)), Value(0.04), 1) || less(get(g_63107, NM(2958), SITE(92012)), Value(0.3), 1)) || less(get(g_63107, NM(272), SITE(92013)), Value(0.5), 1)) ? ({ double t135383 = (num(dt_63104) / 80.0); (t135383 * (less(get(g_63107, NM(2958), SITE(92010)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_63104)) / 300.0)) : (((-num(({ const Value t135384[] = {T5_63108, Value(0.3), Value(0.9)}; call(G.clamp4_255, undefined, t135384, uint32_t(3)); }))) * num(dt_63104)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_255, undefined, t135381, uint32_t(3)); }); set(g_63107, NM(2956), t135387, SITE(92015)); t135387; });
if ((less(T5_63108, Value((-1.0)), 0) && !truthy(liquid_63112))) {
(void)({ const double t135389 = Jmax(0.0, ({ Value t135388 = get(g_63107, NM(538), SITE(92016)); (num(t135388) - (num(dt_63104) / 200.0)); })); set(g_63107, NM(538), Value(t135389), SITE(92017)); t135389; });
}
{
double u_63118 = ({ double t135394 = (0.96 * num(({ const Value t135390[] = {Value(({ Value t135391 = get(g_63107, NM(272), SITE(92018)); Jmax(num(t135391), (num(get(g_63107, NM(2971), SITE(92019))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_258, undefined, t135390, uint32_t(3)); }))); double t135395 = (0.92 * num(({ const Value t135392[] = {get(o_63105, NM(1218), SITE(92020)), Value(0.34), Value(0.8)}; call(G.ease_258, undefined, t135392, uint32_t(3)); }))); Jmax(Jmax(t135394, t135395), (0.42 * num(({ const Value t135393[] = {get(o_63105, NM(1378), SITE(92021)), Value(0.4), Value(1.0)}; call(G.ease_258, undefined, t135393, uint32_t(3)); })))); });
(void)({ const double t135398 = (less(Value(u_63118), get(g_63107, NM(1206), SITE(92025)), 1) ? Jmin(u_63118, num(({ Value t135396 = get(g_63107, NM(1206), SITE(92022)); add(t135396, Value((num(dt_63104) / (less(get(self, NM(989), SITE(92023)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_63118, ({ Value t135397 = get(g_63107, NM(1206), SITE(92024)); (num(t135397) - (num(dt_63104) / 80.0)); }))); set(g_63107, NM(1206), Value(t135398), SITE(92026)); t135398; });
}
(void)({ const Value t135402 = ({ const Value t135399[] = {Value(({ Value t135401 = ({ Value t135400 = get(g_63107, NM(209), SITE(92027)); add(t135400, Value((dry6_63110 ? 0.0 : (less(get(o_63105, NM(209), SITE(92029)), Value(0.15), 1) ? ((num(get(o_63105, NM(209), SITE(92028))) * num(dt_63104)) / 45.0) : ((-num(dt_63104)) / 220.0))))); }); (num(t135401) - ((num(r_63111) * num(dt_63104)) / 30.0)); }))}; call(G.clamp4_255, undefined, t135399, uint32_t(1)); }); set(g_63107, NM(209), t135402, SITE(92030)); t135402; });
return undefined;
}
// seat 52207
Value w10055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63300 = c[0]; Value col_63301 = c[1]; Value y_63302 = c[2]; 
(void)({ const Value t135883 = col_63301; set(c2_63300, NM(178), t135883, SITE(92430)); t135883; });
Value w_63303 = get(c2_63300, NM(182), SITE(92431));
(void)({ const double t135884 = Jmax(0.07, (num(w_63303) * 1.3)); set(c2_63300, NM(182), Value(t135884), SITE(92432)); t135884; });
(void)({ const Value t135885 = c2_63300; invoke(t135885, NM(179), SITE(92433), nullptr, uint32_t(0)); });
(void)({ const Value t135886 = c2_63300; ({ const Value t135887[] = {Value((-0.22)), y_63302}; invoke(t135886, NM(186), SITE(92434), t135887, uint32_t(2)); }); });
(void)({ const Value t135888 = c2_63300; ({ const Value t135889[] = {Value((-0.18)), add(y_63302, Value(0.45))}; invoke(t135888, NM(185), SITE(92435), t135889, uint32_t(2)); }); });
(void)({ const Value t135890 = c2_63300; ({ const Value t135891[] = {Value((-0.3)), add(y_63302, Value(0.95))}; invoke(t135890, NM(185), SITE(92436), t135891, uint32_t(2)); }); });
(void)({ const Value t135892 = c2_63300; ({ const Value t135893[] = {Value(0.24), y_63302}; invoke(t135892, NM(186), SITE(92437), t135893, uint32_t(2)); }); });
(void)({ const Value t135894 = c2_63300; ({ const Value t135895[] = {Value(0.2), add(y_63302, Value(0.45))}; invoke(t135894, NM(185), SITE(92438), t135895, uint32_t(2)); }); });
(void)({ const Value t135896 = c2_63300; ({ const Value t135897[] = {Value((-0.18)), add(y_63302, Value(0.45))}; invoke(t135896, NM(185), SITE(92439), t135897, uint32_t(2)); }); });
(void)({ const Value t135898 = c2_63300; ({ const Value t135899[] = {Value(0.2), add(y_63302, Value(0.45))}; invoke(t135898, NM(186), SITE(92440), t135899, uint32_t(2)); }); });
(void)({ const Value t135900 = c2_63300; ({ const Value t135901[] = {Value(0.2), add(y_63302, Value(0.66))}; invoke(t135900, NM(185), SITE(92441), t135901, uint32_t(2)); }); });
(void)({ const Value t135902 = c2_63300; ({ const Value t135903[] = {Value((-0.23)), add(y_63302, Value(0.66))}; invoke(t135902, NM(185), SITE(92442), t135903, uint32_t(2)); }); });
(void)({ const Value t135904 = c2_63300; invoke(t135904, NM(183), SITE(92443), nullptr, uint32_t(0)); });
(void)({ const Value t135905 = w_63303; set(c2_63300, NM(182), t135905, SITE(92444)); t135905; });
return undefined;
}
// held 52712
Value w10089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63456 = c[0]; Value x_63457 = c[1]; Value y_63458 = c[2]; Value m3_63459 = c[3]; Value o_63460 = c[4]; 
const Value t136624 = K_63456; needObject(t136624); Value c2_63461 = get(t136624, NM(159), SITE(92926)); Value here3_63462 = get(t136624, NM(150), SITE(92927)); Value time_63463 = get(t136624, NM(153), SITE(92928)); Value d_63464 = ({ const Value t136625 = get(o_63460, NM(144), SITE(92929)); truthy(t136625) ? t136625 : Value(1.0); }); Value k_63465 = ({ const Value t136626 = get(o_63460, NM(163), SITE(92930)); truthy(t136626) ? t136626 : Value(1.0); });
if (truthy(get(o_63460, NM(169), SITE(92931)))) {
{
Value w_63466 = ({ const Value t136627[] = {Value(((-num(get(here3_63462, NM(301), SITE(92932)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_255, undefined, t136627, uint32_t(3)); }); double sh3_63467 = (equal(get(o_63460, NM(169), SITE(92933)), Value(2.0)) ? (0.12 * std::sin(({ double t136628 = (num(time_63463) * 17.0); (t136628 + (num(x_63457) * 0.01)); }))) : 0.0);
(void)({ const Value t136629 = c2_63461; invoke(t136629, NM(35), SITE(92934), nullptr, uint32_t(0)); });
(void)({ const Value t136630 = c2_63461; ({ const Value t136631[] = {add(x_63457, Value((((num(d_63464) * 0.2) * num(m3_63459)) * num(k_63465)))), Value((num(y_63458) - (((equal(get(o_63460, NM(143), SITE(92935)), TX(969)) ? 0.98 : 1.32) * num(m3_63459)) * num(k_63465))))}; invoke(t136630, NM(200), SITE(92936), t136631, uint32_t(2)); }); });
(void)({ const Value t136632 = c2_63461; ({ const Value t136633[] = {Value((((-num(w_63466)) * 0.6) + sh3_63467))}; invoke(t136632, NM(597), SITE(92937), t136633, uint32_t(1)); }); });
(void)({ const Value t136634 = c2_63461; ({ const Value t136635[] = {Value(({ double t136638 = (num(m3_63459) * num(k_63465)); (t136638 * num(({ const Value t136636[] = {Value(0.12), Value(1.0), ({ const Value t136637 = get(o_63460, NM(398), SITE(92938)); !t136637.none() ? t136637 : Value(1.0); })}; call(G.mix3_256, undefined, t136636, uint32_t(3)); }))); })), Value(((-num(m3_63459)) * num(k_63465)))}; invoke(t136634, NM(175), SITE(92939), t136635, uint32_t(2)); }); });
(void)({ const Value t136639 = c2_63461; const Value t136641 = get(t136639, NM(30), SITE(92940)); const double t136642 = (num(t136641) * num(({ const Value t136643[] = {({ const Value t136644 = get(o_63460, NM(398), SITE(92941)); !t136644.none() ? t136644 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_258, undefined, t136643, uint32_t(3)); }))); set(t136639, NM(30), Value(t136642), SITE(92942)); t136642; });
(void)({ const Value t136646 = ({ const Value t136645 = TX(91); set(c2_63461, NM(177), t136645, SITE(92943)); t136645; }); set(c2_63461, NM(176), t136646, SITE(92944)); t136646; });
(void)({ const double t136647 = (1.0 / num(m3_63459)); set(c2_63461, NM(182), Value(t136647), SITE(92945)); t136647; });
(void)({ const Value t136648 = get(K_63456, NM(268), SITE(92946)); set(c2_63461, NM(178), t136648, SITE(92947)); t136648; });
Value col_63468 = ({ const Value t136649 = K_63456; ({ const Value t136650[] = {({ const Value t136651 = K_63456; ({ const Value t136652[] = {({ const Value t136653 = get(K_63456, NM(191), SITE(92948)); ({ const Value t136654[] = {({ const Value t136655 = K_63456; ({ const Value t136656[] = {get(o_63460, NM(96), SITE(92949))}; invoke(t136655, NM(1508), SITE(92950), t136656, uint32_t(1)); }); })}; invoke(t136653, NM(296), SITE(92951), t136654, uint32_t(1)); }); }), get(get(K_63456, NM(191), SITE(92952)), NM(79), SITE(92953)), Value((0.3 * num(get(get(K_63456, NM(191), SITE(92954)), NM(223), SITE(92955)))))}; invoke(t136651, NM(263), SITE(92956), t136652, uint32_t(3)); }); })}; invoke(t136649, NM(262), SITE(92957), t136650, uint32_t(1)); }); });
(void)({ const Value t136657 = c2_63461; invoke(t136657, NM(179), SITE(92958), nullptr, uint32_t(0)); });
(void)({ const Value t136658 = c2_63461; ({ const Value t136659[] = {Value(0.0), Value((-0.12))}; invoke(t136658, NM(186), SITE(92959), t136659, uint32_t(2)); }); });
(void)({ const Value t136660 = c2_63461; ({ const Value t136661[] = {Value(0.0), Value(0.85)}; invoke(t136660, NM(185), SITE(92960), t136661, uint32_t(2)); }); });
(void)({ const Value t136662 = c2_63461; invoke(t136662, NM(183), SITE(92961), nullptr, uint32_t(0)); });
if (equal(get(o_63460, NM(169), SITE(92962)), Value(2.0))) {
{
(void)({ const Value t136663 = c2_63461; ({ const Value t136664[] = {Value(0.0), Value(0.85)}; invoke(t136663, NM(200), SITE(92963), t136664, uint32_t(2)); }); });
(void)({ const Value t136665 = self; ({ const Value t136666[] = {c2_63461, col_63468, Value(0.0)}; invoke(t136665, NM(493), SITE(92964), t136666, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t136667 = c2_63461; ({ const Value t136668[] = {Value(0.0), Value(0.62)}; invoke(t136667, NM(200), SITE(92965), t136668, uint32_t(2)); }); });
(void)({ const Value t136669[] = {c2_63461, Value(0.56), Value(0.28)}; call(G.awning_1723, undefined, t136669, uint32_t(3)); });
(void)({ const Value t136670 = col_63468; set(c2_63461, NM(27), t136670, SITE(92966)); t136670; });
(void)({ const Value t136671 = c2_63461; invoke(t136671, NM(181), SITE(92967), nullptr, uint32_t(0)); });
(void)({ const Value t136672 = c2_63461; invoke(t136672, NM(183), SITE(92968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136673 = c2_63461; invoke(t136673, NM(40), SITE(92969), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63462, NM(134), SITE(92970)), Value(3.0), 0)) {
(void)({ const Value t136674 = self; ({ const Value t136675[] = {K_63456, add(x_63457, Value((((num(d_63464) * 0.22) * num(m3_63459)) * num(k_63465)))), Value((num(y_63458) - ((1.55 * num(m3_63459)) * num(k_63465)))), m3_63459, d_63464, Value((num(x_63457) * 0.13))}; invoke(t136674, NM(3001), SITE(92971), t136675, uint32_t(6)); }); });
}
return undefined;
}
// function 52824
Value w10101(const Call& c) { (void)c;   const Value time_63526 = c.fn->held_()[0];  Value e_63532 = c[0]; 
return Value((({ double t136829 = (num(time_63526) - num(get(e_63532, NM(1176), SITE(93124)))); less(Value(t136829), get(e_63532, NM(561), SITE(93125)), 0); }) && less(time_63526, get(e_63532, NM(1176), SITE(93126)), 3)));
}
// things 53183
Value w10130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63747 = c[0]; 
if (truthy(get(self, NM(1309), SITE(93528)))) {
{
(void)({ const bool t137294 = false; set(self, NM(1309), Value(t137294), SITE(93529)); t137294; });
Value W9_63748 = get(self, NM(1083), SITE(93530));
(void)({ const Value t137295 = W9_63748; ({ const Value t137296[] = {K_63747, get(self, NM(2479), SITE(93531))}; invoke(t137295, NM(423), SITE(93532), t137296, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_63748, NM(1369), SITE(93533)), SITE(93534)))) {
(void)({ const Value t137299 = ({ const Value t137298 = get(K_63747, NM(79), SITE(93537)); Value t137297 = get(t137298, NM(1369), SITE(93535)); if (!truthy(t137297)) { t137297 = Value(array()); set(t137298, NM(1369), t137297, SITE(93536)); } t137297; }); ({ Arr* t137300 = array(1); spread(t137300, ({ const Value t137301 = get(W9_63748, NM(1369), SITE(93538)); ({ const Value t137302[] = {Value(0.0)}; invoke(t137301, NM(343), SITE(93539), t137302, uint32_t(1)); }); })); const Value t137300r = invoke(t137299, NM(2), SITE(93540), t137300->a, uint32_t(t137300->n)); keep(t137300); t137300r; }); });
}
}
}
return ({ const Value t137303 = get(self, NM(1083), SITE(93541)); ({ const Value t137304[] = {K_63747}; invoke(t137303, NM(1395), SITE(93542), t137304, uint32_t(1)); }); });
}
// glass 53206
Value w10135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63766 = c[0]; 
Value key7_63767 = (truthy(get(o_63766, NM(1429), SITE(93557))) ? add(TX(244), get(o_63766, NM(163), SITE(93554))) : ({ Value t137316 = get(o_63766, NM(163), SITE(93555)); add(t137316, ({ const Value t137315 = get(o_63766, NM(596), SITE(93556)); truthy(t137315) ? t137315 : TX(2); })); }));
Value g_63768 = ({ const Value t137317 = G.GLASS5_1733; ({ const Value t137318[] = {key7_63767}; invoke(t137317, NM(196), SITE(93558), t137318, uint32_t(1)); }); });
if (({ Value t137319 = g_63768; !equal(t137319, ({ 0.0; undefined; })); })) {
return g_63768;
}
(void)(g_63768 = null);
if (truthy(get(o_63766, NM(1429), SITE(93559)))) {
{
Value a2_63769 = ({ Value t137320 = G.ART_1559; element(t137320, get(o_63766, NM(163), SITE(93560))); });
if (truthy(a2_63769)) {
{
double mid5_63770 = (num(({ Value t137321 = get(a2_63769, NM(575), SITE(93561)); add(t137321, get(a2_63769, NM(577), SITE(93562))); })) / 2.0); Value P15_63771 = Value(array());
for (Walk t137322(({ const Value t137323 = Value(array()); ({ const Value t137324[] = {({ const Value t137325 = get(a2_63769, NM(295), SITE(93563)); truthy(t137325) ? t137325 : Value(array()); })}; invoke(t137323, NM(412), SITE(93564), t137324, uint32_t(1)); }); })); t137322.next();) { Value t_63772 = t137322.now();
(void)({ const Value t137326 = P15_63771; ({ const Value t137327[] = {({ const Value t137330 = ({ const Value t137328 = t_63772; ({ const Value t137329[] = {regex(TX(1499), "g")}; invoke(t137328, NM(1086), SITE(93565), t137329, uint32_t(1)); }); }); ({ const Value t137331[] = {Value(function(w10136, "", 1, {}, 2))}; invoke(t137330, NM(16), SITE(93566), t137331, uint32_t(1)); }); })}; invoke(t137326, NM(2), SITE(93567), t137327, uint32_t(1)); }); });
}
(void)(g_63768 = made(SHAPE(1619), {f1853(P15_63771, Value(mid5_63770)), listed({Value((num(get(get(a2_63769, NM(625), SITE(93568)), NM(7), SITE(93569))) - mid5_63770)), Value((num(get(get(a2_63769, NM(625), SITE(93570)), NM(8), SITE(93571))) - 0.12))}), listed({Value(((num(get(a2_63769, NM(575), SITE(93572))) - mid5_63770) - 0.12))})}));
}
}
}
} else {
{
Value q2_63775 = ({ Value t137332 = get(o_63766, NM(163), SITE(93573)); f527(t137332, get(o_63766, NM(596), SITE(93574))); }); Value F6_63776 = ({ Value t137334; t137334 = ({ const Value t137335 = q2_63775; if (t137335.none()) goto L137333; get(t137335, NM(386), SITE(93575)); }); L137333: t137334; }); Value last4_63777 = ({ Value t137337; t137337 = ({ Value t137339 = ({ const Value t137338 = q2_63775; if (t137338.none()) goto L137336; get(t137338, NM(574), SITE(93576)); }); element(t137339, (num(lengthOf(get(q2_63775, NM(574), SITE(93577)), SITE(93578))) - 1.0)); }); L137336: t137337; });
if (truthy(F6_63776)) {
{
Value P15_63778 = Value(array());
Value x_63779 = Value(0.0); Value y_63780 = Value(0.0);
for (Walk t137340(({ const Value t137343 = ({ const Value t137342 = get(F6_63776, NM(2746), SITE(93579)); truthy(t137342) ? t137342 : TX(2); }); ({ const Value t137344[] = {regex(TX(6844), "g")}; invoke(t137343, NM(2341), SITE(93580), t137344, uint32_t(1)); }); })); t137340.next();) { const Value t137341 = listOf(t137340.now()); Value k_63782 = element(t137341, 1.0); Value n3_63783 = element(t137341, 2.0);
{
Value v_63784 = ({ const Value t137348 = ({ const Value t137347 = ({ const Value t137345 = n3_63783; ({ const Value t137346[] = {regex(TX(7127), "g")}; invoke(t137345, NM(1086), SITE(93581), t137346, uint32_t(1)); }); }); truthy(t137347) ? t137347 : Value(array()); }); ({ const Value t137349[] = {global(NM(1085), SITE(93582))}; invoke(t137348, NM(16), SITE(93583), t137349, uint32_t(1)); }); });
if (equal(k_63782, TX(260))) {
(void)({ const Value t137350 = P15_63778; ({ const Value t137351[] = {Value(array())}; invoke(t137350, NM(2), SITE(93584), t137351, uint32_t(1)); }); });
}
if (equal(k_63782, TX(1979))) {
(void)(x_63779 = element(v_63784, 0.0));
} else {
if (equal(k_63782, TX(1716))) {
(void)(y_63780 = element(v_63784, 0.0));
} else {
{
(void)(x_63779 = element(v_63784, (num(lengthOf(v_63784, SITE(93585))) - 2.0)));
(void)(y_63780 = element(v_63784, (num(lengthOf(v_63784, SITE(93586))) - 1.0)));
}
}
}
(void)({ Value t137353; t137353 = ({ const Value t137354 = element(P15_63778, (num(lengthOf(P15_63778, SITE(93587))) - 1.0)); if (t137354.none()) goto L137352; ({ const Value t137355[] = {listed({x_63779, y_63780})}; invoke(t137354, NM(2), SITE(93588), t137355, uint32_t(1)); }); }); L137352: t137353; });
}
}
Value off3_63781 = (!equal(last4_63777, F6_63776) ? element(get(F6_63776, NM(462), SITE(93589)), 0.0) : Value(0.0));
(void)(g_63768 = made(SHAPE(1619), {f1853(P15_63778, get(q2_63775, NM(594), SITE(93590))), ({ const Value t137357 = get(last4_63777, NM(577), SITE(93591)); !truthy(t137357) ? t137357 : listed({Value(({ Value t137356 = add(element(get(last4_63777, NM(577), SITE(93592)), 0.0), off3_63781); (num(t137356) - num(get(q2_63775, NM(594), SITE(93593)))); })), Value((num(element(get(last4_63777, NM(577), SITE(93594)), 1.0)) - 0.12))}); }), listed({Value((({ Value t137358 = get(F6_63776, NM(575), SITE(93595)); (num(t137358) - num(get(q2_63775, NM(594), SITE(93596)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t137359 = G.GLASS5_1733; ({ const Value t137360[] = {key7_63767, g_63768}; invoke(t137359, NM(199), SITE(93597), t137360, uint32_t(2)); }); });
return g_63768;
}
// gears 54749
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value p_64898 = c[0]; 
(void)({ const Value t139629 = p_64898; ({ const Value t139630[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1745, Value(0.02)}; invoke(t139629, NM(284), SITE(95228), t139630, uint32_t(3)); }); });
(void)({ const Value t139631 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t139632[] = {Value(function(w10283, "", 1, {p_64898}, 2))}; invoke(t139631, NM(21), SITE(95229), t139632, uint32_t(1)); }); });
return undefined;
}
// function 54971
Value w10311(const Call& c) { (void)c;   const Value G17_64961 = c.fn->held_()[0]; const Value j_64963 = c.fn->held_()[1]; const Value o_64964 = c.fn->held_()[2];  Value p2_64965 = c[0]; 
(void)({ const Value t139755 = p2_64965; ({ const Value t139756[] = {Value((num(get(G17_64961, NM(575), SITE(95288))) - 0.06)), add(Value((0.79 - num(get(G17_64961, NM(157), SITE(95289))))), j_64963), Value(function(w10312, "", 1, {o_64964}, 2))}; invoke(t139755, NM(457), SITE(95290), t139756, uint32_t(3)); }); });
(void)({ const Value t139757 = p2_64965; ({ const Value t139758[] = {Value(0.66), Value((1.45 - num(get(G17_64961, NM(157), SITE(95291))))), Value(function(w10313, "", 1, {o_64964}, 2))}; invoke(t139757, NM(457), SITE(95292), t139758, uint32_t(3)); }); });
return undefined;
}
// function 55002
Value w10323(const Call& c) { (void)c;   const double L3_64994 = num(c.fn->held_()[0]); const Value R4_64992 = c.fn->held_()[1]; const bool late3_64995 = truthy(c.fn->held_()[2]);  Value p2_65000 = c[0]; 
{ double a2_65001 = (-0.3);
for (; (a2_65001 < (L3_64994 + 0.4)); (void)(a2_65001 = (a2_65001 + 0.55))) {
(void)({ const Value t139819 = p2_65000; ({ const Value t139820[] = {Value(a2_65001), Value((0.12 + (num(call(R4_64992, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10322(TX(7344), TX(7345), late3_64995), Value(0.0)}; invoke(t139819, NM(142), SITE(95344), t139820, uint32_t(5)); }); });
} }
(void)({ const Value t139821 = p2_65000; ({ const Value t139822[] = {Value(0.0), Value(0.0), Value(L3_64994), Value(0.2), f10322(TX(7346), TX(7347), late3_64995), Value(0.0)}; invoke(t139821, NM(157), SITE(95345), t139822, uint32_t(6)); }); });
for (Walk t139823(listed({listed({Value(0.5), TX(7348), TX(7349)}), listed({Value(1.35), TX(1831), TX(2)}), listed({Value(2.2), TX(4679), TX(7350)})})); t139823.next();) { const Value t139824 = listOf(t139823.now()); Value a2_65002 = element(t139824, 0.0); Value c2_65003 = element(t139824, 1.0); Value t_65004 = element(t139824, 2.0);
(void)({ const Value t139825 = p2_65000; ({ const Value t139826[] = {a2_65002, Value(0.18), Value(function(w10324, "", 1, {c2_65003, t_65004, Value(late3_64995)}, 2))}; invoke(t139825, NM(457), SITE(95346), t139826, uint32_t(3)); }); });
}
(void)({ const Value t139827 = p2_65000; ({ const Value t139828[] = {Value((L3_64994 * 0.56)), Value(0.2), Value(function(w10325, "", 1, {Value(late3_64995)}, 2))}; invoke(t139827, NM(457), SITE(95347), t139828, uint32_t(3)); }); });
(void)({ const Value t139829 = p2_65000; ({ const Value t139830[] = {Value((L3_64994 - 0.75)), Value(0.2), Value(function(w10326, "", 1, {}, 2))}; invoke(t139829, NM(457), SITE(95348), t139830, uint32_t(3)); }); });
{ double a2_65008 = 0.0;
for (; (a2_65008 < L3_64994); (void)(a2_65008 = (a2_65008 + 0.28))) {
{
Value c2_65009 = ({ Value t139832 = listed({TX(7348), TX(4752), TX(4679)}); element(t139832, Jmod(Jround((a2_65008 / 0.28)), 3.0)); });
(void)({ const Value t139833 = p2_65000; ({ const Value t139834[] = {listed({listed({Value(a2_65008), Value((1.52 + (0.05 * std::sin((a2_65008 * 2.0)))))}), listed({Value((a2_65008 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_65008 * 2.0)))))}), listed({Value((a2_65008 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_65008 * 2.0)))))})}), f10322(c2_65009, TX(7351), late3_64995), Value(0.0)}; invoke(t139833, NM(253), SITE(95349), t139834, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 55779
Value w10374(const Call& c) { (void)c;   const Value f3_65229 = c.fn->held_()[0]; const Value dz_65230 = c.fn->held_()[1]; const Value PX_65226 = c.fn->held_()[2]; const Value PY_65227 = c.fn->held_()[3]; const Value H6_65237 = c.fn->held_()[4]; const Value box10_65224 = c.fn->held_()[5]; const Value right_65225 = c.fn->held_()[6]; const Value c2_65234 = c.fn->held_()[7]; const Value css12_65231 = c.fn->held_()[8]; const Value mixc17_65232 = c.fn->held_()[9]; const Value K_65223 = c.fn->held_()[10]; const Value L3_65233 = c.fn->held_()[11]; const Value WHITE34_65235 = c.fn->held_()[12]; const Value BLACK22_65236 = c.fn->held_()[13];  const Value t140315 = listOf(c[0]); Value k_65241 = element(t140315, 0.0); Value l_65242 = element(t140315, 1.0); 
return listed({Value(((num(k_65241) * 1.2) - 0.3)), Value(function(w10375, "", 0, {l_65242, f3_65229, dz_65230, PX_65226, PY_65227, H6_65237, box10_65224, right_65225, c2_65234, css12_65231, mixc17_65232, K_65223, L3_65233, WHITE34_65235, BLACK22_65236}, 2))});
}
// lean 57389
Value w10441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65528 = c[0]; Value z_65529 = c[1]; Value side7_65530 = c[2]; 
double k_65531 = ((num(({ const Value t140881[] = {Value(double(i32(num(get(b_65528, NM(78), SITE(96042)))) | i32(0.0))), Value(3.0)}; call(G.hash_259, undefined, t140881, uint32_t(2)); })) - 0.5) * 0.9); double bow4_65532 = ((less(z_65529, Value(56.0), 1) && !truthy(get(b_65528, NM(398), SITE(96045)))) ? ({ double t140885 = ({ double t140883 = Jmin(70.0, (num(get(b_65528, NM(59), SITE(96043))) * 0.3)); (t140883 * num(({ const Value t140882[] = {z_65529, Value(56.0), Value(170.0)}; call(G.ease_258, undefined, t140882, uint32_t(3)); }))); }); (t140885 * num(({ const Value t140884[] = {Value(double(i32(num(get(b_65528, NM(78), SITE(96044)))) | i32(0.0))), Value((less(side7_65530, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_65529) / 130.0))}; call(G.noise_260, undefined, t140884, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side7_65530) ? ({ double t140886 = ((-num(side7_65530)) * k_65531); (t140886 * num((less(z_65529, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_65529) - 30.0)) * 53.0) / 23.0)) : z_65529))); }) : (less(z_65529, Value((G.FAR5_1948 + 2.0)), 1) ? (num(z_65529) * k_65531) : 0.0)) + bow4_65532));
}
// species 64310
Value w10699(const Call& c) { Globals& G = *now_; (void)c;     Value r_67084 = c[0]; Value d_67085 = c[1]; Value H6_67086 = c[2]; 
return (less(r_67084, Value(0.5), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_67084, Value(0.74), 0) ? (less(H6_67086, add(get(G.LEVEL4_2065, NM(1546), SITE(98239)), Value(110.0)), 1) ? listed({TX(119), Value(12.0), Value(22.0)}) : listed({TX(7513), Value(11.0), Value(19.0)})) : (less(r_67084, Value(0.84), 0) ? (less(H6_67086, add(get(G.LEVEL4_2065, NM(1546), SITE(98240)), Value(110.0)), 1) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(120), Value(10.0), Value(16.0)})) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// function 64736
Value w10737(const Call& c) { Globals& G = *now_; (void)c;   const double t_67231 = num(c.fn->held_()[0]);  Value e_67234 = c[0]; 
double u_67235 = (t_67231 + ((num(e_67234) * G.TAU7_457) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_67235) * 0.75))), Value((1.5 - (std::sin(u_67235) * 0.75)))}), listed({Value((3.0 + (std::cos(u_67235) * 0.75))), Value((1.5 + (std::sin(u_67235) * 0.75)))})});
}
// hexed 65442
Value w10800(const Call& c) { (void)c;     Value h4_67496 = c[0]; 
return ({ const Value t145396 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t145397[] = {Value(function(w10801, "", 1, {h4_67496}, 2))}; invoke(t145396, NM(16), SITE(98781), t145397, uint32_t(1)); }); });
}
// people2 66069
Value w10854(const Call& c) { Globals& G = *now_; (void)c;     Value K_67719 = c[0]; Value i_67720 = c[1]; Value x_67721 = c[2]; Value z_67722 = c[3]; Value seed2_67723 = c[4]; Value t145726 = c[5]; if (t145726.undef()) t145726 = Value(object()); Value o_67724 = t145726; 
return ({ const Value t145727 = K_67719; ({ const Value t145728[] = {add(get(i_67720, NM(78), SITE(98939)), x_67721), z_67722, ({ Obj* t145729 = object(4); copyInto(t145729, ({ const Value t145730 = K_67719; ({ const Value t145731[] = {seed2_67723}; invoke(t145730, NM(378), SITE(98940), t145731, uint32_t(1)); }); })); t145729->put(NM(103), Value((less(({ const Value t145732[] = {seed2_67723, Value(4.0)}; call(G.hash_259, undefined, t145732, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t145729->put(NM(104), ({ Value t145733 = listed({TX(7561), TX(7562), TX(7563)}); element(t145733, Jmod(num(seed2_67723), 3.0)); })); copyInto(t145729, o_67724); Value{t145729}; })}; invoke(t145727, NM(156), SITE(98941), t145728, uint32_t(3)); }); });
}
// rooms 67735
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_68627 = c[0]; Value P15_68628 = c[1]; Value a2_68629 = c[2]; Value b_68630 = c[3]; Value w_68631 = c[4]; Value h4_68632 = c[5]; Value s2_68633 = c[6]; 
if (less(get(get(K_68627, NM(191), SITE(100557)), NM(223), SITE(100558)), Value(0.02), 0)) {
return undefined;
}
Value nx_68634 = ({ const Value t148357[] = {Value(Jround((num(w_68631) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_255, undefined, t148357, uint32_t(3)); }); Value ny_68635 = ({ const Value t148358[] = {Value(Jround((num(h4_68632) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_255, undefined, t148358, uint32_t(3)); });
(void)({ const Value t148359 = P15_68628; ({ const Value t148360[] = {add(a2_68629, Value(1.4)), add(b_68630, Value(2.0)), nx_68634, ny_68635, Value(((num(w_68631) - 2.0) / num(nx_68634))), Value(((num(h4_68632) - 2.0) / num(ny_68635))), Value(Jmax(1.4, ((num(w_68631) / num(nx_68634)) * 0.5))), Value(Jmax(1.4, ((num(h4_68632) / num(ny_68635)) * 0.4))), s2_68633, made(SHAPE(1290), {Value(0.6)})}; invoke(t148359, NM(283), SITE(100559), t148360, uint32_t(10)); }); });
return undefined;
}
// species 68325
Value w11054(const Call& c) { (void)c;     Value r_68742 = c[0]; 
return (less(r_68742, Value(0.4), 0) ? listed({TX(7871), Value(7.0), Value(13.0)}) : (less(r_68742, Value(0.7), 0) ? listed({TX(7872), Value(4.0), Value(7.0)}) : (less(r_68742, Value(0.9), 0) ? listed({TX(7870), Value(5.0), Value(9.0)}) : listed({TX(7693), Value(0.8), Value(1.5)}))));
}
// species 68613
Value w11064(const Call& c) { (void)c;     Value r_68754 = c[0]; 
return (less(r_68754, Value(0.62), 0) ? listed({TX(7870), Value(9.0), Value(18.0)}) : (less(r_68754, Value(0.82), 0) ? listed({TX(1864), Value(12.0), Value(20.0)}) : listed({TX(1920), Value(0.5), Value(1.2)})));
}
// block3 69156
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value K_68891 = c[0]; Value P15_68892 = c[1]; Value a2_68893 = c[2]; Value b_68894 = c[3]; Value w_68895 = c[4]; Value h4_68896 = c[5]; Value s2_68897 = c[6]; Value t148729 = c[7]; if (t148729.undef()) t148729 = G.GRANITE2_2299; Value q2_68898 = t148729; 
double n3_68899 = 26.0; Value l_68900 = Value(array()); double sun_68901 = ({ Value t148731 = ({ const Value t148730[] = {K_68891}; call(G.sunSide_2170, undefined, t148730, uint32_t(1)); }); (num(t148731) * num(get(P15_68892, NM(144), SITE(100828)))); });
{ double e_68902 = 0.0;
for (; (e_68902 < n3_68899); (e_68902 = (e_68902 + 1.0))) {
{
double t_68903 = ({ double t148733 = (e_68902 / n3_68899); (t148733 * G.TAU7_457); }); double u_68904 = std::cos(t_68903); double v_68905 = std::sin(t_68903); double k_68906 = (({ double t148735 = ({ double t148734 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_68903)), s2_68897))))); (t148734 + (0.04 * std::sin(((3.0 * t_68903) + (num(s2_68897) * 1.7))))); }); (t148735 + (0.02 * std::sin(((5.0 * t_68903) + (num(s2_68897) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_68904), 1.35) + Jpow(std::fabs(v_68905), 1.35)), 0.01), 0.5));
(void)({ const Value t148736 = l_68900; ({ const Value t148737[] = {listed({add(a2_68893, Value((((u_68904 * num(w_68895)) / 2.0) * k_68906))), Value(({ Value t148739 = add(b_68894, Value((num(h4_68896) * 0.05))); Jmax(num(t148739), num(({ Value t148738 = add(b_68894, Value((num(h4_68896) / 2.0))); add(t148738, Value((((v_68905 * num(h4_68896)) / 2.0) * k_68906))); }))); }))})}; invoke(t148736, NM(2), SITE(100829), t148737, uint32_t(1)); }); });
}
} }
(void)({ const Value t148740 = P15_68892; ({ const Value t148741[] = {l_68900, ({ const Value t148742 = K_68891; ({ const Value t148743[] = {q2_68898, Value(0.25)}; invoke(t148742, NM(309), SITE(100830), t148743, uint32_t(2)); }); })}; invoke(t148740, NM(274), SITE(100831), t148741, uint32_t(2)); }); });
(void)({ const Value t148744[] = {K_68891, P15_68892, l_68900, listed({listed({Value((num(a2_68893) - ((sun_68901 * num(w_68895)) * 0.06))), add(b_68894, Value((num(h4_68896) * 1.04)))}), listed({Value((num(a2_68893) - ((sun_68901 * num(w_68895)) * 0.7))), add(b_68894, Value((num(h4_68896) * 1.04)))}), listed({Value((num(a2_68893) - ((sun_68901 * num(w_68895)) * 0.7))), b_68894}), listed({add(a2_68893, Value(((sun_68901 * num(w_68895)) * 0.3))), b_68894}), listed({Value((num(a2_68893) - ((sun_68901 * num(w_68895)) * 0.1))), add(b_68894, Value((num(h4_68896) * 0.3)))})}), Value(0.2)}; call(G.shade3_2309, undefined, t148744, uint32_t(5)); });
if (((num(get(P15_68892, NM(264), SITE(100832))) * num(w_68895)) > 26.0)) {
(void)({ const Value t148745 = P15_68892; ({ const Value t148746[] = {listed({listed({listed({add(a2_68893, Value((num(w_68895) * ((0.3 * num(({ const Value t148747[] = {s2_68897, Value(30.0)}; call(G.hash_259, undefined, t148747, uint32_t(2)); }))) - 0.2)))), add(b_68894, Value((num(h4_68896) * 0.95)))}), listed({add(a2_68893, Value((num(w_68895) * ((0.2 * num(({ const Value t148748[] = {s2_68897, Value(31.0)}; call(G.hash_259, undefined, t148748, uint32_t(2)); }))) - 0.1)))), add(b_68894, Value((num(h4_68896) * 0.55)))}), listed({add(a2_68893, Value((num(w_68895) * ((0.3 * num(({ const Value t148749[] = {s2_68897, Value(32.0)}; call(G.hash_259, undefined, t148749, uint32_t(2)); }))) - 0.1)))), add(b_68894, Value((num(h4_68896) * 0.2)))})})}), ({ const Value t148750 = K_68891; ({ const Value t148751[] = {get(get(K_68891, NM(191), SITE(100833)), NM(79), SITE(100834)), Value(0.4)}; invoke(t148750, NM(262), SITE(100835), t148751, uint32_t(2)); }); }), Value(0.8)}; invoke(t148745, NM(275), SITE(100836), t148746, uint32_t(3)); }); });
}
return undefined;
}
// function 70528
Value w11234(const Call& c) { (void)c;     Value a2_69766 = c[0]; 
return listed({listed({a2_69766, Value(0.0)}), listed({a2_69766, Value(2.7)})});
}
// cattletrail 71775
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value K_70578 = c[0]; Value q2_70579 = c[1]; Value T5_70580 = c[2]; 
Value g_70581 = ({ const Value t153167[] = {K_70578, Value(90.0), Value(1.1), Value((num(({ const Value t153168 = T5_70580; ({ const Value t153169[] = {Value(1.0)}; invoke(t153168, NM(157), SITE(103533), t153169, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t153167, uint32_t(4)); }); Value d_70582 = ({ const Value t153170 = get(g_70581, NM(144), SITE(103534)); truthy(t153170) ? t153170 : Value(1.0); });
{ double e_70583 = 0.0;
for (; (e_70583 < 11.0); (e_70583 = (e_70583 + 1.0))) {
(void)({ const Value t153172 = K_70578; ({ const Value t153173[] = {(less(({ const Value t153174[] = {get(q2_70579, NM(140), SITE(103535)), Value(e_70583), Value(4.0)}; call(G.hash_259, undefined, t153174, uint32_t(3)); }), Value(0.2), 0) ? TX(1917) : TX(546)), Value(({ Value t153178 = ({ Value t153175 = get(q2_70579, NM(78), SITE(103536)); add(t153175, get(g_70581, NM(7), SITE(103537))); }); (num(t153178) - (num(d_70582) * num(({ double t153177 = (e_70583 * 2.5); add(Value(t153177), ({ const Value t153176[] = {get(q2_70579, NM(140), SITE(103538)), Value(e_70583)}; call(G.hash_259, undefined, t153176, uint32_t(2)); })); })))); })), ({ Value t153180 = get(q2_70579, NM(138), SITE(103539)); add(t153180, Value((2.2 * num(({ const Value t153179[] = {get(q2_70579, NM(140), SITE(103540)), Value(e_70583), Value(2.0)}; call(G.hash_259, undefined, t153179, uint32_t(3)); }))))); }), made(SHAPE(1761), {d_70582, Value(({ double t153181 = (num(get(K_70578, NM(153), SITE(103541))) * 2.6); (t153181 + (e_70583 * 1.3)); })), ({ Value t153182 = listed({TX(1083), TX(7932), TX(1057), TX(7978)}); element(t153182, Jmod(e_70583, 4.0)); }), ((Jmod(e_70583, 4.0) == 1.0) ? TX(7599) : ({ 0.0; undefined; })), ({ Value t153183 = get(K_70578, NM(153), SITE(103542)); add(t153183, Value(e_70583)); })})}; invoke(t153172, NM(986), SITE(103543), t153173, uint32_t(4)); }); });
} }
(void)f2699(K_70578, q2_70579, ({ Value t153184 = get(g_70581, NM(7), SITE(103544)); (num(t153184) - (num(d_70582) * 30.6)); }), d_70582, 1.1, T5_70580, MISSING);
(void)({ const Value t153185 = K_70578; ({ const Value t153186[] = {TX(608), Value(({ Value t153188 = ({ Value t153187 = get(q2_70579, NM(78), SITE(103545)); add(t153187, get(g_70581, NM(7), SITE(103546))); }); (num(t153188) - (num(d_70582) * 28.0)); })), get(q2_70579, NM(138), SITE(103547)), made(SHAPE(1666), {d_70582, Value((num(get(K_70578, NM(153), SITE(103548))) * 6.0)), TX(2201)})}; invoke(t153185, NM(986), SITE(103549), t153186, uint32_t(4)); }); });
return undefined;
}
// oldtractors 71781
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value K_70584 = c[0]; Value q2_70585 = c[1]; Value T5_70586 = c[2]; 
Value g_70587 = ({ const Value t153189[] = {K_70584, Value(110.0), Value(3.4), Value((num(({ const Value t153190 = T5_70586; ({ const Value t153191[] = {Value(1.0)}; invoke(t153190, NM(157), SITE(103550), t153191, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t153189, uint32_t(4)); }); Value d_70588 = ({ const Value t153192 = get(g_70587, NM(144), SITE(103551)); truthy(t153192) ? t153192 : Value(1.0); });
{ double e_70589 = 0.0;
for (; (e_70589 < 4.0); (e_70589 = (e_70589 + 1.0))) {
{
double X_70590 = ({ Value t153195 = ({ Value t153194 = get(q2_70585, NM(78), SITE(103552)); add(t153194, get(g_70587, NM(7), SITE(103553))); }); (num(t153195) - ((num(d_70588) * e_70589) * 5.4)); }); const Value t153198 = listOf(({ const Value t153196 = T5_70586; ({ const Value t153197[] = {Value(X_70590)}; invoke(t153196, NM(54), SITE(103554), t153197, uint32_t(1)); }); })); Value x_70591 = element(t153198, 0.0); Value y_70592 = element(t153198, 1.0);
(void)({ const Value t153199 = G.small4_2337; ({ const Value t153200[] = {K_70584, ({ Obj* t153201 = object(2); copyInto(t153201, q2_70585); t153201->put(NM(140), ({ Value t153202 = get(q2_70585, NM(140), SITE(103555)); add(t153202, Value(e_70589)); })); Value{t153201}; }), ({ Obj* t153203 = object(4); copyInto(t153203, T5_70586); t153203->put(NM(7), x_70591); t153203->put(NM(8), y_70592); t153203->put(NM(157), Value(function(w11385, "r", 0, {d_70588}, 2))); Value{t153203}; })}; invoke(t153199, NM(3090), SITE(103556), t153200, uint32_t(3)); }); });
(void)({ const Value t153204 = get(K_70584, NM(159), SITE(103557)); invoke(t153204, NM(35), SITE(103558), nullptr, uint32_t(0)); });
(void)({ const Value t153205 = get(K_70584, NM(159), SITE(103559)); ({ const Value t153206[] = {Value(0.0), Value(((-0.72) * num(get(T5_70586, NM(264), SITE(103560)))))}; invoke(t153205, NM(200), SITE(103561), t153206, uint32_t(2)); }); });
(void)({ const Value t153207 = K_70584; ({ const Value t153208[] = {Value((X_70590 - (0.72 * num(d_70588)))), get(q2_70585, NM(138), SITE(103562)), ({ Obj* t153209 = object(5); copyInto(t153209, ({ const Value t153210 = K_70584; ({ const Value t153211[] = {({ Value t153212 = get(q2_70585, NM(140), SITE(103563)); add(t153212, Value(e_70589)); })}; invoke(t153210, NM(378), SITE(103564), t153211, uint32_t(1)); }); })); t153209->put(NM(143), TX(969)); t153209->put(NM(144), d_70588); t153209->put(NM(103), Value(2.0)); t153209->put(NM(163), Value(0.96)); Value{t153209}; })}; invoke(t153207, NM(156), SITE(103565), t153208, uint32_t(3)); }); });
(void)({ const Value t153213 = get(K_70584, NM(159), SITE(103566)); invoke(t153213, NM(40), SITE(103567), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// w 72100
Value f11414(double y_70795) { Globals& G = *now_; 
return ((y_70795 < 57.0) ? ({ const Value t153758[] = {Value(31.0), Value(17.0), Value(Jpow((y_70795 / 57.0), 0.8))}; call(G.mix3_256, undefined, t153758, uint32_t(3)); }) : ((y_70795 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t153759[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t153760[] = {Value(y_70795), Value(58.0), Value(150.0)}; call(G.ease_258, undefined, t153760, uint32_t(3)); })), 0.7))}; call(G.mix3_256, undefined, t153759, uint32_t(3)); })));
}
// some 73651
Value w11552(const Call& c) { (void)c;     Value T5_71439 = c[0]; Value n3_71440 = c[1]; Value a2_71441 = c[2]; Value b_71442 = c[3]; 
return Value(double(i32(num(add(a2_71441, Value(({ Value t154992 = ({ const Value t154990 = T5_71439; ({ const Value t154991[] = {n3_71440}; invoke(t154990, NM(157), SITE(104513), t154991, uint32_t(1)); }); }); (num(t154992) * ((num(b_71442) - num(a2_71441)) + 0.99)); }))))) | i32(0.0)));
}
// busstop 73926
Value w11614(const Call& c) { Globals& G = *now_; (void)c;     Value K_71704 = c[0]; Value q2_71705 = c[1]; Value T5_71706 = c[2]; 
Value P15_71707 = ({ const Value t155429[] = {K_71704, q2_71705, T5_71706}; call(G.straight2_2415, undefined, t155429, uint32_t(3)); });
(void)({ const Value t155430[] = {K_71704, P15_71707, Value(0.0), Value(3.4), Value(2.3), ({ const Value t155431 = T5_71706; ({ const Value t155432[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t155431, NM(181), SITE(104780), t155432, uint32_t(1)); }); })}; call(G.shade4_2425, undefined, t155430, uint32_t(6)); });
(void)({ const Value t155433 = P15_71707; ({ const Value t155434[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t155435 = T5_71706; ({ const Value t155436[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155435, NM(181), SITE(104781), t155436, uint32_t(1)); }); })}; invoke(t155433, NM(112), SITE(104782), t155434, uint32_t(5)); }); });
{ double j_71708 = 0.0;
for (; ({ double t155439 = j_71708; less(Value(t155439), ({ const Value t155438[] = {T5_71706, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2416, undefined, t155438, uint32_t(4)); }), 0); }); (j_71708 = (j_71708 + 1.0))) {
if ((j_71708 < 2.0)) { (void)({ const Value t155440 = K_71704; ({ const Value t155441[] = {Value(({ double t155442 = (num(get(q2_71705, NM(78), SITE(104783))) - 0.9); (t155442 + (j_71708 * 1.1)); })), get(q2_71705, NM(138), SITE(104784)), ({ Obj* t155443 = object(2); copyInto(t155443, ({ const Value t155444 = K_71704; ({ const Value t155445[] = {({ Value t155446 = get(q2_71705, NM(140), SITE(104785)); add(t155446, Value(j_71708)); })}; invoke(t155444, NM(378), SITE(104786), t155445, uint32_t(1)); }); })); t155443->put(NM(143), TX(969)); Value{t155443}; })}; invoke(t155440, NM(156), SITE(104787), t155441, uint32_t(3)); }); });
 } else { if ((j_71708 == 2.0)) { (void)({ Value t155448 = add(get(q2_71705, NM(78), SITE(104788)), Value(2.3)); Value t155449 = get(q2_71705, NM(138), SITE(104789)); Value t155450 = ({ Value t155447 = get(q2_71705, NM(140), SITE(104790)); add(t155447, Value(j_71708)); }); f2754(K_71704, t155448, t155449, t155450, made(SHAPE(210), {Value(1.0)})); });
 } else { (void)({ const Value t155451 = K_71704; ({ const Value t155452[] = {Value((num(get(q2_71705, NM(78), SITE(104791))) - 2.4)), get(q2_71705, NM(138), SITE(104792)), ({ Obj* t155453 = object(2); copyInto(t155453, ({ const Value t155454 = K_71704; ({ const Value t155455[] = {({ Value t155456 = get(q2_71705, NM(140), SITE(104793)); add(t155456, Value(j_71708)); })}; invoke(t155454, NM(378), SITE(104794), t155455, uint32_t(1)); }); })); t155453->put(NM(143), ((std::sin((num(get(K_71704, NM(153), SITE(104795))) * 0.4)) > 0.4) ? TX(68) : TX(70))); Value{t155453}; })}; invoke(t155451, NM(156), SITE(104796), t155452, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t155457 = get(q2_71705, NM(78), SITE(104797)); (num(t155457) - num(get(K_71704, NM(78), SITE(104798)))); })) < 60.0) && less(({ const Value t155458 = T5_71706; ({ const Value t155459[] = {Value(5.0)}; invoke(t155458, NM(157), SITE(104799), t155459, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t155460 = K_71704; ({ const Value t155461[] = {add(get(q2_71705, NM(78), SITE(104800)), Value(3.2)), Value((num(get(q2_71705, NM(138), SITE(104801))) - 0.4)), ({ Obj* t155462 = object(2); copyInto(t155462, ({ const Value t155463 = K_71704; ({ const Value t155464[] = {add(get(q2_71705, NM(140), SITE(104802)), Value(8.0))}; invoke(t155463, NM(378), SITE(104803), t155464, uint32_t(1)); }); })); t155462->put(NM(143), TX(1063)); Value{t155462}; })}; invoke(t155460, NM(156), SITE(104804), t155461, uint32_t(3)); }); });
}
(void)({ const Value t155465 = P15_71707; ({ const Value t155466[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t155467 = T5_71706; ({ const Value t155468[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t155467, NM(181), SITE(104805), t155468, uint32_t(1)); }); })}; invoke(t155465, NM(112), SITE(104806), t155466, uint32_t(5)); }); });
return undefined;
}
// nestpole 74207
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K_71898 = c[0]; Value q2_71899 = c[1]; Value T5_71900 = c[2]; 
Value P15_71901 = ({ const Value t156152[] = {K_71898, q2_71899, T5_71900}; call(G.straight2_2415, undefined, t156152, uint32_t(3)); }); Value wood4_71902 = ({ const Value t156153 = T5_71900; ({ const Value t156154[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t156153, NM(181), SITE(105227), t156154, uint32_t(1)); }); });
(void)({ const Value t156155 = P15_71901; ({ const Value t156156[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_71902, Value(Jmax(1.8, (0.18 * num(get(P15_71901, NM(264), SITE(105228))))))}; invoke(t156155, NM(275), SITE(105229), t156156, uint32_t(3)); }); });
(void)({ Value t156157 = get(T5_71900, NM(181), SITE(105230)); f2760(K_71898, P15_71901, t156157, 0.0, 4.2, 1.5, 1.3, get(q2_71899, NM(140), SITE(105231))); });
return undefined;
}
// function 74225
Value w11653(const Call& c) { (void)c;   const Value T5_71919 = c.fn->held_()[0];  Value o_71922 = c[0]; 
return ({ const Value t156207 = T5_71919; ({ const Value t156208[] = {o_71922}; invoke(t156207, NM(181), SITE(105271), t156208, uint32_t(1)); }); });
}
// function 75757
Value w11794(const Call& c) { (void)c;   const Value P15_72633 = c.fn->held_()[0]; const Value S37_72632 = c.fn->held_()[1]; const Value mat5_72634 = c.fn->held_()[2];   

{ double e_72641 = 0.0;
for (; (e_72641 < 4.0); (e_72641 = (e_72641 + 1.0))) {
(void)({ double t158399 = ((-1.2) + (e_72641 * 0.8)); f11795(t158399, 1.2, 0.95, ((e_72641 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_72633, S37_72632, mat5_72634); });
} }
{ double e_72642 = 0.0;
for (; (e_72642 < 5.0); (e_72642 = (e_72642 + 1.0))) {
(void)({ double t158401 = ((-1.7) + (e_72642 * 0.82)); f11795(t158401, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_72642) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_72633, S37_72632, mat5_72634); });
} }
return undefined;
}
// areca 76589
Value w11905(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159529[] = {Value(4.0), ({ const Value t159530[] = {G.areca_2509}; call(G.mid3_2521, undefined, t159530, uint32_t(1)); })}; call(G.set7_2500, undefined, t159529, uint32_t(2)); });
}
// cone4 77229
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value K_73147 = c[0]; Value x_73148 = c[1]; Value y_73149 = c[2]; Value m3_73150 = c[3]; Value t159611 = c[4]; if (t159611.undef()) t159611 = Value(1.74); Value up6_73151 = t159611; Value t159612 = c[5]; if (t159612.undef()) t159612 = Value(0.27); Value w_73152 = t159612; Value t159613 = c[6]; if (t159613.undef()) t159613 = Value(53.0); Value z_73153 = t159613; 
if ((less(m3_73150, Value(2.6), 3) && equal(({ const Value t159614[] = {get(K_73147, NM(149), SITE(107393)), get(K_73147, NM(78), SITE(107394))}; call(G.peopleAt_337, undefined, t159614, uint32_t(2)); }), TX(922)))) {
(void)({ const Value t159615[] = {K_73147, x_73148, y_73149, m3_73150, up6_73151, w_73152, z_73153}; call(G.hat2_2538, undefined, t159615, uint32_t(7)); });
}
return undefined;
}
// buddha 77499
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K_73364 = c[0]; Value i_73365 = c[1]; Value T5_73366 = c[2]; 
const Value t160157 = T5_73366; needObject(t160157); Value r_73367 = get(t160157, NM(157), SITE(107763)); double m3_73368 = (num(get(T5_73366, NM(264), SITE(107764))) * 1.5); Value P15_73369 = ({ const Value t160158[] = {K_73364, get(T5_73366, NM(113), SITE(107765)), add(get(T5_73366, NM(8), SITE(107766)), Value(2.0)), Value(m3_73368), get(T5_73366, NM(49), SITE(107767))}; call(G.pen5_2492, undefined, t160158, uint32_t(5)); }); Value q2_73370 = ({ const Value t160159 = T5_73366; ({ const Value t160160[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t160159, NM(269), SITE(107768), t160160, uint32_t(1)); }); }); const Value t160161 = K_73364; needObject(t160161); Value c2_73371 = get(t160161, NM(159), SITE(107769));
(void)({ const double t160162 = 0.9; set(c2_73371, NM(182), Value(t160162), SITE(107770)); t160162; });
(void)({ const Value t160163 = P15_73369; ({ const Value t160164[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t160165 = T5_73366; ({ const Value t160166[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t160165, NM(269), SITE(107771), t160166, uint32_t(1)); }); })}; invoke(t160163, NM(112), SITE(107772), t160164, uint32_t(5)); }); });
(void)({ const Value t160167 = P15_73369; ({ const Value t160168[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_73370}; invoke(t160167, NM(512), SITE(107773), t160168, uint32_t(2)); }); });
{
Value curls_73372 = ({ const Value t160169 = T5_73366; ({ const Value t160170[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t160169, NM(269), SITE(107774), t160170, uint32_t(1)); }); }); Value dk_73373 = ({ const Value t160171 = K_73364; ({ const Value t160172[] = {G.BLACK11_2484, Value(0.34)}; invoke(t160171, NM(262), SITE(107775), t160172, uint32_t(2)); }); });
(void)({ const Value t160173 = P15_73369; ({ const Value t160174[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_73372}; invoke(t160173, NM(512), SITE(107776), t160174, uint32_t(2)); }); });
for (Walk t160175(listed({Value((-1.0)), Value(1.0)})); t160175.next();) { Value d_73374 = t160175.now();
{
(void)({ const Value t160176 = P15_73369; ({ const Value t160177[] = {listed({listed({Value((num(d_73374) * 2.6)), Value(23.9)}), listed({Value((num(d_73374) * 3.2)), Value(23.4), Value((num(d_73374) * 2.95)), Value(21.2)}), listed({Value((num(d_73374) * 2.6)), Value(20.6), Value((num(d_73374) * 2.45)), Value(21.6)})}), q2_73370}; invoke(t160176, NM(512), SITE(107777), t160177, uint32_t(2)); }); });
if ((m3_73368 > 1.2)) {
(void)({ const Value t160178 = P15_73369; ({ const Value t160179[] = {listed({listed({Value((num(d_73374) * 0.55)), Value(23.1)}), listed({Value((num(d_73374) * 1.15)), Value(22.7), Value((num(d_73374) * 1.8)), Value(23.2)})}), null, dk_73373}; invoke(t160178, NM(512), SITE(107778), t160179, uint32_t(3)); }); });
}
if ((m3_73368 > 1.2)) {
(void)({ const Value t160180 = P15_73369; ({ const Value t160181[] = {listed({listed({Value((num(d_73374) * 0.4)), Value(23.8)}), listed({Value((num(d_73374) * 1.1)), Value(24.4), Value((num(d_73374) * 1.95)), Value(23.8)})}), null, dk_73373}; invoke(t160180, NM(512), SITE(107779), t160181, uint32_t(3)); }); });
}
}
}
if ((m3_73368 > 1.2)) {
{
(void)({ const Value t160182 = P15_73369; ({ const Value t160183[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_73373}; invoke(t160182, NM(512), SITE(107780), t160183, uint32_t(3)); }); });
(void)({ const Value t160184 = P15_73369; ({ const Value t160185[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_73373, Value(0.8)}; invoke(t160184, NM(275), SITE(107781), t160185, uint32_t(3)); }); });
}
}
}
if ((m3_73368 > 0.7)) {
(void)({ const Value t160186 = P15_73369; ({ const Value t160187[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t160188 = K_73364; ({ const Value t160189[] = {G.BLACK11_2484, Value(0.28)}; invoke(t160188, NM(262), SITE(107782), t160189, uint32_t(2)); }); }), Value(0.8)}; invoke(t160186, NM(275), SITE(107783), t160187, uint32_t(3)); }); });
}
if (less(get(get(K_73364, NM(191), SITE(107784)), NM(223), SITE(107785)), Value(0.01), 1)) {
{
(void)({ const Value t160190[] = {K_73364, ({ const Value t160191 = P15_73369; ({ const Value t160192[] = {Value(0.0)}; invoke(t160191, NM(113), SITE(107786), t160192, uint32_t(1)); }); }), ({ const Value t160193 = P15_73369; ({ const Value t160194[] = {Value(15.0)}; invoke(t160193, NM(270), SITE(107787), t160194, uint32_t(1)); }); }), Value((20.0 * m3_73368)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_73364, NM(191), SITE(107788)), NM(223), SITE(107789)))))}; call(G.glow3_2493, undefined, t160190, uint32_t(6)); });
(void)({ const Value t160197 = ({ const Value t160195 = K_73364; ({ const Value t160196[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_73364, NM(191), SITE(107790)), NM(223), SITE(107791)))))}; invoke(t160195, NM(262), SITE(107792), t160196, uint32_t(2)); }); }); set(c2_73371, NM(27), t160197, SITE(107793)); t160197; });
(void)({ const Value t160198 = c2_73371; ({ const Value t160199[] = {({ const Value t160200 = P15_73369; ({ const Value t160201[] = {Value((-6.0))}; invoke(t160200, NM(113), SITE(107794), t160201, uint32_t(1)); }); }), ({ const Value t160202 = P15_73369; ({ const Value t160203[] = {Value(26.0)}; invoke(t160202, NM(270), SITE(107795), t160203, uint32_t(1)); }); }), Value((12.0 * m3_73368)), Value((22.0 * m3_73368))}; invoke(t160198, NM(46), SITE(107796), t160199, uint32_t(4)); }); });
}
}
(void)({ r_73367; undefined; });
return undefined;
}
// stall 78023
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73740 = c[0]; Value q2_73741 = c[1]; Value T5_73742 = c[2]; 
const Value t161410 = T5_73742; needObject(t161410); Value r_73743 = get(t161410, NM(157), SITE(108554)); Value m3_73744 = get(t161410, NM(264), SITE(108555)); Value P15_73745 = ({ const Value t161411[] = {K_73740, get(T5_73742, NM(7), SITE(108556)), get(T5_73742, NM(8), SITE(108557)), m3_73744, get(T5_73742, NM(268), SITE(108558))}; call(G.pen5_2492, undefined, t161411, uint32_t(5)); }); Value f3_73746 = get(T5_73742, NM(181), SITE(108559)); const Value t161412 = K_73740; needObject(t161412); Value L3_73747 = get(t161412, NM(191), SITE(108560)); Value blue2_73748 = (less(({ const Value t161413[] = {Value(1.0)}; call(r_73743, undefined, t161413, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t161414 = T5_73742; ({ const Value t161415[] = {get(T5_73742, NM(7), SITE(108561)), get(T5_73742, NM(8), SITE(108562)), Value(2.0)}; invoke(t161414, NM(340), SITE(108563), t161415, uint32_t(3)); }); });
(void)({ const double t161416 = 0.9; set(get(K_73740, NM(159), SITE(108564)), NM(182), Value(t161416), SITE(108565)); t161416; });
(void)({ const Value t161417 = P15_73745; ({ const Value t161418[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t161419[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_73746, undefined, t161419, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_73744))))}; invoke(t161417, NM(275), SITE(108566), t161418, uint32_t(3)); }); });
(void)({ const Value t161420[] = {K_73740, P15_73745, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t161421[] = {blue2_73748}; call(f3_73746, undefined, t161421, uint32_t(1)); })}; call(G.tarp2_2552, undefined, t161420, uint32_t(6)); });
(void)({ const Value t161422 = K_73740; ({ const Value t161423[] = {add(get(q2_73741, NM(78), SITE(108567)), Value(0.4)), add(get(q2_73741, NM(138), SITE(108568)), Value(0.4)), ({ Obj* t161424 = object(3); copyInto(t161424, ({ const Value t161425 = K_73740; ({ const Value t161426[] = {get(q2_73741, NM(140), SITE(108569))}; invoke(t161425, NM(378), SITE(108570), t161426, uint32_t(1)); }); })); t161424->put(NM(143), TX(70)); t161424->put(NM(144), Value((-1.0))); Value{t161424}; })}; invoke(t161422, NM(156), SITE(108571), t161423, uint32_t(3)); }); });
if (equal(({ const Value t161427[] = {get(K_73740, NM(149), SITE(108572)), get(q2_73741, NM(78), SITE(108573))}; call(G.peopleAt_337, undefined, t161427, uint32_t(2)); }), TX(922))) {
(void)({ const Value t161428[] = {K_73740, ({ const Value t161429 = K_73740; ({ const Value t161430[] = {add(get(q2_73741, NM(78), SITE(108574)), Value(0.4)), add(get(q2_73741, NM(138), SITE(108575)), Value(0.4))}; invoke(t161429, NM(322), SITE(108576), t161430, uint32_t(2)); }); }), get(T5_73742, NM(8), SITE(108577)), m3_73744, Value(1.74), Value(0.27)}; call(G.cone4_2537, undefined, t161428, uint32_t(6)); });
}
(void)({ const Value t161431 = P15_73745; ({ const Value t161432[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t161433[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_73746, undefined, t161433, uint32_t(1)); })}; invoke(t161431, NM(112), SITE(108578), t161432, uint32_t(5)); }); });
{ double j_73749 = 0.0;
for (; (j_73749 < 4.0); (j_73749 = (j_73749 + 1.0))) {
for (Walk t161435(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t161435.next();) { const Value t161436 = listOf(t161435.now()); Value a2_73750 = element(t161436, 0.0); Value b_73751 = element(t161436, 1.0);
(void)({ const Value t161437 = P15_73745; ({ const Value t161438[] = {add(Value(((-1.55) + (j_73749 * 0.8))), a2_73750), add(Value(0.84), b_73751), Value(0.1), ({ const Value t161439[] = {({ Value t161441 = G.FRUIT3_2550; element(t161441, Jmod(num(({ double t161440 = j_73749; add(Value(t161440), get(q2_73741, NM(140), SITE(108579))); })), 5.0)); })}; call(f3_73746, undefined, t161439, uint32_t(1)); }), Value(less(m3_73744, Value(14.0), 1))}; invoke(t161437, NM(261), SITE(108580), t161438, uint32_t(5)); }); });
}
} }
if (less(({ const Value t161442[] = {Value(2.0)}; call(r_73743, undefined, t161442, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73752 = 0.0;
for (; (e_73752 < 5.0); (e_73752 = (e_73752 + 1.0))) {
(void)({ const Value t161444 = P15_73745; ({ const Value t161445[] = {Value(((-2.7) + (e_73752 * 0.2))), Value((0.16 + (double(i32(e_73752) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t161446[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_73746, undefined, t161446, uint32_t(1)); }), Value(less(m3_73744, Value(14.0), 1))}; invoke(t161444, NM(261), SITE(108581), t161445, uint32_t(5)); }); });
} }
}
if (less(get(L3_73747, NM(223), SITE(108582)), Value(0.01), 1)) {
(void)({ const Value t161447[] = {K_73740, P15_73745, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2483, Value(1.0), Value(1.8)}; call(G.lampRow_2548, undefined, t161447, uint32_t(6)); });
}
if (less(({ const Value t161448[] = {Value(3.0)}; call(r_73743, undefined, t161448, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161449[] = {K_73740, add(get(q2_73741, NM(78), SITE(108583)), Value(3.6)), get(q2_73741, NM(138), SITE(108584)), get(q2_73741, NM(140), SITE(108585))}; call(G.scoot_2555, undefined, t161449, uint32_t(4)); });
}
return undefined;
}
// flowerbeds 79989
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74607 = c[0]; Value i_74608 = c[1]; Value T5_74609 = c[2]; 
const Value t163914 = T5_74609; needObject(t163914); Value r_74610 = get(t163914, NM(157), SITE(110169)); const Value t163915 = K_74607; needObject(t163915); Value c2_74611 = get(t163915, NM(159), SITE(110170)); Value L3_74612 = get(t163915, NM(191), SITE(110171));
{ double j_74613 = 7.0;
for (; (j_74613 >= 0.0); (j_74613 = (j_74613 - 1.0))) {
{
Value z_74614 = ({ Value t163917 = get(i_74608, NM(138), SITE(110172)); add(t163917, Value((j_74613 * 3.4))); }); double m3_74615 = ({ Value t163918 = get(K_74607, NM(201), SITE(110173)); (num(t163918) / num(add(z_74614, get(K_74607, NM(313), SITE(110174))))); }); Value y_74616 = add(({ const Value t163919 = K_74607; ({ const Value t163920[] = {({ Value t163923 = ({ const Value t163921 = get(K_74607, NM(79), SITE(110175)); ({ const Value t163922[] = {get(i_74608, NM(78), SITE(110176)), get(i_74608, NM(138), SITE(110177))}; invoke(t163921, NM(54), SITE(110178), t163922, uint32_t(2)); }); }); add(t163923, Value((j_74613 * 0.8))); }), z_74614}; invoke(t163919, NM(323), SITE(110179), t163920, uint32_t(2)); }); }), Value(1.0)); Value x02_74617 = ({ const Value t163924 = K_74607; ({ const Value t163925[] = {Value(({ double t163927 = (num(get(i_74608, NM(78), SITE(110180))) - 30.0); (t163927 + (3.0 * num(({ const Value t163926[] = {Value(j_74613)}; call(r_74610, undefined, t163926, uint32_t(1)); })))); })), z_74614}; invoke(t163924, NM(322), SITE(110181), t163925, uint32_t(2)); }); }); Value x12_74618 = ({ const Value t163928 = K_74607; ({ const Value t163929[] = {Value(({ Value t163931 = add(get(i_74608, NM(78), SITE(110182)), Value(30.0)); (num(t163931) - (3.0 * num(({ const Value t163930[] = {Value((j_74613 + 9.0))}; call(r_74610, undefined, t163930, uint32_t(1)); })))); })), z_74614}; invoke(t163928, NM(322), SITE(110183), t163929, uint32_t(2)); }); }); double h4_74619 = (1.0 * m3_74615); Value q2_74620 = ({ Value t163933 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t163933, Jmod(num(({ double t163932 = j_74613; add(Value(t163932), get(i_74608, NM(136), SITE(110184))); })), 5.0)); });
(void)({ const Value t163936 = ({ const Value t163934 = T5_74609; ({ const Value t163935[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t163934, NM(269), SITE(110185), t163935, uint32_t(1)); }); }); set(c2_74611, NM(27), t163936, SITE(110186)); t163936; });
(void)({ const Value t163937 = c2_74611; ({ const Value t163938[] = {x02_74617, Value((num(y_74616) - (h4_74619 * 0.8))), Value((num(x12_74618) - num(x02_74617))), Value((h4_74619 * 0.9))}; invoke(t163937, NM(46), SITE(110187), t163938, uint32_t(4)); }); });
(void)({ const Value t163939 = c2_74611; invoke(t163939, NM(179), SITE(110188), nullptr, uint32_t(0)); });
{ double e_74621 = 0.0;
for (; (e_74621 < 46.0); (e_74621 = (e_74621 + 1.0))) {
{
Value x_74622 = ({ const Value t163941[] = {x02_74617, x12_74618, Value((({ double t163943 = e_74621; (t163943 + (0.3 * num(({ const Value t163942[] = {Value(j_74613), Value(e_74621)}; call(G.hash_259, undefined, t163942, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_256, undefined, t163941, uint32_t(3)); });
(void)({ const Value t163944 = c2_74611; ({ const Value t163945[] = {add(x_74622, Value((0.5 * m3_74615))), Value((num(y_74616) - (h4_74619 * 0.85)))}; invoke(t163944, NM(186), SITE(110189), t163945, uint32_t(2)); }); });
(void)({ const Value t163946 = c2_74611; ({ const Value t163947[] = {x_74622, Value((num(y_74616) - (h4_74619 * 0.85))), Value((0.5 * m3_74615)), Value((0.22 * m3_74615)), Value(0.0), Value(0.0), Value(G.TAU41_2563)}; invoke(t163946, NM(180), SITE(110190), t163947, uint32_t(7)); }); });
}
} }
(void)({ const Value t163954 = ({ const Value t163948 = K_74607; ({ const Value t163949[] = {({ const Value t163950 = K_74607; ({ const Value t163951[] = {({ const Value t163952 = L3_74612; ({ const Value t163953[] = {q2_74620}; invoke(t163952, NM(296), SITE(110191), t163953, uint32_t(1)); }); }), get(L3_74612, NM(79), SITE(110192)), Value((0.2 + (0.3 * (1.0 - num(get(L3_74612, NM(292), SITE(110193)))))))}; invoke(t163950, NM(263), SITE(110194), t163951, uint32_t(3)); }); })}; invoke(t163948, NM(262), SITE(110195), t163949, uint32_t(1)); }); }); set(c2_74611, NM(27), t163954, SITE(110196)); t163954; });
(void)({ const Value t163955 = c2_74611; invoke(t163955, NM(181), SITE(110197), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_74612, NM(223), SITE(110198)), Value(0.6), 0)) {
{ double e_74623 = 0.0;
for (; (e_74623 < 3.0); (e_74623 = (e_74623 + 1.0))) {
(void)({ const Value t163957[] = {K_74607, Value(({ double t163958 = (num(get(i_74608, NM(78), SITE(110199))) - 14.0); (t163958 + (e_74623 * 13.0)); })), Value((num(get(i_74608, NM(138), SITE(110200))) - 0.8)), ({ Value t163959 = get(i_74608, NM(136), SITE(110201)); add(t163959, Value(e_74623)); }), made(SHAPE(4), {((e_74623 == 1.0) ? TX(70) : TX(719)), Value((truthy(double(i32(e_74623) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2541, undefined, t163957, uint32_t(5)); });
} }
}
return undefined;
}
// u 81276
double f12191(double y_75290) { 
return (2.7 - (0.06 * y_75290));
}
// function 81465
Value w12209(const Call& c) { (void)c;   const Value K_75411 = c.fn->held_()[0]; const Value i_75412 = c.fn->held_()[1];   
{ double e_75424 = 0.0;
for (; (e_75424 < 3.0); (e_75424 = (e_75424 + 1.0))) {
(void)({ Value t166132 = ({ Value t166130 = add(get(i_75412, NM(78), SITE(111506)), Value(27.0)); add(t166130, Value((e_75424 * 1.3))); }); double t166133 = (num(get(i_75412, NM(138), SITE(111507))) - 1.6); Value t166134 = ({ Value t166131 = get(i_75412, NM(136), SITE(111508)); add(t166131, Value(e_75424)); }); f3025(K_75411, t166132, Value(t166133), t166134, (truthy(double(i32(e_75424) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// night4 82173
Value w12289(const Call& c) { (void)c;     Value e_75957 = c[0]; 
return Value(less(get(e_75957, NM(223), SITE(112496)), Value(0.75), 1));
}
// fish 83565
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76156 = c[0]; 
const Value t168014 = S37_76156; needObject(t168014); Value P15_76157 = get(t168014, NM(677), SITE(112606)); Value mat5_76158 = get(t168014, NM(269), SITE(112607)); Value K_76159 = get(t168014, NM(1029), SITE(112608));
if (less(({ const Value t168015 = S37_76156; ({ const Value t168016[] = {Value(1.0)}; invoke(t168015, NM(157), SITE(112609), t168016, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168017[] = {S37_76156, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6725, undefined, t168017, uint32_t(5)); });
}
(void)({ const Value t168018 = S37_76156; ({ const Value t168019[] = {Value(function(w12366, "", 0, {P15_76157, mat5_76158, S37_76156, K_76159}, 2))}; invoke(t168018, NM(1077), SITE(112610), t168019, uint32_t(1)); }); });
(void)({ const Value t168020[] = {S37_76156, Value(0.1)}; call(G.seller2_2674, undefined, t168020, uint32_t(2)); });
(void)({ const Value t168021[] = {S37_76156, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2675, undefined, t168021, uint32_t(2)); });
(void)({ const Value t168022 = S37_76156; ({ const Value t168023[] = {Value(0.0), Value(1.85)}; invoke(t168022, NM(1581), SITE(112611), t168023, uint32_t(2)); }); });
return undefined;
}
// kinds 83802
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value R4_76263 = c[0]; 
return ({ Value t168344 = G.POOL_2687; element(t168344, (equal(get(R4_76263, NM(121), SITE(112818)), TX(40)) ? TX(2) : ({ const Value t168343 = get(R4_76263, NM(121), SITE(112816)); truthy(t168343) ? t168343 : (equal(get(R4_76263, NM(65), SITE(112817)), TX(8286)) ? TX(61) : TX(2)); }))); });
}
// function 84023
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value e_76453 = c[0]; 
return ({ const Value t168741 = ({ const Value t168740[] = {e_76453}; call(G.day12_2699, undefined, t168740, uint32_t(1)); }); !truthy(t168741) ? t168741 : Value(less(get(get(e_76453, NM(150), SITE(112982)), NM(519), SITE(112983)), Value(0.1), 0)); });
}
// species 84476
Value w12463(const Call& c) { (void)c;     Value r_76472 = c[0]; 
return (less(r_76472, Value(0.34), 0) ? listed({TX(7669), Value(7.0), Value(13.0)}) : (less(r_76472, Value(0.62), 0) ? listed({TX(8381), Value(6.0), Value(12.0)}) : (less(r_76472, Value(0.8), 0) ? listed({TX(1140), Value(2.4), Value(4.4)}) : listed({TX(8383), Value(1.0), Value(2.4)}))));
}
// function 85692
Value w12541(const Call& c) { (void)c;   const Value x_76904 = c.fn->held_()[0]; const Value w_76905 = c.fn->held_()[1];  Value __76910 = c[0]; Value v_76911 = c[1]; 
return listed({listed({x_76904, Value((5.0 + (num(v_76911) * 6.0)))}), listed({add(x_76904, w_76905), Value((5.0 + (num(v_76911) * 6.0)))})});
}
// cinema 85706
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_76915 = c[0]; Value i_76916 = c[1]; Value T5_76917 = c[2]; 
Value P15_76918 = ({ const Value t169737[] = {K_76915, i_76916, T5_76917}; call(G.begin_2737, undefined, t169737, uint32_t(3)); }); Value mat5_76919 = ({ const Value t169738[] = {K_76915}; call(G.near6_2489, undefined, t169738, uint32_t(1)); }); const Value t169739 = K_76915; needObject(t169739); Value c2_76920 = get(t169739, NM(159), SITE(113575)); Value L3_76921 = get(t169739, NM(191), SITE(113576)); Value time_76922 = get(t169739, NM(153), SITE(113577)); Value col_76923 = ({ Value t169741 = G.NEON3_2487; element(t169741, ({ Value t169740 = G.TUBES_2732; element(t169740, Jmod(num(get(i_76916, NM(136), SITE(113578))), 3.0)); })); }); Value wall5_76924 = ({ const Value t169742[] = {({ Value t169743 = G.PASTEL_2730; element(t169743, Jmod(double(i32(num(get(i_76916, NM(136), SITE(113579)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_76919, undefined, t169742, uint32_t(1)); });
(void)({ const Value t169744 = P15_76918; ({ const Value t169745[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall5_76924}; invoke(t169744, NM(112), SITE(113580), t169745, uint32_t(5)); }); });
(void)({ const Value t169746 = P15_76918; ({ const Value t169747[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall5_76924}; invoke(t169746, NM(274), SITE(113581), t169747, uint32_t(2)); }); });
(void)({ const Value t169748 = P15_76918; ({ const Value t169749[] = {({ const Value t169750 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t169751[] = {Value(function(w12543, "", 1, {}, 2))}; invoke(t169750, NM(16), SITE(113582), t169751, uint32_t(1)); }); }), ({ const Value t169752[] = {({ Value t169753 = G.TRIM_2731; element(t169753, Jmod(num(get(i_76916, NM(136), SITE(113583))), 5.0)); })}; call(mat5_76919, undefined, t169752, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T5_76917, NM(264), SITE(113584))))))}; invoke(t169748, NM(275), SITE(113585), t169749, uint32_t(3)); }); });
(void)({ const Value t169754 = P15_76918; ({ const Value t169755[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t169756[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_76919, undefined, t169756, uint32_t(1)); })}; invoke(t169754, NM(274), SITE(113586), t169755, uint32_t(2)); }); });
Value t_76925 = listed({TX(17), TX(1715), TX(1716), TX(1715), TX(1981), TX(17), TX(6838)}); double n3_76926 = 7.0;
{ double e_76928 = 0.0;
for (; (e_76928 < n3_76926); (e_76928 = (e_76928 + 1.0))) {
(void)({ const Value t169758[] = {K_76915, P15_76918, element(t_76925, e_76928), Value(0.0), Value((16.9 - (e_76928 * 1.75))), Value(1.5), col_76923, Value((({ double t169759 = Jmod(std::floor((num(time_76922) * 3.0)), 24.0); (t169759 == e_76928); }) ? 0.5 : 1.0))}; call(G.neonText2_2495, undefined, t169758, uint32_t(8)); });
} }
(void)({ const Value t169760[] = {K_76915, P15_76918, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2487, NM(937), SITE(113587)), Value(1.4)}; call(G.tube4_2494, undefined, t169760, uint32_t(5)); });
(void)({ const Value t169761 = P15_76918; ({ const Value t169762[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t169763[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_76919, undefined, t169763, uint32_t(1)); })}; invoke(t169761, NM(112), SITE(113588), t169762, uint32_t(5)); }); });
(void)({ const Value t169766 = ({ const Value t169764 = K_76915; ({ const Value t169765[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_76921, NM(223), SITE(113589)))))}; invoke(t169764, NM(262), SITE(113590), t169765, uint32_t(2)); }); }); set(c2_76920, NM(27), t169766, SITE(113591)); t169766; });
(void)({ const Value t169767 = c2_76920; ({ const Value t169768[] = {({ const Value t169769 = P15_76918; ({ const Value t169770[] = {Value((-9.3))}; invoke(t169769, NM(113), SITE(113592), t169770, uint32_t(1)); }); }), ({ const Value t169771 = P15_76918; ({ const Value t169772[] = {Value(5.1)}; invoke(t169771, NM(270), SITE(113593), t169772, uint32_t(1)); }); }), Value((18.6 * num(get(T5_76917, NM(264), SITE(113594))))), Value((1.5 * num(get(T5_76917, NM(264), SITE(113595)))))}; invoke(t169767, NM(46), SITE(113596), t169768, uint32_t(4)); }); });
(void)({ const Value t169773 = P15_76918; ({ const Value t169774[] = {({ Value t169775 = listed({TX(8417), TX(8418), TX(8419)}); element(t169775, Jmod(num(get(i_76916, NM(136), SITE(113597))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t169776 = K_76915; ({ const Value t169777[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t169776, NM(262), SITE(113598), t169777, uint32_t(1)); }); })}; invoke(t169773, NM(39), SITE(113599), t169774, uint32_t(5)); }); });
(void)({ const Value t169778 = P15_76918; ({ const Value t169779[] = {TX(8420), Value(0.0), Value(3.62), Value(0.5), ({ const Value t169780 = K_76915; ({ const Value t169781[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t169780, NM(262), SITE(113600), t169781, uint32_t(1)); }); })}; invoke(t169778, NM(39), SITE(113601), t169779, uint32_t(5)); }); });
(void)({ const Value t169782[] = {K_76915, P15_76918, ({ const Value t169783 = global(NM(174), SITE(113602)); ({ const Value t169784[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12544, "", 2, {}, 2))}; invoke(t169783, NM(130), SITE(113603), t169784, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_76922) * 6.0))))), Value(0.5)}; call(G.lampRow_2548, undefined, t169782, uint32_t(6)); });
(void)({ const Value t169785 = P15_76918; ({ const Value t169786[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t169787 = K_76915; ({ const Value t169788[] = {({ const Value t169789 = K_76915; ({ const Value t169790[] = {({ const Value t169791 = L3_76921; ({ const Value t169792[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t169791, NM(296), SITE(113604), t169792, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_76921, NM(223), SITE(113605)))))}; invoke(t169789, NM(263), SITE(113606), t169790, uint32_t(3)); }); })}; invoke(t169787, NM(262), SITE(113607), t169788, uint32_t(1)); }); })}; invoke(t169785, NM(112), SITE(113608), t169786, uint32_t(5)); }); });
(void)({ const Value t169793 = P15_76918; ({ const Value t169794[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t169795[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_76919, undefined, t169795, uint32_t(1)); })}; invoke(t169793, NM(112), SITE(113609), t169794, uint32_t(5)); }); });
{ double e_76931 = 0.0;
for (; (e_76931 < 4.0); (e_76931 = (e_76931 + 1.0))) {
(void)({ const Value t169797 = K_76915; ({ const Value t169798[] = {Value(({ double t169799 = (num(get(i_76916, NM(78), SITE(113610))) - 5.4); (t169799 + (e_76931 * 1.1)); })), Value((num(get(i_76916, NM(138), SITE(113611))) - 1.6)), ({ Obj* t169800 = object(2); copyInto(t169800, ({ const Value t169801 = K_76915; ({ const Value t169802[] = {Value(({ double t169803 = Jmod(num(get(i_76916, NM(136), SITE(113612))), 91.0); (t169803 + e_76931); }))}; invoke(t169801, NM(378), SITE(113613), t169802, uint32_t(1)); }); })); t169800->put(NM(144), Value(1.0)); Value{t169800}; })}; invoke(t169797, NM(156), SITE(113614), t169798, uint32_t(3)); }); });
} }
(void)({ const Value t169804[] = {K_76915, i_76916, Value((num(get(i_76916, NM(138), SITE(113615))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8421), Value(1.0)})})}; call(G.cars4_2740, undefined, t169804, uint32_t(4)); });
return undefined;
}
// parrothead 86492
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_77460 = c[0]; Value q2_77461 = c[1]; Value T5_77462 = c[2]; 
Value P15_77463 = ({ const Value t171613[] = {K_77460, T5_77462}; call(G.small6_2738, undefined, t171613, uint32_t(2)); }); Value s2_77464 = get(q2_77461, NM(140), SITE(114696)); const Value t171614 = listOf(listed({Value(0.0), Value(0.0)})); Value x_77465 = element(t171614, 0.0); Value y_77466 = element(t171614, 1.0);
(void)({ x_77465; undefined; });
(void)({ y_77466; undefined; });
(void)({ const Value t171615[] = {K_77460, P15_77463, Value(1.4), Value(2.4), ({ const Value t171616 = T5_77462; ({ const Value t171617[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t171616, NM(181), SITE(114697), t171617, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2774, undefined, t171615, uint32_t(6)); });
(void)({ const Value t171618 = K_77460; ({ const Value t171619[] = {get(q2_77461, NM(78), SITE(114698)), get(q2_77461, NM(138), SITE(114699)), ({ Obj* t171620 = object(6); copyInto(t171620, ({ const Value t171621 = K_77460; ({ const Value t171622[] = {s2_77464}; invoke(t171621, NM(378), SITE(114700), t171622, uint32_t(1)); }); })); t171620->put(NM(143), TX(969)); t171620->put(NM(58), TX(717)); t171620->put(NM(91), TX(8477)); t171620->put(NM(103), Value(2.0)); t171620->put(NM(104), TX(8267)); Value{t171620}; })}; invoke(t171618, NM(156), SITE(114701), t171619, uint32_t(3)); }); });
(void)({ const Value t171623 = P15_77463; ({ const Value t171624[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t171625 = T5_77462; ({ const Value t171626[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t171625, NM(181), SITE(114702), t171626, uint32_t(1)); }); })}; invoke(t171623, NM(112), SITE(114703), t171624, uint32_t(5)); }); });
double a2_77467 = (-0.3); double h4_77468 = 1.2;
(void)({ const Value t171627 = P15_77463; ({ const Value t171628[] = {listed({listed({Value((a2_77467 - 0.1)), Value(h4_77468)}), listed({Value((a2_77467 - 0.34)), Value((h4_77468 - 0.34))}), listed({Value(a2_77467), Value((h4_77468 + 0.06))}), listed({Value((a2_77467 + 0.06)), Value((h4_77468 + 0.26))}), listed({Value((a2_77467 + 0.16)), Value((h4_77468 + 0.16))}), listed({Value((a2_77467 + 0.08)), Value((h4_77468 - 0.02))})}), ({ const Value t171629 = T5_77462; ({ const Value t171630[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t171629, NM(181), SITE(114704), t171630, uint32_t(1)); }); })}; invoke(t171627, NM(274), SITE(114705), t171628, uint32_t(2)); }); });
(void)({ const Value t171631 = P15_77463; ({ const Value t171632[] = {listed({listed({Value((a2_77467 - 0.14)), Value((h4_77468 - 0.02))}), listed({Value((a2_77467 - 0.4)), Value((h4_77468 - 0.4))}), listed({Value((a2_77467 - 0.02)), Value(h4_77468)})}), ({ const Value t171633 = T5_77462; ({ const Value t171634[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t171633, NM(181), SITE(114706), t171634, uint32_t(1)); }); }), Value(false)}; invoke(t171631, NM(274), SITE(114707), t171632, uint32_t(3)); }); });
return undefined;
}
// body 87282
Value w12682(const Call& c) { (void)c;     Value K_77863 = c[0]; Value P15_77864 = c[1]; Value a2_77865 = c[2]; Value b_77866 = c[3]; Value c1_77867 = c[4]; Value c2_77868 = c[5]; Value t172799 = c[6]; if (t172799.undef()) t172799 = Value(1.0); Value seated_77869 = t172799; 
(void)({ const Value t172800 = P15_77864; ({ const Value t172801[] = {Value((num(a2_77865) - 0.2)), b_77866, Value(0.4), Value((truthy(seated_77869) ? 0.58 : 0.8)), c1_77867, Value(false)}; invoke(t172800, NM(112), SITE(115529), t172801, uint32_t(6)); }); });
(void)({ const Value t172802 = P15_77864; ({ const Value t172803[] = {a2_77865, add(b_77866, Value((truthy(seated_77869) ? 0.74 : 0.98))), Value(0.15), c2_77868, Value(false)}; invoke(t172802, NM(261), SITE(115530), t172803, uint32_t(5)); }); });
return undefined;
}
// r 88281
Value f12736(double n3_78242, Value T5_78229, Box* e_78233) { 
return ({ const Value t173870 = T5_78229; ({ const Value t173871[] = {Value(((num(e_78233->v) * 17.0) + n3_78242))}; invoke(t173870, NM(157), SITE(116063), t173871, uint32_t(1)); }); });
}
// function 88767
Value w12784(const Call& c) { (void)c;     Value __78605 = c[0]; Value e_78606 = c[1]; 
return listed({add(Value(20.0), e_78606), Value((3.3 + (truthy(double(i32(num(e_78606)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 89074
Value w12818(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78805 = c.fn->held_()[0]; const double dir_78810 = num(c.fn->held_()[1]); const Value u_78808 = c.fn->held_()[2]; const Value K_78804 = c.fn->held_()[3]; const Value T5_78806 = c.fn->held_()[4]; const Value f3_78807 = c.fn->held_()[5];   
{ double e_78811 = 0.0;
for (; (e_78811 < 2.0); (e_78811 = (e_78811 + 1.0))) {
{
Value X_78812 = ({ Value t175736 = get(q2_78805, NM(78), SITE(117057)); add(t175736, Value((dir_78810 * (num(u_78808) - (e_78811 * 7.0))))); }); Value P15_78813 = ({ const Value t175737[] = {K_78804, T5_78806, X_78812, Value(({ Value t175738 = add(get(q2_78805, NM(138), SITE(117058)), Value(2.0)); (num(t175738) - (e_78811 * 2.0)); })), Value(dir_78810)}; call(G.afloat3_2846, undefined, t175737, uint32_t(5)); }); double s2_78814 = std::sin(({ double t175739 = (num(get(K_78804, NM(153), SITE(117059))) * 2.0); (t175739 + e_78811); }));
(void)({ const Value t175740 = P15_78813; ({ const Value t175741[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t175742[] = {(truthy(e_78811) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_78807, undefined, t175742, uint32_t(1)); })}; invoke(t175740, NM(512), SITE(117060), t175741, uint32_t(2)); }); });
for (Walk t175743(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t175743.next();) { const Value t175744 = listOf(t175743.now()); Value x_78815 = element(t175744, 0.0); Value k_78816 = element(t175744, 1.0);
{
(void)({ const Value t175745[] = {K_78804, P15_78813, x_78815, Value(0.2), ({ const Value t175746[] = {({ Value t175748 = G.SHADE_2733; element(t175748, Jmod(double(i32(num(add(({ Value t175747 = get(q2_78805, NM(140), SITE(117061)); add(t175747, Value((e_78811 * 2.0))); }), k_78816))) & i32(1023.0)), 6.0)); })}; call(f3_78807, undefined, t175746, uint32_t(1)); }), ({ const Value t175749[] = {(truthy(k_78816) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_78807, undefined, t175749, uint32_t(1)); })}; call(G.body_2811, undefined, t175745, uint32_t(6)); });
(void)({ const Value t175750 = P15_78813; ({ const Value t175751[] = {listed({listed({listed({add(add(x_78815, Value(0.5)), Value((0.2 * s2_78814))), Value(1.3)}), listed({Value((num(add(x_78815, Value(0.2))) - (0.2 * s2_78814))), Value((-0.1))})})}), ({ const Value t175752[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_78807, undefined, t175752, uint32_t(1)); }), Value(1.3)}; invoke(t175750, NM(275), SITE(117062), t175751, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 89264
Value w12838(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78949 = c.fn->held_()[0]; const double dir_78951 = num(c.fn->held_()[1]); const Value u_78952 = c.fn->held_()[2]; const Value K_78948 = c.fn->held_()[3]; const Value T5_78950 = c.fn->held_()[4];   
{ double e_78954 = 0.0;
for (; (e_78954 < 5.0); (e_78954 = (e_78954 + 1.0))) {
{
Value X_78955 = ({ Value t176167 = get(q2_78949, NM(78), SITE(117301)); add(t176167, Value((dir_78951 * (num(u_78952) - (e_78954 * 1.5))))); }); const Value t176169 = listOf(({ const Value t176168[] = {K_78948, X_78955, get(q2_78949, NM(138), SITE(117302))}; call(G.foot4_2539, undefined, t176168, uint32_t(3)); })); Value x_78956 = element(t176169, 0.0); Value y_78957 = element(t176169, 1.0); Value m3_78958 = element(t176169, 2.0); Value P15_78959 = ({ const Value t176170[] = {K_78948, x_78956, y_78957, m3_78958, get(T5_78950, NM(268), SITE(117303)), Value(dir_78951)}; call(G.pen5_2492, undefined, t176170, uint32_t(6)); }); Value f3_78960 = get(T5_78950, NM(181), SITE(117304));
(void)({ const Value t176171 = K_78948; ({ const Value t176172[] = {X_78955, get(q2_78949, NM(138), SITE(117305)), ({ Obj* t176173 = object(5); copyInto(t176173, ({ const Value t176174 = K_78948; ({ const Value t176175[] = {({ Value t176176 = get(q2_78949, NM(140), SITE(117306)); add(t176176, Value(e_78954)); })}; invoke(t176174, NM(378), SITE(117307), t176175, uint32_t(1)); }); })); t176173->put(NM(91), TX(8555)); t176173->put(NM(97), TX(56)); t176173->put(NM(144), Value(dir_78951)); t176173->put(NM(141), Value((num(u_78952) * 4.0))); Value{t176173}; })}; invoke(t176171, NM(156), SITE(117308), t176172, uint32_t(3)); }); });
(void)({ const Value t176177 = P15_78959; ({ const Value t176178[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t176179[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_78960, undefined, t176179, uint32_t(1)); })}; invoke(t176177, NM(274), SITE(117309), t176178, uint32_t(2)); }); });
(void)({ const Value t176180 = P15_78959; ({ const Value t176181[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t176182[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_78960, undefined, t176182, uint32_t(1)); }), Value(false)}; invoke(t176180, NM(112), SITE(117310), t176181, uint32_t(6)); }); });
if (truthy(e_78954)) {
(void)({ const Value t176183 = P15_78959; ({ const Value t176184[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t176185[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_78960, undefined, t176185, uint32_t(1)); }), Value(1.4)}; invoke(t176183, NM(275), SITE(117311), t176184, uint32_t(3)); }); });
} else {
{
(void)({ const Value t176186 = P15_78959; ({ const Value t176187[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t176188[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_78960, undefined, t176188, uint32_t(1)); })}; invoke(t176186, NM(112), SITE(117312), t176187, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// field 89546
Value w12870(const Call& c) { (void)c;   const Value K_79087 = c.fn->held_()[0]; const Value z_79090 = c.fn->held_()[1];  Value Q5_79099 = c[0]; 
return ({ const Value t176506 = get(K_79087, NM(79), SITE(117498)); ({ const Value t176507[] = {Q5_79099, z_79090}; invoke(t176506, NM(54), SITE(117499), t176507, uint32_t(2)); }); });
}
// r 89605
Value f12873(Value n3_79109, Value K_79101, Value i_79102) { Globals& G = *now_; 
return ({ const Value t176540[] = {get(get(K_79101, NM(149), SITE(117525)), NM(136), SITE(117526)), add(Value(2780.0), n3_79109), i_79102}; call(G.hash_259, undefined, t176540, uint32_t(3)); });
}
// door2 91591
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79777 = c[0]; Value x_79778 = c[1]; Value w_79779 = c[2]; Value h4_79780 = c[3]; Value q2_79781 = c[4]; 
(void)({ const Value t177678 = B13_79777; ({ const Value t177679[] = {Value((num(x_79778) - 0.1)), Value(0.0), add(w_79779, Value(0.2)), add(h4_79780, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177678, NM(112), SITE(118192), t177679, uint32_t(6)); }); });
(void)({ const Value t177680 = B13_79777; ({ const Value t177681[] = {x_79778, Value(0.0), w_79779, h4_79780, q2_79781, Value(0.5)}; invoke(t177680, NM(112), SITE(118193), t177681, uint32_t(6)); }); });
(void)({ const Value t177682 = B13_79777; ({ const Value t177683[] = {add(x_79778, Value((num(w_79779) * 0.2))), Value((num(h4_79780) * 0.55)), Value((num(w_79779) * 0.6)), Value((num(h4_79780) * 0.32)), ({ const Value t177684 = B13_79777; ({ const Value t177685[] = {G.WARM20_2941, Value(0.9), Value(0.4)}; invoke(t177684, NM(131), SITE(118194), t177685, uint32_t(3)); }); }), Value(0.4)}; invoke(t177682, NM(112), SITE(118195), t177683, uint32_t(6)); }); });
(void)({ const Value t177686 = B13_79777; ({ const Value t177687[] = {add(x_79778, Value((num(w_79779) * 0.85))), Value((num(h4_79780) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t177686, NM(261), SITE(118196), t177687, uint32_t(4)); }); });
return undefined;
}
// hives 91997
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80034 = c[0]; 
(void)({ const Value t178281 = E2_80034; ({ const Value t178282[] = {TX(8668), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t178281, NM(476), SITE(118444), t178282, uint32_t(5)); }); });
(void)({ const Value t178283 = E2_80034; ({ const Value t178284[] = {Value(1.0), Value(2.7), made(SHAPE(1899), {TX(212), Value((-1.0)), Value(2.0), TX(8669), TX(8669), TX(8669), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178283, NM(949), SITE(118445), t178284, uint32_t(3)); }); });
(void)({ Value t178288 = get(get(E2_80034, NM(1029), SITE(118447)), NM(159), SITE(118448)); ({ const Value t178287 = ({ const Value t178285 = E2_80034; ({ const Value t178286[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t178285, NM(193), SITE(118446), t178286, uint32_t(1)); }); }); set(t178288, NM(27), t178287, SITE(118449)); t178287; }); });
{ double i_80035 = 0.0;
for (; (i_80035 < 9.0); (i_80035 = (i_80035 + 1.0))) {
{
double a2_80036 = ({ double t178292 = ({ Value t178291 = get(E2_80034, NM(152), SITE(118450)); (num(t178291) * num(add(Value(1.2), ({ const Value t178290[] = {Value(i_80035), Value(3.0)}; call(G.hash_259, undefined, t178290, uint32_t(2)); })))); }); (t178292 + (i_80035 * 2.0)); });
(void)({ const Value t178293 = get(get(E2_80034, NM(1029), SITE(118451)), NM(159), SITE(118452)); ({ const Value t178294[] = {({ const Value t178295 = get(E2_80034, NM(677), SITE(118453)); ({ const Value t178296[] = {Value((std::sin(a2_80036) * num(add(Value(1.0), ({ const Value t178297[] = {Value(i_80035), Value(4.0)}; call(G.hash_259, undefined, t178297, uint32_t(2)); })))))}; invoke(t178295, NM(113), SITE(118454), t178296, uint32_t(1)); }); }), ({ const Value t178298 = get(E2_80034, NM(677), SITE(118455)); ({ const Value t178299[] = {Value((1.1 + (0.7 * std::sin(((a2_80036 * 1.7) + i_80035)))))}; invoke(t178298, NM(270), SITE(118456), t178299, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t178293, NM(46), SITE(118457), t178294, uint32_t(4)); }); });
}
} }
return undefined;
}
// ground 93155
Value w13193(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 97072
Value w13403(const Call& c) { (void)c;   const Value K_81436 = c.fn->held_()[0];  Value X_81441 = c[0]; 
return ({ const Value t181932 = get(K_81436, NM(149), SITE(120722)); ({ const Value t181933[] = {X_81441}; invoke(t181932, NM(42), SITE(120723), t181933, uint32_t(1)); }); });
}
// function 97707
Value w13478(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81759 = c.fn->held_()[0];  Value K2_81760 = c[0]; Value P16_81761 = c[1]; 
return ({ Arr* t182464 = array(3); t182464->push(K2_81760); t182464->push(P16_81761); spread(t182464, o_81759); const Value t182464r = call(G.curtain_3239, undefined, t182464->a, uint32_t(t182464->n)); keep(t182464); t182464r; });
}
// X 97728
double f13483(double u_81790, double b_81784, Value s2_81783) { 
return ((b_81784 * std::sin((u_81790 * 2.6))) + (0.08 * std::sin(num(add(Value((u_81790 * 7.0)), s2_81783)))));
}
// goes 99892
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K_82335 = c[0]; Value X_82336 = c[1]; Value z_82337 = c[2]; Value seed2_82338 = c[3]; Value len2_82339 = c[4]; Value v_82340 = c[5]; Value t183364 = c[6]; if (t183364.undef()) t183364 = Value(object()); Value o_82341 = t183364; Value f3_82342 = c[7]; 
double dir_82343 = (less(({ const Value t183365[] = {seed2_82338, Value(31.0)}; call(G.hash_259, undefined, t183365, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t183368 = listOf(({ const Value t183366[] = {get(K_82335, NM(153), SITE(121349)), v_82340, len2_82339, Value((num(({ const Value t183367[] = {seed2_82338, Value(32.0)}; call(G.hash_259, undefined, t183367, uint32_t(2)); })) * num(len2_82339))), Value(4.0)}; call(G.way_3275, undefined, t183366, uint32_t(5)); })); Value u_82344 = element(t183368, 0.0); Value a2_82345 = element(t183368, 1.0); Value k_82346 = ({ const Value t183369 = K_82335; ({ const Value t183370[] = {seed2_82338}; invoke(t183369, NM(378), SITE(121350), t183370, uint32_t(1)); }); });
if (less(a2_82345, Value(0.02), 0)) {
return undefined;
}
Value c2_82347 = get(K_82335, NM(159), SITE(121351)); Value g_82348 = get(c2_82347, NM(30), SITE(121352));
(void)({ const double t183371 = (num(g_82348) * num(a2_82345)); set(c2_82347, NM(30), Value(t183371), SITE(121353)); t183371; });
if (truthy(f3_82342)) {
(void)({ const Value t183372[] = {add(X_82336, Value((dir_82343 * num(u_82344)))), Value(dir_82343), u_82344}; call(f3_82342, undefined, t183372, uint32_t(3)); });
} else {
(void)({ const Value t183373 = K_82335; ({ const Value t183374[] = {add(X_82336, Value((dir_82343 * num(u_82344)))), z_82337, ({ Obj* t183375 = object(4); copyInto(t183375, k_82346); t183375->put(NM(144), Value(dir_82343)); t183375->put(NM(141), Value(((num(u_82344) / 0.72) * M_PI))); copyInto(t183375, o_82341); Value{t183375}; })}; invoke(t183373, NM(156), SITE(121354), t183374, uint32_t(3)); }); });
}
(void)({ const Value t183376 = g_82348; set(c2_82347, NM(30), t183376, SITE(121355)); t183376; });
return undefined;
}
// zengarden 101273
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K_82923 = c[0]; Value i_82924 = c[1]; Value T5_82925 = c[2]; 
Value P15_82926 = ({ const Value t185118[] = {K_82923, T5_82925}; call(G.at7_3331, undefined, t185118, uint32_t(2)); }); Value f3_82927 = ({ const Value t185119[] = {K_82923}; call(G.near6_2489, undefined, t185119, uint32_t(1)); }); Value s2_82928 = get(i_82924, NM(136), SITE(122270));
(void)({ const Value t185120 = P15_82926; ({ const Value t185121[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185122[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_82927, undefined, t185122, uint32_t(1)); })}; invoke(t185120, NM(112), SITE(122271), t185121, uint32_t(5)); }); });
(void)({ const Value t185123 = P15_82926; ({ const Value t185124[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185125[] = {element(G.TILE5_3319, 0.0)}; call(f3_82927, undefined, t185125, uint32_t(1)); })}; invoke(t185123, NM(274), SITE(122272), t185124, uint32_t(2)); }); });
(void)({ const Value t185126[] = {K_82923, P15_82926, listed({listed({Value((-13.0)), Value(7.0), TX(2376)}), listed({Value((-4.0)), Value(8.0), TX(2337)}), listed({Value(9.0), Value(7.0), TX(2396)}), listed({Value(14.0), Value(9.0), TX(2337)})}), s2_82928}; call(G.trees_3336, undefined, t185126, uint32_t(4)); });
(void)({ const Value t185127 = P15_82926; ({ const Value t185128[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t185129[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_82927, undefined, t185129, uint32_t(1)); })}; invoke(t185127, NM(112), SITE(122273), t185128, uint32_t(5)); }); });
(void)({ const Value t185130 = P15_82926; ({ const Value t185131[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t185132[] = {element(G.TILE5_3319, 0.0)}; call(f3_82927, undefined, t185132, uint32_t(1)); })}; invoke(t185130, NM(274), SITE(122274), t185131, uint32_t(2)); }); });
(void)({ const Value t185133 = P15_82926; ({ const Value t185134[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t185135[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_82927, undefined, t185135, uint32_t(1)); })}; invoke(t185133, NM(274), SITE(122275), t185134, uint32_t(2)); }); });
Value l_82929 = Value(array());
{ double e_82930 = 1.0;
for (; (e_82930 < 8.0); (e_82930 = (e_82930 + 1.0))) {
(void)({ const Value t185137 = l_82929; ({ const Value t185138[] = {listed({listed({Value(((-15.0) - (e_82930 * 0.31))), Value((0.3 - (e_82930 * 0.19)))}), listed({Value((15.0 + (e_82930 * 0.31))), Value((0.3 - (e_82930 * 0.19)))})})}; invoke(t185137, NM(2), SITE(122276), t185138, uint32_t(1)); }); });
} }
(void)({ const Value t185139 = P15_82926; ({ const Value t185140[] = {l_82929, ({ const Value t185141[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_82927, undefined, t185141, uint32_t(1)); }), Value(0.8)}; invoke(t185139, NM(275), SITE(122277), t185140, uint32_t(3)); }); });
for (Walk t185142(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t185142.next();) { const Value t185143 = listOf(t185142.now()); Value a2_82931 = element(t185143, 0.0); Value b_82932 = element(t185143, 1.0); Value r_82933 = element(t185143, 2.0);
{
(void)({ const Value t185144 = P15_82926; ({ const Value t185145[] = {({ const Value t185146[] = {s2_82928, a2_82931, Value((num(b_82932) - 0.2)), Value((num(r_82933) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2506, undefined, t185146, uint32_t(7)); }), ({ const Value t185147[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_82927, undefined, t185147, uint32_t(1)); }), Value(false)}; invoke(t185144, NM(274), SITE(122278), t185145, uint32_t(3)); }); });
(void)({ const Value t185148 = P15_82926; ({ const Value t185149[] = {({ const Value t185150[] = {add(s2_82928, a2_82931), a2_82931, add(b_82932, Value((num(r_82933) * 0.4))), r_82933, Value((num(r_82933) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2506, undefined, t185150, uint32_t(7)); }), ({ const Value t185151[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_82927, undefined, t185151, uint32_t(1)); })}; invoke(t185148, NM(274), SITE(122279), t185149, uint32_t(2)); }); });
}
}
return undefined;
}
// redbridge 101320
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K_82954 = c[0]; Value i_82955 = c[1]; Value T5_82956 = c[2]; 
Value P15_82957 = ({ const Value t185217[] = {K_82954, T5_82956}; call(G.at7_3331, undefined, t185217, uint32_t(2)); }); Value f3_82958 = ({ const Value t185218[] = {K_82954}; call(G.near6_2489, undefined, t185218, uint32_t(1)); }); Value q2_82959 = ({ const Value t185219[] = {G.VERM_3209}; call(f3_82958, undefined, t185219, uint32_t(1)); }); Value s2_82960 = get(i_82955, NM(136), SITE(122312));
(void)({ const Value t185220 = P15_82957; ({ const Value t185221[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t185222 = K_82954; ({ const Value t185223[] = {({ const Value t185224 = K_82954; ({ const Value t185225[] = {get(get(K_82954, NM(191), SITE(122313)), NM(302), SITE(122314)), ({ const Value t185226 = get(K_82954, NM(191), SITE(122315)); ({ const Value t185227[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t185226, NM(296), SITE(122316), t185227, uint32_t(1)); }); }), Value(0.45)}; invoke(t185224, NM(263), SITE(122317), t185225, uint32_t(3)); }); })}; invoke(t185222, NM(262), SITE(122318), t185223, uint32_t(1)); }); }), Value(false)}; invoke(t185220, NM(274), SITE(122319), t185221, uint32_t(3)); }); });
for (Walk t185228(listed({Value((-1.0)), Value(1.0)})); t185228.next();) { Value d_82965 = t185228.now();
{
(void)({ const Value t185229 = P15_82957; ({ const Value t185230[] = {listed({listed({Value((num(d_82965) * 11.0)), Value((-0.6))}), listed({Value((num(d_82965) * 11.6)), Value(1.6)}), listed({Value((num(d_82965) * 17.0)), Value(2.0)}), listed({Value((num(d_82965) * 18.0)), Value((-0.6))})}), ({ const Value t185231[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_82958, undefined, t185231, uint32_t(1)); })}; invoke(t185229, NM(274), SITE(122320), t185230, uint32_t(2)); }); });
(void)({ const Value t185232[] = {K_82954, P15_82957, Value((num(d_82965) * 15.0)), Value(6.4), TX(2376), ({ const Value t185233[] = {add(s2_82960, d_82965), Value(6.0)}; call(G.mod2_3278, undefined, t185233, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3265, undefined, t185232, uint32_t(8)); });
}
}
(void)({ const Value t185234[] = {K_82954, P15_82957, Value((-14.6)), Value(14.6), Value((-1.9)), s2_82960, Value(13.0)}; call(G.rim_3354, undefined, t185234, uint32_t(7)); });
Value l_82962 = Value(array()); Value top3_82963 = Value(array());
{ double e_82966 = (-6.0);
for (; (e_82966 <= 6.0); (e_82966 = (e_82966 + 1.0))) {
{
double x_82967 = (e_82966 * 2.1);
(void)({ const Value t185236 = l_82962; ({ const Value t185237[] = {listed({listed({Value(x_82967), Value((f13667(Value(x_82967)) - 0.4))}), listed({Value(x_82967), Value((f13667(Value(x_82967)) + 1.3))})})}; invoke(t185236, NM(2), SITE(122321), t185237, uint32_t(1)); }); });
(void)({ const Value t185238 = top3_82963; ({ const Value t185239[] = {listed({Value(x_82967), Value((f13667(Value(x_82967)) + 1.1))})}; invoke(t185238, NM(2), SITE(122322), t185239, uint32_t(1)); }); });
}
} }
(void)({ const Value t185240 = P15_82957; ({ const Value t185241[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_82959, Value(Jmax(2.0, (0.4 * num(get(P15_82957, NM(264), SITE(122323))))))}; invoke(t185240, NM(275), SITE(122324), t185241, uint32_t(3)); }); });
(void)({ const Value t185242 = P15_82957; ({ const Value t185243[] = {listed({({ const Value t185244 = global(NM(174), SITE(122325)); ({ const Value t185245[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13668, "", 2, {}, 2))}; invoke(t185244, NM(130), SITE(122326), t185245, uint32_t(2)); }); })}), ({ const Value t185246[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_82958, undefined, t185246, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_82957, NM(264), SITE(122327))))))}; invoke(t185242, NM(275), SITE(122328), t185243, uint32_t(3)); }); });
(void)({ const Value t185247 = P15_82957; ({ const Value t185248[] = {({ Arr* t185249 = array(2); spread(t185249, l_82962); t185249->push(top3_82963); Value{t185249}; }), q2_82959, Value(Jmax(1.3, (0.17 * num(get(P15_82957, NM(264), SITE(122329))))))}; invoke(t185247, NM(275), SITE(122330), t185248, uint32_t(3)); }); });
for (Walk t185250(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t185250.next();) { Value x_82970 = t185250.now();
(void)({ const Value t185251 = P15_82957; ({ const Value t185252[] = {x_82970, Value((f13667(x_82970) + 1.45)), Value(0.2), ({ const Value t185253[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_82958, undefined, t185253, uint32_t(1)); }), Value(false)}; invoke(t185251, NM(261), SITE(122331), t185252, uint32_t(5)); }); });
}
{ double e_82971 = 0.0;
for (; (e_82971 < 2.0); (e_82971 = (e_82971 + 1.0))) {
{
const Value t185256 = listOf(({ const Value t185255[] = {get(K_82954, NM(153), SITE(122332)), Value(0.7), Value(24.0), Value(((12.0 * e_82971) + 5.0)), Value(3.0)}; call(G.way_3275, undefined, t185255, uint32_t(5)); })); Value u_82972 = element(t185256, 0.0); Value a2_82973 = element(t185256, 1.0); Value x_82974 = (truthy(e_82971) ? Value((-num(u_82972))) : u_82972); Value g_82975 = get(get(K_82954, NM(159), SITE(122333)), NM(30), SITE(122334));
(void)({ Value t185258 = get(K_82954, NM(159), SITE(122335)); ({ const double t185257 = (num(g_82975) * num(a2_82973)); set(t185258, NM(30), Value(t185257), SITE(122336)); t185257; }); });
(void)({ const Value t185259 = get(K_82954, NM(159), SITE(122337)); invoke(t185259, NM(35), SITE(122338), nullptr, uint32_t(0)); });
(void)({ const Value t185260 = get(K_82954, NM(159), SITE(122339)); ({ const Value t185261[] = {Value(0.0), Value(({ double t185262 = (-f13667(x_82974)); (t185262 * num(get(P15_82957, NM(264), SITE(122340)))); }))}; invoke(t185260, NM(200), SITE(122341), t185261, uint32_t(2)); }); });
(void)({ const Value t185263 = K_82954; ({ const Value t185264[] = {add(get(i_82955, NM(78), SITE(122342)), x_82974), get(i_82955, NM(138), SITE(122343)), ({ Obj* t185265 = object(5); copyInto(t185265, ({ const Value t185266 = K_82954; ({ const Value t185267[] = {add(s2_82960, Value(e_82971))}; invoke(t185266, NM(378), SITE(122344), t185267, uint32_t(1)); }); })); t185265->put(NM(91), TX(8794)); t185265->put(NM(97), TX(8794)); t185265->put(NM(144), Value((truthy(e_82971) ? (-1.0) : 1.0))); t185265->put(NM(141), Value(((num(u_82972) / 0.72) * M_PI))); Value{t185265}; })}; invoke(t185263, NM(156), SITE(122345), t185264, uint32_t(3)); }); });
(void)({ const Value t185268 = get(K_82954, NM(159), SITE(122346)); invoke(t185268, NM(40), SITE(122347), nullptr, uint32_t(0)); });
(void)({ const Value t185269 = g_82975; set(get(K_82954, NM(159), SITE(122348)), NM(30), t185269, SITE(122349)); t185269; });
}
} }
if (less(({ const Value t185270[] = {K_82954}; call(G.eve3_3224, undefined, t185270, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t185271(listed({Value((-9.0)), Value(9.0)})); t185271.next();) { Value x_82976 = t185271.now();
{
(void)({ const Value t185272[] = {K_82954, P15_82957, x_82976, Value((f13667(x_82976) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3237, undefined, t185272, uint32_t(7)); });
}
}
}
(void)({ const Value t185273[] = {K_82954, P15_82957, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_82960}; call(G.steam_3273, undefined, t185273, uint32_t(8)); });
return undefined;
}
// dry4 103176
Value w13851(const Call& c) { (void)c;     Value e_84067 = c[0]; 
return Value(less(get(get(e_84067, NM(150), SITE(124021)), NM(133), SITE(124022)), Value(0.15), 0));
}
// at 104016
Value w13903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84261 = c[0]; Value t188562 = c[1]; if (t188562.undef()) t188562 = Value(object()); Value o_84262 = t188562; 
double u_84263 = ({ double t188563 = (num(s2_84261) - num(get(self, NM(128), SITE(124143)))); (t188563 / G.STEP9_3448); });
double n3_84264 = std::floor(u_84263);
if (less(Value((n3_84264 + 2.0)), get(self, NM(145), SITE(124144)), 1)) {
(void)({ const Value t188564 = self; ({ const Value t188565[] = {Value((n3_84264 + 60.0))}; invoke(t188564, NM(1453), SITE(124145), t188565, uint32_t(1)); }); });
}
if (less(Value(n3_84264), get(self, NM(264), SITE(124146)), 2)) {
(void)({ const Value t188566 = self; ({ const Value t188567[] = {Value((n3_84264 - 60.0))}; invoke(t188566, NM(576), SITE(124147), t188567, uint32_t(1)); }); });
}
(void)(u_84263 = (u_84263 - n3_84264));
Value i_84265 = add(Value(n3_84264), get(self, NM(142), SITE(124148)));
(void)({ const Value t188572 = ({ Value t188571 = element(get(self, NM(113), SITE(124149)), i_84265); add(t188571, Value(({ double t188570 = ({ Value t188569 = ({ Value t188568 = get(self, NM(113), SITE(124150)); element(t188568, add(i_84265, Value(1.0))); }); (num(t188569) - num(element(get(self, NM(113), SITE(124151)), i_84265))); }); (t188570 * u_84263); }))); }); set(o_84262, NM(7), t188572, SITE(124152)); t188572; });
(void)({ const Value t188577 = ({ Value t188576 = element(get(self, NM(667), SITE(124153)), i_84265); add(t188576, Value(({ double t188575 = ({ Value t188574 = ({ Value t188573 = get(self, NM(667), SITE(124154)); element(t188573, add(i_84265, Value(1.0))); }); (num(t188574) - num(element(get(self, NM(667), SITE(124155)), i_84265))); }); (t188575 * u_84263); }))); }); set(o_84262, NM(138), t188577, SITE(124156)); t188577; });
(void)({ const Value t188582 = ({ Value t188581 = element(get(self, NM(1421), SITE(124157)), i_84265); add(t188581, Value(({ double t188580 = ({ Value t188579 = ({ Value t188578 = get(self, NM(1421), SITE(124158)); element(t188578, add(i_84265, Value(1.0))); }); (num(t188579) - num(element(get(self, NM(1421), SITE(124159)), i_84265))); }); (t188580 * u_84263); }))); }); set(o_84262, NM(125), t188582, SITE(124160)); t188582; });
(void)({ const Value t188583 = element(get(self, NM(1029), SITE(124161)), i_84265); set(o_84262, NM(163), t188583, SITE(124162)); t188583; });
(void)({ const Value t188586 = ({ const Value t188584 = get(self, NM(4), SITE(124163)); ({ const Value t188585[] = {s2_84261}; invoke(t188584, NM(42), SITE(124164), t188585, uint32_t(1)); }); }); set(o_84262, NM(8), t188586, SITE(124165)); t188586; });
return o_84262;
}
// stream 106044
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value l_85045 = c[0]; 
double s2_85046 = (-12.2); double t_85047 = (-5.8); Value cream_85048 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t189815[] = {l_85045, Value(s2_85046), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_85048}; call(G.onEnd_3556, undefined, t189815, uint32_t(7)); });
(void)({ const Value t189816[] = {l_85045, Value(s2_85046), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3556, undefined, t189816, uint32_t(8)); });
(void)({ const Value t189817[] = {l_85045, Value(t_85047), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_85048}; call(G.onEnd_3556, undefined, t189817, uint32_t(7)); });
for (Walk t189818(listed({listed({Value(s2_85046), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_85046), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_85047), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_85047), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t189818.next();) { const Value t189819 = listOf(t189818.now()); Value o_85049 = element(t189819, 0.0); Value y_85050 = element(t189819, 1.0); Value w_85051 = element(t189819, 2.0); Value c2_85052 = element(t189819, 3.0);
(void)({ const Value t189820[] = {l_85045, o_85049, Value(27.4), y_85050, w_85051, Value(0.13), c2_85052, Value(0.07)}; call(G.onEnd_3556, undefined, t189820, uint32_t(8)); });
}
return undefined;
}
// styleOf 106853
Value w14129(const Call& c) { Globals& G = *now_; (void)c;     Value w_85474 = c[0]; Value t_85475 = c[1]; 
Value id_85476 = get(get(w_85474, NM(79), SITE(125346)), NM(50), SITE(125347)); bool big3_85477 = less(get(({ const Value t190368 = w_85474; ({ const Value t190369[] = {get(t_85475, NM(78), SITE(125348))}; invoke(t190368, NM(146), SITE(125349), t190369, uint32_t(1)); }); }), NM(534), SITE(125350)), Value(0.5), 1);
return (equal(id_85476, TX(146)) ? get(G.BUILD2_3617, NM(1344), SITE(125351)) : (equal(id_85476, TX(35)) ? get(G.BUILD2_3617, NM(3173), SITE(125352)) : (equal(id_85476, TX(62)) ? get(G.BUILD2_3617, NM(2891), SITE(125353)) : (equal(id_85476, TX(79)) ? get(G.BUILD2_3617, NM(3174), SITE(125354)) : (big3_85477 ? get(G.BUILD2_3617, NM(3174), SITE(125355)) : (equal(id_85476, TX(43)) ? (less(({ const Value t190370[] = {get(w_85474, NM(136), SITE(125358)), Value(1210.0), Value(double(i32(num(get(t_85475, NM(78), SITE(125359)))) | i32(0.0)))}; call(G.hash_259, undefined, t190370, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD2_3617, NM(3079), SITE(125356)) : get(G.BUILD2_3617, NM(3174), SITE(125357))) : (less(({ const Value t190371[] = {get(w_85474, NM(136), SITE(125362)), Value(1210.0), Value(double(i32(num(get(t_85475, NM(78), SITE(125363)))) | i32(0.0)))}; call(G.hash_259, undefined, t190371, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD2_3617, NM(2732), SITE(125360)) : get(G.BUILD2_3617, NM(3174), SITE(125361)))))))));
}
// bus 108131
Value w14198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85934 = c[0]; Value d_85935 = c[1]; Value c2_85936 = c[2]; Value t191203 = c[3]; if (t191203.undef()) t191203 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_85937 = t191203; Value t191204 = c[4]; if (t191204.undef()) t191204 = Value(9.0); Value people9_85938 = t191204; 
(void)({ const Value t191205 = self; ({ const Value t191206[] = {add(X_85934, Value(4.0)), d_85935}; invoke(t191205, NM(54), SITE(125761), t191206, uint32_t(2)); }); });
double L3_85939 = 8.6; Value D10_85940 = add(d_85935, Value(2.3));
(void)({ const Value t191207 = self; ({ const Value t191208[] = {X_85934, add(X_85934, Value(L3_85939)), d_85935, D10_85940, Value(0.5), Value(2.85), c2_85936}; invoke(t191207, NM(112), SITE(125762), t191208, uint32_t(7)); }); });
(void)({ const Value t191209 = self; ({ const Value t191210[] = {X_85934, add(X_85934, Value(L3_85939)), Value(1.25), Value(1.42), Value((num(d_85935) - 0.015)), trim_85937}; invoke(t191209, NM(366), SITE(125763), t191210, uint32_t(6)); }); });
(void)({ const Value t191211 = self; ({ const Value t191212[] = {X_85934, add(X_85934, Value(L3_85939)), Value(2.5), Value(2.7), Value((num(d_85935) - 0.015)), ({ const Value t191213[] = {trim_85937, Value(0.92)}; call(G.dim8_3648, undefined, t191213, uint32_t(2)); })}; invoke(t191211, NM(366), SITE(125764), t191212, uint32_t(6)); }); });
{ double i_85941 = 0.0;
for (; (i_85941 < 7.0); (i_85941 = (i_85941 + 1.0))) {
(void)({ const Value t191215 = self; ({ const Value t191216[] = {({ Value t191217 = add(X_85934, Value(0.4)); add(t191217, Value((i_85941 * 1.02))); }), ({ Value t191218 = add(X_85934, Value(1.26)); add(t191218, Value((i_85941 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_85935) - 0.02)), ((Jmod(i_85941, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3649, NM(295), SITE(125765)))}; invoke(t191215, NM(366), SITE(125766), t191216, uint32_t(6)); }); });
} }
(void)({ const Value t191219 = self; ({ const Value t191220[] = {Value((num(add(X_85934, Value(L3_85939))) - 1.0)), Value((num(add(X_85934, Value(L3_85939))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_85935) - 0.025)), ({ const Value t191221[] = {c2_85936, Value(0.72)}; call(G.dim8_3648, undefined, t191221, uint32_t(2)); })}; invoke(t191219, NM(366), SITE(125767), t191220, uint32_t(6)); }); });
(void)({ const Value t191222 = self; ({ const Value t191223[] = {Value((num(X_85934) - 0.015)), add(d_85935, Value(0.15)), Value((num(D10_85940) - 0.15)), Value(1.5), Value(2.45), ({ const Value t191224[] = {get(G.C2_3649, NM(295), SITE(125768)), Value(0.9)}; call(G.dim8_3648, undefined, t191224, uint32_t(2)); })}; invoke(t191222, NM(114), SITE(125769), t191223, uint32_t(6)); }); });
(void)({ const Value t191225 = self; ({ const Value t191226[] = {Value((num(X_85934) - 0.02)), add(d_85935, Value(0.1)), add(d_85935, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191225, NM(114), SITE(125770), t191226, uint32_t(6)); }); });
(void)({ const Value t191227 = self; ({ const Value t191228[] = {Value((num(X_85934) - 0.02)), Value((num(D10_85940) - 0.4)), Value((num(D10_85940) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191227, NM(114), SITE(125771), t191228, uint32_t(6)); }); });
(void)({ const Value t191229 = self; ({ const Value t191230[] = {add(add(X_85934, Value(L3_85939)), Value(0.015)), add(d_85935, Value(0.12)), Value((num(D10_85940) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3649, NM(295), SITE(125772))}; invoke(t191229, NM(114), SITE(125773), t191230, uint32_t(6)); }); });
(void)({ const Value t191231 = self; ({ const Value t191232[] = {listed({add(X_85934, Value(1.7)), Value((num(add(X_85934, Value(L3_85939))) - 2.0))}), Value((num(d_85935) - 0.03)), Value(0.5)}; invoke(t191231, NM(1467), SITE(125774), t191232, uint32_t(3)); }); });
(void)({ const Value t191233 = self; ({ const Value t191234[] = {add(X_85934, Value(1.2)), d_85935, add(d_85935, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3649, NM(793), SITE(125775))}; invoke(t191233, NM(114), SITE(125776), t191234, uint32_t(6)); }); });
(void)({ const Value t191235 = self; ({ const Value t191236[] = {X_85934, add(X_85934, Value(L3_85939)), d_85935, D10_85940, Value(2.86), Value(2.86), ({ const Value t191237[] = {c2_85936, Value(1.05)}; call(G.dim8_3648, undefined, t191237, uint32_t(2)); })}; invoke(t191235, NM(444), SITE(125777), t191236, uint32_t(7)); }); });
for (Walk t191238(listed({add(d_85935, Value(0.1)), Value((num(D10_85940) - 0.1))})); t191238.next();) { Value e_85942 = t191238.now();
{
(void)({ const Value t191239 = self; ({ const Value t191240[] = {add(X_85934, Value(0.2)), Value(3.2), e_85942, Value((num(add(X_85934, Value(L3_85939))) - 0.4)), Value(3.2), e_85942, Value(0.04), get(G.C2_3649, NM(1758), SITE(125778))}; invoke(t191239, NM(617), SITE(125779), t191240, uint32_t(8)); }); });
{ double i_85943 = 0.0;
for (; (i_85943 < 6.0); (i_85943 = (i_85943 + 1.0))) {
(void)({ const Value t191242 = self; ({ const Value t191243[] = {({ Value t191244 = add(X_85934, Value(0.3)); add(t191244, Value((i_85943 * 1.55))); }), e_85942, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3649, NM(1758), SITE(125780))}; invoke(t191242, NM(488), SITE(125781), t191243, uint32_t(6)); }); });
} }
}
}
for (Walk t191245(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t191245.next();) { const Value t191246 = listOf(t191245.now()); Value e_85944 = element(t191246, 0.0); Value w_85945 = element(t191246, 1.0); Value h4_85946 = element(t191246, 2.0); Value q2_85947 = element(t191246, 3.0);
(void)({ const Value t191247 = self; ({ const Value t191248[] = {add(X_85934, e_85944), add(add(X_85934, e_85944), w_85945), add(d_85935, Value(1.0)), add(d_85935, Value(1.7)), Value(2.86), add(Value(2.86), h4_85946), q2_85947}; invoke(t191247, NM(112), SITE(125782), t191248, uint32_t(7)); }); });
}
{ double i_85948 = 0.0;
for (; less(Value(i_85948), people9_85938, 0); (i_85948 = (i_85948 + 1.0))) {
(void)({ const Value t191250 = self; ({ const Value t191251[] = {({ Value t191252 = add(X_85934, Value(0.55)); add(t191252, Value((i_85948 * 0.86))); }), add(d_85935, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t191250, NM(1692), SITE(125783), t191251, uint32_t(4)); }); });
} }
for (Walk t191253(listed({add(X_85934, Value(0.5)), add(X_85934, Value(0.85))})); t191253.next();) { Value q2_85949 = t191253.now();
(void)({ const Value t191254 = self; ({ const Value t191255[] = {q2_85949, add(D10_85940, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3649, NM(1758), SITE(125784))}; invoke(t191254, NM(488), SITE(125785), t191255, uint32_t(6)); }); });
}
return undefined;
}
// function 109104
Value w14285(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value SHEET4_86428 = c.fn->held_()[1];  Value a2_86478 = c[0]; 
return ({ const Value t192825 = K_86420; ({ const Value t192826[] = {a2_86478, Value(3.2), ({ const Value t192827 = K_86420; ({ const Value t192828[] = {SHEET4_86428}; invoke(t192827, NM(959), SITE(126538), t192828, uint32_t(1)); }); })}; invoke(t192825, NM(1588), SITE(126539), t192826, uint32_t(3)); }); });
}
// fix 110672
Value w14361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86777 = c[0]; Value pick7_86778 = c[1]; 
Value q2_86779 = ({ const Value t193500 = get(self, NM(1645), SITE(126975)); ({ const Value t193501[] = {add(add(TX(2481), name_86777), pick7_86778)}; invoke(t193500, NM(196), SITE(126976), t193501, uint32_t(1)); }); });
if (truthy(({ const Value t193502 = q2_86779; !truthy(t193502) ? t193502 : Value(!truthy(get(q2_86779, NM(1251), SITE(126977)))); }))) {
{
(void)({ const bool t193503 = true; set(q2_86779, NM(1251), Value(t193503), SITE(126978)); t193503; });
(void)({ const double t193505 = ({ const double t193504 = (num(get(self, NM(325), SITE(126979))) / 0.97); set(q2_86779, NM(202), Value(t193504), SITE(126980)); t193504; }); set(q2_86779, NM(4), Value(t193505), SITE(126981)); t193505; });
}
}
return q2_86779;
}
// build 110926
Value w14402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87002 = c[0]; Value L3_87003 = c[1]; Value out10_87004 = c[2]; Value M7_87005 = c[3]; Value len2_87006 = c[4]; Value step4_87007 = c[5]; Value fine_87008 = c[6]; 
Box* kit5_87020 = box();
Value S03_87009 = get(out10_87004, NM(78), SITE(127314)); Value S110_87010 = add(S03_87009, len2_87006); Value cache2_87011 = construct(global(NM(422), SITE(127315)), nullptr, uint32_t(0)); Value F6_87012 = Value(function(w14403, "F6", 1, {cache2_87011, sc_87002, out10_87004}, 2)); Value sheets2_87013 = construct(global(NM(482), SITE(127316)), nullptr, uint32_t(0));
(void)({ const Value t193895 = out10_87004; set(self, NM(964), t193895, SITE(127317)); t193895; });
Value pt_87014 = Value(function(w14404, "pt", 3, {out10_87004}, 2)); Value W9_87015 = Value(function(w14405, "W9", 2, {S03_87009}, 2));
Value band7_87016 = Value(function(w14406, "band7", 7, {F6_87012, L3_87003, pt_87014, W9_87015, cache2_87011, sc_87002, out10_87004, S03_87009}, 2));
Value across3_87017 = Value(function(w14408, "across3", 7, {F6_87012, L3_87003, pt_87014, cache2_87011, sc_87002, out10_87004}, 2));
Value line8_87018 = Value(function(w14409, "line8", 3, {}, 2));
Value bore2_87019 = Value(function(w14412, "bore2", 2, {M7_87005, Value(reinterpret_cast<uint64_t>(kit5_87020), 0), self}, 2)); kit5_87020->v = made(SHAPE(2032), {sc_87002, L3_87003, out10_87004, M7_87005, F6_87012, pt_87014, band7_87016, across3_87017, line8_87018, fine_87008, step4_87007, S03_87009, S110_87010, W9_87015});
(void)({ const Value t193896 = Value(array()); set(self, NM(895), t193896, SITE(127318)); t193896; });
if (truthy(get(M7_87005, NM(152), SITE(127319)))) {
{
Value t_87074 = get(M7_87005, NM(152), SITE(127320));
double x_87075 = Jmax(num(get(t_87074, NM(78), SITE(127321))), num(S03_87009));
for (Walk t193897(({ const Value t193899 = ({ Arr* t193898 = array(1); spread(t193898, get(M7_87005, NM(77), SITE(127322))); Value{t193898}; }); ({ const Value t193900[] = {Value(function(w14414, "", 2, {}, 2))}; invoke(t193899, NM(68), SITE(127323), t193900, uint32_t(1)); }); })); t193897.next();) { Value h4_87078 = t193897.now();
{
double a2_87079 = Jmax(num(get(h4_87078, NM(125), SITE(127324))), num(S03_87009)); double b_87080 = Jmin(num(get(h4_87078, NM(126), SITE(127325))), num(S110_87010));
if (({ Value t193901 = get(h4_87078, NM(125), SITE(127326)); less(t193901, Value(x_87075), 1); })) {
(void)({ const Value t193902[] = {Value(x_87075), Value(Jmin(num(get(h4_87078, NM(125), SITE(127327))), num(S110_87010)))}; call(bore2_87019, undefined, t193902, uint32_t(2)); });
}
if ((b_87080 > a2_87079)) {
(void)({ const Value t193903 = self; ({ const Value t193904[] = {kit5_87020->v, t_87074, h4_87078, Value(a2_87079), Value(b_87080)}; invoke(t193903, NM(1618), SITE(127328), t193904, uint32_t(5)); }); });
}
(void)(x_87075 = ({ double t193905 = x_87075; Jmax(t193905, num(get(h4_87078, NM(126), SITE(127329)))); }));
}
}
if (({ double t193906 = x_87075; (t193906 < Jmin(num(get(t_87074, NM(76), SITE(127330))), num(S110_87010))); })) {
(void)({ const Value t193907[] = {Value(x_87075), Value(Jmin(num(get(t_87074, NM(76), SITE(127331))), num(S110_87010)))}; call(bore2_87019, undefined, t193907, uint32_t(2)); });
}
}
}
for (Walk t193908(get(M7_87005, NM(3116), SITE(127332))); t193908.next();) { Value q2_87081 = t193908.now();
if ((less(get(q2_87081, NM(126), SITE(127333)), S03_87009, 1) && less(get(q2_87081, NM(125), SITE(127334)), S110_87010, 0))) {
(void)({ const Value t193909 = self; ({ const Value t193910[] = {kit5_87020->v, q2_87081}; invoke(t193909, NM(1018), SITE(127335), t193910, uint32_t(2)); }); });
}
}
for (Walk t193911(get(M7_87005, NM(3205), SITE(127336))); t193911.next();) { Value d_87082 = t193911.now();
(void)({ const Value t193912 = self; ({ const Value t193913[] = {kit5_87020->v, d_87082}; invoke(t193912, NM(884), SITE(127337), t193913, uint32_t(2)); }); });
}
Value add10_87021 = Value(function(w14415, "add10", 3, {sheets2_87013, S03_87009, S110_87010, out10_87004, self}, 2));
for (Walk t193914(get(M7_87005, NM(77), SITE(127338))); t193914.next();) { Value h4_87089 = t193914.now();
if ((less(get(h4_87089, NM(126), SITE(127339)), S03_87009, 1) && less(get(h4_87089, NM(125), SITE(127340)), S110_87010, 0))) {
(void)({ const Value t193915[] = {h4_87089, get(h4_87089, NM(125), SITE(127341)), get(h4_87089, NM(126), SITE(127342))}; call(add10_87021, undefined, t193915, uint32_t(3)); });
}
}
for (Walk t193916(get(M7_87005, NM(3205), SITE(127343))); t193916.next();) { Value d_87090 = t193916.now();
if ((less(({ Value t193917 = get(d_87090, NM(1099), SITE(127344)); add(t193917, get(d_87090, NM(120), SITE(127345))); }), S03_87009, 1) && less(Value(({ Value t193918 = get(d_87090, NM(1099), SITE(127346)); (num(t193918) - num(get(d_87090, NM(120), SITE(127347)))); })), S110_87010, 0))) {
(void)({ const Value t193919[] = {d_87090, Value(({ Value t193920 = get(d_87090, NM(1099), SITE(127348)); (num(t193920) - num(get(d_87090, NM(120), SITE(127349)))); })), ({ Value t193921 = get(d_87090, NM(1099), SITE(127350)); add(t193921, get(d_87090, NM(120), SITE(127351))); })}; call(add10_87021, undefined, t193919, uint32_t(3)); });
}
}
for (Walk t193922(get(M7_87005, NM(3116), SITE(127352))); t193922.next();) { Value q2_87091 = t193922.now();
if ((less(get(q2_87091, NM(126), SITE(127353)), S03_87009, 1) && less(get(q2_87091, NM(125), SITE(127354)), S110_87010, 0))) {
(void)({ const Value t193923[] = {q2_87091, get(q2_87091, NM(125), SITE(127355)), get(q2_87091, NM(126), SITE(127356))}; call(add10_87021, undefined, t193923, uint32_t(3)); });
}
}
(void)({ const Value t193925 = ({ Arr* t193924 = array(1); spread(t193924, sheets2_87013); Value{t193924}; }); set(out10_87004, NM(2644), t193925, SITE(127357)); t193925; });
if (truthy(lengthOf(get(self, NM(895), SITE(127358)), SITE(127359)))) {
(void)({ const Value t193926 = get(out10_87004, NM(466), SITE(127360)); ({ const Value t193927[] = {made(SHAPE(2033), {TX(8956), Value(true), Value(true), add(S03_87009, Value((num(len2_87006) / 2.0))), ({ const Value t193928 = get(self, NM(338), SITE(127361)); ({ const Value t193929[] = {TX(2464), ({ const Value t193930[] = {get(self, NM(895), SITE(127362))}; construct(global(NM(539), SITE(127363)), t193930, uint32_t(1)); })}; invoke(t193928, NM(1797), SITE(127364), t193929, uint32_t(2)); }); })})}; invoke(t193926, NM(2), SITE(127365), t193927, uint32_t(1)); }); });
}
(void)({ const Value t193931 = null; set(self, NM(895), t193931, SITE(127366)); t193931; });
return undefined;
}
// E2 111189
Value f14465(Value q2_87361, Value pt_87233, Value o_87350, double R4_87351) { 
return Value(function(w14466, "", 2, {pt_87233, q2_87361, o_87350, Value(R4_87351)}, 2));
}
// function 111492
Value w14549(const Call& c) { (void)c;   const Value o_87793 = c.fn->held_()[0]; const Value e_87797 = c.fn->held_()[1];  Value f3_87799 = c[0]; 
return add(({ const Value t195028[] = {f3_87799}; call(o_87793, undefined, t195028, uint32_t(1)); }), e_87797);
}
// across3 111991
Value f14651(Value key7_88294, double o_88295, double w_88296, double y_88297, double h4_88298, Value put7_88248, Value f3_88292, Value out10_88239) { 
return ({ const Value t195730[] = {key7_88294, f14644(f3_88292, Value((o_88295 - (w_88296 / 2.0))), Value(y_88297), out10_88239), f14644(f3_88292, Value((o_88295 + (w_88296 / 2.0))), Value(y_88297), out10_88239), f14644(f3_88292, Value((o_88295 + (w_88296 / 2.0))), Value((y_88297 + h4_88298)), out10_88239), f14644(f3_88292, Value((o_88295 - (w_88296 / 2.0))), Value((y_88297 + h4_88298)), out10_88239)}; call(put7_88248, undefined, t195730, uint32_t(5)); });
}
// LANE 113435
Value w14704(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE4_3874;
}
// function 114729
Value w14773(const Call& c) { (void)c;   const Value m3_88702 = c.fn->held_()[0]; const Value a2_88703 = c.fn->held_()[1]; const Value b_88704 = c.fn->held_()[2];  Value q2_88708 = c[0]; 
return Value((less(({ Value t196642 = get(m3_88702, NM(78), SITE(129216)); add(t196642, element(q2_88708, 0.0)); }), a2_88703, 3) && less(({ Value t196643 = get(m3_88702, NM(78), SITE(129217)); add(t196643, element(q2_88708, 0.0)); }), b_88704, 0)));
}
// function 116419
Value w14939(const Call& c) { (void)c;     Value v_89575 = c[0]; Value i2_89576 = c[1]; 
return add(v_89575, Value((num(i2_89576) * 7.0)));
}
// function 116451
Value w14946(const Call& c) { (void)c;   const Value X2_89595 = c.fn->held_()[0]; const Value r_89596 = c.fn->held_()[1];  Value q2_89597 = c[0]; 
return Value((less(X2_89595, Value((num(get(q2_89597, NM(78), SITE(130831))) - num(r_89596))), 1) && less(X2_89595, add(get(q2_89597, NM(76), SITE(130832)), r_89596), 0)));
}
// Q5 116795
Value f15023(Value X_89917, double off3_89918, Value h4_89919, Value C6_89871, Value at15_89863, Value o_89904, Value side7_89883, Box* gb_89899, Value g_89897, Box* ga_89898, Value to_89900) { 
Value p_89920 = ({ const Value t199182[] = {X_89917}; call(C6_89871, undefined, t199182, uint32_t(1)); }); Value u_89921 = f15020(X_89917, gb_89899, g_89897, ga_89898);
return ({ const Value t199183[] = {p_89920, ({ Value t199185 = ({ const Value t199184[] = {p_89920}; call(o_89904, undefined, t199184, uint32_t(1)); }); add(t199185, Value((num(side7_89883) * off3_89918))); }), Value(({ Value t199187 = ({ Value t199186 = get(p_89920, NM(220), SITE(131379)); add(t199186, Value((num(add(h4_89919, Value(f15022(X_89917, g_89897, to_89900)))) * num(u_89921)))); }); (num(t199187) - (less(u_89921, Value(0.999), 0) ? (0.3 * (1.0 - num(u_89921))) : 0.0)); }))}; call(at15_89863, undefined, t199183, uint32_t(3)); });
}
// f3 116809
Value w15027(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C6_89871 = c.fn->held_()[0]; const Value o_89904 = c.fn->held_()[1];  Value X_89938 = c[0]; 
Value p_89939 = ({ const Value t199196[] = {X_89938}; call(C6_89871, undefined, t199196, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t199197 = self; ({ const Value t199198[] = {p_89939, ({ const Value t199199[] = {p_89939}; call(o_89904, undefined, t199199, uint32_t(1)); })}; invoke(t199197, NM(2244), SITE(131386), t199198, uint32_t(2)); }); })) - 0.15)));
}
// gb 118232
Value w15196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91069 = c[0]; Value y02_91070 = c[1]; Value y12_91071 = c[2]; Value stops2_91072 = c[3]; 
(void)({ const Value t201696 = self; ({ const Value t201697[] = {element(({ const Value t201698[] = {d_91069}; call(G.path3_3981, undefined, t201698, uint32_t(1)); }), 1.0), ({ const Value t201699 = get(self, NM(159), SITE(134071)); ({ const Value t201700[] = {Value(0.0), y02_91070, Value(0.0), y12_91071}; invoke(t201699, NM(294), SITE(134072), t201700, uint32_t(4)); }); }), stops2_91072}; invoke(t201696, NM(3330), SITE(134073), t201697, uint32_t(3)); }); });
return undefined;
}
// pipe2 119634
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91281 = c[0]; Value x_91282 = c[1]; Value y_91283 = c[2]; Value t202037 = c[3]; if (t202037.undef()) t202037 = Value(2.6); Value r_91284 = t202037; 
(void)({ const Value t202038 = P15_91281; ({ const Value t202039[] = {({ const Value t202040[] = {x_91282, y_91283, r_91284}; call(G.ov2_4004, undefined, t202040, uint32_t(3)); }), TX(2632)}; invoke(t202038, NM(201), SITE(134234), t202039, uint32_t(2)); }); });
(void)({ const Value t202041 = P15_91281; ({ const Value t202042[] = {({ const Value t202043[] = {x_91282, y_91283, Value((num(r_91284) * 0.74))}; call(G.ov2_4004, undefined, t202043, uint32_t(3)); }), TX(242)}; invoke(t202041, NM(201), SITE(134235), t202042, uint32_t(2)); }); });
(void)({ const Value t202044 = P15_91281; ({ const Value t202045[] = {({ const Value t202046[] = {x_91282, y_91283, r_91284}; call(G.ov2_4004, undefined, t202046, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t202044, NM(203), SITE(134236), t202045, uint32_t(4)); }); });
return undefined;
}
// rungs 120347
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91400 = c[0]; Value x02_91401 = c[1]; Value x12_91402 = c[2]; Value y02_91403 = c[3]; Value y12_91404 = c[4]; Value t202563 = c[5]; if (t202563.undef()) t202563 = Value(6.0); Value n3_91405 = t202563; Value t202564 = c[6]; if (t202564.undef()) t202564 = TX(2632); Value col_91406 = t202564; 
for (Walk t202565(listed({x02_91401, x12_91402})); t202565.next();) { Value x_91407 = t202565.now();
(void)({ const Value t202566 = P15_91400; ({ const Value t202567[] = {glue({TX(260), x_91407, TX(1), y02_91403, TX(241), x_91407, TX(1), y12_91404}), Value(2.4), col_91406, Value(1.0)}; invoke(t202566, NM(203), SITE(134399), t202567, uint32_t(4)); }); });
}
{ double i_91408 = 0.0;
for (; less(Value(i_91408), n3_91405, 0); (i_91408 = (i_91408 + 1.0))) {
{
Value y_91409 = ({ const Value t202569[] = {({ const Value t202570[] = {y02_91403, y12_91404, Value(((i_91408 + 0.5) / num(n3_91405)))}; call(G.I_4001, undefined, t202570, uint32_t(3)); })}; call(G.N4_4000, undefined, t202569, uint32_t(1)); });
(void)({ const Value t202571 = P15_91400; ({ const Value t202572[] = {glue({TX(260), x02_91401, TX(1), y_91409, TX(241), x12_91402, TX(1), y_91409}), Value(1.9), col_91406, Value(1.0)}; invoke(t202571, NM(203), SITE(134400), t202572, uint32_t(4)); }); });
(void)({ const Value t202573 = P15_91400; ({ const Value t202574[] = {glue({TX(260), x02_91401, TX(1), Value((num(y_91409) - 1.0)), TX(241), x12_91402, TX(1), Value((num(y_91409) - 1.0))}), Value(0.5), TX(242), Value(0.5)}; invoke(t202573, NM(203), SITE(134401), t202574, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 120619
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91460 = c[0]; 
for (Walk t202881(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t202881.next();) { const Value t202882 = listOf(t202881.now()); Value y_91461 = element(t202882, 0.0); Value x_91462 = element(t202882, 1.0);
(void)({ const Value t202883 = P15_91460; ({ const Value t202884[] = {({ const Value t202885[] = {Value((num(x_91462) - 4.0)), y_91461, add(x_91462, Value(3.0)), add(y_91461, Value(6.0)), Value(1.4)}; call(G.bx2_4003, undefined, t202885, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t202883, NM(126), SITE(134484), t202884, uint32_t(3)); }); });
}
(void)({ const Value t202886 = P15_91460; ({ const Value t202887[] = {TX(9081), Value(0.9), TX(2589), Value(0.9)}; invoke(t202886, NM(203), SITE(134485), t202887, uint32_t(4)); }); });
(void)({ const Value t202888 = P15_91460; ({ const Value t202889[] = {TX(9082), Value(0.6), TX(2589), Value(0.7)}; invoke(t202888, NM(569), SITE(134486), t202889, uint32_t(4)); }); });
(void)({ const Value t202890[] = {P15_91460, ({ const Value t202891[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4002, undefined, t202891, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_4045, undefined, t202890, uint32_t(5)); });
(void)({ const Value t202892 = P15_91460; ({ const Value t202893[] = {({ const Value t202894[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4002, undefined, t202894, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t202892, NM(1869), SITE(134487), t202893, uint32_t(4)); }); });
(void)({ const Value t202895[] = {P15_91460, Value(36.0), Value(57.0), TX(2594), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_7179, undefined, t202895, uint32_t(7)); });
(void)({ const Value t202896[] = {P15_91460, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(9069), Value(true), Value(1.6)}; call(G.lam_7176, undefined, t202896, uint32_t(5)); });
(void)({ const Value t202897 = P15_91460; ({ const Value t202898[] = {({ const Value t202899[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx2_4003, undefined, t202899, uint32_t(5)); }), TX(2594)}; invoke(t202897, NM(201), SITE(134488), t202898, uint32_t(2)); }); });
(void)({ const Value t202900 = P15_91460; ({ const Value t202901[] = {({ const Value t202902[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx2_4003, undefined, t202902, uint32_t(5)); }), TX(1517), Value(0.6)}; invoke(t202900, NM(201), SITE(134489), t202901, uint32_t(3)); }); });
(void)({ const Value t202903[] = {P15_91460, Value(96.0), TX(2611), Value((-31.0))}; call(G.plate5_7180, undefined, t202903, uint32_t(4)); });
(void)({ const Value t202904[] = {P15_91460, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_4047, undefined, t202904, uint32_t(6)); });
(void)({ const Value t202905 = P15_91460; ({ const Value t202906[] = {TX(1522), ({ const Value t202907[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx2_4003, undefined, t202907, uint32_t(5)); })}; invoke(t202905, NM(286), SITE(134490), t202906, uint32_t(2)); }); });
(void)({ const Value t202908[] = {P15_91460, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_4018, undefined, t202908, uint32_t(4)); });
return undefined;
}
// lid 121404
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91592 = c[0]; 
(void)({ const Value t203874 = P15_91592; ({ const Value t203875[] = {({ const Value t203876[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4003, undefined, t203876, uint32_t(4)); }), TX(2645), Value(0.85)}; invoke(t203874, NM(201), SITE(134759), t203875, uint32_t(3)); }); });
return undefined;
}
// nose 122381
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91755 = c[0]; 
(void)({ const Value t204755 = P15_91755; ({ const Value t204756[] = {({ const Value t204757[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx2_4003, undefined, t204757, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t204755, NM(201), SITE(135013), t204756, uint32_t(3)); }); });
(void)f4943(P15_91755, made(SHAPE(2131), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2616)}), Value(function(w15451, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t204758[] = {P15_91755, Value(53.0), TX(407), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7180, undefined, t204758, uint32_t(5)); });
(void)({ const Value t204759[] = {P15_91755, Value(86.0), Value(278.0), TX(1525)}; call(G.tops_4082, undefined, t204759, uint32_t(4)); });
return undefined;
}
// lid2 123210
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91937 = c[0]; Value y_91938 = c[1]; Value col_91939 = c[2]; Value front6_91940 = c[3]; Value t205679 = c[4]; if (t205679.undef()) t205679 = TX(2594); Value stripe_91941 = t205679; Value t205680 = c[5]; if (t205680.undef()) t205680 = Value(12.6); Value r_91942 = t205680; 
(void)({ const Value t205681 = P15_91937; ({ const Value t205682[] = {({ const Value t205683[] = {Value((-7.0)), Value((num(y_91938) - 18.0)), Value(7.0), Value((num(y_91938) - 6.0)), Value(3.0)}; call(G.bx2_4003, undefined, t205683, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t205681, NM(201), SITE(135306), t205682, uint32_t(2)); }); });
Value d_91943 = ({ const Value t205684[] = {listed({Value(((-num(r_91942)) * 0.78)), Value((num(y_91938) - (num(r_91942) * 1.12))), Value(5.0)}), listed({Value((num(r_91942) * 0.78)), Value((num(y_91938) - (num(r_91942) * 1.12))), Value(5.0)}), listed({r_91942, Value((num(y_91938) - 1.0)), Value(9.0)}), listed({Value((num(r_91942) * 0.86)), add(y_91938, Value((num(r_91942) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_91938, Value((num(r_91942) * 1.36))), Value(14.0)}), listed({Value(((-num(r_91942)) * 0.86)), add(y_91938, Value((num(r_91942) * 0.9))), Value(10.0)}), listed({Value((-num(r_91942))), Value((num(y_91938) - 1.0)), Value(9.0)})}; call(G.pp_4002, undefined, t205684, uint32_t(7)); });
(void)({ const Value t205685 = P15_91937; ({ const Value t205686[] = {d_91943, col_91939}; invoke(t205685, NM(201), SITE(135307), t205686, uint32_t(2)); }); });
if (!truthy(front6_91940)) {
{
(void)({ const Value t205687 = P15_91937; ({ const Value t205688[] = {({ const Value t205689[] = {Value((-1.8)), Value((num(y_91938) - num(r_91942))), Value(1.8), add(y_91938, Value((num(r_91942) * 1.1))), Value(1.0)}; call(G.bx2_4003, undefined, t205689, uint32_t(5)); }), stripe_91941, Value(0.8)}; invoke(t205687, NM(201), SITE(135308), t205688, uint32_t(3)); }); });
(void)({ const Value t205690 = P15_91937; ({ const Value t205691[] = {({ const Value t205692[] = {Value(((-num(r_91942)) * 0.7)), Value((num(y_91938) - (num(r_91942) * 1.05))), Value((num(r_91942) * 0.7)), Value((num(y_91938) - (num(r_91942) * 0.72))), Value(2.0)}; call(G.bx2_4003, undefined, t205692, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t205690, NM(201), SITE(135309), t205691, uint32_t(3)); }); });
}
}
(void)({ const Value t205693 = P15_91937; ({ const Value t205694[] = {d_91943, Value((num(y_91938) - (num(r_91942) * 1.2))), add(y_91938, Value((num(r_91942) * 1.2))), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t205693, NM(265), SITE(135310), t205694, uint32_t(4)); }); });
if (truthy(front6_91940)) {
{
Value v_91944 = ({ const Value t205695[] = {Value((num(y_91938) - 4.6)), Value((num(r_91942) * 0.82)), add(y_91938, Value(5.0)), Value((num(r_91942) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_4005, undefined, t205695, uint32_t(7)); });
(void)({ const Value t205696 = P15_91937; ({ const Value t205697[] = {v_91944, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t205696, NM(201), SITE(135311), t205697, uint32_t(2)); }); });
(void)({ const Value t205698 = P15_91937; ({ const Value t205699[] = {v_91944, Value((num(y_91938) - 5.0)), add(y_91938, Value(6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), G.SKY3_4013, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t205698, NM(265), SITE(135312), t205699, uint32_t(4)); }); });
(void)({ const Value t205700 = P15_91937; ({ const Value t205701[] = {v_91944, Value(0.6), TX(242), Value(0.8)}; invoke(t205700, NM(203), SITE(135313), t205701, uint32_t(4)); }); });
for (Walk t205702(listed({Value(0.0)})); t205702.next();) { Value x_91945 = t205702.now();
(void)({ const Value t205703 = P15_91937; ({ const Value t205704[] = {({ const Value t205705[] = {Value((-4.0)), Value((num(y_91938) - (num(r_91942) * 0.92))), Value(4.0), Value((num(y_91938) - (num(r_91942) * 0.78))), Value(0.6)}; call(G.bx2_4003, undefined, t205705, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t205703, NM(201), SITE(135314), t205704, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205706 = P15_91937; ({ const Value t205707[] = {d_91943, Value(0.5), TX(242), Value(0.6)}; invoke(t205706, NM(203), SITE(135315), t205707, uint32_t(4)); }); });
return undefined;
}
// back 123890
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92065 = c[0]; 
Value d_92066 = ({ const Value t206613[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx2_4003, undefined, t206613, uint32_t(5)); });
(void)({ const Value t206614 = P15_92065; ({ const Value t206615[] = {d_92066, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t206614, NM(201), SITE(135650), t206615, uint32_t(2)); }); });
(void)({ const Value t206616 = P15_92065; ({ const Value t206617[] = {({ const Value t206618[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx2_4003, undefined, t206618, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206616, NM(201), SITE(135651), t206617, uint32_t(3)); }); });
{ double y_92067 = 74.0;
for (; (y_92067 < 204.0); (void)(y_92067 = (y_92067 + 14.0))) {
{
(void)({ const Value t206620 = P15_92065; ({ const Value t206621[] = {glue({TX(9305), Value(y_92067), TX(9306), Value(y_92067)}), Value(0.9), TX(242), Value(0.3)}; invoke(t206620, NM(203), SITE(135652), t206621, uint32_t(4)); }); });
(void)({ const Value t206622 = P15_92065; ({ const Value t206623[] = {glue({TX(9305), Value((y_92067 - 1.2)), TX(9306), Value((y_92067 - 1.2))}), Value(0.7), TX(263), Value(0.4)}; invoke(t206622, NM(203), SITE(135653), t206623, uint32_t(4)); }); });
}
} }
(void)({ const Value t206624 = P15_92065; ({ const Value t206625[] = {d_92066, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t206624, NM(265), SITE(135654), t206625, uint32_t(4)); }); });
(void)({ const Value t206626 = P15_92065; ({ const Value t206627[] = {d_92066, Value(1.2), TX(2594), Value(0.8)}; invoke(t206626, NM(203), SITE(135655), t206627, uint32_t(4)); }); });
(void)({ const Value t206628 = P15_92065; ({ const Value t206629[] = {({ const Value t206630[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx2_4003, undefined, t206630, uint32_t(5)); }), TX(2594)}; invoke(t206628, NM(201), SITE(135656), t206629, uint32_t(2)); }); });
(void)({ const Value t206631[] = {P15_92065, TX(47), ({ const Value t206632[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx2_4003, undefined, t206632, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206631, uint32_t(3)); });
(void)({ const Value t206633[] = {P15_92065, TX(1946), ({ const Value t206634[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx2_4003, undefined, t206634, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206633, uint32_t(3)); });
(void)({ const Value t206635 = P15_92065; ({ const Value t206636[] = {TX(1522), ({ const Value t206637[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx2_4003, undefined, t206637, uint32_t(5)); })}; invoke(t206635, NM(286), SITE(135657), t206636, uint32_t(2)); }); });
(void)({ const Value t206638[] = {P15_92065, Value(36.0), Value(54.0), TX(2616), Value(86.0), Value(80.0)}; call(G.bump2_7179, undefined, t206638, uint32_t(6)); });
(void)({ const Value t206639 = P15_92065; ({ const Value t206640[] = {TX(2608), ({ const Value t206641[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx2_4003, undefined, t206641, uint32_t(5)); })}; invoke(t206639, NM(286), SITE(135658), t206640, uint32_t(2)); }); });
return undefined;
}
// function 124188
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92128 = c.fn->held_()[0];   
return ({ const Value t206933[] = {P15_92128, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_4118, undefined, t206933, uint32_t(3)); });
}
// bonnet 129076
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93294 = c[0]; 
Value f3_93295 = ({ const Value t216517[] = {TX(11113)}; call(G.half2_4159, undefined, t216517, uint32_t(1)); });
(void)({ const Value t216518 = P15_93294; ({ const Value t216519[] = {f3_93295, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216518, NM(201), SITE(138971), t216519, uint32_t(2)); }); });
(void)({ const Value t216520 = P15_93294; ({ const Value t216521[] = {f3_93295, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216520, NM(265), SITE(138972), t216521, uint32_t(4)); }); });
(void)({ const Value t216522 = P15_93294; ({ const Value t216523[] = {({ const Value t216524[] = {TX(11114)}; call(G.arch2_4160, undefined, t216524, uint32_t(1)); }), Value(1.0), TX(1544), Value(1.0)}; invoke(t216522, NM(203), SITE(138973), t216523, uint32_t(4)); }); });
(void)({ const Value t216525 = P15_93294; ({ const Value t216526[] = {({ const Value t216527[] = {TX(11115)}; call(G.arch2_4160, undefined, t216527, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t216525, NM(203), SITE(138974), t216526, uint32_t(4)); }); });
return undefined;
}
// bonnet 129658
Value w15840(const Call& c) { (void)c;     Value P15_93470 = c[0]; 
(void)({ const Value t217405 = P15_93470; ({ const Value t217406[] = {TX(11300), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t217405, NM(265), SITE(139327), t217406, uint32_t(4)); }); });
(void)({ const Value t217407 = P15_93470; ({ const Value t217408[] = {TX(11301), Value(0.4), TX(2589), Value(0.6)}; invoke(t217407, NM(203), SITE(139328), t217408, uint32_t(4)); }); });
(void)({ const Value t217409 = P15_93470; ({ const Value t217410[] = {TX(11302), Value(0.9), TX(242), Value(1.0)}; invoke(t217409, NM(203), SITE(139329), t217410, uint32_t(4)); }); });
(void)({ const Value t217411 = P15_93470; ({ const Value t217412[] = {TX(11303), Value(0.9), TX(242), Value(1.0)}; invoke(t217411, NM(203), SITE(139330), t217412, uint32_t(4)); }); });
return undefined;
}
// draw 129688
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93473 = c[0]; 
Value o_93474 = ({ const Value t217460[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t217460, uint32_t(3)); });
(void)({ const Value t217461 = P15_93473; ({ const Value t217462[] = {o_93474, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t217461, NM(203), SITE(139348), t217462, uint32_t(4)); }); });
(void)({ const Value t217463 = P15_93473; ({ const Value t217464[] = {({ const Value t217465[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4212, undefined, t217465, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t217463, NM(203), SITE(139349), t217464, uint32_t(4)); }); });
Value H6_93475 = TX(11314);
(void)({ const Value t217466 = P15_93473; ({ const Value t217467[] = {H6_93475, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t217466, NM(201), SITE(139350), t217467, uint32_t(2)); }); });
(void)({ const Value t217468 = P15_93473; ({ const Value t217469[] = {H6_93475, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t217468, NM(265), SITE(139351), t217469, uint32_t(4)); }); });
(void)({ const Value t217470 = P15_93473; ({ const Value t217471[] = {H6_93475, Value(0.4), TX(242), Value(0.7)}; invoke(t217470, NM(203), SITE(139352), t217471, uint32_t(4)); }); });
(void)({ const Value t217472 = P15_93473; ({ const Value t217473[] = {TX(11315), Value(0.4), TX(242), Value(0.6)}; invoke(t217472, NM(203), SITE(139353), t217473, uint32_t(4)); }); });
(void)({ const Value t217474 = P15_93473; ({ const Value t217475[] = {({ const Value t217476[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4212, undefined, t217476, uint32_t(3)); }), TX(2632), Value(0.8)}; invoke(t217474, NM(201), SITE(139354), t217475, uint32_t(3)); }); });
(void)({ const Value t217477 = P15_93473; ({ const Value t217478[] = {({ const Value t217479[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4212, undefined, t217479, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t217477, NM(201), SITE(139355), t217478, uint32_t(2)); }); });
return undefined;
}
// mesh3 132115
Value f15950(double q2_94077, double x02_94078, double x12_94079, double y02_94080, double y12_94081, double w_94082, double h4_94083, Value c3_94084, double a2_94085, Value P15_94067) { 
Value p_94086 = TX(2);
double n3_94087 = (w_94082 / 2.0);
{ double i_94088 = 0.0; Box* x_94089 = box(Value(x02_94078));
for (bool t221765 = false;; t221765 = true) { if (t221765) { x_94089 = box(x_94089->v); (void)(x_94089->v = add(x_94089->v, Value((n3_94087 * 1.5))));
(i_94088 = (i_94088 + 1.0));
 } if (!less(x_94089->v, Value(x12_94079), 0)) break;
{ Box* y_94090 = box(Value((y02_94080 + (truthy(Jmod(i_94088, 2.0)) ? (h4_94083 / 2.0) : 0.0))));
for (bool t221766 = false;; t221766 = true) { if (t221766) { y_94090 = box(y_94090->v); (void)(y_94090->v = add(y_94090->v, Value(h4_94083)));
 } if (!less(y_94090->v, Value(y12_94081), 0)) break;
{
Value v_94091 = ({ const Value t221767 = listed({listed({Value(n3_94087), Value(0.0)}), listed({Value((n3_94087 / 2.0)), Value((h4_94083 / 2.0))}), listed({Value(((-n3_94087) / 2.0)), Value((h4_94083 / 2.0))}), listed({Value((-n3_94087)), Value(0.0)}), listed({Value(((-n3_94087) / 2.0)), Value(((-h4_94083) / 2.0))})}); ({ const Value t221768[] = {Value(function(w15951, "", 1, {Value(reinterpret_cast<uint64_t>(x_94089), 0), Value(reinterpret_cast<uint64_t>(y_94090), 0)}, 2))}; invoke(t221767, NM(16), SITE(141037), t221768, uint32_t(1)); }); });
(void)(p_94086 = ({ Value t221771 = p_94086; add(t221771, add(add(TX(260), ({ const Value t221769 = v_94091; ({ const Value t221770[] = {TX(241)}; invoke(t221769, NM(17), SITE(141038), t221770, uint32_t(1)); }); })), TX(231))); }));
}
} }
} }
(void)({ const Value t221772 = P15_94067; ({ const Value t221773[] = {p_94086, Value(q2_94077), c3_94084, Value(a2_94085)}; invoke(t221772, NM(569), SITE(141039), t221773, uint32_t(4)); }); });
return undefined;
}
// draw 133426
Value w16002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94454 = c[0]; 
(void)({ const Value t223903 = P15_94454; ({ const Value t223904[] = {({ const Value t223905[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t223905, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t223903, NM(203), SITE(141881), t223904, uint32_t(4)); }); });
(void)({ const Value t223906 = P15_94454; ({ const Value t223907[] = {({ const Value t223908[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4212, undefined, t223908, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t223906, NM(203), SITE(141882), t223907, uint32_t(4)); }); });
(void)({ const Value t223909 = P15_94454; ({ const Value t223910[] = {({ const Value t223911[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4212, undefined, t223911, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t223909, NM(203), SITE(141883), t223910, uint32_t(4)); }); });
Value H6_94455 = TX(12630);
(void)({ const Value t223912 = P15_94454; ({ const Value t223913[] = {H6_94455, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t223912, NM(201), SITE(141884), t223913, uint32_t(2)); }); });
(void)({ const Value t223914 = P15_94454; ({ const Value t223915[] = {H6_94455, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t223914, NM(265), SITE(141885), t223915, uint32_t(4)); }); });
(void)({ const Value t223916 = P15_94454; ({ const Value t223917[] = {H6_94455, Value(0.35), TX(242), Value(0.8)}; invoke(t223916, NM(203), SITE(141886), t223917, uint32_t(4)); }); });
for (Walk t223918(listed({Value((-1.0)), Value(1.0)})); t223918.next();) { Value s2_94456 = t223918.now();
{
(void)({ const Value t223919 = P15_94454; ({ const Value t223920[] = {glue({TX(260), Value((num(s2_94456) * 9.0)), TX(12631), Value((num(s2_94456) * 9.6)), TX(2698), Value((num(s2_94456) * 10.0)), TX(12632), Value((num(s2_94456) * 9.4)), TX(12633)}), Value(0.3), TX(242), Value(0.7)}; invoke(t223919, NM(203), SITE(141887), t223920, uint32_t(4)); }); });
}
}
(void)({ const Value t223921 = P15_94454; ({ const Value t223922[] = {({ const Value t223923[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4212, undefined, t223923, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t223921, NM(201), SITE(141888), t223922, uint32_t(2)); }); });
(void)({ const Value t223924 = P15_94454; ({ const Value t223925[] = {({ const Value t223926[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4212, undefined, t223926, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223924, NM(265), SITE(141889), t223925, uint32_t(4)); }); });
{ double i_94457 = 0.0;
for (; (i_94457 < 6.0); (i_94457 = (i_94457 + 1.0))) {
{
double a2_94458 = (((i_94457 * M_PI) / 3.0) + 0.5);
(void)({ const Value t223928 = P15_94454; ({ const Value t223929[] = {({ const Value t223930[] = {Value((3.7 * std::cos(a2_94458))), Value((3.7 * std::sin(a2_94458))), Value(0.42)}; call(G.ell_4212, undefined, t223930, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t223928, NM(201), SITE(141890), t223929, uint32_t(2)); }); });
}
} }
(void)({ const Value t223931 = P15_94454; ({ const Value t223932[] = {({ const Value t223933[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4212, undefined, t223933, uint32_t(3)); }), TX(242)}; invoke(t223931, NM(201), SITE(141891), t223932, uint32_t(2)); }); });
(void)({ const Value t223934 = P15_94454; ({ const Value t223935[] = {({ const Value t223936[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4212, undefined, t223936, uint32_t(3)); }), Value(0.3), TX(2632), Value(0.7)}; invoke(t223934, NM(203), SITE(141892), t223935, uint32_t(4)); }); });
(void)({ const Value t223937 = P15_94454; ({ const Value t223938[] = {({ const Value t223939[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_4213, undefined, t223939, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t223937, NM(201), SITE(141893), t223938, uint32_t(3)); }); });
return undefined;
}
// function 133822
Value w16015(const Call& c) { (void)c;   const Value s2_94566 = c.fn->held_()[0];  const Value t224693 = listOf(c[0]); Value x_94570 = element(t224693, 0.0); Value y_94571 = element(t224693, 1.0); 
return glue({Value((num(s2_94566) * num(x_94570))), TX(1), y_94571});
}
// draw 136179
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95241 = c[0]; Value L3_95242 = c[1]; Value X_95243 = c[2]; 
const Value t229115 = listOf(({ const Value t229114[] = {P15_95241, L3_95242, X_95243, made(SHAPE(2152), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4333, undefined, t229114, uint32_t(4)); })); Value x_95244 = element(t229115, 0.0); Value y_95245 = element(t229115, 1.0);
(void)({ const Value t229116[] = {P15_95241, ({ const Value t229117[] = {Value((num(x_95244) * 0.44)), Value(0.0), Value((num(x_95244) * 0.3)), Value((num(y_95245) - 4.0)), Value(4.0)}; call(G.between4_4344, undefined, t229117, uint32_t(5)); }), Value(0.0), y_95245, Value(0.1)}; call(G.raise_4336, undefined, t229116, uint32_t(5)); });
(void)({ const Value t229118[] = {P15_95241, ({ const Value t229119[] = {Value((num(x_95244) * 0.44)), Value(0.0), Value((num(x_95244) * 0.3)), Value((num(y_95245) - 4.0)), Value(4.0)}; call(G.two7_4342, undefined, t229119, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4335, undefined, t229118, uint32_t(4)); });
(void)({ const Value t229120[] = {P15_95241, Value((num(x_95244) * 0.6)), Value((num(x_95244) * 0.52)), Value((num(y_95245) * 0.26)), Value((num(y_95245) * 0.92)), Value((-2.4)), Value((num(x_95244) * 0.24)), made(SHAPE(2153), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4331, undefined, t229120, uint32_t(8)); });
(void)({ const Value t229121[] = {P15_95241, Value((num(x_95244) * 1.16)), Value((num(x_95244) * 1.2)), Value(0.0), add(L3_95242, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229121, uint32_t(8)); });
(void)({ const Value t229122[] = {P15_95241, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2154), {Value(0.3)})}; call(G.hole3_4337, undefined, t229122, uint32_t(3)); });
return undefined;
}
// draw 136374
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95371 = c[0]; Value L3_95372 = c[1]; Value X_95373 = c[2]; 
const Value t229410 = listOf(({ const Value t229409[] = {P15_95371, L3_95372, X_95373, made(SHAPE(2152), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4333, undefined, t229409, uint32_t(4)); })); Value x_95374 = element(t229410, 0.0); Value y_95375 = element(t229410, 1.0);
(void)({ const Value t229411[] = {P15_95371, ({ const Value t229412[] = {Value((num(x_95374) * 0.66)), Value(0.0), Value((num(x_95374) * 0.6)), Value((num(y_95375) - 8.0))}; call(G.two7_4342, undefined, t229412, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4335, undefined, t229411, uint32_t(4)); });
(void)({ const Value t229413[] = {P15_95371, Value((num(x_95374) * 0.66)), Value((num(x_95374) * 0.6)), Value(0.0), Value((num(y_95375) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4330, undefined, t229413, uint32_t(7)); });
(void)({ const Value t229414[] = {P15_95371, Value((num(x_95374) * 0.33)), Value((num(x_95374) * 0.31)), Value((num(L3_95372) * 0.22)), Value((num(L3_95372) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2160), {Value(14.0), Value(12.0)})}; call(G.swell_4330, undefined, t229414, uint32_t(8)); });
if (!truthy(get(get(P15_95371, NM(142), SITE(143766)), NM(408), SITE(143767)))) {
(void)({ const Value t229415[] = {P15_95371, ({ const Value t229416[] = {Value((num(x_95374) * 0.33)), Value((num(L3_95372) * 0.22)), Value((num(x_95374) * 0.31)), Value((num(L3_95372) * 0.8))}; call(G.between4_4344, undefined, t229416, uint32_t(4)); }), Value(0.0), y_95375, Value(0.13)}; call(G.raise_4336, undefined, t229415, uint32_t(5)); });
}
double a2_95376 = (num(x_95374) * 0.2); double b_95377 = (num(L3_95372) * 0.42); double c2_95378 = (num(L3_95372) * 0.64);
(void)({ const Value t229417[] = {P15_95371, listed({listed({Value((-a2_95376)), Value(b_95377)}), listed({Value(a2_95376), Value(b_95377)}), listed({Value(a2_95376), Value(c2_95378)}), listed({Value((-a2_95376)), Value(c2_95378)})}), made(SHAPE(2169), {Value(1.0), Value(2.2)})}; call(G.hole3_4337, undefined, t229417, uint32_t(3)); });
{ double i_95379 = 1.0;
for (; (i_95379 < 7.0); (i_95379 = (i_95379 + 1.0))) {
{
double e_95380 = (b_95377 + (((c2_95378 - b_95377) * i_95379) / 7.0));
(void)({ const Value t229419 = P15_95371; ({ const Value t229420[] = {glue({TX(260), ({ const Value t229421[] = {Value(((-a2_95376) + 0.6))}; call(G.N5_4329, undefined, t229421, uint32_t(1)); }), TX(1), ({ const Value t229422[] = {Value(e_95380)}; call(G.N5_4329, undefined, t229422, uint32_t(1)); }), TX(241), ({ const Value t229423[] = {Value((a2_95376 - 0.6))}; call(G.N5_4329, undefined, t229423, uint32_t(1)); }), TX(1), ({ const Value t229424[] = {Value(e_95380)}; call(G.N5_4329, undefined, t229424, uint32_t(1)); })}), Value(1.3), TX(2594), Value(1.0)}; invoke(t229419, NM(203), SITE(143768), t229420, uint32_t(4)); }); });
(void)({ const Value t229425 = P15_95371; ({ const Value t229426[] = {glue({TX(260), ({ const Value t229427[] = {Value(((-a2_95376) + 0.6))}; call(G.N5_4329, undefined, t229427, uint32_t(1)); }), TX(1), ({ const Value t229428[] = {Value((e_95380 + 0.5))}; call(G.N5_4329, undefined, t229428, uint32_t(1)); }), TX(241), ({ const Value t229429[] = {Value((a2_95376 - 0.6))}; call(G.N5_4329, undefined, t229429, uint32_t(1)); }), TX(1), ({ const Value t229430[] = {Value((e_95380 + 0.5))}; call(G.N5_4329, undefined, t229430, uint32_t(1)); })}), Value(0.35), TX(2616), Value(0.8)}; invoke(t229425, NM(203), SITE(143769), t229426, uint32_t(4)); }); });
}
} }
(void)({ const Value t229431 = P15_95371; ({ const Value t229432[] = {({ const Value t229433[] = {Value(((-num(x_95374)) * 0.74)), Value(1.0), Value((num(x_95374) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4339, undefined, t229433, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229431, NM(201), SITE(143770), t229432, uint32_t(3)); }); });
return undefined;
}
// draw 136520
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95477 = c[0]; Value L3_95478 = c[1]; Value X_95479 = c[2]; 
double y_95480 = (num(L3_95478) - 9.0); Value q2_95481 = ({ const Value t229688[] = {Value((num(L3_95478) - 20.0))}; call(X_95479, undefined, t229688, uint32_t(1)); }); double a2_95482 = (num(q2_95481) * 0.44); double b_95483 = (num(({ const Value t229689[] = {Value(4.0)}; call(X_95479, undefined, t229689, uint32_t(1)); })) * 0.82); double c2_95484 = (num(({ const Value t229690[] = {Value((num(L3_95478) - 36.0))}; call(X_95479, undefined, t229690, uint32_t(1)); })) * 0.84);
(void)f16166(0.0, 0.7, TX(242), 0.85, P15_95477, b_95483, c2_95484, L3_95478, a2_95482, y_95480);
if (truthy(get(get(P15_95477, NM(142), SITE(143801)), NM(408), SITE(143802)))) {
(void)f16166(0.55, 0.3, TX(263), (truthy(({ const Value t229691[] = {P15_95477}; call(G.pale_4334, undefined, t229691, uint32_t(1)); })) ? 0.5 : 0.26), P15_95477, b_95483, c2_95484, L3_95478, a2_95482, y_95480);
}
(void)({ const Value t229692[] = {P15_95477, ({ const Value t229693[] = {Value((b_95483 * 0.7)), Value(0.0), Value((a2_95482 * 1.02)), Value((y_95480 - 3.0)), Value(1.0)}; call(G.between4_4344, undefined, t229693, uint32_t(5)); }), Value(0.0), Value(y_95480), Value(0.06)}; call(G.raise_4336, undefined, t229692, uint32_t(5)); });
(void)({ const Value t229694[] = {P15_95477, ({ const Value t229695[] = {Value((b_95483 * 0.7)), Value(0.0), Value((a2_95482 * 1.02)), Value((y_95480 - 3.0)), Value(1.0)}; call(G.two7_4342, undefined, t229695, uint32_t(5)); }), Value(0.3)}; call(G.fold_4335, undefined, t229694, uint32_t(3)); });
(void)({ const Value t229696[] = {P15_95477, Value(a2_95482), Value((num(q2_95481) * 0.84)), Value((num(L3_95478) - 34.0)), Value((num(L3_95478) - 10.0))}; call(G.lid4_4340, undefined, t229696, uint32_t(5)); });
(void)({ const Value t229697[] = {P15_95477, Value((b_95483 * 0.34)), Value(13.0)}; call(G.jets_4341, undefined, t229697, uint32_t(3)); });
return undefined;
}
// hump 136757
Value w16214(const Call& c) { (void)c;     Value s2_95663 = c[0]; const Value t229983 = c[1]; needObject(t229983); Value top3_95664 = get(t229983, NM(13), SITE(143934)); Value tail3_95665 = c[2]; 
Value Z6_95666 = ({ const Value t229984 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t229985[] = {Value(function(w16215, "", 1, {tail3_95665}, 2))}; invoke(t229984, NM(16), SITE(143935), t229985, uint32_t(1)); }); }); Value H6_95667 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_95668 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t229986 = s2_95663; ({ const Value t229987[] = {({ const Value t229988 = Z6_95666; ({ const Value t229989[] = {Value(function(w16216, "", 2, {W9_95668, top3_95664, H6_95667}, 2))}; invoke(t229988, NM(16), SITE(143936), t229989, uint32_t(1)); }); }), TX(13556)}; invoke(t229986, NM(3340), SITE(143937), t229987, uint32_t(2)); }); });
for (Walk t229990(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t229990.next();) { Value x_95672 = t229990.now();
(void)({ const Value t229991 = s2_95663; ({ const Value t229992[] = {Value((num(x_95672) - 5.0)), add(x_95672, Value(5.0)), add(({ const Value t229993[] = {element(Z6_95666, 3.0)}; call(top3_95664, undefined, t229993, uint32_t(1)); }), Value(9.0)), add(({ const Value t229994[] = {element(Z6_95666, 3.0)}; call(top3_95664, undefined, t229994, uint32_t(1)); }), Value(11.2)), add(element(Z6_95666, 2.0), Value(2.0)), Value((num(element(Z6_95666, 3.0)) - 1.0)), TX(242)}; invoke(t229991, NM(112), SITE(143938), t229992, uint32_t(7)); }); });
}
return undefined;
}
// outOf 136840
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value place9_95774 = c[0]; Value tail3_95775 = c[1]; 
return (truthy(element(G.OUT2_1831, place9_95774)) ? Value(function(w16235, "", 1, {place9_95774, tail3_95775}, 2)) : null);
}
// lean3 137178
Value w16270(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230423; t230423 = ({ const Value t230424 = G.spare2_4372; if (t230424.none()) goto L230422; invoke(t230424, NM(3351), SITE(144353), nullptr, uint32_t(0)); }); L230422: t230423; });
(void)({ Value t230426; t230426 = ({ const Value t230427 = G.spare22_4373; if (t230427.none()) goto L230425; invoke(t230427, NM(3351), SITE(144354), nullptr, uint32_t(0)); }); L230425: t230426; });
(void)(G.spare2_4372 = (G.spare22_4373 = null));
return undefined;
}
// step 139149
Value w16429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96774 = c[0]; Value K_96775 = c[1]; Value st4_96776 = c[2]; 
Value w_96777 = get(A3_96774, NM(4), SITE(146291)); Value land2_96778 = get(K_96775, NM(79), SITE(146292)); Value s2_96779 = get(st4_96776, NM(78), SITE(146293)); Value v_96780 = ({ const Value t232717 = get(st4_96776, NM(187), SITE(146294)); truthy(t232717) ? t232717 : Value(0.0); }); Value time_96781 = ({ const Value t232718 = get(st4_96776, NM(153), SITE(146295)); truthy(t232718) ? t232718 : Value(0.0); }); Value L3_96782 = get(K_96775, NM(191), SITE(146296)); Value here3_96783 = get(K_96775, NM(150), SITE(146297)); Value off3_96784 = ({ const Value t232719 = get(st4_96776, NM(892), SITE(146298)); truthy(t232719) ? t232719 : Value(0.0); }); Value len2_96785 = ({ const Value t232720 = get(st4_96776, NM(59), SITE(146299)); truthy(t232720) ? t232720 : Value(4.5); }); bool xmas_96786 = (less(get(K_96775, NM(358), SITE(146300)), Value(332.0), 1) && less(get(K_96775, NM(358), SITE(146301)), Value(359.0), 0)); Value dt_96787 = ({ const Value t232721[] = {Value((num(time_96781) - num(({ const Value t232722 = get(self, NM(153), SITE(146302)); !t232722.none() ? t232722 : time_96781; })))), Value(0.0), Value(0.1)}; call(G.clamp4_255, undefined, t232721, uint32_t(3)); });
(void)({ const Value t232723 = time_96781; set(self, NM(153), t232723, SITE(146303)); t232723; });
(void)({ const Value t232724 = dt_96787; set(self, NM(2479), t232724, SITE(146304)); t232724; });
Value hit2_96788 = ({ Value t232726; t232726 = ({ const Value t232728 = ({ const Value t232727 = get(land2_96778, NM(627), SITE(146305)); if (t232727.none()) goto L232725; get(t232727, NM(1019), SITE(146306)); }); if (t232728.none()) goto L232725; get(t232728, NM(1762), SITE(146307)); }); L232725: t232726; });
if (truthy(({ const Value t232730 = ({ const Value t232729 = hit2_96788; !truthy(t232729) ? t232729 : Value(!equal(hit2_96788, get(self, NM(896), SITE(146308)))); }); !truthy(t232730) ? t232730 : Value(!truthy(get(w_96777, NM(122), SITE(146309)))); }))) {
{
(void)({ const Value t232731 = self; const Value t232733 = get(t232731, NM(564), SITE(146310)); const Value t232734 = add(t232733, Value(({ double t232735 = (num(get(hit2_96788, NM(114), SITE(146311))) * 0.045); (t232735 * num(get(hit2_96788, NM(1340), SITE(146312)))); }))); set(t232731, NM(564), t232734, SITE(146313)); t232734; });
(void)({ const Value t232736 = self; const Value t232738 = get(t232736, NM(648), SITE(146314)); const double t232739 = (num(t232738) - (0.016 * num(get(hit2_96788, NM(1340), SITE(146315))))); set(t232736, NM(648), Value(t232739), SITE(146316)); t232739; });
}
}
(void)({ const Value t232740 = hit2_96788; set(self, NM(896), t232740, SITE(146317)); t232740; });
Value race_96789 = ({ const Value t232742 = get(w_96777, NM(122), SITE(146318)); !truthy(t232742) ? t232742 : ({ const Value t232741 = get(st4_96776, NM(122), SITE(146319)); truthy(t232741) ? t232741 : Value(object()); }); }); Value R4_96790 = ({ Value t232744; t232744 = ({ const Value t232745 = race_96789; if (t232745.none()) goto L232743; get(t232745, NM(1821), SITE(146320)); }); L232743: t232744; });
if (truthy(race_96789)) {
{
Value q2_96796 = ({ const Value t232747 = self; Value t232746 = get(t232747, NM(3398), SITE(146321)); if (!truthy(t232746)) { t232746 = made(SHAPE(2212), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t232747, NM(3398), t232746, SITE(146322)); } t232746; });
if (truthy(R4_96790)) {
(void)({ const Value t232748 = global(NM(51), SITE(146323)); ({ const Value t232749[] = {q2_96796, made(SHAPE(2213), {get(R4_96790, NM(57), SITE(146324)), get(R4_96790, NM(1062), SITE(146325)), ({ const Value t232750 = get(R4_96790, NM(578), SITE(146326)); truthy(t232750) ? t232750 : Value(0.0); }), ({ const Value t232751 = get(R4_96790, NM(187), SITE(146327)); truthy(t232751) ? t232751 : Value(0.0); }), ({ double t232759 = ({ Value t232754 = ({ Value t232752 = get(get(w_96777, NM(122), SITE(146328)), NM(78), SITE(146329)); add(t232752, get(R4_96790, NM(1819), SITE(146330))); }); (num(t232754) - (num(lengthOf(({ Value t232753 = G.ART_1559; element(t232753, get(R4_96790, NM(57), SITE(146331))); }), SITE(146332))) / 2.0)); }); add(Value(t232759), ({ const Value t232758 = ({ Value t232756; t232756 = get(({ const Value t232757 = get(R4_96790, NM(1475), SITE(146333)); if (t232757.none()) goto L232755; get(t232757, NM(253), SITE(146334)); }), NM(393), SITE(146335)); L232755: t232756; }); truthy(t232758) ? t232758 : Value(0.0); })); }), get(R4_96790, NM(1475), SITE(146336))})}; invoke(t232748, NM(453), SITE(146337), t232749, uint32_t(2)); }); });
}
if (truthy(({ const Value t232769 = get(q2_96796, NM(3395), SITE(146338)); !truthy(t232769) ? t232769 : Value(({ Value t232768 = get(q2_96796, NM(1236), SITE(146339)); !equal(t232768, ({ Value t232767 = add(({ Value t232761; t232761 = ({ const Value t232762 = R4_96790; if (t232762.none()) goto L232760; get(t232762, NM(57), SITE(146340)); }); L232760: t232761; }), TX(129)); add(t232767, ({ Value t232764; t232764 = ({ const Value t232766 = ({ const Value t232765 = R4_96790; if (t232765.none()) goto L232763; get(t232765, NM(1062), SITE(146341)); }); if (t232766.none()) goto L232763; get(t232766, NM(159), SITE(146342)); }); L232763: t232764; })); })); })); }))) {
(void)({ const Value t232770 = null; set(q2_96796, NM(3395), t232770, SITE(146343)); t232770; });
}
(void)({ const Value t232779 = ({ Value t232778 = add(({ Value t232772; t232772 = ({ const Value t232773 = R4_96790; if (t232773.none()) goto L232771; get(t232773, NM(57), SITE(146344)); }); L232771: t232772; }), TX(129)); add(t232778, ({ Value t232775; t232775 = ({ const Value t232777 = ({ const Value t232776 = R4_96790; if (t232776.none()) goto L232774; get(t232776, NM(1062), SITE(146345)); }); if (t232777.none()) goto L232774; get(t232777, NM(159), SITE(146346)); }); L232774: t232775; })); }); set(q2_96796, NM(1236), t232779, SITE(146347)); t232779; });
(void)({ const Value t232780 = made(SHAPE(2214), {(truthy(R4_96790) ? listed({q2_96796}) : Value(array())), Value(0.0), made(SHAPE(2215), {Value(0.0)}), made(SHAPE(555), {Value(false)})}); set(self, NM(561), t232780, SITE(146348)); t232780; });
}
} else {
(void)({ Value t232782; t232782 = ({ const Value t232783 = get(w_96777, NM(1426), SITE(146349)); if (t232783.none()) goto L232781; ({ const Value t232784[] = {made(SHAPE(392), {Value((less(get(get(land2_96778, NM(627), SITE(146350)), NM(964), SITE(146351)), Value(0.5), 1) && less(get(get(land2_96778, NM(627), SITE(146352)), NM(1428), SITE(146353)), Value(2.0), 0))), s2_96779, v_96780, time_96781, len2_96785, get(L3_96782, NM(223), SITE(146354)), here3_96783, get(K_96775, NM(358), SITE(146355)), get(get(land2_96778, NM(627), SITE(146356)), NM(203), SITE(146357)), get(land2_96778, NM(1367), SITE(146358))})}; invoke(t232783, NM(423), SITE(146359), t232784, uint32_t(1)); }); }); L232781: t232782; });
}
if (!truthy(race_96789)) {
(void)({ const Value t232785 = s2_96779; set(get(land2_96778, NM(627), SITE(146360)), NM(78), t232785, SITE(146361)); t232785; });
}
Value T5_96791 = (truthy(race_96789) ? get(self, NM(561), SITE(146362)) : ({ const Value t232789 = ({ const Value t232786 = get(land2_96778, NM(627), SITE(146363)); ({ const Value t232787[] = {made(SHAPE(2216), {get(st4_96776, NM(57), SITE(146364)), s2_96779, v_96780, time_96781, get(L3_96782, NM(223), SITE(146365)), ({ const Value t232788 = get(st4_96776, NM(627), SITE(146366)); !t232788.none() ? t232788 : Value(1.0); }), get(st4_96776, NM(448), SITE(146367)), made(SHAPE(394), {G.ART_1559}), Value(less(off3_96784, Value(0.4), 1)), get(st4_96776, NM(1323), SITE(146368)), off3_96784, made(SHAPE(395), {get(K_96775, NM(1347), SITE(146369)), get(K_96775, NM(1407), SITE(146370))}), get(st4_96776, NM(1430), SITE(146371)), len2_96785, get(st4_96776, NM(152), SITE(146372)), get(st4_96776, NM(1431), SITE(146373)), made(SHAPE(396), {get(K_96775, NM(357), SITE(146374)), Value(xmas_96786)}), Value(true), Value(900.0)})}; invoke(t232786, NM(423), SITE(146375), t232787, uint32_t(1)); }); }); set(self, NM(561), t232789, SITE(146376)); t232789; }));
if (!truthy(race_96789)) {
(void)({ const Value t232790 = get(land2_96778, NM(1435), SITE(146377)); ({ const Value t232791[] = {made(SHAPE(397), {s2_96779, v_96780, get(st4_96776, NM(646), SITE(146378)), time_96781, get(st4_96776, NM(467), SITE(146379)), len2_96785, off3_96784, Value(((!!truthy(({ Value t232793; t232793 = ({ const Value t232794 = get(st4_96776, NM(467), SITE(146380)); if (t232794.none()) goto L232792; get(t232794, NM(551), SITE(146381)); }); L232792: t232793; })) && (std::fabs(num(v_96780)) < 0.3)) && less(off3_96784, Value(9.0), 1))), made(SHAPE(396), {get(K_96775, NM(357), SITE(146382)), Value(xmas_96786)})})}; invoke(t232790, NM(423), SITE(146383), t232791, uint32_t(1)); }); });
}
Value out10_96792 = get(T5_96791, NM(964), SITE(146384)); Value side7_96793 = add(Value((-num(({ const Value t232795[] = {({ const Value t232796 = w_96777; ({ const Value t232797[] = {s2_96779}; invoke(t232796, NM(146), SITE(146385), t232797, uint32_t(1)); }); }), out10_96792}; call(G.oursAt_272, undefined, t232795, uint32_t(2)); })))), off3_96784);
Value vs_96794 = (less(dt_96787, Value(0.0), 1) ? Value(((num(side7_96793) - num(get(self, NM(114), SITE(146386)))) / num(dt_96787))) : ({ const Value t232798 = get(self, NM(3399), SITE(146387)); truthy(t232798) ? t232798 : Value(0.0); }));
(void)({ const Value t232799 = side7_96793; set(self, NM(114), t232799, SITE(146388)); t232799; });
if (less(dt_96787, Value(0.0), 1)) {
{
Value va_96797 = ({ const Value t232800[] = {vs_96794, Value((-9.0)), Value(9.0)}; call(G.clamp4_255, undefined, t232800, uint32_t(3)); }); Value lat2_96798 = ({ Value t232806 = ({ const Value t232801[] = {Value(((num(va_96797) - num(({ const Value t232802 = get(self, NM(3399), SITE(146389)); truthy(t232802) ? t232802 : Value(0.0); }))) / num(dt_96787))), Value((-14.0)), Value(14.0)}; call(G.clamp4_255, undefined, t232801, uint32_t(3)); }); add(t232806, Value(({ double t232805 = (num(v_96780) * num(v_96780)); (t232805 * num(get(({ const Value t232803 = get(A3_96774, NM(1468), SITE(146390)); ({ const Value t232804[] = {s2_96779, Value(object())}; invoke(t232803, NM(54), SITE(146391), t232804, uint32_t(2)); }); }), NM(163), SITE(146392)))); }))); }); Value a2_96799 = ({ const Value t232807[] = {Value(((num(v_96780) - num(({ const Value t232808 = get(self, NM(187), SITE(146393)); !t232808.none() ? t232808 : v_96780; }))) / num(dt_96787))), Value((-14.0)), Value(14.0)}; call(G.clamp4_255, undefined, t232807, uint32_t(3)); });
(void)({ const Value t232813 = ({ Value t232812 = ({ const Value t232809 = get(self, NM(3399), SITE(146394)); truthy(t232809) ? t232809 : Value(0.0); }); add(t232812, Value(({ double t232811 = (num(va_96797) - num(({ const Value t232810 = get(self, NM(3399), SITE(146395)); truthy(t232810) ? t232810 : Value(0.0); }))); (t232811 * Jmin(1.0, (num(dt_96787) * 14.0))); }))); }); set(self, NM(3399), t232813, SITE(146396)); t232813; });
(void)({ const Value t232814 = self; const Value t232816 = get(t232814, NM(562), SITE(146397)); const Value t232817 = add(t232816, Value(({ double t232818 = (num(a2_96799) - num(get(self, NM(562), SITE(146398)))); (t232818 * Jmin(1.0, (num(dt_96787) * 6.0))); }))); set(t232814, NM(562), t232817, SITE(146399)); t232817; });
(void)({ const Value t232819 = v_96780; set(self, NM(187), t232819, SITE(146400)); t232819; });
(void)({ const Value t232820 = self; const Value t232822 = get(t232820, NM(564), SITE(146401)); const Value t232823 = add(t232822, Value(({ double t232826 = ({ Value t232825 = ({ const Value t232824[] = {Value((num(lat2_96798) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_255, undefined, t232824, uint32_t(3)); }); (num(t232825) - num(get(self, NM(564), SITE(146402)))); }); (t232826 * Jmin(1.0, (num(dt_96787) * 7.0))); }))); set(t232820, NM(564), t232823, SITE(146403)); t232823; });
(void)({ const Value t232827 = self; const Value t232829 = get(t232827, NM(648), SITE(146404)); const Value t232830 = add(t232829, Value(({ double t232833 = ({ Value t232832 = ({ const Value t232831[] = {Value((num(get(self, NM(562), SITE(146405))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_255, undefined, t232831, uint32_t(3)); }); (num(t232832) - num(get(self, NM(648), SITE(146406)))); }); (t232833 * Jmin(1.0, (num(dt_96787) * 6.0))); }))); set(t232827, NM(648), t232830, SITE(146407)); t232830; });
}
}
{
Value a2_96800 = ({ Value t232842 = ({ const Value t232834[] = {Value(std::fabs(num(v_96780))), Value(38.0), Value(88.0)}; call(G.ease_258, undefined, t232834, uint32_t(3)); }); add(t232842, Value(({ double t232841 = (0.5 * num(({ const Value t232835[] = {Value((num(({ const Value t232839 = ({ Value t232837; t232837 = ({ const Value t232838 = get(T5_96791, NM(873), SITE(146408)); if (t232838.none()) goto L232836; get(t232838, NM(1325), SITE(146409)); }); L232836: t232837; }); truthy(t232839) ? t232839 : Value(0.0); })) * 1.4))}; call(G.clamp4_255, undefined, t232835, uint32_t(1)); }))); (t232841 * num(({ const Value t232840[] = {Value(std::fabs(num(v_96780))), Value(3.0), Value(12.0)}; call(G.ease_258, undefined, t232840, uint32_t(3)); }))); }))); });
(void)({ const double t232844 = ({ double t232843 = (num(a2_96800) * 0.011); (t232843 * f16430(61.0, time_96781)); }); set(self, NM(3397), Value(t232844), SITE(146410)); t232844; });
(void)({ const double t232846 = ({ double t232845 = (num(a2_96800) * 0.0024); (t232845 * f16430(43.0, time_96781)); }); set(self, NM(3396), Value(t232846), SITE(146411)); t232846; });
}
Value me__96795 = ({ const Value t232848 = self; Value t232847 = get(t232848, NM(110), SITE(146412)); if (!truthy(t232847)) { t232847 = Value(object()); set(t232848, NM(110), t232847, SITE(146413)); } t232847; });
{
double y_96803 = std::fabs((num(side7_96793) - num(({ const Value t232849 = get(me__96795, NM(270), SITE(146414)); !t232849.none() ? t232849 : side7_96793; })))); double x_96804 = std::fabs((num(s2_96779) - num(({ const Value t232850 = get(me__96795, NM(645), SITE(146415)); !t232850.none() ? t232850 : s2_96779; }))));
if ((y_96803 > (0.1 + (1.2 * x_96804)))) {
(void)({ const double t232851 = (-1000000000.0); set(me__96795, NM(645), Value(t232851), SITE(146416)); t232851; });
} else {
if ((x_96804 < 0.004)) {
(void)({ const Value t232852 = side7_96793; set(me__96795, NM(270), t232852, SITE(146417)); t232852; });
}
}
}
(void)({ double t232858 = (0.28 * num(len2_96785)); double t232859 = ({ double t232855 = (num(v_96780) * num(v_96780)); (t232855 * num(get(({ const Value t232853 = get(A3_96774, NM(1468), SITE(146418)); ({ const Value t232854[] = {s2_96779, Value(object())}; invoke(t232853, NM(54), SITE(146419), t232854, uint32_t(2)); }); }), NM(163), SITE(146420)))); }); f564(me__96795, s2_96779, side7_96793, Value(1.0), t232858, dt_96787, t232859, Value(0.0), ({ const Value t232856 = G.BIKES2_4473; ({ const Value t232857[] = {get(st4_96776, NM(57), SITE(146421))}; invoke(t232856, NM(58), SITE(146422), t232857, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t232860 = get(me__96795, NM(646), SITE(146423)); set(self, NM(390), t232860, SITE(146424)); t232860; });
if (truthy(({ const Value t232861 = G.BIKES2_4473; ({ const Value t232862[] = {get(st4_96776, NM(57), SITE(146425))}; invoke(t232861, NM(58), SITE(146426), t232862, uint32_t(1)); }); }))) {
(void)({ const Value t232863 = get(me__96795, NM(564), SITE(146427)); set(self, NM(564), t232863, SITE(146428)); t232863; });
}
return side7_96793;
}
// solids 139306
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96898 = c[0]; Value K_96899 = c[1]; Value L3_96900 = c[2]; 
Value beam2_96901 = Value(function(w16449, "beam2", 1, {A3_96898, K_96899, L3_96900, self}, 2));
for (Walk t233177((truthy(({ const Value t233179 = get(self, NM(886), SITE(146744)); !truthy(t233179) ? t233179 : Value(!truthy(get(A3_96898, NM(3402), SITE(146745)))); })) ? ({ Arr* t233178 = array(2); spread(t233178, get(self, NM(203), SITE(146741))); t233178->push(get(self, NM(886), SITE(146742))); Value{t233178}; }) : get(self, NM(203), SITE(146743)))); t233177.next();) { Value q2_96903 = t233177.now();
{
Value o_96904 = get(q2_96903, NM(142), SITE(146746)); Value lit7_96905 = ({ const Value t233181 = (truthy(o_96904) ? ({ const Value t233180[] = {o_96904}; call(beam2_96901, undefined, t233180, uint32_t(1)); }) : get(q2_96903, NM(224), SITE(146747))); set(q2_96903, NM(276), t233181, SITE(146748)); t233181; }); Value brake_96906 = (truthy(o_96904) ? Value((less(get(o_96904, NM(578), SITE(146749)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_96903, NM(578), SITE(146750)));
double back5_96907 = (truthy(({ const Value t233182[] = {q2_96903, A3_96898}; call(G.shows2_4479, undefined, t233182, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t233183 = A3_96898; ({ const Value t233184[] = {({ Value t233185 = get(K_96899, NM(78), SITE(146751)); add(t233185, get(q2_96903, NM(247), SITE(146752))); }), K_96899, get(q2_96903, NM(7), SITE(146753)), get(q2_96903, NM(138), SITE(146754))}; invoke(t233183, NM(2273), SITE(146755), t233184, uint32_t(4)); }); });
(void)({ const Value t233186 = A3_96898; ({ const Value t233187[] = {get(q2_96903, NM(253), SITE(146756)), listed({get(q2_96903, NM(7), SITE(146757)), get(q2_96903, NM(8), SITE(146758)), get(q2_96903, NM(138), SITE(146759))}), get(q2_96903, NM(125), SITE(146760)), get(q2_96903, NM(189), SITE(146761)), get(q2_96903, NM(564), SITE(146762)), listed({Value((less(lit7_96905, Value(0.1), 1) ? back5_96907 : 0.0)), Value((num(brake_96906) * back5_96907)), lit7_96905}), K_96899, L3_96900, Value(less(get(q2_96903, NM(247), SITE(146763)), Value(260.0), 1)), get(q2_96903, NM(3163), SITE(146764)), get(q2_96903, NM(142), SITE(146765))}; invoke(t233186, NM(6), SITE(146766), t233187, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t233188 = get(A3_96898, NM(3402), SITE(146767)); !truthy(t233188) ? t233188 : get(self, NM(886), SITE(146768)); }))) {
{
Value q2_96908 = get(self, NM(886), SITE(146769));
(void)({ const Value t233189 = A3_96898; ({ const Value t233190[] = {get(K_96899, NM(78), SITE(146770)), K_96899, get(q2_96908, NM(7), SITE(146771)), get(q2_96908, NM(138), SITE(146772))}; invoke(t233189, NM(2273), SITE(146773), t233190, uint32_t(4)); }); });
(void)({ const Value t233191 = A3_96898; ({ const Value t233192[] = {get(q2_96908, NM(253), SITE(146774)), listed({get(q2_96908, NM(7), SITE(146775)), get(q2_96908, NM(8), SITE(146776)), get(q2_96908, NM(138), SITE(146777))}), get(q2_96908, NM(125), SITE(146778)), get(q2_96908, NM(189), SITE(146779)), get(q2_96908, NM(564), SITE(146780)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_96899, L3_96900, Value(3.0)}; invoke(t233191, NM(6), SITE(146781), t233192, uint32_t(9)); }); });
}
}
return undefined;
}
// edge5 139649
Value f16482(Value side7_97137, Value R4_97128) { 
return (less(side7_97137, Value(0.0), 1) ? element(get(R4_97128, NM(110), SITE(147156)), 0.0) : element(get(R4_97128, NM(110), SITE(147157)), 1.0));
}
// function 140484
Value w16556(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_97473 = c[0]; Value i_97474 = c[1]; 
return add(v2_97473, element(get(self, NM(846), SITE(148228)), i_97474));
}
// function 140834
Value w16583(const Call& c) { (void)c;     Value q2_97713 = c[0]; 
return ({ const Value t235454 = ({ const Value t235452 = ({ const Value t235451 = ({ const bool t235450 = equal(get(q2_97713, NM(145), SITE(148714)), Value(0.0)); !t235450 ? Value(t235450) : get(q2_97713, NM(142), SITE(148715)); }); !truthy(t235451) ? t235451 : Value(!truthy(get(get(q2_97713, NM(142), SITE(148716)), NM(552), SITE(148717)))); }); !truthy(t235452) ? t235452 : Value(less(get(q2_97713, NM(247), SITE(148718)), Value(0.0), 1)); }); !truthy(t235454) ? t235454 : Value(({ Value t235453 = get(q2_97713, NM(247), SITE(148719)); less(t235453, Value((less(get(get(q2_97713, NM(142), SITE(148720)), NM(144), SITE(148721)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// function 142116
Value w16709(const Call& c) { (void)c;     const Value t237316 = listOf(c[0]); Value u_98281 = element(t237316, 0.0); Value v_98282 = element(t237316, 1.0); 
return listed({u_98281, Value((num(v_98282) - 0.9))});
}
// dial 142934
Value w16775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98512 = c[0]; Value K_98513 = c[1]; Value cx_98514 = c[2]; Value cy_98515 = c[3]; Value r_98516 = c[4]; Value over22_98517 = c[5]; 
(void)({ const Value t238247 = x_98512; invoke(t238247, NM(35), SITE(150253), nullptr, uint32_t(0)); });
if (truthy(get(K_98513, NM(15), SITE(150254)))) {
{
(void)({ const Value t238248 = x_98512; invoke(t238248, NM(179), SITE(150255), nullptr, uint32_t(0)); });
(void)({ const Value t238249 = x_98512; ({ const Value t238250[] = {cx_98514, cy_98515, r_98516, Value(0.0), Value(7.0)}; invoke(t238249, NM(195), SITE(150256), t238250, uint32_t(5)); }); });
(void)({ const Value t238251 = TX(13899); set(x_98512, NM(27), t238251, SITE(150257)); t238251; });
(void)({ const Value t238252 = x_98512; invoke(t238252, NM(181), SITE(150258), nullptr, uint32_t(0)); });
Value n3_98518 = ({ Value t238254 = G.CLEAN_171; element(t238254, ({ const Value t238253[] = {get(get(K_98513, NM(970), SITE(150259)), NM(140), SITE(150260))}; call(G.bodyOf_118, undefined, t238253, uint32_t(1)); })); });
if (truthy(n3_98518)) {
{
(void)({ const Value t238255 = x_98512; invoke(t238255, NM(179), SITE(150261), nullptr, uint32_t(0)); });
(void)({ const Value t238256 = x_98512; ({ const Value t238257[] = {cx_98514, cy_98515, Value((num(r_98516) * num(n3_98518))), Value(0.0), Value(7.0)}; invoke(t238256, NM(195), SITE(150262), t238257, uint32_t(5)); }); });
}
}
(void)({ const Value t238258 = x_98512; invoke(t238258, NM(316), SITE(150263), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238259 = x_98512; ({ const Value t238260[] = {get(get(K_98513, NM(78), SITE(150264)), NM(349), SITE(150265)), Value((num(cx_98514) - (num(r_98516) * num(over22_98517)))), Value((num(cy_98515) - (num(r_98516) * num(over22_98517)))), Value(((2.0 * num(r_98516)) * num(over22_98517))), Value(((2.0 * num(r_98516)) * num(over22_98517)))}; invoke(t238259, NM(47), SITE(150266), t238260, uint32_t(5)); }); });
(void)({ const Value t238261 = x_98512; invoke(t238261, NM(40), SITE(150267), nullptr, uint32_t(0)); });
return undefined;
}
// function 143059
Value w16782(const Call& c) { (void)c;   const Value cx_98557 = c.fn->held_()[0]; const Value D10_98524 = c.fn->held_()[1]; Box* q2_98521 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98558 = num(c.fn->held_()[3]);  const Value t238612 = listOf(c[0]); Value X_98576 = element(t238612, 0.0); Value Y_98577 = element(t238612, 1.0); Value R5_98578 = element(t238612, 2.0); 
return listed({add(cx_98557, Value(({ double t238613 = (num(X_98576) - num(get(D10_98524, NM(7), SITE(150681)))); (t238613 * num(get(q2_98521->v, NM(163), SITE(150682)))); }))), Value((cy_98558 - ({ double t238614 = (num(Y_98577) - num(get(D10_98524, NM(8), SITE(150683)))); (t238614 * num(get(q2_98521->v, NM(163), SITE(150684)))); }))), Value((num(R5_98578) * num(get(q2_98521->v, NM(163), SITE(150685)))))});
}
// sheet 143432
Value w16811(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7241;
}
// P14 143633
Value w16827(const Call& c) { (void)c;     Value kind3_98808 = c[0]; Value out10_98809 = c[1]; Value sill3_98810 = c[2]; Value top3_98811 = c[3]; Value eng_98812 = c[4]; Value deg_98813 = c[5]; Value hz_98814 = c[6]; Value shake_98815 = c[7]; Value order3_98816 = c[8]; Value more7_98817 = c[9]; 
return ({ Obj* t238990 = object(10); t238990->put(NM(57), kind3_98808); t238990->put(NM(964), out10_98809); t238990->put(NM(571), sill3_98810); t238990->put(NM(13), top3_98811); t238990->put(NM(1993), eng_98812); t238990->put(NM(3505), deg_98813); t238990->put(NM(2533), hz_98814); t238990->put(NM(2290), shake_98815); t238990->put(NM(3506), order3_98816); copyInto(t238990, more7_98817); Value{t238990}; });
}
// facepalm 143844
Value w16853(const Call& c) { Globals& G = *now_; (void)c;     Value o_98883 = c[0]; Value u_98884 = c[1]; 
return ({ const Value t239131[] = {o_98883, Value(G.STAND2_4635), Value(5.0), Value((18.0 * num(({ const Value t239132[] = {Value((num(u_98884) * 2.0))}; call(G.ease9_4615, undefined, t239132, uint32_t(1)); })))), TX(2194), (less(u_98884, Value(0.25), 1) ? TX(603) : TX(2194))}; call(G.pose2_4651, undefined, t239131, uint32_t(6)); });
}
// step 144036
Value w16879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98954 = c[0]; 
Value p_98955 = get(self, NM(253), SITE(151071));
if (!truthy(p_98955)) {
{
(void)({ const bool t239357 = true; set(self, NM(898), Value(t239357), SITE(151072)); t239357; });
return undefined;
}
}
(void)({ const Value t239358 = self; const Value t239360 = get(t239358, NM(152), SITE(151073)); const Value t239361 = add(t239360, dt_98954); set(t239358, NM(152), t239361, SITE(151074)); t239361; });
Value u_98956 = get(self, NM(152), SITE(151075)); Value n3_98957 = get(self, NM(145), SITE(151076)); Value s2_98958 = get(self, NM(78), SITE(151077));
(void)({ const double t239362 = 0.0; put(n3_98957, Value(13.0), Value(t239362)); t239362; });
if (equal(get(p_98955, NM(958), SITE(151078)), TX(830))) {
{
(void)({ const Value t239363 = p_98955; ({ const Value t239364[] = {self}; invoke(t239363, NM(201), SITE(151079), t239364, uint32_t(1)); }); });
(void)({ const Value t239365 = self; invoke(t239365, NM(525), SITE(151080), nullptr, uint32_t(0)); });
return ({ const Value t239366 = self; ({ const Value t239367[] = {Value(0.0)}; invoke(t239366, NM(423), SITE(151081), t239367, uint32_t(1)); }); });
}
}
if (equal(get(p_98955, NM(958), SITE(151082)), TX(1946))) {
{
(void)({ const Value t239371 = ({ const Value t239368[] = {get(self, NM(3508), SITE(151083)), Value(({ Value t239369 = get(p_98955, NM(533), SITE(151084)); (num(t239369) * G.D6_4609); })), ({ const Value t239370[] = {Value((num(u_98956) / num(get(p_98955, NM(247), SITE(151085)))))}; call(G.ease9_4615, undefined, t239370, uint32_t(1)); })}; call(G.mix13_4614, undefined, t239368, uint32_t(3)); }); set(self, NM(688), t239371, SITE(151086)); t239371; });
(void)({ const Value t239372 = s2_98958; ({ const Value t239373[] = {get(self, NM(142), SITE(151087))}; invoke(t239372, NM(199), SITE(151088), t239373, uint32_t(1)); }); });
(void)({ const double t239374 = 0.0; put(s2_98958, Value(13.0), Value(t239374)); t239374; });
double l_98959 = (std::sin(({ Value t239376 = ({ const Value t239375[] = {Value((num(u_98956) / num(get(p_98955, NM(247), SITE(151089)))))}; call(G.clamp19_4613, undefined, t239375, uint32_t(1)); }); (num(t239376) * G.TAU63_4608); })) * 0.05);
(void)({ const Value t239377 = add(element(get(self, NM(142), SITE(151090)), 4.0), Value(Jmax(0.0, l_98959))); put(s2_98958, Value(4.0), t239377); t239377; });
(void)({ const Value t239378 = add(element(get(self, NM(142), SITE(151091)), 7.0), Value(Jmax(0.0, (-l_98959)))); put(s2_98958, Value(7.0), t239378); t239378; });
if (less(u_98956, get(p_98955, NM(247), SITE(151092)), 3)) {
(void)({ const Value t239379 = self; invoke(t239379, NM(525), SITE(151093), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_98955, NM(958), SITE(151094)), TX(13907))) {
{
(void)({ const Value t239380 = G.DO_4653; const Value t239381 = element(t239380, get(p_98955, NM(145), SITE(151095))); ({ const Value t239382[] = {n3_98957, u_98956, get(p_98955, NM(247), SITE(151096))}; call(t239381, t239380, t239382, uint32_t(3)); }); });
(void)({ const Value t239383 = self; ({ const Value t239384[] = {n3_98957, get(p_98955, NM(145), SITE(151097))}; invoke(t239383, NM(529), SITE(151098), t239384, uint32_t(2)); }); });
(void)({ const Value t239385 = self; ({ const Value t239386[] = {Value((num(u_98956) / 0.3))}; invoke(t239385, NM(426), SITE(151099), t239386, uint32_t(1)); }); });
if (less(u_98956, get(p_98955, NM(247), SITE(151100)), 3)) {
(void)({ const Value t239387 = self; invoke(t239387, NM(525), SITE(151101), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_98955, NM(958), SITE(151102)), TX(71))) {
{
double want_98960 = (less(get(p_98955, NM(144), SITE(151103)), Value(0.0), 1) ? 0.0 : 180.0); Value turn6_98961 = ({ const Value t239390 = get(p_98955, NM(3509), SITE(151104)); truthy(t239390) ? t239390 : Value(({ const double t239389 = ((std::fabs(({ Value t239388 = get(self, NM(3508), SITE(151105)); (num(t239388) - (want_98960 * G.D6_4609)); })) > 1.0) ? 0.4 : 0.2); set(p_98955, NM(3509), Value(t239389), SITE(151106)); t239389; })); });
(void)({ const Value t239393 = (less(u_98956, turn6_98961, 0) ? ({ const Value t239391[] = {get(self, NM(3508), SITE(151107)), Value((want_98960 * G.D6_4609)), ({ const Value t239392[] = {Value((num(u_98956) / num(turn6_98961)))}; call(G.ease9_4615, undefined, t239392, uint32_t(1)); })}; call(G.mix13_4614, undefined, t239391, uint32_t(3)); }) : Value((want_98960 * G.D6_4609))); set(self, NM(688), t239393, SITE(151108)); t239393; });
if (less(u_98956, Value((num(turn6_98961) * 0.5)), 0)) {
{
(void)({ const Value t239394 = self; ({ const Value t239395[] = {Value(0.0)}; invoke(t239394, NM(426), SITE(151109), t239395, uint32_t(1)); }); });
return undefined;
}
}
double dp_98962 = (truthy(get(p_98955, NM(361), SITE(151113))) ? ({ double t239398 = ({ double t239396 = (num(get(p_98955, NM(187), SITE(151110))) * num(dt_98954)); (t239396 / G.RUNLONG_4639); }); (t239398 * num(({ const Value t239397[] = {Value((0.25 + ((num(u_98956) - (num(turn6_98961) * 0.5)) * 1.6)))}; call(G.clamp19_4613, undefined, t239397, uint32_t(1)); }))); }) : ({ double t239399 = (num(get(p_98955, NM(187), SITE(151111))) * num(dt_98954)); (t239399 / num(get(p_98955, NM(191), SITE(151112)))); })); double go4_98963 = (truthy(get(p_98955, NM(361), SITE(151115))) ? (G.RUNLONG_4639 * dp_98962) : (num(get(p_98955, NM(191), SITE(151114))) * dp_98962));
(void)({ const Value t239400 = p_98955; const Value t239402 = get(t239400, NM(253), SITE(151116)); const Value t239403 = add(t239402, Value(dp_98962)); set(t239400, NM(253), t239403, SITE(151117)); t239403; });
(void)({ const Value t239404 = p_98955; const Value t239406 = get(t239404, NM(968), SITE(151118)); const Value t239407 = add(t239406, Value(go4_98963)); set(t239404, NM(968), t239407, SITE(151119)); t239407; });
(void)({ const Value t239408 = self; const Value t239410 = get(t239408, NM(7), SITE(151120)); const Value t239411 = add(t239410, Value((go4_98963 * num(get(p_98955, NM(144), SITE(151121)))))); set(t239408, NM(7), t239411, SITE(151122)); t239411; });
(void)({ Value t239412 = get(p_98955, NM(253), SITE(151123)); Value t239413 = get(p_98955, NM(503), SITE(151124)); f5057(t239412, t239413, get(p_98955, NM(361), SITE(151125)), n3_98957); });
(void)({ const Value t239414 = self; ({ const Value t239415[] = {n3_98957, TX(71)}; invoke(t239414, NM(529), SITE(151126), t239415, uint32_t(2)); }); });
(void)({ const Value t239416 = self; ({ const Value t239417[] = {Value(((num(u_98956) - (num(turn6_98961) * 0.5)) / 0.28))}; invoke(t239416, NM(426), SITE(151127), t239417, uint32_t(1)); }); });
if ((truthy(get(p_98955, NM(361), SITE(151133))) ? (({ Value t239418 = get(p_98955, NM(968), SITE(151128)); less(t239418, Value((num(get(p_98955, NM(59), SITE(151129))) - 0.35)), 3); }) && (Jmod((num(get(p_98955, NM(253), SITE(151130))) * 2.0), 1.0) < 0.24)) : ({ Value t239419 = get(p_98955, NM(253), SITE(151131)); less(t239419, Value((0.13 + (num(get(p_98955, NM(670), SITE(151132))) * 0.5))), 3); }))) {
{
double c2_98964 = ({ Value t239420 = get(p_98955, NM(253), SITE(151134)); (num(t239420) - std::floor(num(get(p_98955, NM(253), SITE(151135))))); });
(void)({ const Value t239423 = made(SHAPE(2254), {TX(5073), Value(0.42), ({ Value t239422 = get(self, NM(7), SITE(151136)); add(t239422, Value(({ Value t239421 = get(p_98955, NM(144), SITE(151137)); (num(t239421) * num(element(n3_98957, ((c2_98964 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(253), t239423, SITE(151138)); t239423; });
(void)({ const Value t239424 = get(self, NM(142), SITE(151139)); ({ const Value t239425[] = {s2_98958}; invoke(t239424, NM(199), SITE(151140), t239425, uint32_t(1)); }); });
(void)({ const Value t239426 = get(self, NM(7), SITE(151141)); set(self, NM(254), t239426, SITE(151142)); t239426; });
(void)({ const double t239427 = 0.0; set(self, NM(152), Value(t239427), SITE(151143)); t239427; });
}
}
return undefined;
}
}
if (equal(get(p_98955, NM(958), SITE(151144)), TX(5073))) {
{
(void)({ const Value t239428 = G.DO_4653; ({ const Value t239429[] = {n3_98957, Value(0.0)}; invoke(t239428, NM(676), SITE(151145), t239429, uint32_t(2)); }); });
(void)({ const Value t239430 = self; ({ const Value t239431[] = {n3_98957, TX(70)}; invoke(t239430, NM(529), SITE(151146), t239431, uint32_t(2)); }); });
(void)({ const Value t239434 = ({ const Value t239432[] = {get(self, NM(254), SITE(151147)), get(p_98955, NM(7), SITE(151148)), ({ const Value t239433[] = {Value((num(u_98956) / num(get(p_98955, NM(247), SITE(151149)))))}; call(G.ease9_4615, undefined, t239433, uint32_t(1)); })}; call(G.mix13_4614, undefined, t239432, uint32_t(3)); }); set(self, NM(7), t239434, SITE(151150)); t239434; });
(void)({ const Value t239435 = self; ({ const Value t239436[] = {Value((num(u_98956) / num(get(p_98955, NM(247), SITE(151151)))))}; invoke(t239435, NM(426), SITE(151152), t239436, uint32_t(1)); }); });
(void)({ const Value t239437 = s2_98958; const Value t239438 = Value((({ Value t239441 = element(get(self, NM(142), SITE(151153)), 3.0); less(t239441, element(get(self, NM(142), SITE(151154)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t239439 = element(t239437, t239438); const Value t239440 = add(t239439, Value((std::sin((num(({ const Value t239442[] = {Value((num(u_98956) / num(get(p_98955, NM(247), SITE(151155)))))}; call(G.clamp19_4613, undefined, t239442, uint32_t(1)); })) * M_PI)) * 0.045))); put(t239437, t239438, t239440); t239440; });
if (less(u_98956, get(p_98955, NM(247), SITE(151156)), 3)) {
(void)({ const Value t239443 = self; invoke(t239443, NM(525), SITE(151157), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_98955, NM(958), SITE(151158)), TX(13908))) {
{
(void)({ const Value t239444 = self; ({ const Value t239445[] = {p_98955, u_98956}; invoke(t239444, NM(316), SITE(151159), t239445, uint32_t(2)); }); });
if (less(u_98956, get(p_98955, NM(76), SITE(151160)), 3)) {
(void)({ const Value t239446 = self; invoke(t239446, NM(525), SITE(151161), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// reset 144566
Value w16903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239621 = self; invoke(t239621, NM(198), SITE(151327), nullptr, uint32_t(0)); });
(void)({ const double t239622 = 0.0; set(get(self, NM(160), SITE(151328)), NM(55), Value(t239622), SITE(151329)); t239622; });
(void)({ const Value t239631 = ({ const Value t239630 = ({ const Value t239629 = ({ const Value t239628 = ({ const Value t239627 = ({ const Value t239626 = ({ const Value t239625 = ({ const Value t239624 = ({ const Value t239623 = null; set(self, NM(741), t239623, SITE(151330)); t239623; }); set(self, NM(1692), t239624, SITE(151331)); t239624; }); set(self, NM(2171), t239625, SITE(151332)); t239625; }); set(self, NM(2935), t239626, SITE(151333)); t239626; }); set(self, NM(2147), t239627, SITE(151334)); t239627; }); set(self, NM(112), t239628, SITE(151335)); t239628; }); set(self, NM(2097), t239629, SITE(151336)); t239629; }); set(self, NM(1837), t239630, SITE(151337)); t239630; }); set(self, NM(2058), t239631, SITE(151338)); t239631; });
(void)({ const double t239632 = (-1.0); set(self, NM(3517), Value(t239632), SITE(151339)); t239632; });
(void)({ const double t239652 = ({ const double t239651 = ({ const double t239650 = ({ const double t239649 = ({ const double t239648 = ({ const double t239647 = ({ const double t239646 = ({ const double t239645 = ({ const double t239644 = ({ const double t239643 = ({ const double t239642 = ({ const double t239641 = ({ const double t239640 = ({ const double t239639 = ({ const double t239638 = ({ const double t239637 = ({ const double t239636 = ({ const double t239635 = ({ const double t239634 = ({ const double t239633 = 0.0; set(self, NM(510), Value(t239633), SITE(151340)); t239633; }); set(self, NM(3518), Value(t239634), SITE(151341)); t239634; }); set(self, NM(3519), Value(t239635), SITE(151342)); t239635; }); set(self, NM(3520), Value(t239636), SITE(151343)); t239636; }); set(self, NM(951), Value(t239637), SITE(151344)); t239637; }); set(self, NM(266), Value(t239638), SITE(151345)); t239638; }); set(self, NM(3521), Value(t239639), SITE(151346)); t239639; }); set(self, NM(1314), Value(t239640), SITE(151347)); t239640; }); set(self, NM(3522), Value(t239641), SITE(151348)); t239641; }); set(self, NM(3523), Value(t239642), SITE(151349)); t239642; }); set(self, NM(3524), Value(t239643), SITE(151350)); t239643; }); set(self, NM(3525), Value(t239644), SITE(151351)); t239644; }); set(self, NM(222), Value(t239645), SITE(151352)); t239645; }); set(self, NM(3526), Value(t239646), SITE(151353)); t239646; }); set(self, NM(1242), Value(t239647), SITE(151354)); t239647; }); set(self, NM(1725), Value(t239648), SITE(151355)); t239648; }); set(self, NM(3527), Value(t239649), SITE(151356)); t239649; }); set(self, NM(1351), Value(t239650), SITE(151357)); t239650; }); set(self, NM(3528), Value(t239651), SITE(151358)); t239651; }); set(self, NM(2270), Value(t239652), SITE(151359)); t239652; });
(void)({ const double t239654 = ({ const double t239653 = (-1.0); set(self, NM(1161), Value(t239653), SITE(151360)); t239653; }); set(self, NM(38), Value(t239654), SITE(151361)); t239654; });
(void)({ const double t239655 = 0.0; set(self, NM(985), Value(t239655), SITE(151362)); t239655; });
(void)({ const bool t239656 = false; set(self, NM(1444), Value(t239656), SITE(151363)); t239656; });
(void)({ const bool t239661 = ({ const bool t239660 = ({ const bool t239659 = ({ const bool t239658 = ({ const bool t239657 = false; set(self, NM(398), Value(t239657), SITE(151364)); t239657; }); set(self, NM(2084), Value(t239658), SITE(151365)); t239658; }); set(self, NM(2083), Value(t239659), SITE(151366)); t239659; }); set(self, NM(2408), Value(t239660), SITE(151367)); t239660; }); set(self, NM(375), Value(t239661), SITE(151368)); t239661; });
(void)({ const bool t239662 = true; set(self, NM(3529), Value(t239662), SITE(151369)); t239662; });
(void)({ const double t239663 = 99.0; set(self, NM(3530), Value(t239663), SITE(151370)); t239663; });
(void)({ const double t239668 = ({ const double t239667 = ({ const double t239666 = ({ const double t239665 = ({ const double t239664 = (-1.0); set(self, NM(3531), Value(t239664), SITE(151371)); t239664; }); set(self, NM(1874), Value(t239665), SITE(151372)); t239665; }); set(self, NM(3532), Value(t239666), SITE(151373)); t239666; }); set(self, NM(3533), Value(t239667), SITE(151374)); t239667; }); set(self, NM(3534), Value(t239668), SITE(151375)); t239668; });
Value p_99061 = get(self, NM(2474), SITE(151376));
(void)({ const double t239678 = ({ const double t239677 = ({ const double t239676 = ({ const double t239675 = ({ const double t239674 = ({ const double t239673 = ({ const double t239672 = ({ const double t239671 = ({ const double t239670 = ({ const double t239669 = 0.0; set(p_99061, NM(860), Value(t239669), SITE(151377)); t239669; }); set(p_99061, NM(2290), Value(t239670), SITE(151378)); t239670; }); set(p_99061, NM(3512), Value(t239671), SITE(151379)); t239671; }); set(p_99061, NM(3535), Value(t239672), SITE(151380)); t239672; }); set(p_99061, NM(1127), Value(t239673), SITE(151381)); t239673; }); set(p_99061, NM(689), Value(t239674), SITE(151382)); t239674; }); set(p_99061, NM(3536), Value(t239675), SITE(151383)); t239675; }); set(p_99061, NM(3511), Value(t239676), SITE(151384)); t239676; }); set(p_99061, NM(3537), Value(t239677), SITE(151385)); t239677; }); set(p_99061, NM(189), Value(t239678), SITE(151386)); t239678; });
(void)({ const bool t239679 = true; set(p_99061, NM(1141), Value(t239679), SITE(151387)); t239679; });
return undefined;
}
// function 145942
Value w16986(const Call& c) { (void)c;   const Value x_99743 = c.fn->held_()[0]; const Value P15_99751 = c.fn->held_()[1]; const Value k_99746 = c.fn->held_()[2]; const Value hx7_99756 = c.fn->held_()[3]; const double C1_99754 = num(c.fn->held_()[4]); const double S110_99755 = num(c.fn->held_()[5]); const double hy2_99757 = num(c.fn->held_()[6]);  Value p_99769 = c[0]; Value i_99770 = c[1]; 
return ({ const Value t242023 = x_99743; ({ Arr* t242024 = array(1); spread(t242024, f16984(p_99769, 0.0, P15_99751, k_99746, hx7_99756, C1_99754, S110_99755, hy2_99757)); const Value t242024r = invoke(t242023, NM(185), SITE(153412), t242024->a, uint32_t(t242024->n)); keep(t242024); t242024r; }); });
}
// able 147077
Value w17063(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4523, undefined, nullptr, uint32_t(0));
}
// up 147139
Value w17075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100417 = c[0]; Value box10_100418 = c[1]; 
Value cv_100419 = get(get(self, NM(1421), SITE(154799)), NM(675), SITE(154800)); Value key7_100420 = glue({get(box10_100418, NM(7), SITE(154801)), TX(1), get(box10_100418, NM(8), SITE(154802)), TX(1), get(box10_100418, NM(4), SITE(154803)), TX(1), get(box10_100418, NM(202), SITE(154804)), TX(1), ({ const Value t243627 = get(box10_100418, NM(577), SITE(154805)); truthy(t243627) ? t243627 : Value(0.0); }), TX(1), global(NM(9), SITE(154806)), TX(1), global(NM(10), SITE(154807)), TX(1), get(get(self, NM(1421), SITE(154808)), NM(12), SITE(154809))});
if (!equal(get(cv_100419, NM(3605), SITE(154810)), el2_100417)) {
{
(void)({ const Value t243628 = el2_100417; ({ const Value t243629[] = {cv_100419}; invoke(t243628, NM(1349), SITE(154811), t243629, uint32_t(1)); }); });
(void)({ const Value t243630 = cv_100419; set(self, NM(2355), t243630, SITE(154812)); t243630; });
(void)({ const Value t243631 = TX(2); set(self, NM(2971), t243631, SITE(154813)); t243631; });
}
}
if (truthy(({ const bool t243636 = equal(key7_100420, get(self, NM(2971), SITE(154814))); !t243636 ? Value(t243636) : Value(Jmod(({ const Value t243632 = self; const Value t243634 = get(t243632, NM(3606), SITE(154815)); const double t243635 = (num(t243634) + 1.0); set(t243632, NM(3606), Value(t243635), SITE(154816)); t243635; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t243637 = key7_100420; set(self, NM(2971), t243637, SITE(154817)); t243637; });
(void)({ const double t243638 = 0.0; set(self, NM(3606), Value(t243638), SITE(154818)); t243638; });
Value S37_100421 = get(cv_100419, NM(22), SITE(154819)); Value set8_100422 = Value(function(w17076, "set8", 2, {S37_100421, self}, 2)); Value c2_100423 = ({ const Value t243639[] = {el2_100417}; call(global(NM(2483), SITE(154820)), undefined, t243639, uint32_t(1)); }); bool stay_100424 = equal(get(c2_100423, NM(3607), SITE(154821)), TX(13956)); Value r_100425 = ({ const bool t243641 = stay_100424; !t243641 ? Value(t243641) : ({ const Value t243640 = el2_100417; invoke(t243640, NM(11), SITE(154822), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t243643; t243643 = ({ const Value t243644 = get(self, NM(3105), SITE(154823)); if (t243644.none()) goto L243642; get(t243644, NM(675), SITE(154824)); }); L243642: t243643; }), cv_100419)) {
(void)({ const Value t243645 = made(SHAPE(2292), {cv_100419}); set(self, NM(3105), t243645, SITE(154825)); t243645; });
}
(void)({ Value t243647 = get(cv_100419, NM(80), SITE(154827)); ({ const Value t243646 = get(el2_100417, NM(50), SITE(154826)); set(t243647, NM(131), t243646, SITE(154828)); t243646; }); });
if ((equal(get(c2_100423, NM(3607), SITE(154829)), TX(13957)) && !equal(get(get(el2_100417, NM(22), SITE(154830)), NM(3608), SITE(154831)), TX(10)))) {
{
(void)({ const Value t243648 = TX(10); set(get(el2_100417, NM(22), SITE(154832)), NM(3608), t243648, SITE(154833)); t243648; });
(void)({ const Value t243649 = el2_100417; set(self, NM(510), t243649, SITE(154834)); t243649; });
}
}
(void)({ const Value t243650[] = {TX(13958), (stay_100424 ? TX(13956) : TX(13959))}; call(set8_100422, undefined, t243650, uint32_t(2)); });
(void)({ const Value t243651[] = {TX(13960), get(c2_100423, NM(3608), SITE(154835))}; call(set8_100422, undefined, t243651, uint32_t(2)); });
(void)({ const Value t243652[] = {TX(13961), TX(237)}; call(set8_100422, undefined, t243652, uint32_t(2)); });
(void)({ const Value t243653[] = {TX(13), add(({ Value t243654 = (stay_100424 ? get(r_100425, NM(12), SITE(154836)) : get(el2_100417, NM(3609), SITE(154837))); add(t243654, get(box10_100418, NM(7), SITE(154838))); }), TX(8))}; call(set8_100422, undefined, t243653, uint32_t(2)); });
(void)({ const Value t243655[] = {TX(252), add(({ Value t243656 = (stay_100424 ? get(r_100425, NM(13), SITE(154839)) : get(el2_100417, NM(3610), SITE(154840))); add(t243656, get(box10_100418, NM(8), SITE(154841))); }), TX(8))}; call(set8_100422, undefined, t243655, uint32_t(2)); });
(void)({ const Value t243657[] = {TX(5123), add(get(box10_100418, NM(4), SITE(154842)), TX(8))}; call(set8_100422, undefined, t243657, uint32_t(2)); });
(void)({ const Value t243658[] = {TX(5124), add(({ Value t243660 = get(box10_100418, NM(202), SITE(154843)); add(t243660, ({ const Value t243659 = get(box10_100418, NM(577), SITE(154844)); truthy(t243659) ? t243659 : Value(0.0); })); }), TX(8))}; call(set8_100422, undefined, t243658, uint32_t(2)); });
(void)({ const Value t243661[] = {TX(13962), (truthy(get(get(self, NM(1421), SITE(154845)), NM(12), SITE(154846))) ? TX(13963) : TX(237))}; call(set8_100422, undefined, t243661, uint32_t(2)); });
return undefined;
}
// m3 148758
double f17261(double p_101108, double q2_101109) { 
return (((p_101108 > 0.0) && (q2_101109 > 0.0)) ? Jmin(Jmin(((p_101108 + q2_101109) / 2.0), (3.0 * p_101108)), (3.0 * q2_101109)) : 0.0);
}
// count 149149
Value w17282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(979), SITE(157420)), NM(3707), SITE(157421)))) {
{
(void)({ const bool t246199 = true; set(get(self, NM(979), SITE(157422)), NM(3707), Value(t246199), SITE(157423)); t246199; });
({ const Value t246200 = self; const Value t246202 = get(t246200, NM(361), SITE(157424)); const double t246203 = (num(t246202) + 1.0); set(t246200, NM(361), Value(t246203), SITE(157425)); t246203; });
}
}
return undefined;
}
// seated 149553
Value w17315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101272 = c[0]; 
return ({ const Value t246817 = get(self, NM(581), SITE(157977)); const Value t246818 = get(c2_101272, NM(949), SITE(157978)); Value t246816 = element(t246817, t246818); if (!truthy(t246816)) { t246816 = made(SHAPE(2350), {Value(({ double t246821 = (less(({ const Value t246819 = self; invoke(t246819, NM(1305), SITE(157979), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t246821 * (0.15 + (0.7 * num(({ const Value t246820 = self; invoke(t246820, NM(1305), SITE(157980), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t246822 = self; invoke(t246822, NM(1305), SITE(157981), nullptr, uint32_t(0)); })))))}); put(t246817, t246818, t246816); } t246816; });
}
// function 149600
Value w17334(const Call& c) { (void)c;   const Value young2_101313 = c.fn->held_()[0];  Value o_101325 = c[0]; 
return ({ const Value t246996[] = {element(o_101325, 0.0)}; call(young2_101313, undefined, t246996, uint32_t(1)); });
}
// function 149972
Value w17405(const Call& c) { Globals& G = *now_; (void)c;     Value e_101490 = c[0]; 
return Value((({ double t247725 = ({ Value t247722 = ({ const Value t247720[] = {e_101490, TX(6700), TX(6504), TX(6703)}; call(G.at13_4799, undefined, t247720, uint32_t(4)); }); (num(t247722) * num(({ Value t247721 = get(e_101490, NM(351), SITE(158785)); add(t247721, Value((0.8 * num(get(e_101490, NM(3763), SITE(158786)))))); }))); }); (t247725 * num(add(Value(0.25), ({ const Value t247723 = e_101490; ({ const Value t247724[] = {Value(35.0), Value(130.0)}; invoke(t247723, NM(421), SITE(158787), t247724, uint32_t(2)); }); })))); }) * 0.7));
}
// function 149994
Value w17426(const Call& c) { Globals& G = *now_; (void)c;     Value e_101511 = c[0]; 
return Value((({ double t247887 = ({ Value t247884 = ({ const Value t247881[] = {e_101511, TX(1997)}; call(G.at13_4799, undefined, t247881, uint32_t(2)); }); (num(t247884) * num(({ const Value t247882 = e_101511; ({ const Value t247883[] = {Value((-1.0)), Value(4.0)}; invoke(t247882, NM(404), SITE(158866), t247883, uint32_t(2)); }); }))); }); (t247887 * num(({ const Value t247885 = e_101511; ({ const Value t247886[] = {Value(100.0), Value(200.0)}; invoke(t247885, NM(421), SITE(158867), t247886, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150012
Value w17442(const Call& c) { (void)c;     Value e_101527 = c[0]; 
return Value((({ Value t247995 = ({ const Value t247991 = e_101527; ({ const Value t247992[] = {TX(233)}; invoke(t247991, NM(54), SITE(158919), t247992, uint32_t(1)); }); }); (num(t247995) * num(({ const Value t247993 = e_101527; ({ const Value t247994[] = {Value((-1.0)), Value(4.0)}; invoke(t247993, NM(404), SITE(158920), t247994, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150044
Value w17471(const Call& c) { (void)c;     Value e_101556 = c[0]; 
return Value(({ Value t248169 = ({ Value t248165 = ({ const Value t248161 = e_101556; ({ const Value t248162[] = {TX(3416), TX(66)}; invoke(t248161, NM(54), SITE(159002), t248162, uint32_t(2)); }); }); add(t248165, Value((0.4 * num(({ const Value t248163 = e_101556; ({ const Value t248164[] = {TX(214)}; invoke(t248163, NM(54), SITE(159003), t248164, uint32_t(1)); }); }))))); }); (num(t248169) * num(({ Value t248168 = ({ Value t248167 = ({ Value t248166 = get(e_101556, NM(3762), SITE(159004)); add(t248166, get(e_101556, NM(3763), SITE(159005))); }); add(t248167, Value((0.35 * num(get(e_101556, NM(351), SITE(159006)))))); }); add(t248168, Value((0.15 * num(get(e_101556, NM(292), SITE(159007)))))); }))); }));
}
// function 150102
Value w17525(const Call& c) { Globals& G = *now_; (void)c;     Value e_101610 = c[0]; 
return Value((({ double t248620 = ({ double t248617 = ({ Value t248613 = ({ Value t248611 = ({ Value t248608 = ({ const Value t248604 = e_101610; ({ const Value t248605[] = {Value(1500.0)}; invoke(t248604, NM(217), SITE(159196), t248605, uint32_t(1)); }); }); add(t248608, Value((0.5 * num(({ const Value t248606 = e_101610; ({ const Value t248607[] = {TX(61)}; invoke(t248606, NM(54), SITE(159197), t248607, uint32_t(1)); }); }))))); }); add(t248611, ({ const Value t248609 = e_101610; ({ const Value t248610[] = {TX(2473), Value(1000.0)}; invoke(t248609, NM(2267), SITE(159198), t248610, uint32_t(2)); }); })); }); (num(t248613) * num(({ const Value t248612[] = {e_101610}; call(G.week_4801, undefined, t248612, uint32_t(1)); }))); }); (t248617 * num(({ Value t248616 = ({ const Value t248614[] = {e_101610, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4800, undefined, t248614, uint32_t(4)); }); add(t248616, ({ const Value t248615[] = {e_101610, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4800, undefined, t248615, uint32_t(4)); })); }))); }); (t248620 * ((equal(get(e_101610, NM(79), SITE(159200)), TX(36)) || equal(get(e_101610, NM(79), SITE(159201)), TX(43))) ? (1.0 - num(({ const Value t248618 = e_101610; ({ const Value t248619[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t248618, NM(421), SITE(159199), t248619, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 150259
Value w17622(const Call& c) { (void)c;     Value e_101715 = c[0]; 
return Value((({ double t249108 = ({ double t249105 = ({ bool t249102 = less(get(e_101715, NM(202), SITE(159432)), Value(1500.0), 1); (double(t249102) * num(({ const Value t249100 = e_101715; ({ const Value t249101[] = {TX(14198)}; invoke(t249100, NM(54), SITE(159433), t249101, uint32_t(1)); }); }))); }); (t249105 * num(({ const Value t249103 = e_101715; ({ const Value t249104[] = {Value(4.0), Value(12.0)}; invoke(t249103, NM(404), SITE(159434), t249104, uint32_t(2)); }); }))); }); (t249108 * num(({ const Value t249106 = e_101715; ({ const Value t249107[] = {Value(118.0), Value(272.0)}; invoke(t249106, NM(421), SITE(159435), t249107, uint32_t(2)); }); }))); }) * 1.5));
}
// function 150308
Value w17668(const Call& c) { (void)c;     Value e_101761 = c[0]; 
return Value(({ Value t249433 = ({ const Value t249429 = e_101761; ({ const Value t249430[] = {TX(1991)}; invoke(t249429, NM(54), SITE(159612), t249430, uint32_t(1)); }); }); (num(t249433) * num(({ Value t249432 = ({ Value t249431 = get(e_101761, NM(3763), SITE(159613)); add(t249431, get(e_101761, NM(351), SITE(159614))); }); add(t249432, Value((0.5 * num(get(e_101761, NM(292), SITE(159615)))))); }))); }));
}
// function 151470
Value w17875(const Call& c) { (void)c;   const Value late3_102325 = c.fn->held_()[0];  Value k2_102341 = c[0]; 
return Value(!equal(k2_102341, element(late3_102325, 0.0)));
}
// chain 151635
Value w17900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_102399 = get(get(self, NM(202), SITE(161935)), NM(2068), SITE(161936));
if (equal(c2_102399, get(self, NM(2068), SITE(161937)))) {
{
if (({ Value t252103 = get(self, NM(3825), SITE(161938)); !equal(t252103, get(self, NM(79), SITE(161939))); })) {
(void)({ const Value t252104 = self; invoke(t252104, NM(580), SITE(161940), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t252105 = c2_102399; set(self, NM(2068), t252105, SITE(161941)); t252105; });
(void)({ const Value t252106 = Value(object()); set(self, NM(315), t252106, SITE(161942)); t252106; });
for (Walk t252107(get(self, NM(1392), SITE(161943))); t252107.next();) { Value v_102405 = t252107.now();
(void)({ const Value t252108 = null; set(v_102405, NM(671), t252108, SITE(161944)); t252108; });
}
Value m3_102400 = get(self, NM(979), SITE(161945));
if (truthy(({ Value t252110; t252110 = ({ const Value t252111 = m3_102400; if (t252111.none()) goto L252109; get(t252111, NM(671), SITE(161946)); }); L252109: t252110; }))) {
{
(void)({ const bool t252112 = true; set(m3_102400, NM(2208), Value(t252112), SITE(161947)); t252112; });
(void)({ const Value t252117 = made(SHAPE(2405), {get(m3_102400, NM(163), SITE(161948)), ({ const Value t252113[] = {Value(({ Value t252115 = ({ Value t252114 = get(m3_102400, NM(54), SITE(161949)); add(t252114, get(self, NM(152), SITE(161950))); }); (num(t252115) - num(get(m3_102400, NM(3822), SITE(161951)))); })), Value(0.0), Value((num(get(({ Value t252116 = get(self, NM(3805), SITE(161952)); element(t252116, get(m3_102400, NM(163), SITE(161953))); }), NM(78), SITE(161954))) - 6.0))}; call(G.lim5_4831, undefined, t252113, uint32_t(3)); }), Value(true)}); set(self, NM(979), t252117, SITE(161955)); t252117; });
}
}

(void)({ const Value t252118 = f17901(Value(0.0), c2_102399); set(self, NM(964), t252118, SITE(161956)); t252118; });
Value top3_102404 = ({ const Value t252119 = c2_102399; invoke(t252119, NM(3735), SITE(161957), nullptr, uint32_t(0)); });
(void)({ const double t252120 = (-10.0); set(get(top3_102404, NM(3736), SITE(161958)), NM(526), Value(t252120), SITE(161959)); t252120; });
(void)({ const double t252121 = 8.0; set(get(top3_102404, NM(702), SITE(161960)), NM(526), Value(t252121), SITE(161961)); t252121; });
(void)({ const double t252122 = 8.0; set(get(top3_102404, NM(1939), SITE(161962)), NM(526), Value(t252122), SITE(161963)); t252122; });
(void)({ const double t252123 = 0.004; set(get(top3_102404, NM(3737), SITE(161964)), NM(526), Value(t252123), SITE(161965)); t252123; });
(void)({ const double t252124 = 0.2; set(get(top3_102404, NM(3738), SITE(161966)), NM(526), Value(t252124), SITE(161967)); t252124; });
(void)({ const Value t252125 = f17902(TX(14189), Value(16000.0), undefined, c2_102399); set(self, NM(312), t252125, SITE(161968)); t252125; });
(void)({ const Value t252126 = get(self, NM(312), SITE(161969)); ({ const Value t252127[] = {top3_102404}; invoke(t252126, NM(3734), SITE(161970), t252127, uint32_t(1)); }); });
(void)({ const Value t252128 = top3_102404; ({ const Value t252129[] = {get(self, NM(964), SITE(161971))}; invoke(t252128, NM(3734), SITE(161972), t252129, uint32_t(1)); }); });
(void)({ const Value t252130 = get(self, NM(964), SITE(161973)); ({ const Value t252131[] = {get(c2_102399, NM(3732), SITE(161974))}; invoke(t252130, NM(3734), SITE(161975), t252131, uint32_t(1)); }); });
(void)({ const Value t252132 = f17901(Value(1.0), c2_102399); set(self, NM(2228), t252132, SITE(161976)); t252132; });
(void)({ const Value t252133 = get(self, NM(2228), SITE(161977)); ({ const Value t252134[] = {get(self, NM(312), SITE(161978))}; invoke(t252133, NM(3734), SITE(161979), t252134, uint32_t(1)); }); });
(void)({ const Value t252135 = f17901(Value(1.0), c2_102399); set(self, NM(829), t252135, SITE(161980)); t252135; });
(void)({ const Value t252136 = f17902(TX(14298), Value(560.0), Value(2.4), c2_102399); set(self, NM(3826), t252136, SITE(161981)); t252136; });
(void)({ const double t252137 = 5.0; set(get(get(self, NM(3826), SITE(161982)), NM(671), SITE(161983)), NM(526), Value(t252137), SITE(161984)); t252137; });
(void)({ const Value t252138 = f17902(TX(14298), Value(2700.0), Value(2.0), c2_102399); set(self, NM(3827), t252138, SITE(161985)); t252138; });
(void)({ const double t252139 = 7.0; set(get(get(self, NM(3827), SITE(161986)), NM(671), SITE(161987)), NM(526), Value(t252139), SITE(161988)); t252139; });
(void)({ const Value t252140 = f17902(TX(14299), Value(8000.0), Value(1.6), c2_102399); set(self, NM(3828), t252140, SITE(161989)); t252140; });
(void)({ const Value t252141 = f17901(Value(0.16), c2_102399); set(self, NM(3829), t252141, SITE(161990)); t252141; });
(void)({ const Value t252142 = f17902(TX(14190), Value(300.0), Value(0.8), c2_102399); set(self, NM(3830), t252142, SITE(161991)); t252142; });
(void)({ const Value t252143 = f17902(TX(14190), Value(240.0), undefined, c2_102399); set(self, NM(3831), t252143, SITE(161992)); t252143; });
(void)({ const Value t252145 = ({ const Value t252144 = c2_102399; invoke(t252144, NM(3832), SITE(161993), nullptr, uint32_t(0)); }); set(self, NM(1340), t252145, SITE(161994)); t252145; });
(void)({ const Value t252146 = f17902(TX(14298), Value(1300.0), Value(0.9), c2_102399); set(self, NM(3833), t252146, SITE(161995)); t252146; });
(void)({ const Value t252147 = f17902(TX(14189), Value(4500.0), Value(0.8), c2_102399); set(self, NM(3834), t252147, SITE(161996)); t252147; });
(void)({ const Value t252148 = f17902(TX(14189), Value(5200.0), undefined, c2_102399); set(self, NM(3835), t252148, SITE(161997)); t252148; });
(void)({ const Value t252149 = f17901(Value(1.0), c2_102399); set(self, NM(1097), t252149, SITE(161998)); t252149; });
(void)({ const Value t252150 = f17901(Value(0.0), c2_102399); set(self, NM(398), t252150, SITE(161999)); t252150; });
(void)({ const Value t252151 = f17901(Value(0.16), c2_102399); set(self, NM(3776), t252151, SITE(162000)); t252151; });
(void)({ const Value t252152 = get(self, NM(829), SITE(162001)); ({ const Value t252153[] = {get(self, NM(3830), SITE(162002))}; invoke(t252152, NM(3734), SITE(162003), t252153, uint32_t(1)); }); });
(void)({ const Value t252154 = get(self, NM(3830), SITE(162004)); ({ const Value t252155[] = {get(self, NM(1340), SITE(162005))}; invoke(t252154, NM(3734), SITE(162006), t252155, uint32_t(1)); }); });
(void)({ const Value t252156 = get(self, NM(1340), SITE(162007)); ({ const Value t252157[] = {get(self, NM(3831), SITE(162008))}; invoke(t252156, NM(3734), SITE(162009), t252157, uint32_t(1)); }); });
(void)({ const Value t252158 = get(self, NM(3831), SITE(162010)); ({ const Value t252159[] = {get(self, NM(3826), SITE(162011))}; invoke(t252158, NM(3734), SITE(162012), t252159, uint32_t(1)); }); });
(void)({ const Value t252160 = get(self, NM(3826), SITE(162013)); ({ const Value t252161[] = {get(self, NM(3833), SITE(162014))}; invoke(t252160, NM(3734), SITE(162015), t252161, uint32_t(1)); }); });
(void)({ const Value t252162 = get(self, NM(3833), SITE(162016)); ({ const Value t252163[] = {get(self, NM(3827), SITE(162017))}; invoke(t252162, NM(3734), SITE(162018), t252163, uint32_t(1)); }); });
(void)({ const Value t252164 = get(self, NM(3827), SITE(162019)); ({ const Value t252165[] = {get(self, NM(3834), SITE(162020))}; invoke(t252164, NM(3734), SITE(162021), t252165, uint32_t(1)); }); });
(void)({ const Value t252166 = get(self, NM(3834), SITE(162022)); ({ const Value t252167[] = {get(self, NM(3835), SITE(162023))}; invoke(t252166, NM(3734), SITE(162024), t252167, uint32_t(1)); }); });
(void)({ const Value t252168 = get(self, NM(3835), SITE(162025)); ({ const Value t252169[] = {get(self, NM(1097), SITE(162026))}; invoke(t252168, NM(3734), SITE(162027), t252169, uint32_t(1)); }); });
(void)({ const Value t252170 = get(self, NM(3833), SITE(162028)); ({ const Value t252171[] = {get(self, NM(3828), SITE(162029))}; invoke(t252170, NM(3734), SITE(162030), t252171, uint32_t(1)); }); });
(void)({ const Value t252172 = get(self, NM(3828), SITE(162031)); ({ const Value t252173[] = {get(self, NM(3829), SITE(162032))}; invoke(t252172, NM(3734), SITE(162033), t252173, uint32_t(1)); }); });
(void)({ const Value t252174 = get(self, NM(3829), SITE(162034)); ({ const Value t252175[] = {get(self, NM(1097), SITE(162035))}; invoke(t252174, NM(3734), SITE(162036), t252175, uint32_t(1)); }); });
(void)({ const Value t252176 = get(self, NM(1097), SITE(162037)); ({ const Value t252177[] = {get(self, NM(398), SITE(162038))}; invoke(t252176, NM(3734), SITE(162039), t252177, uint32_t(1)); }); });
(void)({ const Value t252178 = get(self, NM(398), SITE(162040)); ({ const Value t252179[] = {get(self, NM(312), SITE(162041))}; invoke(t252178, NM(3734), SITE(162042), t252179, uint32_t(1)); }); });
for (Walk t252180(G.ABOVE_4840); t252180.next();) { const Value t252181 = listOf(t252180.now()); Value s2_102414 = element(t252181, 0.0); Value g_102415 = element(t252181, 1.0); Value side7_102416 = element(t252181, 2.0); Value dull_102417 = element(t252181, 3.0);
{
Value d_102418 = f17903(s2_102414, c2_102399); Value l_102419 = f17902(TX(14189), dull_102417, undefined, c2_102399); Value e_102420 = f17901(g_102415, c2_102399);
(void)({ const Value t252182 = get(self, NM(3835), SITE(162043)); ({ const Value t252183[] = {d_102418}; invoke(t252182, NM(3734), SITE(162044), t252183, uint32_t(1)); }); });
(void)({ const Value t252184 = d_102418; ({ const Value t252185[] = {l_102419}; invoke(t252184, NM(3734), SITE(162045), t252185, uint32_t(1)); }); });
(void)({ const Value t252186 = l_102419; ({ const Value t252187[] = {e_102420}; invoke(t252186, NM(3734), SITE(162046), t252187, uint32_t(1)); }); });
Value end_102421 = e_102420;
if (truthy(get(c2_102399, NM(3752), SITE(162047)))) {
{
(void)(end_102421 = ({ const Value t252188 = c2_102399; invoke(t252188, NM(3752), SITE(162048), nullptr, uint32_t(0)); }));
(void)({ const Value t252189 = side7_102416; set(get(end_102421, NM(784), SITE(162049)), NM(526), t252189, SITE(162050)); t252189; });
(void)({ const Value t252190 = e_102420; ({ const Value t252191[] = {end_102421}; invoke(t252190, NM(3734), SITE(162051), t252191, uint32_t(1)); }); });
}
}
(void)({ const Value t252192 = end_102421; ({ const Value t252193[] = {get(self, NM(3776), SITE(162052))}; invoke(t252192, NM(3734), SITE(162053), t252193, uint32_t(1)); }); });
}
}
(void)({ const Value t252194 = get(self, NM(3776), SITE(162054)); ({ const Value t252195[] = {get(self, NM(1097), SITE(162055))}; invoke(t252194, NM(3734), SITE(162056), t252195, uint32_t(1)); }); });
(void)({ const Value t252196 = self; invoke(t252196, NM(580), SITE(162057), nullptr, uint32_t(0)); });
return undefined;
}
// lim6 152165
Value w17940(const Call& c) { (void)c;     Value v_102652 = c[0]; Value a2_102653 = c[1]; Value b_102654 = c[2]; 
return Value(Jmax(num(a2_102653), Jmin(num(b_102654), num(v_102652))));
}
// function 152238
Value w17952(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_102668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_102666 = c.fn->held_()[1]; const Value m3_102665 = c.fn->held_()[2];  const Value t252998 = c[0]; needObject(t252998); Value k_102674 = get(t252998, NM(163), SITE(162806)); Value style_102675 = get(t252998, NM(22), SITE(162807)); Value line8_102676 = get(t252998, NM(49), SITE(162808)); 
Value q2_102677 = made(SHAPE(2421), {at15_102668->v, k_102674, (truthy(line8_102676) ? get(element(r_102666, k_102674), NM(78), SITE(162809)) : get(element(m3_102665, k_102674), NM(78), SITE(162810))), (truthy(line8_102676) ? element(G.LINES5_4847, k_102674) : element(element(G.SONGS_4846, style_102675), k_102674)), add(add((truthy(line8_102676) ? TX(14301) : TX(14296)), k_102674), TX(14188)), ({ const Value t252999 = style_102675; !t252999.none() ? t252999 : TX(607); })});
(void)(at15_102668->v = ({ Value t253002 = at15_102668->v; add(t253002, ({ Value t253001 = ({ double t253000 = G.GAP3_4848; add(Value(t253000), get(q2_102677, NM(78), SITE(162811))); }); add(t253001, Value((truthy(line8_102676) ? G.LATE4_4851 : 0.0))); })); }));
return q2_102677;
}
// play 152288
static Sleeper g17957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102685 = c[0]; 
(void)({ const Value t253047 = self; invoke(t253047, NM(984), SITE(162866), nullptr, uint32_t(0)); });
Value c2_102686 = get(get(self, NM(202), SITE(162867)), NM(2068), SITE(162868)); Value n3_102687 = ({ const Value t253048 = made(SHAPE(2423), {q2_102685, c2_102686}); set(self, NM(979), t253048, SITE(162869)); t253048; });
if (!equal(get(self, NM(2068), SITE(162870)), c2_102686)) {
(void)({ const Value t253049 = self; ({ const Value t253050[] = {c2_102686}; invoke(t253049, NM(477), SITE(162871), t253050, uint32_t(1)); }); });
}
{ bool t253053 = false; Value t253052; try {
Value r_102688 = (co_await Wait{({ const Value t253054[] = {({ const Value t253055[] = {add(TX(14297), get(q2_102685, NM(3853), SITE(162873))), TX(13572)}; construct(global(NM(3348), SITE(162874)), t253055, uint32_t(2)); })}; call(global(NM(1244), SITE(162872)), undefined, t253054, uint32_t(1)); })}); Value b_102689 = (co_await Wait{({ const Value t253056 = r_102688; invoke(t253056, NM(3729), SITE(162875), nullptr, uint32_t(0)); })}); Value buf2_102690 = (co_await Wait{({ const Value t253057[] = {Value(function(w17958, "", 2, {c2_102686, b_102689}, 2))}; construct(global(NM(3024), SITE(162876)), t253057, uint32_t(1)); })});
if (truthy(get(n3_102687, NM(2208), SITE(162877)))) {
co_return undefined;
}
Value a2_102691 = ({ const Value t253058 = self; invoke(t253058, NM(521), SITE(162878), nullptr, uint32_t(0)); });
if ((!equal(get(a2_102691, NM(595), SITE(162879)), q2_102685) || ({ Value t253059 = get(a2_102691, NM(54), SITE(162880)); less(t253059, Value((num(get(buf2_102690, NM(3751), SITE(162881))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_102692 = equal(get(q2_102685, NM(22), SITE(162882)), TX(607)); double from3_102693 = ((line8_102692 && ({ Value t253060 = get(a2_102691, NM(54), SITE(162884)); less(t253060, Value(G.LATE4_4851), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_102691, NM(54), SITE(162883)))));
Value s2_102694 = ({ const Value t253061 = c2_102686; invoke(t253061, NM(3747), SITE(162885), nullptr, uint32_t(0)); }); Value g_102695 = ({ const Value t253062 = c2_102686; invoke(t253062, NM(3742), SITE(162886), nullptr, uint32_t(0)); }); Value t_102696 = ({ Value t253063 = add(get(c2_102686, NM(3724), SITE(162887)), Value(0.03)); add(t253063, Value(Jmax(0.0, (-num(get(a2_102691, NM(54), SITE(162888))))))); });
(void)({ const Value t253064 = buf2_102690; set(s2_102694, NM(1695), t253064, SITE(162889)); t253064; });
(void)({ const Value t253065 = get(g_102695, NM(671), SITE(162890)); ({ const Value t253066[] = {Value(0.0), t_102696}; invoke(t253065, NM(3749), SITE(162891), t253066, uint32_t(2)); }); });
(void)({ const Value t253067 = get(g_102695, NM(671), SITE(162892)); ({ const Value t253068[] = {({ const Value t253069[] = {get(q2_102685, NM(944), SITE(162893))}; call(G.db3_4852, undefined, t253069, uint32_t(1)); }), add(t_102696, Value((truthy(from3_102693) ? 0.4 : 0.02)))}; invoke(t253067, NM(3750), SITE(162894), t253068, uint32_t(2)); }); });
(void)({ const Value t253070 = s2_102694; ({ const Value t253071[] = {g_102695}; invoke(t253070, NM(3734), SITE(162895), t253071, uint32_t(1)); }); });
(void)({ const Value t253072 = g_102695; ({ const Value t253073[] = {get(self, NM(457), SITE(162896))}; invoke(t253072, NM(3734), SITE(162897), t253073, uint32_t(1)); }); });
(void)({ const Value t253074 = s2_102694; ({ const Value t253075[] = {t_102696, Value(from3_102693)}; invoke(t253074, NM(972), SITE(162898), t253075, uint32_t(2)); }); });
(void)({ const Value t253076 = s2_102694; set(n3_102687, NM(885), t253076, SITE(162899)); t253076; });
}
 catch (Thrown& t253051) { t253053 = true; t253052 = t253051.v; } if (t253053) { 
if (equal(get(self, NM(979), SITE(162900)), n3_102687)) {
(void)({ const Value t253077 = null; set(self, NM(979), t253077, SITE(162901)); t253077; });
}
(void)({ const Value t253079 = add(({ const Value t253078 = self; invoke(t253078, NM(2075), SITE(162902), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1592), t253079, SITE(162903)); t253079; });
} }
co_return undefined;
}
Value w17957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152577
Value w18005(const Call& c) { (void)c;     Value e_102845 = c[0]; 
return ({ const Value t253533 = global(NM(2351), SITE(163258)); ({ const Value t253534[] = {TX(14309), e_102845}; invoke(t253533, NM(32), SITE(163259), t253534, uint32_t(2)); }); });
}
// has 152635
Value w18027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102904 = c[0]; 
return ({ const Value t253645 = ({ const Value t253643 = global(NM(51), SITE(163326)); ({ const Value t253644[] = {get(self, NM(979), SITE(163327))}; invoke(t253643, NM(1329), SITE(163328), t253644, uint32_t(1)); }); }); ({ const Value t253646[] = {Value(function(w18028, "", 1, {g_102904}, 2))}; invoke(t253645, NM(56), SITE(163329), t253646, uint32_t(1)); }); });
}
// function 152731
Value w18058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_102972 = c.fn->held_()[0]; const Value day17_102974 = c.fn->held_()[1]; const Value H6_102973 = c.fn->held_()[2];  Value k2_102978 = c[0]; 
return ({ const Value t253903 = ({ const Value t253901 = ({ Value t253899 = get(get(self, NM(187), SITE(163522)), NM(158), SITE(163523)); element(t253899, add(TX(14316), k2_102978)); }); !truthy(t253901) ? t253901 : ({ Value t253900 = element(get(self, NM(187), SITE(163524)), o_102972); element(t253900, add(TX(14316), k2_102978)); }); }); !truthy(t253903) ? t253903 : Value(!({ double t253902 = (num(day17_102974) - num(element(H6_102973, add(TX(14316), k2_102978)))); (t253902 < G.AGAIN2_4870); })); });
}
// function 153364
Value w18112(const Call& c) { (void)c;   const Value X_103155 = c.fn->held_()[0];  Value a2_103237 = c[0]; 
return ({ const Value t254718[] = {get(a2_103237, NM(7), SITE(164244))}; call(X_103155, undefined, t254718, uint32_t(1)); });
}
// mouth2 153638
Value f18132(Value a3_103382, double y2_103383, double d_103384, Value x_103362, Value k_103364, double r_103373) { Globals& G = *now_; 
(void)({ const Value t255100 = x_103362; invoke(t255100, NM(35), SITE(164562), nullptr, uint32_t(0)); });
(void)({ const Value t255101 = x_103362; ({ const Value t255102[] = {a3_103382, Value(y2_103383)}; invoke(t255101, NM(200), SITE(164563), t255102, uint32_t(2)); }); });
(void)({ const Value t255103 = x_103362; ({ const Value t255104[] = {Value(d_103384)}; invoke(t255103, NM(597), SITE(164564), t255104, uint32_t(1)); }); });
(void)({ const Value t255105 = TX(3970); set(x_103362, NM(27), t255105, SITE(164565)); t255105; });
(void)({ const Value t255106 = G.INK8_4877; set(x_103362, NM(178), t255106, SITE(164566)); t255106; });
(void)({ const double t255107 = 1.0; set(x_103362, NM(182), Value(t255107), SITE(164567)); t255107; });
(void)({ const Value t255108 = x_103362; invoke(t255108, NM(179), SITE(164568), nullptr, uint32_t(0)); });
(void)({ const Value t255109 = x_103362; ({ const Value t255110[] = {Value(0.0), Value(((-0.15) * num(k_103364)))}; invoke(t255109, NM(186), SITE(164569), t255110, uint32_t(2)); }); });
(void)({ const Value t255111 = x_103362; ({ const Value t255112[] = {Value(((-0.2) * num(k_103364))), Value(((-r_103373) / 2.0))}; invoke(t255111, NM(185), SITE(164570), t255112, uint32_t(2)); }); });
(void)({ const Value t255113 = x_103362; ({ const Value t255114[] = {Value(((-0.2) * num(k_103364))), Value((r_103373 / 2.0))}; invoke(t255113, NM(185), SITE(164571), t255114, uint32_t(2)); }); });
(void)({ const Value t255115 = x_103362; ({ const Value t255116[] = {Value(0.0), Value((0.15 * num(k_103364)))}; invoke(t255115, NM(185), SITE(164572), t255116, uint32_t(2)); }); });
(void)({ const Value t255117 = x_103362; invoke(t255117, NM(184), SITE(164573), nullptr, uint32_t(0)); });
(void)({ const Value t255118 = x_103362; invoke(t255118, NM(181), SITE(164574), nullptr, uint32_t(0)); });
(void)({ const Value t255119 = x_103362; invoke(t255119, NM(183), SITE(164575), nullptr, uint32_t(0)); });
(void)({ const Value t255120 = TX(14364); set(x_103362, NM(27), t255120, SITE(164576)); t255120; });
(void)({ const Value t255121 = x_103362; invoke(t255121, NM(179), SITE(164577), nullptr, uint32_t(0)); });
(void)({ const Value t255122 = x_103362; ({ const Value t255123[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_103364))), Value((0.15 * num(k_103364))), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t255122, NM(180), SITE(164578), t255123, uint32_t(7)); }); });
(void)({ const Value t255124 = x_103362; invoke(t255124, NM(181), SITE(164579), nullptr, uint32_t(0)); });
(void)({ const Value t255125 = x_103362; invoke(t255125, NM(40), SITE(164580), nullptr, uint32_t(0)); });
return undefined;
}
// list 154162
Value w18177(const Call& c) { (void)c;   const Value w_103558 = c.fn->held_()[0];  Value p_103565 = c[0]; Value q2_103566 = c[1]; Value kind3_103567 = c[2]; 
return (truthy(({ const Value t255809 = kind3_103567; !truthy(t255809) ? t255809 : Value(!equal(kind3_103567, TX(204))); })) ? Value(array()) : ({ const Value t255807 = w_103558; ({ const Value t255808[] = {p_103565, q2_103566, TX(204)}; invoke(t255807, NM(75), SITE(165137), t255808, uint32_t(3)); }); }));
}
// function 156072
Value w18371(const Call& c) { (void)c;   const Value o_104577 = c.fn->held_()[0];  Value q3_104578 = c[0]; Value i2_104579 = c[1]; 
return Value((std::fabs((num(q3_104578) - num(({ const Value t258654 = element(o_104577, i2_104579); !t258654.none() ? t258654 : Value((-1.0)); })))) > 0.004));
}
// function 156390
Value w18409(const Call& c) { (void)c;   const Value x_104680 = c.fn->held_()[0];  Value s2_104819 = c[0]; Value q2_104820 = c[1]; 
return add(add(s2_104819, f18408(q2_104820, x_104680)), Value(9.0));
}
// on13 157159
Value w18501(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_105152 = c.fn->held_()[0];  Value i_105154 = c[0]; 
return Value(((std::fabs((num(i_105154) - num(a2_105152))) < 0.999) || (equal(i_105154, get(self, NM(1982), SITE(169766))) && (std::fabs((num(i_105154) - num(a2_105152))) < 1.001))));
}
// lines 158650
Value w18614(const Call& c) { (void)c;     Value x_105512 = c[0]; 
return listed({listed({TX(2), TX(14717)}), listed({TX(3043), TX(14718), TX(14719)}), listed({TX(3043), TX(14720), TX(14719)}), listed({TX(1493), TX(786)}), listed({TX(2), TX(14721)}), listed({TX(2538), TX(14722), TX(14723)}), listed({TX(3043), TX(14724), TX(14725)}), listed({TX(2), TX(14726)})});
}
// then 158711
Value w18631(const Call& c) { (void)c;     Value x_105524 = c[0]; Value k_105525 = c[1]; 
return (equal(k_105525, TX(14786)) ? listed({listed({TX(2), TX(14791)}), listed({TX(3248), TX(14792), TX(14672)}), listed({TX(2), TX(14793)})}) : listed({listed({TX(3248), TX(14794), TX(14785)}), listed({TX(2), TX(14795)})}));
}
// act 159340
Value w18815(const Call& c) { (void)c;     Value x_105710 = c[0]; Value k_105711 = c[1]; Value D10_105712 = c[2]; 
(void)({ Value t261348 = get(x_105710, NM(201), SITE(170910)); ({ const double t261347 = (truthy(({ const Value t261346 = get(get(x_105710, NM(201), SITE(170908)), NM(2078), SITE(170909)); truthy(t261346) ? t261346 : Value(!equal(k_105711, TX(2569))); })) ? 1.0 : 0.0); set(t261348, NM(2078), Value(t261347), SITE(170911)); t261347; }); });
if (!equal(k_105711, TX(2569))) {
(void)({ const Value t261349 = D10_105712; ({ const Value t261350[] = {get(x_105710, NM(78), SITE(170912))}; invoke(t261349, NM(2163), SITE(170913), t261350, uint32_t(1)); }); });
}
return undefined;
}
// out7 159450
Value w18853(const Call& c) { (void)c;     Value x_105736 = c[0]; Value id_105737 = c[1]; 
return Value(({ Value t261362 = ({ const Value t261361 = ({ Value t261359; t261359 = ({ const Value t261360 = element(get(get(x_105736, NM(78), SITE(170958)), NM(2027), SITE(170959)), id_105737); if (t261360.none()) goto L261358; get(t261360, NM(964), SITE(170960)); }); L261358: t261359; }); truthy(t261361) ? t261361 : Value(0.0); }); less(t261362, get(x_105736, NM(1375), SITE(170961)), 1); }));
}
// function 159463
Value w18868(const Call& c) { (void)c;     Value x_105752 = c[0]; 
return ({ const Value t261385 = ({ Value t261383; t261383 = ({ const Value t261384 = get(x_105752, NM(201), SITE(170983)); if (t261384.none()) goto L261382; get(t261384, NM(2078), SITE(170984)); }); L261382: t261383; }); !truthy(t261385) ? t261385 : Value(less(get(x_105752, NM(145), SITE(170985)), Value(13.0), 1)); });
}
// canHave 159849
Value w18906(const Call& c) { Globals& G = *now_; (void)c;     Value i_105830 = c[0]; 
return ({ const Value t261483 = ({ const Value t261481 = global(NM(51), SITE(171020)); ({ const Value t261482[] = {G.FAULTS_5061}; invoke(t261481, NM(468), SITE(171021), t261482, uint32_t(1)); }); }); ({ const Value t261484[] = {Value(function(w18907, "", 1, {i_105830}, 2))}; invoke(t261483, NM(53), SITE(171022), t261484, uint32_t(1)); }); });
}
// trapOf 160048
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105900 = c[0]; Value et_105901 = c[1]; Value t261598 = c[2]; if (t261598.undef()) t261598 = Value(2.0); Value dist_105902 = t261598; 
return Value((({ Value t261601 = element(get(({ Value t261599 = G.T4_5044; element(t261599, get(car3_105900, NM(140), SITE(171115))); }), NM(1936), SITE(171116)), dist_105902); (num(t261601) * num(element(get(({ Value t261600 = G.T4_5044; element(t261600, get(car3_105900, NM(140), SITE(171117))); }), NM(1935), SITE(171118)), dist_105902))); }) / num(et_105901)));
}
// atHome 160054
Value w18948(const Call& c) { (void)c;     Value e_105908 = c[0]; 
return Value((!truthy(e_105908) || (!truthy(get(e_105908, NM(1483), SITE(171126))) && !equal(get(e_105908, NM(57), SITE(171127)), TX(3338)))));
}
// win 160558
Value w19042(const Call& c) { (void)c;      
return made(SHAPE(2547), {TX(1504), Value(1.0), TX(15648)});
}
// title 160625
Value w19061(const Call& c) { (void)c;      
return TX(15658);
}
// text 160634
Value w19084(const Call& c) { (void)c;      
return TX(15676);
}
// function 161372
Value w19210(const Call& c) { (void)c;     Value x_106375 = c[0]; 
return Value(!truthy(get(x_106375, NM(1953), SITE(172198))));
}
// clampDial 162053
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value e_106515 = c[0]; Value v_106516 = c[1]; 
Value c2_106517 = ({ Value t263416 = G.CLASSES_5075; element(t263416, get(e_106515, NM(2134), SITE(172495))); });
return ({ const Value t263417[] = {(truthy(({ const Value t263419 = c2_106517; !truthy(t263419) ? t263419 : Value(equal(get(e_106515, NM(1370), SITE(172498)), Value(2.0))); })) ? ({ const Value t263418[] = {v_106516, get(c2_106517, NM(1095), SITE(172496)), get(c2_106517, NM(668), SITE(172497))}; call(G.clamp31_5024, undefined, t263418, uint32_t(3)); }) : v_106516)}; call(G.r2_5025, undefined, t263417, uint32_t(1)); });
}
// function 162711
Value w19319(const Call& c) { (void)c;   const Value s2_106601 = c.fn->held_()[0]; const Value x_106609 = c.fn->held_()[1];  Value r_106610 = c[0]; 
Value m3_106611 = f5438(s2_106601, get(x_106609, NM(163), SITE(172807)), r_106610);
return Value((!truthy(get(m3_106611, NM(892), SITE(172808))) || !truthy(({ const Value t263700 = regex(TX(16006), ""); ({ const Value t263701[] = {get(m3_106611, NM(892), SITE(172809))}; invoke(t263700, NM(230), SITE(172810), t263701, uint32_t(1)); }); }))));
}
// function 162842
Value w19406(const Call& c) { Globals& G = *now_; (void)c;     Value x_106783 = c[0]; 
return get(element(G.GEAR_5144, x_106783), NM(65), SITE(173723));
}
// HIGH 163306
Value w19526(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5319);
}
// blow2 164470
Value w19644(const Call& c) { (void)c;     Value t_107358 = c[0]; Value hits2_107359 = c[1]; Value a2_107360 = c[2]; 
return Value((num(a2_107360) * num(({ const Value t266232 = global(NM(14), SITE(175535)); ({ Arr* t266233 = array(2); t266233->push(Value(1.0)); spread(t266233, ({ const Value t266234 = hits2_107359; ({ const Value t266235[] = {Value(function(w19645, "", 1, {t_107358}, 2))}; invoke(t266234, NM(16), SITE(175536), t266235, uint32_t(1)); }); })); const Value t266233r = invoke(t266232, NM(251), SITE(175537), t266233->a, uint32_t(t266233->n)); keep(t266233); t266233r; }); }))));
}
// lathe 164743
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value p_107429 = c[0]; Value t_107430 = c[1]; Value t266327 = c[2]; if (t266327.undef()) t266327 = Value(object()); Value s2_107431 = t266327; 
(void)({ const Value t266328 = p_107429; ({ const Value t266329[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t266328, NM(340), SITE(175624), t266329, uint32_t(3)); }); });
(void)({ const Value t266330 = p_107429; ({ const Value t266331[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t266332 = p_107429; ({ const Value t266333[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16518)}), listed({Value(1.0), TX(16519)})}; invoke(t266332, NM(265), SITE(175625), t266333, uint32_t(6)); }); })}; invoke(t266330, NM(157), SITE(175626), t266331, uint32_t(5)); }); });
(void)({ const Value t266334 = p_107429; ({ const Value t266335[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16520)}; invoke(t266334, NM(157), SITE(175627), t266335, uint32_t(5)); }); });
(void)({ const Value t266336 = p_107429; ({ const Value t266337[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16520)}; invoke(t266336, NM(157), SITE(175628), t266337, uint32_t(5)); }); });
(void)({ const Value t266338 = p_107429; ({ const Value t266339[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5386}; invoke(t266338, NM(142), SITE(175629), t266339, uint32_t(4)); }); });
(void)({ const Value t266340 = p_107429; ({ const Value t266341[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5386}; invoke(t266340, NM(142), SITE(175630), t266341, uint32_t(4)); }); });
(void)({ const Value t266342 = p_107429; ({ const Value t266343[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16521)}; invoke(t266342, NM(157), SITE(175631), t266343, uint32_t(5)); }); });
(void)({ const Value t266344 = p_107429; ({ const Value t266345[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16522)}; invoke(t266344, NM(157), SITE(175632), t266345, uint32_t(5)); }); });
for (Walk t266346(listed({Value(0.12), Value(0.9)})); t266346.next();) { Value a2_107435 = t266346.now();
(void)({ const Value t266347 = p_107429; ({ const Value t266348[] = {a2_107435, Value(0.735), Value(0.12), Value(0.07), TX(16523)}; invoke(t266347, NM(157), SITE(175633), t266348, uint32_t(5)); }); });
}
(void)({ const Value t266349 = p_107429; ({ const Value t266350[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16524)}; invoke(t266349, NM(157), SITE(175634), t266350, uint32_t(5)); }); });
(void)({ const Value t266351 = p_107429; ({ const Value t266352[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16525), Value(0.008)}; invoke(t266351, NM(203), SITE(175635), t266352, uint32_t(3)); }); });
(void)({ const Value t266353 = p_107429; ({ const Value t266354[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t266355 = p_107429; ({ const Value t266356[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16526)}), listed({Value(1.0), TX(16527)})}; invoke(t266355, NM(265), SITE(175636), t266356, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t266353, NM(157), SITE(175637), t266354, uint32_t(7)); }); });
(void)({ const Value t266357 = p_107429; ({ const Value t266358[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16528), Value(1.0), Value(0.02)}; invoke(t266357, NM(157), SITE(175638), t266358, uint32_t(7)); }); });
(void)({ const Value t266359 = p_107429; ({ const Value t266360[] = {TX(16529), Value(0.19), Value(0.99), Value(0.036), TX(7237)}; invoke(t266359, NM(152), SITE(175639), t266360, uint32_t(5)); }); });
(void)({ const Value t266361 = p_107429; ({ const Value t266362[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5373}; invoke(t266361, NM(142), SITE(175640), t266362, uint32_t(4)); }); });
(void)({ const Value t266363 = p_107429; ({ const Value t266364[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5373}; invoke(t266363, NM(142), SITE(175641), t266364, uint32_t(4)); }); });
double w_107432 = (truthy(get(s2_107431, NM(390), SITE(175642))) ? (num(t_107430) * 31.0) : 0.4); double r_107433 = 0.062;
(void)({ const Value t266365 = p_107429; ({ const Value t266366[] = {Value(0.36), Value((0.975 - r_107433)), Value(0.07), Value((2.0 * r_107433)), TX(6190), Value(1.0), Value(0.008)}; invoke(t266365, NM(157), SITE(175643), t266366, uint32_t(7)); }); });
{ double n3_107436 = 0.0;
for (; (n3_107436 < 3.0); (n3_107436 = (n3_107436 + 1.0))) {
{
double y_107437 = (0.975 + ((std::sin((w_107432 + (({ double t266368 = n3_107436; (t266368 * num(G.TAU72_5369)); }) / 3.0))) * r_107433) * 0.72));
if ((std::cos((w_107432 + (({ double t266369 = n3_107436; (t266369 * num(G.TAU72_5369)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t266370 = p_107429; ({ const Value t266371[] = {Value(0.425), Value((y_107437 - 0.012)), Value(0.03), Value(0.024), TX(7136)}; invoke(t266370, NM(157), SITE(175644), t266371, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t266372 = p_107429; ({ const Value t266373[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_107431, NM(390), SITE(175645))) ? TX(4306) : TX(16530)), Value(1.0)}; invoke(t266372, NM(157), SITE(175646), t266373, uint32_t(6)); }); });
if (truthy(get(s2_107431, NM(390), SITE(175647)))) {
(void)({ const Value t266374 = p_107429; ({ const Value t266375[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_107432))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_107432))))})}), TX(4151), Value(0.006)}; invoke(t266374, NM(203), SITE(175648), t266375, uint32_t(3)); }); });
}
double X_107434 = (truthy(get(s2_107431, NM(390), SITE(175649))) ? (0.56 - (0.1 * Jmod((num(t_107430) * 0.16), 1.0))) : 0.62);
(void)({ const Value t266376 = p_107429; ({ const Value t266377[] = {Value((X_107434 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16531)}; invoke(t266376, NM(157), SITE(175650), t266377, uint32_t(5)); }); });
(void)({ const Value t266378 = p_107429; ({ const Value t266379[] = {Value(X_107434), Value(0.905), Value(0.1), Value(0.07), TX(4061)}; invoke(t266378, NM(157), SITE(175651), t266379, uint32_t(5)); }); });
(void)({ const Value t266380 = p_107429; ({ const Value t266381[] = {listed({listed({Value(X_107434), Value(0.965)}), listed({Value((X_107434 - 0.035)), Value(0.968)})}), TX(3839), Value(0.016)}; invoke(t266380, NM(203), SITE(175652), t266381, uint32_t(3)); }); });
(void)({ const Value t266382 = p_107429; ({ const Value t266383[] = {Value(X_107434), Value(0.77), Value(0.15), Value(0.085), TX(16532)}; invoke(t266382, NM(157), SITE(175653), t266383, uint32_t(5)); }); });
(void)({ const Value t266384 = p_107429; ({ const Value t266385[] = {Value((X_107434 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_5390, Value(0.01)}; invoke(t266384, NM(142), SITE(175654), t266385, uint32_t(6)); }); });
(void)({ const Value t266386 = p_107429; ({ const Value t266387[] = {Value((X_107434 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_5390, Value(0.0)}; invoke(t266386, NM(142), SITE(175655), t266387, uint32_t(5)); }); });
(void)({ const Value t266388 = p_107429; ({ const Value t266389[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16533), Value(1.0), Value(0.02)}; invoke(t266388, NM(157), SITE(175656), t266389, uint32_t(7)); }); });
(void)({ const Value t266390 = p_107429; ({ const Value t266391[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_5390}; invoke(t266390, NM(157), SITE(175657), t266391, uint32_t(5)); }); });
(void)({ const Value t266392 = p_107429; ({ const Value t266393[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_5390, Value(0.01)}; invoke(t266392, NM(142), SITE(175658), t266393, uint32_t(6)); }); });
(void)({ const Value t266394 = p_107429; ({ const Value t266395[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4061), Value(0.016)}; invoke(t266394, NM(284), SITE(175659), t266395, uint32_t(3)); }); });
(void)({ const Value t266396 = p_107429; ({ const Value t266397[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN6_5387}; invoke(t266396, NM(253), SITE(175660), t266397, uint32_t(2)); }); });
if (truthy(get(s2_107431, NM(390), SITE(175661)))) {
{
(void)({ const Value t266398 = p_107429; ({ const Value t266399[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t266398, NM(239), SITE(175662), t266399, uint32_t(6)); }); });
{ double n3_107438 = 0.0;
for (; (n3_107438 < 4.0); (n3_107438 = (n3_107438 + 1.0))) {
{
Value u_107439 = f61(t_107430, 1.3, n3_107438, Value(4.0), undefined);
(void)({ const Value t266401 = p_107429; ({ const Value t266402[] = {Value(((X_107434 - 0.03) + (num(u_107439) * 0.05))), Value((0.95 - (num(u_107439) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_107438) & i32(1.0))))), Value(n3_107438), Value((n3_107438 + 4.4)), TX(16534), Value(0.005)}; invoke(t266401, NM(195), SITE(175663), t266402, uint32_t(7)); }); });
}
} }
}
}
{ double n3_107440 = 0.0;
for (; (n3_107440 < 7.0); (n3_107440 = (n3_107440 + 1.0))) {
(void)({ const Value t266404 = p_107429; ({ const Value t266405[] = {Value((0.4 + (n3_107440 * 0.045))), Value(0.745), Value(0.013), Value(n3_107440), Value((n3_107440 + 4.0)), TX(16535), Value(0.004)}; invoke(t266404, NM(195), SITE(175664), t266405, uint32_t(7)); }); });
} }
return undefined;
}
// function 165327
Value w19765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107598 = c[0]; 
return ({ const Value t266868[] = {p2_107598, made(SHAPE(921), {TX(4154)})}; call(G.mug_1780, undefined, t266868, uint32_t(2)); });
}
// function 165355
Value w19773(const Call& c) { (void)c;     Value c2_107619 = c[0]; 
return ({ const Value t266895 = get(c2_107619, NM(253), SITE(175975)); ({ const Value t266896[] = {({ const Value t266897 = c2_107619; ({ const Value t266898[] = {get(get(c2_107619, NM(677), SITE(175976)), NM(2275), SITE(175977))}; invoke(t266897, NM(113), SITE(175978), t266898, uint32_t(1)); }); }), ({ Value t266899 = get(get(c2_107619, NM(560), SITE(175979)), NM(8), SITE(175980)); add(t266899, Value((0.47 * num(get(get(c2_107619, NM(560), SITE(175981)), NM(163), SITE(175982)))))); }), Value(function(w19774, "", 1, {c2_107619}, 2))}; invoke(t266895, NM(54), SITE(175983), t266896, uint32_t(3)); }); });
}
// function 166166
Value w19913(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107862 = c.fn->held_()[0];  Value p_107863 = c[0]; 
Value s2_107864 = get(c2_107862, NM(78), SITE(176453)); Value d_107865 = ({ const Value t267508[] = {({ const Value t267509 = get(s2_107864, NM(132), SITE(176454)); !t267509.none() ? t267509 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t267508, uint32_t(1)); }); Value lit7_107866 = ({ const bool t267510 = less(d_107865, Value(0.5), 0); t267510 ? Value(t267510) : get(s2_107864, NM(519), SITE(176455)); }); double j_107867 = (truthy(get(s2_107864, NM(141), SITE(176457))) ? (std::sin((num(get(c2_107862, NM(152), SITE(176456))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t267511 = p_107863; ({ const Value t267512[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit7_107866) ? TX(16658) : TX(16659))}; invoke(t267511, NM(157), SITE(176458), t267512, uint32_t(5)); }); });
(void)({ const Value t267513 = p_107863; ({ const Value t267514[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit7_107866) ? TX(4690) : TX(16660)), Value(0.0)}; invoke(t267513, NM(157), SITE(176459), t267514, uint32_t(6)); }); });
(void)({ const Value t267515 = listed({listed({TX(4154), Value(0.16)}), listed({TX(3937), Value(0.36)}), listed({TX(3912), Value(0.56)}), listed({TX(4360), Value(0.78)}), listed({TX(16576), Value(1.0)})}); ({ const Value t267516[] = {Value(function(w19914, "", 2, {s2_107864, p_107863, Value(j_107867)}, 2))}; invoke(t267515, NM(21), SITE(176460), t267516, uint32_t(1)); }); });
(void)({ const Value t267517 = p_107863; ({ const Value t267518[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit7_107866) ? TX(16661) : TX(16662)), Value(0.0)}; invoke(t267517, NM(157), SITE(176461), t267518, uint32_t(6)); }); });
(void)({ const Value t267519 = p_107863; ({ const Value t267520[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit7_107866) ? TX(16576) : TX(16663)), Value(0.0)}; invoke(t267519, NM(142), SITE(176462), t267520, uint32_t(5)); }); });
(void)({ const Value t267521 = p_107863; ({ const Value t267522[] = {glue({TX(16664), Value(0.3), TX(16665), Value((0.18 + (truthy(get(s2_107864, NM(2307), SITE(176463))) ? 0.1 : 0.0))), TX(16666)}), TX(16667), Value(0.0)}; invoke(t267521, NM(247), SITE(176464), t267522, uint32_t(3)); }); });
(void)({ const Value t267523 = p_107863; ({ const Value t267524[] = {TX(16668), TX(16667), Value(0.0)}; invoke(t267523, NM(247), SITE(176465), t267524, uint32_t(3)); }); });
if (truthy(get(s2_107864, NM(2307), SITE(176466)))) {
{
(void)({ const Value t267525 = p_107863; ({ const Value t267526[] = {TX(16669), TX(4351), G.INK12_5441, Value(0.01)}; invoke(t267525, NM(247), SITE(176467), t267526, uint32_t(4)); }); });
(void)({ const Value t267527 = p_107863; ({ const Value t267528[] = {Value(0.36), Value(0.38), Value(0.1), TX(4222), G.INK12_5441, Value(0.01)}; invoke(t267527, NM(142), SITE(176468), t267528, uint32_t(6)); }); });
(void)({ const Value t267529 = p_107863; ({ const Value t267530[] = {TX(16670), TX(6257), Value(0.0)}; invoke(t267529, NM(247), SITE(176469), t267530, uint32_t(3)); }); });
}
}
(void)({ const Value t267531 = p_107863; ({ const Value t267532[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4197), Value(0.0)}; invoke(t267531, NM(157), SITE(176470), t267532, uint32_t(6)); }); });
(void)({ const Value t267533 = p_107863; ({ const Value t267534[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4547), Value(0.05)}; invoke(t267533, NM(203), SITE(176471), t267534, uint32_t(3)); }); });
return undefined;
}
// function 166252
Value w19928(const Call& c) { (void)c;     Value c2_107916 = c[0]; 
if (truthy(({ const Value t267645 = ({ const Value t267643 = listed({TX(2054), TX(3398)}); ({ const Value t267644[] = {get(get(c2_107916, NM(677), SITE(176591)), NM(969), SITE(176592))}; invoke(t267643, NM(305), SITE(176593), t267644, uint32_t(1)); }); }); truthy(t267645) ? t267645 : get(get(c2_107916, NM(78), SITE(176594)), NM(519), SITE(176595)); }))) {
return undefined;
}
{ Box* n3_107917 = box(Value(0.0));
for (bool t267646 = false;; t267646 = true) { if (t267646) { n3_107917 = box(n3_107917->v); (n3_107917->v = Value((num(n3_107917->v) + 1.0)));
 } if (!less(n3_107917->v, Value(4.0), 0)) break;
{
Value u_107918 = ({ Value t267647 = get(c2_107916, NM(152), SITE(176596)); f61(t267647, 0.08, num(n3_107917->v), Value(4.0), undefined); });
(void)({ const Value t267648 = get(c2_107916, NM(253), SITE(176597)); ({ const Value t267649[] = {({ const Value t267650 = c2_107916; ({ const Value t267651[] = {add(get(get(c2_107916, NM(677), SITE(176598)), NM(12), SITE(176599)), Value(0.55))}; invoke(t267650, NM(113), SITE(176600), t267651, uint32_t(1)); }); }), Value(({ Value t267653 = get(get(c2_107916, NM(560), SITE(176601)), NM(118), SITE(176602)); (num(t267653) - ({ double t267652 = (1.95 + (num(u_107918) * 1.5)); (t267652 * num(get(get(c2_107916, NM(560), SITE(176603)), NM(163), SITE(176604)))); })); })), Value(function(w19929, "", 1, {u_107918, c2_107916, Value(reinterpret_cast<uint64_t>(n3_107917), 0)}, 2))}; invoke(t267648, NM(54), SITE(176605), t267649, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166263
Value w19932(const Call& c) { (void)c;   const Value r_107926 = c.fn->held_()[0];  Value p2_107930 = c[0]; 
return ({ const Value t267677 = p2_107930; ({ const Value t267678[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t267680 = listed({TX(16685), TX(16686), TX(16682)}); element(t267680, double(i32((num(({ const Value t267679[] = {Value(2.0)}; call(r_107926, undefined, t267679, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t267677, NM(246), SITE(176623), t267678, uint32_t(6)); }); });
}
// function 167140
Value w20030(const Call& c) { (void)c;   const Value a2_108174 = c.fn->held_()[0]; const Value t_108171 = c.fn->held_()[1]; const Value run9_108173 = c.fn->held_()[2]; const Value t1_108170 = c.fn->held_()[3];  Value p_108175 = c[0]; 
return ({ const Value t268422 = p_108175; ({ const Value t268423[] = {a2_108174, Value(0.0), Value(function(w20031, "", 1, {t_108171, run9_108173}, 2)), Value(0.0), Value((less(t_108171, t1_108170, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t268422, NM(457), SITE(177148), t268423, uint32_t(6)); }); });
}
// function 167694
Value w20133(const Call& c) { (void)c;     Value p3_108444 = c[0]; 
(void)({ const Value t269251 = p3_108444; ({ const Value t269252[] = {TX(16897), TX(4317)}; invoke(t269251, NM(247), SITE(177659), t269252, uint32_t(2)); }); });
(void)({ const Value t269253 = p3_108444; ({ const Value t269254[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16898), Value(0.0)}; invoke(t269253, NM(246), SITE(177660), t269254, uint32_t(6)); }); });
(void)({ const Value t269255 = p3_108444; ({ const Value t269256[] = {TX(16899), TX(4317)}; invoke(t269255, NM(247), SITE(177661), t269256, uint32_t(2)); }); });
(void)({ const Value t269257 = p3_108444; ({ const Value t269258[] = {Value(0.5), Value(0.53), Value(0.012), TX(1803), Value(0.0)}; invoke(t269257, NM(142), SITE(177662), t269258, uint32_t(5)); }); });
return undefined;
}
// function 168013
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108594 = c[0]; 
(void)({ const Value t269597 = p2_108594; ({ const Value t269598[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16929), G.INK14_5511, Value(0.08)}; invoke(t269597, NM(157), SITE(177848), t269598, uint32_t(7)); }); });
{ double a2_108595 = (-0.76);
for (; (a2_108595 < 0.8); (void)(a2_108595 = (a2_108595 + 0.09))) {
(void)({ const Value t269600 = p2_108594; ({ const Value t269601[] = {listed({listed({Value(a2_108595), Value((-0.38))}), listed({Value(a2_108595), Value(0.32)})}), TX(16930), Value(0.02)}; invoke(t269600, NM(203), SITE(177849), t269601, uint32_t(3)); }); });
} }
(void)({ const Value t269602 = p2_108594; ({ const Value t269603[] = {Value((-0.02)), Value((-0.02)), Value(function(w20195, "", 1, {}, 2)), Value(0.06)}; invoke(t269602, NM(457), SITE(177850), t269603, uint32_t(4)); }); });
(void)({ const Value t269604 = p2_108594; ({ const Value t269605[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4521), G.INK14_5511, Value(0.02)}; invoke(t269604, NM(157), SITE(177851), t269605, uint32_t(7)); }); });
return undefined;
}
// function 168973
Value w20227(const Call& c) { Globals& G = *now_; (void)c;     Value t_108718 = c[0]; 
return Value((num(t_108718) - G.HALF8_5585));
}
// function 169669
Value w20364(const Call& c) { (void)c;     Value c2_109062 = c[0]; 
return get(c2_109062, NM(1307), SITE(178597));
}
// tone2 169767
Value w20381(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109080 = c[0]; 
return get(({ const Value t270571 = ({ const Value t270570 = element(G.ROOMS4_5614, room8_109080); truthy(t270570) ? t270570 : ({ Value t270569 = G.ROOMS4_5614; element(t270569, element(G.SAME2_5612, room8_109080)); }); }); truthy(t270571) ? t270571 : get(G.ROOMS4_5614, NM(1451), SITE(178602)); }), NM(312), SITE(178603));
}
// duck 170118
Value w20413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5618, NM(131), SITE(178918)), NM(197), SITE(178919))) ? ({ const Value t270911[] = {Value(G.UNDER4_5627)}; call(G.db4_5623, undefined, t270911, uint32_t(1)); }) : Value(1.0));
}
// step 170540
Value w20470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109339 = c[0]; 
if (truthy(({ const bool t271541 = !truthy(get(self, NM(445), SITE(179536))); t271541 ? Value(t271541) : ({ const Value t271540 = get(self, NM(445), SITE(179537)); !truthy(t271540) ? t271540 : Value(!truthy(get(self, NM(473), SITE(179538)))); }); }))) {
return undefined;
}
(void)(dt_109339 = Value(Jmin(0.1, num(dt_109339))));
(void)({ const Value t271542 = self; const Value t271544 = get(t271542, NM(152), SITE(179539)); const Value t271545 = add(t271544, dt_109339); set(t271542, NM(152), t271545, SITE(179540)); t271545; });
Value c2_109340 = get(self, NM(1376), SITE(179541)); Value g_109341 = (truthy(({ Value t271561; t271561 = ({ const Value t271562 = get(self, NM(361), SITE(179555)); if (t271562.none()) goto L271560; get(t271562, NM(347), SITE(179556)); }); L271560: t271561; })) ? ({ const Value t271546 = self; ({ const Value t271547[] = {get(self, NM(347), SITE(179542))}; invoke(t271546, NM(297), SITE(179543), t271547, uint32_t(1)); }); }) : ({ const Value t271559 = ({ const Value t271556 = get(self, NM(533), SITE(179544)); truthy(t271556) ? t271556 : (truthy(({ const Value t271555 = ({ Value t271553; t271553 = ({ const Value t271554 = get(self, NM(2188), SITE(179550)); if (t271554.none()) goto L271552; get(t271554, NM(347), SITE(179551)); }); L271552: t271553; }); !truthy(t271555) ? t271555 : Value(equal(get(self, NM(2434), SITE(179552)), Value(2.0))); })) ? ({ const Value t271548 = self; ({ const Value t271549[] = {({ const Value t271550 = get(self, NM(2188), SITE(179545)); ({ const Value t271551[] = {get(get(self, NM(2188), SITE(179546)), NM(152), SITE(179547))}; invoke(t271550, NM(347), SITE(179548), t271551, uint32_t(1)); }); })}; invoke(t271548, NM(297), SITE(179549), t271549, uint32_t(1)); }); }) : null); }); truthy(t271559) ? t271559 : made(SHAPE(2734), {Value(1.0), Value(({ const double t271557 = (num(get(c2_109340, NM(4), SITE(179553))) / 2.0); truthy(t271557) ? t271557 : 0.0; })), Value(({ const double t271558 = (num(get(c2_109340, NM(202), SITE(179554))) / 2.0); truthy(t271558) ? t271558 : 0.0; }))}); })); double u_109342 = (1.0 - std::exp(((-num(dt_109339)) * 7.0)));
(void)({ const Value t271563 = c2_109340; const Value t271565 = get(t271563, NM(138), SITE(179557)); const Value t271566 = add(t271565, Value((({ Value t271567 = get(g_109341, NM(138), SITE(179558)); (num(t271567) - num(get(c2_109340, NM(138), SITE(179559)))); }) * u_109342))); set(t271563, NM(138), t271566, SITE(179560)); t271566; });
(void)({ const Value t271568 = c2_109340; const Value t271570 = get(t271568, NM(7), SITE(179561)); const Value t271571 = add(t271570, Value((({ Value t271572 = get(g_109341, NM(7), SITE(179562)); (num(t271572) - num(get(c2_109340, NM(7), SITE(179563)))); }) * u_109342))); set(t271568, NM(7), t271571, SITE(179564)); t271571; });
(void)({ const Value t271573 = c2_109340; const Value t271575 = get(t271573, NM(8), SITE(179565)); const Value t271576 = add(t271575, Value((({ Value t271577 = get(g_109341, NM(8), SITE(179566)); (num(t271577) - num(get(c2_109340, NM(8), SITE(179567)))); }) * u_109342))); set(t271573, NM(8), t271576, SITE(179568)); t271576; });
if ((std::fabs(({ Value t271578 = get(c2_109340, NM(138), SITE(179569)); (num(t271578) - num(get(g_109341, NM(138), SITE(179570)))); })) < 0.004)) {
(void)({ const Value t271579 = global(NM(51), SITE(179571)); ({ const Value t271580[] = {c2_109340, made(SHAPE(2740), {get(g_109341, NM(138), SITE(179572)), get(g_109341, NM(7), SITE(179573)), get(g_109341, NM(8), SITE(179574)), Value(true)})}; invoke(t271579, NM(453), SITE(179575), t271580, uint32_t(2)); }); });
} else {
(void)({ const bool t271581 = false; set(c2_109340, NM(552), Value(t271581), SITE(179576)); t271581; });
}
if (truthy(({ const Value t271586 = get(self, NM(533), SITE(179577)); !truthy(t271586) ? t271586 : Value((({ const Value t271582 = get(self, NM(533), SITE(179578)); const Value t271584 = get(t271582, NM(78), SITE(179579)); const double t271585 = (num(t271584) - num(dt_109339)); set(t271582, NM(78), Value(t271585), SITE(179580)); t271585; }) < 0.0)); }))) {
(void)({ const Value t271587 = self; invoke(t271587, NM(576), SITE(179581), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271593 = get(self, NM(2115), SITE(179582)); !truthy(t271593) ? t271593 : Value(({ Value t271592 = ({ const Value t271588 = get(self, NM(2115), SITE(179583)); const Value t271590 = get(t271588, NM(152), SITE(179584)); const Value t271591 = add(t271590, dt_109339); set(t271588, NM(152), t271591, SITE(179585)); t271591; }); less(t271592, get(get(self, NM(2115), SITE(179586)), NM(78), SITE(179587)), 1); })); }))) {
(void)({ const Value t271594 = null; set(self, NM(2115), t271594, SITE(179588)); t271594; });
}
Value fire4_109343 = Value(function(w20471, "fire4", 3, {self}, 2)); Value r_109344 = get(self, NM(361), SITE(179589));
(void)({ const Value t271595 = self; ({ const Value t271596[] = {dt_109339}; invoke(t271595, NM(2045), SITE(179590), t271596, uint32_t(1)); }); });
if (truthy(r_109344)) {
{
Value a2_109351 = get(r_109344, NM(568), SITE(179591));
(void)({ const Value t271597 = r_109344; const Value t271599 = get(t271597, NM(568), SITE(179592)); const Value t271600 = add(t271599, dt_109339); set(t271597, NM(568), t271600, SITE(179593)); t271600; });
if (truthy(({ const Value t271605 = ({ Value t271602; t271602 = ({ const Value t271603 = get(r_109344, NM(2265), SITE(179594)); if (t271603.none()) goto L271601; ({ const Value t271604[] = {Value(function(w20472, "", 1, {a2_109351, r_109344}, 2))}; invoke(t271603, NM(56), SITE(179595), t271604, uint32_t(1)); }); }); L271601: t271602; }); !truthy(t271605) ? t271605 : get(self, NM(473), SITE(179596)); }))) {
(void)({ const Value t271606 = global(NM(51), SITE(179597)); ({ const Value t271607[] = {c2_109340, ({ const Value t271608 = self; ({ const Value t271609[] = {get(self, NM(347), SITE(179598))}; invoke(t271608, NM(297), SITE(179599), t271609, uint32_t(1)); }); }), made(SHAPE(305), {Value(true)})}; invoke(t271606, NM(453), SITE(179600), t271607, uint32_t(3)); }); });
}
(void)({ const Value t271610[] = {r_109344, (equal(a2_109351, get(r_109344, NM(130), SITE(179601))) ? Value((num(a2_109351) - 0.01)) : a2_109351), get(r_109344, NM(568), SITE(179602))}; call(fire4_109343, undefined, t271610, uint32_t(3)); });
if (truthy(({ const Value t271613 = ({ const Value t271611 = get(r_109344, NM(972), SITE(179603)); !truthy(t271611) ? t271611 : Value(less(a2_109351, Value((num(element(get(r_109344, NM(972), SITE(179604)), 0.0)) - 0.6)), 0)); }); !truthy(t271613) ? t271613 : Value(({ Value t271612 = get(r_109344, NM(568), SITE(179605)); less(t271612, Value((num(element(get(r_109344, NM(972), SITE(179606)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t271615; t271615 = ({ const Value t271616 = get(r_109344, NM(142), SITE(179607)); const Value t271617 = get(t271616, NM(1914), SITE(179608)); if (t271617.none()) goto L271614; ({ const Value t271618[] = {Value(true)}; call(t271617, t271616, t271618, uint32_t(1)); }); }); L271614: t271615; });
}
if (({ Value t271619 = get(r_109344, NM(568), SITE(179609)); less(t271619, get(r_109344, NM(533), SITE(179610)), 3); })) {
(void)({ const Value t271620 = self; invoke(t271620, NM(532), SITE(179611), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2188), SITE(179612)))) {
{
Value s3_109353 = get(self, NM(2188), SITE(179613)); Value a2_109354 = get(s3_109353, NM(152), SITE(179614));
(void)({ const Value t271621 = s3_109353; const Value t271623 = get(t271621, NM(152), SITE(179615)); const Value t271624 = add(t271623, dt_109339); set(t271621, NM(152), t271624, SITE(179616)); t271624; });
(void)({ const Value t271625[] = {s3_109353, a2_109354, get(s3_109353, NM(152), SITE(179617))}; call(fire4_109343, undefined, t271625, uint32_t(3)); });
if (({ Value t271626 = get(s3_109353, NM(152), SITE(179618)); less(t271626, get(s3_109353, NM(59), SITE(179619)), 3); })) {
{
(void)({ const Value t271627 = null; set(self, NM(2188), t271627, SITE(179620)); t271627; });
(void)({ const Value t271628 = get(self, NM(152), SITE(179621)); set(self, NM(3688), t271628, SITE(179622)); t271628; });
}
}
return undefined;
}
}
Value n3_109345 = ({ Value t271630; t271630 = ({ const Value t271631 = get(self, NM(3159), SITE(179623)); if (t271631.none()) goto L271629; element(t271631, 0.0); }); L271629: t271630; });
if (truthy(({ const Value t271637 = ({ const Value t271636 = ({ const Value t271635 = n3_109345; !truthy(t271635) ? t271635 : Value(({ double t271634 = ({ Value t271633 = get(self, NM(152), SITE(179624)); (num(t271633) - num(({ const Value t271632 = get(self, NM(2179), SITE(179625)); truthy(t271632) ? t271632 : Value(0.0); }))); }); less(Value(t271634), get(n3_109345, NM(54), SITE(179626)), 1); })); }); !truthy(t271636) ? t271636 : Value(!truthy(get(self, NM(533), SITE(179627)))); }); !truthy(t271637) ? t271637 : Value(!truthy(get(self, NM(2115), SITE(179628)))); }))) {
{
(void)({ const Value t271638 = get(self, NM(3159), SITE(179629)); invoke(t271638, NM(271), SITE(179630), nullptr, uint32_t(0)); });
(void)({ const Value t271642 = ({ Obj* t271639 = object(2); copyInto(t271639, ({ const Value t271640[] = {get(n3_109345, NM(50), SITE(179631)), ({ const Value t271641 = self; invoke(t271641, NM(2068), SITE(179632), nullptr, uint32_t(0)); })}; call(G.story2_5608, undefined, t271640, uint32_t(2)); })); t271639->put(NM(152), Value(0.0)); Value{t271639}; }); set(self, NM(2188), t271642, SITE(179633)); t271642; });
if (truthy(get(get(self, NM(2188), SITE(179634)), NM(953), SITE(179635)))) {
{
(void)({ Value t271645 = get(self, NM(2692), SITE(179638)); ({ const Value t271644 = add(({ const Value t271643 = get(get(self, NM(2692), SITE(179636)), NM(4083), SITE(179637)); truthy(t271643) ? t271643 : Value(0.0); }), Value(1.0)); set(t271645, NM(4083), t271644, SITE(179639)); t271644; }); });
({ const Value t271646 = get(self, NM(1105), SITE(179640)); const Value t271648 = get(t271646, NM(1895), SITE(179641)); const double t271649 = (num(t271648) + 1.0); set(t271646, NM(1895), Value(t271649), SITE(179642)); t271649; });
(void)({ const Value t271650 = null; set(get(self, NM(3944), SITE(179643)), NM(137), t271650, SITE(179644)); t271650; });
(void)({ const Value t271651 = self; invoke(t271651, NM(35), SITE(179645), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_109346 = get(self, NM(199), SITE(179646));
if (truthy(({ const Value t271654 = ({ const Value t271653 = ({ const Value t271652 = s2_109346; !truthy(t271652) ? t271652 : Value(equal(get(self, NM(445), SITE(179647)), TX(2967))); }); !truthy(t271653) ? t271653 : Value(!truthy(get(self, NM(2188), SITE(179648)))); }); !truthy(t271654) ? t271654 : Value(!truthy(get(self, NM(533), SITE(179649)))); }))) {
{
Value on13_109355 = ({ const Value t271655[] = {get(self, NM(152), SITE(179650)), s2_109346}; call(G.pumping_5325, undefined, t271655, uint32_t(2)); });
if (truthy(({ const Value t271657 = ({ const Value t271656 = on13_109355; !truthy(t271656) ? t271656 : Value(!truthy(get(self, NM(920), SITE(179651)))); }); !truthy(t271657) ? t271657 : Value(!truthy(get(self, NM(4082), SITE(179652)))); }))) {
{
(void)({ const Value t271658 = get(self, NM(152), SITE(179653)); set(self, NM(2832), t271658, SITE(179654)); t271658; });
(void)({ const double t271659 = 1.0; set(self, NM(4082), Value(t271659), SITE(179655)); t271659; });
if (!truthy(get(self, NM(2115), SITE(179656)))) {
{
Value l_109356 = ({ Value t271662 = ({ const Value t271661 = get(self, NM(2692), SITE(179659)); Value t271660 = get(t271661, NM(2115), SITE(179657)); if (!truthy(t271660)) { t271660 = Value(object()); set(t271661, NM(2115), t271660, SITE(179658)); } t271660; }); f6214(t271662, TX(2967), TX(1054), get(get(self, NM(187), SITE(179660)), NM(145), SITE(179661)), undefined); });
if (truthy(l_109356)) {
(void)({ const Value t271663 = self; ({ const Value t271664[] = {TX(2967), l_109356, Value(0.9)}; invoke(t271663, NM(4049), SITE(179662), t271664, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t271665 = on13_109355; set(self, NM(920), t271665, SITE(179663)); t271665; });
}
}
return undefined;
}
// function 170755
Value w20509(const Call& c) { (void)c;     Value q3_109440 = c[0]; 
return Value(equal(get(q3_109440, NM(50), SITE(180046)), TX(17014)));
}
// function 171157
Value w20594(const Call& c) { (void)c;   const Value id_109694 = c.fn->held_()[0];  Value c3_109709 = c[0]; 
return Value(({ Value t272860 = get(c3_109709, NM(50), SITE(180834)); equal(t272860, Value(num(id_109694))); }));
}
// over21 171447
Value w20645(const Call& c) { (void)c;     Value p_109838 = c[0]; Value x_109839 = c[1]; Value y_109840 = c[2]; Value what_109841 = c[3]; 
return (equal(what_109841, TX(3095)) ? ({ const Value t273099 = p_109838; ({ const Value t273100[] = {x_109839, y_109840, Value(function(w20646, "", 1, {}, 2))}; invoke(t273099, NM(457), SITE(181062), t273100, uint32_t(3)); }); }) : ({ const Value t273101 = p_109838; ({ const Value t273102[] = {x_109839, y_109840, Value(function(w20648, "", 1, {}, 2))}; invoke(t273101, NM(457), SITE(181063), t273102, uint32_t(3)); }); }));
}
// sold 171524
Value w20655(const Call& c) { (void)c;     Value d_109852 = c[0]; 
return made(SHAPE(2689), {(equal(get(d_109852, NM(949), SITE(181072)), TX(4653)) ? TX(17081) : TX(17082)), listed({made(SHAPE(2766), {TX(2284), TX(3417), get(d_109852, NM(140), SITE(181073)), get(d_109852, NM(1062), SITE(181074)), get(d_109852, NM(1978), SITE(181075)), get(d_109852, NM(1375), SITE(181076)), Value(14.5), Value(0.0), Value(function(w20656, "play", 1, {d_109852}, 2))})})});
}
// wet6 171999
Value w20731(const Call& c) { Globals& G = *now_; (void)c;     Value p_110041 = c[0]; Value b_110042 = c[1]; Value top3_110043 = c[2]; Value c0_110044 = c[3]; Value c1_110045 = c[4]; Value R4_110046 = c[5]; Value t273615 = c[6]; if (t273615.undef()) t273615 = Value(9.0); Value n3_110047 = t273615; 
(void)({ const Value t273616 = p_110041; ({ const Value t273617[] = {element(b_110042, 0.0), Value(G.DEEP6_5716), Value(({ Value t273618 = element(b_110042, 1.0); (num(t273618) - num(element(b_110042, 0.0))); })), Value((num(top3_110043) - G.DEEP6_5716)), ({ const Value t273619 = p_110041; ({ const Value t273620[] = {Value(0.0), top3_110043, Value(0.0), Value(G.DEEP6_5716), listed({Value(0.0), c0_110044}), listed({Value(1.0), c1_110045})}; invoke(t273619, NM(265), SITE(181460), t273620, uint32_t(6)); }); }), Value(0.0)}; invoke(t273616, NM(157), SITE(181461), t273617, uint32_t(6)); }); });
{ double i_110048 = 0.0;
for (; ({ double t273623 = i_110048; (t273623 < (({ Value t273622 = element(b_110042, 1.0); (num(t273622) - num(element(b_110042, 0.0))); }) * num(n3_110047))); }); (i_110048 = (i_110048 + 1.0))) {
{
double y_110049 = (num(top3_110043) - ({ Value t273624 = call(R4_110046, undefined, nullptr, uint32_t(0)); (num(t273624) * (num(top3_110043) - G.DEEP6_5716)); })); double s2_110050 = (0.5 + ((num(top3_110043) - y_110049) * 0.5));
(void)({ const Value t273625 = p_110041; ({ const Value t273626[] = {({ const Value t273627[] = {element(b_110042, 0.0), element(b_110042, 1.0), call(R4_110046, undefined, nullptr, uint32_t(0))}; call(G.mix34_5710, undefined, t273627, uint32_t(3)); }), Value(y_110049), Value(((0.03 + (0.05 * num(call(R4_110046, undefined, nullptr, uint32_t(0))))) * s2_110050)), Value((0.012 * s2_110050)), (less(call(R4_110046, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17120) : TX(17121)), Value(0.0)}; invoke(t273625, NM(246), SITE(181462), t273626, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 172457
Value w20793(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110342 = c.fn->held_()[0];  Value v_110357 = c[0]; Value i_110358 = c[1]; 
return Value(double(i32(num(({ const Value t274333[] = {Value((num(v_110357) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_110358)))), v_110357, G17_110342}; call(G.mix34_5710, undefined, t274333, uint32_t(3)); }))) | i32(0.0)));
}
// all 172632
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110426 = c[0]; 
return Value((num(({ Value t274580 = ({ const Value t274576 = G.bank6_5758; ({ const Value t274577[] = {c2_110426, Value(0.0)}; invoke(t274576, NM(406), SITE(181956), t274577, uint32_t(2)); }); }); add(t274580, ({ const Value t274578 = G.bank6_5758; ({ const Value t274579[] = {c2_110426, Value(3.0)}; invoke(t274578, NM(406), SITE(181957), t274579, uint32_t(2)); }); })); })) / 2.0));
}
// over 172654
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value p_110444 = c[0]; Value c2_110445 = c[1]; 
(void)({ const Value t274622 = ({ Arr* t274621 = array(1); spread(t274621, TX(17299)); Value{t274621}; }); ({ const Value t274623[] = {Value(function(w20813, "", 2, {c2_110445, p_110444}, 2))}; invoke(t274622, NM(21), SITE(182004), t274623, uint32_t(1)); }); });
Value G17_110446 = ({ const Value t274624 = G.bank6_5758; ({ const Value t274625[] = {c2_110445}; invoke(t274624, NM(299), SITE(182005), t274625, uint32_t(1)); }); });
if (less(G17_110446, Value(0.01), 1)) {
(void)({ const Value t274626 = p_110444; ({ const Value t274627[] = {Value((0.5 * num(G17_110446))), Value(function(w20815, "", 1, {}, 2))}; invoke(t274626, NM(1025), SITE(182006), t274627, uint32_t(2)); }); });
}
for (Walk t274628(listed({Value((-5.25)), Value(4.98)})); t274628.next();) { Value a2_110455 = t274628.now();
{
(void)({ const Value t274629 = p_110444; ({ const Value t274630[] = {listed({listed({Value((num(a2_110455) - 0.2)), Value(3.95)}), listed({Value((num(a2_110455) - 0.14)), Value(4.36)}), listed({add(a2_110455, Value(0.14)), Value(4.36)}), listed({add(a2_110455, Value(0.2)), Value(3.95)})}), TX(17300), Value(0.0)}; invoke(t274629, NM(253), SITE(182007), t274630, uint32_t(3)); }); });
(void)({ const Value t274631 = p_110444; ({ const Value t274632[] = {a2_110455, Value(4.15), Value(1.3), G.WARM26_5717, Value(0.5)}; invoke(t274631, NM(239), SITE(182008), t274632, uint32_t(5)); }); });
}
}
Value w_110447 = (({ Value t274635 = get(c2_110445, NM(152), SITE(182010)); less(t274635, Value(G.COME_5751), 1); }) ? ({ const Value t274633 = G.bank6_5758; ({ const Value t274634[] = {c2_110445}; invoke(t274633, NM(110), SITE(182009), t274634, uint32_t(1)); }); }) : null);
if (truthy(({ Value t274637; t274637 = ({ const Value t274638 = w_110447; if (t274638.none()) goto L274636; get(t274638, NM(1164), SITE(182011)); }); L274636: t274637; }))) {
(void)({ const Value t274639 = p_110444; ({ const Value t274640[] = {get(w_110447, NM(113), SITE(182012)), Value((-0.42)), Value(function(w20816, "", 1, {}, 2))}; invoke(t274639, NM(457), SITE(182013), t274640, uint32_t(3)); }); });
}
return undefined;
}
// place 173073
Value w20864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110594 = c[0]; 
const Value t275145 = self; needObject(t275145); Value L3_110595 = get(t275145, NM(191), SITE(182510)); Value pd_110596 = get(t275145, NM(3890), SITE(182511)); Value q2_110597 = element(G.PLACES7_5759, id_110594); Value b_110598 = ({ const Value t275146 = q2_110597; ({ const Value t275147[] = {get(L3_110595, NM(187), SITE(182512)), get(self, NM(247), SITE(182513))}; invoke(t275146, NM(112), SITE(182514), t275147, uint32_t(2)); }); }); double z_110599 = (equal(id_110594, TX(3095)) ? 0.6 : 1.0); double k_110600 = (num(get(L3_110595, NM(4115), SITE(182515))) * num(pd_110596)); double hi_110601 = ({ double t275151 = G.HIGH9_5715; Jmin(t275151, ((({ double t275150 = ({ double t275149 = ({ Value t275148 = get(get(L3_110595, NM(2746), SITE(182516)), NM(202), SITE(182517)); (num(t275148) / num(get(L3_110595, NM(362), SITE(182518)))); }); Jmax(t275149, num((truthy(get(self, NM(478), SITE(182520))) ? Value(0.0) : get(L3_110595, NM(561), SITE(182519))))); }); (t275150 / num(get(L3_110595, NM(4115), SITE(182521)))); }) / z_110599) + 0.3)); }); double lo_110602 = ({ double t275152 = G.DEEP6_5716; Jmax(t275152, (((-num(get(L3_110595, NM(1717), SITE(182522)))) / z_110599) - 0.3)); }); Value c2_110603 = ({ const Value t275153 = self; ({ const Value t275154[] = {Value((({ Value t275155 = element(b_110598, 1.0); (num(t275155) - num(element(b_110598, 0.0))); }) * k_110600)), Value(((hi_110601 - lo_110602) * k_110600))}; invoke(t275153, NM(1532), SITE(182523), t275154, uint32_t(2)); }); }); Value x_110604 = ({ const Value t275156 = c2_110603; ({ const Value t275157[] = {TX(20)}; invoke(t275156, NM(43), SITE(182524), t275157, uint32_t(1)); }); }); Value p_110605 = ({ const Value t275158[] = {x_110604, Value(k_110600)}; construct(G.Pen5_5762, t275158, uint32_t(2)); });
(void)({ const Value t275159 = p_110605; ({ const Value t275160[] = {Value(((-num(element(b_110598, 0.0))) * k_110600)), Value((hi_110601 * k_110600)), Value(function(w20865, "", 1, {q2_110597, b_110598, self}, 2))}; invoke(t275159, NM(54), SITE(182525), t275160, uint32_t(3)); }); });
return made(SHAPE(2792), {c2_110603, b_110598, Value(hi_110601), Value(lo_110602)});
}
// spot 173457
Value w20892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_110839 = c[0]; Value u_110840 = c[1]; Value v_110841 = c[2]; Value z_110842 = c[3]; 
const Value t275795 = self; needObject(t275795); Value L3_110843 = get(t275795, NM(191), SITE(183116)); Value k_110844 = get(L3_110843, NM(163), SITE(183117)); Value cx_110845 = element(get(L3_110843, NM(1099), SITE(183118)), n3_110839); double sh3_110846 = ({ double t275799 = ({ double t275798 = ({ double t275796 = G.F5_5769; (t275796 * ((num(get(self, NM(4), SITE(183119))) / 2.0) - num(cx_110845))); }); (t275798 / Jmax(60.0, ({ Value t275797 = get(L3_110843, NM(1098), SITE(183120)); (num(t275797) - num(get(L3_110843, NM(2533), SITE(183121)))); }))); }); (t275799 * num(get(L3_110843, NM(683), SITE(183122)))); });
return listed({add(cx_110845, Value((num(k_110844) * num(add(u_110840, Value((sh3_110846 * num(v_110841)))))))), Value(({ double t275802 = ({ Value t275800 = get(L3_110843, NM(1098), SITE(183123)); (num(t275800) - ((num(k_110844) * G.F5_5769) * num(v_110841))); }); (t275802 - ({ double t275801 = (num(z_110842) * num(k_110844)); (t275801 * G.UP2_5770); })); }))});
}
// function 173560
Value w20919(const Call& c) { Globals& G = *now_; (void)c;   const double w_110901 = num(c.fn->held_()[0]); const double h4_110902 = num(c.fn->held_()[1]); const double mouth2_110905 = num(c.fn->held_()[2]);  Value p2_110935 = c[0]; 
(void)({ const Value t275995 = p2_110935; ({ const Value t275996[] = {listed({listed({Value(((-w_110901) / 2.0)), Value((h4_110902 / 2.0))}), listed({Value((w_110901 / 2.0)), Value((h4_110902 / 2.0))}), listed({Value(((w_110901 / 2.0) - 0.012)), Value((((h4_110902 / 2.0) - 0.02) + (0.055 * mouth2_110905)))}), listed({Value((((-w_110901) / 2.0) + 0.012)), Value((((h4_110902 / 2.0) - 0.02) + (0.055 * mouth2_110905)))})}), ((mouth2_110905 > 0.4) ? TX(17404) : TX(17405)), Value(1.0), Value(0.0011)}; invoke(t275995, NM(253), SITE(183217), t275996, uint32_t(4)); }); });
(void)({ const Value t275997 = p2_110935; ({ const Value t275998[] = {listed({listed({Value((((-w_110901) / 2.0) + 0.01)), Value((((-h4_110902) / 2.0) + 0.02))}), listed({Value((((-w_110901) / 2.0) + 0.034)), Value((((-h4_110902) / 2.0) + 0.004))})}), TX(17406), Value(0.0012)}; invoke(t275997, NM(203), SITE(183218), t275998, uint32_t(3)); }); });
(void)({ const Value t275999 = p2_110935; ({ const Value t276000[] = {listed({listed({Value(((w_110901 / 2.0) - 0.03)), Value(((h4_110902 / 2.0) - 0.03))}), listed({Value(((w_110901 / 2.0) - 0.008)), Value(((h4_110902 / 2.0) - 0.05))})}), TX(17407), Value(0.0012)}; invoke(t275999, NM(203), SITE(183219), t276000, uint32_t(3)); }); });
(void)({ const Value t276001 = p2_110935; ({ const Value t276002[] = {listed({listed({Value((((-w_110901) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_110901 / 2.0) - 0.004)), Value((-0.016))})}), TX(17408), Value(0.003)}; invoke(t276001, NM(203), SITE(183220), t276002, uint32_t(3)); }); });
(void)({ const Value t276003 = p2_110935; ({ const Value t276004[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17409), Value(0.0016)}; invoke(t276003, NM(246), SITE(183221), t276004, uint32_t(7)); }); });
(void)({ const Value t276005[] = {p2_110935, TX(4167), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17410), Value(0.0021)}; call(G.hand3_5785, undefined, t276005, uint32_t(7)); });
return undefined;
}
// function 173593
Value w20929(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_110959 = num(c.fn->held_()[0]); const double h4_110960 = num(c.fn->held_()[1]); const Value u_110957 = c.fn->held_()[2];  Value p_110994 = c[0]; 
(void)({ const Value t276061 = p_110994; ({ const Value t276062[] = {TX(17420), Value((((-w_110959) / 2.0) + 0.012)), Value(((h4_110960 / 2.0) - 0.036)), Value(0.036), TX(17421), TX(13)}; invoke(t276061, NM(152), SITE(183251), t276062, uint32_t(6)); }); });
(void)({ const Value t276063 = p_110994; ({ const Value t276064[] = {listed({listed({Value((((-w_110959) / 2.0) + 0.012)), Value(((h4_110960 / 2.0) - 0.043))}), listed({Value(((w_110959 / 2.0) - 0.012)), Value(((h4_110960 / 2.0) - 0.043))})}), TX(17223), Value(0.003)}; invoke(t276063, NM(203), SITE(183252), t276064, uint32_t(3)); }); });
(void)({ const Value t276065 = p_110994; ({ const Value t276066[] = {TX(17422), Value((((-w_110959) / 2.0) + 0.012)), Value(((h4_110960 / 2.0) - 0.065)), Value(0.0168), TX(17423), TX(13), Value(600.0)}; invoke(t276065, NM(152), SITE(183253), t276066, uint32_t(7)); }); });
{ double i_110995 = 0.0;
for (; (i_110995 < 6.0); (i_110995 = (i_110995 + 1.0))) {
(void)({ const Value t276068 = p_110994; ({ const Value t276069[] = {listed({listed({Value((((-w_110959) / 2.0) + 0.012)), Value((((h4_110960 / 2.0) - 0.078) - (i_110995 * 0.0105)))}), listed({Value((((w_110959 / 2.0) - 0.014) - (0.03 * num(({ const Value t276070[] = {Value(3.0), Value(i_110995)}; call(G.hash_259, undefined, t276070, uint32_t(2)); }))))), Value((((h4_110960 / 2.0) - 0.078) - (i_110995 * 0.0105)))})}), TX(17424), Value(0.0024)}; invoke(t276068, NM(203), SITE(183254), t276069, uint32_t(3)); }); });
} }
(void)({ const Value t276071 = p_110994; ({ const Value t276072[] = {listed({listed({Value((((-w_110959) / 2.0) + 0.02)), Value((((-h4_110960) / 2.0) + 0.024))}), listed({Value(((w_110959 / 2.0) - 0.02)), Value((((-h4_110960) / 2.0) + 0.024))})}), TX(17423), Value(0.0016)}; invoke(t276071, NM(203), SITE(183255), t276072, uint32_t(3)); }); });
(void)({ const Value t276073 = p_110994; ({ const Value t276074[] = {listed({listed({Value((((-w_110959) / 2.0) + 0.01)), Value((((-h4_110960) / 2.0) + 0.024))}), listed({Value((((-w_110959) / 2.0) + 0.016)), Value((((-h4_110960) / 2.0) + 0.034))})}), TX(17223), Value(0.002)}; invoke(t276073, NM(203), SITE(183256), t276074, uint32_t(3)); }); });
(void)({ const Value t276075 = p_110994; ({ const Value t276076[] = {listed({listed({Value((((-w_110959) / 2.0) + 0.016)), Value((((-h4_110960) / 2.0) + 0.024))}), listed({Value((((-w_110959) / 2.0) + 0.01)), Value((((-h4_110960) / 2.0) + 0.034))})}), TX(17223), Value(0.002)}; invoke(t276075, NM(203), SITE(183257), t276076, uint32_t(3)); }); });
(void)({ const Value t276077 = p_110994; ({ const Value t276078[] = {Value(0.004), Value((((-h4_110960) / 2.0) + 0.03)), Value(function(w20930, "", 1, {u_110957, self}, 2))}; invoke(t276077, NM(457), SITE(183258), t276078, uint32_t(3)); }); });
return undefined;
}
// put 173903
Value w20968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111095 = c[0]; 
Value say6_111096 = glue({(truthy(lengthOf(get(d_111095, NM(2123), SITE(183475)), SITE(183476))) ? add(({ const Value t276333 = ({ const Value t276331 = get(d_111095, NM(2123), SITE(183472)); ({ const Value t276332[] = {Value(function(w20969, "", 1, {d_111095}, 2))}; invoke(t276331, NM(16), SITE(183473), t276332, uint32_t(1)); }); }); ({ const Value t276334[] = {TX(2764)}; invoke(t276333, NM(17), SITE(183474), t276334, uint32_t(1)); }); }), TX(2845)) : TX(2)), TX(17446), ({ const Value t276335 = d_111095; ({ const Value t276336[] = {get(d_111095, NM(979), SITE(183477))}; invoke(t276335, NM(1963), SITE(183478), t276336, uint32_t(1)); }); })});
(void)({ const Value t276337 = get(self, NM(112), SITE(183479)); ({ const Value t276338[] = {TX(51), say6_111096}; invoke(t276337, NM(81), SITE(183480), t276338, uint32_t(2)); }); });
if (({ Value t276342 = ({ Value t276340; t276340 = ({ const Value t276341 = get(self, NM(247), SITE(183481)); if (t276341.none()) goto L276339; get(t276341, NM(213), SITE(183482)); }); L276339: t276340; }); equal(t276342, get(d_111095, NM(213), SITE(183483))); })) {
{
(void)({ const Value t276343 = d_111095; set(self, NM(247), t276343, SITE(183484)); t276343; });
(void)({ const Value t276344 = self; invoke(t276344, NM(1888), SITE(183485), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t276345 = self; ({ const Value t276346[] = {d_111095, ({ Value t276348 = get(d_111095, NM(130), SITE(183486)); f6331(t276348, ({ const Value t276347[] = {get(d_111095, NM(2123), SITE(183487))}; call(G.slipsOf_5809, undefined, t276347, uint32_t(1)); })); }), lengthOf(get(d_111095, NM(2123), SITE(183488)), SITE(183489))}; invoke(t276345, NM(1225), SITE(183490), t276346, uint32_t(3)); }); });
return undefined;
}
// function 174391
Value w21034(const Call& c) { (void)c;   const Value u_111370 = c.fn->held_()[0]; const Value c2_111377 = c.fn->held_()[1]; const Value a2_111372 = c.fn->held_()[2]; const double e_111379 = num(c.fn->held_()[3]); const double v_111380 = num(c.fn->held_()[4]); const Value b_111373 = c.fn->held_()[5];  Value p2_111386 = c[0]; 
(void)({ const Value t277096 = p2_111386; ({ const Value t277097[] = {listed({f21033(Value(Jmax(0.0, (num(u_111370) - 0.2))), a2_111372, e_111379, v_111380, b_111373), f21033(u_111370, a2_111372, e_111379, v_111380, b_111373)}), c2_111377, Value(0.045)}; invoke(t277096, NM(203), SITE(183973), t277097, uint32_t(3)); }); });
const Value t277098 = listOf(f21033(u_111370, a2_111372, e_111379, v_111380, b_111373)); Value x_111387 = element(t277098, 0.0); Value y_111388 = element(t277098, 1.0);
(void)({ const Value t277099 = p2_111386; ({ const Value t277100[] = {x_111387, y_111388, Value(0.036), TX(17522), Value(0.0)}; invoke(t277099, NM(142), SITE(183974), t277100, uint32_t(5)); }); });
return undefined;
}
// man2 174496
Value w21045(const Call& c) { Globals& G = *now_; (void)c;     Value p_111421 = c[0]; Value a2_111422 = c[1]; Value who4_111423 = c[2]; Value t277193 = c[3]; if (t277193.undef()) t277193 = Value(object()); Value o_111424 = t277193; Value t277194 = c[4]; if (t277194.undef()) t277194 = Value(0.0); Value y_111425 = t277194; 
Value q2_111426 = ({ Obj* t277195 = object(2); copyInto(t277195, ({ const Value t277197 = ({ const Value t277196 = element(G.WHO2_5846, who4_111423); truthy(t277196) ? t277196 : element(G.LOOKS5_5599, who4_111423); }); truthy(t277197) ? t277197 : get(G.LOOKS5_5599, NM(950), SITE(184062)); })); copyInto(t277195, o_111424); Value{t277195}; });
(void)({ const Value t277200 = ({ const Value t277199 = ({ const Value t277198 = get(o_111424, NM(152), SITE(184063)); truthy(t277198) ? t277198 : Value(0.0); }); set(q2_111426, NM(152), t277199, SITE(184064)); t277199; }); set(q2_111426, NM(153), t277200, SITE(184065)); t277200; });
if ((!truthy(y_111425) && !equal(get(o_111424, NM(340), SITE(184066)), Value(0.0)))) {
(void)({ const Value t277201 = p_111421; ({ const Value t277202[] = {a2_111422, Value(0.32), Value(0.42), Value(0.045)}; invoke(t277201, NM(340), SITE(184067), t277202, uint32_t(4)); }); });
}
(void)({ const Value t277203[] = {p_111421, a2_111422, y_111425, Value(function(w21046, "", 2, {q2_111426}, 2))}; call(G.px2_5719, undefined, t277203, uint32_t(4)); });
return undefined;
}
// live 175040
Value w21133(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111736 = c.fn->held_()[0]; const double a2_111740 = num(c.fn->held_()[1]); const Value b_111741 = c.fn->held_()[2]; const Value la_111737 = c.fn->held_()[3];  Value p_111747 = c[0]; Value t_111748 = c[1]; 
(void)({ const Value t277928[] = {p_111747, get(q2_111736, NM(886), SITE(184356)), Value(a2_111740)}; call(G.auto_5851, undefined, t277928, uint32_t(3)); });
(void)({ const Value t277929[] = {p_111747, get(q2_111736, NM(2769), SITE(184357)), b_111741}; call(G.auto_5851, undefined, t277929, uint32_t(3)); });
double u_111749 = (less(t_111748, Value(3.2), 0) ? (-1.0) : (less(t_111748, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_111748, Value(1.8), 0)) {
(void)({ const Value t277930[] = {p_111747, t_111748, get(q2_111736, NM(50), SITE(184358)), listed({listed({Value(0.0), add(la_111737, Value(2.9))}), listed({Value(1.8), add(la_111737, Value(1.7))})})}; call(G.walk4_5848, undefined, t277930, uint32_t(4)); });
} else {
(void)({ const Value t277931[] = {p_111747, add(la_111737, Value(1.7)), get(q2_111736, NM(50), SITE(184359)), ({ Obj* t277932 = object(4); t277932->put(NM(152), t_111748); t277932->put(NM(144), Value(u_111749)); t277932->put(NM(143), (less(t_111748, Value(4.6), 0) ? TX(856) : TX(565))); copyInto(t277932, (less(t_111748, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(976), {listed({({ const Value t277933[] = {Value(0.1), Value(0.52), ({ const Value t277934[] = {t_111748, Value(4.6), Value(5.0)}; call(G.st3_5794, undefined, t277934, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277933, uint32_t(3)); }), ({ const Value t277935[] = {Value((-0.4)), Value((-0.02)), ({ const Value t277936[] = {t_111748, Value(4.6), Value(5.0)}; call(G.st3_5794, undefined, t277936, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277935, uint32_t(3)); })})})}) : Value(0.0))); Value{t277932}; })}; call(G.man2_5847, undefined, t277931, uint32_t(4)); });
}
return undefined;
}
// torch 175300
Value w21173(const Call& c) { Globals& G = *now_; (void)c;     Value t_111848 = c[0]; 
Value w_111849 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_111850 = 0.0;
while ((({ double t278218 = i_111850; (t278218 < (num(lengthOf(w_111849, SITE(184482))) - 2.0)); }) && less(element(element(w_111849, (i_111850 + 1.0)), 0.0), t_111848, 2))) {
(i_111850 = (i_111850 + 1.0));
}
Value u_111851 = ({ const Value t278219[] = {t_111848, element(element(w_111849, i_111850), 0.0), element(element(w_111849, (i_111850 + 1.0)), 0.0)}; call(G.st3_5794, undefined, t278219, uint32_t(3)); }); Value x_111852 = ({ const Value t278220[] = {element(element(w_111849, i_111850), 1.0), element(element(w_111849, (i_111850 + 1.0)), 1.0), u_111851}; call(G.mix38_5839, undefined, t278220, uint32_t(3)); }); Value y_111853 = ({ const Value t278221[] = {element(element(w_111849, i_111850), 2.0), element(element(w_111849, (i_111850 + 1.0)), 2.0), u_111851}; call(G.mix38_5839, undefined, t278221, uint32_t(3)); }); double k_111854 = (less(t_111848, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t278222[] = {t_111848, Value(7.4), Value(8.3)}; call(G.st3_5794, undefined, t278222, uint32_t(3)); })))) : 1.0);
return listed({listed({x_111852, y_111853, Value((0.95 * k_111854)), Value((0.62 * k_111854)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_111852, y_111853, Value((0.5 * k_111854)), Value((0.34 * k_111854)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 175669
Value w21234(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111998 = c.fn->held_()[0]; const bool T5_111999 = truthy(c.fn->held_()[1]); const Value y02_112001 = c.fn->held_()[2]; const Value draw4_112000 = c.fn->held_()[3]; const Value big3_112002 = c.fn->held_()[4]; const Value t_112016 = c.fn->held_()[5]; const double foot8_112005 = num(c.fn->held_()[6]); const Value bw_112003 = c.fn->held_()[7]; const Value bh_112004 = c.fn->held_()[8];  Value p2_112017 = c[0]; 
(void)({ const Value t278767 = p2_112017; ({ const Value t278768[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t278767, NM(340), SITE(184662), t278768, uint32_t(3)); }); });
if (equal(get(q2_111998, NM(2006), SITE(184663)), TX(2667))) {
{
(void)({ const Value t278769 = p2_112017; ({ const Value t278770[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17729)}; invoke(t278769, NM(253), SITE(184664), t278770, uint32_t(2)); }); });
(void)({ const Value t278771 = p2_112017; ({ const Value t278772[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17729)}; invoke(t278771, NM(253), SITE(184665), t278772, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_111998, NM(2006), SITE(184666)), TX(4472))) {
for (Walk t278773(listed({Value((-0.42)), Value(0.42)})); t278773.next();) { Value a2_112018 = t278773.now();
{
(void)({ const Value t278774 = p2_112017; ({ const Value t278775[] = {Value((num(a2_112018) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4587), G.INK21_5837, Value(0.06)}; invoke(t278774, NM(157), SITE(184667), t278775, uint32_t(7)); }); });
{ double i_112019 = 0.0;
for (; (i_112019 < 9.0); (i_112019 = (i_112019 + 1.0))) {
(void)({ const Value t278777 = p2_112017; ({ const Value t278778[] = {Value(({ double t278779 = (num(a2_112018) - 0.28); (t278779 + (i_112019 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17753), Value(0.0)}; invoke(t278777, NM(157), SITE(184668), t278778, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t278780(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t278780.next();) { Value a2_112020 = t278780.now();
(void)({ const Value t278781 = p2_112017; ({ const Value t278782[] = {a2_112020, Value(0.0), Value(0.14), Value(0.09), TX(17729)}; invoke(t278781, NM(157), SITE(184669), t278782, uint32_t(5)); }); });
}
(void)({ const Value t278783 = p2_112017; ({ const Value t278784[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16867)}; invoke(t278783, NM(157), SITE(184670), t278784, uint32_t(5)); }); });
}
}
}
if (T5_111999) {
(void)({ const Value t278785 = p2_112017; ({ const Value t278786[] = {Value(0.0), Value(0.13), Value(function(w21235, "", 1, {}, 2))}; invoke(t278785, NM(457), SITE(184671), t278786, uint32_t(3)); }); });
} else {
{
(void)({ const Value t278787 = p2_112017; ({ const Value t278788[] = {Value(0.0), y02_112001, Value(function(w21236, "", 1, {draw4_112000}, 2)), Value(0.0), big3_112002}; invoke(t278787, NM(457), SITE(184672), t278788, uint32_t(5)); }); });
Value u_112022 = ({ const Value t278789[] = {Value(((num(t_112016) - 2.4) / 2.0))}; call(G.clamp52_5838, undefined, t278789, uint32_t(1)); });
if (less(u_112022, Value(1.0), 0)) {
(void)({ const Value t278790 = p2_112017; ({ const Value t278791[] = {Value(0.0), Value(foot8_112005), Value(function(w21237, "", 1, {bw_112003, bh_112004, u_112022, big3_112002, t_112016}, 2)), Value(0.0), big3_112002}; invoke(t278790, NM(457), SITE(184673), t278791, uint32_t(5)); }); });
} else {
(void)({ const Value t278792 = p2_112017; ({ const Value t278793[] = {Value(1.35), Value(0.0), Value(function(w21238, "", 1, {}, 2))}; invoke(t278792, NM(457), SITE(184674), t278793, uint32_t(3)); }); });
}
}
}
return undefined;
}
// clockface 176259
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value p_112245 = c[0]; Value a2_112246 = c[1]; Value b_112247 = c[2]; Value r_112248 = c[3]; Value hr_112249 = c[4]; Value mn_112250 = c[5]; Value t279235 = c[6]; if (t279235.undef()) t279235 = Value(object()); Value o_112251 = t279235; 
(void)({ const Value t279236 = p_112245; ({ const Value t279237[] = {a2_112246, b_112247, r_112248, ({ const Value t279238 = get(o_112251, NM(226), SITE(184960)); truthy(t279238) ? t279238 : TX(5674); })}; invoke(t279236, NM(142), SITE(184961), t279237, uint32_t(4)); }); });
(void)({ const Value t279239 = p_112245; ({ const Value t279240[] = {a2_112246, b_112247, Value((num(r_112248) * 0.87)), TX(17831)}; invoke(t279239, NM(142), SITE(184962), t279240, uint32_t(4)); }); });
{ double i_112253 = 0.0;
for (; (i_112253 < 12.0); (i_112253 = (i_112253 + 1.0))) {
{
double q2_112254 = (({ double t279242 = i_112253; (t279242 * num(G.TAU87_5891)); }) / 12.0); double u_112255 = (truthy(Jmod(i_112253, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t279243 = p_112245; ({ const Value t279244[] = {listed({listed({add(a2_112246, Value(((num(({ const Value t279245[] = {Value(q2_112254)}; call(G.sin11_5895, undefined, t279245, uint32_t(1)); })) * num(r_112248)) * u_112255))), add(b_112247, Value(((num(({ const Value t279246[] = {Value(q2_112254)}; call(G.cos10_5896, undefined, t279246, uint32_t(1)); })) * num(r_112248)) * u_112255)))}), listed({add(a2_112246, Value(((num(({ const Value t279247[] = {Value(q2_112254)}; call(G.sin11_5895, undefined, t279247, uint32_t(1)); })) * num(r_112248)) * 0.8))), add(b_112247, Value(((num(({ const Value t279248[] = {Value(q2_112254)}; call(G.cos10_5896, undefined, t279248, uint32_t(1)); })) * num(r_112248)) * 0.8)))})}), TX(17576), Value((truthy(Jmod(i_112253, 3.0)) ? (num(r_112248) * 0.025) : (num(r_112248) * 0.05)))}; invoke(t279243, NM(203), SITE(184963), t279244, uint32_t(3)); }); });
}
} }

(void)({ double t279251 = (({ double t279250 = ({ double t279249 = Jmod(num(hr_112249), 12.0); (t279249 + (num(mn_112250) / 60.0)); }); (t279250 * num(G.TAU87_5891)); }) / 12.0); f21301(t279251, 0.44, (num(r_112248) * 0.085), undefined, p_112245, a2_112246, r_112248, b_112247); });
(void)({ double t279252 = ((num(mn_112250) * num(G.TAU87_5891)) / 60.0); f21301(t279252, 0.66, (num(r_112248) * 0.06), undefined, p_112245, a2_112246, r_112248, b_112247); });
if (({ Value t279253 = get(o_112251, NM(1854), SITE(184964)); !equal(t279253, ({ 0.0; undefined; })); })) {
(void)({ double t279255 = (({ double t279254 = std::floor(num(get(o_112251, NM(1854), SITE(184965)))); (t279254 * num(G.TAU87_5891)); }) / 60.0); f21301(t279255, 0.7, (num(r_112248) * 0.02), TX(17124), p_112245, a2_112246, r_112248, b_112247); });
}
(void)({ const Value t279256 = p_112245; ({ const Value t279257[] = {a2_112246, b_112247, Value((num(r_112248) * 0.05)), TX(17124), Value(0.0)}; invoke(t279256, NM(142), SITE(184966), t279257, uint32_t(5)); }); });
return undefined;
}
// back 176817
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p_112532 = c[0]; Value w_112533 = c[1]; Value h4_112534 = c[2]; 
(void)({ const Value t280057[] = {p_112532, w_112533, h4_112534, listed({TX(17973), TX(17974)}), made(SHAPE(2867), {TX(17975), listed({TX(5399), TX(17976)})})}; call(G.room6_5921, undefined, t280057, uint32_t(5)); });
{ double y_112535 = 0.12;
for (; (y_112535 < 1.05); (void)(y_112535 = (y_112535 + 0.155))) {
(void)({ const Value t280059 = p_112532; ({ const Value t280060[] = {listed({listed({Value((-0.1)), Value(y_112535)}), listed({add(w_112533, Value(0.1)), Value(y_112535)})}), TX(17977), Value(0.008)}; invoke(t280059, NM(203), SITE(185347), t280060, uint32_t(3)); }); });
} }
{ double a2_112536 = 0.0;
for (; less(Value(a2_112536), w_112533, 0); (void)(a2_112536 = (a2_112536 + 0.31))) {
(void)({ const Value t280062 = p_112532; ({ const Value t280063[] = {listed({listed({Value(a2_112536), Value(0.12)}), listed({Value(a2_112536), Value(1.05)})}), TX(17635), Value(0.008)}; invoke(t280062, NM(203), SITE(185348), t280063, uint32_t(3)); }); });
} }
(void)({ const Value t280064 = p_112532; ({ const Value t280065[] = {Value((-0.1)), Value(1.05), add(w_112533, Value(0.2)), Value(0.05), TX(17978), Value(0.0)}; invoke(t280064, NM(157), SITE(185349), t280065, uint32_t(6)); }); });
(void)({ const Value t280066[] = {p_112532, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17979), TX(17980)}; call(G.window_2_5919, undefined, t280066, uint32_t(7)); });
(void)({ const Value t280067 = p_112532; ({ const Value t280068[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17981), Value(0.0)}; invoke(t280067, NM(253), SITE(185350), t280068, uint32_t(3)); }); });
(void)({ const Value t280069 = p_112532; ({ const Value t280070[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17859), G.INK22_5892, Value(0.02)}; invoke(t280069, NM(157), SITE(185351), t280070, uint32_t(7)); }); });
(void)({ const Value t280071 = p_112532; ({ const Value t280072[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1730), Value(0.012)}; invoke(t280071, NM(203), SITE(185352), t280072, uint32_t(3)); }); });
(void)({ const Value t280073 = p_112532; ({ const Value t280074[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1730), Value(0.012)}; invoke(t280073, NM(203), SITE(185353), t280074, uint32_t(3)); }); });
(void)({ const Value t280075 = p_112532; ({ const Value t280076[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17124), Value(0.02)}; invoke(t280075, NM(203), SITE(185354), t280076, uint32_t(3)); }); });
(void)({ const Value t280077 = p_112532; ({ const Value t280078[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17542), Value(0.02)}; invoke(t280077, NM(203), SITE(185355), t280078, uint32_t(3)); }); });
(void)({ const Value t280079 = p_112532; ({ const Value t280080[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17571)}; invoke(t280079, NM(157), SITE(185356), t280080, uint32_t(5)); }); });
{ double i_112537 = 0.0;
for (; (i_112537 < 7.0); (i_112537 = (i_112537 + 1.0))) {
(void)({ const Value t280082 = p_112532; ({ const Value t280083[] = {Value((4.2 + (i_112537 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t280084 = listed({TX(4242), TX(17546), TX(17084), TX(17982)}); element(t280084, Jmod(i_112537, 4.0)); }), G.INK22_5892, Value(0.006)}; invoke(t280082, NM(157), SITE(185357), t280083, uint32_t(7)); }); });
} }
(void)({ const Value t280085 = p_112532; ({ const Value t280086[] = {Value(5.35), Value(0.0), Value(function(w21404, "", 1, {}, 2))}; invoke(t280085, NM(457), SITE(185358), t280086, uint32_t(3)); }); });
(void)({ const Value t280087 = p_112532; ({ const Value t280088[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5674), G.INK22_5892, Value(0.02)}; invoke(t280087, NM(157), SITE(185359), t280088, uint32_t(7)); }); });
{ double i_112540 = 0.0;
for (; (i_112540 < 9.0); (i_112540 = (i_112540 + 1.0))) {
(void)({ const Value t280090 = p_112532; ({ const Value t280091[] = {listed({listed({Value((3.06 + (i_112540 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_112540 * 0.19))), Value((-0.23))})}), TX(4243), Value(0.02)}; invoke(t280090, NM(203), SITE(185360), t280091, uint32_t(3)); }); });
} }
return undefined;
}
// function 176901
Value w21415(const Call& c) { (void)c;     Value p2_112563 = c[0]; 
(void)({ const Value t280197 = p2_112563; ({ const Value t280198[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17866)}; invoke(t280197, NM(246), SITE(185401), t280198, uint32_t(5)); }); });
(void)({ const Value t280199 = p2_112563; ({ const Value t280200[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17866), Value(0.022)}; invoke(t280199, NM(284), SITE(185402), t280200, uint32_t(3)); }); });
(void)({ const Value t280201 = p2_112563; ({ const Value t280202[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17866), Value(0.018)}; invoke(t280201, NM(195), SITE(185403), t280202, uint32_t(7)); }); });
return undefined;
}
// over 177201
Value w21466(const Call& c) { (void)c;     Value p_112690 = c[0]; 
return ({ const Value t280590 = p_112690; ({ const Value t280591[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t280590, NM(239), SITE(185562), t280591, uint32_t(5)); }); });
}
// function 177351
Value w21491(const Call& c) { (void)c;   const Value p_112745 = c.fn->held_()[0]; const Value C6_112750 = c.fn->held_()[1]; const Value q3_112747 = c.fn->held_()[2]; const Value t_112746 = c.fn->held_()[3]; const Value back5_112748 = c.fn->held_()[4];  Value who4_112753 = c[0]; Value i_112754 = c[1]; 
(void)({ const Value t280822 = p_112745; ({ const Value t280823[] = {Value((num(f21490(i_112754, back5_112748)) - 0.03)), Value(0.16), Value(function(w21492, "", 1, {i_112754, C6_112750}, 2))}; invoke(t280822, NM(457), SITE(185665), t280823, uint32_t(3)); }); });
(void)({ const Value t280824 = q3_112747; ({ const Value t280825[] = {p_112745, t_112746, who4_112753, f21490(i_112754, back5_112748), ({ Obj* t280826 = object(6); t280826->put(NM(144), Value((truthy(Jmod(num(i_112754), 2.0)) ? (-1.0) : 1.0))); t280826->put(NM(581), Value(1.0)); t280826->put(NM(143), ({ Value t280827 = listed({TX(1113), TX(1269), TX(1114)}); element(t280827, Jmod(num(i_112754), 3.0)); })); copyInto(t280826, (truthy(Jmod(num(i_112754), 3.0)) ? Value(object()) : made(SHAPE(119), {TX(717)}))); t280826->put(NM(1743), Value(1.0)); t280826->put(NM(340), Value(0.0)); Value{t280826}; }), Value(0.16)}; invoke(t280824, NM(2053), SITE(185666), t280825, uint32_t(6)); }); });
return undefined;
}
// since 177459
Value w21498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112772 = c[0]; Value t_112773 = c[1]; Value t280850 = c[2]; if (t280850.undef()) t280850 = Value(0.0); Value a2_112774 = t280850; Value t280851 = c[3]; if (t280851.undef()) t280851 = Value(1.0); Value b_112775 = t280851; 
return (truthy(({ const Value t280853 = get(q2_112772, NM(552), SITE(185677)); truthy(t280853) ? t280853 : get(q2_112772, NM(1730), SITE(185678)); })) ? Value(1.0) : ({ const Value t280852[] = {t_112773, a2_112774, add(a2_112774, b_112775)}; call(G.st3_5794, undefined, t280852, uint32_t(3)); }));
}
// function 177554
Value w21522(const Call& c) { (void)c;   const Value t_112857 = c.fn->held_()[0];  Value p2_112862 = c[0]; 
return ({ const Value t281015 = p2_112862; ({ const Value t281016[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2904), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_112857) * 40.0))})}; invoke(t281015, NM(970), SITE(185762), t281016, uint32_t(5)); }); });
}
// live 177757
Value w21564(const Call& c) { (void)c;     Value p_112996 = c[0]; Value t_112997 = c[1]; Value q3_112998 = c[2]; 
double a2_112999 = (0.1 + (0.32 * Jmod((num(t_112997) * 0.03), 1.6)));
(void)({ const Value t281392 = p_112996; ({ const Value t281393[] = {listed({listed({Value(a2_112999), Value(0.0)}), listed({Value((a2_112999 + 0.05)), Value(0.0)}), listed({Value((a2_112999 + 0.16)), get(q3_112998, NM(220), SITE(185933))}), listed({Value((a2_112999 + 0.11)), get(q3_112998, NM(220), SITE(185934))})}), TX(6009), Value(0.0)}; invoke(t281392, NM(253), SITE(185935), t281393, uint32_t(3)); }); });
return undefined;
}
// function 178235
Value w21667(const Call& c) { Globals& G = *now_; (void)c;     Value p_113314 = c[0]; Value w_113315 = c[1]; Value h4_113316 = c[2]; 
(void)({ const Value t282124[] = {p_113314, Value((-0.1)), add(w_113315, Value(0.2)), add(h4_113316, Value(0.2)), TX(17155), Value(0.17)}; call(G.planks3_5868, undefined, t282124, uint32_t(6)); });
(void)({ const Value t282125 = p_113314; ({ const Value t282126[] = {Value((-0.1)), Value((num(h4_113316) * 0.94)), add(w_113315, Value(0.2)), Value(0.2), TX(17546), G.INK22_5892}; invoke(t282125, NM(157), SITE(186281), t282126, uint32_t(6)); }); });
return undefined;
}
// function 179318
Value w21884(const Call& c) { (void)c;   const Value b_113787 = c.fn->held_()[0];  const Value t283999 = listOf(c[0]); Value v_113788 = element(t283999, 0.0); Value n3_113789 = element(t283999, 1.0); 
return glue({TX(18529), v_113788, TX(4919), (equal(v_113788, b_113787) ? TX(2502) : TX(2)), TX(14093), Value(equal(v_113788, b_113787)), TX(4876), n3_113789, TX(4920)});
}
// function 179400
Value w21932(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113899 = c[0]; 
return ({ const Value t284286 = self; ({ const Value t284287[] = {c2_113899}; invoke(t284286, NM(1414), SITE(188509), t284287, uint32_t(1)); }); });
}
// hall4 179449
Value w21944(const Call& c) { (void)c;     Value t284433 = c[0]; if (t284433.undef()) t284433 = TX(2); Value where_113918 = t284433; 
return (truthy(({ const Value t284436 = regex(TX(18661), ""); ({ const Value t284437[] = {where_113918}; invoke(t284436, NM(230), SITE(188650), t284437, uint32_t(1)); }); })) ? TX(2969) : (truthy(({ const Value t284434 = regex(TX(18660), ""); ({ const Value t284435[] = {where_113918}; invoke(t284434, NM(230), SITE(188649), t284435, uint32_t(1)); }); })) ? TX(2967) : TX(2931)));
}
// on13 179491
Value w21957(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_113937 = c.fn->held_()[0]; Box* k_113943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_113939 = c.fn->held_()[2]; const Value q2_113935 = c.fn->held_()[3]; const Value room8_113938 = c.fn->held_()[4]; Box* on13_113944 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_113937, get(self, NM(390), SITE(188696))) || ({ Value t284498 = k_113943->v; less(t284498, lengthOf(l_113939, SITE(188697)), 3); }))) {
return undefined;
}
const Value t284500 = listOf(element(l_113939, ({ const double t284499 = num(k_113943->v); k_113943->v = Value((t284499 + 1.0)); t284499; }))); Value w_113947 = element(t284500, 0.0); Value t_113948 = element(t284500, 1.0); Value len2_113949 = ({ const Value t284501 = get(self, NM(187), SITE(188698)); ({ const Value t284502[] = {({ const Value t284503[] = {get(q2_113935, NM(50), SITE(188699)), w_113947, t_113948}; call(G.lineId_5020, undefined, t284503, uint32_t(3)); }), made(SHAPE(2968), {room8_113938, Value((num(({ const Value t284504 = self; ({ const Value t284505[] = {w_113947}; invoke(t284504, NM(114), SITE(188700), t284505, uint32_t(1)); }); })) * 1.6))})}; invoke(t284501, NM(1007), SITE(188701), t284502, uint32_t(2)); }); });
if (truthy(len2_113949)) {
(void)({ const Value t284507 = ({ const Value t284506[] = {on13_113944->v, Value((num(add(len2_113949, Value(0.3))) * 1000.0))}; call(global(NM(1073), SITE(188702)), undefined, t284506, uint32_t(2)); }); set(self, NM(525), t284507, SITE(188703)); t284507; });
}
return undefined;
}
// function 181301
Value w22185(const Call& c) { Globals& G = *now_; (void)c;     Value d_114199 = c[0]; 
return glue({TX(18850), get(d_114199, NM(50), SITE(189972)), TX(4919), (truthy(get(d_114199, NM(979), SITE(189973))) ? TX(2502) : TX(2)), TX(18339), ({ const Value t285793[] = {get(d_114199, NM(65), SITE(189974))}; call(G.esc2_6225, undefined, t285793, uint32_t(1)); }), TX(14538), (truthy(get(d_114199, NM(3642), SITE(189982))) ? ({ const Value t285794[] = {({ const Value t285799 = ({ Value t285796; t285796 = ({ const Value t285798 = ({ const Value t285797[] = {get(d_114199, NM(3642), SITE(189975))}; call(G.summary2_5963, undefined, t285797, uint32_t(1)); }); if (t285798.none()) goto L285795; get(t285798, NM(49), SITE(189976)); }); L285795: t285796; }); truthy(t285799) ? t285799 : TX(2); })}; call(G.esc2_6225, undefined, t285794, uint32_t(1)); }) : (truthy(get(d_114199, NM(979), SITE(189981))) ? TX(18851) : add(TX(18852), (truthy(get(d_114199, NM(54), SITE(189980))) ? ({ const Value t285801 = ({ const Value t285800[] = {get(d_114199, NM(54), SITE(189977))}; construct(global(NM(540), SITE(189978)), t285800, uint32_t(1)); }); ({ const Value t285802[] = {TX(1709), made(SHAPE(2977), {TX(18853), TX(18854)})}; invoke(t285801, NM(4166), SITE(189979), t285802, uint32_t(2)); }); }) : TX(15857))))), TX(18472)});
}
// saved 181897
Value w22308(const Call& c) { Globals& G = *now_; (void)c;     Value i_114349 = c[0]; 
return ({ const Value t286554 = G.store4_4747; ({ const Value t286555[] = {add(TX(14132), i_114349), Value(object())}; invoke(t286554, NM(196), SITE(190653), t286555, uint32_t(2)); }); });
}
// onmessage 183028
Value w22435(const Call& c) { Globals& G = *now_; (void)c;     Value e_114455 = c[0]; 
if (truthy(get(get(e_114455, NM(673), SITE(191092)), NM(2178), SITE(191093)))) {
{
(void)(G.open10_6319 = Value(({ Value t286999 = G.open10_6319; (num(t286999) - num(get(get(e_114455, NM(673), SITE(191094)), NM(2178), SITE(191095)))); })));
(void)call(G.wake5_6327, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_6328 = ({ const Value t287000 = G.row6_6328; ({ const Value t287001[] = {Value(function(w22436, "", 0, {e_114455}, 2))}; invoke(t287000, NM(1255), SITE(191096), t287001, uint32_t(1)); }); }));
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w111, "mould.js:24 function"},
{(const void*)f159, "germanykit.js:26 l"},
{(const void*)w160, "germanykit.js:28 truss"},
{(const void*)f221, "germanyview.js:120 y"},
{(const void*)f374, "road.js:156 cut3"},
{(const void*)w592, "figure.js:156 function"},
{(const void*)w598, "figure.js:157 function"},
{(const void*)w610, "figure.js:171 function"},
{(const void*)w681, "figure.js:212 ticket"},
{(const void*)f796, "wildkin.js:119 legs"},
{(const void*)w841, "stationroom.js:81 function"},
{(const void*)w870, "stationkinds.js:142 function"},
{(const void*)w929, "restplace.js:25 function"},
{(const void*)w951, "restplace.js:48 function"},
{(const void*)w1050, "stationlocal.js:93 function"},
{(const void*)w1145, "stationlocal.js:149 function"},
{(const void*)w1222, "stationwild.js:30 function"},
{(const void*)w1309, "stationwild.js:62 function"},
{(const void*)g1500, "stationmoon.js:21 function"}, {(const void*)w1500, "stationmoon.js:21 function"},
{(const void*)g1536, "stationmoon.js:34 function"}, {(const void*)w1536, "stationmoon.js:34 function"},
{(const void*)w1572, "stationlife.js:236 function"},
{(const void*)w1574, "stationlife.js:238 tone"},
{(const void*)f1643, "carvents.js:44 vent2"},
{(const void*)f1685, "carart.js:1236 f3"},
{(const void*)w1710, "carart.js:1297 function"},
{(const void*)f1756, "carart.js:1411 laced"},
{(const void*)f1817, "clouds.js:185 spot6"},
{(const void*)w1848, "weather.js:242 startAt"},
{(const void*)w1875, "shopwrecks.js:42 function"},
{(const void*)f1894, "roadcut.js:22 Yb"},
{(const void*)f1917, "groundwork.js:16 Y"},
{(const void*)f1968, "roadpaint.js:61 solid3"},
{(const void*)w2009, "roadpaint.js:84 function"},
{(const void*)f2015, "roadpaint.js:86 wall5"}, {(const void*)w2015, "roadpaint.js:86 wall5"},
{(const void*)f2073, "roadview.js:169 lightning"},
{(const void*)w2155, "roadview.js:441 function"},
{(const void*)f2157, "roadview.js:442 strip5"},
{(const void*)f2206, "roadview.js:525 thing2"},
{(const void*)f2234, "roadview.js:572 field4"}, {(const void*)w2234, "roadview.js:572 field4"},
{(const void*)f2244, "roadview.js:594 dim22"},
{(const void*)f2267, "roadview.js:669 stones"},
{(const void*)w2278, "roadview.js:682 function"},
{(const void*)w2415, "roadview.js:304 function"},
{(const void*)f2504, "alpsvillage.js:34 e"},
{(const void*)f2537, "tow.js:13 on"},
{(const void*)f2714, "nevadacity.js:150 carpet"},
{(const void*)f2718, "nevadacity.js:154 mk"}, {(const void*)w2718, "nevadacity.js:154 mk"},
{(const void*)w2866, "asiaview.js:123 function"},
{(const void*)f2870, "asiaview.js:127 strip5"},
{(const void*)f3005, "africaplaces.js:90 pick7"},
{(const void*)w3022, "africaplaces.js:113 function"},
{(const void*)w3271, "mooncity.js:125 function"},
{(const void*)w3278, "mooncity.js:129 function"},
{(const void*)f3302, "mooncity.js:164 gems"},
{(const void*)f3353, "mooncity.js:224 P15"}, {(const void*)w3353, "mooncity.js:224 P15"},
{(const void*)f3391, "moonsky.js:35 lightOn"},
{(const void*)f3511, "dreamview.js:174 own9"},
{(const void*)f3527, "japankit.js:140 paddies2"},
{(const void*)w3578, "japantokyo.js:61 function"},
{(const void*)f3582, "japantokyo.js:72 half5"},
{(const void*)w3713, "japansights.js:20 function"},
{(const void*)f3785, "japancars.js:23 f3"},
{(const void*)w3792, "stamps.js:66 function"},
{(const void*)w3829, "coarse.js:82 function"},
{(const void*)w3972, "earth.js:86 function"},
{(const void*)w4046, "gallery.js:17 function"},
{(const void*)f4118, "fans.js:34 P15"},
{(const void*)w4151, "sites.js:320 function"},
{(const void*)f4202, "alive.js:8 under7"},
{(const void*)w4323, "form3.js:158 function"},
{(const void*)f4368, "form3.js:171 hold2"},
{(const void*)f4554, "meet.js:102 steam2"}, {(const void*)w4554, "meet.js:102 steam2"},
{(const void*)w4801, "solid.js:76 function"},
{(const void*)w4889, "solid.js:153 function"},
{(const void*)w4923, "traffic.js:153 rear"},
{(const void*)f4995, "moonview.js:32 put7"},
{(const void*)w5097, "order.js:10 function"},
{(const void*)f5149, "echo.js:9 echo"},
{(const void*)f5183, "builder.js:90 put8"},
{(const void*)w5377, "career.js:369 function"},
{(const void*)w5627, "shoprudy.js:39 function"},
{(const void*)w5632, "shoprudy.js:40 function"},
{(const void*)w5790, "shopdrive.js:23 function"},
{(const void*)w5792, "shopdrive.js:31 function"},
{(const void*)w5793, "shopdrive.js:32 function"},
{(const void*)w5969, "shopshed.js:186 function"},
{(const void*)f6020, "shopshed.js:245 tells"},
{(const void*)w6103, "shoppaint.js:44 at"},
{(const void*)w6154, "shopacts.js:65 at"},
{(const void*)w6276, "shopdeal.js:115 function"},
{(const void*)f6282, "shopbig.js:13 street8"},
{(const void*)f6318, "shopbig.js:70 filmOf3"},
{(const void*)w6511, "draw.js:59 end"},
{(const void*)w6515, "draw.js:71 ink"},
{(const void*)w6545, "draw.js:166 there"},
{(const void*)w6568, "draw.js:199 group"},
{(const void*)w6606, "draw.js:251 told"},
{(const void*)f6676, "dials2.js:12 topOf2"},
{(const void*)w6744, "dials2.js:183 function"},
{(const void*)w6850, "dials2.js:438 live"},
{(const void*)w6865, "dials.js:24 pump"},
{(const void*)w6999, "dials.js:277 band"},
{(const void*)w7004, "dials.js:288 pos"},
{(const void*)w7026, "dials.js:338 at"},
{(const void*)w7097, "dials.js:428 function"},
{(const void*)w7158, "dials.js:578 worn"},
{(const void*)w7160, "dials.js:582 wear"},
{(const void*)w7197, "clocks.js:38 icon"},
{(const void*)f7224, "clocks.js:154 side7"},
{(const void*)w7306, "clocks.js:341 reel"},
{(const void*)w7327, "report.js:18 function"},
{(const void*)w7365, "ready.js:16 off"},
{(const void*)w7381, "noise.js:2 S2"},
{(const void*)w7385, "noise.js:8 noise2"},
{(const void*)w7485, "townfolk.js:12 busy"},
{(const void*)w7595, "waterface.js:5 winter"},
{(const void*)w7612, "germanyview.js:29 function"},
{(const void*)w7717, "germanydom.js:58 squares"},
{(const void*)w7784, "pumproofs.js:40 function"},
{(const void*)w7833, "germanystation.js:75 function"},
{(const void*)w7846, "alpsview.js:7 near2"},
{(const void*)f7911, "alpsview.js:92 veil4"},
{(const void*)w8057, "germanyland.js:6 sandstone"},
{(const void*)w8176, "germanylittles.js:13 heap"},
{(const void*)w8208, "germanylittles.js:78 adcolumn"},
{(const void*)w8237, "europe.js:14 heather"},
{(const void*)w8410, "roadfast.js:24 function"},
{(const void*)w8418, "roadfast.js:49 function"},
{(const void*)w8424, "roadfast.js:55 function"},
{(const void*)w8436, "roadfast.js:77 function"},
{(const void*)w8711, "figure.js:39 sit"},
{(const void*)w8825, "fauna.js:111 foot_"},
{(const void*)w8848, "wildkin.js:92 function"},
{(const void*)w8885, "roadside.js:46 cell"},
{(const void*)w9028, "roadstop.js:11 hx3"},
{(const void*)w9087, "roadstop.js:181 rear"},
{(const void*)w9108, "stationlocal.js:8 beastBy"},
{(const void*)g9124, "stationlocal.js:26 function"}, {(const void*)w9124, "stationlocal.js:26 function"},
{(const void*)g9180, "stationplays.js:81 function"}, {(const void*)w9180, "stationplays.js:81 function"},
{(const void*)w9242, "stationplays.js:118 when"},
{(const void*)w9335, "stationlife.js:110 loop"},
{(const void*)w9704, "carart.js:1344 function"},
{(const void*)w9752, "shopthings.js:1 hoist"},
{(const void*)w9764, "shopthings.js:1 pan"},
{(const void*)w9834, "roadage.js:91 throwN"},
{(const void*)w9852, "roadage.js:120 function"},
{(const void*)w10014, "weather.js:159 soak"},
{(const void*)w10055, "wild.js:57 seat"},
{(const void*)w10089, "wild.js:107 held"},
{(const void*)w10101, "wild.js:135 function"},
{(const void*)w10130, "weatherview.js:55 things"},
{(const void*)w10135, "weatherview.js:61 glass"},
{(const void*)w10282, "shopthings.js:138 gears"},
{(const void*)w10311, "shopwrecks.js:77 function"},
{(const void*)w10323, "shopwrecks.js:86 function"},
{(const void*)w10374, "roaddust.js:57 function"},
{(const void*)w10441, "roadview.js:44 lean"},
{(const void*)w10699, "alpsregions.js:14 species"},
{(const void*)w10737, "alpslittles.js:38 function"},
{(const void*)w10800, "tow.js:17 hexed"},
{(const void*)w10854, "nevadaview.js:152 people2"},
{(const void*)w11012, "nevadaland.js:104 rooms"},
{(const void*)w11054, "nevadaregions.js:31 species"},
{(const void*)w11064, "nevadaregions.js:65 species"},
{(const void*)w11100, "nevadasights.js:15 block3"},
{(const void*)w11234, "nevadasights.js:161 function"},
{(const void*)w11383, "nevadalittles.js:180 cattletrail"},
{(const void*)w11384, "nevadalittles.js:181 oldtractors"},
{(const void*)f11414, "nevadacity.js:48 w"},
{(const void*)w11552, "africalittles.js:4 some"},
{(const void*)w11614, "africalittles.js:63 busstop"},
{(const void*)w11650, "africalittles.js:95 nestpole"},
{(const void*)w11653, "africalittles.js:98 function"},
{(const void*)w11794, "africamarket.js:12 function"},
{(const void*)w11905, "asiaview.js:61 areca"},
{(const void*)w11927, "asiaview.js:192 cone4"},
{(const void*)w11952, "asiaview.js:245 buddha"},
{(const void*)w11989, "asiaview.js:316 stall"},
{(const void*)w12102, "asiaplaces.js:191 flowerbeds"},
{(const void*)f12191, "africaplaces.js:128 u"},
{(const void*)w12209, "africaplaces.js:146 function"},
{(const void*)w12289, "africa.js:9 night4"},
{(const void*)w12365, "asiabazaar.js:19 fish"},
{(const void*)w12400, "asiabazaar.js:54 kinds"},
{(const void*)w12441, "asia.js:25 function"},
{(const void*)w12463, "asia.js:84 species"},
{(const void*)w12541, "floridaview.js:166 function"},
{(const void*)w12542, "floridaview.js:167 cinema"},
{(const void*)w12609, "floridaview.js:245 parrothead"},
{(const void*)w12682, "floridaplaces.js:17 body"},
{(const void*)f12736, "floridaplaces.js:179 r"},
{(const void*)w12784, "floridaplaces.js:224 function"},
{(const void*)w12818, "floridaplaces.js:256 function"},
{(const void*)w12838, "floridaplaces.js:280 function"},
{(const void*)w12870, "floridacity.js:25 field"},
{(const void*)f12873, "floridacity.js:42 r"},
{(const void*)w13054, "moontown.js:15 door2"},
{(const void*)w13104, "moontown.js:80 hives"},
{(const void*)w13193, "mooncity.js:127 ground"},
{(const void*)w13403, "dreamview.js:163 function"},
{(const void*)w13478, "japankit.js:84 function"},
{(const void*)f13483, "japankit.js:91 X"},
{(const void*)w13588, "japansights.js:11 goes"},
{(const void*)w13662, "japanplaces.js:77 zengarden"},
{(const void*)w13666, "japanplaces.js:81 redbridge"},
{(const void*)w13851, "japan.js:4 dry4"},
{(const void*)w13903, "track.js:27 at"},
{(const void*)w14056, "roofs.js:109 stream"},
{(const void*)w14129, "portal.js:28 styleOf"},
{(const void*)w14198, "sites.js:98 bus"},
{(const void*)w14285, "sites.js:230 function"},
{(const void*)w14361, "close.js:20 fix"},
{(const void*)w14402, "moon.js:44 build"},
{(const void*)f14465, "moon.js:101 E2"},
{(const void*)w14549, "moon.js:157 function"},
{(const void*)f14651, "moon.js:242 across3"},
{(const void*)w14704, "meet.js:1 LANE"},
{(const void*)w14773, "meet.js:76 function"},
{(const void*)w14939, "scene.js:204 function"},
{(const void*)w14946, "scene.js:211 function"},
{(const void*)f15023, "scene.js:277 Q5"},
{(const void*)w15027, "scene.js:280 f3"},
{(const void*)w15196, "pen.js:30 gb"},
{(const void*)w15249, "traffic.js:39 pipe2"},
{(const void*)w15299, "traffic.js:160 rungs"},
{(const void*)w15318, "traffic.js:197 back"},
{(const void*)w15376, "traffic.js:289 lid"},
{(const void*)w15450, "traffic.js:427 nose"},
{(const void*)w15518, "traffic.js:540 lid2"},
{(const void*)w15560, "traffic.js:615 back"},
{(const void*)w15587, "traffic.js:652 function"},
{(const void*)w15809, "young.js:754 bonnet"},
{(const void*)w15840, "street.js:197 bonnet"},
{(const void*)w15842, "street.js:207 draw"},
{(const void*)f15950, "icons.js:597 mesh3"},
{(const void*)w16002, "cars3.js:275 draw"},
{(const void*)w16015, "cars3.js:382 function"},
{(const void*)w16120, "hoods.js:41 draw"},
{(const void*)w16145, "hoods.js:79 draw"},
{(const void*)w16165, "hoods.js:100 draw"},
{(const void*)w16214, "out.js:40 hump"},
{(const void*)w16234, "out.js:71 outOf"},
{(const void*)w16270, "mirror.js:8 lean3"},
{(const void*)w16429, "others.js:21 step"},
{(const void*)w16448, "others.js:56 solids"},
{(const void*)f16482, "rear.js:36 edge5"},
{(const void*)w16556, "view.js:82 function"},
{(const void*)w16583, "view.js:152 function"},
{(const void*)w16709, "icons.js:40 function"},
{(const void*)w16775, "cab.js:59 dial"},
{(const void*)w16782, "cab.js:72 function"},
{(const void*)w16811, "crash.js:1 sheet"},
{(const void*)w16827, "scene.js:21 P14"},
{(const void*)w16853, "scene.js:134 facepalm"},
{(const void*)w16879, "scene.js:167 step"},
{(const void*)w16903, "scene.js:281 reset"},
{(const void*)w16986, "scene.js:614 function"},
{(const void*)w17063, "ride.js:5 able"},
{(const void*)w17075, "ride.js:21 up"},
{(const void*)f17261, "rival.js:6 m3"},
{(const void*)w17282, "crowd.js:98 count"},
{(const void*)w17315, "crowd.js:225 seated"},
{(const void*)w17334, "crowd.js:245 function"},
{(const void*)w17405, "surroundlife.js:38 function"},
{(const void*)w17426, "surroundlife.js:60 function"},
{(const void*)w17442, "surroundlife.js:77 function"},
{(const void*)w17471, "surroundlife.js:108 function"},
{(const void*)w17525, "surroundlife.js:165 function"},
{(const void*)w17622, "surround.js:56 function"},
{(const void*)w17668, "surround.js:104 function"},
{(const void*)w17875, "station.js:127 function"},
{(const void*)w17900, "station.js:160 chain"},
{(const void*)w17940, "radio.js:18 lim6"},
{(const void*)w17952, "radio.js:35 function"},
{(const void*)g17957, "radio.js:47 play"}, {(const void*)w17957, "radio.js:47 play"},
{(const void*)w18005, "announcer.js:67 function"},
{(const void*)w18027, "announcer.js:85 has"},
{(const void*)w18058, "announcer.js:112 function"},
{(const void*)w18112, "stage.js:107 function"},
{(const void*)f18132, "stage.js:143 mouth2"},
{(const void*)w18177, "venue.js:54 list"},
{(const void*)w18371, "tour.js:114 function"},
{(const void*)w18409, "tour.js:204 function"},
{(const void*)w18501, "hello.js:43 on13"},
{(const void*)w18614, "story.js:75 lines"},
{(const void*)w18631, "story.js:107 then"},
{(const void*)w18815, "story.js:425 act"},
{(const void*)w18853, "story.js:502 out7"},
{(const void*)w18868, "story.js:516 function"},
{(const void*)w18906, "career.js:113 canHave"},
{(const void*)w18944, "career.js:232 trapOf"},
{(const void*)w18948, "career.js:237 atHome"},
{(const void*)w19042, "career.js:460 win"},
{(const void*)w19061, "career.js:487 title"},
{(const void*)w19084, "career.js:493 text"},
{(const void*)w19210, "career.js:613 function"},
{(const void*)w19274, "career.js:780 clampDial"},
{(const void*)w19319, "career.js:963 function"},
{(const void*)w19406, "career.js:1023 function"},
{(const void*)w19526, "shoprudy.js:1 HIGH"},
{(const void*)w19644, "shopway.js:17 blow2"},
{(const void*)w19710, "shopollie.js:23 lathe"},
{(const void*)w19765, "shopollie.js:107 function"},
{(const void*)w19773, "shopollie.js:110 function"},
{(const void*)w19913, "shopdrive.js:60 function"},
{(const void*)w19928, "shopdrive.js:66 function"},
{(const void*)w19932, "shopdrive.js:67 function"},
{(const void*)w20030, "shophome.js:130 function"},
{(const void*)w20133, "shopshed.js:83 function"},
{(const void*)w20194, "shopshed.js:178 function"},
{(const void*)w20227, "shopacts.js:169 function"},
{(const void*)w20364, "shoplife.js:56 function"},
{(const void*)w20381, "shopvoice.js:29 tone2"},
{(const void*)w20413, "shopsound.js:23 duck"},
{(const void*)w20470, "shop.js:35 step"},
{(const void*)w20509, "shop.js:74 function"},
{(const void*)w20594, "shopview.js:44 function"},
{(const void*)w20645, "shopdeal.js:83 over21"},
{(const void*)w20655, "shopdeal.js:107 sold"},
{(const void*)w20731, "firstplaces.js:16 wet6"},
{(const void*)w20793, "firstplaces.js:122 function"},
{(const void*)w20806, "firstplaces.js:155 all"},
{(const void*)w20812, "firstplaces.js:161 over"},
{(const void*)w20864, "firstevening.js:96 place"},
{(const void*)w20892, "firstevening.js:162 spot"},
{(const void*)w20919, "firstevening.js:179 function"},
{(const void*)w20929, "firstevening.js:186 function"},
{(const void*)w20968, "tin.js:70 put"},
{(const void*)w21034, "lastweek.js:77 function"},
{(const void*)w21045, "weekcard.js:24 man2"},
{(const void*)w21133, "weekcard.js:114 live"},
{(const void*)w21173, "weekcard.js:141 torch"},
{(const void*)w21234, "weekcard.js:182 function"},
{(const void*)w21300, "storyart.js:34 clockface"},
{(const void*)w21403, "storyart.js:106 back"},
{(const void*)w21415, "storyart.js:115 function"},
{(const void*)w21466, "storyart.js:136 over"},
{(const void*)w21491, "storyart.js:146 function"},
{(const void*)w21498, "storyart.js:157 since"},
{(const void*)w21522, "storyart.js:173 function"},
{(const void*)w21564, "storyart.js:189 live"},
{(const void*)w21667, "storyart.js:227 function"},
{(const void*)w21884, "careerview.js:213 function"},
{(const void*)w21932, "careerview.js:259 function"},
{(const void*)w21944, "storyvoice.js:13 hall4"},
{(const void*)w21957, "storyvoice.js:26 on13"},
{(const void*)w22185, "main.js:365 function"},
{(const void*)w22308, "main.js:478 saved"},
{(const void*)w22435, "makerwork.js:5 onmessage"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
