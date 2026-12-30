#include "game.hpp"
// keep4 9991
Value f92(Value cx_7621, Value cy_7622, Value l_7623, Box* y02_7606, Value leafy_7602) { 
return ({ const Value t924 = l_7623; ({ const Value t925[] = {Value(function(w93, "", 1, {cx_7621, cy_7622, Value(reinterpret_cast<uint64_t>(y02_7606), 0), leafy_7602}, 2))}; invoke(t924, NM(16), SITE(663), t925, uint32_t(1)); }); });
}
// r 11630
Value f191(double n4_8543, Value o_8522) { Globals& G = *now_; 
return ({ const Value t2352[] = {get(o_8522, NM(106), SITE(1552)), Value(n4_8543)}; call(G.hash_224, undefined, t2352, uint32_t(2)); });
}
// at14 14065
Value w247(const Call& c) { (void)c;   const Value a2_8987 = c.fn->held_()[0]; const double d_8943 = num(c.fn->held_()[1]); const Value m3_8939 = c.fn->held_()[2];  Value q2_8991 = c[0]; Value h4_8992 = c[1]; 
return listed({({ Value t3389 = element(a2_8987, 0.0); add(t3389, Value(((d_8943 * num(q2_8991)) * num(m3_8939)))); }), Value(({ Value t3390 = element(a2_8987, 1.0); (num(t3390) - (num(h4_8992) * num(m3_8939))); }))});
}
// inside12 19538
Value f432(Value c2_10003, Value kind4_10004, Value s2_10005) { 
for (Walk t5295(get(c2_10003, NM(440), SITE(3388))); t5295.next();) { Value i_10006 = t5295.now();
if (((equal(get(i_10006, NM(56), SITE(3389)), kind4_10004) && less(s2_10005, get(i_10006, NM(77), SITE(3390)), 3)) && less(s2_10005, get(i_10006, NM(75), SITE(3391)), 0))) {
return i_10006;
}
}
return null;
}
// guitar 25833
Value w623(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value L3_10973 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
Value a2_11037 = listed({add(element(S37_10982, 0.0), Value(0.02)), Value((num(element(S37_10982, 1.0)) - 0.42))}); Value b_11038 = L3_10973;
(void)({ Value t8042 = listed({a2_11037, listed({add(element(b_11038, 0.0), Value(0.16)), add(element(b_11038, 1.0), Value(0.08))})}); f556(t8042, 0.05, ({ const Value t8041[] = {TX(409)}; call(tint4_10977, undefined, t8041, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8043[] = {add(element(a2_11037, 0.0), Value(0.02)), add(element(a2_11037, 1.0), Value(0.0)), Value(0.17), ({ const Value t8044[] = {({ const Value t8045 = get(o_10983, NM(149), SITE(5359)); truthy(t8045) ? t8045 : TX(410); })}; call(tint4_10977, undefined, t8044, uint32_t(1)); })}; call(disc_10981, undefined, t8043, uint32_t(4)); });
(void)({ const Value t8046[] = {add(element(a2_11037, 0.0), Value(0.17)), add(element(a2_11037, 1.0), Value(0.06)), Value(0.125), ({ const Value t8047[] = {({ const Value t8048 = get(o_10983, NM(149), SITE(5360)); truthy(t8048) ? t8048 : TX(410); })}; call(tint4_10977, undefined, t8047, uint32_t(1)); })}; call(disc_10981, undefined, t8046, uint32_t(4)); });
(void)({ const Value t8049[] = {add(element(a2_11037, 0.0), Value(0.11)), add(element(a2_11037, 1.0), Value(0.04)), Value(0.045), ({ const Value t8050[] = {TX(411)}; call(tint4_10977, undefined, t8050, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8049, uint32_t(5)); });
return undefined;
}
// iguana 28312
Value f723(Value c2_11739_p, Value x_11740, Value y_11741, Value m0_11742, Value o_11743) { Globals& G = *now_; Box* c2_11739 = box(c2_11739_p); 
(void)call(G.iguanaReady_943, undefined, nullptr, uint32_t(0));
Value K_11744 = f705(c2_11739->v, x_11740, y_11741, m0_11742, o_11743); const Value t10982 = K_11744; needObject(t10982); Value id_11745 = get(t10982, NM(49), SITE(7044)); Value T4_11746 = get(t10982, NM(830), SITE(7045)); Value base10_11747 = get(t10982, NM(88), SITE(7046)); Value near13_11748 = get(t10982, NM(197), SITE(7047)); Value fine_11749 = get(t10982, NM(832), SITE(7048)); Value close3_11750 = get(t10982, NM(833), SITE(7049)); Value al_11751 = get(t10982, NM(272), SITE(7050)); Value eat_11752 = get(t10982, NM(761), SITE(7051)); bool go4_11753 = ({ Value t10983 = get(o_11743, NM(111), SITE(7052)); !equal(t10983, ({ 0.0; undefined; })); }); double ph_11754 = (go4_11753 ? ({ Value t10984 = get(o_11743, NM(111), SITE(7053)); (num(t10984) / G.TAU17_917); }) : 0.0); Value bob_11755 = (truthy(({ const Value t10987 = ({ const Value t10986 = near13_11748; !truthy(t10986) ? t10986 : Value(!go4_11753); }); !truthy(t10987) ? t10987 : Value(!truthy(eat_11752)); })) ? ({ const Value t10985[] = {T4_11746, id_11745, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_905, undefined, t10985, uint32_t(8)); }) : Value(0.0)); double flap_11756 = ({ double t10988 = (0.35 + (0.65 * num(bob_11755))); (t10988 * (1.0 - (0.8 * num(eat_11752)))); }); Value dark5_11757 = ({ const Value t10989[] = {base10_11747, TX(588), Value(0.55)}; call(G.blend3_880, undefined, t10989, uint32_t(3)); }); Value pale2_11758 = ({ const Value t10990[] = {base10_11747, TX(589), Value(0.45)}; call(G.blend3_880, undefined, t10990, uint32_t(3)); }); double up6_11759 = (go4_11753 ? (0.012 * num(({ const Value t10991[] = {({ const Value t10992[] = {Value((ph_11754 * G.TAU17_917))}; call(G.sin4_918, undefined, t10992, uint32_t(1)); })}; call(G.abs3_922, undefined, t10991, uint32_t(1)); }))) : 0.0);

(void)f724(1.0, go4_11753, ph_11754, c2_11739, fine_11749, K_11744, base10_11747);
if (truthy(up6_11759)) {
(void)({ const Value t10993 = c2_11739->v; ({ const Value t10994[] = {Value(0.0), Value(up6_11759)}; invoke(t10993, NM(180), SITE(7054), t10994, uint32_t(2)); }); });
}
Value N8_11761 = listed({({ const Value t10995[] = {Value(0.245), Value(0.275), eat_11752}; call(G.mix3_221, undefined, t10995, uint32_t(3)); }), ({ const Value t10996[] = {Value(0.262), Value(0.175), eat_11752}; call(G.mix3_221, undefined, t10996, uint32_t(3)); })}); double turn5_11762 = ({ double t11002 = ({ double t10999 = (0.1 - (0.5 * num(eat_11752))); (t10999 + ({ double t10998 = (0.16 * num(bob_11755)); (t10998 * num(({ const Value t10997[] = {Value((num(T4_11746) * 7.5))}; call(G.sin4_918, undefined, t10997, uint32_t(1)); }))); })); }); (t11002 - (truthy(eat_11752) ? (0.08 * num(({ const Value t11000[] = {({ const Value t11001[] = {Value((num(T4_11746) * 5.0))}; call(G.sin4_918, undefined, t11001, uint32_t(1)); })}; call(G.abs3_922, undefined, t11000, uint32_t(1)); }))) : 0.0)); });
Box* A3_11763 = box(al_11751);

(void)({ Value t11003 = add(TX(572), get(K_11744, NM(48), SITE(7055))); Value t11004 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f726(t11003, t11004, Value(function(w728, "", 0, {fine_11749, Value(reinterpret_cast<uint64_t>(A3_11763), 0), K_11744, Value(reinterpret_cast<uint64_t>(c2_11739), 0), base10_11747, close3_11750}, 2)), c2_11739, base10_11747, fine_11749, near13_11748, close3_11750, al_11751, A3_11763, K_11744); });
Value chin_11766 = f729(0.135, (-0.036), N8_11761, turn5_11762); Value thr_11767 = f729((-0.02), (-0.05), N8_11761, turn5_11762);
(void)({ const Value t11005 = c2_11739->v; invoke(t11005, NM(159), SITE(7056), nullptr, uint32_t(0)); });
(void)({ Value t11007 = c2_11739->v; Value t11008 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11006[] = {Value(0.225), Value(0.17), eat_11752}; call(G.mix3_221, undefined, t11006, uint32_t(3)); })}), f729((-0.005), 0.0, N8_11761, turn5_11762)}); f652(t11007, t11008, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11009 = K_11744; ({ const Value t11010[] = {base10_11747}; invoke(t11009, NM(161), SITE(7057), t11010, uint32_t(1)); }); });
(void)({ const Value t11011 = c2_11739->v; invoke(t11011, NM(159), SITE(7058), nullptr, uint32_t(0)); });
(void)({ const Value t11012 = c2_11739->v; ({ const Value t11013[] = {element(chin_11766, 0.0), element(chin_11766, 1.0)}; invoke(t11012, NM(166), SITE(7059), t11013, uint32_t(2)); }); });
(void)({ const Value t11014 = c2_11739->v; ({ const Value t11015[] = {add(element(chin_11766, 0.0), Value(0.01)), ({ const Value t11016[] = {Value(0.03), Value(((num(element(chin_11766, 1.0)) - 0.06) - (0.05 * flap_11756)))}; call(G.max4_920, undefined, t11016, uint32_t(2)); }), Value((num(element(chin_11766, 0.0)) - 0.045)), ({ const Value t11017[] = {Value(0.012), Value(((num(element(chin_11766, 1.0)) - 0.075) - (0.085 * flap_11756)))}; call(G.max4_920, undefined, t11017, uint32_t(2)); })}; invoke(t11014, NM(212), SITE(7060), t11015, uint32_t(4)); }); });
(void)({ const Value t11018 = c2_11739->v; ({ const Value t11019[] = {Value((num(element(thr_11767, 0.0)) - 0.01)), ({ const Value t11020[] = {Value(0.02), Value(((num(element(thr_11767, 1.0)) - 0.05) - (0.05 * flap_11756)))}; call(G.max4_920, undefined, t11020, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11018, NM(212), SITE(7061), t11019, uint32_t(4)); }); });
(void)({ const Value t11021 = c2_11739->v; ({ const Value t11022[] = {element(thr_11767, 0.0), add(element(thr_11767, 1.0), Value(0.02))}; invoke(t11021, NM(165), SITE(7062), t11022, uint32_t(2)); }); });
(void)({ const Value t11023 = c2_11739->v; invoke(t11023, NM(164), SITE(7063), nullptr, uint32_t(0)); });
(void)({ const Value t11024 = K_11744; invoke(t11024, NM(47), SITE(7064), nullptr, uint32_t(0)); });
(void)({ const Value t11025 = K_11744; ({ const Value t11026[] = {({ const Value t11027[] = {base10_11747, TX(590), Value(0.3)}; call(G.blend3_880, undefined, t11027, uint32_t(3)); })}; invoke(t11025, NM(161), SITE(7065), t11026, uint32_t(1)); }); });
if (truthy(near13_11748)) {
{
(void)({ const Value t11028 = c2_11739->v; invoke(t11028, NM(159), SITE(7066), nullptr, uint32_t(0)); });
for (Walk t11029(listed({Value(0.2), Value(0.42), Value(0.64)})); t11029.next();) { Value k_11797 = t11029.now();
{
double X_11798 = ({ Value t11030 = add(element(chin_11766, 0.0), Value(0.004)); (num(t11030) - (0.02 * num(k_11797))); }); double Y_11799 = ({ Value t11031 = element(chin_11766, 1.0); (num(t11031) - ((0.09 + (0.1 * flap_11756)) * num(k_11797))); });
(void)({ const Value t11032 = c2_11739->v; ({ const Value t11033[] = {Value(X_11798), Value(Y_11799)}; invoke(t11032, NM(166), SITE(7067), t11033, uint32_t(2)); }); });
(void)({ const Value t11034 = c2_11739->v; ({ const Value t11035[] = {Value((X_11798 + 0.02)), Value((Y_11799 - 0.012))}; invoke(t11034, NM(165), SITE(7068), t11035, uint32_t(2)); }); });
(void)({ const Value t11036 = c2_11739->v; ({ const Value t11037[] = {Value((X_11798 - 0.003)), Value((Y_11799 - 0.02))}; invoke(t11036, NM(165), SITE(7069), t11037, uint32_t(2)); }); });
}
}
(void)({ const Value t11038 = K_11744; ({ const Value t11039[] = {({ const Value t11040[] = {base10_11747, TX(591), Value(0.4)}; call(G.blend3_880, undefined, t11040, uint32_t(3)); })}; invoke(t11038, NM(161), SITE(7070), t11039, uint32_t(1)); }); });
}
}
if (truthy(fine_11749)) {
{
Value a2_11800 = f729(0.035, 0.08, N8_11761, turn5_11762); Value b_11801 = listed({Value(0.14), Value(0.296)}); double n3_11802 = 8.0;
(void)({ const Value t11041 = c2_11739->v; invoke(t11041, NM(159), SITE(7071), nullptr, uint32_t(0)); });
{ double i_11803 = 0.0;
for (; (i_11803 <= n3_11802); (i_11803 = (i_11803 + 1.0))) {
{
double u_11804 = (i_11803 / n3_11802); Value X_11805 = ({ const Value t11043[] = {element(a2_11800, 0.0), element(b_11801, 0.0), Value(u_11804)}; call(G.mix3_221, undefined, t11043, uint32_t(3)); }); Value Y_11806 = ({ Value t11046 = ({ const Value t11044[] = {element(a2_11800, 1.0), element(b_11801, 1.0), Value(u_11804)}; call(G.mix3_221, undefined, t11044, uint32_t(3)); }); add(t11046, Value((0.012 * num(({ const Value t11045[] = {Value((u_11804 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11045, uint32_t(1)); }))))); }); double h4_11807 = (0.034 + (0.03 * u_11804));
(void)({ const Value t11047 = c2_11739->v; ({ const Value t11048[] = {add(X_11805, Value(0.012)), Value((num(Y_11806) - 0.012))}; invoke(t11047, NM(166), SITE(7072), t11048, uint32_t(2)); }); });
(void)({ const Value t11049 = c2_11739->v; ({ const Value t11050[] = {add(X_11805, Value(0.002)), add(Y_11806, Value((h4_11807 * 0.6))), Value((num(X_11805) - (h4_11807 * 0.6))), add(Y_11806, Value(h4_11807))}; invoke(t11049, NM(212), SITE(7073), t11050, uint32_t(4)); }); });
(void)({ const Value t11051 = c2_11739->v; ({ const Value t11052[] = {Value((num(X_11805) - 0.012)), add(Y_11806, Value((h4_11807 * 0.3))), Value((num(X_11805) - 0.012)), Value((num(Y_11806) - 0.012))}; invoke(t11051, NM(212), SITE(7074), t11052, uint32_t(4)); }); });
}
} }
(void)({ const Value t11053 = K_11744; ({ const Value t11054[] = {({ const Value t11055[] = {base10_11747, TX(592), Value(0.5)}; call(G.blend3_880, undefined, t11055, uint32_t(3)); })}; invoke(t11053, NM(161), SITE(7075), t11054, uint32_t(1)); }); });
}
}
(void)({ const Value t11056 = c2_11739->v; invoke(t11056, NM(31), SITE(7076), nullptr, uint32_t(0)); });
(void)({ const Value t11057 = c2_11739->v; ({ const Value t11058[] = {element(N8_11761, 0.0), element(N8_11761, 1.0)}; invoke(t11057, NM(180), SITE(7077), t11058, uint32_t(2)); }); });
(void)({ const Value t11059 = c2_11739->v; ({ const Value t11060[] = {Value(turn5_11762)}; invoke(t11059, NM(556), SITE(7078), t11060, uint32_t(1)); }); });
if (truthy(fine_11749)) {
{
(void)({ Value t11062 = c2_11739->v; ({ const double t11061 = (num(al_11751) * num(get(K_11744, NM(187), SITE(7079)))); set(t11062, NM(45), Value(t11061), SITE(7080)); t11061; }); });
(void)({ Value t11064 = c2_11739->v; ({ const Value t11063 = get(K_11744, NM(48), SITE(7081)); set(t11064, NM(158), t11063, SITE(7082)); t11063; }); });
(void)({ Value t11066 = c2_11739->v; ({ const double t11065 = (num(get(K_11744, NM(831), SITE(7083))) * 2.0); set(t11066, NM(162), Value(t11065), SITE(7084)); t11065; }); });
(void)({ const Value t11067 = c2_11739->v; ({ const Value t11068[] = {get(G.IG_942, NM(182), SITE(7085))}; invoke(t11067, NM(163), SITE(7086), t11068, uint32_t(1)); }); });
(void)({ const Value t11069 = al_11751; set(c2_11739->v, NM(45), t11069, SITE(7087)); t11069; });
}
}
Value hc_11768 = ({ const Value t11070[] = {base10_11747, TX(593), Value(0.12)}; call(G.blend3_880, undefined, t11070, uint32_t(3)); });
(void)({ const Value t11071 = hc_11768; set(c2_11739->v, NM(25), t11071, SITE(7088)); t11071; });
(void)({ const Value t11072 = c2_11739->v; ({ const Value t11073[] = {get(G.IG_942, NM(182), SITE(7089))}; invoke(t11072, NM(161), SITE(7090), t11073, uint32_t(1)); }); });
(void)({ const Value t11074 = c2_11739->v; invoke(t11074, NM(159), SITE(7091), nullptr, uint32_t(0)); });
(void)({ const Value t11075 = c2_11739->v; ({ const Value t11076[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_917)}; invoke(t11075, NM(160), SITE(7092), t11076, uint32_t(7)); }); });
(void)({ const Value t11077 = K_11744; ({ const Value t11078[] = {base10_11747}; invoke(t11077, NM(161), SITE(7093), t11078, uint32_t(1)); }); });
if (truthy(near13_11748)) {
{
(void)({ const Value t11079 = c2_11739->v; invoke(t11079, NM(159), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11080[] = {c2_11739->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_927, undefined, t11080, uint32_t(2)); });
(void)({ const Value t11081 = K_11744; ({ const Value t11082[] = {({ const Value t11083[] = {hc_11768, TX(594), Value(0.16)}; call(G.blend3_880, undefined, t11083, uint32_t(3)); })}; invoke(t11081, NM(161), SITE(7095), t11082, uint32_t(1)); }); });
(void)({ const Value t11084 = c2_11739->v; invoke(t11084, NM(159), SITE(7096), nullptr, uint32_t(0)); });
(void)({ const Value t11085 = c2_11739->v; ({ const Value t11086[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_917)}; invoke(t11085, NM(175), SITE(7097), t11086, uint32_t(5)); }); });
(void)({ const Value t11087 = K_11744; ({ const Value t11088[] = {pale2_11758}; invoke(t11087, NM(161), SITE(7098), t11088, uint32_t(1)); }); });
(void)({ const Value t11089 = K_11744; ({ const Value t11090[] = {TX(595), get(K_11744, NM(831), SITE(7099))}; invoke(t11089, NM(307), SITE(7100), t11090, uint32_t(2)); }); });
(void)({ const Value t11091 = c2_11739->v; invoke(t11091, NM(159), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11092 = c2_11739->v; ({ const Value t11093[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t11092, NM(160), SITE(7102), t11093, uint32_t(7)); }); });
(void)({ const Value t11094 = K_11744; ({ const Value t11095[] = {dark5_11757}; invoke(t11094, NM(161), SITE(7103), t11095, uint32_t(1)); }); });
(void)({ const Value t11096 = c2_11739->v; invoke(t11096, NM(159), SITE(7104), nullptr, uint32_t(0)); });
(void)({ const Value t11097 = c2_11739->v; ({ const Value t11098[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11752) ? (0.004 * num(({ const Value t11099[] = {Value((num(T4_11746) * 9.0))}; call(G.sin4_918, undefined, t11099, uint32_t(1)); }))) : 0.0)))}; invoke(t11097, NM(166), SITE(7105), t11098, uint32_t(2)); }); });
(void)({ const Value t11100 = c2_11739->v; ({ const Value t11101[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11100, NM(212), SITE(7106), t11101, uint32_t(4)); }); });
(void)({ const Value t11102 = K_11744; ({ const Value t11103[] = {TX(596), Value(0.006)}; invoke(t11102, NM(307), SITE(7107), t11103, uint32_t(2)); }); });
(void)({ const Value t11104 = c2_11739->v; invoke(t11104, NM(159), SITE(7108), nullptr, uint32_t(0)); });
(void)({ const Value t11105 = c2_11739->v; ({ const Value t11106[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_917)}; invoke(t11105, NM(175), SITE(7109), t11106, uint32_t(5)); }); });
(void)({ const Value t11107 = K_11744; ({ const Value t11108[] = {TX(597)}; invoke(t11107, NM(161), SITE(7110), t11108, uint32_t(1)); }); });
(void)({ const Value t11109 = c2_11739->v; invoke(t11109, NM(159), SITE(7111), nullptr, uint32_t(0)); });
(void)({ const Value t11110 = c2_11739->v; ({ const Value t11111[] = {Value(0.09), Value(0.058)}; invoke(t11110, NM(166), SITE(7112), t11111, uint32_t(2)); }); });
(void)({ const Value t11112 = c2_11739->v; ({ const Value t11113[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11112, NM(212), SITE(7113), t11113, uint32_t(4)); }); });
(void)({ const Value t11114 = K_11744; ({ const Value t11115[] = {dark5_11757, Value(0.008)}; invoke(t11114, NM(307), SITE(7114), t11115, uint32_t(2)); }); });
}
}
(void)({ const Value t11116 = K_11744; ({ const Value t11117[] = {Value(0.114), Value(0.04), Value(0.0125), TX(598)}; invoke(t11116, NM(805), SITE(7115), t11117, uint32_t(4)); }); });
(void)({ const Value t11118 = c2_11739->v; invoke(t11118, NM(38), SITE(7116), nullptr, uint32_t(0)); });
if (truthy(up6_11759)) {
(void)({ const Value t11119 = c2_11739->v; ({ const Value t11120[] = {Value(0.0), Value((-up6_11759))}; invoke(t11119, NM(180), SITE(7117), t11120, uint32_t(2)); }); });
}
(void)f724(0.0, go4_11753, ph_11754, c2_11739, fine_11749, K_11744, base10_11747);
if (truthy(fine_11749)) {
{
(void)({ const Value t11121 = c2_11739->v; invoke(t11121, NM(159), SITE(7118), nullptr, uint32_t(0)); });
(void)({ Value t11122 = c2_11739->v; Value t11123 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f652(t11122, t11123, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11124 = c2_11739->v; invoke(t11124, NM(38), SITE(7119), nullptr, uint32_t(0)); });
return undefined;
}
Value w723(const Call& c) { (void)c;  return Value(f723(c[0], c[1], c[2], c[3], c[4])); }
// tame 29027
Value f746(Value land_12000) { 
if (truthy(({ const Value t11796 = get(land_12000, NM(848), SITE(7558)); truthy(t11796) ? t11796 : get(land_12000, NM(849), SITE(7559)); }))) {
return land_12000;
}
(void)({ const bool t11797 = true; set(land_12000, NM(849), Value(t11797), SITE(7560)); t11797; });
for (Keys t11798(get(land_12000, NM(392), SITE(7561))); t11798.next();) { Value k_12001 = t11798.now();
{
Value R3_12002 = element(get(land_12000, NM(392), SITE(7562)), k_12001);
if (truthy(get(R3_12002, NM(849), SITE(7563)))) {
continue;
}
(void)({ const bool t11799 = true; set(R3_12002, NM(849), Value(t11799), SITE(7564)); t11799; });
for (Walk t11800(listed({TX(629), TX(630), TX(631)})); t11800.next();) { Value n3_12003 = t11800.now();
if (truthy(element(R3_12002, n3_12003))) {
(void)({ const Value t11801 = f743(element(R3_12002, n3_12003), true); put(R3_12002, n3_12003, t11801); t11801; });
}
}
if (truthy(get(R3_12002, NM(850), SITE(7565)))) {
(void)({ const Value t11804 = ({ const Value t11802 = get(R3_12002, NM(850), SITE(7566)); ({ const Value t11803[] = {Value(function(w747, "", 1, {}, 2))}; invoke(t11802, NM(16), SITE(7567), t11803, uint32_t(1)); }); }); set(R3_12002, NM(850), t11804, SITE(7568)); t11804; });
}
if (truthy(get(R3_12002, NM(197), SITE(7569)))) {
(void)({ const Value t11807 = ({ const Value t11805 = get(R3_12002, NM(197), SITE(7570)); ({ const Value t11806[] = {Value(function(w748, "", 1, {}, 2))}; invoke(t11805, NM(16), SITE(7571), t11806, uint32_t(1)); }); }); set(R3_12002, NM(197), t11807, SITE(7572)); t11807; });
}
if (truthy(get(R3_12002, NM(655), SITE(7573)))) {
(void)({ const Value t11810 = ({ const Value t11808 = get(R3_12002, NM(655), SITE(7574)); ({ const Value t11809[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t11808, NM(16), SITE(7575), t11809, uint32_t(1)); }); }); set(R3_12002, NM(655), t11810, SITE(7576)); t11810; });
}
}
}
if (truthy(get(land_12000, NM(851), SITE(7577)))) {
(void)f745(get(land_12000, NM(851), SITE(7578)));
}
return land_12000;
}
Value w746(const Call& c) { (void)c;  return Value(f746(c[0])); }
// quad2 29861
Value f773(Value l_12213, Value f3_12214, Value c2_12157) { 
(void)({ const Value t12561 = c2_12157; invoke(t12561, NM(159), SITE(8040), nullptr, uint32_t(0)); });
(void)({ const Value t12562 = l_12213; ({ const Value t12563[] = {Value(function(w774, "", 2, {c2_12157}, 2))}; invoke(t12562, NM(21), SITE(8041), t12563, uint32_t(1)); }); });
(void)({ const Value t12564 = c2_12157; invoke(t12564, NM(164), SITE(8042), nullptr, uint32_t(0)); });
(void)({ const Value t12565 = f3_12214; set(c2_12157, NM(25), t12565, SITE(8043)); t12565; });
(void)({ const Value t12566 = c2_12157; invoke(t12566, NM(161), SITE(8044), nullptr, uint32_t(0)); });
return undefined;
}
// r 30264
Value w826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12482 = c.fn->held_()[0];  Value n3_12503 = c[0]; 
return ({ const Value t12939[] = {({ const Value t12940 = get(i_12482, NM(106), SITE(8299)); truthy(t12940) ? t12940 : Value(1.0); }), n3_12503}; call(G.hash_224, undefined, t12939, uint32_t(2)); });
}
// function 32926
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13365 = c[0]; 
Value v_13366 = (co_await Each{({ const Value t17282 = S37_13365; ({ const Value t17283[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17282, NM(930), SITE(11072), t17283, uint32_t(1)); }); })});
if (!truthy(v_13366)) {
co_return undefined;
}
Value a2_13367 = ({ const Value t17284 = v_13366; ({ const Value t17285[] = {TX(684)}; invoke(t17284, NM(924), SITE(11073), t17285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17286 = a2_13367; ({ const Value t17287[] = {add(get(v_13366, NM(533), SITE(11074)), Value(0.5)), get(v_13366, NM(84), SITE(11075))}; invoke(t17286, NM(918), SITE(11076), t17287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17288 = a2_13367; ({ const Value t17289[] = {TX(657), Value(14.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17288, NM(922), SITE(11077), t17289, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17290 = a2_13367; ({ const Value t17291[] = {Value(8.0)}; invoke(t17290, NM(360), SITE(11078), t17291, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17292 = v_13366; ({ const Value t17293[] = {a2_13367}; invoke(t17292, NM(931), SITE(11079), t17293, uint32_t(1)); }); })});
(void)({ const Value t17294 = v_13366; invoke(t17294, NM(932), SITE(11080), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17295 = S37_13365; ({ const Value t17296[] = {Value(1.0)}; invoke(t17295, NM(856), SITE(11081), t17296, uint32_t(1)); }); })});
Value b_13368 = ({ const Value t17297 = S37_13365; ({ const Value t17298[] = {TX(907), TX(687)}; invoke(t17297, NM(920), SITE(11082), t17298, uint32_t(2)); }); });
(void)({ const Value t17299 = S37_13365; ({ const Value t17300[] = {TX(1053), Value((-10.0)), b_13368}; invoke(t17299, NM(902), SITE(11083), t17300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17301 = b_13368; ({ const Value t17302[] = {add(get(v_13366, NM(359), SITE(11084)), Value(1.4)), get(v_13366, NM(84), SITE(11085)), made(SHAPE(191), {Value(true)})}; invoke(t17301, NM(918), SITE(11086), t17302, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17303 = b_13368; ({ const Value t17304[] = {TX(790), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17303, NM(922), SITE(11087), t17304, uint32_t(3)); }); })});
Value c2_13369 = ({ const Value t17305 = v_13366; ({ const Value t17306[] = {get(a2_13367, NM(56), SITE(11088))}; invoke(t17305, NM(924), SITE(11089), t17306, uint32_t(1)); }); });
(void)({ const Value t17307 = global(NM(50), SITE(11090)); ({ const Value t17308[] = {c2_13369, made(SHAPE(237), {get(a2_13367, NM(130), SITE(11091)), get(a2_13367, NM(131), SITE(11092)), get(a2_13367, NM(132), SITE(11093)), get(a2_13367, NM(133), SITE(11094)), get(a2_13367, NM(135), SITE(11095)), get(a2_13367, NM(143), SITE(11096)), get(a2_13367, NM(144), SITE(11097)), get(a2_13367, NM(151), SITE(11098)), get(a2_13367, NM(138), SITE(11099))})}; invoke(t17307, NM(427), SITE(11100), t17308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17309 = c2_13369; ({ const Value t17310[] = {add(get(v_13366, NM(533), SITE(11101)), Value(0.5)), get(v_13366, NM(84), SITE(11102))}; invoke(t17309, NM(918), SITE(11103), t17310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17311 = c2_13369; ({ const Value t17312[] = {TX(926), Value(2.0)}; invoke(t17311, NM(922), SITE(11104), t17312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17313 = c2_13369; ({ const Value t17314[] = {TX(657), Value(2.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17313, NM(922), SITE(11105), t17314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17315 = S37_13365; ({ const Value t17316[] = {({ const Value t17317 = c2_13369; ({ const Value t17318[] = {TX(731), Value(2.0)}; invoke(t17317, NM(922), SITE(11106), t17318, uint32_t(2)); }); }), ({ const Value t17319 = b_13368; ({ const Value t17320[] = {TX(682), Value(3.0)}; invoke(t17319, NM(922), SITE(11107), t17320, uint32_t(2)); }); })}; invoke(t17315, NM(270), SITE(11108), t17316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17321 = S37_13365; ({ const Value t17322[] = {({ const Value t17323 = v_13366; ({ const Value t17324[] = {c2_13369}; invoke(t17323, NM(931), SITE(11109), t17324, uint32_t(1)); }); }), ({ const Value t17325 = b_13368; invoke(t17325, NM(447), SITE(11110), nullptr, uint32_t(0)); })}; invoke(t17321, NM(270), SITE(11111), t17322, uint32_t(2)); }); })});
(void)({ const Value t17326 = v_13366; invoke(t17326, NM(932), SITE(11112), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17327 = S37_13365; ({ const Value t17328[] = {Value(1.2)}; invoke(t17327, NM(856), SITE(11113), t17328, uint32_t(1)); }); })});
(void)({ const Value t17329 = v_13366; invoke(t17329, NM(933), SITE(11114), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33098
Value w1167(const Call& c) { (void)c;     Value a2_13432 = c[0]; 
return ({ const Value t17738 = a2_13432; ({ const Value t17739[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17738, NM(924), SITE(11408), t17739, uint32_t(2)); }); });
}
// function 34134
Value w1274(const Call& c) { (void)c;     Value a2_13683 = c[0]; 
return ({ const Value t19702 = a2_13683; invoke(t19702, NM(924), SITE(12724), nullptr, uint32_t(0)); });
}
// function 36719
Value w1456(const Call& c) { (void)c;   const Value S37_14240 = c.fn->held_()[0];  Value a2_14242 = c[0]; Value i_14243 = c[1]; 
return ({ const Value t23152 = a2_14242; ({ const Value t23153[] = {Value(({ double t23154 = (num(get(S37_14240, NM(7), SITE(14969))) - 2.0); (t23154 + (num(i_14243) * 1.3)); })), get(S37_14240, NM(108), SITE(14970))}; invoke(t23152, NM(918), SITE(14971), t23153, uint32_t(2)); }); });
}
// arc 44367
Value w1599(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double t_15362 = num(c.fn->held_()[1]); const double c2_15363 = num(c.fn->held_()[2]); const double d_15364 = num(c.fn->held_()[3]);  Value x_15380 = c[0]; Value y_15381 = c[1]; Value r_15382 = c[2]; Value a2_15383 = c[3]; Value b_15384 = c[4]; Value cc_15385 = c[5]; 
return ({ const Value t25572 = o_15368; ({ Arr* t25573 = array(5); spread(t25573, f1594(x_15380, y_15381, c2_15363, d_15364)); t25573->push(Value((num(r_15382) / 100.0))); t25573->push(add(a2_15383, Value(t_15362))); t25573->push(add(b_15384, Value(t_15362))); t25573->push(cc_15385); const Value t25573r = invoke(t25572, NM(175), SITE(16768), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); });
}
// ring6 45213
Value f1666(double r0_15772, double r12_15773, Value f3_15774, Value ctx_15557) { Globals& G = *now_; 
(void)({ const Value t26721 = ctx_15557; invoke(t26721, NM(159), SITE(17703), nullptr, uint32_t(0)); });
(void)({ const Value t26722 = ctx_15557; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value(r12_15773), Value(0.0), Value(G.TAU22_1284)}; invoke(t26722, NM(175), SITE(17704), t26723, uint32_t(5)); }); });
if (truthy(r0_15772)) {
{
(void)({ const Value t26724 = ctx_15557; ({ const Value t26725[] = {Value(r0_15772), Value(0.0)}; invoke(t26724, NM(166), SITE(17705), t26725, uint32_t(2)); }); });
(void)({ const Value t26726 = ctx_15557; ({ const Value t26727[] = {Value(0.0), Value(0.0), Value(r0_15772), Value(0.0), Value(G.TAU22_1284), Value(true)}; invoke(t26726, NM(175), SITE(17706), t26727, uint32_t(6)); }); });
}
}
(void)({ const Value t26728 = f3_15774; set(ctx_15557, NM(25), t26728, SITE(17707)); t26728; });
(void)({ const Value t26729 = ctx_15557; ({ const Value t26730[] = {TX(207)}; invoke(t26729, NM(161), SITE(17708), t26730, uint32_t(1)); }); });
return undefined;
}
// function 45913
Value w1691(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value rgb10_15595 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const double fin2_15572 = num(c.fn->held_()[3]); const double u_15583 = num(c.fn->held_()[4]);  Value q2_15933 = c[0]; 
return f1655(q2_15933, 0.0, ctx_15557, rgb10_15595, base10_15585, fin2_15572, u_15583);
}
// function 52341
Value w1797(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17178 = num(c.fn->held_()[0]); const double mid5_17150 = num(c.fn->held_()[1]); const Value dip2_17149 = c.fn->held_()[2]; const Value sd_17147 = c.fn->held_()[3]; Box* e_17177 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17137 = c.fn->held_()[5];  Value p_17180 = c[0]; 
return Value(({ Value t29924 = element(p_17180, 1.0); (num(t29924) - (({ double t29923 = (base10_17178 + ((num(element(p_17180, 3.0)) - mid5_17150) * num(dip2_17149))); (t29923 + (0.5 * num(({ const Value t29921[] = {sd_17147, Value(995.0), Value(({ double t29922 = (num(element(p_17180, 3.0)) / 14.0); (t29922 + (num(e_17177->v) * 0.3)); }))}; call(G.noise_225, undefined, t29921, uint32_t(3)); })))); }) * num(m3_17137))); }));
}
// function 52341
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17179 = c.fn->held_()[0]; const Value sd_17147 = c.fn->held_()[1]; Box* e_17177 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17181 = c[0]; 
return Value(({ double t29926 = (0.5 + (0.5 * num(t_17179))); (t29926 + (0.18 * num(({ const Value t29925[] = {sd_17147, Value((1014.0 + double(i32(num(e_17177->v)) & i32(7.0)))), Value((num(X_17181) / 6.0))}; call(G.noise_225, undefined, t29925, uint32_t(3)); })))); }));
}
// H6 55892
Value f1997(double q2_19051, Box* PY_18604, Box* land_18585, Value z_19036, Value z2_19038, double u_19044, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
return ({ const Value t33943[] = {Value(f2217(({ const Value t33944 = land_18585->v; ({ const Value t33945[] = {Value(q2_19051), z_19036}; invoke(t33944, NM(53), SITE(21942), t33945, uint32_t(2)); }); }), z_19036, yh_18600, H0_18597, f3_18588, dz_18580)), Value(f2217(({ const Value t33946 = land_18585->v; ({ const Value t33947[] = {Value(q2_19051), z2_19038}; invoke(t33946, NM(53), SITE(21943), t33947, uint32_t(2)); }); }), z2_19038, yh_18600, H0_18597, f3_18588, dz_18580)), Value(u_19044)}; call(G.mix3_221, undefined, t33943, uint32_t(3)); });
}
// T5 56057
Value f2013(double i_19168, Box* B12_18726, Box* Y_18725, Value RIM3_18729, Value cap5_19165, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, double n3_19153, double i0_19156) { Globals& G = *now_; 
return ({ Value t34232 = ({ const Value t34220[] = {element(B12_18726->v, i_19168), element(Y_18725->v, i_19168), ({ const Value t34221[] = {element(RIM3_18729, i_19168), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t34221, uint32_t(3)); })}; call(G.mix3_221, undefined, t34220, uint32_t(3)); }); add(t34232, Value(({ Value t34231 = ({ const Value t34222[] = {element(RIM3_18729, i_19168), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t34222, uint32_t(3)); }); (num(t34231) * ({ Value t34230 = add(cap5_19165, Value(({ double t34228 = ({ Value t34223 = element(B12_18726->v, i_19168); (num(t34223) - num(element(Y_18725->v, i_19168))); }); (t34228 * num(({ Value t34227 = ({ const Value t34225 = ({ const Value t34224 = get(element(RG_18581->v, ra_18619->v), NM(1410), SITE(22061)); truthy(t34224) ? t34224 : get(element(RG_18581->v, rb_18620->v), NM(1410), SITE(22062)); }); truthy(t34225) ? t34225 : Value(0.16); }); add(t34227, Value((0.12 * num(({ const Value t34226[] = {get(world_18569, NM(106), SITE(22063)), Value((742.0 + n3_19153)), Value(((i0_19156 + i_19168) / 5.0))}; call(G.noise_225, undefined, t34226, uint32_t(3)); }))))); }))); }))); Jmin(num(t34230), ({ Value t34229 = element(B12_18726->v, i_19168); (num(t34229) - num(element(Y_18725->v, i_19168))); })); })); }))); });
}
// put6 56523
Value f2049(Value pick7_19455, Value col_19456, double al_19457, double from3_19458, Box* c2_18567, Value l_19426, Value name_19427, Box* WX_18625, Value line_2_19436, Value move__19435) { Globals& G = *now_; if (missing(from3_19458)) from3_19458 = 0.0; 
if ((al_19457 < 0.02)) {
return undefined;
}
bool any2_19459 = false;
(void)({ const Value t35021 = c2_18567->v; invoke(t35021, NM(159), SITE(22543), nullptr, uint32_t(0)); });
{ double i_19460 = 0.0;
for (; ({ double t35023 = i_19460; less(Value(t35023), lengthOf(l_19426, SITE(22544)), 0); }); (void)(i_19460 = (i_19460 + 5.0))) {
{
Value T5_19461 = element(l_19426, (i_19460 + 3.0));
if (less(T5_19461, Value((28.0 + from3_19458)), 0)) {
continue;
}
Value w2_19462 = ({ const Value t35024[] = {name_19427, element(l_19426, i_19460)}; call(G.workOf_376, undefined, t35024, uint32_t(2)); });
if (!truthy(w2_19462)) {
return undefined;
}
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t35025 = WX_18625->v; ({ const Value t35026[] = {element(l_19426, (i_19460 + 1.0)), element(l_19426, (i_19460 + 4.0)), name_19427}; invoke(t35025, NM(438), SITE(22545), t35026, uint32_t(3)); }); }));
}
for (Walk t35027(({ const Value t35028[] = {w2_19462}; call(pick7_19455, undefined, t35028, uint32_t(1)); })); t35027.next();) { Value q2_19463 = t35027.now();
{
Value X_19464 = element(l_19426, (i_19460 + 1.0)); Value Y2_19465 = element(l_19426, (i_19460 + 2.0));
(void)(any2_19459 = true);
if (equal(get(c2_18567->v, NM(312), SITE(22546)), Value(true))) {
{
(void)({ const Value t35029 = c2_18567->v; ({ const Value t35030[] = {q2_19463, X_19464, Y2_19465, T5_19461, Value(1.0), G.BEND_1738}; invoke(t35029, NM(1342), SITE(22547), t35030, uint32_t(6)); }); });
continue;
}
}
{ double e_19466 = 0.0;
for (; ({ double t35032 = e_19466; less(Value(t35032), lengthOf(q2_19463, SITE(22548)), 0); }); (e_19466 = (e_19466 + 1.0))) {
{
Value y_19467 = element(element(q2_19463, e_19466), 1.0); Value x_19468 = add(X_19464, Value((num(({ Value t35033 = element(element(q2_19463, e_19466), 0.0); add(t35033, Value(((num(G.BEND_1738) * num(y_19467)) * num(y_19467)))); })) * num(T5_19461))));
if (truthy(e_19466)) { (void)({ const Value t35034 = line_2_19436; ({ const Value t35035[] = {c2_18567->v, x_19468, Value((num(Y2_19465) - (num(y_19467) * num(T5_19461))))}; invoke(t35034, NM(226), SITE(22549), t35035, uint32_t(3)); }); });
 } else { (void)({ const Value t35036 = move__19435; ({ const Value t35037[] = {c2_18567->v, x_19468, Value((num(Y2_19465) - (num(y_19467) * num(T5_19461))))}; invoke(t35036, NM(226), SITE(22550), t35037, uint32_t(3)); }); });
 }
}
} }
(void)(any2_19459 = true);
}
}
}
} }
if (any2_19459) {
{
(void)({ Value t35041 = c2_18567->v; ({ const Value t35040 = ({ const Value t35038[] = {col_19456, ({ const Value t35039[] = {Value(al_19457)}; call(G.clamp4_220, undefined, t35039, uint32_t(1)); })}; call(G.css2_1625, undefined, t35038, uint32_t(2)); }); set(t35041, NM(25), t35040, SITE(22551)); t35040; }); });
(void)({ const Value t35042[] = {Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t35042, uint32_t(1)); });
}
}
return undefined;
}
// still_ 55028
Value f2239(Value X_20746, Value paint4_20747, Box* c2_18567, Box* time_18582, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Value world_18569, Box* land_18585, Box* s2_18590, Box* v_18577, Box* vel_18576, Box* f3_18588, Box* k_18587, Box* dz_18580, Box* PX_18603, Box* PY_18604, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { 
Box* K_20753 = box();
Value was_20748 = c2_18567->v; Value K0_20749 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
Box* moves_20750 = box(Value(false));
Value hold4_20751 = ({ const Value t38551 = global(NM(50), SITE(24593)); ({ const Value t38552[] = {Value(array()), made(SHAPE(408), {Value(array())})}; invoke(t38551, NM(427), SITE(24594), t38552, uint32_t(2)); }); }); K_20753->v = ({ Obj* t38553 = object(6); copyInto(t38553, K0_20749); t38553->put(NM(128), X_20746); t38553->put(NM(499), hold4_20751); t38553->put(NM(638), Value(function(w2242, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_20753), 0)}, 2))); accessor(t38553, NM(123), Value(function(w2243, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_20750), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0)}, 0)), false); t38553->put(NM(121), ({ const Value t38554 = global(NM(50), SITE(24595)); ({ const Value t38555[] = {st4_18570, made(SHAPE(348), {made(SHAPE(409), {Value(function(w2244, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_20750), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0)}, 0))})})}; invoke(t38554, NM(1487), SITE(24596), t38555, uint32_t(2)); }); })); Value{t38553}; });
for (Walk t38556(listed({TX(1851), TX(1816)})); t38556.next();) { Value q2_20763 = t38556.now();
(void)({ const Value t38557 = Value(function(w2245, "", 0, {hold4_20751, q2_20763}, 2)); put(K_20753->v, q2_20763, t38557); t38557; });
}
if (truthy(get(global(NM(1111), SITE(24597)), NM(1488), SITE(24598)))) {
for (Walk t38558(listed({TX(494), TX(9), TX(51), TX(1855), TX(1856)})); t38558.next();) { Value q2_20766 = t38558.now();
{
Value v2_20767 = element(K_20753->v, q2_20766);
(void)({ const Value t38559 = global(NM(50), SITE(24599)); ({ const Value t38560[] = {K_20753->v, q2_20766, made(SHAPE(409), {Value(function(w2247, "get", 0, {q2_20766, v2_20767}, 0))})}; invoke(t38559, NM(1489), SITE(24600), t38560, uint32_t(3)); }); });
}
}
}
for (Walk t38561(listed({TX(1857), TX(1858), TX(1859), TX(1860), TX(1861), TX(1862), TX(1794), TX(1863)})); t38561.next();) { Value q2_20770 = t38561.now();
(void)({ const Value t38562 = f2240(element(K0_20749, q2_20770), moves_20750); put(K_20753->v, q2_20770, t38562); t38562; });
}
(void)(c2_18567->v = X_20746);
{ Finally fin_38563([&] {
(void)(c2_18567->v = was_20748);
});
{
(void)({ const Value t38564[] = {K_20753->v}; call(paint4_20747, undefined, t38564, uint32_t(1)); });
}
}
return (truthy(moves_20750->v) ? null : hold4_20751);
}
Value w2239(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_18570 = c.fn->held_()[2]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2239(c[0], c[1], c2_18567, time_18582, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// shoreFrom 55572
Value f2281(Value sea2_20916, double N8_20917, Value FAR__20918, Value edge6_20919, Value FAR14_18728) { if (missing(FAR__20918)) FAR__20918 = FAR14_18728; if (missing(edge6_20919)) edge6_20919 = null; 
double P15_20920 = 70.0;
Value d_20921 = Value(1000000000.0);
{ double i_20922 = (-P15_20920);
for (; (i_20922 < N8_20917); (i_20922 = (i_20922 + 1.0))) {
{
(void)(d_20921 = (truthy(({ const Value t38833[] = {Value(i_20922)}; call(sea2_20916, undefined, t38833, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38832 = d_20921; truthy(t38832) ? t38832 : Value(!truthy(edge6_20919)); })) ? add(d_20921, Value(1.0)) : ({ const Value t38831[] = {Value(i_20922), Value(1.0)}; call(edge6_20919, undefined, t38831, uint32_t(2)); }))));
if ((i_20922 >= 0.0)) {
(void)({ double t38835 = i_20922; ({ const Value t38834 = d_20921; put(FAR__20918, Value(t38835), t38834); t38834; }); });
}
}
} }
(void)(d_20921 = Value(1000000000.0));
{ double i_20923 = ((N8_20917 - 1.0) + P15_20920);
for (; (i_20923 >= 0.0); (i_20923 = (i_20923 - 1.0))) {
{
(void)(d_20921 = (truthy(({ const Value t38839[] = {Value(i_20923)}; call(sea2_20916, undefined, t38839, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38838 = d_20921; truthy(t38838) ? t38838 : Value(!truthy(edge6_20919)); })) ? add(d_20921, Value(1.0)) : ({ const Value t38837[] = {Value(i_20923), Value((-1.0))}; call(edge6_20919, undefined, t38837, uint32_t(2)); }))));
if (((i_20923 < N8_20917) && ({ Value t38840 = d_20921; less(t38840, element(FAR__20918, i_20923), 0); }))) {
(void)({ double t38842 = i_20923; ({ const Value t38841 = d_20921; put(FAR__20918, Value(t38842), t38841); t38841; }); });
}
}
} }
return undefined;
}
// thing 55587
Value w2282(const Call& c) { (void)c;   Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_18653 = c.fn->held_()[8]; const Value line__18663 = c.fn->held_()[9]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_18568 = c.fn->held_()[18]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_18570 = c.fn->held_()[24]; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20925 = c[0]; 
return f2065(q2_20925, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
// function 59003
Value w2331(const Call& c) { (void)c;   const double y_21165 = num(c.fn->held_()[0]); const double up6_21175 = num(c.fn->held_()[1]); const Value a2_21197 = c.fn->held_()[2];  Value b_21198 = c[0]; 
return add(Value((y_21165 + (up6_21175 * num(a2_21197)))), b_21198);
}
// function 59111
Value w2342(const Call& c) { (void)c;     Value p_21295 = c[0]; Value q2_21296 = c[1]; 
return Value(({ Value t39326 = get(p_21295, NM(77), SITE(25173)); (num(t39326) - num(get(q2_21296, NM(77), SITE(25174)))); }));
}
// dim12 60661
Value f2370(Value q2_21441, Value css12_21423, Value mixc16_21424, Value K_21417, Value o_21421, Value L3_21425) { 
return ({ const Value t39627[] = {({ const Value t39628[] = {({ const Value t39629 = K_21417; ({ const Value t39630[] = {get(o_21421, NM(108), SITE(25367)), ({ const Value t39631 = L3_21425; ({ const Value t39632[] = {q2_21441}; invoke(t39631, NM(267), SITE(25368), t39632, uint32_t(1)); }); })}; invoke(t39629, NM(284), SITE(25369), t39630, uint32_t(2)); }); }), get(L3_21425, NM(78), SITE(25370)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21425, NM(263), SITE(25371)))))))}; call(mixc16_21424, undefined, t39628, uint32_t(3)); })}; call(css12_21423, undefined, t39627, uint32_t(1)); });
}
Value w2370(const Call& c) { (void)c; const Value css12_21423 = c.fn->held_()[0]; const Value mixc16_21424 = c.fn->held_()[1]; const Value K_21417 = c.fn->held_()[2]; const Value o_21421 = c.fn->held_()[3]; const Value L3_21425 = c.fn->held_()[4]; return Value(f2370(c[0], css12_21423, mixc16_21424, K_21417, o_21421, L3_21425)); }
// function 63755
Value w2451(const Call& c) { (void)c;     Value e_21963 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21963) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21963) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21963) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21963) * 0.785)) * 0.7)))})});
}
// rounds 64073
Value f2470(Value K_22089, Value n3_22090, Value z_22091, Value i0_22092, Value N8_22093, Value x02_22094, Value dx_22095, Value SP_22096, Value Y_22097) { Globals& G = *now_; 
const Value t40966 = K_22089; needObject(t40966); Value c2_22098 = get(t40966, NM(128), SITE(26209)); Value css12_22099 = get(t40966, NM(233), SITE(26210)); Value L3_22100 = get(t40966, NM(171), SITE(26211)); Value sd_22101 = get(get(K_22089, NM(119), SITE(26212)), NM(106), SITE(26213)); Value z2_22102 = element(made(SHAPE(423), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_22091); Value G16_22103 = element(made(SHAPE(423), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_22091);
if (!truthy(z2_22102)) {
return undefined;
}
Value on13_22104 = ({ const Value t40967[] = {K_22089, TX(1901)}; call(G.share_1953, undefined, t40967, uint32_t(2)); }); double zc_22105 = (num(add(z_22091, z2_22102)) / 2.0); double m3_22106 = ({ Value t40968 = get(K_22089, NM(181), SITE(26214)); (num(t40968) / num(add(Value(zc_22105), get(K_22089, NM(285), SITE(26215))))); }); Value green4_22107 = ({ const Value t40969[] = {({ double t40970 = (num(get(get(K_22089, NM(121), SITE(26216)), NM(122), SITE(26217))) / 24.0); add(Value(t40970), get(get(K_22089, NM(119), SITE(26218)), NM(351), SITE(26219))); }), Value(90.0), Value(130.0)}; call(G.ease_223, undefined, t40969, uint32_t(3)); });
(void)({ green4_22107; undefined; });
{ Box* j_22108 = box(Value((std::floor(((num(i0_22092) * num(dx_22095)) / num(G16_22103))) - 1.0)));
for (bool t40971 = false;; t40971 = true) { if (t40971) { j_22108 = box(j_22108->v); (j_22108->v = Value((num(j_22108->v) + 1.0)));
 } if (!({ Value t40972 = j_22108->v; less(t40972, Value((std::ceil(((num(add(i0_22092, N8_22093)) * num(dx_22095)) / num(G16_22103))) + 1.0)), 2); })) break;
{
double X_22110 = (num(({ Value t40973 = add(j_22108->v, Value(0.5)); add(t40973, Value((0.3 * (num(f2471(1.0, sd_22101, j_22108, n3_22090)) - 0.5)))); })) * num(G16_22103));
if ((less(f2471(0.0, sd_22101, j_22108, n3_22090), Value(0.74), 1) || less(({ const Value t40974[] = {Value(X_22110)}; call(on13_22104, undefined, t40974, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_22111 = (num(G16_22103) * 0.42); Value x_22112 = ({ const Value t40975 = K_22089; ({ const Value t40976[] = {Value(X_22110), Value(zc_22105)}; invoke(t40975, NM(296), SITE(26220), t40976, uint32_t(2)); }); }); Value y02_22113 = ({ const Value t40977 = K_22089; ({ const Value t40978[] = {({ const Value t40979 = get(K_22089, NM(78), SITE(26221)); ({ const Value t40980[] = {Value(X_22110), z_22091}; invoke(t40979, NM(53), SITE(26222), t40980, uint32_t(2)); }); }), z_22091}; invoke(t40977, NM(297), SITE(26223), t40978, uint32_t(2)); }); }); Value y12_22114 = ({ const Value t40981 = K_22089; ({ const Value t40982[] = {({ const Value t40983 = get(K_22089, NM(78), SITE(26224)); ({ const Value t40984[] = {Value(X_22110), z2_22102}; invoke(t40983, NM(53), SITE(26225), t40984, uint32_t(2)); }); }), z2_22102}; invoke(t40981, NM(297), SITE(26226), t40982, uint32_t(2)); }); }); double ry_22115 = Jmax(1.2, ((num(y12_22114) - num(y02_22113)) * 0.44)); double y_22116 = (num(add(y02_22113, y12_22114)) / 2.0);
if ((({ Value t40985 = add(x_22112, Value((R3_22111 * m3_22106))); less(t40985, get(get(K_22089, NM(82), SITE(26227)), NM(7), SITE(26228)), 0); }) || ({ double t40986 = (num(x_22112) - (R3_22111 * m3_22106)); less(Value(t40986), get(K_22089, NM(300), SITE(26229)), 1); }))) {
continue;
}
Value q2_22117 = ({ Value t40987 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40987, double(i32((num(f2471(2.0, sd_22101, j_22108, n3_22090)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40988 = c2_22098; invoke(t40988, NM(31), SITE(26230), nullptr, uint32_t(0)); });
(void)({ const Value t40989 = c2_22098; invoke(t40989, NM(159), SITE(26231), nullptr, uint32_t(0)); });
(void)({ const Value t40990 = c2_22098; ({ const Value t40991[] = {x_22112, Value(y_22116), Value((R3_22111 * m3_22106)), Value(ry_22115), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t40990, NM(160), SITE(26232), t40991, uint32_t(7)); }); });
(void)({ const Value t40999 = ({ const Value t40992[] = {({ const Value t40993 = K_22089; ({ const Value t40994[] = {Value(zc_22105), ({ const Value t40995 = K_22089; ({ const Value t40996[] = {({ const Value t40997 = L3_22100; ({ const Value t40998[] = {q2_22117}; invoke(t40997, NM(267), SITE(26233), t40998, uint32_t(1)); }); }), Value(0.8)}; invoke(t40995, NM(281), SITE(26234), t40996, uint32_t(2)); }); })}; invoke(t40993, NM(284), SITE(26235), t40994, uint32_t(2)); }); }), Value(0.9)}; call(css12_22099, undefined, t40992, uint32_t(2)); }); set(c2_22098, NM(25), t40999, SITE(26236)); t40999; });
(void)({ const Value t41000 = c2_22098; invoke(t41000, NM(161), SITE(26237), nullptr, uint32_t(0)); });
if ((less(f2471(3.0, sd_22101, j_22108, n3_22090), Value(0.5), 0) && (ry_22115 > 3.0))) {
{
(void)({ const Value t41001 = c2_22098; invoke(t41001, NM(290), SITE(26238), nullptr, uint32_t(0)); });
(void)({ const Value t41002 = c2_22098; invoke(t41002, NM(159), SITE(26239), nullptr, uint32_t(0)); });
{ double e_22119 = 1.0;
for (; (e_22119 < 6.0); (e_22119 = (e_22119 + 1.0))) {
{
double yy_22120 = ((y_22116 - ry_22115) + (((2.0 * ry_22115) * e_22119) / 6.0));
(void)({ const Value t41004 = c2_22098; ({ const Value t41005[] = {Value((num(x_22112) - (R3_22111 * m3_22106))), Value(yy_22120), Value(((2.0 * R3_22111) * m3_22106)), Value(Jmax(0.7, (ry_22115 * 0.12)))}; invoke(t41004, NM(214), SITE(26240), t41005, uint32_t(4)); }); });
}
} }
(void)({ const Value t41013 = ({ const Value t41006[] = {({ const Value t41007 = K_22089; ({ const Value t41008[] = {Value(zc_22105), ({ const Value t41009 = K_22089; ({ const Value t41010[] = {({ const Value t41011 = L3_22100; ({ const Value t41012[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t41011, NM(267), SITE(26241), t41012, uint32_t(1)); }); }), Value(0.8)}; invoke(t41009, NM(281), SITE(26242), t41010, uint32_t(2)); }); })}; invoke(t41007, NM(284), SITE(26243), t41008, uint32_t(2)); }); }), Value(0.5)}; call(css12_22099, undefined, t41006, uint32_t(2)); }); set(c2_22098, NM(25), t41013, SITE(26244)); t41013; });
(void)({ const Value t41014 = c2_22098; invoke(t41014, NM(161), SITE(26245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41015 = c2_22098; invoke(t41015, NM(38), SITE(26246), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64328
Value w2493(const Call& c) { (void)c;     Value v_22293 = c[0]; 
return Value((num(v_22293) * 0.8));
}
// shop 71602
double f2624(Value K_23124, Value P14_23125, Value r_23126, Value mat5_23127, double id_23128) { Globals& G = *now_; 
Value k_23129 = ({ const Value t43226[] = {Value(1.0)}; call(r_23126, undefined, t43226, uint32_t(1)); }); Value lit6_23130 = get(get(K_23124, NM(171), SITE(27570)), NM(203), SITE(27571)); Value col_23131 = ({ Value t43228 = G.STRONG_2149; element(t43228, double(i32((num(({ const Value t43227[] = {Value(2.0)}; call(r_23126, undefined, t43227, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_23132 = ({ Value t43230 = G.STRONG_2149; element(t43230, double(i32((num(({ const Value t43229[] = {Value(3.0)}; call(r_23126, undefined, t43229, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_23133 = ({ Value t43233 = G.SIGNS_2189; element(t43233, double(i32(({ Value t43232 = ({ const Value t43231[] = {Value(4.0)}; call(r_23126, undefined, t43231, uint32_t(1)); }); (num(t43232) * num(lengthOf(G.SIGNS_2189, SITE(27572)))); })) | i32(0.0))); }); bool all6_23134 = less(get(P14_23125, NM(235), SITE(27573)), Value(4.0), 1); double W8_23136 = (less(k_23129, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t43234[] = {Value(5.0)}; call(r_23126, undefined, t43234, uint32_t(1)); })))));
if (less(k_23129, Value(0.2), 0)) {
{
(void)({ const Value t43235 = P14_23125; ({ const Value t43236[] = {Value(0.0), Value(0.15), Value(W8_23136), Value(2.5), ({ const Value t43237[] = {col_23131}; call(mat5_23127, undefined, t43237, uint32_t(1)); })}; invoke(t43235, NM(82), SITE(27574), t43236, uint32_t(5)); }); });
if (all6_23134) {
(void)({ const Value t43238 = P14_23125; ({ const Value t43239[] = {({ const Value t43240 = global(NM(154), SITE(27575)); ({ const Value t43241[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2629, "", 2, {}, 2))}; invoke(t43240, NM(100), SITE(27576), t43241, uint32_t(2)); }); }), ({ const Value t43242 = K_23124; ({ const Value t43243[] = {G.BLACK9_2148, Value(0.14)}; invoke(t43242, NM(233), SITE(27577), t43243, uint32_t(2)); }); }), Value(0.7)}; invoke(t43238, NM(246), SITE(27578), t43239, uint32_t(3)); }); });
}
(void)f2627(0.6, 2.6, 1.05, 1.1, P14_23125, K_23124, r_23126, lit6_23130, all6_23134);
(void)({ const Value t43244 = P14_23125; ({ const Value t43245[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t43246[] = {col2_23132}; call(mat5_23127, undefined, t43246, uint32_t(1)); })}; invoke(t43244, NM(245), SITE(27579), t43245, uint32_t(2)); }); });
(void)f2628(4.2, P14_23125, mat5_23127, col_23131);
(void)({ const Value t43247 = P14_23125; ({ const Value t43248[] = {Value(0.0), Value(2.65), Value(W8_23136), Value(0.75), ({ const Value t43249[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_23127, undefined, t43249, uint32_t(1)); })}; invoke(t43247, NM(82), SITE(27580), t43248, uint32_t(5)); }); });
(void)({ const Value t43250 = P14_23125; ({ const Value t43251[] = {word3_23133, Value((W8_23136 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_23136 * 0.9) / num(lengthOf(word3_23133, SITE(27581)))) * 1.7))), ({ const Value t43252 = K_23124; ({ const Value t43253[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43252, NM(233), SITE(27582), t43253, uint32_t(2)); }); })}; invoke(t43250, NM(37), SITE(27583), t43251, uint32_t(5)); }); });
}
} else {
if (less(k_23129, Value(0.62), 0)) {
{
double H6_23151 = 3.1; double top2_23152 = (4.5 + (0.5 * num(({ const Value t43254[] = {Value(6.0)}; call(r_23126, undefined, t43254, uint32_t(1)); })))); Value step4_23153 = ({ const Value t43255[] = {Value(7.0)}; call(r_23126, undefined, t43255, uint32_t(1)); });
(void)({ const Value t43256 = P14_23125; ({ const Value t43257[] = {Value(0.0), Value(0.0), Value(W8_23136), Value(H6_23151), ({ const Value t43258[] = {col_23131}; call(mat5_23127, undefined, t43258, uint32_t(1)); })}; invoke(t43256, NM(82), SITE(27584), t43257, uint32_t(5)); }); });
(void)({ const Value t43259 = P14_23125; ({ const Value t43260[] = {(less(step4_23153, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_23151)}), listed({Value(0.0), Value((top2_23152 - 0.5))}), listed({Value((W8_23136 * 0.25)), Value((top2_23152 - 0.5))}), listed({Value((W8_23136 * 0.25)), Value(top2_23152)}), listed({Value((W8_23136 * 0.75)), Value(top2_23152)}), listed({Value((W8_23136 * 0.75)), Value((top2_23152 - 0.5))}), listed({Value(W8_23136), Value((top2_23152 - 0.5))}), listed({Value(W8_23136), Value(H6_23151)})}) : (less(step4_23153, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_23151)}), listed({Value(0.0), Value((top2_23152 - 0.3))}), listed({Value(W8_23136), Value((top2_23152 - 0.3))}), listed({Value(W8_23136), Value(H6_23151)})}) : listed({listed({Value(0.0), Value(H6_23151)}), listed({Value(0.0), Value((top2_23152 - 0.6))}), listed({Value((W8_23136 / 2.0)), Value((top2_23152 + 0.3))}), listed({Value(W8_23136), Value((top2_23152 - 0.6))}), listed({Value(W8_23136), Value(H6_23151)})}))), ({ const Value t43261[] = {col_23131}; call(mat5_23127, undefined, t43261, uint32_t(1)); })}; invoke(t43259, NM(245), SITE(27585), t43260, uint32_t(2)); }); });
(void)({ const Value t43262 = P14_23125; ({ const Value t43263[] = {Value(0.0), Value(0.0), Value(W8_23136), Value(0.6), ({ const Value t43264[] = {col2_23132}; call(mat5_23127, undefined, t43264, uint32_t(1)); }), Value(false)}; invoke(t43262, NM(82), SITE(27586), t43263, uint32_t(6)); }); });
(void)f2627(0.7, (W8_23136 * 0.42), MISSING, MISSING, P14_23125, K_23124, r_23126, lit6_23130, all6_23134);
(void)f2628((W8_23136 * 0.62), P14_23125, mat5_23127, col_23131);
(void)({ const Value t43265 = P14_23125; ({ const Value t43266[] = {Value((W8_23136 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t43267[] = {K_23124, ({ const Value t43268[] = {Value(11.0)}; call(r_23126, undefined, t43268, uint32_t(1)); })}; call(G.pane2_1888, undefined, t43267, uint32_t(2)); })}; invoke(t43265, NM(82), SITE(27587), t43266, uint32_t(5)); }); });
(void)f2626((H6_23151 + 0.35), 0.8, col_23131, P14_23125, word3_23133, W8_23136, K_23124, lit6_23130);
if (less(({ const Value t43269[] = {Value(8.0)}; call(r_23126, undefined, t43269, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t43270 = P14_23125; ({ const Value t43271[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_23136), Value(3.0)}), listed({Value((W8_23136 + 0.3)), Value(2.55)})}), ({ const Value t43272[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_23127, undefined, t43272, uint32_t(1)); })}; invoke(t43270, NM(245), SITE(27588), t43271, uint32_t(2)); }); });
(void)({ const Value t43273 = P14_23125; ({ const Value t43274[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_23136 * 0.5)), Value(0.0)}), listed({Value((W8_23136 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_23136), Value(0.0)}), listed({Value(W8_23136), Value(2.6)})})}), ({ const Value t43275[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_23127, undefined, t43275, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_23125, NM(235), SITE(27589))))))}; invoke(t43273, NM(246), SITE(27590), t43274, uint32_t(3)); }); });
}
}
if (less(lit6_23130, Value(0.25), 1)) {
(void)({ const Value t43276[] = {K_23124, ({ const Value t43277 = P14_23125; ({ const Value t43278[] = {Value((W8_23136 * 0.35))}; invoke(t43277, NM(83), SITE(27591), t43278, uint32_t(1)); }); }), ({ const Value t43279 = P14_23125; ({ const Value t43280[] = {Value(2.3)}; invoke(t43279, NM(241), SITE(27592), t43280, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23125, NM(235), SITE(27593))))), G.WARM10_2147, Value((0.3 * num(lit6_23130)))}; call(G.glow_1890, undefined, t43276, uint32_t(6)); });
}
}
} else {
if (less(k_23129, Value(0.8), 0)) {
{
(void)({ const Value t43281[] = {K_23124, P14_23125, mat5_23127, Value(((id_23128 * 7.0) + 3.0)), made(SHAPE(435), {Value(W8_23136), Value(2.8), col_23131, ({ const Value t43282[] = {K_23124}; call(G.lampOn2_2176, undefined, t43282, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6236, undefined, t43281, uint32_t(5)); });
if (less(({ const Value t43283[] = {Value(8.0)}; call(r_23126, undefined, t43283, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t43284 = P14_23125; ({ const Value t43285[] = {Value((W8_23136 * 0.2)), Value(3.1), Value((W8_23136 * 0.6)), Value(0.7), ({ const Value t43286[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_23127, undefined, t43286, uint32_t(1)); })}; invoke(t43284, NM(82), SITE(27594), t43285, uint32_t(5)); }); });
(void)({ const Value t43287 = P14_23125; ({ const Value t43288[] = {word3_23133, Value((W8_23136 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_23136 * 0.56) / num(lengthOf(word3_23133, SITE(27595)))) * 1.7))), ({ const Value t43289 = K_23124; ({ const Value t43290[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43289, NM(233), SITE(27596), t43290, uint32_t(2)); }); })}; invoke(t43287, NM(37), SITE(27597), t43288, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_23154 = 6.2; Value wall4_23155 = ({ const Value t43291[] = {col_23131}; call(mat5_23127, undefined, t43291, uint32_t(1)); });
(void)({ const Value t43292 = P14_23125; ({ const Value t43293[] = {Value(0.0), Value(0.0), Value(W8_23136), Value(H6_23154), wall4_23155}; invoke(t43292, NM(82), SITE(27598), t43293, uint32_t(5)); }); });
(void)({ const Value t43294 = P14_23125; ({ const Value t43295[] = {Value((-0.3)), Value(3.0), Value((W8_23136 + 0.6)), Value(0.3), ({ const Value t43296[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23127, undefined, t43296, uint32_t(1)); })}; invoke(t43294, NM(82), SITE(27599), t43295, uint32_t(5)); }); });
(void)({ const Value t43297 = P14_23125; ({ const Value t43298[] = {Value((-0.2)), Value(H6_23154), Value((W8_23136 + 0.4)), Value(0.4), ({ const Value t43299[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23127, undefined, t43299, uint32_t(1)); })}; invoke(t43297, NM(82), SITE(27600), t43298, uint32_t(5)); }); });
{ double e_23156 = 0.0;
for (; (e_23156 < 3.0); (e_23156 = (e_23156 + 1.0))) {
(void)({ const Value t43301 = P14_23125; ({ const Value t43302[] = {Value((W8_23136 * (0.12 + (0.29 * e_23156)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t43303[] = {K_23124, ({ const Value t43304[] = {Value((12.0 + e_23156))}; call(r_23126, undefined, t43304, uint32_t(1)); })}; call(G.pane2_1888, undefined, t43303, uint32_t(2)); })}; invoke(t43301, NM(82), SITE(27601), t43302, uint32_t(5)); }); });
} }
if (all6_23134) {
{
(void)({ const Value t43305 = P14_23125; ({ const Value t43306[] = {({ Arr* t43307 = array(2); t43307->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_23136 + 0.2)), Value(4.2)})})); spread(t43307, ({ const Value t43308 = global(NM(154), SITE(27602)); ({ const Value t43309[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w2630, "", 2, {Value(W8_23136)}, 2))}; invoke(t43308, NM(100), SITE(27603), t43309, uint32_t(2)); }); })); Value{t43307}; }), ({ const Value t43310[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_23127, undefined, t43310, uint32_t(1)); }), Value(1.0)}; invoke(t43305, NM(246), SITE(27604), t43306, uint32_t(3)); }); });
(void)({ const Value t43311 = P14_23125; ({ const Value t43312[] = {listed({listed({listed({Value((W8_23136 * 0.2)), Value((H6_23154 + 0.4))}), listed({Value((W8_23136 * 0.2)), Value((H6_23154 + 1.6))})}), listed({listed({Value((W8_23136 * 0.7)), Value((H6_23154 + 0.4))}), listed({Value((W8_23136 * 0.7)), Value((H6_23154 + 1.3))})})}), get(K_23124, NM(239), SITE(27605)), Value(0.8)}; invoke(t43311, NM(246), SITE(27606), t43312, uint32_t(3)); }); });
}
}
(void)f2627(0.6, (W8_23136 * 0.5), MISSING, MISSING, P14_23125, K_23124, r_23126, lit6_23130, all6_23134);
(void)f2628((W8_23136 * 0.7), P14_23125, mat5_23127, col_23131);
(void)f2626(2.5, 0.5, col_23131, P14_23125, word3_23133, W8_23136, K_23124, lit6_23130);
(void)f2600(K_23124, ({ Obj* t43313 = object(5); copyInto(t43313, P14_23125); t43313->put(NM(83), Value(function(w2631, "X", 1, {P14_23125}, 2))); t43313->put(NM(241), Value(function(w2632, "Y", 1, {P14_23125, Value(H6_23154)}, 2))); t43313->put(NM(82), get(P14_23125, NM(82), SITE(27607))); t43313->put(NM(245), get(P14_23125, NM(245), SITE(27608))); Value{t43313}; }), mat5_23127, (W8_23136 * 0.8), 0.0);
}
}
}
}
return W8_23136;
}
// fronts6 71653
Value f2633(Value K_23161) { Globals& G = *now_; 
const Value t43343 = K_23161; needObject(t43343); Value world_23162 = get(t43343, NM(119), SITE(27625)); Value right_23163 = get(t43343, NM(300), SITE(27626)); Value box10_23164 = get(t43343, NM(82), SITE(27627)); Value PX_23165 = get(t43343, NM(296), SITE(27628)); Value PY_23166 = get(t43343, NM(297), SITE(27629)); Value f3_23167 = get(t43343, NM(181), SITE(27630)); Value dz_23168 = get(t43343, NM(285), SITE(27631)); Value s2_23169 = get(t43343, NM(77), SITE(27632)); Value around_23170 = get(t43343, NM(197), SITE(27633)); Value clearOf_23171 = get(t43343, NM(305), SITE(27634)); double z_23172 = 60.0; double m3_23173 = (num(f3_23167) / num(add(Value(z_23172), dz_23168))); double G16_23174 = 13.0; double a2_23175 = std::floor(((num(s2_23169) - ((({ Value t43345 = ({ const Value t43344[] = {s2_23169, Value(z_23172)}; call(PX_23165, undefined, t43344, uint32_t(2)); }); (num(t43345) - num(get(box10_23164, NM(7), SITE(27635)))); }) + 70.0) / m3_23173)) / G16_23174)); double b_23176 = std::ceil((num(add(s2_23169, Value((((num(right_23163) - num(({ const Value t43346[] = {s2_23169, Value(z_23172)}; call(PX_23165, undefined, t43346, uint32_t(2)); }))) + 20.0) / m3_23173)))) / G16_23174)); Value mat5_23177 = ({ const Value t43347[] = {K_23161}; call(G.near5_1887, undefined, t43347, uint32_t(1)); }); Value ink_23178 = ({ const Value t43348 = K_23161; ({ const Value t43349[] = {get(K_23161, NM(48), SITE(27636)), Value(0.75)}; invoke(t43348, NM(233), SITE(27637), t43349, uint32_t(2)); }); });
(void)({ const double t43350 = 1.0; set(get(K_23161, NM(128), SITE(27638)), NM(162), Value(t43350), SITE(27639)); t43350; });
(void)({ const Value t43351 = ink_23178; set(get(K_23161, NM(128), SITE(27640)), NM(158), t43351, SITE(27641)); t43351; });
{ Box* i_23179 = box(Value(a2_23175));
for (bool t43352 = false;; t43352 = true) { if (t43352) { i_23179 = box(i_23179->v); (i_23179->v = Value((num(i_23179->v) + 1.0)));
 } if (!less(i_23179->v, Value(b_23176), 2)) break;
{
double X_23180 = (num(i_23179->v) * G16_23174); Value r_23181 = Value(function(w2634, "r", 1, {world_23162, Value(reinterpret_cast<uint64_t>(i_23179), 0)}, 2)); Value t_23182 = ({ const Value t43353[] = {K_23161, Value(X_23180)}; call(G.homeAt_308, undefined, t43353, uint32_t(2)); });
if (truthy(({ const bool t43357 = (!truthy(t_23182) || !truthy(({ const Value t43354[] = {Value((X_23180 + 6.0)), Value(22.0)}; call(clearOf_23171, undefined, t43354, uint32_t(2)); }))); t43357 ? Value(t43357) : ({ const Value t43355 = around_23170; ({ const Value t43356[] = {Value(function(w2635, "", 1, {Value(X_23180)}, 2))}; invoke(t43355, NM(55), SITE(27642), t43356, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23183 = ({ const Value t43358[] = {K_23161, ({ const Value t43359[] = {Value(X_23180), Value(z_23172)}; call(PX_23165, undefined, t43359, uint32_t(2)); }), add(({ const Value t43360[] = {({ const Value t43361 = world_23162; ({ const Value t43362[] = {Value((X_23180 + 5.0))}; invoke(t43361, NM(40), SITE(27643), t43362, uint32_t(1)); }); }), Value(z_23172)}; call(PY_23166, undefined, t43360, uint32_t(2)); }), Value(2.0)), Value(m3_23173), ink_23178}; call(G.pen4_1889, undefined, t43358, uint32_t(5)); });
if (truthy(({ const double t43363 = double(i32(num(i_23179->v)) & i32(1.0)); !truthy(t43363) ? Value(t43363) : Value(less(f2634(Value(0.0), world_23162, i_23179), Value(0.68), 1)); }))) {
{
(void)({ Value t43366 = (less(f2634(Value(20.0), world_23162, i_23179), Value(0.5), 0) ? TX(1978) : TX(1979)); double t43367 = (7.0 + (2.0 * num(f2634(Value(21.0), world_23162, i_23179)))); Value t43368 = i_23179->v; Value t43369 = ({ 0.0; undefined; }); f2606(K_23161, t43366, Value((X_23180 + 6.0)), Value(z_23172), Value(t43367), t43368, mat5_23177, t43369, ({ const Value t43364 = P14_23183; ({ const Value t43365[] = {Value(0.0)}; invoke(t43364, NM(241), SITE(27644), t43365, uint32_t(1)); }); })); });
(void)({ const Value t43370[] = {K_23161, ({ const Value t43371[] = {K_23161, i_23179->v, Value((-2.0))}; call(G.day10_2141, undefined, t43371, uint32_t(3)); }), Value(function(w2636, "", 0, {K_23161, P14_23183, Value(X_23180), Value(z_23172), Value(reinterpret_cast<uint64_t>(i_23179), 0)}, 2))}; call(G.show_2143, undefined, t43370, uint32_t(3)); });
continue;
}
}
(void)f2624(K_23161, P14_23183, r_23181, mat5_23177, num(i_23179->v));
}
} }
return undefined;
}
Value w2633(const Call& c) { (void)c;  return Value(f2633(c[0])); }
// road2 71878
Value w2656(const Call& c) { Globals& G = *now_; (void)c;     Value K_23369 = c[0]; const Value t43793 = c[1]; needObject(t43793); Value A3_23370 = get(t43793, NM(1385), SITE(27914)); Value N8_23371 = get(t43793, NM(172), SITE(27915)); Value M7_23372 = get(t43793, NM(1302), SITE(27916)); Value X02_23373 = get(t43793, NM(117), SITE(27917)); Value dX_23374 = get(t43793, NM(1299), SITE(27918)); Value P14_23375 = get(t43793, NM(633), SITE(27919)); 
const Value t43794 = K_23369; needObject(t43794); Value c2_23376 = get(t43794, NM(128), SITE(27920)); Value css12_23377 = get(t43794, NM(233), SITE(27921)); Value mixc16_23378 = get(t43794, NM(234), SITE(27922)); Value L3_23379 = get(t43794, NM(171), SITE(27923)); Value PX_23380 = get(t43794, NM(296), SITE(27924)); Value PY_23381 = get(t43794, NM(297), SITE(27925)); Value world_23382 = get(t43794, NM(119), SITE(27926)); Value sandy2_23383 = get(K_23369, NM(364), SITE(27927)); Value wet7_23384 = get(get(K_23369, NM(120), SITE(27928)), NM(488), SITE(27929)); Value base10_23385 = ({ const Value t43795[] = {sandy2_23383, get(L3_23379, NM(78), SITE(27930)), Value((0.25 * num(get(L3_23379, NM(203), SITE(27931)))))}; call(mixc16_23378, undefined, t43795, uint32_t(3)); }); Value X12_23386 = add(X02_23373, Value((num(M7_23372) * num(dX_23374)))); Value sd_23387 = get(world_23382, NM(106), SITE(27932));
(void)({ N8_23371; undefined; });
Value has9_23389 = ({ const Value t43798 = get(({ Value t43796 = get(K_23369, NM(372), SITE(27933)); element(t43796, get(K_23369, NM(373), SITE(27934))); }), NM(466), SITE(27935)); truthy(t43798) ? t43798 : get(({ Value t43797 = get(K_23369, NM(372), SITE(27936)); element(t43797, get(K_23369, NM(375), SITE(27937))); }), NM(466), SITE(27938)); });
if (truthy(has9_23389)) {
{
Value a2_23396 = null;

{ double i_23412 = 0.0;
for (; less(Value(i_23412), M7_23372, 2); (void)(i_23412 = (i_23412 + 2.0))) {
{
Value X_23413 = add(X02_23373, Value((i_23412 * num(dX_23374)))); bool g_23414 = f2657(X_23413, world_23382, K_23369);
if ((g_23414 && equal(a2_23396, null))) {
(void)(a2_23396 = X_23413);
}
if ((!g_23414 && !equal(a2_23396, null))) {
{
(void)f2659(a2_23396, X_23413, dX_23374, c2_23376, X02_23373, M7_23372, PX_23380, A3_23370, K_23369, css12_23377, mixc16_23378, base10_23385, L3_23379, sd_23387, PY_23381, world_23382);
(void)(a2_23396 = null);
}
}
}
} }
if (!equal(a2_23396, null)) {
(void)f2659(a2_23396, X12_23386, dX_23374, c2_23376, X02_23373, M7_23372, PX_23380, A3_23370, K_23369, css12_23377, mixc16_23378, base10_23385, L3_23379, sd_23387, PY_23381, world_23382);
}
}
}
double dryness_23391 = ({ double t43803 = (truthy(({ const Value t43802 = get(({ Value t43800 = get(K_23369, NM(372), SITE(27939)); element(t43800, get(K_23369, NM(373), SITE(27940))); }), NM(478), SITE(27941)); truthy(t43802) ? t43802 : get(({ Value t43801 = get(K_23369, NM(372), SITE(27942)); element(t43801, get(K_23369, NM(375), SITE(27943))); }), NM(478), SITE(27944)); })) ? 1.0 : 0.55); (t43803 * (1.0 - (0.7 * num(wet7_23384)))); });
for (Walk t43804(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t43804.next();) { const Value t43805 = listOf(t43804.now()); Value side7_23415 = element(t43805, 0.0); Value off3_23416 = element(t43805, 1.0); Value w0_23417 = element(t43805, 2.0);
{
(void)({ const Value t43806 = c2_23376; invoke(t43806, NM(159), SITE(27945), nullptr, uint32_t(0)); });
Value l_23418 = Value(array());
{ double X_23419 = (std::floor((num(X02_23373) / 3.0)) * 3.0);
for (; ({ double t43808 = X_23419; less(Value(t43808), add(X12_23386, Value(3.0)), 2); }); (void)(X_23419 = (X_23419 + 3.0))) {
{
double k_23420 = double(i32(num(({ const Value t43809[] = {Value(((X_23419 - num(X02_23373)) / num(dX_23374))), Value(0.0), M7_23372}; call(G.clamp4_220, undefined, t43809, uint32_t(3)); }))) | i32(0.0)); double q2_23421 = (Jmax(0.0, ({ double t43812 = (0.35 + (0.9 * num(({ const Value t43810[] = {sd_23387, Value((less(side7_23415, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_23419 / 26.0))}; call(G.noise_225, undefined, t43810, uint32_t(3)); })))); (t43812 + (0.8 * Jmax(0.0, num(({ const Value t43811[] = {sd_23387, Value(1835.0), Value((X_23419 / 210.0))}; call(G.noise_225, undefined, t43811, uint32_t(3)); }))))); })) * dryness_23391); Value z_23422 = (less(side7_23415, Value(0.0), 1) ? add(element(A3_23370, k_23420), w0_23417) : off3_23416);
(void)({ const Value t43813 = l_23418; ({ const Value t43814[] = {listed({Value(X_23419), z_23422, Value(q2_23421)})}; invoke(t43813, NM(2), SITE(27946), t43814, uint32_t(1)); }); });
}
} }
(void)({ const Value t43815 = l_23418; ({ const Value t43816[] = {Value(function(w2660, "", 2, {c2_23376, PX_23380, PY_23381, world_23382}, 2))}; invoke(t43815, NM(21), SITE(27947), t43816, uint32_t(1)); }); });
{ double i_23426 = (num(lengthOf(l_23418, SITE(27948))) - 1.0);
for (; (i_23426 >= 0.0); (i_23426 = (i_23426 - 1.0))) {
{
const Value t43818 = listOf(element(l_23418, i_23426)); Value X_23427 = element(t43818, 0.0); Value z_23428 = element(t43818, 1.0); Value q2_23429 = element(t43818, 2.0);
(void)({ const Value t43819 = c2_23376; ({ const Value t43820[] = {({ const Value t43821[] = {X_23427, Value((num(z_23428) - (num(side7_23415) * num(add(Value((num(q2_23429) * 1.3)), w0_23417)))))}; call(PX_23380, undefined, t43821, uint32_t(2)); }), f2658(X_23427, Value((num(z_23428) - (num(side7_23415) * num(add(Value((num(q2_23429) * 1.3)), w0_23417))))), PY_23381, world_23382)}; invoke(t43819, NM(165), SITE(27949), t43820, uint32_t(2)); }); });
}
} }
(void)({ const Value t43822 = c2_23376; invoke(t43822, NM(164), SITE(27950), nullptr, uint32_t(0)); });
(void)({ const Value t43824 = ({ const Value t43823[] = {base10_23385, Value(0.82)}; call(css12_23377, undefined, t43823, uint32_t(2)); }); set(c2_23376, NM(25), t43824, SITE(27951)); t43824; });
(void)({ const Value t43825 = c2_23376; invoke(t43825, NM(161), SITE(27952), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t43828 = ({ const Value t43827 = get(({ Value t43826 = get(K_23369, NM(372), SITE(27953)); element(t43826, get(K_23369, NM(373), SITE(27954))); }), NM(478), SITE(27955)); !truthy(t43827) ? t43827 : Value(less(get(get(K_23369, NM(120), SITE(27956)), NM(319), SITE(27957)), Value(4.4), 1)); }); !truthy(t43828) ? t43828 : Value(less(wet7_23384, Value(0.2), 0)); }))) {
{
(void)({ const Value t43832 = ({ const Value t43829[] = {({ const Value t43830[] = {base10_23385, G.WHITE10_2146, Value(0.2)}; call(mixc16_23378, undefined, t43830, uint32_t(3)); }), Value((0.16 * num(({ const Value t43831[] = {Value(((num(get(get(K_23369, NM(120), SITE(27958)), NM(319), SITE(27959))) - 4.0) / 4.0))}; call(G.clamp4_220, undefined, t43831, uint32_t(1)); }))))}; call(css12_23377, undefined, t43829, uint32_t(2)); }); set(c2_23376, NM(158), t43832, SITE(27960)); t43832; });
(void)({ const double t43833 = 1.6; set(c2_23376, NM(162), Value(t43833), SITE(27961)); t43833; });
(void)({ const Value t43834 = c2_23376; invoke(t43834, NM(159), SITE(27962), nullptr, uint32_t(0)); });
{ double e_23430 = 0.0;
for (; (e_23430 < 14.0); (e_23430 = (e_23430 + 1.0))) {
{
double v_23431 = (({ double t43837 = Jsign(({ const double t43836 = (-num(get(get(K_23369, NM(120), SITE(27963)), NM(273), SITE(27964)))); truthy(t43836) ? t43836 : (-1.0); })); (t43837 * num(get(get(K_23369, NM(120), SITE(27965)), NM(319), SITE(27966)))); }) * 1.6); double L__23432 = (num(X12_23386) - num(X02_23373)); Value X_23433 = add(X02_23373, Value(Jmod((Jmod(({ double t43838 = ((e_23430 * 7.77) * 13.0); (t43838 + (num(get(K_23369, NM(123), SITE(27967))) * v_23431)); }), L__23432) + L__23432), L__23432))); double z_23434 = (25.5 + (9.0 * num(({ const Value t43839[] = {Value(e_23430), Value(5.0)}; call(G.hash_224, undefined, t43839, uint32_t(2)); }))));
{ double q2_23435 = 0.0;
for (; (q2_23435 <= 6.0); (q2_23435 = (q2_23435 + 1.0))) {
(void)({ const Value t43841 = c2_23376; const Value t43842 = element(t43841, (truthy(q2_23435) ? TX(102) : TX(103))); ({ const Value t43843[] = {({ const Value t43844[] = {add(X_23433, Value((q2_23435 * 1.2))), Value((z_23434 + (0.5 * std::sin(({ double t43846 = ({ double t43845 = q2_23435; (t43845 + e_23430); }); (t43846 + (num(get(K_23369, NM(123), SITE(27968))) * 2.0)); })))))}; call(PX_23380, undefined, t43844, uint32_t(2)); }), Value((num(f2658(X_23433, Value(z_23434), PY_23381, world_23382)) - 1.0))}; call(t43842, t43841, t43843, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43847 = c2_23376; invoke(t43847, NM(163), SITE(27969), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smoke3 72228
Value f2677(Value S37_23581, double x_23582, double y_23583, double tall2_23584, double al_23585) { Globals& G = *now_; if (missing(tall2_23584)) tall2_23584 = 4.0; if (missing(al_23585)) al_23585 = 0.18; 
const Value t44090 = S37_23581; needObject(t44090); Value K_23586 = get(t44090, NM(988), SITE(28130)); Value P14_23587 = get(t44090, NM(633), SITE(28131)); Value c2_23588 = get(K_23586, NM(128), SITE(28132)); double w_23589 = ((-num(({ const Value t44091 = get(get(K_23586, NM(120), SITE(28133)), NM(273), SITE(28134)); truthy(t44091) ? t44091 : Value(0.0); }))) * 0.22);
if (less(get(S37_23581, NM(924), SITE(28135)), Value(0.1), 0)) {
return undefined;
}
{ double e_23590 = 0.0;
for (; (e_23590 < 5.0); (e_23590 = (e_23590 + 1.0))) {
{
const Value t44094 = listOf(({ Value t44093 = get(K_23586, NM(123), SITE(28136)); f59(t44093, Value(0.16), Value(e_23590), Value(((x_23582 * 13.0) + 400.0))); })); Value u_23591 = element(t44094, 0.0); Value r_23592 = element(t44094, 1.0);
(void)({ Value t44109 = ({ const Value t44095 = P14_23587; ({ const Value t44096[] = {Value(({ double t44100 = ({ double t44098 = (x_23582 + (((w_23589 * num(u_23591)) * num(u_23591)) * 2.0)); (t44098 + ((0.3 * (num(({ const Value t44097[] = {Value(1.0)}; call(r_23592, undefined, t44097, uint32_t(1)); })) - 0.5)) * num(u_23591))); }); (t44100 + (0.25 * num(({ const Value t44099[] = {Value(e_23590), Value(3.0), Value((num(get(K_23586, NM(123), SITE(28137))) * 0.5))}; call(G.noise_225, undefined, t44099, uint32_t(3)); })))); }))}; invoke(t44095, NM(83), SITE(28138), t44096, uint32_t(1)); }); }); Value t44110 = ({ const Value t44101 = P14_23587; ({ const Value t44102[] = {Value((y_23583 + (num(u_23591) * tall2_23584)))}; invoke(t44101, NM(241), SITE(28139), t44102, uint32_t(1)); }); }); double t44111 = ({ double t44104 = (0.2 + (num(u_23591) * (0.6 + (0.5 * num(({ const Value t44103[] = {Value(2.0)}; call(r_23592, undefined, t44103, uint32_t(1)); })))))); (t44104 * num(get(S37_23581, NM(235), SITE(28140)))); }); Value t44112 = ({ const Value t44105 = K_23586; ({ const Value t44106[] = {get(get(K_23586, NM(171), SITE(28141)), NM(274), SITE(28142)), G.WHITE11_2198, Value((0.4 * num(get(get(K_23586, NM(171), SITE(28143)), NM(263), SITE(28144)))))}; invoke(t44105, NM(234), SITE(28145), t44106, uint32_t(3)); }); }); double t44113 = ({ double t44108 = ({ double t44107 = ((1.3 * al_23585) * num(get(S37_23581, NM(924), SITE(28146)))); (t44107 * Jmin(1.0, (num(u_23591) * 6.0))); }); (t44108 * Jpow((1.0 - num(u_23591)), 1.3)); }); f66(c2_23588, t44109, t44110, t44111, t44112, Value(t44113), Value(e_23590)); });
}
} }
return undefined;
}
// function 73389
Value w2731(const Call& c) { (void)c;     Value q2_23963 = c[0]; 
return element(q2_23963, 1.0);
}
// function 75124
Value w2771(const Call& c) { (void)c;     Value e_24301 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_24301) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_24301) * 0.2))), Value(1.24)})});
}
// town2 75845
Value f2812(double X_24716, Value K_24694) { Globals& G = *now_; 
return ({ const Value t46598[] = {K_24694, Value(X_24716)}; call(G.homeAt_308, undefined, t46598, uint32_t(2)); });
}
// function 75848
Value w2814(const Call& c) { (void)c;   const double X_24718 = num(c.fn->held_()[0]); const Value wide4_24713 = c.fn->held_()[1];  Value q2_24722 = c[0]; 
return Value(((equal(get(q2_24722, NM(56), SITE(29569)), TX(172)) && less(get(q2_24722, NM(108), SITE(29570)), Value(90.0), 0)) && ({ double t46601 = std::fabs(((X_24718 + 3.2) - num(get(q2_24722, NM(77), SITE(29571))))); less(Value(t46601), ({ const Value t46600 = element(wide4_24713, get(q2_24722, NM(85), SITE(29572))); truthy(t46600) ? t46600 : Value(11.0); }), 0); })));
}
// function 76063
Value w2834(const Call& c) { (void)c;   const Value s2_24892 = c.fn->held_()[0];  Value q2_24916 = c[0]; 
return Value(((equal(get(q2_24916, NM(56), SITE(29793)), TX(52)) && less(Value((num(get(q2_24916, NM(77), SITE(29794))) - 900.0)), s2_24892, 0)) && less(add(get(q2_24916, NM(75), SITE(29795)), Value(900.0)), s2_24892, 1)));
}
// street3 77625
Value f2869(Value K_25249, double G16_25250, Value draw4_25251, double free4_25252, Value rooms2_25253) { Globals& G = *now_; 
const Value t47733 = K_25249; needObject(t47733); Value world_25254 = get(t47733, NM(119), SITE(30153)); Value right_25255 = get(t47733, NM(300), SITE(30154)); Value box10_25256 = get(t47733, NM(82), SITE(30155)); Value PX_25257 = get(t47733, NM(296), SITE(30156)); Value PY_25258 = get(t47733, NM(297), SITE(30157)); Value f3_25259 = get(t47733, NM(181), SITE(30158)); Value dz_25260 = get(t47733, NM(285), SITE(30159)); Value s2_25261 = get(t47733, NM(77), SITE(30160)); Value around_25262 = get(t47733, NM(197), SITE(30161)); Value clearOf_25263 = get(t47733, NM(305), SITE(30162)); Value c2_25264 = get(t47733, NM(128), SITE(30163)); double z_25265 = 60.0; double m3_25266 = (num(f3_25259) / num(add(Value(z_25265), dz_25260))); double a2_25267 = (std::floor(((num(s2_25261) - ((({ Value t47735 = ({ const Value t47734[] = {s2_25261, Value(z_25265)}; call(PX_25257, undefined, t47734, uint32_t(2)); }); (num(t47735) - num(get(box10_25256, NM(7), SITE(30164)))); }) + 60.0) / m3_25266)) / G16_25250)) - 1.0); double b_25268 = std::ceil((num(add(s2_25261, Value((((num(right_25255) - num(({ const Value t47736[] = {s2_25261, Value(z_25265)}; call(PX_25257, undefined, t47736, uint32_t(2)); }))) + 40.0) / m3_25266)))) / G16_25250)); Value mat5_25269 = ({ const Value t47737[] = {K_25249}; call(G.near6_2235, undefined, t47737, uint32_t(1)); }); Value ink_25270 = ({ const Value t47738 = K_25249; ({ const Value t47739[] = {get(K_25249, NM(48), SITE(30165)), Value(0.7)}; invoke(t47738, NM(233), SITE(30166), t47739, uint32_t(2)); }); });
(void)({ const double t47740 = 0.9; set(c2_25264, NM(162), Value(t47740), SITE(30167)); t47740; });
(void)({ const Value t47741 = ink_25270; set(c2_25264, NM(158), t47741, SITE(30168)); t47741; });
{ Box* i_25271 = box(Value(a2_25267));
for (bool t47742 = false;; t47742 = true) { if (t47742) { i_25271 = box(i_25271->v); (i_25271->v = Value((num(i_25271->v) + 1.0)));
 } if (!less(i_25271->v, Value(b_25268), 2)) break;
{
double X_25272 = (num(i_25271->v) * G16_25250); Value r_25273 = Value(function(w2870, "r", 1, {world_25254, Value(reinterpret_cast<uint64_t>(i_25271), 0)}, 2)); Value t_25274 = ({ const Value t47743[] = {K_25249, Value(X_25272), Value((X_25272 + G16_25250))}; call(G.homeAt_308, undefined, t47743, uint32_t(3)); });
if (truthy(({ const bool t47747 = ((!truthy(t_25274) || less(f2870(Value(0.0), world_25254, i_25271), Value(free4_25252), 1)) || !truthy(({ const Value t47744[] = {Value((X_25272 + (G16_25250 / 2.0))), Value(((G16_25250 / 2.0) + 18.0))}; call(clearOf_25263, undefined, t47744, uint32_t(2)); }))); t47747 ? Value(t47747) : ({ const Value t47745 = around_25262; ({ const Value t47746[] = {Value(function(w2871, "", 1, {Value(X_25272), Value(G16_25250), rooms2_25253}, 2))}; invoke(t47745, NM(55), SITE(30169), t47746, uint32_t(1)); }); }); }))) {
continue;
}
Value x_25275 = ({ const Value t47748[] = {Value(X_25272), Value(z_25265)}; call(PX_25257, undefined, t47748, uint32_t(2)); }); Value y_25276 = add(({ const Value t47749[] = {({ const Value t47750 = world_25254; ({ const Value t47751[] = {Value((X_25272 + (G16_25250 / 2.0)))}; invoke(t47750, NM(40), SITE(30170), t47751, uint32_t(1)); }); }), Value(z_25265)}; call(PY_25258, undefined, t47749, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47752[] = {K_25249, ({ Value t47753 = get(draw4_25251, NM(64), SITE(30171)); add(t47753, i_25271->v); }), x_25275, y_25276, Value(m3_25266), listed({Value((-6.0)), Value(130.0), Value((G16_25250 + 8.0)), Value(2.0)}), Value(function(w2872, "", 2, {ink_25270, draw4_25251, r_25273, Value(reinterpret_cast<uint64_t>(i_25271), 0), Value(G16_25250), Value(X_25272)}, 2)), Value(function(w2873, "", 1, {x_25275, y_25276, Value(m3_25266), ink_25270}, 2))}; call(G.kept4_1681, undefined, t47752, uint32_t(8)); });
}
} }
return undefined;
}
// function 77656
Value w2877(const Call& c) { (void)c;     Value v_25296 = c[0]; 
return Value((num(v_25296) * 0.94));
}
// function 89443
Value w3093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27183 = c.fn->held_()[0]; const Value d_27184 = c.fn->held_()[1]; const Value a2_27175 = c.fn->held_()[2]; const Value Q2_27105 = c.fn->held_()[3]; const double z_27174 = num(c.fn->held_()[4]); const Value K_27104 = c.fn->held_()[5]; const Value j_27185 = c.fn->held_()[6]; const double zz_27186 = num(c.fn->held_()[7]); const Value L3_27108 = c.fn->held_()[8]; const double m3_27176 = num(c.fn->held_()[9]);   
{ Box* e_27187 = box(Value(0.0));
for (bool t52047 = false;; t52047 = true) { if (t52047) { e_27187 = box(e_27187->v); (e_27187->v = Value((num(e_27187->v) + 1.0)));
 } if (!less(e_27187->v, Value(3.0), 0)) break;
{
double C5_27188 = (num(X_27183) - ((num(d_27184) * num(e_27187->v)) * 9.7));
if (((C5_27188 < (num(a2_27175) - 2.0)) || less(Value(C5_27188), add(({ const Value t52048 = Q2_27105; ({ const Value t52049[] = {Value(z_27174)}; invoke(t52048, NM(96), SITE(32771), t52049, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t52050[] = {K_27104, glue({TX(2126), Value((equal(e_27187->v, Value(0.0)) ? 1.0 : (equal(e_27187->v, Value(2.0)) ? 2.0 : 0.0))), TX(488), j_27185}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t52051 = K_27104; ({ const Value t52052[] = {Value(C5_27188), Value(zz_27186)}; invoke(t52051, NM(296), SITE(32772), t52052, uint32_t(2)); }); }), ({ const Value t52053 = K_27104; ({ const Value t52054[] = {add(({ const Value t52055 = Q2_27105; ({ const Value t52056[] = {Value(C5_27188)}; invoke(t52055, NM(364), SITE(32773), t52056, uint32_t(1)); }); }), Value(0.3)), Value(zz_27186)}; invoke(t52053, NM(297), SITE(32774), t52054, uint32_t(2)); }); }), Value(({ Value t52057 = get(K_27104, NM(181), SITE(32775)); (num(t52057) / num(add(Value(zz_27186), get(K_27104, NM(285), SITE(32776))))); })), Value(function(w3094, "", 1, {Value(reinterpret_cast<uint64_t>(e_27187), 0), j_27185}, 2)), get(L3_27108, NM(203), SITE(32777)), made(SHAPE(464), {Value(less(d_27184, Value(0.0), 0))})}; call(G.lay_6355, undefined, t52050, uint32_t(11)); });
}
} }
(void)({ m3_27176; undefined; });
return undefined;
}
// function 90498
Value w3218(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27898 = c.fn->held_()[1];  Value B12_27916 = c[0]; 
return ({ const Value t53900[] = {B12_27916, Value(2.6), Value(0.7), Value(f3214(8.0, i_27903, Q2_27898))}; call(G.PLANTER_2762, undefined, t53900, uint32_t(4)); });
}
// locks 91490
Value f3276(Value K_28423) { Globals& G = *now_; 
Value out10_28424 = Value(array()); const Value t54884 = K_28423; needObject(t54884); Value X02_28425 = get(t54884, NM(117), SITE(34481)); Value X12_28426 = get(t54884, NM(118), SITE(34482));
for (Walk t54885(({ const Value t54886[] = {K_28423}; call(G.seen_2817, undefined, t54886, uint32_t(1)); })); t54885.next();) { Value q2_28427 = t54885.now();
{
Value S37_28428 = ({ const Value t54887[] = {get(K_28423, NM(119), SITE(34483)), q2_28427}; call(G.lockState_2653, undefined, t54887, uint32_t(2)); });
{ Box* k_28429 = box(Value(0.0));
for (bool t54888 = false;; t54888 = true) { if (t54888) { k_28429 = box(k_28429->v); (k_28429->v = Value((num(k_28429->v) + 1.0)));
 } if (!({ Value t54889 = k_28429->v; less(t54889, lengthOf(get(q2_28427, NM(1584), SITE(34484)), SITE(34485)), 0); })) break;
{
Value X_28430 = ({ Value t54890 = get(q2_28427, NM(1584), SITE(34486)); element(t54890, k_28429->v); });
if ((less(X_28430, Value((num(X02_28425) - 4.0)), 0) || less(X_28430, add(X12_28426, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t54891 = out10_28424; ({ const Value t54892[] = {listed({Value(99.0), Value(function(w3277, "", 0, {K_28423, q2_28427, X_28430}, 2))})}; invoke(t54891, NM(2), SITE(34487), t54892, uint32_t(1)); }); });
if (less(({ Value t54893 = get(S37_28428, NM(112), SITE(34488)); element(t54893, k_28429->v); }), Value(0.999), 0)) {
(void)({ const Value t54894 = out10_28424; ({ const Value t54895[] = {listed({Value((({ Value t54900 = ({ const Value t54896 = K_28423; ({ const Value t54897[] = {X_28430, Value(33.0)}; invoke(t54896, NM(296), SITE(34489), t54897, uint32_t(2)); }); }); less(t54900, ({ const Value t54898 = K_28423; ({ const Value t54899[] = {get(K_28423, NM(846), SITE(34490)), Value(33.0)}; invoke(t54898, NM(296), SITE(34491), t54899, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3278, "", 0, {K_28423, q2_28427, S37_28428, Value(reinterpret_cast<uint64_t>(k_28429), 0)}, 2))})}; invoke(t54894, NM(2), SITE(34492), t54895, uint32_t(1)); }); });
}
if (less(({ Value t54901 = get(S37_28428, NM(112), SITE(34493)); element(t54901, k_28429->v); }), Value(0.999), 0)) {
(void)({ const Value t54902 = out10_28424; ({ const Value t54903[] = {listed({add(G.Z0_2803, Value(0.1)), Value(function(w3279, "", 0, {K_28423, q2_28427, S37_28428, Value(reinterpret_cast<uint64_t>(k_28429), 0)}, 2))})}; invoke(t54902, NM(2), SITE(34494), t54903, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54904 = out10_28424; ({ const Value t54905[] = {listed({Value(99.0), Value(function(w3280, "", 0, {K_28423, q2_28427}, 2))})}; invoke(t54904, NM(2), SITE(34495), t54905, uint32_t(1)); }); });
{ double i_28431 = 0.0;
for (; ({ double t54907 = i_28431; less(Value(t54907), get(q2_28427, NM(1585), SITE(34496)), 0); }); (i_28431 = (i_28431 + 1.0))) {
for (Walk t54908(f3290(q2_28427, i_28431)); t54908.next();) { Value w_28432 = t54908.now();
if ((({ Value t54909 = get(w_28432, NM(83), SITE(34497)); less(t54909, Value((num(X02_28425) - 2.0)), 1); }) && ({ Value t54910 = get(w_28432, NM(83), SITE(34498)); less(t54910, add(X12_28426, Value(2.0)), 0); }))) {
(void)({ const Value t54911 = out10_28424; ({ const Value t54912[] = {listed({get(w_28432, NM(108), SITE(34499)), Value(function(w3281, "", 0, {K_28423, w_28432}, 2))})}; invoke(t54911, NM(2), SITE(34500), t54912, uint32_t(1)); }); });
}
}
} }
}
}
return out10_28424;
}
// el2 92823
Value f3335(Value l2_28845, double k_28846, Value c2_28740) { Globals& G = *now_; 
(void)({ const Value t55863 = c2_28740; invoke(t55863, NM(159), SITE(35062), nullptr, uint32_t(0)); });
{ double i_28847 = 0.0;
for (; ({ double t55865 = i_28847; less(Value(t55865), lengthOf(l2_28845, SITE(35063)), 0); }); (void)(i_28847 = (i_28847 + 3.0))) {
{
(void)({ const Value t55866 = c2_28740; ({ const Value t55867[] = {({ Value t55868 = element(l2_28845, i_28847); add(t55868, element(l2_28845, (i_28847 + 2.0))); }), element(l2_28845, (i_28847 + 1.0))}; invoke(t55866, NM(166), SITE(35064), t55867, uint32_t(2)); }); });
(void)({ const Value t55869 = c2_28740; ({ const Value t55870[] = {element(l2_28845, i_28847), element(l2_28845, (i_28847 + 1.0)), element(l2_28845, (i_28847 + 2.0)), Value(Jmax(0.5, (num(element(l2_28845, (i_28847 + 2.0))) * k_28846))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55869, NM(160), SITE(35065), t55870, uint32_t(7)); }); });
}
} }
(void)({ const Value t55871 = c2_28740; invoke(t55871, NM(161), SITE(35066), nullptr, uint32_t(0)); });
return undefined;
}
// at14 93007
Value f3352(double p_28968, Value q2_28969, double x_28958, double u_28964, double v_28965, Value y_28959) { 
return listed({Value(((x_28958 + (p_28968 * u_28964)) - (num(q2_28969) * v_28965))), ({ Value t56128 = add(y_28959, Value((p_28968 * v_28965))); add(t56128, Value((num(q2_28969) * u_28964))); })});
}
// street5 94810
Value f3414(Value K_29447, double Z6_29448, double G16_29449, Value looks_29450, Value draw4_29451, Value o_29452) { Globals& G = *now_; if (missing(o_29452)) o_29452 = Value(object()); 
const Value t57070 = K_29447; needObject(t57070); Value world_29453 = get(t57070, NM(119), SITE(35819)); Value box10_29454 = get(t57070, NM(82), SITE(35820)); Value right_29455 = get(t57070, NM(300), SITE(35821)); Value PX_29456 = get(t57070, NM(296), SITE(35822)); Value PY_29457 = get(t57070, NM(297), SITE(35823)); Value f3_29458 = get(t57070, NM(181), SITE(35824)); Value dz_29459 = get(t57070, NM(285), SITE(35825)); Value s2_29460 = get(t57070, NM(77), SITE(35826)); Value around_29461 = get(t57070, NM(197), SITE(35827)); Value clearOf_29462 = get(t57070, NM(305), SITE(35828)); Value c2_29463 = get(t57070, NM(128), SITE(35829)); double m3_29464 = (num(f3_29458) / num(add(Value(Z6_29448), dz_29459))); double a2_29465 = (std::floor(((num(s2_29460) - ((({ Value t57072 = ({ const Value t57071[] = {s2_29460, Value(Z6_29448)}; call(PX_29456, undefined, t57071, uint32_t(2)); }); (num(t57072) - num(get(box10_29454, NM(7), SITE(35830)))); }) + 30.0) / m3_29464)) / G16_29449)) - 1.0); double b_29466 = std::ceil((num(add(s2_29460, Value((((num(right_29455) - num(({ const Value t57073[] = {s2_29460, Value(Z6_29448)}; call(PX_29456, undefined, t57073, uint32_t(2)); }))) + 30.0) / m3_29464)))) / G16_29449)); Value ink_29467 = ({ const Value t57074 = K_29447; ({ const Value t57075[] = {get(K_29447, NM(48), SITE(35831)), Value(0.5)}; invoke(t57074, NM(233), SITE(35832), t57075, uint32_t(2)); }); }); Value B12_29468 = get(get(get(K_29447, NM(119), SITE(35833)), NM(78), SITE(35834)), NM(976), SITE(35835)); Value sights8_29469 = ({ const Value t57076 = around_29461; ({ const Value t57077[] = {Value(function(w3415, "", 1, {}, 2))}; invoke(t57076, NM(52), SITE(35836), t57077, uint32_t(1)); }); });
(void)({ const double t57078 = 0.8; set(c2_29463, NM(162), Value(t57078), SITE(35837)); t57078; });
for (Walk t57079(({ const Value t57082 = ({ const Value t57080 = global(NM(154), SITE(35838)); ({ const Value t57081[] = {made(SHAPE(11), {Value(((b_29466 - a2_29465) + 1.0))}), Value(function(w3416, "", 2, {Value(a2_29465)}, 2))}; invoke(t57080, NM(100), SITE(35839), t57081, uint32_t(2)); }); }); ({ const Value t57083[] = {Value(function(w3417, "", 2, {Value(G16_29449), s2_29460}, 2))}; invoke(t57082, NM(67), SITE(35840), t57083, uint32_t(1)); }); })); t57079.next();) { Value i_29475 = t57079.now();
{
double X_29476 = (num(i_29475) * G16_29449); double mid5_29477 = (X_29476 + (G16_29449 / 2.0)); Value l_29478 = ({ const Value t57084[] = {K_29447, Value(mid5_29477)}; call(G.lookAt2_3019, undefined, t57084, uint32_t(2)); });
if (truthy(({ const Value t57097 = ({ const bool t57091 = ((!truthy(l_29478) || !truthy(({ const Value t57085 = looks_29450; ({ const Value t57086[] = {get(l_29478, NM(91), SITE(35841))}; invoke(t57085, NM(277), SITE(35842), t57086, uint32_t(1)); }); }))) || !truthy(({ const Value t57087[] = {Value(mid5_29477), Value(((G16_29449 / 2.0) + 9.0))}; call(clearOf_29462, undefined, t57087, uint32_t(2)); }))); t57091 ? Value(t57091) : ({ const bool t57090 = !truthy(get(o_29452, NM(270), SITE(35843))); !t57090 ? Value(t57090) : ({ const Value t57088 = sights8_29469; ({ const Value t57089[] = {Value(function(w3418, "", 1, {Value(mid5_29477), B12_29468, Value(G16_29449)}, 2))}; invoke(t57088, NM(55), SITE(35844), t57089, uint32_t(1)); }); }); }); }); truthy(t57097) ? t57097 : ({ Value t57093; t57093 = ({ const Value t57094 = o_29452; const Value t57095 = get(t57094, NM(1637), SITE(35845)); if (t57095.none()) goto L57092; ({ const Value t57096[] = {Value(mid5_29477), l_29478}; call(t57095, t57094, t57096, uint32_t(2)); }); }); L57092: t57093; }); }))) {
continue;
}
Value H6_29479 = ((Z6_29448 < 52.0) ? ({ const Value t57098 = world_29453; ({ const Value t57099[] = {Value(mid5_29477)}; invoke(t57098, NM(40), SITE(35846), t57099, uint32_t(1)); }); }) : Value(({ Value t57104 = ({ const Value t57100 = world_29453; ({ const Value t57101[] = {Value(mid5_29477)}; invoke(t57100, NM(40), SITE(35847), t57101, uint32_t(1)); }); }); Jmin(num(t57104), num(add(({ const Value t57102 = get(K_29447, NM(78), SITE(35848)); ({ const Value t57103[] = {Value(mid5_29477), Value(Z6_29448)}; invoke(t57102, NM(53), SITE(35849), t57103, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t57105[] = {K_29447, ({ const Value t57106[] = {K_29447, ({ const Value t57107[] = {Value(X_29476), Value(Z6_29448)}; call(PX_29456, undefined, t57107, uint32_t(2)); }), add(({ const Value t57108[] = {H6_29479, Value(Z6_29448)}; call(PY_29457, undefined, t57108, uint32_t(2)); }), Value(1.0)), Value(m3_29464), ink_29467}; call(G.pen6_2953, undefined, t57106, uint32_t(5)); }), Value(function(w3419, "", 1, {world_29453, Value(Z6_29448), i_29475}, 2)), i_29475, Value(G16_29449), Value(X_29476), l_29478}; call(draw4_29451, undefined, t57105, uint32_t(7)); });
}
}
return undefined;
}
// function 94817
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value world_29453 = c.fn->held_()[0]; const double Z6_29448 = num(c.fn->held_()[1]); const Value i_29475 = c.fn->held_()[2];  Value n3_29481 = c[0]; 
return ({ const Value t57115[] = {get(world_29453, NM(106), SITE(35855)), add(add(Value(4000.0), n3_29481), Value(Z6_29448)), i_29475}; call(G.hash_224, undefined, t57115, uint32_t(3)); });
}
// store3 96350
Value f3567(Value K_30500, Value P14_30501, double a2_30502, double w_30503, Value s2_30504, Value X_30505, Value z_30506) { Globals& G = *now_; 
Value f3_30507 = ({ const Value t59702[] = {K_30500}; call(G.near6_2235, undefined, t59702, uint32_t(1)); }); const Value t59703 = K_30500; needObject(t59703); Value L3_30508 = get(t59703, NM(171), SITE(37108)); Value c2_30509 = get(t59703, NM(128), SITE(37109)); const Value t59706 = listOf(({ Value t59705 = G.KONBINI_3076; element(t59705, ({ const Value t59704[] = {s2_30504, Value(4.0)}; call(G.mod2_3016, undefined, t59704, uint32_t(2)); })); })); Value name_30510 = element(t59706, 0.0); Value st4_30511 = element(t59706, 1.0); double h4_30512 = 3.7; Value n3_30513 = ({ const Value t59707[] = {K_30500}; call(G.eve3_2962, undefined, t59707, uint32_t(1)); }); double on13_30514 = (0.25 + (0.75 * num(n3_30513)));
(void)({ const Value t59708 = P14_30501; ({ const Value t59709[] = {Value(a2_30502), Value(0.0), Value(w_30503), Value(h4_30512), ({ const Value t59710[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30507, undefined, t59710, uint32_t(1)); })}; invoke(t59708, NM(82), SITE(37110), t59709, uint32_t(5)); }); });
if (less(n3_30513, Value(0.03), 1)) {
{
(void)({ const Value t59711 = c2_30509; invoke(t59711, NM(31), SITE(37111), nullptr, uint32_t(0)); });
(void)({ const Value t59712 = c2_30509; ({ const Value t59713[] = {({ const Value t59714 = P14_30501; ({ const Value t59715[] = {Value((a2_30502 + (w_30503 / 2.0)))}; invoke(t59714, NM(83), SITE(37112), t59715, uint32_t(1)); }); }), ({ const Value t59716 = P14_30501; ({ const Value t59717[] = {Value(0.0)}; invoke(t59716, NM(241), SITE(37113), t59717, uint32_t(1)); }); })}; invoke(t59712, NM(180), SITE(37114), t59713, uint32_t(2)); }); });
(void)({ const Value t59718 = c2_30509; ({ const Value t59719[] = {Value(1.0), Value(0.2)}; invoke(t59718, NM(155), SITE(37115), t59719, uint32_t(2)); }); });
(void)({ const Value t59720[] = {K_30500, Value(0.0), Value(0.0), Value(((w_30503 * 0.75) * num(get(P14_30501, NM(235), SITE(37116))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30513)))}; call(G.glow2_2239, undefined, t59720, uint32_t(6)); });
(void)({ const Value t59721 = c2_30509; invoke(t59721, NM(38), SITE(37117), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59722 = P14_30501; ({ const Value t59723[] = {Value((a2_30502 + 0.3)), Value(0.1), Value((w_30503 - 0.6)), Value(2.5), ({ const Value t59724 = K_30500; ({ const Value t59725[] = {({ const Value t59726 = K_30500; ({ const Value t59727[] = {({ const Value t59728 = K_30500; ({ const Value t59729[] = {({ const Value t59730 = L3_30508; ({ const Value t59731[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t59730, NM(267), SITE(37118), t59731, uint32_t(1)); }); }), get(L3_30508, NM(274), SITE(37119)), Value(0.2)}; invoke(t59728, NM(234), SITE(37120), t59729, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30513))))}; invoke(t59726, NM(234), SITE(37121), t59727, uint32_t(3)); }); })}; invoke(t59724, NM(233), SITE(37122), t59725, uint32_t(1)); }); })}; invoke(t59722, NM(82), SITE(37123), t59723, uint32_t(5)); }); });
if (less(get(P14_30501, NM(235), SITE(37124)), Value(4.0), 1)) {
{
{ double e_30516 = 0.0;
for (; (e_30516 < 26.0); (e_30516 = (e_30516 + 1.0))) {
{
double x_30517 = ((a2_30502 + 0.6) + ((Jmod(e_30516, 13.0) * (w_30503 - 1.2)) / 13.0)); double y_30518 = (0.5 + (0.62 * double(i32((e_30516 / 13.0)) | i32(0.0))));
(void)({ const Value t59733 = P14_30501; ({ const Value t59734[] = {Value(x_30517), Value(y_30518), Value((((w_30503 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t59735 = K_30500; ({ const Value t59736[] = {({ const Value t59737 = K_30500; ({ const Value t59738[] = {({ const Value t59739 = L3_30508; ({ const Value t59740[] = {({ Value t59741 = G.BAND_2949; element(t59741, Jmod(double(i32(num(add(Value((e_30516 * 5.0)), s2_30504))) & i32(255.0)), 9.0)); })}; invoke(t59739, NM(267), SITE(37125), t59740, uint32_t(1)); }); }), ({ Value t59742 = G.BAND_2949; element(t59742, Jmod(double(i32(num(add(Value((e_30516 * 5.0)), s2_30504))) & i32(255.0)), 9.0)); }), n3_30513}; invoke(t59737, NM(234), SITE(37126), t59738, uint32_t(3)); }); }), Value(0.75)}; invoke(t59735, NM(233), SITE(37127), t59736, uint32_t(2)); }); }), Value(false)}; invoke(t59733, NM(82), SITE(37128), t59734, uint32_t(6)); }); });
}
} }
{ double e_30519 = 0.0;
for (; (e_30519 < 5.0); (e_30519 = (e_30519 + 1.0))) {
(void)({ const Value t59744 = P14_30501; ({ const Value t59745[] = {Value((a2_30502 + (w_30503 * (0.06 + (0.13 * e_30519))))), Value(1.7), Value((w_30503 * 0.1)), Value(0.74), ({ const Value t59746 = K_30500; ({ const Value t59747[] = {({ const Value t59748 = K_30500; ({ const Value t59749[] = {({ const Value t59750 = L3_30508; ({ const Value t59751[] = {({ Value t59752 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t59752, Jmod(double(i32(num(add(Value(e_30519), s2_30504))) & i32(7.0)), 5.0)); })}; invoke(t59750, NM(267), SITE(37129), t59751, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.4 * num(n3_30513)))}; invoke(t59748, NM(234), SITE(37130), t59749, uint32_t(3)); }); })}; invoke(t59746, NM(233), SITE(37131), t59747, uint32_t(1)); }); }), Value(false)}; invoke(t59744, NM(82), SITE(37132), t59745, uint32_t(6)); }); });
} }
(void)({ const Value t59753 = P14_30501; ({ const Value t59754[] = {({ const Value t59755 = global(NM(154), SITE(37133)); ({ const Value t59756[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3568, "", 2, {Value(a2_30502), Value(w_30503)}, 2))}; invoke(t59755, NM(100), SITE(37134), t59756, uint32_t(2)); }); }), ({ const Value t59757[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30507, undefined, t59757, uint32_t(1)); }), Value(1.0)}; invoke(t59753, NM(246), SITE(37135), t59754, uint32_t(3)); }); });
}
}
(void)({ const Value t59758 = P14_30501; ({ const Value t59759[] = {Value((a2_30502 + (w_30503 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t59760 = K_30500; ({ const Value t59761[] = {({ const Value t59762 = K_30500; ({ const Value t59763[] = {({ const Value t59764 = L3_30508; ({ const Value t59765[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t59764, NM(267), SITE(37136), t59765, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30513))))}; invoke(t59762, NM(234), SITE(37137), t59763, uint32_t(3)); }); })}; invoke(t59760, NM(233), SITE(37138), t59761, uint32_t(1)); }); }), Value(true)}; invoke(t59758, NM(82), SITE(37139), t59759, uint32_t(6)); }); });
double bh_30515 = 0.98;
(void)({ const Value t59766 = st4_30511; ({ const Value t59767[] = {Value(function(w3569, "", 2, {P14_30501, Value(a2_30502), Value(h4_30512), Value(bh_30515), Value(w_30503), K_30500, Value(on13_30514)}, 2))}; invoke(t59766, NM(21), SITE(37140), t59767, uint32_t(1)); }); });
(void)({ const Value t59768 = P14_30501; ({ const Value t59769[] = {Value((a2_30502 + (w_30503 * 0.1))), Value((h4_30512 - 1.02)), Value((w_30503 * 0.4)), Value(0.94), ({ const Value t59770[] = {K_30500, element(st4_30511, 1.0), Value(on13_30514)}; call(G.lit5_2964, undefined, t59770, uint32_t(3)); }), Value(false)}; invoke(t59768, NM(82), SITE(37141), t59769, uint32_t(6)); }); });
(void)({ const Value t59771 = P14_30501; ({ const Value t59772[] = {name_30510, Value((a2_30502 + (w_30503 * 0.3))), Value((h4_30512 - 0.84)), Value(0.7), ({ const Value t59773 = K_30500; ({ const Value t59774[] = {element(st4_30511, 0.0), Value(0.98)}; invoke(t59773, NM(233), SITE(37142), t59774, uint32_t(2)); }); })}; invoke(t59771, NM(37), SITE(37143), t59772, uint32_t(5)); }); });
(void)({ const Value t59775[] = {K_30500, P14_30501, Value(a2_30502), Value((h4_30512 - 1.0)), Value(w_30503), Value(1.0), element(st4_30511, 0.0), Value(0.5)}; call(G.halo4_2967, undefined, t59775, uint32_t(8)); });
(void)({ const Value t59776 = P14_30501; ({ const Value t59777[] = {Value((a2_30502 - 0.1)), Value((h4_30512 - 0.06)), Value((w_30503 + 0.2)), Value(0.16), ({ const Value t59778[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30507, undefined, t59778, uint32_t(1)); })}; invoke(t59776, NM(82), SITE(37144), t59777, uint32_t(5)); }); });
{ double e_30524 = 0.0;
for (; (e_30524 < 4.0); (e_30524 = (e_30524 + 1.0))) {
(void)({ const Value t59780 = P14_30501; ({ const Value t59781[] = {Value(((a2_30502 + 0.5) + (e_30524 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t59782[] = {({ Value t59783 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t59783, e_30524); })}; call(f3_30507, undefined, t59782, uint32_t(1)); }), Value(true)}; invoke(t59780, NM(82), SITE(37145), t59781, uint32_t(6)); }); });
} }
(void)f3452(K_30500, P14_30501, Value((a2_30502 - 1.2)), s2_30504, MISSING);
if (!equal(z_30506, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t59784[] = {s2_30504, Value(5.0)}; call(G.hash_224, undefined, t59784, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t59785[] = {K_30500, add(add(X_30505, Value(a2_30502)), Value((w_30503 * 0.86))), Value((num(z_30506) - 0.4)), Value(1.0), s2_30504, Value(1.4), made(SHAPE(551), {TX(59)})}; call(G.crowd_3071, undefined, t59785, uint32_t(7)); });
}
if (less(({ const Value t59786[] = {s2_30504, Value(6.0)}; call(G.hash_224, undefined, t59786, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30500, NM(1486), SITE(37146)))) { (void)({ const Value t59787 = P14_30501; ({ const Value t59788[] = {listed({listed({listed({Value((a2_30502 + 3.4)), Value(0.34)}), listed({Value((a2_30502 + 3.8)), Value(0.9)}), listed({Value((a2_30502 + 4.4)), Value(0.9)}), listed({Value((a2_30502 + 4.7)), Value(0.34)})})}), ({ const Value t59789[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30507, undefined, t59789, uint32_t(1)); }), Value(1.2)}; invoke(t59787, NM(246), SITE(37147), t59788, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// function 100957
Value w3663(const Call& c) { (void)c;     Value q2_31332 = c[0]; 
return ({ const Value t61991 = ({ const Value t61990 = ({ const Value t61989 = get(q2_31332, NM(1553), SITE(38207)); truthy(t61989) ? t61989 : get(q2_31332, NM(1552), SITE(38208)); }); truthy(t61990) ? t61990 : get(q2_31332, NM(1292), SITE(38209)); }); truthy(t61991) ? t61991 : Value(0.0); });
}
// function 101344
Value w3704(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31666 = c[0]; 
return add(f3698(p2_31666), Value(0.4));
}
// limb6 102493
Value f3804(Value p_32501, double w_32502, Value col_32503, Value L3_32473) { 
return ({ const Value t63724 = L3_32473; ({ const Value t63725[] = {listed({Value(0.0), p_32501, Value(w_32502), col_32503})}; invoke(t63724, NM(2), SITE(39103), t63725, uint32_t(1)); }); });
}
// poly2 102493
Value f3806(Value p_32509, Value col_32510, Value L3_32473) { 
return ({ const Value t63728 = L3_32473; ({ const Value t63729[] = {listed({Value(2.0), p_32509, Value(0.0), col_32510})}; invoke(t63728, NM(2), SITE(39105), t63729, uint32_t(1)); }); });
}
// push 107280
Value f3939(Value s2_33503, Value x_33504, double d_33505) { 
(void)({ const Value t65535 = ({ const Value t65533 = get(s2_33503, NM(221), SITE(40242)); ({ const Value t65534[] = {Value(function(w3940, "", 1, {x_33504, Value(d_33505)}, 2))}; invoke(t65533, NM(16), SITE(40243), t65534, uint32_t(1)); }); }); set(s2_33503, NM(221), t65535, SITE(40244)); t65535; });
return undefined;
}
// roof4 107528
Value w3960(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33563 = c.fn->held_()[0]; const Value c1_33564 = c.fn->held_()[1]; const Value s2_33579 = c.fn->held_()[2]; Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_33590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_33560 = c.fn->held_()[6]; Box* over21_33597 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_33562 = c.fn->held_()[8]; Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_33569 = c.fn->held_()[11]; const Value V3_33561 = c.fn->held_()[12]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_33557 = c.fn->held_()[14];  Value r4_33600 = c[0]; Value wall4_33601 = c[1]; 
if (equal(get(r4_33600, NM(56), SITE(40614)), TX(1857))) {
return undefined;
}
Value rp_33602 = (({ Value t65899 = get(r4_33600, NM(533), SITE(40617)); !equal(t65899, ({ 0.0; undefined; })); }) ? get(r4_33600, NM(221), SITE(40615)) : f3955(get(r4_33600, NM(221), SITE(40616)), cut3_33562, c0_33563, c1_33564));
if (!truthy(rp_33602)) {
return undefined;
}
double X02_33603 = Jmax(num(get(r4_33600, NM(222), SITE(40618))), num(c0_33563)); double X12_33604 = Jmin(num(get(r4_33600, NM(223), SITE(40619))), num(c1_33564)); bool hill2_33605 = ({ Value t65900 = get(r4_33600, NM(533), SITE(40620)); !equal(t65900, ({ 0.0; undefined; })); }); Value o_33606 = (hill2_33605 ? Value(0.0) : ({ const Value t65901[] = {Value((({ Value t65902 = get(r4_33600, NM(4), SITE(40621)); (num(t65902) - num(get(s2_33579, NM(4), SITE(40622)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_220, undefined, t65901, uint32_t(3)); })); Value rise_33607 = get(r4_33600, NM(182), SITE(40623)); Value back5_33608 = ({ const Value t65904 = get(r4_33600, NM(533), SITE(40624)); !t65904.none() ? t65904 : Value(({ Value t65903 = add(Value((num(D9_33592->v) / 2.0)), o_33606); Jmin(num(t65903), ((1.2 * num(get(r4_33600, NM(182), SITE(40625)))) + 0.3)); })); }); Value rear2_33609 = (hill2_33605 ? back5_33608 : Value((num(add(D9_33592->v, Value((2.0 * num(o_33606))))) - num(back5_33608)))); Value bf_33610 = Value(function(w3961, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), o_33606, r4_33600, rise_33607, back5_33608}, 2)); Value bb_33611 = Value(function(w3962, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), o_33606, r4_33600, rise_33607, rear2_33609}, 2)); double g_33612 = Jhypot(num(rise_33607), num(back5_33608)); Value rc2_33613 = (hill2_33605 ? col_33590->v : ({ const Value t65909 = f3991(get(r4_33600, NM(128), SITE(40626)), tone3_33560); truthy(t65909) ? t65909 : ({ const Value t65905 = tone3_33560; ({ const Value t65906[] = {Value((num(({ Value t65907 = get(r4_33600, NM(222), SITE(40627)); add(t65907, get(r4_33600, NM(223), SITE(40628))); })) / 2.0)), ({ Value t65908 = get(r4_33600, NM(224), SITE(40629)); add(t65908, Value((0.3 * num(get(r4_33600, NM(182), SITE(40630)))))); })}; invoke(t65905, NM(919), SITE(40631), t65906, uint32_t(2)); }); }); })); Value C5_33614 = ({ const Value t65910 = get(tone3_33560, NM(243), SITE(40632)); truthy(t65910) ? t65910 : rc2_33613; }); Value uv_33615 = Value(function(w3963, "uv", 2, {r4_33600, Value(g_33612), rise_33607}, 2));
(void)({ const double t65911 = 0.0; set(over21_33597->v, NM(54), Value(t65911), SITE(40633)); t65911; });
(void)({ const double t65912 = 0.0; set(over21_33597->v, NM(860), Value(t65912), SITE(40634)); t65912; });
(void)f3994(rp_33602, bf_33610, ({ double t65913 = (num(back5_33608) / g_33612); f3989(Value(0.0), t65913, ((-num(rise_33607)) / g_33612), ex_33586, eb_33587); }), rc2_33613, U2_33569, over21_33597, f3_33557, s2_33579, V3_33561, at14_33585);
for (Walk t65914(({ const Value t65915[] = {rp_33602}; call(G.pieces2_3421, undefined, t65915, uint32_t(1)); })); t65914.next();) { Value q2_33623 = t65914.now();
(void)({ Value t65919 = ({ const Value t65916 = q2_33623; ({ const Value t65917[] = {Value(function(w3964, "", 1, {bb_33611, Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), o_33606, r4_33600, rise_33607, rear2_33609}, 2))}; invoke(t65916, NM(16), SITE(40635), t65917, uint32_t(1)); }); }); double t65920 = G.ROOF6_3427; f3992(t65919, t65920, C5_33614, ({ double t65918 = (num(back5_33608) / g_33612); f3989(Value(0.0), t65918, (num(rise_33607) / g_33612), ex_33586, eb_33587); }), uv_33615, undefined, V3_33561, at14_33585); });
}
Value tp_33616 = ({ const Value t65921[] = {get(r4_33600, NM(221), SITE(40636)), Value((num(get(r4_33600, NM(225), SITE(40637))) - 0.02))}; call(G.span5_3403, undefined, t65921, uint32_t(2)); });
if (truthy(({ const bool t65922 = (hill2_33605 && less(back5_33608, Value(((num(D9_33592->v) / 2.0) - 0.1)), 0)); !t65922 ? Value(t65922) : tp_33616; }))) {
(void)({ Value t65925 = listed({listed({element(tp_33616, 0.0), get(r4_33600, NM(225), SITE(40638)), add(B12_33591->v, back5_33608)}), listed({element(tp_33616, 1.0), get(r4_33600, NM(225), SITE(40639)), add(B12_33591->v, back5_33608)}), listed({element(tp_33616, 1.0), get(r4_33600, NM(225), SITE(40640)), Value((num(add(B12_33591->v, D9_33592->v)) - num(back5_33608)))}), listed({element(tp_33616, 0.0), get(r4_33600, NM(225), SITE(40641)), Value((num(add(B12_33591->v, D9_33592->v)) - num(back5_33608)))})}); double t65926 = G.PLAIN4_3428; Value t65927 = ({ const Value t65924 = get(tone3_33560, NM(243), SITE(40642)); truthy(t65924) ? t65924 : ({ const Value t65923[] = {col_33590->v, Value(1.05)}; call(G.dark3_3431, undefined, t65923, uint32_t(2)); }); }); f3992(t65925, t65926, t65927, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33561, at14_33585); });
}
if (!hill2_33605) {
(void)({ Value t65929 = listed({listed({Value(X02_33603), get(r4_33600, NM(224), SITE(40643)), Value((num(B12_33591->v) - num(o_33606)))}), listed({Value(X12_33604), get(r4_33600, NM(224), SITE(40644)), Value((num(B12_33591->v) - num(o_33606)))}), listed({Value(X12_33604), get(r4_33600, NM(224), SITE(40645)), add(add(B12_33591->v, D9_33592->v), o_33606)}), listed({Value(X02_33603), get(r4_33600, NM(224), SITE(40646)), add(add(B12_33591->v, D9_33592->v), o_33606)})}); double t65930 = G.PLAIN4_3428; Value t65931 = ({ const Value t65928[] = {col_33590->v, Value(0.42)}; call(G.dark3_3431, undefined, t65928, uint32_t(2)); }); f3992(t65929, t65930, t65931, f3989(Value(0.0), (-1.0), 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
Value ys_33617 = ({ const Value t65938 = ({ const Value t65936 = ({ Arr* t65932 = array(1); spread(t65932, ({ const Value t65933[] = {({ const Value t65934 = get(r4_33600, NM(221), SITE(40647)); ({ const Value t65935[] = {Value(function(w3965, "", 1, {}, 2))}; invoke(t65934, NM(16), SITE(40648), t65935, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40649)), t65933, uint32_t(1)); })); Value{t65932}; }); ({ const Value t65937[] = {Value(function(w3966, "", 2, {}, 2))}; invoke(t65936, NM(67), SITE(40650), t65937, uint32_t(1)); }); }); ({ const Value t65939[] = {Value(function(w3967, "", 3, {}, 2))}; invoke(t65938, NM(52), SITE(40651), t65939, uint32_t(1)); }); });
if (less(lengthOf(ys_33617, SITE(40652)), Value(2.0), 0)) {
return undefined;
}
Value lv_33618 = ({ const Value t65940 = ys_33617; ({ const Value t65941[] = {Value(function(w3968, "", 2, {r4_33600, ys_33617}, 2))}; invoke(t65940, NM(16), SITE(40653), t65941, uint32_t(1)); }); });
for (Walk t65942(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t65942.next();) { const Value t65943 = listOf(t65942.now()); Value i_33633 = element(t65943, 0.0); Value sx_33634 = element(t65943, 1.0);
{
if ((truthy(i_33633) ? less(get(r4_33600, NM(223), SITE(40654)), c1_33564, 1) : less(get(r4_33600, NM(222), SITE(40655)), c0_33563, 0))) {
continue;
}
Value inset2_33635 = (truthy(i_33633) ? get(r4_33600, NM(1708), SITE(40656)) : get(r4_33600, NM(194), SITE(40657))); bool hip_33636 = (hill2_33605 || less(inset2_33635, Value(Jmin((0.34 * num(rise_33607)), 1.7)), 1));
{ double k_33637 = 0.0;
for (; ({ double t65945 = (k_33637 + 1.0); less(Value(t65945), lengthOf(lv_33618, SITE(40658)), 0); }); (k_33637 = (k_33637 + 1.0))) {
{
const Value t65946 = listOf(element(lv_33618, k_33637)); Value ya_33638 = element(t65946, 0.0); Value a2_33639 = element(t65946, 1.0); const Value t65947 = listOf(element(lv_33618, (k_33637 + 1.0))); Value yb_33640 = element(t65947, 0.0); Value b_33641 = element(t65947, 1.0); Value q2_33642 = listed({listed({element(a2_33639, i_33633), ya_33638, Value(f3961(ya_33638, B12_33591, o_33606, r4_33600, rise_33607, back5_33608))}), listed({element(a2_33639, i_33633), ya_33638, Value(f3962(ya_33638, B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609))}), listed({element(b_33641, i_33633), yb_33640, Value(f3962(yb_33640, B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609))}), listed({element(b_33641, i_33633), yb_33640, Value(f3961(yb_33640, B12_33591, o_33606, r4_33600, rise_33607, back5_33608))})});
if (hip_33636) {
{
double h4_33643 = (num(yb_33640) - num(ya_33638)); double d_33644 = (num(sx_33634) * ({ Value t65948 = element(a2_33639, i_33633); (num(t65948) - num(element(b_33641, i_33633))); })); double e_33645 = ({ const double t65949 = Jhypot(h4_33643, d_33644); truthy(t65949) ? t65949 : 1.0; });
(void)({ double t65950 = G.ROOF6_3427; Value t65951 = f3989(Value(((num(sx_33634) * h4_33643) / e_33645)), (d_33644 / e_33645), 0.0, ex_33586, eb_33587); f3992(q2_33642, t65950, C5_33614, t65951, Value(function(w3969, "", 3, {r4_33600, Value(g_33612), rise_33607}, 2)), undefined, V3_33561, at14_33585); });
}
} else {
for (Walk t65952(listed({bf_33610, bb_33611})); t65952.next();) { Value t_33649 = t65952.now();
(void)({ Value t65958 = listed({listed({element(a2_33639, i_33633), Value((num(ya_33638) - 0.24)), ({ const Value t65953[] = {ya_33638}; call(t_33649, undefined, t65953, uint32_t(1)); })}), listed({element(a2_33639, i_33633), ya_33638, ({ const Value t65954[] = {ya_33638}; call(t_33649, undefined, t65954, uint32_t(1)); })}), listed({element(b_33641, i_33633), yb_33640, ({ const Value t65955[] = {yb_33640}; call(t_33649, undefined, t65955, uint32_t(1)); })}), listed({element(b_33641, i_33633), Value((num(yb_33640) - 0.24)), ({ const Value t65956[] = {yb_33640}; call(t_33649, undefined, t65956, uint32_t(1)); })})}); double t65959 = G.PLAIN4_3428; Value t65960 = ({ const Value t65957[] = {rc2_33613, Value(0.78)}; call(G.dark3_3431, undefined, t65957, uint32_t(2)); }); f3992(t65958, t65959, t65960, f3989(sx_33634, 0.0, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
}
} }
if (!hip_33636) {
{
Value x_33650 = element(({ const Value t65962 = ({ const Value t65961[] = {get(s2_33579, NM(221), SITE(40659)), Value((num(get(s2_33579, NM(225), SITE(40660))) - 0.06))}; call(G.span5_3403, undefined, t65961, uint32_t(2)); }); truthy(t65962) ? t65962 : listed({get(s2_33579, NM(222), SITE(40661)), get(s2_33579, NM(223), SITE(40662))}); }), i_33633); double e_33651 = ({ Value t65963 = get(r4_33600, NM(224), SITE(40663)); Jmin(num(t65963), num(get(s2_33579, NM(225), SITE(40664)))); });
(void)({ const Value t65964[] = {listed({listed({x_33650, Value(e_33651), B12_33591->v}), listed({x_33650, Value(e_33651), add(B12_33591->v, D9_33592->v)}), listed({x_33650, Value((num(get(r4_33600, NM(225), SITE(40665))) - 0.12)), add(add(Value((num(B12_33591->v) - num(o_33606))), back5_33608), Value(0.01))}), listed({x_33650, Value((num(get(r4_33600, NM(225), SITE(40666))) - 0.12)), Value((num(add(Value((num(B12_33591->v) - num(o_33606))), back5_33608)) - 0.01))})}), x_33650, sx_33634}; call(wall4_33601, undefined, t65964, uint32_t(3)); });
}
}
}
}
return undefined;
}
// M7 107952
Value f4055(Value v_34118, Value card3_34042, double q2_34054, double k_34048) { 
return ({ Value t66535 = get(card3_34042, NM(222), SITE(41088)); add(t66535, Value(((num(v_34118) * q2_34054) / k_34048))); });
}
// slab2 109384
Value f4191(Value X02_34891, Value X12_34892, double o0_34893, Value o1_34894, Value y_34895, Value c2_34896, double k_34897, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { if (missing(k_34897)) k_34897 = 3.0; 
return ({ const Value t68086 = L3_34754; ({ const Value t68087[] = {f4186(X02_34891, Value(o0_34893), y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X02_34891, o1_34894, y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34892, o1_34894, y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34892, Value(o0_34893), y_34895, out10_34755, cache2_34760, sc_34753, S03_34757), c2_34896, Value(k_34897)}; invoke(t68086, NM(1625), SITE(42109), t68087, uint32_t(6)); }); });
}
// function 110114
Value w4264(const Call& c) { (void)c;   const Value near13_35401 = c.fn->held_()[0]; const Value hh_35400 = c.fn->held_()[1]; const double H6_35384 = num(c.fn->held_()[2]); const Value a0_35396 = c.fn->held_()[3]; const Value b0_35397 = c.fn->held_()[4];  Value p_35422 = c[0]; 
return Value((f4257(p_35422, hh_35400, H6_35384, a0_35396, b0_35397) - 0.3));
}
// function 110181
Value w4271(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35465 = c.fn->held_()[0]; const Value id_35459 = c.fn->held_()[1];  const Value t68926 = listOf(c[0]); Value zr_35472 = element(t68926, 0.0); Value W8_35473 = element(t68926, 1.0); Value high4_35474 = element(t68926, 2.0); Value per_35475 = element(t68926, 3.0); Value t68927 = element(t68926, 4.0); if (t68927.undef()) t68927 = zr_35472; Value z_35476 = t68927; 
Value q2_35477 = Value(array());
{ Box* x_35478 = box(Value((std::ceil(((num(get(c2_35465, NM(98), SITE(42723))) / num(W8_35473)) - 0.5)) * num(W8_35473))));
for (bool t68928 = false;; t68928 = true) { if (t68928) { x_35478 = box(x_35478->v); (void)(x_35478->v = add(x_35478->v, W8_35473));
 } if (!({ Value t68930 = ({ Value t68929 = x_35478->v; add(t68929, Value((num(W8_35473) / 2.0))); }); less(t68930, get(c2_35465, NM(75), SITE(42724)), 2); })) break;
{
Value i_35479 = made(SHAPE(628), {zr_35472, z_35476, W8_35473, Value((-1.0)), element(G.DRAW2_3552, id_35459)});
(void)({ const Value t68931 = q2_35477; ({ const Value t68932[] = {made(SHAPE(629), {({ Value t68933 = x_35478->v; add(t68933, Value((num(W8_35473) / 2.0))); }), z_35476, listed({add(W8_35473, Value(1.0)), high4_35474, per_35475}), Value(function(w4272, "paint", 1, {i_35479, Value(reinterpret_cast<uint64_t>(x_35478), 0), W8_35473}, 2))})}; invoke(t68931, NM(2), SITE(42725), t68932, uint32_t(1)); }); });
}
} }
return q2_35477;
}
// uR 113290
Value f4419(Value x_36308, Value y_36309, Value r_36310, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return listed({Value((((tw_36107 / 2.0) + (num(x_36308) * kE_36109)) / S37_36097)), Value((({ double t70635 = (((sideY_36106 + (num(r_36310) * th2_36108)) + th2_36108) - 2.0); (t70635 - (num(y_36309) * kE_36109)); }) / TT_36099))});
}
// function 113314
Value w4428(const Call& c) { (void)c;     Value p_36384 = c[0]; Value q2_36385 = c[1]; 
return Value((num(p_36384) - num(q2_36385)));
}
// slim4 113316
Value f4429(double x_36386, Value y_36387, Value z_36388, Value E2_36091) { Globals& G = *now_; 
Value g_36389 = get(E2_36091, NM(1781), SITE(43710));
if ((!truthy(g_36389) || less(z_36388, element(({ const Value t70649 = get(g_36389, NM(53), SITE(43711)); ({ const Value t70650[] = {Value((-1.0))}; invoke(t70649, NM(53), SITE(43712), t70650, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_36386);
}
double f3_36390 = ({ Value t70655 = ({ const Value t70651[] = {g_36389, y_36387}; call(G.round8_3614, undefined, t70651, uint32_t(2)); }); (num(t70655) * num(({ const Value t70652[] = {Value(((num(element(({ const Value t70653 = get(g_36389, NM(53), SITE(43713)); ({ const Value t70654[] = {Value((-1.0))}; invoke(t70653, NM(53), SITE(43714), t70654, uint32_t(1)); }); }), 0.0)) - num(z_36388)) / 14.0))}; call(G.clamp4_220, undefined, t70652, uint32_t(1)); }))); });
return (truthy(f3_36390) ? ({ const Value t70656[] = {Value(x_36386), Value(Jmin(x_36386, num(({ const Value t70657[] = {get(g_36389, NM(53), SITE(43715)), z_36388}; call(G.line4_3618, undefined, t70657, uint32_t(2)); })))), Value(f3_36390)}; call(G.mix3_221, undefined, t70656, uint32_t(3)); }) : Value(x_36386));
}
// U2 113619
Value f4504(Value q2_36757, Value H6_36746, Value z0_36748, double kS_36105, double S37_36097, double sideY_36106, double TT_36099) { 
return ({ Value t71037 = ({ Value t71034 = get(H6_36746, NM(108), SITE(43876)); add(t71034, Value(((num(element(q2_36757, 2.0)) - num(z0_36748)) * 0.84))); }); f4418(t71037, ({ Value t71036 = get(H6_36746, NM(8), SITE(43877)); add(t71036, Value((({ Value t71035 = element(q2_36757, 1.0); (num(t71035) - num(get(H6_36746, NM(8), SITE(43878)))); }) * 0.84))); }), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// function 113845
Value w4547(const Call& c) { (void)c;   const Value len2_36103 = c.fn->held_()[0];  Value a2_37057 = c[0]; 
return Value((({ double t71139 = (num(len2_36103) / 2.0); (t71139 - num(get(a2_37057, NM(7), SITE(43925)))); }) / 100.0));
}
// bikehat 117851
Value f4610(Value P14_37353, double y_37354, double front6_37355) { Globals& G = *now_; 
Value d_37356 = glue({TX(2554), Value((y_37354 - 1.0)), TX(2555), Value((y_37354 + 11.0)), TX(2556), Value((y_37354 + 13.0)), TX(2557), Value((y_37354 + 13.0)), TX(2558), Value((y_37354 + 13.0)), TX(2559), Value((y_37354 + 11.0)), TX(2560), Value((y_37354 - 1.0)), TX(2528), Value((y_37354 - (truthy(front6_37355) ? (-2.0) : 4.0))), TX(2561), Value((y_37354 - 1.0)), TX(2503)});
if (!truthy(front6_37355)) {
(void)({ const Value t72123 = P14_37353; ({ const Value t72124[] = {({ const Value t72125[] = {Value(0.0), Value((y_37354 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3626, undefined, t72125, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t72123, NM(181), SITE(44342), t72124, uint32_t(2)); }); });
}
(void)({ const Value t72126 = P14_37353; ({ const Value t72127[] = {d_37356, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t72126, NM(181), SITE(44343), t72127, uint32_t(2)); }); });
(void)({ const Value t72128 = P14_37353; ({ const Value t72129[] = {d_37356, Value((y_37354 - 3.0)), Value((y_37354 + 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t72128, NM(236), SITE(44344), t72129, uint32_t(4)); }); });
for (Walk t72130(listed({Value(3.6)})); t72130.next();) { Value x_37357 = t72130.now();
(void)({ const Value t72131 = P14_37353; ({ const Value t72132[] = {glue({TX(1643), x_37357, TX(1), Value((y_37354 + 1.0)), TX(2502), Value((num(x_37357) * 0.7)), TX(1), Value((y_37354 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t72131, NM(1804), SITE(44345), t72132, uint32_t(4)); }); });
}
(void)({ const Value t72133 = P14_37353; ({ const Value t72134[] = {({ const Value t72135[] = {Value((-0.9)), Value((y_37354 + 1.0)), Value(0.9), Value((y_37354 + 11.0)), Value(0.8)}; call(G.bx_3625, undefined, t72135, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t72133, NM(181), SITE(44346), t72134, uint32_t(2)); }); });
(void)({ const Value t72136 = P14_37353; ({ const Value t72137[] = {d_37356, Value(0.4), TX(1424), Value(0.6)}; invoke(t72136, NM(183), SITE(44347), t72137, uint32_t(4)); }); });
return undefined;
}
// suited 118041
Value f4611(Value P14_37358, Value x_37359, double y_37360, double front6_37361, double s2_37362, Value col_37363) { Globals& G = *now_; if (missing(s2_37362)) s2_37362 = 1.0; if (missing(col_37363)) col_37363 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_37358, NM(112), SITE(44348)), NM(540), SITE(44349)))) {
return undefined;
}
Value b_37365 = glue({TX(1643), ({ const Value t72138[] = {Value((num(x_37359) - f4612(25.0, s2_37362)))}; call(G.N4_3622, undefined, t72138, uint32_t(1)); }), TX(1), ({ const Value t72139[] = {Value((y_37360 - f4612(64.0, s2_37362)))}; call(G.N4_3622, undefined, t72139, uint32_t(1)); }), TX(2526), ({ const Value t72140[] = {Value((num(x_37359) - f4612(30.0, s2_37362)))}; call(G.N4_3622, undefined, t72140, uint32_t(1)); }), TX(1), ({ const Value t72141[] = {Value((y_37360 - f4612(28.0, s2_37362)))}; call(G.N4_3622, undefined, t72141, uint32_t(1)); }), TX(197), ({ const Value t72142[] = {Value((num(x_37359) - f4612(22.0, s2_37362)))}; call(G.N4_3622, undefined, t72142, uint32_t(1)); }), TX(1), ({ const Value t72143[] = {Value((y_37360 - f4612(14.0, s2_37362)))}; call(G.N4_3622, undefined, t72143, uint32_t(1)); }), TX(197), x_37359, TX(1), ({ const Value t72144[] = {Value((y_37360 - f4612(13.0, s2_37362)))}; call(G.N4_3622, undefined, t72144, uint32_t(1)); }), TX(2526), ({ const Value t72145[] = {add(x_37359, Value(f4612(22.0, s2_37362)))}; call(G.N4_3622, undefined, t72145, uint32_t(1)); }), TX(1), ({ const Value t72146[] = {Value((y_37360 - f4612(14.0, s2_37362)))}; call(G.N4_3622, undefined, t72146, uint32_t(1)); }), TX(197), ({ const Value t72147[] = {add(x_37359, Value(f4612(30.0, s2_37362)))}; call(G.N4_3622, undefined, t72147, uint32_t(1)); }), TX(1), ({ const Value t72148[] = {Value((y_37360 - f4612(28.0, s2_37362)))}; call(G.N4_3622, undefined, t72148, uint32_t(1)); }), TX(197), ({ const Value t72149[] = {add(x_37359, Value(f4612(25.0, s2_37362)))}; call(G.N4_3622, undefined, t72149, uint32_t(1)); }), TX(1), ({ const Value t72150[] = {Value((y_37360 - f4612(64.0, s2_37362)))}; call(G.N4_3622, undefined, t72150, uint32_t(1)); }), TX(2503)});
(void)({ const Value t72151 = P14_37358; ({ const Value t72152[] = {b_37365, col_37363}; invoke(t72151, NM(181), SITE(44350), t72152, uint32_t(2)); }); });
(void)({ const Value t72153 = P14_37358; ({ const Value t72154[] = {b_37365, Value((y_37360 - f4612(64.0, s2_37362))), Value((y_37360 - f4612(13.0, s2_37362))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72153, NM(236), SITE(44351), t72154, uint32_t(4)); }); });
(void)({ const Value t72155 = P14_37358; ({ const Value t72156[] = {b_37365, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72155, NM(183), SITE(44352), t72156, uint32_t(4)); }); });
if (!truthy(front6_37361)) {
{
Value k_37368 = ({ const Value t72157[] = {Value((num(x_37359) - f4612(18.0, s2_37362))), Value((y_37360 - f4612(58.0, s2_37362))), add(x_37359, Value(f4612(18.0, s2_37362))), Value((y_37360 - f4612(6.0, s2_37362))), Value(f4612(5.0, s2_37362))}; call(G.bx_3625, undefined, t72157, uint32_t(5)); });
(void)({ const Value t72158 = P14_37358; ({ const Value t72159[] = {k_37368, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t72158, NM(181), SITE(44353), t72159, uint32_t(2)); }); });
(void)({ const Value t72160 = P14_37358; ({ const Value t72161[] = {k_37368, Value((y_37360 - f4612(58.0, s2_37362))), Value((y_37360 - f4612(6.0, s2_37362))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t72160, NM(236), SITE(44354), t72161, uint32_t(4)); }); });
(void)({ const Value t72162 = P14_37358; ({ const Value t72163[] = {k_37368, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t72162, NM(183), SITE(44355), t72163, uint32_t(4)); }); });
(void)({ const Value t72164 = P14_37358; ({ const Value t72165[] = {({ const Value t72166[] = {Value((num(x_37359) - f4612(12.0, s2_37362))), Value((y_37360 - f4612(20.0, s2_37362))), add(x_37359, Value(f4612(12.0, s2_37362))), Value((y_37360 - f4612(14.0, s2_37362))), Value(1.0)}; call(G.bx_3625, undefined, t72166, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t72164, NM(181), SITE(44356), t72165, uint32_t(3)); }); });
}
}
Value h4_37366 = ({ const Value t72167[] = {x_37359, Value(y_37360), Value(f4612(14.0, s2_37362)), Value(f4612(15.0, s2_37362))}; call(G.ov_3626, undefined, t72167, uint32_t(4)); });
if (!truthy(front6_37361)) {
(void)({ const Value t72168 = get(P14_37358, NM(128), SITE(44357)); invoke(t72168, NM(31), SITE(44358), nullptr, uint32_t(0)); });
}
(void)({ const Value t72169 = P14_37358; ({ const Value t72170[] = {h4_37366, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t72169, NM(181), SITE(44359), t72170, uint32_t(2)); }); });
if (truthy(front6_37361)) {
{
(void)({ const Value t72171 = P14_37358; ({ const Value t72172[] = {({ const Value t72173[] = {x_37359, Value((y_37360 - f4612(0.6, s2_37362))), Value(f4612(11.0, s2_37362)), Value(f4612(10.6, s2_37362))}; call(G.ov_3626, undefined, t72173, uint32_t(4)); }), G.VISOR2_3739}; invoke(t72171, NM(181), SITE(44360), t72172, uint32_t(2)); }); });
(void)({ const Value t72174 = P14_37358; ({ const Value t72175[] = {({ const Value t72176[] = {x_37359, Value((y_37360 - f4612(0.6, s2_37362))), Value(f4612(11.0, s2_37362)), Value(f4612(10.6, s2_37362))}; call(G.ov_3626, undefined, t72176, uint32_t(4)); }), Value((y_37360 - f4612(11.0, s2_37362))), Value((y_37360 + f4612(10.0, s2_37362))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t72174, NM(236), SITE(44361), t72175, uint32_t(4)); }); });
(void)({ const Value t72177 = P14_37358; ({ const Value t72178[] = {({ const Value t72179[] = {x_37359, Value((y_37360 - f4612(0.6, s2_37362))), Value(f4612(11.0, s2_37362)), Value(f4612(10.6, s2_37362))}; call(G.ov_3626, undefined, t72179, uint32_t(4)); }), Value(0.7), TX(2510), Value(0.8)}; invoke(t72177, NM(183), SITE(44362), t72178, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t72180 = get(P14_37358, NM(128), SITE(44363)); invoke(t72180, NM(38), SITE(44364), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72181 = P14_37358; ({ const Value t72182[] = {h4_37366, Value((y_37360 - f4612(15.0, s2_37362))), Value((y_37360 + f4612(15.0, s2_37362))), (truthy(front6_37361) ? listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1424), Value(0.0)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}))}; invoke(t72181, NM(236), SITE(44365), t72182, uint32_t(4)); }); });
(void)({ const Value t72183 = P14_37358; ({ const Value t72184[] = {h4_37366, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72183, NM(183), SITE(44366), t72184, uint32_t(4)); }); });
return undefined;
}
// function 133613
Value w4665(const Call& c) { (void)c;     Value a2_37664 = c[0]; Value b2_37665 = c[1]; 
return Value(({ Value t72761 = get(b2_37665, NM(217), SITE(44739)); (num(t72761) - num(get(a2_37664, NM(217), SITE(44740)))); }));
}
// band5 133724
Value f4672(Value c2_37690, double h0_37691, double h1_37692, Value x_37675, Value T4_37681, double far7_37683, Value X_37677, Value Y_37678, double F6_37679) { Globals& G = *now_; 
(void)({ const Value t72798 = ({ const Value t72797[] = {c2_37690}; call(G.css6_4101, undefined, t72797, uint32_t(1)); }); set(x_37675, NM(25), t72798, SITE(44775)); t72798; });
for (Walk t72799(listed({get(T4_37681, NM(183), SITE(44776)), get(T4_37681, NM(126), SITE(44777))})); t72799.next();) { Value e_37693 = t72799.now();
{
(void)({ const Value t72800 = x_37675; invoke(t72800, NM(159), SITE(44778), nullptr, uint32_t(0)); });
{ double i_37694 = 0.0;
for (; ({ double t72802 = i_37694; less(Value(t72802), lengthOf(G.AT2_4081, SITE(44779)), 0); }); (i_37694 = (i_37694 + 1.0))) {
{
double d_37695 = Jmin(far7_37683, num(({ Value t72803 = G.AT2_4081; element(t72803, i_37694); })));
(void)({ const Value t72804 = x_37675; const Value t72805 = element(t72804, (truthy(i_37694) ? TX(102) : TX(103))); ({ const Value t72806[] = {({ const Value t72807[] = {e_37693, Value(d_37695)}; call(X_37677, undefined, t72807, uint32_t(2)); }), f4671(d_37695, h0_37691, Y_37678, F6_37679)}; call(t72805, t72804, t72806, uint32_t(2)); }); });
}
} }
{ Value i_37696 = lengthOf(G.AT2_4081, SITE(44780));
for (; truthy(({ const double t72809 = num(i_37696); i_37696 = Value((t72809 - 1.0)); t72809; })); ) {
{
double d_37697 = Jmin(far7_37683, num(({ Value t72810 = G.AT2_4081; element(t72810, i_37696); })));
(void)({ const Value t72811 = x_37675; ({ const Value t72812[] = {({ const Value t72813[] = {e_37693, Value(d_37697)}; call(X_37677, undefined, t72813, uint32_t(2)); }), f4671(d_37697, h1_37692, Y_37678, F6_37679)}; invoke(t72811, NM(165), SITE(44781), t72812, uint32_t(2)); }); });
}
} }
(void)({ const Value t72814 = x_37675; invoke(t72814, NM(164), SITE(44782), nullptr, uint32_t(0)); });
(void)({ const Value t72815 = x_37675; invoke(t72815, NM(161), SITE(44783), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rolled 137635
Value f4704(double x_37952, double t_37953) { Globals& G = *now_; 
double q2_37954 = ((t_37953 > 0.0) ? G.HEEL_4226 : G.BALL_4230); double C1_37955 = std::cos(t_37953); double S110_37956 = std::sin(t_37953);
(void)({ Value t73308 = G._f_4240; ({ const double t73307 = (((x_37952 + q2_37954) - (q2_37954 * C1_37955)) - (G.AN_4221 * S110_37956)); put(t73308, Value(0.0), Value(t73307)); t73307; }); });
(void)({ Value t73310 = G._f_4240; ({ const double t73309 = ((G.AN_4221 * C1_37955) - (q2_37954 * S110_37956)); put(t73310, Value(1.0), Value(t73309)); t73309; }); });
(void)({ const double t73311 = t_37953; put(G._f_4240, Value(2.0), Value(t73311)); t73311; });
return undefined;
}
// tone3 140770
Value f4718(double v_38126, Value light4_38112, Value c2_38120) { 
return ({ const Value t73723 = light4_38112; ({ const Value t73724[] = {({ const Value t73725 = c2_38120; ({ const Value t73726[] = {Value(function(w4719, "", 1, {Value(v_38126)}, 2))}; invoke(t73725, NM(16), SITE(45368), t73726, uint32_t(1)); }); })}; invoke(t73723, NM(267), SITE(45369), t73724, uint32_t(1)); }); });
}
// t 142453
double f4767(double d_38359, Value g_38355) { 
Value k_38360 = ({ const Value t74225 = g_38355; ({ const Value t74226[] = {Value(function(w4768, "", 1, {Value(d_38359)}, 2))}; invoke(t74225, NM(500), SITE(45706), t74226, uint32_t(1)); }); });
return (less(k_38360, Value(1.0), 0) ? NAN : ((num(k_38360) - ({ double t74228 = (num(element(g_38355, k_38360)) - d_38359); (t74228 / Jmax(0.000001, ({ Value t74227 = element(g_38355, k_38360); (num(t74227) - num(element(g_38355, (num(k_38360) - 1.0)))); }))); })) / 10.0));
}
// plan8 151391
Value f4840(Value s2_38755, Value c2_38756, Value k_38757, Value base10_38758, Box* ready7_38570, Box* ch2_38575, Box* cap4_38586, Box* cond2_38577, Box* ours3_38579, Box* sec7_38591, Box* par_38592, Box* money2_38588, Box* stamp3_38568, Box* needs2_38593, Value K_38555, Box* GEAR2_38559) { Globals& G = *now_; 
Value q2_38759 = element(G.KITS_90, k_38757); Value mine5_38760 = ({ const Value t74932 = f4852(s2_38755); ({ const Value t74933[] = {Value(function(w4841, "", 1, {k_38757}, 2))}; invoke(t74932, NM(52), SITE(46353), t74933, uint32_t(1)); }); }); Value off3_38761 = (truthy(f4856(s2_38755, c2_38756, stamp3_38568)) ? (truthy(get(c2_38756, NM(1958), SITE(46357))) ? TX(2824) : (({ Value t74937 = ({ Value t74935; t74935 = ({ const Value t74936 = get(s2_38755, NM(1959), SITE(46354)); if (t74936.none()) goto L74934; get(t74936, NM(101), SITE(46355)); }); L74934: t74935; }); equal(t74937, get(c2_38756, NM(49), SITE(46356))); }) ? TX(2841) : TX(2))) : TX(2811)); Value donors_38762 = ({ const Value t74938 = get(s2_38755, NM(1391), SITE(46358)); ({ const Value t74939[] = {Value(function(w4842, "", 1, {c2_38756, q2_38759, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), s2_38755}, 2))}; invoke(t74938, NM(52), SITE(46359), t74939, uint32_t(1)); }); }); Value g_38763 = get(base10_38758, NM(1955), SITE(46360));
if (truthy(lengthOf(mine5_38760, SITE(46361)))) {
(void)({ const Value t74940 = g_38763; ({ const Value t74941[] = {made(SHAPE(708), {TX(2842), TX(2843), ({ const Value t74942 = mine5_38760; ({ const Value t74943[] = {Value(function(w4843, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), c2_38756, Value(reinterpret_cast<uint64_t>(cap4_38586), 0), q2_38759, Value(reinterpret_cast<uint64_t>(cond2_38577), 0), off3_38761}, 2))}; invoke(t74942, NM(16), SITE(46362), t74943, uint32_t(1)); }); })})}; invoke(t74940, NM(2), SITE(46363), t74941, uint32_t(1)); }); });
}
(void)({ const Value t74944 = g_38763; ({ const Value t74945[] = {made(SHAPE(708), {(truthy(lengthOf(mine5_38760, SITE(46364))) ? TX(2844) : TX(2845)), (truthy(lengthOf(mine5_38760, SITE(46365))) ? TX(2) : TX(2846)), ({ Arr* t74946 = array(2); spread(t74946, ({ const Value t74947 = listed({TX(2847), TX(2848)}); ({ const Value t74948[] = {Value(function(w4844, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), q2_38759, c2_38756, k_38757, s2_38755, off3_38761}, 2))}; invoke(t74947, NM(16), SITE(46366), t74948, uint32_t(1)); }); })); spread(t74946, ({ const Value t74949 = donors_38762; ({ const Value t74950[] = {Value(function(w4845, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(ours3_38579), 0), c2_38756, k_38757, q2_38759, s2_38755, off3_38761}, 2))}; invoke(t74949, NM(16), SITE(46367), t74950, uint32_t(1)); }); })); Value{t74946}; })})}; invoke(t74944, NM(2), SITE(46368), t74945, uint32_t(1)); }); });
(void)({ const Value t74951 = g_38763; ({ const Value t74952[] = {({ Value t74953 = Value(array()); f4915(k_38757, t74953, (truthy(lengthOf(mine5_38760, SITE(46369))) ? TX(2743) : TX(2)), Value(false), money2_38588); })}; invoke(t74951, NM(2), SITE(46370), t74952, uint32_t(1)); }); });
return ({ Obj* t74954 = object(6); copyInto(t74954, base10_38758); t74954->put(NM(419), Value(0.0)); t74954->put(NM(1938), get(q2_38759, NM(64), SITE(46371))); t74954->put(NM(37), ({ const Value t74955 = glue({get(q2_38759, NM(37), SITE(46372)), TX(197), f4917(s2_38755, c2_38756, get(q2_38759, NM(929), SITE(46373)), needs2_38593, par_38592, K_38555, sec7_38591, GEAR2_38559)}); invoke(t74955, NM(1056), SITE(46374), nullptr, uint32_t(0)); })); t74954->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38756, NM(49), SITE(46375))))})); t74954->put(NM(1835), listed({listed({TX(2818), glue({({ const Value t74956[] = {({ const Value t74957[] = {get(c2_38756, NM(110), SITE(46376))}; call(par_38592->v, undefined, t74957, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74956, uint32_t(1)); }), TX(2683)})}), listed({TX(2849), glue({({ const Value t74958[] = {({ const Value t74959[] = {get(q2_38759, NM(929), SITE(46377))}; call(par_38592->v, undefined, t74959, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74958, uint32_t(1)); }), TX(2683)})}), listed({TX(2850), Value(toStr(({ const Value t74960[] = {k_38757}; call(G.eveningsOf_4569, undefined, t74960, uint32_t(1)); })))}), listed({TX(2851), ({ const Value t74961[] = {({ const Value t74962[] = {k_38757}; call(G.partsOf2_4568, undefined, t74962, uint32_t(1)); })}; call(money2_38588->v, undefined, t74961, uint32_t(1)); })})})); Value{t74954}; });
}
// standing2 152362
Value w4928(const Call& c) { (void)c;     Value x_38967 = c[0]; Value t75534 = c[1]; if (t75534.undef()) t75534 = Value(object()); const Value t75535 = t75534; needObject(t75535); Value t75536 = get(t75535, NM(263), SITE(46942)); if (t75536.undef()) t75536 = TX(2961); Value day17_38968 = t75536; Value t75537 = get(t75535, NM(1982), SITE(46943)); if (t75537.undef()) t75537 = TX(2); Value them_38969 = t75537; 
Value l_38970 = listed({TX(2451)}); Value s2_38971 = get(get(x_38967, NM(77), SITE(46944)), NM(1983), SITE(46945));
if ((!truthy(s2_38971) || equal(day17_38968, TX(2962)))) {
return ({ const Value t75538 = l_38970; ({ const Value t75539[] = {TX(197)}; invoke(t75538, NM(17), SITE(46946), t75539, uint32_t(1)); }); });
}
Value e_38972 = get(s2_38971, NM(75), SITE(46947)); bool open11_38973 = (({ Value t75540 = get(get(x_38967, NM(217), SITE(46948)), NM(1984), SITE(46949)); equal(t75540, ({ 0.0; undefined; })); }) && less(get(x_38967, NM(115), SITE(46950)), Value(24.0), 2));
if (!equal(them_38969, TX(2453))) {
{
if (!truthy(get(s2_38971, NM(48), SITE(46951)))) {
{
if (!truthy(({ const Value t75541 = e_38972; !truthy(t75541) ? t75541 : Value(less(get(x_38967, NM(115), SITE(46952)), Value(19.0), 3)); }))) {
(void)({ const Value t75542 = l_38970; ({ const Value t75543[] = {TX(2453)}; invoke(t75542, NM(2), SITE(46953), t75543, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_38972, TX(2963)) && equal(get(x_38967, NM(115), SITE(46954)), Value(20.0)))) {
(void)({ const Value t75544 = l_38970; ({ const Value t75545[] = {TX(2454)}; invoke(t75544, NM(2), SITE(46955), t75545, uint32_t(1)); }); });
} else {
if ((open11_38973 && (equal(e_38972, TX(2964)) || (equal(e_38972, TX(2965)) && less(get(x_38967, NM(115), SITE(46956)), Value(20.0), 1))))) {
(void)({ const Value t75546 = l_38970; ({ const Value t75547[] = {TX(2453)}; invoke(t75546, NM(2), SITE(46957), t75547, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t75549 = ({ Value t75548 = get(get(x_38967, NM(217), SITE(46958)), NM(1985), SITE(46959)); !equal(t75548, ({ 0.0; undefined; })); }); t75549 ? Value(t75549) : get(get(x_38967, NM(181), SITE(46960)), NM(1985), SITE(46961)); }))) {
(void)({ const Value t75550 = l_38970; ({ const Value t75551[] = {TX(2452)}; invoke(t75550, NM(2), SITE(46962), t75551, uint32_t(1)); }); });
}
return ({ const Value t75552 = l_38970; ({ const Value t75553[] = {TX(197)}; invoke(t75552, NM(17), SITE(46963), t75553, uint32_t(1)); }); });
}
// n3 152376
double f4948(Value s2_39067, Value D9_38974) { 
return (truthy(get(s2_39067, NM(1983), SITE(47140))) ? (({ Value t75725 = ({ const Value t75723 = D9_38974; ({ const Value t75724[] = {s2_39067}; invoke(t75723, NM(1342), SITE(47137), t75724, uint32_t(1)); }); }); (num(t75725) - num(get(get(s2_39067, NM(1983), SITE(47138)), NM(53), SITE(47139)))); }) + 1.0) : 0.0);
}
Value w4948(const Call& c) { (void)c; const Value D9_38974 = c.fn->held_()[0]; return Value(f4948(c[0], D9_38974)); }
// upgrade 155489
Value f5172(Value s2_39868) { Globals& G = *now_; 
if (({ Value t78768 = ({ Value t78766; t78766 = ({ const Value t78767 = s2_39868; if (t78767.none()) goto L78765; get(t78767, NM(167), SITE(50071)); }); L78765: t78766; }); equal(t78768, Value(G.VERSION_4592)); })) {
return s2_39868;
}
if (!equal(({ Value t78770; t78770 = ({ const Value t78771 = s2_39868; if (t78771.none()) goto L78769; get(t78771, NM(167), SITE(50072)); }); L78769: t78770; }), Value(1.0))) {
return null;
}
(void)(s2_39868 = ({ const Value t78772[] = {s2_39868}; call(global(NM(1974), SITE(50073)), undefined, t78772, uint32_t(1)); }));
(void)({ const double t78773 = 2.0; set(s2_39868, NM(167), Value(t78773), SITE(50074)); t78773; });
(void)({ Value t78775 = s2_39868; ({ const Value t78774 = Value(array()); set(t78775, NM(412), t78774, SITE(50075)); t78774; }); });
(void)({ const Value t78777 = s2_39868; Value t78776 = get(t78777, NM(1447), SITE(50076)); if (!truthy(t78776)) { t78776 = TX(35); set(t78777, NM(1447), t78776, SITE(50077)); } t78776; });
Value car3_39869 = Value(function(w5173, "car3", 1, {}, 2));
(void)({ const Value t78778 = get(s2_39868, NM(1391), SITE(50078)); ({ const Value t78779[] = {car3_39869}; invoke(t78778, NM(21), SITE(50079), t78779, uint32_t(1)); }); });
(void)({ const Value t78780 = get(s2_39868, NM(1729), SITE(50080)); ({ const Value t78781[] = {Value(function(w5174, "", 1, {car3_39869}, 2))}; invoke(t78780, NM(21), SITE(50081), t78781, uint32_t(1)); }); });
return s2_39868;
}
// sky2 156221
Value f5220(Value a2_39988, Value b_39989, Value p2_39979, double x02_39973, double y02_39974, double W8_39971, double H6_39972) { 
return ({ const Value t79277 = p2_39979; ({ const Value t79278[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), ({ const Value t79279 = p2_39979; ({ const Value t79280[] = {Value(0.0), Value(y02_39974), Value(0.0), Value((y02_39974 + H6_39972)), listed({Value(0.0), b_39989}), listed({Value(1.0), a2_39988})}; invoke(t79279, NM(236), SITE(50498), t79280, uint32_t(6)); }); }), Value(0.0)}; invoke(t79277, NM(126), SITE(50499), t79278, uint32_t(6)); }); });
}
// function 156494
Value w5241(const Call& c) { (void)c;     Value q2_40119 = c[0]; 
return listed({get(q2_40119, NM(49), SITE(50599)), q2_40119});
}
// function 159948
Value w5541(const Call& c) { (void)c;   const Value p2_41097 = c.fn->held_()[0];  const Value t82099 = listOf(c[0]); Value a2_41098 = element(t82099, 0.0); Value b_41099 = element(t82099, 1.0); Value h4_41100 = element(t82099, 2.0); 
(void)({ const Value t82100 = p2_41097; ({ const Value t82101[] = {Value((num(b_41099) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_41098, Value(0.0)}; invoke(t82100, NM(126), SITE(52084), t82101, uint32_t(6)); }); });
(void)({ const Value t82102 = p2_41097; ({ const Value t82103[] = {b_41099, Value(0.15), Value(0.022), TX(4272), Value(0.0)}; invoke(t82102, NM(112), SITE(52085), t82103, uint32_t(5)); }); });
(void)({ const Value t82104 = p2_41097; ({ const Value t82105[] = {Value((num(b_41099) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_41100, Value(0.0)}; invoke(t82104, NM(126), SITE(52086), t82105, uint32_t(6)); }); });
return undefined;
}
// shedStar 160762
Value w5581(const Call& c) { Globals& G = *now_; (void)c;     const Value t82436 = c[0]; needObject(t82436); Value P14_41217 = get(t82436, NM(633), SITE(52231)); 
Value X_41218 = get(P14_41217, NM(128), SITE(52232)); double y02_41219 = 0.73; Value r_41220 = ({ const Value t82437[] = {TX(2776), add(X_41218, Value(1.3))}; construct(G.Way2_4924, t82437, uint32_t(2)); }); Value z_41221 = ({ const Value t82438[] = {TX(2795), Value((num(X_41218) - 1.2))}; construct(G.Way2_4924, t82438, uint32_t(2)); }); Value y_41222 = ({ const Value t82439[] = {TX(2880), Value((num(X_41218) - 2.7))}; construct(G.Way2_4924, t82439, uint32_t(2)); });
(void)({ const Value t82450 = ({ const Value t82448 = ({ const Value t82446 = ({ const Value t82444 = ({ const Value t82442 = ({ const Value t82440 = r_41220; ({ const Value t82441[] = {Value((-1.0))}; invoke(t82440, NM(644), SITE(52233), t82441, uint32_t(1)); }); }); ({ const Value t82443[] = {TX(762), Value(2.7)}; invoke(t82442, NM(922), SITE(52234), t82443, uint32_t(2)); }); }); ({ const Value t82445[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82444, NM(922), SITE(52235), t82445, uint32_t(3)); }); }); ({ const Value t82447[] = {TX(919), Value(9.0)}; invoke(t82446, NM(922), SITE(52236), t82447, uint32_t(2)); }); }); ({ const Value t82449[] = {TX(792), Value(9.0)}; invoke(t82448, NM(922), SITE(52237), t82449, uint32_t(2)); }); }); invoke(t82450, NM(75), SITE(52238), nullptr, uint32_t(0)); });
(void)({ const Value t82461 = ({ const Value t82459 = ({ const Value t82457 = ({ const Value t82455 = ({ const Value t82453 = ({ const Value t82451 = z_41221; ({ const Value t82452[] = {Value((-1.0))}; invoke(t82451, NM(644), SITE(52239), t82452, uint32_t(1)); }); }); ({ const Value t82454[] = {TX(58), Value(2.4)}; invoke(t82453, NM(922), SITE(52240), t82454, uint32_t(2)); }); }); ({ const Value t82456[] = {Value(1.0)}; invoke(t82455, NM(644), SITE(52241), t82456, uint32_t(1)); }); }); ({ const Value t82458[] = {TX(790), Value(2.2)}; invoke(t82457, NM(922), SITE(52242), t82458, uint32_t(2)); }); }); ({ const Value t82460[] = {TX(470), Value(40.0)}; invoke(t82459, NM(922), SITE(52243), t82460, uint32_t(2)); }); }); invoke(t82461, NM(75), SITE(52244), nullptr, uint32_t(0)); });
(void)({ const Value t82470 = ({ const Value t82468 = ({ const Value t82466 = ({ const Value t82464 = ({ const Value t82462 = y_41222; ({ const Value t82463[] = {Value((num(X_41218) - 1.95)), Value(0.9)}; invoke(t82462, NM(918), SITE(52245), t82463, uint32_t(2)); }); }); ({ const Value t82465[] = {Value(1.0)}; invoke(t82464, NM(644), SITE(52246), t82465, uint32_t(1)); }); }); ({ const Value t82467[] = {TX(762), Value(5.4)}; invoke(t82466, NM(922), SITE(52247), t82467, uint32_t(2)); }); }); ({ const Value t82469[] = {TX(4364), Value(40.0)}; invoke(t82468, NM(922), SITE(52248), t82469, uint32_t(2)); }); }); invoke(t82470, NM(75), SITE(52249), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5582, "view", 1, {X_41218, Value(y02_41219)}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.2), TX(2776), TX(4371)}), listed({Value(13.5), TX(2795), TX(4373)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5583, "at", 1, {z_41221, r_41220, y_41222, X_41218, Value(y02_41219)}, 0))});
}
// function 160789
Value w5594(const Call& c) { (void)c;   const Value t_41237 = c.fn->held_()[0]; const Value X_41233 = c.fn->held_()[1]; const Value u_41238 = c.fn->held_()[2];  Value p_41242 = c[0]; 
if (less(t_41237, Value(12.2), 1)) {
(void)({ const Value t82554 = p_41242; ({ const Value t82555[] = {add(X_41233, Value(1.5)), Value(0.0), Value(function(w5595, "", 1, {}, 2))}; invoke(t82554, NM(431), SITE(52276), t82555, uint32_t(3)); }); });
} else {
(void)({ const Value t82556 = p_41242; ({ const Value t82557[] = {X_41233, Value(0.19), Value(function(w5596, "", 1, {u_41238, t_41237}, 2))}; invoke(t82556, NM(431), SITE(52277), t82557, uint32_t(3)); }); });
}
return undefined;
}
// function 160793
Value w5596(const Call& c) { (void)c;   const Value u_41238 = c.fn->held_()[0]; const Value t_41237 = c.fn->held_()[1];  Value p2_41244 = c[0]; 
return f5562(p2_41244, Value(0.42), Value(0.96), u_41238, 0.84, 0.75, t_41237);
}
// found 160853
Value f5605(Value c2_41271, Value d_41272) { Globals& G = *now_; 
const Value t82629 = c2_41271; needObject(t82629); Value P14_41273 = get(t82629, NM(633), SITE(52336)); Value G16_41274 = get(t82629, NM(425), SITE(52337)); Value w_41275 = ({ const Value t82630[] = {G16_41274}; call(G.screen4_5101, undefined, t82630, uint32_t(1)); }); Value y_41276 = ({ const Value t82631[] = {TX(2880), add(get(get(get(P14_41273, NM(53), SITE(52338)), NM(2234), SITE(52339)), NM(7), SITE(52340)), Value(0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t82631, uint32_t(3)); }); bool v_41277 = equal(get(d_41272, NM(135), SITE(52341)), TX(4380)); Value X_41278 = (equal(get(d_41272, NM(135), SITE(52345)), TX(2585)) ? add(get(G16_41274, NM(532), SITE(52342)), Value(0.75)) : Value(({ Value t82632 = add(element(w_41275, 0.0), Value(0.62)); Jmax(num(t82632), num(add(get(get(G16_41274, NM(359), SITE(52343)), NM(7), SITE(52344)), Value(0.1)))); })));
(void)({ const Value t82637 = ({ const Value t82635 = ({ const Value t82633 = y_41276; ({ const Value t82634[] = {TX(674), Value(1.5), made(SHAPE(104), {TX(623)})}; invoke(t82633, NM(922), SITE(52346), t82634, uint32_t(3)); }); }); ({ const Value t82636[] = {X_41278, Value(1.0), made(SHAPE(104), {TX(623)})}; invoke(t82635, NM(918), SITE(52347), t82636, uint32_t(3)); }); }); ({ const Value t82638[] = {Value((-1.0))}; invoke(t82637, NM(644), SITE(52348), t82638, uint32_t(1)); }); });
Value t0_41279 = get(y_41276, NM(122), SITE(52349));
(void)({ const Value t82643 = ({ const Value t82641 = ({ const Value t82639 = y_41276; ({ const Value t82640[] = {TX(4082), Value(0.9)}; invoke(t82639, NM(922), SITE(52350), t82640, uint32_t(2)); }); }); ({ const Value t82642[] = {TX(925), Value(40.0)}; invoke(t82641, NM(922), SITE(52351), t82642, uint32_t(2)); }); }); invoke(t82643, NM(75), SITE(52352), nullptr, uint32_t(0)); });
Value c1_41280 = add(t0_41279, Value(2.0)); Value c22_41281 = add(c1_41280, Value(3.4)); Value c3_41282 = add(c22_41281, Value(2.8)); Value len2_41283 = add(c3_41282, Value(3.0)); Value l_41284 = ({ Value t82644 = made(SHAPE(892), {listed({TX(4381), TX(4382), TX(2), TX(4383)}), listed({TX(4384), TX(4385), TX(4386), TX(4387)}), listed({TX(4388), TX(4389), TX(4390), TX(4383)}), listed({TX(4391), TX(4392), TX(4393), TX(4383)})}); element(t82644, get(d_41272, NM(135), SITE(52353))); }); double hx7_41285 = (num(X_41278) - 0.39); double hy2_41286 = 1.24;
return made(SHAPE(885), {len2_41283, listed({c1_41280, c22_41281, c3_41282}), Value(function(w5606, "view", 1, {c1_41280, c3_41282, P14_41273, c22_41281, Value(hx7_41285), Value(hy2_41286), d_41272, G16_41274}, 2)), Value(array()), ({ Arr* t82645 = array(2); t82645->push(listed({add(t0_41279, Value(0.8)), TX(693)})); spread(t82645, (v_41277 ? Value(array()) : listed({listed({add(c3_41282, Value(0.04)), TX(986)})}))); Value{t82645}; }), Value(function(w5607, "at", 1, {y_41276, t0_41279, w_41275, c3_41282, Value(v_41277), d_41272, G16_41274, Value(hx7_41285), Value(hy2_41286), l_41284, c22_41281}, 0))});
}
// function 161156
Value w5697(const Call& c) { (void)c;   const Value P14_41550 = c.fn->held_()[0];  Value m3_41567 = c[0]; 
return ({ const Value t83071 = ({ const Value t83069 = m3_41567; !truthy(t83069) ? t83069 : Value(({ Value t83068 = get(m3_41567, NM(7), SITE(52677)); less(t83068, Value((num(get(P14_41550, NM(12), SITE(52678))) - 0.5)), 1); })); }); !truthy(t83071) ? t83071 : Value(({ Value t83070 = get(m3_41567, NM(7), SITE(52679)); less(t83070, add(get(P14_41550, NM(300), SITE(52680)), Value(0.4)), 0); })); });
}
// fx 161164
Value w5702(const Call& c) { (void)c;   const double hit2_41552 = num(c.fn->held_()[0]); const Value t_41560 = c.fn->held_()[1];  Value x__41573 = c[0]; Value V3_41574 = c[1]; 
{ double n3_41575 = 0.0;
for (; (n3_41575 < 10.0); (n3_41575 = (n3_41575 + 1.0))) {
{
double s2_41576 = ((n3_41575 / 10.0) * hit2_41552); double u_41577 = ((num(t_41560) - s2_41576) / 1.7);
if (((u_41577 > 0.0) && (u_41577 < 1.0))) {
(void)({ Value t83094 = ({ const Value t83091 = V3_41574; ({ const Value t83092[] = {Value((f5693(Value(s2_41576), hit2_41552) + 0.2))}; invoke(t83091, NM(83), SITE(52690), t83092, uint32_t(1)); }); }); double t83095 = ({ Value t83093 = get(V3_41574, NM(8), SITE(52691)); (num(t83093) - ((0.15 + (u_41577 * 0.6)) * num(get(V3_41574, NM(135), SITE(52692))))); }); double t83096 = ((0.2 + (u_41577 * 0.5)) * num(get(V3_41574, NM(135), SITE(52693)))); Value t83097 = listed({Value(206.0), Value(184.0), Value(138.0)}); f66(x__41573, t83094, Value(t83095), t83096, t83097, Value((0.55 * (1.0 - u_41577))), Value(n3_41575)); });
}
}
} }
return undefined;
}
// function 161565
Value w5776(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41884 = num(c.fn->held_()[0]);  Value p2_41898 = c[0]; 
return ({ const Value t83717[] = {p2_41898, made(SHAPE(966), {Value(R3_41884), null, Value(1.0)})}; call(G.hub_1505, undefined, t83717, uint32_t(2)); });
}
// endTrial 172706
Value f6027(Value stop2_42904) { Globals& G = *now_; 
if (!truthy(G.trial_5607)) {
return undefined;
}
(void)({ const Value t85740[] = {G.trial_5607}; call(global(NM(2335), SITE(54657)), undefined, t85740, uint32_t(1)); });
(void)(G.trial_5607 = Value(0.0));
(void)({ const Value t85741 = G.host3_5560; ({ const Value t85742[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85741, NM(2317), SITE(54658), t85742, uint32_t(2)); }); });
(void)({ const Value t85743 = G.host3_5560; ({ const Value t85744[] = {TX(4748), made(SHAPE(1058), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t85743, NM(2317), SITE(54659), t85744, uint32_t(2)); }); });
if (truthy(stop2_42904)) {
(void)({ const Value t85745 = G.host3_5560; ({ const Value t85746[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85745, NM(2317), SITE(54660), t85746, uint32_t(2)); }); });
}
return undefined;
}
// name 70
Value w6121(const Call& c) { (void)c; Value self = c.self;    Value kind3_43187 = c[0]; 
return element(element(get(self, NM(554), SITE(56513)), kind3_43187), 1.0);
}
// function 718
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_43427 = num(c.fn->held_()[0]); const Value b_43444 = c.fn->held_()[1]; const double fs_43430 = num(c.fn->held_()[2]); const Value cw_43426 = c.fn->held_()[3]; const Value row7_43425 = c.fn->held_()[4]; const Value h4_43423 = c.fn->held_()[5]; const double L3_43424 = num(c.fn->held_()[6]); const Value w_43422 = c.fn->held_()[7]; const double y02_43428 = num(c.fn->held_()[8]);  Value c2_43445 = c[0]; Value i_43446 = c[1]; 
const Value t88096 = listOf(f6202(i_43446, row7_43425, cw_43426, h4_43423, ch2_43427, L3_43424, w_43422, y02_43428)); Value px3_43447 = element(t88096, 0.0); Value py2_43448 = element(t88096, 1.0); double y_43449 = (num(add(py2_43448, Value(ch2_43427))) - 9.0);
(void)({ const Value t88097[] = {b_43444, element(c2_43445, 1.0), px3_43447, Value(((y_43449 - (fs_43430 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t88097, uint32_t(5)); });
(void)({ const Value t88099 = ({ const Value t88098[] = {Value(12.0)}; call(G.F_31, undefined, t88098, uint32_t(1)); }); set(b_43444, NM(24), t88099, SITE(57209)); t88099; });
(void)({ const Value t88100 = get(G.C_30, NM(250), SITE(57210)); set(b_43444, NM(25), t88100, SITE(57211)); t88100; });
(void)({ const Value t88101 = TX(9); set(b_43444, NM(28), t88101, SITE(57212)); t88101; });
(void)({ const Value t88102 = b_43444; ({ const Value t88103[] = {element(c2_43445, 2.0), Value((num(add(px3_43447, cw_43426)) - 2.0)), Value((y_43449 - 6.0))}; invoke(t88102, NM(29), SITE(57213), t88103, uint32_t(3)); }); });
(void)({ const Value t88104 = TX(12); set(b_43444, NM(28), t88104, SITE(57214)); t88104; });
(void)({ const Value t88105 = get(G.C_30, NM(48), SITE(57215)); set(b_43444, NM(25), t88105, SITE(57216)); t88105; });
(void)({ const Value t88106 = b_43444; ({ const Value t88107[] = {px3_43447, Value(y_43449), cw_43426, Value(2.0)}; invoke(t88106, NM(44), SITE(57217), t88107, uint32_t(4)); }); });
{ double k_43450 = 0.0;
for (; (k_43450 <= 10.0); (k_43450 = (k_43450 + 1.0))) {
{
(void)({ const Value t88109 = (truthy(Jmod(k_43450, 5.0)) ? TX(5095) : TX(5096)); set(b_43444, NM(25), t88109, SITE(57218)); t88109; });
(void)({ const Value t88110 = b_43444; ({ const Value t88111[] = {add(px3_43447, Value((({ double t88112 = (num(cw_43426) - 1.0); (t88112 * k_43450); }) / 10.0))), Value((y_43449 + 2.0)), Value(1.0), Value((truthy(Jmod(k_43450, 5.0)) ? 2.0 : 4.0))}; invoke(t88110, NM(44), SITE(57219), t88111, uint32_t(4)); }); });
}
} }
return undefined;
}
// classics 1068
Value w6253(const Call& c) { (void)c;     const Value t88600 = c[0]; needObject(t88600); Value clk2_43684 = get(t88600, NM(2479), SITE(57635)); Value mix40_43685 = get(t88600, NM(588), SITE(57636)); Value clamp52_43686 = get(t88600, NM(1481), SITE(57637)); Value oilP2_43687 = get(t88600, NM(2480), SITE(57638)); Value oilT2_43688 = get(t88600, NM(2322), SITE(57639)); Value water5_43689 = get(t88600, NM(1471), SITE(57640)); Value fuel2_43690 = get(t88600, NM(441), SITE(57641)); Value press3_43691 = get(t88600, NM(2109), SITE(57642)); Value volt2_43692 = get(t88600, NM(2481), SITE(57643)); Value num22_43693 = get(t88600, NM(2482), SITE(57644)); Value TAU87_43694 = get(t88600, NM(2483), SITE(57645)); Value U2_43695 = get(t88600, NM(859), SITE(57646)); Value bodyOf3_43696 = get(t88600, NM(1909), SITE(57647)); 
Value DIN3_43697 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_43698 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_43699 = made(SHAPE(1085), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_43700 = ({ Obj* t88601 = object(2); copyInto(t88601, SANS3_43698); t88601->put(NM(2484), Value(0.14)); Value{t88601}; }); Value ITAL_43701 = made(SHAPE(1085), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT8_43702 = made(SHAPE(1086), {Value(0.6), Value(0.13), Value(1.0), TX(82)}); Value WIDE14_43703 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_43704 = made(SHAPE(1087), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_43706 = made(SHAPE(1088), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_43709 = TX(5121); double PI42_43710 = (M_PI / 4.0);

Value figured_43714 = Value(function(w6260, "figured", 6, {SANS3_43698, clk2_43684, mix40_43685, U2_43695}, 2));

return listed({made(SHAPE(1089), {Value(1.5), TX(3235), TX(5122), made(SHAPE(1090), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6268, "back", 3, {DIN3_43697, U2_43695, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6269, "live", 4, {fuel2_43690, oilP2_43687, water5_43689, num22_43693, clk2_43684, SOFT8_43702, TOP13_43706, bodyOf3_43696, clamp52_43686, U2_43695}, 0))}), made(SHAPE(1091), {Value(1.56), TX(3235), TX(5123), Value(function(w6271, "max", 1, {}, 2)), made(SHAPE(1092), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6272, "bend", 1, {}, 2))}), Value(function(w6273, "back", 3, {LEAN4_43700}, 0)), Value(function(w6274, "live", 4, {clamp52_43686, press3_43691, U2_43695, oilT2_43688, oilP2_43687, water5_43689}, 0))}), made(SHAPE(1093), {Value(1.62), TX(3235), TX(5122), made(SHAPE(1090), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5124), Value(function(w6276, "back", 3, {DIN3_43697, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6277, "live", 4, {fuel2_43690, water5_43689, DIN3_43697, num22_43693, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, clamp52_43686}, 0))}), made(SHAPE(1094), {Value(1.46), TX(3235), TX(5125), TX(5122), Value(function(w6278, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6279, "back", 2, {ITAL_43701}, 0)), Value(function(w6281, "live", 4, {oilT2_43688, water5_43689, fuel2_43690, oilP2_43687, volt2_43692, ITAL_43701}, 0))}), made(SHAPE(1089), {Value(1.5), TX(3235), TX(5123), made(SHAPE(1090), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6283, "back", 3, {TALL9_43699, U2_43695, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6285, "live", 4, {press3_43691, oilP2_43687, water5_43689, fuel2_43690, clamp52_43686, TALL9_43699, num22_43693, clk2_43684, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1095), {Value(1.66), TX(3235), TX(5122), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6287, "back", 3, {ITAL_43701}, 0)), Value(function(w6289, "live", 4, {water5_43689, oilP2_43687, fuel2_43690, oilT2_43688, volt2_43692, num22_43693, ITAL_43701}, 0))}), made(SHAPE(1096), {Value(1.44), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6291, "back", 2, {SOFT8_43702, clk2_43684}, 0)), Value(function(w6292, "live", 4, {fuel2_43690, clk2_43684, clamp52_43686, volt2_43692, SOFT8_43702}, 0))}), made(SHAPE(1097), {Value(1.62), TX(3235), TX(5126), made(SHAPE(1090), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6293, "back", 3, {DIN3_43697, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6294, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, num22_43693, DIN3_43697, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1098), {Value(1.62), TX(3235), TX(5123), made(SHAPE(1090), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5127)}), listed({Value(0.0), TX(5128)}), listed({Value(62.0), TX(5129)})}), Value(function(w6295, "back", 3, {SANS3_43698, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6297, "live", 4, {clk2_43684, clamp52_43686, water5_43689, fuel2_43690, oilP2_43687, oilT2_43688, volt2_43692, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1091), {Value(1.5), TX(3235), TX(3025), Value(function(w6299, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6300, "back", 3, {TAU87_43694}, 0)), Value(function(w6301, "live", 4, {U2_43695, oilT2_43688, water5_43689, fuel2_43690, clamp52_43686, num22_43693}, 0))}), made(SHAPE(1099), {Value(1.56), TX(3235), TX(5123), Value(1000.0), made(SHAPE(1090), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5130), Value(function(w6303, "back", 3, {SANS3_43698, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6304, "live", 4, {clk2_43684, clamp52_43686, fuel2_43690, water5_43689, oilP2_43687, volt2_43692, U2_43695, num22_43693, SANS3_43698, TOP13_43706, bodyOf3_43696}, 0))}), made(SHAPE(1100), {Value(1.6), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6305, "back", 3, {LEAN4_43700, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6307, "live", 4, {clk2_43684, clamp52_43686, water5_43689, fuel2_43690, LEAN4_43700, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1101), {Value(1.96), TX(3235), TX(5122), Value(function(w6308, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5131)}), listed({Value(154.0), Value((-44.0)), TX(5132)}), listed({Value(110.0), Value(22.0), TX(3837)}), listed({Value(154.0), Value(22.0), TX(5133)})}), Value(function(w6309, "back", 3, {TALL9_43699, TAU87_43694, U2_43695, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6310, "live", 4, {fuel2_43690, water5_43689, oilP2_43687, clamp52_43686, TAU87_43694, clk2_43684, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(100.0), Value(function(w6312, "max", 1, {}, 2)), made(SHAPE(1090), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5131)}), listed({Value(139.0), Value((-6.0)), TX(5134)}), listed({Value(139.0), Value(44.0), TX(3837)})}), Value(function(w6313, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6316, "live", 4, {fuel2_43690, water5_43689, oilP2_43687, clk2_43684, clamp52_43686, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1103), {Value(1.5), TX(3235), TX(5122), Value(function(w6318, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1090), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5135)}), listed({Value((-62.0)), Value(72.0), TX(3837)}), listed({Value(62.0), Value(72.0), TX(5131)}), listed({Value(116.0), Value(72.0), TX(5136)})}), Value(function(w6319, "back", 3, {DIN3_43697, U2_43695, TAU87_43694, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6320, "live", 4, {water5_43689, oilP2_43687, fuel2_43690, TAU87_43694, clk2_43684, SOFT8_43702, TOP13_43706, bodyOf3_43696, clamp52_43686, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6322, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5132), TX(932), TX(1891)}), listed({Value(125.0), Value(48.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6323, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6324, "live", 4, {water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(2.0), TX(3235), TX(5126), Value(1000.0), Value(function(w6327, "max", 0, {}, 2)), made(SHAPE(1090), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1893), TX(1623), TX(5131)}), listed({Value((-112.0)), Value(4.0), TX(932), TX(1891), TX(5132)})}), Value(function(w6328, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6329, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1104), {Value(1.46), TX(1966), listed({TX(5137), Value(9.0)}), TX(5126), Value(1000.0), made(SHAPE(1090), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6332, "back", 3, {DIN3_43697, clk2_43684}, 0)), Value(function(w6334, "live", 4, {num22_43693, U2_43695, DIN3_43697, fuel2_43690, water5_43689, clamp52_43686, clk2_43684}, 0))}), made(SHAPE(1105), {Value(1.8), TX(3235), TX(5126), Value(1000.0), Value(function(w6336, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6337, "back", 3, {figured_43714, U2_43695, clk2_43684}, 0)), Value(function(w6339, "live", 4, {water5_43689, fuel2_43690, oilP2_43687, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, U2_43695}, 0))}), made(SHAPE(1106), {Value(1.5), TX(3235), TX(3025), Value(1000.0), Value(function(w6342, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6343, "back", 3, {LEAN4_43700}, 0)), Value(function(w6344, "live", 4, {water5_43689, fuel2_43690, clamp52_43686, LEAN4_43700, num22_43693, U2_43695}, 0))}), made(SHAPE(1106), {Value(1.7), TX(3235), TX(5122), Value(1000.0), Value(function(w6346, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6347, "back", 3, {clk2_43684, SANS3_43698, U2_43695}, 0)), Value(function(w6348, "live", 4, {SANS3_43698, clk2_43684, clamp52_43686}, 0))}), made(SHAPE(1107), {Value(1.68), TX(3235), TX(5126), Value(1000.0), Value(function(w6349, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6350, "back", 3, {figured_43714, U2_43695}, 0)), Value(function(w6351, "live", 4, {fuel2_43690, clamp52_43686, water5_43689, clk2_43684, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6353, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6354, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6356, "live", 4, {oilT2_43688, volt2_43692, water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1105), {Value(1.76), TX(3235), TX(5122), Value(1000.0), Value(function(w6358, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6359, "back", 3, {SANS3_43698, figured_43714, U2_43695, clk2_43684}, 0)), Value(function(w6360, "live", 4, {clk2_43684, clamp52_43686, fuel2_43690, SOFT8_43702, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.94), TX(3235), TX(5126), Value(1000.0), Value(function(w6362, "max", 1, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6363, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6364, "live", 4, {water5_43689, fuel2_43690, oilP2_43687, volt2_43692, clk2_43684, clamp52_43686, press3_43691, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1108), {Value(1.82), TX(3235), TX(5122), Value(1000.0), Value(function(w6367, "max", 1, {}, 2)), made(SHAPE(1090), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5138), TX(5139)}), listed({Value((-44.0)), Value(12.0), TX(5140), TX(5135)}), listed({Value((-44.0)), Value(44.0), TX(5141), TX(3837)})}), Value(function(w6368, "back", 3, {U2_43695, clk2_43684, SANS3_43698}, 0)), Value(function(w6370, "live", 4, {water5_43689, clamp52_43686, clk2_43684}, 0))}), made(SHAPE(1106), {Value(1.74), TX(3235), TX(5122), Value(1000.0), Value(function(w6372, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6373, "back", 3, {clk2_43684, SANS3_43698, U2_43695}, 0)), Value(function(w6375, "live", 4, {clk2_43684, clamp52_43686}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(100.0), Value(function(w6377, "max", 0, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3837), TX(4038), TX(5142), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5135), TX(4038), TX(5143), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3837), TX(10), TX(5144), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5145), TX(10), TX(4600), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1893), TX(1623), Value(19.0)})}), Value(function(w6378, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6380, "live", 4, {oilT2_43688, water5_43689, oilP2_43687, clamp52_43686, press3_43691, fuel2_43690, clk2_43684, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.98), TX(3235), TX(5126), Value(100.0), Value(function(w6383, "max", 1, {}, 2)), made(SHAPE(1090), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5129), TX(5144), TX(5146), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3837), TX(4038), TX(5142), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5144), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5135), TX(4038), TX(5143), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5131), TX(1893), TX(1623), Value(25.0)})}), Value(function(w6384, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6386, "live", 4, {volt2_43692, oilT2_43688, oilP2_43687, water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1101), {Value(1.98), TX(3235), TX(5126), Value(function(w6389, "max", 0, {}, 2)), made(SHAPE(1090), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3035), TX(1831)}), listed({Value((-25.6)), Value(51.0), TX(1622), TX(5147)}), listed({Value(0.0), Value(51.0), TX(40), TX(4600)}), listed({Value(25.6), Value(51.0), TX(5134), TX(5143)}), listed({Value(150.0), Value((-23.0)), TX(5148), TX(5144)}), listed({Value(150.0), Value(37.0), TX(5149), TX(5150)})}), Value(function(w6390, "back", 3, {clk2_43684, U2_43695}, 0)), Value(function(w6393, "live", 4, {clamp52_43686, volt2_43692, fuel2_43690, water5_43689, clk2_43684, SANS3_43698, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(1000.0), Value(function(w6395, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3837), TX(10), TX(5144)}), listed({Value((-146.0)), Value(40.0), TX(5129), TX(5144), TX(5146)}), listed({Value(146.0), Value((-26.0)), TX(5132), TX(932), TX(1891)}), listed({Value(146.0), Value(40.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6396, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6397, "live", 4, {oilP2_43687, volt2_43692, water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6400, "max", 1, {}, 2)), made(SHAPE(1090), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1893), TX(1623)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(932), TX(1891)})}), Value(function(w6401, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6403, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1101), {Value(1.72), TX(3235), TX(5126), Value(function(w6406, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1893), TX(1623)}), listed({Value(138.0), Value(34.0), TX(932), TX(1891)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5151)})}), Value(function(w6407, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6409, "live", 4, {fuel2_43690, water5_43689, oilP2_43687, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(100.0), Value(function(w6412, "max", 1, {}, 2)), made(SHAPE(1090), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6413, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6415, "live", 4, {water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1109), {Value(1.72), TX(3235), TX(5126), Value(100.0), made(SHAPE(1090), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6418, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6420, "live", 4, {oilP2_43687, fuel2_43690, oilT2_43688, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(1000.0), Value(function(w6423, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5152), TX(5144), TX(1622)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5153), TX(5154), TX(5155)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5154), TX(10), TX(3837)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1623), TX(1893), TX(5131)})}), Value(function(w6424, "back", 3, {figured_43714, clk2_43684, TOP13_43706, bodyOf3_43696, U2_43695}, 0)), Value(function(w6426, "live", 4, {volt2_43692, water5_43689, oilP2_43687, fuel2_43690, clk2_43684, clamp52_43686, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6429, "max", 1, {}, 2)), made(SHAPE(1090), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1893), TX(1623), TX(5131)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(932), TX(1891), TX(5132)})}), Value(function(w6430, "back", 3, {clk2_43684, figured_43714, U2_43695}, 0)), Value(function(w6432, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, U2_43695}, 0))}), made(SHAPE(1096), {Value(1.58), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6435, "back", 3, {figured_43714, SOFT8_43702, U2_43695, Value(PI42_43710), TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6436, "live", 4, {clamp52_43686, fuel2_43690, W0_43709, SOFT8_43702, clk2_43684, TOP13_43706, bodyOf3_43696, U2_43695}, 0))})});
}
// function 2560
Value w6376(const Call& c) { (void)c;   const Value p_44559 = c.fn->held_()[0]; const Value v_44562 = c.fn->held_()[1]; const Value on13_44566 = c.fn->held_()[2];  const Value t90826 = listOf(c[0]); Value x_44567 = element(t90826, 0.0); Value y_44568 = element(t90826, 1.0); Value c2_44569 = element(t90826, 2.0); Value i_44570 = c[1]; 
(void)({ const Value t90827 = p_44559; ({ const Value t90828[] = {x_44567, y_44568, Value(7.4), TX(4527)}; invoke(t90827, NM(231), SITE(58946), t90828, uint32_t(4)); }); });
(void)({ const Value t90829 = p_44559; ({ const Value t90830[] = {x_44567, y_44568, Value(6.0), c2_44569, ({ const Value t90831 = get(v_44562, NM(210), SITE(58947)); truthy(t90831) ? t90831 : element(on13_44566, i_44570); }), TX(5625)}; invoke(t90829, NM(257), SITE(58948), t90830, uint32_t(6)); }); });
return undefined;
}
// function 2850
Value w6402(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44739 = c.fn->held_()[1]; const Value W8_44742 = c.fn->held_()[2];  const Value t91253 = listOf(c[0]); Value X_44748 = element(t91253, 0.0); Value y_44749 = element(t91253, 1.0); Value d_44750 = element(t91253, 2.0); Value a2_44751 = element(t91253, 3.0); Value b_44752 = element(t91253, 4.0); Value i_44753 = c[1]; 
{ double k_44754 = 0.0;
for (; (k_44754 <= 4.0); (k_44754 = (k_44754 + 1.0))) {
{
Value w_44755 = ({ const Value t91255[] = {Value((num(d_44750) * ((-52.0) + (20.0 * k_44754))))}; call(clk2_43684, undefined, t91255, uint32_t(1)); }); double c2_44756 = std::cos(num(w_44755)); double s2_44757 = std::sin(num(w_44755));
(void)({ const Value t91256 = p_44739; ({ const Value t91257[] = {((truthy(i_44753) ? (k_44754 == 4.0) : (k_44754 == 0.0)) ? TX(5479) : W8_44742), Value((truthy(Jmod(k_44754, 2.0)) ? 1.0 : 2.0)), add(X_44748, Value((c2_44756 * 20.5))), add(y_44749, Value((s2_44757 * 20.5))), add(X_44748, Value((c2_44756 * 15.8))), add(y_44749, Value((s2_44757 * 15.8)))}; invoke(t91256, NM(48), SITE(59179), t91257, uint32_t(6)); }); });
}
} }
(void)({ const Value t91258 = p_44739; ({ const Value t91259[] = {a2_44751, Value((num(X_44748) - (num(d_44750) * 11.0))), add(y_44749, Value(6.0)), Value(6.4), W8_44742, made(SHAPE(108), {Value(5.0)})}; invoke(t91258, NM(596), SITE(59180), t91259, uint32_t(6)); }); });
(void)({ const Value t91260 = p_44739; ({ const Value t91261[] = {b_44752, add(X_44748, Value((num(d_44750) * 11.0))), add(y_44749, Value(6.0)), Value(6.4), W8_44742, made(SHAPE(108), {Value(5.0)})}; invoke(t91260, NM(596), SITE(59181), t91261, uint32_t(6)); }); });
return undefined;
}
// function 3131
Value w6433(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44955 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44960 = c.fn->held_()[3]; const Value hub2_44961 = c.fn->held_()[4];  Value f3_44962 = c[0]; Value i_44963 = c[1]; 
const Value t91695 = listOf(element(get(self, NM(1154), SITE(59441)), i_44963)); Value X_44964 = element(t91695, 0.0); Value y_44965 = element(t91695, 1.0); Value d_44966 = element(t91695, 2.0);
(void)({ const Value t91696 = p_44955; ({ const Value t91697[] = {X_44964, y_44965, ({ const Value t91698[] = {Value((num(d_44966) * (90.0 - (96.0 * num(({ const Value t91699[] = {f3_44962, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91699, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t91698, uint32_t(1)); }), TX(5207), Value(26.0), Value(2.2), N8_44960, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91696, NM(552), SITE(59442), t91697, uint32_t(9)); }); });
(void)({ const Value t91700 = p_44955; ({ const Value t91701[] = {X_44964, y_44965, Value(7.0), hub2_44961}; invoke(t91700, NM(231), SITE(59443), t91701, uint32_t(4)); }); });
return undefined;
}
// bright 4391
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45444 = c[0]; 
return Value(less(get(({ const Value t92557[] = {c2_45444}; call(G.hue_109, undefined, t92557, uint32_t(1)); }), NM(183), SITE(60015)), Value(0.24), 1));
}
// live 5450
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p_45916 = c[0]; Value S37_45917 = c[1]; Value D9_45918 = c[2]; Value v_45919 = c[3]; 
(void)({ const Value t94150 = p_45916; ({ const Value t94151[] = {get(v_45919, NM(35), SITE(61007)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t94152 = v_45919; ({ const Value t94153[] = {TX(6078), TX(6079)}; invoke(t94152, NM(239), SITE(61008), t94153, uint32_t(2)); }); }), TX(6080), made(SHAPE(1115), {Value(52.0)})}; invoke(t94150, NM(823), SITE(61009), t94151, uint32_t(7)); }); });
(void)({ const Value t94154 = p_45916; ({ const Value t94155[] = {get(v_45919, NM(899), SITE(61010)), Value(90.0), Value(59.5), Value(18.5), TX(6078), TX(6080), made(SHAPE(1116), {Value(3.0), Value(60.0)})}; invoke(t94154, NM(823), SITE(61011), t94155, uint32_t(7)); }); });
(void)({ const Value t94156 = p_45916; ({ const Value t94157[] = {get(v_45919, NM(2516), SITE(61012)), Value(90.0), Value(77.0), Value(8.4), TX(6081)}; invoke(t94156, NM(37), SITE(61013), t94157, uint32_t(5)); }); });
(void)({ const Value t94158 = p_45916; ({ const Value t94159[] = {Value(55.0), Value((-52.0)), ({ const Value t94160[] = {Value(((-70.0) + (140.0 * num(({ const Value t94161[] = {({ const Value t94162[] = {get(v_45919, NM(122), SITE(61014))}; call(G.water_116, undefined, t94162, uint32_t(1)); })}; call(G.clamp2_96, undefined, t94161, uint32_t(1)); })))))}; call(G.clk_97, undefined, t94160, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94158, NM(552), SITE(61015), t94159, uint32_t(9)); }); });
(void)({ const Value t94163 = p_45916; ({ const Value t94164[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6083)}; invoke(t94163, NM(231), SITE(61016), t94164, uint32_t(4)); }); });
(void)({ const Value t94165 = p_45916; ({ const Value t94166[] = {Value(105.0), Value((-35.0)), ({ const Value t94167[] = {Value(((-70.0) + (140.0 * num(({ const Value t94168[] = {get(v_45919, NM(122), SITE(61017)), D9_45918}; call(G.fuel_117, undefined, t94168, uint32_t(2)); })))))}; call(G.clk_97, undefined, t94167, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94165, NM(552), SITE(61018), t94166, uint32_t(9)); }); });
(void)({ const Value t94169 = p_45916; ({ const Value t94170[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6083)}; invoke(t94169, NM(231), SITE(61019), t94170, uint32_t(4)); }); });
(void)({ const Value t94171 = p_45916; ({ const Value t94172[] = {Value((-42.0)), Value(6.0), ({ const Value t94173 = p_45916; ({ const Value t94174[] = {S37_45917, get(v_45919, NM(0), SITE(61020))}; invoke(t94173, NM(1385), SITE(61021), t94174, uint32_t(2)); }); }), TX(5178), Value(80.0), Value(4.8), TX(6082), Value(0.0)}; invoke(t94171, NM(552), SITE(61022), t94172, uint32_t(8)); }); });
(void)({ const Value t94175 = p_45916; ({ const Value t94176[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6084)}; invoke(t94175, NM(231), SITE(61023), t94176, uint32_t(4)); }); });
(void)({ const Value t94177 = p_45916; ({ const Value t94178[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6085)}; invoke(t94177, NM(47), SITE(61024), t94178, uint32_t(5)); }); });
return undefined;
}
// back 5579
Value w6616(const Call& c) { Globals& G = *now_; (void)c;     Value p_45997 = c[0]; Value S37_45998 = c[1]; Value D9_45999 = c[2]; 
(void)({ const Value t94348 = p_45997; ({ const Value t94349[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t94350 = p_45997; ({ const Value t94351[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6105), TX(6106), TX(6107)}; invoke(t94350, NM(1062), SITE(61128), t94351, uint32_t(7)); }); }), TX(6108), Value(1.2)}; invoke(t94348, NM(82), SITE(61129), t94349, uint32_t(8)); }); });
(void)({ const Value t94352 = p_45997; ({ const Value t94353[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6109)}; invoke(t94352, NM(214), SITE(61130), t94353, uint32_t(5)); }); });
(void)({ const Value t94354 = p_45997; ({ const Value t94355[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6109)}; invoke(t94354, NM(214), SITE(61131), t94355, uint32_t(5)); }); });
for (Walk t94356(listed({Value((-1.0)), Value(1.0)})); t94356.next();) { Value m3_46000 = t94356.now();
{ double i_46001 = 0.0;
for (; (i_46001 < 10.0); (i_46001 = (i_46001 + 1.0))) {
{
(void)({ const Value t94358 = p_45997; ({ const Value t94359[] = {Value(((num(m3_46000) * 119.0) - 16.0)), Value(((-45.0) + (i_46001 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6110)}; invoke(t94358, NM(82), SITE(61132), t94359, uint32_t(6)); }); });
(void)({ const Value t94360 = p_45997; ({ const Value t94361[] = {Value(((num(m3_46000) * 119.0) - 15.0)), Value(((-41.0) + (i_46001 * 9.6))), Value(30.0), Value(1.0), TX(6111)}; invoke(t94360, NM(214), SITE(61133), t94361, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t94362 = p_45997; ({ const Value t94363[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t94364 = p_45997; ({ const Value t94365[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t94364, NM(1047), SITE(61134), t94365, uint32_t(3)); }); })}; invoke(t94362, NM(231), SITE(61135), t94363, uint32_t(4)); }); });
(void)({ const Value t94366 = p_45997; ({ const Value t94367[] = {Value(0.0), Value(0.0), Value(91.0), TX(6112)}; invoke(t94366, NM(231), SITE(61136), t94367, uint32_t(4)); }); });
(void)({ const Value t94368 = p_45997; ({ const Value t94369[] = {Value(0.0), Value(0.0), Value(89.0), TX(6113), TX(6114)}; invoke(t94368, NM(683), SITE(61137), t94369, uint32_t(5)); }); });
(void)({ const Value t94370 = p_45997; ({ const Value t94371[] = {S37_45998, Value(87.0), made(SHAPE(1153), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6115), Value(0.0), TX(6115)}), TX(6116)})}; invoke(t94370, NM(2508), SITE(61138), t94371, uint32_t(3)); }); });
(void)({ const Value t94372 = p_45997; ({ const Value t94373[] = {S37_45998, get(S37_45998, NM(1097), SITE(61139)), get(S37_45998, NM(288), SITE(61140)), Value(87.6), Value(2.6), TX(6116)}; invoke(t94372, NM(901), SITE(61141), t94373, uint32_t(6)); }); });
(void)({ const Value t94374 = p_45997; ({ const Value t94375[] = {S37_45998, Value(65.0), Value(15.0), TX(6115), made(SHAPE(1125), {G.THIN_123})}; invoke(t94374, NM(2509), SITE(61142), t94375, uint32_t(5)); }); });
(void)({ const Value t94376 = p_45997; ({ const Value t94377[] = {Value(0.0), Value(0.0), Value(46.0), TX(6117)}; invoke(t94376, NM(231), SITE(61143), t94377, uint32_t(4)); }); });
(void)({ const Value t94378 = p_45997; ({ const Value t94379[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6118)}; invoke(t94378, NM(47), SITE(61144), t94379, uint32_t(5)); }); });
(void)({ const Value t94380 = p_45997; ({ const Value t94381[] = {add(TX(6119), get(S37_45998, NM(2510), SITE(61145))), Value(2.0), Value(61.0), Value(7.6), TX(6120), made(SHAPE(1155), {TX(5618), Value(500.0), Value(52.0)})}; invoke(t94380, NM(596), SITE(61146), t94381, uint32_t(6)); }); });
(void)({ const Value t94382 = p_45997; ({ const Value t94383[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6121), TX(6122)}; invoke(t94382, NM(269), SITE(61147), t94383, uint32_t(7)); }); });
(void)({ const Value t94384 = p_45997; ({ const Value t94385[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6123), TX(6122)}; invoke(t94384, NM(269), SITE(61148), t94385, uint32_t(7)); }); });
return undefined;
}
// lights 6818
Value w6747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46595 = c[0]; Value L3_46596 = c[1]; Value kind3_46597 = c[2]; Value D9_46598 = c[3]; Value f3_46599 = c[4]; Value now4_46600 = c[5]; Value flash4_46601 = c[6]; Value on13_46602 = c[7]; 
Value R3_46603 = (truthy(get(self, NM(762), SITE(62573))) ? Value(({ double t96095 = (num(get(L3_46596, NM(770), SITE(62568))) / 2.0); Jmin(t96095, num(get(L3_46596, NM(345), SITE(62569)))); })) : (truthy(get(self, NM(276), SITE(62572))) ? get(L3_46596, NM(345), SITE(62570)) : Value((num(get(L3_46596, NM(345), SITE(62571))) - 52.0)))); Value cx_46604 = ({ Value t96101 = get(L3_46596, NM(1058), SITE(62574)); add(t96101, ({ const Value t96096[] = {Value((truthy(get(L3_46596, NM(2545), SITE(62581))) ? ({ Value t96100 = ({ Value t96099 = get(element(get(L3_46596, NM(2545), SITE(62575)), 0.0), NM(7), SITE(62576)); add(t96099, Value(({ Value t96098 = ({ const Value t96097 = get(get(self, NM(601), SITE(62577)), NM(7), SITE(62578)); truthy(t96097) ? t96097 : Value(0.0); }); (num(t96098) * num(get(L3_46596, NM(135), SITE(62579)))); }))); }); (num(t96100) - num(get(L3_46596, NM(1058), SITE(62580)))); }) : 0.0)), Value((-Jmax(0.0, (num(R3_46603) - 34.0)))), Value(Jmax(0.0, (num(R3_46603) - 34.0)))}; call(G.clamp2_96, undefined, t96096, uint32_t(3)); })); }); double W8_46605 = ({ double t96103 = Jmin(((num(R3_46603) - std::fabs((num(cx_46604) - num(get(L3_46596, NM(1058), SITE(62582)))))) * 2.0), 230.0); (t96103 - (truthy(({ const Value t96102 = get(self, NM(762), SITE(62583)); truthy(t96102) ? t96102 : get(self, NM(276), SITE(62584)); })) ? 12.0 : 0.0)); }); Value y_46606 = add(get(L3_46596, NM(13), SITE(62585)), Value(7.0));
if (!truthy(on13_46602)) {
{
(void)(f3_46599 = Value(0.0));
(void)(now4_46600 = Value(false));
}
}
Value bed3_46608 = Value(function(w6749, "bed3", 2, {x_46595, cx_46604, y_46606, self}, 2));
if (equal(kind3_46597, TX(1334))) {
{
(void)({ const Value t96104[] = {Value(8.0), Value(8.0)}; call(bed3_46608, undefined, t96104, uint32_t(2)); });
(void)f6748(cx_46604, 5.0, TX(5137), ({ const Value t96106 = ({ const Value t96105 = now4_46600; !truthy(t96105) ? t96105 : flash4_46601; }); truthy(t96106) ? t96106 : Value(less(f3_46599, Value(1.0), 3)); }), x_46595, y_46606);
return undefined;
}
}
if (equal(kind3_46597, TX(1966))) {
{
const Value t96108 = listOf(({ const Value t96107 = get(D9_46598, NM(72), SITE(62586)); truthy(t96107) ? t96107 : listed({TX(5137), Value(5.0)}); })); Value c2_46619 = element(t96108, 0.0); Value n4_46620 = element(t96108, 1.0); double g2_46621 = ({ double t96109 = (less(n4_46620, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t96109, (W8_46605 / num(n4_46620))); });
(void)({ const Value t96110[] = {Value((((num(n4_46620) * g2_46621) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46608, undefined, t96110, uint32_t(2)); });
{ double i_46622 = 0.0;
for (; less(Value(i_46622), n4_46620, 0); (i_46622 = (i_46622 + 1.0))) {
(void)({ Value t96114 = add(cx_46604, Value((({ double t96112 = i_46622; (t96112 - ((num(n4_46620) - 1.0) / 2.0)); }) * g2_46621))); f6748(t96114, Jmin(4.0, (g2_46621 * 0.31)), c2_46619, (truthy(now4_46600) ? flash4_46601 : Value(({ Value t96113 = f3_46599; less(t96113, Value(((i_46622 + 0.5) / num(n4_46620))), 1); }))), x_46595, y_46606); });
} }
return undefined;
}
}
if (equal(kind3_46597, TX(5019))) {
{
double n4_46623 = 13.0; double g2_46624 = Jmin(14.0, (W8_46605 / n4_46623));
(void)({ const Value t96115[] = {Value((((n4_46623 * g2_46624) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46608, undefined, t96115, uint32_t(2)); });
{ double i_46625 = 0.0;
for (; (i_46625 < n4_46623); (i_46625 = (i_46625 + 1.0))) {
{
double e_46626 = (({ double t96117 = i_46625; Jmin(t96117, ((n4_46623 - 1.0) - i_46625)); }) / 6.0);
(void)({ Value t96118 = add(cx_46604, Value(((i_46625 - 6.0) * g2_46624))); Value t96119 = (truthy(now4_46600) ? TX(6338) : ((e_46626 < 0.34) ? TX(5875) : ((e_46626 < 0.67) ? TX(6339) : TX(5137)))); f6748(t96118, Jmin(3.6, (g2_46624 * 0.31)), t96119, (truthy(now4_46600) ? flash4_46601 : Value(less(f3_46599, Value(((e_46626 * 0.92) + 0.05)), 1))), x_46595, y_46606); });
}
} }
return undefined;
}
}
double n3_46609 = 15.0; double g_46610 = 3.0; double w_46611 = ((W8_46605 - (g_46610 * (n3_46609 - 1.0))) / n3_46609); double lit6_46612 = Jround((num(f3_46599) * n3_46609));
(void)({ const Value t96120[] = {Value(((W8_46605 / 2.0) + 5.0)), Value(7.0)}; call(bed3_46608, undefined, t96120, uint32_t(2)); });
{ double i_46627 = 0.0;
for (; (i_46627 < n3_46609); (i_46627 = (i_46627 + 1.0))) {
{
(void)({ const Value t96122 = (truthy(now4_46600) ? (truthy(flash4_46601) ? TX(6340) : get(G.C_30, NM(899), SITE(62587))) : ((i_46627 < lit6_46612) ? ((i_46627 < 6.0) ? get(G.C_30, NM(1865), SITE(62588)) : ((i_46627 < 11.0) ? get(G.C_30, NM(36), SITE(62589)) : get(G.C_30, NM(1097), SITE(62590)))) : TX(6341))); set(x_46595, NM(25), t96122, SITE(62591)); t96122; });
(void)({ const Value t96123 = x_46595; ({ const Value t96124[] = {Value(({ double t96125 = (num(cx_46604) - (W8_46605 / 2.0)); (t96125 + (i_46627 * (w_46611 + g_46610))); })), Value((num(y_46606) - 4.0)), Value(w_46611), Value(8.0)}; invoke(t96123, NM(44), SITE(62592), t96124, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 6888
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46640 = c[0]; 
return Value(Jround(num(({ const Value t96164[] = {n3_46640, Value(0.0), Value(255.0)}; call(G.clamp3_148, undefined, t96164, uint32_t(3)); }))));
}
// zero 8677
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t98226 = false; set(self, NM(101), Value(t98226), SITE(64496)); t98226; });
(void)({ const double t98237 = ({ const double t98236 = ({ const double t98235 = ({ const double t98234 = ({ const double t98233 = ({ const double t98232 = ({ const double t98231 = ({ const double t98230 = ({ const double t98229 = ({ const double t98228 = ({ const double t98227 = 0.0; set(self, NM(2644), Value(t98227), SITE(64497)); t98227; }); set(self, NM(167), Value(t98228), SITE(64498)); t98228; }); set(self, NM(530), Value(t98229), SITE(64499)); t98229; }); set(self, NM(2), Value(t98230), SITE(64500)); t98230; }); set(self, NM(458), Value(t98231), SITE(64501)); t98231; }); set(self, NM(1127), Value(t98232), SITE(64502)); t98232; }); set(self, NM(187), Value(t98233), SITE(64503)); t98233; }); set(self, NM(238), Value(t98234), SITE(64504)); t98234; }); set(self, NM(237), Value(t98235), SITE(64505)); t98235; }); set(self, NM(533), Value(t98236), SITE(64506)); t98236; }); set(self, NM(221), Value(t98237), SITE(64507)); t98237; });
(void)({ const double t98238 = 1.0; set(self, NM(337), Value(t98238), SITE(64508)); t98238; });
(void)({ const Value t98240 = ({ const Value t98239 = get(self, NM(2645), SITE(64509)); truthy(t98239) ? t98239 : Value(0.0); }); set(self, NM(2645), t98240, SITE(64510)); t98240; });
(void)({ const double t98241 = 9.0; set(self, NM(1136), Value(t98241), SITE(64511)); t98241; });
(void)({ const Value t98242 = null; set(self, NM(2377), t98242, SITE(64512)); t98242; });
(void)({ const double t98243 = 0.0; set(get(self, NM(183), SITE(64513)), NM(54), Value(t98243), SITE(64514)); t98243; });
return undefined;
}
// niche 9175
Value w7018(const Call& c) { (void)c;     Value q2_47896 = c[0]; 
return (equal(get(q2_47896, NM(85), SITE(65105)), TX(49)) ? made(SHAPE(1222), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_47896, NM(85), SITE(65104)), TX(50)) ? made(SHAPE(1222), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// lotOf 9194
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value look7_47902 = c[0]; 
return ({ const Value t98951 = element(G.CELL2_305, look7_47902); truthy(t98951) ? t98951 : Value(15.0); });
}
// mirrored 9239
Value w7024(const Call& c) { (void)c;     Value t_47917 = c[0]; Value X_47918 = c[1]; Value W8_47919 = c[2]; 
return Value(((num(({ Value t98976 = get(t_47917, NM(95), SITE(65147)); add(t98976, get(t_47917, NM(96), SITE(65148))); })) - num(X_47918)) - num(W8_47919)));
}
// less 10885
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value W8_48156 = c[0]; 
return Value((G.up_433 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t99314 = (2.0 * num(W8_48156)); (t99314 / num(get(G.S4_411, NM(299), SITE(65363)))); }))))));
}
// ellipse 10962
Value w7094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48179 = c[0]; Value y_48180 = c[1]; Value r_48181 = c[2]; Value s2_48182 = c[3]; Value t_48183 = c[4]; Value a2_48184 = c[5]; Value b_48185 = c[6]; Value q2_48186 = c[7]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99338[] = {Value((num(x_48179) - num(r_48181))), Value((num(y_48180) - num(s2_48182)))}; call(G.see_417, undefined, t99338, uint32_t(2)); });
(void)({ const Value t99339[] = {add(x_48179, r_48181), add(y_48180, s2_48182)}; call(G.see_417, undefined, t99339, uint32_t(2)); });
(void)({ const Value t99340 = get(G.P2_404, NM(160), SITE(65378)); ({ const Value t99341[] = {self, x_48179, y_48180, r_48181, s2_48182, t_48183, a2_48184, b_48185, q2_48186}; invoke(t99340, NM(226), SITE(65379), t99341, uint32_t(9)); }); });
return undefined;
}
// stall 11832
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48518 = c[0]; Value i_48519 = c[1]; Value T4_48520 = c[2]; 
const Value t100118 = T4_48520; needObject(t100118); Value r_48521 = get(t100118, NM(126), SITE(65974)); Value m3_48522 = get(T4_48520, NM(235), SITE(65975)); Value P14_48523 = ({ const Value t100119[] = {K_48518, get(T4_48520, NM(83), SITE(65976)), add(get(T4_48520, NM(8), SITE(65977)), Value(1.0)), m3_48522, get(T4_48520, NM(48), SITE(65978))}; call(G.pen_463, undefined, t100119, uint32_t(5)); }); Value wood4_48524 = ({ const Value t100120 = T4_48520; ({ const Value t100121[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100120, NM(240), SITE(65979), t100121, uint32_t(1)); }); }); double w_48525 = (17.0 + (5.0 * num(({ const Value t100122[] = {Value(1.0)}; call(r_48521, undefined, t100122, uint32_t(1)); }))));
(void)({ Value t100124 = get(K_48518, NM(128), SITE(65980)); ({ const double t100123 = (less(m3_48522, Value(2.5), 1) ? 1.0 : 0.8); set(t100124, NM(162), Value(t100123), SITE(65981)); t100123; }); });
(void)({ const Value t100125 = P14_48523; ({ const Value t100126[] = {Value(0.0), Value((-0.3)), Value(w_48525), Value(2.2), wood4_48524}; invoke(t100125, NM(82), SITE(65982), t100126, uint32_t(5)); }); });
if (less(m3_48522, Value(2.0), 1)) {
{
Value l_48526 = Value(array());
{ double a2_48527 = 0.8;
for (; (a2_48527 < w_48525); (void)(a2_48527 = (a2_48527 + 0.8))) {
(void)({ const Value t100128 = l_48526; ({ const Value t100129[] = {listed({listed({Value(a2_48527), Value(0.0)}), listed({Value(a2_48527), Value(1.7)})})}; invoke(t100128, NM(2), SITE(65983), t100129, uint32_t(1)); }); });
} }
(void)({ const Value t100130 = P14_48523; ({ const Value t100131[] = {l_48526, ({ const Value t100132 = K_48518; ({ const Value t100133[] = {G.BLACK4_461, Value(0.22)}; invoke(t100132, NM(233), SITE(65984), t100133, uint32_t(2)); }); }), Value(0.6)}; invoke(t100130, NM(246), SITE(65985), t100131, uint32_t(3)); }); });
}
}
(void)({ const Value t100134 = P14_48523; ({ const Value t100135[] = {Value((w_48525 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t100136 = T4_48520; ({ const Value t100137[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t100136, NM(240), SITE(65986), t100137, uint32_t(1)); }); })}; invoke(t100134, NM(82), SITE(65987), t100135, uint32_t(5)); }); });
(void)({ const Value t100138[] = {K_48518, P14_48523, Value((-0.8)), Value((w_48525 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_48518, NM(332), SITE(65990)), Value(0.4), 1) ? ({ const Value t100139 = T4_48520; ({ const Value t100140[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100139, NM(240), SITE(65988), t100140, uint32_t(1)); }); }) : ({ const Value t100141 = T4_48520; ({ const Value t100142[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t100141, NM(240), SITE(65989), t100142, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_465, undefined, t100138, uint32_t(9)); });
(void)({ const Value t100143 = P14_48523; ({ const Value t100144[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_48525 - 2.4)), Value(7.9)}), listed({Value((w_48525 - 2.6)), Value(7.2)})}), ({ const Value t100145 = T4_48520; ({ const Value t100146[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t100145, NM(240), SITE(65991), t100146, uint32_t(1)); }); })}; invoke(t100143, NM(245), SITE(65992), t100144, uint32_t(2)); }); });
if (less(({ const Value t100147[] = {Value(2.0)}; call(r_48521, undefined, t100147, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_48528 = 0.0;
for (; (e_48528 < 9.0); (e_48528 = (e_48528 + 1.0))) {
(void)({ const Value t100149 = P14_48523; ({ const Value t100150[] = {listed({listed({listed({Value(((w_48525 + 2.0) + (e_48528 * 1.8))), Value(0.0)}), listed({Value(((w_48525 + 2.0) + (e_48528 * 1.8))), Value(1.1)})})}), get(T4_48520, NM(48), SITE(65993)), Value(0.9)}; invoke(t100149, NM(246), SITE(65994), t100150, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 12273
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48802 = c[0]; Value r_48803 = c[1]; Value s2_48804 = c[2]; 
(void)({ const Value t100718 = P14_48802; ({ const Value t100719[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t100720 = G.TUFF_478; ({ const Value t100721[] = {Value(function(w7207, "", 1, {}, 2))}; invoke(t100720, NM(16), SITE(66391), t100721, uint32_t(1)); }); })}; invoke(t100718, NM(82), SITE(66392), t100719, uint32_t(5)); }); });
(void)({ const Value t100722 = P14_48802; ({ const Value t100723[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_478}; invoke(t100722, NM(82), SITE(66393), t100723, uint32_t(5)); }); });
(void)({ const Value t100724 = P14_48802; ({ const Value t100725[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t100726 = P14_48802; ({ const Value t100727[] = {G.LEAD_483}; invoke(t100726, NM(249), SITE(66394), t100727, uint32_t(1)); }); })}; invoke(t100724, NM(245), SITE(66395), t100725, uint32_t(2)); }); });
(void)({ const Value t100728[] = {P14_48802, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_48804}; call(G.win_489, undefined, t100728, uint32_t(8)); });
(void)({ const Value t100729[] = {P14_48802, Value(42.0), Value(12.0), Value(14.0), G.TUFF_478, G.LEAD_483, add(s2_48804, Value(1.0))}; call(G.apse_492, undefined, t100729, uint32_t(7)); });
(void)({ const Value t100730 = P14_48802; ({ const Value t100731[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_478}; invoke(t100730, NM(82), SITE(66396), t100731, uint32_t(5)); }); });
(void)({ const Value t100732 = P14_48802; ({ const Value t100733[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t100734 = P14_48802; ({ const Value t100735[] = {G.LEAD_483}; invoke(t100734, NM(249), SITE(66397), t100735, uint32_t(1)); }); })}; invoke(t100732, NM(245), SITE(66398), t100733, uint32_t(2)); }); });
(void)({ const Value t100736[] = {P14_48802, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_48804, Value(2.0))}; call(G.win_489, undefined, t100736, uint32_t(8)); });
for (Walk t100737(listed({Value(0.0), Value(9.0)})); t100737.next();) { Value a2_48806 = t100737.now();
{
(void)({ const Value t100738 = P14_48802; ({ const Value t100739[] = {a2_48806, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_478}; invoke(t100738, NM(82), SITE(66399), t100739, uint32_t(5)); }); });
for (Walk t100740(listed({Value(10.0), Value(20.0), Value(30.0)})); t100740.next();) { Value b_48807 = t100740.now();
(void)({ const Value t100741 = P14_48802; ({ const Value t100742[] = {listed({listed({listed({a2_48806, b_48807}), listed({add(a2_48806, Value(8.4)), b_48807})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48802, NM(235), SITE(66400))))))}; invoke(t100741, NM(246), SITE(66401), t100742, uint32_t(3)); }); });
}
(void)({ const Value t100743 = P14_48802; ({ const Value t100744[] = {add(a2_48806, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_48804, a2_48806), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100743, NM(254), SITE(66402), t100744, uint32_t(10)); }); });
(void)({ const Value t100745 = P14_48802; ({ const Value t100746[] = {listed({listed({Value((num(a2_48806) - 0.2)), Value(38.8)}), listed({add(a2_48806, Value(2.1)), Value(45.0)}), listed({add(a2_48806, Value(4.2)), Value(53.0)}), listed({add(a2_48806, Value(6.3)), Value(45.0)}), listed({add(a2_48806, Value(8.6)), Value(38.8)})}), ({ const Value t100747 = P14_48802; ({ const Value t100748[] = {G.LEAD_483}; invoke(t100747, NM(249), SITE(66403), t100748, uint32_t(1)); }); })}; invoke(t100745, NM(245), SITE(66404), t100746, uint32_t(2)); }); });
(void)({ const Value t100749[] = {P14_48802, add(a2_48806, Value(4.2)), Value(53.0)}; call(G.cross_490, undefined, t100749, uint32_t(3)); });
}
}
return undefined;
}
// function 12456
Value w7218(const Call& c) { (void)c;     Value __48863 = c[0]; Value e_48864 = c[1]; 
return listed({Value((3.4 + (num(e_48864) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// blocks 12752
Value w7242(const Call& c) { Globals& G = *now_; (void)c;     Value K_48972 = c[0]; Value l_48973 = c[1]; Value T4_48974 = c[2]; 
Value p_48975 = element(l_48973, 0.0); Value P14_48976 = f126(K_48972, made(SHAPE(33), {get(p_48975, NM(7), SITE(66657)), get(p_48975, NM(8), SITE(66658)), get(T4_48974, NM(235), SITE(66659)), ({ const Value t101244[] = {K_48972, get(T4_48974, NM(108), SITE(66660))}; call(G.matAt_511, undefined, t101244, uint32_t(2)); }), get(T4_48974, NM(239), SITE(66661)), get(T4_48974, NM(126), SITE(66662))}), undefined); Value k_48977 = ({ const Value t101245 = T4_48974; ({ const Value t101246[] = {Value(4.0)}; invoke(t101245, NM(126), SITE(66663), t101246, uint32_t(1)); }); }); Value church3_48978 = ({ const bool t101248 = !truthy(get(K_48972, NM(1593), SITE(66664))); !t101248 ? Value(t101248) : ({ const Value t101247[] = {K_48972, get(T4_48974, NM(108), SITE(66665)), get(T4_48974, NM(236), SITE(66666)), Value(104.0)}; call(G.kindAt_503, undefined, t101247, uint32_t(4)); }); });
if (truthy(church3_48978)) {
(void)({ const Value t101249[] = {P14_48976, church3_48978, Value(104.0), get(T4_48974, NM(126), SITE(66667)), Value(double(i32(num(get(T4_48974, NM(236), SITE(66668)))) & i32(511.0)))}; call(G.paintChurch_501, undefined, t101249, uint32_t(5)); });
} else {
if (less(k_48977, Value(0.1), 0)) {
{
(void)({ const Value t101250 = P14_48976; ({ const Value t101251[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t101250, NM(82), SITE(66669), t101251, uint32_t(5)); }); });
(void)({ const Value t101252 = P14_48976; ({ const Value t101253[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_48974, NM(236), SITE(66670)))) & i32(511.0))), made(SHAPE(1237), {Value(0.92)})}; invoke(t101252, NM(254), SITE(66671), t101253, uint32_t(10)); }); });
(void)({ const Value t101254 = P14_48976; ({ const Value t101255[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t101254, NM(257), SITE(66672), t101255, uint32_t(4)); }); });
}
} else {
{ Box* e_48979 = box(Value(0.0));
for (bool t101256 = false;; t101256 = true) { if (t101256) { e_48979 = box(e_48979->v); (e_48979->v = Value((num(e_48979->v) + 1.0)));
 } if (!less(e_48979->v, Value(4.0), 0)) break;
{
double a2_48981 = (num(e_48979->v) * 24.0); double H6_48982 = (17.0 + (7.0 * num(f7243(1.0, T4_48974, e_48979)))); Value q2_48983 = ({ Value t101257 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t101257, double(i32((num(f7243(2.0, T4_48974, e_48979)) * 4.0)) | i32(0.0))); });
(void)({ const Value t101258 = P14_48976; ({ const Value t101259[] = {Value(a2_48981), Value((-3.0)), Value(23.6), Value((H6_48982 + 3.0)), q2_48983}; invoke(t101258, NM(82), SITE(66673), t101259, uint32_t(5)); }); });
if (less(f7243(3.0, T4_48974, e_48979), Value(0.6), 0)) {
(void)({ const Value t101260 = P14_48976; ({ const Value t101261[] = {listed({listed({Value((a2_48981 - 0.4)), Value(H6_48982)}), listed({Value((a2_48981 + 3.0)), Value((H6_48982 + 5.0))}), listed({Value((a2_48981 + 20.6)), Value((H6_48982 + 5.0))}), listed({Value((a2_48981 + 24.0)), Value(H6_48982)})}), ({ const Value t101262 = P14_48976; ({ const Value t101263[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t101262, NM(249), SITE(66674), t101263, uint32_t(1)); }); })}; invoke(t101260, NM(245), SITE(66675), t101261, uint32_t(2)); }); });
}
(void)({ const Value t101264 = P14_48976; ({ const Value t101265[] = {Value((a2_48981 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_48982 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t101266 = (num(get(T4_48974, NM(236), SITE(66676))) * 5.0); add(Value(t101266), e_48979->v); }))) & i32(1023.0)))}; invoke(t101264, NM(254), SITE(66677), t101265, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// function 13204
Value w7282(const Call& c) { (void)c;   const Value K_49249 = c.fn->held_()[0];  Value q2_49250 = c[0]; 
return ({ const Value t101962 = K_49249; ({ const Value t101963[] = {({ const Value t101964 = K_49249; ({ const Value t101965[] = {({ const Value t101966 = get(K_49249, NM(171), SITE(67129)); ({ const Value t101967[] = {q2_49250}; invoke(t101966, NM(267), SITE(67130), t101967, uint32_t(1)); }); }), get(get(K_49249, NM(171), SITE(67131)), NM(78), SITE(67132)), Value(0.14)}; invoke(t101964, NM(234), SITE(67133), t101965, uint32_t(3)); }); })}; invoke(t101962, NM(233), SITE(67134), t101963, uint32_t(1)); }); });
}
// q2 13450
Value f7292(Value l_49295, Value f3_49296, Value c2_49288, Value x_49282, Value m3_49284, Value y_49283) { 
(void)({ const Value t102023 = c2_49288; invoke(t102023, NM(159), SITE(67172), nullptr, uint32_t(0)); });
(void)({ const Value t102024 = l_49295; ({ const Value t102025[] = {Value(function(w7293, "", 2, {c2_49288, x_49282, m3_49284, y_49283}, 2))}; invoke(t102024, NM(21), SITE(67173), t102025, uint32_t(1)); }); });
(void)({ const Value t102026 = c2_49288; invoke(t102026, NM(164), SITE(67174), nullptr, uint32_t(0)); });
(void)({ const Value t102027 = f3_49296; set(c2_49288, NM(25), t102027, SITE(67175)); t102027; });
(void)({ const Value t102028 = c2_49288; invoke(t102028, NM(161), SITE(67176), nullptr, uint32_t(0)); });
(void)({ const Value t102029 = c2_49288; invoke(t102029, NM(163), SITE(67177), nullptr, uint32_t(0)); });
return undefined;
}
// alphut 13510
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value K_49330 = c[0]; Value i_49331 = c[1]; Value T4_49332 = c[2]; 
Value w_49333 = ({ const Value t102093[] = {K_49330, get(T4_49332, NM(83), SITE(67231)), add(get(T4_49332, NM(8), SITE(67232)), Value(1.0)), get(T4_49332, NM(235), SITE(67233)), get(i_49331, NM(106), SITE(67234)), get(T4_49332, NM(240), SITE(67235)), Value(less(({ const Value t102094 = T4_49332; ({ const Value t102095[] = {Value(1.0)}; invoke(t102094, NM(126), SITE(67236), t102095, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_549, undefined, t102093, uint32_t(7)); });
if (less(({ const Value t102096 = T4_49332; ({ const Value t102097[] = {Value(2.0)}; invoke(t102096, NM(126), SITE(67237), t102097, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t102098[] = {K_49330, ({ Value t102100 = get(T4_49332, NM(83), SITE(67238)); add(t102100, Value(({ Value t102099 = add(w_49333, Value(5.0)); (num(t102099) * num(get(T4_49332, NM(235), SITE(67239)))); }))); }), add(get(T4_49332, NM(8), SITE(67240)), Value(1.0)), Value((num(get(T4_49332, NM(235), SITE(67241))) * 0.8)), add(get(i_49331, NM(106), SITE(67242)), Value(3.0)), get(T4_49332, NM(240), SITE(67243)), Value(less(({ const Value t102101 = T4_49332; ({ const Value t102102[] = {Value(1.0)}; invoke(t102101, NM(126), SITE(67244), t102102, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_549, undefined, t102098, uint32_t(7)); });
}
if (less(({ const Value t102103 = T4_49332; ({ const Value t102104[] = {Value(3.0)}; invoke(t102103, NM(126), SITE(67245), t102104, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t102105[] = {K_49330, ({ Value t102107 = get(T4_49332, NM(83), SITE(67246)); add(t102107, Value(({ double t102106 = (num(w_49333) * 0.7); (t102106 * num(get(T4_49332, NM(235), SITE(67247)))); }))); }), Value(({ Value t102108 = get(T4_49332, NM(8), SITE(67248)); (num(t102108) - (4.6 * num(get(T4_49332, NM(235), SITE(67249))))); })), get(T4_49332, NM(235), SITE(67250)), ({ const Value t102109 = T4_49332; ({ const Value t102110[] = {Value(4.0)}; invoke(t102109, NM(126), SITE(67251), t102110, uint32_t(1)); }); })}; call(G.smoke_548, undefined, t102105, uint32_t(5)); });
}
if ((less(({ const Value t102111 = T4_49332; ({ const Value t102112[] = {Value(5.0)}; invoke(t102111, NM(126), SITE(67252), t102112, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_49332, NM(235), SITE(67253)), Value(0.8), 1))) {
(void)({ double t102114 = ({ Value t102113 = get(T4_49332, NM(83), SITE(67254)); (num(t102113) - (2.5 * num(get(T4_49332, NM(235), SITE(67255))))); }); Value t102115 = get(T4_49332, NM(8), SITE(67256)); Value t102116 = get(T4_49332, NM(235), SITE(67257)); f230(K_49330, Value(t102114), t102115, t102116, 6.0, get(i_49331, NM(106), SITE(67258))); });
}
return undefined;
}
// function 13723
Value w7327(const Call& c) { (void)c;   const Value c2_49483 = c.fn->held_()[0];  Value p_49501 = c[0]; 
return ({ const Value t102580 = c2_49483; ({ const Value t102581[] = {({ Value t102582 = element(p_49501, 0.0); add(t102582, Value((num(element(p_49501, 2.0)) / 2.0))); }), element(p_49501, 1.0)}; invoke(t102580, NM(165), SITE(67583), t102581, uint32_t(2)); }); });
}
// has 16803
Value w7532(const Call& c) { (void)c;     Value R3_51106 = c[0]; 
return get(R3_51106, NM(390), SITE(70757));
}
// has 16804
Value w7533(const Call& c) { (void)c;     Value R3_51107 = c[0]; 
return get(R3_51107, NM(2670), SITE(70758));
}
// umbrella 17774
Value w7593(const Call& c) { (void)c;     Value P14_51301 = c[0]; Value a2_51302 = c[1]; Value h4_51303 = c[2]; Value w_51304 = c[3]; Value q2_51305 = c[4]; 
(void)({ const Value t107690 = P14_51301; ({ const Value t107691[] = {listed({listed({listed({a2_51302, Value(0.0)}), listed({a2_51302, h4_51303})})}), get(P14_51301, NM(239), SITE(70971)), Value(1.0)}; invoke(t107690, NM(246), SITE(70972), t107691, uint32_t(3)); }); });
(void)({ const Value t107692 = P14_51301; ({ const Value t107693[] = {listed({listed({Value((num(a2_51302) - num(w_51304))), Value((num(h4_51303) - 0.5))}), listed({Value((num(a2_51302) - (num(w_51304) * 0.5))), Value((num(h4_51303) - 0.05))}), listed({a2_51302, add(h4_51303, Value(0.15))}), listed({add(a2_51302, Value((num(w_51304) * 0.5))), Value((num(h4_51303) - 0.05))}), listed({add(a2_51302, w_51304), Value((num(h4_51303) - 0.5))})}), q2_51305}; invoke(t107692, NM(245), SITE(70973), t107693, uint32_t(2)); }); });
return undefined;
}
// function 17783
Value w7596(const Call& c) { (void)c;   const Value a2_51310 = c.fn->held_()[0]; const Value w_51311 = c.fn->held_()[1]; const Value b_51314 = c.fn->held_()[2]; const Value h4_51315 = c.fn->held_()[3];  Value __51316 = c[0]; Value e_51317 = c[1]; 
return listed({add(a2_51310, Value(((num(w_51311) * num(add(e_51317, Value(0.5)))) / 9.0))), add(b_51314, Value(({ double t107713 = (num(h4_51315) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_51317, Value(0.5)))) / 9.0))))); (t107713 * (truthy(double(i32(num(e_51317)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 21446
Value w7792(const Call& c) { (void)c;   const Value T4_52193 = c.fn->held_()[0];  Value o_52198 = c[0]; 
return ({ const Value t110100 = get(T4_52193, NM(183), SITE(72769)); ({ const Value t110101[] = {o_52198}; invoke(t110100, NM(277), SITE(72770), t110101, uint32_t(1)); }); });
}
// function 21491
Value w7798(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52218 = c[0]; 
return Value(({ Value t110116 = get(o_52218, NM(77), SITE(72789)); less(t110116, Value((num(s2_52191) - 500.0)), 0); }));
}
// gate 21654
Value w7825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52311 = c[0]; Value v_52312 = c[1]; Value hit2_52313 = c[2]; Value t_52314 = c[3]; 
Value T4_52315 = get(self, NM(830), SITE(73028));
if (truthy(({ const bool t110360 = !truthy(hit2_52313); t110360 ? Value(t110360) : get(self, NM(1146), SITE(73029)); }))) {
return Value(true);
}
double half5_52316 = (num(({ Value t110361 = get(hit2_52313, NM(58), SITE(73030)); add(t110361, get(T4_52315, NM(58), SITE(73031))); })) / 2.0);
if (truthy(({ const bool t110363 = ({ Value t110362 = get(T4_52315, NM(1022), SITE(73032)); less(t110362, get(T4_52315, NM(167), SITE(73033)), 1); }); !t110363 ? Value(t110363) : get(get(T4_52315, NM(4), SITE(73034)), NM(53), SITE(73035)); }))) {
{
Value c2_52318 = ({ const Value t110364 = get(T4_52315, NM(80), SITE(73036)); ({ const Value t110365[] = {add(s2_52311, Value(70.0))}; invoke(t110364, NM(53), SITE(73037), t110365, uint32_t(1)); }); });
if (truthy(({ const Value t110367 = ({ const Value t110366 = get(c2_52318, NM(403), SITE(73038)); truthy(t110366) ? t110366 : get(c2_52318, NM(453), SITE(73039)); }); truthy(t110367) ? t110367 : Value(less(get(c2_52318, NM(481), SITE(73040)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_52317 = add(({ const Value t110368 = self; ({ const Value t110369[] = {Value(((num(get(hit2_52313, NM(77), SITE(73041))) - num(s2_52311)) - half5_52316)), Value(half5_52316), Value((num(v_52312) - num(get(hit2_52313, NM(167), SITE(73042)))))}; invoke(t110368, NM(534), SITE(73043), t110369, uint32_t(3)); }); }), Value(1.0));
for (Walk t110370(get(T4_52315, NM(183), SITE(73044))); t110370.next();) { Value o_52319 = t110370.now();
if (((less(get(o_52319, NM(114), SITE(73045)), Value(0.0), 0) && !truthy(get(o_52319, NM(523), SITE(73046)))) && less(get(o_52319, NM(167), SITE(73047)), Value(3.0), 1))) {
{
double d_52320 = (num(get(o_52319, NM(77), SITE(73048))) - num(s2_52311));
if (((d_52320 < 0.0) || less(Value(d_52320), add(Value(G.FAR_775), v_52312), 1))) {
continue;
}
double tm_52321 = ({ double t110372 = (d_52320 - (num(({ Value t110371 = get(o_52319, NM(58), SITE(73049)); add(t110371, get(T4_52315, NM(58), SITE(73050))); })) / 2.0)); (t110372 / num(add(v_52312, get(o_52319, NM(167), SITE(73051))))); });
if ((less(Value(tm_52321), need3_52317, 0) && (tm_52321 > (-0.2)))) {
{
if ((({ Value t110374 = get(T4_52315, NM(123), SITE(73052)); (num(t110374) - num(({ const Value t110373 = get(self, NM(1443), SITE(73053)); truthy(t110373) ? t110373 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t110375 = get(self, NM(2277), SITE(73054)); const Value t110377 = get(t110375, NM(856), SITE(73055)); const double t110378 = (num(t110377) + 1.0); set(t110375, NM(856), Value(t110378), SITE(73056)); t110378; });
}
(void)({ const Value t110379 = get(T4_52315, NM(123), SITE(73057)); set(self, NM(1443), t110379, SITE(73058)); t110379; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// third 23922
Value w8013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53430 = c[0]; Value v_53431 = c[1]; 
bool over21_53432 = less(get(self, NM(924), SITE(76404)), Value(1.6), 1);
bool slow5_53433 = false; bool block7_53434 = false;
for (Walk t113477(get(self, NM(183), SITE(76405))); t113477.next();) { Value q2_53435 = t113477.now();
{
if (truthy(({ const bool t113478 = less(get(q2_53435, NM(114), SITE(76406)), Value(0.0), 0); t113478 ? Value(t113478) : get(q2_53435, NM(523), SITE(76407)); }))) {
continue;
}
double d_53436 = (num(get(q2_53435, NM(77), SITE(76408))) - num(s2_53430)); double g_53437 = (std::fabs(d_53436) - (num(({ Value t113479 = get(q2_53435, NM(58), SITE(76409)); add(t113479, get(self, NM(58), SITE(76410))); })) / 2.0)); double dv2_53438 = ((d_53436 > 0.0) ? (num(v_53431) - num(get(q2_53435, NM(167), SITE(76411)))) : (num(get(q2_53435, NM(167), SITE(76412))) - num(v_53431)));
if (((less(get(q2_53435, NM(53), SITE(76413)), Value(0.5), 1) && less(get(q2_53435, NM(53), SITE(76414)), Value(1.5), 0)) || equal(get(q2_53435, NM(519), SITE(76415)), Value(1.0)))) {
{
if (((((d_53436 > 0.0) && (dv2_53438 > 0.4)) && (g_53437 < Jmax(13.0, (dv2_53438 * 2.8)))) || (less(get(self, NM(924), SITE(76416)), Value(1.2), 1) && (g_53437 < (3.0 + ((d_53436 < 0.0) ? (0.06 * num(v_53431)) : 0.0)))))) {
(void)(slow5_53433 = true);
}
}
}
if ((less(get(q2_53435, NM(53), SITE(76417)), Value(1.45), 1) || equal(get(q2_53435, NM(519), SITE(76418)), Value(2.0)))) {
{
if ((over21_53432 ? (((d_53436 > 0.0) && (dv2_53438 > 0.0)) && ((g_53437 / dv2_53438) < 1.2)) : ((g_53437 < 2.5) || ((dv2_53438 > 0.0) && ((g_53437 / dv2_53438) < ((d_53436 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53434 = true);
}
}
}
}
}
return Value(((slow5_53433 && !block7_53434) ? 2.0 : 1.0));
}
// tracks 29232
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54285 = c[0]; 
Value R3_54286 = get(({ const Value t115510 = get(self, NM(4), SITE(78112)); ({ const Value t115511[] = {X_54285}; invoke(t115510, NM(87), SITE(78113), t115511, uint32_t(1)); }); }), NM(90), SITE(78114));
return Value(!!truthy(({ Value t115513; t115513 = ({ const Value t115514 = get(R3_54286, NM(1133), SITE(78115)); if (t115514.none()) goto L115512; ({ const Value t115515[] = {Value(function(w8257, "", 1, {self}, 2))}; invoke(t115514, NM(55), SITE(78116), t115515, uint32_t(1)); }); }); L115512: t115513; })));
}
// function 29614
Value w8317(const Call& c) { (void)c;     Value a2_54465 = c[0]; 
return (truthy(({ const Value t115893 = ({ const Value t115892 = a2_54465; !truthy(t115892) ? t115892 : Value(!truthy(get(a2_54465, NM(928), SITE(78405)))); }); !truthy(t115893) ? t115893 : lengthOf(get(get(a2_54465, NM(601), SITE(78406)), NM(1494), SITE(78407)), SITE(78408)); })) ? a2_54465 : null);
}
// keep 29731
static Sleeper g8332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54511 = c[0]; Value k_54512 = c[1]; 
Value p_54513 = get(self, NM(221), SITE(78593));
{ for (; ; ) {
{
if (truthy(get(self, NM(2818), SITE(78594)))) {
{
(void)({ const double t116093 = (-num(get(p_54513, NM(77), SITE(78595)))); set(k_54512, NM(114), Value(t116093), SITE(78596)); t116093; });
(void)({ const Value t116095 = ({ const Value t116094 = TX(790); set(k_54512, NM(458), t116094, SITE(78597)); t116094; }); set(k_54512, NM(113), t116095, SITE(78598)); t116095; });
(void)(co_await Each{({ const Value t116096 = S37_54511; ({ const Value t116097[] = {Value(function(w8333, "", 0, {self}, 2)), Value(60.0)}; invoke(t116096, NM(935), SITE(78599), t116097, uint32_t(2)); }); })});
(void)({ const double t116098 = 0.0; set(k_54512, NM(458), Value(t116098), SITE(78600)); t116098; });
(void)(co_await Each{({ const Value t116099 = k_54512; ({ const Value t116100[] = {TX(926), Value(2.4)}; invoke(t116099, NM(922), SITE(78601), t116100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116101 = k_54512; ({ const Value t116102[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t116101, NM(922), SITE(78602), t116102, uint32_t(3)); }); })});
continue;
}
}
Value a2_54514 = element(get(self, NM(554), SITE(78603)), 0.0);
if (truthy(({ const Value t116108 = ({ const Value t116106 = ({ const Value t116103 = a2_54514; !truthy(t116103) ? t116103 : get(a2_54514, NM(431), SITE(78604)); }); !truthy(t116106) ? t116106 : Value(less(({ const Value t116104[] = {Value(({ Value t116105 = get(a2_54514, NM(7), SITE(78605)); (num(t116105) - num(get(p_54513, NM(863), SITE(78606)))); }))}; call(G.abs5_1042, undefined, t116104, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t116108) ? t116108 : Value(({ Value t116107 = get(a2_54514, NM(111), SITE(78607)); equal(t116107, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t116109 = (-num(get(p_54513, NM(77), SITE(78608)))); set(k_54512, NM(114), Value(t116109), SITE(78609)); t116109; });
(void)(co_await Each{({ const Value t116110 = k_54512; ({ const Value t116111[] = {(truthy(get(self, NM(2817), SITE(78611))) ? ({ const Value t116112 = S37_54511; ({ const Value t116113[] = {TX(180), TX(58)}; invoke(t116112, NM(919), SITE(78610), t116113, uint32_t(2)); }); }) : TX(60)), ({ const Value t116114 = S37_54511; ({ const Value t116115[] = {Value(0.8), Value(1.8)}; invoke(t116114, NM(115), SITE(78612), t116115, uint32_t(2)); }); })}; invoke(t116110, NM(922), SITE(78613), t116111, uint32_t(2)); }); })});
if (truthy(({ const bool t116118 = !truthy(get(self, NM(2817), SITE(78614))); !t116118 ? Value(t116118) : ({ const Value t116116 = S37_54511; ({ const Value t116117[] = {Value(0.5)}; invoke(t116116, NM(221), SITE(78615), t116117, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116119 = k_54512; ({ const Value t116120[] = {TX(959), Value(1.0)}; invoke(t116119, NM(922), SITE(78616), t116120, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_54515 = Value(function(w8334, "busy3", 0, {self}, 2)); Value r_54516 = ({ const Value t116121 = S37_54511; invoke(t116121, NM(126), SITE(78617), nullptr, uint32_t(0)); });
if (less(r_54516, Value(0.22), 0)) {
{
(void)({ const Value t116122 = get(p_54513, NM(77), SITE(78618)); set(k_54512, NM(114), t116122, SITE(78619)); t116122; });
(void)(co_await Each{({ const Value t116123 = k_54512; ({ const Value t116124[] = {TX(470), ({ const Value t116125 = S37_54511; ({ const Value t116126[] = {Value(1.0), Value(3.0)}; invoke(t116125, NM(115), SITE(78620), t116126, uint32_t(2)); }); })}; invoke(t116123, NM(922), SITE(78621), t116124, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116127 = k_54512; ({ const Value t116128[] = {TX(180), ({ const Value t116129 = S37_54511; ({ const Value t116130[] = {Value(1.0), Value(4.0)}; invoke(t116129, NM(115), SITE(78622), t116130, uint32_t(2)); }); }), made(SHAPE(183), {get(p_54513, NM(77), SITE(78623))})}; invoke(t116127, NM(922), SITE(78624), t116128, uint32_t(3)); }); })});
(void)({ const double t116131 = (-num(get(p_54513, NM(77), SITE(78625)))); set(k_54512, NM(114), Value(t116131), SITE(78626)); t116131; });
}
} else {
if (less(r_54516, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t116132 = k_54512; ({ const Value t116133[] = {TX(1217), Value(3.4)}; invoke(t116132, NM(922), SITE(78627), t116133, uint32_t(2)); }); })});
}
} else {
{
Value T4_54517 = ({ Value t116136 = get(S37_54511, NM(122), SITE(78628)); add(t116136, ({ const Value t116134 = S37_54511; ({ const Value t116135[] = {Value(3.0), Value(9.0)}; invoke(t116134, NM(115), SITE(78629), t116135, uint32_t(2)); }); })); }); Value o_54518 = ({ const Value t116137 = S37_54511; ({ const Value t116138[] = {TX(60), TX(941), TX(59), TX(692), TX(180), TX(60), TX(762), TX(925)}; invoke(t116137, NM(919), SITE(78630), t116138, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t116139 = k_54512; ({ const Value t116140[] = {o_54518, Value(function(w8335, "", 0, {busy3_54515, S37_54511, T4_54517}, 2)), made(SHAPE(104), {(equal(o_54518, TX(59)) ? TX(59) : (equal(o_54518, TX(925)) ? TX(693) : (equal(o_54518, TX(692)) ? TX(781) : ({ 0.0; undefined; }))))})}; invoke(t116139, NM(922), SITE(78631), t116140, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 30438
Value w8358(const Call& c) { (void)c;     Value K_54610 = c[0]; Value i_54611 = c[1]; Value B12_54612 = c[2]; Value T4_54613 = c[3]; 
(void)({ const Value t116526 = B12_54612; ({ const Value t116527[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t116528 = T4_54613; ({ const Value t116529[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t116528, NM(633), SITE(78855), t116529, uint32_t(1)); }); })}; invoke(t116526, NM(214), SITE(78856), t116527, uint32_t(5)); }); });
(void)({ const Value t116530 = B12_54612; ({ const Value t116531[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t116532 = T4_54613; ({ const Value t116533[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t116532, NM(633), SITE(78857), t116533, uint32_t(1)); }); })}; invoke(t116530, NM(214), SITE(78858), t116531, uint32_t(5)); }); });
(void)({ const Value t116534 = T4_54613; ({ const Value t116535[] = {B12_54612}; invoke(t116534, NM(419), SITE(78859), t116535, uint32_t(1)); }); });
(void)({ const Value t116536 = B12_54612; ({ const Value t116537[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t116538 = T4_54613; ({ const Value t116539[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116538, NM(633), SITE(78860), t116539, uint32_t(1)); }); })}; invoke(t116536, NM(278), SITE(78861), t116537, uint32_t(2)); }); });
for (Walk t116540(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t116540.next();) { Value x_54614 = t116540.now();
(void)({ const Value t116541 = B12_54612; ({ const Value t116542[] = {Value((num(x_54614) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t116543 = T4_54613; ({ const Value t116544[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116543, NM(633), SITE(78862), t116544, uint32_t(1)); }); })}; invoke(t116541, NM(214), SITE(78863), t116542, uint32_t(5)); }); });
}
(void)({ const Value t116545 = B12_54612; ({ const Value t116546[] = {TX(6721), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t116547 = K_54610; ({ const Value t116548[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t116547, NM(233), SITE(78864), t116548, uint32_t(2)); }); }), Value(700.0)}; invoke(t116545, NM(37), SITE(78865), t116546, uint32_t(6)); }); });
(void)({ const Value t116549 = B12_54612; ({ const Value t116550[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t116551 = T4_54613; ({ const Value t116552[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t116551, NM(633), SITE(78866), t116552, uint32_t(1)); }); })}; invoke(t116549, NM(214), SITE(78867), t116550, uint32_t(5)); }); });
return undefined;
}
// behind 30776
Value w8397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54784 = c[0]; Value i_54785 = c[1]; Value things20_54786 = c[2]; Value m3_54787 = c[3]; 
Value b_54788 = ({ const Value t117232 = self; ({ const Value t117233[] = {g_54784, i_54785, m3_54787}; invoke(t117232, NM(555), SITE(79622), t117233, uint32_t(3)); }); });
return Value(!truthy(({ const Value t117234 = things20_54786; ({ const Value t117235[] = {Value(function(w8398, "", 1, {b_54788}, 2))}; invoke(t117234, NM(55), SITE(79623), t117235, uint32_t(1)); }); })));
}
// function 35635
static Sleeper g8502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55095 = c[0]; 
Value s2_55096 = ({ const Value t118693 = S37_55095; ({ const Value t118694[] = {TX(12), TX(9)}; invoke(t118693, NM(919), SITE(80714), t118694, uint32_t(2)); }); }); Value a2_55097 = ({ const Value t118695 = S37_55095; ({ const Value t118696[] = {({ const Value t118697 = S37_55095; ({ const Value t118698[] = {TX(672), TX(886), TX(39)}; invoke(t118697, NM(919), SITE(80715), t118698, uint32_t(3)); }); }), s2_55096}; invoke(t118695, NM(920), SITE(80716), t118696, uint32_t(2)); }); }); Value b_55098 = ({ const Value t118699 = S37_55095; ({ const Value t118700[] = {TX(1226), get(a2_55097, NM(7), SITE(80717)), add(get(S37_55095, NM(108), SITE(80718)), Value(0.08)), made(SHAPE(257), {({ const Value t118701 = S37_55095; ({ const Value t118702[] = {TX(430), TX(940), TX(80), TX(835)}; invoke(t118701, NM(919), SITE(80719), t118702, uint32_t(4)); }); }), ({ const Value t118703 = S37_55095; ({ const Value t118704[] = {Value(0.4)}; invoke(t118703, NM(221), SITE(80720), t118704, uint32_t(1)); }); })})}; invoke(t118699, NM(927), SITE(80721), t118700, uint32_t(4)); }); });
(void)({ const double t118705 = 4.0; set(a2_55097, NM(143), Value(t118705), SITE(80722)); t118705; });
(void)({ const Value t118708 = ({ const Value t118706 = S37_55095; ({ const Value t118707[] = {TX(80), TX(430)}; invoke(t118706, NM(919), SITE(80723), t118707, uint32_t(2)); }); }); set(a2_55097, NM(144), t118708, SITE(80724)); t118708; });
(void)({ const double t118709 = 1.0; set(a2_55097, NM(141), Value(t118709), SITE(80725)); t118709; });
Value roll4_55099 = Value(function(w8503, "roll4", 2, {a2_55097, b_55098, S37_55095}, 0));
if (truthy(({ const Value t118710 = S37_55095; ({ const Value t118711[] = {Value(0.3)}; invoke(t118710, NM(221), SITE(80726), t118711, uint32_t(1)); }); }))) {
(void)({ const Value t118712 = S37_55095; ({ const Value t118713[] = {TX(949), Value((-20.0)), a2_55097}; invoke(t118712, NM(902), SITE(80727), t118713, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118714[] = {get(S37_55095, NM(7), SITE(80728))}; call(roll4_55099, undefined, t118714, uint32_t(1)); })});
(void)({ const double t118715 = 0.0; set(a2_55097, NM(458), Value(t118715), SITE(80729)); t118715; });
(void)(co_await Each{({ const Value t118716 = a2_55097; ({ const Value t118717[] = {TX(60), Value(1.0)}; invoke(t118716, NM(922), SITE(80730), t118717, uint32_t(2)); }); })});
(void)({ const Value t118718 = a2_55097; const Value t118720 = get(t118718, NM(7), SITE(80731)); const Value t118721 = add(t118720, Value(0.5)); set(t118718, NM(7), t118721, SITE(80732)); t118721; });
(void)(co_await Each{({ const Value t118722 = a2_55097; ({ const Value t118723[] = {TX(674), ({ const Value t118724 = S37_55095; ({ const Value t118725[] = {Value(6.0), Value(10.0)}; invoke(t118724, NM(115), SITE(80733), t118725, uint32_t(2)); }); }), made(SHAPE(104), {TX(814)})}; invoke(t118722, NM(922), SITE(80734), t118723, uint32_t(3)); }); })});
if (truthy(({ const Value t118726 = S37_55095; ({ const Value t118727[] = {Value(0.4)}; invoke(t118726, NM(221), SITE(80735), t118727, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118728 = a2_55097; ({ const Value t118729[] = {TX(1115), ({ const Value t118730 = S37_55095; ({ const Value t118731[] = {Value(5.0), Value(12.0)}; invoke(t118730, NM(115), SITE(80736), t118731, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value((-1.0))})}; invoke(t118728, NM(922), SITE(80737), t118729, uint32_t(3)); }); })});
(void)({ const Value t118732 = S37_55095; ({ const Value t118733[] = {TX(2101), Value((-26.0)), a2_55097}; invoke(t118732, NM(902), SITE(80738), t118733, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t118734 = S37_55095; ({ const Value t118735[] = {Value(0.3)}; invoke(t118734, NM(221), SITE(80739), t118735, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118736 = a2_55097; ({ const Value t118737[] = {TX(675), Value(7.0), made(SHAPE(104), {TX(1036)})}; invoke(t118736, NM(922), SITE(80740), t118737, uint32_t(3)); }); })});
}
(void)({ const Value t118738 = get(b_55098, NM(7), SITE(80741)); set(a2_55097, NM(7), t118738, SITE(80742)); t118738; });
(void)(co_await Each{({ const Value t118739[] = {(equal(s2_55096, TX(12)) ? add(element(get(S37_55095, NM(322), SITE(80743)), 1.0), Value(3.0)) : Value((num(element(get(S37_55095, NM(322), SITE(80744)), 0.0)) - 3.0)))}; call(roll4_55099, undefined, t118739, uint32_t(1)); })});
co_return undefined;
}
Value w8502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 37463
Value w8635(const Call& c) { (void)c; Value self = c.self;  const Value L3_55500 = c.fn->held_()[0]; const bool near13_55502 = truthy(c.fn->held_()[1]);  Value who4_55504 = c[0]; Value t120784 = c[1]; if (t120784.undef()) t120784 = Value(0.0); Value seat3_55505 = t120784; 
(void)({ const Value t120785 = L3_55500; ({ const Value t120786[] = {TX(1127), Value((-16.0)), self}; invoke(t120785, NM(902), SITE(82274), t120786, uint32_t(3)); }); });
(void)({ const Value t120787 = L3_55500; ({ const Value t120788[] = {TX(1066), Value((-15.0)), self, Value(1.3)}; invoke(t120787, NM(902), SITE(82275), t120788, uint32_t(4)); }); });
Value a2_55506 = ({ const Value t120789 = L3_55500; ({ const Value t120790[] = {who4_55504, Value(({ Value t120791 = add(get(self, NM(7), SITE(82276)), Value(0.3)); (num(t120791) - (num(seat3_55505) * 0.9)); })), ({ Value t120792 = get(self, NM(84), SITE(82277)); add(t120792, Value(((near13_55502 ? (-0.05) : 0.05) * num(seat3_55505)))); })}; invoke(t120789, NM(448), SITE(82278), t120790, uint32_t(3)); }); });
(void)({ const Value t120793 = ({ Value t120797 = get(L3_55500, NM(873), SITE(82281)); Value t120798 = get(a2_55506, NM(7), SITE(82282)); f1476(t120797, a2_55506, t120798, get(a2_55506, NM(108), SITE(82283)), undefined); }); const Value t120794 = listOf(t120793); ({ const Value t120795 = element(t120794, 0.0); set(a2_55506, NM(7), t120795, SITE(82279)); t120795; }); ({ const Value t120796 = element(t120794, 1.0); set(a2_55506, NM(108), t120796, SITE(82280)); t120796; }); t120793; });
return a2_55506;
}
// snd 37488
Value w8640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55509 = c[0]; Value t120821 = c[1]; if (t120821.undef()) t120821 = Value((-14.0)); Value dB_55510 = t120821; Value t120822 = c[2]; if (t120822.undef()) t120822 = self; Value at14_55511 = t120822; Value t120823 = c[3]; if (t120823.undef()) t120823 = Value(0.0); Value wait_55512 = t120823; 
double dull_55513 = 0.0;
if (truthy(get(get(self, NM(873), SITE(82301)), NM(917), SITE(82302)))) {
{
(void)(dull_55513 = (truthy(({ const Value t120829 = ({ Value t120825; t120825 = ({ const Value t120826 = get(self, NM(890), SITE(82303)); if (t120826.none()) goto L120824; get(t120826, NM(94), SITE(82304)); }); L120824: t120825; }); !truthy(t120829) ? t120829 : ({ const Value t120827 = G.DULL_1173; ({ const Value t120828[] = {k_55509}; invoke(t120827, NM(57), SITE(82305), t120828, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_55513) && !truthy(({ const Value t120830 = G.RADIO_1174; ({ const Value t120831[] = {k_55509}; invoke(t120830, NM(57), SITE(82306), t120831, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_55510 = Value(({ Value t120832 = dB_55510; (num(t120832) - (truthy(dull_55513) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t120833 = get(get(self, NM(873), SITE(82307)), NM(924), SITE(82308)); ({ const Value t120834[] = {made(SHAPE(1456), {k_55509, dB_55510, ({ const Value t120838 = ({ Value t120836; t120836 = ({ const Value t120837 = at14_55511; if (t120837.none()) goto L120835; get(t120837, NM(7), SITE(82309)); }); L120835: t120836; }); !t120838.none() ? t120838 : get(self, NM(7), SITE(82310)); }), ({ const Value t120842 = ({ Value t120840; t120840 = ({ const Value t120841 = at14_55511; if (t120841.none()) goto L120839; get(t120841, NM(108), SITE(82311)); }); L120839: t120840; }); !t120842.none() ? t120842 : get(self, NM(108), SITE(82312)); }), wait_55512, Value(dull_55513)})}; invoke(t120833, NM(2), SITE(82313), t120834, uint32_t(1)); }); });
return undefined;
}
// function 37500
Value w8642(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_55517 = c.fn->held_()[0];   
return ({ const Value t120846 = get(get(self, NM(873), SITE(82317)), NM(2845), SITE(82318)); ({ const Value t120847[] = {q2_55517}; invoke(t120846, NM(496), SITE(82319), t120847, uint32_t(1)); }); });
}
// function 37739
Value w8667(const Call& c) { (void)c;     Value a2_55615 = c[0]; 
return Value((((!truthy(get(a2_55615, NM(936), SITE(82729))) && !truthy(get(a2_55615, NM(952), SITE(82730)))) && !truthy(get(a2_55615, NM(431), SITE(82731)))) && !truthy(get(a2_55615, NM(928), SITE(82732)))));
}
// function 37839
Value w8690(const Call& c) { (void)c;   const Value H6_55663 = c.fn->held_()[0];  Value p_55676 = c[0]; 
return element(element(H6_55663, get(p_55676, NM(49), SITE(82921))), 0.0);
}
// function 37841
Value w8693(const Call& c) { (void)c;   const Value L3_55667 = c.fn->held_()[0];  Value q2_55680 = c[0]; 
return Value(({ Value t121456 = element(get(q2_55680, NM(182), SITE(82927)), 0.0); equal(t121456, element(get(element(L3_55667, 0.0), NM(182), SITE(82928)), 0.0)); }));
}
// function 37841
Value w8694(const Call& c) { (void)c;     Value q2_55681 = c[0]; 
return element(get(q2_55681, NM(182), SITE(82929)), 1.0);
}
// function 39872
Value w8867(const Call& c) { (void)c;     Value q2_56697 = c[0]; 
return get(q2_56697, NM(108), SITE(84456));
}
// draw 41374
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value x_56880 = c[0]; Value w_56881 = c[1]; Value h4_56882 = c[2]; Value r_56883 = c[3]; 
Value g_56884 = ({ const Value t123857 = x_56880; ({ const Value t123858[] = {Value(0.0), Value(0.0), Value(0.0), h4_56882}; invoke(t123857, NM(265), SITE(84653), t123858, uint32_t(4)); }); });
(void)({ const Value t123859 = listed({listed({TX(6870), Value(0.0)}), listed({TX(6871), Value(0.35)}), listed({TX(6872), Value(0.6)}), listed({TX(5921), Value(0.8)}), listed({TX(6873), Value(1.0)})}); ({ const Value t123860[] = {Value(function(w8907, "", 1, {g_56884}, 2))}; invoke(t123859, NM(21), SITE(84654), t123860, uint32_t(1)); }); });
(void)({ const Value t123861 = g_56884; set(x_56880, NM(25), t123861, SITE(84655)); t123861; });
(void)({ const Value t123862 = x_56880; ({ const Value t123863[] = {Value(0.0), Value(0.0), w_56881, h4_56882}; invoke(t123862, NM(44), SITE(84656), t123863, uint32_t(4)); }); });
(void)({ const Value t123864[] = {x_56880, w_56881, h4_56882, Value(0.82), Value(0.1), TX(6874), r_56883}; call(G.hills_1256, undefined, t123864, uint32_t(7)); });
(void)({ const Value t123865[] = {x_56880, w_56881, h4_56882, Value(0.92), Value(0.08), TX(6875), r_56883}; call(G.hills_1256, undefined, t123865, uint32_t(7)); });
return undefined;
}
// raised 44771
Value w9004(const Call& c) { (void)c;     Value R3_57180 = c[0]; Value q2_57181 = c[1]; 
Value P14_57182 = ({ const Value t124539 = ({ const Value t124537 = ({ const Value t124536 = get(R3_57180, NM(999), SITE(85012)); invoke(t124536, NM(1056), SITE(85013), nullptr, uint32_t(0)); }); ({ const Value t124538[] = {regex(TX(1388), "")}; invoke(t124537, NM(20), SITE(85014), t124538, uint32_t(1)); }); }); ({ const Value t124540[] = {Value(function(w9005, "", 1, {}, 2))}; invoke(t124539, NM(16), SITE(85015), t124540, uint32_t(1)); }); }); const Value t124541 = listOf(element(P14_57182, 0.0)); Value sx_57183 = element(t124541, 0.0); Value sy_57184 = element(t124541, 1.0); double n3_57185 = (num(lengthOf(P14_57182, SITE(85016))) - 1.0); double w_57186 = (num(get(q2_57181, NM(80), SITE(85017))) * 9.0); Value L3_57187 = listed({listed({sx_57183, sy_57184}), listed({add(sx_57183, Value(27.0)), add(sy_57184, Value(2.0))}), listed({add(add(sx_57183, Value(37.0)), Value(w_57186)), ({ Value t124542 = add(sy_57184, Value(31.0)); add(t124542, Value((num(get(q2_57181, NM(880), SITE(85018))) * 100.0))); })})}); Value l_57189 = ({ const Value t124543 = P14_57182; ({ const Value t124544[] = {Value(function(w9007, "", 2, {Value(n3_57185), q2_57181, L3_57187}, 2))}; invoke(t124543, NM(16), SITE(85019), t124544, uint32_t(1)); }); });
Value e_57190 = element(l_57189, n3_57185); Value b_57191 = element(l_57189, (n3_57185 - 1.0)); double d_57192 = ({ const double t124548 = ({ double t124547 = ({ Value t124545 = element(e_57190, 0.0); (num(t124545) - num(element(b_57191, 0.0))); }); Jhypot(t124547, ({ Value t124546 = element(e_57190, 1.0); (num(t124546) - num(element(b_57191, 1.0))); })); }); truthy(t124548) ? t124548 : 1.0; }); double ux_57193 = (({ Value t124549 = element(e_57190, 0.0); (num(t124549) - num(element(b_57191, 0.0))); }) / d_57192); double uy_57194 = (({ Value t124550 = element(e_57190, 1.0); (num(t124550) - num(element(b_57191, 1.0))); }) / d_57192); Value t_57195 = Value(function(w9008, "t", 1, {}, 2)); Value open11_57197 = (truthy(get(q2_57181, NM(2857), SITE(85021))) ? Value(0.0) : get(q2_57181, NM(635), SITE(85020)));
return made(SHAPE(1504), {f1608(({ const Value t124553 = ({ const Value t124551 = l_57189; ({ const Value t124552[] = {t_57195}; invoke(t124551, NM(16), SITE(85022), t124552, uint32_t(1)); }); }); ({ const Value t124554[] = {TX(197)}; invoke(t124553, NM(17), SITE(85023), t124554, uint32_t(1)); }); })), ({ Arr* t124555 = array(2); spread(t124555, (less(open11_57197, Value(0.3), 1) ? ({ const Value t124558 = ({ const Value t124556 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t124557[] = {Value(function(w9011, "", 1, {open11_57197, t_57195, e_57190, Value(ux_57193), Value(uy_57194)}, 2))}; invoke(t124556, NM(16), SITE(85024), t124557, uint32_t(1)); }); }); ({ const Value t124559[] = {f1608(glue({f9010(1.0, (-2.0), 1.7, t_57195, e_57190, ux_57193, uy_57194), TX(197), f9010(5.0, (-7.0), 1.5, t_57195, e_57190, ux_57193, uy_57194)}))}; invoke(t124558, NM(386), SITE(85025), t124559, uint32_t(1)); }); }) : Value(array()))); t124555->push(f1608(glue({f9010((-1.0), 0.0, 3.9, t_57195, e_57190, ux_57193, uy_57194), TX(197), f9010(5.5, 0.0, 4.6, t_57195, e_57190, ux_57193, uy_57194)}))); Value{t124555}; })});
}
// spud 46114
Value w9024(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1567;
}
// hub 46154
Value w9059(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1505;
}
// function 47097
Value w9220(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57955 = c.fn->held_()[0]; const Value ph_57952 = c.fn->held_()[1]; const Value C5_57956 = c.fn->held_()[2]; const Value P14_57954 = c.fn->held_()[3]; const double turn5_57957 = num(c.fn->held_()[4]); const Value W8_57950 = c.fn->held_()[5];  Value x_57959 = c[0]; Value y_57960 = c[1]; 
Value m3_57961 = ({ const Value t125856[] = {add(Value((num(x_57959) * 0.4)), s2_57955), Value(({ double t125857 = (num(y_57960) * 0.4); (t125857 + (num(ph_57952) * 0.01)); }))}; call(G.fb_1376, undefined, t125856, uint32_t(2)); }); Value f3_57962 = ({ const Value t125858[] = {Value((num(x_57959) * 1.3)), add(Value((num(y_57960) * 1.3)), s2_57955)}; call(G.fb_1376, undefined, t125858, uint32_t(2)); }); Value f22_57963 = ({ const Value t125859[] = {Value((num(x_57959) * 3.2)), add(Value((num(y_57960) * 3.2)), s2_57955)}; call(G.fb_1376, undefined, t125859, uint32_t(2)); });
Value X_57964 = add(x_57959, Value((0.03 * num(m3_57961)))); Value Y_57965 = add(y_57960, Value((0.015 * num(f3_57962))));
for (Walk t125860(C5_57956); t125860.next();) { const Value t125861 = listOf(t125860.now()); Value cx_57969 = element(t125861, 0.0); Value cy_57970 = element(t125861, 1.0); Value k_57971 = element(t125861, 2.0);
{
double dx_57972 = (num(X_57964) - num(cx_57969)); double dy_57973 = ((num(Y_57965) - num(cy_57970)) * 1.1); double d2_57974 = (((dx_57972 * dx_57972) + (dy_57973 * dy_57973)) / (((num(P14_57954) * num(P14_57954)) * 0.1) * num(k_57971)));
if ((d2_57974 < 6.0)) {
{
double a2_57975 = (((-turn5_57957) * num(k_57971)) * std::exp((-d2_57974))); double ca_57976 = std::cos(a2_57975); double sa_57977 = std::sin(a2_57975);
(void)(X_57964 = Value((num(add(cx_57969, Value((dx_57972 * ca_57976)))) - (dy_57973 * sa_57977))));
(void)(Y_57965 = add(cy_57970, Value((((dx_57972 * sa_57977) + (dy_57973 * ca_57976)) / 1.1))));
}
}
}
}
Value e_57966 = ({ const Value t125862[] = {Value(({ double t125863 = Jmin(num(x_57959), (num(W8_57950) - num(x_57959))); (t125863 / (num(W8_57950) * 0.2)); }))}; call(G.clamp4_220, undefined, t125862, uint32_t(1)); }); double d_57967 = ({ double t125866 = ({ double t125865 = (({ double t125864 = (0.54 + (0.05 * num(m3_57961))); (t125864 - num(Y_57965)); }) * 5.0); (t125865 + (0.35 * num(f3_57962))); }); (t125866 + (0.2 * num(f22_57963))); }); double b_57968 = ({ double t125867 = (0.2 + (0.08 * num(m3_57961))); (t125867 + (0.03 * num(f3_57962))); });
(void)(G.A_1378 = Value(({ double t125874 = ({ double t125872 = ({ Value t125870 = ({ const Value t125868[] = {Value(d_57967), Value((-0.1)), Value(0.6)}; call(G.ease_223, undefined, t125868, uint32_t(3)); }); (num(t125870) * num(({ const Value t125869[] = {y_57960, Value((b_57968 - 0.07)), Value((b_57968 + 0.09))}; call(G.ease_223, undefined, t125869, uint32_t(3)); }))); }); (t125872 * num(({ const Value t125871[] = {e_57966}; call(G.S5_1367, undefined, t125871, uint32_t(1)); }))); }); (t125874 * num(({ const Value t125873[] = {Value((0.95 + (0.5 * num(m3_57961))))}; call(G.clamp4_220, undefined, t125873, uint32_t(1)); }))); })));
(void)(G.H2_1379 = Value(({ double t125878 = ({ double t125876 = (0.1 * num(({ const Value t125875[] = {Value(d_57967), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t125875, uint32_t(3)); }))); (t125876 + (0.02 * num(f3_57962))); }); (t125878 + (0.012 * num(({ const Value t125877[] = {Value((num(x_57959) * 0.8)), Value((num(y_57960) * 0.8))}; call(G.wo_1377, undefined, t125877, uint32_t(2)); })))); })));
(void)(G.O_1380 = ({ const Value t125879[] = {Value(({ double t125881 = (0.62 - (1.0 * (num(y_57960) - 0.2))); (t125881 + (0.22 * num(({ const Value t125880[] = {Value(d_57967), Value(0.5), Value(2.4)}; call(G.ease_223, undefined, t125880, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t125879, uint32_t(1)); }));
return undefined;
}
// function 47215
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58137 = c.fn->held_()[0]; const Value s1_58138 = c.fn->held_()[1]; const Value ph_58131 = c.fn->held_()[2]; const double ca_58134 = num(c.fn->held_()[3]); const double sa_58135 = num(c.fn->held_()[4]); const Value k_58136 = c.fn->held_()[5];  Value U2_58139 = c[0]; Value Z6_58140 = c[1]; Value lod_58141 = c[2]; 
Value m3_58142 = ({ const Value t126047[] = {add(Value((num(U2_58139) * 0.14)), s0_58137), ({ Value t126048 = add(Value((num(Z6_58140) * 0.14)), s1_58138); add(t126048, Value((num(ph_58131) * 0.004))); })}; call(G.fb_1376, undefined, t126047, uint32_t(2)); }); Value n3_58143 = ({ const Value t126049[] = {add(Value((num(U2_58139) * 0.8)), s1_58138), Value((num(Z6_58140) * 0.8))}; call(G.fb_1376, undefined, t126049, uint32_t(2)); }); double x_58144 = ({ double t126052 = ({ double t126051 = ({ double t126050 = (num(U2_58139) * ca_58134); (t126050 + (num(Z6_58140) * sa_58135)); }); (t126051 + (0.11 * num(m3_58142))); }); (t126052 + (0.02 * num(n3_58143))); }); double y_58145 = ({ double t126054 = ({ double t126053 = ((-num(U2_58139)) * sa_58135); (t126053 + (num(Z6_58140) * ca_58134)); }); (t126054 + (0.11 * num(m3_58142))); }); Value g_58146 = ({ const Value t126055[] = {add(Value(((x_58144 * num(k_58136)) * 0.15)), s0_58137), add(Value(((y_58145 * num(k_58136)) * 0.105)), s1_58138)}; call(G.wo_1377, undefined, t126055, uint32_t(2)); }); Value big3_58147 = ({ const Value t126056[] = {({ Value t126058 = ({ const Value t126057[] = {add(add(Value((num(U2_58139) * 0.15)), s1_58138), Value(0.3)), add(Value((num(Z6_58140) * 0.15)), s0_58137)}; call(G.fb_1376, undefined, t126057, uint32_t(2)); }); add(t126058, Value((0.22 * num(n3_58143)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_223, undefined, t126056, uint32_t(3)); }); double q2_58148 = ({ double t126060 = ({ double t126059 = (num(g_58146) - 0.55); (t126059 + (0.2 * num(n3_58143))); }); (t126060 + (0.16 * (num(big3_58147) - 0.6))); });
(void)(G.A_1378 = Value((num(({ const Value t126061[] = {Value(0.5), ({ const Value t126062[] = {Value(q2_58148), Value(0.0), Value(0.24)}; call(G.ease_223, undefined, t126062, uint32_t(3)); }), lod_58141}; call(G.mix3_221, undefined, t126061, uint32_t(3)); })) * num(big3_58147))));
(void)(G.H2_1379 = Value((0.06 * q2_58148)));
(void)(G.O_1380 = Value((0.04 + ((0.62 * num(({ const Value t126063[] = {Value(q2_58148), Value(0.06), Value(0.46)}; call(G.ease_223, undefined, t126063, uint32_t(3)); }))) * num(lod_58141)))));
return undefined;
}
// function 47254
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58195 = c.fn->held_()[0]; const Value s1_58196 = c.fn->held_()[1]; const Value ph_58194 = c.fn->held_()[2];  Value U2_58197 = c[0]; Value Z6_58198 = c[1]; Value lod_58199 = c[2]; 
Value m3_58200 = ({ const Value t126107[] = {add(Value((num(U2_58197) * 0.034)), s0_58195), ({ Value t126108 = add(Value((num(Z6_58198) * 0.05)), s1_58196); add(t126108, Value((num(ph_58194) * 0.004))); })}; call(G.fb_1376, undefined, t126107, uint32_t(2)); }); Value n3_58201 = ({ const Value t126109[] = {({ Value t126110 = add(Value((num(U2_58197) * 0.1)), s1_58196); add(t126110, Value((0.1 * num(m3_58200)))); }), Value((num(Z6_58198) * 0.15))}; call(G.fb_1376, undefined, t126109, uint32_t(2)); }); Value f3_58202 = ({ const Value t126111[] = {Value(({ double t126112 = (num(U2_58197) * 0.27); (t126112 + (0.1 * num(n3_58201))); })), add(Value((num(Z6_58198) * 0.4)), s0_58195)}; call(G.fb_1376, undefined, t126111, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126113[] = {Value((0.95 + (0.25 * num(m3_58200))))}; call(G.clamp4_220, undefined, t126113, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t126114[] = {Value(({ double t126116 = (0.52 + (0.75 * num(m3_58200))); (t126116 + (({ double t126115 = (0.42 * num(n3_58201)); (t126115 + (0.26 * num(f3_58202))); }) * num(lod_58199))); }))}; call(G.clamp4_220, undefined, t126114, uint32_t(1)); }));
return undefined;
}
// function 47805
Value w9264(const Call& c) { (void)c;     Value r_58322 = c[0]; Value i_58323 = c[1]; 
(void)({ const Value t126263 = i_58323; set(r_58322, NM(1186), t126263, SITE(85481)); t126263; });
return undefined;
}
// broken 49272
Value w9350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58759 = c[0]; Value col_58760 = c[1]; Value y_58761 = c[2]; 
(void)({ const Value t127840 = c2_58759; invoke(t127840, NM(159), SITE(87053), nullptr, uint32_t(0)); });
(void)({ const Value t127841 = c2_58759; ({ const Value t127842[] = {Value(0.0), y_58761}; invoke(t127841, NM(166), SITE(87054), t127842, uint32_t(2)); }); });
(void)({ const Value t127843 = c2_58759; ({ const Value t127844[] = {Value(0.0), Value((num(y_58761) - 0.8))}; invoke(t127843, NM(165), SITE(87055), t127844, uint32_t(2)); }); });
(void)({ const Value t127845 = c2_58759; ({ const Value t127846[] = {Value(0.0), Value((num(y_58761) - 0.9)), Value(0.08), Value((num(y_58761) - 0.9))}; invoke(t127845, NM(212), SITE(87056), t127846, uint32_t(4)); }); });
(void)({ const Value t127847 = c2_58759; invoke(t127847, NM(163), SITE(87057), nullptr, uint32_t(0)); });
(void)({ const Value t127848 = c2_58759; invoke(t127848, NM(159), SITE(87058), nullptr, uint32_t(0)); });
(void)({ const Value t127849 = c2_58759; ({ const Value t127850[] = {Value(0.0), y_58761}; invoke(t127849, NM(166), SITE(87059), t127850, uint32_t(2)); }); });
(void)({ const Value t127851 = c2_58759; ({ const Value t127852[] = {Value((-0.3)), add(y_58761, Value(0.05)), Value((-0.52)), add(y_58761, Value(0.42))}; invoke(t127851, NM(212), SITE(87060), t127852, uint32_t(4)); }); });
(void)({ const Value t127853 = c2_58759; ({ const Value t127854[] = {Value((-0.34)), add(y_58761, Value(0.3))}; invoke(t127853, NM(165), SITE(87061), t127854, uint32_t(2)); }); });
(void)({ const Value t127855 = c2_58759; ({ const Value t127856[] = {Value((-0.2)), add(y_58761, Value(0.5))}; invoke(t127855, NM(165), SITE(87062), t127856, uint32_t(2)); }); });
(void)({ const Value t127857 = c2_58759; ({ const Value t127858[] = {Value(0.0), add(y_58761, Value(0.28))}; invoke(t127857, NM(165), SITE(87063), t127858, uint32_t(2)); }); });
(void)({ const Value t127859 = c2_58759; ({ const Value t127860[] = {Value(0.2), add(y_58761, Value(0.5))}; invoke(t127859, NM(165), SITE(87064), t127860, uint32_t(2)); }); });
(void)({ const Value t127861 = c2_58759; ({ const Value t127862[] = {Value(0.34), add(y_58761, Value(0.3))}; invoke(t127861, NM(165), SITE(87065), t127862, uint32_t(2)); }); });
(void)({ const Value t127863 = c2_58759; ({ const Value t127864[] = {Value(0.52), add(y_58761, Value(0.42))}; invoke(t127863, NM(165), SITE(87066), t127864, uint32_t(2)); }); });
(void)({ const Value t127865 = c2_58759; ({ const Value t127866[] = {Value(0.3), add(y_58761, Value(0.05)), Value(0.0), y_58761}; invoke(t127865, NM(212), SITE(87067), t127866, uint32_t(4)); }); });
(void)({ const Value t127867 = c2_58759; invoke(t127867, NM(164), SITE(87068), nullptr, uint32_t(0)); });
(void)({ const Value t127868 = col_58760; set(c2_58759, NM(25), t127868, SITE(87069)); t127868; });
(void)({ const Value t127869 = c2_58759; invoke(t127869, NM(161), SITE(87070), nullptr, uint32_t(0)); });
(void)({ const Value t127870 = c2_58759; invoke(t127870, NM(163), SITE(87071), nullptr, uint32_t(0)); });
return undefined;
}
// function 49974
Value w9402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59021 = c.fn->held_()[0]; const Value z_59028 = c.fn->held_()[1]; const Value here3_59023 = c.fn->held_()[2]; const double X_59027 = num(c.fn->held_()[3]); const Value S37_59025 = c.fn->held_()[4]; Box* i_59026 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_59029 = ({ Value t128888 = get(K_59021, NM(181), SITE(87838)); (num(t128888) / num(add(z_59028, get(K_59021, NM(285), SITE(87839))))); }); const Value t128889 = K_59021; needObject(t128889); Value c2_59030 = get(t128889, NM(128), SITE(87840));
(void)({ const Value t128890 = c2_59030; invoke(t128890, NM(31), SITE(87841), nullptr, uint32_t(0)); });
(void)({ const Value t128892 = ({ const Value t128891[] = {get(here3_59023, NM(2895), SITE(87842)), Value(1.4), Value(2.4)}; call(G.ease_223, undefined, t128891, uint32_t(3)); }); set(c2_59030, NM(45), t128892, SITE(87843)); t128892; });
(void)({ const Value t128893 = c2_59030; ({ const Value t128894[] = {({ const Value t128895 = K_59021; ({ const Value t128896[] = {Value(X_59027), z_59028}; invoke(t128895, NM(296), SITE(87844), t128896, uint32_t(2)); }); }), ({ const Value t128897 = K_59021; ({ const Value t128898[] = {({ const Value t128899 = get(self, NM(4), SITE(87845)); ({ const Value t128900[] = {Value(X_59027)}; invoke(t128899, NM(40), SITE(87846), t128900, uint32_t(1)); }); }), z_59028}; invoke(t128897, NM(297), SITE(87847), t128898, uint32_t(2)); }); })}; invoke(t128893, NM(180), SITE(87848), t128894, uint32_t(2)); }); });
(void)({ const Value t128901 = c2_59030; ({ const Value t128902[] = {Value(m3_59029), Value((-m3_59029))}; invoke(t128901, NM(155), SITE(87849), t128902, uint32_t(2)); }); });
(void)({ const double t128903 = (0.9 / m3_59029); set(c2_59030, NM(162), Value(t128903), SITE(87850)); t128903; });
(void)({ const Value t128905 = ({ const Value t128904 = TX(82); set(c2_59030, NM(157), t128904, SITE(87851)); t128904; }); set(c2_59030, NM(156), t128905, SITE(87852)); t128905; });
(void)({ const Value t128906 = get(K_59021, NM(239), SITE(87853)); set(c2_59030, NM(158), t128906, SITE(87854)); t128906; });
(void)({ const Value t128907 = self; ({ const Value t128908[] = {c2_59030, Value(function(w9403, "", 2, {K_59021, z_59028, self}, 2)), ({ const Value t128909[] = {S37_59025, Value(1342.0), i_59026->v}; call(G.hash_224, undefined, t128909, uint32_t(3)); }), Value(1.0)}; invoke(t128907, NM(2204), SITE(87855), t128908, uint32_t(4)); }); });
(void)({ const Value t128910 = c2_59030; invoke(t128910, NM(38), SITE(87856), nullptr, uint32_t(0)); });
return undefined;
}
// bench 51544
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value p_60216 = c[0]; Value t131131 = c[1]; if (t131131.undef()) t131131 = Value(object()); Value s2_60217 = t131131; 
(void)({ const Value t131132 = p_60216; ({ const Value t131133[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t131132, NM(315), SITE(89595), t131133, uint32_t(3)); }); });
for (Walk t131134(listed({Value(0.06), Value(1.46)})); t131134.next();) { Value a2_60218 = t131134.now();
(void)({ const Value t131135 = p_60216; ({ const Value t131136[] = {a2_60218, Value(0.0), Value(0.08), Value(0.8), G.OLD_1497}; invoke(t131135, NM(126), SITE(89596), t131136, uint32_t(5)); }); });
}
(void)({ const Value t131137 = p_60216; ({ const Value t131138[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7017)}; invoke(t131137, NM(126), SITE(89597), t131138, uint32_t(5)); }); });
(void)({ const Value t131139 = p_60216; ({ const Value t131140[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t131141 = p_60216; ({ const Value t131142[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7018)}), listed({Value(1.0), TX(4238)})}; invoke(t131141, NM(236), SITE(89598), t131142, uint32_t(6)); }); })}; invoke(t131139, NM(126), SITE(89599), t131140, uint32_t(5)); }); });
for (Walk t131143(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t131143.next();) { const Value t131144 = listOf(t131143.now()); Value a2_60219 = element(t131144, 0.0); Value b_60220 = element(t131144, 1.0);
(void)({ const Value t131145 = p_60216; ({ const Value t131146[] = {listed({listed({a2_60219, Value(0.868)}), listed({b_60220, Value(0.866)})}), TX(7019), Value(0.012)}; invoke(t131145, NM(183), SITE(89600), t131146, uint32_t(3)); }); });
}
(void)({ const Value t131147 = p_60216; ({ const Value t131148[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3835)}; invoke(t131147, NM(126), SITE(89601), t131148, uint32_t(5)); }); });
(void)({ const Value t131149 = p_60216; ({ const Value t131150[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1499}; invoke(t131149, NM(112), SITE(89602), t131150, uint32_t(4)); }); });
return undefined;
}
// plant2 51808
Value w9572(const Call& c) { (void)c;     Value p_60344 = c[0]; Value t131570 = c[1]; if (t131570.undef()) t131570 = Value(object()); Value s2_60345 = t131570; 
Value g_60346 = ({ const Value t131571 = get(s2_60345, NM(2259), SITE(89842)); !t131571.none() ? t131571 : Value(0.5); }); double n3_60347 = (4.0 + Jround((6.0 * num(g_60346))));
(void)({ const Value t131572 = p_60344; ({ const Value t131573[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131572, NM(315), SITE(89843), t131573, uint32_t(3)); }); });
(void)({ const Value t131574 = p_60344; ({ const Value t131575[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7121)}; invoke(t131574, NM(221), SITE(89844), t131575, uint32_t(2)); }); });
{ double i_60348 = 0.0;
for (; (i_60348 < n3_60347); (i_60348 = (i_60348 + 1.0))) {
{
double a2_60349 = (((i_60348 / (n3_60347 - 1.0)) - 0.5) * 2.1); double L3_60350 = ({ double t131577 = ((0.35 + (0.55 * num(g_60346))) * (1.0 - (0.25 * std::fabs(a2_60349)))); (t131577 + (0.05 * Jmod(i_60348, 3.0))); }); double sw_60351 = (std::sin(({ double t131579 = (num(({ const Value t131578 = get(s2_60345, NM(122), SITE(89845)); truthy(t131578) ? t131578 : Value(0.0); })) * 0.9); (t131579 + i_60348); })) * 0.01); double x_60352 = ((std::sin(a2_60349) * L3_60350) + sw_60351); double y_60353 = (0.25 + (std::cos(a2_60349) * L3_60350));
(void)({ const Value t131580 = p_60344; ({ const Value t131581[] = {glue({TX(7122), ({ const Value t131582 = Value((x_60352 * 0.35)); ({ const Value t131583[] = {Value(3.0)}; invoke(t131582, NM(174), SITE(89846), t131583, uint32_t(1)); }); }), TX(197), ({ const Value t131584 = Value((y_60353 * 0.9)); ({ const Value t131585[] = {Value(3.0)}; invoke(t131584, NM(174), SITE(89847), t131585, uint32_t(1)); }); }), TX(197), ({ const Value t131586 = Value(x_60352); ({ const Value t131587[] = {Value(3.0)}; invoke(t131586, NM(174), SITE(89848), t131587, uint32_t(1)); }); }), TX(197), ({ const Value t131588 = Value(y_60353); ({ const Value t131589[] = {Value(3.0)}; invoke(t131588, NM(174), SITE(89849), t131589, uint32_t(1)); }); }), TX(1525), ({ const Value t131590 = Value((x_60352 * 0.7)); ({ const Value t131591[] = {Value(3.0)}; invoke(t131590, NM(174), SITE(89850), t131591, uint32_t(1)); }); }), TX(197), ({ const Value t131592 = Value((y_60353 * 0.62)); ({ const Value t131593[] = {Value(3.0)}; invoke(t131592, NM(174), SITE(89851), t131593, uint32_t(1)); }); }), TX(7123)}), (truthy(double(i32(i_60348) & i32(1.0))) ? TX(7124) : TX(7125)), TX(7126), Value(0.006)}; invoke(t131580, NM(217), SITE(89852), t131581, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 52043
Value w9605(const Call& c) { (void)c;   const Value G16_60400 = c.fn->held_()[0]; const Value p_60399 = c.fn->held_()[1]; const Value hx7_60404 = c.fn->held_()[2]; const Value hy2_60405 = c.fn->held_()[3]; const double a2_60406 = num(c.fn->held_()[4]);  Value p3_60411 = c[0]; 
return f9602(Value(function(w9606, "", 1, {G16_60400}, 2)), p_60399, hx7_60404, hy2_60405, G16_60400, a2_60406);
}
// C5 52102
Value f9621(Value a2_60467, Value b_60468, bool late3_60464) { 
return (late3_60464 ? b_60468 : a2_60467);
}
// sack 52180
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value p_60491 = c[0]; Value t131882 = c[1]; if (t131882.undef()) t131882 = Value(0.55); Value h4_60492 = t131882; 
(void)({ const Value t131883 = p_60491; ({ const Value t131884[] = {glue({TX(1643), Value(((-num(h4_60492)) * 0.36)), TX(7204), Value(((-num(h4_60492)) * 0.46)), TX(197), Value((num(h4_60492) * 0.5)), TX(197), Value(((-num(h4_60492)) * 0.22)), TX(197), Value((num(h4_60492) * 0.82)), TX(1894), Value(((-num(h4_60492)) * 0.28)), TX(197), h4_60492, TX(1891), Value((num(h4_60492) * 0.28)), TX(1894), Value((num(h4_60492) * 0.22)), TX(197), Value((num(h4_60492) * 0.82)), TX(1525), Value((num(h4_60492) * 0.46)), TX(197), Value((num(h4_60492) * 0.5)), TX(197), Value((num(h4_60492) * 0.36)), TX(6691)}), TX(7205), G.INK4_1558, Value(0.01)}; invoke(t131883, NM(217), SITE(90016), t131884, uint32_t(4)); }); });
{ double n3_60493 = 0.0;
for (; (n3_60493 < 5.0); (n3_60493 = (n3_60493 + 1.0))) {
(void)({ const Value t131886 = p_60491; ({ const Value t131887[] = {listed({listed({Value(((-num(h4_60492)) * 0.34)), Value((num(h4_60492) * (0.12 + (n3_60493 * 0.15))))}), listed({Value((num(h4_60492) * 0.34)), Value((num(h4_60492) * (0.1 + (n3_60493 * 0.15))))})}), TX(7206), Value(0.007)}; invoke(t131886, NM(183), SITE(90017), t131887, uint32_t(3)); }); });
} }
(void)({ const Value t131888 = p_60491; ({ const Value t131889[] = {TX(7207), Value(0.0), Value((num(h4_60492) * 0.34)), Value((num(h4_60492) * 0.18)), TX(7208)}; invoke(t131888, NM(122), SITE(90018), t131889, uint32_t(5)); }); });
for (Walk t131890(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t131890.next();) { const Value t131891 = listOf(t131890.now()); Value a2_60494 = element(t131891, 0.0); Value b_60495 = element(t131891, 1.0);
(void)({ const Value t131892 = p_60491; ({ const Value t131893[] = {Value((num(a2_60494) * num(h4_60492))), Value((num(b_60495) * num(h4_60492))), Value(function(w9629, "", 1, {h4_60492}, 2))}; invoke(t131892, NM(431), SITE(90019), t131893, uint32_t(3)); }); });
}
return undefined;
}
// limitMag 53936
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60896 = c[0]; 
return Value(({ Value t132605 = ({ const Value t132603[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t132604[] = {get(L3_60896, NM(352), SITE(90439)), Value((-3.5)), Value((-17.0))}; call(G.ease_223, undefined, t132604, uint32_t(3)); })), 0.72))}; call(G.mix3_221, undefined, t132603, uint32_t(3)); }); (num(t132605) - (1.6 * num(get(L3_60896, NM(325), SITE(90440))))); }));
}
// spotOf 54857
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value w_61302 = c[0]; Value s2_61303 = c[1]; Value t_61304 = c[2]; Value d_61305 = c[3]; Value el2_61306 = c[4]; Value here3_61307 = c[5]; 
Value a2_61308 = ({ Value t133426; t133426 = ({ const Value t133428 = get(({ const Value t133427[] = {w_61302}; call(G.heavenOf_1438, undefined, t133427, uint32_t(1)); }), NM(90), SITE(91018)); if (t133428.none()) goto L133425; get(t133428, NM(95), SITE(91019)); }); L133425: t133426; });
if (truthy(({ const Value t133430 = ({ const bool t133429 = !truthy(a2_61308); t133429 ? Value(t133429) : get(get(w_61302, NM(78), SITE(91020)), NM(848), SITE(91021)); }); truthy(t133430) ? t133430 : Value(less(el2_61306, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_61309 = ({ const Value t133431[] = {Value(({ const double t133434 = ({ Value t133432 = get(a2_61308, NM(568), SITE(91022)); Value t133433 = get(a2_61308, NM(175), SITE(91023)); Jmax(Jmax(num(t133432), num(t133433)), (0.8 * num(get(a2_61308, NM(1170), SITE(91024))))); }); truthy(t133434) ? t133434 : 0.0; }))}; call(G.clamp4_220, undefined, t133431, uint32_t(1)); }); double back5_61310 = ({ Value t133437 = ({ const Value t133435[] = {Value((-std::cos(num(d_61305)))), Value((-0.2)), Value(0.5)}; call(G.ease_223, undefined, t133435, uint32_t(3)); }); Jmax(Jmax(num(t133437), (0.85 * num(({ const Value t133436[] = {el2_61306, Value(26.0), Value(44.0)}; call(G.ease_223, undefined, t133436, uint32_t(3)); })))), 0.55); });
return Value(({ double t133446 = ({ double t133443 = ({ double t133439 = (num(dark5_61309) * back5_61310); (t133439 * num(({ const Value t133438[] = {el2_61306, Value(3.0), Value(10.0)}; call(G.ease_223, undefined, t133438, uint32_t(3)); }))); }); (t133443 * num(({ const Value t133440[] = {({ const Value t133441[] = {get(w_61302, NM(106), SITE(91025)), Value(884.0), Value(({ double t133442 = (num(s2_61303) / 7000.0); (t133442 + (num(t_61304) * 0.8)); }))}; call(G.noise_225, undefined, t133441, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_223, undefined, t133440, uint32_t(3)); }))); }); (t133446 * (1.0 - num(({ const Value t133444[] = {({ const Value t133445 = get(here3_61307, NM(103), SITE(91026)); truthy(t133445) ? t133445 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t133444, uint32_t(3)); })))); }));
}
// villa 59382
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K_61492 = c[0]; Value i_61493 = c[1]; Value T4_61494 = c[2]; 
Value A3_61495 = ({ const Value t133832[] = {K_61492, i_61493, T4_61494, Value(20.0)}; call(G.across_1766, undefined, t133832, uint32_t(4)); });
if (!truthy(A3_61495)) {
return undefined;
}
Value P14_61496 = ({ const Value t133833[] = {K_61492, ({ Obj* t133834 = object(2); copyInto(t133834, get(A3_61495, NM(830), SITE(91237))); t133834->put(NM(235), Value((num(get(get(A3_61495, NM(830), SITE(91238)), NM(235), SITE(91239))) * 1.15))); Value{t133834}; }), made(SHAPE(183), {Value((less(({ const Value t133835 = T4_61494; ({ const Value t133836[] = {Value(1.0)}; invoke(t133835, NM(126), SITE(91240), t133836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133833, uint32_t(3)); }); Value q2_61497 = ({ Value t133839 = G.SKIN4_1761; element(t133839, double(i32((num(({ const Value t133837 = T4_61494; ({ const Value t133838[] = {Value(2.0)}; invoke(t133837, NM(126), SITE(91241), t133838, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_61498 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t133840 = P14_61496; ({ const Value t133841[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1763}; invoke(t133840, NM(82), SITE(91242), t133841, uint32_t(5)); }); });
(void)({ const Value t133842 = P14_61496; ({ const Value t133843[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t133842, NM(82), SITE(91243), t133843, uint32_t(5)); }); });
(void)({ const Value t133844 = P14_61496; ({ const Value t133845[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_61498, Value(Jmax(1.0, (0.8 * num(get(P14_61496, NM(235), SITE(91244))))))}; invoke(t133844, NM(246), SITE(91245), t133845, uint32_t(3)); }); });
(void)({ const Value t133846 = P14_61496; ({ const Value t133847[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_61497}; invoke(t133846, NM(82), SITE(91246), t133847, uint32_t(5)); }); });
(void)({ const Value t133848 = P14_61496; ({ const Value t133849[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_61493, NM(106), SITE(91247))}; invoke(t133848, NM(254), SITE(91248), t133849, uint32_t(9)); }); });
(void)({ const Value t133850 = P14_61496; ({ const Value t133851[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61493, NM(106), SITE(91249)), Value(3.0))}; invoke(t133850, NM(254), SITE(91250), t133851, uint32_t(9)); }); });
(void)({ const Value t133852 = P14_61496; ({ const Value t133853[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61493, NM(106), SITE(91251)), Value(4.0))}; invoke(t133852, NM(254), SITE(91252), t133853, uint32_t(9)); }); });
(void)({ const Value t133854 = P14_61496; ({ const Value t133855[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t133856 = P14_61496; ({ const Value t133857[] = {G.TERRA_1762}; invoke(t133856, NM(249), SITE(91253), t133857, uint32_t(1)); }); })}; invoke(t133854, NM(245), SITE(91254), t133855, uint32_t(2)); }); });
(void)({ const Value t133858 = P14_61496; ({ const Value t133859[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_61497}; invoke(t133858, NM(82), SITE(91255), t133859, uint32_t(5)); }); });
(void)({ const Value t133860 = P14_61496; ({ const Value t133861[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t133862 = P14_61496; ({ const Value t133863[] = {G.TERRA_1762}; invoke(t133862, NM(249), SITE(91256), t133863, uint32_t(1)); }); })}; invoke(t133860, NM(245), SITE(91257), t133861, uint32_t(2)); }); });
{ double e_61499 = 0.0;
for (; (e_61499 < 5.0); (e_61499 = (e_61499 + 1.0))) {
(void)({ const Value t133865 = P14_61496; ({ const Value t133866[] = {listed({listed({Value(((-7.0) + (e_61499 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_61499 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_61499 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_61499 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_61499 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t133865, NM(245), SITE(91258), t133866, uint32_t(3)); }); });
} }
(void)({ const Value t133867 = P14_61496; ({ const Value t133868[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_61498, Value(1.0)}; invoke(t133867, NM(246), SITE(91259), t133868, uint32_t(3)); }); });
for (Walk t133869(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t133869.next();) { const Value t133870 = listOf(t133869.now()); Value a2_61500 = element(t133870, 0.0); Value h4_61501 = element(t133870, 1.0);
(void)({ const Value t133871[] = {P14_61496, a2_61500, Value(7.0), h4_61501, Value(double(i32(num(a2_61500)) & i32(3.0)))}; call(G.cypress_1769, undefined, t133871, uint32_t(5)); });
}
for (Walk t133872(listed({Value((-25.0)), Value(24.0)})); t133872.next();) { Value a2_61502 = t133872.now();
(void)({ const Value t133873[] = {P14_61496, a2_61502, Value(8.0), Value(9.0), Value(double(i32(num(a2_61502)) & i32(7.0)))}; call(G.palm_1770, undefined, t133873, uint32_t(5)); });
}
(void)({ const Value t133874 = P14_61496; ({ const Value t133875[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(82), Value(1.0)}; invoke(t133874, NM(261), SITE(91260), t133875, uint32_t(5)); }); });
(void)({ const Value t133876 = P14_61496; ({ const Value t133877[] = {Value(56.0), Value(0.0), Value(23.0), TX(82), Value(3.0)}; invoke(t133876, NM(261), SITE(91261), t133877, uint32_t(5)); }); });
(void)({ const Value t133878 = P14_61496; ({ const Value t133879[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t133878, NM(252), SITE(91262), t133879, uint32_t(3)); }); });
{ double e_61503 = 0.0;
for (; (e_61503 < 8.0); (e_61503 = (e_61503 + 1.0))) {
(void)({ const Value t133881 = P14_61496; ({ const Value t133882[] = {Value(((-42.0) + (e_61503 * 12.0))), Value(6.0), Value(1.5), G.WARM4_392, Value(0.9)}; invoke(t133881, NM(257), SITE(91263), t133882, uint32_t(5)); }); });
} }
(void)({ const Value t133883[] = {K_61492, P14_61496, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_403, undefined, t133883, uint32_t(6)); });
return undefined;
}
// function 60137
Value w9879(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_61968 = c.fn->held_()[0];  Value K_61969 = c[0]; Value n3_61970 = c[1]; Value z_61971 = c[2]; Value i0_61972 = c[3]; Value N8_61973 = c[4]; Value x02_61974 = c[5]; Value dx_61975 = c[6]; Value SP_61976 = c[7]; Value Y_61977 = c[8]; 
(void)({ const Value t135237[] = {K_61969, n3_61970, z_61971, i0_61972, N8_61973, x02_61974, dx_61975, SP_61976, Y_61977}; call(first3_61968, undefined, t135237, uint32_t(9)); });
if (((!truthy(get(({ Value t135238 = get(K_61969, NM(372), SITE(92123)); element(t135238, get(K_61969, NM(373), SITE(92124))); }), NM(1509), SITE(92125))) && !truthy(get(({ Value t135239 = get(K_61969, NM(372), SITE(92126)); element(t135239, get(K_61969, NM(375), SITE(92127))); }), NM(1509), SITE(92128)))) || !truthy(element(G.rows_1788, z_61971)))) {
return undefined;
}
for (Walk t135240(element(G.rows_1788, z_61971)); t135240.next();) { Value zz_61978 = t135240.now();
(void)f160(K_61969, made(SHAPE(426), {zz_61978, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_61978, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_61978), Value(10.0), Value(true), Value(function(w9880, "has", 1, {}, 2)), Value(function(w9881, "draw", 3, {}, 2))}));
}
return undefined;
}
// r 60179
Value w9889(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62001 = c.fn->held_()[0]; const Value e_62027 = c.fn->held_()[1];  Value n3_62033 = c[0]; 
return ({ const Value t135392[] = {get(i_62001, NM(106), SITE(92216)), e_62027, n3_62033}; call(G.hash_224, undefined, t135392, uint32_t(3)); });
}
// function 60591
Value w9946(const Call& c) { (void)c;     Value R3_62286 = c[0]; 
return Value((truthy(get(R3_62286, NM(2879), SITE(92612))) ? 1.0 : 0.0));
}
// species 61077
Value w9988(const Call& c) { (void)c;     Value r_62434 = c[0]; 
return (less(r_62434, Value(0.8), 0) ? listed({TX(1774), Value(10.0), Value(21.0)}) : (less(r_62434, Value(0.88), 0) ? listed({TX(105), Value(8.0), Value(16.0)}) : (less(r_62434, Value(0.94), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))));
}
// snowcat 61589
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62729 = c[0]; Value q2_62730 = c[1]; Value T4_62731 = c[2]; 
if (!truthy(({ const Value t136874[] = {K_62729}; call(G.snowy3_1855, undefined, t136874, uint32_t(1)); }))) {
return undefined;
}
Value g_62732 = (less(get(get(K_62729, NM(171), SITE(93152)), NM(352), SITE(93153)), Value((-1.0)), 0) ? ({ const Value t136875[] = {K_62729, Value(50.0), Value(2.4), Value((num(({ const Value t136876 = T4_62731; ({ const Value t136877[] = {Value(1.0)}; invoke(t136876, NM(126), SITE(93151), t136877, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136875, uint32_t(4)); }) : made(SHAPE(1611), {Value(0.0), Value(1.0)})); const Value t136881 = listOf(({ const Value t136878 = T4_62731; ({ const Value t136879[] = {({ Value t136880 = get(q2_62730, NM(77), SITE(93154)); add(t136880, get(g_62732, NM(7), SITE(93155))); })}; invoke(t136878, NM(53), SITE(93156), t136879, uint32_t(1)); }); })); Value x_62733 = element(t136881, 0.0); Value y_62734 = element(t136881, 1.0); Value P14_62735 = ({ Value t136883 = ({ Obj* t136882 = object(3); copyInto(t136882, T4_62731); t136882->put(NM(7), x_62733); t136882->put(NM(8), y_62734); Value{t136882}; }); f126(K_62729, t136883, made(SHAPE(183), {get(g_62732, NM(114), SITE(93157))})); });
(void)({ const Value t136884 = P14_62735; ({ const Value t136885[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t136884, NM(245), SITE(93158), t136885, uint32_t(2)); }); });
(void)({ const Value t136886 = P14_62735; ({ const Value t136887[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t136886, NM(82), SITE(93159), t136887, uint32_t(5)); }); });
(void)({ const Value t136888 = P14_62735; ({ const Value t136889[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t136890 = K_62729; ({ const Value t136891[] = {({ const Value t136892 = K_62729; ({ const Value t136893[] = {({ const Value t136894 = get(K_62729, NM(171), SITE(93160)); ({ const Value t136895[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t136894, NM(267), SITE(93161), t136895, uint32_t(1)); }); }), G.WARM4_392, Value((0.4 * num(get(get(K_62729, NM(171), SITE(93162)), NM(203), SITE(93163)))))}; invoke(t136892, NM(234), SITE(93164), t136893, uint32_t(3)); }); })}; invoke(t136890, NM(233), SITE(93165), t136891, uint32_t(1)); }); })}; invoke(t136888, NM(245), SITE(93166), t136889, uint32_t(2)); }); });
(void)({ const Value t136896 = P14_62735; ({ const Value t136897[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_62735, NM(235), SITE(93167))))))}; invoke(t136896, NM(246), SITE(93168), t136897, uint32_t(3)); }); });
(void)({ const Value t136898 = P14_62735; ({ const Value t136899[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t136898, NM(245), SITE(93169), t136899, uint32_t(2)); }); });
(void)({ const Value t136900 = P14_62735; ({ const Value t136901[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t136900, NM(82), SITE(93170), t136901, uint32_t(5)); }); });
(void)({ const Value t136902 = P14_62735; ({ const Value t136903[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t136902, NM(257), SITE(93171), t136903, uint32_t(6)); }); });
(void)({ const Value t136904 = P14_62735; ({ const Value t136905[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t136904, NM(259), SITE(93172), t136905, uint32_t(6)); }); });
return undefined;
}
// head3 62213
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62986 = c[0]; Value x_62987 = c[1]; Value y_62988 = c[2]; Value r_62989 = c[3]; Value n3_62990 = c[4]; 
Value l_62991 = Value(array());
{ double e_62992 = 0.0;
for (; less(Value(e_62992), n3_62990, 0); (e_62992 = (e_62992 + 1.0))) {
{
double a2_62993 = ({ double t137360 = (e_62992 / num(n3_62990)); (t137360 * G.TAU34_1881); }); double k_62994 = (num(r_62989) * ({ double t137362 = (truthy(double(i32(e_62992) & i32(1.0))) ? 0.8 : 1.04); (t137362 + (0.14 * (num(({ const Value t137361[] = {s2_62986, Value(e_62992), n3_62990}; call(G.hash_224, undefined, t137361, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t137363 = l_62991; ({ const Value t137364[] = {listed({add(x_62987, Value((std::cos(a2_62993) * k_62994))), Value(Jmax(0.02, num(add(y_62988, Value(((std::sin(a2_62993) * k_62994) * 0.8))))))})}; invoke(t137363, NM(2), SITE(93417), t137364, uint32_t(1)); }); });
}
} }
return l_62991;
}
// bikers 63413
Value w10212(const Call& c) { (void)c;     Value K_63548 = c[0]; Value q2_63549 = c[1]; Value T4_63550 = c[2]; 
double n3_63551 = (2.0 + double(i32((num(({ const Value t139207 = T4_63550; ({ const Value t139208[] = {Value(1.0)}; invoke(t139207, NM(126), SITE(94598), t139208, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_63552 = 0.0;
for (; (j_63552 < n3_63551); (j_63552 = (j_63552 + 1.0))) {
(void)({ const Value t139210 = K_63548; ({ const Value t139211[] = {made(SHAPE(434), {TX(1288), ({ Value t139212 = get(q2_63549, NM(77), SITE(94599)); add(t139212, Value((j_63552 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t139215 = listed({TX(7488), TX(7489), TX(6596), TX(7490)}); element(t139215, double(i32((num(({ const Value t139213 = T4_63550; ({ const Value t139214[] = {Value((10.0 + j_63552))}; invoke(t139213, NM(126), SITE(94600), t139214, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63549, NM(108), SITE(94601)), get(get(K_63548, NM(119), SITE(94602)), NM(40), SITE(94603))}; invoke(t139210, NM(1475), SITE(94604), t139211, uint32_t(3)); }); });
} }
{ double j_63553 = 0.0;
for (; (j_63553 < Jmin(3.0, n3_63551)); (j_63553 = (j_63553 + 1.0))) {
(void)({ const Value t139217 = K_63548; ({ const Value t139218[] = {Value(({ double t139219 = (num(get(q2_63549, NM(77), SITE(94605))) - 1.4); (t139219 + (j_63553 * 2.9)); })), Value((num(get(q2_63549, NM(108), SITE(94606))) - 0.6)), ({ Obj* t139220 = object(7); copyInto(t139220, ({ const Value t139221 = K_63548; ({ const Value t139222[] = {({ Value t139223 = get(q2_63549, NM(110), SITE(94607)); add(t139223, Value(j_63553)); })}; invoke(t139221, NM(353), SITE(94608), t139222, uint32_t(1)); }); })); t139220->put(NM(130), TX(6617)); t139220->put(NM(131), TX(7491)); t139220->put(NM(132), (truthy(double(i32(j_63553) & i32(1.0))) ? TX(7492) : TX(7372))); t139220->put(NM(113), ({ Value t139224 = listed({TX(61), TX(59), TX(61)}); element(t139224, j_63553); })); t139220->put(NM(57), ((j_63553 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t139220->put(NM(114), Value((truthy(double(i32(j_63553) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139220}; })}; invoke(t139217, NM(125), SITE(94609), t139218, uint32_t(3)); }); });
} }
return undefined;
}
// dry 64720
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value e_64045 = c[0]; 
return ({ const Value t140186 = ({ const Value t140185[] = {e_64045}; call(G.day4_1997, undefined, t140185, uint32_t(1)); }); !truthy(t140186) ? t140186 : Value(less(get(get(e_64045, NM(120), SITE(95175)), NM(103), SITE(95176)), Value(0.1), 0)); });
}
// shade3 65753
Value w10384(const Call& c) { (void)c;     Value K_64254 = c[0]; Value P14_64255 = c[1]; Value l_64256 = c[2]; Value d_64257 = c[3]; Value al_64258 = c[4]; 
Value c2_64259 = get(K_64254, NM(128), SITE(95345));
(void)({ const Value t140478 = c2_64259; invoke(t140478, NM(31), SITE(95346), nullptr, uint32_t(0)); });
(void)({ const Value t140479 = P14_64255; ({ const Value t140480[] = {l_64256}; invoke(t140479, NM(244), SITE(95347), t140480, uint32_t(1)); }); });
(void)({ const Value t140481 = c2_64259; invoke(t140481, NM(290), SITE(95348), nullptr, uint32_t(0)); });
(void)({ const Value t140482 = P14_64255; ({ const Value t140483[] = {d_64257, al_64258}; invoke(t140482, NM(250), SITE(95349), t140483, uint32_t(2)); }); });
(void)({ const Value t140484 = c2_64259; invoke(t140484, NM(38), SITE(95350), nullptr, uint32_t(0)); });
return undefined;
}
// sternwheeler 66619
Value w10464(const Call& c) { Globals& G = *now_; (void)c;     Value K_64772 = c[0]; Value i_64773 = c[1]; Value T4_64774 = c[2]; 
Value o_64775 = ({ const Value t142014[] = {K_64772, i_64773, T4_64774, Value(2.6), Value(900.0)}; call(G.afloat2_1767, undefined, t142014, uint32_t(5)); });
if (!truthy(o_64775)) {
return undefined;
}
Value P14_64776 = ({ const Value t142015[] = {K_64772, get(o_64775, NM(830), SITE(96279)), made(SHAPE(1583), {get(o_64775, NM(114), SITE(96280)), Value(Jmax(1.0, (1.5 / num(get(o_64775, NM(235), SITE(96281))))))})}; call(G.kit3_2039, undefined, t142015, uint32_t(3)); }); Value W8_64777 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t142016 = P14_64776; ({ const Value t142017[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_64777}; invoke(t142016, NM(245), SITE(96282), t142017, uint32_t(2)); }); });
(void)({ const Value t142018 = P14_64776; ({ const Value t142019[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_64777}; invoke(t142018, NM(82), SITE(96283), t142019, uint32_t(5)); }); });
(void)({ const Value t142020 = P14_64776; ({ const Value t142021[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_64777}; invoke(t142020, NM(82), SITE(96284), t142021, uint32_t(5)); }); });
(void)({ const Value t142022 = P14_64776; ({ const Value t142023[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_64777}; invoke(t142022, NM(82), SITE(96285), t142023, uint32_t(5)); }); });
for (Walk t142024(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t142024.next();) { const Value t142025 = listOf(t142024.now()); Value a2_64779 = element(t142025, 0.0); Value b_64780 = element(t142025, 1.0); Value n3_64781 = element(t142025, 2.0);
(void)({ const Value t142026 = P14_64776; ({ const Value t142027[] = {a2_64779, b_64780, n3_64781, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_64773, NM(106), SITE(96286)), n3_64781), made(SHAPE(432), {Value(0.95)})}; invoke(t142026, NM(254), SITE(96287), t142027, uint32_t(10)); }); });
}
for (Walk t142028(listed({Value(4.1), Value(6.5)})); t142028.next();) { Value b_64782 = t142028.now();
(void)({ const Value t142029 = P14_64776; ({ const Value t142030[] = {({ Arr* t142031 = array(3); t142031->push(listed({listed({Value((-16.0)), b_64782}), listed({Value(14.0), b_64782})})); t142031->push(listed({listed({Value((-16.0)), add(b_64782, Value(0.9))}), listed({Value(14.0), add(b_64782, Value(0.9))})})); spread(t142031, ({ const Value t142032 = global(NM(154), SITE(96288)); ({ const Value t142033[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10465, "", 2, {b_64782}, 2))}; invoke(t142032, NM(100), SITE(96289), t142033, uint32_t(2)); }); })); Value{t142031}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t142029, NM(246), SITE(96290), t142030, uint32_t(3)); }); });
}
for (Walk t142034(listed({Value(1.0), Value(5.0)})); t142034.next();) { Value a2_64785 = t142034.now();
{
(void)({ const Value t142035 = P14_64776; ({ const Value t142036[] = {a2_64785, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142035, NM(255), SITE(96291), t142036, uint32_t(5)); }); });
(void)({ const Value t142037 = P14_64776; ({ const Value t142038[] = {listed({listed({Value((num(a2_64785) - 0.4)), Value(14.1)}), listed({Value((num(a2_64785) - 0.1)), Value(14.8)}), listed({add(a2_64785, Value(1.2)), Value(14.8)}), listed({add(a2_64785, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142037, NM(245), SITE(96292), t142038, uint32_t(2)); }); });
}
}
if (less(get(get(K_64772, NM(120), SITE(96293)), NM(103), SITE(96294)), Value(0.5), 0)) {
(void)({ const Value t142039 = P14_64776; ({ const Value t142040[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t142039, NM(260), SITE(96295), t142040, uint32_t(7)); }); });
}
double w_64778 = (num(get(K_64772, NM(123), SITE(96296))) * 1.3);
(void)({ const Value t142041 = P14_64776; ({ const Value t142042[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t142041, NM(231), SITE(96297), t142042, uint32_t(4)); }); });
(void)({ const Value t142043 = P14_64776; ({ const Value t142044[] = {({ const Value t142045 = global(NM(154), SITE(96298)); ({ const Value t142046[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10466, "", 2, {Value(w_64778)}, 2))}; invoke(t142045, NM(100), SITE(96299), t142046, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t142043, NM(246), SITE(96300), t142044, uint32_t(3)); }); });
{ double e_64788 = 0.0;
for (; (e_64788 < 9.0); (e_64788 = (e_64788 + 1.0))) {
(void)({ const Value t142048 = P14_64776; ({ const Value t142049[] = {Value(((-14.0) + (e_64788 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t142048, NM(257), SITE(96301), t142049, uint32_t(4)); }); });
} }
(void)({ const Value t142050[] = {K_64772, P14_64776, Value((-22.0)), Value(26.0)}; call(G.wake3_1768, undefined, t142050, uint32_t(4)); });
(void)({ const Value t142051[] = {K_64772, P14_64776, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_403, undefined, t142051, uint32_t(5)); });
(void)({ const double t142052 = 1.0; set(get(K_64772, NM(128), SITE(96302)), NM(45), Value(t142052), SITE(96303)); t142052; });
return undefined;
}
// granitecape 66693
Value w10471(const Call& c) { Globals& G = *now_; (void)c;     Value K_64818 = c[0]; Value i_64819 = c[1]; Value T4_64820 = c[2]; 
Value o_64821 = ({ const Value t142130[] = {K_64818, i_64819, T4_64820, Value(10.0)}; call(G.across_1766, undefined, t142130, uint32_t(4)); });
if (!truthy(o_64821)) {
return undefined;
}
Value P14_64822 = ({ const Value t142131[] = {K_64818, get(o_64821, NM(830), SITE(96355)), made(SHAPE(1274), {Value(Jmax(1.0, (0.85 / num(get(get(o_64821, NM(830), SITE(96356)), NM(235), SITE(96357)))))), Value((less(({ const Value t142132 = T4_64820; ({ const Value t142133[] = {Value(1.0)}; invoke(t142132, NM(126), SITE(96358), t142133, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142131, uint32_t(3)); }); Value s2_64823 = get(i_64819, NM(106), SITE(96359));
(void)({ const Value t142134 = P14_64822; ({ const Value t142135[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t142134, NM(245), SITE(96360), t142135, uint32_t(2)); }); });
{ double e_64824 = 0.0;
for (; (e_64824 < 16.0); (e_64824 = (e_64824 + 1.0))) {
(void)({ const Value t142137[] = {K_64818, P14_64822, Value(({ double t142139 = ((-70.0) + (e_64824 * 9.0)); (t142139 + (4.0 * num(({ const Value t142138[] = {s2_64823, Value(e_64824)}; call(G.hash_224, undefined, t142138, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t142141 = (9.0 * num(({ const Value t142140[] = {s2_64823, Value(e_64824), Value(1.0)}; call(G.hash_224, undefined, t142140, uint32_t(3)); }))); (t142141 * std::sin(((M_PI * e_64824) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t142142[] = {s2_64823, Value(e_64824), Value(2.0)}; call(G.hash_224, undefined, t142142, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t142143[] = {s2_64823, Value(e_64824), Value(3.0)}; call(G.hash_224, undefined, t142143, uint32_t(3)); }))))), add(s2_64823, Value(e_64824)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2050, undefined, t142137, uint32_t(8)); });
} }
{ double e_64825 = 0.0;
for (; (e_64825 < 8.0); (e_64825 = (e_64825 + 1.0))) {
(void)({ const Value t142145 = P14_64822; ({ const Value t142146[] = {Value(((-40.0) + (e_64825 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_64825 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t142147[] = {s2_64823, Value(e_64825), Value(4.0)}; call(G.hash_224, undefined, t142147, uint32_t(3)); }))))), TX(105), Value(e_64825)}; invoke(t142145, NM(261), SITE(96361), t142146, uint32_t(5)); }); });
} }
(void)({ const Value t142148[] = {K_64818, P14_64822, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_403, undefined, t142148, uint32_t(6)); });
return undefined;
}
// function 67064
Value w10509(const Call& c) { (void)c;   const double a2_65065 = num(c.fn->held_()[0]); const Value h4_65067 = c.fn->held_()[1]; const double w_65066 = num(c.fn->held_()[2]);  Value __65068 = c[0]; Value k_65069 = c[1]; 
return listed({listed({Value(a2_65065), Value(((num(k_65069) * num(h4_65067)) / 6.0))}), listed({Value((a2_65065 + w_65066)), Value(((num(k_65069) * num(h4_65067)) / 6.0))})});
}
// car 67264
Value w10541(const Call& c) { (void)c;     Value P14_65231 = c[0]; Value a2_65232 = c[1]; Value len2_65233 = c[2]; Value q2_65234 = c[3]; Value t143175 = c[4]; if (t143175.undef()) t143175 = Value(1.45); Value top2_65235 = t143175; Value t143176 = c[5]; if (t143176.undef()) t143176 = Value(object()); Value o_65236 = t143176; 
(void)({ const Value t143177 = P14_65231; ({ const Value t143178[] = {listed({listed({Value((num(a2_65232) - (num(len2_65233) / 2.0))), Value(0.35)}), listed({Value((num(a2_65232) - (num(len2_65233) / 2.0))), Value(0.85)}), listed({Value(((num(a2_65232) - (num(len2_65233) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_65232) - (num(len2_65233) * 0.33))), Value(1.02)}), listed({Value((num(a2_65232) - (num(len2_65233) * 0.24))), top2_65235}), listed({add(a2_65232, Value((num(len2_65233) * num(({ const Value t143179 = get(o_65236, NM(151), SITE(96986)); truthy(t143179) ? t143179 : Value(0.16); }))))), top2_65235}), listed({add(a2_65232, Value((num(len2_65233) * num(add(({ const Value t143180 = get(o_65236, NM(151), SITE(96987)); truthy(t143180) ? t143180 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_65232, Value((num(len2_65233) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_65232, Value((num(len2_65233) / 2.0))), Value(0.7)}), listed({add(a2_65232, Value((num(len2_65233) / 2.0))), Value(0.35)})}), q2_65234}; invoke(t143177, NM(245), SITE(96988), t143178, uint32_t(2)); }); });
(void)({ const Value t143181 = P14_65231; ({ const Value t143182[] = {listed({listed({Value((num(a2_65232) - (num(len2_65233) * 0.3))), Value(1.02)}), listed({Value((num(a2_65232) - (num(len2_65233) * 0.225))), Value((num(top2_65235) - 0.1))}), listed({add(a2_65232, Value((num(len2_65233) * (num(({ const Value t143183 = get(o_65236, NM(151), SITE(96989)); truthy(t143183) ? t143183 : Value(0.16); })) - 0.01)))), Value((num(top2_65235) - 0.1))}), listed({add(a2_65232, Value((num(len2_65233) * num(add(({ const Value t143184 = get(o_65236, NM(151), SITE(96990)); truthy(t143184) ? t143184 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t143181, NM(245), SITE(96991), t143182, uint32_t(2)); }); });
for (Walk t143185(listed({Value((((-num(len2_65233)) / 2.0) + 0.85)), Value(((num(len2_65233) / 2.0) - 0.95))})); t143185.next();) { Value b_65237 = t143185.now();
{
(void)({ const Value t143186 = P14_65231; ({ const Value t143187[] = {add(a2_65232, b_65237), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143186, NM(231), SITE(96992), t143187, uint32_t(4)); }); });
(void)({ const Value t143188 = P14_65231; ({ const Value t143189[] = {add(a2_65232, b_65237), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t143188, NM(231), SITE(96993), t143189, uint32_t(5)); }); });
}
}
(void)({ const Value t143190 = P14_65231; ({ const Value t143191[] = {add(a2_65232, Value((num(len2_65233) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143190, NM(257), SITE(96994), t143191, uint32_t(4)); }); });
(void)({ const Value t143192 = P14_65231; ({ const Value t143193[] = {Value((num(a2_65232) - (num(len2_65233) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143192, NM(257), SITE(96995), t143193, uint32_t(4)); }); });
return undefined;
}
// function 67577
Value w10576(const Call& c) { (void)c;     Value a2_65425 = c[0]; 
return listed({listed({a2_65425, Value(1.02)}), listed({a2_65425, Value(1.36)})});
}
// function 69933
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66659 = c[0]; 
return ({ const Value t146488[] = {add(s2_66659, Value(40.0)), made(SHAPE(1711), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2123, undefined, t146488, uint32_t(2)); });
}
// quiver 69933
Value w10812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146505[] = {Value(5.0), G.quiver_2136}; call(G.set5_2114, undefined, t146505, uint32_t(2)); });
}
// walkOf 70242
Value w10836(const Call& c) { (void)c;     Value K_66771 = c[0]; Value q2_66772 = c[1]; Value T4_66773 = c[2]; Value reach7_66774 = c[3]; Value v_66775 = c[4]; 
double F6_66776 = ((num(reach7_66774) * 2.0) / num(v_66775)); double u_66777 = Jmod(num(({ double t146668 = (num(get(K_66771, NM(123), SITE(99001))) / F6_66776); add(Value(t146668), ({ const Value t146666 = T4_66773; ({ const Value t146667[] = {Value(1.0)}; invoke(t146666, NM(126), SITE(99002), t146667, uint32_t(1)); }); })); })), 2.0); double go4_66778 = ((u_66777 < 1.0) ? u_66777 : (2.0 - u_66777));
return listed({({ Value t146669 = get(q2_66772, NM(77), SITE(99003)); add(t146669, Value((((go4_66778 - 0.5) * 2.0) * num(reach7_66774)))); }), Value(((u_66777 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_66778 * num(reach7_66774)) * 2.0) / 0.72) * M_PI))});
}
// function 70370
Value w10870(const Call& c) { (void)c;   const Value T4_66907 = c.fn->held_()[0];  Value o_66909 = c[0]; 
return ({ const Value t146873 = T4_66907; ({ const Value t146874[] = {o_66909}; invoke(t146873, NM(161), SITE(99128), t146874, uint32_t(1)); }); });
}
// meerkats 70406
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66940 = c[0]; Value q2_66941 = c[1]; Value T4_66942 = c[2]; 
Value P14_66943 = ({ const Value t146916[] = {K_66940, q2_66941, T4_66942}; call(G.straight2_2158, undefined, t146916, uint32_t(3)); }); Value n3_66944 = ({ const Value t146917[] = {T4_66942, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t146917, uint32_t(4)); });
(void)({ const Value t146918 = P14_66943; ({ const Value t146919[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t146920 = T4_66942; ({ const Value t146921[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t146920, NM(161), SITE(99157), t146921, uint32_t(1)); }); })}; invoke(t146918, NM(245), SITE(99158), t146919, uint32_t(2)); }); });
{ double j_66945 = 0.0;
for (; less(Value(j_66945), n3_66944, 0); (j_66945 = (j_66945 + 1.0))) {
(void)({ const Value t146923 = K_66940; ({ const Value t146924[] = {TX(884), Value(({ double t146928 = ({ double t146925 = (num(get(q2_66941, NM(77), SITE(99159))) - 1.2); (t146925 + ((j_66945 * 2.6) / num(n3_66944))); }); (t146928 + (0.2 * num(({ const Value t146926 = T4_66942; ({ const Value t146927[] = {Value((20.0 + j_66945))}; invoke(t146926, NM(126), SITE(99160), t146927, uint32_t(1)); }); })))); })), get(q2_66941, NM(108), SITE(99161)), made(SHAPE(1735), {Value(((std::sin(({ double t146929 = (num(get(K_66940, NM(123), SITE(99162))) * 0.7); (t146929 + (j_66945 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t146930 = P14_66943; ({ const Value t146931[] = {Value((0.12 + (0.1 * double(i32(j_66945) & i32(1.0)))))}; invoke(t146930, NM(241), SITE(99163), t146931, uint32_t(1)); }); }), Value(1.15)})}; invoke(t146923, NM(946), SITE(99164), t146924, uint32_t(4)); }); });
} }
return undefined;
}
// function 70617
Value w10911(const Call& c) { (void)c;   const Value K_67106 = c.fn->held_()[0]; const Value q2_67107 = c.fn->held_()[1];   
(void)({ const Value t147468 = K_67106; ({ const Value t147469[] = {add(get(q2_67107, NM(77), SITE(99497)), Value(2.8)), get(q2_67107, NM(108), SITE(99498)), ({ Obj* t147470 = object(4); copyInto(t147470, ({ const Value t147471 = K_67106; ({ const Value t147472[] = {get(q2_67107, NM(110), SITE(99499))}; invoke(t147471, NM(353), SITE(99500), t147472, uint32_t(1)); }); })); t147470->put(NM(113), TX(866)); t147470->put(NM(538), TX(928)); t147470->put(NM(114), Value((-1.0))); Value{t147470}; })}; invoke(t147468, NM(125), SITE(99501), t147469, uint32_t(3)); }); });
return undefined;
}
// brassband 70634
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_67124 = c[0]; Value q2_67125 = c[1]; Value T4_67126 = c[2]; 
{ double j_67129 = 0.0;
for (; (j_67129 < 5.0); (j_67129 = (j_67129 + 1.0))) {
(void)({ const Value t147508 = K_67124; ({ const Value t147509[] = {({ Value t147510 = get(q2_67125, NM(77), SITE(99522)); add(t147510, Value((j_67129 * 1.3))); }), get(q2_67125, NM(108), SITE(99523)), ({ Obj* t147511 = object(8); copyInto(t147511, ({ const Value t147512 = K_67124; ({ const Value t147513[] = {({ Value t147514 = get(q2_67125, NM(110), SITE(99524)); add(t147514, Value(j_67129)); })}; invoke(t147512, NM(353), SITE(99525), t147513, uint32_t(1)); }); })); t147511->put(NM(130), TX(7979)); t147511->put(NM(131), TX(7841)); t147511->put(NM(143), Value(1.0)); t147511->put(NM(144), TX(7979)); t147511->put(NM(57), TX(315)); t147511->put(NM(111), Value(({ double t147515 = (num(get(K_67124, NM(123), SITE(99526))) * 3.0); (t147515 + j_67129); }))); t147511->put(NM(114), Value(1.0)); Value{t147511}; })}; invoke(t147508, NM(125), SITE(99527), t147509, uint32_t(3)); }); });
} }
Value P14_67127 = ({ const Value t147516[] = {K_67124, add(get(q2_67125, NM(77), SITE(99528)), Value(6.6)), get(q2_67125, NM(108), SITE(99529)), get(T4_67126, NM(239), SITE(99530))}; call(G.spot_2152, undefined, t147516, uint32_t(4)); }); Value g_67128 = ({ const Value t147517 = K_67124; ({ const Value t147518[] = {({ const Value t147519 = K_67124; ({ const Value t147520[] = {({ const Value t147521 = get(K_67124, NM(171), SITE(99531)); ({ const Value t147522[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147521, NM(267), SITE(99532), t147522, uint32_t(1)); }); }), get(get(K_67124, NM(171), SITE(99533)), NM(78), SITE(99534)), Value(0.1)}; invoke(t147519, NM(234), SITE(99535), t147520, uint32_t(3)); }); })}; invoke(t147517, NM(233), SITE(99536), t147518, uint32_t(1)); }); });
{ double j_67130 = 0.0;
for (; (j_67130 < 4.0); (j_67130 = (j_67130 + 1.0))) {
{
Value Q2_67131 = ({ const Value t147524[] = {K_67124, ({ Value t147525 = get(q2_67125, NM(77), SITE(99537)); add(t147525, Value((j_67130 * 1.3))); }), get(q2_67125, NM(108), SITE(99538)), get(T4_67126, NM(239), SITE(99539))}; call(G.spot_2152, undefined, t147524, uint32_t(4)); });
(void)({ const Value t147526 = Q2_67131; ({ const Value t147527[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_67128, Value(Jmax(1.6, (0.06 * num(get(Q2_67131, NM(235), SITE(99540))))))}; invoke(t147526, NM(246), SITE(99541), t147527, uint32_t(3)); }); });
(void)({ const Value t147528 = Q2_67131; ({ const Value t147529[] = {Value(0.62), Value(1.43), Value(0.12), g_67128, Value(true)}; invoke(t147528, NM(231), SITE(99542), t147529, uint32_t(5)); }); });
}
} }
(void)({ const Value t147530 = P14_67127; ({ const Value t147531[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t147532 = T4_67126; ({ const Value t147533[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t147532, NM(161), SITE(99543), t147533, uint32_t(1)); }); }), Value(true)}; invoke(t147530, NM(231), SITE(99544), t147531, uint32_t(5)); }); });
(void)({ const Value t147534 = K_67124; ({ const Value t147535[] = {add(get(q2_67125, NM(77), SITE(99545)), Value(6.1)), add(get(q2_67125, NM(108), SITE(99546)), Value(0.1)), ({ Obj* t147536 = object(4); copyInto(t147536, ({ const Value t147537 = K_67124; ({ const Value t147538[] = {add(get(q2_67125, NM(110), SITE(99547)), Value(9.0))}; invoke(t147537, NM(353), SITE(99548), t147538, uint32_t(1)); }); })); t147536->put(NM(130), TX(7979)); t147536->put(NM(131), TX(7841)); t147536->put(NM(111), Value((num(get(K_67124, NM(123), SITE(99549))) * 3.0))); Value{t147536}; })}; invoke(t147534, NM(125), SITE(99550), t147535, uint32_t(3)); }); });
return undefined;
}
// airstrip 71536
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67703 = c[0]; Value i_67704 = c[1]; Value T4_67705 = c[2]; 
if (!truthy(({ const Value t149374[] = {K_67703, i_67704, Value((-30.0)), Value(30.0)}; call(G.wide2_2179, undefined, t149374, uint32_t(4)); }))) {
return undefined;
}
Value P14_67706 = ({ const Value t149375[] = {K_67703, i_67704, T4_67705, Value((-4.0))}; call(G.at5_2178, undefined, t149375, uint32_t(4)); }); Value w_67707 = ({ const Value t149376 = T4_67705; ({ const Value t149377[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t149376, NM(240), SITE(100804), t149377, uint32_t(1)); }); }); Value r_67708 = ({ const Value t149378 = T4_67705; ({ const Value t149379[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t149378, NM(240), SITE(100805), t149379, uint32_t(1)); }); });
(void)({ const Value t149380 = P14_67706; ({ const Value t149381[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_67705, NM(48), SITE(100806)), Value(1.4)}; invoke(t149380, NM(246), SITE(100807), t149381, uint32_t(3)); }); });
for (Walk t149382(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t149382.next();) { const Value t149383 = listOf(t149382.now()); Value a2_67710 = element(t149383, 0.0); Value b_67711 = element(t149383, 1.0);
(void)({ const Value t149384 = P14_67706; ({ const Value t149385[] = {a2_67710, b_67711, Value(0.3), ({ const Value t149386 = T4_67705; ({ const Value t149387[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149386, NM(240), SITE(100808), t149387, uint32_t(1)); }); }), Value(true)}; invoke(t149384, NM(231), SITE(100809), t149385, uint32_t(5)); }); });
}
(void)({ const Value t149388 = P14_67706; ({ const Value t149389[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_67707}; invoke(t149388, NM(245), SITE(100810), t149389, uint32_t(2)); }); });
(void)({ const Value t149390 = P14_67706; ({ const Value t149391[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t149392 = T4_67705; ({ const Value t149393[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t149392, NM(240), SITE(100811), t149393, uint32_t(1)); }); })}; invoke(t149390, NM(245), SITE(100812), t149391, uint32_t(2)); }); });
(void)({ const Value t149394 = P14_67706; ({ const Value t149395[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_67708}; invoke(t149394, NM(245), SITE(100813), t149395, uint32_t(2)); }); });
(void)({ const Value t149396 = P14_67706; ({ const Value t149397[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_67705, NM(48), SITE(100814)), Value(1.4)}; invoke(t149396, NM(246), SITE(100815), t149397, uint32_t(3)); }); });
(void)({ const Value t149398 = P14_67706; ({ const Value t149399[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_67705, NM(48), SITE(100816)), Value(1.2)}; invoke(t149398, NM(246), SITE(100817), t149399, uint32_t(3)); }); });
double s2_67709 = ({ double t149401 = Jsign(({ const double t149400 = (-num(get(get(K_67703, NM(120), SITE(100818)), NM(273), SITE(100819)))); truthy(t149400) ? t149400 : 1.0; })); (t149401 * Jmin(1.0, (num(get(get(K_67703, NM(120), SITE(100820)), NM(319), SITE(100821))) / 7.0))); });
(void)({ const Value t149402 = P14_67706; ({ const Value t149403[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_67709))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_67709)))))}), listed({Value((14.0 + (2.8 * s2_67709))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_67709)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t149404 = T4_67705; ({ const Value t149405[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t149404, NM(240), SITE(100822), t149405, uint32_t(1)); }); })}; invoke(t149402, NM(245), SITE(100823), t149403, uint32_t(2)); }); });
(void)({ const Value t149406[] = {K_67703, P14_67706, get(T4_67705, NM(240), SITE(100824)), get(i_67704, NM(106), SITE(100825)), made(SHAPE(1755), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6236, undefined, t149406, uint32_t(5)); });
return undefined;
}
// function 72100
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67839 = c.fn->held_()[0]; const Value g_67838 = c.fn->held_()[1];  Value k_67852 = c[0]; Value j_67853 = c[1]; Value t_67854 = c[2]; 
(void)({ const Value t149815[] = {k_67852, j_67853, t_67854, w_67839}; call(G.bank3_2202, undefined, t149815, uint32_t(4)); });
(void)({ const Value t149816[] = {k_67852, j_67853, t_67854}; call(g_67838, undefined, t149816, uint32_t(3)); });
return undefined;
}
// grill 72452
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68010 = c[0]; 
const Value t150240 = S37_68010; needObject(t150240); Value P14_68011 = get(t150240, NM(633), SITE(101350)); Value mat5_68012 = get(t150240, NM(240), SITE(101351)); Value K_68013 = get(t150240, NM(988), SITE(101352));
(void)({ const Value t150241[] = {S37_68010, Value(0.3), ({ const Value t150242 = S37_68010; ({ const Value t150243[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150242, NM(919), SITE(101353), t150243, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150241, uint32_t(3)); });
(void)({ const Value t150244 = P14_68011; ({ const Value t150245[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t150246[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_68012, undefined, t150246, uint32_t(1)); })}; invoke(t150244, NM(82), SITE(101354), t150245, uint32_t(5)); }); });
(void)({ const Value t150247 = P14_68011; ({ const Value t150248[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_68010, NM(239), SITE(101355)), Value(1.3)}; invoke(t150247, NM(246), SITE(101356), t150248, uint32_t(3)); }); });
(void)({ const Value t150249 = S37_68010; ({ const Value t150250[] = {Value(function(w11096, "", 0, {P14_68011, K_68013, S37_68010, mat5_68012}, 2))}; invoke(t150249, NM(1034), SITE(101357), t150250, uint32_t(1)); }); });
(void)f2677(S37_68010, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_68010, NM(204), SITE(101358)), Value(0.03), 1)) {
(void)({ const Value t150251[] = {K_68013, ({ const Value t150252 = P14_68011; ({ const Value t150253[] = {Value(0.0)}; invoke(t150252, NM(83), SITE(101359), t150253, uint32_t(1)); }); }), ({ const Value t150254 = P14_68011; ({ const Value t150255[] = {Value(0.9)}; invoke(t150254, NM(241), SITE(101360), t150255, uint32_t(1)); }); }), Value((3.6 * num(get(S37_68010, NM(235), SITE(101361))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_68010, NM(204), SITE(101362)))))}; call(G.glow_1890, undefined, t150251, uint32_t(6)); });
}
(void)({ const Value t150256 = S37_68010; ({ const Value t150257[] = {Value((-1.5)), made(SHAPE(1764), {Value(0.2), TX(625), Value(1.0), Value(1.0)})}; invoke(t150256, NM(125), SITE(101363), t150257, uint32_t(2)); }); });
(void)({ const Value t150258[] = {S37_68010, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2216, undefined, t150258, uint32_t(2)); });
(void)({ const Value t150259 = S37_68010; ({ const Value t150260[] = {Value(0.3), Value(1.9)}; invoke(t150259, NM(1547), SITE(101364), t150260, uint32_t(2)); }); });
return undefined;
}
// bikes 72628
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68086 = c[0]; 
const Value t150508 = S37_68086; needObject(t150508); Value P14_68087 = get(t150508, NM(633), SITE(101490)); Value mat5_68088 = get(t150508, NM(240), SITE(101491)); Value K_68089 = get(t150508, NM(988), SITE(101492));
(void)({ const Value t150509[] = {S37_68086, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6257, undefined, t150509, uint32_t(5)); });
{ double e_68090 = 0.0;
for (; (e_68090 < 4.0); (e_68090 = (e_68090 + 1.0))) {
{
(void)({ const double t150511 = 1.2; set(get(K_68089, NM(128), SITE(101493)), NM(162), Value(t150511), SITE(101494)); t150511; });
(void)({ const Value t150512 = P14_68087; ({ const Value t150513[] = {Value(((-2.2) + (e_68090 * 0.1))), Value((0.36 + (e_68090 * 0.02))), Value(0.34), ({ const Value t150514 = K_68089; ({ const Value t150515[] = {({ const Value t150516 = get(K_68089, NM(171), SITE(101495)); ({ const Value t150517[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150516, NM(267), SITE(101496), t150517, uint32_t(1)); }); }), Value((truthy(e_68090) ? 0.5 : 0.9))}; invoke(t150514, NM(233), SITE(101497), t150515, uint32_t(2)); }); }), Value(false)}; invoke(t150512, NM(231), SITE(101498), t150513, uint32_t(5)); }); });
(void)({ const Value t150518 = P14_68087; ({ const Value t150519[] = {Value(((-2.2) + (e_68090 * 0.1))), Value((0.36 + (e_68090 * 0.02))), Value(0.26), ({ const Value t150520[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_68088, undefined, t150520, uint32_t(1)); }), Value(false)}; invoke(t150518, NM(231), SITE(101499), t150519, uint32_t(5)); }); });
}
} }
(void)({ const Value t150521 = S37_68086; ({ const Value t150522[] = {Value(function(w11119, "", 0, {K_68089, S37_68086}, 2))}; invoke(t150521, NM(1034), SITE(101500), t150522, uint32_t(1)); }); });
(void)({ const Value t150523 = P14_68087; ({ const Value t150524[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t150525[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_68088, undefined, t150525, uint32_t(1)); })}; invoke(t150523, NM(82), SITE(101501), t150524, uint32_t(5)); }); });
(void)({ const Value t150526[] = {S37_68086, listed({Value(2.6)})}; call(G.buyers_2216, undefined, t150526, uint32_t(2)); });
return undefined;
}
// sunSide2 72891
Value w11149(const Call& c) { (void)c;     Value K_68212 = c[0]; 
return Value(((std::sin(({ Value t150817 = get(get(get(K_68212, NM(321), SITE(101701)), NM(262), SITE(101702)), NM(327), SITE(101703)); (num(t150817) - (num(({ const Value t150815 = get(K_68212, NM(119), SITE(101704)); ({ const Value t150816[] = {get(K_68212, NM(77), SITE(101705))}; invoke(t150815, NM(411), SITE(101706), t150816, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// function 73949
Value w11207(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68566 = num(c.fn->held_()[0]); const double w_68567 = num(c.fn->held_()[1]); const double y_68569 = num(c.fn->held_()[2]); const double up6_68568 = num(c.fn->held_()[3]);  Value u_68573 = c[0]; 
return listed({listed({({ const Value t151570[] = {Value((a2_68566 - 1.4)), Value(((a2_68566 + w_68567) + 1.4)), u_68573}; call(G.mix3_221, undefined, t151570, uint32_t(3)); }), Value(((y_68569 + up6_68568) + 1.4))}), listed({({ const Value t151571[] = {Value((a2_68566 + 1.1)), Value(((a2_68566 + w_68567) - 1.1)), u_68573}; call(G.mix3_221, undefined, t151571, uint32_t(3)); }), Value(((y_68569 + up6_68568) + 4.8))})});
}
// express 74162
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68711 = c[0]; Value i_68712 = c[1]; Value T4_68713 = c[2]; 
const Value t152096 = T4_68713; needObject(t152096); Value r_68714 = get(t152096, NM(126), SITE(102461)); const Value t152097 = f63(i_68712, get(K_68711, NM(123), SITE(102462))); needObject(t152097); Value X02_68715 = get(t152097, NM(7), SITE(102463)); Value dir_68716 = get(t152097, NM(114), SITE(102464)); Value n3_68717 = get(t152097, NM(115), SITE(102465)); Value span7_68718 = get(t152097, NM(168), SITE(102466)); Value z_68719 = get(i_68712, NM(108), SITE(102467)); double m3_68720 = ({ Value t152098 = get(K_68711, NM(181), SITE(102468)); (num(t152098) / num(add(z_68719, get(K_68711, NM(285), SITE(102469))))); }); double L1_68721 = 20.0; const Value t152099 = K_68711; needObject(t152099); Value c2_68722 = get(t152099, NM(128), SITE(102470)); Value css12_68723 = get(t152099, NM(233), SITE(102471)); Value L3_68724 = get(t152099, NM(171), SITE(102472)); Value blue2_68725 = ({ const Value t152100 = T4_68713; ({ const Value t152101[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t152100, NM(240), SITE(102473), t152101, uint32_t(1)); }); }); Value red_68726 = ({ const Value t152102 = T4_68713; ({ const Value t152103[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t152102, NM(240), SITE(102474), t152103, uint32_t(1)); }); }); Value pale2_68727 = ({ const Value t152104 = T4_68713; ({ const Value t152105[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t152104, NM(240), SITE(102475), t152105, uint32_t(1)); }); }); Value dark5_68728 = ({ const Value t152106 = T4_68713; ({ const Value t152107[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152106, NM(240), SITE(102476), t152107, uint32_t(1)); }); });
(void)({ const double t152108 = 0.8; set(c2_68722, NM(162), Value(t152108), SITE(102477)); t152108; });
{ double j_68729 = 0.0;
for (; less(Value(j_68729), n3_68717, 0); (j_68729 = (j_68729 + 1.0))) {
{
double wx_68730 = (num(X02_68715) - ((num(dir_68716) * j_68729) * (L1_68721 + 0.8))); Value x_68731 = ({ const Value t152110 = K_68711; ({ const Value t152111[] = {Value(wx_68730), z_68719}; invoke(t152110, NM(296), SITE(102478), t152111, uint32_t(2)); }); }); double W8_68732 = (L1_68721 * m3_68720);
if (((less(x_68731, Value((num(get(get(K_68711, NM(82), SITE(102479)), NM(7), SITE(102480))) - W8_68732)), 0) || less(x_68731, add(get(K_68711, NM(300), SITE(102481)), Value(W8_68732)), 1)) || ({ double t152112 = std::fabs((wx_68730 - num(get(i_68712, NM(77), SITE(102482))))); (t152112 > ((num(span7_68718) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t152113 = get(K_68711, NM(119), SITE(102483)); ({ const Value t152114[] = {Value(wx_68730), Value(function(w11221, "", 1, {}, 2))}; invoke(t152113, NM(302), SITE(102484), t152114, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t152116 = (1.0 - num(({ const Value t152115[] = {Value(std::fabs((wx_68730 - num(get(i_68712, NM(77), SITE(102485)))))), Value(((num(span7_68718) / 2.0) - 440.0)), Value(((num(span7_68718) / 2.0) - 40.0))}; call(G.ease_223, undefined, t152115, uint32_t(3)); }))); set(c2_68722, NM(45), Value(t152116), SITE(102486)); t152116; });
Value P14_68733 = ({ const Value t152117[] = {K_68711, x_68731, Value((num(({ const Value t152118 = K_68711; ({ const Value t152119[] = {({ const Value t152120 = get(K_68711, NM(78), SITE(102487)); ({ const Value t152121[] = {Value(wx_68730), z_68719}; invoke(t152120, NM(53), SITE(102488), t152121, uint32_t(2)); }); }), z_68719}; invoke(t152118, NM(297), SITE(102489), t152119, uint32_t(2)); }); })) - (0.8 * m3_68720))), Value(m3_68720), get(T4_68713, NM(48), SITE(102490)), dir_68716}; call(G.pen5_2238, undefined, t152117, uint32_t(6)); }); double h4_68734 = (L1_68721 / 2.0);
(void)({ const Value t152122 = P14_68733; ({ const Value t152123[] = {Value(((-h4_68734) + 0.4)), Value(0.3), Value((L1_68721 - 0.8)), Value(0.7), dark5_68728, Value(false)}; invoke(t152122, NM(82), SITE(102491), t152123, uint32_t(6)); }); });
if (!truthy(j_68729)) {
{
(void)({ const Value t152124 = P14_68733; ({ const Value t152125[] = {listed({listed({Value((-h4_68734)), Value(1.0)}), listed({Value((-h4_68734)), Value(3.9)}), listed({Value((h4_68734 - 2.6)), Value(3.9)}), listed({Value((h4_68734 - 0.9)), Value(3.0)}), listed({Value(h4_68734), Value(2.4)}), listed({Value(h4_68734), Value(1.0)})}), red_68726}; invoke(t152124, NM(245), SITE(102492), t152125, uint32_t(2)); }); });
(void)({ const Value t152126 = P14_68733; ({ const Value t152127[] = {Value((-h4_68734)), Value(1.5), Value(L1_68721), Value(0.5), ({ const Value t152128 = T4_68713; ({ const Value t152129[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t152128, NM(240), SITE(102493), t152129, uint32_t(1)); }); }), Value(false)}; invoke(t152126, NM(82), SITE(102494), t152127, uint32_t(6)); }); });
(void)({ const Value t152130 = P14_68733; ({ const Value t152131[] = {Value((h4_68734 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t152132[] = {G.BLACK11_2230, Value(0.7)}; call(css12_68723, undefined, t152132, uint32_t(2)); }), Value(false)}; invoke(t152130, NM(82), SITE(102495), t152131, uint32_t(6)); }); });
(void)({ const Value t152134 = ({ const Value t152133[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68724, NM(203), SITE(102496))))))}; call(css12_68723, undefined, t152133, uint32_t(2)); }); set(c2_68722, NM(25), t152134, SITE(102497)); t152134; });
(void)({ const Value t152135 = c2_68722; ({ const Value t152136[] = {Value((num(({ const Value t152137 = P14_68733; ({ const Value t152138[] = {Value((h4_68734 - 0.2))}; invoke(t152137, NM(83), SITE(102498), t152138, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t152139 = P14_68733; ({ const Value t152140[] = {Value(2.0)}; invoke(t152139, NM(241), SITE(102499), t152140, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t152135, NM(44), SITE(102500), t152136, uint32_t(4)); }); });
if (less(get(L3_68724, NM(203), SITE(102501)), Value(0.01), 1)) {
(void)({ const Value t152141[] = {K_68711, ({ const Value t152142 = P14_68733; ({ const Value t152143[] = {Value(h4_68734)}; invoke(t152142, NM(83), SITE(102502), t152143, uint32_t(1)); }); }), ({ const Value t152144 = P14_68733; ({ const Value t152145[] = {Value(2.0)}; invoke(t152144, NM(241), SITE(102503), t152145, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68724, NM(203), SITE(102504)))))}; call(G.glow2_2239, undefined, t152141, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t152146 = P14_68733; ({ const Value t152147[] = {Value((-h4_68734)), Value(1.0), Value(L1_68721), Value(2.7), blue2_68725}; invoke(t152146, NM(82), SITE(102505), t152147, uint32_t(5)); }); });
(void)({ const Value t152148 = P14_68733; ({ const Value t152149[] = {Value((-h4_68734)), Value(2.05), Value(L1_68721), Value(1.0), pale2_68727, Value(false)}; invoke(t152148, NM(82), SITE(102506), t152149, uint32_t(6)); }); });
(void)({ const Value t152150 = P14_68733; ({ const Value t152151[] = {Value((-h4_68734)), Value(1.2), Value(L1_68721), Value(0.22), red_68726, Value(false)}; invoke(t152150, NM(82), SITE(102507), t152151, uint32_t(6)); }); });
(void)({ const Value t152152 = P14_68733; ({ const Value t152153[] = {listed({listed({Value((-h4_68734)), Value(3.7)}), listed({Value(((-h4_68734) + 0.6)), Value(4.1)}), listed({Value((h4_68734 - 0.6)), Value(4.1)}), listed({Value(h4_68734), Value(3.7)})}), dark5_68728}; invoke(t152152, NM(245), SITE(102508), t152153, uint32_t(2)); }); });
Value win3_68735 = ({ const Value t152154[] = {({ const Value t152155 = K_68711; ({ const Value t152156[] = {({ const Value t152157 = K_68711; ({ const Value t152158[] = {({ const Value t152159 = L3_68724; ({ const Value t152160[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t152159, NM(267), SITE(102509), t152160, uint32_t(1)); }); }), get(L3_68724, NM(78), SITE(102510)), Value(0.3)}; invoke(t152157, NM(234), SITE(102511), t152158, uint32_t(3)); }); }), G.WARM12_2229, Value((0.9 * num(get(L3_68724, NM(203), SITE(102512)))))}; invoke(t152155, NM(234), SITE(102513), t152156, uint32_t(3)); }); })}; call(css12_68723, undefined, t152154, uint32_t(1)); });
{ double e_68737 = 0.0;
for (; (e_68737 < 8.0); (e_68737 = (e_68737 + 1.0))) {
(void)({ const Value t152162 = P14_68733; ({ const Value t152163[] = {Value((((-h4_68734) + 1.4) + (e_68737 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_68735, Value(false)}; invoke(t152162, NM(82), SITE(102514), t152163, uint32_t(6)); }); });
} }
if ((m3_68720 > 2.6)) {
{
{ double e_68738 = 0.0;
for (; (e_68738 < 8.0); (e_68738 = (e_68738 + 1.0))) {
if (less(({ const Value t152165[] = {Value(({ double t152166 = (40.0 + e_68738); (t152166 + (j_68729 * 8.0)); }))}; call(r_68714, undefined, t152165, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152167 = P14_68733; ({ const Value t152168[] = {Value((((-h4_68734) + 2.1) + (e_68738 * 2.24))), Value(2.4), Value(0.2), ({ const Value t152169 = T4_68713; ({ const Value t152170[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t152169, NM(240), SITE(102515), t152170, uint32_t(1)); }); }), Value(false)}; invoke(t152167, NM(231), SITE(102516), t152168, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t152171 = 1.0; set(c2_68722, NM(45), Value(t152171), SITE(102517)); t152171; });
return undefined;
}
// cranes 74408
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68897 = c[0]; Value i_68898 = c[1]; Value T4_68899 = c[2]; 
const Value t152695 = T4_68899; needObject(t152695); Value r_68900 = get(t152695, NM(126), SITE(102839)); double m3_68901 = Jmax(num(get(T4_68899, NM(235), SITE(102840))), 0.3); Value P14_68902 = ({ const Value t152696[] = {K_68897, get(T4_68899, NM(83), SITE(102841)), add(get(T4_68899, NM(8), SITE(102842)), Value(2.0)), Value(m3_68901), get(T4_68899, NM(48), SITE(102843))}; call(G.pen5_2238, undefined, t152696, uint32_t(5)); }); Value q2_68903 = ({ const Value t152697 = T4_68899; ({ const Value t152698[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t152697, NM(240), SITE(102844), t152698, uint32_t(1)); }); });
(void)({ const double t152699 = 0.9; set(get(K_68897, NM(128), SITE(102845)), NM(162), Value(t152699), SITE(102846)); t152699; });
{ double j_68904 = 0.0;
for (; (j_68904 < 4.0); (j_68904 = (j_68904 + 1.0))) {
{
double a2_68905 = ((j_68904 - 1.5) * 62.0); double h4_68906 = (34.0 + (46.0 * num(({ const Value t152701[] = {Value(j_68904)}; call(r_68900, undefined, t152701, uint32_t(1)); })))); double turn5_68907 = ((std::sin(({ double t152702 = (num(get(K_68897, NM(123), SITE(102847))) * 0.05); (t152702 + (j_68904 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t152703 = P14_68902; ({ const Value t152704[] = {Value((a2_68905 - 12.0)), Value(0.0), Value(24.0), Value(h4_68906), q2_68903}; invoke(t152703, NM(82), SITE(102848), t152704, uint32_t(5)); }); });
if ((m3_68901 > 0.4)) {
(void)({ const Value t152705 = P14_68902; ({ const Value t152706[] = {({ const Value t152707 = global(NM(154), SITE(102849)); ({ const Value t152708[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11238, "", 2, {Value(a2_68905), Value(h4_68906)}, 2))}; invoke(t152707, NM(100), SITE(102850), t152708, uint32_t(2)); }); }), ({ const Value t152709 = K_68897; ({ const Value t152710[] = {G.BLACK11_2230, Value(0.22)}; invoke(t152709, NM(233), SITE(102851), t152710, uint32_t(2)); }); }), Value(0.7)}; invoke(t152705, NM(246), SITE(102852), t152706, uint32_t(3)); }); });
}
(void)({ const Value t152711 = P14_68902; ({ const Value t152712[] = {listed({listed({listed({Value((a2_68905 + 15.0)), Value(0.0)}), listed({Value((a2_68905 + 15.0)), Value((h4_68906 + 24.0))})}), listed({listed({Value(((a2_68905 + 15.0) - (12.0 * turn5_68907))), Value((h4_68906 + 18.0))}), listed({Value(((a2_68905 + 15.0) + (40.0 * turn5_68907))), Value((h4_68906 + 18.0))})}), listed({listed({Value((a2_68905 + 15.0)), Value((h4_68906 + 24.0))}), listed({Value(((a2_68905 + 15.0) + (34.0 * turn5_68907))), Value((h4_68906 + 18.0))})}), listed({listed({Value((a2_68905 + 15.0)), Value((h4_68906 + 24.0))}), listed({Value(((a2_68905 + 15.0) - (10.0 * turn5_68907))), Value((h4_68906 + 18.0))})}), listed({listed({Value(((a2_68905 + 15.0) + (26.0 * turn5_68907))), Value((h4_68906 + 18.0))}), listed({Value(((a2_68905 + 15.0) + (26.0 * turn5_68907))), Value((h4_68906 + 4.0))})})}), ({ const Value t152713 = T4_68899; ({ const Value t152714[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t152713, NM(240), SITE(102853), t152714, uint32_t(1)); }); }), Value(1.1)}; invoke(t152711, NM(246), SITE(102854), t152712, uint32_t(3)); }); });
if (less(get(get(K_68897, NM(171), SITE(102855)), NM(203), SITE(102856)), Value(0.01), 1)) {
(void)({ const Value t152715 = T4_68899; ({ const Value t152716[] = {Value((((a2_68905 + 15.0) * m3_68901) / num(get(T4_68899, NM(235), SITE(102857))))), Value((((h4_68906 + 24.0) * m3_68901) / num(get(T4_68899, NM(235), SITE(102858)))))}; invoke(t152715, NM(1097), SITE(102859), t152716, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// coco 77191
Value w11422(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156866[] = {Value(7.0), ({ const Value t156867[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t156867, uint32_t(1)); })}; call(G.set6_2246, undefined, t156866, uint32_t(2)); });
}
// function 77547
Value w11440(const Call& c) { (void)c;   const Value raw_70450 = c.fn->held_()[0]; const Value j_70456 = c.fn->held_()[1];  Value q2_70457 = c[0]; 
return Value(less(({ const Value t156989[] = {j_70456}; call(raw_70450, undefined, t156989, uint32_t(1)); }), q2_70457, 0));
}
// function 77809
Value w11454(const Call& c) { (void)c;   const Value a2_70552 = c.fn->held_()[0]; const double d_70558 = num(c.fn->held_()[1]);  Value __70559 = c[0]; Value e_70560 = c[1]; 
return listed({add(a2_70552, Value((d_70558 * f11452(((num(e_70560) * 100.0) / 12.0))))), Value(((num(e_70560) * 100.0) / 12.0))});
}
// backhouse 78622
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71161 = c[0]; Value P14_71162 = c[1]; Value mat5_71163 = c[2]; Value look7_71164 = c[3]; Value i_71165 = c[4]; Value r_71166 = c[5]; 
if (equal(look7_71164, TX(1982))) {
{
(void)({ Value t159190 = ({ const Value t159181[] = {K_71161, ({ const Value t159182 = P14_71162; ({ const Value t159183[] = {Value(4.0)}; invoke(t159182, NM(83), SITE(106893), t159183, uint32_t(1)); }); }), ({ const Value t159184 = P14_71162; ({ const Value t159185[] = {Value(0.0)}; invoke(t159184, NM(241), SITE(106894), t159185, uint32_t(1)); }); }), get(P14_71162, NM(235), SITE(106895)), get(P14_71162, NM(239), SITE(106896))}; call(G.pen5_2238, undefined, t159181, uint32_t(5)); }); double t159191 = (6.0 + (4.0 * num(({ const Value t159186[] = {Value(5.0)}; call(r_71166, undefined, t159186, uint32_t(1)); })))); double t159192 = (3.0 + (2.4 * num(({ const Value t159187[] = {Value(6.0)}; call(r_71166, undefined, t159187, uint32_t(1)); })))); Value t159193 = ({ Value t159189 = G.MUD_2364; element(t159189, double(i32((num(({ const Value t159188[] = {Value(20.0)}; call(r_71166, undefined, t159188, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2853(K_71161, t159190, mat5_71163, r_71166, Value(t159191), Value(t159192), t159193, less(get(P14_71162, NM(235), SITE(106897)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159194[] = {K_71161, P14_71162, mat5_71163, i_71165, made(SHAPE(1803), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159195[] = {Value(5.0)}; call(r_71166, undefined, t159195, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159196[] = {Value(6.0)}; call(r_71166, undefined, t159196, uint32_t(1)); }))))), get(get(K_71161, NM(171), SITE(106898)), NM(203), SITE(106899)), Value(false)})}; call(G.tinhouse_6236, undefined, t159194, uint32_t(5)); });
return undefined;
}
// species 79291
Value w11586(const Call& c) { (void)c;     Value r_71306 = c[0]; 
return (less(r_71306, Value(0.8), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// function 81283
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71711 = c.fn->held_()[0];  Value K_71712 = c[0]; Value i_71713 = c[1]; Value T4_71714 = c[2]; 
if ((({ Value t160259 = ({ const Value t160253 = get(K_71712, NM(78), SITE(107427)); ({ const Value t160254[] = {Value((num(get(i_71713, NM(77), SITE(107428))) - 14.0)), get(i_71713, NM(108), SITE(107429))}; invoke(t160253, NM(53), SITE(107430), t160254, uint32_t(2)); }); }); Value t160260 = ({ const Value t160255 = get(K_71712, NM(78), SITE(107431)); ({ const Value t160256[] = {get(i_71713, NM(77), SITE(107432)), get(i_71713, NM(108), SITE(107433))}; invoke(t160255, NM(53), SITE(107434), t160256, uint32_t(2)); }); }); Jmin(Jmin(num(t160259), num(t160260)), num(({ const Value t160257 = get(K_71712, NM(78), SITE(107435)); ({ const Value t160258[] = {add(get(i_71713, NM(77), SITE(107436)), Value(14.0)), get(i_71713, NM(108), SITE(107437))}; invoke(t160257, NM(53), SITE(107438), t160258, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160261 = f3_71711; ({ const Value t160262[] = {get(G.asia_2462, NM(1361), SITE(107439)), K_71712, i_71713, T4_71714}; invoke(t160261, NM(226), SITE(107440), t160262, uint32_t(4)); }); });
}
return undefined;
}
// bannerplane 82044
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_72020 = c[0]; Value i_72021 = c[1]; Value T4_72022 = c[2]; 
const Value t160950 = K_72020; needObject(t160950); Value c2_72023 = get(t160950, NM(128), SITE(107817)); Value css12_72024 = get(t160950, NM(233), SITE(107818)); Value L3_72025 = get(t160950, NM(171), SITE(107819)); Value time_72026 = get(t160950, NM(123), SITE(107820)); const Value t160954 = listOf(({ const Value t160951[] = {add(time_72026, Value((num(({ const Value t160952 = T4_72022; ({ const Value t160953[] = {Value(2.0)}; invoke(t160952, NM(126), SITE(107821), t160953, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2033, undefined, t160951, uint32_t(4)); })); Value u_72027 = element(t160954, 0.0); Value off3_72028 = element(t160954, 1.0); Value h4_72029 = element(t160954, 2.0); double fade__72030 = ({ double t160957 = (1.0 - num(({ const Value t160955[] = {get(L3_72025, NM(203), SITE(107822)), Value(0.25), Value(0.7)}; call(G.ease_223, undefined, t160955, uint32_t(3)); }))); (t160957 * (1.0 - num(({ const Value t160956[] = {get(get(K_72020, NM(120), SITE(107823)), NM(103), SITE(107824)), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t160956, uint32_t(3)); })))); });
if ((fade__72030 < 0.02)) {
return undefined;
}
double dir_72031 = (less(h4_72029, Value(0.0), 0) ? (-1.0) : 1.0); Value z_72032 = add(get(i_72021, NM(108), SITE(107825)), off3_72028); double m3_72033 = ({ Value t160958 = get(K_72020, NM(181), SITE(107826)); (num(t160958) / num(add(z_72032, get(K_72020, NM(285), SITE(107827))))); }); Value x_72034 = ({ const Value t160959 = K_72020; ({ const Value t160960[] = {add(get(i_72021, NM(77), SITE(107828)), u_72027), z_72032}; invoke(t160959, NM(296), SITE(107829), t160960, uint32_t(2)); }); }); double y_72035 = ({ double t160966 = ({ Value t160965 = ({ const Value t160961 = K_72020; ({ const Value t160962[] = {add(({ const Value t160963 = get(K_72020, NM(119), SITE(107830)); ({ const Value t160964[] = {get(i_72021, NM(77), SITE(107831))}; invoke(t160963, NM(40), SITE(107832), t160964, uint32_t(1)); }); }), Value(13.0)), z_72032}; invoke(t160961, NM(297), SITE(107833), t160962, uint32_t(2)); }); }); (num(t160965) - Jmin(30.0, ((0.035 * num(get(i_72021, NM(108), SITE(107834)))) * m3_72033))); }); (t160966 + (1.2 * std::sin((num(time_72026) * 0.8)))); }); Value P14_72036 = ({ const Value t160967[] = {K_72020, Value(0.0), Value(0.0), Value((m3_72033 * 1.7)), get(T4_72022, NM(48), SITE(107835)), Value(dir_72031)}; call(G.pen5_2238, undefined, t160967, uint32_t(6)); }); Value t_72037 = ({ Value t160968 = listed({TX(8227), TX(8228), TX(8229), TX(8230), TX(8231)}); element(t160968, Jmod(num(get(i_72021, NM(106), SITE(107836))), 5.0)); });
if ((less(x_72034, Value((num(get(get(K_72020, NM(82), SITE(107837)), NM(7), SITE(107838))) - (60.0 * m3_72033))), 0) || less(x_72034, add(get(K_72020, NM(300), SITE(107839)), Value((60.0 * m3_72033))), 1))) {
return undefined;
}
(void)({ const Value t160969 = c2_72023; invoke(t160969, NM(31), SITE(107840), nullptr, uint32_t(0)); });
(void)({ const Value t160970 = c2_72023; ({ const Value t160971[] = {x_72034, Value(y_72035)}; invoke(t160970, NM(180), SITE(107841), t160971, uint32_t(2)); }); });
(void)({ const Value t160972 = c2_72023; ({ const Value t160973[] = {Value(Jmax(0.12, std::fabs(num(h4_72029)))), Value(1.0)}; invoke(t160972, NM(155), SITE(107842), t160973, uint32_t(2)); }); });
(void)({ const double t160974 = fade__72030; set(c2_72023, NM(45), Value(t160974), SITE(107843)); t160974; });
(void)({ const double t160975 = 0.9; set(c2_72023, NM(162), Value(t160975), SITE(107844)); t160975; });
(void)({ const Value t160976 = P14_72036; ({ const Value t160977[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t160978 = T4_72022; ({ const Value t160979[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t160978, NM(240), SITE(107845), t160979, uint32_t(1)); }); })}; invoke(t160976, NM(481), SITE(107846), t160977, uint32_t(2)); }); });
(void)({ const Value t160980 = P14_72036; ({ const Value t160981[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t160982 = T4_72022; ({ const Value t160983[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t160982, NM(240), SITE(107847), t160983, uint32_t(1)); }); })}; invoke(t160980, NM(245), SITE(107848), t160981, uint32_t(2)); }); });
(void)({ const Value t160984 = P14_72036; ({ const Value t160985[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t160986[] = {get(K_72020, NM(48), SITE(107849)), Value(0.7)}; call(css12_72024, undefined, t160986, uint32_t(2)); })}; invoke(t160984, NM(246), SITE(107850), t160985, uint32_t(2)); }); });
double w_72038 = (num(lengthOf(t_72037, SITE(107851))) * 1.25); double a2_72039 = ((-8.0) - w_72038);
(void)({ const Value t160987 = P14_72036; ({ const Value t160988[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t160989[] = {get(K_72020, NM(48), SITE(107852)), Value(0.5)}; call(css12_72024, undefined, t160989, uint32_t(2)); }), Value(0.7)}; invoke(t160987, NM(246), SITE(107853), t160988, uint32_t(3)); }); });
Value top2_72041 = Value(array()); Value bot_72042 = Value(array());
{ double e_72045 = 0.0;
for (; (e_72045 <= 12.0); (e_72045 = (e_72045 + 1.0))) {
{
double q2_72046 = (a2_72039 + ((w_72038 * e_72045) / 12.0));
(void)({ const Value t160991 = top2_72041; ({ const Value t160992[] = {listed({Value(q2_72046), Value((1.1 + f11784(q2_72046, time_72026)))})}; invoke(t160991, NM(2), SITE(107854), t160992, uint32_t(1)); }); });
(void)({ const Value t160993 = bot_72042; ({ const Value t160994[] = {listed({Value(q2_72046), Value(((-1.1) + f11784(q2_72046, time_72026)))})}; invoke(t160993, NM(2), SITE(107855), t160994, uint32_t(1)); }); });
}
} }
(void)({ const Value t160995 = P14_72036; ({ const Value t160996[] = {({ Arr* t160997 = array(2); spread(t160997, top2_72041); spread(t160997, ({ const Value t160998 = bot_72042; invoke(t160998, NM(201), SITE(107856), nullptr, uint32_t(0)); })); Value{t160997}; }), ({ const Value t160999[] = {({ const Value t161000 = K_72020; ({ const Value t161001[] = {({ const Value t161002 = L3_72025; ({ const Value t161003[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161002, NM(267), SITE(107857), t161003, uint32_t(1)); }); }), get(L3_72025, NM(274), SITE(107858)), Value(0.15)}; invoke(t161000, NM(234), SITE(107859), t161001, uint32_t(3)); }); }), Value(0.92)}; call(css12_72024, undefined, t160999, uint32_t(2)); })}; invoke(t160995, NM(245), SITE(107860), t160996, uint32_t(2)); }); });
Value n3_72043 = lengthOf(t_72037, SITE(107861));
{ double e_72047 = 0.0;
for (; less(Value(e_72047), n3_72043, 0); (e_72047 = (e_72047 + 1.0))) {
{
double q2_72048 = ((dir_72031 > 0.0) ? (a2_72039 + (((e_72047 + 0.5) * w_72038) / num(n3_72043))) : ((a2_72039 + w_72038) - (((e_72047 + 0.5) * w_72038) / num(n3_72043))));
(void)({ const Value t161005 = P14_72036; ({ const Value t161006[] = {element(t_72037, e_72047), Value(q2_72048), Value(((-0.62) + f11784(q2_72048, time_72026))), Value(1.55), ({ const Value t161007[] = {({ const Value t161008 = K_72020; ({ const Value t161009[] = {({ const Value t161010 = L3_72025; ({ const Value t161011[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161010, NM(267), SITE(107862), t161011, uint32_t(1)); }); }), get(L3_72025, NM(274), SITE(107863)), Value(0.15)}; invoke(t161008, NM(234), SITE(107864), t161009, uint32_t(3)); }); })}; call(css12_72024, undefined, t161007, uint32_t(1)); })}; invoke(t161005, NM(37), SITE(107865), t161006, uint32_t(5)); }); });
}
} }
(void)({ const Value t161012 = c2_72023; invoke(t161012, NM(38), SITE(107866), nullptr, uint32_t(0)); });
return undefined;
}
// condos 82140
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_72105 = c[0]; Value i_72106 = c[1]; Value T4_72107 = c[2]; 
const Value t161156 = T4_72107; needObject(t161156); Value r_72108 = get(t161156, NM(126), SITE(107956)); const Value t161157 = K_72105; needObject(t161157); Value c2_72109 = get(t161157, NM(128), SITE(107957)); Value css12_72110 = get(t161157, NM(233), SITE(107958)); Value L3_72111 = get(t161157, NM(171), SITE(107959)); Value m3_72112 = get(T4_72107, NM(235), SITE(107960)); Value P14_72113 = ({ const Value t161158[] = {K_72105, i_72106, T4_72107}; call(G.begin_2476, undefined, t161158, uint32_t(3)); }); Value l_72114 = Value(array());
{ double e_72115 = 0.0;
for (; (e_72115 < 11.0); (e_72115 = (e_72115 + 1.0))) {
{
double h4_72116 = ({ double t161161 = (26.0 + (92.0 * Jpow(num(({ const Value t161160[] = {get(i_72106, NM(106), SITE(107961)), Value(e_72115), Value(1.0)}; call(G.hash_224, undefined, t161160, uint32_t(3)); })), 1.4))); (t161161 * (1.0 - (0.05 * std::fabs((e_72115 - 5.0))))); }); double w_72117 = (14.0 + (12.0 * num(({ const Value t161162[] = {get(i_72106, NM(106), SITE(107962)), Value(e_72115), Value(2.0)}; call(G.hash_224, undefined, t161162, uint32_t(3)); })))); double x_72118 = ({ double t161164 = ((e_72115 - 5.5) * 21.0); (t161164 + (9.0 * num(({ const Value t161163[] = {get(i_72106, NM(106), SITE(107963)), Value(e_72115), Value(3.0)}; call(G.hash_224, undefined, t161163, uint32_t(3)); })))); });
(void)({ const Value t161165 = l_72114; ({ const Value t161166[] = {listed({({ const Value t161167[] = {get(i_72106, NM(106), SITE(107964)), Value(e_72115), Value(4.0)}; call(G.hash_224, undefined, t161167, uint32_t(3)); }), Value(x_72118), Value(w_72117), Value(h4_72116), Value(e_72115)})}; invoke(t161165, NM(2), SITE(107965), t161166, uint32_t(1)); }); });
}
} }
(void)({ const Value t161168 = l_72114; ({ const Value t161169[] = {Value(function(w11791, "", 2, {}, 2))}; invoke(t161168, NM(67), SITE(107966), t161169, uint32_t(1)); }); });
for (Walk t161170(l_72114); t161170.next();) { const Value t161171 = listOf(t161170.now()); Value k_72121 = element(t161171, 0.0); Value x_72122 = element(t161171, 1.0); Value w_72123 = element(t161171, 2.0); Value h4_72124 = element(t161171, 3.0); Value e_72125 = element(t161171, 4.0);
{
bool glass3_72126 = less(k_72121, Value(0.4), 0); Value q2_72127 = ({ const Value t161172 = T4_72107; ({ const Value t161173[] = {(glass3_72126 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161174 = G.PASTEL_2469; element(t161174, Jmod(num(e_72125), 8.0)); }))}; invoke(t161172, NM(240), SITE(107967), t161173, uint32_t(1)); }); });
(void)({ const Value t161175 = P14_72113; ({ const Value t161176[] = {x_72122, Value((-2.0)), w_72123, add(h4_72124, Value(2.0)), q2_72127}; invoke(t161175, NM(82), SITE(107968), t161176, uint32_t(5)); }); });
if (less(k_72121, Value(0.7), 1)) {
(void)({ const Value t161177 = P14_72113; ({ const Value t161178[] = {add(x_72122, Value((num(w_72123) * 0.25))), h4_72124, Value((num(w_72123) * 0.5)), Value(5.0), q2_72127}; invoke(t161177, NM(82), SITE(107969), t161178, uint32_t(5)); }); });
} else {
if (less(k_72121, Value(0.5), 1)) {
(void)({ const Value t161179 = P14_72113; ({ const Value t161180[] = {listed({listed({x_72122, h4_72124}), listed({add(x_72122, Value((num(w_72123) * 0.5))), add(h4_72124, Value(9.0))}), listed({add(x_72122, w_72123), h4_72124})}), q2_72127}; invoke(t161179, NM(245), SITE(107970), t161180, uint32_t(2)); }); });
}
}
if (less(m3_72112, Value(0.5), 1)) {
(void)({ const Value t161181 = P14_72113; ({ const Value t161182[] = {({ const Value t161183 = global(NM(154), SITE(107971)); ({ const Value t161184[] = {made(SHAPE(11), {Value(Jmin(12.0, double(i32((num(h4_72124) / 6.0)) | i32(0.0))))}), Value(function(w11792, "", 2, {x_72122, w_72123}, 2))}; invoke(t161183, NM(100), SITE(107972), t161184, uint32_t(2)); }); }), ({ const Value t161185[] = {get(K_72105, NM(48), SITE(107973)), Value(0.28)}; call(css12_72110, undefined, t161185, uint32_t(2)); }), Value(0.7)}; invoke(t161181, NM(246), SITE(107974), t161182, uint32_t(3)); }); });
}
if (less(get(L3_72111, NM(203), SITE(107975)), Value(0.01), 1)) {
{
double n3_72130 = Jmin(46.0, double(i32(((num(h4_72124) * num(w_72123)) / 26.0)) | i32(0.0)));
{ double v_72131 = 0.0;
for (; (v_72131 < n3_72130); (v_72131 = (v_72131 + 1.0))) {
{
Value on13_72132 = ({ const Value t161187 = L3_72111; ({ const Value t161188[] = {({ const Value t161189[] = {e_72125, Value(v_72131), Value(1.0)}; call(G.hash_224, undefined, t161189, uint32_t(3)); }), ({ const Value t161190[] = {e_72125, Value(v_72131), Value(2.0)}; call(G.hash_224, undefined, t161190, uint32_t(3)); })}; invoke(t161187, NM(269), SITE(107976), t161188, uint32_t(2)); }); });
if (less(on13_72132, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161193 = ({ const Value t161191[] = {(less(({ const Value t161192[] = {e_72125, Value(v_72131), Value(5.0)}; call(G.hash_224, undefined, t161192, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM15_2466), Value((0.85 * num(on13_72132)))}; call(css12_72110, undefined, t161191, uint32_t(2)); }); set(c2_72109, NM(25), t161193, SITE(107977)); t161193; });
(void)({ const Value t161194 = c2_72109; ({ const Value t161195[] = {({ const Value t161196 = P14_72113; ({ const Value t161197[] = {({ Value t161200 = add(x_72122, Value(1.5)); add(t161200, Value(({ double t161199 = (num(w_72123) - 3.0); (t161199 * num(({ const Value t161198[] = {e_72125, Value(v_72131), Value(3.0)}; call(G.hash_224, undefined, t161198, uint32_t(3)); }))); }))); })}; invoke(t161196, NM(83), SITE(107978), t161197, uint32_t(1)); }); }), ({ const Value t161201 = P14_72113; ({ const Value t161202[] = {Value((4.0 + ({ double t161204 = (num(h4_72124) - 6.0); (t161204 * num(({ const Value t161203[] = {e_72125, Value(v_72131), Value(4.0)}; call(G.hash_224, undefined, t161203, uint32_t(3)); }))); })))}; invoke(t161201, NM(241), SITE(107979), t161202, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161194, NM(44), SITE(107980), t161195, uint32_t(4)); }); });
}
} }
if (less(k_72121, Value(0.5), 1)) {
(void)({ const Value t161205[] = {K_72105, P14_72113, listed({listed({listed({x_72122, h4_72124}), listed({add(x_72122, w_72123), h4_72124})})}), ({ Value t161207 = G.NEON3_2233; element(t161207, ({ Value t161206 = G.TUBES_2471; element(t161206, Jmod(num(e_72125), 7.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t161205, uint32_t(5)); });
}
}
}
}
}
(void)({ r_72108; undefined; });
return undefined;
}
// function 82180
Value w11795(const Call& c) { (void)c;     Value __72147 = c[0]; Value e_72148 = c[1]; 
return listed({add(Value((-9.5)), e_72148), Value(3.35)});
}
// function 82550
Value w11827(const Call& c) { (void)c;   const Value time_72375 = c.fn->held_()[0]; const double R3_72383 = num(c.fn->held_()[1]);  Value __72393 = c[0]; Value e_72394 = c[1]; 
double a2_72395 = ({ double t162340 = ((num(e_72394) / 8.0) * M_PI); (t162340 + (num(time_72375) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72383 * std::cos(a2_72395)))), Value((27.0 - (R3_72383 * std::sin(a2_72395))))}), listed({Value((50.0 + (R3_72383 * std::cos(a2_72395)))), Value((27.0 + (R3_72383 * std::sin(a2_72395))))})});
}
// skater 82903
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_72623 = c[0]; Value q2_72624 = c[1]; Value T4_72625 = c[2]; 
const Value t162970 = T4_72625; needObject(t162970); Value r_72626 = get(t162970, NM(126), SITE(109011)); Value m3_72627 = get(t162970, NM(235), SITE(109012)); const Value t162974 = listOf(({ const Value t162971[] = {({ Value t162973 = get(K_72623, NM(123), SITE(109013)); add(t162973, Value((num(({ const Value t162972[] = {Value(2.0)}; call(r_72626, undefined, t162972, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2509, undefined, t162971, uint32_t(3)); })); Value at14_72628 = element(t162974, 0.0); Value dir_72629 = element(t162974, 1.0); Value X_72630 = add(get(q2_72624, NM(77), SITE(109014)), at14_72628); const Value t162976 = listOf(({ const Value t162975[] = {K_72623, X_72630, get(q2_72624, NM(108), SITE(109015))}; call(G.foot4_2280, undefined, t162975, uint32_t(3)); })); Value x_72631 = element(t162976, 0.0); Value y_72632 = element(t162976, 1.0); Value P14_72633 = ({ const Value t162977[] = {K_72623, x_72631, y_72632, m3_72627, get(T4_72625, NM(239), SITE(109016)), dir_72629}; call(G.pen5_2238, undefined, t162977, uint32_t(6)); }); double s2_72634 = std::sin(num(({ double t162978 = (num(get(K_72623, NM(123), SITE(109017))) * 3.4); add(Value(t162978), get(q2_72624, NM(110), SITE(109018))); }))); double k_72635 = double(i32(double(u32(num(get(q2_72624, NM(110), SITE(109019)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72636 = (Jmax(0.0, s2_72634) * 0.1);
if ((less(x_72631, Value((num(get(get(K_72623, NM(82), SITE(109020)), NM(7), SITE(109021))) - 40.0)), 0) || less(x_72631, add(get(K_72623, NM(300), SITE(109022)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72637 = listed({listed({Value((0.12 + (0.3 * s2_72634))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72634))), Value(up6_72636)})});
(void)({ const Value t162979[] = {K_72623, X_72630, get(q2_72624, NM(108), SITE(109023)), Value(k_72635), made(SHAPE(1813), {dir_72629, Value(0.0), Value(1.0), element(listed({TX(8284), TX(8285), TX(8286), TX(8063), TX(8287), TX(8288), TX(8285), TX(8289)}), k_72635), TX(8290), TX(6629), Value(4.0), (truthy(double(i32(k_72635) & i32(1.0))) ? TX(2097) : TX(8290)), Value(0.1), made(SHAPE(1401), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72634))), Value(((-0.34) + (0.1 * std::fabs(s2_72634))))}), listed({Value((0.06 + (0.3 * s2_72634))), Value(((-0.36) + (0.1 * std::fabs(s2_72634))))}), F6_72637})})}; call(G.swim_2483, undefined, t162979, uint32_t(5)); });
for (Walk t162980(F6_72637); t162980.next();) { const Value t162981 = listOf(t162980.now()); Value a2_72638 = element(t162981, 0.0); Value b_72639 = element(t162981, 1.0);
{
(void)({ const Value t162982 = P14_72633; ({ const Value t162983[] = {Value((num(a2_72638) - 0.07)), add(Value(0.05), b_72639), Value(0.26), Value(0.05), ({ const Value t162984 = T4_72625; ({ const Value t162985[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t162984, NM(161), SITE(109024), t162985, uint32_t(1)); }); })}; invoke(t162982, NM(82), SITE(109025), t162983, uint32_t(5)); }); });
for (Walk t162986(listed({Value(0.0), Value(0.13)})); t162986.next();) { Value w_72640 = t162986.now();
(void)({ const Value t162987 = P14_72633; ({ const Value t162988[] = {add(a2_72638, w_72640), add(Value(0.05), b_72639), Value(0.045), ({ const Value t162989 = T4_72625; ({ const Value t162990[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t162989, NM(161), SITE(109026), t162990, uint32_t(1)); }); }), Value(false)}; invoke(t162987, NM(231), SITE(109027), t162988, uint32_t(5)); }); });
}
}
}
return undefined;
}
// deerherd 83176
Value w11888(const Call& c) { (void)c;     Value K_72852 = c[0]; Value q2_72853 = c[1]; Value T4_72854 = c[2]; 
{ double j_72855 = 0.0;
for (; (j_72855 < 3.0); (j_72855 = (j_72855 + 1.0))) {
(void)({ const Value t163605 = K_72852; ({ const Value t163606[] = {TX(1827), ({ Value t163607 = get(q2_72853, NM(77), SITE(109465)); add(t163607, Value((j_72855 * 4.0))); }), ({ Value t163608 = get(q2_72853, NM(108), SITE(109466)); add(t163608, Value((j_72855 * 2.0))); }), made(SHAPE(1820), {Value((less(({ const Value t163609 = T4_72854; ({ const Value t163610[] = {Value((4.0 + j_72855))}; invoke(t163609, NM(126), SITE(109467), t163610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163611 = (num(get(K_72852, NM(123), SITE(109468))) * 0.3); (t163611 + (j_72855 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8314)})}; invoke(t163605, NM(946), SITE(109469), t163606, uint32_t(4)); }); });
} }
return undefined;
}
// gatorpond 83327
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K_72985 = c[0]; Value q2_72986 = c[1]; Value T4_72987 = c[2]; 
const Value t164005 = K_72985; needObject(t164005); Value c2_72988 = get(t164005, NM(128), SITE(109746)); Value css12_72989 = get(t164005, NM(233), SITE(109747)); Value L3_72990 = get(t164005, NM(171), SITE(109748));
(void)({ const Value t164006 = c2_72988; invoke(t164006, NM(159), SITE(109749), nullptr, uint32_t(0)); });
(void)({ const Value t164007 = c2_72988; ({ const Value t164008[] = {get(T4_72987, NM(7), SITE(109750)), get(T4_72987, NM(8), SITE(109751)), Value((11.0 * num(get(T4_72987, NM(235), SITE(109752))))), Value((1.3 * num(get(T4_72987, NM(235), SITE(109753))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t164007, NM(160), SITE(109754), t164008, uint32_t(7)); }); });
(void)({ const Value t164012 = ({ const Value t164009[] = {({ const Value t164010 = K_72985; ({ const Value t164011[] = {get(L3_72990, NM(274), SITE(109755)), get(L3_72990, NM(13), SITE(109756)), Value(0.3)}; invoke(t164010, NM(234), SITE(109757), t164011, uint32_t(3)); }); })}; call(css12_72989, undefined, t164009, uint32_t(1)); }); set(c2_72988, NM(25), t164012, SITE(109758)); t164012; });
(void)({ const Value t164013 = c2_72988; invoke(t164013, NM(161), SITE(109759), nullptr, uint32_t(0)); });
(void)({ const Value t164015 = ({ const Value t164014[] = {get(K_72985, NM(48), SITE(109760)), Value(0.4)}; call(css12_72989, undefined, t164014, uint32_t(2)); }); set(c2_72988, NM(158), t164015, SITE(109761)); t164015; });
(void)({ const Value t164016 = c2_72988; invoke(t164016, NM(163), SITE(109762), nullptr, uint32_t(0)); });
(void)({ const Value t164017 = K_72985; ({ const Value t164018[] = {TX(996), Value((num(get(q2_72986, NM(77), SITE(109763))) - 5.0)), Value((num(get(q2_72986, NM(108), SITE(109764))) - 1.6)), made(SHAPE(1818), {Value(1.0), TX(8308), Value(0.9)})}; invoke(t164017, NM(946), SITE(109765), t164018, uint32_t(4)); }); });
Value P14_72991 = ({ const Value t164019[] = {K_72985, T4_72987}; call(G.small6_2477, undefined, t164019, uint32_t(2)); });
(void)({ const Value t164020 = P14_72991; ({ const Value t164021[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164022 = T4_72987; ({ const Value t164023[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164022, NM(161), SITE(109766), t164023, uint32_t(1)); }); }), Value(1.4)}; invoke(t164020, NM(246), SITE(109767), t164021, uint32_t(3)); }); });
(void)({ const Value t164024 = P14_72991; ({ const Value t164025[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164026 = T4_72987; ({ const Value t164027[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164026, NM(161), SITE(109768), t164027, uint32_t(1)); }); })}; invoke(t164024, NM(82), SITE(109769), t164025, uint32_t(5)); }); });
(void)({ const Value t164028 = P14_72991; ({ const Value t164029[] = {TX(8332), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164030[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_72989, undefined, t164030, uint32_t(1)); })}; invoke(t164028, NM(37), SITE(109770), t164029, uint32_t(5)); }); });
(void)({ const Value t164031 = P14_72991; ({ const Value t164032[] = {TX(8333), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164033[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_72989, undefined, t164033, uint32_t(1)); })}; invoke(t164031, NM(37), SITE(109771), t164032, uint32_t(5)); }); });
return undefined;
}
// function 84743
Value w11988(const Call& c) { (void)c;   const Value K_73445 = c.fn->held_()[0]; const Value i_73446 = c.fn->held_()[1];  Value X_73461 = c[0]; 
return ({ const Value t165344 = get(K_73445, NM(78), SITE(110470)); ({ const Value t165345[] = {X_73461, get(i_73446, NM(108), SITE(110471))}; invoke(t165344, NM(53), SITE(110472), t165345, uint32_t(2)); }); });
}
// oakcamp 84998
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73635 = c[0]; Value i_73636 = c[1]; Value T4_73637 = c[2]; 
Value P14_73638 = ({ const Value t165897[] = {K_73635, T4_73637}; call(G.P04_2540, undefined, t165897, uint32_t(2)); }); const Value t165898 = T4_73637; needObject(t165898); Value mat5_73639 = get(t165898, NM(240), SITE(110767)); Value r_73640 = get(t165898, NM(126), SITE(110768));
for (Walk t165899(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t165899.next();) { const Value t165900 = listOf(t165899.now()); Value x_73642 = element(t165900, 0.0); Value h4_73643 = element(t165900, 1.0);
(void)({ double t165902 = double(i32(num(add(get(i_73636, NM(106), SITE(110769)), x_73642))) & i32(1023.0)); f2910(K_73635, P14_73638, x_73642, h4_73643, Value(t165902), ({ const Value t165901[] = {G.OAK_2537}; call(mat5_73639, undefined, t165901, uint32_t(1)); }), TX(2050)); });
}
(void)({ const Value t165903 = P14_73638; ({ const Value t165904[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t165905[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73639, undefined, t165905, uint32_t(1)); })}; invoke(t165903, NM(481), SITE(110770), t165904, uint32_t(2)); }); });
for (Walk t165906(listed({Value((-15.6)), Value((-11.0))})); t165906.next();) { Value x_73644 = t165906.now();
(void)({ const Value t165907 = P14_73638; ({ const Value t165908[] = {x_73644, Value(1.6), Value(2.0), Value(0.9), ({ const Value t165909[] = {K_73635, ({ const Value t165910[] = {add(x_73644, Value(20.0))}; call(r_73640, undefined, t165910, uint32_t(1)); })}; call(G.pane3_2237, undefined, t165909, uint32_t(2)); })}; invoke(t165907, NM(82), SITE(110771), t165908, uint32_t(5)); }); });
}
(void)({ const Value t165911 = P14_73638; ({ const Value t165912[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t165913[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73639, undefined, t165913, uint32_t(1)); })}; invoke(t165911, NM(82), SITE(110772), t165912, uint32_t(5)); }); });
(void)({ const Value t165914 = P14_73638; ({ const Value t165915[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t165916[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73639, undefined, t165916, uint32_t(1)); })}; invoke(t165914, NM(231), SITE(110773), t165915, uint32_t(4)); }); });
(void)({ const Value t165917 = P14_73638; ({ const Value t165918[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t165919[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73639, undefined, t165919, uint32_t(1)); })}; invoke(t165917, NM(245), SITE(110774), t165918, uint32_t(2)); }); });
for (Walk t165920(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t165920.next();) { const Value t165921 = listOf(t165920.now()); Value x_73645 = element(t165921, 0.0); Value q2_73646 = element(t165921, 1.0);
{
(void)({ const Value t165922 = P14_73638; ({ const Value t165923[] = {listed({listed({Value((num(x_73645) - 2.2)), Value(0.0)}), listed({Value((num(x_73645) - 1.6)), Value(1.8), x_73645, Value(2.0)}), listed({add(x_73645, Value(1.6)), Value(1.8), add(x_73645, Value(2.2)), Value(0.0)})}), ({ const Value t165924[] = {q2_73646}; call(mat5_73639, undefined, t165924, uint32_t(1)); })}; invoke(t165922, NM(481), SITE(110775), t165923, uint32_t(2)); }); });
(void)({ const Value t165925 = P14_73638; ({ const Value t165926[] = {listed({listed({Value((num(x_73645) - 0.6)), Value(0.0)}), listed({x_73645, Value(1.5)}), listed({add(x_73645, Value(0.6)), Value(0.0)})}), ({ const Value t165927[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73639, undefined, t165927, uint32_t(1)); })}; invoke(t165925, NM(245), SITE(110776), t165926, uint32_t(2)); }); });
if ((less(get(get(K_73635, NM(171), SITE(110777)), NM(203), SITE(110778)), Value(0.02), 1) && less(({ const Value t165928[] = {x_73645}; call(r_73640, undefined, t165928, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t165929[] = {K_73635, ({ const Value t165930 = P14_73638; ({ const Value t165931[] = {x_73645}; invoke(t165930, NM(83), SITE(110779), t165931, uint32_t(1)); }); }), ({ const Value t165932 = P14_73638; ({ const Value t165933[] = {Value(0.9)}; invoke(t165932, NM(241), SITE(110780), t165933, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73638, NM(235), SITE(110781))))), G.WARM16_2533, Value((0.4 * num(get(get(K_73635, NM(171), SITE(110782)), NM(203), SITE(110783)))))}; call(G.glow2_2239, undefined, t165929, uint32_t(6)); });
}
}
}
(void)({ const Value t165934 = P14_73638; ({ const Value t165935[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t165936[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73639, undefined, t165936, uint32_t(1)); })}; invoke(t165934, NM(245), SITE(110784), t165935, uint32_t(2)); }); });
Value n3_73641 = get(get(K_73635, NM(171), SITE(110785)), NM(203), SITE(110786));
if (less(n3_73641, Value(0.1), 1)) {
{
{ double e_73647 = 0.0;
for (; (e_73647 < 5.0); (e_73647 = (e_73647 + 1.0))) {
{
double h4_73648 = (1.0 + (0.5 * std::sin(({ double t165938 = (num(get(K_73635, NM(123), SITE(110787))) * 9.0); (t165938 + (e_73647 * 2.0)); }))));
(void)({ const Value t165939 = P14_73638; ({ const Value t165940[] = {listed({listed({Value(((-1.4) + (e_73647 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73647 * 0.4))), Value(h4_73648)}), listed({Value(((-0.9) + (e_73647 * 0.4))), Value(0.0)})}), ({ const Value t165941 = K_73635; ({ const Value t165942[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73647))), Value(80.0)}), Value(0.9)}; invoke(t165941, NM(233), SITE(110788), t165942, uint32_t(2)); }); }), Value(false)}; invoke(t165939, NM(245), SITE(110789), t165940, uint32_t(3)); }); });
}
} }
(void)({ const Value t165943[] = {K_73635, ({ const Value t165944 = P14_73638; ({ const Value t165945[] = {Value((-0.4))}; invoke(t165944, NM(83), SITE(110790), t165945, uint32_t(1)); }); }), ({ const Value t165946 = P14_73638; ({ const Value t165947[] = {Value(0.7)}; invoke(t165946, NM(241), SITE(110791), t165947, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73638, NM(235), SITE(110792))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73641)))}; call(G.glow2_2239, undefined, t165943, uint32_t(6)); });
}
}
{ double e_73649 = 0.0;
for (; (e_73649 < 4.0); (e_73649 = (e_73649 + 1.0))) {
(void)({ const Value t165949 = K_73635; ({ const Value t165950[] = {Value(({ double t165952 = ({ double t165951 = (num(get(i_73636, NM(77), SITE(110793))) - 4.0); (t165951 + (e_73649 * 2.4)); }); (t165952 + ((e_73649 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73636, NM(108), SITE(110794))) - 1.0)), ({ Obj* t165953 = object(5); copyInto(t165953, ({ const Value t165954 = K_73635; ({ const Value t165955[] = {({ Value t165956 = get(i_73636, NM(106), SITE(110795)); add(t165956, Value(e_73649)); })}; invoke(t165954, NM(353), SITE(110796), t165955, uint32_t(1)); }); })); t165953->put(NM(113), TX(866)); t165953->put(NM(538), TX(1976)); t165953->put(NM(114), Value(((e_73649 > 1.0) ? (-1.0) : 1.0))); t165953->put(NM(57), ((e_73649 == 1.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t165953}; })}; invoke(t165949, NM(125), SITE(110797), t165950, uint32_t(3)); }); });
} }
return undefined;
}
// beach3 86209
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value X_74397 = c[0]; Value z_74398 = c[1]; Value base10_74399 = c[2]; Value k_74400 = c[3]; Value sd_74401 = c[4]; 
Value shore5_74402 = add(({ const Value t168196[] = {sd_74401, X_74397}; call(G.SHORE_2243, undefined, t168196, uint32_t(2)); }), Value(6.0)); Value n3_74403 = ({ const Value t168197[] = {sd_74401, k_74400, X_74397, Value(((num(z_74398) * 0.42) + 230.0)), Value(((num(z_74398) * 0.15) + 70.0)), Value(((num(z_74398) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168197, uint32_t(6)); });
if (less(z_74398, shore5_74402, 0)) {
return ({ Value t168202 = ({ const Value t168198[] = {Value((num(base10_74399) - 0.6)), ({ const Value t168199[] = {Value(Jmax(2.3, (num(base10_74399) - 3.2))), Value(0.9), ({ const Value t168200[] = {z_74398, Value(58.0), shore5_74402}; call(G.ease_223, undefined, t168200, uint32_t(3)); })}; call(G.mix3_221, undefined, t168199, uint32_t(3)); }), ({ const Value t168201[] = {z_74398, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t168201, uint32_t(3)); })}; call(G.mix3_221, undefined, t168198, uint32_t(3)); }); add(t168202, Value((0.25 * num(n3_74403)))); });
}
return Value(((less(z_74398, Value(1500.0), 1) && less(({ const Value t168203[] = {sd_74401, k_74400, X_74397, z_74398, Value(0.3)}; call(G.key_2621, undefined, t168203, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74398))) : (-8.0)));
}
// depthAt 87501
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value w_74621 = c[0]; Value s2_74622 = c[1]; 
Value t_74623 = get(({ const Value t168475[] = {w_74621, s2_74622}; call(G.chapter_2661, undefined, t168475, uint32_t(2)); }), NM(1290), SITE(112276));
return Value((truthy(t_74623) ? ({ Value t168478 = ({ const Value t168476[] = {Value((num(s2_74622) - num(get(t_74623, NM(77), SITE(112277))))), Value(45.0), Value(190.0)}; call(G.ease_223, undefined, t168476, uint32_t(3)); }); (num(t168478) * num(({ const Value t168477[] = {Value((num(get(t_74623, NM(75), SITE(112278))) - num(s2_74622))), Value(55.0), Value(190.0)}; call(G.ease_223, undefined, t168477, uint32_t(3)); }))); }) : 0.0));
}
// mixc3 87544
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74657 = c[0]; Value b_74658 = c[1]; Value t_74659 = c[2]; 
return listed({({ const Value t168527[] = {element(a2_74657, 0.0), element(b_74658, 0.0), t_74659}; call(G.mix3_221, undefined, t168527, uint32_t(3)); }), ({ const Value t168528[] = {element(a2_74657, 1.0), element(b_74658, 1.0), t_74659}; call(G.mix3_221, undefined, t168528, uint32_t(3)); }), ({ const Value t168529[] = {element(a2_74657, 2.0), element(b_74658, 2.0), t_74659}; call(G.mix3_221, undefined, t168529, uint32_t(3)); })});
}
// round 87629
Value w12256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74699 = c[0]; Value y_74700 = c[1]; Value w_74701 = c[2]; Value h4_74702 = c[3]; Value t168624 = c[4]; if (t168624.undef()) t168624 = Value(0.3); Value a2_74703 = t168624; 
const Value t168625 = self; needObject(t168625); Value c2_74704 = get(t168625, NM(128), SITE(112380)); Value g_74705 = ({ const Value t168626 = c2_74704; ({ const Value t168627[] = {x_74699, Value(0.0), add(x_74699, w_74701), Value(0.0)}; invoke(t168626, NM(265), SITE(112381), t168627, uint32_t(4)); }); });
(void)({ const Value t168628 = g_74705; ({ const Value t168629[] = {Value(0.0), ({ const Value t168630[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_74703}; call(G.css3_2678, undefined, t168630, uint32_t(2)); })}; invoke(t168628, NM(43), SITE(112382), t168629, uint32_t(2)); }); });
(void)({ const Value t168631 = g_74705; ({ const Value t168632[] = {Value(0.3), ({ const Value t168633[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(115), SITE(112383)))))))}; call(G.css3_2678, undefined, t168633, uint32_t(2)); })}; invoke(t168631, NM(43), SITE(112384), t168632, uint32_t(2)); }); });
(void)({ const Value t168634 = g_74705; ({ const Value t168635[] = {Value(0.62), ({ const Value t168636[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74703) * 0.15))}; call(G.css3_2678, undefined, t168636, uint32_t(2)); })}; invoke(t168634, NM(43), SITE(112385), t168635, uint32_t(2)); }); });
(void)({ const Value t168637 = g_74705; ({ const Value t168638[] = {Value(1.0), ({ const Value t168639[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74703) * 1.25))}; call(G.css3_2678, undefined, t168639, uint32_t(2)); })}; invoke(t168637, NM(43), SITE(112386), t168638, uint32_t(2)); }); });
(void)({ const Value t168640 = g_74705; set(c2_74704, NM(25), t168640, SITE(112387)); t168640; });
(void)({ const Value t168641 = c2_74704; ({ const Value t168642[] = {x_74699, y_74700, w_74701, h4_74702}; invoke(t168641, NM(44), SITE(112388), t168642, uint32_t(4)); }); });
return undefined;
}
// r 87980
Value f12292(double q2_74943, Value sd_74927, Box* i_74930) { Globals& G = *now_; 
return ({ const Value t169064[] = {sd_74927, Value((40.0 + q2_74943)), i_74930->v}; call(G.hash_224, undefined, t169064, uint32_t(3)); });
}
// charOf 88036
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value w_74972 = c[0]; Value t_74973 = c[1]; 
return ({ const Value t169110 = t_74973; Value t169109 = get(t169110, NM(3041), SITE(112574)); if (!truthy(t169109)) { t169109 = element(({ Value t169118 = ({ const Value t169113 = ({ const Value t169111 = G.CHARS_2702; ({ const Value t169112[] = {Value(function(w12297, "", 2, {w_74972}, 2))}; invoke(t169111, NM(16), SITE(112576), t169112, uint32_t(1)); }); }); ({ const Value t169114[] = {Value(function(w12298, "", 2, {}, 2))}; invoke(t169113, NM(67), SITE(112577), t169114, uint32_t(1)); }); }); element(t169118, Jmod(num(get(({ const Value t169115 = w_74972; ({ const Value t169116[] = {Value((num(({ Value t169117 = get(t_74973, NM(77), SITE(112578)); add(t169117, get(t_74973, NM(75), SITE(112579))); })) / 2.0))}; invoke(t169115, NM(87), SITE(112580), t169116, uint32_t(1)); }); }), NM(49), SITE(112581))), 6.0)); }), 1.0); set(t169110, NM(3041), t169109, SITE(112575)); } t169109; });
}
// css4 88038
Value w12300(const Call& c) { (void)c;     Value q2_74981 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_74981, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74981, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74981, 2.0))) | i32(0.0))), TX(21)});
}
// more 89578
Value w12431(const Call& c) { (void)c;     Value K_75509 = c[0]; Value Q2_75510 = c[1]; Value U2_75511 = c[2]; 
return f3125(K_75509, Q2_75510, 57.4, U2_75511);
}
// vents 91054
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75644 = c[0]; 
(void)({ const Value t170558[] = {B12_75644, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170558, uint32_t(3)); });
for (Walk t170559(listed({Value((-4.4)), Value(0.6)})); t170559.next();) { Value x_75645 = t170559.now();
{
(void)({ const Value t170560 = B12_75644; ({ const Value t170561[] = {x_75645, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t170560, NM(82), SITE(113450), t170561, uint32_t(6)); }); });
{ double y_75646 = 1.85;
for (; (y_75646 < 4.1); (void)(y_75646 = (y_75646 + 0.26))) {
(void)({ const Value t170563 = B12_75644; ({ const Value t170564[] = {add(x_75645, Value(0.14)), Value(y_75646), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t170563, NM(82), SITE(113451), t170564, uint32_t(6)); }); });
} }
(void)({ const Value t170565[] = {B12_75644, x_75645, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2823, undefined, t170565, uint32_t(5)); });
}
}
(void)({ const Value t170566[] = {B12_75644, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2822, undefined, t170566, uint32_t(4)); });
(void)({ const Value t170567[] = {B12_75644, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2822, undefined, t170567, uint32_t(4)); });
(void)({ const Value t170568[] = {B12_75644, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170568, uint32_t(2)); });
return undefined;
}
// arc2 91734
Value f12529(double k_75825, double a2_75826, Value c2_75814, Value X_75817, double R3_75819, Value y_75821, double H6_75820) { if (missing(a2_75826)) a2_75826 = 0.0; 
(void)({ const Value t171024 = c2_75814; invoke(t171024, NM(159), SITE(113675), nullptr, uint32_t(0)); });
{ double e_75827 = 0.0;
for (; (e_75827 <= 28.0); (e_75827 = (e_75827 + 1.0))) {
{
double u_75828 = (M_PI * (1.0 - (e_75827 / 28.0)));
(void)({ const Value t171026 = c2_75814; ({ const Value t171027[] = {add(X_75817, Value(((std::cos(u_75828) * R3_75819) * k_75825))), Value(((num(y_75821) - ((Jpow(std::sin(u_75828), 0.86) * H6_75820) * k_75825)) + a2_75826))}; invoke(t171026, NM(165), SITE(113676), t171027, uint32_t(2)); }); });
}
} }
(void)({ const Value t171028 = c2_75814; invoke(t171028, NM(164), SITE(113677), nullptr, uint32_t(0)); });
return undefined;
}
// blinker 93026
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K_76303 = c[0]; Value P14_76304 = c[1]; Value x_76305 = c[2]; Value y_76306 = c[3]; Value t172401 = c[4]; if (t172401.undef()) t172401 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_76307 = t172401; Value t172402 = c[5]; if (t172402.undef()) t172402 = Value(2.6); Value per_76308 = t172402; Value t172403 = c[6]; if (t172403.undef()) t172403 = Value(0.0); Value off3_76309 = t172403; 
double on__76310 = ((Jmod((num(add(get(K_76303, NM(123), SITE(114493)), off3_76309)) / num(per_76308)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t172404[] = {K_76303, P14_76304, x_76305, y_76306, col_76307, Value(on__76310)}; call(G.c4_2916, undefined, t172404, uint32_t(6)); });
return undefined;
}
// function 93216
Value w12623(const Call& c) { Globals& G = *now_; (void)c;   const double a0_76424 = num(c.fn->held_()[0]); const double cx_76421 = num(c.fn->held_()[1]); const double cy_76422 = num(c.fn->held_()[2]); const double R3_76423 = num(c.fn->held_()[3]);  Value __76426 = c[0]; Value e_76427 = c[1]; 
double a2_76428 = (a0_76424 + ((num(e_76427) * G.TAU52_2885) / 6.0));
return listed({listed({Value(cx_76421), Value(cy_76422)}), listed({Value((cx_76421 + (std::cos(a2_76428) * R3_76423))), Value((cy_76422 + (std::sin(a2_76428) * R3_76423)))})});
}
// higan 93944
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value d_76760 = c[0]; 
return ({ const Value t173534[] = {d_76760, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2954, undefined, t173534, uint32_t(5)); });
}
// sobaya 97159
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value K_77714 = c[0]; Value i_77715 = c[1]; Value T4_77716 = c[2]; 
Value P14_77717 = ({ const Value t175259[] = {K_77714, T4_77716}; call(G.at6_3069, undefined, t175259, uint32_t(2)); }); Value f3_77718 = ({ const Value t175260[] = {K_77714}; call(G.near6_2235, undefined, t175260, uint32_t(1)); }); Value s2_77719 = get(i_77715, NM(106), SITE(116000)); Value wood4_77720 = ({ const Value t175261[] = {({ Value t175263 = G.WOOD4_3058; element(t175263, ({ const Value t175262[] = {s2_77719, Value(3.0)}; call(G.mod2_3016, undefined, t175262, uint32_t(2)); })); })}; call(f3_77718, undefined, t175261, uint32_t(1)); }); Value t_77721 = ({ const Value t175264[] = {K_77714}; call(G.hourOf_2951, undefined, t175264, uint32_t(1)); }); bool open11_77722 = (less(t_77721, Value(10.5), 1) && less(t_77721, Value(20.5), 0));
(void)({ const Value t175265 = P14_77717; ({ const Value t175266[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t175267[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_77718, undefined, t175267, uint32_t(1)); })}; invoke(t175265, NM(82), SITE(116001), t175266, uint32_t(5)); }); });
(void)({ const Value t175268[] = {K_77714, P14_77717, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_77720, s2_77719}; call(G.lattice2_3062, undefined, t175268, uint32_t(8)); });
(void)({ const Value t175269[] = {K_77714, P14_77717, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_77720, add(s2_77719, Value(1.0))}; call(G.lattice2_3062, undefined, t175269, uint32_t(8)); });
(void)({ const Value t175270 = P14_77717; ({ const Value t175271[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t175272 = K_77714; ({ const Value t175273[] = {({ const Value t175274 = K_77714; ({ const Value t175275[] = {({ const Value t175276 = get(K_77714, NM(171), SITE(116002)); ({ const Value t175277[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t175276, NM(267), SITE(116003), t175277, uint32_t(1)); }); }), G.WARM22_2943, Value((open11_77722 ? ((0.85 * num(({ const Value t175278[] = {K_77714}; call(G.eve3_2962, undefined, t175278, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t175274, NM(234), SITE(116004), t175275, uint32_t(3)); }); })}; invoke(t175272, NM(233), SITE(116005), t175273, uint32_t(1)); }); })}; invoke(t175270, NM(82), SITE(116006), t175271, uint32_t(5)); }); });
if (open11_77722) {
(void)({ const Value t175279[] = {K_77714, P14_77717, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2218)}; call(G.noren_2976, undefined, t175279, uint32_t(8)); });
}
(void)({ const Value t175280[] = {K_77714, P14_77717, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t175281[] = {(less(({ const Value t175284 = T4_77716; ({ const Value t175285[] = {Value(1.0)}; invoke(t175284, NM(126), SITE(116007), t175285, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3084 : ({ Value t175283 = G.TILE5_3057; element(t175283, ({ const Value t175282[] = {s2_77719, Value(3.0)}; call(G.mod2_3016, undefined, t175282, uint32_t(2)); })); }))}; call(f3_77718, undefined, t175281, uint32_t(1)); }), made(SHAPE(1907), {Value(1.2), Value(less(({ const Value t175286 = T4_77716; ({ const Value t175287[] = {Value(1.0)}; invoke(t175286, NM(126), SITE(116008), t175287, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2971, undefined, t175280, uint32_t(8)); });
(void)({ const Value t175288[] = {K_77714, P14_77717, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2237), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(529), {Value((open11_77722 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t175288, uint32_t(9)); });
(void)({ const Value t175289[] = {K_77714, P14_77717, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2218), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(540), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_77722 ? 1.0 : 0.1))})}; call(G.pole_3075, undefined, t175289, uint32_t(9)); });
{ double e_77723 = 0.0;
for (; (e_77723 < 3.0); (e_77723 = (e_77723 + 1.0))) {
(void)({ double t175293 = ((-9.0) - (e_77723 * 1.3)); Value t175294 = ({ Value t175291 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t175291, e_77723); }); f3593(K_77714, P14_77717, t175293, 2.9, t175294, ({ Value t175292 = listed({TX(2218), TX(8576), TX(8577)}); element(t175292, e_77723); }), undefined); });
} }
(void)f3452(K_77714, P14_77717, Value(7.6), s2_77719, MISSING);
(void)({ const Value t175295[] = {K_77714, P14_77717, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8578), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_77722 ? 1.0 : 0.0))}; call(G.chochin_2975, undefined, t175295, uint32_t(10)); });
if (open11_77722) {
{
{ double e_77724 = 0.0;
for (; (e_77724 < 3.0); (e_77724 = (e_77724 + 1.0))) {
if (less(({ const Value t175297 = T4_77716; ({ const Value t175298[] = {Value((10.0 + e_77724))}; invoke(t175297, NM(126), SITE(116009), t175298, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t175299[] = {K_77714, Value(({ double t175300 = (num(get(i_77715, NM(77), SITE(116010))) - 8.0); (t175300 + (e_77724 * 6.0)); })), Value((num(get(i_77715, NM(108), SITE(116011))) - 3.4)), ({ Value t175302 = listed({TX(2252), TX(2253), TX(2346), TX(2255)}); element(t175302, ({ const Value t175301[] = {add(s2_77719, Value(e_77724)), Value(4.0)}; call(G.mod2_3016, undefined, t175301, uint32_t(2)); })); }), Value((truthy(double(i32(e_77724) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_77719, Value(e_77724))}; call(G.park3_3072, undefined, t175299, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// skihill 97815
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value K_78194 = c[0]; Value i_78195 = c[1]; Value T4_78196 = c[2]; 
Value P14_78197 = ({ const Value t176759[] = {K_78194, T4_78196}; call(G.at6_3069, undefined, t176759, uint32_t(2)); }); Value q2_78198 = get(T4_78196, NM(240), SITE(116766)); bool white2_78199 = less(get(K_78194, NM(332), SITE(116767)), Value(0.3), 1); Value s2_78200 = get(i_78195, NM(106), SITE(116768)); Value col_78201 = ({ const Value t176760 = K_78194; ({ const Value t176761[] = {({ const Value t176762 = K_78194; ({ const Value t176763[] = {get(i_78195, NM(108), SITE(116769)), ({ const Value t176764 = get(K_78194, NM(171), SITE(116770)); ({ const Value t176765[] = {(white2_78199 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t176764, NM(267), SITE(116771), t176765, uint32_t(1)); }); })}; invoke(t176762, NM(284), SITE(116772), t176763, uint32_t(2)); }); })}; invoke(t176760, NM(233), SITE(116773), t176761, uint32_t(1)); }); }); Value out10_78203 = Value(array());
{ double e_78207 = 0.0;
for (; (e_78207 <= 30.0); (e_78207 = (e_78207 + 1.0))) {
(void)({ const Value t176767 = out10_78203; ({ const Value t176768[] = {listed({Value(((-100.0) + (e_78207 * 6.6))), Value(f12919(((-100.0) + (e_78207 * 6.6))))})}; invoke(t176767, NM(2), SITE(116774), t176768, uint32_t(1)); }); });
} }
(void)({ const Value t176769 = P14_78197; ({ const Value t176770[] = {({ Arr* t176771 = array(3); t176771->push(listed({Value((-100.0)), Value((-6.0))})); spread(t176771, out10_78203); t176771->push(listed({Value(98.0), Value((-6.0))})); Value{t176771}; }), ({ const Value t176772[] = {(white2_78199 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_78198, undefined, t176772, uint32_t(1)); }), Value(false)}; invoke(t176769, NM(245), SITE(116775), t176770, uint32_t(3)); }); });
{ double y_78208 = 0.0;
for (; (y_78208 < 5.0); (y_78208 = (y_78208 + 1.0))) {
{ double e_78209 = 0.0;
for (; (e_78209 < 38.0); (e_78209 = (e_78209 + 1.0))) {
{
double x_78210 = ({ double t176775 = ((-96.0) + (e_78209 * 5.0)); (t176775 + (2.4 * double(i32(y_78208) & i32(1.0)))); }); double h4_78211 = ({ double t176776 = f12919(x_78210); (t176776 * (1.0 - (y_78208 * 0.2))); });
if ((h4_78211 > 3.0)) {
(void)({ const Value t176777[] = {K_78194, P14_78197, Value(x_78210), Value((9.0 + (4.0 * num(({ const Value t176778[] = {s2_78200, Value(e_78209), Value(y_78208)}; call(G.hash_224, undefined, t176778, uint32_t(3)); }))))), (less(({ const Value t176779[] = {s2_78200, Value(e_78209), Value((y_78208 + 9.0))}; call(G.hash_224, undefined, t176779, uint32_t(3)); }), Value(0.7), 0) ? TX(2330) : TX(8544)), ({ const Value t176780[] = {Value(({ double t176781 = e_78209; (t176781 + y_78208); })), Value(6.0)}; call(G.mod2_3016, undefined, t176780, uint32_t(2)); }), (white2_78199 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_78211 - 3.0))}; call(G.grow2_3003, undefined, t176777, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t176782 = P14_78197; ({ const Value t176783[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_78201, Value(false)}; invoke(t176782, NM(245), SITE(116776), t176783, uint32_t(3)); }); });
(void)({ const Value t176784 = P14_78197; ({ const Value t176785[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_78201, Value(false)}; invoke(t176784, NM(245), SITE(116777), t176785, uint32_t(3)); }); });
Value l_78204 = Value(array()); double n3_78205 = 7.0;
{ double e_78212 = 0.0;
for (; (e_78212 <= n3_78205); (e_78212 = (e_78212 + 1.0))) {
{
double u_78213 = (e_78212 / n3_78205);
(void)({ const Value t176787 = l_78204; ({ const Value t176788[] = {listed({listed({Value(((-30.0) + (25.0 * u_78213))), Value(((62.0 * u_78213) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_78213))), Value(((62.0 * u_78213) + 6.0))})})}; invoke(t176787, NM(2), SITE(116778), t176788, uint32_t(1)); }); });
}
} }
(void)({ const Value t176789 = P14_78197; ({ const Value t176790[] = {l_78204, ({ const Value t176791[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_78198, undefined, t176791, uint32_t(1)); }), Value(1.0)}; invoke(t176789, NM(246), SITE(116779), t176790, uint32_t(3)); }); });
(void)({ const Value t176792 = P14_78197; ({ const Value t176793[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_78196, NM(48), SITE(116780)), Value(0.7)}; invoke(t176792, NM(246), SITE(116781), t176793, uint32_t(3)); }); });
{ double e_78214 = 0.0;
for (; (e_78214 < 9.0); (e_78214 = (e_78214 + 1.0))) {
{
double u_78215 = Jmod(({ double t176795 = (num(get(K_78194, NM(123), SITE(116782))) * 0.008); (t176795 + (e_78214 / 9.0)); }), 1.0);
(void)({ const Value t176796 = P14_78197; ({ const Value t176797[] = {Value(((-31.0) + (25.0 * u_78215))), Value(((62.0 * u_78215) + 2.4)), Value(1.8), Value(1.4), ({ const Value t176798[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_78198, undefined, t176798, uint32_t(1)); }), Value(false)}; invoke(t176796, NM(82), SITE(116783), t176797, uint32_t(6)); }); });
}
} }
(void)({ const Value t176799 = P14_78197; ({ const Value t176800[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t176801[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_78198, undefined, t176801, uint32_t(1)); })}; invoke(t176799, NM(82), SITE(116784), t176800, uint32_t(5)); }); });
(void)({ const Value t176802 = P14_78197; ({ const Value t176803[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t176804[] = {(white2_78199 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_78198, undefined, t176804, uint32_t(1)); })}; invoke(t176802, NM(245), SITE(116785), t176803, uint32_t(2)); }); });
if ((white2_78199 && less(get(get(K_78194, NM(171), SITE(116786)), NM(263), SITE(116787)), Value(0.3), 1))) {
{ double e_78216 = 0.0;
for (; (e_78216 < 14.0); (e_78216 = (e_78216 + 1.0))) {
{
const Value t176807 = listOf(({ Value t176806 = get(K_78194, NM(123), SITE(116788)); f59(t176806, Value(0.022), Value(e_78216), Value(47.0)); })); Value u_78217 = element(t176807, 0.0); Value r_78218 = element(t176807, 1.0); double a2_78219 = ({ double t176808 = (num(u_78217) * 10.0); Jmin(Jmin(1.0, t176808), ((1.0 - num(u_78217)) * 10.0)); });
(void)({ const Value t176809 = P14_78197; ({ const Value t176810[] = {({ Value t176817 = ({ const Value t176811[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t176812[] = {Value(1.0)}; call(r_78218, undefined, t176812, uint32_t(1)); }))))), u_78217}; call(G.mix3_221, undefined, t176811, uint32_t(3)); }); add(t176817, Value(({ double t176816 = (2.5 + (3.0 * num(({ const Value t176813[] = {Value(2.0)}; call(r_78218, undefined, t176813, uint32_t(1)); })))); (t176816 * std::sin(({ double t176815 = (num(u_78217) * (24.0 + (12.0 * num(({ const Value t176814[] = {Value(3.0)}; call(r_78218, undefined, t176814, uint32_t(1)); }))))); (t176815 + e_78216); }))); }))); }), Value((58.0 - (56.0 * num(u_78217)))), Value(0.7), ({ const Value t176818 = K_78194; ({ const Value t176819[] = {({ const Value t176820 = K_78194; ({ const Value t176821[] = {get(({ const Value t176822 = K_78194; ({ const Value t176823[] = {Value(e_78216)}; invoke(t176822, NM(353), SITE(116789), t176823, uint32_t(1)); }); }), NM(130), SITE(116790))}; invoke(t176820, NM(1473), SITE(116791), t176821, uint32_t(1)); }); }), Value(a2_78219)}; invoke(t176818, NM(233), SITE(116792), t176819, uint32_t(2)); }); }), Value(false)}; invoke(t176809, NM(231), SITE(116793), t176810, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t176824[] = {K_78194}; call(G.eve3_2962, undefined, t176824, uint32_t(1)); }), Value(0.2), 1) && white2_78199) && less(({ const Value t176825[] = {K_78194}; call(G.hourOf_2951, undefined, t176825, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t176826[] = {K_78194}; call(G.hourOf_2951, undefined, t176826, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_78220 = 0.0;
for (; (e_78220 < 7.0); (e_78220 = (e_78220 + 1.0))) {
(void)({ const Value t176828 = T4_78196; ({ const Value t176829[] = {({ const Value t176830 = P14_78197; ({ const Value t176831[] = {Value(((-28.0) + (4.0 * e_78220)))}; invoke(t176830, NM(83), SITE(116794), t176831, uint32_t(1)); }); }), ({ const Value t176832 = P14_78197; ({ const Value t176833[] = {Value((6.0 + (9.0 * e_78220)))}; invoke(t176832, NM(241), SITE(116795), t176833, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t176828, NM(204), SITE(116796), t176829, uint32_t(4)); }); });
} }
}
return undefined;
}
// passhouse 97844
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K_78221 = c[0]; Value i_78222 = c[1]; Value T4_78223 = c[2]; 
Value P14_78224 = ({ const Value t176834[] = {K_78221, T4_78223}; call(G.at6_3069, undefined, t176834, uint32_t(2)); }); Value f3_78225 = ({ const Value t176835[] = {K_78221}; call(G.near6_2235, undefined, t176835, uint32_t(1)); }); Value s2_78226 = get(i_78222, NM(106), SITE(116797));
(void)({ const Value t176836 = P14_78224; ({ const Value t176837[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t176838[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78225, undefined, t176838, uint32_t(1)); })}; invoke(t176836, NM(82), SITE(116798), t176837, uint32_t(5)); }); });
(void)({ const Value t176839[] = {K_78221, P14_78224, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t176840[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78225, undefined, t176840, uint32_t(1)); }), s2_78226}; call(G.lattice2_3062, undefined, t176839, uint32_t(8)); });
(void)({ const Value t176841 = P14_78224; ({ const Value t176842[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t176843 = K_78221; ({ const Value t176844[] = {({ const Value t176845 = K_78221; ({ const Value t176846[] = {({ const Value t176847 = get(K_78221, NM(171), SITE(116799)); ({ const Value t176848[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t176847, NM(267), SITE(116800), t176848, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t176849[] = {K_78221}; call(G.eve3_2962, undefined, t176849, uint32_t(1)); }))))}; invoke(t176845, NM(234), SITE(116801), t176846, uint32_t(3)); }); })}; invoke(t176843, NM(233), SITE(116802), t176844, uint32_t(1)); }); })}; invoke(t176841, NM(82), SITE(116803), t176842, uint32_t(5)); }); });
(void)({ const Value t176850[] = {K_78221, P14_78224, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2276)}; call(G.noren_2976, undefined, t176850, uint32_t(8)); });
(void)({ const Value t176851 = P14_78224; ({ const Value t176852[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t176853 = K_78221; ({ const Value t176854[] = {({ const Value t176855 = K_78221; ({ const Value t176856[] = {({ const Value t176857 = get(K_78221, NM(171), SITE(116804)); ({ const Value t176858[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t176857, NM(267), SITE(116805), t176858, uint32_t(1)); }); }), G.WARM22_2943, Value((0.3 + (0.5 * num(({ const Value t176859[] = {K_78221}; call(G.eve3_2962, undefined, t176859, uint32_t(1)); })))))}; invoke(t176855, NM(234), SITE(116806), t176856, uint32_t(3)); }); })}; invoke(t176853, NM(233), SITE(116807), t176854, uint32_t(1)); }); })}; invoke(t176851, NM(82), SITE(116808), t176852, uint32_t(5)); }); });
(void)({ const Value t176860[] = {K_78221, P14_78224, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t176861[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_78225, undefined, t176861, uint32_t(1)); }), made(SHAPE(1907), {Value(1.3), Value(1.0)})}; call(G.roof2_2971, undefined, t176860, uint32_t(8)); });
(void)({ const Value t176862[] = {K_78221, P14_78224, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8612), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t176862, uint32_t(9)); });
(void)f3452(K_78221, P14_78224, Value(9.6), s2_78226, MISSING);
(void)f3452(K_78221, P14_78224, Value(10.8), add(s2_78226, Value(1.0)), MISSING);
{ double e_78227 = 0.0;
for (; (e_78227 < 3.0); (e_78227 = (e_78227 + 1.0))) {
(void)({ double t176866 = ((-10.6) - (e_78227 * 1.3)); Value t176867 = ({ Value t176864 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t176864, e_78227); }); f3593(K_78221, P14_78224, t176866, 2.9, t176867, ({ Value t176865 = listed({TX(8613), TX(8614), TX(8615)}); element(t176865, e_78227); }), undefined); });
} }
(void)({ const Value t176868 = P14_78224; ({ const Value t176869[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t176870[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_78225, undefined, t176870, uint32_t(1)); })}; invoke(t176868, NM(82), SITE(116809), t176869, uint32_t(5)); }); });
(void)({ const Value t176871[] = {K_78221, P14_78224, TX(8616), Value(14.45), Value(2.4), Value(0.6), ({ const Value t176872[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_78225, undefined, t176872, uint32_t(1)); })}; call(G.down2_2961, undefined, t176871, uint32_t(7)); });
if ((less(({ const Value t176873[] = {K_78221}; call(G.hourOf_2951, undefined, t176873, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t176874[] = {K_78221}; call(G.hourOf_2951, undefined, t176874, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t176875[] = {K_78221, add(get(i_78222, NM(77), SITE(116810)), Value(5.0)), Value((num(get(i_78222, NM(108), SITE(116811))) - 0.7)), Value(3.0), s2_78226, Value(9.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3071, undefined, t176875, uint32_t(7)); });
}
{ double e_78228 = 0.0;
for (; (e_78228 < 3.0); (e_78228 = (e_78228 + 1.0))) {
if (less(({ const Value t176877 = T4_78223; ({ const Value t176878[] = {Value(e_78228)}; invoke(t176877, NM(126), SITE(116812), t176878, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176879[] = {K_78221, Value(({ double t176880 = (num(get(i_78222, NM(77), SITE(116813))) - 12.0); (t176880 - (e_78228 * 5.4)); })), Value((num(get(i_78222, NM(108), SITE(116814))) - 2.0)), ({ Value t176881 = listed({TX(2252), TX(2255), TX(2253)}); element(t176881, e_78228); }), Value(1.0), add(s2_78226, Value(e_78228))}; call(G.park3_3072, undefined, t176879, uint32_t(6)); });
}
} }
(void)({ const Value t176882[] = {K_78221, P14_78224, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_78226}; call(G.steam_3011, undefined, t176882, uint32_t(8)); });
return undefined;
}
// jogger 98808
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value K_78849 = c[0]; Value q2_78850 = c[1]; Value T4_78851 = c[2]; 
(void)({ const Value t178618[] = {K_78849, get(q2_78850, NM(77), SITE(117810)), get(q2_78850, NM(108), SITE(117811)), get(q2_78850, NM(110), SITE(117812)), Value(80.0), Value(2.9), Value(object()), Value(function(w13021, "", 3, {K_78849, q2_78850}, 2))}; call(G.goes_3073, undefined, t178618, uint32_t(8)); });
return undefined;
}
// function 100761
Value w13191(const Call& c) { (void)c;      
return undefined;
}
// dryOf 100901
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value w_79686 = c[0]; Value doy_79687 = c[1]; 
return Value((truthy(({ const Value t180369 = get(get(w_79686, NM(78), SITE(118893)), NM(1344), SITE(118894)); truthy(t180369) ? t180369 : get(get(w_79686, NM(78), SITE(118895)), NM(848), SITE(118896)); })) ? 0.0 : ({ Value t180368 = ({ const Value t180366[] = {doy_79687, Value(318.0), Value(338.0)}; call(G.ease_223, undefined, t180366, uint32_t(3)); }); Jmax(num(t180368), (1.0 - num(({ const Value t180367[] = {doy_79687, Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t180367, uint32_t(3)); })))); })));
}
// p 101694
Value f13262(double q2_80057) { 
return listed({Value((1.5 * std::cos((((q2_80057 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_80057 * M_PI) / 5.0) - 0.5)))))});
}
// mast 103018
Value w13317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80336 = c[0]; Value d_80337 = c[1]; Value t181333 = c[2]; if (t181333.undef()) t181333 = Value(10.4); Value h4_80338 = t181333; Value o_80339 = c[3]; 
(void)({ const Value t181334 = self; ({ const Value t181335[] = {X_80336, d_80337}; invoke(t181334, NM(53), SITE(119499), t181335, uint32_t(2)); }); });
(void)({ const Value t181336 = self; ({ const Value t181337[] = {Value((num(X_80336) - 0.11)), add(X_80336, Value(0.11)), Value((num(d_80337) - 0.11)), add(d_80337, Value(0.11)), Value(0.0), h4_80338, get(G.C2_3305, NM(1698), SITE(119500))}; invoke(t181336, NM(82), SITE(119501), t181337, uint32_t(7)); }); });
(void)({ const Value t181338 = self; ({ const Value t181339[] = {Value((num(X_80336) - 0.9)), add(X_80336, Value(0.9)), Value((num(d_80337) - 0.55)), Value((num(d_80337) - 0.2)), Value((num(h4_80338) - 0.2)), add(h4_80338, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181338, NM(82), SITE(119502), t181339, uint32_t(7)); }); });
(void)({ const Value t181340 = self; ({ const Value t181341[] = {X_80336, Value((num(d_80337) - 0.6)), h4_80338, o_80339}; invoke(t181340, NM(257), SITE(119503), t181341, uint32_t(4)); }); });
return undefined;
}
// build 104002
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_81012 = c[0]; Value X_81013 = c[1]; Value near13_81014 = c[2]; Value s2_81015 = c[3]; 
Value n3_81016 = get(K_81012, NM(115), SITE(120196));
(void)({ const Value t182843 = K_81012; ({ const Value t182844[] = {add(X_81013, Value(12.0)), Value(1.0)}; invoke(t182843, NM(53), SITE(120197), t182844, uint32_t(2)); }); });
(void)({ const double t182845 = (0.3 + (0.7 * num(near13_81014))); set(K_81012, NM(524), Value(t182845), SITE(120198)); t182845; });
(void)({ const Value t182846 = K_81012; ({ const Value t182847[] = {X_81013, add(X_81013, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t182846, NM(1688), SITE(120199), t182847, uint32_t(4)); }); });
(void)({ const double t182848 = 1.0; set(K_81012, NM(524), Value(t182848), SITE(120200)); t182848; });
if (((less(s2_81015, Value(0.0), 0) && (equal(n3_81016, Value(0.0)) || equal(n3_81016, Value(1.0)))) || (less(s2_81015, Value(0.0), 1) && equal(n3_81016, Value(1.0))))) {
{
(void)({ const Value t182849 = K_81012; ({ const Value t182850[] = {add(X_81013, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t182849, NM(626), SITE(120201), t182850, uint32_t(5)); }); });
if (equal(n3_81016, Value(0.0))) {
(void)({ const Value t182851 = K_81012; ({ const Value t182852[] = {add(X_81013, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t182851, NM(3113), SITE(120202), t182852, uint32_t(3)); }); });
}
}
} else {
{
Value x_81017 = X_81013;
if (equal(n3_81016, Value((less(s2_81015, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t182853 = K_81012; ({ const Value t182854[] = {add(x_81017, Value(6.0)), Value(7.0)}; invoke(t182853, NM(53), SITE(120203), t182854, uint32_t(2)); }); });
for (Walk t182855(listed({Value(0.4), Value(5.0), Value(9.6)})); t182855.next();) { Value a2_81018 = t182855.now();
(void)({ const Value t182856 = K_81012; ({ const Value t182857[] = {add(x_81017, a2_81018), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3305, NM(209), SITE(120204))}; invoke(t182856, NM(460), SITE(120205), t182857, uint32_t(6)); }); });
}
(void)({ const Value t182858 = K_81012; ({ const Value t182859[] = {Value((num(x_81017) - 0.8)), add(x_81017, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t182858, NM(418), SITE(120206), t182859, uint32_t(7)); }); });
(void)({ const Value t182860 = K_81012; ({ const Value t182861[] = {Value((num(x_81017) - 0.8)), add(x_81017, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t182862[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim6_3304, undefined, t182862, uint32_t(2)); })}; invoke(t182860, NM(418), SITE(120207), t182861, uint32_t(7)); }); });
(void)({ const Value t182863 = K_81012; ({ const Value t182864[] = {add(x_81017, Value(0.6)), add(x_81017, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t182863, NM(82), SITE(120208), t182864, uint32_t(7)); }); });
(void)({ const Value t182865 = K_81012; ({ const Value t182866[] = {add(x_81017, Value(0.6)), add(x_81017, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t182865, NM(341), SITE(120209), t182866, uint32_t(6)); }); });
{ double i_81019 = 0.0;
for (; (i_81019 < 6.0); (i_81019 = (i_81019 + 1.0))) {
{
(void)({ const Value t182868 = K_81012; ({ const Value t182869[] = {({ Value t182870 = add(x_81017, Value(1.2)); add(t182870, Value((i_81019 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3305, NM(1698), SITE(120210))}; invoke(t182868, NM(460), SITE(120211), t182869, uint32_t(6)); }); });
(void)({ const Value t182871 = K_81012; ({ const Value t182872[] = {({ Value t182873 = add(x_81017, Value(1.2)); add(t182873, Value((i_81019 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t182871, NM(1658), SITE(120212), t182872, uint32_t(4)); }); });
}
} }
{ double i_81020 = 0.0;
for (; (i_81020 < 12.0); (i_81020 = (i_81020 + 1.0))) {
(void)({ const Value t182875 = K_81012; ({ const Value t182876[] = {({ Value t182877 = add(x_81017, Value(1.0)); add(t182877, Value((i_81020 * 0.7))); }), ({ Value t182878 = add(x_81017, Value(1.16)); add(t182878, Value((i_81020 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t182879 = K_81012; ({ const Value t182880[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t182879, NM(919), SITE(120213), t182880, uint32_t(1)); }); })}; invoke(t182875, NM(341), SITE(120214), t182876, uint32_t(6)); }); });
} }
(void)({ const Value t182881 = K_81012; ({ const Value t182882[] = {add(x_81017, Value(0.6)), add(x_81017, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3305, NM(621), SITE(120215))}; invoke(t182881, NM(341), SITE(120216), t182882, uint32_t(6)); }); });
(void)({ const Value t182883 = K_81012; ({ const Value t182884[] = {add(x_81017, Value(0.2)), add(x_81017, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3305, NM(257), SITE(120217)), Value(2.0)}; invoke(t182883, NM(341), SITE(120218), t182884, uint32_t(7)); }); });
(void)({ const Value t182885 = get(K_81012, NM(258), SITE(120219)); ({ const Value t182886[] = {made(SHAPE(1942), {add(x_81017, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t182885, NM(2), SITE(120220), t182886, uint32_t(1)); }); });
(void)(x_81017 = add(x_81017, Value(13.0)));
}
}
if (equal(n3_81016, Value((less(s2_81015, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182887 = K_81012; ({ const Value t182888[] = {add(x_81017, Value(3.0)), Value(10.0)}; invoke(t182887, NM(53), SITE(120221), t182888, uint32_t(2)); }); });
for (Walk t182889(listed({Value(0.0), Value(2.6)})); t182889.next();) { Value a2_81021 = t182889.now();
for (Walk t182890(listed({Value(10.0), Value(12.4)})); t182890.next();) { Value d_81022 = t182890.now();
{
(void)({ const Value t182891 = K_81012; ({ const Value t182892[] = {Value((num(add(add(x_81017, Value(1.6)), a2_81021)) - 0.08)), Value(0.0), d_81022, ({ Value t182893 = add(x_81017, Value(1.8)); add(t182893, Value((num(a2_81021) * 0.8))); }), Value(2.6), d_81022, Value(0.1), get(G.C2_3305, NM(332), SITE(120222))}; invoke(t182891, NM(576), SITE(120223), t182892, uint32_t(8)); }); });
(void)({ const Value t182894 = K_81012; ({ const Value t182895[] = {add(add(x_81017, Value(1.7)), a2_81021), d_81022, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3305, NM(332), SITE(120224))}; invoke(t182894, NM(460), SITE(120225), t182895, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182896 = K_81012; ({ const Value t182897[] = {add(x_81017, Value(1.2)), add(x_81017, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3305, NM(332), SITE(120226))}; invoke(t182896, NM(82), SITE(120227), t182897, uint32_t(7)); }); });
(void)({ const Value t182898 = K_81012; ({ const Value t182899[] = {add(x_81017, Value(1.7)), add(x_81017, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t182898, NM(82), SITE(120228), t182899, uint32_t(7)); }); });
(void)({ const Value t182900 = K_81012; ({ const Value t182901[] = {add(x_81017, Value(2.1)), add(x_81017, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3305, NM(266), SITE(120229))}; invoke(t182900, NM(341), SITE(120230), t182901, uint32_t(6)); }); });
(void)({ const Value t182902 = K_81012; ({ const Value t182903[] = {add(x_81017, Value(1.2)), add(x_81017, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t182902, NM(418), SITE(120231), t182903, uint32_t(7)); }); });
(void)({ const Value t182904 = K_81012; ({ const Value t182905[] = {add(x_81017, Value(4.9)), Value(2.6), Value(9.6), add(x_81017, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3305, NM(332), SITE(120232))}; invoke(t182904, NM(576), SITE(120233), t182905, uint32_t(8)); }); });
(void)(x_81017 = add(x_81017, Value(9.0)));
}
}
while (({ Value t182906 = x_81017; less(t182906, add(X_81013, Value(24.0)), 0); })) {
{
Value q2_81023 = ({ const Value t182907 = K_81012; invoke(t182907, NM(126), SITE(120234), nullptr, uint32_t(0)); });
if (({ Value t182909 = ({ const Value t182908 = K_81012; invoke(t182908, NM(126), SITE(120235), nullptr, uint32_t(0)); }); less(t182909, Value((0.35 + (0.65 * num(near13_81014)))), 1); })) {
{
(void)(x_81017 = add(x_81017, Value(6.0)));
continue;
}
}
if (less(q2_81023, Value(0.3), 0)) {
{
(void)({ const Value t182910 = K_81012; ({ const Value t182911[] = {add(x_81017, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t182912 = K_81012; invoke(t182912, NM(126), SITE(120236), nullptr, uint32_t(0)); }))))), ({ const Value t182913 = K_81012; ({ const Value t182914[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t182913, NM(919), SITE(120237), t182914, uint32_t(1)); }); })}; invoke(t182910, NM(1692), SITE(120238), t182911, uint32_t(3)); }); });
(void)({ const Value t182915 = K_81012; ({ const Value t182916[] = {add(x_81017, Value(0.7)), Value(6.0)}; invoke(t182915, NM(3110), SITE(120239), t182916, uint32_t(2)); }); });
(void)({ const Value t182917 = K_81012; ({ const Value t182918[] = {add(x_81017, Value(2.0)), Value(6.0)}; invoke(t182917, NM(3110), SITE(120240), t182918, uint32_t(2)); }); });
(void)(x_81017 = add(x_81017, Value(3.6)));
}
} else {
if (less(q2_81023, Value(0.5), 0)) {
{
(void)({ const Value t182919 = K_81012; ({ const Value t182920[] = {x_81017, Value(8.0), ({ const Value t182921 = K_81012; ({ const Value t182922[] = {G.CARS2_3308}; invoke(t182921, NM(919), SITE(120241), t182922, uint32_t(1)); }); }), Value(3.0)}; invoke(t182919, NM(1697), SITE(120242), t182920, uint32_t(4)); }); });
(void)(x_81017 = add(x_81017, Value(6.0)));
}
} else {
if (less(q2_81023, Value(0.68), 0)) {
{
(void)({ const Value t182923 = K_81012; ({ const Value t182924[] = {x_81017, Value(5.4), ({ const Value t182925 = K_81012; ({ const Value t182926[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t182925, NM(919), SITE(120243), t182926, uint32_t(1)); }); })}; invoke(t182923, NM(1689), SITE(120244), t182924, uint32_t(3)); }); });
(void)(x_81017 = add(x_81017, Value(7.0)));
}
} else {
if (less(q2_81023, Value(0.84), 0)) {
{
(void)({ const Value t182927 = K_81012; ({ const Value t182928[] = {x_81017, Value(9.0), ({ const Value t182929 = K_81012; ({ const Value t182930[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t182929, NM(919), SITE(120245), t182930, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t182927, NM(1693), SITE(120246), t182928, uint32_t(5)); }); });
(void)({ const Value t182931 = K_81012; ({ const Value t182932[] = {x_81017, Value(9.0)}; invoke(t182931, NM(53), SITE(120247), t182932, uint32_t(2)); }); });
(void)({ const Value t182933 = K_81012; ({ const Value t182934[] = {add(x_81017, Value(0.4)), add(x_81017, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t182933, NM(82), SITE(120248), t182934, uint32_t(7)); }); });
(void)(x_81017 = add(x_81017, Value(6.0)));
}
} else {
{
(void)({ const Value t182935 = K_81012; ({ const Value t182936[] = {x_81017, Value(6.0), Value(3.4), ({ const Value t182937 = K_81012; ({ const Value t182938[] = {G.TENTS_3306}; invoke(t182937, NM(919), SITE(120249), t182938, uint32_t(1)); }); })}; invoke(t182935, NM(1694), SITE(120250), t182936, uint32_t(4)); }); });
(void)({ const Value t182939 = K_81012; ({ const Value t182940[] = {add(x_81017, Value(0.8)), Value(7.0)}; invoke(t182939, NM(3110), SITE(120251), t182940, uint32_t(2)); }); });
(void)({ const Value t182941 = K_81012; ({ const Value t182942[] = {add(x_81017, Value(1.9)), Value(7.0)}; invoke(t182941, NM(3110), SITE(120252), t182942, uint32_t(2)); }); });
(void)(x_81017 = add(x_81017, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_81024 = 0.0;
for (; (i_81024 < 2.0); (i_81024 = (i_81024 + 1.0))) {
if (less(({ const Value t182944 = K_81012; invoke(t182944, NM(126), SITE(120253), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t182945 = K_81012; ({ const Value t182946[] = {({ Value t182948 = add(X_81013, Value(4.0)); add(t182948, Value((22.0 * num(({ const Value t182947 = K_81012; invoke(t182947, NM(126), SITE(120254), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t182949 = K_81012; invoke(t182949, NM(126), SITE(120255), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t182950 = K_81012; invoke(t182950, NM(126), SITE(120256), nullptr, uint32_t(0)); })))))}; invoke(t182945, NM(3114), SITE(120257), t182946, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_81016), 2.0) == 0.0)) {
(void)({ const Value t182951 = K_81012; ({ const Value t182952[] = {Value((num(X_81013) - 2.5)), Value(1.4), Value(9.0)}; invoke(t182951, NM(894), SITE(120258), t182952, uint32_t(3)); }); });
}
return undefined;
}
// build 104525
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K_81183 = c[0]; Value X_81184 = c[1]; Value near13_81185 = c[2]; Value s2_81186 = c[3]; 
Value n3_81187 = get(K_81183, NM(115), SITE(120611));
if ((less(s2_81186, Value(0.0), 0) && (equal(n3_81187, Value((-1.0))) || equal(n3_81187, Value(2.0))))) {
(void)({ const Value t183645 = get(G.SITES_3319, NM(63), SITE(120612)); ({ const Value t183646[] = {K_81183, X_81184, near13_81185, s2_81186}; invoke(t183645, NM(449), SITE(120613), t183646, uint32_t(4)); }); });
} else {
{
(void)({ const Value t183647[] = {K_81183, X_81184, Value((num(near13_81185) * 0.7)), s2_81186, made(SHAPE(1434), {Value((less(n3_81187, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6587, undefined, t183647, uint32_t(5)); });
if (((Jmod(num(n3_81187), 2.0) == 0.0) && less(X_81184, Value(700.0), 0))) {
(void)({ const Value t183648 = K_81183; ({ const Value t183649[] = {Value((num(X_81184) - 2.6)), Value(3.0)}; invoke(t183648, NM(3108), SITE(120614), t183649, uint32_t(2)); }); });
}
}
}
return undefined;
}
// paint 105130
Value w13459(const Call& c) { (void)c;   const Value K_81226 = c.fn->held_()[0]; const Value B12_81253 = c.fn->held_()[1]; const Value kind3_81243 = c.fn->held_()[2]; const Value v_81238 = c.fn->held_()[3]; const Value o_81246 = c.fn->held_()[4];   
(void)({ const double t183773 = 1.0; set(get(K_81226, NM(128), SITE(120704)), NM(45), Value(t183773), SITE(120705)); t183773; });
if (truthy(B12_81253)) { (void)({ const Value t183774 = K_81226; ({ const Value t183775[] = {kind3_81243, get(K_81226, NM(77), SITE(120706)), get(v_81238, NM(108), SITE(120707)), o_81246}; invoke(t183774, NM(946), SITE(120708), t183775, uint32_t(4)); }); });
 } else { (void)({ const Value t183776 = K_81226; ({ const Value t183777[] = {get(K_81226, NM(77), SITE(120709)), get(v_81238, NM(108), SITE(120710)), o_81246}; invoke(t183776, NM(125), SITE(120711), t183777, uint32_t(3)); }); });
 }
return undefined;
}
// function 105997
Value w13572(const Call& c) { (void)c;     Value f3_81765 = c[0]; 
return add(get(f3_81765, NM(1677), SITE(121355)), Value(0.8));
}
// function 106338
Value w13650(const Call& c) { (void)c;   const Value f3_82247 = c.fn->held_()[0];  Value q2_82250 = c[0]; 
return Value((({ Value t185311 = get(f3_82247, NM(77), SITE(121636)); less(t185311, Value((num(get(q2_82250, NM(95), SITE(121637))) - 0.05)), 1); }) && ({ Value t185312 = get(f3_82247, NM(77), SITE(121638)); less(t185312, add(get(q2_82250, NM(96), SITE(121639)), Value(0.05)), 0); })));
}
// arena 108341
Value w13840(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6634;
}
// move 108810
Value w13887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83193 = c[0]; 
Value S37_83194 = get(self, NM(601), SITE(122824)); Value K_83195 = get(self, NM(988), SITE(122825)); Value B12_83196 = get(self, NM(799), SITE(122826)); Value Z6_83197 = get(self, NM(623), SITE(122827)); Value wind_83198 = get(self, NM(273), SITE(122828));
{ double i_83199 = 0.0;
for (; ({ double t186723 = i_83199; less(Value(t186723), lengthOf(S37_83194, SITE(122829)), 0); }); (void)(i_83199 = (i_83199 + 9.0))) {
if (less(element(S37_83194, (i_83199 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t186728 = ({ const Value t186724 = S37_83194; const Value t186725 = Value((i_83199 + 5.0)); const Value t186726 = element(t186724, t186725); const Value t186727 = add(t186726, dt_83193); put(t186724, t186725, t186727); t186727; }); less(t186728, element(S37_83194, (i_83199 + 4.0)), 3); })) {
{
(void)({ const double t186729 = 0.0; put(S37_83194, Value((i_83199 + 4.0)), Value(t186729)); t186729; });
continue;
}
}
Value m3_83200 = ({ Value t186730 = G.SM_3467; element(t186730, element(S37_83194, (i_83199 + 6.0))); }); double d_83201 = std::exp(((-num(element(m3_83200, 5.0))) * num(dt_83193)));
(void)({ double t186732 = (i_83199 + 2.0); ({ const Value t186731 = add(wind_83198, Value(((num(element(S37_83194, (i_83199 + 2.0))) - num(wind_83198)) * d_83201))); put(S37_83194, Value(t186732), t186731); t186731; }); });
(void)({ double t186735 = (i_83199 + 3.0); ({ const double t186734 = ({ double t186733 = (num(element(S37_83194, (i_83199 + 3.0))) * d_83201); (t186733 + (num(element(m3_83200, 4.0)) * num(dt_83193))); }); put(S37_83194, Value(t186735), Value(t186734)); t186734; }); });
(void)({ const Value t186736 = S37_83194; const Value t186737 = Value(i_83199); const Value t186738 = element(t186736, t186737); const Value t186739 = add(t186738, Value((num(element(S37_83194, (i_83199 + 2.0))) * num(dt_83193)))); put(t186736, t186737, t186739); t186739; });
(void)({ double t186742 = (i_83199 + 1.0); ({ const double t186741 = Jmax(0.03, num(({ Value t186740 = element(S37_83194, (i_83199 + 1.0)); add(t186740, Value((num(element(S37_83194, (i_83199 + 3.0))) * num(dt_83193)))); }))); put(S37_83194, Value(t186742), Value(t186741)); t186741; }); });
}
}
} }
{ double i_83202 = 0.0;
for (; ({ double t186744 = i_83202; less(Value(t186744), lengthOf(K_83195, SITE(122830)), 0); }); (void)(i_83202 = (i_83202 + 6.0))) {
if (less(element(K_83195, (i_83202 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t186745 = K_83195; const Value t186746 = Value((i_83202 + 4.0)); const Value t186747 = element(t186745, t186746); const double t186748 = (num(t186747) - num(dt_83193)); put(t186745, t186746, Value(t186748)); t186748; });
{
double q2_83203 = std::exp(((-1.6) * num(dt_83193)));
(void)({ const Value t186749 = K_83195; const Value t186750 = Value((i_83202 + 2.0)); const Value t186751 = element(t186749, t186750); const double t186752 = (num(t186751) * q2_83203); put(t186749, t186750, Value(t186752)); t186752; });
(void)({ double t186755 = (i_83202 + 3.0); ({ const double t186754 = ({ double t186753 = (num(element(K_83195, (i_83202 + 3.0))) * q2_83203); (t186753 - (G.G11_3460 * num(dt_83193))); }); put(K_83195, Value(t186755), Value(t186754)); t186754; }); });
}
(void)({ const Value t186756 = K_83195; const Value t186757 = Value(i_83202); const Value t186758 = element(t186756, t186757); const Value t186759 = add(t186758, Value((num(element(K_83195, (i_83202 + 2.0))) * num(dt_83193)))); put(t186756, t186757, t186759); t186759; });
(void)({ const Value t186760 = K_83195; const Value t186761 = Value((i_83202 + 1.0)); const Value t186762 = element(t186760, t186761); const Value t186763 = add(t186762, Value((num(element(K_83195, (i_83202 + 3.0))) * num(dt_83193)))); put(t186760, t186761, t186763); t186763; });
if (less(element(K_83195, (i_83202 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t186764 = 0.0; put(K_83195, Value((i_83202 + 1.0)), Value(t186764)); t186764; });
(void)({ const Value t186765 = K_83195; const Value t186766 = Value((i_83202 + 3.0)); const Value t186767 = element(t186765, t186766); const double t186768 = (num(t186767) * (-0.35)); put(t186765, t186766, Value(t186768)); t186768; });
(void)({ const Value t186769 = K_83195; const Value t186770 = Value((i_83202 + 2.0)); const Value t186771 = element(t186769, t186770); const double t186772 = (num(t186771) * 0.7); put(t186769, t186770, Value(t186772)); t186772; });
}
}
}
}
} }
{ double i_83204 = 0.0;
for (; ({ double t186774 = i_83204; less(Value(t186774), lengthOf(B12_83196, SITE(122831)), 0); }); (void)(i_83204 = (i_83204 + 11.0))) {
if ((less(element(B12_83196, (i_83204 + 9.0)), Value(0.0), 1) && less(element(B12_83196, (i_83204 + 9.0)), Value(3.0), 0))) {
{
{
double j_83214 = ((i_83204 / 11.0) * 3.0);
(void)({ const Value t186775 = Z6_83197; const Value t186776 = Value(j_83214); const Value t186777 = element(t186775, t186776); const Value t186778 = add(t186777, Value((num(element(Z6_83197, (j_83214 + 1.0))) * num(dt_83193)))); put(t186775, t186776, t186778); t186778; });
if (equal(element(B12_83196, (i_83204 + 3.0)), Value(0.0))) {
(void)({ const Value t186779 = Z6_83197; const Value t186780 = Value((j_83214 + 1.0)); const Value t186781 = element(t186779, t186780); const double t186782 = (num(t186781) * std::exp(((-num(dt_83193)) * 4.0))); put(t186779, t186780, Value(t186782)); t186782; });
}
}
Value ty_83205 = element(B12_83196, (i_83204 + 8.0)); bool cap4_83206 = ((equal(ty_83205, get(G.BIT_3472, NM(596), SITE(122832))) || equal(ty_83205, get(G.BIT_3472, NM(35), SITE(122833)))) || equal(ty_83205, get(G.BIT_3472, NM(539), SITE(122834)))); bool round13_83207 = (cap4_83206 || equal(ty_83205, get(G.BIT_3472, NM(750), SITE(122835))));
if (equal(element(B12_83196, (i_83204 + 9.0)), Value(2.0))) {
{
(void)({ const Value t186783 = B12_83196; const Value t186784 = Value((i_83204 + 10.0)); const Value t186785 = element(t186783, t186784); const Value t186786 = add(t186785, dt_83193); put(t186783, t186784, t186786); t186786; });
double left_83215 = (2.3 - num(element(B12_83196, (i_83204 + 10.0))));
(void)({ const Value t186787 = B12_83196; const Value t186788 = Value(i_83204); const Value t186789 = element(t186787, t186788); const Value t186790 = add(t186789, Value((num(element(B12_83196, (i_83204 + 2.0))) * num(dt_83193)))); put(t186787, t186788, t186790); t186790; });
(void)({ const Value t186791 = B12_83196; const Value t186792 = Value((i_83204 + 2.0)); const Value t186793 = element(t186791, t186792); const double t186794 = (num(t186793) * std::exp(((-num(dt_83193)) * 2.2))); put(t186791, t186792, Value(t186794)); t186794; });
if ((left_83215 < 0.02)) {
{
(void)({ const double t186795 = 3.0; put(B12_83196, Value((i_83204 + 9.0)), Value(t186795)); t186795; });
(void)({ const double t186796 = 0.03; put(B12_83196, Value((i_83204 + 1.0)), Value(t186796)); t186796; });
}
} else {
(void)({ const Value t186797 = B12_83196; const Value t186798 = Value((i_83204 + 4.0)); const Value t186799 = element(t186797, t186798); const Value t186800 = add(t186799, Value((((5.2 * Jpow((left_83215 / 2.3), (-0.42))) * G.TAU56_3459) * num(dt_83193)))); put(t186797, t186798, t186800); t186800; });
}
continue;
}
}
double air_83208 = (((equal(ty_83205, get(G.BIT_3472, NM(1169), SITE(122836))) || equal(ty_83205, get(G.BIT_3472, NM(3156), SITE(122837)))) || equal(ty_83205, get(G.BIT_3472, NM(581), SITE(122838)))) ? 0.5 : 0.08); double V3_83209 = ({ Value t186801 = element(B12_83196, (i_83204 + 2.0)); Jhypot(num(t186801), num(element(B12_83196, (i_83204 + 3.0)))); }); double dr_83210 = std::exp(((((-air_83208) * V3_83209) * num(dt_83193)) * 0.12));
(void)({ const Value t186802 = B12_83196; const Value t186803 = Value((i_83204 + 2.0)); const Value t186804 = element(t186802, t186803); const double t186805 = (num(t186804) * dr_83210); put(t186802, t186803, Value(t186805)); t186805; });
(void)({ double t186808 = (i_83204 + 3.0); ({ const double t186807 = ({ double t186806 = (num(element(B12_83196, (i_83204 + 3.0))) * dr_83210); (t186806 - (G.G11_3460 * num(dt_83193))); }); put(B12_83196, Value(t186808), Value(t186807)); t186807; }); });
(void)({ const Value t186809 = B12_83196; const Value t186810 = Value(i_83204); const Value t186811 = element(t186809, t186810); const Value t186812 = add(t186811, Value((num(element(B12_83196, (i_83204 + 2.0))) * num(dt_83193)))); put(t186809, t186810, t186812); t186812; });
if (truthy(({ const Value t186816 = ({ const Value t186815 = get(self, NM(872), SITE(122839)); !truthy(t186815) ? t186815 : Value(({ Value t186814 = element(B12_83196, i_83204); less(t186814, Value((num(({ const Value t186813 = get(self, NM(3157), SITE(122840)); !t186813.none() ? t186813 : Value((num(get(get(self, NM(3158), SITE(122841)), NM(534), SITE(122842))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t186816) ? t186816 : Value(less(element(B12_83196, (i_83204 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t186817 = B12_83196; const Value t186818 = Value((i_83204 + 2.0)); const Value t186819 = element(t186817, t186818); const double t186820 = (num(t186819) * (-0.25)); put(t186817, t186818, Value(t186820)); t186820; });
}
(void)({ const Value t186821 = B12_83196; const Value t186822 = Value((i_83204 + 1.0)); const Value t186823 = element(t186821, t186822); const Value t186824 = add(t186823, Value((num(element(B12_83196, (i_83204 + 3.0))) * num(dt_83193)))); put(t186821, t186822, t186824); t186824; });
(void)({ const Value t186825 = B12_83196; const Value t186826 = Value((i_83204 + 4.0)); const Value t186827 = element(t186825, t186826); const Value t186828 = add(t186827, Value((num(element(B12_83196, (i_83204 + 5.0))) * num(dt_83193)))); put(t186825, t186826, t186828); t186828; });
Value low9_83211 = (round13_83207 ? element(B12_83196, (i_83204 + 6.0)) : Value(Jmax(0.015, ({ double t186830 = (({ double t186829 = std::fabs(std::sin(num(element(B12_83196, (i_83204 + 4.0))))); (t186829 * num(element(B12_83196, (i_83204 + 6.0)))); }) * 0.5); (t186830 + (num(element(B12_83196, (i_83204 + 7.0))) * 0.5)); }))));
if (less(element(B12_83196, (i_83204 + 1.0)), low9_83211, 3)) {
continue;
}
(void)({ const Value t186831 = low9_83211; put(B12_83196, Value((i_83204 + 1.0)), t186831); t186831; });
Value vy_83212 = element(B12_83196, (i_83204 + 3.0));
if (less(vy_83212, Value((-0.35)), 0)) {
{
(void)({ double t186834 = (i_83204 + 3.0); ({ const double t186833 = ({ double t186832 = (-num(vy_83212)); (t186832 * num(element(G.BOUNCE_3473, ty_83205))); }); put(B12_83196, Value(t186834), Value(t186833)); t186833; }); });
(void)({ const Value t186835 = B12_83196; const Value t186836 = Value((i_83204 + 2.0)); const Value t186837 = element(t186835, t186836); const double t186838 = (num(t186837) * (1.0 - (num(element(G.GRIP_3474, ty_83205)) * 0.4))); put(t186835, t186836, Value(t186838)); t186838; });
(void)({ double t186842 = (i_83204 + 5.0); ({ const double t186841 = (round13_83207 ? ({ double t186839 = (-num(element(B12_83196, (i_83204 + 2.0)))); (t186839 / num(element(B12_83196, (i_83204 + 6.0)))); }) : ({ double t186840 = (num(element(B12_83196, (i_83204 + 5.0))) * 0.6); (t186840 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_83196, Value(t186842), Value(t186841)); t186841; }); });
continue;
}
}
(void)({ const double t186843 = 0.0; put(B12_83196, Value((i_83204 + 3.0)), Value(t186843)); t186843; });
double f3_83213 = (({ double t186845 = ({ Value t186844 = element(G.GRIP_3474, ty_83205); (num(t186844) * G.G11_3460); }); (t186845 * (cap4_83206 ? 0.35 : (equal(ty_83205, get(G.BIT_3472, NM(750), SITE(122843))) ? 0.4 : 1.0))); }) * num(dt_83193));
(void)({ double t186848 = (i_83204 + 2.0); ({ const double t186847 = ((std::fabs(num(element(B12_83196, (i_83204 + 2.0)))) <= f3_83213) ? 0.0 : ({ Value t186846 = element(B12_83196, (i_83204 + 2.0)); (num(t186846) - (Jsign(num(element(B12_83196, (i_83204 + 2.0)))) * f3_83213)); })); put(B12_83196, Value(t186848), Value(t186847)); t186847; }); });
if (round13_83207) {
(void)({ double t186851 = (i_83204 + 5.0); ({ const double t186850 = ({ double t186849 = (-num(element(B12_83196, (i_83204 + 2.0)))); (t186849 / num(element(B12_83196, (i_83204 + 6.0)))); }); put(B12_83196, Value(t186851), Value(t186850)); t186850; }); });
} else {
{
double flat10_83216 = (Jround((num(element(B12_83196, (i_83204 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t186852 = B12_83196; const Value t186853 = Value((i_83204 + 4.0)); const Value t186854 = element(t186852, t186853); const Value t186855 = add(t186854, Value(({ double t186856 = (flat10_83216 - num(element(B12_83196, (i_83204 + 4.0)))); (t186856 * Jmin(1.0, (num(dt_83193) * 14.0))); }))); put(t186852, t186853, t186855); t186855; });
(void)({ const Value t186857 = B12_83196; const Value t186858 = Value((i_83204 + 5.0)); const Value t186859 = element(t186857, t186858); const double t186860 = (num(t186859) * std::exp(((-num(dt_83193)) * 12.0))); put(t186857, t186858, Value(t186860)); t186860; });
}
}
if (cap4_83206) {
{
if (((!truthy(get(self, NM(1981), SITE(122844))) || less(get(get(self, NM(1981), SITE(122845)), NM(122), SITE(122846)), Value(0.9), 1)) && (std::fabs(num(element(B12_83196, (i_83204 + 2.0)))) < 0.45))) {
{
(void)({ const double t186861 = 2.0; put(B12_83196, Value((i_83204 + 9.0)), Value(t186861)); t186861; });
(void)({ const double t186862 = 0.0; put(B12_83196, Value((i_83204 + 10.0)), Value(t186862)); t186862; });
(void)({ const double t186863 = 0.0; put(B12_83196, Value((i_83204 + 4.0)), Value(t186863)); t186863; });
}
}
}
} else {
if ((equal(element(B12_83196, (i_83204 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_83196, (i_83204 + 5.0)))) < 0.2))) {
{
(void)({ const double t186864 = 3.0; put(B12_83196, Value((i_83204 + 9.0)), Value(t186864)); t186864; });
if (!round13_83207) {
{
(void)({ double t186866 = (i_83204 + 4.0); ({ const double t186865 = (Jround((num(element(B12_83196, (i_83204 + 4.0))) / M_PI)) * M_PI); put(B12_83196, Value(t186866), Value(t186865)); t186865; }); });
(void)({ double t186868 = (i_83204 + 1.0); ({ const double t186867 = (num(element(B12_83196, (i_83204 + 7.0))) * 0.5); put(B12_83196, Value(t186868), Value(t186867)); t186867; }); });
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
// constructor 109090
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_83238 = c[0]; Value t186929 = c[1]; if (t186929.undef()) t186929 = Value(7.0); Value seed2_83239 = t186929; 
(void)({ const Value t186932 = ({ const Value t186931 = ({ Value t186930 = G.ACTS_3493; element(t186930, get(site_83238, NM(1035), SITE(122887))); }); truthy(t186931) ? t186931 : null; }); set(self, NM(1757), t186932, SITE(122888)); t186932; });
(void)({ const Value t186933 = get(site_83238, NM(1035), SITE(122889)); set(self, NM(929), t186933, SITE(122890)); t186933; });
(void)({ const Value t186936 = ({ const Value t186935 = ({ Value t186934 = G.PLACE_3491; element(t186934, get(site_83238, NM(1035), SITE(122891))); }); truthy(t186935) ? t186935 : Value(0.0); }); set(self, NM(53), t186936, SITE(122892)); t186936; });
(void)({ const Value t186937 = seed2_83239; set(self, NM(106), t186937, SITE(122893)); t186937; });
(void)({ const double t186938 = 0.0; set(self, NM(122), Value(t186938), SITE(122894)); t186938; });
(void)({ const double t186939 = 0.0; set(self, NM(115), Value(t186939), SITE(122895)); t186939; });
(void)({ const Value t186940 = Value(object()); set(self, NM(2554), t186940, SITE(122896)); t186940; });
(void)({ const Value t186941 = null; set(self, NM(1976), t186941, SITE(122897)); t186941; });
(void)({ const Value t186942 = Value(array()); set(self, NM(1218), t186942, SITE(122898)); t186942; });
(void)({ const double t186943 = 0.0; set(self, NM(861), Value(t186943), SITE(122899)); t186943; });
(void)({ const double t186944 = 14.0; set(self, NM(494), Value(t186944), SITE(122900)); t186944; });
(void)({ const bool t186945 = false; set(self, NM(923), Value(t186945), SITE(122901)); t186945; });
(void)({ const bool t186946 = false; set(self, NM(1902), Value(t186946), SITE(122902)); t186946; });
(void)({ const double t186947 = 200.0; set(self, NM(283), Value(t186947), SITE(122903)); t186947; });
return self;
}
// function 111024
Value w14059(const Call& c) { (void)c;   const Value b_83915 = c.fn->held_()[0];  Value q2_83924 = c[0]; 
return Value(({ Value t188447 = get(q2_83924, NM(236), SITE(124355)); less(t188447, add(get(b_83915, NM(171), SITE(124356)), Value(3.5)), 1); }));
}
// function 111577
Value w14163(const Call& c) { (void)c;   const Value face4_84546 = c.fn->held_()[0]; const Value st4_84500 = c.fn->held_()[1];  Value K_84550 = c[0]; 
(void)({ const Value t189909 = ({ const Value t189908 = ({ const Value t189907 = ({ Value t189905; t189905 = ({ const Value t189906 = face4_84546; if (t189906.none()) goto L189904; get(t189906, NM(307), SITE(125797)); }); L189904: t189905; }); truthy(t189907) ? t189907 : get(get(get(st4_84500, NM(4), SITE(125798)), NM(78), SITE(125799)), NM(1367), SITE(125800)); }); truthy(t189908) ? t189908 : get(K_84550, NM(1367), SITE(125801)); }); ({ const Value t189910[] = {({ Obj* t189911 = object(2); copyInto(t189911, K_84550); t189911->put(NM(388), Value(true)); Value{t189911}; })}; call(t189909, undefined, t189910, uint32_t(1)); }); });
return undefined;
}
// band5 111986
Value f14210(Value y02_84977, Value y12_84978, Value c3_84979, Value i_84924, Value L3_84936, Value o2_84968, Value o_84967, Value kw_84932, Value p_84966, Value out10_84925) { 
return (less(get(i_84924, NM(84), SITE(126412)), Value(0.0), 0) ? ({ const Value t190478 = L3_84936; ({ const Value t190479[] = {f14208(o2_84968, y02_84977, p_84966, out10_84925), f14208(o_84967, y02_84977, p_84966, out10_84925), f14208(o_84967, y12_84978, p_84966, out10_84925), f14208(o2_84968, y12_84978, p_84966, out10_84925), c3_84979, kw_84932}; invoke(t190478, NM(1625), SITE(126410), t190479, uint32_t(6)); }); }) : ({ const Value t190480 = L3_84936; ({ const Value t190481[] = {f14208(o_84967, y02_84977, p_84966, out10_84925), f14208(o2_84968, y02_84977, p_84966, out10_84925), f14208(o2_84968, y12_84978, p_84966, out10_84925), f14208(o_84967, y12_84978, p_84966, out10_84925), c3_84979, kw_84932}; invoke(t190480, NM(1625), SITE(126411), t190481, uint32_t(6)); }); }));
}
// function 112630
Value w14281(const Call& c) { (void)c;     Value __85312 = c[0]; Value i_85313 = c[1]; 
return Value(double(i32(num(i_85313)) & i32(1.0)));
}
// nose 116856
Value w14534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85986 = c[0]; 
(void)f4599(P14_85986, made(SHAPE(2069), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1423), listed({Value(92.0), Value(118.0), TX(1423)}), Value(function(w14535, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_85987 = ({ const Value t194572[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3624, undefined, t194572, uint32_t(8)); });
(void)({ const Value t194573 = P14_85986; ({ const Value t194574[] = {b_85987, TX(1423)}; invoke(t194573, NM(181), SITE(128315), t194574, uint32_t(2)); }); });
(void)({ const Value t194575 = P14_85986; ({ const Value t194576[] = {b_85987, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.25), TX(1575), Value(0.35)}), listed({Value(0.42), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.45)}), listed({Value(0.85), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t194575, NM(236), SITE(128316), t194576, uint32_t(4)); }); });
(void)({ const Value t194577 = P14_85986; ({ const Value t194578[] = {b_85987, Value(0.9), TX(1424), Value(0.6)}; invoke(t194577, NM(183), SITE(128317), t194578, uint32_t(4)); }); });
for (Walk t194579(listed({Value(44.0), Value(70.0)})); t194579.next();) { Value y_85990 = t194579.now();
(void)({ const Value t194580 = P14_85986; ({ const Value t194581[] = {glue({TX(9012), y_85990, TX(9013), y_85990}), Value(0.9), TX(1424), Value(0.4)}; invoke(t194580, NM(183), SITE(128318), t194581, uint32_t(4)); }); });
}
{ double x_85991 = 12.0;
for (; (x_85991 < 130.0); (void)(x_85991 = (x_85991 + 20.0))) {
(void)({ const Value t194583 = P14_85986; ({ const Value t194584[] = {({ const Value t194585[] = {Value(x_85991), Value(80.0), Value(3.6)}; call(G.ov_3626, undefined, t194585, uint32_t(3)); }), TX(1426)}; invoke(t194583, NM(96), SITE(128319), t194584, uint32_t(2)); }); });
} }
(void)({ const Value t194586 = P14_85986; ({ const Value t194587[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t194586, NM(573), SITE(128320), t194587, uint32_t(4)); }); });
(void)({ const Value t194588 = P14_85986; ({ const Value t194589[] = {({ const Value t194590[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3625, undefined, t194590, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194588, NM(181), SITE(128321), t194589, uint32_t(2)); }); });
{ double x_85992 = 9.0;
for (; (x_85992 < 120.0); (void)(x_85992 = (x_85992 + 18.0))) {
(void)({ const Value t194592 = P14_85986; ({ const Value t194593[] = {({ const Value t194594[] = {Value(x_85992), Value(312.0), Value(3.0)}; call(G.ov_3626, undefined, t194594, uint32_t(3)); }), TX(1426)}; invoke(t194592, NM(96), SITE(128322), t194593, uint32_t(2)); }); });
} }
(void)({ const Value t194595 = P14_85986; ({ const Value t194596[] = {({ const Value t194597[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3625, undefined, t194597, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t194595, NM(181), SITE(128323), t194596, uint32_t(2)); }); });
(void)({ const Value t194598 = P14_85986; ({ const Value t194599[] = {({ const Value t194600[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3625, undefined, t194600, uint32_t(5)); }), Value(2.0), TX(1423), Value(0.9)}; invoke(t194598, NM(183), SITE(128324), t194599, uint32_t(4)); }); });
(void)({ const Value t194601 = P14_85986; ({ const Value t194602[] = {({ const Value t194603[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3626, undefined, t194603, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194601, NM(181), SITE(128325), t194602, uint32_t(2)); }); });
for (Walk t194604(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t194604.next();) { const Value t194605 = listOf(t194604.now()); Value x_85993 = element(t194605, 0.0); Value y_85994 = element(t194605, 1.0);
(void)({ const Value t194606 = P14_85986; ({ const Value t194607[] = {glue({TX(1643), Value((num(x_85993) - 14.0)), TX(1), y_85994, TX(2526), Value((num(x_85993) - 7.0)), TX(1), add(y_85994, Value(10.0)), TX(197), x_85993, TX(1), add(y_85994, Value(2.0)), TX(197), add(x_85993, Value(14.0)), TX(1), add(y_85994, Value(6.0))}), Value(2.4), TX(1575), Value(0.8)}; invoke(t194606, NM(183), SITE(128326), t194607, uint32_t(4)); }); });
}
for (Walk t194608(listed({Value(92.0), Value(114.0)})); t194608.next();) { Value x_85995 = t194608.now();
{
(void)({ const Value t194609 = P14_85986; ({ const Value t194610[] = {({ const Value t194611[] = {x_85995, Value(348.0), Value(9.4)}; call(G.ov_3626, undefined, t194611, uint32_t(3)); }), TX(1423)}; invoke(t194609, NM(96), SITE(128327), t194610, uint32_t(2)); }); });
(void)({ const Value t194612 = P14_85986; ({ const Value t194613[] = {({ const Value t194614[] = {x_85995, Value(348.0), Value(7.0)}; call(G.ov_3626, undefined, t194614, uint32_t(3)); }), TX(1426)}; invoke(t194612, NM(96), SITE(128328), t194613, uint32_t(2)); }); });
}
}
(void)({ const Value t194615 = P14_85986; ({ const Value t194616[] = {TX(9014), Value(5.0), TX(1423), Value(1.0)}; invoke(t194615, NM(1804), SITE(128329), t194616, uint32_t(4)); }); });
return undefined;
}
// back 117109
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86040 = c[0]; 
(void)({ const Value t194798 = P14_86040; ({ const Value t194799[] = {({ const Value t194800[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3625, undefined, t194800, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194798, NM(1803), SITE(128383), t194799, uint32_t(4)); }); });
(void)f4586(P14_86040, 121.0, 132.0, 395.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_86041 = 150.0;
for (; (y_86041 < 390.0); (void)(y_86041 = (y_86041 + 22.0))) {
(void)({ const Value t194802 = P14_86040; ({ const Value t194803[] = {glue({TX(8965), Value(y_86041), TX(8966), Value((y_86041 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194802, NM(1804), SITE(128384), t194803, uint32_t(4)); }); });
} }
(void)f4587(P14_86040, 128.0, undefined);
(void)({ const Value t194804[] = {P14_86040, Value(138.0)}; call(G.sheets_3702, undefined, t194804, uint32_t(2)); });
(void)({ const Value t194805[] = {P14_86040, Value(118.0), Value(398.6)}; call(G.tops_3704, undefined, t194805, uint32_t(3)); });
return undefined;
}
// arm 117550
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86126 = c[0]; Value s2_86127 = c[1]; Value e_86128 = c[2]; Value h4_86129 = c[3]; Value col_86130 = c[4]; Value t195340 = c[5]; if (t195340.undef()) t195340 = Value(10.0); Value w_86131 = t195340; Value t195341 = c[6]; if (t195341.undef()) t195341 = TX(2510); Value glove_86132 = t195341; 
(void)({ const Value t195342 = P14_86126; ({ const Value t195343[] = {glue({TX(1643), element(s2_86127, 0.0), TX(1), element(s2_86127, 1.0), TX(2502), element(e_86128, 0.0), TX(1), element(e_86128, 1.0), TX(2502), element(h4_86129, 0.0), TX(1), element(h4_86129, 1.0)}), w_86131, col_86130, Value(1.0)}; invoke(t195342, NM(1804), SITE(128556), t195343, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_86126; ({ const Value t195345[] = {glue({TX(1643), ({ Value t195346 = element(s2_86127, 0.0); add(t195346, Value((num(w_86131) * 0.2))); }), TX(1), Value((num(element(s2_86127, 1.0)) - 1.0)), TX(2502), ({ Value t195347 = element(e_86128, 0.0); add(t195347, Value((num(w_86131) * 0.2))); }), TX(1), Value((num(element(e_86128, 1.0)) - 1.0)), TX(2502), element(h4_86129, 0.0), TX(1), Value(({ Value t195348 = element(h4_86129, 1.0); (num(t195348) - (num(w_86131) * 0.3)); }))}), Value((num(w_86131) * 0.3)), TX(1424), Value(0.22)}; invoke(t195344, NM(1804), SITE(128557), t195345, uint32_t(4)); }); });
(void)({ const Value t195349 = P14_86126; ({ const Value t195350[] = {({ const Value t195351[] = {element(h4_86129, 0.0), element(h4_86129, 1.0), Value((num(w_86131) * 0.5)), Value((num(w_86131) * 0.46))}; call(G.ov_3626, undefined, t195351, uint32_t(4)); }), glove_86132}; invoke(t195349, NM(96), SITE(128558), t195350, uint32_t(2)); }); });
return undefined;
}
// D9 121087
double f14777(Value p_86953, Value q2_86954) { 
return ({ const double t201450 = ({ double t201449 = ({ Value t201447 = element(p_86953, 0.0); (num(t201447) - num(element(q2_86954, 0.0))); }); Jhypot(t201449, ({ Value t201448 = element(p_86953, 1.0); (num(t201448) - num(element(q2_86954, 1.0))); })); }); truthy(t201450) ? t201450 : 0.000001; });
}
// LIT4 121170
Value w14800(const Call& c) { (void)c;     Value P14_87065 = c[0]; 
return Value((equal(get(get(P14_87065, NM(112), SITE(130665)), NM(204), SITE(130666)), TX(8816)) || less(({ Value t201583; t201583 = ({ const Value t201584 = get(get(P14_87065, NM(112), SITE(130667)), NM(204), SITE(130668)); if (t201584.none()) goto L201582; get(t201584, NM(450), SITE(130669)); }); L201582: t201583; }), Value(0.25), 1)));
}
// function 121182
Value w14803(const Call& c) { (void)c;   const Value L3_87075 = c.fn->held_()[0]; const Value u_87077 = c.fn->held_()[1]; const Value Q2_87076 = c.fn->held_()[2];  const Value t201625 = listOf(c[0]); Value x_87085 = element(t201625, 0.0); Value y_87086 = element(t201625, 1.0); Value r_87087 = element(t201625, 2.0); Value i_87088 = c[1]; 
(void)({ const Value t201626 = L3_87075; ({ const Value t201627[] = {listed({Value((num(x_87085) - (num(element(element(u_87077, i_87088), 1.0)) * num(r_87087)))), add(y_87086, Value((num(element(element(u_87077, i_87088), 0.0)) * num(r_87087))))})}; invoke(t201626, NM(2), SITE(130686), t201627, uint32_t(1)); }); });
(void)({ const Value t201628 = Q2_87076; ({ const Value t201629[] = {listed({add(x_87085, Value((num(element(element(u_87077, i_87088), 1.0)) * num(r_87087)))), Value((num(y_87086) - (num(element(element(u_87077, i_87088), 0.0)) * num(r_87087))))})}; invoke(t201628, NM(974), SITE(130687), t201629, uint32_t(1)); }); });
return undefined;
}
// rear 121289
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87132 = c[0]; 
(void)({ const Value t201715 = P14_87132; ({ const Value t201716[] = {({ const Value t201717[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3784, undefined, t201717, uint32_t(4)); }), TX(1424)}; invoke(t201715, NM(181), SITE(130731), t201716, uint32_t(2)); }); });
(void)({ const Value t201718 = P14_87132; ({ const Value t201719[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t201718, NM(539), SITE(130732), t201719, uint32_t(3)); }); });
(void)({ const Value t201720[] = {P14_87132, ({ const Value t201721[] = {G.E41r_3808}; call(G.half2_3779, undefined, t201721, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3786, undefined, t201720, uint32_t(6)); });
(void)({ const Value t201722 = P14_87132; ({ const Value t201723[] = {({ const Value t201724[] = {TX(10072)}; call(G.run4_3782, undefined, t201724, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t201722, NM(1804), SITE(130733), t201723, uint32_t(4)); }); });
(void)({ const Value t201725 = P14_87132; ({ const Value t201726[] = {({ const Value t201727[] = {TX(10073)}; call(G.half2_3779, undefined, t201727, uint32_t(1)); }), TX(1424)}; invoke(t201725, NM(181), SITE(130734), t201726, uint32_t(2)); }); });
(void)({ const Value t201728 = P14_87132; ({ const Value t201729[] = {({ const Value t201730[] = {TX(10074)}; call(G.half2_3779, undefined, t201730, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t201728, NM(236), SITE(130735), t201729, uint32_t(4)); }); });
(void)({ const Value t201731 = P14_87132; ({ const Value t201732[] = {({ const Value t201733[] = {TX(10075)}; call(G.shut_3781, undefined, t201733, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t201731, NM(1805), SITE(130736), t201732, uint32_t(4)); }); });
(void)({ const Value t201734 = P14_87132; ({ const Value t201735[] = {({ const Value t201736[] = {TX(10076)}; call(G.run4_3782, undefined, t201736, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t201734, NM(1804), SITE(130737), t201735, uint32_t(4)); }); });
Value S37_87133 = ({ const Value t201737[] = {TX(10077)}; call(G.half2_3779, undefined, t201737, uint32_t(1)); });
(void)({ const Value t201738 = P14_87132; ({ const Value t201739[] = {({ const Value t201740[] = {TX(10078)}; call(G.half2_3779, undefined, t201740, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t201738, NM(181), SITE(130738), t201739, uint32_t(3)); }); });
(void)({ const Value t201741 = P14_87132; ({ const Value t201742[] = {S37_87133}; invoke(t201741, NM(181), SITE(130739), t201742, uint32_t(1)); }); });
(void)({ const Value t201743 = P14_87132; ({ const Value t201744[] = {S37_87133, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.3), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201743, NM(236), SITE(130740), t201744, uint32_t(4)); }); });
(void)({ const Value t201745 = P14_87132; ({ const Value t201746[] = {({ const Value t201747[] = {TX(10079)}; call(G.arch2_3780, undefined, t201747, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201745, NM(183), SITE(130741), t201746, uint32_t(4)); }); });
(void)({ const Value t201748 = P14_87132; ({ const Value t201749[] = {({ const Value t201750[] = {TX(10080)}; call(G.run4_3782, undefined, t201750, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t201748, NM(1804), SITE(130742), t201749, uint32_t(4)); }); });
(void)({ const Value t201751 = P14_87132; ({ const Value t201752[] = {({ const Value t201753[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3784, undefined, t201753, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t201751, NM(181), SITE(130743), t201752, uint32_t(3)); }); });
(void)({ const Value t201754 = P14_87132; ({ const Value t201755[] = {TX(1421), ({ const Value t201756[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3784, undefined, t201756, uint32_t(5)); }), TX(8813)}; invoke(t201754, NM(257), SITE(130744), t201755, uint32_t(3)); }); });
(void)({ const Value t201757 = P14_87132; ({ const Value t201758[] = {({ const Value t201759[] = {TX(10081)}; call(G.half2_3779, undefined, t201759, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t201757, NM(236), SITE(130745), t201758, uint32_t(4)); }); });
(void)({ const Value t201760 = P14_87132; ({ const Value t201761[] = {({ const Value t201762[] = {TX(10082)}; call(G.arch2_3780, undefined, t201762, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t201760, NM(183), SITE(130746), t201761, uint32_t(4)); }); });
(void)({ const Value t201763 = P14_87132; ({ const Value t201764[] = {({ const Value t201765[] = {TX(10083)}; call(G.run4_3782, undefined, t201765, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t201763, NM(1804), SITE(130747), t201764, uint32_t(4)); }); });
(void)({ const Value t201766 = P14_87132; ({ const Value t201767[] = {({ const Value t201768[] = {TX(10084)}; call(G.run4_3782, undefined, t201768, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201766, NM(1804), SITE(130748), t201767, uint32_t(4)); }); });
Value H6_87134 = ({ const Value t201769[] = {TX(10085)}; call(G.half2_3779, undefined, t201769, uint32_t(1)); });
(void)({ const Value t201770 = P14_87132; ({ const Value t201771[] = {H6_87134, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t201770, NM(236), SITE(130749), t201771, uint32_t(4)); }); });
(void)({ const Value t201772 = P14_87132; ({ const Value t201773[] = {H6_87134, Value(0.35), TX(2505), Value(0.35)}; invoke(t201772, NM(183), SITE(130750), t201773, uint32_t(4)); }); });
(void)({ const Value t201774 = P14_87132; ({ const Value t201775[] = {({ const Value t201776[] = {TX(10086)}; call(G.arch2_3780, undefined, t201776, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201774, NM(183), SITE(130751), t201775, uint32_t(4)); }); });
(void)({ const Value t201777 = P14_87132; ({ const Value t201778[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t201777, NM(573), SITE(130752), t201778, uint32_t(4)); }); });
Value G16_87135 = ({ const Value t201779[] = {TX(10087)}; call(G.half2_3779, undefined, t201779, uint32_t(1)); });
(void)({ const Value t201780 = P14_87132; ({ const Value t201781[] = {G16_87135}; invoke(t201780, NM(181), SITE(130753), t201781, uint32_t(1)); }); });
(void)({ const Value t201782 = P14_87132; ({ const Value t201783[] = {G16_87135, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.5), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t201782, NM(236), SITE(130754), t201783, uint32_t(4)); }); });
(void)({ const Value t201784 = P14_87132; ({ const Value t201785[] = {({ const Value t201786[] = {TX(10088)}; call(G.arch2_3780, undefined, t201786, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t201784, NM(183), SITE(130755), t201785, uint32_t(4)); }); });
Value L3_87136 = TX(10089);
(void)({ const Value t201787 = P14_87132; ({ const Value t201788[] = {({ const Value t201789[] = {TX(10090)}; call(G.shut_3781, undefined, t201789, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201787, NM(96), SITE(130756), t201788, uint32_t(2)); }); });
(void)({ const Value t201790 = P14_87132; ({ const Value t201791[] = {({ const Value t201792[] = {L3_87136}; call(G.shut_3781, undefined, t201792, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t201790, NM(96), SITE(130757), t201791, uint32_t(2)); }); });
(void)({ const Value t201793 = P14_87132; ({ const Value t201794[] = {({ const Value t201795[] = {L3_87136}; call(G.shut_3781, undefined, t201795, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t201793, NM(1805), SITE(130758), t201794, uint32_t(4)); }); });
for (Walk t201796(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t201796.next();) { Value y_87139 = t201796.now();
(void)({ const Value t201797 = P14_87132; ({ const Value t201798[] = {glue({TX(10091), y_87139, TX(10092)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t201797, NM(1804), SITE(130759), t201798, uint32_t(4)); }); });
}
(void)({ const Value t201799 = P14_87132; ({ const Value t201800[] = {TX(46), ({ const Value t201801[] = {TX(10093)}; call(G.shut_3781, undefined, t201801, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t201799, NM(257), SITE(130760), t201800, uint32_t(3)); }); });
(void)({ const Value t201802 = P14_87132; ({ const Value t201803[] = {TX(1857), ({ const Value t201804[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3783, undefined, t201804, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t201802, NM(257), SITE(130761), t201803, uint32_t(3)); }); });
(void)({ const Value t201805 = P14_87132; ({ const Value t201806[] = {({ const Value t201807[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3783, undefined, t201807, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t201805, NM(1804), SITE(130762), t201806, uint32_t(4)); }); });
(void)({ const Value t201808 = P14_87132; ({ const Value t201809[] = {({ const Value t201810[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3783, undefined, t201810, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t201808, NM(1804), SITE(130763), t201809, uint32_t(4)); }); });
(void)({ const Value t201811 = P14_87132; ({ const Value t201812[] = {({ const Value t201813[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3783, undefined, t201813, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t201811, NM(1804), SITE(130764), t201812, uint32_t(4)); }); });
(void)({ const Value t201814 = P14_87132; ({ const Value t201815[] = {({ const Value t201816[] = {TX(10094)}; call(G.shut_3781, undefined, t201816, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t201814, NM(96), SITE(130765), t201815, uint32_t(2)); }); });
(void)({ const Value t201817 = P14_87132; ({ const Value t201818[] = {({ const Value t201819[] = {L3_87136}; call(G.shut_3781, undefined, t201819, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201817, NM(1805), SITE(130766), t201818, uint32_t(4)); }); });
(void)({ const Value t201820 = P14_87132; ({ const Value t201821[] = {({ const Value t201822[] = {TX(10095)}; call(G.run4_3782, undefined, t201822, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t201820, NM(1804), SITE(130767), t201821, uint32_t(4)); }); });
(void)({ const Value t201823 = P14_87132; ({ const Value t201824[] = {({ const Value t201825[] = {TX(10096)}; call(G.half2_3779, undefined, t201825, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t201823, NM(236), SITE(130768), t201824, uint32_t(4)); }); });
(void)({ const Value t201826 = P14_87132; ({ const Value t201827[] = {({ const Value t201828[] = {TX(10097)}; call(G.half2_3779, undefined, t201828, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.36)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201826, NM(236), SITE(130769), t201827, uint32_t(4)); }); });
(void)({ const Value t201829 = P14_87132; ({ const Value t201830[] = {({ const Value t201831[] = {TX(10098)}; call(G.shut_3781, undefined, t201831, uint32_t(1)); }), TX(1424)}; invoke(t201829, NM(96), SITE(130770), t201830, uint32_t(2)); }); });
(void)({ const Value t201832 = P14_87132; ({ const Value t201833[] = {({ const Value t201834[] = {TX(10098)}; call(G.shut_3781, undefined, t201834, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201832, NM(1805), SITE(130771), t201833, uint32_t(4)); }); });
(void)({ const Value t201835 = P14_87132; ({ const Value t201836[] = {({ const Value t201837[] = {TX(10099)}; call(G.run4_3782, undefined, t201837, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201835, NM(1804), SITE(130772), t201836, uint32_t(4)); }); });
Value D9_87137 = ({ const Value t201838[] = {TX(10100)}; call(G.half2_3779, undefined, t201838, uint32_t(1)); });
(void)({ const Value t201839 = P14_87132; ({ const Value t201840[] = {D9_87137, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201839, NM(181), SITE(130773), t201840, uint32_t(2)); }); });
(void)({ const Value t201841 = P14_87132; ({ const Value t201842[] = {D9_87137, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t201841, NM(236), SITE(130774), t201842, uint32_t(4)); }); });
(void)({ const Value t201843 = P14_87132; ({ const Value t201844[] = {({ const Value t201845[] = {TX(10101)}; call(G.arch2_3780, undefined, t201845, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t201843, NM(183), SITE(130775), t201844, uint32_t(4)); }); });
(void)({ const Value t201846 = P14_87132; ({ const Value t201847[] = {({ const Value t201848[] = {TX(10102)}; call(G.half2_3779, undefined, t201848, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201846, NM(181), SITE(130776), t201847, uint32_t(2)); }); });
(void)({ const Value t201849 = P14_87132; ({ const Value t201850[] = {({ const Value t201851[] = {TX(10103)}; call(G.arch2_3780, undefined, t201851, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t201849, NM(183), SITE(130777), t201850, uint32_t(4)); }); });
(void)({ const Value t201852 = P14_87132; ({ const Value t201853[] = {({ const Value t201854[] = {TX(10104)}; call(G.half2_3779, undefined, t201854, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t201852, NM(236), SITE(130778), t201853, uint32_t(4)); }); });
Value T4_87138 = ({ const Value t201855[] = {TX(10105)}; call(G.half2_3779, undefined, t201855, uint32_t(1)); });
(void)({ const Value t201856 = P14_87132; ({ const Value t201857[] = {T4_87138, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t201856, NM(181), SITE(130779), t201857, uint32_t(2)); }); });
(void)({ const Value t201858 = P14_87132; ({ const Value t201859[] = {T4_87138, Value(0.4), TX(1424), Value(0.8)}; invoke(t201858, NM(183), SITE(130780), t201859, uint32_t(4)); }); });
(void)({ const Value t201860 = P14_87132; ({ const Value t201861[] = {({ const Value t201862[] = {TX(10106)}; call(G.half2_3779, undefined, t201862, uint32_t(1)); }), TX(1424)}; invoke(t201860, NM(181), SITE(130781), t201861, uint32_t(2)); }); });
{ double y_87140 = 20.0;
for (; (y_87140 < 31.0); (void)(y_87140 = (y_87140 + 1.5))) {
(void)({ const Value t201864 = P14_87132; ({ const Value t201865[] = {glue({TX(1643), ({ const Value t201866[] = {Value(((-16.4) - ((y_87140 - 20.0) * 0.3)))}; call(G.R_3775, undefined, t201866, uint32_t(1)); }), TX(1), Value(y_87140), TX(9241), ({ const Value t201867[] = {Value((16.4 + ((y_87140 - 20.0) * 0.3)))}; call(G.R_3775, undefined, t201867, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t201864, NM(183), SITE(130782), t201865, uint32_t(4)); }); });
} }
{ double x_87141 = (-15.0);
for (; (x_87141 <= 15.0); (void)(x_87141 = (x_87141 + 1.9))) {
(void)({ const Value t201869 = P14_87132; ({ const Value t201870[] = {glue({TX(1643), Value(x_87141), TX(10107)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t201869, NM(183), SITE(130783), t201870, uint32_t(4)); }); });
} }
(void)({ const Value t201871 = P14_87132; ({ const Value t201872[] = {({ const Value t201873[] = {TX(10108)}; call(G.shut_3781, undefined, t201873, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t201871, NM(96), SITE(130784), t201872, uint32_t(2)); }); });
for (Walk t201874(listed({Value((-1.0)), Value(1.0)})); t201874.next();) { Value s2_87142 = t201874.now();
{
(void)({ const Value t201875 = P14_87132; ({ const Value t201876[] = {({ const Value t201877[] = {Value((num(s2_87142) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3783, undefined, t201877, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t201875, NM(181), SITE(130785), t201876, uint32_t(3)); }); });
(void)({ const Value t201878 = P14_87132; ({ const Value t201879[] = {Value((num(s2_87142) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t201878, NM(743), SITE(130786), t201879, uint32_t(5)); }); });
(void)({ const Value t201880 = P14_87132; ({ const Value t201881[] = {({ const Value t201882[] = {Value((num(s2_87142) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3783, undefined, t201882, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t201880, NM(183), SITE(130787), t201881, uint32_t(4)); }); });
}
}
(void)({ const Value t201883 = P14_87132; ({ const Value t201884[] = {({ const Value t201885[] = {TX(10109)}; call(G.run4_3782, undefined, t201885, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t201883, NM(1804), SITE(130788), t201884, uint32_t(4)); }); });
return undefined;
}
// bonnet 121423
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87148 = c[0]; 
Value b_87149 = ({ const Value t202053[] = {TX(10148)}; call(G.shut_3781, undefined, t202053, uint32_t(1)); });
(void)({ const Value t202054 = P14_87148; ({ const Value t202055[] = {b_87149, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202054, NM(236), SITE(130843), t202055, uint32_t(4)); }); });
(void)({ const Value t202056 = P14_87148; ({ const Value t202057[] = {({ const Value t202058[] = {TX(10149)}; call(G.run4_3782, undefined, t202058, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202056, NM(183), SITE(130844), t202057, uint32_t(4)); }); });
for (Walk t202059(listed({Value(22.0), Value(45.0)})); t202059.next();) { Value x_87150 = t202059.now();
(void)({ const Value t202060 = P14_87148; ({ const Value t202061[] = {({ const Value t202062[] = {glue({x_87150, TX(10150), add(x_87150, Value((less(x_87150, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10151)})}; call(G.run4_3782, undefined, t202062, uint32_t(1)); }), Value(1.4), TX(1355), Value(0.5)}; invoke(t202060, NM(183), SITE(130845), t202061, uint32_t(4)); }); });
}
return undefined;
}
// knob 125108
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87984 = c[0]; Value x_87985 = c[1]; Value y_87986 = c[2]; Value r_87987 = c[3]; Value t208993 = c[4]; if (t208993.undef()) t208993 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_87988 = t208993; 
(void)({ const Value t208994 = P14_87984; ({ const Value t208995[] = {({ const Value t208996[] = {x_87985, y_87986, r_87987}; call(G.el_3865, undefined, t208996, uint32_t(3)); }), TX(1424)}; invoke(t208994, NM(181), SITE(133331), t208995, uint32_t(2)); }); });
(void)({ const Value t208997 = P14_87984; ({ const Value t208998[] = {({ const Value t208999[] = {x_87985, y_87986, Value((num(r_87987) * 0.8))}; call(G.el_3865, undefined, t208999, uint32_t(3)); }), col_87988}; invoke(t208997, NM(181), SITE(133332), t208998, uint32_t(2)); }); });
(void)({ const Value t209000 = P14_87984; ({ const Value t209001[] = {glue({TX(1643), x_87985, TX(1), add(y_87986, Value((num(r_87987) * 0.2))), TX(2502), x_87985, TX(1), add(y_87986, Value((num(r_87987) * 0.75)))}), Value((num(r_87987) * 0.18)), TX(2549), Value(0.8)}; invoke(t209000, NM(183), SITE(133333), t209001, uint32_t(4)); }); });
return undefined;
}
// box10 125874
Value f15002(double x02_88134, double x12_88135, double y02_88136, double y12_88137, Value P14_88129) { Globals& G = *now_; 
return ({ const Value t210400 = P14_88129; ({ const Value t210401[] = {({ const Value t210402[] = {Value(x02_88134), Value(y02_88136), Value((x12_88135 - x02_88134)), Value((y12_88137 - y02_88136)), Value(0.6)}; call(G.rr_3864, undefined, t210402, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210400, NM(183), SITE(133861), t210401, uint32_t(4)); }); });
}
// draw 126791
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88348 = c[0]; 
Value s2_88349 = TX(12105);
(void)({ const Value t211935 = P14_88348; ({ const Value t211936[] = {s2_88349, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t211935, NM(96), SITE(134468), t211936, uint32_t(2)); }); });
(void)({ const Value t211937 = P14_88348; ({ const Value t211938[] = {s2_88349, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t211937, NM(1805), SITE(134469), t211938, uint32_t(4)); }); });
(void)({ const Value t211939 = P14_88348; ({ const Value t211940[] = {s2_88349, Value(0.35), TX(1424), Value(0.8)}; invoke(t211939, NM(1804), SITE(134470), t211940, uint32_t(4)); }); });
for (Walk t211941(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t211941.next();) { Value y_88352 = t211941.now();
(void)({ const Value t211942 = P14_88348; ({ const Value t211943[] = {({ const Value t211944[] = {Value(11.0), y_88352, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3864, undefined, t211944, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211942, NM(181), SITE(134471), t211943, uint32_t(2)); }); });
}
Value l_88350 = TX(12106);
(void)({ const Value t211945 = P14_88348; ({ const Value t211946[] = {l_88350, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211945, NM(181), SITE(134472), t211946, uint32_t(2)); }); });
(void)({ const Value t211947 = P14_88348; ({ const Value t211948[] = {l_88350, Value(0.4), TX(1424), Value(0.8)}; invoke(t211947, NM(183), SITE(134473), t211948, uint32_t(4)); }); });
(void)({ const Value t211949[] = {P14_88348, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3875, undefined, t211949, uint32_t(5)); });
Value b_88351 = TX(12107);
(void)({ const Value t211950 = P14_88348; ({ const Value t211951[] = {b_88351, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211950, NM(181), SITE(134474), t211951, uint32_t(2)); }); });
(void)({ const Value t211952 = P14_88348; ({ const Value t211953[] = {b_88351, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t211952, NM(236), SITE(134475), t211953, uint32_t(4)); }); });
(void)({ const Value t211954 = P14_88348; ({ const Value t211955[] = {b_88351, Value(0.45), TX(1424), Value(0.85)}; invoke(t211954, NM(183), SITE(134476), t211955, uint32_t(4)); }); });
(void)({ const Value t211956 = P14_88348; ({ const Value t211957[] = {({ const Value t211958[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3865, undefined, t211958, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t211956, NM(183), SITE(134477), t211957, uint32_t(4)); }); });
return undefined;
}
// rod 129778
Value w15147(const Call& c) { (void)c;     Value P14_89126 = c[0]; Value x_89127 = c[1]; Value y_89128 = c[2]; Value u_89129 = c[3]; Value v_89130 = c[4]; Value w_89131 = c[5]; 
(void)({ const Value t217400 = P14_89126; ({ const Value t217401[] = {glue({TX(1643), x_89127, TX(1), y_89128, TX(2502), u_89129, TX(1), v_89130}), add(w_89131, Value(0.5)), TX(1424), Value(0.5)}; invoke(t217400, NM(1804), SITE(136472), t217401, uint32_t(4)); }); });
(void)({ const Value t217402 = P14_89126; ({ const Value t217403[] = {glue({TX(1643), x_89127, TX(1), y_89128, TX(2502), u_89129, TX(1), v_89130}), w_89131, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t217402, NM(1804), SITE(136473), t217403, uint32_t(4)); }); });
(void)({ const Value t217404 = P14_89126; ({ const Value t217405[] = {glue({TX(1643), x_89127, TX(1), add(y_89128, Value((num(w_89131) * 0.22))), TX(2502), u_89129, TX(1), add(v_89130, Value((num(w_89131) * 0.22)))}), Value((num(w_89131) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t217404, NM(1804), SITE(136474), t217405, uint32_t(4)); }); });
return undefined;
}
// fold 130417
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89324 = c[0]; Value d_89325 = c[1]; Value t218560 = c[2]; if (t218560.undef()) t218560 = Value(0.34); Value a2_89326 = t218560; Value t218561 = c[3]; if (t218561.undef()) t218561 = Value(1.1); Value w_89327 = t218561; 
return (truthy(get(get(P14_89324, NM(112), SITE(136904)), NM(381), SITE(136905))) ? ({ const Value t218562 = P14_89324; ({ const Value t218563[] = {d_89325, Value((num(w_89327) * 0.34)), (truthy(({ const Value t218564[] = {P14_89324}; call(G.pale_3954, undefined, t218564, uint32_t(1)); })) ? TX(1424) : TX(1575)), Value((num(a2_89326) * (truthy(({ const Value t218565[] = {P14_89324}; call(G.pale_3954, undefined, t218565, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t218562, NM(1804), SITE(136901), t218563, uint32_t(4)); }); }) : (truthy(({ const Value t218570[] = {P14_89324}; call(G.pale_3954, undefined, t218570, uint32_t(1)); })) ? ({ const Value t218566 = P14_89324; ({ const Value t218567[] = {d_89325, Value((num(w_89327) * 0.9)), TX(1424), Value((num(a2_89326) * 0.62))}; invoke(t218566, NM(1804), SITE(136902), t218567, uint32_t(4)); }); }) : ({ const Value t218568 = P14_89324; ({ const Value t218569[] = {d_89325, w_89327, TX(1575), Value((num(a2_89326) * 0.8))}; invoke(t218568, NM(1804), SITE(136903), t218569, uint32_t(4)); }); })));
}
// warbird 131108
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89866 = c[0]; const Value t219670 = c[1]; needObject(t219670); Value top2_89867 = get(t219670, NM(13), SITE(137174)); Value tail3_89868 = c[2]; 
Value z0_89869 = ({ const Value t219671[] = {Value(2.32), tail3_89868}; call(G.at9_3979, undefined, t219671, uint32_t(2)); }); Value z1_89870 = ({ const Value t219672[] = {Value(3.86), tail3_89868}; call(G.at9_3979, undefined, t219672, uint32_t(2)); }); double n3_89871 = 8.0; Value edge5_89872 = ({ const Value t219673 = global(NM(154), SITE(137175)); ({ const Value t219674[] = {made(SHAPE(11), {Value((n3_89871 + 1.0))}), Value(function(w15290, "", 2, {z0_89869, z1_89870, Value(n3_89871)}, 2))}; invoke(t219673, NM(100), SITE(137176), t219674, uint32_t(2)); }); });
(void)({ const Value t219675 = s2_89866; ({ const Value t219676[] = {({ const Value t219677 = edge5_89872; ({ const Value t219678[] = {Value(function(w15291, "", 1, {top2_89867}, 2))}; invoke(t219677, NM(16), SITE(137177), t219678, uint32_t(1)); }); }), TX(1416)}; invoke(t219675, NM(3248), SITE(137178), t219676, uint32_t(2)); }); });
for (Walk t219679(listed({Value((-1.0)), Value(1.0)})); t219679.next();) { Value d_89876 = t219679.now();
{
double C5_89877 = std::cos((M_PI / 6.0)); double S37_89878 = std::sin((M_PI / 6.0));
Value a2_89881 = ({ const Value t219680[] = {Value(2.38), tail3_89868}; call(G.at9_3979, undefined, t219680, uint32_t(2)); }); Value b_89882 = ({ const Value t219681[] = {Value(3.81), tail3_89868}; call(G.at9_3979, undefined, t219681, uint32_t(2)); });
(void)({ const Value t219682 = s2_89866; ({ const Value t219683[] = {listed({f15293(a2_89881, 0.86, d_89876, C5_89877, S37_89878), f15293(add(a2_89881, Value(5.0)), 1.0, d_89876, C5_89877, S37_89878), f15293(Value((num(b_89882) - 5.0)), 1.0, d_89876, C5_89877, S37_89878), f15293(b_89882, 0.86, d_89876, C5_89877, S37_89878)}), TX(13375)}; invoke(t219682, NM(3248), SITE(137179), t219683, uint32_t(2)); }); });
{ double i_89890 = 0.0;
for (; (i_89890 < 9.0); (i_89890 = (i_89890 + 1.0))) {
for (Walk t219685(listed({Value((-1.0)), Value(1.0)})); t219685.next();) { Value e_89891 = t219685.now();
{
Value p_89892 = ({ double t219687 = (num(e_89891) * 10.4); f15292(t219687, Value(1.2), ({ Value t219686 = add(a2_89881, Value(6.0)); add(t219686, Value((i_89890 * 16.3))); }), d_89876, C5_89877, S37_89878); }); Value q2_89893 = ({ double t219689 = (num(e_89891) * 12.0); f15292(t219689, Value(1.2), ({ Value t219688 = add(a2_89881, Value(6.0)); add(t219688, Value((i_89890 * 16.3))); }), d_89876, C5_89877, S37_89878); });
(void)({ const Value t219690 = s2_89866; ({ const Value t219691[] = {listed({p_89892, q2_89893}), Value(1.0), TX(2549), made(SHAPE(959), {Value(6.0)})}; invoke(t219690, NM(715), SITE(137180), t219691, uint32_t(4)); }); });
}
}
} }
{ double i_89894 = 0.0;
for (; (i_89894 < 6.0); (i_89894 = (i_89894 + 1.0))) {
{
Value z_89895 = ({ const Value t219693[] = {Value((2.52 + (i_89894 * 0.228))), tail3_89868}; call(G.at9_3979, undefined, t219693, uint32_t(2)); });
(void)({ const Value t219694 = s2_89866; ({ const Value t219695[] = {listed({listed({Value((num(d_89876) * 33.0)), Value(88.0), add(z_89895, Value(6.0))}), listed({Value((num(d_89876) * 41.0)), Value(92.5), add(z_89895, Value(4.0))}), listed({Value((num(d_89876) * 46.0)), Value(98.0), Value((num(z_89895) - 1.5))}), listed({Value((num(d_89876) * 48.5)), Value(102.0), Value((num(z_89895) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2757), made(SHAPE(2111), {TX(1416)})}; invoke(t219694, NM(715), SITE(137181), t219695, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219696 = s2_89866; ({ const Value t219697[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t219698[] = {Value(2.42), tail3_89868}; call(G.at9_3979, undefined, t219698, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t219699[] = {Value(3.76), tail3_89868}; call(G.at9_3979, undefined, t219699, uint32_t(2)); })})}), Value(6.5), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219696, NM(715), SITE(137182), t219697, uint32_t(4)); }); });
{ double i_89896 = 0.0;
for (; (i_89896 < 3.0); (i_89896 = (i_89896 + 1.0))) {
(void)({ const Value t219701 = s2_89866; ({ const Value t219702[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t219703[] = {Value((2.65 + (i_89896 * 0.456))), tail3_89868}; call(G.at9_3979, undefined, t219703, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t219704[] = {Value((2.65 + (i_89896 * 0.456))), tail3_89868}; call(G.at9_3979, undefined, t219704, uint32_t(2)); })})}), Value(4.0), TX(151), made(SHAPE(959), {Value(8.0)})}; invoke(t219701, NM(715), SITE(137183), t219702, uint32_t(4)); }); });
} }
return undefined;
}
// full 131764
Value w15361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90130 = c[0]; Value t220391 = c[1]; if (t220391.undef()) t220391 = Value(1500.0); Value far7_90131 = t220391; 
double b_90132 = (less(far7_90131, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_90133 = std::floor(((num(s2_90130) - b_90132) / 100.0));
for (; ({ double t220393 = k_90133; (t220393 < std::floor((num(add(s2_90130, far7_90131)) / 100.0))); }); (k_90133 = (k_90133 + 1.0))) {
if (!truthy(({ const Value t220394 = get(self, NM(197), SITE(137888)); ({ const Value t220395[] = {Value(k_90133)}; invoke(t220394, NM(57), SITE(137889), t220395, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90134 = std::floor(((num(s2_90130) - b_90132) / 200.0));
for (; ({ double t220397 = k_90134; (t220397 < std::floor((num(add(s2_90130, far7_90131)) / 200.0))); }); (k_90134 = (k_90134 + 1.0))) {
if (!truthy(({ const Value t220398 = get(self, NM(621), SITE(137890)); ({ const Value t220399[] = {Value(k_90134)}; invoke(t220398, NM(57), SITE(137891), t220399, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t220401; t220401 = element(({ const Value t220402 = get(self, NM(321), SITE(137892)); if (t220402.none()) goto L220400; get(t220402, NM(135), SITE(137893)); }), 0.0); L220400: t220401; })));
}
// A_ 132036
Value w15396(const Call& c) { (void)c;     Value K_90269 = c[0]; Value X_90270 = c[1]; 
return ({ const Value t220719 = get(K_90269, NM(119), SITE(138188)); ({ const Value t220720[] = {X_90270}; invoke(t220719, NM(40), SITE(138189), t220720, uint32_t(1)); }); });
}
// white 132328
Value w15435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90516 = c[0]; 
Value m3_90517 = ({ Value t221169; t221169 = ({ const Value t221170 = get(get(self, NM(312), SITE(138523)), NM(3273), SITE(138524)); if (t221170.none()) goto L221168; get(t221170, NM(3269), SITE(138525)); }); L221168: t221169; }); Value inn_90518 = ({ const Value t221172 = ({ const Value t221171[] = {get(self, NM(4), SITE(138526)), s2_90516}; call(G.underAt_2662, undefined, t221171, uint32_t(2)); }); !truthy(t221172) ? t221172 : m3_90517; }); Value D9_90519 = (truthy(inn_90518) ? ({ const Value t221173 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221174[] = {Value(function(w15436, "", 1, {m3_90517}, 2))}; invoke(t221173, NM(16), SITE(138527), t221174, uint32_t(1)); }); }) : ({ const Value t221178 = ({ Value t221176; t221176 = ({ const Value t221177 = get(get(self, NM(312), SITE(138528)), NM(3273), SITE(138529)); if (t221177.none()) goto L221175; get(t221177, NM(3274), SITE(138530)); }); L221175: t221176; }); truthy(t221178) ? t221178 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_90520 = Jmax(0.0, (0.46 - num(({ const Value t221179 = global(NM(14), SITE(138531)); ({ Arr* t221180 = array(1); spread(t221180, D9_90519); const Value t221180r = invoke(t221179, NM(288), SITE(138532), t221180->a, uint32_t(t221180->n)); keep(t221180); t221180r; }); }))));
return listed({add(element(D9_90519, 0.0), Value(d_90520)), add(element(D9_90519, 1.0), Value((d_90520 * 0.86))), add(element(D9_90519, 2.0), Value((d_90520 * 0.68)))});
}
// function 132554
Value w15453(const Call& c) { (void)c;   const Value eye4_90660 = c.fn->held_()[0];  Value v_90662 = c[0]; Value i_90663 = c[1]; 
return Value((num(v_90662) - num(element(eye4_90660, i_90663))));
}
// function 133912
Value w15543(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4105;
}
// function 134003
Value w15567(const Call& c) { (void)c;   const double k__91364 = num(c.fn->held_()[0]); const Value S37_91365 = c.fn->held_()[1]; const Value o_91371 = c.fn->held_()[2];  Value v_91372 = c[0]; Value i_91373 = c[1]; 
return Value(({ double t223372 = (num(v_91372) * (1.0 - (0.6 * k__91364))); (t223372 + ({ double t223371 = (k__91364 * num(element(S37_91365, i_91373))); (t223371 * (0.45 + ((0.55 * num(element(o_91371, i_91373))) / 230.0))); })); }));
}
// function 134917
Value w15662(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91968 = c.fn->held_()[0];  const Value t225116 = listOf(c[0]); Value b_91970 = element(t225116, 0.0); Value h4_91971 = element(t225116, 1.0); 
return element(({ const Value t225117 = self; ({ const Value t225118[] = {b_91970, h4_91971, o_91968}; invoke(t225117, NM(53), SITE(141954), t225118, uint32_t(3)); }); }), 1.0);
}
// also 135575
Value w15723(const Call& c) { (void)c;     Value P14_92247 = c[0]; Value near13_92248 = c[1]; Value far7_92249 = c[2]; 
Value b_92250 = ({ const Value t226044 = far7_92249; ({ const Value t226045[] = {TX(13539)}; invoke(t226044, NM(221), SITE(142435), t226045, uint32_t(1)); }); });
(void)({ const Value t226046 = P14_92247; ({ const Value t226047[] = {b_92250, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t226046, NM(181), SITE(142436), t226047, uint32_t(2)); }); });
(void)({ const Value t226048 = P14_92247; ({ const Value t226049[] = {b_92250, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t226048, NM(236), SITE(142437), t226049, uint32_t(4)); }); });
(void)({ const Value t226050 = P14_92247; ({ const Value t226051[] = {b_92250, Value(0.4), TX(1424), Value(0.8)}; invoke(t226050, NM(183), SITE(142438), t226051, uint32_t(4)); }); });
for (Walk t226052(listed({Value(67.0), Value(77.0)})); t226052.next();) { Value u_92251 = t226052.now();
(void)({ const Value t226053 = P14_92247; ({ const Value t226054[] = {({ const Value t226055 = far7_92249; ({ const Value t226056[] = {listed({listed({u_92251, Value((-37.6))}), listed({u_92251, Value((-49.4))})}), Value(false)}; invoke(t226055, NM(221), SITE(142439), t226056, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t226053, NM(183), SITE(142440), t226054, uint32_t(4)); }); });
}
return undefined;
}
// function 137578
Value w15887(const Call& c) { (void)c;   const Value at14_92908 = c.fn->held_()[0];  Value b_92913 = c[0]; 
return Value((less(element(b_92913, 0.0), at14_92908, 2) && less(element(b_92913, 2.0), at14_92908, 3)));
}
// helmOff 137832
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value o_93009 = c[0]; Value u_93010 = c[1]; Value d_93011 = c[2]; 
Value s2_93012 = ({ const Value t228590[] = {Value(((num(u_93010) / num(d_93011)) * 2.0))}; call(G.ease9_4205, undefined, t228590, uint32_t(1)); }); Value e_93013 = ({ const Value t228591[] = {Value((((num(u_93010) / num(d_93011)) * 2.0) - 1.0))}; call(G.ease9_4205, undefined, t228591, uint32_t(1)); });
(void)({ const Value t228592[] = {o_93009, Value(G.STAND2_4225), Value((4.0 * (1.0 - num(e_93013)))), Value(({ double t228593 = (12.0 * num(s2_93012)); (t228593 * (1.0 - num(e_93013))); })), TX(46), TX(46)}; call(G.pose2_4241, undefined, t228592, uint32_t(6)); });
{ double h4_93014 = 9.0;
for (; (h4_93014 < 13.0); (void)(h4_93014 = (h4_93014 + 2.0))) {
{
(void)({ double t228597 = h4_93014; ({ const Value t228596 = ({ const Value t228595[] = {element(o_93009, h4_93014), Value(0.24), e_93013}; call(G.mix13_4204, undefined, t228595, uint32_t(3)); }); put(o_93009, Value(t228597), t228596); t228596; }); });
(void)({ double t228601 = (h4_93014 + 1.0); ({ const Value t228600 = ({ const Value t228598[] = {({ Value t228599 = element(o_93009, (h4_93014 + 1.0)); add(t228599, Value((0.08 * num(s2_93012)))); }), Value((-0.3)), e_93013}; call(G.mix13_4204, undefined, t228598, uint32_t(3)); }); put(o_93009, Value(t228601), t228600); t228600; }); });
}
} }
return undefined;
}
// X 139800
Value f16038(Value m3_93848, Value ox_93819, Value k_93821) { 
return add(ox_93819, Value((num(m3_93848) * num(k_93821))));
}
// function 141105
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94551 = c[0]; Value k_94552 = c[1]; 
return Value(((num(n3_94551) * num(element(G.LAMPS_288, k_94552))) * 1.18));
}
// len 141851
Value w16191(const Call& c) { Globals& G = *now_; (void)c;     Value mm_94863 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(149218)), Value(1.0), 0) ? add(({ const Value t234295 = Value((num(mm_94863) / 25.4)); ({ const Value t234296[] = {Value(1.0)}; invoke(t234295, NM(174), SITE(149216), t234296, uint32_t(1)); }); }), TX(13818)) : add(({ const Value t234297 = Value((num(mm_94863) / 1000.0)); ({ const Value t234298[] = {Value(2.0)}; invoke(t234297, NM(174), SITE(149217), t234298, uint32_t(1)); }); }), TX(1759)));
}
// has6 141852
Value w16192(const Call& c) { Globals& G = *now_; (void)c;     Value i_94864 = c[0]; 
return Value(!!truthy(element(G.BOOK_4309, i_94864)));
}
// set 141914
Value w16218(const Call& c) { Globals& G = *now_; (void)c;     Value k_94895 = c[0]; Value v_94896 = c[1]; 
return ({ const Value t234360[] = {add(({ const Value t234361[] = {get(G.D7_4335, NM(939), SITE(149262))}; call(G.pre_4331, undefined, t234361, uint32_t(1)); }), k_94895), v_94896}; call(G.write_4329, undefined, t234360, uint32_t(2)); });
}
// own6 141988
Value w16236(const Call& c) { Globals& G = *now_; (void)c;     Value i_94920 = c[0]; 
Value v_94921 = element(call(G.all5_4340, undefined, nullptr, uint32_t(0)), i_94920);
return (equal(Value(kindOf(v_94921)), TX(100)) ? ({ const Value t234476[] = {v_94921}; call(G.clean2_4341, undefined, t234476, uint32_t(1)); }) : TX(2));
}
// stretch2 142428
Value w16294(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95081 = c[0]; 
return Value((1.0 + ({ double t235009 = (0.35 * num(({ const Value t235003[] = {({ const Value t235004 = get(h4_95081, NM(1856), SITE(149942)); truthy(t235004) ? t235004 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_223, undefined, t235003, uint32_t(3)); }))); double t235010 = (1.5 * num(({ const Value t235005[] = {({ const Value t235006 = get(h4_95081, NM(2906), SITE(149943)); truthy(t235006) ? t235006 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t235005, uint32_t(3)); }))); Jmax(Jmax(t235009, t235010), (1.3 * num(({ const Value t235007[] = {({ const Value t235008 = get(h4_95081, NM(2879), SITE(149944)); truthy(t235008) ? t235008 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_223, undefined, t235007, uint32_t(3)); })))); })));
}
// function 143709
Value w16447(const Call& c) { (void)c;     Value e_95485 = c[0]; 
return Value((({ double t236855 = ({ double t236852 = ({ bool t236850 = (less(get(e_95485, NM(182), SITE(151581)), Value(900.0), 1) && less(get(e_95485, NM(182), SITE(151582)), Value(1950.0), 0)); (double(t236850) * num(({ const Value t236848 = e_95485; ({ const Value t236849[] = {TX(1854)}; invoke(t236848, NM(53), SITE(151583), t236849, uint32_t(1)); }); }))); }); (t236852 * num(({ Value t236851 = get(e_95485, NM(3663), SITE(151584)); add(t236851, get(e_95485, NM(3664), SITE(151585))); }))); }); (t236855 * num(add(Value(0.3), ({ const Value t236853 = e_95485; ({ const Value t236854[] = {Value(250.0), Value(125.0)}; invoke(t236853, NM(395), SITE(151586), t236854, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143715
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value e_95490 = c[0]; 
return Value((({ Value t236890 = ({ const Value t236887[] = {e_95490, TX(14010), TX(1908), TX(810)}; call(G.at12_4388, undefined, t236887, uint32_t(4)); }); (num(t236890) * num(({ const Value t236888 = e_95490; ({ const Value t236889[] = {Value(0.0), Value(6.0)}; invoke(t236888, NM(377), SITE(151602), t236889, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143733
Value w16468(const Call& c) { Globals& G = *now_; (void)c;     Value e_95506 = c[0]; 
return Value(({ double t237015 = ({ double t237012 = ({ Value t237009 = ({ const Value t237007[] = {e_95506, TX(7712), TX(14018), TX(14015), TX(8427)}; call(G.at12_4388, undefined, t237007, uint32_t(5)); }); (num(t237009) * (truthy(({ const Value t237008 = get(e_95506, NM(1328), SITE(151661)); truthy(t237008) ? t237008 : Value(less(get(e_95506, NM(103), SITE(151662)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t237012 * num(({ Value t237011 = ({ Value t237010 = get(e_95506, NM(326), SITE(151663)); add(t237010, get(e_95506, NM(3664), SITE(151664))); }); add(t237011, Value((0.5 * num(get(e_95506, NM(263), SITE(151665)))))); }))); }); (t237015 * num(({ const Value t237013 = e_95506; ({ const Value t237014[] = {Value(95.0), Value(255.0)}; invoke(t237013, NM(395), SITE(151666), t237014, uint32_t(2)); }); }))); }));
}
// function 143776
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value e_95546 = c[0]; 
return Value((({ Value t237257 = ({ const Value t237254[] = {e_95546, TX(14031), TX(1903), TX(14032), TX(14033), TX(8204)}; call(G.at12_4388, undefined, t237254, uint32_t(6)); }); (num(t237257) * num(({ Value t237256 = ({ double t237255 = (0.7 * num(get(e_95546, NM(263), SITE(151778)))); add(Value(t237255), get(e_95546, NM(3664), SITE(151779))); }); add(t237256, Value((0.5 * num(get(e_95546, NM(326), SITE(151780)))))); }))); }) * 0.9));
}
// function 143800
Value w16530(const Call& c) { (void)c;     Value e_95568 = c[0]; 
return Value(({ double t237405 = ({ double t237404 = ({ Value t237401 = ({ const Value t237397 = e_95568; ({ const Value t237398[] = {TX(3334), TX(182)}; invoke(t237397, NM(53), SITE(151852), t237398, uint32_t(2)); }); }); (num(t237401) * num(({ const Value t237399 = e_95568; ({ const Value t237400[] = {Value(0.0), Value(5.0)}; invoke(t237399, NM(377), SITE(151853), t237400, uint32_t(2)); }); }))); }); (t237404 * num(add(({ const Value t237402 = e_95568; ({ const Value t237403[] = {Value(262.0), Value(335.0)}; invoke(t237402, NM(395), SITE(151854), t237403, uint32_t(2)); }); }), Value(0.1)))); }); (t237405 * (truthy(get(e_95568, NM(3665), SITE(151855))) ? 1.2 : 0.6)); }));
}
// function 143826
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value e_95592 = c[0]; 
return Value(({ double t237627 = (({ double t237626 = ({ double t237623 = ({ double t237620 = ({ double t237618 = ({ double t237614 = ({ Value t237613 = ({ Value t237611 = ({ const Value t237607 = e_95592; ({ const Value t237608[] = {Value(1500.0)}; invoke(t237607, NM(197), SITE(151931), t237608, uint32_t(1)); }); }); add(t237611, Value((0.5 * num(({ const Value t237609 = e_95592; ({ const Value t237610[] = {TX(52)}; invoke(t237609, NM(53), SITE(151932), t237610, uint32_t(1)); }); }))))); }); (num(t237613) * (truthy(({ const Value t237612[] = {e_95592, TX(14014), TX(14008), TX(2055)}; call(G.at12_4388, undefined, t237612, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237614 * (((less(get(e_95592, NM(1900), SITE(151933)), Value(0.0), 1) || equal(get(e_95592, NM(78), SITE(151934)), TX(34))) || equal(get(e_95592, NM(78), SITE(151935)), TX(33))) ? 1.0 : 0.0)); }); (t237618 * num(({ Value t237617 = ({ const Value t237615[] = {e_95592, Value(9.0), Value(12.0)}; call(G.hours_4389, undefined, t237615, uint32_t(3)); }); add(t237617, ({ const Value t237616[] = {e_95592, Value(14.0), Value(19.0)}; call(G.hours_4389, undefined, t237616, uint32_t(3)); })); }))); }); (t237620 * num(({ const Value t237619[] = {get(e_95592, NM(104), SITE(151936)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t237619, uint32_t(3)); }))); }); (t237623 * num((equal(get(e_95592, NM(78), SITE(151938)), TX(33)) ? Value(1.0) : ({ const Value t237621 = e_95592; ({ const Value t237622[] = {Value(98.0), Value(290.0)}; invoke(t237621, NM(395), SITE(151937), t237622, uint32_t(2)); }); })))); }); (t237626 * num(({ const Value t237624 = e_95592; ({ const Value t237625[] = {Value(3.0), Value(10.0)}; invoke(t237624, NM(377), SITE(151939), t237625, uint32_t(2)); }); }))); }) * 0.4); (t237627 * double(less(get(e_95592, NM(182), SITE(151940)), Value(1500.0), 0))); }));
}
// function 143862
Value w16588(const Call& c) { (void)c;     Value e_95626 = c[0]; 
return Value((equal(get(e_95626, NM(419), SITE(152061)), TX(1784)) ? 0.8 : (equal(get(e_95626, NM(419), SITE(152060)), TX(2107)) ? 0.2 : 0.0)));
}
// function 143974
Value w16642(const Call& c) { (void)c;     Value e_95688 = c[0]; 
return Value((({ double t238068 = ({ Value t238065 = ({ const Value t238061 = e_95688; ({ const Value t238062[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238061, NM(53), SITE(152145), t238062, uint32_t(4)); }); }); (num(t238065) * num(({ const Value t238063 = e_95688; ({ const Value t238064[] = {Value((-3.0)), Value(2.0)}; invoke(t238063, NM(377), SITE(152146), t238064, uint32_t(2)); }); }))); }); (t238068 * num(({ const Value t238066 = e_95688; ({ const Value t238067[] = {Value(55.0), Value(250.0)}; invoke(t238066, NM(395), SITE(152147), t238067, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144076
Value w16738(const Call& c) { (void)c;     Value e_95784 = c[0]; 
return Value(({ double t238741 = ({ double t238739 = (0.15 + (0.8 * num(({ const Value t238735 = e_95784; ({ const Value t238736[] = {Value(1500.0)}; invoke(t238735, NM(197), SITE(152515), t238736, uint32_t(1)); }); })))); (t238739 * num(({ const Value t238737 = e_95784; ({ const Value t238738[] = {TX(182), TX(52), TX(3334)}; invoke(t238737, NM(53), SITE(152516), t238738, uint32_t(3)); }); }))); }); (t238741 * ({ double t238740 = (0.5 + (0.6 * num(get(e_95784, NM(3664), SITE(152517))))); (t238740 + (0.3 * num(get(e_95784, NM(326), SITE(152518))))); })); }));
}
// function 144086
Value w16747(const Call& c) { (void)c;     Value e_95793 = c[0]; 
return Value((({ Value t238800 = ({ const Value t238796 = e_95793; ({ const Value t238797[] = {TX(199), TX(14017), TX(52)}; invoke(t238796, NM(53), SITE(152548), t238797, uint32_t(3)); }); }); (num(t238800) * num(({ const Value t238798 = e_95793; ({ const Value t238799[] = {Value(0.0), Value(5.0)}; invoke(t238798, NM(377), SITE(152549), t238799, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144509
Value w16838(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_96033 = c[0]; Value b_96034 = c[1]; 
return Value(({ double t239864 = ({ double t239861 = ({ Value t239860 = get(a2_96033, NM(77), SITE(153428)); (num(t239860) - num(get(self, NM(1754), SITE(153429)))); }); Jhypot(t239861, num(get(a2_96033, NM(108), SITE(153430)))); }); (t239864 - ({ double t239863 = ({ Value t239862 = get(b_96034, NM(77), SITE(153431)); (num(t239862) - num(get(self, NM(1754), SITE(153432)))); }); Jhypot(t239863, num(get(b_96034, NM(108), SITE(153433)))); })); }));
}
// C5 145154
Value w16902(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_96292 = num(c.fn->held_()[0]);  Value k_96302 = c[0]; Value w_96303 = c[1]; Value d_96304 = c[2]; 
return ({ const Value t240884 = self; ({ const Value t240885[] = {k_96302, w_96303, Value((num(d_96304) - 3.0)), made(SHAPE(2332), {Value(side7_96292), Value(0.3), TX(3315)})}; invoke(t240884, NM(3622), SITE(154397), t240885, uint32_t(4)); }); });
}
// breeze 145744
Value w16962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96541 = c[0]; 
Value e_96542 = get(get(self, NM(3711), SITE(155275)), NM(216), SITE(155276)); Value c2_96543 = get(self, NM(1991), SITE(155277));
if (!truthy(e_96542)) {
return undefined;
}
Value q2_96544 = get(self, NM(3750), SITE(155278));
if ((!truthy(q2_96544) || !equal(get(q2_96544, NM(302), SITE(155279)), c2_96543))) {
(void)(q2_96544 = ({ const Value t241758 = ({ const Value t241756 = self; ({ const Value t241757[] = {c2_96543}; invoke(t241756, NM(3751), SITE(155280), t241757, uint32_t(1)); }); }); set(self, NM(3750), t241758, SITE(155281)); t241758; }));
}

double leaf4_96546 = ({ Value t241764 = ({ const Value t241759 = e_96542; ({ const Value t241760[] = {TX(1854), TX(8153), TX(2047)}; invoke(t241759, NM(53), SITE(155282), t241760, uint32_t(3)); }); }); (num(t241764) * (truthy(({ const Value t241763 = ({ const Value t241761 = e_96542; ({ const Value t241762[] = {Value(118.0), Value(300.0)}; invoke(t241761, NM(395), SITE(155283), t241762, uint32_t(2)); }); }); truthy(t241763) ? t241763 : Value(!equal(get(e_96542, NM(78), SITE(155284)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_96547 = get(e_96542, NM(273), SITE(155285)); Value t_96548 = ({ Value t241768 = get(self, NM(122), SITE(155286)); add(t241768, ({ const Value t241766 = self; Value t241765 = get(t241766, NM(1256), SITE(155287)); if (t241765.none()) { t241765 = Value((5000.0 * num(({ const Value t241767 = self; invoke(t241767, NM(1269), SITE(155289), nullptr, uint32_t(0)); })))); set(t241766, NM(1256), t241765, SITE(155288)); } t241765; })); }); double hand7_96551 = (truthy(get(self, NM(1735), SITE(155290))) ? (1.0 - num(({ const Value t241769[] = {Value(((num(w_96547) - 4.0) / 3.0))}; call(G.lim5_4420, undefined, t241769, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t241770[] = {Value(((num(w_96547) - 8.0) / 6.0))}; call(G.lim5_4420, undefined, t241770, uint32_t(1)); }))))); bool moon3_96552 = equal(get(self, NM(78), SITE(155291)), TX(1577)); double all6_96553 = (truthy(get(self, NM(917), SITE(155299))) ? 0.0 : (moon3_96552 ? ({ Value t241772 = ({ const Value t241771[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3711), SITE(155292)), NM(797), SITE(155293))))))}; call(G.db2_4421, undefined, t241771, uint32_t(1)); }); (num(t241772) * num(get(self, NM(847), SITE(155294)))); }) : ({ double t241777 = (num(({ const Value t241773[] = {Value(({ double t241776 = ({ double t241775 = ((-41.0) + (9.0 * num(({ const Value t241774[] = {Value((num(w_96547) / 6.0))}; call(G.lim5_4420, undefined, t241774, uint32_t(1)); })))); (t241775 - (4.0 * num(get(e_96542, NM(326), SITE(155295))))); }); (t241776 + (8.0 * num(get(get(self, NM(3711), SITE(155296)), NM(797), SITE(155297))))); }))}; call(G.db2_4421, undefined, t241773, uint32_t(1)); })) * hand7_96551); (t241777 * num(get(self, NM(847), SITE(155298)))); })));
(void)({ const Value t241778 = get(get(q2_96544, NM(624), SITE(155300)), NM(3645), SITE(155301)); ({ const Value t241779[] = {Value((moon3_96552 ? 90.0 : (truthy(leaf4_96546) ? 520.0 : 230.0))), a2_96541, Value(2.0)}; invoke(t241778, NM(3627), SITE(155302), t241779, uint32_t(3)); }); });
(void)({ const Value t241780 = get(get(q2_96544, NM(1054), SITE(155303)), NM(3645), SITE(155304)); ({ const Value t241781[] = {Value(((moon3_96552 ? 420.0 : (truthy(leaf4_96546) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16964(1.0, 3.1, t_96548)))))), a2_96541, Value(0.6)}; invoke(t241780, NM(3627), SITE(155305), t241781, uint32_t(3)); }); });
(void)({ Value t241784 = get(q2_96544, NM(450), SITE(155306)); f16963(t241784, ((all6_96553 * 0.55) * num(({ const Value t241782[] = {Value(({ double t241783 = ((-4.0) + (12.0 * f16965(2.0, 6.1, t_96548))); (t241783 + (4.0 * num(f16964(3.0, 1.7, t_96548)))); }))}; call(G.db2_4421, undefined, t241782, uint32_t(1)); }))), 0.2, a2_96541); });
(void)({ Value t241787 = get(q2_96544, NM(183), SITE(155307)); f16963(t241787, ((all6_96553 * 0.75) * num(({ const Value t241785[] = {Value(({ double t241786 = ((-3.0) + (11.0 * f16965(4.0, 7.3, t_96548))); (t241786 + (3.0 * num(f16964(5.0, 0.9, t_96548)))); }))}; call(G.db2_4421, undefined, t241785, uint32_t(1)); }))), 0.18, a2_96541); });
(void)({ Value t241790 = get(q2_96544, NM(126), SITE(155308)); f16963(t241790, ((all6_96553 * 0.75) * num(({ const Value t241788[] = {Value(({ double t241789 = ((-3.0) + (11.0 * f16965(6.0, 8.7, t_96548))); (t241789 + (3.0 * num(f16964(7.0, 1.1, t_96548)))); }))}; call(G.db2_4421, undefined, t241788, uint32_t(1)); }))), 0.18, a2_96541); });
(void)({ Value t241797 = get(q2_96544, NM(350), SITE(155309)); f16963(t241797, ({ double t241796 = ({ double t241793 = (all6_96553 * (moon3_96552 ? 0.06 : (truthy(leaf4_96546) ? 1.5 : (truthy(({ const Value t241791 = e_96542; ({ const Value t241792[] = {TX(1746), TX(191), TX(1743), TX(199)}; invoke(t241791, NM(53), SITE(155310), t241792, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t241793 * (truthy(get(e_96542, NM(3677), SITE(155311))) ? 0.1 : 1.0)); }); (t241796 * num(({ const Value t241794[] = {Value(({ double t241795 = ((-8.0) + (15.0 * f16965(4.0, 7.3, t_96548))); (t241795 + (6.0 * num(f16964(9.0, 0.7, t_96548)))); }))}; call(G.db2_4421, undefined, t241794, uint32_t(1)); }))); }), 0.15, a2_96541); });
return undefined;
}
// function 146358
Value w17063(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_96892 = c[0]; 
return Value((1.0 + (({ Value t242739 = get(get(self, NM(179), SITE(156102)), NM(1041), SITE(156103)); (num(t242739) * num(get(c2_96892, NM(1041), SITE(156104)))); }) * 2.5)));
}
// function 146436
Value w17088(const Call& c) { (void)c;     Value c2_96948 = c[0]; 
return (equal(Value(kindOf(c2_96948)), TX(1754)) ? c2_96948 : get(c2_96948, NM(49), SITE(156251)));
}
// function 146512
Value w17113(const Call& c) { (void)c;     Value x_97014 = c[0]; 
return Value(!equal(x_97014, ({ 0.0; undefined; })));
}
// clamp22 146519
Value w17115(const Call& c) { (void)c;     Value x_97016 = c[0]; Value t243093 = c[1]; if (t243093.undef()) t243093 = Value(0.0); Value a2_97017 = t243093; Value t243094 = c[2]; if (t243094.undef()) t243094 = Value(1.0); Value b_97018 = t243094; 
return (less(x_97016, a2_97017, 0) ? a2_97017 : (less(x_97016, b_97018, 1) ? b_97018 : x_97016));
}
// rolls 146629
Value w17122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_97030 = ({ Value t243147 = G.ART_1313; element(t243147, get(self, NM(110), SITE(156425))); }); Value ax2_97031 = get(A3_97030, NM(583), SITE(156426)); Value d_97032 = get(get(self, NM(1988), SITE(156427)), NM(1847), SITE(156428));
if (equal(get(get(self, NM(1988), SITE(156429)), NM(56), SITE(156430)), TX(8795))) {
return Value(array());
}
return ({ const Value t243148 = ax2_97031; ({ const Value t243149[] = {Value(function(w17123, "", 2, {d_97032, ax2_97031}, 2))}; invoke(t243148, NM(52), SITE(156431), t243149, uint32_t(1)); }); });
}
// function 148252
Value w17271(const Call& c) { (void)c;   const Value L3_97822 = c.fn->held_()[0]; const Value q__97851 = c.fn->held_()[1];  Value p_97886 = c[0]; 
return ({ const Value t245694 = ({ const Value t245692 = L3_97822; ({ const Value t245693[] = {p_97886}; invoke(t245692, NM(267), SITE(158590), t245693, uint32_t(1)); }); }); ({ const Value t245695[] = {q__97851}; invoke(t245694, NM(16), SITE(158591), t245695, uint32_t(1)); }); });
}
// constructor 149154
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246835 = Value(object()); set(self, NM(2038), t246835, SITE(159671)); t246835; });
(void)({ const double t246836 = 0.0; set(self, NM(2216), Value(t246836), SITE(159672)); t246836; });
(void)({ const bool t246837 = false; set(self, NM(293), Value(t246837), SITE(159673)); t246837; });
(void)({ const double t246838 = 0.0; set(self, NM(115), Value(t246838), SITE(159674)); t246838; });
(void)({ const double t246840 = ({ const double t246839 = 0.0; set(self, NM(3795), Value(t246839), SITE(159675)); t246839; }); set(self, NM(639), Value(t246840), SITE(159676)); t246840; });
return self;
}
// q2 149777
Value f17410(Value text2_98564, Value cls_98565, Value first3_98566, bool rest5_98559, Value n3_98556) { if (missing(first3_98566)) first3_98566 = Value(true); 
return ({ const Value t247699 = global(NM(50), SITE(160751)); ({ const Value t247700[] = {listed({text2_98564, glue({cls_98565, TX(14249), ((rest5_98559 && !equal(({ Value t247702; t247702 = ({ const Value t247703 = n3_98556; if (t247703.none()) goto L247701; get(t247703, NM(135), SITE(160752)); }); L247701: t247702; }), TX(203))) ? TX(14250) : TX(2))})}), made(SHAPE(2430), {first3_98566})}; invoke(t247699, NM(427), SITE(160753), t247700, uint32_t(2)); }); });
}
// function 150286
Value w17467(const Call& c) { (void)c;     Value q2_98834 = c[0]; 
return ({ const Value t248522[] = {q2_98834, Value(900.0)}; call(global(NM(1030), SITE(161745)), undefined, t248522, uint32_t(2)); });
}
// lines 151527
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value x_99063 = c[0]; 
return ({ Arr* t249204 = array(6); t249204->push(listed({TX(2), TX(14412)})); t249204->push(listed({TX(2), TX(14413)})); t249204->push(listed({TX(1392), TX(14414)})); t249204->push(listed({TX(2453), TX(14415), TX(162)})); spread(t249204, (truthy(get(x_99063, NM(2006), SITE(162321))) ? listed({listed({TX(2), glue({TX(14416), ({ const Value t249205[] = {get(x_99063, NM(2006), SITE(162319))}; call(G.sec4_4572, undefined, t249205, uint32_t(1)); }), TX(2801)})}), listed({TX(2453), TX(14417), TX(162)}), listed({TX(2), glue({({ const Value t249206[] = {add(get(x_99063, NM(2006), SITE(162320)), Value(0.04))}; call(G.sec4_4572, undefined, t249206, uint32_t(1)); }), TX(14418)})})}) : listed({listed({TX(2), TX(14419)}), listed({TX(2453), TX(14420), TX(162)}), listed({TX(2), TX(14421)})}))); t249204->push(listed({TX(2453), TX(14422), TX(162)})); Value{t249204}; });
}
// none 151710
Value w17618(const Call& c) { (void)c;      
return TX(14634);
}
// tease 151915
Value w17687(const Call& c) { (void)c;      
return TX(14884);
}
// log 151955
Value w17699(const Call& c) { (void)c;     Value x_99183 = c[0]; Value k_99184 = c[1]; 
return glue({TX(14953), (equal(k_99184, TX(2957)) ? TX(14954) : TX(14955))});
}
// lines 152149
Value w17744(const Call& c) { Globals& G = *now_; (void)c;     Value x_99233 = c[0]; 
return ({ Arr* t249323 = array(7); t249323->push(listed({TX(15130), TX(15131), TX(14447)})); spread(t249323, (truthy(get(get(x_99233, NM(181), SITE(162508)), NM(74), SITE(162509))) ? listed({listed({TX(15130), TX(15132), TX(14447)})}) : listed({listed({TX(2), TX(15133)}), listed({TX(15130), TX(15134), TX(15135)})}))); t249323->push(listed({TX(1392), TX(15136)})); t249323->push(listed({TX(2), TX(15137)})); t249323->push(listed({TX(1392), TX(13734)})); t249323->push(listed({TX(2), TX(15138)})); spread(t249323, (truthy(({ const Value t249325[] = {x_99233}; call(G.moved_4576, undefined, t249325, uint32_t(1)); })) ? ({ Arr* t249324 = array(6); t249324->push(listed({TX(15130), TX(15139), TX(15140)})); t249324->push(listed({TX(2), TX(15141)})); spread(t249324, (equal(get(get(get(x_99233, NM(77), SITE(162510)), NM(1983), SITE(162511)), NM(75), SITE(162512)), TX(2964)) ? listed({listed({TX(15130), TX(15142), TX(15143)}), listed({TX(2451), TX(15144), TX(15143)}), listed({TX(2), TX(15145)})}) : listed({listed({TX(15130), TX(15146), TX(14658)})}))); t249324->push(listed({TX(3166), TX(15147), TX(15148)})); t249324->push(listed({TX(2451), TX(15149), TX(15148)})); t249324->push(listed({TX(2), TX(15150)})); Value{t249324}; }) : listed({listed({TX(15130), TX(15151), TX(15152)}), listed({TX(2), TX(15153)}), listed({TX(15130), TX(15154), TX(14507)}), listed({TX(2), TX(15155), TX(15156)}), listed({TX(3166), TX(15157), TX(2974)}), listed({TX(2), TX(15158), TX(15159)}), listed({TX(3166), TX(15160), TX(2974)}), listed({TX(2451), TX(15161), TX(2057)})}))); Value{t249323}; });
}
// lines 152247
Value w17772(const Call& c) { (void)c;     Value x_99271 = c[0]; 
return listed({listed({TX(2), TX(15283)}), listed({TX(2453), TX(15284), TX(15108)}), listed({TX(2453), TX(15285), TX(15108)}), listed({TX(2), TX(15286)})});
}
// fuelPrice 153129
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99577 = c[0]; Value land_99578 = c[1]; 
Value d_99579 = ({ Value t249845 = ({ const Value t249839[] = {s2_99577}; call(G.stamp2_4713, undefined, t249839, uint32_t(1)); }); add(t249845, Value((num(({ const Value t249842 = ({ const Value t249840 = global(NM(50), SITE(162960)); ({ const Value t249841[] = {G.LAND_4744}; invoke(t249840, NM(442), SITE(162961), t249841, uint32_t(1)); }); }); ({ const Value t249843[] = {({ const Value t249844[] = {land_99578}; call(G.landOf3_4746, undefined, t249844, uint32_t(1)); })}; invoke(t249842, NM(357), SITE(162962), t249843, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t249846[] = {Value(({ Value t249850 = get(({ Value t249848 = G.LAND_4744; element(t249848, ({ const Value t249847[] = {land_99578}; call(G.landOf3_4746, undefined, t249847, uint32_t(1)); })); }), NM(441), SITE(162963)); (num(t249850) * ({ double t249849 = (1.0 + (0.05 * std::sin((num(d_99579) * 0.9)))); (t249849 + (0.03 * std::sin((num(d_99579) * 2.7)))); })); }))}; call(G.r2_4596, undefined, t249846, uint32_t(1)); });
}
// title 153518
Value w18008(const Call& c) { (void)c;     Value r_99651 = c[0]; 
return glue({get(r_99651, NM(115), SITE(163070)), TX(15379)});
}
// rescue 154052
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99880 = c[0]; 
(void)({ const Value t250740[] = {s2_99880}; call(G.free2_4787, undefined, t250740, uint32_t(1)); });
(void)({ const Value t250741[] = {Value(less(get(s2_99880, NM(885), SITE(163605)), Value(0.0), 0)), TX(15524)}; call(G.need2_4786, undefined, t250741, uint32_t(2)); });
double v_99881 = ((-num(get(s2_99880, NM(885), SITE(163606)))) + 500.0);
(void)({ const Value t250747 = ({ Obj* t250742 = object(3); copyInto(t250742, get(s2_99880, NM(1959), SITE(163607))); t250742->put(NM(12), add(({ const Value t250746 = ({ Value t250744; t250744 = ({ const Value t250745 = get(s2_99880, NM(1959), SITE(163608)); if (t250745.none()) goto L250743; get(t250745, NM(12), SITE(163609)); }); L250743: t250744; }); truthy(t250746) ? t250746 : Value(0.0); }), Value(Jround((v_99881 * 1.12))))); t250742->put(NM(1200), Value(v_99881)); Value{t250742}; }); set(s2_99880, NM(1959), t250747, SITE(163610)); t250747; });
(void)f4979(s2_99880, Value(v_99881), TX(3023));
(void)({ const Value t250748[] = {s2_99880, glue({({ const Value t250749[] = {Value(v_99881)}; call(G.money_4599, undefined, t250749, uint32_t(1)); }), TX(15525)}), TX(2754)}; call(G.note_4676, undefined, t250748, uint32_t(3)); });
return undefined;
}
// sit 154114
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99902 = c[0]; Value yes_99903 = c[1]; 
(void)({ const Value t250822[] = {s2_99902}; call(G.free2_4787, undefined, t250822, uint32_t(1)); });
Value q2_99904 = get(s2_99902, NM(769), SITE(163672));
(void)({ const Value t250823[] = {q2_99904, TX(15539)}; call(G.need2_4786, undefined, t250823, uint32_t(2)); });
(void)(yes_99903 = Value(num(yes_99903)));
if (equal(({ Value t250825; t250825 = ({ const Value t250827 = ({ Value t250826 = G.SITS2_4779; element(t250826, get(q2_99904, NM(135), SITE(163673))); }); if (t250827.none()) goto L250824; get(t250827, NM(412), SITE(163674)); }); L250824: t250825; }), Value(2.0))) {
{
(void)({ const Value t250828[] = {({ const bool t250832 = !truthy(yes_99903); t250832 ? Value(t250832) : ({ const Value t250830 = ({ Value t250829 = G.SITS2_4779; element(t250829, get(q2_99904, NM(135), SITE(163675))); }); ({ const Value t250831[] = {s2_99902}; invoke(t250830, NM(1215), SITE(163676), t250831, uint32_t(1)); }); }); }), (equal(get(q2_99904, NM(135), SITE(163677)), TX(2769)) ? TX(15541) : TX(15542))}; call(G.need2_4786, undefined, t250828, uint32_t(2)); });
(void)({ const Value t250833 = null; set(s2_99902, NM(769), t250833, SITE(163678)); t250833; });
(void)({ const Value t250834 = G.W7_4865; ({ const Value t250835[] = {s2_99902, q2_99904, yes_99903}; invoke(t250834, NM(1901), SITE(163679), t250835, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250836[] = {({ const Value t250843 = ({ const bool t250839 = !truthy(yes_99903); t250839 ? Value(t250839) : ({ const Value t250837 = listed({TX(620), TX(15543), TX(15544)}); ({ const Value t250838[] = {get(q2_99904, NM(135), SITE(163680))}; invoke(t250837, NM(277), SITE(163681), t250838, uint32_t(1)); }); }); }); truthy(t250843) ? t250843 : ({ const Value t250841 = ({ Value t250840 = G.SITS2_4779; element(t250840, get(q2_99904, NM(135), SITE(163682))); }); ({ const Value t250842[] = {s2_99902}; invoke(t250841, NM(1215), SITE(163683), t250842, uint32_t(1)); }); }); }), TX(15545)}; call(G.need2_4786, undefined, t250836, uint32_t(2)); });
(void)({ const Value t250844 = null; set(s2_99902, NM(769), t250844, SITE(163684)); t250844; });
Value r_99905 = ({ const Value t250846 = get(q2_99904, NM(49), SITE(163685)); !truthy(t250846) ? t250846 : ({ Value t250845 = G.RIVALS_4663; element(t250845, get(q2_99904, NM(49), SITE(163686))); }); }); Value m3_99906 = ({ const Value t250848 = get(q2_99904, NM(49), SITE(163687)); !truthy(t250848) ? t250848 : ({ Value t250847 = get(s2_99902, NM(1950), SITE(163688)); element(t250847, get(q2_99904, NM(49), SITE(163689))); }); });
if (equal(get(q2_99904, NM(135), SITE(163690)), TX(15546))) {
{
if (truthy(yes_99903)) {
{
Value c2_99907 = ({ const Value t250851 = ({ const Value t250849 = get(s2_99902, NM(1391), SITE(163691)); ({ const Value t250850[] = {Value(function(w18153, "", 1, {}, 2))}; invoke(t250849, NM(355), SITE(163692), t250850, uint32_t(1)); }); }); truthy(t250851) ? t250851 : element(get(s2_99902, NM(1391), SITE(163693)), 0.0); });
if (truthy(c2_99907)) {
(void)({ Value t250853 = get(c2_99907, NM(1695), SITE(163696)); ({ const double t250852 = Jmax(5.0, (num(get(get(c2_99907, NM(1695), SITE(163694)), NM(12), SITE(163695))) - 10.0)); set(t250853, NM(12), Value(t250852), SITE(163697)); t250852; }); });
}
(void)({ const bool t250854 = true; set(m3_99906, NM(2044), Value(t250854), SITE(163698)); t250854; });
(void)({ const Value t250855[] = {s2_99902, glue({TX(15547), get(r_99905, NM(115), SITE(163699)), TX(15548), ({ const Value t250856[] = {({ const Value t250857[] = {r_99905}; call(G.he_4671, undefined, t250857, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250856, uint32_t(1)); }), TX(15549)})}; call(G.note_4676, undefined, t250855, uint32_t(2)); });
}
} else {
{
({ const Value t250858 = m3_99906; const Value t250860 = get(t250858, NM(2041), SITE(163700)); const double t250861 = (num(t250860) + 1.0); set(t250858, NM(2041), Value(t250861), SITE(163701)); t250861; });
(void)({ const Value t250862[] = {s2_99902, glue({get(r_99905, NM(115), SITE(163702)), TX(15550)})}; call(G.note_4676, undefined, t250862, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250863 = equal(get(q2_99904, NM(135), SITE(163703)), TX(620)); !t250863 ? Value(t250863) : yes_99903; }))) {
{
(void)({ const Value t250864[] = {s2_99902, Value(2.0)}; call(G.known2_4680, undefined, t250864, uint32_t(2)); });
Value c2_99909 = element(get(s2_99902, NM(1391), SITE(163704)), 0.0);
if (truthy(({ const Value t250865 = c2_99909; !truthy(t250865) ? t250865 : lengthOf(get(c2_99909, NM(1912), SITE(163705)), SITE(163706)); }))) {
(void)({ Value t250875 = get(s2_99902, NM(329), SITE(163714)); Value t250876 = get(c2_99909, NM(110), SITE(163715)); ({ const Value t250874 = ({ const Value t250866 = global(NM(14), SITE(163707)); ({ Arr* t250867 = array(3); t250867->push(({ const Value t250869 = ({ Value t250868 = get(s2_99902, NM(329), SITE(163708)); element(t250868, get(c2_99909, NM(110), SITE(163709))); }); !t250869.none() ? t250869 : Value(99.0); })); spread(t250867, ({ const Value t250872 = ({ const Value t250870 = get(c2_99909, NM(1912), SITE(163710)); ({ const Value t250871[] = {Value(function(w18154, "", 1, {}, 2))}; invoke(t250870, NM(52), SITE(163711), t250871, uint32_t(1)); }); }); ({ const Value t250873[] = {Value(function(w18155, "", 1, {}, 2))}; invoke(t250872, NM(16), SITE(163712), t250873, uint32_t(1)); }); })); t250867->push(Value(99.0)); const Value t250867r = invoke(t250866, NM(287), SITE(163713), t250867->a, uint32_t(t250867->n)); keep(t250867); t250867r; }); }); put(t250875, t250876, t250874); t250874; }); });
}
(void)({ const Value t250877[] = {s2_99902, ({ const Value t250878[] = {s2_99902, TX(15551), ({ Arr* t250879 = array(3); t250879->push(TX(15552)); t250879->push(TX(15553)); spread(t250879, (truthy(({ Value t250881; t250881 = lengthOf(({ const Value t250882 = c2_99909; if (t250882.none()) goto L250880; get(t250882, NM(1912), SITE(163716)); }), SITE(163717)); L250880: t250881; })) ? listed({TX(15554)}) : Value(array()))); Value{t250879}; })}; call(G.say2_4608, undefined, t250878, uint32_t(3)); })}; call(G.note_4676, undefined, t250877, uint32_t(2)); });
}
}
if (truthy(({ const bool t250883 = equal(get(q2_99904, NM(135), SITE(163718)), TX(15543)); !t250883 ? Value(t250883) : yes_99903; }))) {
{
(void)({ const Value t250884[] = {Value(!truthy(get(s2_99902, NM(2025), SITE(163719)))), TX(3294)}; call(G.need2_4786, undefined, t250884, uint32_t(2)); });
(void)({ const bool t250885 = true; set(s2_99902, NM(2025), Value(t250885), SITE(163720)); t250885; });
(void)f4979(s2_99902, Value(180.0), TX(3603));
(void)({ const Value t250886[] = {s2_99902, Value(3.0)}; call(G.known2_4680, undefined, t250886, uint32_t(2)); });
if ((Jmod(num(get(s2_99902, NM(1900), SITE(163721))), 2.0) == 0.0)) {
for (Walk t250887(({ const Value t250888 = global(NM(50), SITE(163722)); ({ const Value t250889[] = {G.CLASSES_4646}; invoke(t250888, NM(442), SITE(163723), t250889, uint32_t(1)); }); })); t250887.next();) { Value c2_99912 = t250887.now();
(void)f4998(s2_99902, c2_99912);
}
}
(void)({ const Value t250890[] = {s2_99902, TX(15555)}; call(G.note_4676, undefined, t250890, uint32_t(2)); });
}
}
if (equal(get(q2_99904, NM(135), SITE(163724)), TX(15544))) {
{
if (truthy(yes_99903)) {
{
(void)f4979(s2_99902, Value(250.0), TX(2775));
(void)({ Value t250893 = get(s2_99902, NM(1925), SITE(163725)); ({ const Value t250892 = ({ const Value t250891[] = {s2_99902}; call(G.stamp2_4713, undefined, t250891, uint32_t(1)); }); set(t250893, NM(2114), t250892, SITE(163726)); t250892; }); });
if (truthy(({ const Value t250894[] = {s2_99902, Value(0.25)}; call(G.hit_4606, undefined, t250894, uint32_t(2)); }))) {
{
(void)({ const Value t250895[] = {s2_99902, Value((-15.0))}; call(G.known2_4680, undefined, t250895, uint32_t(2)); });
(void)({ const Value t250897 = add(({ const Value t250896[] = {s2_99902}; call(G.stamp2_4713, undefined, t250896, uint32_t(1)); }), Value(8.0)); set(s2_99902, NM(2033), t250897, SITE(163727)); t250897; });
(void)({ const Value t250898[] = {s2_99902, TX(15556), TX(2754)}; call(G.note_4676, undefined, t250898, uint32_t(3)); });
}
} else {
(void)({ const Value t250899[] = {s2_99902, TX(15557)}; call(G.note_4676, undefined, t250899, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t250900 = Jmax(0.0, (num(get(m3_99906, NM(2041), SITE(163728))) - 1.0)); set(m3_99906, NM(2041), Value(t250900), SITE(163729)); t250900; });
(void)({ const Value t250901[] = {s2_99902, Value(1.0)}; call(G.known2_4680, undefined, t250901, uint32_t(2)); });
(void)({ const Value t250902[] = {s2_99902, TX(15558)}; call(G.note_4676, undefined, t250902, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250903 = equal(get(q2_99904, NM(135), SITE(163730)), TX(3012)); !t250903 ? Value(t250903) : yes_99903; }))) {
{
Value c2_99913 = ({ const Value t250904 = get(s2_99902, NM(1391), SITE(163731)); ({ const Value t250905[] = {Value(function(w18156, "", 1, {s2_99902}, 2))}; invoke(t250904, NM(355), SITE(163732), t250905, uint32_t(1)); }); }); Value v_99914 = ({ const Value t250906[] = {Value(f4983(c2_99913))}; call(G.round52_4600, undefined, t250906, uint32_t(1)); });
(void)f4979(s2_99902, v_99914, TX(3247));
(void)({ const Value t250909 = ({ const Value t250907 = get(s2_99902, NM(1391), SITE(163733)); ({ const Value t250908[] = {Value(function(w18157, "", 1, {c2_99913}, 2))}; invoke(t250907, NM(52), SITE(163734), t250908, uint32_t(1)); }); }); set(s2_99902, NM(1391), t250909, SITE(163735)); t250909; });
(void)({ const Value t250912 = ({ const Value t250910 = get(s2_99902, NM(1934), SITE(163736)); ({ const Value t250911[] = {Value(function(w18158, "", 1, {c2_99913}, 2))}; invoke(t250910, NM(52), SITE(163737), t250911, uint32_t(1)); }); }); set(s2_99902, NM(1934), t250912, SITE(163738)); t250912; });
(void)({ const Value t250913[] = {s2_99902, glue({TX(2938), ({ const Value t250914[] = {get(c2_99913, NM(110), SITE(163739))}; call(G.the_4620, undefined, t250914, uint32_t(1)); }), TX(15559), ({ const Value t250915[] = {v_99914}; call(G.money_4599, undefined, t250915, uint32_t(1)); }), TX(15560), ({ const Value t250916[] = {get(c2_99913, NM(110), SITE(163740)), TX(1332), TX(1109)}; call(G.by2_4627, undefined, t250916, uint32_t(3)); }), TX(15561)})}; call(G.note_4676, undefined, t250913, uint32_t(2)); });
}
}
if (truthy(({ const bool t250917 = equal(get(q2_99904, NM(135), SITE(163741)), TX(51)); !t250917 ? Value(t250917) : yes_99903; }))) {
{
(void)({ const Value t250918[] = {s2_99902, Value(120.0)}; call(G.cash_4789, undefined, t250918, uint32_t(2)); });
(void)f4979(s2_99902, Value((-120.0)), TX(2775));
Value c2_99918 = element(get(s2_99902, NM(1391), SITE(163742)), 0.0);
if (truthy(({ const Value t250919[] = {s2_99902, Value(0.55)}; call(G.hit_4606, undefined, t250919, uint32_t(2)); }))) {
{
Value kind3_99919 = ({ const Value t250920[] = {s2_99902, ({ const Value t250921[] = {get(c2_99918, NM(110), SITE(163743))}; call(G.kindsFor_4631, undefined, t250921, uint32_t(1)); })}; call(G.pick4_4604, undefined, t250920, uint32_t(2)); });
(void)({ const Value t250926 = ({ const Value t250924 = ({ Arr* t250922 = array(2); spread(t250922, get(c2_99918, NM(870), SITE(163744))); t250922->push(made(SHAPE(753), {kind3_99919, Value(Jround(num(({ const Value t250923[] = {s2_99902, Value(45.0), Value(90.0)}; call(G.between5_4605, undefined, t250923, uint32_t(3)); }))))})); Value{t250922}; }); ({ const Value t250925[] = {Value((-2.0))}; invoke(t250924, NM(211), SITE(163745), t250925, uint32_t(1)); }); }); set(c2_99918, NM(870), t250926, SITE(163746)); t250926; });
(void)({ const Value t250927[] = {s2_99902, glue({TX(15562), ({ const Value t250928 = get(element(G.TYRES2_4629, kind3_99919), NM(64), SITE(163747)); invoke(t250928, NM(1979), SITE(163748), nullptr, uint32_t(0)); }), TX(15563)}), TX(2786)}; call(G.note_4676, undefined, t250927, uint32_t(3)); });
}
} else {
(void)({ const Value t250929[] = {s2_99902, TX(15564)}; call(G.note_4676, undefined, t250929, uint32_t(2)); });
}
}
}
if (equal(get(q2_99904, NM(135), SITE(163749)), TX(944))) {
{
if (truthy(({ const Value t250930 = yes_99903; !truthy(t250930) ? t250930 : get(s2_99902, NM(1957), SITE(163750)); }))) {
{
(void)({ const Value t250931[] = {s2_99902}; call(G.evening_4788, undefined, t250931, uint32_t(1)); });
(void)({ const Value t250933 = ({ const Value t250932[] = {add(get(s2_99902, NM(1971), SITE(163751)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250932, uint32_t(3)); }); set(s2_99902, NM(1971), t250933, SITE(163752)); t250933; });
(void)({ const bool t250934 = true; set(m3_99906, NM(2044), Value(t250934), SITE(163753)); t250934; });
(void)({ const Value t250935[] = {s2_99902, TX(15565)}; call(G.note_4676, undefined, t250935, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250936 = equal(get(q2_99904, NM(135), SITE(163754)), TX(4620)); !t250936 ? Value(t250936) : yes_99903; }))) {
{
Value c2_99920 = ({ const Value t250939 = ({ const Value t250937 = get(s2_99902, NM(1391), SITE(163755)); ({ const Value t250938[] = {Value(function(w18159, "", 1, {s2_99902}, 2))}; invoke(t250937, NM(355), SITE(163756), t250938, uint32_t(1)); }); }); truthy(t250939) ? t250939 : element(get(s2_99902, NM(1391), SITE(163757)), 0.0); });
(void)f4979(s2_99902, Value(400.0), TX(2775));
(void)({ Value t250941 = get(c2_99920, NM(1695), SITE(163760)); ({ const double t250940 = Jmax(5.0, (num(get(get(c2_99920, NM(1695), SITE(163758)), NM(12), SITE(163759))) - 25.0)); set(t250941, NM(12), Value(t250940), SITE(163761)); t250940; }); });
(void)({ const double t250942 = Jmax(8.0, (num(get(c2_99920, NM(1918), SITE(163762))) - 14.0)); set(c2_99920, NM(1918), Value(t250942), SITE(163763)); t250942; });
(void)({ const Value t250943[] = {s2_99902, TX(15566)}; call(G.note_4676, undefined, t250943, uint32_t(2)); });
}
}
if (truthy(({ const bool t250944 = equal(get(q2_99904, NM(135), SITE(163764)), TX(8483)); !t250944 ? Value(t250944) : yes_99903; }))) {
{
(void)({ const Value t250945[] = {s2_99902}; call(G.evening_4788, undefined, t250945, uint32_t(1)); });
for (Walk t250946(({ const Value t250947 = global(NM(50), SITE(163765)); ({ const Value t250948[] = {G.RIVALS_4663}; invoke(t250947, NM(442), SITE(163766), t250948, uint32_t(1)); }); })); t250946.next();) { Value id_99922 = t250946.now();
{
Value p_99923 = element(G.RIVALS_4663, id_99922);
(void)({ Value t250953 = element(get(s2_99902, NM(1950), SITE(163770)), id_99922); ({ const Value t250952 = ({ const Value t250949[] = {Value(({ Value t250951 = element(get(({ Value t250950 = G.T3_4615; element(t250950, get(p_99923, NM(110), SITE(163767))); }), NM(1860), SITE(163768)), 0.0); (num(t250951) * num(get(p_99923, NM(854), SITE(163769)))); }))}; call(G.r2_4596, undefined, t250949, uint32_t(1)); }); set(t250953, NM(1125), t250952, SITE(163771)); t250952; }); });
}
}
(void)({ const Value t250954[] = {s2_99902, TX(15567)}; call(G.note_4676, undefined, t250954, uint32_t(2)); });
}
}
if (equal(get(q2_99904, NM(135), SITE(163772)), TX(15568))) {
{
if (truthy(yes_99903)) {
{
(void)({ const Value t250955[] = {s2_99902}; call(G.evening_4788, undefined, t250955, uint32_t(1)); });
(void)({ const bool t250956 = true; set(m3_99906, NM(2044), Value(t250956), SITE(163773)); t250956; });
(void)({ const double t250957 = Jmax(0.0, (num(get(m3_99906, NM(2041), SITE(163774))) - 1.0)); set(m3_99906, NM(2041), Value(t250957), SITE(163775)); t250957; });
(void)({ const Value t250958[] = {s2_99902, glue({TX(15569), get(r_99905, NM(115), SITE(163776)), TX(2762), ({ const Value t250959[] = {({ const Value t250960[] = {r_99905}; call(G.he_4671, undefined, t250960, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250959, uint32_t(1)); }), TX(15570)})}; call(G.note_4676, undefined, t250958, uint32_t(2)); });
}
} else {
{
({ const Value t250961 = m3_99906; const Value t250963 = get(t250961, NM(2041), SITE(163777)); const double t250964 = (num(t250963) + 1.0); set(t250961, NM(2041), Value(t250964), SITE(163778)); t250964; });
(void)({ const Value t250965[] = {s2_99902, glue({get(r_99905, NM(115), SITE(163779)), TX(15571)})}; call(G.note_4676, undefined, t250965, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250966 = equal(get(q2_99904, NM(135), SITE(163780)), TX(2388)); !t250966 ? Value(t250966) : yes_99903; }))) {
{
(void)({ const Value t250967[] = {s2_99902}; call(G.evening_4788, undefined, t250967, uint32_t(1)); });
(void)({ const Value t250968[] = {s2_99902, Value(2.5)}; call(G.known2_4680, undefined, t250968, uint32_t(2)); });
(void)({ const Value t250969[] = {s2_99902, ({ const Value t250970[] = {s2_99902, TX(2388), listed({TX(15572), TX(15573)})}; call(G.say2_4608, undefined, t250970, uint32_t(3)); })}; call(G.note_4676, undefined, t250969, uint32_t(2)); });
}
}
if (truthy(({ const bool t250971 = equal(get(q2_99904, NM(135), SITE(163781)), TX(5616)); !t250971 ? Value(t250971) : yes_99903; }))) {
{
Value c2_99924 = ({ const Value t250972 = get(s2_99902, NM(1391), SITE(163782)); ({ const Value t250973[] = {Value(function(w18160, "", 1, {s2_99902}, 2))}; invoke(t250972, NM(355), SITE(163783), t250973, uint32_t(1)); }); });
if (truthy(({ const Value t250974[] = {s2_99902, Value(0.25)}; call(G.hit_4606, undefined, t250974, uint32_t(2)); }))) {
{
(void)({ const double t250975 = Jmax(6.0, (num(get(c2_99924, NM(1839), SITE(163784))) - 9.0)); set(c2_99924, NM(1839), Value(t250975), SITE(163785)); t250975; });
(void)({ const Value t250976[] = {s2_99902, TX(15574), TX(2754)}; call(G.note_4676, undefined, t250976, uint32_t(3)); });
}
} else {
{
(void)({ const double t250977 = 0.8; set(c2_99924, NM(1919), Value(t250977), SITE(163786)); t250977; });
(void)({ const Value t250978[] = {s2_99902, TX(15575)}; call(G.note_4676, undefined, t250978, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99904, NM(135), SITE(163787)), TX(513))) {
{
if (truthy(yes_99903)) {
{
(void)({ const Value t250979[] = {s2_99902, Value(60.0)}; call(G.cash_4789, undefined, t250979, uint32_t(2)); });
(void)f4979(s2_99902, Value((-60.0)), TX(2775));
(void)({ Value t250982 = get(s2_99902, NM(1925), SITE(163788)); ({ const Value t250981 = ({ const Value t250980[] = {s2_99902}; call(G.stamp2_4713, undefined, t250980, uint32_t(1)); }); set(t250982, NM(2076), t250981, SITE(163789)); t250981; }); });
(void)({ const Value t250983[] = {s2_99902, TX(15576), TX(2786)}; call(G.note_4676, undefined, t250983, uint32_t(3)); });
}
} else {
{
(void)({ const double t250984 = 0.0; set(get(s2_99902, NM(1925), SITE(163790)), NM(2076), Value(t250984), SITE(163791)); t250984; });
(void)({ const Value t250985[] = {s2_99902, TX(15577)}; call(G.note_4676, undefined, t250985, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250986 = equal(get(q2_99904, NM(135), SITE(163792)), TX(946)); !t250986 ? Value(t250986) : yes_99903; }))) {
{
(void)({ const Value t250987[] = {s2_99902}; call(G.evening_4788, undefined, t250987, uint32_t(1)); });
(void)f4979(s2_99902, Value(170.0), TX(2775));
Value c2_99926 = ({ const Value t250988 = get(s2_99902, NM(1391), SITE(163793)); ({ const Value t250989[] = {Value(function(w18161, "", 1, {s2_99902}, 2))}; invoke(t250988, NM(355), SITE(163794), t250989, uint32_t(1)); }); });
(void)({ Value t250991 = get(c2_99926, NM(1695), SITE(163797)); ({ const double t250990 = Jmax(5.0, (num(get(get(c2_99926, NM(1695), SITE(163795)), NM(12), SITE(163796))) - 6.0)); set(t250991, NM(12), Value(t250990), SITE(163798)); t250990; }); });
if (truthy(get(c2_99926, NM(1932), SITE(163799)))) {
(void)({ const Value t250992 = c2_99926; const Value t250994 = get(t250992, NM(1932), SITE(163800)); const Value t250995 = add(t250994, Value(600.0)); set(t250992, NM(1932), t250995, SITE(163801)); t250995; });
}
(void)({ const bool t250996 = true; set(m3_99906, NM(2044), Value(t250996), SITE(163802)); t250996; });
(void)({ const Value t250997[] = {s2_99902, TX(15578)}; call(G.note_4676, undefined, t250997, uint32_t(2)); });
}
}
if (equal(get(q2_99904, NM(135), SITE(163803)), TX(655))) {
{
if (truthy(yes_99903)) {
{
(void)({ const Value t250998[] = {s2_99902, Value(90.0)}; call(G.cash_4789, undefined, t250998, uint32_t(2)); });
(void)f4979(s2_99902, Value((-90.0)), TX(2775));
(void)({ const double t250999 = 1.0; set(get(s2_99902, NM(1925), SITE(163804)), NM(977), Value(t250999), SITE(163805)); t250999; });
(void)({ const Value t251000[] = {s2_99902, TX(15579)}; call(G.note_4676, undefined, t251000, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t251001[] = {s2_99902, Value(0.3)}; call(G.hit_4606, undefined, t251001, uint32_t(2)); }))) {
{
double v_99928 = Jmin(260.0, Jmax(0.0, num(get(s2_99902, NM(885), SITE(163806)))));
(void)f4979(s2_99902, Value((-v_99928)), TX(2775));
(void)({ const Value t251002[] = {s2_99902, glue({TX(15580), ({ const Value t251003[] = {Value(v_99928)}; call(G.money_4599, undefined, t251003, uint32_t(1)); }), TX(15581)}), TX(2754)}; call(G.note_4676, undefined, t251002, uint32_t(3)); });
}
} else {
(void)({ const Value t251004[] = {s2_99902, TX(15582)}; call(G.note_4676, undefined, t251004, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99904, NM(135), SITE(163807)), TX(15583))) {
{
Value c2_99929 = ({ const Value t251005 = get(s2_99902, NM(1391), SITE(163808)); ({ const Value t251006[] = {Value(function(w18162, "", 1, {s2_99902}, 2))}; invoke(t251005, NM(355), SITE(163809), t251006, uint32_t(1)); }); });
if (truthy(({ const Value t251007 = yes_99903; !truthy(t251007) ? t251007 : c2_99929; }))) {
{
for (Walk t251008(get(c2_99929, NM(1911), SITE(163810))); t251008.next();) { Value x_99932 = t251008.now();
(void)({ const bool t251010 = ({ const bool t251009 = true; set(x_99932, NM(1895), Value(t251009), SITE(163811)); t251009; }); set(x_99932, NM(1876), Value(t251010), SITE(163812)); t251010; });
}
if (truthy(({ const Value t251011[] = {s2_99902, Value(0.16)}; call(G.hit_4606, undefined, t251011, uint32_t(2)); }))) {
{
(void)({ const double t251012 = Jmax(40.0, (num(get(c2_99929, NM(6), SITE(163813))) - 12.0)); set(c2_99929, NM(6), Value(t251012), SITE(163814)); t251012; });
(void)({ const Value t251013[] = {s2_99902, glue({TX(15584), ({ const Value t251014[] = {get(c2_99929, NM(110), SITE(163815))}; call(G.the_4620, undefined, t251014, uint32_t(1)); }), TX(15585)}), TX(2754)}; call(G.note_4676, undefined, t251013, uint32_t(3)); });
}
} else {
(void)({ const Value t251015[] = {s2_99902, glue({TX(15584), ({ const Value t251016[] = {get(c2_99929, NM(110), SITE(163816))}; call(G.the_4620, undefined, t251016, uint32_t(1)); }), TX(15586), ({ const Value t251017[] = {get(c2_99929, NM(110), SITE(163817)), TX(2415), TX(1422)}; call(G.by2_4627, undefined, t251017, uint32_t(3)); }), TX(15587)})}; call(G.note_4676, undefined, t251015, uint32_t(2)); });
}
}
} else {
(void)({ const Value t251018[] = {s2_99902, glue({TX(15588), ({ const Value t251019[] = {({ Value t251021; t251021 = ({ const Value t251022 = c2_99929; if (t251022.none()) goto L251020; get(t251022, NM(110), SITE(163818)); }); L251020: t251021; }), TX(15589), TX(15590)}; call(G.by2_4627, undefined, t251019, uint32_t(3)); }), TX(15591)})}; call(G.note_4676, undefined, t251018, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t251023 = equal(get(q2_99904, NM(135), SITE(163819)), TX(3041)); !t251023 ? Value(t251023) : yes_99903; }))) {
{
(void)({ const Value t251024 = get(s2_99902, NM(1934), SITE(163820)); ({ const Value t251025[] = {get(q2_99904, NM(236), SITE(163821))}; invoke(t251024, NM(2), SITE(163822), t251025, uint32_t(1)); }); });
(void)({ const Value t251026[] = {s2_99902, glue({TX(15592), get(r_99905, NM(115), SITE(163823)), TX(15593), ({ const Value t251027[] = {get(get(q2_99904, NM(236), SITE(163824)), NM(2066), SITE(163825))}; call(G.money_4599, undefined, t251027, uint32_t(1)); }), TX(15594)})}; call(G.note_4676, undefined, t251026, uint32_t(2)); });
}
}
if (truthy(({ const bool t251028 = equal(get(q2_99904, NM(135), SITE(163826)), TX(3043)); !t251028 ? Value(t251028) : yes_99903; }))) {
(void)({ const Value t251032 = ({ const Value t251030 = ({ Arr* t251029 = array(2); spread(t251029, get(s2_99902, NM(412), SITE(163827))); t251029->push(get(q2_99904, NM(356), SITE(163828))); Value{t251029}; }); ({ const Value t251031[] = {Value((-2.0))}; invoke(t251030, NM(211), SITE(163829), t251031, uint32_t(1)); }); }); set(s2_99902, NM(412), t251032, SITE(163830)); t251032; });
}
if (truthy(({ const bool t251033 = equal(get(q2_99904, NM(135), SITE(163831)), TX(3046)); !t251033 ? Value(t251033) : yes_99903; }))) {
{
(void)({ const Value t251034 = get(s2_99902, NM(1729), SITE(163832)); ({ const Value t251035[] = {get(q2_99904, NM(183), SITE(163833))}; invoke(t251034, NM(2), SITE(163834), t251035, uint32_t(1)); }); });
(void)({ const Value t251036[] = {s2_99902, glue({TX(15595), ({ const Value t251037[] = {get(get(get(q2_99904, NM(183), SITE(163835)), NM(930), SITE(163836)), NM(110), SITE(163837))}; call(G.a_4628, undefined, t251037, uint32_t(1)); }), TX(2762), ({ const Value t251038[] = {get(get(q2_99904, NM(183), SITE(163838)), NM(517), SITE(163839))}; call(G.money_4599, undefined, t251038, uint32_t(1)); }), TX(2801)})}; call(G.note_4676, undefined, t251036, uint32_t(2)); });
}
}
if (equal(get(q2_99904, NM(135), SITE(163840)), TX(3048))) {
(void)({ Value t251040 = get(s2_99902, NM(1925), SITE(163841)); ({ const double t251039 = 1.0; put(t251040, add(TX(315), get(s2_99902, NM(395), SITE(163842))), Value(t251039)); t251039; }); });
}
if (truthy(({ const bool t251041 = equal(get(q2_99904, NM(135), SITE(163843)), TX(3048)); !t251041 ? Value(t251041) : yes_99903; }))) {
{
(void)({ const Value t251042[] = {s2_99902, Value(1.0)}; call(G.known2_4680, undefined, t251042, uint32_t(2)); });
(void)({ const Value t251043[] = {s2_99902, TX(15596)}; call(G.note_4676, undefined, t251043, uint32_t(2)); });
}
}
if (truthy(({ const bool t251044 = equal(get(q2_99904, NM(135), SITE(163844)), TX(3042)); !t251044 ? Value(t251044) : yes_99903; }))) {
{
(void)({ const Value t251045[] = {s2_99902, Value(5.0)}; call(G.cash_4789, undefined, t251045, uint32_t(2)); });
(void)f4979(s2_99902, Value((-5.0)), TX(2775));
(void)({ const Value t251049 = ({ const Value t251046[] = {Value(({ Value t251048 = element(get(({ Value t251047 = G.T3_4615; element(t251047, get(r_99905, NM(110), SITE(163845))); }), NM(1860), SITE(163846)), 0.0); (num(t251048) * num(get(r_99905, NM(854), SITE(163847)))); }))}; call(G.r2_4596, undefined, t251046, uint32_t(1)); }); set(m3_99906, NM(1125), t251049, SITE(163848)); t251049; });
(void)({ const Value t251050[] = {s2_99902, glue({TX(15597), get(r_99905, NM(115), SITE(163849)), TX(15598), ({ const Value t251051[] = {get(m3_99906, NM(1125), SITE(163850))}; call(G.sec5_4601, undefined, t251051, uint32_t(1)); }), TX(15599), ({ const Value t251052[] = {r_99905}; call(G.he_4671, undefined, t251052, uint32_t(1)); }), TX(15600)})}; call(G.note_4676, undefined, t251050, uint32_t(2)); });
}
}
if (truthy(({ const bool t251053 = equal(get(q2_99904, NM(135), SITE(163851)), TX(3047)); !t251053 ? Value(t251053) : yes_99903; }))) {
{
(void)({ const Value t251055 = ({ const Value t251054[] = {add(get(s2_99902, NM(1971), SITE(163852)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t251054, uint32_t(3)); }); set(s2_99902, NM(1971), t251055, SITE(163853)); t251055; });
(void)({ const Value t251056[] = {s2_99902, Value(1.5)}; call(G.known2_4680, undefined, t251056, uint32_t(2)); });
(void)({ const Value t251057[] = {s2_99902, TX(15601)}; call(G.note_4676, undefined, t251057, uint32_t(2)); });
}
}
if (truthy(({ const bool t251058 = equal(get(q2_99904, NM(135), SITE(163854)), TX(2795)); !t251058 ? Value(t251058) : yes_99903; }))) {
{
(void)({ const Value t251059[] = {s2_99902, Value(400.0)}; call(G.cash_4789, undefined, t251059, uint32_t(2)); });
(void)f4979(s2_99902, Value((-400.0)), TX(2775));
(void)({ Value t251062 = get(s2_99902, NM(1925), SITE(163855)); ({ const Value t251061 = add(({ const Value t251060[] = {s2_99902}; call(G.stamp2_4713, undefined, t251060, uint32_t(1)); }), Value(4.0)); set(t251062, NM(2084), t251061, SITE(163856)); t251061; }); });
}
}
if (equal(get(q2_99904, NM(135), SITE(163857)), TX(4628))) {
{
if (truthy(yes_99903)) {
{
Value c2_99933 = ({ const Value t251067 = ({ const Value t251063 = get(s2_99902, NM(1391), SITE(163858)); ({ const Value t251064[] = {Value(function(w18164, "", 1, {s2_99902}, 2))}; invoke(t251063, NM(355), SITE(163859), t251064, uint32_t(1)); }); }); truthy(t251067) ? t251067 : ({ const Value t251065 = get(s2_99902, NM(1391), SITE(163860)); ({ const Value t251066[] = {Value(function(w18166, "", 1, {s2_99902}, 2))}; invoke(t251065, NM(355), SITE(163861), t251066, uint32_t(1)); }); }); });
if (truthy(({ const Value t251068 = c2_99933; !truthy(t251068) ? t251068 : get(s2_99902, NM(1957), SITE(163862)); }))) {
(void)({ const Value t251069 = G.A2_4790; ({ const Value t251070[] = {s2_99902, get(c2_99933, NM(49), SITE(163863))}; invoke(t251069, NM(91), SITE(163864), t251070, uint32_t(2)); }); });
}
(void)({ const double t251071 = Jmax(0.0, (num(get(m3_99906, NM(2041), SITE(163865))) - 1.0)); set(m3_99906, NM(2041), Value(t251071), SITE(163866)); t251071; });
}
}
}
}
return undefined;
}
// trial 154363
Value w18171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99957 = c[0]; 
Value e_99958 = get(s2_99957, NM(2034), SITE(163955));
(void)({ const Value t251165[] = {({ const Value t251167 = ({ const Value t251166 = e_99958; !truthy(t251166) ? t251166 : Value(equal(get(e_99958, NM(1755), SITE(163956)), TX(3316))); }); !truthy(t251167) ? t251167 : Value(less(get(e_99958, NM(2090), SITE(163957)), Value(0.0), 1)); }), TX(15623)}; call(G.need2_4786, undefined, t251165, uint32_t(2)); });
(void)({ const Value t251168 = TX(3338); set(e_99958, NM(1019), t251168, SITE(163958)); t251168; });
(void)({ const Value t251169 = TX(512); set(e_99958, NM(1755), t251169, SITE(163959)); t251169; });
return undefined;
}
// southern 155380
Value w18236(const Call& c) { (void)c;     Value s2_100091 = c[0]; 
return made(SHAPE(2485), {Value(Jpow(({ Value t251453 = add(get(get(s2_100091, NM(1912), SITE(164214)), NM(2007), SITE(164215)), Value(2.0)); (num(t251453) / num(add(get(get(s2_100091, NM(1912), SITE(164216)), NM(962), SITE(164217)), Value(5.0)))); }), 1.5)), ({ Value t251455 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t251455, ({ const Value t251454 = get(get(s2_100091, NM(1925), SITE(164218)), NM(2121), SITE(164219)); truthy(t251454) ? t251454 : Value(0.0); })); })});
}
// asLeft 155602
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100153 = c[0]; Value c2_100154 = c[1]; 
return (truthy(({ const bool t251582 = ({ Value t251581 = get(c2_100154, NM(924), SITE(164362)); less(t251581, ({ const Value t251580[] = {s2_100153}; call(G.stamp2_4713, undefined, t251580, uint32_t(1)); }), 1); }); !t251582 ? Value(t251582) : get(c2_100154, NM(2083), SITE(164363)); })) ? ({ Obj* t251579 = object(2); copyInto(t251579, c2_100154); copyInto(t251579, get(c2_100154, NM(2083), SITE(164361))); Value{t251579}; }) : c2_100154);
}
// function 155658
Value w18292(const Call& c) { Globals& G = *now_; (void)c;     Value x_100221 = c[0]; 
return ({ const Value t252045[] = {x_100221}; call(G.sec5_4601, undefined, t252045, uint32_t(1)); });
}
// function 155699
Value w18326(const Call& c) { (void)c;     Value x_100283 = c[0]; Value y_100284 = c[1]; 
return Value(({ double t252266 = f4983(y_100284); (t252266 - f4983(x_100283)); }));
}
// function 155712
Value w18335(const Call& c) { (void)c;     Value x_100305 = c[0]; 
return get(x_100305, NM(1876), SITE(165317));
}
// function 155747
Value w18364(const Call& c) { (void)c;     Value x_100347 = c[0]; 
return ({ const Value t252646 = ({ const Value t252642 = ({ const Value t252641 = get(x_100347, NM(554), SITE(165433)); !truthy(t252641) ? t252641 : Value(!truthy(get(get(x_100347, NM(554), SITE(165434)), NM(910), SITE(165435)))); }); !truthy(t252642) ? t252642 : Value(!truthy(get(get(x_100347, NM(554), SITE(165436)), NM(236), SITE(165437)))); }); !truthy(t252646) ? t252646 : ({ const bool t252645 = !truthy(get(get(x_100347, NM(235), SITE(165438)), NM(854), SITE(165439))); t252645 ? Value(t252645) : ({ const Value t252643 = regex(TX(15738), ""); ({ const Value t252644[] = {get(get(x_100347, NM(235), SITE(165440)), NM(854), SITE(165441))}; invoke(t252643, NM(210), SITE(165442), t252644, uint32_t(1)); }); }); }); });
}
// function 156178
Value w18475(const Call& c) { (void)c;   const Value S37_100612 = c.fn->held_()[0]; const Value broke_100610 = c.fn->held_()[1];   
return ({ const Value t253499 = ({ Value t253497; t253497 = ({ const Value t253498 = get(S37_100612, NM(1783), SITE(166485)); if (t253498.none()) goto L253496; get(t253498, NM(1964), SITE(166486)); }); L253496: t253497; }); !truthy(t253499) ? t253499 : call(broke_100610, undefined, nullptr, uint32_t(0)); });
}
// mixc13 156377
Value w18487(const Call& c) { (void)c;     Value a2_100618 = c[0]; Value b_100619 = c[1]; Value u_100620 = c[2]; 
return ({ const Value t253514 = a2_100618; ({ const Value t253515[] = {Value(function(w18488, "", 2, {b_100619, u_100620}, 2))}; invoke(t253514, NM(16), SITE(166509), t253515, uint32_t(1)); }); });
}
// function 157249
Value w18573(const Call& c) { (void)c;   const Value c2_100859 = c.fn->held_()[0];  Value p_100860 = c[0]; 
(void)({ const Value t254122 = p_100860; ({ const Value t254123[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2629), Value(1.0), Value(0.01)}; invoke(t254122, NM(126), SITE(167106), t254123, uint32_t(7)); }); });
(void)({ const Value t254124 = p_100860; ({ const Value t254125[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_100859, NM(122), SITE(167107))), 1.6) < 0.8) ? TX(3911) : TX(16241)), Value(0.0)}; invoke(t254124, NM(112), SITE(167108), t254125, uint32_t(5)); }); });
(void)({ const Value t254126 = p_100860; ({ const Value t254127[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3779), Value(0.012)}; invoke(t254126, NM(183), SITE(167109), t254127, uint32_t(3)); }); });
(void)({ const Value t254128 = p_100860; ({ const Value t254129[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14160), Value(1.0), Value(0.01)}; invoke(t254128, NM(126), SITE(167110), t254129, uint32_t(7)); }); });
return undefined;
}
// function 157266
Value w18576(const Call& c) { (void)c;     Value c2_100864 = c[0]; 
if (truthy(get(get(c2_100864, NM(77), SITE(167137)), NM(3924), SITE(167138)))) {
return undefined;
}
(void)({ const Value t254152 = c2_100864; ({ const Value t254153[] = {TX(910), Value(function(w18577, "", 1, {c2_100864}, 2))}; invoke(t254152, NM(2211), SITE(167139), t254153, uint32_t(2)); }); });
return undefined;
}
// function 157460
Value w18647(const Call& c) { (void)c;   const Value x_100953 = c.fn->held_()[0]; const Value d_100954 = c.fn->held_()[1];  Value p_100955 = c[0]; 
return ({ const Value t254292 = p_100955; ({ const Value t254293[] = {Value((num(x_100953) - (num(d_100954) * 0.78))), Value(0.0), Value(function(w18648, "", 1, {}, 2)), Value(0.0), d_100954, Value(1.0)}; invoke(t254292, NM(431), SITE(167285), t254293, uint32_t(6)); }); });
}
// function 157497
Value w18654(const Call& c) { (void)c;     Value p2_100971 = c[0]; 
(void)({ const Value t254309 = p2_100971; ({ const Value t254310[] = {TX(16245), TX(16246)}; invoke(t254309, NM(217), SITE(167291), t254310, uint32_t(2)); }); });
{ double n3_100972 = 0.0;
for (; (n3_100972 < 7.0); (n3_100972 = (n3_100972 + 1.0))) {
(void)({ const Value t254312 = p2_100971; ({ const Value t254313[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_100972 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_100972 * 0.034)))})}), TX(16247), Value(0.008)}; invoke(t254312, NM(183), SITE(167292), t254313, uint32_t(3)); }); });
} }
return undefined;
}
// haul2 158430
Value w18752(const Call& c) { (void)c;     Value m3_101275 = c[0]; Value x_101276 = c[1]; Value t_101277 = c[2]; 
return ({ double t255089 = (1.42 + (0.24 * std::sin((num(t_101277) * 7.0)))); f5321(m3_101275, x_101276, Value(t255089), made(SHAPE(943), {Value(1.0), Value((-0.26))})); });
}
// fits 158648
Value w18823(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5043;
}
// function 159065
Value w18867(const Call& c) { (void)c;   const Value s2_101420 = c.fn->held_()[0]; const Value p_101419 = c.fn->held_()[1]; const double j_101423 = num(c.fn->held_()[2]);  const Value t255536 = listOf(c[0]); Value q2_101424 = element(t255536, 0.0); Value a2_101425 = element(t255536, 1.0); Value n3_101426 = c[1]; 
return ((equal(n3_101426, Value(2.0)) && less(get(s2_101420, NM(2238), SITE(168165)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t255537 = p_101419; ({ const Value t255538[] = {({ Value t255540 = add(a2_101425, Value((truthy(get(s2_101420, NM(111), SITE(168160))) ? Jmin(0.14, ({ double t255539 = (num(get(s2_101420, NM(111), SITE(168159))) * 0.01); (t255539 * (1.0 + Jmod(num(n3_101426), 3.0))); })) : 0.0))); add(t255540, Value((j_101423 * (truthy(double(i32(num(n3_101426)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_101426, Value(2.0)) && less(get(s2_101420, NM(2238), SITE(168163)), Value(0.0), 1)) ? ({ double t255541 = (4.9 * num(get(s2_101420, NM(2238), SITE(168161)))); (t255541 * num(get(s2_101420, NM(2238), SITE(168162)))); }) : 0.0))), Value(function(w18868, "", 1, {q2_101424}, 2))}; invoke(t255537, NM(431), SITE(168164), t255538, uint32_t(3)); }); }));
}
// function 160110
Value w19006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101788 = c[0]; 
const Value t256597 = c2_101788; needObject(t256597); Value P14_101789 = get(t256597, NM(633), SITE(168950)); Value x_101790 = add(get(get(get(P14_101789, NM(53), SITE(168951)), NM(870), SITE(168952)), NM(7), SITE(168953)), Value(0.9)); Value w_101791 = ({ const Value t256598[] = {TX(2880), get(P14_101789, NM(447), SITE(168954)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256598, uint32_t(3)); });
(void)({ const Value t256601 = ({ const Value t256599 = w_101791; ({ const Value t256600[] = {x_101790, Value(1.0)}; invoke(t256599, NM(918), SITE(168955), t256600, uint32_t(2)); }); }); ({ const Value t256602[] = {Value(1.0)}; invoke(t256601, NM(644), SITE(168956), t256602, uint32_t(1)); }); });
Value t0_101792 = get(w_101791, NM(122), SITE(168957));
(void)({ const Value t256611 = ({ const Value t256609 = ({ const Value t256607 = ({ const Value t256605 = ({ const Value t256603 = w_101791; ({ const Value t256604[] = {TX(790), Value(3.2), made(SHAPE(2605), {TX(781), made(SHAPE(932), {listed({Value(0.12), Value(0.34)})})})}; invoke(t256603, NM(922), SITE(168958), t256604, uint32_t(3)); }); }); ({ const Value t256606[] = {TX(61), Value(0.8)}; invoke(t256605, NM(922), SITE(168959), t256606, uint32_t(2)); }); }); ({ const Value t256608[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.3))})})}; invoke(t256607, NM(922), SITE(168960), t256608, uint32_t(3)); }); }); ({ const Value t256610[] = {get(P14_101789, NM(447), SITE(168961)), Value(1.0)}; invoke(t256609, NM(918), SITE(168962), t256610, uint32_t(2)); }); }); invoke(t256611, NM(75), SITE(168963), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101791, NM(122), SITE(168964)), Value(array()), Value(array()), Value(function(w19007, "at", 1, {w_101791}, 2))});
}
// function 162210
Value w19201(const Call& c) { (void)c;     Value c2_102306 = c[0]; 
const Value t257791 = c2_102306; needObject(t257791); Value P14_102307 = get(t257791, NM(633), SITE(169661)); Value a2_102308 = add(get(P14_102307, NM(126), SITE(169662)), Value(1.34)); double hole5_102309 = (num(get(P14_102307, NM(183), SITE(169663))) - 1.72); double z_102310 = 5.5;

return made(SHAPE(2619), {Value(13.0), Value(array()), Value(array()), Value(function(w19203, "view", 1, {P14_102307, Value(hole5_102309), a2_102308}, 2)), Value(function(w19204, "at", 1, {Value(hole5_102309), a2_102308}, 0))});
}
// at 162458
Value w19280(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102527 = c.fn->held_()[0];  Value t_102528 = c[0]; 
return made(SHAPE(2592), {({ const Value t258363 = w_102527; ({ const Value t258364[] = {t_102528}; invoke(t258363, NM(53), SITE(170119), t258364, uint32_t(1)); }); }), made(SHAPE(2643), {Value((0.06 * (1.0 - num(({ const Value t258365[] = {t_102528, Value(2.0), Value(3.0)}; call(G.S23_5168, undefined, t258365, uint32_t(3)); })))))})});
}
// function 163218
Value w19397(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1358), SITE(170951)), NM(177), SITE(170952)))) {
{
(void)({ const Value t259282[] = {get(self, NM(2076), SITE(170954))}; call(global(NM(2335), SITE(170953)), undefined, t259282, uint32_t(1)); });
(void)({ const Value t259283 = null; set(self, NM(2076), t259283, SITE(170955)); t259283; });
}
} else {
if ((!truthy(get(self, NM(1991), SITE(170956))) || (({ Value t259284 = get(get(self, NM(1991), SITE(170957)), NM(3625), SITE(170958)); (num(t259284) - num(get(self, NM(820), SITE(170959)))); }) > 0.4))) {
(void)({ const Value t259285 = self; invoke(t259285, NM(3966), SITE(170960), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163572
Value w19447(const Call& c) { (void)c;   Box* X_102945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_102946 = c.fn->held_()[1];  Value q2_102949 = c[0]; 
double dx_102950 = ({ double t259852 = ({ Value t259849 = get(q2_102949, NM(7), SITE(171533)); (num(t259849) - num(X_102945->v)); }); Jmax(Jmax(t259852, 0.0), ({ double t259851 = ({ Value t259850 = X_102945->v; (num(t259850) - num(get(q2_102949, NM(7), SITE(171534)))); }); (t259851 - num(get(q2_102949, NM(4), SITE(171535)))); })); }); double dy_102951 = ({ double t259854 = (num(get(q2_102949, NM(8), SITE(171536))) - num(Y_102946)); Jmax(Jmax(t259854, 0.0), ({ double t259853 = (num(Y_102946) - num(get(q2_102949, NM(8), SITE(171537)))); (t259853 - num(get(q2_102949, NM(182), SITE(171538)))); })); });
return listed({Value(((Jhypot(dx_102950, dy_102951) * 40.0) + std::sqrt(({ Value t259855 = get(q2_102949, NM(4), SITE(171539)); (num(t259855) * num(get(q2_102949, NM(182), SITE(171540)))); })))), q2_102949, Value(Jhypot(dx_102950, dy_102951))});
}
// function 163895
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103169 = c[0]; 
(void)({ const Value t260543[] = {p2_103169}; call(G.brick_1554, undefined, t260543, uint32_t(1)); });
(void)({ const Value t260544 = p2_103169; ({ const Value t260545[] = {Value(0.04), Value(0.065), Value(function(w19502, "", 1, {}, 2))}; invoke(t260544, NM(431), SITE(172243), t260545, uint32_t(3)); }); });
return undefined;
}
// sound 163960
Value w19517(const Call& c) { (void)c;   const Value snd_103191 = c.fn->held_()[0];  Value q2_103194 = restArgs(c, 0); 
return ({ const Value t260619 = snd_103191; ({ Arr* t260620 = array(1); spread(t260620, q2_103194); const Value t260620r = invoke(t260619, NM(890), SITE(172292), t260620->a, uint32_t(t260620->n)); keep(t260620); t260620r; }); });
}
// function 164343
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103400 = c[0]; 
return ({ const Value t261109 = p3_103400; ({ const Value t261110[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5239, G.INK14_5226, Value(0.005)}; invoke(t261109, NM(126), SITE(172753), t261110, uint32_t(7)); }); });
}
// function 165352
Value w19746(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103898 = c.fn->held_()[0];  Value v_103913 = c[0]; Value i_103914 = c[1]; 
return Value(double(i32(num(({ const Value t262334[] = {Value((num(v_103913) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_103914)))), v_103913, G16_103898}; call(G.mix34_5281, undefined, t262334, uint32_t(3)); }))) | i32(0.0)));
}
// live 165528
Value w19760(const Call& c) { Globals& G = *now_; (void)c;     Value p_103983 = c[0]; Value c2_103984 = c[1]; 
if (({ Value t262582 = get(c2_103984, NM(122), SITE(173645)); less(t262582, Value(G.COME_5322), 2); })) {
return undefined;
}
Value w_103985 = ({ const Value t262583 = G.bank6_5329; ({ const Value t262584[] = {c2_103984}; invoke(t262583, NM(80), SITE(173646), t262584, uint32_t(1)); }); }); double at14_103986 = ({ Value t262585 = get(w_103985, NM(83), SITE(173647)); (num(t262585) - num(get(G.TRUCK2_5327, NM(999), SITE(173648)))); }); double a2_103987 = std::asin(num(({ const Value t262586[] = {Value(({ Value t262587 = get(w_103985, NM(635), SITE(173649)); (num(t262587) / num(get(w_103985, NM(1118), SITE(173650)))); }))}; call(G.clamp46_5280, undefined, t262586, uint32_t(1)); }))); double rear2_103988 = ({ double t262589 = ({ Value t262588 = (truthy(get(w_103985, NM(470), SITE(173653))) ? get(w_103985, NM(118), SITE(173651)) : get(w_103985, NM(83), SITE(173652))); (num(t262588) - num(get(G.TRUCK2_5327, NM(999), SITE(173654)))); }); (t262589 - (num(get(w_103985, NM(1118), SITE(173655))) * std::cos(a2_103987))); }); Value r_103989 = get(element(get(get(w_103985, NM(1385), SITE(173656)), NM(583), SITE(173657)), 0.0), NM(126), SITE(173658)); double y_103990 = (-0.42);
(void)({ const Value t262590 = p_103983; ({ const Value t262591[] = {Value(0.0), Value(y_103990), Value(function(w19761, "", 1, {w_103985, Value(rear2_103988), r_103989, Value(a2_103987), c2_103984}, 2))}; invoke(t262590, NM(431), SITE(173659), t262591, uint32_t(3)); }); });
return undefined;
}
// function 166259
Value w19834(const Call& c) { (void)c;     Value p2_104326 = c[0]; 
return ({ const Value t263639 = p2_104326; ({ const Value t263640[] = {Value(0.0), Value(0.0), Value(1.02), TX(17088), Value(0.0)}; invoke(t263639, NM(112), SITE(174684), t263640, uint32_t(5)); }); });
}
// things 166375
Value w19849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263836 = self; invoke(t263836, NM(193), SITE(174821), nullptr, uint32_t(0)); });
(void)({ const Value t263837 = self; invoke(t263837, NM(1726), SITE(174822), nullptr, uint32_t(0)); });
(void)({ const Value t263838 = self; invoke(t263838, NM(700), SITE(174823), nullptr, uint32_t(0)); });
return undefined;
}
// function 166499
Value w19885(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_104549 = c.fn->held_()[0]; const Value up6_104521 = c.fn->held_()[1];  Value v_104550 = c[0]; Value i_104551 = c[1]; 
return ({ const Value t264077[] = {v_104550, element(b2_104549, i_104551), up6_104521}; call(G.mix35_5337, undefined, t264077, uint32_t(3)); });
}
// function 167136
Value w19966(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_104793 = c.fn->held_()[0];  Value p2_104794 = c[0]; 
(void)({ const Value t264816 = p2_104794; ({ const Value t264817[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17243), G.INK19_5386, Value(0.006)}; invoke(t264816, NM(126), SITE(175505), t264817, uint32_t(7)); }); });
(void)({ const Value t264818 = p2_104794; ({ const Value t264819[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17095), G.INK19_5386, Value(0.006)}; invoke(t264818, NM(126), SITE(175506), t264819, uint32_t(7)); }); });
(void)({ const Value t264820 = self; ({ const Value t264821[] = {p2_104794, TX(17096), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17097), Value(700.0)}; invoke(t264820, NM(37), SITE(175507), t264821, uint32_t(8)); }); });
(void)({ const Value t264822 = p2_104794; ({ const Value t264823[] = {Value(0.5), Value(1.4), Value(0.016), TX(6999), G.INK19_5386, Value(0.006)}; invoke(t264822, NM(112), SITE(175508), t264823, uint32_t(6)); }); });
double W8_104795 = (0.92 / 4.0); double H6_104796 = (1.06 / 5.0);
{ double n3_104797 = 0.0;
for (; ({ double t264825 = n3_104797; (t264825 < G.WEEKS2_5398); }); (n3_104797 = (n3_104797 + 1.0))) {
{
double u_104798 = (0.04 + (Jmod(n3_104797, 4.0) * W8_104795)); double v_104799 = (1.1 - ((double(i32((n3_104797 / 4.0)) | i32(0.0)) + 1.0) * H6_104796));
if (truthy(({ const Value t264826 = raced2_104793; ({ const Value t264827[] = {Value((n3_104797 + 1.0))}; invoke(t264826, NM(57), SITE(175509), t264827, uint32_t(1)); }); }))) {
(void)({ const Value t264828 = p2_104794; ({ const Value t264829[] = {Value(u_104798), Value(v_104799), Value(W8_104795), Value(H6_104796), TX(17244), Value(0.0)}; invoke(t264828, NM(126), SITE(175510), t264829, uint32_t(6)); }); });
}
(void)({ const Value t264830 = p2_104794; ({ const Value t264831[] = {Value(u_104798), Value(v_104799), Value(W8_104795), Value(H6_104796), Value(0.0), TX(17098), Value(0.0), Value(0.007)}; invoke(t264830, NM(126), SITE(175511), t264831, uint32_t(8)); }); });
(void)({ const Value t264832 = p2_104794; ({ const Value t264833[] = {Value(toStr(Value((n3_104797 + 1.0)))), Value((u_104798 + (W8_104795 / 2.0))), Value(((v_104799 + (H6_104796 * 0.5)) - 0.042)), Value(0.118), TX(17099)}; invoke(t264832, NM(122), SITE(175512), t264833, uint32_t(5)); }); });
}
} }
return undefined;
}
// heardshop 167829
Value w20063(const Call& c) { (void)c;     Value q2_105241 = c[0]; 
return made(SHAPE(2737), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4408), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2865), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(693), Value((-3.0)), Value(0.3)})}), Value(function(w20064, "back", 3, {}, 2)), Value(function(w20067, "live", 2, {q2_105241}, 2))});
}
// holdline 170080
Value w20416(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20417, "back", 3, {}, 2)), Value(function(w20418, "live", 3, {}, 2)), Value(function(w20419, "over", 1, {}, 2))});
}
// function 171004
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value p_106788 = c[0]; Value w_106789 = c[1]; Value h4_106790 = c[2]; 
(void)({ const Value t269941[] = {p_106788, w_106789, h4_106790, TX(17618), TX(18012)}; call(G.night10_5427, undefined, t269941, uint32_t(5)); });
(void)({ const Value t269942 = p_106788; ({ const Value t269943[] = {Value(0.13), Value(((num(h4_106790) / 2.0) - 0.15)), Value(function(w20595, "", 1, {}, 2)), Value(0.03)}; invoke(t269942, NM(431), SITE(177877), t269943, uint32_t(4)); }); });
return undefined;
}
// function 172065
Value w20767(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107168 = c.fn->held_()[0];  Value w_107183 = c[0]; 
return ({ const Value t271475 = ({ const Value t271473 = element(element(get(({ Value t271472 = G.KITS_90; element(t271472, get(e_107168, NM(1095), SITE(179377))); }), NM(1895), SITE(179378)), w_107183), 0.0); ({ const Value t271474[] = {TX(2808)}; invoke(t271473, NM(20), SITE(179379), t271474, uint32_t(1)); }); }); ({ const Value t271476[] = {Value(function(w20768, "", 1, {e_107168}, 2))}; invoke(t271475, NM(304), SITE(179380), t271476, uint32_t(1)); }); });
}
// function 172132
Value w20798(const Call& c) { (void)c;     Value g_107258 = c[0]; 
return Value(equal(get(g_107258, NM(56), SITE(179666)), TX(866)));
}
// gained 172240
Value w20847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107374 = c[0]; 
Value p_107375 = get(get(self, NM(77), SITE(179936)), NM(1993), SITE(179937)); Value m3_107376 = ({ const Value t272059 = get(p_107375, NM(2046), SITE(179938)); truthy(t272059) ? t272059 : Value(array()); });
if (!truthy(lengthOf(m3_107376, SITE(179939)))) {
return listed({TX(2), get(v_107374, NM(1835), SITE(179940))});
}
bool all6_107377 = ({ Value t272061 = lengthOf(({ const Value t272060[] = {m3_107376}; call(G.slipsOf_5380, undefined, t272060, uint32_t(1)); }), SITE(179941)); equal(t272061, lengthOf(m3_107376, SITE(179942))); }); Value own8_107378 = ({ const Value t272062[] = {({ const Value t272063 = m3_107376; ({ const Value t272064[] = {Value(function(w20848, "", 1, {}, 2))}; invoke(t272063, NM(16), SITE(179943), t272064, uint32_t(1)); }); })}; construct(global(NM(454), SITE(179944)), t272062, uint32_t(1)); });
return listed({({ const Value t272065 = self; ({ const Value t272066[] = {glue({TX(18314), get(get(self, NM(77), SITE(179945)), NM(395), SITE(179946)), TX(197), get(get(self, NM(77), SITE(179947)), NM(1900), SITE(179948)), TX(197), get(get(self, NM(77), SITE(179949)), NM(106), SITE(179950)), TX(197), get(p_107375, NM(64), SITE(179951)), TX(197), lengthOf(get(get(self, NM(77), SITE(179952)), NM(2035), SITE(179953)), SITE(179954))}), m3_107376}; invoke(t272065, NM(870), SITE(179955), t272066, uint32_t(2)); }); }), (all6_107377 ? ({ const Value t272067 = get(v_107374, NM(1835), SITE(179956)); ({ const Value t272068[] = {Value(function(w20849, "", 1, {own8_107378}, 2))}; invoke(t272067, NM(52), SITE(179957), t272068, uint32_t(1)); }); }) : get(v_107374, NM(1835), SITE(179958)))});
}
// here 172277
Value w20877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107425 = c[0]; 
Value who4_107426 = ({ const Value t272207 = ({ Value t272206 = made(SHAPE(1031), {TX(2880)}); element(t272206, get(get(self, NM(360), SITE(180113)), NM(419), SITE(180114))); }); truthy(t272207) ? t272207 : get(get(self, NM(360), SITE(180115)), NM(419), SITE(180116)); }); Value heard_107427 = ({ const Value t272208 = get(v_107425, NM(1955), SITE(180117)); ({ const Value t272209[] = {Value(function(w20878, "", 1, {}, 2))}; invoke(t272208, NM(355), SITE(180118), t272209, uint32_t(1)); }); }); Value l_107429 = Value(array());
if (!truthy(heard_107427)) {
return TX(2);
}
for (Walk t272210(get(v_107425, NM(1955), SITE(180119))); t272210.next();) { Value g_107440 = t272210.now();
for (Walk t272211(get(g_107440, NM(1952), SITE(180120))); t272211.next();) { Value c2_107441 = t272211.now();
if (truthy(({ const Value t272212 = get(c2_107441, NM(922), SITE(180121)); !truthy(t272212) ? t272212 : Value(equal(f20879(get(c2_107441, NM(922), SITE(180122))), who4_107426)); }))) {
{
Value k_107442 = element(get(c2_107441, NM(922), SITE(180123)), 0.0);
(void)({ const Value t272213 = l_107429; ({ const Value t272214[] = {({ Obj* t272215 = object(3); copyInto(t272215, c2_107441); t272215->put(NM(476), (!equal(k_107442, TX(625)) ? get(c2_107441, NM(476), SITE(180124)) : (equal(who4_107426, TX(2880)) ? ({ const Value t272216 = get(c2_107441, NM(476), SITE(180125)); ({ const Value t272217[] = {regex(TX(18354), ""), TX(2)}; invoke(t272216, NM(1536), SITE(180126), t272217, uint32_t(2)); }); }) : (truthy(({ const Value t272218 = regex(TX(18356), ""); ({ const Value t272219[] = {get(c2_107441, NM(476), SITE(180127))}; invoke(t272218, NM(210), SITE(180128), t272219, uint32_t(1)); }); })) ? TX(18355) : TX(2))))); t272215->put(NM(1953), (equal(k_107442, TX(625)) ? get(g_107440, NM(1938), SITE(180129)) : (equal(k_107442, TX(4533)) ? glue({element(({ const Value t272220 = get(c2_107441, NM(1953), SITE(180130)); ({ const Value t272221[] = {TX(1)}; invoke(t272220, NM(20), SITE(180131), t272221, uint32_t(1)); }); }), 0.0), TX(18357)}) : (equal(k_107442, TX(4532)) ? element(({ const Value t272222 = get(c2_107441, NM(1953), SITE(180132)); ({ const Value t272223[] = {TX(3538)}; invoke(t272222, NM(20), SITE(180133), t272223, uint32_t(1)); }); }), 0.0) : (equal(k_107442, TX(2865)) ? glue({TX(18358), element(({ const Value t272224 = get(g_107440, NM(37), SITE(180134)); ({ const Value t272225[] = {TX(2801)}; invoke(t272224, NM(20), SITE(180135), t272225, uint32_t(1)); }); }), 0.0)}) : get(c2_107441, NM(1953), SITE(180136))))))); Value{t272215}; })}; invoke(t272213, NM(2), SITE(180137), t272214, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t272228 = ({ const Value t272226 = get(heard_107427, NM(1952), SITE(180138)); ({ const Value t272227[] = {Value(function(w20880, "", 1, {who4_107426}, 2))}; invoke(t272226, NM(52), SITE(180139), t272227, uint32_t(1)); }); }); set(heard_107427, NM(1952), t272228, SITE(180140)); t272228; });
if (equal(who4_107426, TX(2880))) {
(void)({ const Value t272231 = ({ const Value t272229 = get(v_107425, NM(1955), SITE(180141)); ({ const Value t272230[] = {Value(function(w20881, "", 1, {}, 2))}; invoke(t272229, NM(52), SITE(180142), t272230, uint32_t(1)); }); }); set(v_107425, NM(1955), t272231, SITE(180143)); t272231; });
}
(void)({ const Value t272232 = l_107429; ({ const Value t272233[] = {Value(function(w20882, "", 2, {}, 2))}; invoke(t272232, NM(67), SITE(180144), t272233, uint32_t(1)); }); });
Value name_107430 = ({ Value t272235; t272235 = element(({ const Value t272237 = ({ const Value t272236 = element(G.HANDS_4644, who4_107426); if (t272236.none()) goto L272234; get(t272236, NM(64), SITE(180145)); }); ({ const Value t272238[] = {TX(197)}; invoke(t272237, NM(20), SITE(180146), t272238, uint32_t(1)); }); }), 0.0); L272234: t272235; }); Value head6_107431 = (equal(who4_107426, TX(2880)) ? TX(18359) : glue({TX(18360), name_107430, TX(18361)})); Value text2_107432 = get(heard_107427, NM(37), SITE(180147)); Value risk_107433 = ({ Arr* t272239 = array(1); spread(t272239, ({ const Value t272240[] = {({ const Value t272243 = ({ const Value t272241 = l_107429; ({ const Value t272242[] = {Value(function(w20883, "", 1, {}, 2))}; invoke(t272241, NM(52), SITE(180148), t272242, uint32_t(1)); }); }); ({ const Value t272244[] = {Value(function(w20884, "", 1, {}, 2))}; invoke(t272243, NM(16), SITE(180149), t272244, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180150)), t272240, uint32_t(1)); })); Value{t272239}; }); Value once3_107434 = (!equal(who4_107426, TX(2880)) ? get(element(G.HANDS_4644, who4_107426), NM(48), SITE(180151)) : (equal(lengthOf(risk_107433, SITE(180152)), Value(1.0)) ? element(risk_107433, 0.0) : TX(2))); Value mine5_107435 = (truthy(({ const bool t272248 = equal(who4_107426, TX(2880)); !t272248 ? Value(t272248) : once3_107434; })) ? glue({TX(18362), ({ const Value t272245 = element(once3_107434, 0.0); invoke(t272245, NM(1979), SITE(180153), nullptr, uint32_t(0)); }), ({ const Value t272246 = once3_107434; ({ const Value t272247[] = {Value(1.0)}; invoke(t272246, NM(211), SITE(180154), t272247, uint32_t(1)); }); })}) : once3_107434);
if (truthy(({ const bool t272249 = equal(who4_107426, TX(2880)); !t272249 ? Value(t272249) : once3_107434; }))) {
{
for (Walk t272250(l_107429); t272250.next();) { Value c2_107449 = t272250.now();
if (equal(get(c2_107449, NM(476), SITE(180155)), once3_107434)) {
(void)({ const Value t272251 = TX(2); set(c2_107449, NM(476), t272251, SITE(180156)); t272251; });
}
}
}
}
Value first3_107436 = ({ const Value t272252 = l_107429; ({ const Value t272253[] = {Value(0.0), Value(5.0)}; invoke(t272252, NM(211), SITE(180157), t272253, uint32_t(2)); }); }); Value more7_107437 = ({ const Value t272254 = l_107429; ({ const Value t272255[] = {Value(5.0)}; invoke(t272254, NM(211), SITE(180158), t272255, uint32_t(1)); }); });
(void)({ const Value t272256 = TX(2); set(heard_107427, NM(37), t272256, SITE(180159)); t272256; });
(void)({ const Value t272257 = TX(18363); set(heard_107427, NM(1938), t272257, SITE(180160)); t272257; });
return glue({TX(18364), ({ const Value t272258[] = {head6_107431}; call(G.h3_5539, undefined, t272258, uint32_t(1)); }), TX(18192), ({ const Value t272259[] = {text2_107432}; call(G.h3_5539, undefined, t272259, uint32_t(1)); }), TX(2649), (truthy(({ const Value t272261 = lengthOf(l_107429, SITE(180161)); !truthy(t272261) ? t272261 : mine5_107435; })) ? glue({TX(2707), ({ const Value t272260[] = {mine5_107435}; call(G.h3_5539, undefined, t272260, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t272263 = lengthOf(l_107429, SITE(180162)); truthy(t272263) ? t272263 : Value(equal(who4_107426, TX(2880))); })) ? TX(2) : glue({TX(18365), ({ const Value t272262[] = {name_107430}; call(G.h3_5539, undefined, t272262, uint32_t(1)); }), TX(18366)})), ({ const Value t272266 = ({ const Value t272264 = first3_107436; ({ const Value t272265[] = {Value(function(w20885, "", 1, {self}, 2))}; invoke(t272264, NM(16), SITE(180163), t272265, uint32_t(1)); }); }); ({ const Value t272267[] = {TX(2)}; invoke(t272266, NM(17), SITE(180164), t272267, uint32_t(1)); }); }), (truthy(lengthOf(more7_107437, SITE(180167))) ? ({ const Value t272268 = self; ({ const Value t272269[] = {glue({TX(18367), who4_107426}), TX(18368), Value(toStr(lengthOf(more7_107437, SITE(180165)))), TX(2), Value(function(w20886, "", 0, {more7_107437, self}, 2)), Value(true)}; invoke(t272268, NM(4041), SITE(180166), t272269, uint32_t(6)); }); }) : TX(2)), TX(2694)});
}
// function 172347
Value w20899(const Call& c) { (void)c;      
return null;
}
// warmth 173028
Value w20963(const Call& c) { (void)c;     Value t_107574 = c[0]; 
return Value((({ Value t272913 = get(t_107574, NM(2397), SITE(180750)); less(t272913, ({ const Value t272912 = get(t_107574, NM(2398), SITE(180751)); !t272912.none() ? t272912 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t272911 = get(t_107574, NM(2397), SITE(180748)); less(t272911, ({ const Value t272910 = get(t_107574, NM(3474), SITE(180749)); !t272910.none() ? t272910 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 173645
Value w21033(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273369[] = {Value(false)}; call(G.power_5713, undefined, t273369, uint32_t(1)); });
return undefined;
}
// function 174066
Value w21109(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273648 = get(G.body2_5553, NM(18), SITE(181509)); ({ const Value t273649[] = {TX(13786)}; invoke(t273648, NM(2376), SITE(181510), t273649, uint32_t(1)); }); });
}
// function 174190
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     const Value t274053 = listOf(c[0]); Value k_107814 = element(t274053, 0.0); Value n3_107815 = element(t274053, 1.0); 
return glue({TX(18857), k_107814, TX(4840), (truthy(({ const Value t274055 = ({ const Value t274054[] = {element(get(G.pad2_5848, NM(16), SITE(181909)), k_107814)}; call(G.codes_4546, undefined, t274054, uint32_t(1)); }); ({ const Value t274056[] = {G.chosen_5793}; invoke(t274055, NM(277), SITE(181910), t274056, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), n3_107815, TX(4841)});
}
// function 174269
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value k_107845 = c[0]; 
return Value(({ Value t274191 = element(get(G.S36_5579, NM(2361), SITE(182022)), k_107845); equal(t274191, element(G.CONTROLS_5577, k_107845)); }));
}
// stuckIn 175128
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value g_107968 = c[0]; 
return (truthy(({ const bool t274799 = ((!truthy(g_107968) || !truthy(get(G.S36_5579, NM(1721), SITE(182556)))) || !truthy(get(get(G.S36_5579, NM(2327), SITE(182557)), NM(4054), SITE(182558)))); t274799 ? Value(t274799) : get(get(G.S36_5579, NM(930), SITE(182559)), NM(927), SITE(182560)); })) ? TX(2) : (truthy(({ const bool t274798 = equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0)); t274798 ? Value(t274798) : ({ const Value t274797 = ({ const bool t274796 = equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)); !t274796 ? Value(t274796) : get(get(G.S36_5579, NM(2327), SITE(182552)), NM(1690), SITE(182553)); }); !truthy(t274797) ? t274797 : Value(!equal(get(get(G.S36_5579, NM(930), SITE(182554)), NM(4075), SITE(182555)), TX(14215))); }); })) ? TX(2) : ((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5579, NM(930), SITE(182550)), NM(4075), SITE(182551)), TX(14215))) ? TX(18949) : (less(get(G.S36_5579, NM(1918), SITE(182549)), Value(0.6), 0) ? TX(18950) : TX(2)))));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f92, "leafwork.js:18 keep4"},
{(const void*)f191, "germanyview.js:11 r"},
{(const void*)w247, "alpsview.js:114 at14"},
{(const void*)f432, "road.js:197 inside12"},
{(const void*)w623, "figure.js:213 guitar"},
{(const void*)f723, "wildkin.js:94 iguana"}, {(const void*)w723, "wildkin.js:94 iguana"},
{(const void*)f746, "nature.js:20 tame"}, {(const void*)w746, "nature.js:20 tame"},
{(const void*)f773, "stationroom.js:78 quad2"},
{(const void*)w826, "roadstop.js:52 r"},
{(const void*)g1135, "stationwild.js:29 function"}, {(const void*)w1135, "stationwild.js:29 function"},
{(const void*)w1167, "stationwild.js:41 function"},
{(const void*)w1274, "stationrest.js:56 function"},
{(const void*)w1456, "stationmoon.js:35 function"},
{(const void*)w1599, "carart.js:1236 arc"},
{(const void*)f1666, "carart.js:1411 ring6"},
{(const void*)w1691, "carart.js:1473 function"},
{(const void*)w1797, "roadcut.js:19 function"},
{(const void*)w1798, "roadcut.js:19 function"},
{(const void*)f1997, "roadview.js:329 H6"},
{(const void*)f2013, "roadview.js:354 T5"},
{(const void*)f2049, "roadview.js:426 put6"},
{(const void*)f2239, "roadview.js:183 still_"}, {(const void*)w2239, "roadview.js:183 still_"},
{(const void*)f2281, "roadview.js:279 shoreFrom"},
{(const void*)w2282, "roadview.js:281 thing"},
{(const void*)w2331, "roadview.js:762 function"},
{(const void*)w2342, "roadview.js:793 function"},
{(const void*)f2370, "alpsland.js:45 dim12"}, {(const void*)w2370, "alpsland.js:45 dim12"},
{(const void*)w2451, "nevadaview.js:333 function"},
{(const void*)f2470, "nevadaland.js:57 rounds"},
{(const void*)w2493, "nevadaland.js:108 function"},
{(const void*)f2624, "africaview.js:86 shop"},
{(const void*)f2633, "africaview.js:95 fronts6"}, {(const void*)w2633, "africaview.js:95 fronts6"},
{(const void*)w2656, "africaview.js:141 road2"},
{(const void*)f2677, "stalls.js:46 smoke3"},
{(const void*)w2731, "asiaview.js:127 function"},
{(const void*)w2771, "asiaview.js:386 function"},
{(const void*)f2812, "asiaplaces.js:103 town2"},
{(const void*)w2814, "asiaplaces.js:104 function"},
{(const void*)w2834, "asiaplaces.js:140 function"},
{(const void*)f2869, "africaplaces.js:106 street3"},
{(const void*)w2877, "africaplaces.js:113 function"},
{(const void*)w3093, "mooncity.js:106 function"},
{(const void*)w3218, "mooncity.js:231 function"},
{(const void*)f3276, "moonlockview.js:88 locks"},
{(const void*)f3335, "dreamview.js:43 el2"},
{(const void*)f3352, "dreamview.js:97 at14"},
{(const void*)f3414, "japantokyo.js:12 street5"},
{(const void*)w3419, "japantokyo.js:15 function"},
{(const void*)f3567, "japansights.js:18 store3"},
{(const void*)w3663, "coarse.js:40 function"},
{(const void*)w3704, "gallery.js:17 function"},
{(const void*)f3804, "fans.js:32 limb6"},
{(const void*)f3806, "fans.js:32 poly2"},
{(const void*)f3939, "form3.js:68 push"},
{(const void*)w3960, "form3.js:136 roof4"},
{(const void*)f4055, "form3.js:194 M7"},
{(const void*)f4191, "meet.js:18 slab2"},
{(const void*)w4264, "tokyo.js:35 function"},
{(const void*)w4271, "skyline.js:14 function"},
{(const void*)f4419, "solid.js:57 uR"},
{(const void*)w4428, "solid.js:61 function"},
{(const void*)f4429, "solid.js:62 slim4"},
{(const void*)f4504, "solid.js:107 U2"},
{(const void*)w4547, "solid.js:152 function"},
{(const void*)f4610, "traffic.js:563 bikehat"},
{(const void*)f4611, "traffic.js:590 suited"},
{(const void*)w4665, "rear.js:27 function"},
{(const void*)f4672, "rear.js:49 band5"},
{(const void*)f4704, "scene.js:113 rolled"},
{(const void*)f4718, "crash.js:129 tone3"},
{(const void*)f4767, "ground.js:34 t"},
{(const void*)f4840, "builder.js:116 plan8"},
{(const void*)w4928, "story.js:524 standing2"},
{(const void*)f4948, "story.js:530 n3"}, {(const void*)w4948, "story.js:530 n3"},
{(const void*)f5172, "career.js:902 upgrade"},
{(const void*)f5220, "shopcal.js:10 sky2"},
{(const void*)w5241, "shoprudy.js:15 function"},
{(const void*)w5541, "shophome.js:109 function"},
{(const void*)w5581, "shopshed.js:134 shedStar"},
{(const void*)w5594, "shopshed.js:145 function"},
{(const void*)w5596, "shopshed.js:145 function"},
{(const void*)f5605, "shopshed.js:169 found"},
{(const void*)w5697, "shopshed.js:272 function"},
{(const void*)w5702, "shopshed.js:272 fx"},
{(const void*)w5776, "shopacts.js:39 function"},
{(const void*)f6027, "main.js:97 endTrial"},
{(const void*)w6121, "units.js:20 name"},
{(const void*)w6207, "draw.js:188 function"},
{(const void*)w6253, "dials2.js:3 classics"},
{(const void*)w6376, "dials2.js:316 function"},
{(const void*)w6402, "dials2.js:374 function"},
{(const void*)w6433, "dials2.js:438 function"},
{(const void*)w6507, "dials.js:128 bright"},
{(const void*)w6606, "dials.js:332 live"},
{(const void*)w6616, "dials.js:357 back"},
{(const void*)w6747, "dials.js:582 lights"},
{(const void*)w6756, "clocks.js:7 function"},
{(const void*)w6984, "motion.js:38 zero"},
{(const void*)w7018, "tunnelwall.js:24 niche"},
{(const void*)w7020, "built.js:10 lotOf"},
{(const void*)w7024, "built.js:28 mirrored"},
{(const void*)w7086, "form.js:21 less"},
{(const void*)w7094, "form.js:40 ellipse"},
{(const void*)w7160, "germanyview.js:69 stall"},
{(const void*)w7206, "germanchurches.js:17 draw"},
{(const void*)w7218, "germanchurches.js:40 function"},
{(const void*)w7242, "germanydom.js:40 blocks"},
{(const void*)w7282, "alpsview.js:7 function"},
{(const void*)f7292, "alpsview.js:33 q2"},
{(const void*)w7299, "alpsview.js:40 alphut"},
{(const void*)w7327, "alpsview.js:73 function"},
{(const void*)w7532, "germanyland.js:68 has"},
{(const void*)w7533, "germanyland.js:69 has"},
{(const void*)w7593, "germanylittles.js:7 umbrella"},
{(const void*)w7596, "germanylittles.js:10 function"},
{(const void*)w7792, "roadfast.js:55 function"},
{(const void*)w7798, "roadfast.js:63 function"},
{(const void*)w7825, "roadclose.js:18 gate"},
{(const void*)w8013, "traffic.js:116 third"},
{(const void*)w8256, "roadside.js:78 tracks"},
{(const void*)w8317, "stationroom.js:24 function"},
{(const void*)g8332, "stationroom.js:50 keep"}, {(const void*)w8332, "stationroom.js:50 keep"},
{(const void*)w8358, "roadstop.js:99 shop"},
{(const void*)w8397, "roadstop.js:181 behind"},
{(const void*)g8502, "stationplays.js:86 function"}, {(const void*)w8502, "stationplays.js:86 function"},
{(const void*)w8635, "stationlife.js:105 out"},
{(const void*)w8640, "stationlife.js:107 snd"},
{(const void*)w8642, "stationlife.js:109 function"},
{(const void*)w8667, "stationlife.js:148 function"},
{(const void*)w8690, "stationlife.js:176 function"},
{(const void*)w8693, "stationlife.js:177 function"},
{(const void*)w8694, "stationlife.js:177 function"},
{(const void*)w8867, "roadherd.js:52 function"},
{(const void*)w8906, "paint.js:79 draw"},
{(const void*)w9004, "carart.js:1342 raised"},
{(const void*)w9024, "shopwrecks.js:1 spud"},
{(const void*)w9059, "shopthings.js:1 hub"},
{(const void*)w9220, "cloudpaint.js:133 function"},
{(const void*)w9236, "cloudpaint.js:165 function"},
{(const void*)w9242, "cloudpaint.js:173 function"},
{(const void*)w9264, "clouds.js:95 function"},
{(const void*)w9350, "wild.js:54 broken"},
{(const void*)w9402, "wild.js:139 function"},
{(const void*)w9536, "shopthings.js:100 bench"},
{(const void*)w9572, "shopthings.js:132 plant2"},
{(const void*)w9605, "shopwrecks.js:67 function"},
{(const void*)f9621, "shopwrecks.js:85 C5"},
{(const void*)w9628, "shopwrecks.js:102 sack"},
{(const void*)w9711, "light.js:157 limitMag"},
{(const void*)w9786, "roadview.js:132 spotOf"},
{(const void*)w9814, "alpssights.js:29 villa"},
{(const void*)w9879, "alpsvillage.js:16 function"},
{(const void*)w9889, "alpsvillage.js:24 r"},
{(const void*)w9946, "alpsland.js:27 function"},
{(const void*)w9988, "alpsregions.js:36 species"},
{(const void*)w10049, "alpslittles.js:83 snowcat"},
{(const void*)w10114, "nevadaview.js:36 head3"},
{(const void*)w10212, "nevadaview.js:279 bikers"},
{(const void*)w10321, "nevadaregions.js:6 dry"},
{(const void*)w10384, "nevadasights.js:19 shade3"},
{(const void*)w10464, "nevadasights.js:112 sternwheeler"},
{(const void*)w10471, "nevadasights.js:119 granitecape"},
{(const void*)w10509, "nevadasights.js:159 function"},
{(const void*)w10541, "nevadalittles.js:26 car"},
{(const void*)w10576, "nevadalittles.js:80 function"},
{(const void*)w10797, "africaplants.js:32 function"},
{(const void*)w10812, "africaplants.js:32 quiver"},
{(const void*)w10836, "africalittles.js:19 walkOf"},
{(const void*)w10870, "africalittles.js:46 function"},
{(const void*)w10879, "africalittles.js:52 meerkats"},
{(const void*)w10911, "africalittles.js:77 function"},
{(const void*)w10914, "africalittles.js:80 brassband"},
{(const void*)w11012, "africaview.js:74 airstrip"},
{(const void*)w11038, "stalls.js:15 function"},
{(const void*)w11095, "africamarket.js:30 grill"},
{(const void*)w11118, "africamarket.js:47 bikes"},
{(const void*)w11149, "asiaview.js:21 sunSide2"},
{(const void*)w11207, "asiaview.js:230 function"},
{(const void*)w11220, "asiaview.js:261 express"},
{(const void*)w11237, "asiaview.js:291 cranes"},
{(const void*)w11422, "africaplaces.js:11 coco"},
{(const void*)w11440, "africaplaces.js:94 function"},
{(const void*)w11454, "africaplaces.js:134 function"},
{(const void*)w11539, "africaplaces.js:237 backhouse"},
{(const void*)w11586, "africa.js:107 species"},
{(const void*)w11726, "asia.js:148 function"},
{(const void*)w11783, "floridaview.js:154 bannerplane"},
{(const void*)w11790, "floridaview.js:166 condos"},
{(const void*)w11795, "floridaview.js:167 function"},
{(const void*)w11827, "floridaview.js:205 function"},
{(const void*)w11853, "floridaview.js:238 skater"},
{(const void*)w11888, "floridaview.js:274 deerherd"},
{(const void*)w11909, "floridaview.js:298 gatorpond"},
{(const void*)w11988, "floridaplaces.js:179 function"},
{(const void*)w12008, "floridaplaces.js:204 oakcamp"},
{(const void*)w12143, "florida.js:11 beach3"},
{(const void*)w12238, "moonplace.js:40 depthAt"},
{(const void*)w12245, "moonstamp.js:5 mixc3"},
{(const void*)w12256, "moonstamp.js:21 round"},
{(const void*)f12292, "moonstamp.js:78 r"},
{(const void*)w12296, "moontown.js:9 charOf"},
{(const void*)w12300, "moontown.js:13 css4"},
{(const void*)w12431, "mooncity.js:123 more"},
{(const void*)w12486, "moonlockview.js:20 vents"},
{(const void*)f12529, "moonsights.js:10 arc2"},
{(const void*)w12607, "dreamview.js:99 blinker"},
{(const void*)w12623, "dreamview.js:118 function"},
{(const void*)w12684, "japankit.js:15 higan"},
{(const void*)w12856, "japanplaces.js:30 sobaya"},
{(const void*)w12918, "japanplaces.js:85 skihill"},
{(const void*)w12920, "japanplaces.js:88 passhouse"},
{(const void*)w13020, "japanlittles.js:107 jogger"},
{(const void*)w13191, "stamps.js:55 function"},
{(const void*)w13203, "coarse.js:9 dryOf"},
{(const void*)f13262, "rails.js:90 p"},
{(const void*)w13317, "sites.js:61 mast"},
{(const void*)w13412, "sites.js:200 build"},
{(const void*)w13444, "sites.js:284 build"},
{(const void*)w13459, "alive.js:18 paint"},
{(const void*)w13572, "moon.js:74 function"},
{(const void*)w13650, "moon.js:139 function"},
{(const void*)w13840, "meet.js:1 arena"},
{(const void*)w13887, "loose.js:50 move"},
{(const void*)w13891, "cast.js:15 constructor"},
{(const void*)w14059, "scene.js:142 function"},
{(const void*)w14163, "scene.js:252 function"},
{(const void*)f14210, "scene.js:326 band5"},
{(const void*)w14281, "pen.js:40 function"},
{(const void*)w14534, "traffic.js:436 nose"},
{(const void*)w14558, "traffic.js:475 back"},
{(const void*)w14591, "traffic.js:535 arm"},
{(const void*)f14777, "young.js:7 D9"},
{(const void*)w14800, "young.js:29 LIT4"},
{(const void*)w14803, "young.js:32 function"},
{(const void*)w14813, "young.js:67 rear"},
{(const void*)w14815, "young.js:115 bonnet"},
{(const void*)w14971, "icons.js:26 knob"},
{(const void*)f15002, "icons.js:365 box10"},
{(const void*)w15032, "icons.js:716 draw"},
{(const void*)w15147, "groupc.js:11 rod"},
{(const void*)w15173, "hoods.js:11 fold"},
{(const void*)w15289, "out.js:42 warbird"},
{(const void*)w15361, "mirror.js:43 full"},
{(const void*)w15396, "herd.js:40 A_"},
{(const void*)w15435, "moonview.js:85 white"},
{(const void*)w15453, "folk.js:26 function"},
{(const void*)w15543, "hall.js:9 function"},
{(const void*)w15567, "view.js:18 function"},
{(const void*)w15662, "room.js:27 function"},
{(const void*)w15723, "street.js:60 also"},
{(const void*)w15887, "scene.js:89 function"},
{(const void*)w15920, "scene.js:154 helmOff"},
{(const void*)f16038, "scene.js:612 X"},
{(const void*)w16142, "ride.js:65 function"},
{(const void*)w16191, "carbook.js:14 len"},
{(const void*)w16192, "carbook.js:15 has6"},
{(const void*)w16218, "profile.js:8 set"},
{(const void*)w16236, "names.js:5 own6"},
{(const void*)w16294, "ground.js:24 stretch2"},
{(const void*)w16447, "surroundlife.js:42 function"},
{(const void*)w16452, "surroundlife.js:48 function"},
{(const void*)w16468, "surroundlife.js:65 function"},
{(const void*)w16508, "surroundlife.js:107 function"},
{(const void*)w16530, "surroundlife.js:130 function"},
{(const void*)w16554, "surroundlife.js:156 function"},
{(const void*)w16588, "surroundlife.js:192 function"},
{(const void*)w16642, "surround.js:38 function"},
{(const void*)w16738, "surround.js:138 function"},
{(const void*)w16747, "surround.js:148 function"},
{(const void*)w16838, "surround.js:252 function"},
{(const void*)w16902, "station.js:112 C5"},
{(const void*)w16962, "station.js:216 breeze"},
{(const void*)w17063, "announcer.js:82 function"},
{(const void*)w17088, "announcer.js:104 function"},
{(const void*)w17113, "announcer.js:128 function"},
{(const void*)w17115, "stage.js:4 clamp22"},
{(const void*)w17122, "stage.js:27 rolls"},
{(const void*)w17271, "venue.js:128 function"},
{(const void*)w17348, "roadfeel.js:7 constructor"},
{(const void*)f17410, "tour.js:119 q2"},
{(const void*)w17467, "tilt.js:15 function"},
{(const void*)w17561, "story.js:62 lines"},
{(const void*)w17618, "story.js:164 none"},
{(const void*)w17687, "story.js:285 tease"},
{(const void*)w17699, "story.js:307 log"},
{(const void*)w17744, "story.js:377 lines"},
{(const void*)w17772, "story.js:431 lines"},
{(const void*)w17960, "career.js:340 fuelPrice"},
{(const void*)w18008, "career.js:485 title"},
{(const void*)w18141, "career.js:589 rescue"},
{(const void*)w18152, "career.js:597 sit"},
{(const void*)w18171, "career.js:625 trial"},
{(const void*)w18236, "career.js:883 southern"},
{(const void*)w18266, "career.js:959 asLeft"},
{(const void*)w18292, "career.js:989 function"},
{(const void*)w18326, "career.js:1007 function"},
{(const void*)w18335, "career.js:1011 function"},
{(const void*)w18364, "career.js:1029 function"},
{(const void*)w18475, "careerrun.js:114 function"},
{(const void*)w18487, "shopyard.js:4 mixc13"},
{(const void*)w18573, "shopmarta.js:37 function"},
{(const void*)w18576, "shopmarta.js:39 function"},
{(const void*)w18647, "shopunder.js:8 function"},
{(const void*)w18654, "shopunder.js:23 function"},
{(const void*)w18752, "shopollie.js:149 haul2"},
{(const void*)w18823, "shophome.js:1 fits"},
{(const void*)w18867, "shopdrive.js:60 function"},
{(const void*)w19006, "shophome.js:137 function"},
{(const void*)w19201, "shoplife.js:20 function"},
{(const void*)w19280, "shoplife.js:41 at"},
{(const void*)w19397, "shopsound.js:58 function"},
{(const void*)w19447, "shop.js:59 function"},
{(const void*)w19501, "shop.js:112 function"},
{(const void*)w19517, "shopview.js:18 sound"},
{(const void*)w19600, "shopdeal.js:83 function"},
{(const void*)w19746, "firstplaces.js:122 function"},
{(const void*)w19760, "firstplaces.js:156 live"},
{(const void*)w19834, "firstevening.js:145 function"},
{(const void*)w19849, "firstevening.js:165 things"},
{(const void*)w19885, "firstevening.js:189 function"},
{(const void*)w19966, "lastweek.js:41 function"},
{(const void*)w20063, "weekcard.js:100 heardshop"},
{(const void*)w20416, "storyart.js:136 holdline"},
{(const void*)w20594, "storyart.js:216 function"},
{(const void*)w20767, "careerview.js:141 function"},
{(const void*)w20798, "careerview.js:178 function"},
{(const void*)w20847, "careerview.js:237 gained"},
{(const void*)w20877, "careerview.js:254 here"},
{(const void*)w20899, "storyvoice.js:15 function"},
{(const void*)w20963, "main.js:159 warmth"},
{(const void*)w21033, "main.js:280 function"},
{(const void*)w21109, "main.js:337 function"},
{(const void*)w21174, "main.js:392 function"},
{(const void*)w21206, "main.js:411 function"},
{(const void*)w21353, "main.js:543 stuckIn"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
