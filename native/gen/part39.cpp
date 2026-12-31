#include "game.hpp"
// carLies 10100
Value f86(Value D10_8005, Value ground5_8006, Value X_8007, Value z_8008, double len2_8009, Value dir_8010, double near13_8011, double soft9_8012, double foot8_8013) { Globals& G = *now_; if (missing(soft9_8012)) soft9_8012 = 0.0; if (missing(foot8_8013)) foot8_8013 = 0.0; 
double high4_8014 = ((len2_8009 > 7.0) ? 3.4 : ((len2_8009 < 3.0) ? 0.95 : 1.0)); Value o_8015 = Value(array());
for (Walk t839(listed({Value((-0.82)), Value(0.82)})); t839.next();) { Value side7_8016 = t839.now();
{
for (Walk t840(((len2_8009 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t840.next();) { Value e_8017 = t840.now();
{
double dz_8018 = ((num(side7_8016) * (((len2_8009 > 7.0) || (std::fabs(num(e_8017)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_8016)) * foot8_8013)); Value a2_8019 = add(add(X_8007, Value((num(e_8017) * len2_8009))), Value((Jsign(num(e_8017)) * foot8_8013)));
(void)({ const Value t841 = o_8015; ({ const Value t842[] = {listed({a2_8019, ({ const Value t843[] = {a2_8019, add(z_8008, Value(dz_8018))}; call(ground5_8006, undefined, t843, uint32_t(2)); }), Value(Jmax(near13_8011, num(add(z_8008, Value(dz_8018)))))})}; invoke(t841, NM(2), SITE(669), t842, uint32_t(1)); }); });
}
}
for (Walk t844(((len2_8009 > 7.0) ? G.BOX2_391 : G.CAR_390)); t844.next();) { const Value t845 = listOf(t844.now()); Value u_8020 = element(t845, 0.0); Value h4_8021 = element(t845, 1.0);
{
double dz_8022 = (num(side7_8016) * (((len2_8009 > 7.0) || (std::fabs(num(u_8020)) < 0.45)) ? 1.0 : 0.55));
double T5_8023 = (num(h4_8021) * high4_8014); double r_8024 = (foot8_8013 + ((soft9_8012 * T5_8023) * Jhypot(1.0, num(get(D10_8005, NM(198), SITE(670)))))); Value a2_8025 = ({ Value t847 = ({ Value t846 = add(X_8007, Value(((num(u_8020) * len2_8009) * num(dir_8010)))); add(t846, Value((num(get(D10_8005, NM(7), SITE(671))) * T5_8023))); }); add(t847, Value((Jsign((num(u_8020) * num(dir_8010))) * r_8024))); }); double b_8026 = Jmax(near13_8011, num(add(({ Value t848 = add(z_8008, Value(dz_8022)); add(t848, Value((num(get(D10_8005, NM(133), SITE(672))) * T5_8023))); }), Value((Jsign(num(side7_8016)) * r_8024)))));
(void)({ const Value t849 = o_8015; ({ const Value t850[] = {listed({a2_8025, ({ const Value t851[] = {a2_8025, Value(b_8026)}; call(ground5_8006, undefined, t851, uint32_t(2)); }), Value(b_8026)})}; invoke(t849, NM(2), SITE(673), t850, uint32_t(1)); }); });
}
}
}
}
return o_8015;
}
// lane 11578
Value f174(Value K_8709) { Globals& G = *now_; 
if (truthy(get(K_8709, NM(335), SITE(1281)))) {
return get(K_8709, NM(335), SITE(1282));
}
const Value t1952 = K_8709; needObject(t1952); Value sky2_8710 = get(t1952, NM(336), SITE(1283)); Value here3_8711 = get(t1952, NM(145), SITE(1284)); Value L3_8712 = get(t1952, NM(186), SITE(1285)); Value box10_8713 = get(t1952, NM(107), SITE(1286)); Value right_8714 = get(t1952, NM(315), SITE(1287)); Value f3_8715 = get(t1952, NM(196), SITE(1288)); Value view10_8716 = get(t1952, NM(337), SITE(1289)); Value sunEl_8717 = get(t1952, NM(338), SITE(1290)); double w_8718 = (num(right_8714) - num(get(box10_8713, NM(7), SITE(1291)))); Value s2_8720 = ({ Value t1955 = get(sky2_8710, NM(277), SITE(1292)); f175(t1955, (0.8 * num(({ const Value t1953[] = {Value(({ Value t1954 = get(get(sky2_8710, NM(277), SITE(1293)), NM(339), SITE(1294)); (num(t1954) / G.RAD_481); })), Value((-0.6)), Value(1.0)}; call(G.ease_227, undefined, t1953, uint32_t(3)); }))), view10_8716, box10_8713, w_8718, f3_8715, K_8709, here3_8711); }); Value m3_8721 = ({ Value t1959 = get(sky2_8710, NM(340), SITE(1295)); f175(t1959, ({ double t1958 = ({ Value t1956 = get(get(sky2_8710, NM(340), SITE(1296)), NM(219), SITE(1297)); (num(t1956) * num(get(L3_8712, NM(341), SITE(1298)))); }); (t1958 * num(({ const Value t1957[] = {get(get(sky2_8710, NM(340), SITE(1299)), NM(339), SITE(1300)), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t1957, uint32_t(3)); }))); }), view10_8716, box10_8713, w_8718, f3_8715, K_8709, here3_8711); });
return ({ const Value t1960 = made(SHAPE(26), {s2_8720, m3_8721}); set(K_8709, NM(335), t1960, SITE(1301)); t1960; });
}
// function 12291
Value w203(const Call& c) { (void)c;     Value R4_9040 = c[0]; 
return Value((truthy(get(R4_9040, NM(63), SITE(1687))) ? 1.0 : 0.0));
}
// function 19865
Value w394(const Call& c) { (void)c;   Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10331 = c[0]; 
return f374(q2_10331, TX(224), REG_9886);
}
// made4 20343
Value f429(Value s2_10431, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { 
Value c2_10432 = f417(s2_10431, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); Value l_10433 = get(c2_10432, NM(481), SITE(3532)); double x_10434 = (num(s2_10431) - num(get(c2_10432, NM(123), SITE(3533))));
double i_10435 = (num(lengthOf(l_10433, SITE(3534))) - 1.0);
while (((i_10435 > 0.0) && less(get(element(l_10433, i_10435), NM(7), SITE(3535)), Value(x_10434), 1))) {
(i_10435 = (i_10435 - 1.0));
}
return ({ const Value t5449 = get(element(l_10433, i_10435), NM(66), SITE(3536)); truthy(t5449) ? t5449 : (equal(get(element(l_10433, i_10435), NM(64), SITE(3537)), TX(217)) ? TX(217) : TX(29)); });
}
Value w429(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f429(c[0], find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// lower2 21058
Value f485(double e_10796, Value far7_10797, Value R4_10776, Value leg3_10782, Value sk_10780, Value foot8_10783, double turn5_10779, Value c2_10770, bool big3_10784, Value ink_10773, double w_10774) { Globals& G = *now_; 
Value f3_10798 = f484(e_10796, R4_10776, turn5_10779); const Value t6181 = listOf(({ const Value t6180[] = {get(R4_10776, NM(575), SITE(4054)), listed({Value((num(element(f3_10798, 0.0)) - 0.03)), add(element(f3_10798, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_839, undefined, t6180, uint32_t(5)); })); Value a2_10799 = element(t6181, 0.0); Value k_10800 = element(t6181, 1.0); Value b_10801 = element(t6181, 2.0);
(void)f483(listed({a2_10799, k_10800}), 0.13, leg3_10782, c2_10770, big3_10784, ink_10773, w_10774);
(void)({ Value t6182 = listed({k_10800, b_10801}); f483(t6182, 0.1, (truthy(get(R4_10776, NM(291), SITE(4055))) ? sk_10780 : leg3_10782), c2_10770, big3_10784, ink_10773, w_10774); });
(void)f483(listed({listed({Value((num(element(b_10801, 0.0)) - 0.03)), Value((num(element(b_10801, 1.0)) - 0.03))}), listed({add(element(b_10801, 0.0), Value(0.14)), Value((num(element(b_10801, 1.0)) - 0.04))})}), 0.07, foot8_10783, c2_10770, big3_10784, ink_10773, w_10774);
(void)({ far7_10797; undefined; });
return undefined;
}
// function 26571
Value w571(const Call& c) { (void)c;   const Value c2_11404 = c.fn->held_()[0];  Value q2_11530 = c[0]; Value i_11531 = c[1]; 
return ({ const Value t7901 = c2_11404; const Value t7902 = element(t7901, (truthy(i_11531) ? TX(106) : TX(107))); ({ const Value t7903[] = {element(q2_11530, 0.0), element(q2_11530, 1.0)}; call(t7902, t7901, t7903, uint32_t(2)); }); });
}
// jack 27115
Value w639(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8468 = listed({listed({x_11580, y_11581}), listed({add(x_11580, Value(0.3)), Value(0.1)})}); f580(t8468, 0.03, ({ const Value t8467[] = {TX(444)}; call(tint4_11572, undefined, t8467, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// neck 27606
Value f681(Value N8_11728, Value W9_11722, Value C6_11723, Value q2_11667, bool young2_11672, Value eat_11700, Value R4_11716, Value crest2_11730, Box* c2_11661) { Globals& G = *now_; 
double dx_11789 = ({ Value t9095 = element(N8_11728, 0.0); (num(t9095) - (num(({ Value t9094 = element(W9_11722, 0.0); add(t9094, element(C6_11723, 0.0)); })) / 2.0)); }); double dy_11790 = ({ Value t9097 = element(N8_11728, 1.0); (num(t9097) - (num(({ Value t9096 = element(W9_11722, 1.0); add(t9096, element(C6_11723, 1.0)); })) / 2.0)); }); Value d_11791 = ({ const Value t9099 = ({ const Value t9098[] = {Value(dx_11789), Value(dy_11790)}; call(G.hypot3_1035, undefined, t9098, uint32_t(2)); }); truthy(t9099) ? t9099 : Value(1.0); }); double ux_11792 = ((-dy_11790) / num(d_11791)); double uy_11793 = (dx_11789 / num(d_11791)); double w_11794 = (num(get(q2_11667, NM(807), SITE(5999))) * (young2_11672 ? 1.05 : 1.0)); Value a2_11795 = listed({add(element(N8_11728, 0.0), Value((ux_11792 * w_11794))), add(element(N8_11728, 1.0), Value((uy_11793 * w_11794)))}); Value b_11796 = listed({Value((num(element(N8_11728, 0.0)) - (ux_11792 * w_11794))), Value((num(element(N8_11728, 1.0)) - (uy_11793 * w_11794)))}); double ar_11797 = (truthy(get(q2_11667, NM(593), SITE(6000))) ? ((-0.5) * (1.0 - num(eat_11700))) : (less(eat_11700, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11798 = ({ const Value t9100[] = {Value((num(element(get(q2_11667, NM(799), SITE(6001)), 0.0)) - 0.2)), Value((num(element(get(q2_11667, NM(799), SITE(6002)), 1.0)) - 0.075))}; call(R4_11716, undefined, t9100, uint32_t(2)); }); Value I2_11799 = ({ const Value t9101[] = {Value((num(element(get(q2_11667, NM(799), SITE(6003)), 0.0)) - 0.1)), element(get(q2_11667, NM(555), SITE(6004)), 1.0)}; call(R4_11716, undefined, t9101, uint32_t(2)); });
(void)({ const Value t9102 = element(W22_11798, 0.0); put(crest2_11730, Value(0.0), t9102); t9102; });
(void)({ const Value t9103 = element(W22_11798, 1.0); put(crest2_11730, Value(1.0), t9103); t9103; });
(void)({ const Value t9106 = ({ Value t9105 = ({ const Value t9104[] = {element(W9_11722, 0.0), element(a2_11795, 0.0), Value(0.42)}; call(G.mix3_225, undefined, t9104, uint32_t(3)); }); add(t9105, Value((((ux_11792 * ar_11797) * num(d_11791)) * 0.5))); }); put(crest2_11730, Value(2.0), t9106); t9106; });
(void)({ const Value t9110 = ({ Value t9109 = ({ Value t9108 = ({ const Value t9107[] = {element(W9_11722, 1.0), element(a2_11795, 1.0), Value(0.42)}; call(G.mix3_225, undefined, t9107, uint32_t(3)); }); add(t9108, Value((((uy_11793 * ar_11797) * num(d_11791)) * 0.5))); }); add(t9109, Value((truthy(get(q2_11667, NM(593), SITE(6005))) ? ((-0.28) * (1.0 - num(eat_11700))) : 0.0))); }); put(crest2_11730, Value(3.0), t9110); t9110; });
(void)({ const Value t9111 = element(a2_11795, 0.0); put(crest2_11730, Value(4.0), t9111); t9111; });
(void)({ const Value t9112 = element(a2_11795, 1.0); put(crest2_11730, Value(5.0), t9112); t9112; });
(void)({ const Value t9113 = c2_11661->v; ({ const Value t9114[] = {element(W22_11798, 0.0), element(W22_11798, 1.0)}; invoke(t9113, NM(181), SITE(6006), t9114, uint32_t(2)); }); });
(void)({ const Value t9115 = c2_11661->v; ({ const Value t9116[] = {element(crest2_11730, 2.0), element(crest2_11730, 3.0), element(a2_11795, 0.0), element(a2_11795, 1.0)}; invoke(t9115, NM(227), SITE(6007), t9116, uint32_t(4)); }); });
(void)({ const Value t9117 = c2_11661->v; ({ const Value t9118[] = {element(b_11796, 0.0), element(b_11796, 1.0)}; invoke(t9117, NM(180), SITE(6008), t9118, uint32_t(2)); }); });
(void)({ const Value t9119 = c2_11661->v; ({ const Value t9120[] = {Value((num(({ const Value t9121[] = {element(C6_11723, 0.0), element(b_11796, 0.0), Value(0.45)}; call(G.mix3_225, undefined, t9121, uint32_t(3)); })) - (ux_11792 * 0.03))), ({ Value t9123 = ({ const Value t9122[] = {element(C6_11723, 1.0), element(b_11796, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t9122, uint32_t(3)); }); add(t9123, Value((truthy(get(q2_11667, NM(593), SITE(6009))) ? ((-0.3) * (1.0 - num(eat_11700))) : 0.03))); }), element(C6_11723, 0.0), element(C6_11723, 1.0)}; invoke(t9119, NM(227), SITE(6010), t9120, uint32_t(4)); }); });
(void)({ const Value t9124 = c2_11661->v; ({ const Value t9125[] = {Value((num(element(C6_11723, 0.0)) - 0.02)), Value((num(element(C6_11723, 1.0)) - 0.12)), Value((num(element(C6_11723, 0.0)) - 0.16)), Value((num(element(C6_11723, 1.0)) - 0.15))}; invoke(t9124, NM(227), SITE(6011), t9125, uint32_t(4)); }); });
(void)({ const Value t9126 = c2_11661->v; ({ const Value t9127[] = {element(I2_11799, 0.0), element(I2_11799, 1.0)}; invoke(t9126, NM(180), SITE(6012), t9127, uint32_t(2)); }); });
(void)({ const Value t9128 = c2_11661->v; invoke(t9128, NM(179), SITE(6013), nullptr, uint32_t(0)); });
return undefined;
}
// rows4 31197
Value f809(Value V4_12838, Value x_12839, double y_12840, double w_12841, double h4_12842, double m3_12843, Value id_12844, Value tall2_12845, Value r_12766, Value heap5_12794) { Globals& G = *now_; if (missing(tall2_12845)) tall2_12845 = Value(0.0); 
{ double e_12846 = 0.0;
for (; (e_12846 < m3_12843); (e_12846 = (e_12846 + 1.0))) {
{
double y02_12847 = (y_12840 + ((e_12846 * h4_12842) / m3_12843));
Value u_12848 = add(x_12839, Value(0.04)); double k_12849 = 0.0; double col_12850 = double(i32((num(({ const Value t13042[] = {id_12844, Value(e_12846)}; call(r_12766, undefined, t13042, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t13043 = u_12848; less(t13043, Value((num(add(x_12839, Value(w_12841))) - 0.07)), 0); })) {
{
if ((Jmod(k_12849, 4.0) == 0.0)) {
(void)(col_12850 = double(i32((num(({ const Value t13044[] = {id_12844, Value(e_12846), Value(k_12849)}; call(r_12766, undefined, t13044, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12851 = (truthy(tall2_12845) ? 0.085 : (0.1 + (0.12 * num(({ const Value t13045[] = {id_12844, Value(e_12846), Value(double(i32(k_12849) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12766, undefined, t13045, uint32_t(4)); }))))); double t_12852 = ((h4_12842 / m3_12843) * (truthy(tall2_12845) ? 0.7 : (0.42 + (0.38 * num(({ const Value t13046[] = {id_12844, Value(e_12846), Value(double(i32(k_12849) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12766, undefined, t13046, uint32_t(4)); }))))));
if (less(({ const Value t13047[] = {id_12844, Value(e_12846), Value(k_12849), Value(5.0)}; call(r_12766, undefined, t13047, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t13050 = col_12850; Value t13051 = u_12848; f805(V4_12838, t13050, t13051, (y02_12847 + 0.03), (num(({ const Value t13048[] = {Value(g_12851), Value(({ double t13049 = (num(add(x_12839, Value(w_12841))) - 0.04); (t13049 - num(u_12848)); }))}; call(G.min6_1202, undefined, t13048, uint32_t(2)); })) - 0.015), t_12852, heap5_12794); });
}
(void)(u_12848 = add(u_12848, Value((g_12851 + 0.008))));
(k_12849 = (k_12849 + 1.0));
}
}
}
} }
return undefined;
}
// function 33837
Value w1031(const Call& c) { (void)c;     Value S38_13766 = c[0]; 
return ({ Obj* t15848 = object(5); copyInto(t15848, ({ const Value t15849 = S38_13766; ({ const Value t15850[] = {({ const Value t15851 = S38_13766; ({ const Value t15852[] = {TX(39), TX(714)}; invoke(t15851, NM(946), SITE(10222), t15852, uint32_t(2)); }); })}; invoke(t15849, NM(936), SITE(10223), t15850, uint32_t(1)); }); })); t15848->put(NM(697), Value(1.0)); t15848->put(NM(98), Value(2.0)); t15848->put(NM(99), TX(1064)); t15848->put(NM(88), Value(1.0)); Value{t15848}; });
}
// function 34150
Value w1090(const Call& c) { (void)c;   Box* i_13884 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13885 = c[0]; 
return ({ const Value t16524 = a2_13885; ({ const Value t16525[] = {(truthy(Jmod(num(i_13884->v), 2.0)) ? TX(1030) : TX(1029)), Value(8.0)}; invoke(t16524, NM(949), SITE(10706), t16525, uint32_t(2)); }); });
}
// function 34226
Value w1103(const Call& c) { (void)c;     Value a2_13909 = c[0]; 
return ({ const Value t16694 = ({ 0.0; undefined; }); set(a2_13909, NM(57), t16694, SITE(10827)); t16694; });
}
// function 34232
Value w1106(const Call& c) { (void)c;     Value a2_13913 = c[0]; 
return ({ const Value t16699 = a2_13913; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(951), SITE(10832), t16700, uint32_t(1)); }); });
}
// function 36721
Value w1399(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14657 = c.fn->held_()[0]; const Value at15_14663 = c.fn->held_()[1];  Value a2_14664 = c[0]; Value i_14665 = c[1]; 
return ({ const Value t22037[] = {S37_14657, a2_14664, add(at15_14663, Value(((num(i_14665) - 1.0) * 0.9))), ({ const Value t22038 = S37_14657; ({ const Value t22039[] = {Value(0.3), Value(0.6)}; invoke(t22038, NM(140), SITE(14337), t22039, uint32_t(2)); }); })}; call(G.leap_6428, undefined, t22037, uint32_t(4)); });
}
// function 36747
Value w1404(const Call& c) { (void)c;   const Value S37_14667 = c.fn->held_()[0];  Value q2_14674 = c[0]; 
(void)({ const bool t22095 = true; set(q2_14674, NM(955), Value(t22095), SITE(14371)); t22095; });
(void)({ const Value t22096 = S37_14667; ({ const Value t22097[] = {TX(93), get(q2_14674, NM(7), SITE(14372)), get(q2_14674, NM(133), SITE(14373)), Value(90.0), made(SHAPE(294), {get(q2_14674, NM(192), SITE(14374)), get(q2_14674, NM(165), SITE(14375))})}; invoke(t22096, NM(960), SITE(14376), t22097, uint32_t(5)); }); });
return undefined;
}
// function 38327
static Sleeper g1452(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14864 = c[0]; 
const Value t23164 = listOf(({ const Value t23163[] = {S37_14864, TX(715), Value(2.0)}; call(G.group4_1320, undefined, t23163, uint32_t(3)); })); Value a2_14865 = element(t23164, 0.0); Value b_14866 = element(t23164, 1.0); Value g_14867 = ({ const Value t23165 = S37_14864; ({ const Value t23166[] = {TX(808), add(get(S37_14864, NM(7), SITE(15074)), Value(0.4)), get(S37_14864, NM(133), SITE(15075)), made(SHAPE(272), {Value(0.9)})}; invoke(t23165, NM(954), SITE(15076), t23166, uint32_t(4)); }); });
(void)({ const bool t23167 = true; set(g_14867, NM(979), Value(t23167), SITE(15077)); t23167; });
(void)(co_await Each{({ const Value t23168 = S37_14864; ({ const Value t23169[] = {({ const Value t23170 = a2_14865; ({ const Value t23171[] = {add(get(S37_14864, NM(7), SITE(15078)), Value(0.2)), get(S37_14864, NM(133), SITE(15079)), G.slow3_1319}; invoke(t23170, NM(945), SITE(15080), t23171, uint32_t(3)); }); }), ({ const Value t23172 = b_14866; ({ const Value t23173[] = {Value((num(get(S37_14864, NM(7), SITE(15081))) - 1.0)), get(S37_14864, NM(133), SITE(15082)), G.slow3_1319}; invoke(t23172, NM(945), SITE(15083), t23173, uint32_t(3)); }); })}; invoke(t23168, NM(285), SITE(15084), t23169, uint32_t(2)); }); })});
(void)({ const bool t23174 = false; set(g_14867, NM(979), Value(t23174), SITE(15085)); t23174; });
(void)(co_await Each{({ const Value t23175 = a2_14865; ({ const Value t23176[] = {TX(983), Value(1.2)}; invoke(t23175, NM(949), SITE(15086), t23176, uint32_t(2)); }); })});
(void)({ const double t23177 = 1.0; set(b_14866, NM(139), Value(t23177), SITE(15087)); t23177; });
(void)(co_await Each{({ const Value t23178 = S37_14864; ({ const Value t23179[] = {({ const Value t23180 = a2_14865; ({ const Value t23181[] = {TX(835), Value(2.0)}; invoke(t23180, NM(949), SITE(15088), t23181, uint32_t(2)); }); }), ({ const Value t23182 = b_14866; ({ const Value t23183[] = {Value((num(get(S37_14864, NM(7), SITE(15089))) - 0.45)), get(S37_14864, NM(133), SITE(15090)), made(SHAPE(218), {Value(true)})}; invoke(t23182, NM(945), SITE(15091), t23183, uint32_t(3)); }); })}; invoke(t23178, NM(285), SITE(15092), t23179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23184 = S37_14864; ({ const Value t23185[] = {({ const Value t23186 = a2_14865; ({ const Value t23187[] = {TX(64), Value(6.0)}; invoke(t23186, NM(949), SITE(15093), t23187, uint32_t(2)); }); }), ({ const Value t23188 = b_14866; ({ const Value t23189[] = {TX(834), Value(6.0)}; invoke(t23188, NM(949), SITE(15094), t23189, uint32_t(2)); }); })}; invoke(t23184, NM(285), SITE(15095), t23185, uint32_t(2)); }); })});
(void)({ const bool t23190 = true; set(g_14867, NM(955), Value(t23190), SITE(15096)); t23190; });
(void)(co_await Each{({ const Value t23191 = S37_14864; ({ const Value t23192[] = {({ const Value t23193 = a2_14865; ({ const Value t23194[] = {TX(725), Value(2.0)}; invoke(t23193, NM(949), SITE(15097), t23194, uint32_t(2)); }); }), ({ const Value t23195 = b_14866; ({ const Value t23196[] = {TX(807), Value(2.0)}; invoke(t23195, NM(949), SITE(15098), t23196, uint32_t(2)); }); })}; invoke(t23191, NM(285), SITE(15099), t23192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23197 = S37_14864; ({ const Value t23198[] = {({ const Value t23199 = a2_14865; ({ const Value t23200[] = {TX(1166), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t23199, NM(949), SITE(15100), t23200, uint32_t(3)); }); }), ({ const Value t23201 = b_14866; ({ const Value t23202[] = {TX(1166), Value(2.0)}; invoke(t23201, NM(949), SITE(15101), t23202, uint32_t(2)); }); })}; invoke(t23197, NM(285), SITE(15102), t23198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23203 = S37_14864; ({ const Value t23204[] = {({ const Value t23205 = a2_14865; ({ const Value t23206[] = {G.slow3_1319}; invoke(t23205, NM(465), SITE(15103), t23206, uint32_t(1)); }); }), ({ const Value t23207 = b_14866; ({ const Value t23208[] = {G.slow3_1319}; invoke(t23207, NM(465), SITE(15104), t23208, uint32_t(1)); }); })}; invoke(t23203, NM(285), SITE(15105), t23204, uint32_t(2)); }); })});
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall5 43657
Value f1606(double dx_15849, double dy_15850, Value f3_15851, double v_15852, Value c2_15824, Value A3_15826, Value q2_15825) { if (missing(v_15852)) v_15852 = 1.0; 
(void)({ const Value t25830 = c2_15824; invoke(t25830, NM(31), SITE(17045), nullptr, uint32_t(0)); });
(void)({ const double t25831 = (num(A3_15826) * v_15852); set(c2_15824, NM(45), Value(t25831), SITE(17046)); t25831; });
(void)({ const Value t25832 = c2_15824; ({ const Value t25833[] = {Value(dx_15849), Value(dy_15850)}; invoke(t25832, NM(195), SITE(17047), t25833, uint32_t(2)); }); });
(void)({ const Value t25834 = f3_15851; set(c2_15824, NM(25), t25834, SITE(17048)); t25834; });
(void)({ const Value t25835 = c2_15824; ({ const Value t25836[] = {get(q2_15825, NM(137), SITE(17049)), TX(230)}; invoke(t25835, NM(176), SITE(17050), t25836, uint32_t(2)); }); });
(void)({ const Value t25837 = c2_15824; invoke(t25837, NM(38), SITE(17051), nullptr, uint32_t(0)); });
return undefined;
}
// pipesOf 43724
Value f1607(Value i_15859, Value d_15860) { Globals& G = *now_; 
Value out10_15861 = Value(object()); Value tips_15862 = Value(array()); Value tubes2_15863 = Value(array()); Value P15_15864 = element(G.PIPES_1464, i_15859);
for (Walk t25838(({ const Value t25844 = ({ Value t25840; t25840 = ({ const Value t25842 = ({ const Value t25841 = P15_15864; if (t25841.none()) goto L25839; get(t25841, NM(1072), SITE(17052)); }); if (t25842.none()) goto L25839; ({ const Value t25843[] = {TX(220)}; invoke(t25842, NM(20), SITE(17053), t25843, uint32_t(1)); }); }); L25839: t25840; }); truthy(t25844) ? t25844 : Value(array()); })); t25838.next();) { Value ref_15865 = t25838.now();
{
const Value t25847 = listOf(({ const Value t25845 = ref_15865; ({ const Value t25846[] = {TX(119)}; invoke(t25845, NM(20), SITE(17054), t25846, uint32_t(1)); }); })); Value k_15866 = element(t25847, 0.0); Value r_15867 = element(t25847, 1.0); const Value t25852 = listOf(({ const Value t25850 = ({ const Value t25848 = r_15867; ({ const Value t25849[] = {TX(1426)}; invoke(t25848, NM(20), SITE(17055), t25849, uint32_t(1)); }); }); ({ const Value t25851[] = {global(NM(1073), SITE(17056))}; invoke(t25850, NM(16), SITE(17057), t25851, uint32_t(1)); }); })); Value a2_15868 = element(t25852, 0.0); Value t25853 = element(t25852, 1.0); if (t25853.undef()) t25853 = a2_15868; Value b_15869 = t25853;
(void)({ const Value t25854 = construct(global(NM(472), SITE(17058)), nullptr, uint32_t(0)); put(out10_15861, k_15866, t25854); t25854; });
{ Value n3_15870 = a2_15868;
for (; less(n3_15870, b_15869, 2); (n3_15870 = Value((num(n3_15870) + 1.0)))) {
(void)({ const Value t25856 = element(out10_15861, k_15866); ({ const Value t25857[] = {n3_15870}; invoke(t25856, NM(247), SITE(17059), t25857, uint32_t(1)); }); });
} }
}
}
for (Walk t25858(({ const Value t25862 = ({ Value t25860; t25860 = ({ const Value t25861 = P15_15864; if (t25861.none()) goto L25859; get(t25861, NM(1074), SITE(17060)); }); L25859: t25860; }); truthy(t25862) ? t25862 : Value(array()); })); t25858.next();) { Value t_15871 = t25858.now();
{
Value m3_15872 = ({ const Value t25863 = t_15871; ({ const Value t25864[] = {regex(TX(1427), "")}; invoke(t25863, NM(1075), SITE(17061), t25864, uint32_t(1)); }); });
(void)({ const Value t25865 = tubes2_15863; ({ const Value t25866[] = {made(SHAPE(319), {Value(num(element(m3_15872, 1.0))), element(m3_15872, 2.0), ({ const Value t25867[] = {element(m3_15872, 3.0)}; call(G.nums_1466, undefined, t25867, uint32_t(1)); })})}; invoke(t25865, NM(2), SITE(17062), t25866, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15860, NM(286), SITE(17063))) && !truthy(get(d_15860, NM(1076), SITE(17064)))) && !truthy(get(d_15860, NM(596), SITE(17065))))) {
(void)({ const Value t25869 = ({ const Value t25868[] = {get(d_15860, NM(1077), SITE(17066))}; call(G.split2_1465, undefined, t25868, uint32_t(1)); }); ({ const Value t25870[] = {Value(function(w1608, "", 2, {out10_15861, d_15860, tubes2_15863, tips_15862}, 2))}; invoke(t25869, NM(21), SITE(17067), t25870, uint32_t(1)); }); });
}
return made(SHAPE(320), {out10_15861, tips_15862, tubes2_15863});
}
// spline 46142
Value f1620(Value p_15950, Value q2_15951, Value ring7_15952) { Globals& G = *now_; 
double n3_15953 = (num(lengthOf(q2_15951, SITE(17186))) - 1.0); Value h4_15954 = Value(array());
{ double i_15955 = 0.0;
for (; (i_15955 < n3_15953); (i_15955 = (i_15955 + 1.0))) {
(void)({ const Value t26036 = h4_15954; ({ const Value t26037[] = {Value(({ const double t26041 = Jpow(({ double t26040 = ({ Value t26038 = get(element(q2_15951, (i_15955 + 1.0)), NM(7), SITE(17187)); (num(t26038) - num(get(element(q2_15951, i_15955), NM(7), SITE(17188)))); }); Jhypot(t26040, ({ Value t26039 = get(element(q2_15951, (i_15955 + 1.0)), NM(8), SITE(17189)); (num(t26039) - num(get(element(q2_15951, i_15955), NM(8), SITE(17190)))); })); }), 0.7); truthy(t26041) ? t26041 : 0.000001; }))}; invoke(t26036, NM(2), SITE(17191), t26037, uint32_t(1)); }); });
} }
if (truthy(ring7_15952)) {
{
double k_15956 = Jmin(3.0, n3_15953); Value a2_15957 = Value(array());
{ double i_15958 = (-k_15956);
for (; (i_15958 <= (n3_15953 + k_15956)); (i_15958 = (i_15958 + 1.0))) {
(void)({ const Value t26043 = a2_15957; ({ const Value t26044[] = {element(q2_15951, Jmod((i_15958 + (n3_15953 * 4.0)), n3_15953))}; invoke(t26043, NM(2), SITE(17192), t26044, uint32_t(1)); }); });
} }
(void)({ const Value t26045 = G.spline_6478; ({ const Value t26046[] = {p_15950, a2_15957, Value(k_15956), Value((n3_15953 + k_15956))}; invoke(t26045, NM(388), SITE(17193), t26046, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t26047 = G.spline_6478; ({ const Value t26048[] = {p_15950, q2_15951, Value(0.0), Value(n3_15953), h4_15954}; invoke(t26047, NM(388), SITE(17194), t26048, uint32_t(5)); }); });
return undefined;
}
Value w1620(const Call& c) { (void)c;  return Value(f1620(c[0], c[1], c[2])); }
// moveTo 46405
Value w1647(const Call& c) { (void)c;   const Value o_16181 = c.fn->held_()[0]; const double c2_16176 = num(c.fn->held_()[1]); const double d_16177 = num(c.fn->held_()[2]);  Value x_16183 = c[0]; Value y_16184 = c[1]; 
return ({ const Value t26464 = o_16181; ({ Arr* t26465 = array(1); spread(t26465, f1646(x_16183, y_16184, c2_16176, d_16177)); const Value t26465r = invoke(t26464, NM(181), SITE(17471), t26465->a, uint32_t(t26465->n)); keep(t26465); t26465r; }); });
}
// spokes 46428
Value f1655(Value st4_16213) { Globals& G = *now_; 
if (truthy(({ const Value t26484 = st4_16213; ({ const Value t26485[] = {TX(1342)}; invoke(t26484, NM(369), SITE(17480), t26485, uint32_t(1)); }); }))) {
return f1658(st4_16213);
}
const Value t26488 = listOf(({ const Value t26486 = st4_16213; ({ const Value t26487[] = {TX(220)}; invoke(t26486, NM(20), SITE(17481), t26487, uint32_t(1)); }); })); Value kind3_16214 = element(t26488, 0.0); Value v_16215 = tail(t26488, 1); Value a2_16216 = ({ const Value t26489 = v_16215; ({ const Value t26490[] = {global(NM(1073), SITE(17482))}; invoke(t26489, NM(16), SITE(17483), t26490, uint32_t(1)); }); }); Value p_16217 = construct(global(NM(386), SITE(17484)), nullptr, uint32_t(0)); Value q2_16218 = construct(global(NM(386), SITE(17485)), nullptr, uint32_t(0));
if (equal(kind3_16214, TX(1453))) {
{
const Value t26491 = listOf(a2_16216); Value n3_16231 = element(t26491, 0.0); Value w0_16232 = element(t26491, 1.0); Value w1_16233 = element(t26491, 2.0); Value t26492 = element(t26491, 3.0); if (t26492.undef()) t26492 = Value(0.0); Value twin_16234 = t26492;
{ double i_16235 = 0.0;
for (; less(Value(i_16235), n3_16231, 0); (i_16235 = (i_16235 + 1.0))) {
{
double t_16236 = (({ double t26494 = i_16235; (t26494 * G.TAU23_1470); }) / num(n3_16231));
for (Walk t26495((truthy(twin_16234) ? listed({Value((-num(twin_16234))), twin_16234}) : listed({Value(0.0)}))); t26495.next();) { Value o_16237 = t26495.now();
{
(void)({ double t26496 = ((num(o_16237) * 0.4) - num(w0_16232)); f1656(p_16217, t_16236, 0.2, Value(t26496), Value(0.95), Value((num(o_16237) - num(w1_16233)))); });
(void)({ Value t26497 = add(Value((num(o_16237) * 0.4)), w0_16232); f1656(p_16217, t_16236, 0.2, t26497, Value(0.95), add(o_16237, w1_16233)); });
}
}
(void)f1656(q2_16218, t_16236, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_16214, TX(1454))) {
{
const Value t26498 = listOf(a2_16216); Value n3_16238 = element(t26498, 0.0); Value t26499 = element(t26498, 1.0); if (t26499.undef()) t26499 = Value(0.0); Value lean5_16239 = t26499;
{ double i_16240 = 0.0;
for (; less(Value(i_16240), n3_16238, 0); (i_16240 = (i_16240 + 1.0))) {
{
double t_16241 = (({ double t26501 = i_16240; (t26501 * G.TAU23_1470); }) / num(n3_16238));
(void)f1656(p_16217, t_16241, 0.22, Value(0.0), Value(0.95), lean5_16239);
if (((Jmod(i_16240, 2.0) == 0.0) || less(n3_16238, Value(9.0), 0))) {
(void)f1656(q2_16218, t_16241, 0.2, Value(0.0), Value(0.95), lean5_16239);
}
}
} }
}
}
if (equal(kind3_16214, TX(1455))) {
{
const Value t26502 = listOf(a2_16216); Value n3_16242 = element(t26502, 0.0); Value t26503 = element(t26502, 1.0); if (t26503.undef()) t26503 = Value(0.98); Value R4_16243 = t26503;
if (less(R4_16243, Value(0.98), 0)) {
{
(void)({ const Value t26504 = p_16217; ({ const Value t26505[] = {R4_16243, Value(0.0)}; invoke(t26504, NM(181), SITE(17486), t26505, uint32_t(2)); }); });
(void)({ const Value t26506 = p_16217; ({ const Value t26507[] = {Value(0.0), Value(0.0), R4_16243, Value(0.0), Value(G.TAU23_1470)}; invoke(t26506, NM(190), SITE(17487), t26507, uint32_t(5)); }); });
}
}
{ double i_16244 = 0.0;
for (; less(Value(i_16244), n3_16242, 0); (i_16244 = (i_16244 + 1.0))) {
{
double t_16245 = (({ double t26509 = i_16244; (t26509 * G.TAU23_1470); }) / num(n3_16242));
(void)({ double t26510 = (truthy(Jmod(i_16244, 2.0)) ? 0.13 : (-0.13)); f1656(p_16217, t_16245, 0.13, Value(t26510), R4_16243, Value((truthy(Jmod(i_16244, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_16244, 4.0) == 0.0)) {
(void)f1656(q2_16218, t_16245, 0.1, Value(0.0), R4_16243, Value(0.0));
}
}
} }
return ({ const Value t26511 = global(NM(50), SITE(17488)); ({ const Value t26512[] = {listed({p_16217, q2_16218}), made(SHAPE(329), {R4_16243})}; invoke(t26511, NM(443), SITE(17489), t26512, uint32_t(2)); }); });
}
}
if (equal(kind3_16214, TX(1456))) {
{
const Value t26513 = listOf(a2_16216); Value n3_16246 = element(t26513, 0.0); Value r_16247 = element(t26513, 1.0); Value h4_16248 = element(t26513, 2.0); Value ring7_16249 = element(t26513, 3.0);
if (truthy(ring7_16249)) {
{
(void)({ const Value t26514 = p_16217; ({ const Value t26515[] = {ring7_16249, Value(0.0)}; invoke(t26514, NM(181), SITE(17490), t26515, uint32_t(2)); }); });
(void)({ const Value t26516 = p_16217; ({ const Value t26517[] = {Value(0.0), Value(0.0), ring7_16249, Value(0.0), Value(G.TAU23_1470)}; invoke(t26516, NM(190), SITE(17491), t26517, uint32_t(5)); }); });
}
}
{ double i_16250 = 0.0;
for (; less(Value(i_16250), n3_16246, 0); (i_16250 = (i_16250 + 1.0))) {
{
double t_16251 = (({ double t26519 = i_16250; (t26519 * G.TAU23_1470); }) / num(n3_16246));
(void)({ const Value t26520 = p_16217; ({ const Value t26521[] = {add(Value((num(r_16247) * std::cos(t_16251))), h4_16248), Value((num(r_16247) * std::sin(t_16251)))}; invoke(t26520, NM(181), SITE(17492), t26521, uint32_t(2)); }); });
(void)({ const Value t26522 = p_16217; ({ const Value t26523[] = {Value((num(r_16247) * std::cos(t_16251))), Value((num(r_16247) * std::sin(t_16251))), h4_16248, Value(0.0), Value(G.TAU23_1470)}; invoke(t26522, NM(190), SITE(17493), t26523, uint32_t(5)); }); });
if ((Jmod(i_16250, 2.0) == 0.0)) {
(void)({ double t26524 = (num(r_16247) - num(h4_16248)); f1656(q2_16218, t_16251, t26524, Value(0.0), add(r_16247, h4_16248), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_16214, TX(1457))) {
{
(void)f1633(p_16217, q2_16218, ({ const Value t26525 = st4_16213; ({ const Value t26526[] = {Value(4.0)}; invoke(t26525, NM(226), SITE(17494), t26526, uint32_t(1)); }); }), undefined);
Value plate6_16252 = construct(global(NM(386), SITE(17495)), nullptr, uint32_t(0)); Value hole5_16253 = construct(global(NM(386), SITE(17496)), nullptr, uint32_t(0));
(void)({ const Value t26527 = plate6_16252; ({ const Value t26528[] = {Value(1.0), Value(0.0)}; invoke(t26527, NM(181), SITE(17497), t26528, uint32_t(2)); }); });
(void)({ const Value t26529 = plate6_16252; ({ const Value t26530[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t26529, NM(190), SITE(17498), t26530, uint32_t(5)); }); });
(void)({ const Value t26531 = plate6_16252; invoke(t26531, NM(179), SITE(17499), nullptr, uint32_t(0)); });
(void)f1633(plate6_16252, hole5_16253, element(({ const Value t26534 = ({ const Value t26532 = st4_16213; ({ const Value t26533[] = {Value(4.0)}; invoke(t26532, NM(226), SITE(17500), t26533, uint32_t(1)); }); }); ({ const Value t26535[] = {TX(529)}; invoke(t26534, NM(20), SITE(17501), t26535, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_16217, q2_16218, Value(1.0), plate6_16252});
}
}
if (equal(kind3_16214, TX(228))) {
return f1642(({ const Value t26536 = st4_16213; ({ const Value t26537[] = {Value(5.0)}; invoke(t26536, NM(226), SITE(17502), t26537, uint32_t(1)); }); }));
}
if (equal(kind3_16214, TX(1458))) {
{
const Value t26538 = listOf(a2_16216); Value n3_16254 = element(t26538, 0.0); Value lean5_16255 = element(t26538, 1.0); Value wide4_16256 = element(t26538, 2.0); Value X_16257 = construct(global(NM(386), SITE(17503)), nullptr, uint32_t(0));
{ double i_16258 = 0.0;
for (; less(Value(i_16258), n3_16254, 0); (i_16258 = (i_16258 + 1.0))) {
for (Walk t26540(listed({Value((-num(lean5_16255))), lean5_16255})); t26540.next();) { Value g_16259 = t26540.now();
{
double t_16260 = (({ double t26541 = i_16258; (t26541 * G.TAU23_1470); }) / num(n3_16254));
(void)({ const Value t26542 = X_16257; ({ const Value t26543[] = {Value((0.26 * std::cos(t_16260))), Value((0.26 * std::sin(t_16260)))}; invoke(t26542, NM(181), SITE(17504), t26543, uint32_t(2)); }); });
(void)({ const Value t26544 = X_16257; ({ const Value t26545[] = {Value((0.9 * std::cos(num(add(Value(t_16260), g_16259))))), Value((0.9 * std::sin(num(add(Value(t_16260), g_16259)))))}; invoke(t26544, NM(180), SITE(17505), t26545, uint32_t(2)); }); });
if ((Jmod(i_16258, 2.0) == 0.0)) {
{
(void)({ const Value t26546 = q2_16218; ({ const Value t26547[] = {Value((0.2 * std::cos(t_16260))), Value((0.2 * std::sin(t_16260)))}; invoke(t26546, NM(181), SITE(17506), t26547, uint32_t(2)); }); });
(void)({ const Value t26548 = q2_16218; ({ const Value t26549[] = {Value((0.92 * std::cos(num(add(Value(t_16260), g_16259))))), Value((0.92 * std::sin(num(add(Value(t_16260), g_16259)))))}; invoke(t26548, NM(180), SITE(17507), t26549, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_16257, q2_16218, Value(1.0), null, wide4_16256});
}
}
if (equal(kind3_16214, TX(1459))) {
{
(void)({ const Value t26550 = p_16217; ({ const Value t26551[] = {Value(0.55), Value(0.0)}; invoke(t26550, NM(181), SITE(17508), t26551, uint32_t(2)); }); });
(void)({ const Value t26552 = p_16217; ({ const Value t26553[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU23_1470)}; invoke(t26552, NM(190), SITE(17509), t26553, uint32_t(5)); }); });
(void)f1656(p_16217, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1656(p_16217, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1656(q2_16218, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_16214, TX(1460))) {
{
{ double i_16261 = 0.0;
for (; (i_16261 < 3.0); (i_16261 = (i_16261 + 1.0))) {
(void)f1656(p_16217, (({ double t26555 = i_16261; (t26555 * G.TAU23_1470); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1656(q2_16218, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t26556 = p_16217; ({ const Value t26557[] = {Value(0.17), Value(0.0)}; invoke(t26556, NM(181), SITE(17510), t26557, uint32_t(2)); }); });
(void)({ const Value t26558 = p_16217; ({ const Value t26559[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU23_1470)}; invoke(t26558, NM(190), SITE(17511), t26559, uint32_t(5)); }); });
return listed({p_16217, q2_16218, Value((equal(kind3_16214, TX(1456)) ? (truthy(element(a2_16216, 3.0)) ? 2.0 : (less(element(a2_16216, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// hatOf 46875
Value f1696(Value P15_16387, Value tone3_16388, Value d_16377) { Globals& G = *now_; 
return (truthy(P15_16387) ? ({ const Value t27113[] = {({ const Value t27114 = get(d_16377, NM(98), SITE(17981)); truthy(t27114) ? t27114 : G.HELM2_1492; })}; call(tone3_16388, undefined, t27113, uint32_t(1)); }) : ({ const Value t27115 = get(d_16377, NM(98), SITE(17982)); truthy(t27115) ? t27115 : TX(1522); }));
}
// function 51191
Value w1805(const Call& c) { (void)c;     Value q2_17762 = c[0]; 
return listed({get(q2_17762, NM(114), SITE(19765)), get(q2_17762, NM(515), SITE(19766))});
}
// function 52250
Value w1816(const Call& c) { (void)c;     Value a2_17814 = c[0]; Value b_17815 = c[1]; 
return (({ Value t30086 = element(b_17815, 0.0); less(t30086, add(element(a2_17814, 0.0), Value(0.001)), 1); }) ? b_17815 : a2_17814);
}
// function 54626
Value w1871(const Call& c) { (void)c;   const Value c2_17950 = c.fn->held_()[0];  const Value t30954 = listOf(c[0]); Value x_18163 = element(t30954, 0.0); Value y_18164 = element(t30954, 1.0); Value t_18165 = element(t30954, 2.0); Value i_18166 = c[1]; 
return ({ const Value t30955 = c2_17950; const Value t30956 = element(t30955, (truthy(i_18166) ? TX(106) : TX(107))); ({ const Value t30957[] = {x_18163, Value((num(y_18164) - num(t_18165)))}; call(t30956, t30955, t30957, uint32_t(2)); }); });
}
// function 54775
Value w1886(const Call& c) { (void)c;   const Value o_18180 = c.fn->held_()[0]; const Value c2_18181 = c.fn->held_()[1];  Value p_18314 = c[0]; Value x_18315 = c[1]; Value y_18316 = c[2]; Value k_18317 = c[3]; 
if ((equal(get(p_18314, NM(158), SITE(20320)), TX(1793)) || equal(get(p_18314, NM(158), SITE(20321)), TX(175)))) {
(void)f1885(p_18314, x_18315, y_18316, k_18317, false, o_18180, c2_18181);
}
return undefined;
}
// function 55972
Value w2006(const Call& c) { Globals& G = *now_; (void)c;   const double b_19108 = num(c.fn->held_()[0]);  Value u_19112 = c[0]; 
double o_19113 = (({ double t32604 = Jround(({ Value t32603 = ({ const Value t32602[] = {u_19112}; call(G.clamp4_224, undefined, t32602, uint32_t(1)); }); (num(t32603) * (G.TX_1846 - 1.0)); })); (t32604 * num(G.NV_1820)); }) * 3.0);
return ({ Value t32605 = f2001(o_19113, Value(0.8), undefined); f2005(t32605, f2001(o_19113, Value(13.0), undefined), b_19108); });
}
// finely 56076
Value f2019(Value T5_19165, Value into2_19166, double W9_19167, double H6_19168) { Globals& G = *now_; 
Value row7_19169 = ({ const Value t32683[] = {Value((G.TX_1846 * 3.0))}; construct(global(NM(528), SITE(21101)), t32683, uint32_t(1)); }); double S37_19171 = 8.0; double C6_19172 = (std::ceil((W9_19167 / S37_19171)) + 1.0); Value at15_19173 = Value(array()); Value a2_19174 = ({ const Value t32684[] = {Value((C6_19172 * 3.0))}; construct(global(NM(528), SITE(21102)), t32684, uint32_t(1)); });
{ double k_19180 = 0.0;
for (; (k_19180 < C6_19172); (k_19180 = (k_19180 + 1.0))) {
(void)({ const Value t32686 = at15_19173; ({ const Value t32687[] = {({ double t32690 = ({ double t32689 = (G.TX_1846 - 1.0); Jmin(t32689, ({ double t32688 = (((k_19180 * S37_19171) + 0.5) / W9_19167); (t32688 * (G.TX_1846 - 1.0)); })); }); f2020(t32690, G.TX_1846); })}; invoke(t32686, NM(2), SITE(21103), t32687, uint32_t(1)); }); });
} }
{ double y_19181 = 0.0;
for (; (y_19181 < H6_19168); (y_19181 = (y_19181 + 1.0))) {
{
const Value t32694 = listOf(({ double t32693 = ({ double t32692 = ((y_19181 + 0.5) / H6_19168); (t32692 * (G.TY_1847 - 1.0)); }); f2020(t32693, G.TY_1847); })); Value i_19182 = element(t32694, 0.0); Value p_19183 = element(t32694, 1.0); Value q2_19184 = element(t32694, 2.0); Value r_19185 = element(t32694, 3.0); Value s2_19186 = element(t32694, 4.0); double o0_19187 = (({ double t32695 = Jmax(0.0, (num(i_19182) - 1.0)); (t32695 * G.TX_1846); }) * 4.0); double o1_19188 = ((num(i_19182) * G.TX_1846) * 4.0); double o2_19189 = (({ Value t32696 = add(i_19182, Value(1.0)); (num(t32696) * G.TX_1846); }) * 4.0); double o3_19190 = (({ double t32698 = ({ double t32697 = (G.TY_1847 - 1.0); Jmin(t32697, num(add(i_19182, Value(2.0)))); }); (t32698 * G.TX_1846); }) * 4.0);
{ double x_19193 = 0.0; double n3_19194 = 0.0;
for (; ({ double t32700 = x_19193; (t32700 < G.TX_1846); }); (x_19193 = (x_19193 + 1.0))) {
{ double e_19195 = 0.0;
for (; (e_19195 < 3.0); (e_19195 = (e_19195 + 1.0)), (n3_19194 = (n3_19194 + 1.0))) {
{
double j_19196 = ({ double t32702 = (x_19193 * 4.0); (t32702 + e_19195); });
(void)({ double t32707 = n3_19194; ({ const double t32706 = ({ double t32705 = ({ double t32704 = ({ double t32703 = (num(p_19183) * num(element(T5_19165, (o0_19187 + j_19196)))); (t32703 + (num(q2_19184) * num(element(T5_19165, (o1_19188 + j_19196))))); }); (t32704 + (num(r_19185) * num(element(T5_19165, (o2_19189 + j_19196))))); }); (t32705 + (num(s2_19186) * num(element(T5_19165, (o3_19190 + j_19196))))); }); put(row7_19169, Value(t32707), Value(t32706)); t32706; }); });
}
} }
} }
{ double k_19197 = 0.0;
for (; (k_19197 < C6_19172); (k_19197 = (k_19197 + 1.0))) {
{
const Value t32709 = listOf(element(at15_19173, k_19197)); Value i2_19198 = element(t32709, 0.0); Value p2_19199 = element(t32709, 1.0); Value q3_19200 = element(t32709, 2.0); Value r4_19201 = element(t32709, 3.0); Value s3_19202 = element(t32709, 4.0); double b0_19203 = (Jmax(0.0, (num(i2_19198) - 1.0)) * 3.0); double b1_19204 = (num(i2_19198) * 3.0); double b2_19205 = (b1_19204 + 3.0); double b3_19206 = (({ double t32710 = (G.TX_1846 - 1.0); Jmin(t32710, num(add(i2_19198, Value(2.0)))); }) * 3.0);
{ double e_19207 = 0.0;
for (; (e_19207 < 3.0); (e_19207 = (e_19207 + 1.0))) {
(void)({ double t32717 = ({ double t32715 = (k_19197 * 3.0); (t32715 + e_19207); }); ({ const double t32716 = ({ double t32714 = ({ double t32713 = ({ double t32712 = (num(p2_19199) * num(element(row7_19169, (b0_19203 + e_19207)))); (t32712 + (num(q3_19200) * num(element(row7_19169, (b1_19204 + e_19207))))); }); (t32713 + (num(r4_19201) * num(element(row7_19169, (b2_19205 + e_19207))))); }); (t32714 + (num(s3_19202) * num(element(row7_19169, (b3_19206 + e_19207))))); }); put(a2_19174, Value(t32717), Value(t32716)); t32716; }); });
} }
}
} }
double o_19191 = ((y_19181 * W9_19167) * 4.0); double g_19192 = double(i32(double(u32(Jimul((y_19181 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_19208 = 0.0; double x_19209 = 0.0;
for (; (x_19209 < W9_19167); (k_19208 = (k_19208 + 1.0))) {
{
Value R4_19210 = element(a2_19174, (k_19208 * 3.0)); Value G17_19211 = element(a2_19174, ((k_19208 * 3.0) + 1.0)); Value B13_19212 = element(a2_19174, ((k_19208 * 3.0) + 2.0));
double dR_19213 = (({ Value t32719 = element(a2_19174, ((k_19208 * 3.0) + 3.0)); (num(t32719) - num(R4_19210)); }) / S37_19171); double dG_19214 = (({ Value t32720 = element(a2_19174, ((k_19208 * 3.0) + 4.0)); (num(t32720) - num(G17_19211)); }) / S37_19171); double dB_19215 = (({ Value t32721 = element(a2_19174, ((k_19208 * 3.0) + 5.0)); (num(t32721) - num(B13_19212)); }) / S37_19171);
{ double n3_19216 = Jmin(S37_19171, (W9_19167 - x_19209));
for (; (n3_19216 > 0.0); (n3_19216 = (n3_19216 - 1.0)), (x_19209 = (x_19209 + 1.0)), (void)(o_19191 = (o_19191 + 4.0))) {
{
(void)({ double t32726 = o_19191; ({ const double t32725 = (num(({ Value t32724 = R4_19210; add(t32724, ({ Value t32723 = G.GRAIN_231; element(t32723, g_19192); })); })) - 0.5); put(into2_19166, Value(t32726), Value(t32725)); t32725; }); });
(void)({ double t32730 = (o_19191 + 1.0); ({ const double t32729 = (num(({ Value t32728 = G17_19211; add(t32728, ({ Value t32727 = G.GRAIN_231; element(t32727, double(i32((g_19192 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19166, Value(t32730), Value(t32729)); t32729; }); });
(void)({ double t32734 = (o_19191 + 2.0); ({ const double t32733 = (num(({ Value t32732 = B13_19212; add(t32732, ({ Value t32731 = G.GRAIN_231; element(t32731, double(i32((g_19192 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19166, Value(t32734), Value(t32733)); t32733; }); });
(void)({ const double t32735 = 255.0; put(into2_19166, Value((o_19191 + 3.0)), Value(t32735)); t32735; });
(void)(g_19192 = double(i32((g_19192 + 1.0)) & i32(8191.0)));
(void)(R4_19210 = add(R4_19210, Value(dR_19213)));
(void)(G17_19211 = add(G17_19211, Value(dG_19214)));
(void)(B13_19212 = add(B13_19212, Value(dB_19215)));
}
} }
}
} }
}
} }
return undefined;
}
// frontwalls 58090
Value f2055(Value world_19414, Value P15_19550, Value V4_19551, double M7_19549, double dX_19546, Box* sunX_19454, Value box10_19413, Box* w_19417, Value FRONT3_19555, Box* eye4_19441, Box* f3_19433, Box* bot_19446, Box* yh_19445, Box* dz_19425, Box* X02_19547, Box* PX_19448, Box* PY_19449, Box* ground5_19505, Box* c2_19412, Box* rock3_19506, Box* carX_19443, Box* s2_19435, Box* H0_19442) { Globals& G = *now_; 
Value id_19859 = get(get(world_19414, NM(78), SITE(22615)), NM(49), SITE(22616)); bool wet__19860 = (equal(id_19859, TX(74)) || equal(id_19859, TX(136))); Value from3_19861 = ({ const Value t34830 = element(G.STEEP__1882, id_19859); truthy(t34830) ? t34830 : Value(0.84); }); Value warm__19862 = f2054(id_19859, rock3_19506, ground5_19505);
for (Walk t34831(listed({Value((-1.0)), Value(1.0)})); t34831.next();) { Value way3_19865 = t34831.now();
{
Value runs5_19866 = Value(array());
double run9_19867 = (-1.0); double last4_19868 = (-1.0);
{ double i_19876 = 1.0;
for (; (i_19876 <= M7_19549); (i_19876 = (i_19876 + 1.0))) {
{
bool on13_19877 = (((i_19876 < M7_19549) && less(element(V4_19551, i_19876), Value(1.2), 1)) && less(Value(((({ double t34833 = f2056(Value((i_19876 + 1.0)), P15_19550, V4_19551); (t34833 - f2056(Value((i_19876 - 1.0)), P15_19550, V4_19551)); }) / (2.0 * dX_19546)) * num(way3_19865))), from3_19861, 1));
if (on13_19877) {
{
if ((run9_19867 < 0.0)) {
(void)(run9_19867 = i_19876);
}
(void)(last4_19868 = i_19876);
}
} else {
if (((run9_19867 >= 0.0) && ((i_19876 >= M7_19549) || ((({ double t34834 = i_19876; (t34834 - last4_19868); }) * dX_19546) > 7.0)))) {
{
if (((({ double t34835 = last4_19868; (t34835 - run9_19867); }) * dX_19546) > 3.0)) {
(void)({ const Value t34836 = runs5_19866; ({ const Value t34837[] = {listed({Value(run9_19867), Value(last4_19868)})}; invoke(t34836, NM(2), SITE(22617), t34837, uint32_t(1)); }); });
}
(void)(run9_19867 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_19866, SITE(22618)))) {
continue;
}
double lit7_19869 = (((num(way3_19865) * ({ double t34838 = (num(sunX_19454->v) - num(get(box10_19413, NM(7), SITE(22619)))); (t34838 - (num(w_19417->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_19870 = FRONT3_19555; Value zc_19871 = ({ const Value t34839[] = {Value(((({ double t34840 = (num(eye4_19441->v) * num(f3_19433->v)); (t34840 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); }) - num(dz_19425->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_224, undefined, t34839, uint32_t(3)); }); double m3_19872 = (num(f3_19433->v) / num(add(za_19870, dz_19425->v)));
for (Walk t34841((wet__19860 ? listed({listed({Value(0.0), warm__19862})}) : listed({listed({Value(1.9), ({ const Value t34843[] = {({ const Value t34844[] = {warm__19862, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1816, undefined, t34844, uint32_t(3)); }), ground5_19505->v, Value(0.25)}; call(G.mixc2_1816, undefined, t34843, uint32_t(3)); })}), listed({Value(0.8), warm__19862})}))); t34841.next();) { const Value t34842 = listOf(t34841.now()); Value k2_19884 = element(t34842, 0.0); Value col_19885 = element(t34842, 1.0);
{
(void)({ const Value t34845 = c2_19412->v; invoke(t34845, NM(174), SITE(22620), nullptr, uint32_t(0)); });
for (Walk t34846(runs5_19866); t34846.next();) { const Value t34847 = listOf(t34846.now()); Value p_19886 = element(t34847, 0.0); Value q2_19887 = element(t34847, 1.0);
{
{ Value i_19889 = p_19886;
for (; less(i_19889, q2_19887, 2); (i_19889 = Value((num(i_19889) + 1.0)))) {
(void)({ const Value t34849 = c2_19412->v; const Value t34850 = element(t34849, (equal(i_19889, p_19886) ? TX(107) : TX(106))); ({ Arr* t34851 = array(1); spread(t34851, f2058(i_19889, k2_19884, PX_19448, X02_19547, dX_19546, za_19870, PY_19449, m3_19872, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, world_19414)); const Value t34851r = call(t34850, t34849, t34851->a, uint32_t(t34851->n)); keep(t34851); t34851r; }); });
} }

(void)f2060(q2_19887, 1.0, false, k2_19884, m3_19872, c2_19412, world_19414, X02_19547, dX_19546, PX_19448, za_19870, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, zc_19871);
{ Value i_19901 = q2_19887;
for (; less(i_19901, p_19886, 3); (i_19901 = Value((num(i_19901) - 1.0)))) {
(void)({ const Value t34853 = c2_19412->v; ({ Arr* t34854 = array(1); spread(t34854, f2059(i_19901, k2_19884, PX_19448, X02_19547, dX_19546, zc_19871, way3_19865, m3_19872, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, P15_19550, V4_19551, yh_19445, H0_19442)); const Value t34854r = invoke(t34853, NM(180), SITE(22621), t34854->a, uint32_t(t34854->n)); keep(t34854); t34854r; }); });
} }
(void)f2060(p_19886, (-1.0), true, k2_19884, m3_19872, c2_19412, world_19414, X02_19547, dX_19546, PX_19448, za_19870, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, zc_19871);
(void)({ const Value t34855 = c2_19412->v; invoke(t34855, NM(179), SITE(22622), nullptr, uint32_t(0)); });
}
}
(void)({ Value t34860 = c2_19412->v; ({ const Value t34859 = ({ const Value t34856[] = {({ const Value t34857 = col_19885; ({ const Value t34858[] = {Value(function(w2061, "", 1, {Value(lit7_19869)}, 2))}; invoke(t34857, NM(16), SITE(22623), t34858, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t34856, uint32_t(1)); }); set(t34860, NM(25), t34859, SITE(22624)); t34859; }); });
(void)({ const Value t34861 = c2_19412->v; invoke(t34861, NM(176), SITE(22625), nullptr, uint32_t(0)); });
}
}
for (Walk t34862(listed({Value(0.0), Value(1.0)})); t34862.next();) { Value dark5_19903 = t34862.now();
{
(void)({ const Value t34863 = c2_19412->v; invoke(t34863, NM(174), SITE(22626), nullptr, uint32_t(0)); });
for (Walk t34864(runs5_19866); t34864.next();) { const Value t34865 = listOf(t34864.now()); Value p_19904 = element(t34865, 0.0); Value q2_19905 = element(t34865, 1.0);
{ Value i_19906 = p_19904;
for (; less(i_19906, q2_19905, 0); (i_19906 = Value((num(i_19906) + 1.0)))) {
{ double e_19907 = 0.0;
for (; (e_19907 < 3.0); (e_19907 = (e_19907 + 1.0))) {
{
double g_19908 = ({ double t34868 = (Jround((num(add(X02_19547->v, Value((num(i_19906) * dX_19546)))) / dX_19546)) * 4.0); (t34868 + e_19907); }); Value h5_19909 = ({ const Value t34869[] = {get(world_19414, NM(131), SITE(22627)), Value(1763.0), Value(g_19908)}; call(G.hash_228, undefined, t34869, uint32_t(3)); });
if ((truthy(dark5_19903) ? less(h5_19909, Value(0.22), 1) : less(h5_19909, Value(0.86), 0))) {
continue;
}
double u_19910 = (num(({ double t34871 = e_19907; add(Value(t34871), ({ const Value t34870[] = {get(world_19414, NM(131), SITE(22628)), Value(1764.0), Value(g_19908)}; call(G.hash_228, undefined, t34870, uint32_t(3)); })); })) / 3.0); double u1_19911 = Jmin(1.0, ((u_19910 + 0.12) + (0.3 * num(({ const Value t34872[] = {get(world_19414, NM(131), SITE(22629)), Value(1765.0), Value(g_19908)}; call(G.hash_228, undefined, t34872, uint32_t(3)); }))))); Value A4_19912 = f2058(i_19906, undefined, PX_19448, X02_19547, dX_19546, za_19870, PY_19449, m3_19872, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, world_19414); Value B14_19913 = f2058(add(i_19906, Value(1.0)), undefined, PX_19448, X02_19547, dX_19546, za_19870, PY_19449, m3_19872, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, world_19414); Value C6_19914 = f2059(add(i_19906, Value(1.0)), Value(0.0), PX_19448, X02_19547, dX_19546, zc_19871, way3_19865, m3_19872, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, P15_19550, V4_19551, yh_19445, H0_19442); Value E2_19915 = f2059(i_19906, Value(0.0), PX_19448, X02_19547, dX_19546, zc_19871, way3_19865, m3_19872, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, P15_19550, V4_19551, yh_19445, H0_19442);
(void)({ const Value t34873 = c2_19412->v; ({ Arr* t34874 = array(1); spread(t34874, f2062(A4_19912, E2_19915, Value(u_19910))); const Value t34874r = invoke(t34873, NM(181), SITE(22630), t34874->a, uint32_t(t34874->n)); keep(t34874); t34874r; }); });
(void)({ const Value t34875 = c2_19412->v; ({ Arr* t34876 = array(1); spread(t34876, f2062(A4_19912, E2_19915, Value(u1_19911))); const Value t34876r = invoke(t34875, NM(180), SITE(22631), t34876->a, uint32_t(t34876->n)); keep(t34876); t34876r; }); });
(void)({ const Value t34877 = c2_19412->v; ({ Arr* t34878 = array(1); spread(t34878, f2062(B14_19913, C6_19914, ({ const Value t34879[] = {Value(u_19910), Value(u1_19911), Value((0.3 + (0.4 * num(h5_19909))))}; call(G.mix3_225, undefined, t34879, uint32_t(3)); }))); const Value t34878r = invoke(t34877, NM(180), SITE(22632), t34878->a, uint32_t(t34878->n)); keep(t34878); t34878r; }); });
(void)({ const Value t34880 = c2_19412->v; invoke(t34880, NM(179), SITE(22633), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t34885 = c2_19412->v; ({ const Value t34884 = ({ const Value t34881[] = {({ const Value t34882 = warm__19862; ({ const Value t34883[] = {Value(function(w2063, "", 1, {Value(lit7_19869), dark5_19903}, 2))}; invoke(t34882, NM(16), SITE(22634), t34883, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_1815, undefined, t34881, uint32_t(2)); }); set(t34885, NM(25), t34884, SITE(22635)); t34884; }); });
(void)({ const Value t34886 = c2_19412->v; invoke(t34886, NM(176), SITE(22636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34887 = c2_19412->v; invoke(t34887, NM(174), SITE(22637), nullptr, uint32_t(0)); });
for (Walk t34888(runs5_19866); t34888.next();) { const Value t34889 = listOf(t34888.now()); Value p_19921 = element(t34889, 0.0); Value q2_19922 = element(t34889, 1.0);
{ Value i_19923 = p_19921;
for (; less(i_19923, q2_19922, 2); (i_19923 = Value((num(i_19923) + 1.0)))) {
{
double k2_19924 = Jround((num(add(X02_19547->v, Value((num(i_19923) * dX_19546)))) / dX_19546)); Value h5_19925 = ({ const Value t34891[] = {get(world_19414, NM(131), SITE(22638)), Value(1762.0), Value(k2_19924)}; call(G.hash_228, undefined, t34891, uint32_t(3)); });
if (less(h5_19925, Value(0.1), 1)) {
continue;
}
const Value t34892 = listOf(f2058(i_19923, undefined, PX_19448, X02_19547, dX_19546, za_19870, PY_19449, m3_19872, carX_19443, s2_19435, f3_19433, dz_19425, P15_19550, V4_19551, yh_19445, H0_19442, way3_19865, world_19414)); Value x_19926 = element(t34892, 0.0); Value y_19927 = element(t34892, 1.0); double t_19928 = (24.0 + (300.0 * num(h5_19925)));
(void)({ const Value t34893 = c2_19412->v; ({ const Value t34894[] = {x_19926, add(y_19927, Value((50.0 * num(h5_19925))))}; invoke(t34893, NM(181), SITE(22639), t34894, uint32_t(2)); }); });
(void)({ const Value t34895 = c2_19412->v; ({ const Value t34896[] = {({ Value t34897 = add(x_19926, Value(((num(way3_19865) * t_19928) * 0.1))); add(t34897, Value((30.0 * (num(h5_19925) - 0.05)))); }), add(y_19927, Value((t_19928 * 0.55)))}; invoke(t34895, NM(180), SITE(22640), t34896, uint32_t(2)); }); });
(void)({ const Value t34898 = c2_19412->v; ({ const Value t34899[] = {add(x_19926, Value(((num(way3_19865) * t_19928) * 0.2))), add(y_19927, Value(t_19928))}; invoke(t34898, NM(180), SITE(22641), t34899, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34904 = c2_19412->v; ({ const Value t34903 = ({ const Value t34900[] = {({ const Value t34901 = warm__19862; ({ const Value t34902[] = {Value(function(w2064, "", 1, {Value(lit7_19869)}, 2))}; invoke(t34901, NM(16), SITE(22642), t34902, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_1815, undefined, t34900, uint32_t(2)); }); set(t34904, NM(173), t34903, SITE(22643)); t34903; }); });
(void)({ const double t34905 = 1.0; set(c2_19412->v, NM(177), Value(t34905), SITE(22644)); t34905; });
(void)({ const Value t34906 = c2_19412->v; invoke(t34906, NM(178), SITE(22645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face5 60016
Value f2211(Value q2_21080, Box* f3_19433, Box* dz_19425, Box* X02_19547, Box* X12_19548, Box* along3_19630, Box* smear_19513, Box* L3_19469, Value world_19414, Box* RG_19426, Box* frost_19502, Box* PX_19448, Box* PY_19449, Box* c2_19412, Box* LEAFS2_19497, Box* ground5_19505, Value box10_19413, Value h4_19418, Box* line8_19508, Box* white2_19463, Box* snowy7_19501, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* inTunnel_19529, Box* right_19447, Box* land2_19430, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* pale2_19507, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* dry6_19503, Box* rock3_19506, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
Value z_21081 = add(f2362(Value((num(({ Value t37928 = get(q2_21080, NM(120), SITE(24308)); add(t37928, get(q2_21080, NM(121), SITE(24309))); })) / 2.0)), world_19414), Value(2.3)); double m3_21082 = (num(f3_19433->v) / num(add(z_21081, dz_19425->v))); double a2_21083 = ({ Value t37929 = get(q2_21080, NM(120), SITE(24310)); Jmax(num(t37929), (num(X02_19547->v) - 6.0)); }); double b_21084 = ({ Value t37930 = get(q2_21080, NM(121), SITE(24311)); Jmin(num(t37930), num(add(X12_19548->v, Value(6.0)))); }); Value XS_21085 = f2210(Value(a2_21083), Value(b_21084), Value(1.3)); double nn_21086 = (num(lengthOf(XS_21085, SITE(24312))) - 1.0); double blur3_21087 = (num(smear_19513->v) * m3_21082); double crisp_21088 = (1.0 - num(({ const Value t37931[] = {Value((blur3_21087 / 26.0))}; call(G.clamp4_224, undefined, t37931, uint32_t(1)); }))); Value r_21089 = ({ const Value t37932 = L3_19469->v; ({ const Value t37933[] = {({ const Value t37935 = ({ const Value t37934[] = {get(get(world_19414, NM(78), SITE(24313)), NM(49), SITE(24314)), get(q2_21080, NM(56), SITE(24315))}; call(G.soilOf2_1784, undefined, t37934, uint32_t(2)); }); truthy(t37935) ? t37935 : get(element(RG_19426->v, get(q2_21080, NM(56), SITE(24316))), NM(354), SITE(24317)); })}; invoke(t37932, NM(282), SITE(24318), t37933, uint32_t(1)); }); }); Value col_21090 = f2335(r_21089, Value(0.3), snowy7_19501, white2_19463); Value top3_21092 = Value(function(w2213, "top3", 1, {q2_21080, world_19414}, 2)); Value pts3_21093 = Value(array());
for (Walk t37936(XS_21085); t37936.next();) { Value X_21098 = t37936.now();
{
(void)({ const Value t37937 = pts3_21093; ({ const Value t37938[] = {listed({f2318(X_21098, z_21081, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t37939 = world_19414; ({ const Value t37940[] = {X_21098}; invoke(t37939, NM(40), SITE(24319), t37940, uint32_t(1)); }); }), z_21081, yh_19445, H0_19442, f3_19433, dz_19425)), Value((f2213(X_21098, q2_21080, world_19414) * m3_21082)), X_21098})}; invoke(t37937, NM(2), SITE(24320), t37938, uint32_t(1)); }); });
}
}
(void)({ const Value t37941 = c2_19412->v; invoke(t37941, NM(174), SITE(24321), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_19426->v, get(q2_21080, NM(56), SITE(24322))), NM(1435), SITE(24323)))) {
{ double i_21099 = std::floor((a2_21083 / 3.1));
for (; (i_21099 < (b_21084 / 3.1)); (i_21099 = (i_21099 + 1.0))) {
{
Value R4_21100 = ({ const Value t37943[] = {get(world_19414, NM(131), SITE(24324)), Value(999.0), Value(i_21099)}; call(G.hash_228, undefined, t37943, uint32_t(3)); });
if (less(R4_21100, Value(0.5), 1)) {
continue;
}
double X_21101 = (({ double t37944 = i_21099; (t37944 + (2.0 * num(R4_21100))); }) * 3.1); Value x_21102 = f2318(Value(X_21101), z_21081, carX_19443, s2_19435, f3_19433, dz_19425); double y_21103 = ({ double t37949 = ({ double t37947 = f2319(({ const Value t37945 = world_19414; ({ const Value t37946[] = {Value(X_21101)}; invoke(t37945, NM(40), SITE(24325), t37946, uint32_t(1)); }); }), z_21081, yh_19445, H0_19442, f3_19433, dz_19425); (t37947 - (f2213(Value(X_21101), q2_21080, world_19414) * m3_21082)); }); (t37949 + (({ double t37948 = (0.1 + (0.22 * num(R4_21100))); (t37948 * (0.7 + (2.0 * num(R4_21100)))); }) * m3_21082)); });
(void)({ const Value t37950[] = {c2_19412->v, ({ Value t37952 = ({ Value t37951 = G.SHAPES2_1921; element(t37951, (truthy(get(element(RG_19426->v, get(q2_21080, NM(56), SITE(24327))), NM(497), SITE(24328))) ? (truthy(get(G.SHAPES2_1921, NM(1475), SITE(24326))) ? TX(1879) : TX(1860)) : TX(92))); }); element(t37952, double(i32(i_21099) & i32(3.0))); }), x_21102, Value(y_21103), Value(((0.7 + (2.0 * num(R4_21100))) * m3_21082)), Value((1.0 + (blur3_21087 / 40.0)))}; call(G.poly_1931, undefined, t37950, uint32_t(6)); });
}
} }
}
(void)({ Value t37958 = c2_19412->v; ({ const Value t37957 = ({ const Value t37953[] = {f2335(({ const Value t37954 = L3_19469->v; ({ const Value t37955[] = {element(LEAFS2_19497->v, (truthy(({ const Value t37956 = get(element(RG_19426->v, get(q2_21080, NM(56), SITE(24329))), NM(497), SITE(24330)); !truthy(t37956) ? t37956 : get(LEAFS2_19497->v, NM(1475), SITE(24331)); })) ? TX(1879) : TX(92)))}; invoke(t37954, NM(282), SITE(24332), t37955, uint32_t(1)); }); }), Value(0.92), snowy7_19501, white2_19463)}; call(G.css2_1815, undefined, t37953, uint32_t(1)); }); set(t37958, NM(25), t37957, SITE(24333)); t37957; }); });
(void)({ const Value t37959 = c2_19412->v; invoke(t37959, NM(176), SITE(24334), nullptr, uint32_t(0)); });
(void)({ const Value t37960 = c2_19412->v; invoke(t37960, NM(174), SITE(24335), nullptr, uint32_t(0)); });
(void)({ const Value t37961 = pts3_21093; ({ const Value t37962[] = {Value(function(w2214, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t37961, NM(21), SITE(24336), t37962, uint32_t(1)); }); });
{ double i_21106 = nn_21086;
for (; (i_21106 >= 0.0); (i_21106 = (i_21106 - 1.0))) {
(void)({ const Value t37964 = c2_19412->v; ({ const Value t37965[] = {element(element(pts3_21093, i_21106), 0.0), add(element(element(pts3_21093, i_21106), 1.0), Value(2.0))}; invoke(t37964, NM(180), SITE(24337), t37965, uint32_t(2)); }); });
} }
(void)({ const Value t37966 = c2_19412->v; invoke(t37966, NM(179), SITE(24338), nullptr, uint32_t(0)); });
(void)({ Value t37969 = c2_19412->v; ({ const Value t37968 = ({ const Value t37967[] = {col_21090}; call(G.css2_1815, undefined, t37967, uint32_t(1)); }); set(t37969, NM(25), t37968, SITE(24339)); t37968; }); });
(void)({ const Value t37970[] = {Value(function(w2215, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.row_465, undefined, t37970, uint32_t(1)); });
Value sno_21094 = ({ const Value t37971[] = {get(L3_19469->v, NM(78), SITE(24340)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t37972 = (0.2 + (0.16 * num(get(L3_19469->v, NM(340), SITE(24341))))); (t37972 + (0.64 * num(get(L3_19469->v, NM(278), SITE(24342))))); }))}; call(G.mixc2_1816, undefined, t37971, uint32_t(3)); });
(void)({ const Value t37973 = c2_19412->v; invoke(t37973, NM(31), SITE(24343), nullptr, uint32_t(0)); });
(void)({ const Value t37974 = c2_19412->v; invoke(t37974, NM(305), SITE(24344), nullptr, uint32_t(0)); });
(void)({ Value t37975 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f1842(t37975, q2_21080, made(SHAPE(427), {pts3_21093, z_21081, Value(m3_21082), Value(a2_21083), Value(b_21084), top3_21092, col_21090, ground5_19505->v, sno_21094, Value(crisp_21088), Value(blur3_21087)})); });
if (truthy(({ const Value t37976 = get(q2_21080, NM(1301), SITE(24345)); !truthy(t37976) ? t37976 : Value((crisp_21088 > 0.15)); }))) {
{
Value na_21107 = ({ const Value t37977[] = {get(q2_21080, NM(120), SITE(24346)), get(q2_21080, NM(121), SITE(24347)), Value(0.28)}; call(G.mix3_225, undefined, t37977, uint32_t(3)); }); Value nb_21108 = ({ const Value t37978[] = {get(q2_21080, NM(120), SITE(24348)), get(q2_21080, NM(121), SITE(24349)), Value((0.28 + (0.3 * num(({ const Value t37979[] = {get(q2_21080, NM(135), SITE(24350)), Value(5.0)}; call(G.hash_228, undefined, t37979, uint32_t(2)); })))))}; call(G.mix3_225, undefined, t37978, uint32_t(3)); });
(void)({ const Value t37980 = c2_19412->v; invoke(t37980, NM(174), SITE(24351), nullptr, uint32_t(0)); });
(void)({ const Value t37981 = c2_19412->v; ({ const Value t37982[] = {f2318(na_21107, z_21081, carX_19443, s2_19435, f3_19433, dz_19425), Value(0.0)}; invoke(t37981, NM(181), SITE(24352), t37982, uint32_t(2)); }); });
{ double X_21111 = Jmax(num(na_21107), a2_21083);
for (; (X_21111 < Jmin(num(nb_21108), b_21084)); (void)(X_21111 = (X_21111 + 0.8))) {
for (Walk t37984(listed({Value((-1.0)), Value(1.0)})); t37984.next();) { Value d_21112 = t37984.now();
{
double y02_21113 = f2319(({ const Value t37985 = world_19414; ({ const Value t37986[] = {Value(X_21111)}; invoke(t37985, NM(40), SITE(24353), t37986, uint32_t(1)); }); }), z_21081, yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ const Value t37987 = c2_19412->v; ({ const Value t37988[] = {f2318(Value(X_21111), z_21081, carX_19443, s2_19435, f3_19433, dz_19425), Value(y02_21113)}; invoke(t37987, NM(181), SITE(24354), t37988, uint32_t(2)); }); });
(void)({ const Value t37989 = c2_19412->v; ({ const Value t37990[] = {f2318(Value(({ double t37991 = X_21111; (t37991 + (num(d_21112) * 6.0)); })), z_21081, carX_19443, s2_19435, f3_19433, dz_19425), Value((y02_21113 - (9.0 * m3_21082)))}; invoke(t37989, NM(180), SITE(24355), t37990, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t37992 = c2_19412->v; invoke(t37992, NM(31), SITE(24356), nullptr, uint32_t(0)); });
Value xa_21109 = f2318(na_21107, z_21081, carX_19443, s2_19435, f3_19433, dz_19425); Value xb_21110 = f2318(nb_21108, z_21081, carX_19443, s2_19435, f3_19433, dz_19425);
(void)({ const Value t37993 = c2_19412->v; invoke(t37993, NM(174), SITE(24357), nullptr, uint32_t(0)); });
(void)({ const Value t37994 = c2_19412->v; ({ const Value t37995[] = {xa_21109, get(box10_19413, NM(8), SITE(24358)), Value((num(xb_21110) - num(xa_21109))), h4_19418}; invoke(t37994, NM(229), SITE(24359), t37995, uint32_t(4)); }); });
(void)({ const Value t37996 = c2_19412->v; invoke(t37996, NM(305), SITE(24360), nullptr, uint32_t(0)); });
(void)({ const Value t37997 = c2_19412->v; invoke(t37997, NM(174), SITE(24361), nullptr, uint32_t(0)); });
{ double X_21114 = std::floor((Jmax(num(na_21107), a2_21083) - 7.0));
for (; (X_21114 < (Jmin(num(nb_21108), b_21084) + 7.0)); (void)(X_21114 = (X_21114 + 0.9))) {
for (Walk t37999(listed({Value((-1.0)), Value(1.0)})); t37999.next();) { Value d_21115 = t37999.now();
{
double y02_21116 = (f2319(({ const Value t38000 = world_19414; ({ const Value t38001[] = {Value(X_21114)}; invoke(t38000, NM(40), SITE(24362), t38001, uint32_t(1)); }); }), z_21081, yh_19445, H0_19442, f3_19433, dz_19425) - (0.3 * m3_21082));
(void)({ const Value t38002 = c2_19412->v; ({ const Value t38003[] = {f2318(Value(X_21114), z_21081, carX_19443, s2_19435, f3_19433, dz_19425), Value(y02_21116)}; invoke(t38002, NM(181), SITE(24363), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_19412->v; ({ const Value t38005[] = {f2318(Value(({ double t38006 = X_21114; (t38006 + (num(d_21115) * 7.0)); })), z_21081, carX_19443, s2_19435, f3_19433, dz_19425), Value((y02_21116 - (11.0 * m3_21082)))}; invoke(t38004, NM(180), SITE(24364), t38005, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38010 = c2_19412->v; ({ const Value t38009 = ({ const Value t38007[] = {({ const Value t38008[] = {line8_19508->v, G.WHITE9_1891, Value(0.3)}; call(G.mixc2_1816, undefined, t38008, uint32_t(3)); }), Value((0.26 * crisp_21088))}; call(G.css2_1815, undefined, t38007, uint32_t(2)); }); set(t38010, NM(173), t38009, SITE(24365)); t38009; }); });
(void)({ const double t38011 = 0.7; set(c2_19412->v, NM(177), Value(t38011), SITE(24366)); t38011; });
(void)({ const Value t38012 = c2_19412->v; invoke(t38012, NM(178), SITE(24367), nullptr, uint32_t(0)); });
(void)({ const Value t38013 = c2_19412->v; invoke(t38013, NM(38), SITE(24368), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38014 = c2_19412->v; invoke(t38014, NM(38), SITE(24369), nullptr, uint32_t(0)); });
if (less(white2_19463->v, Value(0.4), 1)) {
{
(void)({ const Value t38015 = c2_19412->v; invoke(t38015, NM(174), SITE(24370), nullptr, uint32_t(0)); });
(void)({ const Value t38016 = pts3_21093; ({ const Value t38017[] = {Value(function(w2216, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t38016, NM(21), SITE(24371), t38017, uint32_t(1)); }); });
(void)({ const Value t38018 = TX(86); set(c2_19412->v, NM(171), t38018, SITE(24372)); t38018; });
(void)({ Value t38023 = c2_19412->v; ({ const Value t38022 = ({ const Value t38019[] = {({ const Value t38020[] = {get(L3_19469->v, NM(78), SITE(24373)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38021 = (0.2 + (0.16 * num(get(L3_19469->v, NM(340), SITE(24374))))); (t38021 + (0.64 * num(get(L3_19469->v, NM(278), SITE(24375))))); }))}; call(G.mixc2_1816, undefined, t38020, uint32_t(3)); })}; call(G.css2_1815, undefined, t38019, uint32_t(1)); }); set(t38023, NM(173), t38022, SITE(24376)); t38022; }); });
(void)({ Value t38025 = c2_19412->v; ({ const double t38024 = ((0.95 * m3_21082) * num(white2_19463->v)); set(t38025, NM(177), Value(t38024), SITE(24377)); t38024; }); });
(void)({ const Value t38026 = c2_19412->v; invoke(t38026, NM(178), SITE(24378), nullptr, uint32_t(0)); });
(void)({ const Value t38027 = TX(1396); set(c2_19412->v, NM(171), t38027, SITE(24379)); t38027; });
}
}
if ((crisp_21088 > 0.02)) {
{
Value dry7_21119 = ({ const Value t38028 = get(element(RG_19426->v, get(q2_21080, NM(56), SITE(24380))), NM(497), SITE(24381)); truthy(t38028) ? t38028 : get(element(RG_19426->v, get(q2_21080, NM(56), SITE(24382))), NM(1435), SITE(24383)); });
for (Walk t38029(listed({listed({Value(0.0), ({ const Value t38031[] = {ground5_19505->v, G.BLACK7_1894, Value(0.16)}; call(G.mixc2_1816, undefined, t38031, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t38032[] = {ground5_19505->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_19469->v, NM(278), SITE(24384)))))}; call(G.mixc2_1816, undefined, t38032, uint32_t(3)); }), Value(1.0)})})); t38029.next();) { const Value t38030 = listOf(t38029.now()); Value k2_21120 = element(t38030, 0.0); Value tint4_21121 = element(t38030, 1.0); Value al_21122 = element(t38030, 2.0);
{
(void)({ const Value t38033 = c2_19412->v; invoke(t38033, NM(174), SITE(24385), nullptr, uint32_t(0)); });
{ double i_21123 = std::floor((a2_21083 / 0.7));
for (; (i_21123 < (b_21084 / 0.7)); (i_21123 = (i_21123 + 1.0))) {
{
Value R4_21124 = ({ const Value t38035[] = {get(world_19414, NM(131), SITE(24386)), Value(1003.0), Value(i_21123)}; call(G.hash_228, undefined, t38035, uint32_t(3)); });
if ((less(R4_21124, Value((truthy(dry7_21119) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_21123) & i32(1.0))), k2_21120))) {
continue;
}
double X_21125 = (num(({ double t38037 = i_21123; add(Value(t38037), ({ const Value t38036[] = {get(world_19414, NM(131), SITE(24387)), Value(1004.0), Value(i_21123)}; call(G.hash_228, undefined, t38036, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_21125), add(get(q2_21080, NM(120), SITE(24388)), Value(1.0)), 0) || (X_21125 > (num(get(q2_21080, NM(121), SITE(24389))) - 1.0)))) {
continue;
}
Value x_21126 = f2318(Value(X_21125), z_21081, carX_19443, s2_19435, f3_19433, dz_19425); double y_21127 = (({ double t38040 = f2319(({ const Value t38038 = world_19414; ({ const Value t38039[] = {Value(X_21125)}; invoke(t38038, NM(40), SITE(24390), t38039, uint32_t(1)); }); }), z_21081, yh_19445, H0_19442, f3_19433, dz_19425); (t38040 - (f2213(Value(X_21125), q2_21080, world_19414) * m3_21082)); }) + 1.6); double H_3_21128 = ((0.16 + ({ double t38041 = (0.5 * num(R4_21124)); (t38041 * (truthy(dry7_21119) ? 0.8 : 1.0)); })) * m3_21082); double W9_21129 = (((0.16 + (0.3 * num(({ const Value t38042[] = {get(world_19414, NM(131), SITE(24391)), Value(1005.0), Value(i_21123)}; call(G.hash_228, undefined, t38042, uint32_t(3)); })))) * m3_21082) + (blur3_21087 * 0.3));
(void)({ const Value t38043 = c2_19412->v; ({ const Value t38044[] = {Value((num(x_21126) - W9_21129)), Value(y_21127)}; invoke(t38043, NM(181), SITE(24392), t38044, uint32_t(2)); }); });
(void)({ const Value t38045 = c2_19412->v; ({ const Value t38046[] = {Value((num(x_21126) - (W9_21129 * 0.55))), Value((y_21127 - (H_3_21128 * 0.55)))}; invoke(t38045, NM(180), SITE(24393), t38046, uint32_t(2)); }); });
(void)({ const Value t38047 = c2_19412->v; ({ const Value t38048[] = {Value((num(x_21126) - (W9_21129 * 0.3))), Value((y_21127 - (H_3_21128 * 0.3)))}; invoke(t38047, NM(180), SITE(24394), t38048, uint32_t(2)); }); });
(void)({ const Value t38049 = c2_19412->v; ({ const Value t38050[] = {add(x_21126, Value((W9_21129 * 0.08))), Value((y_21127 - H_3_21128))}; invoke(t38049, NM(180), SITE(24395), t38050, uint32_t(2)); }); });
(void)({ const Value t38051 = c2_19412->v; ({ const Value t38052[] = {add(x_21126, Value((W9_21129 * 0.3))), Value((y_21127 - (H_3_21128 * 0.42)))}; invoke(t38051, NM(180), SITE(24396), t38052, uint32_t(2)); }); });
(void)({ const Value t38053 = c2_19412->v; ({ const Value t38054[] = {add(x_21126, Value((W9_21129 * 0.7))), Value((y_21127 - (H_3_21128 * 0.62)))}; invoke(t38053, NM(180), SITE(24397), t38054, uint32_t(2)); }); });
(void)({ const Value t38055 = c2_19412->v; ({ const Value t38056[] = {add(x_21126, Value(W9_21129)), Value(y_21127)}; invoke(t38055, NM(180), SITE(24398), t38056, uint32_t(2)); }); });
}
} }
(void)({ Value t38059 = c2_19412->v; ({ const Value t38058 = ({ const Value t38057[] = {tint4_21121, al_21122}; call(G.css2_1815, undefined, t38057, uint32_t(2)); }); set(t38059, NM(25), t38058, SITE(24399)); t38058; }); });
(void)({ const Value t38060 = c2_19412->v; invoke(t38060, NM(176), SITE(24400), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38061 = c2_19412->v; invoke(t38061, NM(174), SITE(24401), nullptr, uint32_t(0)); });
{ double i_21130 = std::floor((a2_21083 / 1.7));
for (; (i_21130 < (b_21084 / 1.7)); (i_21130 = (i_21130 + 1.0))) {
{
Value R4_21131 = ({ const Value t38063[] = {get(world_19414, NM(131), SITE(24402)), Value(1001.0), Value(i_21130)}; call(G.hash_228, undefined, t38063, uint32_t(3)); });
if (less(R4_21131, Value(0.4), 1)) {
continue;
}
double X_21132 = (({ double t38064 = i_21130; (t38064 + (num(R4_21131) / 0.4)); }) * 1.7); Value x_21133 = f2318(Value(X_21132), Value((num(z_21081) - 0.8)), carX_19443, s2_19435, f3_19433, dz_19425); double y_21134 = ({ Value t38067 = ({ const Value t38065 = world_19414; ({ const Value t38066[] = {Value(X_21132)}; invoke(t38065, NM(40), SITE(24403), t38066, uint32_t(1)); }); }); f2319(t38067, Value((num(z_21081) - 0.8)), yh_19445, H0_19442, f3_19433, dz_19425); }); double u_21135 = ((0.2 + (0.9 * num(R4_21131))) * m3_21082);
(void)({ const Value t38068 = c2_19412->v; ({ const Value t38069[] = {Value((num(x_21133) - u_21135)), Value(y_21134)}; invoke(t38068, NM(181), SITE(24404), t38069, uint32_t(2)); }); });
(void)({ const Value t38070 = c2_19412->v; ({ const Value t38071[] = {Value((num(x_21133) - (u_21135 * 0.6))), Value((y_21134 - (u_21135 * 0.8)))}; invoke(t38070, NM(180), SITE(24405), t38071, uint32_t(2)); }); });
(void)({ const Value t38072 = c2_19412->v; ({ const Value t38073[] = {add(x_21133, Value((u_21135 * 0.4))), Value((y_21134 - (u_21135 * 0.9)))}; invoke(t38072, NM(180), SITE(24406), t38073, uint32_t(2)); }); });
(void)({ const Value t38074 = c2_19412->v; ({ const Value t38075[] = {add(add(x_21133, Value(u_21135)), Value((blur3_21087 * 0.2))), Value(y_21134)}; invoke(t38074, NM(180), SITE(24407), t38075, uint32_t(2)); }); });
}
} }
(void)({ Value t38079 = c2_19412->v; ({ const Value t38078 = ({ const Value t38076[] = {({ const Value t38077[] = {col_21090, G.BLACK7_1894, Value(0.24)}; call(G.mixc2_1816, undefined, t38077, uint32_t(3)); })}; call(G.css2_1815, undefined, t38076, uint32_t(1)); }); set(t38079, NM(25), t38078, SITE(24408)); t38078; }); });
(void)({ const Value t38080 = c2_19412->v; invoke(t38080, NM(176), SITE(24409), nullptr, uint32_t(0)); });
(void)({ const Value t38081 = c2_19412->v; invoke(t38081, NM(31), SITE(24410), nullptr, uint32_t(0)); });
(void)({ const Value t38082 = c2_19412->v; ({ const Value t38083[] = {Value(((-0.05) * m3_21082)), Value(((-0.07) * m3_21082))}; invoke(t38082, NM(195), SITE(24411), t38083, uint32_t(2)); }); });
(void)({ const Value t38084 = c2_19412->v; invoke(t38084, NM(305), SITE(24412), nullptr, uint32_t(0)); });
(void)({ Value t38088 = c2_19412->v; ({ const Value t38087 = ({ const Value t38085[] = {({ const Value t38086[] = {col_21090, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_19469->v, NM(278), SITE(24413)))))}; call(G.mixc2_1816, undefined, t38086, uint32_t(3)); })}; call(G.css2_1815, undefined, t38085, uint32_t(1)); }); set(t38088, NM(25), t38087, SITE(24414)); t38087; }); });
(void)({ const Value t38089 = c2_19412->v; invoke(t38089, NM(176), SITE(24415), nullptr, uint32_t(0)); });
(void)({ const Value t38090 = c2_19412->v; invoke(t38090, NM(38), SITE(24416), nullptr, uint32_t(0)); });
return undefined;
}
// top3 60017
double f2213(Value X_21097, Value q2_21080, Value world_19414) { Globals& G = *now_; 
return (({ double t38097 = ({ Value t38096 = get(q2_21080, NM(444), SITE(24419)); (num(t38096) * num(({ const Value t38094[] = {Value(({ double t38095 = (num(X_21097) - num(get(q2_21080, NM(120), SITE(24420)))); Jmin(t38095, (num(get(q2_21080, NM(121), SITE(24421))) - num(X_21097))); })), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t38094, uint32_t(3)); }))); }); (t38097 * (1.0 + (0.3 * f2212(X_21097, MISSING, world_19414)))); }) + 0.15);
}
Value w2213(const Call& c) { (void)c; const Value q2_21080 = c.fn->held_()[0]; const Value world_19414 = c.fn->held_()[1]; return Value(f2213(c[0], q2_21080, world_19414)); }
// lift6 60523
Value f2249(Value X_21291, Value world_19414) { 
return ({ const Value t38612 = world_19414; ({ const Value t38613[] = {X_21291}; invoke(t38612, NM(40), SITE(24710), t38613, uint32_t(1)); }); });
}
// function 60274
Value w2412(const Call& c) { (void)c;     Value a2_22232 = c[0]; Value b_22233 = c[1]; 
return add(a2_22232, b_22233);
}
// free4 65126
Value f2533(double X_22945, Value busy3_22935) { 
return ({ const Value t41738 = busy3_22935; ({ const Value t41739[] = {Value(function(w2534, "", 2, {Value(X_22945)}, 2)), Value(1.0)}; invoke(t41738, NM(459), SITE(26776), t41739, uint32_t(2)); }); });
}
// function 71683
Value w2667(const Call& c) { (void)c;     Value a2_23880 = c[0]; Value b_23881 = c[1]; 
return Value(({ Value t43861 = lengthOf(b_23881, SITE(27988)); (num(t43861) - num(lengthOf(a2_23880, SITE(27989)))); }));
}
// q2 72557
Value f2699(double n3_24062, Value s2_24048) { Globals& G = *now_; 
return ({ const Value t44231[] = {s2_24048, Value(n3_24062)}; call(G.hash_228, undefined, t44231, uint32_t(2)); });
}
// function 73408
Value w2727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24249 = c.fn->held_()[0]; const Value P15_24254 = c.fn->held_()[1]; const Value X_24250 = c.fn->held_()[2]; const Value z_24251 = c.fn->held_()[3]; const Value i_24252 = c.fn->held_()[4];   
(void)f2710(K_24249, P15_24254, 4.4, 0.9);
(void)({ const Value t44633[] = {K_24249, ({ const Value t44634 = P15_24254; ({ const Value t44635[] = {Value((-3.0))}; invoke(t44634, NM(108), SITE(28497), t44635, uint32_t(1)); }); }), ({ const Value t44636 = P15_24254; ({ const Value t44637[] = {Value(1.7)}; invoke(t44636, NM(256), SITE(28498), t44637, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24254, NM(250), SITE(28499))))), G.WARM12_2341, Value((0.35 * num(get(get(K_24249, NM(186), SITE(28500)), NM(218), SITE(28501)))))}; call(G.glow2_2082, undefined, t44633, uint32_t(6)); });
(void)({ const Value t44638 = K_24249; ({ const Value t44639[] = {add(X_24250, Value(5.7)), z_24251, ({ Obj* t44640 = object(4); copyInto(t44640, ({ const Value t44641 = K_24249; ({ const Value t44642[] = {i_24252}; invoke(t44641, NM(368), SITE(28502), t44642, uint32_t(1)); }); })); t44640->put(NM(138), TX(921)); t44640->put(NM(567), TX(2023)); t44640->put(NM(139), Value((-1.0))); Value{t44640}; })}; invoke(t44638, NM(151), SITE(28503), t44639, uint32_t(3)); }); });
(void)({ const Value t44643 = K_24249; ({ const Value t44644[] = {add(X_24250, Value(3.0)), z_24251, ({ Obj* t44645 = object(4); copyInto(t44645, ({ const Value t44646 = K_24249; ({ const Value t44647[] = {add(i_24252, Value(1.0))}; invoke(t44646, NM(368), SITE(28504), t44647, uint32_t(1)); }); })); t44645->put(NM(138), TX(921)); t44645->put(NM(567), TX(2023)); t44645->put(NM(139), Value(1.0)); Value{t44645}; })}; invoke(t44643, NM(151), SITE(28505), t44644, uint32_t(3)); }); });
(void)({ const Value t44648[] = {K_24249, P15_24254, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2348, undefined, t44648, uint32_t(6)); });
return undefined;
}
// function 75308
Value w2798(const Call& c) { (void)c;   const Value w_24772 = c.fn->held_()[0]; const double H6_24809 = num(c.fn->held_()[1]);  Value __24812 = c[0]; Value e_24813 = c[1]; 
return listed({listed({Value((num(w_24772) * (0.04 + (0.083 * num(e_24813))))), Value((H6_24809 + 0.3))}), listed({Value((num(w_24772) * (0.045 + (0.083 * num(e_24813))))), Value((H6_24809 + 2.4))})});
}
// path4 76262
Value f2864(double up6_25293, Value c2_25285, Value N8_25276, Value i0_25275, Value dx_25278, Value x02_25277, Value SP_25279, Value Y_25280, double m3_25288, Value K_25272) { 
bool p_25294 = false;
(void)({ const Value t46724 = c2_25285; invoke(t46724, NM(174), SITE(29808), nullptr, uint32_t(0)); });
{ double i_25295 = 0.0;
for (; less(Value(i_25295), N8_25276, 0); (i_25295 = (i_25295 + 1.0))) {
{
if (!f2862((num(add(i0_25275, Value(i_25295))) * num(dx_25278)), K_25272)) {
{
(void)(p_25294 = false);
continue;
}
}
(void)({ const Value t46726 = c2_25285; const Value t46727 = element(t46726, (p_25294 ? TX(106) : TX(107))); ({ const Value t46728[] = {add(x02_25277, Value((i_25295 * num(SP_25279)))), Value((num(element(Y_25280, i_25295)) - (up6_25293 * m3_25288)))}; call(t46727, t46726, t46728, uint32_t(2)); }); });
(void)(p_25294 = true);
}
} }
return undefined;
}
// fronts7 77812
Value f2878(Value K_25453) { Globals& G = *now_; 
const Value t47128 = K_25453; needObject(t47128); Value world_25454 = get(t47128, NM(144), SITE(30028)); Value right_25455 = get(t47128, NM(315), SITE(30029)); Value box10_25456 = get(t47128, NM(107), SITE(30030)); Value PX_25457 = get(t47128, NM(311), SITE(30031)); Value PY_25458 = get(t47128, NM(312), SITE(30032)); Value f3_25459 = get(t47128, NM(196), SITE(30033)); Value dz_25460 = get(t47128, NM(300), SITE(30034)); Value s2_25461 = get(t47128, NM(77), SITE(30035)); Value around2_25462 = get(t47128, NM(212), SITE(30036)); Value clearOf_25463 = get(t47128, NM(320), SITE(30037)); Value c2_25464 = get(t47128, NM(154), SITE(30038)); double z_25465 = 60.0; double m3_25466 = (num(f3_25459) / num(add(Value(z_25465), dz_25460))); double G17_25467 = 5.2; double a2_25468 = std::floor(((num(s2_25461) - ((({ Value t47130 = ({ const Value t47129[] = {s2_25461, Value(z_25465)}; call(PX_25457, undefined, t47129, uint32_t(2)); }); (num(t47130) - num(get(box10_25456, NM(7), SITE(30039)))); }) + 40.0) / m3_25466)) / G17_25467)); double b_25469 = std::ceil((num(add(s2_25461, Value((((num(right_25455) - num(({ const Value t47131[] = {s2_25461, Value(z_25465)}; call(PX_25457, undefined, t47131, uint32_t(2)); }))) + 40.0) / m3_25466)))) / G17_25467)); Value mat5_25470 = ({ const Value t47132[] = {K_25453}; call(G.near6_2426, undefined, t47132, uint32_t(1)); }); Value ink_25471 = ({ const Value t47133 = K_25453; ({ const Value t47134[] = {get(K_25453, NM(48), SITE(30040)), Value(0.7)}; invoke(t47133, NM(248), SITE(30041), t47134, uint32_t(2)); }); }); Value wide4_25472 = made(SHAPE(470), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t47135 = 0.9; set(c2_25464, NM(177), Value(t47135), SITE(30042)); t47135; });
(void)({ const Value t47136 = ink_25471; set(c2_25464, NM(173), t47136, SITE(30043)); t47136; });
{ Box* i_25473 = box(Value(a2_25468));
for (bool t47137 = false;; t47137 = true) { if (t47137) { i_25473 = box(i_25473->v); (i_25473->v = Value((num(i_25473->v) + 1.0)));
 } if (!less(i_25473->v, Value(b_25469), 2)) break;
{
double X_25474 = (num(i_25473->v) * G17_25467); Value r_25475 = Value(function(w2879, "r", 1, {world_25454, Value(reinterpret_cast<uint64_t>(i_25473), 0)}, 2)); Value t_25476 = ({ const Value t47138[] = {K_25453, Value(X_25474)}; call(G.homeAt_338, undefined, t47138, uint32_t(2)); });
if (truthy(({ const bool t47142 = ((!truthy(t_25476) || less(f2879(Value(0.0), world_25454, i_25473), Value(0.9), 1)) || !truthy(({ const Value t47139[] = {Value((X_25474 + 2.6)), Value(24.0)}; call(clearOf_25463, undefined, t47139, uint32_t(2)); }))); t47142 ? Value(t47142) : ({ const Value t47140 = around2_25462; ({ const Value t47141[] = {Value(function(w2880, "", 1, {Value(X_25474), wide4_25472}, 2))}; invoke(t47140, NM(55), SITE(30044), t47141, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t47148 = ({ const Value t47143[] = {K_25453, ({ const Value t47144[] = {Value(X_25474), Value(z_25465)}; call(PX_25457, undefined, t47144, uint32_t(2)); }), add(({ const Value t47145[] = {({ const Value t47146 = world_25454; ({ const Value t47147[] = {Value((X_25474 + 2.6))}; invoke(t47146, NM(40), SITE(30045), t47147, uint32_t(1)); }); }), Value(z_25465)}; call(PY_25458, undefined, t47145, uint32_t(2)); }), Value(2.0)), Value(m3_25466), ink_25471}; call(G.pen5_2429, undefined, t47143, uint32_t(5)); }); f2881(K_25453, t47148, r_25475, mat5_25470, i_25473->v, G17_25467, Value(X_25474)); });
}
} }
(void)f2883(K_25453);
return undefined;
}
Value w2878(const Call& c) { (void)c;  return Value(f2878(c[0])); }
// b 78179
Value f2888(double y02_25596, double y12_25597, double k_25598, Value P15_25577, double a2_25578, double w_25589, Value h4_25579, Value body3_25588, bool fine_25584) { 
return ({ const Value t47478 = P15_25577; ({ const Value t47479[] = {listed({listed({Value((a2_25578 - (w_25589 * k_25598))), Value((num(h4_25579) * y02_25596))}), listed({Value((a2_25578 - (w_25589 * k_25598))), Value((num(h4_25579) * y12_25597))}), listed({Value((a2_25578 + (w_25589 * k_25598))), Value((num(h4_25579) * y12_25597))}), listed({Value((a2_25578 + (w_25589 * k_25598))), Value((num(h4_25579) * y02_25596))})}), body3_25588, Value(fine_25584)}; invoke(t47478, NM(260), SITE(30217), t47479, uint32_t(3)); }); });
}
// function 78383
Value w2907(const Call& c) { (void)c;      
return null;
}
// medinahouse 80165
Value f2963(Value K_26280, Value P15_26281, Value r_26282, Value mat5_26283, Value i_26284, Value W9_26285, Value X_26286) { Globals& G = *now_; 
const Value t48835 = K_26280; needObject(t48835); Value L3_26287 = get(t48835, NM(186), SITE(30958)); Value w_26288 = add(W9_26285, Value(0.03)); double fl_26289 = (less(({ const Value t48837[] = {Value(1.0)}; call(r_26282, undefined, t48837, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t48836[] = {Value(1.0)}; call(r_26282, undefined, t48836, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_26290 = ((3.4 * fl_26289) + 0.4); Value wall5_26291 = ({ const Value t48838[] = {({ Value t48840 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t48840, double(i32((num(({ const Value t48839[] = {Value(2.0)}; call(r_26282, undefined, t48839, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26283, undefined, t48838, uint32_t(1)); }); Value wood4_26292 = ({ const Value t48841[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_26283, undefined, t48841, uint32_t(1)); }); Value pale2_26293 = ({ const Value t48842[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_26283, undefined, t48842, uint32_t(1)); }); bool big3_26294 = less(get(P15_26281, NM(250), SITE(30959)), Value(4.0), 1); Value q2_26295 = ({ Value t48844 = G.STRONG_2343; element(t48844, double(i32((num(({ const Value t48843[] = {Value(3.0)}; call(r_26282, undefined, t48843, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_26296 = (less(get(get(K_26280, NM(146), SITE(30960)), NM(147), SITE(30961)), Value(8.0), 1) && less(get(get(K_26280, NM(146), SITE(30962)), NM(147), SITE(30963)), Value(22.0), 0));
(void)({ const Value t48845 = P15_26281; ({ const Value t48846[] = {Value(0.0), Value(0.0), w_26288, Value(h4_26290), wall5_26291}; invoke(t48845, NM(107), SITE(30964), t48846, uint32_t(5)); }); });
{ double e_26298 = 0.0;
for (; ({ double t48848 = e_26298; (t48848 < ((num(w_26288) / 1.2) - 0.5)); }); (e_26298 = (e_26298 + 1.0))) {
(void)({ const Value t48849 = P15_26281; ({ const Value t48850[] = {listed({listed({Value(((e_26298 * 1.2) + 0.15)), Value(h4_26290)}), listed({Value(((e_26298 * 1.2) + 0.15)), Value((h4_26290 + 0.5))}), listed({Value(((e_26298 * 1.2) + 0.45)), Value((h4_26290 + 0.8))}), listed({Value(((e_26298 * 1.2) + 0.75)), Value((h4_26290 + 0.5))}), listed({Value(((e_26298 * 1.2) + 0.75)), Value(h4_26290)})}), wall5_26291}; invoke(t48849, NM(260), SITE(30965), t48850, uint32_t(2)); }); });
} }
double x_26297 = (num(w_26288) * (0.24 + (0.1 * num(({ const Value t48851[] = {Value(4.0)}; call(r_26282, undefined, t48851, uint32_t(1)); })))));
(void)({ const Value t48852 = P15_26281; ({ const Value t48853[] = {Value((x_26297 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_26293}; invoke(t48852, NM(107), SITE(30966), t48853, uint32_t(5)); }); });
(void)({ const Value t48854 = P15_26281; ({ const Value t48855[] = {listed({listed({Value((x_26297 - 0.7)), Value(0.0)}), listed({Value((x_26297 - 0.7)), Value(1.5)}), listed({Value((x_26297 - 1.0)), Value(2.5), Value(x_26297), Value(2.8)}), listed({Value((x_26297 + 1.0)), Value(2.5), Value((x_26297 + 0.7)), Value(1.5)}), listed({Value((x_26297 + 0.7)), Value(0.0)})}), ({ const Value t48856[] = {({ Value t48858 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t48858, double(i32((num(({ const Value t48857[] = {Value(5.0)}; call(r_26282, undefined, t48857, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26283, undefined, t48856, uint32_t(1)); })}; invoke(t48854, NM(501), SITE(30967), t48855, uint32_t(2)); }); });
if (less(({ const Value t48859[] = {Value(6.0)}; call(r_26282, undefined, t48859, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_26299 = (num(w_26288) * 0.5); double b_26300 = (num(w_26288) * 0.42);
(void)({ const Value t48860 = P15_26281; ({ const Value t48861[] = {Value(a2_26299), Value(0.0), Value(b_26300), Value(2.4), ({ const Value t48862 = K_26280; ({ const Value t48863[] = {({ const Value t48864 = K_26280; ({ const Value t48865[] = {({ const Value t48866 = L3_26287; ({ const Value t48867[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t48866, NM(282), SITE(30968), t48867, uint32_t(1)); }); }), G.OIL_2541, Value(((0.8 * num(get(L3_26287, NM(218), SITE(30969)))) * (open11_26296 ? 1.0 : 0.1)))}; invoke(t48864, NM(249), SITE(30970), t48865, uint32_t(3)); }); })}; invoke(t48862, NM(248), SITE(30971), t48863, uint32_t(1)); }); })}; invoke(t48860, NM(107), SITE(30972), t48861, uint32_t(5)); }); });
(void)({ const Value t48868 = P15_26281; ({ const Value t48869[] = {listed({listed({Value((a2_26299 - 0.2)), Value(2.9)}), listed({Value(a2_26299), Value(3.1)}), listed({Value((a2_26299 + b_26300)), Value(3.1)}), listed({Value(((a2_26299 + b_26300) + 0.3)), Value(2.3)}), listed({Value((a2_26299 - 0.4)), Value(2.3)})}), ({ const Value t48870[] = {q2_26295}; call(mat5_26283, undefined, t48870, uint32_t(1)); })}; invoke(t48868, NM(260), SITE(30973), t48869, uint32_t(2)); }); });
if (open11_26296) {
{
double kind3_26301 = double(i32((num(({ const Value t48871[] = {Value(7.0)}; call(r_26282, undefined, t48871, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_26302 = 0.0;
for (; (e_26302 < 5.0); (e_26302 = (e_26302 + 1.0))) {
{
double g_26303 = ((a2_26299 + 0.3) + ((e_26302 * b_26300) / 5.4));
if ((kind3_26301 == 0.0)) {
{
(void)({ const Value t48873 = P15_26281; ({ const Value t48874[] = {Value(g_26303), Value(0.3), Value((b_26300 / 6.6)), Value(1.7), ({ const Value t48875[] = {({ Value t48876 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t48876, Jmod(double(i32(num(add(Value(e_26302), i_26284))) & i32(255.0)), 5.0)); })}; call(mat5_26283, undefined, t48875, uint32_t(1)); })}; invoke(t48873, NM(107), SITE(30974), t48874, uint32_t(5)); }); });
if (big3_26294) {
(void)({ const Value t48877 = P15_26281; ({ const Value t48878[] = {listed({listed({listed({Value((g_26303 + 0.1)), Value(1.6)}), listed({Value((g_26303 + (b_26300 / 7.6))), Value(1.6)})}), listed({listed({Value((g_26303 + 0.1)), Value(0.8)}), listed({Value((g_26303 + (b_26300 / 7.6))), Value(0.8)})})}), pale2_26293, Value(0.8)}; invoke(t48877, NM(261), SITE(30975), t48878, uint32_t(3)); }); });
}
}
} else {
if ((kind3_26301 == 1.0)) {
{
(void)({ const Value t48879 = P15_26281; ({ const Value t48880[] = {Value((g_26303 + 0.24)), Value(0.34), Value(0.32), ({ const Value t48881[] = {({ Value t48882 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t48882, e_26302); })}; call(mat5_26283, undefined, t48881, uint32_t(1)); })}; invoke(t48879, NM(246), SITE(30976), t48880, uint32_t(4)); }); });
(void)({ const Value t48883 = P15_26281; ({ const Value t48884[] = {listed({listed({Value(g_26303), Value(0.5)}), listed({Value((g_26303 + 0.24)), Value(1.05)}), listed({Value((g_26303 + 0.5)), Value(0.5)})}), ({ const Value t48885[] = {({ Value t48886 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t48886, e_26302); })}; call(mat5_26283, undefined, t48885, uint32_t(1)); }), Value(false)}; invoke(t48883, NM(260), SITE(30977), t48884, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48887 = P15_26281; ({ const Value t48888[] = {Value((g_26303 + 0.25)), Value((1.9 - (0.5 * double(i32(e_26302) & i32(1.0))))), Value(0.24), ({ const Value t48889[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_26283, undefined, t48889, uint32_t(1)); })}; invoke(t48887, NM(246), SITE(30978), t48888, uint32_t(4)); }); });
(void)({ const Value t48890 = P15_26281; ({ const Value t48891[] = {Value((g_26303 + 0.25)), Value(0.3), Value(0.28), ({ const Value t48892[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_26283, undefined, t48892, uint32_t(1)); })}; invoke(t48890, NM(246), SITE(30979), t48891, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t48893[] = {Value(8.0)}; call(r_26282, undefined, t48893, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t48894 = K_26280; ({ const Value t48895[] = {add(add(X_26286, Value(a2_26299)), Value((b_26300 * 0.4))), Value(60.0), ({ Obj* t48896 = object(4); copyInto(t48896, ({ const Value t48897 = K_26280; ({ const Value t48898[] = {i_26284}; invoke(t48897, NM(368), SITE(30980), t48898, uint32_t(1)); }); })); t48896->put(NM(138), (less(({ const Value t48899[] = {Value(9.0)}; call(r_26282, undefined, t48899, uint32_t(1)); }), Value(0.5), 0) ? TX(921) : TX(65))); t48896->put(NM(567), TX(985)); t48896->put(NM(139), Value((less(({ const Value t48900[] = {Value(10.0)}; call(r_26282, undefined, t48900, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48896}; })}; invoke(t48894, NM(151), SITE(30981), t48895, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_26304 = 1.0;
for (; (f3_26304 < fl_26289); (f3_26304 = (f3_26304 + 1.0))) {
(void)({ const Value t48902[] = {K_26280, P15_26281, Value(0.5), Value((num(w_26288) - 1.0)), Value(((3.4 * f3_26304) + 0.7)), Value(2.0), Value(1.3), r_26282, Value((20.0 + (f3_26304 * 3.0))), ({ const Value t48903[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_26283, undefined, t48903, uint32_t(1)); }), Value((f3_26304 == 1.0))}; call(G.wins_2561, undefined, t48902, uint32_t(11)); });
} }
if (less(get(L3_26287, NM(218), SITE(30982)), Value(0.01), 1)) {
(void)({ const Value t48904[] = {K_26280, P15_26281, listed({listed({Value(x_26297), Value(3.2)})}), G.OIL_2541, Value(1.0), Value(2.2)}; call(G.lampRow_2484, undefined, t48904, uint32_t(6)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 80215
Value w2966(const Call& c) { (void)c;   const Value w_26313 = c.fn->held_()[0];  Value __26330 = c[0]; Value e_26331 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26331) * (num(w_26313) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_26331) * (num(w_26313) - 0.6)) / 11.0))), Value(4.6)})});
}
// q2 91854
Value f3172(Value l_28152, double i_28153, Value id_28145) { 
return element(l_28152, double(i32(({ Value t53069 = f3171(i_28153, id_28145); (num(t53069) * num(lengthOf(l_28152, SITE(33436)))); })) | i32(0.0)));
}
// r 91901
Value f3180(Value n3_28207, Value Q5_28186, double key7_28191, Box* i_28198) { Globals& G = *now_; 
return ({ const Value t53165[] = {add(get(Q5_28186, NM(131), SITE(33526)), Value(key7_28191)), add(Value(7320.0), n3_28207), i_28198->v}; call(G.hash_228, undefined, t53165, uint32_t(3)); });
}
Value w3180(const Call& c) { (void)c; const Value Q5_28186 = c.fn->held_()[0]; const double key7_28191 = num(c.fn->held_()[1]); Box* i_28198 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3180(c[0], Q5_28186, key7_28191, i_28198)); }
// pave 92979
Value f3300(Value K_28895, Value h4_28896) { Globals& G = *now_; 
const Value t54980 = K_28895; needObject(t54980); Value c2_28897 = get(t54980, NM(154), SITE(34547)); Value PX_28898 = get(t54980, NM(311), SITE(34548)); Value PY_28899 = get(t54980, NM(312), SITE(34549)); Value world_28900 = get(t54980, NM(144), SITE(34550)); Value bot_28901 = get(t54980, NM(309), SITE(34551)); Value L3_28902 = get(t54980, NM(186), SITE(34552));
if (({ double t54983 = ({ Value t54981 = get(h4_28896, NM(121), SITE(34553)); Jmin(num(t54981), num(get(K_28895, NM(143), SITE(34554)))); }); (t54983 <= ({ Value t54982 = get(h4_28896, NM(120), SITE(34555)); Jmax(num(t54982), num(get(K_28895, NM(142), SITE(34556)))); })); })) {
return undefined;
}
if (equal(get(h4_28896, NM(56), SITE(34557)), TX(1464))) {
{
(void)({ const Value t54984 = c2_28897; invoke(t54984, NM(31), SITE(34558), nullptr, uint32_t(0)); });
for (Walk t54985(get(K_28895, NM(212), SITE(34559))); t54985.next();) { Value q2_28903 = t54985.now();
{
if ((((!equal(get(q2_28903, NM(56), SITE(34560)), TX(40)) && !equal(get(q2_28903, NM(56), SITE(34561)), TX(41))) || ({ Value t54986 = get(q2_28903, NM(77), SITE(34562)); less(t54986, get(h4_28896, NM(120), SITE(34563)), 0); })) || ({ Value t54987 = get(q2_28903, NM(77), SITE(34564)); less(t54987, get(h4_28896, NM(121), SITE(34565)), 1); }))) {
continue;
}
double R4_28904 = 222.0; double n3_28905 = 74.0;
if ((({ Value t54988 = add(get(q2_28903, NM(77), SITE(34566)), Value(R4_28904)); less(t54988, get(K_28895, NM(142), SITE(34567)), 0); }) || ({ double t54989 = (num(get(q2_28903, NM(77), SITE(34568))) - R4_28904); less(Value(t54989), get(K_28895, NM(143), SITE(34569)), 1); }))) {
continue;
}
(void)({ const Value t54990 = c2_28897; invoke(t54990, NM(174), SITE(34570), nullptr, uint32_t(0)); });
(void)({ const Value t54991 = c2_28897; ({ const Value t54992[] = {Value((num(get(get(K_28895, NM(107), SITE(34571)), NM(7), SITE(34572))) - 40.0)), Value((num(get(get(K_28895, NM(107), SITE(34573)), NM(8), SITE(34574))) - 40.0)), Value((({ Value t54993 = get(K_28895, NM(315), SITE(34575)); (num(t54993) - num(get(get(K_28895, NM(107), SITE(34576)), NM(7), SITE(34577)))); }) + 80.0)), Value(((num(bot_28901) - num(get(get(K_28895, NM(107), SITE(34578)), NM(8), SITE(34579)))) + 80.0))}; invoke(t54991, NM(229), SITE(34580), t54992, uint32_t(4)); }); });
(void)({ const Value t54994 = c2_28897; ({ const Value t54995[] = {({ const Value t54996[] = {Value((num(get(q2_28903, NM(77), SITE(34581))) - R4_28904)), Value(28.2)}; call(PX_28898, undefined, t54996, uint32_t(2)); }), ({ const Value t54997[] = {({ const Value t54998 = world_28900; ({ const Value t54999[] = {Value((num(get(q2_28903, NM(77), SITE(34582))) - R4_28904))}; invoke(t54998, NM(40), SITE(34583), t54999, uint32_t(1)); }); }), Value(28.2)}; call(PY_28899, undefined, t54997, uint32_t(2)); })}; invoke(t54994, NM(181), SITE(34584), t54995, uint32_t(2)); }); });
{ double i_28909 = 0.0;
for (; (i_28909 <= n3_28905); (i_28909 = (i_28909 + 1.0))) {
(void)f3301(Value(({ double t55001 = (num(get(q2_28903, NM(77), SITE(34585))) - R4_28904); (t55001 + (((2.0 * R4_28904) * i_28909) / n3_28905)); })), 28.2, c2_28897, PX_28898, PY_28899, world_28900);
} }
{ double i_28910 = n3_28905;
for (; (i_28910 >= 0.0); (i_28910 = (i_28910 - 1.0))) {
{
double d_28911 = ((-R4_28904) + (((2.0 * R4_28904) * i_28910) / n3_28905));
(void)({ Value t55004 = add(get(q2_28903, NM(77), SITE(34586)), Value(d_28911)); f3301(t55004, Jmin(28.2, num(({ const Value t55003[] = {Value(d_28911)}; call(G.tarmac_1169, undefined, t55003, uint32_t(1)); }))), c2_28897, PX_28898, PY_28899, world_28900); });
}
} }
(void)({ const Value t55005 = c2_28897; invoke(t55005, NM(179), SITE(34587), nullptr, uint32_t(0)); });
(void)({ const Value t55006 = c2_28897; ({ const Value t55007[] = {TX(230)}; invoke(t55006, NM(305), SITE(34588), t55007, uint32_t(1)); }); });
}
}
}
}
{
double a2_28912 = ({ Value t55008 = get(h4_28896, NM(120), SITE(34589)); Jmax(num(t55008), num(get(K_28895, NM(142), SITE(34590)))); }); double b_28913 = ({ Value t55009 = get(h4_28896, NM(121), SITE(34591)); Jmin(num(t55009), num(get(K_28895, NM(143), SITE(34592)))); });
if ((b_28913 <= a2_28912)) {
return undefined;
}
double zb_28914 = ({ double t55011 = Jmax(4.0, ({ double t55010 = (4.6 * num(get(K_28895, NM(196), SITE(34593)))); (t55010 / Jmax(1.0, (num(bot_28901) - num(get(K_28895, NM(642), SITE(34594)))))); })); (t55011 - num(get(K_28895, NM(300), SITE(34595)))); }); Value col_28915 = ({ Value t55012 = made(SHAPE(518), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t55012, get(h4_28896, NM(56), SITE(34596))); }); double n3_28916 = Jmax(2.0, std::ceil(((b_28913 - a2_28912) / 8.0)));
(void)({ const Value t55013 = c2_28897; invoke(t55013, NM(174), SITE(34597), nullptr, uint32_t(0)); });
{ double i_28918 = 0.0;
for (; (i_28918 <= n3_28916); (i_28918 = (i_28918 + 1.0))) {
{
Value X_28919 = ({ const Value t55015[] = {Value(a2_28912), Value(b_28913), Value((i_28918 / n3_28916))}; call(G.mix3_225, undefined, t55015, uint32_t(3)); });
(void)({ const Value t55016 = c2_28897; ({ const Value t55017[] = {({ const Value t55018[] = {X_28919, Value(28.1)}; call(PX_28898, undefined, t55018, uint32_t(2)); }), ({ const Value t55019[] = {add(({ const Value t55020 = world_28900; ({ const Value t55021[] = {X_28919}; invoke(t55020, NM(40), SITE(34598), t55021, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_28899, undefined, t55019, uint32_t(2)); })}; invoke(t55016, NM(180), SITE(34599), t55017, uint32_t(2)); }); });
}
} }
(void)({ const Value t55022 = c2_28897; ({ const Value t55023[] = {({ const Value t55024[] = {Value(b_28913), Value(zb_28914)}; call(PX_28898, undefined, t55024, uint32_t(2)); }), add(bot_28901, Value(2.0))}; invoke(t55022, NM(180), SITE(34600), t55023, uint32_t(2)); }); });
(void)({ const Value t55025 = c2_28897; ({ const Value t55026[] = {({ const Value t55027[] = {Value(a2_28912), Value(zb_28914)}; call(PX_28898, undefined, t55027, uint32_t(2)); }), add(bot_28901, Value(2.0))}; invoke(t55025, NM(180), SITE(34601), t55026, uint32_t(2)); }); });
(void)({ const Value t55028 = c2_28897; invoke(t55028, NM(179), SITE(34602), nullptr, uint32_t(0)); });
(void)({ const Value t55035 = ({ const Value t55029 = K_28895; ({ const Value t55030[] = {({ const Value t55031 = K_28895; ({ const Value t55032[] = {({ const Value t55033 = L3_28902; ({ const Value t55034[] = {col_28915}; invoke(t55033, NM(282), SITE(34603), t55034, uint32_t(1)); }); }), get(L3_28902, NM(78), SITE(34604)), Value(0.12)}; invoke(t55031, NM(249), SITE(34605), t55032, uint32_t(3)); }); })}; invoke(t55029, NM(248), SITE(34606), t55030, uint32_t(1)); }); }); set(c2_28897, NM(25), t55035, SITE(34607)); t55035; });
(void)({ const Value t55036 = c2_28897; invoke(t55036, NM(176), SITE(34608), nullptr, uint32_t(0)); });
(void)({ const Value t55037 = c2_28897; invoke(t55037, NM(31), SITE(34609), nullptr, uint32_t(0)); });
(void)({ const Value t55038 = c2_28897; invoke(t55038, NM(305), SITE(34610), nullptr, uint32_t(0)); });
for (Walk t55039(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t55041 = made(SHAPE(518), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t55041, get(h4_28896, NM(56), SITE(34611))); })})})); t55039.next();) { const Value t55040 = listOf(t55039.now()); Value z0_28920 = element(t55040, 0.0); Value z1_28921 = element(t55040, 1.0); Value q2_28922 = element(t55040, 2.0);
{
if (less(add(z1_28921, get(K_28895, NM(300), SITE(34612))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t55042 = c2_28897; invoke(t55042, NM(174), SITE(34613), nullptr, uint32_t(0)); });
(void)({ const Value t55043 = c2_28897; ({ const Value t55044[] = {({ const Value t55045[] = {Value(a2_28912), z0_28920}; call(PX_28898, undefined, t55045, uint32_t(2)); }), ({ const Value t55046[] = {({ const Value t55047 = world_28900; ({ const Value t55048[] = {Value(a2_28912)}; invoke(t55047, NM(40), SITE(34614), t55048, uint32_t(1)); }); }), z0_28920}; call(PY_28899, undefined, t55046, uint32_t(2)); })}; invoke(t55043, NM(181), SITE(34615), t55044, uint32_t(2)); }); });
{ double i_28923 = 1.0;
for (; (i_28923 <= n3_28916); (i_28923 = (i_28923 + 1.0))) {
{
Value X_28924 = ({ const Value t55050[] = {Value(a2_28912), Value(b_28913), Value((i_28923 / n3_28916))}; call(G.mix3_225, undefined, t55050, uint32_t(3)); });
(void)({ const Value t55051 = c2_28897; ({ const Value t55052[] = {({ const Value t55053[] = {X_28924, z0_28920}; call(PX_28898, undefined, t55053, uint32_t(2)); }), ({ const Value t55054[] = {({ const Value t55055 = world_28900; ({ const Value t55056[] = {X_28924}; invoke(t55055, NM(40), SITE(34616), t55056, uint32_t(1)); }); }), z0_28920}; call(PY_28899, undefined, t55054, uint32_t(2)); })}; invoke(t55051, NM(180), SITE(34617), t55052, uint32_t(2)); }); });
}
} }
{ double i_28925 = n3_28916;
for (; (i_28925 >= 0.0); (i_28925 = (i_28925 - 1.0))) {
{
Value X_28926 = ({ const Value t55058[] = {Value(a2_28912), Value(b_28913), Value((i_28925 / n3_28916))}; call(G.mix3_225, undefined, t55058, uint32_t(3)); });
(void)({ const Value t55059 = c2_28897; ({ const Value t55060[] = {({ const Value t55061[] = {X_28926, z1_28921}; call(PX_28898, undefined, t55061, uint32_t(2)); }), ({ const Value t55062[] = {({ const Value t55063 = world_28900; ({ const Value t55064[] = {X_28926}; invoke(t55063, NM(40), SITE(34618), t55064, uint32_t(1)); }); }), z1_28921}; call(PY_28899, undefined, t55062, uint32_t(2)); })}; invoke(t55059, NM(180), SITE(34619), t55060, uint32_t(2)); }); });
}
} }
(void)({ const Value t55065 = c2_28897; invoke(t55065, NM(179), SITE(34620), nullptr, uint32_t(0)); });
(void)({ const Value t55072 = ({ const Value t55066 = K_28895; ({ const Value t55067[] = {({ const Value t55068 = K_28895; ({ const Value t55069[] = {({ const Value t55070 = L3_28902; ({ const Value t55071[] = {q2_28922}; invoke(t55070, NM(282), SITE(34621), t55071, uint32_t(1)); }); }), get(L3_28902, NM(78), SITE(34622)), Value(0.14)}; invoke(t55068, NM(249), SITE(34623), t55069, uint32_t(3)); }); })}; invoke(t55066, NM(248), SITE(34624), t55067, uint32_t(1)); }); }); set(c2_28897, NM(25), t55072, SITE(34625)); t55072; });
(void)({ const Value t55073 = c2_28897; invoke(t55073, NM(176), SITE(34626), nullptr, uint32_t(0)); });
}
}
double calm2_28917 = (1.0 - num(({ const Value t55074[] = {Value((num(get(K_28895, NM(387), SITE(34627))) / 1.1))}; call(G.clamp4_224, undefined, t55074, uint32_t(1)); })));
if ((calm2_28917 > 0.04)) {
{
(void)({ const Value t55075 = c2_28897; invoke(t55075, NM(174), SITE(34628), nullptr, uint32_t(0)); });
{ double X_28927 = (std::ceil((a2_28912 / 3.0)) * 3.0);
for (; (X_28927 < b_28913); (void)(X_28927 = (X_28927 + 3.0))) {
{
(void)({ const Value t55077 = c2_28897; ({ const Value t55078[] = {({ const Value t55079[] = {Value(X_28927), Value(28.0)}; call(PX_28898, undefined, t55079, uint32_t(2)); }), ({ const Value t55080[] = {({ const Value t55081 = world_28900; ({ const Value t55082[] = {Value(X_28927)}; invoke(t55081, NM(40), SITE(34629), t55082, uint32_t(1)); }); }), Value(28.0)}; call(PY_28899, undefined, t55080, uint32_t(2)); })}; invoke(t55077, NM(181), SITE(34630), t55078, uint32_t(2)); }); });
(void)({ const Value t55083 = c2_28897; ({ const Value t55084[] = {({ const Value t55085[] = {Value(X_28927), Value(24.7)}; call(PX_28898, undefined, t55085, uint32_t(2)); }), ({ const Value t55086[] = {({ const Value t55087 = world_28900; ({ const Value t55088[] = {Value(X_28927)}; invoke(t55087, NM(40), SITE(34631), t55088, uint32_t(1)); }); }), Value(24.7)}; call(PY_28899, undefined, t55086, uint32_t(2)); })}; invoke(t55083, NM(180), SITE(34632), t55084, uint32_t(2)); }); });
}
} }
(void)({ const Value t55091 = ({ const Value t55089 = K_28895; ({ const Value t55090[] = {get(K_28895, NM(48), SITE(34633)), Value((0.2 * calm2_28917))}; invoke(t55089, NM(248), SITE(34634), t55090, uint32_t(2)); }); }); set(c2_28897, NM(173), t55091, SITE(34635)); t55091; });
(void)({ const double t55092 = 0.8; set(c2_28897, NM(177), Value(t55092), SITE(34636)); t55092; });
(void)({ const Value t55093 = c2_28897; invoke(t55093, NM(178), SITE(34637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55094 = c2_28897; invoke(t55094, NM(38), SITE(34638), nullptr, uint32_t(0)); });
}
if (equal(get(h4_28896, NM(56), SITE(34639)), TX(1464))) {
(void)({ const Value t55095 = c2_28897; invoke(t55095, NM(38), SITE(34640), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 95613
Value w3451(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30053 = c.fn->held_()[0]; const Value o_30054 = c.fn->held_()[1];  Value c2_30063 = c[0]; Value dim15_30064 = c[1]; 
Value lw_30065 = get(c2_30063, NM(177), SITE(36117));
for (Walk t57432(listed({Value((-1.14)), Value(1.14)})); t57432.next();) { Value x_30066 = t57432.now();
{
(void)({ const Value t57433 = c2_30063; invoke(t57433, NM(174), SITE(36118), nullptr, uint32_t(0)); });
(void)({ const Value t57434 = c2_30063; ({ const Value t57435[] = {x_30066, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3082)}; invoke(t57434, NM(190), SITE(36119), t57435, uint32_t(5)); }); });
(void)({ const Value t57438 = ({ const Value t57436 = K_30053; ({ const Value t57437[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t57436, NM(248), SITE(36120), t57437, uint32_t(2)); }); }); set(c2_30063, NM(25), t57438, SITE(36121)); t57438; });
(void)({ const Value t57439 = c2_30063; invoke(t57439, NM(176), SITE(36122), nullptr, uint32_t(0)); });
(void)({ const Value t57441 = ({ const Value t57440[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_30064, undefined, t57440, uint32_t(1)); }); set(c2_30063, NM(173), t57441, SITE(36123)); t57441; });
(void)({ const double t57442 = 0.09; set(c2_30063, NM(177), Value(t57442), SITE(36124)); t57442; });
(void)({ const Value t57443 = c2_30063; invoke(t57443, NM(178), SITE(36125), nullptr, uint32_t(0)); });
(void)({ const double t57444 = Jmax(0.025, num(lw_30065)); set(c2_30063, NM(177), Value(t57444), SITE(36126)); t57444; });
(void)({ const Value t57445 = c2_30063; invoke(t57445, NM(174), SITE(36127), nullptr, uint32_t(0)); });
{ double e_30067 = 0.0;
for (; (e_30067 < 8.0); (e_30067 = (e_30067 + 1.0))) {
{
double a2_30068 = ({ double t57449 = ({ double t57447 = (e_30067 / 8.0); (t57447 * G.TAU53_3082); }); (t57449 - (num(({ const Value t57448 = get(o_30054, NM(553), SITE(36128)); truthy(t57448) ? t57448 : Value(0.0); })) / 0.41)); });
(void)({ const Value t57450 = c2_30063; ({ const Value t57451[] = {add(x_30066, Value((0.1 * std::cos(a2_30068)))), Value((0.41 + (0.1 * std::sin(a2_30068))))}; invoke(t57450, NM(181), SITE(36129), t57451, uint32_t(2)); }); });
(void)({ const Value t57452 = c2_30063; ({ const Value t57453[] = {add(x_30066, Value((0.33 * std::cos(a2_30068)))), Value((0.41 + (0.33 * std::sin(a2_30068))))}; invoke(t57452, NM(180), SITE(36130), t57453, uint32_t(2)); }); });
}
} }
(void)({ const Value t57454 = c2_30063; invoke(t57454, NM(178), SITE(36131), nullptr, uint32_t(0)); });
(void)({ const Value t57455 = c2_30063; invoke(t57455, NM(174), SITE(36132), nullptr, uint32_t(0)); });
(void)({ const Value t57456 = c2_30063; ({ const Value t57457[] = {x_30066, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3082)}; invoke(t57456, NM(190), SITE(36133), t57457, uint32_t(5)); }); });
(void)({ const Value t57459 = ({ const Value t57458[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_30064, undefined, t57458, uint32_t(1)); }); set(c2_30063, NM(25), t57459, SITE(36134)); t57459; });
(void)({ const Value t57460 = c2_30063; invoke(t57460, NM(176), SITE(36135), nullptr, uint32_t(0)); });
}
}
(void)({ const double t57461 = (num(lw_30065) * 0.9); set(c2_30063, NM(177), Value(t57461), SITE(36136)); t57461; });
(void)({ const Value t57464 = ({ const Value t57462 = K_30053; ({ const Value t57463[] = {get(K_30053, NM(48), SITE(36137)), Value(0.85)}; invoke(t57462, NM(248), SITE(36138), t57463, uint32_t(2)); }); }); set(c2_30063, NM(173), t57464, SITE(36139)); t57464; });
(void)({ const Value t57466 = ({ const Value t57465[] = {G.GOLD3_3092}; call(dim15_30064, undefined, t57465, uint32_t(1)); }); set(c2_30063, NM(25), t57466, SITE(36140)); t57466; });
(void)({ const Value t57467 = c2_30063; invoke(t57467, NM(174), SITE(36141), nullptr, uint32_t(0)); });
(void)({ const Value t57468 = c2_30063; ({ const Value t57469[] = {Value((-1.52)), Value(2.62)}; invoke(t57468, NM(181), SITE(36142), t57469, uint32_t(2)); }); });
(void)({ const Value t57470 = c2_30063; ({ const Value t57471[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t57470, NM(227), SITE(36143), t57471, uint32_t(4)); }); });
(void)({ const Value t57472 = c2_30063; invoke(t57472, NM(179), SITE(36144), nullptr, uint32_t(0)); });
(void)({ const Value t57473 = c2_30063; invoke(t57473, NM(176), SITE(36145), nullptr, uint32_t(0)); });
(void)({ const Value t57474 = c2_30063; invoke(t57474, NM(178), SITE(36146), nullptr, uint32_t(0)); });
(void)({ const Value t57475 = c2_30063; invoke(t57475, NM(174), SITE(36147), nullptr, uint32_t(0)); });
(void)({ const Value t57476 = c2_30063; ({ const Value t57477[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t57476, NM(229), SITE(36148), t57477, uint32_t(4)); }); });
(void)({ const Value t57479 = ({ const Value t57478[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_30064, undefined, t57478, uint32_t(1)); }); set(c2_30063, NM(25), t57479, SITE(36149)); t57479; });
(void)({ const Value t57480 = c2_30063; invoke(t57480, NM(176), SITE(36150), nullptr, uint32_t(0)); });
(void)({ const Value t57481 = c2_30063; invoke(t57481, NM(178), SITE(36151), nullptr, uint32_t(0)); });
return undefined;
}
// yc 97831
Value f3547(double a2_30838, double T5_30832) { Globals& G = *now_; 
double q2_30839 = std::fabs(a2_30838);
return ((q2_30839 < T5_30832) ? Value((58.0 + (66.0 * Jpow((q2_30839 / T5_30832), 2.0)))) : ({ const Value t59073[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_30839 - T5_30832) / 114.0), 0.8))}; call(G.mix3_225, undefined, t59073, uint32_t(3)); }));
}
// plazaCell 98497
Value f3618(Value K_31300, Value P15_31301, Value r_31302, Value i_31303, Value G17_31304, Value X_31305, Value l_31306) { Globals& G = *now_; 
double n3_31307 = ((std::fabs(num(i_31303)) * 4.0) + 11.0); Value f3_31308 = ({ const Value t60341[] = {K_31300}; call(G.near6_2426, undefined, t60341, uint32_t(1)); }); Value u_31309 = ({ const Value t60342[] = {Value(1.0)}; call(r_31302, undefined, t60342, uint32_t(1)); });
if (less(u_31309, Value(0.56), 0)) {
{
(void)({ const Value t60343[] = {K_31300, P15_31301, Value(0.4), Value(({ double t60345 = (num(G17_31304) - 3.0); (t60345 - (6.0 * num(({ const Value t60344[] = {Value(2.0)}; call(r_31302, undefined, t60344, uint32_t(1)); })))); })), Value(n3_31307), X_31305, Value((6.0 + double(i32((num(({ const Value t60346[] = {Value(3.0)}; call(r_31302, undefined, t60346, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3239, undefined, t60343, uint32_t(7)); });
return undefined;
}
}
if (less(u_31309, Value(0.72), 0)) {
{
(void)({ const Value t60347[] = {K_31300, X_31305, G17_31304, Value(function(w3619, "", 0, {K_31300, P15_31301, G17_31304, Value(n3_31307), X_31305, r_31302}, 2)), Value(function(w3620, "", 0, {K_31300, P15_31301, G17_31304, Value(n3_31307), X_31305, r_31302}, 2))}; call(G.pair_3241, undefined, t60347, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t60348 = P15_31301; ({ const Value t60349[] = {Value(0.0), Value(0.0), G17_31304, Value(0.35), ({ const Value t60350[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_31308, undefined, t60350, uint32_t(1)); })}; invoke(t60348, NM(107), SITE(37628), t60349, uint32_t(5)); }); });
{ double e_31310 = 0.0;
for (; (e_31310 < 4.0); (e_31310 = (e_31310 + 1.0))) {
(void)({ const Value t60352[] = {K_31300, P15_31301, Value((3.0 + ((e_31310 * num(G17_31304)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t60353[] = {Value(n3_31307), Value(e_31310)}; call(G.hash_228, undefined, t60353, uint32_t(2)); }))))), (truthy(double(i32(e_31310) & i32(1.0))) ? TX(2302) : TX(2303)), ({ const Value t60354[] = {Value((n3_31307 + e_31310)), Value(6.0)}; call(G.mod2_3213, undefined, t60354, uint32_t(2)); })}; call(G.grow2_3200, undefined, t60352, uint32_t(6)); });
} }
if (less(u_31309, Value(0.86), 0)) {
{
(void)({ const Value t60355 = P15_31301; ({ const Value t60356[] = {listed({listed({Value((num(G17_31304) * 0.4)), Value(0.35)}), listed({Value((num(G17_31304) * 0.44)), Value(4.8)}), listed({Value((num(G17_31304) * 0.5)), Value(5.4)}), listed({Value((num(G17_31304) * 0.53)), Value(3.0)}), listed({Value((num(G17_31304) * 0.6)), Value(4.0)}), listed({Value((num(G17_31304) * 0.56)), Value(0.35)})}), ({ const Value t60357[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_31308, undefined, t60357, uint32_t(1)); })}; invoke(t60355, NM(260), SITE(37629), t60356, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t60358 = P15_31301; ({ const Value t60359[] = {Value((num(G17_31304) * 0.3)), Value(0.35), Value((num(G17_31304) * 0.4)), Value(0.5), ({ const Value t60360[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_31308, undefined, t60360, uint32_t(1)); })}; invoke(t60358, NM(107), SITE(37630), t60359, uint32_t(5)); }); });
{ double e_31311 = 0.0;
for (; (e_31311 < 7.0); (e_31311 = (e_31311 + 1.0))) {
{
double x_31312 = (num(G17_31304) * (0.33 + (0.055 * e_31311))); double k_31313 = (1.4 + (1.1 * Jpow(std::sin(({ double t60362 = (num(get(K_31300, NM(148), SITE(37631))) * 0.7); (t60362 + (e_31311 * 0.9)); })), 2.0)));
(void)({ const Value t60363 = P15_31301; ({ const Value t60364[] = {listed({listed({listed({Value(x_31312), Value(0.8)}), listed({Value(x_31312), Value((0.8 + k_31313))})})}), ({ const Value t60365 = K_31300; ({ const Value t60366[] = {({ const Value t60367 = K_31300; ({ const Value t60368[] = {get(get(K_31300, NM(186), SITE(37632)), NM(289), SITE(37633)), G.WHITE24_3139, Value(0.6)}; invoke(t60367, NM(249), SITE(37634), t60368, uint32_t(3)); }); }), Value(0.7)}; invoke(t60365, NM(248), SITE(37635), t60366, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_31301, NM(250), SITE(37636))))))}; invoke(t60363, NM(261), SITE(37637), t60364, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3618(const Call& c) { (void)c;  return Value(f3618(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// dress5 101928
Value f3743(Value K_32274, Value o_32275, Value z_32276, Value H6_32277) { Globals& G = *now_; 
if (!truthy(({ const Value t63066 = G.DRESSED3_3331; ({ const Value t63067[] = {get(o_32275, NM(158), SITE(38977))}; invoke(t63066, NM(57), SITE(38978), t63067, uint32_t(1)); }); }))) {
return undefined;
}
Value x_32278 = ({ const Value t63068 = K_32274; ({ const Value t63069[] = {get(o_32275, NM(77), SITE(38979)), z_32276}; invoke(t63068, NM(311), SITE(38980), t63069, uint32_t(2)); }); }); double m3_32279 = ({ Value t63070 = get(K_32274, NM(196), SITE(38981)); (num(t63070) / num(add(z_32276, get(K_32274, NM(300), SITE(38982))))); }); Value y_32280 = ({ const Value t63071 = K_32274; ({ const Value t63072[] = {({ const Value t63073[] = {get(o_32275, NM(77), SITE(38983))}; call(H6_32277, undefined, t63073, uint32_t(1)); }), z_32276}; invoke(t63071, NM(312), SITE(38984), t63072, uint32_t(2)); }); }); const Value t63074 = K_32274; needObject(t63074); Value c2_32281 = get(t63074, NM(154), SITE(38985)); Value L3_32282 = get(t63074, NM(186), SITE(38986)); Value time_32283 = get(t63074, NM(148), SITE(38987));
if (((less(x_32278, Value((num(get(get(K_32274, NM(107), SITE(38988)), NM(7), SITE(38989))) - (9.0 * m3_32279))), 0) || less(x_32278, add(get(K_32274, NM(315), SITE(38990)), Value((9.0 * m3_32279))), 1)) || (m3_32279 < 4.0))) {
return undefined;
}
double id_32284 = double(i32(std::fabs(num(({ const Value t63075 = get(o_32275, NM(49), SITE(38991)); !t63075.none() ? t63075 : Value(Jround(num(get(o_32275, NM(77), SITE(38992))))); })))) | i32(0.0));
(void)({ const Value t63076 = c2_32281; invoke(t63076, NM(31), SITE(38993), nullptr, uint32_t(0)); });
(void)({ const Value t63077 = c2_32281; ({ const Value t63078[] = {x_32278, y_32280}; invoke(t63077, NM(195), SITE(38994), t63078, uint32_t(2)); }); });
(void)({ const Value t63079 = c2_32281; ({ const Value t63080[] = {Value((-std::atan((({ Value t63083 = ({ const Value t63081[] = {add(get(o_32275, NM(77), SITE(38995)), Value(1.0))}; call(H6_32277, undefined, t63081, uint32_t(1)); }); (num(t63083) - num(({ const Value t63082[] = {Value((num(get(o_32275, NM(77), SITE(38996))) - 1.0))}; call(H6_32277, undefined, t63082, uint32_t(1)); }))); }) / 2.0))))}; invoke(t63079, NM(583), SITE(38997), t63080, uint32_t(1)); }); });
Value P15_32286 = ({ const Value t63084[] = {K_32274, Value(0.0), Value(0.0), Value(m3_32279), ({ const Value t63085 = K_32274; ({ const Value t63086[] = {get(K_32274, NM(48), SITE(38998)), Value(0.7)}; invoke(t63085, NM(248), SITE(38999), t63086, uint32_t(2)); }); }), get(o_32275, NM(139), SITE(39000))}; call(G.pen6_3150, undefined, t63084, uint32_t(6)); }); Value on13_32288 = (truthy(get(o_32275, NM(879), SITE(39001))) ? Value(0.0) : ({ const Value t63087[] = {K_32274}; call(G.eve3_3159, undefined, t63087, uint32_t(1)); }));
(void)({ const double t63088 = 0.8; set(c2_32281, NM(177), Value(t63088), SITE(39002)); t63088; });
if (equal(get(o_32275, NM(158), SITE(39003)), TX(2351))) {
{
(void)({ const Value t63089 = P15_32286; ({ const Value t63090[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_32288, Value(0.05), 1) ? ({ const Value t63091 = K_32274; ({ const Value t63092[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_32288))))}; invoke(t63091, NM(248), SITE(39004), t63092, uint32_t(2)); }); }) : f3745(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_32274))}; invoke(t63089, NM(107), SITE(39005), t63090, uint32_t(5)); }); });
if (less(on13_32288, Value(0.1), 1)) {
(void)({ const Value t63093[] = {K_32274, ({ const Value t63094 = P15_32286; ({ const Value t63095[] = {Value(0.0)}; invoke(t63094, NM(108), SITE(39006), t63095, uint32_t(1)); }); }), ({ const Value t63096 = P15_32286; ({ const Value t63097[] = {Value(1.86)}; invoke(t63096, NM(256), SITE(39007), t63097, uint32_t(1)); }); }), Value((1.1 * m3_32279)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_32288)))}; call(G.glow3_2430, undefined, t63093, uint32_t(6)); });
}
(void)({ const Value t63098 = P15_32286; ({ const Value t63099[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63100 = K_32274; ({ const Value t63101[] = {(less(f3744(1.0, id_32284), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_32288))))}; invoke(t63100, NM(248), SITE(39008), t63101, uint32_t(2)); }); }), Value(false)}; invoke(t63098, NM(107), SITE(39009), t63099, uint32_t(6)); }); });
}
} else {
if (equal(get(o_32275, NM(158), SITE(39010)), TX(2403))) {
{
Value q2_32292 = element(G.LINER_3330, Jmod(id_32284, 4.0));
(void)({ const Value t63102 = P15_32286; ({ const Value t63103[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3745(q2_32292, MISSING, K_32274), Value(false)}; invoke(t63102, NM(107), SITE(39011), t63103, uint32_t(6)); }); });
(void)({ const Value t63104 = P15_32286; ({ const Value t63105[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3745(q2_32292, MISSING, K_32274), Value(false)}; invoke(t63104, NM(107), SITE(39012), t63105, uint32_t(6)); }); });
(void)({ const Value t63106 = P15_32286; ({ const Value t63107[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3745(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_32274)}; invoke(t63106, NM(107), SITE(39013), t63107, uint32_t(5)); }); });
(void)({ const Value t63108 = P15_32286; ({ const Value t63109[] = {add(element(listed({TX(2404), TX(2405), TX(2406), TX(2407), TX(2408)}), Jmod(id_32284, 5.0)), TX(2409)), Value((less(get(o_32275, NM(139), SITE(39014)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63110 = K_32274; ({ const Value t63111[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_32288))))}; invoke(t63110, NM(248), SITE(39015), t63111, uint32_t(2)); }); })}; invoke(t63108, NM(37), SITE(39016), t63109, uint32_t(5)); }); });
if (less(on13_32288, Value(0.05), 1)) {
{
Value lit7_32293 = ({ const Value t63112 = K_32274; ({ const Value t63113[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_32288)))}; invoke(t63112, NM(248), SITE(39017), t63113, uint32_t(2)); }); });
for (Walk t63114(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63114.next();) { const Value t63115 = listOf(t63114.now()); Value a2_32294 = element(t63115, 0.0); Value b_32295 = element(t63115, 1.0);
(void)({ const Value t63116 = P15_32286; ({ const Value t63117[] = {a2_32294, Value(1.36), Value((num(b_32295) - num(a2_32294))), Value(1.04), lit7_32293, Value(false)}; invoke(t63116, NM(107), SITE(39018), t63117, uint32_t(6)); }); });
}
for (Walk t63118(listed({Value((-0.28)), Value(0.37)})); t63118.next();) { Value a2_32296 = t63118.now();
(void)({ const Value t63119 = P15_32286; ({ const Value t63120[] = {a2_32296, Value(0.56), Value(0.57), Value(1.94), lit7_32293, Value(false)}; invoke(t63119, NM(107), SITE(39019), t63120, uint32_t(6)); }); });
}
{ double e_32297 = 0.0;
for (; (e_32297 < 6.0); (e_32297 = (e_32297 + 1.0))) {
if (less(f3744((10.0 + e_32297), id_32284), Value(0.7), 0)) {
{
Value x2_32298 = ({ Value t63122 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63122, e_32297); }); Value q3_32299 = ({ const Value t63123 = K_32274; ({ const Value t63124[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_32288)))}; invoke(t63123, NM(248), SITE(39020), t63124, uint32_t(2)); }); });
(void)({ const Value t63125 = P15_32286; ({ const Value t63126[] = {x2_32298, Value(1.84), Value(0.13), q3_32299, Value(false)}; invoke(t63125, NM(246), SITE(39021), t63126, uint32_t(5)); }); });
(void)({ const Value t63127 = P15_32286; ({ const Value t63128[] = {listed({listed({Value((num(x2_32298) - 0.24)), Value(1.36)}), listed({Value((num(x2_32298) - 0.17)), Value(1.68)}), listed({add(x2_32298, Value(0.17)), Value(1.68)}), listed({add(x2_32298, Value(0.24)), Value(1.36)})}), q3_32299, Value(false)}; invoke(t63127, NM(260), SITE(39022), t63128, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_32275, NM(158), SITE(39023)), TX(2410))) {
{
Value q2_32300 = element(G.LINER_3330, Jmod(id_32284, 5.0));
(void)({ const Value t63129 = P15_32286; ({ const Value t63130[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3745(q2_32300, MISSING, K_32274), Value(false)}; invoke(t63129, NM(107), SITE(39024), t63130, uint32_t(6)); }); });
(void)({ const Value t63131 = P15_32286; ({ const Value t63132[] = {element(listed({TX(2411), TX(2412), TX(2413), TX(2414), TX(2415)}), Jmod(id_32284, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3745(G.WHITE24_3139, 0.05, K_32274)}; invoke(t63131, NM(37), SITE(39025), t63132, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_32275, NM(158), SITE(39026)), TX(2294)) || equal(get(o_32275, NM(158), SITE(39027)), TX(2298))) || equal(get(o_32275, NM(158), SITE(39028)), TX(2388)))) {
{
if ((m3_32279 > 7.0)) {
(void)({ const Value t63133 = P15_32286; ({ const Value t63134[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3745(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_32274), Value(false)}; invoke(t63133, NM(107), SITE(39029), t63134, uint32_t(6)); }); });
}
if (((equal(get(o_32275, NM(158), SITE(39030)), TX(2388)) && !truthy(get(o_32275, NM(569), SITE(39031)))) && less(f3744(1.0, id_32284), Value(0.62), 0))) {
{
Value u_32301 = f3744(2.0, id_32284);
if (less(u_32301, Value(0.3), 0)) {
{
{ double e_32302 = 0.0;
for (; (e_32302 < 4.0); (e_32302 = (e_32302 + 1.0))) {
(void)({ const Value t63136 = P15_32286; ({ const Value t63137[] = {Value(((-1.6) + (e_32302 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63138[] = {Value(id_32284), Value(e_32302)}; call(G.hash_228, undefined, t63138, uint32_t(2)); }))))), f3745(({ Value t63139 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63139, Jmod(e_32302, 3.0)); }), MISSING, K_32274)}; invoke(t63136, NM(107), SITE(39032), t63137, uint32_t(5)); }); });
} }
}
} else {
if (less(u_32301, Value(0.55), 0)) {
{
(void)({ const Value t63140 = P15_32286; ({ const Value t63141[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3745(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_32274)}; invoke(t63140, NM(260), SITE(39033), t63141, uint32_t(2)); }); });
}
} else {
if (less(u_32301, Value(0.8), 0)) {
{
(void)({ const Value t63142 = P15_32286; ({ const Value t63143[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3745(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_32274), Value(1.3)}; invoke(t63142, NM(261), SITE(39034), t63143, uint32_t(3)); }); });
(void)({ const Value t63144 = P15_32286; ({ const Value t63145[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3745(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_32274)}; invoke(t63144, NM(107), SITE(39035), t63145, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63146 = P15_32286; ({ const Value t63147[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3745(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_32274)}; invoke(t63146, NM(107), SITE(39036), t63147, uint32_t(5)); }); });
(void)({ const Value t63148 = P15_32286; ({ const Value t63149[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63150 = K_32274; ({ const Value t63151[] = {G.BLACK20_3142, Value(0.3)}; invoke(t63150, NM(248), SITE(39037), t63151, uint32_t(2)); }); }), Value(0.7)}; invoke(t63148, NM(261), SITE(39038), t63149, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_32275, NM(158), SITE(39039)), TX(2416))) {
{
Value a2_32303 = ({ const Value t63152 = K_32274; ({ const Value t63153[] = {add(TX(2417), Value(Jmod(id_32284, 40.0))), Value(1.4)}; invoke(t63152, NM(380), SITE(39040), t63153, uint32_t(2)); }); });
(void)({ const Value t63154 = c2_32281; invoke(t63154, NM(174), SITE(39041), nullptr, uint32_t(0)); });
{ double e_32304 = 0.0;
for (; (e_32304 < 4.0); (e_32304 = (e_32304 + 1.0))) {
{
double u_32305 = Jmod((Jmod(num(add(a2_32303, Value((e_32304 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63156 = c2_32281; ({ const Value t63157[] = {({ const Value t63158 = P15_32286; ({ const Value t63159[] = {Value((((-3.4) + (u_32305 * 1.2)) + e_32304))}; invoke(t63158, NM(108), SITE(39042), t63159, uint32_t(1)); }); }), ({ const Value t63160 = P15_32286; ({ const Value t63161[] = {Value(1.6)}; invoke(t63160, NM(256), SITE(39043), t63161, uint32_t(1)); }); })}; invoke(t63156, NM(181), SITE(39044), t63157, uint32_t(2)); }); });
(void)({ const Value t63162 = c2_32281; ({ const Value t63163[] = {({ const Value t63164 = P15_32286; ({ const Value t63165[] = {Value((((-2.4) + u_32305) + e_32304))}; invoke(t63164, NM(108), SITE(39045), t63165, uint32_t(1)); }); }), ({ const Value t63166 = P15_32286; ({ const Value t63167[] = {Value(2.4)}; invoke(t63166, NM(256), SITE(39046), t63167, uint32_t(1)); }); }), ({ const Value t63168 = P15_32286; ({ const Value t63169[] = {Value((((-2.2) + (u_32305 * 1.2)) + e_32304))}; invoke(t63168, NM(108), SITE(39047), t63169, uint32_t(1)); }); }), ({ const Value t63170 = P15_32286; ({ const Value t63171[] = {Value(3.3)}; invoke(t63170, NM(256), SITE(39048), t63171, uint32_t(1)); }); })}; invoke(t63162, NM(227), SITE(39049), t63163, uint32_t(4)); }); });
}
} }
(void)({ const Value t63172 = f3745(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_32274); set(c2_32281, NM(173), t63172, SITE(39050)); t63172; });
(void)({ const double t63173 = 1.4; set(c2_32281, NM(177), Value(t63173), SITE(39051)); t63173; });
(void)({ const Value t63174 = c2_32281; invoke(t63174, NM(178), SITE(39052), nullptr, uint32_t(0)); });
}
} else {
{
Value pic3_32306 = element(G.BAND_3146, Jmod(id_32284, 7.0));
(void)({ const Value t63175 = P15_32286; ({ const Value t63176[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3745(({ const Value t63177 = K_32274; ({ const Value t63178[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic3_32306, Value(0.3)}; invoke(t63177, NM(249), SITE(39053), t63178, uint32_t(3)); }); }), 0.1, K_32274)}; invoke(t63175, NM(107), SITE(39054), t63176, uint32_t(5)); }); });
(void)({ const Value t63179 = P15_32286; ({ const Value t63180[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3745(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_32274), Value(false)}; invoke(t63179, NM(501), SITE(39055), t63180, uint32_t(3)); }); });
(void)({ const Value t63181 = P15_32286; ({ const Value t63182[] = {Value(1.7), Value(2.5), Value(0.56), f3745(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_32274), Value(false)}; invoke(t63181, NM(246), SITE(39056), t63182, uint32_t(5)); }); });
(void)({ const Value t63183 = P15_32286; ({ const Value t63184[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3745(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_32274), Value(false)}; invoke(t63183, NM(260), SITE(39057), t63184, uint32_t(3)); }); });
if (less(on13_32288, Value(0.05), 1)) {
{
Value cols2_32307 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_32308 = std::floor((num(time_32283) * 1.6));
for (Walk t63185(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63185.next();) { const Value t63186 = listOf(t63185.now()); Value yy_32309 = element(t63186, 0.0); Value a2_32310 = element(t63186, 1.0); Value b_32311 = element(t63186, 2.0); Value n3_32312 = element(t63186, 3.0); Value s2_32313 = element(t63186, 4.0);
(void)({ const Value t63187[] = {K_32274, P15_32286, ({ const Value t63188 = global(NM(169), SITE(39058)); ({ const Value t63189[] = {made(SHAPE(12), {n3_32312}), Value(function(w3746, "", 2, {a2_32310, b_32311, n3_32312, yy_32309}, 2))}; invoke(t63188, NM(125), SITE(39059), t63189, uint32_t(2)); }); }), element(cols2_32307, Jmod(num(add(s2_32313, Value(k_32308))), 4.0)), on13_32288, Value(1.3)}; call(G.lampRow_2484, undefined, t63187, uint32_t(6)); });
}
(void)({ const Value t63190 = c2_32281; invoke(t63190, NM(31), SITE(39060), nullptr, uint32_t(0)); });
(void)({ const Value t63191 = c2_32281; ({ const Value t63192[] = {Value(1.0), Value(0.22)}; invoke(t63191, NM(170), SITE(39061), t63192, uint32_t(2)); }); });
(void)({ const Value t63193[] = {K_32274, Value(0.0), Value(0.0), Value((7.0 * m3_32279)), element(cols2_32307, Jmod(k_32308, 4.0)), Value((0.5 * num(on13_32288)))}; call(G.glow3_2430, undefined, t63193, uint32_t(6)); });
(void)({ const Value t63194 = c2_32281; invoke(t63194, NM(38), SITE(39062), nullptr, uint32_t(0)); });
(void)({ const Value t63195[] = {K_32274, P15_32286, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols2_32307, Jmod((k_32308 + 2.0), 4.0)), Value(1.3), on13_32288}; call(G.tube4_2431, undefined, t63195, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63196 = c2_32281; invoke(t63196, NM(38), SITE(39063), nullptr, uint32_t(0)); });
return undefined;
}
Value w3743(const Call& c) { (void)c;  return Value(f3743(c[0], c[1], c[2], c[3])); }
// function 103559
Value w3752(const Call& c) { (void)c;   const double n3_32355 = num(c.fn->held_()[0]); const Value top3_32352 = c.fn->held_()[1];  Value __32364 = c[0]; Value i_32365 = c[1]; 
double v_32366 = 1000000000.0;
{ Value e_32367 = i_32365;
for (; ({ Value t63271 = e_32367; less(t63271, add(i_32365, Value(n3_32355)), 0); }); (e_32367 = Value((num(e_32367) + 1.0)))) {
(void)(v_32366 = ({ double t63273 = v_32366; Jmin(t63273, num(element(top3_32352, ({ Value t63272 = e_32367; Jmin(num(t63272), (num(lengthOf(top3_32352, SITE(39096))) - 1.0)); })))); }));
} }
return Value(v_32366);
}
// P15 104312
Value f3866(Value t_33323, double h4_33324, Value out10_33272) { 
return listed({get(t_33323, NM(7), SITE(39877)), Value((h4_33324 - num(get(out10_33272, NM(8), SITE(39878))))), get(t_33323, NM(133), SITE(39879))});
}
// function 104494
Value w3886(const Call& c) { (void)c;     Value l_33495 = c[0]; 
return ({ const Value t65049 = l_33495; ({ const Value t65050[] = {Value(function(w3887, "", 1, {}, 2))}; invoke(t65049, NM(16), SITE(40181), t65050, uint32_t(1)); }); });
}
// function 104670
Value w3953(const Call& c) { (void)c;   const Value o_33653 = c.fn->held_()[0];   
return get(o_33653, NM(477), SITE(40569));
}
// wall5 106053
Value f4033(Value p_34393, Value e_34394) { 
return (less(e_34394, Value(0.0), 0) ? Value(((-num(get(p_34393, NM(1688), SITE(41378)))) - 1.0)) : add(get(p_34393, NM(1689), SITE(41379)), Value(1.0)));
}
// function 109001
Value w4160(const Call& c) { (void)c;   const Value w_35178 = c.fn->held_()[0];  Value q2_35332 = c[0]; 
return listed({({ Value t67871 = element(q2_35332, 0.0); add(t67871, get(get(w_35178, NM(117), SITE(41770)), NM(77), SITE(41771))); }), Value((-num(element(q2_35332, 1.0))))});
}
// function 109111
Value w4169(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_35390 = c.fn->held_()[0]; const Value sd_35385 = c.fn->held_()[1]; const Value sc_35378 = c.fn->held_()[2]; const Value at15_35383 = c.fn->held_()[3];  Value p_35394 = c[0]; 
Value X_35395 = ({ Value t67954 = get(p_35394, NM(77), SITE(41817)); add(t67954, Value((less(side7_35390, Value(0.0), 1) ? G.OTHER2_3618 : 0.0))); }); double own9_35396 = std::fabs(num(({ const Value t67955[] = {p_35394, Value((num(side7_35390) * G.OUT3_3617))}; call(G.bow2_3389, undefined, t67955, uint32_t(2)); }))); Value wide4_35397 = ({ const Value t67956[] = {Value((1.25 - ((1.25 * own9_35396) * num((less(side7_35390, Value(0.0), 0) ? get(p_35394, NM(1756), SITE(41818)) : get(p_35394, NM(1405), SITE(41819))))))), Value(0.08), Value(1.0)}; call(G.clamp4_224, undefined, t67956, uint32_t(3)); }); Value e_35398 = ({ const Value t67957[] = {Value(G.OUT3_3617), Value(f4168(X_35395, sd_35385)), wide4_35397}; call(G.mix3_225, undefined, t67957, uint32_t(3)); }); double n3_35399 = (0.5 + ((f4163(sd_35385, X_35395) - 0.5) * num(wide4_35397))); Value x_35400 = ({ Value t67959 = ({ Value t67958 = get(p_35394, NM(7), SITE(41820)); add(t67958, Value(((num(get(p_35394, NM(154), SITE(41821))) * num(side7_35390)) * own9_35396))); }); add(t67959, get(sc_35378, NM(1757), SITE(41822))); }); Value z_35401 = ({ Value t67961 = ({ Value t67960 = get(p_35394, NM(133), SITE(41823)); add(t67960, Value(((num(get(p_35394, NM(140), SITE(41824))) * num(side7_35390)) * own9_35396))); }); add(t67961, get(sc_35378, NM(1758), SITE(41825))); }); Value q__35402 = f4166(sc_35378, x_35400, z_35401, get(p_35394, NM(77), SITE(41826)), own9_35396); Value here3_35403 = ({ const Value t67962[] = {get(q__35402, NM(120), SITE(41827)), Value(0.4), Value(0.6)}; call(G.ease_227, undefined, t67962, uint32_t(3)); }); double away3_35404 = (3400.0 * (1.0 - num(here3_35403))); Value free4_35405 = get(q__35402, NM(152), SITE(41828)); Value H6_35406 = get(q__35402, NM(197), SITE(41829)); double k_35407 = ((0.3 * num(get(q__35402, NM(250), SITE(41830)))) / 1150.0); double cap4_35408 = ({ double t67967 = (num(wide4_35397) * num(wide4_35397)); (t67967 * ({ double t67966 = (60.0 * num(({ const Value t67963[] = {({ const Value t67964[] = {sd_35385, Value(2004.0), Value((num(X_35395) / 900.0))}; call(G.noise_229, undefined, t67964, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t67963, uint32_t(3)); }))); (t67966 + (10.0 * num(({ const Value t67965[] = {sd_35385, Value(2005.0), Value((num(X_35395) / 170.0))}; call(G.noise_229, undefined, t67965, uint32_t(3)); })))); })); });
double up6_35409 = ({ double t67972 = (num(free4_35405) * num(({ const Value t67968[] = {here3_35403, Value(0.0), Value(0.1)}; call(G.ease_227, undefined, t67968, uint32_t(3)); }))); (t67972 * num(((away3_35404 > 1.0) ? ({ const Value t67969[] = {get(({ Value t67970 = add(x_35400, Value(((num(get(p_35394, NM(154), SITE(41831))) * num(side7_35390)) * away3_35404))); Value t67971 = add(z_35401, Value(((num(get(p_35394, NM(140), SITE(41832))) * num(side7_35390)) * away3_35404))); f4166(sc_35378, t67970, t67971, get(p_35394, NM(77), SITE(41833)), own9_35396); }), NM(250), SITE(41834)), Value(500.0), Value(900.0)}; call(G.ease_227, undefined, t67969, uint32_t(3)); }) : Value(1.0)))); });
double q2_35410 = (({ double t67976 = ((({ double t67973 = f4168(add(X_35395, Value(25.0)), sd_35385); (t67973 - f4168(Value((num(X_35395) - 25.0)), sd_35385)); }) * 0.6) * num(wide4_35397)); (t67976 - ({ double t67975 = (190.0 * num(wide4_35397)); (t67975 * ({ double t67974 = f4163(sd_35385, add(X_35395, Value(25.0))); (t67974 - f4163(sd_35385, Value((num(X_35395) - 25.0)))); })); })); }) * num(side7_35390)); double lit7_35411 = ((0.86 + ((0.3 * q2_35410) / (std::fabs(q2_35410) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_35399))))); Value more7_35412 = ({ Value t67978 = ({ const Value t67977[] = {Value(((num(e_35398) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_224, undefined, t67977, uint32_t(3)); }); add(t67978, Value((0.3 * (1.0 - num(here3_35403))))); });
return made(SHAPE(622), {Value(up6_35409), ({ const Value t67979 = G.BEDS_3624; ({ const Value t67980[] = {Value(function(w4170, "", 2, {Value(cap4_35408), wide4_35397, sd_35385, X_35395, e_35398, Value(n3_35399), sc_35378, at15_35383, p_35394, side7_35390, H6_35406, Value(k_35407), Value(up6_35409), Value(away3_35404), Value(lit7_35411), more7_35412}, 2))}; invoke(t67979, NM(16), SITE(41835), t67980, uint32_t(1)); }); })});
}
// depth 111323
Value f4225(Value s2_35950, Value H6_35951) { Globals& G = *now_; 
const Value t69040 = s2_35950; needObject(t69040); Value w_35952 = get(t69040, NM(4), SITE(42635)); Value h4_35953 = get(t69040, NM(197), SITE(42636)); Value r_35954 = get(t69040, NM(264), SITE(42637)); bool apex_35955 = (({ Value t69041 = get(s2_35950, NM(13), SITE(42638)); less(t69041, Value((0.3 * num(get(s2_35950, NM(468), SITE(42639))))), 0); }) && less(lengthOf(get(s2_35950, NM(236), SITE(42640)), SITE(42641)), Value(4.0), 1));
Value dome3_35956 = ({ const Value t69048 = ({ const Value t69045 = ({ const Value t69044 = ({ const Value t69042 = r_35954; !truthy(t69042) ? t69042 : get(r_35954, NM(15), SITE(42642)); }); !truthy(t69044) ? t69044 : Value(({ Value t69043 = get(r_35954, NM(197), SITE(42643)); less(t69043, Value((0.62 * num(get(r_35954, NM(4), SITE(42644))))), 0); })); }); !truthy(t69045) ? t69045 : Value(less(h4_35953, Value((1.4 * num(w_35952))), 1)); }); !truthy(t69048) ? t69048 : Value(({ Value t69047 = ({ const Value t69046[] = {Value((num(get(r_35954, NM(4), SITE(42645))) - num(w_35952)))}; call(G.abs10_3691, undefined, t69046, uint32_t(1)); }); less(t69047, Value((0.25 * num(w_35952))), 0); })); });
bool cone5_35957 = ((((((!truthy(r_35954) && !truthy(get(s2_35950, NM(1196), SITE(42646)))) && less(w_35952, Value(11.0), 0)) && less(h4_35953, Value((0.85 * num(w_35952))), 1)) && ({ Value t69049 = get(s2_35950, NM(13), SITE(42647)); less(t69049, Value((0.2 * num(w_35952))), 0); })) && less(lengthOf(get(s2_35950, NM(236), SITE(42648)), SITE(42649)), Value(9.0), 0)) && less(get(s2_35950, NM(176), SITE(42650)), Value(0.62), 0));
(void)({ const Value t69066 = (truthy(({ const Value t69065 = ({ const Value t69053 = ({ const Value t69051 = ({ const Value t69050 = get(s2_35950, NM(270), SITE(42651)); truthy(t69050) ? t69050 : dome3_35956; }); truthy(t69051) ? t69051 : Value(cone5_35957); }); truthy(t69053) ? t69053 : Value(((({ Value t69052 = get(H6_35951, NM(15), SITE(42652)); !equal(t69052, ({ 0.0; undefined; })); }) && less(h4_35953, get(H6_35951, NM(15), SITE(42653)), 3)) && less(w_35952, Value(200.0), 0))); }); truthy(t69065) ? t69065 : ({ const Value t69064 = ({ const Value t69062 = ({ const Value t69061 = ({ const Value t69055 = ({ const bool t69054 = !less(get(H6_35951, NM(15), SITE(42654)), h4_35953, 1); !t69054 ? Value(t69054) : get(s2_35950, NM(15), SITE(42655)); }); !truthy(t69055) ? t69055 : Value(!equal(get(s2_35950, NM(1767), SITE(42656)), TX(2460))); }); !truthy(t69061) ? t69061 : Value(({ Value t69060 = ({ const Value t69056[] = {Value(({ Value t69059 = ({ Value t69057 = get(s2_35950, NM(237), SITE(42657)); add(t69057, get(s2_35950, NM(238), SITE(42658))); }); (num(t69059) - (2.0 * num(({ const Value t69058[] = {get(s2_35950, NM(236), SITE(42659))}; call(G.middle2_3705, undefined, t69058, uint32_t(1)); })))); }))}; call(G.abs10_3691, undefined, t69056, uint32_t(1)); }); less(t69060, Value((0.12 * num(w_35952))), 0); })); }); !truthy(t69062) ? t69062 : Value(!((equal(get(s2_35950, NM(1767), SITE(42660)), TX(65)) && less(w_35952, Value(14.0), 1)) && less(w_35952, Value((1.5 * num(h4_35953))), 1))); }); !truthy(t69064) ? t69064 : Value(({ Value t69063 = get(s2_35950, NM(13), SITE(42661)); less(t69063, Value((num(get(s2_35950, NM(468), SITE(42662))) * 1.05)), 0); })); }); })) ? TX(1905) : TX(2462)); set(s2_35950, NM(56), t69066, SITE(42663)); t69066; });
if (truthy(({ const bool t69069 = equal(get(s2_35950, NM(1767), SITE(42664)), TX(65)); !t69069 ? Value(t69069) : ({ const Value t69068 = get(H6_35951, NM(1772), SITE(42665)); truthy(t69068) ? t69068 : Value((((({ Value t69067 = get(s2_35950, NM(13), SITE(42666)); less(t69067, Value((1.03 * num(get(s2_35950, NM(468), SITE(42667))))), 1); }) && less(w_35952, Value((2.6 * num(h4_35953))), 1)) && less(w_35952, Value(5.0), 1)) && !truthy(r_35954))); }); }))) {
{
(void)({ const Value t69070 = TX(2463); set(s2_35950, NM(56), t69070, SITE(42668)); t69070; });
(void)({ const Value t69073 = ({ const Value t69072 = get(H6_35951, NM(887), SITE(42669)); truthy(t69072) ? t69072 : ({ const Value t69071[] = {Value((0.2 * num(w_35952))), Value(1.5), Value(34.0)}; call(G.clamp4_224, undefined, t69071, uint32_t(3)); }); }); set(s2_35950, NM(887), t69073, SITE(42670)); t69073; });
return undefined;
}
}
if (truthy(({ const bool t69084 = (!truthy(r_35954) && equal(get(s2_35950, NM(1767), SITE(42671)), TX(65))); !t69084 ? Value(t69084) : ({ const Value t69083 = ({ const Value t69081 = ({ const Value t69075 = ({ const Value t69074 = get(H6_35951, NM(1371), SITE(42672)); !truthy(t69074) ? t69074 : Value(less(h4_35953, get(H6_35951, NM(1371), SITE(42673)), 3)); }); !truthy(t69075) ? t69075 : Value(less(w_35952, Value(24.0), 1)); }); truthy(t69081) ? t69081 : ({ const Value t69080 = ({ const Value t69078 = ({ const Value t69077 = ({ const Value t69076[] = {get(s2_35950, NM(154), SITE(42674))}; call(G.green3_3698, undefined, t69076, uint32_t(1)); }); !truthy(t69077) ? t69077 : Value(less(w_35952, Value(30.0), 1)); }); !truthy(t69078) ? t69078 : Value(less(h4_35953, Value(4.0), 1)); }); !truthy(t69080) ? t69080 : Value(({ Value t69079 = get(s2_35950, NM(13), SITE(42675)); less(t69079, Value((0.93 * num(get(s2_35950, NM(468), SITE(42676))))), 0); })); }); }); truthy(t69083) ? t69083 : Value((((less(w_35952, Value(14.0), 1) && less(get(s2_35950, NM(176), SITE(42677)), Value(0.56), 0)) && ({ Value t69082 = get(s2_35950, NM(13), SITE(42678)); less(t69082, Value((0.12 * num(w_35952))), 0); })) && less(lengthOf(get(s2_35950, NM(236), SITE(42679)), SITE(42680)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t69085 = TX(672); set(s2_35950, NM(56), t69085, SITE(42681)); t69085; });
(void)({ const Value t69088 = ({ const Value t69087 = get(H6_35951, NM(887), SITE(42682)); truthy(t69087) ? t69087 : ({ const Value t69086[] = {Value((((less(get(s2_35950, NM(176), SITE(42683)), Value(0.56), 0) || (less(get(s2_35950, NM(176), SITE(42684)), Value(0.64), 0) && less(lengthOf(get(s2_35950, NM(236), SITE(42685)), SITE(42686)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_35952))), Value(10.0), Value(260.0)}; call(G.clamp4_224, undefined, t69086, uint32_t(3)); }); }); set(s2_35950, NM(887), t69088, SITE(42687)); t69088; });
return undefined;
}
}
if (equal(get(s2_35950, NM(56), SITE(42688)), TX(1905))) {
(void)({ const Value t69089 = w_35952; set(s2_35950, NM(887), t69089, SITE(42689)); t69089; });
} else {
if (equal(get(s2_35950, NM(1767), SITE(42690)), TX(2460))) {
(void)({ const Value t69091 = ({ const Value t69090 = get(H6_35951, NM(600), SITE(42691)); truthy(t69090) ? t69090 : Value(0.3); }); set(s2_35950, NM(887), t69091, SITE(42692)); t69091; });
} else {
if (equal(get(s2_35950, NM(1767), SITE(42693)), TX(1829))) {
(void)({ const Value t69092 = w_35952; set(s2_35950, NM(887), t69092, SITE(42694)); t69092; });
} else {
if (truthy(r_35954)) {
{
Value rise_35958 = get(r_35954, NM(197), SITE(42695));
if (truthy(({ const Value t69099 = ({ const Value t69093 = get(r_35954, NM(15), SITE(42696)); !truthy(t69093) ? t69093 : Value(less(get(r_35954, NM(4), SITE(42697)), Value(26.0), 0)); }); !truthy(t69099) ? t69099 : Value(({ Value t69098 = ({ const Value t69094[] = {Value(({ Value t69097 = ({ Value t69095 = get(r_35954, NM(237), SITE(42698)); add(t69095, get(r_35954, NM(238), SITE(42699))); }); (num(t69097) - (2.0 * num(({ const Value t69096[] = {get(r_35954, NM(236), SITE(42700))}; call(G.middle2_3705, undefined, t69096, uint32_t(1)); })))); }))}; call(G.abs10_3691, undefined, t69094, uint32_t(1)); }); less(t69098, Value((0.1 * num(get(r_35954, NM(4), SITE(42701))))), 0); })); }))) { (void)({ const Value t69100 = TX(1905); set(r_35954, NM(56), t69100, SITE(42702)); t69100; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t69110 = ({ const bool t69104 = ((({ Value t69101 = get(r_35954, NM(197), SITE(42703)); less(t69101, Value((0.9 * num(get(r_35954, NM(4), SITE(42704))))), 1); }) && less(get(r_35954, NM(4), SITE(42705)), Value(26.0), 0)) && ({ Value t69102 = get(r_35954, NM(13), SITE(42706)); less(t69102, Value((0.9 * num(get(r_35954, NM(468), SITE(42707))))), 0); })); !t69104 ? Value(t69104) : ({ const Value t69103[] = {r_35954}; call(G.taper2_3704, undefined, t69103, uint32_t(1)); }); }); !truthy(t69110) ? t69110 : Value(({ Value t69109 = ({ const Value t69105[] = {Value(({ Value t69108 = ({ Value t69106 = get(r_35954, NM(237), SITE(42708)); add(t69106, get(r_35954, NM(238), SITE(42709))); }); (num(t69108) - (2.0 * num(({ const Value t69107[] = {get(r_35954, NM(236), SITE(42710))}; call(G.middle2_3705, undefined, t69107, uint32_t(1)); })))); }))}; call(G.abs10_3691, undefined, t69105, uint32_t(1)); }); less(t69109, Value((0.1 * num(get(r_35954, NM(4), SITE(42711))))), 0); })); }))) {
(void)({ const Value t69111 = TX(1905); set(r_35954, NM(56), t69111, SITE(42712)); t69111; });
}
(void)({ const Value t69114 = ((equal(get(r_35954, NM(56), SITE(42713)), TX(1905)) || (({ Value t69113 = get(r_35954, NM(13), SITE(42714)); less(t69113, Value((0.24 * num(get(r_35954, NM(468), SITE(42715))))), 0); }) && (less(w_35952, Value(9.0), 0) || less(h4_35953, Value((1.3 * num(w_35952))), 1)))) ? w_35952 : ({ const Value t69112[] = {Value((2.35 * num(rise_35958))), Value(Jmin(4.2, num(w_35952))), Value(Jmax(6.0, Jmin((1.15 * num(w_35952)), 30.0)))}; call(G.clamp4_224, undefined, t69112, uint32_t(3)); })); set(s2_35950, NM(887), t69114, SITE(42716)); t69114; });
}
} else {
if (apex_35955) {
(void)({ const Value t69116 = ({ const Value t69115[] = {Value((1.35 * num(w_35952))), Value(3.0), Value(40.0)}; call(G.clamp4_224, undefined, t69115, uint32_t(3)); }); set(s2_35950, NM(887), t69116, SITE(42717)); t69116; });
} else {
(void)({ const Value t69119 = (less(h4_35953, Value((1.35 * num(w_35952))), 1) ? ({ const Value t69117[] = {w_35952, Value(0.4), Value(55.0)}; call(G.clamp4_224, undefined, t69117, uint32_t(3)); }) : ({ const Value t69118[] = {Value((0.62 * num(w_35952))), Value(1.6), Value((less(w_35952, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_224, undefined, t69118, uint32_t(3)); })); set(s2_35950, NM(887), t69119, SITE(42718)); t69119; });
}
}
}
}
}
if (truthy(({ const Value t69122 = ({ const Value t69121 = ({ const Value t69120 = get(H6_35951, NM(1574), SITE(42719)); !truthy(t69120) ? t69120 : Value(equal(get(s2_35950, NM(1767), SITE(42720)), TX(65))); }); !truthy(t69121) ? t69121 : Value(equal(get(s2_35950, NM(56), SITE(42721)), TX(2462))); }); !truthy(t69122) ? t69122 : Value(less(w_35952, Value(2.2), 1)); }))) {
(void)({ const double t69124 = ({ Value t69123 = get(s2_35950, NM(887), SITE(42722)); Jmax(num(t69123), num(get(H6_35951, NM(1574), SITE(42723)))); }); set(s2_35950, NM(887), Value(t69124), SITE(42724)); t69124; });
}
if (truthy(get(H6_35951, NM(153), SITE(42725)))) {
(void)({ const double t69126 = ({ Value t69125 = get(s2_35950, NM(887), SITE(42726)); Jmin(num(t69125), num(get(H6_35951, NM(153), SITE(42727)))); }); set(s2_35950, NM(887), Value(t69126), SITE(42728)); t69126; });
}
if (truthy(({ const Value t69127 = get(H6_35951, NM(887), SITE(42729)); !truthy(t69127) ? t69127 : Value(!(equal(get(s2_35950, NM(1767), SITE(42730)), TX(2460)) && less(get(H6_35951, NM(887), SITE(42731)), Value(5.0), 1))); }))) {
(void)({ const Value t69128 = get(H6_35951, NM(887), SITE(42732)); set(s2_35950, NM(887), t69128, SITE(42733)); t69128; });
}
return undefined;
}
// ears 111515
Value f4243(Value p_36035) { 
(void)(p_36035 = ({ const Value t69328 = p_36035; invoke(t69328, NM(226), SITE(42988), nullptr, uint32_t(0)); }));
Value out10_36036 = Value(array());
double guard2_36037 = 200.0;
while (truthy(({ const bool t69330 = less(lengthOf(p_36035, SITE(42989)), Value(3.0), 1); !t69330 ? Value(t69330) : Value(({ const double t69329 = guard2_36037; guard2_36037 = (t69329 - 1.0); t69329; })); }))) {
{
bool hit2_36038 = false;
{ double i_36039 = 0.0;
for (; ({ double t69332 = i_36039; less(Value(t69332), lengthOf(p_36035, SITE(42990)), 0); }); (i_36039 = (i_36039 + 1.0))) {
{
Value a2_36040 = ({ Value t69335 = p_36035; element(t69335, ({ double t69334 = (num(({ double t69333 = i_36039; add(Value(t69333), lengthOf(p_36035, SITE(42991))); })) - 1.0); Jmod(t69334, num(lengthOf(p_36035, SITE(42992)))); })); }); Value b_36041 = ({ Value t69336 = p_36035; element(t69336, i_36039); }); Value c2_36042 = ({ Value t69338 = p_36035; element(t69338, ({ double t69337 = (i_36039 + 1.0); Jmod(t69337, num(lengthOf(p_36035, SITE(42993)))); })); }); double k_36043 = ({ double t69345 = ({ double t69341 = ({ Value t69339 = element(b_36041, 0.0); (num(t69339) - num(element(a2_36040, 0.0))); }); (t69341 * ({ Value t69340 = element(c2_36042, 1.0); (num(t69340) - num(element(b_36041, 1.0))); })); }); (t69345 - ({ double t69344 = ({ Value t69342 = element(b_36041, 1.0); (num(t69342) - num(element(a2_36040, 1.0))); }); (t69344 * ({ Value t69343 = element(c2_36042, 0.0); (num(t69343) - num(element(b_36041, 0.0))); })); })); });
if ((k_36043 < 1e-7)) {
{
if ((k_36043 > (-1e-7))) {
{
(void)({ const Value t69346 = p_36035; ({ const Value t69347[] = {Value(i_36039), Value(1.0)}; invoke(t69346, NM(333), SITE(42994), t69347, uint32_t(2)); }); });
(void)(hit2_36038 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t69348 = p_36035; ({ const Value t69349[] = {Value(function(w4244, "", 1, {a2_36040, b_36041, c2_36042}, 2))}; invoke(t69348, NM(55), SITE(42995), t69349, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t69350 = out10_36036; ({ const Value t69351[] = {listed({a2_36040, b_36041, c2_36042})}; invoke(t69350, NM(2), SITE(42996), t69351, uint32_t(1)); }); });
(void)({ const Value t69352 = p_36035; ({ const Value t69353[] = {Value(i_36039), Value(1.0)}; invoke(t69352, NM(333), SITE(42997), t69353, uint32_t(2)); }); });
(void)(hit2_36038 = true);
break;
}
} }
if (!hit2_36038) {
break;
}
}
}
if (equal(lengthOf(p_36035, SITE(42998)), Value(3.0))) {
(void)({ const Value t69354 = out10_36036; ({ const Value t69355[] = {p_36035}; invoke(t69354, NM(2), SITE(42999), t69355, uint32_t(1)); }); });
}
return out10_36036;
}
// function 112098
Value w4351(const Call& c) { (void)c;     Value a2_36627 = c[0]; Value b2_36628 = c[1]; 
return Value((num(a2_36627) - num(b2_36628)));
}
// sheet 112274
Value w4373(const Call& c) { (void)c;   const Value at15_36756 = c.fn->held_()[0]; const Value ex_36754 = c.fn->held_()[1]; const Value eb_36755 = c.fn->held_()[2];  Value x_36761 = c[0]; Value b_36762 = c[1]; 
return f4371(x_36761, Value(0.0), b_36762, ex_36754, eb_36755);
}
// build6 112393
Value f4396(Value sc_36898, Value i_36899, Value out10_36900, Value P15_36901) { Globals& G = *now_; 
Value f3_36902 = get(i_36899, NM(398), SITE(43946)); Value c2_36903 = get(i_36899, NM(1720), SITE(43947)); Value t_36904 = get(c2_36903, NM(299), SITE(43948)); Value V4_36905 = ({ Value t70508 = get(P15_36901, NM(6), SITE(43949)); Value t70509 = ({ Obj* t70507 = object(2); copyInto(t70507, t_36904); t70507->put(NM(946), get(c2_36903, NM(946), SITE(43950))); Value{t70507}; }); Value t70510 = ({ 0.0; undefined; }); f4245(f3_36902, c2_36903, t70508, t70509, t70510, get(P15_36901, NM(122), SITE(43951))); });
(void)({ const Value t70512 = ({ const Value t70511[] = {get(c2_36903, NM(1722), SITE(43952)), Value(function(w4397, "", 2, {f3_36902, P15_36901}, 2))}; call(G.vents_3499, undefined, t70511, uint32_t(2)); }); set(i_36899, NM(1722), t70512, SITE(43953)); t70512; });
if (truthy(get(P15_36901, NM(1783), SITE(43954)))) {
(void)f4392(f3_36902, get(({ const Value t70513 = P15_36901; ({ const Value t70514[] = {element(get(f3_36902, NM(198), SITE(43955)), 0.0)}; invoke(t70513, NM(6), SITE(43956), t70514, uint32_t(1)); }); }), NM(53), SITE(43957)), t_36904, V4_36905);
}
(void)({ const Value t70518 = (truthy(get(V4_36905, NM(140), SITE(43961))) ? ({ const Value t70515 = get(sc_36898, NM(327), SITE(43958)); ({ const Value t70516[] = {TX(700), ({ const Value t70517 = V4_36905; invoke(t70517, NM(659), SITE(43959), nullptr, uint32_t(0)); })}; invoke(t70515, NM(1784), SITE(43960), t70516, uint32_t(2)); }); }) : null); set(i_36899, NM(462), t70518, SITE(43962)); t70518; });
Value L3_36908 = Value(array());
Value S37_36909 = (truthy(get(sc_36898, NM(340), SITE(43963))) ? null : Value(array()));
for (Walk t70519(get(f3_36902, NM(1434), SITE(43964))); t70519.next();) { const Value t70520 = listOf(t70519.now()); Box* x02_36917 = box(element(t70520, 0.0)); Value y02_36918 = element(t70520, 1.0); Box* x12_36919 = box(element(t70520, 2.0)); Value y12_36920 = element(t70520, 3.0); Value b_36921 = element(t70520, 4.0); Value mid5_36922 = element(t70520, 5.0); Value low9_36923 = element(t70520, 6.0); Value leafy_36924 = element(t70520, 7.0);
{
if (truthy(get(P15_36901, NM(122), SITE(43965)))) {
{
if (equal(mid5_36922, null)) {
{
(void)(x02_36917->v = Value(({ Value t70521 = x02_36917->v; Jmax(num(t70521), num(element(get(P15_36901, NM(122), SITE(43966)), 0.0))); })));
(void)(x12_36919->v = Value(({ Value t70522 = x12_36919->v; Jmin(num(t70522), num(element(get(P15_36901, NM(122), SITE(43967)), 1.0))); })));
if ((({ Value t70523 = x12_36919->v; (num(t70523) - num(x02_36917->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_36922, element(get(P15_36901, NM(122), SITE(43968)), 0.0), 0) || less(mid5_36922, element(get(P15_36901, NM(122), SITE(43969)), 1.0), 3))) {
continue;
}
}
}
}
Value g_36925 = ({ const Value t70524 = P15_36901; ({ const Value t70525[] = {({ const Value t70527 = mid5_36922; !t70527.none() ? t70527 : Value((num(({ Value t70526 = x02_36917->v; add(t70526, x12_36919->v); })) / 2.0)); }), b_36921, low9_36923}; invoke(t70524, NM(1194), SITE(43970), t70525, uint32_t(3)); }); });
if (truthy(({ const Value t70532 = ({ const Value t70530 = ({ const Value t70529 = ({ const Value t70528 = S37_36909; !truthy(t70528) ? t70528 : low9_36923; }); !truthy(t70529) ? t70529 : Value(less(y12_36920, Value(0.8), 1)); }); !truthy(t70530) ? t70530 : Value(less(get(P15_36901, NM(133), SITE(43971)), Value(420.0), 0)); }); !truthy(t70532) ? t70532 : Value((({ Value t70531 = x12_36919->v; (num(t70531) - num(x02_36917->v)); }) < 60.0)); }))) {
for (Walk t70533(listed({listed({x02_36917->v, y02_36918}), listed({x12_36919->v, y02_36918}), listed({x12_36919->v, y12_36920}), listed({x02_36917->v, y02_36918}), listed({x12_36919->v, y12_36920}), listed({x02_36917->v, y12_36920})})); t70533.next();) { const Value t70534 = listOf(t70533.now()); Value x_36936 = element(t70534, 0.0); Value y_36937 = element(t70534, 1.0);
{
Value q2_36938 = (equal(mid5_36922, null) ? f4401(x_36936, P15_36901, mid5_36922, b_36921, x02_36917, x12_36919, g_36925) : listed({element(g_36925, 0.0), element(g_36925, 2.0)}));
(void)({ const Value t70535 = S37_36909; ({ Arr* t70536 = array(8); t70536->push(element(q2_36938, 0.0)); t70536->push(element(g_36925, 1.0)); t70536->push(element(q2_36938, 1.0)); t70536->push(Value(f4398(x_36936, c2_36903))); t70536->push(Value(f4399(y_36937, c2_36903))); t70536->push(Value((equal(mid5_36922, null) ? 0.0 : (num(x_36936) - num(mid5_36922))))); t70536->push(Value(Jmax(0.0, num(y_36937)))); spread(t70536, get(P15_36901, NM(669), SITE(43972))); const Value t70536r = invoke(t70535, NM(2), SITE(43973), t70536->a, uint32_t(t70536->n)); keep(t70536); t70536r; }); });
}
}
}
if (truthy(leafy_36924)) {
{

(void)({ Value t70537 = f4402(x02_36917->v, g_36925, P15_36901, mid5_36922); f4400(t70537, f4402(x12_36919->v, g_36925, P15_36901, mid5_36922), g_36925, x02_36917, y02_36918, x12_36919, y12_36920, L3_36908, c2_36903); });
continue;
}
}
(void)({ Value t70538 = f4401(x02_36917->v, P15_36901, mid5_36922, b_36921, x02_36917, x12_36919, g_36925); f4400(t70538, f4401(x12_36919->v, P15_36901, mid5_36922, b_36921, x02_36917, x12_36919, g_36925), g_36925, x02_36917, y02_36918, x12_36919, y12_36920, L3_36908, c2_36903); });
if (!equal(mid5_36922, null)) {
{

(void)({ Value t70539 = f4403(x02_36917->v, g_36925, P15_36901, mid5_36922); f4400(t70539, f4403(x12_36919->v, g_36925, P15_36901, mid5_36922), g_36925, x02_36917, y02_36918, x12_36919, y12_36920, L3_36908, c2_36903); });
}
}
}
}
if (truthy(({ Value t70541; t70541 = ({ const Value t70542 = S37_36909; if (t70542.none()) goto L70540; lengthOf(t70542, SITE(43974)); }); L70540: t70541; }))) {
(void)({ const Value t70546 = ({ const Value t70543 = get(sc_36898, NM(327), SITE(43975)); ({ const Value t70544[] = {TX(1408), ({ const Value t70545[] = {S37_36909}; construct(global(NM(528), SITE(43976)), t70545, uint32_t(1)); })}; invoke(t70543, NM(1784), SITE(43977), t70544, uint32_t(2)); }); }); set(i_36899, NM(1065), t70546, SITE(43978)); t70546; });
}
(void)({ const Value t70550 = (truthy(lengthOf(L3_36908, SITE(43982))) ? ({ const Value t70547 = get(sc_36898, NM(327), SITE(43979)); ({ const Value t70548[] = {TX(2466), ({ const Value t70549[] = {L3_36908}; construct(global(NM(528), SITE(43980)), t70549, uint32_t(1)); })}; invoke(t70547, NM(1784), SITE(43981), t70548, uint32_t(2)); }); }) : null); set(i_36899, NM(250), t70550, SITE(43983)); t70550; });
if ((!truthy(get(i_36899, NM(250), SITE(43984))) && !truthy(get(i_36899, NM(462), SITE(43985))))) {
(void)({ const bool t70551 = true; set(i_36899, NM(1785), Value(t70551), SITE(43986)); t70551; });
}
return undefined;
}
// doors2 113909
Value f4510(Value A3_37633, Value st4_37634) { Globals& G = *now_; 
Value c2_37635 = ({ Value t72060; t72060 = ({ const Value t72061 = get(st4_37634, NM(117), SITE(44909)); if (t72061.none()) goto L72059; get(t72061, NM(1065), SITE(44910)); }); L72059: t72060; }); Value m3_37636 = get(get(A3_37633, NM(4), SITE(44911)), NM(117), SITE(44912));
if ((((!truthy(c2_37635) || !equal(get(c2_37635, NM(956), SITE(44913)), TX(213))) || (({ Value t72062 = add(get(m3_37636, NM(77), SITE(44914)), Value(47.0)); (num(t72062) - num(get(st4_37634, NM(77), SITE(44915)))); }) > 160.0)) || ({ Value t72063 = add(get(m3_37636, NM(77), SITE(44916)), Value(47.0)); less(t72063, get(st4_37634, NM(77), SITE(44917)), 0); }))) {
return undefined;
}
Value H6_37637 = ({ const Value t72065 = A3_37633; Value t72064 = get(t72065, NM(1817), SITE(44918)); if (!truthy(t72064)) { t72064 = ({ const Value t72066[] = {Value(8.0)}; construct(G.Heap_3882, t72066, uint32_t(1)); }); set(t72065, NM(1817), t72064, SITE(44919)); } t72064; }); Value e_37638 = get(A3_37633, NM(832), SITE(44920)); double o_37639 = ((G.ER2_3792 + 0.15) + 13.94);
(void)({ const double t72067 = 0.0; set(H6_37637, NM(140), Value(t72067), SITE(44921)); t72067; });
double w_37641 = (1.0 - num(({ const Value t72068[] = {get(c2_37635, NM(886), SITE(44922)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t72068, uint32_t(3)); })));
if ((w_37641 > 0.02)) {
for (Walk t72069(listed({listed({Value(46.0), Value((46.0 + w_37641)), Value(0.0)}), listed({Value((48.0 - w_37641)), Value(48.0), Value(1.0)})})); t72069.next();) { const Value t72070 = listOf(t72069.now()); Value x02_37645 = element(t72070, 0.0); Value x12_37646 = element(t72070, 1.0); Value k_37647 = element(t72070, 2.0);
(void)({ const Value t72071 = H6_37637; ({ const Value t72072[] = {f4511(x02_37645, 0.0, A3_37633, m3_37636, o_37639, e_37638), f4511(x12_37646, 0.0, A3_37633, m3_37636, o_37639, e_37638), f4511(x12_37646, 2.25, A3_37633, m3_37636, o_37639, e_37638), f4511(x02_37645, 2.25, A3_37633, m3_37636, o_37639, e_37638), (truthy(k_37647) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t72071, NM(1650), SITE(44923), t72072, uint32_t(6)); }); });
}
}
if (truthy(get(H6_37637, NM(140), SITE(44924)))) {
{
(void)({ const Value t72073 = get(A3_37633, NM(327), SITE(44925)); ({ const Value t72074[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72073, NM(194), SITE(44926), t72074, uint32_t(2)); }); });
(void)({ const Value t72075 = get(A3_37633, NM(327), SITE(44927)); ({ const Value t72076[] = {TX(1813), get(H6_37637, NM(196), SITE(44928)), Value((num(get(H6_37637, NM(140), SITE(44929))) * 7.0))}; invoke(t72075, NM(818), SITE(44930), t72076, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4510(const Call& c) { (void)c;  return Value(f4510(c[0], c[1])); }
// horizon 114289
Value f4560(Value sc_37945, Value w_37946, Value s2_37947) { Globals& G = *now_; 
Value id_37948 = get(get(w_37946, NM(78), SITE(45261)), NM(49), SITE(45262)); Value rows4_37949 = element(G.ROWS8_3841, id_37948); Value marks5_37950 = element(G.MARKS3_3843, id_37948); Value out10_37951 = Value(array());
if (truthy(({ const Value t72548 = get(w_37946, NM(117), SITE(45263)); truthy(t72548) ? t72548 : Value((!truthy(rows4_37949) && !truthy(marks5_37950))); }))) {
return out10_37951;
}
{ Value X_37952 = Value((num(s2_37947) - 1500.0)); double n3_37953 = 0.0;
for (; (({ Value t72550 = X_37952; less(t72550, add(s2_37947, Value(14000.0)), 0); }) && (n3_37953 < 40.0)); (n3_37953 = (n3_37953 + 1.0))) {
{
Value c2_37954 = ({ const Value t72551 = w_37946; ({ const Value t72552[] = {X_37952}; invoke(t72551, NM(112), SITE(45264), t72552, uint32_t(1)); }); });
(void)(X_37952 = add(get(c2_37954, NM(75), SITE(45265)), Value(0.5)));
Value l_37955 = ({ const Value t72554 = c2_37954; Value t72553 = get(t72554, NM(1831), SITE(45266)); if (!truthy(t72553)) { t72553 = ({ Arr* t72555 = array(2); spread(t72555, ({ const Value t72561 = ({ const Value t72560 = ({ Value t72557; t72557 = ({ const Value t72558 = marks5_37950; if (t72558.none()) goto L72556; ({ const Value t72559[] = {c2_37954}; call(t72558, undefined, t72559, uint32_t(1)); }); }); L72556: t72557; }); truthy(t72560) ? t72560 : Value(array()); }); ({ const Value t72562[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t72561, NM(16), SITE(45268), t72562, uint32_t(1)); }); })); spread(t72555, ({ const Value t72568 = ({ const Value t72567 = ({ Value t72564; t72564 = ({ const Value t72565 = rows4_37949; if (t72565.none()) goto L72563; ({ const Value t72566[] = {get(c2_37954, NM(115), SITE(45269))}; call(t72565, undefined, t72566, uint32_t(1)); }); }); L72563: t72564; }); truthy(t72567) ? t72567 : Value(array()); }); ({ const Value t72569[] = {Value(function(w4562, "", 1, {c2_37954, id_37948}, 2))}; invoke(t72568, NM(490), SITE(45270), t72569, uint32_t(1)); }); })); Value{t72555}; }); set(t72554, NM(1831), t72553, SITE(45267)); } t72553; });
for (Walk t72570(l_37955); t72570.next();) { Value g_37970 = t72570.now();
{
(void)({ const bool t72571 = true; set(g_37970, NM(352), Value(t72571), SITE(45271)); t72571; });
(void)({ const Value t72572 = TX(2537); set(g_37970, NM(110), t72572, SITE(45272)); t72572; });
(void)({ const Value t72574 = ({ Value t72573 = add(add(TX(2537), get(g_37970, NM(133), SITE(45273))), TX(119)); add(t72573, Value(Jround(num(get(g_37970, NM(77), SITE(45274)))))); }); set(g_37970, NM(208), t72574, SITE(45275)); t72574; });
if ((({ Value t72576 = ({ Value t72575 = get(g_37970, NM(77), SITE(45276)); add(t72575, Value((num(element(get(g_37970, NM(192), SITE(45277)), 0.0)) / 2.0))); }); less(t72576, Value((num(s2_37947) - 60.0)), 1); }) && ({ double t72577 = (num(get(g_37970, NM(77), SITE(45278))) - num(s2_37947)); (t72577 < ((num(get(g_37970, NM(133), SITE(45279))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t72578 = out10_37951; ({ const Value t72579[] = {g_37970}; invoke(t72578, NM(2), SITE(45280), t72579, uint32_t(1)); }); });
}
}
}
}
} }
return out10_37951;
}
// function 117436
Value w4642(const Call& c) { (void)c;     Value v_38432 = c[0]; 
return Value((-num(v_38432)));
}
// function 117930
Value w4731(const Call& c) { (void)c;   const double z_38925 = num(c.fn->held_()[0]); const double y_38926 = num(c.fn->held_()[1]);  Value a2_38927 = c[0]; 
return Value(({ double t74412 = ({ double t74411 = (z_38925 - num(get(a2_38927, NM(7), SITE(46304)))); Jhypot(t74411, (y_38926 - num(get(a2_38927, NM(152), SITE(46305))))); }); less(Value(t74412), add(get(a2_38927, NM(152), SITE(46306)), Value(5.0)), 0); }));
}
// function 118125
Value w4782(const Call& c) { (void)c;   const Value a2_39137 = c.fn->held_()[0]; const double near13_39142 = num(c.fn->held_()[1]);  Value q2_39146 = c[0]; 
return Value((std::fabs(({ Value t74667 = element(q2_39146, 1.0); (num(t74667) - num(get(a2_39137, NM(152), SITE(46420)))); })) < (near13_39142 + 1.5)));
}
// four3 118290
Value f4808(Value q2_39384, Value k_39385, Value n4_39386, Value uv_39387, double m4_39388, Value out__38868, Value put7_38643, Value shine5_38866, Value V4_38642, Value len2_38603) { if (missing(m4_39388)) m4_39388 = 0.0; 
for (Walk t74750((truthy(({ const Value t74751[] = {element(q2_39384, 0.0), element(q2_39384, 1.0), element(q2_39384, 2.0), n4_39386}; call(out__38868, undefined, t74751, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74750.next();) { Value i_39389 = t74750.now();
(void)({ Value t74753 = element(q2_39384, i_39389); Value t74754 = (truthy(uv_39387) ? ({ const Value t74752[] = {element(q2_39384, i_39389)}; call(uv_39387, undefined, t74752, uint32_t(1)); }) : (equal(k_39385, Value(5.0)) ? shine5_38866 : listed({Value(0.0), Value(0.0)}))); f4712(t74753, t74754, (equal(k_39385, Value(5.0)) ? Value(0.0) : k_39385), Value(m4_39388), n4_39386, V4_38642, len2_38603); });
}
return undefined;
}
// at15 118521
Value f4850(double u_39596, double v_39597, Value a2_39579, Value b_39580, Value d_39582, Value c2_39581) { Globals& G = *now_; 
return listed({({ const Value t74896[] = {({ const Value t74897[] = {element(a2_39579, 0.0), element(b_39580, 0.0), Value(u_39596)}; call(G.I_3921, undefined, t74897, uint32_t(3)); }), ({ const Value t74898[] = {element(d_39582, 0.0), element(c2_39581, 0.0), Value(u_39596)}; call(G.I_3921, undefined, t74898, uint32_t(3)); }), Value(v_39597)}; call(G.I_3921, undefined, t74896, uint32_t(3)); }), ({ const Value t74899[] = {({ const Value t74900[] = {element(a2_39579, 1.0), element(b_39580, 1.0), Value(u_39596)}; call(G.I_3921, undefined, t74900, uint32_t(3)); }), ({ const Value t74901[] = {element(d_39582, 1.0), element(c2_39581, 1.0), Value(u_39596)}; call(G.I_3921, undefined, t74901, uint32_t(3)); }), Value(v_39597)}; call(G.I_3921, undefined, t74899, uint32_t(3)); })});
}
// bore 138652
Value f4969(Value x_40328, Value R4_40329, Value X_40330, Value Y_40331, double F6_40332, Value G17_40333) { Globals& G = *now_; 
Value T5_40334 = get(R4_40329, NM(1887), SITE(47510)); double far7_40336 = Jmin(90.0, Jmax(2.5, num(get(T5_40334, NM(232), SITE(47511)))));
(void)({ const Value t76726 = ({ const Value t76725[] = {get(T5_40334, NM(264), SITE(47512))}; call(G.css6_4425, undefined, t76725, uint32_t(1)); }); set(x_40328, NM(25), t76726, SITE(47513)); t76726; });
(void)({ const Value t76727 = x_40328; ({ const Value t76728[] = {Value(({ Value t76729 = get(G17_40333, NM(7), SITE(47514)); (num(t76729) - (num(get(G17_40333, NM(4), SITE(47515))) * 3.0)); })), Value(({ Value t76730 = get(G17_40333, NM(8), SITE(47516)); (num(t76730) - (num(get(G17_40333, NM(4), SITE(47517))) * 3.0)); })), Value((num(get(G17_40333, NM(4), SITE(47518))) * 6.0)), Value((num(get(G17_40333, NM(4), SITE(47519))) * 6.0))}; invoke(t76727, NM(44), SITE(47520), t76728, uint32_t(4)); }); });
(void)f4971(get(T5_40334, NM(203), SITE(47521)), 0.0, 1.0, x_40328, T5_40334, far7_40336, X_40330, Y_40331, F6_40332);
(void)f4971(get(T5_40334, NM(356), SITE(47522)), 1.0, 2.7, x_40328, T5_40334, far7_40336, X_40330, Y_40331, F6_40332);
if (truthy(get(T5_40334, NM(48), SITE(47523)))) {
(void)f4971(get(T5_40334, NM(48), SITE(47524)), 0.95, 1.12, x_40328, T5_40334, far7_40336, X_40330, Y_40331, F6_40332);
}
double m3_40338 = (num(({ Value t76731 = get(T5_40334, NM(198), SITE(47525)); add(t76731, get(T5_40334, NM(152), SITE(47526))); })) / 2.0); double r_40339 = (std::fabs(({ Value t76732 = get(T5_40334, NM(152), SITE(47527)); (num(t76732) - num(get(T5_40334, NM(198), SITE(47528)))); })) / 2.0);
(void)f4972(far7_40336, (less(get(T5_40334, NM(232), SITE(47532)), Value(90.0), 0) ? get(T5_40334, NM(951), SITE(47529)) : ({ const Value t76733 = get(T5_40334, NM(264), SITE(47530)); ({ const Value t76734[] = {Value(function(w4973, "", 2, {T5_40334}, 2))}; invoke(t76733, NM(16), SITE(47531), t76734, uint32_t(1)); }); })), x_40328, X_40330, T5_40334, m3_40338, r_40339, Y_40331, F6_40332);
{ double d_40357 = ({ double t76739 = ({ double t76738 = ({ Value t76737 = get(T5_40334, NM(232), SITE(47533)); Jmod(num(t76737), G.LAMPS2_327); }); (t76738 + G.LAMPS2_327); }); Jmod(t76739, G.LAMPS2_327); });
for (; (d_40357 < far7_40336); (void)(d_40357 = ({ double t76735 = d_40357; (t76735 + G.LAMPS2_327); }))) {
{
if ((d_40357 < 3.0)) {
continue;
}
double w_40358 = 0.55; Value y02_40359 = f4970(d_40357, 5.3, Y_40331, F6_40332); Value y12_40360 = f4970((d_40357 + 1.1), 5.3, Y_40331, F6_40332);
(void)({ const Value t76741 = ({ const Value t76740[] = {get(T5_40334, NM(272), SITE(47534)), Value(0.95)}; call(G.css6_4425, undefined, t76740, uint32_t(2)); }); set(x_40328, NM(25), t76741, SITE(47535)); t76741; });
(void)({ const Value t76742 = x_40328; invoke(t76742, NM(174), SITE(47536), nullptr, uint32_t(0)); });
(void)({ const Value t76743 = x_40328; ({ const Value t76744[] = {({ const Value t76745[] = {Value((m3_40338 - w_40358)), Value(d_40357)}; call(X_40330, undefined, t76745, uint32_t(2)); }), y02_40359}; invoke(t76743, NM(181), SITE(47537), t76744, uint32_t(2)); }); });
(void)({ const Value t76746 = x_40328; ({ const Value t76747[] = {({ const Value t76748[] = {Value((m3_40338 + w_40358)), Value(d_40357)}; call(X_40330, undefined, t76748, uint32_t(2)); }), y02_40359}; invoke(t76746, NM(180), SITE(47538), t76747, uint32_t(2)); }); });
(void)({ const Value t76749 = x_40328; ({ const Value t76750[] = {({ const Value t76751[] = {Value((m3_40338 + w_40358)), Value((d_40357 + 1.1))}; call(X_40330, undefined, t76751, uint32_t(2)); }), y12_40360}; invoke(t76749, NM(180), SITE(47539), t76750, uint32_t(2)); }); });
(void)({ const Value t76752 = x_40328; ({ const Value t76753[] = {({ const Value t76754[] = {Value((m3_40338 - w_40358)), Value((d_40357 + 1.1))}; call(X_40330, undefined, t76754, uint32_t(2)); }), y12_40360}; invoke(t76752, NM(180), SITE(47540), t76753, uint32_t(2)); }); });
(void)({ const Value t76755 = x_40328; invoke(t76755, NM(179), SITE(47541), nullptr, uint32_t(0)); });
(void)({ const Value t76756 = x_40328; invoke(t76756, NM(176), SITE(47542), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// order2 146952
Value f5042(Value cars6_40923, Value by3_40924) { Globals& G = *now_; if (missing(by3_40924)) by3_40924 = TX(2754); 
Value fun_40925 = Value(function(w5043, "fun", 1, {}, 2)); Value l_40926 = ({ const Value t77984 = cars6_40923; ({ const Value t77985[] = {Value(function(w5044, "", 1, {fun_40925}, 2))}; invoke(t77984, NM(52), SITE(48333), t77985, uint32_t(1)); }); }); Value last4_40927 = made(SHAPE(718), {G.FUN_4648, ({ const Value t77988 = ({ const Value t77986 = cars6_40923; ({ const Value t77987[] = {fun_40925}; invoke(t77986, NM(52), SITE(48334), t77987, uint32_t(1)); }); }); ({ const Value t77989[] = {Value(function(w5045, "", 2, {}, 2))}; invoke(t77988, NM(67), SITE(48335), t77989, uint32_t(1)); }); })});
if (equal(by3_40924, TX(2755))) {
return ({ const Value t77992 = listed({made(SHAPE(718), {TX(2), ({ const Value t77990 = l_40926; ({ const Value t77991[] = {f5046(TX(2755))}; invoke(t77990, NM(67), SITE(48336), t77991, uint32_t(1)); }); })}), last4_40927}); ({ const Value t77993[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t77992, NM(52), SITE(48337), t77993, uint32_t(1)); }); });
}
if (equal(by3_40924, TX(2756))) {
{
Value g_40937 = Value(object());
for (Walk t77994(({ const Value t77995 = l_40926; ({ const Value t77996[] = {f5046(TX(2756))}; invoke(t77995, NM(67), SITE(48338), t77996, uint32_t(1)); }); })); t77994.next();) { Value c2_40938 = t77994.now();
(void)({ const Value t78000 = ({ const Value t77998 = g_40937; const Value t77999 = glue({Value((std::floor((num(get(c2_40938, NM(411), SITE(48339))) / 10.0)) * 10.0)), TX(535)}); Value t77997 = element(t77998, t77999); if (!truthy(t77997)) { t77997 = Value(array()); put(t77998, t77999, t77997); } t77997; }); ({ const Value t78001[] = {c2_40938}; invoke(t78000, NM(2), SITE(48340), t78001, uint32_t(1)); }); });
}
return ({ const Value t78007 = ({ Arr* t78002 = array(2); spread(t78002, ({ const Value t78005 = ({ const Value t78003 = global(NM(50), SITE(48341)); ({ const Value t78004[] = {g_40937}; invoke(t78003, NM(51), SITE(48342), t78004, uint32_t(1)); }); }); ({ const Value t78006[] = {Value(function(w5049, "", 1, {}, 2))}; invoke(t78005, NM(16), SITE(48343), t78006, uint32_t(1)); }); })); t78002->push(last4_40927); Value{t78002}; }); ({ const Value t78008[] = {Value(function(w5050, "", 1, {}, 2))}; invoke(t78007, NM(52), SITE(48344), t78008, uint32_t(1)); }); });
}
}
return ({ const Value t78014 = ({ Arr* t78009 = array(2); spread(t78009, ({ const Value t78012 = ({ const Value t78010 = G.NAMES8_4647; ({ const Value t78011[] = {Value(0.0), Value((-1.0))}; invoke(t78010, NM(226), SITE(48345), t78011, uint32_t(2)); }); }); ({ const Value t78013[] = {Value(function(w5051, "", 1, {l_40926}, 2))}; invoke(t78012, NM(16), SITE(48346), t78013, uint32_t(1)); }); })); t78009->push(last4_40927); Value{t78009}; }); ({ const Value t78015[] = {Value(function(w5053, "", 1, {}, 2))}; invoke(t78014, NM(52), SITE(48347), t78015, uint32_t(1)); }); });
}
// withShort 147528
Value f5066(Value c2_41023) { 
if (truthy(({ const Value t78197 = ({ const bool t78196 = !truthy(get(c2_41023, NM(1360), SITE(48475))); t78196 ? Value(t78196) : element(get(c2_41023, NM(1360), SITE(48476)), 5.0); }); truthy(t78197) ? t78197 : Value(!truthy(get(c2_41023, NM(1010), SITE(48477)))); }))) {
return c2_41023;
}
Value g_41024 = get(c2_41023, NM(1010), SITE(48478)); double M7_41025 = 100.584; double et_41027 = ({ double t78198 = f5067(M7_41025, g_41024); (t78198 - f5067(0.305, g_41024)); });
if (!(et_41027 > 0.0)) {
return c2_41023;
}
(void)({ Value t78207 = get(c2_41023, NM(1360), SITE(48484)); ({ const Value t78206 = made(SHAPE(721), {Value(num(({ const Value t78199 = Value(et_41027); ({ const Value t78200[] = {Value(3.0)}; invoke(t78199, NM(189), SITE(48479), t78200, uint32_t(1)); }); }))), Value(num(({ const Value t78202 = Value(((((M7_41025 + 6.0) - (M7_41025 - 14.0)) / ({ double t78201 = f5067((M7_41025 + 6.0), g_41024); (t78201 - f5067((M7_41025 - 14.0), g_41024)); })) * 3.6)); ({ const Value t78203[] = {Value(1.0)}; invoke(t78202, NM(189), SITE(48480), t78203, uint32_t(1)); }); }))), Value(num(({ const Value t78204 = Value((num(get(element(get(c2_41023, NM(1360), SITE(48481)), 0.0), NM(1341), SITE(48482))) * 0.55)); ({ const Value t78205[] = {Value(2.0)}; invoke(t78204, NM(189), SITE(48483), t78205, uint32_t(1)); }); }))), Value(200.0)}); put(t78207, Value(5.0), t78206); t78206; }); });
return c2_41023;
}
Value w5066(const Call& c) { (void)c;  return Value(f5066(c[0])); }
// function 156783
Value w5117(const Call& c) { (void)c;   const Value f3_41366 = c.fn->held_()[0]; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41350 = c.fn->held_()[2];  Value x2_41367 = c[0]; 
return ({ const Value t78706 = ({ const bool t78705 = (equal(get(x2_41367, NM(196), SITE(48875)), f3_41366) && equal(get(element(FAULTS2_41251->v, f3_41366), NM(1836), SITE(48876)), TX(55))); !t78705 ? Value(t78705) : get(b_41350, NM(668), SITE(48877)); }); !truthy(t78706) ? t78706 : Value(!truthy(f5164(b_41350))); });
}
// function 157140
Value w5145(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_41449 = c.fn->held_()[1]; Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_41452 = c.fn->held_()[3]; Box* cond2_41270 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_41454 = c.fn->held_()[5];  Value e_41459 = c[0]; 
return ({ const Value t79002[] = {(truthy(({ Value t79007; t79007 = ({ const Value t79008 = get(e_41459, NM(1124), SITE(49181)); if (t79008.none()) goto L79006; get(t79008, NM(285), SITE(49182)); }); L79006: t79007; })) ? TX(2897) : (truthy(({ Value t79004; t79004 = lengthOf(({ const Value t79005 = get(e_41459, NM(1124), SITE(49178)); if (t79005.none()) goto L79003; get(t79005, NM(885), SITE(49179)); }), SITE(49180)); L79003: t79004; })) ? TX(2898) : TX(2899))), listed({TX(2900), get(c2_41449, NM(49), SITE(49183)), get(e_41459, NM(49), SITE(49184))}), made(SHAPE(750), {Value((truthy(({ Value t79010; t79010 = ({ const Value t79011 = get(e_41459, NM(1124), SITE(49185)); if (t79011.none()) goto L79009; get(t79011, NM(285), SITE(49186)); }); L79009: t79010; })) ? G.GASKETS_4908 : 0.0)), Value((truthy(({ Value t79013; t79013 = ({ const Value t79014 = get(e_41459, NM(1124), SITE(49187)); if (t79014.none()) goto L79012; get(t79014, NM(285), SITE(49188)); }); L79012: t79013; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t79015[] = {get(q2_41452, NM(95), SITE(49189))}; call(cap4_41279->v, undefined, t79015, uint32_t(1)); }), TX(2726), (truthy(get(e_41459, NM(419), SITE(49191))) ? TX(2901) : ({ const Value t79016[] = {get(e_41459, NM(1981), SITE(49190))}; call(cond2_41270->v, undefined, t79016, uint32_t(1)); })), TX(2846)}), ({ const Value t79017 = off3_41454; truthy(t79017) ? t79017 : (truthy(get(c2_41449, NM(2024), SITE(49192))) ? TX(2902) : TX(2)); })})}; call(ch2_41268->v, undefined, t79002, uint32_t(3)); });
}
// rest 156916
Value w5195(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_41312 = c.fn->held_()[6]; const Value hit2_41264 = c.fn->held_()[7]; Box* HANDS2_41250 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41290 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_41271 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_41273 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_41289 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_41259 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_41291 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_41308 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_41590 = c[0]; Value id_41591 = c[1]; 
(void)({ const Value t79362[] = {s2_41590}; call(free4_41287, undefined, t79362, uint32_t(1)); });
Value c2_41592 = ({ const Value t79363[] = {s2_41590, id_41591}; call(own9_41262->v, undefined, t79363, uint32_t(2)); }); Value x_41593 = ({ const Value t79367 = ({ Value t79365; t79365 = ({ const Value t79366 = c2_41592; if (t79366.none()) goto L79364; get(t79366, NM(467), SITE(49552)); }); L79364: t79365; }); !truthy(t79367) ? t79367 : f5159(c2_41592); });
(void)({ const Value t79368[] = {({ const Value t79375 = ({ const Value t79371 = x_41593; !truthy(t79371) ? t79371 : Value(({ Value t79370 = get(c2_41592, NM(951), SITE(49553)); less(t79370, ({ const Value t79369[] = {s2_41590}; call(stamp3_41261->v, undefined, t79369, uint32_t(1)); }), 2); })); }); !truthy(t79375) ? t79375 : Value(!truthy(({ Value t79373; t79373 = ({ const Value t79374 = get(c2_41592, NM(1979), SITE(49554)); if (t79374.none()) goto L79372; get(t79374, NM(12), SITE(49555)); }); L79372: t79373; }))); }), TX(2856)}; call(need3_41258, undefined, t79368, uint32_t(2)); });
Value l_41594 = ({ const Value t79377 = get(({ Value t79376 = G.KITS_94; element(t79376, get(get(c2_41592, NM(467), SITE(49556)), NM(158), SITE(49557))); }), NM(656), SITE(49558)); ({ const Value t79378[] = {Value(function(w5196, "", 1, {c2_41592}, 2))}; invoke(t79377, NM(52), SITE(49559), t79378, uint32_t(1)); }); }); Value p_41595 = f5205(c2_41592, round53_41282, HANDS2_41250);
(void)({ const Value t79379[] = {s2_41590, get(p_41595, NM(496), SITE(49560))}; call(cash3_41256->v, undefined, t79379, uint32_t(2)); });
(void)({ const Value t79380[] = {s2_41590, Value((-num(get(p_41595, NM(496), SITE(49561))))), TX(2976)}; call(pay2_41255->v, undefined, t79380, uint32_t(3)); });
Value t_41596 = TX(2);
for (Walk t79381(l_41594); t79381.next();) { Value x2_41598 = t79381.now();
(void)(t_41596 = ({ Value t79383 = get(x2_41598, NM(49), SITE(49562)); f5110(s2_41590, c2_41592, t79383, ({ const Value t79382[] = {s2_41590, get(get(HANDS2_41250->v, NM(2042), SITE(49563)), NM(2037), SITE(49564))}; call(hit2_41264, undefined, t79382, uint32_t(2)); }), TX(2931), FAULTS2_41251, cap4_41279, the2_41273, canHave2_41289, bodily_41309, known4_41259, stamp3_41261, sponsorOffers2_41291, OWNED2_41308); }));
}
(void)({ const Value t79386 = ({ Value t79385 = ({ const Value t79384[] = {s2_41590}; call(stamp3_41261->v, undefined, t79384, uint32_t(1)); }); add(t79385, get(p_41595, NM(2026), SITE(49565))); }); set(c2_41592, NM(951), t79386, SITE(49566)); t79386; });
(void)({ const Value t79387 = listed({TX(2931), get(c2_41592, NM(951), SITE(49567))}); set(c2_41592, NM(53), t79387, SITE(49568)); t79387; });
(void)({ const Value t79388 = glue({TX(2978), t_41596}); set(c2_41592, NM(1942), t79388, SITE(49569)); t79388; });
(void)({ const Value t79389[] = {s2_41590, TX(2931), get(({ Value t79390 = G.KITS_94; element(t79390, get(get(c2_41592, NM(467), SITE(49570)), NM(158), SITE(49571))); }), NM(6), SITE(49572)), TX(2979), ({ const Value t79393 = ({ const Value t79391 = l_41594; ({ const Value t79392[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t79391, NM(490), SITE(49573), t79392, uint32_t(1)); }); }); ({ const Value t79394[] = {Value(0.0), Value(8.0)}; invoke(t79393, NM(226), SITE(49574), t79394, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_41290->v, undefined, t79389, uint32_t(7)); });
(void)({ const Value t79395[] = {s2_41590, glue({TX(2980), ({ const Value t79396[] = {get(({ Value t79397 = G.KITS_94; element(t79397, get(get(c2_41592, NM(467), SITE(49575)), NM(158), SITE(49576))); }), NM(6), SITE(49577))}; call(carName2_41271->v, undefined, t79396, uint32_t(1)); }), TX(2981), ({ const Value t79398[] = {get(p_41595, NM(496), SITE(49578))}; call(money2_41281->v, undefined, t79398, uint32_t(1)); }), TX(2807), get(p_41595, NM(2026), SITE(49579)), TX(2982)})}; call(note2_41254->v, undefined, t79395, uint32_t(2)); });
return undefined;
}
// function 157168
Value w5224(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_41652 = c[0]; 
return ({ const Value t79544[] = {glue({TX(2998), get(({ Value t79545 = G.KITS_94; element(t79545, get(e2_41652, NM(158), SITE(49706))); }), NM(95), SITE(49707))}), listed({TX(2999), get(e2_41652, NM(49), SITE(49708))}), made(SHAPE(775), {f5173(e2_41652, round53_41282), glue({(truthy(get(e2_41652, NM(419), SITE(49710))) ? TX(3000) : ({ const Value t79546[] = {({ const Value t79547[] = {get(e2_41652, NM(1981), SITE(49709))}; call(cond2_41270->v, undefined, t79547, uint32_t(1)); })}; call(cap4_41279->v, undefined, t79546, uint32_t(1)); })), TX(3001)})})}; call(ch2_41268->v, undefined, t79544, uint32_t(3)); });
}
// finish 159333
Value f5368(Value s2_42173, Value car3_42174, Value what_42175, Value chance_42176, Value who4_42177) { Globals& G = *now_; 
Value c2_42178 = ({ Value t81016 = G.CARS4_4952; element(t81016, get(car3_42174, NM(135), SITE(51007))); }); Value f3_42179 = element(G.FAULTS_4974, what_42175); Value bad_42180 = ({ const Value t81017[] = {s2_42173, chance_42176}; call(G.hit_4948, undefined, t81017, uint32_t(2)); }); double top3_42181 = (truthy(bad_42180) ? 80.0 : 97.0);
Value t_42182 = TX(2);
Value g_42183 = ({ const Value t81023 = ({ Value t81019; t81019 = ({ const Value t81022 = ({ const Value t81020 = get(car3_42174, NM(1976), SITE(51008)); ({ const Value t81021[] = {Value(function(w5369, "", 1, {what_42175}, 2))}; invoke(t81020, NM(370), SITE(51009), t81021, uint32_t(1)); }); }); if (t81022.none()) goto L81018; get(t81022, NM(251), SITE(51010)); }); L81018: t81019; }); !t81023.none() ? t81023 : Value(1.0); });
if (truthy(({ const Value t81024 = listed({TX(3246), TX(3237), TX(3236)}); ({ const Value t81025[] = {what_42175}; invoke(t81024, NM(292), SITE(51011), t81025, uint32_t(1)); }); }))) {
(void)({ const double t81026 = 0.0; set(car3_42174, NM(1086), Value(t81026), SITE(51012)); t81026; });
}

if (truthy(f3_42179)) {
{
(void)({ const Value t81029 = ({ const Value t81027 = get(car3_42174, NM(1976), SITE(51013)); ({ const Value t81028[] = {Value(function(w5372, "", 1, {what_42175}, 2))}; invoke(t81027, NM(52), SITE(51014), t81028, uint32_t(1)); }); }); set(car3_42174, NM(1976), t81029, SITE(51015)); t81029; });
if (equal(what_42175, TX(2793))) {
(void)({ const double t81030 = top3_42181; set(car3_42174, NM(1983), Value(t81030), SITE(51016)); t81030; });
}
if (equal(what_42175, TX(1274))) {
(void)({ const double t81031 = top3_42181; set(car3_42174, NM(1985), Value(t81031), SITE(51017)); t81031; });
}
if (equal(what_42175, TX(3071))) {
(void)({ const double t81033 = Jround(({ Value t81032 = get(car3_42174, NM(1901), SITE(51018)); Jmax(num(t81032), (44.0 + (18.0 * num(g_42183)))); })); set(car3_42174, NM(1901), Value(t81033), SITE(51019)); t81033; });
}
(void)(t_42182 = glue({get(({ const Value t81034[] = {what_42175, get(car3_42174, NM(135), SITE(51020))}; call(G.faultOf_4984, undefined, t81034, uint32_t(2)); }), NM(64), SITE(51021)), TX(3247)}));
}
}
if (equal(what_42175, TX(3246))) {
{
(void)f5370(TX(2796), car3_42174);
(void)({ const double t81036 = Jround(({ Value t81035 = get(car3_42174, NM(1901), SITE(51022)); Jmax(num(t81035), (truthy(bad_42180) ? 66.0 : 80.0)); })); set(car3_42174, NM(1901), Value(t81036), SITE(51023)); t81036; });
if (!equal(get(c2_42178, NM(56), SITE(51024)), TX(1215))) {
(void)({ const double t81037 = Jmax(0.0, Jmin(num(get(car3_42174, NM(1526), SITE(51025))), 550.0)); set(car3_42174, NM(1526), Value(t81037), SITE(51026)); t81037; });
}
(void)(t_42182 = (equal(get(c2_42178, NM(56), SITE(51027)), TX(1215)) ? TX(3248) : TX(3249)));
}
}
if (equal(what_42175, TX(3237))) {
{
(void)f5370(TX(2796), car3_42174);
(void)({ const double t81038 = (truthy(bad_42180) ? 88.0 : 100.0); set(car3_42174, NM(1901), Value(t81038), SITE(51028)); t81038; });
(void)({ const double t81039 = (equal(get(c2_42178, NM(56), SITE(51029)), TX(1215)) ? 9999.0 : 0.0); set(car3_42174, NM(1526), Value(t81039), SITE(51030)); t81039; });
(void)({ const Value t81040 = null; set(car3_42174, NM(615), t81040, SITE(51031)); t81040; });
(void)(t_42182 = (equal(get(c2_42178, NM(56), SITE(51033)), TX(1215)) ? TX(3250) : glue({TX(3251), ({ const Value t81041[] = {get(car3_42174, NM(135), SITE(51032)), TX(3252), TX(3253)}; call(G.by2_4969, undefined, t81041, uint32_t(3)); }), TX(2846)})));
}
}
if (equal(what_42175, TX(3236))) {
{
(void)f5370(TX(2796), car3_42174);
(void)eraseName(car3_42174, NM(2024));
(void)({ const Value t81042 = null; set(car3_42174, NM(615), t81042, SITE(51034)); t81042; });
(void)({ const double t81044 = Jround(num(({ const Value t81043[] = {s2_42173, Value(42.0), Value(78.0)}; call(G.between5_4947, undefined, t81043, uint32_t(3)); }))); set(car3_42174, NM(1901), Value(t81044), SITE(51035)); t81044; });
(void)({ const double t81045 = 9999.0; set(car3_42174, NM(1526), Value(t81045), SITE(51036)); t81045; });
if (truthy(({ const Value t81046[] = {s2_42173, Value(0.3)}; call(G.hit_4948, undefined, t81046, uint32_t(2)); }))) {
(void)({ const Value t81047 = get(car3_42174, NM(1976), SITE(51037)); ({ const Value t81048[] = {made(SHAPE(737), {({ const Value t81049[] = {s2_42173, (truthy(({ const Value t81050 = get(get(G.FAULTS_4974, NM(1858), SITE(51038)), NM(310), SITE(51039)); ({ const Value t81051[] = {({ const Value t81052[] = {get(car3_42174, NM(135), SITE(51040))}; call(G.engineOf_92, undefined, t81052, uint32_t(1)); })}; invoke(t81050, NM(292), SITE(51041), t81051, uint32_t(1)); }); })) ? listed({TX(3254), TX(3071)}) : listed({TX(3255), TX(3256), TX(808), TX(3071)}))}; call(G.pick4_4946, undefined, t81049, uint32_t(2)); }), Value(false)})}; invoke(t81047, NM(2), SITE(51042), t81048, uint32_t(1)); }); });
}
if (truthy(({ const Value t81053[] = {car3_42174, TX(3071)}; call(G.has7_5023, undefined, t81053, uint32_t(2)); }))) {
(void)({ const double t81054 = Jmin(num(get(car3_42174, NM(1901), SITE(51043))), 40.0); set(car3_42174, NM(1901), Value(t81054), SITE(51044)); t81054; });
}
(void)(t_42182 = TX(3257));
}
}
if (equal(what_42175, TX(55))) {
{
(void)f5370(TX(55), car3_42174);
(void)({ const double t81055 = top3_42181; set(car3_42174, NM(1908), Value(t81055), SITE(51045)); t81055; });
(void)(t_42182 = TX(3258));
}
}
if (equal(what_42175, TX(2774))) {
{
(void)f5370(TX(2953), car3_42174);
(void)({ const double t81056 = top3_42181; set(car3_42174, NM(1983), Value(t81056), SITE(51046)); t81056; });
(void)(t_42182 = TX(3259));
}
}
if (equal(what_42175, TX(2772))) {
{
(void)f5370(TX(2797), car3_42174);
(void)({ const double t81057 = top3_42181; set(car3_42174, NM(1985), Value(t81057), SITE(51047)); t81057; });
(void)(t_42182 = TX(3260));
}
}
if (equal(what_42175, TX(1499))) {
{
(void)({ const double t81060 = ({ Value t81059 = get(car3_42174, NM(6), SITE(51048)); Jmax(num(t81059), (truthy(({ const bool t81058 = equal(who4_42177, TX(2929)); t81058 ? Value(t81058) : bad_42180; })) ? 78.0 : 92.0)); }); set(car3_42174, NM(6), Value(t81060), SITE(51049)); t81060; });
(void)({ const Value t81063 = ({ const Value t81061 = get(car3_42174, NM(1976), SITE(51050)); ({ const Value t81062[] = {Value(function(w5373, "", 1, {}, 2))}; invoke(t81061, NM(52), SITE(51051), t81062, uint32_t(1)); }); }); set(car3_42174, NM(1976), t81063, SITE(51052)); t81063; });
(void)(t_42182 = TX(3261));
}
}
if (truthy(({ const Value t81064 = listed({TX(3246), TX(3237), TX(3236)}); ({ const Value t81065[] = {what_42175}; invoke(t81064, NM(292), SITE(51053), t81065, uint32_t(1)); }); }))) {
(void)({ const double t81066 = (equal(who4_42177, TX(2931)) ? 0.8 : ((equal(who4_42177, TX(2925)) && less(get(s2_42173, NM(2035), SITE(51054)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_42174, NM(1984), Value(t81066), SITE(51055)); t81066; });
}
if (truthy(bad_42180)) {
(void)({ const Value t81067 = get(car3_42174, NM(1976), SITE(51056)); ({ const Value t81068[] = {made(SHAPE(737), {TX(3262), Value(false)})}; invoke(t81067, NM(2), SITE(51057), t81068, uint32_t(1)); }); });
}
(void)({ const Value t81069[] = {s2_42173, who4_42177, get(car3_42174, NM(135), SITE(51058)), get(({ const Value t81070[] = {what_42175, get(car3_42174, NM(135), SITE(51059))}; call(G.jobOf_4985, undefined, t81070, uint32_t(2)); }), NM(64), SITE(51060)), ({ const Value t81071 = element(G.BENCH2_5124, what_42175); truthy(t81071) ? t81071 : listed({TX(3263)}); }), Value((5.0 + (3.0 * num(({ const Value t81072 = listed({TX(3237), TX(3236), TX(55), TX(1499)}); ({ const Value t81073[] = {what_42175}; invoke(t81072, NM(292), SITE(51061), t81073, uint32_t(1)); }); }))))), bad_42180}; call(G.show3_5125, undefined, t81069, uint32_t(7)); });
return t_42182;
}
// n3 160549
Value f5420(Value l_42344) { 
return ({ const Value t81689 = ({ Value t81687; t81687 = lengthOf(({ const Value t81688 = l_42344; if (t81688.none()) goto L81686; get(t81688, NM(2100), SITE(51692)); }), SITE(51693)); L81686: t81687; }); truthy(t81689) ? t81689 : Value(0.0); });
}
// function 161307
Value w5508(const Call& c) { Globals& G = *now_; (void)c;     Value k_42629 = c[0]; 
return ({ const Value t83057[] = {get(element(G.GEAR_5057, k_42629), NM(64), SITE(53093))}; call(G.low6_5016, undefined, t83057, uint32_t(1)); });
}
// function 162327
Value w5559(const Call& c) { (void)c;   const Value u_42866 = c.fn->held_()[0]; const Value v_42867 = c.fn->held_()[1]; const Value n3_42869 = c.fn->held_()[2]; const Value s2_42816 = c.fn->held_()[3];  Value p3_42870 = c[0]; 
(void)({ const Value t83621 = p3_42870; ({ const Value t83622[] = {Value(0.0), Value(0.0), u_42866, v_42867, TX(3873)}; invoke(t83621, NM(152), SITE(53472), t83622, uint32_t(5)); }); });
(void)({ const Value t83623 = p3_42870; ({ const Value t83624[] = {Value(0.01), Value(0.014), Value((num(u_42866) - 0.02)), Value((num(v_42867) - 0.024)), element(listed({TX(3874), TX(3875), TX(3748)}), n3_42869), Value(0.0)}; invoke(t83623, NM(152), SITE(53473), t83624, uint32_t(6)); }); });
(void)({ const Value t83625 = p3_42870; ({ const Value t83626[] = {((equal(n3_42869, Value(0.0)) && !looseEqual(get(s2_42816, NM(2237), SITE(53475)), null)) ? get(s2_42816, NM(2237), SITE(53474)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_42869)), Value(0.05), Value(0.03), Value((truthy(n3_42869) ? 0.024 : 0.032)), made(SHAPE(870), {Value(1.0), Value(0.0)})}; invoke(t83625, NM(957), SITE(53476), t83626, uint32_t(5)); }); });
if ((!truthy(n3_42869) && !looseEqual(get(s2_42816, NM(2237), SITE(53477)), null))) {
{
(void)({ const Value t83627 = p3_42870; ({ const Value t83628[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3876), Value(0.016)}; invoke(t83627, NM(198), SITE(53478), t83628, uint32_t(3)); }); });
(void)({ const Value t83629 = p3_42870; ({ const Value t83630[] = {Value(0.035), Value(0.088), Value(0.011), TX(3877), Value(0.0)}; invoke(t83629, NM(137), SITE(53479), t83630, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164508
Value w5743(const Call& c) { (void)c;     Value q2_43529 = c[0]; 
return Value((num(q2_43529) * 0.8));
}
// function 164712
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43611 = c[0]; 
(void)({ const Value t85491 = p2_43611; ({ const Value t85492[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t85491, NM(330), SITE(54508), t85492, uint32_t(3)); }); });
(void)({ const Value t85493 = p2_43611; ({ const Value t85494[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t85495[] = {TX(4207)}; call(dim15_43503, undefined, t85495, uint32_t(1)); }), G.INK12_5354, Value(0.03)}; invoke(t85493, NM(152), SITE(54509), t85494, uint32_t(7)); }); });
(void)({ const Value t85496 = p2_43611; ({ const Value t85497[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t85498[] = {TX(4208)}; call(dim15_43503, undefined, t85498, uint32_t(1)); }), G.INK12_5354, Value(0.02)}; invoke(t85496, NM(152), SITE(54510), t85497, uint32_t(7)); }); });
(void)({ const Value t85499 = p2_43611; ({ const Value t85500[] = {TX(4209), Value(0.26), Value(0.1), Value(0.07), ({ const Value t85501[] = {TX(4208)}; call(dim15_43503, undefined, t85501, uint32_t(1)); })}; invoke(t85499, NM(147), SITE(54511), t85500, uint32_t(5)); }); });
return undefined;
}
// function 166501
Value w5878(const Call& c) { (void)c;   const Value X_43898 = c.fn->held_()[0];  Value p_43905 = c[0]; 
return ({ const Value t86458 = p_43905; ({ const Value t86459[] = {X_43898, Value(0.12), Value(function(w5879, "", 1, {}, 2))}; invoke(t86458, NM(447), SITE(55020), t86459, uint32_t(3)); }); });
}
// found 166600
Value f5907(Value c2_43964, Value d_43965) { Globals& G = *now_; 
const Value t86659 = c2_43964; needObject(t86659); Value P15_43966 = get(t86659, NM(663), SITE(55129)); Value G17_43967 = get(t86659, NM(441), SITE(55130)); Value w_43968 = ({ const Value t86660[] = {G17_43967}; call(G.screen4_5443, undefined, t86660, uint32_t(1)); }); Value y_43969 = ({ const Value t86661[] = {TX(2925), add(get(get(get(P15_43966, NM(53), SITE(55131)), NM(2295), SITE(55132)), NM(7), SITE(55133)), Value(0.4)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t86661, uint32_t(3)); }); bool v_43970 = equal(get(d_43965, NM(158), SITE(55134)), TX(4421)); Value X_43971 = (equal(get(d_43965, NM(158), SITE(55138)), TX(2629)) ? add(get(G17_43967, NM(561), SITE(55135)), Value(0.75)) : Value(({ Value t86662 = add(element(w_43968, 0.0), Value(0.62)); Jmax(num(t86662), num(add(get(get(G17_43967, NM(376), SITE(55136)), NM(7), SITE(55137)), Value(0.1)))); })));
(void)({ const Value t86667 = ({ const Value t86665 = ({ const Value t86663 = y_43969; ({ const Value t86664[] = {TX(717), Value(1.5), made(SHAPE(118), {TX(664)})}; invoke(t86663, NM(949), SITE(55139), t86664, uint32_t(3)); }); }); ({ const Value t86666[] = {X_43971, Value(1.0), made(SHAPE(118), {TX(664)})}; invoke(t86665, NM(945), SITE(55140), t86666, uint32_t(3)); }); }); ({ const Value t86668[] = {Value((-1.0))}; invoke(t86667, NM(674), SITE(55141), t86668, uint32_t(1)); }); });
Value t0_43972 = get(y_43969, NM(147), SITE(55142));
(void)({ const Value t86673 = ({ const Value t86671 = ({ const Value t86669 = y_43969; ({ const Value t86670[] = {TX(4125), Value(0.9)}; invoke(t86669, NM(949), SITE(55143), t86670, uint32_t(2)); }); }); ({ const Value t86672[] = {TX(982), Value(40.0)}; invoke(t86671, NM(949), SITE(55144), t86672, uint32_t(2)); }); }); invoke(t86673, NM(75), SITE(55145), nullptr, uint32_t(0)); });
Value c1_43973 = add(t0_43972, Value(2.0)); Value c22_43974 = add(c1_43973, Value(3.4)); Value c3_43975 = add(c22_43974, Value(2.8)); Value len2_43976 = add(c3_43975, Value(3.0)); Value l_43977 = ({ Value t86674 = made(SHAPE(934), {listed({TX(4422), TX(4423), TX(2), TX(4424)}), listed({TX(4425), TX(4426), TX(4427), TX(4428)}), listed({TX(4429), TX(4430), TX(4431), TX(4424)}), listed({TX(4432), TX(4433), TX(4434), TX(4424)})}); element(t86674, get(d_43965, NM(158), SITE(55146))); }); double hx7_43978 = (num(X_43971) - 0.39); double hy2_43979 = 1.24;
return made(SHAPE(927), {len2_43976, listed({c1_43973, c22_43974, c3_43975}), Value(function(w5908, "view", 1, {c1_43973, c3_43975, P15_43966, c22_43974, Value(hx7_43978), Value(hy2_43979), d_43965, G17_43967}, 2)), Value(array()), ({ Arr* t86675 = array(2); t86675->push(listed({add(t0_43972, Value(0.8)), TX(736)})); spread(t86675, (v_43970 ? Value(array()) : listed({listed({add(c3_43975, Value(0.04)), TX(1042)})}))); Value{t86675}; }), Value(function(w5909, "at", 1, {y_43969, t0_43972, w_43968, c3_43975, Value(v_43970), d_43965, G17_43967, Value(hx7_43978), Value(hy2_43979), l_43977, c22_43974}, 0))});
}
// at 167413
Value w6105(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_44681 = truthy(c.fn->held_()[0]); const double y02_44683 = num(c.fn->held_()[1]); const double y12_44684 = num(c.fn->held_()[2]); const Value what_44676 = c.fn->held_()[3]; const Value c2_44675 = c.fn->held_()[4]; const Value mx_44685 = c.fn->held_()[5]; const double dir_44686 = num(c.fn->held_()[6]); const double F6_44680 = num(c.fn->held_()[7]); const Value X_44682 = c.fn->held_()[8]; const double up6_44679 = num(c.fn->held_()[9]); const bool lift6_44678 = truthy(c.fn->held_()[10]); const Value G17_44677 = c.fn->held_()[11];  Value t_44688 = c[0]; 
double down5_44689 = ({ Value t87891 = ({ const Value t87887[] = {t_44688, Value(0.8), Value(1.9)}; call(G.S21_5483, undefined, t87887, uint32_t(3)); }); (num(t87891) * (1.0 - (engine3_44681 ? 0.0 : ({ double t87890 = (0.5 * num(({ const Value t87888[] = {t_44688, Value(3.34), Value(3.66)}; call(G.S21_5483, undefined, t87888, uint32_t(3)); }))); (t87890 + (0.5 * num(({ const Value t87889[] = {t_44688, Value(3.78), Value(4.12)}; call(G.S21_5483, undefined, t87889, uint32_t(3)); })))); })))); }); Value y_44690 = ({ const Value t87892[] = {Value(y02_44683), Value(y12_44684), Value(down5_44689)}; call(G.mix27_5479, undefined, t87892, uint32_t(3)); }); Value show4_44691 = ({ const bool t87894 = equal(what_44676, TX(2774)); !t87894 ? Value(t87894) : ({ const Value t87893[] = {t_44688, Value(1.95), Value(3.25)}; call(G.on8_5484, undefined, t87893, uint32_t(3)); }); }); bool fresh4_44692 = less(t_44688, Value(2.6), 1); Value m3_44693 = ({ Value t87895 = get(c2_44675, NM(936), SITE(55958)); Value t87896 = listed({listed({Value(0.0), mx_44685, TX(1472), made(SHAPE(118), {TX(3975)})}), listed({Value(0.85), mx_44685, TX(4125)}), listed({Value((equal(what_44676, TX(2774)) ? 1.95 : 2.2)), mx_44685, TX(65), made(SHAPE(118), {TX(826)})}), listed({Value(3.3), mx_44685, TX(4125)}), listed({Value(4.2), mx_44685, (engine3_44681 ? TX(807) : TX(1472)), (engine3_44681 ? Value(object()) : made(SHAPE(118), {TX(3975)}))})}); f5622(t_44688, t87895, t87896, made(SHAPE(1009), {Value(dir_44686), Value(F6_44680)})); });
if ((engine3_44681 && less(t_44688, Value(4.2), 1))) {
} else {
if ((less(t_44688, Value(0.85), 0) || less(t_44688, Value(4.2), 1))) {
{
double e_44694 = (Jmin((y02_44683 + 0.06), (F6_44680 + 1.9)) + (0.035 * num(({ const Value t87897[] = {t_44688, Value((less(t_44688, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5260, undefined, t87897, uint32_t(2)); }))));
(void)f5623(m3_44693, Value((num(X_44682) - (dir_44686 * 0.22))), Value(e_44694), undefined);
}
} else {
if (!truthy(show4_44691)) {
(void)({ double t87898 = (num(X_44682) - (dir_44686 * (engine3_44681 ? 0.42 : 0.34))); Value t87899 = add(y_44690, Value(0.14)); f5623(m3_44693, Value(t87898), t87899, made(SHAPE(897), {Value(1.0)})); });
} else {
{
(void)f5623(m3_44693, add(mx_44685, Value((dir_44686 * 0.34))), Value((F6_44680 + 1.42)), undefined);
(void)({ const Value t87900 = null; set(m3_44693, NM(57), t87900, SITE(55959)); t87900; });
}
}
}
}
return made(SHAPE(1019), {made(SHAPE(1020), {Value(up6_44679), Value(0.0)}), Value((lift6_44678 ? up6_44679 : 0.0)), Value(!lift6_44678), Value(array()), listed({m3_44693}), listed({Value(function(w6106, "", 1, {X_44682, Value(F6_44680), y_44690, Value(engine3_44681), G17_44677, Value(down5_44689), show4_44691, mx_44685, Value(dir_44686), Value(fresh4_44692)}, 2))})});
}
// function 168345
Value w6168(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_44903 = c.fn->held_()[0];  Value k_44916 = c[0]; 
return Value(equal(element(element(G.RARE4_5516, k_44916), 0.0), room8_44903));
}
// card3 178815
Value f6338(bool on13_45638) { Globals& G = *now_; 
Value r_45639 = get(G.S36_5921, NM(351), SITE(57615)); Value el2_45640 = ({ const Value t89927[] = {TX(4803)}; call(G.__5894, undefined, t89927, uint32_t(1)); }); Value b_45641 = ({ const Value t89928[] = {TX(4804)}; call(G.__5894, undefined, t89928, uint32_t(1)); }); bool can5_45642 = (!!truthy(({ Value t89930; t89930 = ({ const Value t89931 = r_45639; if (t89931.none()) goto L89929; get(t89931, NM(344), SITE(57616)); }); L89929: t89930; })) && !equal(get(G.S36_5921, NM(337), SITE(57617)), TX(2832)));
if (truthy(({ const Value t89932 = r_45639; !truthy(t89932) ? t89932 : Value(can5_45642); }))) {
(void)({ const bool t89933 = on13_45638; set(r_45639, NM(1720), Value(t89933), SITE(57618)); t89933; });
}
(void)({ const bool t89934 = !on13_45638; set(el2_45640, NM(979), Value(t89934), SITE(57619)); t89934; });
(void)({ const bool t89935 = (on13_45638 || !can5_45642); set(b_45641, NM(979), Value(t89935), SITE(57620)); t89935; });
return undefined;
}
// function 178862
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value r_45644 = c.fn->held_()[0]; const Value old3_45657 = c.fn->held_()[1];  const Value t89998 = listOf(c[0]); Value n3_45662 = element(t89998, 0.0); Value k_45663 = c[1]; 
Value s2_45664 = element(get(r_45644, NM(2395), SITE(57691)), k_45663); Value o_45665 = element(old3_45657, k_45663);
Value d_45666 = (truthy(({ const Value t90000 = s2_45664; !truthy(t90000) ? t90000 : o_45665; })) ? Value(({ Value t89999 = element(s2_45664, 0.0); (num(t89999) - num(element(o_45665, 0.0))); })) : null);
return glue({TX(2746), n3_45662, TX(4834), (truthy(s2_45664) ? ({ const Value t90001[] = {element(s2_45664, 0.0)}; call(G.f2_5960, undefined, t90001, uint32_t(1)); }) : TX(3464)), TX(4835), (truthy(s2_45664) ? ({ const Value t90002 = G.U_21; ({ const Value t90003[] = {element(s2_45664, 1.0), Value(1.0)}; invoke(t90002, NM(182), SITE(57692), t90003, uint32_t(2)); }); }) : TX(2)), TX(2747), (looseEqual(d_45666, null) ? TX(2) : ({ Value t90005 = (less(d_45666, Value(0.0), 1) ? TX(4836) : TX(4837)); add(t90005, ({ const Value t90004[] = {Value(std::fabs(num(d_45666)))}; call(G.f2_5960, undefined, t90004, uint32_t(1)); })); })), TX(2748)});
}
// people8 181159
Value f6387(Value t_45819, double dt_45820) { Globals& G = *now_; 
Value sc_45821 = (equal(get(G.S36_5921, NM(1047), SITE(58846)), TX(38)) ? get(G.strip4_5913, NM(2052), SITE(58845)) : null); Value out10_45822 = ({ const Value t91011 = ({ Value t91009; t91009 = ({ const Value t91010 = sc_45821; if (t91010.none()) goto L91008; get(t91010, NM(2457), SITE(58847)); }); L91008: t91009; }); truthy(t91011) ? t91011 : Value(0.0); }); Value jet_45823 = ({ const Value t91015 = ({ Value t91013; t91013 = ({ const Value t91014 = sc_45821; if (t91014.none()) goto L91012; get(t91014, NM(1715), SITE(58848)); }); L91012: t91013; }); truthy(t91015) ? t91015 : Value(0.0); });
if (!equal(jet_45823, G.wasJet_6217)) {
(void)({ const Value t91016 = G.host3_5902; ({ const Value t91017[] = {TX(2777), made(SHAPE(1094), {Value(77.0), (G.wasJet_6217 = jet_45823)})}; invoke(t91016, NM(2374), SITE(58849), t91017, uint32_t(2)); }); });
}
if ((!equal(out10_45822, G.wasOut_6216) && (((std::fabs((num(out10_45822) - num(G.wasOut_6216))) > 0.02) || equal(out10_45822, Value(1.0))) || equal(out10_45822, Value(0.0))))) {
{
(void)({ const Value t91018 = G.host3_5902; ({ const Value t91019[] = {TX(2777), made(SHAPE(1094), {Value(74.0), out10_45822})}; invoke(t91018, NM(2374), SITE(58850), t91019, uint32_t(2)); }); });
if (equal(out10_45822, Value(1.0))) {
(void)({ const Value t91020 = G.stand7_5904; ({ const Value t91021[] = {TX(5054)}; invoke(t91020, NM(126), SITE(58851), t91021, uint32_t(1)); }); });
}
(void)(G.wasOut_6216 = out10_45822);
}
}
Value m3_45824 = (equal(get(G.S36_5921, NM(1047), SITE(58854)), TX(38)) ? get(get(G.strip4_5913, NM(2052), SITE(58852)), NM(1682), SITE(58853)) : null);
if (!equal(m3_45824, G.man3_6214)) {
{
(void)(G.man3_6214 = m3_45824);
(void)(G.gone_6215 = false);
if (truthy(m3_45824)) {
(void)({ const Value t91022 = G.stand7_5904; ({ const Value t91023[] = {TX(2788)}; invoke(t91022, NM(126), SITE(58855), t91023, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t91031 = ({ const Value t91027 = ({ const Value t91025 = ({ const Value t91024 = G.man3_6214; !truthy(t91024) ? t91024 : Value(!G.gone_6215); }); !truthy(t91025) ? t91025 : get(G.man3_6214, NM(581), SITE(58856)); }); !truthy(t91027) ? t91027 : Value(({ Value t91026 = get(G.man3_6214, NM(158), SITE(58857)); less(t91026, Value((num(lengthOf(get(G.man3_6214, NM(581), SITE(58858)), SITE(58859))) - 2.0)), 3); })); }); !truthy(t91031) ? t91031 : Value(equal(({ Value t91029; t91029 = ({ const Value t91030 = get(G.man3_6214, NM(236), SITE(58860)); if (t91030.none()) goto L91028; get(t91030, NM(945), SITE(58861)); }); L91028: t91029; }), TX(66))); }))) {
{
(void)(G.gone_6215 = true);
(void)({ const Value t91032 = G.stand7_5904; ({ const Value t91033[] = {TX(66)}; invoke(t91032, NM(126), SITE(58862), t91033, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t91035 = ({ const bool t91034 = equal(get(G.S36_5921, NM(1047), SITE(58863)), TX(2832)); !t91034 ? Value(t91034) : get(G.S36_5921, NM(2393), SITE(58864)); }); !truthy(t91035) ? t91035 : Value(!truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6167, NM(144), SITE(58865)))) {
(void)({ const Value t91036 = G.tour_6167; invoke(t91036, NM(388), SITE(58866), nullptr, uint32_t(0)); });
}
Value w_45825 = get(G.tour_6167, NM(144), SITE(58867)); double o_45826 = ({ Value t91038 = G.station4_5905; ({ const double t91037 = (double(i32(num(get(G.station4_5905, NM(140), SITE(58868)))) | i32(0.0)) + 1.0); set(t91038, NM(140), Value(t91037), SITE(58869)); t91037; }); });
if (((Jmod(o_45826, 15.0) == 1.0) || !truthy(get(G.station4_5905, NM(510), SITE(58870))))) {
(void)({ Value t91042 = G.station4_5905; ({ const Value t91041 = ({ const Value t91039 = w_45825; ({ const Value t91040[] = {get(G.tour_6167, NM(1806), SITE(58871)), get(G.tour_6167, NM(127), SITE(58872))}; invoke(t91039, NM(53), SITE(58873), t91040, uint32_t(2)); }); }); set(t91042, NM(510), t91041, SITE(58874)); t91041; }); });
}
Value a2_45827 = get(G.station4_5905, NM(510), SITE(58875));
{
double f3_45828 = (truthy(({ Value t91044; t91044 = ({ const Value t91045 = get(G.tour_6167, NM(1500), SITE(58877)); if (t91045.none()) goto L91043; get(t91045, NM(2459), SITE(58878)); }); L91043: t91044; })) ? (truthy(get(G.tour_6167, NM(2458), SITE(58876))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_45828), get(G.station4_5905, NM(376), SITE(58879))) || (Jmod(o_45826, 90.0) == 2.0))) {
{
(void)({ const double t91046 = f3_45828; set(G.station4_5905, NM(376), Value(t91046), SITE(58880)); t91046; });
(void)({ const Value t91047 = G.host3_5902; ({ const Value t91048[] = {TX(2777), made(SHAPE(1094), {Value(83.0), Value(f3_45828)})}; invoke(t91047, NM(2374), SITE(58881), t91048, uint32_t(2)); }); });
}
}
}
(void)({ Value t91053 = G.station4_5905; ({ const bool t91052 = equal(({ Value t91050; t91050 = ({ const Value t91051 = get(get(G.tour_6167, NM(457), SITE(58882)), NM(540), SITE(58883)); if (t91051.none()) goto L91049; get(t91051, NM(56), SITE(58884)); }); L91049: t91050; }), TX(41)); set(t91053, NM(2460), Value(t91052), SITE(58885)); t91052; }); });
(void)({ const Value t91054 = G.station4_5905; ({ const Value t91055[] = {({ Obj* t91056 = object(18); copyInto(t91056, get(G.tour_6167, NM(457), SITE(58886))); t91056->put(NM(212), (equal(({ Value t91063; t91063 = ({ const Value t91064 = get(get(G.tour_6167, NM(457), SITE(58893)), NM(540), SITE(58894)); if (t91064.none()) goto L91062; get(t91064, NM(56), SITE(58895)); }); L91062: t91063; }), TX(41)) ? Value(({ Value t91061 = ({ const Value t91057 = get(get(G.tour_6167, NM(457), SITE(58887)), NM(212), SITE(58888)); truthy(t91057) ? t91057 : Value(0.0); }); (num(t91061) * (truthy(({ Value t91059; t91059 = ({ const Value t91060 = get(G.tour_6167, NM(951), SITE(58889)); if (t91060.none()) goto L91058; get(t91060, NM(987), SITE(58890)); }); L91058: t91059; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6167, NM(457), SITE(58891)), NM(212), SITE(58892)))); t91056->put(NM(78), ({ Value t91066; t91066 = ({ const Value t91067 = get(w_45825, NM(78), SITE(58896)); if (t91067.none()) goto L91065; get(t91067, NM(49), SITE(58897)); }); L91065: t91066; })); t91056->put(NM(1891), get(t_45819, NM(1891), SITE(58898))); t91056->put(NM(128), (truthy(get(a2_45827, NM(258), SITE(58900))) ? Value(0.0) : get(a2_45827, NM(128), SITE(58899)))); t91056->put(NM(129), get(a2_45827, NM(129), SITE(58901))); t91056->put(NM(471), Value(!!truthy(get(a2_45827, NM(471), SITE(58902))))); t91056->put(NM(218), Value((truthy(get(G.tour_6167, NM(218), SITE(58903))) ? 1.0 : 0.0))); t91056->put(NM(477), ({ const Value t91068 = regex(TX(5055), ""); ({ const Value t91069[] = {get(a2_45827, NM(393), SITE(58904))}; invoke(t91068, NM(225), SITE(58905), t91069, uint32_t(1)); }); })); t91056->put(NM(1425), get(G.tour_6167, NM(1425), SITE(58906))); t91056->put(NM(144), w_45825); t91056->put(NM(1806), get(G.tour_6167, NM(1806), SITE(58907))); t91056->put(NM(127), get(G.tour_6167, NM(127), SITE(58908))); t91056->put(NM(278), get(w_45825, NM(366), SITE(58909))); t91056->put(NM(510), a2_45827); t91056->put(NM(148), get(G.tour_6167, NM(148), SITE(58910))); t91056->put(NM(815), get(G.tour_6167, NM(2461), SITE(58911))); t91056->put(NM(2462), get(G.tour_6167, NM(212), SITE(58912))); Value{t91056}; })}; invoke(t91054, NM(2052), SITE(58913), t91055, uint32_t(1)); }); });
(void)(G.nearN_6035 = Jmod((G.nearN_6035 + 1.0), 6.0));
if (!truthy(G.nearN_6035)) {
for (Walk t91070(({ const Value t91071 = get(G.tour_6167, NM(212), SITE(58914)); truthy(t91071) ? t91071 : Value(array()); })); t91070.next();) { Value n3_45829 = t91070.now();
(void)({ const Value t91072 = G.host3_5902; ({ const Value t91073[] = {TX(721), n3_45829}; invoke(t91072, NM(2374), SITE(58915), t91073, uint32_t(2)); }); });
}
}
for (Walk t91074(({ const Value t91079 = ({ Value t91076; t91076 = ({ const Value t91077 = get(G.tour_6167, NM(1359), SITE(58916)); if (t91077.none()) goto L91075; ({ const Value t91078[] = {Value(0.0)}; invoke(t91077, NM(333), SITE(58917), t91078, uint32_t(1)); }); }); L91075: t91076; }); truthy(t91079) ? t91079 : Value(array()); })); t91074.next();) { Value n3_45830 = t91074.now();
{
if ((!G.airless_5934 && ((equal(get(n3_45830, NM(110), SITE(58918)), TX(342)) || equal(get(n3_45830, NM(110), SITE(58919)), TX(197))) || equal(get(n3_45830, NM(110), SITE(58920)), TX(1810))))) {
(void)({ const Value t91080 = G.host3_5902; ({ const Value t91081[] = {get(n3_45830, NM(110), SITE(58921)), n3_45830}; invoke(t91080, NM(2374), SITE(58922), t91081, uint32_t(2)); }); });
}
if ((!equal(get(n3_45830, NM(110), SITE(58923)), TX(342)) && !equal(get(n3_45830, NM(110), SITE(58924)), TX(197)))) {
(void)({ const Value t91082 = G.station4_5905; ({ const Value t91083[] = {n3_45830}; invoke(t91082, NM(1323), SITE(58925), t91083, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6167, NM(896), SITE(58926)))) {
(void)({ const Value t91084 = G.station4_5905; ({ const Value t91085[] = {get(G.tour_6167, NM(896), SITE(58927)), get(G.tour_6167, NM(116), SITE(58928))}; invoke(t91084, NM(896), SITE(58929), t91085, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5905, NM(376), SITE(58930)))) {
{
(void)({ const double t91086 = 0.0; set(G.station4_5905, NM(376), Value(t91086), SITE(58931)); t91086; });
(void)({ const Value t91087 = G.host3_5902; ({ const Value t91088[] = {TX(2777), made(SHAPE(1094), {Value(83.0), Value(0.0)})}; invoke(t91087, NM(2374), SITE(58932), t91088, uint32_t(2)); }); });
}
}
(void)({ const Value t91089 = G.station4_5905; ({ const Value t91090[] = {made(SHAPE(828), {Value(true)})}; invoke(t91089, NM(2052), SITE(58933), t91090, uint32_t(1)); }); });
}
}
{
bool road6_45831 = equal(get(G.S36_5921, NM(1047), SITE(58934)), TX(2832)); double off3_45832 = (road6_45831 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t91095 = ({ const Value t91094 = ({ Value t91092; t91092 = ({ const Value t91093 = get(G.tour_6167, NM(914), SITE(58935)); if (t91093.none()) goto L91091; get(t91093, NM(879), SITE(58936)); }); L91091: t91092; }); truthy(t91094) ? t91094 : Value(0.0); }); (num(t91095) / num(get(G.STOP_774, NM(879), SITE(58937)))); }))))) / 20.0) : 0.0); bool foot8_45833 = ((road6_45831 && !!truthy(get(G.tour_6167, NM(951), SITE(58938)))) || ((equal(get(G.S36_5921, NM(1047), SITE(58939)), TX(38)) && !!truthy(({ Value t91097; t91097 = ({ const Value t91098 = get(G.strip4_5913, NM(2052), SITE(58940)); if (t91098.none()) goto L91096; get(t91098, NM(1682), SITE(58941)); }); L91096: t91097; }))) && !truthy(get(get(G.strip4_5913, NM(2052), SITE(58942)), NM(895), SITE(58943)))));
if ((!(off3_45832 == G.aside5_5932) || !(foot8_45833 == G.afoot_5933))) {
{
(void)(G.aside5_5932 = off3_45832);
(void)(G.afoot_5933 = foot8_45833);
(void)f6325();
}
}
}
{
Value a2_45834 = (equal(get(G.S36_5921, NM(1047), SITE(58945)), TX(2832)) ? ({ const Value t91099 = get(G.station4_5905, NM(359), SITE(58944)); !t91099.none() ? t91099 : Value(1.0); }) : Value(1.0)); bool q2_45835 = ({ bool t91100 = G.airless_5934; !(t91100 == (equal(get(G.S36_5921, NM(1047), SITE(58946)), TX(2832)) && !!truthy(get(G.station4_5905, NM(944), SITE(58947))))); });
if ((q2_45835 || (!equal(a2_45834, G.thin_5935) && ((std::fabs((num(a2_45834) - num(G.thin_5935))) > 0.07) || equal(a2_45834, Value(1.0)))))) {
{
if (q2_45835) {
(void)(G.airless_5934 = !G.airless_5934);
}
(void)(G.thin_5935 = ({ const Value t91101 = a2_45834; truthy(t91101) ? t91101 : Value(1.0); }));
(void)f6325();
}
}
}
if (((equal(get(G.S36_5921, NM(1047), SITE(58948)), TX(38)) && equal(get(t_45819, NM(1807), SITE(58949)), Value(2.0))) && less(({ const Value t91106 = ({ Value t91103; t91103 = ({ const Value t91105 = ({ const Value t91104 = get(G.strip4_5913, NM(2052), SITE(58950)); if (t91104.none()) goto L91102; get(t91104, NM(2463), SITE(58951)); }); if (t91105.none()) goto L91102; get(t91105, NM(1116), SITE(58952)); }); L91102: t91103; }); truthy(t91106) ? t91106 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t91107 = G.stand7_5904; ({ const Value t91108[] = {TX(5056)}; invoke(t91107, NM(126), SITE(58953), t91108, uint32_t(1)); }); });
}
if (truthy(({ const Value t91109 = call(G.racing_5945, undefined, nullptr, uint32_t(0)); !truthy(t91109) ? t91109 : get(G.venue_6168, NM(145), SITE(58954)); }))) {
(void)({ const Value t91110 = G.pa_5903; ({ const Value t91111[] = {get(G.venue_6168, NM(49), SITE(58955))}; invoke(t91110, NM(53), SITE(58956), t91111, uint32_t(1)); }); });
}
(void)({ const Value t91112 = G.pa_5903; ({ const Value t91113[] = {({ const Value t91114 = call(G.racing_5945, undefined, nullptr, uint32_t(0)); !truthy(t91114) ? t91114 : Value(!truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0)))); }), G.welcome_5947}; invoke(t91112, NM(2464), SITE(58957), t91113, uint32_t(2)); }); });
if (truthy(({ const Value t91118 = ({ const Value t91117 = ({ const Value t91116 = ({ const Value t91115 = get(G.pa_5903, NM(578), SITE(58958)); !truthy(t91115) ? t91115 : get(G.pa_5903, NM(1942), SITE(58959)); }); !truthy(t91116) ? t91116 : call(G.racing_5945, undefined, nullptr, uint32_t(0)); }); !truthy(t91117) ? t91117 : Value(!truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0)))); }); !truthy(t91118) ? t91118 : Value(less(get(G.S36_5921, NM(1476), SITE(58960)), Value(0.0), 1)); }))) {
{
(void)({ const bool t91119 = false; set(G.pa_5903, NM(578), Value(t91119), SITE(58961)); t91119; });
(void)call(G.welcome_5947, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t91120 = G.stand7_5904; ({ const Value t91121[] = {made(SHAPE(1111), {(truthy(({ const Value t91123 = ({ const Value t91122 = call(G.away2_6166, undefined, nullptr, uint32_t(0)); truthy(t91122) ? t91122 : Value(!truthy(get(G.S36_5921, NM(2393), SITE(58962)))); }); truthy(t91123) ? t91123 : Value(!truthy(call(G.racing_5945, undefined, nullptr, uint32_t(0)))); })) ? TX(2494) : TX(38))})}; invoke(t91120, NM(2052), SITE(58963), t91121, uint32_t(1)); }); });
(void)({ const Value t91124 = G.stand7_5904; ({ const Value t91125[] = {t_45819, Value(dt_45820), (truthy(({ const Value t91127 = get(G.S36_5921, NM(2398), SITE(58966)); !truthy(t91127) ? t91127 : Value(equal(get(t_45819, NM(1807), SITE(58967)), Value(2.0))); })) ? Value(({ Value t91126 = get(t_45819, NM(1806), SITE(58964)); (num(t91126) - num(get(f6335(t_45819), NM(1806), SITE(58965)))); })) : null)}; invoke(t91124, NM(2465), SITE(58968), t91125, uint32_t(3)); }); });
return undefined;
}
// set 58
Value w6428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_45877 = c[0]; Value car3_45878 = c[1]; 
if (!looseEqual(mode_45877, null)) {
(void)({ const double t91458 = num(mode_45877); set(self, NM(1047), Value(t91458), SITE(59333)); t91458; });
}
(void)({ const Value t91461 = (equal(get(self, NM(1047), SITE(59337)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t91460 = equal(get(self, NM(1047), SITE(59336)), Value(2.0)); !t91460 ? Value(t91460) : car3_45878; })) ? ({ const Value t91459[] = {get(car3_45878, NM(489), SITE(59334)), get(car3_45878, NM(411), SITE(59335))}; call(G.own_20, undefined, t91459, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(581), t91461, SITE(59338)); t91461; });
(void)({ const Value t91462 = get(get(self, NM(581), SITE(59341)), NM(927), SITE(59342)); const Value t91463 = listOf(t91462); ({ const Value t91464 = element(t91463, 0.0); set(self, NM(158), t91464, SITE(59339)); t91464; }); ({ const Value t91465 = element(t91463, 1.0); set(self, NM(140), t91465, SITE(59340)); t91465; }); t91462; });
return undefined;
}
// draw 551
Value w6486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46047 = c[0]; Value dt_46048 = c[1]; 
Value x_46049 = ({ const Value t91972 = get(self, NM(77), SITE(59841)); invoke(t91972, NM(1215), SITE(59842), nullptr, uint32_t(0)); });
if ((!truthy(x_46049) || !truthy(get(self, NM(251), SITE(59843))))) {
return undefined;
}
if (truthy(({ const Value t91973 = get(get(self, NM(77), SITE(59844)), NM(2417), SITE(59845)); truthy(t91973) ? t91973 : Value(!truthy(get(self, NM(236), SITE(59846)))); }))) {
(void)({ const Value t91975 = ({ const Value t91974 = self; invoke(t91974, NM(463), SITE(59847), nullptr, uint32_t(0)); }); set(self, NM(236), t91975, SITE(59848)); t91975; });
}
const Value t91976 = get(self, NM(236), SITE(59849)); needObject(t91976); Value cw_46050 = get(t91976, NM(649), SITE(59850)); Value row7_46051 = get(t91976, NM(1404), SITE(59851)); Value out10_46052 = get(t91976, NM(951), SITE(59852)); double pad3_46053 = 8.0; bool tight2_46054 = less(row7_46051, Value(27.0), 0); Value big3_46055 = (tight2_46054 ? ({ const Value t91977[] = {Value((num(row7_46051) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t91977, uint32_t(3)); }) : Value(17.0)); Value small11_46056 = (tight2_46054 ? ({ const Value t91978[] = {Value((num(row7_46051) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t91978, uint32_t(3)); }) : Value(12.5)); double foot8_46057 = (tight2_46054 ? 4.0 : 6.0); double base10_46058 = (foot8_46057 + (tight2_46054 ? 3.5 : 5.0));
(void)({ const Value t91979 = get(self, NM(77), SITE(59853)); ({ const Value t91980[] = {Value(function(w6487, "", 1, {out10_46052, cw_46050, Value(pad3_46053), row7_46051, Value(base10_46058), small11_46056, Value(foot8_46057)}, 2))}; invoke(t91979, NM(2526), SITE(59854), t91980, uint32_t(1)); }); });
for (Walk t91981(out10_46052); t91981.next();) { Value i_46065 = t91981.now();
if (truthy(get(i_46065, NM(154), SITE(59855)))) {
{
const Value t91982 = listOf(get(i_46065, NM(154), SITE(59856))); Value k_46066 = element(t91982, 0.0); Value unit3_46067 = element(t91982, 2.0); Value dec_46068 = element(t91982, 3.0); Value top3_46069 = element(t91982, 4.0); Value warn_46070 = element(t91982, 5.0); Value alarm_46071 = element(t91982, 6.0); Value t91983 = element(t91982, 7.0); if (t91983.undef()) t91983 = Value(0.0); Value low9_46072 = t91983; Value t91984 = element(t91982, 8.0); if (t91984.undef()) t91984 = Value(1.0); Value mul_46073 = t91984; Value t91985 = element(t91982, 9.0); if (t91985.undef()) t91985 = Value(0.0); Value plus2_46074 = t91985; Value v_46075 = add(Value((num(({ const Value t91986 = element(t_46047, k_46066); !t91986.none() ? t91986 : Value(0.0); })) * num(mul_46073))), plus2_46074); double px3_46076 = ((num(get(i_46065, NM(188), SITE(59857))) * num(cw_46050)) + pad3_46053); double W9_46077 = (num(cw_46050) - (pad3_46053 * 2.0)); double y_46078 = (num(add(get(i_46065, NM(8), SITE(59858)), row7_46051)) - foot8_46057); double p_46080 = f6488(v_46075, low9_46072, top3_46069, W9_46077); double z_46081 = f6488((less(Value(0.0), low9_46072, 1) ? Value(0.0) : low9_46072), low9_46072, top3_46069, W9_46077);
Value c2_46082 = ({ const Value t91987[] = {k_46066, v_46075, warn_46070, alarm_46071}; call(G.worry_83, undefined, t91987, uint32_t(4)); });
Value pk_46083 = ({ const Value t91988 = element(get(self, NM(2525), SITE(59859)), k_46066); !t91988.none() ? t91988 : Value(p_46080); });
(void)(pk_46083 = (less(Value(p_46080), pk_46083, 1) ? Value(p_46080) : ({ Value t91990 = pk_46083; add(t91990, Value(({ double t91989 = (p_46080 - num(pk_46083)); (t91989 * Jmin(1.0, (num(dt_46048) * 0.7))); }))); })));
(void)({ Value t91992 = get(self, NM(2525), SITE(59860)); ({ const Value t91991 = pk_46083; put(t91992, k_46066, t91991); t91991; }); });
(void)({ const Value t91993 = c2_46082; set(x_46049, NM(25), t91993, SITE(59861)); t91993; });
(void)({ const Value t91994 = x_46049; ({ const Value t91995[] = {Value((px3_46076 + Jmin(p_46080, z_46081))), Value(y_46078), Value(std::fabs((p_46080 - z_46081))), Value(2.0)}; invoke(t91994, NM(44), SITE(59862), t91995, uint32_t(4)); }); });
(void)({ const Value t91996 = get(G.C_30, NM(265), SITE(59863)); set(x_46049, NM(25), t91996, SITE(59864)); t91996; });
(void)({ const Value t91997 = x_46049; ({ const Value t91998[] = {Value((num(add(Value(px3_46076), pk_46083)) - 0.5)), Value((y_46078 - (tight2_46054 ? 1.0 : 2.0))), Value(1.0), Value((tight2_46054 ? 4.0 : 5.0))}; invoke(t91997, NM(44), SITE(59865), t91998, uint32_t(4)); }); });
(void)({ const Value t91999 = get(G.C_30, NM(37), SITE(59866)); set(x_46049, NM(25), t91999, SITE(59867)); t91999; });
(void)({ const Value t92000 = x_46049; ({ const Value t92001[] = {Value(((px3_46076 + p_46080) - 1.0)), Value((y_46078 - (tight2_46054 ? 2.0 : 3.0))), Value(2.0), Value((tight2_46054 ? 5.0 : 7.0))}; invoke(t92000, NM(44), SITE(59868), t92001, uint32_t(4)); }); });
(void)({ const Value t92003 = ({ const Value t92002[] = {Value(Jmin(11.0, num(small11_46056)))}; call(G.F_31, undefined, t92002, uint32_t(1)); }); set(x_46049, NM(24), t92003, SITE(59869)); t92003; });
Value uw_46084 = get(({ const Value t92004 = x_46049; ({ const Value t92005[] = {unit3_46067}; invoke(t92004, NM(26), SITE(59870), t92005, uint32_t(1)); }); }), NM(27), SITE(59871));
(void)({ Value t92010 = ({ const Value t92006[] = {({ const Value t92007 = get(self, NM(789), SITE(59872)); ({ const Value t92008[] = {k_46066, v_46075, Value((num(top3_46069) - num(low9_46072))), dec_46068}; invoke(t92007, NM(53), SITE(59873), t92008, uint32_t(4)); }); }), dec_46068}; call(G.fix_32, undefined, t92006, uint32_t(2)); }); double t92011 = (((px3_46076 + W9_46077) - num(uw_46084)) - 4.0); Value t92012 = ({ const Value t92009[] = {big3_46055, Value(600.0)}; call(G.F_31, undefined, t92009, uint32_t(2)); }); f4(x_46049, t92010, Value(t92011), Value((y_46078 - (tight2_46054 ? 3.5 : 5.0))), t92012, (equal(c2_46082, get(G.C_30, NM(882), SITE(59875))) ? get(G.C_30, NM(37), SITE(59874)) : c2_46082), undefined); });
}
}
}
return undefined;
}
// pos 831
double f6527(Value q2_46241, Value lowest_46229, Value top3_46226, Value cw_46189) { Globals& G = *now_; 
return (num(({ const Value t92373[] = {Value(({ double t92374 = (num(q2_46241) - num(lowest_46229)); (t92374 / (num(top3_46226) - num(lowest_46229))); }))}; call(G.clamp_34, undefined, t92373, uint32_t(1)); })) * num(cw_46189));
}
// drums 1095
Value f6566(Value p_46429, Value s2_46430, Value x_46431, Value y_46432, double h4_46433, double n3_46434, Value ink_46435, Value bed3_46436, Value SOFT9_46415) { if (missing(ink_46435)) ink_46435 = TX(5201); if (missing(bed3_46436)) bed3_46436 = TX(5202); 
if (truthy(get(p_46429, NM(2166), SITE(60538)))) {
return undefined;
}
if (truthy(get(p_46429, NM(535), SITE(60539)))) {
(void)({ const Value t92719 = p_46429; ({ const Value t92720[] = {s2_46430, x_46431, y_46432}; invoke(t92719, NM(2032), SITE(60540), t92720, uint32_t(3)); }); });
}
(void)(s2_46430 = ({ const Value t92721 = Value(toStr(s2_46430)); ({ const Value t92722[] = {Value(n3_46434), TX(220)}; invoke(t92721, NM(1015), SITE(60541), t92722, uint32_t(2)); }); }));
double w_46437 = (h4_46433 * 0.82); double W9_46438 = (n3_46434 * w_46437);
(void)({ const Value t92723 = p_46429; ({ const Value t92724[] = {Value(((num(x_46431) - (W9_46438 / 2.0)) - 2.0)), Value((num(y_46432) - (h4_46433 * 0.68))), Value((W9_46438 + 4.0)), Value((h4_46433 * 1.36)), Value(2.0), TX(5203), TX(5204)}; invoke(t92723, NM(107), SITE(60542), t92724, uint32_t(7)); }); });
{ double i_46439 = 0.0;
for (; (i_46439 < n3_46434); (i_46439 = (i_46439 + 1.0))) {
{
double l_46440 = ({ double t92726 = (num(x_46431) - (W9_46438 / 2.0)); (t92726 + (i_46439 * w_46437)); });
(void)({ const Value t92727 = p_46429; ({ const Value t92728[] = {Value((l_46440 + 0.6)), Value((num(y_46432) - (h4_46433 * 0.62))), Value((w_46437 - 1.2)), Value((h4_46433 * 1.24)), bed3_46436}; invoke(t92727, NM(229), SITE(60543), t92728, uint32_t(5)); }); });
(void)({ const Value t92729 = p_46429; ({ const Value t92730[] = {Value((l_46440 + 0.6)), Value((num(y_46432) - (h4_46433 * 0.62))), Value((w_46437 - 1.2)), Value((h4_46433 * 0.22)), TX(1536)}; invoke(t92729, NM(229), SITE(60544), t92730, uint32_t(5)); }); });
(void)({ const Value t92731 = p_46429; ({ const Value t92732[] = {Value((l_46440 + 0.6)), add(y_46432, Value((h4_46433 * 0.4))), Value((w_46437 - 1.2)), Value((h4_46433 * 0.22)), TX(1536)}; invoke(t92731, NM(229), SITE(60545), t92732, uint32_t(5)); }); });
if (equal(({ Value t92733 = s2_46430; element(t92733, i_46439); }), TX(220))) {
(void)({ const Value t92734 = p_46429; ({ const Value t92735[] = {Value((l_46440 + 0.6)), Value((num(y_46432) - (h4_46433 * 0.62))), Value((w_46437 - 1.2)), Value((h4_46433 * 1.24)), TX(5205)}; invoke(t92734, NM(229), SITE(60546), t92735, uint32_t(5)); }); });
} else {
(void)({ const Value t92736 = p_46429; ({ const Value t92737[] = {({ Value t92738 = s2_46430; element(t92738, i_46439); }), Value((l_46440 + (w_46437 / 2.0))), y_46432, Value((h4_46433 * 0.8)), ink_46435, SOFT9_46415}; invoke(t92736, NM(2565), SITE(60547), t92737, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1622
Value w6613(const Call& c) { (void)c;   const Value U2_46408 = c.fn->held_()[0]; const Value oilT2_46401 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value clamp54_46399 = c.fn->held_()[4]; const Value num22_46406 = c.fn->held_()[5];  Value p_46708 = c[0]; Value S37_46709 = c[1]; Value D10_46710 = c[2]; Value v_46711 = c[3]; 
Value t_46712 = get(v_46711, NM(147), SITE(60973)); Value W9_46713 = TX(2672); Value dim15_46714 = TX(5416);
if (truthy(get(v_46711, NM(126), SITE(60974)))) {
{
(void)({ const Value t93482 = listed({listed({TX(5172), glue({Value(Jround(num(({ const Value t93472 = U2_46408; ({ const Value t93473[] = {TX(5006), ({ const Value t93474 = get(t_46712, NM(2379), SITE(60975)); !t93474.none() ? t93474 : Value(20.0); })}; invoke(t93472, NM(317), SITE(60976), t93473, uint32_t(2)); }); })))), TX(5097)}), ({ const Value t93475[] = {t_46712}; call(oilT2_46401, undefined, t93475, uint32_t(1)); })}), listed({TX(5180), glue({Value(Jround(num(({ const Value t93476 = U2_46408; ({ const Value t93477[] = {TX(5006), ({ const Value t93478 = get(t_46712, NM(2572), SITE(60977)); !t93478.none() ? t93478 : Value(20.0); })}; invoke(t93476, NM(317), SITE(60978), t93477, uint32_t(2)); }); })))), TX(5097)}), ({ const Value t93479[] = {t_46712}; call(water5_46402, undefined, t93479, uint32_t(1)); })}), listed({TX(5176), glue({Value(Jround((100.0 * num(({ const Value t93480[] = {t_46712, D10_46710}; call(fuel2_46403, undefined, t93480, uint32_t(2)); }))))), TX(4856)}), ({ const Value t93481[] = {t_46712, D10_46710}; call(fuel2_46403, undefined, t93481, uint32_t(2)); })})}); ({ const Value t93483[] = {Value(function(w6614, "", 2, {p_46708, dim15_46714, W9_46713, clamp54_46399}, 2))}; invoke(t93482, NM(21), SITE(60979), t93483, uint32_t(1)); }); });
(void)({ const Value t93484 = p_46708; ({ const Value t93485[] = {TX(5417), Value(115.5), Value((-32.0)), Value(7.0), dim15_46714, made(SHAPE(1173), {Value(32.0), Value(9.0)})}; invoke(t93484, NM(103), SITE(60980), t93485, uint32_t(6)); }); });
}
}
(void)({ const Value t93486 = p_46708; ({ const Value t93487[] = {get(v_46711, NM(35), SITE(60981)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t93488 = v_46711; ({ const Value t93489[] = {W9_46713, TX(5418)}; invoke(t93488, NM(254), SITE(60982), t93489, uint32_t(2)); }); }), made(SHAPE(1174), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t93486, NM(2565), SITE(60983), t93487, uint32_t(6)); }); });
(void)({ const Value t93490[] = {p_46708, get(v_46711, NM(927), SITE(60984)), Value(115.5), Value(27.0), Value(17.0), W9_46713, Value(32.0)}; call(num22_46406, undefined, t93490, uint32_t(7)); });
(void)({ const Value t93491 = p_46708; ({ const Value t93492[] = {get(v_46711, NM(2574), SITE(60985)), Value(115.5), Value(42.0), Value(7.0), dim15_46714, made(SHAPE(1162), {Value(1.0), Value(32.0)})}; invoke(t93491, NM(37), SITE(60986), t93492, uint32_t(6)); }); });
(void)({ const Value t93493 = p_46708; ({ const Value t93494[] = {Value(0.0), Value((-2.0)), ({ const Value t93495 = p_46708; ({ const Value t93496[] = {S37_46709, get(v_46711, NM(0), SITE(60987))}; invoke(t93495, NM(1411), SITE(60988), t93496, uint32_t(2)); }); }), TX(5223), Value(77.0), Value(5.0), ({ const Value t93497 = p_46708; ({ const Value t93498[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(288), TX(5419)}; invoke(t93497, NM(1092), SITE(60989), t93498, uint32_t(6)); }); }), Value(13.0)}; invoke(t93493, NM(579), SITE(60990), t93494, uint32_t(8)); }); });
(void)({ const Value t93499 = p_46708; ({ const Value t93500[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5420)}; invoke(t93499, NM(246), SITE(60991), t93500, uint32_t(4)); }); });
(void)({ const Value t93501 = p_46708; ({ const Value t93502[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5421)}; invoke(t93501, NM(47), SITE(60992), t93502, uint32_t(5)); }); });
return undefined;
}
// live 1919
Value w6632(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value oilP2_46400 = c.fn->held_()[1]; const Value fuel2_46403 = c.fn->held_()[2]; const Value TAU88_46407 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value clamp54_46399 = c.fn->held_()[8]; const Value U2_46408 = c.fn->held_()[9];  Value p_46855 = c[0]; Value S37_46856 = c[1]; Value D10_46857 = c[2]; Value v_46858 = c[3]; 
Value t_46859 = get(v_46858, NM(147), SITE(61215)); Value N8_46860 = TX(5504); Value d_46861 = construct(global(NM(529), SITE(61216)), nullptr, uint32_t(0));
(void)({ const Value t93892 = listed({({ const Value t93889[] = {t_46859}; call(water5_46402, undefined, t93889, uint32_t(1)); }), ({ const Value t93890[] = {t_46859}; call(oilP2_46400, undefined, t93890, uint32_t(1)); }), ({ const Value t93891[] = {t_46859, D10_46857}; call(fuel2_46403, undefined, t93891, uint32_t(2)); }), Value((truthy(get(t_46859, NM(2378), SITE(61218))) ? 0.56 : (truthy(get(v_46858, NM(126), SITE(61217))) ? 0.36 : 0.5)))}); ({ const Value t93893[] = {Value(function(w6633, "", 2, {p_46855, N8_46860, self}, 2))}; invoke(t93892, NM(21), SITE(61219), t93893, uint32_t(1)); }); });
double h4_46862 = ({ double t93896 = Jmod(num(({ const Value t93894 = d_46861; invoke(t93894, NM(1293), SITE(61220), nullptr, uint32_t(0)); })), 12.0); (t93896 + (num(({ const Value t93895 = d_46861; invoke(t93895, NM(1294), SITE(61221), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_46863 = ({ const Value t93897 = d_46861; invoke(t93897, NM(1294), SITE(61222), nullptr, uint32_t(0)); });
(void)({ const Value t93898 = p_46855; ({ const Value t93899[] = {Value(70.0), Value(6.0), Value((((h4_46862 / 12.0) * num(TAU88_46407)) - (M_PI / 2.0))), TX(5223), Value(8.4), Value(2.0), N8_46860, Value(0.0)}; invoke(t93898, NM(579), SITE(61223), t93899, uint32_t(8)); }); });
(void)({ const Value t93900 = p_46855; ({ const Value t93901[] = {Value(70.0), Value(6.0), Value((((num(m3_46863) / 60.0) * num(TAU88_46407)) - (M_PI / 2.0))), TX(5223), Value(12.6), Value(1.6), N8_46860, Value(0.0)}; invoke(t93900, NM(579), SITE(61224), t93901, uint32_t(8)); }); });
(void)f6566(p_46855, get(v_46858, NM(927), SITE(61225)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ Value t93904 = get(v_46858, NM(35), SITE(61226)); f6566(p_46855, t93904, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t93902 = v_46858; ({ const Value t93903[] = {TX(5201), TX(5222)}; invoke(t93902, NM(254), SITE(61227), t93903, uint32_t(2)); }); }), undefined, SOFT9_46415); });
for (Walk t93905(listed({listed({Value((-70.0)), ({ const Value t93907[] = {Value(((-130.0) + (260.0 * num(f6571(v_46858, f6567(D10_46857, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93907, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t93908 = p_46855; ({ const Value t93909[] = {S37_46856, get(v_46858, NM(0), SITE(61228))}; invoke(t93908, NM(1411), SITE(61229), t93909, uint32_t(2)); }); })})})); t93905.next();) { const Value t93906 = listOf(t93905.now()); Value X_46866 = element(t93906, 0.0); Value w_46867 = element(t93906, 1.0);
{
(void)({ const Value t93910 = p_46855; ({ const Value t93911[] = {X_46866, Value((-30.0)), w_46867, TX(5298), Value(54.0), Value(3.4), N8_46860, Value(10.0)}; invoke(t93910, NM(579), SITE(61230), t93911, uint32_t(8)); }); });
(void)({ const Value t93912 = p_46855; ({ const Value t93913[] = {X_46866, Value((-30.0)), Value(7.4), TX(5505)}; invoke(t93912, NM(246), SITE(61231), t93913, uint32_t(4)); }); });
(void)({ const Value t93914 = p_46855; ({ const Value t93915[] = {X_46866, Value((-30.0)), Value(3.0), TX(5506)}; invoke(t93914, NM(246), SITE(61232), t93915, uint32_t(4)); }); });
}
}
return undefined;
}
// back 2365
Value w6671(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_46411 = c.fn->held_()[0]; const Value figured_46427 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2]; const Value clk2_46397 = c.fn->held_()[3];  Value p_47131 = c[0]; Value S37_47132 = c[1]; Value D10_47133 = c[2]; 
Value W9_47134 = TX(5214); Value G17_47135 = TX(5622); Value x_47136 = get(p_47131, NM(7), SITE(61612));
(void)({ const Value t94561 = p_47131; ({ const Value t94562[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t94563 = p_47131; ({ const Value t94564[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5508), TX(5475)}; invoke(t94563, NM(1092), SITE(61613), t94564, uint32_t(6)); }); })}; invoke(t94561, NM(107), SITE(61614), t94562, uint32_t(6)); }); });
(void)({ const Value t94565 = x_47136; invoke(t94565, NM(31), SITE(61615), nullptr, uint32_t(0)); });
(void)({ const Value t94566 = x_47136; invoke(t94566, NM(174), SITE(61616), nullptr, uint32_t(0)); });
(void)({ const Value t94567 = x_47136; ({ const Value t94568[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t94567, NM(229), SITE(61617), t94568, uint32_t(4)); }); });
(void)({ const Value t94569 = x_47136; invoke(t94569, NM(305), SITE(61618), nullptr, uint32_t(0)); });
{ double i_47143 = 0.0;
for (; (i_47143 < 62.0); (i_47143 = (i_47143 + 1.0))) {
(void)({ const Value t94571 = p_47131; ({ const Value t94572[] = {(truthy(Jmod(i_47143, 2.0)) ? TX(2470) : TX(1536)), Value(1.6), Value(((-178.0) + (i_47143 * 5.8))), Value(70.0), Value((((-178.0) + (i_47143 * 5.8)) + 13.0)), Value(98.0)}; invoke(t94571, NM(48), SITE(61619), t94572, uint32_t(6)); }); });
} }
{ double i_47144 = 0.0;
for (; (i_47144 < 62.0); (i_47144 = (i_47144 + 1.0))) {
(void)({ const Value t94574 = p_47131; ({ const Value t94575[] = {TX(4154), Value(1.2), Value(((-165.0) + (i_47144 * 5.8))), Value(70.0), Value(((-178.0) + (i_47144 * 5.8))), Value(98.0)}; invoke(t94574, NM(48), SITE(61620), t94575, uint32_t(6)); }); });
} }
(void)({ const Value t94576 = x_47136; invoke(t94576, NM(38), SITE(61621), nullptr, uint32_t(0)); });
(void)({ const Value t94577 = p_47131; ({ const Value t94578[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5623)}; invoke(t94577, NM(229), SITE(61622), t94578, uint32_t(5)); }); });
(void)({ const Value t94579 = p_47131; ({ const Value t94580[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t94581 = p_47131; ({ const Value t94582[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5624), TX(5409), TX(1591)}; invoke(t94581, NM(1092), SITE(61623), t94582, uint32_t(7)); }); }), TX(5213), Value(1.4)}; invoke(t94579, NM(293), SITE(61624), t94580, uint32_t(5)); }); });
(void)({ const Value t94583 = p_47131; ({ const Value t94584[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5208), TX(5203), Value(1.2)}; invoke(t94583, NM(293), SITE(61625), t94584, uint32_t(5)); }); });
for (Walk t94585(listed({get(self, NM(186), SITE(61626)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(115), SITE(61627))})); t94585.next();) { const Value t94586 = listOf(t94585.now()); Value X_47145 = element(t94586, 0.0); Value y_47146 = element(t94586, 1.0); Value r4_47147 = element(t94586, 2.0);
{
(void)({ const Value t94587 = p_47131; ({ const Value t94588[] = {X_47145, y_47146, add(r4_47147, Value(7.0)), TX(5203)}; invoke(t94587, NM(246), SITE(61628), t94588, uint32_t(4)); }); });
(void)({ const Value t94589 = p_47131; ({ const Value t94590[] = {X_47145, y_47146, add(r4_47147, Value(6.0)), Value(1.2), TX(5375)}; invoke(t94589, NM(47), SITE(61629), t94590, uint32_t(5)); }); });
(void)({ const Value t94591 = p_47131; ({ const Value t94592[] = {X_47145, y_47146, add(r4_47147, Value(2.0)), TX(5330), TX(5532)}; invoke(t94591, NM(712), SITE(61630), t94592, uint32_t(5)); }); });
}
}
(void)({ const Value t94593 = p_47131; ({ const Value t94594[] = {S37_47132, Value(72.0), made(SHAPE(1156), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_47134, W9_47134, G17_47135}), TX(5524)})}; invoke(t94593, NM(2566), SITE(61631), t94594, uint32_t(3)); }); });
(void)({ const Value t94595 = p_47131; ({ const Value t94596[] = {S37_47132, get(S37_47132, NM(1126), SITE(61632)), get(S37_47132, NM(303), SITE(61633)), Value(72.5), Value(4.6), TX(5625)}; invoke(t94595, NM(929), SITE(61634), t94596, uint32_t(6)); }); });
(void)({ const Value t94597 = p_47131; ({ const Value t94598[] = {S37_47132, Value(51.0), Value(13.0), W9_47134, made(SHAPE(1157), {SANS3_46411, TX(5556)})}; invoke(t94597, NM(2567), SITE(61635), t94598, uint32_t(5)); }); });
(void)({ const Value t94599 = p_47131; ({ const Value t94600[] = {TX(5626), Value(0.0), Value(36.0), Value(7.4), W9_47134, made(SHAPE(1160), {Value(40.0)})}; invoke(t94599, NM(103), SITE(61636), t94600, uint32_t(6)); }); });
(void)({ const Value t94601 = p_47131; ({ const Value t94602[] = {add(TX(5220), get(S37_47132, NM(2568), SITE(61637))), Value(0.0), Value(45.0), Value(6.8), W9_47134, made(SHAPE(1160), {Value(40.0)})}; invoke(t94601, NM(103), SITE(61638), t94602, uint32_t(6)); }); });
const Value t94603 = listOf(get(self, NM(115), SITE(61639))); Value a2_47137 = element(t94603, 0.0); Value b_47138 = element(t94603, 1.0); Value r_47139 = element(t94603, 2.0);
(void)({ const Value t94604[] = {p_47131, a2_47137, b_47138, add(r_47139, Value(1.0)), Value(200.0), made(SHAPE(1186), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_46411, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_46427, undefined, t94604, uint32_t(6)); });
(void)({ const Value t94605 = p_47131; ({ const Value t94606[] = {get(U2_46408, NM(140), SITE(61640)), a2_47137, Value((num(b_47138) - 16.0)), Value(6.8), W9_47134, made(SHAPE(1160), {Value(34.0)})}; invoke(t94605, NM(103), SITE(61641), t94606, uint32_t(6)); }); });
const Value t94607 = listOf(get(self, NM(186), SITE(61642))); Value l_47140 = element(t94607, 0.0); Value m3_47141 = element(t94607, 1.0); Value q2_47142 = element(t94607, 2.0);
{ double k_47148 = 0.0;
for (; (k_47148 <= 8.0); (k_47148 = (k_47148 + 1.0))) {
{
Value w_47149 = ({ const Value t94609[] = {Value((218.0 - (9.5 * k_47148)))}; call(clk2_46397, undefined, t94609, uint32_t(1)); }); double c2_47150 = std::cos(num(w_47149)); double s2_47151 = std::sin(num(w_47149)); bool e_47152 = (Jmod(k_47148, 4.0) == 0.0);
(void)({ const Value t94610 = p_47131; ({ const Value t94611[] = {((k_47148 < 1.0) ? TX(5524) : W9_47134), Value((e_47152 ? 2.6 : 1.3)), add(l_47140, Value((c2_47150 * num(q2_47142)))), add(m3_47141, Value((s2_47151 * num(q2_47142)))), add(l_47140, Value((c2_47150 * (num(q2_47142) - (e_47152 ? 9.0 : 6.0))))), add(m3_47141, Value((s2_47151 * (num(q2_47142) - (e_47152 ? 9.0 : 6.0)))))}; invoke(t94610, NM(48), SITE(61643), t94611, uint32_t(6)); }); });
if ((k_47148 == 0.0)) {
(void)({ const Value t94612 = p_47131; ({ const Value t94613[] = {TX(16), add(l_47140, Value((c2_47150 * (num(q2_47142) - 16.0)))), add(m3_47141, Value((s2_47151 * (num(q2_47142) - 16.0)))), Value(7.6), TX(5556), SANS3_46411}; invoke(t94612, NM(2565), SITE(61644), t94613, uint32_t(6)); }); });
}
if ((k_47148 == 8.0)) {
(void)({ const Value t94614 = p_47131; ({ const Value t94615[] = {TX(5627), add(l_47140, Value((c2_47150 * (num(q2_47142) - 17.0)))), add(m3_47141, Value((s2_47151 * (num(q2_47142) - 17.0)))), Value(7.2), W9_47134}; invoke(t94614, NM(103), SITE(61645), t94615, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t94616 = p_47131; ({ const Value t94617[] = {TX(5628), l_47140, add(m3_47141, Value(17.0)), Value(6.8), W9_47134, made(SHAPE(1160), {Value(34.0)})}; invoke(t94616, NM(103), SITE(61646), t94617, uint32_t(6)); }); });
(void)({ const Value t94618 = p_47131; ({ const Value t94619[] = {Value((num(l_47140) - 25.0)), Value((num(m3_47141) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5230), TX(5371), Value(1.0)}; invoke(t94618, NM(107), SITE(61647), t94619, uint32_t(8)); }); });
return undefined;
}
// bowl 4211
Value w6798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47998 = c[0]; Value py2_47999 = c[1]; Value r_48000 = c[2]; Value c0_48001 = c[3]; Value c1_48002 = c[4]; 
Value g_48003 = ({ const Value t96360 = get(self, NM(7), SITE(62692)); ({ const Value t96361[] = {px3_47998, Value((num(py2_47999) - (num(r_48000) * 0.3))), Value((num(r_48000) * 0.1)), px3_47998, py2_47999, r_48000}; invoke(t96360, NM(42), SITE(62693), t96361, uint32_t(6)); }); });
(void)({ const Value t96362 = g_48003; ({ const Value t96363[] = {Value(0.0), c0_48001}; invoke(t96362, NM(43), SITE(62694), t96363, uint32_t(2)); }); });
(void)({ const Value t96364 = g_48003; ({ const Value t96365[] = {Value(1.0), c1_48002}; invoke(t96364, NM(43), SITE(62695), t96365, uint32_t(2)); }); });
(void)({ const Value t96366 = self; ({ const Value t96367[] = {px3_47998, py2_47999, r_48000, g_48003}; invoke(t96366, NM(246), SITE(62696), t96367, uint32_t(4)); }); });
return undefined;
}
// ring 4449
Value w6830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48192 = c[0]; Value py2_48193 = c[1]; Value r_48194 = c[2]; Value w_48195 = c[3]; Value c2_48196 = c[4]; Value t96719 = c[5]; if (t96719.undef()) t96719 = Value(0.0); Value a2_48197 = t96719; Value t96720 = c[6]; if (t96720.undef()) t96720 = Value(G.TAU2_99); Value b_48198 = t96720; 
if ((equal(Value(kindOf(c2_48196)), TX(104)) && (less(get(({ const Value t96721[] = {c2_48196}; call(G.hue_113, undefined, t96721, uint32_t(1)); }), NM(77), SITE(62934)), Value(0.4), 1) || (((num(b_48198) - num(a2_48197)) < 6.2) && less(get(({ const Value t96722[] = {c2_48196}; call(G.hue_113, undefined, t96722, uint32_t(1)); }), NM(198), SITE(62935)), Value(0.4), 1))))) {
(void)({ const Value t96723[] = {px3_48192, py2_48193, r_48194, w_48195, c2_48196, a2_48197, b_48198}; call(superGet(HOMECLASS, NM(47), false, self), self, t96723, uint32_t(7)); });
}
return undefined;
}
// back 4747
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48339 = c[0]; Value S37_48340 = c[1]; Value D10_48341 = c[2]; 
Value x_48342 = get(p_48339, NM(7), SITE(63213)); Value W9_48343 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t97156 = p_48339; ({ const Value t97157[] = {W9_48343, Value(13.0)}; invoke(t97156, NM(259), SITE(63214), t97157, uint32_t(2)); }); });
(void)({ const Value t97158 = p_48339; ({ const Value t97159[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t97158, NM(2595), SITE(63215), t97159, uint32_t(5)); }); });
(void)({ const Value t97160 = p_48339; ({ const Value t97161[] = {W9_48343, Value(13.0)}; invoke(t97160, NM(259), SITE(63216), t97161, uint32_t(2)); }); });
(void)({ const Value t97162 = TX(1687); set(x_48342, NM(173), t97162, SITE(63217)); t97162; });
(void)({ const double t97163 = 1.6; set(x_48342, NM(177), Value(t97163), SITE(63218)); t97163; });
if (!truthy(get(p_48339, NM(219), SITE(63219)))) {
(void)({ const Value t97164 = x_48342; invoke(t97164, NM(178), SITE(63220), nullptr, uint32_t(0)); });
}
for (Walk t97165(listed({Value((-1.0)), Value(1.0)})); t97165.next();) { Value m3_48344 = t97165.now();
(void)({ const Value t97166 = p_48339; ({ const Value t97167[] = {listed({Value((num(m3_48344) * 104.0)), Value((-84.0)), Value((num(m3_48344) * 127.0)), Value((-72.0)), Value((num(m3_48344) * 130.0)), Value((-22.0)), Value((num(m3_48344) * 111.0)), Value(4.0), Value((num(m3_48344) * 101.0)), Value((-8.0))}), Value(8.0), TX(5484), TX(5909), Value(1.0)}; invoke(t97166, NM(293), SITE(63221), t97167, uint32_t(5)); }); });
}
(void)({ const Value t97168 = p_48339; ({ const Value t97169[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5230), TX(5910)}; invoke(t97168, NM(107), SITE(63222), t97169, uint32_t(7)); }); });
(void)({ const Value t97170 = p_48339; ({ const Value t97171[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5476), TX(5568), Value(1.2)}; invoke(t97170, NM(107), SITE(63223), t97171, uint32_t(8)); }); });
(void)({ const Value t97172 = p_48339; ({ const Value t97173[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t97174 = p_48339; ({ const Value t97175[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5911), TX(5912)}; invoke(t97174, NM(1092), SITE(63224), t97175, uint32_t(6)); }); })}; invoke(t97172, NM(107), SITE(63225), t97173, uint32_t(6)); }); });
{ double i_48345 = 0.0;
for (; (i_48345 < 44.0); (i_48345 = (i_48345 + 1.0))) {
(void)({ const Value t97177 = p_48339; ({ const Value t97178[] = {({ const Value t97179 = self; ({ const Value t97180[] = {Value((i_48345 / 44.0))}; invoke(t97179, NM(108), SITE(63226), t97180, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5913)}; invoke(t97177, NM(229), SITE(63227), t97178, uint32_t(5)); }); });
} }
{ Value v_48346 = Value(0.0);
for (; ({ Value t97183 = v_48346; less(t97183, get(S37_48340, NM(303), SITE(63229)), 2); }); (void)(v_48346 = ({ Value t97181 = v_48346; add(t97181, get(S37_48340, NM(2591), SITE(63228))); }))) {
if ((({ double t97188 = ({ Value t97184 = v_48346; (num(t97184) / num(get(S37_48340, NM(2591), SITE(63230)))); }); Jmod(t97188, ({ double t97187 = ((({ Value t97185 = get(S37_48340, NM(303), SITE(63231)); (num(t97185) / num(get(S37_48340, NM(2591), SITE(63232)))); }) > 8.0) ? 2.0 : 1.0); (t97187 * (({ Value t97186 = get(p_48339, NM(158), SITE(63233)); less(t97186, Value(G.SMALL_148), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t97189 = p_48339; ({ const Value t97190[] = {Value(toStr(Value(({ Value t97191 = v_48346; (num(t97191) / num(get(S37_48340, NM(2568), SITE(63234)))); })))), ({ const Value t97192[] = {({ const Value t97193 = self; ({ const Value t97194[] = {Value(({ Value t97195 = v_48346; (num(t97195) / num(get(S37_48340, NM(303), SITE(63235)))); }))}; invoke(t97193, NM(108), SITE(63236), t97194, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_100, undefined, t97192, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(257), made(SHAPE(1205), {Value(700.0), TX(5663)})}; invoke(t97189, NM(37), SITE(63237), t97190, uint32_t(6)); }); });
}
} }
(void)({ const Value t97196 = p_48339; ({ const Value t97197[] = {({ const Value t97199 = ({ const Value t97198 = D10_48341; invoke(t97198, NM(2574), SITE(63238), nullptr, uint32_t(0)); }); invoke(t97199, NM(1588), SITE(63239), nullptr, uint32_t(0)); }), Value((({ Value t97200 = get(p_48339, NM(158), SITE(63240)); less(t97200, Value(G.SMALL_148), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(257), made(SHAPE(1205), {Value(700.0), TX(5663)})}; invoke(t97196, NM(37), SITE(63241), t97197, uint32_t(6)); }); });
if (({ Value t97201 = get(p_48339, NM(158), SITE(63242)); less(t97201, Value(G.SMALL_148), 3); })) {
(void)({ const Value t97202 = p_48339; ({ const Value t97203[] = {TX(5218), Value(55.0), Value(34.5), Value(8.2), TX(257), made(SHAPE(1205), {Value(700.0), TX(5663)})}; invoke(t97202, NM(37), SITE(63243), t97203, uint32_t(6)); }); });
}
for (Walk t97204(listed({listed({Value((-72.0)), Value(66.0), TX(5914)}), listed({Value((-37.0)), Value(73.0), TX(5915)}), listed({Value(0.0), Value(76.0), TX(5916)}), listed({Value(37.0), Value(73.0), TX(5917)}), listed({Value(72.0), Value(66.0), TX(5918)})})); t97204.next();) { const Value t97205 = listOf(t97204.now()); Value px3_48347 = element(t97205, 0.0); Value py2_48348 = element(t97205, 1.0); Value c2_48349 = element(t97205, 2.0);
{
(void)({ const Value t97206 = p_48339; ({ const Value t97207[] = {px3_48347, py2_48348, Value(12.4), TX(5230)}; invoke(t97206, NM(246), SITE(63244), t97207, uint32_t(4)); }); });
{ double i_48350 = 0.0;
for (; (i_48350 < 9.0); (i_48350 = (i_48350 + 1.0))) {
{
Value a2_48351 = ({ const Value t97209[] = {Value(((-120.0) + (i_48350 * 30.0)))}; call(G.clk_101, undefined, t97209, uint32_t(1)); });
(void)({ const Value t97210 = p_48339; ({ const Value t97211[] = {TX(5919), Value(1.0), add(px3_48347, Value((std::cos(num(a2_48351)) * 10.4))), add(py2_48348, Value((std::sin(num(a2_48351)) * 10.4))), add(px3_48347, Value((std::cos(num(a2_48351)) * 12.6))), add(py2_48348, Value((std::sin(num(a2_48351)) * 12.6)))}; invoke(t97210, NM(48), SITE(63245), t97211, uint32_t(6)); }); });
}
} }
(void)({ const Value t97212 = p_48339; ({ const Value t97213[] = {px3_48347, py2_48348, Value(7.8), c2_48349}; invoke(t97212, NM(246), SITE(63246), t97213, uint32_t(4)); }); });
(void)({ const Value t97214 = p_48339; ({ const Value t97215[] = {Value((num(px3_48347) - 1.3)), Value((num(py2_48348) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5532)}; invoke(t97214, NM(107), SITE(63247), t97215, uint32_t(6)); }); });
}
}
return undefined;
}
// X 4773
Value w6871(const Call& c) { (void)c;     Value f3_48352 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_48352))));
}
// pos 5126
Value w6892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48479 = c[0]; Value r_48480 = c[1]; 
Value f3_48481 = ({ const Value t97770[] = {Value((num(r_48480) / num(get(S37_48479, NM(303), SITE(63590)))))}; call(G.clamp2_100, undefined, t97770, uint32_t(1)); });
return listed({({ const Value t97771 = self; ({ const Value t97772[] = {f3_48481}; invoke(t97771, NM(108), SITE(63591), t97772, uint32_t(1)); }); }), ({ Value t97776 = add(({ const Value t97773 = self; ({ const Value t97774[] = {f3_48481}; invoke(t97773, NM(13), SITE(63592), t97774, uint32_t(1)); }); }), Value(12.0)); add(t97776, Value((9.0 * num(({ const Value t97775[] = {Value((num(f3_48481) * 3.0))}; call(G.clamp2_100, undefined, t97775, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// rowOf 5703
Value w6936(const Call& c) { (void)c;     Value n3_48743 = c[0]; Value f3_48744 = c[1]; 
{ double i_48745 = 0.0;
for (; less(Value(i_48745), n3_48743, 0); (i_48745 = (i_48745 + 1.0))) {
(void)({ const Value t98623[] = {Value(i_48745), Value(((i_48745 + 0.5) / num(n3_48743)))}; call(f3_48744, undefined, t98623, uint32_t(2)); });
} }
return undefined;
}
// function 6215
Value w7001(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48987 = c.fn->held_()[0]; const Value S37_48988 = c.fn->held_()[1];  Value i_48992 = c[0]; Value f3_48993 = c[1]; 
return ({ const Value t99364 = self; ({ const Value t99365[] = {p_48987, f3_48993, (({ double t99366 = (num(f3_48993) * num(get(S37_48988, NM(303), SITE(64615)))); less(Value(t99366), get(S37_48988, NM(1126), SITE(64616)), 3); }) ? TX(6314) : TX(6315))}; invoke(t99364, NM(1626), SITE(64617), t99365, uint32_t(3)); }); });
}
// function 8228
Value w7234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t101944 = listOf(c[0]); Value k_50051 = element(t101944, 0.0); Value v_50052 = element(t101944, 1.0); 
return listed({k_50051, listed({({ const Value t101945[] = {Value(({ Value t101946 = element(v_50052, 0.0); (num(t101946) / Jmax(1.0, num(lengthOf(get(self, NM(119), SITE(67102)), SITE(67103))))); }))}; call(G.r1_204, undefined, t101945, uint32_t(1)); }), Value(Jround(num(element(v_50052, 1.0))))})});
}
// function 8474
Value w7273(const Call& c) { (void)c;      
Value g_50180 = ({ const Value t102264[] = {Value(8192.0)}; construct(global(NM(528), SITE(67335)), t102264, uint32_t(1)); });
double q2_50181 = 1234567.0;
{ double i_50182 = 0.0;
for (; (i_50182 < 8192.0); (i_50182 = (i_50182 + 1.0))) {
{
(void)(q2_50181 = double(i32((Jimul(({ double t102266 = q2_50181; double(i32(t102266) ^ i32(double(u32(q2_50181) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t102269 = i_50182; ({ const double t102268 = (double(u32(({ double t102267 = q2_50181; double(i32(t102267) ^ i32(double(u32(q2_50181) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_50180, Value(t102269), Value(t102268)); t102268; }); });
}
} }
return g_50180;
}
// calmer 8654
Value w7290(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t102340; t102340 = ({ const Value t102341 = G.quiet_268; if (t102341.none()) goto L102339; get(t102341, NM(2421), SITE(67380)); }); L102339: t102340; })));
}
// road 8878
Value w7308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50340 = c[0]; 
(void)({ const Value t102636 = K_50340; set(self, NM(1016), t102636, SITE(67614)); t102636; });
Value q2_50341 = ({ const Value t102637[] = {Value(std::fabs(num(get(K_50340, NM(182), SITE(67615))))), Value(6.0), Value(26.0)}; call(G.ease_227, undefined, t102637, uint32_t(3)); });
if ((!truthy(get(self, NM(1484), SITE(67616))) || less(q2_50341, Value(0.02), 0))) {
return undefined;
}
const Value t102638 = K_50340; needObject(t102638); Value c2_50342 = get(t102638, NM(154), SITE(67617)); Value PX_50343 = get(t102638, NM(311), SITE(67618)); Value PY_50344 = get(t102638, NM(312), SITE(67619)); Value world_50345 = get(t102638, NM(144), SITE(67620)); Value X02_50346 = get(t102638, NM(142), SITE(67621)); Value X12_50347 = get(t102638, NM(143), SITE(67622)); Value css12_50348 = get(t102638, NM(248), SITE(67623)); Value mixc17_50349 = get(t102638, NM(249), SITE(67624)); Value L3_50350 = get(t102638, NM(186), SITE(67625)); Value s0_50351 = get(t102638, NM(77), SITE(67626)); double sm_50352 = (std::fabs(num(get(K_50340, NM(182), SITE(67627)))) * 0.034); Value q0_50353 = ({ const Value t102639 = world_50345; ({ const Value t102640[] = {s0_50351}; invoke(t102639, NM(141), SITE(67628), t102640, uint32_t(1)); }); }); Value Z6_50354 = ({ const Value t102641 = G.STREAKS_264; ({ const Value t102642[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t102645 = ({ const Value t102643[] = {q0_50353, Value(1.0)}; call(G.lanesOf_244, undefined, t102643, uint32_t(2)); }); add(t102645, ({ const Value t102644[] = {q0_50353, Value((-1.0))}; call(G.lanesOf_244, undefined, t102644, uint32_t(2)); })); }))))))}; invoke(t102641, NM(226), SITE(67629), t102642, uint32_t(2)); }); });
for (Walk t102646(listed({Value(0.0), Value(1.0)})); t102646.next();) { Value two8_50355 = t102646.now();
{
(void)({ const Value t102647 = c2_50342; invoke(t102647, NM(174), SITE(67630), nullptr, uint32_t(0)); });
{ Value e_50356 = two8_50355;
for (; ({ Value t102649 = e_50356; less(t102649, lengthOf(Z6_50354, SITE(67631)), 0); }); (void)(e_50356 = add(e_50356, Value(2.0)))) {
{
const Value t102650 = listOf(element(Z6_50354, e_50356)); Value lane3_50357 = element(t102650, 0.0); Value side7_50358 = element(t102650, 1.0); double gap3_50359 = (9.0 + (3.0 * num(e_50356))); Value n__50360 = ({ const Value t102651[] = {q0_50353, Value(1.0)}; call(G.lanesOf_244, undefined, t102651, uint32_t(2)); });
{ double i_50361 = std::floor(((num(X02_50346) - 4.0) / gap3_50359));
for (; ({ double t102653 = (i_50361 * gap3_50359); less(Value(t102653), add(X12_50347, Value(4.0)), 0); }); (i_50361 = (i_50361 + 1.0))) {
{
Value r_50362 = ({ const Value t102654[] = {get(world_50345, NM(131), SITE(67632)), add(Value(1500.0), e_50356), Value(i_50361)}; call(G.hash_228, undefined, t102654, uint32_t(3)); });
if (less(r_50362, Value(0.72), 1)) {
continue;
}
double X_50363 = (({ double t102655 = i_50361; (t102655 + (num(r_50362) / 0.72)); }) * gap3_50359); Value z_50364 = ({ const Value t102656[] = {({ const Value t102657 = world_50345; ({ const Value t102658[] = {Value(X_50363)}; invoke(t102657, NM(141), SITE(67633), t102658, uint32_t(1)); }); }), lane3_50357, side7_50358, n__50360}; call(G.streak_265, undefined, t102656, uint32_t(4)); }); double l_50365 = (0.25 + (sm_50352 * (0.6 + (0.72 * num(({ const Value t102659[] = {get(world_50345, NM(131), SITE(67634)), add(Value(1510.0), e_50356), Value(i_50361)}; call(G.hash_228, undefined, t102659, uint32_t(3)); })))))); Value a2_50366 = ({ const Value t102660[] = {Value((X_50363 - l_50365)), z_50364}; call(PX_50343, undefined, t102660, uint32_t(2)); }); Value b_50367 = ({ const Value t102661[] = {Value((X_50363 + l_50365)), z_50364}; call(PX_50343, undefined, t102661, uint32_t(2)); });
if ((less(b_50367, get(get(K_50340, NM(107), SITE(67635)), NM(7), SITE(67636)), 0) || less(a2_50366, get(K_50340, NM(315), SITE(67637)), 1))) {
continue;
}
(void)({ const Value t102662 = c2_50342; ({ const Value t102663[] = {a2_50366, ({ const Value t102664[] = {({ const Value t102665 = world_50345; ({ const Value t102666[] = {Value((X_50363 - l_50365))}; invoke(t102665, NM(40), SITE(67638), t102666, uint32_t(1)); }); }), z_50364}; call(PY_50344, undefined, t102664, uint32_t(2)); })}; invoke(t102662, NM(181), SITE(67639), t102663, uint32_t(2)); }); });
(void)({ const Value t102667 = c2_50342; ({ const Value t102668[] = {b_50367, ({ const Value t102669[] = {({ const Value t102670 = world_50345; ({ const Value t102671[] = {Value((X_50363 + l_50365))}; invoke(t102670, NM(40), SITE(67640), t102671, uint32_t(1)); }); }), z_50364}; call(PY_50344, undefined, t102669, uint32_t(2)); })}; invoke(t102667, NM(180), SITE(67641), t102668, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102675 = ({ const Value t102672[] = {(truthy(two8_50355) ? ({ const Value t102673[] = {get(L3_50350, NM(48), SITE(67642)), G.WHITE_263, Value((0.3 * num(get(L3_50350, NM(278), SITE(67643)))))}; call(mixc17_50349, undefined, t102673, uint32_t(3)); }) : G.BLACK_262), Value(({ double t102674 = ((truthy(two8_50355) ? 0.13 : 0.3) * num(q2_50341)); (t102674 * (0.45 + (0.55 * Jmax(num(get(L3_50350, NM(278), SITE(67644))), 0.3)))); }))}; call(css12_50348, undefined, t102672, uint32_t(2)); }); set(c2_50342, NM(173), t102675, SITE(67645)); t102675; });
(void)({ const double t102676 = 1.1; set(c2_50342, NM(177), Value(t102676), SITE(67646)); t102676; });
(void)({ const Value t102677 = c2_50342; invoke(t102677, NM(178), SITE(67647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102678 = self; ({ const Value t102679[] = {K_50340, q2_50341}; invoke(t102678, NM(1877), SITE(67648), t102679, uint32_t(2)); }); });
return undefined;
}
// isTrain 9764
Value w7386(const Call& c) { Globals& G = *now_; (void)c;     Value i_50757 = c[0]; 
return Value(!!truthy(({ Value t103278 = G.KINDS2_364; element(t103278, get(i_50757, NM(110), SITE(68146))); })));
}
// each 10003
Value w7400(const Call& c) { (void)c;     Value a2_50834 = c[0]; Value n3_50835 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_50834))), (1.0 / num(n3_50835)))));
}
// cross 12452
Value w7541(const Call& c) { (void)c;     Value P15_51568 = c[0]; Value a2_51569 = c[1]; Value b_51570 = c[2]; Value t104874 = c[3]; if (t104874.undef()) t104874 = Value(2.6); Value h4_51571 = t104874; 
return ({ const Value t104875 = P15_51568; ({ const Value t104876[] = {listed({listed({listed({a2_51569, Value((num(b_51570) - 0.4))}), listed({a2_51569, add(b_51570, h4_51571)})}), listed({listed({Value((num(a2_51569) - (num(h4_51571) * 0.3))), add(b_51570, Value((num(h4_51571) * 0.64)))}), listed({add(a2_51569, Value((num(h4_51571) * 0.3))), add(b_51570, Value((num(h4_51571) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_51568, NM(250), SITE(69291))))))}; invoke(t104875, NM(261), SITE(69292), t104876, uint32_t(3)); }); });
}
// function 13518
Value w7667(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106333 = ({ const Value t106331 = G.FLYING_588; ({ const Value t106332[] = {Value(7.2)}; invoke(t106331, NM(197), SITE(70183), t106332, uint32_t(1)); }); }); add(t106333, get(G.FLYING_588, NM(147), SITE(70184))); });
}
// function 13829
Value w7711(const Call& c) { (void)c;     Value __52358 = c[0]; Value e_52359 = c[1]; 
return listed({listed({Value(({ double t107063 = ((-8.6) + (num(e_52359) * 0.76)); (t107063 + (0.14 * Jmod(num(e_52359), 3.0))); })), Value((truthy(double(i32(num(e_52359)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t107064 = ((-8.55) + (num(e_52359) * 0.76)); (t107064 + (0.1 * Jmod(num(e_52359), 4.0))); })), Value((truthy(double(i32(num(e_52359)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// at15 13889
Value f7724(Value X_52406, double z_52407, double k_52408, Value K_52390) { 
return listed({({ const Value t107241 = K_52390; ({ const Value t107242[] = {X_52406, Value(z_52407)}; invoke(t107241, NM(311), SITE(70726), t107242, uint32_t(2)); }); }), add(({ const Value t107243 = K_52390; ({ const Value t107244[] = {({ const Value t107245 = get(K_52390, NM(78), SITE(70727)); ({ const Value t107246[] = {X_52406, Value(z_52407)}; invoke(t107245, NM(53), SITE(70728), t107246, uint32_t(2)); }); }), Value(z_52407)}; invoke(t107243, NM(312), SITE(70729), t107244, uint32_t(2)); }); }), Value(k_52408))});
}
// sun 13997
Value w7732(const Call& c) { (void)c;   const Value K_52439 = c.fn->held_()[0];  Value q2_52441 = c[0]; 
return ({ const Value t107300 = K_52439; ({ const Value t107301[] = {({ const Value t107302 = K_52439; ({ const Value t107303[] = {({ const Value t107304 = get(K_52439, NM(186), SITE(70761)); ({ const Value t107305[] = {q2_52441}; invoke(t107304, NM(394), SITE(70762), t107305, uint32_t(1)); }); }), get(get(K_52439, NM(186), SITE(70763)), NM(78), SITE(70764)), Value(0.14)}; invoke(t107302, NM(249), SITE(70765), t107303, uint32_t(3)); }); })}; invoke(t107300, NM(248), SITE(70766), t107301, uint32_t(1)); }); });
}
// sag 14498
Value f7774(Value p_52675, Value q2_52676, double u2_52677, double d_52678) { Globals& G = *now_; 
return listed({({ const Value t107873[] = {element(p_52675, 0.0), element(q2_52676, 0.0), Value(u2_52677)}; call(G.mix3_225, undefined, t107873, uint32_t(3)); }), Value((num(({ const Value t107874[] = {element(p_52675, 1.0), element(q2_52676, 1.0), Value(u2_52677)}; call(G.mix3_225, undefined, t107874, uint32_t(3)); })) - (((d_52678 * 4.0) * u2_52677) * (1.0 - u2_52677))))});
}
// function 14597
Value w7792(const Call& c) { (void)c;   const Value K_52740 = c.fn->held_()[0]; const Value i_52741 = c.fn->held_()[1]; const double w_52751 = num(c.fn->held_()[2]);  Value a2_52773 = c[0]; 
return Value((f7788(a2_52773, K_52740, i_52741, w_52751) - 1.5));
}
// skirt 16024
Value w7861(const Call& c) { Globals& G = *now_; (void)c;     Value K_53302 = c[0]; Value P15_53303 = c[1]; Value w_53304 = c[2]; Value h4_53305 = c[3]; Value seed2_53306 = c[4]; 
Value wood4_53307 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_53308 = listed({listed({Value((-num(w_53304))), Value((-8.0))})});
{ double e_53309 = 0.0;
for (; (e_53309 <= 22.0); (e_53309 = (e_53309 + 1.0))) {
{
double u_53310 = (e_53309 / 22.0); double a2_53311 = ({ double t109852 = (-num(w_53304)); (t109852 + ((2.0 * num(w_53304)) * u_53310)); }); double b_53312 = ({ double t109854 = (num(h4_53305) * Jpow(std::sin((M_PI * u_53310)), 0.6)); (t109854 * (0.8 + (0.4 * num(({ const Value t109853[] = {seed2_53306, Value(e_53309)}; call(G.hash_228, undefined, t109853, uint32_t(2)); }))))); });
(void)({ const Value t109855 = l_53308; ({ const Value t109856[] = {listed({Value(a2_53311), Value((b_53312 + (5.0 * double(i32(e_53309) & i32(1.0)))))}), listed({Value((a2_53311 + (num(w_53304) / 22.0))), Value(b_53312)})}; invoke(t109855, NM(2), SITE(72659), t109856, uint32_t(2)); }); });
}
} }
(void)({ const Value t109857 = l_53308; ({ const Value t109858[] = {listed({w_53304, Value((-8.0))})}; invoke(t109857, NM(2), SITE(72660), t109858, uint32_t(1)); }); });
(void)({ const Value t109859 = P15_53303; ({ const Value t109860[] = {l_53308, wood4_53307}; invoke(t109859, NM(260), SITE(72661), t109860, uint32_t(2)); }); });
{ double e_53313 = 0.0;
for (; (e_53313 < 9.0); (e_53313 = (e_53313 + 1.0))) {
(void)({ const Value t109862 = P15_53303; ({ const Value t109863[] = {Value(({ double t109867 = ({ double t109865 = ((-num(w_53304)) * 0.86); (t109865 + (({ double t109864 = (num(w_53304) * 1.72); (t109864 * e_53313); }) / 8.0)); }); (t109867 + (6.0 * num(({ const Value t109866[] = {seed2_53306, Value(e_53313), Value(3.0)}; call(G.hash_228, undefined, t109866, uint32_t(3)); })))); })), Value(({ double t109868 = (num(h4_53305) * 0.28); (t109868 * std::sin(((M_PI * (e_53313 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t109869[] = {seed2_53306, Value(e_53313), Value(4.0)}; call(G.hash_228, undefined, t109869, uint32_t(3)); }))))), TX(109), Value(e_53313)}; invoke(t109862, NM(276), SITE(72662), t109863, uint32_t(5)); }); });
} }
return undefined;
}
// cooling 16129
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value K_53370 = c[0]; Value i_53371 = c[1]; Value T5_53372 = c[2]; 
Value P15_53373 = f128(K_53370, T5_53372, made(SHAPE(209), {Value((less(({ const Value t110037 = T5_53372; ({ const Value t110038[] = {Value(1.0)}; invoke(t110037, NM(152), SITE(72769), t110038, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_53374 = (2.0 + double(i32((num(({ const Value t110039 = T5_53372; ({ const Value t110040[] = {Value(2.0)}; invoke(t110039, NM(152), SITE(72770), t110040, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t110041 = P15_53373; ({ const Value t110042[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t110041, NM(107), SITE(72771), t110042, uint32_t(5)); }); });
(void)({ const Value t110043 = P15_53373; ({ const Value t110044[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t110043, NM(266), SITE(72772), t110044, uint32_t(5)); }); });
(void)({ const Value t110045 = P15_53373; ({ const Value t110046[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t110045, NM(107), SITE(72773), t110046, uint32_t(5)); }); });
(void)({ const Value t110047 = P15_53373; ({ const Value t110048[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_53371, NM(131), SITE(72774)), made(SHAPE(1282), {Value(0.4)})}; invoke(t110047, NM(269), SITE(72775), t110048, uint32_t(10)); }); });
(void)({ const Value t110049[] = {P15_53373, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_671, undefined, t110049, uint32_t(4)); });
{ double e_53375 = 0.0;
for (; (e_53375 < n3_53374); (e_53375 = (e_53375 + 1.0))) {
(void)({ const Value t110051[] = {P15_53373, Value(((-46.0) - (e_53375 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t110052 = T5_53372; ({ const Value t110053[] = {Value(3.0)}; invoke(t110052, NM(152), SITE(72776), t110053, uint32_t(1)); }); }))))), ({ Value t110054 = get(i_53371, NM(131), SITE(72777)); add(t110054, Value(e_53375)); }), Value(0.5)}; call(G.cooling_670, undefined, t110051, uint32_t(6)); });
} }
(void)({ const Value t110055 = P15_53373; ({ const Value t110056[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t110055, NM(262), SITE(72778), t110056, uint32_t(6)); }); });
(void)({ const Value t110057 = P15_53373; ({ const Value t110058[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t110057, NM(260), SITE(72779), t110058, uint32_t(2)); }); });
return undefined;
}
// tanks 17506
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54212 = c[0]; Value r_54213 = c[1]; Value s2_54214 = c[2]; 
double n3_54215 = (3.0 + double(i32((num(({ const Value t112537[] = {Value(2.0)}; call(r_54213, undefined, t112537, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_54216 = 0.0;
for (; (e_54216 < n3_54215); (e_54216 = (e_54216 + 1.0))) {
{
double w_54217 = (15.0 + (7.0 * num(({ const Value t112539[] = {s2_54214, Value(e_54216)}; call(G.hash_228, undefined, t112539, uint32_t(2)); })))); double a2_54218 = ((e_54216 - (n3_54215 / 2.0)) * 23.0); double h4_54219 = (11.0 + (5.0 * num(({ const Value t112540[] = {s2_54214, Value(e_54216), Value(1.0)}; call(G.hash_228, undefined, t112540, uint32_t(3)); }))));
(void)({ const Value t112541 = P15_54212; ({ const Value t112542[] = {Value(a2_54218), Value((-1.0)), Value(w_54217), Value((h4_54219 + 1.0)), ({ Value t112544 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t112544, double(i32((num(({ const Value t112543[] = {s2_54214, Value(e_54216), Value(2.0)}; call(G.hash_228, undefined, t112543, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t112541, NM(270), SITE(74246), t112542, uint32_t(5)); }); });
(void)({ const Value t112545 = P15_54212; ({ const Value t112546[] = {listed({listed({listed({Value(a2_54218), Value(h4_54219)}), listed({Value((a2_54218 + w_54217)), Value(h4_54219)})}), listed({listed({Value((a2_54218 + (w_54217 * 0.2))), Value(0.0)}), listed({Value((a2_54218 + (w_54217 * 0.7))), Value(h4_54219)})})}), get(P15_54212, NM(254), SITE(74247)), Value(0.7)}; invoke(t112545, NM(261), SITE(74248), t112546, uint32_t(3)); }); });
}
} }
(void)({ const Value t112547 = P15_54212; ({ const Value t112548[] = {listed({listed({listed({Value(((-n3_54215) * 11.5)), Value(2.0)}), listed({Value((n3_54215 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t112547, NM(261), SITE(74249), t112548, uint32_t(3)); }); });
return undefined;
}
// has 17618
Value w7986(const Call& c) { (void)c;     Value R4_54314 = c[0]; 
return get(R4_54314, NM(2722), SITE(74400));
}
// cyclists 18784
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value K_54627 = c[0]; Value q2_54628 = c[1]; Value T5_54629 = c[2]; 
if (((less(get(get(K_54627, NM(186), SITE(74796)), NM(367), SITE(74797)), Value((-3.0)), 0) || less(get(get(K_54627, NM(145), SITE(74798)), NM(128), SITE(74799)), Value(0.3), 1)) || less(get(get(K_54627, NM(145), SITE(74800)), NM(129), SITE(74801)), Value(3.0), 0))) {
return undefined;
}
Value g_54630 = ({ const Value t113366[] = {K_54627, Value(110.0), Value(4.4), Value((num(({ const Value t113367 = T5_54629; ({ const Value t113368[] = {Value(1.0)}; invoke(t113367, NM(152), SITE(74802), t113368, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113366, uint32_t(4)); });
{ double e_54631 = 0.0;
for (; ({ double t113372 = e_54631; (t113372 < (3.0 + double(i32((num(({ const Value t113370 = T5_54629; ({ const Value t113371[] = {Value(2.0)}; invoke(t113370, NM(152), SITE(74803), t113371, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_54631 = (e_54631 + 1.0))) {
(void)({ const Value t113373[] = {K_54627, q2_54628, Value(({ Value t113376 = ({ Value t113374 = get(q2_54628, NM(77), SITE(74804)); add(t113374, get(g_54630, NM(7), SITE(74805))); }); (num(t113376) - (({ Value t113375 = get(g_54630, NM(139), SITE(74806)); (num(t113375) * e_54631); }) * 3.4)); })), get(g_54630, NM(139), SITE(74807)), ({ Value t113377 = get(g_54630, NM(105), SITE(74808)); add(t113377, Value(e_54631)); }), Value(({ double t113378 = e_54631; (t113378 + double(i32(num(get(q2_54628, NM(135), SITE(74809)))) & i32(3.0))); }))}; call(G.cyc_745, undefined, t113373, uint32_t(6)); });
} }
return undefined;
}
// species 19520
Value w8133(const Call& c) { (void)c;     Value r_55032 = c[0]; 
return (less(r_55032, Value(0.7), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(92), Value(1.5), Value(3.0)}));
}
// species 19701
Value w8138(const Call& c) { (void)c;     Value r_55037 = c[0]; Value d_55038 = c[1]; 
return (less(r_55037, Value(0.34), 0) ? listed({TX(112), Value(1.8), Value(5.5)}) : (less(r_55037, Value(0.56), 0) ? listed({TX(6642), Value(8.0), Value(15.0)}) : (less(r_55037, Value(0.72), 0) ? listed({TX(111), Value(10.0), Value(17.0)}) : listed({TX(92), Value(0.6), Value(1.8)}))));
}
// function 23424
Value w8351(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_55880 = c.fn->held_()[0]; const double u_55882 = num(c.fn->held_()[1]); const Value t_55871 = c.fn->held_()[2]; const Value o_55881 = c.fn->held_()[3]; Box* lo_55878 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_55874 = num(c.fn->held_()[5]); Box* hi_55879 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_55883 = c[0]; Value n3_55884 = c[1]; 
double d_55885 = ({ Value t116530 = get(b_55883, NM(77), SITE(77455)); (num(t116530) - num(get(me_55880, NM(77), SITE(77456)))); }); Value L3_55886 = add(({ Value t116531 = get(b_55883, NM(197), SITE(77457)); add(t116531, get(me_55880, NM(197), SITE(77458))); }), Value(0.5));
if ((less(Value(d_55885), add(L3_55886, Value((Jmax(0.0, u_55882) * num(t_55871)))), 1) || (d_55885 < ({ double t116532 = (-num(L3_55886)); (t116532 + (Jmin(0.0, u_55882) * num(t_55871))); })))) {
return undefined;
}
Value y_55887 = ({ const Value t116533 = self; ({ const Value t116534[] = {o_55881, b_55883, n3_55884, ((u_55882 > 0.5) ? ({ const Value t116535[] = {Value(((d_55885 - num(L3_55886)) / u_55882)), Value(0.0), t_55871}; call(G.clamp4_224, undefined, t116535, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t116533, NM(2074), SITE(77459), t116534, uint32_t(5)); }); });
if (less(y_55887, Value((num(get(me_55880, NM(8), SITE(77460))) - 0.9)), 0)) {
(void)(lo_55878->v = Value(({ Value t116536 = lo_55878->v; Jmax(num(t116536), num(add(add(add(y_55887, get(b_55883, NM(4), SITE(77461))), Value(w_55874)), Value(0.06)))); })));
} else {
if (less(y_55887, add(get(me_55880, NM(8), SITE(77462)), Value(0.9)), 1)) {
(void)(hi_55879->v = Value(({ Value t116537 = hi_55879->v; Jmin(num(t116537), (((num(y_55887) - num(get(b_55883, NM(4), SITE(77463)))) - w_55874) - 0.06)); })));
}
}
return undefined;
}
// rate 23541
Value w8361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55944 = c[0]; 
return Value(({ double t116681 = ({ double t116679 = (1.25 * num(get(self, NM(672), SITE(77611)))); (t116679 * (truthy(get(o_55944, NM(620), SITE(77612))) ? 0.78 : 1.0)); }); Jmin(t116681, num(({ const Value t116680[] = {o_55944}; call(G.slide_963, undefined, t116680, uint32_t(1)); }))); }));
}
// constructor 24468
Value w8442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56461 = c[0]; 
(void)({ const Value t118033 = T5_56461; set(self, NM(550), t118033, SITE(78971)); t118033; });
(void)({ const Value t118034 = self; invoke(t118034, NM(1299), SITE(78972), nullptr, uint32_t(0)); });
return self;
}
// thin 24695
Value w8467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56555 = c[0]; 
(void)({ const Value t118371 = ({ const Value t118369 = get(self, NM(198), SITE(79323)); ({ const Value t118370[] = {Value(function(w8468, "", 1, {k_56555, self}, 2))}; invoke(t118369, NM(52), SITE(79324), t118370, uint32_t(1)); }); }); set(self, NM(198), t118371, SITE(79325)); t118371; });
return undefined;
}
// pushup 26296
Value w8629(const Call& c) { Globals& G = *now_; (void)c;     Value t_57190 = c[0]; 
double u_57191 = (0.5 + (0.5 * num(({ const Value t120381[] = {Value((num(t_57190) * 3.4))}; call(G.sin2_1006, undefined, t120381, uint32_t(1)); }))));
return made(SHAPE(1423), {({ const Value t120382[] = {Value(0.22), Value(0.36), Value(u_57191)}; call(G.mix4_1015, undefined, t120382, uint32_t(3)); }), ({ const Value t120383[] = {Value(1.5), Value(1.32), Value(u_57191)}; call(G.mix4_1015, undefined, t120383, uint32_t(3)); }), listed({Value(0.04), ({ const Value t120384[] = {Value((-0.2)), Value((-0.45)), Value(u_57191)}; call(G.mix4_1015, undefined, t120384, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t120385[] = {Value((-0.2)), Value((-0.45)), Value(u_57191)}; call(G.mix4_1015, undefined, t120385, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// macaque 29940
Value w8701(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57445 = c[0]; Value x_57446 = c[1]; Value y_57447 = c[2]; Value m3_57448 = c[3]; Value o_57449 = c[4]; 
return f737(c2_57445, x_57446, y_57447, m3_57448, o_57449, get(G.KINDS3_1098, NM(2877), SITE(81673)), 0.0);
}
// railOff 30358
Value w8724(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57515 = c[0]; Value side7_57516 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t120924[] = {q2_57515, side7_57516}; call(G.paved_1142, undefined, t120924, uint32_t(2)); })))));
}
// rail 30469
Value w8743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57595 = c[0]; Value side7_57596 = c[1]; 
double i_57597 = std::floor((num(s2_57595) / G.STEP3_1135));
if (!truthy(({ const Value t121052 = self; ({ const Value t121053[] = {Value(i_57597), side7_57596}; invoke(t121052, NM(126), SITE(81859), t121053, uint32_t(2)); }); }))) {
return null;
}
double a2_57598 = i_57597; double b_57599 = (i_57597 + 1.0);
{ double e_57607 = 0.0;
for (; truthy(({ const bool t121057 = (e_57607 < 4.0); !t121057 ? Value(t121057) : ({ const Value t121055 = self; ({ const Value t121056[] = {Value((a2_57598 - 1.0)), side7_57596}; invoke(t121055, NM(126), SITE(81860), t121056, uint32_t(2)); }); }); })); (e_57607 = (e_57607 + 1.0))) {
(a2_57598 = (a2_57598 - 1.0));
} }
{ double e_57608 = 0.0;
for (; truthy(({ const bool t121061 = (e_57608 < 4.0); !t121061 ? Value(t121061) : ({ const Value t121059 = self; ({ const Value t121060[] = {Value(b_57599), side7_57596}; invoke(t121059, NM(126), SITE(81861), t121060, uint32_t(2)); }); }); })); (e_57608 = (e_57608 + 1.0))) {
(b_57599 = (b_57599 + 1.0));
} }
double A3_57600 = ({ double t121062 = a2_57598; (t121062 * G.STEP3_1135); }); double B13_57601 = ({ double t121063 = b_57599; (t121063 * G.STEP3_1135); }); Value w_57602 = get(self, NM(4), SITE(81862)); Value R4_57603 = ({ Value t121066 = get(get(w_57602, NM(78), SITE(81863)), NM(408), SITE(81864)); element(t121066, get(({ const Value t121064 = w_57602; ({ const Value t121065[] = {s2_57595}; invoke(t121064, NM(112), SITE(81865), t121065, uint32_t(1)); }); }), NM(114), SITE(81866))); }); Value k_57604 = (truthy(get(R4_57603, NM(448), SITE(81868))) ? ({ const Value t121067[] = {get(w_57602, NM(131), SITE(81867)), Value(646.0), Value(std::floor(((i_57597 * G.STEP3_1135) / 2600.0)))}; call(G.hash_228, undefined, t121067, uint32_t(3)); }) : Value(0.0));
double left_57605 = (truthy(({ const Value t121072 = ({ const Value t121068 = self; ({ const Value t121069[] = {Value((a2_57598 - 1.0)), side7_57596}; invoke(t121068, NM(126), SITE(81869), t121069, uint32_t(2)); }); }); truthy(t121072) ? t121072 : Value(equal(({ const Value t121070 = self; ({ const Value t121071[] = {Value((A3_57600 - 6.0)), side7_57596}; invoke(t121070, NM(399), SITE(81870), t121071, uint32_t(2)); }); }), TX(60))); })) ? 99.0 : (num(s2_57595) - A3_57600)); double right_57606 = (truthy(({ const Value t121077 = ({ const Value t121073 = self; ({ const Value t121074[] = {Value(b_57599), side7_57596}; invoke(t121073, NM(126), SITE(81871), t121074, uint32_t(2)); }); }); truthy(t121077) ? t121077 : Value(equal(({ const Value t121075 = self; ({ const Value t121076[] = {Value((B13_57601 + 6.0)), side7_57596}; invoke(t121075, NM(399), SITE(81872), t121076, uint32_t(2)); }); }), TX(60))); })) ? 99.0 : (B13_57601 - num(s2_57595)));
return made(SHAPE(1459), {Value(A3_57600), Value(B13_57601), Value((less(k_57604, Value(0.4), 0) ? 0.0 : (less(k_57604, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t121078[] = {({ const Value t121079[] = {Value((Jmin(left_57605, right_57606) / 9.0))}; call(G.clamp4_224, undefined, t121079, uint32_t(1)); })}; call(G.S2_226, undefined, t121078, uint32_t(1)); })});
}
// pay 30964
static Sleeper g8821(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_57859 = c[0]; 
Value S37_57860 = get(a2_57859, NM(631), SITE(82346)); Value p_57861 = get(self, NM(236), SITE(82347));
if (!truthy(({ const Value t121665 = get(self, NM(581), SITE(82348)); ({ const Value t121666[] = {a2_57859}; invoke(t121665, NM(292), SITE(82349), t121666, uint32_t(1)); }); }))) {
(void)({ const Value t121667 = get(self, NM(581), SITE(82350)); ({ const Value t121668[] = {a2_57859}; invoke(t121667, NM(2), SITE(82351), t121668, uint32_t(1)); }); });
}
Value at15_57862 = Value((-1.0)); Value t_57863 = Value(0.0);
while ((less(t_57863, Value(50.0), 0) && !truthy(get(self, NM(2883), SITE(82352))))) {
{
Value n3_57865 = ({ const Value t121669 = get(self, NM(581), SITE(82353)); ({ const Value t121670[] = {a2_57859}; invoke(t121669, NM(372), SITE(82354), t121670, uint32_t(1)); }); });
if (less(n3_57865, Value(0.0), 0)) {
break;
}
if (!equal(n3_57865, at15_57862)) {
{
(void)(at15_57862 = n3_57865);
(void)(co_await Each{({ const Value t121671 = a2_57859; ({ const Value t121672[] = {Value(({ Value t121674 = get(p_57861, NM(888), SITE(82355)); (num(t121674) - ({ double t121673 = ((num(get(p_57861, NM(77), SITE(82356))) * 0.72) * num(n3_57865)); (t121673 * (less(n3_57865, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t121675 = get(G.IN_1211, NM(894), SITE(82357)); (num(t121675) - (0.16 * double(i32(num(n3_57865)) & i32(1.0)))); })), made(SHAPE(1469), {Value(true)})}; invoke(t121671, NM(945), SITE(82358), t121672, uint32_t(3)); }); })});
(void)({ const Value t121676 = get(p_57861, NM(77), SITE(82359)); set(a2_57859, NM(139), t121676, SITE(82360)); t121676; });
(void)({ const Value t121679 = (truthy(n3_57865) ? ({ const Value t121677 = S37_57860; ({ const Value t121678[] = {TX(64), TX(997), TX(63)}; invoke(t121677, NM(946), SITE(82361), t121678, uint32_t(3)); }); }) : TX(62)); set(a2_57859, NM(138), t121679, SITE(82362)); t121679; });
}
} else {
if (!truthy(n3_57865)) {
break;
}
}
(void)(t_57863 = ({ Value t121680 = t_57863; add(t121680, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2883), SITE(82363)))) {
{
(void)({ const Value t121681 = a2_57859; set(self, NM(2882), t121681, SITE(82364)); t121681; });
(void)({ const Value t121682 = get(p_57861, NM(77), SITE(82365)); set(a2_57859, NM(139), t121682, SITE(82366)); t121682; });
(void)(co_await Each{({ const Value t121683 = a2_57859; ({ const Value t121684[] = {TX(62), ({ const Value t121685 = S37_57860; ({ const Value t121686[] = {Value(1.4), Value(3.0)}; invoke(t121685, NM(140), SITE(82367), t121686, uint32_t(2)); }); })}; invoke(t121683, NM(949), SITE(82368), t121684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121687 = a2_57859; ({ const Value t121688[] = {TX(202), ({ const Value t121689 = S37_57860; ({ const Value t121690[] = {Value(1.0), Value(2.0)}; invoke(t121689, NM(140), SITE(82369), t121690, uint32_t(2)); }); })}; invoke(t121687, NM(949), SITE(82370), t121688, uint32_t(2)); }); })});
(void)({ const Value t121691 = S37_57860; ({ const Value t121692[] = {TX(6781), Value((-28.0)), a2_57859}; invoke(t121691, NM(930), SITE(82371), t121692, uint32_t(3)); }); });
(void)({ const Value t121694 = add(({ const Value t121693 = get(self, NM(2884), SITE(82372)); truthy(t121693) ? t121693 : Value(0.0); }), Value(1.0)); set(self, NM(2884), t121694, SITE(82373)); t121694; });
(void)(co_await Each{({ const Value t121695 = a2_57859; ({ const Value t121696[] = {TX(511), ({ const Value t121697 = S37_57860; ({ const Value t121698[] = {Value(0.8), Value(1.4)}; invoke(t121697, NM(140), SITE(82374), t121698, uint32_t(2)); }); })}; invoke(t121695, NM(949), SITE(82375), t121696, uint32_t(2)); }); })});
if (truthy(({ const Value t121699 = S37_57860; ({ const Value t121700[] = {Value(0.3)}; invoke(t121699, NM(236), SITE(82376), t121700, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t121701 = a2_57859; ({ const Value t121702[] = {TX(776), Value(1.6)}; invoke(t121701, NM(949), SITE(82377), t121702, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t121703 = null; set(self, NM(2882), t121703, SITE(82378)); t121703; });
(void)({ const Value t121704 = TX(65); set(a2_57859, NM(138), t121704, SITE(82379)); t121704; });
Value i_57864 = ({ const Value t121705 = get(self, NM(581), SITE(82380)); ({ const Value t121706[] = {a2_57859}; invoke(t121705, NM(372), SITE(82381), t121706, uint32_t(1)); }); });
if (less(i_57864, Value(0.0), 3)) {
(void)({ const Value t121707 = get(self, NM(581), SITE(82382)); ({ const Value t121708[] = {i_57864, Value(1.0)}; invoke(t121707, NM(333), SITE(82383), t121708, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// N0 31025
bool f8826(Value S37_57875) { 
return less(get(get(S37_57875, NM(966), SITE(82447)), NM(218), SITE(82448)), Value(0.6), 1);
}
// rows 31418
Value w8837(const Call& c) { (void)c;     Value x02_57920 = c[0]; Value x12_57921 = c[1]; Value l_57922 = c[2]; 
return ({ const Value t121983 = l_57922; ({ const Value t121984[] = {Value(function(w8838, "", 1, {x02_57920, x12_57921}, 2))}; invoke(t121983, NM(16), SITE(82596), t121984, uint32_t(1)); }); });
}
// top 31424
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value K_57931 = c[0]; Value T5_57932 = c[1]; Value q2_57933 = c[2]; 
return (less(get(K_57931, NM(347), SITE(82603)), Value(0.3), 1) ? ({ const Value t121988 = K_57931; ({ const Value t121989[] = {({ const Value t121990 = T5_57932; ({ const Value t121991[] = {q2_57933}; invoke(t121990, NM(663), SITE(82598), t121991, uint32_t(1)); }); }), ({ const Value t121992 = T5_57932; ({ const Value t121993[] = {G.SNOW_1218}; invoke(t121992, NM(663), SITE(82599), t121993, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K_57931, NM(347), SITE(82600))) * 1.3)))}; invoke(t121988, NM(249), SITE(82601), t121989, uint32_t(3)); }); }) : ({ const Value t121994 = T5_57932; ({ const Value t121995[] = {q2_57933}; invoke(t121994, NM(663), SITE(82602), t121995, uint32_t(1)); }); }));
}
// gap 32429
Value w8926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58360 = c[0]; Value U2_58361 = c[1]; 
Value y_58362 = ({ const Value t123368[] = {Value(({ Value t123369 = get(g_58360, NM(77), SITE(83392)); (num(t123369) - num(get(get(self, NM(135), SITE(83393)), NM(77), SITE(83394)))); })), U2_58361}; call(G.lat_1167, undefined, t123368, uint32_t(2)); });
for (Walk t123370(({ Arr* t123371 = array(2); spread(t123371, get(self, NM(198), SITE(83395))); t123371->push(get(self, NM(872), SITE(83396))); Value{t123371}; })); t123370.next();) { Value o_58363 = t123370.now();
if (truthy(({ const Value t123375 = ({ const Value t123373 = ({ const Value t123372 = o_58363; !truthy(t123372) ? t123372 : Value(!equal(o_58363, g_58360)); }); !truthy(t123373) ? t123373 : Value((std::fabs(num(get(o_58363, NM(182), SITE(83397)))) > 0.4)); }); !truthy(t123375) ? t123375 : Value(({ Value t123374 = get(o_58363, NM(77), SITE(83398)); less(t123374, add(get(g_58360, NM(77), SITE(83399)), Value(1.0)), 0); })); }))) {
{
double w_58364 = ((num(({ Value t123378 = ({ const Value t123376[] = {o_58363}; call(G.width_1173, undefined, t123376, uint32_t(1)); }); add(t123378, ({ const Value t123377[] = {g_58360}; call(G.width_1173, undefined, t123377, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_58365 = ({ const Value t123379[] = {Value(({ Value t123380 = get(o_58363, NM(77), SITE(83400)); (num(t123380) - num(get(get(self, NM(135), SITE(83401)), NM(77), SITE(83402)))); })), get(o_58363, NM(879), SITE(83403))}; call(G.lat_1167, undefined, t123379, uint32_t(2)); });
if (truthy(({ const Value t123390 = ({ const bool t123385 = (std::fabs((num(oy_58365) - num(y_58362))) < w_58364); t123385 ? Value(t123385) : ({ const Value t123384 = get(o_58363, NM(522), SITE(83404)); !truthy(t123384) ? t123384 : Value((std::fabs((num(({ const Value t123381[] = {Value(({ Value t123382 = get(g_58360, NM(77), SITE(83405)); (num(t123382) - num(get(get(self, NM(135), SITE(83406)), NM(77), SITE(83407)))); })), ({ Value t123383 = G.YARD_1162; element(t123383, get(o_58363, NM(522), SITE(83408))); })}; call(G.lat_1167, undefined, t123381, uint32_t(2)); })) - num(y_58362))) < w_58364)); }); }); !truthy(t123390) ? t123390 : Value(({ double t123389 = ({ double t123388 = ({ Value t123386 = get(g_58360, NM(77), SITE(83409)); (num(t123386) - num(get(o_58363, NM(77), SITE(83410)))); }); (t123388 - (num(({ Value t123387 = get(g_58360, NM(58), SITE(83411)); add(t123387, get(o_58363, NM(58), SITE(83412))); })) / 2.0)); }); (t123389 < ((num(get(o_58363, NM(182), SITE(83413))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// try_ 32516
Value f8928(Value V4_58406, double far7_58407, double back5_58408, Value tightest_58409, Value g_58366, Value i_58367, Value solid3_58401) { Globals& G = *now_; 
Value rec_58410 = Value(array()); Value q2_58411 = ({ Value t123716 = element(G.YARD_1162, V4_58406); Value t123717 = get(i_58367, NM(77), SITE(83796)); f781(g_58366, t123716, t123717, solid3_58401, Value(far7_58407), back5_58408, tightest_58409, rec_58410, Value(less(get(g_58366, NM(880), SITE(83797)), Value(6.0), 1))); });
return (({ Value t123719 = get(q2_58411, NM(885), SITE(83798)); equal(t123719, ({ 0.0; undefined; })); }) ? null : ({ Obj* t123718 = object(5); copyInto(t123718, q2_58411); t123718->put(NM(198), rec_58410); t123718->put(NM(522), V4_58406); t123718->put(NM(2575), tightest_58409); t123718->put(NM(562), Value(back5_58408)); Value{t123718}; }));
}
// function 33066
static Sleeper g8959(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_58525 = c.fn->held_()[0]; const Value kind3_58524 = c.fn->held_()[1]; Value S37_58526 = c[0]; 
Value n3_58527 = (equal(Value(kindOf(get(o_58525, NM(140), SITE(84003)))), TX(115)) ? ({ const Value t123930 = o_58525; ({ const Value t123931[] = {S37_58526}; invoke(t123930, NM(140), SITE(84001), t123931, uint32_t(1)); }); }) : ({ const Value t123932 = get(o_58525, NM(140), SITE(84002)); truthy(t123932) ? t123932 : Value(1.0); })); Value s2_58528 = ({ const Value t123933 = S37_58526; ({ const Value t123934[] = {Value((-1.0)), Value(1.0)}; invoke(t123933, NM(946), SITE(84004), t123934, uint32_t(2)); }); }); const Value t123935 = listOf(get(S37_58526, NM(337), SITE(84005))); Value a2_58529 = element(t123935, 0.0); Value b_58530 = element(t123935, 1.0); Value l_58531 = Value(array());
{ double i_58535 = 0.0;
for (; less(Value(i_58535), n3_58527, 0); (i_58535 = (i_58535 + 1.0))) {
{
Value c2_58536 = ({ const Value t123937 = S37_58526; ({ const Value t123938[] = {(truthy(({ const Value t123941 = global(NM(169), SITE(84007)); ({ const Value t123942[] = {kind3_58524}; invoke(t123941, NM(1492), SITE(84008), t123942, uint32_t(1)); }); })) ? ({ const Value t123939 = S37_58526; ({ const Value t123940[] = {kind3_58524}; invoke(t123939, NM(946), SITE(84006), t123940, uint32_t(1)); }); }) : kind3_58524), null, ({ Obj* t123943 = object(5); t123943->put(NM(7), (less(s2_58528, Value(0.0), 1) ? Value(({ double t123946 = (num(a2_58529) - 1.0); (t123946 - ({ double t123945 = i_58535; (t123945 * num(({ const Value t123944 = get(o_58525, NM(318), SITE(84009)); truthy(t123944) ? t123944 : Value(1.2); }))); })); })) : ({ Value t123949 = add(b_58530, Value(1.0)); add(t123949, Value(({ double t123948 = i_58535; (t123948 * num(({ const Value t123947 = get(o_58525, NM(318), SITE(84010)); truthy(t123947) ? t123947 : Value(1.2); }))); }))); }))); t123943->put(NM(133), ({ Value t123952 = get(S37_58526, NM(133), SITE(84011)); add(t123952, ({ const Value t123950 = S37_58526; ({ const Value t123951[] = {Value((-0.25)), Value(0.25)}; invoke(t123950, NM(140), SITE(84012), t123951, uint32_t(2)); }); })); })); t123943->put(NM(158), Value(({ Value t123956 = ({ const Value t123953 = S37_58526; ({ const Value t123954[] = {Value(0.9), Value(1.1)}; invoke(t123953, NM(140), SITE(84013), t123954, uint32_t(2)); }); }); (num(t123956) * (truthy(({ const double t123955 = i_58535; !truthy(t123955) ? Value(t123955) : get(o_58525, NM(860), SITE(84014)); })) ? 0.6 : 1.0)); }))); copyInto(t123943, ({ const Value t123959 = get(o_58525, NM(188), SITE(84015)); !truthy(t123959) ? t123959 : made(SHAPE(519), {({ const Value t123957 = S37_58526; ({ const Value t123958[] = {get(o_58525, NM(188), SITE(84016))}; invoke(t123957, NM(946), SITE(84017), t123958, uint32_t(1)); }); })}); })); copyInto(t123943, ({ const Value t123960 = get(o_58525, NM(786), SITE(84018)); !truthy(t123960) ? t123960 : made(SHAPE(1480), {get(o_58525, NM(786), SITE(84019))}); })); Value{t123943}; })}; invoke(t123937, NM(948), SITE(84020), t123938, uint32_t(3)); }); });
(void)({ const Value t123961 = s2_58528; set(c2_58536, NM(139), t123961, SITE(84021)); t123961; });
(void)({ const Value t123962 = l_58531; ({ const Value t123963[] = {c2_58536}; invoke(t123962, NM(2), SITE(84022), t123963, uint32_t(1)); }); });
}
} }
Value v_58532 = ({ const Value t123964 = get(o_58525, NM(182), SITE(84023)); truthy(t123964) ? t123964 : Value(0.8); }); double gap3_58533 = ({ Value t123968 = ({ const Value t123965 = get(o_58525, NM(318), SITE(84024)); truthy(t123965) ? t123965 : Value(1.1); }); Jmax(num(t123968), ((2.0 * num(({ const Value t123966 = S37_58526; ({ const Value t123967[] = {element(l_58531, 0.0)}; invoke(t123966, NM(360), SITE(84025), t123967, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t123969 = l_58531; ({ const Value t123970[] = {Value(function(w8960, "", 2, {s2_58528, a2_58529, Value(gap3_58533), b_58530}, 2))}; invoke(t123969, NM(21), SITE(84026), t123970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t123971 = S37_58526; ({ Arr* t123972 = array(1); spread(t123972, ({ const Value t123973 = l_58531; ({ const Value t123974[] = {Value(function(w8961, "", 2, {S37_58526, s2_58528, Value(gap3_58533), v_58532}, 2))}; invoke(t123973, NM(16), SITE(84027), t123974, uint32_t(1)); }); })); const Value t123972r = invoke(t123971, NM(285), SITE(84028), t123972->a, uint32_t(t123972->n)); keep(t123972); t123972r; }); })});
if (truthy(get(o_58525, NM(930), SITE(84029)))) {
(void)({ const Value t123975 = S37_58526; ({ const Value t123976[] = {({ const Value t123977 = S37_58526; ({ const Value t123978[] = {get(o_58525, NM(930), SITE(84030))}; invoke(t123977, NM(946), SITE(84031), t123978, uint32_t(1)); }); }), ({ const Value t123979 = get(o_58525, NM(931), SITE(84032)); truthy(t123979) ? t123979 : Value((-20.0)); }), element(l_58531, 0.0)}; invoke(t123975, NM(930), SITE(84033), t123976, uint32_t(3)); }); });
}
{ double r_58541 = 0.0;
for (; ({ double t123982 = r_58541; less(Value(t123982), ({ const Value t123981 = get(o_58525, NM(941), SITE(84034)); truthy(t123981) ? t123981 : Value(3.0); }), 0); }); (r_58541 = (r_58541 + 1.0))) {
{
(void)(co_await Each{({ const Value t123983 = S37_58526; ({ Arr* t123984 = array(1); spread(t123984, ({ const Value t123985 = l_58531; ({ const Value t123986[] = {Value(function(w8962, "", 1, {S37_58526, v_58532}, 2))}; invoke(t123985, NM(16), SITE(84035), t123986, uint32_t(1)); }); })); const Value t123984r = invoke(t123983, NM(285), SITE(84036), t123984->a, uint32_t(t123984->n)); keep(t123984); t123984r; }); })});
if (truthy(({ const bool t123987 = less(get(get(S37_58526, NM(966), SITE(84037)), NM(974), SITE(84038)), Value(0.5), 1); t123987 ? Value(t123987) : get(get(S37_58526, NM(966), SITE(84039)), NM(815), SITE(84040)); }))) {
{
if (truthy(get(o_58525, NM(930), SITE(84041)))) {
(void)({ const Value t123988 = S37_58526; ({ const Value t123989[] = {({ const Value t123990 = S37_58526; ({ const Value t123991[] = {get(o_58525, NM(930), SITE(84042))}; invoke(t123990, NM(946), SITE(84043), t123991, uint32_t(1)); }); }), ({ const Value t123992 = get(o_58525, NM(931), SITE(84044)); truthy(t123992) ? t123992 : Value((-18.0)); }), element(l_58531, 0.0)}; invoke(t123988, NM(930), SITE(84045), t123989, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_58534 = ({ const bool t123993 = less(get(get(S37_58526, NM(966), SITE(84046)), NM(974), SITE(84047)), Value(0.5), 1); t123993 ? Value(t123993) : get(get(S37_58526, NM(966), SITE(84048)), NM(815), SITE(84049)); });
(void)(co_await Each{({ const Value t123994 = S37_58526; ({ Arr* t123995 = array(1); spread(t123995, ({ const Value t123996 = l_58531; ({ const Value t123997[] = {Value(function(w8964, "", 2, {S37_58526, s2_58528, scared_58534, v_58532}, 2))}; invoke(t123996, NM(16), SITE(84050), t123997, uint32_t(1)); }); })); const Value t123995r = invoke(t123994, NM(285), SITE(84051), t123995->a, uint32_t(t123995->n)); keep(t123995); t123995r; }); })});
co_return undefined;
}
Value w8959(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8959(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37931
static Sleeper g9086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58859 = c.fn->held_()[0]; const Value i_58880 = c.fn->held_()[1]; const Value b_58879 = c.fn->held_()[2]; const bool walks2_58862 = truthy(c.fn->held_()[3]); const Value to_58869 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t126120 = S37_58859; ({ const Value t126121[] = {Value((num(i_58880) * num(({ const Value t126122 = S37_58859; ({ const Value t126123[] = {Value(0.05), Value(0.3)}; invoke(t126122, NM(140), SITE(85565), t126123, uint32_t(2)); }); }))))}; invoke(t126120, NM(881), SITE(85566), t126121, uint32_t(1)); }); })});
(void)({ const double t126124 = 1.0; set(b_58879, NM(950), Value(t126124), SITE(85567)); t126124; });
if (walks2_58862) {
(void)(co_await Each{({ const Value t126125 = b_58879; ({ const Value t126126[] = {to_58869, made(SHAPE(207), {Value(1.6)})}; invoke(t126125, NM(951), SITE(85568), t126126, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t126127 = b_58879; ({ const Value t126128[] = {({ Value t126131 = get(b_58879, NM(7), SITE(85569)); add(t126131, Value((num(to_58869) * num(({ const Value t126129 = S37_58859; ({ const Value t126130[] = {Value(12.0), Value(16.0)}; invoke(t126129, NM(140), SITE(85570), t126130, uint32_t(2)); }); }))))); }), ({ const Value t126132 = S37_58859; ({ const Value t126133[] = {Value(6.0), Value(9.0)}; invoke(t126132, NM(140), SITE(85571), t126133, uint32_t(2)); }); }), made(SHAPE(281), {Value(false)})}; invoke(t126127, NM(967), SITE(85572), t126128, uint32_t(3)); }); })});
}
(void)({ const bool t126134 = true; set(b_58879, NM(955), Value(t126134), SITE(85573)); t126134; });
co_return undefined;
}
Value w9086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37984
static Sleeper g9090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58891 = c[0]; 
Value a2_58892 = ({ const Value t126209 = S37_58891; ({ const Value t126210[] = {TX(727)}; invoke(t126209, NM(947), SITE(85634), t126210, uint32_t(1)); }); }); Value b_58893 = ({ const Value t126211 = S37_58891; ({ const Value t126212[] = {TX(727)}; invoke(t126211, NM(947), SITE(85635), t126212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126213 = S37_58891; ({ const Value t126214[] = {({ const Value t126215 = a2_58892; ({ const Value t126216[] = {Value((num(get(S37_58891, NM(7), SITE(85636))) - 0.5)), get(S37_58891, NM(133), SITE(85637))}; invoke(t126215, NM(945), SITE(85638), t126216, uint32_t(2)); }); }), ({ const Value t126217 = b_58893; ({ const Value t126218[] = {add(get(S37_58891, NM(7), SITE(85639)), Value(0.5)), get(S37_58891, NM(133), SITE(85640))}; invoke(t126217, NM(945), SITE(85641), t126218, uint32_t(2)); }); })}; invoke(t126213, NM(285), SITE(85642), t126214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126219 = S37_58891; ({ const Value t126220[] = {({ const Value t126221 = a2_58892; ({ const Value t126222[] = {TX(835), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t126221, NM(949), SITE(85643), t126222, uint32_t(3)); }); }), ({ const Value t126223 = b_58893; ({ const Value t126224[] = {TX(837), Value(2.0)}; invoke(t126223, NM(949), SITE(85644), t126224, uint32_t(2)); }); })}; invoke(t126219, NM(285), SITE(85645), t126220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126225[] = {S37_58891, a2_58892, b_58893, ({ const Value t126226 = S37_58891; ({ const Value t126227[] = {Value(14.0), Value(30.0)}; invoke(t126226, NM(140), SITE(85646), t126227, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t126225, uint32_t(4)); })});
(void)(co_await Each{({ const Value t126228 = S37_58891; ({ const Value t126229[] = {({ const Value t126230 = a2_58892; ({ const Value t126231[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t126230, NM(951), SITE(85647), t126231, uint32_t(2)); }); }), ({ const Value t126232 = b_58893; ({ const Value t126233[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t126232, NM(951), SITE(85648), t126233, uint32_t(2)); }); })}; invoke(t126228, NM(285), SITE(85649), t126229, uint32_t(2)); }); })});
co_return undefined;
}
Value w9090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 38904
Value w9126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(631), SITE(86021)), NM(896), SITE(86022));
}
// bin 40215
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value K_59827 = c[0]; Value a2_59828 = c[1]; Value x_59829 = c[2]; Value y_59830 = c[3]; Value m3_59831 = c[4]; Value t_59832 = c[5]; Value line8_59833 = c[6]; 
Value P15_59834 = ({ const Value t128782[] = {K_59827, a2_59828, x_59829, y_59830, m3_59831, line8_59833}; call(G.pen2_1368, undefined, t128782, uint32_t(6)); });
if (truthy(get(a2_59828, NM(972), SITE(87726)))) {
(void)({ const Value t128783 = P15_59834; ({ const Value t128784[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t128785[] = {TX(6894)}; call(t_59832, undefined, t128785, uint32_t(1)); })}; invoke(t128783, NM(107), SITE(87727), t128784, uint32_t(5)); }); });
} else {
{
(void)({ const Value t128786 = P15_59834; ({ const Value t128787[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t128788[] = {TX(6894)}; call(t_59832, undefined, t128788, uint32_t(1)); })}; invoke(t128786, NM(107), SITE(87728), t128787, uint32_t(5)); }); });
(void)({ const Value t128789 = P15_59834; ({ const Value t128790[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t128791[] = {TX(6895)}; call(t_59832, undefined, t128791, uint32_t(1)); })}; invoke(t128789, NM(107), SITE(87729), t128790, uint32_t(5)); }); });
}
}
return undefined;
}
// balls 40225
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value K_59849 = c[0]; Value a2_59850 = c[1]; Value x_59851 = c[2]; Value y_59852 = c[3]; Value m3_59853 = c[4]; Value t_59854 = c[5]; 
Value P15_59855 = ({ const Value t128801[] = {K_59849, a2_59850, x_59851, y_59852, m3_59853}; call(G.pen2_1368, undefined, t128801, uint32_t(5)); });
{ double i_59856 = 0.0;
for (; (i_59856 < 9.0); (i_59856 = (i_59856 + 1.0))) {
(void)({ const Value t128803 = P15_59855; ({ const Value t128804[] = {Value(({ double t128807 = (Jmod((i_59856 * 0.37), 1.0) - 0.5); (t128807 + (({ Value t128806 = ({ const Value t128805[] = {Value((num(get(a2_59850, NM(147), SITE(87733))) / 2.0))}; call(G.clamp6_1350, undefined, t128805, uint32_t(1)); }); (num(t128806) * (i_59856 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t128809 = ({ const Value t128808[] = {Value(0.0), Value((0.5 - num(get(a2_59850, NM(147), SITE(87734)))))}; call(G.max8_1345, undefined, t128808, uint32_t(2)); }); (num(t128809) * i_59856); }) * 0.1))), Value(0.05), ({ const Value t128810[] = {({ Value t128811 = listed({TX(448), TX(472), TX(480)}); element(t128811, Jmod(i_59856, 3.0)); })}; call(t_59854, undefined, t128810, uint32_t(1)); }), Value(false)}; invoke(t128803, NM(246), SITE(87735), t128804, uint32_t(5)); }); });
} }
return undefined;
}
// ice 40455
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value K_60096 = c[0]; Value a2_60097 = c[1]; Value x_60098 = c[2]; Value y_60099 = c[3]; Value m3_60100 = c[4]; 
return ({ const Value t129211 = ({ const Value t129210[] = {K_60096, a2_60097, x_60098, y_60099, m3_60100}; call(G.pen2_1368, undefined, t129210, uint32_t(5)); }); ({ const Value t129212[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t129213 = K_60096; ({ const Value t129214[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t129213, NM(248), SITE(87955), t129214, uint32_t(2)); }); }), Value(false)}; invoke(t129211, NM(107), SITE(87956), t129212, uint32_t(6)); }); });
}
// startle 40549
Value w9369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t129373 = get(self, NM(148), SITE(88133)); equal(t129373, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(198), SITE(88134)), SITE(88135)), Value(4.0), 1))) {
return undefined;
}
Value k_60131 = (less(({ const Value t129374 = self; invoke(t129374, NM(1295), SITE(88136), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6551) : TX(6549)); Value K_60132 = element(G.KIND7_1372, k_60131); Value z_60133 = ({ const Value t129375[] = {Value(60.0), Value(130.0), ({ const Value t129376 = self; invoke(t129376, NM(1295), SITE(88137), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t129375, uint32_t(3)); }); double dir_60134 = (less(({ const Value t129377 = self; invoke(t129377, NM(1295), SITE(88138), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_60135 = double(i32((4.0 + (6.0 * num(({ const Value t129378 = self; invoke(t129378, NM(1295), SITE(88139), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t129379 = get(self, NM(198), SITE(88140)); ({ const Value t129380[] = {made(SHAPE(1527), {k_60131, K_60132, z_60133, ({ Arr* t129381 = array(2); spread(t129381, get(K_60132, NM(182), SITE(88141))); t129381->push(({ const Value t129382 = self; invoke(t129382, NM(1295), SITE(88142), nullptr, uint32_t(0)); })); const Value t129381r = call(G.mix3_225, undefined, t129381->a, uint32_t(t129381->n)); keep(t129381); t129381r; }), Value(n3_60135), add(get(K_60132, NM(474), SITE(88143)), Value(8.0)), Value(dir_60134), ({ Value t129385 = get(self, NM(77), SITE(88144)); add(t129385, ({ const Value t129383[] = {Value(6.0), Value(40.0), ({ const Value t129384 = self; invoke(t129384, NM(1295), SITE(88145), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t129383, uint32_t(3)); })); }), add(({ const Value t129386 = get(self, NM(4), SITE(88146)); ({ const Value t129387[] = {get(self, NM(77), SITE(88147))}; invoke(t129386, NM(40), SITE(88148), t129387, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t129388 = self; invoke(t129388, NM(1295), SITE(88149), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(140), SITE(88150)), Value(2.6)})}; invoke(t129379, NM(2), SITE(88151), t129380, uint32_t(1)); }); });
(void)({ const Value t129389 = get(self, NM(1359), SITE(88152)); ({ const Value t129390[] = {made(SHAPE(372), {TX(6910), z_60133, Value(0.2)})}; invoke(t129389, NM(2), SITE(88153), t129390, uint32_t(1)); }); });
return undefined;
}
// constructor 41630
Value w9392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60259 = c[0]; 
(void)({ const Value t129882 = w_60259; set(self, NM(4), t129882, SITE(88482)); t129882; });
(void)({ const Value t129883 = null; set(self, NM(147), t129883, SITE(88483)); t129883; });
(void)({ const double t129884 = 0.0; set(self, NM(77), Value(t129884), SITE(88484)); t129884; });
(void)({ const double t129885 = 0.0; set(self, NM(182), Value(t129885), SITE(88485)); t129885; });
(void)({ const Value t129886 = construct(global(NM(412), SITE(88486)), nullptr, uint32_t(0)); set(self, NM(818), t129886, SITE(88487)); t129886; });
(void)({ const Value t129887 = construct(global(NM(412), SITE(88488)), nullptr, uint32_t(0)); set(self, NM(885), t129887, SITE(88489)); t129887; });
(void)({ const Value t129888 = construct(global(NM(412), SITE(88490)), nullptr, uint32_t(0)); set(self, NM(828), t129888, SITE(88491)); t129888; });
(void)({ const double t129889 = 0.0; set(self, NM(1474), Value(t129889), SITE(88492)); t129889; });
(void)({ const double t129890 = 0.0; set(self, NM(218), Value(t129890), SITE(88493)); t129890; });
return self;
}
// moveTo 46548
Value w9491(const Call& c) { (void)c;   Box* ox_60722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60718 = c.fn->held_()[2]; const Value B13_60720 = c.fn->held_()[3]; const Value P15_60721 = c.fn->held_()[4];  Value x_60739 = c[0]; Value y_60740 = c[1]; 
(void)({ Value t130819 = add(x_60739, ox_60722->v); f9490(t130819, add(y_60740, oy_60723->v), B13_60720, P15_60721); });
(void)({ const Value t130820 = p_60718; ({ const Value t130821[] = {add(x_60739, ox_60722->v), add(y_60740, oy_60723->v)}; invoke(t130820, NM(181), SITE(89109), t130821, uint32_t(2)); }); });
return undefined;
}
// box 48169
Value w9580(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1730;
}
// mug 48201
Value w9612(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1720;
}
// med 49002
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61505 = c[0]; Value seed2_61506 = c[1]; Value r_61507 = c[2]; 
Value l_61508 = Value(array()); double foot8_61509 = 0.07; double n3_61510 = (2.0 + double(i32((num(call(r_61507, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_61511 = double(i32((num(call(r_61507, undefined, nullptr, uint32_t(0))) * n3_61510)) | i32(0.0));
(void)({ const Value t132242[] = {l_61508, r_61507, Value((num(W9_61505) * 0.08)), Value((num(W9_61505) * 0.92)), Value(foot8_61509), ({ const Value t132243[] = {Value(0.12), Value(0.2)}; call(r_61507, undefined, t132243, uint32_t(2)); }), Value((std::ceil((num(W9_61505) * 6.0)) + 3.0))}; call(G.bank2_1572, undefined, t132242, uint32_t(7)); });
{ double i_61512 = 0.0;
for (; (i_61512 < n3_61510); (i_61512 = (i_61512 + 1.0))) {
{
double at15_61513 = (num(W9_61505) * (0.17 + ((0.66 * num(({ double t132246 = i_61512; add(Value(t132246), ({ const Value t132245[] = {Value(0.15), Value(0.85)}; call(r_61507, undefined, t132245, uint32_t(2)); })); }))) / n3_61510))); Value t_61514 = ((i_61512 == top3_61511) ? ({ const Value t132247[] = {Value(0.54), Value(0.69)}; call(r_61507, undefined, t132247, uint32_t(2)); }) : ({ const Value t132248[] = {Value(0.25), Value(0.5)}; call(r_61507, undefined, t132248, uint32_t(2)); })); double wa_61515 = ({ double t132250 = ((num(W9_61505) * num(({ const Value t132249[] = {Value(0.13), Value(0.24)}; call(r_61507, undefined, t132249, uint32_t(2)); }))) * std::sqrt((2.6 / n3_61510))); double t132251 = (num(W9_61505) * 0.28); Jmin(Jmin(t132250, t132251), (num(t_61514) * 2.2)); });
(void)({ Value t132256 = ({ const Value t132252[] = {W9_61505, Value(at15_61513), Value(wa_61515)}; call(G.within2_1571, undefined, t132252, uint32_t(3)); }); Value t132257 = ({ const Value t132253[] = {Value(1.4), Value(2.3)}; call(r_61507, undefined, t132253, uint32_t(2)); }); Value t132258 = ({ const Value t132254[] = {Value((-0.25)), Value(0.04)}; call(r_61507, undefined, t132254, uint32_t(2)); }); f1757(l_61508, r_61507, t132256, Value(foot8_61509), t_61514, wa_61515, t132257, t132258, ({ const Value t132255[] = {Value((-0.05)), Value(0.08)}; call(r_61507, undefined, t132255, uint32_t(2)); })); });
}
} }
return listed({l_61508, made(SHAPE(1573), {Value(3.0), Value(6.0), Value(foot8_61509), Value(1.15)}), made(SHAPE(1572), {Value(foot8_61509), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 49248
Value w9780(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61803 = c.fn->held_()[0]; const Value s1_61804 = c.fn->held_()[1]; const Value ph_61797 = c.fn->held_()[2]; const double ca_61800 = num(c.fn->held_()[3]); const double sa_61801 = num(c.fn->held_()[4]); const Value k_61802 = c.fn->held_()[5];  Value U2_61805 = c[0]; Value Z6_61806 = c[1]; Value lod_61807 = c[2]; 
Value m3_61808 = ({ const Value t132633[] = {add(Value((num(U2_61805) * 0.1)), s0_61803), ({ Value t132634 = add(Value((num(Z6_61806) * 0.1)), s1_61804); add(t132634, Value((num(ph_61797) * 0.004))); })}; call(G.fb_1562, undefined, t132633, uint32_t(2)); }); double w_61809 = (0.06 * num(m3_61808)); double x_61810 = (({ double t132635 = (num(U2_61805) * ca_61800); (t132635 + (num(Z6_61806) * sa_61801)); }) + w_61809); double y_61811 = (({ double t132636 = ((-num(U2_61805)) * sa_61801); (t132636 + (num(Z6_61806) * ca_61800)); }) + w_61809); Value g_61812 = ({ const Value t132637[] = {add(Value(((x_61810 * num(k_61802)) * 0.16)), s0_61803), add(Value(((y_61811 * num(k_61802)) * 0.085)), s1_61804)}; call(G.wo_1563, undefined, t132637, uint32_t(2)); }); double wave_61813 = (0.5 + (0.5 * std::sin(({ double t132638 = ((y_61811 * num(k_61802)) * 1.55); (t132638 + (5.0 * num(m3_61808))); })))); double q2_61814 = ({ double t132639 = (((num(g_61812) * 0.8) + (0.2 * wave_61813)) - 0.5); (t132639 + (0.14 * num(m3_61808))); }); Value big3_61815 = ({ const Value t132640[] = {({ Value t132643 = ({ const Value t132641[] = {add(Value((num(U2_61805) * 0.16)), s1_61804), add(Value((num(Z6_61806) * 0.16)), s0_61803)}; call(G.fb_1562, undefined, t132641, uint32_t(2)); }); add(t132643, Value((0.25 * num(({ const Value t132642[] = {Value((num(U2_61805) * 0.6)), add(Value((num(Z6_61806) * 0.6)), s1_61804)}; call(G.fb_1562, undefined, t132642, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_227, undefined, t132640, uint32_t(3)); });
(void)(G.A_1564 = Value((num(({ const Value t132644[] = {Value(0.36), ({ const Value t132645[] = {Value(q2_61814), Value((-0.04)), Value(0.34)}; call(G.ease_227, undefined, t132645, uint32_t(3)); }), lod_61807}; call(G.mix3_225, undefined, t132644, uint32_t(3)); })) * num(big3_61815))));
(void)(G.H2_1565 = Value((0.012 * q2_61814)));
(void)(G.O_1566 = Value((0.16 * (1.0 - num(g_61812)))));
return undefined;
}
// dent 51057
Value w9866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62321 = c[0]; 
Value h4_62322 = Value(function(w9867, "h4", 1, {i_62321, self}, 2)); Value w_62323 = get(self, NM(144), SITE(91054)); double s2_62324 = ({ double t134141 = ((num(i_62321) * G.CELL8_1643) + 8.0); (t134141 + ({ double t134140 = (G.CELL8_1643 - 16.0); (t134140 * num(({ const Value t134139[] = {Value(2102.0)}; call(h4_62322, undefined, t134139, uint32_t(1)); }))); })); }); Value r_62325 = ({ const Value t134142[] = {Value(2104.0)}; call(h4_62322, undefined, t134142, uint32_t(1)); }); Value q2_62326 = ({ const Value t134143 = w_62323; ({ const Value t134144[] = {Value(s2_62324)}; invoke(t134143, NM(141), SITE(91055), t134144, uint32_t(1)); }); }); double right_62327 = ({ double t134146 = G.OURS_233; (t134146 - num(({ const Value t134145[] = {q2_62326}; call(G.nearOf_242, undefined, t134145, uint32_t(1)); }))); }); double left_62328 = ({ double t134148 = G.OURS_233; (t134148 - num(({ const Value t134147[] = {q2_62326}; call(G.farOf_243, undefined, t134147, uint32_t(1)); }))); });
if (truthy(({ const Value t134162 = ({ const Value t134153 = lengthOf(({ const Value t134149 = w_62323; ({ const Value t134150[] = {Value((s2_62324 - 8.0)), Value((s2_62324 + 8.0)), TX(47)}; invoke(t134149, NM(74), SITE(91056), t134150, uint32_t(3)); }); }), SITE(91057)); truthy(t134153) ? t134153 : lengthOf(({ const Value t134151 = w_62323; ({ const Value t134152[] = {Value((s2_62324 - 8.0)), Value((s2_62324 + 8.0)), TX(60)}; invoke(t134151, NM(74), SITE(91058), t134152, uint32_t(3)); }); }), SITE(91059)); }); truthy(t134162) ? t134162 : ({ const Value t134154 = regex(TX(7045), ""); ({ const Value t134155[] = {({ const Value t134161 = ({ Value t134157; t134157 = ({ const Value t134158 = w_62323; const Value t134159 = get(t134158, NM(66), SITE(91060)); if (t134159.none()) goto L134156; ({ const Value t134160[] = {Value(s2_62324)}; call(t134159, t134158, t134160, uint32_t(1)); }); }); L134156: t134157; }); truthy(t134161) ? t134161 : TX(2); })}; invoke(t134154, NM(225), SITE(91061), t134155, uint32_t(1)); }); }); }))) {
return null;
}
double edge5_62329 = (((less(r_62325, Value(0.5), 1) && less(r_62325, Value(0.74), 0)) && (right_62327 < 2.6)) ? 1.0 : (less(r_62325, Value(0.9), 1) ? (-1.0) : 0.0)); double L3_62330 = (1.15 + (1.35 * Jpow(num(({ const Value t134163[] = {Value(2103.0)}; call(h4_62322, undefined, t134163, uint32_t(1)); })), 0.8))); double W9_62331 = Jmin((truthy(edge5_62329) ? (0.52 + (0.18 * num(({ const Value t134164[] = {Value(2105.0)}; call(h4_62322, undefined, t134164, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t134165[] = {Value(2105.0)}; call(h4_62322, undefined, t134165, uint32_t(1)); }))))), (L3_62330 * 0.5)); double way3_62333 = (less(({ const Value t134166[] = {Value(2107.0)}; call(h4_62322, undefined, t134166, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end_62334 = (({ Value t134171 = ({ const Value t134167 = w_62323; ({ const Value t134168[] = {Value((s2_62324 + 4.0))}; invoke(t134167, NM(40), SITE(91062), t134168, uint32_t(1)); }); }); less(t134171, ({ const Value t134169 = w_62323; ({ const Value t134170[] = {Value((s2_62324 - 4.0))}; invoke(t134169, NM(40), SITE(91063), t134170, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_62335 = (less(({ const Value t134172[] = {Value(2108.0)}; call(h4_62322, undefined, t134172, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_62336 = ((way3_62333 * L3_62330) * num(f9868(2109.0, 0.05, 0.2, h4_62322))); double y12_62337 = (y02_62336 - ((way3_62333 * L3_62330) * num(f9868(2110.0, 0.52, 0.68, h4_62322)))); double y2_62338 = (y02_62336 + ((way3_62333 * L3_62330) * num(f9868(2111.0, 0.42, 0.56, h4_62322)))); double side7_62339 = ((edge5_62329 * W9_62331) * 0.55);
Value B13_62340 = listed({Value((side7_62339 + (W9_62331 * num(f9868(2112.0, (-0.12), 0.12, h4_62322))))), Value(y02_62336), Value((W9_62331 * num(f9868(2113.0, 0.74, 0.88, h4_62322)))), Value((L3_62330 * num(f9868(2114.0, 0.36, 0.46, h4_62322)))), Value((truthy(edge5_62329) ? (side7_62339 - ((edge5_62329 * W9_62331) * 0.1)) : ((off3_62335 * W9_62331) * num(f9868(2115.0, 0.3, 0.55, h4_62322))))), Value(y12_62337), Value((W9_62331 * num(f9868(2116.0, 0.42, 0.62, h4_62322)))), Value((L3_62330 * num(f9868(2117.0, 0.22, 0.32, h4_62322)))), Value((truthy(edge5_62329) ? (side7_62339 + ((edge5_62329 * W9_62331) * 0.1)) : (((-off3_62335) * W9_62331) * num(f9868(2118.0, 0.35, 0.62, h4_62322))))), Value(y2_62338), Value((W9_62331 * num(f9868(2119.0, 0.32, 0.5, h4_62322)))), Value((L3_62330 * num(f9868(2120.0, 0.15, 0.25, h4_62322)))), Value((side7_62339 + ((off3_62335 * W9_62331) * num(f9868(2121.0, 0.05, 0.3, h4_62322))))), Value(((end_62334 * L3_62330) * num(f9868(2122.0, 0.78, 0.92, h4_62322)))), f9868(2123.0, 0.13, 0.19, h4_62322), Value((L3_62330 * num(f9868(2124.0, 0.22, 0.34, h4_62322))))});
double cut3_62341 = (edge5_62329 * W9_62331); double x_62342 = (truthy(edge5_62329) ? ((edge5_62329 > 0.0) ? ((right_62327 - 0.04) - W9_62331) : ((left_62328 + 0.04) + W9_62331)) : Jmax((left_62328 + (W9_62331 * 1.25)), Jmin((right_62327 - (W9_62331 * 1.25)), (less(r_62325, Value(0.27), 0) ? 0.78 : (less(r_62325, Value(0.5), 0) ? (-0.78) : (less(r_62325, Value(0.74), 0) ? 0.85 : ({ double t134173 = (-G.LANE_232); (t134173 + (less(r_62325, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
double len2_62343 = 0.0; double wide4_62344 = 0.0;
{ double j_62349 = 0.0;
for (; (j_62349 < 16.0); (void)(j_62349 = (j_62349 + 4.0))) {
{
(void)(len2_62343 = ({ double t134176 = len2_62343; Jmax(t134176, (({ double t134175 = std::fabs(num(element(B13_62340, (j_62349 + 1.0)))); (t134175 + (num(element(B13_62340, (j_62349 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_62344 = ({ double t134178 = wide4_62344; Jmax(t134178, (({ double t134177 = std::fabs(num(element(B13_62340, j_62349))); (t134177 + (num(element(B13_62340, (j_62349 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return made(SHAPE(1598), {i_62321, Value(s2_62324), Value(x_62342), Value(len2_62343), Value(wide4_62344), Value((0.6 + (5.0 * num(({ const Value t134179[] = {Value(2101.0)}; call(h4_62322, undefined, t134179, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t134180[] = {Value(2106.0)}; call(h4_62322, undefined, t134180, uint32_t(1)); })))), Value(cut3_62341), B13_62340, B13_62340, Value((-1.0)), Value(0.0)});
}
// function 51758
Value w9930(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62587 = c.fn->held_()[0]; const Value here3_62588 = c.fn->held_()[1]; const Value L3_62589 = c.fn->held_()[2]; const Value st4_62595 = c.fn->held_()[3]; const Value P15_62592 = c.fn->held_()[4]; const Value h4_62594 = c.fn->held_()[5];   
(void)({ const Value t135132 = c2_62587; invoke(t135132, NM(174), SITE(91785), nullptr, uint32_t(0)); });
(void)({ const Value t135133 = c2_62587; ({ const Value t135134[] = {Value(0.0), Value(0.7)}; invoke(t135133, NM(181), SITE(91786), t135134, uint32_t(2)); }); });
(void)({ const Value t135135 = c2_62587; ({ const Value t135136[] = {Value(0.0), Value(2.3)}; invoke(t135135, NM(180), SITE(91787), t135136, uint32_t(2)); }); });
(void)({ const Value t135137 = c2_62587; invoke(t135137, NM(178), SITE(91788), nullptr, uint32_t(0)); });
{
double F6_62627 = ({ Value t135141 = ({ const Value t135138[] = {get(here3_62588, NM(508), SITE(91789)), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t135138, uint32_t(3)); }); Value t135142 = ({ const Value t135139[] = {get(L3_62589, NM(218), SITE(91790)), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t135139, uint32_t(3)); }); Jmax(Jmax(num(t135141), num(t135142)), num(({ const Value t135140[] = {st4_62595, Value(0.08), Value(0.18)}; call(G.ease_227, undefined, t135140, uint32_t(3)); }))); });
(void)({ const Value t135143 = c2_62587; ({ const Value t135144[] = {Value(0.0), Value((1.9 - (0.45 * F6_62627)))}; invoke(t135143, NM(195), SITE(91791), t135144, uint32_t(2)); }); });
(void)({ const Value t135145[] = {c2_62587, ({ const Value t135146[] = {Value(1.2), Value(0.15), Value(F6_62627)}; call(G.mix3_225, undefined, t135146, uint32_t(3)); }), ({ const Value t135147[] = {Value(0.5), Value(1.05), Value(F6_62627)}; call(G.mix3_225, undefined, t135147, uint32_t(3)); })}; call(G.awning_1663, undefined, t135145, uint32_t(3)); });
(void)({ const Value t135150 = ({ const Value t135148[] = {(less(({ const Value t135149[] = {Value(4.0)}; call(h4_62594, undefined, t135149, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_62592, undefined, t135148, uint32_t(1)); }); set(c2_62587, NM(25), t135150, SITE(91792)); t135150; });
(void)({ const Value t135151 = c2_62587; invoke(t135151, NM(176), SITE(91793), nullptr, uint32_t(0)); });
(void)({ const Value t135152 = c2_62587; invoke(t135152, NM(178), SITE(91794), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 52019
Value w9950(const Call& c) { (void)c;   const Value time_62718 = c.fn->held_()[0];  Value e_62724 = c[0]; 
return Value((({ double t135538 = (num(time_62718) - num(get(e_62724, NM(1166), SITE(92121)))); less(Value(t135538), get(e_62724, NM(550), SITE(92122)), 0); }) && less(time_62718, get(e_62724, NM(1166), SITE(92123)), 3)));
}
// function 52493
Value w9993(const Call& c) { (void)c;     Value a2_63051 = c[0]; Value b_63052 = c[1]; 
return add(a2_63051, b_63052);
}
// C6 54196
Value f10171(Value a2_64190, Value b_64191, bool late3_64187) { 
return (late3_64187 ? b_64191 : a2_64190);
}
// function 54947
Value w10216(const Call& c) { (void)c;     Value v_64389 = c[0]; 
return Value((num(v_64389) * 0.9));
}
// kept4 56218
Value w10274(const Call& c) { (void)c;     Value K_64652 = c[0]; Value key7_64653 = c[1]; Value x_64654 = c[2]; Value y_64655 = c[3]; Value m3_64656 = c[4]; Value box10_64657 = c[5]; Value paint4_64658 = c[6]; Value mk_64659 = c[7]; 
return (truthy(get(K_64652, NM(668), SITE(94862))) ? ({ const Value t139404 = K_64652; ({ const Value t139405[] = {key7_64653, x_64654, y_64655, m3_64656, box10_64657, paint4_64658, mk_64659}; invoke(t139404, NM(668), SITE(94861), t139405, uint32_t(7)); }); }) : ({ const Value t139406[] = {K_64652, ({ const Value t139407[] = {K_64652}; call(mk_64659, undefined, t139407, uint32_t(1)); })}; call(paint4_64658, undefined, t139406, uint32_t(2)); }));
}
// clear 56243
Value w10277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t139434(get(self, NM(250), SITE(94892))); t139434.next();) { const Value t139435 = listOf(t139434.now()); Value k_64664 = element(t139435, 0.0); Value e_64665 = element(t139435, 1.0);
(void)({ const Value t139436 = self; ({ const Value t139437[] = {k_64664, e_64665}; invoke(t139436, NM(940), SITE(94893), t139437, uint32_t(2)); }); });
}
return undefined;
}
// fill 56305
Value w10281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_64693 = c[0]; Value x_64694 = c[1]; Value y_64695 = c[2]; Value turn5_64696 = c[3]; Value paint4_64697 = c[4]; 
const Value t139515 = e_64693; needObject(t139515); Value X_64698 = get(t139515, NM(108), SITE(94978)); Value d_64699 = get(self, NM(232), SITE(94979));
(void)({ const Value t139516 = self; const Value t139518 = get(t139516, NM(12), SITE(94980)); const double t139519 = (num(t139518) - (({ Value t139520 = get(e_64693, NM(799), SITE(94981)); (num(t139520) * num(get(e_64693, NM(215), SITE(94982)))); }) + 40000.0)); set(t139516, NM(12), Value(t139519), SITE(94983)); t139519; });
({ const Value t139521 = self; const Value t139523 = get(t139521, NM(66), SITE(94984)); const double t139524 = (num(t139523) + 1.0); set(t139521, NM(66), Value(t139524), SITE(94985)); t139524; });
(void)({ const Value t139525 = get(self, NM(3018), SITE(94986)); set(e_64693, NM(3018), t139525, SITE(94987)); t139525; });
(void)({ const Value t139526 = get(self, NM(140), SITE(94988)); set(e_64693, NM(53), t139526, SITE(94989)); t139526; });
(void)({ const Value t139527 = X_64698; invoke(t139527, NM(31), SITE(94990), nullptr, uint32_t(0)); });
(void)({ const Value t139528 = X_64698; ({ const Value t139529[] = {d_64699, Value(0.0), Value(0.0), d_64699, Value(({ Value t139530 = get(e_64693, NM(1757), SITE(94991)); (num(t139530) - (num(x_64694) * num(d_64699))); })), Value(({ Value t139531 = get(e_64693, NM(1759), SITE(94992)); (num(t139531) - (num(y_64695) * num(d_64699))); }))}; invoke(t139528, NM(1069), SITE(94993), t139529, uint32_t(6)); }); });
(void)({ const Value t139532 = TX(86); set(X_64698, NM(171), t139532, SITE(94994)); t139532; });
(void)({ const Value t139533 = TX(706); set(X_64698, NM(172), t139533, SITE(94995)); t139533; });
{ Finally fin_139534([&] {
(void)({ const Value t139535 = X_64698; invoke(t139535, NM(38), SITE(94996), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t139536 = f172(X_64698, Value(function(w10282, "", 0, {turn5_64696, X_64698, paint4_64697}, 2))); set(e_64693, NM(518), t139536, SITE(94997)); t139536; });
return Value(!truthy(get(e_64693, NM(518), SITE(94998))));
}
}
}
// at4 62656
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value K_65761 = c[0]; Value X_65762 = c[1]; Value z_65763 = c[2]; Value t142107 = c[3]; if (t142107.undef()) t142107 = Value(0.0); Value seed2_65764 = t142107; 
return f128(K_65761, made(SHAPE(38), {({ const Value t142108 = K_65761; ({ const Value t142109[] = {X_65762, z_65763}; invoke(t142108, NM(311), SITE(96526), t142109, uint32_t(2)); }); }), add(({ const Value t142110 = K_65761; ({ const Value t142111[] = {({ const Value t142112 = get(K_65761, NM(78), SITE(96527)); ({ const Value t142113[] = {X_65762, z_65763}; invoke(t142112, NM(53), SITE(96528), t142113, uint32_t(2)); }); }), z_65763}; invoke(t142110, NM(312), SITE(96529), t142111, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t142114 = get(K_65761, NM(196), SITE(96530)); (num(t142114) / num(add(z_65763, get(K_65761, NM(300), SITE(96531))))); })), ({ const Value t142115[] = {K_65761, z_65763}; call(G.matAt2_1975, undefined, t142115, uint32_t(2)); }), ({ const Value t142116 = K_65761; ({ const Value t142117[] = {({ const Value t142118 = K_65761; ({ const Value t142119[] = {get(K_65761, NM(48), SITE(96532)), get(get(K_65761, NM(186), SITE(96533)), NM(289), SITE(96534)), ({ const Value t142120 = K_65761; ({ const Value t142121[] = {z_65763}; invoke(t142120, NM(307), SITE(96535), t142121, uint32_t(1)); }); })}; invoke(t142118, NM(249), SITE(96536), t142119, uint32_t(3)); }); }), Value(0.55)}; invoke(t142116, NM(248), SITE(96537), t142117, uint32_t(2)); }); }), Value(function(w10429, "r", 1, {seed2_65764}, 2))}), undefined);
}
// mat5 63079
Value f10491(Value q2_66047, Value a2_66048, Value css12_66042, Value mixc17_66043, Value K_66040, Value z_66041, Value L3_66044, double dark5_66045) { if (missing(a2_66048)) a2_66048 = Value(1.0); 
return ({ const Value t142776[] = {({ const Value t142777[] = {({ const Value t142778 = K_66040; ({ const Value t142779[] = {z_66041, ({ const Value t142780 = L3_66044; ({ const Value t142781[] = {q2_66047}; invoke(t142780, NM(282), SITE(96925), t142781, uint32_t(1)); }); })}; invoke(t142778, NM(299), SITE(96926), t142779, uint32_t(2)); }); }), get(L3_66044, NM(78), SITE(96927)), Value(dark5_66045)}; call(mixc17_66043, undefined, t142777, uint32_t(3)); }), a2_66048}; call(css12_66042, undefined, t142776, uint32_t(2)); });
}
Value w10491(const Call& c) { (void)c; const Value css12_66042 = c.fn->held_()[0]; const Value mixc17_66043 = c.fn->held_()[1]; const Value K_66040 = c.fn->held_()[2]; const Value z_66041 = c.fn->held_()[3]; const Value L3_66044 = c.fn->held_()[4]; const double dark5_66045 = num(c.fn->held_()[5]); return Value(f10491(c[0], c[1], css12_66042, mixc17_66043, K_66040, z_66041, L3_66044, dark5_66045)); }
// function 63639
Value w10553(const Call& c) { (void)c;     Value e_66265 = c[0]; 
return Value(less(get(get(e_66265, NM(145), SITE(97219)), NM(40), SITE(97220)), Value(1700.0), 0));
}
// eisstock 64091
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_66528 = c[0]; Value q2_66529 = c[1]; Value T5_66530 = c[2]; 
if ((!truthy(({ const Value t143722[] = {K_66528}; call(G.snowy3_2047, undefined, t143722, uint32_t(1)); })) || !truthy(({ const Value t143723[] = {K_66528}; call(G.out4_2045, undefined, t143723, uint32_t(1)); })))) {
return undefined;
}
Value P15_66531 = f128(K_66528, T5_66530, undefined); double u_66532 = Jmod(num(get(K_66528, NM(148), SITE(97554))), 8.0);
(void)({ const Value t143724 = P15_66531; ({ const Value t143725[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t143726 = K_66528; ({ const Value t143727[] = {({ const Value t143728 = K_66528; ({ const Value t143729[] = {get(get(K_66528, NM(186), SITE(97555)), NM(289), SITE(97556)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_66528, NM(186), SITE(97557)), NM(278), SITE(97558))))))}; invoke(t143728, NM(249), SITE(97559), t143729, uint32_t(3)); }); })}; invoke(t143726, NM(248), SITE(97560), t143727, uint32_t(1)); }); })}; invoke(t143724, NM(107), SITE(97561), t143725, uint32_t(5)); }); });

(void)f10605(6.0, P15_66531);
(void)f10605(7.1, P15_66531);
(void)f10605(((-7.0) + (11.6 * num(({ const Value t143730[] = {Value(u_66532), Value(0.8), Value(4.0)}; call(G.ease_227, undefined, t143730, uint32_t(3)); })))), P15_66531);
{ double e_66535 = 0.0;
for (; (e_66535 < 2.0); (e_66535 = (e_66535 + 1.0))) {
(void)({ const Value t143732[] = {K_66528, q2_66529, Value(((-8.0) + (e_66535 * (-1.2)))), made(SHAPE(1652), {Value(1.0), (truthy(({ const double t143733 = e_66535; truthy(t143733) ? Value(t143733) : Value((u_66532 > 1.4)); })) ? TX(65) : TX(666)), Value(3.0), TX(7474)}), Value(e_66535)}; call(G.one3_2048, undefined, t143732, uint32_t(5)); });
} }
{ double e_66536 = 0.0;
for (; (e_66536 < 3.0); (e_66536 = (e_66536 + 1.0))) {
(void)({ const Value t143735[] = {K_66528, q2_66529, Value((8.4 + e_66536)), made(SHAPE(1647), {Value((-1.0)), Value(3.0), TX(7475), ((e_66536 == 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value((e_66536 + 3.0))}; call(G.one3_2048, undefined, t143735, uint32_t(5)); });
} }
return undefined;
}
// disc 64624
Value w10655(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_66675 = c.fn->held_()[0]; const Value X_66676 = c.fn->held_()[1]; const Value Y_66677 = c.fn->held_()[2]; const Value m3_66672 = c.fn->held_()[3]; const Value ink_66673 = c.fn->held_()[4]; const Value x_66670 = c.fn->held_()[5]; const Value dir_66674 = c.fn->held_()[6]; const Value y_66671 = c.fn->held_()[7];  Value a2_66696 = c[0]; Value b_66697 = c[1]; Value r_66698 = c[2]; Value f3_66699 = c[3]; Value s2_66700 = c[4]; 
(void)({ const Value t144110 = c2_66675; invoke(t144110, NM(174), SITE(97786), nullptr, uint32_t(0)); });
(void)({ const Value t144111 = c2_66675; ({ const Value t144112[] = {f10650(a2_66696, x_66670, m3_66672, dir_66674), Value(f10651(b_66697, y_66671, m3_66672)), Value((num(r_66698) * num(m3_66672))), Value(0.0), Value(G.TAU35_2073)}; invoke(t144111, NM(190), SITE(97787), t144112, uint32_t(5)); }); });
if (truthy(f3_66699)) {
{
(void)({ const Value t144113 = f3_66699; set(c2_66675, NM(25), t144113, SITE(97788)); t144113; });
(void)({ const Value t144114 = c2_66675; invoke(t144114, NM(176), SITE(97789), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_66700)) {
{
(void)({ const Value t144115 = ink_66673; set(c2_66675, NM(173), t144115, SITE(97790)); t144115; });
(void)({ const Value t144116 = c2_66675; invoke(t144116, NM(178), SITE(97791), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sweptShop 66305
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_67527 = c[0]; Value i_67528 = c[1]; Value B13_67529 = c[2]; Value T5_67530 = c[3]; 
Value P15_67531 = ({ const Value t146553[] = {K_67527, ({ const Value t146554 = B13_67529; ({ const Value t146555[] = {Value(0.0)}; invoke(t146554, NM(108), SITE(99330), t146555, uint32_t(1)); }); }), ({ const Value t146556 = B13_67529; ({ const Value t146557[] = {Value(0.0)}; invoke(t146556, NM(256), SITE(99331), t146557, uint32_t(1)); }); }), get(B13_67529, NM(250), SITE(99332)), get(T5_67530, NM(254), SITE(99333))}; call(G.pen4_2081, undefined, t146553, uint32_t(5)); }); const Value t146558 = K_67527; needObject(t146558); Value c2_67533 = get(t146558, NM(154), SITE(99334)); Value L3_67534 = get(t146558, NM(186), SITE(99335)); Value n3_67535 = ({ const Value t146559 = get(i_67528, NM(64), SITE(99336)); truthy(t146559) ? t146559 : TX(4993); });
(void)({ const double t146560 = 1.0; set(c2_67533, NM(177), Value(t146560), SITE(99337)); t146560; });
(void)({ const Value t146561 = P15_67531; ({ const Value t146562[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f10795(listed({Value(232.0), Value(224.0), Value(204.0)}), K_67527, T5_67530)}; invoke(t146561, NM(107), SITE(99338), t146562, uint32_t(5)); }); });
(void)({ const Value t146563 = T5_67530; ({ const Value t146564[] = {B13_67529}; invoke(t146563, NM(435), SITE(99339), t146564, uint32_t(1)); }); });
(void)({ const Value t146565 = P15_67531; ({ const Value t146566[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f10795(listed({Value(239.0), Value(232.0), Value(216.0)}), K_67527, T5_67530)}; invoke(t146565, NM(107), SITE(99340), t146566, uint32_t(5)); }); });
(void)({ const Value t146567 = P15_67531; ({ const Value t146568[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t146569 = K_67527; ({ const Value t146570[] = {({ const Value t146571 = K_67527; ({ const Value t146572[] = {({ const Value t146573 = T5_67530; ({ const Value t146574[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t146573, NM(663), SITE(99341), t146574, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L3_67534, NM(218), SITE(99342)))))}; invoke(t146571, NM(249), SITE(99343), t146572, uint32_t(3)); }); })}; invoke(t146569, NM(248), SITE(99344), t146570, uint32_t(1)); }); }), Value(false)}; invoke(t146567, NM(107), SITE(99345), t146568, uint32_t(6)); }); });
double size2_67536 = Jmin(0.74, (15.0 / num(lengthOf(n3_67535, SITE(99346)))));
if (less(get(L3_67534, NM(218), SITE(99347)), Value(0.25), 1)) {
(void)({ const Value t146575[] = {K_67527, P15_67531, n3_67535, Value((-1.7)), Value(3.86), Value(size2_67536), get(G.NEON2_2078, NM(924), SITE(99348)), ({ const Value t146576[] = {K_67527, get(i_67528, NM(131), SITE(99349))}; call(G.flick_2085, undefined, t146576, uint32_t(2)); })}; call(G.neonText_2084, undefined, t146575, uint32_t(8)); });
} else {
(void)({ const Value t146577 = P15_67531; ({ const Value t146578[] = {n3_67535, Value((-1.7)), Value(3.86), Value(size2_67536), f10795(listed({Value(128.0), Value(50.0), Value(36.0)}), K_67527, T5_67530)}; invoke(t146577, NM(37), SITE(99350), t146578, uint32_t(5)); }); });
}
(void)({ const Value t146579 = P15_67531; ({ const Value t146580[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f10795(listed({Value(222.0), Value(226.0), Value(226.0)}), K_67527, T5_67530)}; invoke(t146579, NM(107), SITE(99351), t146580, uint32_t(5)); }); });
(void)({ const Value t146581 = P15_67531; ({ const Value t146582[] = {TX(6791), Value(8.95), Value(0.6), Value(0.56), ({ const Value t146583 = K_67527; ({ const Value t146584[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t146583, NM(248), SITE(99352), t146584, uint32_t(2)); }); })}; invoke(t146581, NM(37), SITE(99353), t146582, uint32_t(5)); }); });
(void)({ const Value t146585 = P15_67531; ({ const Value t146586[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10795(listed({Value(176.0), Value(56.0), Value(46.0)}), K_67527, T5_67530)}; invoke(t146585, NM(107), SITE(99354), t146586, uint32_t(5)); }); });
(void)({ const Value t146587 = P15_67531; ({ const Value t146588[] = {TX(7591), Value(10.35), Value(1.2), Value(0.38), ({ const Value t146589 = K_67527; ({ const Value t146590[] = {G.WHITE10_2074, Value(0.9)}; invoke(t146589, NM(248), SITE(99355), t146590, uint32_t(2)); }); })}; invoke(t146587, NM(37), SITE(99356), t146588, uint32_t(5)); }); });
return undefined;
}
// liner 68327
Value w10946(const Call& c) { (void)c;     Value P15_68095 = c[0]; Value a2_68096 = c[1]; Value b_68097 = c[2]; Value len2_68098 = c[3]; Value q2_68099 = c[4]; Value s2_68100 = c[5]; Value t147453 = c[6]; if (t147453.undef()) t147453 = Value(object()); Value o_68101 = t147453; 
double h4_68102 = (num(len2_68098) * 0.094); Value W9_68103 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_68104 = add(b_68097, Value((num(len2_68098) * 0.075)));
(void)({ const Value t147454 = P15_68095; ({ const Value t147455[] = {listed({listed({a2_68096, add(y_68104, Value((h4_68102 * 0.5)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.035))), add(y_68104, Value((h4_68102 * 0.12)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.11))), y_68104}), listed({add(a2_68096, Value((num(len2_68098) * 0.7))), y_68104}), listed({add(a2_68096, len2_68098), add(y_68104, Value((h4_68102 * 0.72)))}), listed({add(a2_68096, len2_68098), add(y_68104, Value((h4_68102 * 0.86)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.8))), add(y_68104, Value(h4_68102))}), listed({add(a2_68096, Value((num(len2_68098) * 0.1))), add(y_68104, Value(h4_68102))}), listed({add(a2_68096, Value((num(len2_68098) * 0.035))), add(y_68104, Value((h4_68102 * 0.8)))})}), W9_68103}; invoke(t147454, NM(260), SITE(99833), t147455, uint32_t(2)); }); });
(void)({ const Value t147456 = P15_68095; ({ const Value t147457[] = {listed({listed({add(a2_68096, Value((num(len2_68098) * 0.11))), y_68104}), listed({add(a2_68096, Value((num(len2_68098) * 0.7))), y_68104}), listed({add(a2_68096, len2_68098), add(y_68104, Value((h4_68102 * 0.72)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.7))), add(y_68104, Value((h4_68102 * 0.36)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.035))), add(y_68104, Value((h4_68102 * 0.36)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.035))), add(y_68104, Value((h4_68102 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t147456, NM(260), SITE(99834), t147457, uint32_t(3)); }); });
(void)({ const Value t147458 = P15_68095; ({ const Value t147459[] = {listed({listed({add(a2_68096, Value((num(len2_68098) * 0.83))), add(y_68104, Value((h4_68102 * 0.9)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.93))), add(y_68104, Value((h4_68102 * 2.75)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.99))), add(y_68104, Value((h4_68102 * 2.75)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.975))), add(y_68104, Value((h4_68102 * 0.85)))})}), q2_68099}; invoke(t147458, NM(260), SITE(99835), t147459, uint32_t(2)); }); });
(void)({ const Value t147460 = P15_68095; ({ const Value t147461[] = {listed({listed({add(a2_68096, Value((num(len2_68098) * 0.87))), add(y_68104, Value((h4_68102 * 0.8)))}), listed({add(a2_68096, Value((num(len2_68098) * 1.0))), add(y_68104, Value((h4_68102 * 1.05)))}), listed({add(a2_68096, Value((num(len2_68098) * 1.03))), add(y_68104, Value((h4_68102 * 1.0)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.95))), add(y_68104, Value((h4_68102 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t147460, NM(260), SITE(99836), t147461, uint32_t(2)); }); });
(void)({ const Value t147462 = P15_68095; ({ const Value t147463[] = {listed({listed({add(a2_68096, Value((num(len2_68098) * 0.36))), add(y_68104, Value((h4_68102 * 0.3)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.5))), Value((num(y_68104) - (h4_68102 * 0.1)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.62))), add(y_68104, Value((h4_68102 * 0.06)))}), listed({add(a2_68096, Value((num(len2_68098) * 0.56))), add(y_68104, Value((h4_68102 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t147462, NM(260), SITE(99837), t147463, uint32_t(2)); }); });
(void)({ const Value t147464 = P15_68095; ({ const Value t147465[] = {add(a2_68096, Value((num(len2_68098) * 0.33))), Value((num(y_68104) - (h4_68102 * 0.52))), Value((num(len2_68098) * 0.085)), Value((h4_68102 * 0.46)), (truthy(get(o_68101, NM(3077), SITE(99838))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t147464, NM(107), SITE(99839), t147465, uint32_t(5)); }); });
(void)({ const Value t147466 = P15_68095; ({ const Value t147467[] = {add(a2_68096, Value((num(len2_68098) * 0.06))), add(y_68104, Value((h4_68102 * 0.55))), Value((num(len2_68098) * 0.78)), Value((h4_68102 * 0.16)), (truthy(get(o_68101, NM(3077), SITE(99840))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_68099), Value(false)}; invoke(t147466, NM(107), SITE(99841), t147467, uint32_t(6)); }); });
for (Walk t147468(listed({Value(0.1), Value(0.5)})); t147468.next();) { Value u_68105 = t147468.now();
{
(void)({ const Value t147469 = P15_68095; ({ const Value t147470[] = {listed({listed({listed({add(a2_68096, Value((num(len2_68098) * num(u_68105)))), y_68104}), listed({add(a2_68096, Value((num(len2_68098) * num(u_68105)))), add(b_68097, Value((num(len2_68098) * 0.02)))})})}), get(P15_68095, NM(254), SITE(99842)), Value(1.0)}; invoke(t147469, NM(261), SITE(99843), t147470, uint32_t(3)); }); });
(void)({ const Value t147471 = P15_68095; ({ const Value t147472[] = {add(a2_68096, Value((num(len2_68098) * num(u_68105)))), add(b_68097, Value((num(len2_68098) * 0.016))), Value((num(len2_68098) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t147471, NM(246), SITE(99844), t147472, uint32_t(5)); }); });
}
}
(void)({ s2_68100; undefined; });
return undefined;
}
// function 68518
Value w10968(const Call& c) { (void)c;   const double a2_68235 = num(c.fn->held_()[0]); const double b_68236 = num(c.fn->held_()[1]);  Value __68237 = c[0]; Value q2_68238 = c[1]; 
return listed({listed({Value(((a2_68235 + 1.0) + (num(q2_68238) * 1.4))), Value((b_68236 - 1.0))}), listed({Value(((a2_68235 + 1.0) + (num(q2_68238) * 1.4))), Value(((b_68236 + 5.4) + (num(q2_68238) * 0.34)))})});
}
// function 68652
Value w10982(const Call& c) { (void)c;     Value __68328 = c[0]; Value e_68329 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_68329) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_68329) * 0.62)))})});
}
// y 68774
double f10990(double a2_68403) { 
return ((22.0 + (13.0 * std::sin((a2_68403 * 0.09)))) + (6.0 * std::sin((a2_68403 * 0.21))));
}
// function 69223
Value w11028(const Call& c) { (void)c;     Value __68634 = c[0]; Value e_68635 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_68635) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_68635) * 3.0))), Value(1.4)})});
}
// function 69640
Value w11069(const Call& c) { (void)c;   const double a2_68905 = num(c.fn->held_()[0]); const Value h4_68907 = c.fn->held_()[1]; const double w_68906 = num(c.fn->held_()[2]);  Value __68908 = c[0]; Value k_68909 = c[1]; 
return listed({listed({Value(a2_68905), Value(((num(k_68909) * num(h4_68907)) / 6.0))}), listed({Value((a2_68905 + w_68906)), Value(((num(k_68909) * num(h4_68907)) / 6.0))})});
}
// roping 70808
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_69662 = c[0]; Value q2_69663 = c[1]; Value T5_69664 = c[2]; 
Value g_69665 = ({ const Value t151610[] = {K_69662, Value(60.0), Value(5.4), Value((num(({ const Value t151611 = T5_69664; ({ const Value t151612[] = {Value(1.0)}; invoke(t151611, NM(152), SITE(102363), t151612, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151610, uint32_t(4)); }); Value d_69666 = ({ const Value t151613 = get(g_69665, NM(139), SITE(102364)); truthy(t151613) ? t151613 : Value(1.0); });
(void)({ const Value t151614 = K_69662; ({ const Value t151615[] = {TX(1876), ({ Value t151617 = ({ Value t151616 = get(q2_69663, NM(77), SITE(102365)); add(t151616, get(g_69665, NM(7), SITE(102366))); }); add(t151617, Value((num(d_69666) * 6.0))); }), get(q2_69663, NM(133), SITE(102367)), made(SHAPE(454), {d_69666, Value((num(get(K_69662, NM(148), SITE(102368))) * 9.0)), TX(7861), TX(7527)})}; invoke(t151614, NM(973), SITE(102369), t151615, uint32_t(4)); }); });
{ double e_69670 = 0.0;
for (; (e_69670 < 2.0); (e_69670 = (e_69670 + 1.0))) {
(void)({ double t151620 = ({ Value t151619 = get(g_69665, NM(7), SITE(102370)); (num(t151619) - ((num(d_69666) * e_69670) * 4.0)); }); f2660(K_69662, q2_69663, t151620, d_69666, 5.4, T5_69664, e_69670); });
} }
Value P15_69667 = f128(K_69662, T5_69664, made(SHAPE(209), {Value(1.0)})); Value a2_69668 = ({ Value t151621 = get(g_69665, NM(7), SITE(102371)); add(t151621, Value((0.42 * num(d_69666)))); }); double w_69669 = (num(get(K_69662, NM(148), SITE(102372))) * 7.0);
(void)({ const Value t151622 = P15_69667; ({ const Value t151623[] = {listed({listed({listed({({ Value t151624 = get(g_69665, NM(7), SITE(102373)); add(t151624, Value((0.02 * num(d_69666)))); }), Value(2.1)}), listed({({ Value t151625 = get(g_69665, NM(7), SITE(102374)); add(t151625, Value((0.3 * num(d_69666)))); }), Value(2.24)}), listed({a2_69668, Value(2.62)})})}), get(P15_69667, NM(254), SITE(102375)), Value(Jmax(2.0, (0.15 * num(get(T5_69664, NM(250), SITE(102376))))))}; invoke(t151622, NM(261), SITE(102377), t151623, uint32_t(3)); }); });
(void)({ const Value t151626 = P15_69667; ({ const Value t151627[] = {listed({listed({listed({({ Value t151628 = get(g_69665, NM(7), SITE(102378)); add(t151628, Value((0.02 * num(d_69666)))); }), Value(2.1)}), listed({({ Value t151629 = get(g_69665, NM(7), SITE(102379)); add(t151629, Value((0.3 * num(d_69666)))); }), Value(2.24)}), listed({a2_69668, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_69664, NM(250), SITE(102380))))))}; invoke(t151626, NM(261), SITE(102381), t151627, uint32_t(3)); }); });
(void)({ const Value t151630 = P15_69667; ({ const Value t151631[] = {listed({listed({listed({a2_69668, Value(2.62)}), listed({add(a2_69668, Value((0.4 * num(d_69666)))), Value(3.0)})}), ({ const Value t151632 = global(NM(169), SITE(102382)); ({ const Value t151633[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11211, "", 2, {a2_69668, d_69666, Value(w_69669)}, 2))}; invoke(t151632, NM(125), SITE(102383), t151633, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t151630, NM(261), SITE(102384), t151631, uint32_t(3)); }); });
return undefined;
}
// species 72143
Value w11307(const Call& c) { (void)c;     Value r_70251 = c[0]; 
return (less(r_70251, Value(0.4), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_70251, Value(0.6), 0) ? listed({TX(7621), Value(0.6), Value(1.4)}) : (less(r_70251, Value(0.74), 0) ? listed({TX(7983), Value(2.2), Value(4.0)}) : (less(r_70251, Value(0.86), 0) ? listed({TX(7620), Value(0.8), Value(1.6)}) : listed({TX(114), Value(0.7), Value(2.6)})))));
}
// palm3 72410
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70396 = c[0]; 
double lean5_70398 = (0.2 * (num(f11334(1.0, s2_70396)) - 0.5)); Value L3_70399 = Value(array()); Value W9_70400 = listed({({ const Value t153344[] = {Value(0.0), Value(0.0), Value((lean5_70398 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2310, undefined, t153344, uint32_t(6)); }), ({ const Value t153345[] = {Value((lean5_70398 * 0.5)), Value(0.5), Value(lean5_70398), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2310, undefined, t153345, uint32_t(6)); })}); double n3_70401 = 9.0;
{ double i_70403 = 0.0;
for (; (i_70403 < n3_70401); (i_70403 = (i_70403 + 1.0))) {
{
double a2_70404 = ({ double t153347 = ((-1.9) + ((3.8 * i_70403) / (n3_70401 - 1.0))); (t153347 + (0.16 * (num(f11334((3.0 + i_70403), s2_70396)) - 0.5))); }); double r_70405 = (0.26 + (0.05 * num(f11334((20.0 + i_70403), s2_70396)))); double x_70406 = (lean5_70398 + (std::sin(a2_70404) * r_70405)); double y_70407 = ((0.84 + ((std::cos(a2_70404) * r_70405) * 0.62)) - (0.03 * std::fabs(a2_70404))); double cx_70408 = (lean5_70398 + ((std::sin(a2_70404) * r_70405) * 0.55)); double cy_70409 = ((0.84 + ((std::cos(a2_70404) * r_70405) * 0.62)) + 0.05);
(void)({ const Value t153348 = L3_70399; ({ const Value t153349[] = {listed({listed({Value(lean5_70398), Value(0.84)}), listed({Value(cx_70408), Value(cy_70409)}), listed({Value(x_70406), Value(y_70407)}), listed({Value((((cx_70408 * 0.96) + (lean5_70398 * 0.04)) + (std::cos(a2_70404) * 0.03))), Value((cy_70409 - 0.06))})})}; invoke(t153348, NM(2), SITE(103382), t153349, uint32_t(1)); }); });
}
} }
return ({ const Value t153350[] = {({ const Value t153351[] = {L3_70399, W9_70400}; call(G.many2_2309, undefined, t153351, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2313, undefined, t153350, uint32_t(2)); });
}
// protea 72500
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70489 = c[0]; 
Value L3_70490 = Value(array()); Value W9_70491 = Value(array());
{ double i_70492 = 0.0;
for (; (i_70492 < 6.0); (i_70492 = (i_70492 + 1.0))) {
{
double a2_70493 = ((-1.0) + ((2.0 * i_70492) / 5.0)); double x_70494 = (std::sin(a2_70493) * 0.5); double y_70495 = (0.4 + ((std::cos(a2_70493) * 0.34) * (0.8 + (0.4 * num(({ const Value t153444[] = {s2_70489, Value(i_70492)}; call(G.hash_228, undefined, t153444, uint32_t(2)); }))))));
(void)({ const Value t153445 = L3_70490; ({ const Value t153446[] = {({ const Value t153447[] = {Value(({ double t153448 = (num(s2_70489) * 5.0); (t153448 + i_70492); })), Value(x_70494), Value(y_70495), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2311, undefined, t153447, uint32_t(7)); })}; invoke(t153445, NM(2), SITE(103400), t153446, uint32_t(1)); }); });
if (less(({ const Value t153449[] = {s2_70489, Value(i_70492), Value(7.0)}; call(G.hash_228, undefined, t153449, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t153450 = W9_70491; ({ const Value t153451[] = {listed({listed({Value((x_70494 - 0.05)), Value((y_70495 + 0.14))}), listed({Value((x_70494 - 0.07)), Value((y_70495 + 0.25))}), listed({Value(x_70494), Value((y_70495 + 0.3))}), listed({Value((x_70494 + 0.07)), Value((y_70495 + 0.25))}), listed({Value((x_70494 + 0.05)), Value((y_70495 + 0.14))})})}; invoke(t153450, NM(2), SITE(103401), t153451, uint32_t(1)); }); });
}
}
} }
return ({ const Value t153452[] = {L3_70490, W9_70491}; call(G.many2_2309, undefined, t153452, uint32_t(2)); });
}
// thorn 72513
Value w11350(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153455[] = {Value(6.0), G.thorn_2318}; call(G.set6_2308, undefined, t153455, uint32_t(2)); });
}
// rhinos 72958
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70755 = c[0]; Value q2_70756 = c[1]; Value T5_70757 = c[2]; 
(void)({ Value t153850 = ({ const Value t153849[] = {T5_70757, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t153849, uint32_t(4)); }); f2712(K_70755, q2_70756, T5_70757, TX(8029), t153850, 11.0, made(SHAPE(1770), {Value(1.4), Value(0.3)})); });
return undefined;
}
// lampOn2 73424
Value w11494(const Call& c) { (void)c;      
return Value(1.0);
}
// function 73585
Value w11518(const Call& c) { (void)c;   const Value T5_71210 = c.fn->held_()[0]; const Value K_71208 = c.fn->held_()[1]; const Value i_71209 = c.fn->held_()[2];  const Value t155197 = listOf(c[0]); Value k_71216 = element(t155197, 0.0); Value x_71217 = element(t155197, 1.0); Value d_71218 = element(t155197, 2.0); Value j_71219 = c[1]; 
if (less(({ const Value t155198 = T5_71210; ({ const Value t155199[] = {add(Value(20.0), j_71219)}; invoke(t155198, NM(152), SITE(104476), t155199, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t155200 = K_71208; ({ const Value t155201[] = {k_71216, add(get(i_71209, NM(77), SITE(104477)), x_71217), ({ Value t155202 = get(i_71209, NM(133), SITE(104478)); add(t155202, Value((equal(k_71216, TX(1398)) ? 5.0 : (Jmod(num(j_71219), 3.0) * 1.4)))); }), made(SHAPE(1797), {d_71218, Value(((std::sin(({ double t155203 = (num(get(K_71208, NM(148), SITE(104479))) * 0.16); (t155203 + (num(j_71219) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_71208, NM(148), SITE(104480)), j_71219), Value((equal(k_71216, TX(1398)) ? 1.0 : 0.4))})}; invoke(t155200, NM(973), SITE(104481), t155201, uint32_t(4)); }); });
}
return undefined;
}
// church 73754
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value K_71319 = c[0]; Value i_71320 = c[1]; Value T5_71321 = c[2]; 
if (!truthy(({ const Value t155581[] = {K_71319, i_71320, Value((-18.0)), Value(18.0)}; call(G.wide2_2373, undefined, t155581, uint32_t(4)); }))) {
return undefined;
}
Value w_71322 = ({ const Value t155582 = T5_71321; ({ const Value t155583[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t155582, NM(255), SITE(104745), t155583, uint32_t(1)); }); }); Value roof5_71323 = ({ const Value t155584 = T5_71321; ({ const Value t155585[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t155584, NM(255), SITE(104746), t155585, uint32_t(1)); }); }); Value P15_71324 = ({ const Value t155586[] = {K_71319, i_71320, T5_71321}; call(G.at6_2372, undefined, t155586, uint32_t(3)); }); Value lit7_71325 = ({ const Value t155587[] = {K_71319, get(i_71320, NM(131), SITE(104747))}; call(G.inside6_2371, undefined, t155587, uint32_t(2)); });
(void)({ const Value t155588 = P15_71324; ({ const Value t155589[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_71322}; invoke(t155588, NM(107), SITE(104748), t155589, uint32_t(5)); }); });
(void)({ const Value t155590 = P15_71324; ({ const Value t155591[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof5_71323}; invoke(t155590, NM(260), SITE(104749), t155591, uint32_t(2)); }); });
for (Walk t155592(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t155592.next();) { Value x_71326 = t155592.now();
(void)({ const Value t155593 = P15_71324; ({ const Value t155594[] = {listed({listed({x_71326, Value(1.3)}), listed({x_71326, Value(3.0)}), listed({add(x_71326, Value(0.5)), Value(3.7)}), listed({add(x_71326, Value(1.0)), Value(3.0)}), listed({add(x_71326, Value(1.0)), Value(1.3)})}), ({ const Value t155595 = T5_71321; ({ const Value t155596[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t155595, NM(255), SITE(104750), t155596, uint32_t(1)); }); })}; invoke(t155593, NM(260), SITE(104751), t155594, uint32_t(2)); }); });
if (less(lit7_71325, Value(0.02), 1)) { (void)({ const Value t155597 = P15_71324; ({ const Value t155598[] = {listed({listed({x_71326, Value(1.3)}), listed({x_71326, Value(3.0)}), listed({add(x_71326, Value(0.5)), Value(3.7)}), listed({add(x_71326, Value(1.0)), Value(3.0)}), listed({add(x_71326, Value(1.0)), Value(1.3)})}), ({ const Value t155599 = K_71319; ({ const Value t155600[] = {G.WARM12_2341, Value((0.8 * num(lit7_71325)))}; invoke(t155599, NM(248), SITE(104752), t155600, uint32_t(2)); }); }), Value(false)}; invoke(t155597, NM(260), SITE(104753), t155598, uint32_t(3)); }); });
 }
}
(void)({ const Value t155601 = P15_71324; ({ const Value t155602[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_71322}; invoke(t155601, NM(107), SITE(104754), t155602, uint32_t(5)); }); });
(void)({ const Value t155603 = P15_71324; ({ const Value t155604[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof5_71323}; invoke(t155603, NM(260), SITE(104755), t155604, uint32_t(2)); }); });
(void)({ const Value t155605 = P15_71324; ({ const Value t155606[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T5_71321, NM(48), SITE(104756)), Value(1.0)}; invoke(t155605, NM(261), SITE(104757), t155606, uint32_t(3)); }); });
(void)({ const Value t155607 = P15_71324; ({ const Value t155608[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t155609 = T5_71321; ({ const Value t155610[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t155609, NM(255), SITE(104758), t155610, uint32_t(1)); }); })}; invoke(t155607, NM(107), SITE(104759), t155608, uint32_t(5)); }); });
(void)({ const Value t155611 = P15_71324; ({ const Value t155612[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t155613 = T5_71321; ({ const Value t155614[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t155613, NM(255), SITE(104760), t155614, uint32_t(1)); }); })}; invoke(t155611, NM(260), SITE(104761), t155612, uint32_t(2)); }); });
(void)({ double t155615 = (num(get(i_71320, NM(77), SITE(104762))) - 12.0); Value t155616 = add(get(i_71320, NM(133), SITE(104763)), Value(2.0)); Value t155617 = get(i_71320, NM(131), SITE(104764)); f2711(K_71319, TX(8075), Value(t155615), t155616, Value(14.0), t155617, get(T5_71321, NM(255), SITE(104765)), undefined, undefined); });
(void)({ const Value t155618[] = {K_71319, ({ const Value t155619[] = {K_71319, get(i_71320, NM(131), SITE(104766)), Value(0.8)}; call(G.day10_2335, undefined, t155619, uint32_t(3)); }), Value(function(w11541, "", 0, {K_71319, i_71320}, 2))}; call(G.show_2337, undefined, t155618, uint32_t(3)); });
return undefined;
}
// function 74705
Value w11598(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_71693 = c.fn->held_()[0]; const Value w_71691 = c.fn->held_()[1]; const Value g_71690 = c.fn->held_()[2]; const Value always_71692 = c.fn->held_()[3];  Value K_71694 = c[0]; Value i_71695 = c[1]; Value T5_71696 = c[2]; 
Value f3_71697 = (truthy(({ const Value t156824 = heap5_71693; !truthy(t156824) ? t156824 : call(heap5_71693, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11599, "", 3, {w_71691, g_71690}, 2)) : g_71690);
if ((less(get(i_71695, NM(133), SITE(105584)), Value(92.0), 1) || (!truthy(always_71692) && !truthy(({ const Value t156825 = get(K_71694, NM(212), SITE(105585)); ({ const Value t156826[] = {Value(function(w11600, "", 1, {i_71695}, 2))}; invoke(t156825, NM(55), SITE(105586), t156826, uint32_t(1)); }); }))))) {
return ({ const Value t156827[] = {K_71694, i_71695, T5_71696}; call(f3_71697, undefined, t156827, uint32_t(3)); });
}
Value y_71699 = ({ const Value t156828 = K_71694; ({ const Value t156829[] = {({ const Value t156830 = get(K_71694, NM(144), SITE(105587)); ({ const Value t156831[] = {get(i_71695, NM(77), SITE(105588))}; invoke(t156830, NM(40), SITE(105589), t156831, uint32_t(1)); }); }), get(i_71695, NM(133), SITE(105590))}; invoke(t156828, NM(312), SITE(105591), t156829, uint32_t(2)); }); });
if (less(y_71699, Value(({ Value t156832 = get(T5_71696, NM(8), SITE(105592)); (num(t156832) - (0.1 * num(get(T5_71696, NM(250), SITE(105593))))); })), 1)) {
return ({ const Value t156833[] = {K_71694, i_71695, T5_71696}; call(f3_71697, undefined, t156833, uint32_t(3)); });
}
const Value t156834 = K_71694; needObject(t156834); Value c2_71700 = get(t156834, NM(154), SITE(105594)); Value Q5_71702 = ({ const Value t156835 = global(NM(50), SITE(105595)); ({ const Value t156836[] = {K_71694}; invoke(t156835, NM(1513), SITE(105596), t156836, uint32_t(1)); }); }); Value mat5_71703 = ({ const Value t156837[] = {K_71694}; call(G.near5_2079, undefined, t156837, uint32_t(1)); });
(void)({ const Value t156838 = Value(function(w11603, "", 3, {K_71694, c2_71700, i_71695}, 2)); set(Q5_71702, NM(151), t156838, SITE(105597)); t156838; });
(void)({ const Value t156839 = Value(function(w11605, "", 4, {K_71694, c2_71700, i_71695}, 2)); set(Q5_71702, NM(973), t156839, SITE(105598)); t156839; });
(void)({ const Value t156840 = Value(function(w11607, "", 3, {K_71694, i_71695}, 2)); set(Q5_71702, NM(1501), t156840, SITE(105599)); t156840; });
(void)({ const Value t156842 = ({ const Value t156841[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_71703, undefined, t156841, uint32_t(1)); }); set(c2_71700, NM(25), t156842, SITE(105600)); t156842; });
(void)({ const Value t156843 = c2_71700; ({ const Value t156844[] = {Value(({ Value t156845 = get(T5_71696, NM(108), SITE(105601)); (num(t156845) - (num(w_71691) * num(get(T5_71696, NM(250), SITE(105602))))); })), y_71699, Value(({ double t156846 = (2.0 * num(w_71691)); (t156846 * num(get(T5_71696, NM(250), SITE(105603)))); })), Value(((num(get(T5_71696, NM(8), SITE(105604))) - num(y_71699)) + 2.0))}; invoke(t156843, NM(44), SITE(105605), t156844, uint32_t(4)); }); });
(void)({ const Value t156848 = ({ const Value t156847[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_71703, undefined, t156847, uint32_t(1)); }); set(c2_71700, NM(25), t156848, SITE(105606)); t156848; });
(void)({ const Value t156849 = c2_71700; ({ const Value t156850[] = {Value(({ Value t156851 = get(T5_71696, NM(108), SITE(105607)); (num(t156851) - (num(w_71691) * num(get(T5_71696, NM(250), SITE(105608))))); })), y_71699, Value(({ double t156852 = (2.0 * num(w_71691)); (t156852 * num(get(T5_71696, NM(250), SITE(105609)))); })), Value(Jmax(1.0, (0.22 * num(get(T5_71696, NM(250), SITE(105610))))))}; invoke(t156849, NM(44), SITE(105611), t156850, uint32_t(4)); }); });
(void)({ const Value t156853[] = {Q5_71702, i_71695, ({ Obj* t156854 = object(2); copyInto(t156854, T5_71696); t156854->put(NM(8), y_71699); Value{t156854}; })}; call(g_71690, undefined, t156853, uint32_t(3)); });
return undefined;
}
// function 75091
Value w11662(const Call& c) { (void)c;   const Value P15_71873 = c.fn->held_()[0]; const Value mat5_71874 = c.fn->held_()[1];   
{ double e_71883 = 0.0;
for (; (e_71883 < 3.0); (e_71883 = (e_71883 + 1.0))) {
(void)({ const Value t157356 = P15_71873; ({ const Value t157357[] = {listed({listed({Value((2.1 + (e_71883 * 0.06))), Value((0.2 * e_71883))}), listed({Value((1.9 + (e_71883 * 0.06))), Value(((0.2 * e_71883) + 0.24))}), listed({Value((2.7 + (e_71883 * 0.06))), Value(((0.2 * e_71883) + 0.24))}), listed({Value((2.5 + (e_71883 * 0.06))), Value((0.2 * e_71883))})}), ({ const Value t157358[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_71874, undefined, t157358, uint32_t(1)); })}; invoke(t157356, NM(260), SITE(105910), t157357, uint32_t(2)); }); });
} }
return undefined;
}
// pane3 75392
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K_71989 = c[0]; Value h4_71990 = c[1]; Value t157707 = c[2]; if (t157707.undef()) t157707 = G.WARM14_2420; Value col_71991 = t157707; 
return ({ const Value t157708 = K_71989; ({ const Value t157709[] = {({ const Value t157710 = K_71989; ({ const Value t157711[] = {({ const Value t157712 = K_71989; ({ const Value t157713[] = {({ const Value t157714 = get(K_71989, NM(186), SITE(106116)); ({ const Value t157715[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t157714, NM(282), SITE(106117), t157715, uint32_t(1)); }); }), get(get(K_71989, NM(186), SITE(106118)), NM(78), SITE(106119)), Value(0.3)}; invoke(t157712, NM(249), SITE(106120), t157713, uint32_t(3)); }); }), col_71991, Value((0.92 * num(({ const Value t157716 = get(K_71989, NM(186), SITE(106121)); ({ const Value t157717[] = {h4_71990, Value(Jmod((num(h4_71990) * 7.31), 1.0))}; invoke(t157716, NM(284), SITE(106122), t157717, uint32_t(2)); }); }))))}; invoke(t157710, NM(249), SITE(106123), t157711, uint32_t(3)); }); })}; invoke(t157708, NM(248), SITE(106124), t157709, uint32_t(1)); }); });
}
// ohi 75739
Value w11753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158174[] = {Value(5.0), ({ const Value t158175[] = {G.ohi_2456}; call(G.mid3_2458, undefined, t158175, uint32_t(1)); })}; call(G.set7_2437, undefined, t158174, uint32_t(2)); });
}
// monks 77339
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_73008 = c[0]; Value q2_73009 = c[1]; Value T5_73010 = c[2]; 
Value of3_73011 = ({ const Value t160411[] = {get(K_73008, NM(144), SITE(107781)), get(q2_73009, NM(77), SITE(107782))}; call(G.peopleAt_302, undefined, t160411, uint32_t(2)); }); bool viet_73012 = (equal(of3_73011, TX(874)) && !equal(get(({ const Value t160412 = get(K_73008, NM(144), SITE(107783)); ({ const Value t160413[] = {get(q2_73009, NM(77), SITE(107784))}; invoke(t160412, NM(112), SITE(107785), t160413, uint32_t(1)); }); }), NM(114), SITE(107786)), TX(1950))); Value robe_73013 = (equal(of3_73011, TX(877)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_73012 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_73014 = (4.0 + double(i32((num(({ const Value t160414 = T5_73010; ({ const Value t160415[] = {Value(1.0)}; invoke(t160414, NM(152), SITE(107787), t160415, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_73015 = (less(({ const Value t160416 = T5_73010; ({ const Value t160417[] = {Value(2.0)}; invoke(t160416, NM(152), SITE(107788), t160417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73016 = (Jmod(({ double t160420 = (num(get(K_73008, NM(148), SITE(107789))) * 0.8); (t160420 + (num(({ const Value t160418 = T5_73010; ({ const Value t160419[] = {Value(3.0)}; invoke(t160418, NM(152), SITE(107790), t160419, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_73012) {
(void)({ const Value t160421 = K_73008; ({ const Value t160422[] = {get(q2_73009, NM(77), SITE(107791)), add(get(q2_73009, NM(133), SITE(107792)), Value(0.8)), ({ Obj* t160423 = object(3); copyInto(t160423, ({ const Value t160424 = K_73008; ({ const Value t160425[] = {get(q2_73009, NM(135), SITE(107793))}; invoke(t160424, NM(368), SITE(107794), t160425, uint32_t(1)); }); })); t160423->put(NM(138), TX(696)); t160423->put(NM(139), Value((-dir_73015))); Value{t160423}; })}; invoke(t160421, NM(151), SITE(107795), t160422, uint32_t(3)); }); });
}
{ double j_73017 = 0.0;
for (; (j_73017 < n3_73014); (j_73017 = (j_73017 + 1.0))) {
{
Value X_73018 = ({ Value t160427 = get(q2_73009, NM(77), SITE(107796)); add(t160427, Value((dir_73015 * (u_73016 - (j_73017 * 1.5))))); }); double k_73019 = ((j_73017 > (n3_73014 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t160428 = K_73008; ({ const Value t160429[] = {X_73018, get(q2_73009, NM(133), SITE(107797)), made(SHAPE(1824), {(equal(of3_73011, TX(877)) ? TX(8128) : (viet_73012 ? TX(7524) : TX(8129))), (equal(of3_73011, TX(877)) ? TX(8130) : (viet_73012 ? TX(8131) : TX(8132))), TX(8133), TX(8133), Value(((u_73016 * 4.0) + j_73017)), Value(dir_73015), Value(k_73019)})}; invoke(t160428, NM(151), SITE(107798), t160429, uint32_t(3)); }); });
const Value t160431 = listOf(({ const Value t160430[] = {K_73008, X_73018, get(q2_73009, NM(133), SITE(107799))}; call(G.foot4_2475, undefined, t160430, uint32_t(3)); })); Value x_73020 = element(t160431, 0.0); Value y_73021 = element(t160431, 1.0); Value m3_73022 = element(t160431, 2.0); Value P15_73023 = ({ const Value t160432[] = {K_73008, x_73020, y_73021, Value((num(m3_73022) * k_73019)), get(T5_73010, NM(254), SITE(107800)), Value(dir_73015)}; call(G.pen5_2429, undefined, t160432, uint32_t(6)); });
if (less(m3_73022, Value(3.0), 0)) {
continue;
}
(void)({ const Value t160433 = P15_73023; ({ const Value t160434[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_73016 * 4.0) + j_73017)))))})}), ({ const Value t160435 = T5_73010; ({ const Value t160436[] = {robe_73013}; invoke(t160435, NM(176), SITE(107801), t160436, uint32_t(1)); }); })}; invoke(t160433, NM(260), SITE(107802), t160434, uint32_t(2)); }); });
(void)({ const Value t160437 = P15_73023; ({ const Value t160438[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t160439 = K_73008; ({ const Value t160440[] = {G.BLACK11_2421, Value(0.25)}; invoke(t160439, NM(248), SITE(107803), t160440, uint32_t(2)); }); }), Value(0.8)}; invoke(t160437, NM(261), SITE(107804), t160438, uint32_t(3)); }); });
if (!viet_73012) {
(void)({ const Value t160441 = P15_73023; ({ const Value t160442[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t160443 = T5_73010; ({ const Value t160444[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t160443, NM(176), SITE(107805), t160444, uint32_t(1)); }); }), Value(true)}; invoke(t160441, NM(246), SITE(107806), t160442, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mat5 77972
Value f11878(Value q2_73340, Value K_73327, Value T5_73330) { 
return ({ const Value t161379 = K_73327; ({ const Value t161380[] = {({ const Value t161381 = T5_73330; ({ const Value t161382[] = {q2_73340}; invoke(t161381, NM(663), SITE(108491), t161382, uint32_t(1)); }); })}; invoke(t161379, NM(248), SITE(108492), t161380, uint32_t(1)); }); });
}
// greattemple 79148
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value K_73766 = c[0]; Value i_73767 = c[1]; Value T5_73768 = c[2]; 
const Value t162585 = T5_73768; needObject(t162585); Value r_73769 = get(t162585, NM(152), SITE(109157)); Value P15_73770 = ({ const Value t162586[] = {K_73766, T5_73768}; call(G.P0_2504, undefined, t162586, uint32_t(2)); }); const Value t162587 = K_73766; needObject(t162587); Value L3_73771 = get(t162587, NM(186), SITE(109158)); Value w_73772 = ({ const Value t162588 = T5_73768; ({ const Value t162589[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t162588, NM(255), SITE(109159), t162589, uint32_t(1)); }); }); Value g_73773 = ({ const Value t162590 = T5_73768; ({ const Value t162591[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t162590, NM(255), SITE(109160), t162591, uint32_t(1)); }); }); Value dk_73774 = ({ const Value t162592[] = {K_73766, Value(0.5)}; call(G.shade5_2505, undefined, t162592, uint32_t(2)); }); double H6_73775 = (44.0 + (10.0 * num(({ const Value t162593[] = {Value(1.0)}; call(r_73769, undefined, t162593, uint32_t(1)); })))); double u_73776 = (H6_73775 / 52.0);
(void)({ const Value t162594 = P15_73770; ({ const Value t162595[] = {Value(((-46.0) * u_73776)), Value(0.0), Value((92.0 * u_73776)), Value(3.0), ({ const Value t162596 = T5_73768; ({ const Value t162597[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t162596, NM(255), SITE(109161), t162597, uint32_t(1)); }); })}; invoke(t162594, NM(107), SITE(109162), t162595, uint32_t(5)); }); });
{ double e_73778 = 0.0;
for (; (e_73778 < 12.0); (e_73778 = (e_73778 + 1.0))) {
(void)({ const Value t162599 = P15_73770; ({ const Value t162600[] = {Value((((-45.0) + (e_73778 * 8.2)) * u_73776)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t162601 = T5_73768; ({ const Value t162602[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t162601, NM(255), SITE(109163), t162602, uint32_t(1)); }); }), Value(false)}; invoke(t162599, NM(107), SITE(109164), t162600, uint32_t(6)); }); });
} }
Value st4_73777 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t162603(st4_73777); t162603.next();) { const Value t162604 = listOf(t162603.now()); Value a2_73779 = element(t162604, 0.0); Value y_73780 = element(t162604, 1.0); Value h4_73781 = element(t162604, 2.0);
{
(void)({ const Value t162605 = P15_73770; ({ const Value t162606[] = {Value(((-num(a2_73779)) * u_73776)), Value((num(y_73780) * u_73776)), Value(((2.0 * num(a2_73779)) * u_73776)), Value((num(h4_73781) * u_73776)), w_73772}; invoke(t162605, NM(107), SITE(109165), t162606, uint32_t(5)); }); });
(void)({ const Value t162607 = P15_73770; ({ const Value t162608[] = {listed({listed({listed({Value(((-num(a2_73779)) * u_73776)), Value((num(add(y_73780, h4_73781)) * u_73776))}), listed({Value((num(a2_73779) * u_73776)), Value((num(add(y_73780, h4_73781)) * u_73776))})})}), g_73773, Value(Jmax(1.0, (0.3 * num(get(T5_73768, NM(250), SITE(109166))))))}; invoke(t162607, NM(261), SITE(109167), t162608, uint32_t(3)); }); });
for (Walk t162609(listed({Value((-1.0)), Value(1.0)})); t162609.next();) { Value d_73782 = t162609.now();
(void)({ const Value t162610 = P15_73770; ({ const Value t162611[] = {listed({listed({Value(((num(d_73782) * num(a2_73779)) * u_73776)), Value((num(add(y_73780, h4_73781)) * u_73776))}), listed({Value(((num(d_73782) * (num(a2_73779) - 1.1)) * u_73776)), Value((num(add(add(y_73780, h4_73781), Value(3.4))) * u_73776))}), listed({Value(((num(d_73782) * (num(a2_73779) - 2.2)) * u_73776)), Value((num(add(y_73780, h4_73781)) * u_73776))})}), w_73772}; invoke(t162610, NM(260), SITE(109168), t162611, uint32_t(2)); }); });
}
}
}
for (Walk t162612(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t162612.next();) { Value a2_73783 = t162612.now();
{
(void)({ const Value t162613 = P15_73770; ({ const Value t162614[] = {listed({listed({Value(((num(a2_73783) - 5.0) * u_73776)), Value(0.0)}), listed({Value(((num(a2_73783) - 5.0) * u_73776)), Value((8.0 * u_73776))}), listed({Value((num(a2_73783) * u_73776)), Value(((truthy(a2_73783) ? 13.0 : 16.0) * u_73776))}), listed({Value((num(add(a2_73783, Value(5.0))) * u_73776)), Value((8.0 * u_73776))}), listed({Value((num(add(a2_73783, Value(5.0))) * u_73776)), Value(0.0)})}), w_73772}; invoke(t162613, NM(260), SITE(109169), t162614, uint32_t(2)); }); });
(void)({ const Value t162615 = P15_73770; ({ const Value t162616[] = {listed({listed({Value(((num(a2_73783) - 1.8) * u_73776)), Value(0.0)}), listed({Value(((num(a2_73783) - 1.8) * u_73776)), Value((4.4 * u_73776))}), listed({Value(((num(a2_73783) - 1.6) * u_73776)), Value((6.6 * u_73776)), Value((num(a2_73783) * u_73776)), Value((6.8 * u_73776))}), listed({Value((num(add(a2_73783, Value(1.6))) * u_73776)), Value((6.6 * u_73776)), Value((num(add(a2_73783, Value(1.8))) * u_73776)), Value((4.4 * u_73776))}), listed({Value((num(add(a2_73783, Value(1.8))) * u_73776)), Value(0.0)})}), dk_73774}; invoke(t162615, NM(501), SITE(109170), t162616, uint32_t(2)); }); });
}
}
(void)({ const Value t162617 = P15_73770; ({ const Value t162618[] = {listed({listed({Value(((-9.0) * u_73776)), Value((25.6 * u_73776))}), listed({Value(((-9.0) * u_73776)), Value((36.0 * u_73776)), Value(((-3.0) * u_73776)), Value((42.0 * u_73776))}), listed({Value(((-0.7) * u_73776)), Value((47.0 * u_73776))}), listed({Value(0.0), Value(H6_73775)}), listed({Value((0.7 * u_73776)), Value((47.0 * u_73776))}), listed({Value((3.0 * u_73776)), Value((42.0 * u_73776))}), listed({Value((9.0 * u_73776)), Value((36.0 * u_73776)), Value((9.0 * u_73776)), Value((25.6 * u_73776))})}), g_73773}; invoke(t162617, NM(501), SITE(109171), t162618, uint32_t(2)); }); });
(void)({ const Value t162619 = P15_73770; ({ const Value t162620[] = {({ const Value t162621 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t162622[] = {Value(function(w11940, "", 1, {Value(u_73776)}, 2))}; invoke(t162621, NM(16), SITE(109172), t162622, uint32_t(1)); }); }), ({ const Value t162623[] = {K_73766, Value(0.22)}; call(G.shade5_2505, undefined, t162623, uint32_t(2)); }), Value(0.8)}; invoke(t162619, NM(261), SITE(109173), t162620, uint32_t(3)); }); });
if (less(get(L3_73771, NM(218), SITE(109174)), Value(0.01), 1)) {
{
(void)({ const Value t162624[] = {K_73766, ({ const Value t162625 = P15_73770; ({ const Value t162626[] = {Value(0.0)}; invoke(t162625, NM(108), SITE(109175), t162626, uint32_t(1)); }); }), ({ const Value t162627 = P15_73770; ({ const Value t162628[] = {Value((24.0 * u_73776))}; invoke(t162627, NM(256), SITE(109176), t162628, uint32_t(1)); }); }), Value(((46.0 * u_73776) * num(get(T5_73768, NM(250), SITE(109177))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_73771, NM(218), SITE(109178)))))}; call(G.glow3_2430, undefined, t162624, uint32_t(6)); });
(void)({ Value t162632 = get(K_73766, NM(154), SITE(109181)); ({ const Value t162631 = ({ const Value t162629 = K_73766; ({ const Value t162630[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_73771, NM(218), SITE(109179)))))}; invoke(t162629, NM(248), SITE(109180), t162630, uint32_t(2)); }); }); set(t162632, NM(25), t162631, SITE(109182)); t162631; }); });
(void)({ const Value t162633 = get(K_73766, NM(154), SITE(109183)); ({ const Value t162634[] = {({ const Value t162635 = P15_73770; ({ const Value t162636[] = {Value(((-30.0) * u_73776))}; invoke(t162635, NM(108), SITE(109184), t162636, uint32_t(1)); }); }), ({ const Value t162637 = P15_73770; ({ const Value t162638[] = {Value((12.0 * u_73776))}; invoke(t162637, NM(256), SITE(109185), t162638, uint32_t(1)); }); }), Value(((60.0 * u_73776) * num(get(T5_73768, NM(250), SITE(109186))))), Value(((12.0 * u_73776) * num(get(T5_73768, NM(250), SITE(109187)))))}; invoke(t162633, NM(44), SITE(109188), t162634, uint32_t(4)); }); });
}
}
if (less(get(L3_73771, NM(277), SITE(109189)), Value(0.2), 1)) {
{
double d_73786 = (num(({ const Value t162639[] = {K_73766}; call(G.sunSide2_2433, undefined, t162639, uint32_t(1)); })) * u_73776);
(void)({ const Value t162640 = P15_73770; ({ const Value t162641[] = {listed({listed({Value((7.6 * d_73786)), Value((27.0 * u_73776))}), listed({Value((7.4 * d_73786)), Value((35.0 * u_73776)), Value((2.6 * d_73786)), Value((41.0 * u_73776))}), listed({Value((4.4 * d_73786)), Value((34.0 * u_73776)), Value((4.4 * d_73786)), Value((27.0 * u_73776))})}), ({ const Value t162642 = K_73766; ({ const Value t162643[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_73771, NM(277), SITE(109190)))))}; invoke(t162642, NM(248), SITE(109191), t162643, uint32_t(2)); }); }), Value(false)}; invoke(t162640, NM(501), SITE(109192), t162641, uint32_t(3)); }); });
}
}
return undefined;
}
// faded 81061
Value w12091(const Call& c) { (void)c;     Value K_74889 = c[0]; Value a2_74890 = c[1]; Value f3_74891 = c[2]; 
Value g_74892 = get(get(K_74889, NM(154), SITE(111089)), NM(45), SITE(111090));
(void)({ Value t165842 = get(K_74889, NM(154), SITE(111091)); ({ const double t165841 = (num(g_74892) * num(a2_74890)); set(t165842, NM(45), Value(t165841), SITE(111092)); t165841; }); });
(void)call(f3_74891, undefined, nullptr, uint32_t(0));
(void)({ const Value t165843 = g_74892; set(get(K_74889, NM(154), SITE(111093)), NM(45), t165843, SITE(111094)); t165843; });
return undefined;
}
// longhorns 81203
Value w12108(const Call& c) { Globals& G = *now_; (void)c;     Value K_74998 = c[0]; Value q2_74999 = c[1]; Value T5_75000 = c[2]; 
double dir_75001 = (less(({ const Value t166113 = T5_75000; ({ const Value t166114[] = {Value(1.0)}; invoke(t166113, NM(152), SITE(111290), t166114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t166116 = listOf(({ const Value t166115[] = {K_74998, T5_75000, Value(0.7), Value(36.0)}; call(G.pace2_2570, undefined, t166115, uint32_t(4)); })); Value u_75002 = element(t166116, 0.0); Value a2_75003 = element(t166116, 1.0); double n3_75004 = (4.0 + double(i32((num(({ const Value t166117 = T5_75000; ({ const Value t166118[] = {Value(2.0)}; invoke(t166117, NM(152), SITE(111291), t166118, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t166119[] = {K_74998, a2_75003, Value(function(w12109, "", 0, {Value(n3_75004), K_74998, q2_74999, Value(dir_75001), u_75002, T5_75000}, 2))}; call(G.faded_2571, undefined, t166119, uint32_t(3)); });
return undefined;
}
// dry 81571
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value d_75215 = c[0]; 
return Value(((0.16 * num(({ const Value t166476[] = {d_75215}; call(G.green2_2576, undefined, t166476, uint32_t(1)); }))) - 0.42));
}
// buyers2 82634
Value w12190(const Call& c) { (void)c;     Value S37_75265 = c[0]; Value l_75266 = c[1]; 
return ({ const Value t166525 = S37_75265; ({ const Value t166526[] = {Value(function(w12191, "", 0, {l_75266, S37_75265}, 2))}; invoke(t166525, NM(1064), SITE(111501), t166526, uint32_t(1)); }); });
}
// function 82823
Value w12219(const Call& c) { (void)c;   const double x_75352 = num(c.fn->held_()[0]);  Value __75353 = c[0]; Value k_75354 = c[1]; 
return listed({listed({Value(((x_75352 - 0.5) + (num(k_75354) * 0.2))), Value(0.0)}), listed({Value(((x_75352 - 0.28) + (num(k_75354) * 0.11))), Value(0.7)})});
}
// function 82846
Value w12223(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75359 = c.fn->held_()[0];   
return ({ const Value t166895[] = {S37_75359, Value(2.6), Value(1.0), made(SHAPE(4), {TX(63), Value((-1.0))})}; call(G.sit_2609, undefined, t166895, uint32_t(4)); });
}
// function 83098
Value w12257(const Call& c) { (void)c;     Value e_75514 = c[0]; 
return Value(less(get(e_75514, NM(218), SITE(111925)), Value(0.4), 1));
}
// swim 84011
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value K_75678 = c[0]; Value X_75679 = c[1]; Value z_75680 = c[2]; Value seed2_75681 = c[3]; Value t167467 = c[4]; if (t167467.undef()) t167467 = Value(object()); Value o_75682 = t167467; 
const Value t167469 = listOf(({ const Value t167468[] = {K_75678, X_75679, z_75680}; call(G.foot4_2475, undefined, t167468, uint32_t(3)); })); Value x_75683 = element(t167469, 0.0); Value y_75684 = element(t167469, 1.0); Value m3_75685 = element(t167469, 2.0); double S37_75686 = Jmod(double(u32(num(seed2_75681)) >> (u32(0.0) & 31)), 64.0); double girl_75687 = double(i32(double(i32(S37_75686) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_75688 = element(listed({TX(8320), TX(8321), TX(8322), TX(8323)}), double(i32(S37_75686) & i32(3.0))); Value col_75689 = element(listed({TX(8324), TX(8325), TX(8326), TX(6836), TX(8327), TX(8328)}), Jmod(S37_75686, 6.0)); Value f3_75690 = ({ const Value t167470[] = {K_75678}; call(G.near6_2426, undefined, t167470, uint32_t(1)); });
if (((less(x_75683, Value((num(get(get(K_75678, NM(107), SITE(112040)), NM(7), SITE(112041))) - 30.0)), 0) || less(x_75683, add(get(K_75678, NM(315), SITE(112042)), Value(30.0)), 1)) || less(get(get(K_75678, NM(145), SITE(112043)), NM(128), SITE(112044)), Value(0.25), 1))) {
return undefined;
}
const Value t167471 = K_75678; needObject(t167471); Value c2_75691 = get(t167471, NM(154), SITE(112045));
(void)({ const Value t167472 = c2_75691; invoke(t167472, NM(31), SITE(112046), nullptr, uint32_t(0)); });
if (less(get(get(K_75678, NM(186), SITE(112047)), NM(277), SITE(112048)), Value(0.05), 1)) {
{
(void)({ const Value t167475 = ({ const Value t167473 = K_75678; ({ const Value t167474[] = {G.BLACK14_2664, Value((0.28 * num(get(get(K_75678, NM(186), SITE(112049)), NM(277), SITE(112050)))))}; invoke(t167473, NM(248), SITE(112051), t167474, uint32_t(2)); }); }); set(c2_75691, NM(25), t167475, SITE(112052)); t167475; });
(void)({ const Value t167476 = c2_75691; invoke(t167476, NM(174), SITE(112053), nullptr, uint32_t(0)); });
(void)({ const Value t167477 = c2_75691; ({ const Value t167478[] = {x_75683, y_75684, Value((0.35 * num(m3_75685))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t167477, NM(175), SITE(112054), t167478, uint32_t(7)); }); });
(void)({ const Value t167479 = c2_75691; invoke(t167479, NM(176), SITE(112055), nullptr, uint32_t(0)); });
}
}
(void)f547(c2_75691, x_75683, y_75684, m3_75685, ({ Obj* t167480 = object(12); copyInto(t167480, ({ const Value t167481 = K_75678; ({ const Value t167482[] = {Value(S37_75686)}; invoke(t167481, NM(368), SITE(112056), t167482, uint32_t(1)); }); })); t167480->put(NM(84), skin3_75688); t167480->put(NM(291), Value(1.0)); t167480->put(NM(88), Value(1.0)); t167480->put(NM(86), (truthy(girl_75687) ? col_75689 : skin3_75688)); t167480->put(NM(92), col_75689); t167480->put(NM(90), Value(girl_75687)); t167480->put(NM(157), skin3_75688); t167480->put(NM(148), get(K_75678, NM(148), SITE(112057))); t167480->put(NM(306), Value(function(w12323, "tint", 1, {f3_75690, K_75678}, 2))); t167480->put(NM(48), ({ const Value t167483 = K_75678; ({ const Value t167484[] = {get(K_75678, NM(48), SITE(112058)), Value(0.7)}; invoke(t167483, NM(248), SITE(112059), t167484, uint32_t(2)); }); })); copyInto(t167480, o_75682); Value{t167480}; }));
(void)({ const Value t167485 = c2_75691; invoke(t167485, NM(38), SITE(112060), nullptr, uint32_t(0)); });
return undefined;
}
// gatorpond 86007
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value K_76909 = c[0]; Value q2_76910 = c[1]; Value T5_76911 = c[2]; 
const Value t171158 = K_76909; needObject(t171158); Value c2_76912 = get(t171158, NM(154), SITE(114295)); Value css12_76913 = get(t171158, NM(248), SITE(114296)); Value L3_76914 = get(t171158, NM(186), SITE(114297));
(void)({ const Value t171159 = c2_76912; invoke(t171159, NM(174), SITE(114298), nullptr, uint32_t(0)); });
(void)({ const Value t171160 = c2_76912; ({ const Value t171161[] = {get(T5_76911, NM(7), SITE(114299)), get(T5_76911, NM(8), SITE(114300)), Value((11.0 * num(get(T5_76911, NM(250), SITE(114301))))), Value((1.3 * num(get(T5_76911, NM(250), SITE(114302))))), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t171160, NM(175), SITE(114303), t171161, uint32_t(7)); }); });
(void)({ const Value t171165 = ({ const Value t171162[] = {({ const Value t171163 = K_76909; ({ const Value t171164[] = {get(L3_76914, NM(289), SITE(114304)), get(L3_76914, NM(13), SITE(114305)), Value(0.3)}; invoke(t171163, NM(249), SITE(114306), t171164, uint32_t(3)); }); })}; call(css12_76913, undefined, t171162, uint32_t(1)); }); set(c2_76912, NM(25), t171165, SITE(114307)); t171165; });
(void)({ const Value t171166 = c2_76912; invoke(t171166, NM(176), SITE(114308), nullptr, uint32_t(0)); });
(void)({ const Value t171168 = ({ const Value t171167[] = {get(K_76909, NM(48), SITE(114309)), Value(0.4)}; call(css12_76913, undefined, t171167, uint32_t(2)); }); set(c2_76912, NM(173), t171168, SITE(114310)); t171168; });
(void)({ const Value t171169 = c2_76912; invoke(t171169, NM(178), SITE(114311), nullptr, uint32_t(0)); });
(void)({ const Value t171170 = K_76909; ({ const Value t171171[] = {TX(1052), Value((num(get(q2_76910, NM(77), SITE(114312))) - 5.0)), Value((num(get(q2_76910, NM(133), SITE(114313))) - 1.6)), made(SHAPE(1867), {Value(1.0), TX(8422), Value(0.9)})}; invoke(t171170, NM(973), SITE(114314), t171171, uint32_t(4)); }); });
Value P15_76915 = ({ const Value t171172[] = {K_76909, T5_76911}; call(G.small6_2674, undefined, t171172, uint32_t(2)); });
(void)({ const Value t171173 = P15_76915; ({ const Value t171174[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t171175 = T5_76911; ({ const Value t171176[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t171175, NM(176), SITE(114315), t171176, uint32_t(1)); }); }), Value(1.4)}; invoke(t171173, NM(261), SITE(114316), t171174, uint32_t(3)); }); });
(void)({ const Value t171177 = P15_76915; ({ const Value t171178[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t171179 = T5_76911; ({ const Value t171180[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t171179, NM(176), SITE(114317), t171180, uint32_t(1)); }); })}; invoke(t171177, NM(107), SITE(114318), t171178, uint32_t(5)); }); });
(void)({ const Value t171181 = P15_76915; ({ const Value t171182[] = {TX(8446), Value(9.0), Value(1.24), Value(0.23), ({ const Value t171183[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_76913, undefined, t171183, uint32_t(1)); })}; invoke(t171181, NM(37), SITE(114319), t171182, uint32_t(5)); }); });
(void)({ const Value t171184 = P15_76915; ({ const Value t171185[] = {TX(8447), Value(9.0), Value(0.92), Value(0.25), ({ const Value t171186[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_76913, undefined, t171186, uint32_t(1)); })}; invoke(t171184, NM(37), SITE(114320), t171185, uint32_t(5)); }); });
return undefined;
}
// day13 86396
Value w12512(const Call& c) { (void)c;     Value K_76968 = c[0]; 
return Value((less(get(get(K_76968, NM(146), SITE(114439)), NM(147), SITE(114440)), Value(8.0), 1) && less(get(get(K_76968, NM(146), SITE(114441)), NM(147), SITE(114442)), Value(19.0), 0)));
}
// wallart 87288
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_77296 = c[0]; Value i_77297 = c[1]; Value T5_77298 = c[2]; 
Value P15_77299 = ({ const Value t172175[] = {K_77296, i_77297, T5_77298}; call(G.PT3_2738, undefined, t172175, uint32_t(3)); }); Value mat5_77300 = ({ const Value t172176[] = {K_77296}; call(G.near6_2426, undefined, t172176, uint32_t(1)); }); double k_77301 = Jmod(num(get(i_77297, NM(131), SITE(114870))), 3.0); Value bg_77302 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_77301);
(void)({ const Value t172177 = P15_77299; ({ const Value t172178[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t172179[] = {bg_77302}; call(mat5_77300, undefined, t172179, uint32_t(1)); })}; invoke(t172177, NM(107), SITE(114871), t172178, uint32_t(5)); }); });
(void)({ const Value t172180 = P15_77299; ({ const Value t172181[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t172182[] = {G.CREAM5_2736}; call(mat5_77300, undefined, t172182, uint32_t(1)); })}; invoke(t172180, NM(107), SITE(114872), t172181, uint32_t(5)); }); });

(void)({ const Value t172183 = P15_77299; ({ Arr* t172184 = array(2); t172184->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t172184, f12564(({ const Value t172185 = K_77296; ({ const Value t172186[] = {bg_77302, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t172185, NM(249), SITE(114873), t172186, uint32_t(3)); }); }), false, mat5_77300)); const Value t172184r = invoke(t172183, NM(260), SITE(114874), t172184->a, uint32_t(t172184->n)); keep(t172184); t172184r; }); });
(void)({ const Value t172187 = P15_77299; ({ Arr* t172188 = array(4); t172188->push(Value(12.0)); t172188->push(Value(4.6)); t172188->push(Value(1.7)); spread(t172188, f12564(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_77300)); const Value t172188r = invoke(t172187, NM(246), SITE(114875), t172188->a, uint32_t(t172188->n)); keep(t172188); t172188r; }); });
for (Walk t172189(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t172189.next();) { const Value t172190 = listOf(t172189.now()); Value x_77306 = element(t172190, 0.0); Value h4_77307 = element(t172190, 1.0);
(void)({ double t172192 = double(i32(num(add(get(i_77297, NM(131), SITE(114876)), x_77306))) & i32(1023.0)); f3015(K_77296, P15_77299, x_77306, h4_77307, Value(t172192), ({ const Value t172191[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_77300, undefined, t172191, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172193 = P15_77299; ({ Arr* t172194 = array(4); t172194->push(Value((-4.4))); t172194->push(Value(5.2)); t172194->push(Value(1.0)); spread(t172194, f12564(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_77300)); const Value t172194r = invoke(t172193, NM(246), SITE(114877), t172194->a, uint32_t(t172194->n)); keep(t172194); t172194r; }); });
(void)({ const Value t172195 = P15_77299; ({ Arr* t172196 = array(2); t172196->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t172196, f12564(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_77300)); const Value t172196r = invoke(t172195, NM(260), SITE(114878), t172196->a, uint32_t(t172196->n)); keep(t172196); t172196r; }); });
(void)({ const Value t172197 = P15_77299; ({ Arr* t172198 = array(2); t172198->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t172198, f12564(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_77300)); const Value t172198r = invoke(t172197, NM(260), SITE(114879), t172198->a, uint32_t(t172198->n)); keep(t172198); t172198r; }); });
(void)({ const Value t172199 = P15_77299; ({ Arr* t172200 = array(2); t172200->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t172200, f12564(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_77300)); const Value t172200r = invoke(t172199, NM(260), SITE(114880), t172200->a, uint32_t(t172200->n)); keep(t172200); t172200r; }); });
(void)({ const Value t172201 = P15_77299; ({ const Value t172202[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t172203[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_77300, undefined, t172203, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_77299, NM(250), SITE(114881))))))}; invoke(t172201, NM(261), SITE(114882), t172202, uint32_t(3)); }); });
{ double e_77308 = 0.0;
for (; (e_77308 < 3.0); (e_77308 = (e_77308 + 1.0))) {
{
double x_77309 = (5.0 + (e_77308 * 2.3)); double y_77310 = (1.2 + (double(i32(e_77308) & i32(1.0)) * 0.8));
(void)({ const Value t172205 = P15_77299; ({ Arr* t172206 = array(2); t172206->push(listed({listed({Value((x_77309 - 1.0)), Value(y_77310)}), listed({Value(x_77309), Value((y_77310 + 0.9)), Value((x_77309 + 1.0)), Value(y_77310)}), listed({Value(x_77309), Value((y_77310 - 0.7)), Value((x_77309 - 1.0)), Value(y_77310)})})); spread(t172206, f12564(({ Value t172207 = G.LOUD_2771; element(t172207, Jmod((e_77308 + k_77301), 8.0)); }), false, mat5_77300)); const Value t172206r = invoke(t172205, NM(501), SITE(114883), t172206->a, uint32_t(t172206->n)); keep(t172206); t172206r; }); });
(void)({ const Value t172208 = P15_77299; ({ Arr* t172209 = array(2); t172209->push(listed({listed({Value((x_77309 - 0.9)), Value(y_77310)}), listed({Value((x_77309 - 1.6)), Value((y_77310 + 0.5))}), listed({Value((x_77309 - 1.6)), Value((y_77310 - 0.4))})})); spread(t172209, f12564(({ Value t172210 = G.LOUD_2771; element(t172210, Jmod((e_77308 + k_77301), 8.0)); }), false, mat5_77300)); const Value t172209r = invoke(t172208, NM(260), SITE(114884), t172209->a, uint32_t(t172209->n)); keep(t172209); t172209r; }); });
}
} }
if (truthy(({ const Value t172211[] = {K_77296}; call(G.day13_2742, undefined, t172211, uint32_t(1)); }))) {
{
(void)({ const Value t172212 = P15_77299; ({ const Value t172213[] = {({ Arr* t172214 = array(3); t172214->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t172214->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t172214, ({ const Value t172215 = global(NM(169), SITE(114885)); ({ const Value t172216[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12565, "", 2, {}, 2))}; invoke(t172215, NM(125), SITE(114886), t172216, uint32_t(2)); }); })); Value{t172214}; }), ({ const Value t172217[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_77300, undefined, t172217, uint32_t(1)); }), Value(1.2)}; invoke(t172212, NM(261), SITE(114887), t172213, uint32_t(3)); }); });
(void)({ const Value t172218[] = {K_77296, P15_77299, Value(18.8), Value(3.2), ({ const Value t172219[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_77300, undefined, t172219, uint32_t(1)); }), ({ const Value t172220[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_77300, undefined, t172220, uint32_t(1)); }), Value(0.0)}; call(G.body_2747, undefined, t172218, uint32_t(7)); });
}
}
(void)({ const Value t172221 = P15_77299; ({ const Value t172222[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t172223[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_77300, undefined, t172223, uint32_t(1)); }), Value(false)}; invoke(t172221, NM(107), SITE(114888), t172222, uint32_t(6)); }); });
return undefined;
}
// function 87727
Value w12604(const Call& c) { (void)c;     Value x_77611 = c[0]; 
return listed({listed({x_77611, Value(0.0)}), listed({x_77611, Value(f12601(x_77611))})});
}
// function 88027
Value w12630(const Call& c) { (void)c;   const Value x_77813 = c.fn->held_()[0];  Value __77814 = c[0]; Value e_77815 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_77815)) & i32(1.0))) ? add(Value((-12.0)), x_77813) : Value((num(x_77813) - 4.0))), Value((11.0 + (num(e_77815) * 9.0)))}), listed({Value((truthy(double(i32(num(e_77815)) & i32(1.0))) ? (num(x_77813) - 4.0) : (num(x_77813) - 12.0))), Value((20.0 + (num(e_77815) * 9.0)))})});
}
// crates 91073
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79117 = c[0]; Value w_79118 = c[1]; Value h4_79119 = c[2]; Value sd_79120 = c[3]; 
{ double i_79121 = 0.0;
for (; (i_79121 < 5.0); (i_79121 = (i_79121 + 1.0))) {
{
double x_79122 = ({ double t176810 = ((-1.4) + (Jmod(i_79121, 3.0) * 0.95)); (t176810 + ((i_79121 > 2.0) ? 0.45 : 0.0)); }); double y_79123 = ((i_79121 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t176811 = B13_79117; ({ const Value t176812[] = {Value(x_79122), Value(y_79123), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t176811, NM(107), SITE(117347), t176812, uint32_t(5)); }); });
{ double k_79124 = 0.0;
for (; (k_79124 < 4.0); (k_79124 = (k_79124 + 1.0))) {
(void)({ const Value t176814 = B13_79117; ({ const Value t176815[] = {Value(((x_79122 + 0.14) + (k_79124 * 0.2))), Value((y_79123 + 0.52)), Value(0.12), ({ const Value t176816[] = {B13_79117, ({ Value t176817 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t176817, double(i32(num(add(Value(i_79121), sd_79120))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2903, undefined, t176816, uint32_t(3)); })}; invoke(t176814, NM(246), SITE(117348), t176815, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// racks 93838
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79613 = c[0]; Value w_79614 = c[1]; Value h4_79615 = c[2]; Value sd_79616 = c[3]; 
(void)({ const Value t177862[] = {B13_79613, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3016, undefined, t177862, uint32_t(3)); });
(void)({ const Value t177863 = B13_79613; ({ const Value t177864[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177863, NM(107), SITE(118055), t177864, uint32_t(5)); }); });
(void)({ const Value t177865 = B13_79613; ({ const Value t177866[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177865, NM(107), SITE(118056), t177866, uint32_t(5)); }); });
(void)({ const Value t177867 = B13_79613; ({ const Value t177868[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t177867, NM(48), SITE(118057), t177868, uint32_t(3)); }); });
Value C6_79617 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_79618 = 0.0;
for (; (i_79618 < 9.0); (i_79618 = (i_79618 + 1.0))) {
{
if (less(({ const Value t177870[] = {sd_79616, Value(7.0), Value(i_79618)}; call(G.hash_228, undefined, t177870, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_79619 = ((-4.7) + (i_79618 * 1.16)); Value q2_79620 = element(C6_79617, Jmod(num(add(sd_79616, Value((i_79618 * 3.0)))), 7.0)); double k_79621 = (less(({ const Value t177871[] = {sd_79616, Value(9.0), Value(i_79618)}; call(G.hash_228, undefined, t177871, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t177872 = B13_79613; ({ const Value t177873[] = {listed({listed({Value(x_79619), Value(3.5)}), listed({Value(x_79619), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t177872, NM(48), SITE(118058), t177873, uint32_t(3)); }); });
(void)({ const Value t177874 = B13_79613; ({ const Value t177875[] = {listed({listed({Value((x_79619 - (0.3 * k_79621))), Value(3.3)}), listed({Value((x_79619 - (0.4 * k_79621))), Value((3.3 - (0.8 * k_79621)))}), listed({Value((x_79619 - (0.24 * k_79621))), Value((3.3 - (0.8 * k_79621)))}), listed({Value((x_79619 - (0.2 * k_79621))), Value((3.3 - (0.7 * k_79621)))}), listed({Value((x_79619 - (0.2 * k_79621))), Value((3.3 - (1.9 * k_79621)))}), listed({Value((x_79619 - 0.02)), Value((3.3 - (1.9 * k_79621)))}), listed({Value(x_79619), Value((3.3 - (1.1 * k_79621)))}), listed({Value((x_79619 + 0.02)), Value((3.3 - (1.9 * k_79621)))}), listed({Value((x_79619 + (0.2 * k_79621))), Value((3.3 - (1.9 * k_79621)))}), listed({Value((x_79619 + (0.2 * k_79621))), Value((3.3 - (0.7 * k_79621)))}), listed({Value((x_79619 + (0.24 * k_79621))), Value((3.3 - (0.8 * k_79621)))}), listed({Value((x_79619 + (0.4 * k_79621))), Value((3.3 - (0.8 * k_79621)))}), listed({Value((x_79619 + (0.3 * k_79621))), Value(3.3)})}), q2_79620, Value(0.3)}; invoke(t177874, NM(260), SITE(118059), t177875, uint32_t(3)); }); });
(void)({ const Value t177876 = B13_79613; ({ const Value t177877[] = {Value(x_79619), Value(1.3), Value(0.19), (truthy(get(B13_79613, NM(140), SITE(118060))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t177876, NM(246), SITE(118061), t177877, uint32_t(5)); }); });
(void)({ const Value t177878 = B13_79613; ({ const Value t177879[] = {Value((x_79619 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t177878, NM(107), SITE(118062), t177879, uint32_t(5)); }); });
(void)({ const Value t177880 = B13_79613; ({ const Value t177881[] = {Value((x_79619 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t177880, NM(107), SITE(118063), t177881, uint32_t(5)); }); });
}
} }
(void)({ const Value t177882 = B13_79613; ({ const Value t177883[] = {(less(sd_79616, Value(15.0), 1) ? TX(8632) : (less(sd_79616, Value(7.0), 1) ? TX(8633) : TX(8634))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t177882, NM(37), SITE(118064), t177883, uint32_t(5)); }); });
(void)({ const Value t177884 = B13_79613; ({ const Value t177885[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_79616, Value(0.8)}; invoke(t177884, NM(71), SITE(118065), t177885, uint32_t(6)); }); });
(void)({ const Value t177886[] = {B13_79613, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3015, undefined, t177886, uint32_t(2)); });
return undefined;
}
// function 94705
Value w13130(const Call& c) { (void)c;   const Value K_79908 = c.fn->held_()[0]; const Value i_79909 = c.fn->held_()[1];  Value q2_79910 = c[0]; 
return ({ const Value t178673 = get(K_79908, NM(78), SITE(118531)); ({ const Value t178674[] = {q2_79910, get(i_79909, NM(133), SITE(118532))}; invoke(t178673, NM(53), SITE(118533), t178674, uint32_t(2)); }); });
}
// samples 96157
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K_80544 = c[0]; Value q2_80545 = c[1]; Value T5_80546 = c[2]; 
Value P15_80547 = ({ const Value t180428[] = {K_80544, T5_80546}; call(G.small8_3095, undefined, t180428, uint32_t(2)); }); Value f3_80548 = get(T5_80546, NM(176), SITE(119577));
(void)({ const Value t180429 = T5_80546; ({ const Value t180430[] = {get(T5_80546, NM(7), SITE(119578)), get(T5_80546, NM(8), SITE(119579)), Value(1.0)}; invoke(t180429, NM(330), SITE(119580), t180430, uint32_t(3)); }); });
(void)({ const Value t180431 = P15_80547; ({ const Value t180432[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t180433[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_80548, undefined, t180433, uint32_t(1)); })}; invoke(t180431, NM(107), SITE(119581), t180432, uint32_t(5)); }); });
(void)({ const Value t180434 = P15_80547; ({ const Value t180435[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t180434, NM(261), SITE(119582), t180435, uint32_t(1)); }); });
(void)({ const Value t180436 = P15_80547; ({ const Value t180437[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t180438[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_80548, undefined, t180438, uint32_t(1)); })}; invoke(t180436, NM(501), SITE(119583), t180437, uint32_t(2)); }); });
(void)({ const Value t180439[] = {K_80544, get(q2_80545, NM(77), SITE(119584)), get(q2_80545, NM(133), SITE(119585)), made(SHAPE(1944), {Value(1.0), TX(666), Value((-0.24)), ({ Value t180440 = G.HUE2_3103; element(t180440, double(i32(num(get(q2_80545, NM(135), SITE(119586)))) & i32(3.0))); })})}; call(G.who_3104, undefined, t180439, uint32_t(4)); });
if (less(({ const Value t180441 = q2_80545; ({ const Value t180442[] = {Value(2.0)}; invoke(t180441, NM(152), SITE(119587), t180442, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t180443[] = {K_80544, add(get(q2_80545, NM(77), SITE(119588)), Value(5.0)), get(q2_80545, NM(133), SITE(119589)), made(SHAPE(1335), {Value((-1.0)), TX(1015)})}; call(G.who_3104, undefined, t180443, uint32_t(4)); });
}
return undefined;
}
// function 96307
Value w13246(const Call& c) { (void)c;   const Value g_80594 = c.fn->held_()[0];  Value q2_80595 = c[0]; 
return ({ const Value t180577[] = {q2_80595}; call(g_80594, undefined, t180577, uint32_t(1)); });
}
// koi 96635
Value w13278(const Call& c) { (void)c;     Value d_80693 = c[0]; 
return Value((less(d_80693, Value(104.0), 1) && less(d_80693, Value(127.0), 0)));
}
// function 96977
Value w13332(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81027 = c.fn->held_()[0]; const Value f3_81026 = c.fn->held_()[1];  Value set__81028 = c[0]; Value h4_81029 = c[1]; Value all6_81030 = c[2]; 
(void)(G.POOL3_3193 = all6_81030);
return ({ const Value t181267[] = {n3_81027, f3_81026}; call(set__81028, undefined, t181267, uint32_t(2)); });
}
// lot2 99007
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K_81441 = c[0]; Value i_81442 = c[1]; Value x02_81443 = c[2]; Value x12_81444 = c[3]; Value z0_81445 = c[4]; Value z1_81446 = c[5]; Value q2_81447 = c[6]; 
const Value t181938 = K_81441; needObject(t181938); Value c2_81448 = get(t181938, NM(154), SITE(120274)); double n3_81449 = 10.0;
(void)({ const Value t181939 = c2_81448; invoke(t181939, NM(174), SITE(120275), nullptr, uint32_t(0)); });
{ double e_81454 = 0.0;
for (; (e_81454 <= n3_81449); (e_81454 = (e_81454 + 1.0))) {
(void)({ const Value t181941 = c2_81448; const Value t181942 = element(t181941, (truthy(e_81454) ? TX(106) : TX(107))); ({ Arr* t181943 = array(1); spread(t181943, f13419(e_81454, z0_81445, i_81442, x02_81443, x12_81444, n3_81449, K_81441)); const Value t181943r = call(t181942, t181941, t181943->a, uint32_t(t181943->n)); keep(t181943); t181943r; }); });
} }
{ double e_81455 = n3_81449;
for (; (e_81455 >= 0.0); (e_81455 = (e_81455 - 1.0))) {
(void)({ const Value t181945 = c2_81448; ({ Arr* t181946 = array(1); spread(t181946, f13419(e_81455, z1_81446, i_81442, x02_81443, x12_81444, n3_81449, K_81441)); const Value t181946r = invoke(t181945, NM(180), SITE(120276), t181946->a, uint32_t(t181946->n)); keep(t181946); t181946r; }); });
} }
(void)({ const Value t181947 = c2_81448; invoke(t181947, NM(179), SITE(120277), nullptr, uint32_t(0)); });
(void)({ const Value t181951 = ({ const Value t181949 = ({ const Value t181948[] = {K_81441}; call(G.near6_2426, undefined, t181948, uint32_t(1)); }); ({ const Value t181950[] = {q2_81447}; call(t181949, undefined, t181950, uint32_t(1)); }); }); set(c2_81448, NM(25), t181951, SITE(120278)); t181951; });
(void)({ const Value t181952 = c2_81448; invoke(t181952, NM(176), SITE(120279), nullptr, uint32_t(0)); });
return undefined;
}
// at15 99008
Value f13419(double e_81451, Value z_81452, Value i_81442, Value x02_81443, Value x12_81444, double n3_81449, Value K_81441) { Globals& G = *now_; 
Value X_81453 = ({ Value t181954 = get(i_81442, NM(77), SITE(120280)); add(t181954, ({ const Value t181953[] = {x02_81443, x12_81444, Value((e_81451 / n3_81449))}; call(G.mix3_225, undefined, t181953, uint32_t(3)); })); });
return listed({({ const Value t181955 = K_81441; ({ const Value t181956[] = {X_81453, z_81452}; invoke(t181955, NM(311), SITE(120281), t181956, uint32_t(2)); }); }), add(({ const Value t181957 = K_81441; ({ const Value t181958[] = {(less(z_81452, Value(52.0), 0) ? ({ const Value t181959 = get(K_81441, NM(144), SITE(120282)); ({ const Value t181960[] = {X_81453}; invoke(t181959, NM(40), SITE(120283), t181960, uint32_t(1)); }); }) : ({ const Value t181961 = get(K_81441, NM(78), SITE(120284)); ({ const Value t181962[] = {X_81453, z_81452}; invoke(t181961, NM(53), SITE(120285), t181962, uint32_t(2)); }); })), z_81452}; invoke(t181957, NM(312), SITE(120286), t181958, uint32_t(2)); }); }), Value(1.0))});
}
// function 100377
Value w13492(const Call& c) { (void)c;   const double w_82040 = num(c.fn->held_()[0]);  Value __82043 = c[0]; Value e_82044 = c[1]; 
return listed({listed({Value((((-w_82040) / 2.0) + ((num(e_82044) * w_82040) / 5.0))), Value(0.4)}), listed({Value((((-w_82040) / 2.0) + ((num(e_82044) * w_82040) / 5.0))), Value(3.8)})});
}
// monkeybath 100492
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value K_82123 = c[0]; Value i_82124 = c[1]; Value T5_82125 = c[2]; 
Value P15_82126 = ({ const Value t183902[] = {K_82123, T5_82125}; call(G.at7_3266, undefined, t183902, uint32_t(2)); }); Value f3_82127 = ({ const Value t183903[] = {K_82123}; call(G.near6_2426, undefined, t183903, uint32_t(1)); }); Value s2_82128 = get(i_82124, NM(131), SITE(121305));
{ double e_82129 = 0.0;
for (; (e_82129 < 9.0); (e_82129 = (e_82129 + 1.0))) {
(void)({ const Value t183905 = P15_82126; ({ const Value t183906[] = {({ const Value t183907[] = {add(s2_82128, Value(e_82129)), Value(((-6.0) + (e_82129 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_82129 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2443, undefined, t183907, uint32_t(7)); }), ({ const Value t183908[] = {(truthy(({ const bool t183909 = less(get(K_82123, NM(347), SITE(121306)), Value(0.4), 1); !t183909 ? Value(t183909) : Value(double(i32(e_82129) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_82127, undefined, t183908, uint32_t(1)); })}; invoke(t183905, NM(260), SITE(121307), t183906, uint32_t(2)); }); });
} }
(void)({ const Value t183910 = P15_82126; ({ const Value t183911[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t183912 = K_82123; ({ const Value t183913[] = {({ const Value t183914 = K_82123; ({ const Value t183915[] = {get(get(K_82123, NM(186), SITE(121308)), NM(289), SITE(121309)), ({ const Value t183916 = get(K_82123, NM(186), SITE(121310)); ({ const Value t183917[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t183916, NM(282), SITE(121311), t183917, uint32_t(1)); }); }), Value(0.5)}; invoke(t183914, NM(249), SITE(121312), t183915, uint32_t(3)); }); })}; invoke(t183912, NM(248), SITE(121313), t183913, uint32_t(1)); }); }), Value(false)}; invoke(t183910, NM(260), SITE(121314), t183911, uint32_t(3)); }); });
{ double e_82130 = 0.0;
for (; (e_82130 < 6.0); (e_82130 = (e_82130 + 1.0))) {
{
double a2_82131 = ((-4.0) + (e_82130 * 1.7));
if ((Jmod(e_82130, 3.0) < 2.0)) {
{
(void)({ const Value t183919 = P15_82126; ({ const Value t183920[] = {Value(a2_82131), Value(0.5), Value(0.26), ({ const Value t183921[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_82127, undefined, t183921, uint32_t(1)); })}; invoke(t183919, NM(246), SITE(121315), t183920, uint32_t(4)); }); });
(void)({ const Value t183922 = P15_82126; ({ const Value t183923[] = {Value((a2_82131 + 0.06)), Value(0.5), Value(0.15), ({ const Value t183924[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_82127, undefined, t183924, uint32_t(1)); }), Value(false)}; invoke(t183922, NM(246), SITE(121316), t183923, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183925 = K_82123; ({ const Value t183926[] = {TX(621), add(get(i_82124, NM(77), SITE(121317)), Value(a2_82131)), get(i_82124, NM(133), SITE(121318)), made(SHAPE(1965), {Value((truthy(double(i32(e_82130) & i32(1.0))) ? 1.0 : (-1.0))), TX(8726), TX(8727)})}; invoke(t183925, NM(973), SITE(121319), t183926, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t183927[] = {K_82123, P15_82126, Value((-5.2)), Value(6.2), Value((-0.62)), s2_82128, Value(9.0)}; call(G.rim_3289, undefined, t183927, uint32_t(7)); });
{ double e_82132 = 0.0;
for (; (e_82132 < 3.0); (e_82132 = (e_82132 + 1.0))) {
(void)({ const Value t183929[] = {K_82123, P15_82126, Value(((-3.0) + (e_82132 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_82128, Value(e_82132))}; call(G.steam_3208, undefined, t183929, uint32_t(8)); });
} }
(void)({ const Value t183930[] = {K_82123, P15_82126, listed({listed({Value((-9.0)), Value(9.0), TX(2335)}), listed({Value(9.0), Value(13.0), TX(2372)}), listed({Value(12.0), Value(11.0), TX(2372)})}), s2_82128}; call(G.trees_3271, undefined, t183930, uint32_t(4)); });
return undefined;
}
// blue 100880
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value K_82343 = c[0]; Value P15_82344 = c[1]; Value a2_82345 = c[2]; Value b_82346 = c[3]; Value w_82347 = c[4]; Value h4_82348 = c[5]; Value t184389 = c[6]; if (t184389.undef()) t184389 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_82349 = t184389; 
(void)({ const Value t184390 = P15_82344; ({ const Value t184391[] = {a2_82345, b_82346, w_82347, h4_82348, ({ const Value t184393 = ({ const Value t184392[] = {K_82343}; call(G.near6_2426, undefined, t184392, uint32_t(1)); }); ({ const Value t184394[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t184393, undefined, t184394, uint32_t(1)); }); })}; invoke(t184390, NM(107), SITE(121546), t184391, uint32_t(5)); }); });
(void)({ const Value t184395 = P15_82344; ({ const Value t184396[] = {add(a2_82345, Value(0.05)), add(b_82346, Value(0.05)), Value((num(w_82347) - 0.1)), Value((num(h4_82348) - 0.1)), ({ const Value t184397 = K_82343; ({ const Value t184398[] = {({ const Value t184399 = K_82343; ({ const Value t184400[] = {({ const Value t184401 = get(K_82343, NM(186), SITE(121547)); ({ const Value t184402[] = {q2_82349}; invoke(t184401, NM(282), SITE(121548), t184402, uint32_t(1)); }); }), q2_82349, Value(({ double t184405 = (0.5 * Jmax(0.0, num(({ const Value t184403 = get(K_82343, NM(273), SITE(121549)); truthy(t184403) ? t184403 : Value(0.0); })))); (t184405 * num(({ const Value t184404[] = {K_82343}; call(G.eve3_3159, undefined, t184404, uint32_t(1)); }))); }))}; invoke(t184399, NM(249), SITE(121550), t184400, uint32_t(3)); }); })}; invoke(t184397, NM(248), SITE(121551), t184398, uint32_t(1)); }); }), Value(false)}; invoke(t184395, NM(107), SITE(121552), t184396, uint32_t(6)); }); });
return undefined;
}
// crows 101206
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value K_82565 = c[0]; Value q2_82566 = c[1]; Value T5_82567 = c[2]; 
Value P15_82568 = ({ const Value t185091[] = {K_82565, T5_82567}; call(G.at8_3305, undefined, t185091, uint32_t(2)); }); double n3_82569 = (3.0 + double(i32((num(({ const Value t185092 = T5_82567; ({ const Value t185093[] = {Value(1.0)}; invoke(t185092, NM(152), SITE(121946), t185093, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_82570 = ({ const Value t185095 = ({ const Value t185094[] = {K_82565}; call(G.near6_2426, undefined, t185094, uint32_t(1)); }); ({ const Value t185096[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t185095, undefined, t185096, uint32_t(1)); }); });
{ double e_82571 = 0.0;
for (; (e_82571 < n3_82569); (e_82571 = (e_82571 + 1.0))) {
{
Value u_82572 = ({ double t185099 = (num(get(K_82565, NM(148), SITE(121947))) * 0.13); add(Value(t185099), ({ const Value t185098[] = {get(q2_82566, NM(135), SITE(121948)), Value(e_82571)}; call(G.hash_228, undefined, t185098, uint32_t(2)); })); }); double hop2_82573 = (Jpow(Jmax(0.0, std::sin(((num(u_82572) * G.TAU54_3138) * 3.0))), 8.0) * 0.16);
(void)({ const Value t185100[] = {P15_82568, Value((((num(({ const Value t185101[] = {get(q2_82566, NM(135), SITE(121949)), Value(e_82571), Value(2.0)}; call(G.hash_228, undefined, t185101, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_82572))))), Value((less(({ const Value t185102[] = {get(q2_82566, NM(135), SITE(121950)), Value(e_82571), Value(3.0)}; call(G.hash_228, undefined, t185102, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_82570, Value(hop2_82573)}; call(G.crowBird_3320, undefined, t185100, uint32_t(5)); });
}
} }
return undefined;
}
// streetsign 101397
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K_82714 = c[0]; Value q2_82715 = c[1]; Value T5_82716 = c[2]; 
Value P15_82717 = ({ const Value t185562[] = {K_82714, T5_82716}; call(G.at8_3305, undefined, t185562, uint32_t(2)); }); Value f3_82718 = ({ const Value t185563[] = {K_82714}; call(G.near6_2426, undefined, t185563, uint32_t(1)); });
(void)({ const Value t185564[] = {K_82714, P15_82717, Value(0.0), Value(3.1)}; call(G.mast3_3314, undefined, t185564, uint32_t(4)); });
(void)({ const Value t185565[] = {K_82714, P15_82717, Value(0.0), Value(2.8), ({ const Value t185566[] = {K_82714, get(q2_82715, NM(77), SITE(122225))}; call(G.limitOf_3317, undefined, t185566, uint32_t(2)); })}; call(G.ring2_3313, undefined, t185565, uint32_t(5)); });
Value u_82719 = ({ const Value t185567 = T5_82716; ({ const Value t185568[] = {Value(1.0)}; invoke(t185567, NM(152), SITE(122226), t185568, uint32_t(1)); }); });
if (less(u_82719, Value(0.5), 0)) {
{
(void)({ const Value t185569 = P15_82717; ({ const Value t185570[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t185571[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_82718, undefined, t185571, uint32_t(1)); })}; invoke(t185569, NM(246), SITE(122227), t185570, uint32_t(4)); }); });
(void)({ const Value t185572 = P15_82717; ({ const Value t185573[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t185574[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_82718, undefined, t185574, uint32_t(1)); }), Value(false)}; invoke(t185572, NM(246), SITE(122228), t185573, uint32_t(5)); }); });
(void)({ const Value t185575 = P15_82717; ({ const Value t185576[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t185577[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_82718, undefined, t185577, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_82717, NM(250), SITE(122229))))))}; invoke(t185575, NM(261), SITE(122230), t185576, uint32_t(3)); }); });
}
} else {
if (less(u_82719, Value(0.75), 0)) {
{
(void)({ const Value t185578 = P15_82717; ({ const Value t185579[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t185580[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_82718, undefined, t185580, uint32_t(1)); })}; invoke(t185578, NM(107), SITE(122231), t185579, uint32_t(5)); }); });
(void)({ const Value t185581 = P15_82717; ({ const Value t185582[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t185583[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_82718, undefined, t185583, uint32_t(1)); }), Value(false)}; invoke(t185581, NM(260), SITE(122232), t185582, uint32_t(3)); }); });
}
}
}
return undefined;
}
// species 102592
Value w13715(const Call& c) { (void)c;     Value r_83327 = c[0]; 
return (less(r_83327, Value(0.74), 0) ? listed({TX(2372), Value(15.0), Value(29.0)}) : (less(r_83327, Value(0.86), 0) ? listed({TX(8660), Value(8.0), Value(14.0)}) : (less(r_83327, Value(0.94), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : listed({TX(8661), Value(9.0), Value(14.0)}))));
}
// noon2 103343
Value w13769(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_83479 = c.fn->held_()[0]; const Value at15_83446 = c.fn->held_()[1]; Box* notes_83454 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_83474 = c.fn->held_()[3]; Box* m3_83451 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_83475 = num(c.fn->held_()[5]); const double TW_83469 = num(c.fn->held_()[6]); const double kx2_83471 = num(c.fn->held_()[7]); const double oy_83476 = num(c.fn->held_()[8]); const double TH2_83470 = num(c.fn->held_()[9]); const double ky2_83472 = num(c.fn->held_()[10]); Box* form2_83480 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_83545 = get(self, NM(127), SITE(123318));
(void)({ const double t187395 = 12.5; set(self, NM(127), Value(t187395), SITE(123319)); t187395; });
{ Finally fin_187396([&] {
(void)({ const Value t187397 = h5_83545; set(self, NM(127), t187397, SITE(123320)); t187397; });
});
{
(void)call(go4_83479, undefined, nullptr, uint32_t(0));
(void)(form2_83480->v = ({ const Value t187398 = at15_83446; ({ const Value t187399[] = {made(SHAPE(1982), {notes_83454->v, out10_83474, m3_83451->v, Value(((-ox_83475) / num(m3_83451->v))), Value((((TW_83469 / kx2_83471) - ox_83475) / num(m3_83451->v))), Value((oy_83476 / num(m3_83451->v))), Value(((oy_83476 - (TH2_83470 / ky2_83472)) / num(m3_83451->v)))})}; invoke(t187398, NM(1299), SITE(123321), t187399, uint32_t(1)); }); }));
}
}
return undefined;
}
// dryOf 103650
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value w_83662 = c[0]; Value doy_83663 = c[1]; 
return Value((truthy(({ const Value t187615 = get(get(w_83662, NM(78), SITE(123514)), NM(1367), SITE(123515)); truthy(t187615) ? t187615 : get(get(w_83662, NM(78), SITE(123516)), NM(874), SITE(123517)); })) ? 0.0 : ({ Value t187614 = ({ const Value t187612[] = {doy_83663, Value(318.0), Value(338.0)}; call(G.ease_227, undefined, t187612, uint32_t(3)); }); Jmax(num(t187614), (1.0 - num(({ const Value t187613[] = {doy_83663, Value(78.0), Value(112.0)}; call(G.ease_227, undefined, t187613, uint32_t(3)); })))); })));
}
// function 104948
Value w13864(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84028 = c.fn->held_()[0]; const double u_84029 = num(c.fn->held_()[1]);  Value v_84030 = c[0]; Value n3_84031 = c[1]; 
return ({ const Value t188190[] = {v_84030, element(q2_84028, n3_84031), Value(u_84029)}; call(G.mix3_225, undefined, t188190, uint32_t(3)); });
}
// function 105100
Value w13877(const Call& c) { (void)c;   const Value T5_84122 = c.fn->held_()[0]; const double m3_84128 = num(c.fn->held_()[1]); const double O2_84129 = num(c.fn->held_()[2]);  Value x_84134 = c[0]; 
return ({ const Value t188369 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t188370[] = {Value(function(w13878, "", 1, {T5_84122, Value(m3_84128), x_84134, Value(O2_84129)}, 2))}; invoke(t188369, NM(16), SITE(123894), t188370, uint32_t(1)); }); });
}
// build 105551
Value w13910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84276 = c[0]; Value P15_84277 = c[1]; Value at15_84278 = c[2]; Value step4_84279 = c[3]; Value fine_84280 = c[4]; Value out10_84281 = c[5]; 
Value lines5_84282 = ({ const Value t188571 = self; ({ const Value t188572[] = {get(element(P15_84277, 0.0), NM(77), SITE(124023)), get(element(P15_84277, (num(lengthOf(P15_84277, SITE(124024))) - 1.0)), NM(77), SITE(124025))}; invoke(t188571, NM(212), SITE(124026), t188572, uint32_t(2)); }); });
if (!truthy(lengthOf(lines5_84282, SITE(124027)))) {
return undefined;
}
Value c2_84283 = get(self, NM(154), SITE(124028));
for (Walk t188573(lines5_84282); t188573.next();) { Value l_84284 = t188573.now();
{
Value w_84285 = get(l_84284, NM(314), SITE(124029)); Value o_84286 = get(l_84284, NM(410), SITE(124030));
{ double i_84295 = 0.0;
for (; ({ double t188575 = i_84295; (t188575 < (num(lengthOf(P15_84277, SITE(124031))) - 1.0)); }); (i_84295 = (i_84295 + 1.0))) {
{
Value a2_84296 = element(P15_84277, i_84295); Value b_84297 = element(P15_84277, (i_84295 + 1.0)); double ea_84298 = f13912(get(a2_84296, NM(77), SITE(124032)), l_84284); double eb_84299 = f13912(get(b_84297, NM(77), SITE(124033)), l_84284);
if ((Jmax(ea_84298, eb_84299) < (-78.0))) {
continue;
}
Value A3_84300 = ({ const Value t188576 = self; ({ const Value t188577[] = {l_84284, get(a2_84296, NM(77), SITE(124034))}; invoke(t188576, NM(53), SITE(124035), t188577, uint32_t(2)); }); }); Value B13_84301 = ({ const Value t188578 = self; ({ const Value t188579[] = {l_84284, get(b_84297, NM(77), SITE(124036))}; invoke(t188578, NM(53), SITE(124037), t188579, uint32_t(2)); }); }); Value ga_84302 = ({ const Value t188580 = self; ({ const Value t188581[] = {l_84284, get(a2_84296, NM(77), SITE(124038)), TX(2141)}; invoke(t188580, NM(53), SITE(124039), t188581, uint32_t(3)); }); }); Value gb_84303 = ({ const Value t188582 = self; ({ const Value t188583[] = {l_84284, get(b_84297, NM(77), SITE(124040)), TX(2141)}; invoke(t188582, NM(53), SITE(124041), t188583, uint32_t(3)); }); }); double da_84304 = (num(A3_84300) - num(ga_84302)); double db5_84305 = (num(B13_84301) - num(gb_84303));
if ((Jmin(ea_84298, eb_84299) > (-8.0))) {
{
if (truthy(({ const Value t188584 = get(l_84284, NM(92), SITE(124042)); truthy(t188584) ? t188584 : Value((Jmax(da_84304, db5_84305) > 6.5)); }))) {
{
double t_84317 = 1.7;
(void)({ Value t188585 = add(o_84286, w_84285); double t188586 = (num(A3_84300) - t_84317); Value t188587 = listed({add(o_84286, w_84285), A3_84300}); Value t188588 = add(o_84286, w_84285); double t188589 = (num(B13_84301) - t_84317); Value t188590 = listed({add(o_84286, w_84285), B13_84301}); f13916(t188585, Value(t188586), t188587, t188588, Value(t188589), t188590, get(l_84284, NM(356), SITE(124043)), MISSING, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ Value t188591 = add(o_84286, w_84285); Value t188592 = listed({add(o_84286, w_84285), add(A3_84300, Value((truthy(get(l_84284, NM(92), SITE(124044))) ? 1.0 : 0.5)))}); Value t188593 = add(o_84286, w_84285); Value t188594 = listed({add(o_84286, w_84285), add(B13_84301, Value((truthy(get(l_84284, NM(92), SITE(124045))) ? 1.0 : 0.5)))}); f13916(t188591, A3_84300, t188592, t188593, B13_84301, t188594, f13913(get(l_84284, NM(356), SITE(124046)), 1.08), MISSING, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ double t188595 = (num(o_84286) - num(w_84285)); double t188596 = (num(A3_84300) - t_84317); Value t188597 = listed({add(o_84286, w_84285), Value((num(A3_84300) - t_84317))}); double t188598 = (num(o_84286) - num(w_84285)); double t188599 = (num(B13_84301) - t_84317); Value t188600 = listed({add(o_84286, w_84285), Value((num(B13_84301) - t_84317))}); f13916(Value(t188595), Value(t188596), t188597, Value(t188598), Value(t188599), t188600, f13913(get(l_84284, NM(356), SITE(124047)), 0.48), MISSING, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ Value t188601 = add(o_84286, w_84285); Value t188602 = listed({Value((num(o_84286) - num(w_84285))), A3_84300}); Value t188603 = add(o_84286, w_84285); Value t188604 = listed({Value((num(o_84286) - num(w_84285))), B13_84301}); f13916(t188601, A3_84300, t188602, t188603, B13_84301, t188604, f13911(G.STONE7_3512, c2_84283), 0.0, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ double t188605 = (num(o_84286) - num(w_84285)); Value t188606 = listed({Value((num(o_84286) - num(w_84285))), add(A3_84300, Value((truthy(get(l_84284, NM(92), SITE(124048))) ? 1.0 : 0.5)))}); double t188607 = (num(o_84286) - num(w_84285)); Value t188608 = listed({Value((num(o_84286) - num(w_84285))), add(B13_84301, Value((truthy(get(l_84284, NM(92), SITE(124049))) ? 1.0 : 0.5)))}); f13916(Value(t188605), A3_84300, t188606, Value(t188607), B13_84301, t188608, f13913(get(l_84284, NM(356), SITE(124050)), 0.8), MISSING, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
if (((Jmod(Jround(num(get(a2_84296, NM(77), SITE(124051)))), 40.0) == 0.0) && ({ Value t188610 = get(a2_84296, NM(77), SITE(124052)); less(t188610, Value(({ Value t188609 = get(l_84284, NM(77), SITE(124053)); (num(t188609) - num(get(l_84284, NM(360), SITE(124054)))); })), 1); }))) {
{
double h4_84318 = (1.5 + (truthy(get(l_84284, NM(92), SITE(124055))) ? 0.0 : 0.5)); double f3_84319 = (Jmin(num(ga_84302), num(A3_84300)) - 2.0); Value g_84320 = ({ const Value t188611[] = {a2_84296, Value(0.0), Value(0.0)}; call(at15_84278, undefined, t188611, uint32_t(3)); }); Value dx_84321 = ({ double t188614 = (-num(element(({ const Value t188612[] = {a2_84296, Value(0.0), Value(0.0)}; call(at15_84278, undefined, t188612, uint32_t(3)); }), 0.0))); add(Value(t188614), element(({ const Value t188613[] = {b_84297, Value(0.0), Value(0.0)}; call(at15_84278, undefined, t188613, uint32_t(3)); }), 0.0)); }); Value dz_84322 = ({ double t188616 = (-num(element(g_84320, 2.0))); add(Value(t188616), element(({ const Value t188615[] = {b_84297, Value(0.0), Value(0.0)}; call(at15_84278, undefined, t188615, uint32_t(3)); }), 2.0)); }); double n3_84323 = ({ const double t188617 = Jhypot(num(dx_84321), num(dz_84322)); truthy(t188617) ? t188617 : 1.0; });
for (Walk t188618((truthy(get(l_84284, NM(92), SITE(124056))) ? listed({Value(((-num(w_84285)) + 1.6)), Value((num(w_84285) - 1.6))}) : listed({Value(0.0)}))); t188618.next();) { Value m3_84326 = t188618.now();
{
double r_84327 = (truthy(get(l_84284, NM(92), SITE(124057))) ? (h4_84318 * 0.62) : (num(w_84285) * 0.86)); double x02_84328 = (num(add(o_84286, m3_84326)) - r_84327); Value x12_84329 = add(add(o_84286, m3_84326), Value(r_84327));
(void)({ const Value t188619 = L3_84276; ({ const Value t188620[] = {({ const Value t188621[] = {a2_84296, Value(x02_84328), Value(f3_84319)}; call(at15_84278, undefined, t188621, uint32_t(3)); }), ({ const Value t188622[] = {a2_84296, x12_84329, Value(f3_84319)}; call(at15_84278, undefined, t188622, uint32_t(3)); }), ({ const Value t188623[] = {a2_84296, x12_84329, Value((num(A3_84300) - t_84317))}; call(at15_84278, undefined, t188623, uint32_t(3)); }), ({ const Value t188624[] = {a2_84296, Value(x02_84328), Value((num(A3_84300) - t_84317))}; call(at15_84278, undefined, t188624, uint32_t(3)); }), f13913(get(l_84284, NM(356), SITE(124058)), 0.72), Value(3.0)}; invoke(t188619, NM(1650), SITE(124059), t188620, uint32_t(6)); }); });
(void)({ const Value t188625 = L3_84276; ({ const Value t188626[] = {({ const Value t188627[] = {a2_84296, x12_84329, Value(f3_84319)}; call(at15_84278, undefined, t188627, uint32_t(3)); }), f13917(({ const Value t188628[] = {a2_84296, x12_84329, Value(f3_84319)}; call(at15_84278, undefined, t188628, uint32_t(3)); }), dx_84321, n3_84323, dz_84322), f13917(({ const Value t188629[] = {a2_84296, x12_84329, Value((num(A3_84300) - t_84317))}; call(at15_84278, undefined, t188629, uint32_t(3)); }), dx_84321, n3_84323, dz_84322), ({ const Value t188630[] = {a2_84296, x12_84329, Value((num(A3_84300) - t_84317))}; call(at15_84278, undefined, t188630, uint32_t(3)); }), f13913(get(l_84284, NM(356), SITE(124060)), 0.92), Value(3.0)}; invoke(t188625, NM(1650), SITE(124061), t188626, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_84304, db5_84305) > (-0.6))) {
{
Value wa_84330 = add(w_84285, Value((Jmax(0.3, (da_84304 + 0.8)) * 1.5))); Value wb_84331 = add(w_84285, Value((Jmax(0.3, (db5_84305 + 0.8)) * 1.5))); Value C6_84332 = f13911(({ const Value t188631[] = {get(({ const Value t188632 = c2_84283; ({ const Value t188633[] = {get(a2_84296, NM(77), SITE(124062)), get(l_84284, NM(133), SITE(124063)), ga_84302, Value((-1.0))}; invoke(t188632, NM(1693), SITE(124064), t188633, uint32_t(4)); }); }), NM(154), SITE(124065)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3523, undefined, t188631, uint32_t(3)); }), c2_84283);
(void)({ Value t188634 = add(o_84286, wa_84330); double t188635 = (num(ga_84302) - 0.8); Value t188636 = listed({add(o_84286, w_84285), A3_84300}); Value t188637 = add(o_84286, wb_84331); double t188638 = (num(gb_84303) - 0.8); Value t188639 = listed({add(o_84286, w_84285), B13_84301}); f13916(t188634, Value(t188635), t188636, t188637, Value(t188638), t188639, f13913(C6_84332, 0.94), 0.0, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ Value t188640 = add(o_84286, w_84285); Value t188641 = listed({Value((num(o_84286) - num(w_84285))), A3_84300}); Value t188642 = add(o_84286, w_84285); Value t188643 = listed({Value((num(o_84286) - num(w_84285))), B13_84301}); f13916(t188640, A3_84300, t188641, t188642, B13_84301, t188643, f13911(G.STONE7_3512, c2_84283), 0.0, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ double t188644 = (num(o_84286) - num(w_84285)); Value t188645 = listed({Value((num(o_84286) - num(wa_84330))), Value((num(ga_84302) - 0.8))}); double t188646 = (num(o_84286) - num(w_84285)); Value t188647 = listed({Value((num(o_84286) - num(wb_84331))), Value((num(gb_84303) - 0.8))}); f13916(Value(t188644), A3_84300, t188645, Value(t188646), B13_84301, t188647, f13913(C6_84332, 0.84), 0.0, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
}
}
}
if (truthy(({ const Value t188648 = fine_84280; !truthy(t188648) ? t188648 : Value((Jmax(da_84304, db5_84305) > (-0.6))); }))) {
for (Walk t188649((less(w_84285, Value(4.0), 1) ? listed({Value(((-num(w_84285)) * 0.46)), Value((num(w_84285) * 0.46))}) : listed({Value(0.0)}))); t188649.next();) { Value m3_84333 = t188649.now();
for (Walk t188650(listed({Value((-0.72)), Value(0.72)})); t188650.next();) { Value e_84334 = t188650.now();
{
Value x_84335 = add(add(o_84286, m3_84333), e_84334);
(void)({ Value t188651 = add(x_84335, Value(0.07)); Value t188652 = add(A3_84300, Value(0.16)); Value t188653 = listed({Value((num(x_84335) - 0.07)), add(A3_84300, Value(0.16))}); Value t188654 = add(x_84335, Value(0.07)); Value t188655 = add(B13_84301, Value(0.16)); Value t188656 = listed({Value((num(x_84335) - 0.07)), add(B13_84301, Value(0.16))}); f13916(t188651, t188652, t188653, t188654, t188655, t188656, G.STEEL5_3511, MISSING, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
(void)({ Value t188657 = add(x_84335, Value(0.07)); Value t188658 = listed({add(x_84335, Value(0.07)), add(A3_84300, Value(0.16))}); Value t188659 = add(x_84335, Value(0.07)); Value t188660 = listed({add(x_84335, Value(0.07)), add(B13_84301, Value(0.16))}); f13916(t188657, A3_84300, t188658, t188659, B13_84301, t188660, f13913(G.STEEL5_3511, 0.7), MISSING, L3_84276, at15_84278, a2_84296, b_84297, o_84286); });
}
}
}
}
if (truthy(({ const Value t188662 = ({ const Value t188661 = get(l_84284, NM(1099), SITE(124066)); !truthy(t188661) ? t188661 : fine_84280; }); !truthy(t188662) ? t188662 : Value((Jmax(da_84304, db5_84305) > (-0.6))); }))) {
{
double x_84336 = ((num(o_84286) - num(w_84285)) + 0.5); double y_84337 = (truthy(get(l_84284, NM(92), SITE(124067))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_84296, NM(77), SITE(124068)))), 50.0) == 0.0)) {
{
(void)({ const Value t188663 = c2_84283; ({ const Value t188664[] = {L3_84276, ({ Obj* t188665 = object(2); copyInto(t188665, a2_84296); t188665->put(NM(215), A3_84300); Value{t188665}; }), at15_84278, Value(x_84336), Value(0.24), Value(y_84337), Value(0.2), G.POLE2_3515, Value(0.01)}; invoke(t188663, NM(913), SITE(124069), t188664, uint32_t(9)); }); });
(void)({ const Value t188666 = c2_84283; ({ const Value t188667[] = {L3_84276, ({ Obj* t188668 = object(2); copyInto(t188668, a2_84296); t188668->put(NM(215), A3_84300); Value{t188668}; }), at15_84278, Value((x_84336 + (num(w_84285) * 0.62))), Value((num(w_84285) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3515, Value((y_84337 - 0.5))}; invoke(t188666, NM(913), SITE(124070), t188667, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_84298), std::fabs(eb_84299)) < 76.0)) {
{
double ra_84339 = f13918(ea_84298); double rb_84340 = f13918(eb_84299);
if (((ra_84339 + rb_84340) > 0.0)) {
{
double low9_84342 = (truthy(get(l_84284, NM(92), SITE(124071))) ? 24.0 : 13.0); double ha_84343 = Jmax(low9_84342, (da_84304 + 6.0)); double hb_84344 = Jmax(low9_84342, (db5_84305 + 6.0)); Value R4_84345 = add(w_84285, Value(24.0)); Value C6_84346 = ({ const Value t188669 = c2_84283; ({ const Value t188670[] = {get(a2_84296, NM(77), SITE(124072))}; invoke(t188669, NM(1437), SITE(124073), t188670, uint32_t(1)); }); });
{ double j_84353 = 0.0;
for (; (j_84353 < 6.0); (j_84353 = (j_84353 + 1.0))) {
{
const Value t188672 = listOf(f13919(ra_84339, ga_84302, j_84353, ha_84343, o_84286, R4_84345)); Value x02_84354 = element(t188672, 0.0); Value y02_84355 = element(t188672, 1.0); const Value t188673 = listOf(f13919(ra_84339, ga_84302, (j_84353 + 1.0), ha_84343, o_84286, R4_84345)); Value x12_84356 = element(t188673, 0.0); Value y12_84357 = element(t188673, 1.0); const Value t188674 = listOf(f13919(rb_84340, gb_84303, j_84353, hb_84344, o_84286, R4_84345)); Value u0_84358 = element(t188674, 0.0); Value v0_84359 = element(t188674, 1.0); const Value t188675 = listOf(f13919(rb_84340, gb_84303, (j_84353 + 1.0), hb_84344, o_84286, R4_84345)); Value u1_84360 = element(t188675, 0.0); Value v1_84361 = element(t188675, 1.0);
(void)({ const Value t188676 = L3_84276; ({ const Value t188677[] = {({ const Value t188678[] = {a2_84296, x02_84354, y02_84355}; call(at15_84278, undefined, t188678, uint32_t(3)); }), ({ const Value t188679[] = {b_84297, u0_84358, v0_84359}; call(at15_84278, undefined, t188679, uint32_t(3)); }), ({ const Value t188680[] = {b_84297, u1_84360, v1_84361}; call(at15_84278, undefined, t188680, uint32_t(3)); }), ({ const Value t188681[] = {a2_84296, x12_84356, y12_84357}; call(at15_84278, undefined, t188681, uint32_t(3)); }), f13911(f13913(C6_84346, (0.8 + (0.1 * j_84353))), c2_84283), Value(4.0), listed({Value(Jmod(num(get(a2_84296, NM(77), SITE(124074))), 4000.0)), Value((num(y02_84355) * 3.0))}), listed({Value(Jmod(num(get(b_84297, NM(77), SITE(124075))), 4000.0)), Value((num(v0_84359) * 3.0))}), listed({Value(Jmod(num(get(b_84297, NM(77), SITE(124076))), 4000.0)), Value((num(v1_84361) * 3.0))}), listed({Value(Jmod(num(get(a2_84296, NM(77), SITE(124077))), 4000.0)), Value((num(y12_84357) * 3.0))})}; invoke(t188676, NM(1650), SITE(124078), t188677, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_84280)) {
{
Value h4_84362 = Value(array());
{ Value X_84363 = get(element(P15_84277, 0.0), NM(77), SITE(124079));
for (; ({ Value t188684 = X_84363; less(t188684, add(get(element(P15_84277, (num(lengthOf(P15_84277, SITE(124080))) - 1.0)), NM(77), SITE(124081)), Value(0.1)), 2); }); (void)(X_84363 = ({ Value t188682 = X_84363; add(t188682, Value(G.PACE2_3521)); }))) {
(void)({ const Value t188685 = h4_84362; ({ const Value t188686[] = {({ const Value t188687 = self; ({ const Value t188688[] = {l_84284, X_84363}; invoke(t188687, NM(53), SITE(124082), t188688, uint32_t(2)); }); })}; invoke(t188685, NM(2), SITE(124083), t188686, uint32_t(1)); }); });
} }
(void)({ const Value t188689 = get(out10_84281, NM(456), SITE(124084)); ({ const Value t188690[] = {made(SHAPE(660), {TX(2249), get(element(P15_84277, 0.0), NM(77), SITE(124085)), Value(true), Value(true), made(SHAPE(1987), {Value(true), get(l_84284, NM(77), SITE(124086)), get(l_84284, NM(133), SITE(124087)), get(l_84284, NM(131), SITE(124088)), get(l_84284, NM(110), SITE(124089)), get(l_84284, NM(410), SITE(124090)), get(l_84284, NM(360), SITE(124091)), get(l_84284, NM(314), SITE(124092)), h4_84362})})}; invoke(t188689, NM(2), SITE(124093), t188690, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// pt 105696
Value f13934(Value u_84468, Value y_84469, Value v_84470, Value m3_84446, Value U2_84444, Value V4_84445) { 
return listed({({ Value t188861 = ({ Value t188860 = element(m3_84446, 0.0); add(t188860, Value((num(element(U2_84444, 0.0)) * num(u_84468)))); }); add(t188861, Value((num(element(V4_84445, 0.0)) * num(v_84470)))); }), add(({ Value t188862 = element(m3_84446, 1.0); add(t188862, Value((num(element(U2_84444, 1.0)) * num(u_84468)))); }), y_84469), ({ Value t188864 = ({ Value t188863 = element(m3_84446, 2.0); add(t188863, Value((num(element(U2_84444, 2.0)) * num(u_84468)))); }); add(t188864, Value((num(element(V4_84445, 2.0)) * num(v_84470)))); })});
}
// h4 106391
Value f13955(Value v_84589) { Globals& G = *now_; 
return ({ const Value t188928 = element(G.HUE3_3563, v_84589); truthy(t188928) ? t188928 : get(G.HUE3_3563, NM(1735), SITE(124268)); });
}
// parasol 106908
Value w13990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84791 = c[0]; Value d_84792 = c[1]; Value c2_84793 = c[2]; Value t189309 = c[3]; if (t189309.undef()) t189309 = Value(2.3); Value y_84794 = t189309; Value t189310 = c[4]; if (t189310.undef()) t189310 = Value(1.35); Value r_84795 = t189310; 
(void)({ const Value t189311 = self; ({ const Value t189312[] = {X_84791, d_84792}; invoke(t189311, NM(53), SITE(124477), t189312, uint32_t(2)); }); });
(void)({ const Value t189313 = self; ({ const Value t189314[] = {X_84791, d_84792, Value(0.0), add(y_84794, Value(0.35)), Value(0.05), get(G.C2_3574, NM(347), SITE(124478))}; invoke(t189313, NM(478), SITE(124479), t189314, uint32_t(6)); }); });
for (Walk t189315(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t189315.next();) { const Value t189316 = listOf(t189315.now()); Value a2_84796 = element(t189316, 0.0); Value b_84797 = element(t189316, 1.0); Value q2_84798 = element(t189316, 2.0);
(void)({ const Value t189317 = self; ({ const Value t189318[] = {listed({listed({add(X_84791, Value((num(a2_84796) * num(r_84795)))), y_84794, Value((num(d_84792) - 0.5))}), listed({add(X_84791, Value((num(b_84797) * num(r_84795)))), y_84794, Value((num(d_84792) - 0.5))}), listed({add(X_84791, Value((num(b_84797) * 0.06))), add(y_84794, Value(0.5)), d_84792}), listed({add(X_84791, Value((num(a2_84796) * 0.06))), add(y_84794, Value(0.5)), d_84792})}), ({ const Value t189319[] = {c2_84793, q2_84798}; call(G.dim8_3573, undefined, t189319, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189317, NM(674), SITE(124480), t189318, uint32_t(4)); }); });
}
return undefined;
}
// curb 107593
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value K_85362 = c[0]; Value a2_85363 = c[1]; Value b_85364 = c[2]; 
(void)({ const Value t190371 = K_85362; ({ const Value t190372[] = {a2_85363, b_85364, Value(0.0), Value(0.14), Value(0.1), ({ const Value t190373[] = {get(G.C2_3574, NM(3165), SITE(124924)), Value(0.8)}; call(G.dim8_3573, undefined, t190373, uint32_t(2)); })}; invoke(t190371, NM(356), SITE(124925), t190372, uint32_t(6)); }); });
(void)({ const Value t190374 = K_85362; ({ const Value t190375[] = {a2_85363, b_85364, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3574, NM(3165), SITE(124926))}; invoke(t190374, NM(434), SITE(124927), t190375, uint32_t(7)); }); });
return undefined;
}
// function 109687
Value w14179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G17_85858 = c.fn->held_()[0]; const Value pick7_85857 = c.fn->held_()[1]; const Value K_85855 = c.fn->held_()[2]; const Value name_85856 = c.fn->held_()[3];  Value c2_85859 = c[0]; 
Box* see3_85863 = box();
Value l_85860 = element(G17_85858, Jmod(num(pick7_85857), num(lengthOf(G17_85858, SITE(125846))))); Value sh3_85861 = ({ const Value t192003 = get(l_85860, NM(580), SITE(125847)); truthy(t192003) ? t192003 : l_85860; });
Box* W9_85862 = box(Value(1.0));
see3_85863->v = Value(function(w14180, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_85863), 0), Value(reinterpret_cast<uint64_t>(W9_85862), 0)}, 2));
(void)f14180(sh3_85861, see3_85863, W9_85862);
(void)({ const Value t192004 = W9_85862->v; set(self, NM(314), t192004, SITE(125848)); t192004; });
double k_85864 = (({ double t192005 = G.CELL15_3661; (t192005 / num(W9_85862->v)); }) * 0.97);
(void)({ const Value t192006 = c2_85859; ({ const Value t192007[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t192006, NM(1069), SITE(125849), t192007, uint32_t(6)); }); });
(void)({ const Value t192008 = c2_85859; invoke(t192008, NM(174), SITE(125850), nullptr, uint32_t(0)); });
(void)({ const Value t192009 = K_85855; ({ const Value t192010[] = {c2_85859, l_85860, Value((G.CELL15_3661 / 2.0)), Value((G.CELL15_3661 - 1.0)), Value(k_85864)}; invoke(t192009, NM(293), SITE(125851), t192010, uint32_t(5)); }); });
Value g_85865 = ({ const Value t192011 = c2_85859; ({ const Value t192012[] = {Value(0.0), Value(G.CELL15_3661), Value(0.0), Value((G.CELL15_3661 - k_85864))}; invoke(t192011, NM(280), SITE(125852), t192012, uint32_t(4)); }); });
(void)({ const Value t192013 = g_85865; ({ const Value t192014[] = {Value(0.0), TX(8880)}; invoke(t192013, NM(43), SITE(125853), t192014, uint32_t(2)); }); });
(void)({ const Value t192015 = g_85865; ({ const Value t192016[] = {Value(0.5), TX(8881)}; invoke(t192015, NM(43), SITE(125854), t192016, uint32_t(2)); }); });
(void)({ const Value t192017 = g_85865; ({ const Value t192018[] = {Value(1.0), TX(1411)}; invoke(t192017, NM(43), SITE(125855), t192018, uint32_t(2)); }); });
(void)({ const Value t192019 = g_85865; set(c2_85859, NM(25), t192019, SITE(125856)); t192019; });
(void)({ const Value t192020 = c2_85859; invoke(t192020, NM(176), SITE(125857), nullptr, uint32_t(0)); });
Value w_85866 = ({ const Value t192021[] = {name_85856, l_85860}; call(G.workOf_406, undefined, t192021, uint32_t(2)); });
if (truthy(w_85866)) {
{
(void)f14181(get(w_85866, NM(221), SITE(125858)), TX(8882), 1.0, c2_85859, k_85864);
(void)f14181(get(w_85866, NM(218), SITE(125859)), TX(8883), 0.5, c2_85859, k_85864);
(void)f14181(element(get(w_85866, NM(219), SITE(125860)), 1.0), TX(1411), 0.55, c2_85859, k_85864);
(void)f14181(element(get(w_85866, NM(220), SITE(125861)), 1.0), TX(1411), 0.5, c2_85859, k_85864);
}
}
if (!truthy(get(G17_85858, NM(291), SITE(125862)))) {
{
(void)({ const Value t192022 = TX(8884); set(c2_85859, NM(173), t192022, SITE(125863)); t192022; });
(void)({ const double t192023 = 1.0; set(c2_85859, NM(177), Value(t192023), SITE(125864)); t192023; });
(void)({ const Value t192024 = c2_85859; invoke(t192024, NM(178), SITE(125865), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leave 109976
Value w14223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_86100 = c[0]; 
for (Walk t192430(({ const Value t192431 = get(out10_86100, NM(2631), SITE(126207)); truthy(t192431) ? t192431 : Value(array()); })); t192430.next();) { Value A3_86101 = t192430.now();
if (!truthy(({ const Value t192432 = A3_86101; const Value t192434 = get(t192432, NM(3198), SITE(126208)); const double t192435 = (num(t192434) - 1.0); set(t192432, NM(3198), Value(t192435), SITE(126209)); t192435; }))) {
{
(void)({ const Value t192436 = A3_86101; invoke(t192436, NM(940), SITE(126210), nullptr, uint32_t(0)); });
(void)({ const Value t192437 = get(self, NM(2631), SITE(126211)); ({ const Value t192438[] = {get(A3_86101, NM(49), SITE(126212))}; invoke(t192437, NM(516), SITE(126213), t192438, uint32_t(1)); }); });
}
}
}
(void)({ const Value t192439 = null; set(out10_86100, NM(2631), t192439, SITE(126214)); t192439; });
return undefined;
}
// function 110374
Value w14311(const Call& c) { (void)c;     Value i_86628 = c[0]; 
return Value((equal(get(i_86628, NM(56), SITE(126608)), TX(40)) || (equal(get(i_86628, NM(56), SITE(126609)), TX(41)) && ({ Value t193266 = get(i_86628, NM(131), SITE(126610)); !equal(t193266, ({ 0.0; undefined; })); }))));
}
// function 110416
Value w14329(const Call& c) { Globals& G = *now_; (void)c;   const Value p_86685 = c.fn->held_()[0]; const Value q2_86686 = c.fn->held_()[1];  Value o_86700 = c[0]; 
return ({ const Value t193315[] = {Value(({ double t193317 = (num(o_86700) - num(element(p_86685, 4.0))); (t193317 / ({ Value t193316 = element(q2_86686, 4.0); (num(t193316) - num(element(p_86685, 4.0))); })); }))}; call(G.clamp4_224, undefined, t193315, uint32_t(1)); });
}
// molten 110558
Value w14376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86910 = c[0]; Value h4_86911 = c[1]; Value Q5_86912 = c[2]; Value l_86913 = c[3]; const Value t193578 = c[4]; needObject(t193578); Value z_86914 = get(t193578, NM(133), SITE(126833)); 
const Value t193579 = k_86910; needObject(t193579); Value F6_86915 = get(t193579, NM(298), SITE(126834)); Value pt_86916 = get(t193579, NM(3199), SITE(126835)); Value band6_86917 = get(t193579, NM(595), SITE(126836)); Value o_86918 = Value(function(w14377, "o", 1, {Q5_86912, z_86914, self}, 2)); Value m3_86919 = ({ const Value t193580 = l_86913; ({ const Value t193581[] = {Value(function(w14378, "", 1, {h4_86911}, 2))}; invoke(t193580, NM(52), SITE(126837), t193581, uint32_t(1)); }); });
if (less(lengthOf(m3_86919, SITE(126838)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t193582[] = {m3_86919, Value(function(w14379, "", 1, {o_86918}, 2)), Value(0.1), Value(function(w14380, "", 1, {o_86918}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band6_86917, undefined, t193582, uint32_t(7)); });
(void)({ const Value t193583[] = {m3_86919, Value(function(w14381, "", 1, {o_86918}, 2)), Value(0.16), Value(function(w14382, "", 1, {o_86918}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band6_86917, undefined, t193583, uint32_t(7)); });
for (Walk t193584(listed({Value((-3.6)), Value(3.6)})); t193584.next();) { Value e_86926 = t193584.now();
{
(void)({ const Value t193585[] = {m3_86919, Value(function(w14383, "", 1, {o_86918, e_86926}, 2)), Value((-0.3)), Value(function(w14384, "", 1, {o_86918, e_86926}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3205), SITE(126839))}; call(band6_86917, undefined, t193585, uint32_t(7)); });
(void)({ const Value t193586[] = {m3_86919, Value(function(w14385, "", 1, {o_86918, e_86926}, 2)), Value(0.9), Value(function(w14386, "", 1, {o_86918, e_86926}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3205), SITE(126840))}; call(band6_86917, undefined, t193586, uint32_t(7)); });
}
}
if (truthy(get(self, NM(882), SITE(126841)))) {
{ double i_86931 = 0.0;
for (; ({ double t193588 = (i_86931 + 1.0); less(Value(t193588), lengthOf(m3_86919, SITE(126842)), 0); }); (i_86931 = (i_86931 + 1.0))) {
{
Value f3_86932 = ({ const Value t193589[] = {element(m3_86919, i_86931)}; call(F6_86915, undefined, t193589, uint32_t(1)); }); Value g_86933 = ({ const Value t193590[] = {element(m3_86919, (i_86931 + 1.0))}; call(F6_86915, undefined, t193590, uint32_t(1)); });
(void)({ const Value t193591 = self; ({ const Value t193592[] = {({ const Value t193593[] = {f3_86932, ({ const Value t193594[] = {f3_86932}; call(o_86918, undefined, t193594, uint32_t(1)); }), Value(0.0)}; call(pt_86916, undefined, t193593, uint32_t(3)); }), ({ const Value t193595[] = {g_86933, ({ const Value t193596[] = {g_86933}; call(o_86918, undefined, t193596, uint32_t(1)); }), Value(0.0)}; call(pt_86916, undefined, t193595, uint32_t(3)); }), ({ const Value t193597[] = {g_86933, ({ const Value t193598[] = {g_86933}; call(o_86918, undefined, t193598, uint32_t(1)); }), Value(26.0)}; call(pt_86916, undefined, t193597, uint32_t(3)); }), ({ const Value t193599[] = {f3_86932, ({ const Value t193600[] = {f3_86932}; call(o_86918, undefined, t193600, uint32_t(1)); }), Value(26.0)}; call(pt_86916, undefined, t193599, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t193591, NM(862), SITE(126843), t193592, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 110606
Value w14403(const Call& c) { (void)c;   const Value k_86978 = c.fn->held_()[0];  Value p_86992 = c[0]; Value o2_86993 = c[1]; Value y_86994 = c[2]; 
return ({ const Value t193665 = k_86978; ({ const Value t193666[] = {p_86992, o2_86993, Value((num(y_86994) - num(get(p_86992, NM(215), SITE(126892)))))}; invoke(t193665, NM(3199), SITE(126893), t193666, uint32_t(3)); }); });
}
// green3 111110
Value w14483(const Call& c) { (void)c;     Value c2_87447 = c[0]; 
return ({ const Value t194323 = ({ const Value t194321 = c2_87447; !truthy(t194321) ? t194321 : Value(({ Value t194320 = element(c2_87447, 1.0); less(t194320, Value((num(element(c2_87447, 0.0)) * 1.06)), 1); })); }); !truthy(t194323) ? t194323 : Value(({ Value t194322 = element(c2_87447, 1.0); less(t194322, Value((num(element(c2_87447, 2.0)) * 1.12)), 1); })); });
}
// ditch 114364
Value w14613(const Call& c) { (void)c;     Value w_87855 = c[0]; Value X_87856 = c[1]; 
return Value(((equal(get(get(w_87855, NM(78), SITE(128167)), NM(49), SITE(128168)), TX(33)) && !truthy(get(w_87855, NM(117), SITE(128169)))) && (less(({ const Value t195250 = w_87855; ({ const Value t195251[] = {X_87856, Value(function(w14614, "", 1, {}, 2))}; invoke(t195250, NM(317), SITE(128170), t195251, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t195252 = w_87855; ({ const Value t195253[] = {X_87856, Value(function(w14615, "", 1, {}, 2))}; invoke(t195252, NM(317), SITE(128171), t195253, uint32_t(2)); }); }), Value(0.6), 1))));
}
// lowAt 114700
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87964 = c[0]; Value o_87965 = c[1]; 
double x_87966 = (num(add(s2_87964, ({ const Value t195608 = self; ({ const Value t195609[] = {s2_87964, o_87965}; invoke(t195608, NM(2466), SITE(128467), t195609, uint32_t(2)); }); }))) / 100.0); double i_87967 = std::floor(x_87966);
return ({ const Value t195610[] = {({ const Value t195611 = self; ({ const Value t195612[] = {Value((i_87967 * 100.0))}; invoke(t195611, NM(3240), SITE(128468), t195612, uint32_t(1)); }); }), ({ const Value t195613 = self; ({ const Value t195614[] = {Value(((i_87967 * 100.0) + 100.0))}; invoke(t195613, NM(3240), SITE(128469), t195614, uint32_t(1)); }); }), Value((x_87966 - i_87967))}; call(G.mix3_225, undefined, t195610, uint32_t(3)); });
}
// one9 115075
Value f14695(Value R4_88309, Value m3_88310, Value side7_88300, Value w_88301, Value X_88297, Value z_88298, Value h4_88299, Box* k_88307) { Globals& G = *now_; 
Value F6_88311 = get(R4_88309, NM(685), SITE(128967));
if ((!truthy(F6_88311) || less(m3_88310, Value(0.01), 0))) {
return undefined;
}
double S37_88312 = ((num(side7_88300) * 40.0) + 760.0); Value g_88313 = ({ const Value t196227[] = {get(w_88301, NM(131), SITE(128968)), Value((S37_88312 + 10.0)), Value(({ double t196228 = (num(X_88297) / (90.0 + (num(z_88298) * 0.22))); (t196228 + (num(z_88298) / 700.0)); }))}; call(G.noise_229, undefined, t196227, uint32_t(3)); }); double lo_88314 = ({ Value t196235 = ({ Value t196231 = element(F6_88311, 0.0); add(t196231, Value((46.0 * num(({ const Value t196229[] = {get(w_88301, NM(131), SITE(128969)), Value((S37_88312 + 14.0)), Value(({ double t196230 = (num(X_88297) / 90.0); (t196230 + (num(z_88298) / 160.0)); }))}; call(G.noise_229, undefined, t196229, uint32_t(3)); }))))); }); Jmax(num(t196235), num(({ Value t196234 = add(({ const Value t196232 = w_88301; ({ const Value t196233[] = {X_88297}; invoke(t196232, NM(40), SITE(128970), t196233, uint32_t(1)); }); }), Value(10.0)); add(t196234, Value((50.0 * num(g_88313)))); }))); }); Value hi_88315 = ({ Value t196237 = element(F6_88311, 1.0); add(t196237, Value((110.0 * num(({ const Value t196236[] = {get(w_88301, NM(131), SITE(128971)), Value(S37_88312), Value((num(X_88297) / 220.0))}; call(G.noise_229, undefined, t196236, uint32_t(3)); }))))); });
(void)(k_88307->v = ({ Value t196243 = k_88307->v; add(t196243, Value(({ double t196242 = ({ double t196240 = (num(m3_88310) * num(({ const Value t196238[] = {h4_88299, Value(lo_88314), Value((lo_88314 + 9.0))}; call(G.ease_227, undefined, t196238, uint32_t(3)); }))); (t196240 * (1.0 - num(({ const Value t196239[] = {h4_88299, Value((num(hi_88315) - 30.0)), add(hi_88315, Value(10.0))}; call(G.ease_227, undefined, t196239, uint32_t(3)); })))); }); (t196242 * (1.0 - num(({ const Value t196241[] = {g_88313, Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t196241, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 115430
Value w14769(const Call& c) { Globals& G = *now_; (void)c;   const Value p_88641 = c.fn->held_()[0];  Value i_88642 = c[0]; 
double d_88643 = std::fabs(({ Value t196942 = get(p_88641, NM(77), SITE(129665)); (num(t196942) - num(get(i_88642, NM(77), SITE(129666)))); }));
return Value((((d_88643 > 103.0) && less(Value(d_88643), add(get(G.STOP_774, NM(125), SITE(129667)), Value(20.0)), 0)) && ({ double t196945 = (({ Value t196944 = ({ const Value t196943[] = {Value(d_88643)}; call(G.slip_779, undefined, t196943, uint32_t(1)); }); (num(t196944) * num(get(G.YARD_1162, NM(555), SITE(129668)))); }) - 1.75); less(Value(t196945), add(get(p_88641, NM(1704), SITE(129669)), Value(1.0)), 0); })));
}
// r 115869
Value f14857(double e2_89129, Value sd_89096, Box* i_89102, Box* k_89103, Value t_89101) { Globals& G = *now_; 
return ({ const Value t197808[] = {sd_89096, Value((1220.0 + e2_89129)), ({ double t197809 = (num(i_89102->v) * 64.0); add(Value(t197809), k_89103->v); }), Value(double(i32(num(get(t_89101, NM(77), SITE(130403)))) | i32(0.0)))}; call(G.hash_228, undefined, t197808, uint32_t(4)); });
}
// hi 117029
double f14981(Value e_90000) { 
return ({ Value t199939 = get(e_90000, NM(642), SITE(132776)); (num(t199939) / num(get(e_90000, NM(215), SITE(132777)))); });
}
// blur2 117257
Value w15023(const Call& c) { (void)c;     Box* l_90164 = box(c[0]); Value r_90165 = c[1]; 
{ double k_90166 = 0.0;
for (; (k_90166 < 2.0); (k_90166 = (k_90166 + 1.0))) {
{
Value s2_90167 = listed({Value(0.0)});
for (Walk t200223(l_90164->v); t200223.next();) { Value v_90168 = t200223.now();
(void)({ const Value t200224 = s2_90167; ({ const Value t200225[] = {add(({ const Value t200226 = s2_90167; ({ const Value t200227[] = {Value((-1.0))}; invoke(t200226, NM(53), SITE(132962), t200227, uint32_t(1)); }); }), v_90168)}; invoke(t200224, NM(2), SITE(132963), t200225, uint32_t(1)); }); });
}
(void)(l_90164->v = ({ const Value t200228 = l_90164->v; ({ const Value t200229[] = {Value(function(w15024, "", 2, {r_90165, Value(reinterpret_cast<uint64_t>(l_90164), 0), s2_90167}, 2))}; invoke(t200228, NM(16), SITE(132964), t200229, uint32_t(1)); }); }));
}
} }
return l_90164->v;
}
// back 118856
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90350 = c[0]; 
(void)({ const Value t200579[] = {P15_90350, TX(8959)}; call(G.line5_3946, undefined, t200579, uint32_t(2)); });
(void)({ const Value t200580 = P15_90350; ({ const Value t200581[] = {({ const Value t200582[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3925, undefined, t200582, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200580, NM(196), SITE(133083), t200581, uint32_t(3)); }); });
(void)({ const Value t200583 = P15_90350; ({ const Value t200584[] = {({ const Value t200585[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3923, undefined, t200585, uint32_t(5)); }), TX(2555)}; invoke(t200583, NM(196), SITE(133084), t200584, uint32_t(2)); }); });
(void)({ const Value t200586[] = {P15_90350, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8960), Value(true), Value(2.4)}; call(G.lam_7076, undefined, t200586, uint32_t(5)); });
(void)({ const Value t200587 = P15_90350; ({ const Value t200588[] = {({ const Value t200589[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3925, undefined, t200589, uint32_t(5)); }), TX(2576), Value(0.75)}; invoke(t200587, NM(196), SITE(133085), t200588, uint32_t(3)); }); });
(void)({ const Value t200590 = P15_90350; ({ const Value t200591[] = {({ const Value t200592[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3923, undefined, t200592, uint32_t(5)); }), TX(8930)}; invoke(t200590, NM(121), SITE(133086), t200591, uint32_t(2)); }); });
(void)({ const Value t200593 = P15_90350; ({ const Value t200594[] = {TX(1475), ({ const Value t200595[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3923, undefined, t200595, uint32_t(5)); })}; invoke(t200593, NM(272), SITE(133087), t200594, uint32_t(2)); }); });
return undefined;
}
// discs 119586
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90483 = c[0]; Value x_90484 = c[1]; Value r_90485 = c[2]; Value l_90486 = c[3]; Value t201312 = c[4]; if (t201312.undef()) t201312 = TX(2555); Value rim4_90487 = t201312; 
for (Walk t201313(l_90486); t201313.next();) { const Value t201314 = listOf(t201313.now()); Value k_90488 = element(t201314, 0.0); Value y_90489 = element(t201314, 1.0);
{
(void)({ const Value t201315 = P15_90483; ({ const Value t201316[] = {({ const Value t201317[] = {x_90484, y_90489, add(r_90485, Value(1.3))}; call(G.ov_3924, undefined, t201317, uint32_t(3)); }), rim4_90487}; invoke(t201315, NM(121), SITE(133297), t201316, uint32_t(2)); }); });
(void)({ const Value t201318 = P15_90483; ({ const Value t201319[] = {k_90488, ({ const Value t201320[] = {x_90484, y_90489, r_90485}; call(G.ov_3924, undefined, t201320, uint32_t(3)); })}; invoke(t201318, NM(272), SITE(133298), t201319, uint32_t(2)); }); });
if (truthy(({ const Value t201321[] = {P15_90483}; call(G.dim12_3932, undefined, t201321, uint32_t(1)); }))) {
(void)({ const Value t201322 = P15_90483; ({ const Value t201323[] = {({ const Value t201324[] = {x_90484, y_90489, r_90485}; call(G.ov_3924, undefined, t201324, uint32_t(3)); }), Value((num(y_90489) - num(r_90485))), add(y_90489, r_90485), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t201322, NM(1856), SITE(133299), t201323, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 120051
Value w15164(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90555 = c.fn->held_()[0];   
return ({ const Value t201879 = P15_90555; ({ const Value t201880[] = {({ const Value t201881[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3923, undefined, t201881, uint32_t(4)); }), TX(1477), Value(0.5)}; invoke(t201879, NM(196), SITE(133451), t201880, uint32_t(3)); }); });
}
// function 120121
Value w15170(const Call& c) { (void)c;   const Value P15_90575 = c.fn->held_()[0]; const Value s2_90576 = c.fn->held_()[1];   
return ({ double t201986 = ((-num(s2_90576)) * 38.0); Value t201987 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t201988 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4868(P15_90575, Value(t201986), Value(172.0), 1.0, t201987, t201988, ({ 0.0; undefined; }), Value(true)); });
}
// back 120155
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90581 = c[0]; 
Value top3_90582 = ({ const Value t201996[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t201996, uint32_t(7)); });
(void)({ const Value t201997 = P15_90581; ({ const Value t201998[] = {top3_90582, Value(0.5), TX(2550), Value(0.4)}; invoke(t201997, NM(198), SITE(133487), t201998, uint32_t(4)); }); });
(void)({ const Value t201999 = P15_90581; ({ const Value t202000[] = {({ const Value t202001[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3923, undefined, t202001, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201999, NM(196), SITE(133488), t202000, uint32_t(2)); }); });
(void)({ const Value t202002 = P15_90581; ({ const Value t202003[] = {({ const Value t202004[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3923, undefined, t202004, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1499), Value(0.35)}), listed({Value(1.0), TX(1499), Value(0.35)})})}; invoke(t202002, NM(251), SITE(133489), t202003, uint32_t(4)); }); });
for (Walk t202005(listed({listed({TX(182), Value(88.0)}), listed({TX(1905), Value(64.0)})})); t202005.next();) { const Value t202006 = listOf(t202005.now()); Value k_90583 = element(t202006, 0.0); Value x_90584 = element(t202006, 1.0);
{
(void)({ const Value t202007 = P15_90581; ({ const Value t202008[] = {({ const Value t202009[] = {x_90584, Value(279.0), Value(11.6)}; call(G.ov_3924, undefined, t202009, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t202007, NM(121), SITE(133490), t202008, uint32_t(2)); }); });
(void)({ const Value t202010 = P15_90581; ({ const Value t202011[] = {({ const Value t202012[] = {x_90584, Value(279.0), Value(9.0)}; call(G.ov_3924, undefined, t202012, uint32_t(3)); }), (equal(k_90583, TX(182)) ? TX(45) : TX(1479))}; invoke(t202010, NM(121), SITE(133491), t202011, uint32_t(2)); }); });
(void)({ const Value t202013 = P15_90581; ({ const Value t202014[] = {({ const Value t202015[] = {x_90584, Value(279.0), Value(9.0)}; call(G.ov_3924, undefined, t202015, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202013, NM(1856), SITE(133492), t202014, uint32_t(4)); }); });
}
}
(void)({ const Value t202016 = P15_90581; ({ const Value t202017[] = {({ const Value t202018[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3923, undefined, t202018, uint32_t(5)); }), Value(1.0), TX(2550), Value(0.9)}; invoke(t202016, NM(198), SITE(133493), t202017, uint32_t(4)); }); });
(void)({ const Value t202019[] = {P15_90581, ({ const Value t202020[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3923, undefined, t202020, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3966, undefined, t202019, uint32_t(5)); });
(void)({ const Value t202021[] = {P15_90581, ({ const Value t202022[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3923, undefined, t202022, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3966, undefined, t202021, uint32_t(5)); });
(void)({ const Value t202023 = P15_90581; ({ const Value t202024[] = {({ const Value t202025[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3923, undefined, t202025, uint32_t(4)); }), TX(1499)}; invoke(t202023, NM(196), SITE(133494), t202024, uint32_t(2)); }); });
(void)({ const Value t202026 = P15_90581; ({ const Value t202027[] = {({ const Value t202028[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3923, undefined, t202028, uint32_t(5)); }), TX(2555)}; invoke(t202026, NM(196), SITE(133495), t202027, uint32_t(2)); }); });
(void)({ const Value t202029[] = {P15_90581, ({ const Value t202030[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3923, undefined, t202030, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3965, undefined, t202029, uint32_t(5)); });
for (Walk t202031(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1905), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2569), Value(82.0), Value(146.0), Value(6.4)})})); t202031.next();) { const Value t202032 = listOf(t202031.now()); Value k_90585 = element(t202032, 0.0); Value x_90586 = element(t202032, 1.0); Value y_90587 = element(t202032, 2.0); Value r_90588 = element(t202032, 3.0);
{
(void)({ const Value t202033 = P15_90581; ({ const Value t202034[] = {({ const Value t202035[] = {x_90586, y_90587, add(r_90588, Value(1.4))}; call(G.ov_3924, undefined, t202035, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t202033, NM(121), SITE(133496), t202034, uint32_t(2)); }); });
(void)({ const Value t202036 = P15_90581; ({ const Value t202037[] = {k_90585, ({ const Value t202038[] = {x_90586, y_90587, r_90588}; call(G.ov_3924, undefined, t202038, uint32_t(3)); })}; invoke(t202036, NM(272), SITE(133497), t202037, uint32_t(2)); }); });
if (truthy(({ const Value t202039[] = {P15_90581}; call(G.dim12_3932, undefined, t202039, uint32_t(1)); }))) {
(void)({ const Value t202040 = P15_90581; ({ const Value t202041[] = {({ const Value t202042[] = {x_90586, y_90587, r_90588}; call(G.ov_3924, undefined, t202042, uint32_t(3)); }), Value((num(y_90587) - num(r_90588))), add(y_90587, r_90588), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202040, NM(1856), SITE(133498), t202041, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202043 = P15_90581; ({ const Value t202044[] = {({ const Value t202045[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3924, undefined, t202045, uint32_t(3)); }), TX(45)}; invoke(t202043, NM(121), SITE(133499), t202044, uint32_t(2)); }); });
(void)({ const Value t202046 = P15_90581; ({ const Value t202047[] = {({ const Value t202048[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3923, undefined, t202048, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t202046, NM(196), SITE(133500), t202047, uint32_t(2)); }); });
(void)({ const Value t202049 = P15_90581; ({ const Value t202050[] = {({ const Value t202051[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3923, undefined, t202051, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.8), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202049, NM(251), SITE(133501), t202050, uint32_t(4)); }); });
(void)({ const Value t202052 = P15_90581; ({ const Value t202053[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t202052, NM(600), SITE(133502), t202053, uint32_t(4)); }); });
(void)({ const Value t202054 = P15_90581; ({ const Value t202055[] = {({ const Value t202056[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3923, undefined, t202056, uint32_t(5)); }), TX(45)}; invoke(t202054, NM(196), SITE(133503), t202055, uint32_t(2)); }); });
(void)({ const Value t202057[] = {P15_90581, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3938, undefined, t202057, uint32_t(4)); });
return undefined;
}
// lid 120221
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90594 = c[0]; 
(void)({ const Value t202111 = P15_90594; ({ const Value t202112[] = {({ const Value t202113[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3923, undefined, t202113, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202111, NM(196), SITE(133522), t202112, uint32_t(3)); }); });
(void)({ const Value t202114 = P15_90594; ({ const Value t202115[] = {({ const Value t202116[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3923, undefined, t202116, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t202114, NM(196), SITE(133523), t202115, uint32_t(3)); }); });
return undefined;
}
// lid 120750
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90682 = c[0]; 
(void)({ const Value t202637 = P15_90682; ({ const Value t202638[] = {({ const Value t202639[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3923, undefined, t202639, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t202637, NM(196), SITE(133657), t202638, uint32_t(2)); }); });
return undefined;
}
// nose 120858
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90699 = c[0]; 
(void)f4886(P15_90699, 5.0);
(void)({ const Value t202769 = P15_90699; ({ const Value t202770[] = {({ const Value t202771[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3923, undefined, t202771, uint32_t(5)); }), TX(2577)}; invoke(t202769, NM(196), SITE(133698), t202770, uint32_t(2)); }); });
{ double y_90700 = 146.0;
for (; (y_90700 < 246.0); (void)(y_90700 = (y_90700 + 12.0))) {
(void)({ const Value t202773 = P15_90699; ({ const Value t202774[] = {glue({TX(9089), Value(y_90700), TX(9090), Value(y_90700)}), Value(1.0), TX(1477), Value(0.4)}; invoke(t202773, NM(198), SITE(133699), t202774, uint32_t(4)); }); });
} }
(void)({ const Value t202775 = P15_90699; ({ const Value t202776[] = {({ const Value t202777[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3923, undefined, t202777, uint32_t(5)); }), TX(2577)}; invoke(t202775, NM(121), SITE(133700), t202776, uint32_t(2)); }); });
(void)({ const Value t202778 = P15_90699; ({ const Value t202779[] = {({ const Value t202780[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3923, undefined, t202780, uint32_t(4)); }), TX(2555)}; invoke(t202778, NM(121), SITE(133701), t202779, uint32_t(2)); }); });
return undefined;
}
// regolith 122954
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91104 = c[0]; Value w_91105 = c[1]; Value y_91106 = c[2]; Value h4_91107 = c[3]; 
Value d_91108 = glue({TX(1694), Value((-num(w_91105))), TX(1), y_91106, TX(2571), Value(((-num(w_91105)) * 0.8)), TX(1), add(y_91106, Value((num(h4_91107) * 0.62))), TX(220), Value(((-num(w_91105)) * 0.42)), TX(1), add(y_91106, Value((num(h4_91107) * 0.8))), TX(220), Value(((-num(w_91105)) * 0.12)), TX(1), add(y_91106, h4_91107), TX(2571), Value((num(w_91105) * 0.2)), TX(1), add(y_91106, Value((num(h4_91107) * 1.02))), TX(220), Value((num(w_91105) * 0.52)), TX(1), add(y_91106, Value((num(h4_91107) * 0.78))), TX(220), Value((num(w_91105) * 0.7)), TX(1), add(y_91106, Value((num(h4_91107) * 0.52))), TX(2571), Value((num(w_91105) * 0.84)), TX(1), add(y_91106, Value((num(h4_91107) * 0.36))), TX(220), Value((num(w_91105) * 0.94)), TX(1), add(y_91106, Value((num(h4_91107) * 0.2))), TX(220), w_91105, TX(1), y_91106, TX(2548)});
(void)({ const Value t205112 = P15_91104; ({ const Value t205113[] = {d_91108, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t205112, NM(196), SITE(134466), t205113, uint32_t(2)); }); });
(void)({ const Value t205114[] = {P15_91104, d_91108, Value(function(w15381, "", 0, {w_91105, y_91106, h4_91107, P15_91104}, 2))}; call(G.inside10_3930, undefined, t205114, uint32_t(3)); });
(void)({ const Value t205115 = P15_91104; ({ const Value t205116[] = {d_91108, y_91106, add(y_91106, h4_91107), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t205115, NM(251), SITE(134467), t205116, uint32_t(4)); }); });
return undefined;
}
// lid 122988
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91115 = c[0]; 
(void)({ const Value t205135 = P15_91115; ({ const Value t205136[] = {({ const Value t205137[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3923, undefined, t205137, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205135, NM(196), SITE(134474), t205136, uint32_t(3)); }); });
return undefined;
}
// function 123109
Value w15394(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91136 = c.fn->held_()[0];   
return ({ const Value t205304[] = {P15_91136, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_4036, undefined, t205304, uint32_t(3)); });
}
// dash 126859
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92109 = c[0]; 
(void)({ const Value t212636 = P15_92109; ({ const Value t212637[] = {({ const Value t212638[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_4082, undefined, t212638, uint32_t(5)); }), TX(1477)}; invoke(t212636, NM(196), SITE(137007), t212637, uint32_t(2)); }); });
(void)({ const Value t212639 = P15_92109; ({ const Value t212640[] = {({ const Value t212641[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_4082, undefined, t212641, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212639, NM(251), SITE(137008), t212640, uint32_t(4)); }); });
(void)({ const Value t212642 = P15_92109; ({ const Value t212643[] = {({ const Value t212644[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4082, undefined, t212644, uint32_t(4)); }), TX(1477)}; invoke(t212642, NM(196), SITE(137009), t212643, uint32_t(2)); }); });
Value g_92110 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_92111 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t212645 = P15_92109; ({ const Value t212646[] = {({ const Value t212647[] = {TX(10649)}; call(G.shut_4079, undefined, t212647, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_92111}), listed({Value(0.75), g_92110}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t212645, NM(251), SITE(137010), t212646, uint32_t(4)); }); });
(void)({ const Value t212648 = P15_92109; ({ const Value t212649[] = {({ const Value t212650[] = {TX(10650)}; call(G.shut_4079, undefined, t212650, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t212648, NM(251), SITE(137011), t212649, uint32_t(4)); }); });
(void)({ const Value t212651 = P15_92109; ({ const Value t212652[] = {({ const Value t212653[] = {TX(10651)}; call(G.shut_4079, undefined, t212653, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t212651, NM(251), SITE(137012), t212652, uint32_t(4)); }); });
(void)({ const Value t212654 = P15_92109; ({ const Value t212655[] = {({ const Value t212656[] = {TX(10652)}; call(G.run4_4080, undefined, t212656, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t212654, NM(198), SITE(137013), t212655, uint32_t(4)); }); });
(void)({ const Value t212657 = P15_92109; ({ const Value t212658[] = {({ const Value t212659[] = {TX(10653)}; call(G.shut_4079, undefined, t212659, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t212657, NM(251), SITE(137014), t212658, uint32_t(4)); }); });
(void)({ const Value t212660 = P15_92109; ({ const Value t212661[] = {({ const Value t212662[] = {TX(10654)}; call(G.shut_4079, undefined, t212662, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t212660, NM(251), SITE(137015), t212661, uint32_t(4)); }); });
(void)({ const Value t212663 = P15_92109; ({ const Value t212664[] = {({ const Value t212665[] = {TX(10655)}; call(G.run4_4080, undefined, t212665, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t212663, NM(198), SITE(137016), t212664, uint32_t(4)); }); });
for (Walk t212666(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t212666.next();) { Value x_92112 = t212666.now();
(void)({ const Value t212667 = P15_92109; ({ const Value t212668[] = {glue({TX(1694), x_92112, TX(10656)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t212667, NM(198), SITE(137017), t212668, uint32_t(4)); }); });
}
for (Walk t212669(listed({Value((-35.4)), Value(28.4)})); t212669.next();) { Value x_92113 = t212669.now();
{
(void)({ const Value t212670 = P15_92109; ({ const Value t212671[] = {({ const Value t212672[] = {x_92113, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4082, undefined, t212672, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212670, NM(196), SITE(137018), t212671, uint32_t(2)); }); });
(void)({ const Value t212673 = P15_92109; ({ const Value t212674[] = {({ const Value t212675[] = {x_92113, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4082, undefined, t212675, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212673, NM(196), SITE(137019), t212674, uint32_t(2)); }); });
(void)({ const Value t212676 = P15_92109; ({ const Value t212677[] = {({ const Value t212678[] = {x_92113, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4082, undefined, t212678, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.4)}; invoke(t212676, NM(198), SITE(137020), t212677, uint32_t(4)); }); });
(void)({ const Value t212679 = P15_92109; ({ const Value t212680[] = {({ const Value t212681[] = {x_92113, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4082, undefined, t212681, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.4)}; invoke(t212679, NM(198), SITE(137021), t212680, uint32_t(4)); }); });
(void)({ const Value t212682 = P15_92109; ({ const Value t212683[] = {({ const Value t212684[] = {add(x_92113, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_4082, undefined, t212684, uint32_t(4)); }), TX(2594), Value(0.5)}; invoke(t212682, NM(196), SITE(137022), t212683, uint32_t(3)); }); });
}
}
(void)({ const Value t212685[] = {P15_92109, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4090, undefined, t212685, uint32_t(7)); });
(void)({ const Value t212686 = P15_92109; ({ const Value t212687[] = {({ const Value t212688[] = {TX(10657)}; call(G.shut_4079, undefined, t212688, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_92111}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t212686, NM(251), SITE(137023), t212687, uint32_t(4)); }); });
(void)({ const Value t212689[] = {P15_92109, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4090, undefined, t212689, uint32_t(7)); });
(void)({ const Value t212690[] = {P15_92109, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4090, undefined, t212690, uint32_t(7)); });
(void)({ const Value t212691 = P15_92109; ({ const Value t212692[] = {({ const Value t212693[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_4082, undefined, t212693, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t212691, NM(196), SITE(137024), t212692, uint32_t(2)); }); });
for (Walk t212694(listed({Value(45.0), Value(52.4), Value(59.8)})); t212694.next();) { Value x_92114 = t212694.now();
{
(void)({ const Value t212695 = P15_92109; ({ const Value t212696[] = {({ const Value t212697[] = {x_92114, Value((-41.0)), Value(2.6)}; call(G.ov2_4081, undefined, t212697, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t212695, NM(196), SITE(137025), t212696, uint32_t(2)); }); });
(void)({ const Value t212698 = P15_92109; ({ const Value t212699[] = {glue({TX(1694), x_92114, TX(10658)}), Value(0.6), TX(1628), Value(0.7)}; invoke(t212698, NM(198), SITE(137026), t212699, uint32_t(4)); }); });
}
}
(void)({ const Value t212700 = P15_92109; ({ const Value t212701[] = {({ const Value t212702[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_4082, undefined, t212702, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212700, NM(196), SITE(137027), t212701, uint32_t(2)); }); });
(void)({ const Value t212703 = P15_92109; ({ const Value t212704[] = {({ const Value t212705[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_4082, undefined, t212705, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t212703, NM(196), SITE(137028), t212704, uint32_t(3)); }); });
(void)({ const Value t212706 = P15_92109; ({ const Value t212707[] = {({ const Value t212708[] = {TX(10659)}; call(G.run4_4080, undefined, t212708, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.35)}; invoke(t212706, NM(198), SITE(137029), t212707, uint32_t(4)); }); });
(void)({ const Value t212709 = P15_92109; ({ const Value t212710[] = {({ const Value t212711[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_4082, undefined, t212711, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t212709, NM(196), SITE(137030), t212710, uint32_t(2)); }); });
return undefined;
}
// draw 130466
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92954 = c[0]; 
Value c2_92955 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_92956 = TX(11920);
(void)({ const Value t219104 = P15_92954; ({ const Value t219105[] = {d_92956, c2_92955}; invoke(t219104, NM(196), SITE(139409), t219105, uint32_t(2)); }); });
(void)({ const Value t219106 = P15_92954; ({ const Value t219107[] = {d_92956, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t219106, NM(251), SITE(139410), t219107, uint32_t(4)); }); });
(void)({ const Value t219108 = P15_92954; ({ const Value t219109[] = {d_92956, Value(0.4), TX(1477), Value(0.8)}; invoke(t219108, NM(198), SITE(139411), t219109, uint32_t(4)); }); });
(void)({ const Value t219110 = P15_92954; ({ const Value t219111[] = {({ const Value t219112[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4163, undefined, t219112, uint32_t(3)); }), TX(1477)}; invoke(t219110, NM(196), SITE(139412), t219111, uint32_t(2)); }); });
(void)({ const Value t219113 = P15_92954; ({ const Value t219114[] = {({ const Value t219115[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4163, undefined, t219115, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t219113, NM(198), SITE(139413), t219114, uint32_t(4)); }); });
(void)({ const Value t219116[] = {P15_92954, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4173, undefined, t219116, uint32_t(5)); });
(void)({ const Value t219117 = P15_92954; ({ const Value t219118[] = {({ const Value t219119[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4162, undefined, t219119, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t219117, NM(196), SITE(139414), t219118, uint32_t(2)); }); });
(void)({ const Value t219120 = P15_92954; ({ const Value t219121[] = {({ const Value t219122[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4162, undefined, t219122, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t219120, NM(251), SITE(139415), t219121, uint32_t(4)); }); });
(void)({ const Value t219123 = P15_92954; ({ const Value t219124[] = {({ const Value t219125[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4162, undefined, t219125, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t219123, NM(198), SITE(139416), t219124, uint32_t(4)); }); });
return undefined;
}
// s2 130621
Value f15744(Value d_92995, Value P15_92992, Value c2_92993) { 
(void)({ const Value t219382 = P15_92992; ({ const Value t219383[] = {d_92995, c2_92993}; invoke(t219382, NM(121), SITE(139519), t219383, uint32_t(2)); }); });
(void)({ const Value t219384 = P15_92992; ({ const Value t219385[] = {d_92995, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t219384, NM(1855), SITE(139520), t219385, uint32_t(4)); }); });
return undefined;
}
// bonnet 130770
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93024 = c[0]; 
for (Walk t219602(listed({Value((-1.0)), Value(1.0)})); t219602.next();) { Value s2_93026 = t219602.now();
{
Value d_93028 = glue({TX(1694), Value(f15748(9.0, s2_93026)), TX(12010), Value(f15748(12.0, s2_93026)), TX(12011), Value(f15748(18.0, s2_93026)), TX(12012), Value(f15748(24.0, s2_93026)), TX(12013), Value(f15748(31.0, s2_93026)), TX(12014), Value(f15748(36.0, s2_93026)), TX(12015), Value(f15748(38.0, s2_93026)), TX(12016), Value(f15748(10.0, s2_93026)), TX(12017)});
(void)({ const Value t219603 = P15_93024; ({ const Value t219604[] = {d_93028, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219603, NM(251), SITE(139609), t219604, uint32_t(4)); }); });
(void)({ const Value t219605 = P15_93024; ({ const Value t219606[] = {d_93028, Value(0.35), TX(2550), Value(0.6)}; invoke(t219605, NM(198), SITE(139610), t219606, uint32_t(4)); }); });
(void)({ const Value t219607 = P15_93024; ({ const Value t219608[] = {glue({TX(1694), Value(f15748(14.0, s2_93026)), TX(12018), Value(f15748(20.0, s2_93026)), TX(12019)}), Value(1.0), TX(2576), Value(1.0)}; invoke(t219607, NM(198), SITE(139611), t219608, uint32_t(4)); }); });
(void)({ const Value t219609 = P15_93024; ({ const Value t219610[] = {({ const Value t219611[] = {Value(f15748(20.4, s2_93026)), Value((-16.6)), Value(3.3)}; call(G.el_4163, undefined, t219611, uint32_t(3)); }), TX(2594)}; invoke(t219609, NM(196), SITE(139612), t219610, uint32_t(2)); }); });
(void)({ const Value t219612 = P15_93024; ({ const Value t219613[] = {({ const Value t219614[] = {Value(f15748(20.4, s2_93026)), Value((-16.6)), Value(3.3)}; call(G.el_4163, undefined, t219614, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2594), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t219612, NM(251), SITE(139613), t219613, uint32_t(4)); }); });
(void)({ const Value t219615 = P15_93024; ({ const Value t219616[] = {({ const Value t219617[] = {Value(f15748(20.4, s2_93026)), Value((-16.6)), Value(3.3)}; call(G.el_4163, undefined, t219617, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t219615, NM(198), SITE(139614), t219616, uint32_t(4)); }); });
}
}
Value b_93025 = TX(12020);
(void)({ const Value t219618 = P15_93024; ({ const Value t219619[] = {b_93025, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219618, NM(251), SITE(139615), t219619, uint32_t(4)); }); });
(void)({ const Value t219620 = P15_93024; ({ const Value t219621[] = {b_93025, Value(0.4), TX(2550), Value(0.6)}; invoke(t219620, NM(198), SITE(139616), t219621, uint32_t(4)); }); });
for (Walk t219622(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t219622.next();) { const Value t219623 = listOf(t219622.now()); Value x02_93030 = element(t219623, 0.0); Value x12_93031 = element(t219623, 1.0);
(void)({ const Value t219624 = P15_93024; ({ const Value t219625[] = {glue({TX(1694), x02_93030, TX(12021), Value((num(add(x02_93030, x12_93031)) / 2.0)), TX(12022), x12_93031, TX(12023)}), Value(0.4), ((equal(x02_93030, Value(10.0)) || equal(x02_93030, Value(56.0))) ? TX(1470) : TX(1409)), Value(0.7)}; invoke(t219624, NM(198), SITE(139617), t219625, uint32_t(4)); }); });
}
(void)({ const Value t219626 = P15_93024; ({ const Value t219627[] = {TX(12024), Value(0.4), TX(1409), Value(0.6)}; invoke(t219626, NM(198), SITE(139618), t219627, uint32_t(4)); }); });
return undefined;
}
// draw 131901
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93347 = c[0]; 
(void)({ const Value t221471 = P15_93347; ({ const Value t221472[] = {({ const Value t221473[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t221473, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t221471, NM(198), SITE(140341), t221472, uint32_t(4)); }); });
(void)({ const Value t221474 = P15_93347; ({ const Value t221475[] = {({ const Value t221476[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4130, undefined, t221476, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t221474, NM(198), SITE(140342), t221475, uint32_t(4)); }); });
(void)({ const Value t221477 = P15_93347; ({ const Value t221478[] = {({ const Value t221479[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4130, undefined, t221479, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t221477, NM(198), SITE(140343), t221478, uint32_t(4)); }); });
{ double i_93348 = 0.0;
for (; (i_93348 < 44.0); (i_93348 = (i_93348 + 1.0))) {
{
double a2_93349 = (i_93348 * 0.1428); double r_93350 = (18.3 + (Jmod(i_93348, 3.0) * 0.35));
(void)({ const Value t221481 = P15_93347; ({ const Value t221482[] = {glue({TX(1694), ({ const Value t221483 = Value((r_93350 * std::cos(a2_93349))); ({ const Value t221484[] = {Value(2.0)}; invoke(t221483, NM(189), SITE(140344), t221484, uint32_t(1)); }); }), TX(1), ({ const Value t221485 = Value((r_93350 * std::sin(a2_93349))); ({ const Value t221486[] = {Value(2.0)}; invoke(t221485, NM(189), SITE(140345), t221486, uint32_t(1)); }); }), TX(2547), ({ const Value t221487 = Value((r_93350 * std::cos((a2_93349 + 0.1)))); ({ const Value t221488[] = {Value(2.0)}; invoke(t221487, NM(189), SITE(140346), t221488, uint32_t(1)); }); }), TX(1), ({ const Value t221489 = Value((r_93350 * std::sin((a2_93349 + 0.1)))); ({ const Value t221490[] = {Value(2.0)}; invoke(t221489, NM(189), SITE(140347), t221490, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t221481, NM(198), SITE(140348), t221482, uint32_t(4)); }); });
}
} }
for (Walk t221491(listed({Value(8.0), Value(172.0), Value(270.0)})); t221491.next();) { Value a2_93351 = t221491.now();
{
double c2_93352 = std::cos(((num(a2_93351) * M_PI) / 180.0)); double s2_93353 = std::sin(((num(a2_93351) * M_PI) / 180.0)); Value S37_93355 = glue({TX(1694), f15798(4.0, 3.4, c2_93352, s2_93353), TX(2571), f15798(9.0, 2.0, c2_93352, s2_93353), TX(220), f15798(13.0, 1.9, c2_93352, s2_93353), TX(220), f15798(18.2, 2.8, c2_93352, s2_93353), TX(2547), f15798(18.2, (-2.8), c2_93352, s2_93353), TX(2571), f15798(13.0, (-1.9), c2_93352, s2_93353), TX(220), f15798(9.0, (-2.0), c2_93352, s2_93353), TX(220), f15798(4.0, (-3.4), c2_93352, s2_93353), TX(2548)});
(void)({ const Value t221492 = P15_93347; ({ const Value t221493[] = {S37_93355, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t221492, NM(196), SITE(140349), t221493, uint32_t(2)); }); });
(void)({ const Value t221494 = P15_93347; ({ const Value t221495[] = {S37_93355, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t221494, NM(198), SITE(140350), t221495, uint32_t(4)); }); });
(void)({ const Value t221496 = P15_93347; ({ const Value t221497[] = {glue({TX(1694), f15798(11.0, 0.8, c2_93352, s2_93353), TX(2547), f15798(15.4, 0.9, c2_93352, s2_93353), TX(2547), f15798(15.4, (-0.9), c2_93352, s2_93353), TX(2547), f15798(11.0, (-0.8), c2_93352, s2_93353), TX(2548)}), TX(1477)}; invoke(t221496, NM(196), SITE(140351), t221497, uint32_t(2)); }); });
}
}
(void)({ const Value t221498 = P15_93347; ({ const Value t221499[] = {({ const Value t221500[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4130, undefined, t221500, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t221498, NM(196), SITE(140352), t221499, uint32_t(2)); }); });
(void)({ const Value t221501 = P15_93347; ({ const Value t221502[] = {({ const Value t221503[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4130, undefined, t221503, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t221501, NM(251), SITE(140353), t221502, uint32_t(4)); }); });
(void)({ const Value t221504 = P15_93347; ({ const Value t221505[] = {({ const Value t221506[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4130, undefined, t221506, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t221504, NM(198), SITE(140354), t221505, uint32_t(4)); }); });
(void)({ const Value t221507 = P15_93347; ({ const Value t221508[] = {({ const Value t221509[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4130, undefined, t221509, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.6)}; invoke(t221507, NM(198), SITE(140355), t221508, uint32_t(4)); }); });
(void)({ const Value t221510 = P15_93347; ({ const Value t221511[] = {({ const Value t221512[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4130, undefined, t221512, uint32_t(3)); }), TX(2594)}; invoke(t221510, NM(196), SITE(140356), t221511, uint32_t(2)); }); });
(void)({ const Value t221513 = P15_93347; ({ const Value t221514[] = {({ const Value t221515[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4130, undefined, t221515, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t221513, NM(196), SITE(140357), t221514, uint32_t(2)); }); });
return undefined;
}
// dash 133545
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93750 = c[0]; 
(void)({ const Value t224463 = P15_93750; ({ const Value t224464[] = {({ const Value t224465[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_4082, undefined, t224465, uint32_t(5)); }), TX(1477)}; invoke(t224463, NM(196), SITE(141474), t224464, uint32_t(2)); }); });
(void)({ const Value t224466 = P15_93750; ({ const Value t224467[] = {({ const Value t224468[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_4082, undefined, t224468, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t224466, NM(251), SITE(141475), t224467, uint32_t(4)); }); });
(void)({ const Value t224469 = P15_93750; ({ const Value t224470[] = {({ const Value t224471[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_4082, undefined, t224471, uint32_t(4)); }), TX(1477)}; invoke(t224469, NM(196), SITE(141476), t224470, uint32_t(2)); }); });
Value d_93751 = ({ const Value t224472[] = {TX(12983)}; call(G.shut_4079, undefined, t224472, uint32_t(1)); });
(void)({ const Value t224473 = P15_93750; ({ const Value t224474[] = {d_93751, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t224473, NM(196), SITE(141477), t224474, uint32_t(2)); }); });
(void)({ const Value t224475 = P15_93750; ({ const Value t224476[] = {d_93751, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t224475, NM(251), SITE(141478), t224476, uint32_t(4)); }); });
(void)({ const Value t224477 = P15_93750; ({ const Value t224478[] = {({ const Value t224479[] = {TX(12984)}; call(G.shut_4079, undefined, t224479, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t224477, NM(251), SITE(141479), t224478, uint32_t(4)); }); });
(void)({ const Value t224480 = P15_93750; ({ const Value t224481[] = {({ const Value t224482[] = {TX(12985)}; call(G.run4_4080, undefined, t224482, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t224480, NM(198), SITE(141480), t224481, uint32_t(4)); }); });
(void)({ const Value t224483 = P15_93750; ({ const Value t224484[] = {({ const Value t224485[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_4082, undefined, t224485, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t224483, NM(196), SITE(141481), t224484, uint32_t(3)); }); });
(void)({ const Value t224486[] = {P15_93750, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4090, undefined, t224486, uint32_t(7)); });
(void)({ const Value t224487[] = {P15_93750, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4090, undefined, t224487, uint32_t(7)); });
(void)({ const Value t224488 = P15_93750; ({ const Value t224489[] = {({ const Value t224490[] = {TX(12986)}; call(G.shut_4079, undefined, t224490, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t224488, NM(196), SITE(141482), t224489, uint32_t(2)); }); });
(void)({ const Value t224491 = P15_93750; ({ const Value t224492[] = {({ const Value t224493[] = {TX(12987)}; call(G.shut_4079, undefined, t224493, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t224491, NM(196), SITE(141483), t224492, uint32_t(2)); }); });
(void)({ const Value t224494 = P15_93750; ({ const Value t224495[] = {({ const Value t224496[] = {TX(12988)}; call(G.run4_4080, undefined, t224496, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t224494, NM(198), SITE(141484), t224495, uint32_t(4)); }); });
for (Walk t224497(listed({Value((-33.4)), Value(33.4)})); t224497.next();) { Value x_93752 = t224497.now();
{
Value q2_93753 = ({ const Value t224498[] = {Value((num(x_93752) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_4082, undefined, t224498, uint32_t(5)); });
(void)({ const Value t224499 = P15_93750; ({ const Value t224500[] = {q2_93753, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t224499, NM(196), SITE(141485), t224500, uint32_t(2)); }); });
(void)({ const Value t224501 = P15_93750; ({ const Value t224502[] = {q2_93753, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t224501, NM(251), SITE(141486), t224502, uint32_t(4)); }); });
(void)({ const Value t224503 = P15_93750; ({ const Value t224504[] = {q2_93753, Value(0.5), TX(1477), Value(0.8)}; invoke(t224503, NM(198), SITE(141487), t224504, uint32_t(4)); }); });
(void)({ const Value t224505 = P15_93750; ({ const Value t224506[] = {({ const Value t224507[] = {x_93752, Value((-24.8)), Value(4.7)}; call(G.ov2_4081, undefined, t224507, uint32_t(3)); }), TX(1477)}; invoke(t224505, NM(196), SITE(141488), t224506, uint32_t(2)); }); });
(void)({ const Value t224508 = P15_93750; ({ const Value t224509[] = {({ const Value t224510[] = {x_93752, Value((-24.8)), Value(4.5)}; call(G.ov2_4081, undefined, t224510, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t224508, NM(198), SITE(141489), t224509, uint32_t(4)); }); });
for (Walk t224511(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t224511.next();) { Value k_93754 = t224511.now();
(void)({ const Value t224512 = P15_93750; ({ const Value t224513[] = {glue({TX(1694), Value((num(x_93752) - 3.4)), TX(1), Value(((-24.8) + (num(k_93754) * 0.9))), TX(2547), add(x_93752, Value(3.4)), TX(1), Value((((-24.8) + (num(k_93754) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t224512, NM(198), SITE(141490), t224513, uint32_t(4)); }); });
}
(void)({ const Value t224514 = P15_93750; ({ const Value t224515[] = {({ const Value t224516[] = {x_93752, Value((-36.2)), Value(5.0)}; call(G.ov2_4081, undefined, t224516, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t224514, NM(196), SITE(141491), t224515, uint32_t(2)); }); });
(void)({ const Value t224517 = P15_93750; ({ const Value t224518[] = {({ const Value t224519[] = {x_93752, Value((-36.2)), Value(4.9)}; call(G.ov2_4081, undefined, t224519, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t224517, NM(198), SITE(141492), t224518, uint32_t(4)); }); });
(void)({ const Value t224520 = P15_93750; ({ const Value t224521[] = {({ const Value t224522[] = {glue({Value((num(x_93752) - 1.3)), TX(12989), add(x_93752, Value(1.3)), TX(12989), add(x_93752, Value(1.3)), TX(12990), Value((num(x_93752) - 1.3)), TX(12991)})}; call(G.shut_4079, undefined, t224522, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t224520, NM(196), SITE(141493), t224521, uint32_t(2)); }); });
(void)({ const Value t224523 = P15_93750; ({ const Value t224524[] = {glue({TX(1694), x_93752, TX(12992)}), Value(0.6), TX(1628), Value(0.8)}; invoke(t224523, NM(198), SITE(141494), t224524, uint32_t(4)); }); });
}
}
(void)({ const Value t224525 = P15_93750; ({ const Value t224526[] = {({ const Value t224527[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_4082, undefined, t224527, uint32_t(5)); }), TX(1477)}; invoke(t224525, NM(196), SITE(141495), t224526, uint32_t(2)); }); });
(void)({ const Value t224528 = P15_93750; ({ const Value t224529[] = {({ const Value t224530[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_4082, undefined, t224530, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t224528, NM(196), SITE(141496), t224529, uint32_t(3)); }); });
(void)({ const Value t224531 = P15_93750; ({ const Value t224532[] = {({ const Value t224533[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_4082, undefined, t224533, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t224531, NM(251), SITE(141497), t224532, uint32_t(4)); }); });
(void)({ const Value t224534[] = {P15_93750, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4090, undefined, t224534, uint32_t(7)); });
(void)({ const Value t224535 = P15_93750; ({ const Value t224536[] = {({ const Value t224537[] = {TX(12993)}; call(G.shut_4079, undefined, t224537, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t224535, NM(196), SITE(141498), t224536, uint32_t(2)); }); });
(void)({ const Value t224538 = P15_93750; ({ const Value t224539[] = {({ const Value t224540[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_4082, undefined, t224540, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t224538, NM(196), SITE(141499), t224539, uint32_t(2)); }); });
for (Walk t224541(listed({listed({Value((-38.6)), Value(49.0), TX(2594)}), listed({Value((-41.4)), Value(55.0), TX(2594)})})); t224541.next();) { const Value t224542 = listOf(t224541.now()); Value y_93755 = element(t224542, 0.0); Value x_93756 = element(t224542, 1.0); Value c2_93757 = element(t224542, 2.0);
{
(void)({ const Value t224543 = P15_93750; ({ const Value t224544[] = {glue({TX(12994), y_93755, TX(12995)}), Value(0.5), (less(y_93755, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t224543, NM(198), SITE(141500), t224544, uint32_t(4)); }); });
(void)({ const Value t224545 = P15_93750; ({ const Value t224546[] = {({ const Value t224547[] = {x_93756, Value((num(y_93755) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_4082, undefined, t224547, uint32_t(5)); }), c2_93757, Value(0.9)}; invoke(t224545, NM(196), SITE(141501), t224546, uint32_t(3)); }); });
}
}
(void)({ const Value t224548 = P15_93750; ({ const Value t224549[] = {({ const Value t224550[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_4081, undefined, t224550, uint32_t(3)); }), TX(1477)}; invoke(t224548, NM(196), SITE(141502), t224549, uint32_t(2)); }); });
(void)({ const Value t224551 = P15_93750; ({ const Value t224552[] = {({ const Value t224553[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_4081, undefined, t224553, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t224551, NM(198), SITE(141503), t224552, uint32_t(4)); }); });
(void)({ const Value t224554 = P15_93750; ({ const Value t224555[] = {({ const Value t224556[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_4082, undefined, t224556, uint32_t(5)); }), TX(1477)}; invoke(t224554, NM(196), SITE(141504), t224555, uint32_t(2)); }); });
(void)({ const Value t224557 = P15_93750; ({ const Value t224558[] = {({ const Value t224559[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_4082, undefined, t224559, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224557, NM(196), SITE(141505), t224558, uint32_t(2)); }); });
(void)({ const Value t224560 = P15_93750; ({ const Value t224561[] = {({ const Value t224562[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4082, undefined, t224562, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t224560, NM(196), SITE(141506), t224561, uint32_t(3)); }); });
for (Walk t224563(listed({Value(46.4), Value(60.4)})); t224563.next();) { Value x_93758 = t224563.now();
(void)({ const Value t224564 = P15_93750; ({ const Value t224565[] = {({ const Value t224566[] = {x_93758, Value((-56.0)), Value(1.2)}; call(G.ov2_4081, undefined, t224566, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t224564, NM(196), SITE(141507), t224565, uint32_t(2)); }); });
}
(void)({ const Value t224567 = P15_93750; ({ const Value t224568[] = {({ const Value t224569[] = {TX(12996)}; call(G.shut_4079, undefined, t224569, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t224567, NM(251), SITE(141508), t224568, uint32_t(4)); }); });
(void)({ const Value t224570 = P15_93750; ({ const Value t224571[] = {TX(12997), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t224570, NM(198), SITE(141509), t224571, uint32_t(4)); }); });
(void)({ const Value t224572 = P15_93750; ({ const Value t224573[] = {({ const Value t224574[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_4081, undefined, t224574, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t224572, NM(251), SITE(141510), t224573, uint32_t(4)); }); });
return undefined;
}
// bonnet 133716
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93782 = c[0]; 
Value d_93783 = ({ const Value t224830[] = {TX(13061)}; call(G.shut_4079, undefined, t224830, uint32_t(1)); });
(void)({ const Value t224831 = P15_93782; ({ const Value t224832[] = {d_93783}; invoke(t224831, NM(196), SITE(141594), t224832, uint32_t(1)); }); });
(void)({ const Value t224833 = P15_93782; ({ const Value t224834[] = {d_93783, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t224833, NM(251), SITE(141595), t224834, uint32_t(4)); }); });
(void)({ const Value t224835 = P15_93782; ({ const Value t224836[] = {({ const Value t224837[] = {TX(13062)}; call(G.run4_4080, undefined, t224837, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224835, NM(198), SITE(141596), t224836, uint32_t(4)); }); });
(void)({ const Value t224838 = P15_93782; ({ const Value t224839[] = {({ const Value t224840[] = {TX(13063)}; call(G.run4_4080, undefined, t224840, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224838, NM(198), SITE(141597), t224839, uint32_t(4)); }); });
return undefined;
}
// at10 135674
Value w16019(const Call& c) { (void)c;     Value x_94664 = c[0]; Value tail3_94665 = c[1]; 
return Value(((num(x_94664) - num(tail3_94665)) * 100.0));
}
// P15 135711
Value f16031(double r_94727, double w_94728, double dz_94729, Value D10_94724, Value X_94725, double y_94717, double z_94716) { Globals& G = *now_; 
Value v_94730 = ({ const Value t228443[] = {({ const Value t228444 = D10_94724; ({ const Value t228445[] = {Value(function(w16032, "", 1, {Value(r_94727)}, 2))}; invoke(t228444, NM(16), SITE(142746), t228445, uint32_t(1)); }); }), X_94725, Value(w_94728)}; call(G.add9_4270, undefined, t228443, uint32_t(3)); });
return listed({element(v_94730, 0.0), add(Value(y_94717), element(v_94730, 1.0)), Value((z_94716 + dz_94729))});
}
// drop 136457
Value w16118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_94984 = c[0]; 
Value q2_94985 = ({ const Value t229172 = get(self, NM(581), SITE(143501)); ({ const Value t229173[] = {k_94984}; invoke(t229172, NM(191), SITE(143502), t229173, uint32_t(1)); }); });
if (truthy(get(q2_94985, NM(147), SITE(143503)))) {
(void)({ const Value t229174 = get(self, NM(488), SITE(143504)); ({ const Value t229175[] = {get(q2_94985, NM(147), SITE(143505))}; invoke(t229174, NM(2), SITE(143506), t229175, uint32_t(1)); }); });
}
(void)({ const Value t229176 = get(self, NM(581), SITE(143507)); ({ const Value t229177[] = {k_94984}; invoke(t229176, NM(516), SITE(143508), t229177, uint32_t(1)); }); });
return undefined;
}
// felt 140001
Value w16430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234226 = c[0]; if (t234226.undef()) t234226 = Value(0.9); Value w_96951 = t234226; Value t234227 = c[1]; if (t234227.undef()) t234227 = TX(1477); Value col_96952 = t234227; 
Value e_96953 = Value(array());
{ Value u_96954 = ({ Value t234230 = element(get(get(self, NM(581), SITE(147754)), NM(203), SITE(147755)), 0.0); add(t234230, Value((num(element(({ const Value t234229 = get(get(self, NM(581), SITE(147756)), NM(314), SITE(147757)); truthy(t234229) ? t234229 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_96954, Value(104.0), 2); (void)(u_96954 = add(u_96954, Value(6.0)))) {
(void)({ const Value t234231 = e_96953; ({ const Value t234232[] = {listed({u_96954, ({ Value t234235 = ({ const Value t234233 = self; ({ const Value t234234[] = {u_96954}; invoke(t234233, NM(13), SITE(147758), t234234, uint32_t(1)); }); }); add(t234235, Value((num(w_96951) * 0.3))); })})}; invoke(t234231, NM(2), SITE(147759), t234232, uint32_t(1)); }); });
} }
(void)({ const Value t234236 = get(self, NM(663), SITE(147760)); ({ const Value t234237[] = {({ const Value t234238 = self; ({ const Value t234239[] = {e_96953, Value(false)}; invoke(t234238, NM(236), SITE(147761), t234239, uint32_t(2)); }); }), w_96951, col_96952, Value(0.95)}; invoke(t234236, NM(198), SITE(147762), t234237, uint32_t(4)); }); });
return undefined;
}
// speaker2 140380
Value w16467(const Call& c) { (void)c;     Value D10_97123 = c[0]; Value b_97124 = c[1]; Value h4_97125 = c[2]; Value r_97126 = c[3]; Value t234812 = c[4]; if (t234812.undef()) t234812 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_97127 = t234812; 
(void)({ const Value t234813 = D10_97123; ({ const Value t234814[] = {({ const Value t234815 = D10_97123; ({ const Value t234816[] = {b_97124, h4_97125, r_97126}; invoke(t234815, NM(15), SITE(148078), t234816, uint32_t(3)); }); }), col_97127}; invoke(t234813, NM(196), SITE(148079), t234814, uint32_t(2)); }); });
(void)({ const Value t234817 = D10_97123; ({ const Value t234818[] = {({ const Value t234819 = D10_97123; ({ const Value t234820[] = {b_97124, h4_97125, r_97126}; invoke(t234819, NM(15), SITE(148080), t234820, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t234817, NM(47), SITE(148081), t234818, uint32_t(4)); }); });
(void)({ const Value t234821 = D10_97123; ({ const Value t234822[] = {({ const Value t234823 = D10_97123; ({ const Value t234824[] = {b_97124, h4_97125, Value((num(r_97126) * 0.72))}; invoke(t234823, NM(15), SITE(148082), t234824, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t234821, NM(47), SITE(148083), t234822, uint32_t(4)); }); });
return undefined;
}
// pane 142323
Value w16611(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_7142;
}
// draw 146375
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99598 = c[0]; Value rival_99599 = c[1]; Value dt_99600 = c[2]; 
(void)({ const Value t242506 = get(self, NM(77), SITE(154188)); ({ const Value t242507[] = {Value(!truthy(({ Value t242509; t242509 = ({ const Value t242510 = get(self, NM(1500), SITE(154189)); if (t242510.none()) goto L242508; get(t242510, NM(542), SITE(154190)); }); L242508: t242509; })))}; invoke(t242506, NM(2469), SITE(154191), t242507, uint32_t(1)); }); });
{ Finally fin_242511([&] {
(void)({ const Value t242512 = get(self, NM(77), SITE(154192)); invoke(t242512, NM(75), SITE(154193), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t242513 = self; ({ const Value t242514[] = {t_99598, rival_99599, dt_99600}; invoke(t242513, NM(282), SITE(154194), t242514, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147328
Value w17029(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_99965 = num(c.fn->held_()[0]); const Value inp_99963 = c.fn->held_()[1]; const Value t_99934 = c.fn->held_()[2]; const Value k_99964 = c.fn->held_()[3];   
if ((g_99965 >= 0.0)) {
(void)({ Value t243855 = get(t_99934, NM(2369), SITE(155508)); ({ const double t243854 = num(get(inp_99963, NM(515), SITE(155507))); put(t243855, Value(g_99965), Value(t243854)); t243854; }); });
} else {
(void)({ const double t243856 = num(get(inp_99963, NM(515), SITE(155509))); put(t_99934, k_99964, Value(t243856)); t243856; });
}
(void)({ const Value t243857 = self; invoke(t243857, NM(31), SITE(155510), nullptr, uint32_t(0)); });
return undefined;
}
// at12 147555
Value w17054(const Call& c) { (void)c;     Value a2_100035 = c[0]; Value k_100036 = c[1]; 
if (less(k_100036, Value(0.0), 2)) {
return element(a2_100035, 0.0);
}
double n3_100037 = (num(lengthOf(a2_100035, SITE(155758))) - 1.0);
if (less(k_100036, Value(n3_100037), 3)) {
return element(a2_100035, n3_100037);
}
double i_100038 = double(i32(num(k_100036)) | i32(0.0));
return ({ Value t244085 = element(a2_100035, i_100038); add(t244085, Value(({ double t244084 = ({ Value t244083 = element(a2_100035, (i_100038 + 1.0)); (num(t244083) - num(element(a2_100035, i_100038))); }); (t244084 * (num(k_100036) - i_100038)); }))); });
}
// love 147790
Value w17069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244195 = ({ Value t244194 = G.LOVE_4696; element(t244194, ({ const Value t244193[] = {get(self, NM(957), SITE(155878))}; call(G.bodyOf_91, undefined, t244193, uint32_t(1)); })); }); !t244195.none() ? t244195 : Value(0.5); });
}
// function 148327
Value w17107(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_100186 = c.fn->held_()[0];  Value k_100204 = c[0]; 
return ({ const Value t244968 = self; ({ const Value t244969[] = {k_100204, pri_100186}; invoke(t244968, NM(1622), SITE(156556), t244969, uint32_t(2)); }); });
}
// function 148798
Value w17215(const Call& c) { Globals& G = *now_; (void)c;     Value e_100445 = c[0]; 
return Value(({ double t246011 = ({ double t246009 = ({ Value t246006 = ({ Value t246003 = ({ const Value t245999[] = {e_100445, TX(1956)}; call(G.at13_4714, undefined, t245999, uint32_t(2)); }); add(t246003, Value(({ Value t246002 = ({ const Value t246000[] = {e_100445, TX(1954)}; call(G.at13_4714, undefined, t246000, uint32_t(2)); }); (num(t246002) * (truthy(({ const Value t246001 = get(e_100445, NM(1644), SITE(157434)); truthy(t246001) ? t246001 : get(e_100445, NM(1351), SITE(157435)); })) ? 1.0 : 0.3)); }))); }); (num(t246006) * num(({ Value t246005 = ({ Value t246004 = get(e_100445, NM(341), SITE(157436)); add(t246004, Value((0.7 * num(get(e_100445, NM(3740), SITE(157437)))))); }); add(t246005, Value((truthy(get(e_100445, NM(1351), SITE(157439))) ? (0.3 * num(get(e_100445, NM(278), SITE(157438)))) : 0.0))); }))); }); (t246009 * num(({ const Value t246007 = e_100445; ({ const Value t246008[] = {Value(25.0), Value(190.0)}; invoke(t246007, NM(411), SITE(157440), t246008, uint32_t(2)); }); }))); }); (t246011 * num(({ const Value t246010[] = {get(e_100445, NM(129), SITE(157441)), Value(2.0), Value(8.0)}; call(G.up3_4712, undefined, t246010, uint32_t(3)); }))); }));
}
// function 148847
Value w17260(const Call& c) { Globals& G = *now_; (void)c;     Value e_100490 = c[0]; 
return Value(({ double t246300 = ({ double t246297 = ({ Value t246295 = ({ const Value t246293[] = {e_100490, TX(14138), TX(1950), TX(8066), TX(14139), TX(14143)}; call(G.at13_4714, undefined, t246293, uint32_t(6)); }); (num(t246295) * (truthy(({ const Value t246294 = get(e_100490, NM(1351), SITE(157574)); truthy(t246294) ? t246294 : Value(less(get(e_100490, NM(128), SITE(157575)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t246297 * num(({ Value t246296 = get(e_100490, NM(341), SITE(157576)); add(t246296, Value((0.9 * num(get(e_100490, NM(3740), SITE(157577)))))); }))); }); (t246300 * num((equal(get(e_100490, NM(393), SITE(157579)), TX(14139)) ? Value(1.0) : ({ const Value t246298 = e_100490; ({ const Value t246299[] = {Value(270.0), Value(95.0)}; invoke(t246298, NM(411), SITE(157578), t246299, uint32_t(2)); }); })))); }));
}
// function 148929
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value e_100566 = c[0]; 
return Value(({ Value t246888 = ({ const Value t246885[] = {e_100566, TX(14122), TX(14125), TX(2064)}; call(G.at13_4714, undefined, t246885, uint32_t(4)); }); (num(t246888) * num(({ Value t246887 = ({ Value t246886 = get(e_100566, NM(341), SITE(157835)); add(t246886, Value((0.5 * num(get(e_100566, NM(3740), SITE(157836)))))); }); add(t246887, Value((0.5 * num(get(e_100566, NM(3739), SITE(157837)))))); }))); }));
}
// function 148946
Value w17351(const Call& c) { Globals& G = *now_; (void)c;     Value e_100581 = c[0]; 
return Value(({ double t246957 = ({ Value t246956 = ({ const Value t246953[] = {e_100581}; call(G.wet4_4722, undefined, t246953, uint32_t(1)); }); (num(t246956) * num(({ const Value t246954 = e_100581; ({ const Value t246955[] = {TX(1902), TX(8310), TX(2089), TX(1849), TX(14133), TX(14121)}; invoke(t246954, NM(53), SITE(157882), t246955, uint32_t(6)); }); }))); }); (t246957 * double(less(get(e_100581, NM(129), SITE(157883)), Value(1.0), 1))); }));
}
// function 149000
Value w17393(const Call& c) { Globals& G = *now_; (void)c;     Value e_100626 = c[0]; 
return ({ const Value t247096 = ({ const Value t247095[] = {Value(18.0), Value(22.5)}; call(G.run6_4731, undefined, t247095, uint32_t(2)); }); ({ const Value t247097[] = {e_100626}; call(t247096, undefined, t247097, uint32_t(1)); }); });
}
// function 149060
Value w17408(const Call& c) { (void)c;     Value e_100646 = c[0]; 
return Value((({ double t247215 = ({ Value t247212 = ({ const Value t247208 = e_100646; ({ const Value t247209[] = {TX(228), TX(1849), TX(1902)}; invoke(t247208, NM(53), SITE(157993), t247209, uint32_t(3)); }); }); (num(t247212) * num(({ const Value t247210 = e_100646; ({ const Value t247211[] = {Value(8.0), Value(18.0)}; invoke(t247210, NM(394), SITE(157994), t247211, uint32_t(2)); }); }))); }); (t247215 * num(({ const Value t247213 = e_100646; ({ const Value t247214[] = {Value(50.0), Value(270.0)}; invoke(t247213, NM(411), SITE(157995), t247214, uint32_t(2)); }); }))); }) * 0.45));
}
// function 149093
Value w17440(const Call& c) { (void)c;     Value e_100678 = c[0]; 
return Value((({ Value t247460 = ({ Value t247457 = ({ const Value t247453 = e_100678; ({ const Value t247454[] = {TX(1879), TX(212), TX(1811), TX(14127)}; invoke(t247453, NM(53), SITE(158124), t247454, uint32_t(4)); }); }); add(t247457, Value((0.3 * num(({ const Value t247455 = e_100678; ({ const Value t247456[] = {TX(2089)}; invoke(t247455, NM(53), SITE(158125), t247456, uint32_t(1)); }); }))))); }); (num(t247460) * num(({ const Value t247458 = e_100678; ({ const Value t247459[] = {Value(12.0), Value(22.0)}; invoke(t247458, NM(394), SITE(158126), t247459, uint32_t(2)); }); }))); }) * 0.5));
}
// function 149119
Value w17464(const Call& c) { (void)c;     Value e_100702 = c[0]; 
return Value((({ double t247605 = ({ double t247603 = (num(({ const Value t247599 = e_100702; ({ const Value t247600[] = {TX(1811)}; invoke(t247599, NM(53), SITE(158207), t247600, uint32_t(1)); }); })) * 1.3); (t247603 + (0.3 * num(({ const Value t247601 = e_100702; ({ const Value t247602[] = {TX(1950), TX(92)}; invoke(t247601, NM(53), SITE(158208), t247602, uint32_t(2)); }); })))); }); (t247605 * num(({ Value t247604 = get(e_100702, NM(278), SITE(158209)); add(t247604, get(e_100702, NM(3740), SITE(158210))); }))); }) * 0.7));
}
// function 149174
Value w17514(const Call& c) { Globals& G = *now_; (void)c;     Value e_100752 = c[0]; 
return Value(({ double t247949 = ({ double t247947 = ({ double t247944 = ({ Value t247939 = ({ const Value t247935 = e_100752; ({ const Value t247936[] = {Value(125.0), Value(200.0)}; invoke(t247935, NM(411), SITE(158400), t247936, uint32_t(2)); }); }); (num(t247939) * (0.4 + (0.6 * num(({ const Value t247937 = e_100752; ({ const Value t247938[] = {Value(43.0)}; invoke(t247937, NM(70), SITE(158401), t247938, uint32_t(1)); }); }))))); }); (t247944 * num(({ Value t247943 = ({ Value t247940 = get(e_100752, NM(3740), SITE(158402)); add(t247940, get(e_100752, NM(341), SITE(158403))); }); add(t247943, Value((0.3 * num(({ const Value t247941 = e_100752; ({ const Value t247942[] = {Value(20.0), Value(40.0)}; invoke(t247941, NM(394), SITE(158404), t247942, uint32_t(2)); }); }))))); }))); }); (t247947 * num(({ const Value t247945 = e_100752; ({ const Value t247946[] = {TX(228), TX(14125), TX(14121)}; invoke(t247945, NM(53), SITE(158405), t247946, uint32_t(3)); }); }))); }); (t247949 * num(({ const Value t247948[] = {get(e_100752, NM(129), SITE(158406)), Value(10.0), Value(15.0)}; call(G.up4_4734, undefined, t247948, uint32_t(3)); }))); }));
}
// function 149181
Value w17539(const Call& c) { (void)c;     Value e_100777 = c[0]; 
return Value((equal(get(e_100777, NM(435), SITE(158505)), TX(1464)) ? 0.8 : (equal(get(e_100777, NM(435), SITE(158504)), TX(2149)) ? 0.6 : (equal(get(e_100777, NM(435), SITE(158503)), TX(178)) ? 0.5 : 0.0))));
}
// set 151026
Value w17739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251110 = c[0]; if (t251110.undef()) t251110 = Value(object()); const Value t251111 = t251110; needObject(t251111); Value level2_101601 = get(t251111, NM(438), SITE(161346)); Value volume_101602 = get(t251111, NM(2385), SITE(161347)); Value mic_101603 = get(t251111, NM(755), SITE(161348)); 
if (!looseEqual(level2_101601, null)) {
(void)({ const Value t251113 = ({ const Value t251112[] = {Value(num(level2_101601)), Value(0.0), Value(1.6)}; call(G.lim6_4768, undefined, t251112, uint32_t(3)); }); set(self, NM(438), t251113, SITE(161349)); t251113; });
}
if (!looseEqual(volume_101602, null)) {
(void)({ const Value t251115 = ({ const Value t251114[] = {Value(num(volume_101602)), Value(0.0), Value(1.6)}; call(G.lim6_4768, undefined, t251114, uint32_t(3)); }); set(self, NM(2385), t251115, SITE(161350)); t251115; });
}
if (!looseEqual(mic_101603, null)) {
(void)({ const Value t251117 = ({ const Value t251116[] = {Value(double(i32(num(mic_101603)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4768, undefined, t251116, uint32_t(3)); }); set(self, NM(755), t251117, SITE(161351)); t251117; });
}
(void)({ const Value t251118 = self; invoke(t251118, NM(380), SITE(161352), nullptr, uint32_t(0)); });
return undefined;
}
// function 151583
Value w17866(const Call& c) { (void)c;     Value l_101956 = c[0]; 
return ({ const Value t252146 = l_101956; ({ const Value t252147[] = {Value(function(w17867, "", 1, {}, 2))}; invoke(t252146, NM(16), SITE(162174), t252147, uint32_t(1)); }); });
}
// function 151858
Value w17889(const Call& c) { (void)c;     Value a2_102031 = c[0]; 
return listed({a2_102031, get(a2_102031, NM(7), SITE(162539))});
}
// PX 153040
Value f17983(Value X_102573, Value z_102574, Value b_102533, Value at15_102538, Value own9_102550, double f3_102547, double dz_102548) { 
return ({ Value t254196 = ({ Value t254194 = get(b_102533, NM(7), SITE(163962)); add(t254194, Value((num(get(b_102533, NM(4), SITE(163963))) * num(at15_102538)))); }); add(t254196, Value(({ double t254195 = ((num(X_102573) - num(own9_102550)) * f3_102547); (t254195 / num(add(z_102574, Value(dz_102548)))); }))); });
}
Value w17983(const Call& c) { (void)c; const Value b_102533 = c.fn->held_()[0]; const Value at15_102538 = c.fn->held_()[1]; const Value own9_102550 = c.fn->held_()[2]; const double f3_102547 = num(c.fn->held_()[3]); const double dz_102548 = num(c.fn->held_()[4]); return Value(f17983(c[0], c[1], b_102533, at15_102538, own9_102550, f3_102547, dz_102548)); }
// step 154720
Value w18162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103468 = c[0]; Value dt_103469 = c[1]; 
(void)({ const Value t256494 = self; invoke(t256494, NM(597), SITE(166187), nullptr, uint32_t(0)); });
if (truthy(({ const Value t256498 = ({ const bool t256495 = !truthy(get(self, NM(1750), SITE(166188))); !t256495 ? Value(t256495) : get(self, NM(1500), SITE(166189)); }); !truthy(t256498) ? t256498 : Value(!truthy(({ const Value t256496 = get(self, NM(1500), SITE(166190)); ({ const Value t256497[] = {dt_103469}; invoke(t256496, NM(476), SITE(166191), t256497, uint32_t(1)); }); }))); }))) {
(void)({ const Value t256499 = self; invoke(t256499, NM(2430), SITE(166192), nullptr, uint32_t(0)); });
}
(void)({ const Value t256500 = self; invoke(t256500, NM(388), SITE(166193), nullptr, uint32_t(0)); });
if (truthy(({ const Value t256502 = get(self, NM(403), SITE(166194)); !truthy(t256502) ? t256502 : Value(({ Value t256501 = get(self, NM(2396), SITE(166195)); !equal(t256501, get(self, NM(49), SITE(166196))); })); }))) {
{
(void)({ const Value t256503 = get(self, NM(49), SITE(166197)); set(self, NM(2396), t256503, SITE(166198)); t256503; });
Value n3_103486 = get(self, NM(403), SITE(166199));
(void)({ const Value t256504[] = {({ const Value t256510 = ({ const Value t256509 = element(n3_103486, ({ Value t256506; t256506 = ({ const Value t256508 = get(({ Value t256507 = G.LANDS2_3382; element(t256507, get(get(self, NM(194), SITE(166200)), NM(78), SITE(166201))); }), NM(613), SITE(166202)); if (t256508.none()) goto L256505; get(t256508, NM(614), SITE(166203)); }); L256505: t256506; })); truthy(t256509) ? t256509 : element(n3_103486, get(self, NM(49), SITE(166204))); }); truthy(t256510) ? t256510 : get(n3_103486, NM(565), SITE(166205)); })}; call(G.useHorns_873, undefined, t256504, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2432), SITE(166206)), null)) {
(void)f1798();
}
Value q2_103470 = ({ const Value t256514 = ({ const Value t256511[] = {Value(({ Value t256513 = get(t_103468, NM(147), SITE(166207)); (num(t256513) - num(({ const Value t256512 = get(self, NM(2432), SITE(166208)); !t256512.none() ? t256512 : get(t_103468, NM(147), SITE(166209)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp27_4858, undefined, t256511, uint32_t(3)); }); truthy(t256514) ? t256514 : Value(0.0); });
(void)({ const Value t256517 = (truthy(({ const Value t256515 = global(NM(1073), SITE(166212)); ({ const Value t256516[] = {get(t_103468, NM(147), SITE(166213))}; invoke(t256515, NM(1248), SITE(166214), t256516, uint32_t(1)); }); })) ? get(t_103468, NM(147), SITE(166210)) : get(self, NM(2432), SITE(166211))); set(self, NM(2432), t256517, SITE(166215)); t256517; });
(void)({ const Value t256518 = self; const Value t256520 = get(t256518, NM(148), SITE(166216)); const Value t256521 = add(t256520, ({ const Value t256524 = ({ const Value t256523 = self; Value t256522 = get(t256523, NM(847), SITE(166217)); if (!truthy(t256522)) { t256522 = construct(G.Beat2_4840, nullptr, uint32_t(0)); set(t256523, NM(847), t256522, SITE(166218)); } t256522; }); ({ const Value t256525[] = {dt_103469, q2_103470}; invoke(t256524, NM(413), SITE(166219), t256525, uint32_t(2)); }); })); set(t256518, NM(148), t256521, SITE(166220)); t256521; });
Value a2_103471 = get(self, NM(1806), SITE(166221)); Value v_103472 = ({ const Value t256527 = ({ const Value t256526 = get(t_103468, NM(1428), SITE(166222)); !t256526.none() ? t256526 : Value((num(get(t_103468, NM(1891), SITE(166223))) / 3.6)); }); truthy(t256527) ? t256527 : Value(0.0); }); Value i_103473 = ({ const Value t256528 = get(self, NM(3602), SITE(166224)); invoke(t256528, NM(957), SITE(166225), nullptr, uint32_t(0)); });
(void)({ const Value t256529 = self; ({ const Value t256530[] = {v_103472, dt_103469}; invoke(t256529, NM(3400), SITE(166226), t256530, uint32_t(2)); }); });
(void)({ const Value t256531 = self; const Value t256533 = get(t256531, NM(1806), SITE(166227)); const Value t256534 = add(t256533, Value((num(v_103472) * num(q2_103470)))); set(t256531, NM(1806), t256534, SITE(166228)); t256534; });
(void)({ const Value t256535 = self; const Value t256537 = get(t256535, NM(2628), SITE(166229)); const Value t256538 = add(t256537, Value((std::fabs(num(v_103472)) * num(q2_103470)))); set(t256535, NM(2628), t256538, SITE(166230)); t256538; });
if (!equal(get(self, NM(344), SITE(166231)), i_103473)) {
{
(void)({ const Value t256539 = i_103473; set(self, NM(344), t256539, SITE(166232)); t256539; });
(void)({ const Value t256540 = ({ 0.0; undefined; }); set(self, NM(1421), t256540, SITE(166233)); t256540; });
(void)({ const Value t256541 = get(self, NM(2052), SITE(166234)); ({ const Value t256542[] = {i_103473, ({ Obj* t256543 = object(2); copyInto(t256543, ({ const Value t256544 = get(self, NM(3602), SITE(166235)); invoke(t256544, NM(2271), SITE(166236), nullptr, uint32_t(0)); })); t256543->put(NM(1459), null); Value{t256543}; })}; invoke(t256541, NM(2371), SITE(166237), t256542, uint32_t(2)); }); });
}
}
{
Value T5_103487 = ({ const Value t256546 = get(self, NM(144), SITE(166238)); !truthy(t256546) ? t256546 : get(({ const Value t256545[] = {get(self, NM(144), SITE(166239))}; call(G.liveOf_1929, undefined, t256545, uint32_t(1)); }), NM(613), SITE(166240)); }); Value d_103488 = ({ const Value t256550 = ({ Value t256548; t256548 = ({ const Value t256549 = get(self, NM(914), SITE(166241)); if (t256549.none()) goto L256547; get(t256549, NM(879), SITE(166242)); }); L256547: t256548; }); truthy(t256550) ? t256550 : Value(0.0); }); Value e_103489 = ({ const Value t256551[] = {Value(((num(d_103488) - 0.5) / 6.5))}; call(G.clamp27_4858, undefined, t256551, uint32_t(1)); });
(void)({ Value t256559 = get(self, NM(2052), SITE(166247)); ({ const double t256558 = (truthy(T5_103487) ? (({ double t256557 = G.OURS_233; (t256557 + ({ Value t256556 = ({ const Value t256552[] = {({ const Value t256553 = get(self, NM(144), SITE(166243)); ({ const Value t256554[] = {get(self, NM(1806), SITE(166244))}; invoke(t256553, NM(141), SITE(166245), t256554, uint32_t(1)); }); }), get(T5_103487, NM(951), SITE(166246))}; call(G.oursAt_241, undefined, t256552, uint32_t(2)); }); (num(t256556) * (1.0 - ({ double t256555 = (num(e_103489) * num(e_103489)); (t256555 * (3.0 - (2.0 * num(e_103489)))); }))); })); }) - num(d_103488)) : G.OURS_233); set(t256559, NM(133), Value(t256558), SITE(166248)); t256558; }); });
Value S37_103490 = get(self, NM(2052), SITE(166249));
(void)({ const double t256561 = ({ double t256560 = G.OURS_233; (t256560 - num(get(S37_103490, NM(133), SITE(166250)))); }); set(S37_103490, NM(109), Value(t256561), SITE(166251)); t256561; });
(void)({ const double t256562 = (num(lengthOf(element(G.ART_1499, i_103473), SITE(166252))) / 2.0); set(S37_103490, NM(360), Value(t256562), SITE(166253)); t256562; });
(void)({ const Value t256567 = (truthy(({ const Value t256566 = get(self, NM(1750), SITE(166258)); !truthy(t256566) ? t256566 : ({ Value t256564; t256564 = ({ const Value t256565 = get(self, NM(1500), SITE(166259)); if (t256565.none()) goto L256563; get(t256565, NM(1411), SITE(166260)); }); L256563: t256564; }); })) ? get(get(get(get(self, NM(1500), SITE(166254)), NM(1411), SITE(166255)), NM(1007), SITE(166256)), NM(380), SITE(166257)) : Value(0.0)); set(S37_103490, NM(380), t256567, SITE(166261)); t256567; });
(void)({ const Value t256570 = ({ const Value t256568 = self; ({ const Value t256569[] = {get(S37_103490, NM(109), SITE(166262))}; invoke(t256568, NM(3880), SITE(166263), t256569, uint32_t(1)); }); }); set(S37_103490, NM(1413), t256570, SITE(166264)); t256570; });
}
(void)({ const Value t256571 = get(self, NM(2052), SITE(166265)); ({ const Value t256572[] = {t_103468, dt_103469, get(self, NM(1806), SITE(166266))}; invoke(t256571, NM(413), SITE(166267), t256572, uint32_t(3)); }); });
(void)({ const Value t256573 = self; ({ const Value t256574[] = {t_103468, dt_103469, i_103473}; invoke(t256573, NM(3881), SITE(166268), t256574, uint32_t(3)); }); });
(void)({ const Value t256575 = self; const Value t256577 = get(t256575, NM(568), SITE(166269)); const Value t256578 = add(t256577, Value(((num(({ const Value t256579 = get(t_103468, NM(2607), SITE(166270)); truthy(t256579) ? t256579 : get(t_103468, NM(1891), SITE(166271)); })) / 3.6) * num(q2_103470)))); set(t256575, NM(568), t256578, SITE(166272)); t256578; });
Value rate_103474 = ({ Value t256580 = get(self, NM(144), SITE(166273)); Value t256581 = get(get(self, NM(194), SITE(166274)), NM(500), SITE(166275)); f1811(t256580, t256581, get(self, NM(127), SITE(166276))); });
(void)({ const Value t256583 = ({ const Value t256582[] = {get(self, NM(127), SITE(166277)), rate_103474, dt_103469}; call(G.clock2_773, undefined, t256582, uint32_t(3)); }); set(self, NM(127), t256583, SITE(166278)); t256583; });
(void)({ const Value t256584 = get(self, NM(2301), SITE(166279)); ({ const Value t256585[] = {dt_103469, made(SHAPE(2475), {get(self, NM(1806), SITE(166280)), v_103472, get(self, NM(127), SITE(166281)), rate_103474, get(get(self, NM(2052), SITE(166282)), NM(109), SITE(166283))})}; invoke(t256584, NM(413), SITE(166284), t256585, uint32_t(2)); }); });
Value tank3_103475 = ({ const Value t256586 = get(self, NM(3602), SITE(166285)); invoke(t256586, NM(536), SITE(166286), nullptr, uint32_t(0)); }); double left_103476 = (num(tank3_103475) - num(get(t_103468, NM(2434), SITE(166287)))); double space2_103477 = Jmax(0.0, Jmin(left_103476, ({ Value t256589 = ({ const Value t256587 = (less(get(self, NM(2165), SITE(166289)), Value(0.0), 1) ? get(self, NM(1373), SITE(166288)) : Value(left_103476)); set(self, NM(1373), t256587, SITE(166290)); t256587; }); (num(t256589) - num(({ const Value t256588 = get(self, NM(2165), SITE(166291)); truthy(t256588) ? t256588 : Value(0.0); }))); })));
if ((left_103476 > 0.6)) {
(void)({ const bool t256590 = false; set(self, NM(3882), Value(t256590), SITE(166292)); t256590; });
} else {
if (((space2_103477 < 0.05) || !less(get(self, NM(1197), SITE(166293)), Value(0.0), 1))) {
(void)({ const bool t256591 = true; set(self, NM(3882), Value(t256591), SITE(166294)); t256591; });
}
}
Value D10_103478 = get(self, NM(914), SITE(166295)); Value booked_103479 = get(D10_103478, NM(380), SITE(166296)); Value next3_103480 = get(D10_103478, NM(514), SITE(166297)); Value inside13_103481 = get(D10_103478, NM(447), SITE(166298)); Value pressed2_103482 = ({ const Value t256593 = ({ const Value t256592 = get(self, NM(535), SITE(166299)); truthy(t256592) ? t256592 : get(self, NM(2435), SITE(166300)); }); !truthy(t256593) ? t256593 : Value(!truthy(get(D10_103478, NM(1226), SITE(166301)))); }); Value f3_103483 = ({ const Value t256609 = ({ const Value t256594 = D10_103478; ({ const Value t256595[] = {made(SHAPE(2476), {Value((0.95 * ({ double t256600 = (1.0 - (0.32 * num(({ const Value t256596[] = {({ const Value t256597 = get(self, NM(3883), SITE(166302)); truthy(t256597) ? t256597 : Value(0.0); })}; call(G.clamp27_4858, undefined, t256596, uint32_t(1)); })))); (t256600 - (0.5 * num(({ const Value t256598[] = {({ const Value t256599 = get(self, NM(3884), SITE(166303)); truthy(t256599) ? t256599 : Value(0.0); })}; call(G.clamp27_4858, undefined, t256598, uint32_t(1)); })))); }))), get(self, NM(1806), SITE(166304)), v_103472, q2_103470, ({ const Value t256601 = get(self, NM(535), SITE(166305)); truthy(t256601) ? t256601 : get(self, NM(2435), SITE(166306)); }), ({ const Value t256602 = get(t_103468, NM(579), SITE(166307)); !t256602.none() ? t256602 : Value(1.0); }), Value((truthy(get(self, NM(3882), SITE(166308))) ? 0.0 : space2_103477)), tank3_103475, Value((truthy(({ Value t256604; t256604 = ({ const Value t256606 = get(({ const Value t256605 = get(self, NM(3602), SITE(166309)); invoke(t256605, NM(3885), SITE(166310), nullptr, uint32_t(0)); }), NM(2383), SITE(166311)); if (t256606.none()) goto L256603; get(t256606, NM(914), SITE(166312)); }); L256603: t256604; })) ? 1.0 : 0.0)), Value(less(get(t_103468, NM(2444), SITE(166313)), Value(30.0), 0)), lengthOf(element(G.ART_1499, i_103473), SITE(166314)), ({ const Value t256608 = get(({ const Value t256607[] = {get(self, NM(144), SITE(166315))}; call(G.liveOf_1929, undefined, t256607, uint32_t(1)); }), NM(1425), SITE(166316)); invoke(t256608, NM(1007), SITE(166317), nullptr, uint32_t(0)); })})}; invoke(t256594, NM(413), SITE(166318), t256595, uint32_t(1)); }); }); set(self, NM(457), t256609, SITE(166319)); t256609; });
(void)({ a2_103471; undefined; });
(void)({ const Value t256610 = tank3_103475; set(self, NM(536), t256610, SITE(166320)); t256610; });
(void)({ const double t256612 = (less(get(f3_103483, NM(539), SITE(166322)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t256611 = get(self, NM(1197), SITE(166321)); truthy(t256611) ? t256611 : Value(0.0); })) - num(dt_103469)))); set(self, NM(1197), Value(t256612), SITE(166323)); t256612; });
(void)({ const bool t256613 = false; set(self, NM(2435), Value(t256613), SITE(166324)); t256613; });
{
Value lit7_103491 = ({ const Value t256616 = ({ const Value t256615 = ({ const Value t256614 = get(self, NM(3886), SITE(166325)); !truthy(t256614) ? t256614 : Value((std::fabs(num(v_103472)) > 0.3)); }); !truthy(t256615) ? t256615 : Value(!less(get(t_103468, NM(1420), SITE(166326)), Value(0.0), 2)); }); !truthy(t256616) ? t256616 : Value((Jmod(num(get(self, NM(148), SITE(166327))), 0.76) < 0.38)); });
if (!equal(lit7_103491, Value(!!truthy(get(self, NM(3887), SITE(166328)))))) {
{
(void)({ const Value t256617 = lit7_103491; set(self, NM(3887), t256617, SITE(166329)); t256617; });
(void)({ const Value t256618 = get(self, NM(3602), SITE(166330)); ({ const Value t256619[] = {TX(2777), made(SHAPE(1094), {Value(122.0), Value((truthy(lit7_103491) ? 1.0 : 0.0))})}; invoke(t256618, NM(2374), SITE(166331), t256619, uint32_t(2)); }); });
}
}
}
{
Value g_103492 = ({ const Value t256620 = get(self, NM(3602), SITE(166332)); invoke(t256620, NM(3885), SITE(166333), nullptr, uint32_t(0)); }); Value lead_103493 = ({ const Value t256621[] = {D10_103478, get(({ const Value t256622[] = {get(self, NM(144), SITE(166334))}; call(G.liveOf_1929, undefined, t256622, uint32_t(1)); }), NM(613), SITE(166335)), v_103472}; call(G.keepRight_4819, undefined, t256621, uint32_t(3)); }); Value a__103494 = ({ const Value t256625 = ({ const Value t256624 = self; Value t256623 = get(t256624, NM(3888), SITE(166336)); if (!truthy(t256623)) { t256623 = construct(G.Aid_4835, nullptr, uint32_t(0)); set(t256624, NM(3888), t256623, SITE(166337)); } t256623; }); ({ const Value t256626[] = {(!truthy(get(self, NM(951), SITE(166354))) ? made(SHAPE(2477), {v_103472, q2_103470, D10_103478, lead_103493, Value(less(({ Value t256628; t256628 = ({ const Value t256629 = get(g_103492, NM(2383), SITE(166338)); if (t256629.none()) goto L256627; get(t256629, NM(104), SITE(166339)); }); L256627: t256628; }), Value(0.0), 1)), get(g_103492, NM(1927), SITE(166340)), get(g_103492, NM(564), SITE(166341)), get(get(g_103492, NM(2383), SITE(166342)), NM(107), SITE(166343)), Value(less(get(get(g_103492, NM(2383), SITE(166344)), NM(1740), SITE(166345)), Value(0.0), 1)), get(t_103468, NM(35), SITE(166346)), get(t_103468, NM(0), SITE(166347)), get(({ const Value t256630 = get(self, NM(3602), SITE(166348)); invoke(t256630, NM(2271), SITE(166349), nullptr, uint32_t(0)); }), NM(1925), SITE(166350)), get(t_103468, NM(1906), SITE(166351)), get(t_103468, NM(2443), SITE(166352)), get(t_103468, NM(2437), SITE(166353))}) : made(SHAPE(2478), {made(SHAPE(2479), {null})}))}; invoke(t256625, NM(413), SITE(166355), t256626, uint32_t(1)); }); });
Value a3_103495 = a__103494;
Value T5_103496 = get(({ const Value t256631[] = {get(self, NM(144), SITE(166356))}; call(G.liveOf_1929, undefined, t256631, uint32_t(1)); }), NM(613), SITE(166357));
(void)({ const bool t256632 = false; set(T5_103496, NM(2802), Value(t256632), SITE(166358)); t256632; });
if (((((!truthy(a3_103495) && equal(({ Value t256634; t256634 = ({ const Value t256635 = get(g_103492, NM(2383), SITE(166359)); if (t256635.none()) goto L256633; get(t256635, NM(104), SITE(166360)); }); L256633: t256634; }), Value(0.0))) && !truthy(get(self, NM(951), SITE(166361)))) && !truthy(get(D10_103478, NM(380), SITE(166362)))) && !truthy(get(D10_103478, NM(447), SITE(166363))))) {
{
Value e_103497 = ({ const Value t256638 = ({ const Value t256637 = self; Value t256636 = get(t256637, NM(3889), SITE(166364)); if (!truthy(t256636)) { t256636 = construct(G.Ease_4836, nullptr, uint32_t(0)); set(t256637, NM(3889), t256636, SITE(166365)); } t256636; }); ({ const Value t256639[] = {made(SHAPE(2480), {v_103472, q2_103470, (truthy(({ const bool t256642 = less(v_103472, Value(0.5), 1); t256642 ? Value(t256642) : get(get(self, NM(3889), SITE(166368)), NM(126), SITE(166369)); })) ? ({ const Value t256640 = T5_103496; ({ const Value t256641[] = {get(self, NM(1806), SITE(166366))}; invoke(t256640, NM(3890), SITE(166367), t256641, uint32_t(1)); }); }) : null), get(g_103492, NM(1927), SITE(166370)), get(g_103492, NM(564), SITE(166371)), get(t_103468, NM(2437), SITE(166372)), get(get(g_103492, NM(2383), SITE(166373)), NM(107), SITE(166374)), get(t_103468, NM(35), SITE(166375)), get(t_103468, NM(0), SITE(166376)), get(({ const Value t256643 = get(self, NM(3602), SITE(166377)); invoke(t256643, NM(2271), SITE(166378), nullptr, uint32_t(0)); }), NM(1925), SITE(166379)), get(t_103468, NM(1906), SITE(166380)), get(t_103468, NM(2443), SITE(166381))})}; invoke(t256638, NM(413), SITE(166382), t256639, uint32_t(1)); }); });
(void)({ const bool t256644 = !!truthy(e_103497); set(T5_103496, NM(2802), Value(t256644), SITE(166383)); t256644; });
(void)(a3_103495 = e_103497);
Value F6_103498 = ({ const Value t256646 = self; Value t256645 = get(t256646, NM(2471), SITE(166384)); if (!truthy(t256645)) { t256645 = construct(G.Follow_4839, nullptr, uint32_t(0)); set(t256646, NM(2471), t256645, SITE(166385)); } t256645; });
if (!truthy(a3_103495)) {
(void)(a3_103495 = ({ const Value t256647 = F6_103498; ({ const Value t256648[] = {made(SHAPE(2481), {v_103472, q2_103470, (truthy(({ const bool t256653 = less(v_103472, Value(0.5), 1); t256653 ? Value(t256653) : ({ const Value t256652 = get(F6_103498, NM(126), SITE(166390)); !truthy(t256652) ? t256652 : Value(less(get(F6_103498, NM(1403), SITE(166391)), Value(0.0), 1)); }); })) ? ({ const Value t256649[] = {(less(v_103472, Value(23.0), 0) ? ({ const Value t256650 = T5_103496; invoke(t256650, NM(953), SITE(166386), nullptr, uint32_t(0)); }) : null), ((less(get(t_103468, NM(2437), SITE(166388)), Value(0.0), 1) || less(get(F6_103498, NM(1403), SITE(166389)), Value(0.0), 1)) ? ({ const Value t256651 = T5_103496; invoke(t256651, NM(1044), SITE(166387), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4837, undefined, t256649, uint32_t(2)); }) : null), get(g_103492, NM(1927), SITE(166392)), get(g_103492, NM(564), SITE(166393)), get(t_103468, NM(2437), SITE(166394)), get(t_103468, NM(574), SITE(166395)), get(t_103468, NM(564), SITE(166396)), ({ Value t256655; t256655 = ({ const Value t256656 = get(self, NM(3602), SITE(166397)); const Value t256657 = get(t256656, NM(1668), SITE(166398)); if (t256657.none()) goto L256654; call(t256657, t256656, nullptr, uint32_t(0)); }); L256654: t256655; })})}; invoke(t256647, NM(413), SITE(166399), t256648, uint32_t(1)); }); }));
} else {
(void)({ const Value t256658 = F6_103498; invoke(t256658, NM(476), SITE(166400), nullptr, uint32_t(0)); });
}
(void)({ const Value t256659 = get(F6_103498, NM(1422), SITE(166401)); set(self, NM(3891), t256659, SITE(166402)); t256659; });
(void)({ const Value t256660 = get(F6_103498, NM(126), SITE(166403)); set(T5_103496, NM(2053), t256660, SITE(166404)); t256660; });
(void)({ const Value t256663 = ({ const Value t256662 = ({ const Value t256661 = get(t_103468, NM(2437), SITE(166405)); truthy(t256661) ? t256661 : get(F6_103498, NM(1403), SITE(166406)); }); truthy(t256662) ? t256662 : Value(0.0); }); set(T5_103496, NM(2827), t256663, SITE(166407)); t256663; });
}
} else {
{
(void)({ Value t256665; t256665 = ({ const Value t256666 = get(self, NM(2471), SITE(166408)); if (t256666.none()) goto L256664; invoke(t256666, NM(193), SITE(166409), nullptr, uint32_t(0)); }); L256664: t256665; });
(void)({ const double t256667 = 0.0; set(self, NM(3891), Value(t256667), SITE(166410)); t256667; });
(void)({ const bool t256668 = false; set(T5_103496, NM(2053), Value(t256668), SITE(166411)); t256668; });
(void)({ const Value t256670 = ({ const Value t256669 = get(t_103468, NM(2437), SITE(166412)); truthy(t256669) ? t256669 : Value(0.0); }); set(T5_103496, NM(2827), t256670, SITE(166413)); t256670; });
}
}
(void)({ const Value t256671 = a3_103495; set(self, NM(3892), t256671, SITE(166414)); t256671; });
(void)({ Value t256673; t256673 = ({ const Value t256674 = get(self, NM(3602), SITE(166415)); const Value t256675 = get(t256674, NM(3892), SITE(166416)); if (t256675.none()) goto L256672; ({ const Value t256676[] = {a3_103495}; call(t256675, t256674, t256676, uint32_t(1)); }); }); L256672: t256673; });
}
(void)({ const Value t256677 = self; ({ const Value t256678[] = {t_103468, v_103472, made(SHAPE(2482), {booked_103479, next3_103480, inside13_103481, pressed2_103482})}; invoke(t256677, NM(105), SITE(166417), t256678, uint32_t(3)); }); });
if (less(get(f3_103483, NM(539), SITE(166418)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2165), SITE(166419)), Value(0.0), 1)) {
(void)({ const Value t256679 = get(t_103468, NM(2434), SITE(166420)); set(self, NM(2806), t256679, SITE(166421)); t256679; });
}
(void)({ const Value t256680 = self; const Value t256682 = get(t256680, NM(2165), SITE(166422)); const Value t256683 = add(t256682, get(f3_103483, NM(539), SITE(166423))); set(t256680, NM(2165), t256683, SITE(166424)); t256683; });
(void)({ const Value t256686 = ({ Value t256685 = ({ const Value t256684 = get(self, NM(3895), SITE(166425)); truthy(t256684) ? t256684 : Value(0.0); }); add(t256685, get(f3_103483, NM(539), SITE(166426))); }); set(self, NM(3895), t256686, SITE(166427)); t256686; });
if (less(get(self, NM(3895), SITE(166428)), Value(0.15), 1)) {
{
(void)({ const Value t256687 = get(self, NM(3602), SITE(166429)); ({ const Value t256688[] = {TX(40), made(SHAPE(1110), {get(self, NM(3895), SITE(166430))})}; invoke(t256687, NM(2374), SITE(166431), t256688, uint32_t(2)); }); });
(void)({ const double t256689 = 0.0; set(self, NM(3895), Value(t256689), SITE(166432)); t256689; });
}
}
}
} else {
{
if (less(get(self, NM(3895), SITE(166433)), Value(0.0), 1)) {
{
(void)({ const Value t256690 = get(self, NM(3602), SITE(166434)); ({ const Value t256691[] = {TX(40), made(SHAPE(1110), {get(self, NM(3895), SITE(166435))})}; invoke(t256690, NM(2374), SITE(166436), t256691, uint32_t(2)); }); });
(void)({ const double t256692 = 0.0; set(self, NM(3895), Value(t256692), SITE(166437)); t256692; });
}
}
if (((std::fabs(num(v_103472)) > 1.0) || !truthy(({ const Value t256693 = regex(TX(14337), ""); ({ const Value t256694[] = {get(f3_103483, NM(538), SITE(166438))}; invoke(t256693, NM(225), SITE(166439), t256694, uint32_t(1)); }); })))) {
(void)({ const double t256695 = 0.0; set(self, NM(2165), Value(t256695), SITE(166440)); t256695; });
}
}
}
double see3_103484 = (less(v_103472, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_103483, NM(538), SITE(166441)), TX(41)) || equal(get(f3_103483, NM(538), SITE(166442)), TX(696))) || equal(get(f3_103483, NM(538), SITE(166443)), TX(697))) || equal(get(f3_103483, NM(538), SITE(166444)), TX(695))) ? 0.44 : 0.34));
(void)({ const Value t256696 = self; const Value t256698 = get(t256696, NM(53), SITE(166445)); const Value t256699 = add(t256698, Value(({ double t256700 = (see3_103484 - num(get(self, NM(53), SITE(166446)))); (t256700 * (1.0 - std::exp(((-num(dt_103469)) * 1.1)))); }))); set(t256696, NM(53), t256699, SITE(166447)); t256699; });
{
Value A3_103499 = element(G.ART_1499, i_103473); Value w_103500 = ({ const Value t256701 = get(get(self, NM(77), SITE(166448)), NM(4), SITE(166449)); truthy(t256701) ? t256701 : Value(440.0); });
(void)({ const Value t256702 = dt_103469; set(self, NM(3896), t256702, SITE(166450)); t256702; });
(void)({ const Value t256703 = get(self, NM(1362), SITE(166451)); ({ const Value t256704[] = {t_103468, dt_103469, made(SHAPE(2483), {get(self, NM(53), SITE(166452)), Value(Jmin(0.25, ((num(lengthOf(A3_103499, SITE(166453))) * 7.0) / num(w_103500)))), Value((Jmin(0.3, ((num(lengthOf(A3_103499, SITE(166454))) * 7.0) / num(w_103500))) + 0.04)), get(element(get(A3_103499, NM(610), SITE(166455)), 0.0), NM(152), SITE(166456)), get(self, NM(65), SITE(166457)), get(self, NM(308), SITE(166458)), ({ Value t256706; t256706 = ({ const Value t256707 = get(self, NM(2036), SITE(166459)); if (t256707.none()) goto L256705; get(t256707, NM(2277), SITE(166460)); }); L256705: t256706; })})}; invoke(t256703, NM(413), SITE(166461), t256704, uint32_t(3)); }); });
(void)({ Value t256713 = get(self, NM(2052), SITE(166464)); ({ const Value t256712 = ({ const Value t256711 = ({ Value t256709; t256709 = ({ const Value t256710 = get(self, NM(2036), SITE(166462)); if (t256710.none()) goto L256708; get(t256710, NM(669), SITE(166463)); }); L256708: t256709; }); truthy(t256711) ? t256711 : Value(0.0); }); set(t256713, NM(3556), t256712, SITE(166465)); t256712; }); });
}
Value live3_103485 = ({ const Value t256714[] = {get(self, NM(144), SITE(166466))}; call(G.liveOf_1929, undefined, t256714, uint32_t(1)); });
if (({ Value t256715 = get(get(live3_103485, NM(896), SITE(166467)), NM(2918), SITE(166468)); !equal(t256715, get(self, NM(3897), SITE(166469))); })) {
{
(void)({ Value t256719 = get(live3_103485, NM(896), SITE(166473)); ({ const Value t256718 = ({ const Value t256716 = get(get(self, NM(3602), SITE(166470)), NM(1543), SITE(166471)); ({ const Value t256717[] = {TX(14218), Value(object())}; invoke(t256716, NM(191), SITE(166472), t256717, uint32_t(2)); }); }); set(t256719, NM(1960), t256718, SITE(166474)); t256718; }); });
(void)({ Value t256723 = get(live3_103485, NM(896), SITE(166477)); ({ const Value t256722 = ({ const Value t256721 = self; Value t256720 = get(t256721, NM(3897), SITE(166475)); if (!truthy(t256720)) { t256720 = Value(function(w18163, "", 1, {self}, 2)); set(t256721, NM(3897), t256720, SITE(166476)); } t256720; }); set(t256723, NM(2918), t256722, SITE(166478)); t256722; }); });
}
}
(void)({ const Value t256724 = get(live3_103485, NM(896), SITE(166479)); set(self, NM(896), t256724, SITE(166480)); t256724; });
{
Value k_103502 = get(get(get(live3_103485, NM(613), SITE(166481)), NM(1006), SITE(166482)), NM(1752), SITE(166483));
if (truthy(({ const Value t256725 = k_103502; !truthy(t256725) ? t256725 : Value(!equal(k_103502, get(self, NM(3898), SITE(166484)))); }))) {
{
(void)({ const Value t256726 = k_103502; set(self, NM(3898), t256726, SITE(166485)); t256726; });
(void)({ const Value t256727 = get(self, NM(3602), SITE(166486)); ({ const Value t256728[] = {TX(2777), made(SHAPE(1094), {Value(117.0), Value(({ Value t256729 = get(k_103502, NM(109), SITE(166487)); (num(t256729) * (3.0 + (8.0 * num(get(k_103502, NM(1330), SITE(166488)))))); }))})}; invoke(t256727, NM(2374), SITE(166489), t256728, uint32_t(2)); }); });
(void)({ const Value t256730 = get(self, NM(1362), SITE(166490)); ({ const Value t256731[] = {Value((1.0 + (2.2 * num(get(k_103502, NM(1330), SITE(166491))))))}; invoke(t256730, NM(883), SITE(166492), t256731, uint32_t(1)); }); });
if (truthy(get(self, NM(2036), SITE(166493)))) {
(void)({ Value t256733 = get(self, NM(2036), SITE(166495)); ({ const Value t256732 = get(k_103502, NM(1330), SITE(166494)); set(t256733, NM(1752), t256732, SITE(166496)); t256732; }); });
}
}
}
}
for (Walk t256734(listed({get(get(live3_103485, NM(613), SITE(166497)), NM(1359), SITE(166498)), get(get(live3_103485, NM(510), SITE(166499)), NM(1359), SITE(166500)), get(live3_103485, NM(1359), SITE(166501))})); t256734.next();) { Value l_103503 = t256734.now();
while (truthy(lengthOf(l_103503, SITE(166502)))) {
(void)({ const Value t256735 = get(self, NM(1359), SITE(166503)); ({ const Value t256736[] = {({ const Value t256737 = l_103503; invoke(t256737, NM(257), SITE(166504), nullptr, uint32_t(0)); })}; invoke(t256735, NM(2), SITE(166505), t256736, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1359), SITE(166506)), SITE(166507)), Value(40.0), 1)) {
(void)({ const Value t256738 = get(self, NM(1359), SITE(166508)); invoke(t256738, NM(257), SITE(166509), nullptr, uint32_t(0)); });
}
(void)({ const Value t256739 = get(get(live3_103485, NM(613), SITE(166510)), NM(212), SITE(166511)); set(self, NM(212), t256739, SITE(166512)); t256739; });
if ((Jmod(({ const Value t256740 = self; const double t256742 = num(get(t256740, NM(140), SITE(166513))); const double t256743 = (t256742 + 1.0); set(t256740, NM(140), Value(t256743), SITE(166514)); t256742; }), 3.0) == 0.0)) {
{
Value c2_103504 = ({ const Value t256746 = ({ const Value t256744 = get(self, NM(144), SITE(166515)); ({ const Value t256745[] = {get(self, NM(1806), SITE(166516)), get(self, NM(127), SITE(166517))}; invoke(t256744, NM(413), SITE(166518), t256745, uint32_t(2)); }); }); set(self, NM(145), t256746, SITE(166519)); t256746; });
(void)({ const Value t256747 = get(self, NM(3602), SITE(166520)); ({ const Value t256748[] = {TX(2832), made(SHAPE(2484), {element(c2_103504, 0.0), element(c2_103504, 1.0), element(c2_103504, 2.0), element(c2_103504, 3.0), element(c2_103504, 4.0)})}; invoke(t256747, NM(2374), SITE(166521), t256748, uint32_t(2)); }); });
{
Value e_103505 = ({ Value t256749 = get(self, NM(144), SITE(166522)); f5097(t256749, get(self, NM(1806), SITE(166523))); }); Value o_103506 = ({ const Value t256751 = self; Value t256750 = get(t256751, NM(214), SITE(166524)); if (!truthy(t256750)) { t256750 = Value(array()); set(t256751, NM(214), t256750, SITE(166525)); } t256750; });
if (truthy(({ const bool t256754 = (Jmod(num(get(self, NM(140), SITE(166526))), 60.0) == 1.0); t256754 ? Value(t256754) : ({ const Value t256752 = e_103505; ({ const Value t256753[] = {Value(function(w18164, "", 2, {o_103506}, 2))}; invoke(t256752, NM(55), SITE(166527), t256753, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t256755 = e_103505; set(self, NM(214), t256755, SITE(166528)); t256755; });
(void)({ const Value t256756 = get(self, NM(3602), SITE(166529)); ({ const Value t256757[] = {TX(5057), made(SHAPE(1112), {element(e_103505, 0.0), element(e_103505, 1.0), element(e_103505, 2.0), element(e_103505, 3.0)})}; invoke(t256756, NM(2374), SITE(166530), t256757, uint32_t(2)); }); });
}
}
if (truthy(element(e_103505, 4.0))) {
(void)({ const Value t256758 = get(self, NM(3602), SITE(166531)); ({ const Value t256759[] = {TX(2777), made(SHAPE(1094), {Value(126.0), Value(({ Value t256763 = element(e_103505, 4.0); (num(t256763) - ({ Value t256762 = ({ double t256761 = ({ Value t256760 = get(self, NM(1806), SITE(166532)); Jmod(num(t256760), num(element(e_103505, 4.0))); }); add(Value(t256761), element(e_103505, 4.0)); }); Jmod(num(t256762), num(element(e_103505, 4.0))); })); }))})}; invoke(t256758, NM(2374), SITE(166533), t256759, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(140), SITE(166534))), 600.0) == 1.0)) {
(void)({ const Value t256764 = self; invoke(t256764, NM(1244), SITE(166535), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(140), SITE(166536))), 6.0) == 1.0)) {
(void)({ const Value t256765 = get(self, NM(2301), SITE(166537)); ({ const Value t256766[] = {Value(function(w18165, "", 2, {self}, 2)), made(SHAPE(2485), {Value((truthy(({ const Value t256767 = regex(TX(14338), ""); ({ const Value t256768[] = {get(f3_103483, NM(538), SITE(166538))}; invoke(t256767, NM(225), SITE(166539), t256768, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t256769 = get(self, NM(3602), SITE(166540)); invoke(t256769, NM(3885), SITE(166541), nullptr, uint32_t(0)); }), NM(438), SITE(166542)), Value(0.0)))})}; invoke(t256765, NM(2175), SITE(166543), t256766, uint32_t(2)); }); });
}
(void)({ const Value t256770 = self; invoke(t256770, NM(31), SITE(166544), nullptr, uint32_t(0)); });
return undefined;
}
// codes 156235
Value w18309(const Call& c) { (void)c;     Value s2_104215 = c[0]; 
return (truthy(s2_104215) ? ({ const Value t258644 = s2_104215; ({ const Value t258645[] = {TX(1)}; invoke(t258644, NM(20), SITE(168493), t258645, uint32_t(1)); }); }) : Value(array()));
}
// function 156338
Value w18333(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_104258 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_104260 = c[0]; Value i_104261 = c[1]; 
if (truthy(({ const Value t258850 = get(b_104260, NM(3894), SITE(168669)); truthy(t258850) ? t258850 : Value(({ Value t258849 = get(b_104260, NM(515), SITE(168670)); less(t258849, Value(G.ON2_4896), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(113), SITE(168671)), NM(121), SITE(168672)), i_104261))) {
(void)({ Value t258851 = hit2_104258->v; if (!truthy(t258851)) { t258851 = add(TX(613), i_104261); hit2_104258->v = t258851; } t258851; });
}
}
} else {
(void)({ const bool t258852 = false; put(get(get(self, NM(113), SITE(168673)), NM(121), SITE(168674)), i_104261, Value(t258852)); t258852; });
}
return undefined;
}
// then 157283
Value w18390(const Call& c) { (void)c;     Value x_104376 = c[0]; Value k_104377 = c[1]; 
return (equal(k_104377, TX(8895)) ? listed({listed({TX(2499), TX(14633), TX(13857)}), listed({TX(2499), TX(14634), TX(13857)}), listed({TX(2), TX(14635)})}) : listed({listed({TX(2), TX(14636)}), listed({TX(2499), TX(14637), TX(14638)}), listed({TX(2499), TX(14639), TX(14640)})}));
}
// tease 157488
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value x_104431 = c[0]; 
return glue({TX(14881), (truthy(({ const Value t259135[] = {x_104431}; call(G.signed_4917, undefined, t259135, uint32_t(1)); })) ? TX(14882) : TX(2))});
}
// none 157549
Value w18472(const Call& c) { (void)c;      
return TX(14996);
}
// lines 157558
Value w18475(const Call& c) { Globals& G = *now_; (void)c;     Value x_104453 = c[0]; 
return ({ Arr* t259149 = array(7); t259149->push(listed({TX(2499), TX(14620), TX(184)})); t259149->push(listed({TX(2), glue({TX(14998), ({ const Value t259150[] = {G.FOOT3_4913}; call(G.cap2_4915, undefined, t259150, uint32_t(1)); }), TX(2846)})})); t259149->push(listed({TX(2), TX(14999)})); t259149->push(listed({TX(2499), TX(14922), TX(14740)})); t259149->push(listed({TX(2499), TX(15000), TX(14740)})); spread(t259149, (equal(get(get(x_104453, NM(232), SITE(168985)), NM(1493), SITE(168986)), TX(14630)) ? listed({listed({TX(2499), TX(15001), TX(6452)})}) : listed({listed({TX(2499), TX(15002), TX(6452)})}))); t259149->push(listed({TX(2499), TX(15003), TX(6452)})); Value{t259149}; });
}
// tease 157743
Value w18537(const Call& c) { (void)c;      
return TX(15203);
}
// lines 157786
Value w18547(const Call& c) { (void)c;     Value x_104517 = c[0]; 
return listed({listed({TX(2497), TX(15236), TX(15237)}), listed({TX(2497), TX(15238), TX(15239)}), listed({TX(2), TX(15240)}), listed({TX(2), TX(15241)}), listed({TX(14587), TX(15242), TX(15243)}), listed({TX(15244), TX(15245), TX(15243)}), listed({TX(3366), TX(15246), TX(15247)}), listed({TX(1446), TX(15248)}), listed({TX(2), TX(15249)}), listed({TX(14756), TX(15250), TX(15251)}), listed({TX(14752), TX(15252), TX(4125)}), listed({TX(1446), TX(15253), TX(3020)}), listed({TX(2), TX(15254), TX(15255)}), listed({TX(1446), TX(15256)}), listed({TX(2498), TX(15257), TX(15258)}), listed({TX(2499), TX(15259), TX(3019)}), listed({TX(2499), TX(15260), TX(3019)}), listed({TX(2), TX(15261)}), listed({TX(1446), TX(15253), TX(15262)}), listed({TX(14587), TX(15263), TX(15264)})});
}
// ask 157808
Value w18548(const Call& c) { (void)c;     Value x_104518 = c[0]; 
return listed({TX(15265), listed({listed({TX(15266), TX(15267), TX(15268)}), listed({TX(3275), TX(15269), TX(15270)})})});
}
// act 157810
Value w18550(const Call& c) { (void)c;     Value x_104521 = c[0]; Value k_104522 = c[1]; Value D10_104523 = c[2]; 
(void)({ const Value t259202 = TX(3008); set(get(get(x_104521, NM(77), SITE(169056)), NM(2047), SITE(169057)), NM(75), t259202, SITE(169058)); t259202; });
(void)({ const double t259203 = 1.0; set(get(x_104521, NM(196), SITE(169059)), NM(2065), Value(t259203), SITE(169060)); t259203; });
(void)({ const Value t259204 = D10_104523; ({ const Value t259205[] = {get(x_104521, NM(77), SITE(169061))}; invoke(t259204, NM(2561), SITE(169062), t259205, uint32_t(1)); }); });
return undefined;
}
// function 158096
Value w18637(const Call& c) { Globals& G = *now_; (void)c;     Value x_104609 = c[0]; 
return ({ const Value t259279 = ({ const Value t259277[] = {x_104609}; call(G.open8_4930, undefined, t259277, uint32_t(1)); }); truthy(t259279) ? t259279 : ({ const Value t259278[] = {x_104609}; call(G.night9_4931, undefined, t259278, uint32_t(1)); }); });
}
// useNames 158437
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104673 = c[0]; 
(void)(G.given_4959 = f3_104673);
return undefined;
}
// he 158554
Value w18695(const Call& c) { (void)c;     Value r_104713 = c[0]; 
return (equal(get(r_104713, NM(3964), SITE(169316)), TX(1400)) ? TX(15544) : TX(15545));
}
// odoCurve 158639
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value i_104740 = c[0]; Value km_104741 = c[1]; 
Value c2_104742 = element(G.CARS4_4952, i_104740); double f3_104743 = (less(get(c2_104742, NM(411), SITE(169353)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_104743 + ((1.0 - f3_104743) * std::exp(({ double t259460 = (-num(km_104741)); (t259460 / num(({ const Value t259459 = ({ Value t259458 = made(SHAPE(2522), {Value(900000.0), Value(40000.0)}); element(t259458, get(c2_104742, NM(56), SITE(169354))); }); truthy(t259459) ? t259459 : Value(100000.0); }))); })))));
}
// function 159279
Value w18874(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104984 = c.fn->held_()[0];  Value c2_104985 = c[0]; 
return ({ const Value t259919[] = {s2_104984, c2_104985}; call(G.fit_5120, undefined, t259919, uint32_t(2)); });
}
// function 160215
Value w19022(const Call& c) { (void)c;     Value x_105321 = c[0]; 
return element(x_105321, 1.0);
}
// net3 160218
Value w19025(const Call& c) { (void)c;     Value v_105325 = c[0]; 
return (less(v_105325, Value(0.0), 0) ? made(SHAPE(2542), {Value((-num(v_105325))), Value(true)}) : made(SHAPE(2543), {v_105325}));
}
// function 161513
Value w19197(const Call& c) { (void)c;   const Value c2_105669 = c.fn->held_()[0]; const Value now4_105670 = c.fn->held_()[1]; const Value s2_105667 = c.fn->held_()[2];  Value p_105674 = c[0]; Value n3_105675 = c[1]; 
return f19196(n3_105675, get(p_105674, NM(140), SITE(172068)), c2_105669, now4_105670, s2_105667);
}
// pass 161697
Value w19268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105813 = c[0]; Value res_105814 = c[1]; 
(void)({ const bool t263042 = true; set(r_105813, NM(2396), Value(t263042), SITE(172573)); t263042; });
(void)({ const Value t263045 = ({ const Value t263043 = r_105813; ({ const Value t263044[] = {res_105814}; invoke(t263043, NM(885), SITE(172574), t263044, uint32_t(1)); }); }); set(r_105813, NM(1244), t263045, SITE(172575)); t263045; });
return undefined;
}
// Hall 162584
Value w19360(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5251;
}
// function 162750
Value w19379(const Call& c) { (void)c;   const Value tape2_106071 = c.fn->held_()[0];  Value p2_106101 = c[0]; 
return ({ const Value t263855 = p2_106101; ({ const Value t263856[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_106071, Value(0.0)}; invoke(t263855, NM(152), SITE(173535), t263856, uint32_t(6)); }); });
}
// function 163017
Value w19405(const Call& c) { (void)c;     Value c2_106178 = c[0]; 
return ({ const Value t264060 = c2_106178; ({ const Value t264061[] = {TX(3948), Value(function(w19406, "", 1, {c2_106178}, 2))}; invoke(t264060, NM(2272), SITE(173733), t264061, uint32_t(2)); }); });
}
// backs2 163097
Value w19421(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106214 = c[0]; Value b_106215 = c[1]; 
Value l_106216 = Value(array());
{ Value q2_106217 = a2_106214;
for (; less(add(q2_106217, Value(0.3)), b_106215, 2); (void)(q2_106217 = ({ Value t264124 = q2_106217; add(t264124, Value(G.TICK2_5259)); }))) {
(void)({ const Value t264126 = l_106216; ({ const Value t264127[] = {q2_106217}; invoke(t264126, NM(2), SITE(173810), t264127, uint32_t(1)); }); });
} }
return l_106216;
}
// under 163192
Value w19468(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5313;
}
// function 163490
Value w19498(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106337 = c[0]; 
return ({ const Value t264422[] = {p2_106337}; call(G.star2_5310, undefined, t264422, uint32_t(1)); });
}
// function 163986
Value w19549(const Call& c) { (void)c;   const double a2_106470 = num(c.fn->held_()[0]);  Value q2_106482 = c[0]; Value r_106483 = c[1]; 
return Value(({ double t264795 = std::sin(num(add(Value(a2_106470), r_106483))); (t264795 - std::sin(num(add(Value(a2_106470), q2_106482)))); }));
}
// function 165897
Value w19846(const Call& c) { (void)c;   const Value when2_107136 = c.fn->held_()[0];  Value q2_107138 = c[0]; 
return ({ const bool t266646 = !equal(({ Value t266642; t266642 = ({ const Value t266643 = get(q2_107138, NM(441), SITE(175630)); if (t266643.none()) goto L266641; get(t266643, NM(56), SITE(175631)); }); L266641: t266642; }), TX(1339)); !t266646 ? Value(t266646) : ({ const bool t266645 = !truthy(when2_107136); t266645 ? Value(t266645) : ({ const Value t266644[] = {q2_107138}; call(when2_107136, undefined, t266644, uint32_t(1)); }); }); });
}
// function 166432
Value w19926(const Call& c) { (void)c;     Value q2_107373 = c[0]; 
return ({ const Value t267330 = ({ const Value t267328 = ({ Arr* t267325 = array(1); spread(t267325, ({ const Value t267326 = Value(toStr(q2_107373)); ({ const Value t267327[] = {regex(TX(4597), "g")}; invoke(t267326, NM(2328), SITE(176022), t267327, uint32_t(1)); }); })); Value{t267325}; }); ({ const Value t267329[] = {Value(function(w19927, "", 1, {}, 2))}; invoke(t267328, NM(16), SITE(176023), t267329, uint32_t(1)); }); }); ({ const Value t267331[] = {Value(function(w19928, "", 1, {}, 2))}; invoke(t267330, NM(52), SITE(176024), t267331, uint32_t(1)); }); });
}
// function 167972
Value w20035(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107633 = c[0]; 
const Value t267716 = c2_107633; needObject(t267716); Value P15_107634 = get(t267716, NM(663), SITE(176263)); double way3_107635 = Jmod(num(get(c2_107633, NM(140), SITE(176264))), 3.0); Value w_107636 = ({ const Value t267717[] = {TX(2929), get(P15_107634, NM(465), SITE(176265))}; construct(G.Way2_5266, t267717, uint32_t(2)); });
(void)({ const Value t267720 = ({ const Value t267718 = w_107636; ({ const Value t267719[] = {Value(1.0)}; invoke(t267718, NM(674), SITE(176266), t267719, uint32_t(1)); }); }); ({ const Value t267721[] = {TX(1044), Value(2.2)}; invoke(t267720, NM(949), SITE(176267), t267721, uint32_t(2)); }); });
Value t1_107637 = get(w_107636, NM(147), SITE(176268));
(void)({ const Value t267724 = ({ const Value t267722 = w_107636; ({ const Value t267723[] = {Value((-1.0))}; invoke(t267722, NM(674), SITE(176269), t267723, uint32_t(1)); }); }); ({ const Value t267725[] = {TX(807), Value(1.6)}; invoke(t267724, NM(949), SITE(176270), t267725, uint32_t(2)); }); });
(void)({ const Value t267726 = w_107636; ({ const Value t267727[] = {TX(511), Value(1.6)}; invoke(t267726, NM(949), SITE(176271), t267727, uint32_t(2)); }); });
if ((way3_107635 == 0.0)) {
{
(void)({ const Value t267730 = ({ const Value t267728 = w_107636; ({ const Value t267729[] = {Value(1.0)}; invoke(t267728, NM(674), SITE(176272), t267729, uint32_t(1)); }); }); ({ const Value t267731[] = {TX(1044), Value(2.2)}; invoke(t267730, NM(949), SITE(176273), t267731, uint32_t(2)); }); });
}
} else {
if ((way3_107635 == 1.0)) {
{
(void)({ const Value t267736 = ({ const Value t267734 = ({ const Value t267732 = w_107636; ({ const Value t267733[] = {add(get(P15_107634, NM(152), SITE(176274)), Value(0.52))}; invoke(t267732, NM(945), SITE(176275), t267733, uint32_t(1)); }); }); ({ const Value t267735[] = {TX(202), Value(3.0)}; invoke(t267734, NM(949), SITE(176276), t267735, uint32_t(2)); }); }); ({ const Value t267737[] = {get(P15_107634, NM(465), SITE(176277))}; invoke(t267736, NM(945), SITE(176278), t267737, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t267742 = ({ const Value t267740 = ({ const Value t267738 = w_107636; ({ const Value t267739[] = {Value((num(get(P15_107634, NM(154), SITE(176279))) - 0.4))}; invoke(t267738, NM(945), SITE(176280), t267739, uint32_t(1)); }); }); ({ const Value t267741[] = {TX(4125), Value(1.4), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.3), Value(0.3)})})})}; invoke(t267740, NM(949), SITE(176281), t267741, uint32_t(3)); }); }); ({ const Value t267743[] = {get(P15_107634, NM(465), SITE(176282))}; invoke(t267742, NM(945), SITE(176283), t267743, uint32_t(1)); }); });
}
}
}
(void)({ const Value t267746 = ({ const Value t267744 = w_107636; ({ const Value t267745[] = {TX(861), Value(1.4)}; invoke(t267744, NM(949), SITE(176284), t267745, uint32_t(2)); }); }); invoke(t267746, NM(75), SITE(176285), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107636, NM(147), SITE(176286)), listed({listed({Value(0.3), TX(2929), TX(3947)}), listed({((way3_107635 == 0.0) ? add(t1_107637, Value(3.6)) : ((way3_107635 == 1.0) ? ({ Value t267748 = add(t1_107637, Value(4.0)); add(t267748, Value((({ Value t267747 = add(get(P15_107634, NM(152), SITE(176287)), Value(0.52)); (num(t267747) - num(get(P15_107634, NM(465), SITE(176288)))); }) / 1.15))); }) : ({ Value t267750 = add(t1_107637, Value(3.4)); add(t267750, Value((({ double t267749 = (num(get(P15_107634, NM(154), SITE(176289))) - 0.4); (t267749 - num(get(P15_107634, NM(465), SITE(176290)))); }) / 1.15))); }))), TX(2929), element(listed({TX(16874), TX(16875), TX(16876)}), way3_107635)})}), Value(array()), Value(function(w20036, "at", 1, {w_107636, Value(way3_107635), t1_107637, P15_107634, c2_107633}, 0))});
}
// function 167989
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107642 = c[0]; 
return ({ const Value t267763[] = {p2_107642, Value(0.14), TX(4120)}; call(G.spanner_1718, undefined, t267763, uint32_t(3)); });
}
// at 168041
Value w20057(const Call& c) { (void)c;   const Value h4_107691 = c.fn->held_()[0]; const Value w_107690 = c.fn->held_()[1];  Value q2_107693 = c[0]; 
return made(SHAPE(2651), {({ const Value t267876 = h4_107691; ({ const Value t267877[] = {q2_107693}; invoke(t267876, NM(53), SITE(176390), t267877, uint32_t(1)); }); }), listed({({ const Value t267878 = w_107690; ({ const Value t267879[] = {q2_107693}; invoke(t267878, NM(53), SITE(176391), t267879, uint32_t(1)); }); })})});
}
// function 168157
Value w20089(const Call& c) { (void)c;   const Value m3_107793 = c.fn->held_()[0]; const Value r_107783 = c.fn->held_()[1]; const Value G17_107782 = c.fn->held_()[2]; const Value c2_107780 = c.fn->held_()[3];  Value p_107795 = c[0]; 
Value x_107796 = ({ Value t268135 = get(m3_107793, NM(7), SITE(176609)); add(t268135, Value(({ Value t268134 = ({ const Value t268133 = get(m3_107793, NM(139), SITE(176610)); truthy(t268133) ? t268133 : Value(1.0); }); (num(t268134) * num(add(r_107783, Value(0.24)))); }))); });
(void)({ const Value t268136 = p_107795; ({ const Value t268137[] = {x_107796, Value(0.0), Value(function(w20090, "", 1, {}, 2))}; invoke(t268136, NM(447), SITE(176611), t268137, uint32_t(3)); }); });
(void)({ const Value t268138 = p_107795; ({ const Value t268139[] = {x_107796, r_107783, Value(function(w20091, "", 1, {G17_107782, x_107796, r_107783, c2_107780}, 2))}; invoke(t268138, NM(447), SITE(176612), t268139, uint32_t(3)); }); });
return undefined;
}
// function 168749
Value w20190(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(177184)), NM(979), SITE(177185)))) {
(void)({ const Value t268811 = self; invoke(t268811, NM(4055), SITE(177186), nullptr, uint32_t(0)); });
}
return undefined;
}
// skip 169153
Value w20244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_108199 = get(self, NM(351), SITE(177769));
if (!truthy(r_108199)) {
return Value(false);
}
(void)({ const Value t269403 = null; set(self, NM(2102), t269403, SITE(177770)); t269403; });
(void)({ Value t269405; t269405 = ({ const Value t269406 = get(self, NM(2253), SITE(177771)); const Value t269407 = get(t269406, NM(2166), SITE(177772)); if (t269407.none()) goto L269404; call(t269407, t269406, nullptr, uint32_t(0)); }); L269404: t269405; });
(void)({ const double t269408 = 1.0; set(r_108199, NM(4060), Value(t269408), SITE(177773)); t269408; });
(void)({ const Value t269409 = self; ({ const Value t269410[] = {Value(true)}; invoke(t269409, NM(521), SITE(177774), t269410, uint32_t(1)); }); });
(void)({ Value t269412; t269412 = ({ const Value t269413 = get(self, NM(2253), SITE(177775)); const Value t269414 = get(t269413, NM(2465), SITE(177776)); if (t269414.none()) goto L269411; ({ const Value t269415[] = {Value(array())}; call(t269414, t269413, t269415, uint32_t(1)); }); }); L269411: t269412; });
return Value(true);
}
// layout 169365
Value w20284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_108281 = c[0]; Value h4_108282 = c[1]; 
if (truthy(({ const Value t269828 = ({ const Value t269827 = get(self, NM(463), SITE(178186)); !truthy(t269827) ? t269827 : Value(equal(get(self, NM(857), SITE(178187)), w_108281)); }); !truthy(t269828) ? t269828 : Value(equal(get(self, NM(4067), SITE(178188)), h4_108282)); }))) {
return undefined;
}
(void)({ const Value t269829 = w_108281; set(self, NM(857), t269829, SITE(178189)); t269829; });
(void)({ const Value t269830 = h4_108282; set(self, NM(4067), t269830, SITE(178190)); t269830; });
(void)({ const Value t269831 = Value(object()); set(self, NM(3920), t269831, SITE(178191)); t269831; });
(void)({ const Value t269832 = global(NM(50), SITE(178192)); ({ const Value t269833[] = {get(self, NM(1366), SITE(178193)), made(SHAPE(560), {w_108281, h4_108282})}; invoke(t269832, NM(443), SITE(178194), t269833, uint32_t(2)); }); });
if (equal(get(get(self, NM(1366), SITE(178195)), NM(133), SITE(178196)), Value(1.0))) {
(void)({ const Value t269834 = global(NM(50), SITE(178197)); ({ const Value t269835[] = {get(self, NM(1366), SITE(178198)), made(SHAPE(88), {Value((num(w_108281) / 2.0)), Value((num(h4_108282) / 2.0))})}; invoke(t269834, NM(443), SITE(178199), t269835, uint32_t(2)); }); });
}
Value i_108283 = get(get(self, NM(581), SITE(178200)), NM(135), SITE(178201)); Value A3_108284 = element(G.ART_1499, i_108283);
if (equal(get(self, NM(435), SITE(178202)), TX(2931))) {
{
(void)({ const Value t269836 = get(self, NM(1608), SITE(178203)); ({ const Value t269837[] = {i_108283, ({ const Value t269838 = get(get(self, NM(581), SITE(178204)), NM(3493), SITE(178205)); truthy(t269838) ? t269838 : Value(object()); }), w_108281, h4_108282}; invoke(t269836, NM(466), SITE(178206), t269837, uint32_t(4)); }); });
(void)({ const Value t269839 = get(self, NM(1608), SITE(178207)); ({ const Value t269840[] = {({ const Value t269842 = self; Value t269841 = get(t269842, NM(365), SITE(178208)); if (!truthy(t269841)) { t269841 = ({ const Value t269845 = ({ const Value t269843 = global(NM(5), SITE(178210)); ({ const Value t269844[] = {TX(18)}; invoke(t269843, NM(39), SITE(178211), t269844, uint32_t(1)); }); }); ({ const Value t269846[] = {TX(19)}; invoke(t269845, NM(41), SITE(178212), t269846, uint32_t(1)); }); }); set(t269842, NM(365), t269841, SITE(178209)); } t269841; }), w_108281, h4_108282}; invoke(t269839, NM(435), SITE(178213), t269840, uint32_t(3)); }); });
Value v_108295 = get(get(self, NM(1608), SITE(178214)), NM(182), SITE(178215));
(void)({ const Value t269847 = made(SHAPE(2728), {get(v_108295, NM(108), SITE(178216)), get(v_108295, NM(8), SITE(178217)), get(v_108295, NM(158), SITE(178218)), w_108281, h4_108282, get(get(self, NM(1608), SITE(178219)), NM(113), SITE(178220)), get(get(self, NM(1608), SITE(178221)), NM(562), SITE(178222)), get(get(self, NM(1608), SITE(178223)), NM(1088), SITE(178224))}); set(self, NM(549), t269847, SITE(178225)); t269847; });
(void)({ const Value t269849 = ({ Value t269848 = get(self, NM(549), SITE(178226)); f5603(i_108283, t269848, get(self, NM(1608), SITE(178227))); }); set(self, NM(463), t269849, SITE(178228)); t269849; });
(void)({ Value t269851 = get(self, NM(463), SITE(178230)); ({ const Value t269850 = add(get(A3_108284, NM(561), SITE(178229)), Value(0.4)); set(t269851, NM(4045), t269850, SITE(178231)); t269850; }); });
(void)({ Value t269853 = get(self, NM(549), SITE(178233)); ({ const double t269852 = (num(get(v_108295, NM(158), SITE(178232))) * 0.1); set(t269853, NM(468), Value(t269852), SITE(178234)); t269852; }); });
return undefined;
}
}
Value R4_108285 = ({ const Value t269855 = ({ Value t269854 = G.PLACE5_5466; element(t269854, get(self, NM(435), SITE(178235))); }); truthy(t269855) ? t269855 : G.shoprudy_exports_5219; }); Value D10_108286 = ({ const Value t269856 = get(R4_108285, NM(4068), SITE(178236)); truthy(t269856) ? t269856 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5553)}); }); double c2_108287 = (num(({ Value t269857 = get(A3_108284, NM(563), SITE(178237)); add(t269857, get(A3_108284, NM(561), SITE(178238))); })) / 2.0); double half5_108288 = Jmax(1.95, (num(lengthOf(A3_108284, SITE(178239))) / 2.0)); Value need3_108289 = ({ Value t269858 = add(Value(((2.0 * half5_108288) + 0.42)), element(D10_108286, 0.0)); add(t269858, element(D10_108286, 1.0)); }); double k_108290 = ({ double t269859 = (num(w_108281) / num(need3_108289)); Jmin(t269859, (num(h4_108282) / num(element(D10_108286, 2.0)))); }); double y_108291 = Jround((num(h4_108282) - ({ double t269860 = (num(get(R4_108285, NM(4069), SITE(178240))) * k_108290); Jmin(t269860, (num(h4_108282) * 0.36)); }))); double wide4_108292 = ((num(w_108281) / k_108290) - num(need3_108289)); double l_108293 = (((c2_108287 - half5_108288) - 0.22) - num(element(D10_108286, 0.0))); double cx_108294 = (((Jmin(0.5, 0.36) * wide4_108292) * k_108290) - (l_108293 * k_108290));
(void)({ const Value t269861 = made(SHAPE(2729), {Value(function(w20285, "X", 1, {Value(cx_108294), Value(k_108290)}, 2)), Value(y_108291), Value(k_108290), w_108281, h4_108282, Value((y_108291 - (0.42 * k_108290))), Value((y_108291 - (0.42 * k_108290))), Value(cx_108294), Value((0.2 * k_108290))}); set(self, NM(549), t269861, SITE(178241)); t269861; });
(void)({ const Value t269864 = ({ const Value t269862 = R4_108285; ({ const Value t269863[] = {i_108283, Value(wide4_108292), get(self, NM(441), SITE(178242)), get(self, NM(581), SITE(178243))}; invoke(t269862, NM(463), SITE(178244), t269863, uint32_t(4)); }); }); set(self, NM(463), t269864, SITE(178245)); t269864; });
(void)({ const double t269865 = ((-cx_108294) / k_108290); set(get(self, NM(463), SITE(178246)), NM(12), Value(t269865), SITE(178247)); t269865; });
(void)({ Value t269867 = get(self, NM(463), SITE(178248)); ({ const double t269866 = ((num(w_108281) - cx_108294) / k_108290); set(t269867, NM(315), Value(t269866), SITE(178249)); t269866; }); });
(void)({ const Value t269869 = get(self, NM(463), SITE(178252)); Value t269868 = get(t269869, NM(465), SITE(178250)); if (t269868.none()) { t269868 = Value((num(get(get(self, NM(463), SITE(178253)), NM(198), SITE(178254))) - 0.34)); set(t269869, NM(465), t269868, SITE(178251)); } t269868; });
return undefined;
}
// function 169503
Value w20310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G17_108326 = c.fn->held_()[0]; const Value car3_108333 = c.fn->held_()[1];  Value p2_108387 = c[0]; 
Value q2_108388 = get(G17_108326, NM(562), SITE(178599));
if (equal(get(self, NM(435), SITE(178600)), TX(2243))) {
{
if ((!truthy(get(car3_108333, NM(1131), SITE(178601))) && !truthy(get(car3_108333, NM(252), SITE(178602))))) {
(void)({ const Value t270258 = p2_108387; ({ const Value t270259[] = {listed({listed({({ const Value t270260[] = {get(q2_108388, NM(7), SITE(178603)), get(get(G17_108326, NM(376), SITE(178604)), NM(7), SITE(178605)), Value(0.42)}; call(G.mix29_5549, undefined, t270260, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t270261[] = {get(q2_108388, NM(7), SITE(178606)), get(get(G17_108326, NM(376), SITE(178607)), NM(7), SITE(178608)), Value(0.37)}; call(G.mix29_5549, undefined, t270261, uint32_t(3)); }), Value(0.012)})}), TX(233), Value(0.02)}; invoke(t270258, NM(270), SITE(178609), t270259, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t270262(listed({Value((-1.0)), Value(1.0)})); t270262.next();) { Value d2_108389 = t270262.now();
(void)({ const Value t270263 = p2_108387; ({ const Value t270264[] = {listed({listed({get(q2_108388, NM(7), SITE(178610)), Value((num(get(q2_108388, NM(8), SITE(178611))) * 0.95))}), listed({Value((num(({ Value t270265 = get(q2_108388, NM(7), SITE(178612)); add(t270265, Value((num(d2_108389) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7062), Value(0.024)}; invoke(t270263, NM(270), SITE(178613), t270264, uint32_t(3)); }); });
}
(void)({ const Value t270266 = p2_108387; ({ const Value t270267[] = {listed({listed({Value((num(get(q2_108388, NM(7), SITE(178614))) - 0.22)), Value(0.015)}), listed({add(get(q2_108388, NM(7), SITE(178615)), Value(0.18)), Value(0.015)})}), TX(7062), Value(0.026)}; invoke(t270266, NM(270), SITE(178616), t270267, uint32_t(3)); }); });
return undefined;
}
// function 169708
Value w20347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t270531 = get(self, NM(377), SITE(178886)); ({ const Value t270530 = Value(object()); set(t270531, NM(3920), t270530, SITE(178887)); t270530; }); });
return undefined;
}
// back 169968
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value p_108634 = c[0]; Value P15_108635 = c[1]; Value t_108636 = c[2]; 
(void)({ const Value t270898[] = {p_108634, Value((num(get(P15_108635, NM(154), SITE(179253))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4605), TX(4606)}), Value(0.03)}; call(G.card2_5575, undefined, t270898, uint32_t(6)); });
(void)({ const Value t270899[] = {p_108634, Value((num(get(P15_108635, NM(154), SITE(179254))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4605), TX(4606)}), Value((-0.02))}; call(G.card2_5575, undefined, t270899, uint32_t(6)); });
return undefined;
}
// spot5 170210
Value w20444(const Call& c) { (void)c;     Value P15_108745 = c[0]; Value m3_108746 = c[1]; 
return Value(({ Value t271067 = add(get(P15_108745, NM(152), SITE(179381)), Value(0.3)); Jmin(num(t271067), (num(get(P15_108745, NM(315), SITE(179382))) - num(m3_108746))); }));
}
// engine 170546
Value w20491(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_108850 = c.fn->held_()[0];  Value on13_108851 = c[0]; 
(void)({ const Value t271421 = ({ const Value t271420 = get(self, NM(2199), SITE(179663)); truthy(t271420) ? t271420 : on13_108851; }); set(self, NM(2199), t271421, SITE(179664)); t271421; });
(void)({ Value t271423; t271423 = ({ const Value t271424 = get(self, NM(3602), SITE(179665)); const Value t271425 = get(t271424, NM(2032), SITE(179666)); if (t271425.none()) goto L271422; ({ const Value t271426[] = {(truthy(on13_108851) ? ({ const Value t271432 = ({ const Value t271431 = ({ Value t271428; t271428 = ({ const Value t271429 = q2_108850; const Value t271430 = get(t271429, NM(2339), SITE(179667)); if (t271430.none()) goto L271427; call(t271430, t271429, nullptr, uint32_t(0)); }); L271427: t271428; }); truthy(t271431) ? t271431 : get(get(self, NM(196), SITE(179668)), NM(2339), SITE(179669)); }); truthy(t271432) ? t271432 : null; }) : null)}; call(t271425, t271424, t271426, uint32_t(1)); }); }); L271422: t271423; });
return undefined;
}
// place 171715
Value w20644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109462 = c[0]; 
const Value t273051 = self; needObject(t273051); Value L3_109463 = get(t273051, NM(186), SITE(180788)); Value pd_109464 = get(t273051, NM(3867), SITE(180789)); Value q2_109465 = element(G.PLACES7_5672, id_109462); Value b_109466 = ({ const Value t273052 = q2_109465; ({ const Value t273053[] = {get(L3_109463, NM(182), SITE(180790)), get(self, NM(232), SITE(180791))}; invoke(t273052, NM(107), SITE(180792), t273053, uint32_t(2)); }); }); double z_109467 = (equal(id_109462, TX(3057)) ? 0.6 : 1.0); double k_109468 = (num(get(L3_109463, NM(4094), SITE(180793))) * num(pd_109464)); double hi_109469 = ({ double t273057 = G.HIGH9_5628; Jmin(t273057, ((({ double t273056 = ({ double t273055 = ({ Value t273054 = get(get(L3_109463, NM(2733), SITE(180794)), NM(197), SITE(180795)); (num(t273054) / num(get(L3_109463, NM(352), SITE(180796)))); }); Jmax(t273055, num((truthy(get(self, NM(468), SITE(180798))) ? Value(0.0) : get(L3_109463, NM(550), SITE(180797))))); }); (t273056 / num(get(L3_109463, NM(4094), SITE(180799)))); }) / z_109467) + 0.3)); }); double lo_109470 = ({ double t273058 = G.DEEP6_5629; Jmax(t273058, (((-num(get(L3_109463, NM(1707), SITE(180800)))) / z_109467) - 0.3)); }); Value c2_109471 = ({ const Value t273059 = self; ({ const Value t273060[] = {Value((({ Value t273061 = element(b_109466, 1.0); (num(t273061) - num(element(b_109466, 0.0))); }) * k_109468)), Value(((hi_109469 - lo_109470) * k_109468))}; invoke(t273059, NM(1523), SITE(180801), t273060, uint32_t(2)); }); }); Value x_109472 = ({ const Value t273062 = c2_109471; ({ const Value t273063[] = {TX(19)}; invoke(t273062, NM(41), SITE(180802), t273063, uint32_t(1)); }); }); Value p_109473 = ({ const Value t273064[] = {x_109472, Value(k_109468)}; construct(G.Pen5_5675, t273064, uint32_t(2)); });
(void)({ const Value t273065 = p_109473; ({ const Value t273066[] = {Value(((-num(element(b_109466, 0.0))) * k_109468)), Value((hi_109469 * k_109468)), Value(function(w20645, "", 1, {q2_109465, b_109466, self}, 2))}; invoke(t273065, NM(53), SITE(180803), t273066, uint32_t(3)); }); });
return made(SHAPE(2775), {c2_109471, b_109466, Value(hi_109469), Value(lo_109470)});
}
// function 172696
Value w20773(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_110059 = c[0]; 
return Value(({ Value t274529 = element(e2_110059, 0.0); less(t274529, get(self, NM(147), SITE(181955)), 2); }));
}
// function 172698
Value w20776(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_110056 = num(c.fn->held_()[0]); const double H6_110057 = num(c.fn->held_()[1]); const double r_110058 = num(c.fn->held_()[2]); const Value q2_110048 = c.fn->held_()[3]; const Value tip2_110055 = c.fn->held_()[4]; const Value arm3_110049 = c.fn->held_()[5];  Value p3_110062 = c[0]; 
(void)({ const Value t274534 = p3_110062; ({ const Value t274535[] = {Value(W9_110056), Value(0.0), Value(function(w20777, "", 1, {Value(W9_110056), Value(H6_110057), Value(r_110058), q2_110048, tip2_110055, arm3_110049, self}, 2)), Value((((-num(tip2_110055)) * M_PI) / 2.0))}; invoke(t274534, NM(447), SITE(181958), t274535, uint32_t(4)); }); });
return undefined;
}
// back 173829
Value w20931(const Call& c) { Globals& G = *now_; (void)c;     Value p_110672 = c[0]; 
return ({ const Value t276001[] = {p_110672, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5778, undefined, t276001, uint32_t(4)); });
}
// function 174016
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110756 = c[0]; 
(void)({ const Value t276237 = p2_110756; ({ const Value t276238[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t276237, NM(330), SITE(182798), t276238, uint32_t(3)); }); });
(void)({ const Value t276239[] = {p2_110756, Value(1.0)}; call(G.lying_1693, undefined, t276239, uint32_t(2)); });
return undefined;
}
// pier 175946
Value w21262(const Call& c) { (void)c;      
return made(SHAPE(1078), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(862), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18023), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18024), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w21263, "back", 3, {}, 2)), Value(function(w21264, "live", 3, {}, 2)), Value(function(w21265, "over", 2, {}, 2))});
}
// function 176366
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111847 = c[0]; 
(void)({ const Value t279232 = p2_111847; ({ const Value t279233[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17380), G.INK22_5805, Value(0.004)}; invoke(t279232, NM(231), SITE(184182), t279233, uint32_t(7)); }); });
(void)({ const Value t279234 = p2_111847; ({ const Value t279235[] = {TX(18130), TX(17380), G.INK22_5805, Value(0.004)}; invoke(t279234, NM(232), SITE(184183), t279235, uint32_t(4)); }); });
(void)({ const Value t279236 = p2_111847; ({ const Value t279237[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3765), Value(0.0)}; invoke(t279236, NM(152), SITE(184184), t279237, uint32_t(6)); }); });
return undefined;
}
// function 176411
Value w21349(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111877 = c[0]; 
(void)({ const Value t279319 = p3_111877; ({ const Value t279320[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5805, Value(0.026)}; invoke(t279319, NM(190), SITE(184224), t279320, uint32_t(7)); }); });
(void)({ const Value t279321 = p3_111877; ({ const Value t279322[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17799), Value(0.018)}; invoke(t279321, NM(190), SITE(184225), t279322, uint32_t(7)); }); });
(void)({ const Value t279323 = p3_111877; ({ const Value t279324[] = {TX(18146), TX(17799), G.INK22_5805, Value(0.003)}; invoke(t279323, NM(232), SITE(184226), t279324, uint32_t(4)); }); });
(void)({ const Value t279325 = p3_111877; ({ const Value t279326[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17799), Value(0.026)}; invoke(t279325, NM(270), SITE(184227), t279326, uint32_t(3)); }); });
(void)({ const Value t279327 = p3_111877; ({ const Value t279328[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18147), G.INK22_5805, Value(0.002)}; invoke(t279327, NM(231), SITE(184228), t279328, uint32_t(7)); }); });
(void)({ const Value t279329 = p3_111877; ({ const Value t279330[] = {Value(0.0), Value(0.17), Value(0.013), TX(18147)}; invoke(t279329, NM(137), SITE(184229), t279330, uint32_t(4)); }); });
return undefined;
}
// function 176469
Value w21362(const Call& c) { (void)c;   const double spin_111919 = num(c.fn->held_()[0]);  Value p2_111920 = c[0]; 
return ({ const Value t279418 = p2_111920; ({ const Value t279419[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2900), {Value(1.0), Value(1.0), Value(false), Value(spin_111919), Value(0.0)})}; invoke(t279418, NM(957), SITE(184266), t279419, uint32_t(5)); }); });
}
// function 176557
Value w21382(const Call& c) { Globals& G = *now_; (void)c;     Value p_111978 = c[0]; Value w_111979 = c[1]; Value h4_111980 = c[2]; 
(void)({ const Value t279540[] = {p_111978, Value((-0.1)), add(w_111979, Value(0.2)), add(h4_111980, Value(0.2)), TX(17829), Value(0.16)}; call(G.planks3_5781, undefined, t279540, uint32_t(6)); });
(void)({ const Value t279541 = p_111978; ({ const Value t279542[] = {Value(1.02), Value((num(h4_111980) * 0.4)), Value(0.9), Value((num(h4_111980) * 0.5)), ({ const Value t279543 = p_111978; ({ const Value t279544[] = {Value(0.0), Value((num(h4_111980) * 0.4)), Value(0.0), Value((num(h4_111980) * 0.9)), listed({Value(0.0), TX(17830)}), listed({Value(1.0), TX(17959)})}; invoke(t279543, NM(251), SITE(184333), t279544, uint32_t(6)); }); }), TX(17781), Value(0.0), Value(0.05)}; invoke(t279541, NM(152), SITE(184334), t279542, uint32_t(8)); }); });
{ double i_111981 = 0.0;
for (; (i_111981 < 6.0); (i_111981 = (i_111981 + 1.0))) {
(void)({ const Value t279546 = p_111978; ({ const Value t279547[] = {Value((1.1 + (i_111981 * 0.13))), Value(({ double t279549 = (num(h4_111980) * 0.56); (t279549 + (0.015 * num(({ const Value t279548[] = {Value(i_111981)}; call(G.sin11_5808, undefined, t279548, uint32_t(1)); })))); })), Value(0.011), TX(4160), Value(0.0)}; invoke(t279546, NM(137), SITE(184335), t279547, uint32_t(5)); }); });
} }
(void)({ const Value t279550 = p_111978; ({ const Value t279551[] = {Value((-0.1)), Value((-0.1)), add(w_111979, Value(0.2)), Value(((num(h4_111980) * 0.22) + 0.1)), ({ const Value t279552 = p_111978; ({ const Value t279553[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_111980) * 0.22)), listed({Value(0.0), TX(17368)}), listed({Value(1.0), TX(18176)})}; invoke(t279552, NM(251), SITE(184336), t279553, uint32_t(6)); }); }), G.INK22_5805, Value(0.0), Value(0.004)}; invoke(t279550, NM(152), SITE(184337), t279551, uint32_t(8)); }); });
return undefined;
}
// function 176733
Value w21417(const Call& c) { Globals& G = *now_; (void)c;     Value p_112091 = c[0]; Value w_112092 = c[1]; Value h4_112093 = c[2]; 
(void)({ const Value t279824[] = {p_112091, w_112092, h4_112093, TX(17959), TX(18213)}; call(G.night10_5769, undefined, t279824, uint32_t(5)); });
for (Walk t279825(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t279825.next();) { const Value t279826 = listOf(t279825.now()); Value a2_112094 = element(t279826, 0.0); Value b_112095 = element(t279826, 1.0); Value r_112096 = element(t279826, 2.0);
(void)({ const Value t279827 = p_112091; ({ const Value t279828[] = {a2_112094, Value((num(h4_112093) * num(b_112095))), r_112096, TX(18214), Value(0.0)}; invoke(t279827, NM(137), SITE(184468), t279828, uint32_t(5)); }); });
}
return undefined;
}
// function 176918
Value w21461(const Call& c) { Globals& G = *now_; (void)c;     Value p_112220 = c[0]; Value w_112221 = c[1]; Value h4_112222 = c[2]; 
(void)({ const Value t280093[] = {p_112220, w_112221, h4_112222, made(SHAPE(2918), {Value(0.4), Value(0.16), listed({TX(17898), TX(17899)})})}; call(G.FAR13_5856, undefined, t280093, uint32_t(4)); });
return undefined;
}
// live 176945
Value w21467(const Call& c) { Globals& G = *now_; (void)c;     Value p_112239 = c[0]; Value t_112240 = c[1]; Value q3_112241 = c[2]; 
Value y_112242 = get(q3_112241, NM(215), SITE(184614));
(void)({ Value t280141 = ({ const Value t280138[] = {q3_112241, Value(1.25)}; call(G.pit2_5852, undefined, t280138, uint32_t(2)); }); f6285(p_112239, TX(2821), 0.62, t280141, 1.25, made(SHAPE(2919), {t_112240, TX(4734), ({ const Value t280139 = q3_112241; ({ const Value t280140[] = {TX(2821), t_112240}; invoke(t280139, NM(2343), SITE(184615), t280140, uint32_t(2)); }); }), ((Jmod(num(t_112240), 6.0) < 3.4) ? TX(2770) : TX(2)), Value((-0.8)), (less(t_112240, Value(5.0), 1) ? TX(4694) : TX(2))})); });
{ double i_112243 = 0.0;
for (; (i_112243 < 14.0); (i_112243 = (i_112243 + 1.0))) {
{
double u_112244 = Jmod(num(({ double t280144 = (num(t_112240) * 0.04); add(Value(t280144), ({ const Value t280143[] = {Value(i_112243), Value(5.0)}; call(G.hash_228, undefined, t280143, uint32_t(2)); })); })), 1.0);
(void)({ const Value t280145 = p_112239; ({ const Value t280146[] = {Value(({ double t280150 = (0.5 + (0.9 * num(({ const Value t280147[] = {Value(i_112243), Value(1.0)}; call(G.hash_228, undefined, t280147, uint32_t(2)); })))); (t280150 + (0.05 * num(({ const Value t280148[] = {Value(({ double t280149 = (num(t_112240) * 0.5); (t280149 + i_112243); }))}; call(G.sin11_5808, undefined, t280148, uint32_t(1)); })))); })), Value((num(y_112242) * u_112244)), Value(0.004), TX(18262), Value(0.0)}; invoke(t280145, NM(137), SITE(184616), t280146, uint32_t(5)); }); });
}
} }
return undefined;
}
// sum4 177404
Value w21531(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112390 = c[0]; 
return (truthy(get(c2_112390, NM(496), SITE(185242))) ? ({ Value t280739 = (truthy(get(c2_112390, NM(2160), SITE(185238))) ? TX(4837) : TX(2)); add(t280739, ({ const Value t280738[] = {get(c2_112390, NM(496), SITE(185239))}; call(G.___5882, undefined, t280738, uint32_t(1)); })); }) : (truthy(get(c2_112390, NM(2044), SITE(185241))) ? add(TX(4836), ({ const Value t280740[] = {get(c2_112390, NM(2044), SITE(185240))}; call(G.___5882, undefined, t280740, uint32_t(1)); })) : TX(2)));
}
// function 177604
Value w21568(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t281147; t281147 = ({ const Value t281148 = get(self, NM(3602), SITE(185665)); const Value t281149 = get(t281148, NM(4117), SITE(185666)); if (t281149.none()) goto L281146; ({ const Value t281150[] = {Value(false)}; call(t281149, t281148, t281150, uint32_t(1)); }); }); L281146: t281147; });
}
// facts 177864
Value w21614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112548 = c[0]; 
return glue({TX(18392), ({ const Value t281505 = ({ const Value t281503 = l_112548; ({ const Value t281504[] = {Value(function(w21615, "", 1, {}, 2))}; invoke(t281503, NM(16), SITE(186092), t281504, uint32_t(1)); }); }); ({ const Value t281506[] = {TX(2)}; invoke(t281505, NM(17), SITE(186093), t281506, uint32_t(1)); }); }), TX(2740)});
}
// function 177904
Value w21640(const Call& c) { (void)c;   const Value enter2_112602 = c.fn->held_()[0];  Value c2_112605 = c[0]; 
return Value(!equal(c2_112605, enter2_112602));
}
// homeland 179545
Value w21895(const Call& c) { Globals& G = *now_; (void)c;      
Value l_112996 = ({ const Value t283399 = get(G.S36_5921, NM(1797), SITE(187930)); !truthy(t283399) ? t283399 : ({ const Value t283398 = ({ Value t283394; t283394 = ({ const Value t283396 = ({ Value t283395 = G.SITES_3588; element(t283395, get(G.S36_5921, NM(1797), SITE(187931))); }); if (t283396.none()) goto L283393; get(t283396, NM(78), SITE(187932)); }); L283393: t283394; }); truthy(t283398) ? t283398 : ({ Value t283397 = G.LANDOF_5923; element(t283397, get(G.S36_5921, NM(1797), SITE(187933))); }); }); });
if (truthy(({ const Value t283403 = l_112996; !truthy(t283403) ? t283403 : Value(!equal(({ Value t283401; t283401 = get(({ const Value t283402 = get(G.tour_6167, NM(144), SITE(187934)); if (t283402.none()) goto L283400; get(t283402, NM(78), SITE(187935)); }), NM(49), SITE(187936)); L283400: t283401; }), l_112996)); }))) {
(void)f6312(TX(2), Value(true));
}
return undefined;
}
// nextMuch 179661
Value w21921(const Call& c) { Globals& G = *now_; (void)c;      
Value k_113024 = call(G.muchKey_6096, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t283525 = !truthy(k_113024); t283525 ? Value(t283525) : call(G.away2_6166, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t283527 = get(G.S36_5921, NM(1064), SITE(188063)); ({ const double t283526 = Jmod(num(add(element(get(G.S36_5921, NM(1064), SITE(188062)), k_113024), Value(1.0))), 4.0); put(t283527, k_113024, Value(t283526)); t283526; }); });
(void)({ const Value t283528 = G.store4_4662; ({ const Value t283529[] = {TX(3216), get(G.S36_5921, NM(1064), SITE(188064))}; invoke(t283528, NM(194), SITE(188065), t283529, uint32_t(2)); }); });
(void)f6353();
(void)({ const Value t283530[] = {({ Value t283531 = G.MUCH_6095; element(t283531, element(get(G.S36_5921, NM(1064), SITE(188066)), k_113024)); }), TX(18699)}; call(G.showEar_6091, undefined, t283530, uint32_t(2)); });
if ((equal(G.sheet9_6118, TX(18700)) || equal(G.sheet9_6118, TX(4831)))) {
(void)f6361(G.sheet9_6118, Value(true));
}
return undefined;
}
// function 179966
Value w22005(const Call& c) { (void)c;     const Value t283992 = listOf(c[0]); Value a2_113139 = element(t283992, 0.0); Value b_113140 = element(t283992, 1.0); 
return glue({TX(2746), b_113140, TX(2747), a2_113139, TX(2748)});
}
// rules 179994
Value w22013(const Call& c) { Globals& G = *now_; (void)c;      
return f6358(get(G.S36_5921, NM(438), SITE(188560)), Value(true));
}
// function 180656
Value w22138(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284625 = G.tour_6167; ({ const Value t284626[] = {Value(1.0)}; invoke(t284625, NM(2440), SITE(189064), t284626, uint32_t(1)); }); });
}
// function 180682
Value w22159(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6106, undefined, nullptr, uint32_t(0));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f86, "shadows.js:44 carLies"},
{(const void*)f174, "waterface.js:8 lane"},
{(const void*)w203, "germanyview.js:109 function"},
{(const void*)w394, "road.js:38 function"},
{(const void*)f429, "road.js:187 made4"}, {(const void*)w429, "road.js:187 made4"},
{(const void*)f485, "roadfine.js:66 lower2"},
{(const void*)w571, "figure.js:171 function"},
{(const void*)w639, "figure.js:212 jack"},
{(const void*)f681, "fauna.js:154 neck"},
{(const void*)f809, "stationroom.js:84 rows4"},
{(const void*)w1031, "stationlocal.js:110 function"},
{(const void*)w1090, "stationlocal.js:139 function"},
{(const void*)w1103, "stationlocal.js:149 function"},
{(const void*)w1106, "stationlocal.js:149 function"},
{(const void*)w1399, "stationmoonrest.js:38 function"},
{(const void*)w1404, "stationmoonrest.js:40 function"},
{(const void*)g1452, "stationmoon.js:18 function"}, {(const void*)w1452, "stationmoon.js:18 function"},
{(const void*)f1606, "carvents.js:51 wall5"},
{(const void*)f1607, "carpipes.js:20 pipesOf"},
{(const void*)f1620, "carart.js:1160 spline"}, {(const void*)w1620, "carart.js:1160 spline"},
{(const void*)w1647, "carart.js:1236 moveTo"},
{(const void*)f1655, "carart.js:1241 spokes"},
{(const void*)f1696, "carart.js:1361 hatOf"},
{(const void*)w1805, "weather.js:234 function"},
{(const void*)w1816, "weatherview.js:22 function"},
{(const void*)w1871, "roadcut.js:48 function"},
{(const void*)w1886, "groundwork.js:25 function"},
{(const void*)w2006, "light.js:115 function"},
{(const void*)f2019, "light.js:166 finely"},
{(const void*)f2055, "roadview.js:359 frontwalls"},
{(const void*)f2211, "roadview.js:607 face5"},
{(const void*)f2213, "roadview.js:608 top3"}, {(const void*)w2213, "roadview.js:608 top3"},
{(const void*)f2249, "roadview.js:693 lift6"},
{(const void*)w2412, "roadview.js:648 function"},
{(const void*)f2533, "nevadaview.js:131 free4"},
{(const void*)w2667, "nevadacity.js:132 function"},
{(const void*)f2699, "africahouses.js:16 q2"},
{(const void*)w2727, "africalittles.js:107 function"},
{(const void*)w2798, "africamarket.js:67 function"},
{(const void*)f2864, "asiaview.js:170 path4"},
{(const void*)f2878, "asiaview.js:403 fronts7"}, {(const void*)w2878, "asiaview.js:403 fronts7"},
{(const void*)f2888, "asiaplaces.js:41 b"},
{(const void*)w2907, "asiaplaces.js:74 function"},
{(const void*)f2963, "africaplaces.js:84 medinahouse"}, {(const void*)w2963, "africaplaces.js:84 medinahouse"},
{(const void*)w2966, "africaplaces.js:90 function"},
{(const void*)f3172, "mooncity.js:62 q2"},
{(const void*)f3180, "mooncity.js:70 r"}, {(const void*)w3180, "mooncity.js:70 r"},
{(const void*)f3300, "mooncity.js:203 pave"},
{(const void*)w3451, "dreamview.js:78 function"},
{(const void*)f3547, "japantokyo.js:82 yc"},
{(const void*)f3618, "japantokyo.js:204 plazaCell"}, {(const void*)w3618, "japantokyo.js:204 plazaCell"},
{(const void*)f3743, "japancars.js:22 dress5"}, {(const void*)w3743, "japancars.js:22 dress5"},
{(const void*)w3752, "stamps.js:66 function"},
{(const void*)f3866, "bridges.js:48 P15"},
{(const void*)w3886, "earth.js:40 function"},
{(const void*)w3953, "earth.js:93 function"},
{(const void*)f4033, "borewall.js:7 wall5"},
{(const void*)w4160, "mend.js:26 function"},
{(const void*)w4169, "canyon.js:24 function"},
{(const void*)f4225, "form3.js:50 depth"},
{(const void*)f4243, "form3.js:89 ears"},
{(const void*)w4351, "form3.js:196 function"},
{(const void*)w4373, "houses.js:28 sheet"},
{(const void*)f4396, "houses.js:51 build6"},
{(const void*)f4510, "meet.js:113 doors2"}, {(const void*)w4510, "meet.js:113 doors2"},
{(const void*)f4560, "skyline.js:12 horizon"},
{(const void*)w4642, "skin.js:32 function"},
{(const void*)w4731, "solid.js:67 function"},
{(const void*)w4782, "solid.js:93 function"},
{(const void*)f4808, "solid.js:130 four3"},
{(const void*)f4850, "traffic.js:27 at15"},
{(const void*)f4969, "rear.js:48 bore"},
{(const void*)f5042, "order.js:9 order2"},
{(const void*)f5066, "ground.js:33 withShort"}, {(const void*)w5066, "ground.js:33 withShort"},
{(const void*)w5117, "builder.js:31 function"},
{(const void*)w5145, "builder.js:118 function"},
{(const void*)w5195, "builder.js:51 rest"},
{(const void*)w5224, "builder.js:135 function"},
{(const void*)f5368, "career.js:532 finish"},
{(const void*)f5420, "career.js:757 n3"},
{(const void*)w5508, "career.js:936 function"},
{(const void*)w5559, "shoprudy.js:33 function"},
{(const void*)w5743, "shopdrive.js:33 function"},
{(const void*)w5774, "shopdrive.js:48 function"},
{(const void*)w5878, "shopshed.js:130 function"},
{(const void*)f5907, "shopshed.js:169 found"},
{(const void*)w6105, "shopacts.js:73 at"},
{(const void*)w6168, "shoplife.js:73 function"},
{(const void*)f6338, "main.js:170 card3"},
{(const void*)w6342, "main.js:186 function"},
{(const void*)f6387, "main.js:603 people8"},
{(const void*)w6428, "units.js:17 set"},
{(const void*)w6486, "draw.js:129 draw"},
{(const void*)f6527, "draw.js:205 pos"},
{(const void*)f6566, "dials2.js:6 drums"},
{(const void*)w6613, "dials2.js:110 live"},
{(const void*)w6632, "dials2.js:171 live"},
{(const void*)w6671, "dials2.js:269 back"},
{(const void*)w6798, "dials.js:88 bowl"},
{(const void*)w6830, "dials.js:140 ring"},
{(const void*)w6870, "dials.js:205 back"},
{(const void*)w6871, "dials.js:211 X"},
{(const void*)w6892, "dials.js:276 pos"},
{(const void*)w6936, "dials.js:375 rowOf"},
{(const void*)w7001, "dials.js:443 function"},
{(const void*)w7234, "report.js:42 function"},
{(const void*)w7273, "noise.js:9 function"},
{(const void*)w7290, "motion.js:18 calmer"},
{(const void*)w7308, "motion.js:85 road"},
{(const void*)w7386, "trains.js:9 isTrain"},
{(const void*)w7400, "shadows.js:12 each"},
{(const void*)w7541, "germanchurches.js:7 cross"},
{(const void*)w7667, "pumproofs.js:40 function"},
{(const void*)w7711, "germanystation.js:69 function"},
{(const void*)f7724, "germanystation.js:94 at15"},
{(const void*)w7732, "alpsview.js:7 sun"},
{(const void*)f7774, "alpsview.js:70 sag"},
{(const void*)w7792, "alpsview.js:86 function"},
{(const void*)w7861, "germanysights.js:14 skirt"},
{(const void*)w7867, "germanysights.js:37 cooling"},
{(const void*)w7966, "germanyland.js:44 tanks"},
{(const void*)w7986, "germanyland.js:66 has"},
{(const void*)w8070, "germanylittles.js:38 cyclists"},
{(const void*)w8133, "europe.js:34 species"},
{(const void*)w8138, "europe.js:62 species"},
{(const void*)w8351, "roadsolid.js:47 function"},
{(const void*)w8361, "roadroom.js:16 rate"},
{(const void*)w8442, "roadround.js:7 constructor"},
{(const void*)w8467, "traffic.js:31 thin"},
{(const void*)w8629, "figure.js:108 pushup"},
{(const void*)w8701, "wildkin.js:137 macaque"},
{(const void*)w8724, "roadside.js:14 railOff"},
{(const void*)w8743, "roadside.js:53 rail"},
{(const void*)g8821, "stationroom.js:33 pay"}, {(const void*)w8821, "stationroom.js:33 pay"},
{(const void*)f8826, "stationroom.js:46 N0"},
{(const void*)w8837, "stationkinds.js:21 rows"},
{(const void*)w8840, "stationkinds.js:22 top"},
{(const void*)w8926, "roadstop.js:141 gap"},
{(const void*)f8928, "roadstop.js:158 try_"},
{(const void*)g8959, "stationlocal.js:8 function"}, {(const void*)w8959, "stationlocal.js:8 function"},
{(const void*)g9086, "stationplays.js:112 function"}, {(const void*)w9086, "stationplays.js:112 function"},
{(const void*)g9090, "stationplays.js:116 function"}, {(const void*)w9090, "stationplays.js:116 function"},
{(const void*)w9126, "stationlife.js:26 life"},
{(const void*)w9329, "stationlife.js:263 bin"},
{(const void*)w9332, "stationlife.js:263 balls"},
{(const void*)w9362, "stationlife.js:267 ice"},
{(const void*)w9369, "roadsky.js:47 startle"},
{(const void*)w9392, "roadherd.js:15 constructor"},
{(const void*)w9491, "carart.js:1268 moveTo"},
{(const void*)w9580, "shopthings.js:1 box"},
{(const void*)w9612, "shopthings.js:1 mug"},
{(const void*)w9754, "cloudpaint.js:89 med"},
{(const void*)w9780, "cloudpaint.js:163 function"},
{(const void*)w9866, "weather.js:182 dent"},
{(const void*)w9930, "wild.js:92 function"},
{(const void*)w9950, "wild.js:135 function"},
{(const void*)w9993, "weatherview.js:78 function"},
{(const void*)f10171, "shopwrecks.js:85 C6"},
{(const void*)w10216, "roaddust.js:48 function"},
{(const void*)w10274, "stills.js:12 kept4"},
{(const void*)w10277, "stills.js:20 clear"},
{(const void*)w10281, "stills.js:32 fill"},
{(const void*)w10428, "alpsvillage.js:6 at4"},
{(const void*)f10491, "alpsland.js:17 mat5"}, {(const void*)w10491, "alpsland.js:17 mat5"},
{(const void*)w10553, "alpsregions.js:41 function"},
{(const void*)w10604, "alpslittles.js:77 eisstock"},
{(const void*)w10655, "nevadaview.js:16 disc"},
{(const void*)w10794, "nevadaview.js:341 sweptShop"},
{(const void*)w10946, "nevadasights.js:21 liner"},
{(const void*)w10968, "nevadasights.js:42 function"},
{(const void*)w10982, "nevadasights.js:57 function"},
{(const void*)f10990, "nevadasights.js:68 y"},
{(const void*)w11028, "nevadasights.js:114 function"},
{(const void*)w11069, "nevadasights.js:159 function"},
{(const void*)w11210, "nevadalittles.js:166 roping"},
{(const void*)w11307, "nevada.js:47 species"},
{(const void*)w11333, "africaplants.js:20 palm3"},
{(const void*)w11347, "africaplants.js:30 protea"},
{(const void*)w11350, "africaplants.js:32 thorn"},
{(const void*)w11433, "africalittles.js:47 rhinos"},
{(const void*)w11494, "africaview.js:6 lampOn2"},
{(const void*)w11518, "africaview.js:30 function"},
{(const void*)w11540, "africaview.js:48 church"},
{(const void*)w11598, "stalls.js:14 function"},
{(const void*)w11662, "africamarket.js:33 function"},
{(const void*)w11697, "asiaview.js:10 pane3"},
{(const void*)w11753, "asiaview.js:61 ohi"},
{(const void*)w11837, "asiaview.js:334 monks"},
{(const void*)f11878, "asiaview.js:431 mat5"},
{(const void*)w11939, "asiaplaces.js:193 greattemple"},
{(const void*)w12091, "africaplaces.js:200 faded"},
{(const void*)w12108, "africaplaces.js:223 longhorns"},
{(const void*)w12153, "africa.js:62 dry"},
{(const void*)w12190, "asiabazaar.js:9 buyers2"},
{(const void*)w12219, "asiabazaar.js:32 function"},
{(const void*)w12223, "asiabazaar.js:35 function"},
{(const void*)w12257, "asiabazaar.js:80 function"},
{(const void*)w12322, "floridaview.js:17 swim"},
{(const void*)w12494, "floridaview.js:298 gatorpond"},
{(const void*)w12512, "floridaplaces.js:9 day13"},
{(const void*)w12563, "floridaplaces.js:167 wallart"},
{(const void*)w12604, "floridaplaces.js:209 function"},
{(const void*)w12630, "floridaplaces.js:233 function"},
{(const void*)w12928, "moontown.js:65 crates"},
{(const void*)w13079, "moonlockview.js:27 racks"},
{(const void*)w13130, "moonsights.js:46 function"},
{(const void*)w13234, "dreamview.js:157 samples"},
{(const void*)w13246, "dreamview.js:192 function"},
{(const void*)w13278, "japankit.js:16 koi"},
{(const void*)w13332, "japankit.js:104 function"},
{(const void*)w13418, "japansights.js:7 lot2"},
{(const void*)f13419, "japansights.js:7 at15"},
{(const void*)w13492, "japanplaces.js:74 function"},
{(const void*)w13505, "japanplaces.js:84 monkeybath"},
{(const void*)w13540, "japanlittles.js:32 blue"},
{(const void*)w13575, "japanlittles.js:75 crows"},
{(const void*)w13597, "japanlittles.js:95 streetsign"},
{(const void*)w13715, "japan.js:65 species"},
{(const void*)w13769, "stamps.js:32 noon2"},
{(const void*)w13802, "coarse.js:9 dryOf"},
{(const void*)w13864, "roofs.js:59 function"},
{(const void*)w13877, "roofs.js:103 function"},
{(const void*)w13910, "rails.js:25 build"},
{(const void*)f13934, "rails.js:74 pt"},
{(const void*)f13955, "fans.js:25 h4"},
{(const void*)w13990, "sites.js:57 parasol"},
{(const void*)w14071, "sites.js:153 curb"},
{(const void*)w14179, "close.js:19 function"},
{(const void*)w14223, "moon.js:42 leave"},
{(const void*)w14311, "moon.js:126 function"},
{(const void*)w14329, "moon.js:133 function"},
{(const void*)w14376, "moon.js:158 molten"},
{(const void*)w14403, "moon.js:162 function"},
{(const void*)w14483, "form3.js:11 green3"},
{(const void*)w14613, "wetland.js:6 ditch"},
{(const void*)w14651, "scene.js:60 lowAt"},
{(const void*)f14695, "scene.js:146 one9"},
{(const void*)w14769, "scene.js:204 function"},
{(const void*)f14857, "scene.js:290 r"},
{(const void*)f14981, "sky.js:65 hi"},
{(const void*)w15023, "skin.js:6 blur2"},
{(const void*)w15075, "traffic.js:91 back"},
{(const void*)w15130, "traffic.js:208 discs"},
{(const void*)w15164, "traffic.js:263 function"},
{(const void*)w15170, "traffic.js:269 function"},
{(const void*)w15173, "traffic.js:274 back"},
{(const void*)w15175, "traffic.js:278 lid"},
{(const void*)w15222, "traffic.js:355 lid"},
{(const void*)w15233, "traffic.js:367 nose"},
{(const void*)w15380, "traffic.js:632 regolith"},
{(const void*)w15383, "traffic.js:637 lid"},
{(const void*)w15394, "traffic.js:649 function"},
{(const void*)w15576, "young.js:418 dash"},
{(const void*)w15738, "icons.js:370 draw"},
{(const void*)f15744, "icons.js:443 s2"},
{(const void*)w15747, "icons.js:494 bonnet"},
{(const void*)w15797, "cars3.js:159 draw"},
{(const void*)w15853, "cars2.js:191 dash"},
{(const void*)w15857, "cars2.js:246 bonnet"},
{(const void*)w16019, "out.js:36 at10"},
{(const void*)f16031, "out.js:54 P15"},
{(const void*)w16118, "herd.js:10 drop"},
{(const void*)w16430, "room.js:43 felt"},
{(const void*)w16467, "street.js:4 speaker2"},
{(const void*)w16611, "crash.js:1 pane"},
{(const void*)w16926, "strip.js:39 draw"},
{(const void*)w17029, "garage.js:65 function"},
{(const void*)w17054, "rival.js:3 at12"},
{(const void*)w17069, "crowd.js:55 love"},
{(const void*)w17107, "crowd.js:214 function"},
{(const void*)w17215, "surroundlife.js:54 function"},
{(const void*)w17260, "surroundlife.js:101 function"},
{(const void*)w17336, "surroundlife.js:182 function"},
{(const void*)w17351, "surroundlife.js:197 function"},
{(const void*)w17393, "surroundlife.js:212 function"},
{(const void*)w17408, "surround.js:47 function"},
{(const void*)w17440, "surround.js:80 function"},
{(const void*)w17464, "surround.js:105 function"},
{(const void*)w17514, "surround.js:160 function"},
{(const void*)w17539, "surround.js:166 function"},
{(const void*)w17739, "radio.js:29 set"},
{(const void*)w17866, "announcer.js:126 function"},
{(const void*)w17889, "stage.js:60 function"},
{(const void*)f17983, "venue.js:76 PX"}, {(const void*)w17983, "venue.js:76 PX"},
{(const void*)w18162, "tour.js:98 step"},
{(const void*)w18309, "pad.js:11 codes"},
{(const void*)w18333, "pad.js:45 function"},
{(const void*)w18390, "story.js:68 then"},
{(const void*)w18453, "story.js:184 tease"},
{(const void*)w18472, "story.js:223 none"},
{(const void*)w18475, "story.js:229 lines"},
{(const void*)w18537, "story.js:326 tease"},
{(const void*)w18547, "story.js:340 lines"},
{(const void*)w18548, "story.js:346 ask"},
{(const void*)w18550, "story.js:348 act"},
{(const void*)w18637, "story.js:507 function"},
{(const void*)w18670, "career.js:79 useNames"},
{(const void*)w18695, "career.js:170 he"},
{(const void*)w18712, "career.js:206 odoCurve"},
{(const void*)w18874, "career.js:496 function"},
{(const void*)w19022, "career.js:647 function"},
{(const void*)w19025, "career.js:647 net3"},
{(const void*)w19197, "career.js:1036 function"},
{(const void*)w19268, "careerrun.js:52 pass"},
{(const void*)w19360, "shopmarta.js:1 Hall"},
{(const void*)w19379, "shopcar.js:34 function"},
{(const void*)w19405, "shopmarta.js:40 function"},
{(const void*)w19421, "shopway.js:11 backs2"},
{(const void*)w19468, "shopollie.js:1 under"},
{(const void*)w19498, "shopollie.js:36 function"},
{(const void*)w19549, "shopollie.js:108 function"},
{(const void*)w19846, "shophome.js:144 function"},
{(const void*)w19926, "shopshed.js:101 function"},
{(const void*)w20035, "shoplife.js:21 function"},
{(const void*)w20038, "shoplife.js:21 function"},
{(const void*)w20057, "shoplife.js:26 at"},
{(const void*)w20089, "shoplife.js:36 function"},
{(const void*)w20190, "shopsound.js:20 function"},
{(const void*)w20244, "shop.js:32 skip"},
{(const void*)w20284, "shop.js:67 layout"},
{(const void*)w20310, "shop.js:93 function"},
{(const void*)w20347, "shopview.js:18 function"},
{(const void*)w20396, "shopdeal.js:41 back"},
{(const void*)w20444, "shopbig.js:9 spot5"},
{(const void*)w20491, "shopfilm.js:44 engine"},
{(const void*)w20644, "firstevening.js:96 place"},
{(const void*)w20773, "tin.js:108 function"},
{(const void*)w20776, "tin.js:109 function"},
{(const void*)w20931, "weekcard.js:126 back"},
{(const void*)w20964, "weekcard.js:147 function"},
{(const void*)w21262, "storyart.js:143 pier"},
{(const void*)w21339, "storyart.js:188 function"},
{(const void*)w21349, "storyart.js:190 function"},
{(const void*)w21362, "storyart.js:195 function"},
{(const void*)w21382, "storyart.js:204 function"},
{(const void*)w21417, "storyart.js:214 function"},
{(const void*)w21461, "storyart.js:230 function"},
{(const void*)w21467, "storyart.js:231 live"},
{(const void*)w21531, "careerview.js:63 sum4"},
{(const void*)w21568, "careerview.js:105 function"},
{(const void*)w21614, "careerview.js:165 facts"},
{(const void*)w21640, "careerview.js:193 function"},
{(const void*)w21895, "main.js:298 homeland"},
{(const void*)w21921, "main.js:313 nextMuch"},
{(const void*)w22005, "main.js:397 function"},
{(const void*)w22013, "main.js:407 rules"},
{(const void*)w22138, "main.js:502 function"},
{(const void*)w22159, "main.js:504 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
