#include "game.hpp"
// function 8613
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7156 = num(c.fn->held_()[0]); const double a2_7155 = num(c.fn->held_()[1]);  Value i_7161 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_252; ({ const Value t213[] = {get(i_7161, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7161, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7161, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7161, NM(7), SITE(138)), Value((b_7156 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7161, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7161, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7155 - 320.0)), 1)); });
}
// limb6 9435
Value f51(Value p_7368, double w_7369, Value col_7370, Value L3_7354) { 
return ({ const Value t526 = L3_7354; ({ const Value t527[] = {listed({Value(0.0), p_7368, Value(w_7369), col_7370})}; invoke(t526, NM(2), SITE(423), t527, uint32_t(1)); }); });
}
// metroAt 9595
Value f65(Value a2_7442, Value b_7443, Value k_7444, Value time_7445) { Globals& G = *now_; 
double T4_7446 = 118.0; double u_7447 = Jmod((Jmod(num(add(time_7445, Value((num(k_7444) * 53.0)))), T4_7446) + T4_7446), T4_7446); double dir_7448 = (truthy(k_7444) ? (-1.0) : 1.0); double full_7449 = ({ Value t578 = get(G.METRO_339, NM(171), SITE(459)); (num(t578) * num(get(G.METRO_339, NM(172), SITE(460)))); }); double p_7450 = ({ double t581 = (num(({ const Value t579[] = {Value(u_7447), Value(0.0), Value(40.0)}; call(G.ease_225, undefined, t579, uint32_t(3)); })) * 0.5); (t581 + (num(({ const Value t580[] = {Value(u_7447), Value(62.0), Value(104.0)}; call(G.ease_225, undefined, t580, uint32_t(3)); })) * 0.5)); }); double way3_7451 = (p_7450 * ((num(b_7443) - num(a2_7442)) + full_7449));
return ((u_7447 > 106.0) ? null : made(SHAPE(13), {Value(dir_7448), Value(((dir_7448 > 0.0) ? (num(add(add(a2_7442, Value(20.0)), Value(way3_7451))) - full_7449) : ((num(b_7443) - 20.0) - way3_7451))), (truthy(k_7444) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 16883
Value w271(const Call& c) { (void)c;     Value R3_9224 = c[0]; 
return Value((truthy(get(R3_9224, NM(374), SITE(2430))) ? 1.0 : 0.0));
}
// function 19263
Value w324(const Call& c) { (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value L3_9498 = c.fn->held_()[1];  Value __9672 = c[0]; Value i_9673 = c[1]; Value l_9674 = c[2]; 
return Value((({ Value t4867 = ({ Value t4866 = add(i_9673, Value(0.5)); add(t4866, ({ const Value t4864 = r_9496; ({ const Value t4865[] = {Value((-0.14)), Value(0.14)}; invoke(t4864, NM(431), SITE(3031), t4865, uint32_t(2)); }); })); }); (num(t4867) / num(lengthOf(l_9674, SITE(3032)))); }) * num(L3_9498)));
}
// function 19057
Value w383(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9864 = c[0]; 
return f362(q2_9864, TX(188), REG_9429);
}
// blind 19539
Value f419(Value s2_9969, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value c2_9970 = f405(s2_9969, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double k_9971 = std::floor(((num(s2_9969) - num(get(c2_9970, NM(98), SITE(3366)))) / 20.0)); Value m3_9972 = ({ const Value t5236 = c2_9970; Value t5235 = get(t5236, NM(403), SITE(3367)); if (!truthy(t5235)) { t5235 = construct(global(NM(396), SITE(3369)), nullptr, uint32_t(0)); set(t5236, NM(403), t5235, SITE(3368)); } t5235; });
Value v_9973 = ({ const Value t5237 = m3_9972; ({ const Value t5238[] = {Value(k_9971)}; invoke(t5237, NM(176), SITE(3370), t5238, uint32_t(1)); }); });
if (({ Value t5239 = v_9973; equal(t5239, ({ 0.0; undefined; })); })) {
{
Value x_9974 = ({ const Value t5240[] = {Value(((k_9971 * 20.0) + 10.0)), Value(0.0), get(c2_9970, NM(171), SITE(3371))}; call(G.clamp4_222, undefined, t5240, uint32_t(3)); });
(void)({ const Value t5241 = m3_9972; ({ const Value t5242[] = {Value(k_9971), (v_9973 = Value(((std::fabs(num(element(({ const Value t5243 = c2_9970; ({ const Value t5244[] = {x_9974}; invoke(t5243, NM(438), SITE(3372), t5244, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5245 = c2_9970; ({ const Value t5246[] = {x_9974}; invoke(t5245, NM(428), SITE(3373), t5246, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5241, NM(179), SITE(3374), t5242, uint32_t(2)); }); });
}
}
return v_9973;
}
Value w419(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// bone2 25169
Value f534(Value p_10896, Value T4_10897, Value col_10898, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822) { Globals& G = *now_; 
if (truthy(few_10841->v)) {
return ({ ({ const Value t7337 = got_10842; ({ const Value t7338[] = {listed({p_10896, T4_10897, col_10898, Value(true)})}; invoke(t7337, NM(2), SITE(4991), t7338, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7339 = c2_10815; invoke(t7339, NM(159), SITE(4992), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = p_10896; ({ const Value t7341[] = {Value(function(w535, "", 2, {c2_10815}, 2))}; invoke(t7340, NM(21), SITE(4993), t7341, uint32_t(1)); }); });
if (big3_10828) {
{
(void)({ const Value t7342 = line8_10825; set(c2_10815, NM(158), t7342, SITE(4994)); t7342; });
(void)({ const Value t7343 = add(T4_10897, Value((1.3 * w_10822))); set(c2_10815, NM(162), t7343, SITE(4995)); t7343; });
(void)({ const Value t7344 = c2_10815; invoke(t7344, NM(163), SITE(4996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7345 = col_10898; set(c2_10815, NM(158), t7345, SITE(4997)); t7345; });
(void)({ const Value t7347 = ({ const Value t7346[] = {T4_10897, Value((1.1 * w_10822))}; call(G.max2_849, undefined, t7346, uint32_t(2)); }); set(c2_10815, NM(162), t7347, SITE(4998)); t7347; });
(void)({ const Value t7348 = c2_10815; invoke(t7348, NM(163), SITE(4999), nullptr, uint32_t(0)); });
return undefined;
}
Value w534(const Call& c) { (void)c; Box* few_10841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10842 = c.fn->held_()[1]; const Value c2_10815 = c.fn->held_()[2]; const bool big3_10828 = truthy(c.fn->held_()[3]); const Value line8_10825 = c.fn->held_()[4]; const double w_10822 = num(c.fn->held_()[5]); return Value(f534(c[0], c[1], c[2], few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822)); }
// broom 25722
Value w584(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7887 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.16)), Value(0.06)})}); f556(t7887, 0.03, ({ const Value t7886[] = {TX(368)}; call(tint4_10983, undefined, t7886, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7888[] = {listed({listed({add(x_10991, Value(0.1)), Value(0.12)}), listed({add(x_10991, Value(0.2)), Value(0.12)}), listed({add(x_10991, Value(0.3)), Value(0.0)}), listed({add(x_10991, Value(0.06)), Value(0.0)})}), ({ const Value t7889[] = {TX(369)}; call(tint4_10983, undefined, t7889, uint32_t(1)); })}; call(area5_10986, undefined, t7888, uint32_t(2)); });
return undefined;
}
// pistol 25758
Value w595(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7932 = listed({listed({x_10991, Value((num(y_10992) - 0.05))}), listed({add(x_10991, Value(0.01)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.17)), add(y_10992, Value(0.03))})}); f556(t7932, 0.045, ({ const Value t7931[] = {TX(376)}; call(tint4_10983, undefined, t7931, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// accordion 25867
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
Value a2_11045 = listed({add(element(S37_10988, 0.0), Value(0.06)), Value((num(element(S37_10988, 1.0)) - 0.44))}); Value W8_11046 = ({ const Value t8051[] = {Value(0.18), Value(({ Value t8052 = element(L3_10979, 0.0); (num(t8052) - num(element(a2_11045, 0.0))); }))}; call(G.max2_849, undefined, t8051, uint32_t(2)); });
{ double i_11047 = 0.0;
for (; (i_11047 < 5.0); (i_11047 = (i_11047 + 1.0))) {
(void)({ Value t8057 = ({ Value t8055 = add(element(a2_11045, 0.0), Value(0.06)); add(t8055, Value((({ double t8054 = i_11047; (t8054 * (num(W8_11046) - 0.06)); }) / 5.0))); }); Value t8058 = add(element(a2_11045, 1.0), Value(0.02)); double t8059 = ((num(W8_11046) - 0.06) / 5.0); f555(t8057, t8058, t8059, 0.3, ({ const Value t8056[] = {(truthy(double(i32(i_11047) & i32(1.0))) ? TX(412) : TX(413))}; call(tint4_10983, undefined, t8056, uint32_t(1)); }), Value(false), area5_10986); });
} }
(void)({ Value t8061 = element(a2_11045, 0.0); Value t8062 = element(a2_11045, 1.0); f555(t8061, t8062, 0.08, 0.34, ({ const Value t8060[] = {TX(75)}; call(tint4_10983, undefined, t8060, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t8064 = add(element(a2_11045, 0.0), W8_11046); Value t8065 = element(a2_11045, 1.0); f555(t8064, t8065, 0.08, 0.34, ({ const Value t8063[] = {TX(75)}; call(tint4_10983, undefined, t8063, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// function 26594
Value w667(const Call& c) { (void)c;     Value l_11290 = c[0]; 
return get(l_11290, NM(337), SITE(5838));
}
// iguana 28339
Value f723(Value c2_11745_p, Value x_11746, Value y_11747, Value m0_11748, Value o_11749) { Globals& G = *now_; Box* c2_11745 = box(c2_11745_p); 
(void)call(G.iguanaReady_945, undefined, nullptr, uint32_t(0));
Value K_11750 = f705(c2_11745->v, x_11746, y_11747, m0_11748, o_11749); const Value t10982 = K_11750; needObject(t10982); Value id_11751 = get(t10982, NM(49), SITE(7044)); Value T4_11752 = get(t10982, NM(830), SITE(7045)); Value base10_11753 = get(t10982, NM(88), SITE(7046)); Value near13_11754 = get(t10982, NM(197), SITE(7047)); Value fine_11755 = get(t10982, NM(832), SITE(7048)); Value close3_11756 = get(t10982, NM(833), SITE(7049)); Value al_11757 = get(t10982, NM(272), SITE(7050)); Value eat_11758 = get(t10982, NM(761), SITE(7051)); bool go4_11759 = ({ Value t10983 = get(o_11749, NM(111), SITE(7052)); !equal(t10983, ({ 0.0; undefined; })); }); double ph_11760 = (go4_11759 ? ({ Value t10984 = get(o_11749, NM(111), SITE(7053)); (num(t10984) / G.TAU17_919); }) : 0.0); Value bob_11761 = (truthy(({ const Value t10987 = ({ const Value t10986 = near13_11754; !truthy(t10986) ? t10986 : Value(!go4_11759); }); !truthy(t10987) ? t10987 : Value(!truthy(eat_11758)); })) ? ({ const Value t10985[] = {T4_11752, id_11751, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_907, undefined, t10985, uint32_t(8)); }) : Value(0.0)); double flap_11762 = ({ double t10988 = (0.35 + (0.65 * num(bob_11761))); (t10988 * (1.0 - (0.8 * num(eat_11758)))); }); Value dark5_11763 = ({ const Value t10989[] = {base10_11753, TX(588), Value(0.55)}; call(G.blend3_882, undefined, t10989, uint32_t(3)); }); Value pale2_11764 = ({ const Value t10990[] = {base10_11753, TX(589), Value(0.45)}; call(G.blend3_882, undefined, t10990, uint32_t(3)); }); double up6_11765 = (go4_11759 ? (0.012 * num(({ const Value t10991[] = {({ const Value t10992[] = {Value((ph_11760 * G.TAU17_919))}; call(G.sin4_920, undefined, t10992, uint32_t(1)); })}; call(G.abs3_924, undefined, t10991, uint32_t(1)); }))) : 0.0);

(void)f724(1.0, go4_11759, ph_11760, c2_11745, fine_11755, K_11750, base10_11753);
if (truthy(up6_11765)) {
(void)({ const Value t10993 = c2_11745->v; ({ const Value t10994[] = {Value(0.0), Value(up6_11765)}; invoke(t10993, NM(180), SITE(7054), t10994, uint32_t(2)); }); });
}
Value N8_11767 = listed({({ const Value t10995[] = {Value(0.245), Value(0.275), eat_11758}; call(G.mix3_223, undefined, t10995, uint32_t(3)); }), ({ const Value t10996[] = {Value(0.262), Value(0.175), eat_11758}; call(G.mix3_223, undefined, t10996, uint32_t(3)); })}); double turn5_11768 = ({ double t11002 = ({ double t10999 = (0.1 - (0.5 * num(eat_11758))); (t10999 + ({ double t10998 = (0.16 * num(bob_11761)); (t10998 * num(({ const Value t10997[] = {Value((num(T4_11752) * 7.5))}; call(G.sin4_920, undefined, t10997, uint32_t(1)); }))); })); }); (t11002 - (truthy(eat_11758) ? (0.08 * num(({ const Value t11000[] = {({ const Value t11001[] = {Value((num(T4_11752) * 5.0))}; call(G.sin4_920, undefined, t11001, uint32_t(1)); })}; call(G.abs3_924, undefined, t11000, uint32_t(1)); }))) : 0.0)); });
Box* A3_11769 = box(al_11757);

(void)({ Value t11003 = add(TX(572), get(K_11750, NM(48), SITE(7055))); Value t11004 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f726(t11003, t11004, Value(function(w728, "", 0, {fine_11755, Value(reinterpret_cast<uint64_t>(A3_11769), 0), K_11750, Value(reinterpret_cast<uint64_t>(c2_11745), 0), base10_11753, close3_11756}, 2)), c2_11745, base10_11753, fine_11755, near13_11754, close3_11756, al_11757, A3_11769, K_11750); });
Value chin_11772 = f729(0.135, (-0.036), N8_11767, turn5_11768); Value thr_11773 = f729((-0.02), (-0.05), N8_11767, turn5_11768);
(void)({ const Value t11005 = c2_11745->v; invoke(t11005, NM(159), SITE(7056), nullptr, uint32_t(0)); });
(void)({ Value t11007 = c2_11745->v; Value t11008 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11006[] = {Value(0.225), Value(0.17), eat_11758}; call(G.mix3_223, undefined, t11006, uint32_t(3)); })}), f729((-0.005), 0.0, N8_11767, turn5_11768)}); f652(t11007, t11008, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11009 = K_11750; ({ const Value t11010[] = {base10_11753}; invoke(t11009, NM(161), SITE(7057), t11010, uint32_t(1)); }); });
(void)({ const Value t11011 = c2_11745->v; invoke(t11011, NM(159), SITE(7058), nullptr, uint32_t(0)); });
(void)({ const Value t11012 = c2_11745->v; ({ const Value t11013[] = {element(chin_11772, 0.0), element(chin_11772, 1.0)}; invoke(t11012, NM(166), SITE(7059), t11013, uint32_t(2)); }); });
(void)({ const Value t11014 = c2_11745->v; ({ const Value t11015[] = {add(element(chin_11772, 0.0), Value(0.01)), ({ const Value t11016[] = {Value(0.03), Value(((num(element(chin_11772, 1.0)) - 0.06) - (0.05 * flap_11762)))}; call(G.max4_922, undefined, t11016, uint32_t(2)); }), Value((num(element(chin_11772, 0.0)) - 0.045)), ({ const Value t11017[] = {Value(0.012), Value(((num(element(chin_11772, 1.0)) - 0.075) - (0.085 * flap_11762)))}; call(G.max4_922, undefined, t11017, uint32_t(2)); })}; invoke(t11014, NM(212), SITE(7060), t11015, uint32_t(4)); }); });
(void)({ const Value t11018 = c2_11745->v; ({ const Value t11019[] = {Value((num(element(thr_11773, 0.0)) - 0.01)), ({ const Value t11020[] = {Value(0.02), Value(((num(element(thr_11773, 1.0)) - 0.05) - (0.05 * flap_11762)))}; call(G.max4_922, undefined, t11020, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11018, NM(212), SITE(7061), t11019, uint32_t(4)); }); });
(void)({ const Value t11021 = c2_11745->v; ({ const Value t11022[] = {element(thr_11773, 0.0), add(element(thr_11773, 1.0), Value(0.02))}; invoke(t11021, NM(165), SITE(7062), t11022, uint32_t(2)); }); });
(void)({ const Value t11023 = c2_11745->v; invoke(t11023, NM(164), SITE(7063), nullptr, uint32_t(0)); });
(void)({ const Value t11024 = K_11750; invoke(t11024, NM(47), SITE(7064), nullptr, uint32_t(0)); });
(void)({ const Value t11025 = K_11750; ({ const Value t11026[] = {({ const Value t11027[] = {base10_11753, TX(590), Value(0.3)}; call(G.blend3_882, undefined, t11027, uint32_t(3)); })}; invoke(t11025, NM(161), SITE(7065), t11026, uint32_t(1)); }); });
if (truthy(near13_11754)) {
{
(void)({ const Value t11028 = c2_11745->v; invoke(t11028, NM(159), SITE(7066), nullptr, uint32_t(0)); });
for (Walk t11029(listed({Value(0.2), Value(0.42), Value(0.64)})); t11029.next();) { Value k_11803 = t11029.now();
{
double X_11804 = ({ Value t11030 = add(element(chin_11772, 0.0), Value(0.004)); (num(t11030) - (0.02 * num(k_11803))); }); double Y_11805 = ({ Value t11031 = element(chin_11772, 1.0); (num(t11031) - ((0.09 + (0.1 * flap_11762)) * num(k_11803))); });
(void)({ const Value t11032 = c2_11745->v; ({ const Value t11033[] = {Value(X_11804), Value(Y_11805)}; invoke(t11032, NM(166), SITE(7067), t11033, uint32_t(2)); }); });
(void)({ const Value t11034 = c2_11745->v; ({ const Value t11035[] = {Value((X_11804 + 0.02)), Value((Y_11805 - 0.012))}; invoke(t11034, NM(165), SITE(7068), t11035, uint32_t(2)); }); });
(void)({ const Value t11036 = c2_11745->v; ({ const Value t11037[] = {Value((X_11804 - 0.003)), Value((Y_11805 - 0.02))}; invoke(t11036, NM(165), SITE(7069), t11037, uint32_t(2)); }); });
}
}
(void)({ const Value t11038 = K_11750; ({ const Value t11039[] = {({ const Value t11040[] = {base10_11753, TX(591), Value(0.4)}; call(G.blend3_882, undefined, t11040, uint32_t(3)); })}; invoke(t11038, NM(161), SITE(7070), t11039, uint32_t(1)); }); });
}
}
if (truthy(fine_11755)) {
{
Value a2_11806 = f729(0.035, 0.08, N8_11767, turn5_11768); Value b_11807 = listed({Value(0.14), Value(0.296)}); double n3_11808 = 8.0;
(void)({ const Value t11041 = c2_11745->v; invoke(t11041, NM(159), SITE(7071), nullptr, uint32_t(0)); });
{ double i_11809 = 0.0;
for (; (i_11809 <= n3_11808); (i_11809 = (i_11809 + 1.0))) {
{
double u_11810 = (i_11809 / n3_11808); Value X_11811 = ({ const Value t11043[] = {element(a2_11806, 0.0), element(b_11807, 0.0), Value(u_11810)}; call(G.mix3_223, undefined, t11043, uint32_t(3)); }); Value Y_11812 = ({ Value t11046 = ({ const Value t11044[] = {element(a2_11806, 1.0), element(b_11807, 1.0), Value(u_11810)}; call(G.mix3_223, undefined, t11044, uint32_t(3)); }); add(t11046, Value((0.012 * num(({ const Value t11045[] = {Value((u_11810 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11045, uint32_t(1)); }))))); }); double h4_11813 = (0.034 + (0.03 * u_11810));
(void)({ const Value t11047 = c2_11745->v; ({ const Value t11048[] = {add(X_11811, Value(0.012)), Value((num(Y_11812) - 0.012))}; invoke(t11047, NM(166), SITE(7072), t11048, uint32_t(2)); }); });
(void)({ const Value t11049 = c2_11745->v; ({ const Value t11050[] = {add(X_11811, Value(0.002)), add(Y_11812, Value((h4_11813 * 0.6))), Value((num(X_11811) - (h4_11813 * 0.6))), add(Y_11812, Value(h4_11813))}; invoke(t11049, NM(212), SITE(7073), t11050, uint32_t(4)); }); });
(void)({ const Value t11051 = c2_11745->v; ({ const Value t11052[] = {Value((num(X_11811) - 0.012)), add(Y_11812, Value((h4_11813 * 0.3))), Value((num(X_11811) - 0.012)), Value((num(Y_11812) - 0.012))}; invoke(t11051, NM(212), SITE(7074), t11052, uint32_t(4)); }); });
}
} }
(void)({ const Value t11053 = K_11750; ({ const Value t11054[] = {({ const Value t11055[] = {base10_11753, TX(592), Value(0.5)}; call(G.blend3_882, undefined, t11055, uint32_t(3)); })}; invoke(t11053, NM(161), SITE(7075), t11054, uint32_t(1)); }); });
}
}
(void)({ const Value t11056 = c2_11745->v; invoke(t11056, NM(31), SITE(7076), nullptr, uint32_t(0)); });
(void)({ const Value t11057 = c2_11745->v; ({ const Value t11058[] = {element(N8_11767, 0.0), element(N8_11767, 1.0)}; invoke(t11057, NM(180), SITE(7077), t11058, uint32_t(2)); }); });
(void)({ const Value t11059 = c2_11745->v; ({ const Value t11060[] = {Value(turn5_11768)}; invoke(t11059, NM(556), SITE(7078), t11060, uint32_t(1)); }); });
if (truthy(fine_11755)) {
{
(void)({ Value t11062 = c2_11745->v; ({ const double t11061 = (num(al_11757) * num(get(K_11750, NM(187), SITE(7079)))); set(t11062, NM(45), Value(t11061), SITE(7080)); t11061; }); });
(void)({ Value t11064 = c2_11745->v; ({ const Value t11063 = get(K_11750, NM(48), SITE(7081)); set(t11064, NM(158), t11063, SITE(7082)); t11063; }); });
(void)({ Value t11066 = c2_11745->v; ({ const double t11065 = (num(get(K_11750, NM(831), SITE(7083))) * 2.0); set(t11066, NM(162), Value(t11065), SITE(7084)); t11065; }); });
(void)({ const Value t11067 = c2_11745->v; ({ const Value t11068[] = {get(G.IG_944, NM(182), SITE(7085))}; invoke(t11067, NM(163), SITE(7086), t11068, uint32_t(1)); }); });
(void)({ const Value t11069 = al_11757; set(c2_11745->v, NM(45), t11069, SITE(7087)); t11069; });
}
}
Value hc_11774 = ({ const Value t11070[] = {base10_11753, TX(593), Value(0.12)}; call(G.blend3_882, undefined, t11070, uint32_t(3)); });
(void)({ const Value t11071 = hc_11774; set(c2_11745->v, NM(25), t11071, SITE(7088)); t11071; });
(void)({ const Value t11072 = c2_11745->v; ({ const Value t11073[] = {get(G.IG_944, NM(182), SITE(7089))}; invoke(t11072, NM(161), SITE(7090), t11073, uint32_t(1)); }); });
(void)({ const Value t11074 = c2_11745->v; invoke(t11074, NM(159), SITE(7091), nullptr, uint32_t(0)); });
(void)({ const Value t11075 = c2_11745->v; ({ const Value t11076[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_919)}; invoke(t11075, NM(160), SITE(7092), t11076, uint32_t(7)); }); });
(void)({ const Value t11077 = K_11750; ({ const Value t11078[] = {base10_11753}; invoke(t11077, NM(161), SITE(7093), t11078, uint32_t(1)); }); });
if (truthy(near13_11754)) {
{
(void)({ const Value t11079 = c2_11745->v; invoke(t11079, NM(159), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11080[] = {c2_11745->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_929, undefined, t11080, uint32_t(2)); });
(void)({ const Value t11081 = K_11750; ({ const Value t11082[] = {({ const Value t11083[] = {hc_11774, TX(594), Value(0.16)}; call(G.blend3_882, undefined, t11083, uint32_t(3)); })}; invoke(t11081, NM(161), SITE(7095), t11082, uint32_t(1)); }); });
(void)({ const Value t11084 = c2_11745->v; invoke(t11084, NM(159), SITE(7096), nullptr, uint32_t(0)); });
(void)({ const Value t11085 = c2_11745->v; ({ const Value t11086[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_919)}; invoke(t11085, NM(175), SITE(7097), t11086, uint32_t(5)); }); });
(void)({ const Value t11087 = K_11750; ({ const Value t11088[] = {pale2_11764}; invoke(t11087, NM(161), SITE(7098), t11088, uint32_t(1)); }); });
(void)({ const Value t11089 = K_11750; ({ const Value t11090[] = {TX(595), get(K_11750, NM(831), SITE(7099))}; invoke(t11089, NM(307), SITE(7100), t11090, uint32_t(2)); }); });
(void)({ const Value t11091 = c2_11745->v; invoke(t11091, NM(159), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11092 = c2_11745->v; ({ const Value t11093[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t11092, NM(160), SITE(7102), t11093, uint32_t(7)); }); });
(void)({ const Value t11094 = K_11750; ({ const Value t11095[] = {dark5_11763}; invoke(t11094, NM(161), SITE(7103), t11095, uint32_t(1)); }); });
(void)({ const Value t11096 = c2_11745->v; invoke(t11096, NM(159), SITE(7104), nullptr, uint32_t(0)); });
(void)({ const Value t11097 = c2_11745->v; ({ const Value t11098[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11758) ? (0.004 * num(({ const Value t11099[] = {Value((num(T4_11752) * 9.0))}; call(G.sin4_920, undefined, t11099, uint32_t(1)); }))) : 0.0)))}; invoke(t11097, NM(166), SITE(7105), t11098, uint32_t(2)); }); });
(void)({ const Value t11100 = c2_11745->v; ({ const Value t11101[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11100, NM(212), SITE(7106), t11101, uint32_t(4)); }); });
(void)({ const Value t11102 = K_11750; ({ const Value t11103[] = {TX(596), Value(0.006)}; invoke(t11102, NM(307), SITE(7107), t11103, uint32_t(2)); }); });
(void)({ const Value t11104 = c2_11745->v; invoke(t11104, NM(159), SITE(7108), nullptr, uint32_t(0)); });
(void)({ const Value t11105 = c2_11745->v; ({ const Value t11106[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_919)}; invoke(t11105, NM(175), SITE(7109), t11106, uint32_t(5)); }); });
(void)({ const Value t11107 = K_11750; ({ const Value t11108[] = {TX(597)}; invoke(t11107, NM(161), SITE(7110), t11108, uint32_t(1)); }); });
(void)({ const Value t11109 = c2_11745->v; invoke(t11109, NM(159), SITE(7111), nullptr, uint32_t(0)); });
(void)({ const Value t11110 = c2_11745->v; ({ const Value t11111[] = {Value(0.09), Value(0.058)}; invoke(t11110, NM(166), SITE(7112), t11111, uint32_t(2)); }); });
(void)({ const Value t11112 = c2_11745->v; ({ const Value t11113[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11112, NM(212), SITE(7113), t11113, uint32_t(4)); }); });
(void)({ const Value t11114 = K_11750; ({ const Value t11115[] = {dark5_11763, Value(0.008)}; invoke(t11114, NM(307), SITE(7114), t11115, uint32_t(2)); }); });
}
}
(void)({ const Value t11116 = K_11750; ({ const Value t11117[] = {Value(0.114), Value(0.04), Value(0.0125), TX(598)}; invoke(t11116, NM(805), SITE(7115), t11117, uint32_t(4)); }); });
(void)({ const Value t11118 = c2_11745->v; invoke(t11118, NM(38), SITE(7116), nullptr, uint32_t(0)); });
if (truthy(up6_11765)) {
(void)({ const Value t11119 = c2_11745->v; ({ const Value t11120[] = {Value(0.0), Value((-up6_11765))}; invoke(t11119, NM(180), SITE(7117), t11120, uint32_t(2)); }); });
}
(void)f724(0.0, go4_11759, ph_11760, c2_11745, fine_11755, K_11750, base10_11753);
if (truthy(fine_11755)) {
{
(void)({ const Value t11121 = c2_11745->v; invoke(t11121, NM(159), SITE(7118), nullptr, uint32_t(0)); });
(void)({ Value t11122 = c2_11745->v; Value t11123 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f652(t11122, t11123, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11124 = c2_11745->v; invoke(t11124, NM(38), SITE(7119), nullptr, uint32_t(0)); });
return undefined;
}
Value w723(const Call& c) { (void)c;  return Value(f723(c[0], c[1], c[2], c[3], c[4])); }
// beast 28773
Value f737(Value c2_11893, Value name_11894, Value x_11895, Value y_11896, Value m3_11897_p, Value o_11898) { Globals& G = *now_; Box* m3_11897 = box(m3_11897_p); if (missing(o_11898)) o_11898 = Value(object()); 
if (truthy(element(G.SITS_915, name_11894))) {
return ({ Value t11460 = ({ const Value t11458 = get(o_11898, NM(841), SITE(7270)); truthy(t11458) ? t11458 : element(G.SITS_915, name_11894); }); Value t11461 = m3_11897->v; f653(c2_11893, t11460, x_11895, y_11896, t11461, ({ Obj* t11459 = object(2); copyInto(t11459, o_11898); t11459->put(NM(769), Value(1.0)); Value{t11459}; })); });
}
if (truthy(element(G.KIN_899, name_11894))) {
return f653(c2_11893, name_11894, x_11895, y_11896, m3_11897->v, o_11898);
}
if (truthy(element(G.FOWL_917, name_11894))) {
return f692(c2_11893, name_11894, x_11895, y_11896, m3_11897->v, o_11898);
}
if (truthy(({ const Value t11462 = element(G.WILD_948, name_11894); !truthy(t11462) ? t11462 : Value(!truthy(get(o_11898, NM(641), SITE(7271)))); }))) {
return ({ const Value t11463 = G.WILD_948; const Value t11464 = element(t11463, name_11894); ({ const Value t11465[] = {c2_11893, x_11895, y_11896, m3_11897->v, o_11898}; call(t11464, t11463, t11465, uint32_t(5)); }); });
}
Value q2_11899 = ({ const Value t11466[] = {element(G.BEASTS_952, name_11894)}; call(G.ready2_953, undefined, t11466, uint32_t(1)); });
if (!truthy(q2_11899)) {
return undefined;
}
(void)(m3_11897->v = Value(({ Value t11468 = m3_11897->v; (num(t11468) * num(({ const Value t11467 = get(o_11898, NM(135), SITE(7272)); truthy(t11467) ? t11467 : Value(1.0); }))); })));
double w_11900 = ({ Value t11470 = ({ const Value t11469 = get(o_11898, NM(4), SITE(7273)); truthy(t11469) ? t11469 : Value(0.8); }); (num(t11470) / num(m3_11897->v)); }); bool step4_11901 = ({ Value t11471 = get(o_11898, NM(111), SITE(7274)); !equal(t11471, ({ 0.0; undefined; })); }); bool big3_11902 = (less(m3_11897->v, Value(5.0), 1) && !truthy(get(o_11898, NM(107), SITE(7275))));
(void)({ const Value t11472 = c2_11893; invoke(t11472, NM(31), SITE(7276), nullptr, uint32_t(0)); });
(void)({ const Value t11473 = c2_11893; ({ const Value t11474[] = {x_11895, y_11896}; invoke(t11473, NM(180), SITE(7277), t11474, uint32_t(2)); }); });
if (truthy(get(o_11898, NM(169), SITE(7278)))) {
(void)({ const Value t11475 = c2_11893; ({ const Value t11476[] = {Value((-num(get(o_11898, NM(169), SITE(7279)))))}; invoke(t11475, NM(556), SITE(7280), t11476, uint32_t(1)); }); });
}
(void)({ const Value t11477 = c2_11893; ({ const Value t11478[] = {Value(({ Value t11480 = ({ const Value t11479 = get(o_11898, NM(114), SITE(7281)); truthy(t11479) ? t11479 : Value(1.0); }); (num(t11480) * num(m3_11897->v)); })), Value((-num(m3_11897->v)))}; invoke(t11477, NM(155), SITE(7282), t11478, uint32_t(2)); }); });
(void)({ const Value t11482 = ({ const Value t11481 = TX(82); set(c2_11893, NM(157), t11481, SITE(7283)); t11481; }); set(c2_11893, NM(156), t11482, SITE(7284)); t11482; });
Value al_11903 = get(c2_11893, NM(45), SITE(7285));
if (truthy(({ const Value t11483 = get(o_11898, NM(764), SITE(7286)); !truthy(t11483) ? t11483 : get(q2_11899, NM(131), SITE(7287)); }))) {
(void)({ const Value t11484 = c2_11893; ({ const Value t11485[] = {Value(0.0), Value(((-num(({ const Value t11486 = global(NM(14), SITE(7288)); ({ Arr* t11487 = array(1); spread(t11487, ({ const Value t11488 = get(q2_11899, NM(131), SITE(7289)); ({ const Value t11489[] = {Value(function(w738, "", 1, {}, 2))}; invoke(t11488, NM(16), SITE(7290), t11489, uint32_t(1)); }); })); const Value t11487r = invoke(t11486, NM(287), SITE(7291), t11487->a, uint32_t(t11487->n)); keep(t11487); t11487r; }); }))) * 0.82))}; invoke(t11484, NM(180), SITE(7292), t11485, uint32_t(2)); }); });
}

if (truthy(get(q2_11899, NM(131), SITE(7293)))) {
{ double i_11919 = 0.0;
for (; ({ double t11491 = i_11919; less(Value(t11491), lengthOf(get(q2_11899, NM(131), SITE(7294)), SITE(7295)), 0); }); (void)(i_11919 = (i_11919 + 2.0))) {
(void)f739(i_11919, true, q2_11899, o_11898, c2_11893, m3_11897, step4_11901, big3_11902);
} }
}
if (truthy(get(o_11898, NM(762), SITE(7296)))) {
{
(void)({ const Value t11492 = c2_11893; invoke(t11492, NM(31), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11493 = c2_11893; ({ const Value t11494[] = {Value(0.2), Value((num(get(q2_11899, NM(428), SITE(7298))) * 0.55))}; invoke(t11493, NM(180), SITE(7299), t11494, uint32_t(2)); }); });
(void)({ const Value t11495 = c2_11893; ({ const Value t11496[] = {Value((0.36 * num(get(o_11898, NM(762), SITE(7300)))))}; invoke(t11495, NM(556), SITE(7301), t11496, uint32_t(1)); }); });
(void)({ const Value t11497 = c2_11893; ({ const Value t11498[] = {Value((-0.2)), Value(((-num(get(q2_11899, NM(428), SITE(7302)))) * 0.55))}; invoke(t11497, NM(180), SITE(7303), t11498, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11899, NM(122), SITE(7304)))) {
{
const Value t11499 = listOf(get(q2_11899, NM(122), SITE(7305))); Value X_11920 = element(t11499, 0.0); Value Y_11921 = element(t11499, 1.0); Value dx_11922 = element(t11499, 2.0); Value dy_11923 = element(t11499, 3.0); Value T4_11924 = element(t11499, 4.0); double s2_11925 = ({ double t11501 = ((std::sin((num(({ const Value t11500 = get(o_11898, NM(754), SITE(7306)); truthy(t11500) ? t11500 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11923))); (t11501 + (truthy(get(o_11898, NM(754), SITE(7307))) ? 0.02 : 0.0)); });
(void)({ const Value t11502 = c2_11893; invoke(t11502, NM(159), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11503 = c2_11893; ({ const Value t11504[] = {X_11920, Y_11921}; invoke(t11503, NM(166), SITE(7309), t11504, uint32_t(2)); }); });
(void)({ const Value t11505 = c2_11893; ({ const Value t11506[] = {add(X_11920, Value((num(dx_11922) * 1.2))), add(Y_11921, Value((num(dy_11923) * 0.4))), add(add(X_11920, dx_11922), Value(s2_11925)), add(Y_11921, dy_11923)}; invoke(t11505, NM(212), SITE(7310), t11506, uint32_t(4)); }); });
(void)({ const Value t11507 = get(o_11898, NM(161), SITE(7311)); set(c2_11893, NM(158), t11507, SITE(7312)); t11507; });
(void)({ const double t11508 = Jmax(num(T4_11924), (0.9 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11508), SITE(7313)); t11508; });
(void)({ const Value t11509 = c2_11893; invoke(t11509, NM(163), SITE(7314), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(762), SITE(7315)))) {
(void)({ const Value t11510 = c2_11893; invoke(t11510, NM(38), SITE(7316), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11899, NM(131), SITE(7317)))) {
{ double i_11926 = 1.0;
for (; ({ double t11512 = i_11926; less(Value(t11512), lengthOf(get(q2_11899, NM(131), SITE(7318)), SITE(7319)), 0); }); (void)(i_11926 = (i_11926 + 2.0))) {
(void)f739(i_11926, false, q2_11899, o_11898, c2_11893, m3_11897, step4_11901, big3_11902);
} }
}
if (truthy(get(o_11898, NM(762), SITE(7320)))) {
{
(void)({ const Value t11513 = c2_11893; invoke(t11513, NM(31), SITE(7321), nullptr, uint32_t(0)); });
(void)({ const Value t11514 = c2_11893; ({ const Value t11515[] = {Value(0.2), Value((num(get(q2_11899, NM(428), SITE(7322))) * 0.55))}; invoke(t11514, NM(180), SITE(7323), t11515, uint32_t(2)); }); });
(void)({ const Value t11516 = c2_11893; ({ const Value t11517[] = {Value((0.36 * num(get(o_11898, NM(762), SITE(7324)))))}; invoke(t11516, NM(556), SITE(7325), t11517, uint32_t(1)); }); });
(void)({ const Value t11518 = c2_11893; ({ const Value t11519[] = {Value((-0.2)), Value(((-num(get(q2_11899, NM(428), SITE(7326)))) * 0.55))}; invoke(t11518, NM(180), SITE(7327), t11519, uint32_t(2)); }); });
}
}
double dip2_11905 = ({ Value t11522 = ({ const Value t11520 = get(o_11898, NM(761), SITE(7328)); truthy(t11520) ? t11520 : Value(0.0); }); (num(t11522) * num(({ const Value t11521 = get(q2_11899, NM(842), SITE(7329)); truthy(t11521) ? t11521 : Value(0.0); }))); }); double long5_11906 = (1.0 + ({ Value t11525 = ({ const Value t11523 = get(o_11898, NM(761), SITE(7330)); truthy(t11523) ? t11523 : Value(0.0); }); (num(t11525) * num(({ const Value t11524 = get(q2_11899, NM(151), SITE(7331)); truthy(t11524) ? t11524 : Value(0.0); }))); })); double turn5_11907 = ({ double t11529 = ({ double t11528 = (-num(({ const Value t11526 = get(o_11898, NM(761), SITE(7332)); truthy(t11526) ? t11526 : Value(0.0); }))); (t11528 * num(({ const Value t11527 = get(q2_11899, NM(761), SITE(7333)); truthy(t11527) ? t11527 : Value(0.0); }))); }); (t11529 + (step4_11901 ? (std::sin((num(get(o_11898, NM(111), SITE(7334))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11530 = get(o_11898, NM(161), SITE(7335)); set(c2_11893, NM(25), t11530, SITE(7336)); t11530; });
(void)({ const Value t11531 = get(o_11898, NM(48), SITE(7337)); set(c2_11893, NM(158), t11531, SITE(7338)); t11531; });
(void)({ const double t11532 = (w_11900 * 2.0); set(c2_11893, NM(162), Value(t11532), SITE(7339)); t11532; });
if (big3_11902) {
{
(void)({ const double t11533 = (num(al_11903) * 0.7); set(c2_11893, NM(45), Value(t11533), SITE(7340)); t11533; });
(void)({ const Value t11534 = c2_11893; ({ const Value t11535[] = {get(q2_11899, NM(96), SITE(7341))}; invoke(t11534, NM(163), SITE(7342), t11535, uint32_t(1)); }); });
if (truthy(get(q2_11899, NM(182), SITE(7343)))) {
{
(void)({ const Value t11536 = c2_11893; invoke(t11536, NM(31), SITE(7344), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_11893; ({ const Value t11538[] = {element(get(q2_11899, NM(221), SITE(7345)), 0.0), Value((num(element(get(q2_11899, NM(221), SITE(7346)), 1.0)) - dip2_11905))}; invoke(t11537, NM(180), SITE(7347), t11538, uint32_t(2)); }); });
(void)({ const Value t11539 = c2_11893; ({ const Value t11540[] = {Value(1.0), Value(long5_11906)}; invoke(t11539, NM(155), SITE(7348), t11540, uint32_t(2)); }); });
(void)({ const Value t11541 = c2_11893; ({ const Value t11542[] = {Value(turn5_11907)}; invoke(t11541, NM(556), SITE(7349), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = c2_11893; ({ const Value t11544[] = {get(q2_11899, NM(182), SITE(7350))}; invoke(t11543, NM(163), SITE(7351), t11544, uint32_t(1)); }); });
(void)({ const Value t11545 = c2_11893; invoke(t11545, NM(38), SITE(7352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11546 = al_11903; set(c2_11893, NM(45), t11546, SITE(7353)); t11546; });
}
}
(void)({ const Value t11547 = c2_11893; ({ const Value t11548[] = {get(q2_11899, NM(96), SITE(7354))}; invoke(t11547, NM(161), SITE(7355), t11548, uint32_t(1)); }); });
if (less(m3_11897->v, Value(16.0), 1)) {
{
(void)({ const Value t11550 = ({ const Value t11549[] = {c2_11893, q2_11899}; call(G.veil_961, undefined, t11549, uint32_t(2)); }); set(c2_11893, NM(25), t11550, SITE(7356)); t11550; });
(void)({ const Value t11551 = c2_11893; ({ const Value t11552[] = {get(q2_11899, NM(96), SITE(7357))}; invoke(t11551, NM(161), SITE(7358), t11552, uint32_t(1)); }); });
}
}
Value see3_11908 = ({ const bool t11554 = (({ Value t11553 = m3_11897->v; (num(t11553) * num(get(q2_11899, NM(428), SITE(7359)))); }) > 9.0); !t11554 ? Value(t11554) : element(G.EYES_957, name_11894); });
if (truthy(({ const Value t11555 = see3_11908; !truthy(t11555) ? t11555 : Value(!truthy(get(q2_11899, NM(182), SITE(7360)))); }))) {
(void)({ const Value t11556[] = {c2_11893, see3_11908, m3_11897->v, o_11898}; call(G.eye_962, undefined, t11556, uint32_t(4)); });
}
if (truthy(get(o_11898, NM(641), SITE(7361)))) {
{
Value e_11927 = get(q2_11899, NM(428), SITE(7362)); bool sits_11928 = !truthy(get(q2_11899, NM(131), SITE(7363))); Value Y_11929 = ({ const Value t11557 = get(q2_11899, NM(533), SITE(7364)); truthy(t11557) ? t11557 : Value((0.8 * num(e_11927))); });
(void)({ const Value t11558 = c2_11893; invoke(t11558, NM(159), SITE(7365), nullptr, uint32_t(0)); });
if (sits_11928) {
{
(void)({ const Value t11559 = c2_11893; ({ const Value t11560[] = {Value(((-0.3) * num(e_11927))), Value((0.5 * num(e_11927)))}; invoke(t11559, NM(166), SITE(7366), t11560, uint32_t(2)); }); });
(void)({ const Value t11561 = c2_11893; ({ const Value t11562[] = {Value(((-0.12) * num(e_11927))), Value((0.74 * num(e_11927)))}; invoke(t11561, NM(165), SITE(7367), t11562, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11563 = c2_11893; ({ const Value t11564[] = {Value(((-0.28) * num(e_11927))), add(Y_11929, Value(0.01))}; invoke(t11563, NM(166), SITE(7368), t11564, uint32_t(2)); }); });
(void)({ const Value t11565 = c2_11893; ({ const Value t11566[] = {Value((0.06 * num(e_11927))), add(Y_11929, Value(0.015))}; invoke(t11565, NM(165), SITE(7369), t11566, uint32_t(2)); }); });
}
}
(void)({ const Value t11567 = get(get(o_11898, NM(641), SITE(7370)), NM(147), SITE(7371)); set(c2_11893, NM(158), t11567, SITE(7372)); t11567; });
(void)({ const double t11569 = ({ double t11568 = ((0.075 * num(e_11927)) + 0.015); Jmax(t11568, (1.2 / num(m3_11897->v))); }); set(c2_11893, NM(162), Value(t11569), SITE(7373)); t11569; });
(void)({ const Value t11570 = c2_11893; invoke(t11570, NM(163), SITE(7374), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11572 = ({ const Value t11571 = get(get(o_11898, NM(641), SITE(7375)), NM(580), SITE(7376)); !truthy(t11571) ? t11571 : Value(big3_11902); }); !truthy(t11572) ? t11572 : Value(!sits_11928); }))) {
{
(void)({ const Value t11573 = c2_11893; invoke(t11573, NM(159), SITE(7377), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_11893; ({ const Value t11575[] = {Value(((-0.4) * num(e_11927))), Value((0.6 * num(e_11927)))}; invoke(t11574, NM(166), SITE(7378), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_11893; ({ const Value t11577[] = {Value((0.36 * num(e_11927))), Value((0.57 * num(e_11927)))}; invoke(t11576, NM(165), SITE(7379), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = get(get(o_11898, NM(641), SITE(7380)), NM(580), SITE(7381)); set(c2_11893, NM(158), t11578, SITE(7382)); t11578; });
(void)({ const double t11580 = ({ double t11579 = (0.03 * num(e_11927)); Jmax(t11579, (0.8 / num(m3_11897->v))); }); set(c2_11893, NM(162), Value(t11580), SITE(7383)); t11580; });
(void)({ const Value t11581 = c2_11893; invoke(t11581, NM(163), SITE(7384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11582 = TX(82); set(c2_11893, NM(157), t11582, SITE(7385)); t11582; });
}
}
if (truthy(({ const Value t11584 = ({ const Value t11583 = get(q2_11899, NM(235), SITE(7386)); !truthy(t11583) ? t11583 : get(o_11898, NM(757), SITE(7387)); }); !truthy(t11584) ? t11584 : Value(!truthy(get(o_11898, NM(641), SITE(7388)))); }))) {
{
(void)({ const Value t11585 = get(o_11898, NM(757), SITE(7389)); set(c2_11893, NM(25), t11585, SITE(7390)); t11585; });
(void)({ const Value t11586 = c2_11893; ({ const Value t11587[] = {get(q2_11899, NM(235), SITE(7391))}; invoke(t11586, NM(161), SITE(7392), t11587, uint32_t(1)); }); });
}
}
(void)({ const double t11588 = w_11900; set(c2_11893, NM(162), Value(t11588), SITE(7393)); t11588; });
if (truthy(({ const Value t11589 = get(q2_11899, NM(843), SITE(7394)); !truthy(t11589) ? t11589 : Value(big3_11902); }))) {
(void)({ const Value t11590 = c2_11893; ({ const Value t11591[] = {get(q2_11899, NM(843), SITE(7395))}; invoke(t11590, NM(163), SITE(7396), t11591, uint32_t(1)); }); });
}
if (truthy(get(q2_11899, NM(795), SITE(7397)))) {
for (Walk t11592(get(q2_11899, NM(795), SITE(7398))); t11592.next();) { const Value t11593 = listOf(t11592.now()); Value X_11930 = element(t11593, 0.0); Value Y_11931 = element(t11593, 1.0); Value R3_11932 = element(t11593, 2.0);
{
if (truthy(({ const Value t11594 = get(o_11898, NM(764), SITE(7399)); !truthy(t11594) ? t11594 : Value(less(Y_11931, Value((num(get(q2_11899, NM(428), SITE(7400))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11595 = c2_11893; invoke(t11595, NM(159), SITE(7401), nullptr, uint32_t(0)); });
(void)({ const Value t11596 = c2_11893; ({ const Value t11597[] = {X_11930, Y_11931, R3_11932, Value(0.0), Value(G.TAU18_949)}; invoke(t11596, NM(175), SITE(7402), t11597, uint32_t(5)); }); });
(void)({ const Value t11598 = get(o_11898, NM(161), SITE(7403)); set(c2_11893, NM(25), t11598, SITE(7404)); t11598; });
(void)({ const Value t11599 = c2_11893; invoke(t11599, NM(161), SITE(7405), nullptr, uint32_t(0)); });
if (big3_11902) {
(void)({ const Value t11600 = c2_11893; invoke(t11600, NM(163), SITE(7406), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11899, NM(182), SITE(7407)))) {
{
(void)({ const Value t11601 = c2_11893; invoke(t11601, NM(31), SITE(7408), nullptr, uint32_t(0)); });
(void)({ const Value t11602 = c2_11893; ({ const Value t11603[] = {element(get(q2_11899, NM(221), SITE(7409)), 0.0), Value((num(element(get(q2_11899, NM(221), SITE(7410)), 1.0)) - dip2_11905))}; invoke(t11602, NM(180), SITE(7411), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_11893; ({ const Value t11605[] = {Value(1.0), Value(long5_11906)}; invoke(t11604, NM(155), SITE(7412), t11605, uint32_t(2)); }); });
(void)({ const Value t11606 = c2_11893; ({ const Value t11607[] = {Value(turn5_11907)}; invoke(t11606, NM(556), SITE(7413), t11607, uint32_t(1)); }); });
(void)({ const Value t11610 = ({ const Value t11609 = get(o_11898, NM(541), SITE(7414)); truthy(t11609) ? t11609 : (truthy(get(q2_11899, NM(203), SITE(7418))) ? ({ const Value t11608 = get(o_11898, NM(757), SITE(7415)); truthy(t11608) ? t11608 : get(o_11898, NM(161), SITE(7416)); }) : get(o_11898, NM(161), SITE(7417))); }); set(c2_11893, NM(25), t11610, SITE(7419)); t11610; });
(void)({ const Value t11611 = c2_11893; ({ const Value t11612[] = {get(q2_11899, NM(182), SITE(7420))}; invoke(t11611, NM(161), SITE(7421), t11612, uint32_t(1)); }); });
if (truthy(({ const bool t11613 = big3_11902; !t11613 ? Value(t11613) : element(G.FACE2_960, name_11894); }))) {
{
const Value t11614 = listOf(element(G.FACE2_960, name_11894)); Value f3_11933 = element(t11614, 0.0); Value X_11934 = element(t11614, 1.0); Value Y_11935 = element(t11614, 2.0); Value R3_11936 = element(t11614, 3.0);
(void)({ const Value t11615 = TX(616); set(c2_11893, NM(25), t11615, SITE(7422)); t11615; });
(void)({ const Value t11616 = c2_11893; ({ const Value t11617[] = {({ const Value t11619 = f3_11933; Value t11618 = get(t11619, NM(221), SITE(7423)); if (!truthy(t11618)) { t11618 = ({ const Value t11620[] = {get(f3_11933, NM(217), SITE(7425))}; call(G.P7_951, undefined, t11620, uint32_t(1)); }); set(t11619, NM(221), t11618, SITE(7424)); } t11618; })}; invoke(t11616, NM(161), SITE(7426), t11617, uint32_t(1)); }); });
(void)({ const Value t11621 = c2_11893; invoke(t11621, NM(159), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11622 = c2_11893; ({ const Value t11623[] = {X_11934, Y_11935, R3_11936, Value(0.0), Value(G.TAU18_949)}; invoke(t11622, NM(175), SITE(7428), t11623, uint32_t(5)); }); });
(void)({ const Value t11624 = TX(617); set(c2_11893, NM(25), t11624, SITE(7429)); t11624; });
(void)({ const Value t11625 = c2_11893; invoke(t11625, NM(161), SITE(7430), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11899, NM(787), SITE(7431)))) {
{
(void)({ const double t11626 = Jmax(0.075, (1.5 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11626), SITE(7432)); t11626; });
(void)({ const Value t11628 = ({ const Value t11627 = get(o_11898, NM(787), SITE(7433)); truthy(t11627) ? t11627 : get(o_11898, NM(48), SITE(7434)); }); set(c2_11893, NM(158), t11628, SITE(7435)); t11628; });
(void)({ const Value t11629 = c2_11893; ({ const Value t11630[] = {get(q2_11899, NM(787), SITE(7436))}; invoke(t11629, NM(163), SITE(7437), t11630, uint32_t(1)); }); });
}
}
if (truthy(see3_11908)) {
(void)({ const Value t11631[] = {c2_11893, see3_11908, m3_11897->v, o_11898}; call(G.eye_962, undefined, t11631, uint32_t(4)); });
}
if (truthy(get(q2_11899, NM(768), SITE(7438)))) {
{
(void)({ const double t11632 = Jmax(w_11900, 0.03); set(c2_11893, NM(162), Value(t11632), SITE(7439)); t11632; });
(void)({ const Value t11634 = ({ const Value t11633 = get(o_11898, NM(787), SITE(7440)); truthy(t11633) ? t11633 : get(o_11898, NM(48), SITE(7441)); }); set(c2_11893, NM(158), t11634, SITE(7442)); t11634; });
(void)({ const Value t11635 = c2_11893; ({ const Value t11636[] = {get(q2_11899, NM(768), SITE(7443))}; invoke(t11635, NM(163), SITE(7444), t11636, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11637 = get(q2_11899, NM(785), SITE(7445)); !truthy(t11637) ? t11637 : get(o_11898, NM(785), SITE(7446)); }))) {
{
(void)({ const Value t11638 = get(o_11898, NM(785), SITE(7447)); set(c2_11893, NM(25), t11638, SITE(7448)); t11638; });
(void)({ const Value t11639 = c2_11893; invoke(t11639, NM(159), SITE(7449), nullptr, uint32_t(0)); });
(void)({ const Value t11640 = c2_11893; ({ const Value t11641[] = {element(get(q2_11899, NM(785), SITE(7450)), 0.0), element(get(q2_11899, NM(785), SITE(7451)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11897->v)))), Value(0.0), Value(G.TAU18_949)}; invoke(t11640, NM(175), SITE(7452), t11641, uint32_t(5)); }); });
(void)({ const Value t11642 = c2_11893; invoke(t11642, NM(161), SITE(7453), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(641), SITE(7454)))) {
{
const Value t11647 = listOf(({ const Value t11644 = q2_11899; Value t11643 = get(t11644, NM(844), SITE(7455)); if (!truthy(t11643)) { t11643 = ({ const Value t11645[] = {({ const Value t11646 = get(q2_11899, NM(845), SITE(7457)); truthy(t11646) ? t11646 : TX(2); })}; call(G.dome_954, undefined, t11645, uint32_t(1)); }); set(t11644, NM(844), t11643, SITE(7456)); } t11643; })); Value X_11937 = element(t11647, 0.0); Value Y_11938 = element(t11647, 1.0); Value R3_11939 = element(t11647, 2.0);
(void)({ const Value t11648 = c2_11893; invoke(t11648, NM(159), SITE(7458), nullptr, uint32_t(0)); });
(void)({ const Value t11649 = c2_11893; ({ const Value t11650[] = {X_11937, Y_11938, R3_11939, Value(0.0), Value(G.TAU18_949)}; invoke(t11649, NM(175), SITE(7459), t11650, uint32_t(5)); }); });
(void)({ const Value t11651 = TX(520); set(c2_11893, NM(25), t11651, SITE(7460)); t11651; });
(void)({ const Value t11652 = c2_11893; invoke(t11652, NM(161), SITE(7461), nullptr, uint32_t(0)); });
(void)({ const Value t11653 = TX(323); set(c2_11893, NM(158), t11653, SITE(7462)); t11653; });
(void)({ const double t11654 = Jmax(0.011, (0.8 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11654), SITE(7463)); t11654; });
(void)({ const Value t11655 = c2_11893; invoke(t11655, NM(163), SITE(7464), nullptr, uint32_t(0)); });
if (big3_11902) {
{
(void)({ const Value t11656 = c2_11893; invoke(t11656, NM(159), SITE(7465), nullptr, uint32_t(0)); });
(void)({ const Value t11657 = c2_11893; ({ const Value t11658[] = {X_11937, Y_11938, Value((num(R3_11939) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11657, NM(175), SITE(7466), t11658, uint32_t(5)); }); });
(void)({ const Value t11659 = TX(324); set(c2_11893, NM(158), t11659, SITE(7467)); t11659; });
(void)({ const double t11660 = Jmax(0.014, (0.9 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11660), SITE(7468)); t11660; });
(void)({ const Value t11661 = c2_11893; invoke(t11661, NM(163), SITE(7469), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11662 = c2_11893; invoke(t11662, NM(38), SITE(7470), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(762), SITE(7471)))) {
(void)({ const Value t11663 = c2_11893; invoke(t11663, NM(38), SITE(7472), nullptr, uint32_t(0)); });
}
(void)({ const Value t11664 = c2_11893; invoke(t11664, NM(38), SITE(7473), nullptr, uint32_t(0)); });
return undefined;
}
Value w737(const Call& c) { (void)c;  return Value(f737(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 29899
Value w777(const Call& c) { (void)c;     Value v_12227 = c[0]; 
return Value((num(v_12227) * 0.8));
}
// Y 30207
Value w811(const Call& c) { (void)c;   const Value PY_12419 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2]; const double m3_12426 = num(c.fn->held_()[3]); const Value level2_12413 = c.fn->held_()[4]; const Value world_12415 = c.fn->held_()[5];  Value y_12428 = c[0]; Value t12784 = c[1]; if (t12784.undef()) t12784 = Value(0.0); Value x_12429 = t12784; 
return Value(({ Value t12786 = ({ const Value t12785[] = {f808(add(get(i_12411, NM(77), SITE(8194)), x_12429), level2_12413, world_12415), z_12425}; call(PY_12419, undefined, t12785, uint32_t(2)); }); (num(t12786) - (num(y_12428) * m3_12426)); }));
}
// run9 30920
Value f847(Value z_12612, double al_12613, double w_12614, Value c2_12572, double n3_12585, Value XS_12584, Value css12_12574, Value mark_12591, Value PX_12577, Value PY_12578, Value world_12573) { 
(void)({ const Value t13237 = c2_12572; invoke(t13237, NM(159), SITE(8519), nullptr, uint32_t(0)); });
{ double q2_12615 = 0.0;
for (; (q2_12615 <= n3_12585); (q2_12615 = (q2_12615 + 1.0))) {
{
Value X_12616 = element(XS_12584, q2_12615);
(void)({ const Value t13239 = c2_12572; const Value t13240 = element(t13239, (truthy(q2_12615) ? TX(102) : TX(103))); ({ Arr* t13241 = array(1); spread(t13241, f842(X_12616, ({ const Value t13242[] = {X_12616}; call(z_12612, undefined, t13242, uint32_t(1)); }), PX_12577, PY_12578, world_12573)); const Value t13241r = call(t13240, t13239, t13241->a, uint32_t(t13241->n)); keep(t13241); t13241r; }); });
}
} }
(void)({ const Value t13244 = ({ const Value t13243[] = {mark_12591, Value(al_12613)}; call(css12_12574, undefined, t13243, uint32_t(2)); }); set(c2_12572, NM(158), t13244, SITE(8520)); t13244; });
(void)({ const double t13245 = w_12614; set(c2_12572, NM(162), Value(t13245), SITE(8521)); t13245; });
(void)({ const Value t13246 = c2_12572; invoke(t13246, NM(163), SITE(8522), nullptr, uint32_t(0)); });
return undefined;
}
// dark5 31048
Value f879(Value q2_12751, Value mixc16_12730, Value L3_12731) { 
return ({ const Value t13516[] = {q2_12751, get(L3_12731, NM(78), SITE(8698)), Value((0.5 * (1.0 - num(get(L3_12731, NM(263), SITE(8699))))))}; call(mixc16_12730, undefined, t13516, uint32_t(3)); });
}
// function 31514
Value w904(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0];  Value a2_12879 = c[0]; Value i_12880 = c[1]; 
return ({ const Value t14069 = Value(function(w905, "", 0, {S37_12866, i_12880, a2_12879}, 0)); call(t14069, undefined, nullptr, uint32_t(0)); });
}
// function 31577
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12900 = c[0]; 
Value a2_12901 = ({ const Value t14215 = S37_12900; ({ const Value t14216[] = {TX(672)}; invoke(t14215, NM(920), SITE(9022), t14216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14217 = a2_12901; ({ const Value t14218[] = {get(S37_12900, NM(7), SITE(9023)), get(S37_12900, NM(108), SITE(9024))}; invoke(t14217, NM(918), SITE(9025), t14218, uint32_t(2)); }); })});
Value l_12902 = ({ const Value t14219 = S37_12900; ({ const Value t14220[] = {TX(937), get(S37_12900, NM(7), SITE(9026)), Value((num(get(S37_12900, NM(108), SITE(9027))) - 0.02)), made(SHAPE(189), {TX(938)})}; invoke(t14219, NM(927), SITE(9028), t14220, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14221 = a2_12901; ({ const Value t14222[] = {TX(766), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14221, NM(922), SITE(9029), t14222, uint32_t(3)); }); })});
Value t_12903 = ({ const Value t14223 = S37_12900; ({ const Value t14224[] = {TX(939), add(get(S37_12900, NM(7), SITE(9030)), Value(0.3)), Value((num(get(S37_12900, NM(108), SITE(9031))) - 0.06)), made(SHAPE(190), {TX(940), Value(0.8), Value(0.28)})}; invoke(t14223, NM(927), SITE(9032), t14224, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14225 = a2_12901; ({ const Value t14226[] = {TX(816), Value(1.6)}; invoke(t14225, NM(922), SITE(9033), t14226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12901; ({ const Value t14228[] = {Value((num(element(get(S37_12900, NM(322), SITE(9034)), 0.0)) - 1.0)), get(S37_12900, NM(108), SITE(9035))}; invoke(t14227, NM(918), SITE(9036), t14228, uint32_t(2)); }); })});
Value b_12904 = ({ const Value t14229 = S37_12900; ({ const Value t14230[] = {TX(671), TX(9)}; invoke(t14229, NM(920), SITE(9037), t14230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14231 = b_12904; ({ const Value t14232[] = {add(get(S37_12900, NM(7), SITE(9038)), Value(1.0)), get(S37_12900, NM(108), SITE(9039))}; invoke(t14231, NM(918), SITE(9040), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = b_12904; ({ const Value t14234[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14233, NM(922), SITE(9041), t14234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14235 = b_12904; ({ const Value t14236[] = {TX(941), Value(3.0)}; invoke(t14235, NM(922), SITE(9042), t14236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14237 = a2_12901; ({ const Value t14238[] = {Value((num(get(S37_12900, NM(7), SITE(9043))) - 1.2)), get(S37_12900, NM(108), SITE(9044))}; invoke(t14237, NM(918), SITE(9045), t14238, uint32_t(2)); }); })});
(void)({ const double t14239 = 1.0; set(a2_12901, NM(114), Value(t14239), SITE(9046)); t14239; });
(void)(co_await Each{({ const Value t14240 = S37_12900; ({ const Value t14241[] = {({ const Value t14242 = a2_12901; ({ const Value t14243[] = {TX(923), Value(3.0)}; invoke(t14242, NM(922), SITE(9047), t14243, uint32_t(2)); }); }), ({ const Value t14244 = b_12904; ({ const Value t14245[] = {TX(923), Value(3.0)}; invoke(t14244, NM(922), SITE(9048), t14245, uint32_t(2)); }); })}; invoke(t14240, NM(270), SITE(9049), t14241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14246 = a2_12901; ({ const Value t14247[] = {TX(470), Value(2.0)}; invoke(t14246, NM(922), SITE(9050), t14247, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14248 = S37_12900; ({ const Value t14249[] = {({ const Value t14250 = b_12904; ({ const Value t14251[] = {Value(1.0)}; invoke(t14250, NM(924), SITE(9051), t14251, uint32_t(1)); }); }), ({ const Value t14252 = a2_12901; ({ const Value t14253[] = {TX(942), Value(12.0)}; invoke(t14252, NM(922), SITE(9052), t14253, uint32_t(2)); }); })}; invoke(t14248, NM(270), SITE(9053), t14249, uint32_t(2)); }); })});
(void)({ const bool t14255 = ({ const bool t14254 = true; set(t_12903, NM(928), Value(t14254), SITE(9054)); t14254; }); set(l_12902, NM(928), Value(t14255), SITE(9055)); t14255; });
(void)(co_await Each{({ const Value t14256 = a2_12901; ({ const Value t14257[] = {Value((-1.0))}; invoke(t14256, NM(924), SITE(9056), t14257, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32324
Value w1048(const Call& c) { (void)c;     Value a2_13172 = c[0]; 
return ({ const Value t15830 = a2_13172; ({ const Value t15831[] = {TX(731), Value(2.0)}; invoke(t15830, NM(922), SITE(10144), t15831, uint32_t(2)); }); });
}
// function 33088
Value w1157(const Call& c) { (void)c;     Value a2_13424 = c[0]; Value i_13425 = c[1]; 
return ({ const Value t17710 = a2_13424; ({ const Value t17711[] = {(truthy(i_13425) ? TX(941) : TX(60)), Value(2.0), made(SHAPE(183), {Value((truthy(i_13425) ? (-1.0) : 1.0))})}; invoke(t17710, NM(922), SITE(11373), t17711, uint32_t(3)); }); });
}
// function 33678
Value w1215(const Call& c) { (void)c;   const Value S37_13538 = c.fn->held_()[0];  Value a2_13543 = c[0]; Value i_13544 = c[1]; 
return ({ const Value t18826 = a2_13543; ({ const Value t18827[] = {add(add(get(S37_13538, NM(7), SITE(12192)), Value(2.0)), i_13544), get(S37_13538, NM(108), SITE(12193))}; invoke(t18826, NM(918), SITE(12194), t18827, uint32_t(2)); }); });
}
// function 33874
Value w1245(const Call& c) { (void)c;   const Value S37_13594 = c.fn->held_()[0]; const Value t0_13609 = c.fn->held_()[1]; const Value secs_13607 = c.fn->held_()[2];   
return ({ const Value t19207 = get(S37_13594, NM(533), SITE(12459)); truthy(t19207) ? t19207 : Value(less(Value((num(get(S37_13594, NM(122), SITE(12460))) - num(t0_13609))), secs_13607, 1)); });
}
// function 34539
static Sleeper g1316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value g_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20518 = S37_13804; ({ const Value t20519[] = {Value(0.8)}; invoke(t20518, NM(856), SITE(13276), t20519, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20520 = g_13808; ({ const Value t20521[] = {Value((-1.0)), made(SHAPE(181), {Value(0.95)})}; invoke(t20520, NM(924), SITE(13277), t20521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34617
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13860 = c[0]; 
Value from3_13861 = ({ const Value t20651 = S37_13860; ({ const Value t20652[] = {TX(12), TX(9)}; invoke(t20651, NM(919), SITE(13347), t20652, uint32_t(2)); }); }); Value o_13862 = ({ const Value t20653 = S37_13860; ({ const Value t20654[] = {({ const Value t20655 = S37_13860; ({ const Value t20656[] = {TX(886), TX(672), TX(718), TX(671), TX(39)}; invoke(t20655, NM(919), SITE(13348), t20656, uint32_t(5)); }); }), from3_13861}; invoke(t20653, NM(920), SITE(13349), t20654, uint32_t(2)); }); }); Value d_13863 = ({ const Value t20657 = S37_13860; ({ const Value t20658[] = {({ const Value t20659 = S37_13860; ({ const Value t20660[] = {G.DOGS_1122}; invoke(t20659, NM(919), SITE(13350), t20660, uint32_t(1)); }); }), o_13862}; invoke(t20657, NM(921), SITE(13351), t20658, uint32_t(2)); }); });
(void)({ const Value t20661 = ({ 0.0; undefined; }); set(o_13862, NM(57), t20661, SITE(13352)); t20661; });
(void)(co_await Each{({ const Value t20662 = o_13862; ({ const Value t20663[] = {get(S37_13860, NM(7), SITE(13353)), get(S37_13860, NM(108), SITE(13354)), G.slow2_1121}; invoke(t20662, NM(918), SITE(13355), t20663, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20664 = S37_13860; ({ const Value t20665[] = {({ const Value t20666[] = {S37_13860, d_13863, ({ const Value t20667 = S37_13860; ({ const Value t20668[] = {Value(2.0), Value(3.0)}; invoke(t20667, NM(919), SITE(13356), t20668, uint32_t(2)); }); })}; call(G.sniff_6073, undefined, t20666, uint32_t(3)); }), ({ const Value t20669 = o_13862; ({ const Value t20670[] = {({ const Value t20671 = S37_13860; ({ const Value t20672[] = {TX(59), TX(762), TX(60)}; invoke(t20671, NM(919), SITE(13357), t20672, uint32_t(3)); }); }), Value(6.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t20669, NM(922), SITE(13358), t20670, uint32_t(3)); }); })}; invoke(t20664, NM(270), SITE(13359), t20665, uint32_t(2)); }); })});
if (truthy(({ const Value t20673 = S37_13860; ({ const Value t20674[] = {Value(0.5)}; invoke(t20673, NM(221), SITE(13360), t20674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20675 = o_13862; ({ const Value t20676[] = {({ Value t20677 = get(S37_13860, NM(7), SITE(13361)); add(t20677, Value((num(get(o_13862, NM(114), SITE(13362))) * 1.6))); }), get(S37_13860, NM(108), SITE(13363)), G.slow2_1121}; invoke(t20675, NM(918), SITE(13364), t20676, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20678 = S37_13860; ({ const Value t20679[] = {({ const Value t20680[] = {S37_13860, d_13863, Value(2.0)}; call(G.sniff_6073, undefined, t20680, uint32_t(3)); }), ({ const Value t20681 = o_13862; ({ const Value t20682[] = {TX(682), Value(5.0)}; invoke(t20681, NM(922), SITE(13365), t20682, uint32_t(2)); }); })}; invoke(t20678, NM(270), SITE(13366), t20679, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20683 = S37_13860; ({ const Value t20684[] = {Value(0.4)}; invoke(t20683, NM(221), SITE(13367), t20684, uint32_t(1)); }); }))) {
{
(void)({ const bool t20685 = true; set(d_13863, NM(923), Value(t20685), SITE(13368)); t20685; });
(void)(co_await Each{({ const Value t20686 = o_13862; ({ const Value t20687[] = {TX(789), Value(3.0)}; invoke(t20686, NM(922), SITE(13369), t20687, uint32_t(2)); }); })});
(void)({ const bool t20688 = false; set(d_13863, NM(923), Value(t20688), SITE(13370)); t20688; });
}
}
(void)(co_await Each{({ const Value t20689 = o_13862; ({ const Value t20690[] = {Value((equal(from3_13861, TX(12)) ? 1.0 : (-1.0))), G.slow2_1121}; invoke(t20689, NM(924), SITE(13371), t20690, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36746
Value w1456(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14248 = c[0]; Value i_14249 = c[1]; 
return ({ const Value t23152 = a2_14248; ({ const Value t23153[] = {Value(({ double t23154 = (num(get(S37_14246, NM(7), SITE(14969))) - 2.0); (t23154 + (num(i_14249) * 1.3)); })), get(S37_14246, NM(108), SITE(14970))}; invoke(t23152, NM(918), SITE(14971), t23153, uint32_t(2)); }); });
}
// function 36842
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14294 = c.fn->held_()[0];  Value t_14296 = c[0]; 
return Value(less(({ const Value t23242[] = {Value((num(x2_14294) - num(t_14296)))}; call(G.abs6_1144, undefined, t23242, uint32_t(1)); }), Value(1.6), 0));
}
// function 44313
Value w1582(const Call& c) { (void)c;     Value t_15283 = c[0]; 
return ({ const Value t25387 = t_15283; invoke(t25387, NM(1056), SITE(16681), nullptr, uint32_t(0)); });
}
// blown 52001
Value f1784(Value p_17090, Value s2_17091) { Globals& G = *now_; if (missing(s2_17091)) s2_17091 = Value(object()); 
(void)f1767(p_17090, Value(1.0), made(SHAPE(331), {Value(0.0), TX(1685)}));
double a2_17092 = (-0.36); Value t_17093 = ({ const Value t29481 = get(s2_17091, NM(122), SITE(19232)); truthy(t29481) ? t29481 : Value(0.0); }); Value on13_17094 = get(s2_17091, NM(336), SITE(19233));
{ double q2_17097 = 0.0;
for (; (q2_17097 < 4.0); (q2_17097 = (q2_17097 + 1.0))) {
{
double x_17098 = ((a2_17092 + 0.1) + (q2_17097 * 0.125));
(void)({ const Value t29483 = p_17090; ({ const Value t29484[] = {glue({TX(1643), Value((x_17098 + 0.03)), TX(1646), Value((x_17098 + 0.02)), TX(1686), Value((x_17098 - 0.05)), TX(1687), Value((x_17098 - 0.13)), TX(1688), Value((x_17098 - 0.16)), TX(1689)}), Value(0.0), G.INK4_1561, Value(0.062)}; invoke(t29483, NM(217), SITE(19234), t29484, uint32_t(4)); }); });
(void)({ const Value t29485 = p_17090; ({ const Value t29486[] = {glue({TX(1643), Value((x_17098 + 0.03)), TX(1646), Value((x_17098 + 0.02)), TX(1686), Value((x_17098 - 0.05)), TX(1687), Value((x_17098 - 0.13)), TX(1688), Value((x_17098 - 0.16)), TX(1689)}), Value(0.0), TX(1690), Value(0.046)}; invoke(t29485, NM(217), SITE(19235), t29486, uint32_t(4)); }); });
(void)({ const Value t29487 = p_17090; ({ const Value t29488[] = {Value((x_17098 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1691), G.INK4_1561, Value(0.003)}; invoke(t29487, NM(216), SITE(19236), t29488, uint32_t(7)); }); });
if (truthy(({ const Value t29490 = on13_17094; !truthy(t29490) ? t29490 : Value((std::sin(({ double t29489 = (num(t_17093) * 40.0); (t29489 + (q2_17097 * 9.0)); })) > 0.1)); }))) {
{
double h4_17099 = (0.1 + (0.09 * std::fabs(std::sin(({ double t29491 = (num(t_17093) * 53.0); (t29491 + (q2_17097 * 5.0)); })))));
(void)({ const Value t29492 = p_17090; ({ const Value t29493[] = {glue({TX(1643), Value((x_17098 - 0.185)), TX(1692), Value((x_17098 - 0.2)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(197), Value((x_17098 - 0.19)), TX(197), Value((0.45 + h4_17099)), TX(1525), Value((x_17098 - 0.15)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(197), Value((x_17098 - 0.14)), TX(1693)}), TX(1694), Value(0.0)}; invoke(t29492, NM(217), SITE(19237), t29493, uint32_t(3)); }); });
(void)({ const Value t29494 = p_17090; ({ const Value t29495[] = {glue({TX(1643), Value((x_17098 - 0.175)), TX(1692), Value((x_17098 - 0.18)), TX(197), Value((0.45 + (h4_17099 * 0.4))), TX(197), Value((x_17098 - 0.175)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(1525), Value((x_17098 - 0.155)), TX(197), Value((0.45 + (h4_17099 * 0.4))), TX(197), Value((x_17098 - 0.15)), TX(1693)}), TX(1695), Value(0.0)}; invoke(t29494, NM(217), SITE(19238), t29495, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t29496 = p_17090; ({ const Value t29497[] = {Value((a2_17092 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t29498 = p_17090; ({ const Value t29499[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1626)}), listed({Value(0.6), TX(1696)}), listed({Value(1.0), TX(1697)})}; invoke(t29498, NM(236), SITE(19239), t29499, uint32_t(7)); }); }), G.INK4_1561, Value(0.025)}; invoke(t29496, NM(126), SITE(19240), t29497, uint32_t(7)); }); });
{ double e_17100 = 0.0;
for (; (e_17100 < 8.0); (e_17100 = (e_17100 + 1.0))) {
(void)({ const Value t29501 = p_17090; ({ const Value t29502[] = {listed({listed({Value(((a2_17092 + 0.1) + (e_17100 * 0.062))), Value(0.515)}), listed({Value(((a2_17092 + 0.1) + (e_17100 * 0.062))), Value(0.685)})}), TX(1698), Value(0.009)}; invoke(t29501, NM(183), SITE(19241), t29502, uint32_t(3)); }); });
} }
(void)({ const Value t29503 = p_17090; ({ const Value t29504[] = {Value((a2_17092 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1636)}; invoke(t29503, NM(126), SITE(19242), t29504, uint32_t(5)); }); });
(void)({ const Value t29505 = p_17090; ({ const Value t29506[] = {glue({TX(1643), Value((a2_17092 + 0.14)), TX(1699), Value((a2_17092 + 0.12)), TX(1700), Value((a2_17092 + 0.3)), TX(1701), Value((a2_17092 + 0.56)), TX(1702), Value((a2_17092 + 0.58)), TX(1703)}), TX(1628), G.INK4_1561, Value(0.012)}; invoke(t29505, NM(217), SITE(19243), t29506, uint32_t(4)); }); });
(void)({ const Value t29507 = p_17090; ({ const Value t29508[] = {glue({TX(1643), Value((a2_17092 + 0.16)), TX(1704), Value((a2_17092 + 0.16)), TX(1705), Value((a2_17092 + 0.3)), TX(1706)}), Value(0.0), TX(1707), Value(0.012)}; invoke(t29507, NM(217), SITE(19244), t29508, uint32_t(4)); }); });
(void)({ const Value t29509 = p_17090; ({ const Value t29510[] = {Value((a2_17092 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1635)}; invoke(t29509, NM(126), SITE(19245), t29510, uint32_t(5)); }); });
for (Walk t29511(listed({Value(0.795), Value(0.855), Value(0.915)})); t29511.next();) { Value y_17101 = t29511.now();
(void)({ const Value t29512 = p_17090; ({ const Value t29513[] = {Value((a2_17092 + 0.562)), y_17101, Value(0.021), TX(1661), G.INK4_1561, Value(0.003)}; invoke(t29512, NM(112), SITE(19246), t29513, uint32_t(6)); }); });
}
(void)({ const Value t29514 = p_17090; ({ const Value t29515[] = {listed({listed({Value((a2_17092 + 0.54)), Value(0.752)}), listed({Value((a2_17092 + 0.67)), Value(0.752)}), listed({Value((a2_17092 + 0.585)), Value(0.79)})}), TX(1708), TX(1709), Value(0.004)}; invoke(t29514, NM(221), SITE(19247), t29515, uint32_t(4)); }); });
for (Walk t29516(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t29516.next();) { const Value t29517 = listOf(t29516.now()); Value x_17102 = element(t29517, 0.0); Value y_17103 = element(t29517, 1.0);
(void)({ const Value t29518 = p_17090; ({ const Value t29519[] = {add(Value(a2_17092), x_17102), y_17103, Value(0.003), TX(1709), Value(0.0)}; invoke(t29518, NM(112), SITE(19248), t29519, uint32_t(5)); }); });
}
double b_17095 = 0.385;
(void)({ const Value t29520 = p_17090; ({ const Value t29521[] = {Value((b_17095 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1710), G.INK4_1561, Value(0.035)}; invoke(t29520, NM(126), SITE(19249), t29521, uint32_t(7)); }); });
{ double y_17104 = 0.16;
for (; (y_17104 < 0.61); (void)(y_17104 = (y_17104 + 0.03))) {
(void)({ const Value t29523 = p_17090; ({ const Value t29524[] = {listed({listed({Value((b_17095 - 0.018)), Value(({ double t29525 = y_17104; (t29525 + (truthy(on13_17094) ? Jmod((num(t_17093) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17095 + 0.048)), Value(({ double t29526 = y_17104; (t29526 + (truthy(on13_17094) ? Jmod((num(t_17093) * 3.0), 0.03) : 0.0)); }))})}), TX(1711), Value(0.007)}; invoke(t29523, NM(183), SITE(19250), t29524, uint32_t(3)); }); });
} }
for (Walk t29527(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t29527.next();) { const Value t29528 = listOf(t29527.now()); Value y_17105 = element(t29528, 0.0); Value r_17106 = element(t29528, 1.0);
(void)({ const Value t29529 = p_17090; ({ const Value t29530[] = {Value((b_17095 - 0.03)), Value((num(y_17105) - num(r_17106))), Value(0.09), Value((num(r_17106) * 2.0)), TX(1661), G.INK4_1561, Value(0.015)}; invoke(t29529, NM(126), SITE(19251), t29530, uint32_t(7)); }); });
}
if (!equal(get(s2_17091, NM(1276), SITE(19252)), Value(0.0))) {
(void)({ const Value t29531 = p_17090; ({ const Value t29532[] = {Value((b_17095 + 0.03)), Value(0.42), Value(function(w1785, "", 1, {}, 2))}; invoke(t29531, NM(431), SITE(19253), t29532, uint32_t(3)); }); });
}
(void)({ const Value t29533 = p_17090; ({ const Value t29534[] = {Value((a2_17092 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1676), Value(0.0)}; invoke(t29533, NM(126), SITE(19254), t29534, uint32_t(6)); }); });
Value R3_17096 = ({ const Value t29535[] = {Value(8.0)}; call(G.rng_1562, undefined, t29535, uint32_t(1)); });
{ double n3_17109 = 0.0;
for (; (n3_17109 < 12.0); (n3_17109 = (n3_17109 + 1.0))) {
{
double x_17110 = ((a2_17092 + 0.06) + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17111 = (0.275 + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29537 = p_17090; ({ const Value t29538[] = {listed({listed({Value(x_17110), Value(y_17111)}), listed({Value(((x_17110 + 0.02) + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17111 + ((num(call(R3_17096, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1712), Value(0.0025)}; invoke(t29537, NM(183), SITE(19255), t29538, uint32_t(3)); }); });
}
} }
(void)({ const Value t29539[] = {p_17090, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1569, undefined, t29539, uint32_t(3)); });
(void)({ const Value t29540 = p_17090; ({ const Value t29541[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1665), Value(0.0), Value(0.008)}; invoke(t29540, NM(126), SITE(19256), t29541, uint32_t(7)); }); });
(void)({ const Value t29542 = p_17090; ({ const Value t29543[] = {TX(1713), Value(0.0), TX(1665), Value(0.007)}; invoke(t29542, NM(217), SITE(19257), t29543, uint32_t(4)); }); });
if ((({ Value t29544 = get(p_17090, NM(135), SITE(19258)); (num(t29544) * num(get(G.Pen2_1496, NM(108), SITE(19259)))); }) > 190.0)) {
(void)({ const Value t29545 = p_17090; ({ const Value t29546[] = {TX(1714), Value((-0.025)), Value(0.132), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t29545, NM(122), SITE(19260), t29546, uint32_t(7)); }); });
}
return undefined;
}
Value w1784(const Call& c) { (void)c;  return Value(f1784(c[0], c[1])); }
// function 53060
Value w1857(const Call& c) { (void)c;   const Value z_17628 = c.fn->held_()[0]; const Value e_17627 = c.fn->held_()[1];  Value X_17630 = c[0]; 
return add(add(({ const Value t30462[] = {X_17630}; call(z_17628, undefined, t30462, uint32_t(1)); }), e_17627), Value(0.3));
}
// function 53228
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17834 = c[0]; 
return ({ Value t30805 = ({ const Value t30803[] = {q2_17834}; call(G.base_236, undefined, t30803, uint32_t(1)); }); add(t30805, Value(({ double t30804 = G.LANE_229; (t30804 * (num(l_17833->v) - 0.5)); }))); });
}
// in2 53253
double f1905(Value q2_17867) { Globals& G = *now_; 
return (num(({ const Value t30816[] = {q2_17867}; call(G.base_236, undefined, t30816, uint32_t(1)); })) - 2.0);
}
// function 53261
Value w1912(const Call& c) { (void)c;   const Value z0_17873 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value c2_17721 = c.fn->held_()[2]; const Value PX_17722 = c.fn->held_()[3]; const Value X02_17735 = c.fn->held_()[4]; const Value dX_17737 = c.fn->held_()[5]; const Value PY_17723 = c.fn->held_()[6]; const Value P14_17738 = c.fn->held_()[7]; const double a2_17875 = num(c.fn->held_()[8]);  Value i_17879 = c[0]; Value n3_17880 = c[1]; 
Value z_17881 = ({ const Value t30832[] = {element(Q2_17733, i_17879)}; call(z0_17873, undefined, t30832, uint32_t(1)); });
(void)({ const Value t30833 = c2_17721; const Value t30834 = element(t30833, (truthy(n3_17880) ? TX(102) : TX(103))); ({ const Value t30835[] = {({ const Value t30836[] = {add(X02_17735, Value((num(i_17879) * num(dX_17737)))), z_17881}; call(PX_17722, undefined, t30836, uint32_t(2)); }), ({ const Value t30837[] = {add(element(P14_17738, i_17879), Value(a2_17875)), z_17881}; call(PY_17723, undefined, t30837, uint32_t(2)); })}; call(t30834, t30833, t30835, uint32_t(2)); }); });
return undefined;
}
// function 56571
Value w2052(const Call& c) { (void)c;   const Value l_19432 = c.fn->held_()[0]; Box* i_19476 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_19485 = 9.0; double b2_19486 = (-9.0); double d2_19487 = 9.0; double e2_19488 = (-9.0);
for (Walk t35046(({ const Value t35047 = get(element(l_19432, i_19476->v), NM(208), SITE(22556)); truthy(t35047) ? t35047 : listed({element(l_19432, i_19476->v)}); })); t35046.next();) { Value p_19489 = t35046.now();
for (Walk t35048(p_19489); t35048.next();) { const Value t35049 = listOf(t35048.now()); Value x_19490 = element(t35049, 0.0); Value y_19491 = element(t35049, 1.0);
{
(void)(a3_19485 = Jmin(a3_19485, num(x_19490)));
(void)(b2_19486 = Jmax(b2_19486, num(x_19490)));
(void)(d2_19487 = Jmin(d2_19487, num(y_19491)));
(void)(e2_19488 = Jmax(e2_19488, num(y_19491)));
}
}
}
return listed({Value(a3_19485), Value(b2_19486), Value(d2_19487), Value(e2_19488)});
}
// top2 56624
Value f2062(double i_19538, Value world_18575, double gap3_19527, Box* PX_18609, double z_19522, Box* RG_18587, Value st4_18576, Box* land_18591, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, bool pole2_19523, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double X_19539 = ((i_19538 + (0.15 * num(({ const Value t35163[] = {get(world_18575, NM(106), SITE(22621)), Value(640.0), Value(i_19538)}; call(G.hash_226, undefined, t35163, uint32_t(3)); })))) * gap3_19527); Value x_19540 = f2216(Value(X_19539), Value(z_19522), carX_18604, s2_18596, f3_18594, dz_18586); Value G16_19541 = ({ const Value t35166 = element(RG_18587->v, get(({ const Value t35164 = world_18575; ({ const Value t35165[] = {Value(X_19539), get(st4_18576, NM(122), SITE(22622))}; invoke(t35164, NM(53), SITE(22623), t35165, uint32_t(2)); }); }), NM(376), SITE(22624))); truthy(t35166) ? t35166 : Value(object()); }); Value H6_19542 = ({ const Value t35167 = land_18591->v; ({ const Value t35168[] = {Value(X_19539), Value(z_19522)}; invoke(t35167, NM(53), SITE(22625), t35168, uint32_t(2)); }); }); Value dry7_19543 = ({ const Value t35176 = ({ const Value t35171 = f2061(X_19539, world_18575, pole2_19523, st4_18576); !truthy(t35171) ? t35171 : Value(!truthy(({ const Value t35169 = get(land_18591->v, NM(334), SITE(22626)); ({ const Value t35170[] = {Value(X_19539), Value(z_19522)}; invoke(t35169, NM(488), SITE(22627), t35170, uint32_t(2)); }); }))); }); !truthy(t35176) ? t35176 : Value(less(H6_19542, (truthy(get(G16_19541, NM(459), SITE(22633))) ? Value((Jmax(0.0, num(({ const Value t35175 = ({ Value t35173; t35173 = ({ const Value t35174 = get(G16_19541, NM(421), SITE(22628)); if (t35174.none()) goto L35172; get(t35174, NM(422), SITE(22629)); }); L35172: t35173; }); truthy(t35175) ? t35175 : Value(0.0); }))) + 0.5)) : (truthy(get(G16_19541, NM(421), SITE(22632))) ? add(get(get(G16_19541, NM(421), SITE(22630)), NM(422), SITE(22631)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_19540, Value((f2217(H6_19542, Value(z_19522), yh_18606, H0_18603, f3_18594, dz_18586) + 1.0)), Value(X_19539), dry7_19543});
}
// shade8 57242
Value f2091(Value x2_19790, Value y2_19791, Value W8_19792, Box* L3_18630, Box* SOFT8_18633, Box* c2_18573, double m3_19776) { Globals& G = *now_; 
if (less(get(L3_18630->v, NM(262), SITE(23227)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t36228 = c2_18573->v; ({ const Value t36227 = ({ const Value t36224[] = {G.BLACK7_1705, ({ const Value t36225[] = {Value(({ double t36226 = (0.3 * num(get(L3_18630->v, NM(262), SITE(23228)))); (t36226 * num(get(SOFT8_18633->v, NM(32), SITE(23229)))); })), Value(5.0)}; call(G.each_359, undefined, t36225, uint32_t(2)); })}; call(G.css2_1628, undefined, t36224, uint32_t(2)); }); set(t36228, NM(25), t36227, SITE(23230)); t36227; }); });
{ double e_19793 = 0.0;
for (; (e_19793 < 5.0); (e_19793 = (e_19793 + 1.0))) {
{
double k2_19794 = (0.55 + (0.2 * e_19793));
(void)({ const Value t36230 = c2_18573->v; invoke(t36230, NM(159), SITE(23231), nullptr, uint32_t(0)); });
(void)({ const Value t36231 = c2_18573->v; ({ const Value t36232[] = {x2_19790, y2_19791, Value(((num(W8_19792) * m3_19776) * k2_19794)), Value((Jmax(1.0, ((num(W8_19792) * m3_19776) * 0.09)) * k2_19794)), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t36231, NM(160), SITE(23232), t36232, uint32_t(7)); }); });
(void)({ const Value t36233 = c2_18573->v; invoke(t36233, NM(161), SITE(23233), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2091(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19776 = num(c.fn->held_()[3]); return Value(f2091(c[0], c[1], c[2], L3_18630, SOFT8_18633, c2_18573, m3_19776)); }
// function 55016
Value w2222(const Call& c) { Globals& G = *now_; (void)c;     Value d_20726 = c[0]; 
return Value((num(d_20726) - ({ double t38520 = G.TAU33_1691; (t38520 * Jround((num(d_20726) / G.TAU33_1691))); })));
}
// thing 55599
Value w2282(const Call& c) { (void)c;   Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_18659 = c.fn->held_()[8]; const Value line__18669 = c.fn->held_()[9]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_18574 = c.fn->held_()[18]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_18576 = c.fn->held_()[24]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20931 = c[0]; 
return f2065(q2_20931, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
// function 57715
Value w2307(const Call& c) { (void)c;   const double X_21101 = num(c.fn->held_()[0]);  Value q2_21102 = c[0]; 
return Value(((equal(get(q2_21102, NM(66), SITE(24809)), TX(28)) && less(Value(X_21101), get(q2_21102, NM(95), SITE(24810)), 1)) && less(Value(X_21101), get(q2_21102, NM(96), SITE(24811)), 0)));
}
// at14 62514
Value f2418(Value x_21739, Value Y_21717, Value x02_21714, Value SP_21716, Value N8_21713) { Globals& G = *now_; 
return element(Y_21717, ({ const Value t40238[] = {Value(Jround(((num(x_21739) - num(x02_21714)) / num(SP_21716)))), Value(0.0), Value((num(N8_21713) - 1.0))}; call(G.clamp4_222, undefined, t40238, uint32_t(3)); }));
}
// granite 64115
Value f2474(Value K_22130, Value n3_22131, Value z_22132, Value i0_22133, Value N8_22134, Value x02_22135, Value dx_22136) { Globals& G = *now_; 
const Value t41023 = K_22130; needObject(t41023); Value c2_22137 = get(t41023, NM(128), SITE(26251)); Value css12_22138 = get(t41023, NM(233), SITE(26252)); Value mixc16_22139 = get(t41023, NM(234), SITE(26253)); Value L3_22140 = get(t41023, NM(171), SITE(26254)); Value sd_22141 = get(get(K_22130, NM(119), SITE(26255)), NM(106), SITE(26256)); double G16_22142 = (num(z_22132) * 0.34); double m3_22143 = ({ Value t41024 = get(K_22130, NM(181), SITE(26257)); (num(t41024) / num(add(z_22132, get(K_22130, NM(285), SITE(26258))))); }); Value on13_22144 = ({ const Value t41025[] = {K_22130, TX(1902)}; call(G.share_1956, undefined, t41025, uint32_t(2)); }); double a2_22145 = (std::floor(((num(i0_22133) * num(dx_22136)) / G16_22142)) - 1.0); double b_22146 = (std::ceil(((num(add(i0_22133, N8_22134)) * num(dx_22136)) / G16_22142)) + 1.0); Value base10_22147 = ({ const Value t41026 = K_22130; ({ const Value t41027[] = {z_22132, ({ const Value t41028 = K_22130; ({ const Value t41029[] = {({ const Value t41030 = L3_22140; ({ const Value t41031[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t41030, NM(267), SITE(26259), t41031, uint32_t(1)); }); }), Value(0.5)}; invoke(t41028, NM(281), SITE(26260), t41029, uint32_t(2)); }); })}; invoke(t41026, NM(284), SITE(26261), t41027, uint32_t(2)); }); }); Value dark5_22148 = ({ const Value t41032[] = {base10_22147, get(L3_22140, NM(78), SITE(26262)), Value(0.45)}; call(mixc16_22139, undefined, t41032, uint32_t(3)); }); Value sun_22149 = ({ const Value t41033[] = {K_22130}; call(G.sunSide_1918, undefined, t41033, uint32_t(1)); });
{ Box* g_22150 = box(Value(a2_22145));
for (bool t41034 = false;; t41034 = true) { if (t41034) { g_22150 = box(g_22150->v); (g_22150->v = Value((num(g_22150->v) + 1.0)));
 } if (!less(g_22150->v, Value(b_22146), 2)) break;
{

if (less(f2475(0.0, sd_22141, g_22150, n3_22131), Value(0.5), 1)) {
continue;
}
double X_22152 = (num(({ Value t41035 = add(g_22150->v, Value(0.2)); add(t41035, Value((0.6 * num(f2475(1.0, sd_22141, g_22150, n3_22131))))); })) * G16_22142);
if (less(({ const Value t41036[] = {Value(X_22152)}; call(on13_22144, undefined, t41036, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_22153 = add(({ const Value t41037 = K_22130; ({ const Value t41038[] = {({ const Value t41039 = get(K_22130, NM(78), SITE(26263)); ({ const Value t41040[] = {Value(X_22152), z_22132}; invoke(t41039, NM(53), SITE(26264), t41040, uint32_t(2)); }); }), z_22132}; invoke(t41037, NM(297), SITE(26265), t41038, uint32_t(2)); }); }), Value(2.0)); Value x_22154 = ({ const Value t41041 = K_22130; ({ const Value t41042[] = {Value(X_22152), z_22132}; invoke(t41041, NM(296), SITE(26266), t41042, uint32_t(2)); }); }); double w_22155 = ((num(z_22132) * (0.07 + (0.1 * num(f2475(2.0, sd_22141, g_22150, n3_22131))))) * m3_22143); double h4_22156 = (w_22155 * (0.24 + (0.3 * num(f2475(3.0, sd_22141, g_22150, n3_22131))))); double k_22157 = 9.0;
if (((({ Value t41043 = add(x_22154, Value(w_22155)); less(t41043, get(get(K_22130, NM(82), SITE(26267)), NM(7), SITE(26268)), 0); }) || ({ double t41044 = (num(x_22154) - w_22155); less(Value(t41044), get(K_22130, NM(300), SITE(26269)), 1); })) || (w_22155 < 5.0))) {
continue;
}
Value l_22158 = Value(array());
{ double e_22160 = 0.0;
for (; (e_22160 < k_22157); (e_22160 = (e_22160 + 1.0))) {
{
double u_22161 = ((((e_22160 + 0.5) / k_22157) * 2.0) - 1.0); double up6_22162 = (std::sqrt((1.0 - (u_22161 * u_22161))) * (0.5 + (0.5 * num(({ const Value t41046[] = {sd_22141, g_22150->v, Value(e_22160), n3_22131}; call(G.hash_226, undefined, t41046, uint32_t(4)); })))));
{ double q2_22163 = 0.0;
for (; (q2_22163 < 2.0); (q2_22163 = (q2_22163 + 1.0))) {
(void)({ const Value t41048 = l_22158; ({ const Value t41049[] = {listed({add(x_22154, Value(((u_22161 * w_22155) * 0.9))), Value((num(y02_22153) - ((h4_22156 * up6_22162) * (truthy(q2_22163) ? 0.42 : 0.86)))), Value((w_22155 * (0.13 + (0.1 * num(({ const Value t41050[] = {sd_22141, g_22150->v, Value(({ double t41051 = e_22160; (t41051 + (20.0 * q2_22163)); }))}; call(G.hash_226, undefined, t41050, uint32_t(3)); })))))), Value((h4_22156 * (0.2 + (0.16 * num(({ const Value t41052[] = {sd_22141, g_22150->v, Value(({ double t41053 = (e_22160 + 50.0); (t41053 + q2_22163); }))}; call(G.hash_226, undefined, t41052, uint32_t(3)); }))))))})}; invoke(t41048, NM(2), SITE(26270), t41049, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t41054 = l_22158; ({ const Value t41055[] = {Value(function(w2476, "", 2, {}, 2))}; invoke(t41054, NM(67), SITE(26271), t41055, uint32_t(1)); }); });
for (Walk t41056(l_22158); t41056.next();) { const Value t41057 = listOf(t41056.now()); Value cx_22166 = element(t41057, 0.0); Value cy_22167 = element(t41057, 1.0); Value rx_22168 = element(t41057, 2.0); Value ry_22169 = element(t41057, 3.0);
{
(void)({ const Value t41058 = c2_22137; invoke(t41058, NM(159), SITE(26272), nullptr, uint32_t(0)); });
(void)({ const Value t41059 = c2_22137; ({ const Value t41060[] = {cx_22166, cy_22167, rx_22168, ry_22169, Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t41059, NM(160), SITE(26273), t41060, uint32_t(7)); }); });
(void)({ const Value t41061 = c2_22137; ({ const Value t41062[] = {Value((num(cx_22166) - num(rx_22168))), cy_22167, Value((2.0 * num(rx_22168))), Value(Jmax(0.0, (num(y02_22153) - num(cy_22167))))}; invoke(t41061, NM(214), SITE(26274), t41062, uint32_t(4)); }); });
(void)({ const Value t41064 = ({ const Value t41063[] = {base10_22147}; call(css12_22138, undefined, t41063, uint32_t(1)); }); set(c2_22137, NM(25), t41064, SITE(26275)); t41064; });
(void)({ const Value t41065 = c2_22137; invoke(t41065, NM(161), SITE(26276), nullptr, uint32_t(0)); });
(void)({ const Value t41066 = c2_22137; invoke(t41066, NM(159), SITE(26277), nullptr, uint32_t(0)); });
(void)({ const Value t41067 = c2_22137; ({ const Value t41068[] = {Value((num(cx_22166) - ((num(sun_22149) * num(rx_22168)) * 0.3))), add(cy_22167, Value((num(ry_22169) * 0.28))), Value((num(rx_22168) * 0.7)), Value((num(ry_22169) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t41067, NM(160), SITE(26278), t41068, uint32_t(7)); }); });
(void)({ const Value t41070 = ({ const Value t41069[] = {dark5_22148, Value(0.42)}; call(css12_22138, undefined, t41069, uint32_t(2)); }); set(c2_22137, NM(25), t41070, SITE(26279)); t41070; });
(void)({ const Value t41071 = c2_22137; invoke(t41071, NM(161), SITE(26280), nullptr, uint32_t(0)); });
if (less(rx_22168, Value(6.0), 1)) {
{
(void)({ const Value t41072 = c2_22137; invoke(t41072, NM(159), SITE(26281), nullptr, uint32_t(0)); });
(void)({ const Value t41073 = c2_22137; ({ const Value t41074[] = {cx_22166, cy_22167, rx_22168, ry_22169, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t41073, NM(160), SITE(26282), t41074, uint32_t(7)); }); });
(void)({ const Value t41077 = ({ const Value t41075[] = {({ const Value t41076[] = {base10_22147, G.BLACK2_395, Value(0.5)}; call(mixc16_22139, undefined, t41076, uint32_t(3)); }), Value(0.45)}; call(css12_22138, undefined, t41075, uint32_t(2)); }); set(c2_22137, NM(158), t41077, SITE(26283)); t41077; });
(void)({ const double t41078 = 0.8; set(c2_22137, NM(162), Value(t41078), SITE(26284)); t41078; });
(void)({ const Value t41079 = c2_22137; invoke(t41079, NM(163), SITE(26285), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 69276
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22835 = num(c.fn->held_()[1]); const double W8_22833 = num(c.fn->held_()[2]);  Value K3_22852 = c[0]; Value P15_22853 = c[1]; 
return f2579(K3_22852, P15_22853, ({ const Value t42618[] = {K3_22852, Value(double(i32(num(g_22830->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42618, uint32_t(3)); }), H6_22835, W8_22833);
}
// fire2 70049
Value f2607(Value K_22976, Value P14_22977, double x_22978, double k_22979) { Globals& G = *now_; if (missing(k_22979)) k_22979 = 1.0; 
const Value t42885 = K_22976; needObject(t42885); Value c2_22980 = get(t42885, NM(128), SITE(27357)); Value L3_22981 = get(t42885, NM(171), SITE(27358)); Value time_22982 = get(t42885, NM(123), SITE(27359)); double t_22983 = ((num(time_22982) * 7.0) + (x_22978 * 3.0));
{
double a2_22984 = ((0.14 + (0.3 * num(get(L3_22981, NM(203), SITE(27360))))) * (0.85 + (0.15 * std::sin(t_22983))));
(void)({ const Value t42886 = c2_22980; invoke(t42886, NM(31), SITE(27361), nullptr, uint32_t(0)); });
(void)({ const Value t42887 = c2_22980; ({ const Value t42888[] = {({ const Value t42889 = P14_22977; ({ const Value t42890[] = {Value(x_22978)}; invoke(t42889, NM(83), SITE(27362), t42890, uint32_t(1)); }); }), ({ const Value t42891 = P14_22977; ({ const Value t42892[] = {Value(0.05)}; invoke(t42891, NM(241), SITE(27363), t42892, uint32_t(1)); }); })}; invoke(t42887, NM(180), SITE(27364), t42888, uint32_t(2)); }); });
(void)({ const Value t42893 = c2_22980; ({ const Value t42894[] = {Value(1.0), Value(0.13)}; invoke(t42893, NM(155), SITE(27365), t42894, uint32_t(2)); }); });
(void)({ const Value t42895[] = {K_22976, Value(0.0), Value(0.0), Value(((5.5 * k_22979) * num(get(P14_22977, NM(235), SITE(27366))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22984)}; call(G.glow_1893, undefined, t42895, uint32_t(6)); });
(void)({ const Value t42896 = c2_22980; invoke(t42896, NM(38), SITE(27367), nullptr, uint32_t(0)); });
(void)({ const Value t42897[] = {K_22976, ({ const Value t42898 = P14_22977; ({ const Value t42899[] = {Value(x_22978)}; invoke(t42898, NM(83), SITE(27368), t42899, uint32_t(1)); }); }), ({ const Value t42900 = P14_22977; ({ const Value t42901[] = {Value((0.9 * k_22979))}; invoke(t42900, NM(241), SITE(27369), t42901, uint32_t(1)); }); }), Value(((1.5 * k_22979) * num(get(P14_22977, NM(235), SITE(27370))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22984 * 0.8))}; call(G.glow_1893, undefined, t42897, uint32_t(6)); });
}
(void)({ const Value t42902 = P14_22977; ({ const Value t42903[] = {listed({listed({listed({Value((x_22978 - (0.5 * k_22979))), Value(0.02)}), listed({Value((x_22978 + (0.4 * k_22979))), Value(0.2)})}), listed({listed({Value((x_22978 + (0.5 * k_22979))), Value(0.02)}), listed({Value((x_22978 - (0.35 * k_22979))), Value(0.2)})})}), ({ const Value t42904 = K_22976; ({ const Value t42905[] = {({ const Value t42906 = K_22976; ({ const Value t42907[] = {({ const Value t42908 = get(K_22976, NM(171), SITE(27371)); ({ const Value t42909[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42908, NM(267), SITE(27372), t42909, uint32_t(1)); }); }), get(get(K_22976, NM(171), SITE(27373)), NM(78), SITE(27374)), Value(0.2)}; invoke(t42906, NM(234), SITE(27375), t42907, uint32_t(3)); }); })}; invoke(t42904, NM(233), SITE(27376), t42905, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22977, NM(235), SITE(27377))))))}; invoke(t42902, NM(246), SITE(27378), t42903, uint32_t(3)); }); });
for (Walk t42910(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42910.next();) { const Value t42911 = listOf(t42910.now()); Value a2_22985 = element(t42911, 0.0); Value h4_22986 = element(t42911, 1.0); Value w_22987 = element(t42911, 2.0); Value col_22988 = element(t42911, 3.0);
{
double H6_22989 = ({ double t42912 = (num(h4_22986) * k_22979); (t42912 * (0.8 + (0.25 * std::sin((t_22983 + (num(a2_22985) * 30.0)))))); }); double W8_22990 = (num(w_22987) * k_22979);
(void)({ const Value t42913 = P14_22977; ({ const Value t42914[] = {listed({listed({Value((num(add(Value(x_22978), a2_22985)) - W8_22990)), Value(0.1)}), listed({Value((num(add(Value(x_22978), a2_22985)) - (W8_22990 * 0.7))), Value((H6_22989 * 0.5))}), listed({({ Value t42915 = add(Value(x_22978), a2_22985); add(t42915, Value((0.05 * std::sin(((t_22983 * 1.3) + (num(a2_22985) * 9.0)))))); }), Value((H6_22989 + 0.1))}), listed({add(add(Value(x_22978), a2_22985), Value((W8_22990 * 0.8))), Value((H6_22989 * 0.45))}), listed({add(add(Value(x_22978), a2_22985), Value(W8_22990)), Value(0.1)})}), ({ const Value t42916 = K_22976; ({ const Value t42917[] = {col_22988, Value(0.9)}; invoke(t42916, NM(233), SITE(27379), t42917, uint32_t(2)); }); }), Value(false)}; invoke(t42913, NM(245), SITE(27380), t42914, uint32_t(3)); }); });
}
}
if (less(get(L3_22981, NM(203), SITE(27381)), Value(0.01), 1)) {
{ double j_22991 = 0.0;
for (; (j_22991 < 5.0); (j_22991 = (j_22991 + 1.0))) {
{
Value u_22992 = f58(time_22982, 0.5, j_22991, Value(5.0), undefined);
(void)({ const Value t42922 = ({ const Value t42919 = K_22976; ({ const Value t42920[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42921 = ((1.0 - num(u_22992)) * 0.8); (t42921 * num(get(L3_22981, NM(203), SITE(27382)))); }))}; invoke(t42919, NM(233), SITE(27383), t42920, uint32_t(2)); }); }); set(c2_22980, NM(25), t42922, SITE(27384)); t42922; });
(void)({ const Value t42923 = c2_22980; ({ const Value t42924[] = {({ const Value t42925 = P14_22977; ({ const Value t42926[] = {Value((x_22978 + (0.3 * std::sin(({ double t42927 = (j_22991 * 5.0); (t42927 + (num(u_22992) * 4.0)); })))))}; invoke(t42925, NM(83), SITE(27385), t42926, uint32_t(1)); }); }), ({ const Value t42928 = P14_22977; ({ const Value t42929[] = {Value((0.5 + ((num(u_22992) * 2.4) * k_22979)))}; invoke(t42928, NM(241), SITE(27386), t42929, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42923, NM(44), SITE(27387), t42924, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 73286
Value w2722(const Call& c) { (void)c;     Value a2_23860 = c[0]; Value b_23861 = c[1]; 
return Value(({ Value t44672 = element(b_23861, 2.0); (num(t44672) - num(element(a2_23860, 2.0))); }));
}
// sodalakes 77257
Value f2837(Value K_24926) { Globals& G = *now_; 
const Value t47023 = K_24926; needObject(t47023); Value c2_24927 = get(t47023, NM(128), SITE(29800)); Value css12_24928 = get(t47023, NM(233), SITE(29801)); Value mixc16_24929 = get(t47023, NM(234), SITE(29802)); Value L3_24930 = get(t47023, NM(171), SITE(29803)); Value PX_24931 = get(t47023, NM(296), SITE(29804)); Value PY_24932 = get(t47023, NM(297), SITE(29805)); Value world_24933 = get(t47023, NM(119), SITE(29806)); Value on13_24934 = ({ const Value t47024 = world_24933; ({ const Value t47025[] = {get(K_24926, NM(77), SITE(29807)), Value(function(w2838, "", 1, {}, 2))}; invoke(t47024, NM(302), SITE(29808), t47025, uint32_t(2)); }); });
if (less(on13_24934, Value(0.1), 0)) {
return undefined;
}
Value H6_24935 = ({ const Value t47026 = get(K_24926, NM(78), SITE(29809)); ({ const Value t47027[] = {get(K_24926, NM(77), SITE(29810)), Value(1300.0)}; invoke(t47026, NM(53), SITE(29811), t47027, uint32_t(2)); }); });
(void)({ const Value t47028 = c2_24927; invoke(t47028, NM(31), SITE(29812), nullptr, uint32_t(0)); });
(void)({ const Value t47029 = c2_24927; const Value t47031 = get(t47029, NM(45), SITE(29813)); const double t47032 = (num(t47031) * num(on13_24934)); set(t47029, NM(45), Value(t47032), SITE(29814)); t47032; });
for (Walk t47033(({ const Value t47035[] = {get(world_24933, NM(106), SITE(29815)), get(K_24926, NM(77), SITE(29816))}; call(G.lakes_2362, undefined, t47035, uint32_t(2)); })); t47033.next();) { const Value t47034 = listOf(t47033.now()); Value cx_24940 = element(t47034, 0.0); Value a2_24941 = element(t47034, 1.0); Value b_24942 = element(t47034, 2.0);
{
Value zc_24943 = add(Value(1000.0), b_24942);
if ((({ Value t47036 = element(f2839(add(cx_24940, Value((num(a2_24941) * 1.2))), zc_24943, PX_24931, PY_24932, H6_24935), 0.0); less(t47036, get(get(K_24926, NM(82), SITE(29817)), NM(7), SITE(29818)), 0); }) || ({ Value t47037 = element(f2839(Value((num(cx_24940) - (num(a2_24941) * 1.2))), zc_24943, PX_24931, PY_24932, H6_24935), 0.0); less(t47037, get(K_24926, NM(300), SITE(29819)), 1); }))) {
continue;
}
(void)f2840(1.07, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
(void)({ const Value t47042 = ({ const Value t47038[] = {({ const Value t47039[] = {({ const Value t47040 = L3_24930; ({ const Value t47041[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47040, NM(267), SITE(29820), t47041, uint32_t(1)); }); }), get(L3_24930, NM(78), SITE(29821)), Value((0.3 * (1.0 - num(get(L3_24930, NM(263), SITE(29822))))))}; call(mixc16_24929, undefined, t47039, uint32_t(3)); })}; call(css12_24928, undefined, t47038, uint32_t(1)); }); set(c2_24927, NM(25), t47042, SITE(29823)); t47042; });
(void)({ const Value t47043 = c2_24927; invoke(t47043, NM(161), SITE(29824), nullptr, uint32_t(0)); });
(void)f2840(1.0, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
Value y02_24945 = element(f2839(cx_24940, add(zc_24943, b_24942), PX_24931, PY_24932, H6_24935), 1.0); Value y12_24946 = element(f2839(cx_24940, Value((num(zc_24943) - num(b_24942))), PX_24931, PY_24932, H6_24935), 1.0); Value g_24947 = ({ const Value t47044 = c2_24927; ({ const Value t47045[] = {Value(0.0), y02_24945, Value(0.0), y12_24946}; invoke(t47044, NM(265), SITE(29825), t47045, uint32_t(4)); }); });
(void)({ const Value t47046 = g_24947; ({ const Value t47047[] = {Value(0.0), ({ const Value t47048[] = {({ const Value t47049[] = {get(L3_24930, NM(274), SITE(29826)), get(L3_24930, NM(13), SITE(29827)), Value(0.3)}; call(mixc16_24929, undefined, t47049, uint32_t(3)); })}; call(css12_24928, undefined, t47048, uint32_t(1)); })}; invoke(t47046, NM(43), SITE(29828), t47047, uint32_t(2)); }); });
(void)({ const Value t47050 = g_24947; ({ const Value t47051[] = {Value(1.0), ({ const Value t47052[] = {({ const Value t47053[] = {({ const Value t47054[] = {get(L3_24930, NM(274), SITE(29829)), get(L3_24930, NM(13), SITE(29830)), Value(0.5)}; call(mixc16_24929, undefined, t47054, uint32_t(3)); }), ({ const Value t47055 = L3_24930; ({ const Value t47056[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t47055, NM(267), SITE(29831), t47056, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_24929, undefined, t47053, uint32_t(3)); })}; call(css12_24928, undefined, t47052, uint32_t(1)); })}; invoke(t47050, NM(43), SITE(29832), t47051, uint32_t(2)); }); });
(void)({ const Value t47057 = g_24947; set(c2_24927, NM(25), t47057, SITE(29833)); t47057; });
(void)({ const Value t47058 = c2_24927; invoke(t47058, NM(161), SITE(29834), nullptr, uint32_t(0)); });
Value pink_24948 = ({ const Value t47059[] = {({ const Value t47060 = L3_24930; ({ const Value t47061[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t47060, NM(267), SITE(29835), t47061, uint32_t(1)); }); }), get(L3_24930, NM(78), SITE(29836)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24930, NM(263), SITE(29837)))))))}; call(mixc16_24929, undefined, t47059, uint32_t(3)); });
{ double j_24955 = 0.0;
for (; (j_24955 < 3.0); (j_24955 = (j_24955 + 1.0))) {
{
(void)({ const Value t47063 = c2_24927; invoke(t47063, NM(159), SITE(29838), nullptr, uint32_t(0)); });
{ double e_24956 = 0.0;
for (; (e_24956 < 190.0); (e_24956 = (e_24956 + 1.0))) {
{
Value u_24957 = ({ const Value t47065[] = {Value(double(i32(num(cx_24940)) | i32(0.0))), Value(j_24955), Value(e_24956)}; call(G.hash_226, undefined, t47065, uint32_t(3)); }); double gz_24958 = ({ double t47067 = (M_PI * ((j_24955 == 2.0) ? (1.12 + (0.76 * num(u_24957))) : (0.1 + (0.8 * num(u_24957))))); (t47067 + (0.004 * std::sin(({ double t47066 = (num(get(K_24926, NM(123), SITE(29839))) * 0.13); (t47066 + e_24956); })))); }); double q2_24959 = ({ Value t47070 = ({ Value t47068 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t47068, j_24955); }); (num(t47070) - (0.06 * num(({ const Value t47069[] = {Value(e_24956), Value(j_24955), Value(3.0)}; call(G.hash_226, undefined, t47069, uint32_t(3)); })))); }); Value dens_24960 = ({ const Value t47071[] = {get(world_24933, NM(106), SITE(29840)), Value(2515.0), Value(({ double t47072 = (num(u_24957) * 9.0); (t47072 + j_24955); }))}; call(G.noise_227, undefined, t47071, uint32_t(3)); });
if (less(dens_24960, Value((-0.25)), 0)) {
continue;
}
const Value t47074 = listOf(({ Value t47073 = add(cx_24940, Value(((num(a2_24941) * q2_24959) * std::cos(gz_24958)))); f2839(t47073, add(zc_24943, Value(((num(b_24942) * q2_24959) * std::sin(gz_24958)))), PX_24931, PY_24932, H6_24935); })); Value x_24961 = element(t47074, 0.0); Value y_24962 = element(t47074, 1.0);
if ((less(x_24961, Value((num(get(get(K_24926, NM(82), SITE(29841)), NM(7), SITE(29842))) - 4.0)), 0) || less(x_24961, add(get(K_24926, NM(300), SITE(29843)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t47075 = c2_24927; ({ const Value t47076[] = {Value((num(x_24961) - 1.7)), Value((num(y_24962) - 1.6)), Value(3.4), Value(1.7)}; invoke(t47075, NM(214), SITE(29844), t47076, uint32_t(4)); }); });
}
} }
(void)({ const Value t47078 = ({ const Value t47077[] = {pink_24948, Value((0.9 - (0.2 * j_24955)))}; call(css12_24928, undefined, t47077, uint32_t(2)); }); set(c2_24927, NM(25), t47078, SITE(29845)); t47078; });
(void)({ const Value t47079 = c2_24927; invoke(t47079, NM(161), SITE(29846), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24930, NM(325), SITE(29847)), Value(0.05), 1)) {
{
(void)f2840(0.98, c2_24927, world_24933, cx_24940, a2_24941, zc_24943, b_24942, PX_24931, PY_24932, H6_24935);
(void)({ const Value t47081 = ({ const Value t47080[] = {get(L3_24930, NM(48), SITE(29848)), Value((0.06 * num(get(L3_24930, NM(325), SITE(29849)))))}; call(css12_24928, undefined, t47080, uint32_t(2)); }); set(c2_24927, NM(25), t47081, SITE(29850)); t47081; });
(void)({ const Value t47082 = c2_24927; invoke(t47082, NM(161), SITE(29851), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t47083 = c2_24927; invoke(t47083, NM(38), SITE(29852), nullptr, uint32_t(0)); });
return undefined;
}
// shoals 81540
Value f2889(Value K_25371) { Globals& G = *now_; 
const Value t48012 = K_25371; needObject(t48012); Value c2_25372 = get(t48012, NM(128), SITE(30293)); Value css12_25373 = get(t48012, NM(233), SITE(30294)); Value mixc16_25374 = get(t48012, NM(234), SITE(30295)); Value L3_25375 = get(t48012, NM(171), SITE(30296)); Value PX_25376 = get(t48012, NM(296), SITE(30297)); Value PY_25377 = get(t48012, NM(297), SITE(30298)); Value f3_25378 = get(t48012, NM(181), SITE(30299)); Value dz_25379 = get(t48012, NM(285), SITE(30300)); Value box10_25380 = get(t48012, NM(82), SITE(30301)); Value right_25381 = get(t48012, NM(300), SITE(30302)); Value sd_25382 = get(get(K_25371, NM(119), SITE(30303)), NM(106), SITE(30304));
if (less(get(L3_25375, NM(263), SITE(30305)), Value(0.02), 0)) {
return undefined;
}
Value pale2_25383 = ({ const Value t48013[] = {({ const Value t48014 = L3_25375; ({ const Value t48015[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t48014, NM(267), SITE(30306), t48015, uint32_t(1)); }); }), get(L3_25375, NM(274), SITE(30307)), Value(0.25)}; call(mixc16_25374, undefined, t48013, uint32_t(3)); }); Value dark5_25384 = ({ const Value t48016[] = {({ const Value t48017 = L3_25375; ({ const Value t48018[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t48017, NM(267), SITE(30308), t48018, uint32_t(1)); }); }), get(L3_25375, NM(78), SITE(30309)), Value(0.2)}; call(mixc16_25374, undefined, t48016, uint32_t(3)); });
{ Box* e_25385 = box(Value(0.0));
for (bool t48019 = false;; t48019 = true) { if (t48019) { e_25385 = box(e_25385->v); (e_25385->v = Value((num(e_25385->v) + 1.0)));
 } if (!less(e_25385->v, Value(7.0), 0)) break;
{
double z_25386 = (150.0 * Jpow(1.42, num(e_25385->v))); double G16_25387 = (z_25386 * 0.95); double m3_25388 = (num(f3_25378) / num(add(Value(z_25386), dz_25379))); Value y_25389 = ({ const Value t48020[] = {Value(0.0), Value(z_25386)}; call(PY_25377, undefined, t48020, uint32_t(2)); });
if ((less(y_25389, get(K_25371, NM(294), SITE(30310)), 1) || less(y_25389, add(get(K_25371, NM(612), SITE(30311)), Value(2.0)), 0))) {
continue;
}
{ Box* i_25390 = box(Value(std::floor((((({ Value t48023 = get(box10_25380, NM(7), SITE(30312)); (num(t48023) - num(({ const Value t48022[] = {Value(0.0), Value(z_25386)}; call(PX_25376, undefined, t48022, uint32_t(2)); }))); }) / m3_25388) - G16_25387) / G16_25387))));
for (bool t48021 = false;; t48021 = true) { if (t48021) { i_25390 = box(i_25390->v); (i_25390->v = Value((num(i_25390->v) + 1.0)));
 } if (!({ Value t48025 = i_25390->v; less(t48025, Value(((((num(right_25381) - num(({ const Value t48024[] = {Value(0.0), Value(z_25386)}; call(PX_25376, undefined, t48024, uint32_t(2)); }))) / m3_25388) + G16_25387) / G16_25387)), 2); })) break;
{

if (less(f2890(0.0, sd_25382, e_25385, i_25390), Value(0.62), 1)) {
continue;
}
double X_25392 = (num(({ Value t48026 = i_25390->v; add(t48026, f2890(1.0, sd_25382, e_25385, i_25390)); })) * G16_25387); double a2_25393 = ({ double t48030 = ({ double t48029 = ({ Value t48027 = get(L3_25375, NM(263), SITE(30313)); (num(t48027) * (less(f2890(2.0, sd_25382, e_25385, i_25390), Value(0.55), 0) ? 0.3 : 0.26)); }); (t48029 * num(({ const Value t48028[] = {K_25371, Value(X_25392), TX(199)}; call(G.share3_2504, undefined, t48028, uint32_t(3)); }))); }); (t48030 * (1.0 - (0.5 * num(get(get(K_25371, NM(120), SITE(30314)), NM(186), SITE(30315)))))); });
if ((a2_25393 < 0.02)) {
continue;
}
Value x_25394 = ({ const Value t48031[] = {Value(X_25392), Value(z_25386)}; call(PX_25376, undefined, t48031, uint32_t(2)); }); double w_25395 = ((G16_25387 * m3_25388) * (0.3 + (0.4 * num(f2890(3.0, sd_25382, e_25385, i_25390))))); double h4_25396 = Jmax(1.0, ({ double t48033 = (num(({ const Value t48032[] = {Value(0.0), Value((z_25386 * 0.86))}; call(PY_25377, undefined, t48032, uint32_t(2)); })) - num(y_25389)); (t48033 * (0.5 + (0.7 * num(f2890(4.0, sd_25382, e_25385, i_25390))))); }));
(void)({ const Value t48035 = ({ const Value t48034[] = {(less(f2890(2.0, sd_25382, e_25385, i_25390), Value(0.55), 0) ? pale2_25383 : dark5_25384), Value(a2_25393)}; call(css12_25373, undefined, t48034, uint32_t(2)); }); set(c2_25372, NM(25), t48035, SITE(30316)); t48035; });
(void)({ const Value t48036 = c2_25372; invoke(t48036, NM(159), SITE(30317), nullptr, uint32_t(0)); });
(void)({ const Value t48037 = c2_25372; ({ const Value t48038[] = {x_25394, y_25389, Value(w_25395), Value(h4_25396), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48037, NM(160), SITE(30318), t48038, uint32_t(7)); }); });
(void)({ const Value t48039 = c2_25372; ({ const Value t48040[] = {add(x_25394, Value((w_25395 * (0.5 - num(f2890(5.0, sd_25382, e_25385, i_25390)))))), add(y_25389, Value((h4_25396 * 0.5))), Value((w_25395 * 0.7)), Value((h4_25396 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48039, NM(160), SITE(30319), t48040, uint32_t(7)); }); });
(void)({ const Value t48041 = c2_25372; invoke(t48041, NM(161), SITE(30320), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 83538
Value w2945(const Call& c) { (void)c;   const Value G16_25890 = c.fn->held_()[0];  Value __25918 = c[0]; Value e_25919 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25919) * (num(G16_25890) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25919) * (num(G16_25890) - 0.2)) / 24.0))), Value(0.95)})});
}
// P14 87209
Value f3000(Value i2_26491, Value lo_26486, Value q2_26484, Value hi_26487, Value S37_26485) { 
return (less(i2_26491, Value(0.0), 0) ? lo_26486 : (less(i2_26491, get(q2_26484, NM(1586), SITE(31642)), 3) ? hi_26487 : element(get(S37_26485, NM(221), SITE(31641)), i2_26491)));
}
// robots 89578
Value f3125(Value K_27267, Value Q2_27268, double z_27269, Value share6_27270) { Globals& G = *now_; 
if (truthy(get(K_27267, NM(1595), SITE(32870)))) {
return undefined;
}
const Value t52222 = K_27267; needObject(t52222); Value time_27271 = get(t52222, NM(123), SITE(32871)); double v_27272 = 1.9; double G16_27273 = 36.0; const Value t52224 = listOf(({ const Value t52223[] = {K_27267, Value(z_27269), Value(3.0)}; call(G.span3_2740, undefined, t52223, uint32_t(3)); })); Value x02_27274 = element(t52224, 0.0); Value x12_27275 = element(t52224, 1.0); double off3_27276 = (v_27272 * num(time_27271));
{ double i_27277 = (std::floor(((num(x02_27274) - off3_27276) / G16_27273)) - 1.0);
for (; ({ double t52226 = i_27277; (t52226 <= std::ceil(((num(x12_27275) - off3_27276) / G16_27273))); }); (i_27277 = (i_27277 + 1.0))) {
{
if (less(({ const Value t52227[] = {get(Q2_27268, NM(106), SITE(32872)), Value(7390.0), Value(i_27277)}; call(G.hash_226, undefined, t52227, uint32_t(3)); }), share6_27270, 1)) {
continue;
}
double X_27278 = ((i_27277 * G16_27273) + off3_27276);
if ((less(Value(X_27278), add(({ const Value t52228 = Q2_27268; ({ const Value t52229[] = {Value(z_27269)}; invoke(t52228, NM(95), SITE(32873), t52229, uint32_t(1)); }); }), Value(10.0)), 0) || (X_27278 > (num(({ const Value t52230 = Q2_27268; ({ const Value t52231[] = {Value(z_27269)}; invoke(t52230, NM(96), SITE(32874), t52231, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t52232 = K_27267; ({ const Value t52233[] = {made(SHAPE(477), {TX(2136), Value(double(i32(i_27277) & i32(7.0))), Value(X_27278), Value(1.0), Value(v_27272), Value(1.24), ({ Value t52234 = listed({TX(2137), TX(1322), TX(1328)}); element(t52234, Jmod(std::fabs(i_27277), 3.0)); }), Value(X_27278), Value(0.0)}), Value(z_27269), Value(function(w3126, "", 1, {K_27267}, 2))}; invoke(t52232, NM(1476), SITE(32875), t52233, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 89793
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const double z_27414 = num(c.fn->held_()[0]); const double d_27415 = num(c.fn->held_()[1]);  Value k_27422 = c[0]; Value q2_27423 = c[1]; 
return f3148(k_27422, ({ Obj* t52727 = object(2); copyInto(t52727, q2_27423); t52727->put(NM(106), Value(G.LUCKY_2772)); Value{t52727}; }), z_27414, d_27415, 0.0, 1000000000.0);
}
// boats 90071
Value f3171(Value K_27590, Value Q2_27591) { Globals& G = *now_; 
if (truthy(get(K_27590, NM(1595), SITE(33336)))) {
return undefined;
}
for (Walk t53099(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t53099.next();) { const Value t53100 = listOf(t53099.now()); Value z_27592 = element(t53100, 0.0); Value v_27593 = element(t53100, 1.0); Value G16_27594 = element(t53100, 2.0);
{
const Value t53102 = listOf(({ const Value t53101[] = {K_27590, z_27592, Value(20.0)}; call(G.span3_2740, undefined, t53101, uint32_t(3)); })); Value x02_27595 = element(t53102, 0.0); Value x12_27596 = element(t53102, 1.0); double off3_27597 = (num(v_27593) * num(get(K_27590, NM(123), SITE(33337))));
{ Box* i_27598 = box(Value(std::floor(((num(x02_27595) - off3_27597) / num(G16_27594)))));
for (bool t53103 = false;; t53103 = true) { if (t53103) { i_27598 = box(i_27598->v); (i_27598->v = Value((num(i_27598->v) + 1.0)));
 } if (!({ Value t53104 = i_27598->v; less(t53104, Value(std::ceil(((num(x12_27596) - off3_27597) / num(G16_27594)))), 2); })) break;
{

if (less(f3172(0.0, Q2_27591, z_27592, i_27598), Value(0.7), 1)) {
continue;
}
double X_27600 = ((num(({ Value t53105 = i_27598->v; add(t53105, f3172(1.0, Q2_27591, z_27592, i_27598)); })) * num(G16_27594)) + off3_27597);
if ((less(Value(X_27600), add(({ const Value t53106 = Q2_27591; ({ const Value t53107[] = {z_27592}; invoke(t53106, NM(95), SITE(33338), t53107, uint32_t(1)); }); }), Value(14.0)), 0) || (X_27600 > (num(({ const Value t53108 = Q2_27591; ({ const Value t53109[] = {z_27592}; invoke(t53108, NM(96), SITE(33339), t53109, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_27601 = ({ Value t53110 = get(K_27590, NM(181), SITE(33340)); (num(t53110) / num(add(z_27592, get(K_27590, NM(285), SITE(33341))))); }); Value P14_27602 = ({ const Value t53111[] = {K_27590, ({ const Value t53112 = K_27590; ({ const Value t53113[] = {Value(X_27600), z_27592}; invoke(t53112, NM(296), SITE(33342), t53113, uint32_t(2)); }); }), ({ const Value t53114 = K_27590; ({ const Value t53115[] = {Value(({ double t53120 = ({ Value t53118 = ({ const Value t53116 = Q2_27591; ({ const Value t53117[] = {Value(X_27600)}; invoke(t53116, NM(364), SITE(33343), t53117, uint32_t(1)); }); }); (num(t53118) - G.DEEP2_2776); }); (t53120 + (0.06 * std::sin(num(({ double t53119 = (num(get(K_27590, NM(123), SITE(33344))) * 0.9); add(Value(t53119), i_27598->v); }))))); })), z_27592}; invoke(t53114, NM(297), SITE(33345), t53115, uint32_t(2)); }); }), Value(m3_27601), ({ const Value t53121 = K_27590; ({ const Value t53122[] = {get(K_27590, NM(48), SITE(33346)), Value(0.7)}; invoke(t53121, NM(233), SITE(33347), t53122, uint32_t(2)); }); }), Value(Jsign(num(v_27593)))}; call(G.pen5_2241, undefined, t53111, uint32_t(6)); }); bool big3_27604 = less(f3172(2.0, Q2_27591, z_27592, i_27598), Value(0.4), 0);
(void)({ const double t53123 = 0.8; set(get(K_27590, NM(128), SITE(33348)), NM(162), Value(t53123), SITE(33349)); t53123; });
if (big3_27604) {
{
(void)({ const Value t53124 = P14_27602; ({ const Value t53125[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3173(listed({Value(206.0), Value(208.0), Value(204.0)}), K_27590)}; invoke(t53124, NM(481), SITE(33350), t53125, uint32_t(2)); }); });
(void)({ const Value t53126 = P14_27602; ({ const Value t53127[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t53128 = K_27590; ({ const Value t53129[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_27590, NM(171), SITE(33351)), NM(203), SITE(33352))))))}; invoke(t53128, NM(233), SITE(33353), t53129, uint32_t(2)); }); })}; invoke(t53126, NM(481), SITE(33354), t53127, uint32_t(2)); }); });
(void)({ const Value t53130 = P14_27602; ({ const Value t53131[] = {({ const Value t53132 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t53133[] = {Value(function(w3174, "", 1, {}, 2))}; invoke(t53132, NM(16), SITE(33355), t53133, uint32_t(1)); }); })}; invoke(t53130, NM(246), SITE(33356), t53131, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t53134 = P14_27602; ({ const Value t53135[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3173(({ const Value t53137 = ({ Value t53136 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t53136, double(i32(Jmod(num(i_27598->v), 3.0)) & i32(3.0))); }); truthy(t53137) ? t53137 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_27590)}; invoke(t53134, NM(481), SITE(33357), t53135, uint32_t(2)); }); });
(void)({ const Value t53138 = P14_27602; ({ const Value t53139[] = {Value((-0.6)), Value(1.5), Value(0.24), f3173(listed({Value(180.0), Value(140.0), Value(110.0)}), K_27590)}; invoke(t53138, NM(231), SITE(33358), t53139, uint32_t(4)); }); });
(void)({ const Value t53140 = P14_27602; ({ const Value t53141[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3173(listed({Value(70.0), Value(90.0), Value(120.0)}), K_27590), Value(Jmax(1.4, (0.4 * m3_27601)))}; invoke(t53140, NM(246), SITE(33359), t53141, uint32_t(3)); }); });
}
}
(void)({ Value t53145 = get(K_27590, NM(128), SITE(33361)); ({ const Value t53144 = ({ const Value t53142 = K_27590; ({ const Value t53143[] = {G.WARM18_2683, Value(0.28)}; invoke(t53142, NM(233), SITE(33360), t53143, uint32_t(2)); }); }); set(t53145, NM(25), t53144, SITE(33362)); t53144; }); });
{ double e_27608 = 0.0;
for (; (e_27608 < 4.0); (e_27608 = (e_27608 + 1.0))) {
(void)({ const Value t53147 = get(K_27590, NM(128), SITE(33363)); ({ const Value t53148[] = {Value(({ Value t53151 = ({ const Value t53149 = P14_27602; ({ const Value t53150[] = {Value(0.0)}; invoke(t53149, NM(83), SITE(33364), t53150, uint32_t(1)); }); }); (num(t53151) - (((4.0 - e_27608) * m3_27601) * 0.6)); })), ({ const Value t53152 = P14_27602; ({ const Value t53153[] = {Value(((-0.5) - (e_27608 * 0.7)))}; invoke(t53152, NM(241), SITE(33365), t53153, uint32_t(1)); }); }), Value((((4.0 - e_27608) * m3_27601) * 1.2)), Value(1.0)}; invoke(t53147, NM(44), SITE(33366), t53148, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// function 90947
Value w3262(const Call& c) { (void)c;   const Value c2_28177 = c.fn->held_()[0];  Value p_28226 = c[0]; Value i_28227 = c[1]; 
return ({ const Value t54433 = c2_28177; const Value t54434 = element(t54433, (truthy(i_28227) ? TX(102) : TX(103))); ({ const Value t54435[] = {element(p_28226, 0.0), element(p_28226, 1.0)}; call(t54434, t54433, t54435, uint32_t(2)); }); });
}
// function 92545
Value w3315(const Call& c) { (void)c;   const double N8_28645 = num(c.fn->held_()[0]); const Value a2_28639 = c.fn->held_()[1]; const Value b_28640 = c.fn->held_()[2]; const double H6_28644 = num(c.fn->held_()[3]);  Value __28648 = c[0]; Value q2_28649 = c[1]; 
double u_28650 = (num(q2_28649) / (N8_28645 - 1.0));
return listed({Value(({ double t55474 = (num(a2_28639) - 0.35); (t55474 + (((num(b_28640) - num(a2_28639)) + 0.7) * u_28650)); })), Value(((H6_28644 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_28650) - 1.0)), 3.0))))});
}
// function 92641
Value w3322(const Call& c) { (void)c;   Box* q2_28709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __28710 = c[0]; Value e_28711 = c[1]; 
return listed({Value(((-24.6) + (num(e_28711) * 0.54))), Value(({ double t55612 = (0.02 + (num(q2_28709->v) * 0.035)); (t55612 + (0.012 * std::sin(num(({ double t55611 = (num(e_28711) * 0.9); add(Value(t55611), q2_28709->v); }))))); }))});
}
// e 92758
Value f3331(double q2_28800, double X_28792, double m3_28787, Value Y_28748, Value N8_28744, Value dx_28746, Value i0_28743) { 
return add(f3329((X_28792 + (q2_28800 / m3_28787)), Y_28748, N8_28744, dx_28746, i0_28743), Value(0.5));
}
// el2 92869
Value f3342(double k_28884, double ox_28885, double oy_28886, Value c2_28858, Value l_28868) { Globals& G = *now_; 
(void)({ const Value t55922 = c2_28858; invoke(t55922, NM(159), SITE(35121), nullptr, uint32_t(0)); });
for (Walk t55923(l_28868); t55923.next();) { const Value t55924 = listOf(t55923.now()); Value x_28887 = element(t55924, 0.0); Value y_28888 = element(t55924, 1.0); Value rx_28889 = element(t55924, 2.0); Value ry_28890 = element(t55924, 3.0);
{
(void)({ const Value t55925 = c2_28858; ({ const Value t55926[] = {({ Value t55927 = add(x_28887, Value((ox_28885 * num(rx_28889)))); add(t55927, Value((num(rx_28889) * k_28884))); }), add(y_28888, Value((oy_28886 * num(ry_28890))))}; invoke(t55925, NM(166), SITE(35122), t55926, uint32_t(2)); }); });
(void)({ const Value t55928 = c2_28858; ({ const Value t55929[] = {add(x_28887, Value((ox_28885 * num(rx_28889)))), add(y_28888, Value((oy_28886 * num(ry_28890)))), Value((num(rx_28889) * k_28884)), Value((num(ry_28890) * k_28884)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55928, NM(160), SITE(35123), t55929, uint32_t(7)); }); });
}
}
return undefined;
}
// run9 94576
Value f3393(Value f3_29272, Value N8_29238, Value ok2_29256) { 
Value l_29273 = Value(array());
{ double i_29274 = 0.0;
for (; less(Value(i_29274), N8_29238, 2); (i_29274 = (i_29274 + 1.0))) {
{
if ((less(Value(i_29274), N8_29238, 0) && less(element(ok2_29256, i_29274), Value(0.5), 1))) {
(void)({ const Value t56740 = l_29273; ({ const Value t56741[] = {Value(i_29274)}; invoke(t56740, NM(2), SITE(35636), t56741, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_29273, SITE(35637)), Value(2.0), 1)) {
(void)({ const Value t56742[] = {l_29273}; call(f3_29272, undefined, t56742, uint32_t(1)); });
}
(void)(l_29273 = Value(array()));
}
}
}
} }
return undefined;
}
// wob 94606
double f3396(Value i_29288, Value sd_29252, Value n3_29235, Value i0_29237, Value dx_29240, Value z_29236) { Globals& G = *now_; 
return (0.35 * num(({ const Value t56771[] = {sd_29252, add(Value(3510.0), n3_29235), Value(({ double t56772 = (num(add(i0_29237, i_29288)) * num(dx_29240)); (t56772 / (30.0 + (num(z_29236) * 0.1))); }))}; call(G.noise_227, undefined, t56771, uint32_t(3)); })));
}
// r 97004
Value f3616(double n3_30952, Value s2_30945) { Globals& G = *now_; 
return ({ const Value t61194[] = {s2_30945, Value(n3_30952), Value(85.0)}; call(G.hash_226, undefined, t61194, uint32_t(3)); });
}
// function 107105
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s3_33441 = c[0]; 
return Value(((((((!truthy(get(s3_33441, NM(249), SITE(40028))) && ({ Value t65370 = get(s3_33441, NM(13), SITE(40029)); less(t65370, Value((0.3 * num(get(s3_33441, NM(450), SITE(40030))))), 0); })) && ({ Value t65372 = ({ const Value t65371[] = {get(s3_33441, NM(222), SITE(40031)), get(s3_33441, NM(223), SITE(40032)), get(q2_33430, NM(222), SITE(40033)), get(q2_33430, NM(223), SITE(40034))}; call(G.cross3_3413, undefined, t65371, uint32_t(4)); }); less(t65372, Value((0.92 * num(get(s3_33441, NM(4), SITE(40035))))), 1); })) && ({ Value t65373 = get(q2_33430, NM(225), SITE(40036)); less(t65373, Value((num(get(s3_33441, NM(225), SITE(40037))) - 0.2)), 1); })) && ({ Value t65374 = get(q2_33430, NM(225), SITE(40038)); less(t65374, add(get(s3_33441, NM(225), SITE(40039)), Value(1.6)), 0); })) && ({ Value t65375 = get(q2_33430, NM(222), SITE(40040)); less(t65375, Value((num(get(s3_33441, NM(222), SITE(40041))) - 2.5)), 1); })) && ({ Value t65376 = get(q2_33430, NM(223), SITE(40042)); less(t65376, add(get(s3_33441, NM(223), SITE(40043)), Value(2.5)), 0); })));
}
// function 107164
Value w3933(const Call& c) { (void)c;   const Value base10_33451 = c.fn->held_()[0];  Value s2_33455 = c[0]; 
return Value(!truthy(({ const Value t65386 = base10_33451; ({ const Value t65387[] = {s2_33455}; invoke(t65386, NM(57), SITE(40072), t65387, uint32_t(1)); }); })));
}
// bb 107545
double f3964(Value y_33629, Box* B12_33600, Box* D9_33601, Value o_33615, Value r4_33609, Value rise_33616, Value rear2_33618) { Globals& G = *now_; 
return ({ Value t65974 = add(add(B12_33600->v, D9_33601->v), o_33615); (num(t65974) - (num(({ const Value t65973[] = {Value(((num(y_33629) - num(get(r4_33609, NM(224), SITE(40672)))) / num(rise_33616)))}; call(G.clamp4_222, undefined, t65973, uint32_t(1)); })) * num(rear2_33618))); });
}
Value w3964(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_33615 = c.fn->held_()[2]; const Value r4_33609 = c.fn->held_()[3]; const Value rise_33616 = c.fn->held_()[4]; const Value rear2_33618 = c.fn->held_()[5]; return Value(f3964(c[0], B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618)); }
// function 107692
Value w4002(const Call& c) { (void)c;     Value q2_33834 = c[0]; 
return get(q2_33834, NM(4), SITE(40774));
}
// blaze 108694
Value f4126(Value x_34549, Value base10_34550, double y_34551, Value k_34552, Value f3_34553, Value T4_34554, double lean5_34555, double glow3_34556, Value v_34557) { Globals& G = *now_; if (missing(glow3_34556)) glow3_34556 = 1.0; if (missing(v_34557)) v_34557 = Value(0.0); 
double press3_34558 = (1.0 / (1.0 + (std::fabs(num(v_34557)) / 16.0))); double w_34559 = ((0.3 + (0.62 * num(f3_34553))) * num(k_34552)); double tall2_34560 = (((0.45 + (1.25 * num(f3_34553))) * num(k_34552)) * (0.34 + (0.66 * press3_34558))); double n3_34561 = (30.0 + double(i32((num(f3_34553) * 34.0)) | i32(0.0)));
(void)({ const Value t67180 = x_34549; invoke(t67180, NM(31), SITE(41630), nullptr, uint32_t(0)); });
if (truthy(glow3_34556)) {
{
Value G16_34566 = ({ const Value t67181 = x_34549; ({ const Value t67182[] = {base10_34550, Value((y_34551 - (tall2_34560 * 0.3))), Value(0.0), base10_34550, Value((y_34551 - (tall2_34560 * 0.3))), Value(((tall2_34560 * 1.5) + w_34559))}; invoke(t67181, NM(42), SITE(41631), t67182, uint32_t(6)); }); });
(void)({ const Value t67183 = G16_34566; ({ const Value t67184[] = {Value(0.0), glue({TX(2449), Value((0.42 * num(({ const Value t67185[] = {Value((num(f3_34553) * 3.0))}; call(G.clamp13_3464, undefined, t67185, uint32_t(1)); })))), TX(21)})}; invoke(t67183, NM(43), SITE(41632), t67184, uint32_t(2)); }); });
(void)({ const Value t67186 = G16_34566; ({ const Value t67187[] = {Value(1.0), TX(2450)}; invoke(t67186, NM(43), SITE(41633), t67187, uint32_t(2)); }); });
(void)({ const Value t67188 = TX(296); set(x_34549, NM(220), t67188, SITE(41634)); t67188; });
(void)({ const Value t67189 = G16_34566; set(x_34549, NM(25), t67189, SITE(41635)); t67189; });
(void)({ const Value t67190 = x_34549; ({ const Value t67191[] = {Value((num(base10_34550) - (3.0 * num(k_34552)))), Value((y_34551 - (4.0 * num(k_34552)))), Value((6.0 * num(k_34552))), Value((5.0 * num(k_34552)))}; invoke(t67190, NM(44), SITE(41636), t67191, uint32_t(4)); }); });
(void)({ const Value t67192 = TX(97); set(x_34549, NM(220), t67192, SITE(41637)); t67192; });
}
}
Value L3_34563 = Value(array());
{ double i_34567 = 0.0;
for (; (i_34567 < n3_34561); (i_34567 = (i_34567 + 1.0))) {
{
double p_34568 = ({ double t67194 = ((num(T4_34554) * (1.25 + (0.9 * f4127(i_34567)))) * (1.0 + (std::fabs(num(v_34557)) / 40.0))); (t67194 + f4127((i_34567 + 40.0))); }); double c2_34569 = std::floor(p_34568); double u_34570 = (p_34568 - c2_34569);
(void)({ const Value t67195 = L3_34563; ({ const Value t67196[] = {listed({Value(u_34570), Value(((f4127(((i_34567 * 3.1) + (c2_34569 * 7.7))) * 2.0) - 1.0)), Value(f4127(((i_34567 * 5.3) + (c2_34569 * 3.9)))), Value(i_34567)})}; invoke(t67195, NM(2), SITE(41638), t67196, uint32_t(1)); }); });
}
} }
(void)({ const Value t67197 = L3_34563; ({ const Value t67198[] = {Value(function(w4128, "", 2, {}, 2))}; invoke(t67197, NM(67), SITE(41639), t67198, uint32_t(1)); }); });
for (Walk t67199(L3_34563); t67199.next();) { const Value t67200 = listOf(t67199.now()); Value u_34573 = element(t67200, 0.0); Value q2_34574 = element(t67200, 1.0); Value h4_34575 = element(t67200, 2.0); Value i_34576 = element(t67200, 3.0);
{
double up6_34577 = (({ double t67201 = (tall2_34560 * (0.45 + (0.75 * num(h4_34575)))); (t67201 * (1.0 - ((0.45 * num(q2_34574)) * num(q2_34574)))); }) * Jpow(num(u_34573), 0.85)); double r_34578 = ({ double t67204 = ({ double t67203 = ({ double t67202 = ((0.115 + (0.1 * num(f3_34553))) * num(k_34552)); (t67202 * (0.55 + (0.6 * num(h4_34575)))); }); (t67203 * (1.0 - (0.72 * num(u_34573)))); }); (t67204 * Jmin(1.0, (0.45 + (num(u_34573) * 5.0)))); }); Value a2_34579 = ({ Value t67209 = add(add(base10_34550, Value(({ double t67205 = (num(q2_34574) * w_34559); (t67205 * (1.0 - (0.42 * num(u_34573)))); }))), Value((lean5_34555 * up6_34577))); add(t67209, Value(({ double t67208 = (((std::sin(({ double t67207 = ({ double t67206 = (num(T4_34554) * 7.3); (t67206 + (num(i_34576) * 1.9)); }); (t67207 - (num(u_34573) * 5.0)); })) * 0.06) * num(k_34552)) * num(u_34573)); (t67208 * num(add(Value(1.0), f3_34553))); }))); }); double b_34580 = ((y_34551 - up6_34577) - (r_34578 * 0.4)); double t_34581 = Jmin(3.99, (num(u_34573) * 4.3)); double j_34582 = double(i32(t_34581) | i32(0.0)); double m3_34583 = (t_34581 - j_34582); Value C5_34584 = ({ const Value t67210 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67211[] = {Value(function(w4129, "", 1, {Value(j_34582), Value(m3_34583)}, 2))}; invoke(t67210, NM(16), SITE(41640), t67211, uint32_t(1)); }); }); double al_34585 = ({ double t67213 = (less(u_34573, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_34573) - 0.72) / 0.28)))); (t67213 * num(({ const Value t67212[] = {Value((num(f3_34553) * 6.0))}; call(G.clamp13_3464, undefined, t67212, uint32_t(1)); }))); });
(void)({ const Value t67214 = x_34549; invoke(t67214, NM(31), SITE(41641), nullptr, uint32_t(0)); });
(void)({ const Value t67215 = x_34549; ({ const Value t67216[] = {a2_34579, Value(b_34580)}; invoke(t67215, NM(180), SITE(41642), t67216, uint32_t(2)); }); });
(void)({ const Value t67217 = x_34549; ({ const Value t67218[] = {Value(({ double t67220 = (num(({ const Value t67219[] = {Value(lean5_34555), Value((-1.0)), Value(1.0)}; call(G.clamp13_3464, undefined, t67219, uint32_t(3)); })) * 0.5); (t67220 + (std::sin(num(add(Value((num(T4_34554) * 6.1)), i_34576))) * 0.16)); }))}; invoke(t67217, NM(556), SITE(41643), t67218, uint32_t(1)); }); });
(void)({ const Value t67221 = x_34549; ({ const Value t67222[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_34573)) * (0.4 + (0.6 * press3_34558)))))}; invoke(t67221, NM(155), SITE(41644), t67222, uint32_t(2)); }); });
Value G16_34586 = ({ const Value t67223 = x_34549; ({ const Value t67224[] = {Value(0.0), Value((r_34578 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_34578)}; invoke(t67223, NM(42), SITE(41645), t67224, uint32_t(6)); }); });
(void)({ const Value t67225 = G16_34586; ({ const Value t67226[] = {Value(0.0), glue({TX(85), C5_34584, TX(1), Value(al_34585), TX(21)})}; invoke(t67225, NM(43), SITE(41646), t67226, uint32_t(2)); }); });
(void)({ const Value t67227 = G16_34586; ({ const Value t67228[] = {Value(0.5), glue({TX(85), C5_34584, TX(1), Value((al_34585 * 0.72)), TX(21)})}; invoke(t67227, NM(43), SITE(41647), t67228, uint32_t(2)); }); });
(void)({ const Value t67229 = G16_34586; ({ const Value t67230[] = {Value(1.0), glue({TX(85), element(C5_34584, 0.0), TX(1), Value(double(i32((num(element(C5_34584, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C5_34584, 2.0)) * 0.6)) | i32(0.0))), TX(254)})}; invoke(t67229, NM(43), SITE(41648), t67230, uint32_t(2)); }); });
(void)({ const Value t67231 = G16_34586; set(x_34549, NM(25), t67231, SITE(41649)); t67231; });
(void)({ const Value t67232 = x_34549; invoke(t67232, NM(159), SITE(41650), nullptr, uint32_t(0)); });
(void)({ const Value t67233 = x_34549; ({ const Value t67234[] = {Value(0.0), Value(((-r_34578) * 1.25))}; invoke(t67233, NM(166), SITE(41651), t67234, uint32_t(2)); }); });
(void)({ const Value t67235 = x_34549; ({ const Value t67236[] = {Value((r_34578 * 0.55)), Value(((-r_34578) * 0.5)), Value(r_34578), Value(((-r_34578) * 0.1)), Value((r_34578 * 0.72)), Value((r_34578 * 0.6))}; invoke(t67235, NM(213), SITE(41652), t67236, uint32_t(6)); }); });
(void)({ const Value t67237 = x_34549; ({ const Value t67238[] = {Value((r_34578 * 0.4)), Value(r_34578), Value(((-r_34578) * 0.4)), Value(r_34578), Value(((-r_34578) * 0.72)), Value((r_34578 * 0.6))}; invoke(t67237, NM(213), SITE(41653), t67238, uint32_t(6)); }); });
(void)({ const Value t67239 = x_34549; ({ const Value t67240[] = {Value((-r_34578)), Value(((-r_34578) * 0.1)), Value(((-r_34578) * 0.55)), Value(((-r_34578) * 0.5)), Value(0.0), Value(((-r_34578) * 1.25))}; invoke(t67239, NM(213), SITE(41654), t67240, uint32_t(6)); }); });
(void)({ const Value t67241 = x_34549; invoke(t67241, NM(161), SITE(41655), nullptr, uint32_t(0)); });
(void)({ const Value t67242 = x_34549; invoke(t67242, NM(38), SITE(41656), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67243 = x_34549; invoke(t67243, NM(38), SITE(41657), nullptr, uint32_t(0)); });
return undefined;
}
// made 109372
Value w4165(const Call& c) { (void)c;      
return TX(38);
}
// at14 109843
Value f4224(Value u_35187, Value v_35188, Value p_35178, Value e_35179, Value X_35180, double w_35181, double m3_35177) { Globals& G = *now_; 
return listed({Value(({ double t68527 = ({ Value t68526 = element(p_35178, 0.0); (num(t68526) - num(element(e_35179, 0.0))); }); (t68527 + ((num(element(X_35180, 0.0)) * num(u_35187)) * w_35181)); })), Value((({ double t68529 = ({ Value t68528 = element(p_35178, 1.0); (num(t68528) - num(element(e_35179, 1.0))); }); (t68529 + (num(v_35188) * G.TALL7_3531)); }) - (6.0 / m3_35177))), Value(({ double t68531 = ({ Value t68530 = element(p_35178, 2.0); (num(t68530) - num(element(e_35179, 2.0))); }); (t68531 + ((num(element(X_35180, 2.0)) * num(u_35187)) * w_35181)); })), Value((0.5 + (num(u_35187) * 0.5))), Value((1.0 - num(v_35188)))});
}
// sx 112763
Value f4330(Value z_35809, Value A3_35777) { 
return ({ Value t69443 = get(A3_35777, NM(7), SITE(43001)); add(t69443, Value((num(z_35809) * num(get(A3_35777, NM(135), SITE(43002)))))); });
}
// function 112827
Value w4345(const Call& c) { (void)c;     Value v_35877 = c[0]; 
return v_35877;
}
// thin2 113278
double f4416(double z_36290, Value E2_36100) { 
return (truthy(({ const Value t70632 = get(E2_36100, NM(871), SITE(43699)); !truthy(t70632) ? t70632 : Value(less(Value(z_36290), get(E2_36100, NM(871), SITE(43700)), 1)); })) ? 0.5 : 1.0);
}
// stern 116471
Value f4602(Value P14_37299, double top2_37300, Value o_37301) { Globals& G = *now_; if (missing(o_37301)) o_37301 = Value(object()); 
Value w_37302 = ({ const Value t71900 = get(o_37301, NM(4), SITE(44266)); !t71900.none() ? t71900 : Value(118.0); }); Value y_37303 = ({ const Value t71901 = get(o_37301, NM(8), SITE(44267)); !t71901.none() ? t71901 : Value((top2_37300 - 20.0)); }); Value t_37304 = ({ const Value t71902 = get(o_37301, NM(89), SITE(44268)); truthy(t71902) ? t71902 : TX(1830); });
(void)({ const Value t71903 = P14_37299; ({ const Value t71904[] = {({ const Value t71905[] = {Value((num(w_37302) - 54.0)), Value(20.0), Value((num(w_37302) - 4.0)), Value((top2_37300 - 6.0)), Value(1.0)}; call(G.bx_3628, undefined, t71905, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71903, NM(96), SITE(44269), t71904, uint32_t(2)); }); });
(void)({ const Value t71906 = P14_37299; ({ const Value t71907[] = {({ const Value t71908[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_37300)}; call(G.bx_3628, undefined, t71908, uint32_t(4)); }), TX(2510)}; invoke(t71906, NM(96), SITE(44270), t71907, uint32_t(2)); }); });
(void)({ const Value t71909[] = {P14_37299, Value((top2_37300 - 12.0)), w_37302}; call(G.deck3_3712, undefined, t71909, uint32_t(3)); });
(void)({ const Value t71910 = P14_37299; ({ const Value t71911[] = {({ const Value t71912[] = {Value((num(w_37302) - 44.0)), Value((num(y_37303) - 14.0)), w_37302, add(y_37303, Value(2.0)), Value(2.0)}; call(G.bx_3628, undefined, t71912, uint32_t(5)); }), TX(2510)}; invoke(t71910, NM(96), SITE(44271), t71911, uint32_t(2)); }); });
(void)({ const Value t71913[] = {P14_37299, listed({listed({Value((num(w_37302) - 42.0)), Value((num(y_37303) - 12.0))}), listed({Value((num(w_37302) - 2.0)), Value((num(y_37303) - 12.0))}), listed({Value((num(w_37302) - 2.0)), y_37303}), listed({Value((num(w_37302) - 42.0)), y_37303})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t71913, uint32_t(6)); });
if (!equal(get(o_37301, NM(576), SITE(44272)), Value(0.0))) {
{
Value d_37305 = ({ const Value t71914[] = {Value(((-num(w_37302)) + 8.0)), Value(42.0), Value((num(w_37302) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3628, undefined, t71914, uint32_t(5)); });
(void)({ const Value t71915 = P14_37299; ({ const Value t71916[] = {d_37305, TX(2532)}; invoke(t71915, NM(181), SITE(44273), t71916, uint32_t(2)); }); });
(void)({ const Value t71917 = P14_37299; ({ const Value t71918[] = {d_37305, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71917, NM(236), SITE(44274), t71918, uint32_t(4)); }); });
}
}
(void)({ const Value t71919[] = {P14_37299, Value((num(y_37303) - 6.0)), t_37304, ({ const Value t71920 = get(o_37301, NM(1819), SITE(44275)); !t71920.none() ? t71920 : Value(((-num(w_37302)) * 0.28)); }), get(o_37301, NM(291), SITE(44276))}; call(G.plate4_6677, undefined, t71919, uint32_t(5)); });
return undefined;
}
// suited 118059
Value f4613(Value P14_37367, Value x_37368, double y_37369, double front6_37370, double s2_37371, Value col_37372) { Globals& G = *now_; if (missing(s2_37371)) s2_37371 = 1.0; if (missing(col_37372)) col_37372 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_37367, NM(112), SITE(44352)), NM(540), SITE(44353)))) {
return undefined;
}
Value b_37374 = glue({TX(1643), ({ const Value t72144[] = {Value((num(x_37368) - f4614(25.0, s2_37371)))}; call(G.N4_3625, undefined, t72144, uint32_t(1)); }), TX(1), ({ const Value t72145[] = {Value((y_37369 - f4614(64.0, s2_37371)))}; call(G.N4_3625, undefined, t72145, uint32_t(1)); }), TX(2526), ({ const Value t72146[] = {Value((num(x_37368) - f4614(30.0, s2_37371)))}; call(G.N4_3625, undefined, t72146, uint32_t(1)); }), TX(1), ({ const Value t72147[] = {Value((y_37369 - f4614(28.0, s2_37371)))}; call(G.N4_3625, undefined, t72147, uint32_t(1)); }), TX(197), ({ const Value t72148[] = {Value((num(x_37368) - f4614(22.0, s2_37371)))}; call(G.N4_3625, undefined, t72148, uint32_t(1)); }), TX(1), ({ const Value t72149[] = {Value((y_37369 - f4614(14.0, s2_37371)))}; call(G.N4_3625, undefined, t72149, uint32_t(1)); }), TX(197), x_37368, TX(1), ({ const Value t72150[] = {Value((y_37369 - f4614(13.0, s2_37371)))}; call(G.N4_3625, undefined, t72150, uint32_t(1)); }), TX(2526), ({ const Value t72151[] = {add(x_37368, Value(f4614(22.0, s2_37371)))}; call(G.N4_3625, undefined, t72151, uint32_t(1)); }), TX(1), ({ const Value t72152[] = {Value((y_37369 - f4614(14.0, s2_37371)))}; call(G.N4_3625, undefined, t72152, uint32_t(1)); }), TX(197), ({ const Value t72153[] = {add(x_37368, Value(f4614(30.0, s2_37371)))}; call(G.N4_3625, undefined, t72153, uint32_t(1)); }), TX(1), ({ const Value t72154[] = {Value((y_37369 - f4614(28.0, s2_37371)))}; call(G.N4_3625, undefined, t72154, uint32_t(1)); }), TX(197), ({ const Value t72155[] = {add(x_37368, Value(f4614(25.0, s2_37371)))}; call(G.N4_3625, undefined, t72155, uint32_t(1)); }), TX(1), ({ const Value t72156[] = {Value((y_37369 - f4614(64.0, s2_37371)))}; call(G.N4_3625, undefined, t72156, uint32_t(1)); }), TX(2503)});
(void)({ const Value t72157 = P14_37367; ({ const Value t72158[] = {b_37374, col_37372}; invoke(t72157, NM(181), SITE(44354), t72158, uint32_t(2)); }); });
(void)({ const Value t72159 = P14_37367; ({ const Value t72160[] = {b_37374, Value((y_37369 - f4614(64.0, s2_37371))), Value((y_37369 - f4614(13.0, s2_37371))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72159, NM(236), SITE(44355), t72160, uint32_t(4)); }); });
(void)({ const Value t72161 = P14_37367; ({ const Value t72162[] = {b_37374, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72161, NM(183), SITE(44356), t72162, uint32_t(4)); }); });
if (!truthy(front6_37370)) {
{
Value k_37377 = ({ const Value t72163[] = {Value((num(x_37368) - f4614(18.0, s2_37371))), Value((y_37369 - f4614(58.0, s2_37371))), add(x_37368, Value(f4614(18.0, s2_37371))), Value((y_37369 - f4614(6.0, s2_37371))), Value(f4614(5.0, s2_37371))}; call(G.bx_3628, undefined, t72163, uint32_t(5)); });
(void)({ const Value t72164 = P14_37367; ({ const Value t72165[] = {k_37377, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t72164, NM(181), SITE(44357), t72165, uint32_t(2)); }); });
(void)({ const Value t72166 = P14_37367; ({ const Value t72167[] = {k_37377, Value((y_37369 - f4614(58.0, s2_37371))), Value((y_37369 - f4614(6.0, s2_37371))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t72166, NM(236), SITE(44358), t72167, uint32_t(4)); }); });
(void)({ const Value t72168 = P14_37367; ({ const Value t72169[] = {k_37377, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t72168, NM(183), SITE(44359), t72169, uint32_t(4)); }); });
(void)({ const Value t72170 = P14_37367; ({ const Value t72171[] = {({ const Value t72172[] = {Value((num(x_37368) - f4614(12.0, s2_37371))), Value((y_37369 - f4614(20.0, s2_37371))), add(x_37368, Value(f4614(12.0, s2_37371))), Value((y_37369 - f4614(14.0, s2_37371))), Value(1.0)}; call(G.bx_3628, undefined, t72172, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t72170, NM(181), SITE(44360), t72171, uint32_t(3)); }); });
}
}
Value h4_37375 = ({ const Value t72173[] = {x_37368, Value(y_37369), Value(f4614(14.0, s2_37371)), Value(f4614(15.0, s2_37371))}; call(G.ov_3629, undefined, t72173, uint32_t(4)); });
if (!truthy(front6_37370)) {
(void)({ const Value t72174 = get(P14_37367, NM(128), SITE(44361)); invoke(t72174, NM(31), SITE(44362), nullptr, uint32_t(0)); });
}
(void)({ const Value t72175 = P14_37367; ({ const Value t72176[] = {h4_37375, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t72175, NM(181), SITE(44363), t72176, uint32_t(2)); }); });
if (truthy(front6_37370)) {
{
(void)({ const Value t72177 = P14_37367; ({ const Value t72178[] = {({ const Value t72179[] = {x_37368, Value((y_37369 - f4614(0.6, s2_37371))), Value(f4614(11.0, s2_37371)), Value(f4614(10.6, s2_37371))}; call(G.ov_3629, undefined, t72179, uint32_t(4)); }), G.VISOR2_3742}; invoke(t72177, NM(181), SITE(44364), t72178, uint32_t(2)); }); });
(void)({ const Value t72180 = P14_37367; ({ const Value t72181[] = {({ const Value t72182[] = {x_37368, Value((y_37369 - f4614(0.6, s2_37371))), Value(f4614(11.0, s2_37371)), Value(f4614(10.6, s2_37371))}; call(G.ov_3629, undefined, t72182, uint32_t(4)); }), Value((y_37369 - f4614(11.0, s2_37371))), Value((y_37369 + f4614(10.0, s2_37371))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t72180, NM(236), SITE(44365), t72181, uint32_t(4)); }); });
(void)({ const Value t72183 = P14_37367; ({ const Value t72184[] = {({ const Value t72185[] = {x_37368, Value((y_37369 - f4614(0.6, s2_37371))), Value(f4614(11.0, s2_37371)), Value(f4614(10.6, s2_37371))}; call(G.ov_3629, undefined, t72185, uint32_t(4)); }), Value(0.7), TX(2510), Value(0.8)}; invoke(t72183, NM(183), SITE(44366), t72184, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t72186 = get(P14_37367, NM(128), SITE(44367)); invoke(t72186, NM(38), SITE(44368), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72187 = P14_37367; ({ const Value t72188[] = {h4_37375, Value((y_37369 - f4614(15.0, s2_37371))), Value((y_37369 + f4614(15.0, s2_37371))), (truthy(front6_37370) ? listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1424), Value(0.0)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}))}; invoke(t72187, NM(236), SITE(44369), t72188, uint32_t(4)); }); });
(void)({ const Value t72189 = P14_37367; ({ const Value t72190[] = {h4_37375, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72189, NM(183), SITE(44370), t72190, uint32_t(4)); }); });
return undefined;
}
// lit6 133635
Value f4668(Value v_37679, Value k_37677) { 
return ({ const Value t72768 = v_37679; ({ const Value t72769[] = {Value(function(w4669, "", 2, {k_37677}, 2))}; invoke(t72768, NM(16), SITE(44745), t72769, uint32_t(1)); }); });
}
// band5 133742
Value f4674(Value c2_37699, double h0_37700, double h1_37701, Value x_37684, Value T4_37690, double far7_37692, Value X_37686, Value Y_37687, double F6_37688) { Globals& G = *now_; 
(void)({ const Value t72804 = ({ const Value t72803[] = {c2_37699}; call(G.css6_4104, undefined, t72803, uint32_t(1)); }); set(x_37684, NM(25), t72804, SITE(44779)); t72804; });
for (Walk t72805(listed({get(T4_37690, NM(183), SITE(44780)), get(T4_37690, NM(126), SITE(44781))})); t72805.next();) { Value e_37702 = t72805.now();
{
(void)({ const Value t72806 = x_37684; invoke(t72806, NM(159), SITE(44782), nullptr, uint32_t(0)); });
{ double i_37703 = 0.0;
for (; ({ double t72808 = i_37703; less(Value(t72808), lengthOf(G.AT2_4084, SITE(44783)), 0); }); (i_37703 = (i_37703 + 1.0))) {
{
double d_37704 = Jmin(far7_37692, num(({ Value t72809 = G.AT2_4084; element(t72809, i_37703); })));
(void)({ const Value t72810 = x_37684; const Value t72811 = element(t72810, (truthy(i_37703) ? TX(102) : TX(103))); ({ const Value t72812[] = {({ const Value t72813[] = {e_37702, Value(d_37704)}; call(X_37686, undefined, t72813, uint32_t(2)); }), f4673(d_37704, h0_37700, Y_37687, F6_37688)}; call(t72811, t72810, t72812, uint32_t(2)); }); });
}
} }
{ Value i_37705 = lengthOf(G.AT2_4084, SITE(44784));
for (; truthy(({ const double t72815 = num(i_37705); i_37705 = Value((t72815 - 1.0)); t72815; })); ) {
{
double d_37706 = Jmin(far7_37692, num(({ Value t72816 = G.AT2_4084; element(t72816, i_37705); })));
(void)({ const Value t72817 = x_37684; ({ const Value t72818[] = {({ const Value t72819[] = {e_37702, Value(d_37706)}; call(X_37686, undefined, t72819, uint32_t(2)); }), f4673(d_37706, h1_37701, Y_37687, F6_37688)}; invoke(t72817, NM(165), SITE(44785), t72818, uint32_t(2)); }); });
}
} }
(void)({ const Value t72820 = x_37684; invoke(t72820, NM(164), SITE(44786), nullptr, uint32_t(0)); });
(void)({ const Value t72821 = x_37684; invoke(t72821, NM(161), SITE(44787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 141923
Value w4746(const Call& c) { (void)c;   const Value fun_38265 = c.fn->held_()[0];  Value c2_38270 = c[0]; 
return Value(!f4745(c2_38270));
}
// speed 142613
double f4781(double k_38438, Value pos_38427) { Globals& G = *now_; 
return (({ double t74359 = ({ Value t74358 = ({ const Value t74356[] = {pos_38427, Value(((k_38438 / 2.0) + 1.2))}; call(G.at11_4363, undefined, t74356, uint32_t(2)); }); (num(t74358) - num(({ const Value t74357[] = {pos_38427, Value(((k_38438 / 2.0) - 1.2))}; call(G.at11_4363, undefined, t74357, uint32_t(2)); }))); }); (t74359 / (Jmin(((k_38438 / 2.0) + 1.2), (num(lengthOf(pos_38427, SITE(45753))) - 1.0)) - Jmax(((k_38438 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 145979
Value w4792(const Call& c) { (void)c;   const double far7_38467 = num(c.fn->held_()[0]); const Value near13_38486 = c.fn->held_()[1];  Value k_38491 = c[0]; 
return Value((!truthy(far7_38467) || !truthy(({ const Value t74428 = near13_38486; ({ const Value t74429[] = {k_38491}; invoke(t74428, NM(277), SITE(45798), t74429, uint32_t(1)); }); }))));
}
// shelfGroup 151499
Value f4921(Value s2_38963, Box* cap4_38595, Box* ch2_38584, Box* cond2_38586, Box* round53_38598) { 
Value e_38964 = f4854(s2_38963); Value t_38965 = f4855(s2_38963);
return (truthy(({ const Value t75517 = lengthOf(e_38964, SITE(46912)); truthy(t75517) ? t75517 : lengthOf(t_38965, SITE(46913)); })) ? ({ Arr* t75505 = array(2); t75505->push(made(SHAPE(733), {Value(1.0), TX(2952), TX(2), add(({ const Value t75511 = ({ Arr* t75506 = array(2); spread(t75506, ({ const Value t75507 = e_38964; ({ const Value t75508[] = {Value(function(w4922, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0)}, 2))}; invoke(t75507, NM(16), SITE(46907), t75508, uint32_t(1)); }); })); spread(t75506, ({ const Value t75509 = t_38965; ({ const Value t75510[] = {Value(function(w4923, "", 1, {}, 2))}; invoke(t75509, NM(16), SITE(46908), t75510, uint32_t(1)); }); })); Value{t75506}; }); ({ const Value t75512[] = {TX(2762)}; invoke(t75511, NM(17), SITE(46909), t75512, uint32_t(1)); }); }), TX(2801)), ({ const Value t75513 = e_38964; ({ const Value t75514[] = {Value(function(w4924, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 2))}; invoke(t75513, NM(16), SITE(46910), t75514, uint32_t(1)); }); })})); spread(t75505, ({ const Value t75515 = t_38965; ({ const Value t75516[] = {Value(function(w4925, "", 1, {}, 2))}; invoke(t75515, NM(16), SITE(46911), t75516, uint32_t(1)); }); })); Value{t75505}; }) : Value(array()));
}
Value w4921(const Call& c) { (void)c; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4921(c[0], cap4_38595, ch2_38584, cond2_38586, round53_38598)); }
// function 153437
Value w5038(const Call& c) { (void)c;   const Value here3_39376 = c.fn->held_()[0]; const Value had_39375 = c.fn->held_()[1];  Value t_39383 = c[0]; 
return Value((!truthy(({ const Value t76672 = here3_39376; ({ const Value t76673[] = {t_39383}; invoke(t76672, NM(277), SITE(47932), t76673, uint32_t(1)); }); })) && !truthy(({ const Value t76674 = had_39375; ({ const Value t76675[] = {t_39383}; invoke(t76674, NM(277), SITE(47933), t76675, uint32_t(1)); }); }))));
}
// today2 155606
Value f5177(Value s2_39882) { Globals& G = *now_; 
Value refs_39883 = ({ const Value t78804[] = {s2_39882}; call(G.refsOf_4856, undefined, t78804, uint32_t(1)); }); Value car3_39884 = ({ const Value t78811 = ({ const Value t78810 = ({ const Value t78809 = get(s2_39882, NM(2027), SITE(50101)); truthy(t78809) ? t78809 : element(({ const Value t78807 = ({ const Value t78805 = get(s2_39882, NM(1391), SITE(50102)); ({ const Value t78806[] = {Value(function(w5178, "", 1, {s2_39882}, 2))}; invoke(t78805, NM(52), SITE(50103), t78806, uint32_t(1)); }); }); ({ const Value t78808[] = {Value(function(w5179, "", 2, {}, 2))}; invoke(t78807, NM(67), SITE(50104), t78808, uint32_t(1)); }); }), 0.0); }); truthy(t78810) ? t78810 : element(get(s2_39882, NM(1391), SITE(50105)), 0.0); }); truthy(t78811) ? t78811 : null; }); Value days_39885 = Value(array()); Value asks_39886 = Value(array());
Value rows3_39887 = ({ const Value t78818 = ({ const Value t78816 = ({ const Value t78814 = ({ const Value t78812 = f5080(s2_39882); ({ const Value t78813[] = {Value(function(w5180, "", 1, {s2_39882}, 2))}; invoke(t78812, NM(16), SITE(50106), t78813, uint32_t(1)); }); }); ({ const Value t78815[] = {global(NM(501), SITE(50107))}; invoke(t78814, NM(52), SITE(50108), t78815, uint32_t(1)); }); }); ({ const Value t78817[] = {Value(function(w5181, "", 1, {refs_39883, s2_39882}, 2))}; invoke(t78816, NM(16), SITE(50109), t78817, uint32_t(1)); }); }); ({ const Value t78819[] = {Value(function(w5190, "", 2, {}, 2))}; invoke(t78818, NM(67), SITE(50110), t78819, uint32_t(1)); }); });
for (Walk t78820(listed({TX(2962), TX(2961)})); t78820.next();) { Value day17_39919 = t78820.now();
{
Value l2_39920 = ({ const Value t78821 = rows3_39887; ({ const Value t78822[] = {Value(function(w5191, "", 1, {day17_39919}, 2))}; invoke(t78821, NM(52), SITE(50111), t78822, uint32_t(1)); }); }); Value row7_39921 = Value(function(w5192, "row7", 1, {s2_39882}, 2)); Value can5_39922 = ({ const Value t78823 = l2_39920; ({ const Value t78824[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t78823, NM(52), SITE(50112), t78824, uint32_t(1)); }); });
(void)({ const Value t78825 = days_39885; ({ const Value t78826[] = {made(SHAPE(823), {day17_39919, (equal(day17_39919, TX(2962)) ? ({ const Value t78827 = get(s2_39882, NM(2025), SITE(50113)); truthy(t78827) ? t78827 : get(s2_39882, NM(2026), SITE(50114)); }) : get(s2_39882, NM(2026), SITE(50115))), (truthy(element(can5_39922, 0.0)) ? f5192(element(can5_39922, 0.0), s2_39882) : null), ({ const Value t78830 = (truthy(element(can5_39922, 0.0)) ? ({ const Value t78828 = l2_39920; ({ const Value t78829[] = {Value(function(w5194, "", 1, {can5_39922}, 2))}; invoke(t78828, NM(52), SITE(50116), t78829, uint32_t(1)); }); }) : l2_39920); ({ const Value t78831[] = {row7_39921}; invoke(t78830, NM(16), SITE(50117), t78831, uint32_t(1)); }); }), (!truthy(lengthOf(refs_39883, SITE(50121))) ? TX(3623) : (truthy(({ Value t78836; t78836 = ({ const Value t78837 = element(l2_39920, 0.0); if (t78837.none()) goto L78835; get(t78837, NM(854), SITE(50120)); }); L78835: t78836; })) ? ({ const Value t78833 = ({ const Value t78832[] = {get(element(l2_39920, 0.0), NM(854), SITE(50118))}; call(G.low6_4679, undefined, t78832, uint32_t(1)); }); ({ const Value t78834[] = {regex(TX(3624), ""), TX(2)}; invoke(t78833, NM(1537), SITE(50119), t78834, uint32_t(2)); }); }) : TX(3625)))})}; invoke(t78825, NM(2), SITE(50122), t78826, uint32_t(1)); }); });
}
}
if (truthy(get(s2_39882, NM(769), SITE(50123)))) {
(void)({ const Value t78838 = asks_39886; ({ const Value t78839[] = {made(SHAPE(824), {TX(866), get(get(s2_39882, NM(769), SITE(50124)), NM(1939), SITE(50125)), get(get(s2_39882, NM(769), SITE(50126)), NM(37), SITE(50127)), get(element(get(({ const Value t78840 = G.V2_4869; ({ const Value t78841[] = {s2_39882}; invoke(t78840, NM(1901), SITE(50128), t78841, uint32_t(1)); }); }), NM(1956), SITE(50129)), 0.0), NM(1953), SITE(50130))})}; invoke(t78838, NM(2), SITE(50131), t78839, uint32_t(1)); }); });
}
if (truthy(({ const Value t78842 = lengthOf(get(s2_39882, NM(1927), SITE(50132)), SITE(50133)); !truthy(t78842) ? t78842 : lengthOf(get(s2_39882, NM(1391), SITE(50134)), SITE(50135)); }))) {
(void)({ const Value t78843 = asks_39886; ({ const Value t78844[] = {({ Obj* t78845 = object(2); t78845->put(NM(56), TX(3626)); copyInto(t78845, ({ const Value t78848 = get(({ const Value t78846 = G.V2_4869; ({ const Value t78847[] = {s2_39882}; invoke(t78846, NM(1901), SITE(50136), t78847, uint32_t(1)); }); }), NM(1956), SITE(50137)); ({ const Value t78849[] = {Value(function(w5195, "", 1, {}, 2))}; invoke(t78848, NM(355), SITE(50138), t78849, uint32_t(1)); }); })); Value{t78845}; })}; invoke(t78843, NM(2), SITE(50139), t78844, uint32_t(1)); }); });
}
Value sat_39888 = element(days_39885, 1.0); bool none2_39889 = (!truthy(lengthOf(get(s2_39882, NM(1391), SITE(50140)), SITE(50141))) && !truthy(get(s2_39882, NM(2027), SITE(50142)))); Value l_39890 = f5062(s2_39882); Value lines4_39891 = ({ const Value t78852 = ({ Arr* t78850 = array(2); t78850->push((truthy(lengthOf(get(l_39890, NM(2090), SITE(50147)), SITE(50148))) ? glue({lengthOf(get(l_39890, NM(2090), SITE(50143)), SITE(50144)), TX(2948), (less(lengthOf(get(l_39890, NM(2090), SITE(50145)), SITE(50146)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3627)}) : TX(2))); spread(t78850, ({ const Value t78851[] = {s2_39882}; call(G.weekText_4804, undefined, t78851, uint32_t(1)); })); Value{t78850}; }); ({ const Value t78853[] = {global(NM(501), SITE(50149))}; invoke(t78852, NM(52), SITE(50150), t78853, uint32_t(1)); }); }); Value rest5_39892 = (less(lengthOf(lines4_39891, SITE(50152)), Value(2.0), 1) ? listed({element(lines4_39891, 0.0), glue({({ const Value t78854[] = {({ const Value t78855[] = {({ const Value t78857 = ({ const Value t78856[] = {s2_39882}; call(G.weekSum_4803, undefined, t78856, uint32_t(1)); }); ({ const Value t78858[] = {Value(function(w5196, "", 1, {}, 2))}; invoke(t78857, NM(16), SITE(50151), t78858, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t78855, uint32_t(1)); })}; call(G.plus_4683, undefined, t78854, uint32_t(1)); }), TX(3628)})}) : lines4_39891); Value next3_39893 = ({ const Value t78859[] = {(({ Value t78860 = get(s2_39882, NM(1901), SITE(50153)); less(t78860, Value(G.WEEKS_4598), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t78861 = object(2); t78861->put(NM(1133), ({ const Value t78862 = rest5_39892; ({ const Value t78863[] = {TX(1864)}; invoke(t78862, NM(17), SITE(50154), t78863, uint32_t(1)); }); })); copyInto(t78861, ({ const Value t78864[] = {({ const Value t78865[] = {({ const Value t78867 = ({ const Value t78866[] = {s2_39882}; call(G.weekSum_4803, undefined, t78866, uint32_t(1)); }); ({ const Value t78868[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t78867, NM(16), SITE(50155), t78868, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t78865, uint32_t(1)); })}; call(G.net3_4805, undefined, t78864, uint32_t(1)); })); Value{t78861}; })}; call(G.ch_4861, undefined, t78859, uint32_t(3)); });
Value lost2_39894 = ({ const Value t78874 = get(sat_39888, NM(2007), SITE(50156)); !truthy(t78874) ? t78874 : ({ Value t78870; t78870 = ({ const Value t78873 = ({ const Value t78871 = rows3_39887; ({ const Value t78872[] = {Value(function(w5198, "", 1, {sat_39888}, 2))}; invoke(t78871, NM(355), SITE(50157), t78872, uint32_t(1)); }); }); if (t78873.none()) goto L78869; get(t78873, NM(2157), SITE(50158)); }); L78869: t78870; }); });
Value main_39895 = (less(get(s2_39882, NM(885), SITE(50168)), Value(0.0), 0) ? ({ Obj* t78875 = object(2); copyInto(t78875, ({ const Value t78876[] = {TX(3631), listed({TX(3023)})}; call(G.go_4862, undefined, t78876, uint32_t(2)); })); t78875->put(NM(1133), TX(3632)); Value{t78875}; }) : (none2_39889 ? ({ Obj* t78877 = object(2); copyInto(t78877, ({ const Value t78878[] = {TX(3633), listed({TX(3634)})}; call(G.go_4862, undefined, t78878, uint32_t(2)); })); t78877->put(NM(1133), glue({lengthOf(get(s2_39882, NM(1730), SITE(50159)), SITE(50160)), TX(3635)})); Value{t78877}; }) : (truthy(({ const Value t78884 = ({ const bool t78883 = !truthy(get(sat_39888, NM(860), SITE(50166))); !t78883 ? Value(t78883) : get(sat_39888, NM(2007), SITE(50167)); }); !truthy(t78884) ? t78884 : Value(!truthy(lost2_39894)); })) ? ({ Obj* t78879 = object(2); copyInto(t78879, ({ const Value t78880[] = {get(get(sat_39888, NM(2007), SITE(50161)), NM(1954), SITE(50162)), get(get(sat_39888, NM(2007), SITE(50163)), NM(504), SITE(50164))}; call(G.go_4862, undefined, t78880, uint32_t(2)); })); t78879->put(NM(1133), (truthy(({ const Value t78881 = rows3_39887; ({ const Value t78882[] = {Value(function(w5199, "", 1, {}, 2))}; invoke(t78881, NM(55), SITE(50165), t78882, uint32_t(1)); }); })) ? TX(3636) : TX(2961))); Value{t78879}; }) : next3_39893)));
Value best2_39896 = ({ const Value t78885[] = {s2_39882}; call(G.place6_4847, undefined, t78885, uint32_t(1)); }); Value work2_39897 = ({ const Value t78892 = ({ const Value t78890 = get(({ const Value t78888 = get(({ const Value t78886 = G.V2_4869; ({ const Value t78887[] = {s2_39882}; invoke(t78886, NM(1901), SITE(50169), t78887, uint32_t(1)); }); }), NM(1956), SITE(50170)); ({ const Value t78889[] = {Value(function(w5200, "", 1, {}, 2))}; invoke(t78888, NM(355), SITE(50171), t78889, uint32_t(1)); }); }), NM(1953), SITE(50172)); ({ const Value t78891[] = {Value(function(w5201, "", 1, {}, 2))}; invoke(t78890, NM(52), SITE(50173), t78891, uint32_t(1)); }); }); ({ const Value t78893[] = {Value(function(w5202, "", 1, {s2_39882}, 2))}; invoke(t78892, NM(16), SITE(50174), t78893, uint32_t(1)); }); });
Value id_39898 = ({ const Value t78894 = G.TALE_4871; ({ const Value t78895[] = {s2_39882}; invoke(t78894, NM(1988), SITE(50175), t78895, uint32_t(1)); }); }); Value tale3_39899 = ({ const Value t78899 = id_39898; !truthy(t78899) ? t78899 : ({ Obj* t78896 = object(3); copyInto(t78896, ({ const Value t78897 = G.TALE_4871; ({ const Value t78898[] = {s2_39882, id_39898}; invoke(t78897, NM(37), SITE(50176), t78898, uint32_t(2)); }); })); t78896->put(NM(1947), Value(equal(get(get(s2_39882, NM(1984), SITE(50177)), NM(1947), SITE(50178)), id_39898))); t78896->put(NM(1901), get(s2_39882, NM(1901), SITE(50179))); Value{t78896}; }); });
return made(SHAPE(825), {tale3_39899, ({ const Value t78900 = G.TALE_4871; ({ const Value t78901[] = {s2_39882}; invoke(t78900, NM(1896), SITE(50180), t78901, uint32_t(1)); }); }), car3_39884, (!truthy(car3_39884) ? TX(2) : (equal(get(s2_39882, NM(2027), SITE(50191)), car3_39884) ? TX(3637) : (({ Value t78914 = get(car3_39884, NM(924), SITE(50190)); less(t78914, ({ const Value t78913[] = {s2_39882}; call(G.stamp2_4718, undefined, t78913, uint32_t(1)); }), 1); }) ? TX(3638) : (truthy(get(car3_39884, NM(1915), SITE(50189))) ? TX(3639) : (((less(get(car3_39884, NM(1840), SITE(50186)), Value(0.0), 2) || less(get(car3_39884, NM(1847), SITE(50187)), Value(0.0), 2)) || less(get(car3_39884, NM(1919), SITE(50188)), Value(0.0), 2)) ? TX(3640) : (truthy(lengthOf(({ const Value t78912[] = {car3_39884}; call(G.lastRuns_4711, undefined, t78912, uint32_t(1)); }), SITE(50185))) ? glue({TX(3641), ({ const Value t78902[] = {({ const Value t78903[] = {car3_39884}; call(G.expected_4712, undefined, t78903, uint32_t(1)); })}; call(G.sec5_4606, undefined, t78902, uint32_t(1)); }), TX(3249)}) : ({ const Value t78911 = element(({ const Value t78906 = ({ const Value t78904 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t78905[] = {Value(function(w5203, "", 1, {car3_39884}, 2))}; invoke(t78904, NM(52), SITE(50181), t78905, uint32_t(1)); }); }); ({ const Value t78907[] = {Value(function(w5204, "", 1, {car3_39884}, 2))}; invoke(t78906, NM(16), SITE(50182), t78907, uint32_t(1)); }); }), 0.0); truthy(t78911) ? t78911 : (truthy(({ Value t78909; t78909 = ({ const Value t78910 = get(car3_39884, NM(1913), SITE(50183)); if (t78910.none()) goto L78908; lengthOf(t78910, SITE(50184)); }); L78908: t78909; })) ? TX(3642) : TX(3643)); }))))))), ({ const Value t78915 = asks_39886; ({ const Value t78916[] = {Value(function(w5205, "", 1, {s2_39882}, 2))}; invoke(t78915, NM(16), SITE(50192), t78916, uint32_t(1)); }); }), days_39885, work2_39897, get(s2_39882, NM(1928), SITE(50193)), (({ Value t78921 = ({ Value t78918; t78918 = ({ const Value t78919 = get(s2_39882, NM(2089), SITE(50196)); if (t78919.none()) goto L78917; get(t78919, NM(4), SITE(50197)); }); L78917: t78918; }); less(t78921, Value((num(({ const Value t78920[] = {s2_39882}; call(G.stamp2_4718, undefined, t78920, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_39882, NM(2089), SITE(50194)), NM(122), SITE(50195)) : TX(2)), main_39895, (truthy(({ const Value t78925 = ({ const bool t78924 = equal(main_39895, next3_39893); !t78924 ? Value(t78924) : lost2_39894; }); !truthy(t78925) ? t78925 : Value(!truthy(get(sat_39888, NM(860), SITE(50204)))); })) ? ({ Obj* t78922 = object(2); copyInto(t78922, ({ const Value t78923[] = {get(get(sat_39888, NM(2007), SITE(50198)), NM(1954), SITE(50199)), get(get(sat_39888, NM(2007), SITE(50200)), NM(504), SITE(50201))}; call(G.go_4862, undefined, t78923, uint32_t(2)); })); t78922->put(NM(1133), TX(3644)); Value{t78922}; }) : ((equal(main_39895, next3_39893) || (none2_39889 && !truthy(lengthOf(get(s2_39882, NM(1730), SITE(50202)), SITE(50203))))) ? null : next3_39893)), listed({listed({TX(3634), glue({lengthOf(get(s2_39882, NM(1730), SITE(50205)), SITE(50206)), TX(3645)}), TX(3646)}), listed({TX(3647), TX(3648), TX(3649)}), listed({TX(663), (truthy(best2_39896) ? element(({ const Value t78926 = best2_39896; ({ const Value t78927[] = {TX(197)}; invoke(t78926, NM(20), SITE(50207), t78927, uint32_t(1)); }); }), 0.0) : TX(3650)), TX(3651)}), listed({TX(3023), (truthy(get(s2_39882, NM(1960), SITE(50210))) ? ({ const Value t78928[] = {Value((-num(get(get(s2_39882, NM(1960), SITE(50208)), NM(12), SITE(50209)))))}; call(G.money_4604, undefined, t78928, uint32_t(1)); }) : TX(3652)), TX(3653)}), listed({TX(3620), glue({TX(3654), ({ const Value t78934 = ({ Value t78930; t78930 = ({ const Value t78933 = ({ const Value t78931 = get(s2_39882, NM(2036), SITE(50211)); ({ const Value t78932[] = {Value((-1.0))}; invoke(t78931, NM(53), SITE(50212), t78932, uint32_t(1)); }); }); if (t78933.none()) goto L78929; get(t78933, NM(4), SITE(50213)); }); L78929: t78930; }); !t78934.none() ? t78934 : Value(1.0); })}), TX(3655)})})});
}
// function 155607
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39900 = c[0]; 
return ({ const Value t78935[] = {s2_39882, c2_39900}; call(G.ready6_4716, undefined, t78935, uint32_t(2)); });
}
// function 157175
Value w5302(const Call& c) { (void)c;     Value p2_40306 = c[0]; 
(void)({ const Value t79881 = p2_40306; ({ const Value t79882[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1556), Value(0.8), Value(0.008)}; invoke(t79881, NM(126), SITE(50875), t79882, uint32_t(7)); }); });
(void)({ const Value t79883 = p2_40306; ({ const Value t79884[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1549), Value(0.5), Value(0.005)}; invoke(t79883, NM(126), SITE(50876), t79884, uint32_t(7)); }); });
return undefined;
}
// function 157564
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40404 = c.fn->held_()[0]; const Value y_40413 = c.fn->held_()[1]; const double v_40412 = num(c.fn->held_()[2]); const double d_40405 = num(c.fn->held_()[3]); const Value G16_40402 = c.fn->held_()[4]; const Value show4_40414 = c.fn->held_()[5]; const Value x_40408 = c.fn->held_()[6]; const bool clu_40409 = truthy(c.fn->held_()[7]); const Value t_40411 = c.fn->held_()[8];  Value p_40418 = c[0]; 
(void)({ const Value t80092 = p_40418; ({ const Value t80093[] = {X_40404, Value(0.0), Value(function(w5328, "", 1, {y_40413, Value(v_40412)}, 2)), Value(0.0), Value((-d_40405)), Value(1.0)}; invoke(t80092, NM(431), SITE(51024), t80093, uint32_t(6)); }); });
(void)({ const Value t80094 = p_40418; ({ const Value t80095[] = {X_40404, y_40413, Value(function(w5329, "", 1, {G16_40402, Value(v_40412)}, 2)), Value(0.0), get(G16_40402, NM(2180), SITE(51025)), Value(1.0)}; invoke(t80094, NM(431), SITE(51026), t80095, uint32_t(6)); }); });
if (truthy(show4_40414)) {
(void)({ const Value t80096 = p_40418; ({ const Value t80097[] = {Value((num(x_40408) - (d_40405 * 0.5))), Value((G.LIE_4937 + 0.36)), Value(function(w5330, "", 1, {Value(clu_40409), t_40411}, 2)), Value((clu_40409 ? 0.0 : (0.1 * std::sin((num(t_40411) * 2.0))))), Value((clu_40409 ? 1.1 : 0.9))}; invoke(t80096, NM(431), SITE(51027), t80097, uint32_t(5)); }); });
}
return undefined;
}
// function 158221
Value w5406(const Call& c) { (void)c;     Value p3_40668 = c[0]; 
Value c2_40669 = TX(4068);
(void)({ const Value t80718 = p3_40668; ({ const Value t80719[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_40669, Value(0.014)}; invoke(t80718, NM(183), SITE(51328), t80719, uint32_t(3)); }); });
(void)({ const Value t80720 = p3_40668; ({ const Value t80721[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_40669, Value(0.012)}; invoke(t80720, NM(183), SITE(51329), t80721, uint32_t(3)); }); });
(void)({ const Value t80722 = p3_40668; ({ const Value t80723[] = {TX(4069), c2_40669, Value(0.0)}; invoke(t80722, NM(217), SITE(51330), t80723, uint32_t(3)); }); });
(void)({ const Value t80724 = p3_40668; ({ const Value t80725[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_40669, Value(0.014)}; invoke(t80724, NM(183), SITE(51331), t80725, uint32_t(3)); }); });
(void)({ const Value t80726 = p3_40668; ({ const Value t80727[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4070), Value(0.0)}; invoke(t80726, NM(216), SITE(51332), t80727, uint32_t(6)); }); });
return undefined;
}
// f3 158874
double f5450(double a2_40868, Value u_40866, double W8_40831) { 
return (truthy(u_40866) ? (W8_40831 - a2_40868) : a2_40868);
}
// function 161099
Value w5644(const Call& c) { (void)c;     Value p2_41414 = c[0]; 
for (Walk t82812(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t82812.next();) { Value a2_41415 = t82812.now();
(void)({ const Value t82813 = p2_41414; ({ const Value t82814[] = {listed({listed({Value((std::sin(num(a2_41415)) * 0.1)), Value((std::cos(num(a2_41415)) * 0.1))}), listed({Value((std::sin(num(a2_41415)) * 0.19)), Value((std::cos(num(a2_41415)) * 0.19))})}), TX(1674), Value(0.016)}; invoke(t82813, NM(183), SITE(52478), t82814, uint32_t(3)); }); });
}
return undefined;
}
// at 161746
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_41997 = truthy(c.fn->held_()[0]); const double y02_41999 = num(c.fn->held_()[1]); const double y12_42000 = num(c.fn->held_()[2]); const Value what_41992 = c.fn->held_()[3]; const Value c2_41991 = c.fn->held_()[4]; const Value mx_42001 = c.fn->held_()[5]; const double dir_42002 = num(c.fn->held_()[6]); const double F6_41996 = num(c.fn->held_()[7]); const Value X_41998 = c.fn->held_()[8]; const double up6_41995 = num(c.fn->held_()[9]); const bool lift6_41994 = truthy(c.fn->held_()[10]); const Value G16_41993 = c.fn->held_()[11];  Value t_42004 = c[0]; 
double down5_42005 = ({ Value t83867 = ({ const Value t83863[] = {t_42004, Value(0.8), Value(1.9)}; call(G.S21_5146, undefined, t83863, uint32_t(3)); }); (num(t83867) * (1.0 - (engine3_41997 ? 0.0 : ({ double t83866 = (0.5 * num(({ const Value t83864[] = {t_42004, Value(3.34), Value(3.66)}; call(G.S21_5146, undefined, t83864, uint32_t(3)); }))); (t83866 + (0.5 * num(({ const Value t83865[] = {t_42004, Value(3.78), Value(4.12)}; call(G.S21_5146, undefined, t83865, uint32_t(3)); })))); })))); }); Value y_42006 = ({ const Value t83868[] = {Value(y02_41999), Value(y12_42000), Value(down5_42005)}; call(G.mix27_5142, undefined, t83868, uint32_t(3)); }); Value show4_42007 = ({ const bool t83870 = equal(what_41992, TX(2728)); !t83870 ? Value(t83870) : ({ const Value t83869[] = {t_42004, Value(1.95), Value(3.25)}; call(G.on8_5147, undefined, t83869, uint32_t(3)); }); }); bool fresh4_42008 = less(t_42004, Value(2.6), 1); Value m3_42009 = ({ Value t83871 = get(c2_41991, NM(909), SITE(53169)); Value t83872 = listed({listed({Value(0.0), mx_42001, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_42001, TX(4082)}), listed({Value((equal(what_41992, TX(2728)) ? 1.95 : 2.2)), mx_42001, TX(61), made(SHAPE(104), {TX(781)})}), listed({Value(3.3), mx_42001, TX(4082)}), listed({Value(4.2), mx_42001, (engine3_41997 ? TX(762) : TX(1418)), (engine3_41997 ? Value(object()) : made(SHAPE(104), {TX(3932)}))})}); f5322(t_42004, t83871, t83872, made(SHAPE(967), {Value(dir_42002), Value(F6_41996)})); });
if ((engine3_41997 && less(t_42004, Value(4.2), 1))) {
} else {
if ((less(t_42004, Value(0.85), 0) || less(t_42004, Value(4.2), 1))) {
{
double e_42010 = (Jmin((y02_41999 + 0.06), (F6_41996 + 1.9)) + (0.035 * num(({ const Value t83873[] = {t_42004, Value((less(t_42004, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4923, undefined, t83873, uint32_t(2)); }))));
(void)f5323(m3_42009, Value((num(X_41998) - (dir_42002 * 0.22))), Value(e_42010), undefined);
}
} else {
if (!truthy(show4_42007)) {
(void)({ double t83874 = (num(X_41998) - (dir_42002 * (engine3_41997 ? 0.42 : 0.34))); Value t83875 = add(y_42006, Value(0.14)); f5323(m3_42009, Value(t83874), t83875, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)f5323(m3_42009, add(mx_42001, Value((dir_42002 * 0.34))), Value((F6_41996 + 1.42)), undefined);
(void)({ const Value t83876 = null; set(m3_42009, NM(57), t83876, SITE(53170)); t83876; });
}
}
}
}
return made(SHAPE(977), {made(SHAPE(978), {Value(up6_41995), Value(0.0)}), Value((lift6_41994 ? up6_41995 : 0.0)), Value(!lift6_41994), Value(array()), listed({m3_42009}), listed({Value(function(w5806, "", 1, {X_41998, Value(F6_41996), y_42006, Value(engine3_41997), G16_41993, Value(down5_42005), show4_42007, mx_42001, Value(dir_42002), Value(fresh4_42008)}, 2))})});
}
// function 164409
Value w5899(const Call& c) { (void)c;   const double w_42416 = num(c.fn->held_()[0]);  Value p2_42418 = c[0]; 
(void)({ const Value t84604 = p2_42418; ({ const Value t84605[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_42416)), TX(1573), Value(0.0)}; invoke(t84604, NM(126), SITE(53662), t84605, uint32_t(6)); }); });
if ((w_42416 > 0.3)) {
{
(void)({ const Value t84606 = p2_42418; ({ const Value t84607[] = {Value(0.2), Value((0.9 * w_42416)), Value(1.2), Value(0.05), TX(1636), Value(0.0)}; invoke(t84606, NM(126), SITE(53663), t84607, uint32_t(6)); }); });
{ double n3_42419 = 0.0;
for (; (n3_42419 < 5.0); (n3_42419 = (n3_42419 + 1.0))) {
(void)({ const Value t84609 = p2_42418; ({ const Value t84610[] = {Value((0.26 + (n3_42419 * 0.22))), Value(((0.9 * w_42416) + 0.05)), Value(0.1), Value((0.16 * w_42416)), ({ Value t84611 = listed({TX(4140), TX(3852), TX(4141), TX(1630), TX(3870)}); element(t84611, n3_42419); }), Value(0.0)}; invoke(t84609, NM(126), SITE(53664), t84610, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t84612 = p2_42418; ({ const Value t84613[] = {Value(0.0), Value((2.03 * w_42416)), Value(1.66), Value(0.05), TX(4147), Value(0.0)}; invoke(t84612, NM(126), SITE(53665), t84613, uint32_t(6)); }); });
return undefined;
}
// buy 164439
Value f5903(Value c2_42431, Value d_42432) { Globals& G = *now_; 
const Value t84628 = c2_42431; needObject(t84628); Value P14_42433 = get(t84628, NM(633), SITE(53675)); Value G16_42434 = get(t84628, NM(425), SITE(53676)); Value q2_42435 = ({ Value t84629 = G.SELLERS_5240; element(t84629, get(d_42432, NM(100), SITE(53677))); }); Value a2_42436 = ({ const Value t84630[] = {P14_42433}; call(G.spot4_5242, undefined, t84630, uint32_t(1)); }); double bank7_42437 = (truthy(get(d_42432, NM(340), SITE(53678))) ? 1.0 : 0.0); double t1_42438 = (1.0 + (bank7_42437 * 3.0)); double t2_42439 = (t1_42438 + 3.8); double walk5_42440 = (t2_42439 + 3.1); Value w_42441 = ({ const Value t84631[] = {TX(2880), add(a2_42436, Value(0.1)), made(SHAPE(248), {Value(walk5_42440)})}; construct(G.Way2_4929, t84631, uint32_t(3)); });
(void)({ const Value t84637 = ({ const Value t84635 = ({ const Value t84632 = w_42441; ({ const Value t84633[] = {(truthy(({ const Value t84634[] = {G16_42434}; call(G.pushed2_5247, undefined, t84634, uint32_t(1)); })) ? Value((num(get(get(G16_42434, NM(359), SITE(53679)), NM(7), SITE(53680))) - 0.25)) : get(G16_42434, NM(128), SITE(53681))), Value(1.7)}; invoke(t84632, NM(918), SITE(53682), t84633, uint32_t(2)); }); }); ({ const Value t84636[] = {Value((-1.0))}; invoke(t84635, NM(644), SITE(53683), t84636, uint32_t(1)); }); }); ({ const Value t84638[] = {Value(1.0)}; invoke(t84637, NM(75), SITE(53684), t84638, uint32_t(1)); }); });
Value go4_42442 = add(get(w_42441, NM(122), SITE(53685)), Value(0.5)); Value len2_42443 = add(go4_42442, Value(3.6)); Value foot8_42444 = ({ const Value t84639[] = {G16_42434}; call(G.pushed2_5247, undefined, t84639, uint32_t(1)); });

return made(SHAPE(1008), {len2_42443, ({ const Value t84640[] = {P14_42433, G16_42434}; call(G.look5_5243, undefined, t84640, uint32_t(2)); }), (truthy(foot8_42444) ? null : listed({add(go4_42442, Value(0.1))})), Value((truthy(foot8_42444) ? 0.0 : (num(len2_42443) - 0.1))), ({ Arr* t84641 = array(2); spread(t84641, (truthy(bank7_42437) ? listed({listed({Value(0.6), TX(4570), TX(4571)})}) : Value(array()))); t84641->push(listed({Value((t2_42439 + 0.5)), get(q2_42435, NM(909), SITE(53686)), (truthy(({ const double t84644 = Jmod(num(get(d_42432, NM(49), SITE(53687))), 2.0); truthy(t84644) ? Value(t84644) : ({ const Value t84642 = listed({TX(1226), TX(3025)}); ({ const Value t84643[] = {get(G16_42434, NM(56), SITE(53688))}; invoke(t84642, NM(277), SITE(53689), t84643, uint32_t(1)); }); }); })) ? TX(4572) : TX(4573))})); Value{t84641}; }), ({ Arr* t84645 = array(3); t84645->push(listed({Value(t1_42438), TX(693), Value(2.0), Value(0.7)})); t84645->push(listed({Value(t2_42439), TX(951), Value(0.0), Value(0.7)})); spread(t84645, (truthy(foot8_42444) ? Value(array()) : listed({listed({get(w_42441, NM(122), SITE(53690)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84645}; }), Value(function(w5905, "at", 1, {Value(walk5_42440), a2_42436, w_42441, q2_42435, c2_42431, G16_42434, d_42432, Value(t1_42438), Value(t2_42439), go4_42442, Value(bank7_42437), P14_42433, foot8_42444}, 0))});
}
// function 164546
Value w5927(const Call& c) { (void)c;   const Value said_42511 = c.fn->held_()[0]; const Value d_42509 = c.fn->held_()[1];  const Value t84810 = listOf(c[0]); Value t_42512 = element(t84810, 0.0); Value w_42513 = element(t84810, 1.0); Value when_42514 = element(t84810, 2.0); 
return listed({t_42512, w_42513, ({ Value t84811 = get(d_42509, NM(1342), SITE(53832)); f5862(said_42511, w_42513, when_42514, t84811, Value(function(w5928, "", 0, {}, 2))); })});
}
// function 164585
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42558 = num(c.fn->held_()[0]);  Value p2_42587 = c[0]; 
return ({ const Value t84890[] = {p2_42587, Value(h4_42558)}; call(G.lid5_5261, undefined, t84890, uint32_t(2)); });
}
// filmOf3 164720
Value f5966(Value a2_42657, Value s2_42658, Value n3_42659, Value coat3_42660, Value classes_42661, Value show4_42662, Value homeOf2_42663) { Globals& G = *now_; 
Value w_42664 = made(SHAPE(1030), {get(n3_42659, NM(1901), SITE(53931)), ({ double t84977 = ((num(get(n3_42659, NM(395), SITE(53932))) - 1.0) * 20.0); add(Value(t84977), get(n3_42659, NM(1901), SITE(53933))); })});
if ((equal(({ Value t84979; t84979 = ({ const Value t84980 = show4_42662; if (t84980.none()) goto L84978; get(t84980, NM(1977), SITE(53934)); }); L84978: t84979; }), TX(2742)) && !equal(a2_42657, TX(2822)))) {
{
Value c2_42666 = ({ const Value t84981 = get(n3_42659, NM(1391), SITE(53935)); ({ const Value t84982[] = {Value(function(w5967, "", 1, {show4_42662}, 2))}; invoke(t84981, NM(355), SITE(53936), t84982, uint32_t(1)); }); }); Value b_42667 = ({ const Value t84983 = get(s2_42658, NM(1391), SITE(53937)); ({ const Value t84984[] = {Value(function(w5968, "", 1, {c2_42666}, 2))}; invoke(t84983, NM(355), SITE(53938), t84984, uint32_t(1)); }); });
if (truthy(({ const Value t84988 = ({ const Value t84987 = ({ const Value t84985 = c2_42666; !truthy(t84985) ? t84985 : b_42667; }); !truthy(t84987) ? t84987 : Value(({ Value t84986 = get(b_42667, NM(110), SITE(53939)); !equal(t84986, get(c2_42666, NM(110), SITE(53940))); })); }); !truthy(t84988) ? t84988 : Value(less(get(c2_42666, NM(110), SITE(53941)), Value(0.0), 0)); }))) {
return made(SHAPE(938), {TX(2750), ({ Obj* t84989 = object(8); copyInto(t84989, w_42664); t84989->put(NM(110), get(c2_42666, NM(110), SITE(53942))); t84989->put(NM(1021), ({ const Value t84990[] = {c2_42666}; call(coat3_42660, undefined, t84990, uint32_t(1)); })); t84989->put(NM(419), get(show4_42662, NM(419), SITE(53943))); t84989->put(NM(552), ({ const Value t84991 = get(get(show4_42662, NM(112), SITE(53944)), NM(552), SITE(53945)); truthy(t84991) ? t84991 : null; })); t84989->put(NM(2197), get(get(show4_42662, NM(112), SITE(53946)), NM(2197), SITE(53947))); t84989->put(NM(2198), get(get(show4_42662, NM(112), SITE(53948)), NM(2198), SITE(53949))); copyInto(t84989, (equal(get(show4_42662, NM(419), SITE(53950)), TX(3335)) ? made(SHAPE(1031), {({ const Value t84992[] = {n3_42659}; call(homeOf2_42663, undefined, t84992, uint32_t(1)); })}) : Value(0.0))); Value{t84989}; })});
}
}
}
Value e_42665 = get(s2_42658, NM(2035), SITE(53951));
if (truthy(({ const Value t84997 = ({ const bool t84993 = equal(a2_42657, TX(3025)); !t84993 ? Value(t84993) : e_42665; }); !truthy(t84997) ? t84997 : ({ Value t84995; t84995 = ({ const Value t84996 = get(n3_42659, NM(1994), SITE(53952)); if (t84996.none()) goto L84994; get(t84996, NM(2123), SITE(53953)); }); L84994: t84995; }); }))) {
{
Value l_42670 = ({ const Value t84998 = get(get(n3_42659, NM(1994), SITE(53954)), NM(1913), SITE(53955)); ({ const Value t84999[] = {Value((-1.0))}; invoke(t84998, NM(53), SITE(53956), t84999, uint32_t(1)); }); }); Value car3_42671 = (equal(get(e_42665, NM(2098), SITE(53961)), TX(3290)) ? get(s2_42658, NM(2027), SITE(53957)) : ({ const Value t85002 = ({ const Value t85000 = get(s2_42658, NM(1391), SITE(53958)); ({ const Value t85001[] = {Value(function(w5969, "", 1, {e_42665}, 2))}; invoke(t85000, NM(355), SITE(53959), t85001, uint32_t(1)); }); }); truthy(t85002) ? t85002 : element(get(s2_42658, NM(1391), SITE(53960)), 0.0); })); Value q2_42672 = ({ const Value t85006 = car3_42671; !truthy(t85006) ? t85006 : ({ Obj* t85003 = object(5); copyInto(t85003, w_42664); t85003->put(NM(110), get(car3_42671, NM(110), SITE(53962))); t85003->put(NM(1021), ((looseEqual(get(car3_42671, NM(1021), SITE(53963)), null) && equal(get(e_42665, NM(2098), SITE(53964)), TX(3290))) ? Value(0.0) : ({ const Value t85004[] = {car3_42671}; call(coat3_42660, undefined, t85004, uint32_t(1)); }))); t85003->put(NM(395), get(s2_42658, NM(395), SITE(53965))); t85003->put(NM(102), ({ const Value t85005[] = {e_42665}; call(G.hourOf2_5270, undefined, t85005, uint32_t(1)); })); Value{t85003}; }); });
if (truthy(({ const bool t85009 = ((!truthy(q2_42672) || !truthy(l_42670)) || !less(get(l_42670, NM(2052), SITE(53966)), Value(0.0), 1)); t85009 ? Value(t85009) : ({ const Value t85007 = listed({TX(3228), TX(3229), TX(3172)}); ({ const Value t85008[] = {get(e_42665, NM(56), SITE(53967))}; invoke(t85007, NM(277), SITE(53968), t85008, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_42665, NM(56), SITE(53969)), TX(3226))) {
{
Value m3_42675 = ({ Value t85010 = get(n3_42659, NM(1012), SITE(53970)); element(t85010, glue({get(car3_42671, NM(110), SITE(53971)), TX(2801), get(e_42665, NM(1337), SITE(53972))})); });
return (truthy(m3_42675) ? made(SHAPE(938), {TX(3333), ({ Obj* t85011 = object(5); copyInto(t85011, q2_42672); t85011->put(NM(56), TX(3226)); t85011->put(NM(2052), get(m3_42675, NM(2052), SITE(53973))); t85011->put(NM(1200), get(e_42665, NM(757), SITE(53974))); t85011->put(NM(2280), Value(equal(get(e_42665, NM(1337), SITE(53975)), Value(4.0)))); Value{t85011}; })}) : null);
}
}
Value key7_42673 = ({ const Value t85013 = ({ const Value t85012 = get(e_42665, NM(2058), SITE(53976)); truthy(t85012) ? t85012 : get(e_42665, NM(2093), SITE(53977)); }); truthy(t85013) ? t85013 : (truthy(get(e_42665, NM(1448), SITE(53979))) ? TX(2448) : get(e_42665, NM(56), SITE(53978))); });
if (truthy(({ Value t85015; t85015 = ({ const Value t85016 = get(get(n3_42659, NM(1994), SITE(53980)), NM(1982), SITE(53981)); if (t85016.none()) goto L85014; get(t85016, NM(1307), SITE(53982)); }); L85014: t85015; }))) {
return null;
}
if (truthy(({ const bool t85021 = !truthy(({ const Value t85019 = ({ const Value t85017 = global(NM(50), SITE(53983)); ({ const Value t85018[] = {get(s2_42658, NM(2038), SITE(53984))}; invoke(t85017, NM(1296), SITE(53985), t85018, uint32_t(1)); }); }); ({ const Value t85020[] = {global(NM(501), SITE(53986))}; invoke(t85019, NM(55), SITE(53987), t85020, uint32_t(1)); }); })); t85021 ? Value(t85021) : get(get(s2_42658, NM(1926), SITE(53988)), NM(2146), SITE(53989)); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85022 = object(4); copyInto(t85022, q2_42672); t85022->put(NM(56), TX(4592)); t85022->put(NM(1645), Value((truthy(get(get(s2_42658, NM(1926), SITE(53990)), NM(2146), SITE(53991))) ? 1.0 : 0.0))); t85022->put(NM(2052), ({ const Value t85023 = get(l_42670, NM(2052), SITE(53992)); ({ const Value t85024[] = {Value(3.0)}; invoke(t85023, NM(174), SITE(53993), t85024, uint32_t(1)); }); })); Value{t85022}; })});
}
if (truthy(({ const Value t85025 = get(e_42665, NM(2058), SITE(53994)); !truthy(t85025) ? t85025 : Value(!truthy(element(get(s2_42658, NM(2038), SITE(53995)), key7_42673))); }))) {
return made(SHAPE(938), {TX(3333), ({ Obj* t85026 = object(4); copyInto(t85026, q2_42672); t85026->put(NM(56), TX(4532)); t85026->put(NM(2058), ({ Value t85028; t85028 = ({ const Value t85029 = element(classes_42661, get(e_42665, NM(2058), SITE(53996))); if (t85029.none()) goto L85027; get(t85029, NM(64), SITE(53997)); }); L85027: t85028; })); t85026->put(NM(2052), ({ const Value t85030 = get(l_42670, NM(2052), SITE(53998)); ({ const Value t85031[] = {Value(3.0)}; invoke(t85030, NM(174), SITE(53999), t85031, uint32_t(1)); }); })); Value{t85026}; })});
}
}
}
if (truthy(({ const Value t85036 = ({ Value t85033; t85033 = ({ const Value t85035 = ({ const Value t85034 = get(n3_42659, NM(479), SITE(54000)); if (t85034.none()) goto L85032; get(t85034, NM(1939), SITE(54001)); }); if (t85035.none()) goto L85032; lengthOf(t85035, SITE(54002)); }); L85032: t85033; }); !truthy(t85036) ? t85036 : Value(!truthy(get(s2_42658, NM(479), SITE(54003)))); }))) {
{
Value k_42676 = ({ const Value t85037 = get(get(n3_42659, NM(479), SITE(54004)), NM(1939), SITE(54005)); ({ const Value t85038[] = {Value((-1.0))}; invoke(t85037, NM(53), SITE(54006), t85038, uint32_t(1)); }); }); Value p_42677 = get(n3_42659, NM(479), SITE(54007)); Value c2_42678 = element(({ const Value t85039 = get(n3_42659, NM(1391), SITE(54008)); ({ const Value t85040[] = {Value(function(w5970, "", 1, {}, 2))}; invoke(t85039, NM(52), SITE(54009), t85040, uint32_t(1)); }); }), 0.0);
if (truthy(c2_42678)) {
return made(SHAPE(938), {TX(4619), ({ Obj* t85041 = object(7); copyInto(t85041, w_42664); t85041->put(NM(110), get(c2_42678, NM(110), SITE(54010))); t85041->put(NM(1021), ({ const Value t85042[] = {c2_42678}; call(coat3_42660, undefined, t85042, uint32_t(1)); })); t85041->put(NM(2058), get(element(classes_42661, k_42676), NM(64), SITE(54011))); t85041->put(NM(757), element(get(element(classes_42661, k_42676), NM(64), SITE(54012)), 0.0)); t85041->put(NM(395), get(p_42677, NM(395), SITE(54013))); t85041->put(NM(115), lengthOf(get(n3_42659, NM(2037), SITE(54014)), SITE(54015))); Value{t85041}; })});
}
}
}
return null;
}
// live 170401
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const double go4_42852 = num(c.fn->held_()[0]);  Value p_42856 = c[0]; Value t_42857 = c[1]; Value q2_42858 = c[2]; 
if ((go4_42852 > 1.0)) {
{
Value away3_42862 = ({ const Value t85475 = q2_42858; ({ const Value t85476[] = {TX(2525)}; invoke(t85475, NM(2303), SITE(54339), t85476, uint32_t(1)); }); }); double x_42863 = (4.6 + (less(away3_42862, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t85477[] = {away3_42862, Value(0.0), Value(7.0)}; call(G.st3_5370, undefined, t85477, uint32_t(3)); })))));
if (less(away3_42862, Value(0.0), 0)) {
(void)({ const Value t85478[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42863), Value(1.0), listed({listed({Value(1.17), TX(2453), made(SHAPE(1044), {t_42857, TX(2201)})})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t85478, uint32_t(6)); });
} else {
{
(void)({ const Value t85479[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42863), Value(1.0), made(SHAPE(1045), {Value((x_42863 * 3.0)), Value(1.0)})}; call(G.auto_5427, undefined, t85479, uint32_t(5)); });
(void)({ const Value t85480 = q2_42858; ({ const Value t85481[] = {p_42856, t_42857, TX(2453), Value(3.35), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t85480, NM(1977), SITE(54340), t85481, uint32_t(5)); }); });
}
}
(void)({ const Value t85482[] = {p_42856, Value(x_42863), t_42857}; call(G.chalk_5504, undefined, t85482, uint32_t(3)); });
(void)({ const Value t85483 = q2_42858; ({ const Value t85484[] = {p_42856, t_42857, TX(3166), Value(1.0), made(SHAPE(1038), {TX(925), Value(1.0)})}; invoke(t85483, NM(1977), SITE(54341), t85484, uint32_t(5)); }); });
(void)({ const Value t85485 = q2_42858; ({ const Value t85486[] = {p_42856, t_42857, TX(2776), Value(2.0), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t85485, NM(1977), SITE(54342), t85486, uint32_t(5)); }); });
if (equal(get(q2_42858, NM(919), SITE(54343)), TX(4737))) {
(void)({ const Value t85487[] = {p_42856, t_42857, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5430, undefined, t85487, uint32_t(11)); });
}
return undefined;
}
}
double u_42859 = (truthy(go4_42852) ? Jmin(1.0, (Jmax(0.0, (num(t_42857) - 1.0)) / 2.6)) : 0.0); double a2_42860 = (3.6 + ((9.0 * u_42859) * u_42859)); double z_42861 = (truthy(({ const double t85488 = go4_42852; !truthy(t85488) ? Value(t85488) : Value(less(t_42857, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t85489 = z_42861; !truthy(t85489) ? Value(t85489) : Value((u_42859 < 1.0)); }))) {
(void)({ const Value t85490[] = {p_42856, t_42857, Value((Jmin(a2_42860, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_42859))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5430, undefined, t85490, uint32_t(11)); });
}
if ((a2_42860 < 11.0)) {
{
(void)({ const Value t85491[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_42860), Value(1.0), (truthy(({ const double t85494 = go4_42852; truthy(t85494) ? Value(t85494) : ({ const Value t85492 = get(q2_42858, NM(120), SITE(54344)); ({ const Value t85493[] = {TX(3110)}; invoke(t85492, NM(57), SITE(54345), t85493, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2453), made(SHAPE(1046), {t_42857, TX(2201), Value(1.0)})})}) : Value(array())), made(SHAPE(1047), {Value((a2_42860 * 3.0)), Value(1.0), Value((truthy(go4_42852) ? (0.03 * num(({ const Value t85495[] = {t_42857, Value(0.9), Value(1.2)}; call(G.st3_5370, undefined, t85495, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5496, undefined, t85491, uint32_t(6)); });
if ((!truthy(go4_42852) || less(t_42857, Value(1.0), 0))) {
(void)({ const Value t85496[] = {p_42856, Value(a2_42860), t_42857}; call(G.chalk_5504, undefined, t85496, uint32_t(3)); });
}
if (truthy(({ const Value t85497 = get(q2_42858, NM(120), SITE(54346)); ({ const Value t85498[] = {TX(3110)}; invoke(t85497, NM(57), SITE(54347), t85498, uint32_t(1)); }); }))) {
{
(void)({ const Value t85499[] = {p_42856, t_42857, Value((a2_42860 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5430, undefined, t85499, uint32_t(11)); });
(void)({ const Value t85500 = p_42856; ({ const Value t85501[] = {Value((a2_42860 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t85500, NM(314), SITE(54348), t85501, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t85502 = go4_42852; !truthy(t85502) ? Value(t85502) : Value((u_42859 >= 1.0)); }))) {
(void)({ const Value t85503 = p_42856; ({ const Value t85504[] = {Value(7.1), Value(0.72), Value(0.02), TX(4738), Value(0.0)}; invoke(t85503, NM(112), SITE(54349), t85504, uint32_t(5)); }); });
}
(void)({ const Value t85505 = q2_42858; ({ const Value t85506[] = {p_42856, t_42857, TX(2776), Value(1.35), made(SHAPE(1038), {(truthy(go4_42852) ? TX(941) : TX(919)), Value(1.0)})}; invoke(t85505, NM(1977), SITE(54350), t85506, uint32_t(5)); }); });
(void)({ const Value t85507 = q2_42858; ({ const Value t85508[] = {p_42856, t_42857, TX(3166), Value((truthy(go4_42852) ? 2.1 : 0.6)), made(SHAPE(1038), {(truthy(go4_42852) ? TX(925) : TX(60)), Value(1.0)})}; invoke(t85507, NM(1977), SITE(54351), t85508, uint32_t(5)); }); });
if ((!truthy(go4_42852) && !truthy(({ const Value t85509 = get(q2_42858, NM(120), SITE(54352)); ({ const Value t85510[] = {TX(3110)}; invoke(t85509, NM(57), SITE(54353), t85510, uint32_t(1)); }); })))) {
(void)({ const Value t85511 = q2_42858; ({ const Value t85512[] = {p_42856, t_42857, TX(2453), Value(6.3), made(SHAPE(1048), {Value((-1.0)), TX(60), Value(1.0)})}; invoke(t85511, NM(1977), SITE(54354), t85512, uint32_t(5)); }); });
}
return undefined;
}
// howFar 172561
Value f6011() { Globals& G = *now_; 
if (!truthy(get(G.S36_5584, NM(1784), SITE(54362)))) {
(void)({ Value t85528 = G.S36_5584; ({ const Value t85527 = ((equal(get(G.S36_5584, NM(1019), SITE(54365)), TX(38)) && !looseEqual(({ Value t85525; t85525 = ({ const Value t85526 = G.place8_5587; if (t85526.none()) goto L85524; get(t85526, NM(295), SITE(54366)); }); L85524: t85525; }), null)) ? get(G.place8_5587, NM(295), SITE(54363)) : get(G.S36_5584, NM(337), SITE(54364))); set(t85528, NM(1337), t85527, SITE(54367)); t85527; }); });
}
return undefined;
}
// tryOut 172803
Value f6030() { Globals& G = *now_; 
(void)f6029(undefined);
if (truthy(({ const bool t85751 = (!truthy(get(G.S36_5584, NM(2336), SITE(54664))) || !truthy(get(G.S36_5584, NM(2337), SITE(54665)))); t85751 ? Value(t85751) : get(G.S36_5584, NM(1784), SITE(54666)); }))) {
return undefined;
}
Value t0_42914 = ({ const Value t85752 = global(NM(1028), SITE(54667)); invoke(t85752, NM(939), SITE(54668), nullptr, uint32_t(0)); });
Box* ran2_42915 = box(Value(0.0)); Box* key7_42916 = box(Value(false));
(void)({ const Value t85753 = G.host3_5565; ({ const Value t85754[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t85753, NM(2318), SITE(54669), t85754, uint32_t(2)); }); });
(void)({ const Value t85755 = G.host3_5565; ({ const Value t85756[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t85755, NM(2318), SITE(54670), t85756, uint32_t(2)); }); });
(void)(G.trial_5613 = ({ const Value t85757[] = {Value(function(w6031, "", 0, {t0_42914, Value(reinterpret_cast<uint64_t>(ran2_42915), 0), Value(reinterpret_cast<uint64_t>(key7_42916), 0)}, 2)), Value(60.0)}; call(global(NM(2338), SITE(54671)), undefined, t85757, uint32_t(2)); }));
return undefined;
}
// function 173292
Value w6049(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42999 = c.fn->held_()[1]; Box* box10_43002 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_43000 = c.fn->held_()[3]; const Value set7_43003 = c.fn->held_()[4];  Value e_43011 = c[0]; 
(void)({ const Value t86058 = e_43011; invoke(t86058, NM(2357), SITE(54987), nullptr, uint32_t(0)); });
(void)(id_43001->v = get(e_43011, NM(2358), SITE(54988)));
(void)(box10_43002->v = Value(({ Value t86060 = get(e_43011, NM(2353), SITE(54989)); less(t86060, get(({ const Value t86059 = el2_42999; invoke(t86059, NM(11), SITE(54990), nullptr, uint32_t(0)); }), NM(1870), SITE(54991)), 0); })));
{ try {
(void)({ const Value t86062 = el2_42999; ({ const Value t86063[] = {id_43001->v}; invoke(t86062, NM(2359), SITE(54992), t86063, uint32_t(1)); }); });
}
 catch (Thrown& t86061) { (void)t86061; 
} }
(void)f6048(e_43011, el2_42999, key7_43000, box10_43002, set7_43003);
return undefined;
}
// function 174651
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value b_43046 = c[0]; 
return ({ const bool t86367 = !equal(b_43046, G.body2_5558); !t86367 ? Value(t86367) : ({ const Value t86364 = get(b_43046, NM(18), SITE(55308)); ({ const Value t86365[] = {TX(2415), Value(({ Value t86366 = get(get(b_43046, NM(2362), SITE(55309)), NM(2371), SITE(55310)); equal(t86366, get(G.S36_5584, NM(2371), SITE(55311))); }))}; invoke(t86364, NM(19), SITE(55312), t86365, uint32_t(2)); }); }); });
}
// dec 73
Value w6124(const Call& c) { (void)c; Value self = c.self;    Value kind3_43197 = c[0]; Value t87409 = c[1]; if (t87409.undef()) t87409 = Value(0.0); Value d_43198 = t87409; 
return Value(Jmax(0.0, num(add(d_43198, ({ const Value t87410 = element(element(get(self, NM(554), SITE(56521)), kind3_43197), 3.0); truthy(t87410) ? t87410 : Value(0.0); })))));
}
// function 1328
Value w6285(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43882 = c.fn->held_()[0];  Value f3_43887 = c[0]; Value i_43888 = c[1]; 
return ({ const Value t88996 = p_43882; ({ Arr* t88997 = array(6); spread(t88997, element(get(self, NM(200), SITE(57895)), i_43888)); t88997->push(Value(20.5)); t88997->push(Value((-125.0))); t88997->push(Value(125.0)); t88997->push(f3_43887); t88997->push(TX(5241)); const Value t88997r = invoke(t88996, NM(2514), SITE(57896), t88997->a, uint32_t(t88997->n)); keep(t88997); t88997r; }); });
}
// live 2228
Value w6351(const Call& c) { (void)c;   const Value SANS3_43712 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2];  Value p_44358 = c[0]; Value S37_44359 = c[1]; Value D9_44360 = c[2]; Value v_44361 = c[3]; 
Value t_44362 = get(v_44361, NM(122), SITE(58644)); Value I2_44363 = TX(5542);
(void)({ const Value t90281 = p_44358; ({ const Value t90282[] = {Value(toStr(get(v_44361, NM(899), SITE(58645)))), Value((-45.5)), Value(60.0), Value(11.5), I2_44363, ({ Obj* t90283 = object(2); copyInto(t90283, SANS3_43712); t90283->put(NM(2461), Value(25.0)); Value{t90283}; })}; invoke(t90281, NM(2508), SITE(58646), t90282, uint32_t(6)); }); });
(void)({ const Value t90284 = p_44358; ({ const Value t90285[] = {get(v_44361, NM(35), SITE(58647)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t90286 = v_44361; ({ const Value t90287[] = {I2_44363, TX(5543)}; invoke(t90286, NM(239), SITE(58648), t90287, uint32_t(2)); }); }), ({ Obj* t90288 = object(2); copyInto(t90288, SANS3_43712); t90288->put(NM(2461), Value(9.0)); Value{t90288}; })}; invoke(t90284, NM(2508), SITE(58649), t90285, uint32_t(6)); }); });
(void)({ const Value t90289 = p_44358; ({ const Value t90290[] = {Value(106.0), Value((-49.0)), ({ const Value t90291[] = {Value(((-120.0) + (240.0 * num(({ const Value t90292[] = {Value((num((truthy(get(v_44361, NM(101), SITE(58651))) ? ({ const Value t90293 = get(t_44362, NM(2481), SITE(58650)); truthy(t90293) ? t90293 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90292, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90291, uint32_t(1)); }), TX(5180), Value(33.0), Value(2.6), TX(5527), Value(8.0)}; invoke(t90289, NM(552), SITE(58652), t90290, uint32_t(8)); }); });
(void)({ const Value t90294 = p_44358; ({ const Value t90295[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5544)}; invoke(t90294, NM(231), SITE(58653), t90295, uint32_t(4)); }); });
(void)({ const Value t90296 = p_44358; ({ const Value t90297[] = {Value(106.0), Value(47.0), ({ const Value t90298[] = {Value(((-120.0) + (240.0 * num(({ const Value t90299[] = {Value(((num(({ const Value t90300 = get(t_44362, NM(2515), SITE(58654)); !t90300.none() ? t90300 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90299, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90298, uint32_t(1)); }), TX(5180), Value(33.0), Value(2.6), TX(5527), Value(8.0)}; invoke(t90296, NM(552), SITE(58655), t90297, uint32_t(8)); }); });
(void)({ const Value t90301 = p_44358; ({ const Value t90302[] = {Value(106.0), Value(47.0), Value(5.0), TX(5544)}; invoke(t90301, NM(231), SITE(58656), t90302, uint32_t(4)); }); });
(void)({ const Value t90303 = p_44358; ({ const Value t90304[] = {Value((-48.0)), Value(0.0), ({ const Value t90305 = p_44358; ({ const Value t90306[] = {S37_44359, get(v_44361, NM(0), SITE(58657))}; invoke(t90305, NM(1385), SITE(58658), t90306, uint32_t(2)); }); }), TX(5180), Value(78.0), Value(4.0), TX(5527), Value(16.0)}; invoke(t90303, NM(552), SITE(58659), t90304, uint32_t(8)); }); });
(void)({ const Value t90307 = p_44358; ({ const Value t90308[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t90309 = p_44358; ({ const Value t90310[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5545), TX(1710)}; invoke(t90309, NM(1062), SITE(58660), t90310, uint32_t(6)); }); })}; invoke(t90307, NM(231), SITE(58661), t90308, uint32_t(4)); }); });
return undefined;
}
// live 3089
Value w6429(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43706 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44920 = c[0]; Value S37_44921 = c[1]; Value D9_44922 = c[2]; Value v_44923 = c[3]; 
Value t_44924 = get(v_44923, NM(122), SITE(59409)); Value N8_44925 = TX(5123); Value hub2_44926 = TX(5450); Value x_44927 = get(p_44920, NM(7), SITE(59410));
(void)({ const Value t91625 = listed({({ const Value t91621[] = {t_44924}; call(volt2_43706, undefined, t91621, uint32_t(1)); }), ({ const Value t91622[] = {t_44924}; call(water5_43703, undefined, t91622, uint32_t(1)); }), ({ const Value t91623[] = {t_44924}; call(oilP2_43701, undefined, t91623, uint32_t(1)); }), ({ const Value t91624[] = {t_44924, D9_44922}; call(fuel2_43704, undefined, t91624, uint32_t(2)); })}); ({ const Value t91626[] = {Value(function(w6430, "", 2, {clk2_43698, clamp52_43700, p_44920, N8_44925, self}, 2))}; invoke(t91625, NM(21), SITE(59411), t91626, uint32_t(1)); }); });
(void)({ const Value t91632 = listed({listed({TX(5200), ({ const Value t91627 = get(v_44923, NM(101), SITE(59412)); !truthy(t91627) ? t91627 : Value(!!truthy(get(t_44924, NM(2522), SITE(59413)))); })}), listed({TX(5475), ({ const Value t91628 = get(v_44923, NM(101), SITE(59414)); !truthy(t91628) ? t91628 : Value(!truthy(get(t_44924, NM(2322), SITE(59415)))); })}), listed({TX(5475), ({ const Value t91631 = ({ const Value t91629 = get(v_44923, NM(101), SITE(59416)); !truthy(t91629) ? t91629 : get(t_44924, NM(2322), SITE(59417)); }); !truthy(t91631) ? t91631 : Value(less(({ const Value t91630 = get(t_44924, NM(2481), SITE(59418)); truthy(t91630) ? t91630 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5475), Value(!!truthy(get(t_44924, NM(552), SITE(59419))))})}); ({ const Value t91633[] = {Value(function(w6431, "", 2, {p_44920}, 2))}; invoke(t91632, NM(21), SITE(59420), t91633, uint32_t(1)); }); });
(void)f6257(p_44920, get(v_44923, NM(899), SITE(59421)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t91636 = get(v_44923, NM(35), SITE(59422)); f6257(p_44920, t91636, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t91634 = v_44923; ({ const Value t91635[] = {TX(5158), TX(5587)}; invoke(t91634, NM(239), SITE(59423), t91635, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t91637(listed({listed({Value(67.0), ({ const Value t91639[] = {Value(((-118.0) + (236.0 * num(f6262(v_44923, f6258(D9_44922, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91639, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t91640 = p_44920; ({ const Value t91641[] = {S37_44921, get(v_44923, NM(0), SITE(59424))}; invoke(t91640, NM(1385), SITE(59425), t91641, uint32_t(2)); }); })})})); t91637.next();) { const Value t91638 = listOf(t91637.now()); Value X_44939 = element(t91638, 0.0); Value w_44940 = element(t91638, 1.0);
{
(void)({ const Value t91642 = p_44920; ({ const Value t91643[] = {X_44939, Value(6.0), w_44940, TX(5180), Value(55.0), Value(4.4), N8_44925, Value(0.0)}; invoke(t91642, NM(552), SITE(59426), t91643, uint32_t(8)); }); });
(void)({ const Value t91644 = p_44920; ({ const Value t91645[] = {X_44939, Value(6.0), add(w_44940, Value(M_PI)), TX(934), Value(17.0), Value(3.6), TX(5327), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91644, NM(552), SITE(59427), t91645, uint32_t(9)); }); });
(void)({ const Value t91646 = p_44920; ({ const Value t91647[] = {X_44939, Value(6.0), Value(10.5), hub2_44926}; invoke(t91646, NM(231), SITE(59428), t91647, uint32_t(4)); }); });
(void)({ const Value t91648 = p_44920; ({ const Value t91649[] = {X_44939, Value(6.0), Value(10.5), Value(0.8), TX(5159)}; invoke(t91648, NM(47), SITE(59429), t91649, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp2 3812
Value w6447(const Call& c) { (void)c;     Value x_45012 = c[0]; Value t91842 = c[1]; if (t91842.undef()) t91842 = Value(0.0); Value a2_45013 = t91842; Value t91843 = c[2]; if (t91843.undef()) t91843 = Value(1.0); Value b_45014 = t91843; 
return (less(x_45012, a2_45013, 0) ? a2_45013 : (less(x_45012, b_45014, 1) ? b_45014 : x_45012));
}
// live 4983
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value p_45741 = c[0]; Value S37_45742 = c[1]; Value D9_45743 = c[2]; Value v_45744 = c[3]; 
Value x_45745 = get(p_45741, NM(7), SITE(60590));
(void)({ const Value t93462 = x_45745; invoke(t93462, NM(31), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t93463 = x_45745; invoke(t93463, NM(159), SITE(60592), nullptr, uint32_t(0)); });
(void)({ const Value t93464 = x_45745; ({ const Value t93465[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t93464, NM(214), SITE(60593), t93465, uint32_t(4)); }); });
(void)({ const Value t93466 = x_45745; ({ const Value t93467[] = {Value(91.0), Value((-8.0))}; invoke(t93466, NM(166), SITE(60594), t93467, uint32_t(2)); }); });
(void)({ const Value t93468 = x_45745; ({ const Value t93469[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_97), Value(true)}; invoke(t93468, NM(175), SITE(60595), t93469, uint32_t(6)); }); });
(void)({ const Value t93470 = x_45745; ({ const Value t93471[] = {TX(207)}; invoke(t93470, NM(290), SITE(60596), t93471, uint32_t(1)); }); });
(void)({ const Value t93472 = p_45741; ({ const Value t93473[] = {Value(84.0), Value(40.0), ({ const Value t93474[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t93475[] = {Value(({ Value t93476 = get(v_45744, NM(1830), SITE(60597)); (num(t93476) / num(get(get(D9_45743, NM(930), SITE(60598)), NM(2311), SITE(60599)))); }))}; call(G.clamp2_98, undefined, t93475, uint32_t(1)); }))))))}; call(G.clk_99, undefined, t93474, uint32_t(1)); }), TX(5180), Value(40.0), Value(4.4), TX(5952), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93472, NM(552), SITE(60600), t93473, uint32_t(9)); }); });
(void)({ const Value t93477 = p_45741; ({ const Value t93478[] = {Value((-84.0)), Value(40.0), ({ const Value t93479[] = {Value((200.0 + (132.0 * num(({ const Value t93480[] = {get(v_45744, NM(122), SITE(60601)), D9_45743}; call(G.fuel_119, undefined, t93480, uint32_t(2)); })))))}; call(G.clk_99, undefined, t93479, uint32_t(1)); }), TX(5180), Value(40.0), Value(4.4), TX(5952), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93477, NM(552), SITE(60602), t93478, uint32_t(9)); }); });
(void)({ const Value t93481 = x_45745; invoke(t93481, NM(38), SITE(60603), nullptr, uint32_t(0)); });
(void)({ const Value t93482 = p_45741; ({ const Value t93483[] = {Value(43.0), Value(57.0), Value(4.6), TX(5946), get(v_45744, NM(242), SITE(60604)), TX(5953)}; invoke(t93482, NM(257), SITE(60605), t93483, uint32_t(6)); }); });
(void)({ const Value t93484 = p_45741; ({ const Value t93485[] = {get(v_45744, NM(35), SITE(60606)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t93486 = v_45744; ({ const Value t93487[] = {TX(5269), TX(5954)}; invoke(t93486, NM(239), SITE(60607), t93487, uint32_t(2)); }); }), TX(5955), made(SHAPE(1115), {Value(18.0)})}; invoke(t93484, NM(2516), SITE(60608), t93485, uint32_t(7)); }); });
(void)({ const Value t93488 = p_45741; ({ const Value t93489[] = {get(v_45744, NM(899), SITE(60609)), Value(13.0), Value(52.0), Value(13.5), TX(5269), TX(5955), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t93488, NM(2516), SITE(60610), t93489, uint32_t(7)); }); });
(void)({ const Value t93490 = p_45741; ({ const Value t93491[] = {get(v_45744, NM(2517), SITE(60611)), Value(13.0), Value(64.0), Value(6.4), TX(5956), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93490, NM(37), SITE(60612), t93491, uint32_t(6)); }); });
(void)({ const Value t93492 = p_45741; ({ const Value t93493[] = {Value(0.0), Value((-8.0)), ({ const Value t93494 = p_45741; ({ const Value t93495[] = {S37_45742, get(v_45744, NM(0), SITE(60613))}; invoke(t93494, NM(1385), SITE(60614), t93495, uint32_t(2)); }); }), TX(5180), Value(78.0), Value(5.4), TX(5957), Value(0.0)}; invoke(t93492, NM(552), SITE(60615), t93493, uint32_t(8)); }); });
(void)({ const Value t93496 = p_45741; ({ const Value t93497[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5958)}; invoke(t93496, NM(231), SITE(60616), t93497, uint32_t(4)); }); });
(void)({ const Value t93498 = p_45741; ({ const Value t93499[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5959)}; invoke(t93498, NM(47), SITE(60617), t93499, uint32_t(5)); }); });
return undefined;
}
// back 5707
Value w6628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46047 = c[0]; Value S37_46048 = c[1]; 
(void)({ const Value t94538 = p_46047; ({ const Value t94539[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5256), TX(5525), Value(1.4)}; invoke(t94538, NM(278), SITE(61269), t94539, uint32_t(5)); }); });
(void)({ const Value t94540 = p_46047; ({ const Value t94541[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6147), TX(3825)}; invoke(t94540, NM(278), SITE(61270), t94541, uint32_t(4)); }); });
(void)({ const Value t94542[] = {Value(34.0), Value(function(w6629, "", 2, {p_46047, S37_46048, self}, 2))}; call(G.rowOf_137, undefined, t94542, uint32_t(2)); });
(void)({ const Value t94543[] = {Value(20.0), Value(function(w6630, "", 2, {p_46047, self}, 2))}; call(G.rowOf_137, undefined, t94543, uint32_t(2)); });
double n3_46049 = ({ Value t94544 = get(S37_46048, NM(288), SITE(61271)); (num(t94544) / num(get(S37_46048, NM(2534), SITE(61272)))); });
Value e_46050 = ({ const Value t94545 = p_46047; ({ const Value t94546[] = {S37_46048, Value((206.0 / n3_46049)), Value(10.0)}; invoke(t94545, NM(304), SITE(61273), t94546, uint32_t(3)); }); });
{ Value i_46055 = Value(0.0);
for (; less(i_46055, Value(n3_46049), 2); (void)(i_46055 = add(i_46055, e_46050))) {
{
double f3_46056 = (num(i_46055) / n3_46049); bool r_46057 = ({ double t94549 = ({ Value t94548 = i_46055; (num(t94548) * num(get(S37_46048, NM(2534), SITE(61274)))); }); less(Value(t94549), get(S37_46048, NM(1097), SITE(61275)), 3); });
(void)({ const Value t94550 = p_46047; ({ const Value t94551[] = {Value(({ double t94553 = ({ Value t94552 = i_46055; (num(t94552) * num(get(S37_46048, NM(2534), SITE(61276)))); }); (t94553 / num(get(S37_46048, NM(2511), SITE(61277)))); })), Value((num(({ const Value t94554 = self; ({ const Value t94555[] = {Value(f3_46056)}; invoke(t94554, NM(83), SITE(61278), t94555, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t94556 = self; ({ const Value t94557[] = {Value(f3_46056)}; invoke(t94556, NM(241), SITE(61279), t94557, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_46049))), (r_46057 ? TX(5297) : TX(6148)), ({ Obj* t94558 = object(2); copyInto(t94558, G.SQUARE_131); t94558->put(NM(2485), Value(0.2)); Value{t94558}; })}; invoke(t94550, NM(2508), SITE(61280), t94551, uint32_t(6)); }); });
}
} }
(void)({ const Value t94559 = p_46047; ({ const Value t94560[] = {add(TX(5244), get(S37_46048, NM(2511), SITE(61281))), Value((-88.0)), Value(78.0), Value(7.6), TX(6149)}; invoke(t94559, NM(596), SITE(61282), t94560, uint32_t(5)); }); });
return undefined;
}
// back 6101
Value w6683(const Call& c) { (void)c; Value self = c.self;    Value p_46248 = c[0]; Value S37_46249 = c[1]; 
(void)({ const Value t95099 = p_46248; ({ const Value t95100[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t95101 = p_46248; ({ const Value t95102[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95101, NM(1047), SITE(61646), t95102, uint32_t(3)); }); }), TX(5576), Value(1.0)}; invoke(t95099, NM(278), SITE(61647), t95100, uint32_t(5)); }); });
(void)({ const Value t95103 = p_46248; ({ const Value t95104[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t95105 = p_46248; ({ const Value t95106[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6247), TX(6248)}; invoke(t95105, NM(1062), SITE(61648), t95106, uint32_t(6)); }); }), TX(6249)}; invoke(t95103, NM(278), SITE(61649), t95104, uint32_t(4)); }); });
(void)({ const Value t95107 = p_46248; ({ const Value t95108[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5308), TX(6250), Value(1.4)}; invoke(t95107, NM(82), SITE(61650), t95108, uint32_t(8)); }); });
double n3_46250 = ({ Value t95109 = get(S37_46249, NM(288), SITE(61651)); (num(t95109) / num(get(S37_46249, NM(2534), SITE(61652)))); });
(void)({ const Value t95110 = p_46248; ({ const Value t95111[] = {({ const Value t95112 = self; ({ const Value t95113[] = {Value(({ Value t95114 = get(S37_46249, NM(1097), SITE(61653)); (num(t95114) / num(get(S37_46249, NM(288), SITE(61654)))); }))}; invoke(t95112, NM(83), SITE(61655), t95113, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t95115 = self; ({ const Value t95116[] = {Value(({ Value t95117 = get(S37_46249, NM(1097), SITE(61656)); (num(t95117) / num(get(S37_46249, NM(288), SITE(61657)))); }))}; invoke(t95115, NM(83), SITE(61658), t95116, uint32_t(1)); }); })))), Value(16.0), TX(6251)}; invoke(t95110, NM(214), SITE(61659), t95111, uint32_t(5)); }); });
{ double i_46252 = 0.0;
for (; (i_46252 <= (n3_46250 * 5.0)); (i_46252 = (i_46252 + 1.0))) {
{
double f3_46253 = ((i_46252 / n3_46250) / 5.0); bool b_46254 = (Jmod(i_46252, 5.0) == 0.0);
(void)({ const Value t95119 = p_46248; ({ const Value t95120[] = {TX(6252), Value((b_46254 ? 2.4 : 1.1)), ({ const Value t95121 = self; ({ const Value t95122[] = {Value(f3_46253)}; invoke(t95121, NM(83), SITE(61660), t95122, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t95123 = self; ({ const Value t95124[] = {Value(f3_46253)}; invoke(t95123, NM(83), SITE(61661), t95124, uint32_t(1)); }); }), Value((b_46254 ? (-25.0) : (-20.0)))}; invoke(t95119, NM(48), SITE(61662), t95120, uint32_t(6)); }); });
}
} }
Value e_46251 = ({ const Value t95125 = p_46248; ({ const Value t95126[] = {S37_46249, Value((264.0 / n3_46250)), Value(12.0), Value(1.02)}; invoke(t95125, NM(304), SITE(61663), t95126, uint32_t(4)); }); });
{ Value i_46255 = Value(0.0);
for (; less(i_46255, Value(n3_46250), 2); (void)(i_46255 = add(i_46255, e_46251))) {
(void)({ const Value t95128 = p_46248; ({ const Value t95129[] = {Value(({ double t95131 = ({ Value t95130 = i_46255; (num(t95130) * num(get(S37_46249, NM(2534), SITE(61664)))); }); (t95131 / num(get(S37_46249, NM(2511), SITE(61665)))); })), ({ const Value t95132 = self; ({ const Value t95133[] = {Value((num(i_46255) / n3_46250))}; invoke(t95132, NM(83), SITE(61666), t95133, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t95135 = ((264.0 / n3_46250) * num(e_46251)); (t95135 / num(lengthOf(Value(toStr(Value(({ Value t95134 = get(S37_46249, NM(288), SITE(61667)); (num(t95134) / num(get(S37_46249, NM(2511), SITE(61668)))); })))), SITE(61669)))); }) * 0.92))), (({ double t95137 = ({ Value t95136 = i_46255; (num(t95136) * num(get(S37_46249, NM(2534), SITE(61670)))); }); less(Value(t95137), get(S37_46249, NM(1097), SITE(61671)), 3); }) ? TX(5174) : TX(6252)), made(SHAPE(1086), {Value(0.72), Value(0.12), Value(0.9), TX(82)})}; invoke(t95128, NM(2508), SITE(61672), t95129, uint32_t(6)); }); });
} }
(void)({ const Value t95138 = p_46248; ({ const Value t95139[] = {add(TX(6253), get(S37_46249, NM(2511), SITE(61673))), Value(0.0), Value(62.0), Value(7.4), TX(6254), made(SHAPE(1183), {TX(5620)})}; invoke(t95138, NM(596), SITE(61674), t95139, uint32_t(6)); }); });
(void)({ const Value t95140 = p_46248; ({ const Value t95141[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6255), TX(4163)}; invoke(t95140, NM(82), SITE(61675), t95141, uint32_t(7)); }); });
(void)({ const Value t95142 = p_46248; ({ const Value t95143[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6255), TX(4163)}; invoke(t95142, NM(82), SITE(61676), t95143, uint32_t(7)); }); });
return undefined;
}
// function 6220
Value w6697(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46306 = c.fn->held_()[0]; const Value S37_46304 = c.fn->held_()[1]; const Value p_46303 = c.fn->held_()[2];  Value i_46308 = c[0]; Value f4_46309 = c[1]; 
if (truthy(({ const Value t95301 = v_46306; ({ const Value t95302[] = {Value((num(f4_46309) * num(get(S37_46304, NM(288), SITE(61777)))))}; invoke(t95301, NM(204), SITE(61778), t95302, uint32_t(1)); }); }))) {
(void)({ const Value t95303 = self; ({ const Value t95304[] = {p_46303, f4_46309, (({ double t95305 = (num(f4_46309) * num(get(S37_46304, NM(288), SITE(61779)))); less(Value(t95305), get(S37_46304, NM(1097), SITE(61780)), 3); }) ? TX(6277) : TX(6278))}; invoke(t95303, NM(1602), SITE(61781), t95304, uint32_t(3)); }); });
}
return undefined;
}
// bare 6460
Value w6718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t95600 = ({ const Value t95599 = get(G.EYE_75, NM(1784), SITE(61986)); !truthy(t95599) ? t95599 : Value(!truthy(get(self, NM(30), SITE(61987)))); }); !truthy(t95600) ? t95600 : Value(less(global(NM(10), SITE(61988)), Value(520.0), 2)); });
}
// v 6935
Value w6770(const Call& c) { (void)c;     Value t_46673 = c[0]; 
return ({ const Value t96233 = get(t_46673, NM(0), SITE(62681)); truthy(t96233) ? t96233 : Value(0.0); });
}
// function 7411
Value w6808(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_46863 = c.fn->held_()[0];  Value c2_46864 = c[0]; 
return ({ Obj* t96539 = object(5); copyInto(t96539, ({ Value t96540 = G.KIND_167; element(t96540, get(c2_46864, NM(135), SITE(62930))); })); copyInto(t96539, look7_46863); copyInto(t96539, c2_46864); t96539->put(NM(241), Value((-num(get(c2_46864, NM(8), SITE(62931)))))); t96539->put(NM(854), ({ const Value t96541 = get(c2_46864, NM(854), SITE(62932)); truthy(t96541) ? t96541 : listed({Value(0.0), Value(0.0)}); })); Value{t96539}; });
}
// function 7685
Value w6859(const Call& c) { (void)c;   const Value a2_47035 = c.fn->held_()[0]; const Value b_47036 = c.fn->held_()[1]; const Value f3_47037 = c.fn->held_()[2];  Value c2_47038 = c[0]; Value i_47039 = c[1]; 
Value p_47040 = element(a2_47035, i_47039); Value q2_47041 = ({ Value t96963; t96963 = ({ const Value t96964 = b_47036; if (t96964.none()) goto L96962; element(t96964, i_47039); }); L96962: t96963; });
if (!truthy(p_47040)) {
return undefined;
}
Value l_47042 = (((!truthy(q2_47041) || ({ Value t96967 = lengthOf(q2_47041, SITE(63360)); !equal(t96967, lengthOf(p_47040, SITE(63361))); })) || less(f3_47037, Value(0.004), 2)) ? p_47040 : ({ const Value t96965 = p_47040; ({ const Value t96966[] = {Value(function(w6860, "", 2, {q2_47041, f3_47037}, 2))}; invoke(t96965, NM(16), SITE(63359), t96966, uint32_t(1)); }); }));
Box* n3_47043 = box(Value(0.0));
if (truthy(get(c2_47038, NM(1183), SITE(63362)))) {
(void)({ const Value t96970 = ({ const Value t96968 = get(c2_47038, NM(1183), SITE(63363)); ({ const Value t96969[] = {Value(function(w6861, "", 0, {l_47042, Value(reinterpret_cast<uint64_t>(n3_47043), 0)}, 2))}; invoke(t96968, NM(16), SITE(63364), t96969, uint32_t(1)); }); }); set(c2_47038, NM(1183), t96970, SITE(63365)); t96970; });
}
Value col_47044 = element(l_47042, ({ const double t96971 = num(n3_47043->v); n3_47043->v = Value((t96971 + 1.0)); t96971; })); Value win3_47045 = element(l_47042, ({ const double t96972 = num(n3_47043->v); n3_47043->v = Value((t96972 + 1.0)); t96972; }));
if (truthy(get(c2_47038, NM(173), SITE(63366)))) {
(void)({ const Value t96973 = col_47044; set(c2_47038, NM(173), t96973, SITE(63367)); t96973; });
}
if (truthy(({ Value t96975; t96975 = ({ const Value t96976 = get(c2_47038, NM(269), SITE(63368)); if (t96976.none()) goto L96974; get(t96976, NM(173), SITE(63369)); }); L96974: t96975; }))) {
(void)({ const Value t96977 = win3_47045; set(get(c2_47038, NM(269), SITE(63370)), NM(173), t96977, SITE(63371)); t96977; });
}
if (truthy(({ Value t96979; t96979 = ({ const Value t96980 = get(c2_47038, NM(2562), SITE(63372)); if (t96980.none()) goto L96978; get(t96980, NM(173), SITE(63373)); }); L96978: t96979; }))) {
(void)({ Value t96984 = get(c2_47038, NM(2562), SITE(63377)); ({ const Value t96983 = ({ const Value t96981 = get(get(c2_47038, NM(2562), SITE(63374)), NM(173), SITE(63375)); ({ const Value t96982[] = {Value(function(w6862, "", 0, {l_47042, Value(reinterpret_cast<uint64_t>(n3_47043), 0)}, 2))}; invoke(t96981, NM(16), SITE(63376), t96982, uint32_t(1)); }); }); set(t96984, NM(173), t96983, SITE(63378)); t96983; }); });
}
return undefined;
}
// fault 8093
Value w6910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47295 = c[0]; Value t_47296 = c[1]; 
(void)(t_47296 = ({ const Value t97648 = Value(toStr(t_47296)); ({ const Value t97649[] = {Value(0.0), Value(900.0)}; invoke(t97648, NM(211), SITE(64029), t97649, uint32_t(2)); }); }));
Value id_47297 = ({ const Value t97650 = t_47296; ({ const Value t97651[] = {Value(0.0), Value(120.0)}; invoke(t97650, NM(211), SITE(64030), t97651, uint32_t(2)); }); }); Value n3_47298 = add(({ const Value t97654 = ({ const Value t97652 = get(self, NM(2340), SITE(64031)); ({ const Value t97653[] = {id_47297}; invoke(t97652, NM(176), SITE(64032), t97653, uint32_t(1)); }); }); truthy(t97654) ? t97654 : Value(0.0); }), Value(1.0));
(void)({ const Value t97655 = get(self, NM(2340), SITE(64033)); ({ const Value t97656[] = {id_47297, n3_47298}; invoke(t97655, NM(179), SITE(64034), t97656, uint32_t(2)); }); });
if ((((equal(n3_47298, Value(1.0)) || equal(n3_47298, Value(10.0))) || equal(n3_47298, Value(100.0))) || equal(n3_47298, Value(1000.0)))) {
(void)({ const Value t97657 = self; ({ const Value t97658[] = {k_47295, made(SHAPE(1205), {n3_47298, t_47296})}; invoke(t97657, NM(2035), SITE(64035), t97658, uint32_t(2)); }); });
}
return undefined;
}
// zero 8706
Value w6989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t98294 = false; set(self, NM(101), Value(t98294), SITE(64548)); t98294; });
(void)({ const double t98305 = ({ const double t98304 = ({ const double t98303 = ({ const double t98302 = ({ const double t98301 = ({ const double t98300 = ({ const double t98299 = ({ const double t98298 = ({ const double t98297 = ({ const double t98296 = ({ const double t98295 = 0.0; set(self, NM(2644), Value(t98295), SITE(64549)); t98295; }); set(self, NM(167), Value(t98296), SITE(64550)); t98296; }); set(self, NM(530), Value(t98297), SITE(64551)); t98297; }); set(self, NM(2), Value(t98298), SITE(64552)); t98298; }); set(self, NM(458), Value(t98299), SITE(64553)); t98299; }); set(self, NM(1127), Value(t98300), SITE(64554)); t98300; }); set(self, NM(187), Value(t98301), SITE(64555)); t98301; }); set(self, NM(238), Value(t98302), SITE(64556)); t98302; }); set(self, NM(237), Value(t98303), SITE(64557)); t98303; }); set(self, NM(533), Value(t98304), SITE(64558)); t98304; }); set(self, NM(221), Value(t98305), SITE(64559)); t98305; });
(void)({ const double t98306 = 1.0; set(self, NM(337), Value(t98306), SITE(64560)); t98306; });
(void)({ const Value t98308 = ({ const Value t98307 = get(self, NM(2645), SITE(64561)); truthy(t98307) ? t98307 : Value(0.0); }); set(self, NM(2645), t98308, SITE(64562)); t98308; });
(void)({ const double t98309 = 9.0; set(self, NM(1136), Value(t98309), SITE(64563)); t98309; });
(void)({ const Value t98310 = null; set(self, NM(2376), t98310, SITE(64564)); t98310; });
(void)({ const double t98311 = 0.0; set(get(self, NM(183), SITE(64565)), NM(54), Value(t98311), SITE(64566)); t98311; });
return undefined;
}
// to 9550
Value w7041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47979 = c[0]; 
double d_47980 = (num(t_47979) - num(({ const Value t99085 = get(self, NM(122), SITE(65239)); !t99085.none() ? t99085 : t_47979; })));
(void)({ const Value t99086 = t_47979; set(self, NM(122), t99086, SITE(65240)); t99086; });
(void)({ const double t99087 = (((d_47980 > 0.0) && (d_47980 < 0.3)) ? d_47980 : 0.0); set(self, NM(2413), Value(t99087), SITE(65241)); t99087; });
({ const Value t99088 = self; const Value t99090 = get(t99088, NM(115), SITE(65242)); const double t99091 = (num(t99090) + 1.0); set(t99088, NM(115), Value(t99091), SITE(65243)); t99091; });
if (less(get(get(self, NM(235), SITE(65244)), NM(177), SITE(65245)), Value(400.0), 1)) {
(void)({ const Value t99092 = get(self, NM(235), SITE(65246)); invoke(t99092, NM(178), SITE(65247), nullptr, uint32_t(0)); });
}
return self;
}
// stroke 11011
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48227 = c[0]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
if (equal(q2_48227, ({ 0.0; undefined; }))) { (void)({ const Value t99421 = get(G.P2_406, NM(163), SITE(65440)); ({ const Value t99422[] = {self}; invoke(t99421, NM(226), SITE(65441), t99422, uint32_t(1)); }); });
 } else { (void)({ const Value t99423 = get(G.P2_406, NM(163), SITE(65442)); ({ const Value t99424[] = {self, q2_48227}; invoke(t99423, NM(226), SITE(65443), t99424, uint32_t(2)); }); });
 }
return undefined;
}
// function 12006
Value w7192(const Call& c) { (void)c;   const Value c2_48658 = c.fn->held_()[0];   
return ({ const Value t100619 = c2_48658; invoke(t100619, NM(161), SITE(66331), nullptr, uint32_t(0)); });
}
// dep 13004
double f7278(Value e_49204) { 
return (1.0 - (1.0 / (1.0 + (num(e_49204) * 0.34))));
}
// q2 13576
Value f7309(Value l_49403, Value f3_49404, Value c2_49388, Value X_49392, Value m3_49391, Value y_49393) { 
(void)({ const Value t102309 = c2_49388; invoke(t102309, NM(159), SITE(67396), nullptr, uint32_t(0)); });
(void)({ const Value t102310 = l_49403; ({ const Value t102311[] = {Value(function(w7310, "", 2, {c2_49388, X_49392, m3_49391, y_49393}, 2))}; invoke(t102310, NM(21), SITE(67397), t102311, uint32_t(1)); }); });
(void)({ const Value t102312 = c2_49388; invoke(t102312, NM(164), SITE(67398), nullptr, uint32_t(0)); });
(void)({ const Value t102313 = f3_49404; set(c2_49388, NM(25), t102313, SITE(67399)); t102313; });
(void)({ const Value t102314 = c2_49388; invoke(t102314, NM(161), SITE(67400), nullptr, uint32_t(0)); });
(void)({ const Value t102315 = c2_49388; invoke(t102315, NM(163), SITE(67401), nullptr, uint32_t(0)); });
return undefined;
}
// hill2 13918
Value f7345(double d_49642, Value c2_49632, Value X_49636, double w_49638, Value m3_49635, Value y_49637, double h4_49639, double top2_49640, Value i_49630, Value K_49629, Value L3_49634, Value T4_49631, Value css12_49633) { Globals& G = *now_; 
(void)({ const Value t102903 = c2_49632; invoke(t102903, NM(159), SITE(67807), nullptr, uint32_t(0)); });
(void)({ const Value t102904 = c2_49632; ({ const Value t102905[] = {add(X_49636, Value((((d_49642 * w_49638) * 0.55) * num(m3_49635)))), add(y_49637, Value((8.0 * num(m3_49635))))}; invoke(t102904, NM(166), SITE(67808), t102905, uint32_t(2)); }); });
(void)({ const Value t102906 = c2_49632; ({ const Value t102907[] = {add(X_49636, Value((((d_49642 * w_49638) * 0.8) * num(m3_49635)))), Value((num(y_49637) - ((h4_49639 * 0.5) * num(m3_49635))))}; invoke(t102906, NM(165), SITE(67809), t102907, uint32_t(2)); }); });
(void)({ const Value t102908 = c2_49632; ({ const Value t102909[] = {add(X_49636, Value((((d_49642 * w_49638) * 0.97) * num(m3_49635)))), Value((top2_49640 - (3.0 * num(m3_49635))))}; invoke(t102908, NM(165), SITE(67810), t102909, uint32_t(2)); }); });
{ double e_49645 = 1.0;
for (; (e_49645 <= 6.0); (e_49645 = (e_49645 + 1.0))) {
(void)({ const Value t102911 = c2_49632; ({ const Value t102912[] = {add(X_49636, Value(((d_49642 * (w_49638 + (e_49645 * 34.0))) * num(m3_49635)))), Value((top2_49640 - (({ double t102916 = ({ double t102914 = (10.0 + (26.0 * std::sin((e_49645 * 0.52)))); (t102914 - (({ double t102913 = e_49645; (t102913 * e_49645); }) * 1.6)); }); (t102916 + (9.0 * num(({ const Value t102915[] = {add(get(i_49630, NM(106), SITE(67811)), Value(d_49642)), Value(5.0), Value((e_49645 * 1.3))}; call(G.noise_227, undefined, t102915, uint32_t(3)); })))); }) * num(m3_49635))))}; invoke(t102911, NM(165), SITE(67812), t102912, uint32_t(2)); }); });
} }
Value g_49643 = ({ const Value t102917 = c2_49632; ({ const Value t102918[] = {Value(0.0), Value(top2_49640), Value(0.0), add(y_49637, Value((8.0 * num(m3_49635))))}; invoke(t102917, NM(265), SITE(67813), t102918, uint32_t(4)); }); }); Value far7_49644 = ({ const Value t102919 = K_49629; ({ const Value t102920[] = {get(K_49629, NM(364), SITE(67814)), get(L3_49634, NM(274), SITE(67815)), get(T4_49631, NM(365), SITE(67816))}; invoke(t102919, NM(234), SITE(67817), t102920, uint32_t(3)); }); });
(void)({ const Value t102921 = g_49643; ({ const Value t102922[] = {Value(0.0), ({ const Value t102923[] = {K_49629, get(i_49630, NM(108), SITE(67818)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__553, undefined, t102923, uint32_t(3)); })}; invoke(t102921, NM(43), SITE(67819), t102922, uint32_t(2)); }); });
(void)({ const Value t102924 = g_49643; ({ const Value t102925[] = {Value(0.72), ({ const Value t102926[] = {K_49629, get(i_49630, NM(108), SITE(67820)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__553, undefined, t102926, uint32_t(3)); })}; invoke(t102924, NM(43), SITE(67821), t102925, uint32_t(2)); }); });
(void)({ const Value t102927 = g_49643; ({ const Value t102928[] = {Value(1.0), ({ const Value t102929[] = {far7_49644}; call(css12_49633, undefined, t102929, uint32_t(1)); })}; invoke(t102927, NM(43), SITE(67822), t102928, uint32_t(2)); }); });
(void)({ const Value t102930 = get(T4_49631, NM(48), SITE(67823)); set(c2_49632, NM(158), t102930, SITE(67824)); t102930; });
(void)({ const double t102931 = 0.8; set(c2_49632, NM(162), Value(t102931), SITE(67825)); t102931; });
(void)({ const Value t102932 = c2_49632; invoke(t102932, NM(163), SITE(67826), nullptr, uint32_t(0)); });
(void)({ const Value t102933 = c2_49632; ({ const Value t102934[] = {add(X_49636, Value(((d_49642 * (w_49638 + 260.0)) * num(m3_49635)))), add(y_49637, Value((8.0 * num(m3_49635))))}; invoke(t102933, NM(165), SITE(67827), t102934, uint32_t(2)); }); });
(void)({ const Value t102935 = c2_49632; invoke(t102935, NM(164), SITE(67828), nullptr, uint32_t(0)); });
(void)({ const Value t102936 = g_49643; set(c2_49632, NM(25), t102936, SITE(67829)); t102936; });
(void)({ const Value t102937 = c2_49632; invoke(t102937, NM(161), SITE(67830), nullptr, uint32_t(0)); });
return undefined;
}
// land_ 13998
Value w7348(const Call& c) { (void)c;     Value K_49667 = c[0]; Value z_49668 = c[1]; Value q2_49669 = c[2]; Value t102984 = c[3]; if (t102984.undef()) t102984 = Value(1.0); Value a2_49670 = t102984; 
return ({ const Value t102985 = K_49667; ({ const Value t102986[] = {({ const Value t102987 = K_49667; ({ const Value t102988[] = {z_49668, ({ const Value t102989 = K_49667; ({ const Value t102990[] = {({ const Value t102991 = get(K_49667, NM(171), SITE(67871)); ({ const Value t102992[] = {q2_49669}; invoke(t102991, NM(267), SITE(67872), t102992, uint32_t(1)); }); }), a2_49670}; invoke(t102989, NM(281), SITE(67873), t102990, uint32_t(2)); }); })}; invoke(t102987, NM(284), SITE(67874), t102988, uint32_t(2)); }); })}; invoke(t102985, NM(233), SITE(67875), t102986, uint32_t(1)); }); });
}
// balloonup 14599
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_49895 = c[0]; Value q2_49896 = c[1]; Value T4_49897 = c[2]; 
const Value t103811 = K_49895; needObject(t103811); Value c2_49898 = get(t103811, NM(128), SITE(68503)); const Value t103812 = T4_49897; needObject(t103812); Value x_49899 = get(t103812, NM(7), SITE(68504)); Value y_49900 = get(t103812, NM(8), SITE(68505)); Value m3_49901 = get(t103812, NM(235), SITE(68506)); double up6_49902 = (4.0 + (3.0 * std::sin(num(({ double t103813 = (num(get(K_49895, NM(123), SITE(68507))) * 0.05); add(Value(t103813), get(q2_49896, NM(110), SITE(68508))); }))))); double R3_49903 = (8.5 * num(m3_49901)); double Y_49904 = (num(y_49900) - ((up6_49902 + 17.0) * num(m3_49901)));
{ double e_49905 = 0.0;
for (; (e_49905 < 7.0); (e_49905 = (e_49905 + 1.0))) {
{
(void)({ const Value t103817 = ({ const Value t103815 = T4_49897; ({ const Value t103816[] = {(truthy(double(i32(e_49905) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t103815, NM(161), SITE(68509), t103816, uint32_t(1)); }); }); set(c2_49898, NM(25), t103817, SITE(68510)); t103817; });
(void)({ const Value t103818 = c2_49898; invoke(t103818, NM(159), SITE(68511), nullptr, uint32_t(0)); });
(void)({ const Value t103819 = c2_49898; ({ const Value t103820[] = {x_49899, Value(Y_49904), Value((R3_49903 * (1.0 - (e_49905 / 7.0)))), Value((R3_49903 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103819, NM(160), SITE(68512), t103820, uint32_t(7)); }); });
(void)({ const Value t103821 = c2_49898; invoke(t103821, NM(161), SITE(68513), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103822 = get(T4_49897, NM(239), SITE(68514)); set(c2_49898, NM(158), t103822, SITE(68515)); t103822; });
(void)({ const double t103823 = 0.8; set(c2_49898, NM(162), Value(t103823), SITE(68516)); t103823; });
(void)({ const Value t103824 = c2_49898; invoke(t103824, NM(159), SITE(68517), nullptr, uint32_t(0)); });
(void)({ const Value t103825 = c2_49898; ({ const Value t103826[] = {x_49899, Value(Y_49904), Value(R3_49903), Value((R3_49903 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103825, NM(160), SITE(68518), t103826, uint32_t(7)); }); });
(void)({ const Value t103827 = c2_49898; ({ const Value t103828[] = {Value((num(x_49899) - (R3_49903 * 0.5))), Value((Y_49904 + (R3_49903 * 0.94)))}; invoke(t103827, NM(166), SITE(68519), t103828, uint32_t(2)); }); });
(void)({ const Value t103829 = c2_49898; ({ const Value t103830[] = {Value((num(x_49899) - (0.8 * num(m3_49901)))), Value((num(y_49900) - ((up6_49902 + 1.4) * num(m3_49901))))}; invoke(t103829, NM(165), SITE(68520), t103830, uint32_t(2)); }); });
(void)({ const Value t103831 = c2_49898; ({ const Value t103832[] = {add(x_49899, Value((R3_49903 * 0.5))), Value((Y_49904 + (R3_49903 * 0.94)))}; invoke(t103831, NM(166), SITE(68521), t103832, uint32_t(2)); }); });
(void)({ const Value t103833 = c2_49898; ({ const Value t103834[] = {add(x_49899, Value((0.8 * num(m3_49901)))), Value((num(y_49900) - ((up6_49902 + 1.4) * num(m3_49901))))}; invoke(t103833, NM(165), SITE(68522), t103834, uint32_t(2)); }); });
(void)({ const Value t103835 = c2_49898; invoke(t103835, NM(163), SITE(68523), nullptr, uint32_t(0)); });
(void)({ const Value t103838 = ({ const Value t103836 = T4_49897; ({ const Value t103837[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t103836, NM(161), SITE(68524), t103837, uint32_t(1)); }); }); set(c2_49898, NM(25), t103838, SITE(68525)); t103838; });
(void)({ const Value t103839 = c2_49898; ({ const Value t103840[] = {Value((num(x_49899) - (0.8 * num(m3_49901)))), Value((num(y_49900) - ((up6_49902 + 1.4) * num(m3_49901)))), Value((1.6 * num(m3_49901))), Value((1.3 * num(m3_49901)))}; invoke(t103839, NM(44), SITE(68526), t103840, uint32_t(4)); }); });
for (Walk t103841(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t103841.next();) { Value e_49906 = t103841.now();
(void)({ const Value t103842 = K_49895; ({ const Value t103843[] = {add(get(q2_49896, NM(77), SITE(68527)), e_49906), get(q2_49896, NM(108), SITE(68528)), ({ Obj* t103844 = object(3); copyInto(t103844, ({ const Value t103845 = K_49895; ({ const Value t103846[] = {add(get(q2_49896, NM(110), SITE(68529)), e_49906)}; invoke(t103845, NM(353), SITE(68530), t103846, uint32_t(1)); }); })); t103844->put(NM(113), TX(959)); t103844->put(NM(114), Value((less(e_49906, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t103844}; })}; invoke(t103842, NM(125), SITE(68531), t103843, uint32_t(3)); }); });
}
return undefined;
}
// hopbarn 15651
Value w7431(const Call& c) { Globals& G = *now_; (void)c;     Value K_50361 = c[0]; Value i_50362 = c[1]; Value T4_50363 = c[2]; 
Value P14_50364 = f126(K_50361, T4_50363, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105235 = T4_50363; ({ const Value t105236[] = {Value(1.0)}; invoke(t105235, NM(126), SITE(69482), t105236, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t105237 = P14_50364; ({ const Value t105238[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_398, Value(0.0)}; invoke(t105237, NM(151), SITE(69483), t105238, uint32_t(8)); }); });
(void)({ const Value t105239 = P14_50364; ({ const Value t105240[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t105239, NM(82), SITE(69484), t105240, uint32_t(5)); }); });
(void)({ const Value t105241 = P14_50364; ({ const Value t105242[] = {({ const Value t105243 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t105244[] = {Value(function(w7432, "", 1, {}, 2))}; invoke(t105243, NM(16), SITE(69485), t105244, uint32_t(1)); }); }), get(P14_50364, NM(239), SITE(69486)), Value(0.6)}; invoke(t105241, NM(246), SITE(69487), t105242, uint32_t(3)); }); });
(void)({ const Value t105245 = P14_50364; ({ const Value t105246[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t105247 = P14_50364; ({ const Value t105248[] = {G.TILE_398}; invoke(t105247, NM(249), SITE(69488), t105248, uint32_t(1)); }); })}; invoke(t105245, NM(245), SITE(69489), t105246, uint32_t(2)); }); });
(void)({ const Value t105249 = P14_50364; ({ const Value t105250[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t105249, NM(82), SITE(69490), t105250, uint32_t(5)); }); });
(void)({ const Value t105251 = P14_50364; ({ const Value t105252[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_50362, NM(106), SITE(69491))}; invoke(t105251, NM(254), SITE(69492), t105252, uint32_t(9)); }); });
(void)({ const Value t105253 = P14_50364; ({ const Value t105254[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_398}; invoke(t105253, NM(253), SITE(69493), t105254, uint32_t(7)); }); });
(void)({ const Value t105255 = P14_50364; ({ const Value t105256[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_50362, NM(106), SITE(69494)), Value(2.0))}; invoke(t105255, NM(254), SITE(69495), t105256, uint32_t(9)); }); });
if ((less(get(get(K_50361, NM(171), SITE(69496)), NM(263), SITE(69497)), Value(0.1), 1) && less(get(K_50361, NM(332), SITE(69498)), Value(0.3), 0))) {
(void)({ const Value t105257 = P14_50364; ({ const Value t105258[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t105257, NM(82), SITE(69499), t105258, uint32_t(6)); }); });
}
(void)({ const Value t105259 = P14_50364; ({ const Value t105260[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t105259, NM(255), SITE(69500), t105260, uint32_t(5)); }); });
(void)({ const Value t105261 = P14_50364; ({ const Value t105262[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t105261, NM(248), SITE(69501), t105262, uint32_t(5)); }); });
return undefined;
}
// sandstone 16464
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50828 = c[0]; Value X_50829 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t106821[] = {sd_50828, Value(1424.0), Value((num(X_50829) / 1800.0))}; call(G.noise_227, undefined, t106821, uint32_t(3)); })))));
}
// has 16831
Value w7536(const Call& c) { (void)c;   const Value k_51133 = c.fn->held_()[0];  Value R3_51139 = c[0]; 
return element(R3_51139, k_51133);
}
// church2 17152
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value world_51212 = c[0]; Value t_51213 = c[1]; 
double G16_51214 = 60.0; double g_51215 = Jround(((num(({ Value t107530 = get(t_51213, NM(77), SITE(70838)); add(t107530, get(t_51213, NM(75), SITE(70839))); })) / 2.0) / G16_51214)); double A3_51216 = (g_51215 * G16_51214); Value look7_51217 = ({ const Value t107531[] = {world_51212, Value((A3_51216 + (G16_51214 / 2.0))), Value(g_51215)}; call(G.lookOf2_609, undefined, t107531, uint32_t(3)); });
if (truthy(({ const Value t107533 = ({ const Value t107532 = get(t_51213, NM(94), SITE(70840)); truthy(t107532) ? t107532 : Value(equal(look7_51217, TX(156))); }); truthy(t107533) ? t107533 : Value(equal(look7_51217, TX(116))); }))) {
return null;
}
const Value t107534 = listOf(f29(world_51212, t_51213)); Value a2_51218 = element(t107534, 0.0); Value b_51219 = element(t107534, 1.0);
if (((less(Value(A3_51216), a2_51218, 2) || less(Value((A3_51216 + G16_51214)), b_51219, 3)) || !truthy(({ const Value t107535[] = {({ const Value t107536 = world_51212; ({ const Value t107537[] = {Value((A3_51216 - 3000.0)), Value((A3_51216 + 3000.0))}; invoke(t107536, NM(74), SITE(70841), t107537, uint32_t(2)); }); }), Value((A3_51216 + (G16_51214 / 2.0))), Value(46.0)}; call(G.clear_313, undefined, t107535, uint32_t(3)); })))) {
return null;
}
Value kind3_51220 = ({ const Value t107538[] = {world_51212, Value(function(w7552, "", 1, {world_51212}, 2)), Value(A3_51216)}; call(G.heartOf_509, undefined, t107538, uint32_t(3)); });
return made(SHAPE(1285), {TX(6584), kind3_51220, Value(g_51215), Value((A3_51216 + 30.0)), Value((truthy(({ const Value t107539 = listed({TX(6585), TX(6586), TX(6587), TX(316), TX(6588)}); ({ const Value t107540[] = {kind3_51220}; invoke(t107539, NM(277), SITE(70842), t107540, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_51215) & i32(1023.0)))});
}
// r 17245
Value w7555(const Call& c) { (void)c;   const Value h4_51228 = c.fn->held_()[0];   
return h4_51228;
}
// function 20794
Value w7737(const Call& c) { (void)c;     Value q2_51988 = c[0]; Value e_51989 = c[1]; 
return add(q2_51988, element(e_51989, 1.0));
}
// function 21602
Value w7821(const Call& c) { (void)c;   const Value T4_52310 = c.fn->held_()[0];  Value a2_52321 = c[0]; Value b_52322 = c[1]; 
return Value(({ double t110374 = f7818(a2_52321, T4_52310); (t110374 - f7818(b_52322, T4_52310)); }));
}
// ahead 21744
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52377 = c[0]; Value s2_52378 = c[1]; Value v_52379 = c[2]; Value st4_52380 = c[3]; Value open11_52381 = c[4]; Value time_52382 = c[5]; 
Value T4_52383 = get(self, NM(830), SITE(73203)); Value l_52384 = get(T4_52383, NM(183), SITE(73204));
Value hit2_52385 = null; double gap3_52386 = 0.0; double half5_52387 = 0.0;
for (Walk t110520(l_52384); t110520.next();) { Value o_52391 = t110520.now();
if ((((less(get(o_52391, NM(114), SITE(73205)), Value(0.0), 1) && !truthy(get(o_52391, NM(523), SITE(73206)))) && less(get(o_52391, NM(53), SITE(73207)), Value(0.7), 0)) && less(v_52379, add(get(o_52391, NM(167), SITE(73208)), Value(0.6)), 1))) {
{
double h4_52392 = (num(({ Value t110521 = get(o_52391, NM(58), SITE(73209)); add(t110521, get(T4_52383, NM(58), SITE(73210))); })) / 2.0); double g_52393 = ((num(get(o_52391, NM(77), SITE(73211))) - num(s2_52378)) - h4_52392);
if ((((g_52393 > ((-2.0) * h4_52392)) && (g_52393 < Jmax(16.0, ((num(v_52379) - num(get(o_52391, NM(167), SITE(73212)))) * 4.0)))) && (!truthy(hit2_52385) || (g_52393 < gap3_52386)))) {
{
(void)(hit2_52385 = o_52391);
(void)(gap3_52386 = g_52393);
(void)(half5_52387 = h4_52392);
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73213)))) {
{
Value c2_52394 = get(self, NM(1146), SITE(73214)); Value o_52395 = get(c2_52394, NM(112), SITE(73215));
if (truthy(({ const bool t110528 = ((!truthy(({ const Value t110522 = l_52384; ({ const Value t110523[] = {o_52395}; invoke(t110522, NM(277), SITE(73216), t110523, uint32_t(1)); }); })) || ({ Value t110524 = get(o_52395, NM(77), SITE(73217)); less(t110524, Value((num(s2_52378) - 25.0)), 0); })) || less(time_52382, add(get(c2_52394, NM(1138), SITE(73218)), Value(3.0)), 1)); t110528 ? Value(t110528) : ({ const Value t110527 = get(c2_52394, NM(858), SITE(73219)); !truthy(t110527) ? t110527 : Value(!truthy(({ const Value t110525 = l_52384; ({ const Value t110526[] = {get(c2_52394, NM(858), SITE(73220))}; invoke(t110525, NM(277), SITE(73221), t110526, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t110529 = null; set(self, NM(1146), t110529, SITE(73222)); t110529; });
(void)({ const Value t110530 = ({ 0.0; undefined; }); set(o_52395, NM(2736), t110530, SITE(73223)); t110530; });
if (truthy(get(c2_52394, NM(2470), SITE(73224)))) {
(void)({ const double t110531 = 0.0; set(get(c2_52394, NM(2470), SITE(73225)), NM(2737), Value(t110531), SITE(73226)); t110531; });
}
}
} else {
{
double r_52396 = (num(get(c2_52394, NM(1138), SITE(73227))) - num(time_52382)); double d_52397 = ({ double t110533 = (num(get(o_52395, NM(77), SITE(73228))) - num(s2_52378)); (t110533 - (num(({ Value t110532 = get(o_52395, NM(58), SITE(73229)); add(t110532, get(T4_52383, NM(58), SITE(73230))); })) / 2.0)); });
if ((r_52396 > 0.8)) {
{
(void)({ const Value t110536 = ({ const Value t110534[] = {Value(((d_52397 / r_52396) - num(v_52379))), Value((num(get(c2_52394, NM(167), SITE(73231))) * 0.72)), Value(({ Value t110535 = get(c2_52394, NM(13), SITE(73232)); Jmin(num(t110535), (num(get(c2_52394, NM(167), SITE(73233))) * 1.25)); }))}; call(G.clamp4_222, undefined, t110534, uint32_t(3)); }); set(o_52395, NM(2736), t110536, SITE(73234)); t110536; });
if (truthy(get(c2_52394, NM(2470), SITE(73235)))) {
(void)({ Value t110539 = get(c2_52394, NM(2470), SITE(73238)); ({ const Value t110538 = ({ Value t110537 = get(o_52395, NM(2736), SITE(73236)); add(t110537, get(c2_52394, NM(2738), SITE(73237))); }); set(t110539, NM(2736), t110538, SITE(73239)); t110538; }); });
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73240)))) {
return undefined;
}
}
}
double rel_52388 = (truthy(hit2_52385) ? (num(v_52379) - num(get(hit2_52385, NM(167), SITE(73241)))) : 0.0); Value tail3_52389 = (truthy(hit2_52385) ? ({ const Value t110540 = self; ({ const Value t110541[] = {Value(gap3_52386), Value(half5_52387), Value(rel_52388)}; invoke(t110540, NM(534), SITE(73242), t110541, uint32_t(3)); }); }) : Value(0.0)); Value busy3_52390 = ({ const Value t110542 = hit2_52385; !truthy(t110542) ? t110542 : Value(((gap3_52386 < (rel_52388 * 3.6)) || less(get(T4_52383, NM(924), SITE(73243)), Value(0.1), 1))); });
if (truthy(busy3_52390)) {
{
Value due2_52398 = ({ const Value t110548 = ({ const Value t110547 = ({ const Value t110546 = ({ const Value t110545 = ({ const Value t110544 = ({ const Value t110543 = open11_52381; !truthy(t110543) ? t110543 : Value(less(get(self, NM(494), SITE(73244)), Value(0.0), 0)); }); !truthy(t110544) ? t110544 : Value(equal(get(T4_52383, NM(1463), SITE(73245)), Value(1.0))); }); !truthy(t110545) ? t110545 : Value(less(get(T4_52383, NM(924), SITE(73246)), Value(0.6), 0)); }); !truthy(t110546) ? t110546 : Value((rel_52388 > 2.5)); }); !truthy(t110547) ? t110547 : Value(less(tail3_52389, Value(9.0), 0)); }); !truthy(t110548) ? t110548 : Value(less(tail3_52389, Value(1.0), 1)); });
if (truthy(due2_52398)) {
{
Value p_52399 = ({ const Value t110549 = get(T4_52383, NM(80), SITE(73247)); ({ const Value t110550[] = {add(s2_52378, Value(60.0))}; invoke(t110549, NM(53), SITE(73248), t110550, uint32_t(1)); }); }); bool three_52400 = less(({ const Value t110551 = self; invoke(t110551, NM(1269), SITE(73249), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t110552 = self; ({ const Value t110553[] = {s2_52378, v_52379, st4_52380, hit2_52385, tail3_52389, Value(three_52400)}; invoke(t110552, NM(1493), SITE(73250), t110553, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_52399; undefined; });
}
}
{ double i_52401 = (num(lengthOf(l_52384, SITE(73251))) - 1.0);
for (; (i_52401 >= 0.0); (i_52401 = (i_52401 - 1.0))) {
{
Value o_52402 = element(l_52384, i_52401); double d_52403 = (num(get(o_52402, NM(77), SITE(73252))) - num(s2_52378));
if ((((((less(get(o_52402, NM(114), SITE(73253)), Value(0.0), 0) && !truthy(get(o_52402, NM(523), SITE(73254)))) && !truthy(get(o_52402, NM(147), SITE(73255)))) && !truthy(get(o_52402, NM(578), SITE(73256)))) && (d_52403 > ({ double t110555 = G.FAR_777; (t110555 + (num(v_52379) * 0.3)); }))) && ({ double t110556 = (d_52403 / num(add(v_52379, get(o_52402, NM(167), SITE(73257))))); less(Value(t110556), add(tail3_52389, Value(1.6)), 0); }))) {
(void)({ const Value t110557 = l_52384; ({ const Value t110558[] = {Value(i_52401), Value(1.0)}; invoke(t110557, NM(318), SITE(73258), t110558, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t110564 = ({ const Value t110561 = ({ const Value t110560 = ({ const Value t110559 = open11_52381; !truthy(t110559) ? t110559 : Value(less(get(self, NM(1431), SITE(73259)), Value(0.0), 0)); }); !truthy(t110560) ? t110560 : Value(less(get(T4_52383, NM(924), SITE(73260)), Value(0.1), 0)); }); !truthy(t110561) ? t110561 : Value(less(get(T4_52383, NM(924), SITE(73261)), Value((-0.1)), 1)); }); !truthy(t110564) ? t110564 : Value(!truthy(({ const Value t110562 = l_52384; ({ const Value t110563[] = {Value(function(w7833, "", 1, {s2_52378, v_52379}, 2))}; invoke(t110562, NM(55), SITE(73262), t110563, uint32_t(1)); }); }))); }))) {
(void)({ const Value t110565 = self; ({ const Value t110566[] = {s2_52378, v_52379, st4_52380}; invoke(t110565, NM(2739), SITE(73263), t110566, uint32_t(3)); }); });
}
}
return undefined;
}
// usual 23471
Value w7982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53251 = c[0]; 
Value R3_53252 = ({ Value t112834 = get(get(get(self, NM(4), SITE(75593)), NM(78), SITE(75594)), NM(392), SITE(75595)); element(t112834, get(p_53251, NM(376), SITE(75596))); }); Value v_53253 = (truthy(get(p_53251, NM(99), SITE(75606))) ? get(get(get(self, NM(830), SITE(75597)), NM(899), SITE(75598)), NM(99), SITE(75599)) : (truthy(({ const Value t112837 = get(R3_53252, NM(480), SITE(75604)); !truthy(t112837) ? t112837 : Value(!equal(get(p_53251, NM(412), SITE(75605)), TX(174))); })) ? get(R3_53252, NM(480), SITE(75600)) : ({ const Value t112836 = ({ Value t112835 = get(get(self, NM(830), SITE(75601)), NM(899), SITE(75602)); element(t112835, get(p_53251, NM(412), SITE(75603))); }); truthy(t112836) ? t112836 : Value(25.0); })));
return Value(({ double t112842 = (num(v_53253) * (truthy(get(p_53251, NM(468), SITE(75608))) ? Jmin(1.0, (((num(get(p_53251, NM(468), SITE(75607))) / 3.6) * 1.04) / num(v_53253))) : 1.0)); (t112842 * (1.0 - num(({ const Value t112841 = ({ Value t112839; t112839 = ({ const Value t112840 = get(get(self, NM(4), SITE(75609)), NM(410), SITE(75610)); if (t112840.none()) goto L112838; get(t112840, NM(480), SITE(75611)); }); L112838: t112839; }); truthy(t112841) ? t112841 : Value(0.0); })))); }));
}
// function 24381
Value w8027(const Call& c) { (void)c;   const Value m3_53625 = c.fn->held_()[0]; const Value o_53613 = c.fn->held_()[1];  Value h4_53650 = c[0]; 
return Value(((!truthy(({ const Value t114381 = get(h4_53650, NM(271), SITE(77491)); !truthy(t114381) ? t114381 : m3_53625; })) && (({ double t114383 = ({ Value t114382 = get(h4_53650, NM(77), SITE(77492)); (num(t114382) - num(get(o_53613, NM(77), SITE(77493)))); }); (t114383 * num(get(o_53613, NM(114), SITE(77494)))); }) > (-20.0))) && (({ double t114385 = ({ Value t114384 = get(h4_53650, NM(77), SITE(77495)); (num(t114384) - num(get(o_53613, NM(77), SITE(77496)))); }); (t114385 * num(get(o_53613, NM(114), SITE(77497)))); }) < 330.0)));
}
// smoke 24873
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value t_53755 = c[0]; 
Value u_53756 = ({ const Value t114589[] = {t_53755, Value(6.5), Value(0.9)}; call(G.tog_857, undefined, t114589, uint32_t(3)); });
return made(SHAPE(608), {({ const Value t114590[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_53756}; call(G.mid2_858, undefined, t114590, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// knees 25028
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value t_53857 = c[0]; 
return made(SHAPE(1398), {Value((0.74 + (0.1 * num(({ const Value t114760[] = {Value((num(t_53857) * 2.4))}; call(G.sin2_846, undefined, t114760, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// weld 25058
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value t_53880 = c[0]; 
return made(SHAPE(1374), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t114801[] = {Value((num(t_53880) * 21.0))}; call(G.sin2_846, undefined, t114801, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 26187
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value __53992 = c[0]; Value i_53993 = c[1]; 
double x_53994 = ((-0.8) + (1.45 * num(({ const Value t114987[] = {Value(5.0), i_53993}; call(G.hash_226, undefined, t114987, uint32_t(2)); })))); double y_53995 = (0.42 + (0.58 * num(({ const Value t114988[] = {Value(6.0), i_53993}; call(G.hash_226, undefined, t114988, uint32_t(2)); })))); double r_53996 = (0.016 + (0.05 * Jpow(num(({ const Value t114989[] = {Value(7.0), i_53993}; call(G.hash_226, undefined, t114989, uint32_t(2)); })), 2.0)));
return glue({TX(1643), Value((x_53994 - r_53996)), TX(197), Value(y_53995), TX(1433), Value(r_53996), TX(197), Value(r_53996), TX(2595), Value((2.0 * r_53996)), TX(6693), Value(r_53996), TX(197), Value(r_53996), TX(2595), Value(((-2.0) * r_53996)), TX(6694)});
}
// knee 29022
Value w8230(const Call& c) { (void)c;     Value r_54172 = c[0]; Value k_54173 = c[1]; Value s2_54174 = c[2]; 
return (less(r_54172, k_54173, 2) ? r_54172 : add(k_54173, Value(((num(r_54172) - num(k_54173)) * num(s2_54174)))));
}
// function 29178
Value w8247(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54236 = c.fn->held_()[0]; const Value n3_54235 = c.fn->held_()[1]; const double m3_54237 = num(c.fn->held_()[2]);  Value __54244 = c[0]; Value i_54245 = c[1]; 
return ({ const Value t115407 = self; ({ const Value t115408[] = {Value(f8246(i_54245, n3_54235, m3_54237)), side7_54236}; invoke(t115407, NM(2314), SITE(78038), t115408, uint32_t(2)); }); });
}
// spot 29278
Value w8265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54336 = c[0]; Value side7_54337 = c[1]; Value town2_54338 = c[2]; 
return ({ const Value t115609[] = {({ Value t115611 = get(self, NM(799), SITE(78173)); element(t115611, ({ double t115610 = (less(side7_54337, Value(0.0), 1) ? 1.0 : 0.0); (t115610 + (truthy(town2_54338) ? 2.0 : 0.0)); })); }), n3_54336, Value(function(w8266, "", 0, {town2_54338, side7_54337, n3_54336, self}, 2))}; call(G.keep_992, undefined, t115609, uint32_t(3)); });
}
// function 29646
Value w8325(const Call& c) { (void)c;     Value u_54508 = c[0]; 
return Value((!equal(get(u_54508, NM(135), SITE(78465)), TX(638)) && !equal(get(u_54508, NM(135), SITE(78466)), TX(642))));
}
// function 29787
Value w8341(const Call& c) { (void)c;   const Value busy3_54553 = c.fn->held_()[0]; const Value S37_54549 = c.fn->held_()[1]; const Value T4_54555 = c.fn->held_()[2];   
return ({ const Value t116203 = call(busy3_54553, undefined, nullptr, uint32_t(0)); truthy(t116203) ? t116203 : Value(less(get(S37_54549, NM(122), SITE(78679)), T4_54555, 1)); });
}
// function 35784
static Sleeper g8515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_55159 = c.fn->held_()[0]; const Value S37_55155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119038 = d_55159; ({ const Value t119039[] = {add(element(get(S37_55155, NM(322), SITE(80960)), 1.0), Value(3.0)), get(S37_55155, NM(108), SITE(80961)), made(SHAPE(181), {Value(2.0)})}; invoke(t119038, NM(918), SITE(80962), t119039, uint32_t(3)); }); })});
(void)({ const bool t119040 = true; set(d_55159, NM(928), Value(t119040), SITE(80963)); t119040; });
co_return undefined;
}
Value w8515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35959
static Sleeper g8532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55201 = c[0]; 
Value n3_55202 = ({ const Value t119393 = S37_55201; ({ const Value t119394[] = {Value(2.0), Value(3.0)}; invoke(t119393, NM(919), SITE(81200), t119394, uint32_t(2)); }); }); Value l_55203 = Value(array());
{ double i_55204 = 0.0;
for (; less(Value(i_55204), n3_55202, 0); (i_55204 = (i_55204 + 1.0))) {
{
Value a2_55205 = ({ const Value t119396 = S37_55201; ({ const Value t119397[] = {({ const Value t119398 = S37_55201; ({ const Value t119399[] = {TX(718), TX(886), TX(672)}; invoke(t119398, NM(919), SITE(81201), t119399, uint32_t(3)); }); }), TX(12)}; invoke(t119396, NM(920), SITE(81202), t119397, uint32_t(2)); }); });
(void)({ const Value t119400 = a2_55205; const Value t119402 = get(t119400, NM(7), SITE(81203)); const double t119403 = (num(t119402) - (i_55204 * 0.8)); set(t119400, NM(7), Value(t119403), SITE(81204)); t119403; });
(void)({ const Value t119404 = l_55203; ({ const Value t119405[] = {a2_55205}; invoke(t119404, NM(2), SITE(81205), t119405, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t119406 = S37_55201; ({ Arr* t119407 = array(1); spread(t119407, ({ const Value t119408 = l_55203; ({ const Value t119409[] = {Value(function(w8533, "", 2, {S37_55201}, 2))}; invoke(t119408, NM(16), SITE(81206), t119409, uint32_t(1)); }); })); const Value t119407r = invoke(t119406, NM(270), SITE(81207), t119407->a, uint32_t(t119407->n)); keep(t119407); t119407r; }); })});
(void)({ const Value t119410 = l_55203; ({ const Value t119411[] = {Value(function(w8534, "", 1, {}, 2))}; invoke(t119410, NM(21), SITE(81208), t119411, uint32_t(1)); }); });
{ double i_55209 = 0.0;
for (; (i_55209 < 3.0); (i_55209 = (i_55209 + 1.0))) {
{
(void)(co_await Each{({ const Value t119413 = S37_55201; ({ Arr* t119414 = array(2); t119414->push(({ const Value t119415 = element(l_55203, 0.0); ({ const Value t119416[] = {TX(991), Value(2.6), made(SHAPE(104), {TX(59)})}; invoke(t119415, NM(922), SITE(81209), t119416, uint32_t(3)); }); })); spread(t119414, ({ const Value t119419 = ({ const Value t119417 = l_55203; ({ const Value t119418[] = {Value(1.0)}; invoke(t119417, NM(211), SITE(81210), t119418, uint32_t(1)); }); }); ({ const Value t119420[] = {Value(function(w8535, "", 1, {S37_55201}, 2))}; invoke(t119419, NM(16), SITE(81211), t119420, uint32_t(1)); }); })); const Value t119414r = invoke(t119413, NM(270), SITE(81212), t119414->a, uint32_t(t119414->n)); keep(t119414); t119414r; }); })});
if (truthy(({ const Value t119421 = S37_55201; ({ const Value t119422[] = {Value(0.5)}; invoke(t119421, NM(221), SITE(81213), t119422, uint32_t(1)); }); }))) {
(void)({ const Value t119423 = S37_55201; ({ const Value t119424[] = {TX(933), Value((-20.0)), element(l_55203, 0.0)}; invoke(t119423, NM(902), SITE(81214), t119424, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t119425 = element(l_55203, 0.0); ({ const Value t119426[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t119425, NM(922), SITE(81215), t119426, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119427 = S37_55201; ({ Arr* t119428 = array(1); spread(t119428, ({ const Value t119429 = l_55203; ({ const Value t119430[] = {Value(function(w8536, "", 1, {}, 2))}; invoke(t119429, NM(16), SITE(81216), t119430, uint32_t(1)); }); })); const Value t119428r = invoke(t119427, NM(270), SITE(81217), t119428->a, uint32_t(t119428->n)); keep(t119428); t119428r; }); })});
co_return undefined;
}
Value w8532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 37481
Value w8637(const Call& c) { (void)c;   const Value g_55537 = c.fn->held_()[0];   
return Value(f8635(g_55537));
}
// clear 37775
Value w8678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t121317(({ Arr* t121318 = array(1); spread(t121318, get(self, NM(2848), SITE(82790))); Value{t121318}; })); t121317.next();) { Value S37_55656 = t121317.now();
(void)({ const Value t121319 = self; ({ const Value t121320[] = {S37_55656}; invoke(t121319, NM(75), SITE(82791), t121320, uint32_t(1)); }); });
}
(void)({ const Value t121322 = ({ const Value t121321 = null; set(self, NM(419), t121321, SITE(82792)); t121321; }); set(self, NM(2851), t121322, SITE(82793)); t121322; });
(void)({ const Value t121323 = Value(array()); set(self, NM(12), t121323, SITE(82794)); t121323; });
(void)({ const Value t121324 = get(self, NM(2845), SITE(82795)); invoke(t121324, NM(178), SITE(82796), nullptr, uint32_t(0)); });
(void)({ const double t121325 = 0.0; set(get(self, NM(924), SITE(82797)), NM(54), Value(t121325), SITE(82798)); t121325; });
return undefined;
}
// function 38041
Value w8737(const Call& c) { (void)c;   const Value P14_55868 = c.fn->held_()[0]; const Value a2_55867 = c.fn->held_()[1];  Value K_55869 = c[0]; 
Value X_55870 = ({ Value t121823 = get(P14_55868, NM(77), SITE(83239)); add(t121823, get(a2_55867, NM(7), SITE(83240))); }); double m3_55871 = ({ Value t121825 = get(K_55869, NM(181), SITE(83241)); (num(t121825) / num(({ Value t121824 = get(a2_55867, NM(108), SITE(83242)); add(t121824, get(K_55869, NM(285), SITE(83243))); }))); });
return listed({get(a2_55867, NM(108), SITE(83244)), Value(function(w8738, "", 0, {K_55869, a2_55867, X_55870, Value(m3_55871)}, 2))});
}
// basin 38330
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_56181 = c[0]; Value a2_56182 = c[1]; Value x_56183 = c[2]; Value y_56184 = c[3]; Value m3_56185 = c[4]; Value t_56186 = c[5]; Value line8_56187 = c[6]; 
return ({ const Value t122253 = ({ const Value t122252[] = {K_56181, a2_56182, x_56183, y_56184, m3_56185, line8_56187}; call(G.pen2_1186, undefined, t122252, uint32_t(6)); }); ({ const Value t122254[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t122255[] = {TX(1243)}; call(t_56186, undefined, t122255, uint32_t(1)); })}; invoke(t122253, NM(278), SITE(83479), t122254, uint32_t(2)); }); });
}
// kindsOf 40059
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value i_56757 = c[0]; 
return ({ const Value t123661 = G.kinds3_1223; const Value t123662 = i_56757; Value t123660 = element(t123661, t123662); if (t123660.none()) { t123660 = ({ const Value t123663 = global(NM(50), SITE(84572)); ({ const Value t123664[] = {({ const Value t123670 = ({ const Value t123668 = ({ const Value t123666 = ({ const Value t123665 = element(G.KIND9_1222, i_56757); truthy(t123665) ? t123665 : TX(2); }); ({ const Value t123667[] = {regex(TX(1388), "")}; invoke(t123666, NM(20), SITE(84573), t123667, uint32_t(1)); }); }); ({ const Value t123669[] = {global(NM(501), SITE(84574))}; invoke(t123668, NM(52), SITE(84575), t123669, uint32_t(1)); }); }); ({ const Value t123671[] = {Value(function(w8882, "", 1, {i_56757}, 2))}; invoke(t123670, NM(16), SITE(84576), t123671, uint32_t(1)); }); })}; invoke(t123663, NM(1082), SITE(84577), t123664, uint32_t(1)); }); }); put(t123661, t123662, t123660); } t123660; });
}
// archOf 44742
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value i_57146 = c[0]; 
Value m3_57147 = ({ const Value t124383 = Value(toStr(({ const Value t124382 = ({ Value t124380; t124380 = ({ const Value t124381 = element(G.D3_1293, i_57146); if (t124381.none()) goto L124379; get(t124381, NM(924), SITE(84937)); }); L124379: t124380; }); truthy(t124382) ? t124382 : TX(2); }))); ({ const Value t124384[] = {regex(TX(6923), "")}; invoke(t124383, NM(1045), SITE(84938), t124384, uint32_t(1)); }); });
return (truthy(m3_57147) ? made(SHAPE(1499), {Value((num(element(m3_57147, 1.0)) / 100.0)), Value((num(({ const Value t124385 = element(m3_57147, 2.0); truthy(t124385) ? t124385 : Value(0.0); })) / 100.0)), Value((num(({ const Value t124386 = element(m3_57147, 3.0); truthy(t124386) ? t124386 : Value(0.0); })) / 100.0))}) : null);
}
// lying 46187
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1505;
}
// pegboard 46192
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1531;
}
// function 46670
Value w9190(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_57710 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_57711 = ({ const Value t125517 = ({ const Value t125515 = ({ const Value t125513 = ({ const Value t125511 = self; ({ const Value t125512[] = {j_57710->v}; invoke(t125511, NM(1012), SITE(85442), t125512, uint32_t(1)); }); }); ({ const Value t125514[] = {Value(function(w9191, "", 1, {}, 2))}; invoke(t125513, NM(52), SITE(85443), t125514, uint32_t(1)); }); }); ({ const Value t125516[] = {Value(function(w9192, "", 1, {}, 2))}; invoke(t125515, NM(16), SITE(85444), t125516, uint32_t(1)); }); }); ({ const Value t125518[] = {Value(function(w9193, "", 2, {}, 2))}; invoke(t125517, NM(67), SITE(85445), t125518, uint32_t(1)); }); }); Value keep4_57712 = Value(array());
for (Walk t125519(l_57711); t125519.next();) { Value s3_57717 = t125519.now();
if ((!truthy(lengthOf(keep4_57712, SITE(85446))) || ((num(s3_57717) - num(({ const Value t125520 = keep4_57712; ({ const Value t125521[] = {Value((-1.0))}; invoke(t125520, NM(53), SITE(85447), t125521, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t125522 = keep4_57712; ({ const Value t125523[] = {s3_57717}; invoke(t125522, NM(2), SITE(85448), t125523, uint32_t(1)); }); });
}
}
return keep4_57712;
}
// function 48679
Value w9308(const Call& c) { (void)c;     Value e_58546 = c[0]; 
return Value(less(element(e_58546, 1.0), Value(0.0), 1));
}
// paint 49200
Value w9349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58732 = c[0]; Value z_58733 = c[1]; Value col_58734 = c[2]; Value t127740 = c[3]; if (t127740.undef()) t127740 = Value(1.0); Value a2_58735 = t127740; 
return ({ const Value t127741 = K_58732; ({ const Value t127742[] = {({ const Value t127743 = K_58732; ({ const Value t127744[] = {({ const Value t127745 = K_58732; ({ const Value t127746[] = {(less(z_58733, Value(52.0), 1) ? z_58733 : Value(0.0)), ({ const Value t127747 = get(K_58732, NM(171), SITE(86923)); ({ const Value t127748[] = {col_58734}; invoke(t127747, NM(267), SITE(86924), t127748, uint32_t(1)); }); })}; invoke(t127745, NM(284), SITE(86925), t127746, uint32_t(2)); }); }), get(get(K_58732, NM(171), SITE(86926)), NM(78), SITE(86927)), Value((0.3 * num(get(get(K_58732, NM(171), SITE(86928)), NM(203), SITE(86929)))))}; invoke(t127743, NM(234), SITE(86930), t127744, uint32_t(3)); }); }), a2_58735}; invoke(t127741, NM(233), SITE(86931), t127742, uint32_t(2)); }); });
}
// fade 51232
Value w9513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60142 = c[0]; Value f3_60143 = c[1]; 
if (less(a2_60142, Value(0.005), 0)) {
return undefined;
}
Value x_60144 = get(self, NM(7), SITE(89446)); Value was_60145 = get(x_60144, NM(45), SITE(89447));
(void)({ const double t130838 = (num(was_60145) * Jmin(1.0, num(a2_60142))); set(x_60144, NM(45), Value(t130838), SITE(89448)); t130838; });
(void)({ const Value t130839[] = {self}; call(f3_60143, undefined, t130839, uint32_t(1)); });
(void)({ const Value t130840 = was_60145; set(x_60144, NM(45), t130840, SITE(89449)); t130840; });
return undefined;
}
// spanner 51566
Value w9543(const Call& c) { (void)c;     Value p_60249 = c[0]; Value L3_60250 = c[1]; Value t131207 = c[2]; if (t131207.undef()) t131207 = TX(4044); Value c2_60251 = t131207; 
(void)({ const Value t131208 = p_60249; ({ const Value t131209[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_60250) - 0.02))})}), c2_60251, Value(0.016)}; invoke(t131208, NM(183), SITE(89639), t131209, uint32_t(3)); }); });
(void)({ const Value t131210 = p_60249; ({ const Value t131211[] = {Value(0.0), Value((num(L3_60250) - 0.012)), Value(0.02), Value(0.0), c2_60251, Value(0.012)}; invoke(t131210, NM(112), SITE(89640), t131211, uint32_t(6)); }); });
(void)({ const Value t131212 = p_60249; ({ const Value t131213[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_60251, Value(0.013)}; invoke(t131212, NM(175), SITE(89641), t131213, uint32_t(7)); }); });
return undefined;
}
// function 54506
Value w9748(const Call& c) { (void)c;     Value i_61048 = c[0]; 
return Value(equal(get(i_61048, NM(85), SITE(90770)), TX(181)));
}
// crown 54674
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61164 = c[0]; Value w_61165 = c[1]; Value lo_61166 = c[2]; 
Value l_61167 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61166, Value(0.08))})}); Value cy_61168 = add(lo_61166, Value(((1.0 - num(lo_61166)) * 0.46))); double ry_61169 = ((1.0 - num(lo_61166)) * 0.54); double nb_61170 = (6.0 + Jmod(num(s2_61164), 3.0)); Value B12_61171 = Value(array());
{ double i_61172 = 0.0;
for (; (i_61172 < nb_61170); (i_61172 = (i_61172 + 1.0))) {
{
double a2_61173 = (({ double t133269 = G.TAU33_1691; (t133269 * ({ double t133268 = i_61172; (t133268 + (0.6 * num(({ const Value t133267[] = {s2_61164, Value(i_61172)}; call(G.hash_226, undefined, t133267, uint32_t(2)); })))); })); }) / nb_61170); double d_61174 = (0.42 + (0.16 * num(({ const Value t133270[] = {s2_61164, Value(i_61172), Value(2.0)}; call(G.hash_226, undefined, t133270, uint32_t(3)); }))));
(void)({ const Value t133271 = B12_61171; ({ const Value t133272[] = {listed({Value((std::cos(a2_61173) * d_61174)), Value(((std::sin(a2_61173) * d_61174) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t133273[] = {s2_61164, Value(i_61172), Value(3.0)}; call(G.hash_226, undefined, t133273, uint32_t(3)); })))))})}; invoke(t133271, NM(2), SITE(90981), t133272, uint32_t(1)); }); });
}
} }
{ double i_61175 = 0.0;
for (; (i_61175 <= 30.0); (i_61175 = (i_61175 + 1.0))) {
{
double a2_61176 = ((((-M_PI) / 2.0) - 0.16) - (({ double t133275 = (G.TAU33_1691 - 0.32); (t133275 * i_61175); }) / 30.0)); double u_61177 = std::cos(a2_61176); double v_61178 = std::sin(a2_61176);
double r_61179 = 0.5;
for (Walk t133276(B12_61171); t133276.next();) { const Value t133277 = listOf(t133276.now()); Value x_61180 = element(t133277, 0.0); Value y_61181 = element(t133277, 1.0); Value q2_61182 = element(t133277, 2.0);
{
double p_61183 = ({ double t133278 = (num(x_61180) * u_61177); (t133278 + (num(y_61181) * v_61178)); }); double e_61184 = ({ double t133280 = (num(q2_61182) * num(q2_61182)); (t133280 - (({ double t133279 = (num(x_61180) * num(x_61180)); (t133279 + (num(y_61181) * num(y_61181))); }) - (p_61183 * p_61183))); });
if ((e_61184 > 0.0)) {
(void)(r_61179 = Jmax(r_61179, (p_61183 + std::sqrt(e_61184))));
}
}
}
(void)({ const Value t133281 = l_61167; ({ const Value t133282[] = {listed({Value((({ double t133283 = (u_61177 * num(w_61165)); (t133283 * r_61179); }) * 1.05)), add(cy_61168, Value((((v_61178 * ry_61169) * r_61179) * ((v_61178 < 0.0) ? 0.86 : 1.0))))})}; invoke(t133281, NM(2), SITE(90982), t133282, uint32_t(1)); }); });
}
} }
(void)({ const Value t133284 = l_61167; ({ const Value t133285[] = {listed({Value(0.02), add(lo_61166, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t133284, NM(2), SITE(90983), t133285, uint32_t(3)); }); });
(void)({ const Value t133286 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61166, Value(0.05))}), listed({Value(0.02), add(lo_61166, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_61167, NM(209), t133286, SITE(90984)); t133286; });
return l_61167;
}
// scrub 54798
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61272 = c[0]; 
Value l_61273 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_61274 = 0.0;
for (; (i_61274 <= 34.0); (i_61274 = (i_61274 + 1.0))) {
{
double a2_61275 = ({ double t133395 = ((-1.3) + ((2.6 * i_61274) / 34.0)); (t133395 + (0.05 * (num(({ const Value t133394[] = {s2_61272, Value(i_61274), Value(2.0)}; call(G.hash_226, undefined, t133394, uint32_t(3)); })) - 0.5))); }); double r_61276 = (truthy(double(i32(i_61274) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t133396[] = {s2_61272, Value(i_61274)}; call(G.hash_226, undefined, t133396, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t133397[] = {s2_61272, Value(i_61274)}; call(G.hash_226, undefined, t133397, uint32_t(2)); })))));
(void)({ const Value t133398 = l_61273; ({ const Value t133399[] = {listed({Value(((std::sin(a2_61275) * r_61276) * 1.05)), Value(Jmax(0.02, (std::cos(a2_61275) * r_61276)))})}; invoke(t133398, NM(2), SITE(91024), t133399, uint32_t(1)); }); });
}
} }
(void)({ const Value t133400 = l_61273; ({ const Value t133401[] = {listed({Value(0.1), Value(0.0)})}; invoke(t133400, NM(2), SITE(91025), t133401, uint32_t(1)); }); });
return l_61273;
}
// r 60106
Value w9871(const Call& c) { (void)c;   const Value T4_61953 = c.fn->held_()[0]; const Value e_61954 = c.fn->held_()[1];  Value n3_61955 = c[0]; 
return (equal(n3_61955, Value(3.0)) ? ({ Value t135231 = ({ const Value t135229 = T4_61953; ({ const Value t135230[] = {Value(3.0)}; invoke(t135229, NM(126), SITE(92101), t135230, uint32_t(1)); }); }); add(t135231, Value((num(e_61954) * 0.5))); }) : ({ const Value t135232 = T4_61953; ({ const Value t135233[] = {n3_61955}; invoke(t135232, NM(126), SITE(92102), t135233, uint32_t(1)); }); }));
}
// over5 60150
Value w9884(const Call& c) { (void)c;     Value first3_61996 = c[0]; 
return Value(function(w9885, "", 9, {first3_61996}, 2));
}
// ashore 60864
Value w9973(const Call& c) { (void)c;     Value f3_62420 = c[0]; 
return ({ const Value t136255 = global(NM(50), SITE(92747)); ({ const Value t136256[] = {Value(function(w9974, "", 3, {f3_62420}, 2)), made(SHAPE(845), {f3_62420})}; invoke(t136255, NM(427), SITE(92748), t136256, uint32_t(2)); }); });
}
// flock 61540
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62719 = c[0]; Value q2_62720 = c[1]; Value T4_62721 = c[2]; 
if (!truthy(({ const Value t136817[] = {K_62719}; call(G.out4_1856, undefined, t136817, uint32_t(1)); }))) {
return undefined;
}
Value g_62722 = ({ const Value t136818[] = {K_62719, Value(40.0), Value(0.35), Value((num(({ const Value t136819 = T4_62721; ({ const Value t136820[] = {Value(1.0)}; invoke(t136819, NM(126), SITE(93102), t136820, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136818, uint32_t(4)); });
{ double e_62723 = 0.0;
for (; (e_62723 < 16.0); (e_62723 = (e_62723 + 1.0))) {
(void)({ const Value t136822 = K_62719; ({ const Value t136823[] = {TX(1235), Value(({ Value t136828 = ({ Value t136824 = get(q2_62720, NM(77), SITE(93103)); add(t136824, get(g_62722, NM(7), SITE(93104))); }); (num(t136828) - ({ Value t136827 = get(g_62722, NM(114), SITE(93105)); (num(t136827) * ({ double t136826 = (2.0 + (e_62723 * 0.95)); (t136826 + (0.5 * num(({ const Value t136825[] = {get(q2_62720, NM(110), SITE(93106)), Value(e_62723)}; call(G.hash_226, undefined, t136825, uint32_t(2)); })))); })); })); })), get(q2_62720, NM(108), SITE(93107)), made(SHAPE(1608), {get(g_62722, NM(114), SITE(93108)), Value(({ double t136829 = (num(get(g_62722, NM(80), SITE(93109))) * 3.0); (t136829 + (e_62723 * 1.7)); })), ((Jmod(e_62723, 5.0) == 0.0) ? TX(2042) : TX(1033))})}; invoke(t136822, NM(946), SITE(93110), t136823, uint32_t(4)); }); });
} }
(void)({ const Value t136830[] = {K_62719, q2_62720, ({ Value t136831 = get(g_62722, NM(7), SITE(93111)); add(t136831, Value((num(get(g_62722, NM(114), SITE(93112))) * 1.6))); }), made(SHAPE(1609), {Value((num(get(g_62722, NM(80), SITE(93113))) * 4.4)), get(g_62722, NM(114), SITE(93114)), TX(934), Value(2.0), TX(1141)})}; call(G.one3_1859, undefined, t136830, uint32_t(4)); });
(void)({ const Value t136832 = K_62719; ({ const Value t136833[] = {TX(513), Value(({ Value t136835 = ({ Value t136834 = get(q2_62720, NM(77), SITE(93115)); add(t136834, get(g_62722, NM(7), SITE(93116))); }); (num(t136835) - (num(get(g_62722, NM(114), SITE(93117))) * 19.5)); })), get(q2_62720, NM(108), SITE(93118)), made(SHAPE(399), {get(g_62722, NM(114), SITE(93119)), Value((num(get(g_62722, NM(80), SITE(93120))) * 5.0)), TX(1818), Value((num(get(K_62719, NM(123), SITE(93121))) * 5.0))})}; invoke(t136832, NM(946), SITE(93122), t136833, uint32_t(4)); }); });
return undefined;
}
// function 62152
Value w10109(const Call& c) { (void)c;   const Value f3_62946 = c.fn->held_()[0];  Value __62947 = c[0]; Value i_62948 = c[1]; 
return ({ const Value t137345[] = {add(i_62948, Value(1.0))}; call(f3_62946, undefined, t137345, uint32_t(1)); });
}
// prickly 62199
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62994 = c[0]; 
Value m3_62995 = Value(array());
for (Walk t137388(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137388.next();) { Value d_63008 = t137388.now();
(void)({ double t137390 = (num(d_63008) * 0.22); double t137391 = (num(d_63008) * 0.5); double t137392 = (0.22 + (0.06 * num(({ const Value t137389[] = {s2_62994, add(d_63008, Value(5.0))}; call(G.hash_226, undefined, t137389, uint32_t(2)); })))); f10118(t137390, 0.0, t137391, t137392, (truthy(d_63008) ? 1.0 : 2.0), m3_62995, s2_62994); });
}
return ({ const Value t137393[] = {({ const Value t137394[] = {m3_62995}; call(G.many_1898, undefined, t137394, uint32_t(1)); }), Value(0.62)}; call(G.low3_1899, undefined, t137393, uint32_t(2)); });
}
// lights 63556
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_63683 = c[0]; Value q2_63684 = c[1]; Value T4_63685 = c[2]; 
const Value t139584 = K_63683; needObject(t139584); Value c2_63686 = get(t139584, NM(128), SITE(94841)); const Value t139585 = T4_63685; needObject(t139585); Value x_63687 = get(t139585, NM(7), SITE(94842)); Value y_63688 = get(t139585, NM(8), SITE(94843)); Value m3_63689 = get(t139585, NM(235), SITE(94844)); double t_63690 = Jmod(num(get(K_63683, NM(123), SITE(94845))), 40.0); double n3_63691 = 3.0; Value go4_63692 = ({ const Value t139586[] = {Value(t_63690), Value(30.0), Value(31.2)}; call(G.ease_225, undefined, t139586, uint32_t(3)); }); double a2_63693 = ({ double t139589 = ({ Value t139587 = get(get(K_63683, NM(171), SITE(94846)), NM(326), SITE(94847)); (num(t139587) * (1.0 - num(go4_63692))); }); (t139589 * num(({ const Value t139588[] = {Value(t_63690), Value(0.0), Value(4.0)}; call(G.ease_225, undefined, t139588, uint32_t(3)); }))); });
if ((a2_63693 < 0.02)) {
return undefined;
}
{ double j_63694 = 0.0;
for (; (j_63694 < n3_63691); (j_63694 = (j_63694 + 1.0))) {
{
Value X_63695 = ({ Value t139593 = ({ Value t139592 = add(x_63687, Value(((j_63694 - 1.0) * 13.0))); add(t139592, Value((5.0 * std::sin(({ double t139591 = (num(get(K_63683, NM(123), SITE(94848))) * 0.4); (t139591 + j_63694); }))))); }); add(t139593, Value((num(go4_63692) * 300.0))); }); double Y_63696 = ({ double t139596 = ({ double t139595 = (num(y_63688) - 34.0); (t139595 - (8.0 * std::sin(({ double t139594 = (num(get(K_63683, NM(123), SITE(94849))) * 0.3); (t139594 + (j_63694 * 2.0)); })))); }); (t139596 - (num(go4_63692) * 60.0)); });
(void)({ const Value t139597[] = {K_63683, X_63695, Value(Y_63696), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_63693))}; call(G.glow_1893, undefined, t139597, uint32_t(6)); });
(void)({ const Value t139600 = ({ const Value t139598 = K_63683; ({ const Value t139599[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_63693)}; invoke(t139598, NM(233), SITE(94850), t139599, uint32_t(2)); }); }); set(c2_63686, NM(25), t139600, SITE(94851)); t139600; });
(void)({ const Value t139601 = c2_63686; invoke(t139601, NM(159), SITE(94852), nullptr, uint32_t(0)); });
(void)({ const Value t139602 = c2_63686; ({ const Value t139603[] = {X_63695, Value(Y_63696), Value(1.7), Value(0.0), Value(G.TAU34_1884)}; invoke(t139602, NM(175), SITE(94853), t139603, uint32_t(5)); }); });
(void)({ const Value t139604 = c2_63686; invoke(t139604, NM(161), SITE(94854), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_63689; undefined; });
return undefined;
}
// wintry 65695
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value K_64206 = c[0]; 
Value d_64207 = ({ const Value t140385[] = {K_64206}; call(G.doyOf_402, undefined, t140385, uint32_t(1)); });
return ((less(d_64207, Value(312.0), 1) || less(d_64207, Value(105.0), 0)) ? ({ const Value t140386 = global(NM(50), SITE(95279)); ({ const Value t140387[] = {({ const Value t140388 = global(NM(50), SITE(95280)); ({ const Value t140389[] = {K_64206}; invoke(t140388, NM(1488), SITE(95281), t140389, uint32_t(1)); }); }), made(SHAPE(861), {Value(1.0)})}; invoke(t140386, NM(427), SITE(95282), t140387, uint32_t(2)); }); }) : K_64206);
}
// h0 66153
double f10432(double k_64550, double on13_64545, Value t_64544) { 
return (on13_64545 * (7.0 + ({ double t141277 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_64544) * 0.8) + (k_64550 * 0.42)))))); (t141277 * (0.5 + (0.5 * std::sin(((num(t_64544) * 0.27) + (k_64550 * 0.13)))))); })));
}
// golfcourse 66224
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value K_64596 = c[0]; Value i_64597 = c[1]; Value T4_64598 = c[2]; 
Value P14_64599 = ({ const Value t141376[] = {K_64596, T4_64598}; call(G.kit3_2042, undefined, t141376, uint32_t(2)); }); Value q2_64600 = ({ const Value t141377 = K_64596; ({ const Value t141378[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t141377, NM(281), SITE(95853), t141378, uint32_t(2)); }); });
(void)({ const Value t141379 = P14_64599; ({ const Value t141380[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_64600}; invoke(t141379, NM(245), SITE(95854), t141380, uint32_t(2)); }); });
(void)({ const Value t141381 = P14_64599; ({ const Value t141382[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t141381, NM(245), SITE(95855), t141382, uint32_t(3)); }); });
(void)({ const Value t141383 = P14_64599; ({ const Value t141384[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t141385 = K_64596; ({ const Value t141386[] = {({ const Value t141387 = K_64596; ({ const Value t141388[] = {get(get(K_64596, NM(171), SITE(95856)), NM(274), SITE(95857)), get(get(K_64596, NM(171), SITE(95858)), NM(78), SITE(95859)), Value(0.45)}; invoke(t141387, NM(234), SITE(95860), t141388, uint32_t(3)); }); })}; invoke(t141385, NM(233), SITE(95861), t141386, uint32_t(1)); }); }), Value(false)}; invoke(t141383, NM(245), SITE(95862), t141384, uint32_t(3)); }); });
(void)({ const Value t141389 = P14_64599; ({ const Value t141390[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t141389, NM(246), SITE(95863), t141390, uint32_t(3)); }); });
(void)({ const Value t141391 = P14_64599; ({ const Value t141392[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t141391, NM(245), SITE(95864), t141392, uint32_t(2)); }); });
for (Walk t141393(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t141393.next();) { Value a2_64601 = t141393.now();
(void)({ const Value t141394[] = {P14_64599, a2_64601, Value(0.0), Value((9.0 + double(i32(num(a2_64601)) & i32(3.0)))), Value(double(i32(num(a2_64601)) & i32(15.0)))}; call(G.palm_1773, undefined, t141394, uint32_t(5)); });
}
(void)({ const Value t141395 = P14_64599; ({ const Value t141396[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(82), Value(2.0)}; invoke(t141395, NM(261), SITE(95865), t141396, uint32_t(5)); }); });
(void)({ const Value t141397 = P14_64599; ({ const Value t141398[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t141397, NM(151), SITE(95866), t141398, uint32_t(8)); }); });
(void)({ const Value t141399 = P14_64599; ({ const Value t141400[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_64597, NM(106), SITE(95867)), made(SHAPE(427), {Value(1.0)})}; invoke(t141399, NM(254), SITE(95868), t141400, uint32_t(10)); }); });
(void)({ const Value t141401[] = {K_64596, i_64597, Value((num(get(i_64597, NM(108), SITE(95869))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value(0.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1644), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2048, undefined, t141401, uint32_t(4)); });
if (truthy(({ const Value t141402[] = {K_64596}; call(G.day6_2043, undefined, t141402, uint32_t(1)); }))) {
for (Walk t141403(listed({Value((-7.0)), Value(9.0)})); t141403.next();) { Value a2_64602 = t141403.now();
{
(void)({ const Value t141404 = P14_64599; ({ const Value t141405[] = {Value((num(a2_64602) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141404, NM(82), SITE(95870), t141405, uint32_t(5)); }); });
(void)({ const Value t141406 = P14_64599; ({ const Value t141407[] = {listed({listed({listed({Value((num(a2_64602) - 0.8)), Value(1.2)}), listed({Value((num(a2_64602) - 0.7)), Value(2.1)})}), listed({listed({add(a2_64602, Value(0.8)), Value(1.2)}), listed({add(a2_64602, Value(0.7)), Value(2.1)})})}), get(P14_64599, NM(239), SITE(95871)), Value(1.0)}; invoke(t141406, NM(246), SITE(95872), t141407, uint32_t(3)); }); });
(void)({ const Value t141408 = P14_64599; ({ const Value t141409[] = {Value((num(a2_64602) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141408, NM(82), SITE(95873), t141409, uint32_t(5)); }); });
for (Walk t141410(listed({Value((-0.7)), Value(0.7)})); t141410.next();) { Value b_64603 = t141410.now();
(void)({ const Value t141411 = P14_64599; ({ const Value t141412[] = {add(a2_64602, b_64603), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t141411, NM(231), SITE(95874), t141412, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 66344
Value w10448(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64646 = c.fn->held_()[0];  Value __64651 = c[0]; Value e_64652 = c[1]; 
return listed({Value(((-30.0) + (num(e_64652) * 12.0))), ({ Value t141597 = listed({TX(2056), TX(1959), TX(2058)}); element(t141597, Jmod(num(e_64652), 3.0)); }), ({ Value t141598 = G.PAINT_2052; element(t141598, Jmod(num(add(e_64652, get(i_64646, NM(106), SITE(96002)))), 7.0)); }), Value((truthy(double(i32(num(e_64652)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// h4 67549
Value f10578(double j_65433, Value q2_65418, Box* e_65424) { Globals& G = *now_; 
return ({ const Value t143658[] = {get(q2_65418, NM(110), SITE(97295)), e_65424->v, Value((j_65433 + 80.0))}; call(G.hash_226, undefined, t143658, uint32_t(3)); });
}
// mascots 67632
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_65473 = c[0]; Value q2_65474 = c[1]; Value T4_65475 = c[2]; 
if (less(get(get(K_65473, NM(120), SITE(97348)), NM(103), SITE(97349)), Value(0.3), 1)) {
return undefined;
}
Value P14_65476 = f126(K_65473, T4_65475, undefined); Value c2_65477 = ({ Value t143730 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t143730, Jmod(std::fabs(num(get(q2_65474, NM(110), SITE(97350)))), 3.0)); });
(void)({ const Value t143731 = P14_65476; ({ const Value t143732[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_65477}; invoke(t143731, NM(245), SITE(97351), t143732, uint32_t(2)); }); });
(void)({ const Value t143733 = P14_65476; ({ const Value t143734[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_65477}; invoke(t143733, NM(231), SITE(97352), t143734, uint32_t(4)); }); });
(void)({ const Value t143735 = P14_65476; ({ const Value t143736[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_65477}; invoke(t143735, NM(231), SITE(97353), t143736, uint32_t(4)); }); });
(void)({ const Value t143737 = P14_65476; ({ const Value t143738[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_65477}; invoke(t143737, NM(231), SITE(97354), t143738, uint32_t(4)); }); });
(void)({ const Value t143739 = P14_65476; ({ const Value t143740[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t143739, NM(248), SITE(97355), t143740, uint32_t(6)); }); });
(void)({ const Value t143741 = P14_65476; ({ const Value t143742[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t143741, NM(231), SITE(97356), t143742, uint32_t(5)); }); });
(void)({ const Value t143743 = P14_65476; ({ const Value t143744[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t143743, NM(82), SITE(97357), t143744, uint32_t(5)); }); });
(void)({ const Value t143745 = P14_65476; ({ const Value t143746[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t143745, NM(82), SITE(97358), t143746, uint32_t(5)); }); });
(void)({ const Value t143747 = P14_65476; ({ const Value t143748[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143747, NM(257), SITE(97359), t143748, uint32_t(6)); }); });
(void)({ const Value t143749 = P14_65476; ({ const Value t143750[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143749, NM(257), SITE(97360), t143750, uint32_t(6)); }); });
(void)({ const Value t143751[] = {K_65473, q2_65474, Value(0.0), made(SHAPE(1673), {Value(0.7), Value(1.0), TX(959)})}; call(G.one4_2068, undefined, t143751, uint32_t(4)); });
(void)({ const Value t143752[] = {K_65473, q2_65474, Value(3.2), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143752, uint32_t(5)); });
return undefined;
}
// golfcart 67740
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65536 = c[0]; Value q2_65537 = c[1]; Value T4_65538 = c[2]; 
Value g_65539 = ({ const Value t143902[] = {K_65536, Value(60.0), Value(4.2), Value((num(({ const Value t143903 = T4_65538; ({ const Value t143904[] = {Value(1.0)}; invoke(t143903, NM(126), SITE(97451), t143904, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143902, uint32_t(4)); }); const Value t143908 = listOf(({ const Value t143905 = T4_65538; ({ const Value t143906[] = {({ Value t143907 = get(q2_65537, NM(77), SITE(97452)); add(t143907, get(g_65539, NM(7), SITE(97453))); })}; invoke(t143905, NM(53), SITE(97454), t143906, uint32_t(1)); }); })); Value x_65540 = element(t143908, 0.0); Value y_65541 = element(t143908, 1.0); Value P14_65542 = ({ Value t143910 = ({ Obj* t143909 = object(3); copyInto(t143909, T4_65538); t143909->put(NM(7), x_65540); t143909->put(NM(8), y_65541); Value{t143909}; }); f126(K_65536, t143910, made(SHAPE(183), {get(g_65539, NM(114), SITE(97455))})); });
(void)({ const Value t143911 = T4_65538; ({ const Value t143912[] = {x_65540, y_65541, Value(1.4)}; invoke(t143911, NM(315), SITE(97456), t143912, uint32_t(3)); }); });
(void)({ const Value t143913 = P14_65542; ({ const Value t143914[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t143913, NM(82), SITE(97457), t143914, uint32_t(5)); }); });
(void)({ const Value t143915[] = {K_65536, get(q2_65537, NM(108), SITE(97458)), ({ const Value t143916 = P14_65542; ({ const Value t143917[] = {Value((-0.3))}; invoke(t143916, NM(83), SITE(97459), t143917, uint32_t(1)); }); }), ({ const Value t143918 = P14_65542; ({ const Value t143919[] = {Value(0.36)}; invoke(t143918, NM(241), SITE(97460), t143919, uint32_t(1)); }); }), get(q2_65537, NM(110), SITE(97461)), made(SHAPE(1291), {TX(2201), ({ const Value t143920 = get(g_65539, NM(114), SITE(97462)); truthy(t143920) ? t143920 : Value(1.0); }), Value(1.0), TX(2097)})}; call(G.manAt_2069, undefined, t143915, uint32_t(6)); });
(void)({ const Value t143921 = P14_65542; ({ const Value t143922[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_65542, NM(239), SITE(97463)), Value(1.0)}; invoke(t143921, NM(246), SITE(97464), t143922, uint32_t(3)); }); });
(void)({ const Value t143923 = P14_65542; ({ const Value t143924[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143923, NM(245), SITE(97465), t143924, uint32_t(2)); }); });
(void)({ const Value t143925 = P14_65542; ({ const Value t143926[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_65542, NM(239), SITE(97466)), Value(1.0)}; invoke(t143925, NM(246), SITE(97467), t143926, uint32_t(3)); }); });
(void)({ const Value t143927 = P14_65542; ({ const Value t143928[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143927, NM(82), SITE(97468), t143928, uint32_t(5)); }); });
for (Walk t143929(listed({Value((-0.8)), Value(0.85)})); t143929.next();) { Value a2_65543 = t143929.now();
(void)({ const Value t143930 = P14_65542; ({ const Value t143931[] = {a2_65543, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143930, NM(231), SITE(97469), t143931, uint32_t(4)); }); });
}
return undefined;
}
// leafpeepers 67864
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_65602 = c[0]; Value q2_65603 = c[1]; Value T4_65604 = c[2]; 
(void)({ const Value t144103[] = {K_65602, q2_65603, Value((-4.0)), TX(2058), Value(4.8), ({ Value t144104 = G.PAINT2_2072; element(t144104, Jmod(std::fabs(num(get(q2_65603, NM(110), SITE(97566)))), 7.0)); })}; call(G.lying2_2073, undefined, t144103, uint32_t(6)); });
(void)({ const Value t144105[] = {K_65602, q2_65603, Value(0.4), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t144105, uint32_t(4)); });
(void)({ const Value t144106[] = {K_65602, q2_65603, Value(2.0), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t144106, uint32_t(5)); });
(void)({ const Value t144107[] = {K_65602, q2_65603, Value(3.4), made(SHAPE(1688), {Value((-1.0)), TX(623), Value(3.0)}), Value(2.0)}; call(G.one4_2068, undefined, t144107, uint32_t(5)); });
return undefined;
}
// lampOn2 70857
Value w10940(const Call& c) { (void)c;      
return Value(1.0);
}
// wheel4 70866
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67277 = c[0]; Value P14_67278 = c[1]; Value x_67279 = c[2]; Value y_67280 = c[3]; Value r_67281 = c[4]; Value n3_67282 = c[5]; Value col_67283 = c[6]; 
Value t_67284 = ({ const Value t147955 = K_67277; ({ const Value t147956[] = {TX(7988), Value((num(({ const Value t147957[] = {get(get(K_67277, NM(120), SITE(99814)), NM(319), SITE(99815)), Value(0.8), Value(9.0)}; call(G.clamp4_222, undefined, t147957, uint32_t(3)); })) * 0.32))}; invoke(t147955, NM(363), SITE(99816), t147956, uint32_t(2)); }); }); Value l_67285 = Value(array());
{ double j_67286 = 0.0;
for (; less(Value(j_67286), n3_67282, 0); (j_67286 = (j_67286 + 1.0))) {
{
Value a2_67287 = add(t_67284, Value((({ double t147959 = j_67286; (t147959 * G.TAU37_2148); }) / num(n3_67282))));
(void)({ const Value t147960 = l_67285; ({ const Value t147961[] = {listed({listed({add(x_67279, Value(((std::cos(num(a2_67287)) * num(r_67281)) * 0.22))), add(y_67280, Value(((std::sin(num(a2_67287)) * num(r_67281)) * 0.24)))}), listed({add(x_67279, Value((std::cos(num(a2_67287)) * num(r_67281)))), add(y_67280, Value(((std::sin(num(a2_67287)) * num(r_67281)) * 1.06)))})})}; invoke(t147960, NM(2), SITE(99817), t147961, uint32_t(1)); }); });
}
} }
(void)({ const Value t147962 = P14_67278; ({ const Value t147963[] = {l_67285, col_67283, Value(Jmax(1.1, (((0.3 * num(get(P14_67278, NM(235), SITE(99818)))) * num(r_67281)) / 1.6)))}; invoke(t147962, NM(246), SITE(99819), t147963, uint32_t(3)); }); });
(void)({ const Value t147964 = get(K_67277, NM(128), SITE(99820)); invoke(t147964, NM(159), SITE(99821), nullptr, uint32_t(0)); });
(void)({ const Value t147965 = get(K_67277, NM(128), SITE(99822)); ({ const Value t147966[] = {({ const Value t147967 = P14_67278; ({ const Value t147968[] = {x_67279}; invoke(t147967, NM(83), SITE(99823), t147968, uint32_t(1)); }); }), ({ const Value t147969 = P14_67278; ({ const Value t147970[] = {y_67280}; invoke(t147969, NM(241), SITE(99824), t147970, uint32_t(1)); }); }), Value(({ double t147971 = (num(r_67281) * 0.72); (t147971 * num(get(P14_67278, NM(235), SITE(99825)))); })), Value(({ double t147972 = (num(r_67281) * 0.76); (t147972 * num(get(P14_67278, NM(235), SITE(99826)))); })), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147965, NM(160), SITE(99827), t147966, uint32_t(7)); }); });
(void)({ const Value t147973 = get(K_67277, NM(128), SITE(99828)); invoke(t147973, NM(163), SITE(99829), nullptr, uint32_t(0)); });
return undefined;
}
// windpump 71107
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_67459 = c[0]; Value i_67460 = c[1]; Value T4_67461 = c[2]; 
if (!truthy(({ const Value t148478[] = {K_67459, i_67460, Value((-16.0)), Value(16.0)}; call(G.wide2_2182, undefined, t148478, uint32_t(4)); }))) {
return undefined;
}
Value P14_67462 = ({ const Value t148479[] = {K_67459, i_67460, T4_67461}; call(G.at5_2181, undefined, t148479, uint32_t(3)); });
(void)({ const Value t148480[] = {K_67459, P14_67462, get(T4_67461, NM(240), SITE(100178)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t148481 = T4_67461; ({ const Value t148482[] = {Value(1.0)}; invoke(t148481, NM(126), SITE(100179), t148482, uint32_t(1)); }); })))))}; call(G.pumpWheel_2184, undefined, t148480, uint32_t(5)); });
(void)({ const Value t148483[] = {K_67459, P14_67462, get(T4_67461, NM(240), SITE(100180)), Value(2.4), Value(7.0)}; call(G.dam_2185, undefined, t148483, uint32_t(5)); });
(void)({ const Value t148484 = P14_67462; ({ const Value t148485[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_67461, NM(48), SITE(100181)), Value(1.4)}; invoke(t148484, NM(246), SITE(100182), t148485, uint32_t(3)); }); });
(void)({ const Value t148486 = P14_67462; ({ const Value t148487[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t148488 = T4_67461; ({ const Value t148489[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t148488, NM(240), SITE(100183), t148489, uint32_t(1)); }); })}; invoke(t148486, NM(82), SITE(100184), t148487, uint32_t(5)); }); });
Value k_67463 = (equal(get(get(K_67459, NM(120), SITE(100185)), NM(376), SITE(100186)), TX(7995)) ? TX(1235) : TX(1156));
(void)({ const Value t148490[] = {K_67459, ({ const Value t148491[] = {K_67459, get(i_67460, NM(106), SITE(100187)), Value((-2.0))}; call(G.day10_2144, undefined, t148491, uint32_t(3)); }), Value(function(w10978, "", 0, {K_67459, k_67463, i_67460}, 2))}; call(G.show_2146, undefined, t148490, uint32_t(3)); });
(void)({ Value t148492 = add(get(i_67460, NM(77), SITE(100188)), Value(12.0)); Value t148493 = get(i_67460, NM(108), SITE(100189)); Value t148494 = get(i_67460, NM(106), SITE(100190)); f2608(K_67459, TX(2037), t148492, t148493, Value(5.0), t148494, get(T4_67461, NM(240), SITE(100191)), undefined, undefined); });
return undefined;
}
// pinnacles 71486
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value K_67684 = c[0]; Value i_67685 = c[1]; Value T4_67686 = c[2]; 
if (!truthy(({ const Value t149280[] = {K_67684, i_67685, Value((-200.0)), Value(200.0)}; call(G.wide2_2182, undefined, t149280, uint32_t(4)); }))) {
return undefined;
}
Value P14_67687 = ({ const Value t149281[] = {K_67684, i_67685, T4_67686}; call(G.at5_2181, undefined, t149281, uint32_t(3)); }); Value rock3_67688 = ({ const Value t149282 = T4_67686; ({ const Value t149283[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t149282, NM(240), SITE(100756), t149283, uint32_t(1)); }); }); Value veg_67689 = ({ const Value t149284 = T4_67686; ({ const Value t149285[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t149284, NM(240), SITE(100757), t149285, uint32_t(1)); }); });
{ double e_67690 = 0.0;
for (; (e_67690 < 5.0); (e_67690 = (e_67690 + 1.0))) {
{
double x_67691 = ({ double t149289 = ((e_67690 - 2.0) * 62.0); (t149289 + (20.0 * num(({ const Value t149287 = T4_67686; ({ const Value t149288[] = {Value(e_67690)}; invoke(t149287, NM(126), SITE(100758), t149288, uint32_t(1)); }); })))); }); double h4_67692 = (80.0 + (110.0 * num(({ const Value t149290 = T4_67686; ({ const Value t149291[] = {Value((e_67690 + 5.0))}; invoke(t149290, NM(126), SITE(100759), t149291, uint32_t(1)); }); })))); double w_67693 = (22.0 + (14.0 * num(({ const Value t149292 = T4_67686; ({ const Value t149293[] = {Value((e_67690 + 10.0))}; invoke(t149292, NM(126), SITE(100760), t149293, uint32_t(1)); }); }))));
(void)({ const Value t149294 = P14_67687; ({ const Value t149295[] = {listed({listed({Value((x_67691 - (w_67693 * 1.9))), Value((-8.0))}), listed({Value((x_67691 - w_67693)), Value((h4_67692 * 0.34))}), listed({Value((x_67691 - (w_67693 * 0.8))), Value((h4_67692 * 0.7))}), listed({Value((x_67691 - (w_67693 * 0.46))), Value((h4_67692 * 0.93))}), listed({Value((x_67691 + (w_67693 * 0.1))), Value(h4_67692)}), listed({Value((x_67691 + (w_67693 * 0.56))), Value((h4_67692 * 0.9))}), listed({Value((x_67691 + (w_67693 * 0.8))), Value((h4_67692 * 0.62))}), listed({Value((x_67691 + (w_67693 * 1.1))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 + (w_67693 * 2.0))), Value((-8.0))})}), rock3_67688}; invoke(t149294, NM(245), SITE(100761), t149295, uint32_t(2)); }); });
(void)({ const Value t149296 = P14_67687; ({ const Value t149297[] = {listed({listed({Value((x_67691 + (w_67693 * 0.1))), Value(h4_67692)}), listed({Value((x_67691 + (w_67693 * 0.56))), Value((h4_67692 * 0.9))}), listed({Value((x_67691 + (w_67693 * 0.8))), Value((h4_67692 * 0.62))}), listed({Value((x_67691 + (w_67693 * 1.1))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 + (w_67693 * 0.5))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 + (w_67693 * 0.3))), Value((h4_67692 * 0.66))})}), ({ const Value t149298[] = {K_67684}; call(G.SKIRT_2178, undefined, t149298, uint32_t(1)); }), Value(false)}; invoke(t149296, NM(245), SITE(100762), t149297, uint32_t(3)); }); });
(void)({ const Value t149299 = P14_67687; ({ const Value t149300[] = {({ const Value t149301 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t149302[] = {Value(function(w11011, "", 1, {Value(x_67691), Value(w_67693), Value(h4_67692)}, 2))}; invoke(t149301, NM(16), SITE(100763), t149302, uint32_t(1)); }); }), ({ const Value t149303[] = {K_67684}; call(G.SKIRT_2178, undefined, t149303, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_67687, NM(235), SITE(100764))))))}; invoke(t149299, NM(246), SITE(100765), t149300, uint32_t(3)); }); });
(void)({ const Value t149304 = P14_67687; ({ const Value t149305[] = {listed({listed({Value((x_67691 - (w_67693 * 1.9))), Value((-8.0))}), listed({Value((x_67691 - (w_67693 * 1.1))), Value((h4_67692 * 0.3))}), listed({Value((x_67691 - (w_67693 * 0.3))), Value((h4_67692 * 0.2))}), listed({Value((x_67691 + (w_67693 * 0.4))), Value((h4_67692 * 0.32))}), listed({Value((x_67691 + (w_67693 * 1.1))), Value((h4_67692 * 0.26))}), listed({Value((x_67691 + (w_67693 * 2.0))), Value((-8.0))})}), veg_67689, Value(false)}; invoke(t149304, NM(245), SITE(100766), t149305, uint32_t(3)); }); });
(void)({ const Value t149306 = P14_67687; ({ const Value t149307[] = {listed({listed({Value((x_67691 - (w_67693 * 0.5))), Value((h4_67692 * 0.9))}), listed({Value((x_67691 - (w_67693 * 0.1))), Value((h4_67692 * 1.03))}), listed({Value((x_67691 + (w_67693 * 0.4))), Value((h4_67692 * 0.98))}), listed({Value((x_67691 + (w_67693 * 0.5))), Value((h4_67692 * 0.9))})}), veg_67689, Value(false)}; invoke(t149306, NM(245), SITE(100767), t149307, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 73846
Value w11207(const Call& c) { (void)c;   const Value r_68500 = c.fn->held_()[0];  Value q2_68524 = c[0]; Value e_68525 = c[1]; 
return add(q2_68524, Value((2.0 * (num(({ const Value t151417[] = {add(Value(5.0), e_68525)}; call(r_68500, undefined, t151417, uint32_t(1)); })) - 0.5))));
}
// function 73985
Value w11216(const Call& c) { (void)c;   const double a2_68620 = num(c.fn->held_()[0]);  Value y_68621 = c[0]; 
return listed({listed({Value(((a2_68620 - 4.1) + (num(y_68621) * 0.12))), y_68621}), listed({Value(a2_68620), Value((num(y_68621) - 0.4))}), listed({Value(((a2_68620 + 4.1) - (num(y_68621) * 0.12))), y_68621})});
}
// function 75288
Value w11299(const Call& c) { (void)c;   const Value g_69418 = c.fn->held_()[0];   
return call(g_69418, undefined, nullptr, uint32_t(0));
}
// coralruins 78210
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_70868 = c[0]; Value i_70869 = c[1]; Value T4_70870 = c[2]; 
const Value t158321 = T4_70870; needObject(t158321); Value r_70871 = get(t158321, NM(126), SITE(106327)); Value P14_70872 = ({ const Value t158322[] = {K_70868, T4_70870, ({ const Value t158323[] = {T4_70870}; call(G.flip_2353, undefined, t158323, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158322, uint32_t(4)); }); Value st4_70873 = ({ const Value t158324 = T4_70870; ({ const Value t158325[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158324, NM(240), SITE(106328), t158325, uint32_t(1)); }); }); Value dk_70874 = ({ const Value t158326 = K_70868; ({ const Value t158327[] = {({ const Value t158328 = K_70868; ({ const Value t158329[] = {G.BLACK13_2347, get(get(K_70868, NM(171), SITE(106329)), NM(78), SITE(106330)), Value(0.5)}; invoke(t158328, NM(234), SITE(106331), t158329, uint32_t(3)); }); }), Value(0.8)}; invoke(t158326, NM(233), SITE(106332), t158327, uint32_t(2)); }); });
(void)({ const Value t158330 = P14_70872; ({ const Value t158331[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70873}; invoke(t158330, NM(245), SITE(106333), t158331, uint32_t(2)); }); });
for (Walk t158332(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158332.next();) { const Value t158333 = listOf(t158332.now()); Value a2_70875 = element(t158333, 0.0); Value w_70876 = element(t158333, 1.0); Value h4_70877 = element(t158333, 2.0);
(void)({ const Value t158334 = P14_70872; ({ const Value t158335[] = {listed({listed({Value((num(a2_70875) - num(w_70876))), Value(0.0)}), listed({Value((num(a2_70875) - num(w_70876))), Value((num(h4_70877) - num(w_70876)))}), listed({Value((num(a2_70875) - (num(w_70876) * 0.7))), Value((num(h4_70877) - (num(w_70876) * 0.3)))}), listed({a2_70875, h4_70877}), listed({add(a2_70875, Value((num(w_70876) * 0.7))), Value((num(h4_70877) - (num(w_70876) * 0.3)))}), listed({add(a2_70875, w_70876), Value((num(h4_70877) - num(w_70876)))}), listed({add(a2_70875, w_70876), Value(0.0)})}), dk_70874}; invoke(t158334, NM(245), SITE(106334), t158335, uint32_t(2)); }); });
}
(void)({ const Value t158336 = P14_70872; ({ const Value t158337[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70873}; invoke(t158336, NM(82), SITE(106335), t158337, uint32_t(5)); }); });
{ double e_70878 = 0.0;
for (; (e_70878 < 3.0); (e_70878 = (e_70878 + 1.0))) {
(void)({ const Value t158339 = P14_70872; ({ const Value t158340[] = {Value(20.7), Value((5.0 + (e_70878 * 0.8))), Value(0.2), ({ const Value t158341 = T4_70870; ({ const Value t158342[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158341, NM(240), SITE(106336), t158342, uint32_t(1)); }); })}; invoke(t158339, NM(231), SITE(106337), t158340, uint32_t(4)); }); });
} }
(void)({ const Value t158343 = P14_70872; ({ const Value t158344[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70873}; invoke(t158343, NM(245), SITE(106338), t158344, uint32_t(2)); }); });
for (Walk t158345(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158345.next();) { const Value t158346 = listOf(t158345.now()); Value a2_70879 = element(t158346, 0.0); Value b_70880 = element(t158346, 1.0); Value w_70881 = element(t158346, 2.0);
(void)({ const Value t158347 = P14_70872; ({ const Value t158348[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70879, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70879, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70879, b_70880})})}), ({ const Value t158349 = T4_70870; ({ const Value t158350[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158349, NM(240), SITE(106339), t158350, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70881) * num(get(P14_70872, NM(235), SITE(106340))))))}; invoke(t158347, NM(246), SITE(106341), t158348, uint32_t(3)); }); });
}
(void)({ double t158354 = ({ Value t158351 = get(i_70869, NM(77), SITE(106342)); (num(t158351) - (num(get(P14_70872, NM(114), SITE(106343))) * 11.0)); }); Value t158355 = add(get(i_70869, NM(108), SITE(106344)), Value(0.4)); double t158356 = double(i32(num(get(i_70869, NM(106), SITE(106345)))) & i32(7.0)); Value t158357 = get(T4_70870, NM(240), SITE(106346)); Value t158358 = ({ 0.0; undefined; }); f2608(K_70868, TX(7989), Value(t158354), t158355, Value(12.0), Value(t158356), t158357, t158358, ({ const Value t158352 = P14_70872; ({ const Value t158353[] = {Value(3.4)}; invoke(t158352, NM(241), SITE(106347), t158353, uint32_t(1)); }); })); });
{ double e_70882 = 0.0;
for (; (e_70882 < 6.0); (e_70882 = (e_70882 + 1.0))) {
(void)({ const Value t158360 = P14_70872; ({ const Value t158361[] = {({ const Value t158362[] = {({ Value t158363 = get(i_70869, NM(106), SITE(106348)); add(t158363, Value(e_70882)); }), Value(((-18.0) + (e_70882 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t158362, uint32_t(7)); }), ({ const Value t158364 = T4_70870; ({ const Value t158365[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t158364, NM(240), SITE(106349), t158365, uint32_t(1)); }); }), Value(false)}; invoke(t158360, NM(245), SITE(106350), t158361, uint32_t(3)); }); });
} }
(void)({ r_70871; undefined; });
return undefined;
}
// snowline 79587
Value w11602(const Call& c) { Globals& G = *now_; (void)c;     Value d_71346 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159391[] = {Value(std::fabs((Jmod(num(add(d_71346, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_225, undefined, t159391, uint32_t(3)); })))));
}
// species 79700
Value w11606(const Call& c) { (void)c;     Value r_71350 = c[0]; 
return (less(r_71350, Value(0.34), 0) ? listed({TX(2037), Value(3.0), Value(6.0)}) : (less(r_71350, Value(0.48), 0) ? listed({TX(73), Value(5.0), Value(9.0)}) : (less(r_71350, Value(0.62), 0) ? listed({TX(7993), Value(5.0), Value(9.0)}) : (less(r_71350, Value(0.7), 0) ? listed({TX(8105), Value(7.0), Value(12.0)}) : (less(r_71350, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.8), Value(1.8)}))))));
}
// bread 80098
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71428 = c[0]; 
const Value t159644 = S37_71428; needObject(t159644); Value P14_71429 = get(t159644, NM(633), SITE(107106)); Value mat5_71430 = get(t159644, NM(240), SITE(107107)); Value K_71431 = get(t159644, NM(988), SITE(107108)); Value q2_71432 = ({ Value t159645 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t159645, Jmod(num(get(S37_71428, NM(110), SITE(107109))), 3.0)); });
(void)({ const Value t159646[] = {S37_71428, Value(0.0), Value(1.7), q2_71432}; call(G.cart_2421, undefined, t159646, uint32_t(4)); });
(void)({ const Value t159647 = P14_71429; ({ const Value t159648[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t159649 = K_71431; ({ const Value t159650[] = {({ const Value t159651 = K_71431; ({ const Value t159652[] = {({ const Value t159653 = get(K_71431, NM(171), SITE(107110)); ({ const Value t159654[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t159653, NM(267), SITE(107111), t159654, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t159655 = (0.75 * num(get(S37_71428, NM(204), SITE(107112)))); (t159655 * num(get(S37_71428, NM(924), SITE(107113)))); }))}; invoke(t159651, NM(234), SITE(107114), t159652, uint32_t(3)); }); }), Value(0.75)}; invoke(t159649, NM(233), SITE(107115), t159650, uint32_t(2)); }); })}; invoke(t159647, NM(82), SITE(107116), t159648, uint32_t(5)); }); });
(void)({ const Value t159656 = P14_71429; ({ const Value t159657[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t159658[] = {q2_71432}; call(mat5_71430, undefined, t159658, uint32_t(1)); })}; invoke(t159656, NM(82), SITE(107117), t159657, uint32_t(5)); }); });
(void)({ const Value t159659 = P14_71429; ({ const Value t159660[] = {(truthy(get(S37_71428, NM(3030), SITE(107118))) ? TX(8132) : TX(8133)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t159661 = K_71431; ({ const Value t159662[] = {G.WHITE11_2201, Value(0.95)}; invoke(t159661, NM(233), SITE(107119), t159662, uint32_t(2)); }); })}; invoke(t159659, NM(37), SITE(107120), t159660, uint32_t(5)); }); });
(void)({ const Value t159663 = S37_71428; ({ const Value t159664[] = {Value(function(w11638, "", 0, {P14_71429, mat5_71430, S37_71428}, 2))}; invoke(t159663, NM(1034), SITE(107121), t159664, uint32_t(1)); }); });
(void)({ const Value t159665[] = {S37_71428, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2419, undefined, t159665, uint32_t(2)); });
(void)({ const Value t159666 = S37_71428; ({ const Value t159667[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t159666, NM(1548), SITE(107122), t159667, uint32_t(3)); }); });
return undefined;
}
// regions7 80435
Value w11683(const Call& c) { (void)c;     Value town2_71618 = c[0]; 
Value people9_71619 = listed({listed({TX(8141), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8142), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8143), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8144), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1091), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8145), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11684, "", 1, {}, 2))})});
Value own8_71620 = ({ Obj* t160195 = object(7); copyInto(t160195, town2_71618); t160195->put(NM(60), Value(2.4)); t160195->put(NM(480), Value(8.5)); t160195->put(NM(462), Value(true)); t160195->put(NM(1559), Value(0.3)); t160195->put(NM(457), listed({Value(900.0), Value(1400.0)})); t160195->put(NM(219), Value(0.1)); Value{t160195}; });
return made(SHAPE(1807), {({ Obj* t160196 = object(5); copyInto(t160196, own8_71620); t160196->put(NM(64), TX(8146)); t160196->put(NM(91), TX(1981)); t160196->put(NM(455), listed({listed({TX(8147), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8148), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8149), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8150), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(848), Value(76.0), Value(80.0), Value(1.0)})})); t160196->put(NM(1133), ({ Arr* t160197 = array(2); spread(t160197, people9_71619); t160197->push(listed({TX(8151), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11685, "", 1, {}, 2))})); Value{t160197}; })); Value{t160196}; }), ({ Obj* t160198 = object(6); copyInto(t160198, own8_71620); t160198->put(NM(64), TX(8152)); t160198->put(NM(91), TX(8137)); t160198->put(NM(60), Value(1.8)); t160198->put(NM(455), listed({listed({TX(8137), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8153), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8150), Value(64.0), Value(68.0), Value(1.0)})})); t160198->put(NM(1133), ({ Arr* t160199 = array(2); spread(t160199, people9_71619); t160199->push(listed({TX(846), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11686, "", 1, {}, 2))})); Value{t160199}; })); Value{t160198}; })});
}
// deep2 80472
Value w11697(const Call& c) { (void)c;     Value d_71666 = c[0]; Value z_71667 = c[1]; 
return Value(((-num(d_71666)) - (Jmin(num(z_71667), 6000.0) * 0.07)));
}
// condo 81873
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_71916 = c[0]; Value i_71917 = c[1]; Value T4_71918 = c[2]; 
const Value t160583 = T4_71918; needObject(t160583); Value r_71919 = get(t160583, NM(126), SITE(107607)); Value P14_71920 = ({ const Value t160584[] = {K_71916, i_71917, T4_71918}; call(G.begin_2479, undefined, t160584, uint32_t(3)); }); Value mat5_71921 = ({ const Value t160585[] = {K_71916}; call(G.near6_2238, undefined, t160585, uint32_t(1)); }); double fl_71922 = (7.0 + double(i32((num(({ const Value t160586[] = {Value(1.0)}; call(r_71919, undefined, t160586, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_71923 = 3.2; double w_71924 = (24.0 + (12.0 * num(({ const Value t160587[] = {Value(2.0)}; call(r_71919, undefined, t160587, uint32_t(1)); })))); Value wall4_71925 = ({ const Value t160588[] = {({ Value t160590 = G.PASTEL_2472; element(t160590, double(i32((num(({ const Value t160589[] = {Value(3.0)}; call(r_71919, undefined, t160589, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71921, undefined, t160588, uint32_t(1)); }); Value band5_71926 = ({ const Value t160591[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71921, undefined, t160591, uint32_t(1)); }); double top2_71927 = (4.0 + (fl_71922 * H6_71923)); double a2_71928 = ((-w_71924) / 2.0);
(void)({ const Value t160592 = P14_71920; ({ const Value t160593[] = {Value(a2_71928), Value(0.0), Value(w_71924), Value(top2_71927), wall4_71925}; invoke(t160592, NM(82), SITE(107608), t160593, uint32_t(5)); }); });
(void)({ const Value t160594 = P14_71920; ({ const Value t160595[] = {Value((a2_71928 - 1.0)), Value(0.0), Value((w_71924 + 2.0)), Value(3.6), ({ const Value t160596[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71921, undefined, t160596, uint32_t(1)); })}; invoke(t160594, NM(82), SITE(107609), t160595, uint32_t(5)); }); });
(void)({ const Value t160597 = P14_71920; ({ const Value t160598[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160599 = K_71916; ({ const Value t160600[] = {({ const Value t160601 = K_71916; ({ const Value t160602[] = {({ const Value t160603 = get(K_71916, NM(171), SITE(107610)); ({ const Value t160604[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160603, NM(267), SITE(107611), t160604, uint32_t(1)); }); }), G.WARM15_2469, Value((0.75 * num(get(get(K_71916, NM(171), SITE(107612)), NM(203), SITE(107613)))))}; invoke(t160601, NM(234), SITE(107614), t160602, uint32_t(3)); }); })}; invoke(t160599, NM(233), SITE(107615), t160600, uint32_t(1)); }); })}; invoke(t160597, NM(82), SITE(107616), t160598, uint32_t(5)); }); });
{ double e_71929 = 0.0;
for (; (e_71929 < fl_71922); (e_71929 = (e_71929 + 1.0))) {
{
double y_71930 = (4.0 + (e_71929 * H6_71923));
{ double q2_71931 = 0.0;
for (; (q2_71931 < 4.0); (q2_71931 = (q2_71931 + 1.0))) {
{
double x_71932 = ((a2_71928 + 1.0) + ((q2_71931 * (w_71924 - 2.0)) / 4.0)); double W8_71933 = (((w_71924 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160607 = P14_71920; ({ const Value t160608[] = {Value(x_71932), Value((y_71930 + 0.1)), Value(W8_71933), Value(2.3), ({ const Value t160609[] = {K_71916, ({ const Value t160610[] = {get(i_71917, NM(106), SITE(107617)), Value(e_71929), Value(q2_71931)}; call(G.hash_226, undefined, t160610, uint32_t(3)); })}; call(G.pane3_2240, undefined, t160609, uint32_t(2)); }), Value(false)}; invoke(t160607, NM(82), SITE(107618), t160608, uint32_t(6)); }); });
}
} }
(void)({ const Value t160611 = P14_71920; ({ const Value t160612[] = {Value((a2_71928 - 0.8)), Value((y_71930 - 0.16)), Value((w_71924 + 1.6)), Value(0.3), band5_71926}; invoke(t160611, NM(82), SITE(107619), t160612, uint32_t(5)); }); });
if (less(get(P14_71920, NM(235), SITE(107620)), Value(3.0), 1)) {
(void)({ const Value t160613 = P14_71920; ({ const Value t160614[] = {listed({listed({listed({Value((a2_71928 - 0.7)), Value((y_71930 + 0.9))}), listed({Value(((a2_71928 + w_71924) + 0.7)), Value((y_71930 + 0.9))})})}), ({ const Value t160615 = K_71916; ({ const Value t160616[] = {get(K_71916, NM(48), SITE(107621)), Value(0.5)}; invoke(t160615, NM(233), SITE(107622), t160616, uint32_t(2)); }); }), Value(0.7)}; invoke(t160613, NM(246), SITE(107623), t160614, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160617 = P14_71920; ({ const Value t160618[] = {Value((a2_71928 + (w_71924 * 0.3))), Value(top2_71927), Value((w_71924 * 0.4)), Value(3.4), wall4_71925}; invoke(t160617, NM(82), SITE(107624), t160618, uint32_t(5)); }); });
(void)({ const Value t160619 = P14_71920; ({ const Value t160620[] = {Value((a2_71928 - 0.5)), Value((top2_71927 - 0.1)), Value((w_71924 + 1.0)), Value(0.7), band5_71926}; invoke(t160619, NM(82), SITE(107625), t160620, uint32_t(5)); }); });
if (less(({ const Value t160621[] = {Value(4.0)}; call(r_71919, undefined, t160621, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160622[] = {K_71916, P14_71920, ({ Value t160623 = listed({TX(8223), TX(8224), TX(8225), TX(8226)}); element(t160623, Jmod(num(get(i_71917, NM(106), SITE(107626))), 4.0)); }), Value(0.0), Value((top2_71927 + 1.0)), Value(1.5), ({ const Value t160624 = K_71916; ({ const Value t160625[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160627 = G.NEON3_2236; element(t160627, ({ Value t160626 = G.TUBES_2474; element(t160626, Jmod(num(get(i_71917, NM(106), SITE(107627))), 7.0)); })); }), get(get(K_71916, NM(171), SITE(107628)), NM(203), SITE(107629))}; invoke(t160624, NM(234), SITE(107630), t160625, uint32_t(3)); }); })}; call(G.neonText2_2244, undefined, t160622, uint32_t(7)); });
}
(void)({ const Value t160628[] = {K_71916, P14_71920, listed({listed({Value(a2_71928), Value((top2_71927 + 0.6))}), listed({Value((a2_71928 + w_71924)), Value((top2_71927 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2292, undefined, t160628, uint32_t(4)); });
for (Walk t160629(listed({listed({Value((a2_71928 - 5.0)), Value(9.0)}), listed({Value((a2_71928 - 2.4)), Value(7.4)}), listed({Value(((a2_71928 + w_71924) + 3.0)), Value(8.6)})})); t160629.next();) { const Value t160630 = listOf(t160629.now()); Value x_71934 = element(t160630, 0.0); Value h4_71935 = element(t160630, 1.0);
(void)({ double t160632 = double(i32(num(add(get(i_71917, NM(106), SITE(107631)), x_71934))) | i32(0.0)); f2912(K_71916, P14_71920, x_71934, h4_71935, Value(t160632), ({ const Value t160631[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71921, undefined, t160631, uint32_t(1)); }), undefined); });
}
return undefined;
}
// jogger 82976
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_72715 = c[0]; Value q2_72716 = c[1]; Value T4_72717 = c[2]; 
const Value t163167 = listOf(({ const Value t163163[] = {({ Value t163166 = get(K_72715, NM(123), SITE(109150)); add(t163166, Value((num(({ const Value t163164 = T4_72717; ({ const Value t163165[] = {Value(2.0)}; invoke(t163164, NM(126), SITE(109151), t163165, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2512, undefined, t163163, uint32_t(3)); })); Value at14_72718 = element(t163167, 0.0); Value dir_72719 = element(t163167, 1.0);
(void)({ const Value t163168[] = {K_72715, add(get(q2_72716, NM(77), SITE(109152)), at14_72718), get(q2_72716, NM(108), SITE(109153)), get(q2_72716, NM(110), SITE(109154)), made(SHAPE(1815), {Value(0.0), Value(1.0), ({ Value t163169 = listed({TX(8296), TX(8297), TX(8298)}); element(t163169, Jmod(double(u32(num(get(q2_72716, NM(110), SITE(109155)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8293), TX(2097), dir_72719, Value((num(get(K_72715, NM(123), SITE(109156))) * 9.5)), Value(1.0)})}; call(G.swim_2486, undefined, t163168, uint32_t(5)); });
return undefined;
}
// iguana 83039
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_72761 = c[0]; Value q2_72762 = c[1]; Value T4_72763 = c[2]; 
Value P14_72764 = ({ const Value t163302[] = {K_72761, T4_72763}; call(G.small6_2480, undefined, t163302, uint32_t(2)); });
(void)({ const Value t163303 = P14_72764; ({ const Value t163304[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163305 = T4_72763; ({ const Value t163306[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163305, NM(161), SITE(109261), t163306, uint32_t(1)); }); })}; invoke(t163303, NM(82), SITE(109262), t163304, uint32_t(5)); }); });
(void)({ const Value t163307 = K_72761; ({ const Value t163308[] = {TX(600), get(q2_72762, NM(77), SITE(109263)), get(q2_72762, NM(108), SITE(109264)), made(SHAPE(1817), {({ const Value t163309 = P14_72764; ({ const Value t163310[] = {Value(0.5)}; invoke(t163309, NM(241), SITE(109265), t163310, uint32_t(1)); }); }), Value((less(({ const Value t163311 = T4_72763; ({ const Value t163312[] = {Value(1.0)}; invoke(t163311, NM(126), SITE(109266), t163312, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163313 = get(q2_72762, NM(110), SITE(109267)); truthy(t163313) ? t163313 : Value(1.0); }), (less(({ const Value t163314 = T4_72763; ({ const Value t163315[] = {Value(2.0)}; invoke(t163314, NM(126), SITE(109268), t163315, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8302) : TX(8303))})}; invoke(t163307, NM(946), SITE(109269), t163308, uint32_t(4)); }); });
return undefined;
}
// evac 83111
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_72808 = c[0]; Value q2_72809 = c[1]; Value T4_72810 = c[2]; 
Value P14_72811 = ({ const Value t163465[] = {K_72808, T4_72810}; call(G.small6_2480, undefined, t163465, uint32_t(2)); }); const Value t163466 = K_72808; needObject(t163466); Value c2_72812 = get(t163466, NM(128), SITE(109362));
(void)({ const Value t163467 = P14_72811; ({ const Value t163468[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163469 = T4_72810; ({ const Value t163470[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163469, NM(161), SITE(109363), t163470, uint32_t(1)); }); }), Value(1.7)}; invoke(t163467, NM(246), SITE(109364), t163468, uint32_t(3)); }); });
(void)({ const Value t163471 = P14_72811; ({ const Value t163472[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163473 = T4_72810; ({ const Value t163474[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163473, NM(161), SITE(109365), t163474, uint32_t(1)); }); })}; invoke(t163471, NM(82), SITE(109366), t163472, uint32_t(5)); }); });
(void)({ const Value t163475 = c2_72812; invoke(t163475, NM(159), SITE(109367), nullptr, uint32_t(0)); });
(void)({ const Value t163476 = c2_72812; ({ const Value t163477[] = {({ const Value t163478 = P14_72811; ({ const Value t163479[] = {Value(0.0)}; invoke(t163478, NM(83), SITE(109368), t163479, uint32_t(1)); }); }), ({ const Value t163480 = P14_72811; ({ const Value t163481[] = {Value(2.75)}; invoke(t163480, NM(241), SITE(109369), t163481, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72811, NM(235), SITE(109370))))), Value(0.0), Value(G.TAU42_2467)}; invoke(t163476, NM(175), SITE(109371), t163477, uint32_t(5)); }); });
(void)({ const Value t163484 = ({ const Value t163482 = K_72808; ({ const Value t163483[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163482, NM(233), SITE(109372), t163483, uint32_t(2)); }); }); set(c2_72812, NM(158), t163484, SITE(109373)); t163484; });
(void)({ const double t163485 = Jmax(1.0, (0.09 * num(get(P14_72811, NM(235), SITE(109374))))); set(c2_72812, NM(162), Value(t163485), SITE(109375)); t163485; });
(void)({ const Value t163486 = c2_72812; invoke(t163486, NM(163), SITE(109376), nullptr, uint32_t(0)); });
(void)({ const double t163487 = 0.9; set(c2_72812, NM(162), Value(t163487), SITE(109377)); t163487; });
(void)({ const Value t163488 = P14_72811; ({ const Value t163489[] = {TX(8309), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163490 = K_72808; ({ const Value t163491[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163490, NM(233), SITE(109378), t163491, uint32_t(2)); }); })}; invoke(t163488, NM(37), SITE(109379), t163489, uint32_t(5)); }); });
(void)({ const Value t163492 = P14_72811; ({ const Value t163493[] = {TX(8310), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163494 = K_72808; ({ const Value t163495[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163494, NM(233), SITE(109380), t163495, uint32_t(2)); }); })}; invoke(t163492, NM(37), SITE(109381), t163493, uint32_t(5)); }); });
return undefined;
}
// quay2 83730
Value w11934(const Call& c) { (void)c;     Value K_73073 = c[0]; Value P14_73074 = c[1]; Value i_73075 = c[2]; Value a2_73076 = c[3]; Value b_73077 = c[4]; Value mat5_73078 = c[5]; 
double d_73079 = ({ Value t164264 = ({ const Value t164258 = get(K_73073, NM(119), SITE(109930)); ({ const Value t164259[] = {get(i_73075, NM(77), SITE(109931))}; invoke(t164258, NM(40), SITE(109932), t164259, uint32_t(1)); }); }); (num(t164264) - num(({ const Value t164260 = global(NM(14), SITE(109933)); ({ Arr* t164261 = array(1); spread(t164261, ({ const Value t164262 = listed({a2_73076, Value(0.0), b_73077}); ({ const Value t164263[] = {Value(function(w11935, "", 1, {K_73073, i_73075}, 2))}; invoke(t164262, NM(16), SITE(109934), t164263, uint32_t(1)); }); })); const Value t164261r = invoke(t164260, NM(287), SITE(109935), t164261->a, uint32_t(t164261->n)); keep(t164261); t164261r; }); }))); });
if ((d_73079 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164265 = P14_73074; ({ const Value t164266[] = {a2_73076, Value(((-d_73079) - 1.4)), Value((num(b_73077) - num(a2_73076))), Value((d_73079 + 1.4)), ({ const Value t164267[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_73078, undefined, t164267, uint32_t(1)); })}; invoke(t164265, NM(82), SITE(109936), t164266, uint32_t(5)); }); });
(void)({ const Value t164268 = P14_73074; ({ const Value t164269[] = {a2_73076, Value((-0.5)), Value((num(b_73077) - num(a2_73076))), Value(0.5), ({ const Value t164270[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73078, undefined, t164270, uint32_t(1)); })}; invoke(t164268, NM(82), SITE(109937), t164269, uint32_t(5)); }); });
return Value(d_73079);
}
// function 85061
Value w12026(const Call& c) { (void)c;     const Value t166136 = listOf(c[0]); Value x_73716 = element(t166136, 0.0); Value y_73717 = element(t166136, 1.0); 
return listed({x_73716, add(y_73717, Value(2.0))});
}
// function 85395
Value w12056(const Call& c) { Globals& G = *now_; (void)c;   const double H6_73941 = num(c.fn->held_()[0]); const double a0_73943 = num(c.fn->held_()[1]); const double R3_73940 = num(c.fn->held_()[2]);  Value __73949 = c[0]; Value e_73950 = c[1]; 
return listed({listed({Value(0.0), Value(H6_73941)}), f12055((a0_73943 + ({ double t166940 = (num(e_73950) / 24.0); (t166940 * G.TAU43_2534); })), MISSING, R3_73940, H6_73941)});
}
// function 86753
Value w12184(const Call& c) { (void)c;     Value e_74486 = c[0]; 
return Value((less(get(e_74486, NM(333), SITE(112102)), Value(110.0), 1) && less(get(e_74486, NM(333), SITE(112103)), Value(300.0), 0)));
}
// low 87907
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74893 = c[0]; Value w_74894 = c[1]; Value h4_74895 = c[2]; Value sd_74896 = c[3]; 
double x_74897 = ((-num(w_74894)) / 2.0); Box* i_74898 = box(Value(0.0));
while (({ double t168968 = x_74897; (t168968 < ((num(w_74894) / 2.0) - 5.0)); })) {
{
double W8_74900 = ({ double t168970 = (7.0 + (7.0 * num(f12291(1.0, sd_74896, i_74898)))); Jmin(t168970, ({ double t168969 = (num(w_74894) / 2.0); (t168969 - x_74897); })); }); double hh_74901 = (num(h4_74895) * (0.4 + (0.6 * num(f12291(2.0, sd_74896, i_74898))))); Value st4_74902 = ({ Value t168971 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t168971, double(i32((num(f12291(3.0, sd_74896, i_74898)) * 4.0)) | i32(0.0))); });
if (less(f12291(4.0, sd_74896, i_74898), Value(0.22), 0)) {
{
(void)({ const Value t168972 = B12_74893; ({ const Value t168973[] = {listed({listed({Value(x_74897), Value(0.0)}), listed({Value(x_74897), Value((hh_74901 * 0.3))}), listed({Value(x_74897), Value((hh_74901 * 0.8)), Value((x_74897 + (W8_74900 / 2.0))), Value((hh_74901 * 0.8))}), listed({Value((x_74897 + W8_74900)), Value((hh_74901 * 0.8)), Value((x_74897 + W8_74900)), Value((hh_74901 * 0.3))}), listed({Value((x_74897 + W8_74900)), Value(0.0)})}), st4_74902}; invoke(t168972, NM(245), SITE(112545), t168973, uint32_t(2)); }); });
(void)({ const Value t168974 = B12_74893; ({ const Value t168975[] = {Value((x_74897 + 1.0)), Value(((x_74897 + W8_74900) - 1.0)), Value(1.0), Value((hh_74901 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_74896, i_74898->v), Value(0.7)}; invoke(t168974, NM(1606), SITE(112546), t168975, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t168976 = B12_74893; ({ const Value t168977[] = {Value(x_74897), Value(0.0), Value(W8_74900), Value(hh_74901), st4_74902}; invoke(t168976, NM(82), SITE(112547), t168977, uint32_t(5)); }); });
(void)({ const Value t168978 = B12_74893; ({ const Value t168979[] = {Value((x_74897 + 0.6)), Value(((x_74897 + W8_74900) - 0.6)), Value(0.6), Value((hh_74901 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_74896, i_74898->v), Value(0.68)}; invoke(t168978, NM(1606), SITE(112548), t168979, uint32_t(10)); }); });
(void)({ const Value t168980 = B12_74893; ({ const Value t168981[] = {Value(x_74897), Value(hh_74901), Value(W8_74900), Value(1.6), add(sd_74896, i_74898->v)}; invoke(t168980, NM(71), SITE(112549), t168981, uint32_t(5)); }); });
}
}
(void)(x_74897 = (x_74897 + (W8_74900 + 0.4)));
(i_74898->v = Value((num(i_74898->v) + 1.0)));
}
}
return undefined;
}
// r 88091
Value f12316(Value i_75059, Value sd_75050) { Globals& G = *now_; 
return ({ const Value t169277[] = {sd_75050, Value(60.0), i_75059}; call(G.hash_226, undefined, t169277, uint32_t(3)); });
}
// lawn 88567
Value w12372(const Call& c) { (void)c;     Value E2_75321 = c[0]; 
if (less(get(E2_75321, NM(923), SITE(112998)), Value(0.25), 0)) {
return undefined;
}
Value p_75322 = listed({TX(629), TX(925), TX(1216), TX(629), TX(8492)});
{ double k_75323 = 0.0;
for (; (k_75323 < 4.0); (k_75323 = (k_75323 + 1.0))) {
if (less(({ const Value t169957 = E2_75321; ({ const Value t169958[] = {Value((5.0 + k_75323))}; invoke(t169957, NM(126), SITE(112999), t169958, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169959 = E2_75321; ({ const Value t169960[] = {Value((1.0 + k_75323)), Value(((-2.4) + (k_75323 * 1.5))), made(SHAPE(1849), {element(p_75322, Jmod((({ double t169961 = k_75323; (t169961 + Jmod(num(get(E2_75321, NM(110), SITE(113000))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_75323) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t169959, NM(909), SITE(113001), t169960, uint32_t(3)); }); });
}
} }
return undefined;
}
// angler 88697
Value w12386(const Call& c) { (void)c;     Value E2_75388 = c[0]; 
for (Walk t170119(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t170119.next();) { const Value t170120 = listOf(t170119.now()); Value k_75389 = element(t170120, 0.0); Value x_75390 = element(t170120, 1.0);
{
if ((less(({ const Value t170121 = E2_75388; ({ const Value t170122[] = {add(Value(5.0), k_75389)}; invoke(t170121, NM(126), SITE(113126), t170122, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_75388, NM(923), SITE(113127)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t170123 = get(E2_75388, NM(633), SITE(113128)); ({ const Value t170124[] = {Value((num(x_75390) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170125 = E2_75388; ({ const Value t170126[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170125, NM(173), SITE(113129), t170126, uint32_t(1)); }); }), Value(true)}; invoke(t170123, NM(82), SITE(113130), t170124, uint32_t(6)); }); });
(void)({ const Value t170127 = E2_75388; ({ const Value t170128[] = {k_75389, x_75390, made(SHAPE(1861), {TX(866), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t170127, NM(909), SITE(113131), t170128, uint32_t(3)); }); });
(void)({ const Value t170129 = get(E2_75388, NM(633), SITE(113132)); ({ const Value t170130[] = {listed({listed({listed({add(x_75390, Value(0.35)), Value(1.0)}), listed({add(x_75390, Value(2.4)), Value(2.6)})})}), ({ const Value t170131 = E2_75388; ({ const Value t170132[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t170131, NM(173), SITE(113133), t170132, uint32_t(1)); }); }), Value(1.2)}; invoke(t170129, NM(246), SITE(113134), t170130, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88876
Value w12400(const Call& c) { (void)c;   const Value s2_75425 = c.fn->held_()[0];  Value i_75426 = c[0]; 
return ({ const Value t170216[] = {({ const Value t170217 = s2_75425; ({ const Value t170218[] = {i_75426, add(i_75426, Value(2.0))}; invoke(t170217, NM(211), SITE(113189), t170218, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113188)), undefined, t170216, uint32_t(2)); });
}
// BENCH 89329
Value w12432(const Call& c) { (void)c;     Value B12_75518 = c[0]; 
(void)({ const Value t170341 = B12_75518; ({ const Value t170342[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170341, NM(82), SITE(113286), t170342, uint32_t(5)); }); });
(void)({ const Value t170343 = B12_75518; ({ const Value t170344[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170343, NM(82), SITE(113287), t170344, uint32_t(5)); }); });
(void)({ const Value t170345 = B12_75518; ({ const Value t170346[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170345, NM(48), SITE(113288), t170346, uint32_t(3)); }); });
(void)({ const Value t170347 = B12_75518; ({ const Value t170348[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170347, NM(48), SITE(113289), t170348, uint32_t(3)); }); });
return undefined;
}
// b 89625
Value w12451(const Call& c) { (void)c;      
return Value(100000000.0);
}
// base5 91043
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75656 = c[0]; Value col_75657 = c[1]; Value low9_75658 = c[2]; 
(void)({ const Value t170582 = B12_75656; ({ const Value t170583[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_75658, Value(0.3)}; invoke(t170582, NM(82), SITE(113471), t170583, uint32_t(6)); }); });
(void)({ const Value t170584 = B12_75656; ({ const Value t170585[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2808 - 1.2)), col_75657, Value(0.0)}; invoke(t170584, NM(82), SITE(113472), t170585, uint32_t(6)); }); });
for (Walk t170586(listed({Value(2.9), Value(4.7)})); t170586.next();) { Value y_75659 = t170586.now();
(void)({ const Value t170587 = B12_75656; ({ const Value t170588[] = {listed({listed({Value((-6.0)), y_75659}), listed({Value(6.0), y_75659})}), null, Value(0.0), Value(0.22)}; invoke(t170587, NM(48), SITE(113473), t170588, uint32_t(4)); }); });
}
(void)({ const Value t170589 = B12_75656; ({ const Value t170590[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t170589, NM(82), SITE(113474), t170590, uint32_t(6)); }); });
return undefined;
}
// resting2 92663
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value world_76275 = c[0]; Value i_76276 = c[1]; 
Value o_76277 = ({ const Value t172384[] = {world_76275, get(i_76276, NM(77), SITE(114455))}; call(G.roofOver_2668, undefined, t172384, uint32_t(2)); });
return (equal(o_76277, TX(1410)) ? G.GLASS5_2885 : (equal(o_76277, TX(1761)) ? G.ROCK_2884 : G.OPEN3_2883));
}
// r 93073
Value w12616(const Call& c) { (void)c;   const Value r_76351 = c.fn->held_()[0];  Value n3_76353 = c[0]; 
return ({ const Value t172522[] = {add(n3_76353, Value(9.0))}; call(r_76351, undefined, t172522, uint32_t(1)); });
}
// function 93274
Value w12635(const Call& c) { (void)c;   const Value A3_76489 = c.fn->held_()[0]; const Value B12_76490 = c.fn->held_()[1];  Value __76495 = c[0]; Value e_76496 = c[1]; 
return f12634(Value((num(e_76496) / 16.0)), A3_76489, B12_76490);
}
// nose 97062
Value f12852(double x02_77672, double k_77673, Value P14_77647, double H6_77651, double N8_77667, Value w_77668) { 
return ({ const Value t175133 = P14_77647; ({ const Value t175134[] = {listed({listed({Value(x02_77672), Value((H6_77651 + 4.4))}), listed({Value((x02_77672 + ((k_77673 * N8_77667) * 0.5))), Value((H6_77651 + 4.3)), Value((x02_77672 + ((k_77673 * N8_77667) * 0.8))), Value((H6_77651 + 2.4))}), listed({Value((x02_77672 + (k_77673 * N8_77667))), Value((H6_77651 + 1.6)), Value((x02_77672 + ((k_77673 * N8_77667) * 0.97))), Value((H6_77651 + 0.9))}), listed({Value(x02_77672), Value((H6_77651 + 0.9))})}), w_77668}; invoke(t175133, NM(481), SITE(115912), t175134, uint32_t(2)); }); });
}
// steamfield 97745
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K_78161 = c[0]; Value i_78162 = c[1]; Value T4_78163 = c[2]; 
Value P14_78164 = ({ const Value t176660[] = {K_78161, T4_78163}; call(G.at6_3072, undefined, t176660, uint32_t(2)); }); Value f3_78165 = ({ const Value t176661[] = {K_78161}; call(G.near6_2238, undefined, t176661, uint32_t(1)); }); Value s2_78166 = get(i_78162, NM(106), SITE(116716));
(void)({ const Value t176662 = P14_78164; ({ const Value t176663[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t176664[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_78165, undefined, t176664, uint32_t(1)); })}; invoke(t176662, NM(245), SITE(116717), t176663, uint32_t(2)); }); });
{ double e_78167 = 0.0;
for (; (e_78167 < 8.0); (e_78167 = (e_78167 + 1.0))) {
{
double a2_78168 = ((-18.0) + (e_78167 * 5.0));
(void)({ const Value t176666 = P14_78164; ({ const Value t176667[] = {Value(a2_78168), Value(0.5), Value(4.2), Value(0.5), ({ const Value t176668[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_78165, undefined, t176668, uint32_t(1)); })}; invoke(t176666, NM(82), SITE(116718), t176667, uint32_t(5)); }); });
(void)({ const Value t176669 = P14_78164; ({ const Value t176670[] = {Value((a2_78168 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t176671 = K_78161; ({ const Value t176672[] = {({ const Value t176673 = K_78161; ({ const Value t176674[] = {get(get(K_78161, NM(171), SITE(116719)), NM(274), SITE(116720)), ({ const Value t176675 = get(K_78161, NM(171), SITE(116721)); ({ const Value t176676[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t176675, NM(267), SITE(116722), t176676, uint32_t(1)); }); }), Value(0.5)}; invoke(t176673, NM(234), SITE(116723), t176674, uint32_t(3)); }); })}; invoke(t176671, NM(233), SITE(116724), t176672, uint32_t(1)); }); }), Value(false)}; invoke(t176669, NM(82), SITE(116725), t176670, uint32_t(6)); }); });
}
} }
{ double e_78169 = 0.0;
for (; (e_78169 < 6.0); (e_78169 = (e_78169 + 1.0))) {
(void)({ const Value t176678[] = {K_78161, P14_78164, Value(((-17.0) + (e_78169 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_78166, Value((e_78169 * 3.0)))}; call(G.steam_3014, undefined, t176678, uint32_t(8)); });
} }
(void)({ const Value t176679 = P14_78164; ({ const Value t176680[] = {({ Arr* t176681 = array(3); t176681->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t176681->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t176681, ({ const Value t176682 = global(NM(154), SITE(116726)); ({ const Value t176683[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12917, "", 2, {}, 2))}; invoke(t176682, NM(100), SITE(116727), t176683, uint32_t(2)); }); })); Value{t176681}; }), ({ const Value t176684[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78165, undefined, t176684, uint32_t(1)); }), Value(1.3)}; invoke(t176679, NM(246), SITE(116728), t176680, uint32_t(3)); }); });
for (Walk t176685(listed({Value((-23.0)), Value(23.0)})); t176685.next();) { Value a2_78172 = t176685.now();
(void)({ const Value t176686[] = {K_78161, P14_78164, a2_78172, Value(2.2)}; call(G.lantern_3066, undefined, t176686, uint32_t(4)); });
}
(void)({ const Value t176687[] = {K_78161, P14_78164, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8609), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2971, undefined, t176687, uint32_t(9)); });
(void)({ const Value t176688 = P14_78164; ({ const Value t176689[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t176690[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78165, undefined, t176690, uint32_t(1)); }), Value(1.6)}; invoke(t176688, NM(246), SITE(116729), t176689, uint32_t(3)); }); });
if (less(({ const Value t176691[] = {K_78161}; call(G.eve3_2965, undefined, t176691, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176692[] = {K_78161, P14_78164, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2970, undefined, t176692, uint32_t(8)); });
}
(void)({ const Value t176693[] = {K_78161, get(i_78162, NM(77), SITE(116730)), Value((num(get(i_78162, NM(108), SITE(116731))) - 1.0)), Value(5.0), s2_78166, Value(34.0), made(SHAPE(165), {TX(8610), TX(8610)})}; call(G.crowd_3074, undefined, t176693, uint32_t(7)); });
return undefined;
}
// taxirank 98624
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value K_78738 = c[0]; Value q2_78739 = c[1]; Value T4_78740 = c[2]; 
Value P14_78741 = ({ const Value t178200[] = {K_78738, T4_78740}; call(G.at7_3111, undefined, t178200, uint32_t(2)); });
(void)({ const Value t178201[] = {K_78738, P14_78741, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3122, undefined, t178201, uint32_t(6)); });
(void)({ const Value t178202 = P14_78741; ({ const Value t178203[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t178205 = ({ const Value t178204[] = {K_78738}; call(G.near6_2238, undefined, t178204, uint32_t(1)); }); ({ const Value t178206[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t178205, undefined, t178206, uint32_t(1)); }); }), Value(1.4)}; invoke(t178202, NM(246), SITE(117568), t178203, uint32_t(3)); }); });
(void)({ const Value t178207 = P14_78741; ({ const Value t178208[] = {TX(8654), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t178210 = ({ const Value t178209[] = {K_78738}; call(G.near6_2238, undefined, t178209, uint32_t(1)); }); ({ const Value t178211[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t178210, undefined, t178211, uint32_t(1)); }); })}; invoke(t178207, NM(37), SITE(117569), t178208, uint32_t(5)); }); });
{ double e_78742 = 0.0;
for (; (e_78742 < 2.0); (e_78742 = (e_78742 + 1.0))) {
(void)({ const Value t178213[] = {K_78738, Value(({ double t178214 = (num(get(q2_78739, NM(77), SITE(117570))) - 2.0); (t178214 + (e_78742 * 5.0)); })), get(q2_78739, NM(108), SITE(117571)), TX(2309), Value(1.0), ({ Value t178215 = get(q2_78739, NM(110), SITE(117572)); add(t178215, Value(e_78742)); })}; call(G.park3_3075, undefined, t178213, uint32_t(6)); });
} }
(void)({ const Value t178216 = K_78738; ({ const Value t178217[] = {Value((num(get(q2_78739, NM(77), SITE(117573))) - 5.8)), Value((num(get(q2_78739, NM(108), SITE(117574))) - 0.2)), ({ Obj* t178218 = object(2); copyInto(t178218, ({ const Value t178219 = K_78738; ({ const Value t178220[] = {get(q2_78739, NM(110), SITE(117575))}; invoke(t178219, NM(353), SITE(117576), t178220, uint32_t(1)); }); })); t178218->put(NM(113), TX(59)); Value{t178218}; })}; invoke(t178216, NM(125), SITE(117577), t178217, uint32_t(3)); }); });
return undefined;
}
// potplants 98739
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value K_78819 = c[0]; Value q2_78820 = c[1]; Value T4_78821 = c[2]; 
Value P14_78822 = ({ const Value t178482[] = {K_78819, T4_78821}; call(G.at7_3111, undefined, t178482, uint32_t(2)); }); Value f3_78823 = ({ const Value t178483[] = {K_78819}; call(G.near6_2238, undefined, t178483, uint32_t(1)); }); double n3_78824 = 6.0; Value d_78825 = ({ const Value t178484[] = {K_78819}; call(G.dayOf2_2953, undefined, t178484, uint32_t(1)); });
(void)({ const Value t178485 = T4_78821; ({ const Value t178486[] = {get(T4_78821, NM(7), SITE(117719)), get(T4_78821, NM(8), SITE(117720)), Value(1.7)}; invoke(t178485, NM(315), SITE(117721), t178486, uint32_t(3)); }); });
{ double e_78826 = 0.0;
for (; (e_78826 < n3_78824); (e_78826 = (e_78826 + 1.0))) {
{
double a2_78827 = ((e_78826 - ((n3_78824 - 1.0) / 2.0)) * 0.55); double h4_78828 = (0.5 + (0.6 * num(({ const Value t178488[] = {get(q2_78820, NM(110), SITE(117722)), Value(e_78826)}; call(G.hash_226, undefined, t178488, uint32_t(2)); }))));
(void)({ const Value t178489 = P14_78822; ({ const Value t178490[] = {Value((a2_78827 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t178491[] = {({ Value t178494 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t178494, ({ const Value t178492[] = {({ Value t178493 = get(q2_78820, NM(110), SITE(117723)); add(t178493, Value(e_78826)); }), Value(3.0)}; call(G.mod2_3019, undefined, t178492, uint32_t(2)); })); })}; call(f3_78823, undefined, t178491, uint32_t(1)); })}; invoke(t178489, NM(82), SITE(117724), t178490, uint32_t(5)); }); });
(void)({ const Value t178495 = P14_78822; ({ const Value t178496[] = {({ const Value t178497[] = {({ Value t178498 = get(q2_78820, NM(110), SITE(117725)); add(t178498, Value(e_78826)); }), Value(a2_78827), Value((0.28 + (h4_78828 * 0.5))), Value(0.26), Value((h4_78828 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2255, undefined, t178497, uint32_t(7)); }), ({ const Value t178499[] = {({ Value t178500 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t178500, Jmod(e_78826, 3.0)); })}; call(f3_78823, undefined, t178499, uint32_t(1)); }), Value(less(get(P14_78822, NM(235), SITE(117726)), Value(12.0), 1))}; invoke(t178495, NM(245), SITE(117727), t178496, uint32_t(3)); }); });
if ((less(({ const Value t178501[] = {get(q2_78820, NM(110), SITE(117728)), Value(e_78826), Value(4.0)}; call(G.hash_226, undefined, t178501, uint32_t(3)); }), Value(0.6), 0) && less(get(K_78819, NM(332), SITE(117729)), Value(0.3), 0))) {
{ double k_78829 = 0.0;
for (; (k_78829 < 4.0); (k_78829 = (k_78829 + 1.0))) {
(void)({ const Value t178503 = P14_78822; ({ const Value t178504[] = {Value((a2_78827 + (0.28 * (num(({ const Value t178505[] = {get(q2_78820, NM(110), SITE(117730)), Value(e_78826), Value((k_78829 + 5.0))}; call(G.hash_226, undefined, t178505, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_78828 * (0.25 + (0.5 * num(({ const Value t178506[] = {get(q2_78820, NM(110), SITE(117731)), Value(e_78826), Value((k_78829 + 9.0))}; call(G.hash_226, undefined, t178506, uint32_t(3)); }))))))), Value(0.055), ({ const Value t178507[] = {((less(d_78825, Value(154.0), 1) && less(d_78825, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_78825, Value(200.0), 1) && less(d_78825, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t178508 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t178508, Jmod(k_78829, 3.0)); })))}; call(f3_78823, undefined, t178507, uint32_t(1)); }), Value(false)}; invoke(t178503, NM(231), SITE(117732), t178504, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// foxshrine 99062
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value K_79060 = c[0]; Value q2_79061 = c[1]; Value T4_79062 = c[2]; 
Value P14_79063 = ({ const Value t179192[] = {K_79060, T4_79062}; call(G.at7_3111, undefined, t179192, uint32_t(2)); });
(void)({ const Value t179193 = T4_79062; ({ const Value t179194[] = {get(T4_79062, NM(7), SITE(118140)), get(T4_79062, NM(8), SITE(118141)), Value(1.6)}; invoke(t179193, NM(315), SITE(118142), t179194, uint32_t(3)); }); });
{ double e_79065 = 3.0;
for (; (e_79065 >= 0.0); (e_79065 = (e_79065 - 1.0))) {
(void)({ const Value t179196[] = {K_79060, P14_79063, Value(((-0.9) + (e_79065 * 0.62))), Value((2.5 - (e_79065 * 0.14))), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t179196, uint32_t(6)); });
} }
(void)({ const Value t179197[] = {K_79060, P14_79063, Value(2.6), Value(1.0)}; call(G.foxes_3098, undefined, t179197, uint32_t(4)); });
Value f3_79064 = ({ const Value t179198[] = {K_79060}; call(G.near6_2238, undefined, t179198, uint32_t(1)); });
(void)({ const Value t179199 = P14_79063; ({ const Value t179200[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t179201[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_79064, undefined, t179201, uint32_t(1)); })}; invoke(t179199, NM(82), SITE(118143), t179200, uint32_t(5)); }); });
(void)({ const Value t179202 = P14_79063; ({ const Value t179203[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t179204[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_79064, undefined, t179204, uint32_t(1)); })}; invoke(t179202, NM(82), SITE(118144), t179203, uint32_t(5)); }); });
(void)({ const Value t179205 = P14_79063; ({ const Value t179206[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t179207[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_79064, undefined, t179207, uint32_t(1)); })}; invoke(t179205, NM(245), SITE(118145), t179206, uint32_t(2)); }); });
return undefined;
}
// lavender 99094
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value K_79082 = c[0]; Value q2_79083 = c[1]; Value T4_79084 = c[2]; 
(void)({ const Value t179248[] = {K_79082, q2_79083, T4_79084, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t179253 = ({ const Value t179249[] = {({ const Value t179250[] = {K_79082}; call(G.dayOf2_2953, undefined, t179250, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_225, undefined, t179249, uint32_t(3)); }); (num(t179253) * (1.0 - num(({ const Value t179251[] = {({ const Value t179252[] = {K_79082}; call(G.dayOf2_2953, undefined, t179252, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_225, undefined, t179251, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3132, undefined, t179248, uint32_t(6)); });
return undefined;
}
// open6 99638
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value w_79328 = c[0]; Value X_79329 = c[1]; 
if (!truthy(({ Value t179773; t179773 = ({ const Value t179774 = w_79328; if (t179774.none()) goto L179772; get(t179774, NM(74), SITE(118452)); }); L179772: t179773; }))) {
return Value(0.0);
}
Value m3_79330 = ({ const Value t179775 = G.VIEWS_3166; ({ const Value t179776[] = {w_79328}; invoke(t179775, NM(176), SITE(118453), t179776, uint32_t(1)); }); });
if (!truthy(m3_79330)) {
(void)({ const Value t179777 = G.VIEWS_3166; ({ const Value t179778[] = {w_79328, (m3_79330 = construct(global(NM(396), SITE(118454)), nullptr, uint32_t(0)))}; invoke(t179777, NM(179), SITE(118455), t179778, uint32_t(2)); }); });
}
double k_79331 = std::floor((num(X_79329) / 2000.0));
Value l_79332 = ({ const Value t179779 = m3_79330; ({ const Value t179780[] = {Value(k_79331)}; invoke(t179779, NM(176), SITE(118456), t179780, uint32_t(1)); }); });
if (!truthy(l_79332)) {
{
if (less(get(m3_79330, NM(177), SITE(118457)), Value(60.0), 1)) {
(void)({ const Value t179781 = m3_79330; invoke(t179781, NM(178), SITE(118458), nullptr, uint32_t(0)); });
}
(void)({ const Value t179782 = m3_79330; ({ const Value t179783[] = {Value(k_79331), (l_79332 = ({ const Value t179786 = ({ const Value t179784 = w_79328; ({ const Value t179785[] = {Value(((k_79331 * 2000.0) - 1100.0)), Value(((k_79331 * 2000.0) + 3100.0)), TX(41)}; invoke(t179784, NM(74), SITE(118459), t179785, uint32_t(3)); }); }); ({ const Value t179787[] = {Value(function(w13114, "", 1, {}, 2))}; invoke(t179786, NM(16), SITE(118460), t179787, uint32_t(1)); }); }))}; invoke(t179782, NM(179), SITE(118461), t179783, uint32_t(2)); }); });
}
}
double o_79333 = 0.0;
for (Walk t179788(l_79332); t179788.next();) { Value s2_79335 = t179788.now();
(void)(o_79333 = ({ double t179790 = o_79333; Jmax(t179790, (1.0 - num(({ const Value t179789[] = {Value(std::fabs((num(X_79329) - num(s2_79335)))), Value(330.0), Value(1050.0)}; call(G.ease_225, undefined, t179789, uint32_t(3)); })))); }));
}
return Value(o_79333);
}
// species 100275
Value w13142(const Call& c) { (void)c;     Value r_79417 = c[0]; 
return (less(r_79417, Value(0.34), 0) ? listed({TX(2293), Value(5.0), Value(10.0)}) : (less(r_79417, Value(0.66), 0) ? listed({TX(8547), Value(7.0), Value(13.0)}) : (less(r_79417, Value(0.92), 0) ? listed({TX(2330), Value(11.0), Value(20.0)}) : listed({TX(2254), Value(5.0), Value(9.0)}))));
}
// function 100777
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_79672 = c.fn->held_()[0]; const double n3_79674 = num(c.fn->held_()[1]); const double z_79673 = num(c.fn->held_()[2]); const Value q2_79671 = c.fn->held_()[3]; const double high4_79676 = num(c.fn->held_()[4]); const double k_79677 = num(c.fn->held_()[5]);  Value K_79680 = c[0]; 
(void)eraseName(c2_79672, NM(290));
Value land_79681 = get(K_79680, NM(78), SITE(118886)); Value keep4_79682 = get(land_79681, NM(898), SITE(118887)); Value slot_79683 = element(get(K_79680, NM(1368), SITE(118888)), n3_79674); double i0_79684 = Jround((num(get(K_79680, NM(77), SITE(118889))) / num(slot_79683))); Value id_79685 = ({ const Value t180368[] = {Value(512.0)}; construct(global(NM(1286), SITE(118890)), t180368, uint32_t(1)); }); Value v_79686 = ({ const Value t180370 = ({ const Value t180369[] = {Value(512.0)}; construct(global(NM(154), SITE(118891)), t180369, uint32_t(1)); }); ({ const Value t180371[] = {null}; invoke(t180370, NM(161), SITE(118892), t180371, uint32_t(1)); }); });
{ double i_79690 = (i0_79684 - 256.0);
for (; (i_79690 < (i0_79684 + 256.0)); (i_79690 = (i_79690 + 1.0))) {
(void)({ double t180374 = double(i32(i_79690) & i32(511.0)); ({ const double t180373 = i_79690; put(id_79685, Value(t180374), Value(t180373)); t180373; }); });
} }
Value H6_79687 = ({ const Value t180375 = land_79681; ({ const Value t180376[] = {get(K_79680, NM(77), SITE(118893)), Value(z_79673)}; invoke(t180375, NM(53), SITE(118894), t180376, uint32_t(2)); }); });
(void)({ const Value t180377 = made(SHAPE(1936), {get(K_79680, NM(77), SITE(118895)), H6_79687, get(q2_79671, NM(64), SITE(118896)), Value(high4_79676), Value((num(add(get(q2_79671, NM(919), SITE(118897)), Value(0.5))) / 4.0)), get(q2_79671, NM(356), SITE(118898))}); put(v_79686, Value(double(i32(i0_79684) & i32(511.0))), t180377); t180377; });
(void)({ const Value t180380 = ({ const Value t180378 = get(K_79680, NM(623), SITE(118899)); ({ const Value t180379[] = {Value(function(w13199, "", 0, {id_79685, v_79686}, 2))}; invoke(t180378, NM(16), SITE(118900), t180379, uint32_t(1)); }); }); set(land_79681, NM(898), t180380, SITE(118901)); t180380; });
Value x_79688 = ({ const Value t180381 = K_79680; ({ const Value t180382[] = {get(K_79680, NM(77), SITE(118902)), Value(z_79673)}; invoke(t180381, NM(296), SITE(118903), t180382, uint32_t(2)); }); }); Value y_79689 = add(({ const Value t180383 = K_79680; ({ const Value t180384[] = {H6_79687, Value(z_79673)}; invoke(t180383, NM(297), SITE(118904), t180384, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t180385 = c2_79672; ({ const Value t180386[] = {Value(k_79677), Value(0.0), Value(0.0), Value(k_79677), Value(({ double t180387 = (G.TREE_3196 / 2.0); (t180387 - (num(x_79688) * k_79677)); })), Value(({ double t180388 = (G.TREE_3196 * 0.97); (t180388 - (num(y_79689) * k_79677)); }))}; invoke(t180385, NM(1039), SITE(118905), t180386, uint32_t(6)); }); });
{ Finally fin_180389([&] {
(void)({ const Value t180390 = keep4_79682; set(land_79681, NM(898), t180390, SITE(118906)); t180390; });
});
{
(void)({ const Value t180391 = K_79680; ({ const Value t180392[] = {Value(n3_79674), Value(z_79673)}; invoke(t180391, NM(219), SITE(118907), t180392, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// function 103084
Value w13333(const Call& c) { (void)c;     Value q2_80426 = c[0]; 
return element(q2_80426, 2.0);
}
// ball 103125
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80459 = c[0]; Value y_80460 = c[1]; Value d_80461 = c[2]; Value r_80462 = c[3]; Value c2_80463 = c[4]; Value t181522 = c[5]; if (t181522.undef()) t181522 = Value(0.82); Value flat10_80464 = t181522; 
if (!truthy(get(self, NM(1701), SITE(119602)))) {
{
double a2_80467 = (std::sin(({ double t181523 = (num(X_80459) * 7.0); (t181523 + (num(y_80460) * 3.0)); })) * 0.5);
(void)({ const Value t181524 = self; ({ const Value t181525[] = {X_80459, y_80460, Value((num(r_80462) * 0.9)), d_80461, ({ const Value t181526[] = {c2_80463, Value(0.8)}; call(G.dim6_3307, undefined, t181526, uint32_t(2)); })}; invoke(t181524, NM(231), SITE(119603), t181525, uint32_t(5)); }); });
for (Walk t181527(listed({Value(0.2), Value(1.9), Value(3.3)})); t181527.next();) { Value t_80468 = t181527.now();
(void)({ const Value t181528 = self; ({ const Value t181529[] = {add(X_80459, Value(((std::cos(num(add(t_80468, Value(a2_80467)))) * num(r_80462)) * 0.55))), add(y_80460, Value((((std::sin(num(add(t_80468, Value(a2_80467)))) * num(r_80462)) * 0.5) * num(flat10_80464)))), Value((num(r_80462) * 0.52)), Value((num(d_80461) - 0.01)), ({ const Value t181530[] = {c2_80463, Value(0.88)}; call(G.dim6_3307, undefined, t181530, uint32_t(2)); })}; invoke(t181528, NM(231), SITE(119604), t181529, uint32_t(5)); }); });
}
(void)({ const Value t181531 = self; ({ const Value t181532[] = {add(X_80459, Value((num(r_80462) * 0.12))), add(y_80460, Value(((num(r_80462) * 0.34) * num(flat10_80464)))), Value((num(r_80462) * 0.5)), Value((num(d_80461) - 0.02)), ({ const Value t181533[] = {c2_80463, Value(1.1)}; call(G.dim6_3307, undefined, t181533, uint32_t(2)); })}; invoke(t181531, NM(231), SITE(119605), t181532, uint32_t(5)); }); });
return undefined;
}
}
Value R3_80465 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_80466 = 7.0;
{ double k_80469 = 0.0;
for (; (k_80469 < 3.0); (k_80469 = (k_80469 + 1.0))) {
{ double i_80470 = 0.0;
for (; (i_80470 < n3_80466); (i_80470 = (i_80470 + 1.0))) {
{
double a2_80471 = (((({ double t181536 = i_80470; (t181536 + (k_80469 * 0.5)); }) / n3_80466) * M_PI) * 2.0); double b_80472 = (a2_80471 + ((M_PI * 2.0) / n3_80466)); Value P14_80473 = Value(function(w13339, "P14", 2, {X_80459, r_80462, y_80460, flat10_80464, d_80461}, 2));
(void)({ const Value t181537 = self; ({ const Value t181538[] = {listed({({ const Value t181539[] = {element(R3_80465, k_80469), Value(a2_80471)}; call(P14_80473, undefined, t181539, uint32_t(2)); }), ({ const Value t181540[] = {element(R3_80465, k_80469), Value(b_80472)}; call(P14_80473, undefined, t181540, uint32_t(2)); }), ({ const Value t181541[] = {element(R3_80465, (k_80469 + 1.0)), Value(b_80472)}; call(P14_80473, undefined, t181541, uint32_t(2)); }), ({ const Value t181542[] = {element(R3_80465, (k_80469 + 1.0)), Value(a2_80471)}; call(P14_80473, undefined, t181542, uint32_t(2)); })}), ({ const Value t181543[] = {c2_80463, Value(({ Value t181545 = ({ Value t181544 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t181544, k_80469); }); (num(t181545) * (1.0 + (0.09 * std::sin(num(add(Value((i_80470 * 2.4)), X_80459)))))); }))}; call(G.dim6_3307, undefined, t181543, uint32_t(2)); }), Value(3.0), Value(((k_80469 == 2.0) ? 1.0 : 0.0))}; invoke(t181537, NM(644), SITE(119606), t181538, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// odds 103571
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K_80778 = c[0]; Value a2_80779 = c[1]; Value b_80780 = c[2]; 
Box* MAKE_80789 = box();
Value g_80781 = get(get(K_80778, NM(1746), SITE(119911)), NM(303), SITE(119912)); Value lime_80782 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_80783 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_80784 = add(get(K_80778, NM(77), SITE(119913)), Value(2.0));

MAKE_80789->v = made(SHAPE(1946), {Value(function(w13381, "straw", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13383, "tyres", 2, {lime_80782, K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13385, "drums", 2, {lime_80782, K_80778, g_80781, a2_80779, b_80780, S37_80784}, 2)), Value(function(w13387, "bags", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13389, "bamboo", 2, {K_80778, bam_80783, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13391, "rope", 2, {K_80778, lime_80782, a2_80779, b_80780, g_80781, S37_80784, bam_80783}, 2)), Value(function(w13393, "bricks", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2)), Value(function(w13395, "cloth", 2, {K_80778, a2_80779, b_80780, g_80781, S37_80784, bam_80783}, 2)), Value(function(w13397, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_80789), 0), K_80778, a2_80779, b_80780, g_80781, S37_80784}, 2))});
for (Walk t182232(({ const Value t182234[] = {get(K_80778, NM(77), SITE(119914))}; call(G.runs3_3318, undefined, t182234, uint32_t(1)); })); t182232.next();) { const Value t182233 = listOf(t182232.now()); Value A3_80903 = element(t182233, 0.0); Value B12_80904 = element(t182233, 1.0); Value kind3_80905 = element(t182233, 2.0);
if ((less(B12_80904, a2_80779, 1) && less(A3_80903, b_80780, 0))) {
(void)({ const Value t182235 = MAKE_80789->v; const Value t182236 = element(t182235, kind3_80905); ({ const Value t182237[] = {A3_80903, B12_80904}; call(t182236, t182235, t182237, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t182239 = ({ const Value t182238 = g_80781; !truthy(t182238) ? t182238 : Value(less(element(g_80781, 0.0), a2_80779, 3)); }); !truthy(t182239) ? t182239 : Value(less(element(g_80781, 0.0), b_80780, 0)); }))) {
for (Walk t182240(listed({Value((num(element(g_80781, 0.0)) - 0.1)), add(element(g_80781, 1.0), Value(0.1))})); t182240.next();) { Value X_80906 = t182240.now();
{
(void)f13379(X_80906, 0.3, 2.3, MISSING, K_80778, bam_80783);
(void)({ const Value t182241 = K_80778; ({ const Value t182242[] = {listed({listed({X_80906, Value(1.9), Value(0.28)}), listed({add(X_80906, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_80906, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_80906, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t182241, NM(644), SITE(119915), t182242, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 103652
Value w13394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0];  Value X_80880 = c[0]; Value i_80881 = c[1]; Value h4_80882 = c[2]; 
double top2_80883 = ({ double t182372 = (0.35 + (0.5 * std::fabs(std::sin((num(X_80880) * 0.9))))); (t182372 + (0.1 * num(({ const Value t182371[] = {Value(1.0)}; call(h4_80882, undefined, t182371, uint32_t(1)); })))); }); Value c2_80884 = ({ const Value t182373[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_80882, undefined, nullptr, uint32_t(0))))))}; call(G.dim6_3307, undefined, t182373, uint32_t(2)); });
(void)f13378(X_80880, add(X_80880, Value(1.5)), 0.1, 0.5, 0.0, top2_80883, c2_80884, Value(1.0), K_80778);
{ double y_80885 = 0.15;
for (; (y_80885 < (top2_80883 - 0.04)); (void)(y_80885 = (y_80885 + 0.16))) {
(void)({ const Value t182375 = K_80778; ({ const Value t182376[] = {X_80880, add(X_80880, Value(1.5)), Value(y_80885), Value((y_80885 + 0.02)), Value(0.085), ({ const Value t182377[] = {c2_80884, Value(0.7)}; call(G.dim6_3307, undefined, t182377, uint32_t(2)); })}; invoke(t182375, NM(341), SITE(119948), t182376, uint32_t(6)); }); });
} }
{ double e_80886 = 0.0;
for (; (e_80886 < 3.0); (e_80886 = (e_80886 + 1.0))) {
(void)({ const Value t182379 = K_80778; ({ const Value t182380[] = {({ Value t182381 = add(X_80880, Value(0.15)); add(t182381, Value((e_80886 * 0.5))); }), ({ Value t182382 = add(X_80880, Value(0.17)); add(t182382, Value((e_80886 * 0.5))); }), Value(0.0), Value(top2_80883), Value(0.085), ({ const Value t182383[] = {c2_80884, Value(0.74)}; call(G.dim6_3307, undefined, t182383, uint32_t(2)); })}; invoke(t182379, NM(341), SITE(119949), t182380, uint32_t(6)); }); });
} }
if (less(({ const Value t182384[] = {Value(2.0)}; call(h4_80882, undefined, t182384, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_80887 = 0.0;
for (; (e_80887 < 3.0); (e_80887 = (e_80887 + 1.0))) {
(void)({ const Value t182386 = K_80778; ({ const Value t182387[] = {({ Value t182388 = add(X_80880, Value(0.2)); add(t182388, Value((e_80887 * 0.3))); }), ({ Value t182389 = add(X_80880, Value(0.42)); add(t182389, Value((e_80887 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_80887))), ({ const Value t182390[] = {c2_80884, Value(1.1)}; call(G.dim6_3307, undefined, t182390, uint32_t(2)); })}; invoke(t182386, NM(82), SITE(119950), t182387, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 103670
Value w13398(const Call& c) { (void)c;   const Value B12_80899 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1];  Value X_80900 = c[0]; Value i_80901 = c[1]; Value h4_80902 = c[2]; 
if (less(add(X_80900, Value(7.0)), B12_80899, 0)) {
(void)({ const Value t182399 = K_80778; ({ const Value t182400[] = {add(X_80900, Value(0.8)), Value(0.9), (less(call(h4_80902, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t182399, NM(908), SITE(119954), t182400, uint32_t(3)); }); });
}
return undefined;
}
// h4 104147
Value w13424(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81073 = c.fn->held_()[0]; const Value s2_81072 = c.fn->held_()[1];  Value e_81090 = restArgs(c, 0); 
return ({ Arr* t183357 = array(4); t183357->push(Value(88.0)); t183357->push(n3_81073); t183357->push(add(s2_81072, Value(2.0))); spread(t183357, e_81090); const Value t183357r = call(G.hash_226, undefined, t183357->a, uint32_t(t183357->n)); keep(t183357); t183357r; });
}
// bay3 105163
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value d_81286 = c[0]; 
return ({ const Value t183834[] = {Value((66.0 - num(({ const Value t183835[] = {d_81286}; call(G.abs9_3356, undefined, t183835, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t183834, uint32_t(3)); });
}
// function 105947
Value w13557(const Call& c) { (void)c;     Value i_81715 = c[0]; 
return Value((equal(get(i_81715, NM(56), SITE(121326)), TX(40)) || (equal(get(i_81715, NM(56), SITE(121327)), TX(41)) && ({ Value t184562 = get(i_81715, NM(106), SITE(121328)); !equal(t184562, ({ 0.0; undefined; })); }))));
}
// function 106006
Value w13570(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81785 = c[0]; 
return f13567(f3_81785, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81755);
}
// hall 106082
Value w13589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81852 = c[0]; Value t_81853 = c[1]; Value h4_81854 = c[2]; Value a2_81855 = c[3]; Value b_81856 = c[4]; 
const Value t184754 = k_81852; needObject(t184754); Value sc_81857 = get(t184754, NM(1146), SITE(121409)); Value L3_81858 = get(t184754, NM(171), SITE(121410)); Value F6_81859 = get(t184754, NM(283), SITE(121411)); Value pt_81860 = get(t184754, NM(3137), SITE(121412)); Value band5_81861 = get(t184754, NM(568), SITE(121413)); Value across2_81862 = get(t184754, NM(116), SITE(121414)); Value line8_81863 = get(t184754, NM(48), SITE(121415)); Value fine_81864 = get(t184754, NM(832), SITE(121416)); Value out10_81865 = get(t184754, NM(924), SITE(121417)); Value W8_81866 = get(t184754, NM(770), SITE(121418)); Value w_81867 = get(self, NM(4), SITE(121419)); Value base10_81868 = ({ Value t184755 = G.STONE5_3388; element(t184755, get(h4_81854, NM(56), SITE(121420))); }); Value ends4_81869 = Value(array());
for (Walk t184756((truthy(fine_81864) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t184756.next();) { Value e_81875 = t184756.now();
(void)({ const Value t184757 = ends4_81869; ({ const Value t184758[] = {add(get(h4_81854, NM(95), SITE(121421)), e_81875), Value((num(get(h4_81854, NM(96), SITE(121422))) - num(e_81875)))}; invoke(t184757, NM(2), SITE(121423), t184758, uint32_t(2)); }); });
}
Value l_81870 = ({ const Value t184759[] = {a2_81855, b_81856, Value((truthy(fine_81864) ? 10.0 : 40.0)), ends4_81869}; call(line8_81863, undefined, t184759, uint32_t(4)); }); double last4_81871 = (num(get(h4_81854, NM(127), SITE(121424))) - 30.0); Value lats_81872 = ({ const Value t184762 = ({ const Value t184760 = G.LATS_3394; ({ const Value t184761[] = {Value(function(w13590, "", 1, {Value(last4_81871)}, 2))}; invoke(t184760, NM(52), SITE(121425), t184761, uint32_t(1)); }); }); ({ const Value t184763[] = {Value(last4_81871)}; invoke(t184762, NM(386), SITE(121426), t184763, uint32_t(1)); }); }); Value stops2_81873 = ({ const Value t184764 = get(out10_81865, NM(74), SITE(121427)); ({ const Value t184765[] = {Value(function(w13591, "", 1, {}, 2))}; invoke(t184764, NM(52), SITE(121428), t184765, uint32_t(1)); }); }); Value stopNear_81874 = Value(function(w13592, "stopNear", 1, {stops2_81873}, 2));
for (Walk t184766(listed({Value((-1.0)), Value(1.0)})); t184766.next();) { Value side7_81880 = t184766.now();
{
Value R3_81881 = ({ const Value t184767 = l_81870; ({ const Value t184768[] = {Value(function(w13594, "", 1, {lats_81872, h4_81854, F6_81859, side7_81880, self}, 2))}; invoke(t184767, NM(16), SITE(121429), t184768, uint32_t(1)); }); }); Value C5_81882 = ({ const Value t184769 = l_81870; ({ const Value t184770[] = {Value(function(w13596, "", 2, {lats_81872, R3_81881, l_81870, h4_81854, side7_81880, base10_81868}, 2))}; invoke(t184769, NM(16), SITE(121430), t184770, uint32_t(1)); }); });
{ double i_81895 = 0.0;
for (; ({ double t184772 = (i_81895 + 1.0); less(Value(t184772), lengthOf(l_81870, SITE(121431)), 0); }); (i_81895 = (i_81895 + 1.0))) {
{
Value f3_81896 = ({ const Value t184773[] = {element(l_81870, i_81895)}; call(F6_81859, undefined, t184773, uint32_t(1)); }); Value g_81897 = ({ const Value t184774[] = {element(l_81870, (i_81895 + 1.0))}; call(F6_81859, undefined, t184774, uint32_t(1)); });
{ double j_81901 = 0.0;
for (; ({ double t184776 = (j_81901 + 1.0); less(Value(t184776), lengthOf(lats_81872, SITE(121432)), 0); }); (j_81901 = (j_81901 + 1.0))) {
{
double o2_81902 = (num(side7_81880) * num(element(lats_81872, j_81901))); double q2_81903 = (num(side7_81880) * num(element(lats_81872, (j_81901 + 1.0))));
if ((((less(({ Value t184777 = element(R3_81881, i_81895); element(t184777, j_81901); }), Value((-1.0)), 0) && less(({ Value t184778 = element(R3_81881, (i_81895 + 1.0)); element(t184778, j_81901); }), Value((-1.0)), 0)) && less(({ Value t184779 = element(R3_81881, i_81895); element(t184779, (j_81901 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t184780 = element(R3_81881, (i_81895 + 1.0)); element(t184780, (j_81901 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_81904 = ({ const Value t184781[] = {f3_81896, Value(o2_81902), ({ Value t184782 = element(R3_81881, i_81895); element(t184782, j_81901); })}; call(pt_81860, undefined, t184781, uint32_t(3)); }); Value B12_81905 = ({ const Value t184783[] = {g_81897, Value(o2_81902), ({ Value t184784 = element(R3_81881, (i_81895 + 1.0)); element(t184784, j_81901); })}; call(pt_81860, undefined, t184783, uint32_t(3)); }); Value D9_81906 = ({ const Value t184785[] = {g_81897, Value(q2_81903), ({ Value t184786 = element(R3_81881, (i_81895 + 1.0)); element(t184786, (j_81901 + 1.0)); })}; call(pt_81860, undefined, t184785, uint32_t(3)); }); Value E2_81907 = ({ const Value t184787[] = {f3_81896, Value(q2_81903), ({ Value t184788 = element(R3_81881, i_81895); element(t184788, (j_81901 + 1.0)); })}; call(pt_81860, undefined, t184787, uint32_t(3)); }); Value wa_81909 = f13598(f3_81896, o2_81902, ({ Value t184789 = element(R3_81881, i_81895); element(t184789, j_81901); }), W8_81866); Value wb_81910 = f13598(g_81897, o2_81902, ({ Value t184790 = element(R3_81881, (i_81895 + 1.0)); element(t184790, j_81901); }), W8_81866); Value wc2_81911 = f13598(g_81897, q2_81903, ({ Value t184791 = element(R3_81881, (i_81895 + 1.0)); element(t184791, (j_81901 + 1.0)); }), W8_81866); Value wd_81912 = f13598(f3_81896, q2_81903, ({ Value t184792 = element(R3_81881, i_81895); element(t184792, (j_81901 + 1.0)); }), W8_81866);
(void)({ const Value t184793 = L3_81858; ({ Arr* t184794 = array(4); t184794->push(A3_81904); t184794->push(({ Value t184795 = element(C5_81882, i_81895); element(t184795, j_81901); })); t184794->push(Value(16.0)); spread(t184794, wa_81909); const Value t184794r = invoke(t184793, NM(448), SITE(121433), t184794->a, uint32_t(t184794->n)); keep(t184794); t184794r; }); });
(void)({ const Value t184796 = L3_81858; ({ Arr* t184797 = array(4); t184797->push(B12_81905); t184797->push(({ Value t184798 = element(C5_81882, (i_81895 + 1.0)); element(t184798, j_81901); })); t184797->push(Value(16.0)); spread(t184797, wb_81910); const Value t184797r = invoke(t184796, NM(448), SITE(121434), t184797->a, uint32_t(t184797->n)); keep(t184797); t184797r; }); });
(void)({ const Value t184799 = L3_81858; ({ Arr* t184800 = array(4); t184800->push(D9_81906); t184800->push(({ Value t184801 = element(C5_81882, (i_81895 + 1.0)); element(t184801, (j_81901 + 1.0)); })); t184800->push(Value(16.0)); spread(t184800, wc2_81911); const Value t184800r = invoke(t184799, NM(448), SITE(121435), t184800->a, uint32_t(t184800->n)); keep(t184800); t184800r; }); });
(void)({ const Value t184802 = L3_81858; ({ Arr* t184803 = array(4); t184803->push(A3_81904); t184803->push(({ Value t184804 = element(C5_81882, i_81895); element(t184804, j_81901); })); t184803->push(Value(16.0)); spread(t184803, wa_81909); const Value t184803r = invoke(t184802, NM(448), SITE(121436), t184803->a, uint32_t(t184803->n)); keep(t184803); t184803r; }); });
(void)({ const Value t184805 = L3_81858; ({ Arr* t184806 = array(4); t184806->push(D9_81906); t184806->push(({ Value t184807 = element(C5_81882, (i_81895 + 1.0)); element(t184807, (j_81901 + 1.0)); })); t184806->push(Value(16.0)); spread(t184806, wc2_81911); const Value t184806r = invoke(t184805, NM(448), SITE(121437), t184806->a, uint32_t(t184806->n)); keep(t184806); t184806r; }); });
(void)({ const Value t184808 = L3_81858; ({ Arr* t184809 = array(4); t184809->push(E2_81907); t184809->push(({ Value t184810 = element(C5_81882, i_81895); element(t184810, (j_81901 + 1.0)); })); t184809->push(Value(16.0)); spread(t184809, wd_81912); const Value t184809r = invoke(t184808, NM(448), SITE(121438), t184809->a, uint32_t(t184809->n)); keep(t184809); t184809r; }); });
}
} }
double o_81898 = (num(side7_81880) * last4_81871); Value r0_81899 = ({ const Value t184811 = element(R3_81881, i_81895); ({ const Value t184812[] = {Value((-1.0))}; invoke(t184811, NM(53), SITE(121439), t184812, uint32_t(1)); }); }); Value r12_81900 = ({ const Value t184813 = element(R3_81881, (i_81895 + 1.0)); ({ const Value t184814[] = {Value((-1.0))}; invoke(t184813, NM(53), SITE(121440), t184814, uint32_t(1)); }); });
if ((less(r0_81899, Value(0.0), 1) || less(r12_81900, Value(0.0), 1))) {
{ double e_81917 = 0.0;
for (; (e_81917 < 3.0); (e_81917 = (e_81917 + 1.0))) {
{
double u0_81918 = (e_81917 / 3.0); double u1_81919 = ((e_81917 + 1.0) / 3.0); Value q2_81921 = ({ const Value t184816[] = {base10_81868, Value((0.62 + (0.12 * e_81917)))}; call(G.dim7_3384, undefined, t184816, uint32_t(2)); });
(void)({ const Value t184817 = L3_81858; ({ const Value t184818[] = {({ const Value t184819[] = {f3_81896, Value(o_81898), f13599(r0_81899, u0_81918)}; call(pt_81860, undefined, t184819, uint32_t(3)); }), ({ const Value t184820[] = {g_81897, Value(o_81898), f13599(r12_81900, u0_81918)}; call(pt_81860, undefined, t184820, uint32_t(3)); }), ({ const Value t184821[] = {g_81897, Value(o_81898), f13599(r12_81900, u1_81919)}; call(pt_81860, undefined, t184821, uint32_t(3)); }), ({ const Value t184822[] = {f3_81896, Value(o_81898), f13599(r0_81899, u1_81919)}; call(pt_81860, undefined, t184822, uint32_t(3)); }), q2_81921, Value(16.0), ({ const Value t184823[] = {f3_81896, f13599(r0_81899, u0_81918)}; call(W8_81866, undefined, t184823, uint32_t(2)); }), ({ const Value t184824[] = {g_81897, f13599(r12_81900, u0_81918)}; call(W8_81866, undefined, t184824, uint32_t(2)); }), ({ const Value t184825[] = {g_81897, f13599(r12_81900, u1_81919)}; call(W8_81866, undefined, t184825, uint32_t(2)); }), ({ const Value t184826[] = {f3_81896, f13599(r0_81899, u1_81919)}; call(W8_81866, undefined, t184826, uint32_t(2)); })}; invoke(t184817, NM(1626), SITE(121441), t184818, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t184827(listed({get(h4_81854, NM(95), SITE(121442)), get(h4_81854, NM(96), SITE(121443))})); t184827.next();) { Value s2_81924 = t184827.now();
if ((less(s2_81924, get(k_81852, NM(3138), SITE(121444)), 3) && less(s2_81924, get(k_81852, NM(3139), SITE(121445)), 0))) {
{
Value f3_81925 = ({ const Value t184828[] = {s2_81924}; call(F6_81859, undefined, t184828, uint32_t(1)); }); Value P14_81926 = ({ const Value t184829 = _Moon_81551->v; ({ const Value t184830[] = {f3_81925}; invoke(t184829, NM(3141), SITE(121446), t184830, uint32_t(1)); }); }); Value O2_81927 = ({ const Value t184836 = ({ Arr* t184831 = array(18); t184831->push(Value((-80.0))); t184831->push(Value((-60.0))); t184831->push(Value((-45.0))); t184831->push(Value((-34.0))); t184831->push(Value((-26.0))); t184831->push(Value((-19.0))); t184831->push(Value((-14.0))); t184831->push(Value((-10.5))); spread(t184831, ({ const Value t184834 = ({ const Value t184832 = P14_81926; ({ const Value t184833[] = {Value(1.0)}; invoke(t184832, NM(211), SITE(121447), t184833, uint32_t(1)); }); }); ({ const Value t184835[] = {Value(function(w13600, "", 1, {}, 2))}; invoke(t184834, NM(16), SITE(121448), t184835, uint32_t(1)); }); })); t184831->push(Value(6.5)); t184831->push(Value(10.5)); t184831->push(Value(14.0)); t184831->push(Value(19.0)); t184831->push(Value(26.0)); t184831->push(Value(34.0)); t184831->push(Value(45.0)); t184831->push(Value(60.0)); t184831->push(Value(80.0)); Value{t184831}; }); ({ const Value t184837[] = {Value(function(w13601, "", 2, {}, 2))}; invoke(t184836, NM(67), SITE(121449), t184837, uint32_t(1)); }); });
{ double i_81937 = 0.0;
for (; ({ double t184839 = (i_81937 + 1.0); less(Value(t184839), lengthOf(O2_81927, SITE(121450)), 0); }); (i_81937 = (i_81937 + 1.0))) {
{
Value p_81938 = element(O2_81927, i_81937); Value q2_81939 = element(O2_81927, (i_81937 + 1.0));
if (((num(q2_81939) - num(p_81938)) < 0.005)) {
continue;
}
double m3_81940 = (num(add(p_81938, q2_81939)) / 2.0); bool inn_81941 = (less(Value(m3_81940), element(element(P14_81926, 0.0), 0.0), 1) && less(Value(m3_81940), element(({ const Value t184840 = P14_81926; ({ const Value t184841[] = {Value((-1.0))}; invoke(t184840, NM(53), SITE(121451), t184841, uint32_t(1)); }); }), 0.0), 0)); Value y02_81942 = (inn_81941 ? f13602(add(p_81938, Value(0.001)), P14_81926) : Value((-0.4))); Value y12_81943 = (inn_81941 ? f13602(Value((num(q2_81939) - 0.001)), P14_81926) : Value((-0.4)));
double T03_81944 = Jmax(num(y02_81942), num(add(({ const Value t184842 = self; ({ const Value t184843[] = {h4_81854, f3_81925, p_81938}; invoke(t184842, NM(249), SITE(121452), t184843, uint32_t(3)); }); }), Value(0.5)))); double T1_81945 = Jmax(num(y12_81943), num(add(({ const Value t184844 = self; ({ const Value t184845[] = {h4_81854, f3_81925, q2_81939}; invoke(t184844, NM(249), SITE(121453), t184845, uint32_t(3)); }); }), Value(0.5)))); double into2_81946 = (equal(s2_81924, get(h4_81854, NM(95), SITE(121454))) ? 1.0 : (-1.0)); double N8_81948 = ((({ double t184846 = (T03_81944 - num(y02_81942)); Jmax(t184846, (T1_81945 - num(y12_81943))); }) > 6.0) ? (truthy(fine_81864) ? 6.0 : 2.0) : 1.0);
{ double e_81956 = 0.0;
for (; (e_81956 < N8_81948); (e_81956 = (e_81956 + 1.0))) {
{
Value A3_81957 = f13603(p_81938, y02_81942, T03_81944, (e_81956 / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value B12_81958 = f13603(q2_81939, y12_81943, T1_81945, (e_81956 / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value C5_81959 = f13603(q2_81939, y12_81943, T1_81945, ((e_81956 + 1.0) / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value D9_81960 = f13603(p_81938, y02_81942, T03_81944, ((e_81956 + 1.0) / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value sh3_81961 = ({ const Value t184848[] = {Value(({ double t184856 = (0.74 + ((0.05 * ({ double t184852 = ({ double t184851 = ({ Value t184850 = ({ Value t184849 = element(B12_81958, 2.0); add(t184849, element(C5_81959, 2.0)); }); (num(t184850) - num(element(A3_81957, 2.0))); }); (t184851 - num(element(D9_81960, 2.0))); }); (t184852 / Jmax(1.5, (num(q2_81939) - num(p_81938)))); })) * 2.0)); (t184856 + ((0.1 * ({ double t184855 = ({ Value t184854 = ({ Value t184853 = element(A3_81957, 2.0); add(t184853, element(B12_81958, 2.0)); }); (num(t184854) - num(element(C5_81959, 2.0))); }); (t184855 - num(element(D9_81960, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_222, undefined, t184848, uint32_t(3)); });
(void)({ const Value t184857 = L3_81858; ({ const Value t184858[] = {element(A3_81957, 0.0), element(B12_81958, 0.0), element(C5_81959, 0.0), element(D9_81960, 0.0), ({ const Value t184859[] = {base10_81868, sh3_81961}; call(G.dim7_3384, undefined, t184859, uint32_t(2)); }), Value(16.0), element(A3_81957, 1.0), element(B12_81958, 1.0), element(C5_81959, 1.0), element(D9_81960, 1.0)}; invoke(t184857, NM(1626), SITE(121455), t184858, uint32_t(10)); }); });
}
} }
}
} }
double d_81929 = (equal(s2_81924, get(h4_81854, NM(95), SITE(121456))) ? 0.6 : (-0.6)); Value g_81930 = ({ const Value t184860[] = {add(s2_81924, Value(d_81929))}; call(F6_81859, undefined, t184860, uint32_t(1)); });
{ double i_81965 = 0.0;
for (; ({ double t184862 = (i_81965 + 1.0); less(Value(t184862), lengthOf(P14_81926, SITE(121457)), 0); }); (i_81965 = (i_81965 + 1.0))) {
{
(void)({ const Value t184863 = L3_81858; ({ const Value t184864[] = {({ Arr* t184865 = array(2); t184865->push(g_81930); spread(t184865, element(P14_81926, i_81965)); const Value t184865r = call(pt_81860, undefined, t184865->a, uint32_t(t184865->n)); keep(t184865); t184865r; }), ({ Arr* t184866 = array(2); t184866->push(g_81930); spread(t184866, element(P14_81926, (i_81965 + 1.0))); const Value t184866r = call(pt_81860, undefined, t184866->a, uint32_t(t184866->n)); keep(t184866); t184866r; }), ({ Arr* t184867 = array(2); t184867->push(g_81930); spread(t184867, ({ Value t184868 = element(P14_81926, (i_81965 + 1.0)); f13604(t184868, (i_81965 + 1.0), P14_81926); })); const Value t184867r = call(pt_81860, undefined, t184867->a, uint32_t(t184867->n)); keep(t184867); t184867r; }), ({ Arr* t184869 = array(2); t184869->push(g_81930); spread(t184869, ({ Value t184870 = element(P14_81926, i_81965); f13604(t184870, i_81965, P14_81926); })); const Value t184869r = call(pt_81860, undefined, t184869->a, uint32_t(t184869->n)); keep(t184869); t184869r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t184863, NM(1626), SITE(121458), t184864, uint32_t(6)); }); });
(void)({ const Value t184871 = L3_81858; ({ const Value t184872[] = {({ Arr* t184873 = array(2); t184873->push(g_81930); spread(t184873, element(P14_81926, i_81965)); const Value t184873r = call(pt_81860, undefined, t184873->a, uint32_t(t184873->n)); keep(t184873); t184873r; }), ({ Arr* t184874 = array(2); t184874->push(g_81930); spread(t184874, element(P14_81926, (i_81965 + 1.0))); const Value t184874r = call(pt_81860, undefined, t184874->a, uint32_t(t184874->n)); keep(t184874); t184874r; }), ({ Arr* t184875 = array(2); t184875->push(f3_81925); spread(t184875, element(P14_81926, (i_81965 + 1.0))); const Value t184875r = call(pt_81860, undefined, t184875->a, uint32_t(t184875->n)); keep(t184875); t184875r; }), ({ Arr* t184876 = array(2); t184876->push(f3_81925); spread(t184876, element(P14_81926, i_81965)); const Value t184876r = call(pt_81860, undefined, t184876->a, uint32_t(t184876->n)); keep(t184876); t184876r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t184871, NM(1626), SITE(121459), t184872, uint32_t(6)); }); });
(void)({ const Value t184877 = L3_81858; ({ const Value t184878[] = {({ Arr* t184879 = array(2); t184879->push(g_81930); spread(t184879, ({ Value t184880 = element(P14_81926, i_81965); f13604(t184880, i_81965, P14_81926); })); const Value t184879r = call(pt_81860, undefined, t184879->a, uint32_t(t184879->n)); keep(t184879); t184879r; }), ({ Arr* t184881 = array(2); t184881->push(g_81930); spread(t184881, ({ Value t184882 = element(P14_81926, (i_81965 + 1.0)); f13604(t184882, (i_81965 + 1.0), P14_81926); })); const Value t184881r = call(pt_81860, undefined, t184881->a, uint32_t(t184881->n)); keep(t184881); t184881r; }), ({ Arr* t184883 = array(2); t184883->push(f3_81925); spread(t184883, ({ Value t184884 = element(P14_81926, (i_81965 + 1.0)); f13604(t184884, (i_81965 + 1.0), P14_81926); })); const Value t184883r = call(pt_81860, undefined, t184883->a, uint32_t(t184883->n)); keep(t184883); t184883r; }), ({ Arr* t184885 = array(2); t184885->push(f3_81925); spread(t184885, ({ Value t184886 = element(P14_81926, i_81965); f13604(t184886, i_81965, P14_81926); })); const Value t184885r = call(pt_81860, undefined, t184885->a, uint32_t(t184885->n)); keep(t184885); t184885r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t184877, NM(1626), SITE(121460), t184878, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t184887 = self; ({ const Value t184888[] = {k_81852, l_81870, ({ const Value t184889[] = {made(SHAPE(1634), {w_81867}), ({ const Value t184890[] = {w_81867, h4_81854, Value((-1.0))}; call(G.place32_2782, undefined, t184890, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t184889, uint32_t(2)); }), ({ Value t184891 = G.FLOOR_3392; element(t184891, get(h4_81854, NM(56), SITE(121461))); }), get(h4_81854, NM(127), SITE(121462)), Value(8.0), stopNear_81874}; invoke(t184887, NM(364), SITE(121463), t184888, uint32_t(7)); }); });
(void)({ const Value t184892 = self; ({ const Value t184893[] = {k_81852, h4_81854, a2_81855, b_81856, Value(8.0), stopNear_81874}; invoke(t184892, NM(3142), SITE(121464), t184893, uint32_t(6)); }); });
for (Walk t184894(listed({Value((-1.0)), Value(1.0)})); t184894.next();) { Value side7_81966 = t184894.now();
for (Walk t184895(({ Value t184897 = G.LAMPS4_3393; element(t184897, get(h4_81854, NM(56), SITE(121465))); })); t184895.next();) { const Value t184896 = listOf(t184895.now()); Value z_81967 = element(t184896, 0.0); Value cell3_81968 = element(t184896, 1.0); Value part_81969 = element(t184896, 2.0);
{
Value Q2_81970 = ({ const Value t184898[] = {w_81867, h4_81854, side7_81966}; call(G.place32_2782, undefined, t184898, uint32_t(3)); });
{ double i_81971 = (std::floor((num(a2_81855) / num(cell3_81968))) - 1.0);
for (; less(Value((i_81971 * num(cell3_81968))), b_81856, 0); (i_81971 = (i_81971 + 1.0))) {
{
double s0_81972 = ({ double t184900 = (i_81971 * num(cell3_81968)); (t184900 + Jmod((num(z_81967) * 7.0), num(cell3_81968))); }); double s1_81973 = (s0_81972 + (num(cell3_81968) * num(part_81969)));
if (((less(Value(s0_81972), a2_81855, 0) || less(Value(s0_81972), b_81856, 3)) || less(Value(s1_81973), get(h4_81854, NM(96), SITE(121466)), 1))) {
continue;
}
Value f3_81974 = ({ const Value t184901[] = {Value(s0_81972)}; call(F6_81859, undefined, t184901, uint32_t(1)); }); Value g_81975 = ({ const Value t184902[] = {Value(s1_81973)}; call(F6_81859, undefined, t184902, uint32_t(1)); }); Value m3_81976 = ({ const Value t184903[] = {Value(((s0_81972 + s1_81973) / 2.0))}; call(F6_81859, undefined, t184903, uint32_t(1)); }); Value o_81977 = Value(function(w13605, "o", 1, {side7_81966, z_81967, self}, 2)); double R3_81978 = (({ Value t184913 = ({ const Value t184904 = self; ({ const Value t184905[] = {h4_81854, f3_81974, ({ const Value t184906[] = {f3_81974}; call(o_81977, undefined, t184906, uint32_t(1)); })}; invoke(t184904, NM(249), SITE(121467), t184905, uint32_t(3)); }); }); Value t184914 = ({ const Value t184907 = self; ({ const Value t184908[] = {h4_81854, g_81975, ({ const Value t184909[] = {g_81975}; call(o_81977, undefined, t184909, uint32_t(1)); })}; invoke(t184907, NM(249), SITE(121468), t184908, uint32_t(3)); }); }); Jmin(Jmin(num(t184913), num(t184914)), num(({ const Value t184910 = self; ({ const Value t184911[] = {h4_81854, m3_81976, ({ const Value t184912[] = {m3_81976}; call(o_81977, undefined, t184912, uint32_t(1)); })}; invoke(t184910, NM(249), SITE(121469), t184911, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_81978 < 24.0)) {
continue;
}
(void)({ Q2_81970; undefined; });
double wd_81979 = (1.5 + (num(z_81967) * 0.004)); double dn_81980 = 0.5; Value A3_81982 = f13606(f3_81974, pt_81860, o_81977, R3_81978); Value B12_81983 = f13606(g_81975, pt_81860, o_81977, R3_81978);
(void)({ const Value t184915 = L3_81858; ({ const Value t184916[] = {({ const Value t184917[] = {Value((-wd_81979)), Value(0.0)}; call(A3_81982, undefined, t184917, uint32_t(2)); }), ({ const Value t184918[] = {Value(wd_81979), Value(0.0)}; call(A3_81982, undefined, t184918, uint32_t(2)); }), ({ const Value t184919[] = {Value(wd_81979), Value(0.0)}; call(B12_81983, undefined, t184919, uint32_t(2)); }), ({ const Value t184920[] = {Value((-wd_81979)), Value(0.0)}; call(B12_81983, undefined, t184920, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t184915, NM(1626), SITE(121470), t184916, uint32_t(6)); }); });
(void)({ const Value t184921 = L3_81858; ({ const Value t184922[] = {({ const Value t184923[] = {Value((-wd_81979)), Value(0.0)}; call(A3_81982, undefined, t184923, uint32_t(2)); }), ({ const Value t184924[] = {Value(wd_81979), Value(0.0)}; call(A3_81982, undefined, t184924, uint32_t(2)); }), ({ const Value t184925[] = {Value(wd_81979), Value(dn_81980)}; call(A3_81982, undefined, t184925, uint32_t(2)); }), ({ const Value t184926[] = {Value((-wd_81979)), Value(dn_81980)}; call(A3_81982, undefined, t184926, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t184921, NM(1626), SITE(121471), t184922, uint32_t(6)); }); });
for (Walk t184927(listed({Value((-1.0)), Value(1.0)})); t184927.next();) { Value e_81991 = t184927.now();
(void)({ const Value t184928 = L3_81858; ({ const Value t184929[] = {({ const Value t184930[] = {Value((num(e_81991) * wd_81979)), Value(0.0)}; call(A3_81982, undefined, t184930, uint32_t(2)); }), ({ const Value t184931[] = {Value((num(e_81991) * wd_81979)), Value(0.0)}; call(B12_81983, undefined, t184931, uint32_t(2)); }), ({ const Value t184932[] = {Value((num(e_81991) * wd_81979)), Value(dn_81980)}; call(B12_81983, undefined, t184932, uint32_t(2)); }), ({ const Value t184933[] = {Value((num(e_81991) * wd_81979)), Value(dn_81980)}; call(A3_81982, undefined, t184933, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t184928, NM(1626), SITE(121472), t184929, uint32_t(6)); }); });
}
(void)({ const Value t184934 = L3_81858; ({ const Value t184935[] = {({ const Value t184936[] = {Value(((-wd_81979) - 0.5)), Value(dn_81980)}; call(A3_81982, undefined, t184936, uint32_t(2)); }), ({ const Value t184937[] = {Value((wd_81979 + 0.5)), Value(dn_81980)}; call(A3_81982, undefined, t184937, uint32_t(2)); }), ({ const Value t184938[] = {Value((wd_81979 + 0.5)), Value(dn_81980)}; call(B12_81983, undefined, t184938, uint32_t(2)); }), ({ const Value t184939[] = {Value(((-wd_81979) - 0.5)), Value(dn_81980)}; call(B12_81983, undefined, t184939, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184934, NM(1626), SITE(121473), t184935, uint32_t(6)); }); });
for (Walk t184940(listed({listed({f3_81974, Value(0.0)}), listed({g_81975, Value(0.0)})})); t184940.next();) { const Value t184941 = listOf(t184940.now()); Value q2_81992 = element(t184941, 0.0); Value e_81993 = element(t184941, 1.0);
(void)({ const Value t184942 = L3_81858; ({ const Value t184943[] = {({ const Value t184944[] = {q2_81992, Value((num(({ const Value t184945[] = {q2_81992}; call(o_81977, undefined, t184945, uint32_t(1)); })) - 0.15)), Value(R3_81978)}; call(pt_81860, undefined, t184944, uint32_t(3)); }), ({ const Value t184946[] = {q2_81992, add(({ const Value t184947[] = {q2_81992}; call(o_81977, undefined, t184947, uint32_t(1)); }), Value(0.15)), Value(R3_81978)}; call(pt_81860, undefined, t184946, uint32_t(3)); }), ({ const Value t184948[] = {q2_81992, add(({ const Value t184949[] = {q2_81992}; call(o_81977, undefined, t184949, uint32_t(1)); }), Value(0.15)), Value((R3_81978 + 12.0))}; call(pt_81860, undefined, t184948, uint32_t(3)); }), ({ const Value t184950[] = {q2_81992, Value((num(({ const Value t184951[] = {q2_81992}; call(o_81977, undefined, t184951, uint32_t(1)); })) - 0.15)), Value((R3_81978 + 12.0))}; call(pt_81860, undefined, t184950, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184942, NM(1626), SITE(121474), t184943, uint32_t(6)); }); });
}
double D9_81984 = (26.0 + (num(z_81967) * 0.06)); Value col_81985 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_81986 = (D9_81984 * 0.24);
(void)({ const Value t184952 = self; ({ const Value t184953[] = {({ const Value t184954[] = {Value(0.0), Value(0.0)}; call(A3_81982, undefined, t184954, uint32_t(2)); }), ({ const Value t184955[] = {Value(0.0), Value(0.0)}; call(B12_81983, undefined, t184955, uint32_t(2)); }), ({ const Value t184956 = f13606(g_81975, pt_81860, o_81977, R3_81978); ({ const Value t184957[] = {Value(0.0), Value((-D9_81984))}; call(t184956, undefined, t184957, uint32_t(2)); }); }), ({ const Value t184958 = f13606(f3_81974, pt_81860, o_81977, R3_81978); ({ const Value t184959[] = {Value(0.0), Value((-D9_81984))}; call(t184958, undefined, t184959, uint32_t(2)); }); }), col_81985, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t184952, NM(836), SITE(121475), t184953, uint32_t(9)); }); });
for (Walk t184960(listed({A3_81982, B12_81983})); t184960.next();) { Value q2_81994 = t184960.now();
(void)({ const Value t184961 = self; ({ const Value t184962[] = {({ const Value t184963[] = {Value((-wd_81979)), Value(0.0)}; call(q2_81994, undefined, t184963, uint32_t(2)); }), ({ const Value t184964[] = {Value(wd_81979), Value(0.0)}; call(q2_81994, undefined, t184964, uint32_t(2)); }), ({ const Value t184965[] = {Value((wd_81979 + X_81986)), Value((-D9_81984))}; call(q2_81994, undefined, t184965, uint32_t(2)); }), ({ const Value t184966[] = {Value(((-wd_81979) - X_81986)), Value((-D9_81984))}; call(q2_81994, undefined, t184966, uint32_t(2)); }), col_81985, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t184961, NM(836), SITE(121476), t184962, uint32_t(9)); }); });
}
if (truthy(fine_81864)) {
(void)({ const Value t184967 = get(out10_81865, NM(258), SITE(121477)); ({ const Value t184968[] = {made(SHAPE(576), {({ const Value t184969 = f13606(m3_81976, pt_81860, o_81977, R3_81978); ({ const Value t184970[] = {Value(0.0), Value((-1.0))}; call(t184969, undefined, t184970, uint32_t(2)); }); }), Value((13.0 + (num(z_81967) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t184967, NM(2), SITE(121478), t184968, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t184971 = self; ({ const Value t184972[] = {k_81852, h4_81854, l_81870, a2_81855, b_81856, Value(11.0)}; invoke(t184971, NM(94), SITE(121479), t184972, uint32_t(6)); }); });
return undefined;
}
// u 106213
double f13624(Value v_82066, double x_82064, Value e_82063) { 
return (x_82064 + (({ Value t185115 = add(v_82066, Value(6.0)); (num(t185115) * num(get(e_82063, NM(770), SITE(121554)))); }) / 12.0));
}
// function 106281
Value w13633(const Call& c) { (void)c;     Value q3_82164 = c[0]; 
return listed({Value((num(get(q3_82164, NM(95), SITE(121630))) - 0.3)), get(q3_82164, NM(95), SITE(121631)), get(q3_82164, NM(96), SITE(121632)), add(get(q3_82164, NM(96), SITE(121633)), Value(0.3))});
}
// function 110188
Value w13931(const Call& c) { (void)c;   const Value X_83380 = c.fn->held_()[0];  Value K_83381 = c[0]; 
return f3443(K_83381, X_83380, 880.0);
}
// function 110261
Value w13933(const Call& c) { (void)c;     Value q2_83384 = c[0]; 
return Value((truthy(get(q2_83384, NM(3033), SITE(123188))) ? 1.0 : 0.0));
}
// function 110424
Value w13944(const Call& c) { (void)c;   const Value stamps_83421 = c.fn->held_()[0];  Value K_83423 = c[0]; 
(void)({ const Value t187398 = get(K_83423, NM(78), SITE(123303)); set(stamps_83421, NM(78), t187398, SITE(123304)); t187398; });
(void)({ const Value t187399 = get(K_83423, NM(275), SITE(123305)); set(stamps_83421, NM(3089), t187399, SITE(123306)); t187399; });
return Value(1.0);
}
// right 110536
Value w13958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83464 = c[0]; Value z_83465 = c[1]; 
Value h4_83466 = ({ const Value t187534 = self; ({ const Value t187535[] = {X_83464, z_83465}; invoke(t187534, NM(3176), SITE(123423), t187535, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123425)), NM(92), SITE(123426))) ? ({ const Value t187536 = self; ({ const Value t187537[] = {X_83464, Value((num(z_83465) - 45.0)), h4_83466}; invoke(t187536, NM(3173), SITE(123424), t187537, uint32_t(3)); }); }) : h4_83466);
}
// function 110892
Value w14020(const Call& c) { (void)c;     Value v_83832 = c[0]; 
return Value((num(v_83832) * 0.94));
}
// function 111016
Value w14060(const Call& c) { (void)c;     Value i_83938 = c[0]; 
return Value((equal(get(i_83938, NM(56), SITE(124361)), TX(52)) && !truthy(get(i_83938, NM(94), SITE(124362)))));
}
// function 111334
Value w14127(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0];  Value q3_84325 = c[0]; 
return Value((less(X_84298, add(get(q3_84325, NM(77), SITE(124907)), Value(60.0)), 1) && less(X_84298, Value((num(get(q3_84325, NM(75), SITE(124908))) - 60.0)), 0)));
}
// quad2 111904
Value f14202(Value L3_84857, Value a2_84858, Value b_84859, Value y02_84860, Value y12_84861, double ua_84862, double ub_84863, Value c2_84832) { 
double va_84864 = ({ double t190331 = (num(get(c2_84832, NM(225), SITE(126256))) - num(y02_84860)); (t190331 / ({ Value t190330 = get(c2_84832, NM(225), SITE(126257)); (num(t190330) - num(get(c2_84832, NM(224), SITE(126258)))); })); }); double vb_84865 = ({ double t190333 = (num(get(c2_84832, NM(225), SITE(126259))) - num(y12_84861)); (t190333 / ({ Value t190332 = get(c2_84832, NM(225), SITE(126260)); (num(t190332) - num(get(c2_84832, NM(224), SITE(126261)))); })); });
(void)({ const Value t190334 = L3_84857; ({ const Value t190335[] = {element(a2_84858, 0.0), add(element(a2_84858, 2.0), y02_84860), element(a2_84858, 1.0), Value(ua_84862), Value(va_84864), element(b_84859, 0.0), add(element(b_84859, 2.0), y02_84860), element(b_84859, 1.0), Value(ub_84863), Value(va_84864), element(b_84859, 0.0), add(element(b_84859, 2.0), y12_84861), element(b_84859, 1.0), Value(ub_84863), Value(vb_84865), element(a2_84858, 0.0), add(element(a2_84858, 2.0), y02_84860), element(a2_84858, 1.0), Value(ua_84862), Value(va_84864), element(b_84859, 0.0), add(element(b_84859, 2.0), y12_84861), element(b_84859, 1.0), Value(ub_84863), Value(vb_84865), element(a2_84858, 0.0), add(element(a2_84858, 2.0), y12_84861), element(a2_84858, 1.0), Value(ua_84862), Value(vb_84865)}; invoke(t190334, NM(2), SITE(126262), t190335, uint32_t(30)); }); });
return undefined;
}
// function 112471
Value w14250(const Call& c) { (void)c;     Value e_85196 = c[0]; 
return listed({get(e_85196, NM(110), SITE(127195)), get(e_85196, NM(2198), SITE(127196))});
}
// span6 112554
Value w14265(const Call& c) { (void)c;     Value d_85261 = c[0]; 
Value n3_85262 = ({ const Value t191340 = ({ const Value t191338 = d_85261; ({ const Value t191339[] = {regex(TX(6828), "g")}; invoke(t191338, NM(1045), SITE(127310), t191339, uint32_t(1)); }); }); ({ const Value t191341[] = {global(NM(1043), SITE(127311))}; invoke(t191340, NM(16), SITE(127312), t191341, uint32_t(1)); }); });
if (truthy(({ const Value t191342 = regex(TX(1433), ""); ({ const Value t191343[] = {d_85261}; invoke(t191342, NM(210), SITE(127313), t191343, uint32_t(1)); }); }))) {
return listed({element(n3_85262, 0.0), ({ Value t191344 = element(n3_85262, 0.0); add(t191344, Value((2.0 * num(element(n3_85262, 2.0))))); })});
}
Value l_85263 = Value(array());
{ double i_85264 = 0.0;
for (; ({ double t191346 = (i_85264 + 1.0); less(Value(t191346), lengthOf(n3_85262, SITE(127314)), 0); }); (void)(i_85264 = (i_85264 + 2.0))) {
(void)({ const Value t191347 = l_85263; ({ const Value t191348[] = {element(n3_85262, i_85264)}; invoke(t191347, NM(2), SITE(127315), t191348, uint32_t(1)); }); });
} }
return listed({({ const Value t191349 = global(NM(14), SITE(127316)); ({ Arr* t191350 = array(1); spread(t191350, l_85263); const Value t191350r = invoke(t191349, NM(287), SITE(127317), t191350->a, uint32_t(t191350->n)); keep(t191350); t191350r; }); }), ({ const Value t191351 = global(NM(14), SITE(127318)); ({ Arr* t191352 = array(1); spread(t191352, l_85263); const Value t191352r = invoke(t191351, NM(288), SITE(127319), t191352->a, uint32_t(t191352->n)); keep(t191352); t191352r; }); })});
}
// gx 112621
Value w14279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85311 = c[0]; Value x02_85312 = c[1]; Value x12_85313 = c[2]; Value stops2_85314 = c[3]; 
(void)({ const Value t191449 = self; ({ const Value t191450[] = {element(({ const Value t191451[] = {d_85311}; call(G.path3_3606, undefined, t191451, uint32_t(1)); }), 0.0), ({ const Value t191452 = get(self, NM(128), SITE(127382)); ({ const Value t191453[] = {x02_85312, Value(0.0), x12_85313, Value(0.0)}; invoke(t191452, NM(265), SITE(127383), t191453, uint32_t(4)); }); }), stops2_85314}; invoke(t191449, NM(3239), SITE(127384), t191450, uint32_t(3)); }); });
return undefined;
}
// raw 112631
Value f14281(Value c2_85326) { 
return glue({TX(2404), ({ const Value t191480 = c2_85326; ({ const Value t191481[] = {Value(function(w14282, "", 1, {}, 2))}; invoke(t191480, NM(16), SITE(127412), t191481, uint32_t(1)); }); }), TX(21)});
}
// wheel 112683
Value w14290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85361 = c[0]; Value r_85362 = c[1]; Value w_85363 = c[2]; 
double a2_85364 = (num(x_85361) - (num(w_85363) / 2.0)); Value b_85365 = add(x_85361, Value((num(w_85363) / 2.0))); double q2_85366 = Jmin(4.0, (num(w_85363) * 0.16)); Value d_85367 = glue({TX(1643), Value(a2_85364), TX(1), Value(q2_85366), TX(8820), Value(a2_85364), TX(2614), Value((a2_85364 + q2_85366)), TX(8821), Value((num(b_85365) - q2_85366)), TX(8822), b_85365, TX(2614), b_85365, TX(1), Value(q2_85366), TX(2502), b_85365, TX(1), Value(((2.0 * num(r_85362)) - q2_85366)), TX(8820), b_85365, TX(1), Value((2.0 * num(r_85362))), TX(197), Value((num(b_85365) - q2_85366)), TX(1), Value((2.0 * num(r_85362))), TX(2502), Value((a2_85364 + q2_85366)), TX(1), Value((2.0 * num(r_85362))), TX(8820), Value(a2_85364), TX(1), Value((2.0 * num(r_85362))), TX(197), Value(a2_85364), TX(1), Value(((2.0 * num(r_85362)) - q2_85366)), TX(2503)});
(void)({ const Value t191560 = self; ({ const Value t191561[] = {d_85367, TX(2551)}; invoke(t191560, NM(96), SITE(127463), t191561, uint32_t(2)); }); });
{ double i_85368 = 1.0;
for (; (i_85368 < 5.0); (i_85368 = (i_85368 + 1.0))) {
(void)({ const Value t191563 = self; ({ const Value t191564[] = {glue({TX(1643), ({ const Value t191565[] = {Value(a2_85364), b_85365, Value((i_85368 / 5.0))}; call(G.mix10_3608, undefined, t191565, uint32_t(3)); }), TX(8823), ({ const Value t191566[] = {Value(a2_85364), b_85365, Value((i_85368 / 5.0))}; call(G.mix10_3608, undefined, t191566, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_85362)) - 2.0))}), Value(0.7), TX(1424), Value(0.9)}; invoke(t191563, NM(1805), SITE(127464), t191564, uint32_t(4)); }); });
} }
return undefined;
}
// pp 113893
Value w14313(const Call& c) { (void)c;     Value p_85443 = restArgs(c, 0); 
Box* t_85444 = box(TX(2));
Value n3_85445 = lengthOf(p_85443, SITE(127505));
(void)({ const Value t191651 = p_85443; ({ const Value t191652[] = {Value(function(w14314, "", 2, {p_85443, n3_85445, Value(reinterpret_cast<uint64_t>(t_85444), 0)}, 2))}; invoke(t191651, NM(21), SITE(127506), t191652, uint32_t(1)); }); });
return add(t_85444->v, TX(3696));
}
// nose 115004
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85700 = c[0]; 
(void)({ const Value t192653 = P14_85700; ({ const Value t192654[] = {({ const Value t192655[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t192655, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.3), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192653, NM(236), SITE(127788), t192654, uint32_t(4)); }); });
(void)({ const Value t192656 = P14_85700; ({ const Value t192657[] = {({ const Value t192658[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192658, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192656, NM(236), SITE(127789), t192657, uint32_t(4)); }); });
(void)({ const Value t192659[] = {P14_85700, TX(8903), TX(8904)}; call(G.line5_3651, undefined, t192659, uint32_t(3)); });
(void)({ Value t192660 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4585(P14_85700, t192660, TX(12), made(SHAPE(2053), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192661[] = {P14_85700, Value(94.0)}; call(G.vanface_3681, undefined, t192661, uint32_t(2)); });
Value d_85701 = ({ const Value t192662[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192662, uint32_t(7)); });
(void)({ const Value t192663[] = {P14_85700, d_85701, Value(76.0), Value(100.0)}; call(G.hole2_3653, undefined, t192663, uint32_t(4)); });
(void)({ const Value t192664[] = {P14_85700, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192664, uint32_t(9)); });
(void)({ const Value t192665[] = {P14_85700, Value(36.0), Value(72.0), TX(2510), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6676, undefined, t192665, uint32_t(7)); });
(void)({ const Value t192666[] = {P14_85700, ({ const Value t192667[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192667, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3653, undefined, t192666, uint32_t(4)); });
(void)({ const Value t192668 = P14_85700; ({ const Value t192669[] = {({ const Value t192670[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t192670, uint32_t(4)); }), TX(1424)}; invoke(t192668, NM(96), SITE(127790), t192669, uint32_t(2)); }); });
(void)({ const Value t192671[] = {P14_85700, Value(61.0), TX(1830)}; call(G.plate4_6677, undefined, t192671, uint32_t(3)); });
return undefined;
}
// function 115532
Value w14438(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85782 = c.fn->held_()[0]; const Value back5_85783 = c.fn->held_()[1]; const Value hats_85786 = c.fn->held_()[2];  const Value t193283 = listOf(c[0]); Value x_85787 = element(t193283, 0.0); Value y_85788 = element(t193283, 1.0); Value col_85789 = element(t193283, 2.0); Value i_85790 = c[1]; 
if (truthy(get(get(P14_85782, NM(112), SITE(127960)), NM(540), SITE(127961)))) {
return undefined;
}
(void)({ Value t193284 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_85790); Value t193285 = ({ 0.0; undefined; }); f4578(P14_85782, x_85787, y_85788, 1.0, col_85789, t193284, t193285, Value(!truthy(back5_85783))); });
Value h4_85791 = element(hats_85786, i_85790);
(void)({ const Value t193286 = P14_85782; ({ const Value t193287[] = {({ const Value t193288[] = {x_85787, add(y_85788, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3629, undefined, t193288, uint32_t(4)); }), h4_85791}; invoke(t193286, NM(181), SITE(127962), t193287, uint32_t(2)); }); });
(void)({ const Value t193289 = P14_85782; ({ const Value t193290[] = {glue({TX(1643), Value((num(x_85787) - 8.6)), TX(1), add(y_85788, Value(5.0)), TX(2526), Value((num(x_85787) - 8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.6)), TX(1), add(y_85788, Value(5.0)), TX(2503)}), h4_85791}; invoke(t193289, NM(181), SITE(127963), t193290, uint32_t(2)); }); });
(void)({ const Value t193291 = P14_85782; ({ const Value t193292[] = {glue({TX(1643), Value((num(x_85787) - 8.6)), TX(1), add(y_85788, Value(5.0)), TX(2526), Value((num(x_85787) - 8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.6)), TX(1), add(y_85788, Value(5.0)), TX(2503)}), add(y_85788, Value(5.0)), add(y_85788, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193291, NM(236), SITE(127964), t193292, uint32_t(4)); }); });
return undefined;
}
// nose 117063
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86057 = c[0]; 
(void)({ const Value t194797 = P14_86057; ({ const Value t194798[] = {({ const Value t194799[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3629, undefined, t194799, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194797, NM(183), SITE(128407), t194798, uint32_t(4)); }); });
(void)({ const Value t194800 = P14_86057; ({ const Value t194801[] = {({ const Value t194802[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3628, undefined, t194802, uint32_t(4)); }), TX(2510)}; invoke(t194800, NM(96), SITE(128408), t194801, uint32_t(2)); }); });
return undefined;
}
// front 117782
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86214 = c[0]; 
Value sk_86215 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195754 = P14_86214; ({ const Value t195755[] = {TX(9082), Value(10.4), sk_86215, Value(1.0)}; invoke(t195754, NM(183), SITE(128723), t195755, uint32_t(4)); }); });
(void)({ const Value t195756 = P14_86214; ({ const Value t195757[] = {TX(9083), Value(10.4), sk_86215, Value(1.0)}; invoke(t195756, NM(183), SITE(128724), t195757, uint32_t(4)); }); });
(void)({ const Value t195758 = P14_86214; ({ const Value t195759[] = {({ const Value t195760[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3628, undefined, t195760, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195758, NM(181), SITE(128725), t195759, uint32_t(2)); }); });
(void)({ const Value t195761 = P14_86214; ({ const Value t195762[] = {({ const Value t195763[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3628, undefined, t195763, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195761, NM(181), SITE(128726), t195762, uint32_t(2)); }); });
(void)({ const Value t195764 = P14_86214; ({ const Value t195765[] = {TX(9084), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195764, NM(183), SITE(128727), t195765, uint32_t(4)); }); });
(void)({ const Value t195766 = P14_86214; ({ const Value t195767[] = {TX(9085), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195766, NM(183), SITE(128728), t195767, uint32_t(4)); }); });
(void)({ const Value t195768[] = {P14_86214, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1446)}; call(G.trunk2_3734, undefined, t195768, uint32_t(6)); });
(void)({ const Value t195769 = P14_86214; ({ const Value t195770[] = {TX(9086), Value(0.6), TX(1424), Value(0.6)}; invoke(t195769, NM(183), SITE(128729), t195770, uint32_t(4)); }); });
(void)({ const Value t195771[] = {P14_86214, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3728, undefined, t195771, uint32_t(4)); });
(void)({ const Value t195772 = P14_86214; ({ const Value t195773[] = {TX(9087), Value(2.2), TX(2562), Value(1.0)}; invoke(t195772, NM(1805), SITE(128730), t195773, uint32_t(4)); }); });
(void)({ const Value t195774 = P14_86214; ({ const Value t195775[] = {TX(9088), Value(3.6), TX(2562), Value(1.0)}; invoke(t195774, NM(183), SITE(128731), t195775, uint32_t(4)); }); });
(void)({ const Value t195776 = P14_86214; ({ const Value t195777[] = {TX(9074), Value(2.8), TX(2510), Value(1.0)}; invoke(t195776, NM(183), SITE(128732), t195777, uint32_t(4)); }); });
(void)({ const Value t195778[] = {P14_86214, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1446), Value(7.6), sk_86215}; call(G.arm_3733, undefined, t195778, uint32_t(7)); });
(void)({ const Value t195779 = P14_86214; ({ const Value t195780[] = {TX(9089), Value(2.4), TX(2510), Value(1.0)}; invoke(t195779, NM(1805), SITE(128733), t195780, uint32_t(4)); }); });
(void)({ const Value t195781 = P14_86214; ({ const Value t195782[] = {({ const Value t195783[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3629, undefined, t195783, uint32_t(3)); }), TX(1424)}; invoke(t195781, NM(181), SITE(128734), t195782, uint32_t(2)); }); });
(void)({ const Value t195784 = P14_86214; ({ const Value t195785[] = {({ const Value t195786[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3629, undefined, t195786, uint32_t(3)); }), TX(1596)}; invoke(t195784, NM(181), SITE(128735), t195785, uint32_t(2)); }); });
if (truthy(get(get(P14_86214, NM(112), SITE(128736)), NM(204), SITE(128737)))) {
(void)({ const Value t195787 = P14_86214; ({ const Value t195788[] = {({ const Value t195789[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3629, undefined, t195789, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t195787, NM(181), SITE(128738), t195788, uint32_t(2)); }); });
}
(void)({ const Value t195790 = P14_86214; ({ const Value t195791[] = {({ const Value t195792[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3628, undefined, t195792, uint32_t(5)); }), sk_86215}; invoke(t195790, NM(181), SITE(128739), t195791, uint32_t(2)); }); });
(void)({ const Value t195793 = P14_86214; ({ const Value t195794[] = {({ const Value t195795[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3629, undefined, t195795, uint32_t(4)); }), sk_86215}; invoke(t195793, NM(181), SITE(128740), t195794, uint32_t(2)); }); });
(void)({ const Value t195796 = P14_86214; ({ const Value t195797[] = {({ const Value t195798[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3628, undefined, t195798, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t195796, NM(181), SITE(128741), t195797, uint32_t(2)); }); });
(void)f4612(P14_86214, 157.0, 1.0);
return undefined;
}
// back 118716
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86387 = c[0]; 
(void)({ const Value t196839[] = {P14_86387, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3750, undefined, t196839, uint32_t(5)); });
(void)({ const Value t196840[] = {P14_86387, ({ const Value t196841[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3628, undefined, t196841, uint32_t(4)); }), Value(function(w14679, "", 0, {P14_86387}, 2))}; call(G.inside9_3635, undefined, t196840, uint32_t(3)); });
(void)({ const Value t196842[] = {P14_86387, TX(46), ({ const Value t196843[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t196843, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196842, uint32_t(3)); });
(void)({ const Value t196844[] = {P14_86387, TX(1857), ({ const Value t196845[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3628, undefined, t196845, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196844, uint32_t(3)); });
return undefined;
}
// lid 118777
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86394 = c[0]; 
(void)({ const Value t196887 = P14_86394; ({ const Value t196888[] = {({ const Value t196889[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3628, undefined, t196889, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196887, NM(181), SITE(129079), t196888, uint32_t(3)); }); });
return undefined;
}
// nose 118801
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86400 = c[0]; 
(void)({ const Value t196921 = P14_86400; ({ const Value t196922[] = {({ const Value t196923[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3629, undefined, t196923, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t196921, NM(183), SITE(129090), t196922, uint32_t(4)); }); });
(void)({ const Value t196924[] = {P14_86400, Value(92.0), Value(108.0)}; call(G.deck3_3712, undefined, t196924, uint32_t(3)); });
(void)({ const Value t196925 = P14_86400; ({ const Value t196926[] = {({ const Value t196927[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3628, undefined, t196927, uint32_t(4)); }), TX(2510)}; invoke(t196925, NM(96), SITE(129091), t196926, uint32_t(2)); }); });
return undefined;
}
// rear 121307
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87166 = c[0]; 
(void)({ const Value t201776 = P14_87166; ({ const Value t201777[] = {({ const Value t201778[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3787, undefined, t201778, uint32_t(4)); }), TX(1424)}; invoke(t201776, NM(181), SITE(130772), t201777, uint32_t(2)); }); });
(void)({ const Value t201779 = P14_87166; ({ const Value t201780[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t201779, NM(539), SITE(130773), t201780, uint32_t(3)); }); });
(void)({ const Value t201781[] = {P14_87166, ({ const Value t201782[] = {G.E41r_3811}; call(G.half2_3782, undefined, t201782, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3789, undefined, t201781, uint32_t(6)); });
(void)({ const Value t201783 = P14_87166; ({ const Value t201784[] = {({ const Value t201785[] = {TX(10075)}; call(G.run4_3785, undefined, t201785, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t201783, NM(1805), SITE(130774), t201784, uint32_t(4)); }); });
(void)({ const Value t201786 = P14_87166; ({ const Value t201787[] = {({ const Value t201788[] = {TX(10076)}; call(G.half2_3782, undefined, t201788, uint32_t(1)); }), TX(1424)}; invoke(t201786, NM(181), SITE(130775), t201787, uint32_t(2)); }); });
(void)({ const Value t201789 = P14_87166; ({ const Value t201790[] = {({ const Value t201791[] = {TX(10077)}; call(G.half2_3782, undefined, t201791, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t201789, NM(236), SITE(130776), t201790, uint32_t(4)); }); });
(void)({ const Value t201792 = P14_87166; ({ const Value t201793[] = {({ const Value t201794[] = {TX(10078)}; call(G.shut_3784, undefined, t201794, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t201792, NM(1806), SITE(130777), t201793, uint32_t(4)); }); });
(void)({ const Value t201795 = P14_87166; ({ const Value t201796[] = {({ const Value t201797[] = {TX(10079)}; call(G.run4_3785, undefined, t201797, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t201795, NM(1805), SITE(130778), t201796, uint32_t(4)); }); });
Value S37_87167 = ({ const Value t201798[] = {TX(10080)}; call(G.half2_3782, undefined, t201798, uint32_t(1)); });
(void)({ const Value t201799 = P14_87166; ({ const Value t201800[] = {({ const Value t201801[] = {TX(10081)}; call(G.half2_3782, undefined, t201801, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t201799, NM(181), SITE(130779), t201800, uint32_t(3)); }); });
(void)({ const Value t201802 = P14_87166; ({ const Value t201803[] = {S37_87167}; invoke(t201802, NM(181), SITE(130780), t201803, uint32_t(1)); }); });
(void)({ const Value t201804 = P14_87166; ({ const Value t201805[] = {S37_87167, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.3), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201804, NM(236), SITE(130781), t201805, uint32_t(4)); }); });
(void)({ const Value t201806 = P14_87166; ({ const Value t201807[] = {({ const Value t201808[] = {TX(10082)}; call(G.arch2_3783, undefined, t201808, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201806, NM(183), SITE(130782), t201807, uint32_t(4)); }); });
(void)({ const Value t201809 = P14_87166; ({ const Value t201810[] = {({ const Value t201811[] = {TX(10083)}; call(G.run4_3785, undefined, t201811, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t201809, NM(1805), SITE(130783), t201810, uint32_t(4)); }); });
(void)({ const Value t201812 = P14_87166; ({ const Value t201813[] = {({ const Value t201814[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3787, undefined, t201814, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t201812, NM(181), SITE(130784), t201813, uint32_t(3)); }); });
(void)({ const Value t201815 = P14_87166; ({ const Value t201816[] = {TX(1421), ({ const Value t201817[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3787, undefined, t201817, uint32_t(5)); }), TX(8816)}; invoke(t201815, NM(257), SITE(130785), t201816, uint32_t(3)); }); });
(void)({ const Value t201818 = P14_87166; ({ const Value t201819[] = {({ const Value t201820[] = {TX(10084)}; call(G.half2_3782, undefined, t201820, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t201818, NM(236), SITE(130786), t201819, uint32_t(4)); }); });
(void)({ const Value t201821 = P14_87166; ({ const Value t201822[] = {({ const Value t201823[] = {TX(10085)}; call(G.arch2_3783, undefined, t201823, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t201821, NM(183), SITE(130787), t201822, uint32_t(4)); }); });
(void)({ const Value t201824 = P14_87166; ({ const Value t201825[] = {({ const Value t201826[] = {TX(10086)}; call(G.run4_3785, undefined, t201826, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t201824, NM(1805), SITE(130788), t201825, uint32_t(4)); }); });
(void)({ const Value t201827 = P14_87166; ({ const Value t201828[] = {({ const Value t201829[] = {TX(10087)}; call(G.run4_3785, undefined, t201829, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201827, NM(1805), SITE(130789), t201828, uint32_t(4)); }); });
Value H6_87168 = ({ const Value t201830[] = {TX(10088)}; call(G.half2_3782, undefined, t201830, uint32_t(1)); });
(void)({ const Value t201831 = P14_87166; ({ const Value t201832[] = {H6_87168, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t201831, NM(236), SITE(130790), t201832, uint32_t(4)); }); });
(void)({ const Value t201833 = P14_87166; ({ const Value t201834[] = {H6_87168, Value(0.35), TX(2505), Value(0.35)}; invoke(t201833, NM(183), SITE(130791), t201834, uint32_t(4)); }); });
(void)({ const Value t201835 = P14_87166; ({ const Value t201836[] = {({ const Value t201837[] = {TX(10089)}; call(G.arch2_3783, undefined, t201837, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201835, NM(183), SITE(130792), t201836, uint32_t(4)); }); });
(void)({ const Value t201838 = P14_87166; ({ const Value t201839[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t201838, NM(573), SITE(130793), t201839, uint32_t(4)); }); });
Value G16_87169 = ({ const Value t201840[] = {TX(10090)}; call(G.half2_3782, undefined, t201840, uint32_t(1)); });
(void)({ const Value t201841 = P14_87166; ({ const Value t201842[] = {G16_87169}; invoke(t201841, NM(181), SITE(130794), t201842, uint32_t(1)); }); });
(void)({ const Value t201843 = P14_87166; ({ const Value t201844[] = {G16_87169, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.5), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t201843, NM(236), SITE(130795), t201844, uint32_t(4)); }); });
(void)({ const Value t201845 = P14_87166; ({ const Value t201846[] = {({ const Value t201847[] = {TX(10091)}; call(G.arch2_3783, undefined, t201847, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t201845, NM(183), SITE(130796), t201846, uint32_t(4)); }); });
Value L3_87170 = TX(10092);
(void)({ const Value t201848 = P14_87166; ({ const Value t201849[] = {({ const Value t201850[] = {TX(10093)}; call(G.shut_3784, undefined, t201850, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201848, NM(96), SITE(130797), t201849, uint32_t(2)); }); });
(void)({ const Value t201851 = P14_87166; ({ const Value t201852[] = {({ const Value t201853[] = {L3_87170}; call(G.shut_3784, undefined, t201853, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t201851, NM(96), SITE(130798), t201852, uint32_t(2)); }); });
(void)({ const Value t201854 = P14_87166; ({ const Value t201855[] = {({ const Value t201856[] = {L3_87170}; call(G.shut_3784, undefined, t201856, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t201854, NM(1806), SITE(130799), t201855, uint32_t(4)); }); });
for (Walk t201857(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t201857.next();) { Value y_87173 = t201857.now();
(void)({ const Value t201858 = P14_87166; ({ const Value t201859[] = {glue({TX(10094), y_87173, TX(10095)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t201858, NM(1805), SITE(130800), t201859, uint32_t(4)); }); });
}
(void)({ const Value t201860 = P14_87166; ({ const Value t201861[] = {TX(46), ({ const Value t201862[] = {TX(10096)}; call(G.shut_3784, undefined, t201862, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t201860, NM(257), SITE(130801), t201861, uint32_t(3)); }); });
(void)({ const Value t201863 = P14_87166; ({ const Value t201864[] = {TX(1857), ({ const Value t201865[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3786, undefined, t201865, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t201863, NM(257), SITE(130802), t201864, uint32_t(3)); }); });
(void)({ const Value t201866 = P14_87166; ({ const Value t201867[] = {({ const Value t201868[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3786, undefined, t201868, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t201866, NM(1805), SITE(130803), t201867, uint32_t(4)); }); });
(void)({ const Value t201869 = P14_87166; ({ const Value t201870[] = {({ const Value t201871[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3786, undefined, t201871, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t201869, NM(1805), SITE(130804), t201870, uint32_t(4)); }); });
(void)({ const Value t201872 = P14_87166; ({ const Value t201873[] = {({ const Value t201874[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3786, undefined, t201874, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t201872, NM(1805), SITE(130805), t201873, uint32_t(4)); }); });
(void)({ const Value t201875 = P14_87166; ({ const Value t201876[] = {({ const Value t201877[] = {TX(10097)}; call(G.shut_3784, undefined, t201877, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t201875, NM(96), SITE(130806), t201876, uint32_t(2)); }); });
(void)({ const Value t201878 = P14_87166; ({ const Value t201879[] = {({ const Value t201880[] = {L3_87170}; call(G.shut_3784, undefined, t201880, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201878, NM(1806), SITE(130807), t201879, uint32_t(4)); }); });
(void)({ const Value t201881 = P14_87166; ({ const Value t201882[] = {({ const Value t201883[] = {TX(10098)}; call(G.run4_3785, undefined, t201883, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t201881, NM(1805), SITE(130808), t201882, uint32_t(4)); }); });
(void)({ const Value t201884 = P14_87166; ({ const Value t201885[] = {({ const Value t201886[] = {TX(10099)}; call(G.half2_3782, undefined, t201886, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t201884, NM(236), SITE(130809), t201885, uint32_t(4)); }); });
(void)({ const Value t201887 = P14_87166; ({ const Value t201888[] = {({ const Value t201889[] = {TX(10100)}; call(G.half2_3782, undefined, t201889, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.36)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201887, NM(236), SITE(130810), t201888, uint32_t(4)); }); });
(void)({ const Value t201890 = P14_87166; ({ const Value t201891[] = {({ const Value t201892[] = {TX(10101)}; call(G.shut_3784, undefined, t201892, uint32_t(1)); }), TX(1424)}; invoke(t201890, NM(96), SITE(130811), t201891, uint32_t(2)); }); });
(void)({ const Value t201893 = P14_87166; ({ const Value t201894[] = {({ const Value t201895[] = {TX(10101)}; call(G.shut_3784, undefined, t201895, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201893, NM(1806), SITE(130812), t201894, uint32_t(4)); }); });
(void)({ const Value t201896 = P14_87166; ({ const Value t201897[] = {({ const Value t201898[] = {TX(10102)}; call(G.run4_3785, undefined, t201898, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201896, NM(1805), SITE(130813), t201897, uint32_t(4)); }); });
Value D9_87171 = ({ const Value t201899[] = {TX(10103)}; call(G.half2_3782, undefined, t201899, uint32_t(1)); });
(void)({ const Value t201900 = P14_87166; ({ const Value t201901[] = {D9_87171, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201900, NM(181), SITE(130814), t201901, uint32_t(2)); }); });
(void)({ const Value t201902 = P14_87166; ({ const Value t201903[] = {D9_87171, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t201902, NM(236), SITE(130815), t201903, uint32_t(4)); }); });
(void)({ const Value t201904 = P14_87166; ({ const Value t201905[] = {({ const Value t201906[] = {TX(10104)}; call(G.arch2_3783, undefined, t201906, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t201904, NM(183), SITE(130816), t201905, uint32_t(4)); }); });
(void)({ const Value t201907 = P14_87166; ({ const Value t201908[] = {({ const Value t201909[] = {TX(10105)}; call(G.half2_3782, undefined, t201909, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201907, NM(181), SITE(130817), t201908, uint32_t(2)); }); });
(void)({ const Value t201910 = P14_87166; ({ const Value t201911[] = {({ const Value t201912[] = {TX(10106)}; call(G.arch2_3783, undefined, t201912, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t201910, NM(183), SITE(130818), t201911, uint32_t(4)); }); });
(void)({ const Value t201913 = P14_87166; ({ const Value t201914[] = {({ const Value t201915[] = {TX(10107)}; call(G.half2_3782, undefined, t201915, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t201913, NM(236), SITE(130819), t201914, uint32_t(4)); }); });
Value T4_87172 = ({ const Value t201916[] = {TX(10108)}; call(G.half2_3782, undefined, t201916, uint32_t(1)); });
(void)({ const Value t201917 = P14_87166; ({ const Value t201918[] = {T4_87172, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t201917, NM(181), SITE(130820), t201918, uint32_t(2)); }); });
(void)({ const Value t201919 = P14_87166; ({ const Value t201920[] = {T4_87172, Value(0.4), TX(1424), Value(0.8)}; invoke(t201919, NM(183), SITE(130821), t201920, uint32_t(4)); }); });
(void)({ const Value t201921 = P14_87166; ({ const Value t201922[] = {({ const Value t201923[] = {TX(10109)}; call(G.half2_3782, undefined, t201923, uint32_t(1)); }), TX(1424)}; invoke(t201921, NM(181), SITE(130822), t201922, uint32_t(2)); }); });
{ double y_87174 = 20.0;
for (; (y_87174 < 31.0); (void)(y_87174 = (y_87174 + 1.5))) {
(void)({ const Value t201925 = P14_87166; ({ const Value t201926[] = {glue({TX(1643), ({ const Value t201927[] = {Value(((-16.4) - ((y_87174 - 20.0) * 0.3)))}; call(G.R_3778, undefined, t201927, uint32_t(1)); }), TX(1), Value(y_87174), TX(9244), ({ const Value t201928[] = {Value((16.4 + ((y_87174 - 20.0) * 0.3)))}; call(G.R_3778, undefined, t201928, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t201925, NM(183), SITE(130823), t201926, uint32_t(4)); }); });
} }
{ double x_87175 = (-15.0);
for (; (x_87175 <= 15.0); (void)(x_87175 = (x_87175 + 1.9))) {
(void)({ const Value t201930 = P14_87166; ({ const Value t201931[] = {glue({TX(1643), Value(x_87175), TX(10110)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t201930, NM(183), SITE(130824), t201931, uint32_t(4)); }); });
} }
(void)({ const Value t201932 = P14_87166; ({ const Value t201933[] = {({ const Value t201934[] = {TX(10111)}; call(G.shut_3784, undefined, t201934, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t201932, NM(96), SITE(130825), t201933, uint32_t(2)); }); });
for (Walk t201935(listed({Value((-1.0)), Value(1.0)})); t201935.next();) { Value s2_87176 = t201935.now();
{
(void)({ const Value t201936 = P14_87166; ({ const Value t201937[] = {({ const Value t201938[] = {Value((num(s2_87176) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3786, undefined, t201938, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t201936, NM(181), SITE(130826), t201937, uint32_t(3)); }); });
(void)({ const Value t201939 = P14_87166; ({ const Value t201940[] = {Value((num(s2_87176) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t201939, NM(743), SITE(130827), t201940, uint32_t(5)); }); });
(void)({ const Value t201941 = P14_87166; ({ const Value t201942[] = {({ const Value t201943[] = {Value((num(s2_87176) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3786, undefined, t201943, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t201941, NM(183), SITE(130828), t201942, uint32_t(4)); }); });
}
}
(void)({ const Value t201944 = P14_87166; ({ const Value t201945[] = {({ const Value t201946[] = {TX(10112)}; call(G.run4_3785, undefined, t201946, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t201944, NM(1805), SITE(130829), t201945, uint32_t(4)); }); });
return undefined;
}
// front 121813
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87261 = c[0]; 
(void)({ const Value t202931 = P14_87261; ({ const Value t202932[] = {({ const Value t202933[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3787, undefined, t202933, uint32_t(4)); }), TX(1424)}; invoke(t202931, NM(181), SITE(131153), t202932, uint32_t(2)); }); });
(void)({ const Value t202934 = P14_87261; ({ const Value t202935[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t202934, NM(539), SITE(131154), t202935, uint32_t(3)); }); });
(void)({ const Value t202936 = P14_87261; ({ const Value t202937[] = {({ const Value t202938[] = {G.E56f_3816}; call(G.half2_3782, undefined, t202938, uint32_t(1)); }), TX(1446)}; invoke(t202936, NM(181), SITE(131155), t202937, uint32_t(2)); }); });
(void)({ const Value t202939[] = {P14_87261, ({ const Value t202940[] = {TX(10294)}; call(G.half2_3782, undefined, t202940, uint32_t(1)); }), ({ const Value t202941[] = {TX(10295)}; call(G.half2_3782, undefined, t202941, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3791, undefined, t202939, uint32_t(5)); });
(void)({ const Value t202942 = P14_87261; ({ const Value t202943[] = {({ const Value t202944[] = {TX(10296)}; call(G.shut_3784, undefined, t202944, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t202942, NM(96), SITE(131156), t202943, uint32_t(3)); }); });
(void)({ const Value t202945 = P14_87261; ({ const Value t202946[] = {({ const Value t202947[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3787, undefined, t202947, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t202945, NM(181), SITE(131157), t202946, uint32_t(3)); }); });
Value b_87262 = ({ const Value t202948[] = {TX(10297)}; call(G.half2_3782, undefined, t202948, uint32_t(1)); });
(void)({ const Value t202949 = P14_87261; ({ const Value t202950[] = {b_87262}; invoke(t202949, NM(181), SITE(131158), t202950, uint32_t(1)); }); });
(void)({ const Value t202951 = P14_87261; ({ const Value t202952[] = {b_87262, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.18), TX(1766), Value(0.42)}), listed({Value(0.4), TX(1766), Value(0.04)}), listed({Value(0.62), TX(1355), Value(0.05)}), listed({Value(0.66), TX(1355), Value(0.4)}), listed({Value(0.86), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202951, NM(236), SITE(131159), t202952, uint32_t(4)); }); });
(void)({ const Value t202953 = P14_87261; ({ const Value t202954[] = {b_87262, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.09), TX(1766), Value(0.2)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.91), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t202953, NM(1804), SITE(131160), t202954, uint32_t(4)); }); });
(void)({ const Value t202955 = P14_87261; ({ const Value t202956[] = {({ const Value t202957[] = {TX(10298)}; call(G.half2_3782, undefined, t202957, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202955, NM(181), SITE(131161), t202956, uint32_t(3)); }); });
(void)({ const Value t202958 = P14_87261; ({ const Value t202959[] = {({ const Value t202960[] = {TX(10299)}; call(G.run4_3785, undefined, t202960, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t202958, NM(1805), SITE(131162), t202959, uint32_t(4)); }); });
(void)({ const Value t202961 = P14_87261; ({ const Value t202962[] = {({ const Value t202963[] = {TX(10300)}; call(G.arch2_3783, undefined, t202963, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202961, NM(183), SITE(131163), t202962, uint32_t(4)); }); });
(void)({ const Value t202964 = P14_87261; ({ const Value t202965[] = {({ const Value t202966[] = {TX(10301)}; call(G.run4_3785, undefined, t202966, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t202964, NM(1805), SITE(131164), t202965, uint32_t(4)); }); });
(void)({ const Value t202967 = P14_87261; ({ const Value t202968[] = {({ const Value t202969[] = {TX(10302)}; call(G.run4_3785, undefined, t202969, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.28)}; invoke(t202967, NM(1805), SITE(131165), t202968, uint32_t(4)); }); });
(void)({ const Value t202970 = P14_87261; ({ const Value t202971[] = {({ const Value t202972[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3786, undefined, t202972, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202970, NM(236), SITE(131166), t202971, uint32_t(4)); }); });
Value lid6_87263 = ({ const Value t202973[] = {TX(10303)}; call(G.shut_3784, undefined, t202973, uint32_t(1)); });
(void)({ const Value t202974 = P14_87261; ({ const Value t202975[] = {lid6_87263, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202974, NM(1806), SITE(131167), t202975, uint32_t(4)); }); });
(void)({ const Value t202976 = P14_87261; ({ const Value t202977[] = {lid6_87263, Value(0.5), TX(2505), Value(0.75)}; invoke(t202976, NM(1805), SITE(131168), t202977, uint32_t(4)); }); });
if (truthy(({ const Value t202978[] = {P14_87261}; call(G.LIT4_3797, undefined, t202978, uint32_t(1)); }))) {
{
(void)({ const Value t202979 = P14_87261; ({ const Value t202980[] = {({ const Value t202981[] = {TX(10304)}; call(G.shut_3784, undefined, t202981, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202979, NM(1806), SITE(131169), t202980, uint32_t(4)); }); });
(void)({ const Value t202982 = P14_87261; ({ const Value t202983[] = {({ const Value t202984[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3786, undefined, t202984, uint32_t(3)); }), TX(1424)}; invoke(t202982, NM(96), SITE(131170), t202983, uint32_t(2)); }); });
(void)({ const Value t202985 = P14_87261; ({ const Value t202986[] = {TX(180), ({ const Value t202987[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3786, undefined, t202987, uint32_t(3)); })}; invoke(t202985, NM(257), SITE(131171), t202986, uint32_t(2)); }); });
}
} else {
(void)({ Value t202989; t202989 = ({ const Value t202990 = get(get(P14_87261, NM(112), SITE(131172)), NM(476), SITE(131173)); if (t202990.none()) goto L202988; ({ const Value t202991[] = {made(SHAPE(2051), {TX(180), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t202990, NM(2), SITE(131174), t202991, uint32_t(1)); }); }); L202988: t202989; });
}
(void)({ const Value t202992 = P14_87261; ({ const Value t202993[] = {({ const Value t202994[] = {TX(10305)}; call(G.arch2_3783, undefined, t202994, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t202992, NM(183), SITE(131175), t202993, uint32_t(4)); }); });
(void)({ const Value t202995 = P14_87261; ({ const Value t202996[] = {({ const Value t202997[] = {TX(10306)}; call(G.half2_3782, undefined, t202997, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202995, NM(236), SITE(131176), t202996, uint32_t(4)); }); });
Value lamp8_87264 = TX(10307);
(void)({ const Value t202998 = P14_87261; ({ const Value t202999[] = {({ const Value t203000[] = {TX(10308)}; call(G.shut_3784, undefined, t203000, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t202998, NM(96), SITE(131177), t202999, uint32_t(3)); }); });
(void)({ const Value t203001 = P14_87261; ({ const Value t203002[] = {TX(1857), ({ const Value t203003[] = {lamp8_87264}; call(G.shut_3784, undefined, t203003, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t203001, NM(257), SITE(131178), t203002, uint32_t(3)); }); });
(void)({ const Value t203004 = P14_87261; ({ const Value t203005[] = {TX(8818), ({ const Value t203006[] = {TX(10309)}; call(G.shut_3784, undefined, t203006, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t203004, NM(257), SITE(131179), t203005, uint32_t(3)); }); });
for (Walk t203007(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t203007.next();) { Value x_87265 = t203007.now();
(void)({ const Value t203008 = P14_87261; ({ const Value t203009[] = {glue({TX(1643), x_87265, TX(10310)}), Value(0.3), TX(2532), Value(0.5)}; invoke(t203008, NM(1805), SITE(131180), t203009, uint32_t(4)); }); });
}
(void)({ const Value t203010 = P14_87261; ({ const Value t203011[] = {({ const Value t203012[] = {TX(10311)}; call(G.half2_3782, undefined, t203012, uint32_t(1)); }), TX(1424)}; invoke(t203010, NM(181), SITE(131181), t203011, uint32_t(2)); }); });
(void)({ const Value t203013 = P14_87261; ({ const Value t203014[] = {({ const Value t203015[] = {TX(10312)}; call(G.half2_3782, undefined, t203015, uint32_t(1)); }), TX(2510)}; invoke(t203013, NM(181), SITE(131182), t203014, uint32_t(2)); }); });
(void)({ const Value t203016 = P14_87261; ({ const Value t203017[] = {({ const Value t203018[] = {TX(10313)}; call(G.arch2_3783, undefined, t203018, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203016, NM(183), SITE(131183), t203017, uint32_t(4)); }); });
(void)({ const Value t203019 = P14_87261; ({ const Value t203020[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t203019, NM(573), SITE(131184), t203020, uint32_t(4)); }); });
(void)({ const Value t203021 = P14_87261; ({ const Value t203022[] = {({ const Value t203023[] = {TX(10314)}; call(G.shut_3784, undefined, t203023, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t203021, NM(96), SITE(131185), t203022, uint32_t(2)); }); });
(void)({ const Value t203024 = P14_87261; ({ const Value t203025[] = {({ const Value t203026[] = {TX(10315)}; call(G.run4_3785, undefined, t203026, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t203024, NM(1805), SITE(131186), t203025, uint32_t(4)); }); });
return undefined;
}
// rear 124236
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87733 = c[0]; 
Value D9_87734 = ({ const Value t207491[] = {G.B24_3851}; call(G.sym_3833, undefined, t207491, uint32_t(1)); });
(void)({ const Value t207492 = P14_87733; ({ const Value t207493[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207492, NM(539), SITE(132745), t207493, uint32_t(3)); }); });
(void)({ const Value t207494[] = {P14_87733, Value(124.0), Value(14.0), Value(35.0)}; call(G.under7_3839, undefined, t207494, uint32_t(4)); });
(void)({ const Value t207495 = P14_87733; ({ const Value t207496[] = {({ const Value t207497[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3836, undefined, t207497, uint32_t(5)); }), TX(1424)}; invoke(t207495, NM(96), SITE(132746), t207496, uint32_t(2)); }); });
(void)({ const Value t207498 = P14_87733; ({ const Value t207499[] = {({ const Value t207500[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3835, undefined, t207500, uint32_t(3)); }), TX(1423)}; invoke(t207498, NM(96), SITE(132747), t207499, uint32_t(2)); }); });
(void)({ const Value t207501 = P14_87733; ({ const Value t207502[] = {({ const Value t207503[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3835, undefined, t207503, uint32_t(3)); }), TX(1424)}; invoke(t207501, NM(96), SITE(132748), t207502, uint32_t(2)); }); });
(void)({ const Value t207504 = P14_87733; ({ const Value t207505[] = {({ const Value t207506[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3835, undefined, t207506, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t207504, NM(1805), SITE(132749), t207505, uint32_t(4)); }); });
(void)({ const Value t207507 = P14_87733; ({ const Value t207508[] = {D9_87734}; invoke(t207507, NM(181), SITE(132750), t207508, uint32_t(1)); }); });
(void)({ const Value t207509[] = {P14_87733, D9_87734, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3837, undefined, t207509, uint32_t(5)); });
Value W8_87735 = TX(11213);
(void)({ const Value t207510[] = {P14_87733, W8_87735, TX(11214), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3840, undefined, t207510, uint32_t(6)); });
(void)({ const Value t207511 = P14_87733; ({ const Value t207512[] = {W8_87735, Value(1.0), TX(2549), Value(0.95)}; invoke(t207511, NM(183), SITE(132751), t207512, uint32_t(4)); }); });
(void)({ const Value t207513 = P14_87733; ({ const Value t207514[] = {W8_87735, Value(0.3), TX(2505), Value(0.4)}; invoke(t207513, NM(183), SITE(132752), t207514, uint32_t(4)); }); });
(void)({ const Value t207515 = P14_87733; ({ const Value t207516[] = {TX(11215), Value(0.5), TX(1416), Value(0.5)}; invoke(t207515, NM(1805), SITE(132753), t207516, uint32_t(4)); }); });
(void)({ const Value t207517 = P14_87733; ({ const Value t207518[] = {TX(11216), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t207517, NM(1806), SITE(132754), t207518, uint32_t(4)); }); });
Value L3_87736 = TX(11217);
(void)({ const Value t207519 = P14_87733; ({ const Value t207520[] = {L3_87736, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t207519, NM(236), SITE(132755), t207520, uint32_t(4)); }); });
(void)({ const Value t207521 = P14_87733; ({ const Value t207522[] = {TX(11218), Value(0.5), TX(2505), Value(0.85)}; invoke(t207521, NM(1805), SITE(132756), t207522, uint32_t(4)); }); });
(void)({ const Value t207523 = P14_87733; ({ const Value t207524[] = {TX(11219), Value(0.5), TX(1416), Value(0.3)}; invoke(t207523, NM(1805), SITE(132757), t207524, uint32_t(4)); }); });
Value T4_87737 = ({ const Value t207525[] = {TX(11220)}; call(G.sym_3833, undefined, t207525, uint32_t(1)); });
(void)({ const Value t207526 = P14_87733; ({ const Value t207527[] = {T4_87737, TX(1416), Value(0.5)}; invoke(t207526, NM(181), SITE(132758), t207527, uint32_t(3)); }); });
(void)({ const Value t207528 = P14_87733; ({ const Value t207529[] = {T4_87737, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.42), TX(1355), Value(0.3)}), listed({Value(0.47), TX(1416), Value(0.5)}), listed({Value(0.75), TX(1416), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207528, NM(236), SITE(132759), t207529, uint32_t(4)); }); });
(void)({ const Value t207530 = P14_87733; ({ const Value t207531[] = {TX(11221), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t207530, NM(1806), SITE(132760), t207531, uint32_t(4)); }); });
(void)({ const Value t207532 = P14_87733; ({ const Value t207533[] = {TX(11222), Value(1.5), TX(1423), Value(1.0)}; invoke(t207532, NM(1805), SITE(132761), t207533, uint32_t(4)); }); });
(void)({ const Value t207534 = P14_87733; ({ const Value t207535[] = {TX(11223), Value(0.3), TX(2505), Value(0.5)}; invoke(t207534, NM(1805), SITE(132762), t207535, uint32_t(4)); }); });
for (Walk t207536(listed({Value(53.2), Value(62.4), Value(71.6)})); t207536.next();) { Value x_87739 = t207536.now();
{

(void)({ const Value t207537 = P14_87733; ({ const Value t207538[] = {f14927(0.5, x_87739), TX(1423)}; invoke(t207537, NM(96), SITE(132763), t207538, uint32_t(2)); }); });
(void)({ const Value t207539 = P14_87733; ({ const Value t207540[] = {f14927(0.6, x_87739), Value(0.3), TX(2505), Value(0.7)}; invoke(t207539, NM(1805), SITE(132764), t207540, uint32_t(4)); }); });
(void)({ const Value t207541 = P14_87733; ({ const Value t207542[] = {f14927((-0.7), x_87739), TX(1424)}; invoke(t207541, NM(96), SITE(132765), t207542, uint32_t(2)); }); });
(void)({ const Value t207543 = P14_87733; ({ const Value t207544[] = {TX(46), f14927((-1.0), x_87739), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t207543, NM(257), SITE(132766), t207544, uint32_t(3)); }); });
(void)({ const Value t207545 = P14_87733; ({ const Value t207546[] = {glue({TX(1643), add(x_87739, Value(1.0)), TX(11224), add(x_87739, Value(6.2)), TX(11225)}), Value(0.3), TX(8816), Value(0.7)}; invoke(t207545, NM(1805), SITE(132767), t207546, uint32_t(4)); }); });
}
}
(void)({ const Value t207547 = P14_87733; ({ const Value t207548[] = {({ const Value t207549[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3835, undefined, t207549, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207547, NM(181), SITE(132768), t207548, uint32_t(3)); }); });
(void)({ const Value t207550 = P14_87733; ({ const Value t207551[] = {({ const Value t207552[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3835, undefined, t207552, uint32_t(3)); }), TX(2549)}; invoke(t207550, NM(181), SITE(132769), t207551, uint32_t(2)); }); });
(void)({ const Value t207553 = P14_87733; ({ const Value t207554[] = {({ const Value t207555[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3835, undefined, t207555, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207553, NM(181), SITE(132770), t207554, uint32_t(3)); }); });
(void)({ const Value t207556 = P14_87733; ({ const Value t207557[] = {({ const Value t207558[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3835, undefined, t207558, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t207556, NM(181), SITE(132771), t207557, uint32_t(3)); }); });
(void)({ const Value t207559 = P14_87733; ({ const Value t207560[] = {({ const Value t207561[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3835, undefined, t207561, uint32_t(3)); }), TX(1423)}; invoke(t207559, NM(181), SITE(132772), t207560, uint32_t(2)); }); });
(void)({ const Value t207562 = P14_87733; ({ const Value t207563[] = {({ const Value t207564[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3835, undefined, t207564, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207562, NM(183), SITE(132773), t207563, uint32_t(4)); }); });
(void)({ const Value t207565 = P14_87733; ({ const Value t207566[] = {({ const Value t207567[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3835, undefined, t207567, uint32_t(3)); }), TX(2532)}; invoke(t207565, NM(181), SITE(132774), t207566, uint32_t(2)); }); });
(void)({ const Value t207568 = P14_87733; ({ const Value t207569[] = {({ const Value t207570[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3835, undefined, t207570, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t207568, NM(183), SITE(132775), t207569, uint32_t(4)); }); });
(void)({ const Value t207571 = P14_87733; ({ const Value t207572[] = {({ const Value t207573[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3835, undefined, t207573, uint32_t(3)); }), TX(2510)}; invoke(t207571, NM(181), SITE(132776), t207572, uint32_t(2)); }); });
(void)({ const Value t207574 = P14_87733; ({ const Value t207575[] = {({ const Value t207576[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3835, undefined, t207576, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207574, NM(183), SITE(132777), t207575, uint32_t(4)); }); });
(void)({ const Value t207577 = P14_87733; ({ const Value t207578[] = {({ const Value t207579[] = {TX(11226)}; call(G.sym_3833, undefined, t207579, uint32_t(1)); }), TX(1416), Value(0.35)}; invoke(t207577, NM(181), SITE(132778), t207578, uint32_t(3)); }); });
(void)({ const Value t207580 = P14_87733; ({ const Value t207581[] = {({ const Value t207582[] = {TX(11226)}; call(G.sym_3833, undefined, t207582, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t207580, NM(236), SITE(132779), t207581, uint32_t(4)); }); });
(void)({ const Value t207583 = P14_87733; ({ const Value t207584[] = {TX(11227), TX(2510)}; invoke(t207583, NM(96), SITE(132780), t207584, uint32_t(2)); }); });
(void)({ const Value t207585 = P14_87733; ({ const Value t207586[] = {TX(11228), Value(0.5), TX(2532), Value(0.7)}; invoke(t207585, NM(1805), SITE(132781), t207586, uint32_t(4)); }); });
(void)({ const Value t207587 = P14_87733; ({ const Value t207588[] = {({ const Value t207589[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3836, undefined, t207589, uint32_t(5)); }), TX(1424)}; invoke(t207587, NM(181), SITE(132782), t207588, uint32_t(2)); }); });
(void)({ const Value t207590 = P14_87733; ({ const Value t207591[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t207590, NM(573), SITE(132783), t207591, uint32_t(4)); }); });
(void)({ const Value t207592 = P14_87733; ({ const Value t207593[] = {({ const Value t207594[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3835, undefined, t207594, uint32_t(3)); }), TX(1423)}; invoke(t207592, NM(96), SITE(132784), t207593, uint32_t(2)); }); });
(void)({ const Value t207595 = P14_87733; ({ const Value t207596[] = {({ const Value t207597[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3835, undefined, t207597, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207595, NM(1805), SITE(132785), t207596, uint32_t(4)); }); });
(void)({ const Value t207598 = P14_87733; ({ const Value t207599[] = {TX(2524), ({ const Value t207600[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3835, undefined, t207600, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t207598, NM(257), SITE(132786), t207599, uint32_t(3)); }); });
Value M7_87738 = ({ const Value t207601[] = {TX(11229)}; call(G.sym_3833, undefined, t207601, uint32_t(1)); });
(void)({ const Value t207602 = P14_87733; ({ const Value t207603[] = {M7_87738, TX(1423)}; invoke(t207602, NM(181), SITE(132787), t207603, uint32_t(2)); }); });
(void)({ const Value t207604 = P14_87733; ({ const Value t207605[] = {M7_87738, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2505), Value(0.75)}), listed({Value(0.16), TX(2532), Value(0.7)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.42), TX(2505), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t207604, NM(236), SITE(132788), t207605, uint32_t(4)); }); });
(void)({ const Value t207606 = P14_87733; ({ const Value t207607[] = {M7_87738, Value(0.4), TX(2505), Value(0.8)}; invoke(t207606, NM(183), SITE(132789), t207607, uint32_t(4)); }); });
(void)({ const Value t207608 = P14_87733; ({ const Value t207609[] = {({ const Value t207610[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3835, undefined, t207610, uint32_t(3)); }), TX(2532)}; invoke(t207608, NM(96), SITE(132790), t207609, uint32_t(2)); }); });
return undefined;
}
// rr 125075
Value w14966(const Call& c) { (void)c;     Value x_87958 = c[0]; Value y_87959 = c[1]; Value w_87960 = c[2]; Value h4_87961 = c[3]; Value t208955 = c[4]; if (t208955.undef()) t208955 = Value(1.0); Value r_87962 = t208955; 
return glue({TX(1643), add(x_87958, r_87962), TX(1), y_87959, TX(2502), Value((num(add(x_87958, w_87960)) - num(r_87962))), TX(1), y_87959, TX(8820), add(x_87958, w_87960), TX(1), y_87959, TX(197), add(x_87958, w_87960), TX(1), add(y_87959, r_87962), TX(2502), add(x_87958, w_87960), TX(1), Value((num(add(y_87959, h4_87961)) - num(r_87962))), TX(8820), add(x_87958, w_87960), TX(1), add(y_87959, h4_87961), TX(197), Value((num(add(x_87958, w_87960)) - num(r_87962))), TX(1), add(y_87959, h4_87961), TX(2502), add(x_87958, r_87962), TX(1), add(y_87959, h4_87961), TX(8820), x_87958, TX(1), add(y_87959, h4_87961), TX(197), x_87958, TX(1), Value((num(add(y_87959, h4_87961)) - num(r_87962))), TX(2502), x_87958, TX(1), add(y_87959, r_87962), TX(8820), x_87958, TX(1), y_87959, TX(197), add(x_87958, r_87962), TX(1), y_87959, TX(2503)});
}
// rear 126090
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88217 = c[0]; 
Value roof4_88218 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210746 = P14_88217; ({ const Value t210747[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210746, NM(539), SITE(134015), t210747, uint32_t(3)); }); });
(void)({ const Value t210748 = P14_88217; ({ const Value t210749[] = {TX(11861), TX(1424)}; invoke(t210748, NM(181), SITE(134016), t210749, uint32_t(2)); }); });
(void)({ const Value t210750[] = {P14_88217, ({ const Value t210751[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3865, undefined, t210751, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2079), {Value(0.5), Value(0.3)})}; call(G.shell3_3869, undefined, t210750, uint32_t(5)); });
Value w_88219 = TX(11862);
(void)({ const Value t210752 = P14_88217; ({ const Value t210753[] = {w_88219, TX(1446)}; invoke(t210752, NM(96), SITE(134017), t210753, uint32_t(2)); }); });
(void)({ const Value t210754[] = {P14_88217, w_88219, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.2)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; call(G.side4_3873, undefined, t210754, uint32_t(5)); });
(void)({ const Value t210755 = P14_88217; ({ const Value t210756[] = {w_88219, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t210755, NM(1806), SITE(134018), t210756, uint32_t(4)); }); });
(void)({ const Value t210757 = P14_88217; ({ const Value t210758[] = {w_88219, Value(0.5), TX(2505), Value(0.7)}; invoke(t210757, NM(1805), SITE(134019), t210758, uint32_t(4)); }); });
(void)({ const Value t210759 = P14_88217; ({ const Value t210760[] = {TX(11863), Value(0.4), TX(1355), Value(0.5)}; invoke(t210759, NM(1805), SITE(134020), t210760, uint32_t(4)); }); });
(void)({ const Value t210761 = P14_88217; ({ const Value t210762[] = {({ const Value t210763[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3868, undefined, t210763, uint32_t(4)); }), TX(1424), Value(0.6)}; invoke(t210761, NM(181), SITE(134021), t210762, uint32_t(3)); }); });
(void)({ const Value t210764 = P14_88217; ({ const Value t210765[] = {({ const Value t210766[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3868, undefined, t210766, uint32_t(4)); }), TX(1423)}; invoke(t210764, NM(181), SITE(134022), t210765, uint32_t(2)); }); });
(void)({ const Value t210767 = P14_88217; ({ const Value t210768[] = {({ const Value t210769[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3868, undefined, t210769, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210767, NM(236), SITE(134023), t210768, uint32_t(4)); }); });
Value c2_88220 = ({ const Value t210770[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3865, undefined, t210770, uint32_t(1)); });
(void)({ const Value t210771 = P14_88217; ({ const Value t210772[] = {c2_88220, roof4_88218}; invoke(t210771, NM(181), SITE(134024), t210772, uint32_t(2)); }); });
(void)({ const Value t210773 = P14_88217; ({ const Value t210774[] = {c2_88220, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.14), TX(1424), Value(0.0)}), listed({Value(0.86), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210773, NM(1804), SITE(134025), t210774, uint32_t(4)); }); });
(void)({ const Value t210775 = P14_88217; ({ const Value t210776[] = {c2_88220, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210775, NM(236), SITE(134026), t210776, uint32_t(4)); }); });
(void)({ const Value t210777 = P14_88217; ({ const Value t210778[] = {c2_88220, Value(0.5), TX(1424), Value(0.8)}; invoke(t210777, NM(183), SITE(134027), t210778, uint32_t(4)); }); });
(void)({ const Value t210779 = P14_88217; ({ const Value t210780[] = {TX(11864), Value(0.4), TX(1424), Value(0.5)}; invoke(t210779, NM(183), SITE(134028), t210780, uint32_t(4)); }); });
(void)({ const Value t210781 = P14_88217; ({ const Value t210782[] = {({ const Value t210783[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3868, undefined, t210783, uint32_t(3)); }), TX(2549)}; invoke(t210781, NM(96), SITE(134029), t210782, uint32_t(2)); }); });
(void)({ const Value t210784 = P14_88217; ({ const Value t210785[] = {({ const Value t210786[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3868, undefined, t210786, uint32_t(3)); }), TX(2549)}; invoke(t210784, NM(96), SITE(134030), t210785, uint32_t(2)); }); });
Value g_88221 = ({ const Value t210787[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3865, undefined, t210787, uint32_t(1)); });
(void)({ const Value t210788 = P14_88217; ({ const Value t210789[] = {g_88221, TX(1424)}; invoke(t210788, NM(181), SITE(134031), t210789, uint32_t(2)); }); });
(void)({ const Value t210790 = P14_88217; ({ const Value t210791[] = {g_88221, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t210790, NM(236), SITE(134032), t210791, uint32_t(4)); }); });
(void)({ const Value t210792 = P14_88217; ({ const Value t210793[] = {({ const Value t210794[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210794, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t210792, NM(96), SITE(134033), t210793, uint32_t(3)); }); });
(void)({ const Value t210795 = P14_88217; ({ const Value t210796[] = {g_88221, Value(1.5), TX(1424), Value(1.0)}; invoke(t210795, NM(183), SITE(134034), t210796, uint32_t(4)); }); });
(void)({ const Value t210797 = P14_88217; ({ const Value t210798[] = {g_88221, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t210797, NM(183), SITE(134035), t210798, uint32_t(4)); }); });
Value l_88222 = TX(11865);
(void)({ const Value t210799 = P14_88217; ({ const Value t210800[] = {l_88222, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210799, NM(236), SITE(134036), t210800, uint32_t(4)); }); });
(void)({ const Value t210801 = P14_88217; ({ const Value t210802[] = {l_88222, Value(0.55), TX(2505), Value(0.8)}; invoke(t210801, NM(183), SITE(134037), t210802, uint32_t(4)); }); });
(void)({ const Value t210803 = P14_88217; ({ const Value t210804[] = {TX(11866), TX(1423)}; invoke(t210803, NM(181), SITE(134038), t210804, uint32_t(2)); }); });
(void)({ const Value t210805 = P14_88217; ({ const Value t210806[] = {TX(11866), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210805, NM(236), SITE(134039), t210806, uint32_t(4)); }); });
(void)({ const Value t210807 = P14_88217; ({ const Value t210808[] = {TX(11867), Value(0.4), TX(1424), Value(0.8)}; invoke(t210807, NM(183), SITE(134040), t210808, uint32_t(4)); }); });
for (Walk t210809(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t210809.next();) { Value x_88225 = t210809.now();
{
(void)({ const Value t210810 = P14_88217; ({ const Value t210811[] = {glue({TX(1643), Value((num(x_88225) - 0.8)), TX(11868), Value((num(x_88225) - 0.8)), TX(1), Value((truthy(x_88225) ? 65.0 : 74.0))}), Value(0.5), TX(1355), Value(0.6)}; invoke(t210810, NM(183), SITE(134041), t210811, uint32_t(4)); }); });
(void)({ const Value t210812 = P14_88217; ({ const Value t210813[] = {glue({TX(1643), add(x_88225, Value(0.8)), TX(11868), add(x_88225, Value(0.8)), TX(1), Value((truthy(x_88225) ? 65.0 : 74.0))}), Value(0.5), TX(1766), Value(0.6)}; invoke(t210812, NM(183), SITE(134042), t210813, uint32_t(4)); }); });
}
}
(void)({ const Value t210814 = P14_88217; ({ const Value t210815[] = {({ const Value t210816[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3868, undefined, t210816, uint32_t(3)); }), TX(2531)}; invoke(t210814, NM(181), SITE(134043), t210815, uint32_t(2)); }); });
(void)({ const Value t210817 = P14_88217; ({ const Value t210818[] = {TX(11869), TX(1423)}; invoke(t210817, NM(181), SITE(134044), t210818, uint32_t(2)); }); });
(void)({ const Value t210819 = P14_88217; ({ const Value t210820[] = {TX(11869), Value(0.3), TX(1424), Value(0.5)}; invoke(t210819, NM(183), SITE(134045), t210820, uint32_t(4)); }); });
(void)({ const Value t210821 = P14_88217; ({ const Value t210822[] = {TX(11870), Value(0.4), TX(2505), Value(0.4)}; invoke(t210821, NM(183), SITE(134046), t210822, uint32_t(4)); }); });
(void)({ const Value t210823 = P14_88217; ({ const Value t210824[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t210823, NM(573), SITE(134047), t210824, uint32_t(4)); }); });
Value t_88223 = TX(11871);
(void)({ const Value t210825 = P14_88217; ({ const Value t210826[] = {t_88223, TX(1424)}; invoke(t210825, NM(96), SITE(134048), t210826, uint32_t(2)); }); });
(void)({ const Value t210827 = P14_88217; ({ const Value t210828[] = {TX(160), TX(11872)}; invoke(t210827, NM(257), SITE(134049), t210828, uint32_t(2)); }); });
(void)({ const Value t210829 = P14_88217; ({ const Value t210830[] = {TX(4892), TX(11873)}; invoke(t210829, NM(257), SITE(134050), t210830, uint32_t(2)); }); });
(void)({ const Value t210831 = P14_88217; ({ const Value t210832[] = {TX(1857), TX(11874)}; invoke(t210831, NM(257), SITE(134051), t210832, uint32_t(2)); }); });
{ double x_88226 = 34.6;
for (; (x_88226 < 47.6); (void)(x_88226 = (x_88226 + 1.4))) {
(void)({ const Value t210834 = P14_88217; ({ const Value t210835[] = {glue({TX(1643), Value(x_88226), TX(11875), Value(x_88226), TX(11876)}), Value(0.22), TX(1424), Value(0.35)}; invoke(t210834, NM(1805), SITE(134052), t210835, uint32_t(4)); }); });
} }
for (Walk t210836(listed({Value(53.0), Value(54.8)})); t210836.next();) { Value y_88227 = t210836.now();
(void)({ const Value t210837 = P14_88217; ({ const Value t210838[] = {glue({TX(11397), y_88227, TX(11877), y_88227}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210837, NM(1805), SITE(134053), t210838, uint32_t(4)); }); });
}
(void)({ const Value t210839 = P14_88217; ({ const Value t210840[] = {t_88223, Value(0.4), TX(1424), Value(0.8)}; invoke(t210839, NM(1805), SITE(134054), t210840, uint32_t(4)); }); });
Value b_88224 = TX(11878);
(void)({ const Value t210841 = P14_88217; ({ const Value t210842[] = {b_88224, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210841, NM(181), SITE(134055), t210842, uint32_t(2)); }); });
(void)({ const Value t210843 = P14_88217; ({ const Value t210844[] = {b_88224, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210843, NM(236), SITE(134056), t210844, uint32_t(4)); }); });
(void)({ const Value t210845 = P14_88217; ({ const Value t210846[] = {b_88224, Value(0.45), TX(1424), Value(0.7)}; invoke(t210845, NM(183), SITE(134057), t210846, uint32_t(4)); }); });
for (Walk t210847(listed({Value(22.6), Value(29.6)})); t210847.next();) { Value x_88228 = t210847.now();
{
(void)({ const Value t210848 = P14_88217; ({ const Value t210849[] = {({ const Value t210850[] = {x_88228, Value(45.0), Value(0.9)}; call(G.el_3868, undefined, t210850, uint32_t(3)); }), TX(2531)}; invoke(t210848, NM(96), SITE(134058), t210849, uint32_t(2)); }); });
(void)({ const Value t210851 = P14_88217; ({ const Value t210852[] = {({ const Value t210853[] = {x_88228, Value(45.0), Value(0.9)}; call(G.el_3868, undefined, t210853, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210851, NM(1805), SITE(134059), t210852, uint32_t(4)); }); });
}
}
return undefined;
}
// function 128979
Value w15123(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88967 = c.fn->held_()[0];   
Value b_88968 = ({ const Value t215811[] = {TX(12865)}; call(G.shut_3784, undefined, t215811, uint32_t(1)); });
(void)({ const Value t215812 = P14_88967; ({ const Value t215813[] = {b_88968, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215812, NM(236), SITE(135964), t215813, uint32_t(4)); }); });
(void)({ const Value t215814 = P14_88967; ({ const Value t215815[] = {({ const Value t215816[] = {TX(12866)}; call(G.run4_3785, undefined, t215816, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215814, NM(183), SITE(135965), t215815, uint32_t(4)); }); });
(void)({ const Value t215817 = P14_88967; ({ const Value t215818[] = {({ const Value t215819[] = {TX(12867)}; call(G.run4_3785, undefined, t215819, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215817, NM(183), SITE(135966), t215818, uint32_t(4)); }); });
(void)({ const Value t215820 = P14_88967; ({ const Value t215821[] = {({ const Value t215822[] = {TX(12868)}; call(G.run4_3785, undefined, t215822, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215820, NM(183), SITE(135967), t215821, uint32_t(4)); }); });
return undefined;
}
// wing2 130421
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89330 = c[0]; Value x02_89331 = c[1]; Value x12_89332 = c[2]; Value y02_89333 = c[3]; Value y12_89334 = c[4]; Value h4_89335 = c[5]; Value s2_89336 = c[6]; Value t218569 = c[7]; if (t218569.undef()) t218569 = Value(object()); Value o_89337 = t218569; 
return ({ const Value t218570[] = {P14_89330, x02_89331, x12_89332, y02_89333, y12_89334, h4_89335, s2_89336, ({ Obj* t218571 = object(2); t218571->put(NM(53), Value(1.0)); copyInto(t218571, o_89337); Value{t218571}; })}; call(G.swell_3953, undefined, t218570, uint32_t(8)); });
}
// jets 130494
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89426 = c[0]; Value x_89427 = c[1]; Value y_89428 = c[2]; 
return ({ const Value t218754 = P14_89426; ({ const Value t218755[] = {({ const Value t218756[] = {Value((num(x_89427) - 1.4)), Value((num(y_89428) - 0.8)), add(x_89427, Value(1.4)), add(y_89428, Value(0.8)), Value(0.5)}; call(G.box8_3962, undefined, t218756, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t218754, NM(96), SITE(136990), t218755, uint32_t(3)); }); });
}
// weld 131058
Value w15267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_89799 = construct(global(NM(396), SITE(137129)), nullptr, uint32_t(0));
for (Walk t219576(get(self, NM(74), SITE(137130))); t219576.next();) { const Value t219577 = listOf(t219576.now()); Value p_89803 = element(t219577, 0.0); Value n3_89804 = element(t219577, 1.0);
{
Value k_89805 = f15268(p_89803); Value l_89806 = ({ const Value t219578 = m3_89799; ({ const Value t219579[] = {k_89805}; invoke(t219578, NM(176), SITE(137131), t219579, uint32_t(1)); }); });
if (!truthy(l_89806)) {
(void)({ const Value t219580 = m3_89799; ({ const Value t219581[] = {k_89805, listed({n3_89804})}; invoke(t219580, NM(179), SITE(137132), t219581, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t219582 = l_89806; ({ const Value t219583[] = {Value(function(w15270, "", 1, {n3_89804}, 2))}; invoke(t219582, NM(304), SITE(137133), t219583, uint32_t(1)); }); }))) {
(void)({ const Value t219584 = l_89806; ({ const Value t219585[] = {n3_89804}; invoke(t219584, NM(2), SITE(137134), t219585, uint32_t(1)); }); });
}
}
}
}
for (Walk t219586(get(self, NM(74), SITE(137135))); t219586.next();) { const Value t219587 = listOf(t219586.now()); Value p_89808 = element(t219587, 0.0); Value uv_89809 = element(t219587, 2.0); Value k_89810 = element(t219587, 3.0);
(void)({ const Value t219588 = get(self, NM(122), SITE(137136)); ({ const Value t219589[] = {p_89808, uv_89809, k_89810, Value(0.0), ({ const Value t219590[] = {({ const Value t219593 = ({ const Value t219591 = m3_89799; ({ const Value t219592[] = {f15268(p_89808)}; invoke(t219591, NM(176), SITE(137137), t219592, uint32_t(1)); }); }); ({ const Value t219594[] = {Value(function(w15271, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219593, NM(498), SITE(137138), t219594, uint32_t(2)); }); })}; call(G.unit_3979, undefined, t219590, uint32_t(1)); })}; invoke(t219588, NM(448), SITE(137139), t219589, uint32_t(5)); }); });
}
(void)({ const double t219595 = 0.0; set(get(self, NM(74), SITE(137140)), NM(54), Value(t219595), SITE(137141)); t219595; });
return undefined;
}
// empty 131346
Value w15325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t219908(get(self, NM(3250), SITE(137312))); t219908.next();) { Value q2_90037 = t219908.now();
(void)({ const Value t219909 = self; ({ Arr* t219910 = array(1); spread(t219910, q2_90037); const Value t219910r = invoke(t219909, NM(967), SITE(137313), t219910->a, uint32_t(t219910->n)); keep(t219910); t219910r; }); });
}
(void)({ const double t219911 = 0.0; set(get(self, NM(3250), SITE(137314)), NM(54), Value(t219911), SITE(137315)); t219911; });
return undefined;
}
// constructor 132474
Value w15452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90651 = c[0]; 
(void)({ const Value t221425 = gl_90651; set(self, NM(312), t221425, SITE(138675)); t221425; });
(void)({ const Value t221426 = null; set(self, NM(122), t221426, SITE(138676)); t221426; });
(void)({ const Value t221427 = TX(2); set(self, NM(193), t221427, SITE(138677)); t221427; });
(void)({ const double t221428 = 0.0; set(self, NM(115), Value(t221428), SITE(138678)); t221428; });
(void)({ const double t221429 = 0.0; set(self, NM(1864), Value(t221429), SITE(138679)); t221429; });
(void)({ const Value t221431 = ({ const Value t221430[] = {Value((30.0 * G.MOST13_4034))}; construct(global(NM(510), SITE(138680)), t221430, uint32_t(1)); }); set(self, NM(217), t221431, SITE(138681)); t221431; });
(void)({ const Value t221432 = null; set(self, NM(128), t221432, SITE(138682)); t221432; });
return self;
}
// beam 133317
Value w15510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_91066 = c[0]; Value A3_91067 = c[1]; Value K_91068 = c[2]; Value L3_91069 = c[3]; 
return (truthy(({ const Value t222718 = ({ const Value t222717[] = {o_91066}; call(G.unlit_4067, undefined, t222717, uint32_t(1)); }); truthy(t222718) ? t222718 : Value((less(get(o_91066, NM(122), SITE(139899)), Value(2.0), 1) && !truthy(get(o_91066, NM(928), SITE(139900))))); })) ? Value(0.0) : ({ const Value t222715[] = {L3_91069, ({ const Value t222716[] = {get(get(A3_91067, NM(4), SITE(139895)), NM(106), SITE(139896)), Value(991.0), Value(double(i32(num(get(o_91066, NM(49), SITE(139897)))) | i32(0.0)))}; call(G.hash_226, undefined, t222716, uint32_t(3)); }), get(K_91068, NM(1371), SITE(139898))}; call(G.driver2_1668, undefined, t222715, uint32_t(3)); }));
}
// end 134117
Value w15582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223574 = get(self, NM(1668), SITE(140544)); invoke(t223574, NM(75), SITE(140545), nullptr, uint32_t(0)); });
(void)({ Value t223576; t223576 = ({ const Value t223579 = ({ const Value t223577 = get(get(self, NM(312), SITE(140546)), NM(236), SITE(140547)); ({ const Value t223578[] = {TX(6441)}; invoke(t223577, NM(2586), SITE(140548), t223578, uint32_t(1)); }); }); if (t223579.none()) goto L223575; invoke(t223579, NM(2589), SITE(140549), nullptr, uint32_t(0)); }); L223575: t223576; });
return undefined;
}
// stir 134577
Value w15626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91687 = c[0]; Value L3_91688 = c[1]; Value st4_91689 = c[2]; Value s2_91690 = c[3]; Value side7_91691 = c[4]; Value wind_91692 = c[5]; Value time_91693 = c[6]; 
Value C5_91694 = get(self, NM(2874), SITE(141454)); Value T4_91695 = get(self, NM(1433), SITE(141455)); Value W8_91696 = get(self, NM(4), SITE(141456)); Value here3_91697 = get(K_91687, NM(120), SITE(141457)); Value O2_91698 = get(self, NM(979), SITE(141458)); Value D9_91699 = ({ const Value t224518[] = {W8_91696}; call(G.dustOf_1603, undefined, t224518, uint32_t(1)); });
(void)({ const Value t224519 = C5_91694; ({ const Value t224520[] = {self}; invoke(t224519, NM(1188), SITE(141459), t224520, uint32_t(1)); }); });
(void)({ const Value t224521 = D9_91699; ({ const Value t224522[] = {K_91687, get(O2_91698, NM(830), SITE(141460)), made(SHAPE(376), {s2_91690, ({ const Value t224523 = get(st4_91689, NM(167), SITE(141461)); truthy(t224523) ? t224523 : Value(0.0); }), Value((30.0 - num(side7_91691))), ({ const Value t224524 = get(st4_91689, NM(58), SITE(141462)); truthy(t224524) ? t224524 : Value(4.5); }), Value(less(({ const Value t224525 = get(st4_91689, NM(854), SITE(141463)); truthy(t224525) ? t224525 : Value(0.0); }), Value(0.4), 1)), get(K_91687, NM(332), SITE(141464)), ({ const Value t224526 = get(st4_91689, NM(116), SITE(141465)); truthy(t224526) ? t224526 : Value(0.0); })})}; invoke(t224521, NM(397), SITE(141466), t224522, uint32_t(3)); }); });
for (Walk t224527(get(D9_91699, NM(183), SITE(141467))); t224527.next();) { Value p_91704 = t224527.now();
{
if (equal(get(p_91704, NM(56), SITE(141468)), TX(766))) {
continue;
}
Value q2_91705 = ({ const Value t224528 = T4_91695; ({ const Value t224529[] = {get(p_91704, NM(83), SITE(141469)), Value(object())}; invoke(t224528, NM(53), SITE(141470), t224529, uint32_t(2)); }); }); double l_91706 = (30.0 - num(get(p_91704, NM(108), SITE(141471)))); Value x_91707 = ({ Value t224530 = get(q2_91705, NM(7), SITE(141472)); add(t224530, Value((std::cos(num(get(q2_91705, NM(95), SITE(141473)))) * l_91706))); }); Value z_91708 = ({ Value t224531 = get(q2_91705, NM(108), SITE(141474)); add(t224531, Value((std::sin(num(get(q2_91705, NM(95), SITE(141475)))) * l_91706))); }); double u_91709 = ({ Value t224532 = get(p_91704, NM(122), SITE(141476)); (num(t224532) / num(get(p_91704, NM(75), SITE(141477)))); });
if (truthy(get(p_91704, NM(1307), SITE(141478)))) {
(void)({ const Value t224533 = C5_91694; ({ const Value t224534[] = {x_91707, ({ Value t224535 = get(q2_91705, NM(8), SITE(141479)); add(t224535, get(p_91704, NM(182), SITE(141480))); }), z_91708, Value(Jmax(0.03, (num(get(p_91704, NM(126), SITE(141481))) * 1.5))), ({ const Value t224536 = K_91687; ({ const Value t224537[] = {get(p_91704, NM(173), SITE(141482)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t224536, NM(234), SITE(141483), t224537, uint32_t(3)); }); }), Value(0.95)}; invoke(t224533, NM(709), SITE(141484), t224534, uint32_t(6)); }); });
} else {
if (equal(get(p_91704, NM(56), SITE(141485)), TX(7230))) {
{
double deep4_91710 = ({ double t224540 = ({ double t224538 = (num(x_91707) - num(element(get(self, NM(805), SITE(141486)), 0.0))); (t224538 * num(element(get(self, NM(1670), SITE(141487)), 0.0))); }); (t224540 + ({ double t224539 = (num(z_91708) - num(element(get(self, NM(805), SITE(141488)), 2.0))); (t224539 * num(element(get(self, NM(1670), SITE(141489)), 2.0))); })); });
(void)({ const Value t224541 = C5_91694; ({ const Value t224542[] = {x_91707, ({ Value t224544 = get(q2_91705, NM(8), SITE(141490)); add(t224544, Value(({ Value t224543 = get(p_91704, NM(182), SITE(141491)); Jmax(num(t224543), (num(get(p_91704, NM(126), SITE(141492))) * 0.55)); }))); }), z_91708, Value((num(get(p_91704, NM(126), SITE(141493))) * 1.25)), get(p_91704, NM(173), SITE(141494)), Value(({ double t224550 = (({ Value t224545 = get(p_91704, NM(135), SITE(141495)); (num(t224545) * Jmin(1.0, (num(get(p_91704, NM(122), SITE(141496))) * 30.0))); }) * Jpow((1.0 - u_91709), 1.2)); (t224550 * (less(get(p_91704, NM(126), SITE(141497)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t224546[] = {Value(((deep4_91710 - 5.0) / 14.0))}; call(G.clamp4_222, undefined, t224546, uint32_t(1)); })))) : ({ Value t224549 = ({ const Value t224547[] = {Value(((deep4_91710 - 0.9) / 0.9))}; call(G.clamp4_222, undefined, t224547, uint32_t(1)); }); (num(t224549) / Jmax(0.05, num(({ const Value t224548[] = {Value(((deep4_91710 - 0.6) / 2.4))}; call(G.clamp4_222, undefined, t224548, uint32_t(1)); })))); }))); }))}; invoke(t224541, NM(709), SITE(141498), t224542, uint32_t(6)); }); });
}
} else {
(void)({ const Value t224551 = C5_91694; ({ const Value t224552[] = {x_91707, ({ Value t224554 = ({ Value t224553 = get(q2_91705, NM(8), SITE(141499)); add(t224553, get(p_91704, NM(182), SITE(141500))); }); add(t224554, Value((num(get(p_91704, NM(126), SITE(141501))) * 0.4))); }), z_91708, Value((num(get(p_91704, NM(126), SITE(141502))) * 1.1)), get(p_91704, NM(173), SITE(141503)), Value((({ Value t224555 = get(p_91704, NM(135), SITE(141504)); (num(t224555) * Jmin(1.0, (num(get(p_91704, NM(122), SITE(141505))) * 14.0))); }) * Jpow((1.0 - u_91709), 1.3)))}; invoke(t224551, NM(709), SITE(141506), t224552, uint32_t(6)); }); });
}
}
}
}
for (Walk t224556(({ const Value t224558 = get(st4_91689, NM(3343), SITE(141507)); truthy(t224558) ? t224558 : Value(array()); })); t224556.next();) { const Value t224557 = listOf(t224556.now()); Value w_91711 = element(t224557, 0.0); Value q2_91712 = element(t224557, 1.0);
{
(void)({ const Value t224559 = w_91711; ({ const Value t224560[] = {self, q2_91712, L3_91688}; invoke(t224559, NM(260), SITE(141508), t224560, uint32_t(3)); }); });
(void)({ const Value t224561 = w_91711; ({ const Value t224562[] = {self, q2_91712, L3_91688}; invoke(t224561, NM(911), SITE(141509), t224562, uint32_t(3)); }); });
}
}
double wet7_91700 = ({ Value t224567 = ({ const Value t224563[] = {({ const Value t224564 = get(here3_91697, NM(488), SITE(141510)); truthy(t224564) ? t224564 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t224563, uint32_t(3)); }); (num(t224567) * (1.0 - num(({ const Value t224565[] = {({ const Value t224566 = get(here3_91697, NM(2906), SITE(141511)); truthy(t224566) ? t224566 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t224565, uint32_t(3)); })))); }); Value snow2_91701 = ({ const Value t224568[] = {({ const Value t224569 = get(here3_91697, NM(2906), SITE(141512)); truthy(t224569) ? t224569 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t224568, uint32_t(3)); }); Value sand3_91702 = ({ const Value t224570 = get(here3_91697, NM(665), SITE(141513)); truthy(t224570) ? t224570 : Value(0.0); }); double much2_91703 = (truthy(({ const Value t224571 = get(here3_91697, NM(453), SITE(141514)); truthy(t224571) ? t224571 : get(here3_91697, NM(249), SITE(141515)); })) ? (0.2 * wet7_91700) : Jmax(Jmax(wet7_91700, num(snow2_91701)), (0.7 * num(sand3_91702))));
if ((much2_91703 > 0.04)) {
{
Value col_91713 = ((less(snow2_91701, Value(wet7_91700), 3) && less(snow2_91701, sand3_91702, 3)) ? ({ const Value t224572 = K_91687; ({ const Value t224573[] = {get(L3_91688, NM(274), SITE(141516)), ({ const Value t224574 = L3_91688; ({ const Value t224575[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t224574, NM(267), SITE(141517), t224575, uint32_t(1)); }); }), Value(0.6)}; invoke(t224572, NM(234), SITE(141518), t224573, uint32_t(3)); }); }) : (less(sand3_91702, Value(wet7_91700), 1) ? ({ const Value t224576 = L3_91688; ({ const Value t224577[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t224576, NM(267), SITE(141519), t224577, uint32_t(1)); }); }) : ({ const Value t224578 = K_91687; ({ const Value t224579[] = {get(L3_91688, NM(274), SITE(141520)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_91688, NM(263), SITE(141521))))))}; invoke(t224578, NM(234), SITE(141522), t224579, uint32_t(3)); }); })));
for (Walk t224580((truthy(get(O2_91698, NM(846), SITE(141526))) ? ({ Arr* t224581 = array(2); spread(t224581, get(O2_91698, NM(183), SITE(141523))); t224581->push(get(O2_91698, NM(846), SITE(141524))); Value{t224581}; }) : get(O2_91698, NM(183), SITE(141525)))); t224580.next();) { Value q2_91714 = t224580.now();
{
Value o_91715 = get(q2_91714, NM(112), SITE(141527)); Value v_91716 = (truthy(o_91715) ? Value(({ Value t224582 = get(o_91715, NM(167), SITE(141528)); (num(t224582) * num(get(o_91715, NM(114), SITE(141529)))); })) : ({ const Value t224583 = get(st4_91689, NM(167), SITE(141530)); truthy(t224583) ? t224583 : Value(0.0); }));
if (truthy(({ const bool t224587 = (((std::fabs(num(v_91716)) < 6.0) || less(get(q2_91714, NM(217), SITE(141531)), Value(190.0), 1)) || less(get(q2_91714, NM(217), SITE(141532)), Value((-30.0)), 0)); t224587 ? Value(t224587) : ({ Value t224585; t224585 = ({ const Value t224586 = o_91715; if (t224586.none()) goto L224584; get(t224586, NM(523), SITE(141533)); }); L224584: t224585; }); }))) {
continue;
}
Value big3_91717 = ({ const Value t224588 = o_91715; !truthy(t224588) ? t224588 : Value(less(get(get(q2_91714, NM(221), SITE(141534)), NM(182), SITE(141535)), Value(2.3), 1)); });
(void)({ const Value t224589 = C5_91694; ({ const Value t224590[] = {Value(0.0), listed({get(q2_91714, NM(7), SITE(141536)), get(q2_91714, NM(8), SITE(141537)), get(q2_91714, NM(108), SITE(141538))}), listed({Value((std::sin(num(get(({ const Value t224591 = T4_91695; ({ const Value t224592[] = {add(s2_91690, get(q2_91714, NM(217), SITE(141539))), Value(object())}; invoke(t224591, NM(53), SITE(141540), t224592, uint32_t(2)); }); }), NM(95), SITE(141541)))) * num(v_91716))), Value(0.0), Value(((-std::cos(num(get(({ const Value t224593 = T4_91695; ({ const Value t224594[] = {add(s2_91690, get(q2_91714, NM(217), SITE(141542))), Value(object())}; invoke(t224593, NM(53), SITE(141543), t224594, uint32_t(2)); }); }), NM(95), SITE(141544))))) * num(v_91716)))}), made(SHAPE(2171), {get(get(q2_91714, NM(221), SITE(141545)), NM(58), SITE(141546)), get(get(q2_91714, NM(221), SITE(141547)), NM(4), SITE(141548)), Value(({ double t224596 = (much2_91703 * num(({ const Value t224595[] = {Value(std::fabs(num(v_91716))), Value(7.0), Value(26.0)}; call(G.ease_225, undefined, t224595, uint32_t(3)); }))); (t224596 * (truthy(o_91715) ? 1.0 : 0.55)); })), col_91713, time_91693, wind_91692, Value((truthy(big3_91717) ? 2.1 : (truthy(o_91715) ? 0.85 : 0.5))), Value((truthy(o_91715) ? ({ double t224597 = Jmod(double(i32(num(get(o_91715, NM(49), SITE(141549)))) | i32(0.0)), 97.0); (t224597 + (num(get(q2_91714, NM(115), SITE(141550))) * 7.0)); }) : 3.0))})}; invoke(t224589, NM(1458), SITE(141551), t224590, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224598 = C5_91694; ({ const Value t224599[] = {get(self, NM(312), SITE(141552))}; invoke(t224598, NM(307), SITE(141553), t224599, uint32_t(1)); }); });
return undefined;
}
// function 134935
Value w15668(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92002 = c.fn->held_()[0];  const Value t225177 = listOf(c[0]); Value b_92004 = element(t225177, 0.0); Value h4_92005 = element(t225177, 1.0); 
return element(({ const Value t225178 = self; ({ const Value t225179[] = {b_92004, h4_92005, o_92002}; invoke(t225178, NM(53), SITE(141995), t225179, uint32_t(3)); }); }), 1.0);
}
// function 136458
Value w15784(const Call& c) { (void)c;   Box* u_92459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t227216 = listOf(c[0]); Value a2_92460 = element(t227216, 0.0); Value b_92461 = element(t227216, 1.0); 
return listed({add(u_92459->v, a2_92460), add(Value(((-28.0) - ((num(u_92459->v) - 46.0) * 0.12))), b_92461)});
}
// phone 137755
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value o_93002 = c[0]; Value u_93003 = c[1]; 
return ({ const Value t228537[] = {o_93002, Value(G.STAND2_4228), Value((1.0 + (std::sin((num(u_93003) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_93003), 3.4) > 2.0) ? TX(2743) : TX(762)), TX(6829)}; call(G.pose2_4244, undefined, t228537, uint32_t(6)); });
}
// exhale 138554
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_93200 = c[0]; Value life_93201 = c[1]; Value size2_93202 = c[2]; Value t229169 = c[3]; if (t229169.undef()) t229169 = Value(1.0); Value push_93203 = t229169; 
if (truthy(get(self, NM(1199), SITE(144561)))) {
{
double f3_93208 = (1.0 - num(({ const Value t229170[] = {Value(((num(({ const Value t229171 = get(self, NM(2136), SITE(144562)); truthy(t229171) ? t229171 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4206, undefined, t229170, uint32_t(1)); })));
if (((f3_93208 <= 0.0) || less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(f3_93208), 1))) {
return undefined;
}
(void)(life_93201 = Value((num(life_93201) * (0.3 + (0.25 * f3_93208)))));
(void)(size2_93202 = Value((num(size2_93202) * (0.5 + (0.25 * f3_93208)))));
(void)(push_93203 = Value(1.6));
}
}
Value g_93204 = get(self, NM(3158), SITE(144563)); Value x_93205 = get(self, NM(222), SITE(144564)); bool up6_93206 = equal(get(self, NM(56), SITE(144565)), TX(1285)); Value n3_93207 = lengthOf(get(g_93204, NM(1723), SITE(144566)), SITE(144567));
{ double i_93209 = (less(n3_93207, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * num(n3_93207))) | i32(0.0)) : 0.0); double k_93210 = 0.0;
for (; (k_93210 < Jmin(num(n3_93207), 2.0)); (k_93210 = (k_93210 + 1.0)), (void)(i_93209 = Jmod((i_93209 + 1.0), num(n3_93207)))) {
{
Value q2_93211 = ({ Value t229173 = get(g_93204, NM(1723), SITE(144568)); element(t229173, i_93209); });
(void)({ const Value t229174 = self; ({ const Value t229175[] = {get(q2_93211, NM(7), SITE(144569)), get(q2_93211, NM(8), SITE(144570))}; invoke(t229174, NM(929), SITE(144571), t229175, uint32_t(2)); }); });
(void)({ const Value t229176 = self; ({ const Value t229177[] = {type_93200, add(x_93205, get(self, NM(1819), SITE(144572))), get(self, NM(3405), SITE(144573)), Value(({ Value t229180 = get(self, NM(167), SITE(144574)); (num(t229180) - ({ Value t229179 = (up6_93206 ? Value(0.3) : ({ const Value t229178[] = {Value(0.6), Value(1.6)}; call(G.between3_3469, undefined, t229178, uint32_t(2)); })); (num(t229179) * num(push_93203)); })); })), (up6_93206 ? Value(({ Value t229182 = ({ const Value t229181[] = {Value(1.2), Value(2.4)}; call(G.between3_3469, undefined, t229181, uint32_t(2)); }); (num(t229182) * num(push_93203)); })) : ({ const Value t229183[] = {Value(0.0), Value(0.35)}; call(G.between3_3469, undefined, t229183, uint32_t(2)); })), Value(({ Value t229185 = life_93201; (num(t229185) * num(({ const Value t229184[] = {Value(0.8), Value(1.2)}; call(G.between3_3469, undefined, t229184, uint32_t(2)); }))); })), size2_93202}; invoke(t229176, NM(795), SITE(144575), t229177, uint32_t(7)); }); });
}
} }
return undefined;
}
// boxGoes 138583
Value w15966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93221 = c[0]; 
Value x_93222 = get(self, NM(222), SITE(144600)); Value v_93223 = get(self, NM(167), SITE(144601)); bool chain2_93224 = (equal(get(self, NM(56), SITE(144602)), TX(1226)) || equal(get(self, NM(56), SITE(144603)), TX(3888)));
(void)({ const Value t229218 = made(SHAPE(2202), {mode_93221, Value(0.0), Value(chain2_93224), Value(0.05)}); set(self, NM(82), t229218, SITE(144604)); t229218; });
if (equal(mode_93221, Value(1.0))) {
{
{ double n3_93225 = 0.0;
for (; (n3_93225 < 7.0); (n3_93225 = (n3_93225 + 1.0))) {
(void)({ const Value t229220 = self; ({ const Value t229221[] = {get(G.BIT_3475, NM(3160), SITE(144605)), ({ Value t229222 = add(x_93222, Value((num(get(self, NM(1118), SITE(144606))) * 0.5))); add(t229222, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_93223) * num(({ const Value t229223[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t229223, uint32_t(2)); })))), ({ const Value t229224[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3469, undefined, t229224, uint32_t(2)); }), ({ const Value t229225[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t229225, uint32_t(2)); }), Value(0.03)}; invoke(t229220, NM(3159), SITE(144607), t229221, uint32_t(7)); }); });
} }
(void)({ const Value t229231 = ({ const Value t229226 = self; ({ const Value t229227[] = {get(G.BIT_3475, NM(35), SITE(144608)), add(x_93222, Value((num(get(self, NM(1118), SITE(144609))) * 0.5))), Value(0.2), Value(({ double t229230 = (num(v_93223) * 0.8); (t229230 + (truthy(({ const Value t229229 = get(self, NM(872), SITE(144610)); truthy(t229229) ? t229229 : Value(less(v_93223, Value(3.0), 0)); })) ? (-num(({ const Value t229228[] = {Value(0.9), Value(1.5)}; call(G.between3_3469, undefined, t229228, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(144611)), TX(1285)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t229226, NM(3159), SITE(144612), t229227, uint32_t(8)); }); }); set(self, NM(35), t229231, SITE(144613)); t229231; });
(void)({ const double t229232 = Jmax(num(get(self, NM(2196), SITE(144614))), 0.6); set(self, NM(2196), Value(t229232), SITE(144615)); t229232; });
}
}
if ((equal(mode_93221, Value(2.0)) && chain2_93224)) {
(void)({ const Value t229233 = self; ({ const Value t229234[] = {get(G.BIT_3475, NM(3449), SITE(144616)), add(x_93222, Value((num(get(self, NM(1118), SITE(144617))) * 0.4))), Value(0.3), Value((num(v_93223) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t229233, NM(3159), SITE(144618), t229234, uint32_t(7)); }); });
}
if (equal(mode_93221, Value(3.0))) {
(void)({ const double t229235 = 1.0; set(self, NM(3424), Value(t229235), SITE(144619)); t229235; });
}
(void)({ const Value t229236 = get(self, NM(2408), SITE(144620)); const Value t229238 = get(t229236, NM(3442), SITE(144621)); const Value t229239 = add(t229238, Value((equal(mode_93221, Value(2.0)) ? (-0.6) : (-0.3)))); set(t229236, NM(3442), t229239, SITE(144622)); t229239; });
return undefined;
}
// call_ 138757
Value f15984(double n3_93337) { Globals& G = *now_; 
return listed({({ const Value t229729[] = {TX(59)}; call(G.has5_4266, undefined, t229729, uint32_t(1)); }), ({ const Value t229730[] = {TX(59), Value(n3_93337)}; call(G.act_4263, undefined, t229730, uint32_t(2)); }), ({ const Value t229731[] = {TX(2)}; call(G.has5_4266, undefined, t229731, uint32_t(1)); })});
}
// face4 139330
double f16015(double i_93603, Value X02_93572, Value k_93563, double bend3_93590) { Globals& G = *now_; 
return ({ double t230742 = (num(X02_93572) - (0.02 * num(k_93563))); (t230742 - ((bend3_93590 * (1.0 - num(element(G.RAILS_4274, (i_93603 + 1.0))))) * 0.6)); });
}
// fold 139555
Value w16022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93692 = c[0]; Value ox_93693 = c[1]; Value y_93694 = c[2]; Value k_93695 = c[3]; Value c2_93696 = c[4]; Value o_93697 = c[5]; 
Value g_93698 = get(self, NM(3158), SITE(146063)); Value f3_93699 = get(c2_93696, NM(181), SITE(146064)); Value s2_93700 = get(c2_93696, NM(106), SITE(146065)); bool bus_93701 = equal(get(self, NM(56), SITE(146066)), TX(2977)); double split4_93702 = (bus_93701 ? 0.01 : ((num(get(g_93698, NM(3162), SITE(146067))) * 2.0) + 0.03)); Value H6_93703 = add(get(g_93698, NM(428), SITE(146068)), Value(1.2)); double wA_93704 = (({ Value t230983 = get(g_93698, NM(359), SITE(146069)); (num(t230983) - num(get(g_93698, NM(3162), SITE(146070)))); }) - 0.05); double wB_93705 = ({ Value t230985 = get(g_93698, NM(532), SITE(146071)); Jmin(num(t230985), num(add(({ Value t230984 = get(g_93698, NM(359), SITE(146072)); add(t230984, get(g_93698, NM(3162), SITE(146073))); }), Value(0.05)))); }); double cowl_93706 = (bus_93701 ? (num(get(g_93698, NM(532), SITE(146074))) - 0.75) : Jmax((wA_93704 - 0.4), ({ double t230986 = (num(get(g_93698, NM(532), SITE(146075))) - 1.9); (t230986 - (num(f3_93699) * 0.3)); }))); Value sev_93707 = ({ const Value t230987[] = {Value((num(f3_93699) / 0.8))}; call(G.clamp18_4206, undefined, t230987, uint32_t(1)); }); double room8_93708 = (num(get(g_93698, NM(532), SITE(146076))) - cowl_93706);
(void)({ const Value t230988 = x_93692; invoke(t230988, NM(31), SITE(146077), nullptr, uint32_t(0)); });
(void)({ const Value t230989 = x_93692; invoke(t230989, NM(159), SITE(146078), nullptr, uint32_t(0)); });
(void)({ const Value t230990 = x_93692; ({ const Value t230991[] = {add(ox_93693, Value(((num(get(g_93698, NM(534), SITE(146079))) - 1.0) * num(k_93695)))), Value((num(y_93694) - (num(H6_93703) * num(k_93695)))), Value(((((cowl_93706 - num(get(g_93698, NM(534), SITE(146080)))) + 1.0) * num(k_93695)) + 0.6)), Value(((num(H6_93703) * num(k_93695)) + 6.0))}; invoke(t230990, NM(214), SITE(146081), t230991, uint32_t(4)); }); });
(void)({ const Value t230992 = x_93692; invoke(t230992, NM(290), SITE(146082), nullptr, uint32_t(0)); });
(void)f1633(x_93692, get(self, NM(110), SITE(146083)), ox_93693, y_93694, k_93695, o_93697);
(void)({ const Value t230993 = x_93692; invoke(t230993, NM(38), SITE(146084), nullptr, uint32_t(0)); });
double W8_93709 = (room8_93708 / 4.0); double sum5_93710 = (4.0 + (0.35 * num(({ Value t230996 = ({ Value t230995 = ({ Value t230994 = element(s2_93700, 0.0); add(t230994, element(s2_93700, 1.0)); }); add(t230995, element(s2_93700, 2.0)); }); add(t230996, element(s2_93700, 3.0)); })))); double rise_93711 = (bus_93701 ? 0.3 : 1.0);
double a2_93712 = cowl_93706; double h0_93713 = 0.0;
{ double i_93719 = 0.0;
for (; (i_93719 < 4.0); (i_93719 = (i_93719 + 1.0))) {
{
double h1_93720 = ((((i_93719 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_93700, 4.0))))) : ((i_93719 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_93700, 5.0))))) : ((i_93719 == 2.0) ? 0.1 : (-0.12)))) * num(sev_93707)) * rise_93711); double b2_93721 = ((i_93719 == 3.0) ? (num(get(g_93698, NM(532), SITE(146085))) - num(f3_93699)) : ({ double t230998 = a2_93712; (t230998 + Jmax((0.08 * W8_93709), (W8_93709 - ((num(f3_93699) * (1.0 + (0.35 * num(element(s2_93700, i_93719))))) / sum5_93710)))); }));
(void)({ const Value t230999 = self; ({ const Value t231000[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value((cowl_93706 + (i_93719 * W8_93709))), Value((cowl_93706 + ((i_93719 + 1.0) * W8_93709))), Value(a2_93712), Value(Jmax((a2_93712 + 0.02), b2_93721)), Value(split4_93702), H6_93703, Value(h0_93713), Value(h1_93720)}; invoke(t230999, NM(3205), SITE(146086), t231000, uint32_t(13)); }); });
(void)(a2_93712 = Jmax((a2_93712 + 0.02), b2_93721));
(void)(h0_93713 = h1_93720);
}
} }
if (bus_93701) {
return undefined;
}
double over21_93714 = Jmax(0.0, (num(get(g_93698, NM(532), SITE(146087))) - wB_93705)); double t1_93715 = Jmin(num(f3_93699), (over21_93714 * 0.72)); double t2_93716 = (num(f3_93699) - t1_93715); double A3_93717 = Jmax((cowl_93706 + 0.02), (wA_93704 - t2_93716)); double B12_93718 = (A3_93717 + ((wB_93705 - wA_93704) * 0.97));
(void)({ const Value t231001 = self; ({ const Value t231002[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value(cowl_93706), Value(wA_93704), Value(cowl_93706), Value(A3_93717), Value(0.0), Value(split4_93702), Value(0.0), Value((0.02 * num(sev_93707)))}; invoke(t231001, NM(3205), SITE(146088), t231002, uint32_t(13)); }); });
(void)({ const Value t231003 = self; ({ const Value t231004[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value(wB_93705), get(g_93698, NM(532), SITE(146089)), Value(B12_93718), Value(Jmax((B12_93718 + 0.03), (num(get(g_93698, NM(532), SITE(146090))) - num(f3_93699)))), Value(0.0), Value(split4_93702), Value(0.0), Value(((-0.05) * num(sev_93707)))}; invoke(t231003, NM(3205), SITE(146091), t231004, uint32_t(13)); }); });
(void)({ const Value t231005 = self; ({ const Value t231006[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value(wA_93704), Value(wB_93705), Value(A3_93717), Value(B12_93718), Value(0.0), Value(split4_93702), Value(0.0), Value(0.0)}; invoke(t231005, NM(3205), SITE(146092), t231006, uint32_t(13)); }); });
return undefined;
}
// opening 139665
Value w16025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93772 = c[0]; Value ox_93773 = c[1]; Value y_93774 = c[2]; Value k_93775 = c[3]; 
Value q2_93776 = get(self, NM(851), SITE(146224)); const Value t231132 = listOf(get(self, NM(538), SITE(146225))); Value sx_93777 = element(t231132, 0.0); Value sy_93778 = element(t231132, 1.0);
(void)({ const Value t231133 = x_93772; invoke(t231133, NM(31), SITE(146226), nullptr, uint32_t(0)); });
(void)({ const Value t231134 = x_93772; invoke(t231134, NM(159), SITE(146227), nullptr, uint32_t(0)); });
(void)({ const Value t231135 = self; ({ const Value t231136[] = {x_93772, ox_93773, y_93774, k_93775}; invoke(t231135, NM(1081), SITE(146228), t231136, uint32_t(4)); }); });
(void)({ const Value t231137 = TX(252); set(x_93772, NM(25), t231137, SITE(146229)); t231137; });
(void)({ const Value t231138 = x_93772; invoke(t231138, NM(161), SITE(146230), nullptr, uint32_t(0)); });
(void)({ const Value t231139 = x_93772; invoke(t231139, NM(31), SITE(146231), nullptr, uint32_t(0)); });
(void)({ const Value t231140 = x_93772; invoke(t231140, NM(290), SITE(146232), nullptr, uint32_t(0)); });
(void)({ const Value t231141 = TX(13751); set(x_93772, NM(25), t231141, SITE(146233)); t231141; });
(void)({ const Value t231142 = x_93772; ({ const Value t231143[] = {f16026(get(q2_93776, NM(222), SITE(146234)), ox_93773, k_93775), Value(f16027(Value((num(get(q2_93776, NM(13), SITE(146235))) - 0.05)), y_93774, k_93775)), Value((({ Value t231144 = get(q2_93776, NM(223), SITE(146236)); (num(t231144) - num(get(q2_93776, NM(222), SITE(146237)))); }) * num(k_93775))), Value(((({ Value t231145 = get(q2_93776, NM(13), SITE(146238)); (num(t231145) - num(get(q2_93776, NM(655), SITE(146239)))); }) - 0.02) * num(k_93775)))}; invoke(t231142, NM(44), SITE(146240), t231143, uint32_t(4)); }); });
(void)({ const Value t231146 = TX(82); set(x_93772, NM(157), t231146, SITE(146241)); t231146; });
(void)({ const Value t231147 = TX(82); set(x_93772, NM(156), t231147, SITE(146242)); t231147; });
for (Walk t231148(listed({listed({TX(1521), Value(0.19)}), listed({TX(3891), Value(0.15)})})); t231148.next();) { const Value t231149 = listOf(t231148.now()); Value c2_93783 = element(t231149, 0.0); Value w_93784 = element(t231149, 1.0);
{
(void)({ const Value t231150 = c2_93783; set(x_93772, NM(158), t231150, SITE(146243)); t231150; });
(void)({ const double t231151 = (num(w_93784) * num(k_93775)); set(x_93772, NM(162), Value(t231151), SITE(146244)); t231151; });
(void)({ const Value t231152 = x_93772; invoke(t231152, NM(159), SITE(146245), nullptr, uint32_t(0)); });
(void)({ const Value t231153 = x_93772; ({ const Value t231154[] = {f16026(add(sx_93777, Value(0.3)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.12)), y_93774, k_93775))}; invoke(t231153, NM(166), SITE(146246), t231154, uint32_t(2)); }); });
(void)({ const Value t231155 = x_93772; ({ const Value t231156[] = {f16026(Value((num(sx_93777) - 0.1)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.17)), y_93774, k_93775))}; invoke(t231155, NM(165), SITE(146247), t231156, uint32_t(2)); }); });
(void)({ const Value t231157 = x_93772; ({ const Value t231158[] = {f16026(Value((num(sx_93777) - 0.27)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.38)), y_93774, k_93775))}; invoke(t231157, NM(165), SITE(146248), t231158, uint32_t(2)); }); });
(void)({ const Value t231159 = x_93772; invoke(t231159, NM(163), SITE(146249), nullptr, uint32_t(0)); });
(void)({ const double t231160 = ((num(w_93784) * 0.72) * num(k_93775)); set(x_93772, NM(162), Value(t231160), SITE(146250)); t231160; });
(void)({ const Value t231161 = x_93772; invoke(t231161, NM(159), SITE(146251), nullptr, uint32_t(0)); });
(void)({ const Value t231162 = x_93772; ({ const Value t231163[] = {f16026(Value((num(sx_93777) - 0.3)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.58)), y_93774, k_93775))}; invoke(t231162, NM(166), SITE(146252), t231163, uint32_t(2)); }); });
(void)({ const Value t231164 = x_93772; ({ const Value t231165[] = {f16026(Value((num(sx_93777) - 0.31)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.64)), y_93774, k_93775))}; invoke(t231164, NM(165), SITE(146253), t231165, uint32_t(2)); }); });
(void)({ const Value t231166 = x_93772; invoke(t231166, NM(163), SITE(146254), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231167 = TX(3914); set(x_93772, NM(158), t231167, SITE(146255)); t231167; });
(void)({ const double t231168 = Jmax(1.0, (0.03 * num(k_93775))); set(x_93772, NM(162), Value(t231168), SITE(146256)); t231168; });
(void)({ const Value t231169 = x_93772; invoke(t231169, NM(159), SITE(146257), nullptr, uint32_t(0)); });
(void)({ const Value t231170 = x_93772; ({ const Value t231171[] = {f16026(add(sx_93777, Value(0.5)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.12)), y_93774, k_93775))}; invoke(t231170, NM(166), SITE(146258), t231171, uint32_t(2)); }); });
(void)({ const Value t231172 = x_93772; ({ const Value t231173[] = {f16026(add(sx_93777, Value(0.37)), ox_93773, k_93775), Value(f16027(add(sy_93778, Value(0.45)), y_93774, k_93775))}; invoke(t231172, NM(165), SITE(146259), t231173, uint32_t(2)); }); });
(void)({ const Value t231174 = x_93772; invoke(t231174, NM(163), SITE(146260), nullptr, uint32_t(0)); });
(void)({ const Value t231175 = TX(2629); set(x_93772, NM(25), t231175, SITE(146261)); t231175; });
(void)({ const Value t231176 = x_93772; invoke(t231176, NM(159), SITE(146262), nullptr, uint32_t(0)); });
(void)({ const Value t231177 = x_93772; ({ const Value t231178[] = {f16026(add(get(q2_93776, NM(223), SITE(146263)), Value(0.1)), ox_93773, k_93775), Value(f16027(add(get(q2_93776, NM(655), SITE(146264)), Value(0.02)), y_93774, k_93775))}; invoke(t231177, NM(166), SITE(146265), t231178, uint32_t(2)); }); });
(void)({ const Value t231179 = x_93772; ({ const Value t231180[] = {f16026(add(sx_93777, Value(0.6)), ox_93773, k_93775), Value(f16027(get(q2_93776, NM(655), SITE(146266)), y_93774, k_93775))}; invoke(t231179, NM(165), SITE(146267), t231180, uint32_t(2)); }); });
(void)({ const Value t231181 = x_93772; ({ const Value t231182[] = {f16026(add(sx_93777, Value(0.66)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.05)), y_93774, k_93775))}; invoke(t231181, NM(165), SITE(146268), t231182, uint32_t(2)); }); });
(void)({ const Value t231183 = x_93772; ({ const Value t231184[] = {f16026(add(get(q2_93776, NM(223), SITE(146269)), Value(0.1)), ox_93773, k_93775), Value(f16027(Value((num(sy_93778) - 0.2)), y_93774, k_93775))}; invoke(t231183, NM(165), SITE(146270), t231184, uint32_t(2)); }); });
(void)({ const Value t231185 = x_93772; invoke(t231185, NM(161), SITE(146271), nullptr, uint32_t(0)); });
(void)({ const Value t231187 = ({ const Value t231186 = get(self, NM(1021), SITE(146272)); truthy(t231186) ? t231186 : G.FILL2_4204; }); set(x_93772, NM(25), t231187, SITE(146273)); t231187; });
(void)({ const Value t231188 = x_93772; ({ const Value t231189[] = {f16026(Value((num(get(q2_93776, NM(222), SITE(146274))) - 0.1)), ox_93773, k_93775), Value(f16027(add(get(q2_93776, NM(528), SITE(146275)), Value(0.045)), y_93774, k_93775)), Value(((({ Value t231190 = get(q2_93776, NM(223), SITE(146276)); (num(t231190) - num(get(q2_93776, NM(222), SITE(146277)))); }) + 0.2) * num(k_93775))), Value((0.06 * num(k_93775)))}; invoke(t231188, NM(44), SITE(146278), t231189, uint32_t(4)); }); });
(void)({ const Value t231191 = TX(4111); set(x_93772, NM(25), t231191, SITE(146279)); t231191; });
(void)({ const Value t231192 = x_93772; ({ const Value t231193[] = {f16026(Value((num(get(q2_93776, NM(222), SITE(146280))) - 0.1)), ox_93773, k_93775), Value(f16027(add(get(q2_93776, NM(528), SITE(146281)), Value(0.045)), y_93774, k_93775)), Value(((({ Value t231194 = get(q2_93776, NM(223), SITE(146282)); (num(t231194) - num(get(q2_93776, NM(222), SITE(146283)))); }) + 0.2) * num(k_93775))), Value((0.06 * num(k_93775)))}; invoke(t231192, NM(44), SITE(146284), t231193, uint32_t(4)); }); });
(void)({ const Value t231195 = x_93772; invoke(t231195, NM(38), SITE(146285), nullptr, uint32_t(0)); });
(void)({ const Value t231196 = x_93772; invoke(t231196, NM(159), SITE(146286), nullptr, uint32_t(0)); });
(void)({ const Value t231197 = self; ({ const Value t231198[] = {x_93772, ox_93773, y_93774, k_93775}; invoke(t231197, NM(1081), SITE(146287), t231198, uint32_t(4)); }); });
(void)({ const Value t231200 = ({ const Value t231199 = self; invoke(t231199, NM(484), SITE(146288), nullptr, uint32_t(0)); }); set(x_93772, NM(158), t231200, SITE(146289)); t231200; });
(void)({ const double t231201 = 1.0; set(x_93772, NM(162), Value(t231201), SITE(146290)); t231201; });
(void)({ const Value t231202 = TX(82); set(x_93772, NM(156), t231202, SITE(146291)); t231202; });
(void)({ const Value t231203 = x_93772; invoke(t231203, NM(163), SITE(146292), nullptr, uint32_t(0)); });
(void)({ const Value t231204 = x_93772; invoke(t231204, NM(38), SITE(146293), nullptr, uint32_t(0)); });
return undefined;
}
// function 141916
Value w16210(const Call& c) { (void)c;     Value c2_94926 = c[0]; 
return Value(equal(get(get(c2_94926, NM(1169), SITE(149293)), NM(3537), SITE(149294)), Value(12.0)));
}
// function 142141
Value w16251(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_94984 = c.fn->held_()[0]; const Value cars6_94983 = c.fn->held_()[1];  Value e_94987 = c[0]; 
Value d_94988 = get(e_94987, NM(629), SITE(149479));
if ((({ Value t234609 = get(d_94988, NM(110), SITE(149480)); !equal(t234609, get(self, NM(110), SITE(149481))); }) || ({ Value t234610 = get(d_94988, NM(193), SITE(149482)); !equal(t234610, get(self, NM(193), SITE(149483))); }))) {
return undefined;
}
if (truthy(get(d_94988, NM(860), SITE(149484)))) {
{
(void)({ const Value t234611 = store5_94984; ({ const Value t234612[] = {add(TX(13842), get(d_94988, NM(110), SITE(149485))), made(SHAPE(2258), {get(d_94988, NM(193), SITE(149486)), get(d_94988, NM(1923), SITE(149487))})}; invoke(t234611, NM(179), SITE(149488), t234612, uint32_t(2)); }); });
(void)({ const Value t234613 = null; set(self, NM(790), t234613, SITE(149489)); t234613; });
(void)({ const Value t234614 = get(self, NM(3526), SITE(149490)); invoke(t234614, NM(3552), SITE(149491), nullptr, uint32_t(0)); });
(void)({ const Value t234615 = self; invoke(t234615, NM(3551), SITE(149492), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_94988, NM(1923), SITE(149493)), NM(0), SITE(149494)), SITE(149495)), Value(1.0), 1)) {
{
(void)({ const Value t234616 = get(d_94988, NM(1923), SITE(149496)); set(self, NM(790), t234616, SITE(149497)); t234616; });
(void)({ const Value t234617 = get(self, NM(481), SITE(149498)); ({ const Value t234618[] = {({ const Value t234619 = self; invoke(t234619, NM(930), SITE(149499), nullptr, uint32_t(0)); }), get(element(cars6_94983, get(d_94988, NM(110), SITE(149500))), NM(1923), SITE(149501)), get(d_94988, NM(1923), SITE(149502))}; invoke(t234617, NM(179), SITE(149503), t234618, uint32_t(3)); }); });
}
}
}
return undefined;
}
// o 142414
Value w16293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_95115 = c[0]; Value v_95116 = c[1]; 
Value e_95117 = ({ const Value t235062 = get(self, NM(82), SITE(149969)); ({ const Value t235063[] = {glue({TX(13965), k_95115, TX(13966)})}; invoke(t235062, NM(2369), SITE(149970), t235063, uint32_t(1)); }); });
if (truthy(e_95117)) {
(void)({ const Value t235064 = v_95116; set(e_95117, NM(2317), t235064, SITE(149971)); t235064; });
}
return undefined;
}
// function 143814
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value e_95590 = c[0]; 
return Value((({ Value t237303 = ({ const Value t237299[] = {e_95590, TX(14031)}; call(G.at12_4391, undefined, t237299, uint32_t(2)); }); (num(t237303) * num(({ Value t237302 = ({ Value t237301 = ({ Value t237300 = get(e_95590, NM(3664), SITE(151810)); add(t237300, Value((0.8 * num(get(e_95590, NM(326), SITE(151811)))))); }); add(t237301, Value((0.5 * num(get(e_95590, NM(3663), SITE(151812)))))); }); add(t237302, Value((0.25 * num(get(e_95590, NM(263), SITE(151813)))))); }))); }) * 0.8));
}
// function 144117
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value e_95829 = c[0]; 
return Value((({ double t238780 = ({ double t238777 = ({ Value t238774 = ({ const Value t238771 = e_95829; ({ const Value t238772[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t238771, NM(395), SITE(152543), t238772, uint32_t(3)); }); }); (num(t238774) * num(({ const Value t238773[] = {get(e_95829, NM(104), SITE(152544)), Value(22.0), Value(27.0)}; call(G.up4_4411, undefined, t238773, uint32_t(3)); }))); }); (t238777 * num(({ const Value t238775 = e_95829; ({ const Value t238776[] = {Value(4.0), Value(14.0)}; invoke(t238775, NM(377), SITE(152545), t238776, uint32_t(2)); }); }))); }); (t238780 * num(({ const Value t238778 = e_95829; ({ const Value t238779[] = {TX(52), TX(182), TX(1854)}; invoke(t238778, NM(53), SITE(152546), t238779, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144735
Value w16859(const Call& c) { (void)c;     Value d_96162 = c[0]; 
return ({ const Value t240258 = get(d_96162, NM(49), SITE(153785)); ({ const Value t240259[] = {TX(14093)}; invoke(t240258, NM(354), SITE(153786), t240259, uint32_t(1)); }); });
}
// function 144744
Value w16863(const Call& c) { (void)c;     Value q2_96172 = c[0]; 
return Value(less(element(q2_96172, 2.0), Value(0.03), 1));
}
// function 146328
Value w17045(const Call& c) { (void)c;   Box* i_96874 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t242708 = listOf(c[0]); Value c2_96875 = element(t242708, 1.0); 
return Value(({ Value t242710 = ({ const Value t242709 = element(c2_96875, 5.0); truthy(t242709) ? t242709 : Value(0.0); }); equal(t242710, i_96874->v); }));
}
// function 146553
Value w17117(const Call& c) { (void)c;     Value x_97059 = c[0]; 
return (equal(Value(kindOf(x_97059)), TX(100)) ? add(TX(7142), x_97059) : x_97059);
}
// step 146681
Value w17131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97086 = c[0]; Value dt_97087 = c[1]; 
Value v_97088 = (equal(get(get(self, NM(1989), SITE(156492)), NM(56), SITE(156493)), TX(8798)) ? Value(0.0) : ({ const Value t243238 = get(t_97086, NM(1402), SITE(156491)); !t243238.none() ? t243238 : Value(0.0); })); double spin_97089 = (equal(get(get(self, NM(1989), SITE(156495)), NM(56), SITE(156496)), TX(8798)) ? 0.0 : Jmax(0.0, ((num(({ const Value t243239 = get(t_97086, NM(2550), SITE(156494)); truthy(t243239) ? t243239 : Value(0.0); })) / 3.6) - std::fabs(num(v_97088)))));
(void)({ const Value t243240 = self; const Value t243242 = get(t243240, NM(123), SITE(156497)); const Value t243243 = add(t243242, dt_97087); set(t243240, NM(123), t243243, SITE(156498)); t243243; });
(void)({ const Value t243244 = self; const Value t243246 = get(t243244, NM(80), SITE(156499)); const Value t243247 = add(t243246, Value((num(v_97088) * num(dt_97087)))); set(t243244, NM(80), t243247, SITE(156500)); t243247; });
(void)({ const double t243248 = std::fabs(num(v_97088)); set(self, NM(899), Value(t243248), SITE(156501)); t243248; });
(void)({ const Value t243249 = self; const Value t243251 = get(t243249, NM(490), SITE(156502)); const Value t243252 = add(t243251, Value(({ double t243255 = ({ Value t243254 = ({ const Value t243253[] = {Value((num(get(self, NM(899), SITE(156503))) / 30.0))}; call(G.clamp22_4466, undefined, t243253, uint32_t(1)); }); (num(t243254) - num(get(self, NM(490), SITE(156504)))); }); (t243255 * Jmin(1.0, (num(dt_97087) * 0.9))); }))); set(t243249, NM(490), t243252, SITE(156505)); t243252; });
(void)({ const Value t243256 = self; const Value t243258 = get(t243256, NM(2156), SITE(156506)); const Value t243259 = add(t243258, Value((({ double t243260 = (2.0 + (34.0 * num(get(self, NM(490), SITE(156507))))); (t243260 * (less(get(self, NM(490), SITE(156508)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_97087)))); set(t243256, NM(2156), t243259, SITE(156509)); t243259; });
{
Value b_97096 = ({ const Value t243261[] = {Value((num(get(self, NM(490), SITE(156510))) * 1.5))}; call(G.clamp22_4466, undefined, t243261, uint32_t(1)); });
(void)({ const Value t243264 = ({ Value t243263 = ({ const Value t243262 = get(self, NM(928), SITE(156511)); truthy(t243262) ? t243262 : Value(0.0); }); add(t243263, Value(((9.0 * num(b_97096)) * num(dt_97087)))); }); set(self, NM(928), t243264, SITE(156512)); t243264; });
(void)({ const Value t243267 = ({ Value t243266 = ({ const Value t243265 = get(self, NM(3763), SITE(156513)); truthy(t243265) ? t243265 : Value(0.0); }); add(t243266, Value(((7.0 + (15.0 * num(b_97096))) * num(dt_97087)))); }); set(self, NM(3763), t243267, SITE(156514)); t243267; });
}
Value push_97090 = ({ const Value t243268[] = {Value((Jmax(0.0, num(({ const Value t243269 = get(t_97086, NM(2), SITE(156515)); truthy(t243269) ? t243269 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4466, undefined, t243268, uint32_t(1)); });
(void)({ const Value t243270 = self; const Value t243272 = get(t243270, NM(570), SITE(156516)); const Value t243273 = add(t243272, Value(({ double t243274 = (num(push_97090) - num(get(self, NM(570), SITE(156517)))); (t243274 * Jmin(1.0, (num(dt_97087) * 6.0))); }))); set(t243270, NM(570), t243273, SITE(156518)); t243273; });
(void)({ const Value t243275 = self; const Value t243277 = get(t243275, NM(314), SITE(156519)); const Value t243278 = add(t243277, Value(({ double t243283 = ({ Value t243282 = ({ const Value t243279[] = {Value((({ Value t243281 = ({ const Value t243280 = get(t_97086, NM(1842), SITE(156520)); truthy(t243280) ? t243280 : Value(0.0); }); (num(t243281) * (less(get(self, NM(899), SITE(156521)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4466, undefined, t243279, uint32_t(1)); }); (num(t243282) - num(get(self, NM(314), SITE(156522)))); }); (t243283 * Jmin(1.0, (num(dt_97087) / (less(get(t_97086, NM(1842), SITE(156523)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t243275, NM(314), t243278, SITE(156524)); t243278; });
Value want_97091 = (equal(get(get(self, NM(1989), SITE(156526)), NM(56), SITE(156527)), TX(8798)) ? Value(0.0) : ({ const Value t243284[] = {Value((num(({ const Value t243285 = get(t_97086, NM(2), SITE(156525)); truthy(t243285) ? t243285 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4466, undefined, t243284, uint32_t(3)); })); double n3_97092 = Jmax(1.0, std::ceil((num(dt_97087) / 0.004))); double e_97093 = (num(dt_97087) / n3_97092);
{ double i_97097 = 0.0;
for (; (i_97097 < n3_97092); (i_97097 = (i_97097 + 1.0))) {
{
(void)({ const Value t243287 = self; const Value t243289 = get(t243287, NM(2751), SITE(156528)); const Value t243290 = add(t243289, Value((({ double t243291 = ((num(want_97091) - num(get(self, NM(53), SITE(156529)))) * 380.0); (t243291 - (num(get(self, NM(2751), SITE(156530))) * 11.0)); }) * e_97093))); set(t243287, NM(2751), t243290, SITE(156531)); t243290; });
(void)({ const Value t243292 = self; const Value t243294 = get(t243292, NM(53), SITE(156532)); const Value t243295 = add(t243294, Value((num(get(self, NM(2751), SITE(156533))) * e_97093))); set(t243292, NM(53), t243295, SITE(156534)); t243295; });
}
} }
(void)({ const Value t243296 = v_97088; set(get(self, NM(1989), SITE(156535)), NM(3447), t243296, SITE(156536)); t243296; });
(void)({ Value t243298 = get(self, NM(1989), SITE(156538)); ({ const bool t243297 = less(get(self, NM(899), SITE(156537)), Value(0.5), 1); set(t243298, NM(1444), Value(t243297), SITE(156539)); t243297; }); });
(void)({ Value t243300 = get(self, NM(1989), SITE(156541)); ({ const double t243299 = (num(get(self, NM(490), SITE(156540))) * 6.5); set(t243300, NM(3470), Value(t243299), SITE(156542)); t243299; }); });
(void)({ const Value t243301 = get(self, NM(1989), SITE(156543)); ({ const Value t243302[] = {({ Obj* t243303 = object(7); copyInto(t243303, t_97086); t243303->put(NM(1830), Value(0.0)); t243303->put(NM(1402), Value(0.0)); t243303->put(NM(2550), Value((spin_97089 * 3.6))); t243303->put(NM(236), ({ const Value t243304[] = {Value((num(({ const Value t243305 = get(t_97086, NM(2), SITE(156544)); truthy(t243305) ? t243305 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4466, undefined, t243304, uint32_t(3)); })); t243303->put(NM(977), Value(0.0)); t243303->put(NM(1756), Value(0.0)); Value{t243303}; }), dt_97087, ({ Value t243307 = get(({ Value t243306 = G.ART_1315; element(t243306, get(self, NM(110), SITE(156545))); }), NM(532), SITE(156546)); add(t243307, get(self, NM(53), SITE(156547))); })}; invoke(t243301, NM(397), SITE(156548), t243302, uint32_t(3)); }); });
bool full_97094 = (((less(({ const Value t243309 = ({ const Value t243308 = get(t_97086, NM(547), SITE(156549)); !t243308.none() ? t243308 : get(t_97086, NM(2646), SITE(156550)); }); !t243309.none() ? t243309 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1989), SITE(156551)), NM(56), SITE(156552)), TX(8798)) || (less(get(t_97086, NM(35), SITE(156553)), Value(0.0), 1) && (spin_97089 < 4.0)))) && !less(get(t_97086, NM(2387), SITE(156554)), Value(0.0), 1)) && less(get(t_97086, NM(2322), SITE(156555)), Value(0.0), 1));
if (full_97094) {
{
if (!truthy(get(self, NM(524), SITE(156556)))) {
{
if (less(lengthOf(({ const Value t243310 = get(self, NM(2194), SITE(156557)); ({ const Value t243311[] = {Value(function(w17132, "", 1, {}, 2))}; invoke(t243310, NM(52), SITE(156558), t243311, uint32_t(1)); }); }), SITE(156559)), Value(10.0), 1)) {
(void)({ const Value t243312 = get(self, NM(2194), SITE(156560)); set(self, NM(1271), t243312, SITE(156561)); t243312; });
}
(void)({ const Value t243313 = Value(array()); set(self, NM(2194), t243313, SITE(156562)); t243313; });
}
}
(void)({ const Value t243314 = (truthy(get(self, NM(524), SITE(156564))) ? add(get(self, NM(2303), SITE(156563)), dt_97087) : Value(0.0)); set(self, NM(2303), t243314, SITE(156565)); t243314; });
double n4_97098 = Jround((num(get(t_97086, NM(0), SITE(156566))) / 100.0));
if ((less(get(t_97086, NM(1842), SITE(156567)), Value(0.0), 1) && less(get(self, NM(2303), SITE(156568)), Value(0.3), 1))) {
(void)({ Value t243317 = get(self, NM(2194), SITE(156573)); ({ const Value t243316 = (truthy(element(get(self, NM(2194), SITE(156572)), n4_97098)) ? Value(({ double t243315 = (num(element(get(self, NM(2194), SITE(156569)), n4_97098)) * 0.7); (t243315 + (num(get(t_97086, NM(1842), SITE(156570))) * 0.3)); })) : get(t_97086, NM(1842), SITE(156571))); put(t243317, Value(n4_97098), t243316); t243316; }); });
}
}
}
(void)({ const bool t243318 = full_97094; set(self, NM(524), Value(t243318), SITE(156574)); t243318; });
(void)({ const double t243320 = ((less(get(t_97086, NM(2322), SITE(156576)), Value(0.0), 1) && (full_97094 || ({ Value t243319 = get(t_97086, NM(0), SITE(156577)); less(t243319, Value((num(get(t_97086, NM(1845), SITE(156578))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3682), SITE(156575))) - num(dt_97087)))); set(self, NM(3682), Value(t243320), SITE(156579)); t243320; });
Value m3_97095 = get(self, NM(1659), SITE(156580));
(void)({ const Value t243321 = m3_97095; const Value t243323 = get(t243321, NM(122), SITE(156581)); const double t243324 = (num(t243323) - num(dt_97087)); set(t243321, NM(122), Value(t243324), SITE(156582)); t243324; });
(void)({ const Value t243325 = self; ({ const Value t243326[] = {t_97086, dt_97087}; invoke(t243325, NM(3764), SITE(156583), t243326, uint32_t(2)); }); });
(void)({ const Value t243327 = self; ({ const Value t243328[] = {t_97086, dt_97087}; invoke(t243327, NM(3765), SITE(156584), t243328, uint32_t(2)); }); });
if (((!truthy(get(m3_97095, NM(1559), SITE(156585))) && !truthy(lengthOf(get(m3_97095, NM(554), SITE(156586)), SITE(156587)))) && less(get(m3_97095, NM(122), SITE(156588)), Value(0.0), 2))) {
{
(void)({ const Value t243331 = (truthy(get(self, NM(860), SITE(156590))) ? TX(816) : (less(get(self, NM(899), SITE(156589)), Value(12.0), 1) ? ({ const Value t243329[] = {listed({TX(762), TX(941), TX(93), TX(3906)})}; call(G.any_4475, undefined, t243329, uint32_t(1)); }) : ({ const Value t243330[] = {listed({TX(941), TX(93), TX(762), TX(3906), TX(621), TX(93), TX(988)})}; call(G.any_4475, undefined, t243330, uint32_t(1)); }))); set(m3_97095, NM(113), t243331, SITE(156591)); t243331; });
(void)({ const double t243332 = (truthy(get(self, NM(860), SITE(156592))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_97095, NM(122), Value(t243332), SITE(156593)); t243332; });
(void)({ const bool t243333 = false; set(self, NM(860), Value(t243333), SITE(156594)); t243333; });
}
}
if (truthy(({ const Value t243337 = ({ const Value t243336 = ({ const bool t243334 = !full_97094; !t243334 ? Value(t243334) : lengthOf(get(self, NM(2194), SITE(156595)), SITE(156596)); }); !truthy(t243336) ? t243336 : Value(({ Value t243335 = get(t_97086, NM(0), SITE(156597)); less(t243335, Value((num(get(t_97086, NM(1845), SITE(156598))) * 0.9)), 1); })); }); !truthy(t243337) ? t243337 : Value(!truthy(get(self, NM(2340), SITE(156599)))); }))) {
{
(void)({ const bool t243339 = ({ const bool t243338 = true; set(self, NM(2340), Value(t243338), SITE(156600)); t243338; }); set(self, NM(860), Value(t243339), SITE(156601)); t243339; });
(void)({ const double t243340 = Jmin(num(get(m3_97095, NM(122), SITE(156602))), 0.6); set(m3_97095, NM(122), Value(t243340), SITE(156603)); t243340; });
}
}
if (full_97094) {
(void)({ const bool t243341 = false; set(self, NM(2340), Value(t243341), SITE(156604)); t243341; });
}
return undefined;
}
// foot8 146927
Value f17154(Value a2_97223, Value b_97224, Value l_97225, Value al_97226, Value x_97193, Value k_97196) { if (missing(al_97226)) al_97226 = Value(0.4); 
return ({ double t243897 = Jmax(2.0, (0.07 * num(k_97196))); f1760(x_97193, a2_97223, b_97224, l_97225, Value(t243897), listed({Value(8.0), Value(12.0), Value(14.0)}), al_97226); });
}
Value w17154(const Call& c) { (void)c; const Value x_97193 = c.fn->held_()[0]; const Value k_97196 = c.fn->held_()[1]; return Value(f17154(c[0], c[1], c[2], c[3], x_97193, k_97196)); }
// function 147777
Value w17195(const Call& c) { (void)c;   const Value h4_97549 = c.fn->held_()[0];  Value i_97550 = c[0]; 
return ({ const Value t244720[] = {({ const Value t244721 = h4_97549; ({ const Value t244722[] = {i_97550, add(i_97550, Value(2.0))}; invoke(t244721, NM(211), SITE(157740), t244722, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157739)), undefined, t244720, uint32_t(2)); });
}
// dark 147977
Value w17227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(988), SITE(158020))) ? less(get(get(self, NM(988), SITE(158018)), NM(204), SITE(158019)), Value(0.3), 1) : true));
}
// function 148192
Value w17255(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97757 = c.fn->held_()[0]; const Value y_97745 = c.fn->held_()[1]; const double m3_97756 = num(c.fn->held_()[2]); const Value c2_97748 = c.fn->held_()[3]; const Value box10_97749 = c.fn->held_()[4]; const Value s2_97753 = c.fn->held_()[5];  const Value t245534 = listOf(c[0]); Value u_97838 = element(t245534, 0.0); Value v_97839 = element(t245534, 1.0); Value i_97840 = c[1]; 
Value a2_97841 = f17244(({ Value t245536 = ({ Value t245535 = get(G.TOWER3_3327, NM(83), SITE(158446)); add(t245535, get(G.TOWER3_3327, NM(101), SITE(158447))); }); add(t245536, Value((num(u_97838) * num(get(G.TOWER3_3327, NM(126), SITE(158448)))))); }), box10_97749, s2_97753, m3_97756); double b_97842 = (num(y_97745) - (num(({ Value t245537 = get(G.TOWER3_3327, NM(8), SITE(158449)); add(t245537, Value((num(v_97839) * num(get(G.TOWER3_3327, NM(126), SITE(158450)))))); })) * m3_97756));
if (truthy(i_97840)) { (void)({ const Value t245538 = c2_97748; ({ const Value t245539[] = {a2_97841, Value(b_97842)}; invoke(t245538, NM(165), SITE(158451), t245539, uint32_t(2)); }); });
 } else { (void)({ const Value t245540 = c2_97748; ({ const Value t245541[] = {a2_97841, Value(b_97842)}; invoke(t245540, NM(166), SITE(158452), t245541, uint32_t(2)); }); });
 }
return undefined;
}
// function 148257
Value w17261(const Call& c) { (void)c;     Value a2_97864 = c[0]; Value b_97865 = c[1]; 
return Value(({ Value t245567 = element(b_97865, 1.0); (num(t245567) - num(element(a2_97864, 1.0))); }));
}
// Y 148450
Value f17290(Value o_98076, Value at14_98065, Value y02_98055, Value y12_98056) { Globals& G = *now_; 
return (less(o_98076, Value((-3.7)), 0) ? ({ const Value t246031[] = {({ Value t246033 = element(at14_98065, 0.0); add(t246033, Value((({ Value t246032 = add(o_98076, Value(3.7)); (num(t246032) * (num(element(at14_98065, 0.0)) - num(y02_98055))); }) / 3.25))); }), y02_98055, y12_98056}; call(G.clamp4_222, undefined, t246031, uint32_t(3)); }) : ({ const Value t246034[] = {({ Value t246036 = element(at14_98065, 1.0); add(t246036, Value(((num(o_98076) * ({ Value t246035 = element(at14_98065, 1.0); (num(t246035) - num(element(at14_98065, 0.0))); })) / 3.7))); }), y02_98055, y12_98056}; call(G.clamp4_222, undefined, t246034, uint32_t(3)); }));
}
// lampPost 148587
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98174 = c[0]; Value y_98175 = c[1]; Value m3_98176 = c[2]; Value ink_98177 = c[3]; Value S37_98178 = c[4]; 
const Value t246161 = get(self, NM(988), SITE(158974)); needObject(t246161); Value c2_98179 = get(t246161, NM(128), SITE(158975));
if (truthy(get(S37_98178, NM(552), SITE(158976)))) {
{
for (Walk t246162(listed({Value((-0.18)), Value(0.14)})); t246162.next();) { Value e_98186 = t246162.now();
(void)({ Value t246163 = add(e_98186, Value(0.05)); f17310(e_98186, t246163, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175); });
}
(void)f17310(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
(void)f17310(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
{ double i_98187 = 0.0;
for (; (i_98187 < 3.0); (i_98187 = (i_98187 + 1.0))) {
(void)({ double t246165 = ((-0.3) + (i_98187 * 0.3)); double t246166 = ((-0.02) + (i_98187 * 0.3)); f17310(Value(t246165), Value(t246166), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175); });
} }
}
} else {
{
(void)f17310(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
(void)f17310(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
(void)f17310(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
}
}
if (truthy(get(S37_98178, NM(552), SITE(158977)))) {
{
Value bk_98188 = Value(function(w17311, "bk", 2, {x_98174, m3_98176, y_98175}, 2));
(void)({ const Value t246168 = ({ const Value t246167[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_98177, undefined, t246167, uint32_t(1)); }); set(c2_98179, NM(158), t246168, SITE(158978)); t246168; });
(void)({ const double t246169 = Jmax(1.0, (0.05 * num(m3_98176))); set(c2_98179, NM(162), Value(t246169), SITE(158979)); t246169; });
for (Walk t246170(listed({Value(0.0), Value(1.05)})); t246170.next();) { Value q2_98191 = t246170.now();
{
(void)({ const Value t246171 = c2_98179; invoke(t246171, NM(159), SITE(158980), nullptr, uint32_t(0)); });
(void)({ const Value t246172 = c2_98179; ({ Arr* t246173 = array(4); spread(t246173, ({ const Value t246174[] = {q2_98191, Value(0.33)}; call(bk_98188, undefined, t246174, uint32_t(2)); })); t246173->push(Value((0.33 * num(m3_98176)))); t246173->push(Value(0.0)); t246173->push(Value(G.TAU66_4480)); const Value t246173r = invoke(t246172, NM(175), SITE(158981), t246173->a, uint32_t(t246173->n)); keep(t246173); t246173r; }); });
(void)({ const Value t246175 = c2_98179; invoke(t246175, NM(163), SITE(158982), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t246177 = ({ const Value t246176[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_98177, undefined, t246176, uint32_t(1)); }); set(c2_98179, NM(158), t246177, SITE(158983)); t246177; });
(void)({ const Value t246178 = c2_98179; invoke(t246178, NM(159), SITE(158984), nullptr, uint32_t(0)); });
for (Walk t246179(({ const Value t246181 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t246181, NM(51), SITE(158985), nullptr, uint32_t(0)); })); t246179.next();) { const Value t246180 = listOf(t246179.now()); Value i_98192 = element(t246180, 0.0); Value q2_98193 = element(t246180, 1.0);
if (truthy(i_98192)) { (void)({ const Value t246182 = c2_98179; ({ Arr* t246183 = array(1); spread(t246183, ({ Arr* t246184 = array(1); spread(t246184, q2_98193); const Value t246184r = call(bk_98188, undefined, t246184->a, uint32_t(t246184->n)); keep(t246184); t246184r; })); const Value t246183r = invoke(t246182, NM(165), SITE(158986), t246183->a, uint32_t(t246183->n)); keep(t246183); t246183r; }); });
 } else { (void)({ const Value t246185 = c2_98179; ({ Arr* t246186 = array(1); spread(t246186, ({ Arr* t246187 = array(1); spread(t246187, q2_98193); const Value t246187r = call(bk_98188, undefined, t246187->a, uint32_t(t246187->n)); keep(t246187); t246187r; })); const Value t246186r = invoke(t246185, NM(166), SITE(158987), t246186->a, uint32_t(t246186->n)); keep(t246186); t246186r; }); });
 }
}
(void)({ const Value t246188 = c2_98179; invoke(t246188, NM(163), SITE(158988), nullptr, uint32_t(0)); });
(void)f17310(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
}
} else {
{ double i_98194 = 0.0;
for (; (i_98194 < 7.0); (i_98194 = (i_98194 + 1.0))) {
(void)({ double t246190 = (2.62 - (i_98194 * 0.28)); double t246191 = (2.74 - (i_98194 * 0.28)); f17310(Value((-0.16)), Value((-0.08)), t246190, t246191, ((i_98194 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_98194 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_98177, c2_98179, x_98174, m3_98176, y_98175); });
} }
}
return undefined;
}
// function 150033
Value w17444(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98790 = c[0]; Value v_98791 = c[1]; 
return ({ const Value t248468 = get(self, NM(3526), SITE(161730)); ({ const Value t248469[] = {TX(2732), made(SHAPE(1052), {k_98790, v_98791})}; invoke(t248468, NM(2318), SITE(161731), t248469, uint32_t(2)); }); });
}
// wide_ 150173
Value f17461(Value q3_98855, Value x_98704) { 
return ({ double t248583 = (truthy(element(q3_98855, 4.0)) ? 15.0 : 0.0); add(Value(t248583), get(({ const Value t248581 = x_98704; ({ const Value t248582[] = {element(q3_98855, 1.0)}; invoke(t248581, NM(26), SITE(161811), t248582, uint32_t(1)); }); }), NM(27), SITE(161812))); });
}
// function 150676
Value w17521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_99025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_99029 = c[0]; Value i_99030 = c[1]; 
if ((!truthy(hit2_99025->v) && (std::fabs((num(v_99029) - num(element(get(get(self, NM(88), SITE(162242)), NM(95), SITE(162243)), i_99030)))) > 0.6))) {
(void)(hit2_99025->v = ({ Value t249136 = add(TX(1433), i_99030); add(t249136, (less(v_99029, element(get(get(self, NM(88), SITE(162244)), NM(95), SITE(162245)), i_99030), 1) ? TX(4795) : TX(1372))); }));
}
return undefined;
}
// ask 152030
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value x_99258 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249458[] = {x_99258}; call(G.know_4582, undefined, t249458, uint32_t(1)); })) ? listed({TX(2957), TX(14939), glue({({ const Value t249457[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249457, uint32_t(1)); }), TX(2801)})}) : listed({TX(14940), TX(14941), TX(14942)})), listed({TX(2452), TX(14943), TX(14944)})})});
}
// none 152349
Value w17798(const Call& c) { (void)c;      
return TX(15318);
}
// with 152354
Value w17799(const Call& c) { Globals& G = *now_; (void)c;     Value x_99352 = c[0]; 
return made(SHAPE(2453), {glue({TX(15319), (truthy(({ const Value t249536[] = {x_99352}; call(G.comes_4583, undefined, t249536, uint32_t(1)); })) ? TX(15320) : TX(2))})});
}
// movesText 152929
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     Value l_99493 = c[0]; 
return ({ const Value t249722 = ({ const Value t249720 = ({ const Value t249719[] = {l_99493}; call(G.added_4682, undefined, t249719, uint32_t(1)); }); ({ const Value t249721[] = {Value(function(w17892, "", 1, {}, 2))}; invoke(t249720, NM(16), SITE(162899), t249721, uint32_t(1)); }); }); ({ const Value t249723[] = {TX(2680)}; invoke(t249722, NM(17), SITE(162900), t249723, uint32_t(1)); }); });
}
// function 153048
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99568 = c.fn->held_()[0];  Value d_99572 = c[0]; 
return Value(less(lengthOf(({ const Value t249860[] = {car3_99568, d_99572}; call(G.lastRuns_4711, undefined, t249860, uint32_t(2)); }), SITE(163002)), Value(1.0), 1));
}
// title 153600
Value w18028(const Call& c) { (void)c;      
return TX(15389);
}
// function 153791
Value w18118(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99817 = c.fn->held_()[0];  Value f3_99824 = c[0]; 
return Value((({ Value t250380 = get(element(G.FAULTS_4637, f3_99824), NM(525), SITE(163402)); (num(t250380) * num(({ const Value t250379 = element(b_99817, get(element(G.FAULTS_4637, f3_99824), NM(1786), SITE(163403))); truthy(t250379) ? t250379 : Value(0.0); }))); }) * 0.5));
}
// part 154052
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99924 = c[0]; Value id_99925 = c[1]; Value k_99926 = c[2]; 
(void)({ const Value t250784[] = {s2_99924}; call(G.free2_4792, undefined, t250784, uint32_t(1)); });
(void)({ const Value t250785[] = {Value(!truthy(({ Value t250787; t250787 = ({ const Value t250789 = ({ const Value t250788[] = {s2_99924, id_99925}; call(G.own7_4719, undefined, t250788, uint32_t(2)); }); if (t250789.none()) goto L250786; get(t250789, NM(1929), SITE(163699)); }); L250786: t250787; }))), TX(15512)}; call(G.need2_4791, undefined, t250785, uint32_t(2)); });
Value c2_99927 = ({ const Value t250790[] = {s2_99924, id_99925}; call(G.own7_4719, undefined, t250790, uint32_t(2)); }); Value p_99928 = ({ const Value t250791 = element(G.PARTS2_4796, k_99926); ({ const Value t250792[] = {({ Value t250794; t250794 = ({ const Value t250795 = c2_99927; if (t250795.none()) goto L250793; get(t250795, NM(110), SITE(163700)); }); L250793: t250794; })}; invoke(t250791, NM(477), SITE(163701), t250792, uint32_t(1)); }); });
(void)({ const Value t250796[] = {({ const Value t250800 = ({ const Value t250797 = c2_99927; !truthy(t250797) ? t250797 : Value(!truthy(element(get(c2_99927, NM(531), SITE(163702)), k_99926))); }); !truthy(t250800) ? t250800 : ({ const Value t250798 = element(G.PARTS2_4796, k_99926); ({ const Value t250799[] = {get(c2_99927, NM(110), SITE(163703))}; invoke(t250798, NM(2749), SITE(163704), t250799, uint32_t(1)); }); }); }), TX(15498)}; call(G.need2_4791, undefined, t250796, uint32_t(2)); });
(void)({ const Value t250801[] = {s2_99924, p_99928}; call(G.cash_4794, undefined, t250801, uint32_t(2)); });
(void)f4981(s2_99924, Value((-num(p_99928))), TX(2919));
(void)({ const double t250802 = 1.0; put(get(c2_99927, NM(531), SITE(163705)), k_99926, Value(t250802)); t250802; });
if (equal(k_99926, TX(4516))) {
(void)({ const double t250803 = 5.0; set(c2_99927, NM(676), Value(t250803), SITE(163706)); t250803; });
}
return undefined;
}
// winter 154523
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100061 = c[0]; Value k_100062 = c[1]; 
(void)({ const Value t251436[] = {({ const Value t251437 = get(s2_100061, NM(479), SITE(164199)); !truthy(t251437) ? t251437 : Value(!truthy(get(s2_100061, NM(1994), SITE(164200)))); }), TX(15642)}; call(G.need2_4791, undefined, t251436, uint32_t(2)); });
(void)f5160(s2_100061, k_100062);
return undefined;
}
// u 154589
Value f18219(double k_100104, Value s2_100099, Value day17_100102, Value id_100100) { Globals& G = *now_; 
return ({ const Value t251501[] = {({ const Value t251502 = get(s2_100099, NM(106), SITE(164259)); truthy(t251502) ? t251502 : Value(1.0); }), add(day17_100102, Value((400.0 * num(get(s2_100099, NM(395), SITE(164260)))))), Value(double(i32(num(id_100100)) | i32(0.0))), Value(k_100104)}; call(G.hash_226, undefined, t251501, uint32_t(4)); });
}
// pays 155597
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100195 = c[0]; Value v_100196 = c[1]; 
return Value(Jround((num(v_100196) * num(({ Value t251693 = G.LEVELPAY_4654; element(t251693, get(s2_100195, NM(422), SITE(164425))); })))));
}
// function 155810
Value w18366(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value gone2_100373 = c.fn->held_()[1];  Value f3_100410 = c[0]; 
return ({ const Value t252775 = listed({TX(2880), TX(2886)}); ({ const Value t252776[] = {Value(function(w18367, "", 1, {c2_100369, f3_100410, gone2_100373}, 2))}; invoke(t252775, NM(16), SITE(165539), t252776, uint32_t(1)); }); });
}
// planks 156286
Value w18498(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6842;
}
// face3 157862
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value p_101122 = c[0]; Value t_101123 = c[1]; Value f3_101124 = c[2]; Value d_101125 = c[3]; Value up6_101126 = c[4]; Value ear_101127 = c[5]; 
(void)({ const Value t254753 = p_101122; ({ const Value t254754[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_101127)}), listed({Value((-0.015)), Value(0.06)})}), f3_101124}; invoke(t254753, NM(221), SITE(167580), t254754, uint32_t(2)); }); });
(void)({ const Value t254755 = p_101122; ({ const Value t254756[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_101124}; invoke(t254755, NM(221), SITE(167581), t254756, uint32_t(2)); }); });
(void)({ const Value t254757 = p_101122; ({ const Value t254758[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_101124}; invoke(t254757, NM(216), SITE(167582), t254758, uint32_t(5)); }); });
(void)({ const Value t254759 = p_101122; ({ const Value t254760[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16302), Value(0.0)}; invoke(t254759, NM(216), SITE(167583), t254760, uint32_t(6)); }); });
(void)({ const Value t254761 = p_101122; ({ const Value t254762[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16308), Value(0.0)}; invoke(t254761, NM(221), SITE(167584), t254762, uint32_t(3)); }); });
for (Walk t254763(listed({Value((-0.03)), Value(0.03)})); t254763.next();) { Value a2_101128 = t254763.now();
if (truthy(({ const Value t254764 = up6_101126; !truthy(t254764) ? t254764 : Value((Jmod(num(t_101123), 4.7) > 0.14)); }))) { (void)({ const Value t254765 = p_101122; ({ const Value t254766[] = {a2_101128, Value(0.018), Value(0.011), Value(0.012), TX(16309), G.INK10_4949, Value(0.004)}; invoke(t254765, NM(216), SITE(167585), t254766, uint32_t(7)); }); });
 } else { (void)({ const Value t254767 = p_101122; ({ const Value t254768[] = {listed({listed({Value((num(a2_101128) - 0.012)), Value(0.017)}), listed({a2_101128, Value(0.013)}), listed({add(a2_101128, Value(0.012)), Value(0.017)})}), d_101125, Value(0.006)}; invoke(t254767, NM(183), SITE(167586), t254768, uint32_t(3)); }); });
 }
}
(void)({ const Value t254769 = p_101122; ({ const Value t254770[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_101125, Value(0.008)}; invoke(t254769, NM(183), SITE(167587), t254770, uint32_t(3)); }); });
return undefined;
}
// function 159175
Value w18885(const Call& c) { (void)c;     Value c2_101512 = c[0]; 
if (!equal(get(get(c2_101512, NM(633), SITE(168349)), NM(929), SITE(168350)), TX(3316))) {
return undefined;
}
const Value t255754 = get(c2_101512, NM(2206), SITE(168351)); needObject(t255754); Value k_101513 = get(t255754, NM(135), SITE(168352)); Value B12_101514 = get(t255754, NM(88), SITE(168353)); Value w_101515 = get(t255754, NM(4), SITE(168354)); double L3_101516 = (num(w_101515) / num(k_101513)); double S03_101517 = (L3_101516 * 0.1); double T03_101518 = (L3_101516 * 0.56); Value u_101519 = ({ const Value t255755 = get(get(c2_101512, NM(77), SITE(168355)), NM(1104), SITE(168356)); truthy(t255755) ? t255755 : Value(0.0); });
if (truthy(u_101519)) {
(void)({ const Value t255756 = get(c2_101512, NM(221), SITE(168357)); ({ const Value t255757[] = {Value(0.0), B12_101514, Value(function(w18886, "", 1, {Value(S03_101517), u_101519, c2_101512}, 2))}; invoke(t255756, NM(53), SITE(168358), t255757, uint32_t(3)); }); });
}
if (({ Value t255758 = get(get(c2_101512, NM(77), SITE(168359)), NM(1712), SITE(168360)); !equal(t255758, ({ 0.0; undefined; })); })) {
(void)({ const Value t255759 = get(c2_101512, NM(221), SITE(168361)); ({ const Value t255760[] = {Value(((T03_101518 + 0.1) * num(k_101513))), Value((num(B12_101514) - (2.4 * num(k_101513)))), Value(function(w18887, "", 1, {c2_101512}, 2))}; invoke(t255759, NM(53), SITE(168362), t255760, uint32_t(3)); }); });
}
return undefined;
}
// function 159202
Value w18890(const Call& c) { (void)c;     Value c2_101535 = c[0]; 
const Value t255790 = c2_101535; needObject(t255790); Value P14_101536 = get(t255790, NM(633), SITE(168389)); double u_101537 = Jmod(num(get(c2_101535, NM(122), SITE(168390))), 31.0);
if (((u_101537 > 14.0) || equal(get(P14_101536, NM(929), SITE(168391)), TX(3316)))) {
return undefined;
}
Value a2_101538 = add(get(P14_101536, NM(2094), SITE(168392)), Value(0.3)); double y_101539 = (truthy(({ const bool t255791 = equal(get(P14_101536, NM(929), SITE(168393)), TX(3335)); t255791 ? Value(t255791) : get(get(get(c2_101535, NM(633), SITE(168394)), NM(53), SITE(168395)), NM(2235), SITE(168396)); })) ? 2.42 : 2.78); double fly3_101540 = ((u_101537 > 11.0) ? ((u_101537 - 11.0) / 3.0) : 0.0); double hop2_101541 = (std::floor((u_101537 / 2.4)) * 0.09);
(void)({ const Value t255792 = get(c2_101535, NM(221), SITE(168397)); ({ const Value t255793[] = {({ const Value t255794 = c2_101535; ({ const Value t255795[] = {add(add((truthy(get(get(get(c2_101535, NM(633), SITE(168399)), NM(53), SITE(168400)), NM(2235), SITE(168401))) ? a2_101538 : add(get(P14_101536, NM(128), SITE(168398)), Value(0.4))), Value(hop2_101541)), Value((fly3_101540 * 1.6)))}; invoke(t255794, NM(83), SITE(168402), t255795, uint32_t(1)); }); }), Value(({ Value t255796 = get(get(c2_101535, NM(2206), SITE(168403)), NM(88), SITE(168404)); (num(t255796) - ((y_101539 + (fly3_101540 * 1.6)) * num(get(get(c2_101535, NM(2206), SITE(168405)), NM(135), SITE(168406))))); })), Value(function(w18891, "", 1, {Value(fly3_101540), c2_101535}, 2))}; invoke(t255792, NM(53), SITE(168407), t255793, uint32_t(3)); }); });
return undefined;
}
// function 159932
Value w18972(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101743 = c.fn->held_()[0];  Value p_101744 = c[0]; 
(void)({ const Value t256425[] = {p_101744, made(SHAPE(570), {TX(16516)})}; call(G.radio_1537, undefined, t256425, uint32_t(2)); });
if (truthy(get(get(c2_101743, NM(77), SITE(168825)), NM(2332), SITE(168826)))) {
{ double n3_101745 = 0.0;
for (; (n3_101745 < 3.0); (n3_101745 = (n3_101745 + 1.0))) {
{
const Value t256428 = listOf(({ Value t256427 = get(c2_101743, NM(122), SITE(168827)); f59(t256427, Value(0.4), Value(n3_101745), Value(9.0)); })); Value f3_101746 = element(t256428, 0.0); Value r_101747 = element(t256428, 1.0);
(void)({ const Value t256429 = p_101744; ({ const Value t256430[] = {(less(({ const Value t256431[] = {Value(1.0)}; call(r_101747, undefined, t256431, uint32_t(1)); }), Value(0.5), 0) ? TX(16517) : TX(16518)), Value(({ double t256434 = (0.08 + (num(({ const Value t256432[] = {Value(2.0)}; call(r_101747, undefined, t256432, uint32_t(1)); })) * 0.16)); (t256434 + (0.05 * std::sin(({ double t256433 = (num(get(c2_101743, NM(122), SITE(168828))) * 2.0); (t256433 + n3_101745); })))); })), Value((0.24 + (num(f3_101746) * 0.4))), Value(0.11), glue({TX(16519), Value((0.8 * std::sin((num(f3_101746) * M_PI)))), TX(21)})}; invoke(t256429, NM(122), SITE(168829), t256430, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 160135
Value w19002(const Call& c) { (void)c;     Value p2_101824 = c[0]; 
for (Walk t256649(listed({Value((-0.12)), Value(0.12)})); t256649.next();) { Value a2_101825 = t256649.now();
(void)({ const Value t256650 = p2_101824; ({ const Value t256651[] = {listed({listed({Value((-1.05)), a2_101825}), listed({Value(1.05), a2_101825})}), TX(4307), Value(0.03)}; invoke(t256650, NM(255), SITE(169014), t256651, uint32_t(3)); }); });
}
{ double n3_101826 = 0.0;
for (; (n3_101826 < 8.0); (n3_101826 = (n3_101826 + 1.0))) {
(void)({ const Value t256653 = p2_101824; ({ const Value t256654[] = {Value(((-0.9) + (n3_101826 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1697)}; invoke(t256653, NM(126), SITE(169015), t256654, uint32_t(5)); }); });
} }
return undefined;
}
// function 160408
Value w19059(const Call& c) { (void)c;   const Value day17_101944 = c.fn->held_()[0];  Value p3_101958 = c[0]; 
(void)({ const Value t257079 = p3_101958; ({ const Value t257080[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_101944, Value(0.5), 1) ? TX(16568) : TX(16569)), Value(0.0)}; invoke(t257079, NM(221), SITE(169275), t257080, uint32_t(3)); }); });
(void)({ const Value t257081 = p3_101958; ({ const Value t257082[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4109), Value(0.0)}; invoke(t257081, NM(126), SITE(169276), t257082, uint32_t(6)); }); });
return undefined;
}
// screen4 160764
Value w19111(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102133 = c[0]; 
return ({ const Value t257580 = G.screens_5105; const Value t257581 = get(G16_102133, NM(110), SITE(169569)); Value t257579 = element(t257580, t257581); if (!truthy(t257579)) { t257579 = ({ const Value t257582 = Value(function(w19112, "", 0, {G16_102133}, 2)); call(t257582, undefined, nullptr, uint32_t(0)); }); put(t257580, t257581, t257579); } t257579; });
}
// function 160885
Value w19148(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102191 = c.fn->held_()[0]; const Value G16_102192 = c.fn->held_()[1]; const Value pitch_102193 = c.fn->held_()[2]; const Value j_102195 = c.fn->held_()[3]; const Value o_102196 = c.fn->held_()[4];  Value p2_102198 = c[0]; 
return ({ const Value t257708 = G.outside2_1575; const Value t257709 = element(t257708, get(d_102191, NM(135), SITE(169649))); ({ const Value t257710[] = {p2_102198, made(SHAPE(332), {get(G16_102192, NM(532), SITE(169650)), get(G16_102192, NM(534), SITE(169651)), get(get(G16_102192, NM(533), SITE(169652)), NM(126), SITE(169653))}), pitch_102193, j_102195, o_102196}; call(t257709, t257708, t257710, uint32_t(5)); }); });
}
// at 162416
Value w19257(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102496 = c.fn->held_()[0]; const Value t0_102497 = c.fn->held_()[1];  Value t_102498 = c[0]; 
return made(SHAPE(2634), {({ const Value t258238 = w_102496; ({ const Value t258239[] = {t_102498}; invoke(t258238, NM(53), SITE(170041), t258239, uint32_t(1)); }); }), made(SHAPE(970), {Value(({ double t258243 = ({ Value t258242 = ({ const Value t258240[] = {t_102498, Value(0.0), Value(0.6)}; call(G.S23_5173, undefined, t258240, uint32_t(3)); }); (num(t258242) * (1.0 - num(({ const Value t258241[] = {t_102498, Value((num(get(w_102496, NM(122), SITE(170042))) - 1.2)), Value((num(get(w_102496, NM(122), SITE(170043))) - 0.5))}; call(G.S23_5173, undefined, t258241, uint32_t(3)); })))); }); (t258243 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_102498) - num(t0_102497)) - 2.7)) * 6.0))))); }))})});
}
// function 162576
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102639 = c[0]; 
const Value t258635 = c2_102639; needObject(t258635); Value P14_102640 = get(t258635, NM(633), SITE(170346)); Value x_102641 = add(get(get(get(P14_102640, NM(53), SITE(170347)), NM(632), SITE(170348)), NM(7), SITE(170349)), Value(0.5)); Value w_102642 = ({ const Value t258636[] = {TX(2886), get(P14_102640, NM(447), SITE(170350)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258636, uint32_t(3)); });
(void)({ const Value t258639 = ({ const Value t258637 = w_102642; ({ const Value t258638[] = {add(x_102641, Value(0.4)), Value(1.15), made(SHAPE(104), {TX(3035)})}; invoke(t258637, NM(918), SITE(170351), t258638, uint32_t(3)); }); }); ({ const Value t258640[] = {Value((-1.0))}; invoke(t258639, NM(644), SITE(170352), t258640, uint32_t(1)); }); });
Value t0_102643 = get(w_102642, NM(122), SITE(170353)); Value SHUT2_102644 = add(t0_102643, Value(1.9));
(void)({ const Value t258647 = ({ const Value t258645 = ({ const Value t258643 = ({ const Value t258641 = w_102642; ({ const Value t258642[] = {TX(788), Value(2.6)}; invoke(t258641, NM(922), SITE(170354), t258642, uint32_t(2)); }); }); ({ const Value t258644[] = {TX(686), Value(1.4)}; invoke(t258643, NM(922), SITE(170355), t258644, uint32_t(2)); }); }); ({ const Value t258646[] = {get(P14_102640, NM(447), SITE(170356)), Value(1.15)}; invoke(t258645, NM(918), SITE(170357), t258646, uint32_t(2)); }); }); invoke(t258647, NM(75), SITE(170358), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102642, NM(122), SITE(170359)), Value(array()), listed({listed({SHUT2_102644, TX(151), Value(0.0), Value(0.2)})}), Value(function(w19304, "at", 1, {w_102642, SHUT2_102644, t0_102643, x_102641}, 2))});
}
// function 164003
Value w19523(const Call& c) { (void)c;     Value p2_103262 = c[0]; 
(void)({ const Value t260752 = p2_103262; ({ const Value t260753[] = {TX(16762), Value(0.0), TX(16763), Value(0.01)}; invoke(t260752, NM(217), SITE(172409), t260753, uint32_t(4)); }); });
(void)({ const Value t260754 = p2_103262; ({ const Value t260755[] = {TX(16764), Value(0.0), Value((-0.015)), Value(0.06), TX(16765)}; invoke(t260754, NM(122), SITE(172410), t260755, uint32_t(5)); }); });
return undefined;
}
// function 164116
Value w19557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_103319 = c.fn->held_()[0]; const Value next3_103317 = c.fn->held_()[1]; const Value id_103318 = c.fn->held_()[2]; const Value act5_103320 = c.fn->held_()[3]; const Value o_103321 = c.fn->held_()[4];   
(void)({ const Value t260968 = self; ({ const Value t260969[] = {room8_103319}; invoke(t260968, NM(931), SITE(172616), t260969, uint32_t(1)); }); });
(void)({ Value t260972 = get(self, NM(360), SITE(172623)); ({ const Value t260971 = (truthy(({ const Value t260970 = get(get(self, NM(360), SITE(172619)), NM(193), SITE(172620)); !truthy(t260970) ? t260970 : Value(equal(get(get(self, NM(360), SITE(172621)), NM(419), SITE(172622)), room8_103319)); })) ? get(get(self, NM(360), SITE(172617)), NM(193), SITE(172618)) : null); set(t260972, NM(193), t260971, SITE(172624)); t260971; }); });
if (!truthy(({ const Value t260973 = self; ({ const Value t260974[] = {next3_103317, id_103318, Value(true)}; invoke(t260973, NM(448), SITE(172625), t260974, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260975 = get(self, NM(360), SITE(172626)); invoke(t260975, NM(307), SITE(172627), nullptr, uint32_t(0)); });
Value c2_103322 = ({ const Value t260976 = get(next3_103317, NM(1391), SITE(172628)); ({ const Value t260977[] = {Value(function(w19558, "", 1, {id_103318}, 2))}; invoke(t260976, NM(355), SITE(172629), t260977, uint32_t(1)); }); }); bool stays2_103323 = (!!truthy(c2_103322) && ({ Value t260980 = get(c2_103322, NM(924), SITE(172630)); less(t260980, ({ double t260979 = ({ double t260978 = (num(get(next3_103317, NM(395), SITE(172631))) - 1.0); (t260978 * G.WEEKS_4598); }); add(Value(t260979), get(next3_103317, NM(1901), SITE(172632))); }), 1); }));
(void)({ const Value t260981 = get(self, NM(360), SITE(172633)); ({ const Value t260982[] = {act5_103320, ({ Obj* t260983 = object(3); copyInto(t260983, o_103321); t260983->put(NM(3976), Value(stays2_103323)); t260983->put(NM(860), Value(function(w19559, "done", 0, {self}, 2))); Value{t260983}; })}; invoke(t260981, NM(1977), SITE(172634), t260982, uint32_t(2)); }); });
(void)({ const Value t260984 = self; invoke(t260984, NM(1954), SITE(172635), nullptr, uint32_t(0)); });
return undefined;
}
// function 164982
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value p_103686 = c.fn->held_()[0]; const Value r_103690 = c.fn->held_()[1]; const Value a2_103688 = c.fn->held_()[2]; const Value y_103689 = c.fn->held_()[3];   
(void)({ const Value t261817 = get(p_103686, NM(7), SITE(173307)); invoke(t261817, NM(159), SITE(173308), nullptr, uint32_t(0)); });
{ double i_103691 = 0.0;
for (; (i_103691 <= 28.0); (i_103691 = (i_103691 + 1.0))) {
{
double e_103692 = ({ double t261819 = (i_103691 / 28.0); (t261819 * num(G.TAU81_5283)); }); double q2_103693 = (num(r_103690) * ({ double t261820 = (1.0 + (0.12 * std::sin(num(add(Value((e_103692 * 3.0)), a2_103688))))); (t261820 + (0.07 * std::sin(((e_103692 * 5.0) + (num(r_103690) * 9.0))))); }));
(void)({ const Value t261821 = get(p_103686, NM(7), SITE(173309)); ({ const Value t261822[] = {add(a2_103688, Value((std::cos(e_103692) * q2_103693))), add(y_103689, Value(((std::sin(e_103692) * q2_103693) * 0.13)))}; invoke(t261821, NM(165), SITE(173310), t261822, uint32_t(2)); }); });
}
} }
(void)({ const Value t261823 = get(p_103686, NM(7), SITE(173311)); invoke(t261823, NM(164), SITE(173312), nullptr, uint32_t(0)); });
(void)({ const Value t261824 = TX(16857); set(get(p_103686, NM(7), SITE(173313)), NM(25), t261824, SITE(173314)); t261824; });
(void)({ const Value t261825 = get(p_103686, NM(7), SITE(173315)); invoke(t261825, NM(161), SITE(173316), nullptr, uint32_t(0)); });
return undefined;
}
// function 165257
Value w19727(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103846 = c.fn->held_()[0]; const double jolt_103853 = num(c.fn->held_()[1]); const Value car3_103849 = c.fn->held_()[2]; const Value c2_103845 = c.fn->held_()[3]; const double u_103850 = num(c.fn->held_()[4]); const Value T4_103847 = c.fn->held_()[5]; const Value L3_103848 = c.fn->held_()[6];  Value p2_103854 = c[0]; 
(void)({ const Value t262198 = p2_103854; ({ const Value t262199[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t262198, NM(315), SITE(173476), t262199, uint32_t(4)); }); });
double door4_103855 = ({ Value t262202 = ({ const Value t262200[] = {t_103846, Value(3.35), Value(3.75)}; call(G.st_5288, undefined, t262200, uint32_t(3)); }); (num(t262202) - num(({ const Value t262201[] = {t_103846, Value((G.SIT2_5310 + 0.1)), Value((G.SIT2_5310 + 0.35))}; call(G.st_5288, undefined, t262201, uint32_t(3)); }))); }); bool sat_103856 = less(t_103846, Value(G.SIT2_5310), 1);
(void)({ const Value t262203[] = {p2_103854, Value(0.0), Value(0.0), Value(function(w19728, "", 2, {Value(jolt_103853), car3_103849, Value(door4_103855), Value(sat_103856), c2_103845}, 2))}; call(G.px2_5295, undefined, t262203, uint32_t(4)); });
if (((u_103850 < 1.0) || less(t_103846, Value(G.PULL_5309), 1))) {
(void)({ const Value t262204[] = {p2_103854, Value((less(t_103846, Value(0.0), 2) ? 0.0 : u_103850)), T4_103847}; call(G.cloth3_5317, undefined, t262204, uint32_t(3)); });
}
(void)({ const Value t262205[] = {p2_103854, c2_103845, Value(false)}; call(G.hens_5320, undefined, t262205, uint32_t(3)); });
if ((less(t_103846, Value(G.SIT2_5310), 0) && less(L3_103848, Value(0.01), 1))) {
{
Value m3_103862 = undefined;
if (less(t_103846, Value(2.75), 0)) {
{
double x_103863 = ((-1.36) - (0.28 * u_103850));
(void)(m3_103862 = made(SHAPE(2699), {Value(x_103863), Value(1.0), (less(t_103846, Value(G.PULL_5309), 0) ? TX(61) : TX(927)), t_103846, Value((-0.04))}));
if ((u_103850 < 0.97)) {
(void)({ Value t262206 = m3_103862; f5323(t262206, Value(((-1.1) - (0.3 * u_103850))), Value(1.04), made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ const Value t262207 = TX(762); set(m3_103862, NM(113), t262207, SITE(173477)); t262207; });
}
}
} else {
(void)(m3_103862 = ({ Value t262208 = listed({listed({Value(2.75), Value((-1.64)), TX(61)}), listed({Value(3.95), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})})}); f5322(t_103846, TX(3014), t262208, made(SHAPE(2700), {Value((-0.06))})); }));
}
if (less(t_103846, Value(3.95), 1)) {
{
Value q2_103864 = ({ const Value t262209[] = {t_103846, Value(3.95), Value(G.SIT2_5310)}; call(G.st_5288, undefined, t262209, uint32_t(3)); });
(void)(m3_103862 = made(SHAPE(2701), {Value((1.05 + (0.2 * num(q2_103864)))), Value(((-0.06) + (0.1 * num(q2_103864)))), Value(1.0), TX(61), made(SHAPE(2702), {({ const Value t262210[] = {Value(0.9), Value(0.62), q2_103864}; call(G.mix34_5286, undefined, t262210, uint32_t(3)); }), Value((0.45 * num(q2_103864))), listed({listed({Value((0.1 + (0.2 * num(q2_103864)))), Value((0.12 * num(q2_103864)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t262211[] = {p2_103854, m3_103862, G.UNCLE_5308, T4_103847}; call(G.who3_5297, undefined, t262211, uint32_t(4)); });
}
}
if (less(L3_103848, Value(1.0), 0)) {
{
(void)({ Value t262213 = get(p2_103854, NM(7), SITE(173478)); ({ const Value t262212 = glue({TX(16936), Value((0.93 * (1.0 - num(L3_103848)))), TX(21)}); set(t262213, NM(25), t262212, SITE(173479)); t262212; }); });
(void)({ const Value t262214 = get(p2_103854, NM(7), SITE(173480)); ({ const Value t262215[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262216 = G.D1_5314; (t262216 - G.D0_5313); })), Value(({ double t262217 = G.DH_5315; (t262217 - G.FLOOR2_5316); }))}; invoke(t262214, NM(44), SITE(173481), t262215, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165809
Value w19807(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104142 = c[0]; 
return Value(({ Value t263024 = element(q2_104142, 0.0); less(t263024, get(self, NM(122), SITE(174014)), 3); }));
}
// function 166555
Value w19890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_104577 = c.fn->held_()[0]; const double u_104572 = num(c.fn->held_()[1]); const Value vv_104578 = c.fn->held_()[2]; const Value r_104576 = c.fn->held_()[3]; Box* i_104571 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_104583 = c[0]; 
return ({ const Value t264193 = p_104583; ({ const Value t264194[] = {Value((num(uu_104577) * u_104572)), Value((num(vv_104578) * u_104572)), Value(function(w19891, "", 1, {self}, 2)), Value(({ double t264196 = (num(r_104576) * u_104572); (t264196 + (((num(({ const Value t264195[] = {Value(5.0), i_104571->v}; call(G.hash_226, undefined, t264195, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_104572 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_104572 * M_PI))) * num(({ const Value t264197[] = {Value(6.0), i_104571->v}; call(G.hash_226, undefined, t264197, uint32_t(2)); })))))}; invoke(t264193, NM(431), SITE(175056), t264194, uint32_t(6)); }); });
}
// bill 167019
Value w19958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104806 = c[0]; Value n3_104807 = c[1]; 
Value c2_104808 = ({ Value t264771 = listed({listed({TX(17128), TX(17129)}), listed({TX(17222), TX(17223)}), listed({TX(17224), TX(17225)})}); element(t264771, Jmod(num(n3_104807), 3.0)); });
(void)({ const Value t264772 = p_104806; ({ const Value t264773[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t264774 = p_104806; ({ const Value t264775[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_104808, 1.0)}), listed({Value(0.5), element(c2_104808, 0.0)}), listed({Value(1.0), element(c2_104808, 1.0)})}; invoke(t264774, NM(236), SITE(175491), t264775, uint32_t(7)); }); }), TX(17226), Value(0.001), Value(0.0014)}; invoke(t264772, NM(126), SITE(175492), t264773, uint32_t(8)); }); });
(void)({ const Value t264776 = p_104806; ({ const Value t264777[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17227), Value(0.002), Value(0.0012)}; invoke(t264776, NM(126), SITE(175493), t264777, uint32_t(8)); }); });
(void)({ const Value t264778 = p_104806; ({ const Value t264779[] = {TX(5156), Value(0.0), Value((-0.026)), Value(0.02), TX(17134)}; invoke(t264778, NM(122), SITE(175494), t264779, uint32_t(5)); }); });
(void)({ const Value t264780 = p_104806; ({ const Value t264781[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17131), TX(17130), Value(0.001)}; invoke(t264780, NM(112), SITE(175495), t264781, uint32_t(6)); }); });
return undefined;
}
// function 168063
Value w20107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105398 = c[0]; 
(void)({ const Value t266153 = p2_105398; ({ const Value t266154[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17276), G.INK20_5413, Value(0.005), Value(0.002)}; invoke(t266153, NM(126), SITE(176201), t266154, uint32_t(8)); }); });
(void)({ const Value t266155 = p2_105398; ({ const Value t266156[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4282)}; invoke(t266155, NM(221), SITE(176202), t266156, uint32_t(2)); }); });
return undefined;
}
// tower 169756
Value w20362(const Call& c) { (void)c;      
return made(SHAPE(2787), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w20363, "back", 3, {}, 2)), Value(function(w20364, "live", 3, {}, 2)), Value(function(w20365, "over", 1, {}, 2))});
}
// back 170128
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value p_106299 = c[0]; Value w_106300 = c[1]; Value h4_106301 = c[2]; 
(void)({ const Value t268700[] = {p_106299, w_106300, h4_106301, made(SHAPE(2802), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5505, undefined, t268700, uint32_t(4)); });
(void)({ const Value t268701[] = {p_106299, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268701, uint32_t(4)); });
(void)({ const Value t268702[] = {p_106299, Value(7.3), Value(0.1)}; call(G.eye3_5482, undefined, t268702, uint32_t(3)); });
{ double i_106302 = 0.0;
for (; (i_106302 < 15.0); (i_106302 = (i_106302 + 1.0))) {
{
double a2_106303 = (0.3 + (i_106302 * 0.56)); Value k_106304 = ({ Value t268704 = listed({TX(3315), TX(4429), TX(4424), TX(4423), TX(721), TX(4339)}); element(t268704, Jmod((i_106302 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_5175, k_106304))) {
(void)({ const Value t268705[] = {p_106299, Value(a2_106303), k_106304, made(SHAPE(2810), {Value(0.0), Value(((a2_106303 < 4.0) ? 1.0 : (-1.0))), ({ Value t268706 = listed({TX(61), TX(941), TX(60)}); element(t268706, Jmod(i_106302, 3.0)); }), Value(i_106302), Value(0.8)}), Value(0.34)}; call(G.man2_5423, undefined, t268705, uint32_t(5)); });
}
}
} }
(void)({ const Value t268707 = p_106299; ({ const Value t268708[] = {Value((-0.1)), Value(0.3), add(w_106300, Value(0.2)), Value(0.08), TX(17801), Value(0.0)}; invoke(t268707, NM(126), SITE(177362), t268708, uint32_t(6)); }); });
return undefined;
}
// now3 170434
Value w20466(const Call& c) { (void)c;     Value q2_106406 = c[0]; Value t_106407 = c[1]; 
return Value((!truthy(get(q2_106406, NM(919), SITE(177511))) ? (-1.0) : (truthy(get(q2_106406, NM(523), SITE(177510))) ? 99.0 : (num(t_106407) - num(get(q2_106406, NM(4020), SITE(177509)))))));
}
// live 170691
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value p_106602 = c[0]; Value t_106603 = c[1]; Value q3_106604 = c[2]; 
bool go4_106605 = (equal(get(q3_106604, NM(919), SITE(177726)), TX(13980)) && less(({ const Value t269486[] = {q3_106604, t_106603}; call(G.now3_5517, undefined, t269486, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t269492 = (num(({ const Value t269487[] = {q3_106604, Value(1.3)}; call(G.pit2_5515, undefined, t269487, uint32_t(2)); })) - (go4_106605 ? 0.13 : 0.0)); f5985(p_106602, TX(3166), 0.66, Value(t269492), 1.3, made(SHAPE(2836), {t_106603, (go4_106605 ? TX(2111) : TX(919)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4680), (go4_106605 ? Value(0.0) : Value(function(w20524, "", 2, {}, 2))), ({ const Value t269488 = q3_106604; ({ const Value t269489[] = {TX(3166), t_106603}; invoke(t269488, NM(2286), SITE(177727), t269489, uint32_t(2)); }); }), (truthy(({ const Value t269490 = q3_106604; ({ const Value t269491[] = {TX(3166), t_106603}; invoke(t269490, NM(2286), SITE(177728), t269491, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_106603), 12.0) > 8.0) ? TX(2724) : TX(2))), TX(4652)})); });
if (go4_106605) {
(void)({ const Value t269493 = p_106602; ({ const Value t269494[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t269495[] = {q3_106604, Value(1.3)}; call(G.pit2_5515, undefined, t269495, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w20526, "", 1, {}, 2)), Value((-0.07))}; invoke(t269493, NM(431), SITE(177729), t269494, uint32_t(4)); }); });
}
return undefined;
}
// live 171040
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value p_106836 = c[0]; Value t_106837 = c[1]; Value q3_106838 = c[2]; 
Value h4_106839 = get(q3_106838, NM(200), SITE(177997)); bool later_106840 = less(({ Value t270053; t270053 = ({ const Value t270054 = get(q3_106838, NM(217), SITE(177998)); if (t270054.none()) goto L270052; get(t270054, NM(115), SITE(177999)); }); L270052: t270053; }), Value(20.0), 1);
(void)({ const Value t270055 = p_106836; ({ const Value t270056[] = {Value(0.42), Value((num(h4_106839) * 0.13)), Value(0.34), Value((num(h4_106839) * 0.42)), ({ const Value t270057 = p_106836; ({ const Value t270058[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(1661)}), listed({Value(1.0), TX(4163)})}; invoke(t270057, NM(236), SITE(178000), t270058, uint32_t(7)); }); }), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t270055, NM(126), SITE(178001), t270056, uint32_t(8)); }); });
(void)({ const Value t270059 = p_106836; ({ const Value t270060[] = {Value(0.53), Value((num(h4_106839) * 0.24)), Value(0.12), Value((num(h4_106839) * 0.2)), TX(4480), G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t270059, NM(126), SITE(178002), t270060, uint32_t(8)); }); });
(void)({ const Value t270061 = p_106836; ({ const Value t270062[] = {Value(0.59), Value((num(h4_106839) * 0.34)), Value(0.028), TX(3823), G.INK21_5468, Value(0.003)}; invoke(t270061, NM(112), SITE(178003), t270062, uint32_t(6)); }); });
(void)({ const Value t270063 = p_106836; ({ const Value t270064[] = {Value(0.582), Value(((num(h4_106839) * 0.34) + 0.008)), Value(0.008), TX(18009), Value(0.0)}; invoke(t270063, NM(112), SITE(178004), t270064, uint32_t(5)); }); });
for (Walk t270065(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t270065.next();) { const Value t270066 = listOf(t270065.now()); Value a2_106842 = element(t270066, 0.0); Value b_106843 = element(t270066, 1.0);
(void)({ const Value t270067[] = {p_106836, a2_106842, Value((num(h4_106839) * num(b_106843))), Value(0.015)}; call(G.bolt_5525, undefined, t270067, uint32_t(4)); });
}
if (later_106840) {
{
if (!equal(get(q3_106838, NM(919), SITE(178005)), TX(2482))) {
for (Walk t270068(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t270068.next();) { const Value t270069 = listOf(t270068.now()); Value a2_106844 = element(t270069, 0.0); Value s2_106845 = element(t270069, 1.0);
(void)({ const Value t270070 = p_106836; ({ const Value t270071[] = {add(a2_106844, Value(0.02)), Value((num(h4_106839) * 0.82)), Value(function(w20600, "", 1, {}, 2)), Value(0.0), s2_106845}; invoke(t270070, NM(431), SITE(178006), t270071, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_106841 = (truthy(get(q3_106838, NM(523), SITE(178007))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t270072[] = {Value((num(t_106837) * 2.4))}; call(G.sin11_5471, undefined, t270072, uint32_t(1)); })))));
(void)({ const Value t270073 = p_106836; ({ const Value t270074[] = {Value(0.725), Value((num(h4_106839) * 0.49)), Value(function(w20601, "", 1, {}, 2)), Value(((-0.2) + r_106841))}; invoke(t270073, NM(431), SITE(178008), t270074, uint32_t(4)); }); });
(void)({ const Value t270075 = p_106836; ({ const Value t270076[] = {Value(0.42), Value((num(h4_106839) * 0.6)), Value(0.26), Value(0.035), TX(3852), G.INK21_5468, Value(0.004), Value(0.0025)}; invoke(t270075, NM(126), SITE(178009), t270076, uint32_t(8)); }); });
(void)({ const Value t270077 = p_106836; ({ const Value t270078[] = {Value(0.52), Value(((num(h4_106839) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18010), G.INK21_5468, Value(0.008), Value(0.002)}; invoke(t270077, NM(126), SITE(178010), t270078, uint32_t(8)); }); });
(void)({ const Value t270079 = p_106836; ({ const Value t270080[] = {Value((0.55 + (0.006 * num(({ const Value t270081[] = {Value((num(t_106837) * 0.8))}; call(G.sin11_5471, undefined, t270081, uint32_t(1)); }))))), Value(((num(h4_106839) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16765), TX(18011), Value(0.0014)}; invoke(t270079, NM(216), SITE(178011), t270080, uint32_t(7)); }); });
(void)({ const Value t270082[] = {p_106836, t_106837, Value(0.9), h4_106839, Value(34.0)}; call(G.drops_5490, undefined, t270082, uint32_t(5)); });
return undefined;
}
// function 171101
Value w20611(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106875 = c.fn->held_()[0]; const Value v_106876 = c.fn->held_()[1];  Value p2_106877 = c[0]; 
if (less(u_106875, Value(0.0), 1)) {
(void)({ const Value t270150 = p2_106877; ({ const Value t270151[] = {(less(u_106875, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t270152[] = {Value(0.225), Value(0.24), Value((num(u_106875) / 0.4))}; call(G.mix39_5470, undefined, t270152, uint32_t(3)); }), ({ const Value t270153[] = {Value(0.165), Value(0.145), Value((num(u_106875) / 0.4))}; call(G.mix39_5470, undefined, t270153, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t270154[] = {Value(0.24), Value(0.278), Value(((num(u_106875) - 0.4) / 0.6))}; call(G.mix39_5470, undefined, t270154, uint32_t(3)); }), ({ const Value t270155[] = {Value(0.145), Value(0.2), Value(((num(u_106875) - 0.4) / 0.6))}; call(G.mix39_5470, undefined, t270155, uint32_t(3)); })})})), TX(17763), Value(0.0055)}; invoke(t270150, NM(183), SITE(178042), t270151, uint32_t(3)); }); });
}
(void)({ const Value t270156 = p2_106877; ({ const Value t270157[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_106876))), Value(0.09), Value(function(w20612, "", 1, {}, 2))}; invoke(t270156, NM(290), SITE(178043), t270157, uint32_t(5)); }); });
return undefined;
}
// function 172247
Value w20833(const Call& c) { (void)c;     Value g_107379 = c[0]; 
return get(g_107379, NM(1953), SITE(179971));
}
// function 172390
Value w20906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_107533 = c.fn->held_()[0]; const Value main_107534 = c.fn->held_()[1]; const Value v_107531 = c.fn->held_()[2];  Value g_107539 = c[0]; Value k_107540 = c[1]; 
if (!looseEqual(get(g_107539, NM(3900), SITE(180421)), null)) {
{
(void)({ const Value t272546 = out10_107533; ({ const Value t272547[] = {glue({(truthy(get(g_107539, NM(1939), SITE(180423))) ? glue({TX(18387), ({ const Value t272548[] = {get(g_107539, NM(1939), SITE(180422))}; call(G.h3_5544, undefined, t272548, uint32_t(1)); }), TX(2694)}) : TX(2)), TX(18388), ({ const Value t272551 = ({ const Value t272549 = get(g_107539, NM(1953), SITE(180424)); ({ const Value t272550[] = {Value(function(w20907, "", 1, {g_107539, self}, 2))}; invoke(t272549, NM(16), SITE(180425), t272550, uint32_t(1)); }); }); ({ const Value t272552[] = {TX(2)}; invoke(t272551, NM(17), SITE(180426), t272552, uint32_t(1)); }); }), TX(2694)})}; invoke(t272546, NM(2), SITE(180427), t272547, uint32_t(1)); }); });
return undefined;
}
}
Value l_107541 = ({ const Value t272553 = get(g_107539, NM(1953), SITE(180428)); ({ const Value t272554[] = {Value(function(w20908, "", 1, {main_107534}, 2))}; invoke(t272553, NM(52), SITE(180429), t272554, uint32_t(1)); }); });
if (equal(get(g_107539, NM(56), SITE(180430)), TX(2525))) {
{
Value c2_107545 = element(l_107541, 0.0);
(void)({ const Value t272555 = out10_107533; ({ const Value t272556[] = {glue({TX(18389), Value((num(({ const Value t272557 = get(self, NM(74), SITE(180431)); ({ const Value t272558[] = {c2_107545}; invoke(t272557, NM(2), SITE(180432), t272558, uint32_t(1)); }); })) - 1.0)), TX(18073), ({ const Value t272559[] = {get(g_107539, NM(1939), SITE(180433))}; call(G.h3_5544, undefined, t272559, uint32_t(1)); }), TX(16195), ({ const Value t272560[] = {g_107539}; call(G.pic_5537, undefined, t272560, uint32_t(1)); }), TX(17046), ({ const Value t272561[] = {get(g_107539, NM(37), SITE(180434))}; call(G.h3_5544, undefined, t272561, uint32_t(1)); }), TX(4801), (truthy(get(g_107539, NM(839), SITE(180436))) ? ({ const Value t272562[] = {get(g_107539, NM(839), SITE(180435))}; call(G.bars4_5550, undefined, t272562, uint32_t(1)); }) : TX(2)), TX(4841)})}; invoke(t272555, NM(2), SITE(180437), t272556, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_107539, NM(56), SITE(180438)), TX(4627))) {
{
(void)({ const Value t272563 = out10_107533; ({ const Value t272564[] = {glue({TX(18390), ({ const Value t272565[] = {get(g_107539, NM(1939), SITE(180439))}; call(G.h3_5544, undefined, t272565, uint32_t(1)); }), TX(18391), ({ const Value t272566[] = {get(g_107539, NM(930), SITE(180440))}; call(G.h3_5544, undefined, t272566, uint32_t(1)); }), TX(18392), ({ const Value t272567[] = {g_107539}; call(G.pic_5537, undefined, t272567, uint32_t(1)); }), TX(18393), ({ const Value t272568[] = {get(g_107539, NM(37), SITE(180441))}; call(G.h3_5544, undefined, t272568, uint32_t(1)); }), TX(18258)})}; invoke(t272563, NM(2), SITE(180442), t272564, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_107539, NM(1829), SITE(180443)))) {
{
Value x_107546 = ({ const Value t272569 = self; ({ const Value t272570[] = {({ Value t272573 = ({ Value t272572 = get(v_107531, NM(1955), SITE(180444)); add(t272572, ({ const Value t272571 = get(v_107531, NM(110), SITE(180445)); !t272571.none() ? t272571 : TX(2); })); }); add(t272573, get(g_107539, NM(1939), SITE(180446))); }), get(g_107539, NM(1939), SITE(180447)), ({ const Value t272574 = get(g_107539, NM(300), SITE(180448)); truthy(t272574) ? t272574 : TX(2); }), get(g_107539, NM(37), SITE(180449)), Value(function(w20909, "", 0, {l_107541, self}, 2)), Value(true)}; invoke(t272569, NM(4042), SITE(180450), t272570, uint32_t(6)); }); });
if (truthy(({ Value t272576; t272576 = ({ const Value t272578 = ({ Value t272577 = get(v_107531, NM(1956), SITE(180451)); element(t272577, (num(k_107540) - 1.0)); }); if (t272578.none()) goto L272575; get(t272578, NM(1829), SITE(180452)); }); L272575: t272576; }))) {
(void)({ double t272584 = (num(lengthOf(out10_107533, SITE(180455))) - 1.0); ({ const Value t272583 = add(add(({ const Value t272581 = ({ const Value t272579 = out10_107533; ({ const Value t272580[] = {Value((-1.0))}; invoke(t272579, NM(53), SITE(180453), t272580, uint32_t(1)); }); }); ({ const Value t272582[] = {Value(0.0), Value((-6.0))}; invoke(t272581, NM(211), SITE(180454), t272582, uint32_t(2)); }); }), x_107546), TX(2694)); put(out10_107533, Value(t272584), t272583); t272583; }); });
} else {
(void)({ const Value t272585 = out10_107533; ({ const Value t272586[] = {glue({TX(18186), x_107546, TX(2694)})}; invoke(t272585, NM(2), SITE(180456), t272586, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t272588 = ({ const Value t272587 = get(g_107539, NM(37), SITE(180457)); truthy(t272587) ? t272587 : lengthOf(l_107541, SITE(180458)); }); truthy(t272588) ? t272588 : get(g_107539, NM(626), SITE(180459)); }))) {
(void)({ const Value t272589 = out10_107533; ({ const Value t272590[] = {({ const Value t272591 = self; ({ const Value t272592[] = {g_107539, l_107541}; invoke(t272591, NM(82), SITE(180460), t272592, uint32_t(2)); }); })}; invoke(t272589, NM(2), SITE(180461), t272590, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173411
Value w21006(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107703 = G.maybe_5649;
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
(void)(G.late2_5650 = m3_107703);
return undefined;
}
// crank6 173796
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value v_107747 = c[0]; 
(void)(G.cranking_5726 = v_107747);
if (truthy(v_107747)) {
(void)({ const Value t273602 = G.host3_5565; ({ const Value t273603[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value((truthy(get(G.S36_5584, NM(1722), SITE(181418))) ? num(get(get(G.S36_5584, NM(2327), SITE(181416)), NM(4055), SITE(181417))) : 0.0))})}; invoke(t273602, NM(2318), SITE(181419), t273603, uint32_t(2)); }); });
}
(void)({ const Value t273604 = G.host3_5565; ({ const Value t273605[] = {TX(1144), made(SHAPE(61), {v_107747})}; invoke(t273604, NM(2318), SITE(181420), t273605, uint32_t(2)); }); });
return undefined;
}
// function 173817
Value w21067(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273618[] = {Value(false)}; call(G.walks_5732, undefined, t273618, uint32_t(1)); });
}
// function 173891
Value w21087(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107759 = c.fn->held_()[0];   
return ({ const Value t273685 = G.tour_5829; ({ const Value t273686[] = {Value((truthy(i_107759) ? 1.0 : (-1.0)))}; invoke(t273685, NM(2384), SITE(181498), t273686, uint32_t(1)); }); });
}
// function 174288
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     const Value t274253 = listOf(c[0]); Value k_107895 = element(t274253, 0.0); Value n3_107896 = element(t274253, 1.0); 
return glue({TX(18863), k_107895, TX(4840), (truthy(({ const Value t274255 = ({ const Value t274254[] = {element(get(G.pad2_5854, NM(16), SITE(182083)), k_107895)}; call(G.codes_4551, undefined, t274254, uint32_t(1)); }); ({ const Value t274256[] = {G.chosen_5799}; invoke(t274255, NM(277), SITE(182084), t274256, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), n3_107896, TX(4841)});
}
// function 174604
Value w21242(const Call& c) { (void)c;     Value e_107957 = c[0]; 
if (equal(get(get(e_107957, NM(3548), SITE(182392)), NM(49), SITE(182393)), TX(18905))) {
(void)({ const Value t274645 = TX(2); set(get(e_107957, NM(3548), SITE(182394)), NM(4066), t274645, SITE(182395)); t274645; });
}
return undefined;
}
// set 174735
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value k_107963 = c[0]; Value v_107964 = c[1]; 
return ({ const Value t274669 = ({ const Value t274666 = get(G.S36_5584, NM(1784), SITE(182435)); !truthy(t274666) ? t274666 : Value(((equal(k_107963, TX(14220)) || equal(k_107963, TX(14221))) || equal(k_107963, TX(14226)))); }); truthy(t274669) ? t274669 : ({ const Value t274667 = G.store4_4339; ({ const Value t274668[] = {k_107963, v_107964}; invoke(t274667, NM(179), SITE(182436), t274668, uint32_t(2)); }); }); });
}
// function 174958
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108012 = c[0]; 
(void)(G.byPad_5665 = q2_108012);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w19, "roadshape.js:73 function"},
{(const void*)f51, "townfolk.js:65 limb6"},
{(const void*)f65, "trains.js:18 metroAt"},
{(const void*)w271, "germanyland.js:82 function"},
{(const void*)w324, "road.js:123 function"},
{(const void*)w383, "road.js:38 function"},
{(const void*)f419, "road.js:186 blind"}, {(const void*)w419, "road.js:186 blind"},
{(const void*)f534, "figure.js:157 bone2"}, {(const void*)w534, "figure.js:157 bone2"},
{(const void*)w584, "figure.js:210 broom"},
{(const void*)w595, "figure.js:211 pistol"},
{(const void*)w624, "figure.js:213 accordion"},
{(const void*)w667, "fauna.js:182 function"},
{(const void*)f723, "wildkin.js:94 iguana"}, {(const void*)w723, "wildkin.js:94 iguana"},
{(const void*)f737, "roadbeasts.js:42 beast"}, {(const void*)w737, "roadbeasts.js:42 beast"},
{(const void*)w777, "stationroom.js:79 function"},
{(const void*)w811, "roadstop.js:34 Y"},
{(const void*)f847, "restplace.js:23 run9"},
{(const void*)f879, "restplace.js:61 dark5"},
{(const void*)w904, "stationlocal.js:54 function"},
{(const void*)g914, "stationlocal.js:59 function"}, {(const void*)w914, "stationlocal.js:59 function"},
{(const void*)w1048, "stationlocal.js:137 function"},
{(const void*)w1157, "stationwild.js:39 function"},
{(const void*)w1215, "stationwild.js:60 function"},
{(const void*)w1245, "stationrest.js:16 function"},
{(const void*)g1316, "stationrest.js:73 function"}, {(const void*)w1316, "stationrest.js:73 function"},
{(const void*)g1329, "stationmoonrest.js:15 function"}, {(const void*)w1329, "stationmoonrest.js:15 function"},
{(const void*)w1456, "stationmoon.js:35 function"},
{(const void*)w1469, "stationway.js:28 function"},
{(const void*)w1582, "carart.js:1218 function"},
{(const void*)f1784, "shopwrecks.js:46 blown"}, {(const void*)w1784, "shopwrecks.js:46 blown"},
{(const void*)w1857, "roadpaint.js:36 function"},
{(const void*)w1892, "roadpaint.js:69 function"},
{(const void*)f1905, "roadpaint.js:81 in2"},
{(const void*)w1912, "roadpaint.js:82 function"},
{(const void*)w2052, "roadview.js:427 function"},
{(const void*)f2062, "roadview.js:435 top2"},
{(const void*)f2091, "roadview.js:491 shade8"}, {(const void*)w2091, "roadview.js:491 shade8"},
{(const void*)w2222, "roadview.js:167 function"},
{(const void*)w2282, "roadview.js:281 thing"},
{(const void*)w2307, "roadview.js:564 function"},
{(const void*)f2418, "nevadaview.js:112 at14"},
{(const void*)f2474, "nevadaland.js:62 granite"},
{(const void*)w2580, "nevadacity.js:155 function"},
{(const void*)f2607, "africahouses.js:33 fire2"},
{(const void*)w2722, "asiaview.js:110 function"},
{(const void*)f2837, "africaplaces.js:34 sodalakes"},
{(const void*)f2889, "floridaview.js:65 shoals"},
{(const void*)w2945, "floridaview.js:347 function"},
{(const void*)f3000, "moonlock.js:33 P14"},
{(const void*)f3125, "mooncity.js:118 robots"},
{(const void*)w3149, "mooncity.js:143 function"},
{(const void*)f3171, "mooncity.js:180 boats"},
{(const void*)w3262, "moonsky.js:80 function"},
{(const void*)w3315, "moonrest.js:16 function"},
{(const void*)w3322, "moonrest.js:40 function"},
{(const void*)f3331, "dreamview.js:33 e"},
{(const void*)f3342, "dreamview.js:52 el2"},
{(const void*)f3393, "japankit.js:155 run9"},
{(const void*)f3396, "japankit.js:158 wob"},
{(const void*)f3616, "japanplaces.js:9 r"},
{(const void*)w3929, "form3.js:28 function"},
{(const void*)w3933, "form3.js:39 function"},
{(const void*)f3964, "form3.js:137 bb"}, {(const void*)w3964, "form3.js:137 bb"},
{(const void*)w4002, "form3.js:122 function"},
{(const void*)f4126, "loose.js:31 blaze"},
{(const void*)w4165, "meet.js:10 made"},
{(const void*)f4224, "meet.js:120 at14"},
{(const void*)f4330, "skin.js:18 sx"},
{(const void*)w4345, "skin.js:26 function"},
{(const void*)f4416, "solid.js:53 thin2"},
{(const void*)f4602, "traffic.js:395 stern"},
{(const void*)f4613, "traffic.js:590 suited"},
{(const void*)f4668, "rear.js:27 lit6"},
{(const void*)f4674, "rear.js:49 band5"},
{(const void*)w4746, "order.js:10 function"},
{(const void*)f4781, "rival.js:29 speed"},
{(const void*)w4792, "radio.js:24 function"},
{(const void*)f4921, "builder.js:135 shelfGroup"}, {(const void*)w4921, "builder.js:135 shelfGroup"},
{(const void*)w5038, "career.js:413 function"},
{(const void*)f5177, "career.js:921 today2"},
{(const void*)w5178, "career.js:922 function"},
{(const void*)w5302, "shopcar.js:54 function"},
{(const void*)w5327, "shopunder.js:19 function"},
{(const void*)w5406, "shopollie.js:94 function"},
{(const void*)f5450, "shopdrive.js:36 f3"},
{(const void*)w5644, "shopshed.js:219 function"},
{(const void*)w5805, "shopacts.js:73 at"},
{(const void*)w5899, "shopdeal.js:77 function"},
{(const void*)f5903, "shopdeal.js:86 buy"},
{(const void*)w5927, "shopbig.js:12 function"},
{(const void*)w5945, "shopbig.js:34 function"},
{(const void*)f5966, "shopbig.js:70 filmOf3"},
{(const void*)w6007, "storyart.js:154 live"},
{(const void*)f6011, "main.js:36 howFar"},
{(const void*)f6030, "main.js:99 tryOut"},
{(const void*)w6049, "main.js:213 function"},
{(const void*)w6066, "main.js:453 function"},
{(const void*)w6124, "units.js:21 dec"},
{(const void*)w6285, "dials2.js:57 function"},
{(const void*)w6351, "dials2.js:240 live"},
{(const void*)w6429, "dials2.js:425 live"},
{(const void*)w6447, "dials.js:6 clamp2"},
{(const void*)w6575, "dials.js:252 live"},
{(const void*)w6628, "dials.js:378 back"},
{(const void*)w6683, "dials.js:430 back"},
{(const void*)w6697, "dials.js:446 function"},
{(const void*)w6718, "dials.js:496 bare"},
{(const void*)w6770, "clocks.js:23 v"},
{(const void*)w6808, "clocks.js:201 function"},
{(const void*)w6859, "clocks.js:268 function"},
{(const void*)w6910, "report.js:23 fault"},
{(const void*)w6989, "motion.js:38 zero"},
{(const void*)w7041, "flow.js:21 to"},
{(const void*)w7102, "form.js:42 stroke"},
{(const void*)w7192, "germanyview.js:93 function"},
{(const void*)f7278, "germanydom.js:81 dep"},
{(const void*)f7309, "alpsview.js:44 q2"},
{(const void*)f7345, "alpsview.js:90 hill2"},
{(const void*)w7348, "alpsview.js:100 land_"},
{(const void*)w7378, "alpsview.js:146 balloonup"},
{(const void*)w7431, "germanysights.js:77 hopbarn"},
{(const void*)w7489, "germanyland.js:6 sandstone"},
{(const void*)w7536, "germanyland.js:67 has"},
{(const void*)w7551, "germanyland.js:139 church2"},
{(const void*)w7555, "germanyland.js:158 r"},
{(const void*)w7737, "roadcars.js:171 function"},
{(const void*)w7821, "roadfast.js:82 function"},
{(const void*)w7832, "roadclose.js:34 ahead"},
{(const void*)w7982, "traffic.js:20 usual"},
{(const void*)w8027, "traffic.js:186 function"},
{(const void*)w8058, "figure.js:27 smoke"},
{(const void*)w8140, "figure.js:110 knees"},
{(const void*)w8160, "figure.js:131 weld"},
{(const void*)w8189, "fauna.js:118 function"},
{(const void*)w8230, "nature.js:6 knee"},
{(const void*)w8247, "roadside.js:48 function"},
{(const void*)w8265, "roadside.js:83 spot"},
{(const void*)w8325, "stationroom.js:26 function"},
{(const void*)w8341, "stationroom.js:54 function"},
{(const void*)g8515, "stationplays.js:90 function"}, {(const void*)w8515, "stationplays.js:90 function"},
{(const void*)g8532, "stationplays.js:101 function"}, {(const void*)w8532, "stationplays.js:101 function"},
{(const void*)w8637, "stationlife.js:105 z"},
{(const void*)w8678, "stationlife.js:152 clear"},
{(const void*)w8737, "stationlife.js:219 function"},
{(const void*)w8790, "stationlife.js:262 basin"},
{(const void*)w8881, "carlines.js:66 kindsOf"},
{(const void*)w8970, "carart.js:1319 archOf"},
{(const void*)w9071, "shopthings.js:1 lying"},
{(const void*)w9076, "shopthings.js:1 pegboard"},
{(const void*)w9190, "roadage.js:157 function"},
{(const void*)w9308, "weather.js:80 function"},
{(const void*)w9349, "wild.js:30 paint"},
{(const void*)w9513, "shopthings.js:39 fade"},
{(const void*)w9543, "shopthings.js:102 spanner"},
{(const void*)w9748, "roadview.js:57 function"},
{(const void*)w9763, "roadview.js:100 crown"},
{(const void*)w9777, "roadview.js:116 scrub"},
{(const void*)w9871, "alpssights.js:105 r"},
{(const void*)w9884, "alpsvillage.js:16 over5"},
{(const void*)w9973, "alpsland.js:89 ashore"},
{(const void*)w10049, "alpslittles.js:72 flock"},
{(const void*)w10109, "nevadaview.js:24 function"},
{(const void*)w10117, "nevadaview.js:33 prickly"},
{(const void*)w10233, "nevadaview.js:296 lights"},
{(const void*)w10377, "nevadasights.js:5 wintry"},
{(const void*)f10432, "nevadasights.js:62 h0"},
{(const void*)w10437, "nevadasights.js:71 golfcourse"},
{(const void*)w10448, "nevadasights.js:81 function"},
{(const void*)f10578, "nevadalittles.js:75 h4"},
{(const void*)w10586, "nevadalittles.js:86 mascots"},
{(const void*)w10597, "nevadalittles.js:99 golfcart"},
{(const void*)w10611, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10940, "africaview.js:5 lampOn2"},
{(const void*)w10944, "africaview.js:7 wheel4"},
{(const void*)w10977, "africaview.js:38 windpump"},
{(const void*)w11010, "africaview.js:68 pinnacles"},
{(const void*)w11207, "asiaview.js:209 function"},
{(const void*)w11216, "asiaview.js:233 function"},
{(const void*)w11299, "asiaview.js:417 function"},
{(const void*)w11498, "africaplaces.js:176 coralruins"},
{(const void*)w11602, "africa.js:139 snowline"},
{(const void*)w11606, "africa.js:155 species"},
{(const void*)w11637, "asiabazaar.js:25 bread"},
{(const void*)w11683, "asiabazaar.js:80 regions7"},
{(const void*)w11697, "asia.js:15 deep2"},
{(const void*)w11777, "floridaview.js:133 condo"},
{(const void*)w11867, "floridaview.js:246 jogger"},
{(const void*)w11875, "floridaview.js:254 iguana"},
{(const void*)w11883, "floridaview.js:262 evac"},
{(const void*)w11934, "floridaplaces.js:11 quay2"},
{(const void*)w12026, "floridaplaces.js:209 function"},
{(const void*)w12056, "floridaplaces.js:238 function"},
{(const void*)w12184, "florida.js:81 function"},
{(const void*)w12290, "moonstamp.js:70 low"},
{(const void*)f12316, "moontown.js:25 r"},
{(const void*)w12372, "moontown.js:94 lawn"},
{(const void*)w12386, "moontown.js:111 angler"},
{(const void*)w12400, "mooncity.js:5 function"},
{(const void*)w12432, "mooncity.js:88 BENCH"},
{(const void*)w12451, "mooncity.js:127 b"},
{(const void*)w12489, "moonlockview.js:16 base5"},
{(const void*)w12591, "moonrest.js:46 resting2"},
{(const void*)w12616, "dreamview.js:105 r"},
{(const void*)w12635, "dreamview.js:122 function"},
{(const void*)f12852, "japanplaces.js:14 nose"},
{(const void*)w12916, "japanplaces.js:79 steamfield"},
{(const void*)w13004, "japanlittles.js:86 taxirank"},
{(const void*)w13018, "japanlittles.js:98 potplants"},
{(const void*)w13054, "japanlittles.js:135 foxshrine"},
{(const void*)w13058, "japanlittles.js:139 lavender"},
{(const void*)w13113, "japan.js:18 open6"},
{(const void*)w13142, "japan.js:94 species"},
{(const void*)w13198, "stamps.js:56 function"},
{(const void*)w13333, "sites.js:71 function"},
{(const void*)w13338, "sites.js:78 ball"},
{(const void*)w13375, "sites.js:137 odds"},
{(const void*)w13394, "sites.js:146 function"},
{(const void*)w13398, "sites.js:148 function"},
{(const void*)w13424, "sites.js:214 h4"},
{(const void*)w13466, "stop.js:7 bay3"},
{(const void*)w13557, "moon.js:56 function"},
{(const void*)w13570, "moon.js:74 function"},
{(const void*)w13589, "moon.js:87 hall"},
{(const void*)f13624, "moon.js:115 u"},
{(const void*)w13633, "moon.js:127 function"},
{(const void*)w13931, "skyline.js:10 function"},
{(const void*)w13933, "wetland.js:6 function"},
{(const void*)w13944, "scene.js:29 function"},
{(const void*)w13958, "scene.js:44 right"},
{(const void*)w14020, "scene.js:116 function"},
{(const void*)w14060, "scene.js:139 function"},
{(const void*)w14127, "scene.js:197 function"},
{(const void*)f14202, "scene.js:303 quad2"},
{(const void*)w14250, "sky.js:61 function"},
{(const void*)w14265, "pen.js:19 span6"},
{(const void*)w14279, "pen.js:30 gx"},
{(const void*)f14281, "pen.js:35 raw"},
{(const void*)w14290, "pen.js:44 wheel"},
{(const void*)w14313, "traffic.js:8 pp"},
{(const void*)w14400, "traffic.js:197 nose"},
{(const void*)w14438, "traffic.js:267 function"},
{(const void*)w14554, "traffic.js:467 nose"},
{(const void*)w14609, "traffic.js:557 front"},
{(const void*)w14678, "traffic.js:663 back"},
{(const void*)w14687, "traffic.js:669 lid"},
{(const void*)w14690, "traffic.js:670 nose"},
{(const void*)w14819, "young.js:67 rear"},
{(const void*)w14830, "young.js:237 front"},
{(const void*)w14926, "street.js:266 rear"},
{(const void*)w14966, "icons.js:6 rr"},
{(const void*)w15016, "icons.js:452 rear"},
{(const void*)w15123, "cars2.js:190 function"},
{(const void*)w15175, "hoods.js:7 wing2"},
{(const void*)w15190, "hoods.js:27 jets"},
{(const void*)w15267, "out.js:17 weld"},
{(const void*)w15325, "maker.js:10 empty"},
{(const void*)w15452, "folk.js:6 constructor"},
{(const void*)w15510, "others.js:55 beam"},
{(const void*)w15582, "view.js:32 end"},
{(const void*)w15626, "view.js:100 stir"},
{(const void*)w15668, "room.js:27 function"},
{(const void*)w15784, "cars2.js:40 function"},
{(const void*)w15911, "scene.js:139 phone"},
{(const void*)w15964, "scene.js:314 exhale"},
{(const void*)w15966, "scene.js:321 boxGoes"},
{(const void*)f15984, "scene.js:387 call_"},
{(const void*)f16015, "scene.js:539 face4"},
{(const void*)w16022, "scene.js:572 fold"},
{(const void*)w16025, "scene.js:592 opening"},
{(const void*)w16210, "order.js:4 function"},
{(const void*)w16251, "garage.js:26 function"},
{(const void*)w16293, "garage.js:81 o"},
{(const void*)w16508, "surroundlife.js:99 function"},
{(const void*)w16739, "surround.js:132 function"},
{(const void*)w16859, "surround.js:286 function"},
{(const void*)w16863, "surround.js:288 function"},
{(const void*)w17045, "announcer.js:64 function"},
{(const void*)w17117, "announcer.js:126 function"},
{(const void*)w17131, "stage.js:28 step"},
{(const void*)f17154, "stage.js:83 foot8"}, {(const void*)w17154, "stage.js:83 foot8"},
{(const void*)w17195, "venue.js:7 function"},
{(const void*)w17227, "venue.js:65 dark"},
{(const void*)w17255, "venue.js:109 function"},
{(const void*)w17261, "venue.js:119 function"},
{(const void*)f17290, "venue.js:156 Y"},
{(const void*)w17309, "venue.js:173 lampPost"},
{(const void*)w17444, "tour.js:186 function"},
{(const void*)f17461, "tour.js:220 wide_"},
{(const void*)w17521, "pad.js:45 function"},
{(const void*)w17710, "story.js:304 ask"},
{(const void*)w17798, "story.js:442 none"},
{(const void*)w17799, "story.js:445 with"},
{(const void*)w17891, "career.js:190 movesText"},
{(const void*)w17925, "career.js:243 function"},
{(const void*)w18028, "career.js:487 title"},
{(const void*)w18118, "career.js:555 function"},
{(const void*)w18147, "career.js:579 part"},
{(const void*)w18194, "career.js:635 winter"},
{(const void*)f18219, "career.js:665 u"},
{(const void*)w18262, "career.js:912 pays"},
{(const void*)w18366, "career.js:1020 function"},
{(const void*)w18498, "shoprudy.js:1 planks"},
{(const void*)w18692, "shopollie.js:45 face3"},
{(const void*)w18885, "shopdrive.js:62 function"},
{(const void*)w18890, "shopdrive.js:64 function"},
{(const void*)w18972, "shophome.js:95 function"},
{(const void*)w19002, "shophome.js:131 function"},
{(const void*)w19059, "shopshed.js:45 function"},
{(const void*)w19111, "shopshed.js:101 screen4"},
{(const void*)w19148, "shopshed.js:155 function"},
{(const void*)w19257, "shoplife.js:30 at"},
{(const void*)w19303, "shoplife.js:45 function"},
{(const void*)w19523, "shop.js:116 function"},
{(const void*)w19557, "shopview.js:40 function"},
{(const void*)w19700, "firstplaces.js:17 function"},
{(const void*)w19727, "firstplaces.js:79 function"},
{(const void*)w19807, "firstevening.js:48 function"},
{(const void*)w19890, "firstevening.js:182 function"},
{(const void*)w19958, "tin.js:105 bill"},
{(const void*)w20107, "weekcard.js:119 function"},
{(const void*)w20362, "storyart.js:102 tower"},
{(const void*)w20427, "storyart.js:134 back"},
{(const void*)w20466, "storyart.js:157 now3"},
{(const void*)w20523, "storyart.js:188 live"},
{(const void*)w20599, "storyart.js:213 live"},
{(const void*)w20611, "storyart.js:216 function"},
{(const void*)w20833, "careerview.js:197 function"},
{(const void*)w20906, "careerview.js:267 function"},
{(const void*)w21006, "main.js:230 function"},
{(const void*)w21064, "main.js:287 crank6"},
{(const void*)w21067, "main.js:288 function"},
{(const void*)w21087, "main.js:300 function"},
{(const void*)w21190, "main.js:393 function"},
{(const void*)w21242, "main.js:442 function"},
{(const void*)w21254, "main.js:465 set"},
{(const void*)w21318, "main.js:500 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
