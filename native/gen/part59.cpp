#include "game.hpp"
// function 11391
Value w93(const Call& c) { (void)c;   const Value r4_9257 = c.fn->held_()[0];  Value p_9276 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9276); t993->push(r4_9257); Value{t993}; });
}
// function 13740
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9406 = num(c.fn->held_()[0]); const Value P15_9405 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9408 = element(t1486, 0.0); Value r4_9409 = element(t1486, 1.0); Value n3_9410 = element(t1486, 2.0); Value j_9411 = c[1]; 
{ double i_9412 = 0.0;
for (; less(Value(i_9412), n3_9410, 0); (i_9412 = (i_9412 + 1.0))) {
{
double h4_9413 = (Jmod((({ double t1488 = (i_9412 * 37.0); (t1488 + (num(j_9411) * 53.0)); }) + (o_9406 * 11.0)), 17.0) / 17.0); double w_9414 = (equal(n3_9410, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9405, add(({ const Value t1490[] = {Value((-w_9414)), Value(w_9414), Value(({ double t1491 = i_9412; (t1491 / (num(n3_9410) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9413 - 0.5)))), add(y_9408, Value((4.0 * (h4_9413 - 0.5)))), Value((num(r4_9409) * (0.84 + (0.2 * h4_9413)))), Value((({ double t1492 = i_9412; (t1492 + (num(j_9411) * 3.0)); }) + o_9406))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// ink2 20118
Value f222(Value v_10190) { 
return glue({TX(227), v_10190, TX(22)});
}
// function 24085
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10712 = c.fn->held_()[0]; const Value topL_10743 = c.fn->held_()[1]; const Value footL_10744 = c.fn->held_()[2]; const Value fill_10732 = c.fn->held_()[3]; const Value pale2_10735 = c.fn->held_()[4]; const Value lum2_10733 = c.fn->held_()[5];   
Value g_10791 = ({ const Value t4331 = ctx_10712; ({ const Value t4332[] = {Value(0.0), topL_10743, Value(0.0), footL_10744}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10792 = ({ const Value t4333[] = {fill_10732, pale2_10735, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10791, lum2_10733, fill_10732, pale2_10735, own9_10792}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10791;
}
// glow4 24092
Value f307(Value l_10795, Value low9_10796, Value ctx_10712, Value topL_10743, Value footL_10744, Value lum2_10733, Value fill_10732, Value d_10719) { Globals& G = *now_; 
Value g_10797 = ({ const Value t4341 = ctx_10712; ({ const Value t4342[] = {Value(0.0), topL_10743, Value(0.0), footL_10744}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10798 = (truthy(element(l_10795, 5.0)) ? 0.62 : (less(lum2_10733, Value(0.7), 1) ? 0.85 : (less(lum2_10733, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10799 = ({ const Value t4343[] = {element(l_10795, 3.0), element(l_10795, 4.0), Value(n3_10798)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10800 = ({ const Value t4344[] = {fill_10732, element(l_10795, 4.0), Value(n3_10798)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10801 = (equal(element(l_10795, 3.0), fill_10732) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10719, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10719, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10744)); (t4346 / (num(topL_10743) - num(footL_10744))); })));
for (Walk t4347(low9_10796); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10802 = element(t4348, 0.0); Value a3_10803 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10797; ({ const Value t4350[] = {t_10802, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10802, Value(Y_10801), 0) ? up6_10799 : down5_10800); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10803, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10797;
}
// function 37784
Value w381(const Call& c) { (void)c;   const Value side8_11267 = c.fn->held_()[0]; const Value X_11266 = c.fn->held_()[1];  Value q2_11268 = c[0]; 
return Value((equal(get(q2_11268, NM(271), SITE(3574)), side8_11267) && (std::fabs((num(get(q2_11268, NM(477), SITE(3575))) - num(X_11266))) < 7.0)));
}
// function 39417
Value w451(const Call& c) { (void)c;     Value q2_11729 = c[0]; Value a2_11730 = c[1]; 
return Value(!!truthy(get(element(a2_11730, 0.0), NM(189), SITE(4101))));
}
// function 40918
Value w544(const Call& c) { (void)c;     Value p_12517 = c[0]; 
return element(p_12517, 4.0);
}
// function 48611
Value w779(const Call& c) { (void)c;   const Value j_13935 = c.fn->held_()[0]; const Value key7_13936 = c.fn->held_()[1]; Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10852 = ({ Value t10849; t10849 = ({ const Value t10851 = f775(j_13935, key7_13936, listed({f774(Value((num(j_13935) - 1.0)), key7_13936, seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427), ({ double t10850 = (num(j_13935) - 1.0); f775(Value(t10850), key7_13936, listed({f774(Value((num(j_13935) - 2.0)), key7_13936, seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427)}), seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427); })}), seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427); if (t10851.none()) goto L10848; get(t10851, NM(495), SITE(6775)); }); L10848: t10849; }); !t10852.none() ? t10852 : Value((-1.0)); });
}
// tempAt 49105
double f803(Value s2_14023, Value h4_14024, Value t_14025, Value w_14026, Box* day0_13431, Box* of4_13478, Box* land2_13425, Box* blend4_13468, Box* REG_13426, Box* find2_13464, Box* EDGE8_13467, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
double day17_14027 = Jmod(num(add(day0_13431->v, Value((num(t_14025) / 24.0)))), 365.0); Value dry6_14028 = f798(s2_14023, Value(function(w804, "", 1, {}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); Value warm16_14029 = f798(s2_14023, Value(function(w805, "", 1, {}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); Value sea_14030 = f798(s2_14023, Value(function(w806, "", 1, {}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); Value clim_14031 = ({ const Value t10984 = get(land2_13425->v, NM(765), SITE(6909)); truthy(t10984) ? t10984 : listed({Value(9.0), Value(9.5)}); });
double season5_14032 = ({ Value t10988 = element(clim_14031, 0.0); (num(t10988) - ({ double t10987 = ({ Value t10985 = element(clim_14031, 1.0); (num(t10985) * std::cos(((((day17_14027 - 20.0) / 365.0) * 2.0) * G.PI2_1465))); }); (t10987 * num(({ const Value t10986[] = {Value(1.0), Value(0.65), sea_14030}; call(G.mix3_265, undefined, t10986, uint32_t(3)); }))); })); }); double daily_14033 = ({ double t10994 = ({ double t10993 = ({ double t10991 = (-std::cos(({ double t10989 = (((Jmod(num(t_14025), 24.0) - 3.0) / 24.0) * 2.0); (t10989 * G.PI2_1465); }))); (t10991 * num(({ const Value t10990[] = {Value(4.5), Value(9.0), dry6_14028}; call(G.mix3_265, undefined, t10990, uint32_t(3)); }))); }); (t10993 * num(({ const Value t10992[] = {Value(1.0), Value(0.55), sea_14030}; call(G.mix3_265, undefined, t10992, uint32_t(3)); }))); }); (t10994 * (1.0 - (0.6 * num(get(w_14026, NM(533), SITE(6910)))))); });
double T6_14034 = ({ double t10996 = ({ Value t10995 = add(add(Value(season5_14032), warm16_14029), Value(daily_14033)); (num(t10995) - (0.0065 * num(h4_14024))); }); (t10996 - (2.5 * num(get(w_14026, NM(489), SITE(6911))))); });
return ((T6_14034 > 3.0) ? (T6_14034 - ((0.8 * (T6_14034 - 3.0)) * num(({ const Value t10997[] = {h4_14024, Value((num(({ const Value t10998[] = {land2_13425->v, Value(day17_14027)}; call(G.snowAt_1477, undefined, t10998, uint32_t(2)); })) - 160.0)), add(({ const Value t10999[] = {land2_13425->v, Value(day17_14027)}; call(G.snowAt_1477, undefined, t10999, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10997, uint32_t(3)); })))) : T6_14034);
}
// each4 49165
Value f812(double a2_14053, Value b_14054, Value f3_14055, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { 
Value c2_14056 = f783(Value(a2_14053), here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459);
while (true) {
{
(void)({ const Value t11009[] = {c2_14056}; call(f3_14055, undefined, t11009, uint32_t(1)); });
if (less(get(c2_14056, NM(101), SITE(6927)), b_14054, 3)) {
break;
}
(void)(c2_14056 = f783(add(get(c2_14056, NM(101), SITE(6928)), Value(0.01)), here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459));
}
}
return undefined;
}
// function 57020
Value w959(const Call& c) { (void)c;   const Value kit5_15186 = c.fn->held_()[0]; const Value Rh_15201 = c.fn->held_()[1];   
return f962(kit5_15186, TX(780), listed({Value((num(element(Rh_15201, 0.0)) - 0.02)), element(Rh_15201, 1.0)}), false, undefined);
}
// cash 57464
Value w1005(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
(void)({ double t14047 = (num(x_15328) - 0.02); f963(Value(t14047), y_15329, 0.13, 0.06, ({ const Value t14046[] = {TX(836)}; call(tint4_15320, undefined, t14046, uint32_t(1)); }), undefined, area6_15323); });
return undefined;
}
// neck 59775
Value f1125(Box* c2_15979, double walks2_15985, double bob_16004, Value eat_15995, Box* N8_16008, Value B14_15999) { Globals& G = *now_; 
(void)({ const Value t16928 = c2_15979->v; invoke(t16928, NM(119), SITE(10719), nullptr, uint32_t(0)); });
if (truthy(walks2_15985)) {
(void)({ Value t16931 = c2_15979->v; Value t16932 = listed({listed({Value(0.12), Value((0.37 + bob_16004))}), listed({Value(0.215), add(({ const Value t16929[] = {Value(0.42), Value(0.34), eat_15995}; call(G.mix3_265, undefined, t16929, uint32_t(3)); }), Value(bob_16004))}), listed({add(element(N8_16008->v, 0.0), Value(0.012)), Value(({ Value t16930 = add(element(N8_16008->v, 1.0), Value(0.06)); (num(t16930) - (0.05 * num(eat_15995))); }))})}); f1060(t16931, t16932, listed({Value(0.05), Value((0.072 * num(B14_15999))), Value(0.058)})); });
} else {
(void)({ Value t16933 = c2_15979->v; Value t16934 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16008->v, 0.0), Value(0.004)), add(element(N8_16008->v, 1.0), Value(0.07))})}); f1060(t16933, t16934, listed({Value(0.07), Value((0.08 * num(B14_15999))), Value(0.064)})); });
}
return undefined;
}
// function 59807
Value w1128(const Call& c) { (void)c;   const Value base11_15989 = c.fn->held_()[0]; Box* c2_15979 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16013 = c.fn->held_()[2]; const Value fine2_15992 = c.fn->held_()[3]; const double walks2_15985 = num(c.fn->held_()[4]);   
(void)({ const Value t16940 = base11_15989; set(c2_15979->v, NM(27), t16940, SITE(10723)); t16940; });
(void)({ const Value t16941 = c2_15979->v; ({ const Value t16942[] = {body3_16013}; invoke(t16941, NM(204), SITE(10724), t16942, uint32_t(1)); }); });
if (truthy(fine2_15992)) {
{
Value g_16061 = ({ const Value t16943 = c2_15979->v; ({ const Value t16944[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_15985) ? 0.24 : 0.0))}; invoke(t16943, NM(301), SITE(10725), t16944, uint32_t(4)); }); });
(void)({ const Value t16945 = g_16061; ({ const Value t16946[] = {Value(0.0), TX(1033)}; invoke(t16945, NM(45), SITE(10726), t16946, uint32_t(2)); }); });
(void)({ const Value t16947 = g_16061; ({ const Value t16948[] = {Value(0.4), TX(953)}; invoke(t16947, NM(45), SITE(10727), t16948, uint32_t(2)); }); });
(void)({ const Value t16949 = g_16061; ({ const Value t16950[] = {Value(1.0), TX(1034)}; invoke(t16949, NM(45), SITE(10728), t16950, uint32_t(2)); }); });
(void)({ const Value t16951 = g_16061; set(c2_15979->v, NM(27), t16951, SITE(10729)); t16951; });
(void)({ const Value t16952 = c2_15979->v; ({ const Value t16953[] = {body3_16013}; invoke(t16952, NM(204), SITE(10730), t16953, uint32_t(1)); }); });
}
}
return undefined;
}
// at22 60116
Value f1137(double X_16138, double Y_16139, Value N8_16104, double turn8_16105) { Globals& G = *now_; 
return listed({Value(({ Value t17336 = ({ Value t17334 = element(N8_16104, 0.0); add(t17334, Value((X_16138 * num(({ const Value t17333[] = {Value(turn8_16105)}; call(G.cos4_1917, undefined, t17333, uint32_t(1)); }))))); }); (num(t17336) - (Y_16139 * num(({ const Value t17335[] = {Value(turn8_16105)}; call(G.sin5_1916, undefined, t17335, uint32_t(1)); })))); })), ({ Value t17340 = ({ Value t17338 = element(N8_16104, 1.0); add(t17338, Value((X_16138 * num(({ const Value t17337[] = {Value(turn8_16105)}; call(G.sin5_1916, undefined, t17337, uint32_t(1)); }))))); }); add(t17340, Value((Y_16139 * num(({ const Value t17339[] = {Value(turn8_16105)}; call(G.cos4_1917, undefined, t17339, uint32_t(1)); }))))); })});
}
// function 60487
Value w1146(const Call& c) { (void)c;     Value l_16246 = c[0]; 
return element(l_16246, 1.0);
}
// function 60743
Value w1152(const Call& c) { (void)c;   Box* day17_16338 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16339 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16336 = c.fn->held_()[2]; const bool dry6_16337 = truthy(c.fn->held_()[3]);  Value d_16340 = c[0]; 
if ((!equal(d_16340, day17_16338->v) || !truthy(was_16339->v))) {
{
(void)(day17_16338->v = d_16340);
(void)(was_16339->v = f1150(({ const Value t17902[] = {d_16340}; call(q2_16336, undefined, t17902, uint32_t(1)); }), Value(dry6_16337)));
}
}
return was_16339->v;
}
// function 62424
Value w1221(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16779 = c.fn->held_()[0]; const Value filling_16778 = c.fn->held_()[1]; const Value K2_16773 = c.fn->held_()[2]; const double n3_16777 = num(c.fn->held_()[3]); const Value B14_16774 = c.fn->held_()[4]; const double x_16776 = num(c.fn->held_()[5]);  Value u_16780 = c[0]; Value e_16781 = c[1]; 
Value c2_16782 = ({ const Value t18986[] = {element(G.DRUMS_1270, e_16781)}; call(P15_16779, undefined, t18986, uint32_t(1)); }); double lv_16783 = (truthy(filling_16778) ? (0.5 + (0.45 * std::sin(({ double t18987 = (num(get(K2_16773, NM(502), SITE(12037))) * 0.8); (t18987 + (num(e_16781) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t18988[] = {Value(n3_16777), e_16781, Value(7.0)}; call(G.hash_268, undefined, t18988, uint32_t(3)); })))));
(void)({ const Value t18989 = B14_16774; ({ const Value t18990[] = {Value((num(add(Value(x_16776), u_16780)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16782}; invoke(t18989, NM(120), SITE(12038), t18990, uint32_t(5)); }); });
(void)({ const Value t18991 = B14_16774; ({ const Value t18992[] = {({ const Value t18993[] = {Value((num(add(Value(x_16776), u_16780)) - 0.32)), add(add(Value(x_16776), u_16780), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2067, undefined, t18993, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t18991, NM(210), SITE(12039), t18992, uint32_t(3)); }); });
(void)({ const Value t18994 = B14_16774; ({ const Value t18995[] = {Value((num(add(Value(x_16776), u_16780)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t18996 = K2_16773; ({ const Value t18997[] = {({ const Value t18998[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16779, undefined, t18998, uint32_t(1)); }), Value(0.8)}; invoke(t18996, NM(555), SITE(12040), t18997, uint32_t(2)); }); })}; invoke(t18994, NM(120), SITE(12041), t18995, uint32_t(5)); }); });
(void)({ const Value t18999 = B14_16774; ({ const Value t19000[] = {Value((num(add(Value(x_16776), u_16780)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16783))), ({ const Value t19001 = K2_16773; ({ const Value t19002[] = {({ const Value t19003 = K2_16773; ({ const Value t19004[] = {({ const Value t19005[] = {(truthy(e_16781) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16779, undefined, t19005, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16773, NM(207), SITE(12042)), NM(65), SITE(12043)))))}; invoke(t19003, NM(556), SITE(12044), t19004, uint32_t(3)); }); })}; invoke(t19001, NM(555), SITE(12045), t19002, uint32_t(1)); }); }), Value(false)}; invoke(t18999, NM(120), SITE(12046), t19000, uint32_t(6)); }); });
(void)({ const Value t19006 = B14_16774; ({ const Value t19007[] = {Value((num(add(Value(x_16776), u_16780)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19008[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16779, undefined, t19008, uint32_t(1)); })}; invoke(t19006, NM(120), SITE(12047), t19007, uint32_t(5)); }); });
return undefined;
}
// function 62686
Value w1261(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_16999 = c.fn->held_()[0]; const Value K2_16997 = c.fn->held_()[1]; const Value i_16998 = c.fn->held_()[2]; const bool m3_17002 = truthy(c.fn->held_()[3]); const Value x_17001 = c.fn->held_()[4];  Value p_17004 = c[0]; Value n3_17005 = c[1]; 
return ({ const Value t19461 = B14_16999; ({ const Value t19462[] = {({ const Value t19466 = ({ const Value t19463[] = {get(K2_16997, NM(500), SITE(12363)), get(i_16998, NM(103), SITE(12364)), p_17004}; call(G.moneyAt_996, undefined, t19463, uint32_t(3)); }); !t19466.none() ? t19466 : ({ const Value t19464 = (m3_17002 ? Value((num(p_17004) * 1.9)) : p_17004); ({ const Value t19465[] = {Value(2.0)}; invoke(t19464, NM(437), SITE(12365), t19465, uint32_t(1)); }); }); }), x_17001, Value((4.55 - (num(n3_17005) * 0.72))), Value(0.62), ({ const Value t19467 = K2_16997; ({ const Value t19468[] = {(truthy(n3_17005) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19467, NM(555), SITE(12366), t19468, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19461, NM(39), SITE(12367), t19462, uint32_t(7)); }); });
}
// function 64528
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17579 = c[0]; 
Value l_17580 = ({ const Value t21854[] = {S44_17579, listed({TX(53), TX(1118)}), Value(3.0)}; call(G.group2_2133, undefined, t21854, uint32_t(3)); });
(void)({ const Value t21855 = l_17580; ({ const Value t21856[] = {Value(function(w1449, "", 1, {}, 2))}; invoke(t21855, NM(21), SITE(13865), t21856, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21857 = S44_17579; ({ Arr* t21858 = array(1); spread(t21858, ({ const Value t21859 = l_17580; ({ const Value t21860[] = {Value(function(w1450, "", 2, {S44_17579}, 2))}; invoke(t21859, NM(16), SITE(13866), t21860, uint32_t(1)); }); })); const Value t21858r = invoke(t21857, NM(292), SITE(13867), t21858->a, uint32_t(t21858->n)); keep(t21858); t21858r; }); })});
for (Walk t21861(listed({TX(1178), TX(1489), TX(1260), TX(1489), TX(691), TX(1178), TX(1364)})); t21861.next();) { Value p_17584 = t21861.now();
{
Value d_17585 = ({ const Value t21862 = S44_17579; ({ const Value t21863[] = {Value((-1.0)), Value(1.0)}; invoke(t21862, NM(1128), SITE(13868), t21863, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21864 = S44_17579; ({ Arr* t21865 = array(1); spread(t21865, ({ const Value t21866 = l_17580; ({ const Value t21867[] = {Value(function(w1451, "", 1, {p_17584, d_17585}, 2))}; invoke(t21866, NM(16), SITE(13869), t21867, uint32_t(1)); }); })); const Value t21865r = invoke(t21864, NM(292), SITE(13870), t21865->a, uint32_t(t21865->n)); keep(t21865); t21865r; }); })});
}
}
(void)(co_await Each{({ const Value t21868 = S44_17579; ({ Arr* t21869 = array(1); spread(t21869, ({ const Value t21870 = l_17580; ({ const Value t21871[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21870, NM(16), SITE(13871), t21871, uint32_t(1)); }); })); const Value t21869r = invoke(t21868, NM(292), SITE(13872), t21869->a, uint32_t(t21869->n)); keep(t21869); t21869r; }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64723
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17651 = c[0]; 
Value s2_17652 = ({ const Value t22280 = S44_17651; ({ const Value t22281[] = {Value((-1.0)), Value(1.0)}; invoke(t22280, NM(1128), SITE(14173), t22281, uint32_t(2)); }); }); Value o_17653 = ({ const Value t22282 = S44_17651; ({ const Value t22283[] = {TX(1331), null, made(SHAPE(287), {(less(s2_17652, Value(0.0), 1) ? Value((num(element(get(S44_17651, NM(603), SITE(14174)), 0.0)) - 2.0)) : add(element(get(S44_17651, NM(603), SITE(14175)), 1.0), Value(2.0))), get(S44_17651, NM(493), SITE(14176))})}; invoke(t22282, NM(1130), SITE(14177), t22283, uint32_t(3)); }); });
(void)({ const Value t22284 = s2_17652; set(o_17653, NM(370), t22284, SITE(14178)); t22284; });
Value a2_17654 = ({ const Value t22285 = S44_17651; ({ const Value t22286[] = {TX(1131), (less(s2_17652, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22285, NM(1129), SITE(14179), t22286, uint32_t(2)); }); });
(void)({ const Value t22287 = TX(88); set(a2_17654, NM(84), t22287, SITE(14180)); t22287; });
(void)(co_await Each{({ const Value t22288 = S44_17651; ({ const Value t22289[] = {({ const Value t22290 = o_17653; ({ const Value t22291[] = {Value((num(get(S44_17651, NM(7), SITE(14181))) - num(s2_17652))), get(S44_17651, NM(493), SITE(14182)), made(SHAPE(270), {Value(1.4)})}; invoke(t22290, NM(1127), SITE(14183), t22291, uint32_t(3)); }); }), ({ const Value t22292 = a2_17654; ({ const Value t22293[] = {({ Value t22294 = get(S44_17651, NM(7), SITE(14184)); add(t22294, Value((num(s2_17652) * 0.4))); }), get(S44_17651, NM(493), SITE(14185))}; invoke(t22292, NM(1127), SITE(14186), t22293, uint32_t(2)); }); })}; invoke(t22288, NM(292), SITE(14187), t22289, uint32_t(2)); }); })});
(void)({ const double t22295 = (-num(s2_17652)); set(a2_17654, NM(370), Value(t22295), SITE(14188)); t22295; });
(void)({ const double t22296 = 0.2; set(o_17653, NM(990), Value(t22296), SITE(14189)); t22296; });
(void)(co_await Each{({ const Value t22297 = a2_17654; ({ const Value t22298[] = {TX(498), Value(2.4)}; invoke(t22297, NM(1131), SITE(14190), t22298, uint32_t(2)); }); })});
(void)({ const Value t22299 = ({ 0.0; undefined; }); set(a2_17654, NM(84), t22299, SITE(14191)); t22299; });
(void)({ const Value t22300 = S44_17651; ({ const Value t22301[] = {TX(1440), Value((-14.0)), a2_17654}; invoke(t22300, NM(1113), SITE(14192), t22301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22302 = a2_17654; ({ const Value t22303[] = {TX(1382), Value(1.6)}; invoke(t22302, NM(1131), SITE(14193), t22303, uint32_t(2)); }); })});
(void)({ const Value t22304 = S44_17651; ({ const Value t22305[] = {({ const Value t22306 = Value(function(w1483, "", 0, {o_17653, s2_17652, S44_17651}, 0)); call(t22306, undefined, nullptr, uint32_t(0)); })}; invoke(t22304, NM(453), SITE(14194), t22305, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22307 = a2_17654; ({ const Value t22308[] = {Value((-num(s2_17652))), made(SHAPE(281), {Value(true)})}; invoke(t22307, NM(143), SITE(14195), t22308, uint32_t(2)); }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64876
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17708 = c[0]; 
Value l_17709 = ({ const Value t22669 = ({ const Value t22665 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22666[] = {Value(0.0), ({ const Value t22667 = S44_17708; ({ const Value t22668[] = {Value(2.0), Value(3.0)}; invoke(t22667, NM(1128), SITE(14414), t22668, uint32_t(2)); }); })}; invoke(t22665, NM(74), SITE(14415), t22666, uint32_t(2)); }); }); ({ const Value t22670[] = {Value(function(w1510, "", 0, {S44_17708}, 2))}; invoke(t22669, NM(16), SITE(14416), t22670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22671 = S44_17708; ({ Arr* t22672 = array(1); spread(t22672, ({ const Value t22673 = l_17709; ({ const Value t22674[] = {Value(function(w1511, "", 2, {S44_17708}, 2))}; invoke(t22673, NM(16), SITE(14417), t22674, uint32_t(1)); }); })); const Value t22672r = invoke(t22671, NM(292), SITE(14418), t22672->a, uint32_t(t22672->n)); keep(t22672); t22672r; }); })});
(void)({ const double t22675 = (-1.0); set(element(l_17709, 0.0), NM(370), Value(t22675), SITE(14419)); t22675; });
(void)({ const Value t22676 = S44_17708; ({ const Value t22677[] = {TX(1508), Value((-21.0)), element(l_17709, 0.0), Value(0.7)}; invoke(t22676, NM(1113), SITE(14420), t22677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17708; ({ Arr* t22679 = array(1); spread(t22679, ({ const Value t22680 = l_17709; ({ const Value t22681[] = {Value(function(w1512, "", 2, {S44_17708}, 2))}; invoke(t22680, NM(16), SITE(14421), t22681, uint32_t(1)); }); })); const Value t22679r = invoke(t22678, NM(292), SITE(14422), t22679->a, uint32_t(t22679->n)); keep(t22679); t22679r; }); })});
(void)({ const Value t22682 = S44_17708; ({ const Value t22683[] = {TX(1488), Value((-23.0)), element(l_17709, 0.0), Value(0.5)}; invoke(t22682, NM(1113), SITE(14423), t22683, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22684 = S44_17708; ({ Arr* t22685 = array(1); spread(t22685, ({ const Value t22686 = l_17709; ({ const Value t22687[] = {Value(function(w1513, "", 1, {}, 2))}; invoke(t22686, NM(16), SITE(14424), t22687, uint32_t(1)); }); })); const Value t22685r = invoke(t22684, NM(292), SITE(14425), t22685->a, uint32_t(t22685->n)); keep(t22685); t22685r; }); })});
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65714
static Sleeper g1608(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17939 = c[0]; 
Value a2_17940 = ({ const Value t24404 = S44_17939; ({ const Value t24405[] = {TX(1135), TX(13)}; invoke(t24404, NM(1129), SITE(15582), t24405, uint32_t(2)); }); }); Value b_17941 = ({ const Value t24406 = S44_17939; ({ const Value t24407[] = {({ const Value t24408 = S44_17939; ({ const Value t24409[] = {TX(1119), TX(1398)}; invoke(t24408, NM(1128), SITE(15583), t24409, uint32_t(2)); }); }), TX(9)}; invoke(t24406, NM(1129), SITE(15584), t24407, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24410 = S44_17939; ({ const Value t24411[] = {({ const Value t24412 = a2_17940; ({ const Value t24413[] = {Value((num(get(S44_17939, NM(7), SITE(15585))) - 0.6)), get(S44_17939, NM(493), SITE(15586))}; invoke(t24412, NM(1127), SITE(15587), t24413, uint32_t(2)); }); }), ({ const Value t24414 = b_17941; ({ const Value t24415[] = {add(get(S44_17939, NM(7), SITE(15588)), Value(0.6)), get(S44_17939, NM(493), SITE(15589))}; invoke(t24414, NM(1127), SITE(15590), t24415, uint32_t(2)); }); })}; invoke(t24410, NM(292), SITE(15591), t24411, uint32_t(2)); }); })});
(void)({ const Value t24416 = S44_17939; ({ const Value t24417[] = {TX(1379), Value((-12.0)), a2_17940}; invoke(t24416, NM(1113), SITE(15592), t24417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24418 = S44_17939; ({ const Value t24419[] = {({ const Value t24420 = a2_17940; ({ const Value t24421[] = {TX(1379), Value(4.0)}; invoke(t24420, NM(1131), SITE(15593), t24421, uint32_t(2)); }); }), ({ const Value t24422 = b_17941; ({ const Value t24423[] = {TX(1379), Value(4.0)}; invoke(t24422, NM(1131), SITE(15594), t24423, uint32_t(2)); }); })}; invoke(t24418, NM(292), SITE(15595), t24419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24424 = S44_17939; ({ const Value t24425[] = {({ const Value t24426 = a2_17940; ({ const Value t24427[] = {TX(1600), Value(1.0)}; invoke(t24426, NM(1131), SITE(15596), t24427, uint32_t(2)); }); }), ({ const Value t24428 = b_17941; ({ const Value t24429[] = {TX(1382), Value(1.0)}; invoke(t24428, NM(1131), SITE(15597), t24429, uint32_t(2)); }); })}; invoke(t24424, NM(292), SITE(15598), t24425, uint32_t(2)); }); })});
{ double i_17943 = 0.0;
for (; (i_17943 < 3.0); (i_17943 = (i_17943 + 1.0))) {
{
(void)(co_await Each{({ const Value t24431 = S44_17939; ({ const Value t24432[] = {({ const Value t24433 = a2_17940; ({ const Value t24434[] = {(truthy(double(i32(i_17943) & i32(1.0))) ? TX(117) : TX(1601)), Value(1.1)}; invoke(t24433, NM(1131), SITE(15599), t24434, uint32_t(2)); }); }), ({ const Value t24435 = b_17941; ({ const Value t24436[] = {(truthy(double(i32(i_17943) & i32(1.0))) ? TX(1601) : TX(117)), Value(1.1)}; invoke(t24435, NM(1131), SITE(15600), t24436, uint32_t(2)); }); })}; invoke(t24431, NM(292), SITE(15601), t24432, uint32_t(2)); }); })});
(void)({ const Value t24437 = S44_17939; ({ const Value t24438[] = {TX(1438), Value((-12.0)), a2_17940}; invoke(t24437, NM(1113), SITE(15602), t24438, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24439 = S44_17939; ({ const Value t24440[] = {({ const Value t24441 = a2_17940; ({ const Value t24442[] = {TX(1459), Value(2.0)}; invoke(t24441, NM(1131), SITE(15603), t24442, uint32_t(2)); }); }), ({ const Value t24443 = b_17941; ({ const Value t24444[] = {TX(1459), Value(2.0)}; invoke(t24443, NM(1131), SITE(15604), t24444, uint32_t(2)); }); })}; invoke(t24439, NM(292), SITE(15605), t24440, uint32_t(2)); }); })});
Value w_17942 = ({ const Value t24445 = S44_17939; ({ const Value t24446[] = {TX(1118), TX(9)}; invoke(t24445, NM(1129), SITE(15606), t24446, uint32_t(2)); }); });
(void)({ const Value t24447 = TX(1436); set(w_17942, NM(84), t24447, SITE(15607)); t24447; });
(void)(co_await Each{({ const Value t24448 = w_17942; ({ const Value t24449[] = {add(get(S44_17939, NM(7), SITE(15608)), Value(1.8)), get(S44_17939, NM(493), SITE(15609)), made(SHAPE(270), {Value(1.8)})}; invoke(t24448, NM(1127), SITE(15610), t24449, uint32_t(3)); }); })});
(void)({ const double t24450 = (-1.0); set(w_17942, NM(370), Value(t24450), SITE(15611)); t24450; });
(void)({ const Value t24451 = S44_17939; ({ const Value t24452[] = {TX(496), add(get(S44_17939, NM(7), SITE(15612)), Value(1.3)), Value((num(get(S44_17939, NM(493), SITE(15613))) - 0.1)), made(SHAPE(272), {Value((-1.0))})}; invoke(t24451, NM(411), SITE(15614), t24452, uint32_t(4)); }); });
(void)({ const Value t24453 = S44_17939; ({ const Value t24454[] = {TX(1437), Value((-8.0)), w_17942}; invoke(t24453, NM(1113), SITE(15615), t24454, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24455 = w_17942; ({ const Value t24456[] = {TX(1390), Value(1.0)}; invoke(t24455, NM(1131), SITE(15616), t24456, uint32_t(2)); }); })});
(void)({ const Value t24457 = S44_17939; ({ const Value t24458[] = {TX(1449), get(S44_17939, NM(7), SITE(15617)), get(S44_17939, NM(493), SITE(15618)), Value(120.0), made(SHAPE(286), {Value(0.9)})}; invoke(t24457, NM(1140), SITE(15619), t24458, uint32_t(5)); }); });
(void)({ const Value t24460 = ({ const Value t24459 = TX(1079); set(b_17941, NM(361), t24459, SITE(15620)); t24459; }); set(a2_17940, NM(361), t24460, SITE(15621)); t24460; });
(void)(co_await Each{({ const Value t24461 = w_17942; ({ const Value t24462[] = {TX(1379), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t24461, NM(1131), SITE(15622), t24462, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24463 = S44_17939; ({ const Value t24464[] = {({ const Value t24465 = a2_17940; ({ const Value t24466[] = {TX(1154), Value(2.0)}; invoke(t24465, NM(1131), SITE(15623), t24466, uint32_t(2)); }); }), ({ const Value t24467 = b_17941; ({ const Value t24468[] = {TX(1154), Value(2.0)}; invoke(t24467, NM(1131), SITE(15624), t24468, uint32_t(2)); }); })}; invoke(t24463, NM(292), SITE(15625), t24464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24469 = S44_17939; ({ const Value t24470[] = {({ const Value t24471 = a2_17940; ({ const Value t24472[] = {TX(1564), Value(2.0)}; invoke(t24471, NM(1131), SITE(15626), t24472, uint32_t(2)); }); }), ({ const Value t24473 = b_17941; ({ const Value t24474[] = {TX(1564), Value(2.0)}; invoke(t24473, NM(1131), SITE(15627), t24474, uint32_t(2)); }); })}; invoke(t24469, NM(292), SITE(15628), t24470, uint32_t(2)); }); })});
(void)({ const Value t24475 = S44_17939; ({ const Value t24476[] = {TX(1180), Value((-16.0)), b_17941}; invoke(t24475, NM(1113), SITE(15629), t24476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24477 = S44_17939; ({ const Value t24478[] = {({ const Value t24479 = a2_17940; ({ const Value t24480[] = {Value((-1.0))}; invoke(t24479, NM(143), SITE(15630), t24480, uint32_t(1)); }); }), ({ const Value t24481 = b_17941; ({ const Value t24482[] = {Value(1.0)}; invoke(t24481, NM(143), SITE(15631), t24482, uint32_t(1)); }); }), ({ const Value t24483 = w_17942; ({ const Value t24484[] = {Value(1.0)}; invoke(t24483, NM(143), SITE(15632), t24484, uint32_t(1)); }); })}; invoke(t24477, NM(292), SITE(15633), t24478, uint32_t(3)); }); })});
co_return undefined;
}
Value w1608(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1608(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65894
Value w1623(const Call& c) { (void)c;   const Value S44_17966 = c.fn->held_()[0];  Value b_17978 = c[0]; 
return ({ const Value t24856 = Value(function(w1624, "", 0, {b_17978, S44_17966}, 0)); call(t24856, undefined, nullptr, uint32_t(0)); });
}
// function 66658
static Sleeper g1722(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18202 = c.fn->held_()[1]; const Value b_18203 = c.fn->held_()[2];  
while (truthy(on14_18204->v)) {
{
(void)({ const Value t26380 = l_18202; ({ const Value t26381[] = {Value(function(w1723, "", 2, {b_18203}, 2))}; invoke(t26380, NM(21), SITE(16886), t26381, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66921
static Sleeper g1749(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18288 = c[0]; 
Value a2_18289 = ({ const Value t26932 = S44_18288; ({ const Value t26933[] = {TX(1131), ({ const Value t26934 = S44_18288; ({ const Value t26935[] = {TX(13), TX(9)}; invoke(t26934, NM(1128), SITE(17265), t26935, uint32_t(2)); }); })}; invoke(t26932, NM(1129), SITE(17266), t26933, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26936 = a2_18289; ({ const Value t26937[] = {get(S44_18288, NM(7), SITE(17267)), get(S44_18288, NM(493), SITE(17268))}; invoke(t26936, NM(1127), SITE(17269), t26937, uint32_t(2)); }); })});
const Value t26939 = listOf(({ const Value t26938[] = {S44_18288}; call(G.snack_2159, undefined, t26938, uint32_t(1)); })); Value has10_18290 = element(t26939, 0.0); Value p_18291 = element(t26939, 1.0);
(void)(co_await Each{({ const Value t26940 = a2_18289; ({ const Value t26941[] = {p_18291, ({ const Value t26942 = S44_18288; ({ const Value t26943[] = {Value(8.0), Value(16.0)}; invoke(t26942, NM(126), SITE(17270), t26943, uint32_t(2)); }); }), made(SHAPE(184), {has10_18290, TX(1620)})}; invoke(t26940, NM(1131), SITE(17271), t26941, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26944[] = {S44_18288, a2_18289, ({ const Value t26945 = S44_18288; ({ const Value t26946[] = {Value(10.0), Value(25.0)}; invoke(t26945, NM(126), SITE(17272), t26946, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t26944, uint32_t(3)); })});
if (truthy(({ const Value t26947 = S44_18288; ({ const Value t26948[] = {Value(0.3)}; invoke(t26947, NM(124), SITE(17273), t26948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26949[] = {S44_18288, a2_18289, Value(14.0)}; call(G.smoker_7496, undefined, t26949, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t26950 = a2_18289; invoke(t26950, NM(143), SITE(17274), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68828
Value w1827(const Call& c) { (void)c;     Value a2_18595 = c[0]; 
return Value(({ const double t28767 = (-1.0); set(a2_18595, NM(370), Value(t28767), SITE(18439)); t28767; }));
}
// function 68890
Value w1842(const Call& c) { (void)c;     Value a2_18626 = c[0]; 
return ({ const Value t28932 = a2_18626; ({ const Value t28933[] = {TX(1129), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28932, NM(1131), SITE(18541), t28933, uint32_t(3)); }); });
}
// paintMarks 71945
Value f1939(Value where_19074, Value q2_18977, bool big4_18982, Value name_18972, Value c2_18971, Value C7_18980) { 
if ((!truthy(get(q2_18977, NM(1215), SITE(19668))) || ((!big4_18982 && !equal(name_18972, TX(1792))) && !equal(name_18972, TX(1791))))) {
return undefined;
}
(void)({ const Value t30334 = c2_18971; invoke(t30334, NM(35), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30335 = c2_18971; ({ const Value t30336[] = {(equal(where_19074, TX(74)) ? get(q2_18977, NM(129), SITE(19670)) : get(q2_18977, NM(140), SITE(19671)))}; invoke(t30335, NM(121), SITE(19672), t30336, uint32_t(1)); }); });
for (Walk t30337(get(q2_18977, NM(1215), SITE(19673))); t30337.next();) { const Value t30338 = listOf(t30337.now()); Value W9_19075 = element(t30338, 0.0); Value how_19076 = element(t30338, 1.0); Value p_19077 = element(t30338, 2.0); Value col_19078 = element(t30338, 3.0); Value T6_19079 = element(t30338, 4.0);
if (equal(W9_19075, where_19074)) {
{
if (equal(how_19076, TX(250))) {
{
(void)({ const Value t30339 = element(C7_18980, col_19078); set(c2_18971, NM(27), t30339, SITE(19674)); t30339; });
(void)({ const Value t30340 = c2_18971; ({ const Value t30341[] = {p_19077}; invoke(t30340, NM(204), SITE(19675), t30341, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30342 = element(C7_18980, col_19078); set(c2_18971, NM(289), t30342, SITE(19676)); t30342; });
(void)({ const Value t30343 = T6_19079; set(c2_18971, NM(290), t30343, SITE(19677)); t30343; });
(void)({ const Value t30344 = c2_18971; ({ const Value t30345[] = {p_19077}; invoke(t30344, NM(291), SITE(19678), t30345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30346 = c2_18971; invoke(t30346, NM(40), SITE(19679), nullptr, uint32_t(0)); });
return undefined;
}
// function 72669
Value w1957(const Call& c) { Globals& G = *now_; (void)c;     Value p_19219 = c[0]; 
return ({ const Value t30812[] = {p_19219, Value(72.0)}; call(G.cells_2259, undefined, t30812, uint32_t(2)); });
}
// function 78954
Value w2070(const Call& c) { Globals& G = *now_; (void)c;   const double v_20578 = num(c.fn->held_()[0]); const Value sd_20553 = c.fn->held_()[1]; const Value m3_20543 = c.fn->held_()[2];  Value p_20581 = c[0]; 
return Value(({ Value t33507 = element(p_20581, 1.0); (num(t33507) - (((v_20578 + 1.7) + (0.5 * num(({ const Value t33506[] = {sd_20553, Value(1012.0), Value((num(element(p_20581, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33506, uint32_t(3)); })))) * num(m3_20543))); }));
}
// function 80416
Value w2221(const Call& c) { (void)c;     Value x_21594 = c[0]; 
return x_21594;
}
// function 80691
Value w2240(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21549 = c.fn->held_()[0]; const Value own__21547 = c.fn->held_()[1]; const Value sun9_21510 = c.fn->held_()[2]; const Value sun2_21509 = c.fn->held_()[3]; const Value L5_21518 = c.fn->held_()[4]; const Value az_21486 = c.fn->held_()[5]; const Value angle_21480 = c.fn->held_()[6]; const Value el2_21482 = c.fn->held_()[7]; const double fog_21498 = num(c.fn->held_()[8]); const Value deck4_21520 = c.fn->held_()[9]; const Value rain2_21488 = c.fn->held_()[10]; const double low9_21499 = num(c.fn->held_()[11]); const double cw_21552 = num(c.fn->held_()[12]); const Value mood_21527 = c.fn->held_()[13]; const Value half6_21483 = c.fn->held_()[14]; const double D11_21479 = num(c.fn->held_()[15]);  Value x_21733 = c[0]; Value ve_21734 = c[1]; Value lay5_21735 = c[2]; 
(void)f2225(x_21733, one11_21549, 0.0, own__21547, az_21486, angle_21480, D11_21479);
Value s2_21736 = f2226(0.0, ({ const Value t35371[] = {ve_21734, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35371, uint32_t(3)); }), one11_21549); Value src_21737 = (truthy(lay5_21735) ? sun9_21510 : sun2_21509); Value F6_21738 = element(get(L5_21518, NM(1318), SITE(22542)), lay5_21735);
double da_21739 = ({ double t35373 = std::fabs((num(az_21486) - num(({ const Value t35372[] = {x_21733}; call(angle_21480, undefined, t35372, uint32_t(1)); })))); Jmod(t35373, G.TAU33_2556); });
if ((da_21739 > M_PI)) {
(void)(da_21739 = ({ double t35374 = G.TAU33_2556; (t35374 - da_21739); }));
}
double c2_21740 = (0.5 + (0.5 * std::cos(da_21739))); double k_21741 = (num(F6_21738) * (0.24 + ((0.76 * c2_21740) * c2_21740))); Value day_2_21742 = ({ const Value t35375[] = {el2_21482, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35375, uint32_t(3)); }); Value a1_21743 = ({ const Value t35376[] = {element(src_21737, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35376, uint32_t(3)); }); Value b1_21744 = ({ const Value t35377[] = {element(src_21737, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35377, uint32_t(3)); }); double fl_21745 = (1.0 - fog_21498);
double dusk5_21746 = (1.0 - num(day_2_21742)); Value under13_21747 = listed({Value(({ Value t35382 = ({ Value t35381 = element(s2_21736, 0.0); add(t35381, Value(((({ double t35380 = ({ double t35378 = (0.045 * num(day_2_21742)); (t35378 * (1.0 - (0.9 * num(deck4_21520)))); }); (t35380 - (((0.055 * dusk5_21746) * (1.0 - k_21741)) * num(({ const Value t35379[] = {el2_21482, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35379, uint32_t(3)); })))); }) + (0.075 * k_21741)) * fl_21745))); }); (num(t35382) - (0.05 * num(rain2_21488))); })), ({ const Value t35383[] = {Value((num(element(s2_21736, 1.0)) * 0.5)), Value((num(a1_21743) * 0.6)), Value(((0.72 * k_21741) * fl_21745))}; call(G.mix3_265, undefined, t35383, uint32_t(3)); }), ({ const Value t35384[] = {Value(((num(element(s2_21736, 2.0)) * 0.5) - 0.004)), Value((num(b1_21744) * 0.56)), Value(((0.7 * k_21741) * fl_21745))}; call(G.mix3_265, undefined, t35384, uint32_t(3)); })}); Value rim4_21748 = listed({({ Value t35387 = element(s2_21736, 0.0); add(t35387, Value((({ double t35386 = (({ double t35385 = (0.115 * num(day_2_21742)); (t35385 * (1.0 - (0.55 * num(deck4_21520)))); }) + (0.135 * k_21741)); (t35386 + (0.02 * num(get(L5_21518, NM(606), SITE(22543))))); }) * fl_21745))); }), ({ const Value t35388[] = {Value((num(element(s2_21736, 1.0)) * 0.4)), Value((num(a1_21743) * 0.7)), Value((((0.82 * k_21741) * fl_21745) + (((0.25 * num(day_2_21742)) * low9_21499) * fl_21745)))}; call(G.mix3_265, undefined, t35388, uint32_t(3)); }), ({ const Value t35389[] = {Value((num(element(s2_21736, 2.0)) * 0.35)), Value((num(b1_21744) * 0.76)), Value((((0.82 * k_21741) * fl_21745) + (((0.25 * num(day_2_21742)) * low9_21499) * fl_21745)))}; call(G.mix3_265, undefined, t35389, uint32_t(3)); })});
if ((cw_21552 < 0.01)) {
return listed({({ Arr* t35390 = array(1); spread(t35390, under13_21747); const Value t35390r = call(G.rgb7_2566, undefined, t35390->a, uint32_t(t35390->n)); keep(t35390); t35390r; }), ({ Arr* t35391 = array(1); spread(t35391, rim4_21748); const Value t35391r = call(G.rgb7_2566, undefined, t35391->a, uint32_t(t35391->n)); keep(t35391); t35391r; })});
}
double hu_21749 = (({ Value t35396 = ({ Value t35394 = ({ const Value t35392[] = {Value(4.0), Value((truthy(lay5_21735) ? 54.0 : 62.0)), ({ const Value t35393[] = {el2_21482, Value((truthy(lay5_21735) ? (-5.0) : (-3.0))), Value((truthy(lay5_21735) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35393, uint32_t(3)); })}; call(G.mix3_265, undefined, t35392, uint32_t(3)); }); add(t35394, Value((8.0 * num(mood_21527)))); }); (num(t35396) - (12.0 * num(({ const Value t35395[] = {Value((-num(half6_21483))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }) * D11_21479); double C7_21750 = ((0.05 + (0.088 * k_21741)) * (truthy(lay5_21735) ? 0.82 : 1.0)); double g_21751 = (cw_21552 * num(({ const Value t35397[] = {Value(k_21741), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35397, uint32_t(3)); }))); double l0_21752 = ((Jmax(num(element(s2_21736, 0.0)), 0.3) - 0.13) + (0.05 * k_21741)); Value l1_21753 = ({ const Value t35398[] = {element(s2_21736, 0.0), Value(Jmin(0.82, ({ Value t35400 = add(element(s2_21736, 0.0), Value(0.2)); Jmax(num(t35400), (0.6 + (0.1 * num(({ const Value t35399[] = {el2_21482, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35399, uint32_t(3)); }))))); }))), Value(k_21741)}; call(G.mix3_265, undefined, t35398, uint32_t(3)); });
return listed({({ const Value t35401[] = {({ const Value t35402[] = {element(under13_21747, 0.0), Value(l0_21752), Value(g_21751)}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }), ({ const Value t35403[] = {element(under13_21747, 1.0), Value(((num(element(s2_21736, 1.0)) * 0.5) + 0.012)), Value(g_21751)}; call(G.mix3_265, undefined, t35403, uint32_t(3)); }), ({ const Value t35404[] = {element(under13_21747, 2.0), Value(((num(element(s2_21736, 2.0)) * 0.35) - 0.022)), Value(g_21751)}; call(G.mix3_265, undefined, t35404, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35401, uint32_t(3)); }), ({ const Value t35405[] = {({ const Value t35406[] = {element(rim4_21748, 0.0), l1_21753, Value(g_21751)}; call(G.mix3_265, undefined, t35406, uint32_t(3)); }), ({ const Value t35407[] = {element(rim4_21748, 1.0), Value((C7_21750 * std::cos(hu_21749))), Value(g_21751)}; call(G.mix3_265, undefined, t35407, uint32_t(3)); }), ({ const Value t35408[] = {element(rim4_21748, 2.0), Value((C7_21750 * std::sin(hu_21749))), Value(g_21751)}; call(G.mix3_265, undefined, t35408, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35405, uint32_t(3)); })});
}
// lightning 81824
Value f2259(Value world_22002, Value land2_22003, Value time_22004, Value here3_22005) { 
double often3_22006 = (({ Value t35761 = get(here3_22005, NM(1262), SITE(22812)); !equal(t35761, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22005, NM(1262), SITE(22808)))) : ((less(get(here3_22005, NM(489), SITE(22810)), Value(0.75), 0) || less(get(here3_22005, NM(490), SITE(22811)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22005, NM(489), SITE(22809))) - 0.55))));
if ((often3_22006 <= 0.0)) {
return null;
}
double n3_22007 = std::floor((num(time_22004) / 11.0));
if (less(f2260(1300.0, world_22002, n3_22007), Value(often3_22006), 1)) {
return null;
}
double u_22009 = ({ double t35762 = (num(time_22004) - (n3_22007 * 11.0)); (t35762 - (9.0 * num(f2260(1301.0, world_22002, n3_22007)))); });
if (((u_22009 < 0.0) || (u_22009 > 0.55))) {
return null;
}
double dist_22010 = (700.0 + (7000.0 * Jpow(num(f2260(1302.0, world_22002, n3_22007)), 1.4)));
if (!equal(get(land2_22003, NM(1451), SITE(22813)), Value(n3_22007))) {
{
(void)({ const double t35763 = n3_22007; set(land2_22003, NM(1451), Value(t35763), SITE(22814)); t35763; });
(void)({ const Value t35766 = ({ const Value t35765 = land2_22003; Value t35764 = get(t35765, NM(1449), SITE(22815)); if (!truthy(t35764)) { t35764 = Value(array()); set(t35765, NM(1449), t35764, SITE(22816)); } t35764; }); ({ const Value t35767[] = {made(SHAPE(422), {TX(1965), Value(dist_22010), Value(((num(f2260(1303.0, world_22002, n3_22007)) * 1.6) - 0.8))})}; invoke(t35766, NM(2), SITE(22817), t35767, uint32_t(1)); }); });
}
}
return made(SHAPE(423), {f2260(1303.0, world_22002, n3_22007), Value(dist_22010), Value((std::exp(((-u_22009) * 7.0)) * (((u_22009 > 0.12) && (u_22009 < 0.2)) ? 0.25 : 1.0))), Value(n3_22007)});
}
// lean_ 83010
double f2301(double X_22656, Value i_22657, Value way5_22658, Value R6_22594, Box* land2_22030, double n3_22584, Box* f3_22033, double i0_22587, double dx_22586, Value z_22585, Value z2_22601, Value R22_22603, double dx2_22602, Value world_22014) { Globals& G = *now_; 
double a3_22659 = ((({ Value t37997 = ({ Value t37993 = get(R6_22594, NM(140), SITE(24296)); element(t37993, ({ const Value t37991 = land2_22030->v; ({ const Value t37992[] = {Value(n3_22584), f3_22033->v, add(add(Value(i0_22587), i_22657), Value(1.0))}; invoke(t37991, NM(1494), SITE(24297), t37992, uint32_t(3)); }); })); }); (num(t37997) - num(({ Value t37996 = get(R6_22594, NM(140), SITE(24298)); element(t37996, ({ const Value t37994 = land2_22030->v; ({ const Value t37995[] = {Value(n3_22584), f3_22033->v, Value((num(add(Value(i0_22587), i_22657)) - 1.0))}; invoke(t37994, NM(1494), SITE(24299), t37995, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22586)) * num(way5_22658)); double t_22660 = ({ double t38004 = Jmax(0.0, ({ double t38002 = ({ Value t38001 = ({ Value t38000 = get(R6_22594, NM(140), SITE(24300)); element(t38000, ({ const Value t37998 = land2_22030->v; ({ const Value t37999[] = {Value(n3_22584), f3_22033->v, add(Value(i0_22587), i_22657)}; invoke(t37998, NM(1494), SITE(24301), t37999, uint32_t(3)); }); })); }); (num(t38001) - num(f2298(X_22656, R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014))); }); (t38002 / Jmax(4.0, (num(z_22585) - num(z2_22601)))); })); (t38004 * (1.0 + (0.9 * num(({ const Value t38003[] = {Value((num(z_22585) - num(z2_22601))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38003, uint32_t(3)); }))))); });
return ((a3_22659 < 0.0) ? 0.0 : Jhypot(a3_22659, t_22660));
}
// to2 83401
Value f2336(double u_22938, double v2_22939, Value X_22932, double l_22934, Value x02_22926, Box* SP_22115, double N8_22925, Box* c2_22012, Box* Y_22180, Box* i_22929) { Globals& G = *now_; 
Value x_22940 = add(X_22932, Value((l_22934 * u_22938))); Value j2_22941 = ({ const Value t38536[] = {Value(({ double t38537 = (num(x_22940) - num(x02_22926)); (t38537 / num(SP_22115->v)); })), Value(0.0), Value((N8_22925 - 1.001))}; call(G.clamp4_264, undefined, t38536, uint32_t(3)); }); double a2_22942 = std::floor(num(j2_22941));
(void)({ const Value t38538 = c2_22012->v; ({ const Value t38539[] = {x_22940, Value(({ Value t38541 = add(element(Y_22180->v, i_22929->v), Value((l_22934 * v2_22939))); Jmax(num(t38541), num(add(({ const Value t38540[] = {element(Y_22180->v, a2_22942), element(Y_22180->v, (a2_22942 + 1.0)), Value((num(j2_22941) - a2_22942))}; call(G.mix3_265, undefined, t38540, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38538, NM(276), SITE(24559), t38539, uint32_t(2)); }); });
return undefined;
}
// dim15 83622
Value f2362(Value o_23110, Box* tone3_22113, Value z_23078, Box* L5_22070, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
return ({ const Value t38928[] = {({ const Value t38929[] = {f2592(z_23078, ({ const Value t38930 = L5_22070->v; ({ const Value t38931[] = {o_23110}; invoke(t38930, NM(193), SITE(24744), t38931, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(24745)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(24746)))))))}; call(G.mixc3_2555, undefined, t38929, uint32_t(3)); })}; call(G.css2_2554, undefined, t38928, uint32_t(1)); });
}
// at19 85382
Value f2477(Value X_23973, Box* PX_22048, Value zf_23965, Box* PY_22049, Value world_22014, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { 
return listed({f2571(X_23973, ({ const Value t41413[] = {X_23973}; call(zf_23965, undefined, t41413, uint32_t(1)); }), carX_22043, s2_22035, f3_22033, dz_22025), Value(({ Value t41417 = ({ const Value t41414 = world_22014; ({ const Value t41415[] = {X_23973}; invoke(t41414, NM(42), SITE(26224), t41415, uint32_t(1)); }); }); f2572(t41417, ({ const Value t41416[] = {X_23973}; call(zf_23965, undefined, t41416, uint32_t(1)); }), yh_22045, H0_22042, f3_22033, dz_22025); }))});
}
// h4 87812
Value f2731(double n3_25366, Value i_25317, Box* j_25354) { Globals& G = *now_; 
return ({ const Value t44192[] = {get(i_25317, NM(492), SITE(28014)), j_25354->v, Value(n3_25366)}; call(G.hash_268, undefined, t44192, uint32_t(3)); });
}
// chimney2 89877
Value f2761(Value K2_25512, Value x_25513, Value y_25514, double w_25515, double h4_25516, Value o_25517) { Globals& G = *now_; 
const Value t44465 = K2_25512; needObject(t44465); Value c2_25518 = get(t44465, NM(186), SITE(28216)); Value L5_25519 = get(t44465, NM(207), SITE(28217)); Value css12_25520 = get(t44465, NM(555), SITE(28218)); Value mixc18_25521 = get(t44465, NM(556), SITE(28219)); Value l_25523 = ({ Value t44466 = G.PROFILE_2853; element(t44466, get(o_25517, NM(83), SITE(28220))); }); Value z_25524 = get(o_25517, NM(493), SITE(28221)); Value face7_25525 = get(o_25517, NM(169), SITE(28222)); Value glowK_25527 = get(o_25517, NM(524), SITE(28223)); Value Q6_25530 = ({ const Value t44467 = l_25523; ({ const Value t44468[] = {Value(function(w2766, "", 2, {x_25513, Value(w_25515), y_25514, Value(h4_25516), o_25517}, 2))}; invoke(t44467, NM(16), SITE(28224), t44468, uint32_t(1)); }); });

(void)({ const Value t44469 = c2_25518; invoke(t44469, NM(35), SITE(28225), nullptr, uint32_t(0)); });
(void)f2767(c2_25518, Q6_25530, o_25517, y_25514);
(void)({ const Value t44471 = ({ const Value t44470[] = {f2764(face7_25525, mixc18_25521, L5_25519, glowK_25527, K2_25512, z_25524)}; call(css12_25520, undefined, t44470, uint32_t(1)); }); set(c2_25518, NM(27), t44471, SITE(28226)); t44471; });
(void)({ const Value t44472 = c2_25518; invoke(t44472, NM(204), SITE(28227), nullptr, uint32_t(0)); });
(void)({ const Value t44473 = c2_25518; invoke(t44473, NM(121), SITE(28228), nullptr, uint32_t(0)); });
Value X0_25532 = element(element(Q6_25530, 0.0), 0.0); double W9_25533 = (num(element(({ const Value t44474 = Q6_25530; ({ const Value t44475[] = {Value((-1.0))}; invoke(t44474, NM(81), SITE(28229), t44475, uint32_t(1)); }); }), 0.0)) - num(X0_25532)); double foot8_25534 = (equal(get(o_25517, NM(83), SITE(28230)), TX(2081)) ? 0.48 : 0.44);
(void)({ const Value t44477 = ({ const Value t44476[] = {f2764(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25521, L5_25519, glowK_25527, K2_25512, z_25524)}; call(css12_25520, undefined, t44476, uint32_t(1)); }); set(c2_25518, NM(27), t44477, SITE(28231)); t44477; });
(void)({ const Value t44478 = c2_25518; invoke(t44478, NM(119), SITE(28232), nullptr, uint32_t(0)); });
(void)({ const Value t44479 = c2_25518; ({ const Value t44480[] = {X0_25532, add(y_25514, Value(6.0))}; invoke(t44479, NM(326), SITE(28233), t44480, uint32_t(2)); }); });
(void)({ const Value t44481 = c2_25518; ({ const Value t44482[] = {X0_25532, Value((num(y_25514) - ((h4_25516 * foot8_25534) * 0.9)))}; invoke(t44481, NM(276), SITE(28234), t44482, uint32_t(2)); }); });
double n3_25535 = 14.0;
{ double i_25548 = 0.0;
for (; (i_25548 <= n3_25535); (i_25548 = (i_25548 + 1.0))) {
(void)({ const Value t44484 = c2_25518; ({ const Value t44485[] = {add(X0_25532, Value(((W9_25533 * i_25548) / n3_25535))), Value((num(y_25514) - (h4_25516 * ((foot8_25534 - 0.03) + (0.07 * num(({ const Value t44486[] = {get(o_25517, NM(492), SITE(28235)), Value((60.0 + i_25548))}; call(G.hash_268, undefined, t44486, uint32_t(2)); })))))))}; invoke(t44484, NM(276), SITE(28236), t44485, uint32_t(2)); }); });
} }
(void)({ const Value t44487 = c2_25518; ({ const Value t44488[] = {add(X0_25532, Value(W9_25533)), add(y_25514, Value(6.0))}; invoke(t44487, NM(276), SITE(28237), t44488, uint32_t(2)); }); });
(void)({ const Value t44489 = c2_25518; invoke(t44489, NM(204), SITE(28238), nullptr, uint32_t(0)); });
(void)({ const Value t44490 = c2_25518; invoke(t44490, NM(119), SITE(28239), nullptr, uint32_t(0)); });
{ double i_25549 = 0.0;
for (; (i_25549 < 4.0); (i_25549 = (i_25549 + 1.0))) {
{
double b_25550 = (foot8_25534 * ({ double t44492 = (0.2 + (0.2 * i_25549)); (t44492 + (0.06 * num(f2762((70.0 + i_25549), o_25517)))); }));
(void)({ const Value t44493 = c2_25518; ({ const Value t44494[] = {X0_25532, Value((num(y_25514) - (h4_25516 * b_25550)))}; invoke(t44493, NM(326), SITE(28240), t44494, uint32_t(2)); }); });
{ double e_25551 = 1.0;
for (; (e_25551 <= 9.0); (e_25551 = (e_25551 + 1.0))) {
(void)({ const Value t44496 = c2_25518; ({ const Value t44497[] = {add(X0_25532, Value(((W9_25533 * e_25551) / 9.0))), Value((num(y_25514) - (h4_25516 * (b_25550 + (0.016 * (num(({ const Value t44498[] = {get(o_25517, NM(492), SITE(28241)), Value((80.0 + i_25549)), Value(e_25551)}; call(G.hash_268, undefined, t44498, uint32_t(3)); })) - 0.5))))))}; invoke(t44496, NM(276), SITE(28242), t44497, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44500 = ({ const Value t44499[] = {f2764(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25521, L5_25519, glowK_25527, K2_25512, z_25524), Value(0.55)}; call(css12_25520, undefined, t44499, uint32_t(2)); }); set(c2_25518, NM(289), t44500, SITE(28243)); t44500; });
(void)({ const double t44501 = Jmax(0.7, (h4_25516 * 0.016)); set(c2_25518, NM(290), Value(t44501), SITE(28244)); t44501; });
(void)({ const Value t44502 = c2_25518; invoke(t44502, NM(291), SITE(28245), nullptr, uint32_t(0)); });
(void)({ const Value t44503 = c2_25518; invoke(t44503, NM(119), SITE(28246), nullptr, uint32_t(0)); });
{ double i_25552 = 0.0;
for (; (i_25552 < 3.0); (i_25552 = (i_25552 + 1.0))) {
(void)({ const Value t44505 = c2_25518; ({ const Value t44506[] = {X0_25532, Value((num(y_25514) - (h4_25516 * ({ double t44507 = (0.6 + (0.13 * i_25552)); (t44507 + (0.05 * num(f2762((90.0 + i_25552), o_25517)))); })))), Value(W9_25533), Value(Jmax(0.6, (h4_25516 * 0.018)))}; invoke(t44505, NM(120), SITE(28247), t44506, uint32_t(4)); }); });
} }
(void)({ const Value t44508 = c2_25518; ({ const Value t44509[] = {X0_25532, Value((num(y_25514) - (h4_25516 * 1.02))), Value(W9_25533), Value((h4_25516 * 0.075))}; invoke(t44508, NM(120), SITE(28248), t44509, uint32_t(4)); }); });
(void)({ const Value t44511 = ({ const Value t44510[] = {f2764(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25521, L5_25519, glowK_25527, K2_25512, z_25524), Value(0.5)}; call(css12_25520, undefined, t44510, uint32_t(2)); }); set(c2_25518, NM(27), t44511, SITE(28249)); t44511; });
(void)({ const Value t44512 = c2_25518; invoke(t44512, NM(204), SITE(28250), nullptr, uint32_t(0)); });
Value shade10_25536 = f2764(({ const Value t44513[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25525, Value(0.18)}; call(mixc18_25521, undefined, t44513, uint32_t(3)); }), mixc18_25521, L5_25519, glowK_25527, K2_25512, z_25524); double hard_25537 = ({ double t44515 = ({ double t44514 = (0.24 + (0.66 * num(get(L5_25519, NM(575), SITE(28251))))); (t44514 * (0.3 + (0.7 * num(get(L5_25519, NM(576), SITE(28252)))))); }); double t44516 = (0.7 * num(glowK_25527)); Jmax(Jmax(t44515, t44516), (0.5 * num(get(L5_25519, NM(576), SITE(28253))))); });
(void)({ const Value t44517[] = {Value((-num(get(o_25517, NM(575), SITE(28254))))), Value(function(w2769, "", 2, {c2_25518, x_25513, Value(w_25515), y_25514, Value(h4_25516), Value(foot8_25534), css12_25520, shade10_25536, Value(hard_25537), o_25517}, 2))}; call(G.halves_1154, undefined, t44517, uint32_t(2)); });
(void)({ const Value t44518[] = {Value((-num(get(o_25517, NM(575), SITE(28255))))), Value(function(w2770, "", 2, {c2_25518, Value(w_25515), x_25513, y_25514, Value(h4_25516), Value(foot8_25534), css12_25520, shade10_25536, Value(hard_25537), o_25517}, 2))}; call(G.halves_1154, undefined, t44518, uint32_t(2)); });
(void)({ const Value t44519 = c2_25518; invoke(t44519, NM(119), SITE(28256), nullptr, uint32_t(0)); });
{ double i_25565 = 0.0;
for (; (i_25565 < 7.0); (i_25565 = (i_25565 + 1.0))) {
{
double a2_25566 = ((-1.0) + ((2.0 * num(({ double t44521 = i_25565; add(Value(t44521), f2762((190.0 + i_25565), o_25517)); }))) / 7.0)); Value xx_25567 = add(x_25513, Value(((a2_25566 * w_25515) * 0.5))); double y02_25568 = (num(y_25514) - ((h4_25516 * foot8_25534) * (1.0 - (0.5 * std::fabs(a2_25566)))));
(void)({ const Value t44522 = c2_25518; ({ const Value t44523[] = {xx_25567, Value(y02_25568)}; invoke(t44522, NM(326), SITE(28257), t44523, uint32_t(2)); }); });
(void)({ const Value t44524 = c2_25518; ({ const Value t44525[] = {add(xx_25567, Value(((a2_25566 * w_25515) * 0.09))), Value((y02_25568 + (h4_25516 * 0.14)))}; invoke(t44524, NM(276), SITE(28258), t44525, uint32_t(2)); }); });
(void)({ const Value t44526 = c2_25518; ({ const Value t44527[] = {add(add(xx_25567, Value(((a2_25566 * w_25515) * 0.2))), Value(2.0)), Value((y02_25568 + (h4_25516 * 0.34)))}; invoke(t44526, NM(276), SITE(28259), t44527, uint32_t(2)); }); });
(void)({ const Value t44528 = c2_25518; ({ const Value t44529[] = {add(xx_25567, Value(((a2_25566 * w_25515) * 0.1))), Value((y02_25568 + (h4_25516 * 0.2)))}; invoke(t44528, NM(276), SITE(28260), t44529, uint32_t(2)); }); });
(void)({ const Value t44530 = c2_25518; invoke(t44530, NM(277), SITE(28261), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44532 = ({ const Value t44531[] = {shade10_25536, Value((0.42 * hard_25537))}; call(css12_25520, undefined, t44531, uint32_t(2)); }); set(c2_25518, NM(27), t44532, SITE(28262)); t44532; });
(void)({ const Value t44533 = c2_25518; invoke(t44533, NM(204), SITE(28263), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44534 = less(get(K2_25512, NM(613), SITE(28264)), Value(0.15), 1); t44534 ? Value(t44534) : get(o_25517, NM(561), SITE(28265)); }))) {
{
(void)({ const Value t44535 = c2_25518; invoke(t44535, NM(119), SITE(28266), nullptr, uint32_t(0)); });
{ double i_25569 = 0.0;
for (; (i_25569 < 9.0); (i_25569 = (i_25569 + 1.0))) {
{
Value xx_25570 = add(X0_25532, Value(((W9_25533 * num(({ double t44537 = i_25569; add(Value(t44537), f2762((210.0 + i_25569), o_25517)); }))) / 9.0)));
(void)({ const Value t44538 = c2_25518; ({ const Value t44539[] = {xx_25570, Value((num(y_25514) - (h4_25516 * (foot8_25534 * num(f2762((220.0 + i_25569), o_25517)))))), Value((W9_25533 * 0.09)), Value(1.0)}; invoke(t44538, NM(120), SITE(28267), t44539, uint32_t(4)); }); });
}
} }
(void)({ const Value t44540 = c2_25518; ({ const Value t44541[] = {X0_25532, Value((num(y_25514) - (h4_25516 * 1.02))), Value(W9_25533), Value((h4_25516 * 0.05))}; invoke(t44540, NM(120), SITE(28268), t44541, uint32_t(4)); }); });
(void)({ const Value t44544 = ({ const Value t44542[] = {({ const Value t44543[] = {get(L5_25519, NM(104), SITE(28269)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25519, NM(576), SITE(28270))))))}; call(mixc18_25521, undefined, t44543, uint32_t(3)); }), Value(0.85)}; call(css12_25520, undefined, t44542, uint32_t(2)); }); set(c2_25518, NM(27), t44544, SITE(28271)); t44544; });
(void)({ const Value t44545 = c2_25518; invoke(t44545, NM(204), SITE(28272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44546 = c2_25518; invoke(t44546, NM(40), SITE(28273), nullptr, uint32_t(0)); });
(void)f2767(c2_25518, Q6_25530, o_25517, y_25514);
(void)({ const Value t44551 = ({ const Value t44547[] = {({ const Value t44548[] = {get(K2_25512, NM(49), SITE(28274)), get(L5_25519, NM(579), SITE(28275)), Value(((num(({ const Value t44549 = K2_25512; ({ const Value t44550[] = {z_25524}; invoke(t44549, NM(589), SITE(28276), t44550, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25521, undefined, t44548, uint32_t(3)); }), Value(0.7)}; call(css12_25520, undefined, t44547, uint32_t(2)); }); set(c2_25518, NM(289), t44551, SITE(28277)); t44551; });
(void)({ const double t44552 = 0.9; set(c2_25518, NM(290), Value(t44552), SITE(28278)); t44552; });
(void)({ const Value t44553 = c2_25518; invoke(t44553, NM(291), SITE(28279), nullptr, uint32_t(0)); });
return undefined;
}
// function 92250
Value w2899(const Call& c) { (void)c;   const double w_26436 = num(c.fn->held_()[0]); const double g_26444 = num(c.fn->held_()[1]);  Value b_26456 = c[0]; 
return listed({listed({Value(((w_26436 - g_26444) + 0.7)), b_26456}), listed({Value((w_26436 - 0.7)), b_26456})});
}
// win3 97698
Value f2971(double a2_26960, double n3_26961, Value K2_26945, Value P15_26946, Value x_26949, Value mat5_26947, Value s2_26948, Value lit8_26954) { Globals& G = *now_; 
(void)({ const Value t47573[] = {K2_26945, P15_26946, add(x_26949, Value(a2_26960)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47574[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_26947, undefined, t47574, uint32_t(1)); }), Value(((num(s2_26948) * 3.0) + n3_26961)), lit8_26954, ({ const Value t47575[] = {P15_26946}; call(G.all2_3092, undefined, t47575, uint32_t(1)); })}; call(G.window2_3083, undefined, t47573, uint32_t(10)); });
if (truthy(({ const Value t47576[] = {P15_26946}; call(G.all2_3092, undefined, t47576, uint32_t(1)); }))) {
(void)({ const Value t47577 = P15_26946; ({ const Value t47578[] = {listed({listed({listed({add(add(x_26949, Value(a2_26960)), Value(0.55)), Value(1.0)}), listed({add(add(x_26949, Value(a2_26960)), Value(0.55)), Value(1.95)})})}), ({ const Value t47579 = K2_26945; ({ const Value t47580[] = {G.BLACK10_3087, Value(0.4)}; invoke(t47579, NM(555), SITE(30058), t47580, uint32_t(2)); }); }), Value(0.6)}; invoke(t47577, NM(210), SITE(30059), t47578, uint32_t(3)); }); });
}
return undefined;
}
// function 100372
Value w3059(const Call& c) { (void)c;     Value v_27640 = c[0]; 
return Value((num(v_27640) * 0.8));
}
// ok2 101465
bool f3129(double X_28181, Value K2_28162) { 
return less(({ const Value t50085 = get(K2_28162, NM(500), SITE(31593)); ({ const Value t50086[] = {Value(X_28181), Value(function(w3130, "", 1, {}, 2))}; invoke(t50085, NM(267), SITE(31594), t50086, uint32_t(2)); }); }), Value(0.5), 1);
}
// r4 102880
Value f3138(double n3_28271, double id_28262) { Globals& G = *now_; 
return ({ const Value t50410[] = {Value(id_28262), Value(n3_28271), Value(91.0)}; call(G.hash_268, undefined, t50410, uint32_t(3)); });
}
// function 102978
Value w3144(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28310 = num(c.fn->held_()[0]); const double q2_28309 = num(c.fn->held_()[1]); const double id_28262 = num(c.fn->held_()[2]);  Value __28311 = c[0]; Value e_28312 = c[1]; 
double w_28313 = (((num(e_28312) / n3_28310) * 2.0) * M_PI); double g_28314 = (q2_28309 * (0.92 + (0.16 * num(({ const Value t50427[] = {Value(id_28262), e_28312, Value(5.0)}; call(G.hash_268, undefined, t50427, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28314) * std::cos(w_28313)))), Value((1.07 + ((0.33 * g_28314) * std::sin(w_28313))))});
}
// railway 103823
Value f3196(Value K2_28827, Value t_28828) { Globals& G = *now_; 
const Value t51597 = K2_28827; needObject(t51597); Value c2_28829 = get(t51597, NM(186), SITE(32382)); Value L5_28830 = get(t51597, NM(207), SITE(32383)); Value css12_28831 = get(t51597, NM(555), SITE(32384)); Value world_28832 = get(t51597, NM(500), SITE(32385)); Value PX_28833 = get(t51597, NM(592), SITE(32386)); Value PY_28834 = get(t51597, NM(593), SITE(32387)); Value f3_28835 = get(t51597, NM(116), SITE(32388)); Value dz_28836 = get(t51597, NM(587), SITE(32389)); Value time_28837 = get(t51597, NM(502), SITE(32390)); double z_28838 = 57.0; double m3_28839 = (num(f3_28835) / num(add(Value(z_28838), dz_28836))); Value a2_28840 = add(get(t_28828, NM(103), SITE(32391)), Value(170.0)); double b_28841 = (num(get(t_28828, NM(101), SITE(32392))) - 190.0); double len3_28842 = (b_28841 - num(a2_28840)); Value mat5_28843 = ({ const Value t51598[] = {K2_28827}; call(G.near6_3171, undefined, t51598, uint32_t(1)); }); Value ink2_28844 = ({ const Value t51599 = K2_28827; ({ const Value t51600[] = {get(K2_28827, NM(49), SITE(32393)), Value(0.7)}; invoke(t51599, NM(555), SITE(32394), t51600, uint32_t(2)); }); }); Value con_28845 = ({ const Value t51601[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_28843, undefined, t51601, uint32_t(1)); }); Value dk_28846 = ({ const Value t51602[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_28843, undefined, t51602, uint32_t(1)); }); double x02_28848 = Jmax(num(a2_28840), (num(get(K2_28827, NM(498), SITE(32395))) - 40.0)); double x12_28849 = Jmin(b_28841, num(add(get(K2_28827, NM(499), SITE(32396)), Value(40.0))));
if ((x12_28849 < x02_28848)) {
return undefined;
}
(void)({ const double t51603 = 0.9; set(c2_28829, NM(290), Value(t51603), SITE(32397)); t51603; });
{ double i_28857 = std::ceil(((x02_28848 - 30.0) / 30.0));
for (; (i_28857 <= ((x12_28849 + 30.0) / 30.0)); (i_28857 = (i_28857 + 1.0))) {
{
double X_28858 = (i_28857 * 30.0);
if ((less(Value(X_28858), a2_28840, 0) || (X_28858 > b_28841))) {
continue;
}
Value P15_28859 = ({ const Value t51605[] = {K2_28827, ({ const Value t51606[] = {Value(X_28858), Value(z_28838)}; call(PX_28833, undefined, t51606, uint32_t(2)); }), add(({ const Value t51607[] = {({ const Value t51608 = world_28832; ({ const Value t51609[] = {Value(X_28858)}; invoke(t51608, NM(42), SITE(32398), t51609, uint32_t(1)); }); }), Value(z_28838)}; call(PY_28834, undefined, t51607, uint32_t(2)); }), Value(1.0)), Value(m3_28839), ink2_28844}; call(G.pen5_3174, undefined, t51605, uint32_t(5)); });
(void)({ const Value t51610 = P15_28859; ({ const Value t51611[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3274 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3274 - 1.6))}), listed({Value(2.6), Value((G.DECK_3274 - 1.6))}), listed({Value(0.8), Value((G.DECK_3274 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_28845}; invoke(t51610, NM(562), SITE(32399), t51611, uint32_t(2)); }); });
if (less(({ const Value t51612[] = {get(world_28832, NM(492), SITE(32400)), Value(2470.0), Value(i_28857)}; call(G.hash_268, undefined, t51612, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51613 = P15_28859; ({ const Value t51614[] = {({ const Value t51615[] = {Value(double(i32(i_28857) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t51615, uint32_t(7)); }), ({ const Value t51616[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_28843, undefined, t51616, uint32_t(1)); }), Value(false)}; invoke(t51613, NM(562), SITE(32401), t51614, uint32_t(3)); }); });
}
}
} }
double n3_28850 = 4.0; double car3_28851 = 21.6; double cycle_28852 = (2.0 * ((len3_28842 / 14.0) + 26.0)); double way4_28853 = ((len3_28842 - 90.0) / 14.0);
for (Walk t51617(listed({Value(0.0), Value(1.0)})); t51617.next();) { Value k2_28860 = t51617.now();
{
double u_28861 = Jmod((Jmod(num(add(time_28837, Value(((num(k2_28860) * cycle_28852) * 0.47)))), cycle_28852) + cycle_28852), cycle_28852); double half6_28862 = (cycle_28852 / 2.0); double v_28863 = ((u_28861 < half6_28862) ? u_28861 : (u_28861 - half6_28862)); double dir_28864 = ((u_28861 < half6_28862) ? 1.0 : (-1.0)); Value p_28865 = ({ const Value t51618[] = {Value(v_28863), Value(13.0), Value((13.0 + way4_28853))}; call(G.ease_267, undefined, t51618, uint32_t(3)); }); Value X_28866 = ({ Value t51619 = add(a2_28840, Value(45.0)); add(t51619, Value((num(((dir_28864 > 0.0) ? p_28865 : Value((1.0 - num(p_28865))))) * (len3_28842 - 90.0)))); }); Value q2_28867 = (truthy(k2_28860) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_28868 = 0.0;
for (; (e_28868 < n3_28850); (e_28868 = (e_28868 + 1.0))) {
{
Value Xc_28869 = add(X_28866, Value(((dir_28864 * (1.5 - e_28868)) * (car3_28851 + 0.5)))); Value x_28870 = ({ const Value t51621[] = {Xc_28869, Value(z_28838)}; call(PX_28833, undefined, t51621, uint32_t(2)); });
if ((less(x_28870, Value((num(get(get(K2_28827, NM(476), SITE(32402)), NM(7), SITE(32403))) - (car3_28851 * m3_28839))), 0) || less(x_28870, add(get(K2_28827, NM(595), SITE(32404)), Value((car3_28851 * m3_28839))), 1))) {
continue;
}
Value P15_28871 = ({ const Value t51622[] = {K2_28827, x_28870, Value(({ double t51623 = f3197(Xc_28869, PY_28834, world_28832, z_28838, m3_28839); (t51623 - ((0.5 + (num(k2_28860) * 0.2)) * m3_28839)); })), Value(m3_28839), ink2_28844, Value(dir_28864)}; call(G.pen5_3174, undefined, t51622, uint32_t(6)); });
(void)({ const Value t51624 = P15_28871; ({ const Value t51625[] = {Value(((-car3_28851) / 2.0)), Value(0.3), Value(car3_28851), Value(3.1), ({ const Value t51626[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_28843, undefined, t51626, uint32_t(1)); })}; invoke(t51624, NM(476), SITE(32405), t51625, uint32_t(5)); }); });
(void)({ const Value t51627 = P15_28871; ({ const Value t51628[] = {Value(((-car3_28851) / 2.0)), Value(0.5), Value(car3_28851), Value(0.5), ({ const Value t51629[] = {q2_28867}; call(mat5_28843, undefined, t51629, uint32_t(1)); }), Value(false)}; invoke(t51627, NM(476), SITE(32406), t51628, uint32_t(6)); }); });
if (!truthy(e_28868)) {
(void)({ const Value t51630 = P15_28871; ({ const Value t51631[] = {listed({listed({Value(((car3_28851 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_28851 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_28851 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_28851 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51632[] = {q2_28867}; call(mat5_28843, undefined, t51632, uint32_t(1)); })}; invoke(t51630, NM(562), SITE(32407), t51631, uint32_t(2)); }); });
}
Value w_28872 = ({ const Value t51633 = K2_28827; ({ const Value t51634[] = {({ const Value t51635 = K2_28827; ({ const Value t51636[] = {({ const Value t51637 = L5_28830; ({ const Value t51638[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51637, NM(193), SITE(32408), t51638, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_28830, NM(65), SITE(32409)))))}; invoke(t51635, NM(556), SITE(32410), t51636, uint32_t(3)); }); })}; invoke(t51633, NM(555), SITE(32411), t51634, uint32_t(1)); }); });
(void)({ const Value t51639 = c2_28829; invoke(t51639, NM(119), SITE(32412), nullptr, uint32_t(0)); });
{ double j_28873 = 0.0;
for (; (j_28873 < 7.0); (j_28873 = (j_28873 + 1.0))) {
(void)({ const Value t51641 = c2_28829; ({ const Value t51642[] = {Value((num(({ const Value t51643 = P15_28871; ({ const Value t51644[] = {Value(((((-car3_28851) / 2.0) + 1.0) + (j_28873 * 2.9)))}; invoke(t51643, NM(477), SITE(32413), t51644, uint32_t(1)); }); })) - ((dir_28864 < 0.0) ? (2.1 * m3_28839) : 0.0))), ({ const Value t51645 = P15_28871; ({ const Value t51646[] = {Value(2.8)}; invoke(t51645, NM(560), SITE(32414), t51646, uint32_t(1)); }); }), Value((2.1 * m3_28839)), Value((1.35 * m3_28839))}; invoke(t51641, NM(120), SITE(32415), t51642, uint32_t(4)); }); });
} }
(void)({ const Value t51647 = w_28872; set(c2_28829, NM(27), t51647, SITE(32416)); t51647; });
(void)({ const Value t51648 = c2_28829; invoke(t51648, NM(204), SITE(32417), nullptr, uint32_t(0)); });
if ((less(get(L5_28830, NM(65), SITE(32418)), Value(0.01), 1) && !truthy(e_28868))) {
(void)({ const Value t51649[] = {K2_28827, ({ const Value t51650 = P15_28871; ({ const Value t51651[] = {Value((car3_28851 / 2.0))}; invoke(t51650, NM(477), SITE(32419), t51651, uint32_t(1)); }); }), ({ const Value t51652 = P15_28871; ({ const Value t51653[] = {Value(1.0)}; invoke(t51652, NM(560), SITE(32420), t51653, uint32_t(1)); }); }), Value((3.0 * m3_28839)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_28830, NM(65), SITE(32421)))))}; call(G.glow3_3175, undefined, t51649, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51654 = c2_28829; invoke(t51654, NM(119), SITE(32422), nullptr, uint32_t(0)); });
Value l_28854 = Value(array());
{ double X_28874 = x02_28848;
for (; (X_28874 < x12_28849); (void)(X_28874 = (X_28874 + 12.0))) {
(void)({ const Value t51656 = l_28854; ({ const Value t51657[] = {Value(X_28874)}; invoke(t51656, NM(2), SITE(32423), t51657, uint32_t(1)); }); });
} }
(void)({ const Value t51658 = l_28854; ({ const Value t51659[] = {Value(x12_28849)}; invoke(t51658, NM(2), SITE(32424), t51659, uint32_t(1)); }); });
(void)({ const Value t51660 = l_28854; ({ const Value t51661[] = {Value(function(w3198, "", 2, {c2_28829, PX_28833, Value(z_28838), Value(m3_28839), PY_28834, world_28832}, 2))}; invoke(t51660, NM(21), SITE(32425), t51661, uint32_t(1)); }); });
for (Walk t51662(({ const Value t51664 = ({ const Value t51663 = l_28854; invoke(t51663, NM(74), SITE(32426), nullptr, uint32_t(0)); }); invoke(t51664, NM(59), SITE(32427), nullptr, uint32_t(0)); })); t51662.next();) { Value X_28877 = t51662.now();
(void)({ const Value t51665 = c2_28829; ({ const Value t51666[] = {({ const Value t51667[] = {X_28877, Value(z_28838)}; call(PX_28833, undefined, t51667, uint32_t(2)); }), Value((f3197(X_28877, PY_28834, world_28832, z_28838, m3_28839) + (1.7 * m3_28839)))}; invoke(t51665, NM(276), SITE(32428), t51666, uint32_t(2)); }); });
}
(void)({ const Value t51668 = c2_28829; invoke(t51668, NM(277), SITE(32429), nullptr, uint32_t(0)); });
(void)({ const Value t51669 = con_28845; set(c2_28829, NM(27), t51669, SITE(32430)); t51669; });
(void)({ const Value t51670 = c2_28829; invoke(t51670, NM(204), SITE(32431), nullptr, uint32_t(0)); });
(void)({ const Value t51671 = ink2_28844; set(c2_28829, NM(289), t51671, SITE(32432)); t51671; });
(void)({ const Value t51672 = c2_28829; invoke(t51672, NM(291), SITE(32433), nullptr, uint32_t(0)); });
(void)({ const Value t51673 = c2_28829; invoke(t51673, NM(119), SITE(32434), nullptr, uint32_t(0)); });
(void)({ const Value t51674 = l_28854; ({ const Value t51675[] = {Value(function(w3199, "", 2, {c2_28829, PX_28833, Value(z_28838), Value(m3_28839), PY_28834, world_28832}, 2))}; invoke(t51674, NM(21), SITE(32435), t51675, uint32_t(1)); }); });
(void)({ const Value t51677 = ({ const Value t51676[] = {K2_28827, Value(0.3)}; call(G.shade7_3255, undefined, t51676, uint32_t(2)); }); set(c2_28829, NM(289), t51677, SITE(32436)); t51677; });
(void)({ const Value t51678 = c2_28829; invoke(t51678, NM(291), SITE(32437), nullptr, uint32_t(0)); });
double k_28855 = Jmax(2.0, (Jround((len3_28842 / 1100.0)) + 1.0));
{ double i_28880 = 0.0;
for (; (i_28880 < k_28855); (i_28880 = (i_28880 + 1.0))) {
{
Value X_28881 = ({ Value t51681 = add(a2_28840, Value((G.STOPS_3275 / 2.0))); add(t51681, Value((({ double t51680 = (len3_28842 - G.STOPS_3275); (t51680 * i_28880); }) / (k_28855 - 1.0)))); }); Value x_28882 = ({ const Value t51682[] = {X_28881, Value(z_28838)}; call(PX_28833, undefined, t51682, uint32_t(2)); }); double h4_28883 = (G.STOPS_3275 / 2.0);
if ((less(x_28882, Value((num(get(get(K2_28827, NM(476), SITE(32438)), NM(7), SITE(32439))) - (h4_28883 * m3_28839))), 0) || less(x_28882, add(get(K2_28827, NM(595), SITE(32440)), Value((h4_28883 * m3_28839))), 1))) {
continue;
}
Value P15_28884 = ({ const Value t51683[] = {K2_28827, x_28882, ({ const Value t51684[] = {({ const Value t51685 = world_28832; ({ const Value t51686[] = {X_28881}; invoke(t51685, NM(42), SITE(32441), t51686, uint32_t(1)); }); }), Value(z_28838)}; call(PY_28834, undefined, t51684, uint32_t(2)); }), Value(m3_28839), ink2_28844}; call(G.pen5_3174, undefined, t51683, uint32_t(5)); }); double D11_28885 = G.DECK_3274;
(void)({ const Value t51687 = P15_28884; ({ const Value t51688[] = {Value((-h4_28883)), Value((D11_28885 - 1.8)), Value(G.STOPS_3275), Value(3.0), ({ const Value t51689[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_28843, undefined, t51689, uint32_t(1)); })}; invoke(t51687, NM(476), SITE(32442), t51688, uint32_t(5)); }); });
(void)({ const Value t51690 = P15_28884; ({ const Value t51691[] = {listed({listed({Value(((-h4_28883) - 1.0)), Value((D11_28885 + 5.4))}), listed({Value(((-h4_28883) * 0.5)), Value((D11_28885 + 7.6)), Value(0.0), Value((D11_28885 + 7.6))}), listed({Value((h4_28883 * 0.5)), Value((D11_28885 + 7.6)), Value((h4_28883 + 1.0)), Value((D11_28885 + 5.4))}), listed({Value((h4_28883 * 0.5)), Value((D11_28885 + 6.7)), Value(0.0), Value((D11_28885 + 6.7))}), listed({Value(((-h4_28883) * 0.5)), Value((D11_28885 + 6.7)), Value(((-h4_28883) - 1.0)), Value((D11_28885 + 5.4))})}), ({ const Value t51692[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_28843, undefined, t51692, uint32_t(1)); })}; invoke(t51690, NM(747), SITE(32443), t51691, uint32_t(2)); }); });
(void)({ const Value t51693 = P15_28884; ({ const Value t51694[] = {({ const Value t51695 = global(NM(122), SITE(32444)); ({ const Value t51696[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3200, "", 2, {Value(h4_28883), Value(D11_28885)}, 2))}; invoke(t51695, NM(123), SITE(32445), t51696, uint32_t(2)); }); }), ({ const Value t51697[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_28843, undefined, t51697, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_28839)))}; invoke(t51693, NM(210), SITE(32446), t51694, uint32_t(3)); }); });
(void)({ const Value t51698 = P15_28884; ({ const Value t51699[] = {Value((-6.0)), Value((D11_28885 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51700[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_28843, undefined, t51700, uint32_t(1)); })}; invoke(t51698, NM(476), SITE(32447), t51699, uint32_t(5)); }); });
(void)({ const Value t51701 = P15_28884; ({ const Value t51702[] = {({ Value t51704 = listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2210)}); element(t51704, Jmod(({ double t51703 = i_28880; (t51703 + std::floor((num(get(t_28828, NM(103), SITE(32448))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_28885 - 0.62)), Value(0.85), ({ const Value t51705[] = {G.WHITE15_3250, Value(0.95)}; call(css12_28831, undefined, t51705, uint32_t(2)); })}; invoke(t51701, NM(39), SITE(32449), t51702, uint32_t(5)); }); });
for (Walk t51706(listed({Value((-1.0)), Value(1.0)})); t51706.next();) { Value d_28888 = t51706.now();
{
(void)({ const Value t51707 = P15_28884; ({ const Value t51708[] = {listed({listed({Value(((num(d_28888) * h4_28883) * 0.72)), Value((D11_28885 - 1.8))}), listed({Value((num(d_28888) * ((h4_28883 * 0.72) + 2.4))), Value((D11_28885 - 1.8))}), listed({Value((num(d_28888) * ((h4_28883 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_28888) * ((h4_28883 * 0.72) - 12.4))), Value(0.0)})}), dk_28846}; invoke(t51707, NM(562), SITE(32450), t51708, uint32_t(2)); }); });
}
}
if (less(get(L5_28830, NM(65), SITE(32451)), Value(0.01), 1)) {
(void)({ const Value t51709[] = {K2_28827, P15_28884, ({ const Value t51710 = global(NM(122), SITE(32452)); ({ const Value t51711[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3201, "", 2, {Value(h4_28883), Value(D11_28885)}, 2))}; invoke(t51710, NM(123), SITE(32453), t51711, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t51709, uint32_t(6)); });
}
{ double e_28891 = 0.0;
for (; (e_28891 < 5.0); (e_28891 = (e_28891 + 1.0))) {
if (less(({ const Value t51713[] = {Value(i_28880), Value(e_28891), Value(double(i32(num(get(t_28828, NM(103), SITE(32454)))) | i32(0.0)))}; call(G.hash_268, undefined, t51713, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51714 = P15_28884; ({ const Value t51715[] = {listed({listed({listed({Value((((-h4_28883) + 8.0) + (e_28891 * 10.0))), Value((D11_28885 + 1.2))}), listed({Value((((-h4_28883) + 8.0) + (e_28891 * 10.0))), Value((D11_28885 + 2.4))})})}), ({ const Value t51716[] = {({ Value t51717 = G.FRUIT3_3236; element(t51717, e_28891); })}; call(mat5_28843, undefined, t51716, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_28839)))}; invoke(t51714, NM(210), SITE(32455), t51715, uint32_t(3)); }); });
(void)({ const Value t51718 = P15_28884; ({ const Value t51719[] = {Value((((-h4_28883) + 8.0) + (e_28891 * 10.0))), Value((D11_28885 + 2.6)), Value(0.14), ({ const Value t51720[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_28843, undefined, t51720, uint32_t(1)); }), Value(false)}; invoke(t51718, NM(349), SITE(32456), t51719, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// vinerows 105195
Value f3219(Value K2_29017, Value z_29018, Value i0_29019, Value N8_29020, Value x02_29021, Value dx_29022, Value SP_29023, Value Y_29024) { Globals& G = *now_; 
const Value t51929 = K2_29017; needObject(t51929); Value c2_29025 = get(t51929, NM(186), SITE(32596)); Value css12_29026 = get(t51929, NM(555), SITE(32597)); Value mixc18_29027 = get(t51929, NM(556), SITE(32598)); Value L5_29028 = get(t51929, NM(207), SITE(32599)); Value tone3_29029 = get(t51929, NM(372), SITE(32600)); Value world_29030 = get(t51929, NM(500), SITE(32601)); Value PX_29031 = get(t51929, NM(592), SITE(32602)); Value sd_29032 = get(world_29030, NM(492), SITE(32603)); Value D11_29033 = element(made(SHAPE(534), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29018); double doy_29034 = Jmod(num(({ Value t51930 = get(world_29030, NM(629), SITE(32604)); add(t51930, Value((num(get(get(K2_29017, NM(268), SITE(32605)), NM(174), SITE(32606))) / 24.0))); })), 365.0); double gold2_29035 = ({ Value t51933 = ({ const Value t51931[] = {Value(doy_29034), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t51931, uint32_t(3)); }); (num(t51933) * (1.0 - num(({ const Value t51932[] = {Value(doy_29034), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t51932, uint32_t(3)); })))); }); double bare__29036 = ({ Value t51936 = ({ const Value t51934[] = {Value(doy_29034), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t51934, uint32_t(3)); }); (num(t51936) * (1.0 - num(({ const Value t51935[] = {Value(doy_29034), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t51935, uint32_t(3)); })))); }); Value leaf4_29037 = ({ const Value t51937[] = {({ const Value t51938[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29035)}; call(mixc18_29027, undefined, t51938, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29036)}; call(mixc18_29027, undefined, t51937, uint32_t(3)); }); double field5_29038 = 170.0;
if (!truthy(D11_29033)) {
return undefined;
}
{ double j_29039 = (std::floor(((num(i0_29019) * num(dx_29022)) / field5_29038)) - 1.0);
for (; ({ double t51940 = j_29039; (t51940 <= std::ceil(((num(add(i0_29019, N8_29020)) * num(dx_29022)) / field5_29038))); }); (j_29039 = (j_29039 + 1.0))) {
{
if (less(({ const Value t51941[] = {sd_29032, add(Value(2530.0), z_29018), Value(j_29039)}; call(G.hash_268, undefined, t51941, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29040 = ((j_29039 * field5_29038) + 8.0); double X1_29041 = ((X0_29040 + field5_29038) - 20.0); double G22_29042 = (less(z_29018, Value(200.0), 1) ? 5.4 : (less(z_29018, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t51942 = world_29030; ({ const Value t51943[] = {Value(((X0_29040 + X1_29041) / 2.0)), Value(function(w3220, "", 1, {}, 2))}; invoke(t51942, NM(267), SITE(32607), t51943, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29043 = ((num(({ const Value t51944[] = {sd_29032, Value(2531.0), Value(j_29039)}; call(G.hash_268, undefined, t51944, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29044 = Value(array());
{ double X_29050 = X0_29040;
for (; (X_29050 < X1_29041); (void)(X_29050 = (X_29050 + G22_29042))) {
{
if (!truthy(({ const Value t51946 = K2_29017; ({ const Value t51947[] = {Value(X_29050), Value(24.0)}; invoke(t51946, NM(598), SITE(32608), t51947, uint32_t(2)); }); }))) {
continue;
}
double u_29051 = ((X_29050 / num(dx_29022)) - num(i0_29019));
if (((u_29051 < 0.0) || (u_29051 > (num(N8_29020) - 2.0)))) {
continue;
}
Value y_29052 = ({ const Value t51948[] = {element(Y_29024, double(i32(u_29051) | i32(0.0))), element(Y_29024, (double(i32(u_29051) | i32(0.0)) + 1.0)), Value(Jmod(u_29051, 1.0))}; call(G.mix3_265, undefined, t51948, uint32_t(3)); }); Value x_29053 = ({ const Value t51949[] = {Value(X_29050), z_29018}; call(PX_29031, undefined, t51949, uint32_t(2)); }); double Xb_29054 = ({ double t51950 = X_29050; (t51950 + ((lean6_29043 * num(D11_29033)) * 1.0)); }); Value zb_29055 = add(z_29018, D11_29033); Value yb_29056 = ({ const Value t51951 = K2_29017; ({ const Value t51952[] = {({ const Value t51953 = get(K2_29017, NM(104), SITE(32609)); ({ const Value t51954[] = {Value(Xb_29054), zb_29055}; invoke(t51953, NM(81), SITE(32610), t51954, uint32_t(2)); }); }), zb_29055}; invoke(t51951, NM(593), SITE(32611), t51952, uint32_t(2)); }); }); Value xb_29057 = ({ const Value t51955[] = {Value(Xb_29054), zb_29055}; call(PX_29031, undefined, t51955, uint32_t(2)); });
(void)({ const Value t51956 = rows6_29044; ({ const Value t51957[] = {listed({x_29053, y_29052, xb_29057, Value(Jmin(num(yb_29056), (num(y_29052) - 1.0)))})}; invoke(t51956, NM(2), SITE(32612), t51957, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29044, SITE(32613)))) {
continue;
}
double m3_29045 = ({ Value t51958 = get(K2_29017, NM(116), SITE(32614)); (num(t51958) / num(add(z_29018, get(K2_29017, NM(587), SITE(32615))))); }); double w_29046 = Jmax(1.0, (0.95 * m3_29045)); double w2_29047 = Jmax(0.5, (0.5 * m3_29045));
if ((bare__29036 > 0.02)) {
(void)({ double t51962 = ({ double t51960 = (m3_29045 * num(add(z_29018, get(K2_29017, NM(587), SITE(32616))))); (t51960 / num(({ Value t51959 = add(z_29018, D11_29033); add(t51959, get(K2_29017, NM(587), SITE(32617))); }))); }); f3222(c2_29025, rows6_29044, m3_29045, t51962, ({ const Value t51961[] = {f3221(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29027, tone3_29029, z_29018, L5_29028), Value((0.9 * bare__29036))}; call(css12_29026, undefined, t51961, uint32_t(2)); })); });
}
if ((bare__29036 > 0.98)) {
continue;
}
(void)({ const Value t51963 = c2_29025; invoke(t51963, NM(119), SITE(32618), nullptr, uint32_t(0)); });
for (Walk t51964(rows6_29044); t51964.next();) { const Value t51965 = listOf(t51964.now()); Value x_29059 = element(t51965, 0.0); Value y_29060 = element(t51965, 1.0); Value xb_29061 = element(t51965, 2.0); Value yb_29062 = element(t51965, 3.0);
{
double h4_29063 = (1.35 * m3_29045);
(void)({ const Value t51966 = c2_29025; ({ const Value t51967[] = {Value((num(x_29059) - (w_29046 / 2.0))), y_29060}; invoke(t51966, NM(326), SITE(32619), t51967, uint32_t(2)); }); });
(void)({ const Value t51968 = c2_29025; ({ const Value t51969[] = {Value((num(x_29059) - (w_29046 / 2.0))), Value((num(y_29060) - (h4_29063 * 0.8)))}; invoke(t51968, NM(276), SITE(32620), t51969, uint32_t(2)); }); });
(void)({ const Value t51970 = c2_29025; ({ const Value t51971[] = {Value((num(xb_29061) - (w2_29047 / 2.0))), Value((num(yb_29062) - (h4_29063 * 0.5)))}; invoke(t51970, NM(276), SITE(32621), t51971, uint32_t(2)); }); });
(void)({ const Value t51972 = c2_29025; ({ const Value t51973[] = {add(xb_29061, Value((w2_29047 / 2.0))), Value((num(yb_29062) - (h4_29063 * 0.5)))}; invoke(t51972, NM(276), SITE(32622), t51973, uint32_t(2)); }); });
(void)({ const Value t51974 = c2_29025; ({ const Value t51975[] = {add(x_29059, Value((w_29046 / 2.0))), Value((num(y_29060) - h4_29063))}; invoke(t51974, NM(276), SITE(32623), t51975, uint32_t(2)); }); });
(void)({ const Value t51976 = c2_29025; ({ const Value t51977[] = {add(x_29059, Value((w_29046 / 2.0))), y_29060}; invoke(t51976, NM(276), SITE(32624), t51977, uint32_t(2)); }); });
(void)({ const Value t51978 = c2_29025; invoke(t51978, NM(277), SITE(32625), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51986 = ({ const Value t51979[] = {({ const Value t51980[] = {({ const Value t51981[] = {z_29018, ({ const Value t51982 = L5_29028; ({ const Value t51983[] = {leaf4_29037}; invoke(t51982, NM(193), SITE(32626), t51983, uint32_t(1)); }); })}; call(tone3_29029, undefined, t51981, uint32_t(2)); }), get(L5_29028, NM(104), SITE(32627)), Value(({ double t51985 = (0.1 + (0.34 * (1.0 - num(get(L5_29028, NM(576), SITE(32628)))))); (t51985 + (0.1 * num(({ const Value t51984[] = {sd_29032, Value(2532.0), Value(j_29039)}; call(G.hash_268, undefined, t51984, uint32_t(3)); })))); }))}; call(mixc18_29027, undefined, t51980, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29036)))}; call(css12_29026, undefined, t51979, uint32_t(2)); }); set(c2_29025, NM(27), t51986, SITE(32629)); t51986; });
(void)({ const Value t51987 = c2_29025; invoke(t51987, NM(204), SITE(32630), nullptr, uint32_t(0)); });
if (less(z_29018, Value(100.0), 0)) {
{
(void)({ const Value t51989 = ({ const Value t51988[] = {get(K2_29017, NM(49), SITE(32631)), Value((0.16 * (1.0 - bare__29036)))}; call(css12_29026, undefined, t51988, uint32_t(2)); }); set(c2_29025, NM(289), t51989, SITE(32632)); t51989; });
(void)({ const double t51990 = 0.6; set(c2_29025, NM(290), Value(t51990), SITE(32633)); t51990; });
(void)({ const Value t51991 = c2_29025; invoke(t51991, NM(291), SITE(32634), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 123422
Value w3871(const Call& c) { (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value PX_33998 = c.fn->held_()[1]; const Value za_34039 = c.fn->held_()[2]; const Value ha_34040 = c.fn->held_()[3]; const Value PY_33999 = c.fn->held_()[4]; const Value world_33997 = c.fn->held_()[5];  Value X_34044 = c[0]; Value i_34045 = c[1]; 
return ({ const Value t63320 = c2_33993; const Value t63321 = element(t63320, (truthy(i_34045) ? TX(257) : TX(258))); ({ const Value t63322[] = {({ const Value t63323[] = {X_34044, ({ const Value t63324[] = {X_34044}; call(za_34039, undefined, t63324, uint32_t(1)); })}; call(PX_33998, undefined, t63323, uint32_t(2)); }), ({ Value t63327 = ({ const Value t63325[] = {X_34044}; call(za_34039, undefined, t63325, uint32_t(1)); }); f3867(X_34044, t63327, ({ const Value t63326[] = {X_34044}; call(ha_34040, undefined, t63326, uint32_t(1)); }), PY_33999, world_33997); })}; call(t63321, t63320, t63322, uint32_t(2)); }); });
}
// strollers 126077
Value f4011(Value K2_35160) { Globals& G = *now_; 
Value t_35161 = ({ const Value t66338[] = {K2_35160}; call(G.hourOf_3893, undefined, t66338, uint32_t(1)); }); double G22_35162 = 3.6; const Value t66339 = K2_35160; needObject(t66339); Value c2_35163 = get(t66339, NM(186), SITE(40742)); Value world_35164 = get(t66339, NM(500), SITE(40743)); Value d_35165 = ({ const Value t66340[] = {K2_35160}; call(G.dayOf2_3892, undefined, t66340, uint32_t(1)); }); bool dress9_35166 = less(get(get(K2_35160, NM(501), SITE(40744)), NM(489), SITE(40745)), Value(0.1), 0);
double any2_35167 = 0.0;
for (Walk t66341(listed({get(K2_35160, NM(498), SITE(40746)), get(K2_35160, NM(103), SITE(40747)), get(K2_35160, NM(499), SITE(40748))})); t66341.next();) { Value X_35168 = t66341.now();
if (truthy(({ Value t66346 = G.CROWD_4067; element(t66346, ({ Value t66343; t66343 = ({ const Value t66345 = ({ const Value t66344[] = {K2_35160, X_35168}; call(G.lookAt2_3961, undefined, t66344, uint32_t(2)); }); if (t66345.none()) goto L66342; get(t66345, NM(256), SITE(40749)); }); L66342: t66343; })); }))) {
(void)(any2_35167 = 1.0);
}
}
if (!truthy(any2_35167)) {
return undefined;
}
{ double row9_35169 = 0.0;
for (; (row9_35169 < 3.0); (row9_35169 = (row9_35169 + 1.0))) {
{ double i_35170 = std::floor(((num(get(K2_35160, NM(498), SITE(40750))) - 26.0) / G22_35162)); double e_35171 = std::ceil((num(add(get(K2_35160, NM(499), SITE(40751)), Value(26.0))) / G22_35162));
for (; (i_35170 <= e_35171); (i_35170 = (i_35170 + 1.0))) {
{
double s2_35172 = ({ double t66349 = (i_35170 * 3.0); (t66349 + row9_35169); }); Value h4_35173 = ({ const Value t66350[] = {Value(s2_35172), Value(71.0)}; call(G.hash_268, undefined, t66350, uint32_t(2)); }); double X0_35174 = (num(({ double t66352 = i_35170; add(Value(t66352), ({ const Value t66351[] = {Value(s2_35172), Value(72.0)}; call(G.hash_268, undefined, t66351, uint32_t(2)); })); })) * G22_35162); Value look7_35175 = ({ Value t66354; t66354 = ({ const Value t66356 = ({ const Value t66355[] = {K2_35160, Value(X0_35174)}; call(G.lookAt2_3961, undefined, t66355, uint32_t(2)); }); if (t66356.none()) goto L66353; get(t66356, NM(256), SITE(40752)); }); L66353: t66354; }); Value n3_35176 = element(G.CROWD_4067, look7_35175);
if (!truthy(n3_35176)) {
continue;
}
Value on14_35177 = ({ const Value t66357[] = {Value((((({ double t66362 = (num(n3_35176) * num(({ const Value t66359 = ({ const Value t66358 = element(G.BUSY_4069, look7_35175); truthy(t66358) ? t66358 : G.DAYTIME_4070; }); ({ const Value t66360[] = {t_35161}; call(t66359, undefined, t66360, uint32_t(1)); }); }))); (t66362 * (1.0 - (0.45 * num(({ const Value t66361[] = {Value((num(get(get(K2_35160, NM(501), SITE(40753)), NM(489), SITE(40754))) * 2.0))}; call(G.clamp4_264, undefined, t66361, uint32_t(1)); }))))); }) * 0.62) - num(h4_35173)) * 45.0))}; call(G.clamp4_264, undefined, t66357, uint32_t(1)); });
if ((((((less(on14_35177, Value(0.02), 0) || less(({ const Value t66363 = world_35164; ({ const Value t66364[] = {Value((X0_35174 - 24.0))}; invoke(t66363, NM(685), SITE(40755), t66364, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66365 = world_35164; ({ const Value t66366[] = {Value(X0_35174)}; invoke(t66365, NM(685), SITE(40756), t66366, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66367 = world_35164; ({ const Value t66368[] = {Value((X0_35174 + 24.0))}; invoke(t66367, NM(685), SITE(40757), t66368, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66370; t66370 = ({ const Value t66372 = ({ const Value t66371[] = {K2_35160, Value((X0_35174 - 25.0))}; call(G.lookAt2_3961, undefined, t66371, uint32_t(2)); }); if (t66372.none()) goto L66369; get(t66372, NM(256), SITE(40758)); }); L66369: t66370; }))) || !truthy(({ Value t66374; t66374 = ({ const Value t66376 = ({ const Value t66375[] = {K2_35160, Value((X0_35174 + 25.0))}; call(G.lookAt2_3961, undefined, t66375, uint32_t(2)); }); if (t66376.none()) goto L66373; get(t66376, NM(256), SITE(40759)); }); L66373: t66374; })))) {
continue;
}
double dir_35178 = (less(({ const Value t66377[] = {Value(s2_35172), Value(73.0)}; call(G.hash_268, undefined, t66377, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35179 = less(({ const Value t66378[] = {Value(s2_35172), Value(74.0)}; call(G.hash_268, undefined, t66378, uint32_t(2)); }), Value(0.14), 0); const Value t66382 = listOf((still13_35179 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66379[] = {get(K2_35160, NM(502), SITE(40760)), Value((0.8 + (0.75 * num(({ const Value t66380[] = {Value(s2_35172), Value(75.0)}; call(G.hash_268, undefined, t66380, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66381[] = {Value(s2_35172), Value(76.0)}; call(G.hash_268, undefined, t66381, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3955, undefined, t66379, uint32_t(5)); }))); Value u_35180 = element(t66382, 0.0); Value a2_35181 = element(t66382, 1.0);
if (((num(a2_35181) * num(on14_35177)) < 0.03)) {
continue;
}
Value g_35182 = get(c2_35163, NM(30), SITE(40761)); double z_35183 = ({ double t66384 = (46.2 - (row9_35169 * 1.35)); (t66384 + (0.5 * num(({ const Value t66383[] = {Value(s2_35172), Value(77.0)}; call(G.hash_268, undefined, t66383, uint32_t(2)); })))); }); double X_35184 = (X0_35174 + (dir_35178 * num(u_35180))); bool pair3_35185 = (!still13_35179 && less(({ const Value t66385[] = {Value(s2_35172), Value(78.0)}; call(G.hash_268, undefined, t66385, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66386 = ((num(g_35182) * num(a2_35181)) * num(on14_35177)); set(c2_35163, NM(30), Value(t66386), SITE(40762)); t66386; });

if (pair3_35185) {
(void)f4012((X_35184 - (dir_35178 * 0.75)), (s2_35172 + 50021.0), still13_35179, u_35180, look7_35175, dress9_35166, t_35161, K2_35160, z_35183, d_35165, dir_35178);
}
(void)f4012(X_35184, s2_35172, still13_35179, u_35180, look7_35175, dress9_35166, t_35161, K2_35160, z_35183, d_35165, dir_35178);
(void)({ const Value t66387 = g_35182; set(c2_35163, NM(30), t66387, SITE(40763)); t66387; });
}
} }
} }
return undefined;
}
// towers2 129087
Value f4037(Value sc_35389, Value L5_35390, Value out10_35391, double S03_35392, Value len3_35393, Value put7_35394) { Globals& G = *now_; 
Value w_35395 = get(sc_35389, NM(4), SITE(40937)); Value sd_35396 = get(w_35395, NM(492), SITE(40938));
if (truthy(({ const bool t66756 = !equal(get(get(w_35395, NM(104), SITE(40939)), NM(80), SITE(40940)), TX(509)); t66756 ? Value(t66756) : get(w_35395, NM(482), SITE(40941)); }))) {
return undefined;
}
Value any2_35397 = ({ const Value t66757 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66758[] = {Value(function(w4038, "", 1, {w_35395, Value(S03_35392), len3_35393}, 2))}; invoke(t66757, NM(73), SITE(40942), t66758, uint32_t(1)); }); });
if (!truthy(any2_35397)) {
return undefined;
}
for (Walk t66759(listed({Value((-1.0)), Value(1.0)})); t66759.next();) { Value side8_35400 = t66759.now();
for (Walk t66760(listed({listed({G.KARST2_4171, TX(2184)}), listed({G.KARST2_4171, TX(2185)}), listed({G.STACKS2_4172, TX(2186)})})); t66760.next();) { const Value t66761 = listOf(t66760.now()); Value T6_35401 = element(t66761, 0.0); Value kind3_35402 = element(t66761, 1.0);
for (Keys t66762(T6_35401); t66762.next();) { Value key7_35403 = t66762.now();
{
double z_35404 = num(key7_35403); const Value t66763 = listOf(element(T6_35401, key7_35403)); Value G22_35405 = element(t66763, 0.0); Value p_35406 = element(t66763, 1.0); Value lo_35407 = element(t66763, 2.0); Value hi_35408 = element(t66763, 3.0); Value n3_35409 = ({ const Value t66764[] = {Value(z_35404)}; call(G.rowOf2_4165, undefined, t66764, uint32_t(1)); });
if (((equal(kind3_35402, TX(2185)) && (z_35404 < 1000.0)) || (less(side8_35400, Value(0.0), 1) && !equal(kind3_35402, TX(2184))))) {
continue;
}
{ double i_35410 = (std::floor((S03_35392 / num(G22_35405))) - 1.0);
for (; ({ double t66766 = ((i_35410 + 0.1) * num(G22_35405)); less(Value(t66766), add(Value(S03_35392), len3_35393), 0); }); (i_35410 = (i_35410 + 1.0))) {
{
double j_35411 = ({ double t66767 = i_35410; (t66767 + (less(side8_35400, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); double X_35413 = (({ double t66768 = (i_35410 + 0.1); (t66768 + (0.8 * num(f4040(1.0, sd_35396, n3_35409, j_35411)))); }) * num(G22_35405));
if ((((X_35413 < S03_35392) || less(Value(X_35413), add(Value(S03_35392), len3_35393), 3)) || less(f4040(0.0, sd_35396, n3_35409, j_35411), p_35406, 1))) {
continue;
}
Value a2_35414 = ({ const Value t66769 = w_35395; ({ const Value t66770[] = {Value(X_35413), Value(function(w4041, "", 1, {kind3_35402}, 2))}; invoke(t66769, NM(267), SITE(40943), t66770, uint32_t(2)); }); });
if ((less(a2_35414, Value((equal(kind3_35402, TX(2186)) ? 0.5 : 0.2)), 0) || (equal(kind3_35402, TX(2186)) ? less(({ const Value t66771[] = {sd_35396, Value(1911.0), Value(((X_35413 / 2100.0) + z_35404))}; call(G.noise_269, undefined, t66771, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t66773 = ({ const Value t66772[] = {sd_35396, Value(1910.0), Value(((X_35413 + (less(side8_35400, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t66772, uint32_t(3)); }); less(t66773, Value(((1.0 - (2.0 * num((equal(kind3_35402, TX(2185)) ? Value(0.62) : a2_35414)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35415 = !equal(kind3_35402, TX(2184)); double h4_35416 = ({ Value t66775 = ({ const Value t66774[] = {lo_35407, hi_35408, Value(Jpow(num(f4040(3.0, sd_35396, n3_35409, j_35411)), 1.5))}; call(G.mix3_265, undefined, t66774, uint32_t(3)); }); (num(t66775) * (equal(kind3_35402, TX(2185)) ? 0.8 : 1.0)); });
if ((sea_35415 && equal(({ const Value t66776 = sc_35389; ({ const Value t66777[] = {Value(X_35413), Value(z_35404), Value((-1.0))}; invoke(t66776, NM(1592), SITE(40944), t66777, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t66780 = (h4_35416 * num(({ const Value t66778[] = {Value(0.55), Value(1.25), ({ const Value t66779[] = {Value(j_35411), Value(4.0)}; call(G.hash_268, undefined, t66779, uint32_t(2)); })}; call(G.mix3_265, undefined, t66778, uint32_t(3)); }))); f4042(sc_35389, L5_35390, out10_35391, X_35413, z_35404, side8_35400, h4_35416, t66780, add(Value((j_35411 * 31.0)), n3_35409), sea_35415, put7_35394); });
if (less(f4040(6.0, sd_35396, n3_35409, j_35411), Value(0.5), 0)) {
{
double q2_35419 = (h4_35416 * (0.42 + (0.3 * num(f4040(9.0, sd_35396, n3_35409, j_35411)))));
(void)({ double t66784 = (X_35413 + ({ double t66781 = (h4_35416 * (less(f4040(7.0, sd_35396, n3_35409, j_35411), Value(0.5), 0) ? (-1.0) : 1.0)); (t66781 * (0.5 + (0.3 * num(f4040(8.0, sd_35396, n3_35409, j_35411))))); })); double t66785 = (q2_35419 * num(({ const Value t66782[] = {Value(0.55), Value(1.25), ({ const Value t66783[] = {Value((j_35411 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t66783, uint32_t(2)); })}; call(G.mix3_265, undefined, t66782, uint32_t(3)); }))); f4042(sc_35389, L5_35390, out10_35391, t66784, z_35404, side8_35400, q2_35419, t66785, add(Value(((j_35411 + 5000.0) * 31.0)), n3_35409), sea_35415, put7_35394); });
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
// pier 129381
Value f4080(Value sc_35738, Value L5_35739, Value F6_35740, Value R6_35741, Value b_35742, Value s2_35743, double deep4_35744, Value out10_35745) { Globals& G = *now_; 
Value p_35746 = ({ const Value t67225[] = {s2_35743}; call(F6_35740, undefined, t67225, uint32_t(1)); }); double bed3_35747 = num(({ const Value t67226 = global(NM(14), SITE(41205)); ({ Arr* t67227 = array(1); spread(t67227, ({ const Value t67228 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67229[] = {Value(function(w4081, "", 1, {p_35746, sc_35738, s2_35743}, 2))}; invoke(t67228, NM(16), SITE(41206), t67229, uint32_t(1)); }); })); const Value t67227r = invoke(t67226, NM(134), SITE(41207), t67227->a, uint32_t(t67227->n)); keep(t67227); t67227r; }); })); Value sea_35748 = (truthy(get(b_35742, NM(137), SITE(41209))) ? Value(0.0) : ({ const Value t67230 = sc_35738; ({ const Value t67231[] = {s2_35743, Value(40.0), Value(bed3_35747)}; invoke(t67230, NM(1592), SITE(41208), t67231, uint32_t(3)); }); })); double low9_35749 = (equal(sea_35748, null) ? bed3_35747 : Jmax(bed3_35747, num(sea_35748))); Value H7_35750 = get(p_35746, NM(542), SITE(41210)); double l_35751 = ((-num(get(p_35746, NM(1784), SITE(41211)))) + 0.9); double r4_35752 = (num(get(p_35746, NM(1788), SITE(41212))) - 0.9); double W9_35753 = (r4_35752 - l_35751); double tall2_35754 = ((num(H7_35750) - low9_35749) - deep4_35744); bool wide4_35755 = (W9_35753 > 12.0); double one11_35756 = (wide4_35755 ? 1.5 : (W9_35753 * 0.62)); Value X_35757 = (wide4_35755 ? ({ Arr* t67232 = array(3); t67232->push(Value((l_35751 + 1.6))); spread(t67232, ((W9_35753 > 20.0) ? listed({Value(((l_35751 + r4_35752) / 2.0))}) : Value(array()))); t67232->push(Value((r4_35752 - 1.6))); Value{t67232}; }) : listed({Value(((l_35751 + r4_35752) / 2.0))})); Value T6_35758 = ({ const Value t67233[] = {Value((tall2_35754 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67233, uint32_t(3)); }); double grow3_35759 = (1.0 + (num(({ const Value t67234[] = {Value((tall2_35754 / 90.0))}; call(G.clamp4_264, undefined, t67234, uint32_t(1)); })) * 0.5));

double foot8_35762 = ((low9_35749 - num(H7_35750)) - 3.0);
for (Walk t67235(X_35757); t67235.next();) { Value x_35789 = t67235.now();
(void)({ double t67236 = (num(x_35789) - (one11_35756 / 2.0)); Value t67237 = add(x_35789, Value((one11_35756 / 2.0))); f4083(t67236, t67237, foot8_35762, ((-deep4_35744) - (wide4_35755 ? 1.1 : 0.9)), T6_35758, G.CONCRETE2_4180, grow3_35759, F6_35740, s2_35743, R6_35741, H7_35750, out10_35745, L5_35739); });
}
(void)({ Value t67238 = add(T6_35758, Value(0.4)); f4083((l_35751 + (wide4_35755 ? 0.2 : (W9_35753 * 0.06))), Value((r4_35752 - (wide4_35755 ? 0.2 : (W9_35753 * 0.06)))), ((-deep4_35744) - (wide4_35755 ? 1.1 : 0.9)), (-deep4_35744), t67238, G.CONCRETE2_4180, MISSING, F6_35740, s2_35743, R6_35741, H7_35750, out10_35745, L5_35739); });
if (!equal(sea_35748, null)) {
for (Walk t67239(X_35757); t67239.next();) { Value x_35790 = t67239.now();
{
double y_35791 = (low9_35749 - num(H7_35750));
(void)({ double t67240 = ((num(x_35790) - (one11_35756 / 2.0)) - 0.8); Value t67241 = add(add(x_35790, Value((one11_35756 / 2.0))), Value(0.8)); Value t67242 = add(T6_35758, Value(1.8)); f4083(t67240, t67241, (y_35791 - 1.0), (y_35791 + 0.7), t67242, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35740, s2_35743, R6_35741, H7_35750, out10_35745, L5_35739); });
}
}
}
return undefined;
}
// function 129645
Value w4110(const Call& c) { (void)c;     Value e_36015 = c[0]; 
return get(get(e_36015, NM(1195), SITE(41615)), NM(61), SITE(41616));
}
// own9 129721
Value f4132(Value e_36105, Value tiled2_36103, double j_36088, Value c2_36101) { Globals& G = *now_; 
return (truthy(tiled2_36103) ? ((less(get(e_36105, NM(550), SITE(41803)), Value(0.1), 0) || (j_36088 == 0.0)) ? G.KERBS_4215 : ({ const Value t67965[] = {c2_36101, Value(1.04)}; call(G.dim5_4191, undefined, t67965, uint32_t(2)); })) : c2_36101);
}
// function 129794
Value w4156(const Call& c) { (void)c;   const Value o_36087 = c.fn->held_()[0]; const Value F6_36096 = c.fn->held_()[1];  Value e_36155 = c[0]; 
return listed({get(e_36155, NM(493), SITE(41884)), Value(({ Value t68025 = ({ const Value t68023 = o_36087; ({ const Value t68024[] = {e_36155}; invoke(t68023, NM(7), SITE(41885), t68024, uint32_t(1)); }); }); (num(t68025) / num(get(F6_36096, NM(855), SITE(41886)))); }))});
}
// brush2 130186
Value w4234(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36726 = c[0]; Value out10_36727 = c[1]; Value S03_36728 = c[2]; Value S110_36729 = c[3]; Value all6_36730 = c[4]; const Value t68889 = c[5]; needObject(t68889); Value tun_36731 = get(t68889, NM(1793), SITE(42509)); Value bri_36732 = get(t68889, NM(1810), SITE(42510)); Value town2_36733 = get(t68889, NM(487), SITE(42511)); Value stops2_36734 = get(t68889, NM(1811), SITE(42512)); Value rl2_36735 = c[6]; 
Value w_36736 = get(sc_36726, NM(4), SITE(42513)); Value sd_36737 = get(w_36736, NM(492), SITE(42514)); Value was_36738 = ({ const Value t68890 = get(out10_36727, NM(1806), SITE(42515)); truthy(t68890) ? t68890 : Value(0.0); }); Value keep4_36739 = ({ const Value t68899 = ({ const Value t68893 = ({ const Value t68892 = out10_36727; Value t68891 = get(t68892, NM(400), SITE(42516)); if (!truthy(t68891)) { t68891 = construct(global(NM(679), SITE(42518)), nullptr, uint32_t(0)); set(t68892, NM(400), t68891, SITE(42517)); } t68891; }); ({ const Value t68894[] = {S03_36728}; invoke(t68893, NM(75), SITE(42519), t68894, uint32_t(1)); }); }); truthy(t68899) ? t68899 : ({ const Value t68897 = ({ const Value t68895 = get(out10_36727, NM(400), SITE(42520)); ({ const Value t68896[] = {S03_36728, f4221(sc_36726, S03_36728, S110_36729)}; invoke(t68895, NM(76), SITE(42521), t68896, uint32_t(2)); }); }); ({ const Value t68898[] = {S03_36728}; invoke(t68897, NM(75), SITE(42522), t68898, uint32_t(1)); }); }); }); Value look7_36740 = ({ Value t68901 = (less(get(sc_36726, NM(613), SITE(42523)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68901, ({ const Value t68900 = get(get(sc_36726, NM(268), SITE(42524)), NM(1460), SITE(42525)); truthy(t68900) ? t68900 : TX(2); })); });
for (Walk t68902(bri_36732); t68902.next();) { Value b_36741 = t68902.now();
{
if (truthy(({ const Value t68905 = ({ const Value t68904 = ({ const Value t68903 = get(b_36741, NM(137), SITE(42526)); truthy(t68903) ? t68903 : Value(less(get(b_36741, NM(718), SITE(42527)), Value(7.0), 0)); }); truthy(t68904) ? t68904 : Value(less(S110_36729, Value((num(get(b_36741, NM(103), SITE(42528))) - 45.0)), 0)); }); truthy(t68905) ? t68905 : Value(less(S03_36728, add(get(b_36741, NM(101), SITE(42529)), Value(45.0)), 1)); }))) {
continue;
}
const Value t68909 = listOf(({ const Value t68906 = w_36736; ({ const Value t68907[] = {Value((num(({ Value t68908 = get(b_36741, NM(103), SITE(42530)); add(t68908, get(b_36741, NM(101), SITE(42531))); })) / 2.0))}; invoke(t68906, NM(684), SITE(42532), t68907, uint32_t(1)); }); })); Value ra_36742 = element(t68909, 0.0); Value rb_36743 = element(t68909, 1.0); Value rt_36744 = element(t68909, 2.0); Value L5_36745 = ({ Value t68912 = G.BRUSH_4243; element(t68912, (truthy(({ const bool t68911 = equal(get(get(w_36736, NM(104), SITE(42535)), NM(80), SITE(42536)), TX(509)); !t68911 ? Value(t68911) : get(({ Value t68910 = get(get(sc_36726, NM(104), SITE(42537)), NM(646), SITE(42538)); element(t68910, (less(rt_36744, Value(0.5), 0) ? ra_36742 : rb_36743)); }), NM(1671), SITE(42539)); })) ? TX(1289) : get(get(w_36736, NM(104), SITE(42533)), NM(80), SITE(42534)))); });
{ Box* j_36746 = box(Value(0.0)); double d_36747 = 3.6;
for (bool t68914 = false;; t68914 = true) { if (t68914) { j_36746 = box(j_36746->v); (j_36746->v = Value((num(j_36746->v) + 1.0)));
(void)(d_36747 = ({ double t68913 = d_36747; (t68913 + (1.8 + (d_36747 * 0.1))); }));
 } if (!(d_36747 < 27.0)) break;
for (Walk t68915(listed({Value((-1.0)), Value(1.0)})); t68915.next();) { Value side8_36748 = t68915.now();
{
double G22_36749 = (1.8 + (d_36747 * 0.07));
{ Box* i_36750 = box(Value(std::ceil((Jmax(num(S03_36728), (num(get(b_36741, NM(103), SITE(42540))) - 45.0)) / G22_36749))));
for (bool t68916 = false;; t68916 = true) { if (t68916) { i_36750 = box(i_36750->v); (i_36750->v = Value((num(i_36750->v) + 1.0)));
 } if (!({ double t68917 = (num(i_36750->v) * G22_36749); (t68917 < Jmin(num(S110_36729), num(add(get(b_36741, NM(101), SITE(42541)), Value(45.0))))); })) break;
{
if (((num(({ const Value t68918 = get(out10_36727, NM(1806), SITE(42542)); truthy(t68918) ? t68918 : Value(0.0); })) - num(was_36738)) > 1000.0)) {
return undefined;
}
Value r4_36751 = Value(function(w4235, "r4", 1, {sd_36737, Value(reinterpret_cast<uint64_t>(i_36750), 0), Value(reinterpret_cast<uint64_t>(j_36746), 0), side8_36748}, 2)); double X_36752 = ({ double t68920 = (num(S110_36729) - 0.01); Jmin(t68920, (num(({ Value t68919 = i_36750->v; add(t68919, Value((0.9 * num(f4235(Value(0.0), sd_36737, i_36750, j_36746, side8_36748))))); })) * G22_36749)); }); double D11_36753 = ({ double t68921 = d_36747; (t68921 + ((num(f4235(Value(1.0), sd_36737, i_36750, j_36746, side8_36748)) - 0.3) * 1.4)); }); double away3_36754 = ({ double t68922 = (num(get(b_36741, NM(103), SITE(42543))) - X_36752); Jmax(t68922, (X_36752 - num(get(b_36741, NM(101), SITE(42544))))); }); double z_36755 = ((less(side8_36748, Value(0.0), 0) ? 36.0 : 49.0) + D11_36753);
if (truthy(({ const Value t68939 = ({ const Value t68937 = ({ const Value t68934 = ({ const bool t68930 = (((away3_36754 < 1.5) && (D11_36753 < 7.0)) || ({ Value t68927 = f4235(Value(2.0), sd_36737, i_36750, j_36746, side8_36748); less(t68927, Value(({ double t68926 = (0.9 * (1.0 - num(({ const Value t68923[] = {Value(away3_36754), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t68923, uint32_t(3)); })))); (t68926 * num(({ const Value t68924[] = {({ const Value t68925[] = {sd_36737, Value(1731.0), Value((X_36752 / 13.0)), Value((z_36755 / 9.0))}; call(G.noise2_270, undefined, t68925, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t68924, uint32_t(3)); }))); })), 1); })); t68930 ? Value(t68930) : ({ const Value t68928 = tun_36731; ({ const Value t68929[] = {Value(function(w4236, "", 1, {Value(X_36752)}, 2))}; invoke(t68928, NM(73), SITE(42545), t68929, uint32_t(1)); }); }); }); truthy(t68934) ? t68934 : ({ const bool t68933 = less(side8_36748, Value(0.0), 1); !t68933 ? Value(t68933) : ({ const Value t68931 = stops2_36734; ({ const Value t68932[] = {Value(function(w4237, "", 1, {Value(X_36752)}, 2))}; invoke(t68931, NM(73), SITE(42546), t68932, uint32_t(1)); }); }); }); }); truthy(t68937) ? t68937 : ({ const Value t68935 = town2_36733; ({ const Value t68936[] = {Value(function(w4238, "", 1, {Value(X_36752)}, 2))}; invoke(t68935, NM(73), SITE(42547), t68936, uint32_t(1)); }); }); }); truthy(t68939) ? t68939 : ({ const Value t68938[] = {keep4_36739, Value(X_36752), Value(D11_36753), side8_36748}; call(G.held3_4242, undefined, t68938, uint32_t(4)); }); }))) {
continue;
}
Value p_36756 = ({ const Value t68940 = sc_36726; ({ const Value t68941[] = {Value(X_36752), out10_36727}; invoke(t68940, NM(178), SITE(42548), t68941, uint32_t(2)); }); }); Value o_36757 = add((less(side8_36748, Value(0.0), 0) ? get(p_36756, NM(1784), SITE(42549)) : get(p_36756, NM(1785), SITE(42550))), Value(D11_36753)); Value h4_36758 = ({ const Value t68942 = sc_36726; ({ const Value t68943[] = {p_36756, side8_36748, o_36757, Value(X_36752)}; invoke(t68942, NM(1264), SITE(42551), t68943, uint32_t(4)); }); }); double hx7_36759 = (num(({ const Value t68944 = sc_36726; ({ const Value t68945[] = {({ const Value t68946 = sc_36726; ({ const Value t68947[] = {Value((X_36752 + 2.0)), out10_36727}; invoke(t68946, NM(178), SITE(42552), t68947, uint32_t(2)); }); }), side8_36748, o_36757, Value((X_36752 + 2.0))}; invoke(t68944, NM(1264), SITE(42553), t68945, uint32_t(4)); }); })) - num(h4_36758)); double hd_36760 = (num(({ const Value t68948 = sc_36726; ({ const Value t68949[] = {p_36756, side8_36748, add(o_36757, Value(2.0)), Value(X_36752)}; invoke(t68948, NM(1264), SITE(42554), t68949, uint32_t(4)); }); })) - num(h4_36758)); Value at19_36761 = f4085(get(sc_36726, NM(104), SITE(42555)), b_36741, z_36755, side8_36748);
if (truthy(({ const Value t68962 = ({ const bool t68959 = (((Jhypot(hx7_36759, hd_36760) > 3.0) || ((!equal(at19_36761, null) && (std::fabs((X_36752 - num(at19_36761))) < 9.0)) && ({ double t68950 = (num(get(p_36756, NM(542), SITE(42556))) - num(h4_36758)); (t68950 > (num(get(b_36741, NM(718), SITE(42557))) * 0.5)); }))) || !equal(({ const Value t68951 = sc_36726; ({ const Value t68952[] = {Value(X_36752), ({ const Value t68953 = sc_36726; ({ const Value t68954[] = {p_36756, Value((num(side8_36748) * num(o_36757)))}; invoke(t68953, NM(1807), SITE(42558), t68954, uint32_t(2)); }); }), h4_36758}; invoke(t68951, NM(1592), SITE(42559), t68952, uint32_t(3)); }); }), null)); t68959 ? Value(t68959) : ({ const Value t68958 = ({ const bool t68955 = less(side8_36748, Value(0.0), 0); !t68955 ? Value(t68955) : lengthOf(rl2_36735, SITE(42560)); }); !truthy(t68958) ? t68958 : Value(less(({ const Value t68956 = get(sc_36726, NM(342), SITE(42561)); ({ const Value t68957[] = {rl2_36735, Value(X_36752), add(Value(30.0), o_36757)}; invoke(t68956, NM(530), SITE(42562), t68957, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68962) ? t68962 : get(({ const Value t68960 = sc_36726; ({ const Value t68961[] = {Value(X_36752), Value(z_36755), h4_36758, side8_36748}; invoke(t68960, NM(1787), SITE(42563), t68961, uint32_t(4)); }); }), NM(586), SITE(42564)); }))) {
continue;
}
Value hb_36762 = ({ const Value t68963 = sc_36726; ({ const Value t68964[] = {p_36756, side8_36748, o_36757, Value(X_36752)}; invoke(t68963, NM(1809), SITE(42565), t68964, uint32_t(4)); }); });
if (equal(hb_36762, null)) {
continue;
}
Value u_36763 = f4235(Value(4.0), sd_36737, i_36750, j_36746, side8_36748); const Value t68967 = listOf(({ const Value t68965 = L5_36745; ({ const Value t68966[] = {Value(function(w4239, "", 1, {u_36763}, 2))}; invoke(t68965, NM(208), SITE(42566), t68966, uint32_t(1)); }); })); Value name_36764 = element(t68967, 0.0); Value low9_36765 = element(t68967, 2.0);
for (Walk t68968(((Jhypot(hx7_36759, hd_36760) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t68968.next();) { Value cross6_36771 = t68968.now();
(void)({ Value t68973 = get(sc_36726, NM(268), SITE(42567)); double t68974 = ({ double t68970 = (num(low9_36765) * (1.0 + (0.9 * num(f4235(Value(5.0), sd_36737, i_36750, j_36746, side8_36748))))); (t68970 * (0.75 + (0.5 * num(({ const Value t68969[] = {Value(D11_36753), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t68969, uint32_t(3)); }))))); }); double t68975 = (truthy(({ const Value t68971 = G.SHRUB_4236; ({ const Value t68972[] = {name_36764}; invoke(t68971, NM(84), SITE(42568), t68972, uint32_t(1)); }); })) ? 0.16 : (equal(name_36764, TX(2387)) ? 0.1 : 0.04)); f4225(out10_36727, all6_36730, t68973, p_36756, side8_36748, o_36757, Value(X_36752), hb_36762, (hx7_36759 * 1.5), (hd_36760 * 1.5), name_36764, Value(t68974), Value(t68975), r4_36751, num(i_36750->v), look7_36740, cross6_36771, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 131374
Value w4355(const Call& c) { (void)c;   const Value ro_37635 = c.fn->held_()[0];  Value p2_37658 = c[0]; 
return add(f4352(p2_37658), Value(0.4));
}
// tone3 132341
Value w4422(const Call& c) { (void)c;     Value q2_38237 = c[0]; 
return q2_38237;
}
// P15 132359
Value f4432(double u_38303, double v_38304, double x02_38298, double d_38256, double y12_38300, Box* frame5_38234) { 
return listed({Value((x02_38298 - ((d_38256 * u_38303) * 0.52))), Value((((y12_38300 - 0.02) - (v_38304 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38303 * 5.0)), frame5_38234->v))))))});
}
// function 134833
Value w4500(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38747 = c.fn->held_()[0]; const double k_38750 = num(c.fn->held_()[1]); const Value c2_38749 = c.fn->held_()[2];  Value v_38751 = c[0]; Value i_38752 = c[1]; 
return ({ const Value t72134[] = {Value(1.95), Value(({ double t72136 = (num(v_38751) * num(element(t_38747, i_38752))); (t72136 / ({ double t72135 = (k_38750 * num(element(c2_38749, i_38752))); (t72135 + ((1.0 - k_38750) * num(element(t_38747, i_38752)))); })); }))}; call(G.min10_4405, undefined, t72134, uint32_t(2)); });
}
// slope2 138245
Value f4732(double dx_40304, double dz_40305, Value swim2_40240, Value sc_40235, Value out10_40237, Value X_40260, Value ex_40266, Value eb_40267, Value Z7_40261, Value i_40236, Value sg_40243, double cs2_40252, double sn_40253) { Globals& G = *now_; 
return ({ const Value t74790[] = {Value((({ Value t74791 = f4730(Value(dx_40304), Value(dz_40305), swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253); (num(t74791) - num(f4730(Value((-dx_40304)), Value((-dz_40305)), swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74790, uint32_t(3)); });
}
// sheet 138320
Value w4749(const Call& c) { (void)c;   const Value at19_40353 = c.fn->held_()[0]; const Value out10_40343 = c.fn->held_()[1]; const Value off3_40345 = c.fn->held_()[2]; const Value sg_40349 = c.fn->held_()[3]; const Value cols3_40351 = c.fn->held_()[4]; const Value sc_40341 = c.fn->held_()[5]; const Value M7_40350 = c.fn->held_()[6]; const Value lots_40355 = c.fn->held_()[7]; const Value drawn2_40347 = c.fn->held_()[8]; const Value ground8_40346 = c.fn->held_()[9];  Value x_40394 = c[0]; Value b_40395 = c[1]; 
Value q2_40396 = f4742(x_40394, b_40395, off3_40345, sg_40349, cols3_40351, sc_40341, M7_40350, out10_40343);
return listed({element(q2_40396, 0.0), Value(({ Value t74870 = element(f4744(x_40394, lots_40355, drawn2_40347, ground8_40346, off3_40345, sg_40349, M7_40350, cols3_40351, sc_40341, out10_40343), 0.0); (num(t74870) - num(get(out10_40343, NM(8), SITE(46458)))); })), element(q2_40396, 1.0)});
}
// clump 140668
Value f4974(double X_41886, double z_41887, Value side8_41888, double wide4_41889, double H7_41890, Value seed2_41891, Value sc_41869, Value L5_41870, Value out10_41873) { 
double M7_41892 = 12.0; double deep4_41893 = Jmin((wide4_41889 * 0.6), (z_41887 * 0.12)); Value R6_41894 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_41895 = f4982(X_41886, Value(z_41887), side8_41888, sc_41869, out10_41873); Value l_41896 = ({ const Value t77525 = R6_41894; ({ const Value t77526[] = {Value(function(w4975, "", 2, {Value(M7_41892), seed2_41891, Value(X_41886), Value(wide4_41889), Value(z_41887), Value(deep4_41893), side8_41888, c0_41895, Value(H7_41890), sc_41869, out10_41873}, 2))}; invoke(t77525, NM(16), SITE(48213), t77526, uint32_t(1)); }); }); Value top3_41897 = ({ const Value t77527 = c0_41895; ({ const Value t77528[] = {add(get(c0_41895, NM(140), SITE(48214)), Value(H7_41890))}; invoke(t77527, NM(549), SITE(48215), t77528, uint32_t(1)); }); });
{ Box* e_41906 = box(Value(0.0));
for (bool t77529 = false;; t77529 = true) { if (t77529) { e_41906 = box(e_41906->v); (e_41906->v = Value((num(e_41906->v) + 1.0)));
 } if (!({ Value t77530 = e_41906->v; less(t77530, lengthOf(R6_41894, SITE(48216)), 0); })) break;
{ Box* i_41907 = box(Value(0.0));
for (bool t77531 = false;; t77531 = true) { if (t77531) { i_41907 = box(i_41907->v); (i_41907->v = Value((num(i_41907->v) + 1.0)));
 } if (!less(i_41907->v, Value(M7_41892), 0)) break;
{
double k_41908 = Jmod(num(add(i_41907->v, Value(1.0))), M7_41892); double sun_41909 = ({ double t77532 = (0.8 + ((0.16 * num(e_41906->v)) / 3.0)); (t77532 + (0.1 * std::cos((((num(add(i_41907->v, Value(0.5))) / M7_41892) * 6.2832) + 1.9)))); }); Value c2_41910 = ({ const Value t77533 = sc_41869; ({ const Value t77534[] = {({ const Value t77535 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77536[] = {Value(function(w4977, "", 1, {Value(sun_41909), seed2_41891, Value(reinterpret_cast<uint64_t>(e_41906), 0), Value(reinterpret_cast<uint64_t>(i_41907), 0)}, 2))}; invoke(t77535, NM(16), SITE(48217), t77536, uint32_t(1)); }); }), Value(0.5)}; invoke(t77533, NM(584), SITE(48218), t77534, uint32_t(2)); }); });
(void)({ const Value t77537 = L5_41870; ({ const Value t77538[] = {({ Value t77539 = element(l_41896, e_41906->v); element(t77539, i_41907->v); }), element(element(l_41896, e_41906->v), k_41908), ({ const Value t77543 = ({ Value t77541; t77541 = ({ const Value t77542 = element(l_41896, add(e_41906->v, Value(1.0))); if (t77542.none()) goto L77540; element(t77542, k_41908); }); L77540: t77541; }); truthy(t77543) ? t77543 : top3_41897; }), ({ const Value t77547 = ({ Value t77545; t77545 = ({ const Value t77546 = element(l_41896, add(e_41906->v, Value(1.0))); if (t77546.none()) goto L77544; element(t77546, num(i_41907->v)); }); L77544: t77545; }); truthy(t77547) ? t77547 : top3_41897; }), c2_41910, Value(4.0), ({ Value t77548 = i_41907->v; f4978(num(t77548), element(element(R6_41894, e_41906->v), 0.0), M7_41892, wide4_41889, seed2_41891, H7_41890); }), ({ Value t77549 = add(i_41907->v, Value(1.0)); f4978(num(t77549), element(element(R6_41894, e_41906->v), 0.0), M7_41892, wide4_41889, seed2_41891, H7_41890); }), ({ Value t77554 = add(i_41907->v, Value(1.0)); f4978(num(t77554), ({ const Value t77553 = ({ Value t77551; t77551 = ({ const Value t77552 = element(R6_41894, add(e_41906->v, Value(1.0))); if (t77552.none()) goto L77550; element(t77552, 0.0); }); L77550: t77551; }); truthy(t77553) ? t77553 : Value(1.0); }), M7_41892, wide4_41889, seed2_41891, H7_41890); }), ({ Value t77559 = i_41907->v; f4978(num(t77559), ({ const Value t77558 = ({ Value t77556; t77556 = ({ const Value t77557 = element(R6_41894, add(e_41906->v, Value(1.0))); if (t77557.none()) goto L77555; element(t77557, 0.0); }); L77555: t77556; }); truthy(t77558) ? t77558 : Value(1.0); }), M7_41892, wide4_41889, seed2_41891, H7_41890); })}; invoke(t77537, NM(1749), SITE(48219), t77538, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 144037
Value w5061(const Call& c) { (void)c;      
return Value(0.0);
}
// function 144101
Value w5072(const Call& c) { (void)c;     Value p_42407 = c[0]; 
return listed({element(p_42407, 0.0), element(p_42407, 1.0)});
}
// U2 144392
Value f5110(Value p_42667, double xA_42448, double tw_42434, double kA_42447, double S44_42424, double sideY_42433, double TT_42426) { 
return listed({Value((((xA_42448 + (tw_42434 / 2.0)) + (num(element(p_42667, 0.0)) * kA_42447)) / S44_42424)), Value((((sideY_42433 - 2.0) - (num(element(p_42667, 1.0)) * kA_42447)) / TT_42426))});
}
// see3 144949
double f5249(double a3_43436, double m3_43431, double y02_43432, Box* hood_42450, Value len3_42430, Value Ol_42438) { 
double q2_43437 = 9.0;
{ double d_43438 = 0.15;
for (; (d_43438 < (m3_43431 - 0.02)); (void)(d_43438 = (d_43438 + 0.05))) {
(void)(q2_43437 = ({ double t79792 = q2_43437; Jmin(t79792, ({ double t79791 = ((y02_43432 + a3_43436) - f5248(Value(({ Value t79790 = get(hood_42450->v, NM(302), SITE(49449)); (num(t79790) - (d_43438 * 100.0)); })), len3_42430, Ol_42438)); (t79791 / d_43438); })); }));
} }
return q2_43437;
}
// o 145224
Value f5263(double R6_43493, Value c2_43494, Value P15_43478) { 
return ({ const Value t79905 = P15_43478; ({ const Value t79906[] = {glue({TX(89), Value((30.0 - R6_43493)), TX(2756), Value(R6_43493), TX(1), Value(R6_43493), TX(2757), Value((30.0 + R6_43493)), TX(2756), Value(R6_43493), TX(1), Value(R6_43493), TX(2757), Value((30.0 - R6_43493)), TX(2758)}), c2_43494}; invoke(t79905, NM(116), SITE(49501), t79906, uint32_t(2)); }); });
}
// function 154425
Value w5379(const Call& c) { (void)c;     Value v_44476 = c[0]; 
return Value((num(v_44476) * 0.8));
}
// up6 155568
Value f5391(Value k_44517) { 
return Value(function(w5392, "", 2, {k_44517}, 2));
}
// function 155746
Value w5405(const Call& c) { (void)c;     Value e_44576 = c[0]; 
return Value((num(get(e_44576, NM(7), SITE(51085))) - 0.02));
}
// lights3 164757
Value f5499(Value x_45201, double cx_45202, double y_45203, Value now4_45204, double k_45205) { Globals& G = *now_; if (missing(k_45205)) k_45205 = 1.0; 
bool on14_45206 = (!truthy(get(now4_45204, NM(1567), SITE(51886))) && (equal(get(now4_45204, NM(1912), SITE(51887)), TX(2396)) || equal(get(now4_45204, NM(1912), SITE(51888)), TX(644)))); bool go4_45207 = (((k_45205 > 0.8) && equal(get(now4_45204, NM(1912), SITE(51889)), TX(2896))) && less(get(now4_45204, NM(174), SITE(51890)), Value(1.5), 0));
if ((!on14_45206 && !go4_45207)) {
return null;
}
double s2_45208 = (38.0 * k_45205); double r4_45209 = (14.5 * k_45205); double W9_45210 = ((G.LAMPS7_5427 * s2_45208) + (14.0 * k_45205)); double H7_45211 = (s2_45208 + (8.0 * k_45205)); double l_45212 = (cx_45202 - (W9_45210 / 2.0));
(void)({ const Value t83178 = x_45201; invoke(t83178, NM(35), SITE(51891), nullptr, uint32_t(0)); });
(void)({ const Value t83179 = TX(534); set(x_45201, NM(37), t83179, SITE(51892)); t83179; });
(void)({ const double t83180 = 0.0; set(x_45201, NM(25), Value(t83180), SITE(51893)); t83180; });
(void)({ const Value t83182 = (go4_45207 ? ({ const Value t83181[] = {Value(((1.5 - num(get(now4_45204, NM(174), SITE(51894)))) / 0.5))}; call(G.clamp27_5424, undefined, t83181, uint32_t(1)); }) : Value(1.0)); set(x_45201, NM(30), t83182, SITE(51895)); t83182; });
(void)({ const Value t83183 = TX(2619); set(x_45201, NM(27), t83183, SITE(51896)); t83183; });
(void)({ const Value t83184 = TX(2620); set(x_45201, NM(289), t83184, SITE(51897)); t83184; });
(void)({ const double t83185 = 1.0; set(x_45201, NM(290), Value(t83185), SITE(51898)); t83185; });
(void)({ const Value t83186 = x_45201; invoke(t83186, NM(119), SITE(51899), nullptr, uint32_t(0)); });
(void)({ const Value t83187 = x_45201; ({ const Value t83188[] = {Value((l_45212 + 0.5)), Value((y_45203 + 0.5)), Value((W9_45210 - 1.0)), Value((H7_45211 - 1.0)), Value(9.0)}; invoke(t83187, NM(1626), SITE(51900), t83188, uint32_t(5)); }); });
(void)({ const Value t83189 = x_45201; invoke(t83189, NM(204), SITE(51901), nullptr, uint32_t(0)); });
(void)({ const Value t83190 = x_45201; invoke(t83190, NM(291), SITE(51902), nullptr, uint32_t(0)); });
{ double i_45213 = 0.0;
for (; ({ double t83192 = i_45213; (t83192 < G.LAMPS7_5427); }); (i_45213 = (i_45213 + 1.0))) {
{
double X_45214 = ((l_45212 + (7.0 * k_45205)) + ((i_45213 + 0.5) * s2_45208)); double Y_45215 = (y_45203 + (H7_45211 / 2.0)); bool lit8_45216 = (!go4_45207 && ({ double t83194 = i_45213; less(Value(t83194), ({ const Value t83193 = get(now4_45204, NM(197), SITE(51903)); truthy(t83193) ? t83193 : Value(0.0); }), 0); }));
if (lit8_45216) {
{
Value g_45217 = ({ const Value t83195 = x_45201; ({ const Value t83196[] = {Value(X_45214), Value(Y_45215), Value(0.0), Value(X_45214), Value(Y_45215), Value((r4_45209 * 1.7))}; invoke(t83195, NM(44), SITE(51904), t83196, uint32_t(6)); }); });
(void)({ const Value t83197 = g_45217; ({ const Value t83198[] = {Value(0.0), TX(2928)}; invoke(t83197, NM(45), SITE(51905), t83198, uint32_t(2)); }); });
(void)({ const Value t83199 = g_45217; ({ const Value t83200[] = {Value(1.0), TX(2929)}; invoke(t83199, NM(45), SITE(51906), t83200, uint32_t(2)); }); });
(void)({ const Value t83201 = g_45217; set(x_45201, NM(27), t83201, SITE(51907)); t83201; });
(void)({ const Value t83202 = x_45201; invoke(t83202, NM(119), SITE(51908), nullptr, uint32_t(0)); });
(void)({ const Value t83203 = x_45201; ({ const Value t83204[] = {Value(X_45214), Value(Y_45215), Value((r4_45209 * 1.7)), Value(0.0), Value(G.TAU68_5425)}; invoke(t83203, NM(275), SITE(51909), t83204, uint32_t(5)); }); });
(void)({ const Value t83205 = x_45201; invoke(t83205, NM(204), SITE(51910), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83206 = x_45201; invoke(t83206, NM(119), SITE(51911), nullptr, uint32_t(0)); });
(void)({ const Value t83207 = x_45201; ({ const Value t83208[] = {Value(X_45214), Value(Y_45215), Value(r4_45209), Value(0.0), Value(G.TAU68_5425)}; invoke(t83207, NM(275), SITE(51912), t83208, uint32_t(5)); }); });
(void)({ const Value t83209 = (lit8_45216 ? TX(2930) : TX(688)); set(x_45201, NM(27), t83209, SITE(51913)); t83209; });
(void)({ const Value t83210 = x_45201; invoke(t83210, NM(204), SITE(51914), nullptr, uint32_t(0)); });
(void)({ const Value t83211 = (lit8_45216 ? TX(2931) : TX(2632)); set(x_45201, NM(289), t83211, SITE(51915)); t83211; });
(void)({ const double t83212 = (lit8_45216 ? 0.8 : 1.1); set(x_45201, NM(290), Value(t83212), SITE(51916)); t83212; });
(void)({ const Value t83213 = x_45201; invoke(t83213, NM(291), SITE(51917), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83214 = x_45201; invoke(t83214, NM(40), SITE(51918), nullptr, uint32_t(0)); });
return listed({Value(l_45212), Value(y_45203), Value((l_45212 + W9_45210)), Value((y_45203 + H7_45211))});
}
// W9 170474
Value f5536(Value s2_45413, double i_45417) { 
return ({ const Value t83668 = ({ const Value t83671 = get(s2_45413, NM(2088), SITE(52299)); Value t83670 = get(t83671, NM(1305), SITE(52297)); if (!truthy(t83670)) { t83670 = Value(object()); set(t83671, NM(1305), t83670, SITE(52298)); } t83670; }); const Value t83669 = Value(i_45417); Value t83667 = element(t83668, t83669); if (!truthy(t83667)) { t83667 = Value(array()); put(t83668, t83669, t83667); } t83667; });
}
// function 171918
Value w5689(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45955 = c.fn->held_()[0]; const Value x_45954 = c.fn->held_()[1];  Value k2_45957 = c[0]; 
Value c2_45958 = element(G.SCENES_5667, k2_45957);
return ({ const bool t84851 = ((truthy(p_45955) ? ({ Value t84843 = element(p_45955, k2_45957); less(t84843, get(x_45954, NM(126), SITE(53569)), 2); }) : (({ Value t84844 = get(c2_45958, NM(126), SITE(53570)); less(t84844, get(x_45954, NM(126), SITE(53571)), 2); }) && ({ Value t84846 = get(x_45954, NM(126), SITE(53572)); less(t84846, ({ const Value t84845 = get(c2_45958, NM(1081), SITE(53573)); truthy(t84845) ? t84845 : get(c2_45958, NM(126), SITE(53574)); }), 2); }))) && ({ Value t84847 = element(get(x_45954, NM(550), SITE(53575)), k2_45957); equal(t84847, ({ 0.0; undefined; })); })); !t84851 ? Value(t84851) : ({ const bool t84850 = !truthy(get(c2_45958, NM(382), SITE(53576))); t84850 ? Value(t84850) : ({ const Value t84848 = c2_45958; ({ const Value t84849[] = {x_45954}; invoke(t84848, NM(382), SITE(53577), t84849, uint32_t(1)); }); }); }); });
}
// keeps 172100
Value w5698(const Call& c) { (void)c;   Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45847 = c.fn->held_()[1];  Value s2_45984 = c[0]; Value id_45985 = c[1]; 
return Value(((equal(id_45985, TX(3233)) && (f5682(s2_45984, D11_45847) > 2.0)) && ({ double t84898 = f5682(s2_45984, D11_45847); less(Value(t84898), add(({ const Value t84897 = ({ Value t84895; t84895 = ({ const Value t84896 = get(get(s2_45984, NM(2196), SITE(53610)), NM(142), SITE(53611)); if (t84896.none()) goto L84894; get(t84896, NM(2207), SITE(53612)); }); L84894: t84895; }); !t84897.none() ? t84897 : Value(11.0); }), Value(1.0)), 0); })));
}
// pay2 172629
Value f5762(Value s2_46214, Value v_46215, Value what_46216) { 
(void)(v_46215 = Value(Jround(num(v_46215))));
(void)({ const Value t85457 = s2_46214; const Value t85459 = get(t85457, NM(2105), SITE(54160)); const Value t85460 = add(t85459, v_46215); set(t85457, NM(2105), t85460, SITE(54161)); t85460; });
(void)({ Value t85464 = get(s2_46214, NM(2163), SITE(54163)); ({ const Value t85463 = ({ Value t85462 = ({ const Value t85461 = element(get(s2_46214, NM(2163), SITE(54162)), what_46216); truthy(t85461) ? t85461 : Value(0.0); }); add(t85462, v_46215); }); put(t85464, what_46216, t85463); t85463; }); });
if (truthy(v_46215)) {
{
(void)({ const Value t85467 = ({ const Value t85466 = s2_46214; Value t85465 = get(t85466, NM(2238), SITE(54164)); if (!truthy(t85465)) { t85465 = Value(array()); set(t85466, NM(2238), t85465, SITE(54165)); } t85465; }); ({ const Value t85468[] = {listed({what_46216, v_46215})}; invoke(t85467, NM(2), SITE(54166), t85468, uint32_t(1)); }); });
if (truthy(get(s2_46214, NM(2239), SITE(54167)))) {
(void)({ const Value t85471 = ({ const Value t85470 = get(s2_46214, NM(2239), SITE(54170)); Value t85469 = get(t85470, NM(2238), SITE(54168)); if (!truthy(t85469)) { t85469 = Value(array()); set(t85470, NM(2238), t85469, SITE(54169)); } t85469; }); ({ const Value t85472[] = {listed({what_46216, v_46215})}; invoke(t85471, NM(2), SITE(54171), t85472, uint32_t(1)); }); });
}
}
}
return v_46215;
}
Value w5762(const Call& c) { (void)c;  return Value(f5762(c[0], c[1], c[2])); }
// function 172949
Value w5790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46332 = c[0]; 
return Value(equal(get(({ Value t85815 = G.CARS6_5716; element(t85815, get(c2_46332, NM(495), SITE(54415))); }), NM(83), SITE(54416)), TX(772)));
}
// function 172968
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46333 = c.fn->held_()[0];  Value i2_46349 = c[0]; 
return Value(({ Value t85881 = get(element(G.CARS6_5716, i2_46349), NM(2162), SITE(54475)); less(t85881, Value(Jmin(3.0, num(add(({ const Value t85880[] = {s2_46333}; call(G.tier_5875, undefined, t85880, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 177431
Value w6129(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47522 = c[0]; 
return ({ const Value t89733[] = {p2_47522}; call(G.silencer_2429, undefined, t89733, uint32_t(1)); });
}
// function 178253
Value w6193(const Call& c) { (void)c;     Value p2_47748 = c[0]; 
(void)({ const Value t90302 = p2_47748; ({ const Value t90303[] = {Value(0.06), Value(0.02), Value(function(w6194, "", 1, {}, 2)), Value((-0.5))}; invoke(t90302, NM(664), SITE(58223), t90303, uint32_t(4)); }); });
return undefined;
}
// plan8 179096
Value f6261(Value i_47989, Value wide4_47990, Value G22_47991, Value q2_47992) { Globals& G = *now_; if (missing(wide4_47990)) wide4_47990 = Value(0.0); if (missing(q2_47992)) q2_47992 = Value(object()); 
if (truthy(({ const Value t91075 = G22_47991; !truthy(t91075) ? t91075 : Value(!truthy(({ const Value t91074[] = {G22_47991}; call(G.fits2_6151, undefined, t91074, uint32_t(1)); }))); }))) {
return f6217(i_47989, wide4_47990, G22_47991, made(SHAPE(1034), {TX(3334)}));
}
Value H7_47993 = ({ const Value t91076 = get(q2_47992, NM(715), SITE(58592)); truthy(t91076) ? t91076 : G.NONE11_6153; }); Value A3_47994 = element(G.ART2_708, i_47989); double c2_47995 = (num(({ Value t91077 = get(A3_47994, NM(394), SITE(58593)); add(t91077, get(A3_47994, NM(166), SITE(58594))); })) / 2.0); double h4_47996 = ({ double t91078 = G.HALF8_6150; Jmax(t91078, (num(lengthOf(A3_47994, SITE(58595))) / 2.0)); }); double l_47997 = ((c2_47995 - h4_47996) - 0.22); double r4_47998 = ((c2_47995 + h4_47996) + 0.2); Value W9_47999 = Value(array()); Value bench2_48001 = ({ const Value t91079[] = {H7_47993, TX(2018)}; call(G.has9_6155, undefined, t91079, uint32_t(2)); });
(void)f6262(TX(2018), (l_47997 - 1.62), 0.0, TX(2604), made(SHAPE(286), {(truthy(bench2_48001) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6142, NM(2439), SITE(58596)))}), W9_47999);
double top3_48002 = (truthy(bench2_48001) ? 0.88 : 0.8);
if (truthy(bench2_48001)) {
(void)f6262(TX(4089), (l_47997 - 0.5), 0.88, TX(2018), undefined, W9_47999);
}
(void)f6262(TX(4090), (l_47997 - 1.56), top3_48002, TX(2018), undefined, W9_47999);
(void)f6262(TX(4487), (l_47997 - 1.14), top3_48002, TX(2018), made(SHAPE(286), {listed({Value(0.3), Value(0.06)})}), W9_47999);
(void)f6262(TX(1534), (l_47997 - 0.74), top3_48002, TX(2018), made(SHAPE(286), {listed({Value(0.16), Value(0.09)})}), W9_47999);
(void)f6262(TX(4488), (l_47997 - 1.6), 1.24, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(0.78)})}), W9_47999);
(void)f6262(TX(4094), (c2_47995 - 2.0), 1.4, TX(1531), made(SHAPE(286), {listed({Value(0.92), Value(0.72)})}), W9_47999);
(void)f6262(TX(4095), (c2_47995 - 0.94), 1.42, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.59)})}), W9_47999);
(void)f6262(TX(596), (c2_47995 - 0.34), 1.9, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_47999);
(void)({ const Value t91082 = ({ const Value t91080 = get(H7_47993, NM(1477), SITE(58597)); ({ const Value t91081[] = {Value((-2.0))}; invoke(t91080, NM(74), SITE(58598), t91081, uint32_t(1)); }); }); ({ const Value t91083[] = {Value(function(w6263, "", 2, {Value(c2_47995), W9_47999}, 2))}; invoke(t91082, NM(21), SITE(58599), t91083, uint32_t(1)); }); });
{ double n3_48012 = 0.0;
for (; ({ double t91085 = n3_48012; (t91085 < Jmin(5.0, num(get(H7_47993, NM(2278), SITE(58600))))); }); (n3_48012 = (n3_48012 + 1.0))) {
(void)({ Value t91086 = add(TX(1074), Value(n3_48012)); double t91087 = ((c2_47995 + 1.12) - (n3_48012 * 0.15)); f6262(t91086, t91087, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.13), Value(0.24)})}), W9_47999); });
} }
(void)f6262(TX(4103), (c2_47995 - 0.34), 1.36, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_47999);
(void)f6262(TX(557), (c2_47995 - 0.3), 1.39, TX(4103), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_47999);
if (truthy(get(get(H7_47993, NM(38), SITE(58601)), NM(310), SITE(58602)))) {
(void)f6262(TX(2774), (c2_47995 + 0.42), 1.39, TX(4103), made(SHAPE(286), {listed({Value(0.3), Value(0.26)})}), W9_47999);
}
(void)f6262(TX(4253), (c2_47995 + 0.8), 1.39, TX(4103), made(SHAPE(286), {listed({Value(0.46), Value(0.15)})}), W9_47999);
(void)f6262(TX(4489), (c2_47995 + 1.52), 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.24)})}), W9_47999);
if (truthy(get(H7_47993, NM(1215), SITE(58603)))) {
(void)f6262(TX(3023), (c2_47995 + 1.56), 1.2, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.4)})}), W9_47999);
}
(void)f6262(TX(4490), (r4_47998 + 0.04), 0.0, TX(2604), undefined, W9_47999);
(void)f6262(TX(4491), (r4_47998 + 0.1), 0.85, TX(4490), made(SHAPE(286), {listed({Value(0.2), Value(0.26)})}), W9_47999);
(void)f6262(TX(4492), (r4_47998 + 0.14), 1.42, TX(1531), undefined, W9_47999);
(void)f6262(TX(77), (r4_47998 + 0.76), 0.0, TX(2604), undefined, W9_47999);
(void)f6262(TX(4493), (r4_47998 + 0.92), 2.24, TX(1531), made(SHAPE(286), {listed({Value(0.14), Value(0.06)})}), W9_47999);
if (truthy(get(get(H7_47993, NM(38), SITE(58604)), NM(2440), SITE(58605)))) {
(void)f6262(TX(3358), (r4_47998 + 0.8), 1.44, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.32)})}), W9_47999);
}
if (truthy(lengthOf(get(H7_47993, NM(2183), SITE(58606)), SITE(58607)))) {
(void)f6262(TX(53), (r4_47998 + 1.38), 0.0, TX(2604), made(SHAPE(992), {TX(4494)}), W9_47999);
} else {
if (truthy(({ const Value t91088[] = {H7_47993, TX(4208)}; call(G.has9_6155, undefined, t91088, uint32_t(2)); }))) {
(void)f6262(TX(4208), (r4_47998 + 1.42), 0.0, TX(2604), undefined, W9_47999);
} else {
(void)f6262(TX(71), (r4_47998 + 1.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.5), Value(0.9)})}), W9_47999);
}
}
(void)f6262(TX(1368), (r4_47998 + 1.46), 1.06, TX(1531), made(SHAPE(286), {listed({Value(0.56), Value(1.1)})}), W9_47999);
if (less(wide4_47990, Value(0.9), 1)) {
(void)f6262(TX(1578), (l_47997 - 2.12), 0.0, TX(2604), undefined, W9_47999);
}
if (truthy(({ const Value t91091 = ({ const bool t91090 = less(wide4_47990, Value(0.75), 1); !t91090 ? Value(t91090) : ({ const Value t91089[] = {H7_47993, TX(4208)}; call(G.has9_6155, undefined, t91089, uint32_t(2)); }); }); !truthy(t91091) ? t91091 : lengthOf(get(H7_47993, NM(2183), SITE(58608)), SITE(58609)); }))) {
(void)f6262(TX(4208), (r4_47998 + 2.3), 0.0, TX(2604), undefined, W9_47999);
}
if (truthy(({ const Value t91092[] = {H7_47993, TX(4495)}; call(G.has9_6155, undefined, t91092, uint32_t(2)); }))) {
(void)f6262(TX(4088), (l_47997 - 1.42), 0.155, TX(2018), undefined, W9_47999);
}
return made(SHAPE(1035), {W9_47999, ({ const Value t91093 = global(NM(50), SITE(58610)); ({ const Value t91094[] = {({ const Value t91095 = W9_47999; ({ const Value t91096[] = {Value(function(w6264, "", 1, {}, 2))}; invoke(t91095, NM(16), SITE(58611), t91096, uint32_t(1)); }); })}; invoke(t91093, NM(1380), SITE(58612), t91094, uint32_t(1)); }); }), Value(l_47997), Value(r4_47998), Value(c2_47995), Value((l_47997 - 0.62)), Value((l_47997 - 0.06)), H7_47993, Value(top3_48002), Value((c2_47995 + 0.15)), Value((r4_47998 + 0.34)), Value(1.0)});
}
Value w6261(const Call& c) { (void)c;  return Value(f6261(c[0], c[1], c[2], c[3])); }
// function 179382
Value w6270(const Call& c) { (void)c;     Value p3_48054 = c[0]; 
(void)({ const Value t91322 = p3_48054; ({ const Value t91323[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4534), Value(1.0), Value(0.02)}; invoke(t91322, NM(61), SITE(58748), t91323, uint32_t(7)); }); });
(void)({ const Value t91324 = p3_48054; ({ const Value t91325[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(652), Value(1.0), Value(0.02)}; invoke(t91324, NM(61), SITE(58749), t91325, uint32_t(7)); }); });
{ double n3_48055 = 0.0;
for (; (n3_48055 < 4.0); (n3_48055 = (n3_48055 + 1.0))) {
(void)({ const Value t91327 = p3_48054; ({ const Value t91328[] = {Value((0.06 + (n3_48055 * 0.06))), Value(0.06), Value(0.014), TX(1864), Value(0.0)}; invoke(t91327, NM(171), SITE(58750), t91328, uint32_t(5)); }); });
} }
return undefined;
}
// at 181000
Value w6464(const Call& c) { Globals& G = *now_; (void)c;   const double half__48580 = num(c.fn->held_()[0]); const Value P15_48576 = c.fn->held_()[1]; const Value X_48578 = c.fn->held_()[2]; const double hit3_48579 = num(c.fn->held_()[3]);  Value t_48585 = c[0]; 
double dx_48586 = f6462(t_48585, hit3_48579); bool second4_48587 = less(t_48585, Value(half__48580), 1); double s2_48588 = (num(t_48585) - half__48580); Value up6_48589 = (second4_48587 ? ({ const Value t92539[] = {Value(s2_48588), Value(2.2), Value(4.2)}; call(G.S37_6191, undefined, t92539, uint32_t(3)); }) : Value(0.0)); bool off3_48590 = (s2_48588 > 3.8); Value lx2_48591 = (second4_48587 ? ({ Value t92543 = ({ const Value t92540[] = {add(get(P15_48576, NM(595), SITE(59473)), Value(2.4)), add(X_48578, Value(1.72)), ({ const Value t92541[] = {Value(s2_48588), Value(0.0), Value(2.0)}; call(G.S37_6191, undefined, t92541, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92540, uint32_t(3)); }); add(t92543, Value((num(({ const Value t92542[] = {Value(s2_48588), Value(4.8), Value(7.0)}; call(G.S37_6191, undefined, t92542, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48592 = Value(array());
if (!second4_48587) {
{
if (less(t_48585, Value(3.8), 1)) {
(void)({ const Value t92544 = M7_48592; ({ const Value t92545[] = {({ Obj* t92546 = object(3); copyInto(t92546, ({ Value t92547 = listed({listed({Value(0.0), Value((num(X_48578) - 3.0)), TX(500)}), listed({Value(5.6), Value((num(X_48578) - 3.0)), TX(1413)}), listed({Value(6.6), Value((num(X_48578) - 3.0)), TX(4242)})}); f6103(t_48585, TX(4727), t92547, Value(object())); })); t92546->put(NM(8), Value(0.0)); t92546->put(NM(370), Value((less(t_48585, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92546}; })}; invoke(t92544, NM(2), SITE(59474), t92545, uint32_t(1)); }); });
}
(void)({ const Value t92548 = M7_48592; ({ const Value t92549[] = {({ Value t92550 = listed({listed({Value(0.0), add(X_48578, Value(1.5)), TX(500)}), listed({Value(2.2), add(X_48578, Value(1.5)), TX(1382)}), listed({Value(4.2), add(X_48578, Value(1.5)), TX(500)}), listed({Value(5.4), add(X_48578, Value(1.3)), TX(1209)})}); f6103(t_48585, TX(4728), t92550, made(SHAPE(272), {Value((-1.0))})); })}; invoke(t92548, NM(2), SITE(59475), t92549, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92551 = M7_48592; ({ const Value t92552[] = {made(SHAPE(1077), {TX(4728), Value((num(get(P15_48576, NM(186), SITE(59476))) - 1.9)), Value(1.0), TX(1234), t_48585}), made(SHAPE(1077), {TX(4727), Value((num(get(P15_48576, NM(186), SITE(59477))) - 1.2)), Value((-1.0)), TX(1235), t_48585}), made(SHAPE(1077), {TX(3635), Value((num(get(P15_48576, NM(186), SITE(59478))) - 2.8)), Value(1.0), TX(1235), add(t_48585, Value(1.0))}), made(SHAPE(1081), {TX(3050), add(lx2_48591, Value(1.25)), Value((-1.0)), TX(2385), t_48585, Value(0.72), Value(1.0), TX(4729)})}; invoke(t92551, NM(2), SITE(59479), t92552, uint32_t(4)); }); });
}
}
return made(SHAPE(1082), {Value(1.0), made(SHAPE(1083), {Value(dx_48586)}), M7_48592, listed({Value(function(w6465, "", 1, {X_48578, Value(dx_48586), t_48585, Value(off3_48590)}, 2))}), made(SHAPE(8), {up6_48589}), listed({Value(function(w6467, "", 1, {P15_48576, t_48585}, 2))}), listed({Value(function(w6468, "", 1, {Value(second4_48587), lx2_48591, t_48585, up6_48589, Value(off3_48590), P15_48576}, 2))}), Value(function(w6474, "fx", 2, {t_48585, Value(hit3_48579), X_48578}, 2))});
}
// at 181059
Value w6489(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48637 = c.fn->held_()[0]; const Value X_48639 = c.fn->held_()[1];  Value t_48647 = c[0]; 
bool second4_48648 = less(t_48647, Value(6.8), 1); double s2_48649 = (num(t_48647) - 6.8); Value L5_48650 = Value(array()); Value wheels2_48651 = Value(array());
for (Walk t92643(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t92643.next();) { const Value t92644 = listOf(t92643.now()); Value n3_48655 = element(t92644, 0.0); Value a2_48656 = element(t92644, 1.0);
{
const Value t92645 = listOf(f6487(n3_48655, a2_48656, t_48647, X_48639, P15_48637)); Value x_48657 = element(t92645, 0.0); Value u_48658 = element(t92645, 1.0);
if ((less(u_48658, Value(0.0), 2) || less(u_48658, Value(1.0), 3))) {
continue;
}
Value who3_48659 = ({ Value t92646 = listed({TX(3635), TX(4733), TX(4728), TX(4643)}); element(t92646, Jmod(num(n3_48655), 4.0)); });
(void)({ const Value t92647 = L5_48650; ({ const Value t92648[] = {made(SHAPE(1086), {who3_48659, add(TX(76), n3_48655), add(x_48657, Value(0.55)), Value((-1.0)), TX(4734), Value((num(add(x_48657, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1046), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48647})}; invoke(t92647, NM(2), SITE(59548), t92648, uint32_t(1)); }); });
(void)({ const Value t92649 = wheels2_48651; ({ const Value t92650[] = {listed({x_48657, n3_48655})}; invoke(t92649, NM(2), SITE(59549), t92650, uint32_t(1)); }); });
}
}
Value lx2_48652 = (second4_48648 ? ({ Value t92654 = ({ const Value t92651[] = {add(get(P15_48637, NM(595), SITE(59550)), Value(2.6)), add(X_48639, Value(3.6)), ({ const Value t92652[] = {Value(s2_48649), Value(0.0), Value(2.2)}; call(G.S37_6191, undefined, t92652, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92651, uint32_t(3)); }); add(t92654, Value((num(({ const Value t92653[] = {Value(s2_48649), Value(4.2), Value(6.4)}; call(G.S37_6191, undefined, t92653, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48653 = (second4_48648 ? ({ const Value t92655[] = {Value(s2_48649), Value(2.2), Value(4.0)}; call(G.S37_6191, undefined, t92655, uint32_t(3)); }) : Value(0.0)); Value sit2_48654 = made(SHAPE(1087), {TX(4728), TX(4727), Value((num(get(P15_48637, NM(186), SITE(59551))) - 2.62)), Value(1.0), ((Jmod(num(t_48647), 7.0) < 4.0) ? TX(1320) : TX(1463)), Value(Jmod(num(t_48647), 7.0)), TX(1074), TX(4469), Value(0.1), TX(4735)});
if ((Jmod(num(t_48647), 7.0) < 4.0)) {
{
(void)({ const Value t92656 = made(SHAPE(1088), {listed({Value(0.1), Value(0.14)})}); set(sit2_48654, NM(876), t92656, SITE(59552)); t92656; });
(void)({ const Value t92657 = TX(498); set(sit2_48654, NM(84), t92657, SITE(59553)); t92657; });
}
}
return made(SHAPE(1089), {Value(1.0), ({ Arr* t92658 = array(3); t92658->push(sit2_48654); spread(t92658, L5_48650); spread(t92658, (second4_48648 ? listed({made(SHAPE(1081), {TX(3050), add(lx2_48652, Value(1.25)), Value((-1.0)), TX(2385), t_48647, Value(0.72), Value(1.0), TX(4729)})}) : listed({made(SHAPE(1077), {TX(3050), add(X_48639, Value(2.55)), Value((-1.0)), TX(497), t_48647})}))); Value{t92658}; }), listed({Value(function(w6490, "", 1, {X_48639, Value(second4_48648), Value(s2_48649), t_48647}, 2))}), made(SHAPE(8), {up6_48653}), listed({Value(function(w6492, "", 1, {P15_48637}, 2))}), listed({Value(function(w6493, "", 1, {Value(second4_48648), lx2_48652, t_48647, up6_48653, Value(s2_48649), P15_48637, wheels2_48651}, 2))})});
}
// function 181095
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48674 = truthy(c.fn->held_()[0]);  Value p2_48683 = c[0]; 
if (v_48674) {
{
(void)({ const Value t92699 = p2_48683; ({ const Value t92700[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4746), G.INK14_6190, Value(0.02)}; invoke(t92699, NM(61), SITE(59580), t92700, uint32_t(7)); }); });
(void)({ const Value t92701 = p2_48683; ({ const Value t92702[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4747)}; invoke(t92701, NM(61), SITE(59581), t92702, uint32_t(5)); }); });
(void)({ const Value t92703 = p2_48683; ({ const Value t92704[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1864)}; invoke(t92703, NM(171), SITE(59582), t92704, uint32_t(4)); }); });
(void)({ const Value t92705 = p2_48683; ({ const Value t92706[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1863), G.INK14_6190, Value(0.004)}; invoke(t92705, NM(61), SITE(59583), t92706, uint32_t(7)); }); });
(void)({ const Value t92707 = p2_48683; ({ const Value t92708[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1829), G.INK14_6190, Value(0.004)}; invoke(t92707, NM(124), SITE(59584), t92708, uint32_t(4)); }); });
(void)({ const Value t92709 = p2_48683; ({ const Value t92710[] = {TX(4748), Value(0.0), TX(1840), Value(0.009)}; invoke(t92709, NM(550), SITE(59585), t92710, uint32_t(4)); }); });
(void)({ const Value t92711 = p2_48683; ({ const Value t92712[] = {TX(4749), Value(0.0), Value(0.115), Value(0.026), TX(1913)}; invoke(t92711, NM(174), SITE(59586), t92712, uint32_t(5)); }); });
}
} else {
for (Walk t92713(listed({Value((-0.04)), Value(0.03)})); t92713.next();) { Value a2_48684 = t92713.now();
{
(void)({ const Value t92714 = p2_48683; ({ const Value t92715[] = {a2_48684, Value(0.0), Value(0.02), Value(0.09), TX(1900), G.INK14_6190, Value(0.004)}; invoke(t92714, NM(61), SITE(59587), t92715, uint32_t(7)); }); });
(void)({ const Value t92716 = p2_48683; ({ const Value t92717[] = {Value((num(a2_48684) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1864), G.INK14_6190, Value(0.004)}; invoke(t92716, NM(61), SITE(59588), t92717, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 181145
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48709 = c[0]; 
return ({ const Value t92786 = p2_48709; ({ const Value t92787[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4759), G.INK14_6190, Value(0.005)}; invoke(t92786, NM(124), SITE(59634), t92787, uint32_t(4)); }); });
}
// scene3 181266
Value f6530(Value x_48814, Value V5_48815, Value X_48816, Value w_48817, Value h4_48818, Value t_48819, Value look8_48820, Value G22_48802, double high4_48810, double wx_48809, Value host5_48812) { Globals& G = *now_; 
return ({ const Value t92946[] = {x_48814, V5_48815, X_48816, w_48817, h4_48818, made(SHAPE(1113), {G22_48802, Value(high4_48810), Value(wx_48809), host5_48812, t_48819, look8_48820})}; call(G.room6_8376, undefined, t92946, uint32_t(6)); });
}
Value w6530(const Call& c) { (void)c; const Value G22_48802 = c.fn->held_()[0]; const double high4_48810 = num(c.fn->held_()[1]); const double wx_48809 = num(c.fn->held_()[2]); const Value host5_48812 = c.fn->held_()[3]; return Value(f6530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G22_48802, high4_48810, wx_48809, host5_48812)); }
// room6 181303
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value x_48846 = c[0]; Value V5_48847 = c[1]; Value X_48848 = c[2]; Value w_48849 = c[3]; Value h4_48850 = c[4]; const Value t93011 = c[5]; needObject(t93011); Value G22_48851 = get(t93011, NM(703), SITE(59802)); Value high4_48852 = get(t93011, NM(227), SITE(59803)); Value wx_48853 = get(t93011, NM(2461), SITE(59804)); Value host5_48854 = get(t93011, NM(2414), SITE(59805)); Value t_48855 = get(t93011, NM(174), SITE(59806)); Value L5_48856 = get(t93011, NM(256), SITE(59807)); 
Value k_48857 = get(V5_48847, NM(152), SITE(59808)); Value y_48858 = get(V5_48847, NM(8), SITE(59809)); Value p_48859 = ({ const Value t93012[] = {x_48846, k_48857}; construct(G.Pen2_2405, t93012, uint32_t(2)); }); double l_48860 = (((-num(get(V5_48847, NM(331), SITE(59810)))) / num(k_48857)) - 0.1); double r4_48861 = ((l_48860 + (num(w_48849) / num(k_48857))) + 0.2); double W9_48862 = (r4_48861 - l_48860);
(void)({ const Value t93013 = TX(825); set(x_48846, NM(27), t93013, SITE(59811)); t93013; });
(void)({ const Value t93014 = x_48846; ({ const Value t93015[] = {Value(0.0), Value(0.0), w_48849, h4_48850}; invoke(t93014, NM(46), SITE(59812), t93015, uint32_t(4)); }); });
(void)({ const Value t93016 = p_48859; ({ const Value t93017[] = {({ const Value t93018[] = {Value(0.0)}; call(X_48848, undefined, t93018, uint32_t(1)); }), y_48858, Value(function(w6538, "", 1, {Value(l_48860), Value(W9_48862), high4_48852, Value(r4_48861), V5_48847, G22_48851, k_48857, wx_48853}, 2))}; invoke(t93016, NM(81), SITE(59813), t93017, uint32_t(3)); }); });
(void)({ const Value t93019 = x_48846; invoke(t93019, NM(35), SITE(59814), nullptr, uint32_t(0)); });
(void)({ const Value t93020 = x_48846; invoke(t93020, NM(119), SITE(59815), nullptr, uint32_t(0)); });
(void)({ const Value t93021 = x_48846; ({ const Value t93022[] = {({ const Value t93023[] = {wx_48853}; call(X_48848, undefined, t93023, uint32_t(1)); }), Value((num(y_48858) - (1.94 * num(k_48857)))), Value((0.8 * num(k_48857))), Value((0.82 * num(k_48857)))}; invoke(t93021, NM(120), SITE(59816), t93022, uint32_t(4)); }); });
(void)({ const Value t93024 = x_48846; invoke(t93024, NM(121), SITE(59817), nullptr, uint32_t(0)); });
if (truthy(L5_48856)) {
(void)({ Value t93027 = ({ const Value t93025[] = {get(host5_48854, NM(7), SITE(59818))}; call(X_48848, undefined, t93025, uint32_t(1)); }); f931(x_48846, t93027, y_48858, k_48857, ({ Obj* t93026 = object(6); copyInto(t93026, L5_48856); copyInto(t93026, host5_48854); t93026->put(NM(7), ({ 0.0; undefined; })); t93026->put(NM(256), ({ 0.0; undefined; })); t93026->put(NM(502), t_48855); t93026->put(NM(174), t_48855); Value{t93026}; })); });
}
(void)({ const Value t93028 = TX(4785); set(x_48846, NM(27), t93028, SITE(59819)); t93028; });
(void)({ const Value t93029 = x_48846; invoke(t93029, NM(119), SITE(59820), nullptr, uint32_t(0)); });
(void)({ const Value t93030 = x_48846; ({ const Value t93031[] = {({ const Value t93032[] = {add(wx_48853, Value(0.1))}; call(X_48848, undefined, t93032, uint32_t(1)); }), Value((num(y_48858) - (1.12 * num(k_48857))))}; invoke(t93030, NM(326), SITE(59821), t93031, uint32_t(2)); }); });
(void)({ const Value t93033 = x_48846; ({ const Value t93034[] = {({ const Value t93035[] = {add(wx_48853, Value(0.42))}; call(X_48848, undefined, t93035, uint32_t(1)); }), Value((num(y_48858) - (1.94 * num(k_48857))))}; invoke(t93033, NM(276), SITE(59822), t93034, uint32_t(2)); }); });
(void)({ const Value t93036 = x_48846; ({ const Value t93037[] = {({ const Value t93038[] = {add(wx_48853, Value(0.6))}; call(X_48848, undefined, t93038, uint32_t(1)); }), Value((num(y_48858) - (1.94 * num(k_48857))))}; invoke(t93036, NM(276), SITE(59823), t93037, uint32_t(2)); }); });
(void)({ const Value t93039 = x_48846; ({ const Value t93040[] = {({ const Value t93041[] = {add(wx_48853, Value(0.28))}; call(X_48848, undefined, t93041, uint32_t(1)); }), Value((num(y_48858) - (1.12 * num(k_48857))))}; invoke(t93039, NM(276), SITE(59824), t93040, uint32_t(2)); }); });
(void)({ const Value t93042 = x_48846; invoke(t93042, NM(204), SITE(59825), nullptr, uint32_t(0)); });
(void)({ const Value t93043 = x_48846; invoke(t93043, NM(40), SITE(59826), nullptr, uint32_t(0)); });
(void)({ const Value t93044 = p_48859; ({ const Value t93045[] = {({ const Value t93046[] = {Value(0.0)}; call(X_48848, undefined, t93046, uint32_t(1)); }), y_48858, Value(function(w6540, "", 1, {wx_48853, h4_48850, y_48858, k_48857, Value(l_48860), Value(W9_48862), Value(r4_48861), t_48855}, 2))}; invoke(t93044, NM(81), SITE(59827), t93045, uint32_t(3)); }); });
return undefined;
}
// function 181449
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48936 = c.fn->held_()[0]; const Value n3_48937 = c.fn->held_()[1]; const Value c2_48935 = c.fn->held_()[2];  Value p3_48958 = c[0]; 
return ({ const Value t93264[] = {p3_48958, get(G22_48936, NM(495), SITE(59931)), n3_48937, Value(0.4), get(c2_48935, NM(1223), SITE(59932))}; call(G.wheel4_2413, undefined, t93264, uint32_t(5)); });
}
// function 181496
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48997 = c.fn->held_()[0];  Value p2_49003 = c[0]; 
return ({ const Value t93337[] = {p2_49003, made(SHAPE(1013), {Value(less(t_48997, Value(1.4), 1))})}; call(G.pan2_2462, undefined, t93337, uint32_t(2)); });
}
// function 181559
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49055 = c.fn->held_()[0]; const double F6_49045 = num(c.fn->held_()[1]);  Value p2_49061 = c[0]; 
return ({ const Value t93419[] = {p2_49061, Value((num(y_49055) - F6_49045))}; call(G.boxjack_2433, undefined, t93419, uint32_t(2)); });
}
// function 184717
Value w6755(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49729 = c.fn->held_()[0]; const Value s2_49730 = c.fn->held_()[1]; const Value n3_49731 = c.fn->held_()[2];   
return f6513(a2_49729, s2_49730, n3_49731, G.coatOf2_5795);
}
// buttons 195853
Value f6861() { Globals& G = *now_; 
(void)({ const Value t95986 = get(G.body2_6733, NM(18), SITE(62225)); ({ const Value t95987[] = {TX(2646), call(G.away2_7074, undefined, nullptr, uint32_t(0))}; invoke(t95986, NM(19), SITE(62226), t95987, uint32_t(2)); }); });
(void)({ Value t95989 = get(G.body2_6733, NM(105), SITE(62229)); ({ const Value t95988 = (truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0))) ? get(G.S43_6759, NM(1221), SITE(62227)) : get(G.S43_6759, NM(603), SITE(62228))); set(t95989, NM(603), t95988, SITE(62230)); t95988; }); });
(void)({ Value t95991 = get(G.body2_6733, NM(105), SITE(62232)); ({ const Value t95990 = get(G.S43_6759, NM(2577), SITE(62231)); set(t95991, NM(2577), t95990, SITE(62233)); t95990; }); });
(void)({ const Value t95994 = ({ const Value t95992 = global(NM(5), SITE(62234)); ({ const Value t95993[] = {TX(5155)}; invoke(t95992, NM(2578), SITE(62235), t95993, uint32_t(1)); }); }); ({ const Value t95995[] = {Value(function(w6862, "", 1, {}, 2))}; invoke(t95994, NM(21), SITE(62236), t95995, uint32_t(1)); }); });
(void)({ const Value t95998 = ({ const Value t95996 = global(NM(5), SITE(62237)); ({ const Value t95997[] = {TX(5156)}; invoke(t95996, NM(2578), SITE(62238), t95997, uint32_t(1)); }); }); ({ const Value t95999[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t95998, NM(21), SITE(62239), t95999, uint32_t(1)); }); });
Value R6_50144 = call(G.ruled2_6843, undefined, nullptr, uint32_t(0));
(void)({ Value t96003 = ({ const Value t96000[] = {TX(5157)}; call(G.__6732, undefined, t96000, uint32_t(1)); }); f61(t96003, (truthy(get(R6_50144, NM(476), SITE(62242))) ? ({ Value t96001 = listed({TX(2), TX(5158), TX(5159)}); element(t96001, get(R6_50144, NM(476), SITE(62240))); }) : ({ Value t96002 = listed({TX(5160), TX(5161), TX(5162)}); element(t96002, get(R6_50144, NM(1487), SITE(62241))); })), TX(5163)); });
(void)f61(({ const Value t96004[] = {TX(5164)}; call(G.__6732, undefined, t96004, uint32_t(1)); }), TX(5165), undefined);
for (Walk t96005(listed({TX(5166), TX(5167)})); t96005.next();) { Value k_50147 = t96005.now();
{
(void)({ const Value t96007 = get(({ const Value t96006[] = {add(TX(1788), k_50147)}; call(G.__6732, undefined, t96006, uint32_t(1)); }), NM(18), SITE(62243)); ({ const Value t96008[] = {TX(2612), Value(!!truthy(element(R6_50144, k_50147)))}; invoke(t96007, NM(19), SITE(62244), t96008, uint32_t(2)); }); });
(void)({ const Value t96010 = ({ const Value t96009[] = {add(TX(1788), k_50147)}; call(G.__6732, undefined, t96009, uint32_t(1)); }); ({ const Value t96011[] = {TX(5168), Value(!!truthy(element(R6_50144, k_50147)))}; invoke(t96010, NM(106), SITE(62245), t96011, uint32_t(2)); }); });
}
}
(void)({ Value t96018 = ({ const Value t96016[] = {TX(5170)}; call(G.__6732, undefined, t96016, uint32_t(1)); }); ({ const Value t96017 = ({ Value t96015 = ({ const Value t96013[] = {TX(5169)}; call(G.__6732, undefined, t96013, uint32_t(1)); }); ({ const Value t96014 = ({ Value t96012 = call(G.ears3_6944, undefined, nullptr, uint32_t(0)); element(t96012, get(G.S43_6759, NM(956), SITE(62246))); }); set(t96015, NM(109), t96014, SITE(62247)); t96014; }); }); set(t96018, NM(109), t96017, SITE(62248)); t96017; }); });
for (Walk t96019(listed({TX(5171), TX(5172)})); t96019.next();) { Value q2_50148 = t96019.now();
(void)({ Value t96024 = get(({ const Value t96022[] = {q2_50148}; call(G.__6732, undefined, t96022, uint32_t(1)); }), NM(105), SITE(62253)); ({ const Value t96023 = ((equal(get(G.S43_6759, NM(956), SITE(62250)), Value(1.0)) && !truthy(({ const Value t96020 = G.BIKE_6855; ({ const Value t96021[] = {get(G.S43_6759, NM(495), SITE(62251))}; invoke(t96020, NM(443), SITE(62252), t96021, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6759, NM(956), SITE(62249))); set(t96024, NM(1456), t96023, SITE(62254)); t96023; }); });
}
{
Value on14_50149 = ({ const bool t96025 = (equal(get(G.S43_6759, NM(603), SITE(62255)), TX(3061)) || equal(get(G.S43_6759, NM(603), SITE(62256)), TX(52))); !t96025 ? Value(t96025) : get(G.tour_7077, NM(1849), SITE(62257)); });
(void)({ const Value t96026 = get(G.body2_6733, NM(18), SITE(62258)); ({ const Value t96027[] = {TX(2903), on14_50149}; invoke(t96026, NM(19), SITE(62259), t96027, uint32_t(2)); }); });
(void)({ const Value t96028 = get(G.body2_6733, NM(18), SITE(62260)); ({ const Value t96029[] = {TX(5114), ({ const Value t96030 = on14_50149; !truthy(t96030) ? t96030 : Value(equal(get(G.S43_6759, NM(956), SITE(62261)), Value(2.0))); })}; invoke(t96028, NM(19), SITE(62262), t96029, uint32_t(2)); }); });
(void)({ Value t96033 = ({ const Value t96031[] = {TX(5173)}; call(G.__6732, undefined, t96031, uint32_t(1)); }); ({ const bool t96032 = (!truthy(on14_50149) || !equal(get(G.S43_6759, NM(603), SITE(62263)), TX(3061))); set(t96033, NM(1158), Value(t96032), SITE(62264)); t96032; }); });
if (!equal(get(G.S43_6759, NM(603), SITE(62265)), TX(52))) {
(void)({ const Value t96034 = G.strip5_6751; invoke(t96034, NM(2579), SITE(62266), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6759, NM(603), SITE(62267)), TX(3061))) {
(void)({ const Value t96035 = G.tour_7077; invoke(t96035, NM(2580), SITE(62268), nullptr, uint32_t(0)); });
}
for (Walk t96036(listed({TX(5174), TX(5175)})); t96036.next();) { Value q2_50150 = t96036.now();
(void)({ Value t96039 = get(({ const Value t96037[] = {q2_50150}; call(G.__6732, undefined, t96037, uint32_t(1)); }), NM(105), SITE(62269)); ({ const double t96038 = (truthy(on14_50149) ? 1.0 : 0.0); set(t96039, NM(220), Value(t96038), SITE(62270)); t96038; }); });
}
}
(void)({ const Value t96040 = get(G.body2_6733, NM(18), SITE(62271)); ({ const Value t96041[] = {TX(5128), Value(!!truthy(get(R6_50144, NM(1015), SITE(62272))))}; invoke(t96040, NM(19), SITE(62273), t96041, uint32_t(2)); }); });
{
Value i_50151 = ({ const Value t96042[] = {TX(5176)}; call(G.__6732, undefined, t96042, uint32_t(1)); });
if (({ Value t96043 = get(get(i_50151, NM(105), SITE(62274)), NM(126), SITE(62275)); !equal(t96043, Value(toStr(get(G.S43_6759, NM(702), SITE(62276))))); })) {
{
(void)({ Value t96045 = get(i_50151, NM(105), SITE(62278)); ({ const Value t96044 = get(G.S43_6759, NM(702), SITE(62277)); set(t96045, NM(126), t96044, SITE(62279)); t96044; }); });
(void)({ const Value t96050 = glue({TX(5177), ({ const Value t96048 = ({ const Value t96046 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96047[] = {Value(function(w6864, "", 1, {}, 2))}; invoke(t96046, NM(16), SITE(62280), t96047, uint32_t(1)); }); }); ({ const Value t96049[] = {TX(2)}; invoke(t96048, NM(17), SITE(62281), t96049, uint32_t(1)); }); }), TX(5178)}); set(i_50151, NM(108), t96050, SITE(62282)); t96050; });
}
}
}
(void)({ Value t96054 = ({ const Value t96052[] = {TX(5179)}; call(G.__6732, undefined, t96052, uint32_t(1)); }); ({ const Value t96053 = get(({ Value t96051 = G.LEVELS3_4795; element(t96051, get(G.S43_6759, NM(702), SITE(62283))); }), NM(91), SITE(62284)); set(t96054, NM(109), t96053, SITE(62285)); t96053; }); });
(void)({ const Value t96056 = get(({ const Value t96055[] = {TX(5180)}; call(G.__6732, undefined, t96055, uint32_t(1)); }), NM(18), SITE(62286)); ({ const Value t96057[] = {TX(5181), Value(less(lengthOf(({ const Value t96058[] = {get(G.S43_6759, NM(702), SITE(62287)), R6_50144}; call(G.changed_4796, undefined, t96058, uint32_t(2)); }), SITE(62288)), Value(0.0), 1))}; invoke(t96056, NM(19), SITE(62289), t96057, uint32_t(2)); }); });
(void)({ Value t96062 = ({ const Value t96060[] = {TX(5180)}; call(G.__6732, undefined, t96060, uint32_t(1)); }); ({ const Value t96061 = add(TX(5182), ({ const Value t96059[] = {get(G.S43_6759, NM(702), SITE(62290)), R6_50144}; call(G.levelName_4797, undefined, t96059, uint32_t(2)); })); set(t96062, NM(107), t96061, SITE(62291)); t96061; }); });
(void)({ const Value t96063 = get(G.body2_6733, NM(18), SITE(62292)); ({ const Value t96064[] = {TX(5183), Value(!truthy(get(R6_50144, NM(63), SITE(62293))))}; invoke(t96063, NM(19), SITE(62294), t96064, uint32_t(2)); }); });
(void)({ const Value t96066 = get(({ const Value t96065[] = {TX(5184)}; call(G.__6732, undefined, t96065, uint32_t(1)); }), NM(18), SITE(62295)); ({ const Value t96067[] = {TX(2612), get(G.S43_6759, NM(2533), SITE(62296))}; invoke(t96066, NM(19), SITE(62297), t96067, uint32_t(2)); }); });
if ((!equal(get(G.S43_6759, NM(1221), SITE(62298)), TX(3061)) || !truthy(({ Value t96069; t96069 = ({ const Value t96071 = get(get(({ const Value t96070[] = {TX(5184)}; call(G.__6732, undefined, t96070, uint32_t(1)); }), NM(105), SITE(62299)), NM(103), SITE(62300)); if (t96071.none()) goto L96068; ({ const Value t96072[] = {TX(5185)}; invoke(t96071, NM(201), SITE(62301), t96072, uint32_t(1)); }); }); L96068: t96069; })))) {
(void)({ Value t96074 = ({ const Value t96073[] = {TX(5184)}; call(G.__6732, undefined, t96073, uint32_t(1)); }); f61(t96074, (equal(get(G.S43_6759, NM(1221), SITE(62302)), TX(3061)) ? TX(5185) : TX(5186)), undefined); });
}
(void)({ Value t96078 = ({ const Value t96076[] = {TX(5187)}; call(G.__6732, undefined, t96076, uint32_t(1)); }); ({ const Value t96077 = get(({ Value t96075 = G.DIST2_24; element(t96075, get(G.S43_6759, NM(1450), SITE(62303))); }), NM(91), SITE(62304)); set(t96078, NM(109), t96077, SITE(62305)); t96077; }); });
(void)f6889();
return undefined;
}
// chip 362
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50443 = c[0]; 
Value F6_50444 = (truthy(({ const Value t97860 = on14_50443; !truthy(t97860) ? t97860 : get(self, NM(4), SITE(64277)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50445 = (equal(({ Value t97862; t97862 = ({ const Value t97863 = get(G.CHIP_48, NM(586), SITE(64279)); if (t97863.none()) goto L97861; get(t97863, NM(2414), SITE(64280)); }); L97861: t97862; }), self) ? get(G.CHIP_48, NM(586), SITE(64278)) : null);
if (equal(F6_50444, has10_50445)) {
return undefined;
}
if (truthy(has10_50445)) {
{
(void)({ const Value t97864 = get(has10_50445, NM(872), SITE(64281)); ({ const Value t97865[] = {get(self, NM(484), SITE(64282))}; invoke(t97864, NM(2685), SITE(64283), t97865, uint32_t(1)); }); });
(void)({ const Value t97866 = get(self, NM(287), SITE(64284)); ({ const Value t97867[] = {get(has10_50445, NM(872), SITE(64285))}; invoke(t97866, NM(2686), SITE(64286), t97867, uint32_t(1)); }); });
(void)({ const Value t97868 = get(self, NM(484), SITE(64287)); set(self, NM(605), t97868, SITE(64288)); t97868; });
(void)({ const Value t97871 = ({ const Value t97869 = get(self, NM(605), SITE(64289)); ({ const Value t97870[] = {TX(20), get(self, NM(1015), SITE(64290))}; invoke(t97869, NM(43), SITE(64291), t97870, uint32_t(2)); }); }); set(self, NM(7), t97871, SITE(64292)); t97871; });
(void)({ const Value t97872 = null; set(has10_50445, NM(2414), t97872, SITE(64293)); t97872; });
(void)({ Value t97875 = get(has10_50445, NM(872), SITE(64296)); ({ const double t97874 = ({ const double t97873 = 1.0; set(get(has10_50445, NM(872), SITE(64294)), NM(42), Value(t97873), SITE(64295)); t97873; }); set(t97875, NM(29), Value(t97874), SITE(64297)); t97874; }); });
(void)({ const Value t97876 = null; set(self, NM(484), t97876, SITE(64298)); t97876; });
(void)({ const bool t97877 = true; set(self, NM(2568), Value(t97877), SITE(64299)); t97877; });
return undefined;
}
}
if (truthy(get(F6_50444, NM(2414), SITE(64300)))) {
(void)({ const Value t97878 = get(F6_50444, NM(2414), SITE(64301)); ({ const Value t97879[] = {Value(false)}; invoke(t97878, NM(2637), SITE(64302), t97879, uint32_t(1)); }); });
}
Value o_50446 = ({ const Value t97880 = get(self, NM(605), SITE(64303)); set(self, NM(484), t97880, SITE(64304)); t97880; }); Value c2_50447 = get(F6_50444, NM(872), SITE(64305));
for (Walk t97881(({ Arr* t97882 = array(1); spread(t97882, get(c2_50447, NM(2687), SITE(64306))); Value{t97882}; })); t97881.next();) { Value a2_50448 = t97881.now();
if (!truthy(({ const Value t97883 = listed({TX(5381), TX(5382)}); ({ const Value t97884[] = {get(a2_50448, NM(91), SITE(64307))}; invoke(t97883, NM(443), SITE(64308), t97884, uint32_t(1)); }); }))) {
(void)({ const Value t97885 = c2_50447; ({ const Value t97886[] = {get(a2_50448, NM(91), SITE(64309))}; invoke(t97885, NM(2688), SITE(64310), t97886, uint32_t(1)); }); });
}
}
for (Walk t97887(get(o_50446, NM(2687), SITE(64311))); t97887.next();) { Value a2_50449 = t97887.now();
if (!truthy(({ const Value t97888 = listed({TX(5381), TX(5382)}); ({ const Value t97889[] = {get(a2_50449, NM(91), SITE(64312))}; invoke(t97888, NM(443), SITE(64313), t97889, uint32_t(1)); }); }))) {
(void)({ const Value t97890 = c2_50447; ({ const Value t97891[] = {get(a2_50449, NM(91), SITE(64314)), get(a2_50449, NM(114), SITE(64315))}; invoke(t97890, NM(106), SITE(64316), t97891, uint32_t(2)); }); });
}
}
(void)({ const Value t97892 = self; set(F6_50444, NM(2414), t97892, SITE(64317)); t97892; });
(void)({ const Value t97893 = c2_50447; set(self, NM(605), t97893, SITE(64318)); t97893; });
(void)({ const Value t97894 = get(F6_50444, NM(1393), SITE(64319)); set(self, NM(7), t97894, SITE(64320)); t97894; });
(void)({ const Value t97895 = o_50446; ({ const Value t97896[] = {c2_50447}; invoke(t97895, NM(2685), SITE(64321), t97896, uint32_t(1)); }); });
(void)({ const double t97898 = ({ const double t97897 = 1.0; set(o_50446, NM(42), Value(t97897), SITE(64322)); t97897; }); set(o_50446, NM(29), Value(t97898), SITE(64323)); t97898; });
(void)({ const Value t97899 = get(self, NM(287), SITE(64324)); ({ const Value t97900[] = {c2_50447}; invoke(t97899, NM(2684), SITE(64325), t97900, uint32_t(1)); }); });
(void)({ const bool t97901 = true; set(self, NM(2568), Value(t97901), SITE(64326)); t97901; });
return undefined;
}
// evened 468
Value w6981(const Call& c) { (void)c;     Box* l_50473 = box(c[0]); 
{ double n3_50474 = 0.0;
for (; (n3_50474 < 2.0); (n3_50474 = (n3_50474 + 1.0))) {
{
Value a2_50475 = l_50473->v;
(void)(l_50473->v = Value(array()));
(void)({ const Value t97964 = a2_50475; ({ const Value t97965[] = {Value(function(w6982, "", 2, {a2_50475, Value(reinterpret_cast<uint64_t>(l_50473), 0)}, 2))}; invoke(t97964, NM(21), SITE(64411), t97965, uint32_t(1)); }); });
}
} }
return l_50473->v;
}
// function 971
Value w7071(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50786 = c[0]; Value b_50787 = c[1]; 
return Value(({ Value t98659 = ({ const Value t98655 = self; ({ const Value t98656[] = {a2_50786}; invoke(t98655, NM(81), SITE(64972), t98656, uint32_t(1)); }); }); (num(t98659) - num(({ const Value t98657 = self; ({ const Value t98658[] = {b_50787}; invoke(t98657, NM(81), SITE(64973), t98658, uint32_t(1)); }); }))); }));
}
// pos 1148
double f7100(Value q2_50938, Value low9_50926, Value top3_50923, Value cw_50888) { Globals& G = *now_; 
return (num(({ const Value t98938[] = {Value(({ double t98939 = (num(q2_50938) - num(low9_50926)); (t98939 / (num(top3_50923) - num(low9_50926))); }))}; call(G.clamp_34, undefined, t98938, uint32_t(1)); })) * num(cw_50888));
}
// function 1564
Value w7160(const Call& c) { (void)c;   const double room9_51284 = num(c.fn->held_()[0]); const Value top3_51279 = c.fn->held_()[1]; const double h4_51283 = num(c.fn->held_()[2]);  Value e_51286 = c[0]; 
return Value(((room9_51284 / (num(top3_51279) / num(e_51286))) > (2.25 * h4_51283)));
}
// back 2171
Value w7203(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51183 = c.fn->held_()[0]; const Value TAU90_51178 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51550 = c[0]; Value S44_51551 = c[1]; Value D11_51552 = c[2]; 
Value x_51553 = get(p_51550, NM(7), SITE(66315)); Value W9_51554 = TX(5768);
(void)({ const Value t100438 = p_51550; ({ const Value t100439[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5769), TX(658), Value(1.4)}; invoke(t100438, NM(476), SITE(66316), t100439, uint32_t(8)); }); });
(void)({ const Value t100440 = p_51550; ({ const Value t100441[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100442 = p_51550; ({ const Value t100443[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5770), TX(5771), TX(5772)}; invoke(t100442, NM(335), SITE(66317), t100443, uint32_t(7)); }); }), TX(5773), Value(1.6)}; invoke(t100440, NM(476), SITE(66318), t100441, uint32_t(8)); }); });
(void)({ const Value t100444 = x_51553; invoke(t100444, NM(35), SITE(66319), nullptr, uint32_t(0)); });
(void)({ const Value t100445 = x_51553; invoke(t100445, NM(121), SITE(66320), nullptr, uint32_t(0)); });
if (!truthy(get(p_51550, NM(66), SITE(66321)))) {
{ double i_51555 = 0.0;
for (; (i_51555 < 88.0); (i_51555 = (i_51555 + 1.0))) {
{
double y_51556 = ((-86.0) + (i_51555 * 2.0));
(void)({ const Value t100447 = x_51553; invoke(t100447, NM(119), SITE(66322), nullptr, uint32_t(0)); });
(void)({ const Value t100448 = x_51553; ({ const Value t100449[] = {Value((-180.0)), Value(y_51556)}; invoke(t100448, NM(326), SITE(66323), t100449, uint32_t(2)); }); });
(void)({ const Value t100450 = x_51553; ({ const Value t100451[] = {Value((-70.0)), Value((y_51556 + (std::sin((i_51555 * 1.7)) * 3.0))), Value(50.0), Value((y_51556 - (std::cos((i_51555 * 2.3)) * 3.0))), Value(180.0), Value((y_51556 + (std::sin(i_51555) * 1.5)))}; invoke(t100450, NM(338), SITE(66324), t100451, uint32_t(6)); }); });
(void)({ const double t100452 = 0.8; set(x_51553, NM(290), Value(t100452), SITE(66325)); t100452; });
(void)({ const Value t100453 = (truthy(Jmod(i_51555, 3.0)) ? TX(5774) : TX(5775)); set(x_51553, NM(289), t100453, SITE(66326)); t100453; });
(void)({ const Value t100454 = x_51553; invoke(t100454, NM(291), SITE(66327), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100455 = x_51553; invoke(t100455, NM(40), SITE(66328), nullptr, uint32_t(0)); });
for (Walk t100456(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100456.next();) { const Value t100457 = listOf(t100456.now()); Value m3_51557 = element(t100457, 0.0); Value r4_51558 = element(t100457, 1.0);
{
double y_51559 = (less(m3_51557, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100458 = p_51550; ({ const Value t100459[] = {m3_51557, Value(y_51559), r4_51558, TX(5523)}; invoke(t100458, NM(349), SITE(66329), t100459, uint32_t(4)); }); });
(void)({ const Value t100460 = p_51550; ({ const Value t100461[] = {m3_51557, Value(y_51559), Value((num(r4_51558) - 1.4)), Value(2.6), ({ const Value t100462 = p_51550; ({ const Value t100463[] = {m3_51557, Value(y_51559), r4_51558}; invoke(t100462, NM(312), SITE(66330), t100463, uint32_t(3)); }); })}; invoke(t100460, NM(48), SITE(66331), t100461, uint32_t(5)); }); });
(void)({ const Value t100464 = p_51550; ({ const Value t100465[] = {m3_51557, Value(y_51559), Value((num(r4_51558) - 4.0)), TX(5776), TX(5523)}; invoke(t100464, NM(914), SITE(66332), t100465, uint32_t(5)); }); });
}
}
(void)({ const Value t100466 = p_51550; ({ const Value t100467[] = {S44_51551, Value(64.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51554, W9_51554, TX(5525)}), TX(5526)})}; invoke(t100466, NM(2732), SITE(66333), t100467, uint32_t(3)); }); });
(void)({ const Value t100468 = p_51550; ({ const Value t100469[] = {S44_51551, get(S44_51551, NM(24), SITE(66334)), get(S44_51551, NM(130), SITE(66335)), Value(64.6), Value(2.4), TX(5526)}; invoke(t100468, NM(1112), SITE(66336), t100469, uint32_t(6)); }); });
(void)({ const Value t100470 = p_51550; ({ const Value t100471[] = {S44_51551, Value(46.6), Value(10.6), W9_51554, made(SHAPE(1296), {TALL10_51183, TX(5527)})}; invoke(t100470, NM(2733), SITE(66337), t100471, uint32_t(5)); }); });
(void)({ const Value t100472 = p_51550; ({ const Value t100473[] = {add(TX(5777), get(S44_51551, NM(2734), SITE(66338))), Value((-110.0)), Value(57.0), Value(7.0), TX(5529), made(SHAPE(1299), {Value(52.0)})}; invoke(t100472, NM(440), SITE(66339), t100473, uint32_t(6)); }); });
(void)({ const Value t100474 = p_51550; ({ const Value t100475[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5769)}; invoke(t100474, NM(349), SITE(66340), t100475, uint32_t(4)); }); });
(void)({ const Value t100476 = p_51550; ({ const Value t100477[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51554}; invoke(t100476, NM(48), SITE(66341), t100477, uint32_t(5)); }); });
{ double i_51560 = 0.0;
for (; (i_51560 < 60.0); (i_51560 = (i_51560 + 1.0))) {
{
double a2_51561 = ((i_51560 * num(TAU90_51178)) / 60.0); double c2_51562 = std::cos(a2_51561); double s2_51563 = std::sin(a2_51561); bool h4_51564 = (Jmod(i_51560, 5.0) == 0.0);
(void)({ const Value t100479 = p_51550; ({ const Value t100480[] = {W9_51554, Value((h4_51564 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51562 * 32.0))), Value((2.0 + (s2_51563 * 32.0))), Value(((-110.0) + (c2_51562 * (h4_51564 ? 26.5 : 29.0)))), Value((2.0 + (s2_51563 * (h4_51564 ? 26.5 : 29.0))))}; invoke(t100479, NM(49), SITE(66342), t100480, uint32_t(6)); }); });
}
} }
(void)f7159(p_51550, 26.0, 2.0, 60.0, f7148(D11_51552, TOP17_51190, bodyOf3_51180), undefined, figured_51198, LEAN0_51188, U2_51179);
(void)({ const Value t100481 = p_51550; ({ const Value t100482[] = {get(U2_51179, NM(126), SITE(66343)), Value(26.0), Value((-16.0)), Value(7.4), TX(5529)}; invoke(t100481, NM(440), SITE(66344), t100482, uint32_t(5)); }); });
for (Walk t100483(get(self, NM(1253), SITE(66345))); t100483.next();) { const Value t100484 = listOf(t100483.now()); Value X_51565 = element(t100484, 0.0); Value y_51566 = element(t100484, 1.0); Value n3_51567 = element(t100484, 2.0);
{
(void)({ const Value t100485 = p_51550; ({ const Value t100486[] = {X_51565, y_51566, Value(21.5), TX(5523)}; invoke(t100485, NM(349), SITE(66346), t100486, uint32_t(4)); }); });
(void)({ const Value t100487 = p_51550; ({ const Value t100488[] = {X_51565, y_51566, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51567, TX(5778), Value(1.6), W9_51554, Value(7.2), Value(0.5), (equal(n3_51567, TX(5488)) ? TX(5526) : null)})}; invoke(t100487, NM(461), SITE(66347), t100488, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2286
Value w7212(const Call& c) { (void)c;      
return Value(6000.0);
}
// kitOf 4316
Value w7340(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52521 = c[0]; 
return ({ const Value t102817 = ({ const Value t102815 = ({ const Value t102813 = global(NM(50), SITE(67704)); ({ const Value t102814[] = {G.KITS_130}; invoke(t102813, NM(112), SITE(67705), t102814, uint32_t(1)); }); }); ({ const Value t102816[] = {Value(function(w7341, "", 1, {place9_52521}, 2))}; invoke(t102815, NM(208), SITE(67706), t102816, uint32_t(1)); }); }); truthy(t102817) ? t102817 : TX(2); });
}
// back 5383
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_53212 = c[0]; Value S44_53213 = c[1]; Value D11_53214 = c[2]; 
Value x_53215 = get(p_53212, NM(7), SITE(68675));
(void)({ const Value t104268 = p_53212; ({ const Value t104269[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1913), TX(5844), Value(1.4)}; invoke(t104268, NM(476), SITE(68676), t104269, uint32_t(8)); }); });
(void)({ const Value t104270 = p_53212; ({ const Value t104271[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(677)}; invoke(t104270, NM(2741), SITE(68677), t104271, uint32_t(5)); }); });
for (Walk t104272(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104272.next();) { const Value t104273 = listOf(t104272.now()); Value a2_53216 = element(t104273, 0.0); Value b_53217 = element(t104273, 1.0);
(void)({ const Value t104274 = p_53212; ({ const Value t104275[] = {a2_53216, b_53217, Value(4.6), Value((num(a2_53216) * num(b_53217)))}; invoke(t104274, NM(2743), SITE(68678), t104275, uint32_t(4)); }); });
}
for (Walk t104276(listed({listed({Value((-101.0)), Value((-48.0)), TX(6283), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5483), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104278[] = {D11_53214}; call(G.two_160, undefined, t104278, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5491), Value(0.0)})})); t104276.next();) { const Value t104277 = listOf(t104276.now()); Value px3_53218 = element(t104277, 0.0); Value py2_53219 = element(t104277, 1.0); Value name_53220 = element(t104277, 2.0); Value yel_53221 = element(t104277, 3.0);
{
(void)({ const Value t104279 = p_53212; ({ const Value t104280[] = {px3_53218, py2_53219, Value(26.0), TX(5722)}; invoke(t104279, NM(349), SITE(68679), t104280, uint32_t(4)); }); });
(void)({ const Value t104281 = p_53212; ({ const Value t104282[] = {px3_53218, py2_53219, Value(25.4), Value(1.4), TX(6284)}; invoke(t104281, NM(48), SITE(68680), t104282, uint32_t(5)); }); });
(void)({ const Value t104283 = p_53212; ({ const Value t104284[] = {px3_53218, py2_53219, Value(23.4), TX(6285)}; invoke(t104283, NM(349), SITE(68681), t104284, uint32_t(4)); }); });
if (truthy(yel_53221)) {
{
(void)({ const Value t104285 = TX(6286); set(x_53215, NM(27), t104285, SITE(68682)); t104285; });
(void)({ const Value t104286 = x_53215; invoke(t104286, NM(119), SITE(68683), nullptr, uint32_t(0)); });
(void)({ const Value t104287 = x_53215; ({ const Value t104288[] = {px3_53218, py2_53219, Value(23.4), ({ const Value t104289[] = {Value(118.0)}; call(G.clk_137, undefined, t104289, uint32_t(1)); }), ({ const Value t104290[] = {Value(242.0)}; call(G.clk_137, undefined, t104290, uint32_t(1)); })}; invoke(t104287, NM(275), SITE(68684), t104288, uint32_t(5)); }); });
(void)({ const Value t104291 = x_53215; invoke(t104291, NM(204), SITE(68685), nullptr, uint32_t(0)); });
}
}
{ double i_53222 = 0.0;
for (; (i_53222 <= 6.0); (i_53222 = (i_53222 + 1.0))) {
{
Value a2_53223 = ({ const Value t104293[] = {Value(((-116.0) + (i_53222 * 38.7)))}; call(G.clk_137, undefined, t104293, uint32_t(1)); }); double c2_53224 = std::cos(num(a2_53223)); double s2_53225 = std::sin(num(a2_53223));
(void)({ const Value t104294 = p_53212; ({ const Value t104295[] = {TX(5542), Value((truthy(Jmod(i_53222, 2.0)) ? 1.2 : 2.2)), add(px3_53218, Value((c2_53224 * 22.0))), add(py2_53219, Value((s2_53225 * 22.0))), add(px3_53218, Value((c2_53224 * 16.5))), add(py2_53219, Value((s2_53225 * 16.5)))}; invoke(t104294, NM(49), SITE(68686), t104295, uint32_t(6)); }); });
}
} }
(void)({ const Value t104296 = p_53212; ({ const Value t104297[] = {name_53220, px3_53218, add(py2_53219, Value(15.5)), Value(7.0), (truthy(yel_53221) ? TX(990) : TX(6287)), made(SHAPE(1350), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104296, NM(440), SITE(68687), t104297, uint32_t(6)); }); });
}
}
(void)({ const Value t104298 = p_53212; ({ const Value t104299[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4851)}; invoke(t104298, NM(349), SITE(68688), t104299, uint32_t(4)); }); });
(void)({ const Value t104300 = p_53212; ({ const Value t104301[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6288)}; invoke(t104300, NM(48), SITE(68689), t104301, uint32_t(5)); }); });
(void)({ const Value t104302 = p_53212; ({ const Value t104303[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6289), TX(6290)}; invoke(t104302, NM(914), SITE(68690), t104303, uint32_t(5)); }); });
(void)({ const Value t104304 = p_53212; ({ const Value t104305[] = {S44_53213, Value(78.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5677), TX(5677), TX(6291)}), TX(6292)})}; invoke(t104304, NM(2732), SITE(68691), t104305, uint32_t(3)); }); });
(void)({ const Value t104306 = p_53212; ({ const Value t104307[] = {S44_53213, get(S44_53213, NM(24), SITE(68692)), get(S44_53213, NM(130), SITE(68693)), Value(79.4), Value(3.4), TX(6292)}; invoke(t104306, NM(1112), SITE(68694), t104307, uint32_t(6)); }); });
(void)({ const Value t104308 = p_53212; ({ const Value t104309[] = {S44_53213, Value(56.0), Value(14.5), TX(5677), made(SHAPE(1296), {G.WERKS_165, TX(6292)})}; invoke(t104308, NM(2733), SITE(68695), t104309, uint32_t(5)); }); });
(void)({ const Value t104310 = p_53212; ({ const Value t104311[] = {add(add(TX(5530), get(S44_53213, NM(2734), SITE(68696))), TX(6293)), Value(0.0), Value(21.0), Value(7.6), TX(5898), made(SHAPE(1343), {TX(5975), Value(700.0), Value(60.0)})}; invoke(t104310, NM(39), SITE(68697), t104311, uint32_t(6)); }); });
(void)({ const Value t104312 = p_53212; ({ const Value t104313[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6294), TX(6295), Value(1.4)}; invoke(t104312, NM(154), SITE(68698), t104313, uint32_t(8)); }); });
return undefined;
}
// X 5703
Value w7484(const Call& c) { (void)c;     Value f3_53331 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53331))));
}
// function 6784
Value w7600(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53838 = c.fn->held_()[0]; const double x_53847 = num(c.fn->held_()[1]); const Value g_53843 = c.fn->held_()[2]; const Value G22_53842 = c.fn->held_()[3];  const Value t106381 = listOf(c[0]); Value n3_53849 = element(t106381, 0.0); Value s2_53850 = element(t106381, 1.0); Value q2_53851 = element(t106381, 2.0); Value i_53852 = c[1]; 
double y_53853 = ((-51.0) + (num(i_53852) * 32.5));
(void)({ const Value t106382 = p_53838; ({ const Value t106383[] = {n3_53849, Value((x_53847 - 27.0)), Value(y_53853), Value(7.6), g_53843, made(SHAPE(1375), {TX(5975), TX(13), Value(500.0), Value(29.0)})}; invoke(t106382, NM(39), SITE(70042), t106383, uint32_t(6)); }); });
(void)({ const Value t106384 = p_53838; ({ const Value t106385[] = {s2_53850, Value((x_53847 + 27.0)), Value(y_53853), Value(8.4), G22_53842, made(SHAPE(1375), {TX(5975), TX(9), Value(700.0), Value(22.0)})}; invoke(t106384, NM(39), SITE(70043), t106385, uint32_t(6)); }); });
(void)({ const Value t106386 = p_53838; ({ const Value t106387[] = {Value((x_53847 - 27.0)), Value((y_53853 + 8.0)), Value(54.0), Value(5.0), TX(6665)}; invoke(t106386, NM(120), SITE(70044), t106387, uint32_t(5)); }); });
(void)({ const Value t106388 = p_53838; ({ const Value t106389[] = {Value((x_53847 - 27.0)), Value((y_53853 + 8.0)), Value((54.0 * num(({ const Value t106390[] = {q2_53851}; call(G.clamp2_136, undefined, t106390, uint32_t(1)); })))), Value(5.0), G22_53842}; invoke(t106388, NM(120), SITE(70045), t106389, uint32_t(5)); }); });
return undefined;
}
// pos 6831
Value w7603(const Call& c) { (void)c; Value self = c.self;    Value S44_53863 = c[0]; Value r4_53864 = c[1]; Value now4_53865 = c[2]; 
const Value t106430 = listOf(({ const Value t106428 = self; ({ const Value t106429[] = {S44_53863, r4_53864, now4_53865}; invoke(t106428, NM(876), SITE(70070), t106429, uint32_t(3)); }); })); Value a2_53866 = element(t106430, 0.0); Value x_53867 = element(t106430, 1.0);
return ((std::fabs(num(a2_53866)) > 0.95) ? null : listed({x_53867, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// spoken 7284
Value w7639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54102 = c[0]; Value L5_54103 = c[1]; Value v_54104 = c[2]; 
double y_54105 = (num(get(L5_54103, NM(2080), SITE(70742))) - 21.0); const Value t107063 = listOf(get(self, NM(2752), SITE(70743))); Value g_54106 = element(t107063, 0.0); Value s2_54107 = element(t107063, 1.0); const Value t107064 = listOf(get(L5_54103, NM(2766), SITE(70744))); Value a2_54108 = element(t107064, 0.0); Value b_54109 = element(t107064, 1.0);
(void)({ const Value t107065 = TX(2629); set(x_54102, NM(1896), t107065, SITE(70745)); t107065; });
if (truthy(({ const Value t107066 = g_54106; !truthy(t107066) ? t107066 : b_54109; }))) {
{
(void)({ const Value t107069 = ({ const Value t107067[] = {({ const Value t107068[] = {Value((num(get(a2_54108, NM(61), SITE(70746))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107068, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107067, uint32_t(2)); }); set(x_54102, NM(26), t107069, SITE(70747)); t107069; });
(void)({ const Value t107070 = get(G.C_30, NM(211), SITE(70748)); set(x_54102, NM(27), t107070, SITE(70749)); t107070; });
(void)({ const Value t107071 = TX(11); set(x_54102, NM(31), t107071, SITE(70750)); t107071; });
(void)({ const Value t107072 = x_54102; ({ const Value t107073[] = {Value(toStr(get(v_54104, NM(38), SITE(70751)))), Value((num(({ Value t107074 = get(a2_54108, NM(302), SITE(70752)); add(t107074, get(b_54109, NM(302), SITE(70753))); })) / 2.0)), Value((y_54105 + 4.0))}; invoke(t107072, NM(33), SITE(70754), t107073, uint32_t(3)); }); });
}
} else {
if (truthy(g_54106)) {
{
(void)({ const Value t107076 = ({ const Value t107075[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107075, uint32_t(2)); }); set(x_54102, NM(26), t107076, SITE(70755)); t107076; });
(void)({ const Value t107077 = get(G.C_30, NM(211), SITE(70756)); set(x_54102, NM(27), t107077, SITE(70757)); t107077; });
(void)({ const Value t107078 = TX(13); set(x_54102, NM(31), t107078, SITE(70758)); t107078; });
(void)({ const Value t107079 = x_54102; ({ const Value t107080[] = {Value(toStr(get(v_54104, NM(38), SITE(70759)))), Value((({ Value t107081 = get(L5_54103, NM(331), SITE(70760)); (num(t107081) - num(get(L5_54103, NM(295), SITE(70761)))); }) + 2.0)), Value(y_54105)}; invoke(t107079, NM(33), SITE(70762), t107080, uint32_t(3)); }); });
}
}
}
Value tight2_54110 = ({ const Value t107082 = get(G.EYE_113, NM(680), SITE(70763)); !truthy(t107082) ? t107082 : Value(less(global(NM(9), SITE(70764)), Value(380.0), 0)); }); double e_54111 = (truthy(tight2_54110) ? 8.0 : 0.0);
if (truthy(({ const Value t107086 = s2_54107; !truthy(t107086) ? t107086 : Value(!truthy(({ const Value t107085 = tight2_54110; !truthy(t107085) ? t107085 : Value(!truthy(({ const Value t107083 = get(get(global(NM(5), SITE(70765)), NM(6), SITE(70766)), NM(18), SITE(70767)); ({ const Value t107084[] = {TX(1949)}; invoke(t107083, NM(2081), SITE(70768), t107084, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107088 = ({ const Value t107087[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107087, uint32_t(2)); }); set(x_54102, NM(26), t107088, SITE(70769)); t107088; });
(void)({ const Value t107089 = get(G.C_30, NM(215), SITE(70770)); set(x_54102, NM(27), t107089, SITE(70771)); t107089; });
(void)({ const Value t107090 = TX(9); set(x_54102, NM(31), t107090, SITE(70772)); t107090; });
double X_54112 = ({ Value t107092 = ({ Value t107091 = get(L5_54103, NM(331), SITE(70773)); add(t107091, get(L5_54103, NM(295), SITE(70774))); }); (num(t107092) - (truthy(get(self, NM(34), SITE(70775))) ? 0.0 : 7.0)); });
(void)({ const Value t107093 = x_54102; ({ const Value t107094[] = {get(v_54104, NM(2739), SITE(70776)), Value(X_54112), Value((y_54105 + e_54111))}; invoke(t107093, NM(33), SITE(70777), t107094, uint32_t(3)); }); });
(void)({ Value t107096 = get(v_54104, NM(1110), SITE(70778)); Value t107097 = ({ const Value t107095[] = {Value((truthy(e_54111) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107095, uint32_t(2)); }); f4(x_54102, t107096, Value(X_54112), Value(((y_54105 - 11.0) + e_54111)), t107097, get(G.C_30, NM(39), SITE(70779)), undefined); });
}
}
(void)({ const Value t107098 = TX(13); set(x_54102, NM(31), t107098, SITE(70780)); t107098; });
return undefined;
}
// function 8954
Value w7851(const Call& c) { (void)c;     Value a2_54979 = c[0]; const Value t109158 = listOf(c[1]); Value g_54980 = element(t109158, 2.0); 
return add(a2_54979, g_54980);
}
// function 10516
Value w7962(const Call& c) { (void)c;   const Value g_55676 = c.fn->held_()[0];  const Value t110456 = listOf(c[0]); Value c2_55677 = element(t110456, 0.0); Value p_55678 = element(t110456, 1.0); 
return ({ const Value t110457 = g_55676; ({ const Value t110458[] = {p_55678, c2_55677}; invoke(t110457, NM(45), SITE(73687), t110458, uint32_t(2)); }); });
}
// worn 10601
Value w7973(const Call& c) { Globals& G = *now_; (void)c;     Value i_55719 = c[0]; 
return ({ const Value t110555[] = {i_55719, ({ const Value t110557 = element(G.mine_381, i_55719); !t110557.none() ? t110557 : ({ const Value t110556[] = {i_55719}; call(G.first_380, undefined, t110556, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110555, uint32_t(2)); });
}
// shell 11355
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56115 = c[0]; 
Value d_56116 = ({ const Value t111236 = G.shells_449; ({ const Value t111237[] = {s2_56115}; invoke(t111236, NM(75), SITE(73921), t111237, uint32_t(1)); }); });
if (!truthy(d_56116)) {
(void)({ const Value t111238 = G.shells_449; ({ const Value t111239[] = {s2_56115, (d_56116 = add(add(TX(89), ({ const Value t111248 = ({ const Value t111246 = ({ Arr* t111240 = array(2); spread(t111240, s2_56115); spread(t111240, ({ const Value t111244 = ({ const Value t111243 = ({ const Value t111241 = s2_56115; ({ const Value t111242[] = {Value(0.0), (truthy(element(element(s2_56115, (num(lengthOf(s2_56115, SITE(73922))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111241, NM(74), SITE(73923), t111242, uint32_t(2)); }); }); invoke(t111243, NM(59), SITE(73924), nullptr, uint32_t(0)); }); ({ const Value t111245[] = {Value(function(w8077, "", 1, {}, 2))}; invoke(t111244, NM(16), SITE(73925), t111245, uint32_t(1)); }); })); Value{t111240}; }); ({ const Value t111247[] = {Value(function(w8078, "", 1, {}, 2))}; invoke(t111246, NM(16), SITE(73926), t111247, uint32_t(1)); }); }); ({ const Value t111249[] = {TX(69)}; invoke(t111248, NM(17), SITE(73927), t111249, uint32_t(1)); }); })), TX(91)))}; invoke(t111238, NM(76), SITE(73928), t111239, uint32_t(2)); }); });
}
return d_56116;
}
// seat 11383
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56125 = c[0]; Value x_56126 = c[1]; Value y_56127 = c[2]; Value t111262 = c[3]; if (t111262.undef()) t111262 = Value(1.0); Value s2_56128 = t111262; Value t111263 = c[4]; if (t111263.undef()) t111263 = Value(0.45); Value a2_56129 = t111263; 
return ({ const Value t111264 = P15_56125; ({ const Value t111265[] = {({ const Value t111266[] = {listed({Value((num(x_56126) - (11.0 * num(s2_56128)))), Value((num(y_56127) - (14.0 * num(s2_56128)))), Value(3.0)}), listed({add(x_56126, Value((11.0 * num(s2_56128)))), Value((num(y_56127) - (14.0 * num(s2_56128)))), Value(3.0)}), listed({add(x_56126, Value((9.0 * num(s2_56128)))), add(y_56127, Value((7.0 * num(s2_56128)))), Value(5.0)}), listed({Value((num(x_56126) - (9.0 * num(s2_56128)))), add(y_56127, Value((7.0 * num(s2_56128)))), Value(5.0)})}; call(G.pp_444, undefined, t111266, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56129}; invoke(t111264, NM(129), SITE(73941), t111265, uint32_t(3)); }); });
}
// nose 12056
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56242 = c[0]; 
(void)({ Value t111769 = ({ const Value t111768[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t111768, uint32_t(4)); }); f97(P15_56242, t111769, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t111770 = P15_56242; ({ const Value t111771[] = {({ const Value t111772[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t111772, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111770, NM(128), SITE(74099), t111771, uint32_t(4)); }); });
(void)({ const Value t111773 = P15_56242; ({ const Value t111774[] = {TX(143), ({ const Value t111775[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t111775, uint32_t(4)); })}; invoke(t111773, NM(133), SITE(74100), t111774, uint32_t(2)); }); });
Value d_56243 = ({ const Value t111776[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111776, uint32_t(7)); });
(void)({ const Value t111777[] = {P15_56242, d_56243, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t111777, uint32_t(4)); });
(void)({ const Value t111778[] = {P15_56242, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t111778, uint32_t(8)); });
(void)({ const Value t111779 = P15_56242; ({ const Value t111780[] = {d_56243, Value(1.2), TX(116), Value(0.8)}; invoke(t111779, NM(117), SITE(74101), t111780, uint32_t(4)); }); });
(void)({ const Value t111781[] = {P15_56242, ({ const Value t111782[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111782, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t111781, uint32_t(4)); });
if (equal(({ const Value t111783 = get(get(P15_56242, NM(171), SITE(74102)), NM(813), SITE(74103)); truthy(t111783) ? t111783 : TX(718); }), TX(718))) {
{
(void)({ const Value t111784 = P15_56242; ({ const Value t111785[] = {({ const Value t111786[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111786, uint32_t(3)); }), G.RDD_481}; invoke(t111784, NM(129), SITE(74104), t111785, uint32_t(2)); }); });
(void)({ const Value t111787 = P15_56242; ({ const Value t111788[] = {({ const Value t111789[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111789, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t111787, NM(128), SITE(74105), t111788, uint32_t(4)); }); });
}
}
return undefined;
}
// over 12070
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56244 = c[0]; 
(void)({ const Value t111790 = P15_56244; ({ const Value t111791[] = {({ const Value t111792[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_445, undefined, t111792, uint32_t(5)); }), TX(152)}; invoke(t111790, NM(116), SITE(74106), t111791, uint32_t(2)); }); });
(void)({ Arr* t111793 = array(5); t111793->push(P15_56244); t111793->push(Value(50.0)); t111793->push(Value(152.0)); t111793->push(Value(163.0)); spread(t111793, (equal(get(get(P15_56244, NM(171), SITE(74109)), NM(813), SITE(74110)), TX(722)) ? get(G.LTS_482, NM(2873), SITE(74107)) : get(G.LTS_482, NM(2874), SITE(74108)))); const Value t111793r = call(G.beam_479, undefined, t111793->a, uint32_t(t111793->n)); keep(t111793); t111793r; });
return undefined;
}
// face 13162
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56442 = c[0]; 
(void)({ const Value t113078 = P15_56442; ({ const Value t113079[] = {({ const Value t113080[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113080, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113078, NM(116), SITE(74470), t113079, uint32_t(3)); }); });
return undefined;
}
// nose 13674
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56529 = c[0]; 
(void)f125(P15_56529, 5.0);
(void)({ const Value t113578 = P15_56529; ({ const Value t113579[] = {({ const Value t113580[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t113580, uint32_t(5)); }), TX(129)}; invoke(t113578, NM(116), SITE(74605), t113579, uint32_t(2)); }); });
{ double y_56530 = 146.0;
for (; (y_56530 < 246.0); (void)(y_56530 = (y_56530 + 12.0))) {
(void)({ const Value t113582 = P15_56529; ({ const Value t113583[] = {glue({TX(7077), Value(y_56530), TX(7078), Value(y_56530)}), Value(1.0), TX(70), Value(0.4)}; invoke(t113582, NM(117), SITE(74606), t113583, uint32_t(4)); }); });
} }
(void)({ const Value t113584 = P15_56529; ({ const Value t113585[] = {({ const Value t113586[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113586, uint32_t(5)); }), TX(129)}; invoke(t113584, NM(129), SITE(74607), t113585, uint32_t(2)); }); });
(void)({ const Value t113587 = P15_56529; ({ const Value t113588[] = {({ const Value t113589[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113589, uint32_t(4)); }), TX(119)}; invoke(t113587, NM(129), SITE(74608), t113588, uint32_t(2)); }); });
return undefined;
}
// first 14421
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56665 = c[0]; 
(void)({ const Value t114214 = P15_56665; ({ const Value t114215[] = {TX(7121), Value(2.6), TX(152), Value(1.0)}; invoke(t114214, NM(117), SITE(74809), t114215, uint32_t(4)); }); });
(void)({ const Value t114216 = P15_56665; ({ const Value t114217[] = {({ const Value t114218[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114218, uint32_t(4)); }), TX(119)}; invoke(t114216, NM(129), SITE(74810), t114217, uint32_t(2)); }); });
return undefined;
}
// nose 15498
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56891 = c[0]; 
(void)({ Value t115629 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56891, t115629, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_56892 = ({ const Value t115630[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t115630, uint32_t(7)); });
(void)({ const Value t115631 = P15_56891; ({ const Value t115632[] = {d_56892, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t115631, NM(116), SITE(75335), t115632, uint32_t(2)); }); });
(void)({ const Value t115633[] = {P15_56891, TX(117), ({ const Value t115634[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t115634, uint32_t(5)); })}; call(G.strip_564, undefined, t115633, uint32_t(3)); });
(void)({ const Value t115635[] = {P15_56891, TX(143), ({ const Value t115636[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t115636, uint32_t(5)); })}; call(G.strip_564, undefined, t115635, uint32_t(3)); });
(void)({ const Value t115637[] = {P15_56891, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7226, undefined, t115637, uint32_t(7)); });
(void)({ const Value t115638 = P15_56891; ({ const Value t115639[] = {({ const Value t115640[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t115640, uint32_t(5)); }), TX(165)}; invoke(t115638, NM(116), SITE(75336), t115639, uint32_t(2)); }); });
(void)({ const Value t115641 = P15_56891; ({ const Value t115642[] = {({ const Value t115643[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t115643, uint32_t(3)); }), TX(119)}; invoke(t115641, NM(116), SITE(75337), t115642, uint32_t(2)); }); });
(void)({ const Value t115644 = P15_56891; ({ const Value t115645[] = {({ const Value t115646[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t115646, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t115644, NM(116), SITE(75338), t115645, uint32_t(2)); }); });
return undefined;
}
// memo 16232
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value k_57025 = c[0]; Value f3_57026 = c[1]; 
Value v_57027 = ({ const Value t116342 = G.kept_572; ({ const Value t116343[] = {k_57025}; invoke(t116342, NM(75), SITE(75535), t116343, uint32_t(1)); }); });
if (!truthy(v_57027)) {
(void)({ const Value t116344 = G.kept_572; ({ const Value t116345[] = {k_57025, (v_57027 = call(f3_57026, undefined, nullptr, uint32_t(0)))}; invoke(t116344, NM(76), SITE(75536), t116345, uint32_t(2)); }); });
}
return v_57027;
}
// rear 17478
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57338 = c[0]; 
Value T6_57339 = ({ const Value t118931[] = {({ const Value t118932 = G.S1_588; ({ const Value t118933[] = {Value(3.0)}; invoke(t118932, NM(74), SITE(76425), t118933, uint32_t(1)); }); }), TX(7821)}; call(G.hull_578, undefined, t118931, uint32_t(2)); }); Value Q6_57340 = ({ const Value t118934[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t118934, uint32_t(5)); });
(void)({ const Value t118935 = P15_57338; ({ const Value t118936[] = {({ const Value t118937[] = {G.S1_588, TX(7822)}; call(G.hull_578, undefined, t118937, uint32_t(2)); }), TX(70)}; invoke(t118935, NM(116), SITE(76426), t118936, uint32_t(2)); }); });
(void)({ const Value t118938 = P15_57338; ({ const Value t118939[] = {({ const Value t118940[] = {TX(7823)}; call(G.m_577, undefined, t118940, uint32_t(1)); }), TX(119)}; invoke(t118938, NM(116), SITE(76427), t118939, uint32_t(2)); }); });
(void)({ const Value t118941 = P15_57338; ({ const Value t118942[] = {({ const Value t118943[] = {TX(7824)}; call(G.m_577, undefined, t118943, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t118941, NM(116), SITE(76428), t118942, uint32_t(2)); }); });
(void)({ const Value t118944 = P15_57338; ({ const Value t118945[] = {({ const Value t118946[] = {TX(7824)}; call(G.m_577, undefined, t118946, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t118944, NM(127), SITE(76429), t118945, uint32_t(4)); }); });
(void)({ const Value t118947 = P15_57338; ({ const Value t118948[] = {({ const Value t118949[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t118949, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118947, NM(116), SITE(76430), t118948, uint32_t(2)); }); });
(void)({ const Value t118950 = P15_57338; ({ const Value t118951[] = {({ const Value t118952[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t118952, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t118950, NM(127), SITE(76431), t118951, uint32_t(4)); }); });
(void)({ const Value t118953 = P15_57338; ({ const Value t118954[] = {({ const Value t118955[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t118955, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t118953, NM(117), SITE(76432), t118954, uint32_t(4)); }); });
{ double i_57344 = 0.0;
for (; (i_57344 < 10.0); (i_57344 = (i_57344 + 1.0))) {
(void)({ const Value t118957 = P15_57338; ({ const Value t118958[] = {({ const Value t118959[] = {Value((std::cos((i_57344 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57344 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t118959, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t118957, NM(116), SITE(76433), t118958, uint32_t(3)); }); });
} }
(void)({ const Value t118960 = P15_57338; ({ const Value t118961[] = {Q6_57340, TX(154)}; invoke(t118960, NM(129), SITE(76434), t118961, uint32_t(2)); }); });
(void)({ const Value t118962 = P15_57338; ({ const Value t118963[] = {Q6_57340, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t118962, NM(135), SITE(76435), t118963, uint32_t(4)); }); });
(void)({ const Value t118964 = P15_57338; ({ const Value t118965[] = {TX(7825), Value(0.4), TX(70), Value(0.6)}; invoke(t118964, NM(128), SITE(76436), t118965, uint32_t(4)); }); });
(void)({ const Value t118966 = P15_57338; ({ const Value t118967[] = {TX(7826), Value(0.4), TX(70), Value(0.6)}; invoke(t118966, NM(128), SITE(76437), t118967, uint32_t(4)); }); });
(void)({ const Value t118968 = P15_57338; ({ const Value t118969[] = {({ const Value t118970[] = {TX(7827)}; call(G.s_576, undefined, t118970, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118968, NM(129), SITE(76438), t118969, uint32_t(2)); }); });
(void)({ const Value t118971 = P15_57338; ({ const Value t118972[] = {TX(7828), Value(2.0), TX(128), Value(1.0)}; invoke(t118971, NM(128), SITE(76439), t118972, uint32_t(4)); }); });
(void)({ const Value t118973 = P15_57338; ({ const Value t118974[] = {TX(7829), Value(0.5), TX(92), Value(0.45)}; invoke(t118973, NM(128), SITE(76440), t118974, uint32_t(4)); }); });
(void)({ const Value t118975 = P15_57338; ({ const Value t118976[] = {TX(7830), Value(1.6), TX(128), Value(1.0)}; invoke(t118975, NM(117), SITE(76441), t118976, uint32_t(4)); }); });
(void)({ const Value t118977 = P15_57338; ({ const Value t118978[] = {({ const Value t118979[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t118979, uint32_t(5)); }), TX(70)}; invoke(t118977, NM(129), SITE(76442), t118978, uint32_t(2)); }); });
(void)({ const Value t118980 = P15_57338; ({ const Value t118981[] = {TX(7831), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t118980, NM(128), SITE(76443), t118981, uint32_t(4)); }); });
(void)({ const Value t118982 = P15_57338; ({ const Value t118983[] = {T6_57339}; invoke(t118982, NM(116), SITE(76444), t118983, uint32_t(1)); }); });
(void)({ const Value t118984[] = {P15_57338, T6_57339, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t118984, uint32_t(6)); });
(void)({ const Value t118985 = P15_57338; ({ const Value t118986[] = {({ const Value t118987[] = {TX(7832)}; call(G.s_576, undefined, t118987, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t118985, NM(135), SITE(76445), t118986, uint32_t(4)); }); });
(void)({ const Value t118988 = P15_57338; ({ const Value t118989[] = {({ const Value t118990[] = {TX(7833)}; call(G.s_576, undefined, t118990, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t118988, NM(135), SITE(76446), t118989, uint32_t(4)); }); });
Value W9_57341 = ({ const Value t118991[] = {TX(7834)}; call(G.m_577, undefined, t118991, uint32_t(1)); }); Value V5_57342 = ({ const Value t118992[] = {TX(7835)}; call(G.m_577, undefined, t118992, uint32_t(1)); });
(void)({ const Value t118993 = P15_57338; ({ const Value t118994[] = {W9_57341, TX(70)}; invoke(t118993, NM(116), SITE(76447), t118994, uint32_t(2)); }); });
(void)({ const Value t118995 = P15_57338; ({ const Value t118996[] = {V5_57342, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t118995, NM(127), SITE(76448), t118996, uint32_t(4)); }); });
(void)({ const Value t118997 = P15_57338; ({ const Value t118998[] = {W9_57341, Value(0.4), TX(123), Value(0.7)}; invoke(t118997, NM(117), SITE(76449), t118998, uint32_t(4)); }); });
(void)({ const Value t118999 = P15_57338; ({ const Value t119000[] = {({ const Value t119001[] = {TX(7836)}; call(G.s_576, undefined, t119001, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t118999, NM(117), SITE(76450), t119000, uint32_t(4)); }); });
(void)({ const Value t119002[] = {P15_57338, T6_57339, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119002, uint32_t(6)); });
(void)({ const Value t119003[] = {P15_57338, T6_57339, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119003, uint32_t(6)); });
Value L5_57343 = ({ const Value t119004[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119004, uint32_t(4)); });
(void)({ const Value t119005 = P15_57338; ({ const Value t119006[] = {L5_57343, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119005, NM(127), SITE(76451), t119006, uint32_t(4)); }); });
(void)({ const Value t119007 = P15_57338; ({ const Value t119008[] = {L5_57343, Value(0.7), TX(281), Value(0.8)}; invoke(t119007, NM(117), SITE(76452), t119008, uint32_t(4)); }); });
(void)({ const Value t119009 = P15_57338; ({ const Value t119010[] = {({ const Value t119011[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119011, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119009, NM(117), SITE(76453), t119010, uint32_t(4)); }); });
(void)({ const Value t119012 = P15_57338; ({ const Value t119013[] = {({ const Value t119014[] = {TX(7837)}; call(G.m_577, undefined, t119014, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119012, NM(127), SITE(76454), t119013, uint32_t(4)); }); });
(void)({ const Value t119015 = P15_57338; ({ const Value t119016[] = {({ const Value t119017[] = {TX(7838)}; call(G.s_576, undefined, t119017, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119015, NM(117), SITE(76455), t119016, uint32_t(4)); }); });
if (!truthy(get(get(P15_57338, NM(171), SITE(76456)), NM(1185), SITE(76457)))) {
{
Value C7_57345 = ({ const Value t119018[] = {TX(7839)}; call(G.m_577, undefined, t119018, uint32_t(1)); });
(void)({ const Value t119019 = P15_57338; ({ const Value t119020[] = {C7_57345, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119019, NM(116), SITE(76458), t119020, uint32_t(2)); }); });
(void)({ const Value t119021 = P15_57338; ({ const Value t119022[] = {C7_57345, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119021, NM(127), SITE(76459), t119022, uint32_t(4)); }); });
(void)({ const Value t119023 = P15_57338; ({ const Value t119024[] = {C7_57345, Value(0.4), TX(70), Value(0.8)}; invoke(t119023, NM(117), SITE(76460), t119024, uint32_t(4)); }); });
(void)({ const Value t119025 = P15_57338; ({ const Value t119026[] = {({ const Value t119027[] = {TX(7840)}; call(G.s_576, undefined, t119027, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119025, NM(117), SITE(76461), t119026, uint32_t(4)); }); });
(void)({ const Value t119028 = P15_57338; ({ const Value t119029[] = {({ const Value t119030[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119030, uint32_t(5)); }), TX(59)}; invoke(t119028, NM(116), SITE(76462), t119029, uint32_t(2)); }); });
(void)({ const Value t119031 = P15_57338; ({ const Value t119032[] = {({ const Value t119033[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119033, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119031, NM(127), SITE(76463), t119032, uint32_t(4)); }); });
(void)({ const Value t119034 = P15_57338; ({ const Value t119035[] = {({ const Value t119036[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119036, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119034, NM(117), SITE(76464), t119035, uint32_t(4)); }); });
}
}
(void)({ const Value t119037 = P15_57338; ({ const Value t119038[] = {({ const Value t119039[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119039, uint32_t(3)); }), TX(116)}; invoke(t119037, NM(129), SITE(76465), t119038, uint32_t(2)); }); });
(void)({ const Value t119040 = P15_57338; ({ const Value t119041[] = {({ const Value t119042[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119042, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119040, NM(128), SITE(76466), t119041, uint32_t(4)); }); });
(void)({ const Value t119043 = P15_57338; ({ const Value t119044[] = {TX(60), ({ const Value t119045[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119045, uint32_t(3)); })}; invoke(t119043, NM(133), SITE(76467), t119044, uint32_t(2)); }); });
(void)({ const Value t119046 = P15_57338; ({ const Value t119047[] = {({ const Value t119048[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119048, uint32_t(3)); }), Value(0.3), TX(6943), Value(0.9)}; invoke(t119046, NM(128), SITE(76468), t119047, uint32_t(4)); }); });
return undefined;
}
// front 17969
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57462 = c[0]; 
(void)({ const Value t119889 = P15_57462; ({ const Value t119890[] = {({ const Value t119891[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119891, uint32_t(5)); }), TX(281)}; invoke(t119889, NM(129), SITE(76777), t119890, uint32_t(2)); }); });
(void)({ const Value t119892 = P15_57462; ({ const Value t119893[] = {({ const Value t119894[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119894, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119892, NM(135), SITE(76778), t119893, uint32_t(4)); }); });
(void)({ const Value t119895 = P15_57462; ({ const Value t119896[] = {({ const Value t119897[] = {TX(7979)}; call(G.s_576, undefined, t119897, uint32_t(1)); })}; invoke(t119895, NM(129), SITE(76779), t119896, uint32_t(1)); }); });
(void)({ const Value t119898 = P15_57462; ({ const Value t119899[] = {({ const Value t119900[] = {TX(7979)}; call(G.s_576, undefined, t119900, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119898, NM(128), SITE(76780), t119899, uint32_t(4)); }); });
Value B14_57463 = ({ const Value t119901[] = {G.S8_590, TX(7950)}; call(G.hull_578, undefined, t119901, uint32_t(2)); });
(void)({ const Value t119902 = P15_57462; ({ const Value t119903[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t119902, NM(150), SITE(76781), t119903, uint32_t(3)); }); });
(void)({ const Value t119904 = P15_57462; ({ const Value t119905[] = {({ const Value t119906[] = {TX(7980)}; call(G.m_577, undefined, t119906, uint32_t(1)); }), TX(70)}; invoke(t119904, NM(116), SITE(76782), t119905, uint32_t(2)); }); });
(void)({ const Value t119907 = P15_57462; ({ const Value t119908[] = {B14_57463}; invoke(t119907, NM(116), SITE(76783), t119908, uint32_t(1)); }); });
(void)({ const Value t119909[] = {P15_57462, B14_57463, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t119909, uint32_t(6)); });
(void)({ const Value t119910 = P15_57462; ({ const Value t119911[] = {({ const Value t119912[] = {TX(7981)}; call(G.m_577, undefined, t119912, uint32_t(1)); }), TX(70)}; invoke(t119910, NM(116), SITE(76784), t119911, uint32_t(2)); }); });
Value S44_57464 = ({ const Value t119913[] = {TX(7982)}; call(G.m_577, undefined, t119913, uint32_t(1)); });
(void)({ const Value t119914 = P15_57462; ({ const Value t119915[] = {S44_57464, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t119914, NM(127), SITE(76785), t119915, uint32_t(4)); }); });
(void)({ const Value t119916 = P15_57462; ({ const Value t119917[] = {({ const Value t119918[] = {TX(7983)}; call(G.s_576, undefined, t119918, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t119916, NM(128), SITE(76786), t119917, uint32_t(4)); }); });
(void)({ const Value t119919 = P15_57462; ({ const Value t119920[] = {({ const Value t119921[] = {TX(7984)}; call(G.s_576, undefined, t119921, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t119919, NM(117), SITE(76787), t119920, uint32_t(4)); }); });
(void)({ const Value t119922 = P15_57462; ({ const Value t119923[] = {({ const Value t119924[] = {TX(7985)}; call(G.s_576, undefined, t119924, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t119922, NM(117), SITE(76788), t119923, uint32_t(4)); }); });
(void)({ const Value t119925 = P15_57462; ({ const Value t119926[] = {({ const Value t119927[] = {TX(7986)}; call(G.s_576, undefined, t119927, uint32_t(1)); }), TX(70)}; invoke(t119925, NM(129), SITE(76789), t119926, uint32_t(2)); }); });
(void)({ const Value t119928 = P15_57462; ({ const Value t119929[] = {({ const Value t119930[] = {TX(7987)}; call(G.s_576, undefined, t119930, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t119928, NM(128), SITE(76790), t119929, uint32_t(4)); }); });
Value K2_57465 = ({ const Value t119931[] = {TX(7988)}; call(G.m_577, undefined, t119931, uint32_t(1)); });
(void)({ const Value t119932 = P15_57462; ({ const Value t119933[] = {K2_57465, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119932, NM(127), SITE(76791), t119933, uint32_t(4)); }); });
(void)({ const Value t119934 = P15_57462; ({ const Value t119935[] = {({ const Value t119936[] = {TX(7989)}; call(G.s_576, undefined, t119936, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t119934, NM(128), SITE(76792), t119935, uint32_t(4)); }); });
(void)({ const Value t119937 = P15_57462; ({ const Value t119938[] = {({ const Value t119939[] = {TX(7990)}; call(G.s_576, undefined, t119939, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t119937, NM(128), SITE(76793), t119938, uint32_t(4)); }); });
(void)({ const Value t119940 = P15_57462; ({ const Value t119941[] = {({ const Value t119942[] = {TX(7991)}; call(G.s_576, undefined, t119942, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t119940, NM(116), SITE(76794), t119941, uint32_t(2)); }); });
{ double x_57473 = (-39.0);
for (; (x_57473 < (-24.0)); (void)(x_57473 = (x_57473 + 1.4))) {
(void)({ const Value t119944 = P15_57462; ({ const Value t119945[] = {glue({TX(89), Value(x_57473), TX(7992), Value((x_57473 + 0.5)), TX(7993)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119944, NM(117), SITE(76795), t119945, uint32_t(4)); }); });
} }
(void)({ const Value t119946 = P15_57462; ({ const Value t119947[] = {({ const Value t119948[] = {TX(7994)}; call(G.s_576, undefined, t119948, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t119946, NM(129), SITE(76796), t119947, uint32_t(2)); }); });
(void)({ const Value t119949 = P15_57462; ({ const Value t119950[] = {({ const Value t119951[] = {TX(7994)}; call(G.s_576, undefined, t119951, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119949, NM(128), SITE(76797), t119950, uint32_t(4)); }); });
{ double x_57474 = 8.0;
for (; (x_57474 < 22.0); (void)(x_57474 = (x_57474 + 1.4))) {
(void)({ const Value t119953 = P15_57462; ({ const Value t119954[] = {glue({TX(89), Value(x_57474), TX(7995), Value(x_57474), TX(1), Value(((x_57474 < 13.6) ? (84.5 + ((x_57474 - 5.4) * 0.48)) : (88.2 - ((x_57474 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t119953, NM(128), SITE(76798), t119954, uint32_t(4)); }); });
} }
(void)({ const Value t119955 = P15_57462; ({ const Value t119956[] = {({ const Value t119957[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t119957, uint32_t(5)); }), TX(152)}; invoke(t119955, NM(129), SITE(76799), t119956, uint32_t(2)); }); });
(void)({ const Value t119958 = P15_57462; ({ const Value t119959[] = {({ const Value t119960[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t119960, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t119958, NM(128), SITE(76800), t119959, uint32_t(4)); }); });
Value F6_57466 = ({ const Value t119961[] = {TX(7996)}; call(G.s_576, undefined, t119961, uint32_t(1)); });
(void)({ const Value t119962 = P15_57462; ({ const Value t119963[] = {F6_57466}; invoke(t119962, NM(129), SITE(76801), t119963, uint32_t(1)); }); });
(void)({ const Value t119964 = P15_57462; ({ const Value t119965[] = {F6_57466, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119964, NM(135), SITE(76802), t119965, uint32_t(4)); }); });
(void)({ const Value t119966 = P15_57462; ({ const Value t119967[] = {({ const Value t119968[] = {TX(7997)}; call(G.s_576, undefined, t119968, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t119966, NM(128), SITE(76803), t119967, uint32_t(4)); }); });
(void)({ const Value t119969 = P15_57462; ({ const Value t119970[] = {({ const Value t119971[] = {TX(7998)}; call(G.s_576, undefined, t119971, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t119969, NM(128), SITE(76804), t119970, uint32_t(4)); }); });
for (Walk t119972(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t119972.next();) { const Value t119973 = listOf(t119972.now()); Value x_57475 = element(t119973, 0.0); Value y_57476 = element(t119973, 1.0);
(void)({ const Value t119974 = P15_57462; ({ const Value t119975[] = {({ const Value t119976[] = {x_57475, y_57476, Value(0.55)}; call(G.ring_579, undefined, t119976, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119974, NM(129), SITE(76805), t119975, uint32_t(3)); }); });
}
Value H7_57467 = ({ const Value t119977[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t119977, uint32_t(5)); });
(void)({ const Value t119978 = P15_57462; ({ const Value t119979[] = {H7_57467, TX(70)}; invoke(t119978, NM(116), SITE(76806), t119979, uint32_t(2)); }); });
(void)({ const Value t119980 = P15_57462; ({ const Value t119981[] = {H7_57467, Value(0.5), TX(123), Value(0.8)}; invoke(t119980, NM(117), SITE(76807), t119981, uint32_t(4)); }); });
{ double y_57477 = 58.8;
for (; (y_57477 < 74.0); (void)(y_57477 = (y_57477 + 2.0))) {
{
(void)({ const Value t119983 = P15_57462; ({ const Value t119984[] = {glue({TX(122), Value(y_57477), TX(7999), Value(y_57477)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119983, NM(128), SITE(76808), t119984, uint32_t(4)); }); });
(void)({ const Value t119985 = P15_57462; ({ const Value t119986[] = {glue({TX(122), Value((y_57477 + 0.4)), TX(7999), Value((y_57477 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t119985, NM(128), SITE(76809), t119986, uint32_t(4)); }); });
}
} }
(void)({ const Value t119987 = P15_57462; ({ const Value t119988[] = {({ const Value t119989[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t119989, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t119987, NM(128), SITE(76810), t119988, uint32_t(4)); }); });
Value L5_57468 = ({ const Value t119990[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t119990, uint32_t(5)); });
(void)({ const Value t119991 = P15_57462; ({ const Value t119992[] = {TX(117), L5_57468}; invoke(t119991, NM(133), SITE(76811), t119992, uint32_t(2)); }); });
(void)({ const Value t119993 = P15_57462; ({ const Value t119994[] = {L5_57468, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t119993, NM(135), SITE(76812), t119994, uint32_t(4)); }); });
{ double x_57478 = 60.0;
for (; (x_57478 < 77.0); (void)(x_57478 = (x_57478 + 1.7))) {
(void)({ const Value t119996 = P15_57462; ({ const Value t119997[] = {glue({TX(89), Value(x_57478), TX(8000), Value(x_57478), TX(6916)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t119996, NM(128), SITE(76813), t119997, uint32_t(4)); }); });
} }
(void)({ const Value t119998 = P15_57462; ({ const Value t119999[] = {L5_57468, Value(0.6), TX(152), Value(0.9)}; invoke(t119998, NM(128), SITE(76814), t119999, uint32_t(4)); }); });
Value N8_57469 = ({ const Value t120000[] = {TX(8001)}; call(G.m_577, undefined, t120000, uint32_t(1)); });
(void)({ const Value t120001 = P15_57462; ({ const Value t120002[] = {N8_57469, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120001, NM(127), SITE(76815), t120002, uint32_t(4)); }); });
(void)({ const Value t120003 = P15_57462; ({ const Value t120004[] = {TX(8002), Value(0.4), TX(123), Value(0.7)}; invoke(t120003, NM(117), SITE(76816), t120004, uint32_t(4)); }); });
(void)({ const Value t120005 = P15_57462; ({ const Value t120006[] = {({ const Value t120007[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120007, uint32_t(5)); }), TX(70)}; invoke(t120005, NM(116), SITE(76817), t120006, uint32_t(2)); }); });
{ double x_57479 = 1.0;
for (; (x_57479 < 32.0); (void)(x_57479 = (x_57479 + 1.5))) {
(void)({ const Value t120009 = P15_57462; ({ const Value t120010[] = {glue({TX(89), Value(x_57479), TX(8003), Value(x_57479), TX(8004)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120009, NM(128), SITE(76818), t120010, uint32_t(4)); }); });
} }
{ double y_57480 = 44.6;
for (; (y_57480 < 51.0); (void)(y_57480 = (y_57480 + 1.3))) {
(void)({ const Value t120012 = P15_57462; ({ const Value t120013[] = {glue({TX(8005), Value(y_57480), TX(8006), Value(y_57480)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120012, NM(117), SITE(76819), t120013, uint32_t(4)); }); });
} }
Value I2_57470 = ({ const Value t120014[] = {TX(8007)}; call(G.s_576, undefined, t120014, uint32_t(1)); });
(void)({ const Value t120015 = P15_57462; ({ const Value t120016[] = {TX(143), I2_57470}; invoke(t120015, NM(133), SITE(76820), t120016, uint32_t(2)); }); });
{ double x_57481 = 72.6;
for (; (x_57481 < 80.0); (void)(x_57481 = (x_57481 + 1.2))) {
(void)({ const Value t120018 = P15_57462; ({ const Value t120019[] = {glue({TX(89), Value(x_57481), TX(8008), Value(x_57481), TX(8009)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120018, NM(128), SITE(76821), t120019, uint32_t(4)); }); });
} }
(void)({ const Value t120020 = P15_57462; ({ const Value t120021[] = {I2_57470, Value(0.5), TX(70), Value(0.7)}; invoke(t120020, NM(128), SITE(76822), t120021, uint32_t(4)); }); });
Value A3_57471 = ({ const Value t120022[] = {TX(8010)}; call(G.m_577, undefined, t120022, uint32_t(1)); });
(void)({ const Value t120023 = P15_57462; ({ const Value t120024[] = {A3_57471}; invoke(t120023, NM(116), SITE(76823), t120024, uint32_t(1)); }); });
(void)({ const Value t120025 = P15_57462; ({ const Value t120026[] = {A3_57471, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120025, NM(127), SITE(76824), t120026, uint32_t(4)); }); });
(void)({ const Value t120027 = P15_57462; ({ const Value t120028[] = {TX(8011), Value(0.35), TX(123), Value(0.4)}; invoke(t120027, NM(117), SITE(76825), t120028, uint32_t(4)); }); });
Value D11_57472 = ({ const Value t120029[] = {TX(8012)}; call(G.m_577, undefined, t120029, uint32_t(1)); });
(void)({ const Value t120030 = P15_57462; ({ const Value t120031[] = {D11_57472}; invoke(t120030, NM(116), SITE(76826), t120031, uint32_t(1)); }); });
(void)({ const Value t120032 = P15_57462; ({ const Value t120033[] = {D11_57472, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120032, NM(127), SITE(76827), t120033, uint32_t(4)); }); });
(void)({ const Value t120034 = P15_57462; ({ const Value t120035[] = {TX(8013), Value(0.4), TX(123), Value(0.6)}; invoke(t120034, NM(117), SITE(76828), t120035, uint32_t(4)); }); });
for (Walk t120036(listed({Value(40.0), Value(83.0)})); t120036.next();) { Value x_57482 = t120036.now();
(void)({ const Value t120037 = P15_57462; ({ const Value t120038[] = {({ const Value t120039[] = {x_57482, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120039, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120037, NM(129), SITE(76829), t120038, uint32_t(3)); }); });
}
(void)({ const Value t120040 = P15_57462; ({ const Value t120041[] = {({ const Value t120042[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120042, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120040, NM(116), SITE(76830), t120041, uint32_t(3)); }); });
(void)({ const Value t120043 = P15_57462; ({ const Value t120044[] = {TX(8014), Value(1.2), TX(129), Value(1.0)}; invoke(t120043, NM(128), SITE(76831), t120044, uint32_t(4)); }); });
for (Walk t120045(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120045.next();) { const Value t120046 = listOf(t120045.now()); Value x_57483 = element(t120046, 0.0); Value y_57484 = element(t120046, 1.0);
{
(void)({ const Value t120047 = P15_57462; ({ const Value t120048[] = {({ const Value t120049[] = {add(x_57483, Value(0.3)), Value((num(y_57484) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120049, uint32_t(3)); }), TX(1971), Value(0.3)}; invoke(t120047, NM(129), SITE(76832), t120048, uint32_t(3)); }); });
(void)({ const Value t120050 = P15_57462; ({ const Value t120051[] = {({ const Value t120052[] = {x_57483, y_57484, Value(10.4)}; call(G.ring_579, undefined, t120052, uint32_t(3)); }), TX(70)}; invoke(t120050, NM(129), SITE(76833), t120051, uint32_t(2)); }); });
(void)({ const Value t120053 = P15_57462; ({ const Value t120054[] = {TX(117), ({ const Value t120055[] = {x_57483, y_57484, Value(9.3)}; call(G.ring_579, undefined, t120055, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120053, NM(133), SITE(76834), t120054, uint32_t(3)); }); });
(void)({ const Value t120056 = P15_57462; ({ const Value t120057[] = {({ const Value t120058[] = {x_57483, y_57484, Value(9.3)}; call(G.ring_579, undefined, t120058, uint32_t(3)); }), Value((num(y_57484) - 9.3)), add(y_57484, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120056, NM(135), SITE(76835), t120057, uint32_t(4)); }); });
{ double q2_57485 = (-8.0);
for (; (q2_57485 < 8.4); (void)(q2_57485 = (q2_57485 + 1.15))) {
{
double e_57486 = std::sqrt(((9.0 * 9.0) - ({ double t120060 = q2_57485; (t120060 * q2_57485); })));
(void)({ const Value t120061 = P15_57462; ({ const Value t120062[] = {glue({TX(89), add(x_57483, Value(q2_57485)), TX(1), Value((num(y_57484) - e_57486)), TX(69), add(x_57483, Value(q2_57485)), TX(1), add(y_57484, Value(e_57486))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120061, NM(128), SITE(76836), t120062, uint32_t(4)); }); });
}
} }
(void)({ const Value t120063 = P15_57462; ({ const Value t120064[] = {({ const Value t120065[] = {x_57483, y_57484, Value(2.3)}; call(G.ring_579, undefined, t120065, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120063, NM(128), SITE(76837), t120064, uint32_t(4)); }); });
(void)({ const Value t120066 = P15_57462; ({ const Value t120067[] = {({ const Value t120068[] = {x_57483, y_57484, Value(9.7)}; call(G.ring_579, undefined, t120068, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120066, NM(128), SITE(76838), t120067, uint32_t(4)); }); });
}
}
return undefined;
}
// lamp 19599
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57661 = c[0]; Value dim15_57662 = c[1]; 
double up6_57663 = ({ double t120928 = std::sin(({ Value t120927 = ({ const Value t120926[] = {add(f3_57661, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t120926, uint32_t(3)); }); (num(t120927) * G.RAD_609); })); (t120928 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57664 = ({ const Value t120929[] = {Value((2.0 * num(f3_57661)))}; call(G.round4_615, undefined, t120929, uint32_t(1)); }); double coat3_57665 = ({ double t120932 = (0.05 + (0.15 * num(({ const Value t120930[] = {Value(5.0), Value(14.0), f3_57661}; call(G.soft2_611, undefined, t120930, uint32_t(3)); })))); (t120932 + (0.3 * Jpow(std::sin(({ double t120931 = Jmax(0.0, (num(f3_57661) - 3.0)); (t120931 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t120933[] = {Value(({ double t120935 = (coat3_57665 * num(seen4_57664)); (t120935 + (0.08 * num(({ const Value t120934[] = {Value(20.0), Value(70.0), f3_57661}; call(G.soft2_611, undefined, t120934, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t120933, uint32_t(3)); }), ({ const Value t120936[] = {Value(({ double t120940 = ((up6_57663 < 1.0) ? (((1.0 - up6_57663) * 0.82) * num(dim15_57662)) : 0.0); (t120940 + ({ double t120939 = (0.1 * (1.0 - num(({ const Value t120937[] = {Value(0.03), Value(0.3), seen4_57664}; call(G.soft2_611, undefined, t120937, uint32_t(3)); })))); (t120939 * num(({ const Value t120938[] = {Value((-24.0)), Value((-4.0)), f3_57661}; call(G.soft2_611, undefined, t120938, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t120936, uint32_t(3)); })});
}
// function 20025
Value w8602(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57816 = c.fn->held_()[0]; const Value S44_57814 = c.fn->held_()[1];  Value i_57828 = c[0]; 
double t_57829 = (M_PI * (1.0 - (num(i_57828) / 8.0)));
return ({ const Value t121247[] = {add(at19_57816, Value((18.0 * std::cos(t_57829)))), add(element(S44_57814, 4.0), Value((16.5 * std::sin(t_57829)))), Value(1.5)}; call(G.st2_657, undefined, t121247, uint32_t(3)); });
}
// closePath 23789
Value w8633(const Call& c) { (void)c;   const Value p_57920 = c.fn->held_()[0];   
(void)({ const Value t121492 = p_57920; invoke(t121492, NM(277), SITE(77468), nullptr, uint32_t(0)); });
return undefined;
}
// t 24048
Value f8684(double f3_58061, double o_58062, double r4_58063, Value a2_58053, double ux_58058, double uy_58059) { 
return ({ const Value t121783 = ({ const Value t121781 = listed({Value((num(add(element(get(a2_58053, NM(183), SITE(77655)), 0.0), Value((ux_58058 * f3_58061)))) - (uy_58059 * o_58062))), add(add(element(get(a2_58053, NM(183), SITE(77656)), 1.0), Value((uy_58059 * f3_58061))), Value((ux_58058 * o_58062))), Value(r4_58063)}); ({ const Value t121782[] = {Value(function(w8685, "", 1, {}, 2))}; invoke(t121781, NM(16), SITE(77657), t121782, uint32_t(1)); }); }); invoke(t121783, NM(17), SITE(77658), nullptr, uint32_t(0)); });
}
// function 27365
Value w8794(const Call& c) { (void)c;     Value t_58537 = c[0]; 
(void)(t_58537 = ({ const Value t125772 = t_58537; invoke(t125772, NM(328), SITE(78976), nullptr, uint32_t(0)); }));
if (equal(t_58537, TX(8883))) {
return made(SHAPE(1462), {Value(true)});
}
Value m3_58538 = ({ const Value t125773 = regex(TX(8884), ""); ({ const Value t125774[] = {t_58537}; invoke(t125773, NM(553), SITE(78977), t125774, uint32_t(1)); }); });
if (!truthy(m3_58538)) {
throw Thrown{({ const Value t125775[] = {add(TX(8885), t_58537)}; call(global(NM(1611), SITE(78978)), undefined, t125775, uint32_t(1)); })};
}
const Value t125776 = listOf(m3_58538); Value where_58539 = element(t125776, 1.0); Value lamp8_58540 = element(t125776, 2.0); Value what_58541 = element(t125776, 3.0); Value w_58542 = element(t125776, 4.0); Value side8_58543 = element(t125776, 5.0); Value rest5_58544 = element(t125776, 6.0);
return made(SHAPE(1463), {where_58539, Value(!!truthy(lamp8_58540)), what_58541, Value(({ const double t125777 = num(w_58542); truthy(t125777) ? t125777 : 0.0; })), Value(!!truthy(side8_58543)), ({ const Value t125780 = ({ const Value t125778 = rest5_58544; ({ const Value t125779[] = {TX(8886)}; invoke(t125778, NM(20), SITE(78979), t125779, uint32_t(1)); }); }); ({ const Value t125781[] = {Value(function(w8795, "", 1, {where_58539, lamp8_58540, w_58542}, 2))}; invoke(t125780, NM(16), SITE(78980), t125781, uint32_t(1)); }); })});
}
// front 28841
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58903 = c[0]; 
Value D11_58904 = ({ const Value t127444[] = {G.F21_820}; call(G.sym_803, undefined, t127444, uint32_t(1)); });
(void)({ const Value t127445 = P15_58903; ({ const Value t127446[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127445, NM(150), SITE(79633), t127446, uint32_t(3)); }); });
(void)({ const Value t127447 = P15_58903; ({ const Value t127448[] = {D11_58904}; invoke(t127447, NM(116), SITE(79634), t127448, uint32_t(1)); }); });
(void)({ const Value t127449[] = {P15_58903, D11_58904, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127449, uint32_t(5)); });
Value W9_58905 = TX(9188);
(void)({ const Value t127450[] = {P15_58903, W9_58905, TX(9189), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127450, uint32_t(5)); });
(void)({ const Value t127451 = P15_58903; ({ const Value t127452[] = {TX(9190), Value(0.9), TX(70), Value(1.0)}; invoke(t127451, NM(117), SITE(79635), t127452, uint32_t(4)); }); });
(void)({ const Value t127453 = P15_58903; ({ const Value t127454[] = {TX(9191), Value(0.9), TX(70), Value(1.0)}; invoke(t127453, NM(117), SITE(79636), t127454, uint32_t(4)); }); });
Value N8_58906 = TX(9192);
(void)({ const Value t127455 = P15_58903; ({ const Value t127456[] = {N8_58906, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127455, NM(127), SITE(79637), t127456, uint32_t(4)); }); });
(void)({ const Value t127457 = P15_58903; ({ const Value t127458[] = {TX(9193), Value(0.5), TX(123), Value(0.85)}; invoke(t127457, NM(128), SITE(79638), t127458, uint32_t(4)); }); });
(void)({ const Value t127459 = P15_58903; ({ const Value t127460[] = {TX(9194), Value(1.6), TX(281), Value(0.28)}; invoke(t127459, NM(128), SITE(79639), t127460, uint32_t(4)); }); });
Value G22_58907 = TX(9195);
(void)({ const Value t127461 = P15_58903; ({ const Value t127462[] = {G22_58907, TX(70)}; invoke(t127461, NM(116), SITE(79640), t127462, uint32_t(2)); }); });
{ double x_58911 = (-36.0);
for (; (x_58911 <= 36.0); (void)(x_58911 = (x_58911 + 4.0))) {
(void)({ const Value t127464 = P15_58903; ({ const Value t127465[] = {glue({TX(89), Value((x_58911 - 2.0)), TX(9196), Value((x_58911 - 2.0)), TX(9197)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127464, NM(117), SITE(79641), t127465, uint32_t(4)); }); });
} }
(void)({ const Value t127466 = P15_58903; ({ const Value t127467[] = {TX(9198), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127466, NM(117), SITE(79642), t127467, uint32_t(4)); }); });
(void)({ const Value t127468 = P15_58903; ({ const Value t127469[] = {G22_58907, Value(0.5), TX(123), Value(0.8)}; invoke(t127468, NM(117), SITE(79643), t127469, uint32_t(4)); }); });
(void)({ const Value t127470 = P15_58903; ({ const Value t127471[] = {({ const Value t127472[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127472, uint32_t(3)); }), TX(70)}; invoke(t127470, NM(116), SITE(79644), t127471, uint32_t(2)); }); });
(void)({ const Value t127473 = P15_58903; ({ const Value t127474[] = {({ const Value t127475[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127475, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127473, NM(116), SITE(79645), t127474, uint32_t(3)); }); });
(void)({ const Value t127476 = P15_58903; ({ const Value t127477[] = {({ const Value t127478[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127478, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127476, NM(116), SITE(79646), t127477, uint32_t(3)); }); });
(void)({ const Value t127479 = P15_58903; ({ const Value t127480[] = {({ const Value t127481[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127481, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127479, NM(117), SITE(79647), t127480, uint32_t(4)); }); });
Value L5_58908 = TX(9199);
(void)({ const Value t127482 = P15_58903; ({ const Value t127483[] = {L5_58908, TX(70)}; invoke(t127482, NM(129), SITE(79648), t127483, uint32_t(2)); }); });
(void)({ const Value t127484 = P15_58903; ({ const Value t127485[] = {TX(9200), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127484, NM(129), SITE(79649), t127485, uint32_t(2)); }); });
(void)({ const Value t127486 = P15_58903; ({ const Value t127487[] = {TX(143), TX(9201), TX(149)}; invoke(t127486, NM(133), SITE(79650), t127487, uint32_t(3)); }); });
(void)({ const Value t127488 = P15_58903; ({ const Value t127489[] = {({ const Value t127490[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127490, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127488, NM(129), SITE(79651), t127489, uint32_t(2)); }); });
(void)({ const Value t127491 = P15_58903; ({ const Value t127492[] = {TX(117), ({ const Value t127493[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127493, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127491, NM(133), SITE(79652), t127492, uint32_t(3)); }); });
(void)({ const Value t127494 = P15_58903; ({ const Value t127495[] = {({ const Value t127496[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127496, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127494, NM(129), SITE(79653), t127495, uint32_t(2)); }); });
(void)({ const Value t127497 = P15_58903; ({ const Value t127498[] = {({ const Value t127499[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127499, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127497, NM(129), SITE(79654), t127498, uint32_t(2)); }); });
(void)({ const Value t127500 = P15_58903; ({ const Value t127501[] = {TX(7016), TX(9202), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127500, NM(133), SITE(79655), t127501, uint32_t(3)); }); });
(void)({ const Value t127502 = P15_58903; ({ const Value t127503[] = {TX(9203), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127502, NM(129), SITE(79656), t127503, uint32_t(2)); }); });
(void)({ const Value t127504 = P15_58903; ({ const Value t127505[] = {TX(9204), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127504, NM(128), SITE(79657), t127505, uint32_t(4)); }); });
(void)({ const Value t127506 = P15_58903; ({ const Value t127507[] = {L5_58908, Value(0.5), TX(123), Value(0.8)}; invoke(t127506, NM(128), SITE(79658), t127507, uint32_t(4)); }); });
Value M7_58909 = TX(9205);
(void)({ const Value t127508 = P15_58903; ({ const Value t127509[] = {M7_58909, TX(70)}; invoke(t127508, NM(116), SITE(79659), t127509, uint32_t(2)); }); });
{ double r4_58912 = 0.0;
for (; (r4_58912 < 4.0); (r4_58912 = (r4_58912 + 1.0))) {
{ double x_58913 = ((-36.0) + (Jmod(r4_58912, 2.0) * 2.0));
for (; (x_58913 <= 36.0); (void)(x_58913 = (x_58913 + 4.0))) {
if (({ double t127512 = std::fabs(x_58913); (t127512 < (34.0 + (r4_58912 * 1.6))); })) {
(void)({ const Value t127513 = P15_58903; ({ const Value t127514[] = {glue({TX(89), Value((x_58913 - 1.6)), TX(1), Value((30.4 + (r4_58912 * 3.0))), TX(9206)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127513, NM(117), SITE(79660), t127514, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127515 = P15_58903; ({ const Value t127516[] = {M7_58909, Value(0.5), TX(123), Value(0.7)}; invoke(t127515, NM(117), SITE(79661), t127516, uint32_t(4)); }); });
Value F6_58910 = TX(9207);
(void)({ const Value t127517 = P15_58903; ({ const Value t127518[] = {F6_58910, TX(70)}; invoke(t127517, NM(129), SITE(79662), t127518, uint32_t(2)); }); });
for (Walk t127519(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127519.next();) { const Value t127520 = listOf(t127519.now()); Value y_58914 = element(t127520, 0.0); Value x_58915 = element(t127520, 1.0); Value q2_58916 = element(t127520, 2.0);
{
(void)({ const Value t127521 = P15_58903; ({ const Value t127522[] = {glue({TX(89), q2_58916, TX(1), add(y_58914, Value(0.6)), TX(9208), add(y_58914, Value(0.4)), TX(9209), Value((num(y_58914) - 0.4)), TX(67), x_58915, TX(1), Value((num(y_58914) - 1.6)), TX(9210), Value((num(y_58914) - 1.6)), TX(9211), Value((num(y_58914) - 1.8)), TX(67), Value((num(q2_58916) - 0.5)), TX(1), Value((num(y_58914) - 1.4)), TX(91)}), TX(119)}; invoke(t127521, NM(129), SITE(79663), t127522, uint32_t(2)); }); });
(void)({ const Value t127523 = P15_58903; ({ const Value t127524[] = {glue({TX(89), Value((num(q2_58916) - 0.2)), TX(1), add(y_58914, Value(0.5)), TX(9208), add(y_58914, Value(0.3)), TX(9209), Value((num(y_58914) - 0.5)), TX(67), x_58915, TX(1), Value((num(y_58914) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127523, NM(128), SITE(79664), t127524, uint32_t(4)); }); });
}
}
(void)({ const Value t127525 = P15_58903; ({ const Value t127526[] = {F6_58910, Value(0.45), TX(123), Value(0.6)}; invoke(t127525, NM(128), SITE(79665), t127526, uint32_t(4)); }); });
(void)({ const Value t127527 = P15_58903; ({ const Value t127528[] = {TX(9212), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127527, NM(127), SITE(79666), t127528, uint32_t(4)); }); });
(void)({ const Value t127529 = P15_58903; ({ const Value t127530[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127529, NM(136), SITE(79667), t127530, uint32_t(4)); }); });
(void)({ const Value t127531 = P15_58903; ({ const Value t127532[] = {TX(9213), TX(70)}; invoke(t127531, NM(116), SITE(79668), t127532, uint32_t(2)); }); });
(void)({ const Value t127533 = P15_58903; ({ const Value t127534[] = {TX(9214), Value(0.4), TX(123), Value(0.5)}; invoke(t127533, NM(128), SITE(79669), t127534, uint32_t(4)); }); });
(void)({ const Value t127535 = P15_58903; ({ const Value t127536[] = {TX(9215), Value(0.4), TX(123), Value(0.35)}; invoke(t127535, NM(128), SITE(79670), t127536, uint32_t(4)); }); });
return undefined;
}
// dash 29695
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59103 = c[0]; 
Value H7_59104 = TX(9524);
(void)({ const Value t128912 = P15_59103; ({ const Value t128913[] = {H7_59104, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t128912, NM(116), SITE(80230), t128913, uint32_t(2)); }); });
(void)({ const Value t128914 = P15_59103; ({ const Value t128915[] = {H7_59104, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t128914, NM(127), SITE(80231), t128915, uint32_t(4)); }); });
(void)({ const Value t128916 = P15_59103; ({ const Value t128917[] = {TX(9525), Value(0.4), TX(70), Value(0.8)}; invoke(t128916, NM(117), SITE(80232), t128917, uint32_t(4)); }); });
Value F6_59105 = TX(9526);
(void)({ const Value t128918 = P15_59103; ({ const Value t128919[] = {F6_59105, TX(70)}; invoke(t128918, NM(116), SITE(80233), t128919, uint32_t(2)); }); });
(void)({ const Value t128920 = P15_59103; ({ const Value t128921[] = {F6_59105, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t128920, NM(117), SITE(80234), t128921, uint32_t(4)); }); });
for (Walk t128922(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t128922.next();) { const Value t128923 = listOf(t128922.now()); Value y_59107 = element(t128923, 0.0); Value c2_59108 = element(t128923, 1.0);
{
(void)({ const Value t128924 = P15_59103; ({ const Value t128925[] = {({ const Value t128926[] = {Value((-14.0)), y_59107, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t128926, uint32_t(5)); }), TX(119)}; invoke(t128924, NM(116), SITE(80235), t128925, uint32_t(2)); }); });
(void)({ const Value t128927 = P15_59103; ({ const Value t128928[] = {({ const Value t128929[] = {Value((-14.0)), y_59107, Value(0.8)}; call(G.ell_805, undefined, t128929, uint32_t(3)); }), c2_59108}; invoke(t128927, NM(116), SITE(80236), t128928, uint32_t(2)); }); });
}
}
for (Walk t128930(listed({Value((-22.0)), Value((-26.0))})); t128930.next();) { Value y_59109 = t128930.now();
{
(void)({ const Value t128931 = P15_59103; ({ const Value t128932[] = {({ const Value t128933[] = {Value(14.0), y_59109, Value(1.1)}; call(G.ell_805, undefined, t128933, uint32_t(3)); }), TX(59)}; invoke(t128931, NM(116), SITE(80237), t128932, uint32_t(2)); }); });
(void)({ const Value t128934 = P15_59103; ({ const Value t128935[] = {({ const Value t128936[] = {Value(14.0), y_59109, Value(1.1)}; call(G.ell_805, undefined, t128936, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t128934, NM(117), SITE(80238), t128935, uint32_t(4)); }); });
}
}
Value Q6_59106 = TX(9527);
(void)({ const Value t128937 = P15_59103; ({ const Value t128938[] = {Q6_59106, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t128937, NM(116), SITE(80239), t128938, uint32_t(2)); }); });
(void)({ const Value t128939 = P15_59103; ({ const Value t128940[] = {Q6_59106, Value(0.6), TX(70), Value(0.8)}; invoke(t128939, NM(117), SITE(80240), t128940, uint32_t(4)); }); });
(void)({ const Value t128941 = P15_59103; ({ const Value t128942[] = {({ const Value t128943[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t128943, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t128941, NM(116), SITE(80241), t128942, uint32_t(2)); }); });
{ double i_59110 = 0.0;
for (; (i_59110 < 5.0); (i_59110 = (i_59110 + 1.0))) {
{
(void)({ const Value t128945 = P15_59103; ({ const Value t128946[] = {({ const Value t128947[] = {Value((-56.2)), Value(((-26.4) - (i_59110 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t128947, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t128945, NM(116), SITE(80242), t128946, uint32_t(2)); }); });
(void)({ const Value t128948 = P15_59103; ({ const Value t128949[] = {({ const Value t128950[] = {Value((-53.8)), Value(((-26.4) - (i_59110 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t128950, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t128948, NM(116), SITE(80243), t128949, uint32_t(2)); }); });
}
} }
for (Walk t128951(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t128951.next();) { Value x_59111 = t128951.now();
for (Walk t128952(listed({Value((-26.6)), Value((-30.6))})); t128952.next();) { Value y_59112 = t128952.now();
{
(void)({ const Value t128953 = P15_59103; ({ const Value t128954[] = {({ const Value t128955[] = {x_59111, y_59112, Value(1.0)}; call(G.ell_805, undefined, t128955, uint32_t(3)); }), TX(70)}; invoke(t128953, NM(116), SITE(80244), t128954, uint32_t(2)); }); });
(void)({ const Value t128956 = P15_59103; ({ const Value t128957[] = {glue({TX(89), x_59111, TX(1), y_59112, TX(9528)}), Value(0.6), TX(152), Value(0.9)}; invoke(t128956, NM(117), SITE(80245), t128957, uint32_t(4)); }); });
}
}
}
for (Walk t128958(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t128958.next();) { const Value t128959 = listOf(t128958.now()); Value x_59113 = element(t128959, 0.0); Value y_59114 = element(t128959, 1.0);
{
(void)({ const Value t128960 = P15_59103; ({ const Value t128961[] = {({ const Value t128962[] = {x_59113, y_59114, Value(1.9)}; call(G.ell_805, undefined, t128962, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t128960, NM(116), SITE(80246), t128961, uint32_t(2)); }); });
(void)({ const Value t128963 = P15_59103; ({ const Value t128964[] = {({ const Value t128965[] = {x_59113, y_59114, Value(1.2)}; call(G.ell_805, undefined, t128965, uint32_t(3)); }), TX(70)}; invoke(t128963, NM(116), SITE(80247), t128964, uint32_t(2)); }); });
}
}
(void)({ const Value t128966 = P15_59103; ({ const Value t128967[] = {({ const Value t128968[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t128968, uint32_t(3)); }), TX(59)}; invoke(t128966, NM(116), SITE(80248), t128967, uint32_t(2)); }); });
(void)({ const Value t128969 = P15_59103; ({ const Value t128970[] = {({ const Value t128971[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t128971, uint32_t(5)); }), TX(59)}; invoke(t128969, NM(116), SITE(80249), t128970, uint32_t(2)); }); });
(void)({ const Value t128972 = P15_59103; ({ const Value t128973[] = {({ const Value t128974[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t128974, uint32_t(5)); }), TX(59)}; invoke(t128972, NM(116), SITE(80250), t128973, uint32_t(2)); }); });
(void)({ const Value t128975 = P15_59103; ({ const Value t128976[] = {({ const Value t128977[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t128977, uint32_t(3)); }), TX(59)}; invoke(t128975, NM(116), SITE(80251), t128976, uint32_t(2)); }); });
(void)({ const Value t128978 = P15_59103; ({ const Value t128979[] = {TX(9529), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t128978, NM(116), SITE(80252), t128979, uint32_t(2)); }); });
(void)({ const Value t128980 = P15_59103; ({ const Value t128981[] = {TX(9530), Value(1.6), TX(152), Value(0.9)}; invoke(t128980, NM(117), SITE(80253), t128981, uint32_t(4)); }); });
(void)({ const Value t128982 = P15_59103; ({ const Value t128983[] = {({ const Value t128984[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t128984, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t128982, NM(116), SITE(80254), t128983, uint32_t(2)); }); });
(void)({ const Value t128985[] = {P15_59103, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t128985, uint32_t(5)); });
return undefined;
}
// rocker 31566
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59601 = c[0]; Value x_59602 = c[1]; Value y_59603 = c[2]; Value t132096 = c[3]; if (t132096.undef()) t132096 = Value(2.6); Value w_59604 = t132096; Value t132097 = c[4]; if (t132097.undef()) t132097 = Value(4.2); Value h4_59605 = t132097; Value t132098 = c[5]; if (t132098.undef()) t132098 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59606 = t132098; 
(void)({ const Value t132099 = P15_59601; ({ const Value t132100[] = {({ const Value t132101[] = {x_59602, y_59603, w_59604, h4_59605, Value(0.3)}; call(G.box5_806, undefined, t132101, uint32_t(5)); }), TX(70)}; invoke(t132099, NM(116), SITE(81459), t132100, uint32_t(2)); }); });
(void)({ const Value t132102 = P15_59601; ({ const Value t132103[] = {({ const Value t132104[] = {x_59602, y_59603, w_59604, h4_59605, Value(0.3)}; call(G.box5_806, undefined, t132104, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132102, NM(117), SITE(81460), t132103, uint32_t(4)); }); });
(void)({ const Value t132105 = P15_59601; ({ const Value t132106[] = {({ const Value t132107[] = {x_59602, y_59603, Value((num(w_59604) - 0.9)), Value((num(h4_59605) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132107, uint32_t(5)); }), Value((num(y_59603) - (num(h4_59605) / 2.0))), add(y_59603, Value((num(h4_59605) / 2.0))), listed({listed({Value(0.0), face7_59606, Value(0.5)}), listed({Value(0.5), face7_59606}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132105, NM(127), SITE(81461), t132106, uint32_t(4)); }); });
return undefined;
}
// front 33582
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60145 = c[0]; 
(void)({ const Value t135663 = P15_60145; ({ const Value t135664[] = {({ const Value t135665[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135665, uint32_t(4)); }), TX(70)}; invoke(t135663, NM(116), SITE(82821), t135664, uint32_t(2)); }); });
(void)({ const Value t135666 = P15_60145; ({ const Value t135667[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135666, NM(150), SITE(82822), t135667, uint32_t(3)); }); });
(void)({ const Value t135668 = P15_60145; ({ const Value t135669[] = {({ const Value t135670[] = {G.E55f_897}; call(G.half_737, undefined, t135670, uint32_t(1)); })}; invoke(t135668, NM(116), SITE(82823), t135669, uint32_t(1)); }); });
(void)({ const Value t135671 = P15_60145; ({ const Value t135672[] = {({ const Value t135673[] = {G.E55f_897}; call(G.half_737, undefined, t135673, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t135671, NM(127), SITE(82824), t135672, uint32_t(4)); }); });
(void)({ const Value t135674[] = {P15_60145, get(get(P15_60145, NM(171), SITE(82825)), NM(328), SITE(82826)), Value(function(w9065, "", 0, {P15_60145}, 2))}; call(G.dress2_747, undefined, t135674, uint32_t(3)); });
if (truthy(({ const Value t135675[] = {P15_60145}; call(G.LIT2_752, undefined, t135675, uint32_t(1)); }))) {
{
(void)({ const Value t135676 = P15_60145; ({ const Value t135677[] = {({ const Value t135678[] = {TX(10821)}; call(G.shut_739, undefined, t135678, uint32_t(1)); }), TX(70)}; invoke(t135676, NM(129), SITE(82827), t135677, uint32_t(2)); }); });
(void)({ const Value t135679[] = {P15_60145, get(get(P15_60145, NM(171), SITE(82828)), NM(328), SITE(82829)), Value(function(w9066, "", 0, {P15_60145}, 2))}; call(G.dress2_747, undefined, t135679, uint32_t(3)); });
(void)({ const Value t135680 = P15_60145; ({ const Value t135681[] = {TX(117), ({ const Value t135682[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135682, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135680, NM(133), SITE(82830), t135681, uint32_t(3)); }); });
(void)({ const Value t135683 = P15_60145; ({ const Value t135684[] = {({ const Value t135685[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135685, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t135683, NM(128), SITE(82831), t135684, uint32_t(4)); }); });
}
} else {
(void)({ Value t135687; t135687 = ({ const Value t135688 = get(get(P15_60145, NM(171), SITE(82832)), NM(742), SITE(82833)); if (t135688.none()) goto L135686; ({ const Value t135689[] = {made(SHAPE(1461), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t135688, NM(2), SITE(82834), t135689, uint32_t(1)); }); }); L135686: t135687; });
}
(void)({ const Value t135690 = P15_60145; ({ const Value t135691[] = {({ const Value t135692[] = {TX(10822)}; call(G.half_737, undefined, t135692, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135690, NM(116), SITE(82835), t135691, uint32_t(2)); }); });
for (Walk t135693(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t135693.next();) { Value y_60146 = t135693.now();
(void)({ const Value t135694 = P15_60145; ({ const Value t135695[] = {glue({TX(10823), y_60146, TX(10824)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t135694, NM(117), SITE(82836), t135695, uint32_t(4)); }); });
}
(void)({ const Value t135696[] = {P15_60145, get(get(P15_60145, NM(171), SITE(82837)), NM(328), SITE(82838)), Value(function(w9067, "", 0, {P15_60145}, 2))}; call(G.dress2_747, undefined, t135696, uint32_t(3)); });
(void)({ const Value t135697 = P15_60145; ({ const Value t135698[] = {TX(143), ({ const Value t135699[] = {TX(10825)}; call(G.shut_739, undefined, t135699, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t135697, NM(133), SITE(82839), t135698, uint32_t(3)); }); });
(void)({ const Value t135700 = P15_60145; ({ const Value t135701[] = {({ const Value t135702[] = {TX(10825)}; call(G.shut_739, undefined, t135702, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135700, NM(135), SITE(82840), t135701, uint32_t(4)); }); });
(void)({ const Value t135703 = P15_60145; ({ const Value t135704[] = {({ const Value t135705[] = {TX(10826)}; call(G.run2_740, undefined, t135705, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t135703, NM(128), SITE(82841), t135704, uint32_t(4)); }); });
(void)({ const Value t135706 = P15_60145; ({ const Value t135707[] = {({ const Value t135708[] = {TX(10827)}; call(G.half_737, undefined, t135708, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135706, NM(127), SITE(82842), t135707, uint32_t(4)); }); });
(void)({ const Value t135709[] = {P15_60145, get(get(P15_60145, NM(171), SITE(82843)), NM(328), SITE(82844)), Value(function(w9068, "", 0, {P15_60145}, 2))}; call(G.dress2_747, undefined, t135709, uint32_t(3)); });
(void)({ const Value t135710 = P15_60145; ({ const Value t135711[] = {({ const Value t135712[] = {TX(10828)}; call(G.half_737, undefined, t135712, uint32_t(1)); }), TX(70)}; invoke(t135710, NM(116), SITE(82845), t135711, uint32_t(2)); }); });
for (Walk t135713(listed({Value(47.2), Value(49.8), Value(52.4)})); t135713.next();) { Value y_60149 = t135713.now();
(void)({ const Value t135714 = P15_60145; ({ const Value t135715[] = {glue({TX(9133), y_60149, TX(10829)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t135714, NM(117), SITE(82846), t135715, uint32_t(4)); }); });
}
(void)({ const Value t135716 = P15_60145; ({ const Value t135717[] = {TX(143), ({ const Value t135718[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135718, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t135716, NM(133), SITE(82847), t135717, uint32_t(3)); }); });
(void)({ const Value t135719 = P15_60145; ({ const Value t135720[] = {({ const Value t135721[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135721, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t135719, NM(135), SITE(82848), t135720, uint32_t(4)); }); });
(void)({ const Value t135722 = P15_60145; ({ const Value t135723[] = {({ const Value t135724[] = {TX(10828)}; call(G.half_737, undefined, t135724, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135722, NM(117), SITE(82849), t135723, uint32_t(4)); }); });
(void)({ const Value t135725 = P15_60145; ({ const Value t135726[] = {({ const Value t135727[] = {TX(10830)}; call(G.half_737, undefined, t135727, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t135725, NM(127), SITE(82850), t135726, uint32_t(4)); }); });
(void)({ const Value t135728 = P15_60145; ({ const Value t135729[] = {({ const Value t135730[] = {TX(10831)}; call(G.half_737, undefined, t135730, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135728, NM(116), SITE(82851), t135729, uint32_t(3)); }); });
for (Walk t135731(listed({Value((-43.0)), Value(43.0)})); t135731.next();) { Value x_60150 = t135731.now();
{
(void)({ const Value t135732 = P15_60145; ({ const Value t135733[] = {({ const Value t135734[] = {Value((num(x_60150) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135734, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t135732, NM(116), SITE(82852), t135733, uint32_t(2)); }); });
(void)({ const Value t135735 = P15_60145; ({ const Value t135736[] = {({ const Value t135737[] = {Value((num(x_60150) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135737, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t135735, NM(117), SITE(82853), t135736, uint32_t(4)); }); });
}
}
(void)({ const Value t135738 = P15_60145; ({ const Value t135739[] = {({ const Value t135740[] = {TX(10832)}; call(G.half_737, undefined, t135740, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135738, NM(127), SITE(82854), t135739, uint32_t(4)); }); });
(void)({ const Value t135741 = P15_60145; ({ const Value t135742[] = {({ const Value t135743[] = {TX(10833)}; call(G.arch_738, undefined, t135743, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135741, NM(117), SITE(82855), t135742, uint32_t(4)); }); });
(void)({ const Value t135744 = P15_60145; ({ const Value t135745[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t135744, NM(136), SITE(82856), t135745, uint32_t(4)); }); });
(void)({ const Value t135746 = P15_60145; ({ const Value t135747[] = {({ const Value t135748[] = {TX(10834)}; call(G.run2_740, undefined, t135748, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135746, NM(128), SITE(82857), t135747, uint32_t(4)); }); });
return undefined;
}
// pillar 35750
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61115 = get(self, NM(806), SITE(84105)); Value P15_61116 = get(self, NM(876), SITE(84106)); const Value t139713 = listOf(get(q2_61115, NM(191), SITE(84107))); Value uf_61117 = element(t139713, 0.0); Value vf_61118 = element(t139713, 1.0); const Value t139715 = listOf(({ const Value t139714 = get(q2_61115, NM(62), SITE(84108)); truthy(t139714) ? t139714 : listed({Value(9.0), Value(12.0)}); })); Value wf_61119 = element(t139715, 0.0); Value col_61120 = ({ const Value t139716 = get(q2_61115, NM(2887), SITE(84109)); truthy(t139716) ? t139716 : TX(70); }); double H7_61121 = (num(element(get(q2_61115, NM(13), SITE(84110)), 1.0)) - num(vf_61118)); Value fr_61122 = get(q2_61115, NM(386), SITE(84111)); Value base11_61123 = Value(function(w9240, "base11", 1, {uf_61117, self}, 2)); double grow3_61124 = (equal(get(q2_61115, NM(1063), SITE(84112)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61125 = Value(function(w9241, "side8", 1, {Value(H7_61121), base11_61123, vf_61118, self}, 2));
Value sh4_61126 = Value(function(w9243, "sh4", 2, {self}, 2)); Value ln_61127 = Value(function(w9246, "ln", 1, {self}, 2));
if (truthy(fr_61122)) {
{
(void)({ const Value t139717 = P15_61116; ({ const Value t139718[] = {({ const Value t139719[] = {({ const Value t139720[] = {Value(1.0), Value((-0.6))}; call(side8_61125, undefined, t139720, uint32_t(2)); }), ({ const Value t139721[] = {Value(1.0), element(fr_61122, 0.0)}; call(side8_61125, undefined, t139721, uint32_t(2)); })}; call(sh4_61126, undefined, t139719, uint32_t(2)); }), element(fr_61122, 1.0)}; invoke(t139717, NM(116), SITE(84113), t139718, uint32_t(2)); }); });
(void)({ const Value t139722 = P15_61116; ({ const Value t139723[] = {({ const Value t139724[] = {({ const Value t139725[] = {Value(1.0), element(fr_61122, 0.0)}; call(side8_61125, undefined, t139725, uint32_t(2)); })}; call(ln_61127, undefined, t139724, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t139722, NM(117), SITE(84114), t139723, uint32_t(4)); }); });
}
}
Value body3_61128 = ({ const Value t139726[] = {({ const Value t139727[] = {Value(0.0), Value(0.0), Value(grow3_61124)}; call(side8_61125, undefined, t139727, uint32_t(3)); }), ({ const Value t139728[] = {Value(1.0)}; call(side8_61125, undefined, t139728, uint32_t(1)); })}; call(sh4_61126, undefined, t139726, uint32_t(2)); });
(void)({ const Value t139729 = P15_61116; ({ const Value t139730[] = {body3_61128, col_61120}; invoke(t139729, NM(116), SITE(84115), t139730, uint32_t(2)); }); });
(void)({ const Value t139731 = P15_61116; ({ const Value t139732[] = {({ const Value t139733[] = {({ const Value t139734[] = {Value(0.5)}; call(side8_61125, undefined, t139734, uint32_t(1)); }), ({ const Value t139735[] = {Value(1.0)}; call(side8_61125, undefined, t139735, uint32_t(1)); })}; call(sh4_61126, undefined, t139733, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t139731, NM(116), SITE(84116), t139732, uint32_t(3)); }); });
Value c2_61129 = get(P15_61116, NM(186), SITE(84117));
(void)({ const Value t139736 = c2_61129; invoke(t139736, NM(35), SITE(84118), nullptr, uint32_t(0)); });
(void)({ const Value t139737 = c2_61129; ({ const Value t139738[] = {({ const Value t139739[] = {body3_61128}; construct(global(NM(274), SITE(84119)), t139739, uint32_t(1)); })}; invoke(t139737, NM(121), SITE(84120), t139738, uint32_t(1)); }); });
if (!equal(get(q2_61115, NM(1063), SITE(84121)), Value(0.0))) {
{
Value n3_61147 = add(vf_61118, Value(3.6)); double m3_61148 = (num(vf_61118) - 3.0);
(void)({ const Value t139740 = P15_61116; ({ const Value t139741[] = {body3_61128, Value(m3_61148), add(n3_61147, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t139740, NM(127), SITE(84122), t139741, uint32_t(4)); }); });
(void)({ const Value t139742 = P15_61116; ({ const Value t139743[] = {glue({TX(89), Value(({ double t139744 = (num(uf_61117) - 6.0); (t139744 * num(get(self, NM(103), SITE(84123)))); })), TX(1), n3_61147, TX(69), Value(({ Value t139745 = add(add(uf_61117, wf_61119), Value(6.0)); (num(t139745) * num(get(self, NM(103), SITE(84124)))); })), TX(1), Value((num(n3_61147) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t139742, NM(117), SITE(84125), t139743, uint32_t(4)); }); });
}
}
(void)({ const Value t139746 = P15_61116; ({ const Value t139747[] = {({ const Value t139748[] = {({ const Value t139749[] = {Value(1.0)}; call(side8_61125, undefined, t139749, uint32_t(1)); })}; call(ln_61127, undefined, t139748, uint32_t(1)); }), Value((truthy(fr_61122) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t139746, NM(117), SITE(84126), t139747, uint32_t(4)); }); });
if (!truthy(fr_61122)) {
(void)({ const Value t139750 = P15_61116; ({ const Value t139751[] = {({ const Value t139752[] = {({ const Value t139753[] = {Value(1.0), Value((-1.3))}; call(side8_61125, undefined, t139753, uint32_t(2)); })}; call(ln_61127, undefined, t139752, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t139750, NM(117), SITE(84127), t139751, uint32_t(4)); }); });
}
(void)({ const Value t139754 = c2_61129; invoke(t139754, NM(40), SITE(84128), nullptr, uint32_t(0)); });
(void)({ const Value t139755 = P15_61116; ({ const Value t139756[] = {({ const Value t139757[] = {({ const Value t139758[] = {Value(0.0), Value(0.0), Value(grow3_61124)}; call(side8_61125, undefined, t139758, uint32_t(3)); })}; call(ln_61127, undefined, t139757, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139755, NM(117), SITE(84129), t139756, uint32_t(4)); }); });
(void)({ const Value t139759 = P15_61116; ({ const Value t139760[] = {({ const Value t139761[] = {listed({element(({ const Value t139762[] = {Value(0.0), Value(0.0), Value(grow3_61124)}; call(side8_61125, undefined, t139762, uint32_t(3)); }), 0.0), element(({ const Value t139763[] = {Value(1.0)}; call(side8_61125, undefined, t139763, uint32_t(1)); }), 0.0)})}; call(ln_61127, undefined, t139761, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139759, NM(117), SITE(84130), t139760, uint32_t(4)); }); });
return undefined;
}
// function 35752
Value w9242(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61121 = num(c.fn->held_()[0]); const Value k_61131 = c.fn->held_()[1]; const Value base11_61123 = c.fn->held_()[2]; const Value g_61133 = c.fn->held_()[3]; const Value vf_61118 = c.fn->held_()[4]; const Value o_61132 = c.fn->held_()[5];  const Value t139770 = listOf(c[0]); Value h4_61134 = element(t139770, 0.0); Value m3_61135 = element(t139770, 1.0); 
Value e_61136 = ({ const Value t139771 = self; ({ const Value t139772[] = {Value((num(h4_61134) / H7_61121)), k_61131}; invoke(t139771, NM(1071), SITE(84133), t139772, uint32_t(2)); }); }); Value y_61137 = (truthy(h4_61134) ? element(e_61136, 1.0) : ({ const Value t139773[] = {Value((num(element(e_61136, 0.0)) - num(g_61133)))}; call(base11_61123, undefined, t139773, uint32_t(1)); })); double u_61138 = ({ Value t139776 = add((truthy(h4_61134) ? element(e_61136, 0.0) : element(({ const Value t139774 = self; ({ const Value t139775[] = {Value(((num(y_61137) - num(vf_61118)) / H7_61121)), k_61131}; invoke(t139774, NM(1071), SITE(84134), t139775, uint32_t(2)); }); }), 0.0)), o_61132); (num(t139776) - (num(g_61133) * num(m3_61135))); });
return listed({Value(u_61138), y_61137});
}
// fillRect 38380
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61769 = c[0]; Value y_61770 = c[1]; Value w_61771 = c[2]; Value h4_61772 = c[3]; 
(void)({ const Value t142165 = get(G.P_1053, NM(46), SITE(85412)); ({ const Value t142166[] = {self, x_61769, y_61770, w_61771, h4_61772}; invoke(t142165, NM(516), SITE(85413), t142166, uint32_t(5)); }); });
if (truthy(({ const double t142167 = G.off_1061; truthy(t142167) ? Value(t142167) : Value((((num(h4_61772) * num(G.ky_1064)) < 6.0) && ((num(h4_61772) * num(G.ky_1064)) > (-6.0)))); }))) {
return undefined;
}
Value a2_61773 = G.x0_1056; Value b_61774 = G.y0_1057; Value d_61775 = G.x1_1058; Value e_61776 = G.y1_1059;
(void)(G.x0_1056 = Value(Jmin(num(x_61769), num(add(x_61769, w_61771)))));
(void)(G.y0_1057 = Value(Jmin(num(y_61770), num(add(y_61770, h4_61772)))));
(void)(G.x1_1058 = add(G.x0_1056, Value(std::fabs(num(w_61771)))));
(void)(G.y1_1059 = add(G.y0_1057, Value(std::fabs(num(h4_61772)))));
(void)f412(true);
(void)(G.x0_1056 = a2_61773);
(void)(G.y0_1057 = b_61774);
(void)(G.x1_1058 = d_61775);
(void)(G.y1_1059 = e_61776);
return undefined;
}
// function 38508
Value w9438(const Call& c) { (void)c;   const Value kind3_61786 = c.fn->held_()[0]; const Value round14_61787 = c.fn->held_()[1];  Value __61788 = c[0]; Value n3_61789 = c[1]; 
bool crown3_61790 = equal(kind3_61786, TX(11591)); bool stone3_61791 = equal(kind3_61786, TX(25)); double N8_61792 = (stone3_61791 ? 6.0 : 13.0); double ry_61795 = (crown3_61790 ? 0.4 : (stone3_61791 ? 0.56 : 0.56)); double cy_61796 = (ry_61795 - 1.0); Value F6_61797 = made(SHAPE(1509), {construct(global(NM(274), SITE(85433)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85434)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85435)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85436)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85437)), nullptr, uint32_t(0)), n3_61789});

(void)f9441(get(F6_61797, NM(6), SITE(85438)), 0.0, cy_61796, 1.0, ry_61795, ((crown3_61790 || stone3_61791) ? 1.0 : 0.86), N8_61792, round14_61787, crown3_61790, stone3_61791, n3_61789, kind3_61786);
(void)f9441(get(F6_61797, NM(440), SITE(85439)), 0.0, (cy_61796 - (ry_61795 * 0.26)), 0.78, (ry_61795 * 0.66), 1.0, N8_61792, round14_61787, crown3_61790, stone3_61791, n3_61789, kind3_61786);
if (crown3_61790) {
{
(void)({ const Value t142190 = get(F6_61797, NM(1108), SITE(85440)); ({ const Value t142191[] = {Value((-0.045)), Value(cy_61796), Value(0.09), Value((-cy_61796))}; invoke(t142190, NM(120), SITE(85441), t142191, uint32_t(4)); }); });
}
}
{ double e_61809 = 0.0;
for (; (e_61809 < 7.0); (e_61809 = (e_61809 + 1.0))) {
{
double u_61810 = ((num(f9439((20.0 + e_61809), n3_61789, kind3_61786)) - 0.5) * 1.3); double v_61811 = (cy_61796 + (((num(f9439((30.0 + e_61809), n3_61789, kind3_61786)) - 0.7) * 1.1) * ry_61795)); double w_61812 = (0.1 + (0.1 * num(f9439((40.0 + e_61809), n3_61789, kind3_61786))));
(void)({ const Value t142193 = get(F6_61797, NM(2905), SITE(85442)); ({ const Value t142194[] = {Value((u_61810 - w_61812)), Value(v_61811)}; invoke(t142193, NM(326), SITE(85443), t142194, uint32_t(2)); }); });
(void)({ const Value t142195 = get(F6_61797, NM(2905), SITE(85444)); ({ const Value t142196[] = {Value(u_61810), Value((v_61811 - (w_61812 * 0.8))), Value((u_61810 + w_61812)), Value((v_61811 + (w_61812 * 0.15)))}; invoke(t142195, NM(327), SITE(85445), t142196, uint32_t(4)); }); });
}
} }
{ double e_61813 = 0.0;
for (; (e_61813 < 11.0); (e_61813 = (e_61813 + 1.0))) {
{
double u_61814 = ((num(f9439((50.0 + e_61813), n3_61789, kind3_61786)) - 0.5) * 1.6); double v_61815 = (cy_61796 + (((num(f9439((62.0 + e_61813), n3_61789, kind3_61786)) - 0.72) * 1.3) * ry_61795)); double w_61816 = (0.07 * (0.7 + (0.6 * num(f9439((74.0 + e_61813), n3_61789, kind3_61786)))));
(void)({ const Value t142198 = get(F6_61797, NM(943), SITE(85446)); ({ const Value t142199[] = {Value((u_61814 + w_61816)), Value(v_61815)}; invoke(t142198, NM(326), SITE(85447), t142199, uint32_t(2)); }); });
(void)({ const Value t142200 = get(F6_61797, NM(943), SITE(85448)); ({ const Value t142201[] = {Value(u_61814), Value(v_61815), Value(w_61816), Value((w_61816 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142200, NM(324), SITE(85449), t142201, uint32_t(7)); }); });
}
} }
return F6_61797;
}
// function 39104
Value w9521(const Call& c) { (void)c;   const Value c2_62226 = c.fn->held_()[0];  const Value t142914 = listOf(c[0]); Value x_62228 = element(t142914, 0.0); Value y_62229 = element(t142914, 1.0); Value i_62230 = c[1]; 
return (truthy(i_62230) ? ({ const Value t142915 = c2_62226; ({ const Value t142916[] = {x_62228, y_62229}; invoke(t142915, NM(276), SITE(85973), t142916, uint32_t(2)); }); }) : ({ const Value t142917 = c2_62226; ({ const Value t142918[] = {x_62228, y_62229}; invoke(t142917, NM(326), SITE(85974), t142918, uint32_t(2)); }); }));
}
// function 40209
Value w9572(const Call& c) { (void)c;     Value q2_62446 = c[0]; 
return Value(less(get(q2_62446, NM(450), SITE(86288)), Value(1200.0), 0));
}
// hallig 40725
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62637 = c[0]; Value i_62638 = c[1]; Value T6_62639 = c[2]; 
const Value t143830 = T6_62639; needObject(t143830); Value r4_62640 = get(t143830, NM(61), SITE(86640)); double m3_62641 = Jmax(num(get(T6_62639, NM(302), SITE(86641))), 0.3); Value y_62642 = ({ const Value t143831 = K2_62637; ({ const Value t143832[] = {Value(0.0), get(i_62638, NM(493), SITE(86642))}; invoke(t143831, NM(593), SITE(86643), t143832, uint32_t(2)); }); }); Value P15_62643 = ({ const Value t143833[] = {K2_62637, get(T6_62639, NM(477), SITE(86644)), y_62642, Value(m3_62641), get(T6_62639, NM(49), SITE(86645))}; call(G.pen_1193, undefined, t143833, uint32_t(5)); });
(void)({ const double t143834 = 0.8; set(get(K2_62637, NM(186), SITE(86646)), NM(290), Value(t143834), SITE(86647)); t143834; });
(void)({ const Value t143835 = P15_62643; ({ const Value t143836[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143837 = K2_62637; ({ const Value t143838[] = {({ const Value t143839 = K2_62637; ({ const Value t143840[] = {get(i_62638, NM(493), SITE(86648)), ({ const Value t143841 = K2_62637; ({ const Value t143842[] = {({ const Value t143843 = get(K2_62637, NM(207), SITE(86649)); ({ const Value t143844[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143843, NM(193), SITE(86650), t143844, uint32_t(1)); }); })}; invoke(t143841, NM(584), SITE(86651), t143842, uint32_t(1)); }); })}; invoke(t143839, NM(372), SITE(86652), t143840, uint32_t(2)); }); })}; invoke(t143837, NM(555), SITE(86653), t143838, uint32_t(1)); }); })}; invoke(t143835, NM(562), SITE(86654), t143836, uint32_t(2)); }); });
{ double e_62644 = 0.0;
for (; (e_62644 < 4.0); (e_62644 = (e_62644 + 1.0))) {
{
double a2_62645 = ((-23.0) + (e_62644 * 12.4)); double w_62646 = (8.0 + (3.0 * num(({ const Value t143846[] = {Value(e_62644)}; call(r4_62640, undefined, t143846, uint32_t(1)); }))));
(void)({ const Value t143847 = P15_62643; ({ const Value t143848[] = {Value(a2_62645), Value(6.6), Value(w_62646), Value(4.0), ({ const Value t143849 = T6_62639; ({ const Value t143850[] = {(less(({ const Value t143851[] = {Value((e_62644 + 9.0))}; call(r4_62640, undefined, t143851, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143849, NM(559), SITE(86655), t143850, uint32_t(1)); }); })}; invoke(t143847, NM(476), SITE(86656), t143848, uint32_t(5)); }); });
(void)({ const Value t143852 = P15_62643; ({ const Value t143853[] = {listed({listed({Value((a2_62645 - 0.8)), Value(10.4)}), listed({Value((a2_62645 + 2.0)), Value(16.0)}), listed({Value(((a2_62645 + w_62646) - 2.0)), Value(16.0)}), listed({Value(((a2_62645 + w_62646) + 0.8)), Value(10.4)})}), ({ const Value t143854 = T6_62639; ({ const Value t143855[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143854, NM(559), SITE(86657), t143855, uint32_t(1)); }); })}; invoke(t143852, NM(562), SITE(86658), t143853, uint32_t(2)); }); });
}
} }
(void)({ Value t143859 = get(K2_62637, NM(186), SITE(86660)); ({ const Value t143858 = ({ const Value t143856 = T6_62639; ({ const Value t143857[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143856, NM(559), SITE(86659), t143857, uint32_t(1)); }); }); set(t143859, NM(27), t143858, SITE(86661)); t143858; }); });
(void)({ const Value t143860 = get(K2_62637, NM(186), SITE(86662)); invoke(t143860, NM(119), SITE(86663), nullptr, uint32_t(0)); });
(void)({ const Value t143861 = get(K2_62637, NM(186), SITE(86664)); ({ const Value t143862[] = {({ const Value t143863 = P15_62643; ({ const Value t143864[] = {Value(30.0)}; invoke(t143863, NM(477), SITE(86665), t143864, uint32_t(1)); }); }), ({ const Value t143865 = P15_62643; ({ const Value t143866[] = {Value(9.6)}; invoke(t143865, NM(560), SITE(86666), t143866, uint32_t(1)); }); }), Value((3.6 * m3_62641)), Value(0.0), Value(G.TAU11_1188)}; invoke(t143861, NM(275), SITE(86667), t143862, uint32_t(5)); }); });
(void)({ const Value t143867 = get(K2_62637, NM(186), SITE(86668)); invoke(t143867, NM(204), SITE(86669), nullptr, uint32_t(0)); });
if (less(get(get(K2_62637, NM(207), SITE(86670)), NM(65), SITE(86671)), Value(0.01), 1)) {
{
(void)({ Value t143871 = get(K2_62637, NM(186), SITE(86673)); ({ const Value t143870 = ({ const Value t143868 = T6_62639; ({ const Value t143869[] = {Value(0.9)}; invoke(t143868, NM(66), SITE(86672), t143869, uint32_t(1)); }); }); set(t143871, NM(27), t143870, SITE(86674)); t143870; }); });
for (Walk t143872(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143872.next();) { Value a2_62647 = t143872.now();
(void)({ const Value t143873 = get(K2_62637, NM(186), SITE(86675)); ({ const Value t143874[] = {({ const Value t143875 = P15_62643; ({ const Value t143876[] = {a2_62647}; invoke(t143875, NM(477), SITE(86676), t143876, uint32_t(1)); }); }), ({ const Value t143877 = P15_62643; ({ const Value t143878[] = {Value(9.4)}; invoke(t143877, NM(560), SITE(86677), t143878, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143873, NM(46), SITE(86678), t143874, uint32_t(4)); }); });
}
}
}
return undefined;
}
// VINES 40784
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62686 = c[0]; 
Value go4_62687 = ({ const Value t143960[] = {doy_62686, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t143960, uint32_t(3)); }); Value off3_62688 = ({ const Value t143961[] = {doy_62686, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t143961, uint32_t(3)); }); double up6_62689 = ({ Value t143963 = ({ const Value t143962[] = {doy_62686, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t143962, uint32_t(3)); }); (num(t143963) * (1.0 - num(off3_62688))); }); Value l_62690 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62691 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9606, "", 1, {l_62690, g_62691, go4_62687, Value(up6_62689)}, 2));
}
// tri 41096
Value w9633(const Call& c) { (void)c;     Value P15_62847 = c[0]; Value a2_62848 = c[1]; Value b_62849 = c[2]; Value w_62850 = c[3]; Value h4_62851 = c[4]; Value q2_62852 = c[5]; Value t144260 = c[6]; if (t144260.undef()) t144260 = Value(0.5); Value ov5_62853 = t144260; 
return ({ const Value t144261 = P15_62847; ({ const Value t144262[] = {listed({listed({Value((num(a2_62848) - num(ov5_62853))), Value((num(b_62849) - 0.3))}), listed({add(a2_62848, Value((num(w_62850) / 2.0))), add(b_62849, h4_62851)}), listed({add(add(a2_62848, w_62850), ov5_62853), Value((num(b_62849) - 0.3))})}), ({ const Value t144263 = P15_62847; ({ const Value t144264[] = {q2_62852}; invoke(t144263, NM(565), SITE(86969), t144264, uint32_t(1)); }); })}; invoke(t144261, NM(562), SITE(86970), t144262, uint32_t(2)); }); });
}
// draw 41308
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62955 = c[0]; Value r4_62956 = c[1]; Value s2_62957 = c[2]; 
Value q2_62958 = (less(({ const Value t144613[] = {Value(1.0)}; call(r4_62956, undefined, t144613, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : G.SAND_1209);
(void)({ const Value t144614 = P15_62955; ({ const Value t144615[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_62958}; invoke(t144614, NM(476), SITE(87114), t144615, uint32_t(5)); }); });
(void)({ const Value t144616 = P15_62955; ({ const Value t144617[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144618 = P15_62955; ({ const Value t144619[] = {G.TILE2_1216}; invoke(t144618, NM(565), SITE(87115), t144619, uint32_t(1)); }); })}; invoke(t144616, NM(562), SITE(87116), t144617, uint32_t(2)); }); });
(void)({ const Value t144620[] = {P15_62955, ({ const Value t144621 = global(NM(122), SITE(87117)); ({ const Value t144622[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9654, "", 2, {}, 2))}; invoke(t144621, NM(123), SITE(87118), t144622, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144620, uint32_t(3)); });
(void)({ const Value t144623[] = {P15_62955, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_62957, Value(0.3)}; call(G.win_1219, undefined, t144623, uint32_t(9)); });
(void)({ const Value t144624 = P15_62955; ({ const Value t144625[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_62958}; invoke(t144624, NM(562), SITE(87119), t144625, uint32_t(2)); }); });
(void)({ const Value t144626 = P15_62955; ({ const Value t144627[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144628 = P15_62955; ({ const Value t144629[] = {G.TILE2_1216}; invoke(t144628, NM(565), SITE(87120), t144629, uint32_t(1)); }); })}; invoke(t144626, NM(562), SITE(87121), t144627, uint32_t(2)); }); });
(void)({ const Value t144630 = P15_62955; ({ const Value t144631[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144630, NM(476), SITE(87122), t144631, uint32_t(5)); }); });
(void)({ const Value t144632 = P15_62955; ({ const Value t144633[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144632, NM(476), SITE(87123), t144633, uint32_t(5)); }); });
(void)({ const Value t144634[] = {P15_62955, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144634, uint32_t(7)); });
(void)({ const Value t144635[] = {P15_62955, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1220, undefined, t144635, uint32_t(4)); });
return undefined;
}
// matAt 41374
Value w9662(const Call& c) { (void)c;     Value K2_62994 = c[0]; Value z_62995 = c[1]; 
const Value t144678 = K2_62994; needObject(t144678); Value css12_62996 = get(t144678, NM(555), SITE(87154)); Value mixc18_62997 = get(t144678, NM(556), SITE(87155)); Value L5_62998 = get(t144678, NM(207), SITE(87156)); double dark5_62999 = (0.5 * (1.0 - num(get(L5_62998, NM(576), SITE(87157))))); Value mat5_63000 = Value(function(w9663, "mat5", 1, {css12_62996, mixc18_62997, K2_62994, z_62995, L5_62998, Value(dark5_62999)}, 2));
(void)({ const Value t144679 = Value(function(w9664, "", 1, {K2_62994, mat5_63000, css12_62996, mixc18_62997, z_62995, L5_62998, Value(dark5_62999)}, 2)); set(mat5_63000, NM(575), t144679, SITE(87158)); t144679; });
return mat5_63000;
}
// function 42517
Value w9816(const Call& c) { (void)c;     Value __63681 = c[0]; Value e_63682 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63682) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63682) * 0.5))), Value(3.95)})});
}
// shop 42523
Value w9817(const Call& c) { (void)c;     Value K2_63683 = c[0]; Value i_63684 = c[1]; Value B14_63685 = c[2]; Value T6_63686 = c[3]; 
Value P15_63687 = get(T6_63686, NM(876), SITE(88342)); const Value t146536 = K2_63683; needObject(t146536); Value L5_63688 = get(t146536, NM(207), SITE(88343));
(void)({ const Value t146537 = B14_63685; ({ const Value t146538[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146539[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63687, undefined, t146539, uint32_t(1)); })}; invoke(t146537, NM(120), SITE(88344), t146538, uint32_t(5)); }); });
(void)({ const Value t146540 = B14_63685; ({ const Value t146541[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146542 = K2_63683; ({ const Value t146543[] = {({ const Value t146544 = K2_63683; ({ const Value t146545[] = {({ const Value t146546[] = {get(T6_63686, NM(1079), SITE(88345))}; call(P15_63687, undefined, t146546, uint32_t(1)); }), get(T6_63686, NM(1079), SITE(88346)), Value((0.6 * num(get(L5_63688, NM(65), SITE(88347)))))}; invoke(t146544, NM(556), SITE(88348), t146545, uint32_t(3)); }); })}; invoke(t146542, NM(555), SITE(88349), t146543, uint32_t(1)); }); })}; invoke(t146540, NM(120), SITE(88350), t146541, uint32_t(5)); }); });
(void)({ const Value t146547 = T6_63686; ({ const Value t146548[] = {B14_63685}; invoke(t146547, NM(673), SITE(88351), t146548, uint32_t(1)); }); });
(void)({ const Value t146549 = B14_63685; ({ const Value t146550[] = {TX(549), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146551 = K2_63683; ({ const Value t146552[] = {(less(get(L5_63688, NM(65), SITE(88352)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146553[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63687, undefined, t146553, uint32_t(1)); }))}; invoke(t146551, NM(555), SITE(88353), t146552, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146549, NM(39), SITE(88354), t146550, uint32_t(7)); }); });
return undefined;
}
// kindOf3 44505
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value name_64549 = c[0]; Value t149159 = c[1]; if (t149159.undef()) t149159 = Value(0.0); Value seed2_64550 = t149159; 
return ({ const Value t149167 = ({ Value t149161; t149161 = ({ const Value t149164 = ({ const Value t149162 = G.KIND5_1367; ({ const Value t149163[] = {Value(function(w9947, "", 1, {name_64549}, 2))}; invoke(t149162, NM(208), SITE(90286), t149163, uint32_t(1)); }); }); if (t149164.none()) goto L149160; element(t149164, 1.0); }); L149160: t149161; }); truthy(t149167) ? t149167 : ({ Value t149166 = G.ALL2_1368; element(t149166, double(i32((num(({ const Value t149165[] = {seed2_64550, Value(71.0)}; call(G.hash_268, undefined, t149165, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 45302
Value w9992(const Call& c) { (void)c;     const Value t150364 = listOf(c[0]); Value a2_64966 = element(t150364, 0.0); Value b_64967 = element(t150364, 1.0); 
return listed({a2_64966, Value((num(b_64967) - 7.0))});
}
// function 45864
Value w10032(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65276 = c.fn->held_()[0]; const Value T6_65278 = c.fn->held_()[1]; const Value g_65279 = c.fn->held_()[2]; const Value i_65277 = c.fn->held_()[3];   
return ({ const Value t151448[] = {f477(K2_65276, T6_65278, made(SHAPE(1571), {Value((num(g_65279) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65277, NM(492), SITE(91644))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1160}; call(G.kirk_1383, undefined, t151448, uint32_t(4)); });
}
// function 46748
Value w10115(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65744 = c.fn->held_()[0];  Value K2_65745 = c[0]; Value i_65746 = c[1]; Value T6_65747 = c[2]; 
if (truthy(({ const Value t152386[] = {K2_65745, i_65746, get(i_65746, NM(493), SITE(92223))}; call(G.wet2_1429, undefined, t152386, uint32_t(3)); }))) {
(void)({ const Value t152387 = G.sights3_1378; const Value t152388 = element(t152387, k_65744); ({ const Value t152389[] = {K2_65745, i_65746, T6_65747}; call(t152388, t152387, t152389, uint32_t(3)); }); });
}
return undefined;
}
// tourgroup 47761
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66118 = c[0]; Value q2_66119 = c[1]; Value T6_66120 = c[2]; 
if (!truthy(({ const Value t153249[] = {K2_66118}; call(G.out_1443, undefined, t153249, uint32_t(1)); }))) {
return undefined;
}
Value g_66121 = ({ const Value t153250[] = {K2_66118, Value(36.0), Value(0.7), Value((num(({ const Value t153251 = T6_66120; ({ const Value t153252[] = {Value(1.0)}; invoke(t153251, NM(61), SITE(92767), t153252, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153250, uint32_t(4)); }); Value P15_66122 = f477(K2_66118, ({ Obj* t153253 = object(3); copyInto(t153253, T6_66120); t153253->put(NM(7), element(({ const Value t153254 = T6_66120; ({ const Value t153255[] = {({ Value t153256 = get(q2_66119, NM(103), SITE(92768)); add(t153256, get(g_66121, NM(7), SITE(92769))); })}; invoke(t153254, NM(81), SITE(92770), t153255, uint32_t(1)); }); }), 0.0)); t153253->put(NM(8), element(({ const Value t153257 = T6_66120; ({ const Value t153258[] = {({ Value t153259 = get(q2_66119, NM(103), SITE(92771)); add(t153259, get(g_66121, NM(7), SITE(92772))); })}; invoke(t153257, NM(81), SITE(92773), t153258, uint32_t(1)); }); }), 1.0)); Value{t153253}; }), undefined);
(void)({ const Value t153260 = K2_66118; ({ const Value t153261[] = {({ Value t153262 = get(q2_66119, NM(103), SITE(92774)); add(t153262, get(g_66121, NM(7), SITE(92775))); }), get(q2_66119, NM(493), SITE(92776)), ({ Obj* t153263 = object(4); copyInto(t153263, ({ const Value t153264 = K2_66118; ({ const Value t153265[] = {get(q2_66119, NM(495), SITE(92777))}; invoke(t153264, NM(631), SITE(92778), t153265, uint32_t(1)); }); })); t153263->put(NM(361), TX(1413)); t153263->put(NM(370), get(g_66121, NM(370), SITE(92779))); t153263->put(NM(460), TX(11771)); Value{t153263}; })}; invoke(t153260, NM(505), SITE(92780), t153261, uint32_t(3)); }); });
(void)({ const Value t153266 = P15_66122; ({ const Value t153267[] = {listed({listed({listed({Value((0.3 * num(get(g_66121, NM(370), SITE(92781))))), Value(1.9)}), listed({Value((0.3 * num(get(g_66121, NM(370), SITE(92782))))), Value(3.0)})})}), get(P15_66122, NM(190), SITE(92783)), Value(1.0)}; invoke(t153266, NM(210), SITE(92784), t153267, uint32_t(3)); }); });
(void)({ const Value t153268 = P15_66122; ({ const Value t153269[] = {listed({listed({Value(((0.3 * num(get(g_66121, NM(370), SITE(92785)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_66121, NM(370), SITE(92786))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_66121, NM(370), SITE(92787)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153268, NM(562), SITE(92788), t153269, uint32_t(2)); }); });
{ double e_66123 = 0.0;
for (; (e_66123 < 9.0); (e_66123 = (e_66123 + 1.0))) {
(void)({ const Value t153271 = K2_66118; ({ const Value t153272[] = {Value(({ Value t153275 = ({ Value t153273 = get(q2_66119, NM(103), SITE(92789)); add(t153273, get(g_66121, NM(7), SITE(92790))); }); (num(t153275) - ({ Value t153274 = get(g_66121, NM(370), SITE(92791)); (num(t153274) * (1.6 + (e_66123 * 0.8))); })); })), get(q2_66119, NM(493), SITE(92792)), ({ Obj* t153276 = object(6); copyInto(t153276, ({ const Value t153277 = K2_66118; ({ const Value t153278[] = {add(({ Value t153279 = get(q2_66119, NM(495), SITE(92793)); add(t153279, Value(e_66123)); }), Value(1.0))}; invoke(t153277, NM(631), SITE(92794), t153278, uint32_t(1)); }); })); t153276->put(NM(496), Value(({ double t153280 = (num(get(g_66121, NM(474), SITE(92795))) * 4.4); (t153280 + (e_66123 * 1.3)); }))); t153276->put(NM(370), get(g_66121, NM(370), SITE(92796))); t153276->put(NM(84), ((Jmod(e_66123, 4.0) == 1.0) ? TX(511) : ((Jmod(e_66123, 4.0) == 3.0) ? TX(1075) : ({ 0.0; undefined; })))); t153276->put(NM(297), Value((truthy(Jmod(e_66123, 3.0)) ? 0.0 : 2.0))); t153276->put(NM(469), TX(11744)); Value{t153276}; })}; invoke(t153271, NM(505), SITE(92797), t153272, uint32_t(3)); }); });
} }
return undefined;
}
// pt 47785
Value f10196(double a2_66138, Value o_66139, Value T6_66126, Value X_66128, Value d_66129, Value K2_66124, Value P15_66132) { 
const Value t153313 = listOf(({ const Value t153310 = T6_66126; ({ const Value t153311[] = {Value(({ double t153312 = (num(X_66128) - (num(d_66129) * 3.8)); (t153312 + (a2_66138 * num(d_66129))); }))}; invoke(t153310, NM(81), SITE(92821), t153311, uint32_t(1)); }); })); Value x12_66140 = element(t153313, 0.0); Value y12_66141 = element(t153313, 1.0);
(void)({ const Value t153314 = K2_66124; ({ const Value t153315[] = {get(P15_66132, NM(186), SITE(92822)), x12_66140, Value((num(y12_66141) - (0.62 * num(get(T6_66126, NM(302), SITE(92823)))))), get(T6_66126, NM(302), SITE(92824)), ({ Obj* t153316 = object(9); copyInto(t153316, o_66139); t153316->put(NM(460), ({ const Value t153317 = T6_66126; ({ const Value t153318[] = {get(o_66139, NM(186), SITE(92825))}; invoke(t153317, NM(204), SITE(92826), t153318, uint32_t(1)); }); })); t153316->put(NM(258), ({ const Value t153319 = T6_66126; ({ const Value t153320[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153319, NM(204), SITE(92827), t153320, uint32_t(1)); }); })); t153316->put(NM(284), ({ const Value t153321 = T6_66126; ({ const Value t153322[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153321, NM(204), SITE(92828), t153322, uint32_t(1)); }); })); t153316->put(NM(469), ({ const Value t153323 = T6_66126; ({ const Value t153324[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153323, NM(204), SITE(92829), t153324, uint32_t(1)); }); })); t153316->put(NM(361), TX(1320)); t153316->put(NM(370), d_66129); t153316->put(NM(49), get(T6_66126, NM(190), SITE(92830))); t153316->put(NM(502), get(K2_66124, NM(502), SITE(92831))); Value{t153316}; })}; invoke(t153314, NM(1606), SITE(92832), t153315, uint32_t(5)); }); });
return undefined;
}
// function 47862
Value w10203(const Call& c) { (void)c;     Value e_66189 = c[0]; 
return listed({listed({Value(((-num(e_66189)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66189) * 0.8))), Value(0.05)})});
}
// function 47879
Value w10206(const Call& c) { (void)c;     Value __66200 = c[0]; Value e_66201 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66201) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66201) * 0.525)))))});
}
// function 48524
Value w10245(const Call& c) { (void)c;   const Value r4_66351 = c.fn->held_()[0]; const Value a2_66347 = c.fn->held_()[1]; const Value b_66348 = c.fn->held_()[2]; const Value c2_66349 = c.fn->held_()[3]; Box* n3_66350 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66355 = c[0]; 
return Value(less(f10242(a2_66347, b_66348, c2_66349, n3_66350), p_66355, 0));
}
// function 49777
Value w10293(const Call& c) { (void)c;     Value q2_66513 = c[0]; Value i_66514 = c[1]; 
return listed({get(q2_66513, NM(800), SITE(93231)), get(q2_66513, NM(493), SITE(93232)), add(i_66514, Value(2.0))});
}
// function 51505
Value w10411(const Call& c) { (void)c;   const Value s2_66902 = c.fn->held_()[0];  Value o_66920 = c[0]; 
return Value((less(get(o_66920, NM(103), SITE(94233)), s2_66902, 0) && ({ Value t155160 = get(o_66920, NM(103), SITE(94234)); less(t155160, Value((num(s2_66902) - 130.0)), 1); })));
}
// every 51668
Value w10437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67009 = c[0]; Value t155386 = c[1]; if (t155386.undef()) t155386 = Value(1.0); Value k_67010 = t155386; 
Value share9_67011 = ({ const Value t155387[] = {({ const Value t155388 = get(st6_67009, NM(87), SITE(94444)); !t155388.none() ? t155388 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t155387, uint32_t(3)); }); double m3_67012 = (((60.0 * num(({ Value t155391 = G.EVERY2_1676; element(t155391, ({ const Value t155389[] = {Value(Jround(num(({ const Value t155390 = get(st6_67009, NM(702), SITE(94445)); !t155390.none() ? t155390 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t155389, uint32_t(3)); })); }))) * num(k_67010)) / num(share9_67011));
return Value((m3_67012 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t155392 = self; invoke(t155392, NM(1383), SITE(94446), nullptr, uint32_t(0)); }))))))))));
}
// plan 53029
Value w10558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67693 = get(self, NM(790), SITE(96158)); Value q2_67694 = get(T6_67693, NM(732), SITE(96159)); Value a2_67695 = get(self, NM(1556), SITE(96160)); Value fast_67696 = get(T6_67693, NM(1155), SITE(96161)); double home2_67697 = (num(({ Value t157030 = get(q2_67694, NM(126), SITE(96162)); add(t157030, get(q2_67694, NM(302), SITE(96163))); })) - 1.0); Value hard_67698 = ({ const Value t157031 = fast_67696; truthy(t157031) ? t157031 : Value(!equal(get(self, NM(2966), SITE(96164)), null)); }); double top3_67699 = ({ double t157032 = (truthy(hard_67698) ? 1.55 : 0.95); Jmin(t157032, (std::fabs(num(get(T6_67693, NM(296), SITE(96165)))) * 0.11)); }); double acc_67700 = (truthy(hard_67698) ? 2.6 : 1.05);
Value x_67701 = get(T6_67693, NM(143), SITE(96166)); Value u_67702 = get(T6_67693, NM(1583), SITE(96167));
{ double i_67703 = 0.0;
for (; ({ double t157034 = i_67703; (t157034 <= G.SEE_1710); }); (i_67703 = (i_67703 + 1.0))) {
{
(void)({ double t157038 = i_67703; ({ const Value t157037 = ({ const Value t157035 = self; ({ const Value t157036[] = {x_67701, q2_67694}; invoke(t157035, NM(8), SITE(96168), t157036, uint32_t(2)); }); }); put(a2_67695, Value(t157038), t157037); t157037; }); });
{ double j_67704 = 0.0;
for (; (j_67704 < 2.0); (j_67704 = (j_67704 + 1.0))) {
{
double d_67705 = ({ Value t157042 = ((!equal(get(self, NM(2966), SITE(96170)), null) && ({ double t157041 = ({ double t157040 = i_67703; (t157040 * G.STEP2_1709); }); less(Value(t157041), get(self, NM(2966), SITE(96171)), 3); })) ? Value(home2_67697) : get(self, NM(2992), SITE(96169))); (num(t157042) - num(x_67701)); }); Value w_67706 = ({ const Value t157043[] = {Value((Jsign(d_67705) * Jmin((4.5 * std::fabs(d_67705)), std::sqrt(((1.7 * acc_67700) * std::fabs(d_67705)))))), Value((-top3_67699)), Value(top3_67699)}; call(G.clamp4_264, undefined, t157043, uint32_t(3)); });
double b_67707 = (({ double t157044 = (((std::fabs(num(w_67706)) < std::fabs(num(u_67702))) || ((num(w_67706) * num(u_67702)) < 0.0)) ? Jmax(acc_67700, 2.2) : acc_67700); (t157044 * G.STEP2_1709); }) / 2.0);
(void)(u_67702 = ({ Value t157046 = u_67702; add(t157046, ({ const Value t157045[] = {Value((num(w_67706) - num(u_67702))), Value((-b_67707)), Value(b_67707)}; call(G.clamp4_264, undefined, t157045, uint32_t(3)); })); }));
(void)(x_67701 = ({ Value t157048 = x_67701; add(t157048, Value((({ Value t157047 = u_67702; (num(t157047) * G.STEP2_1709); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// react 53420
Value w10589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67933 = c[0]; Value s2_67934 = c[1]; Value v_67935 = c[2]; Value N8_67936 = c[3]; Value t157686 = c[4]; if (t157686.undef()) t157686 = ({ const Value t157687 = self; ({ const Value t157688[] = {get(self, NM(776), SITE(96820))}; invoke(t157687, NM(8), SITE(96821), t157688, uint32_t(1)); }); }); Value goal_67937 = t157686; 
Value T6_67938 = get(self, NM(790), SITE(96822)); Value me_67939 = ({ const Value t157689 = self; ({ const Value t157690[] = {get(T6_67938, NM(143), SITE(96823))}; invoke(t157689, NM(8), SITE(96824), t157690, uint32_t(1)); }); });
(void)({ const double t157691 = Jmax(0.0, (num(get(self, NM(2436), SITE(96825))) - num(dt_67933))); set(self, NM(2436), Value(t157691), SITE(96826)); t157691; });
for (Walk t157692(get(T6_67938, NM(117), SITE(96827))); t157692.next();) { Value o_67942 = t157692.now();
if (((less(get(o_67942, NM(3019), SITE(96828)), Value(0.0), 1) && less(get(o_67942, NM(370), SITE(96829)), Value(0.0), 1)) && !truthy(get(o_67942, NM(780), SITE(96830))))) {
{
for (Walk t157693(get(T6_67938, NM(117), SITE(96831))); t157693.next();) { Value q2_67943 = t157693.now();
if (((((((!equal(q2_67943, o_67942) && less(get(q2_67943, NM(370), SITE(96832)), Value(0.0), 1)) && !truthy(get(q2_67943, NM(780), SITE(96833)))) && ({ Value t157694 = get(q2_67943, NM(103), SITE(96834)); less(t157694, get(o_67942, NM(103), SITE(96835)), 1); })) && (std::fabs(({ Value t157695 = get(q2_67943, NM(81), SITE(96836)); (num(t157695) - num(get(o_67942, NM(81), SITE(96837)))); })) < 0.58)) && ({ double t157700 = ({ double t157698 = ({ Value t157696 = get(q2_67943, NM(103), SITE(96838)); (num(t157696) - num(get(o_67942, NM(103), SITE(96839)))); }); (t157698 - (num(({ Value t157697 = get(q2_67943, NM(85), SITE(96840)); add(t157697, get(o_67942, NM(85), SITE(96841))); })) / 2.0)); }); (t157700 < (5.0 + (Jmax(0.0, ({ Value t157699 = get(o_67942, NM(296), SITE(96842)); (num(t157699) - num(get(q2_67943, NM(296), SITE(96843)))); })) * 2.4))); })) && !less(get(q2_67943, NM(3019), SITE(96844)), Value(0.3), 1))) {
(void)({ const Value t157701 = add(get(o_67942, NM(3019), SITE(96845)), Value(0.4)); set(q2_67943, NM(3019), t157701, SITE(96846)); t157701; });
}
}
}
}
}
bool shut3_67940 = (equal(N8_67936, Value(1.0)) && !truthy(({ const Value t157702 = self; ({ const Value t157703[] = {add(s2_67934, Value((num(v_67935) * 1.5)))}; invoke(t157702, NM(211), SITE(96847), t157703, uint32_t(1)); }); })));
bool shoved_67941 = false;
for (Walk t157704(get(T6_67938, NM(117), SITE(96848))); t157704.next();) { Value o_67944 = t157704.now();
{
if (truthy(({ const Value t157706 = get(o_67944, NM(780), SITE(96849)); truthy(t157706) ? t157706 : ({ const Value t157705 = get(o_67944, NM(822), SITE(96850)); !truthy(t157705) ? t157705 : Value(less(get(o_67944, NM(370), SITE(96851)), Value(0.0), 1)); }); }))) {
continue;
}
double d_67945 = (num(get(o_67944, NM(103), SITE(96852))) - num(s2_67934)); double half6_67946 = (num(({ Value t157707 = get(o_67944, NM(85), SITE(96853)); add(t157707, get(T6_67938, NM(85), SITE(96854))); })) / 2.0); double g_67947 = (std::fabs(d_67945) - half6_67946);
if ((g_67947 > 700.0)) {
continue;
}
Value NEAR8_67948 = ({ const Value t157708 = self; ({ const Value t157709[] = {o_67944}; invoke(t157708, NM(450), SITE(96855), t157709, uint32_t(1)); }); });
if (less(get(o_67944, NM(370), SITE(96856)), Value(0.0), 1)) {
{
double lat2_67949 = std::fabs((num(get(o_67944, NM(81), SITE(96857))) - num(me_67939))); bool path4_67950 = less(Value(Jmin(lat2_67949, std::fabs((num(get(o_67944, NM(81), SITE(96858))) - num(goal_67937))))), NEAR8_67948, 0); double rel_67951 = (num(v_67935) - num(get(o_67944, NM(296), SITE(96859))));
if (!path4_67950) {
{
(void)({ const double t157710 = 0.0; set(o_67944, NM(3019), Value(t157710), SITE(96860)); t157710; });
if (({ Value t157711 = get(o_67944, NM(3010), SITE(96861)); !equal(t157711, ({ 0.0; undefined; })); })) {
{
Value low9_67955 = ((less(get(o_67944, NM(776), SITE(96866)), Value(0.0), 1) && (d_67945 > 0.0)) ? Value(({ Value t157713 = get(o_67944, NM(3010), SITE(96862)); Jmax(num(t157713), ({ Value t157712 = get(o_67944, NM(2525), SITE(96863)); Jmin(num(t157712), num(get(o_67944, NM(296), SITE(96864)))); })); })) : get(o_67944, NM(3010), SITE(96865)));
(void)({ const double t157715 = Jmax(num(low9_67955), ({ Value t157714 = get(o_67944, NM(296), SITE(96867)); (num(t157714) - (((d_67945 < 0.0) ? 22.0 : 10.0) * num(dt_67933))); })); set(o_67944, NM(296), Value(t157715), SITE(96868)); t157715; });
if (less(get(o_67944, NM(296), SITE(96869)), low9_67955, 2)) {
(void)({ const Value t157716 = ({ 0.0; undefined; }); set(o_67944, NM(3010), t157716, SITE(96870)); t157716; });
}
}
}
}
}
if (((((({ Value t157717 = get(o_67944, NM(2986), SITE(96871)); !equal(t157717, ({ 0.0; undefined; })); }) && (d_67945 > 0.0)) && less(Value(lat2_67949), add(NEAR8_67948, Value(0.1)), 0)) && less(get(o_67944, NM(296), SITE(96872)), Value(9.0), 0)) && (rel_67951 > 3.0))) {
(void)({ const Value t157718 = o_67944; const Value t157720 = get(t157718, NM(296), SITE(96873)); const Value t157721 = add(t157720, Value(((((g_67947 > 14.0) || (lat2_67949 > 0.3)) ? 6.0 : 4.0) * num(dt_67933)))); set(t157718, NM(296), t157721, SITE(96874)); t157721; });
}
double t0_67952 = ((g_67947 < 0.0) ? 0.0 : ((rel_67951 > 0.3) ? (g_67947 / rel_67951) : 99.0));
if (less(get(o_67944, NM(3019), SITE(96875)), Value(0.0), 1)) {
{
(void)({ const Value t157722 = o_67944; const Value t157724 = get(t157722, NM(3019), SITE(96876)); const double t157725 = (num(t157724) - num(dt_67933)); set(t157722, NM(3019), Value(t157725), SITE(96877)); t157725; });
if ((({ Value t157726 = get(o_67944, NM(296), SITE(96878)); less(t157726, add(v_67935, Value(3.0)), 0); }) && !equal(get(o_67944, NM(152), SITE(96879)), TX(2164)))) {
(void)({ const Value t157727 = o_67944; const Value t157729 = get(t157727, NM(296), SITE(96880)); const Value t157730 = add(t157729, Value(((truthy(({ const Value t157733 = get(o_67944, NM(3045), SITE(96885)); !truthy(t157733) ? t157733 : Value((t0_67952 > 1.0)); })) ? (2.4 + (less(get(o_67944, NM(60), SITE(96882)), Value(0.0), 0) ? (-num(get(o_67944, NM(60), SITE(96881)))) : 0.0)) : (truthy(({ const Value t157731 = G.TRACTOR_1703; ({ const Value t157732[] = {get(o_67944, NM(152), SITE(96883))}; invoke(t157731, NM(84), SITE(96884), t157732, uint32_t(1)); }); })) ? 1.5 : (shut3_67940 ? 11.0 : 6.5))) * num(dt_67933)))); set(t157727, NM(296), t157730, SITE(96886)); t157730; });
}
}
} else {
(void)({ const bool t157734 = false; set(o_67944, NM(3045), Value(t157734), SITE(96887)); t157734; });
}
double t_67953 = ((g_67947 < 0.0) ? 0.0 : ((rel_67951 > 0.3) ? (g_67947 / rel_67951) : 99.0)); double far8_67954 = Jmin(1.5, ((2.0 * half6_67946) / Jmax(1.0, rel_67951)));
if (((({ Value t157735 = get(o_67944, NM(2986), SITE(96888)); !equal(t157735, ({ 0.0; undefined; })); }) && (d_67945 > (-half6_67946))) && (t_67953 < 2.8))) {
{
Value B14_67956 = ({ const Value t157736 = self; ({ const Value t157737[] = {Value(t_67953), Value((t_67953 + far8_67954)), o_67944}; invoke(t157736, NM(1266), SITE(96889), t157737, uint32_t(3)); }); }); Value z_67957 = ({ const Value t157738 = get(T6_67938, NM(4), SITE(96890)); ({ const Value t157739[] = {get(o_67944, NM(103), SITE(96891)), get(o_67944, NM(2986), SITE(96892)), Value(1.0)}; invoke(t157738, NM(493), SITE(96893), t157739, uint32_t(3)); }); });
if (truthy(({ const Value t157743 = ({ const Value t157740 = self; ({ const Value t157741[] = {o_67944, B14_67956, z_67957, Value(0.05)}; invoke(t157740, NM(1984), SITE(96894), t157741, uint32_t(4)); }); }); !truthy(t157743) ? t157743 : Value(!({ Value t157742 = get(o_67944, NM(1756), SITE(96895)); less(t157742, get(T6_67938, NM(502), SITE(96896)), 1); })); }))) {
{
Value r4_67958 = ({ const Value t157744 = self; ({ const Value t157745[] = {o_67944, Value(t_67953), B14_67956, Value(Jmin(9.0, ((t_67953 + far8_67954) + 1.5)))}; invoke(t157744, NM(474), SITE(96897), t157745, uint32_t(4)); }); });
if (truthy(r4_67958)) {
{
(void)({ const Value t157746 = add(get(T6_67938, NM(502), SITE(96898)), Value(0.25)); set(o_67944, NM(1756), t157746, SITE(96899)); t157746; });
(void)({ const Value t157747 = self; ({ const Value t157748[] = {o_67944, r4_67958, Value(t_67953), (truthy(get(r4_67958, NM(442), SITE(96900))) ? TX(11840) : TX(1404))}; invoke(t157747, NM(3040), SITE(96901), t157748, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t157749 = get(o_67944, NM(2986), SITE(96902)); !equal(t157749, ({ 0.0; undefined; })); }) && ({ Value t157750 = get(o_67944, NM(2986), SITE(96903)); less(t157750, Value((num(get(get(T6_67938, NM(732), SITE(96904)), NM(126), SITE(96905))) - 0.7)), 1); }))) {
(void)({ const Value t157751 = self; ({ const Value t157752[] = {o_67944, me_67939}; invoke(t157751, NM(706), SITE(96906), t157752, uint32_t(2)); }); });
}
if (({ Value t157753 = get(o_67944, NM(2986), SITE(96907)); !equal(t157753, ({ 0.0; undefined; })); })) {
{
if (((((g_67947 > 1.0) && ({ Value t157754 = get(o_67944, NM(2987), SITE(96908)); less(t157754, get(T6_67938, NM(502), SITE(96909)), 1); })) && equal(({ Value t157756; t157756 = ({ const Value t157757 = get(get(T6_67938, NM(1049), SITE(96910)), NM(1849), SITE(96911)); if (t157757.none()) goto L157755; get(t157757, NM(1416), SITE(96912)); }); L157755: t157756; }), o_67944)) && ({ Value t157758 = get(o_67944, NM(81), SITE(96913)); less(t157758, add(get(get(T6_67938, NM(732), SITE(96914)), NM(126), SITE(96915)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_67945 > ((-half6_67946) - 1.0)) && (((d_67945 < (half6_67946 + 5.0)) || ((rel_67951 > 0.0) && (t_67953 < 2.6))) || ({ Value t157759 = get(o_67944, NM(3046), SITE(96916)); less(t157759, get(T6_67938, NM(502), SITE(96917)), 1); }))) || (less(v_67935, Value((-0.3)), 0) && (d_67945 < (half6_67946 + 2.0))))) {
(void)({ const Value t157760 = get(T6_67938, NM(1049), SITE(96918)); ({ const Value t157761[] = {o_67944, get(o_67944, NM(2986), SITE(96919)), Value(0.7), Value(true)}; invoke(t157760, NM(2206), SITE(96920), t157761, uint32_t(4)); }); });
} else {
(void)({ const Value t157762 = self; ({ const Value t157763[] = {o_67944}; invoke(t157762, NM(715), SITE(96921), t157763, uint32_t(1)); }); });
}
}
}
if (((((d_67945 < 0.0) && path4_67950) && less(v_67935, Value((-0.3)), 0)) && ({ Value t157764 = get(o_67944, NM(2986), SITE(96922)); equal(t157764, ({ 0.0; undefined; })); }))) {
{
double u_67959 = (num(get(o_67944, NM(296), SITE(96923))) - num(v_67935)); double tb_67960 = (g_67947 / Jmax(0.5, u_67959));
if (less(Value(tb_67960), add(Value(4.0), ({ const Value t157765[] = {o_67944}; call(G.tailOf_1690, undefined, t157765, uint32_t(1)); })), 0)) {
(void)({ const Value t157766 = self; ({ const Value t157767[] = {o_67944, Value(tb_67960), ({ const Value t157768 = self; ({ const Value t157769[] = {Value(Jmin(tb_67960, 4.0)), Value((tb_67960 + ((2.0 * half6_67946) / Jmax(1.0, u_67959)))), o_67944}; invoke(t157768, NM(1266), SITE(96924), t157769, uint32_t(3)); }); }), Value(g_67947), Value(u_67959)}; invoke(t157766, NM(3047), SITE(96925), t157767, uint32_t(5)); }); });
}
}
}
if (((((((((d_67945 > 0.0) && path4_67950) && less(v_67935, Value(3.0), 1)) && less(v_67935, Value(24.0), 0)) && ({ Value t157770 = get(o_67944, NM(2986), SITE(96926)); equal(t157770, ({ 0.0; undefined; })); })) && !equal(get(o_67944, NM(152), SITE(96927)), TX(2164))) && (g_67947 < ((num(v_67935) * 2.3) + 3.0))) && (rel_67951 > (-1.5)))) {
{
(void)({ const Value t157773 = ({ Value t157772 = ({ const Value t157771 = get(o_67944, NM(3048), SITE(96928)); truthy(t157771) ? t157771 : Value(0.0); }); add(t157772, Value((num(dt_67933) * ((g_67947 < ((num(v_67935) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_67944, NM(3048), t157773, SITE(96929)); t157773; });
if (((({ Value t157777 = get(o_67944, NM(3048), SITE(96930)); less(t157777, ({ const Value t157775 = o_67944; Value t157774 = get(t157775, NM(3049), SITE(96931)); if (t157774.none()) { t157774 = Value((3.5 + (3.0 * num(({ const Value t157776 = T6_67938; invoke(t157776, NM(1383), SITE(96933), nullptr, uint32_t(0)); }))))); set(t157775, NM(3049), t157774, SITE(96932)); } t157774; }), 1); }) && !({ Value t157778 = get(o_67944, NM(3039), SITE(96934)); less(t157778, get(T6_67938, NM(502), SITE(96935)), 1); })) && ({ Value t157783 = get(({ const Value t157779 = T6_67938; ({ const Value t157780[] = {o_67944, get(o_67944, NM(81), SITE(96936)), ({ const Value t157782 = self; Value t157781 = get(t157782, NM(61), SITE(96937)); if (!truthy(t157781)) { t157781 = Value(object()); set(t157782, NM(61), t157781, SITE(96938)); } t157781; })}; invoke(t157779, NM(256), SITE(96939), t157780, uint32_t(3)); }); }), NM(149), SITE(96940)); less(t157783, Value((25.0 + (2.0 * num(get(o_67944, NM(296), SITE(96941)))))), 1); }))) {
{
(void)({ const Value t157784 = add(get(T6_67938, NM(502), SITE(96942)), Value(0.7)); set(o_67944, NM(3039), t157784, SITE(96943)); t157784; });
Value B14_67961 = ({ const Value t157785 = self; ({ const Value t157786[] = {Value(1.0), Value(4.0), o_67944}; invoke(t157785, NM(1266), SITE(96944), t157786, uint32_t(3)); }); });
(void)({ const double t157787 = 1.0; set(get(self, NM(846), SITE(96945)), NM(989), Value(t157787), SITE(96946)); t157787; });
Value r4_67962 = ({ const Value t157788 = self; ({ const Value t157789[] = {o_67944, Value(2.4), B14_67961, Value(7.0)}; invoke(t157788, NM(474), SITE(96947), t157789, uint32_t(4)); }); });
(void)({ const double t157790 = 0.0; set(get(self, NM(846), SITE(96948)), NM(989), Value(t157790), SITE(96949)); t157790; });
if (truthy(({ const Value t157792 = ({ const Value t157791 = r4_67962; !truthy(t157791) ? t157791 : Value(!less(get(r4_67962, NM(1069), SITE(96950)), Value(0.0), 1)); }); !truthy(t157792) ? t157792 : Value(!truthy(get(r4_67962, NM(3017), SITE(96951)))); }))) {
{
(void)({ const double t157793 = 0.0; set(o_67944, NM(3048), Value(t157793), SITE(96952)); t157793; });
(void)({ const double t157794 = 0.0; set(o_67944, NM(3019), Value(t157794), SITE(96953)); t157794; });
(void)({ const Value t157795 = add(get(T6_67938, NM(502), SITE(96954)), Value(7.0)); set(o_67944, NM(3046), t157795, SITE(96955)); t157795; });
(void)({ const double t157796 = 7.0; set(o_67944, NM(2957), Value(t157796), SITE(96956)); t157796; });
(void)({ const Value t157797 = self; ({ const Value t157798[] = {o_67944, r4_67962, Value(2.4), (truthy(get(r4_67962, NM(442), SITE(96957))) ? TX(11840) : TX(1404))}; invoke(t157797, NM(3040), SITE(96958), t157798, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_67944, NM(3048), SITE(96959)), Value(0.0), 1)) {
(void)({ const Value t157799 = o_67944; const Value t157801 = get(t157799, NM(3048), SITE(96960)); const double t157802 = (num(t157801) - num(dt_67933)); set(t157799, NM(3048), Value(t157802), SITE(96961)); t157802; });
}
}
if ((((d_67945 > 0.0) && path4_67950) && less(v_67935, Value(2.0), 1))) {
{
if ((t_67953 < 2.2)) {
(void)({ const bool t157803 = true; set(T6_67938, NM(1155), Value(t157803), SITE(96962)); t157803; });
}
if ((((less(N8_67936, Value(1.0), 1) && less(get(o_67944, NM(776), SITE(96963)), Value(0.0), 1)) && less(Value(t_67953), ({ const Value t157804 = self; ({ const Value t157805[] = {o_67944}; invoke(t157804, NM(1764), SITE(96964), t157805, uint32_t(1)); }); }), 0)) && ({ Value t157806 = get(o_67944, NM(3050), SITE(96965)); equal(t157806, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t157808 = less(({ const Value t157807 = T6_67938; invoke(t157807, NM(1383), SITE(96966), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_67944, NM(3050), Value(t157808), SITE(96967)); t157808; });
if (truthy(get(o_67944, NM(3050), SITE(96968)))) {
{
(void)({ const double t157809 = 4.0; set(o_67944, NM(2957), Value(t157809), SITE(96969)); t157809; });
(void)({ const double t157810 = 0.0; set(o_67944, NM(2958), Value(t157810), SITE(96970)); t157810; });
}
}
}
}
if ((((less(Value(t_67953), ({ Value t157814 = ({ double t157813 = (3.7 + (1.7 * num(({ const Value t157811 = self; invoke(t157811, NM(1314), SITE(96971), nullptr, uint32_t(0)); })))); add(Value(t157813), ({ const Value t157812[] = {o_67944}; call(G.tailOf_1690, undefined, t157812, uint32_t(1)); })); }); add(t157814, Value((less(get(o_67944, NM(85), SITE(96972)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }), 0) || ((g_67947 < 1.6) && (rel_67951 > (-0.4)))) && ({ Value t157815 = get(o_67944, NM(2986), SITE(96973)); equal(t157815, ({ 0.0; undefined; })); })) && !(less(get(o_67944, NM(3019), SITE(96974)), Value(0.0), 1) && (rel_67951 < 9.0)))) {
{
Value B14_67963 = ({ const Value t157816 = self; ({ const Value t157817[] = {Value(Jmin(t_67953, 4.0)), Value((t_67953 + far8_67954)), o_67944}; invoke(t157816, NM(1266), SITE(96975), t157817, uint32_t(3)); }); });
if (truthy(({ const Value t157821 = ({ const Value t157818 = self; ({ const Value t157819[] = {o_67944, B14_67963}; invoke(t157818, NM(1984), SITE(96976), t157819, uint32_t(2)); }); }); !truthy(t157821) ? t157821 : Value(!truthy(({ const Value t157820 = get(T6_67938, NM(2202), SITE(96977)); !truthy(t157820) ? t157820 : Value((rel_67951 < 9.0)); }))); }))) {
(void)({ const Value t157822 = self; ({ const Value t157823[] = {o_67944, v_67935, N8_67936, Value(t_67953), B14_67963, Value(rel_67951)}; invoke(t157822, NM(2252), SITE(96978), t157823, uint32_t(6)); }); });
}
}
}
if ((((lat2_67949 < (num(NEAR8_67948) - 0.06)) && (rel_67951 < 12.0)) && (({ Value t157824 = get(o_67944, NM(2986), SITE(96979)); equal(t157824, ({ 0.0; undefined; })); }) || (g_67947 < 4.0)))) {
{
double g0_67964 = (1.2 + (0.22 * Jmin(num(v_67935), 14.0))); double b_67965 = ((rel_67951 > 0.0) ? ((rel_67951 * rel_67951) / (2.0 * Jmax(0.4, (g_67947 - g0_67964)))) : 0.0); double a2_67966 = Jmax(((b_67965 > 1.6) ? (b_67965 * 1.15) : 0.0), ((g_67947 < g0_67964) ? ((g0_67964 - g_67947) * 2.5) : 0.0));
if ((a2_67966 > 0.0)) {
{
(void)({ const Value t157826 = o_67944; Value t157825 = get(t157826, NM(3010), SITE(96980)); if (t157825.none()) { t157825 = get(o_67944, NM(296), SITE(96982)); set(t157826, NM(3010), t157825, SITE(96981)); } t157825; });
(void)({ const double t157831 = ({ Value t157830 = get(o_67944, NM(296), SITE(96983)); Jmax(num(t157830), ({ Value t157829 = add(v_67935, Value(1.5)); Jmin(num(t157829), num(({ Value t157828 = get(o_67944, NM(296), SITE(96984)); add(t157828, Value(((Jmin(6.0, a2_67966) + Jmax(0.0, (-num(({ const Value t157827 = get(o_67944, NM(60), SITE(96985)); truthy(t157827) ? t157827 : Value(0.0); }))))) * num(dt_67933)))); }))); })); }); set(o_67944, NM(296), Value(t157831), SITE(96986)); t157831; });
(void)(shoved_67941 = true);
}
}
}
}
if (((lat2_67949 < (num(NEAR8_67948) - 0.06)) && (g_67947 < ((rel_67951 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t157833 = o_67944; Value t157832 = get(t157833, NM(3010), SITE(96987)); if (t157832.none()) { t157832 = get(o_67944, NM(296), SITE(96989)); set(t157833, NM(3010), t157832, SITE(96988)); } t157832; });
(void)({ const double t157835 = ({ Value t157834 = get(o_67944, NM(296), SITE(96990)); Jmax(num(t157834), num(add(v_67935, Value(1.2)))); }); set(o_67944, NM(296), Value(t157835), SITE(96991)); t157835; });
(void)({ const double t157839 = ({ Value t157838 = get(o_67944, NM(103), SITE(96992)); Jmax(num(t157838), ({ Value t157837 = add(add(s2_67934, Value(half6_67946)), Value(0.9)); Jmin(num(t157837), num(({ Value t157836 = get(o_67944, NM(103), SITE(96993)); add(t157836, Value((9.0 * num(dt_67933)))); }))); })); }); set(o_67944, NM(103), Value(t157839), SITE(96994)); t157839; });
(void)(shoved_67941 = true);
}
}
}
} else {
if ((((((d_67945 < 0.0) && less(Value(lat2_67949), NEAR8_67948, 0)) && ({ Value t157840 = get(o_67944, NM(296), SITE(96995)); less(t157840, add(v_67935, Value(4.0)), 1); })) && ((g_67947 / (num(get(o_67944, NM(296), SITE(96996))) - num(v_67935))) < 1.1)) && !({ Value t157841 = get(o_67944, NM(732), SITE(96997)); less(t157841, get(T6_67938, NM(502), SITE(96998)), 1); }))) {
{
(void)({ const Value t157842 = add(get(T6_67938, NM(502), SITE(96999)), Value(5.0)); set(o_67944, NM(732), t157842, SITE(97000)); t157842; });
({ const Value t157843 = get(self, NM(1972), SITE(97001)); const Value t157845 = get(t157843, NM(485), SITE(97002)); const double t157846 = (num(t157845) + 1.0); set(t157843, NM(485), Value(t157846), SITE(97003)); t157846; });
(void)({ const Value t157847 = self; ({ const Value t157848[] = {o_67944, Value(((rel_67951 < (-8.0)) ? G.LONG2_1620 : G.DOUBLE_1621)), TX(11842)}; invoke(t157847, NM(2342), SITE(97004), t157848, uint32_t(3)); }); });
}
}
}
if (((((((((g_67947 < 0.6) && !truthy(({ const Value t157849 = self; ({ const Value t157850[] = {Value(d_67945), Value(half6_67946), Value(rel_67951)}; invoke(t157849, NM(1135), SITE(97005), t157850, uint32_t(3)); }); }))) && (lat2_67949 > 0.02)) && (lat2_67949 < 1.3)) && less(Value(std::fabs((num(goal_67937) - num(get(o_67944, NM(81), SITE(97006)))))), NEAR8_67948, 0)) && (std::fabs((num(goal_67937) - num(me_67939))) > 0.06)) && ({ double t157851 = Jsign((num(goal_67937) - num(me_67939))); (t157851 == Jsign((num(get(o_67944, NM(81), SITE(97007))) - num(me_67939)))); })) && !({ Value t157852 = get(o_67944, NM(3039), SITE(97008)); less(t157852, get(T6_67938, NM(502), SITE(97009)), 1); }))) {
{
(void)({ const Value t157853 = add(get(T6_67938, NM(502), SITE(97010)), Value(2.0)); set(o_67944, NM(3039), t157853, SITE(97011)); t157853; });
({ const Value t157854 = get(self, NM(1972), SITE(97012)); const Value t157856 = get(t157854, NM(3020), SITE(97013)); const double t157857 = (num(t157856) + 1.0); set(t157854, NM(3020), Value(t157857), SITE(97014)); t157857; });
(void)({ const double t157858 = 1.0; set(self, NM(2436), Value(t157858), SITE(97015)); t157858; });
(void)({ const Value t157859 = TX(1195); set(self, NM(1286), t157859, SITE(97016)); t157859; });
(void)({ const Value t157860 = self; ({ const Value t157861[] = {o_67944, Value(G.LONG2_1620), TX(11837), Value(0.05), Value(true)}; invoke(t157860, NM(2342), SITE(97017), t157861, uint32_t(5)); }); });
double up6_67967 = (less(goal_67937, me_67939, 1) ? 1.0 : (-1.0)); Value h4_67968 = ({ const Value t157862[] = {T6_67938}; call(G.halfOf_1700, undefined, t157862, uint32_t(1)); }); double z0_67969 = ({ double t157863 = G.OURS_289; (t157863 + (G.LANE_288 * num(goal_67937))); });
(void)({ const Value t157864 = o_67944; set(get(self, NM(846), SITE(97018)), NM(382), t157864, SITE(97019)); t157864; });
Value r4_67970 = ({ const Value t157865 = get(self, NM(846), SITE(97020)); ({ const Value t157866[] = {o_67944, Value(0.35), made(SHAPE(1647), {Value((z0_67969 - num(h4_67968))), add(Value(z0_67969), h4_67968)}), Value(2.5)}; invoke(t157865, NM(208), SITE(97021), t157866, uint32_t(4)); }); });
(void)({ const Value t157867 = null; set(get(self, NM(846), SITE(97022)), NM(382), t157867, SITE(97023)); t157867; });
if (truthy(({ const Value t157871 = r4_67970; !truthy(t157871) ? t157871 : Value(((({ Value t157870 = get(r4_67970, NM(493), SITE(97024)); (num(t157870) - num(({ const Value t157868 = get(self, NM(846), SITE(97025)); ({ const Value t157869[] = {o_67944}; invoke(t157868, NM(493), SITE(97026), t157869, uint32_t(1)); }); }))); }) * up6_67967) > 0.0)); }))) {
(void)({ const Value t157872 = self; ({ const Value t157873[] = {o_67944, r4_67970, Value(0.35), TX(1404)}; invoke(t157872, NM(3040), SITE(97027), t157873, uint32_t(4)); }); });
} else {
(void)({ const double t157874 = ((d_67945 > 0.0) ? 1.0 : (-1.0)); set(o_67944, NM(3051), Value(t157874), SITE(97028)); t157874; });
}
}
}
if (truthy(get(o_67944, NM(3051), SITE(97029)))) {
{
if (((g_67947 > 1.6) || ((lat2_67949 > 1.3) && (std::fabs((num(goal_67937) - num(get(o_67944, NM(81), SITE(97030))))) > 1.0)))) {
(void)({ const double t157875 = 0.0; set(o_67944, NM(3051), Value(t157875), SITE(97031)); t157875; });
} else {
if (less(get(o_67944, NM(3051), SITE(97032)), Value(0.0), 1)) {
(void)({ const Value t157876 = o_67944; const Value t157878 = get(t157876, NM(296), SITE(97033)); const Value t157879 = add(t157878, Value((Jmax(0.0, ({ double t157881 = (less(get(o_67944, NM(296), SITE(97034)), Value(6.0), 0) ? 4.5 : 8.0); (t157881 - Jmax(0.0, num(({ const Value t157880 = get(o_67944, NM(60), SITE(97035)); truthy(t157880) ? t157880 : Value(0.0); })))); })) * num(dt_67933)))); set(t157876, NM(296), t157879, SITE(97036)); t157879; });
} else {
(void)({ const double t157885 = Jmax(0.0, ({ Value t157884 = get(o_67944, NM(296), SITE(97037)); (num(t157884) - (num(({ const Value t157882[] = {Value((9.2 + Jmin(0.0, num(({ const Value t157883 = get(o_67944, NM(60), SITE(97038)); truthy(t157883) ? t157883 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t157882, uint32_t(3)); })) * num(dt_67933))); })); set(o_67944, NM(296), Value(t157885), SITE(97039)); t157885; });
}
}
}
}
}
} else {
(void)({ const Value t157886 = self; ({ const Value t157887[] = {o_67944, dt_67933, s2_67934, v_67935, Value(d_67945), Value(half6_67946)}; invoke(t157886, NM(3052), SITE(97040), t157887, uint32_t(6)); }); });
}
}
}
if (shoved_67941) {
{
Value l_67971 = ({ const Value t157890 = ({ const Value t157888 = get(T6_67938, NM(117), SITE(97041)); ({ const Value t157889[] = {Value(function(w10590, "", 1, {s2_67934, me_67939}, 2))}; invoke(t157888, NM(70), SITE(97042), t157889, uint32_t(1)); }); }); ({ const Value t157891[] = {Value(function(w10591, "", 2, {}, 2))}; invoke(t157890, NM(78), SITE(97043), t157891, uint32_t(1)); }); });
{ double i_67975 = 1.0;
for (; ({ double t157893 = i_67975; less(Value(t157893), lengthOf(l_67971, SITE(97044)), 0); }); (i_67975 = (i_67975 + 1.0))) {
{
Value p_67976 = element(l_67971, (i_67975 - 1.0)); Value q2_67977 = element(l_67971, i_67975); Value need3_67978 = add(({ Value t157895 = get(p_67976, NM(103), SITE(97045)); add(t157895, Value((num(({ Value t157894 = get(p_67976, NM(85), SITE(97046)); add(t157894, get(q2_67977, NM(85), SITE(97047))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_67977, NM(103), SITE(97048)), need3_67978, 0)) {
{
(void)({ const double t157897 = Jmin(num(need3_67978), num(({ Value t157896 = get(q2_67977, NM(103), SITE(97049)); add(t157896, Value((9.0 * num(dt_67933)))); }))); set(q2_67977, NM(103), Value(t157897), SITE(97050)); t157897; });
(void)({ const Value t157899 = q2_67977; Value t157898 = get(t157899, NM(3010), SITE(97051)); if (t157898.none()) { t157898 = get(q2_67977, NM(296), SITE(97053)); set(t157899, NM(3010), t157898, SITE(97052)); } t157898; });
(void)({ const double t157901 = ({ Value t157900 = get(q2_67977, NM(296), SITE(97054)); Jmax(num(t157900), num(get(p_67976, NM(296), SITE(97055)))); }); set(q2_67977, NM(296), Value(t157901), SITE(97056)); t157901; });
(void)({ const double t157903 = Jmax(num(({ const Value t157902 = get(q2_67977, NM(3019), SITE(97057)); truthy(t157902) ? t157902 : Value(0.0); })), 1.0); set(q2_67977, NM(3019), Value(t157903), SITE(97058)); t157903; });
}
}
}
} }
}
}
return undefined;
}
// secs 53832
Value w10614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68100 = c[0]; Value miss_68101 = c[1]; 
return Value((less(get(o_68100, NM(296), SITE(97475)), Value(4.0), 0) ? ({ double t158295 = ({ Value t158294 = ({ const Value t158292 = self; ({ const Value t158293[] = {o_68100, miss_68101}; invoke(t158292, NM(617), SITE(97468), t158293, uint32_t(2)); }); }); (num(t158294) / Jmax(1.0, num(get(o_68100, NM(296), SITE(97469))))); }); Jmax(t158295, (2.0 * std::sqrt((num(miss_68101) / 0.5)))); }) : ({ double t158300 = ((num(({ const Value t158296 = get(get(get(self, NM(790), SITE(97470)), NM(1512), SITE(97471)), NM(846), SITE(97472)); ({ const Value t158297[] = {o_68100, Value((num(miss_68101) * G.LANE4_1723))}; invoke(t158296, NM(166), SITE(97473), t158297, uint32_t(2)); }); })) * 1.4) + 0.2); (t158300 + (less(miss_68101, Value(0.03), 1) ? ({ Value t158299 = ({ const Value t158298[] = {o_68100}; call(G.tailWay_1691, undefined, t158298, uint32_t(1)); }); (num(t158299) / num(get(o_68100, NM(296), SITE(97474)))); }) : 0.0)); })));
}
// ask 54688
Value w10690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68479 = c[0]; 
if (truthy(({ const Value t159518 = get(self, NM(3080), SITE(98810)); truthy(t159518) ? t159518 : Value(less(get(self, NM(224), SITE(98811)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_68480 = ({ const Value t159519 = self; ({ const Value t159520[] = {side8_68479}; invoke(t159519, NM(2385), SITE(98812), t159520, uint32_t(1)); }); });
Value a2_68481 = ({ const Value t159521 = self; invoke(t159521, NM(3082), SITE(98813), nullptr, uint32_t(0)); });
(void)({ const Value t159522 = made(SHAPE(1665), {Value(0.0), a2_68481, get(self, NM(143), SITE(98814))}); set(self, NM(1634), t159522, SITE(98815)); t159522; });
return ok2_68480;
}
// decks 55977
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68830 = c[0]; 
Value d_68831 = ({ const Value t160820 = G.DECKS_1806; ({ const Value t160821[] = {L5_68830}; invoke(t160820, NM(75), SITE(100519), t160821, uint32_t(1)); }); });
if (({ Value t160822 = d_68831; equal(t160822, ({ 0.0; undefined; })); })) {
(void)({ const Value t160823 = G.DECKS_1806; ({ const Value t160824[] = {L5_68830, (d_68831 = ({ const Value t160828 = ({ const Value t160825 = global(NM(50), SITE(100520)); ({ const Value t160826[] = {({ const Value t160827 = get(L5_68830, NM(675), SITE(100521)); truthy(t160827) ? t160827 : Value(object()); })}; invoke(t160825, NM(1411), SITE(100522), t160826, uint32_t(1)); }); }); ({ const Value t160829[] = {Value(function(w10733, "", 1, {}, 2))}; invoke(t160828, NM(73), SITE(100523), t160829, uint32_t(1)); }); }))}; invoke(t160823, NM(76), SITE(100524), t160824, uint32_t(2)); }); });
}
return d_68831;
}
// lost 56040
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_68852 = c[0]; 
return ({ const Value t160864[] = {Value(((0.72 - num(paint4_68852)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t160864, uint32_t(3)); });
}
// brow 56636
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value t_69471 = c[0]; 
Value u_69472 = ({ const Value t161983[] = {t_69471, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1853, undefined, t161983, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t161984[] = {G.D4_1855, listed({Value(0.12), Value(0.24)}), u_69472}; call(G.mid2_1854, undefined, t161984, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// verge_ 61035
Value w11097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70064 = c[0]; Value side8_70065 = c[1]; 
Value v_70066 = ({ const Value t163053 = self; ({ const Value t163054[] = {s2_70064, side8_70065}; invoke(t163053, NM(3114), SITE(101526), t163054, uint32_t(2)); }); });
if (truthy(({ const Value t163055 = get(get(self, NM(4), SITE(101527)), NM(482), SITE(101528)); truthy(t163055) ? t163055 : Value(less(v_70066, Value(0.2), 2)); }))) {
return v_70066;
}
Value r4_70067 = ({ const Value t163056 = self; ({ const Value t163057[] = {Value((num(s2_70064) - 5.0)), add(s2_70064, Value(5.0)), side8_70065}; invoke(t163056, NM(2435), SITE(101529), t163057, uint32_t(3)); }); });
return (equal(r4_70067, null) ? v_70066 : Value(Jmax(0.2, Jmin(num(v_70066), (num(r4_70067) - 0.2)))));
}
// rows3 61920
Value w11178(const Call& c) { (void)c;     Value x02_70308 = c[0]; Value x12_70309 = c[1]; Value l_70310 = c[2]; 
return ({ const Value t163822 = l_70310; ({ const Value t163823[] = {Value(function(w11179, "", 1, {x02_70308, x12_70309}, 2))}; invoke(t163822, NM(16), SITE(102167), t163823, uint32_t(1)); }); });
}
// reedy 62401
Value w11217(const Call& c) { (void)c;     Value S44_70578 = c[0]; 
return Value(less(element(get(S44_70578, NM(13), SITE(102530)), 2.0), Value(120.0), 0));
}
// function 62924
Value w11258(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70724 = c.fn->held_()[0]; const Value len3_70708 = c.fn->held_()[1]; const Value lane3_70707 = c.fn->held_()[2]; const bool rest5_70713 = truthy(c.fn->held_()[3]);  const Value t165152 = listOf(c[0]); Value s2_70725 = element(t165152, 0.0); Value n3_70726 = element(t165152, 1.0); Value t165153 = element(t165152, 2.0); if (t165153.undef()) t165153 = Value(0.0); Value in__70727 = t165153; 
return Value((less(s2_70725, x_70724, 1) ? ({ double t165157 = (num(s2_70725) - num(x_70724)); (t165157 >= (({ double t165156 = (num(add(n3_70726, len3_70708)) / 2.0); (t165156 + ({ double t165155 = G.KEEP6_2002; Jmax(Jmax(t165155, num(add(({ const Value t165154[] = {len3_70708}; call(G.need_2027, undefined, t165154, uint32_t(1)); }), Value(0.15)))), num(in__70727)); })); }) - 0.01)); }) : (({ double t165162 = (num(x_70724) - num(s2_70725)); (t165162 >= ({ double t165161 = (num(add(n3_70726, len3_70708)) / 2.0); (t165161 + ({ Value t165160 = ({ const Value t165158[] = {len3_70708}; call(G.into_2025, undefined, t165158, uint32_t(1)); }); Jmax(num(t165160), num(add(({ const Value t165159[] = {n3_70726}; call(G.need_2027, undefined, t165159, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_70707, TX(1561)) || rest5_70713) || less(len3_70708, Value(5.6), 0)))));
}
// function 63572
static Sleeper g11299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_70904 = c.fn->held_()[0]; const Value o_70906 = c.fn->held_()[1]; const Value list5_70905 = c.fn->held_()[2]; Value S44_70907 = c[0]; 
Value a2_70908 = ({ const Value t165755 = S44_70907; ({ const Value t165756[] = {(equal(Value(kindOf(who3_70904)), TX(543)) ? ({ const Value t165757[] = {S44_70907}; call(who3_70904, undefined, t165757, uint32_t(1)); }) : (truthy(({ const Value t165760 = global(NM(122), SITE(103576)); ({ const Value t165761[] = {who3_70904}; invoke(t165760, NM(785), SITE(103577), t165761, uint32_t(1)); }); })) ? ({ const Value t165758 = S44_70907; ({ const Value t165759[] = {who3_70904}; invoke(t165758, NM(1128), SITE(103575), t165759, uint32_t(1)); }); }) : who3_70904)), get(o_70906, NM(123), SITE(103578))}; invoke(t165755, NM(1129), SITE(103579), t165756, uint32_t(2)); }); });
if (truthy(get(o_70906, NM(84), SITE(103580)))) {
(void)({ const Value t165764 = (equal(Value(kindOf(get(o_70906, NM(84), SITE(103583)))), TX(543)) ? ({ const Value t165762 = o_70906; ({ const Value t165763[] = {S44_70907}; invoke(t165762, NM(84), SITE(103581), t165763, uint32_t(1)); }); }) : get(o_70906, NM(84), SITE(103582))); set(a2_70908, NM(84), t165764, SITE(103584)); t165764; });
}
Value t_70909 = ({ const Value t165772 = get(o_70906, NM(411), SITE(103585)); !truthy(t165772) ? t165772 : ({ const Value t165765 = S44_70907; ({ const Value t165766[] = {element(get(o_70906, NM(411), SITE(103586)), 0.0), ({ Value t165768 = get(S44_70907, NM(7), SITE(103587)); add(t165768, ({ const Value t165767 = element(get(o_70906, NM(411), SITE(103588)), 1.0); !t165767.none() ? t165767 : Value(0.8); })); }), ({ Value t165770 = get(S44_70907, NM(493), SITE(103589)); add(t165770, ({ const Value t165769 = element(get(o_70906, NM(411), SITE(103590)), 2.0); !t165769.none() ? t165769 : Value((-0.05)); })); }), ({ const Value t165771 = element(get(o_70906, NM(411), SITE(103591)), 3.0); truthy(t165771) ? t165771 : Value(object()); })}; invoke(t165765, NM(411), SITE(103592), t165766, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t165773 = a2_70908; ({ const Value t165774[] = {get(S44_70907, NM(7), SITE(103593)), get(S44_70907, NM(493), SITE(103594)), get(o_70906, NM(1127), SITE(103595))}; invoke(t165773, NM(1127), SITE(103596), t165774, uint32_t(3)); }); })});
for (Walk t165775(list5_70905); t165775.next();) { const Value t165776 = listOf(t165775.now()); Value pose4_70910 = element(t165776, 0.0); Value p_70911 = element(t165776, 1.0); Value q2_70912 = element(t165776, 2.0); Value t165777 = element(t165776, 3.0); if (t165777.undef()) t165777 = Value(object()); Value m3_70913 = t165777;
{
if (truthy(({ const Value t165780 = get(m3_70913, NM(1125), SITE(103597)); !truthy(t165780) ? t165780 : Value(!truthy(({ const Value t165778 = S44_70907; ({ const Value t165779[] = {get(m3_70913, NM(1125), SITE(103598))}; invoke(t165778, NM(124), SITE(103599), t165779, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t165781 = m3_70913; needObject(t165781); Value snd_70914 = get(t165781, NM(1113), SITE(103600)); Value t165782 = get(t165781, NM(1114), SITE(103601)); if (t165782.undef()) t165782 = Value((-20.0)); Value dB_70915 = t165782; Value chance_70916 = get(t165781, NM(1125), SITE(103602)); Value rest5_70917 = restOf(t165781, {NM(1113), NM(1114), NM(1125)});
if (truthy(snd_70914)) {
(void)({ const Value t165783 = S44_70907; ({ const Value t165784[] = {snd_70914, dB_70915, a2_70908, Value(0.3)}; invoke(t165783, NM(1113), SITE(103603), t165784, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t165785 = a2_70908; ({ const Value t165786[] = {pose4_70910, ({ const Value t165787 = S44_70907; ({ const Value t165788[] = {p_70911, q2_70912}; invoke(t165787, NM(126), SITE(103604), t165788, uint32_t(2)); }); }), ({ Obj* t165789 = object(2); copyInto(t165789, ((isIn(TX(11908), rest5_70917) || !truthy(get(o_70906, NM(84), SITE(103606)))) ? Value(object()) : made(SHAPE(181), {get(a2_70908, NM(84), SITE(103605))}))); copyInto(t165789, rest5_70917); Value{t165789}; })}; invoke(t165785, NM(1131), SITE(103607), t165786, uint32_t(3)); }); })});
}
}
if (truthy(t_70909)) {
(void)({ const bool t165790 = true; set(t_70909, NM(1135), Value(t165790), SITE(103608)); t165790; });
}
if (truthy(get(o_70906, NM(1122), SITE(103609)))) {
(void)({ const Value t165791 = ({ 0.0; undefined; }); set(a2_70908, NM(84), t165791, SITE(103610)); t165791; });
}
(void)(co_await Each{({ const Value t165792 = a2_70908; ({ const Value t165793[] = {({ const Value t165794 = get(o_70906, NM(428), SITE(103611)); truthy(t165794) ? t165794 : Value(0.0); }), get(o_70906, NM(1127), SITE(103612))}; invoke(t165792, NM(143), SITE(103613), t165793, uint32_t(2)); }); })});
co_return undefined;
}
Value w11299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// truck 66328
Value w11351(const Call& c) { (void)c;     Value S44_71052 = c[0]; 
return ({ const Value t166477 = get(get(get(S44_71052, NM(1083), SITE(104102)), NM(1516), SITE(104103)), NM(117), SITE(104104)); ({ const Value t166478[] = {Value(function(w11352, "", 1, {S44_71052}, 2))}; invoke(t166477, NM(208), SITE(104105), t166478, uint32_t(1)); }); });
}
// say 69625
Value w11482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71464 = c[0]; Value t168860 = c[1]; if (t168860.undef()) t168860 = Value((-14.0)); Value dB_71465 = t168860; 
(void)({ const Value t168861 = get(self, NM(846), SITE(105870)); ({ const Value t168862[] = {k_71464, dB_71465, self}; invoke(t168861, NM(1113), SITE(105871), t168862, uint32_t(3)); }); });
return self;
}
// water 70934
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72420 = c[0]; Value a2_72421 = c[1]; Value x_72422 = c[2]; Value y_72423 = c[3]; Value m3_72424 = c[4]; 
Value P15_72425 = ({ const Value t170993[] = {K2_72420, a2_72421, x_72422, y_72423, m3_72424}; call(G.pen2_2212, undefined, t170993, uint32_t(5)); }); Value u_72426 = ({ const Value t170994[] = {Value((num(get(a2_72421, NM(174), SITE(107542))) / 0.5))}; call(G.clamp7_2194, undefined, t170994, uint32_t(1)); });
(void)({ const Value t170995 = get(K2_72420, NM(186), SITE(107543)); invoke(t170995, NM(35), SITE(107544), nullptr, uint32_t(0)); });
(void)({ const Value t170996 = get(K2_72420, NM(186), SITE(107545)); const Value t170998 = get(t170996, NM(30), SITE(107546)); const double t170999 = (num(t170998) * (1.0 - num(({ const Value t171000[] = {Value(((num(get(a2_72421, NM(174), SITE(107547))) - 0.4) / 0.4))}; call(G.clamp7_2194, undefined, t171000, uint32_t(1)); })))); set(t170996, NM(30), Value(t170999), SITE(107548)); t170999; });
{ double i_72427 = 0.0;
for (; (i_72427 < 12.0); (i_72427 = (i_72427 + 1.0))) {
(void)({ const Value t171002 = P15_72425; ({ const Value t171003[] = {Value((0.1 + (num(u_72426) * (1.4 + (Jmod(i_72427, 4.0) * 0.2))))), Value(({ double t171005 = ({ double t171004 = (1.0 + (0.5 * num(u_72426))); (t171004 - ((1.6 * num(u_72426)) * num(u_72426))); }); (t171005 + (Jmod(i_72427, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171006 = K2_72420; ({ const Value t171007[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171006, NM(555), SITE(107549), t171007, uint32_t(2)); }); }), Value(false)}; invoke(t171002, NM(349), SITE(107550), t171003, uint32_t(5)); }); });
} }
(void)({ const Value t171008 = get(K2_72420, NM(186), SITE(107551)); invoke(t171008, NM(40), SITE(107552), nullptr, uint32_t(0)); });
return undefined;
}
// flag 70966
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72467 = c[0]; Value a2_72468 = c[1]; Value x_72469 = c[2]; Value y_72470 = c[3]; Value m3_72471 = c[4]; Value t_72472 = c[5]; 
Value P15_72473 = ({ const Value t171055[] = {K2_72467, a2_72468, x_72469, y_72470, m3_72471}; call(G.pen2_2212, undefined, t171055, uint32_t(5)); });
(void)({ const Value t171056 = P15_72473; ({ const Value t171057[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171058[] = {TX(2160)}; call(t_72472, undefined, t171058, uint32_t(1)); })}; invoke(t171056, NM(49), SITE(107571), t171057, uint32_t(2)); }); });
(void)({ const Value t171059 = P15_72473; ({ const Value t171060[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72467, NM(502), SITE(107572))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72467, NM(502), SITE(107573))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171061[] = {({ const Value t171062 = get(a2_72468, NM(512), SITE(107574)); truthy(t171062) ? t171062 : TX(1284); })}; call(t_72472, undefined, t171061, uint32_t(1)); }), Value(false)}; invoke(t171059, NM(581), SITE(107575), t171060, uint32_t(3)); }); });
return undefined;
}
// ready3 71753
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72626 = c[0]; 
if (truthy(get(q2_72626, NM(1328), SITE(108074)))) {
return q2_72626;
}
if (equal(Value(kindOf(get(q2_72626, NM(1012), SITE(108075)))), TX(523))) {
(void)({ const Value t171732 = ({ const Value t171730 = ({ const Value t171728 = ({ const Value t171726 = get(q2_72626, NM(1012), SITE(108076)); ({ const Value t171727[] = {regex(TX(8171), "g")}; invoke(t171726, NM(309), SITE(108077), t171727, uint32_t(1)); }); }); ({ const Value t171729[] = {Value(0.0), Value(2.0)}; invoke(t171728, NM(74), SITE(108078), t171729, uint32_t(2)); }); }); ({ const Value t171731[] = {global(NM(305), SITE(108079))}; invoke(t171730, NM(16), SITE(108080), t171731, uint32_t(1)); }); }); set(q2_72626, NM(1207), t171732, SITE(108081)); t171732; });
}
for (Walk t171733(listed({TX(74), TX(975), TX(12009), TX(12010), TX(774), TX(11860), TX(12011), TX(12012), TX(12013), TX(1961), TX(12014), TX(12015)})); t171733.next();) { Value k_72627 = t171733.now();
if (equal(Value(kindOf(element(q2_72626, k_72627))), TX(523))) {
(void)({ const Value t171735 = ({ const Value t171734[] = {element(q2_72626, k_72627)}; call(G.P9_2224, undefined, t171734, uint32_t(1)); }); put(q2_72626, k_72627, t171735); t171735; });
}
}
if (truthy(get(q2_72626, NM(1005), SITE(108082)))) {
(void)({ const Value t171737 = listed({({ const Value t171736[] = {element(get(q2_72626, NM(1005), SITE(108083)), 0.0)}; call(G.P9_2224, undefined, t171736, uint32_t(1)); }), element(get(q2_72626, NM(1005), SITE(108084)), 1.0)}); set(q2_72626, NM(1005), t171737, SITE(108085)); t171737; });
}
if (truthy(get(q2_72626, NM(1215), SITE(108086)))) {
(void)({ const Value t171740 = ({ const Value t171738 = get(q2_72626, NM(1215), SITE(108087)); ({ const Value t171739[] = {Value(function(w11729, "", 1, {}, 2))}; invoke(t171738, NM(16), SITE(108088), t171739, uint32_t(1)); }); }); set(q2_72626, NM(1215), t171740, SITE(108089)); t171740; });
}
(void)({ const bool t171741 = true; set(q2_72626, NM(1328), Value(t171741), SITE(108090)); t171741; });
return q2_72626;
}
// begin 72189
Value w11741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72670 = c[0]; 
Value w_72671 = get(self, NM(4), SITE(108159)); Value e_72673 = made(SHAPE(1816), {get(self, NM(65), SITE(108160)), ({ const Value t171803 = get(self, NM(501), SITE(108161)); truthy(t171803) ? t171803 : made(SHAPE(1817), {Value(0.0)}); }), get(self, NM(614), SITE(108162))}); Value l_72674 = ({ const Value t171805 = ({ Value t171804 = get(get(w_72671, NM(104), SITE(108163)), NM(2984), SITE(108164)); element(t171804, get(p_72670, NM(650), SITE(108165))); }); ({ const Value t171806[] = {Value(function(w11743, "", 1, {e_72673}, 2))}; invoke(t171805, NM(70), SITE(108166), t171806, uint32_t(1)); }); }); Value sum5_72675 = ({ const Value t171807 = l_72674; ({ const Value t171808[] = {Value(function(w11744, "", 2, {}, 2)), Value(0.0)}; invoke(t171807, NM(132), SITE(108167), t171808, uint32_t(2)); }); });
if (!truthy(sum5_72675)) {
return null;
}
double r4_72676 = (num(f11742(0.0, MISSING, w_72671, p_72670)) * num(sum5_72675)); Value k_72677 = element(({ const Value t171809 = l_72674; ({ const Value t171810[] = {Value((-1.0))}; invoke(t171809, NM(81), SITE(108168), t171810, uint32_t(1)); }); }), 0.0);
for (Walk t171811(l_72674); t171811.next();) { Value q2_72688 = t171811.now();
if (((r4_72676 = ({ double t171812 = r4_72676; (t171812 - num(element(q2_72688, 1.0))); })) < 0.0)) {
{
(void)(k_72677 = element(q2_72688, 0.0));
break;
}
}
}
Value K2_72678 = ({ const Value t171814 = ({ Value t171813 = G.KIND9_2243; element(t171813, k_72677); }); truthy(t171814) ? t171814 : get(G.KIND9_2243, NM(3151), SITE(108169)); }); double n3_72679 = double(i32(num(({ Value t171817 = element(get(K2_72678, NM(126), SITE(108170)), 0.0); add(t171817, Value(({ Value t171816 = f11742(1.0, MISSING, w_72671, p_72670); (num(t171816) * (({ Value t171815 = element(get(K2_72678, NM(126), SITE(108171)), 1.0); (num(t171815) - num(element(get(K2_72678, NM(126), SITE(108172)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_72680 = (less(f11742(2.0, MISSING, w_72671, p_72670), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_72681 = ({ Obj* t171818 = object(9); copyInto(t171818, p_72670); t171818->put(NM(152), k_72677); t171818->put(NM(1195), K2_72678); t171818->put(NM(126), Value(n3_72679)); t171818->put(NM(123), Value(from4_72680)); t171818->put(NM(174), Value(0.0)); t171818->put(NM(2211), Value(0.0)); t171818->put(NM(2210), Value(false)); t171818->put(NM(117), Value(array())); Value{t171818}; }); double wide4_72682 = Jmin(20.0, (n3_72679 * num(get(K2_72678, NM(359), SITE(108173)))));
(void)({ const double t171819 = ((wide4_72682 / 2.0) + 2.0); set(g_72681, NM(295), Value(t171819), SITE(108174)); t171819; });
{ double j_72689 = 0.0;
for (; (j_72689 < n3_72679); (j_72689 = (j_72689 + 1.0))) {
{
Value small11_72690 = ({ const Value t171822 = ({ const Value t171821 = get(K2_72678, NM(1050), SITE(108175)); !truthy(t171821) ? t171821 : Value((n3_72679 > 2.0)); }); !truthy(t171822) ? t171822 : Value(((j_72689 == 1.0) || (j_72689 == 4.0))); }); double z0_72691 = ((from4_72680 > 0.0) ? (39.5 + (5.0 * num(f11742(3.0, j_72689, w_72671, p_72670)))) : (26.0 - (1.6 * num(f11742(3.0, j_72689, w_72671, p_72670))))); double post2_72692 = ((Jmod(j_72689, 5.0) == 4.0) ? z0_72691 : (28.6 + (6.6 * Jmod(num(({ double t171823 = (j_72689 * 0.618); add(Value(t171823), f11742(4.0, MISSING, w_72671, p_72670)); })), 1.0)))); double out10_72693 = (41.5 + (6.0 * num(f11742(5.0, j_72689, w_72671, p_72670)))); Value base11_72694 = (truthy(small11_72690) ? get(K2_72678, NM(1050), SITE(108176)) : k_72677);
(void)({ const Value t171824 = get(g_72681, NM(117), SITE(108177)); ({ const Value t171825[] = {made(SHAPE(1818), {Value(j_72689), base11_72694, ({ Value t171828 = ({ Value t171826 = get(p_72670, NM(103), SITE(108178)); add(t171826, Value(((((j_72689 + 0.5) / n3_72679) - 0.5) * wide4_72682))); }); add(t171828, Value((({ double t171827 = (num(f11742(6.0, j_72689, w_72671, p_72670)) - 0.5); (t171827 * num(get(K2_72678, NM(359), SITE(108179)))); }) * 0.6))); }), Value(z0_72691), Value(post2_72692), Value(out10_72693), Value((less(f11742(7.0, j_72689, w_72671, p_72670), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11742(8.0, j_72689, w_72671, p_72670)))), Value((1.0 + (5.5 * num(f11742(9.0, j_72689, w_72671, p_72670))))), Value(({ double t171830 = ({ double t171829 = (3.0 + ((11.0 * j_72689) / n3_72679)); (t171829 + (2.0 * num(f11742(10.0, j_72689, w_72671, p_72670)))); }); (t171830 * num(get(K2_72678, NM(989), SITE(108180)))); })), f11742(11.0, j_72689, w_72671, p_72670), Value((0.92 + (0.14 * num(f11742(12.0, j_72689, w_72671, p_72670))))), f11742(13.0, MISSING, w_72671, p_72670), Value(0.0), TX(11840), Value(0.0)})}; invoke(t171824, NM(2), SITE(108181), t171825, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_72678, NM(400), SITE(108182)))) {
(void)({ const Value t171832 = made(SHAPE(1819), {Value((({ Value t171831 = get(p_72670, NM(103), SITE(108183)); (num(t171831) - num(get(g_72681, NM(295), SITE(108184)))); }) - 0.5)), Value(((from4_72680 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_72670, NM(126), SITE(108185))}); set(g_72681, NM(1778), t171832, SITE(108186)); t171832; });
}
return g_72681;
}
// step 72207
Value w11745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t171838 = c[0]; needObject(t171838); Value s2_72695 = get(t171838, NM(103), SITE(108189)); Value v_72696 = get(t171838, NM(296), SITE(108190)); Value time_72697 = get(t171838, NM(502), SITE(108191)); Value t171839 = get(t171838, NM(85), SITE(108192)); if (t171839.undef()) t171839 = Value(4.6); Value len3_72698 = t171839; Value t171840 = get(t171838, NM(65), SITE(108193)); if (t171840.undef()) t171840 = Value(0.0); Value dark5_72699 = t171840; Value here3_72700 = get(t171838, NM(501), SITE(108194)); Value doy_72701 = get(t171838, NM(614), SITE(108195)); Value t171841 = get(t171838, NM(1508), SITE(108196)); if (t171841.undef()) t171841 = Value(array()); Value cars6_72702 = t171841; Value t171842 = get(t171838, NM(1447), SITE(108197)); if (t171842.undef()) t171842 = Value((-99.0)); Value alarm_72703 = t171842; Value t171843 = get(t171838, NM(159), SITE(108198)); if (t171843.undef()) t171843 = Value(false); Value over25_72704 = t171843; 
(void)({ const Value t171844 = over25_72704; set(self, NM(159), t171844, SITE(108199)); t171844; });
Value dt_72705 = (looseEqual(get(self, NM(174), SITE(108201)), null) ? Value(0.0) : ({ const Value t171845[] = {Value((num(time_72697) - num(get(self, NM(174), SITE(108200))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t171845, uint32_t(3)); })); bool jump_72706 = (looseEqual(get(self, NM(174), SITE(108202)), null) || (std::fabs((num(s2_72695) - num(get(self, NM(103), SITE(108203))))) > 400.0));
(void)({ const Value t171846 = time_72697; set(self, NM(174), t171846, SITE(108204)); t171846; });
(void)({ const Value t171847 = s2_72695; set(self, NM(103), t171847, SITE(108205)); t171847; });
(void)({ const Value t171848 = v_72696; set(self, NM(296), t171848, SITE(108206)); t171848; });
(void)({ const Value t171849 = dark5_72699; set(self, NM(65), t171849, SITE(108207)); t171849; });
(void)({ const Value t171850 = here3_72700; set(self, NM(501), t171850, SITE(108208)); t171850; });
(void)({ const Value t171851 = doy_72701; set(self, NM(614), t171851, SITE(108209)); t171851; });
if (!truthy(get(get(get(self, NM(4), SITE(108210)), NM(104), SITE(108211)), NM(2984), SITE(108212)))) {
return undefined;
}
Value R6_72707 = get(self, NM(214), SITE(108213)); double a2_72708 = std::floor(({ double t171852 = (num(s2_72695) - 900.0); (t171852 / G.CELL8_2237); })); double b_72709 = std::floor(({ Value t171853 = add(s2_72695, R6_72707); (num(t171853) / G.CELL8_2237); }));
{ double n3_72710 = a2_72708;
for (; (n3_72710 <= b_72709); (n3_72710 = (n3_72710 + 1.0))) {
{
Value p_72711 = ({ const Value t171855 = self; ({ const Value t171856[] = {Value(n3_72710)}; invoke(t171855, NM(1044), SITE(108214), t171856, uint32_t(1)); }); });
if (truthy(({ const Value t171862 = ({ const bool t171859 = !truthy(p_72711); t171859 ? Value(t171859) : ({ const Value t171857 = get(self, NM(1015), SITE(108215)); ({ const Value t171858[] = {Value(n3_72710)}; invoke(t171857, NM(84), SITE(108216), t171858, uint32_t(1)); }); }); }); truthy(t171862) ? t171862 : ({ const Value t171860 = get(self, NM(1072), SITE(108217)); ({ const Value t171861[] = {Value(n3_72710)}; invoke(t171860, NM(84), SITE(108218), t171861, uint32_t(1)); }); }); }))) {
continue;
}
double d_72712 = (num(get(p_72711, NM(103), SITE(108219))) - num(s2_72695));
if ((less(Value(d_72712), R6_72707, 1) || ((d_72712 < (-60.0)) && !jump_72706))) {
continue;
}
if ((d_72712 < Jmin(400.0, (num(R6_72707) * 0.6)))) {
{
(void)({ const Value t171863 = get(self, NM(1072), SITE(108220)); ({ const Value t171864[] = {Value(n3_72710), Value(1.0)}; invoke(t171863, NM(76), SITE(108221), t171864, uint32_t(2)); }); });
continue;
}
}
Value g_72713 = ({ const Value t171865 = self; ({ const Value t171866[] = {p_72711}; invoke(t171865, NM(1285), SITE(108222), t171866, uint32_t(1)); }); });
if (truthy(g_72713)) {
(void)({ const Value t171867 = get(self, NM(1015), SITE(108223)); ({ const Value t171868[] = {Value(n3_72710), g_72713}; invoke(t171867, NM(76), SITE(108224), t171868, uint32_t(2)); }); });
} else {
(void)({ const Value t171869 = get(self, NM(1072), SITE(108225)); ({ const Value t171870[] = {Value(n3_72710), Value(1.0)}; invoke(t171869, NM(76), SITE(108226), t171870, uint32_t(2)); }); });
}
}
} }
for (Walk t171871(({ const Value t171872 = get(self, NM(1072), SITE(108227)); invoke(t171872, NM(112), SITE(108228), nullptr, uint32_t(0)); })); t171871.next();) { Value n3_72714 = t171871.now();
if (({ double t171874 = std::fabs((({ Value t171873 = add(n3_72714, Value(0.5)); (num(t171873) * G.CELL8_2237); }) - num(s2_72695))); (t171874 > (G.CELL8_2237 * 1.5)); })) {
(void)({ const Value t171875 = get(self, NM(1072), SITE(108229)); ({ const Value t171876[] = {n3_72714}; invoke(t171875, NM(115), SITE(108230), t171876, uint32_t(1)); }); });
}
}
for (Walk t171877(get(self, NM(1015), SITE(108231))); t171877.next();) { const Value t171878 = listOf(t171877.now()); Value n3_72715 = element(t171878, 0.0); Value g_72716 = element(t171878, 1.0);
{
if (({ double t171879 = std::fabs((num(get(g_72716, NM(103), SITE(108232))) - num(s2_72695))); less(Value(t171879), add(R6_72707, Value(900.0)), 1); })) {
{
(void)({ const Value t171880 = get(self, NM(1015), SITE(108233)); ({ const Value t171881[] = {n3_72715}; invoke(t171880, NM(115), SITE(108234), t171881, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171882 = self; ({ const Value t171883[] = {g_72716, dt_72705, s2_72695, v_72696, len3_72698, cars6_72702, Value(((num(time_72697) - num(alarm_72703)) < 4.0))}; invoke(t171882, NM(1570), SITE(108235), t171883, uint32_t(7)); }); });
}
}
return undefined;
}
// radio 72614
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2446;
}
// fog 73201
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73251 = c[0]; Value seed2_73252 = c[1]; Value ph_73253 = c[2]; 
Value s2_73254 = ({ const Value t172721[] = {seed2_73252, Value(5.0)}; call(G.hash_268, undefined, t172721, uint32_t(2)); }); Value s22_73255 = ({ const Value t172722[] = {seed2_73252, Value(6.0)}; call(G.hash_268, undefined, t172722, uint32_t(2)); });
return Value(function(w11881, "", 2, {s2_73254, ph_73253, s22_73255, W9_73251}, 2));
}
// function 73889
Value w11919(const Call& c) { (void)c;     Value a2_73492 = c[0]; Value q2_73493 = c[1]; 
return Value(double(i32(num(({ double t173028 = (num(a2_73492) * 31.0); add(Value(t173028), ({ const Value t173026 = q2_73493; ({ const Value t173027[] = {Value(0.0)}; invoke(t173026, NM(513), SITE(108575), t173027, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// work 74192
Value w11940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73490 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2332, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_73601 = get(_Heaven_73490->v, NM(1155), SITE(108995));
double left_73602 = (truthy(rush2_73601) ? 300000.0 : (({ Value t173406 = get(self, NM(126), SITE(108997)); less(t173406, ({ const Value t173405 = get(self, NM(1314), SITE(108998)); truthy(t173405) ? t173405 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2325) : (({ Value t173404 = get(self, NM(126), SITE(108996)); less(t173404, Value(G.WARM10_2326), 0); }) ? G.START2_2325 : G.STEADY_2324))); double guard2_73603 = 0.0;
while ((less(get(self, NM(3158), SITE(108999)), Value(0.0), 1) && (left_73602 > 0.0))) {
{
(void)call(G.tileRow_2262, undefined, nullptr, uint32_t(0));
({ const Value t173407 = self; const Value t173409 = get(t173407, NM(3158), SITE(109000)); const double t173410 = (num(t173409) - 1.0); set(t173407, NM(3158), Value(t173410), SITE(109001)); t173410; });
(void)(left_73602 = (left_73602 - 420.0));
}
}
if (truthy(get(self, NM(3158), SITE(109002)))) {
{
(void)({ const bool t173411 = true; set(self, NM(1132), Value(t173411), SITE(109003)); t173411; });
return undefined;
}
}
if ((!truthy(get(self, NM(2132), SITE(109004))) && !truthy(get(self, NM(3157), SITE(109005))))) {
{
for (Walk t173412(({ const Value t173413 = get(self, NM(663), SITE(109006)); invoke(t173413, NM(1411), SITE(109007), nullptr, uint32_t(0)); })); t173412.next();) { Value q2_73604 = t173412.now();
if (truthy(({ const Value t173423 = ({ const Value t173421 = ({ const Value t173419 = ({ const Value t173415 = ({ const Value t173414 = get(q2_73604, NM(60), SITE(109008)); !truthy(t173414) ? t173414 : Value(!truthy(get(q2_73604, NM(129), SITE(109009)))); }); !truthy(t173415) ? t173415 : get(q2_73604, NM(907), SITE(109010)); }); !truthy(t173419) ? t173419 : Value(({ Value t173418 = ({ const Value t173416 = self; ({ const Value t173417[] = {q2_73604}; invoke(t173416, NM(3168), SITE(109011), t173417, uint32_t(1)); }); }); !equal(t173418, get(q2_73604, NM(655), SITE(109012))); })); }); !truthy(t173421) ? t173421 : Value(({ Value t173420 = get(q2_73604, NM(3165), SITE(109013)); less(t173420, Value((num(get(self, NM(126), SITE(109014))) - 1.0)), 3); })); }); !truthy(t173423) ? t173423 : Value(({ Value t173422 = get(self, NM(1567), SITE(109015)); less(t173422, Value((G.MOST7_2327 * 1.1)), 0); })); }))) {
{
(void)({ const Value t173424 = self; ({ const Value t173425[] = {q2_73604}; invoke(t173424, NM(113), SITE(109016), t173425, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2132), SITE(109017))) && !truthy(get(self, NM(3157), SITE(109018))))) {
{
for (Walk t173426(({ const Value t173427 = get(self, NM(663), SITE(109019)); invoke(t173427, NM(1411), SITE(109020), nullptr, uint32_t(0)); })); t173426.next();) { Value q2_73605 = t173426.now();
if (truthy(({ const Value t173435 = ({ const Value t173433 = ({ const Value t173431 = ({ const Value t173429 = ({ const Value t173428 = get(q2_73605, NM(60), SITE(109021)); !truthy(t173428) ? t173428 : Value(!truthy(get(q2_73605, NM(129), SITE(109022)))); }); !truthy(t173429) ? t173429 : get(q2_73605, NM(907), SITE(109023)); }); !truthy(t173431) ? t173431 : Value(({ Value t173430 = get(q2_73605, NM(3165), SITE(109024)); less(t173430, Value((num(get(self, NM(126), SITE(109025))) - 1.0)), 3); })); }); !truthy(t173433) ? t173433 : Value((({ Value t173432 = get(self, NM(502), SITE(109026)); (num(t173432) - num(get(q2_73605, NM(1316), SITE(109027)))); }) > 1.5)); }); !truthy(t173435) ? t173435 : Value(({ Value t173434 = get(self, NM(1567), SITE(109028)); less(t173434, Value((G.MOST7_2327 * 0.8)), 0); })); }))) {
{
(void)({ const Value t173436 = self; ({ const Value t173437[] = {q2_73605}; invoke(t173436, NM(113), SITE(109029), t173437, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t173438 = !truthy(get(self, NM(2132), SITE(109030))); !t173438 ? Value(t173438) : get(self, NM(3157), SITE(109031)); }))) {
{
Value q2_73606 = get(self, NM(3157), SITE(109032));
(void)({ const Value t173442 = made(SHAPE(1845), {q2_73606, ({ const Value t173439[] = {get(q2_73606, NM(83), SITE(109033)), get(q2_73606, NM(863), SITE(109034)), get(q2_73606, NM(1252), SITE(109035)), get(q2_73606, NM(492), SITE(109036)), get(q2_73606, NM(2860), SITE(109037)), ({ const Value t173440 = self; ({ const Value t173441[] = {q2_73606, get(q2_73606, NM(655), SITE(109038))}; invoke(t173440, NM(3169), SITE(109039), t173441, uint32_t(2)); }); })}; call(G.shape5_7531, undefined, t173439, uint32_t(6)); })}); set(self, NM(2132), t173442, SITE(109040)); t173442; });
}
}
if (truthy(({ const bool t173443 = !truthy(get(self, NM(3156), SITE(109041))); !t173443 ? Value(t173443) : get(self, NM(456), SITE(109042)); }))) {
(void)({ const Value t173444 = made(SHAPE(1843), {get(self, NM(456), SITE(109043)), Value(0.0)}); set(self, NM(3156), t173444, SITE(109044)); t173444; });
}
if (truthy(get(self, NM(3156), SITE(109045)))) {
{
Value d_73607 = get(self, NM(3156), SITE(109046)); Value q2_73608 = get(d_73607, NM(806), SITE(109047)); double all6_73609 = ({ Value t173445 = get(q2_73608, NM(863), SITE(109048)); (num(t173445) * num(get(q2_73608, NM(1252), SITE(109049)))); });
if (!truthy(get(d_73607, NM(1248), SITE(109050)))) {
{
(void)({ const Value t173446 = self; ({ const Value t173447[] = {q2_73608}; invoke(t173446, NM(190), SITE(109051), t173447, uint32_t(1)); }); });
(void)({ const Value t173448 = get(self, NM(3159), SITE(109052)); set(d_73607, NM(3159), t173448, SITE(109053)); t173448; });
(void)({ const Value t173451 = ({ const Value t173449 = self; ({ const Value t173450[] = {q2_73608}; invoke(t173449, NM(931), SITE(109054), t173450, uint32_t(1)); }); }); set(d_73607, NM(1248), t173451, SITE(109055)); t173451; });
(void)({ const Value t173455 = ({ const Value t173452 = self; ({ const Value t173453[] = {q2_73608, ({ const Value t173454 = rush2_73601; truthy(t173454) ? t173454 : get(self, NM(485), SITE(109056)); })}; invoke(t173452, NM(654), SITE(109057), t173453, uint32_t(2)); }); }); set(d_73607, NM(125), t173455, SITE(109058)); t173455; });
}
}
double to2_73610 = Jmin(all6_73609, num(({ Value t173461 = get(d_73607, NM(495), SITE(109059)); add(t173461, Value(({ double t173460 = (truthy(({ const Value t173458 = rush2_73601; truthy(t173458) ? t173458 : Value(({ Value t173457 = get(self, NM(126), SITE(109060)); less(t173457, ({ const Value t173456 = get(self, NM(1314), SITE(109061)); truthy(t173456) ? t173456 : Value(0.0); }), 0); })); })) ? all6_73609 : 0.0); Jmax(t173460, (({ Value t173459 = get(self, NM(126), SITE(109062)); less(t173459, Value(G.WARM10_2326), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_73607, NM(1248), SITE(109063)))) {
(void)({ const Value t173462[] = {get(q2_73608, NM(60), SITE(109064)), get(q2_73608, NM(129), SITE(109065)), get(d_73607, NM(125), SITE(109066)), get(get(d_73607, NM(1248), SITE(109067)), NM(235), SITE(109068)), get(self, NM(3159), SITE(109069)), get(self, NM(1869), SITE(109070)), get(d_73607, NM(495), SITE(109071)), Value(to2_73610)}; call(G.tint3_7532, undefined, t173462, uint32_t(8)); });
}
(void)(left_73602 = ({ double t173463 = left_73602; (t173463 - ((to2_73610 - num(get(d_73607, NM(495), SITE(109072)))) * 0.012)); }));
(void)({ const double t173464 = to2_73610; set(d_73607, NM(495), Value(t173464), SITE(109073)); t173464; });
if ((to2_73610 >= all6_73609)) {
{
(void)({ const Value t173465 = self; ({ const Value t173466[] = {q2_73608, d_73607}; invoke(t173465, NM(233), SITE(109074), t173466, uint32_t(2)); }); });
(void)({ const Value t173467 = null; set(self, NM(3156), t173467, SITE(109075)); t173467; });
}
}
}
}
while (truthy(({ const Value t173470 = ({ const Value t173468 = get(self, NM(2132), SITE(109076)); !truthy(t173468) ? t173468 : Value((left_73602 > 0.0)); }); !truthy(t173470) ? t173470 : Value((({ const double t173469 = guard2_73603; guard2_73603 = (t173469 + 1.0); t173469; }) < 4000.0)); }))) {
{
Value j_73611 = get(self, NM(2132), SITE(109077)); Value r4_73612 = ({ const Value t173471 = get(j_73611, NM(127), SITE(109078)); invoke(t173471, NM(113), SITE(109079), nullptr, uint32_t(0)); });
if (!truthy(get(r4_73612, NM(1072), SITE(109080)))) {
{
(void)(left_73602 = ({ double t173473 = left_73602; (t173473 - ({ Value t173472 = get(r4_73612, NM(114), SITE(109081)); (num(t173472) * num(get(get(get(j_73611, NM(806), SITE(109082)), NM(1057), SITE(109083)), NM(781), SITE(109084)))); })); }));
continue;
}
}
Value q2_73613 = get(j_73611, NM(806), SITE(109085));
(void)({ const Value t173474 = self; const Value t173476 = get(t173474, NM(1567), SITE(109086)); const Value t173477 = add(t173476, Value(({ Value t173478 = get(q2_73613, NM(863), SITE(109087)); (num(t173478) * num(get(q2_73613, NM(1252), SITE(109088)))); }))); set(t173474, NM(1567), t173477, SITE(109089)); t173477; });
if (truthy(get(j_73611, NM(113), SITE(109090)))) {
{
(void)({ const Value t173479 = get(r4_73612, NM(114), SITE(109091)); set(q2_73613, NM(129), t173479, SITE(109092)); t173479; });
(void)({ const Value t173480 = get(j_73611, NM(655), SITE(109093)); set(q2_73613, NM(3164), t173480, SITE(109094)); t173480; });
(void)({ const double t173481 = 0.0; set(q2_73613, NM(125), Value(t173481), SITE(109095)); t173481; });
(void)({ const Value t173482 = get(self, NM(502), SITE(109096)); set(q2_73613, NM(123), t173482, SITE(109097)); t173482; });
}
} else {
{
(void)({ const Value t173483 = get(r4_73612, NM(114), SITE(109098)); set(q2_73613, NM(60), t173483, SITE(109099)); t173483; });
(void)({ const Value t173484 = get(self, NM(126), SITE(109100)); set(q2_73613, NM(81), t173484, SITE(109101)); t173484; });
}
}
(void)({ const Value t173485 = null; set(self, NM(2132), t173485, SITE(109102)); t173485; });
}
}
(void)({ const bool t173490 = !!truthy(({ const Value t173489 = ({ const Value t173487 = ({ const Value t173486 = get(self, NM(3157), SITE(109103)); truthy(t173486) ? t173486 : get(self, NM(3156), SITE(109104)); }); truthy(t173487) ? t173487 : get(self, NM(456), SITE(109105)); }); truthy(t173489) ? t173489 : ({ const Value t173488 = get(self, NM(2132), SITE(109106)); !truthy(t173488) ? t173488 : Value(!truthy(get(get(self, NM(2132), SITE(109107)), NM(113), SITE(109108)))); }); })); set(self, NM(1132), Value(t173490), SITE(109109)); t173490; });
if (truthy(({ const Value t173494 = ({ const Value t173492 = get(self, NM(1132), SITE(109110)); !truthy(t173492) ? t173492 : Value(({ Value t173491 = get(self, NM(126), SITE(109111)); less(t173491, get(self, NM(1081), SITE(109112)), 0); })); }); !truthy(t173494) ? t173494 : Value(({ Value t173493 = get(self, NM(1314), SITE(109113)); less(t173493, get(self, NM(126), SITE(109114)), 1); })); }))) {
(void)({ const Value t173495 = add(get(self, NM(126), SITE(109115)), Value(3.0)); set(self, NM(1314), t173495, SITE(109116)); t173495; });
}
(void)({ const Value t173496 = null; set(self, NM(3157), t173496, SITE(109117)); t173496; });
(void)({ const double t173497 = 0.0; set(self, NM(2525), Value(t173497), SITE(109118)); t173497; });
(void)({ const Value t173498 = null; set(self, NM(456), t173498, SITE(109119)); t173498; });
(void)({ const double t173499 = 0.0; set(self, NM(1236), Value(t173499), SITE(109120)); t173499; });
if (((Jmod(num(get(self, NM(126), SITE(109121))), 40.0) == 0.0) || ({ Value t173500 = get(self, NM(1567), SITE(109122)); less(t173500, Value(G.MOST7_2327), 1); }))) {
{
for (Walk t173501(get(self, NM(663), SITE(109123))); t173501.next();) { const Value t173502 = listOf(t173501.now()); Value k_73614 = element(t173502, 0.0); Value q2_73615 = element(t173502, 1.0);
if (({ Value t173505 = get(q2_73615, NM(3165), SITE(109124)); less(t173505, Value(({ Value t173504 = get(self, NM(126), SITE(109125)); (num(t173504) - (({ Value t173503 = get(self, NM(1567), SITE(109126)); less(t173503, Value(G.MOST7_2327), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t173506 = self; ({ const Value t173507[] = {k_73614, q2_73615}; invoke(t173506, NM(1122), SITE(109127), t173507, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// ink 74316
Value w11944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73625 = c[0]; 
const Value t173559 = get(q2_73625, NM(189), SITE(109199)); needObject(t173559); Value L5_73626 = get(t173559, NM(207), SITE(109200)); Value X_73627 = get(t173559, NM(477), SITE(109201)); Value t_73628 = get(t173559, NM(174), SITE(109202)); Value lay5_73629 = get(t173559, NM(1301), SITE(109203)); Value K2_73630 = get(t173559, NM(1195), SITE(109204)); Value grim_73631 = get(t173559, NM(1313), SITE(109205)); Value haze2_73632 = get(t173559, NM(641), SITE(109206)); Value k_73633 = get(q2_73625, NM(1057), SITE(109207)); Value el2_73634 = get(L5_73626, NM(605), SITE(109208)); const Value t173562 = listOf(({ const Value t173560 = L5_73626; ({ const Value t173561[] = {X_73627, Value((std::atan(num(t_73628)) / G.RAD5_2303)), lay5_73629}; invoke(t173560, NM(533), SITE(109209), t173561, uint32_t(3)); }); })); Value under13_73635 = element(t173562, 0.0); Value rim4_73636 = element(t173562, 1.0); Value sky3_73637 = ({ const Value t173563 = L5_73626; ({ const Value t173564[] = {X_73627, Value((std::atan(num(t_73628)) / G.RAD5_2303))}; invoke(t173563, NM(602), SITE(109210), t173564, uint32_t(2)); }); }); const Value t173565 = K2_73630; needObject(t173565); Value mixc18_73638 = get(t173565, NM(556), SITE(109211)); double cover3_73639 = ({ Value t173571 = ({ const Value t173566 = get(get(K2_73630, NM(501), SITE(109212)), NM(533), SITE(109213)); truthy(t173566) ? t173566 : Value(0.0); }); (num(t173571) * (1.0 - (0.5 * num(({ const Value t173567[] = {({ Value t173569; t173569 = ({ const Value t173570 = get(self, NM(329), SITE(109214)); if (t173570.none()) goto L173568; get(t173570, NM(60), SITE(109215)); }); L173568: t173569; })}; call(G.openOf_2299, undefined, t173567, uint32_t(1)); }))))); }); Value deck4_73640 = ({ const Value t173572[] = {Value(cover3_73639), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t173572, uint32_t(3)); });
(void)({ Value t173574 = get(self, NM(3156), SITE(109217)); ({ const Value t173573 = get(L5_73626, NM(126), SITE(109216)); set(t173574, NM(126), t173573, SITE(109218)); t173573; }); });
double sun_73641 = ({ double t173578 = ({ double t173577 = ({ Value t173576 = ({ const Value t173575[] = {el2_73634, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t173575, uint32_t(3)); }); (num(t173576) * (1.0 - num(get(L5_73626, NM(1246), SITE(109219))))); }); (t173577 * (1.0 - (0.62 * num(deck4_73640)))); }); (t173578 * (1.0 - (0.6 * num(grim_73631)))); }); double low9_73642 = ({ Value t173581 = ({ const Value t173579[] = {el2_73634, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t173579, uint32_t(3)); }); (num(t173581) * (1.0 - num(({ const Value t173580[] = {el2_73634, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t173580, uint32_t(3)); })))); });
Value lit8_73643 = ({ const Value t173582[] = {rim4_73636, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_73633, NM(613), SITE(109220))) * sun_73641))}; call(mixc18_73638, undefined, t173582, uint32_t(3)); }); Value shade10_73644 = ({ const Value t173583[] = {({ const Value t173584[] = {under13_73635, sky3_73637, Value(0.35)}; call(mixc18_73638, undefined, t173584, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t173585 = ((0.34 * num(get(L5_73626, NM(576), SITE(109221)))) * (1.0 - low9_73642)); (t173585 * (equal(k_73633, get(G.LOOK6_2320, NM(3170), SITE(109222))) ? 0.3 : 1.0)); }))}; call(mixc18_73638, undefined, t173583, uint32_t(3)); }); Value mid6_73645 = ({ const Value t173586[] = {under13_73635, lit8_73643, Value(0.52)}; call(mixc18_73638, undefined, t173586, uint32_t(3)); });
if ((less(get(L5_73626, NM(607), SITE(109223)), Value(0.0), 1) && !equal(k_73633, get(G.LOOK6_2320, NM(3170), SITE(109224))))) {
(void)(shade10_73644 = ({ const Value t173587[] = {shade10_73644, get(L5_73626, NM(104), SITE(109225)), Value((0.42 * num(get(L5_73626, NM(607), SITE(109226)))))}; call(mixc18_73638, undefined, t173587, uint32_t(3)); }));
}
if (less(grim_73631, Value(0.0), 1)) {
{
(void)(shade10_73644 = ({ const Value t173588[] = {shade10_73644, ({ const Value t173589[] = {get(L5_73626, NM(104), SITE(109227)), get(L5_73626, NM(13), SITE(109228)), Value(0.5)}; call(mixc18_73638, undefined, t173589, uint32_t(3)); }), Value((0.62 * num(grim_73631)))}; call(mixc18_73638, undefined, t173588, uint32_t(3)); }));
(void)(mid6_73645 = ({ const Value t173590[] = {mid6_73645, shade10_73644, Value((0.55 * num(grim_73631)))}; call(mixc18_73638, undefined, t173590, uint32_t(3)); }));
(void)(lit8_73643 = ({ const Value t173591[] = {lit8_73643, mid6_73645, Value((0.3 * num(grim_73631)))}; call(mixc18_73638, undefined, t173591, uint32_t(3)); }));
}
}
if (equal(get(q2_73625, NM(83), SITE(109229)), TX(1806))) {
{
(void)(shade10_73644 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_73645 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_73643 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_73625, NM(83), SITE(109230)), TX(1798))) {
{
Value base11_73658 = ({ const Value t173592[] = {({ const Value t173593[] = {get(L5_73626, NM(579), SITE(109231)), get(L5_73626, NM(57), SITE(109232)), Value((0.4 * (1.0 - num(({ const Value t173594[] = {el2_73634, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t173594, uint32_t(3)); })))))}; call(mixc18_73638, undefined, t173593, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_73626, NM(576), SITE(109233))))))}; call(mixc18_73638, undefined, t173592, uint32_t(3)); });
(void)(shade10_73644 = ({ const Value t173595[] = {base11_73658, get(L5_73626, NM(57), SITE(109234)), Value(0.35)}; call(mixc18_73638, undefined, t173595, uint32_t(3)); }));
(void)(mid6_73645 = base11_73658);
(void)(lit8_73643 = ({ const Value t173596[] = {base11_73658, rim4_73636, Value(0.3)}; call(mixc18_73638, undefined, t173596, uint32_t(3)); }));
}
}
if ((equal(k_73633, get(G.LOOK6_2320, NM(1803), SITE(109235))) && equal(lay5_73629, Value(0.0)))) {
{
double gone2_73659 = ({ Value t173599 = ({ const Value t173597[] = {Value((-num(el2_73634))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t173597, uint32_t(3)); }); (num(t173599) * (1.0 - num(({ const Value t173598[] = {Value((-num(el2_73634))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t173598, uint32_t(3)); })))); }); Value blue2_73660 = ({ const Value t173600[] = {({ const Value t173601[] = {sky3_73637, get(L5_73626, NM(13), SITE(109236)), Value(0.55)}; call(mixc18_73638, undefined, t173601, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_73638, undefined, t173600, uint32_t(3)); });
if ((gone2_73659 > 0.0)) {
{
(void)(shade10_73644 = ({ const Value t173602[] = {shade10_73644, blue2_73660, Value((0.82 * gone2_73659))}; call(mixc18_73638, undefined, t173602, uint32_t(3)); }));
(void)(mid6_73645 = ({ const Value t173603[] = {mid6_73645, blue2_73660, Value((0.7 * gone2_73659))}; call(mixc18_73638, undefined, t173603, uint32_t(3)); }));
(void)(lit8_73643 = ({ const Value t173604[] = {lit8_73643, blue2_73660, Value((0.34 * gone2_73659))}; call(mixc18_73638, undefined, t173604, uint32_t(3)); }));
}
}
}
}
if (equal(k_73633, get(G.LOOK6_2320, NM(3171), SITE(109237)))) {
{
double dusk5_73661 = (low9_73642 * (1.0 - num(get(L5_73626, NM(607), SITE(109238)))));
(void)(shade10_73644 = ({ const Value t173605[] = {({ const Value t173606[] = {sky3_73637, get(L5_73626, NM(13), SITE(109239)), Value(0.5)}; call(mixc18_73638, undefined, t173606, uint32_t(3)); }), ({ const Value t173607[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_73631), num(({ const Value t173608[] = {({ const Value t173609 = get(get(K2_73630, NM(501), SITE(109240)), NM(489), SITE(109241)); truthy(t173609) ? t173609 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t173608, uint32_t(3)); }))))}; call(mixc18_73638, undefined, t173607, uint32_t(3)); }), Value(({ double t173611 = ((0.84 * num(get(L5_73626, NM(576), SITE(109242)))) * (1.0 - (0.35 * dusk5_73661))); (t173611 * (1.0 - (0.55 * num(({ const Value t173610 = get(L5_73626, NM(561), SITE(109243)); truthy(t173610) ? t173610 : Value(0.0); }))))); }))}; call(mixc18_73638, undefined, t173605, uint32_t(3)); }));
if ((dusk5_73661 > 0.0)) {
(void)(shade10_73644 = ({ const Value t173612[] = {shade10_73644, ({ const Value t173613[] = {get(L5_73626, NM(13), SITE(109244)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_73638, undefined, t173613, uint32_t(3)); }), Value((0.7 * dusk5_73661))}; call(mixc18_73638, undefined, t173612, uint32_t(3)); }));
}
if (less(get(L5_73626, NM(607), SITE(109245)), Value(0.0), 1)) {
(void)(shade10_73644 = ({ const Value t173614[] = {shade10_73644, get(L5_73626, NM(104), SITE(109246)), Value((0.5 * num(get(L5_73626, NM(607), SITE(109247)))))}; call(mixc18_73638, undefined, t173614, uint32_t(3)); }));
}
(void)(lit8_73643 = ({ const Value t173615[] = {rim4_73636, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_73626, NM(576), SITE(109248)))) * (1.0 - dusk5_73661)))}; call(mixc18_73638, undefined, t173615, uint32_t(3)); }));
(void)(mid6_73645 = ({ const Value t173616[] = {shade10_73644, lit8_73643, Value(0.36)}; call(mixc18_73638, undefined, t173616, uint32_t(3)); }));
if (less(grim_73631, Value(0.0), 1)) {
{
(void)(mid6_73645 = ({ const Value t173617[] = {mid6_73645, shade10_73644, Value((0.4 * num(grim_73631)))}; call(mixc18_73638, undefined, t173617, uint32_t(3)); }));
(void)(lit8_73643 = ({ const Value t173618[] = {lit8_73643, mid6_73645, Value((0.55 * num(grim_73631)))}; call(mixc18_73638, undefined, t173618, uint32_t(3)); }));
}
}
}
}
if (equal(k_73633, get(G.LOOK6_2320, NM(1267), SITE(109249)))) {
{
Value dark5_73662 = ({ const Value t173619[] = {({ const Value t173620[] = {sky3_73637, get(L5_73626, NM(13), SITE(109250)), Value(0.5)}; call(mixc18_73638, undefined, t173620, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_73626, NM(576), SITE(109251)))) * (1.0 - (0.5 * low9_73642))))}; call(mixc18_73638, undefined, t173619, uint32_t(3)); });
(void)(shade10_73644 = (less(get(L5_73626, NM(607), SITE(109254)), Value(0.0), 1) ? ({ const Value t173621[] = {dark5_73662, get(L5_73626, NM(104), SITE(109252)), Value((0.5 * num(get(L5_73626, NM(607), SITE(109253)))))}; call(mixc18_73638, undefined, t173621, uint32_t(3)); }) : dark5_73662));
(void)(mid6_73645 = ({ const Value t173622[] = {shade10_73644, sky3_73637, Value(0.42)}; call(mixc18_73638, undefined, t173622, uint32_t(3)); }));
(void)(lit8_73643 = ({ const Value t173623[] = {sky3_73637, rim4_73636, Value((0.25 * num(get(L5_73626, NM(576), SITE(109255)))))}; call(mixc18_73638, undefined, t173623, uint32_t(3)); }));
}
}
if ((less(haze2_73632, Value(0.0), 1) && !equal(get(q2_73625, NM(83), SITE(109256)), TX(1806)))) {
{
(void)(shade10_73644 = ({ const Value t173624[] = {shade10_73644, sky3_73637, haze2_73632}; call(mixc18_73638, undefined, t173624, uint32_t(3)); }));
(void)(mid6_73645 = ({ const Value t173625[] = {mid6_73645, sky3_73637, haze2_73632}; call(mixc18_73638, undefined, t173625, uint32_t(3)); }));
(void)(lit8_73643 = ({ const Value t173626[] = {lit8_73643, sky3_73637, Value((num(haze2_73632) * 0.8))}; call(mixc18_73638, undefined, t173626, uint32_t(3)); }));
}
}
Value T6_73646 = get(self, NM(3159), SITE(109257)); double crisp_73647 = (sun_73641 * (equal(k_73633, get(G.LOOK6_2320, NM(1803), SITE(109260))) ? 0.55 : (equal(k_73633, get(G.LOOK6_2320, NM(136), SITE(109259))) ? 0.7 : (equal(k_73633, get(G.LOOK6_2320, NM(1264), SITE(109258))) ? 0.45 : 0.0))));
{ double i_73663 = 0.0;
for (; (i_73663 < 256.0); (i_73663 = (i_73663 + 1.0))) {
{
double u_73664 = (i_73663 / 255.0);
(void)(u_73664 = ({ double t173630 = u_73664; (t173630 + ((({ Value t173629 = ({ const Value t173628[] = {Value(u_73664), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t173628, uint32_t(3)); }); (num(t173629) - u_73664); }) * 0.85) * crisp_73647)); }));
double a2_73665 = ((u_73664 < 0.5) ? (u_73664 * 2.0) : ((u_73664 * 2.0) - 1.0)); Value p_73666 = ((u_73664 < 0.5) ? shade10_73644 : mid6_73645); Value r4_73667 = ((u_73664 < 0.5) ? mid6_73645 : lit8_73643);
{ double e2_73668 = 0.0;
for (; (e2_73668 < 3.0); (e2_73668 = (e2_73668 + 1.0))) {
(void)({ double t173636 = ({ double t173634 = (i_73663 * 3.0); (t173634 + e2_73668); }); ({ const Value t173635 = ({ Value t173633 = element(p_73666, e2_73668); add(t173633, Value((({ Value t173632 = element(r4_73667, e2_73668); (num(t173632) - num(element(p_73666, e2_73668))); }) * a2_73665))); }); put(T6_73646, Value(t173636), t173635); t173635; }); });
} }
}
} }
Value o_73648 = ((less(get(L5_73626, NM(607), SITE(109265)), Value(0.6), 1) && less(get(L5_73626, NM(606), SITE(109266)), Value(0.05), 1)) ? get(get(K2_73630, NM(602), SITE(109261)), NM(606), SITE(109262)) : get(get(K2_73630, NM(602), SITE(109263)), NM(575), SITE(109264))); double e_73649 = Jmax((-0.12), num(get(o_73648, NM(605), SITE(109267)))); double d_73650 = ({ double t173638 = ({ Value t173637 = get(o_73648, NM(608), SITE(109268)); (num(t173637) - num(get(K2_73630, NM(603), SITE(109269)))); }); (t173638 - num((truthy(get(get(K2_73630, NM(268), SITE(109270)), NM(15), SITE(109271))) ? X_73627 : Value(std::atan(num(X_73627)))))); }); double up6_73651 = std::sin(e_73649); Value fire4_73652 = (truthy(get(L5_73626, NM(1318), SITE(109273))) ? element(get(L5_73626, NM(1318), SITE(109272)), lay5_73629) : Value(0.0));
double lx2_73653 = ((std::sin(d_73650) * std::cos(e_73649)) * 1.1); double ly2_73654 = ({ double t173641 = ((up6_73651 * 1.15) + (0.24 * (1.0 - num(fire4_73652)))); (t173641 - ({ double t173640 = (0.1 * num(fire4_73652)); (t173640 * (1.0 - num(({ const Value t173639[] = {el2_73634, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t173639, uint32_t(3)); })))); })); }); double lz_73655 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_73650))));
double l_73656 = ({ const double t173642 = Jhypot({lx2_73653, ly2_73654, lz_73655}); truthy(t173642) ? t173642 : 1.0; }); double flat12_73657 = (1.0 - (0.5 * num(deck4_73640)));
(void)({ const Value t173651 = made(SHAPE(1847), {({ const Value t173643 = get(get(q2_73625, NM(189), SITE(109274)), NM(265), SITE(109275)); !t173643.none() ? t173643 : Value(0.4); }), Value((lx2_73653 / l_73656)), Value((ly2_73654 / l_73656)), Value((lz_73655 / l_73656)), Value(({ Value t173645 = get(k_73633, NM(484), SITE(109276)); (num(t173645) * num(({ const Value t173644[] = {Value(1.0), Value(0.55), fire4_73652}; call(G.mix3_265, undefined, t173644, uint32_t(3)); }))); })), Value(({ Value t173646 = get(k_73633, NM(1243), SITE(109277)); (num(t173646) - (0.1 * num(grim_73631))); })), Value(({ double t173649 = (num(get(k_73633, NM(870), SITE(109278))) * flat12_73657); (t173649 * num(({ const Value t173647[] = {Value(0.45), Value(1.0), Value(({ Value t173648 = get(L5_73626, NM(576), SITE(109279)); Jmax(num(t173648), num(get(L5_73626, NM(606), SITE(109280)))); }))}; call(G.mix3_265, undefined, t173647, uint32_t(3)); }))); })), Value(({ double t173650 = (num(get(k_73633, NM(68), SITE(109281))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_73650))))); (t173650 * (1.0 - num(deck4_73640))); }))}); set(self, NM(1869), t173651, SITE(109282)); t173651; });
return undefined;
}
// function 75332
Value w11985(const Call& c) { (void)c;     Value q2_73864 = c[0]; 
return Value((equal(get(q2_73864, NM(152), SITE(110090)), Value(0.0)) && !truthy(get(q2_73864, NM(452), SITE(110091)))));
}
// extras 78346
Value w12262(const Call& c) { (void)c;      
return undefined;
}
// function 78651
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75785 = c[0]; 
return ({ const Value t179004[] = {p2_75785, Value(0.04)}; call(G.spud_2479, undefined, t179004, uint32_t(2)); });
}
// cutNow 78827
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_75843 = c[0]; Value doy_75844 = c[1]; 
return Value((equal(get(P15_75843, NM(83), SITE(113520)), TX(2561)) && ({ Value t179152 = ({ const Value t179147 = P15_75843; ({ const Value t179148[] = {Value(3.0)}; invoke(t179147, NM(140), SITE(113521), t179148, uint32_t(1)); }); }); less(t179152, Value((0.03 + (0.33 * ({ double t179151 = (1.0 - num(({ const Value t179149[] = {doy_75844, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t179149, uint32_t(3)); }))); Jmax(t179151, num(({ const Value t179150[] = {doy_75844, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t179150, uint32_t(3)); }))); })))), 0); })));
}
// firBig 81618
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76772 = c[0]; 
Value l_76773 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_76774 = Value(array()); double n3_76775 = (8.0 + double(i32((num(({ const Value t180968[] = {s2_76772, Value(1.0)}; call(G.hash_268, undefined, t180968, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_76776 = (0.17 + (0.06 * num(({ const Value t180969[] = {s2_76772, Value(2.0)}; call(G.hash_268, undefined, t180969, uint32_t(2)); }))));
(void)({ const Value t180970 = Value(array()); set(l_76773, NM(561), t180970, SITE(114714)); t180970; });
{ double i_76782 = 0.0;
for (; (i_76782 < n3_76775); (i_76782 = (i_76782 + 1.0))) {
{
const Value t180972 = listOf(f12480(i_76782, 3.0, n3_76775, w_76776, s2_76772)); Value q2_76783 = element(t180972, 0.0); Value y_76784 = element(t180972, 1.0); double g_76785 = (0.93 / n3_76775);
(void)({ const Value t180973 = l_76773; ({ const Value t180974[] = {listed({Value(((-num(q2_76783)) * 0.9)), add(y_76784, Value(0.012))}), listed({Value((-num(q2_76783))), Value((num(y_76784) - 0.006))}), listed({Value(((-num(q2_76783)) * 0.62)), add(y_76784, Value((g_76785 * 0.34)))}), listed({Value(((-num(q2_76783)) * 0.44)), add(y_76784, Value((g_76785 * 0.62)))})}; invoke(t180973, NM(2), SITE(114715), t180974, uint32_t(4)); }); });
if (truthy(i_76782)) {
(void)({ const Value t180975 = get(l_76773, NM(561), SITE(114716)); ({ const Value t180976[] = {listed({listed({Value(((-num(q2_76783)) * 0.98)), add(y_76784, Value(0.002))}), listed({Value(((-num(q2_76783)) * 0.6)), add(y_76784, Value((g_76785 * 0.36)))}), listed({Value(((-num(q2_76783)) * 0.12)), add(y_76784, Value((g_76785 * 0.5)))}), listed({Value(((-num(q2_76783)) * 0.3)), add(y_76784, Value((g_76785 * 0.16)))})})}; invoke(t180975, NM(2), SITE(114717), t180976, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t180977 = l_76773; ({ const Value t180978[] = {listed({Value(0.0), Value(1.0)})}; invoke(t180977, NM(2), SITE(114718), t180978, uint32_t(1)); }); });
{ double i_76786 = (n3_76775 - 1.0);
for (; (i_76786 >= 0.0); (i_76786 = (i_76786 - 1.0))) {
{
const Value t180980 = listOf(f12480(i_76786, 4.0, n3_76775, w_76776, s2_76772)); Value q2_76787 = element(t180980, 0.0); Value y_76788 = element(t180980, 1.0); double g_76789 = (0.93 / n3_76775);
(void)({ const Value t180981 = l_76773; ({ const Value t180982[] = {listed({Value((num(q2_76787) * 0.44)), add(y_76788, Value((g_76789 * 0.62)))}), listed({Value((num(q2_76787) * 0.62)), add(y_76788, Value((g_76789 * 0.34)))}), listed({q2_76787, Value((num(y_76788) - 0.006))}), listed({Value((num(q2_76787) * 0.9)), add(y_76788, Value(0.012))})}; invoke(t180981, NM(2), SITE(114719), t180982, uint32_t(4)); }); });
if (truthy(i_76786)) {
(void)({ const Value t180983 = get(l_76773, NM(561), SITE(114720)); ({ const Value t180984[] = {listed({listed({Value((num(q2_76787) * 0.98)), add(y_76788, Value(0.002))}), listed({Value((num(q2_76787) * 0.6)), add(y_76788, Value((g_76789 * 0.36)))}), listed({Value((num(q2_76787) * 0.06)), add(y_76788, Value((g_76789 * 0.5)))}), listed({Value((num(q2_76787) * 0.34)), add(y_76788, Value((g_76789 * 0.16)))})})}; invoke(t180983, NM(2), SITE(114721), t180984, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t180985 = l_76773; ({ const Value t180986[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t180985, NM(2), SITE(114722), t180986, uint32_t(2)); }); });
(void)({ const Value t180987 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_76773, NM(52), t180987, SITE(114723)); t180987; });
(void)({ R6_76774; undefined; });
return l_76773;
}
// function 88043
Value w12648(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_77786 = c.fn->held_()[0]; const Value soft9_77789 = c.fn->held_()[1]; const Value low9_77787 = c.fn->held_()[2]; const Value more8_77788 = c.fn->held_()[3];  Value X_77790 = c[0]; Value z_77791 = c[1]; Value base11_77792 = c[2]; Value k_77793 = c[3]; Value sd_77794 = c[4]; Value w_77795 = c[5]; 
Value B14_77796 = ({ const Value t183550[] = {w_77795, X_77790}; call(G.shoreAt_2752, undefined, t183550, uint32_t(2)); }); double R6_77797 = (0.5 + (0.5 * num(({ const Value t183551[] = {sd_77794, add(Value(1430.0), k_77793), Value((num(X_77790) / ((num(z_77791) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t183551, uint32_t(3)); })))); Value q2_77798 = ({ const Value t183552[] = {sd_77794, add(Value(1440.0), k_77793), Value((num(X_77790) / ((num(z_77791) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t183552, uint32_t(3)); });
if (less(z_77791, Value(62.0), 0)) {
return Value(({ Value t183554 = add(V5_77786, Value(1.6)); Jmax(num(t183554), ({ double t183553 = (num(base11_77792) - 1.4); (t183553 + (0.3 * num(q2_77798))); })); }));
}
if (less(z_77791, Value(78.0), 0)) {
return Value((less(B14_77796, Value(90.0), 0) ? ({ Value t183555 = add(V5_77786, Value(1.4)); Jmax(num(t183555), (num(base11_77792) - 2.0)); }) : ({ Value t183556 = add(V5_77786, Value(0.9)); Jmax(num(t183556), (num(base11_77792) - 3.4)); })));
}
double L5_77800 = (200.0 * num(({ const Value t183557[] = {z_77791, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t183557, uint32_t(3)); })));
Value y_77801 = f12649(B14_77796, base11_77792, V5_77786, z_77791, soft9_77789, low9_77787, more8_77788, R6_77797);
if ((L5_77800 > 20.0)) {
{
Value b0_77803 = ({ const Value t183558[] = {w_77795, Value((num(X_77790) - L5_77800))}; call(G.shoreAt_2752, undefined, t183558, uint32_t(2)); }); Value b1_77804 = ({ const Value t183559[] = {w_77795, add(X_77790, Value(L5_77800))}; call(G.shoreAt_2752, undefined, t183559, uint32_t(2)); });
if ((std::fabs((num(b1_77804) - num(b0_77803))) > 60.0)) {
{
(void)(y_77801 = ({ double t183561 = (num(({ Value t183560 = f12649(b0_77803, base11_77792, V5_77786, z_77791, soft9_77789, low9_77787, more8_77788, R6_77797); add(t183560, f12649(b1_77804, base11_77792, V5_77786, z_77791, soft9_77789, low9_77787, more8_77788, R6_77797)); })) / 2.0); add(Value(t183561), y_77801); }));
for (Walk t183562(listed({Value(0.25), Value(0.5), Value(0.75)})); t183562.next();) { Value e_77805 = t183562.now();
(void)(y_77801 = ({ Value t183566 = y_77801; add(t183566, ({ Value t183565 = f12649(({ const Value t183563[] = {w_77795, Value((num(X_77790) - (L5_77800 * num(e_77805))))}; call(G.shoreAt_2752, undefined, t183563, uint32_t(2)); }), base11_77792, V5_77786, z_77791, soft9_77789, low9_77787, more8_77788, R6_77797); add(t183565, f12649(({ const Value t183564[] = {w_77795, add(X_77790, Value((L5_77800 * num(e_77805))))}; call(G.shoreAt_2752, undefined, t183564, uint32_t(2)); }), base11_77792, V5_77786, z_77791, soft9_77789, low9_77787, more8_77788, R6_77797)); })); }));
}
(void)(y_77801 = Value((num(y_77801) / 8.0)));
}
}
}
}
return ({ const Value t183567[] = {Value((num(V5_77786) - 3.0)), ({ Value t183568 = y_77801; add(t183568, Value(((2.0 + (num(z_77791) * 0.003)) * num(q2_77798)))); }), ({ const Value t183569[] = {Value((num(z_77791) - num(B14_77796))), Value(((-12.0) - (num(z_77791) * 0.05))), Value((8.0 + (num(z_77791) * 0.05)))}; call(G.ease_267, undefined, t183569, uint32_t(3)); })}; call(G.mix3_265, undefined, t183567, uint32_t(3)); });
}
// dolomites 88070
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value X_77817 = c[0]; Value z_77818 = c[1]; Value base11_77819 = c[2]; Value k_77820 = c[3]; Value sd_77821 = c[4]; 
double off3_77822 = Jmax(0.0, (num(z_77818) - 36.0)); Value R6_77823 = ({ const Value t183583[] = {sd_77821, add(Value(1430.0), k_77820), Value((num(X_77817) / ((num(z_77818) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183583, uint32_t(3)); }); Value q2_77824 = ({ const Value t183584[] = {sd_77821, add(Value(1440.0), k_77820), Value((num(X_77817) / ((num(z_77818) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t183584, uint32_t(3)); });
if (less(z_77818, Value(620.0), 0)) {
return Value(({ Value t183587 = add(base11_77819, Value((off3_77822 * ({ double t183585 = (0.018 + (0.034 * num(R6_77823))); (t183585 + (0.012 * num(q2_77824))); })))); (num(t183587) - (2.4 * num(({ const Value t183586[] = {Value(off3_77822), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183586, uint32_t(3)); })))); }));
}
Value M7_77825 = ({ const Value t183588[] = {sd_77821, X_77817, z_77818}; call(G.crag_2749, undefined, t183588, uint32_t(3)); }); Value jag_77826 = ({ const Value t183589[] = {sd_77821, k_77820, X_77817, z_77818}; call(G.jags_2748, undefined, t183589, uint32_t(4)); });
return ({ Value t183592 = add(base11_77819, Value((less(z_77818, Value(1200.0), 0) ? ({ double t183590 = (16.0 + (26.0 * num(R6_77823))); (t183590 + (num(M7_77825) * (40.0 + (46.0 * num(jag_77826))))); }) : ({ double t183591 = (34.0 + (44.0 * num(R6_77823))); (t183591 + (num(M7_77825) * (84.0 + (116.0 * num(jag_77826))))); })))); add(t183592, Value((5.0 * num(q2_77824)))); });
}
// has 88204
Value w12679(const Call& c) { (void)c;     Value R6_77954 = c[0]; 
return get(R6_77954, NM(3271), SITE(116390));
}
// species 88531
Value w12708(const Call& c) { (void)c;     Value r4_78051 = c[0]; 
return (less(r4_78051, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78051, Value(0.8), 0) ? listed({TX(1979), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// lungolago 88804
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78158 = c[0]; Value q2_78159 = c[1]; Value T6_78160 = c[2]; 
Value P15_78161 = ({ const Value t184156[] = {K2_78158, T6_78160}; call(G.Pk_2797, undefined, t184156, uint32_t(2)); });
(void)({ const Value t184157 = P15_78161; ({ const Value t184158[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t184157, NM(476), SITE(116638), t184158, uint32_t(5)); }); });
for (Walk t184159(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t184159.next();) { const Value t184160 = listOf(t184159.now()); Value a2_78162 = element(t184160, 0.0); Value h4_78163 = element(t184160, 1.0);
(void)({ const Value t184161[] = {P15_78161, a2_78162, Value(0.4), h4_78163, Value(double(i32(num(add(get(q2_78159, NM(495), SITE(116639)), a2_78162))) & i32(15.0)))}; call(G.palm2_2703, undefined, t184161, uint32_t(5)); });
}
for (Walk t184162(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t184162.next();) { Value a2_78164 = t184162.now();
{
(void)({ const Value t184163 = P15_78161; ({ const Value t184164[] = {Value((num(a2_78164) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t184163, NM(476), SITE(116640), t184164, uint32_t(5)); }); });
(void)({ const Value t184165 = P15_78161; ({ const Value t184166[] = {a2_78164, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78164, Value(9.0)))) | i32(0.0)))}; invoke(t184165, NM(574), SITE(116641), t184166, uint32_t(5)); }); });
if (less(get(K2_78158, NM(294), SITE(116642)), Value(0.5), 0)) {
{ double e_78165 = 0.0;
for (; (e_78165 < 7.0); (e_78165 = (e_78165 + 1.0))) {
{
Value v_78166 = ({ const Value t184168[] = {Value(e_78165), add(a2_78164, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t184168, uint32_t(3)); });
(void)({ const Value t184169 = P15_78161; ({ const Value t184170[] = {Value(({ double t184173 = (num(a2_78164) - (0.5 * (1.1 - num(v_78166)))); (t184173 + ({ Value t184172 = ({ const Value t184171[] = {Value(e_78165), add(a2_78164, Value(9.0))}; call(G.hash_268, undefined, t184171, uint32_t(2)); }); (num(t184172) * (1.1 - num(v_78166))); })); })), Value((1.25 + (0.8 * num(v_78166)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t184169, NM(349), SITE(116643), t184170, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t184174[] = {K2_78158}; call(G.out4_2789, undefined, t184174, uint32_t(1)); }))) {
{
(void)({ const Value t184175[] = {K2_78158, q2_78159, Value((-8.4)), made(SHAPE(1906), {TX(1320), Value(1.0), TX(1074)})}; call(G.one6_2792, undefined, t184175, uint32_t(4)); });
(void)({ const Value t184176[] = {K2_78158, q2_78159, Value((-7.7)), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184176, uint32_t(5)); });
(void)({ const Value t184177 = K2_78158; ({ const Value t184178[] = {({ Obj* t184179 = object(2); copyInto(t184179, q2_78159); t184179->put(NM(103), add(get(q2_78159, NM(103), SITE(116644)), Value(3.0))); Value{t184179}; }), Value(10.0), Value(0.9), ({ const Value t184180 = K2_78158; ({ const Value t184181[] = {add(get(q2_78159, NM(495), SITE(116645)), Value(5.0))}; invoke(t184180, NM(631), SITE(116646), t184181, uint32_t(1)); }); }), (less(({ const Value t184182 = T6_78160; ({ const Value t184183[] = {Value(3.0)}; invoke(t184182, NM(61), SITE(116647), t184183, uint32_t(1)); }); }), Value(0.4), 0) ? TX(966) : Value(0.0)), (less(({ const Value t184186 = T6_78160; ({ const Value t184187[] = {Value(4.0)}; invoke(t184186, NM(61), SITE(116650), t184187, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t184184 = K2_78158; ({ const Value t184185[] = {add(get(q2_78159, NM(495), SITE(116648)), Value(6.0))}; invoke(t184184, NM(631), SITE(116649), t184185, uint32_t(1)); }); }) : Value(0.0))}; invoke(t184177, NM(1598), SITE(116651), t184178, uint32_t(6)); }); });
}
}
return undefined;
}
// roped 88990
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78258 = c[0]; Value q2_78259 = c[1]; Value T6_78260 = c[2]; 
if (!truthy(({ const Value t184406[] = {K2_78258}; call(G.out4_2789, undefined, t184406, uint32_t(1)); }))) {
return undefined;
}
Value g_78261 = ({ const Value t184407[] = {K2_78258, Value(60.0), Value(0.8), Value((num(({ const Value t184408 = T6_78260; ({ const Value t184409[] = {Value(1.0)}; invoke(t184408, NM(61), SITE(116779), t184409, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184407, uint32_t(4)); }); Value P15_78262 = f477(K2_78258, T6_78260, undefined); Value l_78263 = Value(array());
{ double e_78265 = 0.0;
for (; (e_78265 < 5.0); (e_78265 = (e_78265 + 1.0))) {
{
double X_78266 = ({ Value t184413 = ({ Value t184411 = get(q2_78259, NM(103), SITE(116780)); add(t184411, get(g_78261, NM(7), SITE(116781))); }); (num(t184413) - (({ Value t184412 = get(g_78261, NM(370), SITE(116782)); (num(t184412) * e_78265); }) * 2.6)); }); const Value t184416 = listOf(({ const Value t184414 = T6_78260; ({ const Value t184415[] = {Value(X_78266)}; invoke(t184414, NM(81), SITE(116783), t184415, uint32_t(1)); }); })); Value x_78267 = element(t184416, 0.0); Value y_78268 = element(t184416, 1.0);
(void)({ const Value t184417 = K2_78258; ({ const Value t184418[] = {Value(X_78266), get(q2_78259, NM(493), SITE(116784)), ({ Obj* t184419 = object(6); copyInto(t184419, ({ const Value t184420 = K2_78258; ({ const Value t184421[] = {({ Value t184422 = get(q2_78259, NM(495), SITE(116785)); add(t184422, Value(e_78265)); })}; invoke(t184420, NM(631), SITE(116786), t184421, uint32_t(1)); }); })); t184419->put(NM(496), Value(({ double t184423 = (num(get(g_78261, NM(474), SITE(116787))) * 4.4); (t184423 + e_78265); }))); t184419->put(NM(370), get(g_78261, NM(370), SITE(116788))); t184419->put(NM(84), TX(511)); t184419->put(NM(297), Value(1.0)); t184419->put(NM(469), ({ Value t184424 = listed({TX(12476), TX(12477), TX(12478)}); element(t184424, Jmod(e_78265, 3.0)); })); Value{t184419}; })}; invoke(t184417, NM(505), SITE(116789), t184418, uint32_t(3)); }); });
(void)({ const Value t184425 = l_78263; ({ const Value t184426[] = {listed({x_78267, Value((num(y_78268) - (0.95 * num(get(T6_78260, NM(302), SITE(116790))))))})}; invoke(t184425, NM(2), SITE(116791), t184426, uint32_t(1)); }); });
}
} }
const Value t184427 = K2_78258; needObject(t184427); Value c2_78264 = get(t184427, NM(186), SITE(116792));
(void)({ const Value t184428 = c2_78264; invoke(t184428, NM(119), SITE(116793), nullptr, uint32_t(0)); });
(void)({ const Value t184429 = l_78263; ({ const Value t184430[] = {Value(function(w12758, "", 2, {l_78263, c2_78264, T6_78260}, 2))}; invoke(t184429, NM(21), SITE(116794), t184430, uint32_t(1)); }); });
(void)({ const Value t184433 = ({ const Value t184431 = T6_78260; ({ const Value t184432[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t184431, NM(204), SITE(116795), t184432, uint32_t(1)); }); }); set(c2_78264, NM(289), t184433, SITE(116796)); t184433; });
(void)({ const double t184434 = 1.0; set(c2_78264, NM(290), Value(t184434), SITE(116797)); t184434; });
(void)({ const Value t184435 = c2_78264; invoke(t184435, NM(291), SITE(116798), nullptr, uint32_t(0)); });
(void)({ P15_78262; undefined; });
return undefined;
}
// warm7 89159
Value w12774(const Call& c) { (void)c;     Value e_78361 = c[0]; 
return Value(less(get(e_78361, NM(613), SITE(116945)), Value(0.25), 0));
}
// function 89841
Value w12857(const Call& c) { (void)c;   const Value a2_78677 = c.fn->held_()[0]; const Value b_78678 = c.fn->held_()[1]; const Value n3_78679 = c.fn->held_()[2]; const Value y02_78680 = c.fn->held_()[3]; const Value y12_78681 = c.fn->held_()[4];  Value __78682 = c[0]; Value i_78683 = c[1]; 
return glue({TX(89), ({ const Value t185214 = add(a2_78677, Value(({ double t185213 = ({ double t185212 = (num(b_78678) - num(a2_78677)); (t185212 * num(add(i_78683, Value(1.0)))); }); (t185213 / num(add(n3_78679, Value(1.0)))); }))); ({ const Value t185215[] = {Value(2.0)}; invoke(t185214, NM(437), SITE(117215), t185215, uint32_t(1)); }); }), TX(67), y02_78680, TX(1826), y12_78681});
}
// function 90714
Value w12898(const Call& c) { (void)c;   const Value P15_78966 = c.fn->held_()[0]; const Value K2_78958 = c.fn->held_()[1]; const Value L5_78963 = c.fn->held_()[2];  Value d_78976 = c[0]; Value share9_78977 = c[1]; 
return ({ const Value t186326 = P15_78966; ({ const Value t186327[] = {(less(d_78976, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t186328 = K2_78958; ({ const Value t186329[] = {({ const Value t186330 = get(K2_78958, NM(207), SITE(117869)); ({ const Value t186331[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186330, NM(193), SITE(117870), t186331, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_78963, NM(575), SITE(117871)))))) * num(share9_78977)))}; invoke(t186328, NM(555), SITE(117872), t186329, uint32_t(2)); }); }), Value(false)}; invoke(t186326, NM(562), SITE(117873), t186327, uint32_t(3)); }); });
}
// locals 90987
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79195 = c[0]; Value q2_79196 = c[1]; Value T6_79197 = c[2]; 
bool talk3_79198 = less(({ const Value t186956 = T6_79197; ({ const Value t186957[] = {Value(1.0)}; invoke(t186956, NM(61), SITE(118349), t186957, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79198) {
{
{ double j_79199 = 0.0;
for (; ({ double t186961 = j_79199; (t186961 < (2.0 + double(i32((num(({ const Value t186959 = T6_79197; ({ const Value t186960[] = {Value(2.0)}; invoke(t186959, NM(61), SITE(118350), t186960, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79199 = (j_79199 + 1.0))) {
(void)({ const Value t186962 = K2_79195; ({ const Value t186963[] = {({ Value t186964 = get(q2_79196, NM(103), SITE(118351)); add(t186964, Value((j_79199 * 1.3))); }), get(q2_79196, NM(493), SITE(118352)), ({ Obj* t186965 = object(6); copyInto(t186965, ({ const Value t186966 = K2_79195; ({ const Value t186967[] = {({ Value t186968 = get(q2_79196, NM(495), SITE(118353)); add(t186968, Value((j_79199 * 5.0))); })}; invoke(t186966, NM(631), SITE(118354), t186967, uint32_t(1)); }); })); t186965->put(NM(297), Value((less(({ const Value t186969 = T6_79197; ({ const Value t186970[] = {Value((10.0 + j_79199))}; invoke(t186969, NM(61), SITE(118355), t186970, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t186965->put(NM(469), ({ Value t186972 = G.HATS2_2865; element(t186972, Jmod(num(({ Value t186971 = get(q2_79196, NM(495), SITE(118356)); add(t186971, Value(j_79199)); })), 4.0)); })); t186965->put(NM(361), (((j_79199 == 1.0) && (std::sin((num(get(K2_79195, NM(502), SITE(118357))) * 0.7)) > 0.7)) ? TX(1413) : TX(500))); t186965->put(NM(84), ((j_79199 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t186965->put(NM(370), Value((truthy(j_79199) ? (-1.0) : 1.0))); Value{t186965}; })}; invoke(t186962, NM(505), SITE(118358), t186963, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t186973 = K2_79195; ({ const Value t186974[] = {q2_79196, Value(26.0), Value(1.1), ({ const Value t186975[] = {K2_79195, Value(Jmod(num(get(q2_79196, NM(495), SITE(118359))), 73.0))}; call(G.cowboy_2866, undefined, t186975, uint32_t(2)); }), (less(({ const Value t186976 = T6_79197; ({ const Value t186977[] = {Value(3.0)}; invoke(t186976, NM(61), SITE(118360), t186977, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t186981 = T6_79197; ({ const Value t186982[] = {Value(4.0)}; invoke(t186981, NM(61), SITE(118363), t186982, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t186978 = object(1); copyInto(t186978, ({ const Value t186979 = K2_79195; ({ const Value t186980[] = {add(get(q2_79196, NM(495), SITE(118361)), Value(3.0))}; invoke(t186979, NM(631), SITE(118362), t186980, uint32_t(1)); }); })); Value{t186978}; }) : null)}; invoke(t186973, NM(1598), SITE(118364), t186974, uint32_t(6)); }); });
}
return undefined;
}
// stem 91505
Value w13001(const Call& c) { (void)c;     Value x02_79521 = c[0]; Value y02_79522 = c[1]; Value x12_79523 = c[2]; Value y12_79524 = c[3]; Value w0_79525 = c[4]; Value w1_79526 = c[5]; 
return listed({listed({Value((num(x02_79521) - num(w0_79525))), y02_79522}), listed({Value((num(x12_79523) - num(w1_79526))), y12_79524}), listed({add(x12_79523, w1_79526), y12_79524}), listed({add(x02_79521, w0_79525), y02_79522})});
}
// over10 91804
Value w13016(const Call& c) { (void)c;     Value first4_79563 = c[0]; Value water5_79564 = c[1]; 
return Value(function(w13017, "", 9, {first4_79563, water5_79564}, 2));
}
// wintry 93347
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79840 = c[0]; 
Value d_79841 = ({ const Value t188164[] = {K2_79840}; call(G.doyOf_1165, undefined, t188164, uint32_t(1)); });
return ((less(d_79841, Value(312.0), 1) || less(d_79841, Value(105.0), 0)) ? ({ const Value t188165 = global(NM(50), SITE(119054)); ({ const Value t188166[] = {({ const Value t188167 = global(NM(50), SITE(119055)); ({ const Value t188168[] = {K2_79840}; invoke(t188167, NM(1608), SITE(119056), t188168, uint32_t(1)); }); }), made(SHAPE(1016), {Value(1.0)})}; invoke(t188165, NM(55), SITE(119057), t188166, uint32_t(2)); }); }) : K2_79840);
}
// function 93445
Value w13124(const Call& c) { (void)c;   const Value R6_79940 = c.fn->held_()[0];  Value p_79946 = c[0]; 
return ({ Arr* t188372 = array(1); spread(t188372, p_79946); const Value t188372r = call(R6_79940, undefined, t188372->a, uint32_t(t188372->n)); keep(t188372); t188372r; });
}
// function 93601
Value w13139(const Call& c) { (void)c;     Value b_80057 = c[0]; 
return listed({listed({Value((-6.2)), b_80057}), listed({Value((-5.4)), b_80057})});
}
// function 93948
Value w13170(const Call& c) { (void)c;   const Value K2_80263 = c.fn->held_()[0]; const Value i_80264 = c.fn->held_()[1];  Value X_80270 = c[0]; 
return ({ const Value t189275 = get(K2_80263, NM(104), SITE(119704)); ({ const Value t189276[] = {X_80270, Value((num(get(i_80264, NM(493), SITE(119705))) - 1.0))}; invoke(t189275, NM(81), SITE(119706), t189276, uint32_t(2)); }); });
}
// hillletter 94583
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80630 = c[0]; Value i_80631 = c[1]; Value T6_80632 = c[2]; 
Value P15_80633 = ({ const Value t190364[] = {K2_80630, T6_80632, made(SHAPE(963), {({ const Value t190365 = K2_80630; ({ const Value t190366[] = {Value(0.5), get(T6_80632, NM(302), SITE(120359))}; invoke(t190365, NM(34), SITE(120360), t190366, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190364, uint32_t(3)); }); Value l_80634 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_80638 = 0.0;
for (; (e_80638 <= 24.0); (e_80638 = (e_80638 + 1.0))) {
{
double a2_80639 = ((-264.0) + (e_80638 * 22.0));
(void)({ const Value t190368 = l_80634; ({ const Value t190369[] = {listed({Value(a2_80639), Value(((((100.0 * std::exp((-Jpow(((a2_80639 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_80639 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t190370[] = {get(i_80631, NM(492), SITE(120361)), Value(e_80638)}; call(G.hash_268, undefined, t190370, uint32_t(2)); })))))})}; invoke(t190368, NM(2), SITE(120362), t190369, uint32_t(1)); }); });
}
} }
(void)({ const Value t190371 = l_80634; ({ const Value t190372[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t190371, NM(2), SITE(120363), t190372, uint32_t(1)); }); });
(void)({ const Value t190373 = P15_80633; ({ const Value t190374[] = {l_80634, ({ const Value t190375 = K2_80630; ({ const Value t190376[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t190375, NM(584), SITE(120364), t190376, uint32_t(2)); }); })}; invoke(t190373, NM(562), SITE(120365), t190374, uint32_t(2)); }); });
(void)({ const Value t190377[] = {K2_80630, P15_80633, l_80634, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_2991, undefined, t190377, uint32_t(5)); });
Value q2_80635 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_80636 = Jmod(num(get(i_80631, NM(492), SITE(120366))), 4.0); Value S44_80637 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_80636);
for (Walk t190378(S44_80637); t190378.next();) { Value p_80640 = t190378.now();
(void)({ const Value t190379 = P15_80633; ({ const Value t190380[] = {p_80640, q2_80635, Value(false)}; invoke(t190379, NM(562), SITE(120367), t190380, uint32_t(3)); }); });
}
return undefined;
}
// dairy 94784
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80760 = c[0]; Value i_80761 = c[1]; Value T6_80762 = c[2]; 
Value P15_80763 = ({ const Value t190751[] = {K2_80760, T6_80762, made(SHAPE(272), {Value((less(({ const Value t190752 = T6_80762; ({ const Value t190753[] = {Value(1.0)}; invoke(t190752, NM(61), SITE(120583), t190753, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190751, uint32_t(3)); });
{ double q2_80764 = 0.0;
for (; (q2_80764 < 2.0); (q2_80764 = (q2_80764 + 1.0))) {
{
double a2_80765 = ((-44.0) + (q2_80764 * 40.0));
(void)({ const Value t190755 = P15_80763; ({ const Value t190756[] = {Value(a2_80765), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t190755, NM(476), SITE(120584), t190756, uint32_t(5)); }); });
(void)({ const Value t190757 = P15_80763; ({ const Value t190758[] = {Value(a2_80765), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t190757, NM(476), SITE(120585), t190758, uint32_t(6)); }); });
(void)({ const Value t190759 = P15_80763; ({ const Value t190760[] = {({ const Value t190761 = global(NM(122), SITE(120586)); ({ const Value t190762[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13250, "", 2, {Value(a2_80765)}, 2))}; invoke(t190761, NM(123), SITE(120587), t190762, uint32_t(2)); }); }), get(P15_80763, NM(190), SITE(120588)), Value(1.2)}; invoke(t190759, NM(210), SITE(120589), t190760, uint32_t(3)); }); });
(void)({ const Value t190763 = P15_80763; ({ const Value t190764[] = {listed({listed({Value((a2_80765 - 1.0)), Value(4.2)}), listed({Value((a2_80765 + 2.0)), Value(6.4)}), listed({Value((a2_80765 + 32.0)), Value(6.4)}), listed({Value((a2_80765 + 35.0)), Value(4.2)})}), ({ const Value t190765 = P15_80763; ({ const Value t190766[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t190765, NM(565), SITE(120590), t190766, uint32_t(1)); }); })}; invoke(t190763, NM(562), SITE(120591), t190764, uint32_t(2)); }); });
if (less(get(get(K2_80760, NM(207), SITE(120592)), NM(65), SITE(120593)), Value(0.02), 1)) {
{ double e_80768 = 0.0;
for (; (e_80768 < 6.0); (e_80768 = (e_80768 + 1.0))) {
(void)({ const Value t190768 = P15_80763; ({ const Value t190769[] = {Value(((a2_80765 + 3.0) + (e_80768 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t190768, NM(133), SITE(120594), t190769, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t190770(listed({Value(34.0), Value(41.0)})); t190770.next();) { Value a2_80769 = t190770.now();
{
(void)({ const Value t190771 = P15_80763; ({ const Value t190772[] = {a2_80769, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t190771, NM(570), SITE(120595), t190772, uint32_t(5)); }); });
(void)({ const Value t190773 = P15_80763; ({ const Value t190774[] = {({ const Value t190775 = global(NM(122), SITE(120596)); ({ const Value t190776[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13251, "", 2, {a2_80769}, 2))}; invoke(t190775, NM(123), SITE(120597), t190776, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t190773, NM(562), SITE(120598), t190774, uint32_t(2)); }); });
}
}
(void)({ const Value t190777 = K2_80760; ({ const Value t190778[] = {({ Obj* t190779 = object(4); copyInto(t190779, i_80761); t190779->put(NM(103), Value((num(get(i_80761, NM(103), SITE(120599))) - 16.0))); t190779->put(NM(495), get(i_80761, NM(492), SITE(120600))); t190779->put(NM(61), get(T6_80762, NM(61), SITE(120601))); Value{t190779}; }), TX(11681), made(SHAPE(1522), {Value(10.0), Value(30.0), listed({listed({TX(12871), TX(12872)}), listed({TX(12872), TX(12871)})})})}; invoke(t190777, NM(1570), SITE(120602), t190778, uint32_t(3)); }); });
(void)({ const Value t190780 = P15_80763; ({ const Value t190781[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t190780, NM(210), SITE(120603), t190781, uint32_t(3)); }); });
return undefined;
}
// redjeeps 95147
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81024 = c[0]; Value q2_81025 = c[1]; Value T6_81026 = c[2]; 
Value g_81027 = ({ const Value t191329[] = {K2_81024, Value(150.0), Value(2.6), Value((num(({ const Value t191330 = T6_81026; ({ const Value t191331[] = {Value(1.0)}; invoke(t191330, NM(61), SITE(120993), t191331, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191329, uint32_t(4)); });
{ double e_81028 = 0.0;
for (; (e_81028 < 3.0); (e_81028 = (e_81028 + 1.0))) {
{
double X_81029 = ({ Value t191335 = ({ Value t191333 = get(q2_81025, NM(103), SITE(120994)); add(t191333, get(g_81027, NM(7), SITE(120995))); }); (num(t191335) - ({ double t191334 = (e_81028 * 9.0); (t191334 * num(get(g_81027, NM(370), SITE(120996)))); })); });
(void)({ const Value t191336 = K2_81024; ({ const Value t191337[] = {made(SHAPE(476), {TX(186), Value(X_81029), get(g_81027, NM(370), SITE(120997)), Value(2.6), Value(4.4), ({ Value t191338 = listed({TX(12886), TX(12886), TX(12887)}); element(t191338, e_81028); }), get(g_81027, NM(7), SITE(120998))}), get(q2_81025, NM(493), SITE(120999)), Value(function(w13300, "", 1, {K2_81024, q2_81025}, 2))}; invoke(t191336, NM(1596), SITE(121000), t191337, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81024, NM(501), SITE(121001)), NM(754), SITE(121002)), Value(0.3), 0)) {
(void)({ const Value t191339 = K2_81024; ({ const Value t191340[] = {Value(({ Value t191342 = ({ Value t191341 = get(q2_81025, NM(103), SITE(121003)); add(t191341, get(g_81027, NM(7), SITE(121004))); }); (num(t191342) - (22.0 * num(get(g_81027, NM(370), SITE(121005))))); })), Value(function(w13301, "", 1, {K2_81024, q2_81025}, 2)), get(q2_81025, NM(493), SITE(121006)), get(g_81027, NM(370), SITE(121007)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t191339, NM(899), SITE(121008), t191340, uint32_t(9)); }); });
}
return undefined;
}
// tractorold 95967
Value w13393(const Call& c) { (void)c;     Value K2_81541 = c[0]; Value q2_81542 = c[1]; Value T6_81543 = c[2]; 
Value P15_81544 = f477(K2_81541, T6_81543, made(SHAPE(272), {Value((less(({ const Value t192585 = T6_81543; ({ const Value t192586[] = {Value(1.0)}; invoke(t192585, NM(61), SITE(121758), t192586, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81545 = ({ Value t192587 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t192587, Jmod(std::fabs(num(get(q2_81542, NM(495), SITE(121759)))), 3.0)); });
(void)({ const Value t192588 = T6_81543; ({ const Value t192589[] = {get(T6_81543, NM(7), SITE(121760)), get(T6_81543, NM(8), SITE(121761)), Value(1.8)}; invoke(t192588, NM(239), SITE(121762), t192589, uint32_t(3)); }); });
(void)({ const Value t192590 = P15_81544; ({ const Value t192591[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81545}; invoke(t192590, NM(476), SITE(121763), t192591, uint32_t(5)); }); });
(void)({ const Value t192592 = P15_81544; ({ const Value t192593[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81544, NM(190), SITE(121764)), Value(1.6)}; invoke(t192592, NM(210), SITE(121765), t192593, uint32_t(3)); }); });
(void)({ const Value t192594 = P15_81544; ({ const Value t192595[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81544, NM(190), SITE(121766)), Value(2.2)}; invoke(t192594, NM(210), SITE(121767), t192595, uint32_t(3)); }); });
(void)({ const Value t192596 = P15_81544; ({ const Value t192597[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81545}; invoke(t192596, NM(476), SITE(121768), t192597, uint32_t(5)); }); });
(void)({ const Value t192598 = P15_81544; ({ const Value t192599[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192598, NM(349), SITE(121769), t192599, uint32_t(4)); }); });
(void)({ const Value t192600 = P15_81544; ({ const Value t192601[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81545}; invoke(t192600, NM(349), SITE(121770), t192601, uint32_t(4)); }); });
(void)({ const Value t192602 = P15_81544; ({ const Value t192603[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192602, NM(349), SITE(121771), t192603, uint32_t(4)); }); });
(void)({ const Value t192604 = P15_81544; ({ const Value t192605[] = {Value(1.3), Value(0.42), Value(0.2), c2_81545}; invoke(t192604, NM(349), SITE(121772), t192605, uint32_t(4)); }); });
return undefined;
}
// species 97288
Value w13485(const Call& c) { (void)c;     Value r4_82091 = c[0]; 
return (less(r4_82091, Value(0.4), 0) ? listed({TX(12806), Value(7.0), Value(12.0)}) : (less(r4_82091, Value(0.7), 0) ? listed({TX(12628), Value(1.0), Value(2.0)}) : listed({TX(12629), Value(1.0), Value(2.0)})));
}
// function 97406
Value w13491(const Call& c) { (void)c;   const Value f3_82099 = c.fn->held_()[0];  Value __82100 = c[0]; Value i_82101 = c[1]; 
return ({ const Value t194058[] = {add(i_82101, Value(1.0))}; call(f3_82099, undefined, t194058, uint32_t(1)); });
}
// maize 97633
Value w13545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194365[] = {Value(5.0), G.maize_3069}; call(G.set6_3053, undefined, t194365, uint32_t(2)); });
}
// day10 97653
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82369 = c[0]; Value s2_82370 = c[1]; Value t194375 = c[2]; if (t194375.undef()) t194375 = Value((-0.6)); Value c2_82371 = t194375; 
return Value((1.0 - num(({ const Value t194376 = get(K2_82369, NM(207), SITE(122739)); ({ const Value t194377[] = {({ const Value t194378[] = {s2_82370, Value(771.0)}; call(G.hash_268, undefined, t194378, uint32_t(2)); }), add(c2_82371, Value(1.3)), Value((num(c2_82371) - 1.7)), Value(1.0)}; invoke(t194376, NM(220), SITE(122740), t194377, uint32_t(4)); }); }))));
}
// spot 97674
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82393 = c[0]; Value X_82394 = c[1]; Value z_82395 = c[2]; Value t194403 = c[3]; if (t194403.undef()) t194403 = get(K2_82393, NM(190), SITE(122757)); Value ink2_82396 = t194403; Value t194404 = c[4]; if (t194404.undef()) t194404 = Value(1.0); Value dir_82397 = t194404; Value y_82398 = c[5]; 
return ({ const Value t194405[] = {K2_82393, ({ const Value t194406 = K2_82393; ({ const Value t194407[] = {X_82394, z_82395}; invoke(t194406, NM(592), SITE(122758), t194407, uint32_t(2)); }); }), ({ const Value t194409 = y_82398; !t194409.none() ? t194409 : ({ const Value t194408[] = {K2_82393, X_82394, z_82395}; call(G.floor5_3090, undefined, t194408, uint32_t(3)); }); }), Value(({ Value t194410 = get(K2_82393, NM(116), SITE(122759)); (num(t194410) / num(add(z_82395, get(K2_82393, NM(587), SITE(122760))))); })), ink2_82396, dir_82397}; call(G.pen4_2825, undefined, t194405, uint32_t(6)); });
}
// basin 97936
Value w13572(const Call& c) { (void)c;     Value P15_82468 = c[0]; Value col_82469 = c[1]; Value up6_82470 = c[2]; Value fill_82471 = c[3]; 
(void)({ const Value t194526 = P15_82468; ({ const Value t194527[] = {listed({listed({Value((-0.3)), add(up6_82470, Value(0.16))}), listed({Value((-0.2)), up6_82470}), listed({Value(0.2), up6_82470}), listed({Value(0.3), add(up6_82470, Value(0.16))})}), col_82469}; invoke(t194526, NM(562), SITE(122813), t194527, uint32_t(2)); }); });
if (truthy(fill_82471)) {
(void)({ const Value t194528 = P15_82468; ({ const Value t194529[] = {listed({listed({Value((-0.27)), add(up6_82470, Value(0.16))}), listed({Value((-0.1)), add(up6_82470, Value(0.32))}), listed({Value(0.12), add(up6_82470, Value(0.33))}), listed({Value(0.27), add(up6_82470, Value(0.16))})}), fill_82471}; invoke(t194528, NM(562), SITE(122814), t194529, uint32_t(2)); }); });
}
return undefined;
}
// van 97975
Value w13580(const Call& c) { (void)c;     Value K2_82515 = c[0]; Value q2_82516 = c[1]; Value o_82517 = c[2]; 
return ({ const Value t194572 = K2_82515; ({ const Value t194573[] = {({ Obj* t194574 = object(6); t194574->put(NM(370), Value(1.0)); t194574->put(NM(296), Value(0.0)); t194574->put(NM(374), Value(0.0)); t194574->put(NM(442), Value(1.0)); t194574->put(NM(172), Value(true)); copyInto(t194574, o_82517); Value{t194574}; }), get(q2_82516, NM(493), SITE(122841)), get(get(K2_82515, NM(500), SITE(122842)), NM(42), SITE(122843))}; invoke(t194572, NM(1596), SITE(122844), t194573, uint32_t(3)); }); });
}
// hens 98241
Value w13642(const Call& c) { (void)c;     Value K2_82766 = c[0]; Value q2_82767 = c[1]; Value T6_82768 = c[2]; 
{ double j_82769 = 0.0;
for (; (j_82769 < 5.0); (j_82769 = (j_82769 + 1.0))) {
{
double t_82770 = ({ double t195143 = (num(get(K2_82766, NM(502), SITE(123198))) * 0.35); (t195143 + (j_82769 * 1.7)); });
(void)({ const Value t195144 = K2_82766; ({ const Value t195145[] = {TX(1482), add(({ Value t195146 = get(q2_82767, NM(103), SITE(123199)); add(t195146, Value((j_82769 * 0.9))); }), Value((std::sin(t_82770) * 0.7))), Value((num(({ Value t195147 = get(q2_82767, NM(493), SITE(123200)); add(t195147, Value((0.5 * Jmod(j_82769, 3.0)))); })) - 0.5)), made(SHAPE(2047), {Value(((std::cos(t_82770) > 0.0) ? 1.0 : (-1.0))), Value((t_82770 * 7.0)), Value(((std::sin(({ double t195148 = (num(get(K2_82766, NM(502), SITE(123201))) * 2.0); (t195148 + (j_82769 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t195149 = listed({TX(13052), TX(13053), TX(13054)}); element(t195149, Jmod(j_82769, 3.0)); })})}; invoke(t195144, NM(1152), SITE(123202), t195145, uint32_t(4)); }); });
}
} }
return undefined;
}
// craft 98272
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82783 = c[0]; Value q2_82784 = c[1]; Value T6_82785 = c[2]; 
Value P15_82786 = ({ const Value t195214[] = {K2_82783, q2_82784, T6_82785}; call(G.straight3_3097, undefined, t195214, uint32_t(3)); }); Value wood5_82787 = ({ const Value t195215 = T6_82785; ({ const Value t195216[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t195215, NM(204), SITE(123236), t195216, uint32_t(1)); }); });
(void)({ const Value t195217[] = {K2_82783, P15_82786, Value(0.0), Value(4.4), Value(2.2), ({ const Value t195218 = T6_82785; ({ const Value t195219[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t195218, NM(204), SITE(123237), t195219, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195217, uint32_t(6)); });
(void)({ const Value t195220 = P15_82786; ({ const Value t195221[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_82787, Value(1.4)}; invoke(t195220, NM(210), SITE(123238), t195221, uint32_t(3)); }); });
{ double e_82788 = 0.0;
for (; (e_82788 < 6.0); (e_82788 = (e_82788 + 1.0))) {
{
double a2_82789 = ((-1.85) + (e_82788 * 0.66)); Value col_82790 = ({ const Value t195223 = T6_82785; ({ const Value t195224[] = {({ Value t195227 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t195227, double(i32((num(({ const Value t195225 = T6_82785; ({ const Value t195226[] = {Value((10.0 + e_82788))}; invoke(t195225, NM(61), SITE(123239), t195226, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t195223, NM(204), SITE(123240), t195224, uint32_t(1)); }); });
(void)({ const Value t195228 = P15_82786; ({ const Value t195229[] = {listed({listed({Value(a2_82789), Value(1.56)}), listed({Value(a2_82789), Value(0.86)}), listed({Value((a2_82789 + 0.5)), Value(0.88)}), listed({Value((a2_82789 + 0.5)), Value(1.58)})}), col_82790}; invoke(t195228, NM(562), SITE(123241), t195229, uint32_t(2)); }); });
(void)({ const Value t195230 = P15_82786; ({ const Value t195231[] = {listed({listed({listed({Value(a2_82789), Value(1.34)}), listed({Value((a2_82789 + 0.25)), Value(1.12)}), listed({Value((a2_82789 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_82789), Value(1.16)}), listed({Value((a2_82789 + 0.25)), Value(0.94)}), listed({Value((a2_82789 + 0.5)), Value(1.16)})})}), ({ const Value t195232 = K2_82783; ({ const Value t195233[] = {G.BLACK10_3087, Value(0.4)}; invoke(t195232, NM(555), SITE(123242), t195233, uint32_t(2)); }); }), Value(0.9)}; invoke(t195230, NM(210), SITE(123243), t195231, uint32_t(3)); }); });
}
} }
{ double e_82791 = 0.0;
for (; (e_82791 < 5.0); (e_82791 = (e_82791 + 1.0))) {
{
double a2_82792 = ((-1.7) + (e_82791 * 0.8));
(void)({ const Value t195235 = P15_82786; ({ const Value t195236[] = {listed({listed({Value((a2_82792 - 0.2)), Value(0.0)}), listed({Value((a2_82792 - 0.28)), Value(0.2)}), listed({Value((a2_82792 - 0.12)), Value(0.42)}), listed({Value((a2_82792 + 0.12)), Value(0.42)}), listed({Value((a2_82792 + 0.28)), Value(0.2)}), listed({Value((a2_82792 + 0.2)), Value(0.0)})}), ({ const Value t195237 = T6_82785; ({ const Value t195238[] = {({ Value t195239 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t195239, Jmod(e_82791, 3.0)); })}; invoke(t195237, NM(204), SITE(123244), t195238, uint32_t(1)); }); })}; invoke(t195235, NM(562), SITE(123245), t195236, uint32_t(2)); }); });
}
} }
(void)({ Value t195240 = add(get(q2_82784, NM(103), SITE(123246)), Value(2.9)); Value t195241 = get(q2_82784, NM(493), SITE(123247)); Value t195242 = get(q2_82784, NM(495), SITE(123248)); f2983(K2_82783, t195240, t195241, t195242, made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))})); });
if (less(({ const Value t195243 = T6_82785; ({ const Value t195244[] = {Value(4.0)}; invoke(t195243, NM(61), SITE(123249), t195244, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195245 = K2_82783; ({ const Value t195246[] = {Value((num(get(q2_82784, NM(103), SITE(123250))) - 2.9)), Value((num(get(q2_82784, NM(493), SITE(123251))) - 0.4)), ({ Obj* t195247 = object(4); copyInto(t195247, ({ const Value t195248 = K2_82783; ({ const Value t195249[] = {add(get(q2_82784, NM(495), SITE(123252)), Value(5.0))}; invoke(t195248, NM(631), SITE(123253), t195249, uint32_t(1)); }); })); t195247->put(NM(284), TX(2019)); t195247->put(NM(283), TX(13056)); t195247->put(NM(84), TX(1075)); Value{t195247}; })}; invoke(t195245, NM(505), SITE(123254), t195246, uint32_t(3)); }); });
}
return undefined;
}
// nightgrill 98387
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82865 = c[0]; Value q2_82866 = c[1]; Value T6_82867 = c[2]; 
Value P15_82868 = ({ const Value t195529[] = {K2_82865, q2_82866, T6_82867}; call(G.straight3_3097, undefined, t195529, uint32_t(3)); });
(void)({ const Value t195530[] = {K2_82865, P15_82868, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3093, undefined, t195530, uint32_t(6)); });
(void)({ const Value t195531[] = {K2_82865, P15_82868, Value(0.0), ({ const Value t195532 = T6_82867; ({ const Value t195533[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t195532, NM(204), SITE(123443), t195533, uint32_t(1)); }); })}; call(G.parasol_3108, undefined, t195531, uint32_t(4)); });
(void)({ const Value t195534 = P15_82868; ({ const Value t195535[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t195536 = T6_82867; ({ const Value t195537[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t195536, NM(204), SITE(123444), t195537, uint32_t(1)); }); })}; invoke(t195534, NM(476), SITE(123445), t195535, uint32_t(5)); }); });
(void)({ const Value t195538 = P15_82868; ({ const Value t195539[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_82867, NM(190), SITE(123446)), Value(1.4)}; invoke(t195538, NM(210), SITE(123447), t195539, uint32_t(3)); }); });
(void)({ const Value t195540 = P15_82868; ({ const Value t195541[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t195542 = K2_82865; ({ const Value t195543[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t195542, NM(555), SITE(123448), t195543, uint32_t(2)); }); }), Value(false)}; invoke(t195540, NM(476), SITE(123449), t195541, uint32_t(6)); }); });
(void)({ const Value t195544[] = {K2_82865, ({ const Value t195545 = P15_82868; ({ const Value t195546[] = {Value(0.0)}; invoke(t195545, NM(477), SITE(123450), t195546, uint32_t(1)); }); }), ({ const Value t195547 = P15_82868; ({ const Value t195548[] = {Value(1.0)}; invoke(t195547, NM(560), SITE(123451), t195548, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82868, NM(302), SITE(123452))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2826, undefined, t195544, uint32_t(6)); });
{ double e_82869 = 0.0;
for (; (e_82869 < 5.0); (e_82869 = (e_82869 + 1.0))) {
(void)({ const Value t195550 = P15_82868; ({ const Value t195551[] = {Value(((-0.7) + (e_82869 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t195552 = T6_82867; ({ const Value t195553[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t195552, NM(204), SITE(123453), t195553, uint32_t(1)); }); }), Value(false)}; invoke(t195550, NM(476), SITE(123454), t195551, uint32_t(6)); }); });
} }
(void)({ const Value t195554 = K2_82865; ({ const Value t195555[] = {Value((num(get(q2_82866, NM(103), SITE(123455))) - 1.3)), get(q2_82866, NM(493), SITE(123456)), ({ Obj* t195556 = object(2); copyInto(t195556, ({ const Value t195557 = K2_82865; ({ const Value t195558[] = {get(q2_82866, NM(495), SITE(123457))}; invoke(t195557, NM(631), SITE(123458), t195558, uint32_t(1)); }); })); t195556->put(NM(361), TX(1076)); Value{t195556}; })}; invoke(t195554, NM(505), SITE(123459), t195555, uint32_t(3)); }); });
{ double j_82870 = 0.0;
for (; (j_82870 < 3.0); (j_82870 = (j_82870 + 1.0))) {
(void)({ const Value t195560 = K2_82865; ({ const Value t195561[] = {({ Value t195562 = add(get(q2_82866, NM(103), SITE(123460)), Value(1.5)); add(t195562, Value((j_82870 * 0.8))); }), ({ Value t195563 = get(q2_82866, NM(493), SITE(123461)); add(t195563, Value((0.2 * j_82870))); }), ({ Obj* t195564 = object(3); copyInto(t195564, ({ const Value t195565 = K2_82865; ({ const Value t195566[] = {add(({ Value t195567 = get(q2_82866, NM(495), SITE(123462)); add(t195567, Value(j_82870)); }), Value(2.0))}; invoke(t195565, NM(631), SITE(123463), t195566, uint32_t(1)); }); })); t195564->put(NM(370), Value((-1.0))); t195564->put(NM(84), (truthy(j_82870) ? ({ 0.0; undefined; }) : TX(1074))); Value{t195564}; })}; invoke(t195560, NM(505), SITE(123464), t195561, uint32_t(3)); }); });
} }
{
(void)({ const Value t195568 = P15_82868; ({ const Value t195569[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_82867, NM(190), SITE(123465)), Value(0.6)}; invoke(t195568, NM(210), SITE(123466), t195569, uint32_t(3)); }); });
{ double e_82871 = 0.0;
for (; (e_82871 < 4.0); (e_82871 = (e_82871 + 1.0))) {
(void)({ const Value t195571 = P15_82868; ({ const Value t195572[] = {Value(((-0.9) + (e_82871 * 0.6))), Value(2.2), Value(0.07), ({ const Value t195573 = K2_82865; ({ const Value t195574[] = {({ const Value t195575 = K2_82865; ({ const Value t195576[] = {({ const Value t195577 = get(K2_82865, NM(207), SITE(123467)); ({ const Value t195578[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t195577, NM(193), SITE(123468), t195578, uint32_t(1)); }); }), G.WARM13_3086, ({ const Value t195579[] = {K2_82865, get(q2_82866, NM(495), SITE(123469))}; call(G.lamp4_3081, undefined, t195579, uint32_t(2)); })}; invoke(t195575, NM(556), SITE(123470), t195576, uint32_t(3)); }); })}; invoke(t195573, NM(555), SITE(123471), t195574, uint32_t(1)); }); })}; invoke(t195571, NM(349), SITE(123472), t195572, uint32_t(4)); }); });
} }
}
return undefined;
}
// green2 99304
Value w13757(const Call& c) { (void)c;     Value K2_83468 = c[0]; 
return ({ const Value t197402 = ({ Value t197396; t197396 = ({ const Value t197397 = get(get(K2_83468, NM(500), SITE(124714)), NM(104), SITE(124715)); const Value t197398 = get(t197397, NM(3312), SITE(124716)); if (t197398.none()) goto L197395; ({ const Value t197399[] = {Value(Jmod(num(({ Value t197401 = ({ const Value t197400 = get(get(K2_83468, NM(500), SITE(124717)), NM(629), SITE(124718)); !t197400.none() ? t197400 : Value(0.0); }); add(t197401, Value((num(get(get(K2_83468, NM(268), SITE(124719)), NM(174), SITE(124720))) / 24.0))); })), 365.0))}; call(t197398, t197397, t197399, uint32_t(1)); }); }); L197395: t197396; }); !t197402.none() ? t197402 : Value(0.5); });
}
// function 99678
Value w13764(const Call& c) { (void)c;     Value __83492 = c[0]; Value e_83493 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83493) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83493) * 0.73))), Value(7.1)})});
}
// function 100123
Value w13829(const Call& c) { (void)c;   const Value K2_83715 = c.fn->held_()[0]; const Value S44_83712 = c.fn->held_()[1]; const Value P15_83713 = c.fn->held_()[2]; const Value mat5_83714 = c.fn->held_()[3];   
(void)({ const Value t198094 = K2_83715; ({ const Value t198095[] = {made(SHAPE(1890), {Value((num(get(S44_83712, NM(477), SITE(125144))) - 0.2)), get(S44_83712, NM(493), SITE(125145)), Value(double(i32(num(get(S44_83712, NM(495), SITE(125146)))) & i32(4095.0))), get(S44_83712, NM(61), SITE(125147))}), TX(1142), made(SHAPE(1544), {Value(4.0), Value(4.4)})}; invoke(t198094, NM(1570), SITE(125148), t198095, uint32_t(3)); }); });
(void)f3044(S44_83712, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198096 = P15_83713; ({ const Value t198097[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198098[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_83714, undefined, t198098, uint32_t(1)); })}; invoke(t198096, NM(562), SITE(125149), t198097, uint32_t(2)); }); });
(void)({ const Value t198099 = P15_83713; ({ const Value t198100[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198101 = K2_83715; ({ const Value t198102[] = {({ const Value t198103 = K2_83715; ({ const Value t198104[] = {get(get(K2_83715, NM(207), SITE(125150)), NM(579), SITE(125151)), get(get(K2_83715, NM(207), SITE(125152)), NM(13), SITE(125153)), Value(0.4)}; invoke(t198103, NM(556), SITE(125154), t198104, uint32_t(3)); }); })}; invoke(t198101, NM(555), SITE(125155), t198102, uint32_t(1)); }); }), Value(false)}; invoke(t198099, NM(476), SITE(125156), t198100, uint32_t(6)); }); });
(void)({ const Value t198105 = K2_83715; ({ const Value t198106[] = {add(get(S44_83712, NM(477), SITE(125157)), Value(3.0)), Value((num(get(S44_83712, NM(493), SITE(125158))) - 0.4)), ({ Obj* t198107 = object(5); copyInto(t198107, ({ const Value t198108 = K2_83715; ({ const Value t198109[] = {Value(double(i32(num(get(S44_83712, NM(495), SITE(125159)))) & i32(1023.0)))}; invoke(t198108, NM(631), SITE(125160), t198109, uint32_t(1)); }); })); t198107->put(NM(84), TX(1389)); t198107->put(NM(370), Value((-1.0))); t198107->put(NM(297), Value(2.0)); t198107->put(NM(469), TX(2172)); Value{t198107}; })}; invoke(t198105, NM(505), SITE(125161), t198106, uint32_t(3)); }); });
return undefined;
}
// palm 100869
Value w13927(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199107[] = {Value(8.0), ({ const Value t199108[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t199108, uint32_t(1)); })}; call(G.set7_3181, undefined, t199107, uint32_t(2)); });
}
// areca 100869
Value w13928(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199109[] = {Value(4.0), ({ const Value t199110[] = {G.areca_3190}; call(G.mid3_3204, undefined, t199110, uint32_t(1)); })}; call(G.set7_3181, undefined, t199109, uint32_t(2)); });
}
// rise 101640
double f13969(double u_84335, double H7_84312, double side8_84322, Value i_84304) { Globals& G = *now_; 
return ({ double t199483 = (H7_84312 * Jpow(num(({ const Value t199481[] = {Value((1.0 - std::fabs(u_84335))), Value(0.0), Value((((u_84335 * side8_84322) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t199481, uint32_t(3)); })), 1.5)); (t199483 * (1.0 + (0.1 * num(({ const Value t199482[] = {get(i_84304, NM(492), SITE(125880)), Value(3.0), Value((u_84335 * 4.0))}; call(G.noise_269, undefined, t199482, uint32_t(3)); }))))); });
}
// bay 102033
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84594 = c[0]; Value i_84595 = c[1]; Value T6_84596 = c[2]; 
const Value t200299 = K2_84594; needObject(t200299); Value c2_84597 = get(t200299, NM(186), SITE(126417)); Value css12_84598 = get(t200299, NM(555), SITE(126418)); Value mixc18_84599 = get(t200299, NM(556), SITE(126419)); Value L5_84600 = get(t200299, NM(207), SITE(126420)); const Value t200300 = T6_84596; needObject(t200300); Value r4_84601 = get(t200300, NM(61), SITE(126421)); double m3_84602 = Jmax(num(get(T6_84596, NM(302), SITE(126422))), 0.1); double y_84603 = ({ Value t200303 = add(get(K2_84594, NM(856), SITE(126423)), Value(1.2)); Jmax(num(t200303), num(({ const Value t200301 = K2_84594; ({ const Value t200302[] = {Value(4.0), get(i_84595, NM(493), SITE(126424))}; invoke(t200301, NM(593), SITE(126425), t200302, uint32_t(2)); }); }))); }); Value P15_84604 = ({ const Value t200304[] = {K2_84594, get(T6_84596, NM(477), SITE(126426)), Value(y_84603), Value(m3_84602), get(T6_84596, NM(49), SITE(126427))}; call(G.pen5_3174, undefined, t200304, uint32_t(5)); }); Value n3_84605 = get(L5_84600, NM(65), SITE(126428)); Value body3_84606 = ({ const Value t200305[] = {({ const Value t200306[] = {({ const Value t200307[] = {({ const Value t200308 = K2_84594; ({ const Value t200309[] = {get(i_84595, NM(493), SITE(126429))}; invoke(t200308, NM(372), SITE(126430), t200309, uint32_t(1)); }); }), get(L5_84600, NM(579), SITE(126431)), Value(0.35)}; call(mixc18_84599, undefined, t200307, uint32_t(3)); }), (less(get(L5_84600, NM(576), SITE(126433)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_84600, NM(104), SITE(126432))), Value(0.4)}; call(mixc18_84599, undefined, t200306, uint32_t(3)); })}; call(css12_84598, undefined, t200305, uint32_t(1)); });
(void)({ const double t200310 = 0.7; set(c2_84597, NM(290), Value(t200310), SITE(126434)); t200310; });
if (less(n3_84605, Value(0.05), 1)) {
{
(void)({ const Value t200311 = c2_84597; invoke(t200311, NM(35), SITE(126435), nullptr, uint32_t(0)); });
(void)({ const Value t200312 = c2_84597; ({ const Value t200313[] = {get(T6_84596, NM(477), SITE(126436)), Value(y_84603)}; invoke(t200312, NM(187), SITE(126437), t200313, uint32_t(2)); }); });
(void)({ const Value t200314 = c2_84597; ({ const Value t200315[] = {Value(1.0), Value(0.25)}; invoke(t200314, NM(188), SITE(126438), t200315, uint32_t(2)); }); });
(void)({ const Value t200316[] = {K2_84594, Value(0.0), Value(0.0), Value((1500.0 * m3_84602)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_84605)))}; call(G.glow3_3175, undefined, t200316, uint32_t(6)); });
(void)({ const Value t200317 = c2_84597; invoke(t200317, NM(40), SITE(126439), nullptr, uint32_t(0)); });
}
}
Value win3_84607 = Value(array());
{ double j_84608 = 0.0;
for (; (j_84608 < 34.0); (j_84608 = (j_84608 + 1.0))) {
{
double a2_84609 = ({ double t200320 = ((j_84608 - 17.0) * 42.0); (t200320 + (24.0 * num(({ const Value t200319[] = {Value(1.0), Value(j_84608)}; call(r4_84601, undefined, t200319, uint32_t(2)); })))); }); double mid6_84610 = Jmax(0.0, (1.0 - (std::fabs((j_84608 - 20.0)) / 12.0))); double h4_84611 = ({ double t200323 = (14.0 + (24.0 * num(({ const Value t200321[] = {Value(2.0), Value(j_84608)}; call(r4_84601, undefined, t200321, uint32_t(2)); })))); (t200323 + ((90.0 * mid6_84610) * Jpow(num(({ const Value t200322[] = {Value(3.0), Value(j_84608)}; call(r4_84601, undefined, t200322, uint32_t(2)); })), 2.0))); }); double w_84612 = (20.0 + (22.0 * num(({ const Value t200324[] = {Value(4.0), Value(j_84608)}; call(r4_84601, undefined, t200324, uint32_t(2)); }))));
(void)({ const Value t200325 = P15_84604; ({ const Value t200326[] = {Value(a2_84609), Value((-8.0)), Value(w_84612), Value((h4_84611 + 8.0)), body3_84606, Value((m3_84602 > 0.14))}; invoke(t200325, NM(476), SITE(126440), t200326, uint32_t(6)); }); });
{ double e_84613 = 0.0;
for (; (e_84613 < 3.0); (e_84613 = (e_84613 + 1.0))) {
(void)({ const Value t200328 = win3_84607; ({ const Value t200329[] = {listed({Value((a2_84609 + (w_84612 * num(({ const Value t200330[] = {Value((20.0 + e_84613)), Value(j_84608)}; call(r4_84601, undefined, t200330, uint32_t(2)); }))))), Value((h4_84611 * num(({ const Value t200331[] = {Value((30.0 + e_84613)), Value(j_84608)}; call(r4_84601, undefined, t200331, uint32_t(2)); })))), ({ const Value t200332[] = {Value((40.0 + e_84613)), Value(j_84608)}; call(r4_84601, undefined, t200332, uint32_t(2)); })})}; invoke(t200328, NM(2), SITE(126441), t200329, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t200333 = c2_84597; invoke(t200333, NM(119), SITE(126442), nullptr, uint32_t(0)); });
(void)({ const Value t200334 = c2_84597; ({ const Value t200335[] = {({ const Value t200336 = P15_84604; ({ const Value t200337[] = {Value((-560.0))}; invoke(t200336, NM(477), SITE(126443), t200337, uint32_t(1)); }); }), ({ const Value t200338 = P15_84604; ({ const Value t200339[] = {Value(58.0)}; invoke(t200338, NM(560), SITE(126444), t200339, uint32_t(1)); }); }), Value((56.0 * m3_84602)), Value(0.0), Value(G.TAU41_3163)}; invoke(t200334, NM(275), SITE(126445), t200335, uint32_t(5)); }); });
(void)({ const Value t200343 = (less(n3_84605, Value(0.2), 1) ? ({ const Value t200340[] = {({ Value t200342 = G.NEON3_3169; element(t200342, ({ Value t200341 = G.COLS3_3170; element(t200341, Jmod(std::floor((num(get(K2_84594, NM(502), SITE(126446))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_84605)))}; call(css12_84598, undefined, t200340, uint32_t(2)); }) : get(T6_84596, NM(49), SITE(126447))); set(c2_84597, NM(289), t200343, SITE(126448)); t200343; });
(void)({ const Value t200344 = c2_84597; invoke(t200344, NM(291), SITE(126449), nullptr, uint32_t(0)); });
if (less(n3_84605, Value(0.1), 1)) {
{
for (Walk t200345(win3_84607); t200345.next();) { const Value t200346 = listOf(t200345.now()); Value a2_84614 = element(t200346, 0.0); Value b_84615 = element(t200346, 1.0); Value q2_84616 = element(t200346, 2.0);
{
(void)({ const Value t200351 = ({ const Value t200347[] = {(less(q2_84616, Value(0.16), 0) ? ({ const Value t200350 = ({ Value t200349 = G.NEON3_3169; element(t200349, ({ Value t200348 = G.COLS3_3170; element(t200348, double(i32((num(q2_84616) * 40.0)) | i32(0.0))); })); }); truthy(t200350) ? t200350 : G.WARM15_3165; }) : G.WARM15_3165), Value((0.85 * num(n3_84605)))}; call(css12_84598, undefined, t200347, uint32_t(2)); }); set(c2_84597, NM(27), t200351, SITE(126450)); t200351; });
(void)({ const Value t200352 = c2_84597; ({ const Value t200353[] = {({ const Value t200354 = P15_84604; ({ const Value t200355[] = {a2_84614}; invoke(t200354, NM(477), SITE(126451), t200355, uint32_t(1)); }); }), ({ const Value t200356 = P15_84604; ({ const Value t200357[] = {b_84615}; invoke(t200356, NM(560), SITE(126452), t200357, uint32_t(1)); }); }), Value((less(q2_84616, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t200352, NM(46), SITE(126453), t200353, uint32_t(4)); }); });
}
}
{ double j_84617 = 0.0;
for (; (j_84617 < 26.0); (j_84617 = (j_84617 + 1.0))) {
{
Value x_84618 = ({ const Value t200359 = P15_84604; ({ const Value t200360[] = {Value(({ double t200362 = ((j_84617 - 13.0) * 56.0); (t200362 + (20.0 * num(({ const Value t200361[] = {Value(50.0), Value(j_84617)}; call(r4_84601, undefined, t200361, uint32_t(2)); })))); }))}; invoke(t200359, NM(477), SITE(126454), t200360, uint32_t(1)); }); }); double l_84619 = (5.0 + (12.0 * num(({ const Value t200363[] = {Value(51.0), Value(j_84617)}; call(r4_84601, undefined, t200363, uint32_t(2)); }))));
(void)({ const Value t200369 = ({ const Value t200364[] = {(less(({ const Value t200368[] = {Value(52.0), Value(j_84617)}; call(r4_84601, undefined, t200368, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t200367 = G.NEON3_3169; element(t200367, ({ Value t200366 = G.COLS3_3170; element(t200366, double(i32((num(({ const Value t200365[] = {Value(53.0), Value(j_84617)}; call(r4_84601, undefined, t200365, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3165), Value((0.28 * num(n3_84605)))}; call(css12_84598, undefined, t200364, uint32_t(2)); }); set(c2_84597, NM(27), t200369, SITE(126455)); t200369; });
(void)({ const Value t200370 = c2_84597; ({ const Value t200371[] = {add(x_84618, Value((std::sin(({ double t200372 = (num(get(K2_84594, NM(502), SITE(126456))) * 1.3); (t200372 + j_84617); })) * 0.6))), Value((y_84603 + 1.0)), Value(1.2), Value(l_84619)}; invoke(t200370, NM(46), SITE(126457), t200371, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// spirit 102433
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84884 = c[0]; Value q2_84885 = c[1]; Value T6_84886 = c[2]; 
const Value t201229 = T6_84886; needObject(t201229); Value m3_84887 = get(t201229, NM(302), SITE(127008)); Value P15_84888 = ({ const Value t201230[] = {K2_84884, get(T6_84886, NM(7), SITE(127009)), get(T6_84886, NM(8), SITE(127010)), m3_84887, get(T6_84886, NM(190), SITE(127011))}; call(G.pen5_3174, undefined, t201230, uint32_t(5)); }); Value f3_84889 = get(T6_84886, NM(204), SITE(127012)); const Value t201231 = K2_84884; needObject(t201231); Value c2_84890 = get(t201231, NM(186), SITE(127013)); Value time_84891 = get(t201231, NM(502), SITE(127014));
(void)({ const Value t201232 = T6_84886; ({ const Value t201233[] = {get(T6_84886, NM(7), SITE(127015)), get(T6_84886, NM(8), SITE(127016)), Value(0.7)}; invoke(t201232, NM(239), SITE(127017), t201233, uint32_t(3)); }); });
(void)({ const double t201234 = 0.9; set(c2_84890, NM(290), Value(t201234), SITE(127018)); t201234; });
(void)({ const Value t201235 = P15_84888; ({ const Value t201236[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t201237[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84889, undefined, t201237, uint32_t(1)); })}; invoke(t201235, NM(476), SITE(127019), t201236, uint32_t(5)); }); });
(void)({ const Value t201238 = P15_84888; ({ const Value t201239[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t201240[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84889, undefined, t201240, uint32_t(1)); })}; invoke(t201238, NM(476), SITE(127020), t201239, uint32_t(5)); }); });
(void)({ const Value t201241 = P15_84888; ({ const Value t201242[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t201243[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_84889, undefined, t201243, uint32_t(1)); })}; invoke(t201241, NM(476), SITE(127021), t201242, uint32_t(5)); }); });
(void)({ const Value t201244 = P15_84888; ({ const Value t201245[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t201246 = K2_84884; ({ const Value t201247[] = {({ const Value t201248 = K2_84884; ({ const Value t201249[] = {({ const Value t201250 = get(K2_84884, NM(207), SITE(127022)); ({ const Value t201251[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t201250, NM(193), SITE(127023), t201251, uint32_t(1)); }); }), G.WARM15_3165, Value((0.8 * num(get(get(K2_84884, NM(207), SITE(127024)), NM(65), SITE(127025)))))}; invoke(t201248, NM(556), SITE(127026), t201249, uint32_t(3)); }); })}; invoke(t201246, NM(555), SITE(127027), t201247, uint32_t(1)); }); })}; invoke(t201244, NM(476), SITE(127028), t201245, uint32_t(5)); }); });
(void)({ const Value t201252 = P15_84888; ({ const Value t201253[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t201254[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_84889, undefined, t201254, uint32_t(1)); })}; invoke(t201252, NM(747), SITE(127029), t201253, uint32_t(2)); }); });
(void)({ const Value t201255 = P15_84888; ({ const Value t201256[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t201257[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_84889, undefined, t201257, uint32_t(1)); })}; invoke(t201255, NM(747), SITE(127030), t201256, uint32_t(3)); }); });
(void)({ const Value t201258 = P15_84888; ({ const Value t201259[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t201260[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_84889, undefined, t201260, uint32_t(1)); }), Value(false)}; invoke(t201258, NM(349), SITE(127031), t201259, uint32_t(5)); }); });
if (less(get(get(K2_84884, NM(207), SITE(127032)), NM(65), SITE(127033)), Value(0.01), 1)) {
(void)({ const Value t201261[] = {K2_84884, ({ const Value t201262 = P15_84888; ({ const Value t201263[] = {Value(0.0)}; invoke(t201262, NM(477), SITE(127034), t201263, uint32_t(1)); }); }), ({ const Value t201264 = P15_84888; ({ const Value t201265[] = {Value(1.6)}; invoke(t201264, NM(560), SITE(127035), t201265, uint32_t(1)); }); }), Value((1.6 * num(m3_84887))), G.WARM15_3165, Value((0.4 * num(get(get(K2_84884, NM(207), SITE(127036)), NM(65), SITE(127037)))))}; call(G.glow3_3175, undefined, t201261, uint32_t(6)); });
}
{ double e_84892 = 0.0;
for (; (e_84892 < 3.0); (e_84892 = (e_84892 + 1.0))) {
{
Value u_84893 = f417(time_84891, 0.2, e_84892, Value(3.0), undefined);
(void)({ Value t201274 = ({ const Value t201267 = P15_84888; ({ const Value t201268[] = {Value((0.55 + (std::sin(({ double t201269 = (num(u_84893) * 6.0); (t201269 + e_84892); })) * 0.1)))}; invoke(t201267, NM(477), SITE(127038), t201268, uint32_t(1)); }); }); Value t201275 = ({ const Value t201270 = P15_84888; ({ const Value t201271[] = {Value((1.4 + (num(u_84893) * 1.5)))}; invoke(t201270, NM(560), SITE(127039), t201271, uint32_t(1)); }); }); double t201276 = ((0.05 + (num(u_84893) * 0.18)) * num(m3_84887)); Value t201277 = ({ const Value t201272 = K2_84884; ({ const Value t201273[] = {get(get(K2_84884, NM(207), SITE(127040)), NM(579), SITE(127041)), G.WHITE14_3164, Value(0.3)}; invoke(t201272, NM(556), SITE(127042), t201273, uint32_t(3)); }); }); double t201278 = (0.3 * (1.0 - num(u_84893))); f425(c2_84890, t201274, t201275, t201276, t201277, Value(t201278), Value(e_84892)); });
}
} }
return undefined;
}
// function 105947
Value w14256(const Call& c) { (void)c;   const Value r4_86639 = c.fn->held_()[0]; Box* e_86642 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86644 = c[0]; 
return ({ const Value t206191[] = {add(a2_86644, Value((num(e_86642->v) * 7.0)))}; call(r4_86639, undefined, t206191, uint32_t(1)); });
}
// function 105957
Value w14257(const Call& c) { (void)c;   const Value K2_86636 = c.fn->held_()[0]; const Value i_86637 = c.fn->held_()[1];   
{ double e_86649 = 0.0;
for (; (e_86649 < 3.0); (e_86649 = (e_86649 + 1.0))) {
(void)({ const Value t206193 = K2_86636; ({ const Value t206194[] = {Value(({ double t206195 = (num(get(i_86637, NM(103), SITE(130042))) - 8.0); (t206195 + (e_86649 * 1.6)); })), Value((num(get(i_86637, NM(493), SITE(130043))) - 1.6)), ({ Obj* t206196 = object(3); copyInto(t206196, ({ const Value t206197 = K2_86636; ({ const Value t206198[] = {({ Value t206199 = get(i_86637, NM(492), SITE(130044)); add(t206199, Value(e_86649)); })}; invoke(t206197, NM(631), SITE(130045), t206198, uint32_t(1)); }); })); t206196->put(NM(361), ((e_86649 == 1.0) ? TX(1076) : TX(500))); t206196->put(NM(370), Value((truthy(double(i32(e_86649) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206196}; })}; invoke(t206193, NM(505), SITE(130046), t206194, uint32_t(3)); }); });
} }
return undefined;
}
// clovemats 106387
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86951 = c[0]; Value q2_86952 = c[1]; Value T6_86953 = c[2]; 
Value P15_86954 = ({ const Value t207142[] = {K2_86951, get(T6_86953, NM(7), SITE(130681)), get(T6_86953, NM(8), SITE(130682)), get(T6_86953, NM(302), SITE(130683)), get(T6_86953, NM(190), SITE(130684))}; call(G.pen5_3174, undefined, t207142, uint32_t(5)); }); Value f3_86955 = get(T6_86953, NM(204), SITE(130685));
{ double e_86956 = 0.0;
for (; (e_86956 < 4.0); (e_86956 = (e_86956 + 1.0))) {
{
double a2_86957 = ((-5.0) + (e_86956 * 2.7));
(void)({ const Value t207144 = P15_86954; ({ const Value t207145[] = {listed({listed({Value(a2_86957), Value(0.0)}), listed({Value((a2_86957 + 0.5)), Value(0.34)}), listed({Value((a2_86957 + 2.7)), Value(0.34)}), listed({Value((a2_86957 + 2.3)), Value(0.0)})}), ({ const Value t207146[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_86955, undefined, t207146, uint32_t(1)); })}; invoke(t207144, NM(562), SITE(130686), t207145, uint32_t(2)); }); });
(void)({ const Value t207147 = P15_86954; ({ const Value t207148[] = {listed({listed({Value((a2_86957 + 0.3)), Value(0.06)}), listed({Value((a2_86957 + 0.62)), Value(0.28)}), listed({Value((a2_86957 + 2.4)), Value(0.28)}), listed({Value((a2_86957 + 2.1)), Value(0.06)})}), ({ const Value t207149[] = {({ Value t207151 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t207151, Jmod(double(i32(num(({ double t207150 = e_86956; add(Value(t207150), get(q2_86952, NM(495), SITE(130687))); }))) & i32(255.0)), 4.0)); })}; call(f3_86955, undefined, t207149, uint32_t(1)); }), Value(false)}; invoke(t207147, NM(562), SITE(130688), t207148, uint32_t(3)); }); });
}
} }
(void)({ const Value t207152 = K2_86951; ({ const Value t207153[] = {Value((num(get(q2_86952, NM(103), SITE(130689))) - 2.4)), Value((num(get(q2_86952, NM(493), SITE(130690))) - 0.3)), ({ Obj* t207154 = object(3); copyInto(t207154, ({ const Value t207155 = K2_86951; ({ const Value t207156[] = {get(q2_86952, NM(495), SITE(130691))}; invoke(t207155, NM(631), SITE(130692), t207156, uint32_t(1)); }); })); t207154->put(NM(361), TX(1076)); t207154->put(NM(370), Value(1.0)); Value{t207154}; })}; invoke(t207152, NM(505), SITE(130693), t207153, uint32_t(3)); }); });
{ double e_86958 = 0.0;
for (; (e_86958 < 7.0); (e_86958 = (e_86958 + 1.0))) {
(void)({ const Value t207158 = P15_86954; ({ const Value t207159[] = {Value((6.6 + (Jmod(e_86958, 4.0) * 0.34))), Value((0.17 + (double(i32(e_86958) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t207160[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_86955, undefined, t207160, uint32_t(1)); })}; invoke(t207158, NM(349), SITE(130694), t207159, uint32_t(4)); }); });
} }
(void)({ const Value t207161 = K2_86951; ({ const Value t207162[] = {add(get(q2_86952, NM(103), SITE(130695)), Value(8.6)), get(q2_86952, NM(493), SITE(130696)), ({ Obj* t207163 = object(4); copyInto(t207163, ({ const Value t207164 = K2_86951; ({ const Value t207165[] = {add(get(q2_86952, NM(495), SITE(130697)), Value(1.0))}; invoke(t207164, NM(631), SITE(130698), t207165, uint32_t(1)); }); })); t207163->put(NM(361), TX(1320)); t207163->put(NM(801), TX(1384)); t207163->put(NM(370), Value((-1.0))); Value{t207163}; })}; invoke(t207161, NM(505), SITE(130699), t207162, uint32_t(3)); }); });
return undefined;
}
// function 106537
Value w14338(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87137 = c.fn->held_()[0]; const Value b_87138 = c.fn->held_()[1]; const Value most2_87139 = c.fn->held_()[2];  Value d_87140 = c[0]; 
return ({ const Value t207443[] = {a2_87137, b_87138, Value((num(({ const Value t207444[] = {d_87140}; call(G.rainNorth_3345, undefined, t207444, uint32_t(1)); })) * num(most2_87139)))}; call(G.rgb8_3325, undefined, t207443, uint32_t(3)); });
}
// species 107288
Value w14363(const Call& c) { (void)c;     Value r4_87166 = c[0]; 
return (less(r4_87166, Value(0.44), 0) ? listed({TX(2175), Value(7.0), Value(12.0)}) : (less(r4_87166, Value(0.7), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87166, Value(0.88), 0) ? listed({TX(13079), Value(9.0), Value(15.0)}) : listed({TX(13088), Value(6.0), Value(10.0)}))));
}
// species 107336
Value w14365(const Call& c) { (void)c;     Value r4_87168 = c[0]; Value d_87169 = c[1]; 
return (less(r4_87168, Value(0.34), 0) ? listed({TX(1981), Value(9.0), Value(17.0)}) : (less(r4_87168, Value(0.56), 0) ? listed({TX(512), Value(6.0), Value(11.0)}) : (less(r4_87168, Value(0.72), 0) ? listed({TX(2228), Value(2.4), Value(5.0)}) : (less(r4_87168, Value((0.92 - (num(d_87169) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13069), Value(1.6), Value(3.4)})))));
}
// function 107914
Value w14400(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87247 = c.fn->held_()[0]; const Value S44_87246 = c.fn->held_()[1]; const Value mat5_87248 = c.fn->held_()[2];   
(void)({ const Value t207697 = P15_87247; ({ const Value t207698[] = {({ const Value t207699 = global(NM(122), SITE(130964)); ({ const Value t207700[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14401, "", 2, {S44_87246}, 2))}; invoke(t207699, NM(123), SITE(130965), t207700, uint32_t(2)); }); }), ({ const Value t207701[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87248, undefined, t207701, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87246, NM(302), SITE(130966))))))}; invoke(t207697, NM(210), SITE(130967), t207698, uint32_t(3)); }); });
(void)({ const Value t207702 = P15_87247; ({ const Value t207703[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t207704[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87248, undefined, t207704, uint32_t(1)); })}; invoke(t207702, NM(476), SITE(130968), t207703, uint32_t(5)); }); });
(void)({ const Value t207705 = S44_87246; ({ const Value t207706[] = {Value((-1.3)), made(SHAPE(2070), {Value(0.1), TX(1076), Value(1.0)})}; invoke(t207705, NM(505), SITE(130969), t207706, uint32_t(2)); }); });
(void)({ const Value t207707[] = {S44_87246, Value(2.6), Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.sit_3357, undefined, t207707, uint32_t(4)); });
return undefined;
}
// bread 107924
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87254 = c[0]; 
const Value t207709 = S44_87254; needObject(t207709); Value P15_87255 = get(t207709, NM(876), SITE(130971)); Value mat5_87256 = get(t207709, NM(559), SITE(130972)); Value K2_87257 = get(t207709, NM(1195), SITE(130973)); Value q2_87258 = ({ Value t207710 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t207710, Jmod(num(get(S44_87254, NM(495), SITE(130974))), 3.0)); });
(void)({ const Value t207711[] = {S44_87254, Value(0.0), Value(1.7), q2_87258}; call(G.cart_3361, undefined, t207711, uint32_t(4)); });
(void)({ const Value t207712 = P15_87255; ({ const Value t207713[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t207714 = K2_87257; ({ const Value t207715[] = {({ const Value t207716 = K2_87257; ({ const Value t207717[] = {({ const Value t207718 = get(K2_87257, NM(207), SITE(130975)); ({ const Value t207719[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t207718, NM(193), SITE(130976), t207719, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207720 = (0.75 * num(get(S44_87254, NM(66), SITE(130977)))); (t207720 * num(get(S44_87254, NM(143), SITE(130978)))); }))}; invoke(t207716, NM(556), SITE(130979), t207717, uint32_t(3)); }); }), Value(0.75)}; invoke(t207714, NM(555), SITE(130980), t207715, uint32_t(2)); }); })}; invoke(t207712, NM(476), SITE(130981), t207713, uint32_t(5)); }); });
(void)({ const Value t207721 = P15_87255; ({ const Value t207722[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t207723[] = {q2_87258}; call(mat5_87256, undefined, t207723, uint32_t(1)); })}; invoke(t207721, NM(476), SITE(130982), t207722, uint32_t(5)); }); });
(void)({ const Value t207724 = P15_87255; ({ const Value t207725[] = {(truthy(get(S44_87254, NM(3322), SITE(130983))) ? TX(13210) : TX(13211)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t207726 = K2_87257; ({ const Value t207727[] = {G.WHITE13_3135, Value(0.95)}; invoke(t207726, NM(555), SITE(130984), t207727, uint32_t(2)); }); })}; invoke(t207724, NM(39), SITE(130985), t207725, uint32_t(5)); }); });
(void)({ const Value t207728 = S44_87254; ({ const Value t207729[] = {Value(function(w14403, "", 0, {P15_87255, mat5_87256, S44_87254}, 2))}; invoke(t207728, NM(233), SITE(130986), t207729, uint32_t(1)); }); });
(void)({ const Value t207730[] = {S44_87254, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3359, undefined, t207730, uint32_t(2)); });
(void)({ const Value t207731 = S44_87254; ({ const Value t207732[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t207731, NM(1664), SITE(130987), t207732, uint32_t(3)); }); });
return undefined;
}
// room3 108018
Value w14419(const Call& c) { (void)c;     Value K2_87303 = c[0]; Value X_87304 = c[1]; Value w_87305 = c[2]; 
return ({ const Value t207879 = ({ const Value t207875 = K2_87303; ({ const Value t207876[] = {X_87304, add(Value(9.0), w_87305)}; invoke(t207875, NM(598), SITE(131078), t207876, uint32_t(2)); }); }); !truthy(t207879) ? t207879 : Value(!truthy(({ const Value t207877 = get(K2_87303, NM(450), SITE(131079)); ({ const Value t207878[] = {Value(function(w14420, "", 1, {X_87304, w_87305}, 2))}; invoke(t207877, NM(73), SITE(131080), t207878, uint32_t(1)); }); }))); });
}
// kh 108335
Value w14473(const Call& c) { (void)c;      
return null;
}
// species 108820
Value w14493(const Call& c) { (void)c;     Value r4_87549 = c[0]; 
return (less(r4_87549, Value(0.5), 0) ? listed({TX(12606), Value(7.0), Value(12.0)}) : (less(r4_87549, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// flats 110871
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88591 = c[0]; Value q2_88592 = c[1]; Value T6_88593 = c[2]; 
Value z_88594 = get(q2_88592, NM(493), SITE(133151)); double m3_88595 = ({ Value t211402 = get(K2_88591, NM(116), SITE(133152)); (num(t211402) / num(add(z_88594, get(K2_88591, NM(587), SITE(133153))))); }); Value P15_88596 = ({ const Value t211403[] = {K2_88591, ({ const Value t211404 = K2_88591; ({ const Value t211405[] = {({ Value t211406 = get(q2_88592, NM(103), SITE(133154)); add(t211406, Value((3.0 * std::sin((num(get(K2_88591, NM(502), SITE(133155))) * 0.04))))); }), z_88594}; invoke(t211404, NM(592), SITE(133156), t211405, uint32_t(2)); }); }), ({ const Value t211407 = K2_88591; ({ const Value t211408[] = {Value(0.0), z_88594}; invoke(t211407, NM(593), SITE(133157), t211408, uint32_t(2)); }); }), Value(m3_88595), get(T6_88593, NM(190), SITE(133158))}; call(G.pen5_3174, undefined, t211403, uint32_t(5)); }); Value f3_88597 = get(T6_88593, NM(204), SITE(133159));
(void)({ const Value t211409[] = {K2_88591, P15_88596, Value(0.0), Value(5.6), ({ const Value t211410[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_88597, undefined, t211410, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t211409, uint32_t(6)); });
(void)({ const Value t211411 = P15_88596; ({ const Value t211412[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_88593, NM(190), SITE(133160)), Value(1.0)}; invoke(t211411, NM(210), SITE(133161), t211412, uint32_t(3)); }); });

(void)f14650((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_88596, f3_88597, m3_88595);
(void)f14650(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_88596, f3_88597, m3_88595);
(void)({ const Value t211413 = P15_88596; ({ const Value t211414[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t211415 = K2_88591; ({ const Value t211416[] = {get(K2_88591, NM(49), SITE(133162)), Value(0.7)}; invoke(t211415, NM(555), SITE(133163), t211416, uint32_t(2)); }); }), Value(0.8)}; invoke(t211413, NM(210), SITE(133164), t211414, uint32_t(3)); }); });
return undefined;
}
// ring7 112757
Value f14783(double k_89443, Value c2_89416, Value at19_89426, Value sd_89424, Value i_89414, double zn_89423, double zf_89422) { 
(void)({ const Value t213940 = c2_89416; invoke(t213940, NM(119), SITE(134633), nullptr, uint32_t(0)); });
{ double e_89444 = 0.0;
for (; (e_89444 <= 48.0); (e_89444 = (e_89444 + 1.0))) {
(void)({ const Value t213942 = c2_89416; const Value t213943 = element(t213942, (truthy(e_89444) ? TX(257) : TX(258))); ({ Arr* t213944 = array(1); spread(t213944, ({ Arr* t213945 = array(1); spread(t213945, f14782(k_89443, e_89444, sd_89424, i_89414, zn_89423, zf_89422)); const Value t213945r = call(at19_89426, undefined, t213945->a, uint32_t(t213945->n)); keep(t213945); t213945r; })); const Value t213944r = call(t213943, t213942, t213944->a, uint32_t(t213944->n)); keep(t213944); t213944r; }); });
} }
(void)({ const Value t213946 = c2_89416; invoke(t213946, NM(277), SITE(134634), nullptr, uint32_t(0)); });
return undefined;
}
// r 113833
Value w14895(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90154 = c.fn->held_()[0];  Value n3_90159 = c[0]; 
return ({ const Value t216081[] = {seed2_90154, n3_90159}; call(G.hash_268, undefined, t216081, uint32_t(2)); });
}
// function 114569
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value e_90305 = c[0]; 
return ({ const Value t216362 = ({ const Value t216361[] = {e_90305}; call(G.night6_3560, undefined, t216361, uint32_t(1)); }); !truthy(t216362) ? t216362 : Value(less(get(get(e_90305, NM(501), SITE(135967)), NM(489), SITE(135968)), Value(0.05), 0)); });
}
// r4 115587
Value f15043(double i_90607, Value sd_90605) { Globals& G = *now_; 
return ({ const Value t216836[] = {sd_90605, Value(61.0), Value(i_90607)}; call(G.hash_268, undefined, t216836, uint32_t(3)); });
}
// R6 115639
double f15054(double u_90657, Value w_90647) { 
return ({ double t216935 = (num(w_90647) / 2.0); (t216935 - ((num(w_90647) * 0.34) * Jpow(u_90657, 1.3))); });
}
// orchard 116299
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91101 = c[0]; 
for (Walk t217888(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t217888.next();) { Value x_91102 = t217888.now();
(void)({ const Value t217889 = E2_91101; ({ const Value t217890[] = {x_91102, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91101, NM(495), SITE(136764)))) & i32(1.0)) * 3.0)))}; invoke(t217889, NM(574), SITE(136765), t217890, uint32_t(5)); }); });
}
(void)({ const Value t217891 = get(E2_91101, NM(876), SITE(136766)); ({ const Value t217892[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t217893 = E2_91101; ({ const Value t217894[] = {G.POST2_3664}; invoke(t217893, NM(178), SITE(136767), t217894, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91101, NM(302), SITE(136768))))))}; invoke(t217891, NM(210), SITE(136769), t217892, uint32_t(3)); }); });
if (less(get(E2_91101, NM(1132), SITE(136770)), Value(0.3), 1)) {
{
(void)({ const Value t217895 = E2_91101; ({ const Value t217896[] = {Value(1.0), Value(0.95), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t217895, NM(425), SITE(136771), t217896, uint32_t(4)); }); });
(void)({ const Value t217897 = E2_91101; ({ const Value t217898[] = {Value(2.0), Value(2.2), made(SHAPE(2148), {TX(1375), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t217897, NM(425), SITE(136772), t217898, uint32_t(3)); }); });
}
}
return undefined;
}
// a 116735
Value w15191(const Call& c) { (void)c;   const Value d_91294 = c.fn->held_()[0];  Value z_91297 = c[0]; 
return Value((({ Value t218336 = get(d_91294, NM(331), SITE(137101)); (num(t218336) - f15190(z_91297, d_91294)); }) + 14.0));
}
// paint 117439
Value w15215(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91366 = c.fn->held_()[0]; const Value z_91368 = c.fn->held_()[1]; const double v_91372 = num(c.fn->held_()[2]); const Value name_91365 = c.fn->held_()[3];  Value B14_91373 = c[0]; 
const Value t218489 = B14_91373; needObject(t218489); Value c2_91374 = get(t218489, NM(186), SITE(137216)); double S44_91375 = 20.0; Value P15_91376 = Value(function(w15216, "P15", 1, {B14_91373}, 2));
(void)({ const Value t218490 = c2_91374; invoke(t218490, NM(35), SITE(137217), nullptr, uint32_t(0)); });
(void)({ const Value t218491 = c2_91374; ({ const Value t218492[] = {Value((1.0 / S44_91375)), Value(((-1.0) / S44_91375))}; invoke(t218491, NM(188), SITE(137218), t218492, uint32_t(2)); }); });
(void)({ const Value t218493[] = {made(SHAPE(2175), {c2_91374, Value((S44_91375 * num(z_91368))), Value(0.0), Value(0.0), Value((3.0 + (v_91372 * 2.3))), Value(function(w15217, "PX", 1, {Value(S44_91375)}, 2)), Value(function(w15218, "PY", 1, {Value(S44_91375)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15219, "span", 0, {}, 2)), Value(function(w15220, "css", 1, {}, 2)), G.mixc5_3676, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2176), {Value(function(w15221, "height", 0, {}, 2))}), made(SHAPE(2177), {P15_91376, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91373, NM(126), SITE(137219)), Value((1.0 - num(get(B14_91373, NM(126), SITE(137220))))), Value(0.0)})}), made(SHAPE(2178), {Value(function(w15222, "ground", 0, {}, 2)), Value(function(w15223, "a", 0, {}, 2)), Value(function(w15224, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1039), {P15_91376}), Value(0.0), Value((equal(name_91365, TX(2330)) ? (v_91372 * 0.9) : v_91372))}; call(f3_91366, undefined, t218493, uint32_t(5)); });
(void)({ const Value t218494 = c2_91374; invoke(t218494, NM(40), SITE(137221), nullptr, uint32_t(0)); });
return undefined;
}
// vents 118885
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91490 = c[0]; 
(void)({ const Value t218675[] = {B14_91490, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218675, uint32_t(3)); });
for (Walk t218676(listed({Value((-4.4)), Value(0.6)})); t218676.next();) { Value x_91491 = t218676.now();
{
(void)({ const Value t218677 = B14_91490; ({ const Value t218678[] = {x_91491, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t218677, NM(476), SITE(137349), t218678, uint32_t(6)); }); });
{ double y_91492 = 1.85;
for (; (y_91492 < 4.1); (void)(y_91492 = (y_91492 + 0.26))) {
(void)({ const Value t218680 = B14_91490; ({ const Value t218681[] = {add(x_91491, Value(0.14)), Value(y_91492), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t218680, NM(476), SITE(137350), t218681, uint32_t(6)); }); });
} }
(void)({ const Value t218682[] = {B14_91490, x_91491, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3767, undefined, t218682, uint32_t(5)); });
}
}
(void)({ const Value t218683[] = {B14_91490, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218683, uint32_t(4)); });
(void)({ const Value t218684[] = {B14_91490, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218684, uint32_t(4)); });
(void)({ const Value t218685[] = {B14_91490, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218685, uint32_t(2)); });
return undefined;
}
// down2 121771
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92638 = c[0]; Value P15_92639 = c[1]; Value t_92640 = c[2]; Value a2_92641 = c[3]; Value top3_92642 = c[4]; Value h4_92643 = c[5]; Value col_92644 = c[6]; Value t221676 = c[7]; if (t221676.undef()) t221676 = Value(700.0); Value w_92645 = t221676; Value t221677 = c[8]; if (t221677.undef()) t221677 = Value(1.08); Value pitch_92646 = t221677; 
if (((num(h4_92643) * num(get(P15_92639, NM(302), SITE(139064)))) < 3.0)) {
return undefined;
}
const Value t221678 = K2_92638; needObject(t221678); Value c2_92647 = get(t221678, NM(186), SITE(139065));
(void)({ const Value t221680 = ({ const Value t221679[] = {Value((num(h4_92643) * num(get(P15_92639, NM(302), SITE(139066))))), w_92645}; call(G.JF_3894, undefined, t221679, uint32_t(2)); }); set(c2_92647, NM(26), t221680, SITE(139067)); t221680; });
(void)({ const Value t221681 = TX(11); set(c2_92647, NM(31), t221681, SITE(139068)); t221681; });
(void)({ const Value t221682 = col_92644; set(c2_92647, NM(27), t221682, SITE(139069)); t221682; });
double y_92648 = (num(top3_92642) - (num(h4_92643) * 0.86));
for (Walk t221683(t_92640); t221683.next();) { Value q2_92649 = t221683.now();
{
if (equal(q2_92649, TX(13655))) {
{
(void)({ const Value t221684 = c2_92647; ({ const Value t221685[] = {Value(({ Value t221689 = ({ const Value t221686 = P15_92639; ({ const Value t221687[] = {a2_92641}; invoke(t221686, NM(477), SITE(139070), t221687, uint32_t(1)); }); }); (num(t221689) - ({ double t221688 = (0.05 * num(h4_92643)); (t221688 * num(get(P15_92639, NM(302), SITE(139071)))); })); })), ({ const Value t221690 = P15_92639; ({ const Value t221691[] = {Value(({ double t221692 = y_92648; (t221692 + (num(h4_92643) * 0.78)); }))}; invoke(t221690, NM(560), SITE(139072), t221691, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t221693 = (0.1 * num(h4_92643)); (t221693 * num(get(P15_92639, NM(302), SITE(139073)))); }))), Value(({ double t221694 = (num(h4_92643) * 0.8); (t221694 * num(get(P15_92639, NM(302), SITE(139074)))); }))}; invoke(t221684, NM(46), SITE(139075), t221685, uint32_t(4)); }); });
}
} else {
{
double s2_92650 = (truthy(({ const Value t221695 = G.SMALL5_3902; ({ const Value t221696[] = {q2_92649}; invoke(t221695, NM(443), SITE(139076), t221696, uint32_t(1)); }); })) ? (0.1 * num(h4_92643)) : 0.0);
(void)({ const Value t221697 = c2_92647; ({ const Value t221698[] = {q2_92649, ({ const Value t221699 = P15_92639; ({ const Value t221700[] = {add(a2_92641, Value(s2_92650))}; invoke(t221699, NM(477), SITE(139077), t221700, uint32_t(1)); }); }), ({ const Value t221701 = P15_92639; ({ const Value t221702[] = {Value((y_92648 + s2_92650))}; invoke(t221701, NM(560), SITE(139078), t221702, uint32_t(1)); }); })}; invoke(t221697, NM(33), SITE(139079), t221698, uint32_t(3)); }); });
}
}
(void)(y_92648 = ({ double t221703 = y_92648; (t221703 - (num(h4_92643) * num(pitch_92646))); }));
}
}
(void)({ const Value t221704 = TX(13); set(c2_92647, NM(31), t221704, SITE(139080)); t221704; });
return undefined;
}
// chaRow 122039
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92916 = c[0]; 
Value l_92917 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_92918 = (5.0 + Jmod(num(s2_92916), 3.0)); double p_92919 = (3.0 * num(({ const Value t222184[] = {s2_92916, Value(7.0)}; call(G.hash_268, undefined, t222184, uint32_t(2)); })));
{ double i_92920 = 0.0;
for (; (i_92920 <= 44.0); (i_92920 = (i_92920 + 1.0))) {
{
double a2_92921 = (M_PI * (1.0 - (i_92920 / 44.0))); double k_92922 = ({ double t222187 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_92918 * a2_92921) + p_92919))))) + (0.035 * (num(({ const Value t222186[] = {s2_92916, Value(i_92920)}; call(G.hash_268, undefined, t222186, uint32_t(2)); })) - 0.5))); (t222187 + (truthy(double(i32(i_92920) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_92923 = std::cos(a2_92921);
(void)({ const Value t222188 = l_92917; ({ const Value t222189[] = {listed({Value((((Jsign(q2_92923) * Jpow(std::fabs(q2_92923), 0.85)) * 0.72) * k_92922)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_92921), 0.72)) * k_92922)))})}; invoke(t222188, NM(2), SITE(139303), t222189, uint32_t(1)); }); });
}
} }
(void)({ const Value t222190 = l_92917; ({ const Value t222191[] = {listed({Value(0.54), Value(0.0)})}; invoke(t222190, NM(2), SITE(139304), t222191, uint32_t(1)); }); });
return l_92917;
}
// function 123876
Value w15609(const Call& c) { (void)c;   const Value x_93327 = c.fn->held_()[0]; const Value w_93328 = c.fn->held_()[1]; const double W9_93337 = num(c.fn->held_()[2]); const Value b_93329 = c.fn->held_()[3]; const Value h4_93330 = c.fn->held_()[4];  Value __93343 = c[0]; Value e_93344 = c[1]; 
return listed({listed({Value(({ double t222839 = (num(x_93327) - (num(w_93328) / 2.0)); (t222839 + (num(e_93344) * W9_93337)); })), b_93329}), listed({Value(({ double t222840 = (num(x_93327) - (num(w_93328) / 2.0)); (t222840 + (num(e_93344) * W9_93337)); })), add(b_93329, h4_93330)})});
}
// brackets 123880
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93345 = c[0]; Value P15_93346 = c[1]; Value x_93347 = c[2]; Value w_93348 = c[3]; Value y_93349 = c[4]; Value h4_93350 = c[5]; Value red_93351 = c[6]; 
Value f3_93352 = ({ const Value t222841[] = {K2_93345}; call(G.near6_3171, undefined, t222841, uint32_t(1)); });
(void)({ const Value t222842 = P15_93346; ({ const Value t222843[] = {Value(((num(x_93347) - (num(w_93348) / 2.0)) - 0.5)), y_93349, add(w_93348, Value(1.0)), h4_93350, ({ const Value t222844[] = {(truthy(red_93351) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93352, undefined, t222844, uint32_t(1)); })}; invoke(t222842, NM(476), SITE(139602), t222843, uint32_t(5)); }); });
if (less(get(P15_93346, NM(302), SITE(139603)), Value(3.0), 0)) {
return undefined;
}
Value l_93353 = Value(array()); double n3_93354 = Jmax(4.0, Jround((num(w_93348) / 1.6)));
{ double e_93355 = 0.0;
for (; (e_93355 <= n3_93354); (e_93355 = (e_93355 + 1.0))) {
{
double a2_93356 = ({ double t222847 = ((num(x_93347) - (num(w_93348) / 2.0)) - 0.3); (t222847 + (({ double t222846 = e_93355; (t222846 * num(add(w_93348, Value(0.6)))); }) / n3_93354)); });
(void)({ const Value t222848 = l_93353; ({ const Value t222849[] = {listed({listed({Value((a2_93356 - 0.34)), add(y_93349, h4_93350)}), listed({Value((a2_93356 - 0.34)), add(y_93349, Value((num(h4_93350) * 0.5)))}), listed({Value(a2_93356), add(y_93349, Value((num(h4_93350) * 0.1)))}), listed({Value((a2_93356 + 0.34)), add(y_93349, Value((num(h4_93350) * 0.5)))}), listed({Value((a2_93356 + 0.34)), add(y_93349, h4_93350)})})}; invoke(t222848, NM(2), SITE(139604), t222849, uint32_t(1)); }); });
}
} }
(void)({ const Value t222850 = P15_93346; ({ const Value t222851[] = {l_93353, ({ const Value t222852[] = {(truthy(red_93351) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93352, undefined, t222852, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93346, NM(302), SITE(139605))))))}; invoke(t222850, NM(210), SITE(139606), t222851, uint32_t(3)); }); });
return undefined;
}
// bamboogrove 125206
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93757 = c[0]; Value i_93758 = c[1]; Value T6_93759 = c[2]; 
Value P15_93760 = ({ const Value t223906[] = {K2_93757, T6_93759}; call(G.at10_4012, undefined, t223906, uint32_t(2)); }); Value f3_93761 = ({ const Value t223907[] = {K2_93757}; call(G.near6_3171, undefined, t223907, uint32_t(1)); }); Value s2_93762 = get(i_93758, NM(492), SITE(140145)); Value dim15_93763 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_93765 = 0.0;
for (; (e_93765 <= 28.0); (e_93765 = (e_93765 + 1.0))) {
{
double u_93766 = (((e_93765 / 28.0) * 2.0) - 1.0);
(void)({ const Value t223909 = dim15_93763; ({ const Value t223910[] = {listed({Value(((u_93766 * 21.4) + ((std::fabs(u_93766) > 0.9) ? (0.5 * num(({ const Value t223911[] = {s2_93762, Value(3.0), Value(e_93765)}; call(G.noise_269, undefined, t223911, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_93766), 7.0))) + (1.1 * num(({ const Value t223912[] = {s2_93762, Value(5.0), Value((e_93765 * 0.8))}; call(G.noise_269, undefined, t223912, uint32_t(3)); })))))})}; invoke(t223909, NM(2), SITE(140146), t223910, uint32_t(1)); }); });
}
} }
(void)({ const Value t223913 = dim15_93763; ({ const Value t223914[] = {listed({Value(21.6), Value(0.0)})}; invoke(t223913, NM(2), SITE(140147), t223914, uint32_t(1)); }); });
(void)({ const Value t223915 = P15_93760; ({ const Value t223916[] = {dim15_93763, ({ const Value t223917 = K2_93757; ({ const Value t223918[] = {({ const Value t223919 = K2_93757; ({ const Value t223920[] = {({ const Value t223921 = get(K2_93757, NM(207), SITE(140148)); ({ const Value t223922[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t223921, NM(193), SITE(140149), t223922, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.3)}; invoke(t223919, NM(556), SITE(140150), t223920, uint32_t(3)); }); })}; invoke(t223917, NM(555), SITE(140151), t223918, uint32_t(1)); }); }), Value(false)}; invoke(t223915, NM(562), SITE(140152), t223916, uint32_t(3)); }); });
{ double q2_93767 = 0.0;
for (; (q2_93767 < 3.0); (q2_93767 = (q2_93767 + 1.0))) {
{
Value l_93768 = Value(array()); Value n3_93769 = ({ Value t223924 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t223924, q2_93767); });
{ double e_93770 = 0.0;
for (; less(Value(e_93770), n3_93769, 0); (e_93770 = (e_93770 + 1.0))) {
{
double x_93771 = ((-21.0) + ((42.0 * ({ double t223927 = e_93770; (t223927 + (0.8 * num(({ const Value t223926[] = {s2_93762, Value(e_93770), Value(q2_93767)}; call(G.hash_268, undefined, t223926, uint32_t(3)); })))); })) / num(n3_93769))); double sw_93772 = ({ double t223932 = (({ double t223930 = (0.5 + (0.5 * q2_93767)); (t223930 * std::sin(({ double t223929 = ({ double t223928 = (num(get(K2_93757, NM(502), SITE(140153))) * 0.5); (t223928 + (e_93770 * 0.7)); }); (t223929 + q2_93767); }))); }) * 0.22); (t223932 * (1.0 + (num(({ const Value t223931 = get(get(K2_93757, NM(501), SITE(140154)), NM(578), SITE(140155)); truthy(t223931) ? t223931 : Value(0.0); })) * 0.1))); }); double h4_93773 = (15.0 + (4.0 * num(({ const Value t223933[] = {s2_93762, Value(e_93770), Value((q2_93767 + 5.0))}; call(G.hash_268, undefined, t223933, uint32_t(3)); }))));
(void)({ const Value t223934 = l_93768; ({ const Value t223935[] = {listed({listed({Value(x_93771), Value(0.0)}), listed({Value((x_93771 + (sw_93772 * 0.3))), Value((h4_93773 * 0.5))}), listed({Value(((x_93771 + sw_93772) + (0.6 * (num(({ const Value t223936[] = {s2_93762, Value(e_93770), Value(9.0)}; call(G.hash_268, undefined, t223936, uint32_t(3)); })) - 0.5)))), Value(h4_93773)})})}; invoke(t223934, NM(2), SITE(140156), t223935, uint32_t(1)); }); });
}
} }
(void)({ const Value t223937 = P15_93760; ({ const Value t223938[] = {l_93768, ({ const Value t223939 = K2_93757; ({ const Value t223940[] = {({ const Value t223941 = K2_93757; ({ const Value t223942[] = {({ const Value t223943 = get(K2_93757, NM(207), SITE(140157)); ({ const Value t223944[] = {({ Value t223945 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t223945, q2_93767); })}; invoke(t223943, NM(193), SITE(140158), t223944, uint32_t(1)); }); }), get(get(K2_93757, NM(207), SITE(140159)), NM(104), SITE(140160)), Value(0.14)}; invoke(t223941, NM(556), SITE(140161), t223942, uint32_t(3)); }); })}; invoke(t223939, NM(555), SITE(140162), t223940, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t223946 = (0.09 + (0.045 * q2_93767)); (t223946 * num(get(P15_93760, NM(302), SITE(140163)))); })))}; invoke(t223937, NM(210), SITE(140164), t223938, uint32_t(3)); }); });
}
} }
{ double e_93774 = 0.0;
for (; (e_93774 < 18.0); (e_93774 = (e_93774 + 1.0))) {
(void)({ const Value t223948 = P15_93760; ({ const Value t223949[] = {({ const Value t223950[] = {add(s2_93762, Value(e_93774)), Value(((-21.0) + ((42.0 * (e_93774 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t223951[] = {s2_93762, Value(e_93774), Value(3.0)}; call(G.hash_268, undefined, t223951, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3187, undefined, t223950, uint32_t(7)); }), ({ const Value t223952[] = {({ Value t223953 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t223953, Jmod(e_93774, 3.0)); })}; call(f3_93761, undefined, t223952, uint32_t(1)); }), Value(false)}; invoke(t223948, NM(562), SITE(140165), t223949, uint32_t(3)); }); });
} }
if (!truthy(get(K2_93757, NM(780), SITE(140166)))) {
(void)({ const Value t223954 = P15_93760; ({ const Value t223955[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t223956[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_93761, undefined, t223956, uint32_t(1)); }), Value(false)}; invoke(t223954, NM(562), SITE(140167), t223955, uint32_t(3)); }); });
}
Value fe_93764 = Value(array());
{ double e_93775 = 0.0;
for (; (e_93775 < 42.0); (e_93775 = (e_93775 + 1.0))) {
if ((std::fabs(((-21.0) + e_93775)) > 3.0)) {
(void)({ const Value t223958 = fe_93764; ({ const Value t223959[] = {listed({listed({Value(((-21.0) + e_93775)), Value(0.0)}), listed({Value(((-20.8) + e_93775)), Value(1.5)})})}; invoke(t223958, NM(2), SITE(140168), t223959, uint32_t(1)); }); });
}
} }
(void)({ const Value t223960 = P15_93760; ({ const Value t223961[] = {fe_93764, ({ const Value t223962[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_93761, undefined, t223962, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_93760, NM(302), SITE(140169))))))}; invoke(t223960, NM(210), SITE(140170), t223961, uint32_t(3)); }); });
(void)({ const Value t223963 = P15_93760; ({ const Value t223964[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t223965[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_93761, undefined, t223965, uint32_t(1)); }), Value(1.2)}; invoke(t223963, NM(210), SITE(140171), t223964, uint32_t(3)); }); });
if (less(get(get(K2_93757, NM(207), SITE(140172)), NM(576), SITE(140173)), Value(0.3), 1)) {
{
(void)({ const Value t223966[] = {K2_93757, get(i_93758, NM(103), SITE(140174)), get(i_93758, NM(493), SITE(140175)), Value(1.0), s2_93762, Value(1.0)}; call(G.crowd3_4014, undefined, t223966, uint32_t(6)); });
(void)({ const Value t223967[] = {K2_93757, get(i_93758, NM(103), SITE(140176)), Value((num(get(i_93758, NM(493), SITE(140177))) - 0.8)), s2_93762, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4016, undefined, t223967, uint32_t(7)); });
}
}
return undefined;
}
// photographers 126955
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94932 = c[0]; Value q2_94933 = c[1]; Value T6_94934 = c[2]; 
double n3_94935 = (1.0 + double(i32((num(({ const Value t227350 = T6_94934; ({ const Value t227351[] = {Value(1.0)}; invoke(t227350, NM(61), SITE(142031), t227351, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94936 = ({ const Value t227352[] = {K2_94932, T6_94934}; call(G.at11_4051, undefined, t227352, uint32_t(2)); }); Value f3_94937 = ({ const Value t227353[] = {K2_94932}; call(G.near6_3171, undefined, t227353, uint32_t(1)); });
{ double j_94938 = 0.0;
for (; (j_94938 < n3_94935); (j_94938 = (j_94938 + 1.0))) {
{
double a2_94939 = (j_94938 * 1.7);
(void)({ const Value t227355 = P15_94936; ({ const Value t227356[] = {listed({listed({listed({Value((a2_94939 + 0.4)), Value(0.0)}), listed({Value((a2_94939 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94939 + 0.8)), Value(0.0)}), listed({Value((a2_94939 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94939 + 0.6)), Value(0.0)}), listed({Value((a2_94939 + 0.6)), Value(1.3)})})}), ({ const Value t227357[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_94937, undefined, t227357, uint32_t(1)); }), Value(1.0)}; invoke(t227355, NM(210), SITE(142032), t227356, uint32_t(3)); }); });
(void)({ const Value t227358 = P15_94936; ({ const Value t227359[] = {Value((a2_94939 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t227360[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_94937, undefined, t227360, uint32_t(1)); })}; invoke(t227358, NM(476), SITE(142033), t227359, uint32_t(5)); }); });
(void)({ const Value t227361 = P15_94936; ({ const Value t227362[] = {Value((a2_94939 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t227363[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94937, undefined, t227363, uint32_t(1)); })}; invoke(t227361, NM(476), SITE(142034), t227362, uint32_t(5)); }); });
(void)({ const Value t227364 = K2_94932; ({ const Value t227365[] = {add(get(q2_94933, NM(103), SITE(142035)), Value(a2_94939)), get(q2_94933, NM(493), SITE(142036)), ({ Obj* t227366 = object(6); copyInto(t227366, ({ const Value t227367 = K2_94932; ({ const Value t227368[] = {({ Value t227369 = get(q2_94933, NM(495), SITE(142037)); add(t227369, Value(j_94938)); })}; invoke(t227367, NM(631), SITE(142038), t227368, uint32_t(1)); }); })); t227366->put(NM(361), TX(530)); t227366->put(NM(370), Value(1.0)); t227366->put(NM(84), TX(511)); t227366->put(NM(297), Value(1.0)); t227366->put(NM(469), TX(13806)); Value{t227366}; })}; invoke(t227364, NM(505), SITE(142039), t227365, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 127821
Value w15916(const Call& c) { (void)c;     Value r4_95273 = c[0]; 
return (less(r4_95273, Value(0.36), 0) ? listed({TX(2387), Value(10.0), Value(18.0)}) : (less(r4_95273, Value(0.56), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : (less(r4_95273, Value(0.74), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95273, Value(0.88), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : listed({TX(2388), Value(6.0), Value(11.0)})))));
}
// species 127966
Value w15919(const Call& c) { (void)c;     Value r4_95276 = c[0]; 
return (less(r4_95276, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95276, Value(0.7), 0) ? listed({TX(2477), Value(5.0), Value(8.0)}) : (less(r4_95276, Value(0.86), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// grow 128277
Value w15936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95311 = c[0]; 
while (less(get(self, NM(126), SITE(142397)), n3_95311, 2)) {
{
if (({ Value t228056 = ({ Value t228055 = get(self, NM(171), SITE(142398)); add(t228055, get(self, NM(126), SITE(142399))); }); less(t228056, lengthOf(get(self, NM(477), SITE(142400)), SITE(142401)), 3); })) {
(void)({ const Value t228057 = self; ({ const Value t228058[] = {Value(0.0), Value((G.BLOCK2_4131 * 4.0))}; invoke(t228057, NM(673), SITE(142402), t228058, uint32_t(2)); }); });
}
Value i_95312 = ({ Value t228059 = get(self, NM(171), SITE(142403)); add(t228059, get(self, NM(126), SITE(142404))); }); Value s2_95313 = ({ Value t228061 = get(self, NM(486), SITE(142405)); add(t228061, Value(({ Value t228060 = get(self, NM(126), SITE(142406)); (num(t228060) * G.STEP9_4130); }))); }); Value a0_95314 = ({ Value t228062 = get(self, NM(1502), SITE(142407)); element(t228062, (num(i_95312) - 1.0)); }); Value want_95315 = ({ const Value t228063 = self; ({ const Value t228064[] = {s2_95313}; invoke(t228063, NM(3373), SITE(142408), t228064, uint32_t(1)); }); }); Value was_95316 = ({ const Value t228065 = self; ({ const Value t228066[] = {Value((num(s2_95313) - G.STEP9_4130))}; invoke(t228065, NM(3373), SITE(142409), t228066, uint32_t(1)); }); }); Value k1_95317 = (truthy(get(self, NM(1746), SITE(142411))) ? ({ const Value t228067[] = {a0_95314, want_95315, was_95316}; call(G.steer2_4142, undefined, t228067, uint32_t(3)); }) : ({ const Value t228068[] = {({ Value t228069 = get(self, NM(1195), SITE(142410)); element(t228069, (num(i_95312) - 1.0)); }), a0_95314, want_95315, was_95316}; call(G.turn3_4136, undefined, t228068, uint32_t(4)); })); Value a2_95318 = add(a0_95314, Value((num(k1_95317) * G.STEP9_4130)));
if (truthy(get(self, NM(1746), SITE(142412)))) {
{
(void)({ Value t228074 = get(self, NM(876), SITE(142414)); ({ const Value t228073 = ({ Value t228072 = ({ Value t228070 = get(self, NM(876), SITE(142413)); element(t228070, (num(i_95312) - 1.0)); }); add(t228072, Value(({ double t228071 = (num(add(a0_95314, a2_95318)) / 2.0); (t228071 * G.STEP9_4130); }))); }); put(t228074, i_95312, t228073); t228073; }); });
(void)({ Value t228083 = get(self, NM(1253), SITE(142417)); ({ const Value t228082 = ({ Value t228081 = ({ Value t228078 = ({ Value t228075 = get(self, NM(1253), SITE(142415)); element(t228075, (num(i_95312) - 1.0)); }); add(t228078, Value(({ Value t228077 = ({ Value t228076 = get(self, NM(876), SITE(142416)); element(t228076, (num(i_95312) - 1.0)); }); (num(t228077) * G.STEP9_4130); }))); }); add(t228081, Value((({ double t228080 = ({ Value t228079 = add(Value((2.0 * num(a0_95314))), a2_95318); (num(t228079) * G.STEP9_4130); }); (t228080 * G.STEP9_4130); }) / 6.0))); }); put(t228083, i_95312, t228082); t228082; }); });
}
}
(void)({ const Value t228084 = k1_95317; put(get(self, NM(1195), SITE(142418)), i_95312, t228084); t228084; });
(void)({ const Value t228085 = a2_95318; put(get(self, NM(1502), SITE(142419)), i_95312, t228085); t228085; });
(void)({ Value t228090 = get(self, NM(477), SITE(142421)); ({ const Value t228089 = ({ Value t228088 = ({ Value t228086 = get(self, NM(477), SITE(142420)); element(t228086, (num(i_95312) - 1.0)); }); add(t228088, Value(({ double t228087 = std::sin((num(add(a2_95318, a0_95314)) / 2.0)); (t228087 * G.STEP9_4130); }))); }); put(t228090, i_95312, t228089); t228089; }); });
(void)({ Value t228095 = get(self, NM(867), SITE(142423)); ({ const double t228094 = ({ Value t228093 = ({ Value t228091 = get(self, NM(867), SITE(142422)); element(t228091, (num(i_95312) - 1.0)); }); (num(t228093) - ({ double t228092 = std::cos((num(add(a2_95318, a0_95314)) / 2.0)); (t228092 * G.STEP9_4130); })); }); put(t228095, i_95312, Value(t228094)); t228094; }); });
if (truthy(get(self, NM(1746), SITE(142424)))) {
{
(void)({ Value t228102 = get(self, NM(1071), SITE(142428)); ({ const Value t228101 = ({ Value t228100 = ({ Value t228096 = get(self, NM(1071), SITE(142425)); element(t228096, (num(i_95312) - 1.0)); }); add(t228100, Value(({ double t228099 = (num(({ Value t228098 = element(get(self, NM(477), SITE(142426)), i_95312); add(t228098, ({ Value t228097 = get(self, NM(477), SITE(142427)); element(t228097, (num(i_95312) - 1.0)); })); })) / 2.0); (t228099 * G.STEP9_4130); }))); }); put(t228102, i_95312, t228101); t228101; }); });
(void)({ Value t228109 = get(self, NM(789), SITE(142432)); ({ const Value t228108 = ({ Value t228107 = ({ Value t228103 = get(self, NM(789), SITE(142429)); element(t228103, (num(i_95312) - 1.0)); }); add(t228107, Value(({ double t228106 = (num(({ Value t228105 = element(get(self, NM(867), SITE(142430)), i_95312); add(t228105, ({ Value t228104 = get(self, NM(867), SITE(142431)); element(t228104, (num(i_95312) - 1.0)); })); })) / 2.0); (t228106 * G.STEP9_4130); }))); }); put(t228109, i_95312, t228108); t228108; }); });
}
}
({ const Value t228110 = self; const Value t228112 = get(t228110, NM(126), SITE(142433)); const double t228113 = (num(t228112) + 1.0); set(t228110, NM(126), Value(t228113), SITE(142434)); t228113; });
}
}
return undefined;
}
// dim6 130661
Value w16079(const Call& c) { (void)c;     Value c2_95900 = c[0]; Value k_95901 = c[1]; 
return listed({Value((num(element(c2_95900, 0.0)) * num(k_95901))), Value((num(element(c2_95900, 1.0)) * num(k_95901))), Value((num(element(c2_95900, 2.0)) * num(k_95901)))});
}
// function 130905
Value w16121(const Call& c) { (void)c;   const Value y_96235 = c.fn->held_()[0];   
return Value((num(y_96235) - 0.11));
}
// function 131270
Value w16145(const Call& c) { (void)c;     Value p_96369 = c[0]; Value q2_96370 = c[1]; 
return Value(({ double t229783 = ({ Value t229781 = element(q2_96370, 5.0); (num(t229781) * num(element(q2_96370, 7.0))); }); (t229783 - ({ Value t229782 = element(p_96369, 5.0); (num(t229782) * num(element(p_96369, 7.0))); })); }));
}
// D11 131509
Value f16173(Value q2_96506, Value dx_96502, double n3_96504, Value dz_96503) { 
return listed({({ Value t230065 = element(q2_96506, 0.0); add(t230065, Value(((num(dx_96502) / n3_96504) * 2.6))); }), element(q2_96506, 1.0), ({ Value t230066 = element(q2_96506, 2.0); add(t230066, Value(((num(dz_96503) / n3_96504) * 2.6))); })});
}
// metro 131614
Value w16184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96592 = c[0]; const Value t230128 = c[1]; needObject(t230128); Value h4_96593 = get(t230128, NM(140), SITE(143800)); Value o_96594 = get(t230128, NM(171), SITE(143801)); Value T6_96595 = c[2]; Value E2_96596 = c[3]; Value s2_96597 = c[4]; Value time_96598 = c[5]; 
for (Walk t230129(listed({Value(0.0), Value(1.0)})); t230129.next();) { Value k_96599 = t230129.now();
{
Value t_96600 = ({ Value t230130 = get(l_96592, NM(60), SITE(143802)); f424(t230130, get(l_96592, NM(129), SITE(143803)), k_96599, time_96598); });
if (!truthy(t_96600)) {
continue;
}

(void)({ const Value t230131 = get(t_96600, NM(178), SITE(143804)); set(self, NM(417), t230131, SITE(143805)); t230131; });
{ double j_96610 = 0.0;
for (; ({ double t230133 = j_96610; less(Value(t230133), get(G.METRO_1106, NM(529), SITE(143806)), 0); }); (j_96610 = (j_96610 + 1.0))) {
{
Value X_96611 = ({ Value t230136 = get(t_96600, NM(7), SITE(143807)); add(t230136, Value(({ double t230135 = ((less(get(t_96600, NM(370), SITE(143809)), Value(0.0), 1) ? ({ double t230134 = (num(get(G.METRO_1106, NM(529), SITE(143808))) - 1.0); (t230134 - j_96610); }) : j_96610) + 0.5); (t230135 * num(get(G.METRO_1106, NM(207), SITE(143810)))); }))); });
if ((less(X_96611, Value((num(s2_96597) - 60.0)), 0) || less(X_96611, add(s2_96597, Value(1900.0)), 1))) {
continue;
}
Value f3_96612 = f16185(add(X_96611, Value((num(get(t_96600, NM(370), SITE(143811))) * 9.85))), h4_96593, o_96594, l_96592, T6_96595, k_96599, E2_96596); Value b_96613 = f16185(Value((num(X_96611) - (num(get(t_96600, NM(370), SITE(143812))) * 9.85))), h4_96593, o_96594, l_96592, T6_96595, k_96599, E2_96596);
if (truthy(({ const Value t230137 = f3_96612; !truthy(t230137) ? t230137 : b_96613; }))) {
(void)({ const Value t230138 = self; ({ const Value t230139[] = {TX(13823), Value(j_96610), get(G.METRO_1106, NM(529), SITE(143813)), f3_96612, b_96613, Value(function(w16186, "", 0, {}, 2)), Value((num(X_96611) - num(s2_96597))), Value(0.0)}; invoke(t230138, NM(2930), SITE(143814), t230139, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// reel 133185
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97248 = c[0]; Value d_97249 = c[1]; Value t231207 = c[2]; if (t231207.undef()) t231207 = Value(0.0); Value turn8_97250 = t231207; 
Value i0_97251 = lengthOf(get(self, NM(116), SITE(144323)), SITE(144324));
(void)({ const Value t231208 = self; ({ const Value t231209[] = {X_97248, d_97249}; invoke(t231208, NM(81), SITE(144325), t231209, uint32_t(2)); }); });
for (Walk t231210(listed({d_97249, add(d_97249, Value(0.62))})); t231210.next();) { Value e_97252 = t231210.now();
{
(void)({ const Value t231211 = self; ({ const Value t231212[] = {add(X_97248, Value(0.62)), Value(0.62), Value(0.62), e_97252, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t231211, NM(349), SITE(144326), t231212, uint32_t(5)); }); });
(void)({ const Value t231213 = self; ({ const Value t231214[] = {add(X_97248, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97252) - 0.02)), get(G.C2_4379, NM(65), SITE(144327))}; invoke(t231213, NM(349), SITE(144328), t231214, uint32_t(5)); }); });
}
}
(void)({ const Value t231215 = self; ({ const Value t231216[] = {add(X_97248, Value(0.27)), add(X_97248, Value(0.97)), add(d_97249, Value(0.05)), add(d_97249, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t231215, NM(476), SITE(144329), t231216, uint32_t(7)); }); });
(void)({ const Value t231217 = self; ({ const Value t231218[] = {add(X_97248, Value(0.02)), d_97249, add(d_97249, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t231217, NM(271), SITE(144330), t231218, uint32_t(6)); }); });
if (truthy(turn8_97250)) {
(void)({ const Value t231219 = self; ({ const Value t231220[] = {i0_97251, add(X_97248, Value(0.6)), add(d_97249, Value(0.3)), turn8_97250}; invoke(t231219, NM(639), SITE(144331), t231220, uint32_t(4)); }); });
}
return undefined;
}
// up 134381
Value w16376(const Call& c) { (void)c;     Value X_97842 = c[0]; 
return (less(X_97842, Value(60.0), 0) ? TX(13856) : TX(2600));
}
// hall 136143
Value w16528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98518 = c[0]; Value t_98519 = c[1]; Value h4_98520 = c[2]; Value a2_98521 = c[3]; Value b_98522 = c[4]; 
const Value t234145 = k_98518; needObject(t234145); Value sc_98523 = get(t234145, NM(1245), SITE(146019)); Value L5_98524 = get(t234145, NM(207), SITE(146020)); Value F6_98525 = get(t234145, NM(586), SITE(146021)); Value pt_98526 = get(t234145, NM(3427), SITE(146022)); Value band7_98527 = get(t234145, NM(417), SITE(146023)); Value across4_98528 = get(t234145, NM(497), SITE(146024)); Value line10_98529 = get(t234145, NM(49), SITE(146025)); Value fine2_98530 = get(t234145, NM(285), SITE(146026)); Value out10_98531 = get(t234145, NM(143), SITE(146027)); Value W9_98532 = get(t234145, NM(997), SITE(146028)); Value w_98533 = get(self, NM(4), SITE(146029)); Value base11_98534 = ({ Value t234146 = G.STONE8_4480; element(t234146, get(h4_98520, NM(83), SITE(146030))); }); Value ends4_98535 = Value(array());
for (Walk t234147((truthy(fine2_98530) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t234147.next();) { Value e_98541 = t234147.now();
(void)({ const Value t234148 = ends4_98535; ({ const Value t234149[] = {add(get(h4_98520, NM(60), SITE(146031)), e_98541), Value((num(get(h4_98520, NM(129), SITE(146032))) - num(e_98541)))}; invoke(t234148, NM(2), SITE(146033), t234149, uint32_t(2)); }); });
}
Value l_98536 = ({ const Value t234150[] = {a2_98521, b_98522, Value((truthy(fine2_98530) ? 10.0 : 40.0)), ends4_98535}; call(line10_98529, undefined, t234150, uint32_t(4)); }); double last4_98537 = (num(get(h4_98520, NM(64), SITE(146034))) - 30.0); Value lats_98538 = ({ const Value t234153 = ({ const Value t234151 = G.LATS_4486; ({ const Value t234152[] = {Value(function(w16529, "", 1, {Value(last4_98537)}, 2))}; invoke(t234151, NM(70), SITE(146035), t234152, uint32_t(1)); }); }); ({ const Value t234154[] = {Value(last4_98537)}; invoke(t234153, NM(358), SITE(146036), t234154, uint32_t(1)); }); }); Value stops2_98539 = ({ const Value t234155 = get(out10_98531, NM(100), SITE(146037)); ({ const Value t234156[] = {Value(function(w16530, "", 1, {}, 2))}; invoke(t234155, NM(70), SITE(146038), t234156, uint32_t(1)); }); }); Value stopNear_98540 = Value(function(w16531, "stopNear", 1, {stops2_98539}, 2));
for (Walk t234157(listed({Value((-1.0)), Value(1.0)})); t234157.next();) { Value side8_98546 = t234157.now();
{
Value R6_98547 = ({ const Value t234158 = l_98536; ({ const Value t234159[] = {Value(function(w16533, "", 1, {lats_98538, h4_98520, F6_98525, side8_98546, self}, 2))}; invoke(t234158, NM(16), SITE(146039), t234159, uint32_t(1)); }); }); Value C7_98548 = ({ const Value t234160 = l_98536; ({ const Value t234161[] = {Value(function(w16535, "", 2, {lats_98538, R6_98547, l_98536, h4_98520, side8_98546, base11_98534}, 2))}; invoke(t234160, NM(16), SITE(146040), t234161, uint32_t(1)); }); });
{ double i_98561 = 0.0;
for (; ({ double t234163 = (i_98561 + 1.0); less(Value(t234163), lengthOf(l_98536, SITE(146041)), 0); }); (i_98561 = (i_98561 + 1.0))) {
{
Value f3_98562 = ({ const Value t234164[] = {element(l_98536, i_98561)}; call(F6_98525, undefined, t234164, uint32_t(1)); }); Value g_98563 = ({ const Value t234165[] = {element(l_98536, (i_98561 + 1.0))}; call(F6_98525, undefined, t234165, uint32_t(1)); });
{ double j_98567 = 0.0;
for (; ({ double t234167 = (j_98567 + 1.0); less(Value(t234167), lengthOf(lats_98538, SITE(146042)), 0); }); (j_98567 = (j_98567 + 1.0))) {
{
double o2_98568 = (num(side8_98546) * num(element(lats_98538, j_98567))); double q2_98569 = (num(side8_98546) * num(element(lats_98538, (j_98567 + 1.0))));
if ((((less(({ Value t234168 = element(R6_98547, i_98561); element(t234168, j_98567); }), Value((-1.0)), 0) && less(({ Value t234169 = element(R6_98547, (i_98561 + 1.0)); element(t234169, j_98567); }), Value((-1.0)), 0)) && less(({ Value t234170 = element(R6_98547, i_98561); element(t234170, (j_98567 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t234171 = element(R6_98547, (i_98561 + 1.0)); element(t234171, (j_98567 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_98570 = ({ const Value t234172[] = {f3_98562, Value(o2_98568), ({ Value t234173 = element(R6_98547, i_98561); element(t234173, j_98567); })}; call(pt_98526, undefined, t234172, uint32_t(3)); }); Value B14_98571 = ({ const Value t234174[] = {g_98563, Value(o2_98568), ({ Value t234175 = element(R6_98547, (i_98561 + 1.0)); element(t234175, j_98567); })}; call(pt_98526, undefined, t234174, uint32_t(3)); }); Value D11_98572 = ({ const Value t234176[] = {g_98563, Value(q2_98569), ({ Value t234177 = element(R6_98547, (i_98561 + 1.0)); element(t234177, (j_98567 + 1.0)); })}; call(pt_98526, undefined, t234176, uint32_t(3)); }); Value E2_98573 = ({ const Value t234178[] = {f3_98562, Value(q2_98569), ({ Value t234179 = element(R6_98547, i_98561); element(t234179, (j_98567 + 1.0)); })}; call(pt_98526, undefined, t234178, uint32_t(3)); }); Value wa_98575 = f16537(f3_98562, o2_98568, ({ Value t234180 = element(R6_98547, i_98561); element(t234180, j_98567); }), W9_98532); Value wb_98576 = f16537(g_98563, o2_98568, ({ Value t234181 = element(R6_98547, (i_98561 + 1.0)); element(t234181, j_98567); }), W9_98532); Value wc2_98577 = f16537(g_98563, q2_98569, ({ Value t234182 = element(R6_98547, (i_98561 + 1.0)); element(t234182, (j_98567 + 1.0)); }), W9_98532); Value wd_98578 = f16537(f3_98562, q2_98569, ({ Value t234183 = element(R6_98547, i_98561); element(t234183, (j_98567 + 1.0)); }), W9_98532);
(void)({ const Value t234184 = L5_98524; ({ Arr* t234185 = array(4); t234185->push(A3_98570); t234185->push(({ Value t234186 = element(C7_98548, i_98561); element(t234186, j_98567); })); t234185->push(Value(16.0)); spread(t234185, wa_98575); const Value t234185r = invoke(t234184, NM(716), SITE(146043), t234185->a, uint32_t(t234185->n)); keep(t234185); t234185r; }); });
(void)({ const Value t234187 = L5_98524; ({ Arr* t234188 = array(4); t234188->push(B14_98571); t234188->push(({ Value t234189 = element(C7_98548, (i_98561 + 1.0)); element(t234189, j_98567); })); t234188->push(Value(16.0)); spread(t234188, wb_98576); const Value t234188r = invoke(t234187, NM(716), SITE(146044), t234188->a, uint32_t(t234188->n)); keep(t234188); t234188r; }); });
(void)({ const Value t234190 = L5_98524; ({ Arr* t234191 = array(4); t234191->push(D11_98572); t234191->push(({ Value t234192 = element(C7_98548, (i_98561 + 1.0)); element(t234192, (j_98567 + 1.0)); })); t234191->push(Value(16.0)); spread(t234191, wc2_98577); const Value t234191r = invoke(t234190, NM(716), SITE(146045), t234191->a, uint32_t(t234191->n)); keep(t234191); t234191r; }); });
(void)({ const Value t234193 = L5_98524; ({ Arr* t234194 = array(4); t234194->push(A3_98570); t234194->push(({ Value t234195 = element(C7_98548, i_98561); element(t234195, j_98567); })); t234194->push(Value(16.0)); spread(t234194, wa_98575); const Value t234194r = invoke(t234193, NM(716), SITE(146046), t234194->a, uint32_t(t234194->n)); keep(t234194); t234194r; }); });
(void)({ const Value t234196 = L5_98524; ({ Arr* t234197 = array(4); t234197->push(D11_98572); t234197->push(({ Value t234198 = element(C7_98548, (i_98561 + 1.0)); element(t234198, (j_98567 + 1.0)); })); t234197->push(Value(16.0)); spread(t234197, wc2_98577); const Value t234197r = invoke(t234196, NM(716), SITE(146047), t234197->a, uint32_t(t234197->n)); keep(t234197); t234197r; }); });
(void)({ const Value t234199 = L5_98524; ({ Arr* t234200 = array(4); t234200->push(E2_98573); t234200->push(({ Value t234201 = element(C7_98548, i_98561); element(t234201, (j_98567 + 1.0)); })); t234200->push(Value(16.0)); spread(t234200, wd_98578); const Value t234200r = invoke(t234199, NM(716), SITE(146048), t234200->a, uint32_t(t234200->n)); keep(t234200); t234200r; }); });
}
} }
double o_98564 = (num(side8_98546) * last4_98537); Value r0_98565 = ({ const Value t234202 = element(R6_98547, i_98561); ({ const Value t234203[] = {Value((-1.0))}; invoke(t234202, NM(81), SITE(146049), t234203, uint32_t(1)); }); }); Value r12_98566 = ({ const Value t234204 = element(R6_98547, (i_98561 + 1.0)); ({ const Value t234205[] = {Value((-1.0))}; invoke(t234204, NM(81), SITE(146050), t234205, uint32_t(1)); }); });
if ((less(r0_98565, Value(0.0), 1) || less(r12_98566, Value(0.0), 1))) {
{ double e_98583 = 0.0;
for (; (e_98583 < 3.0); (e_98583 = (e_98583 + 1.0))) {
{
double u0_98584 = (e_98583 / 3.0); double u1_98585 = ((e_98583 + 1.0) / 3.0); Value q2_98587 = ({ const Value t234207[] = {base11_98534, Value((0.62 + (0.12 * e_98583)))}; call(G.dim12_4476, undefined, t234207, uint32_t(2)); });
(void)({ const Value t234208 = L5_98524; ({ const Value t234209[] = {({ const Value t234210[] = {f3_98562, Value(o_98564), f16538(r0_98565, u0_98584)}; call(pt_98526, undefined, t234210, uint32_t(3)); }), ({ const Value t234211[] = {g_98563, Value(o_98564), f16538(r12_98566, u0_98584)}; call(pt_98526, undefined, t234211, uint32_t(3)); }), ({ const Value t234212[] = {g_98563, Value(o_98564), f16538(r12_98566, u1_98585)}; call(pt_98526, undefined, t234212, uint32_t(3)); }), ({ const Value t234213[] = {f3_98562, Value(o_98564), f16538(r0_98565, u1_98585)}; call(pt_98526, undefined, t234213, uint32_t(3)); }), q2_98587, Value(16.0), ({ const Value t234214[] = {f3_98562, f16538(r0_98565, u0_98584)}; call(W9_98532, undefined, t234214, uint32_t(2)); }), ({ const Value t234215[] = {g_98563, f16538(r12_98566, u0_98584)}; call(W9_98532, undefined, t234215, uint32_t(2)); }), ({ const Value t234216[] = {g_98563, f16538(r12_98566, u1_98585)}; call(W9_98532, undefined, t234216, uint32_t(2)); }), ({ const Value t234217[] = {f3_98562, f16538(r0_98565, u1_98585)}; call(W9_98532, undefined, t234217, uint32_t(2)); })}; invoke(t234208, NM(1749), SITE(146051), t234209, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t234218(listed({get(h4_98520, NM(60), SITE(146052)), get(h4_98520, NM(129), SITE(146053))})); t234218.next();) { Value s2_98590 = t234218.now();
if ((less(s2_98590, get(k_98518, NM(3428), SITE(146054)), 3) && less(s2_98590, get(k_98518, NM(3429), SITE(146055)), 0))) {
{
Value f3_98591 = ({ const Value t234219[] = {s2_98590}; call(F6_98525, undefined, t234219, uint32_t(1)); }); Value P15_98592 = ({ const Value t234220 = _Moon_98217->v; ({ const Value t234221[] = {f3_98591}; invoke(t234220, NM(3431), SITE(146056), t234221, uint32_t(1)); }); }); Value O2_98593 = ({ const Value t234227 = ({ Arr* t234222 = array(18); t234222->push(Value((-80.0))); t234222->push(Value((-60.0))); t234222->push(Value((-45.0))); t234222->push(Value((-34.0))); t234222->push(Value((-26.0))); t234222->push(Value((-19.0))); t234222->push(Value((-14.0))); t234222->push(Value((-10.5))); spread(t234222, ({ const Value t234225 = ({ const Value t234223 = P15_98592; ({ const Value t234224[] = {Value(1.0)}; invoke(t234223, NM(74), SITE(146057), t234224, uint32_t(1)); }); }); ({ const Value t234226[] = {Value(function(w16539, "", 1, {}, 2))}; invoke(t234225, NM(16), SITE(146058), t234226, uint32_t(1)); }); })); t234222->push(Value(6.5)); t234222->push(Value(10.5)); t234222->push(Value(14.0)); t234222->push(Value(19.0)); t234222->push(Value(26.0)); t234222->push(Value(34.0)); t234222->push(Value(45.0)); t234222->push(Value(60.0)); t234222->push(Value(80.0)); Value{t234222}; }); ({ const Value t234228[] = {Value(function(w16540, "", 2, {}, 2))}; invoke(t234227, NM(78), SITE(146059), t234228, uint32_t(1)); }); });
{ double i_98603 = 0.0;
for (; ({ double t234230 = (i_98603 + 1.0); less(Value(t234230), lengthOf(O2_98593, SITE(146060)), 0); }); (i_98603 = (i_98603 + 1.0))) {
{
Value p_98604 = element(O2_98593, i_98603); Value q2_98605 = element(O2_98593, (i_98603 + 1.0));
if (((num(q2_98605) - num(p_98604)) < 0.005)) {
continue;
}
double m3_98606 = (num(add(p_98604, q2_98605)) / 2.0); bool inn_98607 = (less(Value(m3_98606), element(element(P15_98592, 0.0), 0.0), 1) && less(Value(m3_98606), element(({ const Value t234231 = P15_98592; ({ const Value t234232[] = {Value((-1.0))}; invoke(t234231, NM(81), SITE(146061), t234232, uint32_t(1)); }); }), 0.0), 0)); Value y02_98608 = (inn_98607 ? f16541(add(p_98604, Value(0.001)), P15_98592) : Value((-0.4))); Value y12_98609 = (inn_98607 ? f16541(Value((num(q2_98605) - 0.001)), P15_98592) : Value((-0.4)));
double T03_98610 = Jmax(num(y02_98608), num(add(({ const Value t234233 = self; ({ const Value t234234[] = {h4_98520, f3_98591, p_98604}; invoke(t234233, NM(565), SITE(146062), t234234, uint32_t(3)); }); }), Value(0.5)))); double T1_98611 = Jmax(num(y12_98609), num(add(({ const Value t234235 = self; ({ const Value t234236[] = {h4_98520, f3_98591, q2_98605}; invoke(t234235, NM(565), SITE(146063), t234236, uint32_t(3)); }); }), Value(0.5)))); double into2_98612 = (equal(s2_98590, get(h4_98520, NM(60), SITE(146064))) ? 1.0 : (-1.0)); double N8_98614 = ((({ double t234237 = (T03_98610 - num(y02_98608)); Jmax(t234237, (T1_98611 - num(y12_98609))); }) > 6.0) ? (truthy(fine2_98530) ? 6.0 : 2.0) : 1.0);
{ double e_98622 = 0.0;
for (; (e_98622 < N8_98614); (e_98622 = (e_98622 + 1.0))) {
{
Value A3_98623 = f16542(p_98604, y02_98608, T03_98610, (e_98622 / N8_98614), h4_98520, into2_98612, F6_98525, s2_98590, pt_98526); Value B14_98624 = f16542(q2_98605, y12_98609, T1_98611, (e_98622 / N8_98614), h4_98520, into2_98612, F6_98525, s2_98590, pt_98526); Value C7_98625 = f16542(q2_98605, y12_98609, T1_98611, ((e_98622 + 1.0) / N8_98614), h4_98520, into2_98612, F6_98525, s2_98590, pt_98526); Value D11_98626 = f16542(p_98604, y02_98608, T03_98610, ((e_98622 + 1.0) / N8_98614), h4_98520, into2_98612, F6_98525, s2_98590, pt_98526); Value sh4_98627 = ({ const Value t234239[] = {Value(({ double t234247 = (0.74 + ((0.05 * ({ double t234243 = ({ double t234242 = ({ Value t234241 = ({ Value t234240 = element(B14_98624, 2.0); add(t234240, element(C7_98625, 2.0)); }); (num(t234241) - num(element(A3_98623, 2.0))); }); (t234242 - num(element(D11_98626, 2.0))); }); (t234243 / Jmax(1.5, (num(q2_98605) - num(p_98604)))); })) * 2.0)); (t234247 + ((0.1 * ({ double t234246 = ({ Value t234245 = ({ Value t234244 = element(A3_98623, 2.0); add(t234244, element(B14_98624, 2.0)); }); (num(t234245) - num(element(C7_98625, 2.0))); }); (t234246 - num(element(D11_98626, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t234239, uint32_t(3)); });
(void)({ const Value t234248 = L5_98524; ({ const Value t234249[] = {element(A3_98623, 0.0), element(B14_98624, 0.0), element(C7_98625, 0.0), element(D11_98626, 0.0), ({ const Value t234250[] = {base11_98534, sh4_98627}; call(G.dim12_4476, undefined, t234250, uint32_t(2)); }), Value(16.0), element(A3_98623, 1.0), element(B14_98624, 1.0), element(C7_98625, 1.0), element(D11_98626, 1.0)}; invoke(t234248, NM(1749), SITE(146065), t234249, uint32_t(10)); }); });
}
} }
}
} }
double d_98595 = (equal(s2_98590, get(h4_98520, NM(60), SITE(146066))) ? 0.6 : (-0.6)); Value g_98596 = ({ const Value t234251[] = {add(s2_98590, Value(d_98595))}; call(F6_98525, undefined, t234251, uint32_t(1)); });
{ double i_98631 = 0.0;
for (; ({ double t234253 = (i_98631 + 1.0); less(Value(t234253), lengthOf(P15_98592, SITE(146067)), 0); }); (i_98631 = (i_98631 + 1.0))) {
{
(void)({ const Value t234254 = L5_98524; ({ const Value t234255[] = {({ Arr* t234256 = array(2); t234256->push(g_98596); spread(t234256, element(P15_98592, i_98631)); const Value t234256r = call(pt_98526, undefined, t234256->a, uint32_t(t234256->n)); keep(t234256); t234256r; }), ({ Arr* t234257 = array(2); t234257->push(g_98596); spread(t234257, element(P15_98592, (i_98631 + 1.0))); const Value t234257r = call(pt_98526, undefined, t234257->a, uint32_t(t234257->n)); keep(t234257); t234257r; }), ({ Arr* t234258 = array(2); t234258->push(g_98596); spread(t234258, ({ Value t234259 = element(P15_98592, (i_98631 + 1.0)); f16543(t234259, (i_98631 + 1.0), P15_98592); })); const Value t234258r = call(pt_98526, undefined, t234258->a, uint32_t(t234258->n)); keep(t234258); t234258r; }), ({ Arr* t234260 = array(2); t234260->push(g_98596); spread(t234260, ({ Value t234261 = element(P15_98592, i_98631); f16543(t234261, i_98631, P15_98592); })); const Value t234260r = call(pt_98526, undefined, t234260->a, uint32_t(t234260->n)); keep(t234260); t234260r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t234254, NM(1749), SITE(146068), t234255, uint32_t(6)); }); });
(void)({ const Value t234262 = L5_98524; ({ const Value t234263[] = {({ Arr* t234264 = array(2); t234264->push(g_98596); spread(t234264, element(P15_98592, i_98631)); const Value t234264r = call(pt_98526, undefined, t234264->a, uint32_t(t234264->n)); keep(t234264); t234264r; }), ({ Arr* t234265 = array(2); t234265->push(g_98596); spread(t234265, element(P15_98592, (i_98631 + 1.0))); const Value t234265r = call(pt_98526, undefined, t234265->a, uint32_t(t234265->n)); keep(t234265); t234265r; }), ({ Arr* t234266 = array(2); t234266->push(f3_98591); spread(t234266, element(P15_98592, (i_98631 + 1.0))); const Value t234266r = call(pt_98526, undefined, t234266->a, uint32_t(t234266->n)); keep(t234266); t234266r; }), ({ Arr* t234267 = array(2); t234267->push(f3_98591); spread(t234267, element(P15_98592, i_98631)); const Value t234267r = call(pt_98526, undefined, t234267->a, uint32_t(t234267->n)); keep(t234267); t234267r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t234262, NM(1749), SITE(146069), t234263, uint32_t(6)); }); });
(void)({ const Value t234268 = L5_98524; ({ const Value t234269[] = {({ Arr* t234270 = array(2); t234270->push(g_98596); spread(t234270, ({ Value t234271 = element(P15_98592, i_98631); f16543(t234271, i_98631, P15_98592); })); const Value t234270r = call(pt_98526, undefined, t234270->a, uint32_t(t234270->n)); keep(t234270); t234270r; }), ({ Arr* t234272 = array(2); t234272->push(g_98596); spread(t234272, ({ Value t234273 = element(P15_98592, (i_98631 + 1.0)); f16543(t234273, (i_98631 + 1.0), P15_98592); })); const Value t234272r = call(pt_98526, undefined, t234272->a, uint32_t(t234272->n)); keep(t234272); t234272r; }), ({ Arr* t234274 = array(2); t234274->push(f3_98591); spread(t234274, ({ Value t234275 = element(P15_98592, (i_98631 + 1.0)); f16543(t234275, (i_98631 + 1.0), P15_98592); })); const Value t234274r = call(pt_98526, undefined, t234274->a, uint32_t(t234274->n)); keep(t234274); t234274r; }), ({ Arr* t234276 = array(2); t234276->push(f3_98591); spread(t234276, ({ Value t234277 = element(P15_98592, i_98631); f16543(t234277, i_98631, P15_98592); })); const Value t234276r = call(pt_98526, undefined, t234276->a, uint32_t(t234276->n)); keep(t234276); t234276r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t234268, NM(1749), SITE(146070), t234269, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t234278 = self; ({ const Value t234279[] = {k_98518, l_98536, ({ const Value t234280[] = {made(SHAPE(1940), {w_98533}), ({ const Value t234281[] = {w_98533, h4_98520, Value((-1.0))}; call(G.place32_3723, undefined, t234281, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234280, uint32_t(2)); }), ({ Value t234282 = G.FLOOR3_4484; element(t234282, get(h4_98520, NM(83), SITE(146071))); }), get(h4_98520, NM(64), SITE(146072)), Value(8.0), stopNear_98540}; invoke(t234278, NM(640), SITE(146073), t234279, uint32_t(7)); }); });
(void)({ const Value t234283 = self; ({ const Value t234284[] = {k_98518, h4_98520, a2_98521, b_98522, Value(8.0), stopNear_98540}; invoke(t234283, NM(1816), SITE(146074), t234284, uint32_t(6)); }); });
for (Walk t234285(listed({Value((-1.0)), Value(1.0)})); t234285.next();) { Value side8_98632 = t234285.now();
for (Walk t234286(({ Value t234288 = G.LAMPS4_4485; element(t234288, get(h4_98520, NM(83), SITE(146075))); })); t234286.next();) { const Value t234287 = listOf(t234286.now()); Value z_98633 = element(t234287, 0.0); Value cell3_98634 = element(t234287, 1.0); Value part3_98635 = element(t234287, 2.0);
{
Value Q6_98636 = ({ const Value t234289[] = {w_98533, h4_98520, side8_98632}; call(G.place32_3723, undefined, t234289, uint32_t(3)); });
{ double i_98637 = (std::floor((num(a2_98521) / num(cell3_98634))) - 1.0);
for (; less(Value((i_98637 * num(cell3_98634))), b_98522, 0); (i_98637 = (i_98637 + 1.0))) {
{
double s0_98638 = ({ double t234291 = (i_98637 * num(cell3_98634)); (t234291 + Jmod((num(z_98633) * 7.0), num(cell3_98634))); }); double s1_98639 = (s0_98638 + (num(cell3_98634) * num(part3_98635)));
if (((less(Value(s0_98638), a2_98521, 0) || less(Value(s0_98638), b_98522, 3)) || less(Value(s1_98639), get(h4_98520, NM(129), SITE(146076)), 1))) {
continue;
}
Value f3_98640 = ({ const Value t234292[] = {Value(s0_98638)}; call(F6_98525, undefined, t234292, uint32_t(1)); }); Value g_98641 = ({ const Value t234293[] = {Value(s1_98639)}; call(F6_98525, undefined, t234293, uint32_t(1)); }); Value m3_98642 = ({ const Value t234294[] = {Value(((s0_98638 + s1_98639) / 2.0))}; call(F6_98525, undefined, t234294, uint32_t(1)); }); Value o_98643 = Value(function(w16544, "o", 1, {side8_98632, z_98633, self}, 2)); double R6_98644 = (({ Value t234304 = ({ const Value t234295 = self; ({ const Value t234296[] = {h4_98520, f3_98640, ({ const Value t234297[] = {f3_98640}; call(o_98643, undefined, t234297, uint32_t(1)); })}; invoke(t234295, NM(565), SITE(146077), t234296, uint32_t(3)); }); }); Value t234305 = ({ const Value t234298 = self; ({ const Value t234299[] = {h4_98520, g_98641, ({ const Value t234300[] = {g_98641}; call(o_98643, undefined, t234300, uint32_t(1)); })}; invoke(t234298, NM(565), SITE(146078), t234299, uint32_t(3)); }); }); Jmin(Jmin(num(t234304), num(t234305)), num(({ const Value t234301 = self; ({ const Value t234302[] = {h4_98520, m3_98642, ({ const Value t234303[] = {m3_98642}; call(o_98643, undefined, t234303, uint32_t(1)); })}; invoke(t234301, NM(565), SITE(146079), t234302, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_98644 < 24.0)) {
continue;
}
(void)({ Q6_98636; undefined; });
double wd_98645 = (1.5 + (num(z_98633) * 0.004)); double dn_98646 = 0.5; Value A3_98648 = f16545(f3_98640, pt_98526, o_98643, R6_98644); Value B14_98649 = f16545(g_98641, pt_98526, o_98643, R6_98644);
(void)({ const Value t234306 = L5_98524; ({ const Value t234307[] = {({ const Value t234308[] = {Value((-wd_98645)), Value(0.0)}; call(A3_98648, undefined, t234308, uint32_t(2)); }), ({ const Value t234309[] = {Value(wd_98645), Value(0.0)}; call(A3_98648, undefined, t234309, uint32_t(2)); }), ({ const Value t234310[] = {Value(wd_98645), Value(0.0)}; call(B14_98649, undefined, t234310, uint32_t(2)); }), ({ const Value t234311[] = {Value((-wd_98645)), Value(0.0)}; call(B14_98649, undefined, t234311, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t234306, NM(1749), SITE(146080), t234307, uint32_t(6)); }); });
(void)({ const Value t234312 = L5_98524; ({ const Value t234313[] = {({ const Value t234314[] = {Value((-wd_98645)), Value(0.0)}; call(A3_98648, undefined, t234314, uint32_t(2)); }), ({ const Value t234315[] = {Value(wd_98645), Value(0.0)}; call(A3_98648, undefined, t234315, uint32_t(2)); }), ({ const Value t234316[] = {Value(wd_98645), Value(dn_98646)}; call(A3_98648, undefined, t234316, uint32_t(2)); }), ({ const Value t234317[] = {Value((-wd_98645)), Value(dn_98646)}; call(A3_98648, undefined, t234317, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t234312, NM(1749), SITE(146081), t234313, uint32_t(6)); }); });
for (Walk t234318(listed({Value((-1.0)), Value(1.0)})); t234318.next();) { Value e_98657 = t234318.now();
(void)({ const Value t234319 = L5_98524; ({ const Value t234320[] = {({ const Value t234321[] = {Value((num(e_98657) * wd_98645)), Value(0.0)}; call(A3_98648, undefined, t234321, uint32_t(2)); }), ({ const Value t234322[] = {Value((num(e_98657) * wd_98645)), Value(0.0)}; call(B14_98649, undefined, t234322, uint32_t(2)); }), ({ const Value t234323[] = {Value((num(e_98657) * wd_98645)), Value(dn_98646)}; call(B14_98649, undefined, t234323, uint32_t(2)); }), ({ const Value t234324[] = {Value((num(e_98657) * wd_98645)), Value(dn_98646)}; call(A3_98648, undefined, t234324, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t234319, NM(1749), SITE(146082), t234320, uint32_t(6)); }); });
}
(void)({ const Value t234325 = L5_98524; ({ const Value t234326[] = {({ const Value t234327[] = {Value(((-wd_98645) - 0.5)), Value(dn_98646)}; call(A3_98648, undefined, t234327, uint32_t(2)); }), ({ const Value t234328[] = {Value((wd_98645 + 0.5)), Value(dn_98646)}; call(A3_98648, undefined, t234328, uint32_t(2)); }), ({ const Value t234329[] = {Value((wd_98645 + 0.5)), Value(dn_98646)}; call(B14_98649, undefined, t234329, uint32_t(2)); }), ({ const Value t234330[] = {Value(((-wd_98645) - 0.5)), Value(dn_98646)}; call(B14_98649, undefined, t234330, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234325, NM(1749), SITE(146083), t234326, uint32_t(6)); }); });
for (Walk t234331(listed({listed({f3_98640, Value(0.0)}), listed({g_98641, Value(0.0)})})); t234331.next();) { const Value t234332 = listOf(t234331.now()); Value q2_98658 = element(t234332, 0.0); Value e_98659 = element(t234332, 1.0);
(void)({ const Value t234333 = L5_98524; ({ const Value t234334[] = {({ const Value t234335[] = {q2_98658, Value((num(({ const Value t234336[] = {q2_98658}; call(o_98643, undefined, t234336, uint32_t(1)); })) - 0.15)), Value(R6_98644)}; call(pt_98526, undefined, t234335, uint32_t(3)); }), ({ const Value t234337[] = {q2_98658, add(({ const Value t234338[] = {q2_98658}; call(o_98643, undefined, t234338, uint32_t(1)); }), Value(0.15)), Value(R6_98644)}; call(pt_98526, undefined, t234337, uint32_t(3)); }), ({ const Value t234339[] = {q2_98658, add(({ const Value t234340[] = {q2_98658}; call(o_98643, undefined, t234340, uint32_t(1)); }), Value(0.15)), Value((R6_98644 + 12.0))}; call(pt_98526, undefined, t234339, uint32_t(3)); }), ({ const Value t234341[] = {q2_98658, Value((num(({ const Value t234342[] = {q2_98658}; call(o_98643, undefined, t234342, uint32_t(1)); })) - 0.15)), Value((R6_98644 + 12.0))}; call(pt_98526, undefined, t234341, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234333, NM(1749), SITE(146084), t234334, uint32_t(6)); }); });
}
double D11_98650 = (26.0 + (num(z_98633) * 0.06)); Value col_98651 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_98652 = (D11_98650 * 0.24);
(void)({ const Value t234343 = self; ({ const Value t234344[] = {({ const Value t234345[] = {Value(0.0), Value(0.0)}; call(A3_98648, undefined, t234345, uint32_t(2)); }), ({ const Value t234346[] = {Value(0.0), Value(0.0)}; call(B14_98649, undefined, t234346, uint32_t(2)); }), ({ const Value t234347 = f16545(g_98641, pt_98526, o_98643, R6_98644); ({ const Value t234348[] = {Value(0.0), Value((-D11_98650))}; call(t234347, undefined, t234348, uint32_t(2)); }); }), ({ const Value t234349 = f16545(f3_98640, pt_98526, o_98643, R6_98644); ({ const Value t234350[] = {Value(0.0), Value((-D11_98650))}; call(t234349, undefined, t234350, uint32_t(2)); }); }), col_98651, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t234343, NM(1052), SITE(146085), t234344, uint32_t(9)); }); });
for (Walk t234351(listed({A3_98648, B14_98649})); t234351.next();) { Value q2_98660 = t234351.now();
(void)({ const Value t234352 = self; ({ const Value t234353[] = {({ const Value t234354[] = {Value((-wd_98645)), Value(0.0)}; call(q2_98660, undefined, t234354, uint32_t(2)); }), ({ const Value t234355[] = {Value(wd_98645), Value(0.0)}; call(q2_98660, undefined, t234355, uint32_t(2)); }), ({ const Value t234356[] = {Value((wd_98645 + X_98652)), Value((-D11_98650))}; call(q2_98660, undefined, t234356, uint32_t(2)); }), ({ const Value t234357[] = {Value(((-wd_98645) - X_98652)), Value((-D11_98650))}; call(q2_98660, undefined, t234357, uint32_t(2)); }), col_98651, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t234352, NM(1052), SITE(146086), t234353, uint32_t(9)); }); });
}
if (truthy(fine2_98530)) {
(void)({ const Value t234358 = get(out10_98531, NM(197), SITE(146087)); ({ const Value t234359[] = {made(SHAPE(678), {({ const Value t234360 = f16545(m3_98642, pt_98526, o_98643, R6_98644); ({ const Value t234361[] = {Value(0.0), Value((-1.0))}; call(t234360, undefined, t234361, uint32_t(2)); }); }), Value((13.0 + (num(z_98633) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t234358, NM(2), SITE(146088), t234359, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t234362 = self; ({ const Value t234363[] = {k_98518, h4_98520, l_98536, a2_98521, b_98522, Value(11.0)}; invoke(t234362, NM(484), SITE(146089), t234363, uint32_t(6)); }); });
return undefined;
}
// ro 136268
Value f16562(Value f3_98727) { 
return add(get(f3_98727, NM(1788), SITE(146163)), Value(1.55));
}
Value w16562(const Call& c) { (void)c;  return Value(f16562(c[0])); }
// function 136411
Value w16594(const Call& c) { (void)c;   const Value clip2_98929 = c.fn->held_()[0]; const Value side8_98933 = c.fn->held_()[1]; const Value z0_98940 = c.fn->held_()[2]; const Value k_98922 = c.fn->held_()[3];  Value f3_98941 = c[0]; 
Value z2_98942 = (truthy(clip2_98929) ? ({ const Value t234752[] = {side8_98933, get(f3_98941, NM(103), SITE(146274)), z0_98940}; call(clip2_98929, undefined, t234752, uint32_t(3)); }) : z0_98940); Value shut3_98943 = ({ const Value t234755 = clip2_98929; !truthy(t234755) ? t234755 : ({ const Value t234753 = get(get(k_98922, NM(1416), SITE(146275)), NM(3331), SITE(146276)); ({ const Value t234754[] = {Value(function(w16595, "", 1, {f3_98941}, 2))}; invoke(t234753, NM(73), SITE(146277), t234754, uint32_t(1)); }); }); });
return Value((less(side8_98933, Value(0.0), 0) ? ({ double t234756 = (30.0 - num(z2_98942)); Jmin(t234756, (truthy(shut3_98943) ? (-8.6) : (-num(get(f3_98941, NM(1784), SITE(146278)))))); }) : ({ double t234757 = (num(add(get(f3_98941, NM(1788), SITE(146279)), z2_98942)) - 35.6); Jmax(t234757, num((truthy(shut3_98943) ? add(get(f3_98941, NM(1788), SITE(146280)), Value(1.6)) : get(f3_98941, NM(1785), SITE(146281))))); })));
}
// bridge 136613
Value w16667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99252 = c[0]; Value h4_99253 = c[1]; Value Q6_99254 = c[2]; Value l_99255 = c[3]; const Value t235135 = c[4]; needObject(t235135); Value z_99256 = get(t235135, NM(493), SITE(146559)); Value a2_99257 = c[5]; Value b_99258 = c[6]; 
const Value t235136 = k_99252; needObject(t235136); Value L5_99259 = get(t235136, NM(207), SITE(146560)); Value F6_99260 = get(t235136, NM(586), SITE(146561)); Value pt_99261 = get(t235136, NM(3427), SITE(146562)); Value band7_99262 = get(t235136, NM(417), SITE(146563)); Value sc_99263 = get(t235136, NM(1245), SITE(146564)); Value fine2_99264 = get(t235136, NM(285), SITE(146565)); double H7_99265 = 13.0; double S44_99266 = 150.0; Value o_99267 = Value(function(w16668, "o", 1, {Q6_99254, z_99256, self}, 2)); Value st6_99268 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99269 = Value(function(w16669, "at19", 3, {pt_99261}, 2)); Value m3_99270 = ({ const Value t235137 = l_99255; ({ const Value t235138[] = {Value(function(w16670, "", 1, {h4_99253}, 2))}; invoke(t235137, NM(70), SITE(146566), t235138, uint32_t(1)); }); });
if (less(lengthOf(m3_99270, SITE(146567)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235139(listed({Value((-3.4)), Value(3.4)})); t235139.next();) { Value e_99276 = t235139.now();
(void)({ const Value t235140[] = {m3_99270, Value(function(w16671, "", 1, {o_99267, e_99276}, 2)), Value((H7_99265 - 2.0)), Value(function(w16672, "", 1, {o_99267, e_99276}, 2)), Value(H7_99265), st6_99268, get(self, NM(3432), SITE(146568))}; call(band7_99262, undefined, t235140, uint32_t(7)); });
}
(void)({ const Value t235141[] = {m3_99270, Value(function(w16673, "", 1, {o_99267}, 2)), Value((H7_99265 - 2.0)), Value(function(w16674, "", 1, {o_99267}, 2)), Value((H7_99265 - 2.0)), ({ const Value t235142[] = {st6_99268, Value(0.5)}; call(G.dim12_4476, undefined, t235142, uint32_t(2)); }), get(self, NM(3432), SITE(146569))}; call(band7_99262, undefined, t235141, uint32_t(7)); });
{ double s2_99281 = (std::ceil((num(a2_99257) / S44_99266)) * S44_99266);
for (; less(Value(s2_99281), b_99258, 0); (void)(s2_99281 = (s2_99281 + S44_99266))) {
if ((({ double t235144 = s2_99281; less(Value(t235144), add(get(h4_99253, NM(60), SITE(146570)), Value(20.0)), 1); }) && ({ double t235145 = s2_99281; (t235145 < (num(get(h4_99253, NM(129), SITE(146571))) - 20.0)); }))) {
{
Value p_99282 = ({ const Value t235146[] = {Value(s2_99281)}; call(F6_99260, undefined, t235146, uint32_t(1)); });
for (Walk t235147(listed({Value((-3.8)), Value(3.8)})); t235147.next();) { Value e_99283 = t235147.now();
(void)({ const Value t235148 = sc_99263; ({ const Value t235149[] = {L5_99259, p_99282, at19_99269, add(({ const Value t235150[] = {p_99282}; call(o_99267, undefined, t235150, uint32_t(1)); }), e_99283), Value(1.3), Value(48.6), Value(2.0), st6_99268, Value((-2.6)), get(self, NM(3432), SITE(146572))}; invoke(t235148, NM(1097), SITE(146573), t235149, uint32_t(10)); }); });
}
(void)({ const Value t235151 = sc_99263; ({ const Value t235152[] = {L5_99259, p_99282, at19_99269, ({ const Value t235153[] = {p_99282}; call(o_99267, undefined, t235153, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99268, Value(38.0), get(self, NM(3432), SITE(146574))}; invoke(t235151, NM(1097), SITE(146575), t235152, uint32_t(10)); }); });
{ double e_99284 = 1.0;
for (; (e_99284 < 8.0); (e_99284 = (e_99284 + 1.0))) {
for (Walk t235155(listed({Value((-1.0)), Value(1.0)})); t235155.next();) { Value d_99285 = t235155.now();
for (Walk t235156(listed({Value((-3.6)), Value(3.6)})); t235156.next();) { Value x_99286 = t235156.now();
{
Value s1_99287 = ({ const Value t235157[] = {Value(({ double t235158 = s2_99281; (t235158 + (((num(d_99285) * e_99284) * S44_99266) * 0.062)); })), add(get(h4_99253, NM(60), SITE(146576)), Value(10.0)), Value((num(get(h4_99253, NM(129), SITE(146577))) - 10.0))}; call(G.clamp4_264, undefined, t235157, uint32_t(3)); }); Value g_99288 = ({ const Value t235159[] = {s1_99287}; call(F6_99260, undefined, t235159, uint32_t(1)); }); double q2_99289 = (truthy(fine2_99264) ? 0.09 : 0.2);
(void)({ const Value t235160 = L5_99259; ({ const Value t235161[] = {({ const Value t235162[] = {p_99282, add(({ const Value t235163[] = {p_99282}; call(o_99267, undefined, t235163, uint32_t(1)); }), x_99286), Value((45.0 - (e_99284 * 3.0)))}; call(pt_99261, undefined, t235162, uint32_t(3)); }), ({ const Value t235164[] = {g_99288, add(({ const Value t235165[] = {g_99288}; call(o_99267, undefined, t235165, uint32_t(1)); }), x_99286), Value(H7_99265)}; call(pt_99261, undefined, t235164, uint32_t(3)); }), ({ const Value t235166[] = {g_99288, add(({ const Value t235167[] = {g_99288}; call(o_99267, undefined, t235167, uint32_t(1)); }), x_99286), Value((H7_99265 + (q2_99289 * 2.4)))}; call(pt_99261, undefined, t235166, uint32_t(3)); }), ({ const Value t235168[] = {p_99282, add(({ const Value t235169[] = {p_99282}; call(o_99267, undefined, t235169, uint32_t(1)); }), x_99286), Value(((45.0 - (e_99284 * 3.0)) + (q2_99289 * 2.4)))}; call(pt_99261, undefined, t235168, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3432), SITE(146578))}; invoke(t235160, NM(1749), SITE(146579), t235161, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99264)) {
{
{ double s2_99290 = (std::ceil((num(a2_99257) / 18.0)) * 18.0);
for (; less(Value(s2_99290), b_99258, 0); (void)(s2_99290 = (s2_99290 + 18.0))) {
if ((({ double t235171 = s2_99290; less(Value(t235171), add(get(h4_99253, NM(60), SITE(146580)), Value(18.0)), 1); }) && ({ double t235172 = s2_99290; (t235172 < (num(get(h4_99253, NM(129), SITE(146581))) - 18.0)); }))) {
{
Value p_99291 = ({ const Value t235173[] = {Value(s2_99290)}; call(F6_99260, undefined, t235173, uint32_t(1)); });
(void)({ const Value t235174 = sc_99263; ({ const Value t235175[] = {L5_99259, p_99291, at19_99269, Value(({ Value t235177 = ({ const Value t235176[] = {p_99291}; call(o_99267, undefined, t235176, uint32_t(1)); }); (num(t235177) - (num(get(Q6_99254, NM(271), SITE(146582))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3624, Value((H7_99265 + 2.6)), Value(2.0)}; invoke(t235174, NM(1097), SITE(146583), t235175, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 137005
Value w16729(const Call& c) { (void)c;     Value h4_99570 = c[0]; 
return add(get(h4_99570, NM(1788), SITE(147118)), Value(1.2));
}
// ditch 140607
Value w16877(const Call& c) { (void)c;     Value w_100064 = c[0]; Value X_100065 = c[1]; 
return Value(((equal(get(get(w_100064, NM(104), SITE(147819)), NM(80), SITE(147820)), TX(47)) && !truthy(get(w_100064, NM(482), SITE(147821)))) && (less(({ const Value t236679 = w_100064; ({ const Value t236680[] = {X_100065, Value(function(w16878, "", 1, {}, 2))}; invoke(t236679, NM(267), SITE(147822), t236680, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t236681 = w_100064; ({ const Value t236682[] = {X_100065, Value(function(w16879, "", 1, {}, 2))}; invoke(t236681, NM(267), SITE(147823), t236682, uint32_t(2)); }); }), Value(0.6), 1))));
}
// quad 140775
Value w16892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100100 = c[0]; Value b_100101 = c[1]; Value c2_100102 = c[2]; Value d_100103 = c[3]; Value col_100104 = c[4]; Value t236793 = c[5]; if (t236793.undef()) t236793 = Value(3.0); Value k_100105 = t236793; Value t236794 = c[6]; if (t236794.undef()) t236794 = G.Z22_4715; Value wa_100106 = t236794; Value t236795 = c[7]; if (t236795.undef()) t236795 = G.Z22_4715; Value wb_100107 = t236795; Value t236796 = c[8]; if (t236796.undef()) t236796 = G.Z22_4715; Value wc2_100108 = t236796; Value t236797 = c[9]; if (t236797.undef()) t236797 = G.Z22_4715; Value wd_100109 = t236797; Value t236798 = c[10]; if (t236798.undef()) t236798 = col_100104; Value c22_100110 = t236798; 
(void)({ const Value t236799 = self; ({ Arr* t236800 = array(4); t236800->push(a2_100100); t236800->push(col_100104); t236800->push(k_100105); spread(t236800, wa_100106); const Value t236800r = invoke(t236799, NM(716), SITE(147895), t236800->a, uint32_t(t236800->n)); keep(t236800); t236800r; }); });
(void)({ const Value t236801 = self; ({ Arr* t236802 = array(4); t236802->push(b_100101); t236802->push(col_100104); t236802->push(k_100105); spread(t236802, wb_100107); const Value t236802r = invoke(t236801, NM(716), SITE(147896), t236802->a, uint32_t(t236802->n)); keep(t236802); t236802r; }); });
(void)({ const Value t236803 = self; ({ Arr* t236804 = array(4); t236804->push(c2_100102); t236804->push(c22_100110); t236804->push(k_100105); spread(t236804, wc2_100108); const Value t236804r = invoke(t236803, NM(716), SITE(147897), t236804->a, uint32_t(t236804->n)); keep(t236804); t236804r; }); });
(void)({ const Value t236805 = self; ({ Arr* t236806 = array(4); t236806->push(a2_100100); t236806->push(col_100104); t236806->push(k_100105); spread(t236806, wa_100106); const Value t236806r = invoke(t236805, NM(716), SITE(147898), t236806->a, uint32_t(t236806->n)); keep(t236806); t236806r; }); });
(void)({ const Value t236807 = self; ({ Arr* t236808 = array(4); t236808->push(c2_100102); t236808->push(c22_100110); t236808->push(k_100105); spread(t236808, wc2_100108); const Value t236808r = invoke(t236807, NM(716), SITE(147899), t236808->a, uint32_t(t236808->n)); keep(t236808); t236808r; }); });
(void)({ const Value t236809 = self; ({ Arr* t236810 = array(4); t236810->push(d_100103); t236810->push(c22_100110); t236810->push(k_100105); spread(t236810, wd_100109); const Value t236810r = invoke(t236809, NM(716), SITE(147900), t236810->a, uint32_t(t236810->n)); keep(t236810); t236810r; }); });
return undefined;
}
// wall 140967
Value w16921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100187 = c[0]; Value t237065 = c[1]; if (t237065.undef()) t237065 = Value(0.0); Value d_100188 = t237065; 
if (truthy(({ const Value t237066 = get(self, NM(606), SITE(148138)); truthy(t237066) ? t237066 : get(get(self, NM(4), SITE(148139)), NM(482), SITE(148140)); }))) {
return Value(0.0);
}
Value l_100189 = get(self, NM(1985), SITE(148141));
if (((!truthy(l_100189) || less(X_100187, get(l_100189, NM(60), SITE(148142)), 0)) || less(X_100187, get(l_100189, NM(129), SITE(148143)), 1))) {
{
double a2_100190 = (num(X_100187) - 400.0); Value b_100191 = add(X_100187, Value(1600.0));
(void)(l_100189 = ({ const Value t237069 = made(SHAPE(2310), {Value(a2_100190), b_100191, ({ const Value t237067 = get(self, NM(104), SITE(148144)); ({ const Value t237068[] = {Value(a2_100190), b_100191}; invoke(t237067, NM(1472), SITE(148145), t237068, uint32_t(2)); }); })}); set(self, NM(1985), t237069, SITE(148146)); t237069; }));
}
}
for (Walk t237070(get(l_100189, NM(117), SITE(148147))); t237070.next();) { Value q2_100192 = t237070.now();
if ((less(X_100187, get(q2_100192, NM(60), SITE(148148)), 1) && less(X_100187, get(q2_100192, NM(129), SITE(148149)), 0))) {
return Value((({ double t237076 = ({ Value t237074 = get(q2_100192, NM(227), SITE(148150)); (num(t237074) * num(({ const Value t237071[] = {Value(({ double t237073 = ({ double t237072 = (num(X_100187) - num(get(q2_100192, NM(60), SITE(148151)))); Jmin(t237072, (num(get(q2_100192, NM(129), SITE(148152))) - num(X_100187))); }); (t237073 - (0.5 * num(d_100188))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100188))))}; call(G.ease_267, undefined, t237071, uint32_t(3)); }))); }); (t237076 * (1.0 + (0.22 * num(({ const Value t237075[] = {get(get(self, NM(4), SITE(148153)), NM(492), SITE(148154)), Value(985.0), Value((num(X_100187) / 7.0))}; call(G.noise_269, undefined, t237075, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 141123
Value w16938(const Call& c) { (void)c;     Value t_100344 = c[0]; 
return listed({Value((num(get(t_100344, NM(103), SITE(148313))) - 56.0)), Value((num(get(t_100344, NM(103), SITE(148314))) - 40.0)), Value((num(get(t_100344, NM(103), SITE(148315))) - 26.0)), Value((num(get(t_100344, NM(103), SITE(148316))) - 16.0)), Value((num(get(t_100344, NM(103), SITE(148317))) - 9.0)), Value((num(get(t_100344, NM(103), SITE(148318))) - 4.0)), Value((num(get(t_100344, NM(103), SITE(148319))) - 0.01)), add(get(t_100344, NM(103), SITE(148320)), Value(0.01)), Value((num(get(t_100344, NM(101), SITE(148321))) - 0.01)), add(get(t_100344, NM(101), SITE(148322)), Value(0.01)), add(get(t_100344, NM(101), SITE(148323)), Value(4.0)), add(get(t_100344, NM(101), SITE(148324)), Value(9.0)), add(get(t_100344, NM(101), SITE(148325)), Value(16.0)), add(get(t_100344, NM(101), SITE(148326)), Value(26.0)), add(get(t_100344, NM(101), SITE(148327)), Value(40.0)), add(get(t_100344, NM(101), SITE(148328)), Value(56.0))});
}
// W9 141722
Value f17025(Value e_100901, Value b_100895, Value a2_100894) { Globals& G = *now_; 
return listed({({ const Value t238567[] = {get(e_100901, NM(103), SITE(149405))}; call(G.toFro3_4719, undefined, t238567, uint32_t(1)); }), Value((equal(e_100901, b_100895) ? (0.5 * num(get(b_100895, NM(996), SITE(149406)))) : (0.5 * num(get(a2_100894, NM(996), SITE(149407))))))});
}
// sow 141843
Value w17060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100986 = c[0]; Value S44_100987 = c[1]; 
Value list5_100988 = get(out10_100986, NM(100), SITE(149524));
(void)({ const Value t238650 = self; ({ const Value t238651[] = {out10_100986, S44_100987, made(SHAPE(2319), {({ const Value t238652 = list5_100988; ({ const Value t238653[] = {Value(function(w17061, "", 1, {}, 2))}; invoke(t238652, NM(70), SITE(149525), t238653, uint32_t(1)); }); }), ({ const Value t238654 = list5_100988; ({ const Value t238655[] = {Value(function(w17062, "", 1, {}, 2))}; invoke(t238654, NM(70), SITE(149526), t238655, uint32_t(1)); }); }), ({ const Value t238656 = list5_100988; ({ const Value t238657[] = {Value(function(w17063, "", 1, {}, 2))}; invoke(t238656, NM(70), SITE(149527), t238657, uint32_t(1)); }); }), ({ const Value t238658 = list5_100988; ({ const Value t238659[] = {Value(function(w17064, "", 1, {}, 2))}; invoke(t238658, NM(70), SITE(149528), t238659, uint32_t(1)); }); })})}; invoke(t238650, NM(3419), SITE(149529), t238651, uint32_t(3)); }); });
return undefined;
}
// lift6 142122
double f17117(Value X_101266, Value g_101249, Value to2_101252) { 
double u_101267 = 0.0;
if (!truthy(get(g_101249, NM(83), SITE(150003)))) {
for (Walk t239291(to2_101252); t239291.next();) { Value i_101268 = t239291.now();
(void)(u_101267 = ({ double t239292 = u_101267; Jmax(t239292, (1.0 - ((less(X_101266, add(get(i_101268, NM(103), SITE(150007)), Value(0.1)), 2) ? (num(get(i_101268, NM(103), SITE(150004))) - num(X_101266)) : (less(X_101266, Value((num(get(i_101268, NM(101), SITE(150006))) - 0.1)), 3) ? (num(X_101266) - num(get(i_101268, NM(101), SITE(150005)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101267);
}
// w 142180
double f17124(Value X_101322, Value q2_101316) { Globals& G = *now_; 
return ({ Value t239322 = get(G.BAY_1969, NM(62), SITE(150019)); (num(t239322) * ({ Value t239321 = ({ const Value t239317[] = {X_101322, get(q2_101316, NM(60), SITE(150020)), ({ Value t239318 = get(q2_101316, NM(60), SITE(150021)); add(t239318, get(G.BAY_1969, NM(617), SITE(150022))); })}; call(G.ease_267, undefined, t239317, uint32_t(3)); }); Jmin(num(t239321), (1.0 - num(({ const Value t239319[] = {X_101322, Value(({ Value t239320 = get(q2_101316, NM(129), SITE(150023)); (num(t239320) - num(get(G.BAY_1969, NM(617), SITE(150024)))); })), get(q2_101316, NM(129), SITE(150025))}; call(G.ease_267, undefined, t239319, uint32_t(3)); })))); })); });
}
// function 142532
Value w17178(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];  Value K2_101699 = c[0]; 
return f4337(K2_101699, get(i_101655, NM(495), SITE(151185)));
}
// throws 142902
Value w17219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102011 = c[0]; Value put7_102012 = c[1]; Value half6_102013 = c[2]; Value lean6_102014 = c[3]; Value deep4_102015 = c[4]; Value u_102016 = c[5]; 
Value c2_102017 = get(i_102011, NM(1820), SITE(151616)); Value T6_102018 = ({ Value t240742; t240742 = ({ const Value t240743 = get(c2_102017, NM(621), SITE(151617)); if (t240743.none()) goto L240741; get(t240743, NM(688), SITE(151618)); }); L240741: t240742; });
if (truthy(({ const bool t240744 = !truthy(T6_102018); t240744 ? Value(t240744) : get(self, NM(606), SITE(151619)); }))) {
return undefined;
}
Value V5_102019 = Value(array()); Value h4_102020 = get(T6_102018, NM(140), SITE(151620)); double n3_102021 = std::ceil((num(half6_102013) / 10.0)); double low9_102022 = Jmax(0.0, num(get(c2_102017, NM(368), SITE(151621)))); double v0_102023 = (less(get(c2_102017, NM(368), SITE(151625)), Value(0.0), 0) ? ({ Value t240746 = get(c2_102017, NM(369), SITE(151622)); (num(t240746) / ({ Value t240745 = get(c2_102017, NM(369), SITE(151623)); (num(t240745) - num(get(c2_102017, NM(368), SITE(151624)))); })); }) : 1.0);
{ double e_102026 = 0.0;
for (; (e_102026 < n3_102021); (e_102026 = (e_102026 + 1.0))) {
{
double a3_102027 = ({ double t240749 = (-num(half6_102013)); (t240749 + (({ double t240748 = (2.0 * num(half6_102013)); (t240748 * e_102026); }) / n3_102021)); }); double b_102028 = (a3_102027 + ((2.0 * num(half6_102013)) / n3_102021));
if ((less(({ const Value t240750[] = {Value(a3_102027)}; call(u_102016, undefined, t240750, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t240751[] = {Value(b_102028)}; call(u_102016, undefined, t240751, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t240752(listed({listed({Value(a3_102027), Value(v0_102023)}), listed({Value(b_102028), Value(v0_102023)}), listed({Value(b_102028), Value(0.0)}), listed({Value(a3_102027), Value(v0_102023)}), listed({Value(b_102028), Value(0.0)}), listed({Value(a3_102027), Value(0.0)})})); t240752.next();) { const Value t240753 = listOf(t240752.now()); Value x_102029 = element(t240753, 0.0); Value v_102030 = element(t240753, 1.0);
(void)({ const Value t240754 = V5_102019; ({ Arr* t240755 = array(6); spread(t240755, ({ const Value t240756[] = {x_102029, Value(0.0)}; call(put7_102012, undefined, t240756, uint32_t(2)); })); t240755->push(({ const Value t240757[] = {x_102029}; call(u_102016, undefined, t240757, uint32_t(1)); })); t240755->push(v_102030); t240755->push(Value(0.0)); t240755->push((truthy(v_102030) ? Value(low9_102022) : get(c2_102017, NM(369), SITE(151626)))); spread(t240755, lean6_102014); const Value t240755r = invoke(t240754, NM(2), SITE(151627), t240755->a, uint32_t(t240755->n)); keep(t240755); t240755r; }); });
}
}
} }
for (Walk t240758(get(T6_102018, NM(162), SITE(151628))); t240758.next();) { const Value t240759 = listOf(t240758.now()); Value m3_102031 = element(t240759, 0.0); Value H7_102032 = element(t240759, 1.0);
{
if (less(Value(std::fabs(num(m3_102031))), half6_102013, 1)) {
continue;
}
Value q2_102033 = ({ const Value t240760[] = {m3_102031, Value(0.0)}; call(put7_102012, undefined, t240760, uint32_t(2)); }); double a3_102034 = ({ Value t240761 = get(c2_102017, NM(321), SITE(151629)); Jmax(num(t240761), (num(m3_102031) - 3.0)); }); double b_102035 = ({ Value t240762 = get(c2_102017, NM(322), SITE(151630)); Jmin(num(t240762), num(add(m3_102031, Value(3.0)))); }); double vt_102036 = Jmax(0.0, ({ double t240764 = ((num(get(c2_102017, NM(369), SITE(151631))) - num(H7_102032)) - 1.0); (t240764 / ({ Value t240763 = get(c2_102017, NM(369), SITE(151632)); (num(t240763) - num(get(c2_102017, NM(368), SITE(151633)))); })); })); double ht_102037 = ({ Value t240766 = get(c2_102017, NM(369), SITE(151634)); (num(t240766) - (vt_102036 * ({ Value t240765 = get(c2_102017, NM(369), SITE(151635)); (num(t240765) - num(get(c2_102017, NM(368), SITE(151636)))); }))); });
for (Walk t240767(listed({listed({Value(a3_102034), Value(1.0)}), listed({Value(b_102035), Value(1.0)}), listed({Value(b_102035), Value(0.0)}), listed({Value(a3_102034), Value(1.0)}), listed({Value(b_102035), Value(0.0)}), listed({Value(a3_102034), Value(0.0)})})); t240767.next();) { const Value t240768 = listOf(t240767.now()); Value x_102038 = element(t240768, 0.0); Value v_102039 = element(t240768, 1.0);
(void)({ const Value t240769 = V5_102019; ({ Arr* t240770 = array(6); spread(t240770, q2_102033); t240770->push(({ const Value t240771[] = {x_102038}; call(u_102016, undefined, t240771, uint32_t(1)); })); t240770->push(Value((truthy(v_102039) ? v0_102023 : vt_102036))); t240770->push(Value((num(x_102038) - num(m3_102031)))); t240770->push(Value((truthy(v_102039) ? low9_102022 : ht_102037))); spread(t240770, lean6_102014); const Value t240770r = invoke(t240769, NM(2), SITE(151637), t240770->a, uint32_t(t240770->n)); keep(t240770); t240770r; }); });
}
}
}

double a2_102025 = 0.0;
{ double e_102046 = 1.0;
for (; ({ double t240773 = e_102046; less(Value(t240773), lengthOf(h4_102020, SITE(151638)), 2); }); (e_102046 = (e_102046 + 1.0))) {
{
if (((({ double t240774 = e_102046; less(Value(t240774), lengthOf(h4_102020, SITE(151639)), 0); }) && (std::fabs(({ Value t240775 = element(h4_102020, e_102046); (num(t240775) - num(element(h4_102020, a2_102025))); })) < 0.5)) && (({ double t240776 = e_102046; (t240776 - a2_102025); }) < 12.0))) {
continue;
}
double m0_102047 = ({ double t240779 = (-num(half6_102013)); Jmax(t240779, num(({ Value t240778 = get(T6_102018, NM(321), SITE(151640)); add(t240778, Value(({ double t240777 = a2_102025; (t240777 * num(get(T6_102018, NM(681), SITE(151641)))); }))); }))); }); double m1_102048 = Jmin(num(half6_102013), num(({ Value t240781 = get(T6_102018, NM(321), SITE(151642)); add(t240781, Value(({ double t240780 = e_102046; (t240780 * num(get(T6_102018, NM(681), SITE(151643)))); }))); }))); Value H7_102049 = element(h4_102020, a2_102025);
if ((less(H7_102049, Value(2.4), 1) && (m1_102048 > m0_102047))) {
{
(void)({ Value t240784 = ({ const Value t240782[] = {Value(m0_102047), Value(0.0)}; call(put7_102012, undefined, t240782, uint32_t(2)); }); f17220(t240784, ({ const Value t240783[] = {Value(m1_102048), Value(0.0)}; call(put7_102012, undefined, t240783, uint32_t(2)); }), H7_102049, H7_102049, V5_102019, lean6_102014); });
for (Walk t240785(listed({listed({Value(m0_102047), element(h4_102020, (a2_102025 - 1.0))}), listed({Value(m1_102048), element(h4_102020, e_102046)})})); t240785.next();) { const Value t240786 = listOf(t240785.now()); Value m3_102050 = element(t240786, 0.0); Value near15_102051 = element(t240786, 1.0);
if (!less(near15_102051, Value((num(H7_102049) - 1.5)), 1)) {
(void)({ Value t240789 = ({ const Value t240787[] = {m3_102050, Value(0.0)}; call(put7_102012, undefined, t240787, uint32_t(2)); }); f17220(t240789, ({ const Value t240788[] = {m3_102050, deep4_102015}; call(put7_102012, undefined, t240788, uint32_t(2)); }), H7_102049, H7_102049, V5_102019, lean6_102014); });
}
}
}
}
(void)(a2_102025 = e_102046);
}
} }
if (truthy(lengthOf(V5_102019, SITE(151644)))) {
(void)({ const Value t240793 = ({ const Value t240790 = get(self, NM(522), SITE(151645)); ({ const Value t240791[] = {TX(198), ({ const Value t240792[] = {V5_102019}; construct(global(NM(205), SITE(151646)), t240792, uint32_t(1)); })}; invoke(t240790, NM(1889), SITE(151647), t240791, uint32_t(2)); }); }); set(i_102011, NM(234), t240793, SITE(151648)); t240793; });
}
return undefined;
}
// l 143620
Value w17290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102431 = c[0]; Value t241871 = c[1]; if (t241871.undef()) t241871 = Value(0.5); Value w_102432 = t241871; Value t241872 = c[2]; if (t241872.undef()) t241872 = TX(123); Value col_102433 = t241872; Value t241873 = c[3]; if (t241873.undef()) t241873 = Value(0.8); Value a2_102434 = t241873; 
if (truthy(({ const Value t241875 = ({ const Value t241874 = get(self, NM(1264), SITE(152785)); !truthy(t241874) ? t241874 : get(self, NM(284), SITE(152786)); }); !truthy(t241875) ? t241875 : element(G.FOLD_4742, col_102433); }))) {
{
Value c2_102435 = get(self, NM(186), SITE(152787));
(void)({ const Value t241876 = c2_102435; invoke(t241876, NM(35), SITE(152788), nullptr, uint32_t(0)); });
(void)({ const Value t241877 = c2_102435; ({ const Value t241878[] = {get(self, NM(284), SITE(152789))}; invoke(t241877, NM(121), SITE(152790), t241878, uint32_t(1)); }); });
(void)({ const Value t241879 = self; ({ const Value t241880[] = {element(({ const Value t241881[] = {d_102431}; call(G.path3_4737, undefined, t241881, uint32_t(1)); }), 0.0), w_102432, col_102433, a2_102434}; invoke(t241879, NM(49), SITE(152791), t241880, uint32_t(4)); }); });
(void)({ const Value t241882 = c2_102435; invoke(t241882, NM(40), SITE(152792), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t241883 = self; ({ const Value t241884[] = {element(({ const Value t241885[] = {d_102431}; call(G.path3_4737, undefined, t241885, uint32_t(1)); }), 0.0), w_102432, col_102433, a2_102434}; invoke(t241883, NM(49), SITE(152793), t241884, uint32_t(4)); }); });
}
return undefined;
}
// end 145651
Value w17438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4779 = ({ Value t242922 = get(self, NM(152), SITE(153670)); f17439(t242922, G.spare2_4779); }));
(void)(G.spare22_4780 = ({ Value t242923 = get(self, NM(145), SITE(153671)); f17439(t242923, G.spare22_4780); }));
(void)({ const Value t242925 = ({ const Value t242924 = null; set(self, NM(145), t242924, SITE(153672)); t242924; }); set(self, NM(152), t242925, SITE(153673)); t242925; });
(void)({ const Value t242926[] = {G.tired_4782}; call(global(NM(1327), SITE(153674)), undefined, t242926, uint32_t(1)); });
(void)(G.tired_4782 = ({ const Value t242927[] = {Value(function(w17440, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(153675)), undefined, t242927, uint32_t(2)); }));
return undefined;
}
// at19 147156
Value f17559(Value q2_103746, Value e_103740) { 
return listed({Value(({ Value t244915 = get(q2_103746, NM(7), SITE(155339)); (num(t244915) - num(element(e_103740, 0.0))); })), Value(({ Value t244916 = get(q2_103746, NM(8), SITE(155340)); (num(t244916) - num(element(e_103740, 1.0))); })), Value(({ Value t244917 = get(q2_103746, NM(493), SITE(155341)); (num(t244917) - num(element(e_103740, 2.0))); }))});
}
// unlit 147603
Value w17578(const Call& c) { (void)c;     Value o_103826 = c[0]; 
return Value((equal(get(o_103826, NM(442), SITE(155424)), Value(1.0)) || equal(get(o_103826, NM(442), SITE(155425)), Value(true))));
}
// ask 147700
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103876 = c[0]; Value s2_103877 = c[1]; 
bool all6_103878 = true;
for (Walk t245295(({ const Value t245299 = ({ Value t245297; t245297 = ({ const Value t245298 = get(self, NM(790), SITE(155645)); if (t245298.none()) goto L245296; get(t245298, NM(117), SITE(155646)); }); L245296: t245297; }); truthy(t245299) ? t245299 : Value(array()); })); t245295.next();) { Value o_103879 = t245295.now();
{
double d_103880 = (num(get(o_103879, NM(103), SITE(155647))) - num(s2_103877));
if (((d_103880 < (-14.0)) || (d_103880 > 350.0))) {
continue;
}
const Value t245301 = listOf(({ const Value t245300[] = {o_103879, get(get(get(A3_103876, NM(4), SITE(155648)), NM(104), SITE(155649)), NM(80), SITE(155650))}; call(G.keyOf_4902, undefined, t245300, uint32_t(2)); })); Value key7_103881 = element(t245301, 0.0); Value spec2_103882 = element(t245301, 1.0);
if (!truthy(({ const Value t245302 = get(A3_103876, NM(173), SITE(155651)); ({ const Value t245303[] = {key7_103881, spec2_103882}; invoke(t245302, NM(1137), SITE(155652), t245303, uint32_t(2)); }); }))) {
(void)(all6_103878 = false);
}
}
}
return Value(all6_103878);
}
// glassOf 148169
Value w17635(const Call& c) { (void)c;     Value G22_104195 = c[0]; 
Value p_104196 = ({ const Value t246053[] = {({ const Value t246054 = get(G22_104195, NM(550), SITE(156354)); truthy(t246054) ? t246054 : get(G22_104195, NM(267), SITE(156355)); })}; construct(global(NM(274), SITE(156356)), t246053, uint32_t(1)); });
if (truthy(get(G22_104195, NM(550), SITE(156357)))) {
return p_104196;
}
Value m3_104197 = construct(global(NM(274), SITE(156358)), nullptr, uint32_t(0));
(void)({ const Value t246055 = m3_104197; ({ const Value t246056[] = {p_104196, ({ const Value t246057[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3619), SITE(156359)), t246057, uint32_t(1)); })}; invoke(t246055, NM(379), SITE(156360), t246056, uint32_t(2)); }); });
return m3_104197;
}
// function 149049
Value w17710(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104452 = c.fn->held_()[0]; const Value s2_104421 = c.fn->held_()[1]; const Value yard4_104556 = c.fn->held_()[2]; const Value alive2_104557 = c.fn->held_()[3];   
return ({ const Value t247413 = get(self, NM(1570), SITE(157553)); ({ const Value t247414[] = {self, K2_104452, s2_104421, ({ Arr* t247415 = array(2); spread(t247415, yard4_104556); spread(t247415, alive2_104557); Value{t247415}; })}; invoke(t247413, NM(451), SITE(157554), t247414, uint32_t(4)); }); });
}
// function 149150
Value w17724(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_104574 = c.fn->held_()[0]; const Value seen4_104578 = c.fn->held_()[1];  Value q2_104595 = c[0]; 
return ({ const bool t247487 = ({ double t247484 = ({ Value t247483 = ({ Value t247482 = get(q2_104595, NM(103), SITE(157611)); add(t247482, Value((G.PIECE_4679 * 1.5))); }); (num(t247483) - num(get(K2_104574, NM(103), SITE(157612)))); }); (t247484 > (num(seen4_104578) * 0.82)); }); !t247487 ? Value(t247487) : ({ const Value t247485 = get(q2_104595, NM(663), SITE(157613)); ({ const Value t247486[] = {Value(function(w17725, "", 1, {}, 2))}; invoke(t247485, NM(73), SITE(157614), t247486, uint32_t(1)); }); }); });
}
// all6 149153
Value f17726(Value edge7_104586, Value gl_104580, Value O2_104577, Value lit8_104576) { 
for (Walk t247491(edge7_104586); t247491.next();) { Value q2_104598 = t247491.now();
{
(void)({ const Value t247492 = gl_104580; ({ const Value t247493[] = {TX(759), ({ const Value t247494[] = {q2_104598}; call(O2_104577, undefined, t247494, uint32_t(1)); })}; invoke(t247492, NM(76), SITE(157616), t247493, uint32_t(2)); }); });
for (Walk t247495(get(q2_104598, NM(663), SITE(157617))); t247495.next();) { Value i_104599 = t247495.now();
if (truthy(({ Value t247497; t247497 = ({ const Value t247498 = i_104599; if (t247498.none()) goto L247496; get(t247498, NM(713), SITE(157618)); }); L247496: t247497; }))) {
(void)f17722(i_104599, gl_104580, lit8_104576);
}
}
}
}
return undefined;
}
// function 149255
Value w17732(const Call& c) { (void)c;     Value v_104662 = c[0]; 
return Value((num(v_104662) * 0.9));
}
// unlike 149780
Value w17795(const Call& c) { (void)c;     Value a2_105093 = c[0]; Value b_105094 = c[1]; 
if (({ Value t248511 = get(a2_105093, NM(664), SITE(158480)); !equal(t248511, get(b_105094, NM(664), SITE(158481))); })) {
return Value(true);
}
if (truthy(get(a2_105093, NM(664), SITE(158482)))) {
return Value(false);
}
double most2_105095 = 0.0;
for (Walk t248512(listed({TX(1718), TX(14017), TX(1968), TX(3061)})); t248512.next();) { Value k_105096 = t248512.now();
(void)(most2_105095 = ({ double t248518 = most2_105095; Jmax(t248518, ({ double t248517 = ({ double t248515 = std::fabs(({ Value t248513 = element(element(a2_105093, k_105096), 0.0); (num(t248513) - num(element(element(b_105094, k_105096), 0.0))); })); (t248515 + std::fabs(({ Value t248514 = element(element(a2_105093, k_105096), 1.0); (num(t248514) - num(element(element(b_105094, k_105096), 1.0))); }))); }); (t248517 + std::fabs(({ Value t248516 = element(element(a2_105093, k_105096), 2.0); (num(t248516) - num(element(element(b_105094, k_105096), 2.0))); }))); })); }));
}
return Value((most2_105095 > 24.0));
}
// line10 150658
Value w17858(const Call& c) { (void)c;   const Value x_105582 = c.fn->held_()[0];  Value l_105629 = restArgs(c, 0); 
(void)({ const Value t249873 = x_105582; invoke(t249873, NM(119), SITE(159740), nullptr, uint32_t(0)); });
(void)({ const Value t249874 = l_105629; ({ const Value t249875[] = {Value(function(w17859, "", 2, {x_105582}, 2))}; invoke(t249874, NM(21), SITE(159741), t249875, uint32_t(1)); }); });
return undefined;
}
// phone 151294
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value o_105841 = c[0]; Value u_105842 = c[1]; 
return ({ const Value t250200[] = {o_105841, Value(G.STAND2_5032), Value((1.0 + (std::sin((num(u_105842) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_105842), 3.4) > 2.0) ? TX(3019) : TX(1209)), TX(12009)}; call(G.pose3_5048, undefined, t250200, uint32_t(6)); });
}
// free 154601
Value w18132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107383 = c[0]; Value t_107384 = c[1]; Value r4_107385 = c[2]; Value b_107386 = c[3]; Value words2_107387 = c[4]; 
return (truthy(get(self, NM(2629), SITE(163811))) ? ({ const Value t254721 = ({ Arr* t254718 = array(2); spread(t254718, ({ const Value t254719 = get(get(self, NM(1573), SITE(163806)), NM(1022), SITE(163807)); truthy(t254719) ? t254719 : Value(array()); })); spread(t254718, (truthy(words2_107387) ? Value(array()) : ({ const Value t254720 = get(get(self, NM(1573), SITE(163808)), NM(3710), SITE(163809)); truthy(t254720) ? t254720 : Value(array()); }))); Value{t254718}; }); ({ const Value t254722[] = {Value(function(w18133, "", 2, {t_107384, b_107386, r4_107385}, 2)), l_107383}; invoke(t254721, NM(132), SITE(163810), t254722, uint32_t(2)); }); }) : l_107383);
}
// base8 155546
Value w18198(const Call& c) { Globals& G = *now_; (void)c;     Value i_107821 = c[0]; 
return Value(({ const double t256365 = (num(({ Value t256363; t256363 = ({ const Value t256364 = element(G.BOOK_5117, i_107821); if (t256364.none()) goto L256362; get(t256364, NM(481), SITE(165505)); }); L256362: t256363; })) / 1000.0); truthy(t256365) ? t256365 : 0.0; }));
}
// o 156068
Value w18292(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108023 = c[0]; Value v_108024 = c[1]; 
Value e_108025 = ({ const Value t257059 = get(self, NM(476), SITE(166218)); ({ const Value t257060[] = {glue({TX(14267), k_108023, TX(14268)})}; invoke(t257059, NM(2574), SITE(166219), t257060, uint32_t(1)); }); });
if (truthy(e_108025)) {
(void)({ const Value t257061 = v_108024; set(e_108025, NM(109), t257061, SITE(166220)); t257061; });
}
return undefined;
}
// recent 156387
Value w18322(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108095 = c[0]; Value b_108096 = c[1]; 
return Value(((equal(get(a2_108095, NM(2040), SITE(166307)), b_108096) && ({ double t257182 = ({ Value t257181 = G.T4_5196; (num(t257181) - num(get(a2_108095, NM(2041), SITE(166308)))); }); (t257182 < G.AGAIN_5185); })) || (equal(get(b_108096, NM(2040), SITE(166309)), a2_108095) && ({ double t257184 = ({ Value t257183 = G.T4_5196; (num(t257183) - num(get(b_108096, NM(2041), SITE(166310)))); }); (t257184 < G.AGAIN_5185); }))));
}
// round 157088
Value w18366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108296 = c[0]; Value a2_108297 = c[1]; Value A3_108298 = c[2]; Value out10_108299 = c[3]; Value wall6_108300 = c[4]; 
Value q2_108301 = get(self, NM(639), SITE(166936));
(void)({ const Value t257870 = q2_108301; const Value t257872 = get(t257870, NM(174), SITE(166937)); const Value t257873 = add(t257872, h4_108296); set(t257870, NM(174), t257873, SITE(166938)); t257873; });
Value x_108302 = ({ const Value t257874[] = {Value(({ Value t257875 = get(q2_108301, NM(174), SITE(166939)); (num(t257875) / num(get(q2_108301, NM(790), SITE(166940)))); }))}; call(G.clamp24_5223, undefined, t257874, uint32_t(1)); });
(void)({ const double t257876 = (1.0 - num(x_108302)); set(self, NM(412), Value(t257876), SITE(166941)); t257876; });
(void)({ const double t257877 = (0.6 * num(A3_108298)); set(self, NM(1538), Value(t257877), SITE(166942)); t257877; });
(void)({ const double t257878 = 1.0; set(self, NM(3381), Value(t257878), SITE(166943)); t257878; });
(void)({ const Value t257880 = ({ const Value t257879[] = {Value((num(a2_108297) / 8.0))}; call(G.clamp24_5223, undefined, t257879, uint32_t(1)); }); set(self, NM(219), t257880, SITE(166944)); t257880; });
(void)({ const double t257881 = 1.5; set(self, NM(839), Value(t257881), SITE(166945)); t257881; });
(void)({ const double t257884 = ({ double t257883 = (((-Jsign(num(get(self, NM(850), SITE(166946))))) * 0.6) * num(A3_108298)); (t257883 * num(({ const Value t257882[] = {Value((std::fabs(num(get(self, NM(850), SITE(166947)))) / 2.0))}; call(G.clamp24_5223, undefined, t257882, uint32_t(1)); }))); }); set(self, NM(851), Value(t257884), SITE(166948)); t257884; });
(void)({ const Value t257885 = self; const Value t257887 = get(t257885, NM(850), SITE(166949)); const Value t257888 = add(t257887, Value((num(({ double t257892 = ({ Value t257891 = ({ const Value t257889[] = {out10_108299, Value(((-0.45) * num(A3_108298))), Value((0.45 * num(A3_108298)))}; call(G.clamp24_5223, undefined, t257889, uint32_t(3)); }); (num(t257891) * num(({ const Value t257890[] = {a2_108297, Value(6.0), Value(18.0)}; call(G.ease13_5224, undefined, t257890, uint32_t(3)); }))); }); add(Value(t257892), get(self, NM(851), SITE(166950))); })) * num(h4_108296)))); set(t257885, NM(850), t257888, SITE(166951)); t257888; });
(void)({ const Value t257893 = self; const Value t257895 = get(t257893, NM(8), SITE(166952)); const Value t257896 = add(t257895, Value((num(get(self, NM(850), SITE(166953))) * num(h4_108296)))); set(t257893, NM(8), t257896, SITE(166954)); t257896; });
(void)({ const double t257899 = ({ const double t257898 = ({ const double t257897 = 0.0; set(self, NM(394), Value(t257897), SITE(166955)); t257897; }); set(self, NM(268), Value(t257898), SITE(166956)); t257898; }); set(self, NM(125), Value(t257899), SITE(166957)); t257899; });
(void)({ const double t257902 = ({ double t257901 = ({ Value t257900 = get(q2_108301, NM(474), SITE(166958)); (num(t257900) * num(get(q2_108301, NM(292), SITE(166959)))); }); (t257901 * (1.0 - Jpow((1.0 - num(x_108302)), 1.8))); }); set(self, NM(847), Value(t257902), SITE(166960)); t257902; });
if ((less(x_108302, Value(1.0), 3) || (less(a2_108297, Value(1.5), 0) && less(get(q2_108301, NM(174), SITE(166961)), Value(0.5), 1)))) {
{
if ((less(x_108302, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(847), SITE(166962))) / 2.0))) < 0.05))) {
{
(void)({ const Value t257903 = null; set(self, NM(639), t257903, SITE(166963)); t257903; });
(void)({ const double t257906 = ({ const double t257905 = ({ const double t257904 = 0.0; set(self, NM(850), Value(t257904), SITE(166964)); t257904; }); set(self, NM(847), Value(t257905), SITE(166965)); t257905; }); set(self, NM(412), Value(t257906), SITE(166966)); t257906; });
}
} else {
(void)({ const Value t257907 = q2_108301; const Value t257909 = get(t257907, NM(174), SITE(166967)); const Value t257910 = add(t257909, Value((1.5 * num(h4_108296)))); set(t257907, NM(174), t257910, SITE(166968)); t257910; });
}
}
}
(void)({ const Value t257911 = self; ({ const Value t257912[] = {wall6_108300, h4_108296}; invoke(t257911, NM(1150), SITE(166969), t257912, uint32_t(2)); }); });
return undefined;
}
// stopOf 157182
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108329 = c[0]; Value v_108330 = c[1]; Value t257977 = c[2]; if (t257977.undef()) t257977 = Value(1.0); Value mu_108331 = t257977; Value t257978 = c[3]; if (t257978.undef()) t257978 = get(q2_108329, NM(2010), SITE(167011)); Value kg_108332 = t257978; 
return Value(({ double t257982 = ({ double t257980 = (num(get(q2_108329, NM(392), SITE(167012))) * num(mu_108331)); (t257980 * (1.0 + ({ double t257979 = (((0.5 * num(get(q2_108329, NM(993), SITE(167013)))) * num(v_108330)) * num(v_108330)); (t257979 / (num(kg_108332) * G.G20_5236)); }))); }); (t257982 + (((({ Value t257981 = get(q2_108329, NM(2055), SITE(167014)); (num(t257981) * num(get(q2_108329, NM(756), SITE(167015)))); }) * num(v_108330)) * num(v_108330)) / num(kg_108332))); }));
}
// lim2 158437
Value w18488(const Call& c) { (void)c;     Value x_108862 = c[0]; Value t259411 = c[1]; if (t259411.undef()) t259411 = Value(0.0); Value a2_108863 = t259411; Value t259412 = c[2]; if (t259412.undef()) t259412 = Value(1.0); Value b_108864 = t259412; 
return (less(x_108862, a2_108863, 0) ? a2_108863 : (less(x_108862, b_108864, 1) ? b_108864 : x_108862));
}
// function 158883
Value w18521(const Call& c) { (void)c;     Value p_108936 = c[0]; 
return Value(less(get(p_108936, NM(4007), SITE(169142)), Value(1.0), 1));
}
// function 159612
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109331 = c[0]; 
return Value((({ Value t261880 = ({ Value t261878 = ({ const Value t261876[] = {e_109331, TX(14463), TX(1289), TX(14459), TX(14464)}; call(G.at16_5322, undefined, t261876, uint32_t(5)); }); add(t261878, Value((equal(get(e_109331, NM(104), SITE(170571)), TX(2599)) ? (0.5 * num(({ const Value t261877[] = {e_109331, TX(34), TX(13260), TX(1289), TX(14453)}; call(G.at16_5322, undefined, t261877, uint32_t(5)); }))) : 0.0))); }); (num(t261880) * num(({ const Value t261879[] = {e_109331, Value(1.6), Value(3.5)}; call(G.airy_5327, undefined, t261879, uint32_t(3)); }))); }) * 0.8));
}
// function 159676
Value w18790(const Call& c) { (void)c;     Value e_109393 = c[0]; 
return Value(((equal(get(e_109393, NM(673), SITE(170790)), TX(601)) || equal(get(e_109393, NM(673), SITE(170791)), TX(1992))) ? 1.0 : (equal(get(e_109393, NM(673), SITE(170789)), TX(273)) ? 0.5 : (equal(get(e_109393, NM(673), SITE(170788)), TX(1101)) ? 0.8 : (truthy(get(e_109393, NM(673), SITE(170787))) ? 0.3 : 0.0)))));
}
// function 159678
Value w18792(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109394 = c.fn->held_()[0]; const Value b_109395 = c.fn->held_()[1]; const Value t_109396 = c.fn->held_()[2];  Value e_109397 = c[0]; 
return Value(({ double t262359 = ({ Value t262357 = ({ const Value t262355[] = {e_109397, a2_109394, b_109395, Value(0.4)}; call(G.hours_5323, undefined, t262355, uint32_t(4)); }); (num(t262357) * num(({ const Value t262356[] = {get(e_109397, NM(490), SITE(170792)), t_109396, add(t_109396, Value(5.0))}; call(G.up3_5320, undefined, t262356, uint32_t(3)); }))); }); (t262359 * (1.0 - num(({ const Value t262358[] = {Value((num(get(e_109397, NM(489), SITE(170793))) * 4.0))}; call(G.lim3_5319, undefined, t262358, uint32_t(1)); })))); }));
}
// function 159830
Value w18882(const Call& c) { (void)c;     Value e_109493 = c[0]; 
return Value((({ Value t262852 = ({ const Value t262848 = e_109493; ({ const Value t262849[] = {TX(646)}; invoke(t262848, NM(81), SITE(171040), t262849, uint32_t(1)); }); }); (num(t262852) * num(({ const Value t262850 = e_109493; ({ const Value t262851[] = {Value((-5.0)), Value(0.0)}; invoke(t262850, NM(651), SITE(171041), t262851, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159839
Value w18891(const Call& c) { (void)c;     Value e_109502 = c[0]; 
return Value(({ Value t262900 = ({ const Value t262896 = e_109502; ({ const Value t262897[] = {TX(2100)}; invoke(t262896, NM(81), SITE(171066), t262897, uint32_t(1)); }); }); (num(t262900) * num(({ Value t262899 = ({ Value t262898 = get(e_109502, NM(426), SITE(171067)); add(t262898, get(e_109502, NM(607), SITE(171068))); }); add(t262899, Value((0.5 * num(get(e_109502, NM(576), SITE(171069)))))); }))); }));
}
// function 159866
Value w18915(const Call& c) { (void)c;     Value e_109526 = c[0]; 
return Value(({ Value t263044 = ({ Value t263039 = ({ const Value t263035 = e_109526; ({ const Value t263036[] = {TX(492), TX(628)}; invoke(t263035, NM(81), SITE(171153), t263036, uint32_t(2)); }); }); add(t263039, Value((0.4 * num(({ const Value t263037 = e_109526; ({ const Value t263038[] = {TX(2054), TX(3652), TX(646)}; invoke(t263037, NM(81), SITE(171154), t263038, uint32_t(3)); }); }))))); }); (num(t263044) * ({ double t263043 = (0.75 * num(({ const Value t263040 = e_109526; ({ const Value t263041[] = {Value((-7.0)), Value((-1.0))}; invoke(t263040, NM(651), SITE(171155), t263041, uint32_t(2)); }); }))); (t263043 * num(({ Value t263042 = add(Value(0.6), get(e_109526, NM(4061), SITE(171156))); add(t263042, Value((0.8 * num(get(e_109526, NM(426), SITE(171157)))))); }))); })); }));
}
// function 159901
Value w18962(const Call& c) { (void)c;     Value e_109573 = c[0]; 
return ({ const Value t263397 = e_109573; ({ const Value t263398[] = {TX(646)}; invoke(t263397, NM(81), SITE(171349), t263398, uint32_t(1)); }); });
}
// function 160810
Value w19076(const Call& c) { (void)c;   const Value name_110003 = c.fn->held_()[0];  Value k_110005 = c[0]; 
return ({ const bool t265071 = equal(k_110005, name_110003); t265071 ? Value(t265071) : ({ const Value t265070 = ({ const Value t265064 = k_110005; ({ const Value t265065[] = {name_110003}; invoke(t265064, NM(201), SITE(172894), t265065, uint32_t(1)); }); }); !truthy(t265070) ? t265070 : ({ const Value t265066 = regex(TX(14521), ""); ({ const Value t265067[] = {({ const Value t265068 = k_110005; ({ const Value t265069[] = {lengthOf(name_110003, SITE(172895))}; invoke(t265068, NM(74), SITE(172896), t265069, uint32_t(1)); }); })}; invoke(t265066, NM(72), SITE(172897), t265067, uint32_t(1)); }); }); }); });
}
// function 161096
Value w19107(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110110 = c.fn->held_()[0];   
(void)({ const bool t265467 = true; set(b_110110, NM(2359), Value(t265467), SITE(173282)); t265467; });
(void)({ const Value t265468 = self; ({ const Value t265469[] = {b_110110, Value(0.5)}; invoke(t265468, NM(4110), SITE(173283), t265469, uint32_t(2)); }); });
return undefined;
}
// function 163193
Value w19356(const Call& c) { (void)c;   const Value x_111103 = c.fn->held_()[0]; const Value m3_111127 = c.fn->held_()[1]; const double y2_111128 = num(c.fn->held_()[2]); const Value k_111105 = c.fn->held_()[3]; const double shake_111112 = num(c.fn->held_()[4]);   
(void)({ const Value t268593 = x_111103; invoke(t268593, NM(119), SITE(176035), nullptr, uint32_t(0)); });
(void)({ const Value t268594 = x_111103; ({ const Value t268595[] = {m3_111127, Value((y2_111128 - (0.34 * num(k_111105))))}; invoke(t268594, NM(326), SITE(176036), t268595, uint32_t(2)); }); });
(void)({ const Value t268596 = x_111103; ({ const Value t268597[] = {add(m3_111127, Value(shake_111112)), Value((-9.0))}; invoke(t268596, NM(276), SITE(176037), t268597, uint32_t(2)); }); });
return undefined;
}
// day17 163925
Value f19430(Value q2_111525, Value tone3_111459, Value L5_111450, Value lit8_111454, double hazy2_111458) { 
return f19423(q2_111525, undefined, L5_111450, lit8_111454, hazy2_111458);
}
// function 164007
Value w19436(const Call& c) { (void)c;     Value a2_111559 = c[0]; Value b_111560 = c[1]; 
return Value(({ const double t269848 = ({ Value t269846 = get(b_111560, NM(550), SITE(177098)); (num(t269846) - num(get(a2_111559, NM(550), SITE(177099)))); }); truthy(t269848) ? t269848 : ({ Value t269847 = get(a2_111559, NM(495), SITE(177100)); (num(t269847) - num(get(b_111560, NM(495), SITE(177101)))); }); }));
}
// steady 164876
Value w19529(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112053 = c[0]; Value idle5_112054 = c[1]; Value revs_112055 = c[2]; 
return (truthy(({ const Value t270774 = get(get(h4_112053, NM(219), SITE(177891)), NM(1567), SITE(177892)); truthy(t270774) ? t270774 : Value((!equal(get(get(h4_112053, NM(219), SITE(177893)), NM(1912), SITE(177894)), TX(2396)) && !equal(get(get(h4_112053, NM(219), SITE(177895)), NM(1912), SITE(177896)), TX(644)))); })) ? null : (truthy(idle5_112054) ? listed({TX(14651), TX(2)}) : (truthy(get(h4_112053, NM(2696), SITE(177890))) ? null : (equal(get(get(h4_112053, NM(219), SITE(177888)), NM(1912), SITE(177889)), TX(2396)) ? listed({glue({get(get(h4_112053, NM(1830), SITE(177883)), NM(91), SITE(177884)), TX(14652), ({ const Value t270771[] = {get(get(h4_112053, NM(219), SITE(177885)), NM(1136), SITE(177886))}; call(G.NTH_5428, undefined, t270771, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t270773 = revs_112055; !truthy(t270773) ? t270773 : Value(({ Value t270772 = get(h4_112053, NM(702), SITE(177887)); less(t270772, Value(G.CALL_5429), 2); })); })) ? TX(14653) : TX(14654)), TX(2)})))));
}
// ease14 166251
Value w19636(const Call& c) { Globals& G = *now_; (void)c;     Value x_112575 = c[0]; Value a2_112576 = c[1]; Value b_112577 = c[2]; 
(void)(x_112575 = ({ const Value t272616[] = {Value(({ double t272617 = (num(x_112575) - num(a2_112576)); (t272617 / (num(b_112577) - num(a2_112576))); }))}; call(G.clamp32_5507, undefined, t272616, uint32_t(1)); }));
return Value(({ double t272619 = ({ Value t272618 = x_112575; (num(t272618) * num(x_112575)); }); (t272619 * (3.0 - (2.0 * num(x_112575)))); }));
}
// function 167204
Value w19722(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112875 = c[0]; Value v2_112876 = c[1]; 
return ({ const Value t273965 = get(self, NM(3849), SITE(181229)); ({ const Value t273966[] = {TX(3008), made(SHAPE(1209), {k_112875, v2_112876})}; invoke(t273965, NM(2527), SITE(181230), t273966, uint32_t(2)); }); });
}
// u16 168091
double f19817(double i_113350, Value b_113340) { 
return ({ double t275535 = double(int32_t(u32(num(element(b_113340, i_113350))) << (u32(8.0) & 31))); double(i32(t275535) | i32(num(element(b_113340, (i_113350 + 1.0))))); });
}
// code 168174
Value w19822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113378 = c[0]; 
if (less(get(self, NM(126), SITE(183107)), Value(16.0), 0)) {
(void)({ const Value t275553 = self; invoke(t275553, NM(147), SITE(183108), nullptr, uint32_t(0)); });
}
Value q2_113379 = ({ Value t275557 = get(t_113378, NM(1437), SITE(183109)); element(t275557, ({ double t275556 = ({ Value t275555 = get(self, NM(3240), SITE(183110)); double(i32(num(t275555)) >> (u32(({ Value t275554 = get(self, NM(126), SITE(183111)); (num(t275554) - G.QUICK2_5561); })) & 31)); }); double(i32(t275556) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5561) & 31))) - 1.0))); })); });
if (less(q2_113379, Value(0.0), 3)) {
{
(void)({ const Value t275558 = self; const Value t275560 = get(t275558, NM(126), SITE(183112)); const double t275561 = (num(t275560) - double(i32(num(q2_113379)) >> (u32(8.0) & 31))); set(t275558, NM(126), Value(t275561), SITE(183113)); t275561; });
return Value(double(i32(num(q2_113379)) & i32(255.0)));
}
}
{ double k_113380 = (G.QUICK2_5561 + 1.0);
for (; (k_113380 <= 16.0); (k_113380 = (k_113380 + 1.0))) {
{
double v_113381 = ({ double t275565 = ({ Value t275564 = get(self, NM(3240), SITE(183114)); double(i32(num(t275564)) >> (u32(({ Value t275563 = get(self, NM(126), SITE(183115)); (num(t275563) - k_113380); })) & 31)); }); double(i32(t275565) & i32((double(int32_t(u32(1.0) << (u32(k_113380) & 31))) - 1.0))); });
if ((less(({ Value t275566 = get(t_113378, NM(3), SITE(183116)); element(t275566, k_113380); }), Value(0.0), 3) && less(Value(v_113381), ({ Value t275567 = get(t_113378, NM(3), SITE(183117)); element(t275567, k_113380); }), 2))) {
{
(void)({ const Value t275568 = self; const Value t275570 = get(t275568, NM(126), SITE(183118)); const double t275571 = (num(t275570) - k_113380); set(t275568, NM(126), Value(t275571), SITE(183119)); t275571; });
return ({ Value t275575 = get(t_113378, NM(2078), SITE(183120)); element(t275575, ({ Value t275574 = add(({ Value t275572 = get(t_113378, NM(123), SITE(183121)); element(t275572, k_113380); }), Value(v_113381)); (num(t275574) - num(({ Value t275573 = get(t_113378, NM(177), SITE(183122)); element(t275573, k_113380); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t275576[] = {TX(14764)}; construct(global(NM(1611), SITE(183123)), t275576, uint32_t(1)); })};
}
// function 168340
Value w19836(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113484 = c.fn->held_()[0];  Value n3_113492 = c[0]; 
return ({ const Value t275790[] = {n3_113492, ({ Value t275793 = get(o_113484, NM(1111), SITE(183261)); element(t275793, ({ const Value t275791 = G.INDEX_5571; ({ const Value t275792[] = {n3_113492}; invoke(t275791, NM(229), SITE(183262), t275792, uint32_t(1)); }); })); })}; call(G.pic2_5576, undefined, t275790, uint32_t(2)); });
}
// ready 170112
Value w19999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(185320)), NM(1912), SITE(185321)), TX(2396))) {
{
(void)({ const Value t277853 = TX(644); set(get(self, NM(219), SITE(185322)), NM(1912), t277853, SITE(185323)); t277853; });
(void)({ const double t277854 = 0.0; set(self, NM(2211), Value(t277854), SITE(185324)); t277854; });
(void)({ const Value t277855 = get(get(self, NM(1062), SITE(185325)), NM(103), SITE(185326)); set(self, NM(123), t277855, SITE(185327)); t277855; });
}
}
return undefined;
}
// then 171140
Value w20072(const Call& c) { (void)c;     Value x_114317 = c[0]; Value k_114318 = c[1]; 
return (equal(k_114318, TX(15071)) ? listed({listed({TX(2), TX(15076)}), listed({TX(3491), TX(15077), TX(14303)}), listed({TX(2), TX(15078)})}) : listed({listed({TX(3491), TX(15079), TX(15070)}), listed({TX(2), TX(15080)})}));
}
// log 171193
Value w20090(const Call& c) { (void)c;     Value x_114336 = c[0]; Value k_114337 = c[1]; 
return glue({TX(15134), (equal(k_114337, TX(13068)) ? TX(15135) : TX(15136))});
}
// then 171264
Value w20110(const Call& c) { Globals& G = *now_; (void)c;     Value x_114350 = c[0]; Value k_114351 = c[1]; 
return (equal(k_114351, TX(2680)) ? listed({listed({TX(14944), TX(15217), TX(15218)}), listed({TX(2), TX(15219)})}) : (equal(k_114351, TX(13594)) ? listed({listed({TX(3158), TX(15220), TX(2579)}), listed({TX(2), TX(15221)})}) : listed({listed({TX(2), TX(15222)}), listed({TX(14944), TX(15223), TX(15224)}), listed({TX(3159), TX(15225), TX(15226)}), listed({TX(248), TX(3243)}), listed({TX(2), TX(15227)}), listed({TX(2), TX(15228)}), listed({TX(2), TX(15229)}), listed({TX(2), glue({({ const Value t278318[] = {G.FOOT4_5659}; call(G.cap2_5661, undefined, t278318, uint32_t(1)); }), TX(15230)})})})));
}
// function 171890
Value w20306(const Call& c) { Globals& G = *now_; (void)c;     Value x_114542 = c[0]; 
return Value((!truthy(({ const Value t278471[] = {x_114542}; call(G.open8_5676, undefined, t278471, uint32_t(1)); })) && equal(get(x_114542, NM(1450), SITE(186220)), Value(2.0))));
}
// known3 172657
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114665 = c[0]; Value d_114666 = c[1]; 
(void)({ const Value t278640 = ({ const Value t278639[] = {add(get(s2_114665, NM(91), SITE(186315)), d_114666), Value(0.0), Value(100.0)}; call(G.clamp40_5701, undefined, t278639, uint32_t(3)); }); set(s2_114665, NM(91), t278640, SITE(186316)); t278640; });
return undefined;
}
// function 172772
Value w20420(const Call& c) { (void)c;   const Value id_114757 = c.fn->held_()[0];  Value c2_114758 = c[0]; 
return Value(({ Value t278799 = get(c2_114758, NM(80), SITE(186441)); equal(t278799, Value(num(id_114757))); }));
}
// function 173330
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114931 = c.fn->held_()[0];  Value c2_114932 = c[0]; 
return ({ const Value t279134 = ({ const Value t279131[] = {s2_114931, c2_114932}; call(G.fit2_5884, undefined, t279131, uint32_t(2)); }); !truthy(t279134) ? t279134 : ({ const Value t279132 = get(c2_114932, NM(2131), SITE(186695)); ({ const Value t279133[] = {Value(function(w20568, "", 1, {}, 2))}; invoke(t279132, NM(73), SITE(186696), t279133, uint32_t(1)); }); }); });
}
// function 173590
Value w20618(const Call& c) { (void)c;   const Value c2_115026 = c.fn->held_()[0];  Value g_115029 = c[0]; 
return Value(({ Value t279430 = get(g_115029, NM(1137), SITE(186915)); !equal(t279430, get(c2_115026, NM(80), SITE(186916))); }));
}
// rescue 173845
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115128 = c[0]; 
(void)({ const Value t279836[] = {s2_115128}; call(G.free2_5893, undefined, t279836, uint32_t(1)); });
(void)({ const Value t279837[] = {Value(less(get(s2_115128, NM(2105), SITE(187175)), Value(0.0), 0)), TX(16093)}; call(G.need2_5892, undefined, t279837, uint32_t(2)); });
double v_115129 = ((-num(get(s2_115128, NM(2105), SITE(187176)))) + 500.0);
(void)({ const Value t279843 = ({ Obj* t279838 = object(3); copyInto(t279838, get(s2_115128, NM(2174), SITE(187177))); t279838->put(NM(12), add(({ const Value t279842 = ({ Value t279840; t279840 = ({ const Value t279841 = get(s2_115128, NM(2174), SITE(187178)); if (t279841.none()) goto L279839; get(t279841, NM(12), SITE(187179)); }); L279839: t279840; }); truthy(t279842) ? t279842 : Value(0.0); }), Value(Jround((v_115129 * 1.12))))); t279838->put(NM(1305), Value(v_115129)); Value{t279838}; }); set(s2_115128, NM(2174), t279843, SITE(187180)); t279843; });
(void)f5762(s2_115128, Value(v_115129), TX(3352));
(void)({ const Value t279844[] = {s2_115128, glue({({ const Value t279845[] = {Value(v_115129)}; call(G.money_5705, undefined, t279845, uint32_t(1)); }), TX(16094)}), TX(3029)}; call(G.note_5782, undefined, t279844, uint32_t(3)); });
return undefined;
}
// function 173935
Value w20653(const Call& c) { (void)c;     Value l_115158 = c[0]; 
return Value(equal(get(l_115158, NM(550), SITE(187441)), Value(2.0)));
}
// markOf 175329
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115371 = c[0]; Value i_115372 = c[1]; Value dist_115373 = c[2]; 
return ({ const Value t280628 = ({ Value t280624; t280624 = ({ const Value t280626 = ({ Value t280625 = get(s2_115371, NM(1215), SITE(187867)); element(t280625, glue({i_115372, TX(2883), dist_115373})); }); if (t280626.none()) goto L280623; get(t280626, NM(2089), SITE(187868)); }); L280623: t280624; }); !t280628.none() ? t280628 : ({ const Value t280627[] = {Value((num(element(get(element(G.T5_5721, i_115372), NM(2021), SITE(187869)), dist_115373)) * 0.99))}; call(G.r3_5703, undefined, t280627, uint32_t(1)); }); });
}
// kms 175391
Value w20759(const Call& c) { (void)c;     Value v_115389 = c[0]; 
return glue({({ const Value t280655 = Value((less(v_115389, Value(20.0), 0) ? (Jround((num(v_115389) * 10.0)) / 10.0) : Jround(num(v_115389)))); ({ const Value t280656[] = {TX(2041)}; invoke(t280655, NM(1576), SITE(187912), t280656, uint32_t(1)); }); }), TX(2036)});
}
// function 175428
Value w20780(const Call& c) { (void)c;     Value m3_115431 = c[0]; 
return ({ const Value t280834 = get(m3_115431, NM(2329), SITE(188112)); !t280834.none() ? t280834 : Value(0.0); });
}
// function 175549
Value w20858(const Call& c) { (void)c;   const Value s2_115541 = c.fn->held_()[0]; const Value c2_115544 = c.fn->held_()[1];  Value m3_115589 = c[0]; 
return ({ const Value t281724 = listed({TX(3153), TX(3157), TX(3159)}); ({ const Value t281725[] = {Value(function(w20859, "", 1, {s2_115541, c2_115544, m3_115589}, 2))}; invoke(t281724, NM(16), SITE(188989), t281725, uint32_t(1)); }); });
}
// rented 175562
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115597 = c[0]; 
Value c2_115598 = get(s2_115597, NM(2087), SITE(189009));
if (!truthy(c2_115598)) {
return ({ const Value t281743 = G.V4_5970; ({ const Value t281744[] = {s2_115597}; invoke(t281743, NM(2120), SITE(189010), t281744, uint32_t(1)); }); });
}
Value k_115599 = ({ Value t281745 = G.CARS6_5716; element(t281745, get(c2_115598, NM(495), SITE(189011))); }); Value l_115600 = ({ const Value t281750 = ({ const Value t281748 = ({ const Value t281746 = f5861(s2_115597); ({ const Value t281747[] = {Value(function(w20866, "", 1, {s2_115597}, 2))}; invoke(t281746, NM(16), SITE(189012), t281747, uint32_t(1)); }); }); ({ const Value t281749[] = {Value(function(w20867, "", 1, {}, 2))}; invoke(t281748, NM(70), SITE(189013), t281749, uint32_t(1)); }); }); ({ const Value t281751[] = {Value(function(w20868, "", 2, {}, 2))}; invoke(t281750, NM(78), SITE(189014), t281751, uint32_t(1)); }); });
return made(SHAPE(2884), {TX(16586), glue({({ const Value t281752[] = {get(c2_115598, NM(495), SITE(189015))}; call(G.carName_5722, undefined, t281752, uint32_t(1)); }), TX(16346)}), glue({TX(16587), ({ const Value t281753[] = {get(c2_115598, NM(2270), SITE(189016))}; call(G.money_5705, undefined, t281753, uint32_t(1)); }), TX(3806), (truthy(get(c2_115598, NM(2369), SITE(189018))) ? glue({TX(67), ({ const Value t281754[] = {get(c2_115598, NM(2369), SITE(189017))}; call(G.money_5705, undefined, t281754, uint32_t(1)); }), TX(16588)}) : TX(2))}), get(c2_115598, NM(495), SITE(189019)), ({ const Value t281755[] = {c2_115598}; call(G.coatOf2_5795, undefined, t281755, uint32_t(1)); }), listed({listed({TX(16589), Value(toStr(get(k_115599, NM(678), SITE(189020))))}), listed({TX(16590), glue({({ const Value t281756[] = {({ const Value t281757[] = {c2_115598}; call(G.expected_5813, undefined, t281757, uint32_t(1)); })}; call(G.sec5_5707, undefined, t281756, uint32_t(1)); }), TX(2837)})}), listed({TX(2813), ({ const Value t281758[] = {get(c2_115598, NM(2000), SITE(189021))}; call(G.cond_5961, undefined, t281758, uint32_t(1)); })}), listed({TX(2831), ({ const Value t281759[] = {get(c2_115598, NM(2007), SITE(189022))}; call(G.cond_5961, undefined, t281759, uint32_t(1)); })}), listed({TX(2846), glue({Value(Jround(num(get(get(c2_115598, NM(1844), SITE(189023)), NM(12), SITE(189024))))), TX(5111)})})}), listed({TX(3165)}), listed({made(SHAPE(848), {TX(16591), (truthy(lengthOf(l_115600, SITE(189025))) ? TX(2) : TX(16592)), ({ const Value t281760 = l_115600; ({ const Value t281761[] = {Value(function(w20869, "", 2, {s2_115597}, 2))}; invoke(t281760, NM(16), SITE(189026), t281761, uint32_t(1)); }); })})})});
}
// function 175612
Value w20902(const Call& c) { (void)c;   const Value s2_115661 = c.fn->held_()[0];  Value v_115667 = c[0]; 
return Value((less(v_115667, add(get(get(s2_115661, NM(2174), SITE(189318)), NM(12), SITE(189319)), Value(1.0)), 2) && less(v_115667, Value(0.0), 1)));
}
// function 176648
Value w21032(const Call& c) { (void)c;     Value c2_115958 = c[0]; 
if (equal(get(get(c2_115958, NM(103), SITE(190339)), NM(2394), SITE(190340)), TX(4125))) {
return undefined;
}
(void)({ const Value t282830 = c2_115958; ({ const Value t282831[] = {TX(4104), Value(function(w21033, "", 1, {c2_115958}, 2))}; invoke(t282830, NM(2431), SITE(190341), t282831, uint32_t(2)); }); });
return undefined;
}
// function 177194
Value w21110(const Call& c) { (void)c;     Value p3_116187 = c[0]; 
(void)({ const Value t283424 = p3_116187; ({ const Value t283425[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16798)}; invoke(t283424, NM(61), SITE(190950), t283425, uint32_t(5)); }); });
(void)({ const Value t283426 = p3_116187; ({ const Value t283427[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2924), {TX(4283), TX(308), Value(0.0)})}; invoke(t283426, NM(1137), SITE(190951), t283427, uint32_t(5)); }); });
(void)({ const Value t283428 = p3_116187; ({ const Value t283429[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4217), Value(0.006)}; invoke(t283428, NM(117), SITE(190952), t283429, uint32_t(3)); }); });
(void)({ const Value t283430 = p3_116187; ({ const Value t283431[] = {TX(16799), Value(0.33), Value(0.23), Value(0.05), TX(4217)}; invoke(t283430, NM(174), SITE(190953), t283431, uint32_t(5)); }); });
(void)({ const Value t283432 = p3_116187; ({ const Value t283433[] = {Value(0.02), Value(0.28), Value(0.008), TX(4217), Value(0.0)}; invoke(t283432, NM(171), SITE(190954), t283433, uint32_t(5)); }); });
(void)({ const Value t283434 = p3_116187; ({ const Value t283435[] = {Value(0.4), Value(0.28), Value(0.008), TX(4217), Value(0.0)}; invoke(t283434, NM(171), SITE(190955), t283435, uint32_t(5)); }); });
return undefined;
}
// soles 177376
Value w21171(const Call& c) { (void)c;     Value x_116256 = c[0]; Value t_116257 = c[1]; Value t283520 = c[2]; if (t283520.undef()) t283520 = Value(0.0); Value pull2_116258 = t283520; 
return Value(function(w21172, "", 1, {x_116256, pull2_116258}, 2));
}
// function 177907
Value w21199(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116346 = c.fn->held_()[0]; const Value id_116347 = c.fn->held_()[1];  Value p2_116351 = c[0]; 
return ({ const Value t283817[] = {p2_116351, made(SHAPE(1033), {({ Value t283820 = listed({TX(4164), TX(4139), TX(4586), TX(16861), TX(16862)}); element(t283820, ({ const Value t283818 = q2_116346; ({ const Value t283819[] = {Value(function(w21200, "", 1, {id_116347}, 2))}; invoke(t283818, NM(711), SITE(191178), t283819, uint32_t(1)); }); })); })})}; call(G.mug_2441, undefined, t283817, uint32_t(2)); });
}
// still 178559
Value w21367(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8338;
}
// function 179092
Value w21416(const Call& c) { (void)c;     Value e_116803 = c[0]; 
return get(e_116803, NM(152), SITE(192098));
}
// function 180004
Value w21530(const Call& c) { (void)c;   const Value P15_117087 = c.fn->held_()[0];  Value p_117093 = c[0]; 
return ({ const Value t285870 = p_117093; ({ const Value t285871[] = {get(P15_117087, NM(133), SITE(192725)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t285870, NM(524), SITE(192726), t285871, uint32_t(5)); }); });
}
// function 181749
Value w21699(const Call& c) { Globals& G = *now_; (void)c;     Value t_117565 = c[0]; 
return Value((num(t_117565) - G.HALF9_6264));
}
// function 182106
Value w21727(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117612 = c[0]; 
const Value t287030 = c2_117612; needObject(t287030); Value P15_117613 = get(t287030, NM(876), SITE(193409)); double way4_117614 = Jmod(num(get(c2_117612, NM(126), SITE(193410))), 3.0); Value w_117615 = ({ const Value t287031[] = {TX(3157), get(P15_117613, NM(715), SITE(193411))}; construct(G.Way2_6032, t287031, uint32_t(2)); });
(void)({ const Value t287034 = ({ const Value t287032 = w_117615; ({ const Value t287033[] = {Value(1.0)}; invoke(t287032, NM(169), SITE(193412), t287033, uint32_t(1)); }); }); ({ const Value t287035[] = {TX(1442), Value(2.2)}; invoke(t287034, NM(1131), SITE(193413), t287035, uint32_t(2)); }); });
Value t1_117616 = get(w_117615, NM(174), SITE(193414));
(void)({ const Value t287038 = ({ const Value t287036 = w_117615; ({ const Value t287037[] = {Value((-1.0))}; invoke(t287036, NM(169), SITE(193415), t287037, uint32_t(1)); }); }); ({ const Value t287039[] = {TX(1209), Value(1.6)}; invoke(t287038, NM(1131), SITE(193416), t287039, uint32_t(2)); }); });
(void)({ const Value t287040 = w_117615; ({ const Value t287041[] = {TX(925), Value(1.6)}; invoke(t287040, NM(1131), SITE(193417), t287041, uint32_t(2)); }); });
if ((way4_117614 == 0.0)) {
{
(void)({ const Value t287044 = ({ const Value t287042 = w_117615; ({ const Value t287043[] = {Value(1.0)}; invoke(t287042, NM(169), SITE(193418), t287043, uint32_t(1)); }); }); ({ const Value t287045[] = {TX(1442), Value(2.2)}; invoke(t287044, NM(1131), SITE(193419), t287045, uint32_t(2)); }); });
}
} else {
if ((way4_117614 == 1.0)) {
{
(void)({ const Value t287050 = ({ const Value t287048 = ({ const Value t287046 = w_117615; ({ const Value t287047[] = {add(get(P15_117613, NM(61), SITE(193420)), Value(0.52))}; invoke(t287046, NM(1127), SITE(193421), t287047, uint32_t(1)); }); }); ({ const Value t287049[] = {TX(117), Value(3.0)}; invoke(t287048, NM(1131), SITE(193422), t287049, uint32_t(2)); }); }); ({ const Value t287051[] = {get(P15_117613, NM(715), SITE(193423))}; invoke(t287050, NM(1127), SITE(193424), t287051, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t287056 = ({ const Value t287054 = ({ const Value t287052 = w_117615; ({ const Value t287053[] = {Value((num(get(P15_117613, NM(186), SITE(193425))) - 0.4))}; invoke(t287052, NM(1127), SITE(193426), t287053, uint32_t(1)); }); }); ({ const Value t287055[] = {TX(4390), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value(0.3)})})})}; invoke(t287054, NM(1131), SITE(193427), t287055, uint32_t(3)); }); }); ({ const Value t287057[] = {get(P15_117613, NM(715), SITE(193428))}; invoke(t287056, NM(1127), SITE(193429), t287057, uint32_t(1)); }); });
}
}
}
(void)({ const Value t287060 = ({ const Value t287058 = w_117615; ({ const Value t287059[] = {TX(1261), Value(1.4)}; invoke(t287058, NM(1131), SITE(193430), t287059, uint32_t(2)); }); }); invoke(t287060, NM(101), SITE(193431), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117615, NM(174), SITE(193432)), listed({listed({Value(0.3), TX(3157), TX(4212)}), listed({((way4_117614 == 0.0) ? add(t1_117616, Value(3.6)) : ((way4_117614 == 1.0) ? ({ Value t287062 = add(t1_117616, Value(4.0)); add(t287062, Value((({ Value t287061 = add(get(P15_117613, NM(61), SITE(193433)), Value(0.52)); (num(t287061) - num(get(P15_117613, NM(715), SITE(193434)))); }) / 1.15))); }) : ({ Value t287064 = add(t1_117616, Value(3.4)); add(t287064, Value((({ double t287063 = (num(get(P15_117613, NM(186), SITE(193435))) - 0.4); (t287063 - num(get(P15_117613, NM(715), SITE(193436)))); }) / 1.15))); }))), TX(3157), element(listed({TX(17226), TX(17227), TX(17228)}), way4_117614)})}), Value(array()), Value(function(w21728, "at", 1, {w_117615, Value(way4_117614), t1_117616, P15_117613, c2_117612}, 0))});
}
// function 182163
Value w21746(const Call& c) { (void)c;   const Value x_117662 = c.fn->held_()[0]; const Value t_117659 = c.fn->held_()[1]; const bool sit2_117663 = truthy(c.fn->held_()[2]); const Value u_117661 = c.fn->held_()[3]; const bool back6_117660 = truthy(c.fn->held_()[4]);  Value p_117664 = c[0]; 
return ({ const Value t287158 = p_117664; ({ const Value t287159[] = {x_117662, Value(0.0), Value(function(w21747, "", 1, {t_117659, Value(sit2_117663), u_117661}, 2)), Value(0.0), Value((back6_117660 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t287158, NM(664), SITE(193514), t287159, uint32_t(6)); }); });
}
// function 182294
Value w21783(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117761 = c.fn->held_()[0]; const Value x_117775 = c.fn->held_()[1]; const Value r4_117762 = c.fn->held_()[2]; const Value c2_117759 = c.fn->held_()[3];  Value p2_117777 = c[0]; 
return ({ const Value t287456[] = {p2_117777, get(G22_117761, NM(495), SITE(193760)), get(G22_117761, NM(150), SITE(193761)), Value(((-num(x_117775)) / num(r4_117762))), get(c2_117759, NM(1223), SITE(193762))}; call(G.wheel4_2413, undefined, t287456, uint32_t(5)); });
}
// function 182421
Value w21821(const Call& c) { (void)c;     Value c2_117890 = c[0]; 
return ({ const Value t287749 = get(get(c2_117890, NM(703), SITE(193990)), NM(1137), SITE(193991)); !truthy(t287749) ? t287749 : Value(equal(get(get(c2_117890, NM(703), SITE(193992)), NM(83), SITE(193993)), TX(2743))); });
}
// at 182428
Value w21825(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117894 = c.fn->held_()[0]; const double x_117893 = num(c.fn->held_()[1]); const Value t0_117896 = c.fn->held_()[2];  Value t_117900 = c[0]; 
Value m3_117901 = ({ const Value t287770 = k_117894; ({ const Value t287771[] = {t_117900}; invoke(t287770, NM(81), SITE(194012), t287771, uint32_t(1)); }); });
if (equal(({ Value t287773; t287773 = ({ const Value t287774 = m3_117901; if (t287774.none()) goto L287772; get(t287774, NM(361), SITE(194013)); }); L287772: t287773; }), TX(4390))) {
(void)f6104(m3_117901, Value((x_117893 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t287776 = ((num(t_117900) - num(t0_117896)) - 0.1); (t287776 / (num(G.TAU79_6275) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t287775[] = {t_117900, add(t0_117896, Value(0.1))}; call(G.swing2_6026, undefined, t287775, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1184), {listed({m3_117901})});
}
// function 183275
Value w21934(const Call& c) { (void)c;     Value l_118175 = c[0]; 
return element(l_118175, 2.0);
}
// function 184502
Value w22148(const Call& c) { Globals& G = *now_; (void)c;   const Value play_118763 = c.fn->held_()[0]; const Value d_118762 = c.fn->held_()[1];  Value c2_118764 = c[0]; 
Value a2_118765 = ({ const Value t290469[] = {c2_118764, d_118762}; call(play_118763, undefined, t290469, uint32_t(2)); }); Value b_118766 = ({ const Value t290470[] = {get(d_118762, NM(495), SITE(196572))}; call(G.bodyOf_127, undefined, t290470, uint32_t(1)); }); Value q2_118767 = ({ const Value t290471[] = {b_118766, get(({ const Value t290472[] = {get(d_118762, NM(495), SITE(196573)), get(d_118762, NM(1223), SITE(196574))}; call(G.paintOf_378, undefined, t290472, uint32_t(2)); }), NM(186), SITE(196575))}; call(G.dress_726, undefined, t290471, uint32_t(2)); }); Value own9_118768 = ({ Obj* t290473 = object(5); t290473->put(NM(460), get(q2_118767, NM(204), SITE(196576))); t290473->put(NM(258), get(q2_118767, NM(204), SITE(196577))); t290473->put(NM(273), TX(376)); copyInto(t290473, (truthy(get(q2_118767, NM(49), SITE(196579))) ? made(SHAPE(2266), {get(q2_118767, NM(49), SITE(196578))}) : Value(0.0))); t290473->put(NM(160), ({ const Value t290474 = get(q2_118767, NM(297), SITE(196580)); truthy(t290474) ? t290474 : (truthy(get(element(G.ART2_708, b_118766), NM(137), SITE(196581))) ? TX(314) : TX(438)); })); Value{t290473}; }); Value was_118769 = get(a2_118765, NM(81), SITE(196582));
return ({ Obj* t290475 = object(2); copyInto(t290475, a2_118765); t290475->put(NM(81), Value(function(w22149, "at", 1, {was_118769, own9_118768}, 2))); Value{t290475}; });
}
// start 184517
Value w22154(const Call& c) { Globals& G = *now_; (void)c;     Value d_118780 = c[0]; 
return made(SHAPE(2962), {TX(17387), listed({({ const Value t290486[] = {d_118780, made(SHAPE(3041), {get(d_118780, NM(673), SITE(196600)), get(d_118780, NM(715), SITE(196601)), Value(17.0), Value(function(w22155, "play", 1, {d_118780}, 2))})}; call(G.at17_6375, undefined, t290486, uint32_t(2)); }), ({ const Value t290487[] = {d_118780, made(SHAPE(3042), {TX(3334), Value(17.4), Value(0.0), Value(function(w22156, "play", 1, {d_118780}, 2))})}; call(G.at17_6375, undefined, t290487, uint32_t(2)); })})});
}
// function 184783
Value w22205(const Call& c) { Globals& G = *now_; (void)c;   const Value p_118898 = c.fn->held_()[0]; const Value r4_118902 = c.fn->held_()[1]; const Value a2_118900 = c.fn->held_()[2]; const Value y_118901 = c.fn->held_()[3];   
(void)({ const Value t290852 = get(p_118898, NM(7), SITE(196888)); invoke(t290852, NM(119), SITE(196889), nullptr, uint32_t(0)); });
{ double i_118903 = 0.0;
for (; (i_118903 <= 28.0); (i_118903 = (i_118903 + 1.0))) {
{
double e_118904 = ({ double t290854 = (i_118903 / 28.0); (t290854 * num(G.TAU83_6386)); }); double q2_118905 = (num(r4_118902) * ({ double t290855 = (1.0 + (0.12 * std::sin(num(add(Value((e_118904 * 3.0)), a2_118900))))); (t290855 + (0.07 * std::sin(((e_118904 * 5.0) + (num(r4_118902) * 9.0))))); }));
(void)({ const Value t290856 = get(p_118898, NM(7), SITE(196890)); ({ const Value t290857[] = {add(a2_118900, Value((std::cos(e_118904) * q2_118905))), add(y_118901, Value(((std::sin(e_118904) * q2_118905) * 0.13)))}; invoke(t290856, NM(276), SITE(196891), t290857, uint32_t(2)); }); });
}
} }
(void)({ const Value t290858 = get(p_118898, NM(7), SITE(196892)); invoke(t290858, NM(277), SITE(196893), nullptr, uint32_t(0)); });
(void)({ const Value t290859 = TX(17406); set(get(p_118898, NM(7), SITE(196894)), NM(27), t290859, SITE(196895)); t290859; });
(void)({ const Value t290860 = get(p_118898, NM(7), SITE(196896)); invoke(t290860, NM(204), SITE(196897), nullptr, uint32_t(0)); });
return undefined;
}
// cam 184963
Value w22223(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119011 = c[0]; 
return made(SHAPE(287), {Value((0.62 + (0.1 * std::sin((num(get(c2_119011, NM(790), SITE(196973))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t291060[] = {get(c2_119011, NM(174), SITE(196974)), Value(4.2), Value(9.0)}; call(G.st3_6391, undefined, t291060, uint32_t(3)); })))))});
}
// put 186674
Value w22440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119942 = c[0]; 
Value say6_119943 = glue({(truthy(lengthOf(get(d_119942, NM(2238), SITE(198895)), SITE(198896))) ? add(({ const Value t293547 = ({ const Value t293545 = get(d_119942, NM(2238), SITE(198892)); ({ const Value t293546[] = {Value(function(w22441, "", 1, {d_119942}, 2))}; invoke(t293545, NM(16), SITE(198893), t293546, uint32_t(1)); }); }); ({ const Value t293548[] = {TX(2834)}; invoke(t293547, NM(17), SITE(198894), t293548, uint32_t(1)); }); }), TX(3037)) : TX(2)), TX(17727), ({ const Value t293549 = d_119942; ({ const Value t293550[] = {get(d_119942, NM(219), SITE(198897))}; invoke(t293549, NM(2105), SITE(198898), t293550, uint32_t(1)); }); })});
(void)({ const Value t293551 = get(self, NM(476), SITE(198899)); ({ const Value t293552[] = {TX(64), say6_119943}; invoke(t293551, NM(106), SITE(198900), t293552, uint32_t(2)); }); });
if (({ Value t293556 = ({ Value t293554; t293554 = ({ const Value t293555 = get(self, NM(550), SITE(198901)); if (t293555.none()) goto L293553; get(t293555, NM(221), SITE(198902)); }); L293553: t293554; }); equal(t293556, get(d_119942, NM(221), SITE(198903))); })) {
{
(void)({ const Value t293557 = d_119942; set(self, NM(550), t293557, SITE(198904)); t293557; });
(void)({ const Value t293558 = self; invoke(t293558, NM(1972), SITE(198905), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t293559 = self; ({ const Value t293560[] = {d_119942, ({ Value t293562 = get(d_119942, NM(123), SITE(198906)); f6760(t293562, ({ const Value t293561[] = {get(d_119942, NM(2238), SITE(198907))}; call(G.slipsOf_6488, undefined, t293561, uint32_t(1)); })); }), lengthOf(get(d_119942, NM(2238), SITE(198908)), SITE(198909))}; invoke(t293559, NM(1285), SITE(198910), t293560, uint32_t(3)); }); });
return undefined;
}
// function 187013
Value w22485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120089 = c.fn->held_()[0];  Value p2_120090 = c[0]; 
(void)({ const Value t294036 = p2_120090; ({ const Value t294037[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17794), G.INK20_6494, Value(0.006)}; invoke(t294036, NM(61), SITE(199251), t294037, uint32_t(7)); }); });
(void)({ const Value t294038 = p2_120090; ({ const Value t294039[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17646), G.INK20_6494, Value(0.006)}; invoke(t294038, NM(61), SITE(199252), t294039, uint32_t(7)); }); });
(void)({ const Value t294040 = self; ({ const Value t294041[] = {p2_120090, TX(17647), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17648), Value(700.0)}; invoke(t294040, NM(39), SITE(199253), t294041, uint32_t(8)); }); });
(void)({ const Value t294042 = p2_120090; ({ const Value t294043[] = {Value(0.5), Value(1.4), Value(0.016), TX(12095), G.INK20_6494, Value(0.006)}; invoke(t294042, NM(171), SITE(199254), t294043, uint32_t(6)); }); });
double W9_120091 = (0.92 / 4.0); double H7_120092 = (1.06 / 5.0);
{ double n3_120093 = 0.0;
for (; ({ double t294045 = n3_120093; (t294045 < G.WEEKS2_6506); }); (n3_120093 = (n3_120093 + 1.0))) {
{
double u_120094 = (0.04 + (Jmod(n3_120093, 4.0) * W9_120091)); double v_120095 = (1.1 - ((double(i32((n3_120093 / 4.0)) | i32(0.0)) + 1.0) * H7_120092));
if (truthy(({ const Value t294046 = raced3_120089; ({ const Value t294047[] = {Value((n3_120093 + 1.0))}; invoke(t294046, NM(84), SITE(199255), t294047, uint32_t(1)); }); }))) {
(void)({ const Value t294048 = p2_120090; ({ const Value t294049[] = {Value(u_120094), Value(v_120095), Value(W9_120091), Value(H7_120092), TX(17795), Value(0.0)}; invoke(t294048, NM(61), SITE(199256), t294049, uint32_t(6)); }); });
}
(void)({ const Value t294050 = p2_120090; ({ const Value t294051[] = {Value(u_120094), Value(v_120095), Value(W9_120091), Value(H7_120092), Value(0.0), TX(17649), Value(0.0), Value(0.007)}; invoke(t294050, NM(61), SITE(199257), t294051, uint32_t(8)); }); });
(void)({ const Value t294052 = p2_120090; ({ const Value t294053[] = {Value(toStr(Value((n3_120093 + 1.0)))), Value((u_120094 + (W9_120091 / 2.0))), Value(((v_120095 + (H7_120092 * 0.5)) - 0.042)), Value(0.118), TX(17650)}; invoke(t294052, NM(174), SITE(199258), t294053, uint32_t(5)); }); });
}
} }
return undefined;
}
// counter 187382
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value p_120390 = c[0]; Value w_120391 = c[1]; Value y02_120392 = c[2]; Value y12_120393 = c[3]; 
(void)({ const Value t294616 = p_120390; ({ const Value t294617[] = {Value((-0.1)), y02_120392, add(w_120391, Value(0.2)), Value(((num(y12_120393) - num(y02_120392)) + 0.1)), TX(17841), Value(0.0)}; invoke(t294616, NM(61), SITE(199558), t294617, uint32_t(6)); }); });
for (Walk t294618(listed({Value(1.2), Value(1.56)})); t294618.next();) { Value y_120394 = t294618.now();
{
(void)({ const Value t294619 = p_120390; ({ const Value t294620[] = {Value(0.2), y_120394, Value(2.3), Value(0.03), TX(17842)}; invoke(t294619, NM(61), SITE(199559), t294620, uint32_t(5)); }); });
{ double i_120395 = 0.0;
for (; (i_120395 < 15.0); (i_120395 = (i_120395 + 1.0))) {
(void)({ const Value t294622 = p_120390; ({ const Value t294623[] = {Value((0.25 + (i_120395 * 0.15))), add(y_120394, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t294624[] = {Value(double(i32((num(y_120394) * 9.0)) | i32(0.0))), Value(i_120395), Value(2.0)}; call(G.hash_268, undefined, t294624, uint32_t(3)); }))))), ({ Value t294626 = listed({TX(17829), TX(17830), TX(17096), TX(17831), TX(4164), TX(17832)}); element(t294626, double(i32((num(({ const Value t294625[] = {Value(i_120395), Value(double(i32((num(y_120394) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294625, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6516, Value(0.01)}; invoke(t294622, NM(61), SITE(199560), t294623, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t294627 = p_120390; ({ const Value t294628[] = {Value(3.5), Value(0.99), Value(function(w22538, "", 1, {}, 2))}; invoke(t294627, NM(664), SITE(199561), t294628, uint32_t(3)); }); });
return undefined;
}
// function 188357
Value w22693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120828 = c[0]; 
return ({ const Value t295875[] = {p2_120828, made(SHAPE(1033), {TX(4139)})}; call(G.mug_2441, undefined, t295875, uint32_t(2)); });
}
// function 188550
Value w22727(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120889 = num(c.fn->held_()[0]); const double H7_120890 = num(c.fn->held_()[1]);  Value p3_120907 = c[0]; 
(void)({ const Value t296125 = p3_120907; ({ const Value t296126[] = {TX(18061), Value((W9_120889 / 2.0)), Value((H7_120890 - 0.064)), Value(0.044), TX(18043)}; invoke(t296125, NM(174), SITE(200142), t296126, uint32_t(5)); }); });
(void)({ const Value t296127 = p3_120907; ({ const Value t296128[] = {Value(0.02), Value((H7_120890 - 0.078)), Value((W9_120889 - 0.04)), Value(0.002), TX(17856), Value(0.0)}; invoke(t296127, NM(61), SITE(200143), t296128, uint32_t(6)); }); });
(void)({ const Value t296129 = p3_120907; ({ const Value t296130[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18062), TX(17856), Value(0.0), Value(0.002)}; invoke(t296129, NM(61), SITE(200144), t296130, uint32_t(8)); }); });
(void)({ const Value t296131 = p3_120907; ({ const Value t296132[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18063), Value(0.0)}; invoke(t296131, NM(124), SITE(200145), t296132, uint32_t(3)); }); });
(void)({ const Value t296133 = p3_120907; ({ const Value t296134[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18064), G.INK21_6516, Value(0.0), Value(0.002)}; invoke(t296133, NM(61), SITE(200146), t296134, uint32_t(8)); }); });
(void)({ const Value t296135 = p3_120907; ({ const Value t296136[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17827), G.INK21_6516, Value(0.002)}; invoke(t296135, NM(124), SITE(200147), t296136, uint32_t(4)); }); });
(void)({ const Value t296137 = p3_120907; ({ const Value t296138[] = {TX(18065), Value(0.165), Value(0.1), Value(0.026), TX(18043)}; invoke(t296137, NM(174), SITE(200148), t296138, uint32_t(5)); }); });
(void)({ const Value t296139[] = {p3_120907, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6550, undefined, t296139, uint32_t(5)); });
(void)({ const Value t296140[] = {p3_120907, Value(0.335), Value((H7_120890 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6550, undefined, t296140, uint32_t(5)); });
return undefined;
}
// fence 189540
Value w22861(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121359 = c[0]; 
Value n3_121360 = ({ const Value t297226 = ({ Value t297224; t297224 = ({ const Value t297225 = get(q2_121359, NM(267), SITE(200749)); if (t297225.none()) goto L297223; get(t297225, NM(126), SITE(200750)); }); L297223: t297224; }); truthy(t297226) ? t297226 : Value(3.0); }); bool late3_121361 = less(n3_121360, Value(14.0), 3);
return ({ const Value t297227[] = {({ Obj* t297228 = object(3); t297228->put(NM(456), Value(!truthy(({ const Value t297233 = ({ Value t297230; t297230 = ({ const Value t297232 = ({ const Value t297231 = get(q2_121359, NM(267), SITE(200751)); if (t297231.none()) goto L297229; get(t297231, NM(116), SITE(200752)); }); if (t297232.none()) goto L297229; get(t297232, NM(100), SITE(200753)); }); L297229: t297230; }); !truthy(t297233) ? t297233 : Value(less(n3_121360, Value(10.0), 1)); })))); copyInto(t297228, (late3_121361 ? made(SHAPE(3134), {listed({TX(18243), TX(18244)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t297228->put(NM(1015), (less(n3_121360, Value(6.0), 0) ? Value(function(w22862, "", 2, {}, 2)) : Value(0.0))); Value{t297228}; })}; call(G.FENCE2_6609, undefined, t297227, uint32_t(1)); });
}
// back 190055
Value w22951(const Call& c) { Globals& G = *now_; (void)c;     Value p_121562 = c[0]; Value w_121563 = c[1]; Value h4_121564 = c[2]; 
(void)({ const Value t297900[] = {p_121562, w_121563, h4_121564, TX(18365), TX(18366)}; call(G.night10_6535, undefined, t297900, uint32_t(5)); });
Value l_121565 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_121566 = 0.0;
for (; (i_121566 <= 14.0); (i_121566 = (i_121566 + 1.0))) {
(void)({ const Value t297902 = l_121565; ({ const Value t297903[] = {listed({Value((({ double t297904 = (i_121566 / 14.0); (t297904 * num(add(w_121563, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t297905[] = {Value(i_121566), Value(11.0)}; call(G.hash_268, undefined, t297905, uint32_t(2)); })))))})}; invoke(t297902, NM(2), SITE(201027), t297903, uint32_t(1)); }); });
} }
(void)({ const Value t297906 = l_121565; ({ const Value t297907[] = {listed({add(w_121563, Value(0.2)), Value(0.3)})}; invoke(t297906, NM(2), SITE(201028), t297907, uint32_t(1)); }); });
(void)({ const Value t297908 = p_121562; ({ const Value t297909[] = {l_121565, TX(18367), Value(0.0)}; invoke(t297908, NM(124), SITE(201029), t297909, uint32_t(3)); }); });
(void)({ const Value t297910 = p_121562; ({ const Value t297911[] = {Value((-0.1)), Value((-2.0)), add(w_121563, Value(0.2)), Value(2.42), ({ const Value t297912 = p_121562; ({ const Value t297913[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18368)}), listed({Value(1.0), TX(18369)})}; invoke(t297912, NM(127), SITE(201030), t297913, uint32_t(6)); }); }), Value(0.0)}; invoke(t297910, NM(61), SITE(201031), t297911, uint32_t(6)); }); });
{ double i_121567 = 0.0;
for (; (i_121567 < 34.0); (i_121567 = (i_121567 + 1.0))) {
{
double a2_121568 = (num(({ const Value t297915[] = {Value(i_121567), Value(1.0)}; call(G.hash_268, undefined, t297915, uint32_t(2)); })) * num(w_121563)); double b_121569 = (0.34 - (0.95 * Jpow(num(({ const Value t297916[] = {Value(i_121567), Value(2.0)}; call(G.hash_268, undefined, t297916, uint32_t(2)); })), 1.4))); double s2_121570 = (0.12 + (0.3 * (0.4 - b_121569)));
(void)({ const Value t297917 = p_121562; ({ const Value t297918[] = {listed({listed({Value(a2_121568), Value(b_121569)}), listed({Value((a2_121568 + s2_121570)), Value((b_121569 + 0.03))}), listed({Value((a2_121568 + (s2_121570 * 1.8))), Value((b_121569 - 0.01))})}), TX(18370), Value(0.008)}; invoke(t297917, NM(117), SITE(201032), t297918, uint32_t(3)); }); });
}
} }
(void)({ const Value t297919 = p_121562; ({ const Value t297920[] = {Value((-0.1)), Value(0.3), add(w_121563, Value(0.2)), Value(0.02), TX(4784), Value(0.0)}; invoke(t297919, NM(61), SITE(201033), t297920, uint32_t(6)); }); });
return undefined;
}
// function 190476
Value w23027(const Call& c) { Globals& G = *now_; (void)c;     Value p_121811 = c[0]; Value w_121812 = c[1]; Value h4_121813 = c[2]; Value q3_121814 = c[3]; 
(void)({ const Value t298503[] = {p_121811, Value((-0.1)), add(w_121812, Value(0.2)), add(h4_121813, Value(0.2)), TX(18470), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6538, undefined, t298503, uint32_t(8)); });
if (equal(get(q3_121814, NM(1128), SITE(201307)), TX(14822))) {
{
(void)({ const Value t298504 = p_121811; ({ const Value t298505[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_121813) * 0.24))}), listed({Value(1.12), Value((num(h4_121813) * 0.4))}), listed({Value(1.3), Value((num(h4_121813) * 0.62))}), listed({Value(1.46), Value((num(h4_121813) * 0.66))}), listed({Value(2.0), Value((num(h4_121813) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t298506 = p_121811; ({ const Value t298507[] = {Value(1.0), Value((num(h4_121813) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18471)}), listed({Value(1.0), TX(18472)})}; invoke(t298506, NM(127), SITE(201308), t298507, uint32_t(6)); }); }), G.INK22_6571, Value(0.012)}; invoke(t298504, NM(124), SITE(201309), t298505, uint32_t(4)); }); });
for (Walk t298508(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t298508.next();) { const Value t298509 = listOf(t298508.now()); Value x_121815 = element(t298509, 0.0); Value y_121816 = element(t298509, 1.0); Value u_121817 = element(t298509, 2.0); Value v_121818 = element(t298509, 3.0);
{
(void)({ const Value t298510 = p_121811; ({ const Value t298511[] = {listed({listed({x_121815, Value((num(h4_121813) * num(y_121816)))}), listed({add(x_121815, Value(0.035)), Value((num(h4_121813) * num(y_121816)))}), listed({add(u_121817, Value(0.1)), Value((num(h4_121813) * num(v_121818)))}), listed({u_121817, Value((num(h4_121813) * num(v_121818)))})}), TX(18473), Value(0.0)}; invoke(t298510, NM(124), SITE(201310), t298511, uint32_t(3)); }); });
(void)({ const Value t298512 = p_121811; ({ const Value t298513[] = {listed({x_121815, Value((num(h4_121813) * num(y_121816))), u_121817, Value((num(h4_121813) * num(v_121818)))}), TX(18474), Value(0.006)}; invoke(t298512, NM(117), SITE(201311), t298513, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t298514 = p_121811; ({ const Value t298515[] = {listed({listed({Value(1.08), Value((num(h4_121813) * 0.1))}), listed({Value(2.0), Value((num(h4_121813) * 0.1))}), listed({Value(2.0), Value((num(h4_121813) * 0.62))}), listed({Value(1.3), Value((num(h4_121813) * 0.62))})}), ({ const Value t298516 = p_121811; ({ const Value t298517[] = {Value(1.0), Value(0.0), Value(2.0), h4_121813, listed({Value(0.0), TX(18475)}), listed({Value(1.0), TX(18465)})}; invoke(t298516, NM(127), SITE(201312), t298517, uint32_t(6)); }); }), G.INK22_6571, Value(0.008)}; invoke(t298514, NM(124), SITE(201313), t298515, uint32_t(4)); }); });
(void)({ const Value t298518 = p_121811; ({ const Value t298519[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_121813) * 0.2)), TX(18460), G.INK22_6571, Value(0.02)}; invoke(t298518, NM(61), SITE(201314), t298519, uint32_t(7)); }); });
(void)({ const Value t298520 = p_121811; ({ const Value t298521[] = {TX(18168), Value(1.58), Value((num(h4_121813) * 0.3)), Value(0.17), TX(18476), TX(11), Value(500.0)}; invoke(t298520, NM(174), SITE(201315), t298521, uint32_t(7)); }); });
}
}
return undefined;
}
// bracket 190551
Value w23042(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121857 = c[0]; 
return ({ const Value t298639[] = {Value(0.74), Value(0.0), Value(function(w23043, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2108), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4245), Value((-16.0)), Value(0.5)})}), Value(function(w23044, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298639, uint32_t(4)); });
}
// bertnear 190628
Value w23060(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121919 = c[0]; 
return ({ const Value t298755[] = {Value(2.05), Value(0.0), Value(function(w23061, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4707), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18313), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23062, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298755, uint32_t(4)); });
}
// live 190677
Value w23072(const Call& c) { Globals& G = *now_; (void)c;     Value p_121951 = c[0]; Value t_121952 = c[1]; Value q3_121953 = c[2]; 
(void)({ double t298833 = (num(({ const Value t298832[] = {q3_121953, Value(1.2)}; call(G.pit2_6619, undefined, t298832, uint32_t(2)); })) - 0.02); f6766(p_121951, TX(18522), 0.44, Value(t298833), 1.2, made(SHAPE(3194), {t_121952, TX(2299), TX(3001), Value(0.16), TX(4955), Value(1.0), Value(1.0)})); });
(void)({ Value t298835 = ({ const Value t298834[] = {q3_121953, Value(1.2)}; call(G.pit2_6619, undefined, t298834, uint32_t(2)); }); f6766(p_121951, TX(50), 1.56, t298835, 1.2, made(SHAPE(3195), {t_121952, TX(4996), Value((-1.0)), TX(4834), Value(0.6), Value(0.6)})); });
for (Walk t298836(listed({Value(0.05), Value(0.15), Value(0.25)})); t298836.next();) { Value b_121954 = t298836.now();
(void)({ const Value t298837 = p_121951; ({ const Value t298838[] = {listed({listed({Value((-0.1)), Value((num(get(q3_121953, NM(542), SITE(201462))) * num(b_121954)))}), listed({Value(2.2), Value((num(get(q3_121953, NM(542), SITE(201463))) * num(b_121954)))})}), TX(4352), Value(0.022)}; invoke(t298837, NM(570), SITE(201464), t298838, uint32_t(3)); }); });
}
(void)({ const Value t298839 = p_121951; ({ const Value t298840[] = {listed({listed({Value(0.06), Value((num(get(q3_121953, NM(542), SITE(201465))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_121953, NM(542), SITE(201466))) * 0.25))})}), TX(1900), Value(0.018)}; invoke(t298839, NM(570), SITE(201467), t298840, uint32_t(3)); }); });
for (Walk t298841(listed({Value(0.04), Value(1.96)})); t298841.next();) { Value a2_121955 = t298841.now();
(void)({ const Value t298842 = p_121951; ({ const Value t298843[] = {listed({listed({a2_121955, Value((-0.1))}), listed({a2_121955, Value((num(get(q3_121953, NM(542), SITE(201468))) * 0.3))})}), TX(4469), Value(0.036)}; invoke(t298842, NM(570), SITE(201469), t298843, uint32_t(3)); }); });
}
(void)({ const Value t298844 = TX(18523); set(get(p_121951, NM(7), SITE(201470)), NM(27), t298844, SITE(201471)); t298844; });
(void)({ const Value t298845 = get(p_121951, NM(7), SITE(201472)); ({ const Value t298846[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_121953, NM(542), SITE(201473)), Value(0.3))}; invoke(t298845, NM(46), SITE(201474), t298846, uint32_t(4)); }); });
return undefined;
}
// function 190863
Value w23109(const Call& c) { Globals& G = *now_; (void)c;     Value p_122070 = c[0]; Value w_122071 = c[1]; Value h4_122072 = c[2]; 
(void)({ const Value t299132[] = {p_122070, w_122071, h4_122072, TX(18307), TX(18561)}; call(G.night10_6535, undefined, t299132, uint32_t(5)); });
for (Walk t299133(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t299133.next();) { const Value t299134 = listOf(t299133.now()); Value a2_122073 = element(t299134, 0.0); Value b_122074 = element(t299134, 1.0); Value r4_122075 = element(t299134, 2.0);
(void)({ const Value t299135 = p_122070; ({ const Value t299136[] = {a2_122073, Value((num(h4_122072) * num(b_122074))), r4_122075, TX(18562), Value(0.0)}; invoke(t299135, NM(171), SITE(201610), t299136, uint32_t(5)); }); });
}
return undefined;
}
// function 191053
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122208 = c[0]; 
(void)({ const Value t299411 = p2_122208; ({ const Value t299412[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1864), Value(0.005)}; invoke(t299411, NM(171), SITE(201741), t299412, uint32_t(6)); }); });
(void)({ const Value t299413 = p2_122208; ({ const Value t299414[] = {Value(0.0), Value((-0.04)), Value(function(w23156, "", 1, {}, 2)), Value(0.25)}; invoke(t299413, NM(664), SITE(201742), t299414, uint32_t(4)); }); });
(void)({ const Value t299415 = p2_122208; ({ const Value t299416[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17852), Value(0.005)}; invoke(t299415, NM(117), SITE(201743), t299416, uint32_t(3)); }); });
(void)({ const Value t299417 = p2_122208; ({ const Value t299418[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18460), G.INK22_6571, Value(0.006), Value(0.002)}; invoke(t299417, NM(61), SITE(201744), t299418, uint32_t(8)); }); });
(void)({ const Value t299419 = p2_122208; ({ const Value t299420[] = {TX(4903), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18140)}; invoke(t299419, NM(174), SITE(201745), t299420, uint32_t(5)); }); });
return undefined;
}
// grid 191954
Value w23312(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122735 = c[0]; 
Value A3_122736 = ({ Arr* t300861 = array(2); t300861->push(get(q2_122735, NM(1062), SITE(202916))); spread(t300861, get(q2_122735, NM(2195), SITE(202917))); Value{t300861}; }); double m3_122737 = num(({ const Value t300862 = global(NM(14), SITE(202918)); ({ Arr* t300863 = array(1); spread(t300863, ({ const Value t300864 = A3_122736; ({ const Value t300865[] = {G.long3_6528}; invoke(t300864, NM(16), SITE(202919), t300865, uint32_t(1)); }); })); const Value t300863r = invoke(t300862, NM(130), SITE(202920), t300863->a, uint32_t(t300863->n)); keep(t300863); t300863r; }); })); bool few2_122738 = less(lengthOf(A3_122736, SITE(202921)), Value(3.0), 0); double gap3_122739 = (m3_122737 * 1.24); double W9_122740 = Jmax((few2_122738 ? 9.6 : 13.2), (((few2_122738 ? 1.62 : 2.9) * m3_122737) + 2.5)); double X_122741 = (W9_122740 - 1.9);
return ({ const Value t300866[] = {q2_122735, Value(W9_122740), made(SHAPE(3228), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5029), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5029), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23313, "back", 1, {Value(X_122741), Value(W9_122740)}, 2)), Value(function(w23314, "live", 2, {q2_122735, Value(W9_122740), Value(X_122741), Value(gap3_122739)}, 2))})}; call(G.base10_6705, undefined, t300866, uint32_t(3)); });
}
// back 192068
Value w23336(const Call& c) { Globals& G = *now_; (void)c;     Value p_122802 = c[0]; 
(void)({ const Value t300979[] = {p_122802, Value(0.7), Value(0.02)}; call(G.cone5_6697, undefined, t300979, uint32_t(3)); });
return undefined;
}
// tow 192083
Value w23340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122809 = c[0]; 
Value l_122810 = ({ const Value t300994[] = {get(q2_122809, NM(1062), SITE(202970))}; call(G.long3_6528, undefined, t300994, uint32_t(1)); }); double bed3_122811 = Jmax(4.6, num(add(l_122810, Value(0.5)))); double W9_122812 = (bed3_122811 + 5.3); Value D11_122813 = ({ Obj* t300995 = object(2); copyInto(t300995, q2_122809); t300995->put(NM(488), Value((equal(get(q2_122809, NM(488), SITE(202971)), Value(6.0)) ? 6.0 : 5.0))); Value{t300995}; }); Value pull2_122814 = ({ const Value t300998 = ({ const Value t300997 = get(q2_122809, NM(2057), SITE(202972)); truthy(t300997) ? t300997 : ({ Value t300996 = made(SHAPE(3234), {TX(180), TX(768)}); element(t300996, get(q2_122809, NM(104), SITE(202973))); }); }); truthy(t300998) ? t300998 : TX(766); }); double b0_122815 = 0.75; double X_122816 = (b0_122815 + bed3_122811);
return ({ Obj* t300999 = object(6); copyInto(t300999, ({ const Value t301000[] = {D11_122813, Value(W9_122812), made(SHAPE(2765), {Value(function(w23341, "live", 0, {}, 2))})}; call(G.base10_6705, undefined, t301000, uint32_t(3)); })); t300999->put(NM(101), Value(9.0)); t300999->put(NM(197), listed({listed({Value((W9_122812 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_122816 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t300999->put(NM(2344), listed({listed({Value(0.0), TX(5029), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5029), Value((-13.0)), Value(0.6), Value(0.5)})})); t300999->put(NM(1015), Value(function(w23342, "live", 2, {Value(W9_122812), Value(b0_122815), Value(bed3_122811), Value(X_122816), q2_122809, l_122810, pull2_122814}, 2))); t300999->put(NM(159), Value(function(w23348, "over", 2, {pull2_122814, Value(X_122816)}, 2))); Value{t300999}; });
}
// live 192090
Value w23342(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122812 = num(c.fn->held_()[0]); const double b0_122815 = num(c.fn->held_()[1]); const double bed3_122811 = num(c.fn->held_()[2]); const double X_122816 = num(c.fn->held_()[3]); const Value q2_122809 = c.fn->held_()[4]; const Value l_122810 = c.fn->held_()[5]; const Value pull2_122814 = c.fn->held_()[6];  Value p_122817 = c[0]; Value t_122818 = c[1]; 
double s2_122819 = (num(t_122818) * 5.4);
{ double a2_122822 = ((2.0 - Jmod(s2_122819, 4.2)) - 4.2);
for (; (a2_122822 < (W9_122812 + 2.0)); (void)(a2_122822 = (a2_122822 + 4.2))) {
{
(void)({ const Value t301002 = p_122817; ({ const Value t301003[] = {Value(a2_122822), Value(G.FAR16_6660), Value(0.07), Value(0.62), TX(18828), Value(0.0)}; invoke(t301002, NM(61), SITE(202974), t301003, uint32_t(6)); }); });
(void)({ const Value t301004 = p_122817; ({ const Value t301005[] = {Value(a2_122822), Value((G.FAR16_6660 + 0.42)), Value(0.07), Value(0.1), TX(18759), Value(0.0)}; invoke(t301004, NM(61), SITE(202975), t301005, uint32_t(6)); }); });
}
} }

(void)({ const Value t301006 = p_122817; ({ const Value t301007[] = {Value((b0_122815 + (bed3_122811 / 2.0))), Value((bed3_122811 * 0.56)), Value(0.5), Value(0.07)}; invoke(t301006, NM(239), SITE(202976), t301007, uint32_t(4)); }); });

(void)({ const Value t301008 = p_122817; ({ const Value t301009[] = {Value(b0_122815), Value((0.5 + f23343(0.0, MISSING, t_122818))), Value(bed3_122811), Value(0.13), TX(1840), G.INK23_6654, Value(0.014)}; invoke(t301008, NM(61), SITE(202977), t301009, uint32_t(7)); }); });
(void)({ const Value t301010 = p_122817; ({ const Value t301011[] = {Value(b0_122815), Value((0.55 + f23343(0.0, MISSING, t_122818))), Value(0.07), Value(0.1), TX(6101), Value(0.0)}; invoke(t301010, NM(61), SITE(202978), t301011, uint32_t(6)); }); });
{ double a2_122829 = (b0_122815 + 0.3);
for (; (a2_122829 < X_122816); (void)(a2_122829 = (a2_122829 + 0.5))) {
(void)({ const Value t301013 = p_122817; ({ const Value t301014[] = {Value(a2_122829), Value((0.505 + f23343(0.0, MISSING, t_122818))), Value(0.25), Value(0.035), TX(18147), Value(0.0)}; invoke(t301013, NM(61), SITE(202979), t301014, uint32_t(6)); }); });
} }
for (Walk t301015(listed({Value((b0_122815 + (bed3_122811 * 0.36))), Value(((b0_122815 + (bed3_122811 * 0.36)) + 0.66))})); t301015.next();) { Value a2_122830 = t301015.now();
(void)f23344(a2_122830, 0.27, undefined, p_122817, s2_122819);
}
(void)({ const Value t301016 = p_122817; ({ const Value t301017[] = {Value((b0_122815 + (bed3_122811 / 2.0))), Value((0.63 + f23343(1.0, MISSING, t_122818))), Value(function(w23345, "", 1, {q2_122809}, 2))}; invoke(t301016, NM(664), SITE(202980), t301017, uint32_t(3)); }); });
for (Walk t301018(listed({Value(((b0_122815 + (bed3_122811 / 2.0)) - (num(l_122810) * 0.42))), Value(((b0_122815 + (bed3_122811 / 2.0)) + (num(l_122810) * 0.42)))})); t301018.next();) { Value a2_122832 = t301018.now();
(void)({ const Value t301019 = p_122817; ({ const Value t301020[] = {listed({listed({a2_122832, Value((0.63 + f23343(1.0, MISSING, t_122818)))}), listed({add(a2_122832, Value((less(a2_122832, Value((b0_122815 + (bed3_122811 / 2.0))), 0) ? (-0.15) : 0.15))), Value((0.6 + f23343(0.0, MISSING, t_122818)))})}), TX(18829), Value(0.03)}; invoke(t301019, NM(570), SITE(202981), t301020, uint32_t(3)); }); });
}
if (truthy(get(q2_122809, NM(2145), SITE(202982)))) {
(void)({ const Value t301021[] = {p_122817, t_122818, Value(((b0_122815 + (bed3_122811 / 2.0)) + (num(l_122810) * 0.3))), Value(1.35), Value(6.0), Value(0.5), Value(0.2), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.3), Value((-1.2)), Value(0.7)}; call(G.smoke5_6533, undefined, t301021, uint32_t(11)); });
}
(void)({ const Value t301022 = p_122817; ({ const Value t301023[] = {Value((X_122816 + 1.9)), Value(2.1), Value(0.5), Value(0.07)}; invoke(t301022, NM(239), SITE(202983), t301023, uint32_t(4)); }); });
(void)({ const Value t301024 = p_122817; ({ const Value t301025[] = {listed({listed({Value((X_122816 - 0.05)), Value((0.56 + f23343(0.0, MISSING, t_122818)))}), listed({Value((X_122816 + 0.55)), Value(0.52)})}), TX(5928), Value(0.07)}; invoke(t301024, NM(570), SITE(202984), t301025, uint32_t(3)); }); });
(void)({ const Value t301026 = p_122817; ({ const Value t301027[] = {Value((X_122816 + 0.45)), Value(f23343(5.0, MISSING, t_122818)), Value(function(w23346, "", 1, {pull2_122814, t_122818, q2_122809, p_122817, Value(s2_122819)}, 2))}; invoke(t301026, NM(664), SITE(202985), t301027, uint32_t(3)); }); });
return undefined;
}
// function 192282
Value w23371(const Call& c) { (void)c;     const Value t301242 = listOf(c[0]); Value t_122892 = element(t301242, 0.0); Value n3_122893 = element(t301242, 1.0); Value v_122894 = element(t301242, 2.0); Value o_122895 = tail(t301242, 3); 
return ({ Arr* t301243 = array(4); t301243->push(t_122892); t301243->push(n3_122893); t301243->push(Value((num(v_122894) - 3.0))); spread(t301243, o_122895); Value{t301243}; });
}
// count 192284
Value w23372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301245 = get(self, NM(476), SITE(203085)); ({ const bool t301244 = !truthy(get(self, NM(1132), SITE(203084))); set(t301245, NM(2600), Value(t301244), SITE(203086)); t301244; }); });
return undefined;
}
// click 192582
Value w23428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_122988 = c[0]; 
Value b_122989 = ({ const Value t301637 = get(e_122988, NM(3868), SITE(203471)); ({ const Value t301638[] = {TX(14139)}; invoke(t301637, NM(2602), SITE(203472), t301638, uint32_t(1)); }); });
if (truthy(({ const Value t301642 = ({ const bool t301639 = !truthy(b_122989); t301639 ? Value(t301639) : get(b_122989, NM(2600), SITE(203473)); }); truthy(t301642) ? t301642 : Value(!truthy(({ const Value t301640 = get(self, NM(605), SITE(203474)); ({ const Value t301641[] = {b_122989}; invoke(t301640, NM(2081), SITE(203475), t301641, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_122990 = get(b_122989, NM(105), SITE(203476));
if (!looseEqual(get(d_122990, NM(1012), SITE(203477)), null)) {
{
if (!truthy(get(e_122988, NM(371), SITE(203478)))) {
{
(void)({ Value t301644; t301644 = ({ const Value t301645 = get(G.Runs_5984, NM(219), SITE(203479)); if (t301645.none()) goto L301643; ({ const Value t301646[] = {Value(num(get(d_122990, NM(1012), SITE(203480))))}; invoke(t301645, NM(2942), SITE(203481), t301646, uint32_t(1)); }); }); L301643: t301644; });
(void)({ const Value t301647[] = {Value(function(w23429, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(203482)), undefined, t301647, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_122990, NM(4458), SITE(203483)), null)) {
{
if (!truthy(get(e_122988, NM(371), SITE(203484)))) {
{
(void)({ Value t301649; t301649 = ({ const Value t301650 = get(self, NM(3849), SITE(203485)); const Value t301651 = get(t301650, NM(4458), SITE(203486)); if (t301651.none()) goto L301648; ({ const Value t301652[] = {Value(true)}; call(t301651, t301650, t301652, uint32_t(1)); }); }); L301648: t301649; });
(void)({ const Value t301653[] = {Value(function(w23430, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(203487)), undefined, t301653, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_122989, get(get(self, NM(101), SITE(203488)), NM(476), SITE(203489)))) {
return ({ ({ const Value t301654 = get(self, NM(101), SITE(203490)); invoke(t301654, NM(1757), SITE(203491), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_122989, get(get(self, NM(219), SITE(203492)), NM(476), SITE(203493)))) {
return ({ ({ const Value t301655 = get(self, NM(219), SITE(203494)); invoke(t301655, NM(1757), SITE(203495), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_122989, get(get(self, NM(1820), SITE(203496)), NM(476), SITE(203497)))) {
return ({ ({ const Value t301656 = get(self, NM(1820), SITE(203498)); invoke(t301656, NM(1757), SITE(203499), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_122989, get(get(self, NM(1898), SITE(203500)), NM(476), SITE(203501)))) {
{
if (truthy(({ const Value t301658 = ({ const Value t301657 = get(self, NM(1898), SITE(203502)); invoke(t301657, NM(1757), SITE(203503), nullptr, uint32_t(0)); }); truthy(t301658) ? t301658 : Value(!truthy(get(d_122990, NM(1127), SITE(203504)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_122990, NM(673), SITE(203505)), null)) {
{
(void)({ const Value t301659 = get(self, NM(636), SITE(203506)); ({ const Value t301660[] = {get(d_122990, NM(673), SITE(203507))}; invoke(t301659, NM(1138), SITE(203508), t301660, uint32_t(1)); }); });
return ({ const Value t301661 = self; ({ const Value t301662[] = {Value(true)}; invoke(t301661, NM(451), SITE(203509), t301662, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(767), SITE(203510)), null)) {
{
(void)({ const Value t301663 = self; invoke(t301663, NM(2334), SITE(203511), nullptr, uint32_t(0)); });
Value f3_122991 = (equal(get(d_122990, NM(767), SITE(203516)), TX(225)) ? ({ const Value t301664[] = {get(self, NM(103), SITE(203512)), element(get(self, NM(81), SITE(203513)), 1.0)}; call(G.walkRound_6383, undefined, t301664, uint32_t(2)); }) : ({ Value t301665 = get(self, NM(4462), SITE(203514)); element(t301665, num(get(d_122990, NM(767), SITE(203515)))); }));
if (truthy(({ const bool t301666 = equal(get(d_122990, NM(767), SITE(203517)), TX(225)); !t301666 ? Value(t301666) : f3_122991; }))) {
{
Value l_122992 = ({ const Value t301667 = get(get(self, NM(103), SITE(203518)), NM(1310), SITE(203519)); ({ const Value t301668[] = {Value(function(w23431, "", 1, {self}, 2))}; invoke(t301667, NM(208), SITE(203520), t301668, uint32_t(1)); }); });
if (truthy(l_122992)) {
{
(void)({ const Value t301673 = ({ const Value t301671 = ({ const Value t301669 = global(NM(50), SITE(203521)); ({ const Value t301670[] = {get(get(f3_122991, NM(550), SITE(203522)), NM(302), SITE(203523))}; invoke(t301669, NM(112), SITE(203524), t301670, uint32_t(1)); }); }); ({ const Value t301672[] = {Value(function(w23432, "", 1, {f3_122991}, 2))}; invoke(t301671, NM(70), SITE(203525), t301672, uint32_t(1)); }); }); set(l_122992, NM(3882), t301673, SITE(203526)); t301673; });
(void)({ const Value t301674 = self; invoke(t301674, NM(35), SITE(203527), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_122991)) {
(void)({ const Value t301675 = get(self, NM(767), SITE(203528)); ({ const Value t301676[] = {f3_122991, Value(function(w23433, "", 0, {self}, 2))}; invoke(t301675, NM(137), SITE(203529), t301676, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_122990, NM(1127), SITE(203530)), null)) {
{
(void)({ const Value t301677 = e_122988; invoke(t301677, NM(3890), SITE(203531), nullptr, uint32_t(0)); });
return ({ const Value t301678 = self; ({ Arr* t301679 = array(1); spread(t301679, ({ const Value t301680 = global(NM(2603), SITE(203532)); ({ const Value t301681[] = {get(d_122990, NM(1127), SITE(203533))}; invoke(t301680, NM(3862), SITE(203534), t301681, uint32_t(1)); }); })); const Value t301679r = invoke(t301678, NM(4456), SITE(203535), t301679->a, uint32_t(t301679->n)); keep(t301679); t301679r; }); });
}
}
if (!looseEqual(get(d_122990, NM(1990), SITE(203536)), null)) {
{
bool on14_122995 = ({ Value t301684 = get(self, NM(1990), SITE(203539)); Value t301685 = get(d_122990, NM(1990), SITE(203540)); ({ const bool t301683 = !truthy(({ Value t301682 = get(self, NM(1990), SITE(203537)); element(t301682, get(d_122990, NM(1990), SITE(203538))); })); put(t301684, t301685, Value(t301683)); t301683; }); });
(void)({ const Value t301686 = self; ({ const Value t301687[] = {Value(true)}; invoke(t301686, NM(451), SITE(203541), t301687, uint32_t(1)); }); });
if (on14_122995) {
(void)({ const Value t301688 = self; ({ const Value t301689[] = {get(d_122990, NM(1990), SITE(203542))}; invoke(t301688, NM(4463), SITE(203543), t301689, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_122990, NM(2290), SITE(203544)), null)) {
{
(void)({ const double t301691 = (Jround((num(({ Value t301690 = get(self, NM(2290), SITE(203545)); add(t301690, Value(num(get(d_122990, NM(2290), SITE(203546))))); })) * 100.0)) / 100.0); set(self, NM(2290), Value(t301691), SITE(203547)); t301691; });
return ({ const Value t301692 = self; ({ const Value t301693[] = {Value(true)}; invoke(t301692, NM(451), SITE(203548), t301693, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(76), SITE(203549)), null)) {
{
(void)({ const double t301694 = num(get(d_122990, NM(76), SITE(203550))); set(self, NM(2290), Value(t301694), SITE(203551)); t301694; });
return ({ const Value t301695 = self; ({ const Value t301696[] = {Value(true)}; invoke(t301695, NM(451), SITE(203552), t301696, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(2342), SITE(203553)), null)) {
{
(void)({ const Value t301697 = self; invoke(t301697, NM(2334), SITE(203554), nullptr, uint32_t(0)); });
return ({ const Value t301698 = get(self, NM(2235), SITE(203555)); ({ const Value t301699[] = {get(d_122990, NM(2342), SITE(203556))}; invoke(t301698, NM(137), SITE(203557), t301699, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(4464), SITE(203558)), null)) {
return ({ const Value t301700 = self; ({ const Value t301701[] = {listed({TX(18891), get(d_122990, NM(4464), SITE(203559))})}; invoke(t301700, NM(1131), SITE(203560), t301701, uint32_t(1)); }); });
}
if (!looseEqual(get(d_122990, NM(1390), SITE(203561)), null)) {
{
if (!equal(get(self, NM(596), SITE(203562)), TX(5255))) {
{
(void)({ const Value t301702 = TX(5255); set(self, NM(596), t301702, SITE(203563)); t301702; });
return ({ const Value t301703 = self; ({ const Value t301704[] = {Value(true)}; invoke(t301703, NM(451), SITE(203564), t301704, uint32_t(1)); }); });
}
}
(void)({ Value t301706; t301706 = ({ const Value t301707 = get(self, NM(3849), SITE(203565)); const Value t301708 = get(t301707, NM(4465), SITE(203566)); if (t301708.none()) goto L301705; call(t301708, t301707, nullptr, uint32_t(0)); }); L301705: t301706; });
return ({ const Value t301709 = self; invoke(t301709, NM(137), SITE(203567), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_122990, NM(2182), SITE(203568)), null)) {
{
(void)({ const double t301710 = num(get(d_122990, NM(2182), SITE(203569))); set(self, NM(220), Value(t301710), SITE(203570)); t301710; });
Value l_122996 = ({ const Value t301711 = get(get(self, NM(103), SITE(203571)), NM(1310), SITE(203572)); ({ const Value t301712[] = {Value(function(w23434, "", 1, {self}, 2))}; invoke(t301711, NM(208), SITE(203573), t301712, uint32_t(1)); }); });
if (truthy(l_122996)) {
{
(void)({ const Value t301714 = ({ const Value t301713[] = {get(self, NM(103), SITE(203574)), TX(16628), get(l_122996, NM(80), SITE(203575))}; call(G.act2_8266, undefined, t301713, uint32_t(3)); }); set(self, NM(103), t301714, SITE(203576)); t301714; });
(void)({ const Value t301715 = self; invoke(t301715, NM(35), SITE(203577), nullptr, uint32_t(0)); });
}
}
Value own9_122997 = (truthy(l_122996) ? null : ({ const Value t301716 = get(get(self, NM(103), SITE(203578)), NM(1508), SITE(203579)); ({ const Value t301717[] = {Value(function(w23435, "", 1, {self}, 2))}; invoke(t301716, NM(208), SITE(203580), t301717, uint32_t(1)); }); }));
(void)({ Value t301719; t301719 = ({ const Value t301720 = get(self, NM(3849), SITE(203581)); const Value t301721 = get(t301720, NM(2182), SITE(203582)); if (t301721.none()) goto L301718; ({ const Value t301722[] = {({ Value t301724 = get(self, NM(103), SITE(203583)); f5895(t301724, ({ const Value t301723 = own9_122997; truthy(t301723) ? t301723 : get(l_122996, NM(1137), SITE(203584)); })); }), (truthy(({ Value t301726; t301726 = ({ const Value t301727 = own9_122997; if (t301727.none()) goto L301725; get(t301727, NM(2145), SITE(203585)); }); L301725: t301726; })) ? Value(function(w23436, "", 0, {own9_122997, self}, 2)) : null)}; call(t301721, t301720, t301722, uint32_t(2)); }); }); L301718: t301719; });
return ({ const Value t301728 = self; ({ const Value t301729[] = {Value(true)}; invoke(t301728, NM(451), SITE(203586), t301729, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(224), SITE(203587)), null)) {
{
(void)({ Value t301731; t301731 = ({ const Value t301732 = get(self, NM(3849), SITE(203588)); const Value t301733 = get(t301732, NM(224), SITE(203589)); if (t301733.none()) goto L301730; ({ const Value t301734[] = {Value(num(get(d_122990, NM(224), SITE(203590))))}; call(t301733, t301732, t301734, uint32_t(1)); }); }); L301730: t301731; });
return ({ const Value t301735 = self; ({ const Value t301736[] = {Value(true)}; invoke(t301735, NM(451), SITE(203591), t301736, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(474), SITE(203592)), null)) {
return ({ const Value t301737 = self; invoke(t301737, NM(474), SITE(203593), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_122990, NM(680), SITE(203594)), null)) {
return ({ const Value t301738 = self; invoke(t301738, NM(680), SITE(203595), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_122990, NM(1613), SITE(203596)), null)) {
{
Value a2_123000 = listed({TX(2355)});
if (truthy(get(self, NM(2290), SITE(203597)))) {
(void)({ const Value t301739 = a2_123000; ({ const Value t301740[] = {get(self, NM(2290), SITE(203598))}; invoke(t301739, NM(2), SITE(203599), t301740, uint32_t(1)); }); });
}
return ({ const Value t301741 = self; ({ const Value t301742[] = {a2_123000}; invoke(t301741, NM(1131), SITE(203600), t301742, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_122990, NM(126), SITE(203601)), null)) {
{
Value c2_123001 = ({ Value t301743 = get(self, NM(100), SITE(203602)); element(t301743, num(get(d_122990, NM(126), SITE(203603)))); });
if (!truthy(c2_123001)) {
return undefined;
}
if (truthy(get(c2_123001, NM(428), SITE(203604)))) {
return ({ const Value t301744 = self; ({ Arr* t301745 = array(1); spread(t301745, get(c2_123001, NM(428), SITE(203605))); const Value t301745r = invoke(t301744, NM(4456), SITE(203606), t301745->a, uint32_t(t301745->n)); keep(t301745); t301745r; }); });
}
if (!looseEqual(get(c2_123001, NM(695), SITE(203607)), null)) {
return ({ const Value t301746 = self; ({ const Value t301747[] = {c2_123001}; invoke(t301746, NM(143), SITE(203608), t301747, uint32_t(1)); }); });
}
Value key7_123002 = ({ const Value t301748 = global(NM(2603), SITE(203609)); ({ const Value t301749[] = {get(c2_123001, NM(1131), SITE(203610))}; invoke(t301748, NM(2604), SITE(203611), t301749, uint32_t(1)); }); });
if (truthy(({ const Value t301751 = ({ Value t301750 = G.SURE2_6722; element(t301750, element(get(c2_123001, NM(1131), SITE(203612)), 0.0)); }); !truthy(t301751) ? t301751 : Value(!equal(get(self, NM(596), SITE(203613)), key7_123002)); }))) {
{
(void)({ const Value t301752 = key7_123002; set(self, NM(596), t301752, SITE(203614)); t301752; });
return ({ const Value t301753 = self; ({ const Value t301754[] = {Value(true)}; invoke(t301753, NM(451), SITE(203615), t301754, uint32_t(1)); }); });
}
}
return ({ const Value t301755 = self; ({ const Value t301756[] = {get(c2_123001, NM(1131), SITE(203616))}; invoke(t301755, NM(1131), SITE(203617), t301756, uint32_t(1)); }); });
}
}
return undefined;
}
// function 192831
Value w23459(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123054 = c[0]; 
return Value((less(get(get(c2_123054, NM(1844), SITE(203979)), NM(12), SITE(203980)), Value(40.0), 1) && equal(get(({ Value t302028 = G.CARS6_5716; element(t302028, get(c2_123054, NM(495), SITE(203981))); }), NM(83), SITE(203982)), TX(2743))));
}
// look7 192831
Value f23460(Value c2_123055) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123055, NM(495), SITE(203983)), ({ const Value t302029[] = {c2_123055}; call(G.coatOf2_5795, undefined, t302029, uint32_t(1)); })});
}
// function 193042
Value w23569(const Call& c) { (void)c;     Value c2_123306 = c[0]; 
return get(c2_123306, NM(2175), SITE(204751));
}
// function 193071
Value w23593(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123347 = c[0]; 
return ({ const Value t302928 = self; ({ const Value t302929[] = {c2_123347}; invoke(t302928, NM(1494), SITE(204871), t302929, uint32_t(1)); }); });
}
// set 193128
Value w23606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_123367 = c[0]; 
(void)({ const Value t303080 = get(self, NM(296), SITE(205014)); ({ const Value t303081[] = {o_123367}; invoke(t303080, NM(76), SITE(205015), t303081, uint32_t(1)); }); });
return undefined;
}
// function 193466
Value w23648(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303292 = G.fresh4_6779; invoke(t303292, NM(1307), SITE(205235), nullptr, uint32_t(0)); });
}
// racing 193481
Value w23652(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6759, NM(1221), SITE(205253)), TX(52)) && !truthy(({ Value t303303; t303303 = ({ const Value t303304 = get(G.S43_6759, NM(680), SITE(205254)); if (t303304.none()) goto L303302; get(t303304, NM(2178), SITE(205255)); }); L303302: t303303; }))));
}
// function 194040
Value w23688(const Call& c) { (void)c;     Value p_123501 = c[0]; 
return Value(({ Value t303726 = global(NM(10), SITE(205613)); (num(t303726) - num(get(({ const Value t303725 = p_123501; invoke(t303725, NM(11), SITE(205614), nullptr, uint32_t(0)); }), NM(13), SITE(205615)))); }));
}
// flatWay 195149
Value w23845(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(206435)), Value(520.0), 2));
}
// doing 195283
Value w23927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123801 = c[0]; 
return ({ Arr* t305010 = array(2); spread(t305010, ({ const Value t305013 = ({ const Value t305011 = G.ACTIONS_5581; ({ const Value t305012[] = {Value(function(w23928, "", 1, {c2_123801}, 2))}; invoke(t305011, NM(70), SITE(206827), t305012, uint32_t(1)); }); }); ({ const Value t305014[] = {Value(function(w23929, "", 1, {}, 2))}; invoke(t305013, NM(16), SITE(206828), t305014, uint32_t(1)); }); })); spread(t305010, ({ const Value t305017 = ({ const Value t305015 = G.ACTIONS_5581; ({ const Value t305016[] = {Value(function(w23930, "", 1, {c2_123801}, 2))}; invoke(t305015, NM(70), SITE(206829), t305016, uint32_t(1)); }); }); ({ const Value t305018[] = {Value(function(w23931, "", 1, {}, 2))}; invoke(t305017, NM(16), SITE(206830), t305018, uint32_t(1)); }); })); Value{t305010}; });
}
// learn2 195314
Value w23952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305165 = get(G.body2_6733, NM(18), SITE(206938)); ({ const Value t305166[] = {TX(19687), Value(({ Value t305169 = ({ const Value t305167 = G.store4_5144; ({ const Value t305168[] = {TX(5256), Value(0.0)}; invoke(t305167, NM(75), SITE(206939), t305168, uint32_t(2)); }); }); less(t305169, Value(G.LEARN_7037), 0); }))}; invoke(t305165, NM(19), SITE(206940), t305166, uint32_t(2)); }); });
}
// function 195434
Value w23989(const Call& c) { Globals& G = *now_; (void)c;     Value k_123878 = c[0]; 
return Value(({ Value t305344 = element(get(G.S43_6759, NM(2565), SITE(207091)), k_123878); equal(t305344, element(G.CONTROLS_6757, k_123878)); }));
}
// function 196123
Value w24097(const Call& c) { (void)c;     Value l_123988 = c[0]; Value n3_123989 = c[1]; 
return listed({n3_123989, get(l_123988, NM(91), SITE(207621))});
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w93, "traffic.js:27 function"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)w381, "tunnelwall.js:21 function"},
{(const void*)w451, "mould.js:25 function"},
{(const void*)w544, "germanyview.js:107 function"},
{(const void*)w779, "road.js:51 function"},
{(const void*)f803, "road.js:203 tempAt"},
{(const void*)f812, "road.js:218 each4"},
{(const void*)w959, "figure.js:175 function"},
{(const void*)w1005, "figure.js:211 cash"},
{(const void*)f1125, "wildkin.js:53 neck"},
{(const void*)w1128, "wildkin.js:56 function"},
{(const void*)f1137, "wildkin.js:104 at22"},
{(const void*)w1146, "roadbeasts.js:46 function"},
{(const void*)w1152, "nature.js:18 function"},
{(const void*)w1221, "stationkinds.js:159 function"},
{(const void*)w1261, "roadstop.js:73 function"},
{(const void*)g1448, "stationlocal.js:126 function"}, {(const void*)w1448, "stationlocal.js:126 function"},
{(const void*)g1482, "stationlocal.js:144 function"}, {(const void*)w1482, "stationlocal.js:144 function"},
{(const void*)g1509, "stationlocal.js:163 function"}, {(const void*)w1509, "stationlocal.js:163 function"},
{(const void*)g1608, "stationwild.js:51 function"}, {(const void*)w1608, "stationwild.js:51 function"},
{(const void*)w1623, "stationwild.js:55 function"},
{(const void*)g1722, "stationrest.js:63 function"}, {(const void*)w1722, "stationrest.js:63 function"},
{(const void*)g1749, "stationrest.js:75 function"}, {(const void*)w1749, "stationrest.js:75 function"},
{(const void*)w1827, "stationmoon.js:16 function"},
{(const void*)w1842, "stationmoon.js:20 function"},
{(const void*)f1939, "africabeasts.js:105 paintMarks"},
{(const void*)w1957, "cloudpaint.js:13 function"},
{(const void*)w2070, "roadcut.js:18 function"},
{(const void*)w2221, "light.js:56 function"},
{(const void*)w2240, "light.js:134 function"},
{(const void*)f2259, "roadview.js:171 lightning"},
{(const void*)f2301, "roadview.js:394 lean_"},
{(const void*)f2336, "roadview.js:462 to2"},
{(const void*)f2362, "roadview.js:497 dim15"},
{(const void*)f2477, "roadview.js:733 at19"},
{(const void*)f2731, "alpsvillage.js:42 h4"},
{(const void*)f2761, "nevadaview.js:80 chimney2"},
{(const void*)w2899, "nevadaland.js:169 function"},
{(const void*)f2971, "africahouses.js:24 win3"},
{(const void*)w3059, "africamarket.js:63 function"},
{(const void*)f3129, "asiaview.js:197 ok2"},
{(const void*)f3138, "asiaview.js:418 r4"},
{(const void*)w3144, "asiaview.js:429 function"},
{(const void*)f3196, "asiaplaces.js:126 railway"},
{(const void*)f3219, "africaplaces.js:50 vinerows"},
{(const void*)w3871, "japantokyo.js:176 function"},
{(const void*)f4011, "japanlittles.js:41 strollers"},
{(const void*)f4037, "coarse.js:46 towers2"},
{(const void*)f4080, "bridges.js:29 pier"},
{(const void*)w4110, "earth.js:47 function"},
{(const void*)f4132, "earth.js:73 own9"},
{(const void*)w4156, "earth.js:84 function"},
{(const void*)w4234, "gorge.js:79 brush2"},
{(const void*)w4355, "gallery.js:17 function"},
{(const void*)w4422, "fans.js:29 tone3"},
{(const void*)f4432, "fans.js:34 P15"},
{(const void*)w4500, "mend.js:18 function"},
{(const void*)f4732, "houses.js:22 slope2"},
{(const void*)w4749, "houses.js:36 sheet"},
{(const void*)f4974, "wetland.js:24 clump"},
{(const void*)w5061, "solid.js:13 function"},
{(const void*)w5072, "solid.js:24 function"},
{(const void*)f5110, "solid.js:61 U2"},
{(const void*)f5249, "solid.js:155 see3"},
{(const void*)f5263, "out.js:76 o"},
{(const void*)w5379, "crash.js:144 function"},
{(const void*)f5391, "order.js:10 up6"},
{(const void*)w5405, "garage.js:12 function"},
{(const void*)f5499, "board.js:87 lights3"},
{(const void*)f5536, "retuned.js:40 W9"},
{(const void*)w5689, "story.js:537 function"},
{(const void*)w5698, "story.js:588 keeps"},
{(const void*)f5762, "career.js:190 pay2"}, {(const void*)w5762, "career.js:190 pay2"},
{(const void*)w5790, "career.js:354 function"},
{(const void*)w5796, "career.js:363 function"},
{(const void*)w6129, "shopunder.js:39 function"},
{(const void*)w6193, "shopollie.js:129 function"},
{(const void*)f6261, "shophome.js:13 plan8"}, {(const void*)w6261, "shophome.js:13 plan8"},
{(const void*)w6270, "shophome.js:48 function"},
{(const void*)w6464, "shopshed.js:259 at"},
{(const void*)w6489, "shopshed.js:277 at"},
{(const void*)w6501, "shopshed.js:287 function"},
{(const void*)w6511, "shopshed.js:296 function"},
{(const void*)f6530, "shoppaint.js:43 scene3"}, {(const void*)w6530, "shoppaint.js:43 scene3"},
{(const void*)w6537, "shoppaint.js:56 room6"},
{(const void*)w6561, "shopacts.js:39 function"},
{(const void*)w6573, "shopacts.js:56 function"},
{(const void*)w6588, "shopacts.js:76 function"},
{(const void*)w6755, "shopfilm.js:51 function"},
{(const void*)f6861, "main.js:529 buttons"},
{(const void*)w6972, "draw.js:59 chip"},
{(const void*)w6981, "draw.js:92 evened"},
{(const void*)w7071, "draw.js:254 function"},
{(const void*)f7100, "draw.js:295 pos"},
{(const void*)w7160, "dials2.js:20 function"},
{(const void*)w7203, "dials2.js:138 back"},
{(const void*)w7212, "dials2.js:163 max"},
{(const void*)w7340, "swaps.js:420 kitOf"},
{(const void*)w7467, "dials.js:232 back"},
{(const void*)w7484, "dials.js:288 X"},
{(const void*)w7600, "dials.js:453 function"},
{(const void*)w7603, "dials.js:458 pos"},
{(const void*)w7639, "dials.js:572 spoken"},
{(const void*)w7851, "ready.js:21 function"},
{(const void*)w7962, "paint.js:85 function"},
{(const void*)w7973, "paint.js:100 worn"},
{(const void*)w8076, "traffic.js:16 shell"},
{(const void*)w8081, "traffic.js:22 seat"},
{(const void*)w8130, "traffic.js:143 nose"},
{(const void*)w8131, "traffic.js:144 over"},
{(const void*)w8207, "traffic.js:288 face"},
{(const void*)w8251, "traffic.js:367 nose"},
{(const void*)w8299, "traffic.js:467 first"},
{(const void*)w8375, "traffic.js:598 nose"},
{(const void*)w8443, "eight.js:3 memo"},
{(const void*)w8495, "eight.js:450 rear"},
{(const void*)w8509, "eight.js:607 front"},
{(const void*)w8542, "bodylight.js:59 lamp"},
{(const void*)w8602, "dusk.js:34 function"},
{(const void*)w8633, "carart.js:1429 closePath"},
{(const void*)f8684, "carart.js:1505 t"},
{(const void*)w8794, "bikes.js:12 function"},
{(const void*)w8869, "street.js:230 front"},
{(const void*)w8904, "street.js:532 dash"},
{(const void*)w8994, "cars3.js:8 rocker"},
{(const void*)w9064, "cars2.js:167 front"},
{(const void*)w9239, "room.js:49 pillar"},
{(const void*)w9242, "room.js:51 function"},
{(const void*)w9434, "form.js:46 fillRect"},
{(const void*)w9438, "townside.js:17 function"},
{(const void*)w9521, "sightnames.js:48 function"},
{(const void*)w9572, "water.js:86 function"},
{(const void*)w9598, "germanyview.js:73 hallig"},
{(const void*)w9605, "germanyview.js:86 VINES"},
{(const void*)w9633, "germanchurches.js:6 tri"},
{(const void*)w9653, "germanchurches.js:40 draw"},
{(const void*)w9662, "germanydom.js:6 matAt"},
{(const void*)w9816, "germanystation.js:83 function"},
{(const void*)w9817, "germanystation.js:86 shop"},
{(const void*)w9946, "window.js:6 kindOf3"},
{(const void*)w9992, "germanysights.js:97 function"},
{(const void*)w10032, "germanysights.js:177 function"},
{(const void*)w10115, "germanyland.js:172 function"},
{(const void*)w10193, "germanylittles.js:89 tourgroup"},
{(const void*)f10196, "germanylittles.js:91 pt"},
{(const void*)w10203, "germanylittles.js:101 function"},
{(const void*)w10206, "germanylittles.js:103 function"},
{(const void*)w10245, "road.js:7 function"},
{(const void*)w10293, "roadfine.js:47 function"},
{(const void*)w10411, "roadfast.js:60 function"},
{(const void*)w10437, "roadclose.js:12 every"},
{(const void*)w10558, "roadhand.js:70 plan"},
{(const void*)w10589, "roadhand.js:153 react"},
{(const void*)w10614, "roadpast.js:21 secs"},
{(const void*)w10690, "traffic.js:126 ask"},
{(const void*)w10732, "roadlamps.js:10 decks"},
{(const void*)w10742, "roadage.js:44 lost"},
{(const void*)w10902, "figure.js:55 brow"},
{(const void*)w11097, "roadside.js:101 verge_"},
{(const void*)w11178, "stationkinds.js:21 rows3"},
{(const void*)w11217, "stationkinds.js:152 reedy"},
{(const void*)w11258, "roadstop.js:134 function"},
{(const void*)g11299, "stationlocal.js:6 function"}, {(const void*)w11299, "stationlocal.js:6 function"},
{(const void*)w11351, "stationrest.js:37 truck"},
{(const void*)w11482, "stationlife.js:56 say"},
{(const void*)w11695, "stationlife.js:267 water"},
{(const void*)w11701, "stationlife.js:267 flag"},
{(const void*)w11728, "africabeasts.js:78 ready3"},
{(const void*)w11741, "roadherd.js:21 begin"},
{(const void*)w11745, "roadherd.js:29 step"},
{(const void*)w11822, "shopthings.js:1 radio"},
{(const void*)w11880, "cloudpaint.js:176 fog"},
{(const void*)w11919, "clouds.js:125 function"},
{(const void*)w11940, "clouds.js:178 work"},
{(const void*)w11944, "clouds.js:194 ink"},
{(const void*)w11985, "weather.js:196 function"},
{(const void*)w12262, "shopwrecks.js:4 extras"},
{(const void*)w12300, "shopwrecks.js:101 function"},
{(const void*)w12323, "crops.js:34 cutNow"},
{(const void*)w12479, "roadview.js:137 firBig"},
{(const void*)w12648, "alpsland.js:12 function"},
{(const void*)w12651, "alpsland.js:19 dolomites"},
{(const void*)w12679, "alpsland.js:44 has"},
{(const void*)w12708, "alpsregions.js:24 species"},
{(const void*)w12739, "alpslittles.js:29 lungolago"},
{(const void*)w12757, "alpslittles.js:58 roped"},
{(const void*)w12774, "alps.js:4 warm7"},
{(const void*)w12857, "nevadaview.js:64 function"},
{(const void*)w12898, "nevadaview.js:233 function"},
{(const void*)w12941, "nevadaview.js:283 locals"},
{(const void*)w13001, "nevadaland.js:26 stem"},
{(const void*)w13016, "nevadaland.js:72 over10"},
{(const void*)w13104, "nevadasights.js:5 wintry"},
{(const void*)w13124, "nevadasights.js:22 function"},
{(const void*)w13139, "nevadasights.js:40 function"},
{(const void*)w13170, "nevadasights.js:75 function"},
{(const void*)w13228, "nevadasights.js:141 hillletter"},
{(const void*)w13249, "nevadasights.js:163 dairy"},
{(const void*)w13299, "nevadalittles.js:63 redjeeps"},
{(const void*)w13393, "nevadalittles.js:174 tractorold"},
{(const void*)w13485, "nevada.js:52 species"},
{(const void*)w13491, "africaplants.js:3 function"},
{(const void*)w13545, "africaplants.js:35 maize"},
{(const void*)w13553, "africahouses.js:6 day10"},
{(const void*)w13558, "africahouses.js:10 spot"},
{(const void*)w13572, "africalittles.js:17 basin"},
{(const void*)w13580, "africalittles.js:27 van"},
{(const void*)w13642, "africalittles.js:69 hens"},
{(const void*)w13645, "africalittles.js:74 craft"},
{(const void*)w13659, "africalittles.js:85 nightgrill"},
{(const void*)w13757, "africaview.js:83 green2"},
{(const void*)w13764, "africaview.js:154 function"},
{(const void*)w13829, "africamarket.js:25 function"},
{(const void*)w13927, "asiaview.js:65 palm"},
{(const void*)w13928, "asiaview.js:65 areca"},
{(const void*)f13969, "asiaview.js:242 rise"},
{(const void*)w13992, "asiaview.js:308 bay"},
{(const void*)w14023, "asiaview.js:356 spirit"},
{(const void*)w14256, "africaplaces.js:166 function"},
{(const void*)w14257, "africaplaces.js:166 function"},
{(const void*)w14304, "africaplaces.js:227 clovemats"},
{(const void*)w14338, "africa.js:32 function"},
{(const void*)w14363, "africa.js:125 species"},
{(const void*)w14365, "africa.js:131 species"},
{(const void*)w14400, "asiabazaar.js:23 function"},
{(const void*)w14402, "asiabazaar.js:25 bread"},
{(const void*)w14419, "asiabazaar.js:40 room3"},
{(const void*)w14473, "asia.js:33 kh"},
{(const void*)w14493, "asia.js:89 species"},
{(const void*)w14649, "floridaview.js:256 flats"},
{(const void*)f14783, "floridaplaces.js:197 ring7"},
{(const void*)w14895, "floridacity.js:25 r"},
{(const void*)w14958, "florida.js:81 function"},
{(const void*)f15043, "moonstamp.js:50 r4"},
{(const void*)f15054, "moonstamp.js:60 R6"},
{(const void*)w15135, "moontown.js:82 orchard"},
{(const void*)w15191, "mooncity.js:16 a"},
{(const void*)w15215, "mooncity.js:127 paint"},
{(const void*)w15265, "moonlockview.js:20 vents"},
{(const void*)w15485, "japankit.js:39 down2"},
{(const void*)w15522, "japankit.js:98 chaRow"},
{(const void*)w15609, "japantowns.js:12 function"},
{(const void*)w15610, "japantowns.js:14 brackets"},
{(const void*)w15665, "japanplaces.js:47 bamboogrove"},
{(const void*)w15839, "japanlittles.js:140 photographers"},
{(const void*)w15916, "japan.js:69 species"},
{(const void*)w15919, "japan.js:80 species"},
{(const void*)w15936, "track.js:16 grow"},
{(const void*)w16079, "roofs.js:6 dim6"},
{(const void*)w16121, "roofs.js:77 function"},
{(const void*)w16145, "steam.js:4 function"},
{(const void*)f16173, "rails.js:34 D11"},
{(const void*)w16184, "rails.js:68 metro"},
{(const void*)w16279, "sites.js:103 reel"},
{(const void*)w16376, "sites.js:284 up"},
{(const void*)w16528, "moon.js:87 hall"},
{(const void*)f16562, "moon.js:115 ro"}, {(const void*)w16562, "moon.js:115 ro"},
{(const void*)w16594, "moon.js:139 function"},
{(const void*)w16667, "moon.js:167 bridge"},
{(const void*)w16729, "moon.js:240 function"},
{(const void*)w16877, "wetland.js:6 ditch"},
{(const void*)w16892, "scene.js:33 quad"},
{(const void*)w16921, "scene.js:66 wall"},
{(const void*)w16938, "scene.js:103 function"},
{(const void*)f17025, "scene.js:212 W9"},
{(const void*)w17060, "scene.js:237 sow"},
{(const void*)f17117, "scene.js:291 lift6"},
{(const void*)f17124, "scene.js:300 w"},
{(const void*)w17178, "scene.js:370 function"},
{(const void*)w17219, "scene.js:434 throws"},
{(const void*)w17290, "pen.js:28 l"},
{(const void*)w17438, "mirror.js:24 end"},
{(const void*)f17559, "sunmap.js:22 at19"},
{(const void*)w17578, "others.js:4 unlit"},
{(const void*)w17588, "others.js:38 ask"},
{(const void*)w17635, "rear.js:34 glassOf"},
{(const void*)w17710, "view.js:80 function"},
{(const void*)w17724, "view.js:97 function"},
{(const void*)f17726, "view.js:97 all6"},
{(const void*)w17732, "view.js:115 function"},
{(const void*)w17795, "cab.js:38 unlike"},
{(const void*)w17858, "glass.js:98 line10"},
{(const void*)w17906, "scene.js:137 phone"},
{(const void*)w18132, "ride.js:55 free"},
{(const void*)w18198, "carbook.js:16 base8"},
{(const void*)w18292, "garage.js:83 o"},
{(const void*)w18322, "body.js:19 recent"},
{(const void*)w18366, "wheel.js:58 round"},
{(const void*)w18377, "pace.js:23 stopOf"},
{(const void*)w18488, "crowd.js:24 lim2"},
{(const void*)w18521, "crowd.js:154 function"},
{(const void*)w18728, "surroundlife.js:144 function"},
{(const void*)w18790, "surroundlife.js:203 function"},
{(const void*)w18792, "surroundlife.js:206 function"},
{(const void*)w18882, "surround.js:95 function"},
{(const void*)w18891, "surround.js:104 function"},
{(const void*)w18915, "surround.js:130 function"},
{(const void*)w18962, "surround.js:166 function"},
{(const void*)w19076, "station.js:85 function"},
{(const void*)w19107, "station.js:142 function"},
{(const void*)w19356, "stage.js:144 function"},
{(const void*)f19430, "venue.js:108 day17"},
{(const void*)w19436, "venue.js:119 function"},
{(const void*)w19529, "board.js:114 steady"},
{(const void*)w19636, "offroad.js:4 ease14"},
{(const void*)w19722, "tour.js:132 function"},
{(const void*)f19817, "jpg.js:13 u16"},
{(const void*)w19822, "jpg.js:29 code"},
{(const void*)w19836, "hello.js:25 function"},
{(const void*)w19999, "heat.js:56 ready"},
{(const void*)w20072, "story.js:107 then"},
{(const void*)w20090, "story.js:135 log"},
{(const void*)w20110, "story.js:175 then"},
{(const void*)w20306, "story.js:514 function"},
{(const void*)w20378, "career.js:194 known3"},
{(const void*)w20420, "career.js:251 function"},
{(const void*)w20567, "career.js:503 function"},
{(const void*)w20618, "career.js:564 function"},
{(const void*)w20640, "career.js:591 rescue"},
{(const void*)w20653, "career.js:601 function"},
{(const void*)w20751, "career.js:921 markOf"},
{(const void*)w20759, "career.js:956 kms"},
{(const void*)w20780, "career.js:973 function"},
{(const void*)w20858, "career.js:1029 function"},
{(const void*)w20865, "career.js:1036 rented"},
{(const void*)w20902, "career.js:1056 function"},
{(const void*)w21032, "shoprudy.js:68 function"},
{(const void*)w21110, "shopmarta.js:50 function"},
{(const void*)w21171, "shopunder.js:23 soles"},
{(const void*)w21199, "shopollie.js:77 function"},
{(const void*)w21367, "shopdrive.js:1 still"},
{(const void*)w21416, "shophome.js:8 function"},
{(const void*)w21530, "shophome.js:138 function"},
{(const void*)w21699, "shopacts.js:169 function"},
{(const void*)w21727, "shoplife.js:21 function"},
{(const void*)w21746, "shoplife.js:25 function"},
{(const void*)w21783, "shoplife.js:36 function"},
{(const void*)w21821, "shoplife.js:48 function"},
{(const void*)w21825, "shoplife.js:49 at"},
{(const void*)w21934, "shop.js:30 function"},
{(const void*)w22148, "shopbig.js:60 function"},
{(const void*)w22154, "shopbig.js:65 start"},
{(const void*)w22205, "firstplaces.js:17 function"},
{(const void*)w22223, "firstplaces.js:61 cam"},
{(const void*)w22440, "tin.js:70 put"},
{(const void*)w22485, "lastweek.js:41 function"},
{(const void*)w22537, "weekcard.js:47 counter"},
{(const void*)w22693, "weekcard.js:175 function"},
{(const void*)w22727, "weekcard.js:192 function"},
{(const void*)w22861, "storyart.js:101 fence"},
{(const void*)w22951, "storyart.js:143 back"},
{(const void*)w23027, "storyart.js:189 function"},
{(const void*)w23042, "storyart.js:193 bracket"},
{(const void*)w23060, "storyart.js:199 bertnear"},
{(const void*)w23072, "storyart.js:203 live"},
{(const void*)w23109, "storyart.js:215 function"},
{(const void*)w23155, "storyart.js:231 function"},
{(const void*)w23312, "roadcards.js:67 grid"},
{(const void*)w23336, "roadcards.js:82 back"},
{(const void*)w23340, "roadcards.js:85 tow"},
{(const void*)w23342, "roadcards.js:86 live"},
{(const void*)w23371, "roadcards.js:111 function"},
{(const void*)w23372, "roadcards.js:112 count"},
{(const void*)w23428, "careerview.js:105 click"},
{(const void*)w23459, "careerview.js:146 function"},
{(const void*)f23460, "careerview.js:146 look7"},
{(const void*)w23569, "careerview.js:263 function"},
{(const void*)w23593, "careerview.js:272 function"},
{(const void*)w23606, "storyvoice.js:16 set"},
{(const void*)w23648, "main.js:88 function"},
{(const void*)w23652, "main.js:92 racing"},
{(const void*)w23688, "main.js:216 function"},
{(const void*)w23845, "main.js:383 flatWay"},
{(const void*)w23927, "main.js:438 doing"},
{(const void*)w23952, "main.js:457 learn2"},
{(const void*)w23989, "main.js:477 function"},
{(const void*)w24097, "main.js:563 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
