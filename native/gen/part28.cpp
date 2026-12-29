#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6485 = truthy(c.fn->held_()[0]); const Value b_6484 = c.fn->held_()[1]; const Value a2_6483 = c.fn->held_()[2];  Value i_6486 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6486, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6485 ? Value((({ Value t39 = get(i_6486, NM(0), SITE(16)); less(t39, add(b_6484, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6486, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6486, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6483) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6483, b_6484}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6486}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// put5 7486
Value f30(double X2_6681, Value m4_6682, Value more7_6683, Value out8_6652, Value side7_6647, double n3_6662, double id_6661, Value w_6643, bool front6_6660, Value q2_6651) { 
double k2_6684 = f29(X2_6681, m4_6682, w_6643, side7_6647, front6_6660, q2_6651);
(void)({ const Value t293 = out8_6652; ({ const Value t294[] = {({ Obj* t295 = object(8); t295->put(NM(90), Value(X2_6681)); t295->put(NM(91), side7_6647); t295->put(NM(88), Value((30.0 + k2_6684))); t295->put(NM(94), Value((num(side7_6647) * k2_6684))); t295->put(NM(97), Value(n3_6662)); t295->put(NM(92), Value(id_6661)); t295->put(NM(96), Value(1.0)); copyInto(t295, more7_6683); Value{t295}; })}; invoke(t293, NM(5), SITE(241), t294, uint32_t(1)); }); });
return undefined;
}
// area 8334
Value w98(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7190 = c.fn->held_()[1]; const Value c2_7174 = c.fn->held_()[2]; const bool edge5_7188 = truthy(c.fn->held_()[3]); const Value ink_7183 = c.fn->held_()[4]; const double w0_7187 = num(c.fn->held_()[5]); const Value mat5_7184 = c.fn->held_()[6];  Value l_7200 = c[0]; Value q2_7201 = c[1]; Value t921 = c[2]; if (t921.undef()) t921 = Value(true); Value s2_7202 = t921; 
(void)({ const Value t922 = P14_7192->v; ({ const Value t923[] = {l_7200}; invoke(t922, NM(210), SITE(656), t923, uint32_t(1)); }); });
if (truthy(q2_7201)) {
{
(void)({ const Value t924 = f95(q2_7201, mat5_7184); set(c2_7174, NM(49), t924, SITE(657)); t924; });
(void)({ const Value t925 = c2_7174; invoke(t925, NM(143), SITE(658), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t926 = s2_7202; !truthy(t926) ? t926 : Value((edge5_7188 || !truthy(q2_7201))); }))) {
{
(void)({ const Value t927 = ink_7183; set(c2_7174, NM(140), t927, SITE(659)); t927; });
(void)({ const double t928 = w0_7187; set(c2_7174, NM(144), Value(t928), SITE(660)); t928; });
(void)({ const Value t929 = c2_7174; invoke(t929, NM(145), SITE(661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flood 8395
Value w107(const Call& c) { (void)c;   const Value L2_7177 = c.fn->held_()[0]; Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7174 = c.fn->held_()[2]; const Value Y_7186 = c.fn->held_()[3]; const Value css11_7175 = c.fn->held_()[4]; const double y_7182 = num(c.fn->held_()[5]); const double m3_7179 = num(c.fn->held_()[6]);  Value l_7242 = c[0]; Value t982 = c[1]; if (t982.undef()) t982 = Value(0.4); Value a2_7243 = t982; Value t983 = c[2]; if (t983.undef()) t983 = Value(0.0); Value p_7244 = t983; 
double v_7245 = (num(({ const Value t984 = L2_7177; ({ const Value t985[] = {p_7244}; invoke(t984, NM(232), SITE(689), t985, uint32_t(1)); }); })) * num(a2_7243));
if ((v_7245 < 0.01)) {
return undefined;
}
(void)({ const Value t986 = P14_7192->v; ({ const Value t987[] = {l_7242}; invoke(t986, NM(210), SITE(690), t987, uint32_t(1)); }); });
double a0_7246 = 1000000000.0; double a1_7247 = (-1000000000.0);
for (Walk t988(l_7242); t988.next();) { const Value t989 = listOf(t988.now()); Value b_7249 = element(t989, 1.0);
{
(void)(a0_7246 = Jmin(a0_7246, num(b_7249)));
(void)(a1_7247 = Jmax(a1_7247, num(b_7249)));
}
}
Value G15_7248 = ({ const Value t990 = c2_7174; ({ const Value t991[] = {Value(0.0), Value(f94(Value(a0_7246), y_7182, m3_7179)), Value(0.0), Value(f94(Value(a1_7247), y_7182, m3_7179))}; invoke(t990, NM(233), SITE(691), t991, uint32_t(4)); }); });
(void)({ const Value t992 = G15_7248; ({ const Value t993[] = {Value(0.0), ({ const Value t994[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7245)))}; call(css11_7175, undefined, t994, uint32_t(2)); })}; invoke(t992, NM(234), SITE(692), t993, uint32_t(2)); }); });
(void)({ const Value t995 = G15_7248; ({ const Value t996[] = {Value(0.45), ({ const Value t997[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7245))}; call(css11_7175, undefined, t997, uint32_t(2)); })}; invoke(t995, NM(234), SITE(693), t996, uint32_t(2)); }); });
(void)({ const Value t998 = G15_7248; ({ const Value t999[] = {Value(1.0), ({ const Value t1000[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_7175, undefined, t1000, uint32_t(2)); })}; invoke(t998, NM(234), SITE(694), t999, uint32_t(2)); }); });
(void)({ const Value t1001 = G15_7248; set(c2_7174, NM(49), t1001, SITE(695)); t1001; });
(void)({ const Value t1002 = c2_7174; invoke(t1002, NM(143), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// at14 11976
Value w213(const Call& c) { (void)c;   const Value a2_8243 = c.fn->held_()[0]; const double d_8199 = num(c.fn->held_()[1]); const Value m3_8195 = c.fn->held_()[2];  Value q2_8247 = c[0]; Value h4_8248 = c[1]; 
return listed({({ Value t3110 = element(a2_8243, 0.0); add(t3110, Value(((d_8199 * num(q2_8247)) * num(m3_8195)))); }), Value(({ Value t3111 = element(a2_8243, 1.0); (num(t3111) - (num(h4_8248) * num(m3_8195))); }))});
}
// foot7 22451
Value f488(Value b_10100, double run9_10098) { Globals& G = *now_; 
Value S38_10101 = ({ const Value t6956[] = {b_10100}; call(G.sin2_708, undefined, t6956, uint32_t(1)); }); Value C4_10102 = ({ const Value t6957[] = {Value(0.0), ({ const Value t6958[] = {b_10100}; call(G.cos2_709, undefined, t6958, uint32_t(1)); })}; call(G.max2_711, undefined, t6957, uint32_t(2)); });
return listed({Value((num(S38_10101) * (truthy(run9_10098) ? 0.5 : 0.33))), Value((num(C4_10102) * (truthy(run9_10098) ? 0.3 : 0.09)))});
}
// paper 22986
Value w550(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7470 = (num(x_10205) - 0.02); double t7471 = (num(y_10206) - 0.04); f515(Value(t7470), Value(t7471), 0.2, 0.26, ({ const Value t7469[] = {TX(364)}; call(tint4_10197, undefined, t7469, uint32_t(1)); }), undefined, area5_10200); });
}
// fish 23032
Value w564(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10194 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4];   
(void)({ const Value t7515 = c2_10194; invoke(t7515, NM(141), SITE(5045), nullptr, uint32_t(0)); });
(void)({ const Value t7516 = c2_10194; ({ const Value t7517[] = {add(x_10205, Value(0.02)), Value((num(y_10206) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7516, NM(142), SITE(5046), t7517, uint32_t(7)); }); });
(void)({ const Value t7519 = ({ const Value t7518[] = {TX(380)}; call(tint4_10197, undefined, t7518, uint32_t(1)); }); set(c2_10194, NM(49), t7519, SITE(5047)); t7519; });
(void)({ const Value t7520 = c2_10194; invoke(t7520, NM(143), SITE(5048), nullptr, uint32_t(0)); });
(void)({ const Value t7521[] = {listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.5))}), listed({add(x_10205, Value(0.09)), Value((num(y_10206) - 0.5))}), listed({add(x_10205, Value(0.02)), Value((num(y_10206) - 0.38))})}), ({ const Value t7522[] = {TX(380)}; call(tint4_10197, undefined, t7522, uint32_t(1)); })}; call(area5_10200, undefined, t7521, uint32_t(2)); });
return undefined;
}
// function 26270
Value w701(const Call& c) { (void)c;   Box* day17_11208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_11209 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11206 = c.fn->held_()[2]; const bool dry6_11207 = truthy(c.fn->held_()[3]);  Value d_11210 = c[0]; 
if ((!equal(d_11210, day17_11208->v) || !truthy(was_11209->v))) {
{
(void)(day17_11208->v = d_11210);
(void)(was_11209->v = f699(({ const Value t11335[] = {d_11210}; call(q2_11206, undefined, t11335, uint32_t(1)); }), Value(dry6_11207)));
}
}
return was_11209->v;
}
// function 27226
Value w746(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value T4_11364 = c.fn->held_()[2]; const Value css11_11371 = c.fn->held_()[3]; const Value I2_11386 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5]; const Value r_11384 = c.fn->held_()[6]; const Value heap5_11412 = c.fn->held_()[7]; const Value c2_11370 = c.fn->held_()[8]; const Value G15_11383 = c.fn->held_()[9];   
Value V3_11498 = ({ const Value t12149[] = {get(G.IN_911, NM(849), SITE(7753))}; call(box10_11369, undefined, t12149, uint32_t(1)); }); const Value t12150 = listOf(get(p_11374, NM(404), SITE(7754))); Value x_11499 = element(t12150, 0.0); Value e_11500 = element(t12150, 1.0); double w_11501 = (num(e_11500) - num(x_11499));
(void)({ const Value t12151 = V3_11498; ({ const Value t12152[] = {x_11499, Value(0.0), Value(w_11501), Value(1.32), f729(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12151, NM(235), SITE(7755), t12152, uint32_t(5)); }); });
(void)f742(V3_11498, add(x_11499, Value(0.03)), 0.1, (w_11501 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_11384, heap5_11412);
(void)f739(MISSING, heap5_11412, c2_11370, G15_11383, css11_11371, I2_11386, T4_11364, n3_11376);
(void)({ const Value t12153 = V3_11498; ({ const Value t12154[] = {({ const Value t12155 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12156[] = {Value(function(w747, "", 1, {x_11499, Value(w_11501)}, 2))}; invoke(t12155, NM(41), SITE(7756), t12156, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12153, NM(213), SITE(7757), t12154, uint32_t(3)); }); });
(void)({ const Value t12157 = V3_11498; ({ const Value t12158[] = {Value((num(x_11499) - 0.04)), Value(1.32), Value((w_11501 + 0.08)), Value(0.06), f729(get(T4_11364, NM(846), SITE(7758)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12157, NM(235), SITE(7759), t12158, uint32_t(6)); }); });
return undefined;
}
// stay 28175
Value f809(Value key7_11851, Value z_11852, double x02_11853, Value x12_11854, double up6_11855, Value draw4_11856, double side7_11857, Value box10_11835, Value out8_11836, Value c2_11827, Value K_11825, Value i_11826, Value ink_11834) { if (missing(side7_11857)) side7_11857 = 0.5; 
Value B12_11858 = ({ const Value t12821[] = {z_11852}; call(box10_11835, undefined, t12821, uint32_t(1)); }); double x_11859 = (num(add(Value(x02_11853), x12_11854)) / 2.0); double w_11860 = (((num(x12_11854) - x02_11853) / 2.0) + side7_11857);
if (truthy(({ const Value t12822 = B12_11858; ({ const Value t12823[] = {Value((x02_11853 - side7_11857)), add(x12_11854, Value(side7_11857))}; invoke(t12822, NM(855), SITE(8248), t12823, uint32_t(2)); }); }))) {
(void)({ const Value t12824 = out8_11836; ({ const Value t12825[] = {listed({z_11852, Value(function(w810, "", 0, {c2_11827, K_11825, i_11826, key7_11851, B12_11858, Value(x_11859), Value(w_11860), Value(up6_11855), draw4_11856, ink_11834, z_11852}, 2))})}; invoke(t12824, NM(5), SITE(8249), t12825, uint32_t(1)); }); });
}
return undefined;
}
// house 28338
Value f837(Value K_11963, Value B12_11964, Value look7_11965, Value P14_11966, Value warm14_11967, Value i_11968) { Globals& G = *now_; 
const Value t13056 = K_11963; needObject(t13056); Value c2_11969 = get(t13056, NM(110), SITE(8383)); const Value t13057 = G.WC_944; needObject(t13057); Value a2_11970 = get(t13057, NM(75), SITE(8384)); Value b_11971 = get(t13057, NM(76), SITE(8385)); double w_11972 = (num(b_11971) - num(a2_11970)); Value m3_11973 = get(B12_11964, NM(200), SITE(8386));
(void)({ const Value t13058 = B12_11964; ({ const Value t13059[] = {a2_11970, Value(0.0), Value(w_11972), Value(2.7), ({ const Value t13060[] = {get(look7_11965, NM(317), SITE(8387))}; call(P14_11966, undefined, t13060, uint32_t(1)); })}; invoke(t13058, NM(235), SITE(8388), t13059, uint32_t(5)); }); });
if (!equal(get(look7_11965, NM(9), SITE(8389)), TX(150))) {
(void)({ const Value t13061 = B12_11964; ({ const Value t13062[] = {a2_11970, Value(0.0), Value(w_11972), Value(0.5), ({ const Value t13063[] = {({ const Value t13064 = get(look7_11965, NM(317), SITE(8390)); ({ const Value t13065[] = {Value(function(w838, "", 1, {}, 2))}; invoke(t13064, NM(41), SITE(8391), t13065, uint32_t(1)); }); })}; call(P14_11966, undefined, t13063, uint32_t(1)); }), Value(false)}; invoke(t13061, NM(235), SITE(8392), t13062, uint32_t(6)); }); });
}
if (truthy(get(look7_11965, NM(870), SITE(8393)))) {
(void)({ const Value t13066 = B12_11964; ({ const Value t13067[] = {({ const Value t13068 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13069[] = {Value(function(w839, "", 1, {a2_11970, b_11971}, 2))}; invoke(t13068, NM(41), SITE(8394), t13069, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13066, NM(213), SITE(8395), t13067, uint32_t(3)); }); });
}
for (Walk t13070(listed({listed({Value((num(get(G.WC_944, NM(839), SITE(8396))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_944, NM(839), SITE(8397)), Value(1.6)), Value(1.0)})})); t13070.next();) { const Value t13071 = listOf(t13070.now()); Value x_11976 = element(t13071, 0.0); Value who4_11977 = element(t13071, 1.0);
{
(void)({ const Value t13072 = B12_11964; ({ const Value t13073[] = {x_11976, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13074[] = {(truthy(who4_11977) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_11966, undefined, t13074, uint32_t(1)); })}; invoke(t13072, NM(235), SITE(8398), t13073, uint32_t(5)); }); });
(void)({ const Value t13075 = B12_11964; ({ const Value t13076[] = {add(x_11976, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13077 = K_11963; ({ const Value t13078[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13077, NM(198), SITE(8399), t13078, uint32_t(2)); }); })}; invoke(t13075, NM(215), SITE(8400), t13076, uint32_t(4)); }); });
(void)({ const Value t13079 = B12_11964; ({ const Value t13080[] = {(truthy(who4_11977) ? listed({listed({add(x_11976, Value(0.5)), Value(1.64)}), listed({add(x_11976, Value(0.34)), Value(1.3)}), listed({add(x_11976, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_11976, Value(0.38)), Value(1.62)}), listed({add(x_11976, Value(0.62)), Value(1.62)}), listed({add(x_11976, Value(0.57)), Value(1.3)}), listed({add(x_11976, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13079, NM(250), SITE(8401), t13080, uint32_t(3)); }); });
(void)({ const Value t13081 = B12_11964; ({ const Value t13082[] = {add(x_11976, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13083 = K_11963; ({ const Value t13084[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13083, NM(198), SITE(8402), t13084, uint32_t(2)); }); })}; invoke(t13081, NM(215), SITE(8403), t13082, uint32_t(4)); }); });
}
}
for (Walk t13085(listed({add(a2_11970, Value(0.3)), Value((num(b_11971) - 1.0))})); t13085.next();) { Value x_11978 = t13085.now();
{
(void)({ const Value t13086 = B12_11964; ({ const Value t13087[] = {x_11978, Value(1.85), Value(0.7), Value(0.42), call(warm14_11967, undefined, nullptr, uint32_t(0))}; invoke(t13086, NM(235), SITE(8404), t13087, uint32_t(5)); }); });
(void)({ const Value t13088 = B12_11964; ({ const Value t13089[] = {listed({listed({listed({add(x_11978, Value(0.35)), Value(1.85)}), listed({add(x_11978, Value(0.35)), Value(2.27)})})})}; invoke(t13088, NM(213), SITE(8405), t13089, uint32_t(1)); }); });
}
}
(void)({ const Value t13090[] = {B12_11964, look7_11965, P14_11966, a2_11970, b_11971, Value(2.7), Value(1.15)}; call(G.lid_958, undefined, t13090, uint32_t(7)); });
(void)({ const Value t13091 = B12_11964; ({ const Value t13092[] = {Value((num(add(a2_11970, Value((w_11972 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13093 = K_11963; ({ const Value t13094[] = {({ const Value t13095[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_11966, undefined, t13095, uint32_t(1)); })}; invoke(t13093, NM(198), SITE(8406), t13094, uint32_t(1)); }); })}; invoke(t13091, NM(235), SITE(8407), t13092, uint32_t(5)); }); });
(void)({ const Value t13096 = B12_11964; ({ const Value t13097[] = {({ const Value t13103 = ({ Value t13099; t13099 = ({ const Value t13100 = get(get(get(K_11963, NM(101), SITE(8408)), NM(63), SITE(8409)), NM(848), SITE(8410)); if (t13100.none()) goto L13098; element(t13100, get(({ const Value t13101 = get(K_11963, NM(101), SITE(8411)); ({ const Value t13102[] = {get(i_11968, NM(64), SITE(8412))}; invoke(t13101, NM(66), SITE(8413), t13102, uint32_t(1)); }); }), NM(68), SITE(8414))); }); L13098: t13099; }); truthy(t13103) ? t13103 : get(look7_11965, NM(359), SITE(8415)); }), add(a2_11970, Value((w_11972 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13104 = K_11963; ({ const Value t13105[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13104, NM(198), SITE(8416), t13105, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t13096, NM(60), SITE(8417), t13097, uint32_t(7)); }); });
(void)({ const Value t13106 = B12_11964; ({ const Value t13107[] = {add(b_11971, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13108[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11966, undefined, t13108, uint32_t(1)); })}; invoke(t13106, NM(235), SITE(8418), t13107, uint32_t(5)); }); });
(void)({ const Value t13109 = B12_11964; ({ const Value t13110[] = {listed({listed({listed({add(b_11971, Value(0.35)), Value(0.72)}), listed({add(b_11971, Value(0.35)), Value(0.94)}), listed({add(b_11971, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_11973)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13109, NM(213), SITE(8419), t13110, uint32_t(4)); }); });
if (less(get(get(K_11963, NM(154), SITE(8420)), NM(189), SITE(8421)), Value(0.01), 1)) {
{
Value X_11979 = ({ const Value t13111 = B12_11964; ({ const Value t13112[] = {add(get(G.WC_944, NM(839), SITE(8422)), Value(0.8))}; invoke(t13111, NM(90), SITE(8423), t13112, uint32_t(1)); }); }); Value Y_11980 = ({ const Value t13113 = B12_11964; ({ const Value t13114[] = {Value(2.3), get(G.WC_944, NM(839), SITE(8424))}; invoke(t13113, NM(207), SITE(8425), t13114, uint32_t(2)); }); }); Value g_11981 = ({ const Value t13115 = c2_11969; ({ const Value t13116[] = {X_11979, Y_11980, Value(0.0), X_11979, Y_11980, Value((3.4 * num(m3_11973)))}; invoke(t13115, NM(244), SITE(8426), t13116, uint32_t(6)); }); });
(void)({ const Value t13117 = g_11981; ({ const Value t13118[] = {Value(0.0), ({ const Value t13119 = K_11963; ({ const Value t13120[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_11963, NM(154), SITE(8427)), NM(189), SITE(8428)))))}; invoke(t13119, NM(198), SITE(8429), t13120, uint32_t(2)); }); })}; invoke(t13117, NM(234), SITE(8430), t13118, uint32_t(2)); }); });
(void)({ const Value t13121 = g_11981; ({ const Value t13122[] = {Value(1.0), ({ const Value t13123 = K_11963; ({ const Value t13124[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13123, NM(198), SITE(8431), t13124, uint32_t(2)); }); })}; invoke(t13121, NM(234), SITE(8432), t13122, uint32_t(2)); }); });
(void)({ const Value t13125 = g_11981; set(c2_11969, NM(49), t13125, SITE(8433)); t13125; });
(void)({ const Value t13126 = c2_11969; ({ const Value t13127[] = {Value((num(X_11979) - (3.4 * num(m3_11973)))), Value((num(Y_11980) - (3.4 * num(m3_11973)))), Value((6.8 * num(m3_11973))), Value((6.8 * num(m3_11973)))}; invoke(t13126, NM(243), SITE(8434), t13127, uint32_t(4)); }); });
}
}
return undefined;
}
Value w837(const Call& c) { (void)c;  return Value(f837(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 28915
Value w898(const Call& c) { (void)c;     Value S37_12146 = c[0]; 
return ({ Obj* t14030 = object(5); copyInto(t14030, ({ const Value t14031 = S37_12146; ({ const Value t14032[] = {TX(662)}; invoke(t14031, NM(889), SITE(8898), t14032, uint32_t(1)); }); })); t14030->put(NM(125), Value(2.0)); t14030->put(NM(126), TX(954)); t14030->put(NM(123), Value(1.0)); t14030->put(NM(634), TX(312)); Value{t14030}; });
}
// function 29150
Value w937(const Call& c) { (void)c;     Value S37_12222 = c[0]; 
return ({ Obj* t14527 = object(5); copyInto(t14527, ({ const Value t14528 = S37_12222; ({ const Value t14529[] = {TX(708)}; invoke(t14528, NM(889), SITE(9237), t14529, uint32_t(1)); }); })); t14527->put(NM(123), Value(1.0)); t14527->put(NM(122), Value(1.0)); t14527->put(NM(133), Value((truthy(({ const Value t14530 = S37_12222; ({ const Value t14531[] = {Value(0.5)}; invoke(t14530, NM(584), SITE(9238), t14531, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14527->put(NM(114), TX(992)); Value{t14527}; });
}
// function 29259
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12258 = c[0]; 
Value kind3_12259 = (equal(get(get(S37_12258, NM(919), SITE(9392)), NM(63), SITE(9393)), TX(10)) ? TX(1010) : (equal(get(get(S37_12258, NM(919), SITE(9390)), NM(63), SITE(9391)), TX(11)) ? TX(1011) : TX(1012))); Value t_12260 = ({ const Value t14747 = S37_12258; ({ const Value t14748[] = {kind3_12259, null, made(SHAPE(191), {Value((num(get(S37_12258, NM(0), SITE(9394))) - 1.2)), get(S37_12258, NM(88), SITE(9395))})}; invoke(t14747, NM(901), SITE(9396), t14748, uint32_t(3)); }); });
(void)({ const double t14749 = 1.0; set(t_12260, NM(96), Value(t14749), SITE(9397)); t14749; });
(void)({ const bool t14750 = true; set(t_12260, NM(450), Value(t14750), SITE(9398)); t14750; });
Value go4_12261 = ({ const Value t14751 = S37_12258; ({ const Value t14752[] = {({ const Value t14753 = t_12260; ({ const Value t14754[] = {add(get(S37_12258, NM(0), SITE(9399)), Value(0.6)), get(S37_12258, NM(88), SITE(9400)), made(SHAPE(175), {Value(0.1)})}; invoke(t14753, NM(898), SITE(9401), t14754, uint32_t(3)); }); })}; invoke(t14751, NM(291), SITE(9402), t14752, uint32_t(1)); }); });
Value a2_12262 = ({ const Value t14755 = S37_12258; ({ const Value t14756[] = {TX(674), TX(32)}; invoke(t14755, NM(900), SITE(9403), t14756, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14757 = a2_12262; ({ const Value t14758[] = {add(get(S37_12258, NM(0), SITE(9404)), Value(1.9)), get(S37_12258, NM(88), SITE(9405))}; invoke(t14757, NM(898), SITE(9406), t14758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14759 = a2_12262; ({ const Value t14760[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14759, NM(902), SITE(9407), t14760, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14761 = a2_12262; ({ const Value t14762[] = {add(get(t_12260, NM(0), SITE(9408)), Value(0.6)), get(S37_12258, NM(88), SITE(9409))}; invoke(t14761, NM(898), SITE(9410), t14762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14763 = a2_12262; ({ const Value t14764[] = {TX(779), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14763, NM(902), SITE(9411), t14764, uint32_t(3)); }); })});
(void)({ const bool t14765 = true; set(go4_12261, NM(838), Value(t14765), SITE(9412)); t14765; });
(void)({ const Value t14766 = get(go4_12261, NM(922), SITE(9413)); invoke(t14766, NM(923), SITE(9414), nullptr, uint32_t(0)); });
(void)({ const Value t14767 = t_12260; invoke(t14767, NM(502), SITE(9415), nullptr, uint32_t(0)); });
(void)({ const double t14768 = 0.75; set(t_12260, NM(616), Value(t14768), SITE(9416)); t14768; });
(void)({ const double t14769 = (num(get(a2_12262, NM(0), SITE(9417))) - 0.3); set(t_12260, NM(0), Value(t14769), SITE(9418)); t14769; });
(void)({ const Value t14771 = ({ const Value t14770 = TX(909); set(a2_12262, NM(438), t14770, SITE(9419)); t14770; }); set(a2_12262, NM(95), t14771, SITE(9420)); t14771; });
Value carry_12263 = ({ const Value t14772 = S37_12258; ({ const Value t14773[] = {({ const Value t14774 = Value(function(w952, "", 0, {t_12260, a2_12262}, 0)); call(t14774, undefined, nullptr, uint32_t(0)); })}; invoke(t14772, NM(291), SITE(9421), t14773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14775 = a2_12262; ({ const Value t14776[] = {add(get(S37_12258, NM(0), SITE(9422)), Value(3.2)), get(S37_12258, NM(88), SITE(9423)), made(SHAPE(196), {Value(0.8), Value(true)})}; invoke(t14775, NM(898), SITE(9424), t14776, uint32_t(3)); }); })});
(void)({ const double t14777 = 0.0; set(a2_12262, NM(438), Value(t14777), SITE(9425)); t14777; });
(void)({ const double t14778 = 0.0; set(t_12260, NM(616), Value(t14778), SITE(9426)); t14778; });
(void)({ carry_12263; undefined; });
(void)(co_await Each{({ const Value t14779 = a2_12262; ({ const Value t14780[] = {TX(779), Value(1.5)}; invoke(t14779, NM(902), SITE(9427), t14780, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14781 = a2_12262; ({ const Value t14782[] = {TX(949), Value(2.0)}; invoke(t14781, NM(902), SITE(9428), t14782, uint32_t(2)); }); })});
(void)({ const Value t14783 = S37_12258; ({ const Value t14784[] = {({ const Value t14785 = a2_12262; ({ const Value t14786[] = {Value((-1.0))}; invoke(t14785, NM(904), SITE(9429), t14786, uint32_t(1)); }); })}; invoke(t14783, NM(291), SITE(9430), t14784, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14787 = t_12260; ({ const Value t14788[] = {add(element(get(S37_12258, NM(296), SITE(9431)), 1.0), Value(1.0)), get(S37_12258, NM(88), SITE(9432)), made(SHAPE(197), {Value(0.35), Value(function(w953, "stop", 0, {S37_12258}, 2))})}; invoke(t14787, NM(898), SITE(9433), t14788, uint32_t(3)); }); })});
(void)({ const bool t14789 = true; set(t_12260, NM(908), Value(t14789), SITE(9434)); t14789; });
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29848
Value w1052(const Call& c) { (void)c;   const Value S37_12465 = c.fn->held_()[0]; const Value v_12468 = c.fn->held_()[1];  Value r_12469 = c[0]; Value i_12470 = c[1]; 
return ({ const Value t16040 = Value(function(w1053, "", 0, {S37_12465, i_12470, r_12469, v_12468}, 0)); call(t16040, undefined, nullptr, uint32_t(0)); });
}
// function 30664
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12677 = c[0]; 
Value s2_12678 = ({ const Value t17821 = S37_12677; ({ const Value t17822[] = {Value((-1.0)), Value(1.0)}; invoke(t17821, NM(899), SITE(11469), t17822, uint32_t(2)); }); }); Value l_12679 = ({ const Value t17823[] = {S37_12677, listed({TX(674), TX(674)}), Value(2.0), (less(s2_12678, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_971, undefined, t17823, uint32_t(4)); });
(void)(co_await Each{({ const Value t17824 = S37_12677; ({ Arr* t17825 = array(1); spread(t17825, ({ const Value t17826 = l_12679; ({ const Value t17827[] = {Value(function(w1140, "", 2, {S37_12677, s2_12678}, 2))}; invoke(t17826, NM(41), SITE(11470), t17827, uint32_t(1)); }); })); const Value t17825r = invoke(t17824, NM(240), SITE(11471), t17825->a, uint32_t(t17825->n)); keep(t17825); t17825r; }); })});
(void)({ const Value t17828 = TX(666); set(element(l_12679, 0.0), NM(10), t17828, SITE(11472)); t17828; });
Value h4_12680 = ({ const Value t17829 = S37_12677; ({ const Value t17830[] = {TX(1087), null, made(SHAPE(191), {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11473)), 0.0)) - 2.0)) : add(element(get(S37_12677, NM(296), SITE(11474)), 1.0), Value(2.0))), get(S37_12677, NM(88), SITE(11475))})}; invoke(t17829, NM(901), SITE(11476), t17830, uint32_t(3)); }); }); Value g_12681 = ({ const Value t17835 = ({ const Value t17831 = S37_12677; ({ const Value t17832[] = {Value(0.5)}; invoke(t17831, NM(584), SITE(11477), t17832, uint32_t(1)); }); }); !truthy(t17835) ? t17835 : ({ const Value t17833 = S37_12677; ({ const Value t17834[] = {TX(1087), null, made(SHAPE(191), {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11478)), 0.0)) - 5.0)) : add(element(get(S37_12677, NM(296), SITE(11479)), 1.0), Value(5.0))), Value((num(get(S37_12677, NM(88), SITE(11480))) - 0.2))})}; invoke(t17833, NM(901), SITE(11481), t17834, uint32_t(3)); }); }); });
(void)({ const Value t17836 = S37_12677; ({ const Value t17837[] = {TX(1087), Value((-8.0)), h4_12680}; invoke(t17836, NM(882), SITE(11482), t17837, uint32_t(3)); }); });
(void)({ const Value t17838 = S37_12677; ({ const Value t17839[] = {({ const Value t17840 = element(l_12679, 0.0); ({ const Value t17841[] = {TX(665), Value(3.0), made(SHAPE(98), {TX(666)})}; invoke(t17840, NM(902), SITE(11483), t17841, uint32_t(3)); }); })}; invoke(t17838, NM(291), SITE(11484), t17839, uint32_t(1)); }); });
if (truthy(g_12681)) {
(void)({ const Value t17842 = S37_12677; ({ const Value t17843[] = {({ const Value t17844 = g_12681; ({ const Value t17845[] = {Value(({ Value t17846 = get(S37_12677, NM(0), SITE(11485)); (num(t17846) - (num(s2_12678) * 3.4)); })), Value((num(get(S37_12677, NM(88), SITE(11486))) - 0.2)), made(SHAPE(175), {Value(2.4)})}; invoke(t17844, NM(898), SITE(11487), t17845, uint32_t(3)); }); })}; invoke(t17842, NM(291), SITE(11488), t17843, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17847 = h4_12680; ({ const Value t17848[] = {Value(({ Value t17849 = get(S37_12677, NM(0), SITE(11489)); (num(t17849) - (num(s2_12678) * 2.0)); })), get(S37_12677, NM(88), SITE(11490)), made(SHAPE(175), {Value(3.0)})}; invoke(t17847, NM(898), SITE(11491), t17848, uint32_t(3)); }); })});
(void)({ const Value t17850 = S37_12677; ({ const Value t17851[] = {TX(976), Value((-8.0)), element(l_12679, 0.0)}; invoke(t17850, NM(882), SITE(11492), t17851, uint32_t(3)); }); });
(void)({ Value t17853 = element(l_12679, 0.0); ({ const Value t17852 = ({ 0.0; undefined; }); set(t17853, NM(10), t17852, SITE(11493)); t17852; }); });
Value b_12682 = ({ const Value t17854 = S37_12677; ({ const Value t17855[] = {TX(315), Value(({ Value t17856 = get(S37_12677, NM(0), SITE(11494)); (num(t17856) - (num(s2_12678) * 0.4)); })), get(S37_12677, NM(88), SITE(11495))}; invoke(t17854, NM(907), SITE(11496), t17855, uint32_t(3)); }); });
(void)({ const Value t17857 = S37_12677; ({ const Value t17858[] = {({ const Value t17859 = S37_12677; ({ Arr* t17860 = array(1); spread(t17860, ({ const Value t17861 = l_12679; ({ const Value t17862[] = {Value(function(w1141, "", 1, {S37_12677, s2_12678}, 2))}; invoke(t17861, NM(41), SITE(11497), t17862, uint32_t(1)); }); })); const Value t17860r = invoke(t17859, NM(240), SITE(11498), t17860->a, uint32_t(t17860->n)); keep(t17860); t17860r; }); })}; invoke(t17857, NM(291), SITE(11499), t17858, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17863 = h4_12680; ({ const Value t17864[] = {Value(({ Value t17865 = get(S37_12677, NM(0), SITE(11500)); (num(t17865) - (num(s2_12678) * 0.8)); })), get(S37_12677, NM(88), SITE(11501)), made(SHAPE(175), {Value(1.4)})}; invoke(t17863, NM(898), SITE(11502), t17864, uint32_t(3)); }); })});
(void)({ const double t17866 = 1.0; set(h4_12680, NM(738), Value(t17866), SITE(11503)); t17866; });
(void)({ const Value t17867 = S37_12677; ({ const Value t17868[] = {TX(1135), Value((-12.0)), h4_12680}; invoke(t17867, NM(882), SITE(11504), t17868, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17869 = S37_12677; ({ const Value t17870[] = {({ const Value t17871 = S37_12677; ({ const Value t17872[] = {Value(6.0), Value(10.0)}; invoke(t17871, NM(97), SITE(11505), t17872, uint32_t(2)); }); })}; invoke(t17869, NM(835), SITE(11506), t17870, uint32_t(1)); }); })});
(void)({ const double t17873 = 0.0; set(h4_12680, NM(738), Value(t17873), SITE(11507)); t17873; });
(void)({ const bool t17874 = true; set(b_12682, NM(908), Value(t17874), SITE(11508)); t17874; });
(void)({ const Value t17875 = S37_12677; ({ const Value t17876[] = {TX(1087), Value((-8.0)), h4_12680}; invoke(t17875, NM(882), SITE(11509), t17876, uint32_t(3)); }); });
Value m3_12683 = ({ const Value t17877 = S37_12677; ({ const Value t17878[] = {TX(897), (less(s2_12678, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17877, NM(900), SITE(11510), t17878, uint32_t(2)); }); });
(void)({ const Value t17879 = TX(616); set(m3_12683, NM(10), t17879, SITE(11511)); t17879; });
(void)(co_await Each{({ const Value t17880 = m3_12683; ({ const Value t17881[] = {({ Value t17882 = get(S37_12677, NM(0), SITE(11512)); add(t17882, Value((num(s2_12678) * 2.4))); }), get(S37_12677, NM(88), SITE(11513))}; invoke(t17880, NM(898), SITE(11514), t17881, uint32_t(2)); }); })});
(void)({ const Value t17883 = S37_12677; ({ const Value t17884[] = {TX(1043), Value((-10.0)), m3_12683}; invoke(t17883, NM(882), SITE(11515), t17884, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17885 = m3_12683; ({ const Value t17886[] = {TX(780), Value(1.6), made(SHAPE(177), {Value((-num(s2_12678)))})}; invoke(t17885, NM(902), SITE(11516), t17886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17887 = S37_12677; ({ const Value t17888[] = {({ const Value t17889 = m3_12683; ({ const Value t17890[] = {TX(617), Value(3.0), made(SHAPE(177), {Value((-num(s2_12678)))})}; invoke(t17889, NM(902), SITE(11517), t17890, uint32_t(3)); }); }), ({ const Value t17891 = Value(function(w1142, "", 0, {h4_12680, s2_12678, S37_12677}, 0)); call(t17891, undefined, nullptr, uint32_t(0)); }), (truthy(g_12681) ? ({ const Value t17892 = Value(function(w1143, "", 0, {g_12681, s2_12678, S37_12677}, 0)); call(t17892, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17893 = S37_12677; ({ const Value t17894[] = {Value(0.0)}; invoke(t17893, NM(835), SITE(11518), t17894, uint32_t(1)); }); }))}; invoke(t17887, NM(240), SITE(11519), t17888, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17895 = m3_12683; ({ const Value t17896[] = {TX(672), Value(3.0)}; invoke(t17895, NM(902), SITE(11520), t17896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17897 = m3_12683; ({ const Value t17898[] = {s2_12678}; invoke(t17897, NM(904), SITE(11521), t17898, uint32_t(1)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31589
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12955 = c[0]; 
Value a2_12956 = ({ const Value t19701 = S37_12955; ({ const Value t19702[] = {({ const Value t19703 = S37_12955; ({ const Value t19704[] = {TX(16), TX(661), TX(662)}; invoke(t19703, NM(899), SITE(12722), t19704, uint32_t(3)); }); }), ({ const Value t19705 = S37_12955; ({ const Value t19706[] = {TX(35), TX(32)}; invoke(t19705, NM(899), SITE(12723), t19706, uint32_t(2)); }); })}; invoke(t19701, NM(900), SITE(12724), t19702, uint32_t(2)); }); });
(void)({ const double t19707 = 2.0; set(a2_12956, NM(125), Value(t19707), SITE(12725)); t19707; });
(void)({ const Value t19708 = TX(1220); set(a2_12956, NM(126), t19708, SITE(12726)); t19708; });
(void)({ const Value t19709 = TX(1221); set(a2_12956, NM(112), t19709, SITE(12727)); t19709; });
(void)(co_await Each{({ const Value t19710 = a2_12956; ({ const Value t19711[] = {get(S37_12955, NM(0), SITE(12728)), get(S37_12955, NM(88), SITE(12729)), made(SHAPE(175), {Value(0.7)})}; invoke(t19710, NM(898), SITE(12730), t19711, uint32_t(3)); }); })});
{ double i_12958 = 0.0;
for (; (i_12958 < 4.0); (i_12958 = (i_12958 + 1.0))) {
{
(void)(co_await Each{({ const Value t19713 = a2_12956; ({ const Value t19714[] = {TX(950), ({ const Value t19715 = S37_12955; ({ const Value t19716[] = {Value(5.0), Value(10.0)}; invoke(t19715, NM(97), SITE(12731), t19716, uint32_t(2)); }); }), made(SHAPE(177), {Value((truthy(({ const Value t19717 = S37_12955; ({ const Value t19718[] = {Value(0.5)}; invoke(t19717, NM(584), SITE(12732), t19718, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19713, NM(902), SITE(12733), t19714, uint32_t(3)); }); })});
if (truthy(({ const Value t19719 = S37_12955; ({ const Value t19720[] = {Value(0.5)}; invoke(t19719, NM(584), SITE(12734), t19720, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19721 = a2_12956; ({ const Value t19722[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(1201)})}; invoke(t19721, NM(902), SITE(12735), t19722, uint32_t(3)); }); })});
}
}
} }
Value b_12957 = ({ const Value t19723 = S37_12955; ({ const Value t19724[] = {TX(934), TX(35)}; invoke(t19723, NM(900), SITE(12736), t19724, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19725 = b_12957; ({ const Value t19726[] = {Value((num(get(S37_12955, NM(0), SITE(12737))) - 1.0)), get(S37_12955, NM(88), SITE(12738)), made(SHAPE(185), {Value(true)})}; invoke(t19725, NM(898), SITE(12739), t19726, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19727 = S37_12955; ({ const Value t19728[] = {({ const Value t19729 = a2_12956; ({ const Value t19730[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19729, NM(902), SITE(12740), t19730, uint32_t(3)); }); }), ({ const Value t19731 = b_12957; ({ const Value t19732[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19731, NM(902), SITE(12741), t19732, uint32_t(3)); }); })}; invoke(t19727, NM(240), SITE(12742), t19728, uint32_t(2)); }); })});
(void)({ const Value t19733 = S37_12955; ({ const Value t19734[] = {({ const Value t19735 = b_12957; ({ const Value t19736[] = {Value((-1.0))}; invoke(t19735, NM(904), SITE(12743), t19736, uint32_t(1)); }); })}; invoke(t19733, NM(291), SITE(12744), t19734, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19737 = a2_12956; ({ const Value t19738[] = {Value(0.0), made(SHAPE(175), {Value(0.7)})}; invoke(t19737, NM(904), SITE(12745), t19738, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31896
static Sleeper g1287(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13065 = c[0]; 
Value T4_13066 = ({ const Value t20333 = get(S37_13065, NM(852), SITE(13142)); ({ const Value t20334[] = {S37_13065, get(S37_13065, NM(0), SITE(13143))}; invoke(t20333, NM(938), SITE(13144), t20334, uint32_t(2)); }); });
if (!truthy(T4_13066)) {
co_return undefined;
}
Value a2_13067 = ({ const Value t20335 = S37_13065; ({ const Value t20336[] = {({ const Value t20337 = S37_13065; ({ const Value t20338[] = {TX(679), TX(876), TX(662), TX(708), TX(16)}; invoke(t20337, NM(899), SITE(13145), t20338, uint32_t(5)); }); }), ({ const Value t20339 = S37_13065; ({ const Value t20340[] = {TX(35), TX(32)}; invoke(t20339, NM(899), SITE(13146), t20340, uint32_t(2)); }); })}; invoke(t20335, NM(900), SITE(13147), t20336, uint32_t(2)); }); }); const Value t20342 = listOf(({ const Value t20341[] = {T4_13066}; call(G.seats_974, undefined, t20341, uint32_t(1)); })); Value q2_13068 = element(t20342, 0.0);
(void)({ const Value t20343 = ({ 0.0; undefined; }); set(a2_13067, NM(10), t20343, SITE(13148)); t20343; });
(void)(co_await Each{({ const Value t20344 = a2_13067; ({ const Value t20345[] = {element(q2_13068, 0.0), element(q2_13068, 1.0), G.slow_980}; invoke(t20344, NM(898), SITE(13149), t20345, uint32_t(3)); }); })});
(void)({ const Value t20346 = element(q2_13068, 2.0); set(a2_13067, NM(96), t20346, SITE(13150)); t20346; });
Value k_13069 = ({ const Value t20347 = S37_13065; ({ const Value t20348[] = {TX(1261), Value((num(get(T4_13066, NM(0), SITE(13151))) - 0.2)), Value((G.TZ_943 - 0.06)), made(SHAPE(199), {Value(0.77), ({ const Value t20349 = S37_13065; ({ const Value t20350[] = {TX(1262), TX(1263), TX(1235)}; invoke(t20349, NM(899), SITE(13152), t20350, uint32_t(3)); }); })})}; invoke(t20347, NM(907), SITE(13153), t20348, uint32_t(4)); }); });
(void)({ const Value t20352 = ({ const Value t20351 = TX(856); set(a2_13067, NM(95), t20351, SITE(13154)); t20351; }); set(a2_13067, NM(438), t20352, SITE(13155)); t20352; });
{ double i_13070 = 0.0;
for (; ({ double t20356 = i_13070; less(Value(t20356), ({ const Value t20354 = S37_13065; ({ const Value t20355[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20354, NM(899), SITE(13156), t20355, uint32_t(3)); }); }), 0); }); (i_13070 = (i_13070 + 1.0))) {
{
Value p_13071 = ({ const Value t20357 = S37_13065; ({ const Value t20358[] = {TX(1156), TX(999), TX(856), TX(1000), ((i_13070 > 3.0) ? TX(1001) : TX(856))}; invoke(t20357, NM(899), SITE(13157), t20358, uint32_t(5)); }); });
(void)({ const bool t20359 = equal(p_13071, TX(999)); set(k_13069, NM(931), Value(t20359), SITE(13158)); t20359; });
(void)(co_await Each{({ const Value t20360 = a2_13067; ({ const Value t20361[] = {p_13071, (equal(p_13071, TX(1001)) ? ({ const Value t20362 = S37_13065; ({ const Value t20363[] = {Value(10.0), Value(20.0)}; invoke(t20362, NM(97), SITE(13159), t20363, uint32_t(2)); }); }) : ({ const Value t20364 = S37_13065; ({ const Value t20365[] = {Value(4.0), Value(9.0)}; invoke(t20364, NM(97), SITE(13160), t20365, uint32_t(2)); }); })), made(SHAPE(101), {(equal(p_13071, TX(1156)) ? TX(666) : (equal(p_13071, TX(999)) ? TX(684) : (equal(p_13071, TX(1000)) ? TX(49) : ({ 0.0; undefined; })))), get(k_13069, NM(131), SITE(13161))})}; invoke(t20360, NM(902), SITE(13162), t20361, uint32_t(3)); }); })});
(void)({ const bool t20366 = false; set(k_13069, NM(931), Value(t20366), SITE(13163)); t20366; });
}
} }
(void)({ const double t20367 = 0.0; set(a2_13067, NM(438), Value(t20367), SITE(13164)); t20367; });
(void)({ const bool t20368 = true; set(k_13069, NM(908), Value(t20368), SITE(13165)); t20368; });
(void)(co_await Each{({ const Value t20369 = a2_13067; ({ const Value t20370[] = {TX(720), Value(3.0)}; invoke(t20369, NM(902), SITE(13166), t20370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20371 = a2_13067; ({ const Value t20372[] = {Value(0.0), G.slow_980}; invoke(t20371, NM(904), SITE(13167), t20372, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33806
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13367 = c[0]; 
Value a2_13368 = ({ const Value t22295 = S37_13367; ({ const Value t22296[] = {TX(1267), Value((num(element(get(S37_13367, NM(296), SITE(14392)), 0.0)) - 2.0)), get(S37_13367, NM(88), SITE(14393)), made(SHAPE(177), {Value(1.0)})}; invoke(t22295, NM(907), SITE(14394), t22296, uint32_t(4)); }); }); Value b_13369 = ({ const Value t22297 = S37_13367; ({ const Value t22298[] = {TX(1267), add(element(get(S37_13367, NM(296), SITE(14395)), 1.0), Value(2.0)), add(get(S37_13367, NM(88), SITE(14396)), Value(0.06)), made(SHAPE(261), {Value((-1.0)), TX(1318)})}; invoke(t22297, NM(907), SITE(14397), t22298, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22299 = S37_13367; ({ const Value t22300[] = {({ const Value t22301 = S37_13367; ({ const Value t22302[] = {a2_13368, Value((num(get(S37_13367, NM(0), SITE(14398))) - 0.55)), Value(1.3)}; invoke(t22301, NM(949), SITE(14399), t22302, uint32_t(3)); }); }), ({ const Value t22303 = S37_13367; ({ const Value t22304[] = {b_13369, add(get(S37_13367, NM(0), SITE(14400)), Value(0.55)), Value(1.3)}; invoke(t22303, NM(949), SITE(14401), t22304, uint32_t(3)); }); })}; invoke(t22299, NM(240), SITE(14402), t22300, uint32_t(2)); }); })});
{ double i_13370 = 0.0;
for (; ({ double t22308 = i_13370; less(Value(t22308), ({ const Value t22306 = S37_13367; ({ const Value t22307[] = {Value(2.0), Value(3.0)}; invoke(t22306, NM(899), SITE(14403), t22307, uint32_t(2)); }); }), 0); }); (i_13370 = (i_13370 + 1.0))) {
{
(void)(co_await Each{({ const Value t22309 = S37_13367; ({ const Value t22310[] = {Value(0.7)}; invoke(t22309, NM(835), SITE(14404), t22310, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22311 = S37_13367; ({ const Value t22312[] = {({ const Value t22313 = S37_13367; ({ const Value t22314[] = {a2_13368, Value((num(get(S37_13367, NM(0), SITE(14405))) - 0.8)), Value(0.8), Value(true)}; invoke(t22313, NM(949), SITE(14406), t22314, uint32_t(4)); }); }), ({ const Value t22315 = S37_13367; ({ const Value t22316[] = {b_13369, add(get(S37_13367, NM(0), SITE(14407)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22315, NM(949), SITE(14408), t22316, uint32_t(4)); }); })}; invoke(t22311, NM(240), SITE(14409), t22312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22317 = S37_13367; ({ const Value t22318[] = {Value(0.5)}; invoke(t22317, NM(835), SITE(14410), t22318, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22319 = S37_13367; ({ const Value t22320[] = {({ const Value t22321 = S37_13367; ({ const Value t22322[] = {a2_13368, Value((num(get(S37_13367, NM(0), SITE(14411))) - 0.5)), Value(0.8)}; invoke(t22321, NM(949), SITE(14412), t22322, uint32_t(3)); }); }), ({ const Value t22323 = S37_13367; ({ const Value t22324[] = {b_13369, add(get(S37_13367, NM(0), SITE(14413)), Value(0.5)), Value(0.8)}; invoke(t22323, NM(949), SITE(14414), t22324, uint32_t(3)); }); })}; invoke(t22319, NM(240), SITE(14415), t22320, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22325 = S37_13367; ({ const Value t22326[] = {Value(1.4)}; invoke(t22325, NM(835), SITE(14416), t22326, uint32_t(1)); }); })});
(void)({ const double t22327 = (num(get(S37_13367, NM(88), SITE(14417))) - 0.2); set(b_13369, NM(88), Value(t22327), SITE(14418)); t22327; });
(void)(co_await Each{({ const Value t22328 = S37_13367; ({ const Value t22329[] = {b_13369, Value((num(element(get(S37_13367, NM(296), SITE(14419)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22328, NM(949), SITE(14420), t22329, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22330 = S37_13367; ({ const Value t22331[] = {Value(0.4)}; invoke(t22330, NM(835), SITE(14421), t22331, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22332 = S37_13367; ({ const Value t22333[] = {a2_13368, add(element(get(S37_13367, NM(296), SITE(14422)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22332, NM(949), SITE(14423), t22333, uint32_t(3)); }); })});
(void)({ const bool t22335 = ({ const bool t22334 = true; set(b_13369, NM(908), Value(t22334), SITE(14424)); t22334; }); set(a2_13368, NM(908), Value(t22335), SITE(14425)); t22335; });
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// board2 37141
Value f1471(Value K_13811, double X_13812, Value g_13813) { Globals& G = *now_; 
const Value t23646 = K_13811; needObject(t23646); Value c2_13814 = get(t23646, NM(110), SITE(15594)); Value css11_13815 = get(t23646, NM(198), SITE(15595)); Value mixc14_13816 = get(t23646, NM(199), SITE(15596)); Value L2_13817 = get(t23646, NM(154), SITE(15597)); Value f3_13818 = get(t23646, NM(166), SITE(15598)); Value dz_13819 = get(t23646, NM(257), SITE(15599)); Value WHITE30_13820 = get(t23646, NM(1004), SITE(15600)); Value BLACK22_13821 = get(t23646, NM(1005), SITE(15601)); Value land_13822 = get(t23646, NM(63), SITE(15602)); Value world_13823 = get(t23646, NM(101), SITE(15603)); double z_13824 = 36.9; double m3_13825 = (num(f3_13818) / num(add(Value(z_13824), dz_13819))); Value x_13826 = ({ const Value t23647 = K_13811; ({ const Value t23648[] = {Value(X_13812), Value(z_13824)}; invoke(t23647, NM(268), SITE(15604), t23648, uint32_t(2)); }); }); Value y_13827 = ({ const Value t23649 = K_13811; ({ const Value t23650[] = {({ const Value t23651 = world_13823; ({ const Value t23652[] = {Value(X_13812)}; invoke(t23651, NM(344), SITE(15605), t23652, uint32_t(1)); }); }), Value(z_13824)}; invoke(t23649, NM(269), SITE(15606), t23650, uint32_t(2)); }); }); double up6_13828 = (2.5 * m3_13825); double R3_13829 = 12.5; double lit6_13830 = (0.5 + (0.5 * (1.0 - num(get(L2_13817, NM(300), SITE(15607)))))); bool usa_13831 = equal(({ Value t23654; t23654 = ({ const Value t23655 = get(get(world_13823, NM(63), SITE(15608)), NM(560), SITE(15609)); if (t23655.none()) goto L23653; get(t23655, NM(561), SITE(15610)); }); L23653: t23654; }), TX(1340));
if ((less(x_13826, Value((num(get(get(K_13811, NM(212), SITE(15611)), NM(0), SITE(15612))) - 30.0)), 0) || less(x_13826, add(get(K_13811, NM(272), SITE(15613)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_13822; undefined; });
(void)({ const Value t23657 = ({ const Value t23656[] = {get(L2_13817, NM(204), SITE(15614)), Value(0.9)}; call(css11_13815, undefined, t23656, uint32_t(2)); }); set(c2_13814, NM(140), t23657, SITE(15615)); t23657; });
(void)({ const double t23658 = 1.2; set(c2_13814, NM(144), Value(t23658), SITE(15616)); t23658; });
(void)({ const Value t23659 = c2_13814; invoke(t23659, NM(141), SITE(15617), nullptr, uint32_t(0)); });
(void)({ const Value t23660 = c2_13814; ({ const Value t23661[] = {x_13826, y_13827}; invoke(t23660, NM(148), SITE(15618), t23661, uint32_t(2)); }); });
(void)({ const Value t23662 = c2_13814; ({ const Value t23663[] = {x_13826, Value(((num(y_13827) - up6_13828) + (R3_13829 * 0.6)))}; invoke(t23662, NM(147), SITE(15619), t23663, uint32_t(2)); }); });
(void)({ const Value t23664 = c2_13814; invoke(t23664, NM(145), SITE(15620), nullptr, uint32_t(0)); });
(void)({ const Value t23665 = c2_13814; invoke(t23665, NM(141), SITE(15621), nullptr, uint32_t(0)); });
if (usa_13831) {
{
(void)({ const Value t23666 = c2_13814; ({ const Value t23667[] = {x_13826, Value(((num(y_13827) - up6_13828) - R3_13829))}; invoke(t23666, NM(148), SITE(15622), t23667, uint32_t(2)); }); });
(void)({ const Value t23668 = c2_13814; ({ const Value t23669[] = {add(x_13826, Value(R3_13829)), Value((num(y_13827) - up6_13828))}; invoke(t23668, NM(147), SITE(15623), t23669, uint32_t(2)); }); });
(void)({ const Value t23670 = c2_13814; ({ const Value t23671[] = {x_13826, Value(((num(y_13827) - up6_13828) + R3_13829))}; invoke(t23670, NM(147), SITE(15624), t23671, uint32_t(2)); }); });
(void)({ const Value t23672 = c2_13814; ({ const Value t23673[] = {Value((num(x_13826) - R3_13829)), Value((num(y_13827) - up6_13828))}; invoke(t23672, NM(147), SITE(15625), t23673, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23674 = c2_13814; ({ const Value t23675[] = {x_13826, Value(((num(y_13827) - up6_13828) - (R3_13829 * 1.05)))}; invoke(t23674, NM(148), SITE(15626), t23675, uint32_t(2)); }); });
(void)({ const Value t23676 = c2_13814; ({ const Value t23677[] = {add(x_13826, Value((R3_13829 * 1.1))), Value(((num(y_13827) - up6_13828) + (R3_13829 * 0.8)))}; invoke(t23676, NM(147), SITE(15627), t23677, uint32_t(2)); }); });
(void)({ const Value t23678 = c2_13814; ({ const Value t23679[] = {Value((num(x_13826) - (R3_13829 * 1.1))), Value(((num(y_13827) - up6_13828) + (R3_13829 * 0.8)))}; invoke(t23678, NM(147), SITE(15628), t23679, uint32_t(2)); }); });
}
}
(void)({ const Value t23680 = c2_13814; invoke(t23680, NM(146), SITE(15629), nullptr, uint32_t(0)); });
(void)({ const Value t23683 = ({ const Value t23681[] = {({ const Value t23682[] = {get(L2_13817, NM(63), SITE(15630)), (usa_13831 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_13820), Value((0.85 * lit6_13830))}; call(mixc14_13816, undefined, t23682, uint32_t(3)); })}; call(css11_13815, undefined, t23681, uint32_t(1)); }); set(c2_13814, NM(49), t23683, SITE(15631)); t23683; });
(void)({ const Value t23684 = c2_13814; invoke(t23684, NM(143), SITE(15632), nullptr, uint32_t(0)); });
(void)({ const Value t23685 = TX(72); set(c2_13814, NM(138), t23685, SITE(15633)); t23685; });
(void)({ const Value t23688 = (usa_13831 ? TX(327) : ({ const Value t23686[] = {({ const Value t23687[] = {get(L2_13817, NM(63), SITE(15634)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_13830)}; call(mixc14_13816, undefined, t23687, uint32_t(3)); })}; call(css11_13815, undefined, t23686, uint32_t(1)); })); set(c2_13814, NM(140), t23688, SITE(15635)); t23688; });
(void)({ const double t23689 = (usa_13831 ? 1.2 : 2.4); set(c2_13814, NM(144), Value(t23689), SITE(15636)); t23689; });
(void)({ const Value t23690 = c2_13814; invoke(t23690, NM(145), SITE(15637), nullptr, uint32_t(0)); });
Value B12_13832 = ({ const Value t23695 = ({ Value t23692; t23692 = ({ const Value t23693 = get(get(get(K_13811, NM(101), SITE(15638)), NM(63), SITE(15639)), NM(997), SITE(15640)); if (t23693.none()) goto L23691; element(t23693, get(g_13813, NM(117), SITE(15641))); }); L23691: t23692; }); truthy(t23695) ? t23695 : ({ Value t23694 = G.BEASTS_812; element(t23694, get(g_13813, NM(117), SITE(15642))); }); });
if (!truthy(B12_13832)) {
return undefined;
}
Value dark4_13833 = TX(327); Value tall_13834 = ({ const Value t23696 = get(B12_13832, NM(981), SITE(15643)); truthy(t23696) ? t23696 : get(B12_13832, NM(407), SITE(15644)); }); double k_13835 = (({ double t23697 = (10.5 / num(tall_13834)); Jmin(t23697, (14.0 / (truthy(get(B12_13832, NM(271), SITE(15647))) ? (num(get(B12_13832, NM(271), SITE(15645))) * 2.0) : (num(get(B12_13832, NM(407), SITE(15646))) * 1.9)))); }) * (usa_13831 ? 1.05 : 0.82)); double yy_13836 = ({ double t23698 = (num(y_13827) - up6_13828); (t23698 + (usa_13831 ? ((num(tall_13834) * k_13835) / 2.0) : (R3_13829 * 0.56))); });
(void)({ const Value t23699 = c2_13814; invoke(t23699, NM(54), SITE(15648), nullptr, uint32_t(0)); });
if (truthy(get(B12_13832, NM(279), SITE(15649)))) {
(void)({ const Value t23700 = B12_13832; ({ const Value t23701[] = {c2_13814, x_13826, Value(yy_13836), Value(k_13835), made(SHAPE(280), {Value(1.0), Value(0.0), Value(function(w1472, "tone", 0, {dark4_13833}, 2)), dark4_13833, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23700, NM(279), SITE(15650), t23701, uint32_t(5)); }); });
} else {
(void)({ Value t23703; t23703 = ({ const Value t23704 = K_13811; const Value t23705 = get(t23704, NM(359), SITE(15651)); if (t23705.none()) goto L23702; ({ const Value t23706[] = {get(g_13813, NM(117), SITE(15652)), x_13826, Value(yy_13836), Value(k_13835), dark4_13833}; call(t23705, t23704, t23706, uint32_t(5)); }); }); L23702: t23703; });
}
(void)({ const Value t23707 = c2_13814; invoke(t23707, NM(61), SITE(15653), nullptr, uint32_t(0)); });
return undefined;
}
// function 38242
Value w1500(const Call& c) { (void)c;   const double x02_14021 = num(c.fn->held_()[0]); const double cm_14025 = num(c.fn->held_()[1]); const double W8_14023 = num(c.fn->held_()[2]);  const Value t24213 = listOf(c[0]); Value wx_14096 = element(t24213, 0.0); Value r_14097 = element(t24213, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14096) - num(r_14097)) - 45.0) - x02_14021) / cm_14025)))), Value(Jmin(W8_14023, std::ceil(((num(add(add(wx_14096, r_14097), Value(45.0))) - x02_14021) / cm_14025))))});
}
// function 41545
Value w1546(const Call& c) { (void)c;     Value t_14548 = c[0]; 
return ({ const Value t25073 = t_14548; invoke(t25073, NM(1037), SITE(16430), nullptr, uint32_t(0)); });
}
// parts2 41812
Value f1567(Value i_14689) { Globals& G = *now_; 
if (truthy(element(G.cache_1166, i_14689))) {
return element(G.cache_1166, i_14689);
}
Value d_14690 = element(G.D3_1146, i_14689); Value a2_14691 = element(G.ART_1167, i_14689); Value ax2_14692 = get(a2_14691, NM(557), SITE(16518)); Value voids_14693 = construct(global(NM(348), SITE(16519)), nullptr, uint32_t(0)); Value c2_14695 = made(SHAPE(300), {voids_14693}); Value V3_14696 = ({ const Value t25269[] = {i_14689, d_14690}; call(G.ventsOf_1132, undefined, t25269, uint32_t(2)); }); Value E2_14697 = f1509(i_14689, d_14690);
for (Keys t25270(get(E2_14697, NM(904), SITE(16520))); t25270.next();) { Value k_14701 = t25270.now();
(void)({ Value t25275 = get(V3_14696, NM(904), SITE(16524)); ({ const Value t25274 = ({ const Value t25271[] = {({ Arr* t25272 = array(2); spread(t25272, ({ const Value t25273 = element(get(V3_14696, NM(904), SITE(16521)), k_14701); truthy(t25273) ? t25273 : Value(array()); })); spread(t25272, element(get(E2_14697, NM(904), SITE(16522)), k_14701)); Value{t25272}; })}; construct(global(NM(433), SITE(16523)), t25271, uint32_t(1)); }); put(t25275, k_14701, t25274); t25274; }); });
}
(void)({ const Value t25278 = ({ const Value t25276 = get(E2_14697, NM(1029), SITE(16525)); ({ const Value t25277[] = {Value(function(w1569, "", 1, {ax2_14692}, 2))}; invoke(t25276, NM(41), SITE(16526), t25277, uint32_t(1)); }); }); set(c2_14695, NM(1029), t25278, SITE(16527)); t25278; });
(void)({ const Value t25279 = get(E2_14697, NM(1025), SITE(16528)); set(c2_14695, NM(1025), t25279, SITE(16529)); t25279; });
(void)({ const Value t25280 = ({ const Value t25285 = listed({({ const Value t25284[] = {get(d_14690, NM(1028), SITE(16532)), get(get(V3_14696, NM(904), SITE(16533)), NM(1028), SITE(16534))}; call(G.without_1133, undefined, t25284, uint32_t(2)); }), get(d_14690, NM(1036), SITE(16535))}); ({ const Value t25286[] = {Value(function(w1570, "", 1, {ax2_14692}, 2))}; invoke(t25285, NM(41), SITE(16536), t25286, uint32_t(1)); }); }); const Value t25281 = listOf(t25280); ({ const Value t25282 = element(t25281, 0.0); set(c2_14695, NM(1059), t25282, SITE(16530)); t25282; }); ({ const Value t25283 = element(t25281, 1.0); set(c2_14695, NM(1060), t25283, SITE(16531)); t25283; }); t25280; });
if (truthy(lengthOf(get(V3_14696, NM(168), SITE(16537)), SITE(16538)))) {
(void)({ const Value t25289 = ({ const Value t25287 = get(V3_14696, NM(168), SITE(16539)); ({ const Value t25288[] = {Value(function(w1573, "", 1, {ax2_14692}, 2))}; invoke(t25287, NM(41), SITE(16540), t25288, uint32_t(1)); }); }); set(c2_14695, NM(1061), t25289, SITE(16541)); t25289; });
}
(void)({ const Value t25291 = ({ const Value t25290[] = {get(d_14690, NM(904), SITE(16542)), ax2_14692, voids_14693}; call(G.make3_1151, undefined, t25290, uint32_t(3)); }); set(c2_14695, NM(904), t25291, SITE(16543)); t25291; });
for (Walk t25292(listed({TX(652), TX(1400), TX(1401), TX(1402), TX(1403), TX(1404), TX(770), TX(148), TX(1405), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(780), TX(1411), TX(1412), TX(1413), TX(1414), TX(1415), TX(1416), TX(1417), TX(1418), TX(22), TX(1419), TX(1420), TX(1421), TX(1422)})); t25292.next();) { Value k_14718 = t25292.now();
(void)({ const Value t25294 = f1568((truthy(element(get(V3_14696, NM(904), SITE(16545)), k_14718)) ? ({ const Value t25293[] = {element(d_14690, k_14718), element(get(V3_14696, NM(904), SITE(16544)), k_14718)}; call(G.without_1133, undefined, t25293, uint32_t(2)); }) : element(d_14690, k_14718)), ax2_14692); put(c2_14695, k_14718, t25294); t25294; });
}
Value K_14698 = ({ const Value t25295[] = {i_14689}; call(G.kindsOf_1083, undefined, t25295, uint32_t(1)); }); Value S37_14699 = ({ const Value t25296 = made(SHAPE(301), {Value(array()), Value(array()), Value(array())}); set(c2_14695, NM(1015), t25296, SITE(16546)); t25296; });
for (Walk t25297(listed({listed({TX(1403), TX(483)}), listed({TX(1401), TX(1423)}), listed({TX(1402), TX(562)})})); t25297.next();) { const Value t25298 = listOf(t25297.now()); Value k_14719 = element(t25298, 0.0); Value z_14720 = element(t25298, 1.0);
{
Value real3_14721 = Value(array());
(void)({ const Value t25306 = ({ const Value t25304 = ({ const Value t25302 = ({ const Value t25299 = Value(array()); ({ const Value t25300[] = {({ const Value t25301 = element(d_14690, k_14719); truthy(t25301) ? t25301 : Value(array()); })}; invoke(t25299, NM(366), SITE(16547), t25300, uint32_t(1)); }); }); ({ const Value t25303[] = {Value(function(w1576, "", 1, {}, 2))}; invoke(t25302, NM(452), SITE(16548), t25303, uint32_t(1)); }); }); ({ const Value t25305[] = {Value(function(w1577, "", 1, {}, 2))}; invoke(t25304, NM(4), SITE(16549), t25305, uint32_t(1)); }); }); ({ const Value t25307[] = {Value(function(w1578, "", 2, {V3_14696, k_14719, K_14698, z_14720, d_14690, real3_14721, ax2_14692, S37_14699}, 2))}; invoke(t25306, NM(12), SITE(16550), t25307, uint32_t(1)); }); });
(void)({ const Value t25308 = (truthy(lengthOf(real3_14721, SITE(16551))) ? f1568(real3_14721, ax2_14692) : null); put(S37_14699, k_14719, t25308); t25308; });
}
}
{
Value F6_14731 = ({ const Value t25309[] = {i_14689}; call(G.formsOf_1090, undefined, t25309, uint32_t(1)); });
(void)({ const Value t25314 = ({ const Value t25312 = ({ const Value t25310 = F6_14731; ({ const Value t25311[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25310, NM(4), SITE(16552), t25311, uint32_t(1)); }); }); ({ const Value t25313[] = {Value(function(w1584, "", 1, {ax2_14692}, 2))}; invoke(t25312, NM(41), SITE(16553), t25313, uint32_t(1)); }); }); set(S37_14699, NM(1016), t25314, SITE(16554)); t25314; });
(void)({ const Value t25315 = (truthy(lengthOf(f1580(TX(1424), F6_14731), SITE(16555))) ? f1568(f1580(TX(1424), F6_14731), ax2_14692) : null); set(S37_14699, NM(275), t25315, SITE(16556)); t25315; });
(void)({ const Value t25316 = (truthy(lengthOf(f1580(TX(1425), F6_14731), SITE(16557))) ? f1568(f1580(TX(1425), F6_14731), ax2_14692) : null); set(S37_14699, NM(1064), t25316, SITE(16558)); t25316; });
}
if (truthy(get(d_14690, NM(543), SITE(16559)))) {
(void)({ const Value t25323 = ({ const Value t25317 = global(NM(2), SITE(16560)); ({ const Value t25318[] = {({ const Value t25321 = ({ const Value t25319 = global(NM(2), SITE(16561)); ({ const Value t25320[] = {get(d_14690, NM(543), SITE(16562))}; invoke(t25319, NM(3), SITE(16563), t25320, uint32_t(1)); }); }); ({ const Value t25322[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t25321, NM(41), SITE(16564), t25322, uint32_t(1)); }); })}; invoke(t25317, NM(1065), SITE(16565), t25318, uint32_t(1)); }); }); set(c2_14695, NM(543), t25323, SITE(16566)); t25323; });
}
for (Walk t25324(listed({TX(1426), TX(1427), TX(1428), TX(1429)})); t25324.next();) { Value k_14741 = t25324.now();
(void)({ const Value t25326 = ({ const Value t25325[] = {element(d_14690, k_14741), ax2_14692}; call(G.kitOf2_1154, undefined, t25325, uint32_t(2)); }); put(c2_14695, k_14741, t25326); t25326; });
}
if (truthy(element(G.MOTOR_1153, i_14689))) {
{
const Value t25327 = listOf(element(G.MOTOR_1153, i_14689)); Value a3_14742 = element(t25327, 0.0); Value b_14743 = element(t25327, 1.0); Value e_14744 = element(t25327, 2.0); Value f3_14745 = element(t25327, 3.0);
for (Walk t25328(listed({TX(1426), TX(1427), TX(1428)})); t25328.next();) { Value k_14746 = t25328.now();
for (Walk t25329(({ const Value t25330 = element(c2_14695, k_14746); truthy(t25330) ? t25330 : Value(array()); })); t25329.next();) { Value q2_14747 = t25329.now();
(void)({ const bool t25331 = ((((!equal(get(q2_14747, NM(1066), SITE(16567)), TX(1430)) && less(element(get(q2_14747, NM(777), SITE(16568)), 0.0), a3_14742, 3)) && less(element(get(q2_14747, NM(777), SITE(16569)), 1.0), b_14743, 3)) && less(element(get(q2_14747, NM(777), SITE(16570)), 2.0), e_14744, 2)) && less(element(get(q2_14747, NM(777), SITE(16571)), 3.0), f3_14745, 2)); set(q2_14747, NM(393), Value(t25331), SITE(16572)); t25331; });
}
}
}
}
(void)({ const Value t25334 = ({ const Value t25332 = ax2_14692; ({ const Value t25333[] = {Value(function(w1586, "", 1, {}, 2))}; invoke(t25332, NM(41), SITE(16573), t25333, uint32_t(1)); }); }); set(c2_14695, NM(1067), t25334, SITE(16574)); t25334; });
return ({ const Value t25335 = c2_14695; put(G.cache_1166, i_14689, t25335); t25335; });
}
// rag 42783
double f1637(double m3_15079) { 
double z_15080 = (std::sin(((m3_15079 * 127.1) + 3.7)) * 43758.5);
return (z_15080 - std::floor(z_15080));
}
// star 48891
Value f1719(Value p_16200, Value s2_16201) { Globals& G = *now_; if (missing(s2_16201)) s2_16201 = Value(object()); 
Value R3_16202 = ({ const Value t28774[] = {Value(17.0)}; call(G.rng_1401, undefined, t28774, uint32_t(1)); }); Value steel_16203 = ({ const Value t28775 = p_16200; ({ const Value t28776[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1638)}), listed({Value(0.4), TX(1639)}), listed({Value(1.0), TX(1640)})}; invoke(t28775, NM(201), SITE(18780), t28776, uint32_t(7)); }); });
{ Box* q2_16204 = box(Value(0.0));
for (bool t28777 = false;; t28777 = true) { if (t28777) { q2_16204 = box(q2_16204->v); (q2_16204->v = Value((num(q2_16204->v) + 1.0)));
 } if (!less(q2_16204->v, Value(9.0), 0)) break;
(void)({ const Value t28778 = p_16200; ({ const Value t28779[] = {Value(0.0), Value(0.0), Value(function(w1720, "", 1, {Value(reinterpret_cast<uint64_t>(q2_16204), 0), steel_16203, s2_16201, R3_16202}, 2)), Value((({ Value t28780 = q2_16204->v; (num(t28780) * num(G.TAU28_1399)); }) / 9.0))}; invoke(t28778, NM(410), SITE(18781), t28779, uint32_t(4)); }); });
} }
(void)({ const Value t28781 = p_16200; ({ const Value t28782[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t28783 = p_16200; ({ const Value t28784[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1641)}), listed({Value(1.0), TX(1638)})}; invoke(t28783, NM(201), SITE(18782), t28784, uint32_t(6)); }); })}; invoke(t28781, NM(94), SITE(18783), t28782, uint32_t(4)); }); });
(void)({ const Value t28785 = p_16200; ({ const Value t28786[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1642), Value(0.013)}; invoke(t28785, NM(94), SITE(18784), t28786, uint32_t(6)); }); });
{ Box* n3_16213 = box(Value(0.0));
for (bool t28787 = false;; t28787 = true) { if (t28787) { n3_16213 = box(n3_16213->v); (n3_16213->v = Value((num(n3_16213->v) + 1.0)));
 } if (!less(n3_16213->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_16213->v), 9.0) > 3.0) || less(n3_16213->v, Value(9.0), 1))) {
(void)({ const Value t28788 = p_16200; ({ const Value t28789[] = {({ const Value t28791 = ({ const Value t28790[] = {Value(0.011)}; call(G.hex2_1407, undefined, t28790, uint32_t(1)); }); ({ const Value t28792[] = {Value(function(w1721, "", 1, {Value(reinterpret_cast<uint64_t>(n3_16213), 0)}, 2))}; invoke(t28791, NM(41), SITE(18785), t28792, uint32_t(1)); }); }), TX(1643), G.INK4_1400, Value(0.002)}; invoke(t28788, NM(584), SITE(18786), t28789, uint32_t(4)); }); });
}
} }
(void)({ const Value t28793[] = {p_16200, ({ const Value t28794 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t28795[] = {Value(function(w1722, "", 1, {}, 2))}; invoke(t28794, NM(41), SITE(18787), t28795, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1408, undefined, t28793, uint32_t(3)); });
(void)({ const Value t28796 = p_16200; ({ const Value t28797[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t28798 = p_16200; ({ const Value t28799[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1644)}), listed({Value(1.0), TX(1645)})}; invoke(t28798, NM(201), SITE(18788), t28799, uint32_t(6)); }); })}; invoke(t28796, NM(94), SITE(18789), t28797, uint32_t(4)); }); });
{ double n3_16218 = 0.0;
for (; (n3_16218 < 12.0); (n3_16218 = (n3_16218 + 1.0))) {
{
double a2_16219 = ({ Value t28801 = call(R3_16202, undefined, nullptr, uint32_t(0)); (num(t28801) * num(G.TAU28_1399)); });
(void)({ const Value t28802 = p_16200; ({ const Value t28803[] = {listed({listed({Value((std::cos(a2_16219) * 0.165)), Value((std::sin(a2_16219) * 0.165))}), listed({Value((std::cos((a2_16219 + 0.1)) * (0.18 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_16219 + 0.1)) * (0.18 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1646), Value(0.003)}; invoke(t28802, NM(168), SITE(18790), t28803, uint32_t(3)); }); });
}
} }
(void)({ const Value t28804 = p_16200; ({ const Value t28805[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1647), Value(0.0), Value(0.01)}; invoke(t28804, NM(108), SITE(18791), t28805, uint32_t(7)); }); });
(void)({ const Value t28806 = p_16200; ({ const Value t28807[] = {TX(1648), Value(0.0), TX(1647), Value(0.009)}; invoke(t28806, NM(766), SITE(18792), t28807, uint32_t(4)); }); });
if ((({ Value t28808 = get(p_16200, NM(117), SITE(18793)); (num(t28808) * num(get(G.Pen2_1335, NM(88), SITE(18794)))); }) > 190.0)) {
(void)({ const Value t28809 = p_16200; ({ const Value t28810[] = {TX(1649), Value(0.0), Value((-0.124)), Value(0.04), TX(1650), TX(34), Value(600.0)}; invoke(t28809, NM(104), SITE(18795), t28810, uint32_t(7)); }); });
}
(void)({ const Value t28811 = p_16200; ({ const Value t28812[] = {Value(0.0), Value(0.0), Value(function(w1723, "", 1, {}, 2)), Value((-0.3))}; invoke(t28811, NM(410), SITE(18796), t28812, uint32_t(4)); }); });
if (!equal(get(s2_16201, NM(1255), SITE(18797)), Value(0.0))) {
{
(void)({ const Value t28813 = p_16200; ({ const Value t28814[] = {Value(0.3), Value((-0.42)), Value(function(w1724, "", 1, {}, 2)), Value((-0.35))}; invoke(t28813, NM(410), SITE(18798), t28814, uint32_t(4)); }); });
(void)({ const Value t28815 = p_16200; ({ const Value t28816[] = {Value((-0.235)), Value((-0.5)), Value(function(w1725, "", 1, {}, 2)), Value(0.5)}; invoke(t28815, NM(410), SITE(18799), t28816, uint32_t(4)); }); });
(void)({ const Value t28817 = p_16200; ({ const Value t28818[] = {Value(0.13), Value((-0.6)), Value(function(w1726, "", 1, {}, 2)), Value((-0.3))}; invoke(t28817, NM(410), SITE(18800), t28818, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1719(const Call& c) { (void)c;  return Value(f1719(c[0], c[1])); }
// function 49450
Value w1762(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value S37_16440 = c.fn->held_()[1];  Value X_16449 = c[0]; Value t_16450 = c[1]; Value i_16451 = c[2]; 
double r_16452 = (0.06 + (0.32 * Jpow(num(({ const Value t29436[] = {sd_16312, Value(1042.0), i_16451}; call(G.hash_29, undefined, t29436, uint32_t(3)); })), 3.0)));
(void)({ const Value t29437 = S37_16440; ({ const Value t29438[] = {listed({X_16449, Value((0.3 + ({ double t29440 = (num(t_16450) - 1.0); (t29440 * num(({ const Value t29439[] = {sd_16312, Value(1043.0), i_16451}; call(G.hash_29, undefined, t29439, uint32_t(3)); }))); }))), Value(r_16452), add(i_16451, Value(7000000.0))})}; invoke(t29437, NM(5), SITE(19070), t29438, uint32_t(1)); }); });
return undefined;
}
// function 50175
Value w1846(const Call& c) { (void)c;     Value q2_16994 = c[0]; 
return Value((less(get(q2_16994, NM(528), SITE(19654)), Value(0.4), 1) && less(get(q2_16994, NM(485), SITE(19655)), Value(0.4), 0)));
}
// function 50332
Value w1880(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17121 = c.fn->held_()[0]; const Value z_17137 = c.fn->held_()[1]; const Value dz_17122 = c.fn->held_()[2]; const Value PX_17114 = c.fn->held_()[3]; const Value X_17138 = c.fn->held_()[4]; const Value PY_17115 = c.fn->held_()[5]; const Value world_17116 = c.fn->held_()[6]; const Value mixc14_17118 = c.fn->held_()[7]; const Value L2_17119 = c.fn->held_()[8]; const Value kind3_17127 = c.fn->held_()[9]; const Value smear_17126 = c.fn->held_()[10]; const Value css11_17117 = c.fn->held_()[11]; const Value c2_17113 = c.fn->held_()[12]; const double high4_17139 = num(c.fn->held_()[13]); const double arm3_17140 = num(c.fn->held_()[14]); const Value BLACK22_17123 = c.fn->held_()[15]; const Value now3_17133 = c.fn->held_()[16];   
double m3_17141 = (num(f3_17121) / num(add(z_17137, dz_17122))); Value x_17142 = ({ const Value t30398[] = {X_17138, z_17137}; call(PX_17114, undefined, t30398, uint32_t(2)); }); Value y_17143 = ({ const Value t30399[] = {({ const Value t30400 = world_17116; ({ const Value t30401[] = {X_17138}; invoke(t30400, NM(344), SITE(19782), t30401, uint32_t(1)); }); }), z_17137}; call(PY_17115, undefined, t30399, uint32_t(2)); }); Value steel_17144 = ({ const Value t30402[] = {({ const Value t30403 = L2_17119; ({ const Value t30404[] = {(equal(kind3_17127, TX(1323)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30403, NM(237), SITE(19783), t30404, uint32_t(1)); }); }), get(L2_17119, NM(63), SITE(19784)), Value(0.25)}; call(mixc14_17118, undefined, t30402, uint32_t(3)); }); double soft9_17145 = ((num(smear_17126) * m3_17141) * 0.25); double S37_17146 = 1.35; double w_17147 = ((0.3 * m3_17141) * S37_17146); double h4_17148 = ((0.86 * m3_17141) * S37_17146);
(void)({ const Value t30406 = ({ const Value t30405[] = {steel_17144, Value(0.95)}; call(css11_17117, undefined, t30405, uint32_t(2)); }); set(c2_17113, NM(140), t30406, SITE(19785)); t30406; });
(void)({ const double t30407 = Jmax(1.4, (0.13 * m3_17141)); set(c2_17113, NM(144), Value(t30407), SITE(19786)); t30407; });
(void)({ const Value t30408 = c2_17113; invoke(t30408, NM(141), SITE(19787), nullptr, uint32_t(0)); });
(void)({ const Value t30409 = c2_17113; ({ const Value t30410[] = {x_17142, y_17143}; invoke(t30409, NM(148), SITE(19788), t30410, uint32_t(2)); }); });
(void)({ const Value t30411 = c2_17113; ({ const Value t30412[] = {x_17142, Value((num(y_17143) - (high4_17139 * m3_17141)))}; invoke(t30411, NM(147), SITE(19789), t30412, uint32_t(2)); }); });
if (truthy(arm3_17140)) {
{
(void)({ const Value t30413 = c2_17113; ({ const Value t30414[] = {add(x_17142, Value((arm3_17140 * m3_17141))), Value((num(y_17143) - ((high4_17139 + 0.15) * m3_17141)))}; invoke(t30413, NM(147), SITE(19790), t30414, uint32_t(2)); }); });
}
}
(void)({ const Value t30415 = c2_17113; invoke(t30415, NM(145), SITE(19791), nullptr, uint32_t(0)); });
bool flat9_17149 = equal(kind3_17127, TX(150)); Value hx7_17150 = add(x_17142, Value((({ const double t30416 = arm3_17140; truthy(t30416) ? t30416 : 0.0; }) * m3_17141))); double hy2_17151 = (num(y_17143) - (high4_17139 * m3_17141)); double W8_17152 = (flat9_17149 ? h4_17148 : w_17147); double Hh_17153 = (flat9_17149 ? w_17147 : h4_17148);
(void)({ const double t30418 = (1.0 - (0.5 * num(({ const Value t30417[] = {Value((soft9_17145 / 20.0))}; call(G.clamp10_1448, undefined, t30417, uint32_t(1)); })))); set(c2_17113, NM(163), Value(t30418), SITE(19792)); t30418; });
(void)({ const Value t30423 = ({ const Value t30419[] = {({ const Value t30420[] = {({ const Value t30421 = L2_17119; ({ const Value t30422[] = {((equal(get(get(world_17116, NM(63), SITE(19793)), NM(1), SITE(19794)), TX(11)) || equal(get(get(world_17116, NM(63), SITE(19795)), NM(1), SITE(19796)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30421, NM(237), SITE(19797), t30422, uint32_t(1)); }); }), BLACK22_17123, Value((0.1 + (0.3 * num(get(L2_17119, NM(189), SITE(19798))))))}; call(mixc14_17118, undefined, t30420, uint32_t(3)); })}; call(css11_17117, undefined, t30419, uint32_t(1)); }); set(c2_17113, NM(49), t30423, SITE(19799)); t30423; });
double X02_17154 = ((num(hx7_17150) - (W8_17152 / 2.0)) - (soft9_17145 / 2.0)); double Y02_17155 = (hy2_17151 - ((truthy(arm3_17140) ? 0.1 : 1.0) * Hh_17153));
(void)({ const Value t30424 = c2_17113; ({ const Value t30425[] = {Value(X02_17154), Value(Y02_17155), Value((W8_17152 + soft9_17145)), Value(Hh_17153)}; invoke(t30424, NM(243), SITE(19800), t30425, uint32_t(4)); }); });
double r_17156 = Jmax(1.3, (w_17147 * 0.34));
(void)({ const Value t30426 = (flat9_17149 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t30427[] = {Value(function(w1881, "", 2, {Value(flat9_17149), Value(X02_17154), Value(soft9_17145), Value(W8_17152), hx7_17150, Value(Y02_17155), Value(Hh_17153), css11_17117, mixc14_17118, BLACK22_17123, c2_17113, Value(r_17156), L2_17119, now3_17133}, 2))}; invoke(t30426, NM(12), SITE(19801), t30427, uint32_t(1)); }); });
(void)({ const double t30428 = 1.0; set(c2_17113, NM(163), Value(t30428), SITE(19802)); t30428; });
return undefined;
}
// hornOn 51831
Value f1920(Value w_17699, double dark4_17700) { Globals& G = *now_; if (missing(dark4_17700)) dark4_17700 = 0.0; 
Value l_17701 = ({ const Value t31458[] = {w_17699}; call(G.landOf_1578, undefined, t31458, uint32_t(1)); }); Value t_17702 = ({ const Value t31459 = get(get(l_17701, NM(560), SITE(20236)), NM(105), SITE(20237)); !t31459.none() ? t31459 : Value(0.0); });
(void)({ const Value t31460 = get(get(l_17701, NM(560), SITE(20238)), NM(1316), SITE(20239)); invoke(t31460, NM(764), SITE(20240), nullptr, uint32_t(0)); });
if (((num(t_17702) - num(({ const Value t31461 = get(l_17701, NM(1317), SITE(20241)); !t31461.none() ? t31461 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t31462 = t_17702; set(l_17701, NM(1317), t31462, SITE(20242)); t31462; });
if ((dark4_17700 < 0.4)) {
(void)({ const Value t31463 = get(l_17701, NM(470), SITE(20243)); invoke(t31463, NM(1318), SITE(20244), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t31468 = ({ const Value t31465 = ({ const Value t31464 = get(l_17701, NM(1114), SITE(20245)); truthy(t31464) ? t31464 : Value(array()); }); ({ const Value t31466[] = {Value(function(w1921, "", 1, {l_17701}, 2))}; invoke(t31465, NM(8), SITE(20246), t31466, uint32_t(1)); }); }); !truthy(t31468) ? t31468 : Value(less(({ const Value t31467[] = {get(w_17699, NM(86), SITE(20247)), Value(990.0), Value(double(i32(num(t_17702)) | i32(0.0)))}; call(G.hash_29, undefined, t31467, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t31469 = get(l_17701, NM(1319), SITE(20248)); ({ const Value t31470[] = {made(SHAPE(340), {TX(502), Value(60.0), Value((num(({ const Value t31471[] = {Value(double(i32(num(t_17702)) | i32(0.0)))}; call(G.hash_29, undefined, t31471, uint32_t(1)); })) - 0.5))})}; invoke(t31469, NM(5), SITE(20249), t31470, uint32_t(1)); }); });
}
return undefined;
}
// box_ 53551
Value f2018(Value x_18704, Value yy_18705, Value ww_18706, Value hh_18707, Box* c2_17714, Box* X_18682, double m3_18681, Box* y_18683) { 
return ({ const Value t35175 = c2_17714->v; ({ const Value t35176[] = {({ Value t35177 = X_18682->v; add(t35177, Value((num(x_18704) * m3_18681))); }), Value(({ Value t35178 = y_18683->v; (num(t35178) - (num(add(yy_18705, hh_18707)) * m3_18681)); })), Value((num(ww_18706) * m3_18681)), Value((num(hh_18707) * m3_18681))}; invoke(t35175, NM(235), SITE(22595), t35176, uint32_t(4)); }); });
}
Value w2018(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18681 = num(c.fn->held_()[2]); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2018(c[0], c[1], c[2], c[3], c2_17714, X_18682, m3_18681, y_18683)); }
// laneTxt 55020
Value f2106(Value t_19348, Value x_19349, Value y_19350, Value col_19351, Value size2_19352, Value w2_19353, Box* c2_17714) { Globals& G = *now_; 
(void)({ Value t36635 = c2_17714->v; ({ const Value t36634 = ({ const Value t36633[] = {size2_19352, w2_19353}; call(G.F_114, undefined, t36633, uint32_t(2)); }); set(t36635, NM(48), t36634, SITE(23398)); t36634; }); });
(void)({ const Value t36636 = TX(34); set(c2_17714->v, NM(52), t36636, SITE(23399)); t36636; });
(void)({ const Value t36637 = col_19351; set(c2_17714->v, NM(49), t36637, SITE(23400)); t36637; });
(void)({ const Value t36638 = c2_17714->v; ({ const Value t36639[] = {t_19348, x_19349, y_19350}; invoke(t36638, NM(53), SITE(23401), t36639, uint32_t(3)); }); });
(void)({ const Value t36640 = TX(35); set(c2_17714->v, NM(52), t36640, SITE(23402)); t36640; });
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c2_17714)); }
// function 51981
Value w2184(const Call& c) { (void)c;   const Value q2_19800 = c.fn->held_()[0]; const Value a2_19801 = c.fn->held_()[1];  Value K2_19802 = c[0]; 
return ({ const Value t37758 = K2_19802; const Value t37759 = element(t37758, q2_19800); ({ Arr* t37760 = array(1); spread(t37760, a2_19801); const Value t37760r = call(t37759, t37758, t37760->a, uint32_t(t37760->n)); keep(t37760); t37760r; }); });
}
// function 52056
Value w2195(const Call& c) { (void)c;   const Value q2_19854 = c.fn->held_()[0];  Value a2_19856 = c[0]; Value i_19857 = c[1]; 
return Value(({ double t37815 = std::fabs((num(a2_19856) - num(element(get(q2_19854, NM(6), SITE(24116)), i_19857)))); (t37815 > (less(i_19857, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 52478
Value w2211(const Call& c) { (void)c;   Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19931 = c[0]; 
return ({ const Value t37975 = land_17732->v; ({ const Value t37976[] = {i_19931, eye3_17743->v}; invoke(t37975, NM(1471), SITE(24239), t37976, uint32_t(2)); }); });
}
// end 55815
Value f2268(Value s2_20273, double D9_20236, Value H6_20241, double i0_20238, double R3_20237) { 
double q2_20274 = std::floor((num(s2_20273) / D9_20236)); double f3_20275 = ((num(s2_20273) / D9_20236) - q2_20274);
return ({ Value t38453 = f2267(q2_20274, H6_20241, i0_20238, R3_20237); add(t38453, Value((({ Value t38452 = f2267((q2_20274 + 1.0), H6_20241, i0_20238, R3_20237); (num(t38452) - num(f2267(q2_20274, H6_20241, i0_20238, R3_20237))); }) * f3_20275))); });
}
// X 57389
Value f2298(Value a2_20421, Value x_20396, Value m3_20398) { 
return add(x_20396, Value((num(a2_20421) * num(m3_20398))));
}
Value w2298(const Call& c) { (void)c; const Value x_20396 = c.fn->held_()[0]; const Value m3_20398 = c.fn->held_()[1]; return Value(f2298(c[0], x_20396, m3_20398)); }
// footAt 59124
Value f2336(Value i_20648, Value i0_20623, Value feet3_20639, Value Rw_20638, Value K_20620, Value n3_20621, Value z_20622) { Globals& G = *now_; 
double u_20649 = (num(add(i0_20623, i_20648)) / 32.0); double b_20650 = std::floor(u_20649);
return ({ const Value t39276[] = {f2335(b_20650, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622), f2335((b_20650 + 1.0), feet3_20639, Rw_20638, K_20620, n3_20621, z_20622), Value((u_20649 - b_20650))}; call(G.mix_26, undefined, t39276, uint32_t(3)); });
}
// function 61229
Value w2440(const Call& c) { (void)c;   const double w_21386 = num(c.fn->held_()[0]); const double h4_21385 = num(c.fn->held_()[1]); const Value K3_21389 = c.fn->held_()[2];  Value e_21391 = c[0]; 
return listed({Value((((10.0 - (w_21386 / 2.0)) + 0.5) + (num(e_21391) * 1.07))), Value((h4_21385 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_21389, NM(105), SITE(26063))) * 2.0) - num(e_21391))))))});
}
// has 61300
Value w2445(const Call& c) { (void)c;     Value R3_21415 = c[0]; 
return get(R3_21415, NM(551), SITE(26081));
}
// g 65947
double f2507(Value X_21825, Value K_21801) { 
return ({ Value t41752 = ({ const Value t41748 = get(K_21801, NM(101), SITE(26691)); ({ const Value t41749[] = {X_21825}; invoke(t41748, NM(344), SITE(26692), t41749, uint32_t(1)); }); }); (num(t41752) - num(({ const Value t41750 = get(K_21801, NM(101), SITE(26693)); ({ const Value t41751[] = {get(K_21801, NM(64), SITE(26694))}; invoke(t41750, NM(344), SITE(26695), t41751, uint32_t(1)); }); }))); });
}
// function 69935
Value w2640(const Call& c) { (void)c;     Value q2_22824 = c[0]; 
return ({ const Value t43760 = get(q2_22824, NM(1534), SITE(27933)); truthy(t43760) ? t43760 : Value(0.0); });
}
// function 83880
Value w2921(const Call& c) { (void)c;   const Value W8_25411 = c.fn->held_()[0]; const Value now3_25412 = c.fn->held_()[1];  Value a2_25457 = c[0]; Value b_25458 = c[1]; 
return Value(({ const double t49717 = ({ double t49715 = f2920(element(b_25458, 2.0), W8_25411, now3_25412); (t49715 - f2920(element(a2_25457, 2.0), W8_25411, now3_25412)); }); truthy(t49717) ? t49717 : ({ Value t49716 = element(a2_25457, 0.0); (num(t49716) - num(element(b_25458, 0.0))); }); }));
}
// pave 86888
Value f3106(Value K_26645, Value h4_26646) { Globals& G = *now_; 
const Value t52438 = K_26645; needObject(t52438); Value c2_26647 = get(t52438, NM(110), SITE(32956)); Value PX_26648 = get(t52438, NM(268), SITE(32957)); Value PY_26649 = get(t52438, NM(269), SITE(32958)); Value world_26650 = get(t52438, NM(101), SITE(32959)); Value bot_26651 = get(t52438, NM(266), SITE(32960)); Value L2_26652 = get(t52438, NM(154), SITE(32961));
if (({ double t52441 = ({ Value t52439 = get(h4_26646, NM(76), SITE(32962)); Jmin(num(t52439), num(get(K_26645, NM(100), SITE(32963)))); }); (t52441 <= ({ Value t52440 = get(h4_26646, NM(75), SITE(32964)); Jmax(num(t52440), num(get(K_26645, NM(99), SITE(32965)))); })); })) {
return undefined;
}
if (equal(get(h4_26646, NM(9), SITE(32966)), TX(1400))) {
{
(void)({ const Value t52442 = c2_26647; invoke(t52442, NM(54), SITE(32967), nullptr, uint32_t(0)); });
for (Walk t52443(get(K_26645, NM(183), SITE(32968))); t52443.next();) { Value q2_26653 = t52443.now();
{
if ((((!equal(get(q2_26653, NM(9), SITE(32969)), TX(17)) && !equal(get(q2_26653, NM(9), SITE(32970)), TX(18))) || ({ Value t52444 = get(q2_26653, NM(64), SITE(32971)); less(t52444, get(h4_26646, NM(75), SITE(32972)), 0); })) || ({ Value t52445 = get(q2_26653, NM(64), SITE(32973)); less(t52445, get(h4_26646, NM(76), SITE(32974)), 1); }))) {
continue;
}
double R3_26654 = 222.0; double n3_26655 = 74.0;
if ((({ Value t52446 = add(get(q2_26653, NM(64), SITE(32975)), Value(R3_26654)); less(t52446, get(K_26645, NM(99), SITE(32976)), 0); }) || ({ double t52447 = (num(get(q2_26653, NM(64), SITE(32977))) - R3_26654); less(Value(t52447), get(K_26645, NM(100), SITE(32978)), 1); }))) {
continue;
}
(void)({ const Value t52448 = c2_26647; invoke(t52448, NM(141), SITE(32979), nullptr, uint32_t(0)); });
(void)({ const Value t52449 = c2_26647; ({ const Value t52450[] = {Value((num(get(get(K_26645, NM(212), SITE(32980)), NM(0), SITE(32981))) - 40.0)), Value((num(get(get(K_26645, NM(212), SITE(32982)), NM(33), SITE(32983))) - 40.0)), Value((({ Value t52451 = get(K_26645, NM(272), SITE(32984)); (num(t52451) - num(get(get(K_26645, NM(212), SITE(32985)), NM(0), SITE(32986)))); }) + 80.0)), Value(((num(bot_26651) - num(get(get(K_26645, NM(212), SITE(32987)), NM(33), SITE(32988)))) + 80.0))}; invoke(t52449, NM(235), SITE(32989), t52450, uint32_t(4)); }); });
(void)({ const Value t52452 = c2_26647; ({ const Value t52453[] = {({ const Value t52454[] = {Value((num(get(q2_26653, NM(64), SITE(32990))) - R3_26654)), Value(28.2)}; call(PX_26648, undefined, t52454, uint32_t(2)); }), ({ const Value t52455[] = {({ const Value t52456 = world_26650; ({ const Value t52457[] = {Value((num(get(q2_26653, NM(64), SITE(32991))) - R3_26654))}; invoke(t52456, NM(344), SITE(32992), t52457, uint32_t(1)); }); }), Value(28.2)}; call(PY_26649, undefined, t52455, uint32_t(2)); })}; invoke(t52452, NM(148), SITE(32993), t52453, uint32_t(2)); }); });
{ double i_26659 = 0.0;
for (; (i_26659 <= n3_26655); (i_26659 = (i_26659 + 1.0))) {
(void)f3107(Value(({ double t52459 = (num(get(q2_26653, NM(64), SITE(32994))) - R3_26654); (t52459 + (((2.0 * R3_26654) * i_26659) / n3_26655)); })), 28.2, c2_26647, PX_26648, PY_26649, world_26650);
} }
{ double i_26660 = n3_26655;
for (; (i_26660 >= 0.0); (i_26660 = (i_26660 - 1.0))) {
{
double d_26661 = ((-R3_26654) + (((2.0 * R3_26654) * i_26660) / n3_26655));
(void)({ Value t52462 = add(get(q2_26653, NM(64), SITE(32995)), Value(d_26661)); f3107(t52462, Jmin(28.2, num(({ const Value t52461[] = {Value(d_26661)}; call(G.tarmac_869, undefined, t52461, uint32_t(1)); }))), c2_26647, PX_26648, PY_26649, world_26650); });
}
} }
(void)({ const Value t52463 = c2_26647; invoke(t52463, NM(146), SITE(32996), nullptr, uint32_t(0)); });
(void)({ const Value t52464 = c2_26647; ({ const Value t52465[] = {TX(201)}; invoke(t52464, NM(262), SITE(32997), t52465, uint32_t(1)); }); });
}
}
}
}
{
double a2_26662 = ({ Value t52466 = get(h4_26646, NM(75), SITE(32998)); Jmax(num(t52466), num(get(K_26645, NM(99), SITE(32999)))); }); double b_26663 = ({ Value t52467 = get(h4_26646, NM(76), SITE(33000)); Jmin(num(t52467), num(get(K_26645, NM(100), SITE(33001)))); });
if ((b_26663 <= a2_26662)) {
return undefined;
}
double zb_26664 = ({ double t52469 = Jmax(4.0, ({ double t52468 = (4.6 * num(get(K_26645, NM(166), SITE(33002)))); (t52468 / Jmax(1.0, (num(bot_26651) - num(get(K_26645, NM(587), SITE(33003)))))); })); (t52469 - num(get(K_26645, NM(257), SITE(33004)))); }); Value col_26665 = ({ Value t52470 = made(SHAPE(488), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t52470, get(h4_26646, NM(9), SITE(33005))); }); double n3_26666 = Jmax(2.0, std::ceil(((b_26663 - a2_26662) / 8.0)));
(void)({ const Value t52471 = c2_26647; invoke(t52471, NM(141), SITE(33006), nullptr, uint32_t(0)); });
{ double i_26668 = 0.0;
for (; (i_26668 <= n3_26666); (i_26668 = (i_26668 + 1.0))) {
{
Value X_26669 = ({ const Value t52473[] = {Value(a2_26662), Value(b_26663), Value((i_26668 / n3_26666))}; call(G.mix_26, undefined, t52473, uint32_t(3)); });
(void)({ const Value t52474 = c2_26647; ({ const Value t52475[] = {({ const Value t52476[] = {X_26669, Value(28.1)}; call(PX_26648, undefined, t52476, uint32_t(2)); }), ({ const Value t52477[] = {add(({ const Value t52478 = world_26650; ({ const Value t52479[] = {X_26669}; invoke(t52478, NM(344), SITE(33007), t52479, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_26649, undefined, t52477, uint32_t(2)); })}; invoke(t52474, NM(147), SITE(33008), t52475, uint32_t(2)); }); });
}
} }
(void)({ const Value t52480 = c2_26647; ({ const Value t52481[] = {({ const Value t52482[] = {Value(b_26663), Value(zb_26664)}; call(PX_26648, undefined, t52482, uint32_t(2)); }), add(bot_26651, Value(2.0))}; invoke(t52480, NM(147), SITE(33009), t52481, uint32_t(2)); }); });
(void)({ const Value t52483 = c2_26647; ({ const Value t52484[] = {({ const Value t52485[] = {Value(a2_26662), Value(zb_26664)}; call(PX_26648, undefined, t52485, uint32_t(2)); }), add(bot_26651, Value(2.0))}; invoke(t52483, NM(147), SITE(33010), t52484, uint32_t(2)); }); });
(void)({ const Value t52486 = c2_26647; invoke(t52486, NM(146), SITE(33011), nullptr, uint32_t(0)); });
(void)({ const Value t52493 = ({ const Value t52487 = K_26645; ({ const Value t52488[] = {({ const Value t52489 = K_26645; ({ const Value t52490[] = {({ const Value t52491 = L2_26652; ({ const Value t52492[] = {col_26665}; invoke(t52491, NM(237), SITE(33012), t52492, uint32_t(1)); }); }), get(L2_26652, NM(63), SITE(33013)), Value(0.12)}; invoke(t52489, NM(199), SITE(33014), t52490, uint32_t(3)); }); })}; invoke(t52487, NM(198), SITE(33015), t52488, uint32_t(1)); }); }); set(c2_26647, NM(49), t52493, SITE(33016)); t52493; });
(void)({ const Value t52494 = c2_26647; invoke(t52494, NM(143), SITE(33017), nullptr, uint32_t(0)); });
(void)({ const Value t52495 = c2_26647; invoke(t52495, NM(54), SITE(33018), nullptr, uint32_t(0)); });
(void)({ const Value t52496 = c2_26647; invoke(t52496, NM(262), SITE(33019), nullptr, uint32_t(0)); });
for (Walk t52497(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t52499 = made(SHAPE(488), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t52499, get(h4_26646, NM(9), SITE(33020))); })})})); t52497.next();) { const Value t52498 = listOf(t52497.now()); Value z0_26670 = element(t52498, 0.0); Value z1_26671 = element(t52498, 1.0); Value q2_26672 = element(t52498, 2.0);
{
if (less(add(z1_26671, get(K_26645, NM(257), SITE(33021))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t52500 = c2_26647; invoke(t52500, NM(141), SITE(33022), nullptr, uint32_t(0)); });
(void)({ const Value t52501 = c2_26647; ({ const Value t52502[] = {({ const Value t52503[] = {Value(a2_26662), z0_26670}; call(PX_26648, undefined, t52503, uint32_t(2)); }), ({ const Value t52504[] = {({ const Value t52505 = world_26650; ({ const Value t52506[] = {Value(a2_26662)}; invoke(t52505, NM(344), SITE(33023), t52506, uint32_t(1)); }); }), z0_26670}; call(PY_26649, undefined, t52504, uint32_t(2)); })}; invoke(t52501, NM(148), SITE(33024), t52502, uint32_t(2)); }); });
{ double i_26673 = 1.0;
for (; (i_26673 <= n3_26666); (i_26673 = (i_26673 + 1.0))) {
{
Value X_26674 = ({ const Value t52508[] = {Value(a2_26662), Value(b_26663), Value((i_26673 / n3_26666))}; call(G.mix_26, undefined, t52508, uint32_t(3)); });
(void)({ const Value t52509 = c2_26647; ({ const Value t52510[] = {({ const Value t52511[] = {X_26674, z0_26670}; call(PX_26648, undefined, t52511, uint32_t(2)); }), ({ const Value t52512[] = {({ const Value t52513 = world_26650; ({ const Value t52514[] = {X_26674}; invoke(t52513, NM(344), SITE(33025), t52514, uint32_t(1)); }); }), z0_26670}; call(PY_26649, undefined, t52512, uint32_t(2)); })}; invoke(t52509, NM(147), SITE(33026), t52510, uint32_t(2)); }); });
}
} }
{ double i_26675 = n3_26666;
for (; (i_26675 >= 0.0); (i_26675 = (i_26675 - 1.0))) {
{
Value X_26676 = ({ const Value t52516[] = {Value(a2_26662), Value(b_26663), Value((i_26675 / n3_26666))}; call(G.mix_26, undefined, t52516, uint32_t(3)); });
(void)({ const Value t52517 = c2_26647; ({ const Value t52518[] = {({ const Value t52519[] = {X_26676, z1_26671}; call(PX_26648, undefined, t52519, uint32_t(2)); }), ({ const Value t52520[] = {({ const Value t52521 = world_26650; ({ const Value t52522[] = {X_26676}; invoke(t52521, NM(344), SITE(33027), t52522, uint32_t(1)); }); }), z1_26671}; call(PY_26649, undefined, t52520, uint32_t(2)); })}; invoke(t52517, NM(147), SITE(33028), t52518, uint32_t(2)); }); });
}
} }
(void)({ const Value t52523 = c2_26647; invoke(t52523, NM(146), SITE(33029), nullptr, uint32_t(0)); });
(void)({ const Value t52530 = ({ const Value t52524 = K_26645; ({ const Value t52525[] = {({ const Value t52526 = K_26645; ({ const Value t52527[] = {({ const Value t52528 = L2_26652; ({ const Value t52529[] = {q2_26672}; invoke(t52528, NM(237), SITE(33030), t52529, uint32_t(1)); }); }), get(L2_26652, NM(63), SITE(33031)), Value(0.14)}; invoke(t52526, NM(199), SITE(33032), t52527, uint32_t(3)); }); })}; invoke(t52524, NM(198), SITE(33033), t52525, uint32_t(1)); }); }); set(c2_26647, NM(49), t52530, SITE(33034)); t52530; });
(void)({ const Value t52531 = c2_26647; invoke(t52531, NM(143), SITE(33035), nullptr, uint32_t(0)); });
}
}
double calm2_26667 = (1.0 - num(({ const Value t52532[] = {Value((num(get(K_26645, NM(349), SITE(33036))) / 1.1))}; call(G.clamp_25, undefined, t52532, uint32_t(1)); })));
if ((calm2_26667 > 0.04)) {
{
(void)({ const Value t52533 = c2_26647; invoke(t52533, NM(141), SITE(33037), nullptr, uint32_t(0)); });
{ double X_26677 = (std::ceil((a2_26662 / 3.0)) * 3.0);
for (; (X_26677 < b_26663); (void)(X_26677 = (X_26677 + 3.0))) {
{
(void)({ const Value t52535 = c2_26647; ({ const Value t52536[] = {({ const Value t52537[] = {Value(X_26677), Value(28.0)}; call(PX_26648, undefined, t52537, uint32_t(2)); }), ({ const Value t52538[] = {({ const Value t52539 = world_26650; ({ const Value t52540[] = {Value(X_26677)}; invoke(t52539, NM(344), SITE(33038), t52540, uint32_t(1)); }); }), Value(28.0)}; call(PY_26649, undefined, t52538, uint32_t(2)); })}; invoke(t52535, NM(148), SITE(33039), t52536, uint32_t(2)); }); });
(void)({ const Value t52541 = c2_26647; ({ const Value t52542[] = {({ const Value t52543[] = {Value(X_26677), Value(24.7)}; call(PX_26648, undefined, t52543, uint32_t(2)); }), ({ const Value t52544[] = {({ const Value t52545 = world_26650; ({ const Value t52546[] = {Value(X_26677)}; invoke(t52545, NM(344), SITE(33040), t52546, uint32_t(1)); }); }), Value(24.7)}; call(PY_26649, undefined, t52544, uint32_t(2)); })}; invoke(t52541, NM(147), SITE(33041), t52542, uint32_t(2)); }); });
}
} }
(void)({ const Value t52549 = ({ const Value t52547 = K_26645; ({ const Value t52548[] = {get(K_26645, NM(204), SITE(33042)), Value((0.2 * calm2_26667))}; invoke(t52547, NM(198), SITE(33043), t52548, uint32_t(2)); }); }); set(c2_26647, NM(140), t52549, SITE(33044)); t52549; });
(void)({ const double t52550 = 0.8; set(c2_26647, NM(144), Value(t52550), SITE(33045)); t52550; });
(void)({ const Value t52551 = c2_26647; invoke(t52551, NM(145), SITE(33046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52552 = c2_26647; invoke(t52552, NM(61), SITE(33047), nullptr, uint32_t(0)); });
}
if (equal(get(h4_26646, NM(9), SITE(33048)), TX(1400))) {
(void)({ const Value t52553 = c2_26647; invoke(t52553, NM(61), SITE(33049), nullptr, uint32_t(0)); });
}
return undefined;
}
// mast2 89185
Value f3229(Value K_27563, Value B12_27564, Value P14_27565, Value x_27566) { 
Value m3_27567 = get(B12_27564, NM(200), SITE(34192)); Value t_27568 = get(K_27563, NM(105), SITE(34193));
(void)({ const Value t54409 = B12_27564; ({ const Value t54410[] = {listed({listed({listed({x_27566, Value(4.3)}), listed({x_27566, Value(7.2)})}), listed({listed({Value((num(x_27566) - 0.5)), Value(5.9)}), listed({add(x_27566, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_27566) - 0.34)), Value(6.5)}), listed({add(x_27566, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_27567)))), Value(1.0), ({ const Value t54411[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_27565, undefined, t54411, uint32_t(1)); })}; invoke(t54409, NM(213), SITE(34194), t54410, uint32_t(4)); }); });
(void)({ const Value t54412 = B12_27564; ({ const Value t54413[] = {listed({listed({add(x_27566, Value(0.1)), Value(4.84)}), listed({add(x_27566, Value(0.52)), Value(5.3)}), listed({add(x_27566, Value(0.46)), Value(4.72)})}), ({ const Value t54414[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_27565, undefined, t54414, uint32_t(1)); })}; invoke(t54412, NM(250), SITE(34195), t54413, uint32_t(2)); }); });
(void)({ const Value t54415 = B12_27564; ({ const Value t54416[] = {listed({listed({listed({add(x_27566, Value(0.3)), Value(5.02)}), listed({add(x_27566, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t54415, NM(213), SITE(34196), t54416, uint32_t(3)); }); });
(void)({ const Value t54417 = B12_27564; ({ const Value t54418[] = {Value((num(x_27566) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t54419[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_27565, undefined, t54419, uint32_t(1)); })}; invoke(t54417, NM(235), SITE(34197), t54418, uint32_t(5)); }); });
double on13_27569 = (0.5 + (0.5 * std::sin((num(t_27568) * 2.2))));
(void)({ Value t54423 = get(K_27563, NM(110), SITE(34199)); ({ const Value t54422 = ({ const Value t54420 = K_27563; ({ const Value t54421[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_27569) * on13_27569)))}; invoke(t54420, NM(198), SITE(34198), t54421, uint32_t(2)); }); }); set(t54423, NM(49), t54422, SITE(34200)); t54422; }); });
(void)({ const Value t54424 = get(K_27563, NM(110), SITE(34201)); ({ const Value t54425[] = {Value((({ Value t54428 = ({ const Value t54426 = B12_27564; ({ const Value t54427[] = {x_27566}; invoke(t54426, NM(90), SITE(34202), t54427, uint32_t(1)); }); }); (num(t54428) - (0.05 * num(m3_27567))); }) - 0.6)), ({ const Value t54429 = B12_27564; ({ const Value t54430[] = {Value(7.32), x_27566}; invoke(t54429, NM(207), SITE(34203), t54430, uint32_t(2)); }); }), Value(((0.1 * num(m3_27567)) + 1.2)), Value(((0.1 * num(m3_27567)) + 1.2))}; invoke(t54424, NM(243), SITE(34204), t54425, uint32_t(4)); }); });
return undefined;
}
Value w3229(const Call& c) { (void)c;  return Value(f3229(c[0], c[1], c[2], c[3])); }
// has8 92497
Value w3438(const Call& c) { (void)c;   const Value l_29154 = c.fn->held_()[0];  Value q2_29157 = restArgs(c, 0); 
return ({ const Value t58030 = l_29154; ({ const Value t58031[] = {Value(function(w3439, "", 1, {q2_29157}, 2))}; invoke(t58030, NM(8), SITE(36204), t58031, uint32_t(1)); }); });
}
// function 97627
Value w3595(const Call& c) { (void)c;   const double M7_30338 = num(c.fn->held_()[0]); const double wide4_30330 = num(c.fn->held_()[1]); const double h4_30329 = num(c.fn->held_()[2]); const Value put5_30333 = c.fn->held_()[3]; const Value q2_30334 = c.fn->held_()[4]; const Value side7_30328 = c.fn->held_()[5]; const double d0_30335 = num(c.fn->held_()[6]); const Value y02_30336 = c.fn->held_()[7]; const double lean5_30339 = num(c.fn->held_()[8]); const Value seed2_30331 = c.fn->held_()[9];  const Value t60980 = listOf(c[0]); Value u_30347 = element(t60980, 0.0); Value k_30348 = element(t60980, 1.0); Value e_30349 = c[1]; 
return ({ const Value t60981 = global(NM(136), SITE(37618)); ({ const Value t60982[] = {made(SHAPE(10), {Value(M7_30338)}), Value(function(w3596, "", 2, {Value(M7_30338), Value(wide4_30330), k_30348, e_30349, Value(h4_30329), u_30347, put5_30333, q2_30334, side7_30328, Value(d0_30335), y02_30336, Value(lean5_30339), seed2_30331}, 2))}; invoke(t60981, NM(80), SITE(37619), t60982, uint32_t(2)); }); });
}
// marks2 98367
Value f3631(Value w_30602, double a2_30603, Value b_30604) { Globals& G = *now_; 
Value l_30605 = Value(array());
for (Walk t61315((truthy(({ const Value t61318 = get(w_30602, NM(71), SITE(37807)); truthy(t61318) ? t61318 : get(get(w_30602, NM(63), SITE(37808)), NM(827), SITE(37809)); })) ? G.NONE3_3090 : ({ const Value t61316 = w_30602; ({ const Value t61317[] = {Value((a2_30603 - 90.0)), add(b_30604, Value(90.0)), TX(45)}; invoke(t61316, NM(73), SITE(37806), t61317, uint32_t(3)); }); }))); t61315.next();) { Value t_30606 = t61315.now();
for (Walk t61319(listed({listed({get(t_30606, NM(64), SITE(37810)), Value(1.0)}), listed({get(t_30606, NM(65), SITE(37811)), Value((-1.0))})})); t61319.next();) { const Value t61320 = listOf(t61319.now()); Value m3_30607 = element(t61320, 0.0); Value dir_30608 = element(t61320, 1.0);
for (Walk t61321(listed({Value((-26.0)), Value((-G.RUN2_3086)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t61321.next();) { Value e_30609 = t61321.now();
(void)({ const Value t61322 = l_30605; ({ const Value t61323[] = {add(m3_30607, Value((num(dir_30608) * num(e_30609))))}; invoke(t61322, NM(5), SITE(37812), t61323, uint32_t(1)); }); });
}
}
}
return l_30605;
}
// strips 99886
Value w3721(const Call& c) { (void)c;      
return Value(array());
}
// function 102496
Value w3880(const Call& c) { (void)c;     Value e_32140 = c[0]; 
return element(e_32140, 1.0);
}
// fr 103534
Value f3978(Value q2_32744, Value sc_32646) { 
return ({ const Value t65139 = sc_32646; ({ const Value t65140[] = {q2_32744, Value(0.8)}; invoke(t65139, NM(253), SITE(40458), t65140, uint32_t(2)); }); });
}
// function 106416
Value w4108(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33570 = c.fn->held_()[0]; const Value have2_33572 = c.fn->held_()[1]; const double r_33571 = num(c.fn->held_()[2]);  Value e_33576 = c[0]; 
Box* h4_33577 = box(Value(0.0));
return ({ const Value t66305[] = {({ const Value t66306 = l_33570; ({ const Value t66307[] = {Value(function(w4109, "", 2, {Value(reinterpret_cast<uint64_t>(h4_33577), 0), have2_33572, l_33570, e_33576}, 2))}; invoke(t66306, NM(41), SITE(41206), t66307, uint32_t(1)); }); }), Value(r_33571)}; call(G.blur2_3401, undefined, t66305, uint32_t(2)); });
}
// function 106585
Value w4134(const Call& c) { (void)c;   const Value K_33723 = c.fn->held_()[0]; const double back4_33725 = num(c.fn->held_()[1]);  Value p2_33742 = c[0]; Value n3_33743 = c[1]; 
return ({ const Value t66372 = get(p2_33742, NM(30), SITE(41267)); ({ const Value t66373[] = {Value(function(w4135, "", 1, {n3_33743, K_33723, Value(back4_33725)}, 2))}; invoke(t66372, NM(41), SITE(41268), t66373, uint32_t(1)); }); });
}
// function 106927
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_34050 = c.fn->held_()[0]; const Value i_34104 = c.fn->held_()[1]; const Value n3_34051 = c.fn->held_()[2]; const Value l_34103 = c.fn->held_()[3]; const Value m3_34052 = c.fn->held_()[4]; const double M7_34046 = num(c.fn->held_()[5]);  Value p_34105 = c[0]; Value j_34106 = c[1]; 
Value a2_34107 = element(element(ring5_34050, Jmax(0.0, (num(i_34104) - 1.0))), j_34106); Value b_34108 = element(element(ring5_34050, ({ double t67304 = (num(n3_34051) - 1.0); Jmin(t67304, num(add(i_34104, Value(1.0)))); })), j_34106); Value q2_34109 = element(l_34103, Jmax(0.0, (num(j_34106) - 1.0))); Value r_34110 = element(l_34103, ({ double t67305 = (num(m3_34052) - 1.0); Jmin(t67305, num(add(j_34106, Value(1.0)))); })); Value e_34111 = listed({Value(({ Value t67306 = element(b_34108, 0.0); (num(t67306) - num(element(a2_34107, 0.0))); })), Value(({ Value t67307 = element(b_34108, 1.0); (num(t67307) - num(element(a2_34107, 1.0))); })), Value(({ Value t67308 = element(b_34108, 2.0); (num(t67308) - num(element(a2_34107, 2.0))); }))}); Value f3_34112 = listed({Value(({ Value t67309 = element(r_34110, 0.0); (num(t67309) - num(element(q2_34109, 0.0))); })), Value(({ Value t67310 = element(r_34110, 1.0); (num(t67310) - num(element(q2_34109, 1.0))); })), Value(({ Value t67311 = element(r_34110, 2.0); (num(t67311) - num(element(q2_34109, 2.0))); }))});
Value v_34113 = listed({Value(({ double t67314 = ({ Value t67312 = element(e_34111, 1.0); (num(t67312) * num(element(f3_34112, 2.0))); }); (t67314 - ({ Value t67313 = element(e_34111, 2.0); (num(t67313) * num(element(f3_34112, 1.0))); })); })), Value(({ double t67317 = ({ Value t67315 = element(e_34111, 2.0); (num(t67315) * num(element(f3_34112, 0.0))); }); (t67317 - ({ Value t67316 = element(e_34111, 0.0); (num(t67316) * num(element(f3_34112, 2.0))); })); })), Value(({ double t67320 = ({ Value t67318 = element(e_34111, 0.0); (num(t67318) * num(element(f3_34112, 1.0))); }); (t67320 - ({ Value t67319 = element(e_34111, 1.0); (num(t67319) * num(element(f3_34112, 0.0))); })); }))});
double g_34114 = num(({ const Value t67323 = ({ const Value t67321 = global(NM(39), SITE(41773)); ({ Arr* t67322 = array(1); spread(t67322, v_34113); const Value t67322r = invoke(t67321, NM(1688), SITE(41774), t67322->a, uint32_t(t67322->n)); keep(t67322); t67322r; }); }); truthy(t67323) ? t67323 : Value(1.0); }));
(void)(v_34113 = ({ const Value t67324 = v_34113; ({ const Value t67325[] = {Value(function(w4198, "", 1, {Value(g_34114)}, 2))}; invoke(t67324, NM(41), SITE(41775), t67325, uint32_t(1)); }); }));
if ((({ double t67327 = ({ Value t67326 = element(v_34113, 0.0); (num(t67326) * num(element(p_34105, 0.0))); }); (t67327 + (less(j_34106, Value(M7_34046), 1) ? (num(element(v_34113, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_34113 = ({ const Value t67328 = v_34113; ({ const Value t67329[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67328, NM(41), SITE(41776), t67329, uint32_t(1)); }); }));
}
if (equal(i_34104, Value(0.0))) {
(void)(v_34113 = ({ const Value t67330[] = {listed({element(v_34113, 0.0), element(v_34113, 1.0), Value((-0.9))})}; call(G.norm_3407, undefined, t67330, uint32_t(1)); }));
}
if (equal(i_34104, Value((num(n3_34051) - 1.0)))) {
(void)(v_34113 = ({ const Value t67331[] = {listed({element(v_34113, 0.0), element(v_34113, 1.0), Value(0.9)})}; call(G.norm_3407, undefined, t67331, uint32_t(1)); }));
}
if (equal(j_34106, Value((num(m3_34052) - 1.0)))) {
(void)(v_34113 = ({ const Value t67332[] = {listed({Value(0.0), element(v_34113, 1.0), element(v_34113, 2.0)})}; call(G.norm_3407, undefined, t67332, uint32_t(1)); }));
}
return v_34113;
}
// patch4 106998
Value f4217(Value poly2_34185, Value what_34186, Value sx_34187, Value E2_33818, Box* trim_33820, Value bay4_34043, Value Hd_33846, double zH_33848, Value uH_33853, Value put5_33867, Value V3_33866, Value len_33829, double kS_33831, double S37_33823, double sideY_33832, double TT_33825, double tw_33833, double kE_33835, double th_33834) { 
if (!truthy(poly2_34185)) {
return undefined;
}
double s2_34188 = Jsign(num(sx_34187));
double k_34189 = 0.0; Value f3_34190 = undefined; double mode_34191 = 0.0;
if (equal(what_34186, Value(3.0))) {
(void)(f3_34190 = Value(function(w4218, "f3", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)));
} else {
if (equal(what_34186, Value(1.0))) {
{
(void)(f3_34190 = Value(function(w4219, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34191 = 1.0);
}
} else {
if (equal(what_34186, Value(2.0))) {
{
(void)(f3_34190 = Value(function(w4220, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34191 = 2.0);
}
} else {
{
Value z_34195 = ({ const Value t67425 = poly2_34185; ({ const Value t67426[] = {Value(function(w4221, "", 1, {}, 2))}; invoke(t67425, NM(41), SITE(41809), t67426, uint32_t(1)); }); }); double zm_34196 = (num(({ Value t67431 = ({ const Value t67427 = global(NM(39), SITE(41810)); ({ Arr* t67428 = array(1); spread(t67428, z_34195); const Value t67428r = invoke(t67427, NM(259), SITE(41811), t67428->a, uint32_t(t67428->n)); keep(t67428); t67428r; }); }); add(t67431, ({ const Value t67429 = global(NM(39), SITE(41812)); ({ Arr* t67430 = array(1); spread(t67430, z_34195); const Value t67430r = invoke(t67429, NM(260), SITE(41813), t67430->a, uint32_t(t67430->n)); keep(t67430); t67430r; }); })); })) / 2.0); double y_34197 = ({ Value t67434 = ({ const Value t67432 = poly2_34185; ({ const Value t67433[] = {Value(function(w4222, "", 2, {}, 2)), Value(0.0)}; invoke(t67432, NM(478), SITE(41814), t67433, uint32_t(2)); }); }); (num(t67434) / num(lengthOf(poly2_34185, SITE(41815)))); });
(void)(k_34189 = (less(Value(y_34197), ({ const Value t67438 = get(E2_33818, NM(238), SITE(41818)); truthy(t67438) ? t67438 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t67437 = trim_33820->v; !truthy(t67437) ? t67437 : Value(less(Value(y_34197), ({ const Value t67436 = ({ const Value t67435 = get(E2_33818, NM(477), SITE(41816)); truthy(t67435) ? t67435 : get(E2_33818, NM(636), SITE(41817)); }); truthy(t67436) ? t67436 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_34190 = Value(function(w4223, "f3", 0, {}, 2)));
if (truthy(({ const Value t67440 = ({ const Value t67439 = bay4_34043; !truthy(t67439) ? t67439 : Value((zm_34196 > (num(element(bay4_34043, 0.0)) - 2.0))); }); !truthy(t67440) ? t67440 : Value(less(Value(zm_34196), element(bay4_34043, 1.0), 0)); }))) {
(void)(k_34189 = 4.0);
}
if (truthy(({ const Value t67444 = ({ const Value t67441 = Hd_33846; !truthy(t67441) ? t67441 : Value((k_34189 < 3.0)); }); !truthy(t67444) ? t67444 : Value(less(({ const Value t67442 = global(NM(39), SITE(41819)); ({ Arr* t67443 = array(1); spread(t67443, z_34195); const Value t67443r = invoke(t67442, NM(259), SITE(41820), t67443->a, uint32_t(t67443->n)); keep(t67443); t67443r; }); }), Value((zH_33848 - 4.0)), 1)); }))) {
{
(void)(k_34189 = (truthy(({ const Value t67446 = trim_33820->v; !truthy(t67446) ? t67446 : Value(less(Value(y_34197), ({ const Value t67445 = get(E2_33818, NM(477), SITE(41821)); truthy(t67445) ? t67445 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_34190 = uH_33853);
}
}
}
}
}
}
{ double i_34201 = 1.0;
for (; ({ double t67448 = i_34201; (t67448 < (num(lengthOf(poly2_34185, SITE(41822))) - 1.0)); }); (i_34201 = (i_34201 + 1.0))) {
for (Walk t67449(((s2_34188 > 0.0) ? listed({element(poly2_34185, 0.0), element(poly2_34185, i_34201), element(poly2_34185, (i_34201 + 1.0))}) : listed({element(poly2_34185, (i_34201 + 1.0)), element(poly2_34185, i_34201), element(poly2_34185, 0.0)}))); t67449.next();) { Value q2_34202 = t67449.now();
(void)({ Value t67451 = get(q2_34202, NM(584), SITE(41823)); Value t67452 = ({ const Value t67450[] = {get(q2_34202, NM(584), SITE(41824))}; call(f3_34190, undefined, t67450, uint32_t(1)); }); double t67453 = k_34189; double t67454 = mode_34191; f4187(t67451, t67452, Value(t67453), Value(t67454), get(q2_34202, NM(97), SITE(41825)), V3_33866, len_33829); });
}
} }
return undefined;
}
// function 125175
Value w4389(const Call& c) { Globals& G = *now_; (void)c;     Value e_35060 = c[0]; 
return Value(!truthy(({ const Value t68996 = G.SPECIAL_3776; ({ const Value t68997[] = {element(e_35060, 1.0)}; invoke(t68996, NM(10), SITE(42524), t68997, uint32_t(1)); }); })));
}
// function 143379
Value w4596(const Call& c) { (void)c;   Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_36214 = c[0]; 
return Value(!f4594(x_36214, FAULTS2_35932));
}
// function 143807
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_36333 = c[0]; 
return ({ const Value t71515[] = {glue({TX(2801), get(({ Value t71516 = G.KITS_163; element(t71516, get(e2_36333, NM(117), SITE(44444))); }), NM(122), SITE(44445))}), listed({TX(2802), get(e2_36333, NM(1), SITE(44446))}), made(SHAPE(705), {f4592(e2_36333, round53_35963), glue({(truthy(get(e2_36333, NM(382), SITE(44448))) ? TX(2803) : ({ const Value t71517[] = {({ const Value t71518[] = {get(e2_36333, NM(1843), SITE(44447))}; call(cond2_35951->v, undefined, t71518, uint32_t(1)); })}; call(cap3_35960->v, undefined, t71517, uint32_t(1)); })), TX(2804)})})}; call(ch2_35949->v, undefined, t71515, uint32_t(3)); });
}
// function 143923
Value w4655(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36358 = c[0]; 
return ({ const Value t71596[] = {get(c2_36358, NM(92), SITE(44535))}; call(G.kitOf_165, undefined, t71596, uint32_t(1)); });
}
// you 144182
Value f4667(Value k_36424, Value s2_36412, Value out8_36420) { 
if (!truthy(element(get(s2_36412, NM(57), SITE(44698)), k_36424))) {
(void)({ const Value t71814 = out8_36420; ({ const Value t71815[] = {k_36424}; invoke(t71814, NM(5), SITE(44699), t71815, uint32_t(1)); }); });
}
return undefined;
}
// entrants 144228
Value f4673(Value s2_36457, Value cls_36458) { Globals& G = *now_; 
Value n3_36459 = ({ const Value t71879 = ({ const Value t71877 = global(NM(2), SITE(44750)); ({ const Value t71878[] = {G.RIVALS_4387}; invoke(t71877, NM(421), SITE(44751), t71878, uint32_t(1)); }); }); ({ const Value t71880[] = {Value(function(w4674, "", 1, {cls_36458, s2_36457}, 2))}; invoke(t71879, NM(4), SITE(44752), t71880, uint32_t(1)); }); });
return ({ const Value t71885 = ({ Arr* t71881 = array(2); spread(t71881, n3_36459); spread(t71881, ({ const Value t71883 = ({ const Value t71882[] = {s2_36457, element(get(s2_36457, NM(1871), SITE(44753)), cls_36458)}; call(G.shuffle_4341, undefined, t71882, uint32_t(2)); }); ({ const Value t71884[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t71883, NM(41), SITE(44754), t71884, uint32_t(1)); }); })); Value{t71881}; }); ({ const Value t71886[] = {Value(0.0), Value(16.0)}; invoke(t71885, NM(197), SITE(44755), t71886, uint32_t(2)); }); });
}
// function 144356
Value w4691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36498 = c.fn->held_()[0]; const Value now3_36500 = c.fn->held_()[1]; const Value car3_36499 = c.fn->held_()[2];  Value id2_36507 = c[0]; 
return Value((((!truthy(({ const Value t72060 = get(s2_36498, NM(1861), SITE(44866)); ({ const Value t72061[] = {Value(function(w4692, "", 1, {id2_36507}, 2))}; invoke(t72060, NM(8), SITE(44867), t72061, uint32_t(1)); }); })) && less(get(element(get(s2_36498, NM(1877), SITE(44868)), id2_36507), NM(1946), SITE(44869)), now3_36500, 2)) && less(get(element(get(s2_36498, NM(1877), SITE(44870)), id2_36507), NM(1918), SITE(44871)), Value(50.0), 3)) && (std::fabs(({ double t72064 = ({ Value t72063 = element(get(({ Value t72062 = G.T3_4349; element(t72062, get(element(G.RIVALS_4387, id2_36507), NM(92), SITE(44872))); }), NM(1811), SITE(44873)), 0.0); (num(t72063) * num(get(element(G.RIVALS_4387, id2_36507), NM(833), SITE(44874)))); }); (t72064 - f4665(car3_36499, Value(0.0), undefined)); })) < 1.6)));
}
// function 144745
Value w4740(const Call& c) { (void)c;   const Value what_36683 = c.fn->held_()[0];  Value x_36693 = c[0]; 
return Value(equal(get(x_36693, NM(166), SITE(45448)), what_36683));
}
// function 147571
Value w4914(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37322 = c[0]; 
(void)({ const Value t74984[] = {p2_37322, listed({listed({TX(3568), Value(0.295), Value(0.052), TX(3569)}), listed({TX(3570), Value(0.242), Value(0.052), TX(3569)}), listed({Value(toStr(({ const Value t74985 = get(s2_37276, NM(1950), SITE(47609)); !t74985.none() ? t74985 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3429)})}), made(SHAPE(797), {Value(0.62), Value(0.36), TX(3571), TX(3572)})}; call(G.plate2_1380, undefined, t74984, uint32_t(3)); });
(void)({ const Value t74986 = p2_37322; ({ const Value t74987[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3573)}; invoke(t74986, NM(584), SITE(47610), t74987, uint32_t(3)); }); });
return undefined;
}
// man 148320
Value f4980(Value t_37516, Value who4_37517, Value keys3_37518, Value base9_37519) { Globals& G = *now_; if (missing(base9_37519)) base9_37519 = Value(object()); 
double n3_37520 = 0.0;
while ((({ double t75434 = (n3_37520 + 1.0); less(Value(t75434), lengthOf(keys3_37518, SITE(47912)), 0); }) && less(element(element(keys3_37518, (n3_37520 + 1.0)), 0.0), t_37516, 2))) {
(n3_37520 = (n3_37520 + 1.0));
}
const Value t75435 = listOf(element(keys3_37518, n3_37520)); Value t0_37521 = element(t75435, 0.0); Value x02_37522 = element(t75435, 1.0); Value pose3_37523 = element(t75435, 2.0); Value t75436 = element(t75435, 3.0); if (t75436.undef()) t75436 = Value(object()); Value o_37524 = t75436; Value nx_37525 = element(keys3_37518, (n3_37520 + 1.0)); Value m3_37526 = ({ Obj* t75437 = object(7); t75437->put(NM(889), who4_37517); t75437->put(NM(0), x02_37522); t75437->put(NM(95), pose3_37523); t75437->put(NM(104), Value((num(t_37516) - num(t0_37521)))); t75437->put(NM(96), Value(1.0)); copyInto(t75437, base9_37519); copyInto(t75437, o_37524); Value{t75437}; });
if (truthy(({ const Value t75438 = nx_37525; !truthy(t75438) ? t75438 : Value((std::fabs((num(element(nx_37525, 1.0)) - num(x02_37522))) > 0.02)); }))) {
{
Value u_37527 = (truthy(get(o_37524, NM(949), SITE(47913))) ? ({ const Value t75439[] = {t_37516, t0_37521, element(nx_37525, 0.0)}; call(G.S15_4606, undefined, t75439, uint32_t(3)); }) : ({ const Value t75440[] = {Value(({ double t75441 = (num(t_37516) - num(t0_37521)); (t75441 / (num(element(nx_37525, 0.0)) - num(t0_37521))); }))}; call(G.clamp33_4604, undefined, t75440, uint32_t(1)); }));
(void)({ const Value t75443 = ({ const Value t75442[] = {x02_37522, element(nx_37525, 1.0), u_37527}; call(G.mix20_4603, undefined, t75442, uint32_t(3)); }); set(m3_37526, NM(0), t75443, SITE(47914)); t75443; });
if (!truthy(get(o_37524, NM(949), SITE(47915)))) {
{
(void)({ const double t75445 = ({ double t75444 = ((num(get(m3_37526, NM(0), SITE(47916))) - num(x02_37522)) / 0.42); (t75444 * Jsign((num(element(nx_37525, 1.0)) - num(x02_37522)))); }); set(m3_37526, NM(93), Value(t75445), SITE(47917)); t75445; });
(void)({ const double t75446 = Jsign((num(element(nx_37525, 1.0)) - num(x02_37522))); set(m3_37526, NM(96), Value(t75446), SITE(47918)); t75446; });
if (truthy(get(o_37524, NM(513), SITE(47919)))) {
{
(void)({ const double t75447 = (-num(get(m3_37526, NM(96), SITE(47920)))); set(m3_37526, NM(96), Value(t75447), SITE(47921)); t75447; });
(void)({ const double t75448 = (-num(get(m3_37526, NM(93), SITE(47922)))); set(m3_37526, NM(93), Value(t75448), SITE(47923)); t75448; });
}
}
}
}
}
}
return m3_37526;
}
Value w4980(const Call& c) { (void)c;  return Value(f4980(c[0], c[1], c[2], c[3])); }
// function 151749
Value w5237(const Call& c) { (void)c;     Value p2_38366 = c[0]; 
return f5218(p2_38366, undefined);
}
// function 151963
Value w5288(const Call& c) { (void)c;   const bool v_38502 = truthy(c.fn->held_()[0]); const Value t_38511 = c.fn->held_()[1]; const double dead2_38504 = num(c.fn->held_()[2]); const Value G15_38501 = c.fn->held_()[3]; const double dx_38512 = num(c.fn->held_()[4]);  Value p_38515 = c[0]; 
if ((v_38502 && less(t_38511, Value(dead2_38504), 1))) {
{
Value a2_38516 = ({ double t78147 = f5284(Value(dead2_38504)); add(Value(t78147), get(G15_38501, NM(1842), SITE(49364))); });
(void)({ const Value t78148 = p_38515; ({ const Value t78149[] = {listed({listed({a2_38516, Value(0.02)}), listed({add(Value(dx_38512), get(G15_38501, NM(1842), SITE(49365))), Value(0.02)})}), TX(4145), Value(0.02)}; invoke(t78148, NM(168), SITE(49366), t78149, uint32_t(3)); }); });
}
}
return undefined;
}
// x 152113
double f5339(Value t_38678, double hit2_38674) { 
return (less(t_38678, Value(hit2_38674), 0) ? ((-9.5) * Jpow((1.0 - (num(t_38678) / hit2_38674)), 1.5)) : 0.0);
}
// wheels 152499
Value f5418(Value c2_38976) { 
const Value t78979 = c2_38976; needObject(t78979); Value G15_38977 = get(t78979, NM(404), SITE(49947)); Value n3_38978 = get(G15_38977, NM(518), SITE(49948)); Value w_38979 = get(G15_38977, NM(336), SITE(49949)); Value up6_38980 = ({ const Value t78980 = get(c2_38976, NM(616), SITE(49950)); !t78980.none() ? t78980 : Value((equal(get(c2_38976, NM(889), SITE(49951)), TX(2732)) ? 0.5 : 0.2)); }); Value hx7_38981 = get(w_38979, NM(0), SITE(49952)); Value hy2_38982 = add(up6_38980, get(w_38979, NM(108), SITE(49953))); Value r_38983 = get(w_38979, NM(108), SITE(49954)); Value mx_38984 = ({ Value t78981 = add(hx7_38981, r_38983); add(t78981, Value((equal(get(c2_38976, NM(889), SITE(49955)), TX(2732)) ? 0.3 : 0.22))); }); Value pose3_38985 = (equal(get(c2_38976, NM(889), SITE(49956)), TX(2732)) ? TX(173) : TX(4243)); double wait_38986 = ((num(hx7_38981) - (num(r_38983) * 2.0)) - 0.32);
bool one7_38987 = equal(get(G15_38977, NM(9), SITE(49957)), TX(1216)); bool marta_38988 = equal(get(c2_38976, NM(889), SITE(49958)), TX(2732)); double from3_38989 = 3.02; Value light4_38990 = (truthy(get(G15_38977, NM(1114), SITE(49959))) ? TX(4162) : TX(4150)); Value gun_38991 = made(SHAPE(101), {TX(4243), TX(3817)}); double CLICK_38992 = 4.62;
return made(SHAPE(805), {TX(2887), listed({add(hx7_38981, Value(0.1)), Value((0.95 + (num(up6_38980) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_38976, NM(889), SITE(49960)), TX(2887)})}), ({ Arr* t78982 = array(5); spread(t78982, (one7_38987 ? listed({listed({Value(0.03), TX(4244)})}) : ({ const Value t78983 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t78984[] = {Value(function(w5419, "", 1, {}, 2))}; invoke(t78983, NM(41), SITE(49961), t78984, uint32_t(1)); }); }))); t78982->push(listed({Value(1.3), light4_38990, Value((-2.0))})); t78982->push(listed({Value(1.4), TX(4122), Value((-2.0)), Value(0.4), Value((marta_38988 ? 2.18 : 2.97))})); t78982->push(listed({Value(2.95), TX(4162), Value((-7.0))})); spread(t78982, (marta_38988 ? listed({listed({Value(4.05), TX(4245)}), listed({Value(CLICK_38992), TX(4153)})}) : (one7_38987 ? listed({listed({Value((from3_38989 + 0.02)), TX(4244)})}) : ({ const Value t78985 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t78986[] = {Value(function(w5420, "", 1, {Value(from3_38989)}, 2))}; invoke(t78985, NM(41), SITE(49962), t78986, uint32_t(1)); }); })))); Value{t78982}; }), Value(function(w5421, "at", 1, {hx7_38981, Value(marta_38988), mx_38984, hy2_38982, r_38983, Value(wait_38986), Value(from3_38989), Value(one7_38987), c2_38976, pose3_38985, gun_38991, Value(CLICK_38992), up6_38980, n3_38978, G15_38977}, 0))});
}
Value w5418(const Call& c) { (void)c;  return Value(f5418(c[0])); }
// function 152589
Value w5446(const Call& c) { (void)c;   const Value c2_39054 = c.fn->held_()[0];  Value p2_39081 = c[0]; 
(void)({ const Value t79162 = p2_39081; ({ const Value t79163[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_39054, NM(889), SITE(50036)), TX(2732)) ? TX(1643) : TX(3582))}; invoke(t79162, NM(584), SITE(50037), t79163, uint32_t(2)); }); });
(void)({ const Value t79164 = p2_39081; ({ const Value t79165[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4256)}; invoke(t79164, NM(108), SITE(50038), t79165, uint32_t(5)); }); });
(void)({ const Value t79166 = p2_39081; ({ const Value t79167[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3600), Value(0.0)}; invoke(t79166, NM(108), SITE(50039), t79167, uint32_t(6)); }); });
(void)({ const Value t79168 = p2_39081; ({ const Value t79169[] = {TX(3581), Value(0.005), Value((-0.115)), Value(0.055), TX(3745)}; invoke(t79168, NM(104), SITE(50040), t79169, uint32_t(5)); }); });
return undefined;
}
// function 155421
Value w5577(const Call& c) { (void)c;   const Value s2_39634 = c.fn->held_()[0];  Value q3_39645 = c[0]; 
return ({ const Value t80188 = get(q3_39645, NM(1987), SITE(50732)); !truthy(t80188) ? t80188 : Value(!truthy(({ Value t80184; t80184 = ({ const Value t80187 = ({ const Value t80185 = get(s2_39634, NM(1691), SITE(50733)); ({ const Value t80186[] = {Value(function(w5578, "", 1, {q3_39645}, 2))}; invoke(t80185, NM(332), SITE(50734), t80186, uint32_t(1)); }); }); if (t80187.none()) goto L80183; get(t80187, NM(1987), SITE(50735)); }); L80183: t80184; }))); });
}
// function 155819
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39825 = c.fn->held_()[0]; const Value s2_39826 = c.fn->held_()[1]; const Value n3_39827 = c.fn->held_()[2];   
return ({ Value t80457 = G.coatOf_4413; f5574(a2_39825, s2_39826, n3_39827, t80457, G.ADVERTS_4962); });
}
// called2 160937
Value f5668(Value et_39964, Value v_39965) { Globals& G = *now_; 
Value t_39966 = get(G.host3_5156, NM(919), SITE(51448)); Value rv_39967 = get(G.S36_5175, NM(2237), SITE(51449)); Value mine5_39968 = add(get(t_39966, NM(1449), SITE(51450)), et_39964); Value b_39969 = ({ const Value t80898[] = {get(G.S36_5175, NM(92), SITE(51451))}; call(G.best_5199, undefined, t80898, uint32_t(1)); }); bool foul_39970 = less(get(t_39966, NM(1715), SITE(51452)), Value(0.0), 1); Value won_39971 = (truthy(({ Value t80904; t80904 = get(({ const Value t80905 = get(G.S36_5175, NM(2191), SITE(51455)); if (t80905.none()) goto L80903; get(t80905, NM(311), SITE(51456)); }), NM(2003), SITE(51457)); L80903: t80904; })) ? ({ const Value t80899 = G.runs3_5354; ({ const Value t80900[] = {({ const Value t80901 = G.runs3_5354; ({ const Value t80902[] = {t_39966}; invoke(t80901, NM(2243), SITE(51453), t80902, uint32_t(1)); }); })}; invoke(t80899, NM(1940), SITE(51454), t80900, uint32_t(1)); }); }) : null); Value d_39972 = (truthy(won_39971) ? Value(({ double t80906 = (truthy(get(won_39971, NM(239), SITE(51458))) ? 1.0 : (-1.0)); (t80906 * num((equal(get(won_39971, NM(1957), SITE(51460)), TX(501)) ? get(won_39971, NM(1958), SITE(51459)) : Value(0.5)))); })) : (truthy(({ const Value t80907 = rv_39967; !truthy(t80907) ? t80907 : Value(!looseEqual(get(rv_39967, NM(447), SITE(51462)), null)); })) ? Value((num(get(rv_39967, NM(447), SITE(51461))) - num(mine5_39968))) : null)); bool rec_39973 = ((!foul_39970 && !truthy(get(get(G.S36_5175, NM(311), SITE(51463)), NM(468), SITE(51464)))) && (!truthy(b_39969) || less(et_39964, get(b_39969, NM(1954), SITE(51465)), 0))); Value out8_39974 = Value(array());
if (truthy(({ const Value t80909 = ({ const bool t80908 = !foul_39970; t80908 ? Value(t80908) : won_39971; }); !truthy(t80909) ? t80909 : Value(!looseEqual(d_39972, null)); }))) {
{
if (((std::fabs(num(d_39972)) < 0.06) && !foul_39970)) {
(void)({ const Value t80910 = out8_39974; ({ const Value t80911[] = {TX(610), Value(0.1)}; invoke(t80910, NM(5), SITE(51466), t80911, uint32_t(2)); }); });
}
(void)({ const Value t80912 = out8_39974; ({ const Value t80913[] = {add((less(d_39972, Value(0.0), 1) ? TX(1393) : TX(4395)), ((std::fabs(num(d_39972)) < 0.06) ? TX(4396) : ((std::fabs(num(d_39972)) > 1.5) ? TX(3234) : TX(26)))), Value(0.12)}; invoke(t80912, NM(5), SITE(51467), t80913, uint32_t(2)); }); });
}
} else {
if ((foul_39970 && !looseEqual(d_39972, null))) {
(void)({ const Value t80914 = out8_39974; ({ const Value t80915[] = {TX(4395), Value(0.12)}; invoke(t80914, NM(5), SITE(51468), t80915, uint32_t(2)); }); });
} else {
if (!foul_39970) {
(void)({ const Value t80916 = out8_39974; ({ const Value t80917[] = {TX(4397), Value(0.15)}; invoke(t80916, NM(5), SITE(51469), t80917, uint32_t(2)); }); });
}
}
}
(void)({ const Value t80918 = out8_39974; ({ const Value t80919[] = {({ const Value t80920 = G.pa_5157; ({ const Value t80921[] = {et_39964, v_39965, Value((less(d_39972, Value(0.0), 1) || (rec_39973 && !!truthy(b_39969)))), Value((less(d_39972, Value(0.0), 0) && !truthy(({ const bool t80922 = rec_39973; !t80922 ? Value(t80922) : b_39969; }))))}; invoke(t80920, NM(2244), SITE(51470), t80921, uint32_t(4)); }); })}; invoke(t80918, NM(5), SITE(51471), t80919, uint32_t(1)); }); });
if (truthy(({ const bool t80923 = rec_39973; !t80923 ? Value(t80923) : b_39969; }))) {
(void)({ const Value t80924 = out8_39974; ({ const Value t80925[] = {Value(0.2), TX(3010)}; invoke(t80924, NM(5), SITE(51472), t80925, uint32_t(2)); }); });
}
(void)({ const Value t80926 = G.pa_5157; ({ const Value t80927[] = {Value(2.0), out8_39974}; invoke(t80926, NM(947), SITE(51473), t80927, uint32_t(2)); }); });
if (((!foul_39970 && !truthy(get(get(G.S36_5175, NM(311), SITE(51474)), NM(468), SITE(51475)))) && less(et_39964, Value((num(get(({ Value t80929 = get(({ Value t80928 = G.cars5_5153; element(t80928, get(G.S36_5175, NM(92), SITE(51476))); }), NM(1320), SITE(51477)); element(t80929, get(G.S36_5175, NM(1320), SITE(51478))); }), NM(1811), SITE(51479))) * 1.35)), 1))) {
(void)({ const Value t80930 = G.pa_5157; ({ const Value t80931[] = {Value(0.0), Value(0.3), TX(4398)}; invoke(t80930, NM(947), SITE(51480), t80931, uint32_t(3)); }); });
}
(void)({ const Value t80932 = G.stand6_5158; ({ const Value t80933[] = {TX(4399), made(SHAPE(1007), {et_39964, v_39965, (foul_39970 ? null : d_39972), Value((rec_39973 && !!truthy(b_39969))), ({ Value t80935; t80935 = ({ const Value t80936 = b_39969; if (t80936.none()) goto L80934; get(t80936, NM(1954), SITE(51481)); }); L80934: t80935; }), Value(foul_39970)})}; invoke(t80932, NM(81), SITE(51482), t80933, uint32_t(2)); }); });
(void)({ const Value t80937[] = {Value(23.0), Value((truthy(({ const bool t80938 = rec_39973; !t80938 ? Value(t80938) : b_39969; })) ? 1.1 : ((looseEqual(d_39972, null) || less(d_39972, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5210, undefined, t80937, uint32_t(2)); });
return undefined;
}
// function 161007
Value w5672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39998 = c[0]; 
return Value(({ Value t81009 = element(s2_39998, 1.0); less(t81009, add(get(get(get(G.S36_5175, NM(910), SITE(51555)), NM(1415), SITE(51556)), NM(1704), SITE(51557)), Value(1.0)), 2); }));
}
// begin3 163073
static Sleeper g5722(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t82149 = c[0]; if (t82149.undef()) t82149 = Value(true); Value sound_40157 = t82149; 
if (truthy(get(G.S36_5175, NM(2230), SITE(52869)))) {
co_return undefined;
}
(void)({ const bool t82150 = true; set(G.S36_5175, NM(2230), Value(t82150), SITE(52870)); t82150; });
(void)({ const bool t82152 = true; set(({ const Value t82151[] = {TX(4649)}; call(G.__5148, undefined, t82151, uint32_t(1)); }), NM(931), Value(t82152), SITE(52871)); t82152; });
(void)({ const Value t82153 = get(G.body2_5149, NM(43), SITE(52872)); ({ const Value t82154[] = {TX(3020)}; invoke(t82153, NM(2272), SITE(52873), t82154, uint32_t(1)); }); });
(void)({ const Value t82155 = G.host3_5156; ({ const Value t82156[] = {TX(4650), made(SHAPE(58), {Value(false)})}; invoke(t82155, NM(2207), SITE(52874), t82156, uint32_t(2)); }); });
if (truthy(sound_40157)) {
{
(void)(co_await Wait{({ const Value t82157 = G.host3_5156; invoke(t82157, NM(2317), SITE(52875), nullptr, uint32_t(0)); })});
(void)({ const bool t82158 = true; set(G.pa_5157, NM(1577), Value(t82158), SITE(52876)); t82158; });
(void)({ const Value t82160 = ({ const Value t82159 = G.stand6_5158; invoke(t82159, NM(544), SITE(52877), nullptr, uint32_t(0)); }); ({ const Value t82161[] = {G.sets_6428}; invoke(t82160, NM(1200), SITE(52878), t82161, uint32_t(1)); }); });
}
}
{ bool t82164 = false; Value t82163; try {
(void)({ Value t82170 = G.S36_5175; ({ const Value t82169 = (co_await Wait{({ Value t82166; t82166 = ({ const Value t82167 = get(global(NM(2318), SITE(52879)), NM(2319), SITE(52880)); if (t82167.none()) goto L82165; ({ const Value t82168[] = {TX(1509)}; invoke(t82167, NM(2320), SITE(52881), t82168, uint32_t(1)); }); }); L82165: t82166; })}); set(t82170, NM(957), t82169, SITE(52882)); t82169; }); });
}
 catch (Thrown& t82162) { t82164 = true; t82163 = t82162.v; } if (t82164) { 
} }
co_return undefined;
}
Value w5722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// turn 111
Value w5756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_40188 = c[0]; 
(void)({ const bool t82305 = (!!truthy(on13_40188) && !!truthy(get(self, NM(1180), SITE(53002)))); set(self, NM(81), Value(t82305), SITE(53003)); t82305; });
{ try {
(void)({ Value t82308; t82308 = ({ const Value t82309 = get(self, NM(1888), SITE(53004)); if (t82309.none()) goto L82307; ({ const Value t82310[] = {made(SHAPE(524), {Value(!!truthy(on13_40188))})}; invoke(t82309, NM(2335), SITE(53005), t82310, uint32_t(1)); }); }); L82307: t82308; });
}
 catch (Thrown& t82306) { (void)t82306; 
} }
if (!truthy(get(self, NM(81), SITE(53006)))) {
{
(void)({ const double t82311 = 0.0; set(get(self, NM(586), SITE(53007)), NM(7), Value(t82311), SITE(53008)); t82311; });
(void)({ const Value t82312 = self; invoke(t82312, NM(161), SITE(53009), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 246
Value w5772(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t82522 = listOf(c[0]); Value k_40244 = element(t82522, 0.0); Value v_40245 = element(t82522, 1.0); 
return listed({k_40244, listed({({ const Value t82523[] = {Value(({ Value t82524 = element(v_40245, 0.0); (num(t82524) / Jmax(1.0, num(lengthOf(get(self, NM(74), SITE(53225)), SITE(53226))))); }))}; call(G.r1_9, undefined, t82523, uint32_t(1)); }), Value(Jround(num(element(v_40245, 1.0))))})});
}
// constructor 283
Value w5780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82567 = null; set(self, NM(104), t82567, SITE(53267)); t82567; });
(void)({ const double t82568 = 0.0; set(self, NM(2309), Value(t82568), SITE(53268)); t82568; });
(void)({ const double t82569 = 0.0; set(self, NM(1252), Value(t82569), SITE(53269)); t82569; });
(void)({ const double t82570 = 0.0; set(self, NM(614), Value(t82570), SITE(53270)); t82570; });
(void)({ const Value t82571 = Value(array()); set(self, NM(436), t82571, SITE(53271)); t82571; });
(void)({ const double t82572 = 0.0; set(self, NM(875), Value(t82572), SITE(53272)); t82572; });
return self;
}
// function 3320
Value w6081(const Call& c) { (void)c;   const Value p_41963 = c.fn->held_()[0]; const Value l_41969 = c.fn->held_()[1]; const Value m3_41970 = c.fn->held_()[2];  const Value t86580 = listOf(c[0]); Value c2_41975 = element(t86580, 0.0); Value on13_41976 = element(t86580, 1.0); Value i_41977 = c[1]; 
return ({ const Value t86581 = p_41963; ({ const Value t86582[] = {Value(({ double t86583 = (num(l_41969) - 15.0); (t86583 + (num(i_41977) * 15.0)); })), Value((num(m3_41970) - 28.0)), Value(4.8), (truthy(on13_41976) ? c2_41975 : TX(204))}; invoke(t86581, NM(215), SITE(56218), t86582, uint32_t(4)); }); });
}
// back 5376
Value w6228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_42952 = c[0]; Value S37_42953 = c[1]; 
Value H6_42954 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t88683 = p_42952; ({ const Value t88684[] = {H6_42954, Value(5.0), TX(5228), TX(5490), Value(1.6)}; invoke(t88683, NM(250), SITE(57496), t88684, uint32_t(5)); }); });
(void)({ const Value t88685 = p_42952; ({ const Value t88686[] = {({ const Value t88687 = H6_42954; ({ const Value t88688[] = {Value(function(w6229, "", 2, {}, 2))}; invoke(t88687, NM(41), SITE(57497), t88688, uint32_t(1)); }); }), Value(4.0), ({ const Value t88689 = p_42952; ({ const Value t88690[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5491), TX(3522)}; invoke(t88689, NM(1043), SITE(57498), t88690, uint32_t(6)); }); })}; invoke(t88685, NM(250), SITE(57499), t88686, uint32_t(3)); }); });
(void)({ const Value t88691 = self; ({ const Value t88692[] = {p_42952, S37_42953, Value(function(w6230, "", 2, {S37_42953}, 2))}; invoke(t88691, NM(921), SITE(57500), t88692, uint32_t(3)); }); });
(void)({ const Value t88693 = p_42952; ({ const Value t88694[] = {S37_42953, Value(91.0), Value(12.5), TX(5492), made(SHAPE(1068), {({ Obj* t88695 = object(2); copyInto(t88695, G.SQUARE_194); t88695->put(NM(2457), Value(0.16)); Value{t88695}; }), TX(5493)})}; invoke(t88693, NM(2466), SITE(57501), t88694, uint32_t(5)); }); });
(void)({ const Value t88696 = p_42952; ({ const Value t88697[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5494)}; invoke(t88696, NM(250), SITE(57502), t88697, uint32_t(3)); }); });
(void)({ const Value t88698 = p_42952; ({ const Value t88699[] = {add(TX(5495), get(S37_42953, NM(2467), SITE(57503))), Value(0.0), Value(45.5), Value(7.5), TX(3908), made(SHAPE(1003), {Value(1.0)})}; invoke(t88698, NM(570), SITE(57504), t88699, uint32_t(6)); }); });
(void)({ const Value t88700 = p_42952; ({ const Value t88701[] = {TX(4909), Value((-100.0)), Value(71.0), Value(7.0), TX(5496), made(SHAPE(1111), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t88700, NM(570), SITE(57505), t88701, uint32_t(6)); }); });
return undefined;
}
// X 6416
Value w6305(const Call& c) { (void)c;     Value f3_43389 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_43389))));
}
// live 6473
Value w6315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43425 = c[0]; Value S37_43426 = c[1]; Value D9_43427 = c[2]; Value v_43428 = c[3]; 
Value t_43429 = get(v_43428, NM(104), SITE(58512)); Value q2_43430 = Value(function(w6316, "q2", 2, {p_43425, self}, 2));
(void)({ const Value t90308[] = {Value(0.0), ({ const Value t90309[] = {t_43429}; call(G.oilP_179, undefined, t90309, uint32_t(1)); })}; call(q2_43430, undefined, t90308, uint32_t(2)); });
(void)({ const Value t90310[] = {Value(1.0), ({ const Value t90311[] = {t_43429}; call(G.water_181, undefined, t90311, uint32_t(1)); })}; call(q2_43430, undefined, t90310, uint32_t(2)); });
(void)({ const Value t90312[] = {Value(5.0), ({ const Value t90313[] = {t_43429, D9_43427}; call(G.fuel_182, undefined, t90313, uint32_t(2)); })}; call(q2_43430, undefined, t90312, uint32_t(2)); });
if (truthy(get(v_43428, NM(81), SITE(58513)))) {
(void)({ const Value t90314 = p_43425; ({ const Value t90315[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_43429, NM(2211), SITE(58514))) ? TX(5823) : TX(5816))}; invoke(t90314, NM(215), SITE(58515), t90315, uint32_t(4)); }); });
}
(void)({ const Value t90316 = p_43425; ({ const Value t90317[] = {get(v_43428, NM(57), SITE(58516)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t90318 = v_43428; ({ const Value t90319[] = {TX(5814), TX(4934)}; invoke(t90318, NM(205), SITE(58517), t90319, uint32_t(2)); }); }), ({ Obj* t90320 = object(2); copyInto(t90320, G.SANS_191); t90320->put(NM(2435), Value(28.0)); Value{t90320}; })}; invoke(t90316, NM(2464), SITE(58518), t90317, uint32_t(6)); }); });
(void)({ const Value t90321 = p_43425; ({ const Value t90322[] = {get(v_43428, NM(879), SITE(58519)), Value(102.0), Value(40.0), Value(22.0), TX(5814), ({ Obj* t90323 = object(2); copyInto(t90323, G.SANS_191); t90323->put(NM(2435), Value(54.0)); Value{t90323}; })}; invoke(t90321, NM(2464), SITE(58520), t90322, uint32_t(6)); }); });
(void)({ const Value t90324 = p_43425; ({ const Value t90325[] = {get(v_43428, NM(2473), SITE(58521)), Value(102.0), Value(61.0), Value(8.6), TX(5817), made(SHAPE(1071), {Value(44.0)})}; invoke(t90324, NM(60), SITE(58522), t90325, uint32_t(6)); }); });
(void)({ const Value t90326 = p_43425; ({ const Value t90327[] = {Value((-62.0)), Value(4.0), ({ const Value t90328 = p_43425; ({ const Value t90329[] = {S37_43426, get(v_43428, NM(28), SITE(58523))}; invoke(t90328, NM(1369), SITE(58524), t90329, uint32_t(2)); }); }), TX(4837), Value(67.0), Value(6.0), TX(5281), Value(13.0)}; invoke(t90326, NM(527), SITE(58525), t90327, uint32_t(8)); }); });
(void)({ const Value t90330 = p_43425; ({ const Value t90331[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(5824)}; invoke(t90330, NM(215), SITE(58526), t90331, uint32_t(4)); }); });
(void)({ const Value t90332 = p_43425; ({ const Value t90333[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(5819)}; invoke(t90332, NM(313), SITE(58527), t90333, uint32_t(5)); }); });
return undefined;
}
// function 6522
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value p_43441 = c.fn->held_()[0];  Value f3_43446 = c[0]; Value i_43447 = c[1]; 
Value a2_43448 = ({ const Value t90400[] = {Value(((-76.0) + (num(i_43447) * 38.0)))}; call(G.clk_170, undefined, t90400, uint32_t(1)); });
(void)({ const Value t90401 = p_43441; ({ const Value t90402[] = {Value((std::cos(num(a2_43448)) * 68.0)), Value((4.0 + (std::sin(num(a2_43448)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_43446, TX(4862), Value(0.12)}; invoke(t90401, NM(2470), SITE(58563), t90402, uint32_t(8)); }); });
return undefined;
}
// cell 6653
Value w6336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43502 = c[0]; Value m3_43503 = c[1]; Value f3_43504 = c[2]; Value c2_43505 = c[3]; Value t90585 = c[4]; if (t90585.undef()) t90585 = Value(26.0); Value n3_43506 = t90585; 
const Value t90588 = listOf(({ const Value t90586 = self; ({ const Value t90587[] = {m3_43503, f3_43504}; invoke(t90586, NM(614), SITE(58685), t90587, uint32_t(2)); }); })); Value x_43507 = element(t90588, 0.0); Value y_43508 = element(t90588, 1.0); Value w_43509 = ({ const Value t90589[] = {Value(20.0), Value(9.0), f3_43504}; call(G.mix2_171, undefined, t90589, uint32_t(3)); }); double h4_43510 = ((100.0 / num(n3_43506)) * 0.74);
(void)({ const Value t90590 = p_43502; ({ const Value t90591[] = {listed({Value((num(x_43507) - ({ double t90592 = (num(w_43509) / 2.0); (t90592 * (less(m3_43503, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_43508, Value((h4_43510 / 2.0))), add(x_43507, Value((num(w_43509) / 2.0))), add(y_43508, Value((h4_43510 / 2.0))), Value(({ Value t90593 = add(x_43507, Value((num(w_43509) / 2.0))); (num(t90593) - ((num(m3_43503) * h4_43510) * 0.6)); })), Value((num(y_43508) - (h4_43510 / 2.0))), Value(({ double t90594 = (num(x_43507) - (num(w_43509) / 2.0)); (t90594 - ((num(m3_43503) * h4_43510) * 0.6)); })), Value((num(y_43508) - (h4_43510 / 2.0)))})}; invoke(t90590, NM(210), SITE(58686), t90591, uint32_t(1)); }); });
(void)({ const Value t90595 = c2_43505; set(get(p_43502, NM(0), SITE(58687)), NM(49), t90595, SITE(58688)); t90595; });
(void)({ const Value t90596 = get(p_43502, NM(0), SITE(58689)); invoke(t90596, NM(143), SITE(58690), nullptr, uint32_t(0)); });
return undefined;
}
// function 6966
Value w6377(const Call& c) { Globals& G = *now_; (void)c;   const Value p_43654 = c.fn->held_()[0]; const double x_43663 = num(c.fn->held_()[1]); const Value g_43659 = c.fn->held_()[2]; const Value G15_43658 = c.fn->held_()[3];  const Value t91060 = listOf(c[0]); Value n3_43665 = element(t91060, 0.0); Value s2_43666 = element(t91060, 1.0); Value q2_43667 = element(t91060, 2.0); Value i_43668 = c[1]; 
double y_43669 = ((-51.0) + (num(i_43668) * 32.5));
(void)({ const Value t91061 = p_43654; ({ const Value t91062[] = {n3_43665, Value((x_43663 - 27.0)), Value(y_43669), Value(7.6), g_43659, made(SHAPE(1142), {TX(5276), TX(35), Value(500.0), Value(29.0)})}; invoke(t91061, NM(60), SITE(59020), t91062, uint32_t(6)); }); });
(void)({ const Value t91063 = p_43654; ({ const Value t91064[] = {s2_43666, Value((x_43663 + 27.0)), Value(y_43669), Value(8.4), G15_43658, made(SHAPE(1142), {TX(5276), TX(32), Value(700.0), Value(22.0)})}; invoke(t91063, NM(60), SITE(59021), t91064, uint32_t(6)); }); });
(void)({ const Value t91065 = p_43654; ({ const Value t91066[] = {Value((x_43663 - 27.0)), Value((y_43669 + 8.0)), Value(54.0), Value(5.0), TX(5947)}; invoke(t91065, NM(235), SITE(59022), t91066, uint32_t(5)); }); });
(void)({ const Value t91067 = p_43654; ({ const Value t91068[] = {Value((x_43663 - 27.0)), Value((y_43669 + 8.0)), Value((54.0 * num(({ const Value t91069[] = {q2_43667}; call(G.clamp3_169, undefined, t91069, uint32_t(1)); })))), Value(5.0), G15_43658}; invoke(t91067, NM(235), SITE(59023), t91068, uint32_t(5)); }); });
return undefined;
}
// frac 7668
Value w6417(const Call& c) { (void)c;     Value x_43906 = c[0]; 
return Value((num(x_43906) - std::floor(num(x_43906))));
}
// inside 8084
Value w6446(const Call& c) { (void)c;     Value l_43989 = c[0]; Value x_43990 = c[1]; Value y_43991 = c[2]; 
bool q2_43992 = false;
{ double i_43993 = 0.0; double j_43994 = (num(lengthOf(l_43989, SITE(59640))) - 1.0);
for (; ({ double t91772 = i_43993; less(Value(t91772), lengthOf(l_43989, SITE(59641)), 0); }); (void)(j_43994 = ({ const double t91770 = i_43993; i_43993 = (t91770 + 1.0); t91770; }))) {
if ((({ bool t91773 = less(element(element(l_43989, i_43993), 1.0), y_43991, 1); !(t91773 == less(element(element(l_43989, j_43994), 1.0), y_43991, 1)); }) && less(x_43990, ({ double t91778 = ({ double t91777 = ({ double t91775 = ({ Value t91774 = element(element(l_43989, j_43994), 0.0); (num(t91774) - num(element(element(l_43989, i_43993), 0.0))); }); (t91775 * (num(y_43991) - num(element(element(l_43989, i_43993), 1.0)))); }); (t91777 / ({ Value t91776 = element(element(l_43989, j_43994), 1.0); (num(t91776) - num(element(element(l_43989, i_43993), 1.0))); })); }); add(Value(t91778), element(element(l_43989, i_43993), 0.0)); }), 0))) {
(void)(q2_43992 = !q2_43992);
}
} }
return Value(q2_43992);
}
// workOf 8291
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value name_44014 = c[0]; Value sh3_44015 = c[1]; 
Value w_44016 = ({ const Value t91793 = G.store_271; ({ const Value t91794[] = {sh3_44015}; invoke(t91793, NM(159), SITE(59644), t91794, uint32_t(1)); }); });
if (({ Value t91795 = w_44016; equal(t91795, ({ 0.0; undefined; })); })) {
{
double s2_44017 = 0.0;
Value l_44018 = (truthy(get(sh3_44015, NM(194), SITE(59647))) ? ({ const Value t91796 = get(sh3_44015, NM(194), SITE(59645)); ({ const Value t91797[] = {Value((-1.0))}; invoke(t91796, NM(6), SITE(59646), t91797, uint32_t(1)); }); }) : sh3_44015);
for (Walk t91798(l_44018); t91798.next();) { Value p_44019 = t91798.now();
(void)(s2_44017 = Jmod(({ double t91800 = ({ double t91799 = (s2_44017 * 31.0); (t91799 + std::fabs(double(i32((num(element(p_44019, 0.0)) * 997.0)) | i32(0.0)))); }); (t91800 + double(i32((num(element(p_44019, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t91801 = G.store_271; ({ const Value t91802[] = {sh3_44015, (w_44016 = ({ Value t91805 = ({ const Value t91803 = name_44014; ({ const Value t91804[] = {regex(TX(5992), ""), TX(26)}; invoke(t91803, NM(1515), SITE(59648), t91804, uint32_t(2)); }); }); f74(t91805, sh3_44015, s2_44017); }))}; invoke(t91801, NM(162), SITE(59649), t91802, uint32_t(2)); }); });
}
}
return w_44016;
}
// wide 9120
Value w6489(const Call& c) { (void)c;     Value b_44143 = c[0]; 
return (equal(get(b_44143, NM(9), SITE(59780)), TX(2069)) ? Value((num(get(b_44143, NM(321), SITE(59777))) * 1.6)) : ({ Value t91971 = get(b_44143, NM(321), SITE(59778)); add(t91971, Value(Jmax((num(get(b_44143, NM(321), SITE(59779))) * 0.6), 620.0))); }));
}
// function 9952
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const Value world_44534 = c.fn->held_()[0];  Value q2_44619 = c[0]; 
return ({ const Value t93111[] = {world_44534, element(q2_44619, 2.0)}; call(G.far2_358, undefined, t93111, uint32_t(2)); });
}
// has 10698
Value w6624(const Call& c) { (void)c;     Value R3_44917 = c[0]; 
return get(R3_44917, NM(2507), SITE(61048));
}
// hospice 11454
Value w6676(const Call& c) { Globals& G = *now_; (void)c;     Value K_45258 = c[0]; Value i_45259 = c[1]; Value T4_45260 = c[2]; 
const Value t94724 = K_45258; needObject(t94724); Value c2_45261 = get(t94724, NM(110), SITE(61615)); Value css11_45262 = get(t94724, NM(198), SITE(61616)); Value L2_45263 = get(t94724, NM(154), SITE(61617)); const Value t94725 = T4_45260; needObject(t94725); Value m3_45264 = get(t94725, NM(200), SITE(61618)); Value X_45265 = get(t94725, NM(90), SITE(61619)); Value y_45266 = get(t94725, NM(33), SITE(61620)); Value mat5_45267 = ({ const Value t94726[] = {K_45258}; call(G.near2_427, undefined, t94726, uint32_t(1)); }); double nw_45268 = (6.0 + Jmod(num(get(i_45259, NM(86), SITE(61621))), 4.0)); double nf_45269 = (2.0 + Jmod(double(i32(num(get(i_45259, NM(86), SITE(61622)))) >> (u32(2.0) & 31)), 3.0)); double w_45270 = (1.0 + (nw_45268 * 2.9)); double H0_45271 = (0.4 + (nf_45269 * 2.6)); double form_45272 = Jmod(double(i32(num(get(i_45259, NM(86), SITE(61623)))) >> (u32(4.0) & 31)), 3.0); Value side7_45273 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_45272); Value shut3_45274 = ({ Value t94727 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t94727, Jmod(double(i32(num(get(i_45259, NM(86), SITE(61624)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t94728 = get(K_45258, NM(205), SITE(61625)); set(c2_45261, NM(140), t94728, SITE(61626)); t94728; });
(void)({ const double t94729 = 1.0; set(c2_45261, NM(144), Value(t94729), SITE(61627)); t94729; });

(void)({ Value t94732 = ((form_45272 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_45271)}), listed({Value((w_45270 / 2.0)), Value((H0_45271 + (w_45270 * 0.2)))}), listed({Value(w_45270), Value(H0_45271)}), listed({Value(w_45270), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_45271)}), listed({Value(w_45270), Value(H0_45271)}), listed({Value(w_45270), Value(0.0)})})); f6677(t94732, ({ const Value t94730[] = {({ Value t94731 = G.PLASTER_424; element(t94731, Jmod(num(get(i_45259, NM(86), SITE(61628))), 4.0)); })}; call(mat5_45267, undefined, t94730, uint32_t(1)); }), c2_45261, X_45265, m3_45264, y_45266); });
(void)({ Value t94735 = ((form_45272 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_45271 - 0.6))}), listed({Value((w_45270 / 2.0)), Value(((H0_45271 + (w_45270 * 0.2)) + 0.5))}), listed({Value((w_45270 + 1.0)), Value((H0_45271 - 0.6))}), listed({Value((w_45270 / 2.0)), Value(((H0_45271 + (w_45270 * 0.2)) - 0.5))})}) : ((form_45272 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_45271 - 0.2))}), listed({Value(0.6), Value((H0_45271 + 2.6))}), listed({Value(2.4), Value((H0_45271 + 4.0))}), listed({Value((w_45270 - 2.4)), Value((H0_45271 + 4.0))}), listed({Value((w_45270 - 0.6)), Value((H0_45271 + 2.6))}), listed({Value((w_45270 + 0.5)), Value((H0_45271 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_45271 - 0.2))}), listed({Value(1.6), Value((H0_45271 + 3.4))}), listed({Value((w_45270 - 1.6)), Value((H0_45271 + 3.4))}), listed({Value((w_45270 + 0.8)), Value((H0_45271 - 0.2))})}))); f6677(t94735, (less(get(K_45258, NM(307), SITE(61629)), Value(0.3), 1) ? ({ const Value t94733[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45267, undefined, t94733, uint32_t(1)); }) : ({ const Value t94734[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_45267, undefined, t94734, uint32_t(1)); })), c2_45261, X_45265, m3_45264, y_45266); });
(void)({ Value t94737 = listed({listed({Value(w_45270), Value(0.0)}), listed({Value(w_45270), Value(3.2)}), listed({Value((w_45270 + 7.0)), Value(3.2)}), listed({Value((w_45270 + 7.0)), Value(0.0)})}); f6677(t94737, ({ const Value t94736[] = {side7_45273}; call(mat5_45267, undefined, t94736, uint32_t(1)); }), c2_45261, X_45265, m3_45264, y_45266); });
{ double f3_45281 = 0.0;
for (; (f3_45281 < nf_45269); (f3_45281 = (f3_45281 + 1.0))) {
{ double e_45282 = 0.0;
for (; (e_45282 < nw_45268); (e_45282 = (e_45282 + 1.0))) {
{
(void)({ const Value t94750 = ({ const Value t94740[] = {({ const Value t94741[] = {K_45258, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t94742 = L2_45263; ({ const Value t94743[] = {({ const Value t94744 = T4_45260; ({ const Value t94745[] = {Value(4.0), Value(({ double t94746 = (e_45282 * 3.0); (t94746 + f3_45281); }))}; invoke(t94744, NM(108), SITE(61630), t94745, uint32_t(2)); }); }), ({ const Value t94747 = T4_45260; ({ const Value t94748[] = {Value(14.0), Value(({ double t94749 = (e_45282 * 3.0); (t94749 + f3_45281); }))}; invoke(t94747, NM(108), SITE(61631), t94748, uint32_t(2)); }); })}; invoke(t94742, NM(239), SITE(61632), t94743, uint32_t(2)); }); }))))}; call(G.lamp_429, undefined, t94741, uint32_t(3)); })}; call(css11_45262, undefined, t94740, uint32_t(1)); }); set(c2_45261, NM(49), t94750, SITE(61633)); t94750; });
(void)({ const Value t94751 = c2_45261; ({ const Value t94752[] = {add(X_45265, Value(((1.2 + (e_45282 * 2.9)) * num(m3_45264)))), Value((num(y_45266) - ((2.2 + (f3_45281 * 2.6)) * num(m3_45264)))), Value((1.0 * num(m3_45264))), Value((1.3 * num(m3_45264)))}; invoke(t94751, NM(243), SITE(61634), t94752, uint32_t(4)); }); });
(void)({ const Value t94754 = ({ const Value t94753[] = {shut3_45274}; call(mat5_45267, undefined, t94753, uint32_t(1)); }); set(c2_45261, NM(49), t94754, SITE(61635)); t94754; });
(void)({ const Value t94755 = c2_45261; ({ const Value t94756[] = {add(X_45265, Value(((0.75 + (e_45282 * 2.9)) * num(m3_45264)))), Value((num(y_45266) - ((2.2 + (f3_45281 * 2.6)) * num(m3_45264)))), Value((0.38 * num(m3_45264))), Value((1.3 * num(m3_45264)))}; invoke(t94755, NM(243), SITE(61636), t94756, uint32_t(4)); }); });
(void)({ const Value t94757 = c2_45261; ({ const Value t94758[] = {add(X_45265, Value(((2.27 + (e_45282 * 2.9)) * num(m3_45264)))), Value((num(y_45266) - ((2.2 + (f3_45281 * 2.6)) * num(m3_45264)))), Value((0.38 * num(m3_45264))), Value((1.3 * num(m3_45264)))}; invoke(t94757, NM(243), SITE(61637), t94758, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t94761 = ({ const Value t94759 = K_45258; ({ const Value t94760[] = {Value(Jmin(15.0, (1.9 * num(m3_45264)))), Value(700.0)}; invoke(t94759, NM(255), SITE(61638), t94760, uint32_t(2)); }); }); set(c2_45261, NM(48), t94761, SITE(61639)); t94761; });
(void)({ const Value t94764 = (less(get(K_45258, NM(307), SITE(61640)), Value(0.3), 1) ? ({ const Value t94762[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_45267, undefined, t94762, uint32_t(1)); }) : ({ const Value t94763[] = {((form_45272 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_45267, undefined, t94763, uint32_t(1)); })); set(c2_45261, NM(49), t94764, SITE(61641)); t94764; });
(void)({ const Value t94765 = TX(34); set(c2_45261, NM(52), t94765, SITE(61642)); t94765; });
(void)({ const Value t94766 = c2_45261; ({ const Value t94767[] = {({ Value t94768 = listed({TX(6055), TX(6056), TX(6057), TX(6058), TX(6059)}); element(t94768, Jmod(num(get(i_45259, NM(86), SITE(61643))), 5.0)); }), add(X_45265, Value(((w_45270 / 2.0) * num(m3_45264)))), Value((num(y_45266) - (((form_45272 == 1.0) ? (H0_45271 - 0.1) : (H0_45271 + 0.8)) * num(m3_45264))))}; invoke(t94766, NM(53), SITE(61644), t94767, uint32_t(3)); }); });
(void)({ const Value t94769 = TX(35); set(c2_45261, NM(52), t94769, SITE(61645)); t94769; });
(void)({ const Value t94771 = ({ const Value t94770[] = {G.WARM5_422, Value((0.25 + (0.6 * num(get(L2_45263, NM(189), SITE(61646))))))}; call(css11_45262, undefined, t94770, uint32_t(2)); }); set(c2_45261, NM(49), t94771, SITE(61647)); t94771; });
(void)({ const Value t94772 = c2_45261; ({ const Value t94773[] = {add(X_45265, Value(((w_45270 + 1.0) * num(m3_45264)))), Value((num(y_45266) - (2.5 * num(m3_45264)))), Value((5.0 * num(m3_45264))), Value((1.5 * num(m3_45264)))}; invoke(t94772, NM(243), SITE(61648), t94773, uint32_t(4)); }); });
(void)({ double t94774 = (num(X_45265) - (3.0 * num(m3_45264))); f196(K_45258, Value(t94774), y_45266, m3_45264, 8.0, get(i_45259, NM(86), SITE(61649))); });
(void)({ double t94775 = (num(X_45265) - (5.5 * num(m3_45264))); f196(K_45258, Value(t94775), y_45266, m3_45264, 8.0, add(get(i_45259, NM(86), SITE(61650)), Value(1.0))); });
if (less(get(K_45258, NM(307), SITE(61651)), Value(0.6), 0)) {
{
Value P14_45283 = get(get(get(get(K_45258, NM(101), SITE(61652)), NM(63), SITE(61653)), NM(560), SITE(61654)), NM(237), SITE(61655)); Value H6_45284 = Value(function(w6679, "H6", 1, {K_45258, i_45259}, 2));
{ double e_45286 = 0.0;
for (; (e_45286 < 5.0); (e_45286 = (e_45286 + 1.0))) {
{
Value k_45287 = ({ Value t94778 = listed({TX(1279), TX(1278), TX(2041), TX(2042), TX(1953)}); element(t94778, Jmod(num(({ double t94777 = e_45286; add(Value(t94777), get(i_45259, NM(86), SITE(61656))); })), 5.0)); });
if (!equal(k_45287, TX(1953))) {
(void)({ const Value t94779 = K_45258; ({ const Value t94780[] = {made(SHAPE(430), {k_45287, ({ Value t94781 = add(get(i_45259, NM(64), SITE(61657)), Value(11.0)); add(t94781, Value((e_45286 * 5.6))); }), Value((truthy(double(i32(e_45286) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_45283, ({ Value t94783 = ({ double t94782 = (e_45286 * 5.0); add(Value(t94782), get(i_45259, NM(86), SITE(61658))); }); Jmod(num(t94783), num(lengthOf(P14_45283, SITE(61659)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_45259, NM(88), SITE(61660))) - 3.0)), H6_45284}; invoke(t94779, NM(1454), SITE(61661), t94780, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_45288 = 0.0;
for (; (e_45288 < 6.0); (e_45288 = (e_45288 + 1.0))) {
if (({ Value t94787 = get(L2_45263, NM(328), SITE(61662)); less(t94787, Value(((-1.0) - (5.0 * num(({ const Value t94785 = T4_45260; ({ const Value t94786[] = {Value(8.0), Value(e_45288)}; invoke(t94785, NM(108), SITE(61663), t94786, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_45289 = ({ const Value t94788[] = {K_45258, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t94789 = T4_45260; ({ const Value t94790[] = {Value(9.0), Value(e_45288)}; invoke(t94789, NM(108), SITE(61664), t94790, uint32_t(2)); }); })) * 2.0))}; call(G.loop_430, undefined, t94788, uint32_t(5)); });
(void)({ const Value t94791 = K_45258; ({ const Value t94792[] = {({ Value t94794 = ({ Value t94793 = add(get(i_45259, NM(64), SITE(61665)), Value(2.0)); add(t94793, Value((e_45288 * 5.0))); }); add(t94794, (truthy(double(i32(e_45288) & i32(1.0))) ? get(a2_45289, NM(0), SITE(61666)) : Value(0.0))); }), Value((num(get(i_45259, NM(88), SITE(61667))) - 4.2)), ({ Obj* t94795 = object(6); copyInto(t94795, ({ const Value t94796 = K_45258; ({ const Value t94797[] = {({ Value t94798 = get(i_45259, NM(86), SITE(61668)); add(t94798, Value(e_45288)); })}; invoke(t94796, NM(330), SITE(61669), t94797, uint32_t(1)); }); })); t94795->put(NM(96), get(a2_45289, NM(96), SITE(61670))); t94795->put(NM(93), (truthy(double(i32(e_45288) & i32(1.0))) ? Value(((num(get(a2_45289, NM(1180), SITE(61671))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t94795->put(NM(95), (truthy(double(i32(e_45288) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t94799 = listed({TX(613), TX(614), TX(49)}); element(t94799, Jmod(e_45288, 3.0)); }), TX(49)) ? TX(49) : TX(51)))); t94795->put(NM(10), ({ Value t94800 = listed({TX(613), ({ 0.0; undefined; }), TX(614)}); element(t94800, Jmod(e_45288, 3.0)); })); t94795->put(NM(125), Value(Jmod(e_45288, 3.0))); Value{t94795}; })}; invoke(t94791, NM(107), SITE(61672), t94792, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// land_ 11880
Value w6716(const Call& c) { (void)c;     Value K_45540 = c[0]; Value z_45541 = c[1]; Value q2_45542 = c[2]; Value t95476 = c[3]; if (t95476.undef()) t95476 = Value(1.0); Value a2_45543 = t95476; 
return ({ const Value t95477 = K_45540; ({ const Value t95478[] = {({ const Value t95479 = K_45540; ({ const Value t95480[] = {z_45541, ({ const Value t95481 = K_45540; ({ const Value t95482[] = {({ const Value t95483 = get(K_45540, NM(154), SITE(62148)); ({ const Value t95484[] = {q2_45542}; invoke(t95483, NM(237), SITE(62149), t95484, uint32_t(1)); }); }), a2_45543}; invoke(t95481, NM(253), SITE(62150), t95482, uint32_t(2)); }); })}; invoke(t95479, NM(256), SITE(62151), t95480, uint32_t(2)); }); })}; invoke(t95477, NM(198), SITE(62152), t95478, uint32_t(1)); }); });
}
// paddle 13834
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     Value K_46415 = c[0]; Value i_46416 = c[1]; Value T4_46417 = c[2]; 
Value A3_46418 = ({ const Value t98295[] = {K_46415, i_46416, T4_46417, Value(4.0), Value(520.0)}; call(G.afloat_457, undefined, t98295, uint32_t(5)); });
if (!truthy(A3_46418)) {
return undefined;
}
Value P14_46419 = ({ Value t98296 = get(A3_46418, NM(809), SITE(64085)); f92(K_46415, t98296, made(SHAPE(177), {get(A3_46418, NM(96), SITE(64086))})); });
(void)({ const Value t98297[] = {K_46415, P14_46419, Value((-31.0)), Value(34.0)}; call(G.wake2_456, undefined, t98297, uint32_t(4)); });
(void)({ const Value t98298 = P14_46419; ({ const Value t98299[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t98298, NM(211), SITE(64087), t98299, uint32_t(2)); }); });
(void)({ const Value t98300 = P14_46419; ({ const Value t98301[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_46418, NM(200), SITE(64088))))))}; invoke(t98300, NM(213), SITE(64089), t98301, uint32_t(3)); }); });
(void)({ const Value t98302 = P14_46419; ({ const Value t98303[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t98302, NM(212), SITE(64090), t98303, uint32_t(5)); }); });
(void)({ const Value t98304 = P14_46419; ({ const Value t98305[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_46416, NM(86), SITE(64091)), made(SHAPE(423), {Value(1.0)})}; invoke(t98304, NM(222), SITE(64092), t98305, uint32_t(10)); }); });
(void)({ const Value t98306 = P14_46419; ({ const Value t98307[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t98306, NM(212), SITE(64093), t98307, uint32_t(5)); }); });
(void)({ const Value t98308 = P14_46419; ({ const Value t98309[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_46419, NM(205), SITE(64094)), Value(0.8)}; invoke(t98308, NM(213), SITE(64095), t98309, uint32_t(3)); }); });
(void)({ const Value t98310 = P14_46419; ({ const Value t98311[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t98310, NM(211), SITE(64096), t98311, uint32_t(2)); }); });
(void)({ const Value t98312 = P14_46419; ({ const Value t98313[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t98312, NM(211), SITE(64097), t98313, uint32_t(2)); }); });
Value l_46420 = Value(array());
{ double e_46421 = 0.0;
for (; (e_46421 < 7.0); (e_46421 = (e_46421 + 1.0))) {
{
double u_46422 = ((e_46421 / 6.0) * M_PI);
(void)({ const Value t98315 = l_46420; ({ const Value t98316[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_46422) * 4.2))), Value((1.2 + (std::sin(u_46422) * 3.6)))})})}; invoke(t98315, NM(5), SITE(64098), t98316, uint32_t(1)); }); });
}
} }
(void)({ const Value t98317 = P14_46419; ({ const Value t98318[] = {l_46420, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t98317, NM(213), SITE(64099), t98318, uint32_t(3)); }); });
(void)({ const Value t98319 = P14_46419; ({ const Value t98320[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t98319, NM(212), SITE(64100), t98320, uint32_t(5)); }); });
(void)({ const Value t98321 = P14_46419; ({ const Value t98322[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t98321, NM(212), SITE(64101), t98322, uint32_t(5)); }); });
(void)({ const Value t98323 = P14_46419; ({ const Value t98324[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t98323, NM(212), SITE(64102), t98324, uint32_t(6)); }); });
(void)({ const Value t98325 = P14_46419; ({ const Value t98326[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t98325, NM(228), SITE(64103), t98326, uint32_t(8)); }); });
{ double e_46423 = 0.0;
for (; (e_46423 < 13.0); (e_46423 = (e_46423 + 1.0))) {
if (((less(({ const Value t98328 = T4_46417; ({ const Value t98329[] = {Value(5.0), Value(e_46423)}; invoke(t98328, NM(108), SITE(64104), t98329, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_46415, NM(102), SITE(64105)), NM(83), SITE(64106)), Value(0.1), 0)) && less(get(get(K_46415, NM(154), SITE(64107)), NM(328), SITE(64108)), Value((-3.0)), 1))) {
(void)({ const Value t98330 = P14_46419; ({ const Value t98331[] = {Value(((-23.0) + (e_46423 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t98332 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t98332, Jmod(e_46423, 4.0)); }), Value(false)}; invoke(t98330, NM(212), SITE(64109), t98331, uint32_t(6)); }); });
}
} }
(void)({ const Value t98333 = P14_46419; ({ const Value t98334[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_46419, NM(205), SITE(64110)), Value(0.8)}; invoke(t98333, NM(213), SITE(64111), t98334, uint32_t(3)); }); });
(void)({ const Value t98335[] = {K_46415, P14_46419, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_286, undefined, t98335, uint32_t(5)); });
return undefined;
}
// species 15313
Value w6946(const Call& c) { (void)c;     Value r_47159 = c[0]; 
return (less(r_47159, Value(0.4), 0) ? listed({TX(1755), Value(12.0), Value(18.0)}) : (less(r_47159, Value(0.75), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : listed({TX(79), Value(1.0), Value(3.0)})));
}
// from 17582
Value w7063(const Call& c) { (void)c;     Value dx_47738 = c[0]; Value dy_47739 = c[1]; Value k_47740 = c[2]; Value c2_47741 = c[3]; 
double l_47742 = ({ const double t101647 = Jhypot(num(dx_47738), num(dy_47739)); truthy(t101647) ? t101647 : 1.0; });
return made(SHAPE(399), {Value((num(dx_47738) / l_47742)), Value((num(dy_47739) / l_47742)), k_47740, c2_47741});
}
// slip 20176
Value w7245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48516 = c[0]; Value z_48517 = c[1]; 
return Value((less(get(o_48516, NM(96), SITE(68199)), Value(0.0), 1) ? ({ double t103664 = (num(z_48517) - G.OURS_33); (t103664 / G.LANE_32); }) : ({ double t103667 = (num(get(get(o_48516, NM(529), SITE(68196)), NM(200), SITE(68197))) - 1.0); (t103667 - ({ double t103666 = (num(z_48517) - num(({ const Value t103665[] = {get(o_48516, NM(529), SITE(68198))}; call(G.base_39, undefined, t103665, uint32_t(1)); }))); (t103666 / G.LANE_32); })); })));
}
// flute 22322
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value t_49424 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t106333[] = {Value((num(t_49424) * 9.0))}; call(G.sin2_708, undefined, t106333, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t106334[] = {Value((num(t_49424) * 2.0))}; call(G.sin2_708, undefined, t106334, uint32_t(1)); }))))});
}
// function 26415
Value w7569(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_49851 = c.fn->held_()[0]; const Value n3_49850 = c.fn->held_()[1]; const double m3_49852 = num(c.fn->held_()[2]);  Value q2_49867 = c[0]; Value i_49868 = c[1]; 
return ({ const Value t107064 = q2_49867; !truthy(t107064) ? t107064 : Value(!truthy(({ const Value t107062 = self; ({ const Value t107063[] = {Value(f7565(i_49868, n3_49850, m3_49852)), side7_49851}; invoke(t107062, NM(362), SITE(71463), t107063, uint32_t(2)); }); }))); });
}
// rails 26443
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49906 = c[0]; Value b_49907 = c[1]; Value side7_49908 = c[2]; 
Value out8_49909 = Value(array());
{ double i_49910 = std::floor((num(a2_49906) / G.STEP3_835));
for (; less(Value(({ double t107121 = i_49910; (t107121 * G.STEP3_835); })), b_49907, 0); (i_49910 = (i_49910 + 1.0))) {
if (truthy(({ const Value t107122 = self; ({ const Value t107123[] = {Value(i_49910), side7_49908}; invoke(t107122, NM(81), SITE(71491), t107123, uint32_t(2)); }); }))) {
{
Value l_49911 = ({ const Value t107124 = out8_49909; ({ const Value t107125[] = {Value((-1.0))}; invoke(t107124, NM(6), SITE(71492), t107125, uint32_t(1)); }); });
if (truthy(({ const Value t107128 = l_49911; !truthy(t107128) ? t107128 : Value(({ Value t107127 = element(l_49911, 1.0); equal(t107127, Value(({ double t107126 = i_49910; (t107126 * G.STEP3_835); }))); })); }))) {
(void)({ const Value t107129 = l_49911; const Value t107130 = Value(1.0); const Value t107131 = element(t107129, t107130); const Value t107132 = add(t107131, Value(G.STEP3_835)); put(t107129, t107130, t107132); t107132; });
} else {
(void)({ const Value t107133 = out8_49909; ({ const Value t107134[] = {listed({Value(({ double t107135 = i_49910; (t107135 * G.STEP3_835); })), Value(({ double t107136 = (i_49910 + 1.0); (t107136 * G.STEP3_835); }))})}; invoke(t107133, NM(5), SITE(71493), t107134, uint32_t(1)); }); });
}
}
}
} }
return out8_49909;
}
// tracks 26489
Value w7581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49938 = c[0]; 
Value R3_49939 = get(({ const Value t107220 = get(self, NM(30), SITE(71577)); ({ const Value t107221[] = {X_49938}; invoke(t107220, NM(66), SITE(71578), t107221, uint32_t(1)); }); }), NM(69), SITE(71579));
return Value(!!truthy(({ Value t107223; t107223 = ({ const Value t107224 = get(R3_49939, NM(1114), SITE(71580)); if (t107224.none()) goto L107222; ({ const Value t107225[] = {Value(function(w7582, "", 1, {self}, 2))}; invoke(t107224, NM(8), SITE(71581), t107225, uint32_t(1)); }); }); L107222: t107223; })));
}
// visit 26870
static Sleeper g7646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_50119 = c[0]; Value t107612 = c[1]; if (t107612.undef()) t107612 = Value(12.0); Value secs_50120 = t107612; Value t107613 = c[2]; if (t107613.undef()) t107613 = Value(object()); Value o_50121 = t107613; 
Value S37_50122 = get(a2_50119, NM(575), SITE(71892)); Value p_50123 = get(self, NM(584), SITE(71893)); Value t0_50124 = get(S37_50122, NM(104), SITE(71894)); Value had_50125 = get(a2_50119, NM(10), SITE(71895));
(void)(co_await Each{({ const Value t107614 = a2_50119; ({ const Value t107615[] = {get(p_50123, NM(840), SITE(71896)), get(G.IN_911, NM(336), SITE(71897)), made(SHAPE(233), {Value(true), get(o_50121, NM(311), SITE(71898))})}; invoke(t107614, NM(898), SITE(71899), t107615, uint32_t(3)); }); })});
if (truthy(get(o_50121, NM(952), SITE(71900)))) {
{
(void)(co_await Each{({ const Value t107616 = a2_50119; ({ const Value t107617[] = {get(p_50123, NM(844), SITE(71901)), add(get(G.IN_911, NM(513), SITE(71902)), Value(0.1)), made(SHAPE(233), {Value(true), get(o_50121, NM(311), SITE(71903))})}; invoke(t107616, NM(898), SITE(71904), t107617, uint32_t(3)); }); })});
(void)({ const bool t107618 = true; set(a2_50119, NM(931), Value(t107618), SITE(71905)); t107618; });
(void)(co_await Each{({ const Value t107619 = S37_50122; ({ const Value t107620[] = {secs_50120}; invoke(t107619, NM(835), SITE(71906), t107620, uint32_t(1)); }); })});
(void)({ const bool t107621 = false; set(a2_50119, NM(931), Value(t107621), SITE(71907)); t107621; });
if (truthy(({ const Value t107622 = S37_50122; ({ const Value t107623[] = {Value(0.4)}; invoke(t107622, NM(584), SITE(71908), t107623, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_50120 = Value(10.0));
}
}
Value took_50126 = Value(false);
while ((({ double t107624 = (num(get(S37_50122, NM(104), SITE(71909))) - num(t0_50124)); (t107624 < (num(secs_50120) - 7.0)); }) && !truthy(get(self, NM(2646), SITE(71910))))) {
{
Value q2_50127 = ({ const Value t107625 = self; ({ const Value t107626[] = {S37_50122}; invoke(t107625, NM(805), SITE(71911), t107626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107627 = a2_50119; ({ const Value t107628[] = {({ Value t107631 = get(q2_50127, NM(0), SITE(71912)); add(t107631, ({ const Value t107629 = S37_50122; ({ const Value t107630[] = {Value((-0.2)), Value(0.2)}; invoke(t107629, NM(97), SITE(71913), t107630, uint32_t(2)); }); })); }), get(q2_50127, NM(88), SITE(71914)), made(SHAPE(1335), {Value(true)})}; invoke(t107627, NM(898), SITE(71915), t107628, uint32_t(3)); }); })});
if (truthy(({ const Value t107632 = S37_50122; ({ const Value t107633[] = {Value(0.5)}; invoke(t107632, NM(584), SITE(71916), t107633, uint32_t(1)); }); }))) {
(void)({ const double t107634 = (-num(get(a2_50119, NM(96), SITE(71917)))); set(a2_50119, NM(96), Value(t107634), SITE(71918)); t107634; });
}
if (equal(get(q2_50127, NM(117), SITE(71919)), TX(630))) {
{
(void)(co_await Each{({ const Value t107635 = a2_50119; ({ const Value t107636[] = {TX(335), ({ const Value t107637 = S37_50122; ({ const Value t107638[] = {Value(3.0), Value(6.0)}; invoke(t107637, NM(97), SITE(71920), t107638, uint32_t(2)); }); })}; invoke(t107635, NM(902), SITE(71921), t107636, uint32_t(2)); }); })});
(void)(took_50126 = TX(613));
}
} else {
if (equal(get(q2_50127, NM(117), SITE(71922)), TX(631))) {
(void)(co_await Each{({ const Value t107639 = a2_50119; ({ const Value t107640[] = {TX(915), ({ const Value t107641 = S37_50122; ({ const Value t107642[] = {Value(3.0), Value(9.0)}; invoke(t107641, NM(97), SITE(71923), t107642, uint32_t(2)); }); }), made(SHAPE(98), {TX(683)})}; invoke(t107639, NM(902), SITE(71924), t107640, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t107643 = a2_50119; ({ const Value t107644[] = {({ const Value t107645 = S37_50122; ({ const Value t107646[] = {TX(752), TX(978), TX(173), TX(778), TX(50)}; invoke(t107645, NM(899), SITE(71925), t107646, uint32_t(5)); }); }), ({ const Value t107647 = S37_50122; ({ const Value t107648[] = {Value(1.2), Value(3.6)}; invoke(t107647, NM(97), SITE(71926), t107648, uint32_t(2)); }); })}; invoke(t107643, NM(902), SITE(71927), t107644, uint32_t(2)); }); })});
if (truthy(({ const Value t107649 = S37_50122; ({ const Value t107650[] = {Value(0.7)}; invoke(t107649, NM(584), SITE(71928), t107650, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107651 = a2_50119; ({ const Value t107652[] = {TX(459), ({ const Value t107653 = S37_50122; ({ const Value t107654[] = {Value(0.7), Value(1.3)}; invoke(t107653, NM(97), SITE(71929), t107654, uint32_t(2)); }); })}; invoke(t107651, NM(902), SITE(71930), t107652, uint32_t(2)); }); })});
(void)(took_50126 = (equal(get(q2_50127, NM(117), SITE(71933)), TX(629)) ? ({ const Value t107655 = S37_50122; ({ const Value t107656[] = {TX(684), TX(804)}; invoke(t107655, NM(899), SITE(71931), t107656, uint32_t(2)); }); }) : ({ const Value t107657 = S37_50122; ({ const Value t107658[] = {TX(242), TX(666), TX(684), TX(315)}; invoke(t107657, NM(899), SITE(71932), t107658, uint32_t(4)); }); })));
if (equal(took_50126, TX(315))) {
{
(void)({ const double t107659 = 1.0; set(a2_50119, NM(127), Value(t107659), SITE(71934)); t107659; });
}
}
}
}
}
}
}
if (truthy(({ const Value t107660 = took_50126; !truthy(t107660) ? t107660 : Value(!equal(took_50126, TX(315))); }))) {
(void)({ const Value t107661 = took_50126; set(a2_50119, NM(10), t107661, SITE(71935)); t107661; });
}
}
}
if ((!equal(get(o_50121, NM(841), SITE(71936)), Value(false)) && !truthy(get(self, NM(2646), SITE(71937))))) {
(void)(co_await Each{({ const Value t107662 = self; ({ const Value t107663[] = {a2_50119}; invoke(t107662, NM(841), SITE(71938), t107663, uint32_t(1)); }); })});
}
(void)({ const double t107664 = 0.0; set(a2_50119, NM(127), Value(t107664), SITE(71939)); t107664; });
(void)({ const Value t107665 = had_50125; set(a2_50119, NM(10), t107665, SITE(71940)); t107665; });
co_return undefined;
}
Value w7646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lid 28310
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value B12_50470 = c[0]; Value look7_50471 = c[1]; Value P14_50472 = c[2]; Value a2_50473 = c[3]; Value b_50474 = c[4]; Value y_50475 = c[5]; Value h4_50476 = c[6]; 
Value col_50477 = ({ const Value t109009[] = {get(look7_50471, NM(217), SITE(73156))}; call(P14_50472, undefined, t109009, uint32_t(1)); });
if (equal(get(look7_50471, NM(9), SITE(73157)), TX(150))) {
{
(void)({ const Value t109010 = B12_50470; ({ const Value t109011[] = {Value((num(a2_50473) - 0.4)), y_50475, Value(((num(b_50474) - num(a2_50473)) + 0.8)), Value(0.34), col_50477}; invoke(t109010, NM(235), SITE(73158), t109011, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_50471, NM(9), SITE(73159)), TX(657))) {
{
(void)({ const Value t109012 = B12_50470; ({ const Value t109013[] = {listed({listed({Value((num(a2_50473) - 0.6)), Value((num(y_50475) - 0.18))}), listed({add(a2_50473, Value(0.5)), add(y_50475, Value((num(h4_50476) * 0.9)))}), listed({Value((num(add(a2_50473, b_50474)) / 2.0)), add(y_50475, Value((num(h4_50476) * 1.15)))}), listed({Value((num(b_50474) - 0.5)), add(y_50475, Value((num(h4_50476) * 0.9)))}), listed({add(b_50474, Value(0.6)), Value((num(y_50475) - 0.18))})}), col_50477}; invoke(t109012, NM(250), SITE(73160), t109013, uint32_t(2)); }); });
Value l2_50479 = Value(array());
{ double q2_50480 = 0.0;
for (; (q2_50480 < 11.0); (q2_50480 = (q2_50480 + 1.0))) {
{
double u_50481 = (q2_50480 / 10.0);
(void)({ const Value t109015 = l2_50479; ({ const Value t109016[] = {listed({listed({Value(({ double t109017 = (num(a2_50473) - 0.4); (t109017 + (((num(b_50474) - num(a2_50473)) + 0.8) * u_50481)); })), Value((num(y_50475) - 0.12))}), listed({({ const Value t109018[] = {add(a2_50473, Value(0.7)), Value((num(b_50474) - 0.7)), Value(u_50481)}; call(G.mix_26, undefined, t109018, uint32_t(3)); }), add(y_50475, Value((num(h4_50476) * 0.85)))})})}; invoke(t109015, NM(5), SITE(73161), t109016, uint32_t(1)); }); });
}
} }
(void)({ const Value t109019 = B12_50470; ({ const Value t109020[] = {l2_50479, Value(0.7), Value(0.35)}; invoke(t109019, NM(213), SITE(73162), t109020, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_50471, NM(9), SITE(73163)), TX(617))) {
{
(void)({ const Value t109021 = B12_50470; ({ const Value t109022[] = {listed({listed({Value((num(a2_50473) - 0.8)), add(y_50475, Value(0.16))}), listed({Value((num(a2_50473) - 0.3)), y_50475}), listed({add(b_50474, Value(0.3)), y_50475}), listed({add(b_50474, Value(0.8)), add(y_50475, Value(0.16))}), listed({Value((num(b_50474) - 0.5)), add(y_50475, h4_50476)}), listed({add(a2_50473, Value(0.5)), add(y_50475, h4_50476)})}), col_50477}; invoke(t109021, NM(250), SITE(73164), t109022, uint32_t(2)); }); });
(void)({ const Value t109023 = B12_50470; ({ const Value t109024[] = {add(a2_50473, Value(0.4)), Value((num(add(y_50475, h4_50476)) - 0.06)), Value(((num(b_50474) - num(a2_50473)) - 0.8)), Value(0.14), ({ const Value t109025[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_50472, undefined, t109025, uint32_t(1)); })}; invoke(t109023, NM(235), SITE(73165), t109024, uint32_t(5)); }); });
}
} else {
(void)({ const Value t109026 = B12_50470; ({ const Value t109027[] = {listed({listed({Value((num(a2_50473) - 0.5)), y_50475}), listed({add(a2_50473, Value(0.2)), add(y_50475, h4_50476)}), listed({Value((num(b_50474) - 0.2)), add(y_50475, h4_50476)}), listed({add(b_50474, Value(0.5)), y_50475})}), col_50477}; invoke(t109026, NM(250), SITE(73166), t109027, uint32_t(2)); }); });
}
Value l_50478 = Value(array());
{ double q2_50482 = 1.0;
for (; (q2_50482 < 4.0); (q2_50482 = (q2_50482 + 1.0))) {
(void)({ const Value t109029 = l_50478; ({ const Value t109030[] = {listed({listed({Value((num(a2_50473) - 0.3)), add(y_50475, Value(((num(h4_50476) * q2_50482) / 4.0)))}), listed({add(b_50474, Value(0.3)), add(y_50475, Value(((num(h4_50476) * q2_50482) / 4.0)))})})}; invoke(t109029, NM(5), SITE(73167), t109030, uint32_t(1)); }); });
} }
(void)({ const Value t109031 = B12_50470; ({ const Value t109032[] = {l_50478, Value(0.7), Value(0.3)}; invoke(t109031, NM(213), SITE(73168), t109032, uint32_t(3)); }); });
if ((less(get(look7_50471, NM(209), SITE(73169)), Value(0.25), 1) && equal(get(look7_50471, NM(9), SITE(73170)), TX(146)))) {
{
double s2_50483 = (0.3 * num(get(look7_50471, NM(209), SITE(73171))));
(void)({ const Value t109033 = B12_50470; ({ const Value t109034[] = {listed({listed({Value((num(a2_50473) - 0.42)), add(y_50475, Value(0.16))}), listed({add(a2_50473, Value(0.16)), add(y_50475, h4_50476)}), listed({add(a2_50473, Value(0.3)), add(add(y_50475, h4_50476), Value(s2_50483))}), listed({Value((num(b_50474) - 0.3)), add(add(y_50475, h4_50476), Value(s2_50483))}), listed({Value((num(b_50474) - 0.16)), add(y_50475, h4_50476)}), listed({add(b_50474, Value(0.42)), add(y_50475, Value(0.16))}), listed({add(b_50474, Value(0.1)), add(y_50475, Value(0.3))}), listed({({ const Value t109035[] = {a2_50473, b_50474, Value(0.7)}; call(G.mix_26, undefined, t109035, uint32_t(3)); }), add(y_50475, Value(0.2))}), listed({({ const Value t109036[] = {a2_50473, b_50474, Value(0.45)}; call(G.mix_26, undefined, t109036, uint32_t(3)); }), add(y_50475, Value(0.36))}), listed({({ const Value t109037[] = {a2_50473, b_50474, Value(0.2)}; call(G.mix_26, undefined, t109037, uint32_t(3)); }), add(y_50475, Value(0.22))})}), get(look7_50471, NM(868), SITE(73172))}; invoke(t109033, NM(250), SITE(73173), t109034, uint32_t(2)); }); });
}
}
return undefined;
}
// stall 28492
Value w7750(const Call& c) { (void)c;     Value o_50529 = c[0]; Value t109234 = c[1]; if (t109234.undef()) t109234 = TX(665); Value eat_50530 = t109234; 
return Value(function(w7751, "", 1, {o_50529, eat_50530}, 0));
}
// function 33251
static Sleeper g7860(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_50844 = c.fn->held_()[0]; const Value S37_50829 = c.fn->held_()[1];  
{ double i_50845 = 0.0;
for (; (i_50845 < 6.0); (i_50845 = (i_50845 + 1.0))) {
{
(void)(co_await Each{({ const Value t111220 = b_50844; ({ const Value t111221[] = {({ Value t111224 = get(b_50844, NM(0), SITE(74740)); add(t111224, ({ const Value t111222 = S37_50829; ({ const Value t111223[] = {Value((-0.8)), Value(0.8)}; invoke(t111222, NM(97), SITE(74741), t111223, uint32_t(2)); }); })); }), get(b_50844, NM(88), SITE(74742)), made(SHAPE(175), {Value(0.5)})}; invoke(t111220, NM(898), SITE(74743), t111221, uint32_t(3)); }); })});
(void)({ const double t111225 = 1.0; set(b_50844, NM(738), Value(t111225), SITE(74744)); t111225; });
(void)(co_await Each{({ const Value t111226 = S37_50829; ({ const Value t111227[] = {({ const Value t111228 = S37_50829; ({ const Value t111229[] = {Value(0.6), Value(2.0)}; invoke(t111228, NM(97), SITE(74745), t111229, uint32_t(2)); }); })}; invoke(t111226, NM(835), SITE(74746), t111227, uint32_t(1)); }); })});
(void)({ const double t111230 = 0.0; set(b_50844, NM(738), Value(t111230), SITE(74747)); t111230; });
(void)(co_await Each{({ const Value t111231 = S37_50829; ({ const Value t111232[] = {({ const Value t111233 = S37_50829; ({ const Value t111234[] = {Value(0.2), Value(1.0)}; invoke(t111233, NM(97), SITE(74748), t111234, uint32_t(2)); }); })}; invoke(t111231, NM(835), SITE(74749), t111232, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w7860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp5 34224
Value w7901(const Call& c) { (void)c;     Value x_50962 = c[0]; Value t111863 = c[1]; if (t111863.undef()) t111863 = Value(0.0); Value a2_50963 = t111863; Value t111864 = c[2]; if (t111864.undef()) t111864 = Value(1.0); Value b_50964 = t111864; 
return (less(x_50962, a2_50963, 0) ? a2_50963 : (less(x_50962, b_50964, 1) ? b_50964 : x_50962));
}
// q2 34543
Value w7932(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_51090 = c[0]; 
return element(l_51090, double(i32(({ Value t112349 = ({ const Value t112348 = self; invoke(t112348, NM(108), SITE(75611), nullptr, uint32_t(0)); }); (num(t112349) * num(lengthOf(l_51090, SITE(75612)))); })) | i32(0.0)));
}
// prop 34626
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51114 = c[0]; Value t112411 = c[1]; if (t112411.undef()) t112411 = get(self, NM(0), SITE(75667)); Value x_51115 = t112411; Value t112412 = c[2]; if (t112412.undef()) t112412 = get(self, NM(88), SITE(75668)); Value z_51116 = t112412; Value t112413 = c[3]; if (t112413.undef()) t112413 = Value(object()); Value o_51117 = t112413; 
return ({ const Value t112414 = self; ({ const Value t112415[] = {({ Obj* t112416 = object(2); t112416->put(NM(916), kind3_51114); copyInto(t112416, o_51117); Value{t112416}; }), x_51115, z_51116}; invoke(t112414, NM(427), SITE(75669), t112415, uint32_t(3)); }); });
}
// covered 35109
Value w8028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51357 = c[0]; Value z_51358 = c[1]; Value half5_51359 = c[2]; 
Value E2_51360 = get(self, NM(783), SITE(76430));
if ((!truthy(E2_51360) || equal(get(get(self, NM(909), SITE(76431)), NM(9), SITE(76432)), TX(18)))) {
return Value((truthy(({ const Value t113188 = ({ const Value t113187 = get(self, NM(825), SITE(76440)); !truthy(t113187) ? t113187 : E2_51360; }); !truthy(t113188) ? t113188 : Value(less(z_51358, get(get(self, NM(825), SITE(76441)), NM(88), SITE(76442)), 1)); })) ? (num(({ const Value t113185 = self; ({ const Value t113186[] = {x_51357, z_51358, half5_51359, get(get(self, NM(825), SITE(76433)), NM(0), SITE(76434)), get(get(self, NM(825), SITE(76435)), NM(88), SITE(76436)), Value((num(get(get(self, NM(825), SITE(76437)), NM(11), SITE(76438))) / 2.0))}; invoke(t113185, NM(1367), SITE(76439), t113186, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_51361 = Value(0.0);
if (less(z_51358, Value(18.2), 1)) {
{ double q2_51362 = (-2.0);
for (; (q2_51362 < 3.0); (q2_51362 = (q2_51362 + 1.0))) {
(void)(c2_51361 = ({ const Value t113190[] = {c2_51361, ({ const Value t113191 = self; ({ const Value t113192[] = {x_51357, z_51358, half5_51359, Value((q2_51362 * 6.6)), Value(18.2), Value(0.5)}; invoke(t113191, NM(1367), SITE(76443), t113192, uint32_t(6)); }); })}; call(G.max8_1022, undefined, t113190, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t113193 = get(self, NM(825), SITE(76444)); !truthy(t113193) ? t113193 : Value(less(z_51358, get(get(self, NM(825), SITE(76445)), NM(88), SITE(76446)), 1)); }))) {
(void)(c2_51361 = ({ const Value t113194[] = {c2_51361, Value((0.6 * num(({ const Value t113195 = self; ({ const Value t113196[] = {x_51357, z_51358, half5_51359, get(get(self, NM(825), SITE(76447)), NM(0), SITE(76448)), get(get(self, NM(825), SITE(76449)), NM(88), SITE(76450)), Value(((num(get(get(self, NM(825), SITE(76451)), NM(11), SITE(76452))) / 2.0) - 0.3))}; invoke(t113195, NM(1367), SITE(76453), t113196, uint32_t(6)); }); }))))}; call(G.max8_1022, undefined, t113194, uint32_t(2)); }));
}
return c2_51361;
}
// packet 35374
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value K_51545 = c[0]; Value a2_51546 = c[1]; Value x_51547 = c[2]; Value y_51548 = c[3]; Value m3_51549 = c[4]; Value t_51550 = c[5]; Value line8_51551 = c[6]; 
Value P14_51552 = ({ const Value t113562[] = {K_51545, a2_51546, x_51547, y_51548, m3_51549, line8_51551}; call(G.pen2_1045, undefined, t113562, uint32_t(6)); });
(void)({ const Value t113563 = P14_51552; ({ const Value t113564[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t113565[] = {({ const Value t113566 = get(a2_51546, NM(131), SITE(76730)); truthy(t113566) ? t113566 : TX(1262); })}; call(t_51550, undefined, t113565, uint32_t(1)); })}; invoke(t113563, NM(212), SITE(76731), t113564, uint32_t(5)); }); });
(void)({ const Value t113567 = P14_51552; ({ const Value t113568[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t113569[] = {TX(330)}; call(t_51550, undefined, t113569, uint32_t(1)); }), Value(false)}; invoke(t113567, NM(212), SITE(76732), t113568, uint32_t(6)); }); });
(void)({ const Value t113570 = P14_51552; ({ const Value t113571[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t113572[] = {TX(330)}; call(t_51550, undefined, t113572, uint32_t(1)); }), Value(0.014)}; invoke(t113570, NM(204), SITE(76733), t113571, uint32_t(3)); }); });
return undefined;
}
// function 36958
Value w8177(const Call& c) { (void)c;   const Value e_52231 = c.fn->held_()[0];  Value q2_52243 = c[0]; 
return ({ const bool t114999 = !truthy(element(q2_52243, 2.0)); t114999 ? Value(t114999) : ({ const Value t114996 = q2_52243; const Value t114997 = element(t114996, Value(2.0)); ({ const Value t114998[] = {e_52231}; call(t114997, t114996, t114998, uint32_t(1)); }); }); });
}
// function 38678
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     const Value t115601 = listOf(c[0]); Value n3_52568 = element(t115601, 0.0); Value c2_52569 = element(t115601, 1.0); 
return made(SHAPE(1406), {n3_52568, c2_52569, G.SILVER_1107, TX(6379)});
}
// panes2 41901
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value i_52728 = c[0]; 
return (truthy(get(element(G.D3_1146, i_52728), NM(236), SITE(78284))) ? made(SHAPE(1415), {get(f1567(i_52728), NM(236), SITE(78280)), ({ const Value t115939 = ({ const Value t115937 = Value(array()); ({ const Value t115938[] = {get(element(G.D3_1146, i_52728), NM(236), SITE(78281))}; invoke(t115937, NM(366), SITE(78282), t115938, uint32_t(1)); }); }); ({ const Value t115940[] = {Value(function(w8284, "", 1, {}, 2))}; invoke(t115939, NM(41), SITE(78283), t115940, uint32_t(1)); }); })}) : null);
}
// compressor 43243
Value w8336(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1364;
}
// function 43389
Value w8403(const Call& c) { (void)c;   const double x_52823 = num(c.fn->held_()[0]);  Value t_52842 = c[0]; 
return Value((less(Value(x_52823), get(t_52842, NM(64), SITE(78450)), 1) && less(Value(x_52823), get(t_52842, NM(65), SITE(78451)), 0)));
}
// tone3 43528
Value f8434(Value u_52989, bool fresh4_52931, Value D9_52933) { 
return ((fresh4_52931 || less(u_52989, Value(0.62), 0)) ? add(D9_52933, Value(({ double t116479 = ((1.0 - num(D9_52933)) * 0.7); (t116479 * (num(u_52989) / 0.62)); }))) : Value((less(u_52989, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_52989) - 0.62))) : (1.07 + (0.35 * (num(u_52989) - 0.8))))));
}
// function 43617
Value w8451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value area5_52919 = c.fn->held_()[3]; const Value j_52909 = c.fn->held_()[4]; const bool slabs2_52929 = truthy(c.fn->held_()[5]); const Value w_52911 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53080 = c[0]; 
double X_53081 = (S03_52913 + ({ Value t116675 = ({ const Value t116674[] = {Value(0.0)}; call(h4_53080, undefined, t116674, uint32_t(1)); }); (num(t116675) * G.CELL7_1181); })); double o_53082 = ({ double t116678 = f8433(Value(X_53081), ({ const Value t116676[] = {Value(1.0)}; call(h4_53080, undefined, t116676, uint32_t(1)); }), w_52911); (t116678 + ((num(({ const Value t116677[] = {Value(2.0)}; call(h4_53080, undefined, t116677, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8435(Value((X_53081 - 2.0)), Value((X_53081 + 2.0)), free4_52921, N8_52914))) {
(void)({ Value t116686 = ({ const Value t116679 = self; ({ const Value t116680[] = {Value(X_53081), Value(o_53082), Value((0.16 + (0.2 * num(({ const Value t116681[] = {Value(3.0)}; call(h4_53080, undefined, t116681, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t116682[] = {Value(4.0)}; call(h4_53080, undefined, t116682, uint32_t(1)); }))))), ({ double t116685 = (num(j_52909) * 5.0); add(Value(t116685), ({ const Value t116683[] = {Value((num(({ const Value t116684[] = {Value(5.0)}; call(h4_53080, undefined, t116684, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116683, uint32_t(1)); })); })}; invoke(t116679, NM(1743), SITE(78641), t116680, uint32_t(5)); }); }); f8423(t116686, Value((slabs2_52929 ? 0.76 : 0.82)), made(SHAPE(190), {Value(0.5)}), out8_52910); });
}
return undefined;
}
// cb 44077
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53385 = c[0]; Value seed2_53386 = c[1]; Value r_53387 = c[2]; Value p_53388 = c[3]; 
Value l_53389 = Value(array()); double foot7_53390 = 0.115; Value age2_53391 = ({ const Value t117142 = ({ Value t117140; t117140 = ({ const Value t117141 = p_53388; if (t117141.none()) goto L117139; get(t117141, NM(1117), SITE(78733)); }); L117139: t117140; }); !t117142.none() ? t117142 : Value(1.0); }); double x_53392 = (num(W8_53385) * num(({ const Value t117143[] = {Value(0.56), Value(0.64)}; call(r_53387, undefined, t117143, uint32_t(2)); }))); Value k_53393 = (less(age2_53391, Value(0.5), 0) ? ({ const Value t117144[] = {Value(0.7), Value(0.8)}; call(r_53387, undefined, t117144, uint32_t(2)); }) : Value(0.87)); double wa_53394 = ({ double t117146 = (num(W8_53385) * 0.22); Jmin(t117146, num(({ const Value t117145[] = {Value(0.2), Value(0.28)}; call(r_53387, undefined, t117145, uint32_t(2)); }))); });
(void)({ const Value t117147[] = {l_53389, r_53387, Value((x_53392 - (wa_53394 * num(({ const Value t117148[] = {Value(1.5), Value(2.1)}; call(r_53387, undefined, t117148, uint32_t(2)); }))))), Value((x_53392 + (wa_53394 * num(({ const Value t117149[] = {Value(1.7), Value(2.3)}; call(r_53387, undefined, t117149, uint32_t(2)); }))))), Value(foot7_53390), ({ const Value t117150[] = {Value(0.05), Value(0.085)}; call(r_53387, undefined, t117150, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1229, undefined, t117147, uint32_t(7)); });
(void)({ double t117152 = (num(k_53393) - foot7_53390); double t117153 = (3.0 + double(i32((num(call(r_53387, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t117154 = ({ const Value t117151[] = {Value((-0.1)), Value(0.0)}; call(r_53387, undefined, t117151, uint32_t(2)); }); f1656(l_53389, r_53387, x_53392, foot7_53390, Value(t117152), wa_53394, t117153, t117154, W8_53385, (less(age2_53391, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_53395 = 0.0; double n3_53396 = (2.0 + double(i32((num(call(r_53387, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_53395 < n3_53396); (i_53395 = (i_53395 + 1.0))) {
{
double u_53397 = (num(({ double t117157 = i_53395; add(Value(t117157), ({ const Value t117156[] = {Value(0.2), Value(0.8)}; call(r_53387, undefined, t117156, uint32_t(2)); })); })) / n3_53396);
(void)({ double t117164 = ({ double t117161 = ({ double t117159 = (num(k_53393) - foot7_53390); (t117159 * num(({ const Value t117158[] = {Value(0.62), Value(0.16), Value(u_53397)}; call(G.mix_26, undefined, t117158, uint32_t(3)); }))); }); (t117161 * num(({ const Value t117160[] = {Value(0.8), Value(1.15)}; call(r_53387, undefined, t117160, uint32_t(2)); }))); }); double t117165 = (wa_53394 * num(({ const Value t117162[] = {Value(0.42), Value(0.22), Value(u_53397)}; call(G.mix_26, undefined, t117162, uint32_t(3)); }))); f1655(l_53389, r_53387, Value((x_53392 + (wa_53394 * (1.05 + (1.15 * u_53397))))), Value(foot7_53390), Value(t117164), t117165, Value(1.9), ({ const Value t117163[] = {Value((-0.2)), Value(0.0)}; call(r_53387, undefined, t117163, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_53389, made(SHAPE(1438), {Value(3.0), Value(7.0), Value(foot7_53390), Value(1.0), Value(function(w8499, "calm", 2, {}, 2))}), made(SHAPE(1439), {Value(foot7_53390), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_53392), Value(wa_53394), k_53393})});
}
// function 44154
Value w8503(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_53433 = num(c.fn->held_()[0]); const Value W8_53428 = c.fn->held_()[1]; const Value s2_53432 = c.fn->held_()[2]; const Value ph_53430 = c.fn->held_()[3]; const Value bow4_53434 = c.fn->held_()[4]; const Value tilt2_53435 = c.fn->held_()[5]; const Value steps3_53436 = c.fn->held_()[6];  Value x_53437 = c[0]; Value y_53438 = c[1]; 
double u_53439 = ({ double t117221 = (num(x_53437) - mid6_53433); (t117221 / (num(W8_53428) * 0.5)); }); Value m3_53440 = ({ const Value t117222[] = {add(Value((num(x_53437) * 0.22)), s2_53432), Value(({ double t117223 = (num(y_53438) * 0.3); (t117223 + (num(ph_53430) * 0.01)); }))}; call(G.fb_1219, undefined, t117222, uint32_t(2)); }); Value n3_53441 = ({ const Value t117224[] = {({ Value t117225 = add(Value((num(x_53437) * 0.9)), s2_53432); add(t117225, Value((0.2 * num(m3_53440)))); }), Value((num(y_53438) * 1.1))}; call(G.fb_1219, undefined, t117224, uint32_t(2)); }); Value f3_53442 = ({ const Value t117226[] = {Value(({ double t117227 = (num(x_53437) * 2.6); (t117227 + (0.3 * num(n3_53441))); })), add(Value((num(y_53438) * 2.2)), s2_53432)}; call(G.fb_1219, undefined, t117226, uint32_t(2)); }); Value e_53443 = ({ const Value t117228[] = {Value((num(x_53437) * 6.5)), add(Value((num(y_53438) * 4.0)), s2_53432)}; call(G.fb_1219, undefined, t117228, uint32_t(2)); }); double base9_53444 = ({ double t117230 = ({ double t117229 = (0.44 - (num(bow4_53434) * Jpow(std::fabs(u_53439), 1.7))); (t117229 + (num(tilt2_53435) * u_53439)); }); (t117230 + (0.05 * num(m3_53440))); }); double rag_53445 = ({ double t117235 = ({ double t117232 = ({ double t117231 = (0.044 * num(n3_53441)); (t117231 + (0.04 * num(f3_53442))); }); (t117232 + (0.008 * num(e_53443))); }); (t117235 * (1.0 + (1.1 * num(({ const Value t117233[] = {Value((0.5 + (1.6 * num(({ const Value t117234[] = {add(Value((num(x_53437) * 0.35)), s2_53432), Value(3.3)}; call(G.fb_1219, undefined, t117234, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t117233, uint32_t(1)); }))))); }); double d_53446 = ((num(y_53438) - base9_53444) - rag_53445); Value t_53447 = ({ const Value t117236[] = {Value(((num(y_53438) - base9_53444) / Jmax(0.1, (0.92 - base9_53444))))}; call(G.clamp_25, undefined, t117236, uint32_t(1)); }); double w_53448 = ({ double t117238 = ({ double t117237 = (((num(steps3_53436) * M_PI) * 2.0) * Jpow(num(t_53447), 0.8)); (t117237 + (1.8 * num(m3_53440))); }); (t117238 + (0.8 * num(n3_53441))); }); double step4_53449 = (0.5 + (0.5 * std::sin(w_53448)));
(void)(G.A_1221 = Value((({ Value t117242 = ({ const Value t117239[] = {Value(d_53446), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t117239, uint32_t(3)); }); (num(t117242) * (1.0 - num(({ const Value t117240[] = {({ Value t117241 = add(y_53438, Value((0.1 * num(m3_53440)))); add(t117241, Value((0.05 * num(n3_53441)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t117240, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_53449)))));
(void)(G.A_1221 = Value(({ Value t117248 = G.A_1221; Jmax(num(t117248), ({ double t117247 = ({ double t117245 = (0.3 * num(({ const Value t117243[] = {Value(d_53446), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t117243, uint32_t(3)); }))); (t117245 * num(({ const Value t117244[] = {Value((0.4 + (1.6 * num(f3_53442))))}; call(G.clamp_25, undefined, t117244, uint32_t(1)); }))); }); (t117247 * (1.0 - num(({ const Value t117246[] = {y_53438, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t117246, uint32_t(3)); })))); })); })));
(void)(G.H2_1222 = Value(({ double t117250 = ({ double t117249 = ((0.055 * step4_53449) * (1.0 - (0.5 * num(t_53447)))); (t117249 + (0.02 * num(n3_53441))); }); (t117250 + (0.012 * num(f3_53442))); })));
(void)(G.O_1223 = ({ const Value t117251[] = {Value(({ double t117255 = (({ double t117254 = (1.05 - (0.8 * num(({ const Value t117252[] = {t_53447, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t117252, uint32_t(3)); })))); (t117254 + (0.5 * num(({ const Value t117253[] = {t_53447, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t117253, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_53449))); (t117255 + (0.12 * num(n3_53441))); }))}; call(G.clamp_25, undefined, t117251, uint32_t(1)); }));
return undefined;
}
// as 44325
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53694 = c[0]; Value ph_53695 = c[1]; Value r_53696 = c[2]; 
Value a2_53697 = ({ const Value t117535[] = {Value((-0.5)), Value(0.5)}; call(r_53696, undefined, t117535, uint32_t(2)); }); double ca_53698 = std::cos(num(a2_53697)); double sa_53699 = std::sin(num(a2_53697)); Value s0_53700 = ({ const Value t117536[] = {s2_53694, Value(7.0)}; call(G.hash_29, undefined, t117536, uint32_t(2)); }); Value s1_53701 = ({ const Value t117537[] = {s2_53694, Value(8.0)}; call(G.hash_29, undefined, t117537, uint32_t(2)); });
return Value(function(w8526, "", 3, {Value(ca_53698), Value(sa_53699), s0_53700, s1_53701, ph_53695}, 2));
}
// when 46144
Value w8615(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54200 = c[0]; 
return ({ const Value t119005[] = {get(q2_54200, NM(103), SITE(80067)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t119005, uint32_t(3)); });
}
// function 46628
Value w8655(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_54381 = c.fn->held_()[0]; const Value h4_54380 = c.fn->held_()[1]; const Value X_54411 = c.fn->held_()[2]; const Value c2_54373 = c.fn->held_()[3]; const double side7_54391 = num(c.fn->held_()[4]); const Value P14_54378 = c.fn->held_()[5];   
Value f3_54412 = ({ const Value t119754[] = {st4_54381, Value((0.24 + (0.08 * num(({ const Value t119755[] = {add(Value(30.0), X_54411)}; call(h4_54380, undefined, t119755, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t119756[] = {add(Value(30.0), X_54411)}; call(h4_54380, undefined, t119756, uint32_t(1)); })))))}; call(G.ease_28, undefined, t119754, uint32_t(3)); });
(void)({ const Value t119757 = c2_54373; ({ const Value t119758[] = {Value(((side7_54391 * num(f3_54412)) * 1.5))}; invoke(t119757, NM(531), SITE(80638), t119758, uint32_t(1)); }); });
(void)({ const Value t119759 = c2_54373; ({ const Value t119760[] = {Value(0.0), Value((num(f3_54412) * 0.2))}; invoke(t119759, NM(165), SITE(80639), t119760, uint32_t(2)); }); });
(void)({ const Value t119761 = c2_54373; ({ const Value t119762[] = {Value((less(X_54411, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t119761, NM(137), SITE(80640), t119762, uint32_t(2)); }); });
(void)({ const Value t119763 = self; ({ const Value t119764[] = {c2_54373, ({ const Value t119765[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_54378, undefined, t119765, uint32_t(1)); }), Value(0.0)}; invoke(t119763, NM(517), SITE(80641), t119764, uint32_t(3)); }); });
return undefined;
}
// function 46918
Value w8677(const Call& c) { (void)c;   const Value time_54504 = c.fn->held_()[0];  Value e_54510 = c[0]; 
return Value((({ double t120199 = (num(time_54504) - num(get(e_54510, NM(1119), SITE(80995)))); less(Value(t120199), get(e_54510, NM(809), SITE(80996)), 0); }) && less(time_54504, get(e_54510, NM(1119), SITE(80997)), 3)));
}
// rainAt 47220
Value w8702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54674 = c[0]; Value t_54675 = c[1]; 
Value W8_54676 = get(self, NM(747), SITE(81301)); double n3_54677 = Jround((num(X_54674) / 400.0)); Value m3_54678 = ({ const Value t120574 = self; Value t120573 = get(t120574, NM(312), SITE(81302)); if (!truthy(t120573)) { t120573 = construct(global(NM(375), SITE(81304)), nullptr, uint32_t(0)); set(t120574, NM(312), t120573, SITE(81303)); } t120573; }); Value v_54679 = ({ const Value t120575 = m3_54678; ({ const Value t120576[] = {Value(n3_54677)}; invoke(t120575, NM(159), SITE(81305), t120576, uint32_t(1)); }); });
if (truthy(({ const Value t120578 = v_54679; !truthy(t120578) ? t120578 : Value((({ Value t120577 = get(self, NM(105), SITE(81306)); (num(t120577) - num(element(v_54679, 2.0))); }) < 3.0)); }))) {
return v_54679;
}
Value o_54680 = ({ const Value t120579 = get(self, NM(30), SITE(81307)); ({ const Value t120580[] = {Value((n3_54677 * 400.0)), t_54675}; invoke(t120579, NM(6), SITE(81308), t120580, uint32_t(2)); }); });
if (less(get(m3_54678, NM(160), SITE(81309)), Value(160.0), 1)) {
(void)({ const Value t120581 = m3_54678; invoke(t120581, NM(161), SITE(81310), nullptr, uint32_t(0)); });
}
Value r_54681 = listed({(((({ Value t120582 = get(o_54680, NM(471), SITE(81313)); !equal(t120582, ({ 0.0; undefined; })); }) && equal(get(W8_54676, NM(919), SITE(81314)), TX(3007))) && less(get(W8_54676, NM(832), SITE(81315)), Value(1.0), 3)) ? get(o_54680, NM(471), SITE(81311)) : get(o_54680, NM(83), SITE(81312))), get(o_54680, NM(171), SITE(81316)), get(self, NM(105), SITE(81317))});
(void)({ const Value t120583 = m3_54678; ({ const Value t120584[] = {Value(n3_54677), r_54681}; invoke(t120583, NM(162), SITE(81318), t120584, uint32_t(2)); }); });
return r_54681;
}
// P22 48043
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value d_55502 = c[0]; 
Value q2_55503 = ({ const Value t121963 = G.paths_1333; ({ const Value t121964[] = {d_55502}; invoke(t121963, NM(159), SITE(82493), t121964, uint32_t(1)); }); });
if (!truthy(q2_55503)) {
(void)({ const Value t121965 = G.paths_1333; ({ const Value t121966[] = {d_55502, (q2_55503 = ({ const Value t121967[] = {d_55502}; construct(global(NM(348), SITE(82494)), t121967, uint32_t(1)); }))}; invoke(t121965, NM(162), SITE(82495), t121966, uint32_t(2)); }); });
}
return q2_55503;
}
// boxjack 48477
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value p_55707 = c[0]; Value t122388 = c[1]; if (t122388.undef()) t122388 = Value(0.95); Value h4_55708 = t122388; 
(void)({ const Value t122389 = p_55707; ({ const Value t122390[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t122389, NM(289), SITE(82758), t122390, uint32_t(3)); }); });
for (Walk t122391(listed({Value((-1.0)), Value(1.0)})); t122391.next();) { Value d_55709 = t122391.now();
{
(void)({ const Value t122392 = p_55707; ({ const Value t122393[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_55709) * 0.3)), Value(0.07)})}), TX(6492), Value(0.045)}; invoke(t122392, NM(223), SITE(82759), t122393, uint32_t(3)); }); });
(void)({ const Value t122394 = p_55707; ({ const Value t122395[] = {Value((num(d_55709) * 0.3)), Value(0.035), Value(0.035), TX(204)}; invoke(t122394, NM(94), SITE(82760), t122395, uint32_t(4)); }); });
}
}
(void)({ const Value t122396 = p_55707; ({ const Value t122397[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6492), Value(1.0), Value(0.01)}; invoke(t122396, NM(108), SITE(82761), t122397, uint32_t(7)); }); });
(void)({ const Value t122398 = p_55707; ({ const Value t122399[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_55708) - 0.86))), TX(6498)}; invoke(t122398, NM(108), SITE(82762), t122399, uint32_t(5)); }); });
(void)({ const Value t122400 = p_55707; ({ const Value t122401[] = {Value((-0.19)), Value((num(h4_55708) - 0.06)), Value(0.38), Value(0.045), TX(1618), Value(1.0), Value(0.01)}; invoke(t122400, NM(108), SITE(82763), t122401, uint32_t(7)); }); });
(void)({ const Value t122402 = p_55707; ({ const Value t122403[] = {listed({listed({Value((-0.18)), Value((num(h4_55708) - 0.02))}), listed({Value((-0.2)), add(h4_55708, Value(0.03))})}), TX(1618), Value(0.02)}; invoke(t122402, NM(168), SITE(82764), t122403, uint32_t(3)); }); });
(void)({ const Value t122404 = p_55707; ({ const Value t122405[] = {listed({listed({Value(0.18), Value((num(h4_55708) - 0.02))}), listed({Value(0.2), add(h4_55708, Value(0.03))})}), TX(1618), Value(0.02)}; invoke(t122404, NM(168), SITE(82765), t122405, uint32_t(3)); }); });
(void)({ const Value t122406 = p_55707; ({ const Value t122407[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1336, Value(0.018)}; invoke(t122406, NM(223), SITE(82766), t122407, uint32_t(3)); }); });
return undefined;
}
// function 48768
Value w8844(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55825 = c.fn->held_()[0]; const Value f3_55826 = c.fn->held_()[1]; const Value d_55827 = c.fn->held_()[2]; const Value w_55828 = c.fn->held_()[3];  Value p2_55838 = c[0]; 
return ({ const Value t122887[] = {p2_55838, s2_55825, f3_55826, d_55827, w_55828}; call(G.head2_1386, undefined, t122887, uint32_t(5)); });
}
// tintOf 50469
Value w8962(const Call& c) { (void)c;     Value a2_56278 = c[0]; Value b_56279 = c[1]; Value k_56280 = c[2]; 
double l_56281 = Jpow(({ double t123741 = (0.75 + (0.3963377774 * num(a2_56278))); (t123741 + (0.2158037573 * num(b_56279))); }), 3.0); double m3_56282 = Jpow(({ double t123742 = (0.75 - (0.1055613458 * num(a2_56278))); (t123742 - (0.0638541728 * num(b_56279))); }), 3.0); double s2_56283 = Jpow(({ double t123743 = (0.75 - (0.0894841775 * num(a2_56278))); (t123743 - (1.291485548 * num(b_56279))); }), 3.0); double r_56284 = Jmax(0.02, (((4.0767416621 * l_56281) - (3.3077115913 * m3_56282)) + (0.2309699292 * s2_56283))); double g_56285 = Jmax(0.02, ((((-1.2684380046) * l_56281) + (2.6097574011 * m3_56282)) - (0.3413193965 * s2_56283))); double c2_56286 = Jmax(0.02, ((((-0.0041960863) * l_56281) - (0.7034186147 * m3_56282)) + (1.707614701 * s2_56283))); double y_56287 = (((0.2126 * r_56284) + (0.7152 * g_56285)) + (0.0722 * c2_56286));
return listed({Value(Jpow((r_56284 / y_56287), num(k_56280))), Value(Jpow((g_56285 / y_56287), num(k_56280))), Value(Jpow((c2_56286 / y_56287), num(k_56280)))});
}
// old 51066
Value w9001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_56416 = c[0]; 
Value a2_56417 = get(e_56416, NM(2779), SITE(83735)); Value b_56418 = get(self, NM(2779), SITE(83736));
{ double i_56419 = 0.0;
for (; ({ double t124045 = i_56419; less(Value(t124045), lengthOf(b_56418, SITE(83737)), 0); }); (i_56419 = (i_56419 + 1.0))) {
if (((({ Value t124046 = element(a2_56417, i_56419); (num(t124046) - num(element(b_56418, i_56419))); }) > 1.2) || (({ Value t124047 = element(b_56418, i_56419); (num(t124047) - num(element(a2_56417, i_56419))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t124048 = get(e_56416, NM(200), SITE(83738)); (num(t124048) / num(get(e_56416, NM(2780), SITE(83739)))); }) - 1.0)) > 0.012));
}
// species 57724
Value w9254(const Call& c) { (void)c;     Value r_57871 = c[0]; 
return (less(r_57871, Value(0.5), 0) ? listed({TX(92), Value(9.0), Value(18.0)}) : (less(r_57871, Value(0.8), 0) ? listed({TX(1756), Value(9.0), Value(18.0)}) : (less(r_57871, Value(0.9), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)}))));
}
// function 57816
Value w9264(const Call& c) { (void)c;     Value e_57883 = c[0]; 
return Value(less(get(e_57883, NM(307), SITE(85915)), Value(0.5), 1));
}
// flagthrower 58094
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58041 = c[0]; Value q2_58042 = c[1]; Value T4_58043 = c[2]; 
if (!truthy(({ const Value t127849[] = {K_58041}; call(G.out4_1694, undefined, t127849, uint32_t(1)); }))) {
return undefined;
}
double u_58044 = (Jmod(num(get(K_58041, NM(105), SITE(86116))), 4.2) / 4.2); double up6_58045 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_58044 * 1.3)) * M_PI))))); double t_58046 = (num(get(K_58041, NM(105), SITE(86117))) * 7.0); Value P14_58047 = f92(K_58041, T4_58043, undefined); double s2_58048 = 0.6;
(void)({ const Value t127850[] = {K_58041, q2_58042, Value(0.0), made(SHAPE(1509), {TX(949), Value(1.0), TX(6146), TX(6887)})}; call(G.one3_1697, undefined, t127850, uint32_t(4)); });

(void)({ const Value t127851 = P14_58047; ({ const Value t127852[] = {listed({f9295((-s2_58048), (-s2_58048), t_58046, up6_58045), f9295(s2_58048, (-s2_58048), t_58046, up6_58045), f9295(s2_58048, s2_58048, t_58046, up6_58045), f9295((-s2_58048), s2_58048, t_58046, up6_58045)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t127851, NM(211), SITE(86118), t127852, uint32_t(2)); }); });
(void)({ const Value t127853 = P14_58047; ({ const Value t127854[] = {listed({f9295((-0.13), (-0.4), t_58046, up6_58045), f9295(0.13, (-0.4), t_58046, up6_58045), f9295(0.13, 0.4, t_58046, up6_58045), f9295((-0.13), 0.4, t_58046, up6_58045)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t127853, NM(211), SITE(86119), t127854, uint32_t(3)); }); });
(void)({ const Value t127855 = P14_58047; ({ const Value t127856[] = {listed({f9295((-0.4), (-0.13), t_58046, up6_58045), f9295(0.4, (-0.13), t_58046, up6_58045), f9295(0.4, 0.13, t_58046, up6_58045), f9295((-0.4), 0.13, t_58046, up6_58045)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t127855, NM(211), SITE(86120), t127856, uint32_t(3)); }); });
{ double e_58052 = 0.0;
for (; (e_58052 < 4.0); (e_58052 = (e_58052 + 1.0))) {
(void)({ const Value t127858[] = {K_58041, q2_58042, Value((4.0 + e_58052)), made(SHAPE(177), {Value((-1.0))}), Value((e_58052 + 1.0))}; call(G.one3_1697, undefined, t127858, uint32_t(5)); });
} }
return undefined;
}
// function 59417
Value w9408(const Call& c) { (void)c;     Value b_58531 = c[0]; 
return listed({listed({Value((-9.7)), b_58531}), listed({Value(9.7), b_58531})});
}
// function 60033
Value w9464(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58906 = c.fn->held_()[0]; const Value q2_58907 = c.fn->held_()[1]; const Value T4_58908 = c.fn->held_()[2];   
return ({ const Value t130250 = G.littles3_1775; ({ const Value t130251[] = {K_58906, q2_58907, T4_58908}; invoke(t130250, NM(2811), SITE(87589), t130251, uint32_t(3)); }); });
}
// hitcher 60110
Value w9478(const Call& c) { Globals& G = *now_; (void)c;     Value K_58977 = c[0]; Value q2_58978 = c[1]; Value T4_58979 = c[2]; 
Value P14_58980 = ({ const Value t130420[] = {K_58977, q2_58978, T4_58979}; call(G.straight_1767, undefined, t130420, uint32_t(3)); }); Value o_58981 = ({ const Value t130421 = K_58977; ({ const Value t130422[] = {get(q2_58978, NM(92), SITE(87720))}; invoke(t130421, NM(330), SITE(87721), t130422, uint32_t(1)); }); }); Value word3_58982 = ({ Value t130423 = listed({TX(7000), TX(7001), TX(7002), TX(7003), TX(7004)}); element(t130423, Jmod(num(get(q2_58978, NM(92), SITE(87722))), 5.0)); });
(void)({ const Value t130424 = K_58977; ({ const Value t130425[] = {get(q2_58978, NM(64), SITE(87723)), get(q2_58978, NM(88), SITE(87724)), ({ Obj* t130426 = object(5); copyInto(t130426, o_58981); t130426->put(NM(125), Value((less(({ const Value t130427 = T4_58979; ({ const Value t130428[] = {Value(2.0)}; invoke(t130427, NM(108), SITE(87725), t130428, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t130426->put(NM(126), ({ Value t130429 = G.HATS2_1768; element(t130429, Jmod(num(get(q2_58978, NM(92), SITE(87726))), 4.0)); })); t130426->put(NM(95), ((std::fabs(({ Value t130430 = get(q2_58978, NM(64), SITE(87727)); (num(t130430) - num(get(K_58977, NM(64), SITE(87728)))); })) < 70.0) ? TX(949) : TX(51))); t130426->put(NM(96), Value((-1.0))); Value{t130426}; })}; invoke(t130424, NM(107), SITE(87729), t130425, uint32_t(3)); }); });
(void)({ const Value t130431 = P14_58980; ({ const Value t130432[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t130433 = T4_58979; ({ const Value t130434[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t130433, NM(143), SITE(87730), t130434, uint32_t(1)); }); })}; invoke(t130431, NM(211), SITE(87731), t130432, uint32_t(2)); }); });
(void)({ const Value t130435 = P14_58980; ({ const Value t130436[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t130437 = T4_58979; ({ const Value t130438[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t130437, NM(143), SITE(87732), t130438, uint32_t(1)); }); })}; invoke(t130435, NM(211), SITE(87733), t130436, uint32_t(2)); }); });
(void)({ const Value t130439 = P14_58980; ({ const Value t130440[] = {word3_58982, Value(1.6), Value(0.14), Value(0.28), ({ const Value t130441 = K_58977; ({ const Value t130442[] = {G.BLACK8_1725, Value(0.85)}; invoke(t130441, NM(198), SITE(87734), t130442, uint32_t(2)); }); })}; invoke(t130439, NM(60), SITE(87735), t130440, uint32_t(5)); }); });
return undefined;
}
// function 60530
Value w9515(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_59178 = c.fn->held_()[0]; const Value b_59179 = c.fn->held_()[1];  Value doy_59180 = c[0]; 
double on13_59181 = ({ Value t131016 = ({ const Value t131014[] = {doy_59180, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t131014, uint32_t(3)); }); (num(t131016) * (1.0 - num(({ const Value t131015[] = {doy_59180, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t131015, uint32_t(3)); })))); }); Value off3_59182 = ({ Value t131019 = ({ const Value t131017[] = {doy_59180, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t131017, uint32_t(3)); }); add(t131019, Value((1.0 - num(({ const Value t131018[] = {doy_59180, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t131018, uint32_t(3)); }))))); }); Value dry6_59183 = ({ const Value t131020 = a2_59178; ({ const Value t131021[] = {Value(function(w9516, "", 2, {}, 2))}; invoke(t131020, NM(41), SITE(88111), t131021, uint32_t(1)); }); });
return ({ const Value t131022 = a2_59178; ({ const Value t131023[] = {Value(function(w9517, "", 2, {dry6_59183, off3_59182, b_59179, Value(on13_59181)}, 2))}; invoke(t131022, NM(41), SITE(88112), t131023, uint32_t(1)); }); });
}
// radarhill 63419
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value K_60282 = c[0]; Value i_60283 = c[1]; Value T4_60284 = c[2]; 
Value P14_60285 = ({ const Value t133446[] = {K_60282, T4_60284, made(SHAPE(1195), {({ const Value t133447 = K_60282; ({ const Value t133448[] = {Value(0.7), get(T4_60284, NM(200), SITE(89532))}; invoke(t133447, NM(356), SITE(89533), t133448, uint32_t(2)); }); }), Value((less(({ const Value t133449 = T4_60284; ({ const Value t133450[] = {Value(1.0)}; invoke(t133449, NM(108), SITE(89534), t133450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133446, uint32_t(3)); });
(void)({ const Value t133451 = P14_60285; ({ const Value t133452[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t133453 = K_60282; ({ const Value t133454[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t133453, NM(253), SITE(89535), t133454, uint32_t(2)); }); })}; invoke(t133451, NM(211), SITE(89536), t133452, uint32_t(2)); }); });
(void)({ const Value t133455 = P14_60285; ({ const Value t133456[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t133455, NM(218), SITE(89537), t133456, uint32_t(2)); }); });
for (Walk t133457(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t133457.next();) { const Value t133458 = listOf(t133457.now()); Value a2_60287 = element(t133458, 0.0); Value b_60288 = element(t133458, 1.0); Value r_60289 = element(t133458, 2.0);
{
(void)({ const Value t133459 = P14_60285; ({ const Value t133460[] = {Value((num(a2_60287) - (num(r_60289) * 0.7))), Value((num(b_60288) - 3.0)), Value((num(r_60289) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t133459, NM(212), SITE(89538), t133460, uint32_t(5)); }); });
(void)({ const Value t133461 = P14_60285; ({ const Value t133462[] = {a2_60287, add(add(b_60288, Value((num(r_60289) * 0.7))), Value(2.0)), r_60289, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t133461, NM(215), SITE(89539), t133462, uint32_t(4)); }); });
Value l_60290 = Value(array());
{ double e_60291 = 1.0;
for (; (e_60291 < 4.0); (e_60291 = (e_60291 + 1.0))) {
(void)({ const Value t133464 = l_60290; ({ const Value t133465[] = {listed({listed({Value((num(a2_60287) - (num(r_60289) * std::sin((e_60291 * 0.785))))), ({ Value t133466 = add(add(b_60288, Value((num(r_60289) * 0.7))), Value(2.0)); add(t133466, Value((num(r_60289) * std::cos((e_60291 * 0.785))))); })}), listed({add(a2_60287, Value((num(r_60289) * std::sin((e_60291 * 0.785))))), ({ Value t133467 = add(add(b_60288, Value((num(r_60289) * 0.7))), Value(2.0)); add(t133467, Value((num(r_60289) * std::cos((e_60291 * 0.785))))); })})})}; invoke(t133464, NM(5), SITE(89540), t133465, uint32_t(1)); }); });
} }
(void)({ const Value t133468 = P14_60285; ({ const Value t133469[] = {l_60290, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t133468, NM(213), SITE(89541), t133469, uint32_t(3)); }); });
(void)({ const Value t133470 = P14_60285; ({ const Value t133471[] = {a2_60287, add(add(b_60288, Value((num(r_60289) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133470, NM(225), SITE(89542), t133471, uint32_t(4)); }); });
}
}
double w_60286 = std::cos((num(get(K_60282, NM(105), SITE(89543))) * 0.5));
(void)({ const Value t133472 = P14_60285; ({ const Value t133473[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_60285, NM(205), SITE(89544)), Value(1.2)}; invoke(t133472, NM(213), SITE(89545), t133473, uint32_t(3)); }); });
(void)({ const Value t133474 = P14_60285; ({ const Value t133475[] = {listed({listed({Value((46.0 - (6.0 * w_60286))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_60286))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_60286))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_60286))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t133474, NM(211), SITE(89546), t133475, uint32_t(2)); }); });
return undefined;
}
// function 63441
Value w9744(const Call& c) { (void)c;     Value a2_60298 = c[0]; 
return listed({listed({Value((num(a2_60298) * 0.8)), Value(21.0)}), listed({Value((num(a2_60298) * 1.2)), Value(27.0)})});
}
// ropeteam 64056
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_60727 = c[0]; Value q2_60728 = c[1]; Value T4_60729 = c[2]; 
Value P14_60730 = f92(K_60727, T4_60729, undefined);
(void)({ const Value t134598 = P14_60730; ({ const Value t134599[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t134598, NM(211), SITE(90269), t134599, uint32_t(2)); }); });
(void)({ const Value t134600 = P14_60730; ({ const Value t134601[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t134600, NM(218), SITE(90270), t134601, uint32_t(2)); }); });
(void)({ const Value t134602 = P14_60730; ({ const Value t134603[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t134602, NM(213), SITE(90271), t134603, uint32_t(3)); }); });
double b_60731 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t134604 = (num(get(K_60727, NM(105), SITE(90272))) * 0.1); add(Value(t134604), get(q2_60728, NM(92), SITE(90273))); })))))));
(void)({ const Value t134605 = P14_60730; ({ const Value t134606[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_60731 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t134605, NM(213), SITE(90274), t134606, uint32_t(3)); }); });
(void)({ const Value t134607[] = {K_60727, get(q2_60728, NM(88), SITE(90275)), ({ const Value t134608 = P14_60730; ({ const Value t134609[] = {Value((-1.6))}; invoke(t134608, NM(90), SITE(90276), t134609, uint32_t(1)); }); }), ({ const Value t134610 = P14_60730; ({ const Value t134611[] = {Value((b_60731 - 0.85))}; invoke(t134610, NM(207), SITE(90277), t134611, uint32_t(1)); }); }), Value(((num(get(q2_60728, NM(92), SITE(90278))) * 3.0) + 9.0)), made(SHAPE(1562), {Value(1.0), TX(7312), TX(7313), Value(4.0), TX(7314), made(SHAPE(1289), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_60727, NM(105), SITE(90279))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1906, undefined, t134607, uint32_t(6)); });
(void)({ const Value t134612[] = {K_60727, q2_60728, Value((-3.8)), made(SHAPE(1211), {TX(615), Value(1.0), Value(4.0), TX(2115)})}; call(G.one4_1905, undefined, t134612, uint32_t(4)); });
(void)({ const Value t134613[] = {K_60727, q2_60728, Value(5.8), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134613, uint32_t(5)); });
return undefined;
}
// snowshoes 64544
Value w9872(const Call& c) { Globals& G = *now_; (void)c;     Value K_61010 = c[0]; Value q2_61011 = c[1]; Value T4_61012 = c[2]; 
(void)({ const Value t135298[] = {K_61010, q2_61011, Value(2.0), Value(6.0), made(SHAPE(1594), {TX(609), Value(3.0)})}; call(G.walkers_1919, undefined, t135298, uint32_t(5)); });
return undefined;
}
// hot 65975
Value w10001(const Call& c) { (void)c;     Value e_61797 = c[0]; 
return Value((((less(get(e_61797, NM(189), SITE(91969)), Value(0.3), 0) && less(get(e_61797, NM(297), SITE(91970)), Value(22.0), 1)) && less(get(get(e_61797, NM(102), SITE(91971)), NM(84), SITE(91972)), Value(17.0), 1)) && less(get(get(e_61797, NM(102), SITE(91973)), NM(468), SITE(91974)), Value(0.2), 0)));
}
// function 66974
Value w10122(const Call& c) { (void)c;   const Value q2_62269 = c.fn->held_()[0]; const Value K_62268 = c.fn->held_()[1];  Value X12_62273 = c[0]; 
return (less(get(q2_62269, NM(88), SITE(92185)), Value(52.0), 0) ? ({ const Value t137958 = get(K_62268, NM(101), SITE(92180)); ({ const Value t137959[] = {X12_62273}; invoke(t137958, NM(344), SITE(92181), t137959, uint32_t(1)); }); }) : ({ const Value t137960 = get(K_62268, NM(63), SITE(92182)); ({ const Value t137961[] = {X12_62273, get(q2_62269, NM(88), SITE(92183))}; invoke(t137960, NM(6), SITE(92184), t137961, uint32_t(2)); }); }));
}
// footballkids 67261
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K_62514 = c[0]; Value q2_62515 = c[1]; Value T4_62516 = c[2]; 
double n3_62517 = 5.0; double u_62518 = ({ double t138625 = (num(get(K_62514, NM(105), SITE(92588))) * 0.32); (t138625 + (num(({ const Value t138623 = T4_62516; ({ const Value t138624[] = {Value(1.0)}; invoke(t138623, NM(108), SITE(92589), t138624, uint32_t(1)); }); })) * 9.0)); }); double bx2_62519 = (6.0 * num(({ const Value t138626[] = {get(q2_62515, NM(92), SITE(92590)), Value(4.0), Value(u_62518)}; call(G.noise_30, undefined, t138626, uint32_t(3)); }))); bool dirt2_62520 = less(get(get(K_62514, NM(102), SITE(92591)), NM(468), SITE(92592)), Value(0.2), 0);
{ double j_62523 = 0.0;
for (; (j_62523 < n3_62517); (j_62523 = (j_62523 + 1.0))) {
{
Value X_62524 = ({ Value t138632 = ({ Value t138629 = ({ Value t138628 = get(q2_62515, NM(64), SITE(92593)); add(t138628, Value((bx2_62519 * (0.5 + (0.1 * j_62523))))); }); add(t138629, Value(((j_62523 - 2.0) * 2.1))); }); add(t138632, Value((num(({ const Value t138630[] = {({ Value t138631 = get(q2_62515, NM(92), SITE(92594)); add(t138631, Value(j_62523)); }), Value(6.0), Value((u_62518 * 1.6))}; call(G.noise_30, undefined, t138630, uint32_t(3)); })) * 1.6))); }); double dir_62525 = (less(X_62524, add(get(q2_62515, NM(64), SITE(92595)), Value(bx2_62519)), 0) ? 1.0 : (-1.0));
(void)({ const Value t138633 = K_62514; ({ const Value t138634[] = {X_62524, ({ Value t138635 = get(q2_62515, NM(88), SITE(92596)); add(t138635, Value(((Jmod(j_62523, 3.0) - 1.0) * 0.9))); }), ({ Obj* t138636 = object(4); copyInto(t138636, ({ const Value t138637 = K_62514; ({ const Value t138638[] = {({ Value t138639 = get(q2_62515, NM(92), SITE(92597)); add(t138639, Value(j_62523)); })}; invoke(t138637, NM(330), SITE(92598), t138638, uint32_t(1)); }); })); t138636->put(NM(117), Value((0.7 + (0.1 * Jmod(j_62523, 2.0))))); t138636->put(NM(96), Value(dir_62525)); t138636->put(NM(93), Value(({ double t138640 = (num(get(K_62514, NM(105), SITE(92599))) * 8.0); (t138640 + (j_62523 * 2.0)); }))); Value{t138636}; })}; invoke(t138633, NM(107), SITE(92600), t138634, uint32_t(3)); }); });
}
} }
double h4_62521 = (std::fabs(num(({ const Value t138641[] = {get(q2_62515, NM(92), SITE(92601)), Value(8.0), Value((u_62518 * 4.0))}; call(G.noise_30, undefined, t138641, uint32_t(3)); }))) * 1.4); Value P14_62522 = ({ const Value t138642[] = {K_62514, add(get(q2_62515, NM(64), SITE(92602)), Value(bx2_62519)), get(q2_62515, NM(88), SITE(92603)), get(T4_62516, NM(205), SITE(92604))}; call(G.spot_1992, undefined, t138642, uint32_t(4)); });
(void)({ const Value t138643 = P14_62522; ({ const Value t138644[] = {Value(0.0), Value((0.12 + h4_62521)), Value(0.13), ({ const Value t138645 = T4_62516; ({ const Value t138646[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t138645, NM(143), SITE(92605), t138646, uint32_t(1)); }); }), Value(true)}; invoke(t138643, NM(215), SITE(92606), t138644, uint32_t(5)); }); });
if (dirt2_62520) {
(void)({ const Value t138647 = K_62514; ({ const Value t138648[] = {add(get(q2_62515, NM(64), SITE(92607)), Value(bx2_62519)), Value(function(w10174, "", 1, {K_62514, q2_62515}, 2)), get(q2_62515, NM(88), SITE(92608)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t138647, NM(645), SITE(92609), t138648, uint32_t(9)); }); });
}
(void)({ const Value t138649 = P14_62522; ({ const Value t138650[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t138651 = T4_62516; ({ const Value t138652[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t138651, NM(143), SITE(92610), t138652, uint32_t(1)); }); }), Value(1.4)}; invoke(t138649, NM(213), SITE(92611), t138650, uint32_t(3)); }); });
return undefined;
}
// pan 67738
Value w10235(const Call& c) { Globals& G = *now_; (void)c;     Value K_62840 = c[0]; Value i_62841 = c[1]; Value T4_62842 = c[2]; 
const Value t139584 = K_62840; needObject(t139584); Value c2_62843 = get(t139584, NM(110), SITE(93227)); Value PX_62844 = get(t139584, NM(268), SITE(93228)); Value PY_62845 = get(t139584, NM(269), SITE(93229)); Value L2_62846 = get(t139584, NM(154), SITE(93230)); Value y_62847 = ({ const Value t139585 = get(K_62840, NM(63), SITE(93231)); ({ const Value t139586[] = {get(i_62841, NM(64), SITE(93232)), get(i_62841, NM(88), SITE(93233))}; invoke(t139585, NM(6), SITE(93234), t139586, uint32_t(2)); }); });
if (!truthy(({ const Value t139587[] = {K_62840, i_62841, Value((-240.0)), Value(240.0)}; call(G.wide2_2019, undefined, t139587, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t139588 = c2_62843; invoke(t139588, NM(141), SITE(93235), nullptr, uint32_t(0)); });
{ double e_62848 = 0.0;
for (; (e_62848 <= 20.0); (e_62848 = (e_62848 + 1.0))) {
{
double a2_62849 = ({ double t139590 = (e_62848 / 20.0); (t139590 * G.TAU36_1985); });
(void)({ const Value t139591 = c2_62843; const Value t139592 = element(t139591, (truthy(e_62848) ? TX(89) : TX(90))); ({ const Value t139593[] = {({ const Value t139594[] = {add(get(i_62841, NM(64), SITE(93236)), Value((std::cos(a2_62849) * 230.0))), add(get(i_62841, NM(88), SITE(93237)), Value((std::sin(a2_62849) * 70.0)))}; call(PX_62844, undefined, t139594, uint32_t(2)); }), Value((num(({ const Value t139595[] = {Value((num(y_62847) - 0.5)), add(get(i_62841, NM(88), SITE(93238)), Value((std::sin(a2_62849) * 70.0)))}; call(PY_62845, undefined, t139595, uint32_t(2)); })) - 1.0))}; call(t139592, t139591, t139593, uint32_t(2)); }); });
}
} }
(void)({ const Value t139596 = c2_62843; invoke(t139596, NM(146), SITE(93239), nullptr, uint32_t(0)); });
(void)({ const Value t139603 = ({ const Value t139597 = K_62840; ({ const Value t139598[] = {({ const Value t139599 = K_62840; ({ const Value t139600[] = {get(i_62841, NM(88), SITE(93240)), ({ const Value t139601 = L2_62846; ({ const Value t139602[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t139601, NM(237), SITE(93241), t139602, uint32_t(1)); }); })}; invoke(t139599, NM(256), SITE(93242), t139600, uint32_t(2)); }); }), Value(0.92)}; invoke(t139597, NM(198), SITE(93243), t139598, uint32_t(2)); }); }); set(c2_62843, NM(49), t139603, SITE(93244)); t139603; });
(void)({ const Value t139604 = c2_62843; invoke(t139604, NM(143), SITE(93245), nullptr, uint32_t(0)); });
if (less(({ const Value t139605[] = {K_62840}; call(G.green_2028, undefined, t139605, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t139606[] = {K_62840, i_62841, Value((-120.0)), Value(110.0), Value((num(get(i_62841, NM(88), SITE(93246))) - 24.0)), add(get(i_62841, NM(88), SITE(93247)), Value(24.0)), Value((num(y_62847) - 0.4)), Value(0.8)}; call(G.flatWater_2024, undefined, t139606, uint32_t(8)); });
} else {
if ((less(get(get(K_62840, NM(102), SITE(93248)), NM(84), SITE(93249)), Value(27.0), 1) && less(get(L2_62846, NM(231), SITE(93250)), Value(0.5), 1))) {
{
(void)({ const Value t139609 = ({ const Value t139607 = K_62840; ({ const Value t139608[] = {get(L2_62846, NM(246), SITE(93251)), Value(0.5)}; invoke(t139607, NM(198), SITE(93252), t139608, uint32_t(2)); }); }); set(c2_62843, NM(49), t139609, SITE(93253)); t139609; });
{ double e_62850 = 0.0;
for (; (e_62850 < 6.0); (e_62850 = (e_62850 + 1.0))) {
(void)({ const Value t139611 = c2_62843; ({ const Value t139612[] = {({ const Value t139613[] = {Value(({ double t139616 = ({ double t139614 = (num(get(i_62841, NM(64), SITE(93254))) - 160.0); (t139614 + (e_62850 * 60.0)); }); (t139616 + (8.0 * std::sin(({ double t139615 = (num(get(K_62840, NM(105), SITE(93255))) * 0.4); (t139615 + e_62850); })))); })), get(i_62841, NM(88), SITE(93256))}; call(PX_62844, undefined, t139613, uint32_t(2)); }), ({ Value t139618 = add(({ const Value t139617[] = {y_62847, add(get(i_62841, NM(88), SITE(93257)), Value(40.0))}; call(PY_62845, undefined, t139617, uint32_t(2)); }), Value(1.0)); add(t139618, Value(double(i32(e_62850) & i32(1.0)))); }), Value((50.0 * num(get(T4_62842, NM(200), SITE(93258))))), Value(1.2)}; invoke(t139611, NM(243), SITE(93259), t139612, uint32_t(4)); }); });
} }
}
}
}
{ double j_62851 = 0.0;
for (; (j_62851 < 6.0); (j_62851 = (j_62851 + 1.0))) {
(void)({ const Value t139620 = K_62840; ({ const Value t139621[] = {((j_62851 < 4.0) ? TX(7475) : TX(7474)), Value(({ double t139622 = (num(get(i_62841, NM(64), SITE(93260))) - 40.0); (t139622 + (j_62851 * 15.0)); })), get(i_62841, NM(88), SITE(93261)), made(SHAPE(1635), {Value((truthy(double(i32(j_62851) & i32(1.0))) ? 1.0 : (-1.0))), get(K_62840, NM(105), SITE(93262))})}; invoke(t139620, NM(926), SITE(93263), t139621, uint32_t(4)); }); });
} }
return undefined;
}
// function 69041
Value w10352(const Call& c) { (void)c;   const double x_63407 = num(c.fn->held_()[0]);  Value __63408 = c[0]; Value k_63409 = c[1]; 
return listed({listed({Value(((x_63407 - 0.46) + (num(k_63409) * 0.23))), Value(0.0)}), listed({Value(((x_63407 - 0.3) + (num(k_63409) * 0.15))), Value(0.66)})});
}
// pot 69126
Value f10365(double x_63446, double y_63447, double w_63448, Value q2_63449, Value P14_63442, Value mat5_63443) { 
return ({ const Value t141513 = P14_63442; ({ const Value t141514[] = {listed({listed({Value((x_63446 - (w_63448 * 0.24))), Value(y_63447)}), listed({Value((x_63446 - (w_63448 * 0.5))), Value((y_63447 + (w_63448 * 0.36)))}), listed({Value((x_63446 - (w_63448 * 0.36))), Value((y_63447 + (w_63448 * 0.74)))}), listed({Value((x_63446 - (w_63448 * 0.2))), Value((y_63447 + (w_63448 * 0.84)))}), listed({Value((x_63446 - (w_63448 * 0.27))), Value((y_63447 + (w_63448 * 0.95)))}), listed({Value((x_63446 + (w_63448 * 0.27))), Value((y_63447 + (w_63448 * 0.95)))}), listed({Value((x_63446 + (w_63448 * 0.2))), Value((y_63447 + (w_63448 * 0.84)))}), listed({Value((x_63446 + (w_63448 * 0.36))), Value((y_63447 + (w_63448 * 0.74)))}), listed({Value((x_63446 + (w_63448 * 0.5))), Value((y_63447 + (w_63448 * 0.36)))}), listed({Value((x_63446 + (w_63448 * 0.24))), Value(y_63447)})}), ({ const Value t141515[] = {q2_63449}; call(mat5_63443, undefined, t141515, uint32_t(1)); })}; invoke(t141513, NM(211), SITE(94516), t141514, uint32_t(2)); }); });
}
// rainbow 73010
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65182 = c[0]; Value i_65183 = c[1]; Value T4_65184 = c[2]; 
const Value t146369 = T4_65184; needObject(t146369); Value r_65185 = get(t146369, NM(108), SITE(97579)); Value P14_65186 = ({ const Value t146370[] = {K_65182, T4_65184, Value((less(({ const Value t146371[] = {Value(1.0)}; call(r_65185, undefined, t146371, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2148, undefined, t146370, uint32_t(4)); }); const Value t146372 = K_65182; needObject(t146372); Value L2_65187 = get(t146372, NM(154), SITE(97580)); double rows3_65188 = 6.0; Value PAL_65189 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_65190 = Value(array());
(void)({ const Value t146373 = P14_65186; ({ const Value t146374[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t146375 = T4_65184; ({ const Value t146376[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t146375, NM(206), SITE(97581), t146376, uint32_t(1)); }); })}; invoke(t146373, NM(461), SITE(97582), t146374, uint32_t(2)); }); });
{ Box* y_65191 = box(Value((rows3_65188 - 1.0)));
for (bool t146377 = false;; t146377 = true) { if (t146377) { y_65191 = box(y_65191->v); (y_65191->v = Value((num(y_65191->v) - 1.0)));
 } if (!less(y_65191->v, Value(0.0), 3)) break;
{
double w_65192 = (38.0 - (num(y_65191->v) * 4.6));
{ Box* a2_65193 = box(Value(((-w_65192) + (2.0 * num(({ const Value t146381[] = {add(y_65191->v, Value(2.0))}; call(r_65185, undefined, t146381, uint32_t(1)); }))))));
for (bool t146380 = false;; t146380 = true) { if (t146380) { a2_65193 = box(a2_65193->v); (void)(a2_65193->v = ({ Value t146379 = a2_65193->v; add(t146379, Value((5.4 + (1.8 * num(({ const Value t146378[] = {get(i_65183, NM(86), SITE(97583)), y_65191->v, Value(double(i32(num(a2_65193->v)) | i32(0.0)))}; call(G.hash_29, undefined, t146378, uint32_t(3)); })))))); }));
 } if (!less(a2_65193->v, Value((w_65192 - 4.0)), 0)) break;
{
double b_65195 = (({ double t146382 = (num(y_65191->v) * 4.1); (t146382 + (0.8 * num(f10616(1.0, i_65183, y_65191, a2_65193)))); }) - 1.0); double ww_65196 = (4.4 + (1.4 * num(f10616(2.0, i_65183, y_65191, a2_65193)))); double h4_65197 = (less(f10616(3.0, i_65183, y_65191, a2_65193), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t146383 = P14_65186; ({ const Value t146384[] = {a2_65193->v, Value(b_65195), Value(ww_65196), Value(h4_65197), ({ const Value t146385 = T4_65184; ({ const Value t146386[] = {element(PAL_65189, double(i32((num(f10616(4.0, i_65183, y_65191, a2_65193)) * 9.0)) | i32(0.0)))}; invoke(t146385, NM(206), SITE(97584), t146386, uint32_t(1)); }); })}; invoke(t146383, NM(212), SITE(97585), t146384, uint32_t(5)); }); });
if (less(f10616(5.0, i_65183, y_65191, a2_65193), Value(0.6), 0)) {
(void)({ const Value t146387 = P14_65186; ({ const Value t146388[] = {listed({listed({Value((num(a2_65193->v) - 0.4)), Value(((b_65195 + h4_65197) - 0.1))}), listed({add(a2_65193->v, Value(0.5)), Value(((b_65195 + h4_65197) + 1.3))}), listed({Value((num(add(a2_65193->v, Value(ww_65196))) - 0.5)), Value(((b_65195 + h4_65197) + 1.3))}), listed({add(add(a2_65193->v, Value(ww_65196)), Value(0.4)), Value(((b_65195 + h4_65197) - 0.1))})}), ({ const Value t146389 = T4_65184; ({ const Value t146390[] = {({ Value t146391 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t146391, double(i32((num(f10616(6.0, i_65183, y_65191, a2_65193)) * 3.0)) | i32(0.0))); })}; invoke(t146389, NM(206), SITE(97586), t146390, uint32_t(1)); }); })}; invoke(t146387, NM(211), SITE(97587), t146388, uint32_t(2)); }); });
} else {
(void)({ const Value t146392 = P14_65186; ({ const Value t146393[] = {Value((num(a2_65193->v) - 0.1)), Value((b_65195 + h4_65197)), Value((ww_65196 + 0.2)), Value(0.4), ({ const Value t146394 = T4_65184; ({ const Value t146395[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t146394, NM(206), SITE(97588), t146395, uint32_t(1)); }); })}; invoke(t146392, NM(212), SITE(97589), t146393, uint32_t(5)); }); });
}
(void)({ const Value t146396 = P14_65186; ({ const Value t146397[] = {add(a2_65193->v, Value(0.6)), Value(((b_65195 + 0.5) + ((h4_65197 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t146398[] = {K_65182, f10616(7.0, i_65183, y_65191, a2_65193), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146398, uint32_t(3)); })}; invoke(t146396, NM(212), SITE(97590), t146397, uint32_t(5)); }); });
(void)({ const Value t146399 = P14_65186; ({ const Value t146400[] = {Value((num(add(a2_65193->v, Value(ww_65196))) - 1.8)), Value((b_65195 + 0.5)), Value(1.0), Value(((h4_65197 > 4.0) ? 1.2 : 1.9)), ({ const Value t146401[] = {K_65182, f10616(8.0, i_65183, y_65191, a2_65193), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146401, uint32_t(3)); })}; invoke(t146399, NM(212), SITE(97591), t146400, uint32_t(5)); }); });
if (less(f10616(9.0, i_65183, y_65191, a2_65193), Value(0.16), 0)) {
(void)({ const Value t146402 = P14_65186; ({ const Value t146403[] = {({ const Value t146404[] = {Value(double(i32((num(a2_65193->v) * 3.0)) | i32(0.0))), add(add(a2_65193->v, Value(ww_65196)), Value(0.6)), Value((b_65195 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2092, undefined, t146404, uint32_t(7)); }), ({ const Value t146405 = T4_65184; ({ const Value t146406[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t146405, NM(206), SITE(97592), t146406, uint32_t(1)); }); })}; invoke(t146402, NM(211), SITE(97593), t146403, uint32_t(2)); }); });
}
if (less(f10616(10.0, i_65183, y_65191, a2_65193), Value(0.3), 0)) {
(void)({ const Value t146407 = l_65190; ({ const Value t146408[] = {listed({add(a2_65193->v, Value((ww_65196 * 0.5))), Value(((b_65195 + h4_65197) - 0.4))})}; invoke(t146407, NM(5), SITE(97594), t146408, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t146409 = P14_65186; ({ const Value t146410[] = {listed({listed({listed({Value(((-3.0) + (num(y_65191->v) * 0.8))), Value(((num(y_65191->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_65191->v) * 0.8))), Value(((num(y_65191->v) * 4.1) + 2.1))})})}), ({ const Value t146411 = T4_65184; ({ const Value t146412[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t146411, NM(206), SITE(97595), t146412, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_65184, NM(200), SITE(97596))))))}; invoke(t146409, NM(213), SITE(97597), t146410, uint32_t(3)); }); });
}
} }
if (less(get(L2_65187, NM(189), SITE(97598)), Value(0.01), 1)) {
(void)({ const Value t146413[] = {K_65182, P14_65186, l_65190, G.WARM12_2145, Value(0.9), Value(2.4)}; call(G.lampRow_2128, undefined, t146413, uint32_t(6)); });
}
return undefined;
}
// function 73193
Value w10632(const Call& c) { (void)c;     Value __65332 = c[0]; Value e_65333 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_65333) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_65333) * 2.92))), Value(2.6)})});
}
// tinlake 73251
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65367 = c[0]; Value i_65368 = c[1]; Value T4_65369 = c[2]; 
const Value t146930 = K_65367; needObject(t146930); Value c2_65370 = get(t146930, NM(110), SITE(97912)); Value L2_65371 = get(t146930, NM(154), SITE(97913)); Value css11_65372 = get(t146930, NM(198), SITE(97914)); Value mixc14_65373 = get(t146930, NM(199), SITE(97915)); const Value t146931 = T4_65369; needObject(t146931); Value r_65374 = get(t146931, NM(108), SITE(97916)); Value X_65375 = get(i_65368, NM(64), SITE(97917)); double zf_65376 = 118.0; double zn_65377 = 57.0; Value H6_65378 = ({ const Value t146932 = get(K_65367, NM(63), SITE(97918)); ({ const Value t146933[] = {X_65375, Value(72.0)}; invoke(t146932, NM(6), SITE(97919), t146933, uint32_t(2)); }); }); Value sd_65379 = get(get(K_65367, NM(101), SITE(97920)), NM(86), SITE(97921)); Value pale2_65382 = ({ const Value t146934 = T4_65369; ({ const Value t146935[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t146934, NM(206), SITE(97922), t146935, uint32_t(1)); }); }); Value y02_65383 = element(f10641(0.0, Value(zf_65376), K_65367, X_65375, H6_65378), 1.0); Value y12_65384 = element(f10641(0.0, Value(zn_65377), K_65367, X_65375, H6_65378), 1.0); double m3_65385 = ({ Value t146936 = get(K_65367, NM(166), SITE(97923)); (num(t146936) / num(add(Value(zf_65376), get(K_65367, NM(257), SITE(97924))))); });
{
Value Q_65401 = ({ const Value t146937[] = {K_65367, ({ const Value t146938 = K_65367; ({ const Value t146939[] = {X_65375, Value(zf_65376)}; invoke(t146938, NM(268), SITE(97925), t146939, uint32_t(2)); }); }), y02_65383, Value(m3_65385), get(T4_65369, NM(204), SITE(97926))}; call(G.pen5_2078, undefined, t146937, uint32_t(5)); });
(void)({ const double t146940 = 0.8; set(c2_65370, NM(144), Value(t146940), SITE(97927)); t146940; });
for (Walk t146941(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t146941.next();) { const Value t146942 = listOf(t146941.now()); Value a2_65402 = element(t146942, 0.0); Value w_65403 = element(t146942, 1.0); Value h4_65404 = element(t146942, 2.0);
{
double h1_65405 = (num(h4_65404) * (0.7 + (0.5 * num(({ const Value t146943[] = {add(a2_65402, Value(90.0))}; call(r_65374, undefined, t146943, uint32_t(1)); })))));
(void)({ const Value t146944 = Q_65401; ({ const Value t146945[] = {listed({listed({Value((num(a2_65402) - num(w_65403))), Value((-1.0))}), listed({Value((num(a2_65402) - (num(w_65403) * 0.3))), Value((h1_65405 * 0.8))}), listed({a2_65402, Value(h1_65405)}), listed({add(a2_65402, Value((num(w_65403) * 0.4))), Value((h1_65405 * 0.7))}), listed({add(a2_65402, w_65403), Value((-1.0))})}), pale2_65382}; invoke(t146944, NM(211), SITE(97928), t146945, uint32_t(2)); }); });
(void)({ const Value t146946 = Q_65401; ({ const Value t146947[] = {listed({listed({a2_65402, Value(h1_65405)}), listed({add(a2_65402, Value((num(w_65403) * 0.4))), Value((h1_65405 * 0.7))}), listed({add(a2_65402, w_65403), Value((-1.0))}), listed({add(a2_65402, Value((num(w_65403) * 0.3))), Value((-1.0))}), listed({add(a2_65402, Value((num(w_65403) * 0.16))), Value((h1_65405 * 0.5))})}), ({ const Value t146948[] = {K_65367, Value(0.1)}; call(G.shade5_2149, undefined, t146948, uint32_t(2)); }), Value(false)}; invoke(t146946, NM(211), SITE(97929), t146947, uint32_t(3)); }); });
(void)({ const Value t146949 = Q_65401; ({ const Value t146950[] = {listed({listed({listed({Value((num(a2_65402) - (num(w_65403) * 0.2))), Value((h1_65405 * 0.7))}), listed({Value((num(a2_65402) - (num(w_65403) * 0.4))), Value((h1_65405 * 0.2))})}), listed({listed({add(a2_65402, Value((num(w_65403) * 0.1))), Value((h1_65405 * 0.75))}), listed({a2_65402, Value((h1_65405 * 0.25))})})}), ({ const Value t146951[] = {K_65367, Value(0.16)}; call(G.shade5_2149, undefined, t146951, uint32_t(2)); }), Value(0.7)}; invoke(t146949, NM(213), SITE(97930), t146950, uint32_t(3)); }); });
}
}
}
(void)f10642(1.1, c2_65370, sd_65379, i_65368, zn_65377, zf_65376, K_65367, X_65375, H6_65378);
(void)({ const Value t146952 = pale2_65382; set(c2_65370, NM(49), t146952, SITE(97931)); t146952; });
(void)({ const Value t146953 = c2_65370; invoke(t146953, NM(143), SITE(97932), nullptr, uint32_t(0)); });
(void)f10642(1.0, c2_65370, sd_65379, i_65368, zn_65377, zf_65376, K_65367, X_65375, H6_65378);
Value g_65386 = ({ const Value t146954 = c2_65370; ({ const Value t146955[] = {Value(0.0), y02_65383, Value(0.0), y12_65384}; invoke(t146954, NM(233), SITE(97933), t146955, uint32_t(4)); }); }); Value deep4_65387 = ({ const Value t146956[] = {({ const Value t146957 = L2_65371; ({ const Value t146958[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t146957, NM(237), SITE(97934), t146958, uint32_t(1)); }); }), get(L2_65371, NM(63), SITE(97935)), Value((0.1 + (0.6 * (1.0 - num(get(L2_65371, NM(231), SITE(97936)))))))}; call(mixc14_65373, undefined, t146956, uint32_t(3)); });
(void)({ const Value t146959 = g_65386; ({ const Value t146960[] = {Value(0.0), ({ const Value t146961[] = {({ const Value t146962[] = {deep4_65387, get(L2_65371, NM(246), SITE(97937)), Value(0.4)}; call(mixc14_65373, undefined, t146962, uint32_t(3)); })}; call(css11_65372, undefined, t146961, uint32_t(1)); })}; invoke(t146959, NM(234), SITE(97938), t146960, uint32_t(2)); }); });
(void)({ const Value t146963 = g_65386; ({ const Value t146964[] = {Value(1.0), ({ const Value t146965[] = {deep4_65387}; call(css11_65372, undefined, t146965, uint32_t(1)); })}; invoke(t146963, NM(234), SITE(97939), t146964, uint32_t(2)); }); });
(void)({ const Value t146966 = g_65386; set(c2_65370, NM(49), t146966, SITE(97940)); t146966; });
(void)({ const Value t146967 = c2_65370; invoke(t146967, NM(143), SITE(97941), nullptr, uint32_t(0)); });
(void)({ const Value t146969 = ({ const Value t146968[] = {get(K_65367, NM(204), SITE(97942)), Value(0.4)}; call(css11_65372, undefined, t146968, uint32_t(2)); }); set(c2_65370, NM(140), t146969, SITE(97943)); t146969; });
(void)({ const Value t146970 = c2_65370; invoke(t146970, NM(145), SITE(97944), nullptr, uint32_t(0)); });
{ double e_65406 = 0.0;
for (; (e_65406 < 14.0); (e_65406 = (e_65406 + 1.0))) {
{
const Value t146976 = listOf(({ double t146975 = ((num(({ const Value t146972[] = {Value(e_65406)}; call(r_65374, undefined, t146972, uint32_t(1)); })) - 0.5) * 80.0); f10641(t146975, ({ const Value t146973[] = {Value((zn_65377 + 9.0)), Value((zf_65376 - 16.0)), ({ const Value t146974[] = {Value((e_65406 + 10.0))}; call(r_65374, undefined, t146974, uint32_t(1)); })}; call(G.mix_26, undefined, t146973, uint32_t(3)); }), K_65367, X_65375, H6_65378); })); Value px4_65407 = element(t146976, 0.0); Value py3_65408 = element(t146976, 1.0);
(void)({ const Value t146979 = ({ const Value t146977[] = {({ const Value t146978[] = {get(L2_65371, NM(204), SITE(97945)), G.WHITE13_2144, Value((0.5 * num(get(L2_65371, NM(231), SITE(97946)))))}; call(mixc14_65373, undefined, t146978, uint32_t(3)); }), Value(0.34)}; call(css11_65372, undefined, t146977, uint32_t(2)); }); set(c2_65370, NM(49), t146979, SITE(97947)); t146979; });
(void)({ const Value t146980 = c2_65370; ({ const Value t146981[] = {add(px4_65407, Value((2.0 * std::sin(({ double t146982 = (num(get(K_65367, NM(105), SITE(97948))) * 0.6); (t146982 + e_65406); }))))), py3_65408, Value((6.0 + (9.0 * num(({ const Value t146983[] = {Value((e_65406 + 20.0))}; call(r_65374, undefined, t146983, uint32_t(1)); }))))), Value(0.9)}; invoke(t146980, NM(243), SITE(97949), t146981, uint32_t(4)); }); });
}
} }
double zz_65388 = 84.0; const Value t146985 = listOf(f10641(((num(({ const Value t146984[] = {Value(30.0)}; call(r_65374, undefined, t146984, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_65388), K_65367, X_65375, H6_65378)); Value px3_65389 = element(t146985, 0.0); Value py2_65390 = element(t146985, 1.0); Value P14_65391 = ({ const Value t146986[] = {K_65367, px3_65389, py2_65390, Value(({ Value t146987 = get(K_65367, NM(166), SITE(97950)); (num(t146987) / num(add(Value(zz_65388), get(K_65367, NM(257), SITE(97951))))); })), get(T4_65369, NM(204), SITE(97952)), Value((less(({ const Value t146988[] = {Value(31.0)}; call(r_65374, undefined, t146988, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t146986, uint32_t(6)); }); Value rust2_65392 = ({ const Value t146989 = T4_65369; ({ const Value t146990[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t146989, NM(206), SITE(97953), t146990, uint32_t(1)); }); });
(void)({ const Value t146991[] = {K_65367, px3_65389, py2_65390, Value((10.0 * num(get(P14_65391, NM(200), SITE(97954))))), Value((1.6 * num(get(P14_65391, NM(200), SITE(97955)))))}; call(G.mirrorOf_2125, undefined, t146991, uint32_t(5)); });
(void)({ const Value t146992 = P14_65391; ({ const Value t146993[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_65392}; invoke(t146992, NM(212), SITE(97956), t146993, uint32_t(5)); }); });
(void)({ const Value t146994 = P14_65391; ({ const Value t146995[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t146996 = T4_65369; ({ const Value t146997[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146996, NM(206), SITE(97957), t146997, uint32_t(1)); }); })}; invoke(t146994, NM(212), SITE(97958), t146995, uint32_t(5)); }); });
(void)({ const Value t146998 = P14_65391; ({ const Value t146999[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_65392}; invoke(t146998, NM(211), SITE(97959), t146999, uint32_t(2)); }); });
(void)({ const Value t147000 = P14_65391; ({ const Value t147001[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_65392, Value(Jmax(1.1, (0.36 * num(get(P14_65391, NM(200), SITE(97960))))))}; invoke(t147000, NM(213), SITE(97961), t147001, uint32_t(3)); }); });
{ double e_65409 = 0.0;
for (; (e_65409 < 4.0); (e_65409 = (e_65409 + 1.0))) {
(void)({ const Value t147003 = P14_65391; ({ const Value t147004[] = {Value(((-5.0) + (e_65409 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t147005[] = {K_65367, Value(0.5)}; call(G.shade5_2149, undefined, t147005, uint32_t(2)); }), Value(false)}; invoke(t147003, NM(212), SITE(97962), t147004, uint32_t(6)); }); });
} }
if (less(get(L2_65371, NM(189), SITE(97963)), Value(0.01), 1)) {
(void)({ const Value t147006[] = {K_65367, P14_65391, listed({listed({Value(0.0), Value(6.0)})}), G.WARM12_2145, Value(0.7), Value(2.0)}; call(G.lampRow_2128, undefined, t147006, uint32_t(6)); });
}
return undefined;
}
// function 74531
Value w10731(const Call& c) { (void)c;   const Value K_66051 = c.fn->held_()[0]; const Value P14_66055 = c.fn->held_()[1];   
return f2525(K_66051, P14_66055, 0.0, 1.0);
}
// function 75020
Value w10782(const Call& c) { (void)c;   const double n3_66427 = num(c.fn->held_()[0]); const Value K_66421 = c.fn->held_()[1]; const Value q2_66422 = c.fn->held_()[2]; const double dir_66424 = num(c.fn->held_()[3]); const Value u_66425 = c.fn->held_()[4]; const Value S37_66428 = c.fn->held_()[5];   
{ double j_66429 = 0.0;
for (; (j_66429 < n3_66427); (j_66429 = (j_66429 + 1.0))) {
(void)({ const Value t149959 = K_66421; ({ const Value t149960[] = {({ Value t149961 = get(q2_66422, NM(64), SITE(99707)); add(t149961, Value((dir_66424 * (num(u_66425) - (j_66429 * 1.5))))); }), ({ Value t149962 = get(q2_66422, NM(88), SITE(99708)); add(t149962, Value((double(i32(j_66429) & i32(1.0)) * 0.8))); }), ({ Obj* t149963 = object(7); copyInto(t149963, ({ const Value t149964 = K_66421; ({ const Value t149965[] = {({ Value t149966 = get(q2_66422, NM(92), SITE(99709)); add(t149966, Value(j_66429)); })}; invoke(t149964, NM(330), SITE(99710), t149965, uint32_t(1)); }); })); t149963->put(NM(112), element(S37_66428, Jmod(double(i32(num(({ Value t149967 = get(q2_66422, NM(92), SITE(99711)); add(t149967, Value(j_66429)); }))) & i32(255.0)), 5.0))); t149963->put(NM(113), TX(969)); t149963->put(NM(96), Value(dir_66424)); t149963->put(NM(93), Value(({ double t149968 = (num(u_66425) * 2.4); (t149968 + (j_66429 * 0.6)); }))); t149963->put(NM(311), Value(true)); t149963->put(NM(117), Value(0.98)); Value{t149963}; })}; invoke(t149959, NM(107), SITE(99712), t149960, uint32_t(3)); }); });
} }
return undefined;
}
// dry 75913
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value d_66722 = c[0]; 
return Value(((0.22 * num(({ const Value t150515[] = {d_66722}; call(G.capeGreen_2240, undefined, t150515, uint32_t(1)); }))) - 0.06));
}
// flat4 77036
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value X_67026 = c[0]; Value z_67027 = c[1]; Value base9_67028 = c[2]; Value k_67029 = c[3]; Value sd_67030 = c[4]; 
Value n3_67031 = ({ const Value t151336[] = {sd_67030, k_67029, X_67026, Value(((num(z_67027) * 0.42) + 230.0)), Value(((num(z_67027) * 0.15) + 70.0)), Value(((num(z_67027) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151336, uint32_t(6)); }); double low9_67032 = ({ double t151337 = (num(base9_67028) - 0.9); (t151337 + ((Jmin(num(z_67027), 900.0) * 0.0012) * num(n3_67031))); });
if (less(z_67027, Value(3000.0), 0)) {
return Value(low9_67032);
}
Value on13_67033 = ({ const Value t151338[] = {({ const Value t151339[] = {sd_67030, add(k_67029, Value(160.0)), Value((num(X_67026) / 13000.0))}; call(G.noise_30, undefined, t151339, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t151338, uint32_t(3)); }); Value r_67034 = ({ const Value t151340[] = {sd_67030, add(k_67029, Value(100.0)), X_67026, Value(((num(z_67027) * 0.3) + 900.0))}; call(G.ridge5_2286, undefined, t151340, uint32_t(4)); });
return Value((low9_67032 + ({ double t151342 = (num(on13_67033) * (less(z_67027, Value(5000.0), 0) ? 60.0 : (less(z_67027, Value(9000.0), 0) ? 190.0 : (less(z_67027, Value(20000.0), 0) ? 520.0 : 980.0)))); (t151342 * ({ double t151341 = (0.25 + ((0.6 * num(r_67034)) * num(r_67034))); (t151341 + (0.3 * num(n3_67031))); })); })));
}
// boat2 77887
Value w10991(const Call& c) { (void)c;     Value K_67131 = c[0]; Value P14_67132 = c[1]; Value a2_67133 = c[2]; Value w_67134 = c[3]; Value col_67135 = c[4]; Value t151449 = c[5]; if (t151449.undef()) t151449 = Value(object()); Value o_67136 = t151449; 
double h4_67137 = ((num(({ const Value t151450 = get(o_67136, NM(407), SITE(100553)); truthy(t151450) ? t151450 : Value(0.8); })) * num(w_67134)) * 0.13);
(void)({ const Value t151451 = P14_67132; ({ const Value t151452[] = {listed({listed({Value((num(a2_67133) - (num(w_67134) / 2.0))), Value(0.1)}), listed({Value((num(a2_67133) - (num(w_67134) * 0.52))), Value((h4_67137 * 0.95))}), listed({add(a2_67133, Value((num(w_67134) * 0.1))), Value(h4_67137), add(a2_67133, Value((num(w_67134) * 0.52))), Value((h4_67137 * 1.45))}), listed({add(a2_67133, Value((num(w_67134) * 0.44))), Value((h4_67137 * 0.4)), add(a2_67133, Value((num(w_67134) * 0.34))), Value(0.02)}), listed({a2_67133, Value((-0.06)), Value((num(a2_67133) - (num(w_67134) / 2.0))), Value(0.1)})}), col_67135}; invoke(t151451, NM(461), SITE(100554), t151452, uint32_t(2)); }); });
(void)({ const Value t151453 = P14_67132; ({ const Value t151454[] = {listed({listed({listed({Value((num(a2_67133) - (num(w_67134) * 0.51))), Value((h4_67137 * 0.62))}), listed({add(a2_67133, Value((num(w_67134) * 0.1))), Value((h4_67137 * 0.66))}), listed({add(a2_67133, Value((num(w_67134) * 0.47))), Value((h4_67137 * 1.02))})})}), ({ const Value t151455 = K_67131; ({ const Value t151456[] = {({ const Value t151457 = K_67131; ({ const Value t151458[] = {({ const Value t151459 = get(K_67131, NM(154), SITE(100555)); ({ const Value t151460[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t151459, NM(237), SITE(100556), t151460, uint32_t(1)); }); }), get(get(K_67131, NM(154), SITE(100557)), NM(63), SITE(100558)), Value(0.15)}; invoke(t151457, NM(199), SITE(100559), t151458, uint32_t(3)); }); }), Value(0.8)}; invoke(t151455, NM(198), SITE(100560), t151456, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_67132, NM(200), SITE(100561))))))}; invoke(t151453, NM(213), SITE(100562), t151454, uint32_t(3)); }); });
if (less(get(P14_67132, NM(200), SITE(100563)), Value(3.0), 1)) {
(void)({ const Value t151461 = P14_67132; ({ const Value t151462[] = {listed({listed({Value((num(a2_67133) - (num(w_67134) * 0.52))), Value((h4_67137 * 0.4))}), listed({Value((num(a2_67133) - (num(w_67134) * 0.57))), Value((h4_67137 * 0.4))}), listed({Value((num(a2_67133) - (num(w_67134) * 0.57))), Value((h4_67137 * 1.4))}), listed({Value((num(a2_67133) - (num(w_67134) * 0.52))), Value((h4_67137 * 1.35))})}), ({ const Value t151463 = K_67131; ({ const Value t151464[] = {({ const Value t151465 = K_67131; ({ const Value t151466[] = {({ const Value t151467 = get(K_67131, NM(154), SITE(100564)); ({ const Value t151468[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t151467, NM(237), SITE(100565), t151468, uint32_t(1)); }); }), get(get(K_67131, NM(154), SITE(100566)), NM(63), SITE(100567)), Value(0.15)}; invoke(t151465, NM(199), SITE(100568), t151466, uint32_t(3)); }); })}; invoke(t151463, NM(198), SITE(100569), t151464, uint32_t(1)); }); }), Value(false)}; invoke(t151461, NM(211), SITE(100570), t151462, uint32_t(3)); }); });
}
return undefined;
}
// park 77920
Value w10998(const Call& c) { (void)c;     Value K_67158 = c[0]; Value o_67159 = c[1]; Value z_67160 = c[2]; Value H6_67161 = c[3]; 
return ({ const Value t151489 = K_67158; ({ const Value t151490[] = {({ Obj* t151491 = object(2); copyInto(t151491, o_67159); t151491->put(NM(1377), Value(equal(Value(kindOf(get(o_67159, NM(117), SITE(100597)))), TX(1736)))); Value{t151491}; }), z_67160, H6_67161}; invoke(t151489, NM(1454), SITE(100598), t151490, uint32_t(3)); }); });
}
// function 78850
Value w11066(const Call& c) { (void)c;     Value x_67615 = c[0]; 
return listed({listed({x_67615, Value(2.3)}), listed({add(x_67615, Value(0.3)), Value(3.4)}), listed({x_67615, Value(4.3)})});
}
// function 81049
Value w11225(const Call& c) { (void)c;     Value __68686 = c[0]; Value e_68687 = c[1]; 
return listed({Value(((-176.0) + (num(e_68687) * 44.0))), Value(20.0)});
}
// function 81202
Value w11241(const Call& c) { (void)c;     Value __68787 = c[0]; Value e_68788 = c[1]; 
return listed({Value(((-11.0) + (num(e_68788) * 1.8))), Value(3.3)});
}
// cathedral 81316
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68851 = c[0]; Value i_68852 = c[1]; Value T4_68853 = c[2]; 
Value P14_68854 = ({ const Value t156454[] = {K_68851, i_68852, T4_68853}; call(G.PT3_2380, undefined, t156454, uint32_t(3)); }); Value mat5_68855 = ({ const Value t156455[] = {K_68851}; call(G.near6_2075, undefined, t156455, uint32_t(1)); }); Value wall4_68856 = ({ const Value t156456[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_68855, undefined, t156456, uint32_t(1)); }); Value dk_68857 = ({ const Value t156457[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_68855, undefined, t156457, uint32_t(1)); }); Value tile_68858 = ({ const Value t156458[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68855, undefined, t156458, uint32_t(1)); });
(void)({ const Value t156459 = P14_68854; ({ const Value t156460[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_68856}; invoke(t156459, NM(212), SITE(103560), t156460, uint32_t(5)); }); });
(void)({ const Value t156461 = P14_68854; ({ const Value t156462[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_68856}; invoke(t156461, NM(211), SITE(103561), t156462, uint32_t(2)); }); });
for (Walk t156463(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t156463.next();) { const Value t156464 = listOf(t156463.now()); Value x_68859 = element(t156464, 0.0); Value y_68860 = element(t156464, 1.0); Value r_68861 = element(t156464, 2.0);
{
(void)({ const Value t156465 = P14_68854; ({ const Value t156466[] = {listed({listed({Value((num(x_68859) - num(r_68861))), y_68860}), listed({Value((num(x_68859) - num(r_68861))), add(y_68860, Value(1.2))}), listed({x_68859, add(y_68860, Value(2.3)), add(x_68859, r_68861), add(y_68860, Value(1.2))}), listed({add(x_68859, r_68861), y_68860})}), dk_68857}; invoke(t156465, NM(461), SITE(103562), t156466, uint32_t(2)); }); });
(void)({ const Value t156467 = P14_68854; ({ const Value t156468[] = {listed({listed({Value((num(x_68859) - 0.45)), add(y_68860, Value(0.3))}), listed({Value((num(x_68859) - 0.3)), add(y_68860, Value(1.2)), x_68859, add(y_68860, Value(1.3))}), listed({add(x_68859, Value(0.3)), add(y_68860, Value(1.2)), add(x_68859, Value(0.45)), add(y_68860, Value(0.3))})}), ({ const Value t156469[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_68855, undefined, t156469, uint32_t(1)); })}; invoke(t156467, NM(461), SITE(103563), t156468, uint32_t(2)); }); });
}
}
(void)({ const Value t156470 = P14_68854; ({ const Value t156471[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t156472[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_68855, undefined, t156472, uint32_t(1)); }), Value(1.6)}; invoke(t156470, NM(213), SITE(103564), t156471, uint32_t(3)); }); });
(void)({ const Value t156473 = P14_68854; ({ const Value t156474[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t156475[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_68855, undefined, t156475, uint32_t(1)); })}; invoke(t156473, NM(212), SITE(103565), t156474, uint32_t(5)); }); });
(void)({ const Value t156476 = P14_68854; ({ const Value t156477[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t156478[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_68855, undefined, t156478, uint32_t(1)); })}; invoke(t156476, NM(461), SITE(103566), t156477, uint32_t(2)); }); });
(void)({ const Value t156479 = P14_68854; ({ const Value t156480[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t156481[] = {K_68851, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2077, undefined, t156481, uint32_t(3)); })}; invoke(t156479, NM(215), SITE(103567), t156480, uint32_t(4)); }); });
(void)({ const Value t156482 = P14_68854; ({ const Value t156483[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_68856}; invoke(t156482, NM(212), SITE(103568), t156483, uint32_t(5)); }); });
(void)({ const Value t156484 = P14_68854; ({ const Value t156485[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_68858}; invoke(t156484, NM(211), SITE(103569), t156485, uint32_t(2)); }); });
for (Walk t156486(listed({Value(11.4), Value(15.0), Value(18.6)})); t156486.next();) { Value x_68862 = t156486.now();
(void)({ const Value t156487 = P14_68854; ({ const Value t156488[] = {listed({listed({Value((num(x_68862) - 0.8)), Value(2.0)}), listed({Value((num(x_68862) - 0.8)), Value(4.6)}), listed({x_68862, Value(6.0), add(x_68862, Value(0.8)), Value(4.6)}), listed({add(x_68862, Value(0.8)), Value(2.0)})}), ({ const Value t156489[] = {K_68851, Value((num(x_68862) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2077, undefined, t156489, uint32_t(3)); })}; invoke(t156487, NM(461), SITE(103570), t156488, uint32_t(2)); }); });
}
(void)({ const Value t156490[] = {K_68851, P14_68854, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156490, uint32_t(6)); });
if (less(get(get(K_68851, NM(154), SITE(103571)), NM(189), SITE(103572)), Value(0.01), 1)) {
(void)({ const Value t156491[] = {K_68851, ({ const Value t156492 = P14_68854; ({ const Value t156493[] = {Value(0.0)}; invoke(t156492, NM(90), SITE(103573), t156493, uint32_t(1)); }); }), ({ const Value t156494 = P14_68854; ({ const Value t156495[] = {Value(8.0)}; invoke(t156494, NM(207), SITE(103574), t156495, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68854, NM(200), SITE(103575))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_68851, NM(154), SITE(103576)), NM(189), SITE(103577)))))}; call(G.glow2_2079, undefined, t156491, uint32_t(6)); });
}
(void)({ Value t156497 = get(i_68852, NM(86), SITE(103578)); f2823(K_68851, P14_68854, Value((-13.0)), Value(9.0), t156497, ({ const Value t156496[] = {G.LEAF2_2375}; call(mat5_68855, undefined, t156496, uint32_t(1)); }), TX(2043)); });
return undefined;
}
// function 82004
Value w11322(const Call& c) { (void)c;     Value x_69365 = c[0]; 
return f11319(listed({listed({add(x_69365, Value(0.5)), Value(0.4)}), listed({add(x_69365, Value(0.5)), Value(13.0)})}));
}
// otters 82175
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_69470 = c[0]; Value q2_69471 = c[1]; Value T4_69472 = c[2]; 
Value lev_69473 = ({ const Value t158483[] = {K_69470, get(q2_69471, NM(64), SITE(104624))}; call(G.levOf_2408, undefined, t158483, uint32_t(2)); }); Value P14_69474 = ({ const Value t158484[] = {K_69470, get(T4_69472, NM(0), SITE(104625)), ({ const Value t158485 = K_69470; ({ const Value t158486[] = {lev_69473, get(q2_69471, NM(88), SITE(104626))}; invoke(t158485, NM(269), SITE(104627), t158486, uint32_t(2)); }); }), get(T4_69472, NM(200), SITE(104628)), get(T4_69472, NM(205), SITE(104629))}; call(G.pen5_2078, undefined, t158484, uint32_t(5)); }); Value f3_69475 = get(T4_69472, NM(143), SITE(104630));
(void)({ const Value t158487 = P14_69474; ({ const Value t158488[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t158489[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_69475, undefined, t158489, uint32_t(1)); })}; invoke(t158487, NM(211), SITE(104631), t158488, uint32_t(2)); }); });
{ double e_69476 = 0.0;
for (; (e_69476 < 3.0); (e_69476 = (e_69476 + 1.0))) {
{
double w_69477 = ({ double t158491 = (num(get(K_69470, NM(105), SITE(104632))) * 0.8); (t158491 + (e_69476 * 2.0)); }); double a2_69478 = (((-1.5) + (e_69476 * 1.4)) + (0.3 * std::sin(w_69477))); double up6_69479 = (0.1 * Jmax(0.0, std::sin((w_69477 * 1.7)))); double b_69480 = (0.3 + (e_69476 * 0.03)); double d_69481 = (truthy(double(i32(e_69476) & i32(1.0))) ? (-1.0) : 1.0); Value c0_69483 = ({ const Value t158492[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_69475, undefined, t158492, uint32_t(1)); });
(void)({ const Value t158493 = P14_69474; ({ const Value t158494[] = {listed({listed({Value(f11338((-0.5), a2_69478, d_69481)), Value(b_69480)}), listed({Value(f11338((-0.44), a2_69478, d_69481)), Value(((b_69480 + 0.3) + up6_69479)), Value(f11338(0.1, a2_69478, d_69481)), Value(((b_69480 + 0.3) + up6_69479))}), listed({Value(f11338(0.4, a2_69478, d_69481)), Value(((b_69480 + 0.5) + up6_69479)), Value(f11338(0.56, a2_69478, d_69481)), Value(((b_69480 + 0.4) + up6_69479))}), listed({Value(f11338(0.7, a2_69478, d_69481)), Value((b_69480 + 0.3)), Value(f11338(0.5, a2_69478, d_69481)), Value((b_69480 + 0.2))}), listed({Value(f11338(0.3, a2_69478, d_69481)), Value(b_69480)})}), c0_69483}; invoke(t158493, NM(461), SITE(104633), t158494, uint32_t(2)); }); });
(void)({ const Value t158495 = P14_69474; ({ const Value t158496[] = {listed({listed({listed({Value(f11338((-0.46), a2_69478, d_69481)), Value((b_69480 + 0.08))}), listed({Value(f11338((-1.0), a2_69478, d_69481)), Value((b_69480 - 0.04))})})}), c0_69483, Value(Jmax(1.2, (0.1 * num(get(P14_69474, NM(200), SITE(104634))))))}; invoke(t158495, NM(213), SITE(104635), t158496, uint32_t(3)); }); });
(void)({ const Value t158497 = P14_69474; ({ const Value t158498[] = {listed({listed({Value(f11338(0.4, a2_69478, d_69481)), Value(((b_69480 + 0.3) + up6_69479))}), listed({Value(f11338(0.66, a2_69478, d_69481)), Value(((b_69480 + 0.36) + up6_69479))}), listed({Value(f11338(0.52, a2_69478, d_69481)), Value((b_69480 + 0.18))})}), ({ const Value t158499[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_69475, undefined, t158499, uint32_t(1)); }), Value(false)}; invoke(t158497, NM(461), SITE(104636), t158498, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83214
Value w11434(const Call& c) { (void)c;     Value e_69868 = c[0]; 
return Value(less(get(get(e_69868, NM(102), SITE(105185)), NM(83), SITE(105186)), Value(0.3), 0));
}
// function 83789
Value w11479(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69953 = c.fn->held_()[0];  Value __69954 = c[0]; Value i_69955 = c[1]; 
return ({ const Value t159544[] = {q2_69953, i_69955}; call(G.rest_2486, undefined, t159544, uint32_t(2)); });
}
// r 84387
Value f11536(double i_70215, Value sd_70212) { Globals& G = *now_; 
return ({ const Value t159985[] = {sd_70212, Value(3.0), Value(i_70215)}; call(G.hash_29, undefined, t159985, uint32_t(3)); });
}
// r 84598
Value f11559(double i_70378, Value sd_70374) { Globals& G = *now_; 
return ({ const Value t160310[] = {sd_70374, Value(50.0), Value(i_70378)}; call(G.hash_29, undefined, t160310, uint32_t(3)); });
}
// sport 84805
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70529 = c[0]; Value w_70530 = c[1]; Value h4_70531 = c[2]; Value sd_70532 = c[3]; Value n3_70533 = c[4]; 
double t_70534 = Jmod((Jmod(num(n3_70533), 5.0) + 5.0), 5.0); double H6_70535 = Jmin(num(h4_70531), 10.0); Value st4_70536 = ({ Value t160601 = G.STONE3_2526; element(t160601, Jmod(num(sd_70532), 5.0)); }); double u_70537 = Jmod((Jmod(std::floor((num(n3_70533) / 5.0)), 3.0) + 3.0), 3.0); Value col_70538 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_70534 + (u_70537 * (truthy(t_70534) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t160602 = B12_70529; ({ const Value t160603[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_70535), st4_70536}; invoke(t160602, NM(212), SITE(105822), t160603, uint32_t(5)); }); });
(void)({ const Value t160604 = B12_70529; ({ const Value t160605[] = {listed({listed({Value((-7.2)), Value(H6_70535)}), listed({Value((-7.2)), Value((H6_70535 + 0.8))}), listed({Value(0.0), Value((H6_70535 + 2.0)), Value(7.2), Value((H6_70535 + 0.8))}), listed({Value(7.2), Value(H6_70535)})}), col_70538}; invoke(t160604, NM(211), SITE(105823), t160605, uint32_t(2)); }); });
(void)({ const Value t160606 = B12_70529; ({ const Value t160607[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_70535 - 2.2)), ({ const Value t160608 = B12_70529; ({ const Value t160609[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t160608, NM(81), SITE(105824), t160609, uint32_t(3)); }); }), Value(0.7)}; invoke(t160606, NM(212), SITE(105825), t160607, uint32_t(6)); }); });
Value F6_70539 = (truthy(get(B12_70529, NM(97), SITE(105826))) ? ({ const Value t160610[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2544, undefined, t160610, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_70534 == 0.0)) {
{
(void)({ const Value t160611 = B12_70529; ({ const Value t160612[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t160613[] = {B12_70529, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2545, undefined, t160613, uint32_t(3)); }), Value(0.4)}; invoke(t160611, NM(212), SITE(105827), t160612, uint32_t(6)); }); });
for (Walk t160614(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t160614.next();) { Value x_70544 = t160614.now();
{
(void)({ const Value t160615 = B12_70529; ({ const Value t160616[] = {x_70544, Value(2.0), Value(0.15), F6_70539}; invoke(t160615, NM(215), SITE(105828), t160616, uint32_t(4)); }); });
(void)({ const Value t160617 = B12_70529; ({ const Value t160618[] = {listed({listed({Value((num(x_70544) - 0.2)), Value(1.95)}), listed({Value((num(x_70544) - 0.7)), Value(2.3)})}), F6_70539, Value(0.1)}; invoke(t160617, NM(204), SITE(105829), t160618, uint32_t(3)); }); });
}
}
(void)({ const Value t160619 = B12_70529; ({ const Value t160620[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t160619, NM(204), SITE(105830), t160620, uint32_t(3)); }); });
(void)({ const Value t160621 = B12_70529; ({ const Value t160622[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2539}; invoke(t160621, NM(212), SITE(105831), t160622, uint32_t(5)); }); });
(void)f11583(Value(4.4), Value(4.75), 1.0, B12_70529, F6_70539);
}
} else {
if ((t_70534 == 1.0)) {
{
{ double i_70545 = 0.0;
for (; (i_70545 < 40.0); (i_70545 = (i_70545 + 1.0))) {
(void)({ const Value t160624 = B12_70529; ({ const Value t160625[] = {Value(((-6.2) + (12.4 * num(({ const Value t160626[] = {sd_70532, Value(i_70545)}; call(G.hash_29, undefined, t160626, uint32_t(2)); }))))), Value((1.0 + ((H6_70535 - 3.0) * num(({ const Value t160627[] = {sd_70532, Value(i_70545), Value(2.0)}; call(G.hash_29, undefined, t160627, uint32_t(3)); }))))), Value(0.12), ({ Value t160628 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t160628, double(i32(i_70545) & i32(3.0))); })}; invoke(t160624, NM(215), SITE(105832), t160625, uint32_t(4)); }); });
} }
for (Walk t160629(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t160629.next();) { const Value t160630 = listOf(t160629.now()); Value x_70546 = element(t160630, 0.0); Value y_70547 = element(t160630, 1.0);
{
(void)f11583(x_70546, y_70547, 1.0, B12_70529, F6_70539);
(void)({ const Value t160631 = B12_70529; ({ const Value t160632[] = {listed({listed({x_70546, add(y_70547, Value(1.2))}), listed({add(x_70546, Value(0.1)), Value((H6_70535 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t160631, NM(204), SITE(105833), t160632, uint32_t(3)); }); });
}
}
}
} else {
if ((t_70534 == 2.0)) {
{
for (Walk t160633(listed({Value((-5.6)), Value(4.0)})); t160633.next();) { Value x_70548 = t160633.now();
{
(void)({ const Value t160634 = B12_70529; ({ const Value t160635[] = {listed({listed({x_70548, Value(0.8)}), listed({x_70548, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t160634, NM(204), SITE(105834), t160635, uint32_t(3)); }); });
(void)({ const Value t160636 = B12_70529; ({ const Value t160637[] = {add(x_70548, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2539, Value(0.5)}; invoke(t160636, NM(212), SITE(105835), t160637, uint32_t(6)); }); });
}
}
(void)f11583(Value((-2.8)), Value(2.6), 1.0, B12_70529, F6_70539);
(void)f11583(Value((-0.4)), Value(0.8), MISSING, B12_70529, F6_70539);
(void)f11583(Value(2.0), Value(1.4), 1.0, B12_70529, F6_70539);
(void)({ const Value t160638 = B12_70529; ({ const Value t160639[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t160638, NM(215), SITE(105836), t160639, uint32_t(4)); }); });
}
} else {
if ((t_70534 == 3.0)) {
{
for (Walk t160640(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t160640.next();) { Value x_70549 = t160640.now();
{
(void)f11583(x_70549, Value(0.8), 1.0, B12_70529, F6_70539);
(void)({ const Value t160641 = B12_70529; ({ const Value t160642[] = {listed({listed({Value((num(x_70549) - 0.5)), Value(0.85)}), listed({add(x_70549, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t160641, NM(204), SITE(105837), t160642, uint32_t(3)); }); });
(void)({ const Value t160643 = B12_70529; ({ const Value t160644[] = {listed({listed({add(x_70549, Value(0.9)), Value(1.0)}), listed({add(x_70549, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t160643, NM(204), SITE(105838), t160644, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t160645 = B12_70529; ({ const Value t160646[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t160645, NM(204), SITE(105839), t160646, uint32_t(3)); }); });
for (Walk t160647(listed({Value((-3.0)), Value(3.2)})); t160647.next();) { Value x_70550 = t160647.now();
(void)f11583(x_70550, Value(0.8), 1.0, B12_70529, F6_70539);
}
(void)({ const Value t160648 = B12_70529; ({ const Value t160649[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t160648, NM(204), SITE(105840), t160649, uint32_t(3)); }); });
}
}
}
}
}
{ double x_70551 = (-6.6);
for (; (x_70551 < 6.8); (void)(x_70551 = (x_70551 + 2.2))) {
(void)({ const Value t160651 = B12_70529; ({ const Value t160652[] = {listed({listed({Value(x_70551), Value(0.8)}), listed({Value(x_70551), Value((H6_70535 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t160651, NM(204), SITE(105841), t160652, uint32_t(3)); }); });
} }
(void)({ const Value t160653 = B12_70529; ({ const Value t160654[] = {Value((-3.4)), Value((H6_70535 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_70529, NM(97), SITE(105843))) ? ({ const Value t160655[] = {({ const Value t160656 = col_70538; ({ const Value t160657[] = {Value(function(w11584, "", 1, {}, 2))}; invoke(t160656, NM(41), SITE(105842), t160657, uint32_t(1)); }); })}; call(G.css3_2544, undefined, t160655, uint32_t(1)); }) : col_70538), Value(0.4)}; invoke(t160653, NM(212), SITE(105844), t160654, uint32_t(6)); }); });
(void)({ const Value t160658 = B12_70529; ({ const Value t160659[] = {element(element(G.HALLS_2555, u_70537), t_70534), Value(0.0), Value((H6_70535 - 1.05)), Value(0.66), G.WHITE17_2539}; invoke(t160658, NM(60), SITE(105845), t160659, uint32_t(5)); }); });
(void)({ const Value t160660[] = {B12_70529, Value(5.3), Value(1.3), Value(2.3), col_70538}; call(G.door2_2547, undefined, t160660, uint32_t(5)); });
return undefined;
}
// ground 86204
Value w11707(const Call& c) { (void)c;      
return Value((-0.3));
}
// start 87390
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value w_71007 = c[0]; Value kind3_71008 = c[1]; Value n3_71009 = c[2]; Value view10_71010 = c[3]; 
Value m3_71011 = ({ const Value t161663 = G.kept6_2638; ({ const Value t161664[] = {w_71007}; invoke(t161663, NM(159), SITE(106523), t161664, uint32_t(1)); }); });
if (!truthy(m3_71011)) {
(void)({ const Value t161665 = G.kept6_2638; ({ const Value t161666[] = {w_71007, (m3_71011 = Value(object()))}; invoke(t161665, NM(162), SITE(106524), t161666, uint32_t(2)); }); });
}
Value q2_71012 = element(m3_71011, kind3_71008);
if ((!truthy(q2_71012) || !equal(get(q2_71012, NM(97), SITE(106525)), n3_71009))) {
(void)({ Value t161668 = m3_71011; ({ const Value t161667 = made(SHAPE(374), {n3_71009, view10_71010}); put(t161668, kind3_71008, t161667); t161667; }); });
}
return get(element(m3_71011, kind3_71008), NM(296), SITE(106526));
}
// spanIn 87610
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71037 = c[0]; Value a2_71038 = c[1]; Value b_71039 = c[2]; 
return Value(((({ Value t161707 = ({ const Value t161705 = K_71037; ({ const Value t161706[] = {b_71039, G.Z1_2643}; invoke(t161705, NM(268), SITE(106545), t161706, uint32_t(2)); }); }); less(t161707, Value((num(get(get(K_71037, NM(212), SITE(106546)), NM(0), SITE(106547))) - 60.0)), 1); }) && ({ Value t161710 = ({ const Value t161708 = K_71037; ({ const Value t161709[] = {a2_71038, G.Z1_2643}; invoke(t161708, NM(268), SITE(106548), t161709, uint32_t(2)); }); }); less(t161710, add(get(K_71037, NM(272), SITE(106549)), Value(60.0)), 0); })) || (({ Value t161713 = ({ const Value t161711 = K_71037; ({ const Value t161712[] = {b_71039, G.Z0_2642}; invoke(t161711, NM(268), SITE(106550), t161712, uint32_t(2)); }); }); less(t161713, Value((num(get(get(K_71037, NM(212), SITE(106551)), NM(0), SITE(106552))) - 60.0)), 1); }) && ({ Value t161716 = ({ const Value t161714 = K_71037; ({ const Value t161715[] = {a2_71038, G.Z0_2642}; invoke(t161714, NM(268), SITE(106553), t161715, uint32_t(2)); }); }); less(t161716, add(get(K_71037, NM(272), SITE(106554)), Value(60.0)), 0); }))));
}
// H6 89690
double f11880(double x_71785, double W8_71781) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t163835[] = {Value(x_71785), Value(((-W8_71781) * 0.2)), Value(W8_71781)}; call(G.ease_28, undefined, t163835, uint32_t(3)); })), 1.6)));
}
// drill 90033
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value K_72030 = c[0]; Value q2_72031 = c[1]; Value T4_72032 = c[2]; 
Value P14_72033 = ({ const Value t164450[] = {K_72030, T4_72032}; call(G.small7_2737, undefined, t164450, uint32_t(2)); }); Value f3_72034 = get(T4_72032, NM(143), SITE(108130)); double a2_72035 = (num(get(K_72030, NM(105), SITE(108131))) * 6.0);
(void)({ const Value t164451 = T4_72032; ({ const Value t164452[] = {get(T4_72032, NM(0), SITE(108132)), get(T4_72032, NM(33), SITE(108133)), Value(3.0)}; invoke(t164451, NM(289), SITE(108134), t164452, uint32_t(3)); }); });
(void)({ const Value t164453 = P14_72033; ({ const Value t164454[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t164453, NM(213), SITE(108135), t164454, uint32_t(3)); }); });
(void)({ const Value t164455 = P14_72033; ({ const Value t164456[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t164455, NM(213), SITE(108136), t164456, uint32_t(3)); }); });
(void)({ const Value t164457 = P14_72033; ({ const Value t164458[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_72030, NM(105), SITE(108137))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t164459[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_72034, undefined, t164459, uint32_t(1)); })}; invoke(t164457, NM(212), SITE(108138), t164458, uint32_t(5)); }); });
(void)({ const Value t164460 = P14_72033; ({ const Value t164461[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_72035))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_72035))), Value(1.3)})})}), null, Value(1.2)}; invoke(t164460, NM(213), SITE(108139), t164461, uint32_t(3)); }); });
(void)({ const Value t164462 = P14_72033; ({ const Value t164463[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t164464[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_72034, undefined, t164464, uint32_t(1)); })}; invoke(t164462, NM(461), SITE(108140), t164463, uint32_t(2)); }); });
(void)({ const Value t164465[] = {K_72030, Value((num(get(q2_72031, NM(64), SITE(108141))) - 3.2)), get(q2_72031, NM(88), SITE(108142)), made(SHAPE(1783), {Value(1.0), TX(615), element(G.HUE_2745, 2.0)})}; call(G.who_2746, undefined, t164465, uint32_t(4)); });
return undefined;
}
// r 91399
Value f12043(double e_72679, double k_72680, double n3_72681) { Globals& G = *now_; 
return ({ const Value t165621[] = {Value((777.0 + n3_72681)), Value(e_72679), Value(k_72680)}; call(G.hash_29, undefined, t165621, uint32_t(3)); });
}
// pair 91989
Value w12056(const Call& c) { (void)c;     Value K_72764 = c[0]; Value X_72765 = c[1]; Value G15_72766 = c[2]; Value p_72767 = c[3]; Value q2_72768 = c[4]; 
if (({ Value t165721 = add(X_72765, Value((num(G15_72766) / 2.0))); less(t165721, get(K_72764, NM(64), SITE(108738)), 0); })) {
{
(void)call(p_72767, undefined, nullptr, uint32_t(0));
(void)call(q2_72768, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_72768, undefined, nullptr, uint32_t(0));
(void)call(p_72767, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// rail 92016
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_72780 = c[0]; Value P14_72781 = c[1]; Value r_72782 = c[2]; Value i_72783 = c[3]; Value G15_72784 = c[4]; Value X_72785 = c[5]; 
double n3_72786 = ((std::fabs(num(i_72783)) * 4.0) + 9.0);
if (less(({ const Value t165732[] = {Value(1.0)}; call(r_72782, undefined, t165732, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t165733[] = {K_72780, P14_72781, Value(0.0), G15_72784, Value(n3_72786), X_72785, Value((7.0 + double(i32((num(({ const Value t165734[] = {Value(2.0)}; call(r_72782, undefined, t165734, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2880, undefined, t165733, uint32_t(8)); });
} else {
(void)({ const Value t165735[] = {K_72780, X_72785, G15_72784, Value(function(w12062, "", 0, {K_72780, P14_72781, G15_72784, Value(n3_72786), X_72785, r_72782}, 2)), Value(function(w12063, "", 0, {K_72780, P14_72781, G15_72784, Value(n3_72786), X_72785, r_72782}, 2))}; call(G.pair_2882, undefined, t165735, uint32_t(5)); });
}
return undefined;
}
// X 93754
double f12124(double x_73180, double k_73178) { 
return (x_73180 * k_73178);
}
// potplants 95261
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value K_74203 = c[0]; Value q2_74204 = c[1]; Value T4_74205 = c[2]; 
Value P14_74206 = ({ const Value t169602[] = {K_74203, T4_74205}; call(G.at7_2945, undefined, t169602, uint32_t(2)); }); Value f3_74207 = ({ const Value t169603[] = {K_74203}; call(G.near6_2075, undefined, t169603, uint32_t(1)); }); double n3_74208 = 6.0; Value d_74209 = ({ const Value t169604[] = {K_74203}; call(G.dayOf2_2789, undefined, t169604, uint32_t(1)); });
(void)({ const Value t169605 = T4_74205; ({ const Value t169606[] = {get(T4_74205, NM(0), SITE(110780)), get(T4_74205, NM(33), SITE(110781)), Value(1.7)}; invoke(t169605, NM(289), SITE(110782), t169606, uint32_t(3)); }); });
{ double e_74210 = 0.0;
for (; (e_74210 < n3_74208); (e_74210 = (e_74210 + 1.0))) {
{
double a2_74211 = ((e_74210 - ((n3_74208 - 1.0) / 2.0)) * 0.55); double h4_74212 = (0.5 + (0.6 * num(({ const Value t169608[] = {get(q2_74204, NM(92), SITE(110783)), Value(e_74210)}; call(G.hash_29, undefined, t169608, uint32_t(2)); }))));
(void)({ const Value t169609 = P14_74206; ({ const Value t169610[] = {Value((a2_74211 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t169611[] = {({ Value t169614 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t169614, ({ const Value t169612[] = {({ Value t169613 = get(q2_74204, NM(92), SITE(110784)); add(t169613, Value(e_74210)); }), Value(3.0)}; call(G.mod2_2855, undefined, t169612, uint32_t(2)); })); })}; call(f3_74207, undefined, t169611, uint32_t(1)); })}; invoke(t169609, NM(212), SITE(110785), t169610, uint32_t(5)); }); });
(void)({ const Value t169615 = P14_74206; ({ const Value t169616[] = {({ const Value t169617[] = {({ Value t169618 = get(q2_74204, NM(92), SITE(110786)); add(t169618, Value(e_74210)); }), Value(a2_74211), Value((0.28 + (h4_74212 * 0.5))), Value(0.26), Value((h4_74212 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2092, undefined, t169617, uint32_t(7)); }), ({ const Value t169619[] = {({ Value t169620 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t169620, Jmod(e_74210, 3.0)); })}; call(f3_74207, undefined, t169619, uint32_t(1)); }), Value(less(get(P14_74206, NM(200), SITE(110787)), Value(12.0), 1))}; invoke(t169615, NM(211), SITE(110788), t169616, uint32_t(3)); }); });
if ((less(({ const Value t169621[] = {get(q2_74204, NM(92), SITE(110789)), Value(e_74210), Value(4.0)}; call(G.hash_29, undefined, t169621, uint32_t(3)); }), Value(0.6), 0) && less(get(K_74203, NM(307), SITE(110790)), Value(0.3), 0))) {
{ double k_74213 = 0.0;
for (; (k_74213 < 4.0); (k_74213 = (k_74213 + 1.0))) {
(void)({ const Value t169623 = P14_74206; ({ const Value t169624[] = {Value((a2_74211 + (0.28 * (num(({ const Value t169625[] = {get(q2_74204, NM(92), SITE(110791)), Value(e_74210), Value((k_74213 + 5.0))}; call(G.hash_29, undefined, t169625, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_74212 * (0.25 + (0.5 * num(({ const Value t169626[] = {get(q2_74204, NM(92), SITE(110792)), Value(e_74210), Value((k_74213 + 9.0))}; call(G.hash_29, undefined, t169626, uint32_t(3)); }))))))), Value(0.055), ({ const Value t169627[] = {((less(d_74209, Value(154.0), 1) && less(d_74209, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_74209, Value(200.0), 1) && less(d_74209, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t169628 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t169628, Jmod(k_74213, 3.0)); })))}; call(f3_74207, undefined, t169627, uint32_t(1)); }), Value(false)}; invoke(t169623, NM(215), SITE(110793), t169624, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// tetrapods 95484
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value K_74366 = c[0]; Value q2_74367 = c[1]; Value T4_74368 = c[2]; 
if (less(({ const Value t170094 = get(K_74366, NM(63), SITE(111103)); ({ const Value t170095[] = {get(q2_74367, NM(64), SITE(111104)), Value(92.0)}; invoke(t170094, NM(6), SITE(111105), t170095, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_74369 = ({ const Value t170096[] = {K_74366, T4_74368}; call(G.at7_2945, undefined, t170096, uint32_t(2)); }); Value f3_74370 = ({ const Value t170097[] = {K_74366}; call(G.near6_2075, undefined, t170097, uint32_t(1)); });
{ double e_74371 = 0.0;
for (; (e_74371 < 13.0); (e_74371 = (e_74371 + 1.0))) {
(void)({ const Value t170099[] = {P14_74369, Value(((-8.0) + (e_74371 * 1.35))), Value((0.3 + (0.7 * double(i32(e_74371) & i32(1.0))))), ({ const Value t170100[] = {({ const Value t170101[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t170102[] = {get(q2_74367, NM(92), SITE(111106)), Value(e_74371)}; call(G.hash_29, undefined, t170102, uint32_t(2)); })}; call(G.rgb4_2796, undefined, t170101, uint32_t(3)); })}; call(f3_74370, undefined, t170100, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2927, undefined, t170099, uint32_t(5)); });
} }
return undefined;
}
// roof 95898
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value K_74612 = c[0]; Value i_74613 = c[1]; Value B12_74614 = c[2]; Value T4_74615 = c[3]; Value box10_74616 = c[4]; 
Value P14_74617 = ({ const Value t170754[] = {K_74612, ({ const Value t170755 = B12_74614; ({ const Value t170756[] = {Value(0.0)}; invoke(t170755, NM(90), SITE(111437), t170756, uint32_t(1)); }); }), ({ const Value t170757 = B12_74614; ({ const Value t170758[] = {Value(0.0)}; invoke(t170757, NM(207), SITE(111438), t170758, uint32_t(1)); }); }), get(B12_74614, NM(200), SITE(111439)), get(T4_74615, NM(205), SITE(111440))}; call(G.pen6_2792, undefined, t170754, uint32_t(5)); }); Value F6_74618 = ({ const Value t170759[] = {Value(22.0)}; call(box10_74616, undefined, t170759, uint32_t(1)); }); double y_74619 = 4.9; const Value t170760 = K_74612; needObject(t170760); Value c2_74621 = get(t170760, NM(110), SITE(111441)); Value L2_74622 = get(t170760, NM(154), SITE(111442)); Value acc_74623 = f12339(get(T4_74615, NM(846), SITE(111443)), K_74612, T4_74615);
(void)({ const Value t170761 = c2_74621; invoke(t170761, NM(141), SITE(111444), nullptr, uint32_t(0)); });
(void)({ const Value t170762 = c2_74621; ({ const Value t170763[] = {({ const Value t170764 = B12_74614; ({ const Value t170765[] = {Value((-13.0))}; invoke(t170764, NM(90), SITE(111445), t170765, uint32_t(1)); }); }), ({ const Value t170766 = B12_74614; ({ const Value t170767[] = {Value(y_74619)}; invoke(t170766, NM(207), SITE(111446), t170767, uint32_t(1)); }); })}; invoke(t170762, NM(148), SITE(111447), t170763, uint32_t(2)); }); });
(void)({ const Value t170768 = c2_74621; ({ const Value t170769[] = {({ const Value t170770 = B12_74614; ({ const Value t170771[] = {Value(13.0)}; invoke(t170770, NM(90), SITE(111448), t170771, uint32_t(1)); }); }), ({ const Value t170772 = B12_74614; ({ const Value t170773[] = {Value(y_74619)}; invoke(t170772, NM(207), SITE(111449), t170773, uint32_t(1)); }); })}; invoke(t170768, NM(147), SITE(111450), t170769, uint32_t(2)); }); });
(void)({ const Value t170774 = c2_74621; ({ const Value t170775[] = {({ const Value t170776 = F6_74618; ({ const Value t170777[] = {Value(13.0)}; invoke(t170776, NM(90), SITE(111451), t170777, uint32_t(1)); }); }), ({ const Value t170778 = F6_74618; ({ const Value t170779[] = {Value(y_74619)}; invoke(t170778, NM(207), SITE(111452), t170779, uint32_t(1)); }); })}; invoke(t170774, NM(147), SITE(111453), t170775, uint32_t(2)); }); });
(void)({ const Value t170780 = c2_74621; ({ const Value t170781[] = {({ const Value t170782 = F6_74618; ({ const Value t170783[] = {Value((-13.0))}; invoke(t170782, NM(90), SITE(111454), t170783, uint32_t(1)); }); }), ({ const Value t170784 = F6_74618; ({ const Value t170785[] = {Value(y_74619)}; invoke(t170784, NM(207), SITE(111455), t170785, uint32_t(1)); }); })}; invoke(t170780, NM(147), SITE(111456), t170781, uint32_t(2)); }); });
(void)({ const Value t170786 = c2_74621; invoke(t170786, NM(146), SITE(111457), nullptr, uint32_t(0)); });
(void)({ const Value t170794 = ({ const Value t170787 = K_74612; ({ const Value t170788[] = {({ const Value t170789 = K_74612; ({ const Value t170790[] = {({ const Value t170791 = T4_74615; ({ const Value t170792[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t170791, NM(614), SITE(111458), t170792, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t170793[] = {K_74612}; call(G.eve3_2801, undefined, t170793, uint32_t(1)); }))))}; invoke(t170789, NM(199), SITE(111459), t170790, uint32_t(3)); }); })}; invoke(t170787, NM(198), SITE(111460), t170788, uint32_t(1)); }); }); set(c2_74621, NM(49), t170794, SITE(111461)); t170794; });
(void)({ const Value t170795 = c2_74621; invoke(t170795, NM(143), SITE(111462), nullptr, uint32_t(0)); });
(void)({ const Value t170796 = P14_74617; ({ const Value t170797[] = {Value((-13.4)), Value((y_74619 - 0.05)), Value(26.8), Value(1.1), f12339(listed({Value(240.0), Value(240.0), Value(236.0)}), K_74612, T4_74615)}; invoke(t170796, NM(212), SITE(111463), t170797, uint32_t(5)); }); });
(void)({ const Value t170798 = P14_74617; ({ const Value t170799[] = {Value((-13.4)), Value((y_74619 - 0.05)), Value(26.8), Value(0.34), acc_74623, Value(false)}; invoke(t170798, NM(212), SITE(111464), t170799, uint32_t(6)); }); });
for (Walk t170800(listed({listed({Value((-8.0)), TX(8228), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8229), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8230), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t170800.next();) { const Value t170801 = listOf(t170800.now()); Value a2_74625 = element(t170801, 0.0); Value t_74626 = element(t170801, 1.0); Value q2_74627 = element(t170801, 2.0);
(void)({ const Value t170802 = P14_74617; ({ const Value t170803[] = {t_74626, a2_74625, Value((y_74619 + 0.42)), Value(0.46), ({ const Value t170804 = K_74612; ({ const Value t170805[] = {(less(({ const Value t170810[] = {K_74612}; call(G.eve3_2801, undefined, t170810, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t170806 = K_74612; ({ const Value t170807[] = {q2_74627, G.WHITE23_2781, Value(0.1)}; invoke(t170806, NM(199), SITE(111465), t170807, uint32_t(3)); }); }) : ({ const Value t170808 = L2_74622; ({ const Value t170809[] = {q2_74627}; invoke(t170808, NM(237), SITE(111466), t170809, uint32_t(1)); }); })), Value(0.96)}; invoke(t170804, NM(198), SITE(111467), t170805, uint32_t(2)); }); })}; invoke(t170802, NM(60), SITE(111468), t170803, uint32_t(5)); }); });
}
if (less(({ const Value t170811[] = {K_74612}; call(G.eve3_2801, undefined, t170811, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t170816 = ({ const Value t170812 = K_74612; ({ const Value t170813[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t170814[] = {({ const Value t170815[] = {K_74612}; call(G.eve3_2801, undefined, t170815, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t170814, uint32_t(3)); }))))}; invoke(t170812, NM(198), SITE(111469), t170813, uint32_t(2)); }); }); set(c2_74621, NM(49), t170816, SITE(111470)); t170816; });
{ double e_74628 = (-11.0);
for (; (e_74628 <= 11.0); (void)(e_74628 = (e_74628 + 3.2))) {
(void)({ const Value t170818 = c2_74621; ({ const Value t170819[] = {({ const Value t170820 = B12_74614; ({ const Value t170821[] = {Value(e_74628)}; invoke(t170820, NM(90), SITE(111471), t170821, uint32_t(1)); }); }), ({ const Value t170822 = B12_74614; ({ const Value t170823[] = {Value((y_74619 - 0.12))}; invoke(t170822, NM(207), SITE(111472), t170823, uint32_t(1)); }); }), Value((1.7 * num(get(B12_74614, NM(200), SITE(111473))))), Value(1.7)}; invoke(t170818, NM(243), SITE(111474), t170819, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// valley3 96199
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value X_74757 = c[0]; Value z_74758 = c[1]; Value base9_74759 = c[2]; Value k_74760 = c[3]; Value sd_74761 = c[4]; 
Value n3_74762 = ({ const Value t170948[] = {sd_74761, k_74760, X_74757, Value(((num(z_74758) * 0.42) + 200.0)), Value(((num(z_74758) * 0.15) + 60.0)), Value(((num(z_74758) * 0.05) + 20.0))}; call(G.N34_2993, undefined, t170948, uint32_t(6)); }); double edge5_74763 = (210.0 + (90.0 * num(({ const Value t170949[] = {sd_74761, Value(611.0), Value((num(X_74757) / 1100.0))}; call(G.noise_30, undefined, t170949, uint32_t(3)); })))); double off3_74764 = Jmax(0.0, (num(z_74758) - edge5_74763)); Value r_74765 = ({ const Value t170950[] = {sd_74761, add(k_74760, Value(100.0)), X_74757, Value(((num(z_74758) * 0.24) + 260.0))}; call(G.ribs2_2995, undefined, t170950, uint32_t(4)); });
return Value(({ double t170955 = ({ double t170954 = ({ double t170953 = ({ double t170952 = ({ double t170951 = (num(base9_74759) - 0.5); (t170951 + ((Jmin(num(z_74758), 260.0) * 0.006) * num(n3_74762))); }); (t170952 + ((Jmin(off3_74764, 900.0) * 0.5) * (0.3 + (1.0 * num(r_74765))))); }); (t170953 + (less(z_74758, Value(1500.0), 1) ? (200.0 * num(r_74765)) : 0.0)); }); (t170954 + (less(z_74758, Value(5000.0), 1) ? (460.0 * num(r_74765)) : 0.0)); }); (t170955 + (less(z_74758, Value(12000.0), 1) ? (700.0 * num(r_74765)) : 0.0)); }));
}
// species 96468
Value w12387(const Call& c) { (void)c;     Value r_74791 = c[0]; 
return (less(r_74791, Value(0.36), 0) ? listed({TX(2314), Value(10.0), Value(18.0)}) : (less(r_74791, Value(0.56), 0) ? listed({TX(8065), Value(8.0), Value(13.0)}) : (less(r_74791, Value(0.74), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : (less(r_74791, Value(0.88), 0) ? listed({TX(2340), Value(3.0), Value(5.0)}) : listed({TX(8064), Value(6.0), Value(11.0)})))));
}
// species 96613
Value w12390(const Call& c) { (void)c;     Value r_74794 = c[0]; 
return (less(r_74794, Value(0.5), 0) ? listed({TX(2314), Value(12.0), Value(22.0)}) : (less(r_74794, Value(0.7), 0) ? listed({TX(2277), Value(5.0), Value(8.0)}) : (less(r_74794, Value(0.86), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : listed({TX(2340), Value(3.0), Value(5.0)}))));
}
// tyres 99078
Value w12561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75652 = c[0]; Value d_75653 = c[1]; Value t172381 = c[2]; if (t172381.undef()) t172381 = Value(4.0); Value n3_75654 = t172381; 
(void)({ const Value t172382 = self; ({ const Value t172383[] = {X_75652, d_75653}; invoke(t172382, NM(6), SITE(112525), t172383, uint32_t(2)); }); });
{ double i_75655 = 0.0;
for (; less(Value(i_75655), n3_75654, 0); (i_75655 = (i_75655 + 1.0))) {
(void)({ const Value t172385 = self; ({ const Value t172386[] = {X_75652, add(X_75652, Value(0.62)), d_75653, add(d_75653, Value(0.62)), Value((i_75655 * 0.21)), Value(((i_75655 * 0.21) + 0.19)), ({ const Value t172387[] = {get(G.C2_3128, NM(727), SITE(112526)), Value((1.0 + (0.25 * double(i32(i_75655) & i32(1.0)))))}; call(G.dim5_3127, undefined, t172387, uint32_t(2)); })}; invoke(t172385, NM(212), SITE(112527), t172386, uint32_t(7)); }); });
} }
return undefined;
}
// seamOn 99874
Value w12602(const Call& c) { (void)c;     Value f3_75895 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_75895)))));
}
// function 100626
Value w12669(const Call& c) { (void)c;   const Value a2_76210 = c.fn->held_()[0]; const Value b_76211 = c.fn->held_()[1];  Value h4_76221 = c[0]; 
return Value((({ Value t173848 = get(h4_76221, NM(76), SITE(113440)); less(t173848, Value((num(a2_76210) - 60.0)), 1); }) && ({ Value t173849 = get(h4_76221, NM(75), SITE(113441)); less(t173849, add(b_76211, Value(60.0)), 0); })));
}
// narrow 100632
Value w12672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76225 = c[0]; 
if (truthy(({ const Value t173854 = ({ const Value t173853[] = {get(self, NM(30), SITE(113446)), Value((num(s2_76225) - 2.0)), add(s2_76225, Value(2.0))}; call(G.locksNear_2485, undefined, t173853, uint32_t(3)); }); ({ const Value t173855[] = {Value(function(w12673, "", 1, {s2_76225}, 2))}; invoke(t173854, NM(8), SITE(113447), t173855, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_76226 = get(({ const Value t173856 = get(self, NM(30), SITE(113448)); ({ const Value t173857[] = {s2_76225}; invoke(t173856, NM(66), SITE(113449), t173857, uint32_t(1)); }); }), NM(1271), SITE(113450));
return ({ const bool t173864 = (((!!truthy(t_76226) && less(s2_76225, get(t_76226, NM(64), SITE(113451)), 1)) && less(s2_76225, get(t_76226, NM(65), SITE(113452)), 0)) && !truthy(({ const Value t173858 = get(t_76226, NM(1315), SITE(113453)); ({ const Value t173859[] = {Value(function(w12674, "", 1, {s2_76225}, 2))}; invoke(t173858, NM(8), SITE(113454), t173859, uint32_t(1)); }); }))); t173864 ? Value(t173864) : ({ const Value t173862 = ({ const Value t173860 = get(self, NM(30), SITE(113455)); ({ const Value t173861[] = {Value((num(s2_76225) - 1.0)), add(s2_76225, Value(1.0)), TX(45)}; invoke(t173860, NM(73), SITE(113456), t173861, uint32_t(3)); }); }); ({ const Value t173863[] = {Value(function(w12675, "", 1, {s2_76225}, 2))}; invoke(t173862, NM(8), SITE(113457), t173863, uint32_t(1)); }); }); });
}
// function 100787
Value w12719(const Call& c) { (void)c;     Value f3_76412 = c[0]; 
return add(get(f3_76412, NM(1650), SITE(113674)), Value(0.8));
}
// function 101173
Value w12823(const Call& c) { (void)c;   const Value o_76968 = c.fn->held_()[0]; const double e_76972 = num(c.fn->held_()[1]);  Value f3_76981 = c[0]; 
return add(({ const Value t174945[] = {f3_76981}; call(o_76968, undefined, t174945, uint32_t(1)); }), Value(e_76972));
}
// function 101230
Value w12854(const Call& c) { (void)c;   const Value o_77079 = c.fn->held_()[0];  Value f3_77082 = c[0]; 
return add(({ const Value t175041[] = {f3_77082}; call(o_77079, undefined, t175041, uint32_t(1)); }), Value(0.8));
}
// function 101287
Value w12872(const Call& c) { (void)c;   const Value o_77183 = c.fn->held_()[0]; const Value e_77192 = c.fn->held_()[1];  Value f3_77193 = c[0]; 
return add(({ const Value t175173[] = {f3_77193}; call(o_77183, undefined, t175173, uint32_t(1)); }), e_77192);
}
// function 101454
Value w12894(const Call& c) { (void)c;     Value d_77283 = c[0]; 
return get(d_77283, NM(212), SITE(114469));
}
// function 103048
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77704 = c.fn->held_()[0]; const Value Q_77703 = c.fn->held_()[1]; const Value dt_77698 = c.fn->held_()[2];  Value i_77712 = c[0]; 
return ({ const Value t176022[] = {element(get(P14_77704, NM(167), SITE(115005)), i_77712), element(get(Q_77703, NM(167), SITE(115006)), i_77712), Value(f13002(11.0, dt_77698))}; call(G.mix7_3251, undefined, t176022, uint32_t(3)); });
}
// spark 103316
Value w13020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_77765 = c[0]; Value y_77766 = c[1]; Value vx_77767 = c[2]; Value vy_77768 = c[3]; Value life_77769 = c[4]; 
Value s2_77770 = get(self, NM(968), SITE(115066)); double i_77771 = (num(get(self, NM(2971), SITE(115067))) * 6.0);
(void)({ const double t176102 = ({ Value t176101 = add(get(self, NM(2971), SITE(115068)), Value(1.0)); Jmod(num(t176101), G.NK_3277); }); set(self, NM(2971), Value(t176102), SITE(115069)); t176102; });
(void)({ const Value t176103 = x_77765; put(s2_77770, Value(i_77771), t176103); t176103; });
(void)({ const Value t176104 = y_77766; put(s2_77770, Value((i_77771 + 1.0)), t176104); t176104; });
(void)({ const Value t176105 = vx_77767; put(s2_77770, Value((i_77771 + 2.0)), t176105); t176105; });
(void)({ const Value t176106 = vy_77768; put(s2_77770, Value((i_77771 + 3.0)), t176106); t176106; });
(void)({ const Value t176107 = life_77769; put(s2_77770, Value((i_77771 + 4.0)), t176107); t176107; });
(void)({ const Value t176108 = life_77769; put(s2_77770, Value((i_77771 + 5.0)), t176108); t176108; });
return undefined;
}
// cuts 104031
Value w13038(const Call& c) { (void)c;     Value sc_77874 = c[0]; Value out8_77875 = c[1]; Value a2_77876 = c[2]; Value b_77877 = c[3]; 
Value l_77878 = listed({a2_77876});
{ double X_77879 = ((std::floor(((num(a2_77876) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t176417 = X_77879; (t176417 < (num(b_77877) - 0.01)); }); (void)(X_77879 = (X_77879 + 10.0))) {
(void)({ const Value t176418 = l_77878; ({ const Value t176419[] = {Value(X_77879)}; invoke(t176418, NM(5), SITE(115210), t176419, uint32_t(1)); }); });
} }
(void)({ const Value t176420 = l_77878; ({ const Value t176421[] = {b_77877}; invoke(t176420, NM(5), SITE(115211), t176421, uint32_t(1)); }); });
return ({ const Value t176422 = l_77878; ({ const Value t176423[] = {Value(function(w13039, "", 1, {sc_77874, out8_77875}, 2))}; invoke(t176422, NM(41), SITE(115212), t176423, uint32_t(1)); }); });
}
// calm 104541
Value w13082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78000 = c[0]; Value side7_78001 = c[1]; Value o_78002 = c[2]; Value z_78003 = c[3]; 
Value h4_78004 = ({ const Value t176730 = self; ({ const Value t176731[] = {p_78000, side7_78001, o_78002, z_78003}; invoke(t176730, NM(2989), SITE(115500), t176731, uint32_t(4)); }); }); double d_78005 = (num(o_78002) - num(get(p_78000, NM(1646), SITE(115501))));
if ((less(side7_78001, Value(0.0), 1) || !((d_78005 > 1.8) && (d_78005 < 70.0)))) {
return h4_78004;
}
Value t_78006 = ({ const Value t176732 = self; ({ const Value t176733[] = {get(p_78000, NM(64), SITE(115502))}; invoke(t176732, NM(317), SITE(115503), t176733, uint32_t(1)); }); });
return (less(t_78006, Value(0.2), 1) ? Value(Jmax(num(h4_78004), ({ Value t176739 = ({ const Value t176734[] = {add(({ const Value t176735 = get(self, NM(30), SITE(115504)); ({ const Value t176736[] = {get(p_78000, NM(64), SITE(115505))}; invoke(t176735, NM(344), SITE(115506), t176736, uint32_t(1)); }); }), t_78006), h4_78004, ({ const Value t176737[] = {Value(d_78005), Value(12.0), Value(70.0)}; call(G.ease_28, undefined, t176737, uint32_t(3)); })}; call(G.mix_26, undefined, t176734, uint32_t(3)); }); (num(t176739) - (num(t_78006) * (1.0 - num(({ const Value t176738[] = {Value(d_78005), Value(1.8), Value(3.4)}; call(G.ease_28, undefined, t176738, uint32_t(3)); }))))); }))) : h4_78004);
}
// water 104575
Value w13089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78043 = c[0]; Value z_78044 = c[1]; Value h4_78045 = c[2]; 
Value w_78046 = get(self, NM(30), SITE(115526)); Value l_78047 = get(self, NM(63), SITE(115527)); const Value t176782 = listOf(({ const Value t176780 = w_78046; ({ const Value t176781[] = {X_78043}; invoke(t176780, NM(379), SITE(115528), t176781, uint32_t(1)); }); })); Value a2_78048 = element(t176782, 0.0); Value b_78049 = element(t176782, 1.0); Value t_78050 = element(t176782, 2.0); Value A3_78051 = element(get(l_78047, NM(351), SITE(115529)), a2_78048); Value B12_78052 = element(get(l_78047, NM(351), SITE(115530)), b_78049); Value rv_78053 = ({ const Value t176783 = get(A3_78051, NM(400), SITE(115531)); truthy(t176783) ? t176783 : get(B12_78052, NM(400), SITE(115532)); });
if (truthy(({ const Value t176784 = rv_78053; !truthy(t176784) ? t176784 : Value(less(h4_78045, get(rv_78053, NM(401), SITE(115533)), 0)); }))) {
return get(rv_78053, NM(401), SITE(115534));
}
if ((less(({ double t176785 = (truthy(get(A3_78051, NM(439), SITE(115535))) ? (1.0 - num(t_78050)) : 0.0); add(Value(t176785), (truthy(get(B12_78052, NM(439), SITE(115536))) ? t_78050 : Value(0.0))); }), Value(0.4), 1) && less(h4_78045, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t176791 = less(z_78044, Value(45.0), 1); !t176791 ? Value(t176791) : ({ Value t176787; t176787 = ({ const Value t176788 = get(l_78047, NM(309), SITE(115537)); const Value t176789 = get(t176788, NM(468), SITE(115538)); if (t176789.none()) goto L176786; ({ const Value t176790[] = {X_78043, z_78044}; call(t176789, t176788, t176790, uint32_t(2)); }); }); L176786: t176787; }); }))) {
return h4_78045;
}
return null;
}
// inTun 104628
Value f13103(Value s2_78153, Value tun_78128) { 
return ({ const Value t177243 = tun_78128; ({ const Value t177244[] = {Value(function(w13104, "", 1, {s2_78153}, 2))}; invoke(t177243, NM(332), SITE(115960), t177244, uint32_t(1)); }); });
}
// at14 104643
Value f13112(Value p_78170, Value o_78171, Value h4_78172, Value oy_78119) { Globals& G = *now_; 
(void)(o_78171 = ({ const Value t177265[] = {p_78170, o_78171}; call(G.bow2_3027, undefined, t177265, uint32_t(2)); }));
return listed({({ Value t177267 = get(p_78170, NM(0), SITE(115985)); add(t177267, Value(({ Value t177266 = get(p_78170, NM(110), SITE(115986)); (num(t177266) * num(o_78171)); }))); }), Value((num(h4_78172) - num(oy_78119))), ({ Value t177269 = get(p_78170, NM(88), SITE(115987)); add(t177269, Value(({ Value t177268 = get(p_78170, NM(97), SITE(115988)); (num(t177268) * num(o_78171)); }))); })});
}
Value w13112(const Call& c) { (void)c; const Value oy_78119 = c.fn->held_()[0]; return Value(f13112(c[0], c[1], c[2], oy_78119)); }
// R02 104934
Value w13182(const Call& c) { (void)c;   const Value at14_78424 = c.fn->held_()[0];  Value p_78438 = c[0]; Value o_78439 = c[1]; Value h4_78440 = c[2]; 
return ({ const Value t177751[] = {p_78438, o_78439, add(get(p_78438, NM(186), SITE(116406)), h4_78440)}; call(at14_78424, undefined, t177751, uint32_t(3)); });
}
// function 105064
Value w13206(const Call& c) { (void)c;   const Value d_78565 = c.fn->held_()[0]; const Value s2_78564 = c.fn->held_()[1];  Value g_78567 = c[0]; 
return Value((less(d_78565, Value(0.0), 0) ? (({ Value t177939 = get(g_78567, NM(76), SITE(116556)); less(t177939, Value((num(s2_78564) - 32.0)), 1); }) && less(get(g_78567, NM(75), SITE(116557)), s2_78564, 0)) : (({ Value t177940 = get(g_78567, NM(75), SITE(116558)); less(t177940, add(s2_78564, Value(32.0)), 0); }) && less(get(g_78567, NM(76), SITE(116559)), s2_78564, 1))));
}
// function 105160
Value w13227(const Call& c) { (void)c;   const Value X_78687 = c.fn->held_()[0]; const Value side7_78674 = c.fn->held_()[1]; const Value z_78677 = c.fn->held_()[2];  Value q3_78712 = c[0]; 
return Value(((((std::fabs((num(X_78687) - num(get(q3_78712, NM(64), SITE(116705))))) < 24.0) && less(side7_78674, Value(0.0), 1)) && less(z_78677, Value(110.0), 0)) && equal(get(q3_78712, NM(9), SITE(116706)), TX(17))));
}
// function 105436
Value w13272(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0];  Value t_78993 = c[0]; 
return Value((((equal(get(t_78993, NM(9), SITE(117502)), TX(40)) && !truthy(get(t_78993, NM(74), SITE(117503)))) && ({ Value t178741 = get(i_78907, NM(90), SITE(117504)); less(t178741, add(get(t_78993, NM(64), SITE(117505)), Value(70.0)), 1); })) && ({ Value t178742 = get(i_78907, NM(90), SITE(117506)); less(t178742, Value((num(get(t_78993, NM(65), SITE(117507))) - 120.0)), 0); })));
}
// wall4 105626
Value f13295(Value a3_79206, Value b_79207, Value ha_79208, Value hb_79209, Value V3_79185, Value lean5_79180) { 
for (Walk t179042(listed({listed({a3_79206, Value(0.0)}), listed({b_79207, Value(0.0)}), listed({b_79207, hb_79209}), listed({a3_79206, Value(0.0)}), listed({b_79207, hb_79209}), listed({a3_79206, ha_79208})})); t179042.next();) { const Value t179043 = listOf(t179042.now()); Value q2_79210 = element(t179043, 0.0); Value y_79211 = element(t179043, 1.0);
(void)({ const Value t179044 = V3_79185; ({ Arr* t179045 = array(6); spread(t179045, q2_79210); t179045->push(Value((-1.0))); t179045->push(Value((-1.0))); t179045->push(Value(0.0)); t179045->push(y_79211); spread(t179045, lean5_79180); const Value t179045r = invoke(t179044, NM(5), SITE(117805), t179045->a, uint32_t(t179045->n)); keep(t179045); t179045r; }); });
}
return undefined;
}
// row 105658
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79254 = c[0]; Value out8_79255 = c[1]; Value solid3_79256 = c[2]; 
Value c2_79257 = get(i_79254, NM(1690), SITE(117857)); Value V3_79258 = Value(array()); double n3_79259 = 5.0; double W8_79260 = 50.0; Value off3_79261 = ({ const Value t179086 = get(i_79254, NM(833), SITE(117858)); truthy(t179086) ? t179086 : Value(11.0); }); Value kw_79262 = ({ const Value t179087 = get(i_79254, NM(1271), SITE(117859)); truthy(t179087) ? t179087 : Value(3.0); }); Value bodies7_79263 = solid3_79256;
Value u_79265 = Value(function(w13301, "u", 1, {c2_79257}, 2)); Value L2_79266 = ({ const Value t179088[] = {Value(120.0)}; construct(G.Heap_3373, t179088, uint32_t(1)); });
if (!truthy(bodies7_79263)) {
{ double j_79269 = 0.0;
for (; (j_79269 < n3_79259); (j_79269 = (j_79269 + 1.0))) {
{
Value a2_79270 = ({ const Value t179090 = self; ({ const Value t179091[] = {({ Value t179092 = get(i_79254, NM(90), SITE(117860)); add(t179092, Value(((W8_79260 * j_79269) / n3_79259))); }), out8_79255}; invoke(t179090, NM(156), SITE(117861), t179091, uint32_t(2)); }); }); Value b_79271 = ({ const Value t179093 = self; ({ const Value t179094[] = {({ Value t179095 = get(i_79254, NM(90), SITE(117862)); add(t179095, Value(((W8_79260 * (j_79269 + 1.0)) / n3_79259))); }), out8_79255}; invoke(t179093, NM(156), SITE(117863), t179094, uint32_t(2)); }); }); double ma_79272 = ((-25.0) + ((W8_79260 * j_79269) / n3_79259)); double mb_79273 = ((-25.0) + ((W8_79260 * (j_79269 + 1.0)) / n3_79259)); double ua_79274 = (less(get(i_79254, NM(91), SITE(117864)), Value(0.0), 0) ? f13301(Value(ma_79272), c2_79257) : f13301(Value((-ma_79272)), c2_79257)); double ub_79275 = (less(get(i_79254, NM(91), SITE(117865)), Value(0.0), 0) ? f13301(Value(mb_79273), c2_79257) : f13301(Value((-mb_79273)), c2_79257));
if (truthy(({ const bool t179101 = ((Jmax(ua_79274, ub_79275) < 0.0) || (Jmin(ua_79274, ub_79275) > 1.0)); t179101 ? Value(t179101) : ({ const Value t179100 = get(i_79254, NM(77), SITE(117866)); !truthy(t179100) ? t179100 : Value(({ double t179099 = std::fabs((less(get(i_79254, NM(91), SITE(117871)), Value(0.0), 0) ? (((ma_79272 + mb_79273) / 2.0) - (num(({ Value t179096 = element(get(i_79254, NM(77), SITE(117867)), 0.0); add(t179096, element(get(i_79254, NM(77), SITE(117868)), 1.0)); })) / 2.0)) : (((ma_79272 + mb_79273) / 2.0) + (num(({ Value t179097 = element(get(i_79254, NM(77), SITE(117869)), 0.0); add(t179097, element(get(i_79254, NM(77), SITE(117870)), 1.0)); })) / 2.0)))); (t179099 > (({ Value t179098 = element(get(i_79254, NM(77), SITE(117872)), 1.0); (num(t179098) - num(element(get(i_79254, NM(77), SITE(117873)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t179102 = V3_79258; ({ Arr* t179103 = array(18); spread(t179103, f13302(a2_79270, get(c2_79257, NM(611), SITE(117874)), out8_79255, i_79254, off3_79261)); t179103->push(Value(ua_79274)); t179103->push(Value(1.0)); spread(t179103, f13302(b_79271, get(c2_79257, NM(611), SITE(117875)), out8_79255, i_79254, off3_79261)); t179103->push(Value(ub_79275)); t179103->push(Value(1.0)); spread(t179103, f13302(b_79271, get(c2_79257, NM(612), SITE(117876)), out8_79255, i_79254, off3_79261)); t179103->push(Value(ub_79275)); t179103->push(Value(0.0)); spread(t179103, f13302(a2_79270, get(c2_79257, NM(611), SITE(117877)), out8_79255, i_79254, off3_79261)); t179103->push(Value(ua_79274)); t179103->push(Value(1.0)); spread(t179103, f13302(b_79271, get(c2_79257, NM(612), SITE(117878)), out8_79255, i_79254, off3_79261)); t179103->push(Value(ub_79275)); t179103->push(Value(0.0)); spread(t179103, f13302(a2_79270, get(c2_79257, NM(612), SITE(117879)), out8_79255, i_79254, off3_79261)); t179103->push(Value(ua_79274)); t179103->push(Value(0.0)); const Value t179103r = invoke(t179102, NM(5), SITE(117880), t179103->a, uint32_t(t179103->n)); keep(t179103); t179103r; }); });
}
} }
}
if (!truthy(bodies7_79263)) {
{
Value sg_79279 = get(i_79254, NM(91), SITE(117881)); Value q2_79280 = ({ const Value t179104 = self; ({ const Value t179105[] = {add(get(i_79254, NM(90), SITE(117882)), Value(25.0)), out8_79255}; invoke(t179104, NM(156), SITE(117883), t179105, uint32_t(2)); }); }); Value g_79281 = ({ const Value t179106[] = {Value((({ Value t179111 = ({ const Value t179107 = get(self, NM(30), SITE(117884)); ({ const Value t179108[] = {add(get(i_79254, NM(90), SITE(117885)), Value(31.0))}; invoke(t179107, NM(344), SITE(117886), t179108, uint32_t(1)); }); }); (num(t179111) - num(({ const Value t179109 = get(self, NM(30), SITE(117887)); ({ const Value t179110[] = {add(get(i_79254, NM(90), SITE(117888)), Value(19.0))}; invoke(t179109, NM(344), SITE(117889), t179110, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t179106, uint32_t(3)); });
(void)({ const Value t179112 = self; ({ const Value t179113[] = {i_79254, Value(function(w13303, "", 2, {i_79254, sg_79279, out8_79255, off3_79261, self}, 2)), Value(25.0), listed({Value((num(get(q2_79280, NM(97), SITE(117890))) * num(g_79281))), Value(((-num(get(q2_79280, NM(110), SITE(117891)))) * num(g_79281)))}), Value(10.0), u_79265}; invoke(t179112, NM(3009), SITE(117892), t179113, uint32_t(6)); }); });
}
}
if (truthy(bodies7_79263)) {
return undefined;
}
if (truthy(lengthOf(V3_79258, SITE(117893)))) {
(void)({ const Value t179117 = ({ const Value t179114 = get(self, NM(286), SITE(117894)); ({ const Value t179115[] = {TX(2382), ({ const Value t179116[] = {V3_79258}; construct(global(NM(490), SITE(117895)), t179116, uint32_t(1)); })}; invoke(t179114, NM(1694), SITE(117896), t179115, uint32_t(2)); }); }); set(i_79254, NM(200), t179117, SITE(117897)); t179117; });
}
if (truthy(get(i_79254, NM(625), SITE(117898)))) {
return undefined;
}
for (Walk t179118(({ const Value t179120 = get(c2_79257, NM(317), SITE(117899)); truthy(t179120) ? t179120 : Value(array()); })); t179118.next();) { const Value t179119 = listOf(t179118.now()); Value m3_79286 = element(t179119, 0.0); Value h4_79287 = element(t179119, 1.0); Value q2_79288 = element(t179119, 2.0); Value s2_79289 = element(t179119, 3.0); Value q0_79290 = element(t179119, 4.0);
{
bool face4_79291 = (less(get(i_79254, NM(91), SITE(117900)), Value(0.0), 0) ? less(s2_79289, Value(0.0), 1) : less(s2_79289, Value(0.0), 0)); Value X_79292 = ({ Value t179121 = add(get(i_79254, NM(90), SITE(117901)), Value(25.0)); add(t179121, (less(get(i_79254, NM(91), SITE(117902)), Value(0.0), 0) ? m3_79286 : Value((-num(m3_79286))))); });
if (((!face4_79291 || less(X_79292, get(i_79254, NM(90), SITE(117903)), 0)) || less(X_79292, add(get(i_79254, NM(90), SITE(117904)), Value(50.0)), 1))) {
continue;
}
Value p_79293 = ({ const Value t179122 = self; ({ const Value t179123[] = {X_79292, out8_79255}; invoke(t179122, NM(156), SITE(117905), t179123, uint32_t(2)); }); }); Value o_79294 = f13300(p_79293, i_79254, off3_79261); Value o2_79295 = add(o_79294, Value((num(get(i_79254, NM(91), SITE(117906))) * 10.0))); Value eave_79299 = (less(h4_79287, Value(4.0), 1) ? Value((num(h4_79287) - 0.35)) : h4_79287);
if (less(h4_79287, Value(4.0), 1)) {
{
(void)f13306(Value((-0.5)), Value(2.9), f13305(({ const Value t179124 = q0_79290; truthy(t179124) ? t179124 : q2_79288; }), 0.82), i_79254, L2_79266, o2_79295, o_79294, kw_79262, p_79293, out8_79255);
(void)f13306(Value(2.9), eave_79299, f13305(q2_79288, 0.82), i_79254, L2_79266, o2_79295, o_79294, kw_79262, p_79293, out8_79255);
(void)f13306(eave_79299, h4_79287, f13305(q2_79288, 0.5), i_79254, L2_79266, o2_79295, o_79294, kw_79262, p_79293, out8_79255);
}
} else {
(void)f13306(Value((-0.5)), h4_79287, f13305(q2_79288, 0.82), i_79254, L2_79266, o2_79295, o_79294, kw_79262, p_79293, out8_79255);
}
if (less(h4_79287, Value(5.0), 1)) {
{
Value P14_79307 = ({ const Value t179125 = self; ({ const Value t179126[] = {Value((num(X_79292) - 0.05)), out8_79255}; invoke(t179125, NM(156), SITE(117907), t179126, uint32_t(2)); }); }); Value O2_79308 = f13300(P14_79307, i_79254, off3_79261); Value W22_79309 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_79314 = 1.0;
for (; less(Value(((f3_79314 * 3.0) + 2.4)), h4_79287, 0); (f3_79314 = (f3_79314 + 1.0))) {
for (Walk t179128(listed({Value(2.2), Value(6.2)})); t179128.next();) { Value v_79315 = t179128.now();
if (less(({ const Value t179129[] = {Value(double(i32(num(X_79292)) | i32(0.0))), Value(f3_79314), v_79315}; call(G.hash_29, undefined, t179129, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_79254, NM(91), SITE(117908)), Value(0.0), 0)) { (void)({ const Value t179130 = L2_79266; ({ const Value t179131[] = {({ Value t179132 = add(v_79315, Value(1.3)); f13307(t179132, ((f3_79314 * 3.0) + 0.6), P14_79307, O2_79308, i_79254, out8_79255); }), f13307(v_79315, ((f3_79314 * 3.0) + 0.6), P14_79307, O2_79308, i_79254, out8_79255), f13307(v_79315, ((f3_79314 * 3.0) + 2.0), P14_79307, O2_79308, i_79254, out8_79255), ({ Value t179133 = add(v_79315, Value(1.3)); f13307(t179133, ((f3_79314 * 3.0) + 2.0), P14_79307, O2_79308, i_79254, out8_79255); }), W22_79309, kw_79262}; invoke(t179130, NM(1605), SITE(117909), t179131, uint32_t(6)); }); });
 } else { (void)({ const Value t179134 = L2_79266; ({ const Value t179135[] = {f13307(v_79315, ((f3_79314 * 3.0) + 0.6), P14_79307, O2_79308, i_79254, out8_79255), ({ Value t179136 = add(v_79315, Value(1.3)); f13307(t179136, ((f3_79314 * 3.0) + 0.6), P14_79307, O2_79308, i_79254, out8_79255); }), ({ Value t179137 = add(v_79315, Value(1.3)); f13307(t179137, ((f3_79314 * 3.0) + 2.0), P14_79307, O2_79308, i_79254, out8_79255); }), f13307(v_79315, ((f3_79314 * 3.0) + 2.0), P14_79307, O2_79308, i_79254, out8_79255), W22_79309, kw_79262}; invoke(t179134, NM(1605), SITE(117910), t179135, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L2_79266, NM(97), SITE(117911)))) {
(void)({ const Value t179141 = ({ const Value t179138 = get(self, NM(286), SITE(117912)); ({ const Value t179139[] = {TX(1745), ({ const Value t179140 = L2_79266; invoke(t179140, NM(607), SITE(117913), nullptr, uint32_t(0)); })}; invoke(t179138, NM(1694), SITE(117914), t179139, uint32_t(2)); }); }); set(i_79254, NM(221), t179141, SITE(117915)); t179141; });
}
return undefined;
}
// function 108831
Value w13509(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80010 = c.fn->held_()[0];   
for (Walk t181645(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t181645.next();) { Value x_80011 = t181645.now();
(void)({ const Value t181646 = P14_80010; ({ const Value t181647[] = {({ const Value t181648[] = {Value((num(x_80011) - 12.0)), Value(138.0), add(x_80011, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3413, undefined, t181648, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t181646, NM(166), SITE(119297), t181647, uint32_t(3)); }); });
}
return undefined;
}
// nose 109458
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80111 = c[0]; 
(void)({ Value t182399 = ({ const Value t182398[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3412, undefined, t182398, uint32_t(4)); }); f4310(P14_80111, t182399, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t182400 = P14_80111; ({ const Value t182401[] = {({ const Value t182402[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3414, undefined, t182402, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.8)}; invoke(t182400, NM(1753), SITE(119507), t182401, uint32_t(4)); }); });
(void)({ const Value t182403 = P14_80111; ({ const Value t182404[] = {TX(1838), ({ const Value t182405[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3412, undefined, t182405, uint32_t(4)); })}; invoke(t182403, NM(225), SITE(119508), t182404, uint32_t(2)); }); });
Value d_80112 = ({ const Value t182406[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t182406, uint32_t(7)); });
(void)({ const Value t182407[] = {P14_80111, d_80112, Value(64.0), Value(86.0)}; call(G.hole2_3438, undefined, t182407, uint32_t(4)); });
(void)({ const Value t182408[] = {P14_80111, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1413), Value(0.85), Value(2.2)}; call(G.slats_3437, undefined, t182408, uint32_t(9)); });
(void)({ const Value t182409 = P14_80111; ({ const Value t182410[] = {d_80112, Value(1.1), TX(1413), Value(0.8)}; invoke(t182409, NM(168), SITE(119509), t182410, uint32_t(4)); }); });
(void)({ const Value t182411[] = {P14_80111, ({ const Value t182412[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t182412, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3438, undefined, t182411, uint32_t(4)); });
(void)({ const Value t182413 = P14_80111; ({ const Value t182414[] = {({ const Value t182415[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3414, undefined, t182415, uint32_t(4)); }), TX(1414)}; invoke(t182413, NM(76), SITE(119510), t182414, uint32_t(2)); }); });
(void)f4322(P14_80111, 68.0, 36.0, 3.6);
return undefined;
}
// nose 110464
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80299 = c[0]; 
(void)({ const Value t183260 = P14_80299; ({ const Value t183261[] = {({ const Value t183262[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t183262, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.3), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t183260, NM(201), SITE(119774), t183261, uint32_t(4)); }); });
(void)({ const Value t183263 = P14_80299; ({ const Value t183264[] = {({ const Value t183265[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t183265, uint32_t(7)); }), Value(0.6), TX(2429), Value(0.5)}; invoke(t183263, NM(168), SITE(119775), t183264, uint32_t(4)); }); });
for (Walk t183266(listed({Value(36.0)})); t183266.next();) { Value x_80300 = t183266.now();
(void)({ const Value t183267[] = {P14_80299, ({ const Value t183268[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3413, undefined, t183268, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3456, undefined, t183267, uint32_t(5)); });
}
(void)f4351(P14_80299, TX(1436), undefined);
return undefined;
}
// nose 111955
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80601 = c[0]; 
(void)({ const Value t185135 = P14_80601; ({ const Value t185136[] = {({ const Value t185137[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3413, undefined, t185137, uint32_t(5)); }), TX(2466)}; invoke(t185135, NM(166), SITE(120390), t185136, uint32_t(2)); }); });
(void)({ const Value t185138 = P14_80601; ({ const Value t185139[] = {({ const Value t185140[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3413, undefined, t185140, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t185138, NM(201), SITE(120391), t185139, uint32_t(4)); }); });
(void)({ Value t185142 = ({ const Value t185141[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3413, undefined, t185141, uint32_t(5)); }); f4310(P14_80601, t185142, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t185143 = P14_80601; ({ const Value t185144[] = {TX(1838), ({ const Value t185145[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3413, undefined, t185145, uint32_t(5)); })}; invoke(t185143, NM(225), SITE(120392), t185144, uint32_t(2)); }); });
(void)({ const Value t185146 = P14_80601; ({ const Value t185147[] = {({ const Value t185148[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3413, undefined, t185148, uint32_t(5)); }), TX(2479), Value(0.9)}; invoke(t185146, NM(166), SITE(120393), t185147, uint32_t(3)); }); });
return undefined;
}
// s 112367
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value t_80673 = c[0]; 
return ({ const Value t185534[] = {t_80673, Value(function(w13786, "", 0, {t_80673}, 2))}; call(G.memo_3539, undefined, t185534, uint32_t(2)); });
}
// rear 112571
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80735 = c[0]; 
Value B12_80736 = ({ const Value t185942[] = {G.S22_3550, TX(8739)}; call(G.hull4_3544, undefined, t185942, uint32_t(2)); });
(void)({ const Value t185943 = P14_80735; ({ const Value t185944[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t185943, NM(518), SITE(120644), t185944, uint32_t(3)); }); });
(void)({ const Value t185945 = P14_80735; ({ const Value t185946[] = {({ const Value t185947[] = {TX(8740)}; call(G.m_3543, undefined, t185947, uint32_t(1)); }), TX(1414)}; invoke(t185945, NM(166), SITE(120645), t185946, uint32_t(2)); }); });
(void)({ const Value t185948 = P14_80735; ({ const Value t185949[] = {B12_80736}; invoke(t185948, NM(166), SITE(120646), t185949, uint32_t(1)); }); });
(void)({ const Value t185950[] = {P14_80735, B12_80736, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3547, undefined, t185950, uint32_t(6)); });
(void)({ const Value t185951 = P14_80735; ({ const Value t185952[] = {({ const Value t185953[] = {TX(8741)}; call(G.m_3543, undefined, t185953, uint32_t(1)); }), TX(1414)}; invoke(t185951, NM(166), SITE(120647), t185952, uint32_t(2)); }); });
(void)({ const Value t185954 = P14_80735; ({ const Value t185955[] = {({ const Value t185956[] = {TX(8742)}; call(G.m_3543, undefined, t185956, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t185954, NM(201), SITE(120648), t185955, uint32_t(4)); }); });
(void)({ const Value t185957 = P14_80735; ({ const Value t185958[] = {({ const Value t185959[] = {TX(8743)}; call(G.s_3542, undefined, t185959, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t185957, NM(1754), SITE(120649), t185958, uint32_t(4)); }); });
(void)({ const Value t185960 = P14_80735; ({ const Value t185961[] = {TX(8744), Value(0.5), TX(1414), Value(0.9)}; invoke(t185960, NM(1753), SITE(120650), t185961, uint32_t(4)); }); });
(void)({ const Value t185962 = P14_80735; ({ const Value t185963[] = {({ const Value t185964[] = {TX(8745)}; call(G.s_3542, undefined, t185964, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.45), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185962, NM(1754), SITE(120651), t185963, uint32_t(4)); }); });
(void)({ const Value t185965 = P14_80735; ({ const Value t185966[] = {({ const Value t185967[] = {TX(8746)}; call(G.s_3542, undefined, t185967, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t185965, NM(1753), SITE(120652), t185966, uint32_t(4)); }); });
(void)({ const Value t185968 = P14_80735; ({ const Value t185969[] = {TX(8747), Value(0.3), TX(2429), Value(0.4)}; invoke(t185968, NM(1753), SITE(120653), t185969, uint32_t(4)); }); });
(void)({ const Value t185970 = P14_80735; ({ const Value t185971[] = {({ const Value t185972[] = {TX(8748)}; call(G.s_3542, undefined, t185972, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185970, NM(1754), SITE(120654), t185971, uint32_t(4)); }); });
Value K_80737 = ({ const Value t185973[] = {TX(8749)}; call(G.m_3543, undefined, t185973, uint32_t(1)); });
(void)({ const Value t185974 = P14_80735; ({ const Value t185975[] = {K_80737, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.7), TX(1345), Value(0.32)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185974, NM(201), SITE(120655), t185975, uint32_t(4)); }); });
(void)({ const Value t185976 = P14_80735; ({ const Value t185977[] = {({ const Value t185978[] = {TX(8750)}; call(G.s_3542, undefined, t185978, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t185976, NM(168), SITE(120656), t185977, uint32_t(4)); }); });
(void)({ const Value t185979 = P14_80735; ({ const Value t185980[] = {({ const Value t185981[] = {TX(8751)}; call(G.s_3542, undefined, t185981, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t185979, NM(168), SITE(120657), t185980, uint32_t(4)); }); });
(void)({ const Value t185982 = P14_80735; ({ const Value t185983[] = {TX(1411), ({ const Value t185984[] = {TX(8752)}; call(G.m_3543, undefined, t185984, uint32_t(1)); }), TX(8325)}; invoke(t185982, NM(225), SITE(120658), t185983, uint32_t(3)); }); });
Value G15_80738 = ({ const Value t185985[] = {TX(8753)}; call(G.s_3542, undefined, t185985, uint32_t(1)); });
(void)({ const Value t185986 = P14_80735; ({ const Value t185987[] = {G15_80738, TX(1414)}; invoke(t185986, NM(76), SITE(120659), t185987, uint32_t(2)); }); });
{ double q2_80741 = 0.0;
for (; (q2_80741 < 15.0); (q2_80741 = (q2_80741 + 1.0))) {
for (Walk t185989(listed({Value(1.0), Value((-1.0))})); t185989.next();) { Value e_80742 = t185989.now();
{
double x_80743 = (34.0 + (q2_80741 * 2.1)); double y02_80744 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_80743 - 31.0)) * 0.88))); double y12_80745 = 81.6;
if (((y12_80745 - y02_80744) > 1.0)) {
(void)({ const Value t185990 = P14_80735; ({ const Value t185991[] = {glue({TX(1625), Value(x_80743), TX(25), Value((less(e_80742, Value(0.0), 1) ? y02_80744 : y12_80745)), TX(2426), Value(Jmin(66.0, (x_80743 + ((y12_80745 - y02_80744) * 0.7)))), TX(25), Value((less(e_80742, Value(0.0), 1) ? y12_80745 : y02_80744))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t185990, NM(1753), SITE(120660), t185991, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185992 = P14_80735; ({ const Value t185993[] = {G15_80738, Value(0.35), TX(2429), Value(0.8)}; invoke(t185992, NM(1753), SITE(120661), t185993, uint32_t(4)); }); });
(void)({ const Value t185994 = P14_80735; ({ const Value t185995[] = {({ const Value t185996[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3545, undefined, t185996, uint32_t(3)); }), TX(1414)}; invoke(t185994, NM(76), SITE(120662), t185995, uint32_t(2)); }); });
(void)({ const Value t185997 = P14_80735; ({ const Value t185998[] = {TX(23), ({ const Value t185999[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3545, undefined, t185999, uint32_t(3)); })}; invoke(t185997, NM(225), SITE(120663), t185998, uint32_t(2)); }); });
{ double q2_80746 = 0.0;
for (; (q2_80746 < 24.0); (q2_80746 = (q2_80746 + 1.0))) {
{
double a2_80747 = ((q2_80746 * M_PI) / 12.0); double c2_80748 = std::cos(a2_80747); double t_80749 = std::sin(a2_80747);
(void)({ const Value t186001 = P14_80735; ({ const Value t186002[] = {({ const Value t186003[] = {Value((72.4 + (c2_80748 * 6.0))), Value((81.0 + (t_80749 * 6.0))), Value(0.42)}; call(G.ring3_3545, undefined, t186003, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t186001, NM(76), SITE(120664), t186002, uint32_t(3)); }); });
}
} }
(void)({ const Value t186004 = P14_80735; ({ const Value t186005[] = {TX(1838), ({ const Value t186006[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3545, undefined, t186006, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t186004, NM(225), SITE(120665), t186005, uint32_t(3)); }); });
(void)({ const Value t186007 = P14_80735; ({ const Value t186008[] = {TX(2459), ({ const Value t186009[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3545, undefined, t186009, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t186007, NM(225), SITE(120666), t186008, uint32_t(3)); }); });
(void)({ const Value t186010 = P14_80735; ({ const Value t186011[] = {({ const Value t186012[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3545, undefined, t186012, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t186010, NM(1753), SITE(120667), t186011, uint32_t(4)); }); });
(void)({ const Value t186013[] = {P14_80735, B12_80736, Value(65.0), Value(74.0), TX(1345), Value(0.34)}; call(G.band3_3548, undefined, t186013, uint32_t(6)); });
(void)({ const Value t186014 = P14_80735; ({ const Value t186015[] = {({ const Value t186016[] = {TX(8754)}; call(G.m_3543, undefined, t186016, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t186014, NM(201), SITE(120668), t186015, uint32_t(4)); }); });
(void)({ const Value t186017 = P14_80735; ({ const Value t186018[] = {({ const Value t186019[] = {TX(8755)}; call(G.s_3542, undefined, t186019, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t186017, NM(168), SITE(120669), t186018, uint32_t(4)); }); });
(void)({ const Value t186020 = P14_80735; ({ const Value t186021[] = {({ const Value t186022[] = {TX(8756)}; call(G.s_3542, undefined, t186022, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186020, NM(1753), SITE(120670), t186021, uint32_t(4)); }); });
(void)({ const Value t186023 = P14_80735; ({ const Value t186024[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t186023, NM(547), SITE(120671), t186024, uint32_t(4)); }); });
Value U2_80739 = ({ const Value t186025[] = {TX(8757)}; call(G.m_3543, undefined, t186025, uint32_t(1)); });
(void)({ const Value t186026 = P14_80735; ({ const Value t186027[] = {U2_80739, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.6), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t186026, NM(201), SITE(120672), t186027, uint32_t(4)); }); });
(void)({ const Value t186028 = P14_80735; ({ const Value t186029[] = {({ const Value t186030[] = {TX(8758)}; call(G.s_3542, undefined, t186030, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t186028, NM(1753), SITE(120673), t186029, uint32_t(4)); }); });
(void)({ const Value t186031 = P14_80735; ({ const Value t186032[] = {({ const Value t186033[] = {TX(8759)}; call(G.s_3542, undefined, t186033, uint32_t(1)); }), TX(1414)}; invoke(t186031, NM(76), SITE(120674), t186032, uint32_t(2)); }); });
(void)({ const Value t186034 = P14_80735; ({ const Value t186035[] = {({ const Value t186036[] = {TX(8760)}; call(G.s_3542, undefined, t186036, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t186034, NM(1754), SITE(120675), t186035, uint32_t(4)); }); });
{ double x_80750 = 27.0;
for (; (x_80750 < 60.0); (void)(x_80750 = (x_80750 + 2.2))) {
(void)({ const Value t186038 = P14_80735; ({ const Value t186039[] = {glue({TX(1625), Value(x_80750), TX(25), Value(((x_80750 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_80750 - 41.0) * 1.0))))), TX(2426), Value((x_80750 + 1.0)), TX(25), Value((39.0 + ((x_80750 - 27.0) * 0.16)))}), Value(0.25), TX(1414), Value(0.7)}; invoke(t186038, NM(1753), SITE(120676), t186039, uint32_t(4)); }); });
} }
(void)({ const Value t186040 = P14_80735; ({ const Value t186041[] = {({ const Value t186042[] = {TX(8761)}; call(G.s_3542, undefined, t186042, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t186040, NM(1753), SITE(120677), t186041, uint32_t(4)); }); });
for (Walk t186043(listed({Value(20.4), Value(32.6), Value(45.0)})); t186043.next();) { Value x_80751 = t186043.now();
(void)({ const Value t186044 = P14_80735; ({ const Value t186045[] = {glue({TX(1625), x_80751, TX(25), Value((less(x_80751, Value(40.0), 1) ? 30.0 : 35.0)), TX(2426), Value((num(x_80751) * 0.98)), TX(8762)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t186044, NM(1753), SITE(120678), t186045, uint32_t(4)); }); });
}
(void)({ const Value t186046 = P14_80735; ({ const Value t186047[] = {({ const Value t186048[] = {TX(8763)}; call(G.s_3542, undefined, t186048, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t186046, NM(76), SITE(120679), t186047, uint32_t(2)); }); });
(void)({ const Value t186049 = P14_80735; ({ const Value t186050[] = {({ const Value t186051[] = {TX(8764)}; call(G.s_3542, undefined, t186051, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t186049, NM(76), SITE(120680), t186050, uint32_t(2)); }); });
(void)({ const Value t186052 = P14_80735; ({ const Value t186053[] = {({ const Value t186054[] = {TX(8764)}; call(G.s_3542, undefined, t186054, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t186052, NM(1754), SITE(120681), t186053, uint32_t(4)); }); });
(void)({ const Value t186055 = P14_80735; ({ const Value t186056[] = {({ const Value t186057[] = {TX(8765)}; call(G.s_3542, undefined, t186057, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t186055, NM(1753), SITE(120682), t186056, uint32_t(4)); }); });
Value O2_80740 = ({ const Value t186058[] = {TX(8766)}; call(G.m_3543, undefined, t186058, uint32_t(1)); });
(void)({ const Value t186059 = P14_80735; ({ const Value t186060[] = {({ const Value t186061[] = {TX(8767)}; call(G.m_3543, undefined, t186061, uint32_t(1)); })}; invoke(t186059, NM(166), SITE(120683), t186060, uint32_t(1)); }); });
(void)({ const Value t186062 = P14_80735; ({ const Value t186063[] = {({ const Value t186064[] = {TX(8767)}; call(G.m_3543, undefined, t186064, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.35), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t186062, NM(201), SITE(120684), t186063, uint32_t(4)); }); });
(void)({ const Value t186065 = P14_80735; ({ const Value t186066[] = {O2_80740, TX(1414)}; invoke(t186065, NM(166), SITE(120685), t186066, uint32_t(2)); }); });
(void)({ const Value t186067 = P14_80735; ({ const Value t186068[] = {O2_80740, Value(0.35), TX(2429), Value(0.8)}; invoke(t186067, NM(168), SITE(120686), t186068, uint32_t(4)); }); });
for (Walk t186069(listed({Value(0.0), Value(11.6)})); t186069.next();) { Value x_80752 = t186069.now();
{
(void)({ const Value t186070 = P14_80735; ({ const Value t186071[] = {x_80752, Value(37.4), Value(5.2), Value(5.2), Value(less(x_80752, Value(0.0), 1))}; invoke(t186070, NM(720), SITE(120687), t186071, uint32_t(5)); }); });
(void)({ const Value t186072 = P14_80735; const Value t186073 = element(t186072, (truthy(x_80752) ? TX(8307) : TX(6178))); ({ const Value t186074[] = {({ const Value t186075[] = {x_80752, Value(37.4), Value(4.9)}; call(G.ring3_3545, undefined, t186075, uint32_t(3)); }), Value(0.5), TX(2447), Value(0.9)}; call(t186073, t186072, t186074, uint32_t(4)); }); });
}
}
return undefined;
}
// function 113355
Value w13827(const Call& c) { (void)c;   const Value k_80929 = c.fn->held_()[0];  Value p_80932 = c[0]; 
if (equal(p_80932, TX(1381))) {
return p_80932;
}
Value h4_80933 = ({ const Value t187675 = p_80932; ({ const Value t187676[] = {TX(1386)}; invoke(t187675, NM(1040), SITE(121229), t187676, uint32_t(1)); }); }); const Value t187683 = listOf(({ const Value t187681 = ({ const Value t187679 = ({ const Value t187677 = p_80932; ({ const Value t187678[] = {TX(1386), TX(26)}; invoke(t187677, NM(1515), SITE(121230), t187678, uint32_t(2)); }); }); ({ const Value t187680[] = {TX(25)}; invoke(t187679, NM(45), SITE(121231), t187680, uint32_t(1)); }); }); ({ const Value t187682[] = {global(NM(1024), SITE(121232))}; invoke(t187681, NM(41), SITE(121233), t187682, uint32_t(1)); }); })); Value a2_80934 = element(t187683, 0.0); Value b_80935 = element(t187683, 1.0);
return glue({Value((num(a2_80934) * num(k_80929))), TX(25), b_80935, (truthy(h4_80933) ? TX(1386) : TX(26))});
}
// bonnet 113707
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80999 = c[0]; 
(void)({ const Value t188361 = P14_80999; ({ const Value t188362[] = {({ const Value t188363[] = {TX(9257)}; call(G.s_3542, undefined, t188363, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t188361, NM(166), SITE(121477), t188362, uint32_t(2)); }); });
(void)({ const Value t188364 = P14_80999; ({ const Value t188365[] = {({ const Value t188366[] = {TX(9257)}; call(G.s_3542, undefined, t188366, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t188364, NM(201), SITE(121478), t188365, uint32_t(4)); }); });
{ double x_81002 = 6.0;
for (; (x_81002 < 31.0); (void)(x_81002 = (x_81002 + 3.2))) {
(void)({ const Value t188368 = P14_80999; ({ const Value t188369[] = {glue({TX(1625), Value(x_81002), TX(9258)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t188368, NM(168), SITE(121479), t188369, uint32_t(4)); }); });
} }
Value Z6_81000 = ({ const Value t188370[] = {TX(9259)}; call(G.s_3542, undefined, t188370, uint32_t(1)); });
(void)({ const Value t188371 = P14_80999; ({ const Value t188372[] = {Z6_81000}; invoke(t188371, NM(166), SITE(121480), t188372, uint32_t(1)); }); });
(void)({ const Value t188373 = P14_80999; ({ const Value t188374[] = {Z6_81000, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.5), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188373, NM(201), SITE(121481), t188374, uint32_t(4)); }); });
(void)({ const Value t188375 = P14_80999; ({ const Value t188376[] = {Z6_81000, Value(0.35), TX(2429), Value(0.7)}; invoke(t188375, NM(168), SITE(121482), t188376, uint32_t(4)); }); });
(void)({ const Value t188377 = P14_80999; ({ const Value t188378[] = {TX(9260), Value(0.8), TX(2466), Value(0.9)}; invoke(t188377, NM(168), SITE(121483), t188378, uint32_t(4)); }); });
Value d_81001 = ({ const Value t188379[] = {TX(9261)}; call(G.s_3542, undefined, t188379, uint32_t(1)); });
(void)({ const Value t188380 = P14_80999; ({ const Value t188381[] = {d_81001}; invoke(t188380, NM(166), SITE(121484), t188381, uint32_t(1)); }); });
(void)({ const Value t188382 = P14_80999; ({ const Value t188383[] = {d_81001, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188382, NM(201), SITE(121485), t188383, uint32_t(4)); }); });
(void)({ const Value t188384 = P14_80999; ({ const Value t188385[] = {({ const Value t188386[] = {TX(9262)}; call(G.s_3542, undefined, t188386, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t188384, NM(168), SITE(121486), t188385, uint32_t(4)); }); });
return undefined;
}
// hat2 114658
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81381 = c[0]; Value y_81382 = c[1]; Value front6_81383 = c[2]; Value peak3_81384 = c[3]; 
if (truthy(get(get(P14_81381, NM(94), SITE(122120)), NM(519), SITE(122121)))) {
return undefined;
}
Value c2_81385 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_81386 = ({ const Value t190230[] = {glue({TX(8913), Value((num(y_81382) - 13.4)), TX(9546), Value((num(y_81382) - 13.0)), TX(9547), Value((num(y_81382) - 10.0)), TX(9548), Value((num(y_81382) - 3.0)), TX(9549), add(y_81382, Value(4.0)), TX(2477), add(y_81382, Value(11.0)), TX(9550), add(y_81382, Value(14.0)), TX(2474), add(y_81382, Value(14.8))})}; call(G.half2_3567, undefined, t190230, uint32_t(1)); });
(void)({ const Value t190231 = P14_81381; ({ const Value t190232[] = {d_81386, c2_81385}; invoke(t190231, NM(166), SITE(122122), t190232, uint32_t(2)); }); });
(void)({ const Value t190233 = P14_81381; ({ const Value t190234[] = {d_81386, Value((num(y_81382) - 13.0)), add(y_81382, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t190233, NM(201), SITE(122123), t190234, uint32_t(4)); }); });
(void)({ const Value t190235 = P14_81381; ({ const Value t190236[] = {d_81386, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t190235, NM(1752), SITE(122124), t190236, uint32_t(4)); }); });
(void)({ const Value t190237 = P14_81381; ({ const Value t190238[] = {d_81386, Value(0.4), TX(1414), Value(0.6)}; invoke(t190237, NM(168), SITE(122125), t190238, uint32_t(4)); }); });
if (!truthy(front6_81383)) {
{
(void)({ const Value t190239 = P14_81381; ({ const Value t190240[] = {({ const Value t190241[] = {glue({TX(8913), Value((num(y_81382) - 13.6)), TX(9546), Value((num(y_81382) - 13.2)), TX(9547), Value((num(y_81382) - 10.2)), TX(9551), Value((num(y_81382) - 10.6)), TX(2474), Value((num(y_81382) - 11.6))})}; call(G.half2_3567, undefined, t190241, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t190239, NM(166), SITE(122126), t190240, uint32_t(3)); }); });
return undefined;
}
}
Value v_81387 = ({ const Value t190242[] = {glue({TX(8913), Value((num(y_81382) - 5.4)), TX(9552), Value((num(y_81382) - 5.0)), TX(9553), Value((num(y_81382) - 3.0)), TX(9554), add(y_81382, Value(1.0)), TX(9553), add(y_81382, Value(5.4)), TX(9552), add(y_81382, Value(7.0)), TX(2474), add(y_81382, Value(7.4))})}; call(G.half2_3567, undefined, t190242, uint32_t(1)); });
(void)({ const Value t190243 = P14_81381; ({ const Value t190244[] = {v_81387, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t190243, NM(166), SITE(122127), t190244, uint32_t(2)); }); });
(void)({ const Value t190245 = P14_81381; ({ const Value t190246[] = {v_81387, Value((num(y_81382) - 5.0)), add(y_81382, Value(7.4)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t190245, NM(201), SITE(122128), t190246, uint32_t(4)); }); });
(void)({ const Value t190247 = P14_81381; ({ const Value t190248[] = {v_81387, Value(0.5), TX(1414), Value(0.7)}; invoke(t190247, NM(168), SITE(122129), t190248, uint32_t(4)); }); });
(void)({ const Value t190249 = P14_81381; ({ const Value t190250[] = {({ const Value t190251[] = {glue({TX(8913), Value((num(y_81382) - 10.4)), TX(9555), Value((num(y_81382) - 10.2)), TX(9556), Value((num(y_81382) - 8.8)), TX(2474), Value((num(y_81382) - 8.6))})}; call(G.half2_3567, undefined, t190251, uint32_t(1)); }), TX(1414), Value(0.7)}; invoke(t190249, NM(166), SITE(122130), t190250, uint32_t(3)); }); });
if (truthy(peak3_81384)) {
{
Value q2_81388 = ({ const Value t190252[] = {glue({TX(8913), add(y_81382, Value(5.4)), TX(9557), add(y_81382, Value(4.4)), TX(9558), add(y_81382, Value(5.6)), TX(9559), add(y_81382, Value(9.0)), TX(9560), add(y_81382, Value(12.0)), TX(2474), add(y_81382, Value(13.0))})}; call(G.half2_3567, undefined, t190252, uint32_t(1)); });
(void)({ const Value t190253 = P14_81381; ({ const Value t190254[] = {q2_81388, c2_81385}; invoke(t190253, NM(166), SITE(122131), t190254, uint32_t(2)); }); });
(void)({ const Value t190255 = P14_81381; ({ const Value t190256[] = {q2_81388, add(y_81382, Value(4.0)), add(y_81382, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t190255, NM(201), SITE(122132), t190256, uint32_t(4)); }); });
(void)({ const Value t190257 = P14_81381; ({ const Value t190258[] = {q2_81388, Value(0.4), TX(1414), Value(0.6)}; invoke(t190257, NM(168), SITE(122133), t190258, uint32_t(4)); }); });
}
}
return undefined;
}
// under4 114713
Value w13900(const Call& c) { (void)c;     Value P14_81415 = c[0]; 
const Value t190306 = listOf(get(get(P14_81415, NM(117), SITE(122153)), NM(32), SITE(122154))); Value r_81416 = element(t190306, 0.0); Value g_81417 = element(t190306, 1.0); Value b_81418 = element(t190306, 2.0);
return (less(b_81418, add(r_81416, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_81416, add(g_81417, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_81415, NM(117), SITE(122155)), NM(32), SITE(122156))));
}
// dash 115120
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81491 = c[0]; 
(void)({ const Value t191178 = P14_81491; ({ const Value t191179[] = {({ const Value t191180[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3572, undefined, t191180, uint32_t(5)); }), TX(1414)}; invoke(t191178, NM(166), SITE(122445), t191179, uint32_t(2)); }); });
(void)({ const Value t191181 = P14_81491; ({ const Value t191182[] = {({ const Value t191183[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3572, undefined, t191183, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t191181, NM(201), SITE(122446), t191182, uint32_t(4)); }); });
(void)({ const Value t191184 = P14_81491; ({ const Value t191185[] = {({ const Value t191186[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3572, undefined, t191186, uint32_t(4)); }), TX(1414)}; invoke(t191184, NM(166), SITE(122447), t191185, uint32_t(2)); }); });
Value d_81492 = ({ const Value t191187[] = {TX(9743)}; call(G.shut_3569, undefined, t191187, uint32_t(1)); });
(void)({ const Value t191188 = P14_81491; ({ const Value t191189[] = {d_81492, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t191188, NM(166), SITE(122448), t191189, uint32_t(2)); }); });
(void)({ const Value t191190 = P14_81491; ({ const Value t191191[] = {d_81492, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t191190, NM(201), SITE(122449), t191191, uint32_t(4)); }); });
(void)({ const Value t191192 = P14_81491; ({ const Value t191193[] = {({ const Value t191194[] = {TX(9744)}; call(G.run4_3570, undefined, t191194, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t191192, NM(168), SITE(122450), t191193, uint32_t(4)); }); });
(void)({ const Value t191195 = P14_81491; ({ const Value t191196[] = {({ const Value t191197[] = {TX(9745)}; call(G.shut_3569, undefined, t191197, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t191195, NM(201), SITE(122451), t191196, uint32_t(4)); }); });
(void)({ const Value t191198 = P14_81491; ({ const Value t191199[] = {({ const Value t191200[] = {TX(9746)}; call(G.run4_3570, undefined, t191200, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t191198, NM(168), SITE(122452), t191199, uint32_t(4)); }); });
(void)({ const Value t191201 = P14_81491; ({ const Value t191202[] = {({ const Value t191203[] = {TX(9747)}; call(G.shut_3569, undefined, t191203, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t191201, NM(201), SITE(122453), t191202, uint32_t(4)); }); });
(void)({ const Value t191204 = P14_81491; ({ const Value t191205[] = {({ const Value t191206[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3572, undefined, t191206, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191204, NM(166), SITE(122454), t191205, uint32_t(2)); }); });
(void)({ const Value t191207 = P14_81491; ({ const Value t191208[] = {({ const Value t191209[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3572, undefined, t191209, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t191207, NM(168), SITE(122455), t191208, uint32_t(4)); }); });
(void)({ const Value t191210 = P14_81491; ({ const Value t191211[] = {({ const Value t191212[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3572, undefined, t191212, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t191210, NM(166), SITE(122456), t191211, uint32_t(2)); }); });
Value G15_81493 = ({ const Value t191213[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3572, undefined, t191213, uint32_t(5)); });
(void)({ const Value t191214 = P14_81491; ({ const Value t191215[] = {G15_81493, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t191214, NM(166), SITE(122457), t191215, uint32_t(2)); }); });
(void)({ const Value t191216 = P14_81491; ({ const Value t191217[] = {G15_81493, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t191216, NM(201), SITE(122458), t191217, uint32_t(4)); }); });
(void)({ const Value t191218 = P14_81491; ({ const Value t191219[] = {G15_81493, Value(0.3), TX(1414), Value(0.7)}; invoke(t191218, NM(168), SITE(122459), t191219, uint32_t(4)); }); });
for (Walk t191220(listed({Value((-1.0)), Value(1.0)})); t191220.next();) { Value k_81494 = t191220.now();
for (Walk t191221(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t191221.next();) { const Value t191222 = listOf(t191221.now()); Value x_81495 = element(t191222, 0.0); Value y_81496 = element(t191222, 1.0); Value c2_81497 = element(t191222, 2.0);
{
(void)({ const Value t191223 = P14_81491; ({ const Value t191224[] = {({ const Value t191225[] = {Value((1.0 + (num(k_81494) * num(x_81495)))), y_81496, Value(1.05)}; call(G.ov2_3571, undefined, t191225, uint32_t(3)); }), c2_81497}; invoke(t191223, NM(166), SITE(122460), t191224, uint32_t(2)); }); });
(void)({ const Value t191226 = P14_81491; ({ const Value t191227[] = {({ const Value t191228[] = {Value((1.0 + (num(k_81494) * num(x_81495)))), y_81496, Value(1.05)}; call(G.ov2_3571, undefined, t191228, uint32_t(3)); }), Value(0.2), TX(1414), Value(0.7)}; invoke(t191226, NM(168), SITE(122461), t191227, uint32_t(4)); }); });
}
}
}
(void)({ const Value t191229[] = {P14_81491, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3580, undefined, t191229, uint32_t(7)); });
(void)({ const Value t191230 = P14_81491; ({ const Value t191231[] = {({ const Value t191232[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t191232, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t191230, NM(166), SITE(122462), t191231, uint32_t(2)); }); });
(void)({ const Value t191233 = P14_81491; ({ const Value t191234[] = {({ const Value t191235[] = {TX(9748)}; call(G.shut_3569, undefined, t191235, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t191233, NM(201), SITE(122463), t191234, uint32_t(4)); }); });
(void)({ const Value t191236 = P14_81491; ({ const Value t191237[] = {TX(9749), Value(0.4), TX(1414), Value(0.8)}; invoke(t191236, NM(168), SITE(122464), t191237, uint32_t(4)); }); });
(void)({ const Value t191238 = P14_81491; ({ const Value t191239[] = {TX(9750), Value(0.4), TX(1414), Value(0.8)}; invoke(t191238, NM(168), SITE(122465), t191239, uint32_t(4)); }); });
(void)({ const Value t191240 = P14_81491; ({ const Value t191241[] = {({ const Value t191242[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3572, undefined, t191242, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t191240, NM(166), SITE(122466), t191241, uint32_t(2)); }); });
(void)({ const Value t191243 = P14_81491; ({ const Value t191244[] = {({ const Value t191245[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3572, undefined, t191245, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t191243, NM(168), SITE(122467), t191244, uint32_t(4)); }); });
(void)({ const Value t191246 = P14_81491; ({ const Value t191247[] = {({ const Value t191248[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3572, undefined, t191248, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t191246, NM(168), SITE(122468), t191247, uint32_t(4)); }); });
(void)({ const Value t191249 = P14_81491; ({ const Value t191250[] = {TX(9751), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t191249, NM(168), SITE(122469), t191250, uint32_t(4)); }); });
{ double i_81498 = 0.0;
for (; (i_81498 < 4.0); (i_81498 = (i_81498 + 1.0))) {
for (Walk t191252(listed({Value(44.4), Value(49.0)})); t191252.next();) { Value x_81499 = t191252.now();
{
Value y_81500 = ({ const Value t191253[] = {Value(((-22.6) - (i_81498 * 1.55)))}; call(G.R_3563, undefined, t191253, uint32_t(1)); });
(void)({ const Value t191254 = P14_81491; ({ const Value t191255[] = {({ const Value t191256[] = {Value((num(x_81499) - 1.0)), Value((num(y_81500) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3572, undefined, t191256, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t191254, NM(166), SITE(122470), t191255, uint32_t(3)); }); });
(void)({ const Value t191257 = P14_81491; ({ const Value t191258[] = {({ const Value t191259[] = {add(x_81499, Value(1.7)), y_81500, Value(0.25)}; call(G.ov2_3571, undefined, t191259, uint32_t(3)); }), (truthy(i_81498) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t191257, NM(166), SITE(122471), t191258, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t191260 = P14_81491; ({ const Value t191261[] = {({ const Value t191262[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3572, undefined, t191262, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t191260, NM(166), SITE(122472), t191261, uint32_t(2)); }); });
(void)({ const Value t191263 = P14_81491; ({ const Value t191264[] = {({ const Value t191265[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3572, undefined, t191265, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t191263, NM(201), SITE(122473), t191264, uint32_t(4)); }); });
(void)({ const Value t191266 = P14_81491; ({ const Value t191267[] = {({ const Value t191268[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3572, undefined, t191268, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t191266, NM(168), SITE(122474), t191267, uint32_t(4)); }); });
(void)({ const Value t191269 = P14_81491; ({ const Value t191270[] = {({ const Value t191271[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t191271, uint32_t(5)); }), TX(1414)}; invoke(t191269, NM(166), SITE(122475), t191270, uint32_t(2)); }); });
(void)({ const Value t191272 = P14_81491; ({ const Value t191273[] = {({ const Value t191274[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t191274, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t191272, NM(168), SITE(122476), t191273, uint32_t(4)); }); });
(void)({ const Value t191275 = P14_81491; ({ const Value t191276[] = {({ const Value t191277[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3572, undefined, t191277, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t191275, NM(166), SITE(122477), t191276, uint32_t(3)); }); });
(void)({ const Value t191278 = P14_81491; ({ const Value t191279[] = {({ const Value t191280[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3571, undefined, t191280, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t191278, NM(166), SITE(122478), t191279, uint32_t(2)); }); });
(void)({ const Value t191281 = P14_81491; ({ const Value t191282[] = {({ const Value t191283[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3571, undefined, t191283, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t191281, NM(166), SITE(122479), t191282, uint32_t(2)); }); });
{ double i_81501 = 0.0;
for (; (i_81501 < 5.0); (i_81501 = (i_81501 + 1.0))) {
(void)({ const Value t191285 = P14_81491; ({ const Value t191286[] = {({ const Value t191287[] = {Value((39.7 + (i_81501 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3572, undefined, t191287, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t191285, NM(166), SITE(122480), t191286, uint32_t(2)); }); });
} }
{ double i_81502 = 0.0;
for (; (i_81502 < 5.0); (i_81502 = (i_81502 + 1.0))) {
{
(void)({ const Value t191289 = P14_81491; ({ const Value t191290[] = {({ const Value t191291[] = {Value((35.2 + (i_81502 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3572, undefined, t191291, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t191289, NM(166), SITE(122481), t191290, uint32_t(2)); }); });
(void)({ const Value t191292 = P14_81491; ({ const Value t191293[] = {glue({TX(1625), Value((36.1 + (i_81502 * 3.75))), TX(9752)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t191292, NM(168), SITE(122482), t191293, uint32_t(4)); }); });
}
} }
(void)({ const Value t191294 = P14_81491; ({ const Value t191295[] = {({ const Value t191296[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3572, undefined, t191296, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t191294, NM(166), SITE(122483), t191295, uint32_t(2)); }); });
for (Walk t191297(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t191297.next();) { const Value t191298 = listOf(t191297.now()); Value y_81503 = element(t191298, 0.0); Value x_81504 = element(t191298, 1.0); Value c2_81505 = element(t191298, 2.0);
{
(void)({ const Value t191299 = P14_81491; ({ const Value t191300[] = {glue({TX(9753), y_81503, TX(9754)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191299, NM(168), SITE(122484), t191300, uint32_t(3)); }); });
(void)({ const Value t191301 = P14_81491; ({ const Value t191302[] = {({ const Value t191303[] = {x_81504, Value((num(y_81503) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3572, undefined, t191303, uint32_t(5)); }), c2_81505, Value(0.85)}; invoke(t191301, NM(166), SITE(122485), t191302, uint32_t(3)); }); });
}
}
(void)({ const Value t191304 = P14_81491; ({ const Value t191305[] = {({ const Value t191306[] = {TX(9755)}; call(G.shut_3569, undefined, t191306, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t191304, NM(166), SITE(122486), t191305, uint32_t(2)); }); });
(void)({ const Value t191307 = P14_81491; ({ const Value t191308[] = {({ const Value t191309[] = {TX(9756)}; call(G.shut_3569, undefined, t191309, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t191307, NM(166), SITE(122487), t191308, uint32_t(2)); }); });
(void)({ const Value t191310 = P14_81491; ({ const Value t191311[] = {TX(9757), Value(1.3), TX(2447)}; invoke(t191310, NM(168), SITE(122488), t191311, uint32_t(3)); }); });
(void)({ const Value t191312 = P14_81491; ({ const Value t191313[] = {({ const Value t191314[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3571, undefined, t191314, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t191312, NM(166), SITE(122489), t191313, uint32_t(2)); }); });
(void)({ const Value t191315 = P14_81491; ({ const Value t191316[] = {({ const Value t191317[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3571, undefined, t191317, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t191315, NM(201), SITE(122490), t191316, uint32_t(4)); }); });
return undefined;
}
// rear 120091
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82600 = c[0]; 
(void)({ const Value t200243 = P14_82600; ({ const Value t200244[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t200243, NM(518), SITE(125782), t200244, uint32_t(3)); }); });
(void)({ const Value t200245 = P14_82600; ({ const Value t200246[] = {TX(11530), TX(1414)}; invoke(t200245, NM(166), SITE(125783), t200246, uint32_t(2)); }); });
Value s2_82601 = TX(11531);
(void)({ const Value t200247 = P14_82600; ({ const Value t200248[] = {s2_82601, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t200247, NM(166), SITE(125784), t200248, uint32_t(2)); }); });
(void)({ const Value t200249 = P14_82600; ({ const Value t200250[] = {s2_82601, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t200249, NM(201), SITE(125785), t200250, uint32_t(4)); }); });
(void)({ const Value t200251 = P14_82600; ({ const Value t200252[] = {s2_82601, Value(0.4), TX(1414), Value(0.8)}; invoke(t200251, NM(168), SITE(125786), t200252, uint32_t(4)); }); });
Value half5_82602 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_82603 = ({ Arr* t200253 = array(7); t200253->push(listed({Value(0.0), Value(27.4)})); t200253->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t200253->push(listed({Value(35.6), Value(30.8)})); t200253->push(listed({Value(42.0), Value(33.4)})); t200253->push(listed({Value(47.6), Value(31.2)})); t200253->push(listed({Value(50.0), Value(27.0)})); spread(t200253, half5_82602); Value{t200253}; });
(void)({ const Value t200254[] = {P14_82600, ({ const Value t200255[] = {o_82603}; call(G.hull5_3650, undefined, t200255, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1956), {Value(0.5), Value(0.4)})}; call(G.shell3_3654, undefined, t200254, uint32_t(5)); });
(void)({ const Value t200256[] = {P14_82600, TX(11532), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.28)}), listed({Value(0.78), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t200256, uint32_t(5)); });
(void)({ const Value t200257 = P14_82600; ({ const Value t200258[] = {TX(11533), Value(0.5), TX(1345), Value(0.25)}; invoke(t200257, NM(168), SITE(125787), t200258, uint32_t(4)); }); });
Value g_82604 = ({ const Value t200259[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3650, undefined, t200259, uint32_t(1)); });
(void)({ const Value t200260 = P14_82600; ({ const Value t200261[] = {g_82604, TX(1414)}; invoke(t200260, NM(166), SITE(125788), t200261, uint32_t(2)); }); });
Value q2_82605 = ({ const Value t200262[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3650, undefined, t200262, uint32_t(1)); });
(void)({ const Value t200263 = P14_82600; ({ const Value t200264[] = {q2_82605, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t200263, NM(201), SITE(125789), t200264, uint32_t(4)); }); });
(void)({ const Value t200265 = P14_82600; ({ const Value t200266[] = {({ const Value t200267[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3652, undefined, t200267, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t200265, NM(76), SITE(125790), t200266, uint32_t(3)); }); });
{ double y_82609 = 105.0;
for (; (y_82609 < 123.0); (void)(y_82609 = (y_82609 + 1.7))) {
(void)({ const Value t200269 = P14_82600; ({ const Value t200270[] = {glue({TX(8815), Value(y_82609), TX(11534), Value(y_82609)}), Value(0.15), TX(1414), Value(0.4)}; invoke(t200269, NM(168), SITE(125791), t200270, uint32_t(4)); }); });
} }
(void)({ const Value t200271 = P14_82600; ({ const Value t200272[] = {TX(11535), TX(1414)}; invoke(t200271, NM(166), SITE(125792), t200272, uint32_t(2)); }); });
(void)({ const Value t200273 = P14_82600; ({ const Value t200274[] = {TX(11536), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t200273, NM(168), SITE(125793), t200274, uint32_t(4)); }); });
(void)({ const Value t200275 = P14_82600; ({ const Value t200276[] = {({ const Value t200277[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3652, undefined, t200277, uint32_t(5)); }), TX(1414)}; invoke(t200275, NM(166), SITE(125794), t200276, uint32_t(2)); }); });
(void)({ const Value t200278 = P14_82600; ({ const Value t200279[] = {TX(11537), Value(0.45), TX(2429), Value(0.7)}; invoke(t200278, NM(1753), SITE(125795), t200279, uint32_t(4)); }); });
(void)({ const Value t200280 = P14_82600; ({ const Value t200281[] = {({ const Value t200282[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3650, undefined, t200282, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.6), TX(1345), Value(0.15)}), listed({Value(0.75), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t200280, NM(201), SITE(125796), t200281, uint32_t(4)); }); });
(void)({ const Value t200283 = P14_82600; ({ const Value t200284[] = {TX(11538), Value(0.4), TX(1406), Value(0.5)}; invoke(t200283, NM(168), SITE(125797), t200284, uint32_t(4)); }); });
(void)({ const Value t200285 = P14_82600; ({ const Value t200286[] = {TX(11539), Value(0.9), TX(1414), Value(0.85)}; invoke(t200285, NM(168), SITE(125798), t200286, uint32_t(4)); }); });
(void)({ const Value t200287 = P14_82600; ({ const Value t200288[] = {TX(11540), Value(0.6), TX(1414), Value(0.8)}; invoke(t200287, NM(1753), SITE(125799), t200288, uint32_t(4)); }); });
Value t_82606 = TX(11541);
(void)({ const Value t200289 = P14_82600; ({ const Value t200290[] = {t_82606, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t200289, NM(76), SITE(125800), t200290, uint32_t(2)); }); });
(void)({ const Value t200291 = P14_82600; ({ const Value t200292[] = {TX(23), TX(11542), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t200291, NM(225), SITE(125801), t200292, uint32_t(3)); }); });
(void)({ const Value t200293 = P14_82600; ({ const Value t200294[] = {TX(148), TX(11543), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t200293, NM(225), SITE(125802), t200294, uint32_t(3)); }); });
(void)({ const Value t200295 = P14_82600; ({ const Value t200296[] = {TX(148), TX(11544), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t200295, NM(225), SITE(125803), t200296, uint32_t(3)); }); });
if (!truthy(({ const Value t200297[] = {P14_82600, TX(148)}; call(G.on2_3656, undefined, t200297, uint32_t(2)); }))) {
{
(void)({ const Value t200298 = P14_82600; ({ const Value t200299[] = {TX(11542), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t200298, NM(1754), SITE(125804), t200299, uint32_t(4)); }); });
}
}
{ double i_82610 = 0.0;
for (; (i_82610 < 6.0); (i_82610 = (i_82610 + 1.0))) {
(void)({ const Value t200301 = P14_82600; ({ const Value t200302[] = {glue({TX(1625), Value((56.0 + (i_82610 * 1.6))), TX(25), Value((82.0 + (i_82610 * 1.7))), TX(2442), Value((60.0 + i_82610)), TX(25), Value((83.0 + (i_82610 * 1.4))), TX(190), Value((64.0 + (i_82610 * 0.4))), TX(25), Value((83.4 + (i_82610 * 1.3))), TX(190), Value((70.0 - (i_82610 * 0.3))), TX(25), Value((82.6 + (i_82610 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t200301, NM(1753), SITE(125805), t200302, uint32_t(4)); }); });
} }
(void)({ const Value t200303 = P14_82600; ({ const Value t200304[] = {t_82606, Value(0.4), TX(1414), Value(0.7)}; invoke(t200303, NM(1753), SITE(125806), t200304, uint32_t(4)); }); });
Value r_82607 = TX(11545);
(void)({ const Value t200305 = P14_82600; ({ const Value t200306[] = {r_82607, TX(1406), Value(0.55)}; invoke(t200305, NM(76), SITE(125807), t200306, uint32_t(3)); }); });
(void)({ const Value t200307 = P14_82600; ({ const Value t200308[] = {TX(11546), TX(1414)}; invoke(t200307, NM(76), SITE(125808), t200308, uint32_t(2)); }); });
(void)({ const Value t200309 = P14_82600; ({ const Value t200310[] = {TX(2459), TX(11547), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t200309, NM(225), SITE(125809), t200310, uint32_t(3)); }); });
(void)({ const Value t200311 = P14_82600; ({ const Value t200312[] = {TX(1838), TX(11548), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t200311, NM(225), SITE(125810), t200312, uint32_t(3)); }); });
for (Walk t200313(listed({Value(58.6), Value(62.4), Value(66.6)})); t200313.next();) { Value x_82611 = t200313.now();
(void)({ const Value t200314 = P14_82600; ({ const Value t200315[] = {glue({TX(1625), x_82611, TX(11549), x_82611, TX(11550)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t200314, NM(1753), SITE(125811), t200315, uint32_t(4)); }); });
}
Value f3_82608 = TX(11551);
(void)({ const Value t200316 = P14_82600; ({ const Value t200317[] = {f3_82608, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.2), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t200316, NM(201), SITE(125812), t200317, uint32_t(4)); }); });
(void)({ const Value t200318 = P14_82600; ({ const Value t200319[] = {f3_82608, Value(0.4), TX(2429), Value(0.6)}; invoke(t200318, NM(168), SITE(125813), t200319, uint32_t(4)); }); });
(void)({ const Value t200320 = P14_82600; ({ const Value t200321[] = {({ const Value t200322[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t200322, uint32_t(5)); }), TX(1414)}; invoke(t200320, NM(166), SITE(125814), t200321, uint32_t(2)); }); });
(void)({ const Value t200323 = P14_82600; ({ const Value t200324[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t200323, NM(547), SITE(125815), t200324, uint32_t(4)); }); });
(void)({ const Value t200325 = P14_82600; ({ const Value t200326[] = {TX(11552), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t200325, NM(76), SITE(125816), t200326, uint32_t(2)); }); });
(void)({ const Value t200327 = P14_82600; ({ const Value t200328[] = {TX(11553), Value(0.5), TX(2429), Value(0.8)}; invoke(t200327, NM(1753), SITE(125817), t200328, uint32_t(4)); }); });
(void)({ const Value t200329 = P14_82600; ({ const Value t200330[] = {({ const Value t200331[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3653, undefined, t200331, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t200329, NM(76), SITE(125818), t200330, uint32_t(2)); }); });
(void)({ const Value t200332 = P14_82600; ({ const Value t200333[] = {({ const Value t200334[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3653, undefined, t200334, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t200332, NM(76), SITE(125819), t200333, uint32_t(2)); }); });
(void)({ const Value t200335 = P14_82600; ({ const Value t200336[] = {({ const Value t200337[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3653, undefined, t200337, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.45)})})}; invoke(t200335, NM(1754), SITE(125820), t200336, uint32_t(4)); }); });
(void)({ const Value t200338 = P14_82600; ({ const Value t200339[] = {({ const Value t200340[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3653, undefined, t200340, uint32_t(3)); }), TX(1414)}; invoke(t200338, NM(76), SITE(125821), t200339, uint32_t(2)); }); });
(void)({ const Value t200341 = P14_82600; ({ const Value t200342[] = {({ const Value t200343[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3653, undefined, t200343, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t200341, NM(1753), SITE(125822), t200342, uint32_t(4)); }); });
(void)({ const Value t200344 = P14_82600; ({ const Value t200345[] = {TX(11554), Value(0.35), TX(2429), Value(0.4)}; invoke(t200344, NM(1753), SITE(125823), t200345, uint32_t(4)); }); });
return undefined;
}
// bonnet 121121
Value w14153(const Call& c) { (void)c;     Value P14_82899 = c[0]; 
Value N8_82900 = TX(11918);
(void)({ const Value t202062 = P14_82899; ({ const Value t202063[] = {N8_82900, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t202062, NM(201), SITE(126500), t202063, uint32_t(4)); }); });
(void)({ const Value t202064 = P14_82899; ({ const Value t202065[] = {TX(11919), Value(0.4), TX(2429), Value(0.6)}; invoke(t202064, NM(168), SITE(126501), t202065, uint32_t(4)); }); });
(void)({ const Value t202066 = P14_82899; ({ const Value t202067[] = {TX(11920), Value(0.5), TX(1406), Value(0.5)}; invoke(t202066, NM(168), SITE(126502), t202067, uint32_t(4)); }); });
for (Walk t202068(listed({Value(14.6), Value(35.4)})); t202068.next();) { Value x_82901 = t202068.now();
{
Value V3_82902 = glue({TX(1625), Value((num(x_82901) - 6.4)), TX(11760), add(x_82901, Value(6.4)), TX(11760), add(x_82901, Value(7.6)), TX(11662), Value((num(x_82901) - 7.6)), TX(11663)});
(void)({ const Value t202069 = P14_82899; ({ const Value t202070[] = {V3_82902, TX(1406)}; invoke(t202069, NM(166), SITE(126503), t202070, uint32_t(2)); }); });
(void)({ const Value t202071 = P14_82899; ({ const Value t202072[] = {glue({TX(1625), Value((num(x_82901) - 6.0)), TX(11921), add(x_82901, Value(6.0)), TX(11921), add(x_82901, Value(7.0)), TX(11662), Value((num(x_82901) - 7.0)), TX(11663)}), TX(1414)}; invoke(t202071, NM(166), SITE(126504), t202072, uint32_t(2)); }); });
}
}
(void)({ const Value t202073 = P14_82899; ({ const Value t202074[] = {TX(11922), TX(1414), Value(0.85)}; invoke(t202073, NM(166), SITE(126505), t202074, uint32_t(3)); }); });
(void)({ const Value t202075 = P14_82899; ({ const Value t202076[] = {TX(11923), Value(0.9), TX(1414), Value(0.95)}; invoke(t202075, NM(168), SITE(126506), t202076, uint32_t(4)); }); });
return undefined;
}
// bonnet 122368
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83202 = c[0]; 
(void)({ const Value t204333[] = {P14_83202, get(get(P14_83202, NM(94), SITE(127341)), NM(1037), SITE(127342)), Value(function(w14198, "", 0, {P14_83202}, 2))}; call(G.dress5_3577, undefined, t204333, uint32_t(3)); });
return undefined;
}
// draw 124022
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83756 = c[0]; Value L2_83757 = c[1]; Value X_83758 = c[2]; 
const Value t207544 = listOf(({ const Value t207543[] = {P14_83756, L2_83757, X_83758, made(SHAPE(1962), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3732, undefined, t207543, uint32_t(4)); })); Value x_83759 = element(t207544, 0.0); Value y_83760 = element(t207544, 1.0);
for (Walk t207545(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t207545.next();) { Value e_83761 = t207545.now();
{
Value d_83762 = ({ const Value t207546[] = {Value(((num(x_83759) * num(add(e_83761, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_83759) * num(add(e_83761, Value(0.08)))) * 0.92)), Value((num(y_83760) - 5.0))}; call(G.two5_3740, undefined, t207546, uint32_t(4)); });
if (truthy(get(get(P14_83756, NM(94), SITE(128373)), NM(361), SITE(128374)))) {
{
if (truthy(e_83761)) {
(void)({ const Value t207547[] = {P14_83756, Value(((num(x_83759) * num(e_83761)) * 1.12)), Value(((num(x_83759) * num(e_83761)) * 0.92)), Value(6.0), Value((num(y_83760) - 5.0)), Value(1.5), Value((num(x_83759) * 0.085)), made(SHAPE(1969), {Value(10.0)})}; call(G.wing2_3730, undefined, t207547, uint32_t(8)); });
} else {
(void)({ const Value t207548[] = {P14_83756, Value(0.0), Value(0.0), Value(6.0), Value((num(y_83760) - 5.0)), Value(1.5), Value((num(x_83759) * 0.085)), made(SHAPE(1969), {Value(10.0)})}; call(G.wing2_3730, undefined, t207548, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t207549 = P14_83756; ({ const Value t207550[] = {d_83762, Value(1.5), TX(1557), Value(0.24)}; invoke(t207549, NM(1753), SITE(128375), t207550, uint32_t(4)); }); });
(void)({ const Value t207551[] = {P14_83756, ({ const Value t207552[] = {Value(((num(x_83759) * num(add(e_83761, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_83759) * num(add(e_83761, Value(0.16)))) * 0.92)), Value((num(y_83760) - 5.0))}; call(G.two5_3740, undefined, t207552, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim8_3731, undefined, t207551, uint32_t(4)); });
}
}
return undefined;
}
// mips 124696
Value w14386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84236 = c[0]; 
(void)({ const Value t208444 = self; ({ const Value t208445[] = {TX(12870), get(t_84236, NM(1), SITE(128654))}; invoke(t208444, NM(947), SITE(128655), t208445, uint32_t(2)); }); });
return undefined;
}
// stamp 125515
Value w14479(const Call& c) { (void)c;   Box* L2_84600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_84604 = c[0]; 
(void)(L2_84600->v = get(K_84604, NM(154), SITE(129669)));
return K_84604;
}
// function 125741
Value w14506(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84773 = c.fn->held_()[0]; const Value S37_84789 = c.fn->held_()[1]; const Value time_84776 = c.fn->held_()[2]; const Value spot6_84777 = c.fn->held_()[3]; const double jr_84790 = num(c.fn->held_()[4]);  Value g_84791 = c[0]; Value k_84792 = c[1]; 
if ((less(g_84791, Value((num(s2_84773) - 4.0)), 0) || less(g_84791, add(s2_84773, Value(900.0)), 1))) {
return undefined;
}
Value o_84793 = element(get(S37_84789, NM(94), SITE(129970)), k_84792); bool move3_84794 = (std::fabs(num(element(get(S37_84789, NM(150), SITE(129971)), k_84792))) > 0.01); double n3_84795 = (less(o_84793, Value(0.97), 1) ? 0.0 : ((move3_84794 || less(o_84793, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_84796 = (!(n3_84795 == 1.0) || (Jmod((num(time_84776) * 3.0), 1.0) < 0.6)); Value C4_84797 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_84795); double near13_84798 = (1.0 - num(({ const Value t209896[] = {Value((num(g_84791) - num(s2_84773))), Value(40.0), Value(300.0)}; call(G.ease_28, undefined, t209896, uint32_t(3)); })));
{ double j_84799 = 0.0;
for (; (j_84799 < 3.0); (j_84799 = (j_84799 + 1.0))) {
{
bool lit6_84800 = ((j_84799 == n3_84795) && on13_84796); Value c2_84801 = ({ Value t209898 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t209898, j_84799); });
(void)({ const Value t209899[] = {Value((num(g_84791) - 1.17)), Value(((j_84799 - 1.0) * 0.58)), Value(5.9), Value((lit6_84800 ? 0.24 : 0.17)), c2_84801, Value((lit6_84800 ? 1.0 : 0.1))}; call(spot6_84777, undefined, t209899, uint32_t(6)); });
(void)({ const Value t209900[] = {Value((num(g_84791) - 1.06)), Value((jr_84790 - 0.02)), Value((2.4 + (j_84799 * 0.56))), Value((lit6_84800 ? 0.22 : 0.15)), c2_84801, Value((lit6_84800 ? 1.0 : 0.1))}; call(spot6_84777, undefined, t209900, uint32_t(6)); });
if (lit6_84800) {
{
(void)({ const Value t209901[] = {Value((num(g_84791) - 1.2)), Value(((j_84799 - 1.0) * 0.58)), Value(5.9), ({ const Value t209902[] = {Value(1.6), Value(0.8), Value(near13_84798)}; call(G.mix_26, undefined, t209902, uint32_t(3)); }), c2_84801, Value(0.5)}; call(spot6_84777, undefined, t209901, uint32_t(6)); });
(void)({ const Value t209903[] = {Value((num(g_84791) - 1.1)), Value((jr_84790 - 0.02)), Value((2.4 + (j_84799 * 0.56))), Value(1.1), c2_84801, Value(0.4)}; call(spot6_84777, undefined, t209903, uint32_t(6)); });
}
}
}
} }
(void)({ C4_84797; undefined; });
return undefined;
}
// pair 126637
Value w14562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85236 = c[0]; Value P14_85237 = c[1]; Value l_85238 = c[2]; Value z_85239 = c[3]; Value r_85240 = c[4]; Value c2_85241 = c[5]; Value a2_85242 = c[6]; Value run9_85243 = c[7]; 
for (Walk t211186(((std::fabs(num(get(l_85238, NM(0), SITE(131193)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_85238, NM(0), SITE(131191)), Value((-num(get(l_85238, NM(0), SITE(131192)))))}))); t211186.next();) { Value x_85244 = t211186.now();
{
Value p_85245 = ({ const Value t211187[] = {x_85244, get(l_85238, NM(33), SITE(131194)), z_85239}; call(P14_85237, undefined, t211187, uint32_t(3)); });
(void)({ const Value t211188 = A3_85236; ({ const Value t211189[] = {p_85245, r_85240, c2_85241, a2_85242}; invoke(t211188, NM(805), SITE(131195), t211189, uint32_t(4)); }); });
if (truthy(run9_85243)) {
(void)({ const Value t211190 = A3_85236; ({ const Value t211191[] = {p_85245, Value(Jmin(0.16, (num(r_85240) * 0.26))), c2_85241, Value((num(a2_85242) * 0.8)), run9_85243}; invoke(t211190, NM(1436), SITE(131196), t211191, uint32_t(5)); }); });
}
}
}
return undefined;
}
// v 127603
Value w14667(const Call& c) { (void)c;     Value t_85835 = c[0]; 
return ({ const Value t212938 = get(t_85835, NM(2453), SITE(132755)); truthy(t212938) ? t212938 : Value(0.0); });
}
// on 127914
Value w14702(const Call& c) { (void)c;     Value p_86010 = c[0]; Value v_86011 = c[1]; Value t_86012 = c[2]; 
(void)({ const Value t213190 = listed({listed({TX(4805), Value((num(add(get(v_86011, NM(1840), SITE(132955)), Value(1.0))) / 2.6))}), listed({TX(3581), Value(((num(get(v_86011, NM(2212), SITE(132956))) - 40.0) / 110.0))}), listed({TX(4795), Value(((num(get(v_86011, NM(1450), SITE(132957))) - 40.0) / 90.0))})}); ({ const Value t213191[] = {Value(function(w14703, "", 2, {p_86010}, 2))}; invoke(t213190, NM(12), SITE(132958), t213191, uint32_t(1)); }); });
return undefined;
}
// door 129324
Value w14846(const Call& c) { (void)c;     Value D9_86737 = c[0]; 
(void)({ const Value t215107 = D9_86737; ({ const Value t215108[] = {TX(13107), Value(0.4), TX(1414), Value(0.8)}; invoke(t215107, NM(168), SITE(134344), t215108, uint32_t(4)); }); });
{ double b_86738 = 3.0;
for (; (b_86738 < 60.0); (void)(b_86738 = (b_86738 + 6.0))) {
(void)({ const Value t215110 = D9_86737; ({ const Value t215111[] = {({ const Value t215112 = D9_86737; ({ const Value t215113[] = {Value(b_86738), Value(1.7), Value(0.5)}; invoke(t215112, NM(40), SITE(134345), t215113, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t215110, NM(166), SITE(134346), t215111, uint32_t(2)); }); });
} }
(void)({ const Value t215114 = D9_86737; ({ const Value t215115[] = {({ const Value t215116 = D9_86737; ({ const Value t215117[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t215116, NM(212), SITE(134347), t215117, uint32_t(5)); }); }), TX(1414)}; invoke(t215114, NM(166), SITE(134348), t215115, uint32_t(2)); }); });
(void)({ const Value t215118 = D9_86737; ({ const Value t215119[] = {TX(13108), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t215118, NM(168), SITE(134349), t215119, uint32_t(5)); }); });
(void)({ const Value t215120 = D9_86737; ({ const Value t215121[] = {TX(13109), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t215120, NM(313), SITE(134350), t215121, uint32_t(4)); }); });
{ double i_86739 = 0.0;
for (; (i_86739 < 9.0); (i_86739 = (i_86739 + 1.0))) {
(void)({ const Value t215123 = D9_86737; ({ const Value t215124[] = {listed({listed({Value((8.0 + (i_86739 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_86739 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t215123, NM(168), SITE(134351), t215124, uint32_t(4)); }); });
} }
return undefined;
}
// also 129347
Value w14847(const Call& c) { (void)c;     Value P14_86740 = c[0]; Value near13_86741 = c[1]; Value far6_86742 = c[2]; 
Value r_86743 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t215125 = P14_86740; ({ const Value t215126[] = {({ const Value t215127 = far6_86742; ({ const Value t215128[] = {({ const Value t215131 = ({ const Value t215129 = far6_86742; ({ const Value t215130[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t215129, NM(40), SITE(134352), t215130, uint32_t(3)); }); }); ({ const Value t215132[] = {Value(function(w14848, "", 2, {r_86743}, 2))}; invoke(t215131, NM(41), SITE(134353), t215132, uint32_t(1)); }); })}; invoke(t215127, NM(584), SITE(134354), t215128, uint32_t(1)); }); }), TX(2466)}; invoke(t215125, NM(166), SITE(134355), t215126, uint32_t(2)); }); });
(void)({ const Value t215133 = P14_86740; ({ const Value t215134[] = {({ const Value t215135 = far6_86742; ({ const Value t215136[] = {({ const Value t215139 = ({ const Value t215137 = far6_86742; ({ const Value t215138[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t215137, NM(40), SITE(134356), t215138, uint32_t(3)); }); }); ({ const Value t215140[] = {Value(function(w14849, "", 2, {r_86743}, 2))}; invoke(t215139, NM(41), SITE(134357), t215140, uint32_t(1)); }); })}; invoke(t215135, NM(584), SITE(134358), t215136, uint32_t(1)); }); }), TX(1414)}; invoke(t215133, NM(166), SITE(134359), t215134, uint32_t(2)); }); });
for (Walk t215141(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t215141.next();) { Value y_86748 = t215141.now();
(void)({ const Value t215142 = P14_86740; ({ const Value t215143[] = {({ const Value t215144 = far6_86742; ({ const Value t215145[] = {listed({listed({Value(({ Value t215146 = element(r_86743, 0.0); (num(t215146) - std::sqrt((9.6 - (num(y_86748) * num(y_86748))))); })), add(element(r_86743, 1.0), y_86748)}), listed({({ Value t215147 = element(r_86743, 0.0); add(t215147, Value(std::sqrt((9.6 - (num(y_86748) * num(y_86748)))))); }), add(element(r_86743, 1.0), y_86748)})}), Value(false)}; invoke(t215144, NM(584), SITE(134360), t215145, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t215142, NM(168), SITE(134361), t215143, uint32_t(4)); }); });
}
return undefined;
}
// door 129871
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86858 = c[0]; 
(void)({ const Value t215817 = D9_86858; ({ const Value t215818[] = {TX(13200), Value(0.8), TX(1413), Value(0.9)}; invoke(t215817, NM(168), SITE(134680), t215818, uint32_t(4)); }); });
(void)({ const Value t215819 = D9_86858; ({ const Value t215820[] = {TX(13201), Value(0.3), TX(1414), Value(0.7)}; invoke(t215819, NM(168), SITE(134681), t215820, uint32_t(4)); }); });
(void)({ const Value t215821 = D9_86858; ({ const Value t215822[] = {({ const Value t215823 = D9_86858; ({ const Value t215824[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t215823, NM(40), SITE(134682), t215824, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t215821, NM(166), SITE(134683), t215822, uint32_t(4)); }); });
(void)({ const Value t215825 = D9_86858; ({ const Value t215826[] = {TX(13202), Value(1.6), TX(1413), Value(1.0), Value(3.0)}; invoke(t215825, NM(168), SITE(134684), t215826, uint32_t(5)); }); });
(void)({ const Value t215827 = D9_86858; ({ const Value t215828[] = {TX(13203), Value(0.35), TX(1557), Value(0.5), Value(3.0)}; invoke(t215827, NM(168), SITE(134685), t215828, uint32_t(5)); }); });
(void)({ const Value t215829[] = {D9_86858, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1413)}; call(G.crank4_3925, undefined, t215829, uint32_t(6)); });
(void)({ const Value t215830 = D9_86858; ({ const Value t215831[] = {TX(13204), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t215830, NM(166), SITE(134686), t215831, uint32_t(4)); }); });
(void)({ const Value t215832 = D9_86858; ({ const Value t215833[] = {TX(13205), Value(0.7), TX(1413), Value(0.8), Value(5.0)}; invoke(t215832, NM(168), SITE(134687), t215833, uint32_t(5)); }); });
{ double i_86859 = 0.0;
for (; (i_86859 < 5.0); (i_86859 = (i_86859 + 1.0))) {
(void)({ const Value t215835 = D9_86858; ({ const Value t215836[] = {listed({listed({Value(5.0), Value((31.0 + (i_86859 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_86859 * 2.0)))})}), Value(0.35), TX(1414), Value(0.45)}; invoke(t215835, NM(168), SITE(134688), t215836, uint32_t(4)); }); });
} }
(void)({ const Value t215837 = D9_86858; ({ const Value t215838[] = {TX(13206), Value(0.5), TX(2466), Value(0.6)}; invoke(t215837, NM(168), SITE(134689), t215838, uint32_t(4)); }); });
return undefined;
}
// step 130626
Value w14950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87092 = c[0]; 
const Value t216759 = self; needObject(t216759); Value D9_87093 = get(t216759, NM(840), SITE(135387)); double dt_87094 = Jmin(0.1, num(get(q2_87092, NM(2309), SITE(135388)))); double v_87095 = std::fabs(num(({ const Value t216760 = get(q2_87092, NM(150), SITE(135389)); truthy(t216760) ? t216760 : Value(0.0); }))); Value fall2_87096 = ({ const Value t216761[] = {({ Value t216764 = ({ const Value t216762 = get(q2_87092, NM(83), SITE(135390)); truthy(t216762) ? t216762 : Value(0.0); }); add(t216764, Value((0.55 * num(({ const Value t216763 = get(q2_87092, NM(209), SITE(135391)); truthy(t216763) ? t216763 : Value(0.0); }))))); })}; call(G.clamp15_3949, undefined, t216761, uint32_t(1)); }); double much2_87097 = (num(fall2_87096) * (0.45 + (v_87095 / 24.0)));
(void)({ const Value t216765 = self; const Value t216767 = get(t216765, NM(468), SITE(135392)); const Value t216768 = add(t216767, Value(({ double t216769 = (num(fall2_87096) - num(get(self, NM(468), SITE(135393)))); (t216769 * (1.0 - std::exp(((-dt_87094) / (less(fall2_87096, get(self, NM(468), SITE(135394)), 1) ? 0.8 : 2.5))))); }))); set(t216765, NM(468), t216768, SITE(135395)); t216768; });
(void)({ const Value t216770 = self; const Value t216772 = get(t216770, NM(2555), SITE(135396)); const Value t216773 = add(t216772, Value(((dt_87094 * much2_87097) * 420.0))); set(t216770, NM(2555), t216773, SITE(135397)); t216773; });
while (less(get(self, NM(2555), SITE(135398)), Value(1.0), 3)) {
{
({ const Value t216774 = self; const Value t216776 = get(t216774, NM(2555), SITE(135399)); const double t216777 = (num(t216776) - 1.0); set(t216774, NM(2555), Value(t216777), SITE(135400)); t216777; });
double i_87100 = (num(get(self, NM(97), SITE(135401))) * 6.0);
(void)({ const double t216779 = ({ Value t216778 = add(get(self, NM(97), SITE(135402)), Value(1.0)); Jmod(num(t216778), G.N6_3951); }); set(self, NM(97), Value(t216779), SITE(135403)); t216779; });
double r_87101 = chance();
(void)({ const double t216783 = ({ double t216782 = G.X0_3952; (t216782 + ({ double t216781 = chance(); (t216781 * ({ double t216780 = G.X1_3953; (t216780 - G.X0_3952); })); })); }); put(D9_87093, Value(i_87100), Value(t216783)); t216783; });
(void)({ const double t216787 = ({ double t216786 = G.Y0_3954; (t216786 + ({ double t216785 = chance(); (t216785 * ({ double t216784 = G.Y1_3955; (t216784 - G.Y0_3954); })); })); }); put(D9_87093, Value((i_87100 + 1.0)), Value(t216787)); t216787; });
(void)({ const double t216788 = ((0.19 + ((((0.4 * r_87101) * r_87101) * r_87101) * r_87101)) + (0.15 * chance())); put(D9_87093, Value((i_87100 + 2.0)), Value(t216788)); t216788; });
(void)({ const double t216789 = chance(); put(D9_87093, Value((i_87100 + 3.0)), Value(t216789)); t216789; });
(void)({ const double t216790 = 0.001; put(D9_87093, Value((i_87100 + 4.0)), Value(t216790)); t216790; });
(void)({ const double t216791 = 0.0; put(D9_87093, Value((i_87100 + 5.0)), Value(t216791)); t216791; });
}
}
if (less(get(self, NM(2555), SITE(135404)), Value(40.0), 1)) {
(void)({ const double t216792 = 0.0; set(self, NM(2555), Value(t216792), SITE(135405)); t216792; });
}
double up6_87098 = ((30.0 * Jpow((v_87095 / 25.0), 2.0)) - 9.0);
{ double i_87102 = 0.0;
for (; ({ double t216794 = i_87102; (t216794 < (G.N6_3951 * 6.0)); }); (void)(i_87102 = (i_87102 + 6.0))) {
if (less(element(D9_87093, (i_87102 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t216795 = D9_87093; const Value t216796 = Value((i_87102 + 4.0)); const Value t216797 = element(t216795, t216796); const Value t216798 = add(t216797, Value(dt_87094)); put(t216795, t216796, t216798); t216798; });
Value r_87103 = element(D9_87093, (i_87102 + 2.0)); Value loose3_87104 = ({ const Value t216799[] = {Value((num(r_87103) * (1.0 + (std::fabs(up6_87098) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_3950, undefined, t216799, uint32_t(3)); });
if (less(loose3_87104, Value(0.0), 1)) {
{
double w_87105 = ({ double t216801 = (({ double t216800 = (up6_87098 * num(loose3_87104)); (t216800 * (1.0 + (0.7 * num(element(D9_87093, (i_87102 + 3.0)))))); }) * dt_87094); (t216801 * (1.0 + (2.2 * num(r_87103)))); });
(void)({ const Value t216802 = D9_87093; const Value t216803 = Value((i_87102 + 1.0)); const Value t216804 = element(t216802, t216803); const Value t216805 = add(t216804, Value(w_87105)); put(t216802, t216803, t216805); t216805; });
(void)({ const Value t216806 = D9_87093; const Value t216807 = Value(i_87102); const Value t216808 = element(t216806, t216807); const Value t216809 = add(t216808, Value(({ double t216811 = ((std::sin(({ double t216810 = (num(element(D9_87093, (i_87102 + 1.0))) * 1.3); (t216810 + (num(element(D9_87093, (i_87102 + 3.0))) * 40.0)); })) * std::fabs(w_87105)) * 0.22); (t216811 + ((num(element(D9_87093, i_87102)) * 0.006) * Jmax(0.0, w_87105))); }))); put(t216806, t216807, t216809); t216809; });
(void)({ double t216814 = (i_87102 + 5.0); ({ const Value t216813 = ({ const Value t216812[] = {Value(((w_87105 / Jmax(dt_87094, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_3949, undefined, t216812, uint32_t(3)); }); put(D9_87093, Value(t216814), t216813); t216813; }); });
(void)({ const Value t216815 = D9_87093; const Value t216816 = Value((i_87102 + 2.0)); const Value t216817 = element(t216815, t216816); const double t216818 = (num(t216817) - (std::fabs(w_87105) * 0.0035)); put(t216815, t216816, Value(t216818)); t216818; });
}
} else {
(void)({ const double t216819 = 0.0; put(D9_87093, Value((i_87102 + 5.0)), Value(t216819)); t216819; });
}
if ((((({ Value t216820 = element(D9_87093, (i_87102 + 1.0)); less(t216820, Value((G.Y1_3955 + 2.0)), 1); }) || ({ Value t216821 = element(D9_87093, (i_87102 + 1.0)); less(t216821, Value((G.Y0_3954 - 3.0)), 0); })) || less(element(D9_87093, (i_87102 + 4.0)), Value(26.0), 1)) || (less(element(D9_87093, (i_87102 + 2.0)), Value(0.1), 0) && less(element(D9_87093, (i_87102 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t216822 = 0.0; put(D9_87093, Value((i_87102 + 2.0)), Value(t216822)); t216822; });
}
}
}
} }
if (!truthy(get(self, NM(898), SITE(135406)))) {
{
(void)({ const Value t216823 = self; const Value t216825 = get(t216823, NM(438), SITE(135407)); const double t216826 = (num(t216825) - dt_87094); set(t216823, NM(438), Value(t216826), SITE(135408)); t216826; });
if ((less(get(self, NM(468), SITE(135409)), Value(0.03), 1) && less(get(self, NM(438), SITE(135410)), Value(0.0), 2))) {
(void)({ const double t216827 = 1.0; set(self, NM(898), Value(t216827), SITE(135411)); t216827; });
}
}
}
Value was_87099 = get(self, NM(6), SITE(135412));
if (truthy(get(self, NM(898), SITE(135413)))) {
{
double T4_87106 = (less(get(self, NM(468), SITE(135414)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t216829 = add(({ const Value t216828 = get(self, NM(104), SITE(135415)); truthy(t216828) ? t216828 : Value(0.0); }), Value((dt_87094 / T4_87106))); set(self, NM(104), t216829, SITE(135416)); t216829; });
if (less(get(self, NM(104), SITE(135417)), Value(1.0), 3)) {
{
(void)({ const double t216830 = 0.0; set(self, NM(104), Value(t216830), SITE(135418)); t216830; });
(void)({ const double t216831 = 0.0; set(self, NM(6), Value(t216831), SITE(135419)); t216831; });
(void)({ const double t216832 = 0.0; set(self, NM(898), Value(t216832), SITE(135420)); t216832; });
(void)({ const double t216833 = (less(get(self, NM(468), SITE(135422)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(468), SITE(135421))))))); set(self, NM(438), Value(t216833), SITE(135423)); t216833; });
}
} else {
(void)({ const double t216835 = (0.5 - (0.5 * std::cos(({ Value t216834 = get(self, NM(104), SITE(135424)); (num(t216834) * G.TAU59_3956); })))); set(self, NM(6), Value(t216835), SITE(135425)); t216835; });
}
}
}
if (!equal(get(self, NM(6), SITE(135426)), was_87099)) {
{
double a2_87107 = (Jmin(num(get(self, NM(6), SITE(135427))), num(was_87099)) - 0.004); double b_87108 = (Jmax(num(get(self, NM(6), SITE(135428))), num(was_87099)) + 0.004);
for (Walk t216836(({ const Value t216838 = self; ({ const Value t216839[] = {get(q2_87092, NM(91), SITE(135429))}; invoke(t216838, NM(1086), SITE(135430), t216839, uint32_t(1)); }); })); t216836.next();) { const Value t216837 = listOf(t216836.now()); Value fx2_87109 = element(t216837, 0.0); Value fy2_87110 = element(t216837, 1.0); Value r0_87111 = element(t216837, 2.0); Value r12_87112 = element(t216837, 3.0); Value dir_87113 = element(t216837, 4.0); Value u0_87114 = element(t216837, 5.0); Value u1_87115 = element(t216837, 6.0);
{
double lo_87116 = ({ Value t216840 = add(u0_87114, Value(((num(u1_87115) - num(u0_87114)) * a2_87107))); (num(t216840) * G.RAD9_3957); }); double hi_87117 = ({ Value t216841 = add(u0_87114, Value(((num(u1_87115) - num(u0_87114)) * b_87108))); (num(t216841) * G.RAD9_3957); });
{ double i_87118 = 0.0;
for (; ({ double t216843 = i_87118; (t216843 < (G.N6_3951 * 6.0)); }); (void)(i_87118 = (i_87118 + 6.0))) {
if (less(element(D9_87093, (i_87118 + 2.0)), Value(0.0), 1)) {
{
double x_87119 = ((num(element(D9_87093, i_87118)) - num(fx2_87109)) * num(dir_87113)); double y_87120 = (num(element(D9_87093, (i_87118 + 1.0))) - num(fy2_87110)); double d_87121 = Jhypot(x_87119, y_87120);
if ((less(Value(d_87121), r0_87111, 0) || less(Value(d_87121), r12_87112, 1))) {
continue;
}
double w_87122 = std::atan2(y_87120, x_87119);
if (((w_87122 >= lo_87116) && (w_87122 <= hi_87117))) {
(void)({ const double t216844 = 0.0; put(D9_87093, Value((i_87118 + 2.0)), Value(t216844)); t216844; });
}
}
}
} }
}
}
}
}
return undefined;
}
// engineGoes 132156
Value w15062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_87574 = c[0]; 
Value g_87575 = get(self, NM(2975), SITE(136205)); Value x_87576 = ({ Value t217909 = get(self, NM(304), SITE(136206)); add(t217909, get(get(self, NM(110), SITE(136207)), NM(1842), SITE(136208))); }); Value v_87577 = get(self, NM(150), SITE(136209)); double up6_87578 = (equal(get(self, NM(9), SITE(136210)), TX(8280)) ? 1.7 : 0.4); Value big3_87579 = ({ const Value t217910[] = {Value(Jpow((num(({ const Value t217911 = get(get(self, NM(3233), SITE(136211)), NM(500), SITE(136212)); truthy(t217911) ? t217911 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3983, undefined, t217910, uint32_t(3)); });
(void)({ const Value t217912 = made(SHAPE(2068), {mode_87574, Value(0.0)}); set(self, NM(1920), t217912, SITE(136213)); t217912; });
(void)({ const double t217913 = (equal(mode_87574, Value(1.0)) ? 1.0 : (equal(mode_87574, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2090), Value(t217913), SITE(136214)); t217913; });
if (equal(mode_87574, Value(1.0))) {
{
(void)({ const Value t217914 = self; ({ const Value t217915[] = {get(G.BIT_3280, NM(692), SITE(136215)), x_87576, Value(up6_87578), Value((num(v_87577) * 0.9)), Value(2.5), Value((0.2 * num(big3_87579))), Value(0.05)}; invoke(t217914, NM(2976), SITE(136216), t217915, uint32_t(7)); }); });
(void)({ const Value t217916 = self; ({ const Value t217917[] = {get(G.BIT_3280, NM(3262), SITE(136217)), add(x_87576, Value(0.1)), Value(up6_87578), Value((num(v_87577) * 0.8)), Value(1.4), Value((0.1 * num(big3_87579))), Value((0.08 * num(big3_87579)))}; invoke(t217916, NM(2976), SITE(136218), t217917, uint32_t(7)); }); });
{ double n3_87580 = 0.0;
for (; (n3_87580 < 6.0); (n3_87580 = (n3_87580 + 1.0))) {
(void)({ const Value t217919 = self; ({ const Value t217920[] = {get(G.BIT_3280, NM(2977), SITE(136219)), add(x_87576, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_87578 - 0.1) + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_87577) * num(({ const Value t217921[] = {Value(0.6), Value(1.0)}; call(G.between3_3274, undefined, t217921, uint32_t(2)); })))), ({ const Value t217922[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3274, undefined, t217922, uint32_t(2)); }), Value((num(({ const Value t217923[] = {Value(0.02), Value(0.07)}; call(G.between3_3274, undefined, t217923, uint32_t(2)); })) * num(big3_87579))), Value(0.03)}; invoke(t217919, NM(2976), SITE(136220), t217920, uint32_t(7)); }); });
} }
(void)({ const double t217924 = 0.8; set(self, NM(3245), Value(t217924), SITE(136221)); t217924; });
}
}
if (equal(mode_87574, Value(2.0))) {
{ double n3_87581 = 0.0;
for (; (n3_87581 < 4.0); (n3_87581 = (n3_87581 + 1.0))) {
(void)({ const Value t217926 = self; ({ const Value t217927[] = {get(G.BIT_3280, NM(2977), SITE(136222)), add(x_87576, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_87578 - 0.1)), Value((num(v_87577) * num(({ const Value t217928[] = {Value(0.7), Value(1.0)}; call(G.between3_3274, undefined, t217928, uint32_t(2)); })))), ({ const Value t217929[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3274, undefined, t217929, uint32_t(2)); }), Value((num(({ const Value t217930[] = {Value(0.03), Value(0.07)}; call(G.between3_3274, undefined, t217930, uint32_t(2)); })) * num(big3_87579))), Value(0.04)}; invoke(t217926, NM(2976), SITE(136223), t217927, uint32_t(7)); }); });
} }
}
{ double n3_87582 = (equal(mode_87574, Value(3.0)) ? 5.0 : (equal(mode_87574, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t217932 = n3_87582; n3_87582 = (t217932 - 1.0); t217932; })); ) {
(void)({ const Value t217933 = self; ({ const Value t217934[] = {Value((equal(mode_87574, Value(3.0)) ? 1.0 : 3.0)), add(x_87576, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_87575, NM(407), SITE(136224))) * 0.5)), add(v_87577, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t217935[] = {Value(0.5), Value(3.0)}; call(G.between3_3274, undefined, t217935, uint32_t(2)); }), ({ const Value t217936[] = {Value(1.4), Value(2.6)}; call(G.between3_3274, undefined, t217936, uint32_t(2)); }), Value(1.2)}; invoke(t217933, NM(773), SITE(136225), t217934, uint32_t(7)); }); });
} }
(void)({ const Value t217937 = get(self, NM(2304), SITE(136226)); const Value t217939 = get(t217937, NM(3256), SITE(136227)); const Value t217940 = add(t217939, Value(((equal(mode_87574, Value(5.0)) || equal(mode_87574, Value(2.0))) ? (-0.9) : 0.4))); set(t217937, NM(3256), t217940, SITE(136228)); t217940; });
return undefined;
}
// burns 132239
Value w15067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87607 = c[0]; 
return Value(((!!truthy(get(self, NM(2039), SITE(136341))) && less(get(get(self, NM(2039), SITE(136342)), NM(1288), SITE(136343)), Value(0.55), 1)) && less(({ const Value t218054 = get(t_87607, NM(2275), SITE(136344)); !t218054.none() ? t218054 : Value(5.0); }), Value(0.05), 1)));
}
// canopy 132685
Value w15103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87859 = c[0]; Value dt_87860 = c[1]; Value v_87861 = c[2]; 
Value c2_87862 = get(self, NM(1725), SITE(137100));
if (!truthy(c2_87862)) {
return undefined;
}
(void)({ const Value t219126 = c2_87862; const Value t219128 = get(t219126, NM(104), SITE(137101)); const Value t219129 = add(t219128, dt_87860); set(t219126, NM(104), t219129, SITE(137102)); t219129; });
if (truthy(get(c2_87862, NM(2692), SITE(137103)))) {
{
(void)({ const Value t219130 = c2_87862; const Value t219132 = get(t219130, NM(2400), SITE(137104)); const double t219133 = (num(t219132) - ({ Value t219134 = get(c2_87862, NM(2400), SITE(137105)); (num(t219134) * Jmin(1.0, (num(dt_87860) * 1.6))); })); set(t219130, NM(2400), Value(t219133), SITE(137106)); t219133; });
(void)({ const Value t219135 = c2_87862; const Value t219137 = get(t219135, NM(579), SITE(137107)); const Value t219138 = add(t219137, Value((({ double t219139 = ((-G.G12_3979) * 0.22); (t219139 - (num(get(c2_87862, NM(579), SITE(137108))) * 0.9)); }) * num(dt_87860)))); set(t219135, NM(579), t219138, SITE(137109)); t219138; });
(void)({ const Value t219140 = c2_87862; const Value t219142 = get(t219140, NM(0), SITE(137110)); const Value t219143 = add(t219142, Value((num(({ Value t219144 = get(c2_87862, NM(2400), SITE(137111)); add(t219144, Value((num(get(self, NM(245), SITE(137112))) * 0.6))); })) * num(dt_87860)))); set(t219140, NM(0), t219143, SITE(137113)); t219143; });
(void)({ const double t219146 = Jmax(0.12, num(({ Value t219145 = get(c2_87862, NM(33), SITE(137114)); add(t219145, Value((num(get(c2_87862, NM(579), SITE(137115))) * num(dt_87860)))); }))); set(c2_87862, NM(33), Value(t219146), SITE(137116)); t219146; });
(void)({ const Value t219147 = c2_87862; const Value t219149 = get(t219147, NM(75), SITE(137117)); const Value t219150 = add(t219149, Value((num(dt_87860) * (less(get(c2_87862, NM(33), SITE(137118)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t219147, NM(75), t219150, SITE(137119)); t219150; });
return undefined;
}
}
double want_87863 = (truthy(get(self, NM(2039), SITE(137121))) ? 0.0 : ({ Value t219153 = ({ const Value t219151[] = {Value((num(get(c2_87862, NM(104), SITE(137120))) / 0.55))}; call(G.ease9_3985, undefined, t219151, uint32_t(1)); }); (num(t219153) * num(({ const Value t219152[] = {Value(((num(v_87861) - 4.0) / 7.0))}; call(G.clamp18_3983, undefined, t219152, uint32_t(1)); }))); })); double W8_87864 = 2.3; double size2_87865 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t219154 = get(get(self, NM(3233), SITE(137122)), NM(2417), SITE(137123)); truthy(t219154) ? t219154 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_87866 = add(get(get(get(self, NM(2975), SITE(137124)), NM(1725), SITE(137125)), NM(33), SITE(137126)), Value(0.1));
(void)({ const Value t219155 = c2_87862; const Value t219157 = get(t219155, NM(1656), SITE(137127)); const Value t219158 = add(t219157, Value(({ double t219159 = (want_87863 - num(get(c2_87862, NM(1656), SITE(137128)))); (t219159 * Jmin(1.0, (num(dt_87860) * (less(Value(want_87863), get(c2_87862, NM(1656), SITE(137129)), 1) ? 14.0 : 2.2)))); }))); set(t219155, NM(1656), t219158, SITE(137130)); t219158; });
(void)({ const Value t219160 = c2_87862; const Value t219162 = get(t219160, NM(3259), SITE(137131)); const Value t219163 = add(t219162, Value((({ double t219168 = ({ double t219164 = (((-num(get(c2_87862, NM(75), SITE(137132)))) * W8_87864) * W8_87864); (t219164 - (num(get(c2_87862, NM(3259), SITE(137133))) * 0.35)); }); (t219168 + ({ double t219167 = ({ double t219166 = (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 7.0); (t219166 * num(({ const Value t219165[] = {Value((num(v_87861) / 30.0))}; call(G.clamp18_3983, undefined, t219165, uint32_t(1)); }))); }); (t219167 * num(get(c2_87862, NM(1656), SITE(137134)))); })); }) * num(dt_87860)))); set(t219160, NM(3259), t219163, SITE(137135)); t219163; });
(void)({ const Value t219171 = ({ const Value t219169[] = {({ Value t219170 = get(c2_87862, NM(75), SITE(137136)); add(t219170, Value((num(get(c2_87862, NM(3259), SITE(137137))) * num(dt_87860)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_3983, undefined, t219169, uint32_t(3)); }); set(c2_87862, NM(75), t219171, SITE(137138)); t219171; });
(void)({ const double t219172 = (size2_87865 / 2.0); set(c2_87862, NM(108), Value(t219172), SITE(137139)); t219172; });
bool down5_87867 = (less(get(c2_87862, NM(1656), SITE(137140)), Value(0.35), 0) && less(get(c2_87862, NM(104), SITE(137141)), Value(0.6), 1));
(void)({ const double t219174 = Jmin((3.2 + (size2_87865 * 2.2)), (0.5 + ({ Value t219173 = get(c2_87862, NM(104), SITE(137142)); (num(t219173) * Jmax(8.0, (num(v_87861) * 0.7))); }))); set(c2_87862, NM(766), Value(t219174), SITE(137143)); t219174; });
(void)({ const double t219181 = (down5_87867 ? Jmax(0.1, ({ Value t219175 = get(c2_87862, NM(167), SITE(137144)); (num(t219175) - (num(dt_87860) * 1.1)); })) : ({ double t219180 = ((({ Value t219176 = get(c2_87862, NM(108), SITE(137145)); (num(t219176) * num(get(c2_87862, NM(1656), SITE(137146)))); }) * 0.9) + 0.05); Jmax(t219180, num(({ const Value t219177[] = {get(c2_87862, NM(167), SITE(137147)), ({ Value t219179 = add(y02_87866, Value(0.25)); add(t219179, Value(({ double t219178 = std::sin(num(get(c2_87862, NM(75), SITE(137148)))); (t219178 * num(get(c2_87862, NM(766), SITE(137149)))); }))); }), Value(Jmin(1.0, (num(dt_87860) * 9.0)))}; call(G.mix13_3984, undefined, t219177, uint32_t(3)); }))); })); set(c2_87862, NM(167), Value(t219181), SITE(137150)); t219181; });
return undefined;
}
// function 134150
Value w15189(const Call& c) { (void)c;   const Value k_88662 = c.fn->held_()[0];  Value n3_88663 = c[0]; 
return Value((num(n3_88663) * num(k_88662)));
}
// mine3 135179
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value id_89173 = c[0]; Value k_89174 = c[1]; 
return ({ const Value t222728 = ({ const Value t222724 = ({ const Value t222723 = ({ const Value t222720 = k_89174; ({ const Value t222721[] = {({ const Value t222722[] = {id_89173}; call(G.pre_4101, undefined, t222722, uint32_t(1)); })}; invoke(t222720, NM(331), SITE(140566), t222721, uint32_t(1)); }); }); !truthy(t222723) ? t222723 : Value(!equal(k_89174, G.G14_4096)); }); !truthy(t222724) ? t222724 : Value(!equal(k_89174, G.HI_4097)); }); !truthy(t222728) ? t222728 : ({ const Value t222727 = id_89173; truthy(t222727) ? t222727 : Value(!truthy(({ const Value t222725 = regex(TX(13375), ""); ({ const Value t222726[] = {k_89174}; invoke(t222725, NM(196), SITE(140567), t222726, uint32_t(1)); }); }))); }); });
}
// add 135726
Value w15376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89374 = c[0]; Value v_89375 = c[1]; Value most_89376 = c[2]; 
while ((less(lengthOf(get(self, NM(168), SITE(141253)), SITE(141254)), most_89376, 0) && less(t_89374, Value(({ Value t223365 = lengthOf(get(self, NM(168), SITE(141255)), SITE(141256)); (num(t223365) / num(get(self, NM(1483), SITE(141257)))); })), 3))) {
{
double w_89377 = ({ Value t223366 = lengthOf(get(self, NM(168), SITE(141258)), SITE(141259)); (num(t223366) / num(get(self, NM(1483), SITE(141260)))); }); double f3_89378 = (((equal(get(self, NM(104), SITE(141263)), null) || less(t_89374, get(self, NM(104), SITE(141264)), 2)) || less(get(self, NM(104), SITE(141265)), Value(w_89377), 1)) ? 1.0 : ({ double t223367 = (w_89377 - num(get(self, NM(104), SITE(141261)))); (t223367 / (num(t_89374) - num(get(self, NM(104), SITE(141262))))); }));
(void)({ const Value t223368 = get(self, NM(168), SITE(141266)); ({ const Value t223369[] = {Value(num(({ const Value t223371 = (equal(get(self, NM(104), SITE(141269)), null) ? v_89375 : ({ Value t223370 = get(self, NM(150), SITE(141267)); add(t223370, Value(((num(v_89375) - num(get(self, NM(150), SITE(141268)))) * f3_89378))); })); ({ const Value t223372[] = {get(self, NM(2488), SITE(141270))}; invoke(t223371, NM(157), SITE(141271), t223372, uint32_t(1)); }); })))}; invoke(t223368, NM(5), SITE(141272), t223369, uint32_t(1)); }); });
}
}
(void)({ const Value t223373 = t_89374; set(self, NM(104), t223373, SITE(141273)); t223373; });
(void)({ const Value t223374 = v_89375; set(self, NM(150), t223374, SITE(141274)); t223374; });
return undefined;
}
// function 136754
Value w15478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_89677 = c.fn->held_()[0]; const Value m3_89676 = c.fn->held_()[1];  Value buf2_89679 = c[0]; 
(void)({ const bool t224748 = false; set(b_89677, NM(835), Value(t224748), SITE(142586)); t224748; });
if (truthy(({ const Value t224753 = ({ const Value t224751 = ({ const bool t224749 = !truthy(buf2_89679); t224749 ? Value(t224749) : get(b_89677, NM(2029), SITE(142587)); }); truthy(t224751) ? t224751 : Value(!truthy(({ const Value t224750 = self; invoke(t224750, NM(3438), SITE(142588), nullptr, uint32_t(0)); }))); }); truthy(t224753) ? t224753 : Value(({ Value t224752 = get(self, NM(3433), SITE(142589)); !equal(t224752, get(get(self, NM(167), SITE(142590)), NM(3433), SITE(142591))); })); }))) {
{
(void)({ const bool t224754 = true; set(b_89677, NM(2029), Value(t224754), SITE(142592)); t224754; });
return undefined;
}
}
Value c2_89680 = get(self, NM(3433), SITE(142593)); Value s2_89681 = ({ const Value t224755 = c2_89680; invoke(t224755, NM(3457), SITE(142594), nullptr, uint32_t(0)); }); Value g_89682 = ({ const Value t224756 = c2_89680; invoke(t224756, NM(3452), SITE(142595), nullptr, uint32_t(0)); });
(void)({ const Value t224757 = buf2_89679; set(s2_89681, NM(1643), t224757, SITE(142596)); t224757; });
(void)({ const bool t224758 = true; set(s2_89681, NM(917), Value(t224758), SITE(142597)); t224758; });
(void)({ const Value t224759 = element(get(m3_89676, NM(917), SITE(142598)), 0.0); set(s2_89681, NM(3466), t224759, SITE(142599)); t224759; });
(void)({ const Value t224760 = element(get(m3_89676, NM(917), SITE(142600)), 1.0); set(s2_89681, NM(3467), t224760, SITE(142601)); t224760; });
(void)({ const double t224761 = 0.0; set(get(g_89682, NM(603), SITE(142602)), NM(475), Value(t224761), SITE(142603)); t224761; });
(void)({ const Value t224762 = s2_89681; ({ const Value t224763[] = {g_89682}; invoke(t224762, NM(3444), SITE(142604), t224763, uint32_t(1)); }); });
(void)({ const Value t224764 = g_89682; ({ const Value t224765[] = {(equal(get(buf2_89679, NM(3463), SITE(142607)), Value(1.0)) ? get(self, NM(271), SITE(142605)) : get(self, NM(513), SITE(142606)))}; invoke(t224764, NM(3444), SITE(142608), t224765, uint32_t(1)); }); });
(void)({ const Value t224766 = Value(function(w15479, "", 0, {g_89682, s2_89681}, 2)); set(s2_89681, NM(3464), t224766, SITE(142609)); t224766; });
(void)({ const Value t224767 = s2_89681; ({ const Value t224768[] = {Value(0.0), ({ Value t224772 = element(get(m3_89676, NM(917), SITE(142610)), 0.0); add(t224772, Value(({ Value t224771 = ({ const Value t224769 = self; invoke(t224769, NM(1250), SITE(142611), nullptr, uint32_t(0)); }); (num(t224771) * ({ Value t224770 = element(get(m3_89676, NM(917), SITE(142612)), 1.0); (num(t224770) - num(element(get(m3_89676, NM(917), SITE(142613)), 0.0))); })); }))); })}; invoke(t224767, NM(912), SITE(142614), t224768, uint32_t(2)); }); });
(void)({ const Value t224773 = s2_89681; set(b_89677, NM(824), t224773, SITE(142615)); t224773; });
(void)({ const Value t224774 = g_89682; set(b_89677, NM(603), t224774, SITE(142616)); t224774; });
return undefined;
}
// function 137073
Value w15687(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89921 = c.fn->held_()[0]; const Value b_89922 = c.fn->held_()[1];  Value e_89923 = c[0]; 
return ({ const Value t226333[] = {e_89923, a2_89921, b_89922, Value(0.3)}; call(G.hours_4147, undefined, t226333, uint32_t(4)); });
}
// function 137172
Value w15726(const Call& c) { (void)c;     Value e_89967 = c[0]; 
return Value((({ double t226486 = ({ Value t226483 = ({ const Value t226479 = e_89967; ({ const Value t226480[] = {TX(198), TX(1781), TX(1835)}; invoke(t226479, NM(6), SITE(143481), t226480, uint32_t(3)); }); }); (num(t226483) * num(({ const Value t226481 = e_89967; ({ const Value t226482[] = {Value(8.0), Value(18.0)}; invoke(t226481, NM(357), SITE(143482), t226482, uint32_t(2)); }); }))); }); (t226486 * num(({ const Value t226484 = e_89967; ({ const Value t226485[] = {Value(50.0), Value(270.0)}; invoke(t226484, NM(374), SITE(143483), t226485, uint32_t(2)); }); }))); }) * 0.45));
}
// function 137275
Value w15822(const Call& c) { (void)c;     Value e_90063 = c[0]; 
return Value((({ Value t227139 = ({ const Value t227135 = e_90063; ({ const Value t227136[] = {TX(192), TX(13564), TX(40)}; invoke(t227135, NM(6), SITE(143848), t227136, uint32_t(3)); }); }); (num(t227139) * num(({ const Value t227137 = e_90063; ({ const Value t227138[] = {Value(0.0), Value(5.0)}; invoke(t227137, NM(357), SITE(143849), t227138, uint32_t(2)); }); }))); }) * 0.7));
}
// sun_ 137387
Value w15866(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_90117 = c.fn->held_()[0];  Value a3_90127 = c[0]; Value b_90128 = c[1]; 
return ({ const Value t227568[] = {sun_90117, a3_90127, b_90128}; call(G.up4_4166, undefined, t227568, uint32_t(3)); });
}
// airs 138950
Value w16041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90835 = c[0]; 
Box* r_90836 = box(Value(271.0));

Value out8_90841 = Value(function(w16046, "out8", 1, {self}, 2));
Value air_90842 = f16043(7.0, Value(function(w16047, "", 2, {Value(reinterpret_cast<uint64_t>(r_90836), 0)}, 2)), c2_90835); Value dry6_90843 = f16043(11.3, Value(function(w16048, "", 2, {c2_90835, Value(reinterpret_cast<uint64_t>(r_90836), 0)}, 2)), c2_90835);
Value hi_90844 = f16044(TX(13544), 260.0, c2_90835); Value lo_90845 = f16044(TX(13543), 1150.0, c2_90835); Value split4_90846 = ({ const Value t230145 = c2_90835; ({ const Value t230146[] = {Value(2.0)}; invoke(t230145, NM(3562), SITE(146614), t230146, uint32_t(1)); }); }); Value join2_90847 = ({ const Value t230147 = c2_90835; ({ const Value t230148[] = {Value(2.0)}; invoke(t230147, NM(3451), SITE(146615), t230148, uint32_t(1)); }); }); Value l_90848 = f16045(c2_90835); Value R3_90849 = f16045(c2_90835);
(void)({ const Value t230149 = air_90842; ({ const Value t230150[] = {hi_90844}; invoke(t230149, NM(3444), SITE(146616), t230150, uint32_t(1)); }); });
(void)({ const Value t230151 = hi_90844; ({ const Value t230152[] = {lo_90845}; invoke(t230151, NM(3444), SITE(146617), t230152, uint32_t(1)); }); });
(void)({ const Value t230153 = lo_90845; ({ const Value t230154[] = {split4_90846}; invoke(t230153, NM(3444), SITE(146618), t230154, uint32_t(1)); }); });
(void)({ const Value t230155 = split4_90846; ({ const Value t230156[] = {l_90848, Value(0.0)}; invoke(t230155, NM(3444), SITE(146619), t230156, uint32_t(2)); }); });
(void)({ const Value t230157 = split4_90846; ({ const Value t230158[] = {R3_90849, Value(1.0)}; invoke(t230157, NM(3444), SITE(146620), t230158, uint32_t(2)); }); });
(void)({ const Value t230159 = l_90848; ({ const Value t230160[] = {join2_90847, Value(0.0), Value(0.0)}; invoke(t230159, NM(3444), SITE(146621), t230160, uint32_t(3)); }); });
(void)({ const Value t230161 = R3_90849; ({ const Value t230162[] = {join2_90847, Value(0.0), Value(1.0)}; invoke(t230161, NM(3444), SITE(146622), t230162, uint32_t(3)); }); });
(void)({ const Value t230163 = join2_90847; ({ const Value t230164[] = {get(self, NM(2048), SITE(146623))}; invoke(t230163, NM(3444), SITE(146624), t230164, uint32_t(1)); }); });
Value deep4_90850 = f16044(TX(13544), 42.0, c2_90835); Value deeper_90851 = f16044(TX(13543), 150.0, c2_90835); Value low9_90852 = ({ const Value t230165[] = {f16045(c2_90835)}; call(out8_90841, undefined, t230165, uint32_t(1)); });
(void)({ const Value t230166 = air_90842; ({ const Value t230167[] = {deep4_90850}; invoke(t230166, NM(3444), SITE(146625), t230167, uint32_t(1)); }); });
(void)({ const Value t230168 = deep4_90850; ({ const Value t230169[] = {deeper_90851}; invoke(t230168, NM(3444), SITE(146626), t230169, uint32_t(1)); }); });
(void)({ const Value t230170 = deeper_90851; ({ const Value t230171[] = {low9_90852}; invoke(t230170, NM(3444), SITE(146627), t230171, uint32_t(1)); }); });
Value top2_90853 = f16044(TX(13544), 1900.0, c2_90835); Value soft9_90854 = f16044(TX(13543), 6200.0, c2_90835); Value g_90855 = ({ const Value t230172[] = {f16045(c2_90835)}; call(out8_90841, undefined, t230172, uint32_t(1)); });
(void)({ const Value t230173 = dry6_90843; ({ const Value t230174[] = {top2_90853}; invoke(t230173, NM(3444), SITE(146628), t230174, uint32_t(1)); }); });
(void)({ const Value t230175 = top2_90853; ({ const Value t230176[] = {soft9_90854}; invoke(t230175, NM(3444), SITE(146629), t230176, uint32_t(1)); }); });
(void)({ const Value t230177 = soft9_90854; ({ const Value t230178[] = {g_90855}; invoke(t230177, NM(3444), SITE(146630), t230178, uint32_t(1)); }); });
return made(SHAPE(2211), {c2_90835, hi_90844, lo_90845, l_90848, R3_90849, low9_90852, g_90855});
}
// function 139441
Value w16108(const Call& c) { (void)c;     Value w_91087 = c[0]; 
return Value(equal(Value(kindOf(w_91087)), TX(88)));
}
// paved2 140733
Value w16209(const Call& c) { (void)c;     Value t232534 = c[0]; if (t232534.undef()) t232534 = Value(object()); Value o_91636 = t232534; 
return ({ Obj* t232535 = object(9); t232535->put(NM(1271), Value(0.0)); t232535->put(NM(265), Value(0.0)); t232535->put(NM(3581), Value((-1.0))); t232535->put(NM(1789), Value(1000000000.0)); t232535->put(NM(623), Value(1.0)); t232535->put(NM(1788), Value(0.0)); t232535->put(NM(398), Value(1.0)); t232535->put(NM(179), TX(26)); copyInto(t232535, o_91636); Value{t232535}; });
}
// tar 141010
Value w16248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91775 = c[0]; Value as_91776 = c[1]; Value need3_91777 = c[2]; Value snow2_91778 = c[3]; Value soil_91779 = c[4]; 
Value h4_91780 = get(self, NM(102), SITE(149060)); Value own8_91781 = ({ Value t232937; t232937 = ({ const Value t232938 = get(K_91775, NM(1702), SITE(149061)); if (t232938.none()) goto L232936; get(t232938, NM(1415), SITE(149062)); }); L232936: t232937; }); double gy_91782 = ({ double t232940 = ({ double t232939 = (num(element(as_91776, 0.0)) * 0.3); (t232939 + (num(element(as_91776, 1.0)) * 0.59)); }); (t232940 + (num(element(as_91776, 2.0)) * 0.11)); });
(void)({ const Value t232947 = ({ const Value t232941[] = {({ const Value t232942[] = {({ const Value t232943[] = {as_91776, listed({Value(gy_91782), Value(gy_91782), Value((gy_91782 * 1.03))}), Value((truthy(own8_91781) ? 0.0 : 0.6))}; call(G.mixc_1468, undefined, t232943, uint32_t(3)); }), (truthy(own8_91781) ? ({ const Value t232944 = own8_91781; ({ const Value t232945[] = {Value(function(w16249, "", 1, {}, 2))}; invoke(t232944, NM(41), SITE(149063), t232945, uint32_t(1)); }); }) : listed({Value(50.0), Value(54.0), Value(58.0)})), Value((0.55 * num(need3_91777)))}; call(G.mixc_1468, undefined, t232942, uint32_t(3)); }), snow2_91778, Value((0.8 * num(({ const Value t232946[] = {get(h4_91780, NM(2727), SITE(149064)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t232946, uint32_t(3)); }))))}; call(G.mixc_1468, undefined, t232941, uint32_t(3)); }); set(self, NM(1286), t232947, SITE(149065)); t232947; });
(void)({ const Value t232950 = ({ const Value t232948[] = {({ const Value t232949[] = {get(self, NM(1286), SITE(149066)), G.WHITE28_4244, Value((0.1 + (0.06 * num(get(get(K_91775, NM(154), SITE(149067)), NM(231), SITE(149068))))))}; call(G.mixc_1468, undefined, t232949, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t232948, uint32_t(2)); }); set(self, NM(934), t232950, SITE(149069)); t232950; });
(void)({ const Value t232953 = ({ const Value t232951[] = {({ const Value t232952[] = {soil_91779, G.WHITE28_4244, Value(0.08)}; call(G.mixc_1468, undefined, t232952, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t232951, uint32_t(2)); }); set(self, NM(3583), t232953, SITE(149070)); t232953; });
return undefined;
}
// tone3 141051
Value f16254(Value q2_91841, double a2_91842, Value L2_91818, Value lit6_91822, double hazy2_91826) { Globals& G = *now_; if (missing(a2_91842)) a2_91842 = 0.0; 
return ({ const Value t233132[] = {({ const Value t233133[] = {({ const Value t233134[] = {({ const Value t233135 = L2_91818; ({ const Value t233136[] = {q2_91841}; invoke(t233135, NM(237), SITE(149209), t233136, uint32_t(1)); }); }), q2_91841, Value((0.3 * num(lit6_91822)))}; call(G.mixc_1468, undefined, t233134, uint32_t(3)); }), get(L2_91818, NM(246), SITE(149210)), ({ const Value t233137[] = {Value((hazy2_91826 + a2_91842))}; call(G.clamp_25, undefined, t233137, uint32_t(1)); })}; call(G.mixc_1468, undefined, t233133, uint32_t(3)); })}; call(G.css_1467, undefined, t233132, uint32_t(1)); });
}
// step 141574
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233730 = c[0]; needObject(t233730); Value v_92187 = get(t233730, NM(150), SITE(149802)); Value dt_92188 = get(t233730, NM(2309), SITE(149803)); Value dock_92189 = get(t233730, NM(862), SITE(149804)); Value t233731 = get(t233730, NM(1785), SITE(149805)); if (t233731.undef()) t233731 = Value(0.0); Value gas_92190 = t233731; Value t233732 = get(t233730, NM(212), SITE(149806)); if (t233732.undef()) t233732 = Value(0.0); Value box10_92191 = t233732; Value t233733 = get(t233730, NM(57), SITE(149807)); if (t233733.undef()) t233733 = Value(1.0); Value gear_92192 = t233733; Value t233734 = get(t233730, NM(28), SITE(149808)); if (t233734.undef()) t233734 = Value(2000.0); Value rpm_92193 = t233734; Value t233735 = get(t233730, NM(1782), SITE(149809)); if (t233735.undef()) t233735 = Value(800.0); Value idle5_92194 = t233735; Value t233736 = get(t233730, NM(1783), SITE(149810)); if (t233736.undef()) t233736 = Value(6000.0); Value redline_92195 = t233736; Value t233737 = get(t233730, NM(2283), SITE(149811)); if (t233737.undef()) t233737 = Value(0.0); Value shifting_92196 = t233737; Value t233738 = get(t233730, NM(2278), SITE(149812)); if (t233738.undef()) t233738 = Value(0.0); Value cruise_92197 = t233738; Value t233739 = get(t233730, NM(173), SITE(149813)); if (t233739.undef()) t233739 = Value(0.0); Value foot7_92198 = t233739; Value t233740 = get(t233730, NM(74), SITE(149814)); if (t233740.undef()) t233740 = Value(false); Value own8_92199 = t233740; Value t233741 = get(t233730, NM(906), SITE(149815)); if (t233741.undef()) t233741 = null; Value lead_92200 = t233741; 
Value i_92201 = ({ Value t233743; t233743 = ({ const Value t233744 = get(dock_92189, NM(420), SITE(149816)); if (t233744.none()) goto L233742; get(t233744, NM(501), SITE(149817)); }); L233742: t233743; }); Value going2_92202 = ({ const Value t233745 = get(dock_92189, NM(341), SITE(149818)); truthy(t233745) ? t233745 : get(dock_92189, NM(410), SITE(149819)); });
if ((!truthy(going2_92202) || !truthy(i_92201))) {
{
Value v0_92212 = (truthy(({ const Value t233746 = get(self, NM(81), SITE(149821)); !truthy(t233746) ? t233746 : Value(!truthy(get(self, NM(3592), SITE(149822)))); })) ? get(self, NM(1621), SITE(149820)) : Value(0.0));
if (truthy(({ const Value t233748 = ({ const Value t233747 = get(self, NM(81), SITE(149823)); truthy(t233747) ? t233747 : get(self, NM(1696), SITE(149824)); }); truthy(t233748) ? t233748 : get(self, NM(3591), SITE(149825)); }))) {
(void)({ const Value t233749 = self; invoke(t233749, NM(161), SITE(149826), nullptr, uint32_t(0)); });
}
return (((less(v0_92212, Value(0.0), 1) && less(gas_92190, Value(0.05), 0)) && less(foot7_92198, Value(0.05), 0)) ? made(SHAPE(2258), {Value(0.0), Value(0.0), Value(false), listed({TX(4530)}), v0_92212}) : null);
}
}
if (!equal(get(self, NM(3591), SITE(149827)), i_92201)) {
{
(void)({ const Value t233750 = self; invoke(t233750, NM(161), SITE(149828), nullptr, uint32_t(0)); });
(void)({ const Value t233751 = i_92201; set(self, NM(3591), t233751, SITE(149829)); t233751; });
}
}
Value act5_92203 = Value(array());
if (less(dt_92188, Value(0.0), 1)) {
{
(void)({ const Value t233752 = self; const Value t233754 = get(t233752, NM(104), SITE(149830)); const Value t233755 = add(t233754, dt_92188); set(t233752, NM(104), t233755, SITE(149831)); t233755; });
(void)({ const Value t233756 = self; const Value t233758 = get(t233756, NM(835), SITE(149832)); const Value t233759 = add(t233758, dt_92188); set(t233756, NM(835), t233759, SITE(149833)); t233759; });
if (looseEqual(get(self, NM(1181), SITE(149834)), null)) {
{
(void)({ const Value t233760 = v_92187; set(self, NM(1181), t233760, SITE(149835)); t233760; });
(void)({ const double t233761 = 0.0; set(self, NM(835), Value(t233761), SITE(149836)); t233761; });
}
} else {
if (less(get(self, NM(835), SITE(149837)), Value(0.25), 1)) {
{
(void)({ const Value t233762 = self; const Value t233764 = get(t233762, NM(2414), SITE(149838)); const Value t233765 = add(t233764, Value((({ Value t233768 = ({ const Value t233766[] = {Value(({ double t233767 = (num(get(self, NM(1181), SITE(149839))) - num(v_92187)); (t233767 / num(get(self, NM(835), SITE(149840)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4271, undefined, t233766, uint32_t(3)); }); (num(t233768) - num(get(self, NM(2414), SITE(149841)))); }) * 0.6))); set(t233762, NM(2414), t233765, SITE(149842)); t233765; });
(void)({ const Value t233769 = v_92187; set(self, NM(1181), t233769, SITE(149843)); t233769; });
(void)({ const double t233770 = 0.0; set(self, NM(835), Value(t233770), SITE(149844)); t233770; });
if (truthy(shifting_92196)) {
{
}
} else {
if (less(v_92187, Value(5.0), 0)) {
{
if (truthy(({ const Value t233774 = ({ const bool t233771 = (less(v_92187, Value(0.4), 1) && less(get(self, NM(76), SITE(149845)), Value(0.003), 1)); !t233771 ? Value(t233771) : get(self, NM(2175), SITE(149846)); }); !truthy(t233774) ? t233774 : Value(({ Value t233773 = get(self, NM(2414), SITE(149847)); less(t233773, Value((num(({ const Value t233772 = get(self, NM(2202), SITE(149848)); truthy(t233772) ? t233772 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t233776 = Jmin(0.6, ({ Value t233775 = get(self, NM(117), SITE(149849)); (num(t233775) * (less(get(self, NM(76), SITE(149850)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(117), Value(t233776), SITE(149851)); t233776; });
}
}
} else {
if ((less(get(self, NM(76), SITE(149852)), Value(0.008), 0) && less(get(self, NM(201), SITE(149853)), Value(0.02), 0))) {
{
(void)({ const Value t233777 = self; const Value t233779 = get(t233777, NM(3590), SITE(149854)); const Value t233780 = add(t233779, Value((({ Value t233782 = ({ const Value t233781[] = {get(self, NM(2414), SITE(149855)), Value(0.0), Value(9.0)}; call(G.clamp24_4271, undefined, t233781, uint32_t(3)); }); (num(t233782) - num(get(self, NM(3590), SITE(149856)))); }) * 0.5))); set(t233777, NM(3590), t233780, SITE(149857)); t233780; });
(void)({ const Value t233783 = v_92187; set(self, NM(3593), t233783, SITE(149858)); t233783; });
}
} else {
if ((less(get(self, NM(76), SITE(149859)), Value(0.015), 1) && ({ Value t233786 = get(self, NM(2414), SITE(149860)); less(t233786, add(({ const Value t233784 = self; ({ const Value t233785[] = {v_92187}; invoke(t233784, NM(470), SITE(149861), t233785, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t233787 = self; const Value t233789 = get(t233787, NM(117), SITE(149862)); const Value t233790 = add(t233789, Value((({ Value t233796 = ({ const Value t233791[] = {Value(({ Value t233795 = get(self, NM(76), SITE(149863)); (num(t233795) / ({ Value t233794 = get(self, NM(2414), SITE(149864)); (num(t233794) - num(({ const Value t233792 = self; ({ const Value t233793[] = {v_92187}; invoke(t233792, NM(470), SITE(149865), t233793, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4271, undefined, t233791, uint32_t(3)); }); (num(t233796) - num(get(self, NM(117), SITE(149866)))); }) * 0.25))); set(t233787, NM(117), t233790, SITE(149867)); t233790; });
} else {
if (less(get(self, NM(76), SITE(149868)), Value(0.03), 1)) {
(void)({ const double t233801 = ({ double t233800 = (truthy(({ const Value t233799 = get(self, NM(2175), SITE(149870)); !truthy(t233799) ? t233799 : Value(({ Value t233798 = get(self, NM(2414), SITE(149871)); less(t233798, Value((num(({ const Value t233797 = get(self, NM(2202), SITE(149872)); truthy(t233797) ? t233797 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(117), SITE(149869))))); Jmin(t233800, (num(get(self, NM(117), SITE(149873))) * 1.15)); }); set(self, NM(117), Value(t233801), SITE(149874)); t233801; });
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
if (truthy(get(self, NM(1696), SITE(149875)))) {
return null;
}
Value left_92204 = get(get(dock_92189, NM(420), SITE(149876)), NM(37), SITE(149877)); double gate3_92205 = ((num(left_92204) - num(get(G.STOP_553, NM(80), SITE(149878)))) + 6.0); Value inside11_92206 = ({ const Value t233802 = get(dock_92189, NM(410), SITE(149879)); truthy(t233802) ? t233802 : Value((gate3_92205 < 0.0)); });
if (less(v_92187, Value((-0.3)), 0)) {
return null;
}
double a2_92207 = ({ double t233803 = (num(v_92187) * num(v_92187)); (t233803 / (2.0 * Jmax(0.25, (num(left_92204) - 0.2)))); }); double a3_92208 = (truthy(({ const Value t233806 = lead_92200; !truthy(t233806) ? t233806 : Value(less(get(lead_92200, NM(150), SITE(149883)), v_92187, 0)); })) ? Jmin(3.5, ({ double t233805 = ({ double t233804 = Jpow((num(v_92187) - num(get(lead_92200, NM(150), SITE(149880)))), 2.0); (t233804 / (2.0 * Jmax(0.5, (num(get(lead_92200, NM(766), SITE(149881))) - 3.0)))); }); (t233805 + (less(get(lead_92200, NM(766), SITE(149882)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_92209 = Jmax(a2_92207, a3_92208); bool push_92210 = less(gas_92190, Value(0.05), 1);
if (truthy(({ const Value t233807 = inside11_92206; !truthy(t233807) ? t233807 : Value(!truthy(get(self, NM(3592), SITE(149884)))); }))) {
{
(void)({ const bool t233808 = true; set(self, NM(3592), Value(t233808), SITE(149885)); t233808; });
(void)({ const bool t233809 = less(gas_92190, Value(0.05), 1); set(self, NM(1426), Value(t233809), SITE(149886)); t233809; });
(void)({ const bool t233810 = less(foot7_92198, Value(0.05), 1); set(self, NM(2676), Value(t233810), SITE(149887)); t233810; });
}
}
if (less(foot7_92198, Value(0.05), 0)) {
(void)({ const bool t233811 = false; set(self, NM(2676), Value(t233811), SITE(149888)); t233811; });
}
if (less(gas_92190, Value(0.05), 0)) {
(void)({ const bool t233812 = false; set(self, NM(1426), Value(t233812), SITE(149889)); t233812; });
} else {
if (truthy(({ const Value t233814 = ({ const Value t233813 = inside11_92206; !truthy(t233813) ? t233813 : Value(!truthy(get(self, NM(1426), SITE(149890)))); }); !truthy(t233814) ? t233814 : Value(less(gas_92190, Value(0.25), 1)); }))) {
(void)({ const bool t233815 = true; set(self, NM(1696), Value(t233815), SITE(149891)); t233815; });
}
}
if (truthy(get(self, NM(1696), SITE(149892)))) {
{
(void)({ const bool t233816 = false; set(self, NM(81), Value(t233816), SITE(149893)); t233816; });
(void)({ const double t233817 = 0.0; set(self, NM(76), Value(t233817), SITE(149894)); t233817; });
return null;
}
}
if (!truthy(get(self, NM(81), SITE(149895)))) {
{
if ((truthy(inside11_92206) ? ((a2_92207 > (push_92210 ? G.MOST14_4270 : 9.5)) && (a3_92208 < G.EASY_4268)) : (push_92210 && (a3_92208 < G.EASY_4268)))) {
return null;
}
if (((need3_92209 < (truthy(({ const Value t233818 = inside11_92206; truthy(t233818) ? t233818 : Value((a3_92208 >= G.EASY_4268)); })) ? G.EASY_4268 : G.FIRM_4269)) || less(v_92187, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1362), SITE(149896))) && less(gas_92190, Value(0.05), 0)) && less(foot7_92198, Value(0.05), 0)) && !less(cruise_92197, Value(0.0), 1)) && less(v_92187, Value(6.0), 1)) && less(gear_92192, Value(0.0), 1))) {
{
(void)({ const bool t233819 = true; set(self, NM(1362), Value(t233819), SITE(149897)); t233819; });
return made(SHAPE(2259), {Value(0.0), Value(0.0), Value(false), listed({TX(2714)})});
}
}
return null;
}
}
(void)({ const bool t233820 = true; set(self, NM(81), Value(t233820), SITE(149898)); t233820; });
(void)({ const Value t233821 = cruise_92197; set(self, NM(1621), t233821, SITE(149899)); t233821; });
(void)({ const double t233822 = 0.0; set(self, NM(76), Value(t233822), SITE(149900)); t233822; });
(void)({ const Value t233823 = gas_92190; set(self, NM(201), t233823, SITE(149901)); t233823; });
(void)({ const Value t233824 = act5_92203; ({ const Value t233825[] = {TX(4531)}; invoke(t233824, NM(5), SITE(149902), t233825, uint32_t(1)); }); });
}
}
if ((!truthy(inside11_92206) && (push_92210 ? (a3_92208 < 1.0) : (need3_92209 < 1.0)))) {
{
(void)({ const bool t233827 = ({ const bool t233826 = false; set(self, NM(1362), Value(t233826), SITE(149903)); t233826; }); set(self, NM(81), Value(t233827), SITE(149904)); t233827; });
(void)({ const double t233828 = 0.0; set(self, NM(76), Value(t233828), SITE(149905)); t233828; });
return null;
}
}
if (truthy(({ const Value t233831 = ({ const Value t233830 = ({ const Value t233829 = own8_92199; !truthy(t233829) ? t233829 : inside11_92206; }); !truthy(t233830) ? t233830 : Value(!truthy(get(self, NM(2676), SITE(149906)))); }); !truthy(t233831) ? t233831 : Value(less(foot7_92198, Value(0.15), 1)); }))) {
(void)({ const bool t233832 = true; set(self, NM(1696), Value(t233832), SITE(149907)); t233832; });
}
if (truthy(get(self, NM(1696), SITE(149908)))) {
{
(void)({ const bool t233833 = false; set(self, NM(81), Value(t233833), SITE(149909)); t233833; });
(void)({ const double t233834 = 0.0; set(self, NM(76), Value(t233834), SITE(149910)); t233834; });
return null;
}
}
Value wait_92211 = ({ const Value t233838 = ({ const Value t233836 = lead_92200; !truthy(t233836) ? t233836 : Value(({ Value t233835 = get(lead_92200, NM(766), SITE(149911)); less(t233835, Value((4.0 + (num(v_92187) * 0.9))), 0); })); }); !truthy(t233838) ? t233838 : Value(({ Value t233837 = get(lead_92200, NM(150), SITE(149912)); less(t233837, add(v_92187, Value(1.0)), 0); })); });
if (truthy(({ const bool t233839 = less(v_92187, Value(0.12), 0); !t233839 ? Value(t233839) : lead_92200; }))) {
{
(void)({ const double t233840 = (less(get(lead_92200, NM(766), SITE(149913)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(76), Value(t233840), SITE(149914)); t233840; });
(void)({ const double t233842 = (less(get(lead_92200, NM(766), SITE(149916)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t233841 = get(self, NM(201), SITE(149915)); add(t233841, Value((num(dt_92188) * 0.35))); })))); set(self, NM(201), Value(t233842), SITE(149917)); t233842; });
}
} else {
if (less(v_92187, Value(0.12), 0)) {
{
(void)({ const double t233843 = 0.4; set(self, NM(76), Value(t233843), SITE(149918)); t233843; });
if (!truthy(get(self, NM(2651), SITE(149919)))) {
{
(void)({ const bool t233844 = true; set(self, NM(2651), Value(t233844), SITE(149920)); t233844; });
(void)({ const Value t233845 = act5_92203; ({ const Value t233846[] = {(equal(box10_92191, Value(2.0)) ? TX(13747) : TX(26)), TX(7896)}; invoke(t233845, NM(5), SITE(149921), t233846, uint32_t(2)); }); });
}
}
}
} else {
{
double want_92213 = ({ const double t233847 = (less(left_92204, Value(0.4), 0) ? 2.3 : (less(v_92187, Value(2.6), 0) ? Jmin(3.2, need3_92209) : (less(v_92187, Value(6.0), 0) ? Jmin(5.6, need3_92209) : need3_92209))); set(self, NM(2202), Value(t233847), SITE(149922)); t233847; });
Value b_92214 = ((want_92213 < 0.6) ? Value(0.0) : ({ const Value t233848[] = {Value(({ double t233851 = (want_92213 - (0.8 * num(({ const Value t233849 = self; ({ const Value t233850[] = {v_92187}; invoke(t233849, NM(470), SITE(149923), t233850, uint32_t(1)); }); })))); (t233851 * num(get(self, NM(117), SITE(149924)))); }))}; call(G.clamp24_4271, undefined, t233848, uint32_t(1)); })); double slow4_92215 = (num(dt_92188) * ((want_92213 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t233852 = self; const Value t233854 = get(t233852, NM(76), SITE(149925)); const Value t233855 = add(t233854, ({ const Value t233856[] = {Value((num(b_92214) - num(get(self, NM(76), SITE(149926))))), Value((-Jmax(slow4_92215, ((less(v_92187, Value(4.0), 0) && less(get(self, NM(2414), SITE(149927)), Value((want_92213 + 0.8)), 1)) ? (num(dt_92188) * 4.0) : 0.0)))), Value(slow4_92215)}; call(G.clamp24_4271, undefined, t233856, uint32_t(3)); })); set(t233852, NM(76), t233855, SITE(149928)); t233855; });
(void)({ const Value t233858 = ((std::fabs((num(b_92214) - num(get(self, NM(76), SITE(149930))))) < 0.04) ? add(({ const Value t233857 = get(self, NM(162), SITE(149929)); truthy(t233857) ? t233857 : Value(0.0); }), dt_92188) : Value(0.0)); set(self, NM(162), t233858, SITE(149931)); t233858; });
(void)({ const bool t233859 = less(get(self, NM(162), SITE(149932)), Value(0.3), 1); set(self, NM(2175), Value(t233859), SITE(149933)); t233859; });
double more7_92216 = ((num(get(self, NM(2414), SITE(149934))) - want_92213) - 0.2);
if (truthy(wait_92211)) {
(void)({ const double t233861 = Jmax(0.0, ({ Value t233860 = get(self, NM(201), SITE(149935)); (num(t233860) - (num(dt_92188) * 2.5)); })); set(self, NM(201), Value(t233861), SITE(149936)); t233861; });
} else {
if (truthy(({ const Value t233863 = ({ const Value t233862 = inside11_92206; !truthy(t233862) ? t233862 : Value(less(left_92204, Value(30.0), 1)); }); !truthy(t233863) ? t233863 : Value(less(v_92187, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_92204) - 14.0))))), 0)); }))) {
(void)({ const Value t233866 = ({ const Value t233864[] = {({ Value t233865 = get(self, NM(201), SITE(149937)); add(t233865, Value((num(dt_92188) * (less(get(self, NM(2414), SITE(149938)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4271, undefined, t233864, uint32_t(3)); }); set(self, NM(201), t233866, SITE(149939)); t233866; });
} else {
if ((less(v_92187, Value(2.2), 0) && less(left_92204, Value(2.5), 1))) {
(void)({ const Value t233869 = ({ const Value t233867[] = {({ Value t233868 = get(self, NM(201), SITE(149940)); add(t233868, Value((num(dt_92188) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4271, undefined, t233867, uint32_t(3)); }); set(self, NM(201), t233869, SITE(149941)); t233869; });
} else {
if ((less(left_92204, Value(4.0), 0) || less(get(self, NM(76), SITE(149942)), Value(0.03), 1))) {
(void)({ const double t233871 = Jmax(0.0, ({ Value t233870 = get(self, NM(201), SITE(149943)); (num(t233870) - (num(dt_92188) * 2.5)); })); set(self, NM(201), Value(t233871), SITE(149944)); t233871; });
} else {
if (!truthy(shifting_92196)) {
(void)({ const Value t233875 = ({ const Value t233872[] = {({ Value t233874 = get(self, NM(201), SITE(149945)); add(t233874, Value((num(dt_92188) * num(({ const Value t233873[] = {Value((more7_92216 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4271, undefined, t233873, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4271, undefined, t233872, uint32_t(3)); }); set(self, NM(201), t233875, SITE(149946)); t233875; });
}
}
}
}
}
if (truthy(({ const Value t233880 = ({ const Value t233878 = ({ const Value t233877 = ({ const Value t233876 = box10_92191; !truthy(t233876) ? t233876 : Value(less(gear_92192, Value(1.0), 1)); }); !truthy(t233877) ? t233877 : Value(!truthy(shifting_92196)); }); !truthy(t233878) ? t233878 : Value(less(get(self, NM(104), SITE(149947)), Value(0.45), 1)); }); !truthy(t233880) ? t233880 : Value(less(rpm_92193, Value(({ double t233879 = (num(idle5_92194) * 1.7); Jmax(t233879, (num(redline_92195) * 0.24)); })), 0)); }))) {
{
(void)({ const double t233881 = 0.0; set(self, NM(104), Value(t233881), SITE(149948)); t233881; });
(void)({ const Value t233882 = act5_92203; ({ const Value t233883[] = {TX(2568)}; invoke(t233882, NM(5), SITE(149949), t233883, uint32_t(1)); }); });
}
}
if (((equal(box10_92191, Value(2.0)) && less(v_92187, Value(3.0), 0)) && less(gear_92192, Value(0.0), 1))) {
(void)({ const Value t233884 = act5_92203; ({ const Value t233885[] = {TX(13747)}; invoke(t233884, NM(5), SITE(149950), t233885, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2259), {get(self, NM(76), SITE(149951)), ((less(v_92187, Value(0.12), 0) && !truthy(lead_92200)) ? Value(0.0) : get(self, NM(201), SITE(149952))), Value(true), ({ const Value t233886 = act5_92203; ({ const Value t233887[] = {global(NM(481), SITE(149953))}; invoke(t233886, NM(4), SITE(149954), t233887, uint32_t(1)); }); })});
}
// open 141933
Value w16340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(150256)))) {
{
(void)({ const Value t234178 = ({ const Value t234177 = get(get(self, NM(619), SITE(150257)), NM(86), SITE(150258)); !t234177.none() ? t234177 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(86), t234178, SITE(150259)); t234178; });
(void)({ const Value t234187 = (equal(get(get(self, NM(162), SITE(150266)), NM(1329), SITE(150267)), Value(5.0)) ? ({ const Value t234180 = self; Value t234179 = get(t234180, NM(884), SITE(150260)); if (t234179.none()) { t234179 = ({ const Value t234184 = ({ Value t234182; t234182 = ({ const Value t234183 = get(self, NM(513), SITE(150262)); if (t234183.none()) goto L234181; get(t234183, NM(231), SITE(150263)); }); L234181: t234182; }); truthy(t234184) ? t234184 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t234180, NM(884), t234179, SITE(150261)); } t234179; }) : ({ const Value t234186 = ({ Value t234185 = G.DAY_4288; element(t234185, get(get(self, NM(162), SITE(150264)), NM(1329), SITE(150265))); }); truthy(t234186) ? t234186 : call(G.today_4290, undefined, nullptr, uint32_t(0)); })); set(self, NM(231), t234187, SITE(150268)); t234187; });
(void)({ const Value t234190 = ({ Value t234189 = get(self, NM(86), SITE(150269)); f266(t234189, made(SHAPE(2264), {get(self, NM(231), SITE(150270)), ({ Value t234188 = G.LANDS_3021; element(t234188, get(get(self, NM(162), SITE(150271)), NM(63), SITE(150272))); })})); }); set(self, NM(101), t234190, SITE(150273)); t234190; });
Value map_92297 = ({ const Value t234192 = get(({ Value t234191 = G.LANDS_3021; element(t234191, get(get(self, NM(162), SITE(150274)), NM(63), SITE(150275))); }), NM(41), SITE(150276)); truthy(t234192) ? t234192 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(619), SITE(150277)), NM(64), SITE(150278)), null) && !equal(({ const Value t234193 = get(get(self, NM(619), SITE(150279)), NM(41), SITE(150280)); truthy(t234193) ? t234193 : Value(1.0); }), map_92297))) {
(void)({ const double t234195 = ({ Value t234194 = get(self, NM(101), SITE(150281)); f262(t234194, get(self, NM(1716), SITE(150282))); }); set(self, NM(1716), Value(t234195), SITE(150283)); t234195; });
}
(void)({ const Value t234197 = ({ const Value t234196[] = {get(self, NM(101), SITE(150284))}; construct(G.Dock_4259, t234196, uint32_t(1)); }); set(self, NM(862), t234197, SITE(150285)); t234197; });
(void)({ const Value t234198 = self; ({ const Value t234199[] = {Value(true)}; invoke(t234198, NM(54), SITE(150286), t234199, uint32_t(1)); }); });
}
}
if (({ Value t234203 = ({ Value t234201; t234201 = ({ const Value t234202 = get(self, NM(2140), SITE(150287)); if (t234202.none()) goto L234200; get(t234202, NM(101), SITE(150288)); }); L234200: t234201; }); !equal(t234203, get(self, NM(101), SITE(150289))); })) {
{
(void)({ const Value t234205 = ({ const Value t234204[] = {made(SHAPE(2265), {get(self, NM(101), SITE(150290)), get(get(self, NM(162), SITE(150291)), NM(389), SITE(150292)), get(self, NM(162), SITE(150293))})}; construct(G.Weather_1302, t234204, uint32_t(1)); }); set(self, NM(2140), t234205, SITE(150294)); t234205; });
if (truthy(({ const bool t234210 = ({ Value t234209 = ({ Value t234207; t234207 = ({ const Value t234208 = get(self, NM(513), SITE(150295)); if (t234208.none()) goto L234206; get(t234208, NM(389), SITE(150296)); }); L234206: t234207; }); equal(t234209, get(get(self, NM(162), SITE(150297)), NM(389), SITE(150298))); }); !t234210 ? Value(t234210) : get(get(self, NM(513), SITE(150299)), NM(919), SITE(150300)); }))) {
(void)({ const Value t234211 = get(self, NM(2140), SITE(150301)); ({ const Value t234212[] = {get(get(self, NM(513), SITE(150302)), NM(919), SITE(150303)), Value(0.0)}; invoke(t234211, NM(341), SITE(150304), t234212, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(162), SITE(150305)), NM(389), SITE(150306)), Value(2.0))) {
{
(void)({ Value t234216 = get(self, NM(2140), SITE(150311)); ({ const Value t234215 = get(({ const Value t234213 = get(self, NM(101), SITE(150307)); ({ const Value t234214[] = {get(self, NM(1716), SITE(150308)), Value(12.0)}; invoke(t234213, NM(6), SITE(150309), t234214, uint32_t(2)); }); }), NM(84), SITE(150310)); set(t234216, NM(2419), t234215, SITE(150312)); t234215; }); });
(void)({ const Value t234217 = get(self, NM(2140), SITE(150313)); ({ const Value t234218[] = {Value(2.0), Value(true)}; invoke(t234217, NM(427), SITE(150314), t234218, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234219 = self; invoke(t234219, NM(1199), SITE(150315), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234220 = get(self, NM(2140), SITE(150316)); ({ const Value t234221[] = {get(self, NM(162), SITE(150317))}; invoke(t234220, NM(1696), SITE(150318), t234221, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(82), SITE(150319)), null) && !looseEqual(({ Value t234223; t234223 = ({ const Value t234224 = get(self, NM(513), SITE(150320)); if (t234224.none()) goto L234222; get(t234224, NM(82), SITE(150321)); }); L234222: t234223; }), null))) {
(void)({ const Value t234225 = get(get(self, NM(513), SITE(150322)), NM(82), SITE(150323)); set(self, NM(82), t234225, SITE(150324)); t234225; });
}
(void)({ const Value t234226 = null; set(self, NM(513), t234226, SITE(150325)); t234226; });
if (looseEqual(get(self, NM(82), SITE(150326)), null)) {
(void)({ const Value t234229 = ({ const Value t234227[] = {get(self, NM(101), SITE(150327)), get(get(self, NM(162), SITE(150328)), NM(82), SITE(150329)), made(SHAPE(2266), {(({ Value t234228 = get(get(self, NM(162), SITE(150333)), NM(389), SITE(150334)); equal(t234228, Value(G.LIVE2_1284)); }) ? f1701(get(get(get(self, NM(2140), SITE(150330)), NM(909), SITE(150331)), NM(2714), SITE(150332)), undefined) : null)})}; call(G.startAt_5651, undefined, t234227, uint32_t(3)); }); set(self, NM(82), t234229, SITE(150335)); t234229; });
}
return undefined;
}
// car 142431
Value w16393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_92481 = c.fn->held_()[0]; const Value w_92479 = c.fn->held_()[1]; const double H6_92489 = num(c.fn->held_()[2]);  Value c2_92531 = c[0]; Value px3_92532 = c[1]; Value py2_92533 = c[2]; Value k_92534 = c[3]; Value pitch_92535 = c[4]; Value now3_92536 = c[5]; 
double half5_92537 = (({ Value t235101 = get(element(G.ART_1167, i_92481), NM(512), SITE(151525)); (num(t235101) - num(get(element(G.ART_1167, i_92481), NM(514), SITE(151526)))); }) / 2.0); Value sc_92538 = get(self, NM(2141), SITE(151527));
(void)({ const Value t235102 = c2_92531; invoke(t235102, NM(54), SITE(151528), nullptr, uint32_t(0)); });
(void)({ const Value t235103 = c2_92531; ({ const Value t235104[] = {px3_92532, py2_92533}; invoke(t235103, NM(165), SITE(151529), t235104, uint32_t(2)); }); });
(void)({ const Value t235105 = c2_92531; ({ const Value t235106[] = {Value((-num(pitch_92535)))}; invoke(t235105, NM(531), SITE(151530), t235106, uint32_t(1)); }); });
(void)({ const Value t235107 = c2_92531; ({ const Value t235108[] = {Value((-num(px3_92532))), Value((-num(py2_92533)))}; invoke(t235107, NM(165), SITE(151531), t235108, uint32_t(2)); }); });
Value o2_92539 = made(SHAPE(2100), {Value(function(w16394, "X", 1, {px3_92532, Value(half5_92537), k_92534, self}, 2)), py2_92533, k_92534, w_92479, Value(H6_92489)});
Value mo_92540 = get(self, NM(1322), SITE(151532)); Value A3_92541 = element(G.ART_1167, i_92481);
if (truthy(get(mo_92540, NM(81), SITE(151533)))) {
(void)({ const Value t235109 = mo_92540; ({ const Value t235110[] = {c2_92531, px3_92532, py2_92533, k_92534, lengthOf(A3_92541, SITE(151534)), ({ const Value t235111 = self; invoke(t235111, NM(227), SITE(151535), nullptr, uint32_t(0)); })}; invoke(t235109, NM(514), SITE(151536), t235110, uint32_t(6)); }); });
}
(void)({ const Value t235112 = sc_92538; ({ const Value t235113[] = {c2_92531, o2_92539}; invoke(t235112, NM(1367), SITE(151537), t235113, uint32_t(2)); }); });
(void)({ const Value t235114 = sc_92538; ({ const Value t235115[] = {c2_92531, o2_92539, made(SHAPE(2289), {({ const Value t235116 = self; invoke(t235116, NM(227), SITE(151538), nullptr, uint32_t(0)); }), Value(less(({ Value t235118; t235118 = ({ const Value t235119 = get(self, NM(226), SITE(151539)); if (t235119.none()) goto L235117; get(t235119, NM(515), SITE(151540)); }); L235117: t235118; }), Value(0.05), 1)), ({ const Value t235120 = get(now3_92536, NM(205), SITE(151541)); truthy(t235120) ? t235120 : get(G.C_113, NM(60), SITE(151542)); }), get(now3_92536, NM(256), SITE(151543)), get(now3_92536, NM(190), SITE(151544)), get(mo_92540, NM(1108), SITE(151545)), get(mo_92540, NM(438), SITE(151546))})}; invoke(t235114, NM(910), SITE(151547), t235115, uint32_t(3)); }); });
if (truthy(({ const Value t235121 = get(mo_92540, NM(81), SITE(151548)); !truthy(t235121) ? t235121 : get(self, NM(432), SITE(151549)); }))) {
(void)({ const Value t235122 = mo_92540; ({ const Value t235123[] = {c2_92531, px3_92532, py2_92533, k_92534, lengthOf(A3_92541, SITE(151550)), get(A3_92541, NM(344), SITE(151551)), get(self, NM(1716), SITE(151552))}; invoke(t235122, NM(3628), SITE(151553), t235123, uint32_t(7)); }); });
}
(void)({ const Value t235124 = sc_92538; ({ const Value t235125[] = {c2_92531, o2_92539}; invoke(t235124, NM(336), SITE(151554), t235125, uint32_t(2)); }); });
(void)({ const Value t235126 = c2_92531; invoke(t235126, NM(61), SITE(151555), nullptr, uint32_t(0)); });
return undefined;
}
// function 142564
Value w16416(const Call& c) { (void)c;   const Value L2_92591 = c.fn->held_()[0]; Box* k_92601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_92602 = c[0]; Value i2_92603 = c[1]; 
if (({ Value t235220 = element(q2_92602, 2.0); less(t235220, element(element(L2_92591, k_92601->v), 2.0), 1); })) {
(void)(k_92601->v = i2_92603);
}
return undefined;
}
// function 142735
Value w16432(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_92631 = c.fn->held_()[0]; const Value done2_92633 = c.fn->held_()[1];   
(void)({ const bool t235334 = true; set(self, NM(459), Value(t235334), SITE(151722)); t235334; });
(void)({ const bool t235335 = true; set(el2_92631, NM(931), Value(t235335), SITE(151723)); t235335; });
(void)({ const Value t235336 = TX(26); set(el2_92631, NM(2246), t235336, SITE(151724)); t235336; });
(void)({ Value t235338; t235338 = ({ const Value t235339 = done2_92633; if (t235339.none()) goto L235337; call(t235339, undefined, nullptr, uint32_t(0)); }); L235337: t235338; });
return undefined;
}
// function 142884
Value w16440(const Call& c) { (void)c;     Value a2_92687 = c[0]; 
return listed({element(a2_92687, 0.0), element(a2_92687, 2.0)});
}
// side7 142981
bool f16459(Value c2_92726, Value p_92718) { 
return (!equal(element(c2_92726, 0.0), TX(1423)) || ({ double t235709 = std::fabs(num(({ const Value t235704 = ({ Value t235703 = get(p_92718, NM(3645), SITE(152010)); element(t235703, num(({ const Value t235701 = c2_92726; ({ const Value t235702[] = {Value(1.0), Value((-1.0))}; invoke(t235701, NM(197), SITE(152011), t235702, uint32_t(2)); }); }))); }); !t235704.none() ? t235704 : Value(0.0); }))); (t235709 >= std::fabs(num(({ const Value t235708 = ({ Value t235707 = get(p_92718, NM(3645), SITE(152012)); element(t235707, double(i32(num(({ const Value t235705 = c2_92726; ({ const Value t235706[] = {Value(1.0), Value((-1.0))}; invoke(t235705, NM(197), SITE(152013), t235706, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t235708.none() ? t235708 : Value(0.0); })))); }));
}
Value w16459(const Call& c) { (void)c; const Value p_92718 = c.fn->held_()[0]; return Value(f16459(c[0], p_92718)); }
// lasting 143152
Value w16481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92773 = c[0]; Value dt_92774 = c[1]; Value road6_92775 = c[2]; 
Box* s2_92776 = box(Value(0.0)); Box* w_92777 = box(Value(0.0));
double v_92779 = std::fabs(num(({ const Value t235836 = get(t_92773, NM(1777), SITE(152128)); truthy(t235836) ? t235836 : Value(0.0); }))); Value beat3_92780 = Value(function(w16483, "beat3", 1, {self}, 2));
if ((less(get(t_92773, NM(2287), SITE(152129)), Value(0.0), 1) && !less(get(t_92773, NM(2211), SITE(152130)), Value(0.0), 1))) {
(void)f16482((truthy(({ const Value t235837[] = {Value(5.0)}; call(beat3_92780, undefined, t235837, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_92776, w_92777);
}
double slip3_92781 = std::fabs(num(({ const Value t235838 = get(t_92773, NM(1935), SITE(152131)); truthy(t235838) ? t235838 : Value(0.0); })));
if ((((slip3_92781 > 0.12) && (std::fabs(num(({ const Value t235839 = get(t_92773, NM(2399), SITE(152132)); truthy(t235839) ? t235839 : Value(0.0); }))) > (v_92779 + 4.0))) && less(get(t_92773, NM(2397), SITE(152133)), Value(0.1), 1))) {
(void)({ double t235842 = (0.1 + (0.22 * num(({ const Value t235840[] = {Value(slip3_92781)}; call(G.clamp28_4316, undefined, t235840, uint32_t(1)); })))); f16482(t235842, (0.22 + (0.5 * num(({ const Value t235841[] = {Value(slip3_92781)}; call(G.clamp28_4316, undefined, t235841, uint32_t(1)); })))), s2_92776, w_92777); });
}
if (less(get(t_92773, NM(2294), SITE(152134)), Value(0.0), 1)) {
(void)({ double t235845 = (truthy(({ const Value t235843[] = {Value(12.0)}; call(beat3_92780, undefined, t235843, uint32_t(1)); })) ? 0.42 : 0.08); f16482(t235845, (truthy(({ const Value t235844[] = {Value(12.0)}; call(beat3_92780, undefined, t235844, uint32_t(1)); })) ? 0.5 : 0.1), s2_92776, w_92777); });
} else {
if ((less(get(t_92773, NM(957), SITE(152135)), Value(0.0), 1) && (v_92779 > 5.0))) {
(void)f16482(0.38, 0.3, s2_92776, w_92777);
}
}
{
double c2_92785 = (1.0 - num(({ const Value t235846 = get(t_92773, NM(1845), SITE(152136)); !t235846.none() ? t235846 : Value(1.0); }))); Value x_92786 = ({ const Value t235847[] = {Value((c2_92785 * 1.15))}; call(G.clamp28_4316, undefined, t235847, uint32_t(1)); }); double grip_92787 = Jpow((1.0 - ({ double t235848 = (num(x_92786) * num(x_92786)); (t235848 * (3.0 - (2.0 * num(x_92786)))); })), 1.5); bool half5_92788 = (((less(get(t_92773, NM(2211), SITE(152137)), Value(0.0), 1) && !equal(({ const Value t235849 = get(t_92773, NM(57), SITE(152138)); truthy(t235849) ? t235849 : Value(0.0); }), Value(0.0))) && (c2_92785 > 0.3)) && (c2_92785 < 0.8));
if (truthy(({ const Value t235851 = ({ const bool t235850 = half5_92788; !t235850 ? Value(t235850) : get(self, NM(450), SITE(152139)); }); !truthy(t235851) ? t235851 : Value((grip_92787 > 0.03)); }))) {
{
(void)({ const bool t235852 = false; set(self, NM(450), Value(t235852), SITE(152140)); t235852; });
(void)({ const Value t235853 = self; ({ const Value t235854[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t235853, NM(836), SITE(152141), t235854, uint32_t(3)); }); });
}
}
if ((c2_92785 > 0.8)) {
(void)({ const bool t235855 = true; set(self, NM(450), Value(t235855), SITE(152142)); t235855; });
}
if ((half5_92788 && (less(get(t_92773, NM(3658), SITE(152143)), Value(0.0), 1) || (v_92779 < 8.0)))) {
{
double r_92789 = (0.75 + (0.25 * std::sin((num(get(self, NM(809), SITE(152144))) * 73.0))));
(void)f16482((0.05 * r_92789), ((0.1 + (0.22 * num(({ const Value t235856[] = {Value((grip_92787 * 3.0))}; call(G.clamp28_4316, undefined, t235856, uint32_t(1)); })))) * r_92789), s2_92776, w_92777);
}
}
}
if ((less(get(t_92773, NM(2193), SITE(152145)), Value(0.0), 1) && less(get(t_92773, NM(2211), SITE(152146)), Value(0.0), 1))) {
(void)f16482(0.1, (truthy(({ const Value t235857[] = {Value(14.0)}; call(beat3_92780, undefined, t235857, uint32_t(1)); })) ? 0.42 : 0.1), s2_92776, w_92777);
}
if ((less(get(t_92773, NM(1974), SITE(152147)), Value(0.0), 1) && (v_92779 > 4.0))) {
{
Value f3_92790 = ({ const Value t235858[] = {Value((v_92779 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4316, undefined, t235858, uint32_t(3)); });
(void)f16482((truthy(({ const Value t235859[] = {f3_92790}; call(beat3_92780, undefined, t235859, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_92776, w_92777);
}
}
if (truthy(road6_92775)) {
{
double q2_92791 = ({ Value t235863 = ({ const Value t235860[] = {({ const Value t235861 = get(road6_92775, NM(2112), SITE(152148)); truthy(t235861) ? t235861 : Value(0.0); })}; call(G.clamp28_4316, undefined, t235860, uint32_t(1)); }); (num(t235863) * num(({ const Value t235862[] = {Value((v_92779 / 35.0))}; call(G.clamp28_4316, undefined, t235862, uint32_t(1)); }))); });
if ((q2_92791 > 0.04)) {
{
double r_92792 = (0.7 + ({ double t235864 = (0.3 * std::sin((num(get(self, NM(809), SITE(152149))) * 41.0))); (t235864 * std::sin((num(get(self, NM(809), SITE(152150))) * 27.3))); }));
(void)f16482(((0.42 * q2_92791) * r_92792), ((0.3 * q2_92791) * r_92792), s2_92776, w_92777);
}
}
if (truthy(({ const Value t235866 = ({ const Value t235865 = get(road6_92775, NM(265), SITE(152151)); !truthy(t235865) ? t235865 : Value((v_92779 > 15.0)); }); !truthy(t235866) ? t235866 : Value((v_92779 < 150.0)); }))) {
(void)({ const Value t235867 = self; ({ const Value t235868[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t235867, NM(836), SITE(152152), t235868, uint32_t(3)); }); });
}
if (less(get(road6_92775, NM(2154), SITE(152153)), Value(0.0), 1)) {
{
(void)({ const Value t235869 = self; ({ const Value t235870[] = {Value((70.0 + (90.0 * num(get(road6_92775, NM(2154), SITE(152154)))))), Value((0.35 + (0.5 * num(get(road6_92775, NM(2154), SITE(152155)))))), Value((0.3 + (0.4 * num(get(road6_92775, NM(2154), SITE(152156))))))}; invoke(t235869, NM(836), SITE(152157), t235870, uint32_t(3)); }); });
(void)({ const Value t235871 = self; ({ const Value t235872[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_92775, NM(2154), SITE(152158)))))), Value(0.1), Value(210.0)}; invoke(t235871, NM(836), SITE(152159), t235872, uint32_t(4)); }); });
(void)({ const double t235873 = 0.0; set(road6_92775, NM(2154), Value(t235873), SITE(152160)); t235873; });
}
}
}
}
return listed({s2_92776->v, w_92777->v});
}
// on13 143154
Value f16482(double a2_92782, double b_92783, Box* s2_92776, Box* w_92777) { 
(void)(s2_92776->v = Value(Jmax(num(s2_92776->v), a2_92782)));
(void)(w_92777->v = Value(Jmax(num(w_92777->v), b_92783)));
return undefined;
}
// clean 144610
Value w16619(const Call& c) { (void)c;     Value s2_93061 = c[0]; Value t236390 = c[1]; if (t236390.undef()) t236390 = Value(6.0); Value n3_93062 = t236390; 
return made(SHAPE(2308), {TX(2959), n3_93062, glue({n3_93062, TX(13908)}), Value(true)});
}
// beat 144615
Value w16624(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93069 = c[0]; 
Value cls_93070 = ({ const Value t236394[] = {s2_93069}; call(G.classFor_4482, undefined, t236394, uint32_t(1)); }); Value l_93071 = ({ const Value t236397 = ({ const Value t236395 = global(NM(2), SITE(152525)); ({ const Value t236396[] = {G.RIVALS_4387}; invoke(t236395, NM(421), SITE(152526), t236396, uint32_t(1)); }); }); ({ const Value t236398[] = {Value(function(w16625, "", 1, {cls_93070}, 2))}; invoke(t236397, NM(4), SITE(152527), t236398, uint32_t(1)); }); }); Value id_93072 = ({ const Value t236399[] = {s2_93069, l_93071}; call(G.pick4_4338, undefined, t236399, uint32_t(2)); });
return made(SHAPE(2311), {TX(2962), id_93072, Value(2.0), glue({TX(3264), get(element(G.RIVALS_4387, id_93072), NM(97), SITE(152528)), TX(13914)})});
}
// text 144675
Value w16640(const Call& c) { (void)c;      
return TX(13922);
}
// buy 144883
Value w16731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93182 = c[0]; Value id_93183 = c[1]; 
(void)({ const Value t236633[] = {s2_93182}; call(G.free2_4494, undefined, t236633, uint32_t(1)); });
Value l_93184 = ({ const Value t236634 = get(s2_93182, NM(1691), SITE(152725)); ({ const Value t236635[] = {Value(function(w16732, "", 1, {id_93183}, 2))}; invoke(t236634, NM(332), SITE(152726), t236635, uint32_t(1)); }); });
(void)({ const Value t236636[] = {l_93184, TX(13964)}; call(G.need2_4493, undefined, t236636, uint32_t(2)); });
(void)({ const Value t236637[] = {Value(less(lengthOf(get(s2_93182, NM(1375), SITE(152727)), SITE(152728)), Value(4.0), 0)), TX(13972)}; call(G.need2_4493, undefined, t236637, uint32_t(2)); });
(void)({ const Value t236638[] = {s2_93182, get(l_93184, NM(497), SITE(152729))}; call(G.cash_4496, undefined, t236638, uint32_t(2)); });
(void)f4660(s2_93182, Value((-num(get(l_93184, NM(497), SITE(152730))))), TX(3166));
Value car3_93185 = get(l_93184, NM(910), SITE(152731));
for (Walk t236639(get(l_93184, NM(1821), SITE(152732))); t236639.next();) { Value f3_93187 = t236639.now();
{
Value x_93188 = ({ const Value t236640 = get(car3_93185, NM(1838), SITE(152733)); ({ const Value t236641[] = {Value(function(w16733, "", 1, {f3_93187}, 2))}; invoke(t236640, NM(332), SITE(152734), t236641, uint32_t(1)); }); });
if (truthy(x_93188)) {
(void)({ const bool t236642 = true; set(x_93188, NM(1821), Value(t236642), SITE(152735)); t236642; });
}
}
}
(void)({ const Value t236643 = get(l_93184, NM(497), SITE(152736)); set(car3_93185, NM(1860), t236643, SITE(152737)); t236643; });
(void)({ const Value t236644 = get(s2_93182, NM(1375), SITE(152738)); ({ const Value t236645[] = {car3_93185}; invoke(t236644, NM(5), SITE(152739), t236645, uint32_t(1)); }); });
(void)({ const Value t236648 = ({ const Value t236646 = get(s2_93182, NM(1691), SITE(152740)); ({ const Value t236647[] = {Value(function(w16734, "", 1, {l_93184}, 2))}; invoke(t236646, NM(4), SITE(152741), t236647, uint32_t(1)); }); }); set(s2_93182, NM(1691), t236648, SITE(152742)); t236648; });
(void)({ Value t236651 = get(s2_93182, NM(1852), SITE(152745)); ({ const Value t236650 = add(({ const Value t236649 = get(get(s2_93182, NM(1852), SITE(152743)), NM(2021), SITE(152744)); truthy(t236649) ? t236649 : Value(0.0); }), Value(1.0)); set(t236651, NM(2021), t236650, SITE(152746)); t236650; }); });
(void)({ const Value t236652[] = {s2_93182, ({ const Value t236653[] = {s2_93182, TX(4333), listed({glue({TX(13973), ({ const Value t236654[] = {get(car3_93185, NM(92), SITE(152747))}; call(G.a_4357, undefined, t236654, uint32_t(1)); }), TX(2913), ({ const Value t236655[] = {get(l_93184, NM(497), SITE(152748))}; call(G.money_4333, undefined, t236655, uint32_t(1)); }), TX(2606), (truthy(({ const Value t236656 = get(l_93184, NM(1821), SITE(152749)); ({ const Value t236657[] = {Value(function(w16735, "", 1, {}, 2))}; invoke(t236656, NM(8), SITE(152750), t236657, uint32_t(1)); }); })) ? TX(13974) : TX(13975))}), glue({({ const Value t236658[] = {get(l_93184, NM(497), SITE(152751))}; call(G.money_4333, undefined, t236658, uint32_t(1)); }), TX(13976), ({ const Value t236659[] = {get(car3_93185, NM(92), SITE(152752))}; call(G.a_4357, undefined, t236659, uint32_t(1)); }), TX(2645)}), glue({({ const Value t236660[] = {({ const Value t236661[] = {get(car3_93185, NM(92), SITE(152753))}; call(G.a_4357, undefined, t236661, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236660, uint32_t(1)); }), TX(13977), ({ const Value t236662[] = {get(l_93184, NM(497), SITE(152754))}; call(G.money_4333, undefined, t236662, uint32_t(1)); }), TX(13978), (truthy(get(l_93184, NM(1986), SITE(152755))) ? TX(13979) : TX(13980))})})}; call(G.say2_4342, undefined, t236653, uint32_t(3)); })}; call(G.note_4400, undefined, t236652, uint32_t(2)); });
return undefined;
}
// weekly 145600
Value w16814(const Call& c) { Globals& G = *now_; (void)c;     Value l_93426 = c[0]; 
return ({ const Value t237689 = get(l_93426, NM(1826), SITE(153523)); truthy(t237689) ? t237689 : ({ const Value t237688[] = {Value(Jround((num(get(l_93426, NM(1181), SITE(153524))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4329, undefined, t237688, uint32_t(3)); }); });
}
// function 146751
Value w16928(const Call& c) { (void)c;     Value c3_93667 = c[0]; 
return Value(less(get(c3_93667, NM(1817), SITE(154400)), Value(20.0), 1));
}
// function 146771
Value w16943(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0]; const Value j_93688 = c.fn->held_()[1];  const Value t238788 = c[0]; needObject(t238788); Value h4_93694 = get(t238788, NM(167), SITE(154653)); Value q2_93695 = get(t238788, NM(529), SITE(154654)); 
return ({ const Value t238789[] = {get(element(G.HANDS_4368, h4_93694), NM(18), SITE(154655)), listed({TX(615), get(c2_93671, NM(1), SITE(154656)), j_93688, h4_93694}), made(SHAPE(688), {get(q2_93695, NM(505), SITE(154657)), get(q2_93695, NM(1885), SITE(154658)), Value(1.0), get(q2_93695, NM(833), SITE(154659)), (equal(h4_93694, TX(2726)) ? glue({get(q2_93695, NM(1885), SITE(154660)), TX(2796), (less(get(q2_93695, NM(1885), SITE(154661)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14480), Value(Jround((num(get(q2_93695, NM(896), SITE(154662))) * 100.0))), TX(14481)}) : glue({get(element(G.HANDS_4368, h4_93694), NM(204), SITE(154663)), (less(get(q2_93695, NM(1890), SITE(154664)), Value(1.0), 1) ? TX(14482) : TX(26))}))})}; call(G.ch_4550, undefined, t238789, uint32_t(3)); });
}
// won 147132
Value w17046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_93929 = c[0]; 
Value run9_93930 = get(self, NM(311), SITE(155602));
return (truthy(({ Value t239499; t239499 = ({ const Value t239500 = run9_93930; if (t239500.none()) goto L239498; get(t239500, NM(2003), SITE(155610)); }); L239498: t239499; })) ? ({ const Value t239497[] = {made(SHAPE(720), {get(res_93929, NM(1449), SITE(155603)), get(res_93929, NM(1954), SITE(155604)), get(run9_93930, NM(1956), SITE(155605))}), get(run9_93930, NM(2003), SITE(155606)), made(SHAPE(767), {get(run9_93930, NM(1955), SITE(155607)), get(run9_93930, NM(906), SITE(155608)), get(run9_93930, NM(59), SITE(155609))})}; call(G.decide_6247, undefined, t239497, uint32_t(3)); }) : null);
}
// hear 147145
Value w17050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_93948 = c[0]; Value broke_93949 = c[1]; Value hand5_93950 = c[2]; 
const Value t239564 = get(self, NM(3339), SITE(155670)); needObject(t239564); Value S37_93951 = get(t239564, NM(575), SITE(155671)); Value host4_93952 = get(t239564, NM(2086), SITE(155672));
if (!truthy(car3_93948)) {
return ({ const Value t239565 = self; invoke(t239565, NM(2006), SITE(155673), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_93951, NM(2191), SITE(155674)))) {
return undefined;
}
if (!truthy(get(self, NM(1362), SITE(155675)))) {
(void)({ const Value t239566 = self; ({ const Value t239567[] = {made(SHAPE(2398), {Value(true), car3_93948, Value(true)})}; invoke(t239566, NM(350), SITE(155676), t239567, uint32_t(1)); }); });
}
(void)({ const Value t239568 = car3_93948; set(get(S37_93951, NM(2191), SITE(155677)), NM(910), t239568, SITE(155678)); t239568; });
(void)({ const Value t239569 = get(car3_93948, NM(92), SITE(155679)); set(S37_93951, NM(92), t239569, SITE(155680)); t239569; });
(void)({ const Value t239570 = ({ 0.0; undefined; }); set(S37_93951, NM(2210), t239570, SITE(155681)); t239570; });
(void)({ const Value t239571 = TX(2185); set(S37_93951, NM(1000), t239571, SITE(155682)); t239571; });
if (truthy(hand5_93950)) {
(void)({ const Value t239573 = ({ Obj* t239572 = object(2); copyInto(t239572, get(S37_93951, NM(2217), SITE(155683))); t239572->put(NM(488), Value(2.0)); Value{t239572}; }); set(S37_93951, NM(2217), t239573, SITE(155684)); t239573; });
}
(void)({ const Value t239574 = get(self, NM(3339), SITE(155685)); invoke(t239574, NM(3704), SITE(155686), nullptr, uint32_t(0)); });
(void)({ const Value t239575[] = {get(self, NM(179), SITE(155688))}; call(global(NM(2228), SITE(155687)), undefined, t239575, uint32_t(1)); });
(void)({ const Value t239576 = host4_93952; ({ const Value t239577[] = {TX(4384), made(SHAPE(58), {Value(true)})}; invoke(t239576, NM(2207), SITE(155689), t239577, uint32_t(2)); }); });
if (truthy(hand5_93950)) {
{
(void)({ const Value t239578 = host4_93952; ({ const Value t239579[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value(0.0)})}; invoke(t239578, NM(2207), SITE(155690), t239579, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_93953 = ({ const Value t239580 = global(NM(1009), SITE(155691)); invoke(t239580, NM(919), SITE(155692), nullptr, uint32_t(0)); });
(void)({ const Value t239581 = host4_93952; ({ const Value t239582[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value(0.0)})}; invoke(t239581, NM(2207), SITE(155693), t239582, uint32_t(2)); }); });
(void)({ const Value t239583[] = {Value(function(w17051, "", 0, {host4_93952, self}, 2)), Value(500.0)}; call(global(NM(1011), SITE(155694)), undefined, t239583, uint32_t(2)); });
(void)({ const Value t239585 = ({ const Value t239584[] = {Value(function(w17052, "", 0, {host4_93952, t0_93953, broke_93949, S37_93951, car3_93948, self}, 2)), Value(60.0)}; call(global(NM(2231), SITE(155695)), undefined, t239584, uint32_t(2)); }); set(self, NM(179), t239585, SITE(155696)); t239585; });
return undefined;
}
// extras 148424
Value w17204(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6328;
}
// function 149079
Value w17268(const Call& c) { (void)c;   const Value c2_94428 = c.fn->held_()[0]; const Value near13_94424 = c.fn->held_()[1]; const Value R3_94429 = c.fn->held_()[2]; const double deck4_94427 = num(c.fn->held_()[3]);  Value p_94430 = c[0]; 
return ({ const Value t240794 = p_94430; ({ const Value t240795[] = {c2_94428, Value(0.0), Value(function(w17269, "", 1, {near13_94424, R3_94429, Value(deck4_94427)}, 2))}; invoke(t240794, NM(410), SITE(156724), t240795, uint32_t(3)); }); });
}
// at 149531
Value w17353(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_94659 = c.fn->held_()[0]; const Value w_94658 = c.fn->held_()[1]; const Value P14_94656 = c.fn->held_()[2];  Value t_94660 = c[0]; 
double u_94661 = ({ Value t241327 = ({ const Value t241325[] = {t_94660, add(t0_94659, Value(0.2)), add(t0_94659, Value(0.9))}; call(G.S17_4636, undefined, t241325, uint32_t(3)); }); (num(t241327) * (1.0 - num(({ const Value t241326[] = {t_94660, add(t0_94659, Value(2.4)), add(t0_94659, Value(3.0))}; call(G.S17_4636, undefined, t241326, uint32_t(3)); })))); });
return made(SHAPE(2419), {({ const Value t241328 = w_94658; ({ const Value t241329[] = {t_94660}; invoke(t241328, NM(6), SITE(157154), t241329, uint32_t(1)); }); }), ((u_94661 > 0.02) ? listed({Value(function(w17354, "", 1, {P14_94656, Value(u_94661)}, 2))}) : Value(array()))});
}
// function 149535
Value w17356(const Call& c) { (void)c;   const double u_94661 = num(c.fn->held_()[0]);  Value p3_94664 = c[0]; 
(void)({ const Value t241338 = p3_94664; ({ const Value t241339[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_94661)), TX(14726)}; invoke(t241338, NM(108), SITE(157162), t241339, uint32_t(5)); }); });
{ double n3_94665 = 0.0;
for (; (n3_94665 < 4.0); (n3_94665 = (n3_94665 + 1.0))) {
(void)({ const Value t241341 = p3_94664; ({ const Value t241342[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_94665 * 0.022) * u_94661)))}), listed({Value(0.055), Value((0.015 + ((n3_94665 * 0.022) * u_94661)))})}), TX(1643), Value(0.006)}; invoke(t241341, NM(168), SITE(157163), t241342, uint32_t(3)); }); });
} }
return undefined;
}
// function 149624
Value w17389(const Call& c) { (void)c;     Value c2_94725 = c[0]; 
return Value((less(({ const Value t241543 = get(c2_94725, NM(1826), SITE(157306)); truthy(t241543) ? t241543 : Value(1.0); }), Value(4.0), 0) || less(get(c2_94725, NM(1826), SITE(157307)), Value(18.0), 1)));
}
// host 149646
Value w17405(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4728;
}
// at 150999
Value w17556(const Call& c) { (void)c;   const Value a2_95046 = c.fn->held_()[0];  Value t_95050 = c[0]; 
Value q2_95051 = ({ const Value t242471 = a2_95046; ({ const Value t242472[] = {t_95050}; invoke(t242471, NM(6), SITE(158030), t242472, uint32_t(1)); }); });
for (Walk t242473(({ const Value t242474 = get(q2_95051, NM(2084), SITE(158031)); truthy(t242474) ? t242474 : Value(array()); })); t242473.next();) { Value m3_95052 = t242473.now();
{
if ((equal(get(m3_95052, NM(889), SITE(158032)), TX(3092)) || equal(get(m3_95052, NM(889), SITE(158033)), TX(934)))) {
(void)({ const Value t242475 = TX(4084); set(m3_95052, NM(889), t242475, SITE(158034)); t242475; });
}
}
}
return q2_95051;
}
// play 151712
Value w17708(const Call& c) { (void)c;   const Value d_95446 = c.fn->held_()[0];  Value c2_95447 = c[0]; 
return f5380(c2_95447, d_95446);
}
// wrecked 152069
Value w17734(const Call& c) { Globals& G = *now_; (void)c;     Value d_95521 = c[0]; Value G15_95522 = c[1]; 
return (equal(get(d_95521, NM(117), SITE(158782)), TX(4125)) ? made(SHAPE(927), {Value(1.0)}) : ({ const Value t243747[] = {d_95521}; call(G.lying4_4796, undefined, t243747, uint32_t(1)); }));
}
// at 153382
Value w17836(const Call& c) { (void)c;   const Value w_95792 = c.fn->held_()[0]; const Value k_95795 = c.fn->held_()[1]; const Value t0_95796 = c.fn->held_()[2]; const double a2_95793 = num(c.fn->held_()[3]); const Value P14_95791 = c.fn->held_()[4]; const Value h4_95794 = c.fn->held_()[5];  Value t_95798 = c[0]; 
Value m3_95799 = ({ const Value t244262 = w_95792; ({ const Value t244263[] = {t_95798}; invoke(t244262, NM(6), SITE(159200), t244263, uint32_t(1)); }); }); Value q2_95800 = ({ const Value t244264 = k_95795; ({ const Value t244265[] = {t_95798}; invoke(t244264, NM(6), SITE(159201), t244265, uint32_t(1)); }); }); Value front6_95801 = (truthy(m3_95799) ? (less(t_95798, t0_95796, 0) ? get(m3_95799, NM(0), SITE(159202)) : Value(a2_95793)) : Value(a2_95793)); Value gone2_95802 = (truthy(({ const Value t244267 = q2_95800; !truthy(t244267) ? t244267 : Value(less(t_95798, Value(({ Value t244266 = get(k_95795, NM(104), SITE(159205)); (num(t244266) - (((a2_95793 - num(get(P14_95791, NM(37), SITE(159206)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_95800, NM(0), SITE(159203)) : Value((less(t_95798, Value((num(get(k_95795, NM(104), SITE(159204))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2473), {({ const Value t244268 = h4_95794; ({ const Value t244269[] = {t_95798}; invoke(t244268, NM(6), SITE(159207), t244269, uint32_t(1)); }); }), listed({({ const Value t244271 = m3_95799; !truthy(t244271) ? t244271 : ({ Obj* t244270 = object(4); copyInto(t244270, m3_95799); t244270->put(NM(10), TX(613)); t244270->put(NM(131), TX(3600)); t244270->put(NM(619), Value(1.0)); Value{t244270}; }); }), q2_95800}), ({ const Value t244274 = ({ const Value t244272 = global(NM(136), SITE(159208)); ({ const Value t244273[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w17837, "", 2, {P14_95791}, 2))}; invoke(t244272, NM(80), SITE(159209), t244273, uint32_t(2)); }); }); ({ const Value t244275[] = {Value(function(w17838, "", 1, {front6_95801, gone2_95802}, 2))}; invoke(t244274, NM(4), SITE(159210), t244275, uint32_t(1)); }); })});
}
// at 153508
Value w17873(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95912 = c.fn->held_()[0]; const Value t0_95913 = c.fn->held_()[1]; const Value x_95911 = c.fn->held_()[2];  Value t_95914 = c[0]; 
Value m3_95915 = ({ const Value t244581 = w_95912; ({ const Value t244582[] = {t_95914}; invoke(t244581, NM(6), SITE(159450), t244582, uint32_t(1)); }); });
return made(SHAPE(2419), {m3_95915, (truthy(({ const Value t244583[] = {t_95914, t0_95913, add(t0_95913, Value(3.2))}; call(G.on9_4859, undefined, t244583, uint32_t(3)); })) ? listed({Value(function(w17874, "", 1, {x_95911, t_95914}, 2))}) : Value(array()))});
}
// X 154634
Value w18038(const Call& c) { (void)c;   const double cx_96321 = num(c.fn->held_()[0]); const double k_96317 = num(c.fn->held_()[1]);  Value m3_96323 = c[0]; 
return Value((cx_96321 + (num(m3_96323) * k_96317)));
}
// paint 154661
Value w18045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96339 = c[0]; Value w_96340 = c[1]; Value h4_96341 = c[2]; Value t246145 = c[3]; if (t246145.undef()) t246145 = Value(1.0); Value d_96342 = t246145; 
(void)({ const Value t246146 = self; ({ const Value t246147[] = {w_96340, h4_96341}; invoke(t246146, NM(3644), SITE(160981), t246147, uint32_t(2)); }); });
Value V3_96343 = get(self, NM(2101), SITE(160982)); Value P14_96344 = get(self, NM(424), SITE(160983)); Value k_96345 = get(V3_96343, NM(117), SITE(160984)); Value run9_96346 = get(self, NM(311), SITE(160985)); Value tell_96347 = get(self, NM(2015), SITE(160986)); Value cam_96348 = get(self, NM(1326), SITE(160987)); Value z_96349 = get(cam_96348, NM(88), SITE(160988)); double ox_96350 = ({ double t246148 = (num(w_96340) / 2.0); (t246148 - (num(get(cam_96348, NM(0), SITE(160989))) * num(z_96349))); }); double oy_96351 = ({ double t246149 = (num(h4_96341) / 2.0); (t246149 - (num(get(cam_96348, NM(33), SITE(160990))) * num(z_96349))); }); Value s2_96352 = ({ const Value t246150 = self; invoke(t246150, NM(499), SITE(160991), nullptr, uint32_t(0)); }); Value G15_96353 = get(self, NM(404), SITE(160992)); bool rudy_96354 = equal(get(self, NM(398), SITE(160993)), TX(2730)); Value R3_96355 = ({ Value t246151 = G.PLACE4_4814; element(t246151, get(self, NM(398), SITE(160994))); }); bool marta_96356 = equal(get(self, NM(398), SITE(160995)), TX(2732)); Value a2_96357 = (truthy(run9_96346) ? ({ const Value t246152 = run9_96346; ({ const Value t246153[] = {get(run9_96346, NM(832), SITE(160996))}; invoke(t246152, NM(6), SITE(160997), t246153, uint32_t(1)); }); }) : ({ const Value t246154 = self; ({ const Value t246155[] = {(truthy(tell_96347) ? ({ const Value t246156 = tell_96347; ({ const Value t246157[] = {get(tell_96347, NM(104), SITE(160998))}; invoke(t246156, NM(6), SITE(160999), t246157, uint32_t(1)); }); }) : Value(object()))}; invoke(t246154, NM(3797), SITE(161000), t246155, uint32_t(1)); }); })); bool busy3_96358 = !!truthy(run9_96346);
(void)({ const Value t246158 = global(NM(2), SITE(161001)); ({ const Value t246159[] = {s2_96352, get(a2_96357, NM(162), SITE(161002))}; invoke(t246158, NM(406), SITE(161003), t246159, uint32_t(2)); }); });
(void)({ const Value t246160 = get(a2_96357, NM(1427), SITE(161004)); set(s2_96352, NM(1427), t246160, SITE(161005)); t246160; });
(void)({ const Value t246161 = s2_96352; set(self, NM(162), t246161, SITE(161006)); t246161; });
(void)({ const Value t246162 = z_96349; set(G.Pen2_1335, NM(88), t246162, SITE(161007)); t246162; });
Value part_96359 = get(get(self, NM(529), SITE(161008)), NM(350), SITE(161009)); Value car3_96360 = ({ Obj* t246163 = object(3); copyInto(t246163, (truthy(({ const bool t246166 = !busy3_96358; !t246166 ? Value(t246166) : part_96359; })) ? (truthy(({ const Value t246164 = listed({TX(2595), TX(2596)}); ({ const Value t246165[] = {part_96359}; invoke(t246164, NM(249), SITE(161011), t246165, uint32_t(1)); }); })) ? made(SHAPE(927), {Value(1.0)}) : made(SHAPE(241), {Value((truthy(get(G15_96353, NM(910), SITE(161010))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t246163, (truthy(({ Value t246168; t246168 = ({ const Value t246169 = tell_96347; if (t246169.none()) goto L246167; get(t246169, NM(616), SITE(161013)); }); L246167: t246168; })) ? made(SHAPE(241), {get(tell_96347, NM(616), SITE(161012))}) : Value(0.0))); copyInto(t246163, get(a2_96357, NM(910), SITE(161014))); Value{t246163}; }); double up6_96361 = ({ Value t246177 = ({ const Value t246170 = get(car3_96360, NM(616), SITE(161015)); truthy(t246170) ? t246170 : Value(0.0); }); Jmax(num(t246177), num(({ const Value t246176 = ({ Value t246172; t246172 = ({ const Value t246173 = R3_96355; if (t246173.none()) goto L246171; const Value t246174 = get(t246173, NM(438), SITE(161016)); if (t246174.none()) goto L246171; ({ const Value t246175[] = {G15_96353}; call(t246174, t246173, t246175, uint32_t(1)); }); }); L246171: t246172; }); truthy(t246176) ? t246176 : Value(0.0); }))); }); Value B12_96362 = get(V3_96343, NM(67), SITE(161017)); Value p_96363 = ({ const Value t246178[] = {x_96339, k_96345}; construct(G.Pen2_1335, t246178, uint32_t(2)); }); Value X_96364 = get(V3_96343, NM(90), SITE(161018));
(void)({ const double t246179 = up6_96361; set(car3_96360, NM(616), Value(t246179), SITE(161019)); t246179; });
(void)({ const Value t246180 = made(SHAPE(2508), {get(a2_96357, NM(353), SITE(161020)), get(a2_96357, NM(1126), SITE(161021))}); set(s2_96352, NM(910), t246180, SITE(161022)); t246180; });
Value april_96365 = get(s2_96352, NM(2066), SITE(161023)); Value plain11_96366 = ({ const Value t246182 = april_96365; !truthy(t246182) ? t246182 : ({ const Value t246181[] = {x_96339}; call(G.readable_4907, undefined, t246181, uint32_t(1)); }); });
(void)({ const Value t246183 = x_96339; invoke(t246183, NM(54), SITE(161024), nullptr, uint32_t(0)); });
if (truthy(april_96365)) {
{
(void)({ const Value t246184 = x_96339; ({ const Value t246185[] = {w_96340, Value(0.0)}; invoke(t246184, NM(165), SITE(161025), t246185, uint32_t(2)); }); });
(void)({ const Value t246186 = x_96339; ({ const Value t246187[] = {Value((-1.0)), Value(1.0)}; invoke(t246186, NM(137), SITE(161026), t246187, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_96357, NM(2141), SITE(161027)))) {
(void)({ const Value t246188 = self; ({ const Value t246189[] = {x_96339, w_96340, h4_96341, d_96342, z_96349, Value(ox_96350), Value(oy_96351), s2_96352, a2_96357}; invoke(t246188, NM(502), SITE(161028), t246189, uint32_t(9)); }); });
}
if (!equal(z_96349, Value(1.0))) {
{
(void)({ const Value t246190 = x_96339; ({ const Value t246191[] = {Value(ox_96350), Value(oy_96351)}; invoke(t246190, NM(165), SITE(161029), t246191, uint32_t(2)); }); });
(void)({ const Value t246192 = x_96339; ({ const Value t246193[] = {z_96349, z_96349}; invoke(t246192, NM(137), SITE(161030), t246193, uint32_t(2)); }); });
}
}
Value live3_96367 = get(({ const Value t246194 = R3_96355; truthy(t246194) ? t246194 : (rudy_96354 ? G.shoprudy_exports_4567 : G.shopmarta_exports_4587); }), NM(3798), SITE(161031)); Value c2_96368 = made(SHAPE(2509), {x_96339, V3_96343, P14_96344, p_96363, get(self, NM(104), SITE(161032)), s2_96352, X_96364, get(self, NM(1563), SITE(161033)), G15_96353, run9_96346, Value(up6_96361), a2_96357, self, Value(function(w18046, "hang", 2, {P14_96344, p_96363, X_96364, B12_96362, k_96345}, 2))});
(void)({ Value t246196 = get(self, NM(1563), SITE(161035)); ({ const Value t246195 = get(self, NM(104), SITE(161034)); set(t246196, NM(105), t246195, SITE(161036)); t246195; }); });
(void)({ Value t246198 = get(get(self, NM(1563), SITE(161040)), NM(150), SITE(161041)); ({ const Value t246197 = get(get(get(self, NM(1563), SITE(161037)), NM(150), SITE(161038)), NM(90), SITE(161039)); set(t246198, NM(90), t246197, SITE(161042)); t246197; }); });
if (marta_96356) {
(void)({ Value t246200 = get(self, NM(1563), SITE(161044)); ({ const Value t246199 = get(V3_96343, NM(1039), SITE(161043)); set(t246200, NM(1039), t246199, SITE(161045)); t246199; }); });
}
(void)f18047(TX(1068), a2_96357, live3_96367, run9_96346, marta_96356, c2_96368);
if (truthy(get(a2_96357, NM(2141), SITE(161046)))) {
(void)({ const Value t246201 = a2_96357; ({ const Value t246202[] = {x_96339, V3_96343, X_96364, w_96340, h4_96341, get(self, NM(104), SITE(161047)), ({ Value t246203 = G.LOOKS4_4860; element(t246203, get(self, NM(398), SITE(161048))); })}; invoke(t246201, NM(2141), SITE(161049), t246202, uint32_t(7)); }); });
} else {
(void)({ const Value t246204 = self; ({ const Value t246205[] = {c2_96368, TX(1068)}; invoke(t246204, NM(3297), SITE(161050), t246205, uint32_t(2)); }); });
}
Value floor9_96370 = Value(function(w18048, "floor9", 1, {p_96363, X_96364, V3_96343}, 2));
if (((rudy_96354 && !truthy(get(a2_96357, NM(2141), SITE(161051)))) && !(less(get(s2_96352, NM(82), SITE(161052)), Value(6.6), 1) && less(get(s2_96352, NM(82), SITE(161053)), Value(19.0), 0)))) {
{
(void)({ const Value t246206 = TX(15197); set(x_96339, NM(49), t246206, SITE(161054)); t246206; });
(void)({ const Value t246207 = x_96339; ({ const Value t246208[] = {Value(0.0), Value(0.0), w_96340, get(V3_96343, NM(33), SITE(161055))}; invoke(t246207, NM(243), SITE(161056), t246208, uint32_t(4)); }); });
}
}
if ((rudy_96354 && !truthy(get(a2_96357, NM(2141), SITE(161057))))) {
{
const Value t246210 = listOf(({ const Value t246209[] = {get(self, NM(104), SITE(161058)), s2_96352}; call(G.lampOf2_4584, undefined, t246209, uint32_t(2)); })); Value la_96382 = element(t246210, 0.0); Value lb_96383 = element(t246210, 1.0); double dk_96384 = (0.24 * (1.0 - (num(add(la_96382, lb_96383)) / 2.0)));
if ((dk_96384 > 0.01)) {
{
(void)({ const Value t246211 = glue({TX(15198), Value(dk_96384), TX(76)}); set(x_96339, NM(49), t246211, SITE(161059)); t246211; });
(void)({ const Value t246212 = x_96339; ({ const Value t246213[] = {Value(0.0), Value(0.0), w_96340, h4_96341}; invoke(t246212, NM(243), SITE(161060), t246213, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_96357, NM(353), SITE(161061)))) {
(void)({ const Value t246214 = p_96363; ({ const Value t246215[] = {({ const Value t246216[] = {element(get(P14_96344, NM(353), SITE(161062)), 0.0)}; call(X_96364, undefined, t246216, uint32_t(1)); }), get(V3_96343, NM(33), SITE(161063)), Value(function(w18050, "", 1, {P14_96344}, 2))}; invoke(t246214, NM(6), SITE(161064), t246215, uint32_t(3)); }); });
} else {
(void)({ const Value t246217 = p_96363; ({ const Value t246218[] = {({ const Value t246219[] = {element(get(P14_96344, NM(353), SITE(161065)), 0.0)}; call(X_96364, undefined, t246219, uint32_t(1)); }), get(V3_96343, NM(33), SITE(161066)), Value(function(w18051, "", 1, {P14_96344}, 2))}; invoke(t246217, NM(6), SITE(161067), t246218, uint32_t(3)); }); });
}
(void)f18047(TX(6115), a2_96357, live3_96367, run9_96346, marta_96356, c2_96368);
}
}
if (truthy(get(a2_96357, NM(3759), SITE(161068)))) {
for (Walk t246220(get(a2_96357, NM(3759), SITE(161069))); t246220.next();) { const Value t246221 = listOf(t246220.now()); Value m3_96387 = element(t246221, 0.0); Value dir_96388 = element(t246221, 1.0); Value side7_96389 = element(t246221, 2.0); Value wet6_96390 = element(t246221, 3.0);
(void)({ Value t246224 = ({ const Value t246222[] = {m3_96387}; call(X_96364, undefined, t246222, uint32_t(1)); }); f4510(x_96339, t246224, ({ Value t246223 = get(V3_96343, NM(33), SITE(161070)); (num(t246223) - ((truthy(side7_96389) ? 0.1 : 0.17) * num(k_96345))); }), k_96345, dir_96388, wet6_96390, undefined); });
}
}
(void)f18047(TX(3523), a2_96357, live3_96367, run9_96346, marta_96356, c2_96368);
(void)f18047(TX(652), a2_96357, live3_96367, run9_96346, marta_96356, c2_96368);
Value men_96372 = ({ const Value t246230 = ({ Arr* t246225 = array(2); spread(t246225, ({ const Value t246226 = get(a2_96357, NM(2084), SITE(161071)); truthy(t246226) ? t246226 : Value(array()); })); t246225->push(((({ Value t246229 = get(a2_96357, NM(2086), SITE(161074)); equal(t246229, ({ 0.0; undefined; })); }) && !busy3_96358) ? ({ const Value t246227 = self; ({ const Value t246228[] = {s2_96352}; invoke(t246227, NM(2533), SITE(161072), t246228, uint32_t(1)); }); }) : get(a2_96357, NM(2086), SITE(161073)))); Value{t246225}; }); ({ const Value t246231[] = {global(NM(481), SITE(161075))}; invoke(t246230, NM(4), SITE(161076), t246231, uint32_t(1)); }); });
(void)({ const Value t246232 = men_96372; set(self, NM(2084), t246232, SITE(161077)); t246232; });
if (truthy(({ Value t246234; t246234 = ({ const Value t246235 = run9_96346; if (t246235.none()) goto L246233; get(t246235, NM(527), SITE(161078)); }); L246233: t246234; }))) {
{
for (Walk t246236(men_96372); t246236.next();) { Value m3_96391 = t246236.now();
if (({ Value t246237 = get(m3_96391, NM(889), SITE(161079)); equal(t246237, get(self, NM(398), SITE(161080))); })) {
(void)({ const Value t246238 = get(run9_96346, NM(527), SITE(161081)); set(m3_96391, NM(70), t246238, SITE(161082)); t246238; });
}
}
}
}
for (Walk t246239(({ const Value t246240 = get(a2_96357, NM(317), SITE(161083)); truthy(t246240) ? t246240 : Value(array()); })); t246239.next();) { Value f3_96392 = t246239.now();
(void)f18049(f3_96392, p_96363, X_96364, V3_96343, marta_96356, k_96345);
}
for (Walk t246241(men_96372); t246241.next();) { Value m3_96393 = t246241.now();
if (truthy(({ const Value t246242 = get(m3_96393, NM(88), SITE(161084)); !truthy(t246242) ? t246242 : Value(!truthy(get(m3_96393, NM(1106), SITE(161085)))); }))) {
(void)({ const Value t246243 = self; ({ const Value t246244[] = {x_96339, m3_96393, s2_96352}; invoke(t246243, NM(1464), SITE(161086), t246244, uint32_t(3)); }); });
}
}
for (Walk t246245(({ const Value t246246 = get(a2_96357, NM(513), SITE(161087)); truthy(t246246) ? t246246 : Value(array()); })); t246245.next();) { Value f3_96394 = t246245.now();
(void)f18049(f3_96394, p_96363, X_96364, V3_96343, marta_96356, k_96345);
}
Value nocar_96373 = ({ const Value t246250 = ({ Value t246248; t246248 = ({ const Value t246249 = R3_96355; if (t246249.none()) goto L246247; get(t246249, NM(2129), SITE(161088)); }); L246247: t246248; }); truthy(t246250) ? t246250 : get(a2_96357, NM(2129), SITE(161089)); });
if (!truthy(nocar_96373)) {
(void)({ Value t246255 = ({ const Value t246251[] = {({ double t246254 = (num(({ Value t246252 = get(G15_96353, NM(514), SITE(161090)); add(t246252, get(G15_96353, NM(512), SITE(161091))); })) / 2.0); add(Value(t246254), ({ const Value t246253 = get(car3_96360, NM(202), SITE(161092)); truthy(t246253) ? t246253 : Value(0.0); })); })}; call(X_96364, undefined, t246251, uint32_t(1)); }); double t246256 = (num(get(V3_96343, NM(33), SITE(161093))) - 1.0); double t246257 = ((num(get(G15_96353, NM(11), SITE(161094))) * (0.56 + (0.06 * up6_96361))) * num(k_96345)); double t246258 = ((0.12 + (0.05 * up6_96361)) * num(k_96345)); f1710(x_96339, t246255, Value(t246256), Value(t246257), Value(t246258), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_96361 * 0.9))))); });
}
if (truthy(({ const bool t246259 = marta_96356; !t246259 ? Value(t246259) : get(a2_96357, NM(626), SITE(161095)); }))) {
(void)f18048(Value(function(w18052, "", 1, {G15_96353, Value(up6_96361)}, 2)), p_96363, X_96364, V3_96343);
}
(void)({ Value t246261; t246261 = ({ const Value t246262 = R3_96355; if (t246262.none()) goto L246260; const Value t246263 = get(t246262, NM(626), SITE(161096)); if (t246263.none()) goto L246260; ({ const Value t246264[] = {floor9_96370, G15_96353, Value(up6_96361), Value(false), P14_96344, s2_96352}; call(t246263, t246262, t246264, uint32_t(6)); }); }); L246260: t246261; });
for (Walk t246265(({ const Value t246266 = get(a2_96357, NM(429), SITE(161097)); truthy(t246266) ? t246266 : Value(array()); })); t246265.next();) { Value f3_96396 = t246265.now();
(void)f18048(f3_96396, p_96363, X_96364, V3_96343);
}
for (Walk t246267(({ const Value t246268 = get(a2_96357, NM(528), SITE(161098)); truthy(t246268) ? t246268 : Value(array()); })); t246267.next();) { Value f3_96397 = t246267.now();
(void)f18048(f3_96397, p_96363, X_96364, V3_96343);
}
for (Walk t246269(({ const Value t246270 = get(a2_96357, NM(1367), SITE(161099)); truthy(t246270) ? t246270 : Value(array()); })); t246269.next();) { Value f3_96398 = t246269.now();
(void)f18048(f3_96398, p_96363, X_96364, V3_96343);
}
for (Walk t246271(men_96372); t246271.next();) { Value m3_96399 = t246271.now();
if (truthy(({ const bool t246273 = !truthy(get(m3_96399, NM(88), SITE(161100))); !t246273 ? Value(t246273) : ({ const bool t246272 = less(get(m3_96399, NM(33), SITE(161101)), Value((-0.1)), 0); t246272 ? Value(t246272) : get(m3_96399, NM(1271), SITE(161102)); }); }))) {
(void)({ const Value t246274 = self; ({ const Value t246275[] = {x_96339, m3_96399, s2_96352}; invoke(t246274, NM(1464), SITE(161103), t246275, uint32_t(3)); }); });
}
}
if (truthy(get(a2_96357, NM(353), SITE(161104)))) {
for (Walk t246276(({ const Value t246277 = get(a2_96357, NM(1271), SITE(161105)); truthy(t246277) ? t246277 : Value(array()); })); t246276.next();) { Value f3_96400 = t246276.now();
(void)f18048(f3_96400, p_96363, X_96364, V3_96343);
}
} else {
for (Walk t246278(({ const Value t246279 = get(a2_96357, NM(1271), SITE(161106)); truthy(t246279) ? t246279 : Value(array()); })); t246278.next();) { Value f3_96401 = t246278.now();
(void)f18048(f3_96401, p_96363, X_96364, V3_96343);
}
}
if (!truthy(nocar_96373)) {
{
(void)({ const Value t246280 = get(self, NM(910), SITE(161107)); ({ const Value t246281[] = {x_96339, V3_96343, ({ Obj* t246282 = object(2); copyInto(t246282, car3_96360); t246282->put(NM(288), ({ Value t246284; t246284 = ({ const Value t246285 = get(a2_96357, NM(644), SITE(161108)); if (t246285.none()) goto L246283; get(t246285, NM(75), SITE(161109)); }); L246283: t246284; })); Value{t246282}; })}; invoke(t246280, NM(279), SITE(161110), t246281, uint32_t(3)); }); });
if (truthy(({ Value t246287; t246287 = ({ const Value t246288 = R3_96355; if (t246288.none()) goto L246286; get(t246288, NM(1669), SITE(161111)); }); L246286: t246287; }))) {
{
if ((up6_96361 > 0.02)) {
(void)f18048(Value(function(w18053, "", 1, {R3_96355, G15_96353, Value(up6_96361), a2_96357}, 2)), p_96363, X_96364, V3_96343);
}
}
} else {
if ((((up6_96361 > 0.02) && (!truthy(get(a2_96357, NM(626), SITE(161112))) || ((!marta_96356 && !truthy(({ Value t246290; t246290 = ({ const Value t246291 = R3_96355; if (t246291.none()) goto L246289; get(t246291, NM(626), SITE(161113)); }); L246289: t246290; }))) && !rudy_96354))) && equal(get(G15_96353, NM(9), SITE(161114)), TX(1216)))) {
(void)f18048(Value(function(w18054, "", 1, {G15_96353, Value(up6_96361)}, 2)), p_96363, X_96364, V3_96343);
} else {
if (((up6_96361 > 0.02) && (!truthy(get(a2_96357, NM(626), SITE(161115))) || ((!marta_96356 && !truthy(({ Value t246293; t246293 = ({ const Value t246294 = R3_96355; if (t246294.none()) goto L246292; get(t246294, NM(626), SITE(161116)); }); L246292: t246293; }))) && !rudy_96354)))) {
(void)f18048(Value(function(w18056, "", 1, {G15_96353, Value(up6_96361)}, 2)), p_96363, X_96364, V3_96343);
} else {
if (((rudy_96354 && (up6_96361 > 0.02)) && equal(get(G15_96353, NM(9), SITE(161117)), TX(1216)))) {
(void)f18048(Value(function(w18058, "", 1, {G15_96353, Value(up6_96361)}, 2)), p_96363, X_96364, V3_96343);
} else {
if ((rudy_96354 && (up6_96361 > 0.02))) {
(void)f18048(Value(function(w18060, "", 1, {G15_96353, Value(up6_96361)}, 2)), p_96363, X_96364, V3_96343);
}
}
}
}
}
if (truthy(({ const bool t246295 = marta_96356; !t246295 ? Value(t246295) : get(a2_96357, NM(626), SITE(161118)); }))) {
(void)f18048(Value(function(w18062, "", 1, {G15_96353, Value(up6_96361)}, 2)), p_96363, X_96364, V3_96343);
}
}
}
(void)({ Value t246297; t246297 = ({ const Value t246298 = R3_96355; if (t246298.none()) goto L246296; const Value t246299 = get(t246298, NM(626), SITE(161119)); if (t246299.none()) goto L246296; ({ const Value t246300[] = {floor9_96370, G15_96353, Value(up6_96361), Value(true), P14_96344, s2_96352}; call(t246299, t246298, t246300, uint32_t(6)); }); }); L246296: t246297; });
if (((!truthy(nocar_96373) && equal(get(G15_96353, NM(9), SITE(161120)), TX(1216))) && !(up6_96361 > 0.02))) {
(void)f18048(Value(function(w18063, "", 1, {G15_96353, car3_96360, self}, 2)), p_96363, X_96364, V3_96343);
}
if (truthy(({ const Value t246301 = get(s2_96352, NM(3794), SITE(161121)); !truthy(t246301) ? t246301 : Value(!busy3_96358); }))) {
(void)({ const Value t246302 = p_96363; ({ const Value t246303[] = {({ const Value t246304[] = {Value((num(get(get(self, NM(404), SITE(161122)), NM(110), SITE(161123))) - 0.3))}; call(X_96364, undefined, t246304, uint32_t(1)); }), Value(({ Value t246305 = get(V3_96343, NM(33), SITE(161124)); (num(t246305) - (num(add(get(G15_96353, NM(407), SITE(161125)), Value(up6_96361))) * num(k_96345))); })), Value(function(w18064, "", 1, {s2_96352, self}, 2))}; invoke(t246302, NM(6), SITE(161126), t246303, uint32_t(3)); }); });
}
if (truthy(get(a2_96357, NM(2110), SITE(161127)))) {
(void)({ const Value t246306 = self; ({ const Value t246307[] = {p_96363, V3_96343, G15_96353, Value(rudy_96354), R3_96355}; invoke(t246306, NM(2110), SITE(161128), t246307, uint32_t(5)); }); });
}
(void)f18047(TX(654), a2_96357, live3_96367, run9_96346, marta_96356, c2_96368);
if (truthy(({ Value t246309; t246309 = ({ const Value t246310 = get(a2_96357, NM(644), SITE(161129)); if (t246310.none()) goto L246308; get(t246310, NM(75), SITE(161130)); }); L246308: t246309; }))) {
{
Value f3_96418 = get(get(a2_96357, NM(644), SITE(161131)), NM(75), SITE(161132)); const Value t246313 = listOf(listed({({ const Value t246311[] = {get(get(a2_96357, NM(644), SITE(161133)), NM(0), SITE(161134))}; call(X_96364, undefined, t246311, uint32_t(1)); }), Value(({ Value t246312 = get(V3_96343, NM(33), SITE(161135)); (num(t246312) - (num(get(get(a2_96357, NM(644), SITE(161136)), NM(33), SITE(161137))) * num(k_96345))); }))})); Value wx_96419 = element(t246313, 0.0); Value wy_96420 = element(t246313, 1.0);
(void)({ const Value t246314 = glue({TX(101), Value((0.42 * num(f3_96418))), TX(76)}); set(x_96339, NM(49), t246314, SITE(161138)); t246314; });
(void)({ const Value t246315 = x_96339; ({ const Value t246316[] = {Value(0.0), Value(0.0), w_96340, h4_96341}; invoke(t246315, NM(243), SITE(161139), t246316, uint32_t(4)); }); });
(void)({ const Value t246317 = x_96339; invoke(t246317, NM(54), SITE(161140), nullptr, uint32_t(0)); });
(void)({ const Value t246318 = TX(290); set(x_96339, NM(281), t246318, SITE(161141)); t246318; });
(void)({ double t246319 = (2.9 * num(k_96345)); double t246320 = (2.1 * num(k_96345)); Value t246321 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1710(x_96339, wx_96419, wy_96420, Value(t246319), Value(t246320), t246321, Value((0.42 * num(f3_96418)))); });
(void)({ Value t246322 = get(V3_96343, NM(33), SITE(161142)); double t246323 = (1.7 * num(k_96345)); double t246324 = (0.16 * num(k_96345)); Value t246325 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1710(x_96339, wx_96419, t246322, Value(t246323), Value(t246324), t246325, Value((0.5 * num(f3_96418)))); });
(void)({ double t246326 = (0.5 * num(k_96345)); double t246327 = (0.5 * num(k_96345)); f1710(x_96339, wx_96419, wy_96420, Value(t246326), Value(t246327), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_96418); });
(void)({ double t246328 = (0.13 * num(k_96345)); double t246329 = (0.13 * num(k_96345)); f1710(x_96339, wx_96419, wy_96420, Value(t246328), Value(t246329), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t246330 = x_96339; invoke(t246330, NM(61), SITE(161143), nullptr, uint32_t(0)); });
{ double n3_96421 = 0.0;
for (; (n3_96421 < 3.0); (n3_96421 = (n3_96421 + 1.0))) {
{
Value u_96422 = ({ Value t246332 = get(self, NM(104), SITE(161144)); f47(t246332, 0.7, n3_96421, Value(3.0), undefined); });
(void)({ Value t246334 = add(wx_96419, Value(((0.1 * std::sin(({ double t246333 = (num(u_96422) * 7.0); (t246333 + n3_96421); }))) * num(k_96345)))); double t246335 = (num(wy_96420) - ((num(u_96422) * 0.9) * num(k_96345))); double t246336 = ((0.08 + (0.2 * num(u_96422))) * num(k_96345)); double t246337 = ((0.08 + (0.2 * num(u_96422))) * num(k_96345)); Value t246338 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1710(x_96339, t246334, Value(t246335), Value(t246336), Value(t246337), t246338, Value((0.16 * (1.0 - num(u_96422))))); });
}
} }
}
}
(void)({ Value t246340; t246340 = ({ const Value t246341 = a2_96357; const Value t246342 = get(t246341, NM(945), SITE(161145)); if (t246342.none()) goto L246339; ({ const Value t246343[] = {x_96339, V3_96343, X_96364}; call(t246342, t246341, t246343, uint32_t(3)); }); }); L246339: t246340; });
for (Walk t246344(({ const Value t246345 = get(a2_96357, NM(336), SITE(161146)); truthy(t246345) ? t246345 : Value(array()); })); t246344.next();) { Value f3_96423 = t246344.now();
(void)f18048(f3_96423, p_96363, X_96364, V3_96343);
}
for (Walk t246346(men_96372); t246346.next();) { Value m3_96424 = t246346.now();
if (((!truthy(get(m3_96424, NM(88), SITE(161147))) && !less(get(m3_96424, NM(33), SITE(161148)), Value((-0.1)), 0)) && !truthy(get(m3_96424, NM(1271), SITE(161149))))) {
(void)({ const Value t246347 = self; ({ const Value t246348[] = {x_96339, m3_96424, s2_96352}; invoke(t246347, NM(1464), SITE(161150), t246348, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_96357, NM(2141), SITE(161151)))) {
(void)({ const Value t246349 = self; ({ const Value t246350[] = {c2_96368, TX(654)}; invoke(t246349, NM(3297), SITE(161152), t246350, uint32_t(2)); }); });
}
if (truthy(get(a2_96357, NM(228), SITE(161153)))) {
(void)({ const Value t246351 = self; ({ const Value t246352[] = {x_96339, V3_96343, get(a2_96357, NM(228), SITE(161154))}; invoke(t246351, NM(228), SITE(161155), t246352, uint32_t(3)); }); });
}
if (truthy(get(a2_96357, NM(2145), SITE(161156)))) {
{
const Value t246353 = listOf(get(a2_96357, NM(2145), SITE(161157))); Value q2_96425 = element(t246353, 0.0); Value b_96426 = element(t246353, 1.0); Value e_96427 = element(t246353, 2.0); Value f3_96428 = element(t246353, 3.0);
(void)({ const Value t246354 = TX(3522); set(x_96339, NM(140), t246354, SITE(161158)); t246354; });
(void)({ const double t246355 = Jmax(1.0, (0.012 * num(k_96345))); set(x_96339, NM(144), Value(t246355), SITE(161159)); t246355; });
(void)({ const Value t246356 = x_96339; invoke(t246356, NM(141), SITE(161160), nullptr, uint32_t(0)); });
(void)({ const Value t246357 = x_96339; ({ const Value t246358[] = {({ const Value t246359[] = {q2_96425}; call(X_96364, undefined, t246359, uint32_t(1)); }), Value(({ Value t246360 = get(V3_96343, NM(33), SITE(161161)); (num(t246360) - (num(b_96426) * num(k_96345))); }))}; invoke(t246357, NM(148), SITE(161162), t246358, uint32_t(2)); }); });
(void)({ const Value t246361 = x_96339; ({ const Value t246362[] = {({ const Value t246363[] = {Value((num(add(q2_96425, e_96427)) / 2.0))}; call(X_96364, undefined, t246363, uint32_t(1)); }), Value(({ double t246365 = ({ Value t246364 = get(V3_96343, NM(33), SITE(161163)); (num(t246364) - (Jmin(num(b_96426), num(f3_96428)) * num(k_96345))); }); (t246365 + (0.4 * num(k_96345))); })), ({ const Value t246366[] = {e_96427}; call(X_96364, undefined, t246366, uint32_t(1)); }), Value(({ Value t246367 = get(V3_96343, NM(33), SITE(161164)); (num(t246367) - (num(f3_96428) * num(k_96345))); }))}; invoke(t246361, NM(329), SITE(161165), t246362, uint32_t(4)); }); });
(void)({ const Value t246368 = x_96339; invoke(t246368, NM(145), SITE(161166), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_96357, NM(88), SITE(161167)))) {
{ double n3_96429 = 0.0;
for (; (n3_96429 < 2.0); (n3_96429 = (n3_96429 + 1.0))) {
{
const Value t246371 = listOf(({ Value t246370 = get(self, NM(104), SITE(161168)); f48(t246370, Value(0.5), Value(n3_96429), Value(3.0)); })); Value f3_96430 = element(t246371, 0.0);
(void)({ const Value t246372 = p_96363; ({ const Value t246373[] = {({ const Value t246374[] = {({ Value t246375 = element(get(a2_96357, NM(88), SITE(161169)), 0.0); add(t246375, Value((num(f3_96430) * 0.2))); })}; call(X_96364, undefined, t246374, uint32_t(1)); }), Value(({ Value t246377 = get(V3_96343, NM(33), SITE(161170)); (num(t246377) - (num(({ Value t246376 = element(get(a2_96357, NM(88), SITE(161171)), 1.0); add(t246376, Value((num(f3_96430) * 0.4))); })) * num(k_96345))); })), Value(function(w18065, "", 1, {f3_96430}, 2))}; invoke(t246372, NM(6), SITE(161172), t246373, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t246378 = x_96339; invoke(t246378, NM(61), SITE(161173), nullptr, uint32_t(0)); });
if (truthy(plain11_96366)) { (void)call(plain11_96366, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_96346)) {
{
double e_96432 = num(({ const Value t246379 = global(NM(39), SITE(161174)); ({ Arr* t246380 = array(3); t246380->push(Value(({ Value t246381 = get(run9_96346, NM(832), SITE(161175)); (num(t246381) - num(get(run9_96346, NM(80), SITE(161176)))); }))); t246380->push(Value(({ Value t246382 = get(run9_96346, NM(484), SITE(161177)); (num(t246382) - num(get(run9_96346, NM(832), SITE(161178)))); }))); spread(t246380, ({ const Value t246384 = ({ const Value t246383 = get(run9_96346, NM(2085), SITE(161179)); truthy(t246383) ? t246383 : Value(array()); }); ({ const Value t246385[] = {Value(function(w18066, "", 1, {run9_96346}, 2))}; invoke(t246384, NM(41), SITE(161180), t246385, uint32_t(1)); }); })); const Value t246380r = invoke(t246379, NM(259), SITE(161181), t246380->a, uint32_t(t246380->n)); keep(t246380); t246380r; }); }));
if ((e_96432 < G.BLINK_4900)) {
{
(void)({ const Value t246387 = glue({TX(15199), Value((0.9 * (1.0 - num(({ const Value t246386[] = {Value((e_96432 / G.BLINK_4900))}; call(G.clamp42_4896, undefined, t246386, uint32_t(1)); }))))), TX(76)}); set(x_96339, NM(49), t246387, SITE(161182)); t246387; });
(void)({ const Value t246388 = x_96339; ({ const Value t246389[] = {Value(0.0), Value(0.0), w_96340, h4_96341}; invoke(t246388, NM(243), SITE(161183), t246389, uint32_t(4)); }); });
}
}
}
}
Value S37_96374 = get(self, NM(1939), SITE(161184));
if (truthy(({ const Value t246391 = ({ const Value t246390 = S37_96374; !truthy(t246390) ? t246390 : Value(less(get(S37_96374, NM(104), SITE(161185)), Value(0.0), 1)); }); !truthy(t246391) ? t246391 : get(self, NM(2262), SITE(161186)); }))) {
{
Value m3_96434 = ({ const Value t246394 = ({ const Value t246392 = men_96372; ({ const Value t246393[] = {Value(function(w18067, "", 1, {S37_96374}, 2))}; invoke(t246392, NM(332), SITE(161187), t246393, uint32_t(1)); }); }); truthy(t246394) ? t246394 : made(SHAPE(73), {(equal(get(S37_96374, NM(889), SITE(161190)), TX(2730)) ? get(P14_96344, NM(426), SITE(161188)) : get(P14_96344, NM(426), SITE(161189))), Value(0.0)}); }); Value top2_96435 = (less(get(m3_96434, NM(33), SITE(161196)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_96434, NM(33), SITE(161191))) : Value((truthy(({ const Value t246399 = ({ const Value t246397 = get(m3_96434, NM(95), SITE(161192)); !truthy(t246397) ? t246397 : ({ const Value t246395 = listed({TX(4243), TX(173), TX(3679), TX(2123), TX(4245), TX(779), TX(1105)}); ({ const Value t246396[] = {get(m3_96434, NM(95), SITE(161193))}; invoke(t246395, NM(249), SITE(161194), t246396, uint32_t(1)); }); }); }); !truthy(t246399) ? t246399 : Value(({ Value t246398 = get(m3_96434, NM(93), SITE(161195)); equal(t246398, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t246414 = ({ Value t246410 = get(S37_96374, NM(60), SITE(161197)); double t246411 = (truthy(april_96365) ? ((num(w_96340) - (num(({ const Value t246400[] = {get(m3_96434, NM(0), SITE(161198))}; call(X_96364, undefined, t246400, uint32_t(1)); })) * num(z_96349))) - ox_96350) : ((num(({ const Value t246401[] = {get(m3_96434, NM(0), SITE(161199))}; call(X_96364, undefined, t246401, uint32_t(1)); })) * num(z_96349)) + ox_96350)); double t246412 = ((({ Value t246402 = get(V3_96343, NM(33), SITE(161200)); (num(t246402) - (num(top2_96435) * num(k_96345))); }) * num(z_96349)) + oy_96351); double t246413 = ({ Value t246406 = ({ const Value t246403[] = {Value((num(get(S37_96374, NM(104), SITE(161201))) * 6.0))}; call(G.clamp42_4896, undefined, t246403, uint32_t(1)); }); (num(t246406) * num(({ const Value t246404[] = {Value((({ Value t246405 = get(S37_96374, NM(64), SITE(161202)); (num(t246405) - num(get(S37_96374, NM(104), SITE(161203)))); }) * 5.0))}; call(G.clamp42_4896, undefined, t246404, uint32_t(1)); }))); }); f4507(x_96339, t246410, Value(t246411), t246412, w_96340, t246413, ({ const Value t246408 = S37_96374; Value t246407 = get(t246408, NM(271), SITE(161204)); if (!truthy(t246407)) { t246407 = ({ const Value t246409[] = {x_96339, get(S37_96374, NM(60), SITE(161206))}; call(G.wideOf_4906, undefined, t246409, uint32_t(2)); }); set(t246408, NM(271), t246407, SITE(161205)); } t246407; })); }); set(self, NM(212), t246414, SITE(161207)); t246414; });
}
}
return undefined;
}
// function 154920
Value w18089(const Call& c) { (void)c;     Value p2_96522 = c[0]; 
(void)({ const Value t246666 = p2_96522; ({ const Value t246667[] = {TX(15210), Value(0.0), TX(15211), Value(0.01)}; invoke(t246666, NM(766), SITE(161477), t246667, uint32_t(4)); }); });
(void)({ const Value t246668 = p2_96522; ({ const Value t246669[] = {TX(15212), Value(0.0), Value((-0.015)), Value(0.06), TX(15213)}; invoke(t246668, NM(104), SITE(161478), t246669, uint32_t(5)); }); });
return undefined;
}
// constructor 154948
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_96528 = c[0]; 
(void)({ const Value t246679 = app_96528; set(self, NM(3339), t246679, SITE(161484)); t246679; });
Value box10_96529 = ({ const Value t246682 = ({ const Value t246680 = global(NM(31), SITE(161485)); ({ const Value t246681[] = {TX(15214)}; invoke(t246680, NM(604), SITE(161486), t246681, uint32_t(1)); }); }); set(self, NM(212), t246682, SITE(161487)); t246682; });
(void)({ const Value t246683 = TX(15215); set(box10_96529, NM(2242), t246683, SITE(161488)); t246683; });
(void)({ const Value t246684 = TX(15216); set(box10_96529, NM(2246), t246684, SITE(161489)); t246684; });
(void)({ const Value t246687 = ({ const Value t246685 = box10_96529; ({ const Value t246686[] = {TX(13390)}; invoke(t246685, NM(2264), SITE(161490), t246686, uint32_t(1)); }); }); set(self, NM(3799), t246687, SITE(161491)); t246687; });
(void)({ const Value t246690 = ({ const Value t246688 = box10_96529; ({ const Value t246689[] = {TX(2365)}; invoke(t246688, NM(2264), SITE(161492), t246689, uint32_t(1)); }); }); set(self, NM(1991), t246690, SITE(161493)); t246690; });
(void)({ const Value t246693 = ({ const Value t246691 = box10_96529; ({ const Value t246692[] = {TX(310)}; invoke(t246691, NM(2264), SITE(161494), t246692, uint32_t(1)); }); }); set(self, NM(110), t246693, SITE(161495)); t246693; });
Value snd_96530 = ({ const Value t246695 = ({ const Value t246694[] = {get(app_96528, NM(501), SITE(161496))}; construct(G.ShopSound_4895, t246694, uint32_t(1)); }); set(self, NM(882), t246695, SITE(161497)); t246695; });
(void)({ const Value t246697 = ({ const Value t246696[] = {get(self, NM(110), SITE(161498)), made(SHAPE(2514), {Value(function(w18094, "load", 0, {app_96528}, 2)), Value(function(w18095, "save", 1, {app_96528}, 2)), Value(function(w18096, "engineOf", 1, {}, 2)), Value(function(w18097, "sound", 0, {snd_96530}, 2)), Value(function(w18098, "hold", 0, {snd_96530}, 2)), Value(function(w18099, "tick", 1, {snd_96530}, 2))})}; construct(G.Shop_4908, t246696, uint32_t(2)); }); set(self, NM(337), t246697, SITE(161499)); t246697; });
(void)({ Value t246699; t246699 = ({ const Value t246701 = ({ const Value t246700 = get(global(NM(1092), SITE(161500)), NM(31), SITE(161501)); if (t246700.none()) goto L246698; get(t246700, NM(3800), SITE(161502)); }); if (t246701.none()) goto L246698; const Value t246702 = get(t246701, NM(2247), SITE(161503)); if (t246702.none()) goto L246698; ({ const Value t246703[] = {TX(15217), Value(function(w18100, "", 0, {self}, 2))}; call(t246702, t246701, t246703, uint32_t(2)); }); }); L246698: t246699; });
(void)({ Value t246705 = get(self, NM(337), SITE(161504)); ({ const Value t246704 = Value(function(w18101, "", 1, {app_96528, self}, 2)); set(t246705, NM(3780), t246704, SITE(161505)); t246704; }); });
(void)({ Value t246707 = get(get(self, NM(337), SITE(161506)), NM(2086), SITE(161507)); ({ const Value t246706 = Value(function(w18102, "", 0, {app_96528}, 2)); set(t246707, NM(2006), t246706, SITE(161508)); t246706; }); });
(void)({ const Value t246708 = get(self, NM(3799), SITE(161509)); ({ const Value t246709[] = {TX(4153), Value(function(w18103, "", 1, {self}, 2))}; invoke(t246708, NM(2247), SITE(161510), t246709, uint32_t(2)); }); });
return self;
}
// frame 155081
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96608 = c[0]; 
Value s2_96609 = get(self, NM(337), SITE(161773)); Value n3_96610 = ({ const Value t246985 = ({ Value t246982; t246982 = ({ const Value t246983 = get(self, NM(3339), SITE(161774)); const Value t246984 = get(t246983, NM(2262), SITE(161775)); if (t246984.none()) goto L246981; call(t246984, t246983, nullptr, uint32_t(0)); }); L246981: t246982; }); !t246985.none() ? t246985 : Value(2.0); });
if (truthy(({ const Value t246991 = ({ const bool t246986 = !truthy(get(get(self, NM(212), SITE(161776)), NM(1781), SITE(161777))); t246986 ? Value(t246986) : get(global(NM(31), SITE(161778)), NM(931), SITE(161779)); }); truthy(t246991) ? t246991 : ({ Value t246988; t246988 = ({ const Value t246989 = get(self, NM(3339), SITE(161780)); const Value t246990 = get(t246989, NM(2682), SITE(161781)); if (t246990.none()) goto L246987; call(t246990, t246989, nullptr, uint32_t(0)); }); L246987: t246988; }); }))) {
return undefined;
}
(void)({ const Value t246992 = get(self, NM(882), SITE(161782)); ({ const Value t246993[] = {get(s2_96609, NM(398), SITE(161783))}; invoke(t246992, NM(350), SITE(161784), t246993, uint32_t(1)); }); });
if (!equal(n3_96610, get(s2_96609, NM(2262), SITE(161785)))) {
{
(void)({ const Value t246994 = n3_96610; set(s2_96609, NM(2262), t246994, SITE(161786)); t246994; });
(void)({ const bool t246995 = true; set(self, NM(1254), Value(t246995), SITE(161787)); t246995; });
}
}
if (!truthy(n3_96610)) {
{
Value at14_96612 = ({ const Value t246996 = listed({get(get(self, NM(110), SITE(161788)), NM(3328), SITE(161789)), get(get(self, NM(110), SITE(161790)), NM(3370), SITE(161791))}); invoke(t246996, NM(42), SITE(161792), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1254), SITE(161793))) && equal(at14_96612, get(self, NM(160), SITE(161794))))) {
return undefined;
}
(void)({ const Value t246997 = at14_96612; set(self, NM(160), t246997, SITE(161795)); t246997; });
(void)({ const Value t246998 = s2_96609; ({ const Value t246999[] = {Value(0.000001)}; invoke(t246998, NM(376), SITE(161796), t246999, uint32_t(1)); }); });
(void)({ const Value t247000 = s2_96609; invoke(t247000, NM(3131), SITE(161797), nullptr, uint32_t(0)); });
(void)({ const Value t247001 = s2_96609; invoke(t247001, NM(279), SITE(161798), nullptr, uint32_t(0)); });
(void)({ const bool t247002 = false; set(self, NM(1254), Value(t247002), SITE(161799)); t247002; });
return undefined;
}
}
Value wait_96611 = ({ const Value t247004 = add(({ const Value t247003 = get(self, NM(835), SITE(161800)); truthy(t247003) ? t247003 : Value(0.0); }), dt_96608); set(self, NM(835), t247004, SITE(161801)); t247004; });
if ((!truthy(get(self, NM(1254), SITE(161802))) && less(wait_96611, Value((truthy(({ const Value t247007 = ({ const Value t247006 = ({ const Value t247005 = get(s2_96609, NM(311), SITE(161803)); truthy(t247005) ? t247005 : get(s2_96609, NM(2015), SITE(161804)); }); truthy(t247006) ? t247006 : get(s2_96609, NM(1939), SITE(161805)); }); truthy(t247007) ? t247007 : Value(!truthy(get(get(s2_96609, NM(1326), SITE(161806)), NM(502), SITE(161807)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t247008 = 0.0; set(self, NM(835), Value(t247008), SITE(161808)); t247008; });
(void)({ const bool t247009 = false; set(self, NM(1254), Value(t247009), SITE(161809)); t247009; });
(void)({ const Value t247010 = s2_96609; ({ const Value t247011[] = {wait_96611}; invoke(t247010, NM(376), SITE(161810), t247011, uint32_t(1)); }); });
(void)({ const Value t247012 = s2_96609; invoke(t247012, NM(279), SITE(161811), nullptr, uint32_t(0)); });
if (({ bool t247015 = !!truthy(get(s2_96609, NM(311), SITE(161812))); !equal(Value(t247015), ({ const Value t247013 = get(get(self, NM(212), SITE(161813)), NM(43), SITE(161814)); ({ const Value t247014[] = {TX(15226)}; invoke(t247013, NM(2240), SITE(161815), t247014, uint32_t(1)); }); })); })) {
(void)({ const Value t247016 = self; invoke(t247016, NM(1880), SITE(161816), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 155413
Value w18184(const Call& c) { (void)c;   const Value d_96740 = c.fn->held_()[0];  Value c2_96741 = c[0]; 
return f5554(c2_96741, d_96740);
}
// sound 155735
Value w18229(const Call& c) { (void)c;   const Value snd_96849 = c.fn->held_()[0];  Value q2_96851 = restArgs(c, 0); 
return ({ Value t247464; t247464 = ({ const Value t247465 = snd_96849; if (t247465.none()) goto L247463; ({ Arr* t247466 = array(1); spread(t247466, q2_96851); const Value t247466r = invoke(t247465, NM(869), SITE(162173), t247466->a, uint32_t(t247466->n)); keep(t247466); t247466r; }); }); L247463: t247464; });
}
// sign 156308
Value w18313(const Call& c) { (void)c;     Value l_97208 = c[0]; 
return Value(((num(({ Value t248314 = get(element(l_97208, 2.0), NM(200), SITE(162640)); add(t248314, get(element(l_97208, 3.0), NM(200), SITE(162641))); })) / 2.0) + 0.1));
}
// shop2 156437
Value f18333(double a2_97274, double w_97275, double h4_97276, Value c2_97277, Value name_97278, Value d_97279, Value p_97270) { 
(void)({ const Value t248606 = p_97270; ({ const Value t248607[] = {Value(a2_97274), Value(0.12), Value(w_97275), Value(h4_97276), c2_97277}; invoke(t248606, NM(108), SITE(162812), t248607, uint32_t(5)); }); });
{ double y_97280 = 3.2;
for (; (y_97280 < (h4_97276 - 0.6)); (void)(y_97280 = (y_97280 + 1.5))) {
{ double q2_97281 = 0.5;
for (; (q2_97281 < (w_97275 - 0.8)); (void)(q2_97281 = (q2_97281 + 1.3))) {
{
(void)({ const Value t248610 = p_97270; ({ const Value t248611[] = {Value(((a2_97274 + q2_97281) - 0.06)), Value((y_97280 - 0.1)), Value(0.92), Value(0.08), TX(15469), Value(0.0)}; invoke(t248610, NM(108), SITE(162813), t248611, uint32_t(6)); }); });
(void)({ const Value t248612 = p_97270; ({ const Value t248613[] = {Value((a2_97274 + q2_97281)), Value(y_97280), Value(0.8), Value(1.05), TX(15323), TX(15478), Value(0.0), Value(0.03)}; invoke(t248612, NM(108), SITE(162814), t248613, uint32_t(8)); }); });
(void)({ const Value t248614 = p_97270; ({ const Value t248615[] = {listed({listed({Value(((a2_97274 + q2_97281) + 0.4)), Value(y_97280)}), listed({Value(((a2_97274 + q2_97281) + 0.4)), Value((y_97280 + 1.05))})}), TX(15461), Value(0.035)}; invoke(t248614, NM(168), SITE(162815), t248615, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t248616 = p_97270; ({ const Value t248617[] = {Value((a2_97274 + 0.25)), Value(2.35), Value((w_97275 - 0.5)), Value(0.42), d_97279}; invoke(t248616, NM(108), SITE(162816), t248617, uint32_t(5)); }); });
(void)({ const Value t248618 = p_97270; ({ const Value t248619[] = {name_97278, Value((a2_97274 + (w_97275 / 2.0))), Value(2.45), Value(0.27), TX(3743)}; invoke(t248618, NM(104), SITE(162817), t248619, uint32_t(5)); }); });
(void)({ const Value t248620 = p_97270; ({ const Value t248621[] = {Value((a2_97274 + 0.35)), Value(0.5), Value((w_97275 - 1.6)), Value(1.75), TX(15479)}; invoke(t248620, NM(108), SITE(162818), t248621, uint32_t(5)); }); });
{ double y_97282 = 0.62;
for (; (y_97282 < 2.2); (void)(y_97282 = (y_97282 + 0.13))) {
(void)({ const Value t248623 = p_97270; ({ const Value t248624[] = {listed({listed({Value((a2_97274 + 0.35)), Value(y_97282)}), listed({Value(((a2_97274 + w_97275) - 1.25)), Value(y_97282)})}), TX(15480), Value(0.016)}; invoke(t248623, NM(168), SITE(162819), t248624, uint32_t(3)); }); });
} }
(void)({ const Value t248625 = p_97270; ({ const Value t248626[] = {Value(((a2_97274 + w_97275) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15481)}; invoke(t248625, NM(108), SITE(162820), t248626, uint32_t(5)); }); });
return undefined;
}
// function 156583
Value w18351(const Call& c) { (void)c;     Value q2_97344 = c[0]; 
return element(q2_97344, 1.0);
}
// function 157273
Value w18416(const Call& c) { Globals& G = *now_; (void)c;   const double l_97680 = num(c.fn->held_()[0]);  Value p3_97694 = c[0]; 
(void)({ const Value t249771 = p3_97694; ({ const Value t249772[] = {Value(0.0), Value((-0.019)), Value((l_97680 - 0.06)), Value(0.038), TX(3885), Value(1.0), Value(0.006), Value(0.005)}; invoke(t249771, NM(108), SITE(163908), t249772, uint32_t(8)); }); });
(void)({ const Value t249773 = p3_97694; ({ const Value t249774[] = {listed({listed({Value((l_97680 - 0.06)), Value((-0.019))}), listed({Value(l_97680), Value(0.0)}), listed({Value((l_97680 - 0.06)), Value(0.019)})}), TX(15556), G.INK18_5023, Value(0.005)}; invoke(t249773, NM(584), SITE(163909), t249774, uint32_t(4)); }); });
(void)({ const Value t249775 = p3_97694; ({ const Value t249776[] = {listed({listed({Value((l_97680 - 0.018)), Value((-0.006))}), listed({Value(l_97680), Value(0.0)}), listed({Value((l_97680 - 0.018)), Value(0.006)})}), TX(15554), Value(0.0)}; invoke(t249775, NM(584), SITE(163910), t249776, uint32_t(3)); }); });
(void)({ const Value t249777 = p3_97694; ({ const Value t249778[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4027), G.INK18_5023, Value(0.0), Value(0.005)}; invoke(t249777, NM(108), SITE(163911), t249778, uint32_t(8)); }); });
return undefined;
}
// land 157385
Value f18435(double i_97783) { Globals& G = *now_; 
double s2_97784 = double(i32((i_97783 / 10.0)) | i32(0.0)); double q2_97785 = Jmod(i_97783, 10.0);
return ({ const Value t249997[] = {f18434(s2_97784), Value((num(element(G.LOTTIME_5019, s2_97784)) - 0.02)), Value(((q2_97785 + 1.0) / 10.0))}; call(G.mix35_5025, undefined, t249997, uint32_t(3)); });
}
// face4 157410
Value w18440(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_97776 = num(c.fn->held_()[0]); const double h4_97777 = num(c.fn->held_()[1]); const double rot_97778 = num(c.fn->held_()[2]);  Value z_97800 = c[0]; Value col_97801 = c[1]; Value t250024 = c[2]; if (t250024.undef()) t250024 = Value(1.0); Value line8_97802 = t250024; 
return ({ const Value t250025 = self; ({ const Value t250026[] = {Value(1.0), z_97800, Value(function(w18441, "", 1, {Value(w_97776), Value(h4_97777), col_97801, line8_97802, Value(rot_97778)}, 2))}; invoke(t250025, NM(1174), SITE(164061), t250026, uint32_t(3)); }); });
}
// function 157915
Value w18525(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_98063 = num(c.fn->held_()[0]); const double H6_98064 = num(c.fn->held_()[1]); const double r_98065 = num(c.fn->held_()[2]); const Value q2_98055 = c.fn->held_()[3]; const Value tip2_98062 = c.fn->held_()[4]; const Value arm3_98056 = c.fn->held_()[5];  Value p4_98070 = c[0]; 
return ({ const Value t250674 = p4_98070; ({ const Value t250675[] = {Value((-W8_98063)), Value(0.0), Value(function(w18526, "", 1, {Value(H6_98064), Value(W8_98063), Value(r_98065), q2_98055, tip2_98062, arm3_98056, self}, 2))}; invoke(t250674, NM(410), SITE(164529), t250675, uint32_t(3)); }); });
}
// burst 158239
Value w18560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98244 = c[0]; Value u_98245 = c[1]; const Value t251127 = listOf(c[2]); Value at14_98246 = element(t251127, 0.0); Value a2_98247 = element(t251127, 1.0); Value b_98248 = element(t251127, 2.0); Value r_98249 = element(t251127, 3.0); Value col_98250 = element(t251127, 4.0); 
double n3_98251 = 38.0; Value c2_98252 = glue({TX(2366), col_98250, TX(76)});
if (less(u_98245, Value(0.5), 0)) {
(void)({ const Value t251128 = p_98244; ({ const Value t251129[] = {a2_98247, b_98248, Value(({ double t251130 = (num(r_98249) * 0.7); (t251130 * num(add(Value(0.4), u_98245))); })), col_98250, Value((0.5 * (1.0 - (num(u_98245) / 0.5))))}; invoke(t251128, NM(288), SITE(164819), t251129, uint32_t(5)); }); });
}
{ double i_98253 = 0.0;
for (; (i_98253 < n3_98251); (i_98253 = (i_98253 + 1.0))) {
{
double e_98254 = ({ double t251134 = ({ double t251132 = (i_98253 / n3_98251); (t251132 * num(G.TAU83_5072)); }); (t251134 + (num(({ const Value t251133[] = {Value(double(i32((num(at14_98246) * 10.0)) | i32(0.0))), Value(i_98253)}; call(G.hash_29, undefined, t251133, uint32_t(2)); })) * 0.2)); }); double v_98255 = (num(r_98249) * (0.62 + (0.42 * num(({ const Value t251135[] = {Value(51.0), Value(i_98253), Value(double(i32((num(at14_98246) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t251135, uint32_t(3)); }))))); double life_98256 = (1.35 + (0.7 * num(({ const Value t251136[] = {Value(52.0), Value(i_98253)}; call(G.hash_29, undefined, t251136, uint32_t(2)); })))); double q2_98257 = (num(u_98245) / life_98256);
if ((q2_98257 >= 1.0)) {
continue;
}

(void)({ const Value t251137 = p_98244; ({ const Value t251138[] = {Value(Jpow((1.0 - q2_98257), 0.8)), Value(function(w18562, "", 1, {u_98245, c2_98252, a2_98247, Value(e_98254), Value(v_98255), b_98248}, 2))}; invoke(t251137, NM(964), SITE(164820), t251138, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 158577
Value w18608(const Call& c) { Globals& G = *now_; (void)c;   const double C4_98480 = num(c.fn->held_()[0]); const Value q2_98476 = c.fn->held_()[1];  Value p2_98495 = c[0]; 
(void)({ const Value t251663 = p2_98495; ({ const Value t251664[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1618)}; invoke(t251663, NM(108), SITE(165078), t251664, uint32_t(5)); }); });
{ double a2_98496 = (-2.2);
for (; (a2_98496 < 2.2); (void)(a2_98496 = (a2_98496 + 0.5))) {
(void)({ const Value t251666 = p2_98495; ({ const Value t251667[] = {Value(a2_98496), Value(0.19), Value(0.3), Value(0.04), ((a2_98496 > 1.6) ? TX(15786) : TX(480)), Value(0.0)}; invoke(t251666, NM(108), SITE(165079), t251667, uint32_t(6)); }); });
} }
(void)({ const Value t251668 = p2_98495; ({ const Value t251669[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6491)}; invoke(t251668, NM(584), SITE(165080), t251669, uint32_t(2)); }); });
(void)({ const Value t251670 = p2_98495; ({ const Value t251671[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1607)}; invoke(t251670, NM(108), SITE(165081), t251671, uint32_t(5)); }); });
if (truthy(C4_98480)) {
(void)({ const Value t251672[] = {p2_98495, get(q2_98476, NM(3059), SITE(165082)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5109, undefined, t251672, uint32_t(6)); });
} else {
{
for (Walk t251673(listed({Value((-2.3)), Value(2.28)})); t251673.next();) { Value a2_98497 = t251673.now();
(void)({ const Value t251674 = p2_98495; ({ const Value t251675[] = {a2_98497, Value(0.28), Value(0.05), Value(0.5), TX(1618)}; invoke(t251674, NM(108), SITE(165083), t251675, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 158661
Value w18615(const Call& c) { (void)c;     Value p_98517 = c[0]; 
(void)({ const Value t251733 = p_98517; ({ const Value t251734[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3907)}; invoke(t251733, NM(108), SITE(165101), t251734, uint32_t(5)); }); });
return undefined;
}
// oil 159073
Value w18688(const Call& c) { (void)c;     Value q2_98691 = c[0]; 
return made(SHAPE(2568), {Value(10.2), Value(8.6), listed({TX(3112), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4122), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(974), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4267), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4144), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18689, "live", 2, {q2_98691}, 2))});
}
// live 159201
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value p_98746 = c[0]; Value t_98747 = c[1]; 
(void)({ const Value t252325 = p_98746; ({ const Value t252326[] = {Value(0.55), Value(0.02), Value(function(w18709, "", 1, {}, 2))}; invoke(t252325, NM(410), SITE(165347), t252326, uint32_t(3)); }); });
Value u_98748 = ({ const Value t252327[] = {t_98747, Value(3.9), Value(4.9)}; call(G.st3_5052, undefined, t252327, uint32_t(3)); }); double x_98749 = 3.35;
(void)({ const Value t252328 = p_98746; ({ const Value t252329[] = {Value(x_98749), Value(0.02), Value(function(w18710, "", 1, {u_98748}, 2))}; invoke(t252328, NM(410), SITE(165348), t252329, uint32_t(3)); }); });
(void)({ const Value t252330[] = {p_98746, t_98747, TX(15870), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_98747, Value(1.5), 0) ? made(SHAPE(1208), {Value((-1.0)), TX(931)}) : made(SHAPE(2591), {Value((-1.0)), made(SHAPE(1293), {listed({({ const Value t252331[] = {Value(0.3), Value(0.2), u_98748}; call(G.mix38_5097, undefined, t252331, uint32_t(3)); }), ({ Value t252333 = ({ const Value t252332[] = {Value((-0.5)), Value((-0.56)), u_98748}; call(G.mix38_5097, undefined, t252332, uint32_t(3)); }); add(t252333, Value((less(t_98747, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t252334[] = {Value(0.3), Value((-0.02)), u_98748}; call(G.mix38_5097, undefined, t252334, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5106, undefined, t252330, uint32_t(5)); });
return undefined;
}
// doomoffer 159434
Value w18751(const Call& c) { (void)c;     Value q2_98850 = c[0]; 
return made(SHAPE(2575), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4149), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4161), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6356), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18752, "back", 3, {}, 2)), Value(function(w18755, "live", 2, {q2_98850}, 2))});
}
// function 159941
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t253442; t253442 = ({ const Value t253443 = get(G.Runs_4566, NM(919), SITE(166102)); if (t253443.none()) goto L253441; ({ const Value t253444[] = {Value(0.0)}; invoke(t253443, NM(2527), SITE(166103), t253444, uint32_t(1)); }); }); L253441: t253442; });
}
// ended 160966
Value w19027(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5175, NM(296), SITE(167486)), TX(15)) && equal(get(G.S36_5175, NM(1000), SITE(167487)), TX(15))) && !!truthy(({ Value t254800; t254800 = ({ const Value t254801 = get(G.S36_5175, NM(311), SITE(167488)); if (t254801.none()) goto L254799; get(t254801, NM(303), SITE(167489)); }); L254799: t254800; }))));
}
// lampDown 161213
Value w19058(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5246, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t254929 = 1.0; set(G.lamps2_5245, NM(407), Value(t254929), SITE(167606)); t254929; });
}
return undefined;
}
// function 161267
Value w19063(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254966[] = {Value(true)}; call(G.crank6_5267, undefined, t254966, uint32_t(1)); });
return undefined;
}
// function 161368
Value w19088(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
return undefined;
}
// togThree 161493
Value w19114(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5175, NM(296), SITE(167831)), TX(2631)) && !equal(get(G.S36_5175, NM(296), SITE(167832)), TX(15)))) {
return undefined;
}
(void)({ const Value t255155 = G.tour_5348; ({ const Value t255156[] = {Value(!truthy(get(get(G.tour_5348, NM(162), SITE(167833)), NM(2268), SITE(167834))))}; invoke(t255155, NM(855), SITE(167835), t255156, uint32_t(1)); }); });
(void)f5693();
return undefined;
}
// function 161670
Value w19151(const Call& c) { (void)c;   const Value fr_99510 = c.fn->held_()[0]; const Value m3_99509 = c.fn->held_()[1];  const Value t255306 = listOf(c[0]); Value g_99511 = element(t255306, 0.0); Value ks_99512 = element(t255306, 1.0); 
Value q2_99513 = ({ const Value t255309 = ({ const Value t255307 = ks_99512; ({ const Value t255308[] = {Value(function(w19152, "", 1, {fr_99510, m3_99509}, 2))}; invoke(t255307, NM(41), SITE(168000), t255308, uint32_t(1)); }); }); ({ const Value t255310[] = {TX(26)}; invoke(t255309, NM(42), SITE(168001), t255310, uint32_t(1)); }); });
return ({ const Value t255311 = q2_99513; !truthy(t255311) ? t255311 : glue({TX(4415), g_99511, TX(14630), q2_99513}); });
}
// RUMBLES 161713
Value w19178(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_99558 = ({ const Value t255480 = G.rum_5370; invoke(t255480, NM(653), SITE(168184), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5371, NM(81), SITE(168186))) ? TX(16566) : (truthy(c2_99558) ? TX(16567) : (equal(c2_99558, null) ? TX(16568) : (truthy(get(G.rum_5370, NM(3339), SITE(168185))) ? TX(16569) : TX(16570)))));
}
// function 162055
Value w19244(const Call& c) { (void)c;      
return f5690(TX(4463), undefined);
}
// runs 162245
Value w19286(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t256053; t256053 = ({ const Value t256054 = get(G.S36_5175, NM(2191), SITE(168675)); if (t256054.none()) goto L256052; get(t256054, NM(1892), SITE(168676)); }); L256052: t256053; })) && less(get(get(G.host3_5156, NM(919), SITE(168677)), NM(2211), SITE(168678)), Value(0.0), 1)));
}
// still10 162352
Value w19308(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5156, NM(919), SITE(168755)), NM(1777), SITE(168756)), Value(3.0), 0) && !((equal(get(G.S36_5175, NM(1000), SITE(168757)), TX(15)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f30, "townfolk.js:34 put5"},
{(const void*)w98, "germanykit.js:10 area"},
{(const void*)w107, "germanykit.js:19 flood"},
{(const void*)w213, "alpsview.js:114 at14"},
{(const void*)f488, "figure.js:143 foot7"},
{(const void*)w550, "figure.js:196 paper"},
{(const void*)w564, "figure.js:197 fish"},
{(const void*)w701, "nature.js:18 function"},
{(const void*)w746, "stationroom.js:97 function"},
{(const void*)f809, "restplace.js:38 stay"},
{(const void*)f837, "restplace.js:70 house"}, {(const void*)w837, "restplace.js:70 house"},
{(const void*)w898, "stationlocal.js:73 function"},
{(const void*)w937, "stationlocal.js:107 function"},
{(const void*)g951, "stationlocal.js:113 function"}, {(const void*)w951, "stationlocal.js:113 function"},
{(const void*)w1052, "stationwild.js:12 function"},
{(const void*)g1139, "stationwild.js:54 function"}, {(const void*)w1139, "stationwild.js:54 function"},
{(const void*)g1257, "stationrest.js:67 function"}, {(const void*)w1257, "stationrest.js:67 function"},
{(const void*)g1287, "stationmoonrest.js:22 function"}, {(const void*)w1287, "stationmoonrest.js:22 function"},
{(const void*)g1383, "stationmoon.js:28 function"}, {(const void*)w1383, "stationmoon.js:28 function"},
{(const void*)f1471, "roadherd.js:73 board2"},
{(const void*)w1500, "bodylight.js:36 function"},
{(const void*)w1546, "carart.js:1233 function"},
{(const void*)f1567, "carart.js:1295 parts2"},
{(const void*)f1637, "carart.js:1426 rag"},
{(const void*)f1719, "shopwrecks.js:14 star"}, {(const void*)w1719, "shopwrecks.js:14 star"},
{(const void*)w1762, "roadcut.js:39 function"},
{(const void*)w1846, "roadpaint.js:72 function"},
{(const void*)w1880, "roadpaint.js:106 function"},
{(const void*)f1920, "roadview.js:131 hornOn"},
{(const void*)f2018, "roadview.js:430 box_"}, {(const void*)w2018, "roadview.js:430 box_"},
{(const void*)f2106, "roadview.js:621 laneTxt"}, {(const void*)w2106, "roadview.js:621 laneTxt"},
{(const void*)w2184, "roadview.js:179 function"},
{(const void*)w2195, "roadview.js:193 function"},
{(const void*)w2211, "roadview.js:268 function"},
{(const void*)f2268, "roadview.js:756 end"},
{(const void*)f2298, "alpsland.js:41 X"}, {(const void*)w2298, "alpsland.js:41 X"},
{(const void*)f2336, "nevadaview.js:102 footAt"},
{(const void*)w2440, "nevadaland.js:155 function"},
{(const void*)w2445, "nevadaland.js:161 has"},
{(const void*)f2507, "nevadacity.js:160 g"},
{(const void*)w2640, "asiaview.js:116 function"},
{(const void*)w2921, "moonlock.js:51 function"},
{(const void*)f3106, "mooncity.js:203 pave"},
{(const void*)f3229, "moonrest.js:35 mast2"}, {(const void*)w3229, "moonrest.js:35 mast2"},
{(const void*)w3438, "japantokyo.js:228 has8"},
{(const void*)w3595, "coarse.js:46 function"},
{(const void*)f3631, "portal.js:20 marks2"},
{(const void*)w3721, "mend.js:11 strips"},
{(const void*)w3880, "form3.js:157 function"},
{(const void*)f3978, "meet.js:17 fr"},
{(const void*)w4108, "skin.js:22 function"},
{(const void*)w4134, "solid.js:10 function"},
{(const void*)w4197, "solid.js:60 function"},
{(const void*)f4217, "solid.js:70 patch4"},
{(const void*)w4389, "rows.js:10 function"},
{(const void*)w4596, "builder.js:21 function"},
{(const void*)w4643, "builder.js:135 function"},
{(const void*)w4655, "career.js:75 function"},
{(const void*)f4667, "career.js:239 you"},
{(const void*)f4673, "career.js:266 entrants"},
{(const void*)w4691, "career.js:339 function"},
{(const void*)w4740, "career.js:498 function"},
{(const void*)w4914, "shoprudy.js:32 function"},
{(const void*)f4980, "shopway.js:5 man"}, {(const void*)w4980, "shopway.js:5 man"},
{(const void*)w5237, "shopshed.js:130 function"},
{(const void*)w5288, "shopshed.js:201 function"},
{(const void*)f5339, "shopshed.js:258 x"},
{(const void*)f5418, "shopacts.js:14 wheels"}, {(const void*)w5418, "shopacts.js:14 wheels"},
{(const void*)w5446, "shopacts.js:48 function"},
{(const void*)w5577, "shopdeal.js:113 function"},
{(const void*)w5631, "shopfilm.js:52 function"},
{(const void*)f5668, "main.js:156 called2"},
{(const void*)w5672, "main.js:180 function"},
{(const void*)g5722, "main.js:586 begin3"}, {(const void*)w5722, "main.js:586 begin3"},
{(const void*)w5756, "report.js:22 turn"},
{(const void*)w5772, "report.js:42 function"},
{(const void*)w5780, "beat.js:9 constructor"},
{(const void*)w6081, "dials2.js:269 function"},
{(const void*)w6228, "dials.js:149 back"},
{(const void*)w6305, "dials.js:334 X"},
{(const void*)w6315, "dials.js:343 live"},
{(const void*)w6319, "dials.js:349 function"},
{(const void*)w6336, "dials.js:366 cell"},
{(const void*)w6377, "dials.js:406 function"},
{(const void*)w6417, "flow.js:5 frac"},
{(const void*)w6446, "leafwork.js:11 inside"},
{(const void*)w6449, "leafwork.js:51 workOf"},
{(const void*)w6489, "water.js:42 wide"},
{(const void*)w6563, "germanyview.js:101 function"},
{(const void*)w6624, "germanydom.js:45 has"},
{(const void*)w6676, "alpsview.js:42 hospice"},
{(const void*)w6716, "alpsview.js:100 land_"},
{(const void*)w6820, "germanysights.js:106 paddle"},
{(const void*)w6946, "germanyregions.js:23 species"},
{(const void*)w7063, "edgelight.js:7 from"},
{(const void*)w7245, "roadroom.js:16 slip"},
{(const void*)w7413, "figure.js:62 flute"},
{(const void*)w7569, "roadside.js:49 function"},
{(const void*)w7575, "roadside.js:61 rails"},
{(const void*)w7581, "roadside.js:78 tracks"},
{(const void*)g7646, "stationroom.js:28 visit"}, {(const void*)w7646, "stationroom.js:28 visit"},
{(const void*)w7736, "restplace.js:68 lid"},
{(const void*)w7750, "stationlocal.js:19 stall"},
{(const void*)g7860, "stationplays.js:106 function"}, {(const void*)w7860, "stationplays.js:106 function"},
{(const void*)w7901, "stationlife.js:17 clamp5"},
{(const void*)w7932, "stationlife.js:76 q2"},
{(const void*)w7939, "stationlife.js:92 prop"},
{(const void*)w8028, "stationlife.js:189 covered"},
{(const void*)w8077, "stationlife.js:246 packet"},
{(const void*)w8177, "roadherd.js:22 function"},
{(const void*)w8237, "paint.js:89 function"},
{(const void*)w8283, "carart.js:1319 panes2"},
{(const void*)w8336, "shopthings.js:1 compressor"},
{(const void*)w8403, "roadage.js:59 function"},
{(const void*)f8434, "roadage.js:100 tone3"},
{(const void*)w8451, "roadage.js:124 function"},
{(const void*)w8498, "cloudpaint.js:92 cb"},
{(const void*)w8503, "cloudpaint.js:120 function"},
{(const void*)w8525, "cloudpaint.js:167 as"},
{(const void*)w8615, "wild.js:19 when"},
{(const void*)w8655, "wild.js:90 function"},
{(const void*)w8677, "wild.js:135 function"},
{(const void*)w8702, "weatherview.js:42 rainAt"},
{(const void*)w8761, "shopthings.js:16 P22"},
{(const void*)w8808, "shopthings.js:94 boxjack"},
{(const void*)w8844, "shopthings.js:127 function"},
{(const void*)w8962, "light.js:21 tintOf"},
{(const void*)w9001, "stills.js:23 old"},
{(const void*)w9254, "alpsregions.js:28 species"},
{(const void*)w9264, "alpsregions.js:44 function"},
{(const void*)w9294, "alpslittles.js:47 flagthrower"},
{(const void*)w9408, "nevadaview.js:163 function"},
{(const void*)w9464, "nevadaview.js:268 function"},
{(const void*)w9478, "nevadaview.js:278 hitcher"},
{(const void*)w9515, "nevadaland.js:6 function"},
{(const void*)w9741, "nevadasights.js:127 radarhill"},
{(const void*)w9744, "nevadasights.js:128 function"},
{(const void*)w9819, "nevadalittles.js:50 ropeteam"},
{(const void*)w9872, "nevadalittles.js:117 snowshoes"},
{(const void*)w10001, "nevada.js:4 hot"},
{(const void*)w10122, "africalittles.js:38 function"},
{(const void*)w10173, "africalittles.js:76 footballkids"},
{(const void*)w10235, "africaview.js:37 pan"},
{(const void*)w10352, "africamarket.js:23 function"},
{(const void*)f10365, "africamarket.js:33 pot"},
{(const void*)w10615, "asiaplaces.js:181 rainbow"},
{(const void*)w10632, "asiaplaces.js:199 function"},
{(const void*)w10640, "asiaplaces.js:203 tinlake"},
{(const void*)w10731, "africaplaces.js:142 function"},
{(const void*)w10782, "africaplaces.js:205 function"},
{(const void*)w10850, "africa.js:111 dry"},
{(const void*)w10951, "asia.js:9 flat4"},
{(const void*)w10991, "floridaview.js:8 boat2"},
{(const void*)w10998, "floridaview.js:14 park"},
{(const void*)w11066, "floridaview.js:173 function"},
{(const void*)w11225, "floridaplaces.js:151 function"},
{(const void*)w11241, "floridaplaces.js:165 function"},
{(const void*)w11249, "floridaplaces.js:176 cathedral"},
{(const void*)w11322, "floridaplaces.js:240 function"},
{(const void*)w11337, "floridaplaces.js:262 otters"},
{(const void*)w11434, "florida.js:68 function"},
{(const void*)w11479, "moonlock.js:28 function"},
{(const void*)f11536, "moonstamp.js:58 r"},
{(const void*)f11559, "moonstamp.js:82 r"},
{(const void*)w11582, "moontown.js:42 sport"},
{(const void*)w11707, "mooncity.js:127 ground"},
{(const void*)w11735, "moonsky.js:61 start"},
{(const void*)w11743, "moonlockview.js:12 spanIn"},
{(const void*)f11880, "dreamview.js:109 H6"},
{(const void*)w11911, "dreamview.js:154 drill"},
{(const void*)f12043, "japantokyo.js:26 r"},
{(const void*)w12056, "japantokyo.js:150 pair"},
{(const void*)w12061, "japantokyo.js:153 rail"},
{(const void*)f12124, "japanplaces.js:34 X"},
{(const void*)w12273, "japanlittles.js:98 potplants"},
{(const void*)w12296, "japanlittles.js:122 tetrapods"},
{(const void*)w12338, "japancars.js:39 roof"},
{(const void*)w12375, "japan.js:28 valley3"},
{(const void*)w12387, "japan.js:69 species"},
{(const void*)w12390, "japan.js:80 species"},
{(const void*)w12561, "sites.js:52 tyres"},
{(const void*)w12602, "mend.js:7 seamOn"},
{(const void*)w12669, "moon.js:23 function"},
{(const void*)w12672, "moon.js:26 narrow"},
{(const void*)w12719, "moon.js:67 function"},
{(const void*)w12823, "moon.js:143 function"},
{(const void*)w12854, "moon.js:149 function"},
{(const void*)w12872, "moon.js:155 function"},
{(const void*)w12894, "moon.js:184 function"},
{(const void*)w13004, "lineup.js:35 function"},
{(const void*)w13020, "loose.js:44 spark"},
{(const void*)w13038, "tokyo.js:14 cuts"},
{(const void*)w13082, "scene.js:49 calm"},
{(const void*)w13089, "scene.js:60 water"},
{(const void*)f13103, "scene.js:77 inTun"},
{(const void*)f13112, "scene.js:81 at14"}, {(const void*)w13112, "scene.js:81 at14"},
{(const void*)w13182, "scene.js:123 R02"},
{(const void*)w13206, "scene.js:149 function"},
{(const void*)w13227, "scene.js:167 function"},
{(const void*)w13272, "scene.js:223 function"},
{(const void*)f13295, "scene.js:260 wall4"},
{(const void*)w13299, "scene.js:272 row"},
{(const void*)w13509, "traffic.js:253 function"},
{(const void*)w13563, "traffic.js:321 nose"},
{(const void*)w13632, "traffic.js:465 nose"},
{(const void*)w13743, "traffic.js:645 nose"},
{(const void*)w13785, "eight.js:12 s"},
{(const void*)w13802, "eight.js:104 rear"},
{(const void*)w13827, "eight.js:378 function"},
{(const void*)w13835, "eight.js:489 bonnet"},
{(const void*)w13894, "young.js:35 hat2"},
{(const void*)w13900, "young.js:50 under4"},
{(const void*)w13909, "young.js:187 dash"},
{(const void*)w14116, "icons.js:664 rear"},
{(const void*)w14153, "cars3.js:258 bonnet"},
{(const void*)w14197, "cars2.js:190 bonnet"},
{(const void*)w14281, "hoods.js:63 draw"},
{(const void*)w14386, "maker.js:9 mips"},
{(const void*)w14479, "moonview.js:47 stamp"},
{(const void*)w14506, "moonview.js:96 function"},
{(const void*)w14562, "others.js:61 pair"},
{(const void*)w14667, "clocks.js:18 v"},
{(const void*)w14702, "clocks.js:123 on"},
{(const void*)w14846, "street.js:61 door"},
{(const void*)w14847, "eight.js:8 also"},
{(const void*)w14885, "cars3.js:8 door"},
{(const void*)w14950, "glass.js:8 step"},
{(const void*)w15062, "scene.js:313 engineGoes"},
{(const void*)w15067, "scene.js:344 burns"},
{(const void*)w15103, "scene.js:481 canopy"},
{(const void*)w15189, "crash.js:95 function"},
{(const void*)w15295, "profile.js:4 mine3"},
{(const void*)w15376, "rival.js:18 add"},
{(const void*)w15478, "crowd.js:290 function"},
{(const void*)w15687, "surroundlife.js:206 function"},
{(const void*)w15726, "surround.js:47 function"},
{(const void*)w15822, "surround.js:148 function"},
{(const void*)w15866, "surround.js:186 sun_"},
{(const void*)w16041, "station.js:224 airs"},
{(const void*)w16108, "announcer.js:59 function"},
{(const void*)w16209, "ground.js:6 paved2"},
{(const void*)w16248, "venue.js:68 tar"},
{(const void*)f16254, "venue.js:79 tone3"},
{(const void*)w16318, "roadaid.js:14 step"},
{(const void*)w16340, "tour.js:33 open"},
{(const void*)w16393, "tour.js:161 car"},
{(const void*)w16416, "tour.js:194 function"},
{(const void*)w16432, "hello.js:19 function"},
{(const void*)w16440, "pad.js:14 function"},
{(const void*)f16459, "pad.js:43 side7"}, {(const void*)w16459, "pad.js:43 side7"},
{(const void*)w16481, "rumble.js:16 lasting"},
{(const void*)f16482, "rumble.js:17 on13"},
{(const void*)w16619, "career.js:422 clean"},
{(const void*)w16624, "career.js:427 beat"},
{(const void*)w16640, "career.js:451 text"},
{(const void*)w16731, "career.js:521 buy"},
{(const void*)w16814, "career.js:607 weekly"},
{(const void*)w16928, "career.js:934 function"},
{(const void*)w16943, "career.js:943 function"},
{(const void*)w17046, "careerrun.js:97 won"},
{(const void*)w17050, "careerrun.js:106 hear"},
{(const void*)w17204, "shopollie.js:1 extras"},
{(const void*)w17268, "shopollie.js:84 function"},
{(const void*)w17353, "shopollie.js:181 at"},
{(const void*)w17356, "shopollie.js:181 function"},
{(const void*)w17389, "shopollie.js:192 function"},
{(const void*)w17405, "shophome.js:1 host"},
{(const void*)w17556, "shophome.js:122 at"},
{(const void*)w17708, "shopshed.js:116 play"},
{(const void*)w17734, "shopshed.js:244 wrecked"},
{(const void*)w17836, "shoplife.js:35 at"},
{(const void*)w17873, "shoplife.js:46 at"},
{(const void*)w18038, "shop.js:69 X"},
{(const void*)w18045, "shop.js:79 paint"},
{(const void*)w18089, "shop.js:116 function"},
{(const void*)w18093, "shopview.js:16 constructor"},
{(const void*)w18133, "shopview.js:53 frame"},
{(const void*)w18184, "shopdeal.js:105 function"},
{(const void*)w18229, "shopfilm.js:37 sound"},
{(const void*)w18313, "firstplaces.js:117 sign"},
{(const void*)f18333, "firstplaces.js:144 shop2"},
{(const void*)w18351, "firstevening.js:26 function"},
{(const void*)w18416, "firstevening.js:151 function"},
{(const void*)f18435, "firstevening.js:173 land"},
{(const void*)w18440, "firstevening.js:176 face4"},
{(const void*)w18525, "tin.js:109 function"},
{(const void*)w18560, "lastweek.js:77 burst"},
{(const void*)w18608, "weekcard.js:65 function"},
{(const void*)w18615, "weekcard.js:78 back"},
{(const void*)w18688, "weekcard.js:127 oil"},
{(const void*)w18708, "weekcard.js:140 live"},
{(const void*)w18751, "weekcard.js:170 doomoffer"},
{(const void*)w18843, "careerview.js:103 function"},
{(const void*)w19027, "main.js:165 ended"},
{(const void*)w19058, "main.js:226 lampDown"},
{(const void*)w19063, "main.js:235 function"},
{(const void*)w19088, "main.js:247 function"},
{(const void*)w19114, "main.js:266 togThree"},
{(const void*)w19151, "main.js:308 function"},
{(const void*)w19178, "main.js:327 RUMBLES"},
{(const void*)w19244, "main.js:387 function"},
{(const void*)w19286, "main.js:420 runs"},
{(const void*)w19308, "main.js:438 still10"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
